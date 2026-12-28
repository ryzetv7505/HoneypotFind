#!/usr/bin/env python3
"""Decifra la configurazione del worm Rust (src/common/enc.rs).
Formato: dati = cifrato || chiave(L byte) || 2 byte, con L = dati[-2] ^ dati[-1], 9 <= L <= 30.
Cifratura: out[i] = in[i] ^ k[i % L] ^ k[L-1 - i % L]. Argomento dei cron: base64 del blocco.
Uso: dec_enc.py <file_cron.sh>..."""
import sys,base64,re
def dec(d):
    n=len(d)
    if n<2: return None
    L=d[-2]^d[-1]
    if not(9<=L<=30) or L+2>n: return None
    k=d[n-2-L:n-2]; p=d[:n-2-L]
    return bytes(p[i]^k[i%L]^k[L-1-i%L] for i in range(len(p)))
for f in sys.argv[1:]:
    s=open(f).read().strip()
    arg=s.split()[-1]
    arg=arg[:-2] if arg.endswith('\\n') else arg
    r=dec(base64.b64decode(arg+'='*(-len(arg)%4)))
    print(f, r.decode('latin1') if r else 'errore')
