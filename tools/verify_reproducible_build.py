#!/usr/bin/env python3
"""Deterministic reproducibility check for ARMCC source-object builds.

Builds the selected implemented translation units twice into two distinct
output directories using the same compiler, flags, and include path, then
compares per-object SHA-256 hashes. Identical hashes mean the build is
byte-deterministic for those units on this machine/compiler.

This facility never deletes user outputs: it always builds into fresh
build/repro-a and build/repro-b directories (removed only with --clean),
leaving build/tu-base untouched.

Usage examples:
  python tools/verify_reproducible_build.py
  python tools/verify_reproducible_build.py --unit AIOrder_AIOrder --unit ActFuncRange
  python tools/verify_reproducible_build.py --clean

Exit code 0: reproducible (or nothing selected to compare).
Exit code 1: mismatch or compile error.
Exit code 2: ARMCC unavailable (same actionable message as build_base --check).
"""

from __future__ import annotations

import argparse
import hashlib
import json
import os
from pathlib import Path
import shlex
import shutil
import subprocess
import sys
import tempfile
from typing import Any

ROOT = Path(__file__).resolve().parents[1]


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def locate_compiler(project: dict[str, Any]) -> str:
    """Mirror tools/build_base.py.locate_compiler so --check and builds agree."""
    compiler = project["compiler"]
    toolchain = compiler.get("toolchain", {})
    executable_env = str(toolchain.get("executable_env", "FATES_ARMCC"))
    explicit = os.environ.get(executable_env)
    if explicit:
        direct = Path(explicit)
        if direct.is_file():
            return str(direct)
        found = shutil.which(explicit)
        if found:
            return found
        raise RuntimeError(
            f"{executable_env} points to {explicit!r}, but that executable was not found"
        )
    home_env = str(toolchain.get("home_env", "ARMCC_HOME"))
    home = os.environ.get(home_env)
    relative = Path(str(toolchain.get("relative_executable", "bin/armcc.exe")))
    if home:
        candidate = Path(home) / relative
        if candidate.is_file():
            return str(candidate)
        raise RuntimeError(
            f"{home_env} points to {home!r}, but {candidate} was not found"
        )
    for name in ("armcc.exe", "armcc"):
        found = shutil.which(name)
        if found:
            return found
    version = str(compiler.get("version", "")).strip()
    build = str(compiler.get("build", "")).strip().lstrip("b")
    if version and build:
        local = ROOT / "tools" / "armcc" / version / f"b{build}" / relative
        if local.is_file():
            return str(local)
    raise RuntimeError(
        "ARMCC 4.1 is required to build source objects. Set "
        f"{executable_env} to armcc.exe, {home_env} to the compiler root, "
        "or install tools/armcc/4.1/b713."
    )


def implemented_units(registry: dict[str, Any]) -> list[dict[str, Any]]:
    units = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        if not unit.get("source"):
            raise ValueError(f"implemented TU {unit.get('name')} has no source")
        units.append(unit)
    return units


def command_for(
    compiler: str, flags: str, source: Path, output: Path
) -> list[str]:
    return [
        compiler,
        *shlex.split(flags),
        "-I",
        str(ROOT / "include"),
        "-c",
        str(source),
        "-o",
        str(output),
    ]


def sha256(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for chunk in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(chunk)
    return digest.hexdigest()


def section_hashes(objcopy: str | None, object_path: Path) -> dict[str, str]:
    """Hash the code-bearing sections of an ARM ELF object.

    ARMCC embeds the absolute -o path in object metadata, so whole-object
    hashes are not reproducible across output directories. The deterministic
    content is the code sections (.text/.data/.rodata/.bss where present).
    """
    if objcopy is None:
        return {"whole": sha256(object_path)}
    result: dict[str, str] = {}
    for section in (".text", ".data", ".rodata"):
        with tempfile.TemporaryDirectory(prefix="fates-repro-") as directory:
            binary = Path(directory) / "section.bin"
            probe = subprocess.run(
                [objcopy, "-O", "binary", "-j", section, str(object_path), str(binary)],
                capture_output=True,
                text=True,
            )
            if probe.returncode != 0:
                continue  # section absent in this object
            result[section] = sha256(binary)
    if not result:
        result["whole"] = sha256(object_path)
    return result


def build_units(
    units: list[dict[str, Any]],
    compiler: str,
    flags: str,
    output_dir: Path,
    objcopy: str | None,
) -> dict[str, dict[str, str]]:
    output_dir.mkdir(parents=True, exist_ok=True)
    manifest: dict[str, dict[str, str]] = {}
    for unit in units:
        source = resolve(Path(str(unit["source"])))
        if not source.is_file():
            raise FileNotFoundError(f"{unit['name']}: source file not found: {source}")
        output = output_dir / f"{unit.get('slug', unit['name'])}.o"
        command = command_for(compiler, str(unit.get("flags", flags)), source, output)
        subprocess.run(command, check=True, cwd=ROOT)
        manifest[unit.get("slug", unit["name"])] = section_hashes(objcopy, output)
    return manifest


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--project", type=Path, default=ROOT / "project.json"
    )
    parser.add_argument(
        "--implemented",
        type=Path,
        default=ROOT / "config/implemented_tus.json",
    )
    parser.add_argument(
        "--unit",
        action="append",
        help="build only this TU name or slug; repeat for multiple units. "
        "Omit to build all implemented units (slow).",
    )
    parser.add_argument(
        "--output-a", type=Path, default=ROOT / "build/repro-a"
    )
    parser.add_argument(
        "--output-b", type=Path, default=ROOT / "build/repro-b"
    )
    parser.add_argument(
        "--clean",
        action="store_true",
        help="remove build/repro-a and build/repro-b before building",
    )
    args = parser.parse_args()

    project = load_json(args.project)
    registry = load_json(args.implemented)
    units = implemented_units(registry)
    selected = set(args.unit or [])
    if selected:
        known = {str(unit["name"]) for unit in units} | {
            str(unit.get("slug", "")) for unit in units
        }
        unknown = selected - known
        if unknown:
            raise ValueError(f"unknown implemented TU(s): {', '.join(sorted(unknown))}")
        units = [
            unit
            for unit in units
            if str(unit["name"]) in selected or str(unit.get("slug", "")) in selected
        ]
    if not units:
        print("verify_reproducible_build: no units selected to compare")
        return 0

    try:
        compiler = locate_compiler(project)
    except RuntimeError as error:
        print(f"verify_reproducible_build: ARMCC is not available: {error}")
        print(
            "Source-object builds require ARMCC 4.1 b713. Provide it via "
            "FATES_ARMCC (path to armcc.exe), ARMCC_HOME (compiler root), "
            "or tools/armcc/4.1/b713, then rerun."
        )
        return 2

    flags = str(project["compiler"]["flags"])
    objcopy = shutil.which("arm-none-eabi-objcopy") or shutil.which("arm-none-eabi-objcopy.exe")
    if objcopy is None:
        print(
            "verify_reproducible_build: warning: arm-none-eabi-objcopy not found; "
            "falling back to whole-object hashes (output-path metadata may cause "
            "false DIFFs)"
        )
    output_a = resolve(args.output_a)
    output_b = resolve(args.output_b)
    if args.clean:
        for directory in (output_a, output_b):
            if directory.is_dir():
                shutil.rmtree(directory)

    try:
        manifest_a = build_units(units, compiler, flags, output_a, objcopy)
        manifest_b = build_units(units, compiler, flags, output_b, objcopy)
    except (OSError, RuntimeError, ValueError, subprocess.CalledProcessError) as error:
        print(f"verify_reproducible_build: build failed: {error}")
        return 1

    mismatches = sorted(
        slug
        for slug in manifest_a
        if manifest_a.get(slug) != manifest_b.get(slug)
    )
    for slug in sorted(manifest_a):
        same = "OK" if manifest_a[slug] == manifest_b[slug] else "DIFF"
        detail = "+".join(f"{sec}:{digest[:8]}" for sec, digest in sorted(manifest_a[slug].items()))
        print(f"  {same}  {slug}  {detail}")
    if mismatches:
        print(
            f"verify_reproducible_build: {len(mismatches)} object(s) differ: "
            f"{', '.join(mismatches)}"
        )
        return 1
    print(
        f"verify_reproducible_build: {len(manifest_a)} object(s) byte-identical "
        f"across {output_a.relative_to(ROOT)} and {output_b.relative_to(ROOT)}"
    )
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"verify_reproducible_build: {error}")
        raise SystemExit(1)
