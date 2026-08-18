#!/usr/bin/env python3
"""Validate the recovered Fates code-image layout and symbol anchors.

This is a layout-evidence gate, not a replacement for the original linker. It
checks the file-backed text/ro/data regions, the zero-filled bss extent, and the
small set of game-owned data/function symbols currently recovered from literal
pools and StackTrace names.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import struct
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def number(value: Any) -> int:
    if value is None:
        raise ValueError("null is not an integer")
    return int(str(value), 0)


def region_for(regions: list[dict[str, Any]], address: int) -> dict[str, Any]:
    for region in regions:
        start = number(region["address"])
        end = start + number(region["max_size"])
        if start <= address < end:
            return region
    raise ValueError(f"address 0x{address:08X} is outside recovered regions")


def find_function_entry(
    entries: list[dict[str, Any]], name: str, address: int
) -> dict[str, Any]:
    matches = [
        entry
        for entry in entries
        if str(entry.get("name", "")).startswith(name + "(")
    ]
    if len(matches) != 1:
        address_matches = [
            entry
            for entry in matches
            if number(entry.get("address", 0)) == address
        ]
        if len(address_matches) == 1:
            return address_matches[0]
        raise ValueError(
            f"expected one StackTrace function beginning {name!r}, found "
            f"{len(matches)} without a unique 0x{address:08X} match"
        )
    return matches[0]

def validate_abi(
    abi: dict[str, Any],
    regions: list[dict[str, Any]],
    entries: list[dict[str, Any]],
) -> int:
    checked_fields = 0
    for structure in abi.get("structures", []):
        previous_offset = -1
        for field in structure.get("fields", []):
            offset = number(field["offset"])
            if offset <= previous_offset:
                raise ValueError(
                    f"{structure['name']}: ABI field offsets are not ascending"
                )
            previous_offset = offset
            evidence = field.get("evidence", {})
            function_address = evidence.get("function")
            if function_address is None:
                raise ValueError(
                    f"{structure['name']}.{field['name']}: missing evidence function"
                )
            function_address_int = number(function_address)
            region_for(regions, function_address_int)
            if not any(
                number(entry.get("address", 0)) == function_address_int
                for entry in entries
            ):
                raise ValueError(
                    f"{structure['name']}.{field['name']}: evidence function "
                    f"0x{function_address_int:08X} is absent from StackTrace symbols"
                )
            if not str(evidence.get("instruction", "")).strip():
                raise ValueError(
                    f"{structure['name']}.{field['name']}: missing instruction evidence"
                )
            checked_fields += 1
    return checked_fields


def validate(
    code_path: Path,
    layout: dict[str, Any],
    symbols: dict[str, Any],
    project: dict[str, Any],
    stack_symbols: dict[str, Any],
    abi: dict[str, Any],
) -> tuple[int, int, int]:
    code = resolve(code_path).read_bytes()
    regions = list(layout["regions"])
    if not regions:
        raise ValueError("layout has no regions")

    expected_file_size = 0
    previous_end = None
    for region in regions:
        address = number(region["address"])
        max_size = number(region["max_size"])
        size = number(region["size"])
        if size > max_size:
            raise ValueError(f"{region['name']}: size exceeds max_size")
        if previous_end is not None and address != previous_end:
            raise ValueError(
                f"{region['name']}: address 0x{address:08X} does not follow "
                f"previous region at 0x{previous_end:08X}"
            )
        previous_end = address + max_size
        file_offset = region.get("file_offset")
        if file_offset is None:
            continue
        file_offset_int = number(file_offset)
        if file_offset_int != address - number(layout["image_base"]):
            raise ValueError(
                f"{region['name']}: file offset does not equal address-image_base"
            )
        if file_offset_int != expected_file_size:
            raise ValueError(
                f"{region['name']}: file offset 0x{file_offset_int:X} is not the "
                f"next packed offset 0x{expected_file_size:X}"
            )
        expected_file_size += max_size

    if len(code) != expected_file_size:
        raise ValueError(
            f"code.bin is {len(code):#x} bytes; recovered packed image is "
            f"{expected_file_size:#x} bytes"
        )
    if len(code) != number(layout["image_size"]):
        raise ValueError("layout image_size does not match code.bin")

    project_code = project["code"]
    project_fields = {
        "text": ("text_address", "text_size", "text_max_size"),
        "ro": ("ro_address", "ro_size", "ro_max_size"),
        "data": ("data_address", "data_size", "data_max_size"),
        "bss": ("bss_address", "bss_size", None),
    }
    for region_name, fields in project_fields.items():
        region = next(r for r in regions if r["name"] == region_name)
        address_field, size_field, max_field = fields
        if address_field in project_code and number(project_code[address_field]) != number(
            region["address"]
        ):
            raise ValueError(f"project code {address_field} disagrees with layout")
        if size_field in project_code and number(project_code[size_field]) != number(
            region["size"]
        ):
            raise ValueError(f"project code {size_field} disagrees with layout")
        if max_field and max_field in project_code and number(project_code[max_field]) != number(
            region["max_size"]
        ):
            raise ValueError(f"project code {max_field} disagrees with layout")

    entries = list(stack_symbols.get("entries", []))
    checked_fields = validate_abi(abi, regions, entries)
    checked_functions = 0
    checked_objects = 0
    for symbol in symbols.get("symbols", []):
        name = str(symbol["name"])
        address = number(symbol["address"])
        region = region_for(regions, address)
        expected_section = symbol.get("section")
        if expected_section and region["name"] != expected_section:
            raise ValueError(
                f"{name}: address 0x{address:08X} is in {region['name']}, "
                f"not {expected_section}"
            )

        if symbol.get("kind") == "function":
            entry = find_function_entry(entries, name, address)
            if number(entry["address"]) != address:
                raise ValueError(
                    f"{name}: StackTrace address 0x{number(entry['address']):08X} "
                    f"does not match 0x{address:08X}"
                )
            checked_functions += 1
            continue

        if symbol.get("kind") != "object":
            raise ValueError(f"{name}: unknown symbol kind {symbol.get('kind')!r}")
        evidence = symbol.get("evidence", {})
        literal_pool = evidence.get("literal_pool")
        if literal_pool is not None:
            literal_address = number(literal_pool)
            image_base = number(layout["image_base"])
            offset = literal_address - image_base
            if offset < 0 or offset + 4 > len(code):
                raise ValueError(f"{name}: literal pool is outside code.bin")
            actual = struct.unpack_from("<I", code, offset)[0]
            if actual != address:
                raise ValueError(
                    f"{name}: literal pool 0x{literal_address:08X} contains "
                    f"0x{actual:08X}, expected 0x{address:08X}"
                )
        value = symbol.get("value")
        if value is not None:
            if region.get("file_offset") is None:
                raise ValueError(f"{name}: byte value cannot be checked in bss")
            offset = number(region["file_offset"]) + address - number(region["address"])
            if isinstance(value, str):
                expected = value.encode("ascii") + b"\0"
            elif isinstance(value, list):
                type_name = str(symbol.get("type", ""))
                if "short" in type_name:
                    fmt, mask = "H", 0xFFFF
                elif "char" in type_name:
                    fmt, mask = "B", 0xFF
                else:
                    fmt, mask = "I", 0xFFFFFFFF
                expected = b"".join(
                    struct.pack(f"<{fmt}", number(item) & mask) for item in value
                )
            else:
                expected = struct.pack("<I", number(value) & 0xFFFFFFFF)
            if code[offset : offset + len(expected)] != expected:
                raise ValueError(f"{name}: recovered object value does not match code.bin")
        checked_objects += 1

    return checked_functions, checked_objects, checked_fields


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--code", type=Path, default=ROOT / "build/verify/exefs/code.bin")
    parser.add_argument("--layout", type=Path, default=ROOT / "config/retail_layout.json")
    parser.add_argument("--symbols", type=Path, default=ROOT / "config/retail_symbols.json")
    parser.add_argument("--abi", type=Path, default=ROOT / "config/abi_layout.json")
    parser.add_argument("--project", type=Path, default=ROOT / "project.json")
    parser.add_argument(
        "--stack-symbols",
        type=Path,
        default=ROOT / "build/verify/symbols.json",
        help="StackTrace-derived symbols.json used to verify function anchors",
    )
    args = parser.parse_args()
    functions, objects, fields = validate(
        args.code,
        load_json(args.layout),
        load_json(args.symbols),
        load_json(args.project),
        load_json(args.stack_symbols),
        load_json(args.abi),
    )
    print(f"validated retail layout: {resolve(args.code)}")
    print(
        f"validated {functions} function anchor(s), {objects} data anchor(s), "
        f"and {fields} ABI field anchor(s)"
    )
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, json.JSONDecodeError) as error:
        print(f"validate_retail_layout: {error}")
        raise SystemExit(1)
