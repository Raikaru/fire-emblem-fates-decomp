#!/usr/bin/env python3
"""Extract .text bytes from an ARMCC-produced ELF object."""
import struct, sys
from pathlib import Path

def sections(path: Path):
    d = path.read_bytes()
    assert d[:4] == b"\x7fELF", "not ELF"
    e_shoff = struct.unpack_from("<I", d, 0x20)[0]
    e_shentsize = struct.unpack_from("<H", d, 0x2E)[0]
    e_shnum = struct.unpack_from("<H", d, 0x30)[0]
    e_shstrndx = struct.unpack_from("<H", d, 0x32)[0]
    sh = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        sh.append({
            "name_off": struct.unpack_from("<I", d, off + 0)[0],
            "type": struct.unpack_from("<I", d, off + 4)[0],
            "addr": struct.unpack_from("<I", d, off + 12)[0],
            "off": struct.unpack_from("<I", d, off + 16)[0],
            "size": struct.unpack_from("<I", d, off + 20)[0],
        })
    # section name string table
    shstr = sh[e_shstrndx]
    strtab = d[shstr["off"]:shstr["off"] + shstr["size"]]
    def sname(noff):
        end = strtab.find(b"\0", noff)
        return strtab[noff:end].decode()
    out = {}
    for s in sh:
        nm = sname(s["name_off"])
        if nm:
            out[nm] = d[s["off"]:s["off"] + s["size"]]
    return out

if __name__ == "__main__":
    for p in sys.argv[1:]:
        secs = sections(Path(p))
        text = secs.get(".text", b"")
        print(f"{p}: .text {len(text)} bytes: {text.hex(' ')}")