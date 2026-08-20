#!/usr/bin/env python3
"""Scoped probe: slice a multi-function TU per symbol and relink the slices
with the canonical ARMCC linker, then byte-compare each slice against retail.

ActionEvRunTo_IsAllowedToEnd has 5 functions whose source emission order
differs from retail order, so it is the strongest demonstration that per-symbol
placement (not whole-.text) is required. Its .text has no internal relocations,
so the slices link without extra inputs; the ProfilePool_Search TU exercises
the relocation-bearing path in link_source_probe.prepare_objects and is also
checked here (its registry sizes are stale; source symbol sizes are used).
"""

from __future__ import annotations

import json
from pathlib import Path
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))

import link_source_probe as probe  # noqa: E402

# TU name -> (retail address, cxx_symbol) for every function in the TU.
TARGETS = {
    "ActionEvRunTo_IsAllowedToEnd": [
        ("0x0050A1A4", "_ZNK13ActionEvRunTo14IsAllowedToEndEv"),
        ("0x0050A180", "_ZNK13ActionEvRunTo11GetAnimNameEv"),
        ("0x0050A18C", "_ZNK13ActionEvRunTo11GetTurnRateEv"),
        ("0x0050A198", "_ZNK13ActionEvRunTo13GetDefaultAccEv"),
        ("0x0050A1B4", "_ZNK13ActionEvRunTo16GetDefaultMaxVelEv"),
    ],
    "ProfilePool_Search": [
        ("0x00508978", "_ZNK11ProfilePool6SearchERKN4game6packet6CastleE"),
        ("0x005089C8", "_ZNK11ProfilePool6SearchERKN4unit10IdentifierE"),
    ],
}


def main() -> int:
    project = probe.load_json(ROOT / "project.json")
    registry = probe.load_json(ROOT / "config/implemented_tus.json")
    symbols = probe.load_json(ROOT / "config/retail_symbols.json")
    text_address = int(project["code"]["text_address"], 0)
    text_max_size = int(project["code"]["text_max_size"], 0)
    code = (ROOT / "build/verify/exefs/code.bin").read_bytes()
    objects = ROOT / "build/tu-base"
    assembler = probe.tool("arm-none-eabi-as")
    objcopy = probe.tool("arm-none-eabi-objcopy")
    objdump = probe.tool("arm-none-eabi-objdump")
    linker = probe.armlink_path(project)

    units = {u["name"]: u for u in registry["translation_units"] if u.get("state") == "implemented"}
    overall = 0
    for unit_name, spec in TARGETS.items():
        unit = units[unit_name]
        object_path = objects / f"{unit['slug']}.o"
        text, relocations = probe.text_and_relocations(objdump, objcopy, object_path)
        entries = []
        for address, cxx_symbol in spec:
            function = next(f for f in unit["functions"] if f["cxx_symbol"] == cxx_symbol)
            start = probe.symbol_offset_for(function, object_path, len(text), objdump)
            if start is None:
                print(f"ERROR: no symbol offset for {cxx_symbol}")
                return 1
            entries.append((unit, function, start))
        print(f"\n=== {unit_name}: {len(entries)} functions, "
              f"{len(relocations)} .text relocation(s) ===")
        import tempfile
        with tempfile.TemporaryDirectory(prefix="fates-slice-probe-") as directory:
            work = Path(directory)
            prepared = []
            for index, (unit, function, start) in enumerate(entries):
                symbol_size = probe.symbol_size_for(function, object_path, objdump)
                if symbol_size is None:
                    print(f"ERROR: no symbol size for {cxx_symbol}")
                    return 1
                # Keep each source symbol's boundary; the retail window can
                # include bytes from a neighboring function.
                size = symbol_size
                slice_path = work / f"{unit['slug']}_{index}.o"
                probe.write_symbol_slice(
                    unit, function, start, size, text,
                    relocations, assembler, objcopy, slice_path,
                )
                prepared.append((unit, function, slice_path))
            stub_source = probe.write_symbol_stub(symbols, prepared, work / "link-symbols.s")
            stub_object = work / "link-symbols.o"
            subprocess.run(
                [assembler, probe.relative_to_root(stub_source), "-o", probe.relative_to_root(stub_object)],
                check=True, cwd=ROOT, capture_output=True, text=True,
            )
            scatter = probe.write_scatter(
                work / "source-link.scat", text_address, text_max_size,
                prepared, stub_object, [], [],
            )
            inputs = [probe.relative_to_root(p) for _, _, p in prepared]
            inputs.append(probe.relative_to_root(stub_object))
            via = work / "inputs.via"
            via.write_text("\n".join(inputs) + "\n", encoding="utf-8")
            output = work / "linked.axf"
            result = subprocess.run(
                [str(linker), "--no_debug", "--scatter", probe.relative_to_root(scatter),
                 "--output", probe.relative_to_root(output), "--via", probe.relative_to_root(via)],
                cwd=ROOT, capture_output=True, text=True,
            )
            if result.stdout.strip():
                print(result.stdout.strip())
            if result.stderr.strip():
                print(result.stderr.strip())
            if result.returncode != 0:
                print("ERROR: armlink failed")
                overall = 1
                continue
            ok = 0
            for index, (unit, function, _) in enumerate(prepared):
                region = probe.region_name(unit, function)
                section = work / f"slice-{index}.bin"
                subprocess.run(
                    [objcopy, "-O", "binary", "-j", region, probe.relative_to_root(output),
                     probe.relative_to_root(section)],
                    check=True, cwd=ROOT, capture_output=True, text=True,
                )
                actual = section.read_bytes()
                address = int(function["address"], 0)
                expected = code[address - text_address: address - text_address + len(actual)]
                status = "MATCH" if actual == expected else "MISMATCH"
                if actual == expected:
                    ok += 1
                print(f"  {region} 0x{address:08X} {len(actual)} bytes -> {status}")
                if actual != expected:
                    overall = 2
                    for i, (c, r) in enumerate(zip(actual, expected)):
                        if c != r:
                            print(f"    first diff +0x{i:X}: source 0x{c:02X} retail 0x{r:02X}")
                            break
            print(f"  {unit_name}: {ok}/{len(prepared)} placed function(s) byte-match retail")
    return overall


if __name__ == "__main__":
    raise SystemExit(main())
