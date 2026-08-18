#!/usr/bin/env python3
"""Direct per-function ARMCC b713 probe for the three namespaced/FPU methods."""
import subprocess, sys, os
from pathlib import Path
from extract_elf_text import sections
ROOT = Path(__file__).resolve().parents[1]
ARMCC = ROOT / "tools/armcc/4.1/b713/bin/armcc.exe"
FLAGS = ["-O2", "--cpp", "--arm", "--cpu", "MPCore"]
INCLUDE = str(ROOT / "include")

# (source, retail_text_bytes_little_endian)
TARGETS = [
    ("src/live2d_Double_toDouble.cpp", "02 0B 90 ED 1E FF 2F E1"),
    ("src/TalkUtil_MovableObject_GetPositionX.cpp", "03 0A 90 ED 1E FF 2F E1"),
    ("src/castle_AreaObj_GetColsRadius.cpp", "0A 0A 90 ED 1E FF 2F E1"),
]

outdir = ROOT / "build" / "probe_seventeenthfpu"
outdir.mkdir(parents=True, exist_ok=True)

ok = True
for src, hexbytes in TARGETS:
    srcpath = ROOT / src
    stem = srcpath.stem
    obj = outdir / f"{stem}.o"
    cmd = [str(ARMCC), *FLAGS, "-I", INCLUDE, "-c", str(srcpath), "-o", str(obj)]
    r = subprocess.run(cmd, capture_output=True, text=True)
    if r.returncode != 0:
        print(f"[FAIL compile] {src}\n{r.stderr}")
        ok = False
        continue
    text = sections(obj).get(".text", b"")
    needle = bytes.fromhex(hexbytes.replace(" ", ""))
    if text != needle:
        print(f"[FAIL bytes] {src}: expected {needle.hex(' ')}, got {text.hex(' ')}")
        ok = False
        continue
    print(f"[OK] {src}: .text {len(text)} bytes")
    print(f"     retail: {hexbytes}")
print("\nRESULT:", "ALL MATCH" if ok else "FAILURES PRESENT")
sys.exit(0 if ok else 1)