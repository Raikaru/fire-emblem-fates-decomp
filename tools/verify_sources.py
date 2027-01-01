#!/usr/bin/env python3
"""Deterministic ROM-free source and report verification for Fates.

This is the CI/local gate that can run without the retail CCI, without ARMCC,
and without any network access. It verifies the committed source tree and
generated reports are internally consistent:

  * config/implemented_tus.json and config/translation_units.json agree on
    implemented units and per-function metadata (address, size, retail name,
    source name, reference assembly);
  * every implemented source file, header, and reference assembly exists and
    contains the function's declared source name;
  * source files follow the naming and directory rules in
    tools/source_layout.py, and no class gains another duplicate definition;
  * the progress numbers in README.md match the registries;
  * committed retail anchors in config/retail_symbols.json stay inside the
    regions described by config/retail_layout.json (layout math only, no
    code.bin required);
  * objdiff report and dashboard artifacts, when present, are well-formed
    JSON/HTML and carry the expected top-level fields.

Extraction, disassembly, ARMCC compilation, linking, and repacking remain
ROM/toolchain-gated and are intentionally NOT performed here.

Exit code is 0 on success, 1 on the first verification failure.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
from typing import Any

from update_progress import updated_readme
from source_layout import layout_problems

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def number(value: Any) -> int:
    if value is None:
        raise ValueError("null is not an integer")
    return int(str(value), 0)


class Failures:
    def __init__(self) -> None:
        self.items: list[str] = []

    def check(self, condition: bool, message: str) -> None:
        if not condition:
            self.items.append(message)


def verify_registry_and_manifest(
    registry: dict[str, Any], manifest: dict[str, Any], failures: Failures
) -> None:
    registry_units = [
        unit
        for unit in registry.get("translation_units", [])
        if unit.get("state") == "implemented"
    ]

    # The committed manifest may legitimately lag the registry until the next
    # ROM-gated regeneration (generate_tu_inventory.py). The deterministic
    # invariants are therefore:
    #   1. the registry is self-consistent and every implemented unit's
    #      sources/references exist and contain the declared names;
    #   2. when the manifest marks a label implemented, its metadata agrees
    #      with the registry for that label;
    #   3. the manifest's declared counts match its own inventory.
    manifest_implemented_labels: dict[str, tuple[str, dict[str, Any]]] = {}
    for unit in manifest.get("translation_units", []):
        if unit.get("state") == "implemented":
            for function in unit.get("functions", []):
                manifest_implemented_labels[str(function["label"])] = (
                    str(unit["name"]),
                    function,
                )

    for unit in registry_units:
        name = str(unit["name"])
        source = str(unit.get("source", ""))
        failures.check(bool(source), f"{name}: implemented TU has no source file")
        if not source:
            continue
        source_path = resolve(Path(source))
        failures.check(source_path.is_file(), f"{name}: source file not found: {source_path}")
        source_text = source_path.read_text(encoding="utf-8") if source_path.is_file() else ""
        for header in unit.get("headers", []):
            header_path = resolve(Path(str(header)))
            failures.check(
                header_path.is_file(), f"{name}: header file not found: {header_path}"
            )

        for function in unit.get("functions", []):
            label = str(function["label"])
            manifest_unit_name, counterpart = manifest_implemented_labels.get(
                label, (None, None)
            )
            if counterpart is not None:
                for key in ("address", "size", "retail_name", "source_name"):
                    if function.get(key) != counterpart.get(key):
                        failures.check(
                            False,
                            f"{name}: {label} {key} differs between registries "
                            f"({function.get(key)!r} in implemented_tus.json vs "
                            f"{counterpart.get(key)!r} in translation_units.json "
                            f"[unit {manifest_unit_name}])",
                        )
            reference = str(function.get("reference_assembly", ""))
            reference_path = resolve(Path(reference)) if reference else None
            failures.check(
                reference_path is not None and reference_path.is_file(),
                f"{name}: {label} reference assembly not found: {reference_path}",
            )
            source_name = str(
                function.get("source_name", function.get("c_name", label))
            )
            # Demangled source names include full qualification
            # (TutorialMenu::anonymous_namespace::ManualYes::ACall) that source
            # files need not reproduce verbatim; the deterministic invariant is
            # that the trailing Class::Method (or bare Method for free
            # functions) appears in the source.
            components = [part for part in source_name.split("::") if part]
            probe = "::".join(components[-2:]) if len(components) >= 2 else source_name
            failures.check(
                probe in source_text,
                f"{name}: {label} source_name {source_name!r} is not present in {source}",
            )
            if reference_path is not None and reference_path.is_file():
                reference_label = str(
                    function.get(
                        "reference_label", function.get("c_name", source_name)
                    )
                )
                reference_text = reference_path.read_text(encoding="utf-8")
                failures.check(
                    reference_label in reference_text,
                    f"{name}: {label} reference assembly does not contain "
                    f"{reference_label!r}",
                )
                address = str(function.get("address", ""))
                try:
                    address_value = number(address)
                except ValueError:
                    address_value = None
                if address_value is not None:
                    bare = f"{address_value:08X}"
                    address_forms = (
                        f"fn_{bare}",
                        f"0x{bare}",
                        f"@ {bare}",
                    )
                    failures.check(
                        any(form in reference_text for form in address_forms),
                        f"{name}: {label} reference assembly does not contain "
                        f"its retail address {address}",
                    )


def verify_manifest_counts(manifest: dict[str, Any], failures: Failures) -> None:
    """Validate the manifest's declared totals against its own inventory.

    The manifest is regenerated by the ROM-gated pipeline; this check only
    requires internal consistency, not agreement with the registry.
    """
    units = list(manifest.get("translation_units", []))
    implemented_units = 0
    inventory_units = 0
    function_count = 0
    implemented_function_count = 0
    labels: set[str] = set()
    for unit in units:
        state = str(unit.get("state", "implemented" if unit.get("source") else "inventory"))
        if state == "implemented":
            implemented_units += 1
            unit_labels = [str(f["label"]) for f in unit.get("functions", [])]
            implemented_function_count += len(unit_labels)
        elif state == "inventory":
            inventory_units += 1
            unit_labels = [str(label) for label in unit.get("function_labels", [])]
        else:
            failures.check(False, f"{unit.get('name')}: unknown state {state!r}")
            continue
        function_count += len(unit_labels)
        for label in unit_labels:
            if label in labels:
                failures.check(False, f"duplicate function label in manifest: {label}")
            labels.add(label)
        declared_count = unit.get("function_count")
        if declared_count is not None and int(declared_count) != len(unit_labels):
            failures.check(
                False,
                f"{unit.get('name')}: function_count {declared_count} does not "
                f"match its {len(unit_labels)} listed function(s)",
            )

    if int(manifest.get("function_count", function_count)) != function_count:
        failures.check(
            False,
            f"manifest function_count {manifest.get('function_count')} does not "
            f"match its inventory ({function_count})",
        )
    if int(manifest.get("translation_unit_count", implemented_units + inventory_units)) != (
        implemented_units + inventory_units
    ):
        failures.check(
            False,
            f"manifest translation_unit_count does not match its inventory "
            f"({implemented_units} implemented + {inventory_units} inventory)",
        )
    if int(manifest.get("implemented_function_count", implemented_function_count)) != (
        implemented_function_count
    ):
        failures.check(
            False,
            f"manifest implemented_function_count "
            f"{manifest.get('implemented_function_count')} does not match its "
            f"inventory ({implemented_function_count})",
        )


def verify_retail_anchors(
    layout: dict[str, Any], symbols: dict[str, Any], failures: Failures
) -> None:
    regions = list(layout.get("regions", []))
    failures.check(bool(regions), "config/retail_layout.json has no regions")
    if not regions:
        return
    image_base = number(layout["image_base"])
    previous_end = None
    for region in regions:
        address = number(region["address"])
        max_size = number(region["max_size"])
        if previous_end is not None and address != previous_end:
            failures.check(
                False,
                f"{region['name']}: address 0x{address:08X} does not follow "
                f"previous region at 0x{previous_end:08X}",
            )
        previous_end = address + max_size
        if region.get("file_offset") is not None:
            file_offset = number(region["file_offset"])
            failures.check(
                file_offset == address - image_base,
                f"{region['name']}: file offset does not equal address-image_base",
            )

    for symbol in symbols.get("symbols", []):
        address = number(symbol["address"])
        name = str(symbol["name"])
        region = next(
            (
                region
                for region in regions
                if number(region["address"])
                <= address
                < number(region["address"]) + number(region["max_size"])
            ),
            None,
        )
        failures.check(region is not None, f"{name}: address is outside all regions")
        expected_section = symbol.get("section")
        if region is not None and expected_section:
            failures.check(
                region["name"] == expected_section,
                f"{name}: address is in {region['name']}, not {expected_section}",
            )
        kind = symbol.get("kind")
        failures.check(
            kind in {"function", "object"},
            f"{name}: unknown symbol kind {kind!r}",
        )
        if kind == "function" and symbol.get("evidence", {}).get("source") != "StackTrace":
            failures.check(
                bool(symbol.get("signature")),
                f"{name}: function symbol is missing a signature",
            )
        if kind == "object":
            evidence = symbol.get("evidence", {})
            literal_pool = evidence.get("literal_pool")
            if literal_pool is not None:
                offset = number(literal_pool) - image_base
                failures.check(
                    0 <= offset < number(layout["image_size"]),
                    f"{name}: literal pool is outside the image",
                )


def verify_report_artifacts(failures: Failures) -> None:
    report_path = resolve(Path("build/verify/Fates_report.json"))
    if report_path.is_file():
        try:
            report = json.loads(report_path.read_text(encoding="utf-8"))
        except json.JSONDecodeError as error:
            failures.check(False, f"{report_path} is not valid JSON: {error}")
            return
        measures = report.get("measures", {})
        failures.check(
            isinstance(measures, dict) and measures,
            f"{report_path} has no top-level measures",
        )
        units = report.get("units")
        failures.check(
            isinstance(units, list) and units,
            f"{report_path} has no unit list",
        )
    else:
        failures.check(
            False,
            f"{report_path} not found; run the ROM-gated objdiff report step first",
        )

    dashboard_path = resolve(Path("build/dashboard/index.html"))
    if dashboard_path.is_file():
        dashboard = dashboard_path.read_text(encoding="utf-8")
        failures.check(
            "dashboard-data" in dashboard and "implemented-table" in dashboard,
            f"{dashboard_path} is missing expected dashboard markers",
        )


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--implemented",
        type=Path,
        default=ROOT / "config/implemented_tus.json",
    )
    parser.add_argument(
        "--manifest", type=Path, default=ROOT / "config/translation_units.json"
    )
    parser.add_argument("--layout", type=Path, default=ROOT / "config/retail_layout.json")
    parser.add_argument("--symbols", type=Path, default=ROOT / "config/retail_symbols.json")
    parser.add_argument(
        "--layout-baseline",
        type=Path,
        default=ROOT / "config/layout_baseline.json",
        help="headers and duplicate types that predate the layout rules",
    )
    parser.add_argument(
        "--skip-report",
        action="store_true",
        help="do not require objdiff report/dashboard artifacts",
    )
    args = parser.parse_args()

    failures = Failures()
    manifest = load_json(args.manifest)
    registry = load_json(args.implemented)
    verify_registry_and_manifest(registry, manifest, failures)
    failures.items += layout_problems(registry, load_json(args.layout_baseline))
    verify_manifest_counts(manifest, failures)
    verify_retail_anchors(load_json(args.layout), load_json(args.symbols), failures)
    try:
        readme, expected = updated_readme()
        if readme != expected:
            failures.items.append("README.md: run python tools/update_progress.py")
    except (OSError, KeyError, ValueError) as error:
        failures.items.append(f"README.md progress: {error}")
    if not args.skip_report:
        verify_report_artifacts(failures)

    if failures.items:
        print(f"verify_sources: {len(failures.items)} failure(s)")
        for item in failures.items:
            print(f"  - {item}")
        return 1
    print("verify_sources: all ROM-free source/report checks passed")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, json.JSONDecodeError) as error:
        print(f"verify_sources: {error}")
        raise SystemExit(1)
