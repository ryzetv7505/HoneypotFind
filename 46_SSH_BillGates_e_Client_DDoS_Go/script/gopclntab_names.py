#!/usr/bin/env python3
"""Recupera nome->indirizzo delle funzioni Go da gopclntab (Go >= 1.20, ELF 32/64 LE). Uso: gopclntab_names.py elf > mappa.tsv"""
import struct, sys
d = open(sys.argv[1], 'rb').read()
magic = b'\xf1\xff\xff\xff\x00\x00'
pos = 0; cands = []
while True:
    i = d.find(magic, pos)
    if i < 0: break
    cands.append(i); pos = i + 1
for base in cands:
    ps = d[base + 7]
    if d[base + 6] not in (1, 2, 4) or ps not in (4, 8): continue
    fmt = '<I' if ps == 4 else '<Q'
    def rd(k): return struct.unpack_from(fmt, d, base + 8 + k * ps)[0]
    nfunc = rd(0); text = rd(2); fname = rd(3); pcln = rd(7)
    if not (0 < nfunc < 200000): continue
    ft = base + pcln; names = base + fname
    out = []
    for k in range(nfunc):
        eo, fo = struct.unpack_from('<II', d, ft + 8 * k)
        nameoff = struct.unpack_from('<i', d, base + pcln + fo + 4)[0]
        j = names + nameoff; e = d.index(b'\0', j)
        out.append((text + eo, d[j:e].decode('latin1')))
    for a, n in out: print(f'{a:08x}\t{n}')
    break
