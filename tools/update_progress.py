#!/usr/bin/env python3
"""Write the progress numbers in README.md from the generated evidence.

With ``--measure`` the matching numbers are read again from the objdiff report
and the log of a full ``link_source_probe.py --continue-on-mismatch`` run and
stored in config/progress.json. The README block between the progress markers is
then rebuilt from that file and the committed registries, so the block can be
checked (``--check``) without a ROM or a compiler.
"""

from __future__ import annotations

import argparse
from collections import Counter
import json
from pathlib import Path
import re
from typing import Any

ROOT = Path(__file__).resolve().parents[1]
README = ROOT / "README.md"
PROGRESS = ROOT / "config/progress.json"
MANIFEST = ROOT / "config/translation_units.json"
BEGIN, END = "<!-- progress:begin -->", "<!-- progress:end -->"

# Top-level retail namespaces, in the order the README lists them.
AREAS = (
    ("Battle maps", ("map",)),
    ("My Castle", ("castle",)),
    ("Preparations, title, multiplayer", ("sortie", "title", "versus", "shop")),
    ("Online and local link", ("link", "game")),
    ("Nintendo system libraries", ("nn", "nw", "mw", "pead")),
    ("Live2D", ("live2d",)),
)
OTHER = "Everything else, such as units, AI, menus and battles"


def load(path: Path) -> dict[str, Any]:
    return json.loads(path.read_text(encoding="utf-8"))


def area_of(name: str) -> str:
    """Return the README area of a retail symbol."""
    # Drop the parameter list first: its types have namespaces of their own.
    head = name.split("(", 1)[0].split("<", 1)[0].split()
    scope = head[-1].split("::", 1)[0] if head and "::" in head[-1] else ""
    for title, scopes in AREAS:
        if scope in scopes:
            return title
    return OTHER


def measure(report: Path, link_log: Path) -> dict[str, Any]:
    measures = load(report)["measures"]
    log = link_log.read_text(encoding="utf-8", errors="replace")
    linked = re.search(r"checked (\d+) (?:matching )?source-backed", log)
    missed = re.search(r"linker mismatches: (\d+)", log)
    if not linked:
        raise ValueError(f"{link_log} is not the log of a finished link probe")
    return {
        "linked_functions": int(linked[1]),
        "link_mismatches": int(missed[1]) if missed else 0,
        "matched_functions": int(measures["matched_functions"]),
        "matched_code_bytes": int(measures["matched_code"]),
        "total_code_bytes": int(measures["total_code"]),
    }


def block(progress: dict[str, Any], manifest: dict[str, Any]) -> str:
    total: Counter[str] = Counter()
    done: Counter[str] = Counter()
    size = 0
    for unit in manifest["translation_units"]:
        # Functions that aren't written yet are only grouped by their scope.
        if unit["state"] != "implemented":
            total[area_of(unit["name"] + "::")] += int(unit["function_count"])
            continue
        for function in unit["functions"]:
            area = area_of(function["retail_name"])
            total[area] += 1
            done[area] += 1
            size += int(function["size"])
    written, functions = sum(done.values()), sum(total.values())
    checked = progress["linked_functions"] + progress["link_mismatches"]
    if checked != written:
        raise ValueError(
            f"the link probe checked {checked} functions but {written} are "
            "implemented; run it again and pass --measure"
        )
    code = progress["total_code_bytes"]
    rows = [
        BEGIN,
        "| | Functions | |",
        "|---|---:|---:|",
        f"| In the game | {functions:,} | |",
        f"| Written in C++ | **{written:,}** | {written / functions:.1%} |",
        f"| Byte-identical once linked | **{progress['linked_functions']:,}** "
        f"| {progress['linked_functions'] / functions:.1%} |",
        "",
        "Most of these are short functions. By size they are "
        f"{size / 1024:.0f} KB of {code / 1048576:.1f} MB, or "
        f"**{size / code:.2%}** of the code.",
        "",
        "| Part of the game | Written | Total | |",
        "|---|---:|---:|---:|",
    ]
    for title in [name for name, _ in AREAS] + [OTHER]:
        rows.append(
            f"| {title} | {done[title]:,} | {total[title]:,} "
            f"| {done[title] / total[title]:.1%} |"
        )
    return "\n".join([*rows, END])


def updated_readme() -> tuple[str, str]:
    text = README.read_text(encoding="utf-8")
    new = block(load(PROGRESS), load(MANIFEST))
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise ValueError("README.md needs exactly one pair of progress markers")
    start, end = text.index(BEGIN), text.index(END) + len(END)
    return text, text[:start] + new + text[end:]


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--measure", action="store_true")
    parser.add_argument("--check", action="store_true")
    parser.add_argument(
        "--report", type=Path, default=ROOT / "build/verify/Fates_report.json"
    )
    parser.add_argument(
        "--link-log", type=Path, default=ROOT / "build/verify/link-source-probe.log"
    )
    args = parser.parse_args()
    if args.measure:
        data = measure(args.report, args.link_log)
        PROGRESS.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    old, new = updated_readme()
    if args.check:
        print("progress: README is " + ("current" if old == new else "out of date"))
        return int(old != new)
    README.write_text(new, encoding="utf-8")
    print("progress: README updated")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, KeyError, ValueError) as error:
        print(f"update_progress: {error}")
        raise SystemExit(1)
