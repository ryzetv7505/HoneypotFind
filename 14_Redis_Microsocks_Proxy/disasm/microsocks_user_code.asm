
/home/dev/HoneypotFind/14_Redis_Microsocks_Proxy/f3a9f3c62cf1fb37_redis_microsocks.elf:     formato del file elf64-x86-64


Disassemblamento della sezione .text:

0000000000401880 <main>:
  401880:	f3 0f 1e fa          	endbr64
  401884:	41 57                	push   r15
  401886:	41 56                	push   r14
  401888:	41 55                	push   r13
  40188a:	4c 8d 2d af e7 0c 00 	lea    r13,[rip+0xce7af]        # 4d0040 <_IO_stdin_used+0x40>
  401891:	41 54                	push   r12
  401893:	4c 8d 25 56 ed 0c 00 	lea    r12,[rip+0xced56]        # 4d05f0 <_IO_stdin_used+0x5f0>
  40189a:	55                   	push   rbp
  40189b:	89 fd                	mov    ebp,edi
  40189d:	53                   	push   rbx
  40189e:	48 89 f3             	mov    rbx,rsi
  4018a1:	48 81 ec 98 00 00 00 	sub    rsp,0x98
  4018a8:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  4018af:	00 00 
  4018b1:	48 89 84 24 88 00 00 	mov    QWORD PTR [rsp+0x88],rax
  4018b8:	00 
  4018b9:	31 c0                	xor    eax,eax
  4018bb:	48 8d 05 59 e7 0c 00 	lea    rax,[rip+0xce759]        # 4d001b <_IO_stdin_used+0x1b>
  4018c2:	c7 44 24 1c 38 04 00 	mov    DWORD PTR [rsp+0x1c],0x438
  4018c9:	00 
  4018ca:	4c 8d 74 24 50       	lea    r14,[rsp+0x50]
  4018cf:	48 89 44 24 10       	mov    QWORD PTR [rsp+0x10],rax
  4018d4:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  4018d8:	4c 89 ea             	mov    rdx,r13
  4018db:	48 89 de             	mov    rsi,rbx
  4018de:	89 ef                	mov    edi,ebp
  4018e0:	e8 9b c4 04 00       	call   44dd80 <getopt>
  4018e5:	41 89 c7             	mov    r15d,eax
  4018e8:	83 f8 ff             	cmp    eax,0xffffffff
  4018eb:	0f 84 de 01 00 00    	je     401acf <main+0x24f>
  4018f1:	41 8d 47 cf          	lea    eax,[r15-0x31]
  4018f5:	83 f8 46             	cmp    eax,0x46
  4018f8:	77 de                	ja     4018d8 <main+0x58>
  4018fa:	49 63 04 84          	movsxd rax,DWORD PTR [r12+rax*4]
  4018fe:	4c 01 e0             	add    rax,r12
  401901:	3e ff e0             	notrack jmp rax
  401904:	8b 0d 8e 57 10 00    	mov    ecx,DWORD PTR [rip+0x10578e]        # 507098 <optopt>
  40190a:	48 8d 15 b7 e7 0c 00 	lea    rdx,[rip+0xce7b7]        # 4d00c8 <_IO_stdin_used+0xc8>
  401911:	be 01 00 00 00       	mov    esi,0x1
  401916:	31 c0                	xor    eax,eax
  401918:	bf 02 00 00 00       	mov    edi,0x2
  40191d:	e8 1e 3b 05 00       	call   455440 <__dprintf_chk>
  401922:	48 8d 15 c7 e7 0c 00 	lea    rdx,[rip+0xce7c7]        # 4d00f0 <_IO_stdin_used+0xf0>
  401929:	be 01 00 00 00       	mov    esi,0x1
  40192e:	bf 02 00 00 00       	mov    edi,0x2
  401933:	31 c0                	xor    eax,eax
  401935:	e8 06 3b 05 00       	call   455440 <__dprintf_chk>
  40193a:	48 8b 84 24 88 00 00 	mov    rax,QWORD PTR [rsp+0x88]
  401941:	00 
  401942:	64 48 2b 04 25 28 00 	sub    rax,QWORD PTR fs:0x28
  401949:	00 00 
  40194b:	0f 85 a7 04 00 00    	jne    401df8 <main+0x578>
  401951:	48 81 c4 98 00 00 00 	add    rsp,0x98
  401958:	b8 01 00 00 00       	mov    eax,0x1
  40195d:	5b                   	pop    rbx
  40195e:	5d                   	pop    rbp
  40195f:	41 5c                	pop    r12
  401961:	41 5d                	pop    r13
  401963:	41 5e                	pop    r14
  401965:	41 5f                	pop    r15
  401967:	c3                   	ret
  401968:	48 83 3d 08 6b 10 00 	cmp    QWORD PTR [rip+0x106b08],0x0        # 508478 <auth_ips>
  40196f:	00 
  401970:	0f 84 09 04 00 00    	je     401d7f <main+0x4ff>
  401976:	41 83 ff 31          	cmp    r15d,0x31
  40197a:	0f 84 58 ff ff ff    	je     4018d8 <main+0x58>
  401980:	4c 8b 3d 79 bb 10 00 	mov    r15,QWORD PTR [rip+0x10bb79]        # 50d500 <optarg>
  401987:	eb 45                	jmp    4019ce <main+0x14e>
  401989:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
  401990:	c6 00 00             	mov    BYTE PTR [rax],0x0
  401993:	31 f6                	xor    esi,esi
  401995:	4c 89 f2             	mov    rdx,r14
  401998:	4c 89 ff             	mov    rdi,r15
  40199b:	48 89 44 24 08       	mov    QWORD PTR [rsp+0x8],rax
  4019a0:	e8 4b 06 00 00       	call   401ff0 <resolve_sa>
  4019a5:	48 8b 4c 24 08       	mov    rcx,QWORD PTR [rsp+0x8]
  4019aa:	85 c0                	test   eax,eax
  4019ac:	75 47                	jne    4019f5 <main+0x175>
  4019ae:	48 8b 3d c3 6a 10 00 	mov    rdi,QWORD PTR [rip+0x106ac3]        # 508478 <auth_ips>
  4019b5:	4c 89 f6             	mov    rsi,r14
  4019b8:	48 89 4c 24 08       	mov    QWORD PTR [rsp+0x8],rcx
  4019bd:	e8 fe 14 00 00       	call   402ec0 <sblist_add>
  4019c2:	48 8b 4c 24 08       	mov    rcx,QWORD PTR [rsp+0x8]
  4019c7:	c6 01 2c             	mov    BYTE PTR [rcx],0x2c
  4019ca:	4c 8d 79 01          	lea    r15,[rcx+0x1]
  4019ce:	be 2c 00 00 00       	mov    esi,0x2c
  4019d3:	4c 89 ff             	mov    rdi,r15
  4019d6:	e8 e5 f7 ff ff       	call   4011c0 <_init+0x1c0>
  4019db:	48 85 c0             	test   rax,rax
  4019de:	75 b0                	jne    401990 <main+0x110>
  4019e0:	31 f6                	xor    esi,esi
  4019e2:	4c 89 f2             	mov    rdx,r14
  4019e5:	4c 89 ff             	mov    rdi,r15
  4019e8:	e8 03 06 00 00       	call   401ff0 <resolve_sa>
  4019ed:	85 c0                	test   eax,eax
  4019ef:	0f 84 76 03 00 00    	je     401d6b <main+0x4eb>
  4019f5:	4c 89 f9             	mov    rcx,r15
  4019f8:	be 01 00 00 00       	mov    esi,0x1
  4019fd:	bf 02 00 00 00       	mov    edi,0x2
  401a02:	31 c0                	xor    eax,eax
  401a04:	48 8d 15 18 e6 0c 00 	lea    rdx,[rip+0xce618]        # 4d0023 <_IO_stdin_used+0x23>
  401a0b:	e8 30 3a 05 00       	call   455440 <__dprintf_chk>
  401a10:	e9 25 ff ff ff       	jmp    40193a <main+0xba>
  401a15:	4c 8b 3d e4 ba 10 00 	mov    r15,QWORD PTR [rip+0x10bae4]        # 50d500 <optarg>
  401a1c:	4c 89 ff             	mov    rdi,r15
  401a1f:	e8 ac ff 01 00       	call   4219d0 <__strdup>
  401a24:	4c 89 ff             	mov    rdi,r15
  401a27:	48 89 05 5a 6a 10 00 	mov    QWORD PTR [rip+0x106a5a],rax        # 508488 <auth_user>
  401a2e:	e8 bd 0a 00 00       	call   4024f0 <zero_arg>
  401a33:	e9 a0 fe ff ff       	jmp    4018d8 <main+0x58>
  401a38:	48 8b 3d c1 ba 10 00 	mov    rdi,QWORD PTR [rip+0x10bac1]        # 50d500 <optarg>
  401a3f:	ba 0a 00 00 00       	mov    edx,0xa
  401a44:	31 f6                	xor    esi,esi
  401a46:	e8 65 ae 00 00       	call   40c8b0 <__strtol>
  401a4b:	89 05 3f 6a 10 00    	mov    DWORD PTR [rip+0x106a3f],eax        # 508490 <timeout>
  401a51:	e9 82 fe ff ff       	jmp    4018d8 <main+0x58>
  401a56:	c7 05 34 6a 10 00 01 	mov    DWORD PTR [rip+0x106a34],0x1        # 508494 <quiet>
  401a5d:	00 00 00 
  401a60:	e9 73 fe ff ff       	jmp    4018d8 <main+0x58>
  401a65:	48 8b 3d 94 ba 10 00 	mov    rdi,QWORD PTR [rip+0x10ba94]        # 50d500 <optarg>
  401a6c:	ba 0a 00 00 00       	mov    edx,0xa
  401a71:	31 f6                	xor    esi,esi
  401a73:	e8 38 ae 00 00       	call   40c8b0 <__strtol>
  401a78:	89 44 24 1c          	mov    DWORD PTR [rsp+0x1c],eax
  401a7c:	e9 57 fe ff ff       	jmp    4018d8 <main+0x58>
  401a81:	48 8b 05 78 ba 10 00 	mov    rax,QWORD PTR [rip+0x10ba78]        # 50d500 <optarg>
  401a88:	48 89 44 24 10       	mov    QWORD PTR [rsp+0x10],rax
  401a8d:	e9 46 fe ff ff       	jmp    4018d8 <main+0x58>
  401a92:	48 8b 3d 67 ba 10 00 	mov    rdi,QWORD PTR [rip+0x10ba67]        # 50d500 <optarg>
  401a99:	48 8d 15 80 69 10 00 	lea    rdx,[rip+0x106980]        # 508420 <bind_addr>
  401aa0:	31 f6                	xor    esi,esi
  401aa2:	e8 49 05 00 00       	call   401ff0 <resolve_sa>
  401aa7:	e9 2c fe ff ff       	jmp    4018d8 <main+0x58>
  401aac:	4c 8b 3d 4d ba 10 00 	mov    r15,QWORD PTR [rip+0x10ba4d]        # 50d500 <optarg>
  401ab3:	4c 89 ff             	mov    rdi,r15
  401ab6:	e8 15 ff 01 00       	call   4219d0 <__strdup>
  401abb:	4c 89 ff             	mov    rdi,r15
  401abe:	48 89 05 bb 69 10 00 	mov    QWORD PTR [rip+0x1069bb],rax        # 508480 <auth_pass>
  401ac5:	e8 26 0a 00 00       	call   4024f0 <zero_arg>
  401aca:	e9 09 fe ff ff       	jmp    4018d8 <main+0x58>
  401acf:	48 83 3d b1 69 10 00 	cmp    QWORD PTR [rip+0x1069b1],0x0        # 508488 <auth_user>
  401ad6:	00 
  401ad7:	48 8b 05 a2 69 10 00 	mov    rax,QWORD PTR [rip+0x1069a2]        # 508480 <auth_pass>
  401ade:	0f 84 d3 02 00 00    	je     401db7 <main+0x537>
  401ae4:	48 85 c0             	test   rax,rax
  401ae7:	0f 84 ad 02 00 00    	je     401d9a <main+0x51a>
  401aed:	be 01 00 00 00       	mov    esi,0x1
  401af2:	bf 0d 00 00 00       	mov    edi,0xd
  401af7:	48 8d 6c 24 24       	lea    rbp,[rsp+0x24]
  401afc:	e8 7f 9c 00 00       	call   40b780 <__bsd_signal>
  401b01:	be 08 00 00 00       	mov    esi,0x8
  401b06:	bf 08 00 00 00       	mov    edi,0x8
  401b0b:	e8 c0 11 00 00       	call   402cd0 <sblist_new>
  401b10:	0f b7 54 24 1c       	movzx  edx,WORD PTR [rsp+0x1c]
  401b15:	48 8b 74 24 10       	mov    rsi,QWORD PTR [rsp+0x10]
  401b1a:	48 89 ef             	mov    rdi,rbp
  401b1d:	48 89 c3             	mov    rbx,rax
  401b20:	e8 3b 06 00 00       	call   402160 <server_setup>
  401b25:	85 c0                	test   eax,eax
  401b27:	0f 85 ba 02 00 00    	jne    401de7 <main+0x567>
  401b2d:	48 8d 44 24 28       	lea    rax,[rsp+0x28]
  401b32:	4c 8d 6c 24 50       	lea    r13,[rsp+0x50]
  401b37:	48 89 44 24 08       	mov    QWORD PTR [rsp+0x8],rax
  401b3c:	4c 8d 64 24 30       	lea    r12,[rsp+0x30]
  401b41:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
  401b48:	45 31 ff             	xor    r15d,r15d
  401b4b:	48 83 7b 10 00       	cmp    QWORD PTR [rbx+0x10],0x0
  401b50:	75 10                	jne    401b62 <main+0x2e2>
  401b52:	eb 47                	jmp    401b9b <main+0x31b>
  401b54:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  401b58:	49 83 c7 01          	add    r15,0x1
  401b5c:	4c 39 7b 10          	cmp    QWORD PTR [rbx+0x10],r15
  401b60:	76 39                	jbe    401b9b <main+0x31b>
  401b62:	4c 89 fe             	mov    rsi,r15
  401b65:	48 89 df             	mov    rdi,rbx
  401b68:	e8 83 12 00 00       	call   402df0 <sblist_get>
  401b6d:	4c 8b 30             	mov    r14,QWORD PTR [rax]
  401b70:	41 8b 46 2c          	mov    eax,DWORD PTR [r14+0x2c]
  401b74:	85 c0                	test   eax,eax
  401b76:	74 e0                	je     401b58 <main+0x2d8>
  401b78:	49 8b 3e             	mov    rdi,QWORD PTR [r14]
  401b7b:	31 f6                	xor    esi,esi
  401b7d:	e8 2e 67 01 00       	call   4182b0 <___pthread_join>
  401b82:	48 89 df             	mov    rdi,rbx
  401b85:	4c 89 fe             	mov    rsi,r15
  401b88:	e8 b3 13 00 00       	call   402f40 <sblist_delete>
  401b8d:	4c 89 f7             	mov    rdi,r14
  401b90:	e8 0b dc 01 00       	call   41f7a0 <__free>
  401b95:	4c 39 7b 10          	cmp    QWORD PTR [rbx+0x10],r15
  401b99:	77 c7                	ja     401b62 <main+0x2e2>
  401b9b:	bf 30 00 00 00       	mov    edi,0x30
  401ba0:	e8 bb d8 01 00       	call   41f460 <__libc_malloc>
  401ba5:	48 89 44 24 28       	mov    QWORD PTR [rsp+0x28],rax
  401baa:	48 85 c0             	test   rax,rax
  401bad:	0f 84 7e 00 00 00    	je     401c31 <main+0x3b1>
  401bb3:	c7 40 2c 00 00 00 00 	mov    DWORD PTR [rax+0x2c],0x0
  401bba:	4c 89 e6             	mov    rsi,r12
  401bbd:	48 89 ef             	mov    rdi,rbp
  401bc0:	e8 3b 05 00 00       	call   402100 <server_waitclient>
  401bc5:	85 c0                	test   eax,eax
  401bc7:	74 27                	je     401bf0 <main+0x370>
  401bc9:	8b 15 c5 68 10 00    	mov    edx,DWORD PTR [rip+0x1068c5]        # 508494 <quiet>
  401bcf:	85 d2                	test   edx,edx
  401bd1:	0f 84 f9 00 00 00    	je     401cd0 <main+0x450>
  401bd7:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401bdc:	e8 bf db 01 00       	call   41f7a0 <__free>
  401be1:	bf 40 00 00 00       	mov    edi,0x40
  401be6:	e8 45 16 05 00       	call   453230 <usleep>
  401beb:	e9 58 ff ff ff       	jmp    401b48 <main+0x2c8>
  401bf0:	48 8b 44 24 28       	mov    rax,QWORD PTR [rsp+0x28]
  401bf5:	66 0f 6f 44 24 30    	movdqa xmm0,XMMWORD PTR [rsp+0x30]
  401bfb:	48 89 df             	mov    rdi,rbx
  401bfe:	66 0f 6f 4c 24 40    	movdqa xmm1,XMMWORD PTR [rsp+0x40]
  401c04:	48 8b 74 24 08       	mov    rsi,QWORD PTR [rsp+0x8]
  401c09:	0f 11 40 08          	movups XMMWORD PTR [rax+0x8],xmm0
  401c0d:	0f 11 48 18          	movups XMMWORD PTR [rax+0x18],xmm1
  401c11:	e8 aa 12 00 00       	call   402ec0 <sblist_add>
  401c16:	85 c0                	test   eax,eax
  401c18:	75 36                	jne    401c50 <main+0x3d0>
  401c1a:	48 8b 44 24 28       	mov    rax,QWORD PTR [rsp+0x28]
  401c1f:	8b 78 24             	mov    edi,DWORD PTR [rax+0x24]
  401c22:	e8 69 09 05 00       	call   452590 <__close>
  401c27:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401c2c:	e8 6f db 01 00       	call   41f7a0 <__free>
  401c31:	8b 05 5d 68 10 00    	mov    eax,DWORD PTR [rip+0x10685d]        # 508494 <quiet>
  401c37:	85 c0                	test   eax,eax
  401c39:	0f 84 ae 00 00 00    	je     401ced <main+0x46d>
  401c3f:	bf 40 00 00 00       	mov    edi,0x40
  401c44:	e8 e7 15 05 00       	call   453230 <usleep>
  401c49:	e9 fa fe ff ff       	jmp    401b48 <main+0x2c8>
  401c4e:	66 90                	xchg   ax,ax
  401c50:	4c 89 ef             	mov    rdi,r13
  401c53:	e8 38 4f 01 00       	call   416b90 <__pthread_attr_init>
  401c58:	85 c0                	test   eax,eax
  401c5a:	0f 84 96 00 00 00    	je     401cf6 <main+0x476>
  401c60:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401c65:	31 f6                	xor    esi,esi
  401c67:	48 8d 15 12 10 00 00 	lea    rdx,[rip+0x1012]        # 402c80 <clientthread>
  401c6e:	48 89 f9             	mov    rcx,rdi
  401c71:	e8 da 55 01 00       	call   417250 <__pthread_create>
  401c76:	85 c0                	test   eax,eax
  401c78:	0f 84 ca fe ff ff    	je     401b48 <main+0x2c8>
  401c7e:	48 8b 43 10          	mov    rax,QWORD PTR [rbx+0x10]
  401c82:	48 89 df             	mov    rdi,rbx
  401c85:	48 8d 70 ff          	lea    rsi,[rax-0x1]
  401c89:	e8 b2 12 00 00       	call   402f40 <sblist_delete>
  401c8e:	48 8b 44 24 28       	mov    rax,QWORD PTR [rsp+0x28]
  401c93:	8b 78 24             	mov    edi,DWORD PTR [rax+0x24]
  401c96:	e8 f5 08 05 00       	call   452590 <__close>
  401c9b:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401ca0:	e8 fb da 01 00       	call   41f7a0 <__free>
  401ca5:	83 3d e8 67 10 00 00 	cmp    DWORD PTR [rip+0x1067e8],0x0        # 508494 <quiet>
  401cac:	48 8d 15 c9 e3 0c 00 	lea    rdx,[rip+0xce3c9]        # 4d007c <_IO_stdin_used+0x7c>
  401cb3:	75 8a                	jne    401c3f <main+0x3bf>
  401cb5:	be 01 00 00 00       	mov    esi,0x1
  401cba:	bf 02 00 00 00       	mov    edi,0x2
  401cbf:	31 c0                	xor    eax,eax
  401cc1:	e8 7a 37 05 00       	call   455440 <__dprintf_chk>
  401cc6:	e9 74 ff ff ff       	jmp    401c3f <main+0x3bf>
  401ccb:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
  401cd0:	48 8d 15 88 e3 0c 00 	lea    rdx,[rip+0xce388]        # 4d005f <_IO_stdin_used+0x5f>
  401cd7:	be 01 00 00 00       	mov    esi,0x1
  401cdc:	bf 02 00 00 00       	mov    edi,0x2
  401ce1:	31 c0                	xor    eax,eax
  401ce3:	e8 58 37 05 00       	call   455440 <__dprintf_chk>
  401ce8:	e9 ea fe ff ff       	jmp    401bd7 <main+0x357>
  401ced:	48 8d 15 3c e8 0c 00 	lea    rdx,[rip+0xce83c]        # 4d0530 <_IO_stdin_used+0x530>
  401cf4:	eb bf                	jmp    401cb5 <main+0x435>
  401cf6:	be 00 80 00 00       	mov    esi,0x8000
  401cfb:	4c 89 ef             	mov    rdi,r13
  401cfe:	e8 bd 4e 01 00       	call   416bc0 <__pthread_attr_setstacksize>
  401d03:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401d08:	48 8d 15 71 0f 00 00 	lea    rdx,[rip+0xf71]        # 402c80 <clientthread>
  401d0f:	4c 89 ee             	mov    rsi,r13
  401d12:	48 89 f9             	mov    rcx,rdi
  401d15:	e8 36 55 01 00       	call   417250 <__pthread_create>
  401d1a:	85 c0                	test   eax,eax
  401d1c:	75 0d                	jne    401d2b <main+0x4ab>
  401d1e:	4c 89 ef             	mov    rdi,r13
  401d21:	e8 2a 4e 01 00       	call   416b50 <__pthread_attr_destroy>
  401d26:	e9 1d fe ff ff       	jmp    401b48 <main+0x2c8>
  401d2b:	48 8b 43 10          	mov    rax,QWORD PTR [rbx+0x10]
  401d2f:	48 89 df             	mov    rdi,rbx
  401d32:	48 8d 70 ff          	lea    rsi,[rax-0x1]
  401d36:	e8 05 12 00 00       	call   402f40 <sblist_delete>
  401d3b:	48 8b 44 24 28       	mov    rax,QWORD PTR [rsp+0x28]
  401d40:	8b 78 24             	mov    edi,DWORD PTR [rax+0x24]
  401d43:	e8 48 08 05 00       	call   452590 <__close>
  401d48:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  401d4d:	e8 4e da 01 00       	call   41f7a0 <__free>
  401d52:	83 3d 3b 67 10 00 00 	cmp    DWORD PTR [rip+0x10673b],0x0        # 508494 <quiet>
  401d59:	0f 84 9e 00 00 00    	je     401dfd <main+0x57d>
  401d5f:	bf 40 00 00 00       	mov    edi,0x40
  401d64:	e8 c7 14 05 00       	call   453230 <usleep>
  401d69:	eb b3                	jmp    401d1e <main+0x49e>
  401d6b:	48 8b 3d 06 67 10 00 	mov    rdi,QWORD PTR [rip+0x106706]        # 508478 <auth_ips>
  401d72:	4c 89 f6             	mov    rsi,r14
  401d75:	e8 46 11 00 00       	call   402ec0 <sblist_add>
  401d7a:	e9 59 fb ff ff       	jmp    4018d8 <main+0x58>
  401d7f:	be 08 00 00 00       	mov    esi,0x8
  401d84:	bf 1c 00 00 00       	mov    edi,0x1c
  401d89:	e8 42 0f 00 00       	call   402cd0 <sblist_new>
  401d8e:	48 89 05 e3 66 10 00 	mov    QWORD PTR [rip+0x1066e3],rax        # 508478 <auth_ips>
  401d95:	e9 dc fb ff ff       	jmp    401976 <main+0xf6>
  401d9a:	48 8d 15 5f e7 0c 00 	lea    rdx,[rip+0xce75f]        # 4d0500 <_IO_stdin_used+0x500>
  401da1:	be 01 00 00 00       	mov    esi,0x1
  401da6:	bf 02 00 00 00       	mov    edi,0x2
  401dab:	31 c0                	xor    eax,eax
  401dad:	e8 8e 36 05 00       	call   455440 <__dprintf_chk>
  401db2:	e9 83 fb ff ff       	jmp    40193a <main+0xba>
  401db7:	48 85 c0             	test   rax,rax
  401dba:	75 de                	jne    401d9a <main+0x51a>
  401dbc:	48 83 3d b4 66 10 00 	cmp    QWORD PTR [rip+0x1066b4],0x0        # 508478 <auth_ips>
  401dc3:	00 
  401dc4:	0f 84 23 fd ff ff    	je     401aed <main+0x26d>
  401dca:	48 8d 15 87 e7 0c 00 	lea    rdx,[rip+0xce787]        # 4d0558 <_IO_stdin_used+0x558>
  401dd1:	be 01 00 00 00       	mov    esi,0x1
  401dd6:	bf 02 00 00 00       	mov    edi,0x2
  401ddb:	31 c0                	xor    eax,eax
  401ddd:	e8 5e 36 05 00       	call   455440 <__dprintf_chk>
  401de2:	e9 53 fb ff ff       	jmp    40193a <main+0xba>
  401de7:	48 8d 3d 64 e2 0c 00 	lea    rdi,[rip+0xce264]        # 4d0052 <_IO_stdin_used+0x52>
  401dee:	e8 ad b9 00 00       	call   40d7a0 <perror>
  401df3:	e9 42 fb ff ff       	jmp    40193a <main+0xba>
  401df8:	e8 03 37 05 00       	call   455500 <__stack_chk_fail>
  401dfd:	48 8d 15 78 e2 0c 00 	lea    rdx,[rip+0xce278]        # 4d007c <_IO_stdin_used+0x7c>
  401e04:	be 01 00 00 00       	mov    esi,0x1
  401e09:	bf 02 00 00 00       	mov    edi,0x2
  401e0e:	31 c0                	xor    eax,eax
  401e10:	e8 2b 36 05 00       	call   455440 <__dprintf_chk>
  401e15:	e9 45 ff ff ff       	jmp    401d5f <main+0x4df>
  401e1a:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]

/home/dev/HoneypotFind/14_Redis_Microsocks_Proxy/f3a9f3c62cf1fb37_redis_microsocks.elf:     formato del file elf64-x86-64


Disassemblamento della sezione .text:

0000000000401f50 <resolve>:
  401f50:	f3 0f 1e fa          	endbr64
  401f54:	41 55                	push   r13
  401f56:	66 0f ef c0          	pxor   xmm0,xmm0
  401f5a:	44 0f b7 ce          	movzx  r9d,si
  401f5e:	b9 08 00 00 00       	mov    ecx,0x8
  401f63:	41 54                	push   r12
  401f65:	be 08 00 00 00       	mov    esi,0x8
  401f6a:	49 89 d4             	mov    r12,rdx
  401f6d:	4c 8d 05 90 e0 0c 00 	lea    r8,[rip+0xce090]        # 4d0004 <_IO_stdin_used+0x4>
  401f74:	55                   	push   rbp
  401f75:	ba 01 00 00 00       	mov    edx,0x1
  401f7a:	48 89 fd             	mov    rbp,rdi
  401f7d:	48 83 ec 40          	sub    rsp,0x40
  401f81:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  401f88:	00 00 
  401f8a:	48 89 44 24 38       	mov    QWORD PTR [rsp+0x38],rax
  401f8f:	31 c0                	xor    eax,eax
  401f91:	4c 8d 6c 24 30       	lea    r13,[rsp+0x30]
  401f96:	0f 29 04 24          	movaps XMMWORD PTR [rsp],xmm0
  401f9a:	4c 89 ef             	mov    rdi,r13
  401f9d:	c7 04 24 01 00 00 00 	mov    DWORD PTR [rsp],0x1
  401fa4:	c7 44 24 08 01 00 00 	mov    DWORD PTR [rsp+0x8],0x1
  401fab:	00 
  401fac:	0f 29 44 24 10       	movaps XMMWORD PTR [rsp+0x10],xmm0
  401fb1:	0f 29 44 24 20       	movaps XMMWORD PTR [rsp+0x20],xmm0
  401fb6:	e8 95 33 05 00       	call   455350 <___snprintf_chk>
  401fbb:	48 89 e2             	mov    rdx,rsp
  401fbe:	4c 89 e1             	mov    rcx,r12
  401fc1:	4c 89 ee             	mov    rsi,r13
  401fc4:	48 89 ef             	mov    rdi,rbp
  401fc7:	e8 54 db 04 00       	call   44fb20 <getaddrinfo>
  401fcc:	48 8b 54 24 38       	mov    rdx,QWORD PTR [rsp+0x38]
  401fd1:	64 48 2b 14 25 28 00 	sub    rdx,QWORD PTR fs:0x28
  401fd8:	00 00 
  401fda:	75 0a                	jne    401fe6 <resolve+0x96>
  401fdc:	48 83 c4 40          	add    rsp,0x40
  401fe0:	5d                   	pop    rbp
  401fe1:	41 5c                	pop    r12
  401fe3:	41 5d                	pop    r13
  401fe5:	c3                   	ret
  401fe6:	e8 15 35 05 00       	call   455500 <__stack_chk_fail>
  401feb:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]

0000000000401ff0 <resolve_sa>:
  401ff0:	f3 0f 1e fa          	endbr64
  401ff4:	41 55                	push   r13
  401ff6:	31 c9                	xor    ecx,ecx
  401ff8:	66 0f ef c0          	pxor   xmm0,xmm0
  401ffc:	44 0f b7 ce          	movzx  r9d,si
  402000:	41 54                	push   r12
  402002:	4c 8d 05 fb df 0c 00 	lea    r8,[rip+0xcdffb]        # 4d0004 <_IO_stdin_used+0x4>
  402009:	49 89 fc             	mov    r12,rdi
  40200c:	be 08 00 00 00       	mov    esi,0x8
  402011:	55                   	push   rbp
  402012:	48 89 d5             	mov    rbp,rdx
  402015:	48 83 ec 50          	sub    rsp,0x50
  402019:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  402020:	00 00 
  402022:	48 89 44 24 48       	mov    QWORD PTR [rsp+0x48],rax
  402027:	31 c0                	xor    eax,eax
  402029:	66 89 0a             	mov    WORD PTR [rdx],cx
  40202c:	4c 8d 6c 24 40       	lea    r13,[rsp+0x40]
  402031:	b9 08 00 00 00       	mov    ecx,0x8
  402036:	ba 01 00 00 00       	mov    edx,0x1
  40203b:	4c 89 ef             	mov    rdi,r13
  40203e:	0f 29 44 24 10       	movaps XMMWORD PTR [rsp+0x10],xmm0
  402043:	0f 29 44 24 20       	movaps XMMWORD PTR [rsp+0x20],xmm0
  402048:	0f 29 44 24 30       	movaps XMMWORD PTR [rsp+0x30],xmm0
  40204d:	48 c7 44 24 08 00 00 	mov    QWORD PTR [rsp+0x8],0x0
  402054:	00 00 
  402056:	c7 44 24 10 01 00 00 	mov    DWORD PTR [rsp+0x10],0x1
  40205d:	00 
  40205e:	c7 44 24 18 01 00 00 	mov    DWORD PTR [rsp+0x18],0x1
  402065:	00 
  402066:	e8 e5 32 05 00       	call   455350 <___snprintf_chk>
  40206b:	4c 89 e7             	mov    rdi,r12
  40206e:	48 8d 4c 24 08       	lea    rcx,[rsp+0x8]
  402073:	4c 89 ee             	mov    rsi,r13
  402076:	48 8d 54 24 10       	lea    rdx,[rsp+0x10]
  40207b:	e8 a0 da 04 00       	call   44fb20 <getaddrinfo>
  402080:	41 89 c4             	mov    r12d,eax
  402083:	85 c0                	test   eax,eax
  402085:	75 1d                	jne    4020a4 <resolve_sa+0xb4>
  402087:	4c 8b 6c 24 08       	mov    r13,QWORD PTR [rsp+0x8]
  40208c:	48 89 ef             	mov    rdi,rbp
  40208f:	41 8b 55 10          	mov    edx,DWORD PTR [r13+0x10]
  402093:	49 8b 75 18          	mov    rsi,QWORD PTR [r13+0x18]
  402097:	e8 c4 ef ff ff       	call   401060 <_init+0x60>
  40209c:	4c 89 ef             	mov    rdi,r13
  40209f:	e8 fc ff 04 00       	call   4520a0 <freeaddrinfo>
  4020a4:	48 8b 44 24 48       	mov    rax,QWORD PTR [rsp+0x48]
  4020a9:	64 48 2b 04 25 28 00 	sub    rax,QWORD PTR fs:0x28
  4020b0:	00 00 
  4020b2:	75 0d                	jne    4020c1 <resolve_sa+0xd1>
  4020b4:	48 83 c4 50          	add    rsp,0x50
  4020b8:	44 89 e0             	mov    eax,r12d
  4020bb:	5d                   	pop    rbp
  4020bc:	41 5c                	pop    r12
  4020be:	41 5d                	pop    r13
  4020c0:	c3                   	ret
  4020c1:	e8 3a 34 05 00       	call   455500 <__stack_chk_fail>
  4020c6:	66 2e 0f 1f 84 00 00 	cs nop WORD PTR [rax+rax*1+0x0]
  4020cd:	00 00 00 

00000000004020d0 <bindtoip>:
  4020d0:	f3 0f 1e fa          	endbr64
  4020d4:	0f b7 06             	movzx  eax,WORD PTR [rsi]
  4020d7:	66 83 f8 02          	cmp    ax,0x2
  4020db:	74 13                	je     4020f0 <bindtoip+0x20>
  4020dd:	ba 1c 00 00 00       	mov    edx,0x1c
  4020e2:	66 83 f8 0a          	cmp    ax,0xa
  4020e6:	74 0d                	je     4020f5 <bindtoip+0x25>
  4020e8:	31 c0                	xor    eax,eax
  4020ea:	c3                   	ret
  4020eb:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
  4020f0:	ba 10 00 00 00       	mov    edx,0x10
  4020f5:	e9 f6 2f 05 00       	jmp    4550f0 <__bind>
  4020fa:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]

0000000000402100 <server_waitclient>:
  402100:	f3 0f 1e fa          	endbr64
  402104:	53                   	push   rbx
  402105:	48 89 f3             	mov    rbx,rsi
  402108:	48 83 ec 10          	sub    rsp,0x10
  40210c:	8b 3f                	mov    edi,DWORD PTR [rdi]
  40210e:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  402115:	00 00 
  402117:	48 89 44 24 08       	mov    QWORD PTR [rsp+0x8],rax
  40211c:	31 c0                	xor    eax,eax
  40211e:	48 8d 54 24 04       	lea    rdx,[rsp+0x4]
  402123:	c7 44 24 04 1c 00 00 	mov    DWORD PTR [rsp+0x4],0x1c
  40212a:	00 
  40212b:	e8 20 2f 05 00       	call   455050 <__libc_accept>
  402130:	83 f8 ff             	cmp    eax,0xffffffff
  402133:	89 43 1c             	mov    DWORD PTR [rbx+0x1c],eax
  402136:	0f 94 c0             	sete   al
  402139:	0f b6 c0             	movzx  eax,al
  40213c:	f7 d8                	neg    eax
  40213e:	48 8b 54 24 08       	mov    rdx,QWORD PTR [rsp+0x8]
  402143:	64 48 2b 14 25 28 00 	sub    rdx,QWORD PTR fs:0x28
  40214a:	00 00 
  40214c:	75 06                	jne    402154 <server_waitclient+0x54>
  40214e:	48 83 c4 10          	add    rsp,0x10
  402152:	5b                   	pop    rbx
  402153:	c3                   	ret
  402154:	e8 a7 33 05 00       	call   455500 <__stack_chk_fail>
  402159:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]

0000000000402160 <server_setup>:
  402160:	f3 0f 1e fa          	endbr64
  402164:	41 56                	push   r14
  402166:	66 0f ef c0          	pxor   xmm0,xmm0
  40216a:	44 0f b7 ca          	movzx  r9d,dx
  40216e:	b9 08 00 00 00       	mov    ecx,0x8
  402173:	41 55                	push   r13
  402175:	ba 01 00 00 00       	mov    edx,0x1
  40217a:	4c 8d 05 83 de 0c 00 	lea    r8,[rip+0xcde83]        # 4d0004 <_IO_stdin_used+0x4>
  402181:	41 54                	push   r12
  402183:	55                   	push   rbp
  402184:	48 89 f5             	mov    rbp,rsi
  402187:	be 08 00 00 00       	mov    esi,0x8
  40218c:	53                   	push   rbx
  40218d:	48 89 fb             	mov    rbx,rdi
  402190:	48 83 ec 50          	sub    rsp,0x50
  402194:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  40219b:	00 00 
  40219d:	48 89 44 24 48       	mov    QWORD PTR [rsp+0x48],rax
  4021a2:	31 c0                	xor    eax,eax
  4021a4:	4c 8d 64 24 40       	lea    r12,[rsp+0x40]
  4021a9:	4c 8d 74 24 10       	lea    r14,[rsp+0x10]
  4021ae:	0f 29 44 24 10       	movaps XMMWORD PTR [rsp+0x10],xmm0
  4021b3:	4c 89 e7             	mov    rdi,r12
  4021b6:	c7 44 24 10 01 00 00 	mov    DWORD PTR [rsp+0x10],0x1
  4021bd:	00 
  4021be:	48 c7 44 24 08 00 00 	mov    QWORD PTR [rsp+0x8],0x0
  4021c5:	00 00 
  4021c7:	c7 44 24 18 01 00 00 	mov    DWORD PTR [rsp+0x18],0x1
  4021ce:	00 
  4021cf:	0f 29 44 24 20       	movaps XMMWORD PTR [rsp+0x20],xmm0
  4021d4:	0f 29 44 24 30       	movaps XMMWORD PTR [rsp+0x30],xmm0
  4021d9:	e8 72 31 05 00       	call   455350 <___snprintf_chk>
  4021de:	48 8d 4c 24 08       	lea    rcx,[rsp+0x8]
  4021e3:	4c 89 f2             	mov    rdx,r14
  4021e6:	4c 89 e6             	mov    rsi,r12
  4021e9:	48 89 ef             	mov    rdi,rbp
  4021ec:	e8 2f d9 04 00       	call   44fb20 <getaddrinfo>
  4021f1:	85 c0                	test   eax,eax
  4021f3:	0f 85 d9 00 00 00    	jne    4022d2 <server_setup+0x172>
  4021f9:	48 8b 6c 24 08       	mov    rbp,QWORD PTR [rsp+0x8]
  4021fe:	41 89 c5             	mov    r13d,eax
  402201:	48 85 ed             	test   rbp,rbp
  402204:	0f 84 b8 00 00 00    	je     4022c2 <server_setup+0x162>
  40220a:	8b 55 0c             	mov    edx,DWORD PTR [rbp+0xc]
  40220d:	8b 75 08             	mov    esi,DWORD PTR [rbp+0x8]
  402210:	8b 7d 04             	mov    edi,DWORD PTR [rbp+0x4]
  402213:	e8 08 31 05 00       	call   455320 <__socket>
  402218:	41 89 c4             	mov    r12d,eax
  40221b:	85 c0                	test   eax,eax
  40221d:	0f 88 8d 00 00 00    	js     4022b0 <server_setup+0x150>
  402223:	ba 02 00 00 00       	mov    edx,0x2
  402228:	be 01 00 00 00       	mov    esi,0x1
  40222d:	89 c7                	mov    edi,eax
  40222f:	4c 89 f1             	mov    rcx,r14
  402232:	41 b8 04 00 00 00    	mov    r8d,0x4
  402238:	c7 44 24 10 01 00 00 	mov    DWORD PTR [rsp+0x10],0x1
  40223f:	00 
  402240:	e8 9b 30 05 00       	call   4552e0 <__setsockopt>
  402245:	8b 55 10             	mov    edx,DWORD PTR [rbp+0x10]
  402248:	48 8b 75 18          	mov    rsi,QWORD PTR [rbp+0x18]
  40224c:	44 89 e7             	mov    edi,r12d
  40224f:	e8 9c 2e 05 00       	call   4550f0 <__bind>
  402254:	85 c0                	test   eax,eax
  402256:	78 48                	js     4022a0 <server_setup+0x140>
  402258:	48 8b 7c 24 08       	mov    rdi,QWORD PTR [rsp+0x8]
  40225d:	e8 3e fe 04 00       	call   4520a0 <freeaddrinfo>
  402262:	be 00 10 00 00       	mov    esi,0x1000
  402267:	44 89 e7             	mov    edi,r12d
  40226a:	e8 81 2f 05 00       	call   4551f0 <__listen>
  40226f:	85 c0                	test   eax,eax
  402271:	78 67                	js     4022da <server_setup+0x17a>
  402273:	44 89 23             	mov    DWORD PTR [rbx],r12d
  402276:	48 8b 44 24 48       	mov    rax,QWORD PTR [rsp+0x48]
  40227b:	64 48 2b 04 25 28 00 	sub    rax,QWORD PTR fs:0x28
  402282:	00 00 
  402284:	75 64                	jne    4022ea <server_setup+0x18a>
  402286:	48 83 c4 50          	add    rsp,0x50
  40228a:	44 89 e8             	mov    eax,r13d
  40228d:	5b                   	pop    rbx
  40228e:	5d                   	pop    rbp
  40228f:	41 5c                	pop    r12
  402291:	41 5d                	pop    r13
  402293:	41 5e                	pop    r14
  402295:	c3                   	ret
  402296:	66 2e 0f 1f 84 00 00 	cs nop WORD PTR [rax+rax*1+0x0]
  40229d:	00 00 00 
  4022a0:	44 89 e7             	mov    edi,r12d
  4022a3:	e8 e8 02 05 00       	call   452590 <__close>
  4022a8:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  4022af:	00 
  4022b0:	48 8b 6d 28          	mov    rbp,QWORD PTR [rbp+0x28]
  4022b4:	48 85 ed             	test   rbp,rbp
  4022b7:	0f 85 4d ff ff ff    	jne    40220a <server_setup+0xaa>
  4022bd:	48 8b 6c 24 08       	mov    rbp,QWORD PTR [rsp+0x8]
  4022c2:	48 89 ef             	mov    rdi,rbp
  4022c5:	41 bd fe ff ff ff    	mov    r13d,0xfffffffe
  4022cb:	e8 d0 fd 04 00       	call   4520a0 <freeaddrinfo>
  4022d0:	eb a4                	jmp    402276 <server_setup+0x116>
  4022d2:	41 bd ff ff ff ff    	mov    r13d,0xffffffff
  4022d8:	eb 9c                	jmp    402276 <server_setup+0x116>
  4022da:	44 89 e7             	mov    edi,r12d
  4022dd:	41 bd fd ff ff ff    	mov    r13d,0xfffffffd
  4022e3:	e8 a8 02 05 00       	call   452590 <__close>
  4022e8:	eb 8c                	jmp    402276 <server_setup+0x116>
  4022ea:	e8 11 32 05 00       	call   455500 <__stack_chk_fail>
  4022ef:	90                   	nop

00000000004022f0 <is_in_authed_list>:
  4022f0:	41 54                	push   r12
  4022f2:	55                   	push   rbp
  4022f3:	48 89 fd             	mov    rbp,rdi
  4022f6:	48 8b 3d 7b 61 10 00 	mov    rdi,QWORD PTR [rip+0x10617b]        # 508478 <auth_ips>
  4022fd:	53                   	push   rbx
  4022fe:	31 db                	xor    ebx,ebx
  402300:	4c 8d 65 08          	lea    r12,[rbp+0x8]
  402304:	48 83 7f 10 00       	cmp    QWORD PTR [rdi+0x10],0x0
  402309:	75 16                	jne    402321 <is_in_authed_list+0x31>
  40230b:	eb 73                	jmp    402380 <is_in_authed_list+0x90>
  40230d:	0f 1f 00             	nop    DWORD PTR [rax]
  402310:	48 8b 3d 61 61 10 00 	mov    rdi,QWORD PTR [rip+0x106161]        # 508478 <auth_ips>
  402317:	48 83 c3 01          	add    rbx,0x1
  40231b:	48 39 5f 10          	cmp    QWORD PTR [rdi+0x10],rbx
  40231f:	76 5f                	jbe    402380 <is_in_authed_list+0x90>
  402321:	48 89 de             	mov    rsi,rbx
  402324:	e8 c7 0a 00 00       	call   402df0 <sblist_get>
  402329:	0f b7 10             	movzx  edx,WORD PTR [rax]
  40232c:	66 3b 55 00          	cmp    dx,WORD PTR [rbp+0x0]
  402330:	75 de                	jne    402310 <is_in_authed_list+0x20>
  402332:	66 83 fa 02          	cmp    dx,0x2
  402336:	74 18                	je     402350 <is_in_authed_list+0x60>
  402338:	66 83 fa 0a          	cmp    dx,0xa
  40233c:	74 32                	je     402370 <is_in_authed_list+0x80>
  40233e:	5b                   	pop    rbx
  40233f:	b8 01 00 00 00       	mov    eax,0x1
  402344:	5d                   	pop    rbp
  402345:	41 5c                	pop    r12
  402347:	c3                   	ret
  402348:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  40234f:	00 
  402350:	ba 04 00 00 00       	mov    edx,0x4
  402355:	48 8d 7d 04          	lea    rdi,[rbp+0x4]
  402359:	48 8d 70 04          	lea    rsi,[rax+0x4]
  40235d:	e8 9e ed ff ff       	call   401100 <_init+0x100>
  402362:	85 c0                	test   eax,eax
  402364:	75 aa                	jne    402310 <is_in_authed_list+0x20>
  402366:	eb d6                	jmp    40233e <is_in_authed_list+0x4e>
  402368:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  40236f:	00 
  402370:	4c 89 e7             	mov    rdi,r12
  402373:	48 8d 70 08          	lea    rsi,[rax+0x8]
  402377:	ba 10 00 00 00       	mov    edx,0x10
  40237c:	eb df                	jmp    40235d <is_in_authed_list+0x6d>
  40237e:	66 90                	xchg   ax,ax
  402380:	5b                   	pop    rbx
  402381:	31 c0                	xor    eax,eax
  402383:	5d                   	pop    rbp
  402384:	41 5c                	pop    r12
  402386:	c3                   	ret
  402387:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
  40238e:	00 00 

0000000000402390 <copyloop>:
  402390:	41 57                	push   r15
  402392:	41 56                	push   r14
  402394:	41 55                	push   r13
  402396:	41 54                	push   r12
  402398:	55                   	push   rbp
  402399:	53                   	push   rbx
  40239a:	4c 8d 9c 24 00 c0 ff 	lea    r11,[rsp-0x4000]
  4023a1:	ff 
  4023a2:	48 81 ec 00 10 00 00 	sub    rsp,0x1000
  4023a9:	48 83 0c 24 00       	or     QWORD PTR [rsp],0x0
  4023ae:	4c 39 dc             	cmp    rsp,r11
  4023b1:	75 ef                	jne    4023a2 <copyloop+0x12>
  4023b3:	48 83 ec 38          	sub    rsp,0x38
  4023b7:	66 0f ef c0          	pxor   xmm0,xmm0
  4023bb:	ba 01 00 00 00       	mov    edx,0x1
  4023c0:	89 74 24 0c          	mov    DWORD PTR [rsp+0xc],esi
  4023c4:	41 89 fe             	mov    r14d,edi
  4023c7:	4c 8d 7c 24 10       	lea    r15,[rsp+0x10]
  4023cc:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  4023d3:	00 00 
  4023d5:	48 89 84 24 28 40 00 	mov    QWORD PTR [rsp+0x4028],rax
  4023dc:	00 
  4023dd:	31 c0                	xor    eax,eax
  4023df:	b8 01 00 00 00       	mov    eax,0x1
  4023e4:	0f 29 44 24 10       	movaps XMMWORD PTR [rsp+0x10],xmm0
  4023e9:	89 7c 24 10          	mov    DWORD PTR [rsp+0x10],edi
  4023ed:	66 89 44 24 14       	mov    WORD PTR [rsp+0x14],ax
  4023f2:	89 74 24 18          	mov    DWORD PTR [rsp+0x18],esi
  4023f6:	66 89 54 24 1c       	mov    WORD PTR [rsp+0x1c],dx
  4023fb:	8b 05 8f 60 10 00    	mov    eax,DWORD PTR [rip+0x10608f]        # 508490 <timeout>
  402401:	ba ff ff ff ff       	mov    edx,0xffffffff
  402406:	85 c0                	test   eax,eax
  402408:	74 06                	je     402410 <copyloop+0x80>
  40240a:	69 d0 e8 03 00 00    	imul   edx,eax,0x3e8
  402410:	be 02 00 00 00       	mov    esi,0x2
  402415:	4c 89 ff             	mov    rdi,r15
  402418:	e8 53 09 05 00       	call   452d70 <__libc_poll>
  40241d:	83 f8 ff             	cmp    eax,0xffffffff
  402420:	0f 84 82 00 00 00    	je     4024a8 <copyloop+0x118>
  402426:	85 c0                	test   eax,eax
  402428:	74 56                	je     402480 <copyloop+0xf0>
  40242a:	f6 44 24 16 01       	test   BYTE PTR [rsp+0x16],0x1
  40242f:	0f 85 9b 00 00 00    	jne    4024d0 <copyloop+0x140>
  402435:	8b 7c 24 0c          	mov    edi,DWORD PTR [rsp+0xc]
  402439:	45 89 f4             	mov    r12d,r14d
  40243c:	48 8d 6c 24 20       	lea    rbp,[rsp+0x20]
  402441:	ba 00 40 00 00       	mov    edx,0x4000
  402446:	48 89 ee             	mov    rsi,rbp
  402449:	e8 d2 fe 04 00       	call   452320 <__libc_read>
  40244e:	48 89 c3             	mov    rbx,rax
  402451:	48 85 c0             	test   rax,rax
  402454:	7e 2a                	jle    402480 <copyloop+0xf0>
  402456:	45 31 ed             	xor    r13d,r13d
  402459:	eb 0d                	jmp    402468 <copyloop+0xd8>
  40245b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
  402460:	49 01 c5             	add    r13,rax
  402463:	49 39 dd             	cmp    r13,rbx
  402466:	7d 93                	jge    4023fb <copyloop+0x6b>
  402468:	48 89 da             	mov    rdx,rbx
  40246b:	4a 8d 74 2d 00       	lea    rsi,[rbp+r13*1+0x0]
  402470:	44 89 e7             	mov    edi,r12d
  402473:	4c 29 ea             	sub    rdx,r13
  402476:	e8 45 ff 04 00       	call   4523c0 <__libc_write>
  40247b:	48 85 c0             	test   rax,rax
  40247e:	79 e0                	jns    402460 <copyloop+0xd0>
  402480:	48 8b 84 24 28 40 00 	mov    rax,QWORD PTR [rsp+0x4028]
  402487:	00 
  402488:	64 48 2b 04 25 28 00 	sub    rax,QWORD PTR fs:0x28
  40248f:	00 00 
  402491:	75 4a                	jne    4024dd <copyloop+0x14d>
  402493:	48 81 c4 38 40 00 00 	add    rsp,0x4038
  40249a:	5b                   	pop    rbx
  40249b:	5d                   	pop    rbp
  40249c:	41 5c                	pop    r12
  40249e:	41 5d                	pop    r13
  4024a0:	41 5e                	pop    r14
  4024a2:	41 5f                	pop    r15
  4024a4:	c3                   	ret
  4024a5:	0f 1f 00             	nop    DWORD PTR [rax]
  4024a8:	e8 33 36 00 00       	call   405ae0 <__errno_location>
  4024ad:	8b 00                	mov    eax,DWORD PTR [rax]
  4024af:	83 f8 04             	cmp    eax,0x4
  4024b2:	0f 84 43 ff ff ff    	je     4023fb <copyloop+0x6b>
  4024b8:	83 f8 0b             	cmp    eax,0xb
  4024bb:	0f 84 3a ff ff ff    	je     4023fb <copyloop+0x6b>
  4024c1:	48 8d 3d 3f db 0c 00 	lea    rdi,[rip+0xcdb3f]        # 4d0007 <_IO_stdin_used+0x7>
  4024c8:	e8 d3 b2 00 00       	call   40d7a0 <perror>
  4024cd:	eb b1                	jmp    402480 <copyloop+0xf0>
  4024cf:	90                   	nop
  4024d0:	44 8b 64 24 0c       	mov    r12d,DWORD PTR [rsp+0xc]
  4024d5:	44 89 f7             	mov    edi,r14d
  4024d8:	e9 5f ff ff ff       	jmp    40243c <copyloop+0xac>
  4024dd:	e8 1e 30 05 00       	call   455500 <__stack_chk_fail>
  4024e2:	66 66 2e 0f 1f 84 00 	data16 cs nop WORD PTR [rax+rax*1+0x0]
  4024e9:	00 00 00 00 
  4024ed:	0f 1f 00             	nop    DWORD PTR [rax]

00000000004024f0 <zero_arg>:
  4024f0:	55                   	push   rbp
  4024f1:	48 89 fd             	mov    rbp,rdi
  4024f4:	e8 b7 ec ff ff       	call   4011b0 <_init+0x1b0>
  4024f9:	48 85 c0             	test   rax,rax
  4024fc:	74 12                	je     402510 <zero_arg+0x20>
  4024fe:	48 89 ef             	mov    rdi,rbp
  402501:	48 89 c2             	mov    rdx,rax
  402504:	31 f6                	xor    esi,esi
  402506:	5d                   	pop    rbp
  402507:	e9 24 ec ff ff       	jmp    401130 <_init+0x130>
  40250c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  402510:	5d                   	pop    rbp
  402511:	c3                   	ret
  402512:	66 66 2e 0f 1f 84 00 	data16 cs nop WORD PTR [rax+rax*1+0x0]
  402519:	00 00 00 00 
  40251d:	0f 1f 00             	nop    DWORD PTR [rax]

0000000000402520 <handshake>:
  402520:	41 57                	push   r15
  402522:	41 56                	push   r14
  402524:	4c 8d 35 15 5f 10 00 	lea    r14,[rip+0x105f15]        # 508440 <auth_ips_lock>
  40252b:	41 55                	push   r13
  40252d:	41 54                	push   r12
  40252f:	49 89 fc             	mov    r12,rdi
  402532:	55                   	push   rbp
  402533:	53                   	push   rbx
  402534:	48 81 ec 48 06 00 00 	sub    rsp,0x648
  40253b:	64 48 8b 04 25 28 00 	mov    rax,QWORD PTR fs:0x28
  402542:	00 00 
  402544:	48 89 84 24 38 06 00 	mov    QWORD PTR [rsp+0x638],rax
  40254b:	00 
  40254c:	31 c0                	xor    eax,eax
  40254e:	c7 47 28 00 00 00 00 	mov    DWORD PTR [rdi+0x28],0x0
  402555:	4c 8d ac 24 30 02 00 	lea    r13,[rsp+0x230]
  40255c:	00 
  40255d:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402562:	31 c9                	xor    ecx,ecx
  402564:	ba 00 04 00 00       	mov    edx,0x400
  402569:	4c 89 ee             	mov    rsi,r13
  40256c:	e8 af 2c 05 00       	call   455220 <__libc_recv>
  402571:	48 89 c5             	mov    rbp,rax
  402574:	48 85 c0             	test   rax,rax
  402577:	0f 8e bf 02 00 00    	jle    40283c <handshake+0x31c>
  40257d:	41 8b 44 24 28       	mov    eax,DWORD PTR [r12+0x28]
  402582:	83 f8 01             	cmp    eax,0x1
  402585:	0f 84 35 01 00 00    	je     4026c0 <handshake+0x1a0>
  40258b:	83 f8 02             	cmp    eax,0x2
  40258e:	0f 84 bc 00 00 00    	je     402650 <handshake+0x130>
  402594:	85 c0                	test   eax,eax
  402596:	75 c5                	jne    40255d <handshake+0x3d>
  402598:	80 bc 24 30 02 00 00 	cmp    BYTE PTR [rsp+0x230],0x5
  40259f:	05 
  4025a0:	0f 85 72 02 00 00    	jne    402818 <handshake+0x2f8>
  4025a6:	48 83 fd 01          	cmp    rbp,0x1
  4025aa:	0f 84 68 02 00 00    	je     402818 <handshake+0x2f8>
  4025b0:	0f b6 8c 24 31 02 00 	movzx  ecx,BYTE PTR [rsp+0x231]
  4025b7:	00 
  4025b8:	48 83 fd 02          	cmp    rbp,0x2
  4025bc:	0f 86 56 02 00 00    	jbe    402818 <handshake+0x2f8>
  4025c2:	84 c9                	test   cl,cl
  4025c4:	0f 84 4e 02 00 00    	je     402818 <handshake+0x2f8>
  4025ca:	49 8d 44 24 08       	lea    rax,[r12+0x8]
  4025cf:	bb 02 00 00 00       	mov    ebx,0x2
  4025d4:	83 c1 02             	add    ecx,0x2
  4025d7:	48 89 44 24 18       	mov    QWORD PTR [rsp+0x18],rax
  4025dc:	eb 4b                	jmp    402629 <handshake+0x109>
  4025de:	66 90                	xchg   ax,ax
  4025e0:	48 83 3d a0 5e 10 00 	cmp    QWORD PTR [rip+0x105ea0],0x0        # 508488 <auth_user>
  4025e7:	00 
  4025e8:	0f 84 92 02 00 00    	je     402880 <handshake+0x360>
  4025ee:	48 83 3d 82 5e 10 00 	cmp    QWORD PTR [rip+0x105e82],0x0        # 508478 <auth_ips>
  4025f5:	00 
  4025f6:	74 18                	je     402610 <handshake+0xf0>
  4025f8:	4c 89 f7             	mov    rdi,r14
  4025fb:	89 4c 24 0c          	mov    DWORD PTR [rsp+0xc],ecx
  4025ff:	e8 bc 7b 01 00       	call   41a1c0 <___pthread_rwlock_rdlock>
  402604:	8b 4c 24 0c          	mov    ecx,DWORD PTR [rsp+0xc]
  402608:	85 c0                	test   eax,eax
  40260a:	0f 84 40 02 00 00    	je     402850 <handshake+0x330>
  402610:	48 83 c3 01          	add    rbx,0x1
  402614:	89 c8                	mov    eax,ecx
  402616:	29 d8                	sub    eax,ebx
  402618:	85 c0                	test   eax,eax
  40261a:	0f 8e f8 01 00 00    	jle    402818 <handshake+0x2f8>
  402620:	48 39 dd             	cmp    rbp,rbx
  402623:	0f 86 ef 01 00 00    	jbe    402818 <handshake+0x2f8>
  402629:	45 0f b6 7c 1d 00    	movzx  r15d,BYTE PTR [r13+rbx*1+0x0]
  40262f:	45 84 ff             	test   r15b,r15b
  402632:	74 ac                	je     4025e0 <handshake+0xc0>
  402634:	41 80 ff 02          	cmp    r15b,0x2
  402638:	75 d6                	jne    402610 <handshake+0xf0>
  40263a:	48 83 3d 46 5e 10 00 	cmp    QWORD PTR [rip+0x105e46],0x0        # 508488 <auth_user>
  402641:	00 
  402642:	74 cc                	je     402610 <handshake+0xf0>
  402644:	b8 01 00 00 00       	mov    eax,0x1
  402649:	e9 37 02 00 00       	jmp    402885 <handshake+0x365>
  40264e:	66 90                	xchg   ax,ax
  402650:	48 83 fd 04          	cmp    rbp,0x4
  402654:	0f 8e a2 04 00 00    	jle    402afc <handshake+0x5dc>
  40265a:	80 bc 24 30 02 00 00 	cmp    BYTE PTR [rsp+0x230],0x5
  402661:	05 
  402662:	0f 85 94 04 00 00    	jne    402afc <handshake+0x5dc>
  402668:	80 bc 24 31 02 00 00 	cmp    BYTE PTR [rsp+0x231],0x1
  40266f:	01 
  402670:	0f 85 e1 05 00 00    	jne    402c57 <handshake+0x737>
  402676:	80 bc 24 32 02 00 00 	cmp    BYTE PTR [rsp+0x232],0x0
  40267d:	00 
  40267e:	0f 85 78 04 00 00    	jne    402afc <handshake+0x5dc>
  402684:	0f b6 84 24 33 02 00 	movzx  eax,BYTE PTR [rsp+0x233]
  40268b:	00 
  40268c:	3c 03                	cmp    al,0x3
  40268e:	0f 84 1c 04 00 00    	je     402ab0 <handshake+0x590>
  402694:	3c 04                	cmp    al,0x4
  402696:	0f 84 fc 03 00 00    	je     402a98 <handshake+0x578>
  40269c:	3c 01                	cmp    al,0x1
  40269e:	0f 84 1c 02 00 00    	je     4028c0 <handshake+0x3a0>
  4026a4:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  4026a9:	41 bd 08 00 00 00    	mov    r13d,0x8
  4026af:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  4026b6:	00 
  4026b7:	e9 54 04 00 00       	jmp    402b10 <handshake+0x5f0>
  4026bc:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  4026c0:	48 83 fd 04          	cmp    rbp,0x4
  4026c4:	7e 0a                	jle    4026d0 <handshake+0x1b0>
  4026c6:	80 bc 24 30 02 00 00 	cmp    BYTE PTR [rsp+0x230],0x1
  4026cd:	01 
  4026ce:	74 60                	je     402730 <handshake+0x210>
  4026d0:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  4026d5:	41 b8 01 01 00 00    	mov    r8d,0x101
  4026db:	ba 02 00 00 00       	mov    edx,0x2
  4026e0:	48 8d b4 24 30 01 00 	lea    rsi,[rsp+0x130]
  4026e7:	00 
  4026e8:	66 44 89 84 24 30 01 	mov    WORD PTR [rsp+0x130],r8w
  4026ef:	00 00 
  4026f1:	41 bd ff ff ff ff    	mov    r13d,0xffffffff
  4026f7:	e8 c4 fc 04 00       	call   4523c0 <__libc_write>
  4026fc:	48 8b 84 24 38 06 00 	mov    rax,QWORD PTR [rsp+0x638]
  402703:	00 
  402704:	64 48 2b 04 25 28 00 	sub    rax,QWORD PTR fs:0x28
  40270b:	00 00 
  40270d:	0f 85 5c 05 00 00    	jne    402c6f <handshake+0x74f>
  402713:	48 81 c4 48 06 00 00 	add    rsp,0x648
  40271a:	44 89 e8             	mov    eax,r13d
  40271d:	5b                   	pop    rbx
  40271e:	5d                   	pop    rbp
  40271f:	41 5c                	pop    r12
  402721:	41 5d                	pop    r13
  402723:	41 5e                	pop    r14
  402725:	41 5f                	pop    r15
  402727:	c3                   	ret
  402728:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  40272f:	00 
  402730:	0f b6 9c 24 31 02 00 	movzx  ebx,BYTE PTR [rsp+0x231]
  402737:	00 
  402738:	8d 43 04             	lea    eax,[rbx+0x4]
  40273b:	48 39 c5             	cmp    rbp,rax
  40273e:	72 90                	jb     4026d0 <handshake+0x1b0>
  402740:	8d 43 02             	lea    eax,[rbx+0x2]
  402743:	44 0f b6 84 04 30 02 	movzx  r8d,BYTE PTR [rsp+rax*1+0x230]
  40274a:	00 00 
  40274c:	42 8d 44 03 03       	lea    eax,[rbx+r8*1+0x3]
  402751:	44 89 44 24 0c       	mov    DWORD PTR [rsp+0xc],r8d
  402756:	45 89 c7             	mov    r15d,r8d
  402759:	48 39 c5             	cmp    rbp,rax
  40275c:	0f 82 6e ff ff ff    	jb     4026d0 <handshake+0x1b0>
  402762:	4c 8d 4c 24 30       	lea    r9,[rsp+0x30]
  402767:	0f b6 eb             	movzx  ebp,bl
  40276a:	b9 00 01 00 00       	mov    ecx,0x100
  40276f:	89 db                	mov    ebx,ebx
  402771:	4c 89 cf             	mov    rdi,r9
  402774:	48 8d b4 24 32 02 00 	lea    rsi,[rsp+0x232]
  40277b:	00 
  40277c:	48 89 ea             	mov    rdx,rbp
  40277f:	4c 89 4c 24 10       	mov    QWORD PTR [rsp+0x10],r9
  402784:	e8 c7 2d 05 00       	call   455550 <__memcpy_chk>
  402789:	41 0f b6 d7          	movzx  edx,r15b
  40278d:	49 8d 74 2d 03       	lea    rsi,[r13+rbp*1+0x3]
  402792:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402799:	00 
  40279a:	4c 89 ff             	mov    rdi,r15
  40279d:	b9 00 01 00 00       	mov    ecx,0x100
  4027a2:	e8 a9 2d 05 00       	call   455550 <__memcpy_chk>
  4027a7:	44 8b 44 24 0c       	mov    r8d,DWORD PTR [rsp+0xc]
  4027ac:	48 8b 7c 24 10       	mov    rdi,QWORD PTR [rsp+0x10]
  4027b1:	c6 44 1c 30 00       	mov    BYTE PTR [rsp+rbx*1+0x30],0x0
  4027b6:	48 8b 35 cb 5c 10 00 	mov    rsi,QWORD PTR [rip+0x105ccb]        # 508488 <auth_user>
  4027bd:	42 c6 84 04 30 01 00 	mov    BYTE PTR [rsp+r8*1+0x130],0x0
  4027c4:	00 00 
  4027c6:	e8 85 e9 ff ff       	call   401150 <_init+0x150>
  4027cb:	85 c0                	test   eax,eax
  4027cd:	75 17                	jne    4027e6 <handshake+0x2c6>
  4027cf:	48 8b 35 aa 5c 10 00 	mov    rsi,QWORD PTR [rip+0x105caa]        # 508480 <auth_pass>
  4027d6:	4c 89 ff             	mov    rdi,r15
  4027d9:	e8 72 e9 ff ff       	call   401150 <_init+0x150>
  4027de:	85 c0                	test   eax,eax
  4027e0:	0f 84 9a 03 00 00    	je     402b80 <handshake+0x660>
  4027e6:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  4027eb:	41 b9 01 02 00 00    	mov    r9d,0x201
  4027f1:	ba 02 00 00 00       	mov    edx,0x2
  4027f6:	4c 89 fe             	mov    rsi,r15
  4027f9:	66 44 89 8c 24 30 01 	mov    WORD PTR [rsp+0x130],r9w
  402800:	00 00 
  402802:	41 bd ff ff ff ff    	mov    r13d,0xffffffff
  402808:	e8 b3 fb 04 00       	call   4523c0 <__libc_write>
  40280d:	e9 ea fe ff ff       	jmp    4026fc <handshake+0x1dc>
  402812:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
  402818:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  40281d:	b8 05 ff ff ff       	mov    eax,0xffffff05
  402822:	ba 02 00 00 00       	mov    edx,0x2
  402827:	48 8d b4 24 30 01 00 	lea    rsi,[rsp+0x130]
  40282e:	00 
  40282f:	66 89 84 24 30 01 00 	mov    WORD PTR [rsp+0x130],ax
  402836:	00 
  402837:	e8 84 fb 04 00       	call   4523c0 <__libc_write>
  40283c:	41 bd ff ff ff ff    	mov    r13d,0xffffffff
  402842:	e9 b5 fe ff ff       	jmp    4026fc <handshake+0x1dc>
  402847:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
  40284e:	00 00 
  402850:	48 8b 7c 24 18       	mov    rdi,QWORD PTR [rsp+0x18]
  402855:	89 4c 24 10          	mov    DWORD PTR [rsp+0x10],ecx
  402859:	e8 92 fa ff ff       	call   4022f0 <is_in_authed_list>
  40285e:	4c 89 f7             	mov    rdi,r14
  402861:	89 44 24 0c          	mov    DWORD PTR [rsp+0xc],eax
  402865:	e8 46 7b 01 00       	call   41a3b0 <___pthread_rwlock_unlock>
  40286a:	8b 74 24 0c          	mov    esi,DWORD PTR [rsp+0xc]
  40286e:	8b 4c 24 10          	mov    ecx,DWORD PTR [rsp+0x10]
  402872:	85 f6                	test   esi,esi
  402874:	0f 84 96 fd ff ff    	je     402610 <handshake+0xf0>
  40287a:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
  402880:	b8 02 00 00 00       	mov    eax,0x2
  402885:	41 89 44 24 28       	mov    DWORD PTR [r12+0x28],eax
  40288a:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  40288f:	ba 02 00 00 00       	mov    edx,0x2
  402894:	44 88 bc 24 31 01 00 	mov    BYTE PTR [rsp+0x131],r15b
  40289b:	00 
  40289c:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  4028a3:	00 
  4028a4:	4c 89 fe             	mov    rsi,r15
  4028a7:	c6 84 24 30 01 00 00 	mov    BYTE PTR [rsp+0x130],0x5
  4028ae:	05 
  4028af:	e8 0c fb 04 00       	call   4523c0 <__libc_write>
  4028b4:	e9 a4 fc ff ff       	jmp    40255d <handshake+0x3d>
  4028b9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]
  4028c0:	bb 0a 00 00 00       	mov    ebx,0xa
  4028c5:	bf 02 00 00 00       	mov    edi,0x2
  4028ca:	48 39 dd             	cmp    rbp,rbx
  4028cd:	0f 82 29 02 00 00    	jb     402afc <handshake+0x5dc>
  4028d3:	4c 8d 74 24 30       	lea    r14,[rsp+0x30]
  4028d8:	48 8d b4 24 34 02 00 	lea    rsi,[rsp+0x234]
  4028df:	00 
  4028e0:	b9 00 01 00 00       	mov    ecx,0x100
  4028e5:	4c 89 f2             	mov    rdx,r14
  4028e8:	e8 e3 4a 05 00       	call   4573d0 <inet_ntop>
  4028ed:	49 39 c6             	cmp    r14,rax
  4028f0:	0f 85 06 02 00 00    	jne    402afc <handshake+0x5dc>
  4028f6:	0f b6 84 1c 2e 02 00 	movzx  eax,BYTE PTR [rsp+rbx*1+0x22e]
  4028fd:	00 
  4028fe:	0f b6 ac 1c 2f 02 00 	movzx  ebp,BYTE PTR [rsp+rbx*1+0x22f]
  402905:	00 
  402906:	48 8d 54 24 28       	lea    rdx,[rsp+0x28]
  40290b:	4c 89 f7             	mov    rdi,r14
  40290e:	c1 e0 08             	shl    eax,0x8
  402911:	09 c5                	or     ebp,eax
  402913:	0f b7 ed             	movzx  ebp,bp
  402916:	89 ee                	mov    esi,ebp
  402918:	e8 33 f6 ff ff       	call   401f50 <resolve>
  40291d:	85 c0                	test   eax,eax
  40291f:	0f 85 d7 01 00 00    	jne    402afc <handshake+0x5dc>
  402925:	0f b7 05 f4 5a 10 00 	movzx  eax,WORD PTR [rip+0x105af4]        # 508420 <bind_addr>
  40292c:	48 8b 54 24 28       	mov    rdx,QWORD PTR [rsp+0x28]
  402931:	85 c0                	test   eax,eax
  402933:	0f 84 f7 00 00 00    	je     402a30 <handshake+0x510>
  402939:	48 85 d2             	test   rdx,rdx
  40293c:	0f 84 be e8 ff ff    	je     401200 <handshake.cold>
  402942:	48 89 d3             	mov    rbx,rdx
  402945:	eb 16                	jmp    40295d <handshake+0x43d>
  402947:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
  40294e:	00 00 
  402950:	48 8b 5b 28          	mov    rbx,QWORD PTR [rbx+0x28]
  402954:	48 85 db             	test   rbx,rbx
  402957:	0f 84 d3 00 00 00    	je     402a30 <handshake+0x510>
  40295d:	8b 7b 04             	mov    edi,DWORD PTR [rbx+0x4]
  402960:	39 f8                	cmp    eax,edi
  402962:	75 ec                	jne    402950 <handshake+0x430>
  402964:	31 d2                	xor    edx,edx
  402966:	be 01 00 00 00       	mov    esi,0x1
  40296b:	e8 b0 29 05 00       	call   455320 <__socket>
  402970:	41 89 c5             	mov    r13d,eax
  402973:	83 f8 ff             	cmp    eax,0xffffffff
  402976:	0f 84 ec 00 00 00    	je     402a68 <handshake+0x548>
  40297c:	0f b7 05 9d 5a 10 00 	movzx  eax,WORD PTR [rip+0x105a9d]        # 508420 <bind_addr>
  402983:	3b 43 04             	cmp    eax,DWORD PTR [rbx+0x4]
  402986:	0f 84 b4 00 00 00    	je     402a40 <handshake+0x520>
  40298c:	8b 53 10             	mov    edx,DWORD PTR [rbx+0x10]
  40298f:	48 8b 73 18          	mov    rsi,QWORD PTR [rbx+0x18]
  402993:	44 89 ef             	mov    edi,r13d
  402996:	e8 85 27 05 00       	call   455120 <__libc_connect>
  40299b:	83 f8 ff             	cmp    eax,0xffffffff
  40299e:	0f 84 bc 00 00 00    	je     402a60 <handshake+0x540>
  4029a4:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  4029a9:	e8 f2 f6 04 00       	call   4520a0 <freeaddrinfo>
  4029ae:	41 0f b7 7c 24 08    	movzx  edi,WORD PTR [r12+0x8]
  4029b4:	49 8d 74 24 0c       	lea    rsi,[r12+0xc]
  4029b9:	66 83 ff 02          	cmp    di,0x2
  4029bd:	74 12                	je     4029d1 <handshake+0x4b1>
  4029bf:	49 8d 74 24 10       	lea    rsi,[r12+0x10]
  4029c4:	66 83 ff 0a          	cmp    di,0xa
  4029c8:	b8 00 00 00 00       	mov    eax,0x0
  4029cd:	48 0f 45 f0          	cmovne rsi,rax
  4029d1:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  4029d8:	00 
  4029d9:	b9 00 01 00 00       	mov    ecx,0x100
  4029de:	4c 89 fa             	mov    rdx,r15
  4029e1:	e8 ea 49 05 00       	call   4573d0 <inet_ntop>
  4029e6:	8b 3d a8 5a 10 00    	mov    edi,DWORD PTR [rip+0x105aa8]        # 508494 <quiet>
  4029ec:	85 ff                	test   edi,edi
  4029ee:	0f 84 54 01 00 00    	je     402b48 <handshake+0x628>
  4029f4:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  4029f9:	45 85 ed             	test   r13d,r13d
  4029fc:	0f 88 72 02 00 00    	js     402c74 <handshake+0x754>
  402a02:	31 d2                	xor    edx,edx
  402a04:	4c 89 fe             	mov    rsi,r15
  402a07:	48 c7 84 24 30 01 00 	mov    QWORD PTR [rsp+0x130],0x1000005
  402a0e:	00 05 00 00 01 
  402a13:	66 89 94 24 38 01 00 	mov    WORD PTR [rsp+0x138],dx
  402a1a:	00 
  402a1b:	ba 0a 00 00 00       	mov    edx,0xa
  402a20:	e8 9b f9 04 00       	call   4523c0 <__libc_write>
  402a25:	e9 d2 fc ff ff       	jmp    4026fc <handshake+0x1dc>
  402a2a:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
  402a30:	8b 7a 04             	mov    edi,DWORD PTR [rdx+0x4]
  402a33:	48 89 d3             	mov    rbx,rdx
  402a36:	e9 29 ff ff ff       	jmp    402964 <handshake+0x444>
  402a3b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]
  402a40:	48 8d 35 d9 59 10 00 	lea    rsi,[rip+0x1059d9]        # 508420 <bind_addr>
  402a47:	44 89 ef             	mov    edi,r13d
  402a4a:	e8 81 f6 ff ff       	call   4020d0 <bindtoip>
  402a4f:	83 f8 ff             	cmp    eax,0xffffffff
  402a52:	0f 85 34 ff ff ff    	jne    40298c <handshake+0x46c>
  402a58:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  402a5f:	00 
  402a60:	44 89 ef             	mov    edi,r13d
  402a63:	e8 28 fb 04 00       	call   452590 <__close>
  402a68:	48 8b 7c 24 28       	mov    rdi,QWORD PTR [rsp+0x28]
  402a6d:	e8 2e f6 04 00       	call   4520a0 <freeaddrinfo>
  402a72:	e8 69 30 00 00       	call   405ae0 <__errno_location>
  402a77:	8b 00                	mov    eax,DWORD PTR [rax]
  402a79:	83 e8 5b             	sub    eax,0x5b
  402a7c:	83 f8 16             	cmp    eax,0x16
  402a7f:	77 6f                	ja     402af0 <handshake+0x5d0>
  402a81:	48 8d 15 0c db 0c 00 	lea    rdx,[rip+0xcdb0c]        # 4d0594 <_IO_stdin_used+0x594>
  402a88:	48 63 04 82          	movsxd rax,DWORD PTR [rdx+rax*4]
  402a8c:	48 01 d0             	add    rax,rdx
  402a8f:	3e ff e0             	notrack jmp rax
  402a92:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
  402a98:	bb 16 00 00 00       	mov    ebx,0x16
  402a9d:	bf 0a 00 00 00       	mov    edi,0xa
  402aa2:	e9 23 fe ff ff       	jmp    4028ca <handshake+0x3aa>
  402aa7:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
  402aae:	00 00 
  402ab0:	44 0f b6 ac 24 34 02 	movzx  r13d,BYTE PTR [rsp+0x234]
  402ab7:	00 00 
  402ab9:	49 8d 5d 07          	lea    rbx,[r13+0x7]
  402abd:	48 39 dd             	cmp    rbp,rbx
  402ac0:	72 3a                	jb     402afc <handshake+0x5dc>
  402ac2:	4c 8d 74 24 30       	lea    r14,[rsp+0x30]
  402ac7:	48 8d b4 24 35 02 00 	lea    rsi,[rsp+0x235]
  402ace:	00 
  402acf:	b9 00 01 00 00       	mov    ecx,0x100
  402ad4:	4c 89 ea             	mov    rdx,r13
  402ad7:	4c 89 f7             	mov    rdi,r14
  402ada:	e8 71 2a 05 00       	call   455550 <__memcpy_chk>
  402adf:	42 c6 44 2c 30 00    	mov    BYTE PTR [rsp+r13*1+0x30],0x0
  402ae5:	e9 0c fe ff ff       	jmp    4028f6 <handshake+0x3d6>
  402aea:	66 0f 1f 44 00 00    	nop    WORD PTR [rax+rax*1+0x0]
  402af0:	48 8d 3d 15 d5 0c 00 	lea    rdi,[rip+0xcd515]        # 4d000c <_IO_stdin_used+0xc>
  402af7:	e8 a4 ac 00 00       	call   40d7a0 <perror>
  402afc:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402b01:	41 bd 01 00 00 00    	mov    r13d,0x1
  402b07:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402b0e:	00 
  402b0f:	90                   	nop
  402b10:	ba 0a 00 00 00       	mov    edx,0xa
  402b15:	4c 89 fe             	mov    rsi,r15
  402b18:	44 88 ac 24 31 01 00 	mov    BYTE PTR [rsp+0x131],r13b
  402b1f:	00 
  402b20:	41 bd ff ff ff ff    	mov    r13d,0xffffffff
  402b26:	c6 84 24 30 01 00 00 	mov    BYTE PTR [rsp+0x130],0x5
  402b2d:	05 
  402b2e:	48 c7 84 24 32 01 00 	mov    QWORD PTR [rsp+0x132],0x100
  402b35:	00 00 01 00 00 
  402b3a:	e8 81 f8 04 00       	call   4523c0 <__libc_write>
  402b3f:	e9 b8 fb ff ff       	jmp    4026fc <handshake+0x1dc>
  402b44:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  402b48:	48 83 ec 08          	sub    rsp,0x8
  402b4c:	41 8b 4c 24 24       	mov    ecx,DWORD PTR [r12+0x24]
  402b51:	be 01 00 00 00       	mov    esi,0x1
  402b56:	31 c0                	xor    eax,eax
  402b58:	55                   	push   rbp
  402b59:	4d 89 f1             	mov    r9,r14
  402b5c:	4d 89 f8             	mov    r8,r15
  402b5f:	48 8d 15 3a d5 0c 00 	lea    rdx,[rip+0xcd53a]        # 4d00a0 <_IO_stdin_used+0xa0>
  402b66:	bf 02 00 00 00       	mov    edi,0x2
  402b6b:	e8 d0 28 05 00       	call   455440 <__dprintf_chk>
  402b70:	59                   	pop    rcx
  402b71:	5e                   	pop    rsi
  402b72:	e9 7d fe ff ff       	jmp    4029f4 <handshake+0x4d4>
  402b77:	66 0f 1f 84 00 00 00 	nop    WORD PTR [rax+rax*1+0x0]
  402b7e:	00 00 
  402b80:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402b85:	41 ba 01 00 00 00    	mov    r10d,0x1
  402b8b:	ba 02 00 00 00       	mov    edx,0x2
  402b90:	4c 89 fe             	mov    rsi,r15
  402b93:	66 44 89 94 24 30 01 	mov    WORD PTR [rsp+0x130],r10w
  402b9a:	00 00 
  402b9c:	e8 1f f8 04 00       	call   4523c0 <__libc_write>
  402ba1:	48 83 3d cf 58 10 00 	cmp    QWORD PTR [rip+0x1058cf],0x0        # 508478 <auth_ips>
  402ba8:	00 
  402ba9:	41 c7 44 24 28 02 00 	mov    DWORD PTR [r12+0x28],0x2
  402bb0:	00 00 
  402bb2:	0f 84 a5 f9 ff ff    	je     40255d <handshake+0x3d>
  402bb8:	4c 89 f7             	mov    rdi,r14
  402bbb:	e8 c0 79 01 00       	call   41a580 <___pthread_rwlock_wrlock>
  402bc0:	85 c0                	test   eax,eax
  402bc2:	0f 85 95 f9 ff ff    	jne    40255d <handshake+0x3d>
  402bc8:	49 8d 6c 24 08       	lea    rbp,[r12+0x8]
  402bcd:	48 89 ef             	mov    rdi,rbp
  402bd0:	e8 1b f7 ff ff       	call   4022f0 <is_in_authed_list>
  402bd5:	85 c0                	test   eax,eax
  402bd7:	74 6d                	je     402c46 <handshake+0x726>
  402bd9:	4c 89 f7             	mov    rdi,r14
  402bdc:	e8 cf 77 01 00       	call   41a3b0 <___pthread_rwlock_unlock>
  402be1:	e9 77 f9 ff ff       	jmp    40255d <handshake+0x3d>
  402be6:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402beb:	41 bd 03 00 00 00    	mov    r13d,0x3
  402bf1:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402bf8:	00 
  402bf9:	e9 12 ff ff ff       	jmp    402b10 <handshake+0x5f0>
  402bfe:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402c03:	41 bd 05 00 00 00    	mov    r13d,0x5
  402c09:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402c10:	00 
  402c11:	e9 fa fe ff ff       	jmp    402b10 <handshake+0x5f0>
  402c16:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402c1b:	41 bd 06 00 00 00    	mov    r13d,0x6
  402c21:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402c28:	00 
  402c29:	e9 e2 fe ff ff       	jmp    402b10 <handshake+0x5f0>
  402c2e:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402c33:	41 bd 04 00 00 00    	mov    r13d,0x4
  402c39:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402c40:	00 
  402c41:	e9 ca fe ff ff       	jmp    402b10 <handshake+0x5f0>
  402c46:	48 8b 3d 2b 58 10 00 	mov    rdi,QWORD PTR [rip+0x10582b]        # 508478 <auth_ips>
  402c4d:	48 89 ee             	mov    rsi,rbp
  402c50:	e8 6b 02 00 00       	call   402ec0 <sblist_add>
  402c55:	eb 82                	jmp    402bd9 <handshake+0x6b9>
  402c57:	41 8b 7c 24 24       	mov    edi,DWORD PTR [r12+0x24]
  402c5c:	41 bd 07 00 00 00    	mov    r13d,0x7
  402c62:	4c 8d bc 24 30 01 00 	lea    r15,[rsp+0x130]
  402c69:	00 
  402c6a:	e9 a1 fe ff ff       	jmp    402b10 <handshake+0x5f0>
  402c6f:	e8 8c 28 05 00       	call   455500 <__stack_chk_fail>
  402c74:	41 f7 dd             	neg    r13d
  402c77:	e9 94 fe ff ff       	jmp    402b10 <handshake+0x5f0>
  402c7c:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]

0000000000402c80 <clientthread>:
  402c80:	f3 0f 1e fa          	endbr64
  402c84:	55                   	push   rbp
  402c85:	53                   	push   rbx
  402c86:	48 89 fb             	mov    rbx,rdi
  402c89:	48 83 ec 08          	sub    rsp,0x8
  402c8d:	e8 8e f8 ff ff       	call   402520 <handshake>
  402c92:	83 f8 ff             	cmp    eax,0xffffffff
  402c95:	74 13                	je     402caa <clientthread+0x2a>
  402c97:	8b 7b 24             	mov    edi,DWORD PTR [rbx+0x24]
  402c9a:	89 c5                	mov    ebp,eax
  402c9c:	89 c6                	mov    esi,eax
  402c9e:	e8 ed f6 ff ff       	call   402390 <copyloop>
  402ca3:	89 ef                	mov    edi,ebp
  402ca5:	e8 e6 f8 04 00       	call   452590 <__close>
  402caa:	8b 7b 24             	mov    edi,DWORD PTR [rbx+0x24]
  402cad:	e8 de f8 04 00       	call   452590 <__close>
  402cb2:	c7 43 2c 01 00 00 00 	mov    DWORD PTR [rbx+0x2c],0x1
  402cb9:	48 83 c4 08          	add    rsp,0x8
  402cbd:	31 c0                	xor    eax,eax
  402cbf:	5b                   	pop    rbx
  402cc0:	5d                   	pop    rbp
  402cc1:	c3                   	ret
  402cc2:	66 2e 0f 1f 84 00 00 	cs nop WORD PTR [rax+rax*1+0x0]
  402cc9:	00 00 00 
  402ccc:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]

0000000000402cd0 <sblist_new>:
  402cd0:	f3 0f 1e fa          	endbr64
  402cd4:	55                   	push   rbp
  402cd5:	48 89 fd             	mov    rbp,rdi
  402cd8:	bf 28 00 00 00       	mov    edi,0x28
  402cdd:	53                   	push   rbx
  402cde:	48 89 f3             	mov    rbx,rsi
  402ce1:	48 83 ec 08          	sub    rsp,0x8
  402ce5:	e8 76 c7 01 00       	call   41f460 <__libc_malloc>
  402cea:	49 89 c0             	mov    r8,rax
  402ced:	48 85 c0             	test   rax,rax
  402cf0:	74 24                	je     402d16 <sblist_new+0x46>
  402cf2:	48 85 db             	test   rbx,rbx
  402cf5:	74 29                	je     402d20 <sblist_new+0x50>
  402cf7:	49 89 58 08          	mov    QWORD PTR [r8+0x8],rbx
  402cfb:	49 89 28             	mov    QWORD PTR [r8],rbp
  402cfe:	49 c7 40 20 00 00 00 	mov    QWORD PTR [r8+0x20],0x0
  402d05:	00 
  402d06:	49 c7 40 18 00 00 00 	mov    QWORD PTR [r8+0x18],0x0
  402d0d:	00 
  402d0e:	49 c7 40 10 00 00 00 	mov    QWORD PTR [r8+0x10],0x0
  402d15:	00 
  402d16:	48 83 c4 08          	add    rsp,0x8
  402d1a:	4c 89 c0             	mov    rax,r8
  402d1d:	5b                   	pop    rbx
  402d1e:	5d                   	pop    rbp
  402d1f:	c3                   	ret
  402d20:	b8 00 10 00 00       	mov    eax,0x1000
  402d25:	31 d2                	xor    edx,edx
  402d27:	48 f7 f5             	div    rbp
  402d2a:	48 89 c3             	mov    rbx,rax
  402d2d:	eb c8                	jmp    402cf7 <sblist_new+0x27>
  402d2f:	90                   	nop

0000000000402d30 <sblist_init>:
  402d30:	f3 0f 1e fa          	endbr64
  402d34:	48 89 d0             	mov    rax,rdx
  402d37:	48 85 ff             	test   rdi,rdi
  402d3a:	74 2e                	je     402d6a <sblist_init+0x3a>
  402d3c:	48 85 d2             	test   rdx,rdx
  402d3f:	75 0a                	jne    402d4b <sblist_init+0x1b>
  402d41:	b8 00 10 00 00       	mov    eax,0x1000
  402d46:	31 d2                	xor    edx,edx
  402d48:	48 f7 f6             	div    rsi
  402d4b:	48 89 47 08          	mov    QWORD PTR [rdi+0x8],rax
  402d4f:	48 89 37             	mov    QWORD PTR [rdi],rsi
  402d52:	48 c7 47 20 00 00 00 	mov    QWORD PTR [rdi+0x20],0x0
  402d59:	00 
  402d5a:	48 c7 47 18 00 00 00 	mov    QWORD PTR [rdi+0x18],0x0
  402d61:	00 
  402d62:	48 c7 47 10 00 00 00 	mov    QWORD PTR [rdi+0x10],0x0
  402d69:	00 
  402d6a:	c3                   	ret
  402d6b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]

0000000000402d70 <sblist_free_items>:
  402d70:	f3 0f 1e fa          	endbr64
  402d74:	48 85 ff             	test   rdi,rdi
  402d77:	74 2f                	je     402da8 <sblist_free_items+0x38>
  402d79:	53                   	push   rbx
  402d7a:	48 89 fb             	mov    rbx,rdi
  402d7d:	48 8b 7f 20          	mov    rdi,QWORD PTR [rdi+0x20]
  402d81:	48 85 ff             	test   rdi,rdi
  402d84:	74 05                	je     402d8b <sblist_free_items+0x1b>
  402d86:	e8 15 ca 01 00       	call   41f7a0 <__free>
  402d8b:	48 c7 43 20 00 00 00 	mov    QWORD PTR [rbx+0x20],0x0
  402d92:	00 
  402d93:	48 c7 43 18 00 00 00 	mov    QWORD PTR [rbx+0x18],0x0
  402d9a:	00 
  402d9b:	48 c7 43 10 00 00 00 	mov    QWORD PTR [rbx+0x10],0x0
  402da2:	00 
  402da3:	5b                   	pop    rbx
  402da4:	c3                   	ret
  402da5:	0f 1f 00             	nop    DWORD PTR [rax]
  402da8:	c3                   	ret
  402da9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]

0000000000402db0 <sblist_free>:
  402db0:	f3 0f 1e fa          	endbr64
  402db4:	48 85 ff             	test   rdi,rdi
  402db7:	74 1f                	je     402dd8 <sblist_free+0x28>
  402db9:	55                   	push   rbp
  402dba:	48 89 fd             	mov    rbp,rdi
  402dbd:	48 8b 7f 20          	mov    rdi,QWORD PTR [rdi+0x20]
  402dc1:	48 85 ff             	test   rdi,rdi
  402dc4:	74 05                	je     402dcb <sblist_free+0x1b>
  402dc6:	e8 d5 c9 01 00       	call   41f7a0 <__free>
  402dcb:	48 89 ef             	mov    rdi,rbp
  402dce:	5d                   	pop    rbp
  402dcf:	e9 cc c9 01 00       	jmp    41f7a0 <__free>
  402dd4:	0f 1f 40 00          	nop    DWORD PTR [rax+0x0]
  402dd8:	c3                   	ret
  402dd9:	0f 1f 80 00 00 00 00 	nop    DWORD PTR [rax+0x0]

0000000000402de0 <sblist_item_from_index>:
  402de0:	f3 0f 1e fa          	endbr64
  402de4:	48 8b 07             	mov    rax,QWORD PTR [rdi]
  402de7:	48 0f af c6          	imul   rax,rsi
  402deb:	48 03 47 20          	add    rax,QWORD PTR [rdi+0x20]
  402def:	c3                   	ret

0000000000402df0 <sblist_get>:
  402df0:	f3 0f 1e fa          	endbr64
  402df4:	31 c0                	xor    eax,eax
  402df6:	48 39 77 10          	cmp    QWORD PTR [rdi+0x10],rsi
  402dfa:	76 0b                	jbe    402e07 <sblist_get+0x17>
  402dfc:	48 0f af 37          	imul   rsi,QWORD PTR [rdi]
  402e00:	48 8b 47 20          	mov    rax,QWORD PTR [rdi+0x20]
  402e04:	48 01 f0             	add    rax,rsi
  402e07:	c3                   	ret
  402e08:	0f 1f 84 00 00 00 00 	nop    DWORD PTR [rax+rax*1+0x0]
  402e0f:	00 

0000000000402e10 <sblist_set>:
  402e10:	f3 0f 1e fa          	endbr64
  402e14:	48 39 57 10          	cmp    QWORD PTR [rdi+0x10],rdx
  402e18:	77 06                	ja     402e20 <sblist_set+0x10>
  402e1a:	31 c0                	xor    eax,eax
  402e1c:	c3                   	ret
  402e1d:	0f 1f 00             	nop    DWORD PTR [rax]
  402e20:	48 83 ec 08          	sub    rsp,0x8
  402e24:	4c 8b 07             	mov    r8,QWORD PTR [rdi]
  402e27:	49 0f af d0          	imul   rdx,r8
  402e2b:	48 03 57 20          	add    rdx,QWORD PTR [rdi+0x20]
  402e2f:	48 89 d7             	mov    rdi,rdx
  402e32:	4c 89 c2             	mov    rdx,r8
  402e35:	e8 26 e2 ff ff       	call   401060 <_init+0x60>
  402e3a:	b8 01 00 00 00       	mov    eax,0x1
  402e3f:	48 83 c4 08          	add    rsp,0x8
  402e43:	c3                   	ret
  402e44:	66 66 2e 0f 1f 84 00 	data16 cs nop WORD PTR [rax+rax*1+0x0]
  402e4b:	00 00 00 00 
  402e4f:	90                   	nop

0000000000402e50 <sblist_grow_if_needed>:
  402e50:	f3 0f 1e fa          	endbr64
  402e54:	41 54                	push   r12
  402e56:	41 bc 01 00 00 00    	mov    r12d,0x1
  402e5c:	53                   	push   rbx
  402e5d:	48 83 ec 08          	sub    rsp,0x8
  402e61:	48 8b 77 18          	mov    rsi,QWORD PTR [rdi+0x18]
  402e65:	48 39 77 10          	cmp    QWORD PTR [rdi+0x10],rsi
  402e69:	74 15                	je     402e80 <sblist_grow_if_needed+0x30>
  402e6b:	48 83 c4 08          	add    rsp,0x8
  402e6f:	44 89 e0             	mov    eax,r12d
  402e72:	5b                   	pop    rbx
  402e73:	41 5c                	pop    r12
  402e75:	c3                   	ret
  402e76:	66 2e 0f 1f 84 00 00 	cs nop WORD PTR [rax+rax*1+0x0]
  402e7d:	00 00 00 
  402e80:	48 03 77 08          	add    rsi,QWORD PTR [rdi+0x8]
  402e84:	48 0f af 37          	imul   rsi,QWORD PTR [rdi]
  402e88:	48 89 fb             	mov    rbx,rdi
  402e8b:	48 8b 7f 20          	mov    rdi,QWORD PTR [rdi+0x20]
  402e8f:	e8 5c cc 01 00       	call   41faf0 <__libc_realloc>
  402e94:	48 85 c0             	test   rax,rax
  402e97:	74 17                	je     402eb0 <sblist_grow_if_needed+0x60>
  402e99:	48 89 43 20          	mov    QWORD PTR [rbx+0x20],rax
  402e9d:	48 8b 53 08          	mov    rdx,QWORD PTR [rbx+0x8]
  402ea1:	44 89 e0             	mov    eax,r12d
  402ea4:	48 01 53 18          	add    QWORD PTR [rbx+0x18],rdx
  402ea8:	48 83 c4 08          	add    rsp,0x8
  402eac:	5b                   	pop    rbx
  402ead:	41 5c                	pop    r12
  402eaf:	c3                   	ret
  402eb0:	45 31 e4             	xor    r12d,r12d
  402eb3:	eb b6                	jmp    402e6b <sblist_grow_if_needed+0x1b>
  402eb5:	66 66 2e 0f 1f 84 00 	data16 cs nop WORD PTR [rax+rax*1+0x0]
  402ebc:	00 00 00 00 

0000000000402ec0 <sblist_add>:
  402ec0:	f3 0f 1e fa          	endbr64
  402ec4:	55                   	push   rbp
  402ec5:	48 89 f5             	mov    rbp,rsi
  402ec8:	53                   	push   rbx
  402ec9:	48 89 fb             	mov    rbx,rdi
  402ecc:	48 83 ec 08          	sub    rsp,0x8
  402ed0:	48 8b 7f 10          	mov    rdi,QWORD PTR [rdi+0x10]
  402ed4:	48 3b 7b 18          	cmp    rdi,QWORD PTR [rbx+0x18]
  402ed8:	74 36                	je     402f10 <sblist_add+0x50>
  402eda:	48 8d 47 01          	lea    rax,[rdi+0x1]
  402ede:	48 89 43 10          	mov    QWORD PTR [rbx+0x10],rax
  402ee2:	48 39 f8             	cmp    rax,rdi
  402ee5:	77 09                	ja     402ef0 <sblist_add+0x30>
  402ee7:	48 83 c4 08          	add    rsp,0x8
  402eeb:	31 c0                	xor    eax,eax
  402eed:	5b                   	pop    rbx
  402eee:	5d                   	pop    rbp
  402eef:	c3                   	ret
  402ef0:	48 8b 13             	mov    rdx,QWORD PTR [rbx]
  402ef3:	48 89 ee             	mov    rsi,rbp
  402ef6:	48 0f af fa          	imul   rdi,rdx
  402efa:	48 03 7b 20          	add    rdi,QWORD PTR [rbx+0x20]
  402efe:	e8 5d e1 ff ff       	call   401060 <_init+0x60>
  402f03:	48 83 c4 08          	add    rsp,0x8
  402f07:	b8 01 00 00 00       	mov    eax,0x1
  402f0c:	5b                   	pop    rbx
  402f0d:	5d                   	pop    rbp
  402f0e:	c3                   	ret
  402f0f:	90                   	nop
  402f10:	48 8b 33             	mov    rsi,QWORD PTR [rbx]
  402f13:	48 03 7b 08          	add    rdi,QWORD PTR [rbx+0x8]
  402f17:	48 0f af f7          	imul   rsi,rdi
  402f1b:	48 8b 7b 20          	mov    rdi,QWORD PTR [rbx+0x20]
  402f1f:	e8 cc cb 01 00       	call   41faf0 <__libc_realloc>
  402f24:	48 85 c0             	test   rax,rax
  402f27:	74 be                	je     402ee7 <sblist_add+0x27>
  402f29:	48 8b 53 08          	mov    rdx,QWORD PTR [rbx+0x8]
  402f2d:	48 8b 7b 10          	mov    rdi,QWORD PTR [rbx+0x10]
  402f31:	48 89 43 20          	mov    QWORD PTR [rbx+0x20],rax
  402f35:	48 01 53 18          	add    QWORD PTR [rbx+0x18],rdx
  402f39:	eb 9f                	jmp    402eda <sblist_add+0x1a>
  402f3b:	0f 1f 44 00 00       	nop    DWORD PTR [rax+rax*1+0x0]

0000000000402f40 <sblist_delete>:
  402f40:	f3 0f 1e fa          	endbr64
  402f44:	48 8b 57 10          	mov    rdx,QWORD PTR [rdi+0x10]
  402f48:	48 39 f2             	cmp    rdx,rsi
  402f4b:	77 03                	ja     402f50 <sblist_delete+0x10>
  402f4d:	c3                   	ret
  402f4e:	66 90                	xchg   ax,ax
  402f50:	41 55                	push   r13
  402f52:	48 29 f2             	sub    rdx,rsi
  402f55:	41 54                	push   r12
  402f57:	4c 8d 62 ff          	lea    r12,[rdx-0x1]
  402f5b:	55                   	push   rbp
  402f5c:	48 89 f5             	mov    rbp,rsi
  402f5f:	48 8d 76 01          	lea    rsi,[rsi+0x1]
  402f63:	53                   	push   rbx
  402f64:	48 89 fb             	mov    rbx,rdi
  402f67:	48 83 ec 08          	sub    rsp,0x8
  402f6b:	4c 0f af 27          	imul   r12,QWORD PTR [rdi]
  402f6f:	e8 6c fe ff ff       	call   402de0 <sblist_item_from_index>
  402f74:	48 89 ee             	mov    rsi,rbp
  402f77:	48 89 df             	mov    rdi,rbx
  402f7a:	49 89 c5             	mov    r13,rax
  402f7d:	e8 5e fe ff ff       	call   402de0 <sblist_item_from_index>
  402f82:	4c 89 e2             	mov    rdx,r12
  402f85:	4c 89 ee             	mov    rsi,r13
  402f88:	48 89 c7             	mov    rdi,rax
  402f8b:	e8 b0 e0 ff ff       	call   401040 <_init+0x40>
  402f90:	48 83 6b 10 01       	sub    QWORD PTR [rbx+0x10],0x1
  402f95:	48 83 c4 08          	add    rsp,0x8
  402f99:	5b                   	pop    rbx
  402f9a:	5d                   	pop    rbp
  402f9b:	41 5c                	pop    r12
  402f9d:	41 5d                	pop    r13
  402f9f:	c3                   	ret
