#!/usr/bin/env python3
"""Convert Fates' RomFS stack-trace tables into decomp-friendly symbols."""

from __future__ import annotations

import argparse
import json
from pathlib import Path
import struct

ROOT = Path(__file__).resolve().parents[2]


def decode_name(raw: bytes) -> str:
    try:
        return raw.decode("utf-8")
    except UnicodeDecodeError:
        return raw.decode("cp932", errors="replace")


def parse_name_table(path: Path) -> dict[int, str]:
    data = path.read_bytes()
    table: dict[int, str] = {}
    offset = 0
    while offset < len(data):
        end = data.find(b"\0", offset)
        if end < 0:
            end = len(data)
        table[offset] = decode_name(data[offset:end])
        offset = end + 1
    return table


def parse_address_table(path: Path, names: dict[int, str]) -> list[dict[str, object]]:
    data = path.read_bytes()
    if len(data) % 8:
        raise ValueError(f"{path} is not an 8-byte record table")
    entries: list[dict[str, object]] = []
    previous = -1
    label_counts: dict[int, int] = {}
    for index in range(0, len(data), 8):
        address, name_offset = struct.unpack_from("<II", data, index)
        if address == 0 and name_offset == 0:
            break
        if address < previous:
            raise ValueError(
                f"addresses are not sorted at record {index // 8}: "
                f"0x{address:08X} after 0x{previous:08X}"
            )
        if name_offset not in names:
            raise ValueError(
                f"record {index // 8} references missing name-table offset "
                f"0x{name_offset:X}"
            )
        alias_index = label_counts.get(address, 0)
        label_counts[address] = alias_index + 1
        label = f"fn_{address:08X}"
        if alias_index:
            label += f"_alias{alias_index}"
        entries.append(
            {
                "address": address,
                "label": label,
                "name_offset": name_offset,
                "name": names[name_offset],
                "alias": bool(alias_index),
            }
        )
        previous = address
    if not entries:
        raise ValueError("address table contains no symbols")
    return entries


def add_sizes(entries: list[dict[str, object]], text_end: int | None) -> None:
    for index, entry in enumerate(entries):
        start = int(entry["address"])
        if index + 1 < len(entries):
            end = int(entries[index + 1]["address"])
            entry["size"] = end - start
        elif text_end is not None and text_end >= start:
            entry["size"] = text_end - start
        else:
            entry["size"] = None


def write_tsv(path: Path, entries: list[dict[str, object]]) -> None:
    lines = ["address\tlabel\tname_offset\tname\tsize"]
    for entry in entries:
        size = "" if entry["size"] is None else str(entry["size"])
        name = json.dumps(str(entry["name"]), ensure_ascii=False)
        lines.append(
            f"0x{int(entry['address']):08X}\t{entry['label']}\t"
            f"0x{int(entry['name_offset']):X}\t{name}\t{size}"
        )
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def write_map(path: Path, entries: list[dict[str, object]]) -> None:
    lines = [
        f"0x{int(entry['address']):08X} {entry['label']} {entry['name']}"
        for entry in entries
    ]
    path.write_text("\n".join(lines) + "\n", encoding="utf-8")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--name", type=Path, required=True, help="name.StackTrace")
    parser.add_argument("--addr", type=Path, required=True, help="addr.StackTrace")
    parser.add_argument("--out", type=Path, default=ROOT / "build/symbols")
    parser.add_argument("--text-start", type=lambda value: int(value, 0))
    parser.add_argument("--text-end", type=lambda value: int(value, 0))
    parser.add_argument(
        "--text-only",
        action="store_true",
        help="discard symbols outside the supplied --text-start/--text-end range",
    )
    args = parser.parse_args()
    name_path = args.name if args.name.is_absolute() else ROOT / args.name
    addr_path = args.addr if args.addr.is_absolute() else ROOT / args.addr
    out = args.out if args.out.is_absolute() else ROOT / args.out
    names = parse_name_table(name_path)
    entries = parse_address_table(addr_path, names)
    if args.text_only:
        if args.text_start is None or args.text_end is None:
            parser.error("--text-only requires --text-start and --text-end")
        entries = [
            entry
            for entry in entries
            if args.text_start <= int(entry["address"]) < args.text_end
        ]
    add_sizes(entries, args.text_end)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.with_suffix(".json").write_text(
        json.dumps(
            {
                "name_file": str(name_path),
                "address_file": str(addr_path),
                "name_count": len(names),
                "function_count": len(entries),
                "entries": entries,
            },
            ensure_ascii=False,
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )
    write_tsv(out.with_suffix(".tsv"), entries)
    write_map(out.with_suffix(".map"), entries)
    print(f"parsed {len(entries):,} functions and {len(names):,} names")
    print(f"wrote {out.with_suffix('.json')}")
    print(f"wrote {out.with_suffix('.tsv')}")
    print(f"wrote {out.with_suffix('.map')}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
