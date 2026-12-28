#!/usr/bin/env python3
"""Estrae da un .c ripulito (marcatori '// ---- NOME @ indirizzo ----') solo le funzioni nell'intervallo [lo, hi).
Uso: split_range.py in.c out.c 0xLO 0xHI"""
import re, sys
src, dst, lo, hi = sys.argv[1], sys.argv[2], int(sys.argv[3], 16), int(sys.argv[4], 16)
t = open(src).read()
parts = re.split(r'(?m)^(?=// ---- )', t)
head, funcs = parts[0], parts[1:]
keep = []
for p in funcs:
    m = re.match(r'// ---- \S+ @ ([0-9a-fA-F]+) ----', p)
    if m and lo <= int(m.group(1), 16) < hi:
        keep.append(p)
open(dst, 'w').write(head + f'// Selezione: {len(keep)} funzioni nell\'intervallo {sys.argv[3]}-{sys.argv[4]} (codice applicativo; libc statica esclusa).\n\n' + ''.join(keep))
print(len(keep), 'funzioni')
