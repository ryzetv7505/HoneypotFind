#!/usr/bin/env python3
"""Decomprime ELF UPX (metodo LZMA=14, anche NRV non supportato) leggendo l_info/p_info/b_info. Uso: upx_unpack.py in out"""
import sys,struct,lzma,itertools
d=open(sys.argv[1],'rb').read(); i=d.find(b'UPX!')
pf,pb=struct.unpack_from('<II',d,i+8+4)  # p_info: p_progid, p_filesize, p_blocksize
pfs=struct.unpack_from('<I',d,i+12)[0]; off=i+4+4+4+4+4+0  # after l_info(12)+p_info(12)
off=i-4+12+12; out=bytearray()
print('filesize',pfs)
while True:
    su,sc,m,ft,c8,_=struct.unpack_from('<IIBBBB',d,off); off+=12
    if su==0 or su>0x1000000: break
    blk=d[off:off+sc]; off+=sc; print('block',su,sc,'method',m,'ftid',ft)
    if sc==su: out+=blk; continue
    assert m==14,'metodo non LZMA'
    r=lzma.LZMADecompressor(format=lzma.FORMAT_RAW,filters=[{'id':lzma.FILTER_LZMA1,'lc':3,'lp':0,'pb':2,'dict_size':1<<24}])
    o=bytearray(r.decompress(blk[2:],max_length=su)); assert len(o)==su
    if ft==0x50:  # filtro ARM BL (UPX): indirizzo assoluto -> relativo
        for k in range(0,len(o)-3,4):
            if o[k+3]==0xeb:
                v=(o[k]|o[k+1]<<8|o[k+2]<<16); v=(v-(k>>2))&0xffffff; o[k:k+3]=v.to_bytes(3,'little')
    done=(bytes(o),)
    out+=done[0]
open(sys.argv[2],'wb').write(out); print('ok',len(out))
