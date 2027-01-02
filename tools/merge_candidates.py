#!/usr/bin/env python3
"""Merge candidate manifests into the implemented TU registry.

Agents reconstruct source files without touching the central registry. This
utility validates their metadata against the extracted StackTrace symbols,
creates the small per-function reference assembly files required by the
ROM-free source gate, and appends one implemented TU per candidate function.
It is intentionally conservative: duplicate labels or metadata disagreement
with retail abort the merge before writing either output.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import struct
from typing import Any

from source_layout import slug_for, source_problem

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def number(value: Any) -> int:
    return int(str(value), 0)


def reference_text(
    label: str,
    retail_name: str,
    reference_label: str,
    address: int,
    raw: bytes,
) -> str:
    lines = [
        ".syntax unified",
        ".text",
        f".global {label}",
        f".type {label}, %function",
        f"{label}:",
        f"    @ StackTrace: {retail_name}",
        f"    @ {reference_label}",
    ]
    word_end = len(raw) - len(raw) % 4
    for offset in range(0, word_end, 4):
        word = struct.unpack_from("<I", raw, offset)[0]
        lines.append(f"    .inst 0x{word:08X}    @ {address + offset:08X}")
    if word_end != len(raw):
        values = ",".join(f"0x{value:02X}" for value in raw[word_end:])
        lines.append(f"    .byte {values}")
    lines.extend([f".size {label}, .-{label}", ""])
    return "\n".join(lines)


def discover_candidates(candidate_dir: Path) -> list[dict[str, Any]]:
    result: list[dict[str, Any]] = []
    for path in sorted(candidate_dir.glob("*.json")):
        document = json.loads(path.read_text(encoding="utf-8"))
        if not isinstance(document, dict):
            raise ValueError(f"{path}: candidate manifest must be an object")
        for skipped in document.get("skipped", []):
            print(f"skipped {document.get('batch', path.stem)}: {skipped}")
        for entry in document.get("entries", []):
            if not isinstance(entry, dict):
                raise ValueError(f"{path}: candidate entry must be an object")
            candidate = dict(entry)
            candidate["_manifest"] = str(path)
            result.append(candidate)
    return result


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--candidate-dir", type=Path, default=ROOT / "build/candidates")
    parser.add_argument("--implemented", type=Path, default=ROOT / "config/implemented_tus.json")
    parser.add_argument("--symbols", type=Path, default=ROOT / "build/verify/symbols.json")
    parser.add_argument("--code", type=Path, default=ROOT / "build/verify/exefs/code.bin")
    parser.add_argument("--reference-dir", type=Path, default=ROOT / "asm/retail")
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    candidate_dir = resolve(args.candidate_dir)
    registry_path = resolve(args.implemented)
    symbols_path = resolve(args.symbols)
    code_path = resolve(args.code)
    reference_dir = resolve(args.reference_dir)
    candidates = discover_candidates(candidate_dir)
    if not candidates:
        raise ValueError(f"no candidate manifests found in {candidate_dir}")

    registry = load_json(registry_path)
    symbols = {
        str(entry["label"]): entry for entry in load_json(symbols_path)["entries"]
    }
    existing: dict[str, dict[str, Any]] = {}
    for unit in registry.get("translation_units", []):
        for function in unit.get("functions", []):
            existing[str(function["label"])] = function

    normalized: list[tuple[dict[str, Any], dict[str, Any]]] = []
    seen: set[str] = set()
    for candidate in candidates:
        manifest = candidate.pop("_manifest")
        label = str(candidate.get("label", ""))
        if not label:
            raise ValueError(f"{manifest}: candidate has no label")
        if label in seen:
            raise ValueError(f"duplicate candidate label: {label}")
        seen.add(label)
        retail = symbols.get(label)
        if retail is None:
            raise ValueError(f"{manifest}: {label} is absent from StackTrace symbols")
        if label in existing:
            current = existing[label]
            for key in ("address", "size", "retail_name"):
                if str(current.get(key)) != str(candidate.get(key)):
                    raise ValueError(
                        f"{manifest}: {label} already implemented with different {key}"
                    )
            print(f"already implemented {label}; skipping")
            continue
        required = (
            "source_name",
            "cxx_symbol",
            "retail_name",
            "address",
            "size",
            "source",
            "headers",
        )
        missing = [key for key in required if key not in candidate]
        if missing:
            raise ValueError(f"{manifest}: {label} missing {', '.join(missing)}")
        if number(candidate["address"]) != int(retail["address"]):
            raise ValueError(f"{manifest}: {label} address disagrees with symbols")
        if int(candidate["size"]) != int(retail["size"]):
            raise ValueError(f"{manifest}: {label} size disagrees with symbols")
        if str(candidate["retail_name"]) != str(retail["name"]):
            raise ValueError(f"{manifest}: {label} retail_name disagrees with symbols")
        source = resolve(Path(str(candidate["source"])))
        if not source.is_file():
            raise ValueError(f"{manifest}: {label} source is missing: {source}")
        problem = source_problem(
            source.relative_to(ROOT).as_posix(), [str(retail["name"])]
        )
        if problem:
            raise ValueError(f"{manifest}: {label}: {problem}")
        for header in candidate["headers"]:
            header_path = resolve(Path(str(header)))
            if not header_path.is_file():
                raise ValueError(f"{manifest}: {label} header is missing: {header_path}")
        normalized.append((candidate, retail))

    if not normalized:
        print("no new candidate functions")
        return 0

    code = code_path.read_bytes()
    text_start = 0x00100000
    additions: list[dict[str, Any]] = []
    for candidate, retail in sorted(normalized, key=lambda pair: int(pair[1]["address"])):
        label = str(candidate["label"])
        address = int(retail["address"])
        size = int(retail["size"])
        offset = address - text_start
        raw = code[offset : offset + size]
        if offset < 0 or len(raw) != size:
            raise ValueError(f"{label}: code range is outside {code_path}")
        reference = str(candidate.get("reference_assembly", f"asm/retail/{label}.s"))
        reference_path = resolve(Path(reference))
        if not reference_path.exists():
            reference_path.parent.mkdir(parents=True, exist_ok=True)
            reference_path.write_text(
                reference_text(
                    label,
                    str(retail["name"]),
                    str(candidate.get("reference_label", label)),
                    address,
                    raw,
                ),
                encoding="utf-8",
            )
        source = resolve(Path(str(candidate["source"])))
        unit_name = (
            source.relative_to(ROOT / "src").with_suffix("").as_posix()
        )
        unit = {
            "name": unit_name,
            "slug": slug_for(unit_name),
            "state": "implemented",
            "source": str(candidate["source"]),
            "headers": [str(header) for header in candidate["headers"]],
            "functions": [
                {
                    "label": label,
                    "source_name": str(candidate["source_name"]),
                    "reference_label": str(candidate.get("reference_label", label)),
                    "cxx_symbol": str(candidate["cxx_symbol"]),
                    "retail_name": str(retail["name"]),
                    "address": str(candidate["address"]),
                    "size": size,
                    "reference_assembly": reference,
                }
            ],
        }
        if candidate.get("flags"):
            unit["flags"] = str(candidate["flags"])
        additions.append(unit)

    merged_labels = [unit["functions"][0]["label"] for unit in additions]
    if args.dry_run:
        print(f"would merge {len(additions)} candidate function(s)")
        return 0

    # One unit per source file: a function whose source is already registered
    # joins that unit instead of starting another.
    units = registry.setdefault("translation_units", [])
    by_source = {str(unit["source"]).lower(): unit for unit in units}
    for addition in additions:
        unit = by_source.get(addition["source"].lower())
        if unit is None:
            units.append(addition)
            by_source[addition["source"].lower()] = addition
            continue
        unit["functions"] = sorted(
            unit["functions"] + addition["functions"],
            key=lambda function: int(str(function["address"]), 0),
        )
        unit["headers"] = addition["headers"]
        if "flags" in addition:
            unit["flags"] = addition["flags"]
    registry_path.write_text(json.dumps(registry, indent=2) + "\n", encoding="utf-8")
    print(f"merged {len(additions)} candidate function(s) into {registry_path}")
    print("labels: " + ", ".join(merged_labels))
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, ValueError, json.JSONDecodeError) as error:
        print(f"merge_candidates: {error}")
        raise SystemExit(1)
