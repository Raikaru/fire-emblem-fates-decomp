#!/usr/bin/env python3
"""Source-tree naming and layout rules, shared by the registry tools.

A single-function source file is named after its retail StackTrace symbol:
leading lower-case namespaces become directories and the remaining scopes
become the file name, so ``castle::Actor::GetName(void)`` lives in
``src/castle/Actor_GetName.cpp``. Retail names without a namespace stay
directly under ``src/``. Files that hold several functions choose their own
descriptive name but follow the same directory rule.

Names that record how a function was found (wave or band numbers, ``fn_``
addresses) are rejected, and a class may be defined in only one file. Headers
and duplicate definitions that predate these rules are listed in
``config/layout_baseline.json``; that list may only shrink.
"""

from __future__ import annotations

import argparse
from collections import defaultdict
import json
from pathlib import Path
import re
from typing import Any, Iterable

ROOT = Path(__file__).resolve().parents[1]
BASELINE = ROOT / "config/layout_baseline.json"
UNREGISTERED = "src/unregistered/"

ANONYMOUS = {"anonymous_namespace", "anonymous namespace"}
PROCESS_NAME = re.compile(
    r"(?<![A-Za-z])fn_[0-9A-Fa-f]{6,8}(?![0-9A-Fa-f])"
    r"|[Ww]ave_?\d"
    r"|(?:(?<![a-z])b|B)and_?\d"
    r"|(?<![A-Za-z])vps(?![a-z])"
)
_OPERATORS = {
    "()": "call", "[]": "index", "==": "eq", "!=": "ne", "<=": "le",
    ">=": "ge", "<<": "shl", ">>": "shr", "+=": "add_assign",
    "-=": "sub_assign", "*=": "mul_assign", "/=": "div_assign",
    "++": "increment", "--": "decrement", "->": "arrow", "=": "assign",
    "<": "lt", ">": "gt", "+": "add", "-": "sub", "*": "mul", "/": "div",
    "!": "not", "&": "and", "|": "or",
}


# ARMCC names the function that initializes a file's globals after the file:
# ``__sti___10_AIData_cpp`` comes from AIData.cpp.
INITIALIZER = re.compile(r"__sti___\d+_(\w+)_cpp")
INITIALIZER_DIRECTORY = "files"


def scopes(retail_name: str) -> list[str]:
    """Split a demangled name into scopes, dropping its parameter list."""
    name = re.sub(r"^(?:virtual|static)\s+", "", retail_name.strip())
    name = name.replace("(anonymous namespace)", "anonymous_namespace")
    parts: list[str] = []
    current = ""
    depth = 0
    index = 0
    while index < len(name):
        operator = re.match(r"operator\s*(\(\)|\[\]|->|[-+*/=!<>&|]+)", name[index:])
        if operator and not re.search(r"\w$", current) and depth == 0:
            current += operator.group(0)
            index += operator.end()
            continue
        char = name[index]
        if char == "<":
            depth += 1
        elif char == ">":
            depth -= 1
        elif char == "(" and depth == 0:
            break
        elif name.startswith("::", index) and depth == 0:
            parts.append(current)
            current = ""
            index += 2
            continue
        current += char
        index += 1
    return [part.strip() for part in [*parts, current] if part.strip()]


def _component(scope: str) -> str:
    operator = re.fullmatch(r"operator\s*(\W+)", scope)
    if operator:
        return "operator_" + _OPERATORS.get(operator.group(1).strip(), "other")
    if scope.startswith("~"):
        return "Destructor"
    return re.sub(r"\W+", "_", scope).strip("_") or "unnamed"


def directory_for(retail_name: str) -> str:
    """Return the directory below ``src/`` ('' for the global namespace)."""
    if INITIALIZER.fullmatch(retail_name):
        return INITIALIZER_DIRECTORY
    result = []
    for scope in scopes(retail_name)[:-1]:
        if scope in ANONYMOUS:
            continue
        if not re.fullmatch(r"[a-z][A-Za-z0-9_]*", scope):
            break
        result.append(scope)
    return "/".join(result)


def unit_name_for(retail_name: str) -> str:
    """Return the canonical TU name, such as ``castle/Actor_GetName``."""
    initializer = INITIALIZER.fullmatch(retail_name)
    if initializer:
        return f"{INITIALIZER_DIRECTORY}/{initializer.group(1)}"
    directory = directory_for(retail_name)
    named = [scope for scope in scopes(retail_name) if scope not in ANONYMOUS]
    used = len(directory.split("/")) if directory else 0
    stem = "_".join(_component(scope) for scope in named[used:])
    return f"{directory}/{stem}" if directory else stem


def slug_for(unit_name: str) -> str:
    """Return the flat object-file name for a TU name."""
    return re.sub(r"[^A-Za-z0-9_.-]+", "_", unit_name).strip("_.") or "unit"


def source_problem(source: str, retail_names: Iterable[str]) -> str | None:
    """Explain why a registered source path breaks the layout, if it does."""
    path = Path(source)
    if PROCESS_NAME.search(path.stem):
        return f"{source}: name the file after its retail symbol, not a wave or address"
    expected = {directory_for(name) for name in retail_names}
    actual = path.parent.as_posix().removeprefix("src").strip("/")
    # src/files holds whole original files, which mix namespaces.
    if actual == "files":
        return None
    if expected and actual not in expected:
        wanted = " or ".join(sorted(f"src/{item}".rstrip("/") for item in expected))
        return f"{source}: belongs in {wanted}"
    return None


_TOKEN = re.compile(
    r"/\*.*?\*/|//[^\n]*|\"(?:\\.|[^\"\\])*\"|'(?:\\.|[^'\\])*'"
    r"|^[ \t]*\#(?:[^\n]*\\\n)*[^\n]*|(?P<word>[A-Za-z_]\w*)|(?P<sign>::|[^\s\w])",
    re.S | re.M,
)


def defined_types(text: str) -> set[str]:
    """Return the qualified names of classes, structs and enums defined in ``text``.

    This is a light scan, not a C++ parser: it tracks braces and the
    namespaces and classes that own them. Types inside an anonymous namespace
    are file-local, so they are left out.
    """
    tokens = [
        match.group(0)
        for match in _TOKEN.finditer(text)
        if match.lastgroup in {"word", "sign"}
    ]
    found: set[str] = set()
    stack: list[str | None] = []
    head: list[str] = []
    for token in tokens:
        if token == "{":
            scope = _opened_scope(head)
            stack.append(scope[1] if scope else None)
            if scope and scope[0] != "namespace" and None not in stack:
                found.add("::".join(name for name in stack if name))
            head = []
        elif token == "}":
            if stack:
                stack.pop()
            head = []
        elif token == ";":
            head = []
        else:
            head.append(token)
    return found


def _opened_scope(head: list[str]) -> tuple[str, str] | None:
    """Classify the declaration before a ``{``; None for any other block."""
    if head[:1] == ["extern"] and len(head) == 1:
        return "namespace", ""
    depth = 0
    for index, token in enumerate(head):
        if token == "<":
            depth += 1
        elif token == ">":
            depth -= 1
        elif depth == 0 and token in {"namespace", "class", "struct", "enum"}:
            rest = head[index + 1 :]
            while rest[:1] == ["__attribute__"]:
                level = 0
                for end, item in enumerate(rest[1:], 1):
                    level += (item == "(") - (item == ")")
                    if level == 0:
                        break
                rest = rest[end + 1 :]
            name = ""
            for item in rest:
                if item in {"(", "="}:
                    return None
                if item == ":":
                    break
                name += item
            if token == "namespace" and not name:
                return None
            return (token, name) if name else None
    return None


def current_state(root: Path = ROOT) -> dict[str, Any]:
    """Collect today's process-named headers and duplicate type definitions."""
    files = sorted(
        path
        for folder, pattern in (("include", "*.h"), ("src", "*.cpp"))
        for path in (root / folder).rglob(pattern)
    )
    owners: dict[str, list[str]] = defaultdict(list)
    headers: list[str] = []
    for path in files:
        name = path.relative_to(root).as_posix()
        if name.startswith(UNREGISTERED):
            continue
        if name.startswith("include/") and PROCESS_NAME.search(path.stem):
            headers.append(name)
        for type_name in defined_types(path.read_text(encoding="utf-8")):
            # Each source file has its own anonymous namespace, so equal names
            # in two files are different classes.
            if name.startswith("src/") and ANONYMOUS & set(type_name.split("::")):
                continue
            owners[type_name].append(name)
    return {
        "process_named_headers": headers,
        "duplicate_types": {
            name: paths for name, paths in sorted(owners.items()) if len(paths) > 1
        },
    }


def layout_problems(
    registry: dict[str, Any], baseline: dict[str, Any], root: Path = ROOT
) -> list[str]:
    """Return every violation of the layout rules not covered by the baseline."""
    problems: list[str] = []
    registered: set[str] = set()
    for unit in registry.get("translation_units", []):
        source = str(unit.get("source", ""))
        if not source:
            continue
        registered.add(source)
        names = [str(function["retail_name"]) for function in unit.get("functions", [])]
        problem = source_problem(source, names)
        if problem:
            problems.append(problem)
        expected = source.removeprefix("src/").removesuffix(".cpp")
        if unit.get("name") != expected or unit.get("slug") != slug_for(expected):
            problems.append(
                f"{source}: registry name/slug must be {expected!r}/{slug_for(expected)!r}"
            )
    for path in sorted((root / "src").rglob("*.cpp")):
        name = path.relative_to(root).as_posix()
        if name not in registered and not name.startswith(UNREGISTERED):
            problems.append(
                f"{name}: not in config/implemented_tus.json; register it or move "
                f"it to {UNREGISTERED}"
            )

    # Windows does not tell such names apart, so one file would replace the other.
    spelled: dict[str, str] = {}
    for folder in ("include", "src"):
        for path in sorted((root / folder).rglob("*")):
            name = path.relative_to(root).as_posix()
            other = spelled.setdefault(name.lower(), name)
            if other != name:
                problems.append(f"{name}: differs from {other} only in upper and lower case")

    state = current_state(root)
    known_headers = set(baseline.get("process_named_headers", []))
    headers = set(state["process_named_headers"])
    problems += [
        f"{name}: name the header after its class, not a wave or address"
        for name in sorted(headers - known_headers)
    ]
    allowed = baseline.get("duplicate_types", {})
    types = state["duplicate_types"]
    for name, paths in types.items():
        if len(paths) > allowed.get(name, 1):
            problems.append(
                f"{name}: defined in {len(paths)} files, at most "
                f"{allowed.get(name, 1)} allowed; include or extend an existing "
                f"definition ({', '.join(paths[:4])}{', ...' if len(paths) > 4 else ''})"
            )
    stale = len(known_headers - headers) + sum(
        count > len(types.get(name, [])) for name, count in allowed.items()
    )
    if stale:
        problems.append(
            f"config/layout_baseline.json lists {stale} problem(s) that are now "
            f"fixed; run: python tools/source_layout.py --shrink-baseline"
        )
    return problems


def shrink_baseline(path: Path = BASELINE) -> None:
    """Drop fixed entries. New problems are never added to the baseline."""
    baseline = json.loads(path.read_text(encoding="utf-8"))
    state = current_state()
    headers = set(state["process_named_headers"])
    types = {
        name: min(count, len(state["duplicate_types"][name]))
        for name, count in baseline["duplicate_types"].items()
        if name in state["duplicate_types"]
    }
    baseline["process_named_headers"] = [
        name for name in baseline["process_named_headers"] if name in headers
    ]
    baseline["duplicate_types"] = types
    path.write_text(json.dumps(baseline, indent=2) + "\n", encoding="utf-8")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--shrink-baseline",
        action="store_true",
        help="remove entries that have been fixed from config/layout_baseline.json",
    )
    args = parser.parse_args()
    if args.shrink_baseline:
        shrink_baseline()
    baseline = json.loads(BASELINE.read_text(encoding="utf-8"))
    print(
        f"layout baseline: {len(baseline['process_named_headers'])} process-named "
        f"header(s), {len(baseline['duplicate_types'])} type(s) defined more than once"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
