#!/usr/bin/env python3
"""Disassemble code.bin and annotate it with StackTrace function labels.

The retail binary mixes ARM and Thumb.  This script disassembles both ways,
chooses a mode per symbol, and handles the common ARM-to-Thumb veneer emitted
at the start of a function. ``--function`` can limit output to one label.
Ghidra remains the authority for ambiguous functions; ``mode-report.tsv``
records every heuristic decision.
"""

from __future__ import annotations

import argparse
from bisect import bisect_left, bisect_right
import re
import json
from pathlib import Path
import struct

from capstone import CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_LITTLE_ENDIAN, CS_MODE_THUMB, Cs

ROOT = Path(__file__).resolve().parents[2]

def resolve(path: Path) -> Path:
    return path if path.is_absolute() else ROOT / path


def load_symbols(path: Path) -> list[dict[str, object]]:
    doc = json.loads(path.read_text(encoding="utf-8"))
    return list(doc["entries"])


def format_instruction(mnemonic: str, operands: str) -> str:
    if mnemonic.startswith("b") and operands.startswith("#"):
        operands = operands[1:]
    return mnemonic if not operands else f"{mnemonic} {operands}"

def run_capstone(
    code_data: bytes, text_start: int, start: int, end: int, thumb: bool
) -> dict[int, str]:
    mode = (CS_MODE_THUMB if thumb else CS_MODE_ARM) | CS_MODE_LITTLE_ENDIAN
    decoder = Cs(CS_ARCH_ARM, mode)
    decoder.detail = False
    offset = start - text_start
    section = code_data[offset : offset + (end - start)]
    instructions: dict[int, str] = {}
    if thumb:
        # Decode large windows, then resume two bytes after a malformed word.
        # This keeps mixed ARM/Thumb and literal-pool bytes from terminating
        # the linear sweep while avoiding millions of Python decoder calls.
        cursor = 0
        window_size = 0x1000
        while cursor < len(section):
            window = section[cursor : cursor + window_size]
            decoded = list(decoder.disasm(window, start + cursor))
            if not decoded:
                cursor += 2
                continue
            for instruction in decoded:
                if instruction.address >= end:
                    break
                text = format_instruction(instruction.mnemonic, instruction.op_str)
                instructions[instruction.address] = text
            consumed = decoded[-1].address + decoded[-1].size - (start + cursor)
            cursor += max(consumed, 2)
            if consumed < len(window):
                cursor += 2
    else:
        # ARM decoding stops at an invalid word. Decode one word at a time so
        # ARM/Thumb transitions and literal pools do not hide later symbols.
        for address in range(start, end, 4):
            word_offset = address - start
            for instruction in decoder.disasm(section[word_offset : word_offset + 4], address, count=1):
                text = format_instruction(instruction.mnemonic, instruction.op_str)
                instructions[instruction.address] = text
                break
    return instructions


def raw_word(data: bytes, text_start: int, address: int) -> int:
    offset = address - text_start
    if offset < 0 or offset + 4 > len(data):
        return 0
    return struct.unpack_from("<I", data, offset)[0]


def mode_for(
    entry: dict[str, object],
    next_address: int,
    code_data: bytes,
    text_start: int,
    arm: dict[int, str],
    thumb: dict[int, str],
    forced: str,
) -> tuple[str, str]:
    start = int(entry["address"])
    end = next_address
    if forced != "auto":
        return forced, "forced"
    word0 = raw_word(code_data, text_start, start)
    word1 = raw_word(code_data, text_start, start + 4)
    word2 = raw_word(code_data, text_start, start + 8)
    if (word0, word1, word2) == (0xE1A00000, 0xE28FC001, 0xE12FFF1C):
        return "mixed", "ARM veneer followed by Thumb body"
    if start & 3 == 2:
        return "thumb", "halfword-aligned start"
    window_end = min(end, start + 64)
    arm_count = sum(1 for address in range(start & ~3, window_end, 4) if address in arm)
    thumb_count = sum(1 for address in range(start & ~1, window_end, 2) if address in thumb)
    # Thumb emits one instruction per 2 bytes in the common case; ARM emits
    # one per 4. Normalize the coverage before applying prologue hints.
    arm_score = arm_count * 2
    thumb_score = thumb_count
    arm_start = arm.get(start, "")
    thumb_start = thumb.get(start, "")
    if arm_start.startswith(("push", "sub sp", "mov r", "add ip, pc", "bx ")):
        arm_score += 8
    if thumb_start.startswith(("push", "sub sp", "bl ", "blx ", "bx ", "movs ")):
        thumb_score += 8
    if (word0 & 0xFFFF0000) in (0xE92D0000, 0xE24D0000, 0xE1A00000, 0xE12F0000):
        arm_score += 8
    first_half = word0 & 0xFFFF
    if first_half & 0xF800 in (0xB000, 0xB400, 0xB500):
        thumb_score += 8
    if thumb_score > arm_score:
        return "thumb", f"score thumb={thumb_score} arm={arm_score}"
    return "arm", f"score arm={arm_score} thumb={thumb_score}"


def branch_target(text: str) -> int | None:
    mnemonic, _, operands = text.partition(" ")
    if not mnemonic.startswith("b"):
        return None
    match = re.fullmatch(r"(?:#)?(0x[0-9A-Fa-f]+)", operands.strip())
    return None if match is None else int(match.group(1), 16)


def rewrite_branch(
    text: str,
    start: int,
    end: int,
    function_labels: dict[int, str],
    instruction_addresses: set[int],
) -> tuple[str, int | None]:
    mnemonic, _, operands = text.partition(" ")
    target = branch_target(text)
    if target is None:
        return text, None
    if start <= target < end:
        return format_instruction(mnemonic, f".L{target:08X}"), target
    if target in function_labels:
        return format_instruction(mnemonic, function_labels[target]), None
    return format_instruction(mnemonic, f"sub_{target:08X}"), None


def emit_instructions(
    lines: list[str],
    items: list[tuple[int, str]],
    start: int,
    end: int,
    function_labels: dict[int, str],
    instruction_addresses: set[int],
) -> None:
    rewritten: list[tuple[int, str]] = []
    local_targets: set[int] = set()
    for address, text in items:
        text, target = rewrite_branch(
            text, start, end, function_labels, instruction_addresses
        )
        rewritten.append((address, text))
        if target is not None:
            local_targets.add(target)
    for address, text in rewritten:
        if address in local_targets:
            lines.append(f".L{address:08X}:")
        lines.append(f"    {text}    @ {address:08X}")


def render(
    symbols: list[dict[str, object]],
    arm: dict[int, str],
    thumb: dict[int, str],
    code_data: bytes,
    text_start: int,
    text_end: int,
    forced: str,
    selected_label: str | None,
) -> tuple[str, str]:
    lines = [".syntax unified", ".text", ".global _fates_text", "_fates_text:"]
    report = ["address\tlabel\tmode\treason\tname"]
    arm_addresses = sorted(arm)
    thumb_addresses = sorted(thumb)
    function_labels: dict[int, str] = {}
    for entry in symbols:
        function_labels.setdefault(int(entry["address"]), str(entry["label"]))
    instruction_addresses = set(arm) | set(thumb)
    for index, entry in enumerate(symbols):
        if selected_label is not None and str(entry["label"]) != selected_label:
            continue
        start = int(entry["address"])
        if not text_start <= start < text_end:
            continue
        end = int(symbols[index + 1]["address"]) if index + 1 < len(symbols) else text_end
        if end <= start:
            continue
        mode, reason = mode_for(entry, end, code_data, text_start, arm, thumb, forced)
        report.append(
            f"0x{start:08X}\t{entry['label']}\t{mode}\t{reason}\t"
            f"{str(entry['name']).replace(chr(9), ' ')}"
        )
        lines.append("")
        lines.append(".arm" if mode != "thumb" else ".thumb")
        lines.append(f"{entry['label']}:")
        lines.append(f"    @ StackTrace: {entry['name']}")
        if mode == "mixed":
            arm_end = min(end, start + 12)
            arm_slice = arm_addresses[
                bisect_left(arm_addresses, start) : bisect_left(arm_addresses, arm_end)
            ]
            emit_instructions(
                lines,
                [(address, arm[address]) for address in arm_slice],
                start,
                end,
                function_labels,
                instruction_addresses,
            )
            lines.append(".thumb")
            thumb_slice = thumb_addresses[
                bisect_left(thumb_addresses, arm_end) : bisect_left(thumb_addresses, end)
            ]
            emit_instructions(
                lines,
                [(address, thumb[address]) for address in thumb_slice],
                start,
                end,
                function_labels,
                instruction_addresses,
            )
        else:
            instruction_map = thumb if mode == "thumb" else arm
            address_list = thumb_addresses if mode == "thumb" else arm_addresses
            instruction_slice = address_list[
                bisect_left(address_list, start) : bisect_left(address_list, end)
            ]
            emit_instructions(
                lines,
                [(address, instruction_map[address]) for address in instruction_slice],
                start,
                end,
                function_labels,
                instruction_addresses,
            )
    lines.append("")
    return "\n".join(lines) + "\n", "\n".join(report) + "\n"


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--code", type=Path, default=ROOT / "build/exefs/code.bin")
    parser.add_argument("--symbols", type=Path, default=ROOT / "build/symbols.json")
    parser.add_argument("--out", type=Path, default=ROOT / "build/retail.s")
    parser.add_argument("--text-start", type=lambda value: int(value, 0), required=True)
    parser.add_argument("--text-end", type=lambda value: int(value, 0), required=True)
    parser.add_argument("--mode", choices=("auto", "arm", "thumb"), default="auto")
    parser.add_argument("--function", help="emit only this StackTrace label")
    args = parser.parse_args()
    code = resolve(args.code)
    symbols_path = resolve(args.symbols)
    out = resolve(args.out)
    code_data = code.read_bytes()
    symbols = load_symbols(symbols_path)
    arm = run_capstone(code_data, args.text_start, args.text_start, args.text_end, thumb=False)
    thumb = run_capstone(code_data, args.text_start, args.text_start, args.text_end, thumb=True)
    assembly, report = render(
        symbols,
        arm,
        thumb,
        code_data,
        args.text_start,
        args.text_end,
        args.mode,
        args.function,
    )
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(assembly, encoding="utf-8")
    out.with_name("mode-report.tsv").write_text(report, encoding="utf-8")
    print(f"wrote {out} ({len(assembly):,} bytes)")
    print(f"wrote {out.with_name('mode-report.tsv')}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
