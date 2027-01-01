#!/usr/bin/env python3
"""Generate Fates TU inventory and raw retail target objects."""

from __future__ import annotations

import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
from typing import Any

ROOT = Path(__file__).resolve().parents[1]
_SAFE_NAME = re.compile(r"[^A-Za-z0-9_.-]+")


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(path.read_text(encoding="utf-8"))


def write_json(path: Path, document: dict[str, Any]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(document, indent=2) + "\n", encoding="utf-8")


def unit_key(entry: dict[str, Any]) -> str:
    if entry["label"] == "fn_005090E4":
        return "ActFuncRange"
    name = str(entry["name"])
    if name.startswith((".ARM", "__", "x$", "_", "virtual ")):
        return "runtime"
    if name.startswith(("std::", "__rw::", "mw::")):
        return "runtime"
    qualified = name.split("(", 1)[0]
    if "::" in qualified:
        return qualified.split("::", 1)[0]
    return "global"


def unit_slug(name: str) -> str:
    slug = _SAFE_NAME.sub("_", name).strip("_.") or "unit"
    if slug == name:
        return slug
    digest = hashlib.sha1(name.encode("utf-8")).hexdigest()[:8]
    return f"{slug[:64]}_{digest}"


def old_units(path: Path) -> list[dict[str, Any]]:
    if not path.is_file():
        return []
    document = load_json(path)
    return list(document.get("translation_units", document.get("units", [])))


def implemented_units(
    manifest_path: Path, registry_path: Path | None = None
) -> dict[str, dict[str, Any]]:
    result: dict[str, dict[str, Any]] = {}
    # The registry is authoritative. The previous manifest is only a fallback:
    # merging both would keep stale entries for renamed or removed units.
    if registry_path is not None and registry_path.is_file():
        candidates = old_units(registry_path)
    else:
        candidates = old_units(manifest_path)
    for unit in candidates:
        state = unit.get("state", "implemented" if unit.get("source") else "inventory")
        if state != "implemented" or not unit.get("source"):
            continue
        normalized = dict(unit)
        normalized["state"] = "implemented"
        normalized["name"] = str(unit["name"])
        normalized["slug"] = str(unit.get("slug", unit_slug(normalized["name"])))
        result[normalized["name"]] = normalized
    return result


def build_units(
    entries: list[dict[str, Any]],
    old_manifest: Path,
    implementation_registry: Path | None = None,
) -> tuple[list[dict[str, Any]], int]:
    preserved = implemented_units(old_manifest, implementation_registry)
    grouped: dict[str, list[str]] = {}
    entry_by_label = {str(entry["label"]): entry for entry in entries}
    for entry in entries:
        key = unit_key(entry)
        grouped.setdefault(key, []).append(str(entry["label"]))

    implemented_labels: set[str] = set()
    units: list[dict[str, Any]] = []
    for name, unit in preserved.items():
        functions = list(unit.get("functions", []))
        if not functions:
            raise ValueError(f"implemented TU {name} has no functions")
        for function in functions:
            label = str(function["label"])
            if label not in entry_by_label:
                raise ValueError(f"implemented TU {name} references unknown {label}")
            if label in implemented_labels:
                raise ValueError(f"implemented function appears twice: {label}")
            implemented_labels.add(label)
        unit["function_count"] = len(functions)
        units.append(unit)

    for name in sorted(grouped):
        labels = [label for label in grouped[name] if label not in implemented_labels]
        if not labels:
            continue
        output_name = name
        if output_name in preserved:
            output_name = f"{name}.inventory"
        units.append(
            {
                "name": output_name,
                "slug": unit_slug(output_name),
                "state": "inventory",
                "function_count": len(labels),
                "function_labels": labels,
            }
        )

    units.sort(key=lambda unit: (unit["state"] != "implemented", unit["name"]))
    used_slugs: set[str] = set()
    for unit in units:
        slug = str(unit["slug"])
        candidate = slug
        if candidate.casefold() in used_slugs:
            digest = hashlib.sha1(str(unit["name"]).encode("utf-8")).hexdigest()[:8]
            candidate = f"{slug[:64]}_{digest}"
            suffix = 2
            while candidate.casefold() in used_slugs:
                candidate = f"{slug[:56]}_{digest}_{suffix}"
                suffix += 1
        unit["slug"] = candidate
        used_slugs.add(candidate.casefold())
    return units, len(implemented_labels)


def unit_labels(unit: dict[str, Any]) -> list[str]:
    if unit["state"] == "implemented":
        return [str(function["label"]) for function in unit.get("functions", [])]
    return [str(label) for label in unit.get("function_labels", [])]


def function_symbol(unit: dict[str, Any], label: str) -> str:
    if unit["state"] != "implemented":
        return label
    for function in unit.get("functions", []):
        if str(function["label"]) == label:
            return str(function.get("cxx_symbol", function.get("c_name", label)))
    return label


def byte_rows(data: bytes) -> list[str]:
    word_end = len(data) - (len(data) % 4)
    rows = [
        f"    .inst 0x{int.from_bytes(data[offset : offset + 4], 'little'):08X}"
        for offset in range(0, word_end, 4)
    ]
    if word_end != len(data):
        rows.append(
            "    .byte " + ",".join(f"0x{value:02X}" for value in data[word_end:])
        )
    return rows


def generate_target_objects(
    units: list[dict[str, Any]],
    entries: list[dict[str, Any]],
    code_path: Path,
    target_dir: Path,
) -> dict[str, str]:
    assembler = shutil.which("arm-none-eabi-as") or shutil.which("arm-none-eabi-as.exe")
    clang = shutil.which("clang") or shutil.which("clang.exe")
    if assembler is None and clang is None:
        raise ValueError("GNU ARM assembler or clang is required to generate raw ARM target objects")
    code = code_path.read_bytes()
    project = load_json(ROOT / "project.json")
    text_start = int(project["code"]["text_address"], 0)
    entry_by_label = {str(entry["label"]): entry for entry in entries}
    target_dir.mkdir(parents=True, exist_ok=True)
    for existing in target_dir.iterdir():
        if existing.is_file() and existing.suffix.lower() in {".s", ".o"}:
            existing.unlink()
    target_paths: dict[str, str] = {}
    for unit in units:
        assembly_path = target_dir / f"{unit['slug']}.s"
        object_path = target_dir / f"{unit['slug']}.o"
        lines = [".syntax unified", ".arch armv6k", ".arm", ".text"]
        for label in sorted(
            unit_labels(unit), key=lambda item: int(entry_by_label[item]["address"])
        ):
            entry = entry_by_label[label]
            address = int(entry["address"])
            size = int(entry["size"])
            offset = address - text_start
            raw = code[offset : offset + size]
            if offset < 0 or len(raw) != size:
                raise ValueError(
                    f"{label}: code range 0x{address:08X}+0x{size:X} is outside "
                    f"{code_path}"
                )
            symbol = function_symbol(unit, label)
            lines.extend(
                [
                    f".global {symbol}",
                    f".type {symbol}, %function",
                    f"{symbol}:",
                    *byte_rows(raw),
                    f".size {symbol}, .-{symbol}",
                ]
            )
        assembly_path.write_text("\n".join(lines) + "\n", encoding="utf-8")
        if assembler is not None:
            command = [
                assembler,
                "-march=armv6k",
                "-mfpu=vfpv2",
                "-o",
                str(object_path),
                str(assembly_path),
            ]
        else:
            command = [
                clang,
                "--target=arm-none-eabi",
                "-mcpu=mpcore",
                "-mfpu=vfpv2",
                "-c",
                "-x",
                "assembler",
                str(assembly_path),
                "-o",
                str(object_path),
            ]
        subprocess.run(command, check=True, cwd=ROOT)
        target_paths[unit["name"]] = object_path.relative_to(ROOT).as_posix()
    return target_paths


def build_objdiff(
    units: list[dict[str, Any]], target_paths: dict[str, str]
) -> dict[str, Any]:
    def unit_config(unit: dict[str, Any]) -> dict[str, Any]:
        config: dict[str, Any] = {
            "name": unit["name"],
            "target_path": target_paths.get(unit["name"]),
            "metadata": {
                "auto_generated": unit["state"] == "inventory",
                "complete": False,
            },
        }
        if unit["state"] == "implemented":
            config["base_path"] = f"build/tu-base/{unit['slug']}.o"
        return config

    return {
        "$schema": "https://raw.githubusercontent.com/encounter/objdiff/main/config.schema.json",
        "build_target": False,
        "build_base": False,
        "watch_patterns": [
            "src/**/*",
            "include/**/*",
            "asm/**/*",
            "config/**/*",
            "tools/**/*.py",
            "project.json",
        ],
        "ignore_patterns": [
            "build/**/*",
            ".venv/**/*",
            "tools/m2c/**/*",
            "tools/armcc/**/*",
        ],
        "units": [unit_config(unit) for unit in units],
    }




def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "build/verify/symbols.json"
    )
    parser.add_argument(
        "--manifest", type=Path, default=ROOT / "config/translation_units.json"
    )
    parser.add_argument(
        "--implemented",
        type=Path,
        default=ROOT / "config/implemented_tus.json",
        help="registry of source-backed translation units",
    )
    parser.add_argument(
        "--objdiff", type=Path, default=ROOT / "objdiff.json"
    )
    parser.add_argument(
        "--code", type=Path, default=ROOT / "build/verify/exefs/code.bin"
    )
    parser.add_argument(
        "--target-dir", type=Path, default=ROOT / "build/tu-targets"
    )
    parser.add_argument(
        "--no-target-objects",
        action="store_true",
        help="only write manifests; do not assemble raw retail target objects",
    )
    args = parser.parse_args()

    symbols_path = resolve(args.symbols)
    manifest_path = resolve(args.manifest)
    implementation_registry = resolve(args.implemented)
    objdiff_path = resolve(args.objdiff)
    code_path = resolve(args.code)
    target_dir = resolve(args.target_dir)
    symbols = load_json(symbols_path)
    project = load_json(ROOT / "project.json")
    entries = list(symbols["entries"])
    units, implemented_count = build_units(
        entries, manifest_path, implementation_registry
    )
    labels = [
        label
        for unit in units
        for label in (
            [str(function["label"]) for function in unit.get("functions", [])]
            if unit["state"] == "implemented"
            else unit["function_labels"]
        )
    ]
    if len(labels) != len(set(labels)):
        raise ValueError("generated TU inventory contains duplicate function labels")
    if set(labels) != {str(entry["label"]) for entry in entries}:
        raise ValueError("generated TU inventory does not cover the complete symbol set")
    target_paths = (
        {}
        if args.no_target_objects
        else generate_target_objects(units, entries, code_path, target_dir)
    )

    zero_size_count = sum(int(entry["size"]) == 0 for entry in entries)
    manifest = {
        "version": 2,
        "generated_by": "tools/generate_tu_inventory.py",
        "symbol_source": "build/verify/symbols.json",
        "complete_inventory": True,
        "exact_retail_boundaries": False,
        "grouping": {
            "strategy": "outermost demangled namespace or class, with runtime/global buckets",
            "note": "StackTrace does not preserve original source-file boundaries; inventory units are logical decomp groups.",
        },
        "compiler": project["compiler"]["id"],
        "flags": project["compiler"]["flags"],
        "function_count": len(entries),
        "zero_size_symbol_count": zero_size_count,
        "objdiff_function_count": len(entries) - zero_size_count,
        "implemented_function_count": implemented_count,
        "translation_unit_count": len(units),
        "translation_units": units,
    }
    write_json(manifest_path, manifest)
    write_json(objdiff_path, build_objdiff(units, target_paths))
    print(
        f"generated {len(units)} logical TUs for {len(entries)} functions "
        f"({implemented_count} implemented functions)"
    )
    print(f"wrote {manifest_path}")
    print(f"wrote {objdiff_path}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
