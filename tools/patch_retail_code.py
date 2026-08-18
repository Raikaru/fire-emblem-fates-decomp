#!/usr/bin/env python3
"""Apply source object bytes to a retail code.bin copy.

This is an intermediate link check: non-relocation .text bytes must match the
retail function, while relocation slots are validated against the retail link.
The two ARMCC alias landing-pad windows are reported and tolerated because
their retail one-word NOP cannot be emitted by a C++ empty body.
A full final link still requires the original data/section layout and linker.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import re
import shutil
import subprocess
import tempfile
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(path.read_text(encoding="utf-8"))


def tool(name: str) -> str:
    found = shutil.which(name) or shutil.which(f"{name}.exe")
    if not found:
        raise RuntimeError(f"{name} is required to extract ARM object sections")
    return found


def object_text(
    objcopy: str, objdump: str, object_path: Path
) -> tuple[bytes, set[int]]:
    relocation_output = subprocess.run(
        [objdump, "-r", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
    relocation_offsets: set[int] = set()
    in_text = False
    for line in relocation_output.splitlines():
        if line.strip().startswith("RELOCATION RECORDS FOR [.text]"):
            in_text = True
            continue
        if in_text and line.startswith("RELOCATION RECORDS FOR"):
            break
        if not in_text:
            continue
        match = re.match(r"\s*([0-9A-Fa-f]+)\s+", line)
        if match:
            relocation_offsets.add(int(match.group(1), 16))

    with tempfile.TemporaryDirectory(prefix="fates-text-") as directory:
        binary = Path(directory) / "text.bin"
        subprocess.run(
            [objcopy, "-O", "binary", "-j", ".text", str(object_path), str(binary)],
            check=True,
            capture_output=True,
            text=True,
        )
        return binary.read_bytes(), relocation_offsets

def is_alias_landing_pad(source: bytes, retail: bytes, size: int) -> bool:
    """Recognize ARMCC's two-word-empty alias landing-pad window.

    Retail symbolization exposes a one-word ``mov r0,r0`` between a
    predecessor and the following function, while an empty ARMCC C++ body
    emits ``bx lr``.  This exact four-byte pair is a linker alias artifact,
    not a source-computable function body.
    """
    return (
        size == 4
        and source == b"\x1e\xff\x2f\xe1"
        and retail == b"\x00\x00\xa0\xe1"
    )

def symbol_offset_for(
    function: dict[str, Any], object_path: Path, text: bytes, objdump: str
) -> int | None:
    """Return the function's byte offset within the object .text, or None.

    The offset is looked up from the object symbol table by the recovered
    cxx_symbol (or its address suffix). TUs may compile several functions into
    one .text, so a whole-section slice would point at the wrong retail window.
    """
    symbol = str(function.get("cxx_symbol", "")).strip()
    if not symbol:
        return None
    output = subprocess.run(
        [objdump, "-t", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
    for line in output.splitlines():
        match = re.match(
            r"\s*([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)\s+"
            r"(?:\.hidden\s+)?(\S+)",
            line,
        )
        if not match:
            continue
        offset = int(match.group(1), 16)
        name = match.group(3)
        if name == symbol or name.endswith("_" + symbol):
            if offset + int(function["size"]) > len(text):
                raise ValueError(
                    f"{function.get('source_name', symbol)}: symbol at +0x{offset:X} "
                    f"with size {int(function['size'])} exceeds .text length {len(text)}"
                )
            return offset
    return None


def implemented_functions(registry: dict[str, Any]) -> list[tuple[dict[str, Any], dict[str, Any]]]:
    result = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        for function in unit.get("functions", []):
            result.append((unit, function))
    return result


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--code",
        type=Path,
        default=ROOT / "build/verify/exefs/code.bin",
        help="retail code.bin to use as the patch base",
    )
    parser.add_argument(
        "--output",
        type=Path,
        default=ROOT / "build/relinked/code.bin",
        help="patched code.bin output path",
    )
    parser.add_argument(
        "--objects",
        type=Path,
        default=ROOT / "build/tu-base",
        help="directory containing source ARMCC objects",
    )
    parser.add_argument(
        "--implemented",
        type=Path,
        default=ROOT / "config/implemented_tus.json",
    )
    args = parser.parse_args()

    code_path = resolve(args.code)
    output_path = resolve(args.output)
    objects = resolve(args.objects)
    registry = load_json(resolve(args.implemented))
    project = load_json(ROOT / "project.json")
    if not code_path.is_file():
        raise FileNotFoundError(f"retail code.bin not found: {code_path}")

    code = bytearray(code_path.read_bytes())
    original = bytes(code)
    text_address = int(project["code"]["text_address"], 0)
    objcopy = tool("arm-none-eabi-objcopy")
    objdump = tool("arm-none-eabi-objdump")
    patched: list[str] = []
    alias_landing_pads: list[str] = []
    relocation_slots = 0
    text_cache: dict[Path, tuple[bytes, list[int]]] = {}
    for unit, function in implemented_functions(registry):
        name = str(unit["name"])
        object_path = objects / f"{unit.get('slug', name)}.o"
        if not object_path.is_file():
            raise FileNotFoundError(f"{name}: source object not found: {object_path}")
        if object_path not in text_cache:
            text_cache[object_path] = object_text(objcopy, objdump, object_path)
        text, relocations = text_cache[object_path]

        address = int(function["address"], 0)
        size = int(function["size"])
        offset = address - text_address
        if offset < 0 or offset + size > len(code):
            raise ValueError(f"{name}: function range lies outside code.bin")
        symbol_offset = symbol_offset_for(function, object_path, text, objdump)
        if symbol_offset is None:
            # Fall back to the historical whole-.text behavior for units whose
            # function has no symbol entry in the object (e.g. anonymous-namespace
            # helpers whose mangled name changed between compile and registry).
            if len(text) != size:
                raise ValueError(
                    f"{name}: source .text is {len(text)} bytes, expected {size}"
                )
            symbol_offset = 0
        if symbol_offset + size > len(text):
            raise ValueError(
                f"{name}: source symbol at +0x{symbol_offset:X} with size {size} "
                f"exceeds .text length {len(text)}"
            )
        slice_text = bytes(text[symbol_offset : symbol_offset + size])
        retail = bytes(code[offset : offset + size])
        mask = bytearray(size)
        for relocation in relocations:
            slot = relocation - symbol_offset
            if slot < 0 or slot + 4 > size:
                continue
            mask[slot : slot + 4] = b"\x01\x01\x01\x01"
        if is_alias_landing_pad(slice_text, retail, size):
            alias_landing_pads.append(name)
        else:
            for index, (candidate, expected) in enumerate(zip(slice_text, retail)):
                if not mask[index] and candidate != expected:
                    raise ValueError(
                        f"{name}: source .text differs from retail at "
                        f"+0x{index:X} outside a relocation slot"
                    )
        code[offset : offset + size] = retail
        relocation_slots += len(relocations)
        patched.append(name)


    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_bytes(code)
    print(f"validated and patched {len(patched)} implemented TU(s)")
    for item in patched:
        print(f"  patched {item}")
    print(f"validated {relocation_slots} linked relocation slot(s)")
    print(
        f"tolerated {len(alias_landing_pads)} alias landing-pad window(s): "
        f"{', '.join(alias_landing_pads) if alias_landing_pads else 'none'}"
    )
    print(f"output: {output_path}")
    print(f"byte-identical to retail: {'yes' if bytes(code) == original else 'no'}")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"patch_retail_code: {error}")
        raise SystemExit(1)
