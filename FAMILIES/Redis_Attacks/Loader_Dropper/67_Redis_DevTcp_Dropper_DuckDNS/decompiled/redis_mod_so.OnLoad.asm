0000000000001119 <RedisModule_OnLoad>:
    1119:	endbr64
    111d:	push   rbp
    111e:	mov    rbp,rsp
    1121:	sub    rsp,0x20
    1125:	mov    QWORD PTR [rbp-0x8],rdi
    1129:	mov    QWORD PTR [rbp-0x10],rsi
    112d:	mov    DWORD PTR [rbp-0x14],edx
    1130:	lea    rax,[rip+0xec9]        # 2000 <_fini+0xeb8>
    1137:	mov    rdi,rax
    113a:	call   1050 <system@plt>
    113f:	mov    eax,0x0
    1144:	leave
    1145:	ret

Disassemblamento della sezione .fini:

0000000000001148 <_fini>:
