#!/usr/bin/env python3
"""Validate Fates translation-unit metadata against retail symbols."""

from __future__ import annotations

import argparse
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict:
    return json.loads(path.read_text(encoding="utf-8"))


def fail(message: str) -> None:
    raise ValueError(message)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--manifest", type=Path, default=ROOT / "config/translation_units.json"
    )
    parser.add_argument("--project", type=Path, default=ROOT / "project.json")
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "build/verify/symbols.json"
    )
    args = parser.parse_args()

    manifest_path = resolve(args.manifest)
    project_path = resolve(args.project)
    symbols_path = resolve(args.symbols)
    manifest = load_json(manifest_path)
    project = load_json(project_path)
    symbols = load_json(symbols_path)

    project_compiler = project.get("compiler", {}).get("id")
    manifest_compiler = manifest.get("compiler")
    if manifest_compiler != project_compiler:
        fail(
            f"manifest compiler {manifest_compiler!r} does not match "
            f"project compiler {project_compiler!r}"
        )

    symbol_by_label = {str(entry["label"]): entry for entry in symbols["entries"]}
    seen_sources: set[str] = set()
    seen_labels: set[str] = set()
    function_count = 0
    implemented_units = 0
    inventory_units = 0
    implemented_function_count = 0

    for unit in manifest["translation_units"]:
        name = str(unit["name"])
        state = str(unit.get("state", "implemented" if unit.get("source") else "inventory"))
        if state not in {"implemented", "inventory"}:
            fail(f"{name}: unknown state {state!r}")

        source_path: Path | None = None
        source_text = ""
        if state == "implemented":
            implemented_units += 1
            if not unit.get("source"):
                fail(f"{name}: implemented TU has no source file")
            source_path = resolve(Path(unit["source"]))
            if not source_path.is_file():
                fail(f"{name}: source file not found: {source_path}")
            source_key = str(source_path.resolve()).casefold()
            if source_key in seen_sources:
                fail(f"{name}: source file is listed by multiple translation units")
            seen_sources.add(source_key)
            source_text = source_path.read_text(encoding="utf-8")
            for header in unit.get("headers", []):
                header_path = resolve(Path(header))
                if not header_path.is_file():
                    fail(f"{name}: header file not found: {header_path}")
            functions = list(unit.get("functions", []))
            if not functions:
                fail(f"{name}: implemented translation unit has no functions")
            labels = [str(function["label"]) for function in functions]
            implemented_function_count += len(labels)
        else:
            inventory_units += 1
            if unit.get("source"):
                fail(f"{name}: inventory TU must not claim a source file")
            functions = []
            labels = [str(label) for label in unit.get("function_labels", [])]
            if not labels:
                fail(f"{name}: inventory translation unit has no function labels")

        if int(unit.get("function_count", len(labels))) != len(labels):
            fail(f"{name}: function_count does not match its function list")
        for label in labels:
            if label in seen_labels:
                fail(f"duplicate function label: {label}")
            seen_labels.add(label)
            entry = symbol_by_label.get(label)
            if entry is None:
                fail(f"{name}: {label} is absent from {symbols_path}")
            if state == "implemented":
                function = next(item for item in functions if str(item["label"]) == label)
                source_name = str(
                    function.get("source_name", function.get("c_name", label))
                )
                if source_name not in source_text:
                    fail(f"{name}: {source_name} is not present in {source_path}")
                address = int(str(function["address"]), 0)
                if int(entry["address"]) != address:
                    fail(
                        f"{label}: manifest address 0x{address:08X} does not match "
                        f"retail address 0x{int(entry['address']):08X}"
                    )
                size = int(function["size"])
                if int(entry["size"]) != size:
                    fail(
                        f"{label}: manifest size {size} does not match "
                        f"retail size {int(entry['size'])}"
                    )
                if function.get("retail_name") != entry.get("name"):
                    fail(
                        f"{label}: manifest retail name does not match "
                        f"{entry.get('name')!r}"
                    )
                reference_path = resolve(Path(function["reference_assembly"]))
                if not reference_path.is_file():
                    fail(f"{label}: reference assembly not found: {reference_path}")
                reference_label = str(
                    function.get(
                        "reference_label",
                        function.get("c_name", source_name),
                    )
                )
                if reference_label not in reference_path.read_text(encoding="utf-8"):
                    fail(
                        f"{label}: reference assembly does not contain "
                        f"{reference_label}"
                    )

        function_count += len(labels)

    known_labels = set(symbol_by_label)
    missing = known_labels - seen_labels
    extra = seen_labels - known_labels
    if missing or extra:
        fail(
            f"TU inventory is not complete: missing={len(missing)} extra={len(extra)}"
        )
    if function_count != len(known_labels):
        fail(
            f"TU inventory count {function_count} does not match "
            f"symbol count {len(known_labels)}"
        )
    if int(manifest.get("function_count", function_count)) != function_count:
        fail("manifest function_count does not match its inventory")
    zero_size_count = sum(
        int(entry["size"]) == 0 for entry in symbol_by_label.values()
    )
    if int(manifest.get("zero_size_symbol_count", zero_size_count)) != zero_size_count:
        fail("manifest zero_size_symbol_count does not match retail symbols")
    objdiff_function_count = len(known_labels) - zero_size_count
    if int(manifest.get("objdiff_function_count", objdiff_function_count)) != (
        objdiff_function_count
    ):
        fail("manifest objdiff_function_count does not match retail symbols")
    if int(manifest.get("translation_unit_count", implemented_units + inventory_units)) != (
        implemented_units + inventory_units
    ):
        fail("manifest translation_unit_count does not match its inventory")
    if int(manifest.get("implemented_function_count", implemented_function_count)) != (
        implemented_function_count
    ):
        fail("manifest implemented_function_count does not match its inventory")

    print(
        f"validated {implemented_units} implemented TU(s) and "
        f"{inventory_units} inventory TU(s), {function_count} function(s)"
    )
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (KeyError, TypeError, ValueError, OSError, json.JSONDecodeError) as error:
        print(f"verify_tus: {error}")
        raise SystemExit(1)
