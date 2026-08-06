#!/usr/bin/env python3
"""Apply relocation-free source objects to a retail code.bin copy.

This is a safe intermediate link check: source object .text is patched only when
its .text has no relocations and exactly matches the retail function bytes. A
full final link still requires the original data/section layout and linker.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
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


def object_text(objcopy: str, objdump: str, object_path: Path) -> bytes | None:
    relocations = subprocess.run(
        [objdump, "-r", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
    if "RELOCATION RECORDS FOR [.text]" in relocations:
        return None

    with tempfile.TemporaryDirectory(prefix="fates-text-") as directory:
        binary = Path(directory) / "text.bin"
        subprocess.run(
            [objcopy, "-O", "binary", "-j", ".text", str(object_path), str(binary)],
            check=True,
            capture_output=True,
            text=True,
        )
        return binary.read_bytes()


def implemented_functions(registry: dict[str, Any]) -> list[tuple[dict[str, Any], dict[str, Any]]]:
    result = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        functions = list(unit.get("functions", []))
        if len(functions) != 1:
            raise ValueError(
                f"{unit.get('name')}: safe patching requires exactly one function per TU"
            )
        result.append((unit, functions[0]))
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
    parser.add_argument(
        "--require-all",
        action="store_true",
        help="fail when an implemented TU contains .text relocations",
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
    skipped: list[str] = []
    patched: list[str] = []

    for unit, function in implemented_functions(registry):
        name = str(unit["name"])
        object_path = objects / f"{unit.get('slug', name)}.o"
        if not object_path.is_file():
            raise FileNotFoundError(f"{name}: source object not found: {object_path}")
        text = object_text(objcopy, objdump, object_path)
        if text is None:
            skipped.append(f"{name} (.text relocations)")
            continue

        address = int(function["address"], 0)
        size = int(function["size"])
        offset = address - text_address
        if offset < 0 or offset + size > len(code):
            raise ValueError(f"{name}: function range lies outside code.bin")
        if len(text) != size:
            raise ValueError(
                f"{name}: source .text is {len(text)} bytes, expected {size}"
            )
        retail = bytes(code[offset : offset + size])
        if text != retail:
            raise ValueError(f"{name}: source .text does not match retail bytes")
        code[offset : offset + size] = text
        patched.append(name)

    if args.require_all and skipped:
        raise RuntimeError("unpatchable implemented TUs: " + ", ".join(skipped))

    output_path.parent.mkdir(parents=True, exist_ok=True)
    output_path.write_bytes(code)
    print(f"validated and patched {len(patched)} relocation-free TU(s)")
    for item in patched:
        print(f"  patched {item}")
    if skipped:
        print(f"skipped {len(skipped)} TU(s) with relocations")
        for item in skipped:
            print(f"  skipped {item}")
    print(f"output: {output_path}")
    print(f"byte-identical to retail: {'yes' if bytes(code) == original else 'no'}")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"patch_retail_code: {error}")
        raise SystemExit(1)
