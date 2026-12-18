#!/usr/bin/env python3
"""Spacchetta ELF UPX con p_info azzerato (stile Mozi), metodo NRV2B, MIPS big-endian.
Uso: upx_nrv2b_mips.py in out [le|be]. Legge solo il file, non lo esegue."""
import struct, sys

def n2b(src, usz, endian):
    ilen = olen = 0; last = 1; bb = 0; bc = 0; dst = bytearray()
    fmt = '>I' if endian == 'be' else '<I'
    def bit():
        nonlocal bb, bc, ilen
        if bc == 0:
            bb = struct.unpack_from(fmt, src, ilen)[0]; ilen += 4; bc = 32
        bc -= 1
        return (bb >> bc) & 1
    while True:
        while bit():
            dst.append(src[ilen]); ilen += 1
        off = 1
        while True:
            off = off * 2 + bit()
            if bit(): break
        if off == 2: off = last
        else:
            off = (off - 3) * 256 + src[ilen]; ilen += 1
            if off == 0xffffffff: break
            off += 1; last = off
        ln = bit(); ln = ln * 2 + bit()
        if ln == 0:
            ln += 1
            while True:
                ln = ln * 2 + bit()
                if bit(): break
            ln += 2
        ln += (off > 0xd00)
        for _ in range(ln + 1):
            dst.append(dst[-off])
    return bytes(dst)

d = open(sys.argv[1], 'rb').read(); endian = sys.argv[3] if len(sys.argv) > 3 else 'be'
i = d.find(b'UPX!'); off = i - 4 + 12 + 12     # l_info(12) + p_info(12)
out = bytearray(); blocks = []
while True:
    su, sc = struct.unpack_from('>II', d, off); m, ft, c8, _ = d[off+8:off+12]; off += 12
    if su == 0 or su > 0x4000000: break
    blk = d[off:off+sc]; off += sc
    o = blk if sc >= su else n2b(blk, su, endian)
    assert len(o) == su, f'blocco: atteso {su} ottenuto {len(o)} (metodo {m}, filtro {ft:#x})'
    blocks.append((su, sc, m, ft)); out += o
print('blocchi', blocks, 'totale', len(out), file=sys.stderr)
open(sys.argv[2], 'wb').write(out)
