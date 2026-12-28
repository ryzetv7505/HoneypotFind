#!/usr/bin/env python3
"""Pulisce l'export di Ghidra: toglie i WARNING di Ghidra e le righe vuote doppie, poi scrive
 <out>.c            (tutte le funzioni, pulite)
 <out>.principali.c (funzioni con stringhe/chiamate rilevanti: rete, processi, persistenza, attacchi)
Uso: clean_c.py in.c outdir nome [regex_nomi_da_scartare]"""
import re, sys, os
src, outdir, name = sys.argv[1:4]
drop = re.compile(sys.argv[4]) if len(sys.argv) > 4 else None
t = open(src, errors='replace').read()
head, *funcs = re.split(r'(?m)^// ---- ', t)
KEY = re.compile(r'"[^"\n]{3,}"')
INTEREST = re.compile(r'(http|GET |POST |/proc|/tmp|/dev/|/etc/|/bin/|/var/|\.sh|wget|curl|tftp|busybox|crontab|systemd|rc\.local|chattr|socket|connect|sendto|recvfrom|attack|flood|scan|kill|bot|persist|spread|token|passw|login|root|admin|cnc|c2|poll|submit|register|User-Agent|[0-9]+\.[0-9]+\.[0-9]+\.[0-9]+|%s:%d|/api|/task|\.lock|execve|fork|system\()', re.I)
out_all, out_key = [], []
for f in funcs:
    name_line, _, body = f.partition('\n')
    fname = name_line.split(' @ ')[0].strip()
    if drop and drop.search(fname):
        continue
    body = re.sub(r'(?m)^\s*/\* WARNING:.*?\*/\s*\n', '', body)
    body = re.sub(r'\n{3,}', '\n\n', body).rstrip() + '\n'
    block = f'// ---- {name_line}\n{body}'
    out_all.append(block)
    lit = ' '.join(KEY.findall(body))
    if fname == 'main' or fname.startswith('main.') or fname == 'entry' or (lit and INTEREST.search(lit)) or INTEREST.search(fname):
        out_key.append(block)
hdr = head.rstrip() + '\n\n'
os.makedirs(outdir, exist_ok=True)
open(os.path.join(outdir, name + '.c'), 'w').write(hdr + '\n'.join(out_all))
open(os.path.join(outdir, name + '.principali.c'), 'w').write(hdr + f'// Selezione automatica: {len(out_key)} di {len(out_all)} funzioni (stringhe di rete/processi/persistenza/attacco e `main`).\n\n' + '\n'.join(out_key))
if len(out_key) < 0.03 * max(1, len(out_all)):
    os.remove(os.path.join(outdir, name + '.principali.c'))   # selezione inaffidabile (stringhe PIC non risolte da Ghidra)
idx = []
for b in out_all:
    h = b.split('\n', 1)[0]; m = re.match(r'// ---- (\S+) @ (\S+)', h)
    idx.append(f"{m.group(2)}\t{b.count(chr(10))}\t{m.group(1)}")
open(os.path.join(outdir, name + '.indice_funzioni.tsv'), 'w').write('indirizzo\trighe\tnome\n' + '\n'.join(idx) + '\n')
print(name, 'tutte', len(out_all), 'principali', len(out_key), file=sys.stderr)
