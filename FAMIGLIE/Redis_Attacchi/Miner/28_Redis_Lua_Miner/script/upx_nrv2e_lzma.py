import sys,struct,lzma
d=open(sys.argv[1],'rb').read()
i=d.find(b'UPX!')            # l_info
p=i-4+12+12                  # dopo l_info (12) e p_info (12)
def nrv2e(s,unc):
    o=bytearray(); i=0; bb=0; bc=0; last=1
    def bit():
        nonlocal bb,bc,i
        if bc==0: bb=int.from_bytes(s[i:i+4],'little'); i+=4; bc=32
        bc-=1; return (bb>>bc)&1
    while True:
        while bit(): o.append(s[i]); i+=1
        off=1
        while True:
            off=off*2+bit()
            if bit(): break
            off=(off-1)*2+bit()
        if off==2: off=last; ln=bit()
        else:
            off=(off-3)*256+s[i]; i+=1
            if off==0xffffffff: break
            ln=(off^0xffffffff)&1; off=(off>>1)+1; last=off
        if ln: ln=1+bit()
        elif bit(): ln=3+bit()
        else:
            ln=1
            while True:
                ln=ln*2+bit()
                if bit(): break
            ln+=3
        ln+=off>0x500
        for _ in range(ln+1): o.append(o[-off])
        if len(o)>unc: raise ValueError('overflow')
    return bytes(o)
out=bytearray(); n=0
while p+12<len(d):
    unc,cpr,m,ft,cto,ex=struct.unpack_from('<IIBBBB',d,p)
    if unc==0 or cpr==0 or cpr>len(d) or unc>0x2000000: break
    blk=d[p+12:p+12+cpr]
    if cpr==unc: out+=blk
    elif m==14:
        pb=blk[0]&7; lp=blk[1]>>4; lc=blk[1]&15
        dec=lzma.LZMADecompressor(lzma.FORMAT_RAW,filters=[{'id':lzma.FILTER_LZMA1,'lc':lc,'lp':lp,'pb':pb,'dict_size':1<<26}])
        out+=dec.decompress(blk[2:],unc)
    elif m==8: out+=nrv2e(blk,unc)
    else: print('metodo',m); break
    n+=1; p+=12+cpr
    if len(out)>=0 and n<2: pass
print(n,'blocchi',len(out),'byte'); open(sys.argv[2],'wb').write(out)
