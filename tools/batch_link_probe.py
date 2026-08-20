#!/usr/bin/env python3
"""Run canonical linker probes for a list of implemented translation units.

This is intentionally a thin orchestration layer around link_source_probe.py:
each unit is linked independently, so one layout mismatch does not prevent
the remaining exact units from being verified.
"""

from __future__ import annotations

import argparse
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--unit", action="append", required=True,
                        help="implemented TU name or slug; repeat")
    parser.add_argument("--output-root", type=Path,
                        default=ROOT / "build/relinked/batch-probe")
    args = parser.parse_args()
    failures = 0
    for unit in args.unit:
        work = args.output_root / unit
        command = [
            sys.executable, str(ROOT / "tools/link_source_probe.py"),
            "--unit", unit, "--continue-on-mismatch",
            "--work-dir", str(work),
            "--output", str(work / "source-linked.axf"),
        ]
        result = subprocess.run(command, cwd=ROOT)
        if result.returncode:
            failures += 1
    print(f"batch_link_probe: {len(args.unit) - failures}/{len(args.unit)} passed")
    return 1 if failures else 0


if __name__ == "__main__":
    raise SystemExit(main())
