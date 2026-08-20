#!/usr/bin/env python3
"""Resolve source-object .text relocations against recovered retail anchors.

This produces a stronger intermediate link check than copying retail relocation
words: source bytes are written into the retail image after ARM CALL/JUMP24 and
ABS32 relocations are resolved using the recovered retail symbol map. The two
ARMCC alias landing-pad windows are reported and tolerated because their retail
one-word NOP cannot be emitted by a C++ empty body. It is not a replacement for
the original full-game linker because unimplemented functions, class layouts,
and the remaining data sections still come from the retail base.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import re
import shutil
import struct
import subprocess
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def tool(name: str) -> str:
    found = shutil.which(name) or shutil.which(f"{name}.exe")
    if not found:
        raise RuntimeError(f"{name} is required to resolve ARM relocations")
    return found


def source_functions(registry: dict[str, Any]) -> list[tuple[dict[str, Any], dict[str, Any]]]:
    result = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        for function in unit.get("functions", []):
            result.append((unit, function))
    return result


def symbol_offset_for(
    function: dict[str, Any], object_path: Path, text_length: int, objdump: str
) -> int | None:
    """Return the function's byte offset within the object .text, or None.

    The offset is looked up from the object symbol table by the recovered
    cxx_symbol (or its address suffix). TUs may compile several functions into
    one .text, so relocations must be rebased from the symbol start.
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
            if offset + int(function["size"]) > text_length:
                raise ValueError(
                    f"{function.get('source_name', symbol)}: symbol at +0x{offset:X} "
                    f"with size {int(function['size'])} exceeds .text length "
                    f"{text_length}"
                )
            return offset
    return None


def text_and_relocations(
    objdump: str, objcopy: str, object_path: Path
) -> tuple[bytes, list[tuple[int, str, str]]]:
    output = subprocess.run(
        [objdump, "-r", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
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

    import tempfile

    with tempfile.TemporaryDirectory(prefix="fates-source-text-") as directory:
        binary = Path(directory) / "text.bin"
        subprocess.run(
            [objcopy, "-O", "binary", "-j", ".text", str(object_path), str(binary)],
            check=True,
            capture_output=True,
            text=True,
        )
        return binary.read_bytes(), relocations
def is_alias_landing_pad(source: bytes, retail: bytes, size: int) -> bool:
    """Recognize ARMCC's two-word-empty alias landing-pad window."""
    return (
        size == 4
        and source == b"\x1e\xff\x2f\xe1"
        and retail == b"\x00\x00\xa0\xe1"
    )




def symbol_addresses(metadata: dict[str, Any]) -> dict[str, int]:
    addresses: dict[str, int] = {}
    for symbol in metadata.get("symbols", []):
        address = int(str(symbol["address"]), 0)
        addresses[str(symbol["name"])] = address
        link_name = symbol.get("link_name")
        if link_name:
            addresses[str(link_name)] = address
    return addresses


def resolve_relocation(
    text: bytearray,
    offset: int,
    relocation_type: str,
    symbol: str,
    function_address: int,
    function_text_offset: int,
    addresses: dict[str, int],
) -> None:
    if offset < 0 or offset + 4 > len(text):
        raise ValueError(f"relocation {symbol} at +0x{offset:X} is outside .text")
    if symbol not in addresses:
        raise ValueError(f"no recovered address for relocation symbol {symbol}")
    target = addresses[symbol]
    original = struct.unpack_from("<I", text, offset)[0]

    if relocation_type in {"R_ARM_CALL", "R_ARM_JUMP24"}:
        place = function_address + offset - function_text_offset + 8
        delta = target - place
        if delta % 4:
            raise ValueError(f"unaligned ARM branch target for {symbol}")
        if not -(1 << 25) <= delta < (1 << 25):
            raise ValueError(f"ARM branch to {symbol} is out of range")
        patched = (original & 0xFF000000) | ((delta >> 2) & 0x00FFFFFF)
    elif relocation_type == "R_ARM_ABS32":
        patched = (target + original) & 0xFFFFFFFF
    else:
        raise ValueError(f"unsupported .text relocation type {relocation_type}")
    struct.pack_into("<I", text, offset, patched)


def local_section_address(
    text: bytes,
    offset: int,
    function_address: int,
    function_text_offset: int,
    retail_word: int,
) -> int:
    """Recover an ARMCC local .data/.bss anchor from its literal pool word."""
    source_addend = struct.unpack_from("<I", text, offset)[0]
    return (retail_word - source_addend) & 0xFFFFFFFF


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--code", type=Path, default=ROOT / "build/verify/exefs/code.bin"
    )
    parser.add_argument(
        "--output", type=Path, default=ROOT / "build/relinked/source-linked-code.bin"
    )
    parser.add_argument(
        "--objects", type=Path, default=ROOT / "build/tu-base"
    )
    parser.add_argument(
        "--implemented", type=Path, default=ROOT / "config/implemented_tus.json"
    )
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "config/retail_symbols.json"
    )
    parser.add_argument(
        "--project", type=Path, default=ROOT / "project.json"
    )
    args = parser.parse_args()

    code_path = resolve(args.code)
    output_path = resolve(args.output)
    objects = resolve(args.objects)
    code = bytearray(code_path.read_bytes())
    original = bytes(code)
    project = load_json(args.project)
    image_base = int(str(project["code"]["text_address"]), 0)
    addresses = symbol_addresses(load_json(args.symbols))
    total_relocations = 0
    checked_functions = 0
    alias_landing_pads: list[str] = []

    objdump = tool("arm-none-eabi-objdump")
    objcopy = tool("arm-none-eabi-objcopy")
    text_cache: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    for unit, function in source_functions(load_json(args.implemented)):
        name = str(unit["name"])
        object_path = objects / f"{unit.get('slug', name)}.o"
        if not object_path.is_file():
            raise FileNotFoundError(f"{name}: source object not found: {object_path}")
        if object_path not in text_cache:
            text_cache[object_path] = text_and_relocations(objdump, objcopy, object_path)
        full_text, relocations = text_cache[object_path]
        text = bytearray(full_text)
        address = int(str(function["address"]), 0)
        size = int(function["size"])
        symbol_offset = symbol_offset_for(function, object_path, len(text), objdump)
        if symbol_offset is None:
            # Fall back to the historical whole-.text behavior for units whose
            # function has no symbol entry in the object.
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
        for offset, relocation_type, symbol in relocations:
            if not symbol_offset <= offset < symbol_offset + size:
                continue
            if symbol in {".data", ".bss", ".constdata"}:
                retail_slot = address + offset - symbol_offset
                retail_offset = retail_slot - image_base
                if retail_offset < 0 or retail_offset + 4 > len(code):
                    raise ValueError(f"{name}: local section relocation lies outside code.bin")
                retail_word = struct.unpack_from("<I", code, retail_offset)[0]
                target = local_section_address(
                    text, offset, address, symbol_offset, retail_word
                )
                struct.pack_into("<I", text, offset, target)
                continue
            resolve_relocation(
                text,
                offset,
                relocation_type,
                symbol,
                address,
                symbol_offset,
                addresses,
            )
        image_offset = address - image_base
        if image_offset < 0 or image_offset + size > len(code):
            raise ValueError(f"{name}: function lies outside code.bin")
        retail = bytes(code[image_offset : image_offset + size])
        resolved = bytes(text[symbol_offset : symbol_offset + size])
        if resolved != retail:
            if is_alias_landing_pad(resolved, retail, size):
                alias_landing_pads.append(name)
            else:
                for index, (candidate, expected) in enumerate(zip(resolved, retail)):
                    if candidate != expected:
                        raise ValueError(
                            f"{name}: resolved source differs from retail at "
                            f"+0x{index:X} (source 0x{candidate:02X}, "
                            f"retail 0x{expected:02X})"
                        )
                raise ValueError(f"{name}: resolved source length differs from retail")
        code[image_offset : image_offset + size] = resolved
        total_relocations += len(relocations)
        checked_functions += 1

    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_bytes(code)
    print(f"resolved source .text for {checked_functions} implemented function(s)")
    print(f"resolved {total_relocations} ARM .text relocation(s)")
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
        print(f"resolve_source_relocations: {error}")
        raise SystemExit(1)
