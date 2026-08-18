#!/usr/bin/env python3
"""Byte-compare a candidate .o .text against retail code.bin window."""
import struct, sys, os
def text_of(path):
    data=open(path,'rb').read()
    e_shoff=struct.unpack_from('<I',data,0x20)[0]
    e_shnum=struct.unpack_from('<H',data,0x30)[0]
    shdrs=[struct.unpack_from('<IIIIIIIIII',data,e_shoff+i*40) for i in range(e_shnum)]
    shstr=shdrs[struct.unpack_from('<H',data,0x32)[0]]
    shstr_data=data[shstr[4]:shstr[4]+shstr[5]]
    for s in shdrs:
        end=shstr_data.index(b'\0',s[0])
        nm=shstr_data[s[0]:end].decode()
        if nm=='.text': return data[s[4]:s[4]+s[5]]
    return None
def main():
    obj, addr, size = sys.argv[1], int(sys.argv[2],16), int(sys.argv[3],16)
    code=open('build/exefs/code.bin','rb').read()
    base=0x100000
    ret=code[addr-base:addr-base+size]
    cand=text_of(obj)
    if cand is None:
        print('NO .text'); sys.exit(2)
    ok = cand == ret
    print('MATCH' if ok else 'DIFF', 'ret=%d cand=%d'%(len(ret),len(cand)))
    if not ok:
        for i in range(max(len(ret),len(cand))):
            a=ret[i] if i<len(ret) else None
            b=cand[i] if i<len(cand) else None
            if a!=b: print(' byte %d retail %02x cand %s'%(i,a if a is not None else -1, ('%02x'%b) if b is not None else '-'))
        sys.exit(1)
if __name__=='__main__':
    main()
