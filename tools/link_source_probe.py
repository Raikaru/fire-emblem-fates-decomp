#!/usr/bin/env python3
"""Link source-backed objects with the canonical ARMCC 4.1 linker.

This is a relocation-aware linker probe, not the final game link. It places
implemented source functions at their recovered retail addresses and supplies
only the already-recovered external function/data symbols. Multi-function TUs
are handled per symbol: each function's .text window is sliced into its own
probe object in the work directory (see prepare_objects), so the scatter can
place every function at its own retail address. The source objects used for
matching are never rewritten. The complete game still needs the remaining
source, data, ABI, and section layout.
"""

from __future__ import annotations

import argparse
from concurrent.futures import ThreadPoolExecutor
from functools import lru_cache
import json
import os
from pathlib import Path
import re
import shutil
import struct
import subprocess
import tempfile
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


@lru_cache(maxsize=None)
def tool(name: str) -> str:
    found = shutil.which(name) or shutil.which(f"{name}.exe")
    if not found:
        raise RuntimeError(f"{name} is required for the canonical link probe")
    return found


_listings: dict[tuple[str, str, int], str] = {}


def objdump_text(objdump: str, option: str, object_path: Path) -> str:
    """Run objdump once per object and option; the probe asks repeatedly."""
    key = (option, str(object_path), object_path.stat().st_mtime_ns)
    if key not in _listings:
        _listings[key] = subprocess.run(
            [objdump, option, str(object_path)],
            check=True,
            capture_output=True,
            text=True,
        ).stdout
    return _listings[key]


def preload_listings(objdump: str, object_paths: list[Path]) -> None:
    """List many objects per objdump run; one process each is slow on Windows."""
    paths = [
        path
        for path in sorted(set(object_paths))
        if ("-h", str(path), path.stat().st_mtime_ns) not in _listings
    ]
    chunks = [paths[start : start + 100] for start in range(0, len(paths), 100)]

    def load(option: str, chunk: list[Path]) -> None:
        names = [str(path) for path in chunk]
        times = [path.stat().st_mtime_ns for path in chunk]
        output = subprocess.run(
            [objdump, option, *names], check=True, capture_output=True, text=True
        ).stdout
        starts = [
            output.find(f"\n{name}:     file format ") for name in names
        ] + [len(output)]
        if -1 in starts or starts != sorted(starts):
            return  # unexpected layout: objdump_text lists them one by one
        for index, name in enumerate(names):
            _listings[(option, name, times[index])] = output[
                starts[index] : starts[index + 1]
            ]

    with ThreadPoolExecutor(max_workers=8) as executor:
        jobs = [
            executor.submit(load, option, chunk)
            for option in ("-t", "-r", "-h")
            for chunk in chunks
        ]
        for job in jobs:
            job.result()


@lru_cache(maxsize=1)
def _elf_sections(
    path: str, modified: int
) -> tuple[bytes, dict[str, list[tuple[int, int, int]]]]:
    data = Path(path).read_bytes()
    if data[:6] != b"\x7fELF\x01\x01":
        raise ValueError(f"{path} is not a 32-bit little-endian ELF file")
    table, = struct.unpack_from("<I", data, 0x20)
    entry_size, count, names_index = struct.unpack_from("<HHH", data, 0x2E)
    if count == 0:  # more than 0xFF00 sections
        count, = struct.unpack_from("<I", data, table + 0x14)
    if names_index == 0xFFFF:
        names_index, = struct.unpack_from("<I", data, table + 0x18)
    names_at, = struct.unpack_from("<I", data, table + entry_size * names_index + 0x10)
    sections: dict[str, list[tuple[int, int, int]]] = {}
    for index in range(count):
        name, kind, _, _, offset, size = struct.unpack_from(
            "<6I", data, table + entry_size * index
        )
        start = names_at + name
        label = data[start : data.index(b"\0", start)].decode("utf-8", "replace")
        sections.setdefault(label, []).append((kind, offset, size))
    return data, sections


def section_contents(objcopy: str, path: Path, section: str) -> bytes:
    """Return the bytes `objcopy -O binary -j section` would write."""
    data, sections = _elf_sections(str(path), path.stat().st_mtime_ns)
    found = sections.get(section, [])
    if len(found) == 1 and found[0][0] == 1:  # SHT_PROGBITS
        _, offset, size = found[0]
        return data[offset : offset + size]
    with tempfile.TemporaryDirectory(prefix="fates-section-") as directory:
        binary = Path(directory) / "section.bin"
        subprocess.run(
            [objcopy, "-O", "binary", "-j", section, str(path), str(binary)],
            check=True,
            capture_output=True,
            text=True,
        )
        return binary.read_bytes()


def defined_functions(objdump: str, object_path: Path) -> list[int]:
    """Return the .text offsets of every function the object defines."""
    return sorted(
        int(match.group(1), 16)
        for match in re.finditer(
            r"(?m)^([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)",
            objdump_text(objdump, "-t", object_path),
        )
        if int(match.group(2), 16)  # jump tables are labels without a size
    )


def armlink_path(project: dict[str, Any]) -> Path:
    explicit = os.environ.get("FATES_ARMLINK", "").strip()
    if explicit:
        candidate = Path(explicit)
        if candidate.is_file():
            return candidate
        found = shutil.which(explicit)
        if found:
            return Path(found)
        raise FileNotFoundError(f"FATES_ARMLINK does not name an executable: {explicit}")

    home = os.environ.get("ARMCC_HOME", "").strip()
    if home:
        candidate = Path(home) / "bin" / "armlink.exe"
        if candidate.is_file():
            return candidate
        raise FileNotFoundError(f"ARMCC_HOME does not contain {candidate}")

    configured = project.get("compiler", {}).get("toolchain", {})
    relative = Path(str(configured.get("relative_linker", "bin/armlink.exe")))
    version = str(project.get("compiler", {}).get("version", "4.1"))
    build = str(project.get("compiler", {}).get("build", "713")).lstrip("b")
    candidate = ROOT / "tools" / "armcc" / version / f"b{build}" / relative
    if candidate.is_file():
        return candidate
    raise FileNotFoundError(
        f"canonical linker not found at {candidate}; set FATES_ARMLINK or ARMCC_HOME"
    )


def implemented_functions(
    registry: dict[str, Any], objects: Path
) -> list[tuple[dict[str, Any], dict[str, Any], Path]]:
    """Return one (unit, function, object) entry per implemented function.

    Multi-function TUs are supported: every function in the TU gets its own
    entry so the scatter can place each at its own retail address.
    """
    result = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        functions = list(unit.get("functions", []))
        if not functions:
            raise ValueError(f"{unit.get('name')}: implemented TU has no functions")
        name = str(unit["name"])
        slug = str(unit.get("slug", name))
        object_path = objects / f"{slug}.o"
        if not object_path.is_file():
            raise FileNotFoundError(f"{name}: source object not found: {object_path}")
        for function in functions:
            result.append((unit, function, object_path))
    result.sort(key=lambda item: int(item[1]["address"], 0))
    return result


def flatten_template_objects(
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    work_dir: Path,
    objdump: str,
    objcopy: str,
) -> list[tuple[dict[str, Any], dict[str, Any], Path]]:
    """Give template instances a plain .text section.

    ARMCC puts each template instance in its own `t.<symbol>` group section.
    The probe works on .text, so link a copy with that section renamed.
    """
    result = []
    for unit, function, object_path in implemented:
        symbol = str(function.get("cxx_symbol", ""))
        section = f"t.{symbol}"
        if (
            b"\0.text\0" not in object_path.read_bytes()
            and section_size(objdump, object_path, section) is not None
        ):
            flat = work_dir / f"{object_path.stem}__flat.o"
            subprocess.run(
                [
                    objcopy,
                    "--remove-section", symbol,
                    "--remove-section", ".ARM.exidx",
                    "--rename-section", f"{section}=.text",
                    str(object_path),
                    str(flat),
                ],
                check=True,
                capture_output=True,
                text=True,
            )
            object_path = flat
        result.append((unit, function, object_path))
    return result


def symbol_offset_for(
    function: dict[str, Any], object_path: Path, text_length: int, objdump: str
) -> int | None:
    """Return the function's byte offset within the object .text, or None.

    The offset is looked up from the object symbol table by the recovered
    cxx_symbol (or its address suffix), mirroring patch_retail_code.py and
    resolve_source_relocations.py. TUs may compile several functions into one
    .text, so per-symbol placement requires the offset, not the section base.
    The source symbol table size (not the registry size) is authoritative for
    the slice window.
    """
    symbol = str(function.get("cxx_symbol", "")).strip()
    if not symbol:
        return None
    output = objdump_text(objdump, "-t", object_path)
    for line in output.splitlines():
        match = re.match(
            r"\s*([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)\s+"
            r"(?:\.hidden\s+)?(\S+)",
            line,
        )
        if not match:
            continue
        offset = int(match.group(1), 16)
        symbol_size = int(match.group(2), 16)
        name = match.group(3)
        if name == symbol or name.endswith("_" + symbol):
            if offset + symbol_size > text_length:
                raise ValueError(
                    f"{function.get('source_name', symbol)}: symbol at +0x{offset:X} "
                    f"with size {symbol_size} exceeds .text length {text_length}"
                )
            return offset
    return None


def symbol_size_for(
    function: dict[str, Any], object_path: Path, objdump: str
) -> int | None:
    """Return the function's size from the object symbol table, or None.

    The registry ``size`` can be stale (it overreports for some multi-TUs);
    the source symbol table is authoritative for the slice window.
    """
    symbol = str(function.get("cxx_symbol", "")).strip()
    if not symbol:
        return None
    output = objdump_text(objdump, "-t", object_path)
    for line in output.splitlines():
        match = re.match(
            r"\s*([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)\s+"
            r"(?:\.hidden\s+)?(\S+)",
            line,
        )
        if not match:
            continue
        name = match.group(3)
        if name == symbol or name.endswith("_" + symbol):
            return int(match.group(2), 16)
    return None


def text_and_relocations(
    objdump: str, objcopy: str, object_path: Path
) -> tuple[bytes, list[tuple[int, str, str]]]:
    """Return the object .text bytes and its .text relocation records."""
    output = objdump_text(objdump, "-r", object_path)
    relocations: list[tuple[int, str, str]] = []
    in_text = False
    for line in output.splitlines():
        stripped = line.strip()
        if stripped == "RELOCATION RECORDS FOR [.text]:":
            in_text = True
            continue
        if in_text and stripped.startswith("RELOCATION RECORDS FOR"):
            break
        if not in_text:
            continue
        match = re.match(r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)", line)
        if match:
            relocations.append(
                (int(match.group(1), 16), match.group(2), match.group(3))
            )

    return section_contents(objcopy, object_path, ".text"), relocations


def relocations_for_section(
    objdump: str, object_path: Path, section: str
) -> list[tuple[int, str, str]]:
    output = objdump_text(objdump, "-r", object_path)
    relocations: list[tuple[int, str, str]] = []
    in_section = False
    heading = f"RELOCATION RECORDS FOR [{section}]:"
    for line in output.splitlines():
        stripped = line.strip()
        if stripped == heading:
            in_section = True
            continue
        if in_section and stripped.startswith("RELOCATION RECORDS FOR"):
            break
        if not in_section:
            continue
        match = re.match(r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)", line)
        if match:
            relocations.append(
                (int(match.group(1), 16), match.group(2), match.group(3))
            )
    return relocations


def function_index(unit: dict[str, Any], function: dict[str, Any]) -> int:
    functions = list(unit.get("functions", []))
    for index, candidate in enumerate(functions):
        if candidate is function or candidate == function:
            return index
    raise ValueError(
        f"{unit.get('name')}: function "
        f"{function.get('source_name', function.get('cxx_symbol', '?'))} "
        f"is not listed in its translation unit"
    )


def region_name(unit: dict[str, Any], function: dict[str, Any]) -> str:
    slug = str(unit.get("slug", unit["name"]))
    if len(list(unit.get("functions", []))) == 1:
        return f"ER_{slug}"
    return f"ER_{slug}_{function_index(unit, function)}"


def write_symbol_slice(
    unit: dict[str, Any],
    function: dict[str, Any],
    start: int,
    size: int,
    text: bytes,
    relocations: list[tuple[int, str, str]],
    assembler: str,
    objcopy: str,
    path: Path,
    data: bytes | None = None,
    bss_size: int | None = None,
    data_relocations: list[tuple[int, str, str]] | None = None,
    constdata: bytes | None = None,
    constdata_relocations: list[tuple[int, str, str]] | None = None,
) -> Path:
    """Write a per-symbol probe object while retaining auxiliary storage."""
    symbol = str(function.get("cxx_symbol", "")).strip()
    if not symbol:
        raise ValueError(f"{unit['name']}: no cxx_symbol for multi-function TU slicing")
    if start % 4:
        raise ValueError(
            f"{unit['name']}: symbol at +0x{start:X} is not 4-byte aligned"
        )
    if size % 4:
        raise ValueError(f"{unit['name']}: function size {size} is not 4-byte aligned")
    if start + size > len(text):
        raise ValueError(
            f"{unit['name']}: symbol at +0x{start:X} with size {size} "
            f"exceeds .text length {len(text)}"
        )
    lines = [
        ".syntax unified",
        ".cpu mpcore",  # lets armlink turn calls to Thumb code into blx
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".arm",
        ".text",
        f".global {symbol}",
        f".type {symbol}, %function",
        f"{symbol}:",
    ]
    body = text[start : start + size]
    for offset in range(0, size, 4):
        word = int.from_bytes(body[offset : offset + 4], "little")
        lines.append(f".word 0x{word:08X}")
    for rel_offset, rel_type, rel_symbol in relocations:
        if start <= rel_offset < start + size:
            lines.append(f".reloc {rel_offset - start}, {rel_type}, {rel_symbol}")
    if data is not None:
        lines.extend(
            [
                '.section .data,"aw",%progbits',
                *[f".byte 0x{byte:02X}" for byte in data],
            ]
        )
        for rel_offset, rel_type, rel_symbol in data_relocations or []:
            lines.append(f".reloc {rel_offset}, {rel_type}, {rel_symbol}")
    if bss_size:
        lines.extend(
            [
                '.section .bss,"aw",%nobits',
                f".space {bss_size}",
            ]
        )
    if constdata is not None:
        lines.extend(
            [
                '.section .constdata,"a",%progbits',
                *[f".byte 0x{byte:02X}" for byte in constdata],
            ]
        )
        for rel_offset, rel_type, rel_symbol in constdata_relocations or []:
            lines.append(f".reloc {rel_offset}, {rel_type}, {rel_symbol}")
    source = path.with_suffix(".s")
    source.write_text("\n".join(lines) + "\n", encoding="utf-8")
    subprocess.run(
        [assembler, str(source), "-o", str(path)],
        check=True,
        capture_output=True,
        text=True,
    )
    remove_sections: list[str] = []
    if data is None:
        remove_sections.append(".data")
    if not bss_size:
        remove_sections.append(".bss")
    if constdata is None:
        remove_sections.append(".constdata")
    if remove_sections:
        command = [objcopy]
        for section in remove_sections:
            command.extend(["--remove-section", section])
        command.extend([str(path), str(path)])
        subprocess.run(
            command,
            check=True,
            capture_output=True,
            text=True,
        )
    return path


def use_retail_section_addresses(
    unit: dict[str, Any],
    function: dict[str, Any],
    start: int,
    size: int,
    text: bytes,
    relocations: list[tuple[int, str, str]],
    sections: set[str],
    code: bytes,
    layout: dict[str, Any],
) -> tuple[bytes, list[tuple[int, str, str]]]:
    """Point a slice at data sections that another slice of its file provides.

    Every slice would otherwise bring its own copy, and the copies overlap in
    the image. The section address comes from the retail words this function
    loads. They must all agree on it, so a wrong offset still shows up.
    """
    patched = bytearray(text)
    kept: list[tuple[int, str, str]] = []
    bases: dict[str, int] = {}
    for relocation in relocations:
        offset, kind, symbol = relocation
        section = "." + symbol.lstrip(".")
        if (
            not start <= offset < start + size
            or section not in sections
            or kind != "R_ARM_ABS32"
        ):
            kept.append(relocation)
            continue
        addend = int.from_bytes(text[offset : offset + 4], "little")
        slot = image_file_offset(
            layout, int(function["address"], 0) + offset - start, 4
        )
        retail = int.from_bytes(code[slot : slot + 4], "little")
        base = bases.setdefault(section, (retail - addend) & 0xFFFFFFFF)
        patched[offset : offset + 4] = ((base + addend) & 0xFFFFFFFF).to_bytes(
            4, "little"
        )
    return bytes(patched), kept


def prepare_objects(
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    objects: Path,
    work_dir: Path,
    assembler: str,
    objcopy: str,
    objdump: str,
    code: bytes,
    layout: dict[str, Any],
) -> list[tuple[dict[str, Any], dict[str, Any], Path]]:
    """Map each implemented function to the object its scatter region uses."""
    prepared = []
    text_cache: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    data_cache: dict[Path, bytes | None] = {}
    bss_cache: dict[Path, int | None] = {}
    constdata_cache: dict[Path, bytes | None] = {}
    data_reloc_cache: dict[Path, list[tuple[int, str, str]]] = {}
    constdata_reloc_cache: dict[Path, list[tuple[int, str, str]]] = {}
    hosted: dict[Path, set[str]] = {}
    for unit, function, object_path in implemented:
        offsets = defined_functions(objdump, object_path)
        # A source can also emit functions that are not registered, such as the
        # second destructor. Slice those too, so only the registered one links.
        # A class's vtable and inline destructors come in sections of their own.
        extras = re.search(
            r"(?m)^\s*\d+ (?:i\.|\.constdata__ZTV)",
            objdump_text(objdump, "-h", object_path),
        )
        if (
            len(list(unit.get("functions", []))) == 1
            and len(set(offsets)) <= 1
            and not extras
        ):
            prepared.append((unit, function, object_path))
            continue
        if object_path not in text_cache:
            text_cache[object_path] = text_and_relocations(
                objdump, objcopy, object_path
            )
            data_cache[object_path] = section_bytes(
                objdump, objcopy, object_path, ".data"
            )
            bss_cache[object_path] = section_size(objdump, object_path, ".bss")
            data_reloc_cache[object_path] = relocations_for_section(
                objdump, object_path, ".data"
            )
            constdata_cache[object_path] = section_bytes(
                objdump, objcopy, object_path, ".constdata"
            )
            constdata_reloc_cache[object_path] = relocations_for_section(
                objdump, object_path, ".constdata"
            )
        text, relocations = text_cache[object_path]
        start = symbol_offset_for(function, object_path, len(text), objdump)
        if start is None:
            raise ValueError(
                f"{unit['name']}: no symbol offset for "
                f"{function.get('source_name', function.get('cxx_symbol', 'function'))} "
                f"in multi-function TU; cannot place it at its own retail address"
            )
        symbol_size = symbol_size_for(function, object_path, objdump)
        if symbol_size is None:
            raise ValueError(
                f"{unit['name']}: no symbol size for "
                f"{function.get('source_name', function.get('cxx_symbol', 'function'))} "
                f"in multi-function TU"
            )
        if start == max(offsets, default=start):
            # The literal pool follows the last function and is not in its size.
            symbol_size = max(
                symbol_size, min(len(text) - start, int(function.get("size", 0)))
            )
        else:
            # With --split_sections every function has a pool of its own, which
            # fills the space up to the next function.
            following = min(offset for offset in offsets if offset > start)
            symbol_size = max(
                symbol_size, min(following - start, int(function.get("size", 0)))
            )
        slice_relocations = [
            relocation
            for relocation in relocations
            if start <= relocation[0] < start + symbol_size
        ]
        data_referenced = any(
            relocation[2] in {".data", "data"}
            for relocation in slice_relocations
        )
        bss_referenced = any(
            relocation[2] in {".bss", "bss"}
            for relocation in slice_relocations
        )
        constdata_referenced = any(
            relocation[2] in {".constdata", "constdata"}
            for relocation in slice_relocations
        )
        # The first slice that uses a section brings it into the link.
        sections = hosted.setdefault(object_path, set())
        text, relocations = use_retail_section_addresses(
            unit, function, start, symbol_size, text, relocations,
            sections, code, layout,
        )
        data_referenced = data_referenced and ".data" not in sections
        bss_referenced = bss_referenced and ".bss" not in sections
        constdata_referenced = constdata_referenced and ".constdata" not in sections
        for section, used in (
            (".data", data_referenced),
            (".bss", bss_referenced),
            (".constdata", constdata_referenced),
        ):
            if used:
                sections.add(section)
        slug = str(unit.get("slug", unit["name"]))
        index = function_index(unit, function)
        slice_path = work_dir / f"{slug}_{index}.o"
        write_symbol_slice(
            unit,
            function,
            start,
            symbol_size,
            text,
            relocations,
            assembler,
            objcopy,
            slice_path,
            data_cache[object_path] if data_referenced else None,
            bss_cache[object_path] if bss_referenced else None,
            data_reloc_cache[object_path] if data_referenced else None,
            constdata_cache[object_path] if constdata_referenced else None,
            constdata_reloc_cache[object_path] if constdata_referenced else None,
        )
        prepared.append((unit, function, slice_path))
    return prepared


def relative_to_root(path: Path) -> str:
    try:
        return path.resolve().relative_to(ROOT).as_posix()
    except ValueError:
        return str(path.resolve())


def export_unwritten_locals(
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    work_dir: Path,
    objdump: str,
    objcopy: str,
) -> list[tuple[dict[str, Any], dict[str, Any], Path]]:
    """Let functions of an anonymous namespace be resolved from outside.

    Such a function is local to its file, so armlink rejects a reference to one
    that the file does not define yet. Link a copy in which the undefined local
    symbols are global; they then get their retail addresses like other
    unwritten functions.
    """
    copies: dict[Path, Path] = {}
    commands: list[list[str]] = []
    for _, _, object_path in implemented:
        if object_path in copies:
            continue
        symbols = []
        for line in objdump_text(objdump, "-t", object_path).splitlines():
            fields = line.split()
            if "*UND*" in fields and len(fields) > 3 and fields[1] == "l":
                symbols.append(fields[-1])
        # The linker collects .init_array into one table for the whole program,
        # which a probe of single functions does not build.
        initializer = section_size(objdump, object_path, ".init_array") is not None
        if not symbols and not initializer:
            copies[object_path] = object_path
            continue
        exported = work_dir / f"{object_path.stem}__exported.o"
        listing = exported.with_suffix(".symbols")
        listing.write_text("\n".join(symbols) + "\n", encoding="utf-8")
        commands.append(
            [
                objcopy,
                f"--globalize-symbols={listing}",
                "--remove-section", ".init_array",
                "--remove-section", ".rel.init_array",
                # Notes on unused virtual functions; they name type information.
                "--remove-section", ".arm_vfe_*",
                "--remove-section", ".rel.arm_vfe_*",
                *(
                    f"--strip-unneeded-symbol={symbol}"
                    for symbol in symbols
                    if symbol.startswith("_ZTI")
                ),
                str(object_path),
                str(exported),
            ]
        )
        copies[object_path] = exported

    def run(command: list[str]) -> None:
        subprocess.run(command, check=True, capture_output=True, text=True)

    with ThreadPoolExecutor(max_workers=8) as executor:
        list(executor.map(run, commands))
    return [
        (unit, function, copies[object_path])
        for unit, function, object_path in implemented
    ]


def template_data_placements(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    code: bytes,
    layout: dict[str, Any],
    objdump: str,
    objcopy: str,
) -> list[tuple[str, int, str, str, int]]:
    """Place static members of templates at their retail addresses.

    ARMCC gives each one its own .data__<symbol> or .bss__<symbol> section and
    the linker keeps one copy, so every file has to agree on the address.
    """
    found: dict[str, tuple[int, int]] = {}
    for unit, function, object_path in prepared:
        if b"\0.data__" not in object_path.read_bytes():
            continue
        text, relocations = text_and_relocations(objdump, objcopy, object_path)
        start = symbol_offset_for(function, object_path, len(text), objdump) or 0
        members: dict[str, tuple[str, int]] = {}
        for line in objdump_text(objdump, "-t", object_path).splitlines():
            placed = re.search(r"\s(\.(?:data|bss)__\S+)\s", line)
            if placed:
                fields = line.split()
                members[fields[-1]] = (placed.group(1), int(fields[0], 16))
        for offset, kind, symbol in relocations:
            if kind != "R_ARM_ABS32" or symbol not in members:
                continue
            section, value = members[symbol]
            at = image_file_offset(
                layout, int(function["address"], 0) + offset - start, 4
            )
            word = int.from_bytes(code[at : at + 4], "little")
            addend = int.from_bytes(text[offset : offset + 4], "little")
            address = (word - addend - value) & 0xFFFFFFFF
            size = section_size(objdump, object_path, section) or 0
            if found.setdefault(section, (address, size)) != (address, size):
                raise ValueError(f"{unit['name']}: conflicting address for {section}")
    return [
        (f"ER_TEMPLATE_{index}", address, "*", section, size)
        for index, (section, (address, size)) in enumerate(sorted(found.items()))
    ]


def constdata_symbol_addresses(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    code: bytes,
    layout: dict[str, Any],
    objdump: str,
    objcopy: str,
    names: dict[int, set[str]] | None,
) -> dict[str, int]:
    """Recover addresses of functions that only .constdata refers to.

    ARMCC keeps pointers to members there. The retail constant gives the
    address, which has to belong to a function of the same name.
    """
    addresses: dict[str, int] = {}
    for unit, function, object_path in prepared:
        slots = [
            entry
            for entry in relocations_for_section(objdump, object_path, ".constdata")
            if entry[1] == "R_ARM_ABS32"
        ]
        undefined = undefined_symbol_kinds(objdump, object_path) if slots else {}
        slots = [entry for entry in slots if entry[2] in undefined]
        if not slots:
            continue
        constdata = section_bytes(objdump, objcopy, object_path, ".constdata") or b""
        text, relocations = text_and_relocations(objdump, objcopy, object_path)
        start = symbol_offset_for(function, object_path, len(text), objdump) or 0
        base = None
        for offset, kind, symbol in relocations:
            if kind != "R_ARM_ABS32" or symbol not in {".constdata", "constdata"}:
                continue
            slot = int(function["address"], 0) + offset - start
            at = image_file_offset(layout, slot, 4)
            word = int.from_bytes(code[at : at + 4], "little")
            addend = int.from_bytes(text[offset : offset + 4], "little")
            base = (word - addend) & 0xFFFFFFFF
            break
        if base is None:
            continue
        for offset, _, symbol in slots:
            at = image_file_offset(layout, base + offset, 4)
            word = int.from_bytes(code[at : at + 4], "little")
            addend = int.from_bytes(constdata[offset : offset + 4], "little")
            address = (word - addend) & 0xFFFFFFFF
            # Retail names only its functions, not the type information of classes.
            data = symbol.startswith(("_ZTI", "_ZTS", "_ZTV"))
            if names is not None and not data and demangled_name(
                symbol
            ) not in names.get(address & ~1, set()):
                raise ValueError(
                    f"{unit['name']}: retail has another function at "
                    f"0x{address:08X} than {demangled_name(symbol)}"
                )
            if addresses.setdefault(symbol, address) != address:
                raise ValueError(f"conflicting retail address for {symbol}")
    return addresses


def write_symbol_stub(
    symbols: dict[str, Any],
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    path: Path,
    extra_symbols: dict[str, int] | None = None,
) -> Path:
    implemented_names = {
        str(function.get("cxx_symbol", ""))
        for _, function, _ in implemented
    }
    defined_names = set(implemented_names)
    lines = [
        ".syntax unified",
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".arm",
        ".text",
        "nop",
        "",
    ]
    count = 0
    for symbol in symbols.get("symbols", []):
        kind = str(symbol.get("kind", ""))
        name = str(symbol.get("link_name", symbol.get("name", ""))).strip()
        if not name or name in defined_names:
            continue
        if kind not in {"function", "object"}:
            continue
        address = int(str(symbol["address"]), 0)
        symbol_type = "%function" if kind == "function" else "%object"
        lines.extend(
            [
                f".global {name}",
                f".type {name}, {symbol_type}",
                f".equ {name}, 0x{address:08X}",
                "",
            ]
        )
        defined_names.add(name)
        count += 1
    for name, address in sorted((extra_symbols or {}).items()):
        if not name or name in defined_names:
            continue
        lines.extend(
            [
                f".global {name}",
                f".type {name}, {'%function' if address & 1 else '%object'}",
                f".equ {name}, 0x{address:08X}",
                "",
            ]
        )
        defined_names.add(name)
        count += 1
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines), encoding="utf-8")
    return path


def choose_stub_address(
    text_address: int, text_max_size: int,
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
) -> int:
    occupied = sorted(
        (int(function["address"], 0), int(function["size"]))
        for _, function, _ in implemented
    )
    candidate = text_address
    for address, size in occupied:
        if candidate + 4 <= address:
            break
        candidate = max(candidate, address + size)
    candidate = (candidate + 3) & ~3
    if candidate + 4 > text_address + text_max_size:
        raise ValueError("no room for the canonical link symbol stub in text")
    return candidate


def image_file_offset(layout: dict[str, Any], address: int, size: int) -> int:
    """Map a virtual image address to its decompressed code.bin offset."""
    for region in layout.get("regions", []):
        region_address = int(region["address"], 0)
        file_offset = region.get("file_offset")
        if file_offset is None:
            continue
        region_size = int(region["size"], 0)
        if region_address <= address and address + size <= region_address + region_size:
            return int(file_offset, 0) + address - region_address
    raise ValueError(
        f"retail image address 0x{address:08X} (+0x{size:X}) has no file-backed region"
    )


def section_bytes(
    objdump: str, objcopy: str, object_path: Path, section: str
) -> bytes | None:
    """Extract one object section, returning None when the section is absent."""
    headers = objdump_text(objdump, "-h", object_path)
    if not re.search(rf"\s{re.escape(section)}\s+[0-9A-Fa-f]+", headers):
        return None
    return section_contents(objcopy, object_path, section)


def section_size(objdump: str, object_path: Path, section: str) -> int | None:
    headers = objdump_text(objdump, "-h", object_path)
    match = re.search(
        rf"^\s*\d+\s+{re.escape(section)}\s+([0-9A-Fa-f]+)\b",
        headers,
        flags=re.MULTILINE,
    )
    return int(match.group(1), 16) if match else None


def undefined_symbol_kinds(objdump: str, object_path: Path) -> dict[str, str]:
    output = objdump_text(objdump, "-t", object_path)
    result = {}
    for line in output.splitlines():
        fields = line.split()
        if "*UND*" not in fields:
            continue
        kind = next((candidate for candidate in ("F", "O") if candidate in fields), "")
        result[fields[-1]] = kind
    return result


def defined_data_symbols(objdump: str, object_path: Path) -> set[str]:
    """Names of the global variables an object defines."""
    return {
        line.split()[-1]
        for line in objdump_text(objdump, "-t", object_path).splitlines()
        if re.match(r"[0-9A-Fa-f]{8} [guw ][w ]?.*\bO\b", line)
        and "*UND*" not in line
        and line[9] != "l"
    }


def undefined_object_symbols(objdump: str, object_path: Path) -> set[str]:
    return {
        name
        for name, kind in undefined_symbol_kinds(objdump, object_path).items()
        if kind == "O"
    }


ARM_NOP = 0xE1A00000
ARM_RETURN = 0xE12FFF1E  # bx lr
ARM_BRANCH_NEXT = 0xEAFFFFFF  # b to the instruction after this one


def qualified_name(signature: str) -> str:
    """Reduce a demangled or StackTrace signature to its qualified name."""
    name = signature.replace("(anonymous namespace)", "anonymous_namespace")
    return name.split("(", 1)[0].removeprefix("virtual ").strip()


def retail_names(path: Path) -> dict[int, set[str]]:
    """Map each retail function address to its StackTrace qualified names."""
    names: dict[int, set[str]] = {}
    for entry in load_json(path).get("entries", []):
        names.setdefault(int(entry["address"]), set()).add(
            qualified_name(str(entry["name"]))
        )
    return names


_demangled: dict[str, str] = {}


def preload_demangled_names(symbols: set[str]) -> None:
    """Demangle many symbols in one c++filt run."""
    wanted = sorted(symbols - _demangled.keys())
    if not wanted:
        return
    lines = subprocess.run(
        [tool("arm-none-eabi-c++filt")],
        input="\n".join(wanted) + "\n",
        check=True,
        capture_output=True,
        text=True,
    ).stdout.splitlines()
    if len(lines) != len(wanted):
        raise RuntimeError("c++filt did not return one name per symbol")
    _demangled.update(zip(wanted, lines))


def demangled_name(symbol: str) -> str:
    preload_demangled_names({symbol})
    return qualified_name(_demangled[symbol])


def retail_external_symbol_addresses(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    code: bytes,
    layout: dict[str, Any],
    objdump: str,
    objcopy: str,
    names: dict[int, set[str]] | None = None,
    elided: set[int] | None = None,
    inlined: dict[int, tuple[int, int]] | None = None,
) -> dict[str, int]:
    """Recover addresses for undefined calls/data used by source objects.

    armlink replaces a tail call with a nop when the callee is the very next
    function in the image. The branch target is then no longer in the retail
    bytes, so the callee is accepted only if `names` lists it at that address.
    Such slots are added to `elided`.

    armlink also inlines tiny callees: a call to an empty function becomes a
    nop and a call to one instruction and a return becomes that instruction.
    `inlined` maps such slots to the callee's address and the instruction. A
    callee that retail does not name, such as __cxa_guard_release, is accepted
    when another call that retail kept leads to an empty function.
    """
    by_name: dict[str, set[int]] = {}
    for address, known in (names or {}).items():
        for name in known:
            by_name.setdefault(name, set()).add(address)

    def retail_word_at(address: int) -> int:
        offset = image_file_offset(layout, address, 4)
        return int.from_bytes(code[offset : offset + 4], "little")

    def inlined_callee(symbol: str, instruction: int) -> int | None:
        """Address of the function called `symbol` that became `instruction`."""
        for address in sorted(by_name.get(demangled_name(symbol), set())):
            first = retail_word_at(address)
            if first == ARM_RETURN and instruction == ARM_NOP:
                return address
            if first == instruction and retail_word_at(address + 4) == ARM_RETURN:
                return address
        return None

    def is_empty_function(address: int) -> bool:
        if retail_word_at(address) == ARM_RETURN:
            return True
        # add ip, pc, #1; bx ip; then Thumb code that only returns
        return (
            retail_word_at(address) == 0xE28FC001
            and retail_word_at(address + 4) == 0xE12FFF1C
            and retail_word_at(address + 8) & 0xFFFF == 0x4770
        )

    unnamed: list[tuple[int, str]] = []
    entries_by_path: dict[Path, list[tuple[dict[str, Any], dict[str, Any]]]] = {}
    for unit, function, object_path in prepared:
        entries_by_path.setdefault(object_path, []).append((unit, function))
    addresses: dict[str, int] = {}
    referenced: set[str] = set()
    scratch_address = 0x00780000
    for object_path, entries in entries_by_path.items():
        text, relocations = text_and_relocations(objdump, objcopy, object_path)
        undefined = undefined_symbol_kinds(objdump, object_path)
        if not undefined:
            continue
        for unit, function in entries:
            start = symbol_offset_for(function, object_path, len(text), objdump)
            if start is None and len(entries) == 1:
                start = 0
            if start is None:
                continue
            source_size = len(text) - start
            retail_size = int(function["size"])
            for rel_offset, rel_type, rel_symbol in relocations:
                if rel_symbol not in undefined:
                    continue
                if rel_offset < start or rel_offset >= start + source_size:
                    continue
                if rel_offset + 4 > len(text):
                    continue
                referenced.add(rel_symbol)
                if rel_offset >= start + retail_size:
                    continue
                retail_slot = int(function["address"], 0) + rel_offset - start
                slot_offset = image_file_offset(layout, retail_slot, 4)
                retail_instruction = int.from_bytes(
                    code[slot_offset : slot_offset + 4], "little"
                )
                if rel_type in {"R_ARM_CALL", "R_ARM_PC24", "R_ARM_JUMP24"}:
                    source_instruction = int.from_bytes(
                        text[rel_offset : rel_offset + 4], "little"
                    )
                    if (
                        retail_instruction == ARM_NOP
                        and source_instruction >> 24 == 0xEA
                        and rel_offset + 4 == start + retail_size
                        and demangled_name(rel_symbol)
                        in (names or {}).get(retail_slot + 4, set())
                    ):
                        addresses[rel_symbol] = retail_slot + 4
                        if elided is not None:
                            elided.add(retail_slot)
                        continue
                    if (retail_instruction & 0x0E000000) not in {
                        0x0A000000,
                        0x0B000000,
                    }:
                        if inlined is not None and source_instruction >> 24 == 0xEB:
                            callee = inlined_callee(rel_symbol, retail_instruction)
                            if callee is not None:
                                inlined[retail_slot] = (callee, retail_instruction)
                                addresses.setdefault(rel_symbol, callee)
                            elif retail_instruction == ARM_NOP:
                                unnamed.append((retail_slot, rel_symbol))
                        continue
                    displacement = retail_instruction & 0x00FFFFFF
                    if displacement & 0x00800000:
                        displacement -= 0x01000000
                    address = (
                        retail_slot + 8 + (displacement << 2)
                    ) & 0xFFFFFFFF
                    if retail_instruction >> 25 == 0x7D:
                        # blx: the callee is Thumb code; bit 24 adds a halfword
                        address += (retail_instruction >> 23 & 2) | 1
                elif rel_type == "R_ARM_ABS32":
                    source_addend = int.from_bytes(
                        text[rel_offset : rel_offset + 4], "little"
                    )
                    address = (
                        retail_instruction - source_addend
                    ) & 0xFFFFFFFF
                else:
                    continue
                old = addresses.get(rel_symbol)
                if old is not None and old != address:
                    raise ValueError(
                        f"conflicting retail address for {rel_symbol}: "
                        f"0x{old:08X} and 0x{address:08X}"
                    )
                addresses[rel_symbol] = address
    for slot, name in unnamed:
        callee = addresses.get(name)
        if callee is not None and is_empty_function(callee):
            inlined[slot] = (callee, ARM_NOP)
    for name in sorted(referenced):
        if name not in addresses:
            addresses[name] = scratch_address
            scratch_address += 4
    return addresses


def source_data_placements(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    code: bytes,
    layout: dict[str, Any],
    objdump: str,
    objcopy: str,
    work_dir: Path,
) -> tuple[
    list[tuple[dict[str, Any], dict[str, Any], Path]],
    list[tuple[str, int, str, str, int]],
    dict[str, int],
]:
    """Place or remove source .data/.bss sections for the probe link.

    ARMCC emits a small writable section for singleton definitions and for
    mistaken namespace-scope copies of external globals.  The former needs
    its recovered retail address; the latter is dead in the function slice
    and must be removed.  R_ARM_ABS32 literals inside the retail function
    provide the address without adding guessed layout metadata.
    """
    entries_by_path: dict[Path, list[tuple[dict[str, Any], dict[str, Any]]]] = {}
    for unit, function, object_path in prepared:
        entries_by_path.setdefault(object_path, []).append((unit, function))

    section_cache: dict[tuple[Path, str], bytes | None] = {}
    size_cache: dict[tuple[Path, str], int | None] = {}
    text_cache: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    data_reloc_cache: dict[Path, list[tuple[int, str, str]]] = {}
    undefined_cache: dict[Path, set[str]] = {}
    updated_paths: dict[Path, Path] = {}
    placements: list[tuple[str, int, str, str, int]] = []
    extra_symbols: dict[str, int] = {}
    scratch_address = 0x00780000

    def cached_section(path: Path, section: str) -> bytes | None:
        key = (path, section)
        if key not in section_cache:
            section_cache[key] = section_bytes(objdump, objcopy, path, section)
        return section_cache[key]

    def cached_size(path: Path, section: str) -> int | None:
        key = (path, section)
        if key not in size_cache:
            size_cache[key] = section_size(objdump, path, section)
        return size_cache[key]

    for object_path, entries in entries_by_path.items():
        data = cached_section(object_path, ".data")
        bss_size = cached_size(object_path, ".bss")
        if data is None and bss_size is None:
            continue
        if object_path not in text_cache:
            text_cache[object_path] = text_and_relocations(
                objdump, objcopy, object_path
            )
            data_reloc_cache[object_path] = relocations_for_section(
                objdump, object_path, ".data"
            )
        text, relocations = text_cache[object_path]
        if object_path not in undefined_cache:
            undefined_cache[object_path] = undefined_object_symbols(
                objdump, object_path
            )
        undefined = undefined_cache[object_path]
        local_addresses: dict[str, int] = {}
        local_referenced: set[str] = set()
        fallback_sections: set[str] = set()
        external_addresses: dict[str, int] = {}
        for unit, function in entries:
            start = symbol_offset_for(function, object_path, len(text), objdump)
            if start is None and len(entries) == 1:
                start = 0
            if start is None:
                continue
            retail_size = int(function["size"])
            for rel_offset, rel_type, rel_symbol in relocations:
                if rel_type != "R_ARM_ABS32" or rel_offset + 4 > len(text):
                    continue
                is_local = rel_symbol in {".data", "data", ".bss", "bss"}
                is_external = rel_symbol in undefined
                if not is_local and not is_external:
                    continue
                if is_local:
                    section = ".data" if rel_symbol in {".data", "data"} else ".bss"
                    local_referenced.add(section)
                if not start <= rel_offset < start + retail_size:
                    continue
                retail_slot = int(function["address"], 0) + rel_offset - start
                slot_offset = image_file_offset(layout, retail_slot, 4)
                retail_word = int.from_bytes(
                    code[slot_offset : slot_offset + 4], "little"
                )
                source_addend = int.from_bytes(
                    text[rel_offset : rel_offset + 4], "little"
                )
                retail_address = (retail_word - source_addend) & 0xFFFFFFFF
                if is_local:
                    old = local_addresses.get(section)
                    if old is not None and old != retail_address:
                        raise ValueError(
                            f"{unit['name']}: conflicting retail {section} "
                            f"addresses 0x{old:08X} and 0x{retail_address:08X}"
                        )
                    local_addresses[section] = retail_address
                else:
                    old = external_addresses.get(rel_symbol)
                    if old is not None and old != retail_address:
                        raise ValueError(
                            f"{unit['name']}: conflicting retail address for "
                            f"{rel_symbol}: 0x{old:08X} and 0x{retail_address:08X}"
                        )
                    external_addresses[rel_symbol] = retail_address

        for section in local_referenced:
            if section in local_addresses:
                continue
            size = len(data) if section == ".data" and data is not None else bss_size
            size = max(size or 0, 4)
            local_addresses[section] = scratch_address
            scratch_address += (size + 3) & ~3
            fallback_sections.add(section)

        for name, address in external_addresses.items():
            old = extra_symbols.get(name)
            if old is not None and old != address:
                raise ValueError(
                    f"conflicting retail address for {name}: "
                    f"0x{old:08X} and 0x{address:08X}"
                )
            extra_symbols[name] = address

        if data is not None and ".data" in local_addresses:
            try:
                image_file_offset(layout, local_addresses[".data"], len(data))
            except ValueError:
                local_addresses[".data"] = scratch_address
                scratch_address += (max(len(data), 4) + 3) & ~3
                fallback_sections.add(".data")

        final_path = object_path
        remove_sections: list[str] = []
        if data is not None:
            address = local_addresses.get(".data")
            if address is None:
                remove_sections.append(".data")
            else:
                if ".data" not in fallback_sections:
                    retail_offset = image_file_offset(layout, address, len(data))
                    retail_bytes = code[retail_offset : retail_offset + len(data)]
                    relocated = {
                        index
                        for offset, _, _ in data_reloc_cache[object_path]
                        if offset < len(data)
                        for index in range(offset, min(offset + 4, len(data)))
                    }
                    source_comparable = bytes(
                        byte for index, byte in enumerate(data) if index not in relocated
                    )
                    retail_comparable = bytes(
                        byte
                        for index, byte in enumerate(retail_bytes)
                        if index not in relocated
                    )
                    if retail_comparable != source_comparable:
                        raise ValueError(
                            f"{object_path.name}: .data differs at retail "
                            f"0x{address:08X} outside relocation slots"
                        )
                placements.append(
                    (
                        f"ER_DATA_{len(placements)}",
                        address,
                        object_path.name,
                        ".data",
                        len(data),
                    )
                )
        if bss_size is not None:
            address = local_addresses.get(".bss")
            if address is None:
                remove_sections.append(".bss")
            else:
                placements.append(
                    (
                        f"ER_BSS_{len(placements)}",
                        address,
                        object_path.name,
                        ".bss",
                        bss_size,
                    )
                )
        if remove_sections:
            final_path = work_dir / f"{object_path.stem}__data.o"
            command = [objcopy]
            for section in sorted(set(remove_sections)):
                command.extend(["--remove-section", section])
            command.extend([str(object_path), str(final_path)])
            subprocess.run(command, check=True, capture_output=True, text=True)
        updated_paths[object_path] = final_path

    updated_prepared = [
        (unit, function, updated_paths.get(object_path, object_path))
        for unit, function, object_path in prepared
    ]
    updated_by_name = {
        original.name: updated_paths[original]
        for original in updated_paths
    }
    updated_placements = [
        (
            region,
            address,
            updated_by_name.get(object_name, Path(object_name)).name,
            section,
            size,
        )
        for region, address, object_name, section, size in placements
    ]
    return (
        updated_prepared,
        sorted(updated_placements, key=lambda item: item[1]),
        extra_symbols,
    )
def bound_overlapping_objects(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    objdump: str,
    objcopy: str,
    assembler: str,
    work_dir: Path,
) -> tuple[
    list[tuple[dict[str, Any], dict[str, Any], Path]],
    dict[str, int],
    set[str],
    dict[str, Path],
]:
    """Trim source text that would overlap a following retail region."""
    ordered = sorted(prepared, key=lambda item: int(item[1]["address"], 0))
    source_sizes: dict[str, int] = {}
    region_replacements: dict[str, Path] = {}
    object_replacements: dict[str, Path] = {}
    for index, (unit, function, object_path) in enumerate(ordered):
        region = region_name(unit, function)
        source_size = section_size(objdump, object_path, ".text")
        if source_size is None:
            raise ValueError(f"{unit['name']}: source object has no .text section")
        source_sizes[region] = source_size
        if index + 1 >= len(ordered):
            continue
        address = int(function["address"], 0)
        next_address = int(ordered[index + 1][1]["address"], 0)
        limit = next_address - address
        if limit <= 0 or source_size <= limit:
            continue
        text, relocations = text_and_relocations(objdump, objcopy, object_path)
        start = symbol_offset_for(function, object_path, len(text), objdump)
        if start is None and len(list(unit.get("functions", []))) == 1:
            start = 0
        if start is None or start + limit > len(text):
            raise ValueError(
                f"{unit['name']}: cannot bound source text before "
                f"0x{next_address:08X}"
            )
        generated = work_dir / (
            f"{object_path.stem}__bounded_{function_index(unit, function)}.o"
        )
        write_symbol_slice(
            unit,
            function,
            start,
            limit,
            text,
            relocations,
            assembler,
            objcopy,
            generated,
            section_bytes(objdump, objcopy, object_path, ".data"),
            section_size(objdump, object_path, ".bss"),
            relocations_for_section(objdump, object_path, ".data"),
            section_bytes(objdump, objcopy, object_path, ".constdata"),
            relocations_for_section(objdump, object_path, ".constdata"),
        )
        region_replacements[region] = generated
        object_replacements[object_path.name] = generated
    updated_prepared = [
        (
            unit,
            function,
            region_replacements.get(region_name(unit, function), object_path),
        )
        for unit, function, object_path in prepared
    ]
    return (
        updated_prepared,
        source_sizes,
        set(region_replacements),
        object_replacements,
    )


def write_constdata_object(
    text: bytes,
    relocations: list[tuple[int, str, str]],
    constdata: bytes,
    symbol: str,
    addend: int,
    assembler: str,
    objcopy: str,
    path: Path,
    data: bytes | None = None,
    bss_size: int | None = None,
    data_relocations: list[tuple[int, str, str]] | None = None,
    constdata_relocations: list[tuple[int, str, str]] | None = None,
) -> Path:
    """Re-emit text and literal data while retaining auxiliary storage."""
    lines = [
        ".syntax unified",
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".arm",
        ".text",
        f".global {symbol}",
        f".type {symbol}, %function",
        f"{symbol}:",
    ]
    text_constdata_relocations = {
        offset
        for offset, rel_type, rel_symbol in relocations
        if rel_type == "R_ARM_ABS32" and rel_symbol in {".constdata", "constdata"}
    }
    for offset in range(0, len(text), 4):
        word = int.from_bytes(text[offset : offset + 4], "little")
        if offset in text_constdata_relocations:
            word += addend
        lines.append(f".word 0x{word:08X}")
    for offset, rel_type, rel_symbol in relocations:
        lines.append(f".reloc {offset}, {rel_type}, {rel_symbol}")
    lines.extend(
        [
            '.section .constdata,"a",%progbits',
            *[f".byte 0x{byte:02X}" for byte in constdata],
        ]
    )
    for offset, rel_type, rel_symbol in constdata_relocations or []:
        lines.append(f".reloc {offset}, {rel_type}, {rel_symbol}")
    if data is not None:
        lines.extend(
            [
                '.section .data,"aw",%progbits',
                *[f".byte 0x{byte:02X}" for byte in data],
            ]
        )
        for offset, rel_type, rel_symbol in data_relocations or []:
            lines.append(f".reloc {offset}, {rel_type}, {rel_symbol}")
    if bss_size:
        lines.extend(
            [
                '.section .bss,"aw",%nobits',
                f".space {bss_size}",
            ]
        )
    source = path.with_suffix(".s")
    source.write_text("\n".join(lines) + "\n", encoding="utf-8")
    subprocess.run(
        [assembler, str(source), "-o", str(path)],
        check=True,
        capture_output=True,
        text=True,
    )
    remove_sections: list[str] = []
    if data is None:
        remove_sections.append(".data")
    if not bss_size:
        remove_sections.append(".bss")
    if remove_sections:
        command = [objcopy]
        for section in remove_sections:
            command.extend(["--remove-section", section])
        command.extend([str(path), str(path)])
        subprocess.run(
            command,
            check=True,
            capture_output=True,
            text=True,
        )
    return path


def constdata_placements(
    prepared: list[tuple[dict[str, Any], dict[str, Any], Path]],
    code: bytes,
    text_address: int,
    layout: dict[str, Any],
    objdump: str,
    objcopy: str,
    assembler: str,
    work_dir: Path,
) -> tuple[
    list[tuple[dict[str, Any], dict[str, Any], Path]],
    list[tuple[str, int, str, int]],
    dict[str, Path],
]:
    """Recover retail addresses for source objects' .constdata sections.

    ARMCC emits a function-local literal section for some otherwise matching
    functions.  Its R_ARM_ABS32 relocation in .text contains the retail
    address of that literal, so the retail link itself provides an exact,
    non-heuristic placement for the section.
    """
    data_cache: dict[Path, bytes | None] = {}
    bss_cache: dict[Path, int | None] = {}
    data_reloc_cache: dict[Path, list[tuple[int, str, str]]] = {}
    constdata_reloc_cache: dict[Path, list[tuple[int, str, str]]] = {}
    section_cache: dict[Path, bytes | None] = {}
    text_cache: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    symbol_cache: dict[tuple[Path, str], tuple[int, int] | None] = {}
    placements: dict[Path, tuple[str, int, str, int]] = {}
    placement_symbols: dict[Path, str] = {}
    for unit, function, object_path in prepared:
        if object_path not in section_cache:
            section_cache[object_path] = section_bytes(
                objdump, objcopy, object_path, ".constdata"
            )
            data_cache[object_path] = section_bytes(
                objdump, objcopy, object_path, ".data"
            )
            bss_cache[object_path] = section_size(objdump, object_path, ".bss")
            data_reloc_cache[object_path] = relocations_for_section(
                objdump, object_path, ".data"
            )
            constdata_reloc_cache[object_path] = relocations_for_section(
                objdump, object_path, ".constdata"
            )
        constdata = section_cache[object_path]
        if constdata is None:
            continue
        if object_path not in text_cache:
            text_cache[object_path] = text_and_relocations(
                objdump, objcopy, object_path
            )
        text, relocations = text_cache[object_path]
        symbol = str(function.get("cxx_symbol", "")).strip()
        cache_key = (object_path, symbol)
        if cache_key not in symbol_cache:
            start = symbol_offset_for(function, object_path, len(text), objdump)
            size = symbol_size_for(function, object_path, objdump)
            if len(list(unit.get("functions", []))) == 1:
                start = 0 if start is None else start
                size = len(text) if size is None else size
            symbol_cache[cache_key] = (
                (start, size) if start is not None and size is not None else None
            )
        symbol_info = symbol_cache[cache_key]
        if symbol_info is None:
            raise ValueError(
                f"{unit['name']}: cannot locate {symbol} while placing .constdata"
            )
        start, size = symbol_info
        retail_window = max(size, int(function.get("size", size)))
        for rel_offset, rel_type, rel_symbol in relocations:
            if rel_type != "R_ARM_ABS32" or rel_symbol not in {".constdata", "constdata"}:
                continue
            if not start <= rel_offset < min(len(text), start + retail_window):
                continue
            retail_slot = int(function["address"], 0) + rel_offset - start
            slot_offset = image_file_offset(layout, retail_slot, 4)
            retail_word = int.from_bytes(
                code[slot_offset : slot_offset + 4], "little"
            )
            source_addend = int.from_bytes(
                text[rel_offset : rel_offset + 4], "little"
            )
            retail_address = (retail_word - source_addend) & 0xFFFFFFFF
            const_offset = image_file_offset(layout, retail_address, len(constdata))
            retail_bytes = code[const_offset : const_offset + len(constdata)]
            relocated = {
                index
                for offset, _, _ in constdata_reloc_cache[object_path]
                if offset < len(constdata)
                for index in range(offset, min(offset + 4, len(constdata)))
            }
            source_comparable = bytes(
                byte for index, byte in enumerate(constdata) if index not in relocated
            )
            retail_comparable = bytes(
                byte
                for index, byte in enumerate(retail_bytes)
                if index not in relocated
            )
            if retail_comparable != source_comparable:
                raise ValueError(
                    f"{unit['name']}: .constdata differs at retail "
                    f"0x{retail_address:08X} outside relocation slots"
                )
            old = placements.get(object_path)
            if old is not None:
                if old[1] != retail_address:
                    raise ValueError(
                        f"{unit['name']}: conflicting retail .constdata addresses "
                        f"0x{old[1]:08X} and 0x{retail_address:08X}"
                    )
                continue
            region = f"ER_CONSTDATA_{len(placements)}"
            placements[object_path] = (
                region,
                retail_address,
                object_path.name,
                len(constdata),
            )
            placement_symbols[object_path] = symbol
    unplaced = [
        path
        for path, data in section_cache.items()
        if data is not None and path not in placements
    ]
    updated_paths: dict[Path, Path] = {}
    for object_path in unplaced:
        generated = work_dir / f"{object_path.stem}__constdata.o"
        subprocess.run(
            [
                objcopy,
                "--strip-unneeded",
                "--remove-section",
                ".constdata",
                "--remove-section",
                ".arm_vfe_vcallinfo.text",
                str(object_path),
                str(generated),
            ],
            check=True,
            capture_output=True,
            text=True,
        )
        updated_paths[object_path] = generated

    for object_path, (_, retail_address, _, _) in placements.items():
        constdata = section_cache[object_path]
        assert constdata is not None
        addend = retail_address & 3
        if addend == 0:
            updated_paths[object_path] = object_path
            continue
        aligned_address = retail_address - addend
        retail_offset = image_file_offset(
            layout, aligned_address, addend + len(constdata)
        )
        padded_constdata = (
            code[retail_offset : retail_offset + addend] + constdata
        )
        if code[retail_offset : retail_offset + len(padded_constdata)] != padded_constdata:
            raise ValueError(
                f"{object_path.name}: retail bytes before .constdata do not "
                f"support aligned placement at 0x{aligned_address:08X}"
            )
        text, relocations = text_cache[object_path]
        generated = work_dir / f"{object_path.stem}__constdata.o"
        write_constdata_object(
            text,
            relocations,
            padded_constdata,
            placement_symbols[object_path],
            addend,
            assembler,
            objcopy,
            generated,
            data_cache[object_path],
            bss_cache[object_path],
            data_reloc_cache[object_path],
            [
                (offset + addend, rel_type, rel_symbol)
                for offset, rel_type, rel_symbol in constdata_reloc_cache[object_path]
            ],
        )
        updated_paths[object_path] = generated

    updated_prepared = [
        (unit, function, updated_paths.get(object_path, object_path))
        for unit, function, object_path in prepared
    ]
    updated_placements = []
    for object_path, (region, retail_address, _, size) in placements.items():
        generated = updated_paths[object_path]
        addend = retail_address & 3
        updated_placements.append(
            (
                region,
                retail_address - addend,
                generated.name,
                size + addend,
            )
        )
    object_replacements = {
        original.name: updated
        for original, updated in updated_paths.items()
    }
    return (
        updated_prepared,
        sorted(updated_placements, key=lambda item: item[1]),
        object_replacements,
    )


def write_scatter(
    path: Path,
    text_address: int,
    text_max_size: int,
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    stub_object: Path,
    data: list[tuple[str, int, str, str, int]],
    constdata: list[tuple[str, int, str, int]],
) -> Path:
    stub_address = choose_stub_address(text_address, text_max_size, implemented)
    text_regions: list[tuple[str, int, str, list[str]]] = [
        (
            "ER_LINK_STUB",
            stub_address,
            stub_object.name,
            [".text", ".data", ".bss"],
        )
    ]
    for unit, function, object_path in implemented:
        text_regions.append(
            (
                region_name(unit, function),
                int(function["address"], 0),
                object_path.name,
                [".text"],
            )
        )
    text_regions.sort(key=lambda item: item[1])

    load_regions: list[
        tuple[str, int, int, list[tuple[str, int, str, list[str]]]]
    ] = [("LR_0", text_address, text_max_size, text_regions)]
    # Data and constants can lie in the same page, which one load region holds.
    data_loads: dict[int, tuple[int, list[tuple[str, int, str, list[str]]]]] = {}
    entries = [
        (region, address, object_name, [section], size)
        for region, address, object_name, section, size in data
    ] + [
        (region, address, object_name, [".constdata"], size)
        for region, address, object_name, size in constdata
    ]
    for region, address, object_name, sections, size in entries:
        load_address = address & ~0xFFF
        load_end = (address + size + 0xFFF) & ~0xFFF
        old_end, regions = data_loads.get(load_address, (load_end, []))
        regions.append((region, address, object_name, sections))
        data_loads[load_address] = (max(old_end, load_end), regions)
    for load_address, (load_end, regions) in data_loads.items():
        regions.sort(key=lambda item: item[1])
        load_regions.append(
            (
                f"LR_DATA_{load_address:08X}",
                load_address,
                load_end - load_address,
                regions,
            )
        )
    load_regions.sort(key=lambda item: item[1])

    lines: list[str] = []
    for load_name, load_address, load_size, regions in load_regions:
        lines.extend(
            [
                f"{load_name} 0x{load_address:08X} 0x{load_size:08X}",
                "{",
            ]
        )
        for region, address, object_name, sections in regions:
            lines.extend([f"    {region} 0x{address:08X}", "    {"])
            for section in sections:
                lines.append(f"        {object_name} ({section})")
            lines.append("    }")
        lines.append("}")
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return path


def dry_run_report(
    implemented: list[tuple[dict[str, Any], dict[str, Any], Path]],
    objects: Path,
    objdump: str,
    objcopy: str,
) -> int:
    """Print the per-symbol scatter plan without assembling or linking."""
    seen: dict[str, dict[str, Any]] = {}
    for unit, _, _ in implemented:
        seen.setdefault(str(unit["name"]), unit)
    units = sorted(seen.values(), key=lambda unit: str(unit["name"]))
    multi = [unit for unit in units if len(list(unit.get("functions", []))) > 1]
    print(f"implemented translation units: {len(units)}")
    print(f"implemented functions: {len(implemented)}")
    print(f"multi-function TUs: {len(multi)}")
    print("per-symbol scatter plan for multi-function TUs:")
    for unit in multi:
        name = str(unit["name"])
        slug = str(unit.get("slug", name))
        object_path = objects / f"{slug}.o"
        text = None
        for function in unit["functions"]:
            address = int(function["address"], 0)
            size = int(function["size"])
            offset = "missing"
            if function.get("cxx_symbol"):
                if text is None:
                    text, _ = text_and_relocations(objdump, objcopy, object_path)
                start = symbol_offset_for(function, object_path, len(text), objdump)
                if start is not None:
                    offset = f"+0x{start:X}"
            print(
                f"  {region_name(unit, function)} 0x{address:08X} "
                f"{offset} ({size}) {function.get('source_name', '')}"
            )
    print(
        f"planned {len(implemented)} function region(s) at retail addresses; "
        f"multi-function TUs are sliced per symbol"
    )
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--project", type=Path, default=ROOT / "project.json")
    parser.add_argument(
        "--implemented", type=Path, default=ROOT / "config/implemented_tus.json"
    )
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "config/retail_symbols.json"
    )
    parser.add_argument(
        "--code", type=Path, default=ROOT / "build/verify/exefs/code.bin"
    )
    parser.add_argument(
        "--retail-names", type=Path, default=ROOT / "build/verify/symbols.json",
        help="StackTrace symbols used to confirm tail calls armlink replaced by a nop",
    )
    parser.add_argument("--objects", type=Path, default=ROOT / "build/tu-base")
    parser.add_argument(
        "--work-dir", type=Path, default=ROOT / "build/relinked/source-link-probe"
    )
    parser.add_argument(
        "--output", type=Path,
        default=ROOT / "build/relinked/source-link-probe/source-linked.axf",
    )
    parser.add_argument(
        "--dry-run",
        action="store_true",
        help="enumerate implemented functions and print the per-symbol scatter "
        "plan without assembling or linking",
    )
    parser.add_argument(
        "--continue-on-mismatch",
        action="store_true",
        help="report every linked source-section mismatch before returning nonzero",
    )
    parser.add_argument(
        "--unit",
        action="append",
        help="link only the named implemented TU (repeat for multiple units)",
    )
    args = parser.parse_args()

    project = load_json(args.project)
    registry = load_json(args.implemented)
    symbols = load_json(args.symbols)
    layout = load_json(ROOT / "config/retail_layout.json")
    code_path = resolve(args.code)
    objects = resolve(args.objects)
    work_dir = resolve(args.work_dir)
    output = resolve(args.output)
    code = code_path.read_bytes()
    text_address = int(project["code"]["text_address"], 0)
    text_max_size = int(project["code"]["text_max_size"], 0)
    implemented = implemented_functions(registry, objects)
    if args.unit:
        selected = set(args.unit)
        implemented = [
            item for item in implemented
            if str(item[0].get("name")) in selected
            or str(item[0].get("slug", "")) in selected
        ]
        if not implemented:
            raise ValueError("no implemented source functions matched --unit")
    if not implemented:
        raise ValueError("no implemented source functions found")

    objdump = tool("arm-none-eabi-objdump")
    objcopy = tool("arm-none-eabi-objcopy")
    preload_listings(objdump, [object_path for _, _, object_path in implemented])
    if args.dry_run:
        return dry_run_report(implemented, objects, objdump, objcopy)

    assembler = tool("arm-none-eabi-as")
    linker = armlink_path(project)
    work_dir.mkdir(parents=True, exist_ok=True)
    implemented = flatten_template_objects(implemented, work_dir, objdump, objcopy)
    implemented = export_unwritten_locals(implemented, work_dir, objdump, objcopy)
    preload_listings(objdump, [object_path for _, _, object_path in implemented])
    prepared = prepare_objects(
        implemented, objects, work_dir, assembler, objcopy, objdump, code, layout
    )
    preload_listings(objdump, [object_path for _, _, object_path in prepared])
    preload_demangled_names(
        {
            name
            for object_path in {path for _, _, path in prepared}
            for name in undefined_symbol_kinds(objdump, object_path)
        }
    )
    names_path = resolve(args.retail_names)
    elided: set[int] = set()
    inlined: dict[int, tuple[int, int]] = {}
    names = retail_names(names_path) if names_path.is_file() else None
    extra_symbols = retail_external_symbol_addresses(
        prepared,
        code,
        layout,
        objdump,
        objcopy,
        names,
        elided,
        inlined,
    )
    for name, address in constdata_symbol_addresses(
        prepared, code, layout, objdump, objcopy, names
    ).items():
        if extra_symbols.setdefault(name, address) != address:
            raise ValueError(f"conflicting retail address for {name}")
    template_data = template_data_placements(prepared, code, layout, objdump, objcopy)
    prepared, data, data_symbols = source_data_placements(
        prepared,
        code,
        layout,
        objdump,
        objcopy,
        work_dir,
    )
    for name, address in data_symbols.items():
        old = extra_symbols.get(name)
        if old is not None and old != address:
            raise ValueError(
                f"conflicting retail address for {name}: "
                f"0x{old:08X} and 0x{address:08X}"
            )
        extra_symbols[name] = address
    prepared, source_sizes, bounded, object_replacements = bound_overlapping_objects(
        prepared,
        objdump,
        objcopy,
        assembler,
        work_dir,
    )
    data = [
        (
            region,
            address,
            object_replacements.get(object_name, Path(object_name)).name,
            section,
            size,
        )
        for region, address, object_name, section, size in data
    ]
    # A slice can use a template variable that another file in the link defines.
    for object_path in {path for _, _, path in prepared}:
        for name in defined_data_symbols(objdump, object_path) & extra_symbols.keys():
            del extra_symbols[name]
    stub_source = write_symbol_stub(
        symbols,
        prepared,
        work_dir / "link-symbols.s",
        extra_symbols,
    )
    stub_object = work_dir / "link-symbols.o"
    subprocess.run(
        [assembler, relative_to_root(stub_source), "-o", relative_to_root(stub_object)],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    prepared, constdata, constdata_replacements = constdata_placements(
        prepared,
        code,
        text_address,
        layout,
        objdump,
        objcopy,
        assembler,
        work_dir,
    )
    data = [
        (
            region,
            address,
            constdata_replacements.get(object_name, Path(object_name)).name,
            section,
            size,
        )
        for region, address, object_name, section, size in data
    ]
    data.extend(template_data)
    scatter = write_scatter(
        work_dir / "source-link.scat",
        text_address,
        text_max_size,
        prepared,
        stub_object,
        data,
        constdata,
    )

    input_objects = [relative_to_root(object_path) for _, _, object_path in prepared]
    input_objects.append(relative_to_root(stub_object))
    via_file = work_dir / "link-inputs.via"
    via_file.write_text("\n".join(input_objects) + "\n", encoding="utf-8")
    output.parent.mkdir(parents=True, exist_ok=True)
    link_command = [
        str(linker),
        "--no_debug",
        "--scatter",
        relative_to_root(scatter),
        "--output",
        relative_to_root(output),
        "--via",
        relative_to_root(via_file),
    ]
    link_result = subprocess.run(
        link_command,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    if link_result.returncode:
        diagnostics = "\n".join(
            part for part in (link_result.stdout, link_result.stderr) if part
        ).strip()
        raise RuntimeError(
            "armlink failed (exit "
            f"{link_result.returncode}):\n"
            f"{' '.join(link_command)}\n{diagnostics}"
        )

    checked = 0
    mismatches: list[str] = []
    linked_auxiliary = [
        ("data", region, address, size)
        for region, address, _, _, size in data
    ] + [
        ("constdata", region, address, size)
        for region, address, _, size in constdata
    ]
    for kind, region, address, size in linked_auxiliary:
        try:
            retail_offset = image_file_offset(layout, address, size)
        except ValueError:
            continue
        actual = section_contents(objcopy, output, region)
        expected = code[retail_offset : retail_offset + size]
        if actual != expected:
            detail = (
                f"{kind}:{region} @0x{address:08X} "
                f"source={len(actual)} retail={len(expected)}"
            )
            if args.continue_on_mismatch:
                mismatches.append(detail)
                print(f"MISMATCH {detail}")
                continue
            raise ValueError(f"canonical link differs for {detail}")
    for unit, function, _ in prepared:
        region = region_name(unit, function)
        actual = section_contents(objcopy, output, region)
        address = int(function["address"], 0)
        offset = address - text_address
        size = len(actual)
        retail_size = int(function.get("size", size))
        if offset < 0 or offset + retail_size > len(code):
            raise ValueError(f"{unit['name']}: function range lies outside code.bin")
        expected = code[offset : offset + retail_size]
        last_slot = address + retail_size - 4
        if last_slot in elided and actual[-4:] == ARM_BRANCH_NEXT.to_bytes(4, "little"):
            actual = actual[:-4] + ARM_NOP.to_bytes(4, "little")
        for slot in range(address, address + min(len(actual), retail_size), 4):
            if slot not in inlined:
                continue
            callee, instruction = inlined[slot]
            call = 0xEB000000 | ((callee - slot - 8) >> 2 & 0xFFFFFF)
            at = slot - address
            if actual[at : at + 4] == call.to_bytes(4, "little"):
                actual = (
                    actual[:at] + instruction.to_bytes(4, "little") + actual[at + 4 :]
                )
        source_size = source_sizes.get(region, len(actual))
        if region in bounded or actual != expected:
            first_diff = next(
                (
                    index
                    for index, (candidate, retail) in enumerate(zip(actual, expected))
                    if candidate != retail
                ),
                min(len(actual), len(expected)),
            )
            detail = (
                f"{unit['name']}:{function.get('source_name', region)} "
                f"@0x{address:08X} source={source_size} retail={len(expected)} "
                f"first_diff=+0x{first_diff:X}"
            )
            if args.continue_on_mismatch:
                mismatches.append(detail)
                print(f"MISMATCH {detail}")
                continue
            raise ValueError(
                f"{unit['name']}: canonical link differs at +0x{first_diff:X} "
                f"(source={source_size}, retail={len(expected)})"
            )
        checked += 1

    if mismatches:
        print(f"canonical linker checked {checked} matching source-backed function(s)")
        print(f"canonical linker mismatches: {len(mismatches)}")
        print("byte-identical source sections: no")
        print(f"output: {output}")
        return 1
    print(f"canonical linker checked {checked} source-backed function(s)")
    if elided:
        print(f"tail calls into the next function (nop in retail): {len(elided)}")
    if inlined:
        print(f"calls armlink inlined in retail: {len(inlined)}")
    print(f"byte-identical source sections: yes ({checked}/{checked})")
    print(f"output: {output}")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except subprocess.CalledProcessError as error:
        detail = (error.stderr or error.stdout or str(error)).strip()
        print(f"link_source_probe: linker command failed: {detail}")
        raise SystemExit(1)
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"link_source_probe: {error}")
        raise SystemExit(1)
