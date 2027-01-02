import struct,sys,re,os
TEXT_FALLBACK=int(os.environ.get('GO_TEXT','0x401000'),16)
def parse(path):
    d=open(path,'rb').read()
    # find pclntab: magics for go1.20+ (0xfffffff1) / go1.18 (0xfffffff0), minLC 1|2|4, ptrSize 4|8
    best=None
    for m in re.finditer(rb'\xf1\xff\xff\xff\x00\x00[\x01\x02\x04][\x04\x08]',d):
        best=m.start();
        if d[best+7] in (4,8): break
    if best is None: raise SystemExit('pclntab non trovata')
    o=best; ptr=d[o+7]; fmt='<I' if ptr==4 else '<Q'
    def rd(off): return struct.unpack_from(fmt,d,o+8+off*ptr)[0]
    nfunc=rd(0); nfiles=rd(1); textStart=rd(2); funcnameOff=rd(3); cuOff=rd(4); filetabOff=rd(5); pctabOff=rd(6); pclnOff=rd(7)
    if textStart==0: textStart=TEXT_FALLBACK
    functab=o+pclnOff
    res=[]
    for i in range(nfunc):
        entry,funcoff=struct.unpack_from('<II',d,functab+i*8)
        fo=o+pclnOff+funcoff
        e2,nameoff=struct.unpack_from('<Ii',d,fo)
        p=o+funcnameOff+nameoff; q=d.index(b'\0',p)
        res.append((textStart+entry,d[p:q].decode('latin1')))
    return res,ptr
if __name__=='__main__':
    res,ptr=parse(sys.argv[1]); rx=re.compile(sys.argv[2] if len(sys.argv)>2 else r'^main\.')
    sel=[(a,n) for a,n in res if rx.search(n)]
    print(len(res),'funzioni; selezionate',len(sel),'ptr',ptr,file=sys.stderr)
    for a,n in sel: print('%x\t%s'%(a,n))
