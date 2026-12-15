#!/usr/bin/env python3
"""Decomprime ELF UPX con metodo NRV2E (8), magia 'UPX!' sostituita da '0000'. Uso: upx_nrv2e.py in out"""
import sys,struct
d=open(sys.argv[1],'rb').read()
def n2e(src,su):
    out=bytearray(); il=0; st={'bb':0,'bc':0}
    def gb():
        nonlocal il
        if st['bc']==0:
            st['bb']=struct.unpack_from('<I',src,il)[0]; il+=4; st['bc']=32
        st['bc']-=1; return (st['bb']>>st['bc'])&1
    last=1
    while True:
        while gb(): out.append(src[il]); il+=1
        m=1
        while True:
            m=m*2+gb()
            if gb(): break
            m-=1; m=m*2+gb()
        if m==2: m=last; ml=gb()
        else:
            m=(m-3)*256+src[il]; il+=1
            if m==0xffffffff: break
            ml=(m^0xffffffff)&1; m>>=1; last=m=m+1
        if ml: ml=1+gb()
        elif gb(): ml=3+gb()
        else:
            ml+=1
            while True:
                ml=ml*2+gb()
                if gb(): break
            ml+=3
        ml+=(m>0x500)
        for _ in range(ml+1): out.append(out[-m])
    return bytes(out)
off=0xe8+12+12; out=bytearray()
# primo b_info a 0x100? p_info a 0xf4..0x100
off=0x100
while True:
    su,sc,m,ft,c8,_=struct.unpack_from('<IIBBBB',d,off)
    if su==0 or su>0x2000000: break
    off+=12; blk=d[off:off+sc]; off+=sc
    o=n2e(blk,su) if sc!=su else blk
    print('block',su,sc,m,hex(ft),len(o)); out+=o
open(sys.argv[2],'wb').write(out); print('ok',len(out))
