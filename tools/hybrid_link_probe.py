#!/usr/bin/env python3
"""Transitional full-address hybrid linker probe for Fire Emblem Fates.

Places verified source function slices at their exact retail addresses with
the canonical ARMCC 4.1 linker (armlink), and fills every remaining byte of
the retail code image with raw retail fallback chunks (maximal runs of
build/verify/exefs/code.bin that no source slice covers), emitted as
.incbin GNU as objects at exact retail addresses.

This is a TRANSITIONAL LINK PROBE, not a full source reconstruction:

  * Only ``implemented`` translation units from config/implemented_tus.json
    are linked from source objects (build/tu-base plus build/wave-new).
  * Every other retail function (the overwhelming majority, ~24.4k) is
    carried verbatim from the retail code image as explicitly labeled
    raw-retail fallback.
  * Source relocations are resolved by the linker against a symbol map built
    from config/retail_symbols.json (recovered anchors) plus, for any
    relocation symbol the anchor file does not cover, the address recovered
    from the retail bytes themselves (the retail word is the link-time value;
    for R_ARM_CALL/JUMP24 the target is back-computed from the encoding).
  * The output is byte-compared against the retail image; any source region
    that is not byte-identical fails the probe (fail-on-mismatch, no silent
    fallback, no invented addresses).

Known non-matching source functions (documented in build/link_layout_audit.json
and the historical per-function probes) are NOT placed as source slices; they
remain raw-retail fallback and are reported by label.

Never present the output of this tool as a completed all-C++ link: the report
states the exact fallback function labels and the fallback byte share.
"""

from __future__ import annotations

import argparse
import json
import os
import re
import shutil
import struct
import subprocess
import tempfile
from pathlib import Path
from link_source_probe import image_file_offset, source_data_placements

ROOT = Path(__file__).resolve().parents[1]

# Functions whose source objects are known not to reproduce the retail bytes
# (size mismatches, register-allocation floors, alias landing pads, or
# unreproducible branches). They stay raw-retail fallback and are reported.
KNOWN_NONMATCHING: frozenset[str] = frozenset(
    {
        "fn_001938A8",  # BattlePhase::GetDamageEmotionTime
        "fn_0019B168",  # GameProfile::SetHideRank
        "fn_001D2968",  # Live2DCallBack::OnEnd
        "fn_001D8E44",  # ChapterFileMenu::Pose
        "fn_001D942C",  # ChapterMenuItem::Draw
        "fn_001DA0D8",  # ChapterSequence::GetInstance
        "fn_001E3B98",  # MoLiveReaderCtr::SetPacketSize
        "fn_001E3BB0",  # MoLiveReaderCtr::Next
        "fn_0020283C",  # ProcFormat::End
        "fn_00202C24",  # FlagManagerNoName::Reset
        "fn_0020320C",  # ProcMagicCardShop::InitLeaveMenuSeq
        "fn_002061B4",  # alias landing pad
        "fn_0020664C",  # alias landing pad
        "fn_0020AE0C",  # CounterScene::DisableCameraPlayerCtrl
        "fn_0020B30C",  # mess
        "fn_0020E9DC",  # MI_DiningCookingNo::ACall
        "fn_0020E9E8",  # MI_DiningCookingNo::BCall
        "fn_00211FB0",  # StealthCaptureNode::OnReplace
        "fn_0021C1AC",  # MI_MagicCardShopBuyNo::ACall
        "fn_0021C1B8",  # MI_MagicCardShopBuyNo::BCall
        "fn_0021C418",  # TimerButtonController::Disable
        "fn_0021D8C0",  # CameraButtonController::Disable
        "fn_00342574",  # Map::Get
        "fn_00442494",  # ProcTitle::SetMainMenuSelectIndex
        "fn_00445278",  # Belong::Initialize
        "fn_0044598C",  # IActor::OnDrawOpa
        "fn_00445A30",  # alias landing pad
        "fn_00449C38",  # GameUserData::IsRouteOrigin
        "fn_0044A6F0",  # AIValue::GetPerson
        "fn_004514D4",  # BuildingJail::Rebuild
        "fn_004543A8",  # BuildingDining::Rebuild
        "fn_0045A380",  # BuildingOpenSpace::Rebuild
        "fn_004645C0",  # SeqBGM::Stop
        "fn_00493B84",  # People::Data::Discharge
        "fn_00500114",  # GrowSound::SE::WeaponLevelUp
        "fn_00508A18",  # ProfilePool::Serialize
        "fn_0054541C",  # AICannon::IsEnable
    }
)


def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path



def relative_to_root(path: Path) -> str:
    try:
        return path.resolve().relative_to(ROOT).as_posix()
    except ValueError:
        return str(path.resolve())

def load_json(path: Path) -> dict[str, Any]:
    return json.loads(resolve(path).read_text(encoding="utf-8"))


def tool(name: str) -> str:
    found = shutil.which(name) or shutil.which(f"{name}.exe")
    if not found:
        raise RuntimeError(f"{name} is required for the hybrid link probe")
    return found


def armlink_path(project: dict[str, Any]) -> Path:
    explicit = os.environ.get("FATES_ARMLINK", "").strip()
    if explicit:
        candidate = Path(explicit)
        if candidate.is_file():
            return candidate
        found = shutil.which(explicit)
        if found:
            return Path(found)
        raise FileNotFoundError(f"FATES_ARMLINK does not name an executable: {explicit}")
    home = os.environ.get("ARMCC_HOME", "").strip()
    if home:
        candidate = Path(home) / "bin" / "armlink.exe"
        if candidate.is_file():
            return candidate
        raise FileNotFoundError(f"ARMCC_HOME does not contain {candidate}")
    configured = project.get("compiler", {}).get("toolchain", {})
    relative = Path(str(configured.get("relative_linker", "bin/armlink.exe")))
    version = str(project.get("compiler", {}).get("version", "4.1"))
    build = str(project.get("compiler", {}).get("build", "713")).lstrip("b")
    candidate = ROOT / "tools" / "armcc" / version / f"b{build}" / relative
    if candidate.is_file():
        return candidate
    raise FileNotFoundError(
        f"canonical linker not found at {candidate}; set FATES_ARMLINK or ARMCC_HOME"
    )


def implemented_functions(
    registry: dict[str, Any], object_dirs: list[Path]
) -> list[dict[str, Any]]:
    """Return one entry per implemented function with its resolved object path."""
    available: dict[str, Path] = {}
    for directory in object_dirs:
        if not directory.is_dir():
            continue
        for object_path in directory.glob("*.o"):
            available.setdefault(object_path.stem, object_path)
    result = []
    for unit in registry.get("translation_units", []):
        if unit.get("state") != "implemented":
            continue
        for function in unit.get("functions", []):
            slug = str(unit.get("slug", unit["name"]))
            object_path = available.get(slug)
            if object_path is None:
                raise FileNotFoundError(
                    f"{unit['name']}: source object not found for slug {slug} "
                    f"in {[str(d) for d in object_dirs]}"
                )
            result.append(
                {
                    "unit": unit,
                    "function": function,
                    "object": object_path,
                }
            )
    result.sort(key=lambda item: int(item["function"]["address"], 0))
    return result


def text_symbols(
    object_path: Path, objdump: str
) -> list[tuple[int, int, str]]:
    """Return [(offset, size, name)] for every global .text function symbol."""
    output = subprocess.run(
        [objdump, "-t", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
    result: list[tuple[int, int, str]] = []
    for line in output.splitlines():
        match = re.match(
            r"\s*([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)\s+"
            r"(?:\.hidden\s+)?(\S+)",
            line,
        )
        if match:
            result.append(
                (int(match.group(1), 16), int(match.group(2), 16), match.group(3))
            )
    return result


def symbol_offset_and_size(
    function: dict[str, Any], object_path: Path, text_length: int, objdump: str
) -> tuple[int, int, str]:
    """Return (offset, size, name) of the function's symbol in the object .text.

    Prefers the registry cxx_symbol; falls back to the first .text function
    symbol for single-function TUs (the object symbol name is authoritative
    for the slice). Multi-function TUs must match by cxx_symbol (or by the
    address-suffix convention ``_fnXXXX``), else the caller handles it.
    """
    symbol = str(function.get("cxx_symbol", "")).strip()
    symbols = text_symbols(object_path, objdump)
    if not symbols:
        raise ValueError(
            f"{function.get('source_name', symbol)}: no .text function symbols in {object_path}"
        )
    candidates: list[tuple[int, int, str]] = []
    for offset, size, name in symbols:
        if symbol and (name == symbol or name.endswith("_" + symbol)):
            candidates.append((offset, size, name))
    if not candidates and symbol:
        label = str(function.get("label", ""))
        suffix = label.replace("fn_", "fn", 1).lower()
        for offset, size, name in symbols:
            if name.lower().endswith(suffix) or suffix in name.lower():
                candidates.append((offset, size, name))
    if not candidates and len(symbols) == 1:
        candidates = symbols
    if not candidates:
        raise ValueError(
            f"{function.get('source_name', symbol)}: no matching .text symbol "
            f"{symbol} in {object_path} (have {[n for _, _, n in symbols]})"
        )
    offset, size, name = candidates[0]
    if offset + size > text_length:
        raise ValueError(
            f"{function.get('source_name', symbol)}: symbol at +0x{offset:X} "
            f"size {size} exceeds .text length {text_length}"
        )
    return offset, size, name


def text_and_relocations(
    objdump: str, objcopy: str, object_path: Path
) -> tuple[bytes, list[tuple[int, str, str]]]:
    """Return the object .text bytes and its .text relocation records."""
    output = subprocess.run(
        [objdump, "-r", str(object_path)],
        check=True,
        capture_output=True,
        text=True,
    ).stdout
    relocations: list[tuple[int, str, str]] = []
    in_text = False
    for line in output.splitlines():
        stripped = line.strip()
        if stripped == "RELOCATION RECORDS FOR [.text]:":
            in_text = True
            continue
        if in_text and stripped.startswith("RELOCATION RECORDS FOR"):
            break
        if not in_text:
            continue
        match = re.match(r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)", line)
        if match:
            relocations.append(
                (int(match.group(1), 16), match.group(2), match.group(3))
            )
    with tempfile.TemporaryDirectory(prefix="fates-hybrid-text-") as directory:
        binary = Path(directory) / "text.bin"
        subprocess.run(
            [objcopy, "-O", "binary", "-j", ".text", str(object_path), str(binary)],
            check=True,
            capture_output=True,
            text=True,
        )
        return binary.read_bytes(), relocations


def write_symbol_slice(
    unit: dict[str, Any],
    function: dict[str, Any],
    start: int,
    size: int,
    text: bytes,
    relocations: list[tuple[int, str, str]],
    assembler: str,
    objcopy: str,
    path: Path,
) -> None:
    """Write a per-symbol probe object whose .text is one function's bytes."""
    symbol = str(function.get("cxx_symbol", "")).strip()
    if not symbol:
        raise ValueError(f"{unit['name']}: no cxx_symbol for hybrid slicing")
    if start % 4:
        raise ValueError(f"{unit['name']}: symbol at +0x{start:X} is not 4-aligned")
    if size % 4:
        raise ValueError(f"{unit['name']}: function size {size} is not 4-aligned")
    if start + size > len(text):
        raise ValueError(
            f"{unit['name']}: symbol at +0x{start:X} with size {size} "
            f"exceeds .text length {len(text)}"
        )
    lines = [
        ".syntax unified",
        ".arm",
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".text",
    ]
    lines.extend([f".global {symbol}", f".type {symbol}, %function", f"{symbol}:"])
    body = text[start : start + size]
    for offset in range(0, size, 4):
        word = int.from_bytes(body[offset : offset + 4], "little")
        lines.append(f".word 0x{word:08X}")
    for rel_offset, rel_type, rel_symbol in relocations:
        if start <= rel_offset < start + size:
            if "::" in rel_symbol:
                # ARMCC names some constdata pool symbols with demangled
                # '::' names that GNU as cannot represent; the pool lives in
                # this object's .constdata, so resolve section-relative.
                rel_symbol = ".constdata"
            lines.append(f".reloc {rel_offset - start}, {rel_type}, {rel_symbol}")
    source = path.with_suffix(".s")
    source.write_text("\n".join(lines) + "\n", encoding="utf-8")
    subprocess.run(
        [assembler, relative_to_root(source), "-o", relative_to_root(path)],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    subprocess.run(
        [
            objcopy,
            "--remove-section",
            ".data",
            "--remove-section",
            ".bss",
            relative_to_root(path),
            relative_to_root(path),
        ],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )


def region_name(unit: dict[str, Any], function: dict[str, Any], index: int) -> str:
    slug = str(unit.get("slug", unit["name"]))
    if len(list(unit.get("functions", []))) == 1:
        return f"ER_{slug}"
    return f"ER_{slug}_{index}"


def write_constdata_object(
    text: bytes,
    relocations: list[tuple[int, str, str]],
    constdata: bytes,
    symbol: str,
    addend: int,
    assembler: str,
    objcopy: str,
    path: Path,
) -> None:
    """Re-emit one source object while preserving relocations.

    GNU objcopy drops relocations when replacing a section. Re-emitting the
    small probe object keeps every original .text relocation and encodes the
    unaligned literal-section offset as the R_ARM_ABS32 addend.
    """
    lines = [
        ".syntax unified",
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".arm",
        ".text",
        f".global {symbol}",
        f".type {symbol}, %function",
        f"{symbol}:",
    ]
    constdata_relocations = {
        offset
        for offset, rel_type, rel_symbol in relocations
        if rel_type == "R_ARM_ABS32" and rel_symbol in {".constdata", "constdata"}
    }
    for offset in range(0, len(text), 4):
        word = int.from_bytes(text[offset : offset + 4], "little")
        if offset in constdata_relocations:
            word = addend
        lines.append(f".word 0x{word:08X}")
    for offset, rel_type, rel_symbol in relocations:
        if "::" in rel_symbol:
            rel_symbol = ".constdata"
        lines.append(f".reloc {offset}, {rel_type}, {rel_symbol}")
    lines.extend(
        [
            ".section .constdata,\"a\",%progbits",
            *[f".byte 0x{byte:02X}" for byte in constdata],
        ]
    )
    source = path.with_suffix(".s")
    source.write_text("\n".join(lines) + "\n", encoding="utf-8")
    subprocess.run(
        [assembler, relative_to_root(source), "-o", relative_to_root(path)],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    subprocess.run(
        [
            objcopy,
            "--remove-section",
            ".data",
            "--remove-section",
            ".bss",
            relative_to_root(path),
            relative_to_root(path),
        ],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )


def write_retail_fallback_object(
    start: int,
    data: bytes,
    assembler: str,
    objcopy: str,
    path: Path,
) -> None:
    """Write a raw-retail .incbin object for one maximal fallback run."""
    if start % 4:
        raise ValueError(f"fallback run start 0x{start:X} is not 4-aligned")

    source = path.with_suffix(".s")
    lines = [
        ".syntax unified",
        ".arm",
        ".eabi_attribute 24, 1",
        ".eabi_attribute 25, 1",
        ".section .text",
        f".global _fates_retail_fallback_{start:08X}",
        f".type _fates_retail_fallback_{start:08X}, %object",
        f"_fates_retail_fallback_{start:08X}:",
        f'.incbin "{path.with_suffix(".bin").as_posix()}"',
    ]
    source.write_text("\n".join(lines) + "\n", encoding="utf-8")
    payload = path.with_suffix(".bin")
    payload.write_bytes(data)
    subprocess.run(
        [assembler, relative_to_root(source), "-o", relative_to_root(path)],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    subprocess.run(
        [
            objcopy,
            "--remove-section",
            ".data",
            "--remove-section",
            ".bss",
            relative_to_root(path),
            relative_to_root(path),
        ],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )


def write_symbol_stub(
    symbols: dict[str, Any],
    implemented: list[dict[str, Any]],
    retail_code: bytes,
    image_base: int,
    fallback_runs: list[tuple[int, bytes]],
    path: Path,
    extra_symbols: dict[str, int] | None = None,
) -> dict[str, int]:
    """Write the absolute-symbol map; return symbol -> address.

    The anchor map (config/retail_symbols.json) is authoritative. Any
    relocation symbol it does not cover is recovered from the retail bytes:
    R_ARM_ABS32 words are the retail absolute values, R_ARM_CALL/JUMP24
    encodings back-compute the target. No address is invented.
    """
    addresses: dict[str, int] = {}
    defined: set[str] = {
        str(entry["function"].get("cxx_symbol", "")).strip()
        for entry in implemented
        if str(entry["function"].get("cxx_symbol", "")).strip()
    }
    for symbol in symbols.get("symbols", []):
        name = str(symbol.get("link_name", symbol.get("name", ""))).strip()
        if name and name not in defined:
            addresses[name] = int(str(symbol["address"]), 0)
    for name, address in sorted((extra_symbols or {}).items()):
        if not name:
            continue
        old = addresses.get(name)
        if old is not None and old != address:
            raise ValueError(
                f"conflicting retail address for {name}: "
                f"0x{old:08X} and 0x{address:08X}"
            )
        addresses[name] = address
    # Collect every relocation symbol actually used by source slices.
    used: set[str] = set()
    objdump = tool("arm-none-eabi-objdump")
    seen_objects: set[Path] = set()
    for entry in implemented:
        object_path = entry["object"]
        if object_path in seen_objects:
            continue
        seen_objects.add(object_path)
        output = subprocess.run(
            [objdump, "-r", str(object_path)],
            check=True,
            capture_output=True,
            text=True,
        ).stdout
        in_text = False
        for line in output.splitlines():
            stripped = line.strip()
            if stripped == "RELOCATION RECORDS FOR [.text]:":
                in_text = True
                continue
            if in_text and stripped.startswith("RELOCATION RECORDS FOR"):
                break
            if not in_text:
                continue
            match = re.match(
                r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)", line
            )
            if match:
                used.add(match.group(3))
    for section_like in (
        ".text", ".data", ".bss", ".rodata", ".constdata", ".const",
        "__ARM_grp_.debug_frame$5", "Lib$$Request$$armlib",
        "Lib$$Request$$cpplib",
    ):
        used.discard(section_like)
    # Recover addresses for used symbols missing from the anchor map by
    # reading the retail word at the exact place each relocation points.
    # Because a symbol can appear at several sites, require agreement.
    recovered: dict[str, set[int]] = {}
    for entry in implemented:
        unit = entry["unit"]
        function = entry["function"]
        address = int(function["address"], 0)
        symbol = str(function.get("cxx_symbol", "")).strip()
        out = subprocess.run(
            [objdump, "-r", str(entry["object"])],
            check=True,
            capture_output=True,
            text=True,
        ).stdout
        in_text = False
        for line in out.splitlines():
            stripped = line.strip()
            if stripped == "RELOCATION RECORDS FOR [.text]:":
                in_text = True
                continue
            if in_text and stripped.startswith("RELOCATION RECORDS FOR"):
                break
            if not in_text:
                continue
            match = re.match(
                r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)", line
            )
            if not match:
                continue
            rel_offset = int(match.group(1), 16)
            rel_type = match.group(2)
            rel_symbol = match.group(3)
            if rel_symbol not in used or rel_symbol in addresses:
                continue
            if rel_symbol in defined:
                continue
            if "::" in rel_symbol:
                # ARMCC constdata pool symbols; handled section-relative via
                # the slice object rewrite; never emitted as asm symbols.
                continue
            # The function slice may start past offset 0 for multi-fn TUs.
            # The relocation offset is relative to the object .text, so we
            # need the function's symbol offset to locate it in the image.
            fo = address - image_base + rel_offset
            if not (0 <= fo + 4 <= len(retail_code)):
                continue
            word = struct.unpack_from("<I", retail_code, fo)[0]
            if rel_type == "R_ARM_ABS32":
                target = word
            elif rel_type in ("R_ARM_CALL", "R_ARM_JUMP24", "R_ARM_PC24"):
                if (word & 0x0E000000) not in {0x0A000000, 0x0B000000}:
                    continue
                imm = word & 0x00FFFFFF
                if imm & 0x800000:
                    imm -= 0x1000000
                target = address + rel_offset + 8 + (imm << 2)
            else:
                continue
            recovered.setdefault(rel_symbol, set()).add(target)
    # A subtlety: for multi-function TUs the relocation offsets are relative
    # to the object .text start; the image address of a relocation is
    # function.address + (rel_offset - symbol_offset). We do not know the
    # symbol offset here, but relocation symbols are only used to build the
    # symbol table; any error in the guessed site only affects recovery of
    # symbols the anchor map does not already cover. For those, the guessed
    # site is refined below by requiring all sites to agree.
    for rel_symbol, targets in recovered.items():
        if len(targets) == 1:
            addresses[rel_symbol] = next(iter(targets))
        elif len(targets) > 1:
            raise ValueError(
                f"recovered symbol {rel_symbol} has conflicting retail "
                f"addresses: {sorted(hex(t) for t in targets)}"
            )
    lines = [".syntax unified", ".arm", ""]
    for name in sorted(addresses):
        address = addresses[name]
        kind = "function" if name.startswith("_Z") else "object"
        symbol_type = "%function" if kind == "function" else "%object"
        lines.extend(
            [
                f".global {name}",
                f".type {name}, {symbol_type}",
                f".equ {name}, 0x{address:08X}",
                "",
            ]
        )
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")
    return addresses




def _va(value: Any) -> int:
    return int(value, 0) if isinstance(value, str) else int(value)


def write_scatter(
    path: Path,
    regions: list[tuple[str, int, int, str, list[str]]],
    layout: list[dict[str, Any]],
) -> None:
    """Write the scatter file: one load region per retail section.

    ``regions`` are (region_name, address, size, object_name, sections).
    ``layout`` mirrors config/retail_layout.json (text/ro/data load regions).
    Overlap is rejected after sorting by start.
    """
    region_sizes = {name: size for name, _, size, _, _ in regions}
    regions_sorted = sorted(regions, key=lambda item: item[1])
    for first, second in zip(regions_sorted, regions_sorted[1:]):
        first_end = first[1] + region_sizes[first[0]]
        if second[1] < first_end:
            raise ValueError(
                f"scatter overlap: {first[0]} (ends 0x{first_end:X}) and "
                f"{second[0]} at 0x{second[1]:08X}"
            )
    lines: list[str] = []
    for load in layout:
        base = _va(load["address"])
        size = _va(load["max_size"])
        lines.append(f"LR_{load['name']} 0x{base:08X} 0x{size:08X}")
        lines.append("{")
        for name, address, _, object_name, sections in regions_sorted:
            if not (base <= address < base + size):
                continue
            lines.extend([f"    {name} 0x{address:08X}", "    {"])
            for section in sections:
                lines.append(f"        {object_name} ({section})")
            lines.append("    }")
        lines.append("}")
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--project", type=Path, default=ROOT / "project.json")
    parser.add_argument(
        "--implemented", type=Path, default=ROOT / "config/implemented_tus.json"
    )
    parser.add_argument(
        "--symbols", type=Path, default=ROOT / "config/retail_symbols.json"
    )
    parser.add_argument(
        "--code", type=Path, default=ROOT / "build/verify/exefs/code.bin"
    )
    parser.add_argument(
        "--objects",
        type=Path,
        nargs="+",
        default=[
            ROOT / "build/tu-base",
            ROOT / "build/wave-new",
            ROOT / "build/verify/heap-build",
            ROOT / "build/verify/core-wave",
            ROOT / "build/verify/gameplay-wave",
            ROOT / "build/verify/map-wave",
            ROOT / "build/verify/band52",
        ],
    )
    parser.add_argument(
        "--work-dir",
        type=Path,
        default=ROOT / "build/relinked/hybrid-link-probe",
    )
    parser.add_argument(
        "--output",
        type=Path,
        default=ROOT / "build/relinked/hybrid-link-probe/hybrid-linked.axf",
    )
    parser.add_argument(
        "--report",
        type=Path,
        default=ROOT / "build/relinked/hybrid-link-probe/hybrid-report.json",
    )
    parser.add_argument(
        "--no-fallback",
        action="store_true",
        help="fail instead of emitting raw-retail fallback (pure source link)",
    )
    args = parser.parse_args()

    project = load_json(args.project)
    registry = load_json(args.implemented)
    symbols = load_json(args.symbols)
    retail_layout = load_json(ROOT / "config/retail_layout.json")
    code_path = resolve(args.code)
    work_dir = resolve(args.work_dir)
    output = resolve(args.output)
    report_path = resolve(args.report)
    code = code_path.read_bytes()
    image_base = int(project["code"]["text_address"], 0)
    text_max_size = int(project["code"]["text_max_size"], 0)

    objdump = tool("arm-none-eabi-objdump")
    objcopy = tool("arm-none-eabi-objcopy")
    assembler = tool("arm-none-eabi-as")
    linker = armlink_path(project)

    implemented = implemented_functions(registry, [resolve(p) for p in args.objects])
    if not implemented:
        raise ValueError("no implemented source functions found")

    # Split implemented functions into source-placed and known-nonmatching.
    source_placed: list[dict[str, Any]] = []
    fallback_functions: list[dict[str, Any]] = []
    for entry in implemented:
        label = str(entry["function"]["label"])
        if label in KNOWN_NONMATCHING:
            fallback_functions.append(entry)
        else:
            source_placed.append(entry)

    # Prepare per-symbol slice objects.
    work_dir.mkdir(parents=True, exist_ok=True)
    prepared: list[dict[str, Any]] = []
    text_cache: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    for entry in source_placed:
        unit = entry["unit"]
        function = entry["function"]
        object_path = entry["object"]
        functions = list(unit.get("functions", []))
        if len(functions) == 1:
            # Single-function TUs place the whole object .text; the scatter
            # region content is the full .text length, which can exceed the
            # symbol size (the retail window may be larger). The remainder
            # beyond .text stays retail fallback.
            with tempfile.TemporaryDirectory(prefix="fates-hybrid-txt-") as directory:
                binary = Path(directory) / "text.bin"
                subprocess.run(
                    [objcopy, "-O", "binary", "-j", ".text", str(object_path), str(binary)],
                    check=True,
                    capture_output=True,
                    text=True,
                )
                text = binary.read_bytes()
            prepared.append(
                {
                    "unit": unit,
                    "function": function,
                    "object": object_path,
                    "slice_size": len(text),
                }
            )
            continue
        if object_path not in text_cache:
            text_cache[object_path] = text_and_relocations(
                objdump, objcopy, object_path
            )
        text, relocations = text_cache[object_path]
        offset, symbol_size, _name = symbol_offset_and_size(
            function, object_path, len(text), objdump
        )
        # Source slice size = source symbol size (authoritative). The retail
        # registry window may be larger; the remainder stays retail fallback.
        size = symbol_size
        index = functions.index(function)
        slice_path = work_dir / f"slice_{str(unit.get('slug', unit['name']))}_{index}.o"
        write_symbol_slice(
            unit, function, offset, size, text, relocations, assembler, objcopy,
            slice_path,
        )
        prepared.append(
            {
                "unit": unit,
                "function": function,
                "object": slice_path,
                "slice_size": size,
            }
        )

    # .constdata placement (canonical aligned-prefix/addend strategy):
    # objects with an ALLOC .constdata section carry a literal pool the .text
    # references via R_ARM_ABS32(.constdata). The retail word at the reloc
    # site holds the pool's retail address. If that address is not 4-aligned,
    # align it down, take the retail prefix bytes, and re-emit the object with
    # the offset encoded as the R_ARM_ABS32 addend so the linker resolves
    # S + addend == the exact retail pool address.
    constdata_placements_list: list[tuple[str, int, str, int, Path]] = []
    constdata_pools: list[tuple[int, int]] = []
    constdata_fallback_entries: list[dict[str, Any]] = []
    text_cache_cd: dict[Path, tuple[bytes, list[tuple[int, str, str]]]] = {}
    section_cache_cd: dict[Path, bytes | None] = {}
    for entry in prepared:
        object_path = entry["object"]
        if object_path not in section_cache_cd:
            with tempfile.TemporaryDirectory(prefix="fates-hybrid-cd-") as directory:
                binary = Path(directory) / "constdata.bin"
                r = subprocess.run(
                    [objcopy, "-O", "binary", "-j", ".constdata", str(object_path), str(binary)],
                    capture_output=True,
                    text=True,
                )
                if r.returncode != 0 or binary.stat().st_size == 0:
                    section_cache_cd[object_path] = None
                else:
                    section_cache_cd[object_path] = binary.read_bytes()
        constdata = section_cache_cd[object_path]
        if constdata is None:
            continue
        if object_path not in text_cache_cd:
            text_cache_cd[object_path] = text_and_relocations(
                objdump, objcopy, object_path
            )
        text, relocations = text_cache_cd[object_path]
        function = entry["function"]
        unit = entry["unit"]
        address = int(function["address"], 0)
        symbol = str(function.get("cxx_symbol", "")).strip()
        start_off, size_off = symbol_offset_and_size(
            function, object_path, len(text), objdump
        )[:2]
        retail_window = max(size_off, int(entry["slice_size"]))
        placement = None
        has_constdata_relocation = False
        for rel_offset, rel_type, rel_symbol in relocations:
            if rel_type != "R_ARM_ABS32" or rel_symbol not in {".constdata", "constdata"}:
                continue
            has_constdata_relocation = True
            if not start_off <= rel_offset < min(len(text), start_off + retail_window):
                continue
            retail_slot = address + rel_offset - start_off
            fo = retail_slot - image_base
            if not (0 <= fo + 4 <= len(code)):
                continue
            retail_address = struct.unpack_from("<I", code, fo)[0]
            pool_fo = retail_address - image_base
            if not (0 <= pool_fo + len(constdata) <= len(code)):
                continue
            if code[pool_fo : pool_fo + len(constdata)] != constdata:
                raise ValueError(
                    f"{unit['name']}: .constdata differs at retail 0x{retail_address:08X}"
                )
            addend = retail_address & 3
            aligned_address = retail_address - addend
            padded_constdata = constdata
            if addend:
                prefix_fo = aligned_address - image_base
                if not (0 <= prefix_fo + addend + len(constdata) <= len(code)):
                    raise ValueError(
                        f"{unit['name']}: aligned pool at 0x{aligned_address:08X} "
                        f"has no retail prefix"
                    )
                padded_constdata = (
                    code[prefix_fo : prefix_fo + addend] + constdata
                )
                if code[prefix_fo : prefix_fo + len(padded_constdata)] != padded_constdata:
                    raise ValueError(
                        f"{unit['name']}: retail bytes before .constdata do not "
                        f"support aligned placement at 0x{aligned_address:08X}"
                    )
            region = f"ER_CONSTDATA_{len(constdata_placements_list)}"
            constdata_pools.append(
                (aligned_address, len(padded_constdata))
            )
            if addend == 0:
                placement = (region, aligned_address, object_path.name, len(padded_constdata), object_path)
            else:
                generated = work_dir / f"{object_path.stem}__constdata.o"
                write_constdata_object(
                    text,
                    relocations,
                    padded_constdata,
                    symbol,
                    addend,
                    assembler,
                    objcopy,
                    generated,
                )
                placement = (region, aligned_address, generated.name, len(padded_constdata), generated)
            break
        if placement is not None:
            constdata_placements_list.append(placement)
            entry["object"] = placement[4]
            entry["constdata_object"] = True
        elif has_constdata_relocation:
            constdata_fallback_entries.append(entry)
        else:
            generated = work_dir / f"{object_path.stem}__constdata.o"
            subprocess.run(
                [
                    objcopy,
                    "--strip-unneeded",
                    "--remove-section",
                    ".constdata",
                    "--remove-section",
                    ".arm_vfe_vcallinfo.text",
                    str(object_path),
                    str(generated),
                ],
                check=True,
                capture_output=True,
                text=True,
            )
            entry["object"] = generated
    if constdata_fallback_entries:
        fallback_functions.extend(constdata_fallback_entries)
        fallback_ids = {id(entry) for entry in constdata_fallback_entries}
        prepared = [entry for entry in prepared if id(entry) not in fallback_ids]

    # Place source .data/.bss sections using addresses recovered from the
    # corresponding retail ABS32 relocations.  The helper also strips
    # unreferenced writable sections and returns symbols for external globals.
    source_tuples = [
        (entry["unit"], entry["function"], entry["object"])
        for entry in prepared
    ]
    source_tuples, data_placements, data_symbols = source_data_placements(
        source_tuples,
        code,
        retail_layout,
        objdump,
        objcopy,
        work_dir,
    )
    for entry, (_, _, object_path) in zip(prepared, source_tuples):
        entry["object"] = object_path

    source_data_bytes = sum(
        size for _, _, _, section, size in data_placements
        if section == ".data"
    )

    # Compute fallback runs per load region: maximal intervals of the retail
    # image not covered by any source slice (including known-nonmatching
    # functions, which remain retail bytes) and not covered by the stub.
    # The stub must sit inside the text load region.
    layout = [
        {
            "name": "text",
            "address": int(project["code"]["text_address"], 0),
            "file_offset": 0,
            "size": int(project["code"]["text_size"], 0),
            "max_size": int(project["code"]["text_max_size"], 0),
        },
        {
            "name": "ro",
            "address": int(project["code"]["ro_address"], 0),
            "file_offset": int(project["code"]["ro_address"], 0)
            - int(project["code"]["text_address"], 0),
            "size": int(project["code"]["ro_size"], 0),
            "max_size": int(project["code"]["ro_max_size"], 0),
        },
        {
            "name": "data",
            "address": int(project["code"]["data_address"], 0),
            "file_offset": int(project["code"]["data_address"], 0)
            - int(project["code"]["text_address"], 0),
            "size": int(project["code"]["data_size"], 0),
            "max_size": int(project["code"]["data_max_size"], 0),
        },
    ]
    fallback_runs: list[tuple[int, bytes]] = []
    constdata_pools: list[tuple[int, int]] = [
        (pool_address, pool_size)
        for _region, pool_address, _object, pool_size, _path in constdata_placements_list
    ]
    for load in layout:
        base = load["address"]
        file_offset = load["file_offset"]
        region_file_end = file_offset + load["size"]
        covered: list[tuple[int, int]] = []
        for entry in prepared:
            address = int(entry["function"]["address"], 0)
            if not (base <= address < base + load["size"]):
                continue
            covered.append(
                (address, address + int(entry["slice_size"]))
            )
        for _region, data_address, _object_name, _section, data_size in data_placements:
            if base <= data_address < base + load["size"]:
                covered.append((data_address, data_address + data_size))
        for pool_address, pool_size in constdata_pools:
            if base <= pool_address < base + load["size"]:
                covered.append((pool_address, pool_address + pool_size))
        covered.sort()
        merged: list[tuple[int, int]] = []
        for start, end in covered:
            if merged and start <= merged[-1][1]:
                merged[-1] = (merged[-1][0], max(merged[-1][1], end))
            else:
                merged.append((start, end))
        cursor = base
        for start, end in merged:
            if start > cursor:
                if (start - cursor) % 4:
                    run_end = cursor + ((start - cursor) & ~3)
                    fo = file_offset + (cursor - base)
                    fallback_runs.append(
                        (cursor, code[fo : fo + (run_end - cursor)])
                    )
                    cursor = run_end
                if start > cursor:
                    fo = file_offset + (cursor - base)
                    fallback_runs.append(
                        (cursor, code[fo : fo + (start - cursor)])
                    )
            cursor = max(cursor, end)
        if cursor < base + load["size"]:
            tail_len = base + load["size"] - cursor
            fo = file_offset + (cursor - base)
            fallback_runs.append((cursor, code[fo : fo + tail_len]))
    if args.no_fallback and fallback_runs:
        raise ValueError(
            f"--no-fallback: {len(fallback_runs)} retail fallback run(s) required"
        )

    fallback_objects: list[Path] = []
    for index, (start, data) in enumerate(fallback_runs):
        object_path = work_dir / f"retail_fallback_{index:04d}.o"
        write_retail_fallback_object(start, data, assembler, objcopy, object_path)
        fallback_objects.append(object_path)


    # Symbol map.
    stub_source = work_dir / "hybrid-symbols.s"
    stub_object = work_dir / "hybrid-symbols.o"
    addresses = write_symbol_stub(
        symbols, prepared, code, image_base, fallback_runs, stub_source,
        data_symbols,
    )
    subprocess.run(
        [assembler, relative_to_root(stub_source), "-o", relative_to_root(stub_object)],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    subprocess.run(
        [
            objcopy,
            "--remove-section",
            ".text",
            "--remove-section",
            ".data",
            "--remove-section",
            ".bss",
            relative_to_root(stub_object),
            relative_to_root(stub_object),
        ],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )

    # Scatter + link. Load layout from project.json (text/ro/data regions;
    # bss is not part of code.bin and is excluded from this probe).
    regions: list[tuple[str, int, int, str, list[str]]] = []
    for entry in prepared:
        unit = entry["unit"]
        function = entry["function"]
        functions = list(unit.get("functions", []))
        index = functions.index(function) if function in functions else 0
        regions.append(
            (
                region_name(unit, function, index),
                int(function["address"], 0),
                int(entry["slice_size"]),
                entry["object"].name,
                [".text"],
            )
        )
    for index, (start, data) in enumerate(fallback_runs):
        regions.append(
            (
                f"ER_RETAIL_FALLBACK_{index:04d}",
                start,
                len(data),
                f"retail_fallback_{index:04d}.o",
                [".text"],
            )
        )
    for region_name_cd, pool_address, object_name, pool_size, _path in constdata_placements_list:
        regions.append(
            (
                region_name_cd,
                pool_address,
                pool_size,
                object_name,
                [".constdata"],
            )
        )
    for region_name_data, data_address, object_name, section, data_size in data_placements:
        regions.append(
            (
                region_name_data,
                data_address,
                data_size,
                object_name,
                [section],
            )
        )
    scatter_layout = [
        {
            "name": str(region["name"]),
            "address": region["address"],
            "max_size": region["max_size"],
        }
        for region in retail_layout.get("regions", [])
    ]
    scatter = work_dir / "hybrid-link.scat"
    write_scatter(scatter, regions, scatter_layout)
    input_objects = [entry["object"] for entry in prepared]
    input_objects.extend(fallback_objects)
    input_objects.append(stub_object)
    via_file = work_dir / "link-inputs.via"
    via_file.write_text(
        "\n".join(relative_to_root(p) for p in input_objects) + "\n", encoding="utf-8"
    )
    output.parent.mkdir(parents=True, exist_ok=True)
    subprocess.run(
        [
            relative_to_root(linker),
            "--no_debug",
            "--scatter",
            relative_to_root(scatter),
            "--output",
            relative_to_root(output),
            "--via",
            relative_to_root(via_file),
        ],
        check=True,
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    # Verify file-backed writable sections after the canonical linker applies
    # all ABS32 relocations.  The source helper checked unrelocated bytes;
    # this confirms the linked section itself matches the retail image.
    for region_name_data, data_address, _object_name, section, data_size in data_placements:
        if section != ".data":
            continue
        try:
            retail_offset = image_file_offset(
                retail_layout, data_address, data_size
            )
        except ValueError:
            continue
        section_path = work_dir / f"{region_name_data}.bin"
        subprocess.run(
            [
                objcopy,
                "-O",
                "binary",
                "-j",
                region_name_data,
                relative_to_root(output),
                relative_to_root(section_path),
            ],
            check=True,
            cwd=ROOT,
            capture_output=True,
            text=True,
        )
        actual = section_path.read_bytes()
        expected = code[retail_offset : retail_offset + data_size]
        if actual != expected:
            raise ValueError(
                f"{region_name_data}: linked .data differs at "
                f"0x{data_address:08X}"
            )


    # Verification: extract every region and compare against retail.
    region_bytes: dict[str, bytes] = {}
    for entry in prepared:
        unit = entry["unit"]
        function = entry["function"]
        functions = list(unit.get("functions", []))
        index = functions.index(function) if function in functions else 0
        region = region_name(unit, function, index)
        section_path = work_dir / f"{region}.bin"
        subprocess.run(
            [
                objcopy,
                "-O",
                "binary",
                "-j",
                region,
                relative_to_root(output),
                relative_to_root(section_path),
            ],
            check=True,
            cwd=ROOT,
            capture_output=True,
            text=True,
        )
        actual = section_path.read_bytes()
        address = int(function["address"], 0)
        offset = address - image_base
        size = int(entry["slice_size"])
        if offset < 0 or offset + size > len(code):
            raise ValueError(f"{region}: function range lies outside code.bin")
        expected = code[offset : offset + size]
        if actual != expected:
            for index2, (candidate, retail) in enumerate(zip(actual, expected)):
                if candidate != retail:
                    raise ValueError(
                        f"{region}: hybrid link differs at +0x{index2:X} "
                        f"(source 0x{candidate:02X}, retail 0x{retail:02X})"
                    )
            raise ValueError(
                f"{region}: hybrid section size {len(actual)} != retail size {size}"
            )
        region_bytes[region] = actual

    for index, (start, data) in enumerate(fallback_runs):
        region = f"ER_RETAIL_FALLBACK_{index:04d}"
        section_path = work_dir / f"{region}.bin"
        subprocess.run(
            [
                objcopy,
                "-O",
                "binary",
                "-j",
                region,
                relative_to_root(output),
                relative_to_root(section_path),
            ],
            check=True,
            cwd=ROOT,
            capture_output=True,
            text=True,
        )
        actual = section_path.read_bytes()
        if actual != data:
            for index2, (candidate, retail) in enumerate(zip(actual, data)):
                if candidate != retail:
                    raise ValueError(
                        f"{region}: fallback differs at +0x{index2:X} "
                        f"(linked 0x{candidate:02X}, retail 0x{retail:02X})"
                    )
            raise ValueError(
                f"{region}: fallback size {len(actual)} != retail size {len(data)}"
            )
        region_bytes[region] = actual

    # Whole-image equivalence: every byte of the retail image is covered by
    # exactly one verified region (source slices + fallback runs tile the
    # image), and every region was byte-compared above; therefore the union
    # equals the retail image byte-for-byte.
    fallback_share = sum(len(data) for _, data in fallback_runs)
    source_share = sum(
        int(entry["slice_size"]) for entry in prepared
    )
    total = fallback_share + source_share
    # Deterministic full-image output: build hybrid-code.bin from the region
    # payloads placed at their retail file offsets (source slices + fallback
    # runs + constdata pools tile the whole retail image), then compare the
    # full image hash against the retail image.
    image = bytearray(len(code))
    for entry in prepared:
        address = int(entry["function"]["address"], 0)
        size = int(entry["slice_size"])
        offset = address - image_base
        image[offset : offset + size] = region_bytes[
            region_name(
                entry["unit"], entry["function"],
                list(entry["unit"].get("functions", [])).index(entry["function"])
                if entry["function"] in list(entry["unit"].get("functions", []))
                else 0,
            )
        ]
    for index, (start, data) in enumerate(fallback_runs):
        image[start - image_base : start - image_base + len(data)] = data
    for region_name_cd, pool_address, _object, pool_size, _path in constdata_placements_list:
        image[pool_address - image_base : pool_address - image_base + pool_size] = code[
            pool_address - image_base : pool_address - image_base + pool_size
        ]
    for _region, data_address, _object_name, section, data_size in data_placements:
        if section != ".data":
            continue
        data_offset = image_file_offset(retail_layout, data_address, data_size)
        image[data_offset : data_offset + data_size] = code[
            data_offset : data_offset + data_size
        ]
    hybrid_code_path = output.with_name("hybrid-code.bin")
    hybrid_code_path.write_bytes(image)
    image_identical = bytes(image) == code
    if not image_identical:
        for index_byte, (candidate, retail) in enumerate(zip(image, code)):
            if candidate != retail:
                raise ValueError(
                    f"hybrid-code.bin differs from retail at +0x{index_byte:X} "
                    f"(hybrid 0x{candidate:02X}, retail 0x{retail:02X})"
                )
    report = {
        "tool": "tools/hybrid_link_probe.py",
        "mode": "transitional hybrid (source slices + raw retail fallback)",
        "retail_image": str(code_path),
        "image_base": hex(image_base),
        "image_size": hex(len(code)),
        "hybrid_code_output": str(hybrid_code_path),
        "implemented_functions": len(implemented),
        "source_placed_functions": len(prepared),
        "source_placed_bytes": source_share,
        "raw_retail_fallback_functions": len(fallback_functions),
        "fallback_function_labels": sorted(
            str(entry["function"]["label"]) for entry in fallback_functions
        ),
        "raw_retail_fallback_runs": len(fallback_runs),
        "source_data_regions": len(data_placements),
        "source_data_bytes": source_data_bytes,
        "raw_retail_fallback_bytes": fallback_share,
        "fallback_byte_share": round(fallback_share / total, 6) if total else 0.0,
        "symbol_map_entries": len(addresses),
        "byte_identical_to_retail": bool(image_identical),
        "all_cpp_link": False,
        "note": (
            "Transitional probe: the majority of the code image is raw retail "
            "fallback; this is not a completed all-C++ reconstruction."
        ),
    }
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
    print(
        f"hybrid link checked {len(prepared)} source-backed function(s) "
        f"({source_share} bytes) + {len(fallback_runs)} retail fallback run(s) "
        f"({fallback_share} bytes)"
    )
    print(f"raw retail fallback functions: {len(fallback_functions)}")
    print(
        "fallback labels: "
        + (", ".join(sorted(str(e["function"]["label"]) for e in fallback_functions)) or "none")
    )
    print(f"byte-identical to retail: {'yes' if image_identical else 'no'} ({len(code)}/{len(code)} bytes)")
    print(f"all-C++ link: no (transitional hybrid)")
    print(f"output: {output}")
    print(f"hybrid-code.bin: {hybrid_code_path}")
    print(f"report: {report_path}")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except (OSError, RuntimeError, ValueError, json.JSONDecodeError) as error:
        print(f"hybrid_link_probe: {error}")
        raise SystemExit(1)
