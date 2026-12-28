/*
 * Decompilato con Ghidra 11.4.3
 * Programma: execprobe_arm.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- _init @ 00010218 ----

int _init(EVP_PKEY_CTX *ctx)

{
  return (int)ctx;
}

// ---- exit @ 00010224 ----
void exit(int __status)

{
  dummy();
  libc_exit_fini();
  __stdio_exit_needed();
  _Exit(__status);
  _start_c(&stack0xfffffff8,DAT_00010260 + 0x10254);
  halt_baddata();
}

// ---- _start @ 00010240 ----
void processEntry _start(void)

{
  _start_c();
  halt_baddata();
}

// ---- __dls2 @ 00010264 ----

void __dls2(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_000102a8 + 0x10280;
  __libc_start_main(*(undefined4 *)(iVar1 + DAT_000102b0),*param_2,param_2 + 1,
                    *(undefined4 *)(iVar1 + DAT_000102ac),*(undefined4 *)(iVar1 + DAT_000102b4),0,
                    param_3);
  return;
}

// ---- _start_c @ 000102b8 ----

void _start_c(int *param_1,uint *param_2)

{
  int iVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int *apiStack_108 [4];
  int local_f8;
  int local_f4;
  int local_ec;
  undefined4 auStack_88 [7];
  int local_6c;
  int local_68;
  int local_44;
  int local_40;
  undefined1 auStack_8 [4];
  
  iVar1 = *param_1 + 2;
  do {
    piVar5 = param_1 + iVar1;
    iVar1 = iVar1 + 1;
  } while (*piVar5 != 0);
  puVar7 = (uint *)(param_1 + iVar1);
  iVar1 = 0;
  ppiVar2 = apiStack_108;
  do {
    iVar1 = iVar1 + 1;
    puVar3 = ppiVar2 + 1;
    *ppiVar2 = (int *)0x0;
    ppiVar2 = (int **)puVar3;
  } while (iVar1 != 0x20);
  while (puVar6 = (undefined1 *)*puVar7, puVar6 != (undefined1 *)0x0) {
    puVar8 = puVar6;
    if (puVar6 < (undefined1 *)0x20) {
      puVar8 = auStack_8 + (int)puVar6 * 4;
      puVar3 = (undefined4 *)puVar7[1];
    }
    puVar7 = puVar7 + 2;
    if (puVar6 < (undefined1 *)0x20) {
      *(undefined4 **)(puVar8 + -0x100) = puVar3;
    }
  }
  iVar1 = 0;
  puVar3 = auStack_88;
  do {
    iVar1 = iVar1 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0x20);
  uVar4 = 0;
  puVar7 = param_2;
  while (puVar6 = (undefined1 *)*puVar7, puVar6 != (undefined1 *)0x0) {
    puVar8 = puVar6;
    if (puVar6 < (undefined1 *)0x20) {
      puVar8 = auStack_8 + (int)puVar6 * 4;
      uVar4 = puVar7[1];
    }
    puVar7 = puVar7 + 2;
    if (puVar6 < (undefined1 *)0x20) {
      *(uint *)(puVar8 + -0x80) = uVar4;
    }
  }
  iVar1 = local_f4;
  if (local_ec == 0) {
    while (local_ec = iVar1, local_ec != 0) {
      if (*apiStack_108[3] == 2) {
        local_ec = (int)param_2 - apiStack_108[3][2];
        break;
      }
      apiStack_108[3] = (int *)((int)apiStack_108[3] + local_f8);
      iVar1 = local_ec + -1;
    }
  }
  iVar1 = local_ec + local_44 + local_40;
  while (piVar5 = (int *)(iVar1 - local_40), local_40 != 0) {
    local_40 = local_40 + -8;
    if ((char)piVar5[1] == '\x17') {
      iVar9 = *piVar5;
      *(int *)(local_ec + iVar9) = *(int *)(local_ec + iVar9) + local_ec;
    }
  }
  iVar1 = local_ec + local_6c + local_68;
  while (piVar5 = (int *)(iVar1 - local_68), local_68 != 0) {
    local_68 = local_68 + -0xc;
    if ((char)piVar5[1] == '\x17') {
      *(int *)(*piVar5 + local_ec) = piVar5[2] + local_ec;
    }
  }
  (**(code **)(DAT_00010438 + 0x10388))(local_ec,param_1);
  return;
}

// ---- deregister_tm_clones @ 0001043c ----

void deregister_tm_clones(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_00010474 + 0x10450 == DAT_00010470 + 0x1044c) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00010478 + 0x1045c + DAT_0001047c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- register_tm_clones @ 00010480 ----

void register_tm_clones(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_000104c4 + 0x10494) - (DAT_000104c0 + 0x10490);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000104c8 + 0x104ac + DAT_000104cc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- __do_global_dtors_aux @ 000104d0 ----

int __do_global_dtors_aux(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00010544 + 0x104f0;
  if (*(char *)(DAT_00010540 + 0x104e0) != '\0') {
    return param_1;
  }
  if (*(int *)(iVar2 + DAT_00010548) != 0) {
    param_1 = *(int *)(DAT_0001054c + 0x1050c);
  }
  iVar1 = deregister_tm_clones(param_1);
  if (*(int *)(iVar2 + DAT_00010550) != 0) {
    iVar1 = DAT_00010554 + 0x1052c;
  }
  *(undefined1 *)(DAT_00010558 + 0x1053c) = 1;
  return iVar1;
}

// ---- frame_dummy @ 0001055c ----

void frame_dummy(void)

{
  if (*(int *)(DAT_00010598 + 0x1056c + DAT_0001059c) != 0) {
    register_tm_clones(DAT_000105a4 + 0x1058c,DAT_000105a0 + 0x10588);
    return;
  }
  register_tm_clones();
  return;
}

// ---- main @ 000105a8 ----

undefined4 main(void)

{
  puts((char *)(DAT_000105c0 + 67000));
  return 0;
}

// ---- dummy @ 000105c4 ----

void dummy(void)

{
  return;
}

// ---- dummy1 @ 000105c8 ----

void dummy1(void)

{
  return;
}

// ---- __init_libc @ 000105cc ----

void __init_libc(int param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint *puVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [24];
  undefined4 local_98;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_70;
  int local_54;
  undefined4 local_4c;
  char *local_34;
  int local_30;
  undefined1 auStack_18 [4];
  
  iVar12 = DAT_000107a4;
  memset(auStack_b0,0,0x98);
  iVar12 = iVar12 + 0x10600;
  **(int **)(iVar12 + DAT_000107a8) = param_1;
  iVar7 = 0;
  do {
    iVar1 = iVar7 * 4;
    iVar7 = iVar7 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar7 * 4);
  uVar8 = DAT_000107ac + 0x10628;
  *(uint **)(DAT_000107ac + 0x10630) = puVar4;
  while (puVar10 = (undefined1 *)*puVar4, puVar10 != (undefined1 *)0x0) {
    puVar11 = puVar10;
    if (puVar10 < (undefined1 *)0x26) {
      puVar11 = auStack_18 + (int)puVar10 * 4;
      uVar8 = puVar4[1];
    }
    puVar4 = puVar4 + 2;
    if (puVar10 < (undefined1 *)0x26) {
      *(uint *)(puVar11 + -0x98) = uVar8;
    }
  }
  *(undefined4 *)(DAT_000107b0 + 0x10644) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_000107b4 + 0x10658) = local_30;
  }
  *(undefined4 *)(DAT_000107b8 + 0x10684) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_000107bc + 0x10684);
  }
  **(undefined4 **)(iVar12 + DAT_000107c0) = param_2;
  puVar6 = *(undefined4 **)(iVar12 + DAT_000107c4);
  do {
    *puVar6 = param_2;
    pcVar9 = param_2;
    do {
      param_2 = pcVar9 + 1;
      cVar3 = *pcVar9;
      if (cVar3 == '\0') {
        static_init_tls(auStack_b0);
        dummy1(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          pvVar5 = memset(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if ((int)pvVar5 < 0) {
            pcVar2 = (code *)software_udf(0,0x10748);
            (*pcVar2)();
          }
          iVar12 = 0;
          do {
            if (((*(ushort *)((int)pvVar5 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_000107c8 + 0x1075c < 0)) {
              pcVar2 = (code *)software_udf(0,0x10778);
              (*pcVar2)();
            }
            iVar12 = iVar12 + 1;
            pvVar5 = (void *)((int)pvVar5 + 8);
          } while (iVar12 != 3);
          *(undefined1 *)(DAT_000107d0 + 0x1079e) = 1;
        }
        return;
      }
      pcVar9 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// ---- libc_start_init @ 000107d4 ----

void libc_start_init(EVP_PKEY_CTX *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_00010808;
  _init(param_1);
  puVar3 = *(undefined4 **)(iVar1 + 0x107ec + DAT_00010810);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x107ec + DAT_0001080c); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- libc_start_main_stage2 @ 00010814 ----

void libc_start_main_stage2(code *param_1,int param_2,int param_3)

{
  int __status;
  
  libc_start_init();
  __status = (*param_1)(param_2,param_3,param_3 + (param_2 + 1) * 4);
  exit(__status);
}

// ---- __libc_start_main @ 00010844 ----

void __libc_start_main(undefined4 param_1,int param_2,undefined4 *param_3)

{
  __init_libc(param_3 + param_2 + 1,*param_3);
  (*(code *)(DAT_00010880 + 0x1087c))(param_1,param_2,param_3);
  return;
}

// ---- dummy @ 00010884 ----

void dummy(void)

{
  return;
}

// ---- libc_exit_fini @ 00010888 ----

void libc_exit_fini(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(DAT_000108c0 + 0x1089c + DAT_000108c4);
  puVar2 = *(undefined4 **)(DAT_000108c0 + 0x1089c + DAT_000108c8);
  while (puVar2 < puVar1) {
    puVar1 = puVar1 + -1;
    (*(code *)*puVar1)();
  }
  _fini();
  return;
}

// ---- puts @ 000108cc ----

int puts(char *__s)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (*(int *)(DAT_0001097c + 0x1092c) < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = __lockfile();
  }
  iVar1 = DAT_00010980;
  iVar2 = fputs(__s,(FILE *)(DAT_00010980 + 0x10904));
  if (iVar2 < 0) {
    uVar3 = 1;
  }
  else if ((*(int *)(iVar1 + 0x10954) == 10) ||
          (puVar4 = *(undefined1 **)(iVar1 + 0x10918), puVar4 == *(undefined1 **)(iVar1 + 0x10914)))
  {
    uVar3 = __overflow((_IO_FILE *)(DAT_00010988 + 0x10974),10);
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    *(undefined1 **)(iVar1 + 0x10918) = puVar4 + 1;
    *puVar4 = 10;
    uVar3 = 0;
  }
  if (iVar5 != 0) {
    __unlockfile(DAT_00010984 + 0x1095c);
  }
  return -uVar3;
}

// ---- memset @ 0001098c ----

void * memset(void *__s,int __c,size_t __n)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar8;
  
  if (__n == 0) {
    return __s;
  }
  uVar1 = (undefined1)__c;
  *(undefined1 *)__s = uVar1;
  *(undefined1 *)((int)__s + (__n - 1)) = uVar1;
  if (__n < 3) {
    return __s;
  }
  *(undefined1 *)((int)__s + 1) = uVar1;
  *(undefined1 *)((int)__s + 2) = uVar1;
  *(undefined1 *)((int)__s + (__n - 2)) = uVar1;
  *(undefined1 *)((int)__s + (__n - 3)) = uVar1;
  if (__n < 7) {
    return __s;
  }
  *(undefined1 *)((int)__s + 3) = uVar1;
  *(undefined1 *)((int)__s + (__n - 4)) = uVar1;
  if (__n < 9) {
    return __s;
  }
  uVar8 = -(int)__s & 3;
  uVar6 = __n - uVar8 & 0xfffffffc;
  iVar2 = (__c & 0xffU) * 0x1010101;
  uVar7 = (int)__s + uVar8;
  iVar4 = uVar7 + uVar6;
  *(int *)((int)__s + uVar8) = iVar2;
  *(int *)(iVar4 + -4) = iVar2;
  if (uVar6 < 9) {
    return __s;
  }
  *(int *)(uVar7 + 4) = iVar2;
  *(int *)(uVar7 + 8) = iVar2;
  *(int *)(iVar4 + -0xc) = iVar2;
  *(int *)(iVar4 + -8) = iVar2;
  if (uVar6 < 0x19) {
    return __s;
  }
  *(int *)(uVar7 + 0xc) = iVar2;
  *(int *)(uVar7 + 0x10) = iVar2;
  *(int *)(uVar7 + 0x14) = iVar2;
  *(int *)(uVar7 + 0x18) = iVar2;
  *(int *)(iVar4 + -0x1c) = iVar2;
  *(int *)(iVar4 + -0x18) = iVar2;
  *(int *)(iVar4 + -0x14) = iVar2;
  *(int *)(iVar4 + -0x10) = iVar2;
  iVar4 = (uVar7 & 4) + 0x18;
  uVar6 = uVar6 - iVar4;
  iVar4 = uVar7 + iVar4;
  if (uVar6 < 0x20) {
    pvVar3 = (void *)(*UNRECOVERED_JUMPTABLE_00)();
    return pvVar3;
  }
  iVar5 = iVar4 + 0x20;
  do {
    *(int *)(iVar5 + -0x20) = iVar2;
    *(int *)(iVar5 + -0x1c) = iVar2;
    *(int *)(iVar5 + -0x18) = iVar2;
    *(int *)(iVar5 + -0x14) = iVar2;
    *(int *)(iVar5 + -0x10) = iVar2;
    *(int *)(iVar5 + -0xc) = iVar2;
    *(int *)(iVar5 + -8) = iVar2;
    *(int *)(iVar5 + -4) = iVar2;
    iVar5 = iVar5 + 0x20;
  } while (iVar5 != (uVar6 - 0x20 & 0xffffffe0) + iVar4 + 0x40);
  pvVar3 = (void *)(*UNRECOVERED_JUMPTABLE_00)();
  return pvVar3;
}

// ---- __init_tp @ 00010a9c ----

undefined4 __init_tp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = __set_thread_area(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_00010b28 + 0x10acc) = 1;
    }
    iVar2 = DAT_00010b2c;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_00010b30;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x10ae4;
    *(int *)(param_1 + 0x58) = iVar1 + 0x10b14;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_00010b34 + 0x10b10);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// ---- __copy_tls @ 00010b38 ----

int __copy_tls(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(DAT_00010bc8 + 0x10b58) + ~*(uint *)(DAT_00010bc8 + 0x10b60) * 4;
  piVar4 = (int *)(param_1 + iVar3);
  iVar1 = param_1 + (*(int *)(DAT_00010bc8 + 0x10b5c) - 1U & -param_1 - 0x70U);
  piVar5 = piVar4;
  for (piVar2 = *(int **)(DAT_00010bc8 + 0x10b54); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar1 + 0x70 + piVar2[5];
    memcpy((void *)(iVar1 + 0x70 + piVar2[5]),(void *)piVar2[1],piVar2[2]);
  }
  *(undefined4 *)(param_1 + iVar3) = *(undefined4 *)(DAT_00010bcc + 0x10bb0);
  *(int **)(iVar1 + 0x6c) = piVar4;
  return iVar1;
}

// ---- static_init_tls @ 00010bd0 ----

void static_init_tls(int param_1)

{
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  bVar2 = false;
  uVar10 = *(uint *)(DAT_00010d90 + 0x10be8);
  iVar8 = 0;
  piVar3 = (int *)0x0;
  piVar7 = *(int **)(param_1 + 0xc);
  for (iVar11 = *(int *)(param_1 + 0x14); iVar11 != 0; iVar11 = iVar11 + -1) {
    iVar6 = *piVar7;
    piVar5 = piVar3;
    if (iVar6 == 6) {
      iVar8 = (int)*(int **)(param_1 + 0xc) - piVar7[2];
    }
    else if (iVar6 == 2) {
      iVar6 = *(int *)(DAT_00010d94 + 0x10c04 + DAT_00010db4);
      if (iVar6 != 0) {
        iVar8 = iVar6 - piVar7[2];
      }
    }
    else {
      piVar5 = piVar7;
      if (((iVar6 != 7) && (piVar5 = piVar3, iVar6 == DAT_00010d98)) &&
         (uVar4 = piVar7[5], uVar10 < uVar4)) {
        if (0x7fffff < uVar4) {
          uVar4 = 0x800000;
        }
        bVar2 = true;
        uVar10 = uVar4;
      }
    }
    piVar7 = (int *)((int)piVar7 + *(int *)(param_1 + 0x10));
    piVar3 = piVar5;
  }
  if (bVar2) {
    *(uint *)(DAT_00010d9c + 0x10c18) = uVar10;
  }
  iVar11 = DAT_00010da0;
  if (piVar3 != (int *)0x0) {
    iVar6 = DAT_00010da0 + 0x10c34;
    *(int *)(DAT_00010da0 + 0x10c38) = piVar3[2] + iVar8;
    *(int *)(iVar11 + 0x10c3c) = piVar3[4];
    *(int *)(iVar11 + 0x10c40) = piVar3[5];
    *(int *)(iVar11 + 0x10c44) = piVar3[7];
    iVar8 = DAT_00010da4;
    *(undefined4 *)(DAT_00010da4 + 0x10c74) = 1;
    *(int *)(iVar8 + 0x10c68) = iVar6;
  }
  iVar8 = DAT_00010da8;
  uVar4 = *(uint *)(DAT_00010da8 + 0x10c7c);
  piVar3 = (int *)(DAT_00010da8 + 0x10c78);
  uVar10 = uVar4;
  if (uVar4 < 4) {
    uVar10 = 4;
  }
  piVar7 = (int *)(DAT_00010da8 + 0x10c70);
  if (uVar4 < 4) {
    *(uint *)(DAT_00010da8 + 0x10c7c) = uVar10;
  }
  iVar11 = (-(*piVar3 + *piVar7) & uVar4 - 1) + *piVar3;
  iVar6 = (*piVar7 - 8U & uVar4 - 1) + 8;
  *(int *)(iVar8 + 0x10c78) = iVar11;
  *(int *)(iVar8 + 0x10c80) = iVar6;
  iVar8 = DAT_00010db0;
  iVar9 = *(int *)(DAT_00010dac + 0x10cc8);
  uVar10 = iVar9 + 0x7b + iVar6 + iVar11 & 0xfffffffc;
  *(int *)(DAT_00010db0 + 0x10cd4) = iVar9;
  *(uint *)(iVar8 + 0x10cd0) = uVar10;
  if (uVar10 < 0xb5) {
    iVar8 = (int)&DAT_00010d90 + DAT_00010db8;
  }
  else {
    iVar8 = 0;
    iVar6 = 3;
    iVar9 = 0x22;
    software_interrupt(0);
  }
  __copy_tls(iVar8,uVar10,iVar6,iVar9);
  iVar8 = __init_tp();
  if (-1 < iVar8) {
    return;
  }
  pcVar1 = (code *)software_udf(0,0x10d08);
  (*pcVar1)();
}

// ---- _Exit @ 00010dbc ----

void _Exit(int __status)

{
  do {
    software_interrupt(0);
  } while( true );
}

// ---- a_cas @ 00010dd8 ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00010e20 + 0x10df4);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lockfile @ 00010e24 ----

undefined4 __lockfile(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_00010ee8 + 0x10e3c))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = a_cas(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = a_cas(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = a_cas(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// ---- __unlockfile @ 00010eec ----

uint __unlockfile(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1 + 0x4c;
  do {
    uVar3 = *(uint *)(param_1 + 0x4c);
    uVar1 = a_cas(uVar2,uVar3,0);
  } while (uVar3 != uVar1);
  if ((uVar3 & 0x40000000) == 0) {
    return uVar1;
  }
  software_interrupt(0);
  if (uVar2 != 0xffffffda) {
    return uVar2;
  }
  software_interrupt(0);
  return 0xffffffda;
}

// ---- __overflow @ 00010f48 ----

int __overflow(_IO_FILE *param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  _IO_FILE *p_Var3;
  byte local_9;
  
  local_9 = (byte)param_2;
  p_Var3 = param_1;
  if ((param_1->_IO_write_base != (char *)0x0) || (iVar1 = __towrite(), iVar1 == 0)) {
    pbVar2 = (byte *)param_1->_IO_write_ptr;
    if ((pbVar2 != (byte *)param_1->_IO_write_base) && ((uint)local_9 != (uint)param_1->_offset)) {
      param_1->_IO_write_ptr = (char *)(pbVar2 + 1);
      *pbVar2 = local_9;
      return (uint)local_9;
    }
    iVar1 = (*(code *)param_1->_IO_save_base)(param_1,&local_9,1,param_1->_IO_save_base,p_Var3);
    if (iVar1 == 1) {
      return (uint)local_9;
    }
  }
  return -1;
}

// ---- dummy @ 00010fcc ----

void dummy(void)

{
  return;
}

// ---- __stdio_close @ 00010fd0 ----

void __stdio_close(int param_1)

{
  dummy(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  __syscall_ret();
  return;
}

// ---- __stdio_seek @ 00010fec ----

__off64_t __stdio_seek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                      int param_5)

{
  __off64_t _Var1;
  
  _Var1 = lseek64(*(int *)(param_1 + 0x3c),CONCAT44(param_4,param_3),param_5);
  return _Var1;
}

// ---- __stdout_write @ 00010ff4 ----

void __stdout_write(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[9] = DAT_00011054 + 0x1100c;
  if (((*param_1 & 0x40) == 0) && (software_interrupt(0), param_1[0xf] != 0)) {
    param_1[0x14] = 0xffffffff;
  }
  __stdio_write(param_1,param_2,param_3,param_1,param_1,param_2);
  return;
}

// ---- __towrite @ 0001105c ----

undefined4 __towrite(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) != 0) {
    *param_1 = *param_1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = param_1[0xb];
  param_1[7] = uVar1;
  param_1[5] = uVar1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = uVar1 + param_1[0xc];
  return 0;
}

// ---- __towrite_needs_stdio_exit @ 000110b0 ----

void __towrite_needs_stdio_exit(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)__ofl_lock();
  iVar2 = DAT_00011920 + 0x118d8;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    close_file(iVar3);
  }
  close_file(**(undefined4 **)(iVar2 + DAT_00011924));
  close_file(**(undefined4 **)(iVar2 + DAT_00011928));
  close_file(**(undefined4 **)(iVar2 + DAT_0001192c));
  return;
}

// ---- fputs @ 000110b4 ----

int fputs(char *__s,FILE *__stream)

{
  size_t __n;
  size_t sVar1;
  int iVar2;
  
  __n = strlen(__s);
  sVar1 = fwrite(__s,1,__n,__stream);
  iVar2 = sVar1 - __n;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// ---- __fwritex @ 000110e8 ----

uint __fwritex(void *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = __towrite(param_3), iVar3 != 0)) {
    return 0;
  }
  if ((uint)(*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) < param_2) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return uVar2;
  }
  uVar2 = param_2;
  uVar1 = param_2;
  if (-1 < *(int *)(param_3 + 0x50)) {
    do {
      uVar4 = uVar1;
      if (uVar4 == 0) goto LAB_00011194;
      uVar1 = uVar4 - 1;
    } while (*(char *)((int)param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    param_1 = (void *)((int)param_1 + uVar4);
    uVar2 = param_2 - uVar4;
  }
LAB_00011194:
  memcpy(*(void **)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// ---- fwrite @ 000111c8 ----

size_t fwrite(void *__ptr,size_t __size,size_t __n,FILE *__s)

{
  int iVar1;
  size_t sVar2;
  int unaff_r8;
  bool bVar3;
  
  sVar2 = __n;
  if (__size == 0) {
    sVar2 = 0;
  }
  bVar3 = *(int *)&__s->field_0x4c < 0;
  if (bVar3) {
    unaff_r8 = 0;
  }
  if (!bVar3) {
    unaff_r8 = __lockfile(__s);
  }
  iVar1 = __fwritex(__ptr,__n * __size,__s);
  if (unaff_r8 != 0) {
    __unlockfile(__s);
  }
  if (__n * __size - iVar1 != 0) {
    sVar2 = __udivsi3(iVar1,__size);
  }
  return sVar2;
}

// ---- memcpy @ 0001124c ----

void * memcpy(void *__dest,void *__src,size_t __n)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
  byte in_r3;
  uint uVar6;
  uint unaff_r4;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint unaff_r6;
  uint uVar9;
  uint unaff_r7;
  uint uVar10;
  uint unaff_r8;
  uint uVar11;
  uint unaff_r9;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte in_r12;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  
  puVar1 = (uint *)__dest;
  puVar2 = (uint *)__src;
  if (3 < __n) {
    uVar6 = -(int)__src & 3;
    if (uVar6 != 0) {
      bVar20 = SUB41(uVar6 >> 1,0);
      uVar16 = uVar6 << 0x1f;
      bVar19 = (int)uVar16 < 0;
      __n = __n - uVar6;
      if (bVar19) {
        uVar6 = (uint)*__src;
        __src = (uint *)((int)__src + 1);
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)__src + 1);
        unaff_r4 = (uint)(byte)*__src;
        __src = (void *)((int)__src + 2);
        uVar16 = (uint)*pbVar3;
      }
      if (bVar19) {
        puVar1 = (uint *)((int)__dest + 1);
        *(char *)__dest = (char)uVar6;
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)unaff_r4;
        puVar1 = (uint *)((int)puVar1 + 2);
        *pbVar3 = (byte)uVar16;
      }
    }
    in_r3 = (byte)uVar6;
    in_r12 = (byte)((uint)puVar1 ^ (uint)__src);
    if ((((uint)puVar1 ^ (uint)__src) & 3) == 0) {
      uVar6 = -(int)puVar1 & 0x1c;
      if (uVar6 != 0) {
        if (__n < uVar6) {
          uVar6 = __n & 0x1c;
        }
        bVar20 = SUB41(uVar6 >> 4,0);
        bVar19 = (int)(uVar6 << 0x1c) < 0;
        if (bVar20) {
          unaff_r4 = *__src;
          unaff_r5 = *(uint *)((int)__src + 4);
          unaff_r6 = *(uint *)((int)__src + 8);
          unaff_r7 = *(uint *)((int)__src + 0xc);
          __src = (void *)((int)__src + 0x10);
        }
        if (bVar19) {
          unaff_r8 = *__src;
          unaff_r9 = *(uint *)((int)__src + 4);
          __src = (void *)((int)__src + 8);
        }
        puVar2 = puVar1;
        if (bVar20) {
          *puVar1 = unaff_r4;
          puVar1[1] = unaff_r5;
          puVar1[2] = unaff_r6;
          puVar1[3] = unaff_r7;
          puVar2 = puVar1 + 4;
        }
        if (bVar19) {
          *puVar2 = unaff_r8;
          puVar2[1] = unaff_r9;
          puVar2 = puVar2 + 2;
        }
        puVar1 = puVar2;
        if ((uVar6 & 4) != 0) {
          puVar1 = puVar2 + 1;
          *puVar2 = *__src;
          __src = (uint *)((int)__src + 4);
        }
        __n = __n - uVar6;
      }
      uVar14 = __n - 0x20;
      uVar16 = __n - 0x20;
      while (uVar18 = uVar14, 0x1f < __n) {
        unaff_r4 = *__src;
        unaff_r5 = *(uint *)((int)__src + 4);
        unaff_r6 = *(uint *)((int)__src + 8);
        unaff_r7 = *(uint *)((int)__src + 0xc);
        unaff_r8 = *(uint *)((int)__src + 0x10);
        unaff_r9 = *(uint *)((int)__src + 0x14);
        uVar16 = *(uint *)((int)__src + 0x18);
        uVar14 = *(uint *)((int)__src + 0x1c);
        __src = (void *)((int)__src + 0x20);
        *puVar1 = unaff_r4;
        puVar1[1] = unaff_r5;
        puVar1[2] = unaff_r6;
        puVar1[3] = unaff_r7;
        puVar1[4] = unaff_r8;
        puVar1[5] = unaff_r9;
        puVar1[6] = uVar16;
        puVar1[7] = uVar14;
        puVar1 = puVar1 + 8;
        uVar14 = uVar18 - 0x20;
        uVar16 = uVar18;
        __n = uVar18;
      }
      if ((uVar16 & 0x1f) != 0) {
        bVar19 = (bool)((byte)(uVar16 >> 4) & 1);
        bVar20 = (int)(uVar16 << 0x1c) < 0;
        if (bVar19) {
          unaff_r4 = *__src;
          unaff_r5 = *(uint *)((int)__src + 4);
          unaff_r6 = *(uint *)((int)__src + 8);
          unaff_r7 = *(uint *)((int)__src + 0xc);
          __src = (void *)((int)__src + 0x10);
        }
        if (bVar20) {
          unaff_r8 = *__src;
          unaff_r9 = *(uint *)((int)__src + 4);
          __src = (void *)((int)__src + 8);
        }
        if (bVar19) {
          *puVar1 = unaff_r4;
          puVar1[1] = unaff_r5;
          puVar1[2] = unaff_r6;
          puVar1[3] = unaff_r7;
          puVar1 = puVar1 + 4;
        }
        if (bVar20) {
          *puVar1 = unaff_r8;
          puVar1[1] = unaff_r9;
          puVar1 = puVar1 + 2;
        }
        bVar19 = (bool)((byte)(uVar16 >> 2) & 1);
        bVar20 = (int)(uVar16 << 0x1e) < 0;
        puVar2 = (uint *)__src;
        if (bVar19) {
          puVar2 = (uint *)((int)__src + 4);
          uVar6 = *__src;
        }
        puVar4 = puVar2;
        if (bVar20) {
          puVar4 = (uint *)((int)puVar2 + 2);
          unaff_r4 = (uint)(ushort)*puVar2;
        }
        puVar2 = puVar1;
        if (bVar19) {
          puVar2 = puVar1 + 1;
          *puVar1 = uVar6;
        }
        puVar1 = puVar2;
        if (bVar20) {
          puVar1 = (uint *)((int)puVar2 + 2);
          *(short *)puVar2 = (short)unaff_r4;
        }
        if ((uVar16 & 1) != 0) {
          *(byte *)puVar1 = (byte)*puVar4;
        }
      }
      return __dest;
    }
    puVar2 = (uint *)__src;
    if (3 < __n) {
      uVar14 = -(int)puVar1 & 3;
      uVar6 = uVar14 * 8;
      uVar18 = uVar14 * -8 + 0x20;
      puVar2 = (uint *)((int)__src + 4);
      uVar16 = *__src;
      __n = __n - 4;
      puVar4 = puVar1;
      if ((int)(uVar14 << 0x1f) < 0) {
        puVar4 = (uint *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      if (SUB41(uVar14 >> 1,0)) {
        pbVar3 = (byte *)((int)puVar4 + 1);
        *(byte *)puVar4 = (byte)uVar16;
        puVar4 = (uint *)((int)puVar4 + 2);
        *pbVar3 = (byte)(uVar16 >> 8);
        uVar16 = uVar16 >> 0x10;
      }
      puVar1 = puVar4;
      puVar5 = puVar2;
      if (3 < __n) {
        do {
          puVar4 = puVar1;
          puVar2 = puVar5;
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_000113a8;
          puVar2 = puVar5 + 1;
          __n = __n - 4;
          uVar7 = *puVar5 << (uVar18 & 0xff) | uVar16;
          uVar16 = *puVar5 >> uVar6;
          puVar4 = puVar1 + 1;
          *puVar1 = uVar7;
          puVar1 = puVar4;
          puVar5 = puVar2;
        } while (3 < __n);
        if (3 < __n) {
LAB_000113a8:
          uVar7 = __n - 0x20;
          if (0x1f < __n) {
            if (uVar14 == 3) {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 8;
                puVar4[1] = uVar6 >> 0x18 | uVar8 << 8;
                puVar4[2] = uVar8 >> 0x18 | uVar9 << 8;
                puVar4[3] = uVar9 >> 0x18 | uVar10 << 8;
                puVar4[4] = uVar10 >> 0x18 | uVar11 << 8;
                puVar4[5] = uVar11 >> 0x18 | uVar12 << 8;
                puVar4[6] = uVar12 >> 0x18 | uVar13 << 8;
                puVar4[7] = uVar13 >> 0x18 | uVar15 << 8;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 0x18;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
            else if (uVar14 == 1) {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 0x18;
                puVar4[1] = uVar6 >> 8 | uVar8 << 0x18;
                puVar4[2] = uVar8 >> 8 | uVar9 << 0x18;
                puVar4[3] = uVar9 >> 8 | uVar10 << 0x18;
                puVar4[4] = uVar10 >> 8 | uVar11 << 0x18;
                puVar4[5] = uVar11 >> 8 | uVar12 << 0x18;
                puVar4[6] = uVar12 >> 8 | uVar13 << 0x18;
                puVar4[7] = uVar13 >> 8 | uVar15 << 0x18;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 8;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
            else {
              puVar1 = puVar2 + 1;
              uVar6 = *puVar2;
              do {
                uVar8 = *puVar1;
                uVar9 = puVar1[1];
                uVar10 = puVar1[2];
                uVar11 = puVar1[3];
                uVar12 = puVar1[4];
                uVar13 = puVar1[5];
                uVar15 = puVar1[6];
                bVar20 = 0x1f < uVar7;
                uVar7 = uVar7 - 0x20;
                puVar2 = puVar1 + 7;
                uVar17 = uVar6;
                if (bVar20) {
                  puVar2 = puVar1 + 8;
                  uVar17 = puVar1[7];
                }
                *puVar4 = uVar16 | uVar6 << 0x10;
                puVar4[1] = uVar6 >> 0x10 | uVar8 << 0x10;
                puVar4[2] = uVar8 >> 0x10 | uVar9 << 0x10;
                puVar4[3] = uVar9 >> 0x10 | uVar10 << 0x10;
                puVar4[4] = uVar10 >> 0x10 | uVar11 << 0x10;
                puVar4[5] = uVar11 >> 0x10 | uVar12 << 0x10;
                puVar4[6] = uVar12 >> 0x10 | uVar13 << 0x10;
                puVar4[7] = uVar13 >> 0x10 | uVar15 << 0x10;
                puVar4 = puVar4 + 8;
                uVar16 = uVar15 >> 0x10;
                puVar1 = puVar2;
                uVar6 = uVar17;
              } while (bVar20);
            }
          }
          uVar6 = 0x20 - uVar18;
          for (__n = uVar7 + 0x20; 3 < __n; __n = __n - 4) {
            uVar7 = *puVar2 << (uVar18 & 0xff) | uVar16;
            uVar16 = *puVar2 >> (uVar6 & 0xff);
            *puVar4 = uVar7;
            puVar4 = puVar4 + 1;
            puVar2 = puVar2 + 1;
          }
        }
      }
      in_r12 = (byte)uVar6;
      bVar20 = (bool)((byte)(uVar18 >> 4) & 1);
      puVar1 = puVar4;
      if ((int)(uVar14 * -0x80000000) < 0) {
        puVar1 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      puVar4 = puVar1;
      if (bVar20) {
        puVar4 = (uint *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)uVar16;
        uVar16 = uVar16 >> 8;
      }
      in_r3 = (byte)uVar16;
      puVar1 = puVar4;
      if (bVar20) {
        puVar1 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = in_r3;
      }
    }
  }
  bVar19 = (bool)((byte)(__n >> 1) & 1);
  uVar6 = __n << 0x1f;
  bVar20 = (int)uVar6 < 0;
  puVar4 = puVar2;
  if (bVar20) {
    puVar4 = (uint *)((int)puVar2 + 1);
    uVar6 = (uint)(byte)*puVar2;
  }
  if (bVar19) {
    in_r3 = (byte)*puVar4;
    in_r12 = *(byte *)((int)puVar4 + 1);
  }
  puVar2 = puVar1;
  if (bVar20) {
    puVar2 = (uint *)((int)puVar1 + 1);
    *(byte *)puVar1 = (byte)uVar6;
  }
  if (bVar19) {
    *(byte *)puVar2 = in_r3;
    *(byte *)((int)puVar2 + 1) = in_r12;
  }
  return __dest;
}

// ---- strlen @ 00011550 ----

size_t strlen(char *__s)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = (uint)__s & 3;
  puVar2 = (uint *)__s;
  while( true ) {
    if (uVar3 == 0) {
      uVar3 = *puVar2 + DAT_000115e0 & ~*puVar2;
      while ((uVar3 & DAT_000115e4) == 0) {
        puVar2 = puVar2 + 1;
        uVar3 = *puVar2 + DAT_000115e0 & ~*puVar2;
      }
      cVar1 = (char)*puVar2;
      while (cVar1 != '\0') {
        puVar2 = (uint *)((int)puVar2 + 1);
        cVar1 = *(char *)puVar2;
      }
      return (int)puVar2 - (int)__s;
    }
    if ((char)*puVar2 == '\0') break;
    uVar3 = (uint)((int)puVar2 + 1) & 3;
    puVar2 = (uint *)((int)puVar2 + 1);
  }
  return (int)puVar2 - (int)__s;
}

// ---- __set_thread_area @ 000115e8 ----
void __set_thread_area(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = _DAT_ffff0ffc;
  iVar3 = DAT_00011744;
  if ((*(uint *)(DAT_00011714 + 0x115f8) & 0x8000) == 0) {
    *(int *)(DAT_00011740 + 0x116c8) = DAT_00011744;
    *(int *)(DAT_00011748 + 0x116d8) = iVar3 + -0x20;
    *(int *)(DAT_0001174c + 0x116e8) = iVar3 + -0x40;
    if (iVar2 < 2) {
      pcVar1 = (code *)software_udf(0,0x116f0);
      (*pcVar1)();
    }
    if (iVar2 == 2) {
      piVar4 = (int *)(DAT_00011750 + 0x11704);
      iVar3 = DAT_00011754 + 0x11708;
LAB_000116a8:
      *piVar4 = iVar3;
    }
  }
  else {
    *(int *)(DAT_00011718 + 0x11610) = DAT_0001171c + 0x11614;
    *(int *)(DAT_00011720 + 0x11624) = DAT_00011724 + 0x11628;
    for (piVar4 = *(int **)(DAT_00011728 + 0x1163c); *piVar4 != 0; piVar4 = piVar4 + 2) {
      if (*piVar4 == 0xf) {
        pcVar5 = (char *)piVar4[1];
        if (((*pcVar5 == 'v') && (pcVar5[1] == '6')) && (9 < (byte)pcVar5[2] - 0x30)) {
          *(int *)(DAT_00011730 + 0x11694) = DAT_00011734 + 0x11698;
          piVar4 = (int *)(DAT_00011738 + 0x116a8);
          iVar3 = DAT_0001173c + 0x116ac;
          goto LAB_000116a8;
        }
        break;
      }
    }
  }
  software_interrupt(0);
  return;
}

// ---- __a_barrier_dummy @ 00011758 ----

void __a_barrier_dummy(void)

{
  return;
}

// ---- __a_barrier_oldkuser @ 0001175c ----

undefined8
__a_barrier_oldkuser(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_00011778(param_1,param_1,&local_18);
  return CONCAT44(uStack_14,local_18);
}

// ---- FUN_00011778 @ 00011778 ----

void FUN_00011778(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- __a_barrier_v6 @ 0001177c ----

void __a_barrier_v6(undefined4 param_1)

{
  coproc_moveto_Data_Memory_Barrier(param_1);
  return;
}

// ---- __a_barrier_v7 @ 00011784 ----

void __a_barrier_v7(void)

{
  DataMemoryBarrier(0xb);
  return;
}

// ---- __a_cas_dummy @ 0001178c ----

void __a_cas_dummy(int param_1,int param_2,int *param_3)

{
  if (param_1 == *param_3) {
    *param_3 = param_2;
  }
  return;
}

// ---- __a_cas_v6 @ 000117a0 ----

void __a_cas_v6(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  coproc_moveto_Data_Memory_Barrier(param_1);
  do {
    iVar2 = param_1 - *param_3;
    bVar3 = iVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *param_3 = param_2;
      }
    }
  } while (bVar3 && iVar2 == 1);
  coproc_moveto_Data_Memory_Barrier(iVar2);
  return;
}

// ---- __a_cas_v7 @ 000117c4 ----

void __a_cas_v7(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  
  DataMemoryBarrier(0xb);
  do {
    iVar2 = param_1 - *param_3;
    bVar3 = iVar2 == 0;
    if (bVar3) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      iVar2 = 1;
      if (bVar1) {
        iVar2 = 0;
        *param_3 = param_2;
      }
    }
  } while (bVar3 && iVar2 == 1);
  DataMemoryBarrier(0xb);
  return;
}

// ---- __a_gettp_cp15 @ 000117e8 ----

undefined4 __a_gettp_cp15(void)

{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return uVar1;
}

// ---- lseek64 @ 000117f4 ----

__off64_t lseek64(int __fd,__off64_t __offset,int __whence)

{
  int iVar1;
  undefined4 in_r1;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_10 = (undefined4)__offset;
  software_interrupt(0);
  local_18 = __fd;
  uStack_14 = in_r1;
  iVar1 = __syscall_ret(__fd,(int)((ulonglong)__offset >> 0x20),uStack_10,&local_18);
  if (iVar1 != 0) {
    local_18 = -1;
    uStack_14 = 0xffffffff;
  }
  return CONCAT44(uStack_14,local_18);
}

// ---- __syscall_ret @ 00011828 ----

uint __syscall_ret(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = __errno_location();
  *piVar1 = -param_1;
  return 0xffffffff;
}

// ---- close_file @ 00011850 ----

void close_file(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    if (-1 < *(int *)(param_1 + 0x4c)) {
      __lockfile();
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar1,param_2);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
      (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar1,iVar1 >> 0x1f,1);
    }
  }
  return;
}

// ---- __stdio_exit_needed @ 000118c0 ----

void __stdio_exit_needed(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)__ofl_lock();
  iVar2 = DAT_00011920 + 0x118d8;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    close_file(iVar3);
  }
  close_file(**(undefined4 **)(iVar2 + DAT_00011924));
  close_file(**(undefined4 **)(iVar2 + DAT_00011928));
  close_file(**(undefined4 **)(iVar2 + DAT_0001192c));
  return;
}

// ---- __stdio_write @ 00011930 ----

int __stdio_write(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_30;
  uint local_2c [4];
  
  puVar5 = &local_30;
  iVar7 = 2;
  local_30 = param_1[7];
  local_2c[0] = param_1[5] - local_30;
  uVar6 = local_2c[0] + param_3;
  local_2c[1] = param_2;
  local_2c[2] = param_3;
  while( true ) {
    software_interrupt(0);
    uVar1 = __syscall_ret(param_1[0xf],puVar5,iVar7);
    if (uVar1 == uVar6) {
      uVar6 = param_1[0xb];
      param_1[7] = uVar6;
      param_1[4] = uVar6 + param_1[0xc];
      param_1[5] = uVar6;
      return param_3;
    }
    if ((int)uVar1 < 0) break;
    uVar4 = ((int *)puVar5)[1];
    uVar6 = uVar6 - uVar1;
    uVar2 = uVar1;
    if (uVar4 < uVar1) {
      puVar5 = (uint *)((int *)puVar5 + 2);
      uVar2 = uVar1 - uVar4;
    }
    if (uVar4 < uVar1) {
      iVar7 = iVar7 + -1;
    }
    *puVar5 = *puVar5 + uVar2;
    ((int *)puVar5)[1] = ((int *)puVar5)[1] - uVar2;
  }
  iVar3 = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if (iVar7 != 2) {
    iVar3 = ((int *)puVar5)[1];
  }
  *param_1 = *param_1 | 0x20;
  if (iVar7 == 2) {
    return iVar3;
  }
  return param_3 - iVar3;
}

// ---- __ofl_lock @ 00011a18 ----

int __ofl_lock(void)

{
  __lock(DAT_00011a34 + 0x11a28);
  return (int)&DAT_00011a34 + DAT_00011a38;
}

// ---- __ofl_unlock @ 00011a3c ----

void __ofl_unlock(void)

{
  __unlock((int)&DAT_00011a48 + DAT_00011a48);
  return;
}

// ---- a_cas @ 00011a4c ----

int a_cas(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00011a94 + 0x11a68);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- __lock @ 00011a98 ----

void __lock(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = DAT_00011b8c;
  cVar1 = *(char *)(DAT_00011b8c + 0x11aab);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = a_cas(param_1,0,0x80000001);
  if (cVar1 < '\0') {
    *(undefined1 *)(iVar3 + 0x11aab) = 0;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 10;
  while( true ) {
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = iVar2 + 0x7fffffff;
    }
    iVar2 = a_cas(param_1,iVar4,iVar4 + -0x7fffffff);
    if (iVar4 == iVar2) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      do {
        iVar4 = *param_1;
        iVar3 = iVar4 + 1;
        iVar2 = a_cas(param_1,iVar4,iVar3);
      } while (iVar4 != iVar2);
      do {
        if (iVar3 < 0) {
          software_interrupt(0);
          if (param_1 == (int *)0xffffffda) {
            software_interrupt(0);
          }
          iVar3 = iVar3 + 0x7fffffff;
        }
        iVar2 = a_cas(param_1,iVar3,iVar3 + -0x80000000);
        bVar5 = iVar3 != iVar2;
        iVar3 = iVar2;
      } while (bVar5);
      return;
    }
  }
  return;
}

// ---- __unlock @ 00011b90 ----

int * __unlock(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (-1 < *param_1) {
    return param_1;
  }
  do {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)a_cas(param_1,piVar2,(int)piVar2 + 0x7fffffff);
  } while (piVar2 != piVar1);
  if (piVar2 != (int *)0x80000001) {
    software_interrupt(0);
    if (param_1 == (int *)0xffffffda) {
      software_interrupt(0);
      return (int *)0xffffffda;
    }
    return param_1;
  }
  return piVar1;
}

// ---- __errno_location @ 00011bf4 ----
int * __errno_location(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00011c0c + 0x11c04))();
  return (int *)(iVar1 + -0x5c);
}

// ---- __udivsi3 @ 00011c10 ----

uint __udivsi3(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    if (param_1 != 0) {
      param_1 = 0xffffffff;
    }
    uVar1 = __aeabi_ldiv0(param_1);
    return uVar1;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    return param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff);
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return (((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 + (uint)bVar5) * 2 +
                                      (uint)bVar6) * 2 + (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                   (uint)bVar9) * 2 + (uint)bVar10) * 2 + (uint)bVar11) * 2 +
                                (uint)bVar12) * 2 + (uint)bVar13) * 2 + (uint)bVar14) * 2 +
                             (uint)bVar15) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                          (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2 + (uint)bVar21)
                       * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2 + (uint)bVar24) * 2 +
                   (uint)bVar25) * 2 + (uint)bVar26) * 2 + (uint)bVar27) * 2 + (uint)bVar28) * 2 +
               (uint)bVar29) * 2 + (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
           (uint)bVar33) * 2 + (uint)(param_2 <= param_1);
  }
  uVar1 = (*(code *)(iVar2 * 0xc + 0x11c4c))();
  return uVar1;
}

// ---- __aeabi_uidivmod @ 00011dfc ----

void __aeabi_uidivmod(int param_1,int param_2)

{
  if (param_2 != 0) {
    __udivsi3();
    return;
  }
  if (param_1 != 0) {
    param_1 = -1;
  }
  __aeabi_ldiv0(param_1);
  return;
}

// ---- __aeabi_ldiv0 @ 00011e1c ----

void __aeabi_ldiv0(void)

{
  raise(8);
  return;
}

// ---- raise @ 00011e2c ----

int raise(int __sig)

{
  int iVar1;
  undefined1 auStack_90 [128];
  
  __block_app_sigs(auStack_90);
  iVar1 = (**(code **)(DAT_00011e7c + 0x11e54))(*(code **)(DAT_00011e7c + 0x11e54),__sig);
  software_interrupt(0);
  iVar1 = __syscall_ret(*(undefined4 *)(iVar1 + -0x60));
  __restore_sigs(auStack_90);
  return iVar1;
}

// ---- __block_all_sigs @ 00011e80 ----

longlong __block_all_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00011ea4 + 0x11ea0) << 0x20;
}

// ---- __block_app_sigs @ 00011ea8 ----

longlong __block_app_sigs(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00011ecc + 0x11ec8) << 0x20;
}

// ---- __restore_sigs @ 00011ed0 ----

undefined8 __restore_sigs(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// ---- _fini @ 00011ef0 ----

undefined4 _fini(undefined4 param_1)

{
  return param_1;
}
