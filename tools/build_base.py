#!/usr/bin/env python3
"""Build source-backed ARMCC objects for objdiff."""

from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
import json
import os
from pathlib import Path
import re
import shlex
import shutil
import struct
import subprocess
import tempfile
from typing import Any

ROOT = Path(__file__).resolve().parents[1]
_ANONYMOUS_HASH = re.compile(rb"(_GLOBAL__N__\d+_\w+?_cpp_)[0-9a-f]{8}")


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(path.read_text(encoding="utf-8"))


def locate_compiler(project: dict[str, Any]) -> str:
    compiler = project["compiler"]
    toolchain = compiler.get("toolchain", {})
    executable_env = str(toolchain.get("executable_env", "FATES_ARMCC"))
    explicit = os.environ.get(executable_env)
    if explicit:
        direct = Path(explicit)
        if direct.is_file():
            return str(direct)
        found = shutil.which(explicit)
        if found:
            return found
        raise RuntimeError(
            f"{executable_env} points to {explicit!r}, but that executable was not found"
        )

    home_env = str(toolchain.get("home_env", "ARMCC_HOME"))
    home = os.environ.get(home_env)
    relative = Path(str(toolchain.get("relative_executable", "bin/armcc.exe")))
    if home:
        candidate = Path(home) / relative
        if candidate.is_file():
            return str(candidate)
        raise RuntimeError(
            f"{home_env} points to {home!r}, but {candidate} was not found"
        )

    for name in ("armcc.exe", "armcc"):
        found = shutil.which(name)
        if found:
            return found

    version = str(compiler.get("version", "")).strip()
    build = str(compiler.get("build", "")).strip().lstrip("b")
    if version and build:
        local = ROOT / "tools" / "armcc" / version / f"b{build}" / relative
        if local.is_file():
            return str(local)

    raise RuntimeError(
        "ARMCC 4.1 is required to build source objects. Set "
        f"{executable_env} to armcc.exe, {home_env} to the compiler root, "
        "or install tools/armcc/4.1/b713."
    )


def implemented_units(registry: dict[str, Any]) -> list[dict[str, Any]]:
    units = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        if not unit.get("source"):
            raise ValueError(f"implemented TU {unit.get('name')} has no source")
        units.append(unit)
    return units


def command_for(
    compiler: str, flags: str, source: Path, output: Path
) -> list[str]:
    return [
        compiler,
        *shlex.split(flags),
        "-I",
        str(ROOT / "include"),
        "-c",
        str(source),
        "-o",
        str(output),
    ]


def canonicalize_anonymous_symbols(path: Path) -> None:
    """Zero the build-specific hash in anonymous-namespace symbol names.

    ARMCC mangles an anonymous namespace as ``_GLOBAL__N__<n>_<file>_cpp_<hash>``
    and derives the hash from the source file's modification time and the
    working directory, so it changes with every checkout. The replacement has
    the same length, which leaves the ELF layout and all code bytes unchanged.
    """
    data = path.read_bytes()
    canonical = _ANONYMOUS_HASH.sub(rb"\g<1>00000000", data)
    if canonical != data:
        path.write_bytes(canonical)


def separate_type_information(path: Path) -> None:
    """Give a class's type information and type name sections of their own.

    ARMCC can emit them as extra sections that are also called ``.constdata``.
    Merging by name would join them to the file's constants. The type name of a
    class in an anonymous namespace contains the build hash, so it never equals
    retail; the names used here are the ones ARMCC gives shared classes.
    """
    data = bytearray(path.read_bytes())
    table = struct.unpack_from("<I", data, 32)[0]
    count, names_index = struct.unpack_from("<HH", data, 48)
    headers = [
        list(struct.unpack_from("<10I", data, table + 40 * index))
        for index in range(count)
    ]

    def text_at(section: int, offset: int) -> bytes:
        start = headers[section][4] + offset
        return bytes(data[start : data.index(b"\0", start)])

    renamed: dict[int, bytes] = {}
    for header in headers:
        if header[1] != 2:  # SHT_SYMTAB
            continue
        for index in range(header[5] // 16):
            name, _, size, _, _, section = struct.unpack_from(
                "<IIIBBH", data, header[4] + 16 * index
            )
            symbol = text_at(header[6], name)
            if (
                symbol.startswith((b"_ZTI", b"_ZTS"))
                and 0 < section < count
                and size == headers[section][5]
                and text_at(names_index, headers[section][0]) == b".constdata"
            ):
                renamed[section] = b".constdata_" + symbol
    if not renamed:
        return
    start, size = headers[names_index][4], headers[names_index][5]
    strings = bytearray(data[start : start + size])
    for section, name in renamed.items():
        struct.pack_into("<I", data, table + 40 * section, len(strings))
        strings += name + b"\0"
    data += bytes(-len(data) % 4)
    struct.pack_into(
        "<II", data, table + 40 * names_index + 16, len(data), len(strings)
    )
    data += strings
    path.write_bytes(data)


def separate_vtables(path: Path) -> None:
    """Give the vtables at the end of ``.constdata`` sections of their own.

    ARMCC puts the vtables, and some of the type information, of classes in an
    anonymous namespace after the constants of the file. In a file that is not complete yet, the constants of
    the missing functions lie between the two in retail, so they have to be
    placed separately. The names are the ones ARMCC gives shared classes.
    """
    data = bytearray(path.read_bytes())
    table = struct.unpack_from("<I", data, 32)[0]
    count, names_index = struct.unpack_from("<HH", data, 48)
    headers = [
        list(struct.unpack_from("<10I", data, table + 40 * index))
        for index in range(count)
    ]

    def text_at(section: int, offset: int) -> bytes:
        start = headers[section][4] + offset
        return bytes(data[start : data.index(b"\0", start)])

    symtab = next(index for index, header in enumerate(headers) if header[1] == 2)
    symbols = [
        struct.unpack_from("<IIIBBH", data, headers[symtab][4] + 16 * index)
        for index in range(headers[symtab][5] // 16)
    ]
    # (start, size, symbol index, name) of each vtable, by section
    vtables: dict[int, list[tuple[int, int, int, bytes]]] = {}
    for index, (name, value, size, _, _, section) in enumerate(symbols):
        symbol = text_at(headers[symtab][6], name)
        if (
            symbol.startswith((b"_ZTV", b"_ZTI"))
            and 0 < section < count
            and text_at(names_index, headers[section][0]) == b".constdata"
        ):
            vtables.setdefault(section, []).append((value, size, index, symbol))

    strings = bytearray(
        data[headers[names_index][4] : headers[names_index][4] + headers[names_index][5]]
    )
    moved: dict[int, list[tuple[int, int, int]]] = {}
    for section, entries in vtables.items():
        end = headers[section][5]
        for start, size, index, symbol in sorted(entries, reverse=True):
            if start + size != end or start == 0:
                break
            end = start
            moved.setdefault(section, []).append((start, size, index))
            content = data[headers[section][4] + start :][:size]
            data += bytes(-len(data) % 4)
            target = len(headers)
            header = list(headers[section])
            header[0], header[4], header[5] = len(strings), len(data), size
            strings += b".constdata_" + symbol + b"\0"
            headers.append(header)
            data += content
            struct.pack_into(
                "<I", data, headers[symtab][4] + 16 * index + 4, 0
            )
            struct.pack_into(
                "<H", data, headers[symtab][4] + 16 * index + 14, target
            )
            for relocations in [h for h in headers if h[1] == 9 and h[7] == section]:
                first = relocations[4]
                entries_all = [
                    struct.unpack_from("<II", data, first + offset)
                    for offset in range(0, relocations[5], 8)
                ]
                keep = [e for e in entries_all if not start <= e[0] < start + size]
                take = [e for e in entries_all if start <= e[0] < start + size]
                for position, entry in enumerate(keep):
                    struct.pack_into("<II", data, first + 8 * position, *entry)
                relocations[5] = 8 * len(keep)
                if take:
                    header = list(relocations)
                    header[0], header[4], header[5], header[7] = (
                        len(strings),
                        len(data),
                        8 * len(take),
                        target,
                    )
                    strings += b".rel.constdata_" + symbol + b"\0"
                    for offset, info in take:
                        data += struct.pack("<II", offset - start, info)
                    headers.append(header)
        headers[section][5] = end
    if not moved:
        return
    # ARMCC refers to a vtable as the section plus an offset.
    for relocations in [h for h in headers if h[1] == 9]:
        for position in range(relocations[4], relocations[4] + relocations[5], 8):
            offset, info = struct.unpack_from("<II", data, position)
            _, value, _, kind, _, section = symbols[info >> 8]
            if kind & 15 != 3 or section not in moved or info & 255 != 2:
                continue
            place = headers[relocations[7]][4] + offset
            addend = struct.unpack_from("<I", data, place)[0]
            for start, size, index in moved[section]:
                if start <= addend < start + size:
                    struct.pack_into("<I", data, place, addend - start)
                    struct.pack_into("<I", data, position + 4, index << 8 | 2)
    data += bytes(-len(data) % 4)
    headers[names_index][4], headers[names_index][5] = len(data), len(strings)
    data += strings
    data += bytes(-len(data) % 4)
    struct.pack_into("<I", data, 32, len(data))
    struct.pack_into("<H", data, 48, len(headers))
    for header in headers:
        data += struct.pack("<10I", *header)
    path.write_bytes(data)


def has_shared_function(path: Path, names: set[str]) -> bool:
    """Tell whether one of the functions is an inline one in a section group."""
    data = path.read_bytes()
    table = struct.unpack_from("<I", data, 32)[0]
    count = struct.unpack_from("<H", data, 48)[0]
    headers = [
        struct.unpack_from("<10I", data, table + 40 * index) for index in range(count)
    ]
    for header in headers:
        if header[1] != 2:  # SHT_SYMTAB
            continue
        strings = headers[header[6]][4]
        for position in range(header[4], header[4] + header[5], 16):
            name, _, _, info, _, section = struct.unpack_from("<IIIBBH", data, position)
            if info & 15 != 2 or not 0 < section < count:  # STT_FUNC
                continue
            start = strings + name
            symbol = data[start : data.index(b"\0", start)].decode("ascii")
            if headers[section][2] & 0x200 and symbol in names:  # SHF_GROUP
                return True
    return False


def merge_function_sections(path: Path, names: set[str]) -> None:
    """Join the per-function sections of a ``--split_sections`` object.

    That flag puts each function, with its own literal pool, in a section named
    ``i.<symbol>``. The other tools expect all code in ``.text``, so link the
    object with itself to lay the functions out one after another there.

    An inline function that is registered (one of ``names``) is joined as well;
    other inline functions stay in their section groups.
    """
    # A section name can also be stored as the end of its relocation section's name.
    if not re.search(rb"(?:\0|\.rel)i\.\w", path.read_bytes()):
        return
    separate_type_information(path)
    separate_vtables(path)
    linker = shutil.which("arm-none-eabi-ld")
    if linker is None:
        raise RuntimeError("arm-none-eabi-ld is required for --split_sections units")
    with tempfile.TemporaryDirectory(prefix="fates-merge-") as directory:
        script = Path(directory) / "merge.ld"
        merged = Path(directory) / "merged.o"
        script.write_text("SECTIONS { .text 0 : { *(.text) *(i.*) } }\n", encoding="utf-8")
        # Functions that are not written yet can be undefined local symbols.
        # The linker reports those as errors; --noinhibit-exec keeps the output.
        result = subprocess.run(
            [
                linker,
                "-r",
                "--noinhibit-exec",
                *(
                    ["--force-group-allocation"]
                    if has_shared_function(path, names)
                    else []
                ),
                "-T",
                str(script),
                str(path),
                "-o",
                str(merged),
            ],
            capture_output=True,
            text=True,
        )
        if not merged.is_file():
            raise RuntimeError(f"{path.name}: {result.stderr.strip()}")
        shutil.copyfile(merged, path)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project", type=Path, default=ROOT / "project.json"
    )
    parser.add_argument(
        "--implemented",
        type=Path,
        default=ROOT / "config/implemented_tus.json",
    )
    parser.add_argument(
        "--output-dir", type=Path, default=ROOT / "build/tu-base"
    )
    parser.add_argument(
        "--unit",
        action="append",
        help="build only this TU name or slug; repeat for multiple units",
    )
    parser.add_argument(
        "--dry-run",
        action="store_true",
        help="print compiler commands without requiring ARMCC",
    )
    parser.add_argument(
        "--check",
        action="store_true",
        help="verify ARMCC presence and report its resolved path without "
        "building anything; exits non-zero with an actionable message when "
        "ARMCC is absent",
    )
    parser.add_argument("--jobs", type=int, default=os.cpu_count() or 1)
    parser.add_argument("--verbose", action="store_true", help="print each command")
    args = parser.parse_args()

    project = load_json(resolve(args.project))
    registry = load_json(resolve(args.implemented))

    if args.check:
        try:
            compiler = locate_compiler(project)
        except RuntimeError as error:
            print(f"build_base: ARMCC is not available: {error}")
            print(
                "Source-object builds require ARMCC 4.1 b713. Provide it via "
                "FATES_ARMCC (path to armcc.exe), ARMCC_HOME (compiler root), "
                "or tools/armcc/4.1/b713, then rerun."
            )
            return 2
        print(f"build_base: ARMCC found at {compiler}")
        return 0

    units = implemented_units(registry)
    selected = set(args.unit or [])
    if selected:
        known = {str(unit["name"]) for unit in units} | {
            str(unit.get("slug", "")) for unit in units
        }
        unknown = selected - known
        if unknown:
            raise ValueError(f"unknown implemented TU(s): {', '.join(sorted(unknown))}")
        units = [
            unit
            for unit in units
            if str(unit["name"]) in selected or str(unit.get("slug", "")) in selected
        ]

    compiler = "<ARMCC>" if args.dry_run else locate_compiler(project)
    flags = str(project["compiler"]["flags"])
    output_dir = resolve(args.output_dir)
    output_dir.mkdir(parents=True, exist_ok=True)

    def build(unit: dict[str, Any]) -> tuple[str, str]:
        source = resolve(Path(str(unit["source"])))
        if not source.is_file():
            raise FileNotFoundError(f"{unit['name']}: source file not found: {source}")
        output = output_dir / f"{unit.get('slug', unit['name'])}.o"
        command = command_for(
            compiler, str(unit.get("flags", flags)), source, output
        )
        if args.dry_run:
            return shlex.join(command), ""
        result = subprocess.run(command, cwd=ROOT, capture_output=True, text=True)
        if result.returncode:
            raise RuntimeError(
                f"{unit['name']} does not compile:\n{shlex.join(command)}\n"
                f"{result.stdout}{result.stderr}"
            )
        canonicalize_anonymous_symbols(output)
        merge_function_sections(
            output,
            {str(f.get("cxx_symbol", "")) for f in unit.get("functions", [])},
        )
        return shlex.join(command), result.stderr

    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        for command, warnings in pool.map(build, units):
            if args.dry_run or args.verbose:
                print(command)
                if warnings:
                    print(warnings.rstrip())

    if not args.dry_run:
        print(f"built {len(units)} source object(s) in {output_dir}")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"build_base: {error}")
        raise SystemExit(1)
