#!/usr/bin/env python3
"""Decritta staticamente il payload dei loader 'kworkerd-rcu' (MIPS LE, packer XOR su misura). Nessuna esecuzione.
Uso: unpack_kworkerd.py in.elf out.bin
Algoritmo (stub FUN_00400304): key[k] = d[0x1b98+k] ^ d[0x1bb8+k], k<32;
payload (inizio = offset del 2o segmento LOAD + 0x34, oppure +0x2c nelle build con segmento a 0x1be8): p[i] ^= (i>>8)&0xff ^ i&0xff ^ key[i%32].
L'inizio e' trovato provando gli offset finche' il risultato inizia con 0x7f 'ELF'; la lunghezza e' ricavata dalla tabella delle sezioni dell'ELF decrittato."""
import struct, sys
d = open(sys.argv[1], 'rb').read()
key = bytes(d[0x1b98+k] ^ d[0x1bb8+k] for k in range(32))
ph = struct.unpack_from('<I', d, 28)[0]; n = struct.unpack_from('<H', d, 44)[0]
loads = [struct.unpack_from('<8I', d, ph+32*i) for i in range(n)]
seg = [s for s in loads if s[0] == 1][1]
def dec(po, ln):
    return bytes(d[po+i] ^ ((i >> 8) & 0xff) ^ (i & 0xff) ^ key[i % 32] for i in range(ln))
for adj in range(0, 0x80, 4):
    po = seg[1] + adj
    if dec(po, 4) == b'\x7fELF':
        break
else:
    sys.exit('payload non trovato')
buf = dec(po, seg[1] + seg[4] - po)
shoff = struct.unpack_from('<I', buf, 32)[0]; shent, shnum = struct.unpack_from('<HH', buf, 46)
size = shoff + shent*shnum
out = buf[:size]
open(sys.argv[2], 'wb').write(out)
print('offset', hex(po), 'dimensione', len(out))
