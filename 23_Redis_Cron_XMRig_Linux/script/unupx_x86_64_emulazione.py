import sys,struct
from unicorn import *
from unicorn.x86_const import *
src,dst=sys.argv[1],sys.argv[2]
d=open(src,'rb').read()
mu=Uc(UC_ARCH_X86,UC_MODE_64)
mu.mem_map(0x400000,0xa06000-0x400000+0x200000)
mu.mem_write(0x400000,d[:0x1000])
mu.mem_write(0xa06000,d[:0x163eee])
STK=0x7ff000000; mu.mem_map(STK-0x100000,0x200000)
sp=STK-0x1000
mu.mem_write(sp,struct.pack('<QQQQQQ',1,sp+0x100,0,0,0,0)); mu.mem_write(sp+0x100,b'/tmp/x\0')
mu.reg_write(UC_X86_REG_RSP,sp)
brk=[0x20000000]; mm=[0x30000000]
pos=[0]
def sysc(mu,u):
    n=mu.reg_read(UC_X86_REG_RAX); R=(UC_X86_REG_RDI,UC_X86_REG_RSI,UC_X86_REG_RDX,UC_X86_REG_R10,UC_X86_REG_R8,UC_X86_REG_R9)
    a=[mu.reg_read(r) for r in R]; r=0
    if n==9:
        ln=(a[1]+0xfff)&~0xfff; addr=a[0] if (a[3]&0x10 and a[0]) else mm[0]
        if not(a[3]&0x10 and a[0]): mm[0]+=ln+0x1000
        try: mu.mem_map(addr,ln)
        except UcError: pass
        if a[4]<0x8000000000000000 and a[3]&0x20==0:
            mu.mem_write(addr,d[a[5]:a[5]+ln])
        r=addr
    elif n in(10,11,12,158): r=0
    elif n in(231,60): print('exit',a[0]); mu.emu_stop(); return
    elif n in(2,257): r=3
    elif n==3: r=0
    elif n==0:
        c=d[pos[0]:pos[0]+a[2]]; mu.mem_write(a[1],c); pos[0]+=len(c); r=len(c)
    elif n==17:
        c=d[a[3]:a[3]+a[2]]; mu.mem_write(a[1],c); r=len(c)
    elif n==8:
        pos[0]=a[1] if a[2]==0 else (pos[0]+a[1] if a[2]==1 else len(d)+a[1]); r=pos[0]
    elif n==5:
        st=bytearray(144); st[48:56]=len(d).to_bytes(8,'little'); mu.mem_write(a[1],bytes(st)); r=0
    elif n==89: mu.mem_write(a[1],b'/tmp/x'); r=6
    else: print('syscall',n,[hex(x) for x in a]); r=-38&0xffffffffffffffff
    mu.reg_write(UC_X86_REG_RAX,r)
mu.hook_add(UC_HOOK_INSN,sysc,None,1,0,UC_X86_INS_SYSCALL)
state={}
def code(mu,addr,sz,u):
    if 0x401000<=addr<0xa06000: state['oep']=addr; mu.emu_stop()
mu.hook_add(UC_HOOK_CODE,code,None,0x401000,0xa05fff)
try: mu.emu_start(0xb69428,0,count=200000000)
except UcError as e: print('err',e,hex(mu.reg_read(UC_X86_REG_RIP)))
print('OEP',hex(state.get('oep',0)))
out=bytes(mu.mem_read(0x400000,0x6057e0))
open(dst,'wb').write(out)
