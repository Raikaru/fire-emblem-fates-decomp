#!/usr/bin/env python3
"""Analyze missing relocation symbols and recover retail target addresses.

For each .text relocation in implemented source objects whose symbol is not in
config/retail_symbols.json, locate the referencing instruction's retail address
and decode the retail image to recover the actual branch/load target.
"""
import json
import os
import re
import struct
import subprocess
import sys

ROOT = r"D:\Fire Emblem Fates decomp"
OBJECTS = os.path.join(ROOT, "build", "tu-base")
CODE_PATH = os.path.join(ROOT, "build", "verify", "exefs", "code.bin")
IMAGE_BASE = 0x00100000

RELOC_PATTERN = re.compile(r"\s*([0-9A-Fa-f]+)\s+(R_ARM_[A-Z0-9]+)\s+(\S+)")
SYMBOL_PATTERN = re.compile(
    r"\s*([0-9A-Fa-f]+)\s+[gl]\s+F\s+\.text\s+([0-9A-Fa-f]+)\s+(?:\.hidden\s+)?(\S+)"
)


def symbol_offsets(op):
    out = subprocess.run(
        ["arm-none-eabi-objdump", "-t", op], capture_output=True, text=True
    ).stdout
    res = {}
    for line in out.splitlines():
        m = SYMBOL_PATTERN.match(line)
        if m:
            res.setdefault(m.group(3), (int(m.group(1), 16), int(m.group(2), 16)))
    return res


def relocations(op):
    out = subprocess.run(
        ["arm-none-eabi-objdump", "-r", op], capture_output=True, text=True
    ).stdout
    relocs = []
    in_text = False
    for line in out.splitlines():
        st = line.strip()
        if st == "RELOCATION RECORDS FOR [.text]:":
            in_text = True
            continue
        if in_text and st.startswith("RELOCATION RECORDS FOR"):
            break
        if not in_text:
            continue
        m = RELOC_PATTERN.match(line)
        if m:
            relocs.append((int(m.group(1), 16), m.group(2), m.group(3)))
    return relocs


def main():
    impl = json.load(open(os.path.join(ROOT, "config", "implemented_tus.json"), encoding="utf-8"))
    symdata = json.load(open(os.path.join(ROOT, "build", "verify", "symbols.json"), encoding="utf-8"))
    code = open(CODE_PATH, "rb").read()

    # retail name -> address
    name_addr = {}
    for e in symdata["entries"]:
        name_addr.setdefault(e["name"], e["address"])

    sym_off_cache = {}
    reloc_cache = {}
    all_refs = []  # (rsym, rtype, unit, label, address, offset_in_func)
    for u in impl["translation_units"]:
        slug = u.get("slug", u["name"])
        op = os.path.join(OBJECTS, slug + ".o")
        if not os.path.isfile(op):
            continue
        offs = sym_off_cache.get(op)
        if offs is None:
            offs = symbol_offsets(op)
            sym_off_cache[op] = offs
        relocs = reloc_cache.get(op)
        if relocs is None:
            relocs = relocations(op)
            reloc_cache[op] = relocs
        for f in u["functions"]:
            csym = f.get("cxx_symbol")
            if not csym or csym not in offs:
                continue
            sym_off, sym_size = offs[csym]
            label = f["label"]
            address = int(f["address"], 0)
            reg_size = int(f.get("size", sym_size))
            # window end: use max(reg window, symbol) but bounded by .text
            for off, rtype, rsym in relocs:
                if sym_off <= off < sym_off + max(reg_size, sym_size):
                    all_refs.append(
                        (rsym, rtype, u["name"], label, address, off - sym_off)
                    )

    # group by rsym
    by_sym = {}
    for rsym, rtype, unit, label, address, off in all_refs:
        by_sym.setdefault(rsym, []).append((rtype, unit, label, address, off))

    print("=== relocation symbols referenced by implemented functions ===")
    for rsym in sorted(by_sym):
        refs = by_sym[rsym]
        print(f"\n{rsym}  ({len(refs)} refs)")
        for rtype, unit, label, address, off in refs:
            img_off = address - IMAGE_BASE + off
            if img_off + 4 > len(code):
                print(f"  {label} {hex(address)}+{off:X} {rtype} <outside code>")
                continue
            insn = struct.unpack_from("<I", code, img_off)[0]
            if rtype in ("R_ARM_CALL", "R_ARM_JUMP24"):
                imm24 = insn & 0x00FFFFFF
                if imm24 & 0x00800000:
                    imm24 -= 0x01000000
                target = address + off + 8 + (imm24 << 2)
                print(
                    f"  {label} 0x{address + off:08X} {rtype} -> target 0x{target:08X} "
                    f"({name_addr.get('') or ''})"
                )
                # look up target in symbol table
                for e in symdata["entries"]:
                    if e["address"] == target and not e["alias"]:
                        print(f"      = {e['name']} (fn_{target:08X})")
                        break
            elif rtype == "R_ARM_ABS32":
                target = struct.unpack_from("<I", code, img_off)[0]
                print(
                    f"  {label} 0x{address + off:08X} {rtype} -> data word 0x{target:08X}"
                )
            else:
                print(f"  {label} 0x{address + off:08X} {rtype}")

    # report which rsyms are missing from retail_symbols.json
    symbols = json.load(open(os.path.join(ROOT, "config", "retail_symbols.json"), encoding="utf-8"))
    have = set()
    for s in symbols["symbols"]:
        have.add(str(s["name"]))
        if s.get("link_name"):
            have.add(str(s["link_name"]))
    missing = sorted(rsym for rsym in by_sym if rsym not in have)
    print("\n=== missing from retail_symbols.json ===")
    for rsym in missing:
        print(rsym)


if __name__ == "__main__":
    main()
