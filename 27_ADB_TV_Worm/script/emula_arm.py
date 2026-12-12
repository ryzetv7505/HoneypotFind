#!/usr/bin/env python3
"""Emulatore Linux/ARM su Unicorn: esegue un ELF statico con syscall finte e le registra.
Nessuna istruzione raggiunge il sistema o la rete. Uso: armrun.py <elf> <dir_file_in_/data/local/tmp> <dir_output>
Usato su `log` (27): estrae /sdcard/44, un archivio 7z con tv.apk, rtsh.sh e rig."""
import sys,struct,os
from unicorn import *
from unicorn.arm_const import *
ELF=sys.argv[1]; FS=sys.argv[2]; OUT=sys.argv[3]; MAXS=int(os.environ.get('MAXS','4000'))
d=open(ELF,'rb').read()
mu=Uc(UC_ARCH_ARM,UC_MODE_ARM)
e,po=struct.unpack_from('<II',d,24); pn=struct.unpack_from('<H',d,44)[0]
maps=[]
def mp(a,n):
    s=a&~0xfff; t=(a+n+0xfff)&~0xfff
    for p in range(s,t,0x1000):
        try: mu.mem_map(p,0x1000)
        except UcError: pass
for i in range(pn):
    t,off,va,_,fs,ms,fl,al=struct.unpack_from('<8I',d,po+32*i)
    if t==1: mp(va,ms); mu.mem_write(va,d[off:off+fs])
    if t==7: pass
brk=[0x200000]; mmp=[0x40000000]
ST=0x7f000000; mp(ST-0x100000,0x110000)
sp=ST-0x1000
def push_str(a,s): mu.mem_write(a,s+b'\0')
push_str(sp+0x200,b'/data/local/tmp/'+os.path.basename(ELF)[17:].replace('adb_','').encode())
push_str(sp+0x300,b'PATH=/system/bin'); mu.mem_write(sp+0x400,bytes(range(16)))
ph=[0]
for i in range(pn):
    t,off,va,*_=struct.unpack_from('<8I',d,po+32*i)
    if t==1 and off==0: ph[0]=va+po
vec=[1,sp+0x200,0,sp+0x300,0, 3,ph[0],4,32,5,pn,6,4096,25,sp+0x400,9,e,0,0]
mu.mem_write(sp,struct.pack('<%dI'%len(vec),*vec)); mu.reg_write(UC_ARM_REG_SP,sp)
mp(0xffff0000,0x1000)
# kuser helpers: get_tls, cmpxchg, memory barrier
mu.mem_write(0xffff0fe0,struct.pack('<III',0xe59f0008,0xe12fff1e,0))  
mu.mem_write(0xffff0ff0,struct.pack('<I',0))
mu.mem_write(0xffff0fc0,struct.pack('<6I',0xe5923000,0xe0533000,0x05821000,0xe2730000,0xe12fff1e,0))
mu.mem_write(0xffff0fa0,struct.pack('<I',0xe12fff1e))
# VFP on
mu.reg_write(UC_ARM_REG_C1_C0_2,mu.reg_read(UC_ARM_REG_C1_C0_2)|(0xf<<20)); mu.reg_write(UC_ARM_REG_FPEXC,0x40000000)
log=open(OUT+'/syscalls.txt','w'); fds={}; nfd=[10]; writes={}; cnt=[0]
def cs(a,m=600):
    b=bytearray()
    while len(b)<m:
        c=mu.mem_read(a+len(b),1)
        if c==b'\0': break
        b+=c
    return b.decode('latin1')
def L(s):
    log.write(s+'\n'); cnt[0]+=1
    if cnt[0]>MAXS: mu.emu_stop()
NEG=lambda n:(-n)&0xffffffff
vfs={}
for f in os.listdir(FS): vfs['/data/local/tmp/'+f]=bytearray(open(os.path.join(FS,f),'rb').read())
def fsread(p):
    return bytes(vfs[p]) if p in vfs else None
def hook(mu,intno,u):
    n=mu.reg_read(UC_ARM_REG_R7); a=[mu.reg_read(UC_ARM_REG_R0+i) for i in range(6)]; r=0
    if n in(1,248): L('exit %d'%a[0]); mu.emu_stop(); return
    elif n==45:
        if a[0]>brk[0]: mp(brk[0],a[0]-brk[0]); brk[0]=a[0]
        r=brk[0]
    elif n in(192,90):
        ln=(a[1]+0xfff)&~0xfff; r=mmp[0]; mmp[0]+=ln+0x1000; mp(r,ln)
        if n==192 and a[4] in fds and not a[3]&0x20: mu.mem_write(r,bytes(vfs.get(fds[a[4]][0],b'')[a[5]*4096:a[5]*4096+a[1]]))
    elif n==0xf0005: mu.reg_write(UC_ARM_REG_C13_C0_3,a[0]); mu.mem_write(0xffff0fe8,struct.pack('<I',a[0]))
    elif n in(5,322,8):
        p=cs(a[1] if n==322 else a[0]); fl=a[2] if n==322 else a[1]
        c=fsread(p); wr=(fl&3)!=0 or n==8
        L('open %r flags=%x %s'%(p,fl,'(presente)' if c is not None else ''))
        if c is None and not wr and not p.startswith('/dev/'): r=NEG(2)
        else:
            r=nfd[0]; nfd[0]+=1
            if wr and (c is None or fl&0x200): vfs[p]=bytearray()
            if p=='/dev/urandom' or p.startswith('/dev/'): vfs.setdefault(p,bytearray())
            fds[r]=[p,None,len(vfs[p]) if fl&0x400 else 0]
    elif n==3:
        if a[0] in fds:
            f=fds[a[0]]; c=bytes(vfs.get(f[0],b'')[f[2]:f[2]+a[2]])
            if f[0]=='/dev/urandom': c=os.urandom(a[2])
            mu.mem_write(a[1],c); f[2]+=len(c); r=len(c)
        else: r=0
    elif n==4:
        c=bytes(mu.mem_read(a[1],a[2])); p=fds.get(a[0],['fd%d'%a[0]])[0]
        if a[0] in fds:
            f=fds[a[0]]; v=vfs.setdefault(p,bytearray()); v[f[2]:f[2]+len(c)]=c; f[2]+=len(c)
        writes[p]=vfs.get(p,bytearray()) if a[0] in fds else writes.get(p,bytearray())+c
        if len(c)!=1024: L('write %s %d %r'%(p,len(c),c[:200]))
        r=len(c)
    elif n==6: fds.pop(a[0],None)
    elif n in(19,140):
        if a[0] in fds:
            f=fds[a[0]]
            off=a[1] if n==19 else a[2]; wh=a[2] if n==19 else a[4]
            if off>=0x80000000: off-=1<<32
            f[2]=off if wh==0 else (f[2]+off if wh==1 else len(vfs.get(f[0],b''))+off)
            if n==140: mu.mem_write(a[3],struct.pack('<q',f[2])); r=0
            else: r=f[2]
    elif n in(195,197,196,106,107,108,327):
        if n in(197,108): c=fsread(fds.get(a[0],[''])[0]); buf=a[1]; p='fd'
        else:
            p=cs(a[1] if n==327 else a[0]); buf=a[2] if n==327 else a[1]; c=fsread(p); L('stat %r'%p)
        if c is None: r=NEG(2)
        else:
            st=bytearray(104); struct.pack_into('<I',st,16,0o100755); struct.pack_into('<Q',st,48,len(c)); mu.mem_write(buf,bytes(st))
    elif n in(2,120,190): L('fork/clone (seguo il figlio)'); r=0
    elif n==11:
        p=cs(a[0]); av=[]; q=a[1]
        while q:
            v=struct.unpack('<I',mu.mem_read(q,4))[0]
            if not v: break
            av.append(cs(v)); q+=4
        L('EXECVE %r %r'%(p,av)); r=NEG(2)
    elif n in(114,): r=NEG(10)
    elif n in(220,67,66): r=0
    elif n==358: r=a[1]
    elif n in(334,33):
        p=cs(a[1] if n==334 else a[0]); ok=fsread(p) is not None; L('access %r %s'%(p,ok)); r=0 if ok else NEG(2)
    elif n==168: L('poll'); r=0
    elif n in(10,328): p=cs(a[1] if n==328 else a[0]); vfs.pop(p,None); L('unlink %r'%p); r=0
    elif n==333: L('chmod %r %o'%(cs(a[1]),a[2])); r=0
    elif n==281: L('socket %r'%a[:3]); r=nfd[0]; nfd[0]+=1; fds[r]=['socket',b'',0]
    elif n==283:
        s=bytes(mu.mem_read(a[1],16)); L('CONNECT %d.%d.%d.%d:%d'%(s[4],s[5],s[6],s[7],struct.unpack('>H',s[2:4])[0])); r=NEG(111)
    elif n in(20,224,64): r=1000
    elif n in(199,200,201,202,24,47,49,50): r=0
    elif n==122: mu.mem_write(a[0],(b'Linux'.ljust(65,b'\0'))*2+b'4.9.0'.ljust(65,b'\0')+b'#1'.ljust(65,b'\0')+b'armv7l'.ljust(65,b'\0')+bytes(65))
    elif n in(162,265,407): L('sleep')
    elif n in(13,):
        r=1765500000
        if a[0]: mu.mem_write(a[0],struct.pack('<I',r))
    elif n in(78,):
        mu.mem_write(a[0],struct.pack('<II',1765500000,0))
    elif n==263: mu.mem_write(a[1],struct.pack('<II',1000+cnt[0],0))
    elif n in(174,175,125,91,256,338,311,221,55,54,33,15,39,10,40,38,57,66,60,94,212,95,207,268,270,186,240,172,37,314,361,366,367):
        if n in(10,38,40,39,15,33): L('sys%d %r'%(n,cs(a[0])))
        if n==37: L('kill %d %d'%(a[0],a[1]))
        r=0
    else: L('syscall %d %s'%(n,[hex(x) for x in a[:4]])); r=NEG(38)
    mu.reg_write(UC_ARM_REG_R0,r&0xffffffff)
mu.hook_add(UC_HOOK_INTR,hook)
try: mu.emu_start(e,0,timeout=int(os.environ.get('SECS','300'))*1000000)
except UcError as x: L('ERRORE %s pc=%x'%(x,mu.reg_read(UC_ARM_REG_PC)))
for p,c in writes.items():
    if p not in('fd1','fd2','socket'): open(OUT+'/scritto_'+p.strip('/').replace('/','_')[:80],'wb').write(c)
L2=open(OUT+'/syscalls.txt').read() if log.flush() is None else ''
print(cnt[0],'eventi; pc finale',hex(mu.reg_read(UC_ARM_REG_PC)))
