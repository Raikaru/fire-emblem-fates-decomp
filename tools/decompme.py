#!/usr/bin/env python3
"""Create and probe Nintendo 3DS scratches on decomp.me.

The server has several ARMCC releases for the n3ds platform. This helper keeps
scratch creation and compiler-matrix probing reproducible without coupling the
Fates project to Persona 4's MIPS retail-window code.

Examples:
  python tools/decompme.py --compilers n3ds
  python tools/decompme.py --probe \
      --target-asm build/fn_00100048.s \
      --source build/fn_00100048.c \
      --label fn_00100048 \
      --against armcc_41_713,armcc_41_1454
  python tools/decompme.py --upload \
      --target-asm build/fn_00100048.s \
      --source build/fn_00100048.c \
      --context include/context.h \
      --label fn_00100048

The default flags target Thumb C at -O2. Pass --flags "-O2 --cpp --arm"
(or another explicit ARMCC flag string) when probing a different mode.
"""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import re
import sys
import urllib.error
import urllib.parse
import urllib.request

ROOT = Path(__file__).resolve().parents[1]

API = "https://decomp.me"
USER_AGENT = "decomp-permuter"
DEFAULT_PLATFORM = "n3ds"
DEFAULT_FLAGS = "-O2 --c90 --thumb"


def _request(
    path: str,
    *,
    data: bytes | None = None,
    json_body: bool = False,
) -> dict:
    headers = {"User-Agent": USER_AGENT}
    if json_body:
        headers["Content-Type"] = "application/json"
    request = urllib.request.Request(f"{API}{path}", data=data, headers=headers)
    try:
        with urllib.request.urlopen(request, timeout=60) as response:
            return json.loads(response.read())
    except urllib.error.HTTPError as error:
        detail = error.read().decode("utf-8", errors="replace").strip()
        raise RuntimeError(f"decomp.me HTTP {error.code}: {detail}") from error
    except urllib.error.URLError as error:
        raise RuntimeError(f"decomp.me request failed: {error.reason}") from error


def compilers(platform: str | None = None) -> list[str]:
    catalog = _request("/api/compiler?format=json")["compilers"]
    if platform:
        wanted = platform.lower()
        catalog = {
            compiler_id: metadata
            for compiler_id, metadata in catalog.items()
            if str(metadata.get("platform", "")).lower() == wanted
        }
    return sorted(catalog)


def create(
    name: str,
    target_asm: str,
    source: str,
    context: str,
    compiler: str,
    flags: str,
    label: str,
    platform: str | None = None,
) -> dict:
    fields = {
        "name": name,
        "target_asm": target_asm,
        "context": context,
        "source_code": source,
        "compiler": compiler,
        "compiler_flags": flags,
        "diff_label": label,
    }
    if platform:
        fields["platform"] = platform
    payload = urllib.parse.urlencode(fields).encode("utf-8")
    return _request("/api/scratch?format=json", data=payload)


def score(
    slug: str,
    source: str,
    context: str,
    compiler: str,
    flags: str,
) -> tuple[int | float | None, str]:
    payload = json.dumps(
        {
            "compiler": compiler,
            "compiler_flags": flags,
            "source_code": source,
            "context": context,
        }
    ).encode("utf-8")
    try:
        response = _request(
            f"/api/scratch/{slug}/compile?format=json",
            data=payload,
            json_body=True,
        )
    except RuntimeError as error:
        return None, str(error)
    diff = response.get("diff_output") or {}
    errors = response.get("errors") or ""
    if not isinstance(errors, str):
        errors = json.dumps(errors, sort_keys=True)
    return diff.get("current_score"), errors.strip()


def _read(path: Path | None) -> str:
    return path.read_text(encoding="utf-8") if path else ""


_INCLUDE_RE = re.compile(r"^(\s*)#include\s+\"([^\"]+)\"\s*$", re.MULTILINE)


def _find_include(name: str, source_path: Path, include_dirs: list[Path]) -> Path:
    for directory in (source_path.parent, *include_dirs):
        candidate = (directory / name).resolve()
        if candidate.is_file():
            return candidate
    raise ValueError(f"quoted include not found: {name} from {source_path}")


def _flatten_includes(
    path: Path, include_dirs: list[Path], stack: tuple[Path, ...] = ()
) -> str:
    source_path = path.resolve()
    if source_path in stack:
        chain = " -> ".join(str(item) for item in (*stack, source_path))
        raise ValueError(f"recursive quoted include: {chain}")
    source = source_path.read_text(encoding="utf-8")

    def replace(match: re.Match[str]) -> str:
        indent, name = match.groups()
        include_path = _find_include(name, source_path, include_dirs)
        included = _flatten_includes(include_path, include_dirs, (*stack, source_path))
        return (
            f"{indent}/* begin include: {name} */\n"
            f"{included}\n"
            f"{indent}/* end include: {name} */"
        )

    return _INCLUDE_RE.sub(replace, source)


def _compiler_set(raw: str | None, available: list[str]) -> list[str]:
    if not raw or raw.lower() == "all":
        return available
    selected = [item.strip() for item in raw.split(",") if item.strip()]
    unknown = sorted(set(selected) - set(available))
    if unknown:
        raise ValueError(f"unknown n3ds compiler(s): {', '.join(unknown)}")
    return selected


def _print_compiler_results(
    slug: str,
    source: str,
    context: str,
    compiler_ids: list[str],
    flags: str,
) -> None:
    for compiler_id in compiler_ids:
        current_score, errors = score(slug, source, context, compiler_id, flags)
        note = "  MATCH" if current_score == 0 else ""
        print(f"  {compiler_id:20} score={current_score}{note}  {errors[:120]}")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    action = parser.add_mutually_exclusive_group()
    action.add_argument("--upload", action="store_true", help="create one scratch")
    action.add_argument(
        "--probe", action="store_true", help="create one scratch and test compilers"
    )
    parser.add_argument(
        "--compilers",
        metavar="PLATFORM",
        nargs="?",
        const=DEFAULT_PLATFORM,
        help="list compiler IDs for a platform (default: n3ds)",
    )
    parser.add_argument("--target-asm", type=Path)
    parser.add_argument("--source", type=Path)
    parser.add_argument("--context", type=Path)
    parser.add_argument(
        "--flatten-includes",
        action="store_true",
        help="inline local quoted includes before sending source to decomp.me",
    )
    parser.add_argument(
        "--include-dir",
        action="append",
        type=Path,
        default=[],
        help="additional include directory for --flatten-includes",
    )
    parser.add_argument("--label", required=False, help="target function label")
    parser.add_argument("--slug", help="probe an existing scratch instead of creating")
    parser.add_argument("--name")
    parser.add_argument("--compiler", default="armcc_41_713")
    parser.add_argument("--against", help="comma-separated IDs, or all")
    parser.add_argument("--flags", default=DEFAULT_FLAGS)
    parser.add_argument("--platform", default=DEFAULT_PLATFORM)
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args()

    try:
        if args.compilers:
            for compiler_id in compilers(args.compilers):
                print(compiler_id)
            return 0

        if not args.upload and not args.probe:
            parser.error("--compilers, --upload, or --probe is required")
        if args.slug and not args.probe:
            parser.error("--slug requires --probe")
        if not args.source:
            parser.error("--upload/--probe require --source")

        if args.flatten_includes:
            include_dirs = [ROOT / "include"]
            include_dirs.extend(
                path if path.is_absolute() else Path.cwd() / path
                for path in args.include_dir
            )
            source = _flatten_includes(args.source, include_dirs)
        else:
            source = _read(args.source)
        context = _read(args.context)
        available = compilers(args.platform)
        if args.compiler not in available and not args.slug:
            raise ValueError(f"unknown {args.platform} compiler: {args.compiler}")
        against = _compiler_set(args.against, available)

        if args.slug:
            if args.dry_run:
                print(
                    json.dumps(
                        {
                            "slug": args.slug,
                            "flags": args.flags,
                            "against": against,
                            "source_bytes": len(source.encode("utf-8")),
                            "context_bytes": len(context.encode("utf-8")),
                        },
                        indent=2,
                    )
                )
                return 0
            print(f"scratch: {API}/scratch/{args.slug}")
            _print_compiler_results(args.slug, source, context, against, args.flags)
            return 0

        if not args.target_asm or not args.label:
            parser.error("--upload/--probe require --target-asm and --label")
        target_asm = _read(args.target_asm)
        name = args.name or f"Fates {args.label}"
        request_summary = {
            "platform": args.platform,
            "compiler": args.compiler,
            "flags": args.flags,
            "against": against if args.probe else [],
            "label": args.label,
            "target_bytes": len(target_asm.encode("utf-8")),
            "source_bytes": len(source.encode("utf-8")),
            "context_bytes": len(context.encode("utf-8")),
        }
        if args.dry_run:
            print(json.dumps(request_summary, indent=2))
            return 0

        created = create(
            name,
            target_asm,
            source,
            context,
            args.compiler,
            args.flags,
            args.label,
            args.platform,
        )
        slug = created.get("slug")
        if not slug:
            print(json.dumps(created, indent=2, sort_keys=True))
            return 1
        print(f"scratch: {API}/scratch/{slug}")
        if created.get("claim_token"):
            print(f"claim:   {API}/scratch/{slug}/claim?token={created['claim_token']}")
        if args.probe:
            _print_compiler_results(slug, source, context, against, args.flags)
        return 0
    except (RuntimeError, ValueError) as error:
        print(f"decompme: {error}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    raise SystemExit(main())
