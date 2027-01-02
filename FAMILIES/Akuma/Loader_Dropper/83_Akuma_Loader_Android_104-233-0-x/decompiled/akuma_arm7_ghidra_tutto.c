/*
 * Decompilato con Ghidra 11.4.3
 * Programma: akuma_arm7.elf
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- FUN_00008094 @ 00008094 ----

void FUN_00008094(void)

{
  return;
}


// ---- FUN_000080b0 @ 000080b0 ----

void FUN_000080b0(void)

{
  char *pcVar1;
  
  pcVar1 = DAT_000080e8;
  if (*DAT_000080e8 == '\0') {
    if (DAT_000080ec != (code *)0x0) {
      (*DAT_000080ec)(DAT_000080f0);
    }
    *pcVar1 = '\x01';
  }
  return;
}


// ---- FUN_000080f4 @ 000080f4 ----

void FUN_000080f4(void)

{
  if (DAT_00008140 != (code *)0x0) {
    (*DAT_00008140)(DAT_00008144,DAT_00008148);
  }
  if ((*DAT_0000814c != 0) && (DAT_00008150 != (code *)0x0)) {
    (*DAT_00008150)();
  }
  return;
}


// ---- entry @ 00008154 ----

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(undefined4 param_1,int param_2,undefined1 *param_3)

{
  code *pcVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  code *pcVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 auStack_80 [52];
  int local_4c;
  int local_24;
  int local_1c;
  int local_14;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar2 = DAT_0000818c;
  pcVar1 = DAT_00008188;
  local_8 = DAT_00008184;
  iVar11 = DAT_0001c41c + 0x1c1a4;
  piVar9 = *(int **)(iVar11 + DAT_0001c424);
  puVar12 = &stack0x00000008 + param_2 * 4;
  *(undefined1 ***)*(undefined4 *)(iVar11 + DAT_0001c420) = &param_3;
  pcVar7 = pcVar2;
  if (puVar12 == param_3) {
    pcVar7 = (code *)(&param_3 + param_2);
  }
  *(undefined4 *)(iVar11 + DAT_0001c428) = param_1;
  *piVar9 = (int)puVar12;
  if (puVar12 == param_3) {
    *piVar9 = (int)pcVar7;
  }
  local_4 = param_1;
  FUN_00019b40(auStack_80,0,0x78);
  puVar6 = (uint *)*piVar9;
  do {
    puVar10 = puVar6 + 1;
    uVar8 = *puVar6;
    puVar6 = puVar10;
  } while (uVar8 != 0);
  for (; uVar8 = *puVar10, uVar8 != 0; puVar10 = puVar10 + 2) {
    if (uVar8 < 0xf) {
      thunk_FUN_0001da00(auStack_80 + uVar8 * 8,puVar10,8);
    }
  }
  FUN_0001e22c(auStack_80);
  FUN_0001c11c();
  if (local_4c == 0) {
    local_4c = 0x1000;
  }
  **(int **)(iVar11 + DAT_0001c42c) = local_4c;
  if (local_24 == -1) {
    iVar3 = FUN_00018c18();
    iVar4 = FUN_00018d90();
    if (iVar3 == iVar4) {
      iVar3 = FUN_0001c6f4();
      iVar4 = FUN_0001c588();
      if (iVar3 == iVar4) goto LAB_0001c29c;
    }
  }
  else {
LAB_0001c29c:
    if ((local_24 == -1) || ((local_24 == local_1c && (local_14 == local_c)))) goto LAB_0001c2e8;
  }
  FUN_0001c0c8(0,0x8000);
  FUN_0001c0c8(1,DAT_0001c430);
  FUN_0001c0c8(2,DAT_0001c430);
LAB_0001c2e8:
  puVar12 = param_3;
  *(undefined1 **)(iVar11 + DAT_0001c434) = param_3;
  if (param_3 != (undefined1 *)0x0) {
    **(undefined4 **)(iVar11 + DAT_0001c438) = param_3;
    iVar4 = FUN_0001df60(param_3,0x2f);
    piVar9 = *(int **)(iVar11 + DAT_0001c43c);
    iVar3 = DAT_0001c43c;
    if (iVar4 != 0) {
      iVar3 = iVar4 + 1;
    }
    *piVar9 = iVar4;
    if (iVar4 != 0) {
      *piVar9 = iVar3;
    }
    else {
      *piVar9 = (int)puVar12;
    }
  }
  iVar3 = DAT_0001c444 - DAT_0001c440;
  iVar4 = iVar11 + DAT_0001c440;
  *(undefined4 *)(iVar11 + DAT_0001c448) = local_8;
  for (uVar8 = 0; uVar8 < (uint)(iVar3 >> 2); uVar8 = uVar8 + 1) {
    (**(code **)(iVar4 + uVar8 * 4))();
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  iVar3 = DAT_0001c450 - DAT_0001c44c;
  iVar4 = iVar11 + DAT_0001c44c;
  for (uVar8 = 0; uVar8 < (uint)(iVar3 >> 2); uVar8 = uVar8 + 1) {
    (**(code **)(iVar4 + uVar8 * 4))();
  }
  if (*(code **)(iVar11 + DAT_0001c454) != (code *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(iVar11 + DAT_0001c454))();
    *puVar5 = 0;
  }
  if (*(code **)(iVar11 + DAT_0001c458) != (code *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(iVar11 + DAT_0001c458))();
    *puVar5 = 0;
  }
  (*pcVar1)(param_2,&param_3,**(undefined4 **)(iVar11 + DAT_0001c424));
  FUN_0001b730();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ---- FUN_000081a8 @ 000081a8 ----

void FUN_000081a8(int param_1)

{
  FUN_0000b74c(param_1 + 5);
  return;
}


// ---- FUN_000081c0 @ 000081c0 ----

void FUN_000081c0(int param_1)

{
  FUN_0000b74c(param_1 + 1);
  return;
}


// ---- FUN_000081d8 @ 000081d8 ----

bool FUN_000081d8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_000081c0();
  return iVar1 == param_2;
}


// ---- FUN_000081f4 @ 000081f4 ----

void FUN_000081f4(int param_1)

{
  FUN_0000b6d4(param_1 + 3);
  return;
}


// ---- FUN_000081fc @ 000081fc ----

bool FUN_000081fc(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_000081a8();
  if (iVar1 - 0x14U < 0x15) {
    FUN_000081f4(param_1,0);
    iVar1 = FUN_0000d878(param_1,iVar1 + 7);
    return iVar1 == param_2;
  }
  return false;
}


// ---- FUN_00008248 @ 00008248 ----

int FUN_00008248(undefined1 *param_1,undefined1 param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  *param_1 = param_2;
  if (param_3 != 0) {
    FUN_0000b6d4(param_1 + 1,param_3);
  }
  uVar1 = FUN_0000d680(0x14,0x28);
  FUN_0000b6d4(param_1 + 5,uVar1 & 0xffff);
  FUN_0000d628(param_1 + 7,uVar1);
  FUN_000081f4(param_1,0);
  uVar2 = FUN_0000d878(param_1,uVar1 + 7);
  FUN_000081f4(param_1,uVar2);
  return uVar1 + 7;
}


// ---- FUN_000082c8 @ 000082c8 ----

void FUN_000082c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00016874(DAT_000082fc,*DAT_000082f8,DAT_00008300,param_1,param_2,param_3);
  return;
}


// ---- FUN_00008304 @ 00008304 ----

void FUN_00008304(undefined4 param_1,undefined4 param_2)

{
  FUN_000082c8(param_1,param_1,param_2);
  return;
}


// ---- FUN_00008310 @ 00008310 ----

void FUN_00008310(void)

{
  *DAT_00008330 = 0;
  *DAT_00008334 = 0;
  *DAT_00008338 = 0;
  FUN_0000c744();
  return;
}


// ---- FUN_0000833c @ 0000833c ----

void FUN_0000833c(undefined4 param_1,int param_2,int param_3)

{
  if (*DAT_0000838c != 0) {
    if (param_3 <= *(int *)(param_2 * 0x44 + *DAT_0000838c + 0x40)) {
      thunk_FUN_0001da00();
      return;
    }
  }
  FUN_00019b40(param_1,0,param_3);
  return;
}


// ---- FUN_00008390 @ 00008390 ----

void FUN_00008390(void)

{
  undefined4 uVar1;
  
  *DAT_000083c0 = 0;
  uVar1 = DAT_000083c8;
  *DAT_000083c4 = 0;
  *DAT_000083cc = 7;
  FUN_00019b40(uVar1,0,0x2f);
  return;
}


// ---- FUN_000083d0 @ 000083d0 ----

void FUN_000083d0(void)

{
  int *piVar1;
  
  piVar1 = DAT_00008418;
  if (*DAT_00008418 != 0) {
    FUN_0001b308();
    *piVar1 = 0;
  }
  *DAT_0000841c = 0;
  *DAT_00008420 = 0;
  *DAT_00008424 = 0;
  *DAT_00008428 = 0;
  return;
}


// ---- FUN_0000842c @ 0000842c ----

int FUN_0000842c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00019f24();
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_00019aec();
    iVar1 = *piVar2;
    if ((iVar1 == 0xb || iVar1 == 4) || (iVar1 == 0xb)) {
      return 0;
    }
  }
  else if (iVar1 != 0) {
    return iVar1;
  }
  return -1;
}


// ---- FUN_00008490 @ 00008490 ----

undefined4 FUN_00008490(int param_1,int param_2)

{
  undefined4 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  puVar1 = DAT_00008670;
  iVar6 = DAT_0000866c;
  puVar2 = DAT_00008668;
  puVar3 = DAT_00008664;
  iVar8 = DAT_00008680;
  if (*DAT_00008660 == '\0') {
    while( true ) {
      uVar10 = (uint)*puVar3;
      uVar9 = (uint)*puVar2;
      if (uVar9 <= uVar10) break;
      iVar8 = FUN_0000842c(*puVar1,uVar10 + iVar6,uVar9 - uVar10);
      if (iVar8 < 0) {
        return 0xffffffff;
      }
      if (iVar8 == 0) {
        return 0;
      }
      *puVar3 = *puVar3 + (short)iVar8;
    }
    if (param_1 != 0) {
      FUN_00016874(DAT_00008678,*DAT_00008674,DAT_0000867c,DAT_0000866c,DAT_0000866c,7);
    }
    iVar8 = FUN_000081a8(DAT_0000866c);
    pcVar4 = DAT_00008660;
    if (0x14 < iVar8 - 0x14U) {
      if (param_1 == 0) {
        return 0xffffffff;
      }
      *DAT_00008674 = *DAT_00008674 + 1;
      return 0xffffffff;
    }
    *puVar2 = (ushort)iVar8;
    *pcVar4 = '\x01';
    *puVar3 = 0;
    iVar8 = DAT_00008680;
    puVar1 = DAT_00008670;
    puVar2 = DAT_00008668;
    puVar3 = DAT_00008664;
  }
  while( true ) {
    piVar5 = DAT_00008674;
    uVar9 = (uint)*puVar3;
    uVar10 = (uint)*puVar2;
    if (uVar10 <= uVar9) {
      if (param_1 != 0) {
        FUN_000166fc(DAT_00008678,*DAT_00008674,DAT_0000867c,DAT_00008680,DAT_00008680,uVar10,7);
        *piVar5 = *piVar5 + 1;
      }
      uVar7 = FUN_0000b74c(DAT_00008684);
      iVar8 = FUN_000081fc(DAT_0000866c,uVar7);
      if (iVar8 == 0) {
        return 0xffffffff;
      }
      if (param_2 != 0) {
        thunk_FUN_0001da00(param_2,DAT_0000866c,0x2f);
      }
      FUN_00008390();
      return 1;
    }
    iVar6 = FUN_0000842c(*puVar1,uVar9 + iVar8,uVar10 - uVar9);
    if (iVar6 < 0) {
      return 0xffffffff;
    }
    if (iVar6 == 0) break;
    *puVar3 = *puVar3 + (short)iVar6;
  }
  return 0;
}


// ---- FUN_00008688 @ 00008688 ----

void FUN_00008688(void)

{
  int *piVar1;
  
  piVar1 = DAT_000086e4;
  if (*DAT_000086e4 != -1) {
    FUN_00019610();
    *piVar1 = -1;
  }
  piVar1 = DAT_000086e8;
  if (*DAT_000086e8 != -1) {
    FUN_00019610();
    *piVar1 = -1;
  }
  piVar1 = DAT_000086ec;
  if (*DAT_000086ec == -1) {
    return;
  }
  FUN_00019610();
  *piVar1 = -1;
  return;
}


// ---- FUN_000086f0 @ 000086f0 ----

undefined4 FUN_000086f0(void)

{
  char cVar1;
  int *piVar2;
  ushort *puVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  piVar2 = DAT_000087e8;
  if ((*DAT_000087e8 == 0) || (iVar6 = FUN_00018ce4(0), iVar6 <= *piVar2)) {
    piVar2 = DAT_000087f4;
    puVar4 = DAT_000087f0;
    puVar3 = DAT_000087ec;
    iVar6 = FUN_0000842c(*DAT_000087f8,(uint)*DAT_000087ec + *DAT_000087f4,
                         (uint)*DAT_000087f0 - (uint)*DAT_000087ec);
    if (-1 < iVar6) {
      if (iVar6 != 0) {
        uVar9 = (uint)*puVar4;
        uVar8 = (uint)*puVar3 + iVar6;
        *puVar3 = (ushort)uVar8;
        piVar5 = DAT_000087fc;
        if (uVar9 <= (uVar8 & 0xffff)) {
          iVar6 = *piVar2;
          FUN_00016874(DAT_00008800,*DAT_000087fc,DAT_00008804,iVar6,iVar6,uVar9);
          *piVar5 = *piVar5 + 1;
          uVar7 = FUN_00018ce4(0);
          cVar1 = *DAT_00008808;
          *DAT_0000880c = uVar7;
          if (cVar1 == '\x01') {
            FUN_0000f57c(*piVar2,*puVar4);
          }
          FUN_000083d0();
          return 1;
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}


// ---- FUN_00008810 @ 00008810 ----

void FUN_00008810(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0000884c;
  piVar1 = DAT_00008848;
  iVar3 = *DAT_00008848;
  *(undefined2 *)(DAT_0000884c + 2) = 0;
  *(undefined4 *)(iVar2 + 4) = 0;
  if (iVar3 != 0) {
    FUN_0000c22c();
    *piVar1 = 0;
  }
  return;
}


// ---- FUN_000089c0 @ 000089c0 ----

/* WARNING: Removing unreachable block (ram,0x0000885c) */

void FUN_000089c0(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined2 *puVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  
  FUN_000083d0();
  FUN_00008390();
  piVar3 = DAT_0000897c;
  *DAT_00008978 = 0;
  piVar4 = DAT_00008984;
  iVar8 = *piVar3;
  *DAT_00008980 = 0;
  puVar5 = DAT_00008988;
  *piVar4 = 0;
  *puVar5 = 0;
  *DAT_0000898c = 0;
  *DAT_00008990 = 0;
  *DAT_00008994 = 0;
  *DAT_00008998 = 0;
  *DAT_0000899c = 0;
  if (iVar8 != -1) {
    FUN_00019610();
  }
  *piVar3 = -1;
  *DAT_000089a0 = 0;
  FUN_00019b40(DAT_000089a4,0,0x20);
  FUN_00019b40(DAT_000089a8,0,0xc);
  pcVar6 = DAT_000089b0;
  *DAT_000089ac = 0;
  puVar7 = DAT_000089b8;
  cVar2 = *pcVar6;
  *DAT_000089b4 = 1;
  *DAT_000089bc = 1;
  if (cVar2 == '\0') {
    uVar9 = *puVar7;
  }
  else {
    *pcVar6 = '\0';
    FUN_00008810();
    FUN_0000c744();
    uVar9 = *puVar7;
  }
  iVar8 = FUN_00018ce4(0);
  if (5 < (int)uVar9) {
    uVar9 = 6;
  }
  iVar1 = 1 << (uVar9 & 0xff);
  uVar9 = FUN_0000d5bc();
  if (iVar1 < 0x3d) {
    iVar8 = iVar8 + iVar1;
  }
  else {
    iVar8 = iVar8 + 0x3c;
  }
  *piVar4 = iVar8 + (uVar9 & 3);
  return;
}


// ---- FUN_000089c8 @ 000089c8 ----

void FUN_000089c8(void)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined2 *puVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = FUN_0000f204();
  if (iVar8 < 1) {
    FUN_0000f4e4();
  }
  FUN_000083d0();
  FUN_00008390();
  piVar3 = DAT_0000897c;
  *DAT_00008978 = 0;
  piVar4 = DAT_00008984;
  iVar8 = *piVar3;
  *DAT_00008980 = 0;
  puVar5 = DAT_00008988;
  *piVar4 = 0;
  *puVar5 = 0;
  *DAT_0000898c = 0;
  *DAT_00008990 = 0;
  *DAT_00008994 = 0;
  *DAT_00008998 = 0;
  *DAT_0000899c = 0;
  if (iVar8 != -1) {
    FUN_00019610();
  }
  *piVar3 = -1;
  *DAT_000089a0 = 0;
  FUN_00019b40(DAT_000089a4,0,0x20);
  FUN_00019b40(DAT_000089a8,0,0xc);
  pcVar6 = DAT_000089b0;
  *DAT_000089ac = 0;
  puVar7 = DAT_000089b8;
  cVar2 = *pcVar6;
  *DAT_000089b4 = 1;
  *DAT_000089bc = 1;
  if (cVar2 == '\0') {
    uVar9 = *puVar7;
  }
  else {
    *pcVar6 = '\0';
    FUN_00008810();
    FUN_0000c744();
    uVar9 = *puVar7;
  }
  iVar8 = FUN_00018ce4(0);
  if (5 < (int)uVar9) {
    uVar9 = 6;
  }
  iVar1 = 1 << (uVar9 & 0xff);
  uVar9 = FUN_0000d5bc();
  if (iVar1 < 0x3d) {
    iVar8 = iVar8 + iVar1;
  }
  else {
    iVar8 = iVar8 + 0x3c;
  }
  *piVar4 = iVar8 + (uVar9 & 3);
  return;
}


// ---- FUN_000089ec @ 000089ec ----

void FUN_000089ec(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00008a44;
  if (*DAT_00008a3c == 2 || *DAT_00008a3c == 0) {
    return;
  }
  if (*DAT_00008a40 != 0) {
    return;
  }
  if (*DAT_00008a44 == 0) {
    return;
  }
  iVar2 = FUN_00018ce4();
  if (iVar2 <= *piVar1) {
    return;
  }
  FUN_000089c8();
  return;
}


// ---- FUN_00008a48 @ 00008a48 ----

void FUN_00008a48(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  uint uVar5;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar6;
  
  uVar4 = *DAT_00008b20;
  uVar5 = *DAT_00008b24;
  uVar6 = uVar4 + 1;
  *DAT_00008b20 = uVar6;
  piVar2 = DAT_00008b28;
  if ((uVar5 != 0) && (1 < *(int *)(uVar5 + 4))) {
    FUN_00018838(*DAT_00008b28 + 1);
    *piVar2 = extraout_r1;
    uVar5 = extraout_r3;
  }
  piVar2 = DAT_00008b2c;
  if ((int)uVar6 < 4) {
    if ((int)uVar6 < 6) {
      uVar5 = uVar6;
    }
    if ((int)(uVar4 - 5) < 0 == SBORROW4(uVar6,6)) {
      uVar5 = 6;
    }
  }
  else {
    *DAT_00008b20 = 0;
    *DAT_00008b30 = 0;
    *DAT_00008b34 = 0;
    *DAT_00008b38 = 0;
    *DAT_00008b3c = 0;
    FUN_00008810();
    FUN_0000c744();
    uVar5 = extraout_r3_00;
    if ((int)uVar6 < 6) {
      uVar5 = uVar6;
    }
    if ((int)(uVar4 - 5) < 0 == SBORROW4(uVar6,6)) {
      uVar5 = 6;
    }
  }
  iVar1 = 1 << (uVar5 & 0xff);
  iVar3 = FUN_00018ce4(0);
  uVar5 = FUN_0000d5bc();
  if (iVar1 < 0x3d) {
    iVar3 = iVar3 + iVar1;
  }
  else {
    iVar3 = iVar3 + 0x3c;
  }
  *piVar2 = iVar3 + (uVar5 & 3);
  return;
}


// ---- FUN_00008b40 @ 00008b40 ----

void FUN_00008b40(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  piVar1 = DAT_00008bdc;
  *DAT_00008bd8 = 0;
  iVar2 = *piVar1;
  *DAT_00008be0 = 0;
  *DAT_00008be4 = 0;
  if (iVar2 != -1) {
    FUN_00019610();
    *piVar1 = -1;
  }
  piVar1 = DAT_00008be8;
  iVar4 = *DAT_00008be8;
  *DAT_00008bec = 0;
  *piVar1 = iVar4 + 1;
  iVar2 = DAT_00008bf0;
  if (0x18 < iVar4 + 1) {
    *piVar1 = 0;
    *(undefined2 *)(iVar2 + 2) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
    FUN_0000c744();
    FUN_00008a48();
    return;
  }
  uVar3 = FUN_00018ce4(0);
  *DAT_00008bf4 = uVar3;
  return;
}


// ---- FUN_00008bf8 @ 00008bf8 ----

void FUN_00008bf8(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 local_11 [5];
  
  piVar1 = DAT_00008c60;
  if (*DAT_00008c60 != -1) {
    local_11[0] = 0x56;
    do {
      iVar2 = FUN_00019380(*piVar1,local_11,1);
      if (-1 < iVar2) break;
      piVar3 = (int *)FUN_00019aec();
    } while (*piVar3 == 4);
    FUN_00019610(*piVar1);
    *piVar1 = -1;
  }
  return;
}


// ---- FUN_00008c64 @ 00008c64 ----

undefined4 FUN_00008c64(void)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = FUN_00018c98(1,local_10);
  if (iVar1 != 0) {
    local_10[0] = FUN_00018ce4(0);
  }
  return local_10[0];
}


// ---- FUN_00008c94 @ 00008c94 ----

void FUN_00008c94(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = FUN_00008c64();
  piVar3 = DAT_00008d58;
  iVar2 = DAT_00008d50;
  iVar6 = 0;
  *DAT_00008d54 = iVar4 + 0x1e;
  do {
    iVar4 = *piVar3;
    piVar1 = (int *)(iVar6 + iVar2);
    iVar6 = iVar6 + 4;
    if (iVar4 != 0) {
      iVar5 = *piVar1 * 0x44;
      iVar4 = iVar4 + iVar5;
      if ((0 < *(int *)(iVar4 + 0x40)) &&
         ((iVar4 = FUN_00018b64(iVar4,DAT_00008d5c), iVar4 != -1 ||
          (iVar4 = FUN_00018b64(iVar5 + *piVar3,DAT_00008d60), iVar4 != -1)))) {
        FUN_000192a8(iVar4,2,1);
        *DAT_00008d64 = iVar4;
        *DAT_00008d68 = 0;
        return;
      }
    }
    if (iVar6 == 0x10) {
      return;
    }
  } while( true );
}


// ---- FUN_00008d6c @ 00008d6c ----

void FUN_00008d6c(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_20;
  undefined1 local_19 [5];
  
  if (*DAT_00008e58 < 0) {
    iVar3 = FUN_00008c64();
    if ((*DAT_00008e5c == 0) || (*DAT_00008e5c <= iVar3)) {
      FUN_00008c94();
    }
    if (*DAT_00008e58 < 0) {
      return;
    }
  }
  iVar3 = FUN_00008c64();
  uVar2 = DAT_00008e64;
  piVar1 = DAT_00008e58;
  if ((*DAT_00008e60 == 0) || (*DAT_00008e60 <= iVar3)) {
    iVar4 = *DAT_00008e58;
    *DAT_00008e60 = iVar3 + 5;
    local_20 = 0;
    iVar4 = FUN_00019440(iVar4,uVar2,&local_20);
    if (iVar4 != 0) {
      local_19[0] = 0;
      do {
        iVar4 = FUN_00019380(*piVar1,local_19,1);
        if (-1 < iVar4) {
          if (iVar4 == 1) {
            return;
          }
          break;
        }
        piVar5 = (int *)FUN_00019aec();
      } while (*piVar5 == 4);
      FUN_00008bf8();
      *DAT_00008e5c = iVar3 + 0x1e;
    }
  }
  return;
}


// ---- FUN_00008e68 @ 00008e68 ----

void FUN_00008e68(void)

{
  *DAT_00008ea0 = 0xffffffff;
  *DAT_00008ea4 = 0;
  *DAT_00008ea8 = 0;
  FUN_00008c94();
  FUN_00008d6c();
  return;
}


// ---- FUN_00008eac @ 00008eac ----

/* WARNING: Control flow encountered bad instruction data */

void FUN_00008eac(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = piRam00008f08;
  FUN_00008bf8();
  FUN_00013e9c();
  if (*piVar1 != -1) {
    FUN_00019610();
    *piVar1 = -1;
  }
  piVar1 = DAT_00008f0c;
  if (*DAT_00008f0c != -1) {
    FUN_00019610();
    *piVar1 = -1;
  }
  FUN_0000f4e4();
  FUN_00012394();
  FUN_00019508(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ---- FUN_00008f10 @ 00008f10 ----

void FUN_00008f10(void)

{
  undefined4 *puVar1;
  int iVar2;
  char local_11;
  
  puVar1 = DAT_00008f84;
  iVar2 = FUN_00019dcc(*DAT_00008f84,0,0);
  if (iVar2 != -1) {
    local_11 = '\0';
    FUN_00019f24(iVar2,&local_11,1,0x40);
    FUN_00019610(iVar2);
    if (local_11 == 'R') {
      FUN_00019610(*puVar1);
      *puVar1 = 0xffffffff;
      FUN_00008eac(0);
    }
  }
  return;
}


// ---- FUN_00008f88 @ 00008f88 ----

void FUN_00008f88(void)

{
  int iVar1;
  uint uVar2;
  uint local_98 [32];
  undefined4 local_18;
  undefined4 uStack_14;
  
  uVar2 = *DAT_00009044;
  local_18 = *DAT_00009040;
  uStack_14 = DAT_00009040[1];
  if (uVar2 != 0xffffffff) {
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + (int)local_98) = 0;
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x80);
    local_98[uVar2 >> 5] = local_98[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
    iVar1 = FUN_00018f00(uVar2 + 1,local_98,0,0,&local_18);
    if (0 < iVar1) {
      if ((local_98[*DAT_00009044 >> 5] >> (*DAT_00009044 & 0x1f) & 1) != 0) {
        FUN_00008f10();
      }
    }
  }
  return;
}


// ---- FUN_00009048 @ 00009048 ----

int FUN_00009048(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint local_b0 [32];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  iVar3 = 0;
  do {
    do {
      while( true ) {
        if (param_3 <= iVar3) {
          return iVar3;
        }
        iVar1 = FUN_00019f98(param_1,param_2 + iVar3,param_3 - iVar3,0x4000);
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          return -1;
        }
        iVar3 = iVar3 + iVar1;
      }
      piVar2 = (int *)FUN_00019aec();
    } while (*piVar2 == 4);
    if (*piVar2 != 0xb) {
      return -1;
    }
    local_30 = *DAT_00009134;
    uStack_2c = DAT_00009134[1];
    FUN_00008d6c();
    FUN_00008f88();
    iVar1 = 0;
    do {
      *(undefined4 *)(iVar1 + (int)local_b0) = 0;
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x80);
    local_b0[param_1 >> 5] = local_b0[param_1 >> 5] | 1 << (param_1 & 0x1f);
    iVar1 = FUN_00018f00(param_1 + 1,0,local_b0,0,&local_30);
  } while (0 < iVar1);
  return -1;
}


// ---- FUN_00009138 @ 00009138 ----

void FUN_00009138(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3f [51];
  
  FUN_00019b40(auStack_3f,0,0x2f);
  iVar1 = FUN_00008248(auStack_3f,7,0);
  FUN_00008304(auStack_3f,iVar1);
  iVar2 = FUN_00009048(*DAT_000091c0,auStack_3f,iVar1);
  if (iVar2 == iVar1) {
    *DAT_000091c4 = *DAT_000091c4 + 1;
    uVar3 = FUN_00018ce4(0);
    *DAT_000091c8 = uVar3;
  }
  else {
    FUN_000089c8();
  }
  return;
}


// ---- FUN_000091cc @ 000091cc ----

void FUN_000091cc(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_76 [47];
  char local_47 [51];
  
  iVar3 = FUN_00008490(1,local_47);
  piVar2 = DAT_00009578;
  puVar1 = DAT_00009574;
  if (iVar3 == 0) {
    return;
  }
  if (iVar3 < 0) {
LAB_00009568:
    FUN_000089c8();
    return;
  }
  if (local_47[0] == '\n') {
    *DAT_00009574 = *DAT_00009574 + 1;
    *DAT_0000957c = 0;
    *DAT_00009580 = 0;
    *DAT_00009584 = 0;
    FUN_00008390();
    FUN_000083d0();
    iVar3 = *piVar2;
    *DAT_00009588 = 0;
    *DAT_0000958c = 0;
    *DAT_00009590 = 0;
    *DAT_00009594 = 0;
    if (iVar3 != -1) {
      FUN_00019610();
    }
    *piVar2 = -1;
    *DAT_00009598 = 0;
    FUN_00019b40(DAT_0000959c,0,0x20);
    FUN_00019b40(DAT_000095a0,0,0xc);
    uVar5 = *puVar1;
    if (5 < (int)uVar5) {
      uVar5 = 6;
    }
    iVar3 = 1 << (uVar5 & 0xff);
    iVar7 = iVar3;
    if (iVar3 < 2) {
      iVar7 = 2;
    }
    *DAT_000095a4 = 1;
    *DAT_000095a8 = '\0';
    *DAT_000095ac = 1;
    if ((1 < iVar3) && (4 < iVar7)) {
      iVar7 = 5;
    }
    iVar3 = FUN_00018ce4(0);
    uVar5 = FUN_0000d5bc();
    puVar1 = DAT_00009574;
    uVar6 = *DAT_00009574;
    *DAT_000095b0 = iVar3 + iVar7 + (uVar5 & 1);
    if ((int)uVar6 < 0x3d) {
      return;
    }
    *puVar1 = 0x3c;
    return;
  }
  if (*DAT_00009598 != 2) goto LAB_00009568;
  if (local_47[0] == '\x03') {
    iVar3 = FUN_000081d8(local_47,0);
    if (iVar3 != 0) {
      FUN_00009138();
      if (*DAT_000095a8 == '\0') {
        return;
      }
      *DAT_000095a8 = '\0';
      return;
    }
    goto LAB_00009568;
  }
  if (local_47[0] == '\b') {
    iVar3 = FUN_000081d8(local_47,0);
    if (iVar3 == 0) goto LAB_00009568;
    FUN_00019b40(auStack_76,0,0x2f);
    iVar3 = FUN_00008248(auStack_76,9,0);
    FUN_00008304(auStack_76,iVar3);
    iVar7 = FUN_00009048(*DAT_00009578,auStack_76,iVar3);
    if (iVar7 != iVar3) goto LAB_00009568;
  }
  else {
    if (local_47[0] == '\x02') {
      iVar3 = FUN_000081d8(local_47,0);
      if (iVar3 != 0) {
        FUN_00008eac(0);
        return;
      }
      goto LAB_00009568;
    }
    if (local_47[0] == '\f') {
      iVar3 = FUN_000081d8(local_47,0);
      if (iVar3 == 0) goto LAB_00009568;
      FUN_0000f4e4();
      goto LAB_000094d8;
    }
    if (local_47[0] != '\r') {
      if ((local_47[0] == '\x01') && (uVar5 = FUN_000081c0(local_47), uVar5 != 0 && uVar5 < 0x2001))
      {
        iVar3 = FUN_0001a29c();
        *DAT_000095bc = iVar3;
        if (iVar3 != 0) {
          *DAT_000095c0 = local_47[0];
          *DAT_000095c4 = (short)uVar5;
          *DAT_000095c8 = 0;
          iVar3 = FUN_00018ce4(0);
          *DAT_000095cc = iVar3 + 0x78;
          FUN_000086f0();
          return;
        }
      }
      goto LAB_00009568;
    }
    uVar5 = FUN_000081c0(local_47);
    uVar6 = uVar5 >> 8 & 3;
    if (((uVar5 & DAT_000095b4) != 0 || uVar6 == 0) || ((uVar5 & 3 & ~uVar6) != 0))
    goto LAB_00009568;
    FUN_000157ac();
    FUN_00019b40(auStack_76,0,0x2f);
    uVar5 = FUN_00013dac();
    iVar3 = FUN_00008248(auStack_76,0xe,uVar5 & 3);
    FUN_00008304(auStack_76,iVar3);
    iVar7 = FUN_00009048(*DAT_00009578,auStack_76,iVar3);
    if (iVar7 != iVar3) goto LAB_00009568;
  }
  *DAT_000095a4 = *DAT_000095a4 + 1;
LAB_000094d8:
  uVar4 = FUN_00018ce4(0);
  *DAT_000095b8 = uVar4;
  return;
}


// ---- FUN_000095d0 @ 000095d0 ----

void FUN_000095d0(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_77 [47];
  undefined1 auStack_48 [32];
  undefined1 auStack_28 [12];
  
  pcVar2 = DAT_00009734;
  iVar4 = FUN_00019be0(DAT_00009734);
  if ((iVar4 != 0 && iVar4 < 0xf) && (uVar9 = iVar4 + 8, (int)uVar9 < 0x21)) {
    FUN_00019b40(auStack_77,0,0x2f);
    iVar5 = FUN_00008248(auStack_77,5,uVar9 & 0xffff);
    puVar3 = DAT_00009738;
    FUN_00008304(auStack_77,iVar5);
    iVar6 = FUN_00009048(*puVar3,auStack_77,iVar5);
    if ((iVar6 == iVar5) && (cVar1 = *pcVar2, *DAT_0000973c = *DAT_0000973c + 1, cVar1 != '\0')) {
      thunk_FUN_0001da00(auStack_48,pcVar2,iVar4);
      FUN_00011f28(auStack_28);
      thunk_FUN_0001da00(auStack_48 + iVar4,auStack_28,8);
      FUN_000082c8(auStack_48,auStack_48,uVar9);
      uVar7 = FUN_00009048(*puVar3,auStack_48,uVar9);
      if (uVar7 == uVar9) {
        *DAT_0000973c = *DAT_0000973c + 1;
        *DAT_00009740 = 2;
        *DAT_00009744 = 0;
        uVar8 = FUN_00018ce4(0);
        *DAT_00009748 = 1;
        *DAT_0000974c = 0;
        *DAT_00009750 = uVar8;
        FUN_00008310();
        return;
      }
    }
  }
  FUN_000089c8();
  return;
}


// ---- FUN_00009754 @ 00009754 ----

void FUN_00009754(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3f [51];
  
  FUN_00019b40(auStack_3f,0,0x2f);
  iVar1 = FUN_00008248(auStack_3f,4,0);
  FUN_00008304(auStack_3f,iVar1);
  iVar2 = FUN_00009048(*DAT_000097cc,auStack_3f,iVar1);
  if (iVar2 == iVar1) {
    *DAT_000097d0 = *DAT_000097d0 + 1;
  }
  else {
    FUN_000089c8();
  }
  return;
}


// ---- FUN_000097d4 @ 000097d4 ----

void FUN_000097d4(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3f [47];
  
  FUN_00019b40(auStack_3f,0,0x2f);
  iVar1 = FUN_00008248(auStack_3f,6,0);
  *DAT_00009874 = 0;
  *DAT_00009878 = 0;
  *DAT_0000987c = 0;
  FUN_00008390();
  FUN_000083d0();
  iVar2 = FUN_00009048(*DAT_00009880,auStack_3f,iVar1);
  if (iVar2 == iVar1) {
    *DAT_00009884 = 1;
    iVar1 = FUN_00018ce4(0);
    *DAT_00009888 = iVar1 + 0x78;
  }
  else {
    FUN_000089c8();
  }
  return;
}


// ---- FUN_0000988c @ 0000988c ----

void FUN_0000988c(void)

{
  uint *puVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int *piVar8;
  int extraout_r2;
  uint uVar9;
  int iVar10;
  uint extraout_r3;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  uint local_240;
  int local_23c;
  uint auStack_234 [32];
  uint local_1b4 [32];
  int local_134 [32];
  ushort local_b4 [32];
  int local_74 [8];
  undefined4 local_54;
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 local_40;
  ushort local_3c [4];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int iStack_28;
  
  piVar12 = DAT_0000a028;
  puVar4 = DAT_0000a024;
  if (DAT_0000a024[1] == 0) {
    if (*DAT_0000a028 == 0) {
      iVar6 = FUN_0000cbec();
      *piVar12 = iVar6;
    }
    piVar8 = DAT_0000a030;
    piVar12 = (int *)*piVar12;
    if ((piVar12 == (int *)0x0) || (piVar12[1] == 0)) {
      uVar9 = *DAT_0000a02c;
      if (5 < (int)uVar9) {
        uVar9 = 6;
      }
      iVar6 = 1 << (uVar9 & 0xff);
      iVar7 = FUN_00018ce4(0);
      uVar9 = FUN_0000d5bc();
      if (iVar6 < 0x3d) {
        iVar7 = iVar7 + iVar6;
      }
      else {
        iVar7 = iVar7 + 0x3c;
      }
      uVar9 = uVar9 & 3;
      goto LAB_00009fa4;
    }
    *(undefined2 *)puVar4 = 2;
    FUN_00018838(*piVar8);
    puVar4[1] = *(undefined4 *)(*piVar12 + extraout_r1 * 4);
  }
  piVar8 = DAT_0000a038;
  piVar12 = DAT_0000a034;
  if (((*DAT_0000a034 != 0) && (*DAT_0000a030 == 0)) &&
     ((*DAT_0000a038 == 0 || (iVar6 = FUN_00018ce4(0), iVar6 - *piVar8 < 300)))) {
    piVar8 = (int *)*DAT_0000a028;
    if (piVar8 != (int *)0x0) {
      iVar7 = *piVar12;
      for (iVar6 = 0; iVar6 != piVar8[1]; iVar6 = iVar6 + 1) {
        if (*(int *)(*piVar8 + iVar6 * 4) == iVar7) {
          *DAT_0000a030 = iVar6;
          DAT_0000a024[1] = iVar7;
          goto LAB_000099e0;
        }
      }
    }
    *DAT_0000a034 = 0;
    *DAT_0000a038 = 0;
    *DAT_0000a03c = 0;
  }
LAB_000099e0:
  iVar6 = DAT_0000a024[1];
  if (iVar6 != 0) {
    local_74[0] = iVar6;
  }
  local_240 = (uint)(iVar6 != 0);
  piVar12 = (int *)*DAT_0000a028;
  if ((piVar12 != (int *)0x0) && (iVar6 = piVar12[1], 0 < iVar6)) {
    iVar7 = 0;
    iVar16 = *DAT_0000a030;
    while( true ) {
      bVar18 = SBORROW4(local_240,7);
      iVar10 = local_240 - 7;
      if ((int)local_240 < 8) {
        bVar18 = SBORROW4(iVar7,iVar6);
        iVar10 = iVar7 - iVar6;
      }
      if (iVar10 < 0 == bVar18) break;
      FUN_00018838(iVar7 + iVar16,iVar6);
      iVar10 = *(int *)(*piVar12 + extraout_r1_00 * 4);
      if (iVar10 != 0) {
        iVar17 = 0;
        do {
          if ((int)local_240 <= iVar17) {
            local_74[local_240] = iVar10;
            local_240 = local_240 + 1;
            break;
          }
          piVar8 = local_74 + iVar17;
          iVar17 = iVar17 + 1;
        } while (*piVar8 != iVar10);
      }
      iVar7 = iVar7 + 1;
    }
  }
  iVar6 = 0;
  do {
    *(undefined4 *)((int)local_1b4 + iVar6) = 0xffffffff;
    iVar6 = iVar6 + 4;
  } while (iVar6 != 0x80);
  iVar6 = 0;
  iVar7 = 0;
  local_23c = 0;
  while( true ) {
    bVar18 = SBORROW4(iVar6,0x1f);
    iVar16 = iVar6 + -0x1f;
    if (iVar6 < 0x20) {
      bVar18 = SBORROW4(iVar7,local_240);
      iVar16 = iVar7 - local_240;
    }
    if (iVar16 < 0 == bVar18) break;
    piVar12 = (int *)0x1;
    iVar16 = 0;
LAB_00009bec:
    bVar19 = SBORROW4(iVar16,3);
    iVar10 = iVar16 + -3;
    bVar18 = iVar16 == 3;
    if (iVar16 < 4) {
      bVar19 = SBORROW4(iVar6,0x1f);
      iVar10 = iVar6 + -0x1f;
      bVar18 = iVar6 == 0x1f;
    }
    if (bVar18 || iVar10 < 0 != bVar19) {
      piVar12 = (int *)FUN_0000bf10(piVar12);
      iVar17 = local_23c + 1;
      iVar10 = extraout_r2;
      if (iVar17 < 0x65) {
        iVar10 = 0;
      }
      if (iVar17 != 100 && local_23c + -99 < 0 == SBORROW4(iVar17,100)) {
        iVar7 = 0;
        while (iVar7 < iVar6) {
          puVar1 = local_1b4 + iVar7;
          iVar7 = iVar7 + 1;
          if (-1 < (int)*puVar1) {
            FUN_00019610();
          }
        }
        goto LAB_00009c20;
      }
      do {
        local_23c = iVar17;
        if (iVar16 <= iVar10) {
          uVar3 = (ushort)piVar12;
          local_3c[iVar16] = uVar3;
          uVar9 = FUN_0001a054(2,1,0);
          local_1b4[iVar6] = uVar9;
          if ((int)uVar9 < 0) {
            local_1b4[iVar6] = 0xffffffff;
            piVar12 = (int *)FUN_00019aec();
            if (*piVar12 - 0x17U < 2) {
              iVar7 = 0;
              while (iVar7 < iVar6) {
                puVar1 = local_1b4 + iVar7;
                iVar7 = iVar7 + 1;
                if (-1 < (int)*puVar1) {
                  FUN_00019610();
                }
              }
              goto LAB_00009c20;
            }
          }
          else {
            uVar15 = FUN_000192a8(uVar9,3,0);
            puVar4 = DAT_0000a024;
            iVar16 = iVar16 + 1;
            FUN_000192a8(uVar9,4,uVar15 | 0x800);
            iVar10 = local_74[iVar7];
            local_54 = *puVar4;
            local_50 = puVar4[1];
            uStack_4c = puVar4[2];
            uStack_48 = puVar4[3];
            local_54 = CONCAT22((ushort)(((uint)piVar12 & 0xffff) >> 8) |
                                (ushort)(((uint)piVar12 & 0xff) << 8),2);
            local_50 = iVar10;
            FUN_00019e3c(local_1b4[iVar6],&local_54,0x10);
            piVar12 = &iStack_28;
            local_b4[iVar6] = uVar3;
            local_134[iVar6] = iVar10;
            iVar6 = iVar6 + 1;
          }
          break;
        }
        puVar2 = local_3c + iVar10;
        iVar10 = iVar10 + 1;
      } while ((uint)*puVar2 != ((uint)piVar12 & 0xffff));
      goto LAB_00009bec;
    }
    iVar7 = iVar7 + 1;
  }
  if (iVar6 == 0) {
LAB_00009c20:
    FUN_00008a48();
    return;
  }
  iVar7 = FUN_00018ce4();
LAB_00009e68:
  iVar16 = FUN_00018ce4(0);
  if (iVar16 < iVar7 + 6) {
    FUN_00008d6c();
    FUN_00008f88();
    iVar16 = 0;
    do {
      iVar10 = iVar16 + 4;
      *(undefined4 *)((int)auStack_234 + iVar16) = 0;
      iVar16 = iVar10;
    } while (iVar10 != 0x80);
    uVar9 = 0xffffffff;
    iVar10 = 0;
    iVar16 = 0;
    while (iVar17 = iVar16 + 1, iVar16 < iVar6) {
      uVar15 = *(uint *)((int)local_1b4 + iVar10);
      iVar10 = iVar10 + 4;
      iVar16 = iVar17;
      if (-1 < (int)uVar15) {
        if ((int)uVar9 < (int)uVar15) {
          uVar9 = uVar15;
        }
        auStack_234[uVar15 >> 5] = auStack_234[uVar15 >> 5] | 1 << (uVar15 & 0x1f);
      }
    }
    if ((int)uVar9 < 0) goto LAB_00009e78;
    iVar10 = 0;
    local_44 = 1;
    local_40 = 0;
    iVar16 = FUN_00018f00(uVar9 + 1,0,auStack_234,0,&local_44);
    if (0 < iVar16) {
      iVar16 = 0;
LAB_00009e60:
      if (iVar10 < iVar6) {
        local_2c = 0;
        local_30 = 4;
        local_34 = 1;
        uVar9 = *(uint *)((int)local_1b4 + iVar16);
        if (((int)uVar9 < 0) || ((auStack_234[uVar9 >> 5] >> (uVar9 & 0x1f) & 1) == 0))
        goto LAB_00009e58;
        iVar17 = FUN_00019eac(uVar9,1,4,&local_2c,&local_30);
        puVar5 = DAT_0000a040;
        puVar4 = DAT_0000a024;
        if ((iVar17 != 0) || (local_2c != 0)) {
          FUN_00019610(*(undefined4 *)((int)local_1b4 + iVar16));
          *(undefined4 *)((int)local_1b4 + iVar16) = 0xffffffff;
          goto LAB_00009e58;
        }
        uVar3 = local_b4[iVar10];
        uVar13 = *(undefined4 *)((int)local_1b4 + iVar16);
        uVar14 = *(undefined4 *)((int)local_134 + iVar16);
        *(undefined4 *)((int)local_1b4 + iVar16) = 0xffffffff;
        *(ushort *)((int)DAT_0000a024 + 2) = uVar3 >> 8 | uVar3 << 8;
        *puVar5 = uVar13;
        puVar4[1] = uVar14;
        FUN_0001a010(uVar13,1,9,&local_34,4);
        iVar7 = 0;
        while (iVar7 < iVar6) {
          puVar1 = local_1b4 + iVar7;
          iVar7 = iVar7 + 1;
          if (-1 < (int)*puVar1) {
            FUN_00019610();
          }
        }
        *DAT_0000a044 = 0;
        *DAT_0000a048 = 0;
        *DAT_0000a04c = 0;
        FUN_00008310();
        uVar3 = *(ushort *)((int)DAT_0000a024 + 2);
        *DAT_0000a034 = DAT_0000a024[1];
        *DAT_0000a03c = uVar3 >> 8 | uVar3 << 8;
        iVar6 = FUN_00018ce4(0);
        *DAT_0000a038 = iVar6;
        FUN_000097d4();
        bVar18 = true;
        goto LAB_00009ea4;
      }
    }
    goto LAB_00009e68;
  }
LAB_00009e78:
  iVar7 = 0;
  while (iVar7 < iVar6) {
    puVar1 = local_1b4 + iVar7;
    iVar7 = iVar7 + 1;
    if (-1 < (int)*puVar1) {
      FUN_00019610();
    }
  }
  bVar18 = false;
LAB_00009ea4:
  puVar5 = DAT_0000a050;
  puVar4 = DAT_0000a024;
  if (bVar18) {
    return;
  }
  *(undefined2 *)((int)DAT_0000a024 + 2) = 0;
  puVar4[1] = 0;
  *puVar5 = 0;
  FUN_0000c744();
  piVar12 = DAT_0000a030;
  iVar6 = *DAT_0000a028;
  if ((iVar6 == 0) || (*(int *)(iVar6 + 4) < 2)) {
    *DAT_0000a030 = 0;
  }
  else {
    FUN_00018838(local_240 + *DAT_0000a030);
    *piVar12 = extraout_r1_01;
  }
  uVar9 = *DAT_0000a02c;
  uVar15 = uVar9 + 1;
  *DAT_0000a02c = uVar15;
  if ((((iVar6 != 0) && (1 < *(int *)(iVar6 + 4))) && (*DAT_0000a030 != 0)) && ((int)uVar15 < 4)) {
    iVar6 = FUN_00018ce4(0);
    *DAT_0000a054 = iVar6;
    return;
  }
  *DAT_0000a02c = 0;
  *DAT_0000a034 = 0;
  *DAT_0000a03c = 0;
  *DAT_0000a038 = 0;
  FUN_00008810();
  FUN_0000c744();
  uVar11 = extraout_r3;
  if ((int)uVar15 < 3) {
    uVar11 = uVar15;
  }
  if ((int)(uVar9 - 2) < 0 == SBORROW4(uVar15,3)) {
    uVar11 = 3;
  }
  iVar6 = 1 << (uVar11 & 0xff);
  iVar7 = FUN_00018ce4(0);
  uVar9 = FUN_0000d5bc();
  if (iVar6 < 9) {
    iVar7 = iVar7 + iVar6;
  }
  else {
    iVar7 = iVar7 + 8;
  }
  uVar9 = uVar9 & 1;
LAB_00009fa4:
  *DAT_0000a054 = iVar7 + uVar9;
  return;
LAB_00009e58:
  iVar10 = iVar10 + 1;
  iVar16 = iVar16 + 4;
  goto LAB_00009e60;
}


// ---- FUN_0000a058 @ 0000a058 ----

void FUN_0000a058(void)

{
  byte *pbVar1;
  byte *pbVar2;
  uint *puVar3;
  int *piVar4;
  ushort *puVar5;
  ushort *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined1 auStack_470 [6];
  undefined1 auStack_46a [32];
  undefined1 auStack_44a [32];
  undefined1 auStack_42a [32];
  undefined1 auStack_40a [42];
  uint auStack_3e0 [32];
  uint auStack_360 [32];
  undefined1 auStack_2e0 [118];
  undefined1 auStack_26a [8];
  undefined1 auStack_262 [32];
  undefined1 auStack_242 [32];
  undefined1 auStack_222 [32];
  undefined1 auStack_202 [8];
  undefined1 auStack_1fa [32];
  undefined1 auStack_1da [32];
  undefined1 auStack_1ba [32];
  undefined1 auStack_19a [16];
  undefined1 auStack_18a [47];
  char local_15b [47];
  byte abStack_12c [32];
  undefined1 auStack_10c [32];
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [32];
  undefined1 auStack_ac [32];
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [32];
  byte local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
LAB_0000a9f0:
  do {
    if (*DAT_0000aadc != 0) {
      return;
    }
    FUN_00015380();
    FUN_00013c60();
    FUN_00008d6c();
    iVar10 = 0;
    do {
      *(undefined4 *)((int)auStack_360 + iVar10) = 0;
      iVar10 = iVar10 + 4;
    } while (iVar10 != 0x80);
    iVar10 = 0;
    do {
      *(undefined4 *)((int)auStack_3e0 + iVar10) = 0;
      iVar10 = iVar10 + 4;
    } while (iVar10 != 0x80);
    if (*DAT_0000aacc == 0xffffffff) {
      iVar10 = FUN_00018ce4(0);
      if (*DAT_0000aad0 != 0) {
        if (iVar10 < *DAT_0000aad0) goto LAB_0000a14c;
        *DAT_0000aad0 = 0;
      }
      FUN_0000988c();
    }
LAB_0000a14c:
    puVar3 = DAT_0000aad8;
    uVar12 = *DAT_0000aacc;
    if (uVar12 != 0xffffffff) {
      uVar11 = uVar12 >> 5;
      if (*DAT_0000aad4 == 0) {
        auStack_360[uVar11] = auStack_360[uVar11] | 1 << (uVar12 & 0x1f);
      }
      else {
        auStack_3e0[uVar11] = auStack_3e0[uVar11] | 1 << (uVar12 & 0x1f);
      }
    }
    uVar11 = *DAT_0000aad8;
    if (uVar11 != 0xffffffff) {
      auStack_360[uVar11 >> 5] = auStack_360[uVar11 >> 5] | 1 << (uVar11 & 0x1f);
    }
    FUN_00018ce4(0);
    if ((int)uVar12 < (int)uVar11) {
      uVar12 = uVar11;
    }
    local_3c = 1;
    local_38 = 0;
    iVar10 = FUN_00018f00((uVar12 & ~((int)uVar12 >> 0x1f)) + 1,auStack_360,auStack_3e0,0,&local_3c)
    ;
    if (iVar10 == -1) {
      if (*DAT_0000aadc != 0) {
        return;
      }
      piVar7 = (int *)FUN_00019aec();
      if (*piVar7 != 4) {
        FUN_0001b7e8(1);
      }
      goto LAB_0000a9f0;
    }
    if (*DAT_0000aadc != 0) {
      return;
    }
    uVar12 = *puVar3;
    if ((uVar12 != 0xffffffff) && ((auStack_360[uVar12 >> 5] >> (uVar12 & 0x1f) & 1) != 0)) {
      FUN_00008f10();
    }
    piVar7 = DAT_0000aae0;
    if (*DAT_0000aacc == 0xffffffff) {
      FUN_000089ec();
LAB_0000a9ec:
      FUN_0000f10c();
    }
    else {
      if (((*DAT_0000aad4 != 0) && (*DAT_0000aae0 != 0)) &&
         (iVar10 = FUN_00018ce4(0), *piVar7 < iVar10)) {
        FUN_00008b40();
      }
      piVar7 = DAT_0000aad4;
      puVar3 = DAT_0000aacc;
      uVar12 = *DAT_0000aacc;
      if (uVar12 == 0xffffffff) goto LAB_0000a9ec;
      if ((*DAT_0000aad4 == 0) || ((auStack_3e0[uVar12 >> 5] >> (uVar12 & 0x1f) & 1) == 0)) {
LAB_0000a3b8:
        piVar7 = DAT_0000aae8;
        puVar3 = DAT_0000aacc;
        if (((*DAT_0000aad4 == 0) && (uVar12 = *DAT_0000aacc, uVar12 != 0xffffffff)) &&
           ((auStack_360[uVar12 >> 5] >> (uVar12 & 0x1f) & 1) != 0)) {
          if (*DAT_0000aae8 == 1) {
            if ((*DAT_0000aaec != 0) &&
               (iVar10 = FUN_00019be0(), piVar4 = DAT_0000aaf0, 0x1f < iVar10)) {
              iVar10 = *DAT_0000aaf0;
              if (iVar10 == 0) {
                iVar10 = FUN_00008490(0,local_15b);
                if (iVar10 < 1) {
                  if (iVar10 < 0) goto LAB_0000a940;
                }
                else {
                  if ((local_15b[0] != '\v') ||
                     (iVar10 = FUN_000081c0(local_15b), puVar5 = DAT_0000aaf4, iVar10 != 0x50))
                  goto LAB_0000a940;
                  *piVar4 = 1;
                  *puVar5 = 0x50;
                  *DAT_0000aaf8 = 0;
LAB_0000a880:
                  iVar10 = FUN_00018ce4(0);
                  *DAT_0000ab10 = iVar10 + 0x78;
                }
                goto LAB_0000a954;
              }
              if (iVar10 != 1) {
                if (iVar10 == 3) {
                  iVar10 = FUN_00008490(1,local_15b);
                  if (iVar10 != 0) {
                    if (((-1 < iVar10) && (local_15b[0] == '\x04')) &&
                       ((iVar10 = FUN_000081c0(local_15b), iVar10 == 0 &&
                        (FUN_00009754(), *piVar7 != 0)))) {
                      *piVar4 = 4;
                      FUN_00008390();
                      goto LAB_0000a880;
                    }
                    goto LAB_0000a940;
                  }
                }
                else {
                  if (iVar10 == 4) {
                    iVar10 = FUN_00008490(1,local_15b);
                    if (iVar10 == 0) goto LAB_0000a954;
                    if ((((iVar10 < 0) || (local_15b[0] != '\x03')) ||
                        (iVar10 = FUN_000081c0(local_15b), iVar10 != 0)) ||
                       (FUN_00009138(), *piVar7 == 0)) goto LAB_0000a940;
                    *piVar4 = 5;
                  }
                  if ((*piVar4 != 5) || (FUN_000095d0(), *piVar7 == 0)) goto LAB_0000a940;
                }
                goto LAB_0000a954;
              }
              FUN_00019b40(auStack_18a,0,0x2f);
              iVar10 = DAT_0000aafc;
              puVar6 = DAT_0000aaf8;
              puVar5 = DAT_0000aaf4;
              while( true ) {
                uVar12 = (uint)*puVar6;
                if (*puVar5 <= uVar12) break;
                iVar9 = FUN_0000842c(*puVar3,uVar12 + iVar10,*puVar5 - uVar12);
                if (iVar9 < 0) goto LAB_0000a940;
                if (iVar9 == 0) goto LAB_0000a954;
                *puVar6 = *puVar6 + (short)iVar9;
              }
              thunk_FUN_0001da00(auStack_6c,DAT_0000aafc,0x20);
              thunk_FUN_0001da00(auStack_8c,DAT_0000ab20,0x20);
              thunk_FUN_0001da00(local_4c,DAT_0000ab24,0x10);
              thunk_FUN_0001da00(auStack_10c,*DAT_0000aaec,0x20);
              FUN_0000833c(auStack_202,0x22,8);
              thunk_FUN_0001da00(auStack_1fa,auStack_6c,0x20);
              thunk_FUN_0001da00(auStack_1da,auStack_8c,0x20);
              FUN_0001770c(auStack_10c,0x20,auStack_202,0x48,abStack_12c);
              uVar11 = 0;
              uVar12 = uVar11;
              do {
                pbVar1 = local_4c + uVar11;
                pbVar2 = abStack_12c + uVar11;
                uVar11 = uVar11 + 1;
                uVar12 = uVar12 | *pbVar1 ^ *pbVar2;
              } while (uVar11 != 0x10);
              if (uVar12 == 0) {
                iVar10 = FUN_0000d6b8(auStack_ac,0x20);
                if (iVar10 == 0) {
                  FUN_0000d628(auStack_ac,0x20);
                }
                FUN_0001719c(auStack_ac);
                FUN_000171bc(auStack_cc,auStack_ac);
                iVar10 = FUN_000171dc(auStack_ec,auStack_ac,auStack_6c);
                if (iVar10 == 0) {
                  FUN_0000833c(auStack_470,0x20,6);
                  thunk_FUN_0001da00(auStack_46a,auStack_ec,0x20);
                  thunk_FUN_0001da00(auStack_44a,auStack_cc,0x20);
                  thunk_FUN_0001da00(auStack_42a,auStack_6c,0x20);
                  thunk_FUN_0001da00(auStack_40a,auStack_8c,0x20);
                  FUN_00017484(auStack_2e0);
                  FUN_00017678(auStack_2e0,auStack_470,0x86);
                  FUN_000174fc(auStack_2e0,DAT_0000ab00);
                  FUN_0000833c(auStack_470,0x21,6);
                  thunk_FUN_0001da00(auStack_46a,auStack_ec,0x20);
                  thunk_FUN_0001da00(auStack_44a,auStack_cc,0x20);
                  thunk_FUN_0001da00(auStack_42a,auStack_6c,0x20);
                  thunk_FUN_0001da00(auStack_40a,auStack_8c,0x20);
                  FUN_00017484(auStack_2e0);
                  FUN_00017678(auStack_2e0,auStack_470,0x86);
                  FUN_000174fc(auStack_2e0,abStack_12c);
                  thunk_FUN_0001da00(DAT_0000ab04,abStack_12c,0xc);
                  FUN_00019b40(abStack_12c,0,0x20);
                  FUN_00019b40(auStack_470,0,0x90);
                  FUN_00019b40(auStack_ac,0,0x20);
                  FUN_00019b40(auStack_ec,0,0x20);
                  thunk_FUN_0001da00(auStack_1ba,auStack_cc,0x20);
                  FUN_0000833c(auStack_26a,0x23,8);
                  thunk_FUN_0001da00(auStack_262,auStack_cc,0x20);
                  thunk_FUN_0001da00(auStack_242,auStack_6c,0x20);
                  thunk_FUN_0001da00(auStack_222,auStack_8c,0x20);
                  FUN_0001770c(auStack_10c,0x20,auStack_26a,0x68,abStack_12c);
                  thunk_FUN_0001da00(auStack_19a,abStack_12c,0x10);
                  FUN_00019b40(abStack_12c,0,0x20);
                  FUN_00019b40(auStack_10c,0,0x20);
                  iVar10 = FUN_00008248(auStack_18a,0xb,0x30);
                  puVar3 = DAT_0000aacc;
                  iVar9 = FUN_00009048(*DAT_0000aacc,auStack_18a,iVar10);
                  if ((iVar9 == iVar10) &&
                     (iVar10 = FUN_00009048(*puVar3,auStack_1ba,0x30), iVar10 == 0x30)) {
                    *DAT_0000ab08 = 1;
                    *DAT_0000aaf0 = 3;
                    *DAT_0000ab0c = 1;
                    FUN_00008390();
                    goto LAB_0000a880;
                  }
                  goto LAB_0000a940;
                }
                FUN_00019b40(auStack_ac,0,0x20);
                puVar8 = auStack_ec;
              }
              else {
                puVar8 = auStack_10c;
              }
              FUN_00019b40(puVar8,0,0x20);
            }
LAB_0000a940:
            FUN_000089c8();
          }
          else if (*DAT_0000ab14 == 0) {
            if (*DAT_0000aae8 == 2) {
              FUN_000091cc();
            }
          }
          else {
            iVar10 = FUN_000086f0();
            if (iVar10 < 0) {
              iVar10 = FUN_0000f204();
              if (iVar10 < 1) goto LAB_0000a940;
              FUN_000089c0();
            }
          }
        }
LAB_0000a954:
        FUN_000089ec();
        piVar7 = DAT_0000ab18;
        if (((*DAT_0000ab14 == 0) || (*DAT_0000ab18 == 0)) ||
           (iVar10 = FUN_00018ce4(0), iVar10 <= *piVar7)) {
          if (((*DAT_0000aae8 == 2) && (*DAT_0000ab14 == 0)) &&
             ((iVar10 = FUN_0000f204(), iVar10 == 0 &&
              (iVar10 = FUN_00018ce4(), 0x168 < iVar10 - *DAT_0000ab1c)))) goto LAB_0000a9e8;
        }
        else {
          FUN_000083d0();
          iVar10 = FUN_0000f204();
          if (iVar10 < 1) {
LAB_0000a9e8:
            FUN_000089c8();
          }
          else {
            FUN_000089c0();
          }
        }
        goto LAB_0000a9ec;
      }
      *DAT_0000aae4 = 0;
      piVar4 = DAT_0000aae0;
      *piVar7 = 0;
      *piVar4 = 0;
      local_2c[0] = 0;
      local_30 = 4;
      iVar10 = FUN_00019eac(uVar12,1,4,local_2c,&local_30);
      if ((iVar10 == 0) && (local_2c[0] == 0)) {
        local_34 = 1;
        FUN_0001a010(*puVar3,1,9,&local_34,4);
        FUN_000097d4();
        goto LAB_0000a3b8;
      }
      FUN_00008b40();
    }
  } while( true );
}


// ---- FUN_0000ab28 @ 0000ab28 ----

/* WARNING: Type propagation algorithm not settling */

void FUN_0000ab28(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint auStack_d0 [32];
  undefined2 local_50;
  ushort local_4e;
  int local_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_34 [2];
  undefined1 local_29 [5];
  
  puVar1 = DAT_0000ae34;
  iVar7 = 0;
  local_34[1] = 1;
  do {
    uVar2 = FUN_0001a054(2,1,0);
    *puVar1 = uVar2;
    if (uVar2 != 0xffffffff) {
      FUN_0001a010(uVar2,1,2,local_34 + 1,4);
      uVar6 = *puVar1;
      uVar2 = FUN_000192a8(uVar6,3,0);
      FUN_000192a8(uVar6,4,uVar2 | 0x800);
      local_50 = 2;
      local_4c = FUN_0001785c();
      if (local_4c == 0) {
        local_4c = DAT_0000ae38;
      }
      uVar2 = FUN_00017828();
      local_4e = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff) << 8);
      iVar3 = FUN_00019e04(*puVar1,&local_50,0x10);
      if (iVar3 == 0) {
        iVar3 = FUN_00019ef0(*puVar1,1);
        if (iVar3 == 0) {
          return;
        }
        FUN_00019610(*puVar1);
        *puVar1 = 0xffffffff;
      }
      else {
        iVar3 = FUN_00019e3c(*puVar1,&local_50,0x10);
        if (iVar3 == 0) {
LAB_0000ac44:
          local_34[0] = -1;
          local_40 = *DAT_0000ae3c;
          uStack_3c = DAT_0000ae3c[1];
          iVar3 = 0;
          do {
            iVar5 = iVar3 + 4;
            *(undefined4 *)((int)auStack_d0 + iVar3) = 0;
            iVar3 = iVar5;
          } while (iVar5 != 0x80);
          uVar2 = *puVar1;
          auStack_d0[uVar2 >> 5] = auStack_d0[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
          local_38 = 4;
          iVar3 = FUN_00018f00(uVar2 + 1,0,auStack_d0,0,&local_40);
          if ((((iVar3 < 1) ||
               (uVar2 = *puVar1, (auStack_d0[uVar2 >> 5] >> (uVar2 & 0x1f) & 1) == 0)) ||
              (iVar3 = FUN_00019eac(uVar2,1,4,local_34,&local_38), iVar3 != 0)) ||
             (local_34[0] != 0)) goto LAB_0000adf0;
          uVar2 = (uint)*DAT_0000ae40;
          if (uVar2 != 0) {
            FUN_00019610(*puVar1);
            *puVar1 = 0xffffffff;
            FUN_00019508(0);
          }
          local_29[0] = 0x52;
          FUN_00019f98(*puVar1,local_29,1,0x4000);
          FUN_00019610(*puVar1);
          *puVar1 = 0xffffffff;
          do {
            FUN_0001bfb8(DAT_0000ae44);
            uVar6 = FUN_0001a054(2,1,0);
            *puVar1 = uVar6;
            if (uVar6 != 0xffffffff) {
              FUN_0001a010(uVar6,1,2,local_34 + 1,4);
              iVar3 = FUN_00019e04(*puVar1,&local_50,0x10);
              if ((iVar3 == 0) && (iVar3 = FUN_00019ef0(*puVar1,1), iVar3 == 0)) {
                return;
              }
              FUN_00019610(*puVar1);
              *puVar1 = 0xffffffff;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 != 6);
        }
        else {
          piVar4 = (int *)FUN_00019aec();
          if ((*piVar4 == 0x73) || (*piVar4 == 0x72)) goto LAB_0000ac44;
LAB_0000adf0:
          FUN_00019610(*puVar1);
          *puVar1 = 0xffffffff;
        }
        uVar2 = FUN_00017828();
        FUN_0000d964(uVar2 >> 8 & 0xff | (uVar2 & 0xff) << 8);
      }
    }
    iVar7 = iVar7 + 1;
    if (iVar7 == 5) {
      FUN_00008eac(1);
      return;
    }
  } while( true );
}


// ---- FUN_0000ae48 @ 0000ae48 ----

undefined4 FUN_0000ae48(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  undefined1 auStack_134 [256];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [12];
  
  if (((1 < param_1) && (iVar5 = *(int *)(param_2 + 4), iVar5 != 0)) &&
     (uVar2 = FUN_00019be0(iVar5), uVar2 < 0x20)) {
    FUN_00019da8(DAT_0000b114,iVar5);
    if (((param_1 != 2) && (*(char **)(param_2 + 8) != (char *)0x0)) &&
       (**(char **)(param_2 + 8) != '\0')) {
      *DAT_0000b118 = 1;
    }
    iVar5 = 0;
    do {
      pcVar6 = *(char **)(param_2 + iVar5 * 4);
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        iVar3 = FUN_00019be0(pcVar6);
        FUN_00019b40(pcVar6,0,iVar3 + 1);
      }
      pcVar6 = DAT_0000b114;
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_1);
    FUN_00018d50(0xf,DAT_0000b11c);
    if ((*pcVar6 == '\0') || (iVar5 = FUN_00019be0(pcVar6), iVar5 == 0 || 0xe < iVar5)) {
      cVar1 = '\0';
    }
    else {
      cVar1 = thunk_FUN_0000b3f0(pcVar6);
    }
    if (cVar1 != '\0') {
      FUN_00017b60();
      FUN_00019b40(&local_34,0,0x14);
      FUN_0001a0ec(auStack_28);
      local_34 = 1;
      FUN_000189a8(0x11,&local_34,0);
      FUN_000189a8(0xd,&local_34,0);
      local_34 = DAT_0000b120;
      local_30 = 0;
      FUN_000189a8(0xf,&local_34,0);
      FUN_000189a8(2,&local_34,0);
      FUN_000189a8(1,&local_34,0);
      FUN_00012190();
      FUN_0000b838(auStack_20);
      iVar5 = thunk_FUN_00018da4();
      if (iVar5 < 0) {
        FUN_0000b820(auStack_20);
        piVar4 = (int *)FUN_00019aec();
        if (*piVar4 == 0x26) {
          FUN_000193b4();
        }
      }
      else {
        if (iVar5 != 0) {
          FUN_0000b820(auStack_20);
          FUN_0001b730(0);
        }
        FUN_0000b820(auStack_20);
      }
      FUN_000193b4();
      piVar4 = DAT_0000b124;
      FUN_00019610(0);
      FUN_00019610(1);
      FUN_00019610(2);
      iVar5 = *piVar4;
      if (iVar5 != 0) {
        FUN_00018f74(iVar5 + 0x6a4);
      }
      FUN_00018c84();
      FUN_000131d8();
      thunk_FUN_00012c4c();
      FUN_0000ab28();
      iVar5 = *piVar4;
      if (iVar5 != 0) {
        iVar5 = FUN_00018fa8(iVar5 + 0x1dc,auStack_134,0xff);
        if (0 < iVar5) {
          auStack_134[iVar5] = 0;
          FUN_00015578(auStack_134);
        }
      }
      FUN_00015700();
      FUN_00015e78(DAT_0000b114);
      FUN_00018c84();
      FUN_00012888();
      thunk_FUN_00012c4c();
      FUN_00011fd8();
      FUN_00013dac();
      FUN_00011ef0();
      FUN_0000d76c();
      FUN_00018d50(0xf,DAT_0000b11c);
      FUN_00008e68();
      FUN_000135b0();
      FUN_00015368();
      FUN_0000f838();
      FUN_0000a058();
      FUN_00008eac(0);
      return 0;
    }
  }
  return 1;
}


// ---- FUN_0000b128 @ 0000b128 ----

int FUN_0000b128(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (*param_1 == 0x2d) {
    param_1 = param_1 + 1;
    iVar3 = -1;
  }
  else {
    iVar3 = 1;
  }
  while( true ) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    if (9 < (bVar1 - 0x30 & 0xff)) break;
    iVar2 = iVar2 * 10 + (bVar1 - 0x30);
  }
  return iVar3 * iVar2;
}


// ---- FUN_0000b170 @ 0000b170 ----

char * FUN_0000b170(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int extraout_r1;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  char acStack_4a [2];
  char local_48 [44];
  
  if (0xe < param_2 - 2U) {
    param_2 = 10;
  }
  bVar7 = param_1 < 0;
  if (bVar7) {
    param_1 = -param_1;
  }
  pcVar5 = param_3;
  iVar2 = 0;
  if (bVar7) {
    pcVar5 = param_3 + 1;
    *param_3 = '-';
  }
  do {
    iVar6 = iVar2;
    FUN_00018838(param_1,param_2);
    cVar1 = (char)extraout_r1 + '0';
    if (9 < extraout_r1) {
      cVar1 = (char)extraout_r1 + 'W';
    }
    local_48[iVar6] = cVar1;
    param_1 = FUN_0001873c(param_1,param_2);
    iVar2 = iVar6 + 1;
  } while (param_1 != 0);
  pcVar3 = pcVar5;
  pcVar4 = local_48 + iVar6;
  while( true ) {
    if (pcVar4 + -1 == acStack_4a) break;
    *pcVar3 = *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + -1;
  }
  pcVar5[iVar6 + 1] = '\0';
  return param_3;
}


// ---- FUN_0000b22c @ 0000b22c ----

int FUN_0000b22c(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    if ((param_2 + 1) - param_4 <= iVar5) {
      return -1;
    }
    iVar4 = 0;
    pcVar3 = (char *)(iVar5 + param_1);
    do {
      if (param_4 <= iVar4) {
        if (iVar4 == param_4) {
          return iVar5;
        }
        break;
      }
      pcVar1 = (char *)(iVar4 + param_3);
      cVar2 = *pcVar3;
      iVar4 = iVar4 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 == cVar2);
    iVar5 = iVar5 + 1;
  } while( true );
}


// ---- FUN_0000b290 @ 0000b290 ----

int FUN_0000b290(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
  bVar4 = param_1 < 0;
  if (param_1 != 0) {
    bVar4 = param_4 < 0;
  }
  if ((((param_1 != 0 && param_4 != 0) && !bVar4) && (param_3 != 0)) &&
     (iVar2 = FUN_0000b22c(), iVar2 != -1)) {
    iVar2 = iVar2 + param_4;
    pcVar3 = (char *)(param_1 + iVar2);
    for (; iVar2 < param_2; iVar2 = iVar2 + 1) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if ((cVar1 != ' ' && cVar1 != ':') && (cVar1 != '\t')) {
        return param_1 + iVar2;
      }
    }
  }
  return 0;
}


// ---- FUN_0000b304 @ 0000b304 ----

uint FUN_0000b304(int param_1)

{
  uint uVar1;
  
  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 - 0x30U;
  }
  if (5 < (param_1 - 0x61U & 0xff)) {
    if ((param_1 - 0x41U & 0xff) < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  return param_1 - 0x57;
}


// ---- FUN_0000b344 @ 0000b344 ----

int FUN_0000b344(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  bVar6 = param_1 < 0;
  if (param_1 != 0) {
    bVar6 = (int)param_2 < 0;
  }
  if ((((param_1 != 0 && param_2 != 0) && !bVar6) && ((param_2 & 1) == 0)) &&
     ((int)param_2 / 2 <= param_4)) {
    iVar5 = 1;
    iVar4 = 0;
    while( true ) {
      bVar6 = SBORROW4(iVar5,param_2);
      iVar1 = iVar5 - param_2;
      if (iVar5 < (int)param_2) {
        bVar6 = SBORROW4(iVar4,param_4);
        iVar1 = iVar4 - param_4;
      }
      if (iVar1 < 0 == bVar6) {
        return iVar4;
      }
      uVar2 = FUN_0000b304(*(undefined1 *)(param_1 + iVar4 * 2));
      uVar3 = FUN_0000b304(*(undefined1 *)(iVar5 + param_1));
      iVar5 = iVar5 + 2;
      if ((int)(uVar2 | uVar3) < 0) break;
      *(byte *)(iVar4 + param_3) = (byte)uVar3 | (byte)(uVar2 << 4);
      iVar4 = iVar4 + 1;
    }
  }
  return 0;
}


// ---- thunk_FUN_0000b3f0 @ 0000b3cc ----

undefined4 thunk_FUN_0000b3f0(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  do {
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if (bVar1 == 0) {
        return 1;
      }
      bVar2 = bVar1 + 0x9f;
      if (0x19 < (byte)(bVar1 + 0x9f)) {
        bVar2 = bVar1 + 0xbf;
      }
    } while (bVar2 < 0x1a);
    bVar3 = 0x2d < bVar1;
    if (bVar1 != 0x2e) {
      bVar3 = 8 < (byte)(bVar1 - 0x30);
    }
  } while (!bVar3 || (bVar1 == 0x2e || (byte)(bVar1 - 0x30) == 9));
  return 0;
}


// ---- FUN_0000b3f0 @ 0000b3f0 ----

undefined4 FUN_0000b3f0(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  
  do {
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if (bVar1 == 0) {
        return 1;
      }
      bVar2 = bVar1 + 0x9f;
      if (0x19 < (byte)(bVar1 + 0x9f)) {
        bVar2 = bVar1 + 0xbf;
      }
    } while (bVar2 < 0x1a);
    bVar3 = 0x2d < bVar1;
    if (bVar1 != 0x2e) {
      bVar3 = 8 < (byte)(bVar1 - 0x30);
    }
  } while (!bVar3 || (bVar1 == 0x2e || (byte)(bVar1 - 0x30) == 9));
  return 0;
}


// ---- FUN_0000b420 @ 0000b420 ----

undefined4 FUN_0000b420(int param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  if ((param_3 != (int *)0x0 && param_1 != 0) && (iVar3 = 0, iVar2 = iVar3, param_4 != (int *)0x0))
  {
    while (*(char *)(param_1 + iVar2) != '\0') {
      pcVar4 = (char *)(param_1 + iVar2);
      while( true ) {
        cVar1 = *pcVar4;
        if (cVar1 != '\t' && cVar1 != ' ') break;
        iVar2 = iVar2 + 1;
        pcVar4 = pcVar4 + 1;
      }
      if (cVar1 == '\0') {
        return 0;
      }
      pcVar4 = (char *)(param_1 + iVar2);
      iVar5 = iVar2;
      while( true ) {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        if ((cVar1 == '\0' || cVar1 == ' ') || (cVar1 == '\t')) break;
        iVar5 = iVar5 + 1;
      }
      if (iVar3 == param_2) {
        *param_3 = iVar2;
        *param_4 = iVar5 - iVar2;
        return 1;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar5;
    }
  }
  return 0;
}


// ---- FUN_0000b4dc @ 0000b4dc ----

undefined4 FUN_0000b4dc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r7;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int local_20;
  int local_1c [2];
  
  iVar1 = FUN_0000b420(param_1,9,local_1c,&local_20);
  if (iVar1 != 0) {
    bVar3 = param_2 < 0;
    bVar4 = param_2 == 0;
    if (!bVar4) {
      bVar3 = param_3 + -1 < 0;
    }
    bVar5 = param_3 == 1;
    bVar2 = !bVar4 && SBORROW4(param_3,1);
    if ((!bVar4 && !bVar5) && bVar3 == bVar2) {
      unaff_r7 = 0;
    }
    if ((bVar4 || bVar5) || bVar3 != bVar2) {
      unaff_r7 = 1;
    }
    if ((((!bVar4 && !bVar5) && bVar3 == bVar2) && (0 < local_20)) && (local_20 < param_3)) {
      thunk_FUN_0001da00(param_2,param_1 + local_1c[0]);
      *(undefined1 *)(param_2 + local_20) = unaff_r7;
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0000b55c @ 0000b55c ----

int FUN_0000b55c(int param_1)

{
  int local_c [2];
  
  if (param_1 != 0) {
    thunk_FUN_0001da00(local_c,param_1,4);
    param_1 = local_c[0];
  }
  return param_1;
}


// ---- FUN_0000b588 @ 0000b588 ----

undefined4 FUN_0000b588(int param_1,undefined2 *param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  char acStack_4b [35];
  byte abStack_28 [4];
  undefined1 local_24;
  int local_20;
  int local_1c [2];
  
  if (param_2 != (undefined2 *)0x0 && param_1 != 0) {
    iVar6 = 0;
    iVar2 = FUN_0000b420(param_1,1,local_1c,&local_20);
    if ((iVar2 != 0) && (local_20 < 0x20)) {
      thunk_FUN_0001da00(acStack_4b + 3,param_1 + local_1c[0]);
      acStack_4b[local_20 + 3] = '\0';
      while (cVar1 = acStack_4b[iVar6 + 3], cVar1 != '\0' && cVar1 != ':') {
        iVar6 = iVar6 + 1;
      }
      uVar5 = 0;
      if (cVar1 != '\0') {
        local_20 = FUN_00019be0(acStack_4b + iVar6 + 4);
        if (local_20 - 4U < 4) {
          thunk_FUN_0001da00(abStack_28,acStack_4b + iVar6 + 4 + local_20 + -4,4);
          local_24 = 0;
          uVar7 = uVar5;
          do {
            uVar3 = (uint)abStack_28[uVar5];
            uVar4 = uVar3 - 0x30;
            if (uVar3 == 0) {
              *param_2 = (short)uVar7;
              return 1;
            }
            if (9 < (uVar4 & 0xff)) {
              uVar4 = uVar3 - 0x37;
              if (5 < (uVar3 - 0x41 & 0xff)) {
                if (5 < (uVar3 - 0x61 & 0xff)) {
                  return 0;
                }
                uVar4 = uVar3 - 0x57;
              }
            }
            uVar7 = uVar4 | uVar7 << 4;
            uVar5 = uVar5 + 1;
          } while( true );
        }
      }
    }
  }
  return 0;
}


// ---- FUN_0000b6d4 @ 0000b6d4 ----

void FUN_0000b6d4(int param_1,uint param_2)

{
  ushort local_a [3];
  
  local_a[0] = (ushort)(param_2 >> 8) | (ushort)((param_2 & 0xff) << 8);
  if (param_1 != 0) {
    thunk_FUN_0001da00(param_1,local_a,2);
  }
  return;
}


// ---- FUN_0000b708 @ 0000b708 ----

uint FUN_0000b708(uint param_1)

{
  uint local_c [2];
  
  if (param_1 != 0) {
    thunk_FUN_0001da00(local_c,param_1,4);
    param_1 = local_c[0] >> 0x18 | (local_c[0] & 0xff0000) >> 8 | (local_c[0] & 0xff00) << 8 |
              local_c[0] << 0x18;
  }
  return param_1;
}


// ---- FUN_0000b74c @ 0000b74c ----

uint FUN_0000b74c(uint param_1)

{
  ushort local_a [3];
  
  if (param_1 != 0) {
    thunk_FUN_0001da00(local_a,param_1,2);
    param_1 = (uint)(local_a[0] >> 8) | (local_a[0] & 0xff) << 8;
  }
  return param_1;
}


// ---- FUN_0000b784 @ 0000b784 ----

void FUN_0000b784(void)

{
  undefined4 local_24 [3];
  undefined1 auStack_18 [12];
  
  FUN_00019b40(local_24,0,0x14);
  FUN_0001a0ec(auStack_18);
  local_24[0] = 0;
  FUN_000189a8(0xf,local_24,0);
  FUN_000189a8(2,local_24,0);
  FUN_000189a8(1,local_24,0);
  FUN_000189a8(0xe,local_24,0);
  local_24[0] = 1;
  FUN_000189a8(0x11,local_24,0);
  FUN_000189a8(0xd,local_24,0);
  return;
}


// ---- FUN_0000b820 @ 0000b820 ----

void FUN_0000b820(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00019534(2,param_1,0);
  return;
}


// ---- FUN_0000b838 @ 0000b838 ----

void FUN_0000b838(undefined4 param_1)

{
  undefined1 auStack_18 [12];
  
  FUN_0001a0ec(auStack_18);
  FUN_0001a0a8(auStack_18,0xf);
  FUN_0001a0a8(auStack_18,2);
  FUN_0001a0a8(auStack_18,1);
  FUN_00019534(0,auStack_18,param_1);
  return;
}


// ---- thunk_FUN_00018da4 @ 0000b89c ----

uint thunk_FUN_00018da4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0000b8a0 @ 0000b8a0 ----

int FUN_0000b8a0(void)

{
  int iVar1;
  int iVar2;
  undefined2 local_24;
  undefined2 local_22;
  int local_20;
  undefined4 local_14;
  
  local_14 = 0x10;
  iVar1 = FUN_0001a054(2,2,0);
  if (-1 < iVar1) {
    local_24 = 2;
    local_20 = FUN_00017888();
    if (local_20 == 0) {
      local_20 = DAT_0000b944;
    }
    local_22 = 0x3500;
    iVar2 = FUN_00019e3c(iVar1,&local_24,0x10);
    if ((-1 < iVar2) && (iVar2 = FUN_00019e74(iVar1,&local_24,&local_14), -1 < iVar2)) {
      FUN_00019610(iVar1);
      return local_20;
    }
    FUN_00019610(iVar1);
  }
  return 0;
}


// ---- FUN_0000b948 @ 0000b948 ----

int FUN_0000b948(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int unaff_r5;
  int unaff_r6;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  
  bVar4 = param_1 < 0;
  bVar5 = param_1 == 0;
  if (!bVar5) {
    bVar4 = param_2 + -1 < 0;
  }
  bVar6 = param_2 == 1;
  bVar3 = !bVar5 && SBORROW4(param_2,1);
  if ((!bVar5 && !bVar6) && bVar4 == bVar3) {
    param_4 = 0;
  }
  if ((bVar5 || bVar6) || bVar4 != bVar3) {
    param_4 = 1;
  }
  if ((!bVar5 && !bVar6) && bVar4 == bVar3) {
    unaff_r6 = param_2 + -1;
    unaff_r5 = param_4;
  }
  if ((!bVar5 && !bVar6) && bVar4 == bVar3) {
    do {
      while( true ) {
        if (unaff_r6 <= unaff_r5) goto LAB_0000b9c4;
        iVar1 = FUN_0001920c(param_3,param_1 + unaff_r5,1);
        if (iVar1 < 0) break;
        if ((iVar1 == 0) ||
           (unaff_r5 = unaff_r5 + iVar1, *(char *)(unaff_r5 + param_1 + -1) == '\n'))
        goto LAB_0000b9c4;
      }
      piVar2 = (int *)FUN_00019aec();
    } while (*piVar2 == 4);
LAB_0000b9c4:
    if (unaff_r5 != 0) {
      *(undefined1 *)(param_1 + unaff_r5) = 0;
      return param_1;
    }
  }
  return 0;
}


// ---- FUN_0000b9e4 @ 0000b9e4 ----

undefined4 FUN_0000b9e4(uint param_1,undefined1 *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 unaff_r5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char acStack_259 [510];
  char acStack_5b [35];
  char local_38 [4];
  char local_34 [4];
  int local_30;
  int local_2c [2];
  
  bVar8 = (int)param_2 < 0;
  bVar9 = param_2 == (undefined1 *)0x0;
  if (!bVar9) {
    bVar8 = param_3 + -1 < 0;
  }
  bVar10 = param_3 == 1;
  bVar7 = !bVar9 && SBORROW4(param_3,1);
  if ((!bVar9 && !bVar10) && bVar8 == bVar7) {
    unaff_r5 = 0;
  }
  if ((bVar9 || bVar10) || bVar8 != bVar7) {
    unaff_r5 = 1;
  }
  if ((!bVar9 && !bVar10) && bVar8 == bVar7) {
    FUN_00019b40(acStack_259,unaff_r5,DAT_0000bc88);
    *param_2 = (char)unaff_r5;
    FUN_0000b170(param_1 >> 8 | (param_1 & 0xff) << 8,0x10,local_38);
    iVar2 = FUN_00019be0(local_38);
    if (iVar2 < 4) {
      iVar6 = 4 - iVar2;
      pcVar5 = local_34;
      for (; -1 < iVar2; iVar2 = iVar2 + -1) {
        *pcVar5 = local_38[iVar2];
        pcVar5 = pcVar5 + -1;
      }
      iVar2 = 0;
      do {
        local_38[iVar2] = '0';
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar6);
    }
    iVar2 = 0;
    while( true ) {
      local_34[3] = local_38[iVar2];
      if (local_34[3] == '\0') break;
      if ((byte)(local_34[3] + 0x9fU) < 6) {
        local_38[iVar2] = local_34[3] + -0x20;
      }
      iVar2 = iVar2 + 1;
    }
    if (((*DAT_0000bc8c != 0) && (iVar2 = *DAT_0000bc8c + 0x198, iVar2 != 0)) &&
       (iVar2 = FUN_00018b64(iVar2,0), iVar2 != -1)) {
      pcVar5 = acStack_5b + 3;
      do {
        do {
          do {
            iVar6 = FUN_0000b948(acStack_259,0x200,iVar2);
            if (iVar6 == 0) {
              FUN_00019610(iVar2);
              return 0;
            }
            iVar6 = FUN_0000b420(acStack_259,1,local_2c,&local_30);
          } while ((iVar6 == 0) || (0x1f < local_30));
          thunk_FUN_0001da00(pcVar5,acStack_259 + local_2c[0]);
          acStack_5b[local_30 + 3] = '\0';
          for (iVar6 = 0; cVar1 = pcVar5[iVar6], cVar1 != '\0' && cVar1 != ':'; iVar6 = iVar6 + 1) {
          }
        } while (cVar1 == '\0');
        iVar3 = FUN_00019be0(pcVar5 + iVar6 + 1);
        iVar4 = FUN_00019be0(local_38);
      } while (((((iVar3 < 4) || (0x20 - (iVar6 + 1) <= iVar3)) ||
                ((4 < iVar4 ||
                 ((((iVar6 = FUN_00019c40(pcVar5 + iVar6 + 1 + iVar3 + -4,local_34 + -iVar4),
                    iVar6 != 0 ||
                    (iVar6 = FUN_0000b420(acStack_259,3,local_2c,&local_30), iVar6 == 0)) ||
                   (local_30 != 2)) ||
                  ((acStack_259[local_2c[0]] != '0' || (acStack_259[local_2c[0] + 1] != 'A'))))))))
               || (iVar6 = FUN_0000b4dc(acStack_259,param_2,param_3), iVar6 == 0)) ||
              (iVar6 = FUN_00019be0(param_2), 0xf < iVar6));
      FUN_00019610(iVar2);
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0000bc90 @ 0000bc90 ----

undefined4 FUN_0000bc90(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r3;
  int iVar5;
  int unaff_r8;
  bool bVar6;
  bool bVar7;
  
  bVar6 = param_2 < 0;
  if (param_2 != 0) {
    bVar6 = param_3 < 0;
  }
  if ((param_2 != 0 && param_3 != 0) && !bVar6) {
    iVar2 = FUN_00012320();
    iVar3 = FUN_00012358(param_1);
    bVar6 = iVar2 == 0;
    iVar5 = iVar2;
    if (!bVar6) {
      iVar5 = iVar3;
    }
    bVar1 = iVar5 < 0;
    bVar7 = iVar3 == 0;
    iVar5 = extraout_r3;
    if ((!bVar6 && !bVar7) && !bVar1) {
      iVar5 = 0;
    }
    if ((bVar6 || bVar7) || bVar1) {
      iVar5 = 1;
    }
    if ((!bVar6 && !bVar7) && !bVar1) {
      unaff_r8 = iVar5;
    }
    if ((!bVar6 && !bVar7) && !bVar1) {
      for (; unaff_r8 < iVar3; unaff_r8 = unaff_r8 + iVar5 + 1) {
        iVar5 = FUN_00019be0(iVar2 + unaff_r8);
        if ((iVar5 == param_3 && 0 < iVar5) &&
           (iVar4 = FUN_00019c98(iVar2 + unaff_r8,param_2,iVar5), iVar4 == 0)) {
          return 1;
        }
      }
    }
  }
  return 0;
}


// ---- FUN_0000bd40 @ 0000bd40 ----

undefined4 FUN_0000bd40(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  bVar3 = param_1 < 0;
  if (param_1 != 0) {
    bVar3 = param_2 < 0;
  }
  if (((param_1 != 0 && param_2 != 0) && !bVar3) && (param_3 != 0)) {
    iVar1 = FUN_00019be0();
    iVar2 = FUN_00019be0(param_3);
    if (iVar2 + iVar1 < param_2) {
      FUN_00019da8(param_1 + iVar1,param_3);
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0000bda4 @ 0000bda4 ----

undefined4 FUN_0000bda4(undefined1 *param_1,int param_2,int param_3,char *param_4)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  bVar6 = (int)param_1 < 0;
  bVar7 = param_1 == (undefined1 *)0x0;
  if (!bVar7) {
    bVar6 = param_2 < 0;
  }
  bVar8 = param_2 == 0;
  iVar4 = param_2;
  if ((!bVar7 && !bVar8) && !bVar6) {
    iVar4 = 0;
  }
  uVar3 = (undefined1)iVar4;
  if ((bVar7 || bVar8) || bVar6) {
    uVar3 = 1;
  }
  if (((!bVar7 && !bVar8) && !bVar6) && (*param_1 = uVar3, param_3 != 0)) {
    pcVar1 = (char *)FUN_00012320(3);
    pcVar2 = (char *)FUN_00012320(0x19);
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      iVar4 = FUN_0000bd40(param_1,param_2,pcVar1);
      if (iVar4 != 0) {
        iVar4 = FUN_00019be0(param_1);
        pcVar1 = pcVar2;
        if (pcVar2 != (char *)0x0) {
          pcVar1 = (char *)0x1;
        }
        if (param_1[iVar4 + -1] == '/') {
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)pcVar1 & 1;
        }
        if ((((uVar5 == 0) || (*pcVar2 != '/')) ||
            (iVar4 = FUN_0000bd40(param_1,param_2,pcVar2), iVar4 != 0)) &&
           (iVar4 = FUN_0000bd40(param_1,param_2,param_3), iVar4 != 0)) {
          if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
            if (*param_4 == '/') {
              uVar5 = 0;
            }
            else {
              uVar5 = (uint)pcVar1 & 1;
            }
            if ((((uVar5 != 0) && (*pcVar2 == '/')) &&
                (iVar4 = FUN_0000bd40(param_1,param_2,pcVar2), iVar4 == 0)) ||
               (iVar4 = FUN_0000bd40(param_1,param_2,param_4), iVar4 == 0)) goto LAB_0000beec;
          }
          return 1;
        }
      }
LAB_0000beec:
      *param_1 = 0;
      return 0;
    }
  }
  return 0;
}


// ---- FUN_0000bf10 @ 0000bf10 ----

undefined2 FUN_0000bf10(void)

{
  undefined2 uVar1;
  int *piVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  
  piVar2 = DAT_0000bf54;
  iVar3 = *DAT_0000bf54;
  FUN_0001897c(iVar3,0x19);
  uVar1 = *(undefined2 *)(extraout_r1 * 2 + DAT_0000bf58);
  FUN_0001897c(iVar3 + 1,0x19);
  *piVar2 = extraout_r1_00;
  return uVar1;
}


// ---- FUN_0000bf5c @ 0000bf5c ----

undefined4 FUN_0000bf5c(undefined4 *param_1,byte *param_2,uint param_3,int *param_4)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  bVar1 = false;
  iVar4 = 1;
  iVar5 = 0x80;
  pbVar6 = (byte *)0x0;
  pbVar2 = param_2 + param_3;
  do {
    *param_4 = iVar4;
    do {
      while( true ) {
        bVar8 = iVar5 == 0;
        iVar5 = iVar5 + -1;
        if (((bVar8) || (pbVar7 = (byte *)*param_1, pbVar7 < param_2)) || (pbVar2 <= pbVar7)) {
          return 0;
        }
        uVar3 = (uint)*pbVar7;
        if (uVar3 == 0) {
          if (pbVar6 == (byte *)0x0) {
            bVar1 = false;
          }
          if (bVar1) {
            *param_1 = pbVar6;
          }
          else {
            *param_1 = pbVar7 + 1;
          }
          return 1;
        }
        if ((uVar3 & 0xc0) != 0xc0) break;
        if (pbVar2 <= pbVar7 + 1) {
          return 0;
        }
        if (!bVar1) {
          pbVar6 = pbVar7 + 2;
          bVar1 = true;
          *param_4 = *param_4 + 1;
        }
        uVar3 = (uint)pbVar7[1] | (*pbVar7 & 0x3f) << 8;
        if ((param_3 & 0xffff) <= uVar3) {
          return 0;
        }
        *param_1 = param_2 + uVar3;
      }
      if (0x3f < uVar3) {
        return 0;
      }
      if (pbVar2 <= pbVar7 + uVar3 + 1) {
        return 0;
      }
      *param_1 = pbVar7 + uVar3 + 1;
    } while (bVar1);
    iVar4 = *param_4 + 1;
  } while( true );
}


// ---- FUN_0000c068 @ 0000c068 ----

undefined4 FUN_0000c068(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((param_1 == (int *)0x0) || (iVar2 = param_1[1], 0x7f < iVar2)) {
    uVar4 = 0;
  }
  else {
    iVar3 = 0;
    do {
      if (iVar2 <= iVar3) {
        *(int *)(*param_1 + iVar2 * 4) = param_2;
        param_1[1] = iVar2 + 1;
        return 1;
      }
      iVar1 = iVar3 * 4;
      iVar3 = iVar3 + 1;
    } while (*(int *)(*param_1 + iVar1) != param_2);
    uVar4 = 1;
  }
  return uVar4;
}


// ---- FUN_0000c0c8 @ 0000c0c8 ----

int FUN_0000c0c8(uint param_1)

{
  int iVar1;
  
  if (((param_1 != 0x3b && param_1 != 0x2c) && (param_1 != 9 && param_1 != 0x20)) &&
     (param_1 != 10 && param_1 != 0xd)) {
    iVar1 = 1 - param_1;
    if (1 < param_1) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 1;
}


// ---- FUN_0000c100 @ 0000c100 ----

uint FUN_0000c100(int param_1)

{
  uint uVar1;
  
  if (param_1 - 0x30U < 10) {
    return param_1 - 0x30U;
  }
  if (5 < param_1 - 0x61U) {
    if (param_1 - 0x41U < 6) {
      uVar1 = param_1 - 0x37;
    }
    else {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  return param_1 - 0x57;
}


// ---- FUN_0000c134 @ 0000c134 ----

int FUN_0000c134(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = 0;
  uVar1 = 0;
  uVar4 = 0xfffffff8;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar6 = (uint)*(byte *)(iVar2 + param_1);
    uVar3 = uVar4;
    if ((uVar6 != 9 && uVar6 != 0x20) && (uVar6 != 10 && uVar6 != 0xd)) {
      if (uVar6 == 0x3d) break;
      uVar5 = uVar6 - 0x41;
      if (uVar5 < 0x1a) {
LAB_0000c1d4:
        if ((int)uVar5 < 0) goto LAB_0000c214;
      }
      else {
        if (uVar6 - 0x61 < 0x1a) {
          uVar5 = uVar6 - 0x47;
          goto LAB_0000c1d4;
        }
        if (uVar6 - 0x30 < 10) {
          uVar5 = uVar6 + 4;
        }
        else if (uVar6 == 0x2d || uVar6 == 0x2b) {
          uVar5 = 0x3e;
        }
        else {
          uVar5 = 0x3f;
          if (uVar6 != 0x5f && uVar6 != 0x2f) goto LAB_0000c214;
        }
      }
      uVar3 = uVar4 + 6;
      uVar1 = uVar5 | uVar1 << 6;
      if (-1 < (int)uVar3) {
        if (param_4 <= iVar7) goto LAB_0000c214;
        uVar6 = uVar3 & 0xff;
        uVar3 = uVar4 - 2;
        *(char *)(param_3 + iVar7) = (char)(uVar1 >> uVar6);
        iVar7 = iVar7 + 1;
      }
    }
    uVar4 = uVar3;
  }
  if (iVar7 < 1) {
LAB_0000c214:
    iVar7 = -1;
  }
  return iVar7;
}


// ---- FUN_0000c22c @ 0000c22c ----

void FUN_0000c22c(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 != 0) {
    FUN_0001b308();
  }
  FUN_0001b308(param_1);
  return;
}


// ---- FUN_0000c254 @ 0000c254 ----

bool FUN_0000c254(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0000c288;
  if (*DAT_0000c288 != 0) {
    iVar2 = FUN_00018ce4(0);
    return iVar2 < *piVar1;
  }
  return true;
}


// ---- FUN_0000c28c @ 0000c28c ----

undefined4 FUN_0000c28c(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  char cVar4;
  
  if (param_3 != 0 && param_1 != 0) {
    iVar3 = 0;
    iVar1 = FUN_00019be0(param_3);
    if (iVar1 <= param_2) {
      do {
        if (iVar1 <= iVar3) {
          return 1;
        }
        cVar4 = *(char *)(iVar3 + param_1);
        cVar2 = *(char *)(iVar3 + param_3);
        iVar3 = iVar3 + 1;
        if ((byte)(cVar4 + 0xbfU) < 0x1a) {
          cVar4 = cVar4 + ' ';
        }
        if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          cVar2 = cVar2 + ' ';
        }
      } while (cVar4 == cVar2);
    }
  }
  return 0;
}


// ---- FUN_0000c320 @ 0000c320 ----

undefined4 FUN_0000c320(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_24;
  
  if ((param_3 != (undefined4 *)0x0 && param_1 != 0) && (6 < param_2 && param_2 < 0x10)) {
    iVar1 = 0;
    iVar4 = 0;
    do {
      if (iVar4 != 0) {
        if (param_2 <= iVar1) {
          return 0;
        }
        if (*(char *)(param_1 + iVar1) != '.') {
          return 0;
        }
        iVar1 = iVar1 + 1;
      }
      pbVar2 = (byte *)(param_1 + iVar1);
      iVar5 = 0;
      iVar6 = 0;
      while (iVar1 < param_2) {
        uVar3 = (uint)*pbVar2;
        pbVar2 = pbVar2 + 1;
        if ((uVar3 < 0x30) || (0x39 < uVar3)) break;
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 * 10 + (uVar3 - 0x30);
        iVar1 = iVar1 + 1;
        if (iVar5 == 4) {
          return 0;
        }
      }
      if (iVar5 == 0 || 0xff < iVar6) {
        return 0;
      }
      *(char *)((int)&local_24 + iVar4) = (char)iVar6;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 4);
    if (iVar1 == param_2) {
      *param_3 = local_24;
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0000c42c @ 0000c42c ----

undefined4 FUN_0000c42c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 local_2c [2];
  
  if ((param_3 == 0 || param_1 == 0) || (iVar4 = 0, iVar6 = iVar4, param_2 < 1)) {
LAB_0000c564:
    uVar3 = 0;
  }
  else {
    do {
      puVar5 = (undefined1 *)(param_1 + iVar4);
      iVar2 = iVar4;
      while( true ) {
        iVar4 = FUN_0000c0c8(*puVar5);
        puVar5 = puVar5 + 1;
        if (iVar4 == 0) break;
        iVar2 = iVar2 + 1;
        if (param_2 <= iVar2) {
          if (iVar6 != 0) goto LAB_0000c57c;
          goto LAB_0000c564;
        }
      }
      puVar5 = (undefined1 *)(param_1 + iVar2);
      for (iVar4 = iVar2; iVar4 < param_2; iVar4 = iVar4 + 1) {
        iVar1 = FUN_0000c0c8(*puVar5);
        if (iVar1 != 0) break;
        puVar5 = puVar5 + 1;
      }
      iVar2 = FUN_0000c320(param_1 + iVar2,iVar4 - iVar2,local_2c);
      if (iVar2 == 0) goto LAB_0000c564;
      iVar6 = iVar6 + 1;
    } while (iVar4 < param_2);
LAB_0000c57c:
    iVar4 = 0;
    do {
      puVar5 = (undefined1 *)(param_1 + iVar4);
      iVar6 = iVar4;
      while( true ) {
        iVar4 = FUN_0000c0c8(*puVar5);
        puVar5 = puVar5 + 1;
        if (iVar4 == 0) break;
        iVar6 = iVar6 + 1;
        if (param_2 <= iVar6) goto LAB_0000c56c;
      }
      puVar5 = (undefined1 *)(param_1 + iVar6);
      for (iVar4 = iVar6; iVar4 < param_2; iVar4 = iVar4 + 1) {
        iVar2 = FUN_0000c0c8(*puVar5);
        if (iVar2 != 0) break;
        puVar5 = puVar5 + 1;
      }
      iVar6 = FUN_0000c320(param_1 + iVar6,iVar4 - iVar6,local_2c);
      if (iVar6 != 0) {
        FUN_0000c068(param_3,local_2c[0]);
      }
    } while (iVar4 < param_2);
LAB_0000c56c:
    uVar3 = 1;
  }
  return uVar3;
}


// ---- FUN_0000c594 @ 0000c594 ----

void FUN_0000c594(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  
  piVar1 = DAT_0000c5e0;
  iVar3 = 0;
  do {
    FUN_0001897c(*piVar1,0xf);
    iVar3 = iVar3 + 1;
    iVar2 = FUN_00017904(extraout_r1);
    *piVar1 = *piVar1 + 1;
    if (iVar2 != 0) {
      return;
    }
  } while (iVar3 != 0xf);
  return;
}


// ---- FUN_0000c5e4 @ 0000c5e4 ----

void FUN_0000c5e4(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = DAT_0000c638;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    uVar2 = *puVar1 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = ~(~((uVar2 - 1) * 0x40000000) >> 0x1e) + 1;
    }
    iVar3 = FUN_00017954(uVar2);
    *puVar1 = *puVar1 + 1;
  } while ((iVar3 == 0) && (iVar4 != 4));
  return;
}


// ---- FUN_0000c63c @ 0000c63c ----

void FUN_0000c63c(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *DAT_0000c694;
  *DAT_0000c694 = uVar2 + 1;
  if ((uVar2 & 1) == 0) {
    iVar1 = FUN_0000c594();
    if (iVar1 == 0) {
      FUN_0000c5e4();
      return;
    }
  }
  else {
    iVar1 = FUN_0000c5e4();
    if (iVar1 == 0) {
      FUN_0000c594();
      return;
    }
  }
  return;
}


// ---- FUN_0000c698 @ 0000c698 ----

void FUN_0000c698(void)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  
  piVar1 = DAT_0000c6e4;
  iVar3 = 0;
  do {
    FUN_0001897c(*piVar1,7);
    iVar3 = iVar3 + 1;
    iVar2 = FUN_000178b4(extraout_r1);
    *piVar1 = *piVar1 + 1;
    if (iVar2 != 0) {
      return;
    }
  } while (iVar3 != 7);
  return;
}


// ---- FUN_0000c6e8 @ 0000c6e8 ----

void FUN_0000c6e8(void)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *DAT_0000c740;
  *DAT_0000c740 = uVar2 + 1;
  if ((uVar2 & 1) == 0) {
    iVar1 = FUN_0000c698();
    if (iVar1 == 0) {
      FUN_0000c594();
      return;
    }
  }
  else {
    iVar1 = FUN_0000c594();
    if (iVar1 == 0) {
      FUN_0000c698();
      return;
    }
  }
  return;
}


// ---- FUN_0000c744 @ 0000c744 ----

void FUN_0000c744(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  uVar1 = FUN_0000d5bc();
  FUN_00018838(uVar1,0x19);
  *DAT_0000c768 = extraout_r1;
  return;
}


// ---- FUN_0000c76c @ 0000c76c ----

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_0000c76c(uint param_1,int param_2,undefined4 param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint *extraout_r2;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_2d4 [4];
  undefined1 auStack_2d0 [6];
  undefined1 auStack_2ca [2];
  char local_2c8;
  char local_2c7 [499];
  uint local_d4 [32];
  short local_54;
  short local_52;
  int local_50;
  undefined2 local_44;
  undefined2 local_42;
  int local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  iVar9 = 1 - param_1;
  if (1 < param_1) {
    iVar9 = 0;
  }
  uVar15 = FUN_0000d5bc();
  uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if (param_1 == 0 || param_4 == 0) {
    return 0;
  }
  bVar14 = param_6 == (int *)0x0;
  piVar6 = param_6;
  if (!bVar14) {
    piVar6 = (int *)(param_5 + -0xb);
  }
  bVar13 = !bVar14 && SBORROW4(param_5,0xb);
  if ((!bVar14 && param_5 != 0xb) && (int)piVar6 < 0 == bVar13) {
    uVar7 = 0;
  }
  if ((bVar14 || param_5 == 0xb) || (int)piVar6 < 0 != bVar13) {
    return 0;
  }
  FUN_00019b40(auStack_2d4,uVar7,0xc);
  if (iVar9 == 0) {
    for (iVar9 = 0; *(char *)(iVar9 + param_1) != '\0'; iVar9 = iVar9 + 1) {
    }
    if ((0 < iVar9) && (*(char *)(iVar9 + param_1 + -1) == '.')) {
      iVar9 = iVar9 + -1;
    }
    if (iVar9 - 1U < 0xfd) {
      iVar4 = 0;
      pcVar8 = local_2c7;
      pcVar10 = &local_2c8;
      iVar5 = 0;
      iVar12 = 0;
      while( true ) {
        pcVar8 = pcVar8 + 1;
        if (iVar12 == iVar9) break;
        if (*(char *)(iVar12 + param_1) == '.') {
          if (iVar4 == 0 || 0x3f < iVar4) goto LAB_0000c8b8;
          *pcVar10 = (char)iVar4;
          iVar4 = 0;
          pcVar10 = pcVar8 + -1;
        }
        else {
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 1;
          if ((0x3f < iVar4) || (0xfd < iVar5)) goto LAB_0000c8b8;
          pcVar8[-1] = *(char *)(iVar12 + param_1);
        }
        iVar12 = iVar12 + 1;
      }
      if (iVar4 != 0 && iVar4 < 0x40) {
        *pcVar10 = (char)iVar4;
        bVar14 = true;
        pcVar8[-1] = '\0';
        goto LAB_0000c8bc;
      }
    }
  }
LAB_0000c8b8:
  bVar14 = false;
LAB_0000c8bc:
  if (bVar14) {
    iVar9 = FUN_00019be0(&local_2c8);
    if (iVar9 + 0x11 <= DAT_0000cbe4) {
      uVar11 = (uint)uVar15 & 0xffff;
      FUN_0000b6d4(auStack_2d4,uVar11);
      FUN_0000b6d4(auStack_2d4 + 2,0x100);
      FUN_0000b6d4(auStack_2d0,1);
      FUN_0000b6d4(auStack_2ca,1);
      FUN_0000b6d4(local_2c7 + iVar9,param_3);
      FUN_0000b6d4(local_2c7 + iVar9 + 2,1);
      auStack_2d4[iVar9 + 0x11] = 0;
      FUN_0000b6d4(local_2c7 + iVar9 + 5,0x29);
      FUN_0000b6d4(local_2c7 + iVar9 + 7,DAT_0000cbe8);
      FUN_0000b6d4(local_2c7 + iVar9 + 9,0);
      FUN_0000b6d4(local_2c7 + iVar9 + 0xb,0);
      FUN_0000b6d4(local_2c7 + iVar9 + 0xd,0);
      FUN_00019b40(&local_44,0,0x10);
      local_44 = 2;
      local_42 = 0x3500;
      local_40 = param_2;
      uVar2 = FUN_0001a054(2,2,0);
      if (-1 < (int)uVar2) {
        uVar3 = FUN_000192a8(uVar2,3,0);
        FUN_000192a8(uVar2,4,uVar3 | 0x800);
        iVar9 = FUN_00019fd0(uVar2,auStack_2d4,iVar9 + 0x1c,0x4000,&local_44,0x10);
        if (iVar9 < 0) {
          FUN_00019610(uVar2);
          return 0;
        }
        iVar4 = 0;
        iVar9 = iVar4;
        do {
          *(undefined4 *)((int)local_d4 + iVar9) = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != 0x80);
        uVar3 = uVar2 >> 5;
        uVar1 = 1 << (uVar2 & 0x1f);
        local_d4[uVar3] = local_d4[uVar3] | uVar1;
        iVar9 = iVar4;
        do {
          iVar5 = FUN_0000c254();
          if (iVar5 == 0) break;
          FUN_00008d6c();
          FUN_00008f88();
          local_34 = 1;
          local_30 = 0;
          iVar5 = FUN_00018f00(uVar2 + 1,local_d4,0,0,&local_34);
          if (iVar5 < 0) {
            piVar6 = (int *)FUN_00019aec();
            if (*piVar6 != 4) break;
          }
          else {
            iVar12 = iVar4;
            if ((iVar5 != 0) && (((int)local_d4[uVar3] >> (uVar2 & 0x1f) & 1U) != 0)) {
              local_2c[0] = 0x10;
              iVar9 = FUN_00019f5c(uVar2,param_4,param_5,0x4000,&local_54,local_2c);
              FUN_00019610(uVar2);
              if (iVar9 < 0xc) {
                return 0;
              }
              if (local_54 != 2) {
                return 0;
              }
              if (local_50 != param_2) {
                return 0;
              }
              if (local_52 != 0x3500) {
                return 0;
              }
              uVar2 = FUN_0000b74c(param_4);
              if (uVar2 != uVar11) {
                return 0;
              }
              uVar2 = FUN_0000b74c(param_4 + 2);
              if ((uVar2 & 0x8000) == 0) {
                return 0;
              }
              bVar14 = param_7 != (uint *)0x0;
              if (bVar14) {
                uVar2 = uVar2 & 0xf;
              }
              else {
                uVar2 = 0;
                param_7 = extraout_r2;
              }
              *param_6 = iVar9;
              if (bVar14) {
                *param_7 = uVar2;
                return 1;
              }
              return 1;
            }
            do {
              iVar5 = iVar12 + 4;
              *(undefined4 *)((int)local_d4 + iVar12) = 0;
              iVar12 = iVar5;
            } while (iVar5 != 0x80);
            local_d4[uVar3] = local_d4[uVar3] | uVar1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != 2);
        FUN_00019610(uVar2);
      }
    }
  }
  return 0;
}


// ---- FUN_0000cbec @ 0000cbec ----

int * FUN_0000cbec(void)

{
  char cVar1;
  byte bVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int extraout_r1;
  uint uVar13;
  uint extraout_r1_00;
  byte *pbVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  bool bVar23;
  undefined8 uVar24;
  ulonglong uVar25;
  int *local_e00;
  uint local_dfc;
  int local_dec;
  int local_de0;
  int local_ddc;
  int local_dd8;
  int local_dcc;
  byte abStack_dc4 [6];
  undefined1 auStack_dbe [6];
  byte abStack_db8 [1388];
  byte abStack_84c [1024];
  char acStack_44c [8];
  undefined1 auStack_444 [1016];
  int local_4c;
  int local_48;
  uint local_44;
  byte *local_40;
  uint local_3c;
  byte *local_38;
  uint local_34;
  int local_30;
  undefined4 local_2c [2];
  
  local_e00 = (int *)FUN_0001abbc(1,8);
  if (local_e00 != (int *)0x0) {
    iVar5 = FUN_0001abbc(0x80,4);
    *local_e00 = iVar5;
    if (iVar5 == 0) {
      FUN_0001b308(local_e00);
      local_e00 = (int *)0x0;
    }
    else {
      iVar5 = FUN_00018ce4(0);
      local_dfc = 0;
      iVar5 = iVar5 + 8;
      *DAT_0000d598 = iVar5;
      do {
        if (local_e00[1] != 0) break;
        uVar16 = 1 - local_dfc;
        if (1 < local_dfc) {
          uVar16 = 0;
        }
        iVar12 = 0;
        iVar19 = 0;
        do {
          iVar17 = iVar12 + DAT_0000d59c;
          iVar12 = iVar12 + 8;
          if (*(byte *)(iVar17 + 4) == uVar16) {
            iVar19 = iVar19 + 1;
          }
        } while (iVar12 != 0x68);
        if (iVar19 != 0) {
          if (uVar16 == 0) {
            *DAT_0000d598 = iVar5;
          }
          else {
            iVar12 = FUN_00018ce4(0);
            if (iVar5 < iVar12 + 4) {
              *DAT_0000d598 = iVar5;
            }
            else {
              *DAT_0000d598 = iVar12 + 4;
            }
          }
          FUN_0001897c(*DAT_0000d5a0 & ~((int)*DAT_0000d5a0 >> 0x1f),iVar19);
          local_dec = 0;
          local_dcc = 0;
          do {
            if (local_e00[1] != 0) break;
            iVar12 = local_dcc + DAT_0000d59c;
            if ((*(byte *)(iVar12 + 4) == uVar16) &&
               (iVar19 = local_dec + 1, bVar23 = extraout_r1 <= local_dec, local_dec = iVar19,
               bVar23)) {
              iVar19 = FUN_0000c254();
              if (iVar19 == 0) break;
              iVar19 = *(int *)(local_dcc + DAT_0000d59c);
              uVar13 = *DAT_0000d5a4;
              iVar17 = 1 - uVar13;
              if (1 < uVar13) {
                iVar17 = 0;
              }
              if ((iVar17 == 0 && -1 < iVar19) && (iVar19 < 0x92)) {
                iVar17 = uVar13 + iVar19 * 0x44;
                if ((0 < *(int *)(iVar17 + 0x40)) && (*(char *)(uVar13 + iVar19 * 0x44) != '\0')) {
                  uVar6 = FUN_00019be0(iVar17);
                  cVar1 = *(char *)(iVar12 + 4);
                  iVar12 = FUN_0000c320(iVar17,uVar6,local_2c);
                  if (iVar12 == 0) {
                    iVar12 = local_e00[1];
                    local_de0 = 0;
                    do {
                      uVar24 = FUN_0000c254();
                      if ((int)uVar24 == 0) break;
                      if (cVar1 == '\0') {
                        uVar24 = FUN_0000c6e8();
                      }
                      else {
                        uVar24 = FUN_0000c63c();
                      }
                      if ((int)uVar24 != 0) {
                        local_44 = 0;
                        local_4c = 0;
                        uVar24 = FUN_0000c76c(iVar17,(int)uVar24,0x10,abStack_dc4,DAT_0000d5a8,
                                              &local_4c,&local_44);
                        iVar19 = local_4c;
                        local_ddc = (int)((ulonglong)uVar24 >> 0x20);
                        if (((int)uVar24 != 0) && (local_44 == 0)) {
                          local_3c = local_44;
                          if (local_4c < 0xc) {
LAB_0000d29c:
                            iVar19 = 0;
                          }
                          else {
                            uVar24 = FUN_0000b74c(auStack_dbe);
                            local_ddc = (int)((ulonglong)uVar24 >> 0x20);
                            local_dd8 = (int)uVar24;
                            if (local_dd8 == 0) goto LAB_0000d29c;
                            uVar25 = FUN_0000b74c(abStack_dc4 + 2);
                            local_ddc = (int)(uVar25 >> 0x20);
                            if ((uVar25 & 0xf) != 0) goto LAB_0000d29c;
                            local_40 = abStack_db8;
                            uVar24 = FUN_0000bf5c(&local_40,abStack_dc4,iVar19,&local_3c);
                            local_ddc = (int)((ulonglong)uVar24 >> 0x20);
                            if ((int)uVar24 == 0) goto LAB_0000d29c;
                            pbVar14 = abStack_dc4 + iVar19;
                            pbVar18 = local_40 + 4;
                            if (pbVar14 < pbVar18) goto LAB_0000d29c;
                            local_ddc = 0;
LAB_0000d274:
                            local_dd8 = local_dd8 + -1;
                            local_40 = pbVar18;
                            if (((local_dd8 != -1) &&
                                (local_38 = pbVar18, local_34 = (uint)uVar25 & 0xf,
                                iVar21 = FUN_0000bf5c(&local_38,abStack_dc4,iVar19,&local_34),
                                iVar21 != 0)) && (local_38 + 10 <= pbVar14)) {
                              iVar21 = FUN_0000b74c();
                              iVar11 = FUN_0000b74c(local_38 + 8);
                              pbVar18 = local_38 + 10;
                              pbVar22 = pbVar18 + iVar11;
                              local_38 = pbVar18;
                              if (pbVar22 <= pbVar14) {
                                if (iVar11 != 0 && iVar21 == 0x10) {
                                  iVar21 = 0;
                                  while (pbVar18 < pbVar22) {
                                    pbVar20 = pbVar18 + 1;
                                    bVar2 = *pbVar18;
                                    pbVar18 = pbVar20 + bVar2;
                                    iVar9 = (uint)bVar2 + iVar21;
                                    if (pbVar22 < pbVar18) break;
                                    if (iVar9 <= DAT_0000d5ac) {
                                      thunk_FUN_0001da00(acStack_44c + iVar21,pbVar20);
                                      iVar21 = iVar9;
                                    }
                                  }
                                  if (iVar21 == 0) goto LAB_0000d26c;
                                  acStack_44c[iVar21] = '\0';
                                  iVar9 = 0;
                                  do {
                                    cVar4 = acStack_44c[iVar9];
                                    if (((cVar4 != '\t' && cVar4 != ' ') && (cVar4 != '\r')) &&
                                       ((cVar4 != '\n' && (cVar4 != '\"')))) break;
                                    iVar9 = iVar9 + 1;
                                  } while (iVar9 < iVar21);
                                  pcVar15 = acStack_44c + iVar21;
                                  for (; iVar9 < iVar21; iVar21 = iVar21 + -1) {
                                    cVar4 = pcVar15[-1];
                                    pcVar15 = pcVar15 + -1;
                                    if (((cVar4 != '\t' && cVar4 != ' ') && (cVar4 != '\r')) &&
                                       ((cVar4 != '\n' && (cVar4 != '\"')))) {
                                      iVar21 = iVar21 - iVar9;
                                      pcVar15 = acStack_44c + iVar9;
                                      iVar10 = FUN_0000c28c(pcVar15,iVar21,DAT_0000d5b0);
                                      if (iVar10 == 0) {
                                        iVar10 = FUN_0000c28c(pcVar15,iVar21,DAT_0000d5b4);
                                        if ((iVar10 == 0) &&
                                           (iVar10 = FUN_0000c28c(pcVar15,iVar21,DAT_0000d5b8),
                                           iVar10 == 0)) {
                                          cVar4 = FUN_0000c42c(pcVar15,iVar21,local_e00);
                                          goto LAB_0000d25c;
                                        }
                                        iVar10 = FUN_0000c28c(pcVar15,iVar21,DAT_0000d5b8);
                                        if (iVar10 == 0) {
                                          iVar21 = FUN_0000c134(auStack_444 + iVar9,iVar21 + -8,
                                                                abStack_84c,0x400);
                                          goto LAB_0000d20c;
                                        }
                                        uVar13 = iVar21 - 9;
                                        if ((0 < (int)uVar13) && ((uVar13 & 1) == 0)) {
                                          iVar21 = 0;
                                          goto LAB_0000d1cc;
                                        }
                                      }
                                      else {
                                        uVar13 = FUN_0000c134(auStack_444 + iVar9 + 1,iVar21 + -9,
                                                              abStack_84c,0x400);
                                        if ((0 < (int)uVar13) && ((uVar13 & 3) == 0)) {
                                          FUN_000179f8(abStack_84c,uVar13);
                                          if (((int)uVar13 < 4) || (0x80 < (int)uVar13 >> 2))
                                          goto LAB_0000d15c;
                                          iVar21 = 0;
                                          pbVar18 = abStack_84c;
                                          goto LAB_0000d130;
                                        }
                                      }
                                      break;
                                    }
                                  }
                                  goto LAB_0000d250;
                                }
                                goto LAB_0000d26c;
                              }
                            }
                            iVar19 = local_ddc;
                            if (local_ddc != 0) {
                              iVar19 = 1;
                            }
                          }
                          uVar24 = CONCAT44(local_ddc,iVar19);
                          if (iVar19 != 0) {
                            bVar23 = true;
                            goto LAB_0000d2d4;
                          }
                        }
                      }
                      local_de0 = local_de0 + 1;
                    } while (local_de0 != 8);
                    if (iVar12 < local_e00[1]) {
                      bVar23 = true;
                    }
                    else {
                      bVar23 = false;
                    }
LAB_0000d2d4:
                    if (!bVar23) {
                      iVar12 = 0;
                      do {
                        iVar19 = FUN_0000c254((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
                        if (iVar19 == 0) break;
                        if (cVar1 == '\0') {
                          uVar24 = FUN_0000c6e8();
                        }
                        else {
                          uVar24 = FUN_0000c63c();
                        }
                        if ((int)uVar24 != 0) {
                          local_34 = 0;
                          local_30 = 0;
                          uVar24 = FUN_0000c76c(iVar17,(int)uVar24,1,abStack_dc4,DAT_0000d5a8,
                                                &local_30,&local_34);
                          iVar19 = local_30;
                          pbVar14 = (byte *)((ulonglong)uVar24 >> 0x20);
                          if (((int)uVar24 != 0) && (local_34 == 0)) {
                            local_3c = local_34;
                            if (local_30 < 0xc) {
LAB_0000d4ac:
                              iVar11 = 0;
                            }
                            else {
                              uVar24 = FUN_0000b74c(auStack_dbe);
                              pbVar14 = (byte *)((ulonglong)uVar24 >> 0x20);
                              iVar21 = (int)uVar24;
                              if (iVar21 == 0) goto LAB_0000d4ac;
                              uVar25 = FUN_0000b74c(abStack_dc4 + 2);
                              pbVar14 = (byte *)(uVar25 >> 0x20);
                              if ((uVar25 & 0xf) != 0) goto LAB_0000d4ac;
                              local_38 = abStack_db8;
                              uVar24 = FUN_0000bf5c(&local_38,abStack_dc4,iVar19,&local_3c);
                              pbVar14 = (byte *)((ulonglong)uVar24 >> 0x20);
                              if ((int)uVar24 == 0) goto LAB_0000d4ac;
                              pbVar22 = abStack_dc4 + iVar19;
                              pbVar18 = local_38 + 4;
                              if (pbVar22 < pbVar18) goto LAB_0000d4ac;
                              iVar11 = 0;
                              while( true ) {
                                bVar23 = iVar21 == 0;
                                iVar21 = iVar21 + -1;
                                pbVar14 = abStack_dc4;
                                local_38 = pbVar18;
                                if (bVar23) break;
                                local_44 = 0;
                                local_40 = pbVar18;
                                uVar24 = FUN_0000bf5c(&local_40,abStack_dc4,iVar19,&local_44);
                                pbVar14 = (byte *)((ulonglong)uVar24 >> 0x20);
                                if (((int)uVar24 == 0) || (pbVar22 < local_40 + 10)) break;
                                iVar9 = FUN_0000b74c(local_40);
                                iVar10 = FUN_0000b74c(local_40 + 8);
                                pbVar14 = local_40 + 10;
                                local_40 = pbVar14;
                                if (pbVar22 < pbVar14 + iVar10) break;
                                if (iVar9 == 1 && iVar10 == 4) {
                                  thunk_FUN_0001da00(&local_48,pbVar14,4);
                                  local_4c = local_48;
                                  iVar9 = FUN_0000c068(local_e00,local_48);
                                  if (iVar9 != 0) {
                                    iVar11 = 1;
                                  }
                                }
                                pbVar18 = local_40 + iVar10;
                              }
                              if (iVar11 != 0) {
                                iVar11 = 1;
                              }
                            }
                            uVar24 = CONCAT44(pbVar14,iVar11);
                            if (iVar11 != 0) break;
                          }
                        }
                        iVar12 = iVar12 + 1;
                      } while (iVar12 != 8);
                    }
                  }
                  else {
                    FUN_0000c068(local_e00,local_2c[0]);
                  }
                }
              }
            }
            local_dcc = local_dcc + 8;
          } while (local_dcc != 0x68);
        }
        local_dfc = local_dfc + 1;
      } while (local_dfc != 2);
      puVar3 = DAT_0000d5a0;
      iVar5 = 0;
      FUN_0001897c(*DAT_0000d5a0 + 1,0xd);
      *puVar3 = extraout_r1_00;
      do {
        iVar12 = FUN_000179a4(iVar5);
        iVar5 = iVar5 + 1;
        if (iVar12 != 0) {
          FUN_0000c068(local_e00,iVar12);
        }
      } while (iVar5 != 0x22);
      if (local_e00[1] < 1) {
        FUN_0000c22c(local_e00);
        local_e00 = (int *)0x0;
      }
    }
  }
  return local_e00;
  while( true ) {
    pcVar15 = pcVar15 + 2;
    abStack_84c[iVar21] = (byte)uVar8 | (byte)(uVar7 << 4);
    iVar21 = iVar21 + 1;
    if (uVar13 == iVar21 * 2 || (int)(uVar13 + iVar21 * -2) < 0 != SBORROW4(uVar13,iVar21 * 2))
    break;
LAB_0000d1cc:
    uVar7 = FUN_0000c100(pcVar15[9]);
    uVar8 = FUN_0000c100(pcVar15[10]);
    if (((int)(uVar7 | uVar8) < 0) || (iVar21 == 0x400)) goto LAB_0000d250;
  }
LAB_0000d20c:
  if (0 < iVar21) {
    FUN_000179f8(abStack_84c,iVar21);
    uVar13 = FUN_0000c42c(abStack_84c,iVar21,local_e00);
    goto LAB_0000d234;
  }
  goto LAB_0000d250;
  while( true ) {
    thunk_FUN_0001da00(&local_30,pbVar18,4);
    iVar9 = FUN_0000c068(local_e00,local_30);
    pbVar18 = pbVar18 + 4;
    iVar21 = iVar21 + 1;
    if (iVar9 == 0) break;
LAB_0000d130:
    if ((int)uVar13 >> 2 <= iVar21) {
      uVar13 = (uint)(0 < local_e00[1]);
      goto LAB_0000d234;
    }
  }
LAB_0000d15c:
  uVar13 = 0;
LAB_0000d234:
  if (uVar13 != 0) {
    cVar4 = '\x01';
    goto LAB_0000d25c;
  }
LAB_0000d250:
  cVar4 = '\0';
LAB_0000d25c:
  if (cVar4 != '\0') {
    local_ddc = 1;
  }
LAB_0000d26c:
  pbVar18 = local_38 + iVar11;
  goto LAB_0000d274;
}


// ---- FUN_0000d5bc @ 0000d5bc ----

uint FUN_0000d5bc(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  
  puVar3 = DAT_0000d624;
  puVar2 = DAT_0000d620;
  puVar1 = DAT_0000d61c;
  uVar4 = *DAT_0000d618;
  *DAT_0000d618 = *DAT_0000d61c;
  uVar4 = uVar4 ^ uVar4 << 0xb;
  *puVar1 = *puVar2;
  *puVar2 = *puVar3;
  *puVar3 = *puVar3 ^ *puVar3 >> 0x13;
  *puVar3 = uVar4 ^ *puVar3 ^ uVar4 >> 8;
  return *puVar3;
}


// ---- FUN_0000d628 @ 0000d628 ----

void FUN_0000d628(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  while (0 < param_2) {
    uVar1 = FUN_0000d5bc();
    if (param_2 < 4) {
      iVar2 = param_2 + -1;
    }
    else {
      iVar2 = param_2 + -4;
      param_1[1] = (char)((uint)uVar1 >> 8);
      param_1[2] = (char)((uint)uVar1 >> 0x10);
      param_1[3] = (char)((uint)uVar1 >> 0x18);
    }
    if (param_2 < 4) {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 1;
      param_2 = iVar2;
    }
    else {
      *param_1 = (char)uVar1;
      param_1 = param_1 + 4;
      param_2 = iVar2;
    }
  }
  return;
}


// ---- FUN_0000d680 @ 0000d680 ----

uint FUN_0000d680(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int extraout_r1;
  
  if (param_1 < param_2) {
    uVar1 = FUN_0000d5bc();
    FUN_00018838(uVar1,(param_2 - param_1) + 1);
    param_1 = param_1 + extraout_r1;
  }
  return param_1;
}


// ---- FUN_0000d6b8 @ 0000d6b8 ----

bool FUN_0000d6b8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  bool bVar4;
  bool bVar5;
  
  bVar4 = param_1 < 0;
  bVar5 = param_1 == 0;
  if (!bVar5) {
    bVar4 = param_2 < 0;
  }
  if ((!bVar5 && param_2 != 0) && !bVar4) {
    unaff_r5 = 0;
  }
  if ((((bVar5 || param_2 == 0) || bVar4) || (*DAT_0000d768 == 0)) ||
     (iVar1 = FUN_00018b64(*DAT_0000d768 + 0x83c,unaff_r5), iVar1 < 0)) {
    bVar4 = false;
  }
  else {
    do {
      while( true ) {
        if (param_2 <= unaff_r5) goto LAB_0000d744;
        iVar2 = FUN_0001920c(iVar1,param_1 + unaff_r5,param_2 - unaff_r5);
        if (iVar2 < 0) break;
        if (iVar2 == 0) goto LAB_0000d744;
        unaff_r5 = unaff_r5 + iVar2;
      }
      piVar3 = (int *)FUN_00019aec();
    } while (*piVar3 == 4);
LAB_0000d744:
    FUN_00019610(iVar1);
    bVar4 = unaff_r5 == param_2;
  }
  return bVar4;
}


// ---- FUN_0000d76c @ 0000d76c ----

void FUN_0000d76c(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  
  uVar4 = FUN_00018ce4(0);
  puVar3 = DAT_0000d868;
  puVar2 = DAT_0000d864;
  puVar1 = DAT_0000d860;
  iVar5 = FUN_00018c84();
  iVar6 = FUN_00018a80();
  uVar7 = FUN_00019b08();
  iVar8 = FUN_0000d6b8(&local_30,0x10);
  if (iVar8 == 0) {
    uVar9 = uVar7 ^ uVar4 ^ iVar5 * DAT_0000d870 ^ iVar6 << 0x10;
    *DAT_0000d86c = uVar9;
    uVar4 = FUN_00018c84();
    uVar7 = FUN_00018a80();
    *puVar1 = uVar7 ^ uVar4;
    uVar4 = FUN_00019b08();
    *puVar2 = uVar4;
    local_24 = *puVar1 ^ *puVar2 ^ uVar9 >> 0xd;
  }
  else {
    *DAT_0000d86c = local_30;
    *puVar1 = local_2c;
    *puVar2 = local_28;
  }
  *puVar3 = local_24;
  if (((*DAT_0000d860 == 0 && *DAT_0000d86c == 0) && *DAT_0000d864 == 0) && *DAT_0000d868 == 0) {
    *DAT_0000d86c = DAT_0000d874;
  }
  return;
}


// ---- FUN_0000d878 @ 0000d878 ----

uint FUN_0000d878(ushort *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_2 < 2) break;
    uVar1 = uVar1 + *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 - 2;
  }
  if (param_2 == 1) {
    uVar1 = (byte)*param_1 + uVar1;
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}


// ---- FUN_0000d8c4 @ 0000d8c4 ----

uint FUN_0000d8c4(int param_1,byte *param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort local_2a [3];
  
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar3 = *(uint *)(param_1 + 0x10);
  iVar2 = 0;
  uVar1 = param_4;
  while( true ) {
    if ((int)uVar1 < 2) break;
    thunk_FUN_0001da00(local_2a,param_2,2);
    param_4 = (uint)local_2a[0];
    param_2 = param_2 + 2;
    iVar2 = iVar2 + param_4;
    uVar1 = uVar1 - 2;
  }
  if (uVar1 == 1) {
    param_4 = (uint)*param_2;
  }
  if (uVar1 == 1) {
    iVar2 = param_4 + iVar2;
  }
  for (uVar1 = (uVar4 & 0xffff) + (uVar3 & 0xffff) + (uVar4 >> 0x10) + (uVar3 >> 0x10) + param_3 +
               iVar2 + (uint)*(byte *)(param_1 + 9) * 0x100; uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff)) {
  }
  return ~uVar1 & 0xffff;
}


// ---- FUN_0000d964 @ 0000d964 ----

undefined4 FUN_0000d964(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  undefined1 local_238 [256];
  undefined1 auStack_138 [256];
  char local_38 [20];
  
  FUN_00019b40(auStack_138,0,0x100);
  FUN_00019b40(local_238,0,0x100);
  FUN_00019b40(local_38,0,0x10);
  iVar1 = FUN_0000b9e4(param_1,local_38,0x10);
  if ((iVar1 == 0) || (local_38[0] == '\0')) {
    return 0;
  }
  iVar1 = *DAT_0000dc30;
  if (iVar1 != 0) {
    if ((iVar1 != -0xcc) && (iVar2 = FUN_0001980c(), iVar2 != 0)) {
      uVar11 = 0;
      while (iVar8 = FUN_00019950(iVar2), iVar8 != 0) {
        if ((byte)(*(char *)(iVar8 + 0xb) - 0x30U) < 10) {
          iVar8 = iVar8 + 0xb;
          uVar3 = FUN_0000b128(iVar8);
          iVar4 = FUN_00015500();
          if (iVar4 == 0) {
            FUN_0000bda4(auStack_138,0x100,iVar8,iVar1 + 0x110);
            iVar4 = FUN_00018fa8(auStack_138,local_238,0xff);
            if (-1 < iVar4) {
              local_238[iVar4] = 0;
              FUN_0000bda4(auStack_138,0x100,iVar8,iVar1 + 0x154);
              iVar4 = FUN_0001980c(auStack_138);
              if (iVar4 != 0) {
                while (iVar7 = FUN_00019950(iVar4), iVar7 != 0) {
                  FUN_0000bda4(auStack_138,0x100,iVar8,iVar1 + 0x154);
                  if (iVar1 + 0x6a4 != 0) {
                    FUN_0000bd40(auStack_138,0x100,iVar1 + 0x6a4);
                  }
                  FUN_0000bd40(auStack_138,0x100,iVar7 + 0xb);
                  FUN_00019b40(local_238,0,0x100);
                  iVar7 = FUN_00018fa8(auStack_138,local_238,0xff);
                  if (-1 < iVar7) {
                    local_238[iVar7] = 0;
                    iVar7 = FUN_00019be0(local_38);
                    if (iVar7 < 1) {
LAB_0000dbc4:
                      iVar7 = 0;
                    }
                    else {
                      puVar5 = (undefined1 *)0x0;
                      puVar10 = local_238;
                      while( true ) {
                        puVar10 = puVar10 + 1;
                        if (puVar10[-1] == '\0') break;
                        if (puVar10[-1] == '[') {
                          puVar5 = puVar10;
                        }
                      }
                      if (puVar5 == (undefined1 *)0x0) {
                        iVar9 = FUN_00019be0(local_238);
                        if (iVar7 <= iVar9) {
                          uVar6 = FUN_00019c40(local_238 + (iVar9 - iVar7),local_38);
                          goto LAB_0000dbb8;
                        }
                        goto LAB_0000dbc4;
                      }
                      for (iVar9 = 0; puVar5[iVar9] != '\0' && puVar5[iVar9] != ']';
                          iVar9 = iVar9 + 1) {
                      }
                      if (iVar9 != iVar7) goto LAB_0000dbc4;
                      uVar6 = FUN_00019c98(puVar5,local_38,iVar7);
LAB_0000dbb8:
                      iVar7 = 1 - uVar6;
                      if (1 < uVar6) {
                        iVar7 = 0;
                      }
                    }
                    if (iVar7 != 0) {
                      FUN_00015550(uVar3);
                      uVar11 = 1;
                    }
                  }
                }
                FUN_00019644(iVar4);
              }
            }
          }
        }
      }
      FUN_00019644(iVar2);
      goto LAB_0000dc14;
    }
  }
  uVar11 = 0;
LAB_0000dc14:
  FUN_0001b7e8(1);
  return uVar11;
}


// ---- FUN_0000dc34 @ 0000dc34 ----

uint FUN_0000dc34(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0x800U - param_2 & ~((int)(0x800U - param_2) >> 0x1f);
  if ((int)param_1 <= (int)uVar1) {
    uVar1 = param_1 & ~((int)param_1 >> 0x1f);
  }
  return uVar1;
}


// ---- FUN_0000dc4c @ 0000dc4c ----

uint FUN_0000dc4c(uint param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) < 1) {
      param_1 = 0;
    }
    else {
      param_1 = 1;
    }
  }
  return param_1 & 0xff;
}


// ---- FUN_0000dc6c @ 0000dc6c ----

void FUN_0000dc6c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *DAT_0000dccc;
  iVar2 = 0;
  while( true ) {
    iVar1 = iVar2 * 8;
    if (iVar3 <= iVar2) break;
    iVar2 = iVar2 + 1;
    if (*(byte *)(DAT_0000dcd0 + iVar1 + 4) == param_1) {
      return;
    }
  }
  if (0x1f < iVar3) {
    return;
  }
  iVar2 = DAT_0000dcd0 + iVar3 * 8;
  *(undefined4 *)(DAT_0000dcd0 + iVar3 * 8) = param_2;
  *(char *)(iVar2 + 4) = (char)param_1;
  *DAT_0000dccc = iVar3 + 1;
  return;
}


// ---- FUN_0000dcd4 @ 0000dcd4 ----

int FUN_0000dcd4(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  while( true ) {
    bVar4 = iVar3 == param_1;
    iVar3 = iVar3 + 1;
    if (bVar4) {
      return param_4;
    }
    if ((*(byte *)(iVar2 + param_2) == param_3) &&
       (iVar1 = *(int *)(param_2 + iVar2 + 4), iVar1 != 0)) break;
    iVar2 = iVar2 + 8;
  }
  return iVar1;
}


// ---- FUN_0000dd24 @ 0000dd24 ----

undefined2 FUN_0000dd24(int param_1,byte *param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  while( true ) {
    bVar2 = iVar1 == param_1;
    iVar1 = iVar1 + 1;
    if (bVar2) {
      return 0;
    }
    if ((*param_2 == param_3) && (*(int *)(param_2 + 4) != 0)) break;
    param_2 = param_2 + 8;
  }
  return *(undefined2 *)(param_2 + 2);
}


// ---- FUN_0000dd64 @ 0000dd64 ----

void FUN_0000dd64(undefined4 param_1)

{
  FUN_00019b40(param_1,0,0x14);
  return;
}


// ---- FUN_0000dd70 @ 0000dd70 ----

void FUN_0000dd70(int param_1)

{
  FUN_00019b40(param_1,0,DAT_0000dda4);
  *(undefined4 *)(param_1 + 0x14) = 0x40;
  *(undefined4 *)(param_1 + 0x18) = 0x400;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}


// ---- FUN_0000dda8 @ 0000dda8 ----

undefined4 FUN_0000dda8(int param_1,int param_2)

{
  if (0x14 < param_2) {
    thunk_FUN_0001da00(param_1,DAT_0000dde0,0x15);
    *(undefined1 *)(param_1 + 0x13) = 0x43;
    *(undefined1 *)(param_1 + 0x12) = 0;
    return 0x15;
  }
  return 0;
}


// ---- FUN_0000dde4 @ 0000dde4 ----

void FUN_0000dde4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 < 1) {
    return;
  }
  if (*(char *)(param_3 + DAT_0000de3c) != '\0') {
    iVar1 = param_2;
    if (*(int *)(param_3 + DAT_0000de40) <= param_2) {
      iVar1 = *(int *)(param_3 + DAT_0000de40);
    }
    thunk_FUN_0001da00(param_1,param_3 + 0x48,iVar1);
    if (param_2 <= iVar1) {
      return;
    }
    param_2 = param_2 - iVar1;
    param_1 = param_1 + iVar1;
  }
  FUN_0000d628(param_1,param_2);
  return;
}


// ---- FUN_0000de44 @ 0000de44 ----

void FUN_0000de44(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_0000df20;
  iVar1 = DAT_0000df1c;
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (0x1fff < (int)param_2) {
    param_2 = 0x2000;
  }
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  *(undefined1 *)(param_1 + DAT_0000df20) = 0;
  *(uint *)(param_1 + iVar1) = param_2;
  if (iVar4 != 0) {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 < 1) {
      iVar3 = FUN_00019be0(iVar4);
    }
    iVar4 = FUN_0000b344(iVar4,iVar3,param_1 + 0x48,0x2000);
    if (iVar4 < 1) {
      if (iVar3 < 1) goto LAB_0000df00;
      if (0x1fff < iVar3) {
        iVar3 = 0x2000;
      }
      thunk_FUN_0001da00(param_1 + 0x48,*(undefined4 *)(param_1 + 0x40),iVar3);
      if ((int)param_2 < iVar3) {
        *(uint *)(param_1 + iVar1) = param_2;
      }
      else {
        *(int *)(param_1 + iVar1) = iVar3;
      }
    }
    else if ((int)param_2 < iVar4) {
      *(uint *)(param_1 + iVar1) = param_2;
    }
    else {
      *(int *)(param_1 + iVar1) = iVar4;
    }
    *(undefined1 *)(param_1 + iVar2) = 1;
    return;
  }
LAB_0000df00:
  if (*(int *)(param_1 + DAT_0000df1c) < 1) {
    return;
  }
  FUN_0000d628(param_1 + 0x48);
  return;
}


// ---- FUN_0000df24 @ 0000df24 ----

void FUN_0000df24(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c;
  
  iVar1 = DAT_0000df7c;
  iVar3 = 0;
  do {
    local_1c = *(undefined4 *)(iVar3 + iVar1);
    iVar2 = FUN_0001a010(param_1,1,7,&local_1c,4);
    iVar3 = iVar3 + 4;
    if (iVar2 == 0) {
      return;
    }
  } while (iVar3 != 0x14);
  return;
}


// ---- FUN_0000df80 @ 0000df80 ----

int FUN_0000df80(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined4 local_14;
  
  iVar1 = FUN_0001a054(2,3,param_1);
  if (-1 < iVar1) {
    local_14 = 1;
    iVar2 = FUN_0001a010(iVar1,0,3,&local_14,4);
    if (-1 < iVar2) {
      FUN_00019610(iVar1);
      bVar4 = true;
      goto LAB_0000dfec;
    }
    FUN_00019610(iVar1);
  }
  bVar4 = false;
LAB_0000dfec:
  if ((bVar4) && (iVar1 = FUN_0001a054(2,3,param_1), -1 < iVar1)) {
    local_14 = 1;
    iVar2 = FUN_0001a010(iVar1,0,3,&local_14,4);
    if (-1 < iVar2) {
      FUN_0000df24(iVar1);
      uVar3 = FUN_000192a8(iVar1,3,0);
      FUN_000192a8(iVar1,4,uVar3 | 0x800);
      return iVar1;
    }
    FUN_00019610(iVar1);
  }
  return -1;
}


// ---- FUN_0000e078 @ 0000e078 ----

uint FUN_0000e078(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0000dc4c();
  if (iVar1 == 0) {
    uVar2 = FUN_0000d5bc(0);
    return uVar2 & 0xffff;
  }
  return *(uint *)(param_1 + 4);
}


// ---- FUN_0000e0c8 @ 0000e0c8 ----

uint FUN_0000e0c8(uint *param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  undefined4 uVar5;
  
  if (param_1 == (uint *)0x0) {
    bVar1 = false;
  }
  else if ((int)*param_1 < 1) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return *param_1;
  }
  if (param_2 == 1) {
    uVar5 = 0x18;
    iVar3 = DAT_0000e134;
  }
  else {
    if (param_2 != 2) {
      uVar4 = FUN_0000d5bc();
      return uVar4 & 0xffff;
    }
    uVar5 = 0x1e;
    iVar3 = DAT_0000e138;
  }
  uVar2 = FUN_0000d5bc();
  FUN_00018838(uVar2,uVar5);
  return (uint)*(ushort *)(extraout_r1 * 2 + iVar3);
}


// ---- FUN_0000e13c @ 0000e13c ----

int FUN_0000e13c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  
  if (*(char *)(param_1 + DAT_0000e1c8) == '\0') {
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 < 1) {
      iVar2 = *(int *)(param_1 + 0x14);
      if (iVar2 < *(int *)(param_1 + 0x18)) {
        iVar3 = *(int *)(param_1 + 0x18) - iVar2;
        if (iVar3 < 1) {
          iVar3 = 1;
        }
        uVar1 = FUN_0000d5bc();
        FUN_00018838(uVar1,iVar3);
        iVar2 = extraout_r1 + iVar2;
        if (0x1fff < iVar2) {
          iVar2 = 0x2000;
        }
      }
      else {
        iVar2 = param_2;
        if (0x1fff < param_2) {
          iVar2 = 0x2000;
        }
      }
    }
    else if (0x1fff < iVar2) {
      iVar2 = 0x2000;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + DAT_0000e1cc);
  }
  return iVar2;
}


// ---- FUN_0000e1d0 @ 0000e1d0 ----

void FUN_0000e1d0(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 ushort param_5)

{
  uint uVar1;
  
  *param_1 = 0x45;
  *(ushort *)(param_1 + 2) = param_5 >> 8 | param_5 << 8;
  param_1[1] = 0;
  uVar1 = FUN_0000d5bc();
  param_1[8] = 0x40;
  *(undefined2 *)(param_1 + 10) = 0;
  param_1[9] = param_4;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined2 *)(param_1 + 6) = 0;
  *(ushort *)(param_1 + 4) = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff) << 8);
  return;
}


// ---- FUN_0000e254 @ 0000e254 ----

uint FUN_0000e254(int param_1)

{
  uint uVar1;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_1 + 0x3c);
    if (uVar1 == 0xffffffff) goto LAB_0000e288;
    if (uVar1 != 0) {
      return uVar1;
    }
  }
  if (*DAT_0000e2ac != 0) {
    return *DAT_0000e2ac;
  }
LAB_0000e288:
  uVar1 = FUN_0000d5bc();
  return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
}


// ---- FUN_0000e2b0 @ 0000e2b0 ----

uint FUN_0000e2b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x10);
  if ((byte)(*(char *)(param_1 + 0x14) - 1U) < 0x1f) {
    uVar1 = -1 << (uint)(byte)(0x20 - *(char *)(param_1 + 0x14));
    uVar2 = FUN_0000d5bc();
    uVar3 = uVar2 & ~uVar1 |
            (uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18) &
            uVar1;
    uVar3 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  }
  return uVar3;
}


// ---- FUN_0000e328 @ 0000e328 ----

void FUN_0000e328(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x38);
  if (-1 < (int)uVar1) {
    *(ushort *)(param_1 + 4) = (ushort)(uVar1 >> 8) & 0xff | (ushort)((uVar1 & 0xff) << 8);
  }
  return;
}


// ---- FUN_0000e354 @ 0000e354 ----

void FUN_0000e354(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  
  *param_2 = 2;
  uVar1 = FUN_0000e2b0();
  *(undefined4 *)(param_2 + 2) = uVar1;
  uVar2 = FUN_0000e0c8(param_3,param_4);
  param_2[1] = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff) << 8);
  return;
}


// ---- FUN_0000e398 @ 0000e398 ----

void FUN_0000e398(int param_1,uint param_2)

{
  uint local_c [2];
  
  local_c[0] = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
               param_2 << 0x18;
  if (param_1 != 0) {
    thunk_FUN_0001da00(param_1,local_c,4);
  }
  return;
}


// ---- FUN_0000e3d8 @ 0000e3d8 ----

undefined4 FUN_0000e3d8(undefined1 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  *param_1 = 2;
  param_1[1] = 4;
  uVar1 = FUN_0000d5bc();
  FUN_0000b6d4(param_1 + 2,(uVar1 & 0xf) + 0x578);
  param_1[7] = 10;
  param_1[6] = 8;
  param_1[4] = 4;
  param_1[5] = 2;
  uVar2 = FUN_0000d5bc();
  FUN_0000e398(param_1 + 8,uVar2);
  FUN_0000e398(param_1 + 0xc,0);
  return 0x10;
}


// ---- FUN_0000e450 @ 0000e450 ----

void FUN_0000e450(int param_1)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 10) = 0;
  uVar1 = FUN_0000d878(param_1,0x14);
  *(undefined2 *)(param_1 + 10) = uVar1;
  return;
}


// ---- FUN_0000e470 @ 0000e470 ----

void FUN_0000e470(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_2 + 0x10) = 0;
  uVar1 = FUN_0000d8c4(param_1,param_2,(param_3 & 0xffff) >> 8 | (param_3 & 0xff) << 8,param_3);
  *(undefined2 *)(param_2 + 0x10) = uVar1;
  FUN_0000e450(param_1);
  return;
}


// ---- FUN_0000e4b8 @ 0000e4b8 ----

void FUN_0000e4b8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x24);
  if ((int)uVar1 < 1) {
    return;
  }
  uVar2 = DAT_0000e4e4;
  if (uVar1 < DAT_0000e4e4) {
    uVar2 = uVar1;
  }
  FUN_0001bfb8(uVar2 * 1000);
  return;
}


// ---- FUN_0000e4e8 @ 0000e4e8 ----

void FUN_0000e4e8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x28);
  if ((int)uVar1 < 1) {
    return;
  }
  uVar2 = DAT_0000e514;
  if (uVar1 < DAT_0000e514) {
    uVar2 = uVar1;
  }
  FUN_0001bfb8(uVar2 * 1000);
  return;
}


// ---- FUN_0000e518 @ 0000e518 ----

uint FUN_0000e518(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int local_10;
  int local_c;
  
  if (*DAT_0000e5b4 != '\0') {
    iVar2 = FUN_00019274(&local_10,0);
    puVar1 = DAT_0000e5b8;
    if (iVar2 != 0) {
      uVar3 = *DAT_0000e5b8;
      if (uVar3 != 0) {
        iVar2 = FUN_00018ce4(0);
        if (iVar2 < (int)*puVar1) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
      }
      return uVar3 & 0xff;
    }
    iVar2 = *DAT_0000e5bc;
    if (iVar2 < local_10) {
      return (uint)(local_10 != iVar2 && iVar2 <= local_10);
    }
    if (local_10 == iVar2) {
      return (uint)(DAT_0000e5bc[1] <= local_c);
    }
  }
  return 0;
}


// ---- FUN_0000e5c0 @ 0000e5c0 ----

void FUN_0000e5c0(int param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  bVar9 = param_1 < 0;
  bVar10 = param_1 == 0;
  if (!bVar10) {
    bVar9 = param_2 < 0;
  }
  if ((!bVar10 && param_2 != 0) && !bVar9) {
    unaff_r6 = 0;
  }
  if ((bVar10 || param_2 == 0) || bVar9) {
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x10);
  if ((int)uVar8 < 1) {
    if (*(int *)(param_1 + 0xc) < 1) {
      iVar3 = FUN_0000e518();
      if (iVar3 == 0) {
        return;
      }
      goto LAB_0000e6bc;
    }
    uVar7 = param_2 * *(int *)(param_1 + 0xc);
  }
  else {
    uVar2 = 0;
    iVar3 = 0;
    lVar1 = (longlong)param_2 * (longlong)DAT_0000e6c8;
    uVar7 = 0;
    do {
      uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar5 = (uint)lVar1;
      iVar4 = iVar3 * 2 + (uint)CARRY4(uVar2,uVar2);
      lVar1 = CONCAT44(uVar6 * 2 + (uint)CARRY4(uVar5,uVar5),uVar5 * 2);
      uVar7 = uVar7 * 2;
      uVar2 = uVar2 * 2 | uVar6 >> 0x1f;
      if ((iVar4 != 0) || (iVar3 = 0, uVar8 <= uVar2)) {
        bVar9 = uVar2 < uVar8;
        uVar2 = uVar2 - uVar8;
        iVar3 = iVar4 - (uint)bVar9;
        uVar7 = uVar7 | 1;
      }
      unaff_r6 = unaff_r6 + 1;
    } while (unaff_r6 != 0x40);
  }
  if (uVar7 != 0) {
    FUN_0001bfb8();
  }
  iVar3 = FUN_0000e518();
  if (iVar3 == 0) {
    return;
  }
  unaff_r6 = 0;
LAB_0000e6bc:
  FUN_00019508(unaff_r6);
  return;
}


// ---- FUN_0000e6cc @ 0000e6cc ----

void FUN_0000e6cc(void)

{
  int in_stack_00000000;
  
  FUN_00019fd0();
  if (in_stack_00000000 != 0) {
    FUN_0000e5c0(in_stack_00000000,1);
    return;
  }
  return;
}


// ---- FUN_0000e710 @ 0000e710 ----

void FUN_0000e710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  undefined2 local_30 [2];
  undefined4 local_2c;
  
  FUN_00019b40(local_30,0,0x10);
  local_30[0] = 2;
  local_2c = param_4;
  iVar1 = FUN_00019fd0(param_1,param_2,param_3,0x4000,local_30,0x10);
  if (iVar1 < 0) {
    FUN_00019aec();
    if (param_5 == 0) {
      return;
    }
    if (0 < *(int *)(param_5 + 0xc)) {
      FUN_0001bfb8();
    }
  }
  else if (param_5 == 0) {
    return;
  }
  FUN_0000e5c0(param_5,1);
  return;
}


// ---- FUN_0000e7ac @ 0000e7ac ----

void FUN_0000e7ac(undefined4 param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char extraout_r1;
  int iVar7;
  int extraout_r1_00;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_840;
  int local_83c;
  int local_830;
  int local_82c;
  undefined1 auStack_828 [4];
  ushort local_824;
  char local_820;
  ushort local_814;
  ushort local_812;
  uint local_810;
  uint local_80c;
  byte local_808;
  byte local_807;
  ushort local_806;
  undefined1 auStack_800 [2012];
  
  local_840 = *(int *)(param_4 + 0x1c);
  iVar10 = *(int *)(param_4 + 0x20);
  FUN_00019b40(auStack_828,0,0x800);
  if (local_840 < 0x21) {
    if (local_840 < 1) {
      local_840 = 1;
    }
  }
  else {
    local_840 = 0x20;
  }
  if (iVar10 < 0x21) {
    if (iVar10 < 1) {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 0x20;
  }
  do {
    local_82c = param_3;
    for (local_83c = 0; local_83c != param_2; local_83c = local_83c + 1) {
      uVar1 = FUN_0000e2b0(local_82c);
      for (iVar7 = 0; iVar7 < local_840; iVar7 = iVar7 + 1) {
        uVar2 = FUN_0000e078(param_4);
        for (local_830 = 0; local_830 < iVar10; local_830 = local_830 + 1) {
          if (param_6 == 1) {
            iVar8 = FUN_0000e3d8(auStack_800);
          }
          else {
            iVar8 = 0;
          }
          uVar3 = FUN_0000e13c(param_4,param_5);
          iVar4 = FUN_0000dc34(uVar3,iVar8 + 0x28);
          iVar9 = iVar4 + 0x14 + iVar8;
          uVar3 = FUN_0000e254(param_4);
          FUN_0000e1d0(auStack_828,uVar3,uVar1,6,iVar9 + 0x14U & 0xffff);
          if (param_6 == 2) {
            uVar3 = FUN_0000d5bc();
            FUN_00018838(uVar3,0x50);
            local_820 = extraout_r1 + '0';
            uVar5 = FUN_0000d5bc();
            local_824 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          }
          else {
            local_820 = '@';
            FUN_0000e328(auStack_828,param_4);
          }
          FUN_0000dd64(&local_814);
          local_814 = (ushort)(uVar2 >> 8) & 0xff | (ushort)((uVar2 & 0xff) << 8);
          uVar5 = FUN_0000e0c8(param_4,0);
          local_812 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          uVar5 = FUN_0000d5bc();
          local_810 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                      uVar5 << 0x18;
          uVar5 = FUN_0000d5bc();
          local_808 = ((char)iVar8 + '\x14') * '\x04' & 0xf0U | local_808 & 0xf;
          local_807 = local_807 | 0x18;
          local_80c = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                      uVar5 << 0x18;
          if (param_6 == 1) {
            uVar6 = FUN_0000d5bc();
            uVar5 = DAT_0000eb14;
            if ((uVar6 & 1) != 0) {
              uVar5 = DAT_0000eb10;
            }
            local_806 = (ushort)(uVar5 >> 8) | (ushort)((uVar5 & 0xff) << 8);
          }
          else if (param_6 == 2) {
            uVar3 = FUN_0000d5bc();
            FUN_00018838(uVar3,DAT_0000eb18);
            local_806 = (ushort)(extraout_r1_00 + 0x400U >> 8) & 0xff |
                        (ushort)((extraout_r1_00 + 0x400U & 0xff) << 8);
          }
          else {
            uVar5 = FUN_0000d5bc();
            uVar5 = (uVar5 & 0xffff0fff) + 0x1000;
            local_806 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          }
          if (0 < iVar4) {
            FUN_0000dde4(auStack_800 + iVar8,iVar4,param_4);
          }
          FUN_0000e470(auStack_828,&local_814,iVar9);
          FUN_0000e710(param_1,auStack_828,iVar9 + 0x14,uVar1,param_4);
          FUN_0000e4e8(param_4);
        }
        FUN_0000e4b8(param_4);
      }
      local_82c = local_82c + 0x18;
    }
  } while( true );
}


// ---- FUN_0000eb1c @ 0000eb1c ----

void FUN_0000eb1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  int iVar1;
  
  if (((param_5 == 0) || (0 < *(int *)(param_5 + 0x10))) || (0 < *(int *)(param_5 + 0xc))) {
    iVar1 = 1;
  }
  else {
    iVar1 = 4;
  }
  while (0 < iVar1) {
    FUN_0000e710(param_1,param_2,param_3,param_4,param_5);
    iVar1 = iVar1 + -1;
  }
  return;
}


// ---- FUN_0000eb94 @ 0000eb94 ----

void FUN_0000eb94(uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 local_24;
  ushort local_22;
  undefined4 local_14;
  
  uVar1 = param_1 >> 0x1f;
  if ((int)param_2 < 1) {
    uVar1 = 1;
  }
  if (uVar1 == 0) {
    FUN_00019b40(&local_24,0,0x10);
    local_14 = 1;
    FUN_0001a010(param_1,1,2,&local_14,4);
    local_22 = (ushort)(param_2 >> 8) & 0xff | (ushort)((param_2 & 0xff) << 8);
    local_24 = 2;
    FUN_00019e04(param_1,&local_24,0x10);
  }
  return;
}


// ---- FUN_0000ec20 @ 0000ec20 ----

undefined4 FUN_0000ec20(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = 0;
  iVar2 = 0;
  do {
    bVar4 = iVar3 == param_1;
    iVar3 = iVar3 + 1;
    if (bVar4) {
      return param_4;
    }
    if (*(byte *)(iVar2 + param_2) == param_3) {
      if ((*(int *)(param_2 + iVar2 + 4) != 0) && (3 < *(ushort *)(param_2 + iVar2 + 2))) {
        uVar1 = FUN_0000b55c();
        return uVar1;
      }
    }
    iVar2 = iVar2 + 8;
  } while( true );
}


// ---- FUN_0000ec80 @ 0000ec80 ----

uint FUN_0000ec80(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = 0;
  iVar5 = 0;
  do {
    bVar6 = iVar4 == param_1;
    iVar4 = iVar4 + 1;
    if (bVar6) {
      return param_4;
    }
    if (*(byte *)(iVar5 + param_2) == param_3) {
      pbVar2 = *(byte **)(param_2 + iVar5 + 4);
      if ((pbVar2 != (byte *)0x0) && (sVar1 = *(short *)(param_2 + iVar5 + 2), sVar1 != 0)) {
        if (sVar1 == 2) {
          uVar3 = FUN_0000b74c();
          return uVar3;
        }
        if (sVar1 == 4) {
          uVar3 = FUN_0000b708();
          return uVar3;
        }
        if (sVar1 == 1) {
          return (uint)*pbVar2;
        }
      }
    }
    iVar5 = iVar5 + 8;
  } while( true );
}


// ---- FUN_0000ed14 @ 0000ed14 ----

void FUN_0000ed14(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_00019b40(param_3,0,DAT_0000efa8);
  param_3[5] = 0x40;
  param_3[6] = 0x400;
  param_3[7] = 1;
  param_3[8] = 1;
  iVar1 = FUN_0000dcd4(param_1,param_2,3,0);
  param_3[0x10] = iVar1;
  iVar1 = FUN_0000dd24(param_1,param_2,3);
  param_3[0x11] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0,0xffffffff);
  *param_3 = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0xb,0xffffffff);
  param_3[1] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0xc,0xffffffff);
  param_3[0xe] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,1,0);
  param_3[2] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,2,0);
  param_3[3] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0xf,0);
  param_3[4] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,6,param_3[5]);
  param_3[5] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,7,param_3[6]);
  param_3[6] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,4,param_3[7]);
  param_3[7] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,5,param_3[8]);
  param_3[8] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,8,0);
  param_3[9] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,9,0);
  param_3[10] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,10,1);
  param_3[0xb] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0xd,0);
  param_3[0xc] = iVar1;
  iVar1 = FUN_0000ec80(param_1,param_2,0xe,0);
  uVar3 = *DAT_0000efac;
  param_3[0xd] = iVar1;
  iVar1 = FUN_0000ec20(param_1,param_2,0x12,uVar3);
  uVar2 = param_3[6];
  if (param_3[7] < 1) {
    param_3[7] = 1;
  }
  if (param_3[8] < 1) {
    param_3[8] = 1;
  }
  if (*param_3 == 0) {
    *param_3 = -1;
  }
  if (param_3[1] == 0) {
    param_3[1] = -1;
  }
  if (param_3[4] < 0) {
    param_3[4] = 0;
  }
  if (param_3[3] < 0) {
    param_3[3] = 0;
  }
  if (param_3[2] < 0) {
    param_3[2] = 0;
  }
  uVar4 = param_3[5];
  if (0x7ff < (int)uVar2) {
    uVar2 = 0x800;
  }
  if (0x7ff < (int)uVar4) {
    uVar4 = 0x800;
  }
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
  param_3[5] = uVar4;
  uVar5 = uVar4;
  if ((int)uVar2 < (int)uVar4) {
    uVar5 = uVar4 + 0x40;
  }
  param_3[6] = uVar2;
  param_3[0xf] = iVar1;
  if ((int)uVar2 < (int)uVar4) {
    param_3[6] = uVar5;
  }
  return;
}


// ---- FUN_0000efb0 @ 0000efb0 ----

void FUN_0000efb0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (param_1 != 0) {
    FUN_0001b308();
  }
  if (param_3 == 0) {
    return;
  }
  iVar2 = 0;
  while( true ) {
    bVar3 = iVar2 == param_2;
    iVar1 = iVar2 * 8;
    iVar2 = iVar2 + 1;
    if (bVar3) break;
    if (*(int *)(param_3 + iVar1 + 4) != 0) {
      FUN_0001b308();
    }
  }
  FUN_0001b308(param_3);
  return;
}


// ---- FUN_0000f004 @ 0000f004 ----

void FUN_0000f004(uint param_1)

{
  int iVar1;
  
  if (0xff < param_1) {
    return;
  }
  iVar1 = param_1 * 0x14 + DAT_0000f074;
  if ((*(int *)(iVar1 + 8) != 0) || (*(int *)(iVar1 + 0xc) != 0)) {
    FUN_0000efb0(*(int *)(iVar1 + 8),*(undefined1 *)(iVar1 + 0x11),*(undefined4 *)(iVar1 + 0xc));
  }
  iVar1 = param_1 * 0x14 + DAT_0000f074;
  *(undefined4 *)(param_1 * 0x14 + DAT_0000f074) = 0;
  *(undefined1 *)(iVar1 + 0x11) = 0;
  *(undefined1 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}


// ---- FUN_0000f078 @ 0000f078 ----

void FUN_0000f078(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = DAT_0000f108;
  iVar3 = 0;
  iVar4 = -1;
  iVar5 = 0;
  iVar2 = 0;
  do {
    if ((0 < *(int *)(iVar2 + DAT_0000f108)) &&
       ((iVar4 < 0 || (*(int *)(iVar2 + DAT_0000f108 + 4) < iVar5)))) {
      iVar5 = *(int *)(iVar2 + DAT_0000f108 + 4);
      iVar4 = iVar3;
    }
    iVar3 = iVar3 + 1;
    iVar2 = iVar2 + 0x14;
  } while (iVar3 != 0x100);
  if (iVar4 < 0) {
    return;
  }
  FUN_00019240(*(undefined4 *)(iVar4 * 0x14 + DAT_0000f108),9);
  FUN_00018dd8(*(undefined4 *)(iVar4 * 0x14 + iVar1),0,0);
  FUN_0000f004(iVar4);
  return;
}


// ---- FUN_0000f10c @ 0000f10c ----

void FUN_0000f10c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_24 [8];
  
  iVar5 = DAT_0000f1fc;
  iVar4 = 0;
  iVar6 = 0;
  do {
    iVar3 = *(int *)(iVar6 + iVar5);
    if ((0 < iVar3) &&
       ((iVar3 = FUN_00018dd8(iVar3,auStack_24,1), iVar3 == *(int *)(iVar6 + iVar5) ||
        ((iVar3 == -1 && (piVar1 = (int *)FUN_00019aec(), *piVar1 == 10)))))) {
      FUN_0000f004(iVar4);
    }
    iVar3 = DAT_0000f1fc;
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0x14;
  } while (iVar4 != 0x100);
  iVar8 = 0;
  iVar7 = 0;
  iVar5 = iVar8;
  iVar4 = iVar8;
  iVar6 = iVar8;
  while( true ) {
    do {
      if ((0 < *(int *)(iVar4 + iVar3)) &&
         (iVar2 = FUN_00018dd8(*(int *)(iVar4 + iVar3),0,1), 0 < iVar2)) {
        iVar6 = 1;
        FUN_0000f004(iVar5);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
    } while (iVar5 != 0x100);
    if (iVar6 == 0) break;
    iVar7 = iVar7 + 1;
    FUN_0001bfb8(DAT_0000f200);
    iVar5 = iVar8;
    iVar4 = iVar8;
    iVar6 = iVar8;
    if (iVar7 == 5) {
      return;
    }
  }
  return;
}


// ---- FUN_0000f204 @ 0000f204 ----

int FUN_0000f204(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_0000f10c();
  iVar2 = 0;
  iVar3 = 0;
  do {
    piVar1 = (int *)(iVar3 + DAT_0000f23c);
    iVar3 = iVar3 + 0x14;
    if (0 < *piVar1) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != 0x1400);
  return iVar2;
}


// ---- FUN_0000f240 @ 0000f240 ----

void FUN_0000f240(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5,
                 undefined4 param_6)

{
  undefined1 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  int local_38;
  int local_34;
  undefined1 auStack_30 [12];
  
  iVar5 = 0;
  do {
    if (*DAT_0000f4cc <= iVar5) {
LAB_0000f29c:
      FUN_0000efb0(param_4,param_5,param_6);
      return;
    }
    if (*(byte *)(DAT_0000f4d0 + iVar5 * 8 + 4) == param_2) {
      pcVar6 = *(code **)(DAT_0000f4d0 + iVar5 * 8);
      if (pcVar6 != (code *)0x0) {
        while( true ) {
          FUN_0000f10c();
          iVar3 = FUN_0000f204();
          iVar5 = DAT_0000f4d4;
          if (iVar3 < 0x100) break;
          FUN_0000f078();
        }
        do {
          iVar7 = 0;
          iVar3 = 0;
          do {
            if (*(int *)(iVar3 + iVar5) == 0) {
              if (-1 < iVar7) {
                iVar8 = iVar7 * 0x14;
                iVar3 = iVar8 + iVar5;
                *(undefined4 *)(iVar8 + iVar5) = 0xffffffff;
                uVar4 = FUN_00018ce4();
                *(undefined1 *)(iVar3 + 0x11) = param_5;
                *(undefined4 *)(iVar3 + 0xc) = param_6;
                *(char *)(iVar3 + 0x10) = (char)param_3;
                *(undefined4 *)(iVar3 + 4) = uVar4;
                *(undefined4 *)(iVar3 + 8) = param_4;
                FUN_0000b838(auStack_30);
                iVar3 = FUN_00018da4();
                if (iVar3 != 0) {
                  FUN_0000b820(auStack_30);
                  if (iVar3 == -1) {
                    FUN_0000f004(iVar7);
                    return;
                  }
                  if (0 < iVar3) {
                    *(int *)(iVar8 + iVar5) = iVar3;
                    return;
                  }
                }
                FUN_0000b784();
                FUN_0000b820(auStack_30);
                iVar5 = FUN_00018c84();
                FUN_0000b838(auStack_30);
                iVar3 = FUN_00018da4();
                if (param_1 == 0) {
                  param_1 = 1;
                }
                if (iVar3 != 0) {
                  FUN_0000b820(auStack_30);
                  if (iVar3 == -1) {
                    FUN_0001a100(0xe,0);
                    FUN_00018bc4(param_1);
                  }
                  do {
                    FUN_00018d50(1,9);
                    FUN_00008688();
                    FUN_0000d76c();
                    iVar5 = FUN_00018ce4(0);
                    *DAT_0000f4d8 = iVar5 + param_1;
                    iVar5 = FUN_00019274(&local_38,0);
                    piVar2 = DAT_0000f4e0;
                    puVar1 = DAT_0000f4dc;
                    if (iVar5 == 0) {
                      DAT_0000f4e0[1] = local_34;
                      *puVar1 = 1;
                      *piVar2 = param_1 + local_38;
                    }
                    else {
                      *DAT_0000f4dc = 0;
                    }
                    (*pcVar6)(param_3,param_4,param_5,param_6);
LAB_0000f40c:
                    FUN_00019508(0);
                  } while( true );
                }
                FUN_0000b784();
                FUN_0000b820(auStack_30);
                FUN_00018d50(1,9);
                iVar3 = FUN_00018a80();
                if (iVar3 != iVar5) goto LAB_0000f40c;
                FUN_00008688(iVar3);
                iVar5 = param_1;
                do {
                  iVar5 = FUN_0001b7e8(iVar5);
                } while (iVar5 != 0);
                iVar5 = FUN_00018a80();
                if (iVar5 != iVar3) goto LAB_0000f40c;
                FUN_00019240(iVar5,9);
                goto LAB_0000f40c;
              }
              break;
            }
            iVar7 = iVar7 + 1;
            iVar3 = iVar3 + 0x14;
          } while (iVar7 != 0x100);
          FUN_0000f078();
          FUN_0000f10c();
        } while( true );
      }
      goto LAB_0000f29c;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}


// ---- FUN_0000f4e4 @ 0000f4e4 ----

void FUN_0000f4e4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  FUN_0000f10c();
  iVar1 = DAT_0000f578;
  iVar5 = 0;
  iVar6 = 0;
  do {
    iVar2 = *(int *)(iVar6 + iVar1);
    if (0 < iVar2) {
      FUN_00019240(iVar2,9);
      iVar2 = 0;
      while( true ) {
        iVar3 = FUN_00018dd8(*(undefined4 *)(iVar6 + iVar1),0,1);
        iVar2 = iVar2 + 1;
        if (0 < iVar3) break;
        if (((iVar3 == -1) && (piVar4 = (int *)FUN_00019aec(), *piVar4 == 10)) ||
           (FUN_0001bfb8(1000), iVar2 == 100)) break;
      }
      FUN_0000f004(iVar5);
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 0x14;
    if (iVar5 == 0x100) {
      FUN_0000f10c();
      return;
    }
  } while( true );
}


// ---- FUN_0000f57c @ 0000f57c ----

void FUN_0000f57c(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  uint local_38;
  uint local_34;
  
  if ((param_2 < 7) || (0x20 < *(byte *)(param_1 + 5))) goto LAB_0000f810;
  local_38 = FUN_0000b708();
  if (local_38 == 0) {
    local_38 = 1;
  }
  else if (DAT_0000f834 <= local_38) {
    local_38 = DAT_0000f834;
  }
  uVar15 = (uint)*(byte *)(param_1 + 5);
  uVar1 = *(undefined1 *)(param_1 + 4);
  if (0x1f < (uVar15 - 1 & 0xff)) goto LAB_0000f810;
  if (uVar15 == 0) {
    iVar3 = 0;
LAB_0000f610:
    pbVar10 = (byte *)(param_1 + 6);
    iVar12 = 0;
    local_34 = 0;
    iVar11 = iVar3;
    iVar8 = param_2 + -6;
    while (local_34 != uVar15) {
      local_34 = local_34 + 1;
      if (iVar8 < 5) goto LAB_0000f7c0;
      uVar4 = FUN_0000b55c(pbVar10);
      iVar6 = iVar3 + iVar12;
      *(undefined4 *)(iVar11 + 0x10) = uVar4;
      bVar2 = pbVar10[4];
      pbVar10 = pbVar10 + 5;
      *(byte *)(iVar11 + 0x14) = bVar2;
      if (0x20 < bVar2) goto LAB_0000f7c0;
      *(undefined2 *)(iVar12 + iVar3) = 2;
      iVar12 = iVar12 + 0x18;
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar11 + 0x10);
      iVar11 = iVar11 + 0x18;
      iVar8 = iVar8 + -5;
    }
    if (((iVar8 < 1) || (uVar13 = (uint)*pbVar10, 0x40 < uVar13)) ||
       (uVar9 = iVar8 - 1, uVar9 < uVar13 * 3)) goto LAB_0000f7c0;
    if (uVar13 == 0) {
      uVar17 = 0;
LAB_0000f6ec:
      uVar14 = (uint)uVar17;
      uVar16 = 0;
      pbVar10 = pbVar10 + 1;
      iVar11 = 0;
      pbVar5 = (byte *)((ulonglong)uVar17 >> 0x20);
      while( true ) {
        pbVar7 = pbVar10 + 3;
        iVar8 = uVar14 + iVar11;
        if (uVar16 == uVar13) break;
        if ((int)uVar9 < 3) goto LAB_0000f7c8;
        *(byte *)(iVar11 + uVar14) = *pbVar10;
        iVar12 = FUN_0000b74c(pbVar10 + 1,pbVar5);
        iVar11 = iVar11 + 8;
        *(short *)(iVar8 + 2) = (short)iVar12;
        if (((int)(uVar9 - 3) < iVar12) || (iVar12 = FUN_0001a29c(iVar12 + 1), iVar12 == 0))
        goto LAB_0000f7c8;
        thunk_FUN_0001da00(iVar12,pbVar7,*(undefined2 *)(iVar8 + 2));
        uVar16 = uVar16 + 1;
        *(undefined1 *)(iVar12 + (uint)*(ushort *)(iVar8 + 2)) = 0;
        *(int *)(iVar8 + 4) = iVar12;
        uVar9 = (uVar9 - 3) - (uint)*(ushort *)(iVar8 + 2);
        pbVar10 = pbVar7 + *(ushort *)(iVar8 + 2);
        pbVar5 = pbVar7;
      }
      if ((local_34 == uVar15) && (uVar9 == 0)) {
        FUN_0000f240(local_38,uVar1,uVar15,iVar3,uVar16,uVar14);
        return;
      }
    }
    else {
      uVar17 = FUN_0001abbc(uVar13,8);
      uVar14 = (uint)uVar17;
      uVar16 = uVar14;
      if (uVar14 != 0) goto LAB_0000f6ec;
    }
  }
  else {
    iVar3 = FUN_0001abbc(uVar15,0x18);
    if (iVar3 != 0) goto LAB_0000f610;
LAB_0000f7c0:
    uVar14 = 0;
    uVar16 = uVar14;
  }
LAB_0000f7c8:
  if (iVar3 != 0) {
    FUN_0001b308(iVar3);
  }
  if (uVar14 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar11 = iVar3 * 8;
      iVar8 = iVar3 + 1;
      if ((int)uVar16 <= iVar3) break;
      iVar3 = iVar8;
      if (*(int *)(uVar14 + iVar11 + 4) != 0) {
        FUN_0001b308();
      }
    }
    FUN_0001b308(uVar14);
  }
LAB_0000f810:
  iVar3 = FUN_0000f204();
  if (iVar3 < 1) {
    FUN_000089c8();
    return;
  }
  FUN_000089c0();
  return;
}


// ---- FUN_0000f838 @ 0000f838 ----

undefined4 FUN_0000f838(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_0000f93c;
  FUN_0000dc6c(0,DAT_0000f940);
  FUN_0000dc6c(0xe,DAT_0000f944);
  FUN_0000dc6c(1,uVar1);
  FUN_0000dc6c(5,uVar1);
  FUN_0000dc6c(0xb,DAT_0000f948);
  FUN_0000dc6c(0xc,DAT_0000f94c);
  FUN_0000dc6c(0xd,DAT_0000f950);
  FUN_0000dc6c(0xf,DAT_0000f954);
  FUN_0000dc6c(3,DAT_0000f958);
  FUN_0000dc6c(0x11,DAT_0000f95c);
  FUN_0000dc6c(0x10,DAT_0000f960);
  uVar1 = DAT_0000f964;
  FUN_0000dc6c(10,DAT_0000f968);
  FUN_0000dc6c(6,DAT_0000f96c);
  FUN_0000dc6c(9,uVar1);
  FUN_0000dc6c(2,DAT_0000f970);
  FUN_0000dc6c(8,DAT_0000f974);
  FUN_0000dc6c(7,DAT_0000f978);
  FUN_0000dc6c(0x13,uVar1);
  FUN_0000dc6c(0x12,DAT_0000f97c);
  uVar1 = FUN_0000b8a0();
  *DAT_0000f980 = uVar1;
  return 1;
}


// ---- FUN_0000f984 @ 0000f984 ----

void FUN_0000f984(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_2108 [4];
  undefined4 local_2104;
  int local_2100;
  int local_20fc;
  int local_20f8;
  undefined1 auStack_20c0 [8192];
  undefined4 local_c0;
  int local_b8 [32];
  undefined1 auStack_38 [20];
  
  iVar1 = FUN_0000dd70(auStack_2108);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2108);
    if (local_2100 < 1) {
      local_2100 = 0x4b0;
    }
    FUN_0000de44(auStack_2108,local_2100);
    iVar1 = 0;
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    iVar5 = 0;
    for (uVar6 = 0; uVar6 != param_1; uVar6 = uVar6 + 1) {
      iVar4 = FUN_0001a054(2,2);
      *(int *)((int)local_b8 + iVar5) = iVar4;
      if (iVar4 < 0) {
        *(undefined4 *)((int)local_b8 + iVar5) = 0xffffffff;
      }
      else {
        FUN_0000df24();
        iVar2 = FUN_0000dc4c(auStack_2108);
        iVar1 = iVar1 + 1;
        if (iVar2 != 0) {
          FUN_0000eb94(iVar4,local_2104);
        }
        uVar3 = FUN_000192a8(iVar4,3,0);
        FUN_000192a8(iVar4,4,uVar3 | 0x800);
      }
      iVar5 = iVar5 + 4;
    }
    if (iVar1 != 0) {
      iVar1 = 0;
      do {
        while ((int)param_1 <= iVar1) {
          iVar1 = 0;
        }
        iVar5 = local_b8[iVar1];
        if (-1 < iVar5) {
          FUN_0000e354(iVar1 * 0x18 + param_2,auStack_38,auStack_2108,0);
          if ((local_20f8 < 1) && (local_20fc < 1)) {
            iVar4 = 4;
          }
          else {
            iVar4 = 1;
          }
          while (0 < iVar4) {
            FUN_0000e6cc(iVar5,auStack_20c0,local_c0,auStack_38,auStack_2108);
            iVar4 = iVar4 + -1;
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_0000fb4c @ 0000fb4c ----

void FUN_0000fb4c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_2068 [8];
  int local_2060;
  
  iVar1 = FUN_0000dd70(auStack_2068);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2068);
    if (local_2060 < 1) {
      local_2060 = 0x80;
    }
    FUN_0000de44(auStack_2068,local_2060);
    iVar1 = FUN_0000df80(6);
    if (-1 < iVar1) {
      if (0x1f < param_1) {
        param_1 = 0x20;
      }
      FUN_0000e7ac(iVar1,param_1,param_2,auStack_2068,0x80,1);
    }
  }
  return;
}


// ---- FUN_0000fbe8 @ 0000fbe8 ----

void FUN_0000fbe8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_2068 [8];
  int local_2060;
  
  iVar1 = FUN_0000dd70(auStack_2068);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2068);
    if (local_2060 < 1) {
      local_2060 = 0x100;
    }
    FUN_0000de44(auStack_2068,local_2060);
    iVar1 = FUN_0000df80(6);
    if (-1 < iVar1) {
      if (0x1f < param_1) {
        param_1 = 0x20;
      }
      FUN_0000e7ac(iVar1,param_1,param_2,auStack_2068,0x100,2);
    }
  }
  return;
}


// ---- FUN_0000fc84 @ 0000fc84 ----

void FUN_0000fc84(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_2068 [8];
  int local_2060;
  
  iVar1 = FUN_0000dd70(auStack_2068);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2068);
    if (local_2060 < 1) {
      local_2060 = 0x80;
    }
    FUN_0000de44(auStack_2068,local_2060);
    iVar1 = FUN_0000df80(6);
    if (-1 < iVar1) {
      if (0x1f < param_1) {
        param_1 = 0x20;
      }
      FUN_0000e7ac(iVar1,param_1,param_2,auStack_2068,0x80,0);
    }
  }
  return;
}


// ---- FUN_0000fd20 @ 0000fd20 ----

void FUN_0000fd20(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined4 local_830;
  undefined1 auStack_828 [20];
  ushort local_814;
  ushort local_812;
  uint local_810;
  byte local_808;
  byte local_807;
  undefined2 local_806;
  undefined1 auStack_800 [6];
  undefined1 auStack_7fa [2006];
  
  iVar2 = FUN_0000dd70(auStack_2878);
  if (iVar2 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (local_2870 < 1) {
      local_2870 = 0x10;
    }
    FUN_0000de44(auStack_2878,local_2870);
    iVar2 = FUN_0000df80(6);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar2) {
      FUN_00019b40(auStack_828,0,0x800);
      iVar11 = 0;
      do {
        while ((int)param_1 <= iVar11) {
          iVar11 = 0;
        }
        uVar3 = FUN_0000e2b0(iVar11 * 0x18 + param_2);
        iVar4 = FUN_0000e3d8(auStack_800);
        puVar9 = auStack_800 + iVar4;
        auStack_800[iVar4] = 0x22;
        auStack_800[iVar4 + 1] = 8;
        do {
          uVar1 = FUN_0000d5bc();
          puVar9[2] = uVar1;
          puVar9 = puVar9 + 1;
        } while (puVar9 != auStack_7fa + iVar4);
        iVar5 = FUN_0000dc34(local_830,iVar4 + 0x30);
        iVar10 = iVar5 + 0x14 + iVar4 + 8;
        uVar8 = iVar10 + 0x14;
        uVar6 = FUN_0000e254(auStack_2878);
        FUN_0000e1d0(auStack_828,uVar6,uVar3,6,uVar8 & 0xffff);
        FUN_0000e328(auStack_828,auStack_2878);
        FUN_0000dd64(&local_814);
        uVar7 = FUN_0000e078(auStack_2878);
        local_814 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
        uVar7 = FUN_0000e0c8(auStack_2878,0);
        local_812 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
        uVar7 = FUN_0000d5bc();
        local_808 = ((char)iVar4 + '\x1c') * '\x04' & 0xf0U | local_808 & 0xf;
        local_807 = local_807 | 2;
        local_806 = 0xffff;
        local_810 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
        if (0 < iVar5) {
          FUN_0000dde4(auStack_800 + iVar4 + 8,iVar5,auStack_2878);
        }
        FUN_0000e470(auStack_828,&local_814,iVar10);
        FUN_0000eb1c(iVar2,auStack_828,uVar8,uVar3,auStack_2878);
        FUN_0000e4e8(auStack_2878);
        iVar11 = iVar11 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_0000ff80 @ 0000ff80 ----

void FUN_0000ff80(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char extraout_r1;
  int extraout_r1_00;
  int iVar6;
  undefined1 auStack_20f8 [8272];
  undefined1 auStack_a8 [8];
  char local_a0;
  ushort local_94;
  ushort local_92;
  uint local_90;
  byte local_88;
  byte local_87;
  ushort local_86;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 local_7a;
  undefined1 local_79;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [80];
  
  iVar1 = FUN_0000dd70(auStack_20f8);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_20f8);
    iVar1 = FUN_0000df80(6);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar1) {
      FUN_00019b40(auStack_a8,0,0x80);
      iVar6 = 0;
      do {
        while( true ) {
          if (iVar6 < (int)param_1) break;
          iVar6 = 0;
        }
        uVar2 = FUN_0000e2b0(iVar6 * 0x18 + param_2);
        local_7e = 5;
        local_80 = 2;
        local_7f = 4;
        uVar3 = FUN_0000d5bc();
        FUN_00018838(uVar3,10);
        local_7a = 8;
        local_79 = 10;
        local_7c = 4;
        local_7b = 2;
        local_7d = *(undefined1 *)(DAT_00010250 + extraout_r1_00);
        uVar3 = FUN_0000d5bc();
        FUN_0000e398(auStack_78,uVar3);
        FUN_0000e398(auStack_74,0);
        uVar3 = FUN_0000e254(auStack_20f8);
        FUN_0000e1d0(auStack_a8,uVar3,uVar2,6,0x38);
        FUN_0000e328(auStack_a8,auStack_20f8);
        uVar3 = FUN_0000d5bc();
        FUN_00018838(uVar3,200);
        local_a0 = extraout_r1 + ' ';
        FUN_0000dd64(&local_94);
        uVar4 = FUN_0000e078(auStack_20f8);
        local_94 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff) << 8);
        uVar4 = FUN_0000e0c8(auStack_20f8,0);
        local_92 = (ushort)(uVar4 >> 8) & 0xff | (ushort)((uVar4 & 0xff) << 8);
        uVar4 = FUN_0000d5bc();
        local_87 = local_87 | 2;
        local_88 = local_88 & 0xf | 0x90;
        local_90 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
        uVar5 = FUN_0000d5bc();
        uVar4 = DAT_00010254;
        if ((uVar5 & 1) == 0) {
          uVar4 = 0x4000;
        }
        local_86 = (ushort)(uVar4 >> 8) | (ushort)((uVar4 & 0xff) << 8);
        FUN_0000e470(auStack_a8,&local_94,0x24);
        FUN_0000eb1c(iVar1,auStack_a8,0x38,uVar2,auStack_20f8);
        FUN_0000e4e8(auStack_20f8);
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_00010258 @ 00010258 ----

void FUN_00010258(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined4 local_830;
  undefined1 auStack_828 [20];
  ushort local_814;
  ushort local_812;
  uint local_810;
  uint local_80c;
  byte local_808;
  byte local_807;
  undefined2 local_806;
  undefined1 auStack_800 [2012];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (local_2870 < 1) {
      local_2870 = 0x4b0;
    }
    FUN_0000de44(auStack_2878,local_2870);
    if (param_1 != 0) {
      iVar1 = FUN_0000df80(6);
      if (-1 < iVar1) {
        FUN_00019b40(auStack_828,0,0x800);
        iVar6 = 0;
        do {
          while( true ) {
            if (iVar6 < (int)param_1) break;
            iVar6 = 0;
          }
          uVar2 = FUN_0000e2b0(iVar6 * 0x18 + param_2);
          uVar3 = FUN_0000e13c(auStack_2878,local_830);
          iVar4 = FUN_0000dc34(uVar3,0x28);
          uVar3 = FUN_0000e254(auStack_2878);
          FUN_0000e1d0(auStack_828,uVar3,uVar2,6,iVar4 + 0x28U & 0xffff);
          FUN_0000e328(auStack_828,auStack_2878);
          FUN_0000dd64(&local_814);
          uVar5 = FUN_0000e078(auStack_2878);
          local_814 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          uVar5 = FUN_0000e0c8(auStack_2878,0);
          local_812 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          uVar5 = FUN_0000d5bc();
          local_810 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                      uVar5 << 0x18;
          uVar5 = FUN_0000d5bc();
          local_808 = local_808 & 0x5f | 0x50;
          local_807 = local_807 | 0x10;
          local_80c = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 |
                      uVar5 << 0x18;
          local_806 = 4;
          if (0 < iVar4) {
            FUN_0000dde4(auStack_800,iVar4,auStack_2878);
          }
          FUN_0000e470(auStack_828,&local_814,iVar4 + 0x14);
          FUN_0000eb1c(iVar1,auStack_828,iVar4 + 0x28U,uVar2,auStack_2878);
          FUN_0000e4e8(auStack_2878);
          FUN_0000e4b8(auStack_2878);
          iVar6 = iVar6 + 1;
        } while( true );
      }
    }
  }
  return;
}


// ---- FUN_00010494 @ 00010494 ----

void FUN_00010494(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined1 auStack_2830 [8192];
  int local_830;
  char local_82c;
  undefined1 auStack_828 [20];
  undefined1 local_814;
  undefined1 local_813;
  undefined1 local_812;
  undefined1 local_811;
  undefined1 local_810;
  undefined1 local_80f;
  undefined1 local_80e;
  undefined1 local_80d;
  undefined1 auStack_80c [2024];
  
  iVar2 = FUN_0000dd70(auStack_2878);
  if (iVar2 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (local_2870 < 1) {
      local_2870 = 0x200;
    }
    FUN_0000de44(auStack_2878,local_2870);
    iVar2 = FUN_0000df80(1);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar2) {
      FUN_00019b40(auStack_828,0,0x800);
      iVar4 = 0;
      do {
        do {
          iVar6 = iVar4;
          iVar4 = 0;
        } while ((int)param_1 <= iVar6);
        uVar3 = FUN_0000e2b0(iVar6 * 0x18 + param_2);
        iVar4 = local_830;
        if (local_830 < 1) {
          iVar4 = 0x38;
        }
        iVar4 = FUN_0000dc34(iVar4,0x1c);
        uVar5 = FUN_0000e254(auStack_2878);
        FUN_0000e1d0(auStack_828,uVar5,uVar3,1,iVar4 + 0x1cU & 0xffff);
        FUN_0000e328(auStack_828,auStack_2878);
        local_814 = 8;
        local_813 = 0;
        local_811 = 0;
        local_812 = 0;
        local_810 = FUN_0000d5bc();
        local_80f = FUN_0000d5bc();
        local_80d = 0;
        local_80e = 0;
        if (0 < iVar4) {
          if (local_82c == '\0') {
            FUN_0000d628(auStack_80c,iVar4);
          }
          else {
            iVar1 = iVar4;
            if (local_830 <= iVar4) {
              iVar1 = local_830;
            }
            thunk_FUN_0001da00(auStack_80c,auStack_2830,iVar1);
          }
        }
        uVar5 = FUN_0000d878(&local_814,iVar4 + 8);
        FUN_0000b6d4(&local_812,uVar5);
        FUN_0000e450(auStack_828);
        FUN_0000eb1c(iVar2,auStack_828,iVar4 + 0x1cU,uVar3,auStack_2878);
        iVar4 = iVar6 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_0001068c @ 0001068c ----

void FUN_0001068c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_2878 [8];
  int local_2870;
  uint local_2848;
  uint local_2844;
  undefined4 local_830;
  undefined1 auStack_828 [2];
  ushort local_826;
  uint local_814;
  uint local_810;
  undefined1 auStack_80c [2024];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (local_2870 < 1) {
      local_2870 = 0x100;
    }
    FUN_0000de44(auStack_2878,local_2870);
    iVar1 = FUN_0000df80(0x32);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar1) {
      FUN_00019b40(auStack_828,0,0x800);
      iVar6 = 0;
      do {
        while ((int)param_1 <= iVar6) {
          iVar6 = 0;
        }
        uVar2 = FUN_0000e2b0(iVar6 * 0x18 + param_2);
        iVar3 = FUN_0000e13c(auStack_2878,local_830);
        if (899 < iVar3) {
          iVar3 = 900;
        }
        uVar4 = FUN_0000e254(auStack_2878);
        FUN_0000e1d0(auStack_828,uVar4,uVar2,0x32,iVar3 + 0x1cU & 0xffff);
        FUN_0000e328(auStack_828,auStack_2878);
        uVar5 = local_2848;
        if (local_2848 == 0) {
          uVar5 = FUN_0000d5bc();
        }
        local_814 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        uVar5 = local_2844;
        if (local_2844 == 0) {
          uVar5 = FUN_0000d5bc();
        }
        local_810 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        FUN_0000dde4(auStack_80c,iVar3,auStack_2878);
        FUN_0000e450(auStack_828);
        FUN_0000eb1c(iVar1,auStack_828,local_826 >> 8 | local_826 << 8,uVar2,auStack_2878);
        iVar6 = iVar6 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_0001084c @ 0001084c ----

void FUN_0001084c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined4 local_830;
  undefined1 auStack_828 [20];
  undefined2 local_814;
  undefined2 local_812;
  undefined1 auStack_810 [2028];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (local_2870 < 1) {
      local_2870 = 0x100;
    }
    FUN_0000de44(auStack_2878,local_2870);
    iVar1 = FUN_0000df80(0x2f);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar1) {
      FUN_00019b40(auStack_828,0,0x800);
      iVar5 = 0;
      do {
        while( true ) {
          if (iVar5 < (int)param_1) break;
          iVar5 = 0;
        }
        uVar2 = FUN_0000e2b0(iVar5 * 0x18 + param_2);
        iVar3 = FUN_0000e13c(auStack_2878,local_830);
        if (899 < iVar3) {
          iVar3 = 900;
        }
        uVar4 = FUN_0000e254(auStack_2878);
        FUN_0000e1d0(auStack_828,uVar4,uVar2,0x2f,iVar3 + 0x18U & 0xffff);
        FUN_0000e328(auStack_828,auStack_2878);
        local_814 = 0;
        local_812 = (undefined2)DAT_000109bc;
        FUN_0000dde4(auStack_810,iVar3,auStack_2878);
        FUN_0000e450(auStack_828);
        FUN_0000eb1c(iVar1,auStack_828,iVar3 + 0x18U,uVar2,auStack_2878);
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_000109c0 @ 000109c0 ----

void FUN_000109c0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined4 local_830;
  undefined1 auStack_828 [4];
  ushort local_824;
  undefined2 local_814;
  undefined2 local_812;
  undefined1 local_810;
  undefined1 local_80f;
  ushort local_80e;
  ushort local_80c;
  undefined2 local_80a;
  undefined1 local_808;
  undefined1 local_807;
  undefined2 local_806;
  undefined4 local_804;
  uint local_800;
  ushort local_7fc;
  ushort local_7fa;
  ushort local_7f8;
  undefined2 local_7f6;
  undefined1 auStack_7f4 [2000];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (local_2870 < 1) {
      local_2870 = 0x200;
    }
    FUN_0000de44(auStack_2878,local_2870);
    iVar1 = FUN_0000df80(0x2f);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (-1 < iVar1) {
      FUN_00019b40(auStack_828,0,0x800);
      iVar7 = 0;
      do {
        while ((int)param_1 <= iVar7) {
          iVar7 = 0;
        }
        uVar2 = FUN_0000e2b0(iVar7 * 0x18 + param_2);
        uVar3 = FUN_0000dc34(local_830,0x34);
        uVar4 = FUN_0000e254(auStack_2878);
        FUN_0000e1d0(auStack_828,uVar4,uVar2,0x2f,uVar3 + 0x34 & 0xffff);
        FUN_0000e328(auStack_828,auStack_2878);
        uVar6 = ~((uint)(local_824 >> 8) | (local_824 & 0xff) << 8);
        uVar5 = (uVar3 & 0xffff) + 0x1c;
        local_80c = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff) << 8);
        local_810 = 0x45;
        local_80e = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
        local_812 = 8;
        local_814 = 0;
        local_80f = 0;
        local_80a = 0;
        local_808 = 0x40;
        local_807 = 0x11;
        local_804 = FUN_0000e254(auStack_2878);
        uVar6 = (uVar3 & 0xffff) + 8;
        uVar5 = FUN_0000d5bc();
        local_800 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        local_806 = 0;
        uVar5 = FUN_0000e078(auStack_2878);
        local_7fc = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
        uVar5 = FUN_0000e0c8(auStack_2878,0);
        local_7f8 = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff) << 8);
        local_7f6 = 0;
        local_7fa = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
        if (0 < (int)uVar3) {
          FUN_0000dde4(auStack_7f4,uVar3,auStack_2878);
        }
        FUN_0000e450(auStack_828);
        local_806 = FUN_0000d878(&local_810,0x14);
        iVar7 = iVar7 + 1;
        local_7f6 = FUN_0000d8c4(&local_810,&local_7fc,local_7f8,uVar3 + 8);
        FUN_0000eb1c(iVar1,auStack_828,uVar3 + 0x34,uVar2,auStack_2878);
      } while( true );
    }
  }
  return;
}


// ---- FUN_00010c7c @ 00010c7c ----

void FUN_00010c7c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_287c [8];
  uint local_2874;
  undefined1 auStack_2834 [8192];
  int local_834;
  char local_830;
  undefined1 auStack_82c [2];
  ushort local_82a;
  ushort local_818;
  ushort local_816;
  undefined2 local_814;
  undefined2 local_812;
  undefined1 auStack_810 [4];
  undefined1 auStack_80c [2016];
  undefined4 local_2c [2];
  
  iVar2 = FUN_0000dd70(auStack_287c);
  piVar1 = DAT_00010ee8;
  if ((iVar2 != 0) && (*DAT_00010ee8 != 0)) {
    FUN_0000ed14(param_3,param_4,auStack_287c);
    FUN_0000de44(auStack_287c,local_2874 & ~((int)local_2874 >> 0x1f));
    iVar2 = *piVar1;
    iVar12 = *(int *)(iVar2 + 0x260);
    if (0 < iVar12) {
      iVar3 = FUN_0000df80(0x11);
      if (0x1f < param_1) {
        param_1 = 0x20;
      }
      if (-1 < iVar3) {
        FUN_00019b40(auStack_82c,0,0x800);
        iVar11 = 0;
        do {
          while ((int)param_1 <= iVar11) {
            iVar11 = 0;
          }
          uVar4 = FUN_0000e2b0(iVar11 * 0x18 + param_2);
          if ((local_830 == '\0') || (iVar8 = local_834, puVar10 = auStack_2834, local_834 < 1)) {
            iVar8 = iVar12;
            puVar10 = (undefined1 *)(iVar2 + 0x220);
          }
          if (DAT_00010eec < iVar8 + 4) {
            iVar8 = 0x7e0;
          }
          local_2c[0] = 0xffffffff;
          thunk_FUN_0001da00(auStack_810,local_2c,4);
          thunk_FUN_0001da00(auStack_80c,puVar10,iVar8);
          uVar5 = FUN_0000dc34(iVar8 + 4,0x1c);
          uVar6 = FUN_0000e254(auStack_287c);
          uVar9 = (uVar5 & 0xffff) + 8;
          FUN_0000e1d0(auStack_82c,uVar6,uVar4,0x11,(uVar5 & 0xffff) + 0x1c & 0xffff);
          FUN_0000e328(auStack_82c,auStack_287c);
          uVar7 = FUN_0000e078(auStack_287c);
          iVar11 = iVar11 + 1;
          local_818 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
          uVar7 = FUN_0000e0c8(auStack_287c);
          local_812 = 0;
          uVar9 = (uVar9 & 0xffff) >> 8 | (uVar9 & 0xff) << 8;
          local_814 = (undefined2)uVar9;
          local_816 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
          local_812 = FUN_0000d8c4(auStack_82c,&local_818,uVar9,uVar5 + 8);
          FUN_0000e450(auStack_82c);
          FUN_0000eb1c(iVar3,auStack_82c,local_82a >> 8 | local_82a << 8,uVar4,auStack_287c);
        } while( true );
      }
    }
  }
  return;
}


// ---- FUN_00010ef0 @ 00010ef0 ----

void FUN_00010ef0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined4 local_830;
  undefined1 auStack_828 [20];
  ushort local_814;
  ushort local_812;
  uint local_810;
  byte local_808;
  byte local_807;
  undefined2 local_806;
  undefined1 auStack_800 [2012];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (local_2870 < 1) {
      local_2870 = 0x4b0;
    }
    FUN_0000de44(auStack_2878,local_2870);
    if (param_1 != 0) {
      iVar1 = FUN_0000df80(6);
      if (-1 < iVar1) {
        FUN_00019b40(auStack_828,0,0x800);
        iVar8 = 0;
        do {
          while( true ) {
            if (iVar8 < (int)param_1) break;
            iVar8 = 0;
          }
          uVar2 = FUN_0000e2b0(iVar8 * 0x18 + param_2);
          iVar3 = FUN_0000e3d8(auStack_800);
          iVar4 = FUN_0000dc34(local_830,iVar3 + 0x28);
          iVar9 = iVar4 + 0x14 + iVar3;
          uVar7 = iVar9 + 0x14;
          uVar5 = FUN_0000e254(auStack_2878);
          FUN_0000e1d0(auStack_828,uVar5,uVar2,6,uVar7 & 0xffff);
          FUN_0000e328(auStack_828,auStack_2878);
          FUN_0000dd64(&local_814);
          uVar6 = FUN_0000e078(auStack_2878);
          local_814 = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff) << 8);
          uVar6 = FUN_0000e0c8(auStack_2878,0);
          local_812 = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff) << 8);
          uVar6 = FUN_0000d5bc();
          local_808 = ((char)iVar3 + '\x14') * '\x04' & 0xf0U | local_808 & 0xf;
          local_807 = local_807 | 2;
          local_810 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                      uVar6 << 0x18;
          local_806 = (undefined2)DAT_00011124;
          if (0 < iVar4) {
            FUN_0000dde4(auStack_800 + iVar3,iVar4,auStack_2878);
          }
          FUN_0000e470(auStack_828,&local_814,iVar9);
          FUN_0000eb1c(iVar1,auStack_828,uVar7,uVar2,auStack_2878);
          FUN_0000e4e8(auStack_2878);
          iVar8 = iVar8 + 1;
        } while( true );
      }
    }
  }
  return;
}


// ---- FUN_00011128 @ 00011128 ----

void FUN_00011128(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_2878 [8];
  int local_2870;
  undefined1 auStack_2830 [8192];
  undefined4 local_830;
  char local_82c;
  undefined1 auStack_828 [2];
  ushort local_826;
  ushort local_814;
  ushort local_812;
  ushort local_810;
  undefined2 local_80e;
  undefined1 auStack_80c [2024];
  
  iVar1 = FUN_0000dd70(auStack_2878);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2878);
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    if (local_2870 < 1) {
      local_2870 = 0x4b0;
    }
    FUN_0000de44(auStack_2878,local_2870);
    if (param_1 != 0) {
      iVar1 = FUN_0000df80(0x11);
      if (-1 < iVar1) {
        FUN_00019b40(auStack_828,0,0x800);
        iVar7 = 0;
        do {
          while( true ) {
            if (iVar7 < (int)param_1) break;
            iVar7 = 0;
          }
          uVar2 = FUN_0000e2b0(iVar7 * 0x18 + param_2);
          uVar3 = FUN_0000e13c(auStack_2878,local_830);
          uVar4 = FUN_0000dc34(uVar3,0x1c);
          uVar3 = FUN_0000e254(auStack_2878);
          uVar6 = (uVar4 & 0xffff) + 8;
          FUN_0000e1d0(auStack_828,uVar3,uVar2,0x11,(uVar4 & 0xffff) + 0x1c & 0xffff);
          FUN_0000e328(auStack_828,auStack_2878);
          uVar5 = FUN_0000e078(auStack_2878);
          local_814 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          uVar5 = FUN_0000e0c8(auStack_2878,0);
          local_810 = (ushort)(uVar6 >> 8) & 0xff | (ushort)((uVar6 & 0xff) << 8);
          local_80e = 0;
          local_812 = (ushort)(uVar5 >> 8) & 0xff | (ushort)((uVar5 & 0xff) << 8);
          if (0 < (int)uVar4) {
            if (local_82c == '\0') {
              FUN_0000d628(auStack_80c,uVar4,uVar4);
            }
            else {
              thunk_FUN_0001da00(auStack_80c,auStack_2830);
            }
          }
          local_80e = FUN_0000d8c4(auStack_828,&local_814,local_810,uVar4 + 8);
          iVar7 = iVar7 + 1;
          FUN_0000e450(auStack_828);
          FUN_0000eb1c(iVar1,auStack_828,local_826 >> 8 | local_826 << 8,uVar2,auStack_2878);
        } while( true );
      }
    }
  }
  return;
}


// ---- FUN_00011348 @ 00011348 ----

void FUN_00011348(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 local_4250;
  undefined1 local_4248;
  undefined1 local_4240;
  undefined1 local_4238;
  uint local_421c;
  undefined1 local_4218;
  int local_4208;
  int local_4204;
  int aiStack_41fc [4];
  int local_41ec;
  int local_41d0;
  undefined1 auStack_41b4 [8200];
  undefined1 auStack_21ac [13];
  undefined1 auStack_219f [8179];
  uint auStack_1ac [32];
  uint local_12c [32];
  undefined1 local_ac;
  undefined1 auStack_ab [16];
  undefined1 local_9b;
  byte local_9a;
  byte local_99;
  undefined1 local_98;
  byte local_97;
  undefined1 local_96;
  undefined1 local_95;
  undefined1 local_94;
  undefined1 local_93;
  undefined1 local_92;
  undefined1 local_91;
  undefined1 local_90;
  undefined1 local_8f;
  undefined1 local_8e;
  undefined1 local_8d;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined1 local_8a;
  char local_89 [32];
  undefined1 auStack_69 [21];
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [4];
  uint local_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c [2];
  
  iVar3 = FUN_0000dd70(aiStack_41fc);
  if (iVar3 != 0) {
    FUN_0000ed14(param_3,param_4,aiStack_41fc);
    if (aiStack_41fc[2] < 1) {
      aiStack_41fc[2] = 0x4b0;
    }
    FUN_0000de44(aiStack_41fc,aiStack_41fc[2]);
    iVar3 = 0;
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    iVar8 = 0;
    for (uVar9 = 0; uVar9 != param_1; uVar9 = uVar9 + 1) {
      uVar5 = 0x113d4;
      iVar7 = FUN_0001a054(2,2);
      if (iVar7 < 0) {
        uVar5 = 0xffffffff;
      }
      *(int *)((int)local_12c + iVar8) = iVar7;
      if (iVar7 < 0) {
        *(undefined4 *)((int)local_12c + iVar8) = uVar5;
      }
      else {
        iVar3 = iVar3 + 1;
        local_2c[0] = 1;
        FUN_0001a010(iVar7,1,2,local_2c,4);
        FUN_0000df24(iVar7);
        iVar4 = FUN_0000dc4c(aiStack_41fc);
        if (iVar4 != 0) {
          FUN_0000eb94(iVar7,aiStack_41fc[1]);
        }
        uVar10 = FUN_000192a8(iVar7,3,0);
        FUN_000192a8(iVar7,4,uVar10 | 0x800);
      }
      iVar8 = iVar8 + 4;
    }
    if (iVar3 != 0) {
      local_4208 = param_2;
      for (local_421c = 0; local_421c != param_1; local_421c = local_421c + 1) {
        uVar9 = local_12c[local_421c];
        local_2c[0] = 0x10;
        if (-1 < (int)uVar9) {
          iVar3 = FUN_0000e518();
          if (iVar3 != 0) break;
          FUN_0000e354(local_4208,auStack_44,aiStack_41fc,2);
          iVar3 = FUN_0000dda8(auStack_69,0x15);
          if (0 < iVar3) {
            FUN_00019fd0(uVar9,auStack_69,iVar3,0,auStack_44,0x10);
            iVar3 = 0;
            do {
              uStack_34 = *DAT_00011abc;
              uStack_30 = DAT_00011abc[1];
              iVar8 = FUN_0000e518();
              if (iVar8 != 0) break;
              iVar8 = 0;
              do {
                *(undefined4 *)(iVar8 + (int)auStack_1ac) = 0;
                iVar8 = iVar8 + 4;
              } while (iVar8 != 0x80);
              auStack_1ac[uVar9 >> 5] = auStack_1ac[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
              iVar8 = FUN_00018f00(uVar9 + 1,auStack_1ac,0,0,&uStack_34);
              if (0 < iVar8) {
                local_2c[0] = 0x10;
                iVar8 = FUN_00019f5c(uVar9,local_89,0x20,0,auStack_54,local_2c);
                if ((0 < iVar8) && (local_89[0] == '\x06')) break;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 != 5);
            iVar3 = FUN_0000e518();
            if (iVar3 != 0) break;
            uVar5 = FUN_0000d5bc();
            uVar6 = FUN_0000d5bc();
            local_ac = 7;
            thunk_FUN_0001da00(auStack_ab,DAT_00011ac0,0x10);
            local_9a = ~(byte)local_40;
            local_97 = ~(byte)(local_40 >> 0x18);
            local_99 = ~(byte)((local_40 & 0xff00) >> 8);
            uVar10 = ~(((local_40 & 0xff0000) >> 8 | (local_40 & 0xff00) << 8 | local_40 << 0x18) >>
                      8);
            local_9b = 4;
            local_98 = (undefined1)uVar10;
            local_96 = (undefined1)auStack_44._2_2_;
            local_95 = SUB21(auStack_44._2_2_,1);
            local_93 = 0xe1;
            local_4238 = (undefined1)((uint)uVar5 >> 0x18);
            local_91 = local_4238;
            local_4240 = (undefined1)((uint)uVar5 >> 0x10);
            local_90 = local_4240;
            local_4248 = (undefined1)((uint)uVar5 >> 8);
            local_8f = local_4248;
            local_4250 = (undefined1)uVar5;
            local_8c = (undefined1)((uint)uVar6 >> 0x10);
            local_8d = (undefined1)((uint)uVar6 >> 0x18);
            local_8e = local_4250;
            local_8b = (undefined1)((uint)uVar6 >> 8);
            local_4218 = (undefined1)uVar6;
            local_8a = local_4218;
            local_94 = 1;
            local_92 = 0;
            FUN_00019fd0(uVar9,&local_ac,0x23,0,auStack_44,0x10,uVar10);
            local_4204 = 0;
            do {
              uStack_34 = *DAT_00011ac4;
              uStack_30 = DAT_00011ac4[1];
              iVar3 = FUN_0000e518();
              if (iVar3 != 0) break;
              iVar3 = 0;
              do {
                *(undefined4 *)(iVar3 + (int)auStack_1ac) = 0;
                iVar3 = iVar3 + 4;
              } while (iVar3 != 0x80);
              auStack_1ac[uVar9 >> 5] = auStack_1ac[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
              iVar3 = FUN_00018f00(uVar9 + 1,auStack_1ac,0,0,&uStack_34);
              if (0 < iVar3) {
                local_2c[0] = 0x10;
                iVar3 = FUN_00019f5c(uVar9,local_89,0x20,0,auStack_54,local_2c);
                if ((0 < iVar3) && (local_89[0] == '\b')) break;
              }
              local_4204 = local_4204 + 1;
            } while (local_4204 != 5);
          }
        }
        local_4208 = local_4208 + 0x18;
      }
      iVar3 = FUN_0000e518();
      if (iVar3 == 0) {
        if (local_41d0 != 0) {
          iVar3 = 0;
          do {
            while ((int)param_1 <= iVar3) {
              iVar3 = 0;
            }
            uVar9 = local_12c[iVar3];
            if (-1 < (int)uVar9) {
              if (((*(char *)((int)aiStack_41fc + DAT_00011ac8) == '\0') ||
                  (iVar8 = *(int *)((int)aiStack_41fc + DAT_00011acc), iVar8 < 1)) ||
                 (0x2000 < iVar8)) {
                iVar8 = FUN_0000dda8(auStack_21ac,0x2000);
              }
              else {
                thunk_FUN_0001da00(auStack_21ac,auStack_41b4);
                for (iVar7 = 0xd; iVar8 = *(int *)((int)aiStack_41fc + DAT_00011acc), iVar7 < iVar8;
                    iVar7 = iVar7 + 1) {
                  uVar2 = FUN_0000d5bc();
                  auStack_21ac[iVar7] = uVar2;
                }
              }
              if (0 < iVar8) {
                FUN_0000e354(iVar3 * 0x18 + param_2,auStack_54,aiStack_41fc,2);
                if ((local_41ec < 1) && (aiStack_41fc[3] < 1)) {
                  iVar7 = 4;
                }
                else {
                  iVar7 = 1;
                }
                while (0 < iVar7) {
                  FUN_0000e6cc(uVar9,auStack_21ac,iVar8,auStack_54,aiStack_41fc);
                  iVar7 = iVar7 + -1;
                }
              }
            }
            iVar3 = iVar3 + 1;
          } while( true );
        }
        uVar9 = 0;
        while (uVar9 != param_1) {
          puVar1 = local_12c + uVar9;
          uVar9 = uVar9 + 1;
          if (-1 < (int)*puVar1) {
            FUN_00019610();
          }
        }
      }
      else {
        uVar9 = 0;
        while (uVar9 != param_1) {
          puVar1 = local_12c + uVar9;
          uVar9 = uVar9 + 1;
          if (-1 < (int)*puVar1) {
            FUN_00019610();
          }
        }
      }
    }
  }
  return;
}


// ---- FUN_00011ad0 @ 00011ad0 ----

void FUN_00011ad0(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStack_2908 [4];
  undefined4 local_2904;
  int local_2900;
  int local_28fc;
  int local_28f8;
  int local_28f4;
  int local_28f0;
  undefined1 auStack_28c0 [8192];
  int local_8c0;
  char local_8bc;
  undefined1 auStack_8b8 [2048];
  int local_b8 [32];
  undefined1 auStack_38 [20];
  
  iVar1 = FUN_0000dd70(auStack_2908);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2908);
    if (local_2900 < 1) {
      local_2900 = 0x200;
    }
    FUN_0000de44(auStack_2908,local_2900);
    iVar1 = 0;
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    iVar7 = 0;
    for (uVar8 = 0; iVar3 = 2, uVar8 != param_1; uVar8 = uVar8 + 1) {
      iVar3 = FUN_0001a054(2,2);
      *(int *)((int)local_b8 + iVar7) = iVar3;
      if (iVar3 < 0) {
        *(undefined4 *)((int)local_b8 + iVar7) = 0xffffffff;
      }
      else {
        FUN_0000df24();
        iVar9 = FUN_0000dc4c(auStack_2908);
        iVar1 = iVar1 + 1;
        if (iVar9 != 0) {
          FUN_0000eb94(iVar3,local_2904);
        }
        uVar2 = FUN_000192a8(iVar3,3,0);
        FUN_000192a8(iVar3,4,uVar2 | 0x800);
      }
      iVar7 = iVar7 + 4;
    }
    if (iVar1 != 0) {
      iVar1 = 0;
      do {
        while (iVar7 = local_28f4, (int)param_1 <= iVar1) {
          iVar1 = 0;
        }
        iVar9 = local_b8[iVar1];
        if (-1 < iVar9) {
          if (local_28f4 < local_28f0) {
            iVar6 = local_28f0 - local_28f4;
          }
          else {
            iVar6 = 1;
          }
          uVar4 = FUN_0000d5bc(iVar3);
          FUN_00018838(uVar4,iVar6);
          iVar7 = extraout_r1 + iVar7;
          FUN_0000e354(iVar1 * 0x18 + param_2,auStack_38,auStack_2908,0);
          if (0x7ff < iVar7) {
            iVar7 = 0x800;
          }
          puVar5 = auStack_8b8;
          iVar3 = iVar7;
          if ((local_8bc == '\0') || (local_8c0 < 1)) {
LAB_00011cac:
            FUN_0000d628(puVar5,iVar3);
          }
          else {
            if (local_8c0 <= iVar7) {
              iVar3 = local_8c0;
            }
            thunk_FUN_0001da00(auStack_8b8,auStack_28c0,iVar3);
            if (iVar3 < iVar7) {
              puVar5 = auStack_8b8 + iVar3;
              iVar3 = iVar7 - iVar3;
              goto LAB_00011cac;
            }
          }
          if ((local_28f8 < 1) && (local_28fc < 1)) {
            iVar6 = 4;
          }
          else {
            iVar6 = 1;
          }
          while( true ) {
            iVar3 = iVar9;
            if (iVar6 < 1) break;
            FUN_0000e6cc(iVar9,auStack_8b8,iVar7,auStack_38,auStack_2908);
            iVar6 = iVar6 + -1;
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_00011d20 @ 00011d20 ----

void FUN_00011d20(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_2108 [4];
  undefined4 local_2104;
  int local_2100;
  int local_20fc;
  int local_20f8;
  undefined1 auStack_20c0 [8192];
  undefined4 local_c0;
  int local_b8 [32];
  undefined1 auStack_38 [20];
  
  iVar1 = FUN_0000dd70(auStack_2108);
  if (iVar1 != 0) {
    FUN_0000ed14(param_3,param_4,auStack_2108);
    iVar1 = DAT_00011eec;
    if (0 < local_2100) {
      iVar1 = local_2100;
    }
    FUN_0000de44(auStack_2108,iVar1);
    iVar1 = 0;
    if (0x1f < param_1) {
      param_1 = 0x20;
    }
    iVar5 = 0;
    for (uVar6 = 0; uVar6 != param_1; uVar6 = uVar6 + 1) {
      iVar4 = FUN_0001a054(2,2);
      *(int *)((int)local_b8 + iVar5) = iVar4;
      if (iVar4 < 0) {
        *(undefined4 *)((int)local_b8 + iVar5) = 0xffffffff;
      }
      else {
        FUN_0000df24();
        iVar2 = FUN_0000dc4c(auStack_2108);
        iVar1 = iVar1 + 1;
        if (iVar2 != 0) {
          FUN_0000eb94(iVar4,local_2104);
        }
        uVar3 = FUN_000192a8(iVar4,3,0);
        FUN_000192a8(iVar4,4,uVar3 | 0x800);
      }
      iVar5 = iVar5 + 4;
    }
    if (iVar1 != 0) {
      iVar1 = 0;
      do {
        while ((int)param_1 <= iVar1) {
          iVar1 = 0;
        }
        iVar5 = local_b8[iVar1];
        if (-1 < iVar5) {
          FUN_0000e354(iVar1 * 0x18 + param_2,auStack_38,auStack_2108,0);
          if ((local_20f8 < 1) && (local_20fc < 1)) {
            iVar4 = 4;
          }
          else {
            iVar4 = 1;
          }
          while (0 < iVar4) {
            FUN_0000e6cc(iVar5,auStack_20c0,local_c0,auStack_38,auStack_2108);
            iVar4 = iVar4 + -1;
          }
        }
        iVar1 = iVar1 + 1;
      } while( true );
    }
  }
  return;
}


// ---- FUN_00011ef0 @ 00011ef0 ----

void FUN_00011ef0(uint param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = DAT_00011f24;
  bVar2 = *(byte *)(DAT_00011f24 + 1) & 0x3f;
  *(byte *)(DAT_00011f24 + 1) = bVar2;
  if ((param_1 & 1) != 0) {
    *(byte *)(iVar1 + 1) = bVar2 | 0x40;
  }
  if ((param_1 & 2) != 0) {
    *(byte *)(iVar1 + 1) = ~((byte)~(byte)(((uint)*(byte *)(iVar1 + 1) << 0x19) >> 0x18) >> 1);
  }
  return;
}


// ---- FUN_00011f28 @ 00011f28 ----

void FUN_00011f28(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  thunk_FUN_0001da00(param_1,DAT_00011f3c,8);
  return;
}


// ---- FUN_00011f40 @ 00011f40 ----

bool FUN_00011f40(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_14;
  
  piVar1 = DAT_00011fd4;
  bVar4 = *DAT_00011fd4 != 0;
  if (*DAT_00011fd4 < 0) {
    iVar2 = FUN_0001a054(2,3,6);
    if (-1 < iVar2) {
      local_14 = 1;
      iVar3 = FUN_0001a010(iVar2,0,3,&local_14,4);
      if (-1 < iVar3) {
        FUN_00019610(iVar2);
        *piVar1 = 1;
        return true;
      }
      FUN_00019610(iVar2);
    }
    bVar4 = false;
    *piVar1 = 0;
  }
  return bVar4;
}


// ---- FUN_00011fd8 @ 00011fd8 ----

void FUN_00011fd8(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  char cVar11;
  uint uVar12;
  undefined1 auStack_1de [260];
  byte local_da [130];
  undefined1 auStack_58 [16];
  uint local_48;
  uint local_24;
  
  puVar5 = DAT_00012178;
  FUN_00019b40(DAT_00012178,0,8);
  puVar6 = DAT_0001217c;
  puVar5[2] = 8;
  *puVar6 = 0xffffffff;
  *puVar5 = 1;
  iVar7 = FUN_00018d90();
  if (iVar7 == 0) {
    puVar5[1] = puVar5[1] | 1;
  }
  iVar7 = FUN_00011f40();
  if (iVar7 != 0) {
    puVar5[1] = puVar5[1] | 2;
  }
  iVar7 = FUN_00018f40(auStack_58);
  if ((iVar7 == 0) && (local_24 != 0)) {
    uVar9 = (uint)((ulonglong)local_48 * (ulonglong)local_24) >> 0x14 |
            (int)((ulonglong)local_48 * (ulonglong)local_24 >> 0x20) << 0xc;
    uVar12 = DAT_00012180;
    if (uVar9 <= DAT_00012180) {
      uVar12 = uVar9;
    }
    puVar5[1] = puVar5[1] | 4;
  }
  else {
    uVar12 = 0;
  }
  puVar5 = DAT_00012178;
  puVar8 = auStack_1de;
  DAT_00012178[7] = (char)uVar12;
  puVar5[5] = (char)(uVar12 >> 0x10);
  puVar5[6] = (char)(uVar12 >> 8);
  puVar5[4] = (char)(uVar12 >> 0x18);
  iVar7 = FUN_00018ac8(puVar8);
  if ((iVar7 == 0) && (iVar7 = FUN_00019be0(local_da), puVar5 = DAT_00012178, 0 < iVar7)) {
    puVar10 = puVar8 + iVar7;
    uVar12 = DAT_00012184;
    do {
      pbVar2 = puVar8 + 0x104;
      puVar8 = puVar8 + 1;
      uVar12 = (uVar12 ^ *pbVar2) * DAT_00012188;
    } while (puVar8 != puVar10);
    iVar7 = 0;
    do {
      iVar1 = iVar7 * 8;
      iVar7 = iVar7 + 1;
      if (*(uint *)(iVar1 + DAT_0001218c) == uVar12) {
        cVar11 = *(char *)(iVar1 + DAT_0001218c + 4);
        goto LAB_00012140;
      }
    } while (iVar7 != 0x16);
    cVar11 = -1;
LAB_00012140:
    if (cVar11 != -1) {
      bVar3 = DAT_00012178[1];
      cVar4 = DAT_00012178[2];
      DAT_00012178[3] = cVar11;
      puVar5[1] = bVar3 | 0x10;
      if (cVar4 != cVar11) {
        puVar5[1] = bVar3 | 0x30;
      }
    }
  }
  return;
}


// ---- FUN_00012190 @ 00012190 ----

void FUN_00012190(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char local_218 [256];
  char acStack_118 [256];
  
  iVar5 = *DAT_0001231c;
  if (iVar5 == 0) {
    return;
  }
  iVar6 = iVar5 + 0x3fc;
  if (iVar5 == -0x3fc || iVar5 == -0x1dc) {
    return;
  }
  if (*(char *)(iVar5 + 0x3fc) == '\0') {
    return;
  }
  FUN_00019b40(acStack_118,0,0x100);
  FUN_00019b40(local_218,0,0x100);
  iVar1 = FUN_00018fa8(iVar5 + 0x1dc,acStack_118,0xff);
  if (iVar1 < 1) {
    return;
  }
  acStack_118[iVar1] = '\0';
  if (iVar5 != -0x3fc) {
    iVar5 = FUN_00019be0(acStack_118);
    iVar2 = FUN_00019be0(iVar6);
    if (iVar2 != 0 && iVar2 <= iVar5) {
      uVar3 = FUN_00019c40(acStack_118 + (iVar5 - iVar2),iVar6);
      iVar5 = 1 - uVar3;
      if (1 < uVar3) {
        iVar5 = 0;
      }
      goto LAB_00012280;
    }
  }
  iVar5 = 0;
LAB_00012280:
  if (iVar5 == 0) {
    pcVar4 = acStack_118 + iVar1;
    do {
      iVar5 = iVar1;
      if (iVar5 + -1 == -1) goto LAB_000122fc;
      pcVar4 = pcVar4 + -1;
      iVar1 = iVar5 + -1;
    } while (*pcVar4 != '/');
    iVar1 = FUN_00019be0(iVar6);
    if (iVar5 + iVar1 < 0x100) {
      thunk_FUN_0001da00(local_218,acStack_118,iVar5);
      local_218[iVar5] = '\0';
      FUN_00019c70(local_218,iVar6);
LAB_000122fc:
      if (local_218[0] != '\0') {
        FUN_000195a8(acStack_118,local_218);
      }
    }
  }
  return;
}


// ---- FUN_00012320 @ 00012320 ----

int FUN_00012320(uint param_1)

{
  int iVar1;
  
  if (*DAT_00012354 == 0 || 0x91 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x44 + *DAT_00012354;
  }
  return iVar1;
}


// ---- FUN_00012358 @ 00012358 ----

undefined4 FUN_00012358(uint param_1)

{
  undefined4 uVar1;
  
  if (*DAT_00012390 == 0 || 0x91 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 * 0x44 + *DAT_00012390 + 0x40);
  }
  return uVar1;
}


// ---- FUN_00012394 @ 00012394 ----

void FUN_00012394(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  
  piVar1 = DAT_000123ec;
  pcVar2 = DAT_000123e8;
  iVar3 = 0;
  while (iVar3 < *piVar1) {
    if (*pcVar2 != '\0') {
      FUN_00018a48(pcVar2);
    }
    *pcVar2 = '\0';
    pcVar2 = pcVar2 + 0x30;
    iVar3 = iVar3 + 1;
  }
  *piVar1 = 0;
  return;
}


// ---- FUN_000123f0 @ 000123f0 ----

void FUN_000123f0(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  FUN_00018a48();
  return;
}


// ---- FUN_00012408 @ 00012408 ----

int FUN_00012408(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 < 1) {
    iVar1 = 0;
  }
  else {
    uVar2 = FUN_00019240(param_1,0);
    iVar1 = 1 - uVar2;
    if (1 < uVar2) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ---- FUN_00012434 @ 00012434 ----

void FUN_00012434(undefined1 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auStack_28 [20];
  
  bVar3 = (int)param_1 < 0;
  bVar4 = param_1 == (undefined1 *)0x0;
  if (!bVar4) {
    bVar3 = param_2 < 0;
  }
  bVar5 = param_2 == 0;
  iVar2 = param_2;
  if ((!bVar4 && !bVar5) && !bVar3) {
    iVar2 = 0;
  }
  uVar1 = (undefined1)iVar2;
  if ((bVar4 || bVar5) || bVar3) {
    uVar1 = 1;
  }
  if ((((!bVar4 && !bVar5) && !bVar3) && (*param_1 = uVar1, 0 < param_3)) && (*DAT_000124b0 != 0)) {
    FUN_0000b170(param_3,10,auStack_28);
    iVar2 = FUN_0000bda4(param_1,param_2,auStack_28,param_4);
    if (iVar2 == 0) {
      *param_1 = 0;
    }
  }
  return;
}


// ---- FUN_000124b4 @ 000124b4 ----

bool FUN_000124b4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_148 [256];
  char local_48 [52];
  
  iVar1 = FUN_00012408();
  if (iVar1 != 0) {
    uVar2 = FUN_00012320(0x12);
    FUN_00012434(local_48,0x30,param_1,uVar2);
    if ((local_48[0] != '\0') && (iVar1 = FUN_00018b64(local_48,0), iVar1 != -1)) {
      iVar3 = FUN_0001920c(iVar1,auStack_148,0xff);
      FUN_00019610(iVar1);
      if (0 < iVar3) {
        auStack_148[iVar3] = 0;
        uVar2 = FUN_00012320(0x13);
        uVar4 = FUN_00012358(0x13);
        iVar1 = FUN_0000b290(auStack_148,iVar3,uVar2,uVar4);
        if (iVar1 != 0) {
          iVar1 = FUN_0000b128();
          return iVar1 == param_2;
        }
      }
    }
  }
  return false;
}


// ---- FUN_00012598 @ 00012598 ----

int FUN_00012598(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00012320(3);
  iVar2 = FUN_00012320(0x10);
  if ((iVar2 == 0 || iVar1 == 0) || (param_1 == 0)) {
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_00019494(iVar1,param_1,iVar2,0x1000,0);
    iVar1 = 1 - uVar3;
    if (1 < uVar3) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


// ---- FUN_00012604 @ 00012604 ----

int FUN_00012604(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = FUN_00012320(0x16);
  iVar2 = FUN_00012320(0x17);
  iVar3 = FUN_00012320(0x18);
  if ((iVar2 == 0 || iVar1 == 0) || (param_1 == 0)) {
    iVar1 = 0;
  }
  else if ((iVar3 == 0) || (iVar3 = FUN_00019494(iVar1,param_1,iVar2,0xe,iVar3), iVar3 != 0)) {
    uVar4 = FUN_00019494(iVar1,param_1,iVar2,0,0);
    iVar1 = 1 - uVar4;
    if (1 < uVar4) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}


// ---- FUN_000126a8 @ 000126a8 ----

undefined4 FUN_000126a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_r2;
  undefined1 uVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auStack_148 [256];
  undefined1 auStack_48 [48];
  
  if ((param_1 != 0) && (iVar1 = FUN_00012320(4), iVar1 != 0)) {
    iVar2 = FUN_00019be0(param_1);
    iVar3 = FUN_00012358(4);
    if (iVar2 + iVar3 < 0x30) {
      FUN_00019b40(auStack_48,0,0x30);
      FUN_00019da8(auStack_48,param_1);
      FUN_00019c70(auStack_48,iVar1);
      iVar1 = FUN_00018fa8(auStack_48,auStack_148,0xff);
      if (0 < iVar1) {
        bVar5 = param_2 < 0;
        bVar6 = param_2 == 0;
        if (!bVar6) {
          bVar5 = param_3 < 0;
        }
        uVar4 = extraout_r2;
        if ((!bVar6 && param_3 != 0) && !bVar5) {
          uVar4 = 0;
        }
        if ((bVar6 || param_3 == 0) || bVar5) {
          return 0;
        }
        if (param_3 == iVar1) {
          auStack_148[param_3] = uVar4;
          iVar1 = FUN_00019c40(param_2,auStack_148);
          if (iVar1 != 0) {
            return 1;
          }
          return 0;
        }
      }
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0001278c @ 0001278c ----

undefined4 FUN_0001278c(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  
  if ((param_4 != (code *)0x0 && param_1 != 0) && (iVar1 = (*param_4)(), iVar1 != 0)) {
    iVar1 = FUN_000126a8(param_1,param_2,param_3);
    if (iVar1 == 0) {
      FUN_000123f0(param_1);
      return 0;
    }
    return 1;
  }
  return 0;
}


// ---- FUN_000127e8 @ 000127e8 ----

void FUN_000127e8(int param_1)

{
  int iVar1;
  char *pcVar2;
  char local_40 [52];
  
  if (0 < param_1) {
    iVar1 = FUN_00018c84();
    if (param_1 == iVar1) {
      FUN_00018d50(0xf,DAT_00012880);
    }
    pcVar2 = (char *)FUN_00012320(0x5c);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      FUN_00012434(local_40,0x30,param_1,pcVar2);
      if ((local_40[0] != '\0') && (iVar1 = FUN_00018b64(local_40,1), -1 < iVar1)) {
        FUN_00019380(iVar1,DAT_00012884,1);
        FUN_00019610(iVar1);
      }
    }
  }
  return;
}


// ---- FUN_00012888 @ 00012888 ----

void FUN_00012888(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_180 [256];
  byte local_80 [48];
  char local_50 [52];
  
  if (param_1 < 1) {
    return;
  }
  FUN_000127e8();
  if (*DAT_00012bd4 == 0) {
    return;
  }
  iVar1 = FUN_00012320(0x11);
  if ((((iVar1 == 0) || (iVar1 = FUN_00012320(4), iVar1 == 0)) ||
      (iVar1 = FUN_00012320(3), iVar1 == 0)) ||
     ((iVar1 = FUN_00012320(0x10), iVar1 == 0 || (iVar1 = FUN_00012408(param_1), iVar1 == 0))))
  goto LAB_00012bb0;
  FUN_00012434(local_50,0x30,param_1,0);
  if (local_50[0] == '\0') goto LAB_00012bb0;
  iVar1 = FUN_00012320(4);
  if (iVar1 == 0) {
LAB_000129a0:
    iVar1 = -1;
  }
  else {
    iVar2 = FUN_00019be0(local_50);
    iVar3 = FUN_00012358(4);
    if (0x2f < iVar2 + iVar3) goto LAB_000129a0;
    FUN_00019b40(local_80,0,0x30);
    FUN_00019da8(local_80,local_50);
    FUN_00019c70(local_80,iVar1);
    iVar1 = FUN_00018fa8(local_80,auStack_180,0xff);
    if (iVar1 < 1) goto LAB_000129a0;
    auStack_180[iVar1] = 0;
  }
  uVar4 = FUN_00018c18();
  iVar2 = FUN_00018d90();
  if (iVar2 == 0) {
LAB_00012af8:
    iVar2 = FUN_0001278c(local_50,auStack_180,iVar1,DAT_00012bd8);
    if ((iVar2 == 0) && (iVar1 = FUN_0001278c(local_50,auStack_180,iVar1,DAT_00012bdc), iVar1 == 0))
    goto LAB_00012bb0;
  }
  else {
    iVar3 = FUN_00018a80();
    bVar9 = iVar3 == param_1;
    iVar2 = iVar3 - param_1;
    if (!bVar9) {
      iVar2 = iVar3;
    }
    if (((bVar9 || iVar3 == 0) || iVar2 < 0 != (bVar9 && SBORROW4(iVar3,param_1))) ||
       (iVar2 = FUN_000124b4(iVar3,uVar4), iVar2 == 0)) {
      iVar2 = FUN_00012320(3);
      if ((iVar2 == 0) || (iVar2 = FUN_0001980c(), iVar2 == 0)) goto LAB_00012af8;
      iVar3 = 0;
      iVar8 = iVar3;
      while( true ) {
        do {
          do {
            iVar5 = FUN_00019950(iVar2);
            if ((iVar5 == 0) || (0x1f < iVar8)) goto LAB_00012a60;
          } while (9 < (byte)(*(char *)(iVar5 + 0xb) - 0x30U));
          iVar3 = FUN_0000b128(iVar5 + 0xb);
          iVar8 = iVar8 + 1;
          bVar9 = iVar3 == param_1;
          iVar5 = iVar3 - param_1;
          if (!bVar9) {
            iVar5 = iVar3;
          }
        } while ((bVar9 || iVar3 == 0) || iVar5 < 0 != (bVar9 && SBORROW4(iVar3,param_1)));
        iVar5 = FUN_000124b4(iVar3,uVar4);
        if (iVar5 != 0) break;
        iVar3 = 0;
      }
LAB_00012a60:
      FUN_00019644(iVar2);
    }
    if (iVar3 < 1) goto LAB_00012af8;
    FUN_00012434(local_80,0x30,iVar3,0);
    uVar6 = (uint)local_80[0];
    if (uVar6 != 0) {
      uVar7 = FUN_00019494(local_80,local_50,0,0x1000,0);
      uVar6 = 1 - uVar7;
      if (1 < uVar7) {
        uVar6 = 0;
      }
    }
    if (uVar6 == 0) {
      bVar9 = false;
    }
    else {
      iVar2 = FUN_000126a8(local_50,auStack_180,iVar1);
      if (iVar2 == 0) {
        FUN_000123f0(local_50);
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
    }
    if (!bVar9) goto LAB_00012af8;
  }
  iVar1 = FUN_00018c84();
  if ((param_1 == iVar1) && (local_50[0] != '\0')) {
    iVar3 = *DAT_00012be0;
    iVar1 = 0;
    iVar2 = DAT_00012be4;
    do {
      if (iVar3 <= iVar1) {
        if (iVar3 < 4) {
          FUN_00019da8(iVar3 * 0x30 + DAT_00012be4,local_50);
          *DAT_00012be0 = *DAT_00012be0 + 1;
        }
        break;
      }
      iVar8 = FUN_00019c40(iVar2,local_50);
      iVar2 = iVar2 + 0x30;
      iVar1 = iVar1 + 1;
    } while (iVar8 != 0);
  }
LAB_00012bb0:
  FUN_000127e8(param_1);
  return;
}


// ---- FUN_00012be8 @ 00012be8 ----

int FUN_00012be8(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_2 != 0 && param_1 != 0) && (param_3 != 0)) {
    FUN_00019b40(param_2,0);
    iVar1 = FUN_00018fa8(param_1,param_2,param_3 + -1);
    if (-1 < iVar1) {
      *(undefined1 *)(param_2 + iVar1) = 0;
      return iVar1;
    }
  }
  return -1;
}


// ---- FUN_00012c4c @ 00012c4c ----

uint FUN_00012c4c(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00012320(7);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00012be8(iVar1,DAT_00012c84,0x100);
    uVar2 = ~uVar2 >> 0x1f;
  }
  return uVar2;
}


// ---- thunk_FUN_00012c4c @ 00012c88 ----

uint thunk_FUN_00012c4c(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00012320(7);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00012be8(iVar1,DAT_00012c84,0x100);
    uVar2 = ~uVar2 >> 0x1f;
  }
  return uVar2;
}


// ---- FUN_00012c8c @ 00012c8c ----

int FUN_00012c8c(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00019be0();
    iVar1 = FUN_0001a29c(iVar1 + 1);
    if (iVar1 != 0) {
      FUN_00019da8(iVar1,param_1);
      return iVar1;
    }
  }
  return 0;
}


// ---- FUN_00012cc8 @ 00012cc8 ----

void FUN_00012cc8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = DAT_00012d30;
  piVar1 = DAT_00012d2c;
  if (param_1 == 0) {
    return;
  }
  iVar3 = FUN_0001acf0(*DAT_00012d30,(*DAT_00012d2c + 1) * 4);
  if (iVar3 != 0) {
    iVar7 = *piVar1;
    *piVar2 = iVar3;
    uVar4 = FUN_00012c8c(param_1);
    iVar5 = *piVar1;
    iVar6 = *piVar2;
    *(undefined4 *)(iVar3 + iVar7 * 4) = uVar4;
    if (*(int *)(iVar6 + iVar5 * 4) != 0) {
      *piVar1 = iVar5 + 1;
    }
    return;
  }
  return;
}


// ---- FUN_00012d34 @ 00012d34 ----

int FUN_00012d34(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00012320(0x5b);
  iVar2 = FUN_00012358(0x5b);
  if ((iVar1 != 0 && param_1 != 0) && (0 < iVar2)) {
    uVar3 = FUN_00019be0(param_1);
    iVar1 = FUN_0000b22c(param_1,uVar3,iVar1,iVar2);
    iVar1 = iVar1 + 1;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


// ---- FUN_00012d98 @ 00012d98 ----

undefined4 FUN_00012d98(char *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_158 [256];
  undefined1 auStack_58 [64];
  
  if ((param_1 != (char *)0x0 && param_2 != (undefined4 *)0x0) && (*param_1 != '\0')) {
    uVar1 = FUN_00012320(0x12);
    iVar2 = FUN_0000bda4(auStack_58,0x40,param_1,uVar1);
    if ((iVar2 != 0) && (iVar2 = FUN_00018b64(auStack_58,0), iVar2 != -1)) {
      iVar3 = FUN_0001920c(iVar2,auStack_158,0xff);
      FUN_00019610(iVar2);
      if (0 < iVar3) {
        auStack_158[iVar3] = 0;
        uVar1 = FUN_00012320(0x51);
        uVar4 = FUN_00012358(0x51);
        iVar2 = FUN_0000b290(auStack_158,iVar3,uVar1,uVar4);
        if (iVar2 != 0) {
          uVar1 = FUN_0000b128();
          *param_2 = uVar1;
          return 1;
        }
      }
    }
  }
  return 0;
}


// ---- FUN_00012e88 @ 00012e88 ----

undefined4 FUN_00012e88(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar2 = FUN_00019be0();
    iVar1 = DAT_00012f14;
    iVar7 = 0;
    do {
      uVar6 = *(undefined4 *)(iVar7 + iVar1);
      iVar7 = iVar7 + 4;
      iVar3 = FUN_00012320(uVar6);
      iVar4 = FUN_00012358(uVar6);
      iVar5 = iVar3;
      if (iVar3 != 0) {
        iVar5 = iVar4;
      }
      if ((((iVar3 != 0 && iVar4 != 0) && -1 < iVar5) && (iVar4 <= iVar2)) &&
         (iVar5 = FUN_00019c98(param_1,iVar3,iVar4), iVar5 == 0)) {
        return 1;
      }
    } while (iVar7 != 0x20);
  }
  return 0;
}


// ---- FUN_00012f18 @ 00012f18 ----

void FUN_00012f18(void)

{
  FUN_00012e88();
  return;
}


// ---- FUN_00012f2c @ 00012f2c ----

int FUN_00012f2c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_00012320(param_2);
  iVar2 = FUN_00012358(param_2);
  if ((iVar1 != 0 && param_1 != 0) && (0 < iVar2)) {
    uVar3 = FUN_00019c98(param_1,iVar1,iVar2);
    iVar1 = 1 - uVar3;
    if (1 < uVar3) {
      iVar1 = 0;
    }
    return iVar1;
  }
  return 0;
}


// ---- FUN_00012f84 @ 00012f84 ----

undefined4 FUN_00012f84(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int local_c8;
  int local_c4;
  int local_bc;
  int local_70;
  int local_6c;
  int local_64;
  
  pcVar1 = DAT_00013090;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_0001307c:
    uVar5 = 0;
  }
  else {
    if ((*DAT_00013090 == '\0') || (iVar2 = FUN_00019c40(param_1,DAT_00013090), iVar2 != 0)) {
      iVar3 = FUN_00012320(0xf);
      iVar4 = FUN_00012358(0xf);
      iVar2 = iVar3;
      if (iVar3 != 0) {
        iVar2 = iVar4;
      }
      if ((((iVar3 == 0 || iVar4 == 0) || iVar2 < 0) ||
          (iVar2 = FUN_00019be0(param_1), iVar2 < iVar4)) ||
         (iVar2 = FUN_00019c40(param_1 + (iVar2 - iVar4),iVar3), iVar2 != 0)) goto LAB_0001307c;
      if (((*pcVar1 != '\0') && (iVar2 = FUN_000193e8(param_1,&local_70), iVar2 == 0)) &&
         (iVar2 = FUN_000193e8(pcVar1,&local_c8), iVar2 == 0)) {
        if (local_70 != local_c8) {
          return 0;
        }
        if (local_6c != local_c4) {
          return 0;
        }
        if (local_64 == local_bc) {
          return 1;
        }
        return 0;
      }
    }
    uVar5 = 1;
  }
  return uVar5;
}


// ---- FUN_00013094 @ 00013094 ----

undefined4 FUN_00013094(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *DAT_000130f0;
  iVar2 = 0;
  iVar3 = *DAT_000130f4;
  do {
    if (iVar4 <= iVar2) {
      return 0;
    }
    iVar1 = iVar2 * 4;
    iVar2 = iVar2 + 1;
  } while ((*(int *)(iVar3 + iVar1) == 0) || (iVar1 = FUN_00019c40(param_1), iVar1 != 0));
  return 1;
}


// ---- FUN_000130f8 @ 000130f8 ----

void FUN_000130f8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = DAT_0001318c;
  piVar1 = DAT_00013188;
  for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
    FUN_0001b308(*(undefined4 *)(*piVar2 + iVar5 * 4));
  }
  FUN_0001b308(*piVar2);
  piVar4 = DAT_00013194;
  piVar3 = DAT_00013190;
  *piVar2 = 0;
  *piVar1 = 0;
  for (iVar5 = 0; iVar5 < *piVar3; iVar5 = iVar5 + 1) {
    FUN_0001b308(*(undefined4 *)(*piVar4 + iVar5 * 4));
  }
  FUN_0001b308(*piVar4);
  *piVar3 = 0;
  *piVar4 = 0;
  return;
}


// ---- FUN_00013198 @ 00013198 ----

void FUN_00013198(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_20 [20];
  
  bVar1 = param_2 < 0;
  bVar2 = param_2 == 0;
  if (!bVar2) {
    bVar1 = param_1 < 0;
  }
  bVar3 = param_1 == 0;
  if ((bVar2 || bVar3) || bVar1) {
    param_1 = 0;
  }
  if ((!bVar2 && !bVar3) && !bVar1) {
    FUN_0000b170(param_1,10,auStack_20);
    FUN_00012d98(auStack_20,param_2);
  }
  return;
}


// ---- FUN_000131d8 @ 000131d8 ----

void FUN_000131d8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  
  *DAT_00013288 = param_1;
  if (param_1 < 1) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_000195dc();
  }
  piVar1 = DAT_0001328c;
  iVar4 = *DAT_0001328c;
  *DAT_00013290 = uVar3;
  iVar2 = DAT_00013294;
  if ((iVar4 == 0) && (0 < *DAT_00013288)) {
    iVar4 = 0;
    iVar6 = *DAT_00013288;
    while( true ) {
      iVar5 = *piVar1;
      iVar4 = iVar4 + 1;
      *piVar1 = iVar5 + 1;
      *(int *)(iVar2 + iVar5 * 4) = iVar6;
      if (((iVar6 == 1) || (iVar5 = FUN_00013198(iVar6,&local_1c), iVar5 == 0)) || (local_1c < 1))
      break;
      if (local_1c == iVar6) {
        return;
      }
      iVar6 = local_1c;
      if (iVar4 == 0x20) {
        return;
      }
    }
  }
  return;
}


// ---- FUN_00013298 @ 00013298 ----

undefined4 FUN_00013298(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_1c [2];
  
  if (((0 < param_1) && (iVar2 = FUN_00018c84(), piVar1 = DAT_00013374, param_1 != iVar2)) &&
     ((*DAT_00013374 < 1 || (iVar2 = FUN_000195dc(param_1), iVar2 != *piVar1)))) {
    piVar1 = DAT_00013380;
    iVar2 = 0;
    do {
      if (*DAT_00013378 <= iVar2) {
        iVar2 = 0;
        do {
          iVar2 = iVar2 + 1;
          if ((0 < *piVar1) && (param_1 == *piVar1)) {
            return 1;
          }
          iVar3 = FUN_00013198(param_1,local_1c);
        } while ((((iVar3 != 0) && (0 < local_1c[0])) && (local_1c[0] != param_1)) &&
                (param_1 = local_1c[0], iVar2 != 0x20));
        return 0;
      }
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
    } while (param_1 != *(int *)(DAT_0001337c + iVar3));
  }
  return 1;
}


// ---- FUN_00013384 @ 00013384 ----

void FUN_00013384(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    return;
  }
  iVar1 = FUN_00013298();
  if (iVar1 != 0) {
    return;
  }
  FUN_00019240(param_1,9);
  return;
}


// ---- FUN_000133ac @ 000133ac ----

void FUN_000133ac(int param_1)

{
  if (param_1 != 0) {
    FUN_0000b128();
    FUN_00013384();
    return;
  }
  return;
}


// ---- FUN_000133d4 @ 000133d4 ----

uint FUN_000133d4(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char *pcVar8;
  char *pcVar9;
  char acStack_171 [257];
  undefined1 auStack_70 [72];
  int local_28;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  if (*param_1 == '\0') {
    return 0;
  }
  iVar1 = FUN_00012f84();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_00012f18(param_1);
  if (iVar1 != 0) {
    return 0;
  }
  if (*param_1 == '\0') {
LAB_000134a0:
    bVar7 = false;
  }
  else {
    pcVar9 = param_1;
    for (pcVar8 = param_1 + 1; pcVar8[-1] != '\0'; pcVar8 = pcVar8 + 1) {
      if (pcVar8[-1] == '/') {
        pcVar9 = pcVar8;
      }
    }
    iVar1 = FUN_00019be0(pcVar9);
    iVar2 = FUN_0000bc90(0x60,pcVar9,iVar1);
    if (iVar2 == 0) {
      iVar3 = FUN_00012320(0x62);
      iVar4 = FUN_00012358(0x62);
      iVar2 = iVar3;
      if (iVar3 != 0) {
        iVar2 = iVar4;
      }
      if ((((iVar3 == 0 || iVar4 == 0) || iVar2 < 0) || (iVar1 != iVar4)) ||
         (iVar1 = FUN_00019c98(pcVar9,iVar3,iVar1), iVar1 != 0)) goto LAB_000134a0;
    }
    bVar7 = true;
  }
  if (((!bVar7) && (iVar1 = FUN_00012d34(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_000193e8(param_1,auStack_70), iVar1 == 0)) {
    iVar1 = FUN_00018ce4();
    if (iVar1 < local_28) {
      return 1;
    }
    if (iVar1 - local_28 <= DAT_000135a8) {
      if ((*param_1 == '\0') || (iVar1 = FUN_00019be0(param_1), 0xff < iVar1)) {
LAB_00013590:
        uVar6 = 0;
      }
      else {
        FUN_00019da8(acStack_171 + 1,param_1);
        pcVar9 = acStack_171 + iVar1 + 1;
        do {
          iVar2 = iVar1;
          iVar1 = iVar2 + -1;
          if (iVar1 < 0) goto LAB_00013590;
          pcVar9 = pcVar9 + -1;
        } while (*pcVar9 != '/');
        if (iVar1 == 0) {
          FUN_00019da8(acStack_171 + 1,DAT_000135ac);
        }
        else {
          acStack_171[iVar2] = '\0';
        }
        uVar5 = FUN_00018ecc(acStack_171 + 1,2);
        uVar6 = 1 - uVar5;
        if (1 < uVar5) {
          uVar6 = 0;
        }
      }
      return uVar6 & 0xff;
    }
  }
  return 0;
}


// ---- FUN_000135b0 @ 000135b0 ----

void FUN_000135b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStack_598 [256];
  char local_498 [256];
  undefined1 auStack_398 [255];
  char acStack_299 [161];
  undefined1 auStack_1f8 [160];
  char local_158 [128];
  undefined1 auStack_d8 [88];
  char local_80 [64];
  char local_40 [16];
  int local_30;
  ushort local_2a [3];
  
  if (*DAT_00013c50 != 0) {
    iVar2 = FUN_00012320(6);
    iVar3 = FUN_00012320(3);
    if (((iVar3 != 0 && iVar2 != 0) && (iVar4 = FUN_00012c4c(), iVar4 != 0)) &&
       (iVar2 = FUN_00018b64(iVar2,0), iVar2 != -1)) {
      FUN_00019b40(auStack_398,0,0x100);
      piVar1 = DAT_00013c58;
      piVar7 = DAT_00013c54;
      while( true ) {
        iVar4 = FUN_0000b948(auStack_398,0xff,iVar2);
        if (iVar4 == 0) break;
        iVar4 = FUN_0000b588(auStack_398,local_2a);
        if (iVar4 == 0) {
LAB_00013678:
          iVar4 = FUN_0000b4dc(auStack_398,local_40,0x10);
          if (((iVar4 != 0) && (local_40[0] != 'i' && local_40[0] != '0')) &&
             (iVar4 = FUN_0001acf0(*piVar7,(*piVar1 + 1) * 4), iVar4 != 0)) {
            *piVar7 = iVar4;
            iVar8 = *piVar1;
            uVar12 = FUN_00012c8c(local_40);
            iVar5 = *piVar1;
            iVar13 = *piVar7;
            *(undefined4 *)(iVar4 + iVar8 * 4) = uVar12;
            if (*(int *)(iVar13 + iVar5 * 4) != 0) {
              *piVar1 = iVar5 + 1;
            }
          }
        }
        else {
          bVar15 = 0x18 < local_2a[0];
          if (local_2a[0] != 0x19) {
            bVar15 = local_2a[0] != 0x16;
          }
          if (bVar15 && (local_2a[0] != 0x19 && local_2a[0] != 0x17)) goto LAB_00013678;
        }
        FUN_00019b40(auStack_398,0,0x100);
      }
      FUN_00019610(iVar2);
      iVar2 = FUN_0001980c(iVar3);
      if (iVar2 == 0) {
        FUN_000130f8();
      }
      else {
        do {
          iVar3 = FUN_00019950(iVar2);
          if (iVar3 == 0) goto LAB_00013768;
        } while (9 < (byte)(*(char *)(iVar3 + 0xb) - 0x30U));
        iVar3 = FUN_00019ae4(iVar2);
LAB_00013768:
        FUN_00019a38(iVar2,iVar3);
        while (iVar4 = FUN_00019950(iVar2), iVar4 != 0) {
          if ((byte)(*(char *)(iVar4 + 0xb) - 0x30U) < 10) {
            uVar12 = FUN_00012320(4);
            iVar13 = iVar4 + 0xb;
            FUN_0000bda4(local_80,0x40,iVar13,uVar12);
            if (((local_80[0] == '\0') ||
                (iVar5 = FUN_00012be8(local_80,local_498,0x100), iVar5 < 0)) ||
               (iVar5 = FUN_00012f84(local_498), iVar5 != 0)) {
LAB_00013b38:
              bVar15 = false;
            }
            else {
              if ((local_498[0] == '\0') || (iVar5 = FUN_00012e88(local_498), iVar5 != 0)) {
LAB_00013874:
                bVar15 = false;
              }
              else {
                iVar5 = FUN_00012d34(local_498);
                if (iVar5 == 0) {
                  uVar6 = FUN_00019be0(local_498);
                  if (uVar6 < 0x100) {
                    FUN_00019da8(auStack_598,local_498);
                    iVar5 = FUN_000193e8(auStack_598,auStack_d8);
                    if (iVar5 != 0) {
                      piVar7 = (int *)FUN_00019aec();
                      bVar15 = *piVar7 == 0x14 || *piVar7 == 2;
                      goto LAB_00013878;
                    }
                  }
                  goto LAB_00013874;
                }
                bVar15 = true;
              }
LAB_00013878:
              if (!bVar15) {
                iVar5 = FUN_00012f18(local_498);
                if (iVar5 == 0) {
                  iVar5 = FUN_00012d98(iVar13,&local_30);
                  if ((iVar5 == 0) || (local_30 != 1)) {
                    bVar15 = false;
                  }
                  else {
                    iVar5 = FUN_00012320(0x52);
                    iVar8 = FUN_00012358(0x52);
                    uVar12 = FUN_00012320(5);
                    FUN_0000bda4(local_158,0x80,iVar13,uVar12);
                    if (local_158[0] != '\0') {
                      iVar13 = FUN_00012320(0x19);
                      if ((iVar13 != 0) && (iVar9 = FUN_00012358(0x19), iVar9 == 1)) {
                        FUN_00019c70(local_158,iVar13);
                      }
                      iVar13 = FUN_0001980c(local_158);
                      if (iVar13 != 0) {
                        do {
                          do {
                            do {
                              do {
                                do {
                                  do {
                                    iVar9 = FUN_00019950(iVar13);
                                    if (iVar9 == 0) {
                                      FUN_00019644(iVar13);
                                      bVar15 = false;
                                      goto LAB_00013b04;
                                    }
                                  } while (9 < (byte)(*(char *)(iVar9 + 0xb) - 0x30U));
                                  iVar10 = FUN_00019be0(iVar9 + 0xb);
                                  iVar11 = FUN_00019be0(local_158);
                                } while (0x9e < iVar10 + iVar11);
                                FUN_00019da8(auStack_1f8,local_158);
                                FUN_00019c70(auStack_1f8,iVar9 + 0xb);
                                iVar9 = FUN_00018fa8(auStack_1f8,acStack_299 + 1,0x9f);
                              } while (0x9e < iVar9 - 1U);
                              acStack_299[iVar9 + 1] = '\0';
                              iVar10 = FUN_00012f2c(acStack_299 + 1,0x14);
                            } while ((iVar10 != 0) ||
                                    (iVar10 = FUN_00012f2c(acStack_299 + 1,0x15), iVar10 != 0));
                            iVar10 = FUN_00012f2c(acStack_299 + 1,0x11);
                            if (iVar10 != 0) goto LAB_00013aac;
                            iVar10 = iVar5;
                            if (iVar5 != 0) {
                              iVar10 = iVar8;
                            }
                          } while (((((iVar5 == 0 || iVar8 == 0) || iVar10 < 0) ||
                                    (iVar9 <= iVar8 + 2)) ||
                                   (iVar10 = FUN_00012f2c(acStack_299 + 1,0x52), iVar10 == 0)) ||
                                  ((acStack_299[iVar8 + 1] != ':' || (acStack_299[iVar8 + 2] != '[')
                                   )));
                          iVar10 = 0;
                          iVar14 = *DAT_00013c58;
                          iVar11 = *DAT_00013c54;
                          acStack_299[iVar9] = '\0';
                          do {
                            if (iVar14 <= iVar10) {
                              bVar15 = false;
                              goto LAB_00013aa4;
                            }
                            iVar9 = iVar10 * 4;
                            iVar10 = iVar10 + 1;
                          } while ((*(int *)(iVar11 + iVar9) == 0) ||
                                  (iVar9 = FUN_00019c40(acStack_299 + iVar8 + 3), iVar9 != 0));
                          bVar15 = true;
LAB_00013aa4:
                        } while (!bVar15);
LAB_00013aac:
                        FUN_00019644(iVar13);
                        bVar15 = true;
                        goto LAB_00013b04;
                      }
                    }
                    bVar15 = false;
                  }
LAB_00013b04:
                  if ((bVar15) || (iVar13 = FUN_000133d4(local_498), iVar13 != 0)) {
                    iVar13 = FUN_00013094(local_498);
                    if (iVar13 == 0) {
                      FUN_00012cc8(local_498);
                    }
                    goto LAB_00013b40;
                  }
                }
                goto LAB_00013b38;
              }
LAB_00013b40:
              bVar15 = true;
            }
            if (bVar15) {
              FUN_000133ac(iVar4 + 0xb);
            }
          }
        }
        if (0 < *DAT_00013c5c) {
          FUN_00019a38(iVar2,iVar3);
          while (iVar3 = FUN_00019950(iVar2), iVar3 != 0) {
            if ((byte)(*(char *)(iVar3 + 0xb) - 0x30U) < 10) {
              uVar12 = FUN_00012320(4);
              FUN_0000bda4(local_80,0x40,iVar3 + 0xb,uVar12);
              if (((local_80[0] == '\0') ||
                  (iVar4 = FUN_00012be8(local_80,auStack_598,0x100), iVar4 < 0)) ||
                 (iVar4 = FUN_00012f84(auStack_598), iVar4 != 0)) {
LAB_00013c14:
                bVar15 = false;
              }
              else {
                iVar4 = FUN_00013094(auStack_598);
                bVar15 = true;
                if (iVar4 == 0) goto LAB_00013c14;
              }
              if (bVar15) {
                FUN_000133ac(iVar3 + 0xb);
              }
            }
          }
        }
        FUN_000130f8();
        FUN_00019644(iVar2);
      }
    }
  }
  return;
}


// ---- FUN_00013c60 @ 00013c60 ----

void FUN_00013c60(void)

{
  int iVar1;
  
  iVar1 = FUN_00018ce4(0);
  if (((*DAT_00013cc0 != 0) && (*DAT_00013cc4 <= iVar1)) && (iVar1 < *DAT_00013cc0)) {
    return;
  }
  *DAT_00013cc0 = iVar1 + 1;
  *DAT_00013cc4 = iVar1;
  FUN_000135b0();
  return;
}


// ---- FUN_00013cc8 @ 00013cc8 ----

int FUN_00013cc8(uint param_1)

{
  int iVar1;
  
  if (*DAT_00013cfc == 0 || 0x91 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x44 + *DAT_00013cfc;
  }
  return iVar1;
}


// ---- FUN_00013d00 @ 00013d00 ----

undefined4 FUN_00013d00(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x11) {
    uVar1 = FUN_00013cc8(*(undefined4 *)(DAT_00013d1c + param_1 * 8));
    return uVar1;
  }
  return 0;
}


// ---- FUN_00013d20 @ 00013d20 ----

void FUN_00013d20(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 < 0) {
    return;
  }
  iVar3 = *DAT_00013da4;
  if (iVar3 <= param_1) {
    return;
  }
  iVar1 = (param_1 + 1) * 0x108 + DAT_00013da8;
  while( true ) {
    param_1 = param_1 + 1;
    if (param_1 == iVar3) break;
    thunk_FUN_0001da00(iVar1 + -0x108,iVar1);
    iVar1 = iVar1 + 0x108;
  }
  iVar2 = (iVar3 + -1) * 0x108;
  iVar1 = iVar2 + DAT_00013da8;
  *(undefined4 *)(iVar2 + DAT_00013da8) = 0xffffffff;
  *(undefined1 *)(iVar1 + 7) = 0;
  *DAT_00013da4 = iVar3 + -1;
  return;
}


// ---- FUN_00013dac @ 00013dac ----

byte FUN_00013dac(void)

{
  return *DAT_00013dbc & 3;
}


// ---- FUN_00013dc0 @ 00013dc0 ----

undefined4 FUN_00013dc0(undefined4 *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (pbVar5 = (byte *)*param_1, param_2 != (uint *)0x0 && pbVar5 != (byte *)0x0)) {
    for (; bVar1 = *pbVar5, bVar1 == 9 || bVar1 == 0x20; pbVar5 = pbVar5 + 1) {
    }
    if (bVar1 == 0x2d) {
      pbVar5 = pbVar5 + 1;
    }
    if ((byte)(*pbVar5 - 0x30) < 10) {
      uVar2 = 0;
      uVar3 = 0;
      while( true ) {
        *param_2 = uVar2;
        param_2[1] = uVar3;
        uVar3 = *pbVar5 - 0x30;
        if (9 < (uVar3 & 0xff)) break;
        pbVar5 = pbVar5 + 1;
        uVar4 = (uint)((ulonglong)*param_2 * 10);
        uVar2 = uVar4 + uVar3;
        uVar3 = param_2[1] * 10 + (int)((ulonglong)*param_2 * 10 >> 0x20) + ((int)uVar3 >> 0x1f) +
                (uint)CARRY4(uVar4,uVar3);
      }
      *param_1 = pbVar5;
      return 1;
    }
  }
  return 0;
}


// ---- FUN_00013e70 @ 00013e70 ----

void FUN_00013e70(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 < 1) {
    return;
  }
  FUN_00019240(*param_1,0xf);
  *param_1 = -1;
  return;
}


// ---- FUN_00013e9c @ 00013e9c ----

void FUN_00013e9c(void)

{
  FUN_00013e70(DAT_00013ebc);
  FUN_00013e70(DAT_00013ec0);
  return;
}


// ---- FUN_00013ec4 @ 00013ec4 ----

undefined4 FUN_00013ec4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 < 1) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_00019240(param_1,0);
    if (iVar2 == 0) {
      uVar1 = 1;
    }
    else {
      piVar3 = (int *)FUN_00019aec(iVar2);
      if (*piVar3 == 1) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}


// ---- FUN_00013f08 @ 00013f08 ----

undefined4 FUN_00013f08(uint param_1)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  piVar5 = DAT_00013fcc;
  if (0 < (int)param_1) {
    uVar2 = param_1 >> 3;
    uVar7 = uVar2 + 1;
    uVar8 = *DAT_00013fc8;
    if (uVar8 < uVar7) {
      if (uVar8 == 0) {
        uVar8 = 0x1000;
      }
      do {
        uVar9 = uVar8;
        if (uVar7 <= uVar8) break;
        bVar1 = uVar8 < 0x400001;
        uVar8 = uVar8 << 1;
        uVar9 = uVar7;
      } while (bVar1);
      iVar6 = FUN_0001acf0(*DAT_00013fcc,uVar9);
      puVar4 = DAT_00013fc8;
      if (iVar6 == 0) {
        return 1;
      }
      FUN_00019b40(iVar6 + *DAT_00013fc8,0,uVar9 - *DAT_00013fc8);
      *piVar5 = iVar6;
      *puVar4 = uVar9;
    }
    uVar8 = 1 << (param_1 & 7);
    bVar3 = *(byte *)(uVar2 + *DAT_00013fcc);
    if (((uint)bVar3 & uVar8 & 0xff) == 0) {
      *(byte *)(uVar2 + *DAT_00013fcc) = bVar3 | (byte)uVar8;
      return 0;
    }
  }
  return 1;
}


// ---- FUN_00013fd0 @ 00013fd0 ----

int FUN_00013fd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_2 != 0 && param_1 != 0) && (1 < param_3)) &&
     (iVar1 = FUN_00018b64(param_1,0), -1 < iVar1)) {
    do {
      iVar2 = FUN_0001920c(iVar1,param_2,param_3 + -1);
      if (-1 < iVar2) break;
      piVar3 = (int *)FUN_00019aec();
    } while (*piVar3 == 4);
    FUN_00019610(iVar1);
    if (0 < iVar2) {
      *(undefined1 *)(param_2 + iVar2) = 0;
      return iVar2;
    }
  }
  return -1;
}


// ---- FUN_0001405c @ 0001405c ----

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_0001405c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r3;
  undefined4 uVar6;
  bool bVar7;
  char acStack_2d8 [512];
  undefined1 auStack_d8 [128];
  undefined1 auStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_24;
  
  if (((0 < param_1) && (pcVar3 = (char *)FUN_00013cc8(0x5d), pcVar3 != (char *)0x0)) &&
     (*pcVar3 != '\0')) {
    FUN_0000b170(param_1,10,auStack_58);
    iVar4 = FUN_0000bda4(auStack_d8,0x80,auStack_58,pcVar3);
    if ((iVar4 != 0) && (iVar4 = FUN_00013fd0(auStack_d8,acStack_2d8,0x200), 0 < iVar4)) {
      local_48 = 0;
      uStack_44 = 0;
      uStack_2c = 0;
      local_30 = 0;
      local_38 = 0;
      uStack_34 = 0;
      uStack_3c = 0;
      local_40 = 0;
      if (param_3 != (undefined4 *)0x0 && param_2 != (undefined4 *)0x0) {
        pcVar3 = acStack_2d8 + iVar4;
        iVar5 = iVar4;
        do {
          iVar2 = iVar5;
          if (iVar2 + -1 == -1) {
            return 0;
          }
          pcVar3 = pcVar3 + -1;
          iVar5 = iVar2 + -1;
        } while (*pcVar3 != ')');
        if (iVar2 < iVar4) {
          pcVar3 = acStack_2d8 + iVar2;
          do {
            local_24 = pcVar3;
            cVar1 = *local_24;
            pcVar3 = local_24 + 1;
          } while (cVar1 == '\t' || cVar1 == ' ');
          pcVar3 = local_24;
          if (cVar1 != '\0') {
            do {
              local_24 = pcVar3;
              cVar1 = *local_24;
              if (cVar1 == '\0' || cVar1 == ' ') break;
              pcVar3 = local_24 + 1;
            } while (cVar1 != '\t');
            iVar4 = FUN_00013dc0(&local_24,&local_30);
            if (iVar4 != 0) {
              *param_2 = local_30;
              iVar4 = FUN_00013dc0(&local_24,&local_38);
              if (((iVar4 != 0) && (iVar4 = FUN_00013dc0(&local_24,&local_40), iVar4 != 0)) &&
                 (iVar4 = FUN_00013dc0(&local_24,&local_48), iVar4 != 0)) {
                uVar6 = extraout_r3;
                if (param_4 != (undefined4 *)0x0) {
                  uVar6 = local_40;
                }
                iVar4 = 8;
                if (param_4 != (undefined4 *)0x0) {
                  *param_4 = uVar6;
                }
                if (param_5 != (undefined4 *)0x0) {
                  *param_5 = local_48;
                }
                do {
                  iVar5 = FUN_00013dc0(&local_24,&local_30);
                  if (iVar5 == 0) {
                    return 0;
                  }
                  bVar7 = iVar4 == 0x16;
                  iVar4 = iVar4 + 1;
                  if (bVar7) {
                    *param_3 = local_30;
                    param_3[1] = uStack_2c;
                    return 1;
                  }
                } while (iVar4 != 0x17);
              }
            }
          }
        }
      }
      return 0;
    }
  }
  return 0;
}


// ---- FUN_00014274 @ 00014274 ----

int FUN_00014274(int param_1,char *param_2,int param_3,undefined1 param_4,char param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = 1 - (int)param_2;
  if ((char *)0x1 < param_2) {
    iVar3 = 0;
  }
  if ((((iVar3 == 0 && -1 < param_1) && (*param_2 != '\0')) &&
      (iVar3 = FUN_00019be0(param_2), iVar3 < 0x100)) &&
     (iVar2 = FUN_00018e2c(param_1,param_2,DAT_00014398), iVar3 = DAT_000143a0, -1 < iVar2)) {
    iVar5 = *DAT_0001439c;
    iVar4 = 0;
    for (iVar6 = 0; iVar6 < iVar5; iVar6 = iVar6 + 1) {
      piVar1 = (int *)(iVar4 + DAT_000143a0);
      iVar4 = iVar4 + 0x108;
      if (*piVar1 == iVar2) {
        if (param_3 != 0) {
          *(undefined1 *)(iVar6 * 0x108 + DAT_000143a0 + 6) = 1;
        }
        if (param_5 != '\0') {
          *(undefined1 *)(iVar6 * 0x108 + iVar3 + 5) = 1;
        }
        return iVar6 * 0x108 + iVar3;
      }
    }
    if (iVar5 < 0x80) {
      iVar6 = iVar5 * 0x108 + DAT_000143a0;
      *DAT_0001439c = iVar5 + 1;
      *(undefined1 *)(iVar6 + 4) = param_4;
      *(char *)(iVar6 + 5) = param_5;
      *(char *)(iVar6 + 6) = (char)param_3;
      *(int *)(iVar5 * 0x108 + iVar3) = iVar2;
      FUN_00019da8(iVar6 + 7,param_2);
      return iVar6;
    }
    FUN_00018df4(param_1,iVar2);
  }
  return 0;
}


// ---- FUN_000143a4 @ 000143a4 ----

undefined4 FUN_000143a4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00019be0(param_2);
  iVar2 = FUN_00019be0(param_3);
  if (((param_2 != 0 && param_1 != 0) && (param_3 != 0)) && (iVar2 + iVar1 < 0xff)) {
    thunk_FUN_0001da00(param_1,param_2,iVar1);
    if ((0 < iVar1) && (*(char *)(iVar1 + param_1 + -1) != '/')) {
      *(undefined1 *)(param_1 + iVar1) = 0x2f;
      iVar1 = iVar1 + 1;
    }
    thunk_FUN_0001da00(param_1 + iVar1,param_3,iVar2);
    *(undefined1 *)(iVar1 + iVar2 + param_1) = 0;
    return 1;
  }
  return 0;
}


// ---- FUN_00014450 @ 00014450 ----

uint FUN_00014450(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = DAT_000145b8;
  if (param_2 != (int *)0x0 && param_1 != 0) {
    iVar8 = *DAT_000145b4;
    iVar6 = DAT_000145b8;
    iVar7 = 0;
    while( true ) {
      if (iVar8 <= iVar7) break;
      iVar3 = FUN_00019c40(iVar7 * 0x110 + iVar2,param_1);
      if ((iVar3 == 0) ||
         ((((param_2 != (int *)0x0 && (*(char *)(iVar6 + 0x10c) != '\0')) &&
           (*(int *)(iVar6 + 0x100) == *param_2)) &&
          ((*(int *)(iVar6 + 0x104) == param_2[1] && (*(int *)(iVar6 + 0x108) == param_2[3])))))) {
        bVar1 = true;
        goto LAB_00014510;
      }
      iVar6 = iVar6 + 0x110;
      iVar7 = iVar7 + 1;
    }
    bVar1 = false;
LAB_00014510:
    if (!bVar1) {
      if (param_2[0x10] < param_4) {
        if (param_2[0x12] < param_4) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
      }
      else {
        uVar5 = 1;
      }
      if (param_5 < param_2[0x12]) {
        uVar4 = 1;
      }
      else if (DAT_000145bc < param_5 - param_2[0x12]) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      uVar9 = param_2[4] & 0xf000;
      if (uVar9 == 0xa000) {
        uVar5 = uVar5 ^ 1;
        if (param_3 == 0) {
          uVar5 = 1;
        }
        return uVar5 ^ 1;
      }
      if ((uVar9 == 0x8000) && ((param_2[4] & 0x49U) != 0)) {
        if (param_3 == 0) {
          return uVar5;
        }
        return uVar5 | uVar4;
      }
    }
  }
  return 0;
}


// ---- FUN_000145c0 @ 000145c0 ----

void FUN_000145c0(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  FUN_00018b30();
  return;
}


// ---- FUN_000145d8 @ 000145d8 ----

void FUN_000145d8(undefined4 param_1,char *param_2,int param_3,int param_4,int param_5,char param_6,
                 undefined4 param_7,undefined4 param_8,int *param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_180 [256];
  undefined1 auStack_80 [16];
  uint local_70;
  
  if ((((param_2 != (char *)0x0) && (param_9 != (int *)0x0 && *param_2 != '\0')) && (0 < *param_9))
     && (iVar1 = FUN_0001980c(param_2), iVar1 != 0)) {
    while ((iVar2 = FUN_00019950(iVar1), iVar2 != 0 && (0 < *param_9))) {
      if ((*(char *)(iVar2 + 0xb) != '.') ||
         ((*(char *)(iVar2 + 0xc) != '\0' && (*(short *)(iVar2 + 0xc) != 0x2e)))) {
        *param_9 = *param_9 + -1;
        iVar2 = FUN_000143a4(auStack_180,param_2,iVar2 + 0xb);
        if ((iVar2 != 0) && (iVar2 = FUN_00018c2c(auStack_180,auStack_80), iVar2 == 0)) {
          uVar3 = local_70 & 0xf000;
          if (uVar3 == 0x4000) {
            if (param_6 != '\0') {
              FUN_00014274(param_1,auStack_180,param_3,0,1);
            }
            if (param_4 < param_5) {
              FUN_000145d8(param_1,auStack_180,param_3,param_4 + 1,param_5,param_6,param_7,param_8,
                           param_9);
            }
          }
          else if (((uVar3 == 0x8000) || ((param_3 != 0 && (uVar3 == 0xa000)))) &&
                  (iVar2 = FUN_00014450(auStack_180,auStack_80,param_3,param_7,param_8), iVar2 != 0)
                  ) {
            FUN_000145c0(auStack_180);
          }
        }
      }
    }
    FUN_00019644(iVar1);
  }
  return;
}


// ---- FUN_00014778 @ 00014778 ----

void FUN_00014778(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  bool bVar19;
  int local_2ac;
  int local_28c;
  char local_288 [256];
  undefined1 auStack_188 [128];
  undefined1 auStack_108 [16];
  uint local_f8;
  char local_b0 [64];
  undefined1 auStack_70 [16];
  int local_60;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [8];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  iVar2 = FUN_00018c84();
  piVar11 = DAT_000152a0;
  if (param_1 != 0) {
    piVar11 = DAT_000152a4;
  }
  FUN_0000b838(auStack_48);
  iVar3 = FUN_00018da4();
  if (iVar3 != 0) {
    FUN_0000b820(auStack_48);
    if (iVar3 < 0) {
      *piVar11 = -1;
    }
    else {
      *piVar11 = iVar3;
    }
    return;
  }
  do {
    FUN_00018d50(1,0xf);
    iVar3 = FUN_00018a80();
    if (iVar3 == iVar2) {
      FUN_0000b784();
      FUN_00008688();
      FUN_0000b820(auStack_48);
      if (param_1 == 0) {
        local_3c = 0x1000;
        FUN_00019b40(DAT_000152b0,0,0x8400);
        *DAT_000152b4 = 0;
        iVar2 = FUN_00018ce4(0);
        iVar3 = *DAT_000152b8;
        local_28c = iVar2;
        if ((iVar3 != 0) && (local_28c = iVar3, iVar2 <= iVar3)) {
          local_28c = iVar2;
        }
        iVar3 = FUN_00018e98();
        if (iVar3 < 0) {
          iVar3 = -1;
        }
        else {
          uVar10 = FUN_000192a8(iVar3,3,0);
          if (-1 < (int)uVar10) {
            FUN_000192a8(iVar3,4,uVar10 | 0x800);
          }
          FUN_000192a8(iVar3,2,1);
        }
        iVar4 = DAT_000152bc;
        iVar9 = 0;
        iVar6 = 0;
        do {
          pcVar5 = (char *)FUN_00013d00(iVar9);
          if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
            FUN_00014274(iVar3,pcVar5,*(undefined1 *)(iVar6 + iVar4 + 4),1,
                         *(undefined1 *)(iVar6 + iVar4 + 5));
          }
          iVar14 = DAT_000152bc;
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar9 != 0x11);
        iVar9 = 0;
        for (iVar4 = 0; 0 < local_3c && iVar4 < 0x11; iVar4 = iVar4 + 1) {
          pcVar5 = (char *)FUN_00013d00(iVar4);
          cVar1 = *(char *)(iVar9 + iVar14 + 4);
          if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
            cVar15 = cVar1;
            if (cVar1 != '\0') {
              cVar15 = '\x01';
            }
            FUN_000145d8(iVar3,pcVar5,cVar1,0,cVar15,*(undefined1 *)(iVar9 + iVar14 + 5),local_28c,
                         iVar2,&local_3c);
          }
          iVar9 = iVar9 + 8;
        }
        do {
          iVar2 = FUN_00018ce4(0);
          do {
            if (iVar3 < 0) {
              FUN_0001bfb8(DAT_000152c4);
            }
            else {
              local_5c = 1;
              local_5a = 0;
              local_60 = iVar3;
              iVar4 = FUN_00018a94(&local_60,1,1000);
              if (0 < iVar4) {
LAB_00014e80:
                do {
                  iVar4 = FUN_0001920c(iVar3,DAT_000152c0,0x1000);
                  if (-1 < iVar4) {
                    if (iVar4 == 0) break;
                    iVar6 = 0;
                    for (iVar9 = 0; iVar9 + 0x10 <= iVar4;
                        iVar9 = iVar9 + *(int *)(iVar14 + 0xc) + 0x10) {
                      iVar14 = iVar9 + DAT_000152c0;
                      if (iVar4 - iVar9 < *(int *)(iVar14 + 0xc) + 0x10) break;
                      if (-1 < *(int *)(iVar9 + DAT_000152c0)) {
                        iVar13 = 0;
                        for (iVar7 = 0; iVar7 < *DAT_000152b4; iVar7 = iVar7 + 1) {
                          piVar11 = (int *)(iVar13 + DAT_000152b0);
                          iVar13 = iVar13 + 0x108;
                          if (*piVar11 == *(int *)(iVar9 + DAT_000152c0)) {
                            if (-1 < iVar7) {
                              uVar10 = *(uint *)(iVar14 + 4);
                              if (((uVar10 & 0x8000) == 0) && ((uVar10 & 0xc00) == 0)) {
                                if (((*(int *)(iVar14 + 0xc) != 0) &&
                                    (*(char *)(iVar14 + 0x10) != '\0')) && ((uVar10 & 0x184) != 0))
                                {
                                  iVar7 = iVar7 * 0x108 + DAT_000152b0;
                                  cVar1 = *(char *)(iVar7 + 6);
                                  cVar15 = *(char *)(iVar7 + 5);
                                  uVar12 = FUN_00018ce4(0);
                                  iVar7 = FUN_000143a4(local_288,iVar7 + 7,iVar14 + 0x10);
                                  if ((iVar7 != 0) &&
                                     (iVar7 = FUN_00018c2c(local_288,auStack_108), iVar7 == 0)) {
                                    uVar10 = local_f8 & 0xf000;
                                    if (uVar10 == 0x4000) {
                                      if (cVar15 != '\0' && (*(uint *)(iVar14 + 4) & 0x180) != 0) {
                                        local_40 = 0x100;
                                        FUN_00014274(iVar3,local_288,cVar1,0,1);
                                        FUN_000145d8(iVar3,local_288,cVar1,0,2,1,local_28c,uVar12,
                                                     &local_40);
                                      }
                                    }
                                    else if (((uVar10 == 0x8000) ||
                                             ((cVar1 != '\0' && (uVar10 == 0xa000)))) &&
                                            (iVar7 = FUN_00014450(local_288,auStack_108,cVar1,
                                                                  local_28c,uVar12), iVar7 != 0)) {
                                      FUN_000145c0(local_288);
                                    }
                                  }
                                }
                              }
                              else {
                                FUN_00013d20();
                              }
                            }
                            break;
                          }
                        }
                      }
                      iVar6 = iVar6 + 1;
                      if (iVar6 == 0x80) goto LAB_000150c0;
                    }
                    goto LAB_00014e80;
                  }
                  piVar11 = (int *)FUN_00019aec();
                } while (*piVar11 == 4);
              }
            }
LAB_000150c0:
            iVar4 = FUN_00018ce4(0);
          } while ((iVar2 <= iVar4) && (iVar4 - iVar2 < 10));
          local_40 = 0x1000;
          uVar12 = FUN_00018ce4(0);
          iVar2 = 0;
          iVar4 = 0;
          do {
            pcVar5 = (char *)FUN_00013d00(iVar2);
            if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
              FUN_00014274(iVar3,pcVar5,*(undefined1 *)(iVar4 + DAT_000152bc + 4),1,
                           *(undefined1 *)(iVar4 + DAT_000152bc + 5));
            }
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 8;
          } while (iVar2 != 0x11);
          iVar4 = 0;
          for (iVar2 = 0; 0 < local_40 && iVar2 < 0x11; iVar2 = iVar2 + 1) {
            pcVar5 = (char *)FUN_00013d00(iVar2);
            if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
              FUN_000145d8(iVar3,pcVar5,*(undefined1 *)(iVar4 + DAT_000152bc + 4),0,0,
                           *(undefined1 *)(iVar4 + DAT_000152bc + 5),local_28c,uVar12,&local_40);
            }
            iVar4 = iVar4 + 8;
          }
          iVar2 = 0;
          iVar4 = 0;
          while ((iVar2 < *DAT_000152b4 && (0 < local_40))) {
            iVar9 = iVar4 + DAT_000152b0;
            if ((*(char *)(iVar9 + 4) == '\0') && (-1 < *(int *)(iVar4 + DAT_000152b0))) {
              FUN_000145d8(iVar3,iVar2 * 0x108 + DAT_000152b0 + 7,*(undefined1 *)(iVar9 + 6),0,0,
                           *(undefined1 *)(iVar9 + 5),local_28c,uVar12,&local_40);
            }
            iVar2 = iVar2 + 1;
            iVar4 = iVar4 + 0x108;
          }
        } while( true );
      }
      iVar3 = FUN_00018c84();
      iVar4 = FUN_00018a80();
      pcVar5 = (char *)FUN_00013cc8(3);
      if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
        iVar2 = FUN_0001980c();
        if (iVar2 != 0) {
          while (iVar9 = FUN_00019950(iVar2), iVar9 != 0) {
            if ((byte)(*(char *)(iVar9 + 0xb) - 0x30U) < 10) {
              FUN_0000b128(iVar9 + 0xb);
              FUN_00013f08();
            }
          }
          FUN_00019644(iVar2);
        }
        do {
          iVar2 = FUN_0001980c(pcVar5);
          if (iVar2 != 0) {
LAB_00014c98:
            iVar9 = FUN_00019950(iVar2);
            if (iVar9 != 0) {
              local_34 = 0;
              local_2c[0] = 0;
              local_30 = 0;
              uStack_4c = 0;
              uStack_50 = 0;
              if (((((((byte)(*(char *)(iVar9 + 0xb) - 0x30U) < 10) &&
                     (iVar9 = FUN_0000b128(iVar9 + 0xb), 1 < iVar9)) &&
                    (iVar6 = FUN_00013f08(), iVar6 == 0)) &&
                   ((iVar9 != iVar4 && iVar9 != iVar3 && (iVar6 = FUN_00013298(iVar9), iVar6 == 0)))
                   ) && ((iVar7 = FUN_0001405c(iVar9,local_2c,&uStack_50,&local_30,&local_34),
                         iVar14 = local_2c[0], iVar7 != 0 &&
                         ((1 < local_2c[0] && (local_2c[0] != iVar3)))))) && (local_2c[0] != iVar4))
              {
                local_58 = 0;
                uStack_54 = 0;
                local_40 = iVar6;
                local_3c = iVar6;
                local_38 = iVar6;
                pcVar8 = (char *)FUN_00013cc8(0x5e);
                if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
LAB_00014a7c:
                  bVar19 = false;
                  iVar6 = 0;
                  iVar14 = 0;
                }
                else {
                  FUN_0000b170(iVar14,10,auStack_70);
                  iVar6 = FUN_0000bda4(auStack_188,0x80,auStack_70,pcVar8);
                  if (iVar6 == 0) goto LAB_00014a7c;
                  iVar6 = FUN_00013fd0(auStack_188,local_288,0x100);
                  if (iVar6 < 1) goto LAB_00014a7c;
                  iVar7 = 0;
                  do {
                    if (local_288[iVar7] == '\0') {
                      if (iVar7 == 0) goto LAB_00014a7c;
                      break;
                    }
                    iVar7 = iVar7 + 1;
                  } while (iVar7 != iVar6);
                  iVar6 = 0;
                  for (iVar13 = 0; iVar13 < iVar7; iVar13 = iVar13 + 1) {
                    if (local_288[iVar13] == '/') {
                      iVar6 = iVar13 + 1;
                    }
                  }
                  iVar7 = iVar7 - iVar6;
                  for (pcVar8 = local_288 + iVar6; (0 < iVar7 && (*pcVar8 == '-'));
                      pcVar8 = pcVar8 + 1) {
                    iVar7 = iVar7 + -1;
                  }
                  iVar6 = FUN_0000bc90(0x61);
                  if ((iVar6 == 0) ||
                     (iVar6 = FUN_0001405c(iVar14,&local_3c,&local_58,&local_40,&local_38),
                     iVar6 == 0)) goto LAB_00014a7c;
                  bVar19 = true;
                  iVar6 = local_40;
                  iVar14 = local_38;
                }
                if (bVar19) {
                  if (local_34 == 0) {
                    if ((iVar14 != 0) || (local_30 != iVar6)) goto LAB_00014c98;
                    iVar6 = 0;
                    local_2ac = local_2c[0];
                    while (0 < local_2ac && iVar6 < 0xc) {
                      local_58 = 0;
                      uStack_54 = 0;
                      local_40 = iVar14;
                      local_3c = iVar14;
                      local_38 = iVar14;
                      iVar7 = FUN_0001405c(local_2ac,&local_38,&local_58,&local_40,&local_3c);
                      if ((iVar7 == 0) || (local_3c != 0)) break;
                      if ((0 < local_2ac) &&
                         ((pcVar8 = (char *)FUN_00013cc8(0x5c), pcVar8 != (char *)0x0 &&
                          (*pcVar8 != '\0')))) {
                        FUN_0000b170(local_2ac,10,auStack_70);
                        iVar7 = FUN_0000bda4(auStack_188,0x80,auStack_70,pcVar8);
                        if ((iVar7 != 0) &&
                           (iVar7 = FUN_00013fd0(auStack_188,local_b0,0x40), 0 < iVar7)) {
                          iVar13 = 0;
                          do {
                            cVar1 = local_b0[iVar13];
                            if (((cVar1 == '\0') || (cVar1 == '\n')) || (cVar1 == '\r')) {
                              if (iVar13 == 0) goto LAB_00014c30;
                              break;
                            }
                            iVar13 = iVar13 + 1;
                          } while (iVar13 != iVar7);
                          iVar7 = 0;
                          iVar16 = 0;
                          do {
                            for (; iVar18 = *(int *)(DAT_000152a8 + iVar16 * 4),
                                *(char *)(iVar18 + iVar7) != '\0'; iVar7 = iVar7 + 1) {
                            }
                            if (iVar7 <= iVar13) {
                              for (iVar17 = 0;
                                  (iVar17 < iVar7 &&
                                  (local_b0[iVar17] == *(char *)(iVar17 + iVar18)));
                                  iVar17 = iVar17 + 1) {
                              }
                              if (iVar17 == iVar7) {
                                bVar19 = true;
                                goto LAB_00014c34;
                              }
                            }
                            iVar17 = iVar16 + 1;
                            iVar18 = iVar16 + -6;
                            if (iVar17 < 8) {
                              iVar7 = 0;
                            }
                            iVar16 = iVar17;
                          } while (iVar17 == 7 || iVar18 < 0 != SBORROW4(iVar17,7));
                        }
                      }
LAB_00014c30:
                      bVar19 = false;
LAB_00014c34:
                      if (bVar19) break;
                      if ((local_38 < 1) || (local_38 == local_2ac)) {
                        bVar19 = false;
                        goto LAB_00014c88;
                      }
                      iVar6 = iVar6 + 1;
                      local_2ac = local_38;
                    }
                    bVar19 = true;
LAB_00014c88:
                    bVar19 = !bVar19;
                  }
                  else {
                    if (local_34 != iVar14) goto LAB_00014c98;
                    bVar19 = local_30 == iVar6;
                  }
                  if (bVar19) {
                    FUN_00013384(iVar9);
                  }
                }
              }
              goto LAB_00014c98;
            }
            FUN_00019644(iVar2);
          }
          FUN_0001bfb8(DAT_000152ac);
        } while( true );
      }
    }
    FUN_00019508(0);
  } while( true );
}


// ---- FUN_00015368 @ 00015368 ----

void FUN_00015368(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = DAT_00015360;
  if (*DAT_0001537c == 0) {
    return;
  }
  bVar1 = *DAT_0001535c;
  if ((bVar1 & 1) == 0) {
    FUN_00013e70(DAT_00015360);
  }
  else {
    iVar3 = FUN_00013ec4(*DAT_00015360);
    if (iVar3 == 0) {
      *puVar2 = 0xffffffff;
      FUN_00014778();
    }
  }
  puVar2 = DAT_00015364;
  if ((bVar1 & 2) != 0) {
    iVar3 = FUN_00013ec4(*DAT_00015364);
    if (iVar3 == 0) {
      *puVar2 = 0xffffffff;
      FUN_00014778(1);
      return;
    }
    return;
  }
  FUN_00013e70(DAT_00015364);
  return;
}


// ---- FUN_00015380 @ 00015380 ----

void FUN_00015380(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = FUN_00018ce4(0);
  if (iVar3 == *DAT_000153b8) {
    return;
  }
  *DAT_000153b8 = iVar3;
  puVar2 = DAT_00015360;
  bVar1 = *DAT_0001535c;
  if ((bVar1 & 1) == 0) {
    FUN_00013e70(DAT_00015360);
  }
  else {
    iVar3 = FUN_00013ec4(*DAT_00015360);
    if (iVar3 == 0) {
      *puVar2 = 0xffffffff;
      FUN_00014778();
    }
  }
  puVar2 = DAT_00015364;
  if ((bVar1 & 2) != 0) {
    iVar3 = FUN_00013ec4(*DAT_00015364);
    if (iVar3 == 0) {
      *puVar2 = 0xffffffff;
      FUN_00014778(1);
      return;
    }
    return;
  }
  FUN_00013e70(DAT_00015364);
  return;
}


// ---- FUN_000153bc @ 000153bc ----

undefined4 FUN_000153bc(undefined1 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  undefined1 auStack_30 [20];
  
  bVar7 = (int)param_1 < 0;
  bVar8 = param_1 == (undefined1 *)0x0;
  if (!bVar8) {
    bVar7 = param_2 < 0;
  }
  bVar9 = param_2 == 0;
  if ((!bVar8 && !bVar9) && !bVar7) {
    param_4 = 0;
  }
  if ((bVar8 || bVar9) || bVar7) {
    param_4 = 1;
  }
  if ((!bVar8 && !bVar9) && !bVar7) {
    *param_1 = param_4;
    pcVar1 = (char *)FUN_00013cc8(0x24);
    pcVar2 = (char *)FUN_00013cc8(0x19);
    pcVar3 = (char *)FUN_00013cc8(0x5f);
    if ((pcVar1 != (char *)0x0) && (pcVar2 != (char *)0x0 && *pcVar1 != '\0')) {
      uVar6 = 1 - (int)pcVar3;
      if ((char *)0x1 < pcVar3) {
        uVar6 = 0;
      }
      if (*pcVar2 != '/') {
        uVar6 = uVar6 | 1;
      }
      if ((uVar6 == 0) && (*pcVar3 != '\0')) {
        uVar4 = FUN_00017828();
        FUN_0000b170(uVar4,10,auStack_30);
        iVar5 = FUN_0000bd40(param_1,param_2,pcVar1);
        if (((iVar5 != 0) &&
            (((iVar5 = FUN_00019be0(param_1), param_1[iVar5 + -1] == '/' ||
              (iVar5 = FUN_0000bd40(param_1,param_2,pcVar2), iVar5 != 0)) &&
             (iVar5 = FUN_0000bd40(param_1,param_2,DAT_000154fc), iVar5 != 0)))) &&
           (iVar5 = FUN_0000bd40(param_1,param_2,auStack_30), iVar5 != 0)) {
          iVar5 = FUN_0000bd40(param_1,param_2,pcVar3);
          if (iVar5 == 0) {
            return 0;
          }
          return 1;
        }
      }
    }
  }
  return 0;
}


// ---- FUN_00015500 @ 00015500 ----

bool FUN_00015500(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00018c84();
  if (((0 < param_1) && (param_1 != iVar1)) && (iVar1 = FUN_00018a80(), param_1 != iVar1)) {
    iVar1 = FUN_000195dc(param_1);
    iVar2 = FUN_00018cd0();
    return iVar1 == iVar2;
  }
  return true;
}


// ---- FUN_00015550 @ 00015550 ----

void FUN_00015550(int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    return;
  }
  iVar1 = FUN_00015500();
  if (iVar1 != 0) {
    return;
  }
  FUN_00019240(param_1,9);
  return;
}


// ---- FUN_00015578 @ 00015578 ----

void FUN_00015578(char *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_64;
  
  iVar4 = DAT_0001565c;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar5 = *DAT_00015658;
    iVar3 = 0;
    do {
      if (iVar5 <= iVar3) {
        if (0x1f < iVar5) {
          return;
        }
        iVar3 = FUN_00019be0(param_1);
        iVar4 = DAT_0001565c;
        piVar1 = DAT_00015658;
        if (0xff < iVar3) {
          return;
        }
        FUN_00019da8(iVar5 * 0x110 + DAT_0001565c,param_1);
        *(undefined1 *)(*piVar1 * 0x110 + iVar4 + 0x10c) = 0;
        iVar3 = FUN_000193e8(param_1,&local_70);
        if (iVar3 == 0) {
          iVar4 = *piVar1 * 0x110 + iVar4;
          *(undefined1 *)(iVar4 + 0x10c) = 1;
          *(undefined4 *)(iVar4 + 0x100) = local_70;
          *(undefined4 *)(iVar4 + 0x104) = uStack_6c;
          *(undefined4 *)(iVar4 + 0x108) = local_64;
        }
        *piVar1 = *piVar1 + 1;
        return;
      }
      iVar2 = FUN_00019c40(iVar3 * 0x110 + iVar4,param_1);
      iVar3 = iVar3 + 1;
    } while (iVar2 != 0);
  }
  return;
}


// ---- FUN_00015660 @ 00015660 ----

void FUN_00015660(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_111 [256];
  char local_11 [5];
  
  local_11[0] = (*DAT_000156f8 & 3) + 0x30;
  iVar1 = FUN_000153bc(auStack_111,0x100);
  if (iVar1 != 0) {
    FUN_00015578(auStack_111);
    iVar1 = FUN_00018b64(auStack_111,DAT_000156fc,0x180);
    if (-1 < iVar1) {
      do {
        iVar2 = FUN_00019380(iVar1,local_11,1);
        if (-1 < iVar2) break;
        piVar3 = (int *)FUN_00019aec();
      } while (*piVar3 == 4);
      FUN_00019610(iVar1);
    }
  }
  return;
}


// ---- FUN_00015700 @ 00015700 ----

void FUN_00015700(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_208 [256];
  undefined1 auStack_108 [256];
  
  *DAT_000157a4 = 1;
  uVar1 = FUN_00018ce4(0);
  *DAT_000157a8 = uVar1;
  pcVar2 = (char *)FUN_00013cc8(7);
  if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) &&
     (iVar3 = FUN_00018fa8(pcVar2,auStack_208,0xff), 0 < iVar3)) {
    auStack_208[iVar3] = 0;
    FUN_00015578(auStack_208);
  }
  iVar3 = FUN_000153bc(auStack_108,0x100);
  if (iVar3 != 0) {
    FUN_00015578(auStack_108);
    FUN_00015660();
  }
  FUN_00011ef0(*DAT_000157a4);
  return;
}


// ---- FUN_000157ac @ 000157ac ----

void FUN_000157ac(byte param_1,byte param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  
  param_1 = param_1 & 3;
  if (param_1 == 0) {
    return;
  }
  bVar1 = *DAT_0001581c;
  bVar6 = bVar1 & 3 & ~param_1 | param_2 & param_1;
  bVar5 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    if ((bVar6 & 1) == 0) goto LAB_000152c8;
  }
  else {
    if ((bVar6 & 1) != 0) goto LAB_000152c8;
    bVar5 = 0;
  }
  uVar4 = FUN_00018ce4(bVar5);
  *DAT_00015820 = uVar4;
LAB_000152c8:
  *DAT_0001581c = bVar6;
  FUN_00011ef0(bVar6);
  FUN_00015660();
  puVar2 = DAT_00015360;
  bVar1 = *DAT_0001535c;
  if ((bVar1 & 1) == 0) {
    FUN_00013e70(DAT_00015360);
  }
  else {
    iVar3 = FUN_00013ec4(*DAT_00015360);
    if (iVar3 == 0) {
      *puVar2 = 0xffffffff;
      FUN_00014778();
    }
  }
  puVar2 = DAT_00015364;
  if ((bVar1 & 2) == 0) {
    FUN_00013e70(DAT_00015364);
    return;
  }
  iVar3 = FUN_00013ec4(*DAT_00015364);
  if (iVar3 != 0) {
    return;
  }
  *puVar2 = 0xffffffff;
  FUN_00014778(1);
  return;
}


// ---- FUN_00015824 @ 00015824 ----

int FUN_00015824(uint param_1)

{
  int iVar1;
  
  if (*DAT_00015858 == 0 || 0x91 < param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 * 0x44 + *DAT_00015858;
  }
  return iVar1;
}


// ---- FUN_0001585c @ 0001585c ----

undefined4 FUN_0001585c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    while( true ) {
      if (param_3 <= iVar3) {
        return 1;
      }
      iVar1 = FUN_00019380(param_1,param_2 + iVar3,param_3 - iVar3);
      if (iVar1 < 0) break;
      iVar3 = iVar3 + iVar1;
      if (iVar1 == 0) {
        return 0;
      }
    }
    piVar2 = (int *)FUN_00019aec();
  } while (*piVar2 == 4);
  return 0;
}


// ---- FUN_000158c8 @ 000158c8 ----

undefined4 FUN_000158c8(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((((param_4 != 0 && param_1 != 0) && (param_3 != (int *)0x0)) && (iVar2 = *param_3, -1 < iVar2)
      ) && (iVar1 = FUN_00019be0(param_4), iVar2 + iVar1 < param_2)) {
    thunk_FUN_0001da00(param_1 + iVar2,param_4,iVar1);
    iVar2 = *param_3;
    *param_3 = iVar2 + iVar1;
    *(undefined1 *)(param_1 + iVar2 + iVar1) = 0;
    return 1;
  }
  return 0;
}


// ---- FUN_0001594c @ 0001594c ----

bool FUN_0001594c(undefined1 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int local_24 [2];
  
  bVar3 = (int)param_1 < 0;
  bVar4 = param_1 == (undefined1 *)0x0;
  if (!bVar4) {
    bVar3 = param_2 < 0;
  }
  local_24[0] = param_2;
  if ((!bVar4 && param_2 != 0) && !bVar3) {
    local_24[0] = 0;
  }
  if ((bVar4 || param_2 == 0) || bVar3) {
    return false;
  }
  *param_1 = (char)local_24[0];
  if (param_3 == 0) {
    uVar1 = FUN_00015824(0x4c);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_000158c8(param_1,param_2,local_24,param_5);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x4b);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_000158c8(param_1,param_2,local_24,param_6);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x48);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x4d);
  }
  else {
    uVar1 = FUN_00015824(0x46);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    if (param_4 != 0) {
      uVar1 = FUN_00015824(0x47);
      iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
      if (iVar2 == 0) {
        return false;
      }
    }
    uVar1 = FUN_00015824(0x4a);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_000158c8(param_1,param_2,local_24,param_5);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x4b);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    iVar2 = FUN_000158c8(param_1,param_2,local_24,param_6);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x48);
    iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
    if (iVar2 == 0) {
      return false;
    }
    uVar1 = FUN_00015824(0x49);
  }
  iVar2 = FUN_000158c8(param_1,param_2,local_24,uVar1);
  if (iVar2 == 0) {
    return false;
  }
  return 0 < local_24[0];
}


// ---- FUN_00015b78 @ 00015b78 ----

undefined4 FUN_00015b78(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined1 local_5c9 [1279];
  undefined1 auStack_ca [161];
  char local_29 [5];
  
  if ((param_1 == (char *)0x0) || (*param_1 != '/')) {
LAB_00015c40:
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00018ecc(param_1,0);
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = FUN_00019be0(param_1);
      if (0x9f < iVar2) goto LAB_00015c40;
      pcVar8 = param_1 + iVar2;
      do {
        iVar6 = iVar2;
        iVar2 = iVar6 + -1;
        if (iVar2 < 0) goto LAB_00015c40;
        pcVar8 = pcVar8 + -1;
      } while (*pcVar8 != '/');
      if (iVar2 == 0) {
        FUN_00019da8(auStack_ca + 1,DAT_00015e6c);
      }
      else {
        thunk_FUN_0001da00(auStack_ca + 1,param_1,iVar2);
        auStack_ca[iVar6] = 0;
      }
      uVar3 = FUN_00018ecc(auStack_ca + 1,2);
      iVar2 = 1 - uVar3;
      if (1 < uVar3) {
        iVar2 = 0;
      }
    }
  }
  if (iVar2 == 0) {
LAB_00015e5c:
    uVar7 = 0;
  }
  else {
    if (((param_2 != 0 && param_1 != (char *)0x0) && (0 < param_3 && param_3 < 0x100)) &&
       (iVar2 = FUN_00018b64(param_1,0), -1 < iVar2)) {
      iVar6 = 0;
      do {
        while( true ) {
          iVar4 = FUN_0001920c(iVar2,local_5c9 + iVar6,0x400);
          if (iVar4 < 0) break;
          if (iVar4 == 0) {
            FUN_00019610(iVar2);
            bVar1 = false;
            goto LAB_00015d54;
          }
          iVar4 = iVar4 + iVar6;
          if ((param_3 <= iVar4) &&
             (iVar6 = FUN_0000b22c(local_5c9,iVar4,param_2,param_3), -1 < iVar6)) {
            FUN_00019610(iVar2);
            bVar1 = true;
            goto LAB_00015d54;
          }
          iVar6 = iVar4;
          if (param_3 + -1 <= iVar4) {
            iVar6 = param_3 + -1;
          }
          for (iVar9 = 0; iVar9 < iVar6; iVar9 = iVar9 + 1) {
            local_5c9[iVar9] = local_5c9[iVar9 + (iVar4 - iVar6)];
          }
        }
        piVar5 = (int *)FUN_00019aec();
      } while (*piVar5 == 4);
      FUN_00019610(iVar2);
    }
    bVar1 = false;
LAB_00015d54:
    if (!bVar1) {
      local_29[0] = bVar1;
      iVar2 = FUN_00018b64(param_1,DAT_00015e70,param_4);
      if (iVar2 < 0) {
LAB_00015df0:
        bVar1 = false;
      }
      else {
        iVar6 = FUN_00018afc(iVar2,0,2);
        if (((0 < iVar6) && (iVar6 = FUN_00018afc(iVar2,iVar6 + -1,0), -1 < iVar6)) &&
           ((iVar6 = FUN_0001920c(iVar2,local_29,1), iVar6 == 1 &&
            ((local_29[0] != '\n' && (iVar6 = FUN_0001585c(iVar2,DAT_00015e74,1), iVar6 == 0)))))) {
          FUN_00019610(iVar2);
          goto LAB_00015df0;
        }
        iVar6 = FUN_0001585c(iVar2,param_2,param_3);
        if ((iVar6 == 0) || (iVar6 = FUN_0001585c(iVar2,DAT_00015e74,1), iVar6 == 0)) {
          FUN_00019610(iVar2);
          bVar1 = false;
        }
        else {
          FUN_00019610(iVar2);
          bVar1 = true;
        }
      }
      if (!bVar1) goto LAB_00015e5c;
    }
    FUN_00015578(param_1);
    uVar7 = 1;
  }
  return uVar7;
}


// ---- FUN_00015e78 @ 00015e78 ----

void FUN_00015e78(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  int local_864;
  undefined1 auStack_860 [1024];
  undefined1 auStack_460 [256];
  undefined1 auStack_360 [159];
  char acStack_2c1 [161];
  char local_220 [160];
  char local_180 [160];
  int local_e0;
  int local_dc;
  int local_d4;
  int local_88;
  int local_84;
  int local_7c;
  undefined4 local_30 [3];
  
  if (((param_1 != (char *)0x0 && *DAT_0001646c != 0) && (*param_1 != '\0')) &&
     (iVar2 = FUN_00018d90(), iVar2 == 0)) {
    local_220[0] = '\0';
    local_180[0] = '\0';
    iVar2 = FUN_00015824(7);
    if (iVar2 != 0) {
      iVar2 = FUN_00018fa8(iVar2,local_180,0x9f);
      if (iVar2 < 1) {
        local_180[0] = '\0';
      }
      else {
        local_180[iVar2] = '\0';
      }
    }
    if (local_180[0] != '\0') {
      pcVar9 = acStack_2c1 + 1;
      local_864 = 0;
      do {
        pcVar3 = (char *)FUN_00015824(*(undefined4 *)(local_864 + DAT_00016470));
        if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
          pcVar4 = (char *)FUN_00015824(0xf);
          iVar2 = FUN_00015824(0x45);
          if ((iVar2 == 0 || pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
LAB_000161cc:
            bVar1 = false;
          }
          else {
            iVar5 = FUN_00019be0(pcVar3);
            iVar6 = FUN_00019be0(pcVar4);
            if (0x9f < iVar5 + iVar6 + 1) goto LAB_000161cc;
            FUN_00019da8(pcVar9,pcVar3);
            if ((0 < iVar5) && (acStack_2c1[iVar5] != '/')) {
              uVar7 = FUN_00015824(0x19);
              FUN_00019c70(pcVar9,uVar7);
            }
            FUN_00019c70(pcVar9,pcVar4);
            iVar5 = FUN_00019be0(pcVar9);
            if (0x9f < iVar5) goto LAB_000161cc;
            iVar5 = FUN_00019c40(local_180,pcVar9);
            if (((((iVar5 != 0) || (iVar5 = FUN_000193e8(pcVar9,&local_e0), iVar5 != 0)) ||
                 (iVar5 = FUN_000193e8(local_180,&local_88), iVar5 != 0)) ||
                ((local_88 != local_e0 || (local_84 != local_dc)))) || (local_7c != local_d4)) {
              iVar5 = FUN_00019be0(iVar2);
              iVar6 = FUN_00019be0(pcVar9);
              if (iVar5 + iVar6 < 0xa0) {
                FUN_00019da8(auStack_360,pcVar9);
                FUN_00019c70(auStack_360,iVar2);
                FUN_00015578(auStack_360);
                iVar2 = FUN_00018b64(local_180,0);
                if (-1 < iVar2) {
                  iVar5 = FUN_00018b64(auStack_360,DAT_00016474,0x180);
                  if (-1 < iVar5) {
                    iVar6 = FUN_0001956c(iVar5,0x180);
                    if (iVar6 == 0) {
                      do {
                        while( true ) {
                          iVar6 = FUN_0001920c(iVar2,auStack_860,0x400);
                          if (-1 < iVar6) break;
                          piVar8 = (int *)FUN_00019aec();
                          if (*piVar8 != 4) {
                            FUN_00019610(iVar2);
                            FUN_00019610(iVar5);
                            FUN_00018b30(auStack_360);
                            goto LAB_000161cc;
                          }
                        }
                        if (iVar6 == 0) {
                          FUN_00019610(iVar2,auStack_860,0);
                          FUN_00019610(iVar5);
                          iVar2 = FUN_000195a8(auStack_360,pcVar9);
                          if (iVar2 != 0) goto LAB_0001618c;
                          FUN_00015578(pcVar9);
                          iVar2 = FUN_00018d14(pcVar9,DAT_00016478);
                          if (iVar2 != 0) goto LAB_000161cc;
                          goto LAB_000161b8;
                        }
                        iVar6 = FUN_0001585c(iVar5);
                      } while (iVar6 != 0);
                      FUN_00019610(iVar2);
                      FUN_00019610(iVar5);
LAB_0001618c:
                      bVar1 = false;
                      FUN_00018b30(auStack_360);
                      goto LAB_000161d0;
                    }
                    FUN_00019610(iVar2);
                    iVar2 = iVar5;
                  }
                  FUN_00019610(iVar2);
                }
              }
              goto LAB_000161cc;
            }
LAB_000161b8:
            FUN_00019da8(local_220,pcVar9);
            bVar1 = true;
          }
LAB_000161d0:
          if (bVar1) break;
        }
        local_864 = local_864 + 4;
      } while (local_864 != 0x28);
      if (local_220[0] != '\0') {
        FUN_00015578(local_180);
        FUN_00015578(local_220);
        iVar2 = DAT_0001647c;
        iVar5 = 0;
        do {
          pcVar9 = (char *)FUN_00015824(*(undefined4 *)(iVar5 + iVar2));
          iVar6 = iVar5 + iVar2;
          iVar5 = iVar5 + 8;
          if (((pcVar9 != (char *)0x0) && (*pcVar9 != '\0')) &&
             (iVar6 = FUN_0001594c(auStack_460,0x100,1,*(undefined1 *)(iVar6 + 4),local_220,param_1)
             , iVar6 != 0)) {
            uVar7 = FUN_00019be0(auStack_460);
            FUN_00015b78(pcVar9,auStack_460,uVar7,0x180);
          }
          iVar6 = DAT_00016480;
        } while (iVar5 != 0x28);
        iVar2 = 0;
        do {
          pcVar3 = (char *)FUN_00015824(*(undefined4 *)(iVar2 + iVar6));
          pcVar9 = pcVar3;
          if (pcVar3 != (char *)0x0) {
            uVar10 = FUN_00019c40(pcVar3,local_220);
            pcVar9 = (char *)(1 - uVar10);
            if (1 < uVar10) {
              pcVar9 = (char *)0x0;
            }
          }
          iVar2 = iVar2 + 4;
          if ((((((uint)pcVar9 & 0xff) == 0) && (pcVar3 != (char *)0x0)) && (*pcVar3 != '\0')) &&
             (iVar5 = FUN_0001594c(auStack_460,0x100,0,0,local_220,param_1), iVar5 != 0)) {
            uVar7 = FUN_00019be0(auStack_460);
            FUN_00015b78(pcVar3,auStack_460,uVar7,0x1a4);
          }
        } while (iVar2 != 0x10);
        iVar2 = FUN_00015824(0x42);
        if (((iVar2 != 0) && (pcVar9 = (char *)FUN_0001b6ac(), pcVar9 != (char *)0x0)) &&
           (*pcVar9 != '\0')) {
          iVar2 = 0;
          pcVar3 = acStack_2c1 + 1;
          local_30[0] = *DAT_00016484;
          local_30[1] = DAT_00016484[1];
          do {
            pcVar4 = (char *)FUN_00015824(*(undefined4 *)((int)local_30 + iVar2));
            iVar5 = FUN_00019be0(pcVar9);
            if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
               (iVar6 = FUN_00019be0(pcVar4), iVar6 + iVar5 < 0x9f)) {
              FUN_00019da8(pcVar3,pcVar9);
              if (((0 < iVar5) && (acStack_2c1[iVar5] == '/')) && (*pcVar4 == '/')) {
                pcVar4 = pcVar4 + 1;
              }
              FUN_00019c70(pcVar3,pcVar4);
              iVar5 = FUN_00019be0(pcVar3);
              if ((iVar5 < 0xa0) &&
                 (iVar5 = FUN_0001594c(auStack_460,0x100,0,0,local_220,param_1), iVar5 != 0)) {
                uVar7 = FUN_00019be0(auStack_460);
                FUN_00015b78(pcVar3,auStack_460,uVar7,0x1a4);
              }
            }
            iVar2 = iVar2 + 4;
          } while (iVar2 != 8);
        }
      }
    }
  }
  return;
}


// ---- FUN_00016488 @ 00016488 ----

undefined4 FUN_00016488(undefined4 *param_1)

{
  return *param_1;
}


// ---- FUN_000164a8 @ 000164a8 ----

uint FUN_000164a8(uint param_1,uint param_2)

{
  return param_1 << (param_2 & 0xff) | param_1 >> (-param_2 & 0x1f);
}


// ---- FUN_000164bc @ 000164bc ----

void FUN_000164bc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  param_3 = param_3 * 4;
  param_2 = param_2 * 4;
  param_5 = param_5 * 4;
  uVar1 = *(int *)(param_1 + param_2) + *(int *)(param_1 + param_3);
  *(uint *)(param_1 + param_2) = uVar1;
  iVar2 = FUN_000164a8(uVar1 ^ *(uint *)(param_1 + param_5),0x10);
  param_4 = param_4 * 4;
  *(int *)(param_1 + param_5) = iVar2;
  uVar1 = *(int *)(param_1 + param_4) + iVar2;
  *(uint *)(param_1 + param_4) = uVar1;
  iVar2 = FUN_000164a8(uVar1 ^ *(uint *)(param_1 + param_3),0xc);
  *(int *)(param_1 + param_3) = iVar2;
  uVar1 = *(int *)(param_1 + param_2) + iVar2;
  *(uint *)(param_1 + param_2) = uVar1;
  iVar2 = FUN_000164a8(uVar1 ^ *(uint *)(param_1 + param_5),8);
  *(int *)(param_1 + param_5) = iVar2;
  uVar1 = *(int *)(param_1 + param_4) + iVar2;
  *(uint *)(param_1 + param_4) = uVar1;
  uVar3 = FUN_000164a8(uVar1 ^ *(uint *)(param_1 + param_3),7);
  *(undefined4 *)(param_1 + param_3) = uVar3;
  return;
}


// ---- FUN_00016570 @ 00016570 ----

void FUN_00016570(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_68 [17];
  
  local_68[0] = *param_1;
  local_68[1] = param_1[1];
  local_68[2] = param_1[2];
  local_68[3] = param_1[3];
  local_68[4] = param_1[4];
  local_68[5] = param_1[5];
  local_68[6] = param_1[6];
  local_68[7] = param_1[7];
  local_68[8] = param_1[8];
  local_68[9] = param_1[9];
  local_68[10] = param_1[10];
  local_68[0xb] = param_1[0xb];
  local_68[0xc] = param_1[0xc];
  local_68[0xd] = param_1[0xd];
  local_68[0xe] = param_1[0xe];
  local_68[0xf] = param_1[0xf];
  while( true ) {
    iVar2 = 0;
    if (param_3 < 1) break;
    FUN_000164bc(local_68,0,4,8,0xc);
    FUN_000164bc(local_68,1,5,9,0xd);
    FUN_000164bc(local_68,2,6,10,0xe);
    FUN_000164bc(local_68,3,7,0xb,0xf);
    FUN_000164bc(local_68,0,5,10,0xf);
    FUN_000164bc(local_68,1,6,0xb,0xc);
    FUN_000164bc(local_68,2,7,8,0xd);
    FUN_000164bc(local_68,3,4,9,0xe);
    param_3 = param_3 + -2;
  }
  do {
    *(int *)((int)local_68 + iVar2) =
         *(int *)(iVar2 + (int)param_1) + *(int *)((int)local_68 + iVar2);
    iVar2 = iVar2 + 4;
  } while (iVar2 != 0x40);
  iVar2 = 0;
  do {
    iVar4 = local_68[iVar2];
    iVar1 = iVar2 * 4;
    iVar3 = param_2 + iVar1;
    iVar2 = iVar2 + 1;
    *(char *)(param_2 + iVar1) = (char)iVar4;
    *(char *)(iVar3 + 3) = (char)((uint)iVar4 >> 0x18);
    *(char *)(iVar3 + 1) = (char)((uint)iVar4 >> 8);
    *(char *)(iVar3 + 2) = (char)((uint)iVar4 >> 0x10);
  } while (iVar2 != 0x10);
  return;
}


// ---- FUN_000166fc @ 000166fc ----

void FUN_000166fc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  byte local_a8 [64];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58 [8];
  int local_38;
  undefined4 local_34 [4];
  
  puVar2 = &local_68;
  local_68 = DAT_00016864;
  local_64 = DAT_00016868;
  local_60 = DAT_0001686c;
  local_5c = DAT_00016870;
  puVar4 = puVar2;
  do {
    uVar1 = FUN_00016488(param_1);
    param_1 = param_1 + 4;
    puVar4[4] = uVar1;
    puVar4 = puVar4 + 1;
  } while (puVar4 != local_58 + 4);
  local_38 = param_2;
  do {
    uVar1 = FUN_00016488(param_3);
    param_3 = param_3 + 4;
    puVar2[0xd] = uVar1;
    puVar2 = puVar2 + 1;
  } while (puVar2 != &local_5c);
  for (; 0x3f < param_7; param_7 = param_7 + -0x40) {
    FUN_00016570(&local_68,local_a8,0x14);
    local_38 = local_38 + 1;
  }
  if (param_7 < 1) {
    param_7 = 0;
  }
  else {
    FUN_00016570(&local_68,local_a8,0x14);
    local_38 = local_38 + 1;
  }
  for (iVar3 = 0; iVar3 < param_6; iVar3 = iVar3 + 1) {
    if (param_7 == 0) {
      FUN_00016570(&local_68,local_a8,0x14);
      local_38 = local_38 + 1;
    }
    *(byte *)(iVar3 + param_5) = local_a8[param_7] ^ *(byte *)(iVar3 + param_4);
    if (param_7 == 0x3f) {
      param_7 = 0;
    }
    else {
      param_7 = param_7 + 1;
    }
  }
  return;
}


// ---- FUN_00016874 @ 00016874 ----

void FUN_00016874(void)

{
  FUN_000166fc();
  return;
}


// ---- FUN_000168a0 @ 000168a0 ----

void FUN_000168a0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  int local_30;
  int local_2c;
  
  local_2c = 0;
  local_30 = 0;
  do {
    uVar10 = *(uint *)(local_30 + param_1);
    bVar14 = local_2c == 0xf;
    bVar1 = local_2c < 0xf;
    uVar11 = uVar10 + 0x10000;
    uVar12 = ((uint *)(local_30 + param_1))[1] + (uint)(0xfffeffff < uVar10);
    uVar10 = uVar11 >> 0x10;
    uVar6 = uVar10 | uVar12 * 0x10000;
    uVar5 = (uint)((ulonglong)uVar6 * 0x25);
    iVar2 = (int)uVar12 >> 0x10;
    local_2c = local_2c + 1;
    uVar7 = (uVar5 - 0x25) * (uint)bVar14;
    iVar13 = local_2c * (uint)bVar1 * 8;
    *(uint *)(local_30 + param_1) = uVar11;
    ((uint *)(local_30 + param_1))[1] = uVar12;
    puVar3 = (uint *)(param_1 + iVar13);
    uVar8 = *puVar3;
    uVar9 = puVar3[1];
    uVar11 = (uVar6 - 1) + uVar7;
    piVar4 = (int *)(param_1 + iVar13);
    *piVar4 = uVar8 + uVar11;
    piVar4[1] = uVar9 + iVar2 + -1 + (uint)(uVar6 != 0) +
                        (uint)bVar14 *
                        (iVar2 * 0x25 + (int)((ulonglong)uVar6 * 0x25 >> 0x20) + -1 +
                        (uint)(0x24 < uVar5)) + (uint)CARRY4(uVar6 - 1,uVar7) +
                (uint)CARRY4(uVar8,uVar11);
    uVar7 = *(uint *)(local_30 + param_1);
    uVar5 = ((uint *)(local_30 + param_1))[1];
    *(int *)(local_30 + param_1) = uVar7 + uVar10 * -0x10000;
    ((int *)(local_30 + param_1))[1] =
         uVar5 - ((iVar2 << 0x10 | uVar12 & 0xffff) + (uint)(uVar7 < uVar10 * 0x10000));
    local_30 = local_30 + 8;
  } while (local_2c != 0x10);
  return;
}


// ---- FUN_000169a8 @ 000169a8 ----

void FUN_000169a8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    uVar1 = *(uint *)(iVar5 + param_1);
    uVar2 = ((uint *)(iVar5 + param_1))[1];
    uVar3 = ~(param_3 - 1U) & (*(uint *)(iVar5 + param_2) ^ uVar1);
    uVar4 = ~((int)(param_3 - 1U) >> 0x1f) & (((uint *)(iVar5 + param_2))[1] ^ uVar2);
    *(uint *)(iVar5 + param_1) = uVar3 ^ uVar1;
    ((uint *)(iVar5 + param_1))[1] = uVar4 ^ uVar2;
    uVar1 = ((uint *)(iVar5 + param_2))[1];
    *(uint *)(iVar5 + param_2) = *(uint *)(iVar5 + param_2) ^ uVar3;
    ((uint *)(iVar5 + param_2))[1] = uVar1 ^ uVar4;
    iVar5 = iVar5 + 8;
  } while (iVar5 != 0x80);
  return;
}


// ---- FUN_00016a0c @ 00016a0c ----

void FUN_00016a0c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    uVar3 = *(uint *)(iVar5 + param_3);
    uVar4 = ((uint *)(iVar5 + param_3))[1];
    uVar1 = *(uint *)(iVar5 + param_2);
    uVar2 = ((uint *)(iVar5 + param_2))[1];
    *(int *)(iVar5 + param_1) = uVar3 + uVar1;
    ((int *)(iVar5 + param_1))[1] = uVar4 + uVar2 + (uint)CARRY4(uVar3,uVar1);
    iVar5 = iVar5 + 8;
  } while (iVar5 != 0x80);
  return;
}


// ---- FUN_00016a44 @ 00016a44 ----

void FUN_00016a44(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    uVar3 = *(uint *)(iVar5 + param_2);
    uVar4 = ((uint *)(iVar5 + param_2))[1];
    uVar1 = *(uint *)(iVar5 + param_3);
    uVar2 = ((uint *)(iVar5 + param_3))[1];
    *(int *)(iVar5 + param_1) = uVar3 - uVar1;
    ((int *)(iVar5 + param_1))[1] = uVar4 - (uVar2 + (uVar3 < uVar1));
    iVar5 = iVar5 + 8;
  } while (iVar5 != 0x80);
  return;
}


// ---- FUN_00016a7c @ 00016a7c ----

void FUN_00016a7c(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint local_120 [63];
  
  iVar4 = 0;
  do {
    *(undefined4 *)((int)local_120 + iVar4) = 0;
    *(undefined4 *)((int)local_120 + iVar4 + 4) = 0;
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0xf8);
  iVar10 = 0;
  iVar4 = 0;
  do {
    puVar9 = local_120 + iVar4 * 2;
    uVar6 = *(uint *)(iVar10 + param_2);
    uVar7 = ((uint *)(iVar10 + param_2))[1];
    iVar8 = 0;
    do {
      uVar2 = *puVar9;
      uVar12 = *(uint *)(iVar8 + param_3);
      iVar11 = *(int *)(iVar8 + param_3 + 4);
      iVar8 = iVar8 + 8;
      lVar1 = (ulonglong)uVar6 * (ulonglong)uVar12;
      uVar3 = (uint)lVar1;
      *puVar9 = uVar2 + uVar3;
      puVar9[1] = puVar9[1] + uVar12 * uVar7 + uVar6 * iVar11 + (int)((ulonglong)lVar1 >> 0x20) +
                  (uint)CARRY4(uVar2,uVar3);
      puVar9 = puVar9 + 2;
    } while (iVar8 != 0x80);
    iVar4 = iVar4 + 1;
    iVar10 = iVar10 + 8;
  } while (iVar10 != 0x80);
  puVar9 = local_120 + 0x20;
  do {
    uVar6 = puVar9[-0x20];
    uVar7 = (uint)((ulonglong)*puVar9 * 0x26);
    puVar9[-0x20] = uVar6 + uVar7;
    puVar9[-0x1f] =
         puVar9[-0x1f] + puVar9[1] * 0x26 + (int)((ulonglong)*puVar9 * 0x26 >> 0x20) +
         (uint)CARRY4(uVar6,uVar7);
    puVar9 = puVar9 + 2;
  } while (puVar9 != local_120 + 0x3e);
  iVar4 = 0;
  do {
    uVar5 = *(undefined4 *)((int)local_120 + iVar4 + 4);
    *(undefined4 *)(iVar4 + param_1) = *(undefined4 *)((int)local_120 + iVar4);
    ((undefined4 *)(iVar4 + param_1))[1] = uVar5;
    iVar4 = iVar4 + 8;
  } while (iVar4 != 0x80);
  FUN_000168a0(param_1);
  FUN_000168a0(param_1);
  return;
}


// ---- FUN_00016b9c @ 00016b9c ----

void FUN_00016b9c(undefined4 param_1,undefined4 param_2)

{
  FUN_00016a7c(param_1,param_2,param_2);
  return;
}


// ---- FUN_00016ba4 @ 00016ba4 ----

/* WARNING: Type propagation algorithm not settling */

void FUN_00016ba4(undefined1 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint *puVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  int *piVar22;
  bool bVar23;
  bool bVar24;
  int *local_6cc;
  int local_6c8 [32];
  undefined1 local_648 [128];
  undefined1 local_5c8 [384];
  uint local_448 [32];
  int local_3c8;
  ushort uStack_3c6;
  int local_3c4 [31];
  undefined1 auStack_348 [128];
  undefined1 auStack_2c8 [128];
  int local_248 [128];
  byte local_48 [31];
  byte local_29;
  uint uStack_28;
  
  iVar8 = 0;
  do {
    local_48[iVar8] = *(byte *)(iVar8 + param_2);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1f);
  iVar8 = 0;
  local_29 = *(byte *)(param_2 + 0x1f) & 0x3f | 0x40;
  local_48[0] = local_48[0] & 0xf8;
  do {
    bVar1 = param_3[1];
    bVar2 = *param_3;
    *(uint *)((int)local_6c8 + iVar8) = (uint)bVar1 * 0x100 + (uint)bVar2;
    *(uint *)((int)local_6c8 + iVar8 + 4) = (uint)CARRY4((uint)bVar1 * 0x100,(uint)bVar2);
    iVar8 = iVar8 + 8;
    param_3 = param_3 + 2;
  } while (iVar8 != 0x80);
  iVar8 = 0;
  *(uint *)((int)&uStack_28 + DAT_00017170) =
       DAT_00017174 & *(uint *)((int)&uStack_28 + DAT_00017170);
  *(undefined4 *)(&stack0xffffffdc + DAT_00017170) = 0;
  do {
    uVar9 = *(undefined4 *)((int)local_6c8 + iVar8);
    uVar10 = *(undefined4 *)((int)local_6c8 + iVar8 + 4);
    *(undefined4 *)((int)local_248 + iVar8 + 0x80) = 0;
    *(undefined4 *)((int)local_248 + iVar8 + 0x84) = 0;
    *(undefined4 *)((int)local_248 + iVar8 + 0x180) = 0;
    *(undefined4 *)((int)local_248 + iVar8 + 0x184) = 0;
    *(undefined4 *)((int)local_248 + iVar8 + 0x100) = uVar9;
    *(undefined4 *)((int)local_248 + iVar8 + 0x104) = uVar10;
    *(undefined4 *)((int)local_248 + iVar8) = 0;
    *(undefined4 *)((int)local_248 + iVar8 + 4) = 0;
    iVar8 = iVar8 + 8;
  } while (iVar8 != 0x80);
  uVar20 = 0xfe;
  iVar8 = 0;
  piVar6 = local_248 + 0x60;
  piVar22 = local_248 + 0x40;
  piVar21 = local_248 + 0x20;
  *(undefined4 *)((int)&uStack_28 + DAT_00017178) = 1;
  *(undefined4 *)(&stack0xffffffdc + DAT_00017178) = 0;
  local_248[0x61] = 0;
  local_248[0x60] = 1;
  do {
    do {
      uVar13 = (int)(uint)local_48[uVar20 >> 3 | iVar8 << 0x1d] >> (uVar20 & 7) & 1;
      local_6cc = local_6c8;
      FUN_000169a8(piVar6,piVar22,uVar13);
      FUN_000169a8(piVar21,local_248,uVar13);
      FUN_00016a0c(auStack_2c8,piVar6,piVar21);
      FUN_00016a44(piVar6,piVar6,piVar21);
      FUN_00016a0c(piVar21,piVar22,local_248);
      FUN_00016a44(piVar22,piVar22,local_248);
      FUN_00016b9c(local_248,auStack_2c8);
      FUN_00016b9c(auStack_348,piVar6);
      FUN_00016a7c(piVar6,piVar21,piVar6);
      FUN_00016a7c(piVar21,piVar22,auStack_2c8);
      FUN_00016a0c(auStack_2c8,piVar6,piVar21);
      FUN_00016a44(piVar6,piVar6,piVar21);
      FUN_00016b9c(piVar22,piVar6);
      FUN_00016a44(piVar21,local_248,auStack_348);
      FUN_00016a7c(piVar6,piVar21,DAT_0001717c);
      FUN_00016a0c(piVar6,piVar6,local_248);
      FUN_00016a7c(piVar21,piVar21,piVar6);
      FUN_00016a7c(piVar6,local_248,auStack_348);
      FUN_00016a7c(local_248,piVar22,local_6cc);
      FUN_00016b9c(piVar22,auStack_2c8);
      FUN_000169a8(piVar6,piVar22,uVar13);
      bVar24 = uVar20 == 0;
      uVar20 = uVar20 - 1;
      iVar8 = iVar8 - (uint)bVar24;
      FUN_000169a8(piVar21,local_248,uVar13);
    } while (uVar20 != 0xffffffff);
  } while (iVar8 != -1);
  iVar8 = 0;
  piVar6 = local_6cc;
  do {
    iVar12 = iVar8 + 0x180;
    iVar11 = *(int *)((int)local_248 + iVar8 + 0x184);
    iVar3 = *(int *)((int)local_248 + iVar8 + 0x80);
    iVar5 = *(int *)((int)local_248 + iVar8 + 0x84);
    iVar16 = *(int *)(iVar8 + (int)local_248);
    iVar19 = *(int *)((int)local_248 + iVar8 + 4);
    iVar14 = *(int *)((int)local_248 + iVar8 + 0x100);
    iVar15 = *(int *)((int)local_248 + iVar8 + 0x104);
    iVar8 = iVar8 + 8;
    piVar6[0x20] = *(int *)((int)local_248 + iVar12);
    piVar6[0x21] = iVar11;
    piVar6[0x40] = iVar3;
    piVar6[0x41] = iVar5;
    piVar6[0x60] = iVar14;
    piVar6[0x61] = iVar15;
    piVar6[0x80] = iVar16;
    piVar6[0x81] = iVar19;
    piVar6 = piVar6 + 2;
  } while (iVar8 != 0x80);
  iVar8 = 0;
  piVar6 = local_6cc;
  do {
    iVar12 = piVar6[0x41];
    *(int *)((int)&stack0xfffffc38 + iVar8) = piVar6[0x40];
    *(int *)((int)local_3c4 + iVar8) = iVar12;
    iVar8 = iVar8 + 8;
    piVar6 = piVar6 + 2;
  } while (iVar8 != 0x80);
  iVar8 = 0xfd;
  do {
    FUN_00016b9c(&stack0xfffffc38,&stack0xfffffc38);
    bVar24 = iVar8 != 2;
    bVar23 = iVar8 != 4;
    iVar8 = iVar8 + -1;
    if (bVar24 && bVar23) {
      FUN_00016a7c(&stack0xfffffc38,&stack0xfffffc38,local_5c8);
    }
  } while (iVar8 != -1);
  iVar8 = 0;
  piVar6 = local_6cc;
  do {
    piVar21 = (int *)((int)&stack0xfffffc38 + iVar8);
    iVar12 = *(int *)((int)local_3c4 + iVar8);
    iVar8 = iVar8 + 8;
    piVar6[0x40] = *piVar21;
    piVar6[0x41] = iVar12;
    piVar6 = piVar6 + 2;
  } while (iVar8 != 0x80);
  FUN_00016a7c(local_648,local_648,local_5c8);
  iVar8 = 0;
  do {
    piVar6 = local_6cc + 0x20;
    iVar12 = local_6cc[0x21];
    local_6cc = local_6cc + 2;
    *(int *)(iVar8 + (int)local_448) = *piVar6;
    *(int *)((int)local_448 + iVar8 + 4) = iVar12;
    iVar8 = iVar8 + 8;
  } while (iVar8 != 0x80);
  FUN_000168a0(local_448);
  FUN_000168a0(local_448);
  iVar8 = 0;
  FUN_000168a0(local_448);
  do {
    piVar6 = local_3c4 + 1;
    local_3c4[0] = local_448[1] + -1 + (uint)CARRY4(local_448[0],DAT_00017180);
    local_3c8 = local_448[0] + DAT_00017180;
    puVar17 = local_448;
    do {
      puVar18 = puVar17 + 2;
      uVar13 = *puVar18;
      uVar7 = puVar17[3];
      uVar4 = uVar13 + DAT_00017184;
      uVar20 = *(ushort *)((int)piVar6 + -6) & 1;
      *piVar6 = uVar4 - uVar20;
      piVar6[1] = ((uVar7 - 1) + (uint)CARRY4(uVar13,DAT_00017184)) - (uint)(uVar4 < uVar20);
      piVar6[-1] = 0;
      piVar6[-2] = piVar6[-2] & DAT_00017188;
      piVar6 = piVar6 + 2;
      puVar17 = puVar18;
    } while (puVar18 != local_448 + 0x1c);
    uVar13 = *(uint *)((int)&uStack_28 + DAT_00017190);
    iVar12 = *(int *)(&stack0xffffffdc + DAT_00017190);
    uVar4 = uVar13 + DAT_00017194;
    uVar20 = (uint)local_3c4[0x1b] >> 0x10 & 1;
    uVar7 = uVar4 - uVar20;
    *(uint *)((int)&uStack_28 + DAT_0001718c) =
         *(uint *)((int)&uStack_28 + DAT_0001718c) & DAT_00017188;
    *(undefined4 *)(&stack0xffffffdc + DAT_0001718c) = 0;
    iVar8 = iVar8 + 1;
    *(uint *)((int)&uStack_28 + DAT_00017198) = uVar7;
    *(uint *)(&stack0xffffffdc + DAT_00017198) =
         (iVar12 + -1 + (uint)CARRY4(uVar13,DAT_00017194)) - (uint)(uVar4 < uVar20);
    FUN_000169a8(local_448,&stack0xfffffc38,1 - (uVar7 >> 0x10 & 1));
  } while (iVar8 != 2);
  iVar8 = 0;
  do {
    uVar9 = *(undefined4 *)(iVar8 + (int)local_448);
    iVar8 = iVar8 + 8;
    param_1[1] = (char)((uint)uVar9 >> 8);
    *param_1 = (char)uVar9;
    param_1 = param_1 + 2;
  } while (iVar8 != 0x80);
  return;
}


// ---- FUN_0001719c @ 0001719c ----

void FUN_0001719c(byte *param_1)

{
  param_1[0x1f] = param_1[0x1f] & 0x3f | 0x40;
  *param_1 = *param_1 & 0xf8;
  return;
}


// ---- FUN_000171bc @ 000171bc ----

undefined4 FUN_000171bc(undefined4 param_1,undefined4 param_2)

{
  FUN_00016ba4(param_1,param_2,DAT_000171d8);
  return 0;
}


// ---- FUN_000171dc @ 000171dc ----

uint FUN_000171dc(undefined4 param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte local_30 [36];
  
  FUN_00016ba4(local_30);
  thunk_FUN_0001da00(param_1,local_30,0x20);
  uVar3 = 0;
  iVar4 = 0;
  do {
    pbVar1 = (byte *)(iVar4 + DAT_00017240);
    pbVar2 = local_30 + iVar4;
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 | *pbVar1 ^ *pbVar2;
  } while (iVar4 != 0x20);
  uVar3 = uVar3 - 1 & 0x100;
  if (uVar3 != 0) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


// ---- FUN_00017244 @ 00017244 ----

void FUN_00017244(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint local_138;
  int local_134;
  uint local_12c;
  uint local_128 [65];
  
  iVar11 = 0;
  iVar9 = param_2;
  do {
    *(uint *)((int)local_128 + iVar11) =
         (uint)*(byte *)(iVar9 + 1) << 0x10 | (uint)*(byte *)(iVar11 + param_2) << 0x18 |
         (uint)*(byte *)(iVar9 + 3) | (uint)*(byte *)(iVar9 + 2) << 8;
    iVar11 = iVar11 + 4;
    iVar9 = iVar9 + 4;
  } while (iVar11 != 0x40);
  puVar3 = local_128 + 1;
  do {
    uVar2 = *puVar3;
    uVar10 = puVar3[0xd];
    puVar3[0xf] = puVar3[8] + puVar3[-1] +
                  ((uVar2 >> 7 | uVar2 << 0x19) ^ (uVar2 >> 0x12 | uVar2 << 0xe) ^ uVar2 >> 3) +
                  ((uVar10 >> 0x11 | uVar10 << 0xf) ^ (uVar10 >> 0x13 | uVar10 << 0xd) ^
                  uVar10 >> 10);
    puVar3 = puVar3 + 1;
  } while (puVar3 != local_128 + 0x31);
  local_134 = 0;
  uVar2 = param_1[7];
  uVar10 = *param_1;
  uVar12 = param_1[4];
  uVar1 = param_1[2];
  uVar4 = param_1[1];
  uVar5 = param_1[5];
  local_138 = param_1[3];
  uVar8 = param_1[6];
  do {
    local_12c = uVar8;
    uVar8 = uVar5;
    uVar7 = uVar4;
    uVar6 = uVar1;
    uVar5 = uVar12;
    uVar4 = uVar10;
    iVar9 = *(int *)((int)local_128 + local_134) + *(int *)(local_134 + DAT_00017480) + uVar2 +
            ((uVar5 >> 6 | uVar5 << 0x1a) ^ (uVar5 >> 0xb | uVar5 << 0x15) ^
            (uVar5 >> 0x19 | uVar5 << 7)) + (local_12c & ~uVar5 ^ uVar8 & uVar5);
    local_134 = local_134 + 4;
    uVar12 = iVar9 + local_138;
    uVar10 = ((uVar7 ^ uVar6) & uVar4 ^ uVar6 & uVar7) +
             ((uVar4 >> 2 | uVar4 << 0x1e) ^ (uVar4 >> 0xd | uVar4 << 0x13) ^
             (uVar4 >> 0x16 | uVar4 << 10)) + iVar9;
    uVar2 = local_12c;
    uVar1 = uVar7;
    local_138 = uVar6;
  } while (local_134 != 0x100);
  *param_1 = uVar10 + *param_1;
  param_1[1] = param_1[1] + uVar4;
  param_1[2] = param_1[2] + uVar7;
  param_1[3] = param_1[3] + uVar6;
  param_1[4] = param_1[4] + uVar12;
  param_1[5] = param_1[5] + uVar5;
  param_1[6] = param_1[6] + uVar8;
  param_1[7] = param_1[7] + local_12c;
  return;
}


// ---- FUN_00017484 @ 00017484 ----

void FUN_00017484(undefined4 *param_1)

{
  param_1[0x1a] = 0;
  *param_1 = DAT_000174dc;
  param_1[1] = DAT_000174e0;
  param_1[2] = DAT_000174e4;
  param_1[3] = DAT_000174e8;
  param_1[4] = DAT_000174ec;
  param_1[5] = DAT_000174f0;
  param_1[6] = DAT_000174f4;
  param_1[7] = DAT_000174f8;
  param_1[8] = 0;
  param_1[9] = 0;
  return;
}


// ---- FUN_000174fc @ 000174fc ----

void FUN_000174fc(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined1 local_40;
  undefined1 local_38;
  undefined1 local_30;
  
  uVar6 = *(uint *)(param_1 + 0x68);
  uVar2 = uVar6 + 1;
  iVar4 = uVar6 * 8 + *(uint *)(param_1 + 0x20);
  iVar5 = (uVar6 >> 0x1d) + *(int *)(param_1 + 0x24) +
          (uint)CARRY4(uVar6 * 8,*(uint *)(param_1 + 0x20));
  *(undefined1 *)(uVar6 + param_1 + 0x28) = 0x80;
  if (0x38 < uVar2) {
    puVar3 = (undefined1 *)(param_1 + uVar6 + 0x29);
    while( true ) {
      uVar6 = uVar6 + 1;
      if (0x3f < uVar6) break;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    FUN_00017244(param_1,param_1 + 0x28);
    uVar2 = 0;
  }
  puVar3 = (undefined1 *)(param_1 + uVar2 + 0x28);
  while( true ) {
    bVar7 = uVar2 == 0x38;
    uVar2 = uVar2 + 1;
    if (bVar7) break;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_30 = (undefined1)((uint)iVar5 >> 0x18);
  *(undefined1 *)(param_1 + 0x60) = local_30;
  local_38 = (undefined1)((uint)iVar5 >> 0x10);
  *(undefined1 *)(param_1 + 0x61) = local_38;
  local_40 = (undefined1)((uint)iVar5 >> 8);
  *(char *)(param_1 + 0x65) = (char)((uint)iVar4 >> 0x10);
  *(char *)(param_1 + 0x66) = (char)((uint)iVar4 >> 8);
  *(undefined1 *)(param_1 + 0x62) = local_40;
  *(char *)(param_1 + 99) = (char)iVar5;
  *(char *)(param_1 + 100) = (char)((uint)iVar4 >> 0x18);
  *(char *)(param_1 + 0x67) = (char)iVar4;
  FUN_00017244(param_1,param_1 + 0x28);
  iVar5 = 0;
  iVar4 = param_2;
  do {
    *(char *)(iVar5 + param_2) = (char)((uint)*(undefined4 *)(iVar5 + param_1) >> 0x18);
    *(char *)(iVar4 + 1) = (char)((uint)*(undefined4 *)(iVar5 + param_1) >> 0x10);
    *(char *)(iVar4 + 2) = (char)((uint)*(undefined4 *)(iVar5 + param_1) >> 8);
    puVar1 = (undefined4 *)(iVar5 + param_1);
    iVar5 = iVar5 + 4;
    *(char *)(iVar4 + 3) = (char)*puVar1;
    iVar4 = iVar4 + 4;
  } while (iVar5 != 0x20);
  return;
}


// ---- FUN_00017678 @ 00017678 ----

void FUN_00017678(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  while (param_3 != 0) {
    uVar2 = 0x40 - *(int *)(param_1 + 0x68);
    if (param_3 < uVar2) {
      uVar2 = param_3;
    }
    thunk_FUN_0001da00(param_1 + 0x28 + *(int *)(param_1 + 0x68),param_2,uVar2);
    param_3 = param_3 - uVar2;
    iVar1 = uVar2 + *(int *)(param_1 + 0x68);
    param_2 = param_2 + uVar2;
    *(int *)(param_1 + 0x68) = iVar1;
    if (iVar1 == 0x40) {
      FUN_00017244(param_1,param_1 + 0x28);
      uVar2 = *(uint *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(uint *)(param_1 + 0x20) = uVar2 + 0x200;
      *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + (uint)(0xfffffdff < uVar2);
    }
  }
  return;
}


// ---- FUN_0001770c @ 0001770c ----

void FUN_0001770c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_170 [112];
  byte local_100 [64];
  byte local_c0 [64];
  byte local_80 [64];
  undefined1 auStack_40 [36];
  
  FUN_00019b40(local_80,0,0x40);
  if (param_2 < 0x41) {
    if (param_2 != 0) {
      thunk_FUN_0001da00(local_80,param_1,param_2);
    }
  }
  else {
    FUN_00017484(auStack_170);
    FUN_00017678(auStack_170,param_1,param_2);
    FUN_000174fc(auStack_170,local_80);
  }
  iVar1 = 0;
  do {
    local_c0[iVar1] = local_80[iVar1] ^ 0x36;
    local_100[iVar1] = local_80[iVar1] ^ 0x5c;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x40);
  FUN_00017484(auStack_170);
  FUN_00017678(auStack_170,local_c0,0x40);
  FUN_00017678(auStack_170,param_3,param_4);
  FUN_000174fc(auStack_170,auStack_40);
  FUN_00017484(auStack_170);
  FUN_00017678(auStack_170,local_100,0x40);
  FUN_00017678(auStack_170,auStack_40,0x20);
  FUN_000174fc(auStack_170,param_5);
  return;
}


// ---- FUN_00017828 @ 00017828 ----

undefined2 FUN_00017828(void)

{
  int iVar1;
  
  iVar1 = *DAT_00017858;
  if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0x7f4))) {
    return CONCAT11(*(undefined1 *)(iVar1 + 0x7b4),*(undefined1 *)(iVar1 + 0x7b5));
  }
  return 0;
}


// ---- FUN_0001785c @ 0001785c ----

undefined4 FUN_0001785c(void)

{
  int iVar1;
  
  iVar1 = *DAT_00017884;
  if ((iVar1 != 0) && (3 < *(int *)(iVar1 + 0x7b0))) {
    return *(undefined4 *)(iVar1 + 0x770);
  }
  return 0;
}


// ---- FUN_00017888 @ 00017888 ----

undefined4 FUN_00017888(void)

{
  int iVar1;
  
  iVar1 = *DAT_000178b0;
  if ((iVar1 != 0) && (3 < *(int *)(iVar1 + 0x76c))) {
    return *(undefined4 *)(iVar1 + 0x72c);
  }
  return 0;
}


// ---- FUN_000178b4 @ 000178b4 ----

undefined4 FUN_000178b4(uint param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00017900;
  if (iVar1 != 0) {
    if (((3 < *(int *)(iVar1 + 0x728)) && (param_1 < 7)) &&
       ((int)(param_1 * 4 + 4) <= *(int *)(iVar1 + 0x728))) {
      return *(undefined4 *)(iVar1 + 0x6e8 + param_1 * 4);
    }
  }
  return 0;
}


// ---- FUN_00017904 @ 00017904 ----

undefined4 FUN_00017904(uint param_1)

{
  int iVar1;
  
  iVar1 = *DAT_00017950;
  if (iVar1 != 0) {
    if (((3 < *(int *)(iVar1 + 0x1d78)) && (param_1 < 0xf)) &&
       ((int)(param_1 * 4 + 4) <= *(int *)(iVar1 + 0x1d78))) {
      return *(undefined4 *)(iVar1 + 0x1d38 + param_1 * 4);
    }
  }
  return 0;
}


// ---- FUN_00017954 @ 00017954 ----

undefined4 FUN_00017954(uint param_1)

{
  int iVar1;
  
  iVar1 = *DAT_000179a0;
  if (iVar1 != 0) {
    if (((3 < *(int *)(iVar1 + 0x1dbc)) && (param_1 < 4)) &&
       ((int)(param_1 * 4 + 4) <= *(int *)(iVar1 + 0x1dbc))) {
      return *(undefined4 *)(iVar1 + 0x1d7c + param_1 * 4);
    }
  }
  return 0;
}


// ---- FUN_000179a4 @ 000179a4 ----

undefined4 FUN_000179a4(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *DAT_000179f4;
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  if ((((iVar2 == 0 && -1 < param_1) && (param_1 < 0x22)) && (param_1 + 0x70U < 0x92)) &&
     (iVar2 = (param_1 + 0x70U) * 0x44, 3 < *(int *)(uVar1 + iVar2 + 0x40))) {
    return *(undefined4 *)(uVar1 + iVar2);
  }
  return 0;
}


// ---- FUN_000179f8 @ 000179f8 ----

void FUN_000179f8(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = param_1 < 0;
  if (param_1 != 0) {
    bVar1 = param_2 < 0;
  }
  if ((param_1 != 0 && param_2 != 0) && !bVar1) {
    FUN_00016874(DAT_00017a34,0x100,DAT_00017a38,param_1,param_1,param_2);
  }
  return;
}


// ---- FUN_00017a3c @ 00017a3c ----

void FUN_00017a3c(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int unaff_r5;
  int extraout_r12;
  int iVar5;
  bool bVar6;
  
  bVar6 = param_1 < 0;
  if (param_1 != 0) {
    bVar6 = param_2 < 0;
  }
  if ((param_1 != 0 && param_2 != 0) && !bVar6) {
    iVar4 = *DAT_00017ad8;
    if (iVar4 == 0) goto LAB_00017ab8;
    iVar3 = iVar4 + 0x7f8;
    iVar4 = *(int *)(iVar4 + 0x838) / 2;
    if (iVar4 <= param_2) {
      param_2 = iVar4;
    }
    if ((param_2 < 0x1a) && (param_2 != 0x19)) goto LAB_00017ab8;
    iVar5 = 0;
    unaff_r5 = DAT_00017adc;
    iVar4 = iVar3;
    do {
      sVar1 = *(short *)(iVar5 + unaff_r5);
      sVar2 = CONCAT11(*(undefined1 *)(iVar5 + iVar3),*(undefined1 *)(iVar4 + 1));
      *(short *)(iVar5 + param_1) = sVar2;
      if (sVar1 != sVar2) {
LAB_00017ab8:
        iVar5 = 0x17ac0;
        iVar3 = FUN_00019508(1);
        iVar4 = extraout_r12;
      }
      iVar5 = iVar5 + 2;
      iVar4 = iVar4 + 2;
    } while (iVar5 != 0x32);
  }
  return;
}


// ---- FUN_00017ae0 @ 00017ae0 ----

void FUN_00017ae0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 unaff_r7;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  
  iVar1 = *DAT_00017b54;
  bVar2 = iVar1 < 0;
  bVar3 = iVar1 == 0;
  if (!bVar3) {
    bVar2 = param_3 < 0;
  }
  bVar4 = param_3 == 0;
  if ((!bVar3 && !bVar4) && !bVar2) {
    unaff_r7 = 0;
  }
  if ((bVar3 || bVar4) || bVar2) {
    unaff_r7 = 1;
  }
  if ((!bVar3 && !bVar4) && !bVar2) {
    if (0x3e < param_3) {
      param_3 = 0x3f;
    }
    iVar1 = param_1 * 0x44 + iVar1;
    thunk_FUN_0001da00(iVar1,param_2,param_3);
    *(undefined1 *)(iVar1 + param_3) = unaff_r7;
    *(int *)(iVar1 + 0x40) = param_3;
    FUN_00016874(DAT_00017b58,param_1 + 1,DAT_00017b5c,iVar1,iVar1,param_3);
  }
  return;
}


// ---- FUN_00017b60 @ 00017b60 ----

void FUN_00017b60(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0001abbc(0x92,0x44);
  piVar1 = DAT_000184e4;
  *DAT_000184e4 = iVar2;
  if (iVar2 != 0) {
    FUN_00017ae0(0,DAT_000184e8,0x14);
    FUN_00017ae0(1,DAT_000184ec,0x15);
    FUN_00017ae0(2,DAT_000184f0,0x18);
    FUN_00017ae0(3,DAT_000184f4,5);
    FUN_00017ae0(4,DAT_000184f8,4);
    FUN_00017ae0(5,DAT_000184fc,3);
    FUN_00017ae0(6,DAT_00018500,0xd);
    FUN_00017ae0(7,DAT_00018504,0xe);
    FUN_00017ae0(8,DAT_00018508,0x19);
    FUN_00017ae0(9,DAT_0001850c,0xd);
    FUN_00017ae0(10,DAT_00018510,0x12);
    FUN_00017ae0(0xb,DAT_00018514,0xe);
    FUN_00017ae0(0xc,DAT_00018518,0xe);
    FUN_00017ae0(0xd,DAT_0001851c,0x20);
    FUN_00017ae0(0xe,DAT_00018520,8);
    FUN_00017ae0(0xf,DAT_00018524,4);
    FUN_00017ae0(0x10,DAT_00018528,4);
    FUN_00017ae0(0x11,DAT_0001852c,6);
    FUN_00017ae0(0x12,DAT_00018530,7);
    FUN_00017ae0(0x13,DAT_00018534,4);
    FUN_00017ae0(0x14,DAT_00018538,9);
    FUN_00017ae0(0x15,DAT_0001853c,0xc);
    FUN_00017ae0(0x16,DAT_00018540,4);
    FUN_00017ae0(0x17,DAT_00018544,5);
    FUN_00017ae0(0x18,DAT_00018548,7);
    FUN_00017ae0(0x19,DAT_0001854c,1);
    FUN_00017ae0(0x1a,DAT_00018550,0x1c);
    FUN_00017ae0(0x1b,DAT_00018554,4);
    FUN_00017ae0(0x1c,DAT_00018558,4);
    FUN_00017ae0(0x1d,DAT_0001855c,2);
    FUN_00017ae0(0x1e,DAT_00018560,0x32);
    FUN_00017ae0(0x1f,DAT_00018564,0xc);
    FUN_00017ae0(0x20,DAT_00018568,6);
    FUN_00017ae0(0x21,DAT_0001856c,6);
    FUN_00017ae0(0x22,DAT_00018570,8);
    FUN_00017ae0(0x23,DAT_00018574,8);
    FUN_00017ae0(0x24,DAT_00018578,4);
    FUN_00017ae0(0x25,DAT_0001857c,8);
    FUN_00017ae0(0x26,DAT_00018580,8);
    FUN_00017ae0(0x27,DAT_00018584,4);
    FUN_00017ae0(0x28,DAT_00018588,8);
    FUN_00017ae0(0x29,DAT_0001858c,4);
    FUN_00017ae0(0x2a,DAT_00018590,4);
    FUN_00017ae0(0x2b,DAT_00018594,5);
    FUN_00017ae0(0x2c,DAT_00018598,5);
    FUN_00017ae0(0x2d,DAT_0001859c,4);
    FUN_00017ae0(0x2e,DAT_000185a0,4);
    FUN_00017ae0(0x2f,DAT_000185a4,8);
    FUN_00017ae0(0x30,DAT_000185a8,4);
    FUN_00017ae0(0x31,DAT_000185ac,5);
    FUN_00017ae0(0x32,DAT_000185b0,9);
    FUN_00017ae0(0x33,DAT_000185b4,0xe);
    FUN_00017ae0(0x34,DAT_000185b8,4);
    FUN_00017ae0(0x35,DAT_000185bc,3);
    FUN_00017ae0(0x36,DAT_000185c0,3);
    FUN_00017ae0(0x37,DAT_000185c4,6);
    FUN_00017ae0(0x38,DAT_000185c8,3);
    FUN_00017ae0(0x39,DAT_000185cc,0x1d);
    FUN_00017ae0(0x3a,DAT_000185d0,0x14);
    FUN_00017ae0(0x3b,DAT_000185d4,0x19);
    FUN_00017ae0(0x3c,DAT_000185d8,0x12);
    FUN_00017ae0(0x3d,DAT_000185dc,0xc);
    FUN_00017ae0(0x3e,DAT_000185e0,0xc);
    FUN_00017ae0(0x3f,DAT_000185e4,0x10);
    FUN_00017ae0(0x40,DAT_000185e8,0xb);
    FUN_00017ae0(0x41,DAT_000185ec,0xd);
    FUN_00017ae0(0x42,DAT_000185f0,4);
    FUN_00017ae0(0x43,DAT_000185f4,8);
    FUN_00017ae0(0x44,DAT_000185f8,9);
    FUN_00017ae0(0x45,DAT_000185fc,4);
    FUN_00017ae0(0x46,DAT_00018600,10);
    FUN_00017ae0(0x47,DAT_00018604,5);
    FUN_00017ae0(0x48,DAT_00018608,2);
    FUN_00017ae0(0x49,DAT_0001860c,0x10);
    FUN_00017ae0(0x4a,DAT_00018610,1);
    FUN_00017ae0(0x4b,DAT_00018614,2);
    FUN_00017ae0(0x4c,DAT_00018618,3);
    FUN_00017ae0(0x4d,DAT_0001861c,0x14);
    FUN_00017ae0(0x4e,DAT_00018620,0xc);
    FUN_00017ae0(0x4f,DAT_00018624,4);
    FUN_00017ae0(0x50,DAT_00018628,10);
    FUN_00017ae0(0x51,DAT_0001862c,4);
    FUN_00017ae0(0x52,DAT_00018630,6);
    FUN_00017ae0(0x53,DAT_00018634,5);
    FUN_00017ae0(0x54,DAT_00018638,9);
    FUN_00017ae0(0x55,DAT_0001863c,10);
    FUN_00017ae0(0x56,DAT_00018640,6);
    FUN_00017ae0(0x57,DAT_00018644,5);
    FUN_00017ae0(0x58,DAT_00018648,8);
    FUN_00017ae0(0x59,DAT_0001864c,0xe);
    FUN_00017ae0(0x5a,DAT_00018650,0xf);
    FUN_00017ae0(0x5b,DAT_00018654,9);
    FUN_00017ae0(0x5c,DAT_00018658,4);
    FUN_00017ae0(0x5d,DAT_0001865c,4);
    FUN_00017ae0(0x5e,DAT_00018660,7);
    FUN_00017ae0(0x5f,DAT_00018664,5);
    FUN_00017ae0(0x60,DAT_00018668,0x33);
    FUN_00017ae0(0x61,DAT_0001866c,0x2e);
    FUN_00017ae0(0x62,DAT_00018670,5);
    FUN_00017ae0(99,DAT_00018674,0x11);
    FUN_00017ae0(100,DAT_00018678,0xf);
    FUN_00017ae0(0x65,DAT_0001867c,0x14);
    FUN_00017ae0(0x66,DAT_00018680,0x11);
    FUN_00017ae0(0x67,DAT_00018684,0x16);
    FUN_00017ae0(0x68,DAT_00018688,0x12);
    FUN_00017ae0(0x69,DAT_0001868c,0x17);
    FUN_00017ae0(0x6a,DAT_00018690,0x19);
    FUN_00017ae0(0x6b,DAT_00018694,0x18);
    FUN_00017ae0(0x6c,DAT_00018698,0x16);
    FUN_00017ae0(0x6d,DAT_0001869c,0x1b);
    FUN_00017ae0(0x6e,DAT_000186a0,0x3c);
    FUN_00017ae0(0x6f,DAT_000186a4,0x10);
    FUN_00017ae0(0x70,DAT_000186a8,4);
    FUN_00017ae0(0x71,DAT_000186ac,4);
    FUN_00017ae0(0x72,DAT_000186b0,4);
    FUN_00017ae0(0x73,DAT_000186b4,4);
    FUN_00017ae0(0x74,DAT_000186b8,4);
    FUN_00017ae0(0x75,DAT_000186bc,4);
    FUN_00017ae0(0x76,DAT_000186c0,4);
    FUN_00017ae0(0x77,DAT_000186c4,4);
    FUN_00017ae0(0x78,DAT_000186c8,4);
    FUN_00017ae0(0x79,DAT_000186cc,4);
    FUN_00017ae0(0x7a,DAT_000186d0,4);
    FUN_00017ae0(0x7b,DAT_000186d4,4);
    FUN_00017ae0(0x7c,DAT_000186d8,4);
    FUN_00017ae0(0x7d,DAT_000186dc,4);
    FUN_00017ae0(0x7e,DAT_000186e0,4);
    FUN_00017ae0(0x7f,DAT_000186e4,4);
    FUN_00017ae0(0x80,DAT_000186e8,4);
    FUN_00017ae0(0x81,DAT_000186ec,4);
    FUN_00017ae0(0x82,DAT_000186f0,4);
    FUN_00017ae0(0x83,DAT_000186f4,4);
    FUN_00017ae0(0x84,DAT_000186f8,4);
    FUN_00017ae0(0x85,DAT_000186fc,4);
    FUN_00017ae0(0x86,DAT_00018700,4);
    FUN_00017ae0(0x87,DAT_00018704,4);
    FUN_00017ae0(0x88,DAT_00018708,4);
    FUN_00017ae0(0x89,DAT_0001870c,4);
    FUN_00017ae0(0x8a,DAT_00018710,4);
    FUN_00017ae0(0x8b,DAT_00018714,4);
    FUN_00017ae0(0x8c,DAT_00018718,4);
    FUN_00017ae0(0x8d,DAT_0001871c,4);
    FUN_00017ae0(0x8e,DAT_00018720,4);
    FUN_00017ae0(0x8f,DAT_00018724,4);
    FUN_00017ae0(0x90,DAT_00018728,4);
    FUN_00017ae0(0x91,DAT_0001872c,4);
    iVar2 = *piVar1;
    *DAT_00018730 = iVar2 + 0x374;
    if (iVar2 + 0x374 != 0) goto LAB_000184c4;
  }
  do {
    FUN_00019508(1);
LAB_000184c4:
    FUN_00017a3c(DAT_00018734,0x19);
    iVar2 = FUN_00017828();
  } while (iVar2 != DAT_00018738);
  return;
}


// ---- FUN_0001873c @ 0001873c ----

uint FUN_0001873c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    FUN_00018994();
    return 0;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    if (param_2 < 0x10000) {
      iVar2 = 0;
    }
    else {
      param_2 = param_2 >> 0x10;
      iVar2 = 0x10;
    }
    if (0xff < param_2) {
      param_2 = param_2 >> 8;
      iVar2 = iVar2 + 8;
    }
    if (0xf < param_2) {
      param_2 = param_2 >> 4;
      iVar2 = iVar2 + 4;
    }
    if (param_2 < 5) {
      uVar3 = iVar2 + (param_2 >> 1);
    }
    else {
      uVar3 = iVar2 + 3;
    }
    return param_1 >> (uVar3 & 0xff);
  }
  if ((param_2 & 0xe0000000) == 0) {
    param_2 = param_2 << 3;
    uVar3 = 8;
  }
  else {
    uVar3 = 1;
  }
  for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
    uVar3 = uVar3 << 4;
  }
  for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
    uVar3 = uVar3 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
      uVar1 = uVar1 | uVar3;
    }
    if (param_2 >> 1 <= param_1) {
      param_1 = param_1 - (param_2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (param_2 >> 2 <= param_1) {
      param_1 = param_1 - (param_2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (param_2 >> 3 <= param_1) {
      param_1 = param_1 - (param_2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar4 = param_1 == 0;
    if (!bVar4) {
      uVar3 = uVar3 >> 4;
      bVar4 = uVar3 == 0;
    }
    if (bVar4) break;
    param_2 = param_2 >> 4;
  }
  return uVar1;
}


// ---- FUN_00018838 @ 00018838 ----

void FUN_00018838(void)

{
  FUN_0001873c();
  return;
}


// ---- FUN_00018850 @ 00018850 ----

uint FUN_00018850(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = param_1 ^ param_2;
  if (param_2 == 0) {
    FUN_00018994();
    return 0;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = -param_2;
  }
  if (uVar4 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar5 = param_1;
  if ((int)param_1 < 0) {
    uVar5 = -param_1;
  }
  if (uVar5 <= uVar4) {
    if (uVar5 < uVar4) {
      param_1 = 0;
    }
    if (uVar5 == uVar4) {
      param_1 = (int)uVar6 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar4 & uVar4 - 1) == 0) {
    if (uVar4 < 0x10000) {
      iVar3 = 0;
    }
    else {
      uVar4 = uVar4 >> 0x10;
      iVar3 = 0x10;
    }
    if (0xff < uVar4) {
      uVar4 = uVar4 >> 8;
      iVar3 = iVar3 + 8;
    }
    if (0xf < uVar4) {
      uVar4 = uVar4 >> 4;
      iVar3 = iVar3 + 4;
    }
    if (uVar4 < 5) {
      uVar4 = iVar3 + (uVar4 >> 1);
    }
    else {
      uVar4 = iVar3 + 3;
    }
    uVar5 = uVar5 >> (uVar4 & 0xff);
    if ((int)uVar6 < 0) {
      uVar5 = -uVar5;
    }
    return uVar5;
  }
  if ((uVar4 & 0xe0000000) == 0) {
    uVar4 = uVar4 << 3;
    uVar2 = 8;
  }
  else {
    uVar2 = 1;
  }
  for (; uVar4 < 0x10000000 && uVar4 < uVar5; uVar4 = uVar4 << 4) {
    uVar2 = uVar2 << 4;
  }
  for (; uVar4 < 0x80000000 && uVar4 < uVar5; uVar4 = uVar4 << 1) {
    uVar2 = uVar2 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4;
      uVar1 = uVar1 | uVar2;
    }
    if (uVar4 >> 1 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 1);
      uVar1 = uVar1 | uVar2 >> 1;
    }
    if (uVar4 >> 2 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 2);
      uVar1 = uVar1 | uVar2 >> 2;
    }
    if (uVar4 >> 3 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 3);
      uVar1 = uVar1 | uVar2 >> 3;
    }
    bVar7 = uVar5 == 0;
    if (!bVar7) {
      uVar2 = uVar2 >> 4;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) break;
    uVar4 = uVar4 >> 4;
  }
  if ((int)uVar6 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


// ---- FUN_0001897c @ 0001897c ----

void FUN_0001897c(void)

{
  FUN_00018850();
  return;
}


// ---- FUN_00018994 @ 00018994 ----

void FUN_00018994(void)

{
  FUN_0001a08c(8);
  return;
}


// ---- FUN_000189a8 @ 000189a8 ----

void FUN_000189a8(undefined4 param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  uint local_20;
  undefined4 local_1c;
  
  iVar2 = DAT_00018a24 + 0x189bc;
  if ((param_2 != (undefined1 *)0x0) && ((*(uint *)(param_2 + 4) & 0x4000000) == 0)) {
    thunk_FUN_0001da00(auStack_24,param_2,0x14);
    iVar1 = DAT_00018a28;
    if ((local_20 & 4) == 0) {
      iVar1 = DAT_00018a2c;
    }
    local_1c = *(undefined4 *)(iVar2 + iVar1);
    local_20 = local_20 | 0x4000000;
    param_2 = auStack_24;
  }
  FUN_000194d4(param_1,param_2,param_3,8);
  return;
}


// ---- FUN_00018a48 @ 00018a48 ----

uint FUN_00018a48(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,0);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018a80 @ 00018a80 ----

void FUN_00018a80(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_00018a94 @ 00018a94 ----

uint FUN_00018a94(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018ac8 @ 00018ac8 ----

uint FUN_00018ac8(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018afc @ 00018afc ----

uint FUN_00018afc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018b30 @ 00018b30 ----

uint FUN_00018b30(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018b64 @ 00018b64 ----

uint FUN_00018b64(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_2 & 0x40;
  if ((param_2 & 0x40) != 0) {
    uVar1 = param_3;
  }
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar2 = (int *)FUN_00019aec(param_1,param_2,uVar1 & 0xffff);
    *piVar2 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018bc4 @ 00018bc4 ----

int FUN_00018bc4(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [8];
  int local_10;
  int iStack_c;
  
  local_1c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = param_1;
  iVar1 = FUN_0001c4f8(0,&local_28,auStack_18);
  if (iVar1 < 0) {
    local_10 = 0;
  }
  else if (iStack_c != 0) {
    local_10 = local_10 + 1;
  }
  return local_10;
}


// ---- FUN_00018c18 @ 00018c18 ----

void FUN_00018c18(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_00018c2c @ 00018c2c ----

uint FUN_00018c2c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_00019154(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019aec();
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}


// ---- FUN_00018c84 @ 00018c84 ----

void FUN_00018c84(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_00018c98 @ 00018c98 ----

uint FUN_00018c98(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018cd0 @ 00018cd0 ----

void FUN_00018cd0(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_00018ce4 @ 00018ce4 ----

void FUN_00018ce4(undefined4 *param_1)

{
  undefined4 local_10 [2];
  
  FUN_00019274(local_10,0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_10[0];
  }
  return;
}


// ---- FUN_00018d14 @ 00018d14 ----

uint FUN_00018d14(uint param_1,undefined2 param_2)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,param_2);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018d50 @ 00018d50 ----

uint FUN_00018d50(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018d90 @ 00018d90 ----

void FUN_00018d90(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_00018da4 @ 00018da4 ----

uint FUN_00018da4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018dd8 @ 00018dd8 ----

void FUN_00018dd8(void)

{
  FUN_0001c4c4();
  return;
}


// ---- FUN_00018df4 @ 00018df4 ----

uint FUN_00018df4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018e2c @ 00018e2c ----

uint FUN_00018e2c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018e64 @ 00018e64 ----

uint FUN_00018e64(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018e98 @ 00018e98 ----

uint FUN_00018e98(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018ecc @ 00018ecc ----

uint FUN_00018ecc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018f00 @ 00018f00 ----

uint FUN_00018f00(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018f40 @ 00018f40 ----

uint FUN_00018f40(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018f74 @ 00018f74 ----

uint FUN_00018f74(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018fa8 @ 00018fa8 ----

uint FUN_00018fa8(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00018fdc @ 00018fdc ----

void FUN_00018fdc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  FUN_00019b40(param_2,0,0x68);
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[3] = param_1[3];
  uVar2 = param_1[0x19];
  uVar1 = param_1[0xe];
  param_2[0x18] = param_1[0x18];
  param_2[0x19] = uVar2;
  uVar5 = param_1[6];
  uVar6 = param_1[7];
  param_2[0xe] = uVar1;
  uVar2 = param_1[8];
  uVar3 = param_1[9];
  uVar1 = param_1[0x13];
  param_2[0x12] = param_1[0x12];
  param_2[0x13] = uVar1;
  param_2[8] = uVar2;
  param_2[9] = uVar3;
  uVar3 = param_1[0xc];
  uVar4 = param_1[0xd];
  uVar1 = param_1[0x15];
  uVar2 = param_1[4];
  param_2[0x14] = param_1[0x14];
  param_2[0x15] = uVar1;
  param_2[0xc] = uVar3;
  param_2[0xd] = uVar4;
  param_2[4] = uVar2;
  uVar1 = param_1[0x16];
  uVar2 = param_1[0x17];
  uVar3 = param_1[0x10];
  uVar4 = param_1[0x11];
  param_2[5] = param_1[5];
  param_2[6] = uVar5;
  param_2[7] = uVar6;
  param_2[0x10] = uVar3;
  param_2[0x11] = uVar4;
  param_2[0x16] = uVar1;
  param_2[0x17] = uVar2;
  return;
}


// ---- FUN_000190a8 @ 000190a8 ----

void FUN_000190a8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_00019b40(param_2,0,0x58);
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar2 = param_1[9];
  uVar1 = param_1[0x18];
  param_2[8] = param_1[8];
  param_2[9] = uVar2;
  param_2[3] = uVar1;
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_2[0xb] = param_1[0xc];
  uVar1 = param_1[0xe];
  param_2[0xd] = param_1[0x10];
  param_2[0xc] = uVar1;
  uVar1 = param_1[0x13];
  param_2[0xe] = param_1[0x12];
  param_2[0xf] = uVar1;
  uVar1 = param_1[0x15];
  param_2[0x10] = param_1[0x14];
  param_2[0x11] = uVar1;
  param_2[4] = param_1[4];
  uVar2 = param_1[5];
  uVar1 = param_1[0x17];
  param_2[0x12] = param_1[0x16];
  param_2[0x13] = uVar1;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  return;
}


// ---- FUN_00019154 @ 00019154 ----

void FUN_00019154(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_00019b40(param_2,0,0x58);
  uVar7 = *param_1;
  param_2[3] = param_1[1];
  uVar6 = param_1[4];
  param_2[0xb] = param_1[5];
  param_2[0xc] = param_1[6];
  param_2[0xd] = param_1[7];
  uVar5 = param_1[9];
  param_2[0xe] = param_1[8];
  param_2[0xf] = uVar5;
  uVar5 = param_1[0xb];
  param_2[0x10] = param_1[10];
  param_2[0x11] = uVar5;
  uVar5 = param_1[0xd];
  uVar1 = *(ushort *)(param_1 + 2);
  uVar2 = *(ushort *)((int)param_1 + 10);
  uVar3 = *(ushort *)(param_1 + 3);
  uVar4 = *(ushort *)((int)param_1 + 0xe);
  param_2[0x12] = param_1[0xc];
  param_2[0x13] = uVar5;
  *param_2 = uVar7;
  param_2[1] = 0;
  param_2[8] = uVar6;
  param_2[9] = 0;
  param_2[4] = (uint)uVar1;
  param_2[5] = (uint)uVar2;
  param_2[6] = (uint)uVar3;
  param_2[7] = (uint)uVar4;
  return;
}


// ---- FUN_0001920c @ 0001920c ----

uint FUN_0001920c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019240 @ 00019240 ----

uint FUN_00019240(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019274 @ 00019274 ----

uint FUN_00019274(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000192a8 @ 000192a8 ----

uint FUN_000192a8(uint param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 - 0xcU < 3) {
    software_interrupt(0);
  }
  else {
    software_interrupt(0);
  }
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,param_2,param_3);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019314 @ 00019314 ----

uint FUN_00019314(uint param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (param_2 - 0xcU < 3) {
    software_interrupt(0);
  }
  else {
    software_interrupt(0);
  }
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,param_2,param_3);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019380 @ 00019380 ----

uint FUN_00019380(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000193b4 @ 000193b4 ----

uint FUN_000193b4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000193e8 @ 000193e8 ----

uint FUN_000193e8(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_00019154(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019aec();
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}


// ---- FUN_00019440 @ 00019440 ----

uint FUN_00019440(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,param_2,param_3);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019494 @ 00019494 ----

uint FUN_00019494(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000194d4 @ 000194d4 ----

uint FUN_000194d4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019508 @ 00019508 ----

void FUN_00019508(uint param_1)

{
  int *piVar1;
  
  do {
    do {
      software_interrupt(0);
    } while (param_1 < 0xfffff001);
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
  } while( true );
}


// ---- FUN_00019534 @ 00019534 ----

uint FUN_00019534(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001956c @ 0001956c ----

uint FUN_0001956c(uint param_1,undefined2 param_2)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1,param_2);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000195a8 @ 000195a8 ----

uint FUN_000195a8(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_000195dc @ 000195dc ----

uint FUN_000195dc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019610 @ 00019610 ----

uint FUN_00019610(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019644 @ 00019644 ----

uint FUN_00019644(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_28 [16];
  
  iVar5 = DAT_00019728 + 0x19664;
  if (*param_1 == 0xffffffff) {
    puVar2 = (undefined4 *)FUN_00019aec();
    *puVar2 = 9;
    uVar4 = 0xffffffff;
  }
  else {
    (**(code **)(iVar5 + DAT_00019730))
              (auStack_28,*(undefined4 *)(iVar5 + DAT_0001972c),param_1 + 6);
    (**(code **)(iVar5 + DAT_00019734))(param_1 + 6);
    iVar1 = DAT_00019738;
    uVar4 = *param_1;
    *param_1 = 0xffffffff;
    (**(code **)(iVar5 + iVar1))(auStack_28,1);
    FUN_0001b308(param_1[3]);
    FUN_0001b308(param_1);
    software_interrupt(0);
    if (0xfffff000 < uVar4) {
      piVar3 = (int *)FUN_00019aec();
      *piVar3 = -uVar4;
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}


// ---- FUN_0001973c @ 0001973c ----

undefined4 * FUN_0001973c(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)FUN_0001a29c(0x30);
  iVar9 = DAT_00019804 + 0x19764;
  if (puVar1 != (undefined4 *)0x0) {
    uVar6 = 0;
    puVar1[1] = 0;
    puVar1[4] = 0;
    puVar1[2] = 0;
    if (param_2 < 0x200) {
      uVar6 = 0x200;
    }
    puVar1[5] = param_2;
    if (param_2 < 0x200) {
      puVar1[5] = uVar6;
    }
    *puVar1 = param_1;
    iVar2 = FUN_0001abbc(1,puVar1[5]);
    puVar1[3] = iVar2;
    if (iVar2 == 0) {
      FUN_0001b308(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar7 = (undefined4 *)(iVar9 + DAT_00019808);
      uVar3 = puVar7[1];
      uVar5 = puVar7[2];
      uVar8 = puVar7[3];
      uVar6 = puVar7[4];
      uVar4 = puVar7[5];
      puVar1[6] = *puVar7;
      puVar1[7] = uVar3;
      puVar1[8] = uVar5;
      puVar1[9] = uVar8;
      puVar1[10] = uVar6;
      puVar1[0xb] = uVar4;
    }
  }
  return puVar1;
}


// ---- FUN_0001980c @ 0001980c ----

int FUN_0001980c(uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_68 [48];
  undefined4 local_38;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (-1 < (int)param_1) {
      iVar2 = FUN_0001c630(param_1,auStack_68);
      if (-1 < iVar2) {
        FUN_00019314(param_1,2,1);
        iVar2 = FUN_0001973c(param_1,local_38);
        if (iVar2 != 0) {
          return iVar2;
        }
        software_interrupt(0);
        puVar3 = (undefined4 *)FUN_00019aec(param_1);
        *puVar3 = 0xc;
        return 0;
      }
      software_interrupt(0);
    }
  }
  else {
    piVar1 = (int *)FUN_00019aec(param_1,DAT_000198b4);
    *piVar1 = -param_1;
  }
  return 0;
}


// ---- FUN_000198b8 @ 000198b8 ----

undefined4 FUN_000198b8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [16];
  uint local_58;
  undefined4 local_38;
  
  iVar1 = FUN_0001c630(param_1,auStack_68);
  if (iVar1 == 0) {
    if ((local_58 & 0xf000) == 0x4000) {
      uVar3 = FUN_000192a8(param_1,3);
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      if ((uVar3 & 3) != 1) {
        uVar4 = FUN_0001973c(param_1,local_38);
        return uVar4;
      }
      puVar2 = (undefined4 *)FUN_00019aec();
      uVar4 = 0x16;
    }
    else {
      puVar2 = (undefined4 *)FUN_00019aec();
      uVar4 = 0x14;
    }
    *puVar2 = uVar4;
  }
  return 0;
}


// ---- FUN_00019950 @ 00019950 ----

int FUN_00019950(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_28 [20];
  
  iVar4 = DAT_00019a24 + 0x19964;
  (**(code **)(iVar4 + DAT_00019a2c))(auStack_28,*(undefined4 *)(iVar4 + DAT_00019a28),param_1 + 6);
  (**(code **)(iVar4 + DAT_00019a30))(param_1 + 6);
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar1 = FUN_0001c59c(*param_1,param_1[3],param_1[5]);
      if (iVar1 < 1) {
        iVar1 = 0;
        break;
      }
      param_1[2] = iVar1;
      param_1[1] = 0;
    }
    iVar3 = param_1[1];
    iVar1 = iVar3 + param_1[3];
    param_1[4] = *(undefined4 *)(iVar1 + 4);
    iVar2 = *(int *)(iVar3 + param_1[3]);
    param_1[1] = (uint)*(ushort *)(iVar1 + 8) + iVar3;
  } while (iVar2 == 0);
  (**(code **)(iVar4 + DAT_00019a34))(auStack_28,1);
  return iVar1;
}


// ---- FUN_00019a38 @ 00019a38 ----

void FUN_00019a38(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = DAT_00019ad0 + 0x19a50;
  (**(code **)(iVar2 + DAT_00019ad8))(auStack_28,*(undefined4 *)(iVar2 + DAT_00019ad4),param_1 + 6);
  (**(code **)(iVar2 + DAT_00019adc))(param_1 + 6);
  uVar1 = FUN_00018afc(*param_1,param_2,0);
  param_1[2] = 0;
  param_1[4] = uVar1;
  param_1[1] = 0;
  (**(code **)(iVar2 + DAT_00019ae0))(auStack_28,1);
  return;
}


// ---- FUN_00019ae4 @ 00019ae4 ----

undefined4 FUN_00019ae4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


// ---- FUN_00019aec @ 00019aec ----

int FUN_00019aec(void)

{
  return DAT_00019b00 + 0x19afc + DAT_00019b04;
}


// ---- FUN_00019b08 @ 00019b08 ----

uint FUN_00019b08(void)

{
  int local_18;
  int iStack_14;
  
  FUN_0001c7dc(&local_18);
  return (iStack_14 + local_18) * DAT_00019b38 & 0x7ffffff0;
}


// ---- FUN_00019b40 @ 00019b40 ----

void FUN_00019b40(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_3;
  if (7 < param_3) {
    uVar1 = param_2 | param_2 << 8;
    uVar1 = uVar1 | uVar1 << 0x10;
    for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
      param_3 = param_3 + -1;
    }
    for (; iVar2 = param_3, 7 < param_3; param_3 = param_3 + -0x20) {
      *param_1 = uVar1;
      param_1[1] = uVar1;
      iVar2 = param_3 + -8;
      if (iVar2 < 8) break;
      param_1[2] = uVar1;
      param_1[3] = uVar1;
      iVar2 = param_3 + -0x10;
      if (iVar2 < 8) break;
      param_1[4] = uVar1;
      param_1[5] = uVar1;
      puVar3 = param_1 + 6;
      iVar2 = param_3 + -0x18;
      if (7 < iVar2) {
        *puVar3 = uVar1;
        param_1[7] = uVar1;
        puVar3 = param_1 + 8;
      }
      if (param_3 + -0x20 < 0 != SBORROW4(iVar2,8)) break;
      param_1 = puVar3;
    }
  }
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00019bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00019bbc + (7 - iVar2) * 4))();
  return;
}


// ---- FUN_00019be0 @ 00019be0 ----

int FUN_00019be0(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  puVar3 = (uint *)(param_1 & 0xfffffffc) + 1;
  uVar5 = *(uint *)(param_1 & 0xfffffffc);
  param_1 = param_1 & 3;
  iVar2 = -param_1;
  if (param_1 != 0) {
    uVar1 = uVar5 | 0xff;
    if (1 < param_1) {
      uVar1 = uVar5 | 0xffff;
    }
    uVar5 = uVar1;
    if (1 < (int)(param_1 - 1)) {
      uVar5 = uVar5 | 0xff0000;
    }
  }
  do {
    bVar6 = (uVar5 & 0xff) != 0;
    bVar7 = (uVar5 & 0xff00) != 0;
    bVar8 = (uVar5 & 0xff0000) != 0;
    bVar9 = (uVar5 & 0xff000000) != 0;
    puVar4 = puVar3;
    if (((bVar6 && bVar7) && bVar8) && bVar9) {
      iVar2 = iVar2 + 4;
      puVar4 = puVar3 + 1;
      uVar5 = *puVar3;
    }
    puVar3 = puVar4;
  } while (((bVar6 && bVar7) && bVar8) && bVar9);
  bVar6 = (uVar5 & 0xff) != 0;
  if (bVar6) {
    iVar2 = iVar2 + 1;
  }
  bVar7 = (uVar5 & 0xff00) != 0;
  if (bVar6 && bVar7) {
    iVar2 = iVar2 + 1;
  }
  if ((bVar6 && bVar7) && (uVar5 & 0xff0000) != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}


// ---- FUN_00019c40 @ 00019c40 ----

int FUN_00019c40(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = (uint)*param_1;
    bVar1 = *param_2;
    bVar3 = uVar2 == 1;
    if (uVar2 != 0) {
      bVar3 = uVar2 == bVar1;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar3);
  return uVar2 - bVar1;
}


// ---- thunk_FUN_0001da00 @ 00019c60 ----

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 thunk_FUN_0001da00(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001dce4;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001dce4;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001dce4;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001de04:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de04;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001dce4;
      }
      if (iVar9 < 0xc) {
LAB_0001dd98:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dd98;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001dce4;
    }
    if (iVar9 < 0xc) {
LAB_0001de70:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de70;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001dce4:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001da9c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001da9c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001da9c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001dbc8:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dbc8;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001da9c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001db5c:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001db5c;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001da9c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001dc34:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dc34;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001da9c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}


// ---- FUN_00019c70 @ 00019c70 ----

void FUN_00019c70(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_1;
    param_1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  pcVar2 = pcVar2 + -1;
  do {
    cVar1 = *param_2;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  return;
}


// ---- FUN_00019c98 @ 00019c98 ----

int FUN_00019c98(byte *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_3 < 4) {
    uVar1 = 0;
    uVar4 = uVar1;
  }
  else {
    uVar3 = param_3 >> 2;
    do {
      uVar1 = (uint)*param_1;
      uVar4 = (uint)*param_2;
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_00019d9c;
      uVar1 = (uint)param_1[1];
      uVar4 = (uint)param_2[1];
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_00019d9c;
      uVar4 = (uint)param_1[2];
      uVar1 = uVar4 - param_2[2];
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      if (uVar4 == 0) {
        uVar1 = uVar1 | 1;
      }
      if (uVar1 != 0) {
        return uVar4 - param_2[2];
      }
      uVar1 = (uint)param_1[3];
      uVar4 = (uint)param_2[3];
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      if (uVar2 != 0) goto LAB_00019d9c;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    param_3 = param_3 & 3;
  }
  while (bVar5 = param_3 != 0, param_3 = param_3 - 1, bVar5) {
    uVar1 = (uint)*param_1;
    uVar4 = (uint)*param_2;
    uVar3 = uVar1 - uVar4;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (uVar1 == 0) {
      uVar3 = uVar3 | 1;
    }
    if (uVar3 != 0) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
LAB_00019d9c:
  return uVar1 - uVar4;
}


// ---- FUN_00019da8 @ 00019da8 ----

void FUN_00019da8(char *param_1,char *param_2)

{
  char cVar1;
  
  for (; cVar1 = *param_2, *param_1 = cVar1, cVar1 != '\0'; param_2 = param_2 + 1) {
    param_1 = param_1 + 1;
  }
  return;
}


// ---- FUN_00019dcc @ 00019dcc ----

uint FUN_00019dcc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019e04 @ 00019e04 ----

uint FUN_00019e04(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019e3c @ 00019e3c ----

uint FUN_00019e3c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019e74 @ 00019e74 ----

uint FUN_00019e74(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019eac @ 00019eac ----

uint FUN_00019eac(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019ef0 @ 00019ef0 ----

uint FUN_00019ef0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019f24 @ 00019f24 ----

uint FUN_00019f24(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019f5c @ 00019f5c ----

uint FUN_00019f5c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019f98 @ 00019f98 ----

uint FUN_00019f98(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_00019fd0 @ 00019fd0 ----

uint FUN_00019fd0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001a010 @ 0001a010 ----

uint FUN_0001a010(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001a054 @ 0001a054 ----

uint FUN_0001a054(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001a08c @ 0001a08c ----

void FUN_0001a08c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00018c84();
  FUN_00019240(uVar1,param_1);
  return;
}


// ---- FUN_0001a0a8 @ 0001a0a8 ----

undefined4 FUN_0001a0a8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_2 < 1) || (0x40 < param_2)) {
    puVar1 = (undefined4 *)FUN_00019aec();
    uVar2 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    uVar2 = FUN_0001a1dc();
  }
  return uVar2;
}


// ---- FUN_0001a0ec @ 0001a0ec ----

void FUN_0001a0ec(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


// ---- FUN_0001a100 @ 0001a100 ----

undefined4 FUN_0001a100(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 local_38 [5];
  int local_24;
  undefined4 local_20;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar4 = param_2 + 1 < 0;
  bVar5 = param_2 == -1;
  if (!bVar5) {
    bVar4 = param_1 < 0;
  }
  bVar6 = param_1 == 0;
  bVar3 = bVar5 && SCARRY4(param_2,1);
  if ((!bVar5 && !bVar6) && bVar4 == bVar3) {
    param_3 = 0;
  }
  if ((bVar5 || bVar6) || bVar4 != bVar3) {
    param_3 = 1;
  }
  iVar2 = DAT_0001a1b0 + 0x1a12c;
  if (((bVar5 || bVar6) || bVar4 != bVar3) || (0x40 < param_1)) {
    puVar1 = (undefined4 *)FUN_00019aec();
    local_38[0] = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    local_24 = param_2;
    local_18 = param_3;
    local_14 = param_3;
    FUN_0001a1dc(&local_18,param_1);
    iVar2 = FUN_0001a1b8(iVar2 + DAT_0001a1b4,param_1);
    if (iVar2 == 0) {
      local_20 = 0x10000000;
    }
    else {
      local_20 = 0;
    }
    iVar2 = FUN_000189a8(param_1,&local_24,local_38);
    if (iVar2 < 0) {
      local_38[0] = 0xffffffff;
    }
  }
  return local_38[0];
}


// ---- FUN_0001a1b8 @ 0001a1b8 ----

bool FUN_0001a1b8(int param_1,int param_2)

{
  return (*(uint *)(param_1 + (param_2 - 1U >> 5) * 4) & 1 << (param_2 - 1U & 0x1f)) != 0;
}


// ---- FUN_0001a1dc @ 0001a1dc ----

undefined4 FUN_0001a1dc(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 1U >> 5;
  *(uint *)(param_1 + uVar1 * 4) = *(uint *)(param_1 + uVar1 * 4) | 1 << (param_2 - 1U & 0x1f);
  return 0;
}


// ---- FUN_0001a224 @ 0001a224 ----

int FUN_0001a224(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = param_1 >> 8;
  if (uVar1 < 0x10000) {
    uVar4 = uVar1 - 0x100 >> 0x10 & 8;
    iVar5 = uVar1 << uVar4;
    uVar3 = iVar5 - 0x1000U >> 0x10 & 4;
    iVar5 = iVar5 << uVar3;
    uVar2 = iVar5 - 0x4000U >> 0x10 & 2;
    uVar1 = iVar5 << uVar2;
    iVar5 = (((0xd - uVar4) - uVar3) - uVar2) + (~(uVar1 >> 0xf) & uVar1 >> 0xe);
    return iVar5 * 4 + 0x20 + (param_1 >> (iVar5 + 6U & 0xff) & 3);
  }
  return 0x5f;
}


// ---- FUN_0001a29c @ 0001a29c ----

uint * FUN_0001a29c(uint param_1)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r2;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint unaff_r10;
  uint uVar17;
  int iVar18;
  int iVar19;
  int extraout_r12;
  uint uVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined1 auStack_38 [20];
  
  iVar5 = DAT_0001aba0 + 0x1a2b0;
  uVar12 = *(undefined4 *)(iVar5 + DAT_0001aba4);
  (**(code **)(iVar5 + DAT_0001abac))(auStack_38,*(undefined4 *)(iVar5 + DAT_0001aba8),uVar12);
  (**(code **)(iVar5 + DAT_0001abb0))(uVar12);
  if (0xffffffdf < param_1) {
    puVar1 = (undefined4 *)FUN_00019aec();
    *puVar1 = 0xc;
    return (uint *)0x0;
  }
  param_1 = param_1 + 0xb;
  if (0xf < param_1) {
    unaff_r10 = param_1 & 0xfffffff8;
  }
  puVar2 = *(uint **)(iVar5 + DAT_0001abb4);
  uVar13 = *puVar2;
  if (param_1 < 0x10) {
    unaff_r10 = 0x10;
  }
  if ((uVar13 & 1) != 0) {
    if (unaff_r10 <= uVar13) {
      if (puVar2[(unaff_r10 >> 3) - 1] != 0) {
        puVar14 = (uint *)(puVar2[(unaff_r10 >> 3) - 1] + 8);
        puVar2[(unaff_r10 >> 3) - 1] = *puVar14;
        goto LAB_0001ab74;
      }
    }
    if (unaff_r10 < 0x100) {
      uVar20 = unaff_r10 >> 3;
      iVar21 = *(int *)(iVar5 + DAT_0001abb4) + uVar20 * 8;
      iVar9 = *(int *)(iVar21 + 0x38);
      if (iVar9 != iVar21 + 0x2c) {
        iVar10 = *(int *)(iVar9 + 0xc);
        puVar14 = (uint *)(iVar9 + 8);
        *(uint *)(iVar9 + unaff_r10 + 4) = *(uint *)(iVar9 + unaff_r10 + 4) | 1;
        *(int *)(iVar10 + 8) = iVar21 + 0x2c;
        *(int *)(iVar21 + 0x38) = iVar10;
        goto LAB_0001ab74;
      }
    }
    else {
      uVar20 = FUN_0001a224(unaff_r10);
      if ((uVar13 & 2) != 0) {
        FUN_0001b154(*(undefined4 *)(iVar5 + DAT_0001abb4));
      }
    }
    iVar9 = DAT_0001abb4;
    iVar10 = *(int *)(iVar5 + DAT_0001abb4);
    iVar21 = iVar10 + 0x34;
    while (iVar18 = DAT_0001abb4, iVar16 = *(int *)(iVar10 + 0x40), iVar16 != iVar21) {
      uVar13 = *(uint *)(iVar16 + 4);
      uVar15 = uVar13 & 0xfffffffc;
      iVar18 = *(int *)(iVar16 + 0xc);
      if ((((unaff_r10 < 0x100) && (iVar18 == iVar21)) && (iVar16 == *(int *)(iVar10 + 0x30))) &&
         (unaff_r10 + 0x10 < uVar15)) {
        uVar15 = uVar15 - unaff_r10;
        iVar9 = iVar16 + unaff_r10;
        puVar14 = (uint *)(iVar16 + 8);
        *(int *)(iVar18 + 8) = iVar9;
        *(int *)(iVar18 + 0xc) = iVar9;
        *(uint *)(iVar16 + 4) = unaff_r10 | 1;
        *(int *)(iVar10 + 0x30) = iVar9;
        *(uint *)(iVar9 + uVar15) = uVar15;
        *(uint *)(iVar9 + 4) = uVar15 | 1;
        *(int *)(iVar9 + 0xc) = iVar18;
        *(int *)(iVar9 + 8) = iVar18;
        goto LAB_0001ab74;
      }
      *(int *)(iVar18 + 8) = iVar21;
      *(int *)(iVar10 + 0x40) = iVar18;
      if (uVar15 == unaff_r10) {
        uVar13 = iVar16 + unaff_r10;
        uVar20 = *(uint *)(uVar13 + 4);
        puVar14 = (uint *)(iVar16 + 8);
        goto LAB_0001a5b4;
      }
      if (uVar15 < 0x100) {
        uVar13 = uVar13 >> 3;
        iVar8 = *(int *)(iVar5 + iVar9) + uVar13 * 8;
        iVar18 = iVar8 + 0x2c;
        iVar8 = *(int *)(iVar8 + 0x34);
      }
      else {
        uVar13 = FUN_0001a224(uVar15);
        iVar6 = *(int *)(iVar5 + iVar9) + uVar13 * 8;
        iVar19 = iVar6 + 0x2c;
        iVar22 = *(int *)(iVar6 + 0x34);
        iVar18 = iVar19;
        iVar8 = iVar22;
        if ((iVar22 != iVar19) &&
           (iVar18 = *(int *)(iVar6 + 0x38), iVar8 = iVar19, *(uint *)(iVar18 + 4) <= uVar15)) {
          for (; (uVar15 | 1) < *(uint *)(iVar22 + 4); iVar22 = *(int *)(iVar22 + 8)) {
          }
          iVar18 = *(int *)(iVar22 + 0xc);
          iVar8 = iVar22;
        }
      }
      iVar6 = *(int *)(iVar5 + iVar9) + ((int)uVar13 >> 5) * 4;
      uVar15 = *(uint *)(iVar6 + 0x334);
      *(int *)(iVar16 + 0xc) = iVar18;
      *(int *)(iVar16 + 8) = iVar8;
      *(uint *)(iVar6 + 0x334) = uVar15 | 1 << (uVar13 & 0x1f);
      *(int *)(iVar8 + 0xc) = iVar16;
      *(int *)(iVar18 + 8) = iVar16;
    }
    if (unaff_r10 < 0x100) {
LAB_0001a5fc:
      uVar13 = 1 << (uVar20 + 1 & 0x1f);
      uVar15 = uVar20 + 1 >> 5;
      uVar17 = *(uint *)(*(int *)(iVar5 + DAT_0001abb4) + uVar15 * 4 + 0x334);
      iVar9 = *(int *)(iVar5 + DAT_0001abb4) + 0x34 + uVar20 * 8;
      while( true ) {
        uVar20 = 1 - uVar13;
        if (1 < uVar13) {
          uVar20 = 0;
        }
        if (uVar17 < uVar13) {
          uVar20 = uVar20 | 1;
        }
        if (uVar20 != 0) {
          do {
            uVar15 = uVar15 + 1;
            if (2 < uVar15) goto LAB_0001a728;
            iVar9 = *(int *)(iVar5 + iVar18);
            uVar17 = *(uint *)(iVar9 + uVar15 * 4 + 0x334);
          } while (uVar17 == 0);
          iVar9 = iVar9 + uVar15 * 0x100 + 0x2c;
          uVar13 = 1;
        }
        for (; (uVar13 & uVar17) == 0; uVar13 = uVar13 << 1) {
          iVar9 = iVar9 + 8;
        }
        iVar21 = *(int *)(iVar9 + 0xc);
        if (iVar21 != iVar9) break;
        uVar17 = uVar17 & ~uVar13;
        iVar9 = iVar21 + 8;
        uVar13 = uVar13 << 1;
        *(uint *)(*(int *)(iVar5 + iVar18) + uVar15 * 4 + 0x334) = uVar17;
      }
      uVar13 = *(uint *)(iVar21 + 4) & 0xfffffffc;
      uVar20 = uVar13 - unaff_r10;
      iVar10 = *(int *)(iVar21 + 0xc);
      if (uVar20 < 0x10) {
        uVar13 = iVar21 + uVar13;
      }
      *(int *)(iVar10 + 8) = iVar9;
      *(int *)(iVar9 + 0xc) = iVar10;
      if (0xf < uVar20) {
        iVar9 = iVar21 + unaff_r10;
        *(int *)(iVar16 + 8) = iVar9;
        *(int *)(iVar16 + 0xc) = iVar9;
        *(int *)(iVar9 + 8) = iVar16;
        *(int *)(iVar9 + 0xc) = iVar16;
        if (unaff_r10 < 0x100) {
          *(int *)(*(int *)(iVar5 + DAT_0001abb4) + 0x30) = iVar9;
        }
        puVar14 = (uint *)(iVar21 + 8);
        *(uint *)(iVar21 + 4) = unaff_r10 | 1;
        *(uint *)(iVar9 + uVar20) = uVar20;
        *(uint *)(iVar9 + 4) = uVar20 | 1;
        goto LAB_0001ab74;
      }
      puVar14 = (uint *)(iVar21 + 8);
      uVar20 = *(uint *)(uVar13 + 4);
    }
    else {
      iVar21 = iVar16 + uVar20 * 8;
      iVar9 = *(int *)(iVar21 + 4);
      do {
        iVar10 = iVar9;
        if (iVar10 == iVar21 + -8) goto LAB_0001a5fc;
        uVar13 = *(uint *)(iVar10 + 4) & 0xfffffffc;
        iVar9 = *(int *)(iVar10 + 0xc);
      } while (uVar13 < unaff_r10);
      uVar24 = CONCAT44(*(int *)(iVar10 + 8),iVar9);
      if ((*(int *)(*(int *)(iVar10 + 8) + 0xc) != iVar10) || (*(int *)(iVar9 + 8) != iVar10)) {
        uVar24 = FUN_0001b584();
        uVar13 = extraout_r2;
        iVar10 = extraout_r12;
      }
      iVar9 = (int)((ulonglong)uVar24 >> 0x20);
      uVar20 = uVar13 - unaff_r10;
      *(int *)((int)uVar24 + 8) = iVar9;
      *(int *)(iVar9 + 0xc) = (int)uVar24;
      puVar14 = (uint *)(iVar10 + 8);
      if (0xf < uVar20) {
        iVar9 = iVar10 + unaff_r10;
        *(uint *)(iVar10 + 4) = unaff_r10 | 1;
        *(int *)(iVar16 + 8) = iVar9;
        *(int *)(iVar16 + 0xc) = iVar9;
        *(uint *)(iVar9 + uVar20) = uVar20;
        *(uint *)(iVar9 + 4) = uVar20 | 1;
        *(int *)(iVar9 + 0xc) = iVar16;
        *(int *)(iVar9 + 8) = iVar16;
        goto LAB_0001ab74;
      }
      uVar13 = iVar10 + uVar13;
      uVar20 = *(uint *)(uVar13 + 4);
    }
LAB_0001a5b4:
    *(uint *)(uVar13 + 4) = uVar20 | 1;
    goto LAB_0001ab74;
  }
  if (uVar13 == 0) {
    FUN_0001b154();
  }
LAB_0001a728:
  puVar2 = *(uint **)(iVar5 + DAT_0001abb4);
  uVar20 = puVar2[0xb];
  uVar13 = *(uint *)(uVar20 + 4) & 0xfffffffc;
  if (unaff_r10 + 0x10 <= uVar13) {
    puVar14 = (uint *)(uVar20 + 8);
    *(uint *)(uVar20 + 4) = unaff_r10 | 1;
    puVar2[0xb] = uVar20 + unaff_r10;
    *(uint *)(uVar20 + unaff_r10 + 4) = uVar13 - unaff_r10 | 1;
    goto LAB_0001ab74;
  }
  if ((*puVar2 & 2) != 0) {
    FUN_0001b154();
    puVar14 = (uint *)FUN_0001a29c(unaff_r10 - 7);
    goto LAB_0001ab74;
  }
  uVar13 = puVar2[0xd7] - 1;
  if ((((puVar2[0xd3] <= unaff_r10) && ((int)puVar2[0xd4] < (int)puVar2[0xd5])) &&
      (uVar20 = puVar2[0xd7] + 10 + unaff_r10 & ~uVar13, unaff_r10 < uVar20)) &&
     (puVar1 = (undefined4 *)FUN_0001c45c(0,uVar20,3,0x22,0,0), puVar1 != (undefined4 *)0xffffffff))
  {
    if (((uint)puVar1 & 7) == 0) {
      *puVar1 = 0;
      puVar1[1] = uVar20 | 2;
    }
    else {
      iVar9 = 8 - ((uint)puVar1 & 7);
      *(int *)((int)puVar1 + iVar9) = iVar9;
      ((undefined4 *)((int)puVar1 + iVar9))[1] = uVar20 - iVar9 | 2;
      puVar1 = (undefined4 *)((int)puVar1 + iVar9);
    }
    iVar21 = *(int *)(iVar5 + DAT_0001abb4);
    iVar9 = *(int *)(iVar21 + 0x350) + 1;
    if (*(int *)(iVar21 + 0x358) < iVar9) {
      *(int *)(iVar21 + 0x358) = iVar9;
    }
    *(int *)(iVar21 + 0x350) = iVar9;
    uVar20 = uVar20 + *(int *)(iVar21 + 0x364);
    if (*(uint *)(iVar21 + 0x370) < uVar20) {
      *(uint *)(iVar21 + 0x370) = uVar20;
    }
    *(uint *)(iVar21 + 0x364) = uVar20;
    uVar20 = uVar20 + *(int *)(iVar21 + 0x368);
    puVar14 = puVar1 + 2;
    if (*(uint *)(iVar21 + 0x374) < uVar20) {
      *(uint *)(iVar21 + 0x374) = uVar20;
    }
    goto LAB_0001ab74;
  }
  iVar21 = *(int *)(iVar5 + DAT_0001abb4);
  iVar9 = *(int *)(iVar21 + 0x2c);
  iVar10 = *(int *)(iVar21 + 0x348) + 0x10 + unaff_r10;
  uVar20 = *(uint *)(iVar9 + 4) & 0xfffffffc;
  if ((*(uint *)(iVar21 + 0x360) & 1) != 0) {
    iVar10 = iVar10 - uVar20;
  }
  uVar17 = ~uVar13;
  uVar15 = iVar10 + uVar13 & uVar17;
  if (((int)uVar15 < 1) || (uVar3 = FUN_0001c688(uVar15), uVar3 == 0xffffffff)) {
    iVar21 = *(int *)(iVar5 + DAT_0001abb4);
    if ((*(uint *)(iVar21 + 0x360) & 1) != 0) {
      uVar15 = uVar20 + uVar13 + uVar15 & uVar17;
    }
    if (uVar15 < 0x100000) {
      uVar15 = 0x100000;
    }
    if (unaff_r10 < uVar15) {
      uVar3 = FUN_0001c45c(0,uVar15,3,0x22,0,0);
      if (uVar3 == 0xffffffff) goto LAB_0001a938;
      uVar4 = uVar3 + uVar15;
      *(uint *)(iVar21 + 0x360) = *(uint *)(iVar21 + 0x360) & 0xfffffffe;
      goto LAB_0001a93c;
    }
  }
  else {
LAB_0001a938:
    uVar4 = 0xffffffff;
LAB_0001a93c:
    if (uVar3 != 0xffffffff) {
      iVar21 = *(int *)(iVar5 + DAT_0001abb4);
      uVar7 = iVar9 + uVar20;
      *(uint *)(iVar21 + 0x368) = uVar15 + *(int *)(iVar21 + 0x368);
      if (uVar3 == uVar7 && uVar4 == 0xffffffff) {
        *(uint *)(iVar9 + 4) = uVar15 + uVar20 | 1;
      }
      else {
        if (uVar20 == 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(uint *)(iVar21 + 0x360) & 1;
        }
        if ((uVar11 != 0) && (uVar3 < uVar7)) {
          *(uint *)(iVar21 + 0x360) = *(uint *)(iVar21 + 0x360) & 0xfffffffe;
        }
        uVar11 = *(uint *)(iVar5 + DAT_0001abb4);
        if ((*(uint *)(uVar11 + 0x360) & 1) == 0) {
          if (uVar4 == 0xffffffff) {
            uVar4 = FUN_0001c688(0);
            *(uint *)(uVar11 + 0x368) = ((uVar4 - uVar3) - uVar15) + *(int *)(uVar11 + 0x368);
          }
          iVar21 = 0;
        }
        else {
          if (uVar20 != 0) {
            *(uint *)(uVar11 + 0x368) = (uVar3 - uVar7) + *(int *)(uVar11 + 0x368);
          }
          uVar4 = uVar3 & 7;
          bVar23 = uVar4 != 0;
          if (bVar23) {
            uVar4 = 8 - uVar4;
            uVar11 = uVar3 + uVar4;
          }
          uVar15 = uVar3 + uVar15;
          iVar21 = uVar15 + uVar4 + uVar20;
          iVar21 = ((uVar4 + uVar20) - iVar21) + (iVar21 + uVar13 & uVar17);
          if (!bVar23) {
            uVar11 = uVar3;
          }
          uVar4 = FUN_0001c688(iVar21);
          if (uVar4 == 0xffffffff) {
            uVar4 = FUN_0001c688(0);
            iVar21 = 0;
            uVar3 = uVar11;
          }
          else {
            bVar23 = uVar4 < uVar3;
            uVar3 = uVar11;
            if (bVar23) {
              iVar21 = 0;
              *(uint *)(*(int *)(iVar5 + DAT_0001abb4) + 0x360) =
                   *(uint *)(*(int *)(iVar5 + DAT_0001abb4) + 0x360) & 0xfffffffe;
              uVar4 = uVar15;
            }
          }
        }
        if (uVar4 != 0xffffffff) {
          *(uint *)(uVar3 + 4) = (uVar4 + iVar21) - uVar3 | 1;
          iVar10 = *(int *)(iVar5 + DAT_0001abb4);
          *(int *)(iVar10 + 0x368) = iVar21 + *(int *)(iVar10 + 0x368);
          *(uint *)(iVar10 + 0x2c) = uVar3;
          if (uVar20 != 0) {
            uVar13 = uVar20 - 0xc & 0xfffffff8;
            *(uint *)(iVar9 + 4) = uVar13 | 1;
            *(undefined4 *)(iVar9 + uVar13 + 8) = 5;
            *(undefined4 *)(iVar9 + uVar13 + 4) = 5;
            if (0xf < uVar13) {
              uVar12 = *(undefined4 *)(iVar10 + 0x344);
              *(undefined4 *)(iVar10 + 0x344) = 0xffffffff;
              FUN_0001b308(iVar9 + 8);
              *(undefined4 *)(iVar10 + 0x344) = uVar12;
            }
          }
        }
      }
      iVar9 = *(int *)(iVar5 + DAT_0001abb4);
      uVar13 = *(uint *)(iVar9 + 0x368);
      uVar20 = uVar13 + *(int *)(iVar9 + 0x364);
      if (*(uint *)(iVar9 + 0x36c) < uVar13) {
        *(uint *)(iVar9 + 0x36c) = uVar13;
      }
      if (*(uint *)(iVar9 + 0x374) < uVar20) {
        *(uint *)(iVar9 + 0x374) = uVar20;
      }
      iVar21 = *(int *)(iVar9 + 0x2c);
      uVar13 = *(uint *)(iVar21 + 4) & 0xfffffffc;
      if (unaff_r10 + 0x10 <= uVar13) {
        puVar14 = (uint *)(iVar21 + 8);
        *(uint *)(iVar21 + 4) = unaff_r10 | 1;
        *(uint *)(iVar9 + 0x2c) = iVar21 + unaff_r10;
        *(uint *)(iVar21 + unaff_r10 + 4) = uVar13 - unaff_r10 | 1;
        goto LAB_0001ab74;
      }
    }
  }
  puVar1 = (undefined4 *)FUN_00019aec();
  *puVar1 = 0xc;
  puVar14 = (uint *)0x0;
LAB_0001ab74:
  (**(code **)(iVar5 + DAT_0001abb8))(auStack_38,1);
  return puVar14;
}


// ---- FUN_0001abbc @ 0001abbc ----

undefined4 * FUN_0001abbc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_20 [16];
  
  iVar6 = DAT_0001acd8 + 0x1abd0;
  if ((param_1 == 0) || (iVar2 = FUN_0001873c(param_1 * param_2,param_1), param_2 == iVar2)) {
    uVar5 = *(undefined4 *)(iVar6 + DAT_0001acdc);
    (**(code **)(iVar6 + DAT_0001ace4))(auStack_20,*(undefined4 *)(iVar6 + DAT_0001ace0),uVar5);
    (**(code **)(iVar6 + DAT_0001ace8))(uVar5);
    puVar4 = (undefined4 *)FUN_0001a29c(param_1 * param_2);
    if ((puVar4 != (undefined4 *)0x0) && ((puVar4[-1] & 2) == 0)) {
      uVar1 = (puVar4[-1] & 0xfffffffc) - 4 >> 2;
      if (uVar1 < 10) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        if (4 < uVar1) {
          puVar4[3] = 0;
          puVar4[4] = 0;
          if (6 < uVar1) {
            puVar4[5] = 0;
            puVar4[6] = 0;
            if (uVar1 == 9) {
              puVar4[8] = 0;
              puVar4[7] = 0;
            }
          }
        }
      }
      else {
        FUN_00019b40();
      }
    }
    (**(code **)(iVar6 + DAT_0001acec))(auStack_20,1);
  }
  else {
    puVar3 = (undefined4 *)FUN_00019aec();
    puVar4 = (undefined4 *)0x0;
    *puVar3 = 0xc;
  }
  return puVar4;
}


// ---- FUN_0001acf0 @ 0001acf0 ----

undefined4 * FUN_0001acf0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_r2;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined1 auStack_38 [20];
  
  iVar6 = DAT_0001b088 + 0x1ad08;
  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0001a29c(param_2);
    return puVar1;
  }
  if (param_2 == 0) {
    FUN_0001b308();
    return (undefined4 *)0x0;
  }
  uVar8 = *(undefined4 *)(iVar6 + DAT_0001b08c);
  (**(code **)(iVar6 + DAT_0001b094))(auStack_38,*(undefined4 *)(iVar6 + DAT_0001b090),uVar8);
  (**(code **)(iVar6 + DAT_0001b098))(uVar8);
  if (0xffffffdf < param_2) {
    puVar1 = (undefined4 *)FUN_00019aec();
    *puVar1 = 0xc;
    return (undefined4 *)0x0;
  }
  uVar7 = param_1[-1];
  if (param_2 + 0xb < 0x10) {
    uVar11 = 0x10;
  }
  else {
    uVar11 = param_2 + 0xb & 0xfffffff8;
  }
  uVar10 = uVar7 & 0xfffffffc;
  puVar1 = param_1;
  if ((uVar7 & 2) != 0) {
    iVar5 = *(int *)(iVar6 + DAT_0001b09c);
    iVar2 = param_1[-2];
    uVar7 = *(int *)(iVar5 + 0x35c) - 1;
    uVar7 = iVar2 + 4 + uVar7 + uVar11 & ~uVar7;
    if (uVar10 != uVar7 - iVar2) {
      iVar3 = FUN_0001c79c((int)param_1 + (-8 - iVar2),uVar10 + iVar2,uVar7,1);
      if (iVar3 == -1) {
        if ((uVar10 < uVar11 + 4) &&
           (puVar1 = (undefined4 *)FUN_0001a29c(uVar11 - 7), puVar1 != (undefined4 *)0x0)) {
          thunk_FUN_0001da00(puVar1,param_1,uVar10 - 8);
          FUN_0001b308(param_1);
        }
      }
      else {
        *(uint *)(iVar3 + iVar2 + 4) = uVar7 - iVar2 | 2;
        uVar7 = (*(int *)(iVar5 + 0x364) - uVar10) + uVar7;
        if (*(uint *)(iVar5 + 0x370) < uVar7) {
          *(uint *)(iVar5 + 0x370) = uVar7;
        }
        *(uint *)(iVar5 + 0x364) = uVar7;
        uVar7 = uVar7 + *(int *)(iVar5 + 0x368);
        puVar1 = (undefined4 *)(iVar3 + iVar2 + 8);
        if (*(uint *)(iVar5 + 0x374) < uVar7) {
          *(uint *)(iVar5 + 0x374) = uVar7;
        }
      }
    }
    goto LAB_0001b05c;
  }
  if (uVar10 < uVar11) {
    iVar2 = *(int *)(iVar6 + DAT_0001b09c);
    puVar9 = (undefined4 *)((int)param_1 + (uVar10 - 8));
    uVar4 = puVar9[1];
    if (puVar9 == *(undefined4 **)(iVar2 + 0x2c)) {
      uVar4 = (uVar4 & 0xfffffffc) + uVar10;
      if (uVar11 + 0x10 <= uVar4) {
        iVar5 = (int)param_1 + (uVar11 - 8);
        param_1[-1] = uVar11 | uVar7 & 1;
        *(int *)(iVar2 + 0x2c) = iVar5;
        *(uint *)(iVar5 + 4) = uVar4 - uVar11 | 1;
        goto LAB_0001b05c;
      }
    }
    else if (((*(uint *)((int)puVar9 + (uVar4 & 0xfffffffe) + 4) & 1) == 0) &&
            (uVar7 = (uVar4 & 0xfffffffc) + uVar10, uVar11 <= uVar7)) {
      uVar12 = CONCAT44(puVar9[2],uVar7);
      iVar2 = puVar9[3];
      if ((*(undefined4 **)(puVar9[2] + 0xc) != puVar9) || (*(undefined4 **)(iVar2 + 8) != puVar9))
      {
        uVar12 = FUN_0001b584();
        iVar2 = extraout_r2;
      }
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      uVar10 = (uint)uVar12;
      *(int *)(iVar2 + 8) = iVar5;
      *(int *)(iVar5 + 0xc) = iVar2;
      goto LAB_0001af28;
    }
    puVar1 = (undefined4 *)FUN_0001a29c(uVar11 - 7);
    if (puVar1 == (undefined4 *)0x0) goto LAB_0001b05c;
    if (puVar1 + -2 != puVar9) {
      uVar7 = uVar10 - 4 >> 2;
      if (uVar7 < 10) {
        *puVar1 = *param_1;
        puVar1[1] = param_1[1];
        puVar1[2] = param_1[2];
        if (4 < uVar7) {
          puVar1[3] = param_1[3];
          puVar1[4] = param_1[4];
          if (6 < uVar7) {
            puVar1[5] = param_1[5];
            puVar1[6] = param_1[6];
            if (uVar7 == 9) {
              puVar1[7] = param_1[7];
              puVar1[8] = param_1[8];
            }
          }
        }
      }
      else {
        thunk_FUN_0001da00(puVar1,param_1);
      }
      FUN_0001b308(param_1);
      goto LAB_0001b05c;
    }
    uVar10 = (puVar1[-1] & 0xfffffffc) + uVar10;
  }
LAB_0001af28:
  uVar7 = uVar10 - uVar11;
  if (uVar7 < 0x10) {
    param_1[-1] = uVar10 | param_1[-1] & 1;
    *(uint *)((int)param_1 + (uVar10 - 4)) = *(uint *)((int)param_1 + (uVar10 - 4)) | 1;
    puVar1 = param_1;
  }
  else {
    param_1[-1] = uVar11 | param_1[-1] & 1;
    *(uint *)((int)param_1 + (uVar11 - 4)) = uVar7 | 1;
    iVar2 = uVar7 + (uVar11 - 8);
    *(uint *)((int)param_1 + iVar2 + 4) = *(uint *)((int)param_1 + iVar2 + 4) | 1;
    FUN_0001b308((int)param_1 + uVar11);
    puVar1 = param_1;
  }
LAB_0001b05c:
  (**(code **)(iVar6 + DAT_0001b0a0))(auStack_38,1);
  return puVar1;
}


// ---- FUN_0001b0a4 @ 0001b0a4 ----

undefined4 FUN_0001b0a4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_2 + 0x35c);
  uVar3 = *(uint *)(*(int *)(param_2 + 0x2c) + 4) & 0xfffffffc;
  iVar1 = FUN_0001873c((iVar2 + -0x11 + uVar3) - param_1,iVar2);
  iVar2 = iVar2 * (iVar1 + -1);
  if ((0 < iVar2) && (iVar1 = FUN_0001c688(0), iVar1 == uVar3 + *(int *)(param_2 + 0x2c))) {
    FUN_0001c688(-iVar2);
    iVar2 = FUN_0001c688(0);
    if ((iVar2 != -1) && (iVar1 = iVar1 - iVar2, iVar1 != 0)) {
      *(int *)(param_2 + 0x368) = *(int *)(param_2 + 0x368) - iVar1;
      *(uint *)(*(int *)(param_2 + 0x2c) + 4) = uVar3 - iVar1 | 1;
      return 1;
    }
  }
  return 0;
}


// ---- FUN_0001b154 @ 0001b154 ----

void FUN_0001b154(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *extraout_r1;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int extraout_r12;
  uint uVar13;
  
  uVar5 = *param_1;
  if (uVar5 == 0) {
    iVar4 = 1;
    do {
      iVar12 = iVar4 + 1;
      param_1[iVar4 * 2 + 0xd] = (uint)(param_1 + iVar4 * 2 + 0xb);
      param_1[iVar4 * 2 + 0xe] = (uint)(param_1 + iVar4 * 2 + 0xb);
      iVar4 = iVar12;
    } while (iVar12 < 0x60);
    param_1[0xd2] = 0;
    param_1[0xd1] = 0x40000;
    param_1[0xd3] = 0x40000;
    param_1[0xd5] = 0x10000;
    param_1[0xd8] = param_1[0xd8] | 1;
    *param_1 = *param_1 & 3 | 0x48;
    param_1[0xb] = (uint)(param_1 + 0xd);
    uVar5 = FUN_0001b9e0(0x1e);
    param_1[0xd7] = uVar5;
    return;
  }
  *param_1 = uVar5 & 0xfffffffd;
  puVar8 = param_1 + 1;
  do {
    puVar2 = (uint *)*puVar8;
    if (puVar2 != (uint *)0x0) {
      *puVar8 = 0;
      do {
        uVar13 = puVar2[1] & 0xfffffffe;
        uVar1 = (int)puVar2 + uVar13;
        puVar10 = (uint *)puVar2[2];
        uVar9 = *(uint *)(uVar1 + 4);
        if ((puVar2[1] & 1) == 0) {
          uVar7 = *puVar2;
          puVar6 = (uint *)((int)puVar2 - uVar7);
          uVar11 = puVar6[2];
          puVar2 = *(uint **)(uVar11 + 0xc);
          uVar3 = puVar6[3];
          if ((puVar2 == puVar6) && (*(uint **)(uVar3 + 8) == puVar2)) {
            *(uint *)(uVar3 + 8) = uVar11;
            *(uint *)(uVar11 + 0xc) = uVar3;
            uVar13 = uVar13 + uVar7;
            goto LAB_0001b1f0;
          }
LAB_0001b234:
          uVar13 = 0x1b238;
          FUN_0001b584();
          puVar2 = extraout_r1;
          iVar4 = extraout_r2;
          iVar12 = extraout_r12;
LAB_0001b238:
          *(int *)(iVar4 + 8) = iVar12;
          *(int *)(iVar12 + 0xc) = iVar4;
          uVar13 = uVar13 + uVar7;
LAB_0001b244:
          uVar1 = param_1[0xf];
          param_1[0xf] = (uint)puVar2;
          *(uint **)(uVar1 + 0xc) = puVar2;
          *(uint *)((int)puVar2 + uVar13) = uVar13;
          puVar2[1] = uVar13 | 1;
          puVar2[2] = uVar1;
          puVar2[3] = (uint)(param_1 + 0xd);
        }
        else {
LAB_0001b1f0:
          uVar7 = uVar9 & 0xfffffffc;
          if (uVar1 != param_1[0xb]) {
            uVar9 = *(uint *)(uVar1 + uVar7 + 4);
            *(uint *)(uVar1 + 4) = uVar7;
            if ((uVar9 & 1) == 0) {
              iVar12 = *(int *)(uVar1 + 8);
              iVar4 = *(int *)(uVar1 + 0xc);
              if ((*(uint *)(iVar12 + 0xc) != uVar1) || (*(uint *)(iVar4 + 8) != uVar1))
              goto LAB_0001b234;
              goto LAB_0001b238;
            }
            goto LAB_0001b244;
          }
          puVar2[1] = uVar13 + uVar7 | 1;
          param_1[0xb] = (uint)puVar2;
        }
        puVar2 = puVar10;
      } while (puVar10 != (uint *)0x0);
    }
    if (puVar8 == param_1 + ((uVar5 >> 3) - 1)) {
      return;
    }
    puVar8 = puVar8 + 1;
  } while( true );
}


// ---- FUN_0001b308 @ 0001b308 ----

void FUN_0001b308(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  uint uVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint extraout_r12;
  uint *puVar10;
  int iVar11;
  ulonglong uVar12;
  undefined1 auStack_28 [16];
  
  iVar8 = DAT_0001b528 + 0x1b320;
  if (param_1 == (uint *)0x0) {
    return;
  }
  uVar6 = *(undefined4 *)(iVar8 + DAT_0001b52c);
  (**(code **)(iVar8 + DAT_0001b534))(auStack_28,*(undefined4 *)(iVar8 + DAT_0001b530),uVar6);
  (**(code **)(iVar8 + DAT_0001b538))(uVar6);
  puVar10 = *(uint **)(iVar8 + DAT_0001b53c);
  uVar2 = param_1[-1];
  uVar5 = *puVar10;
  uVar9 = uVar2 & 0xfffffffc;
  puVar7 = param_1 + -2;
  if (uVar9 <= uVar5) {
    *puVar10 = uVar5 | 3;
    *param_1 = puVar10[(uVar2 >> 3) - 1];
    puVar10[(uVar2 >> 3) - 1] = (uint)puVar7;
    goto LAB_0001b504;
  }
  if ((uVar2 & 2) != 0) {
    uVar2 = param_1[-2];
    puVar10[0xd9] = puVar10[0xd9] - (uVar9 + uVar2);
    puVar10[0xd4] = puVar10[0xd4] - 1;
    FUN_0001c734((int)puVar7 - uVar2);
    goto LAB_0001b504;
  }
  *puVar10 = uVar5 | 1;
  iVar11 = (int)puVar7 + uVar9;
  uVar2 = *(uint *)(iVar11 + 4);
  if ((param_1[-1] & 1) == 0) {
    uVar1 = param_1[-2];
    puVar10 = (uint *)((int)puVar7 - uVar1);
    uVar3 = puVar10[2];
    puVar7 = *(uint **)(uVar3 + 0xc);
    uVar5 = puVar10[3];
    if ((puVar7 == puVar10) && (*(uint **)(uVar5 + 8) == puVar7)) {
      *(uint *)(uVar5 + 8) = uVar3;
      *(uint *)(uVar3 + 0xc) = uVar5;
      uVar9 = uVar9 + uVar1;
      goto LAB_0001b3f8;
    }
LAB_0001b444:
    uVar12 = FUN_0001b584();
    iVar4 = extraout_r2;
    uVar9 = extraout_r12;
LAB_0001b448:
    iVar11 = (int)(uVar12 >> 0x20);
    *(int *)(iVar4 + 8) = iVar11;
    *(int *)(iVar11 + 0xc) = iVar4;
    uVar9 = uVar9 + (int)uVar12;
LAB_0001b454:
    iVar11 = *(int *)(iVar8 + DAT_0001b53c);
    uVar2 = *(uint *)(iVar11 + 0x3c);
    puVar7[3] = iVar11 + 0x34;
    puVar7[2] = uVar2;
    puVar7[1] = uVar9 | 1;
    *(uint *)((int)puVar7 + uVar9) = uVar9;
    *(uint **)(uVar2 + 0xc) = puVar7;
    *(uint **)(iVar11 + 0x3c) = puVar7;
  }
  else {
LAB_0001b3f8:
    uVar5 = uVar2 & 0xfffffffc;
    if (iVar11 != *(int *)(*(int *)(iVar8 + DAT_0001b53c) + 0x2c)) {
      uVar1 = *(uint *)(iVar11 + uVar5 + 4);
      *(uint *)(iVar11 + 4) = uVar5;
      if ((uVar1 & 1) == 0) {
        uVar12 = CONCAT44(*(int *)(iVar11 + 8),uVar2) & 0xfffffffffffffffc;
        iVar4 = *(int *)(iVar11 + 0xc);
        if ((*(int *)(*(int *)(iVar11 + 8) + 0xc) != iVar11) || (*(int *)(iVar4 + 8) != iVar11))
        goto LAB_0001b444;
        goto LAB_0001b448;
      }
      goto LAB_0001b454;
    }
    uVar9 = uVar9 + uVar5;
    *(uint **)(*(int *)(iVar8 + DAT_0001b53c) + 0x2c) = puVar7;
    puVar7[1] = uVar9 | 1;
  }
  if (0x1ffff < uVar9) {
    puVar7 = *(uint **)(iVar8 + DAT_0001b53c);
    if ((*puVar7 & 2) != 0) {
      FUN_0001b154(puVar7);
    }
    if (puVar7[0xd1] <= (*(uint *)(puVar7[0xb] + 4) & 0xfffffffc)) {
      FUN_0001b0a4(puVar7[0xd2],puVar7);
    }
  }
LAB_0001b504:
  (**(code **)(iVar8 + DAT_0001b540))(auStack_28,1);
  return;
}


// ---- FUN_0001b544 @ 0001b544 ----

void FUN_0001b544(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_0001b57c + 0x1b558 + DAT_0001b580);
  FUN_0001b154(uVar1);
  FUN_0001b0a4(param_1,uVar1);
  return;
}


// ---- FUN_0001b584 @ 0001b584 ----

void FUN_0001b584(void)

{
  int extraout_r2;
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [12];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = DAT_0001b698 + 0x1b594;
  (**(code **)(iVar2 + DAT_0001b6a0))(iVar2 + DAT_0001b69c);
  local_8 = 0x20;
  local_4 = 0;
  FUN_00019534(1,&local_8,0);
  if (*(int *)(iVar2 + DAT_0001b6a4) != 0) goto LAB_0001b618;
  *(undefined4 *)(iVar2 + DAT_0001b6a4) = 1;
  while( true ) {
    iVar1 = iVar2 + DAT_0001b69c;
    (**(code **)(iVar2 + DAT_0001b6a8))(iVar1);
    FUN_0001a08c(6);
    (**(code **)(iVar2 + DAT_0001b6a0))(iVar1);
LAB_0001b618:
    if (*(int *)(iVar2 + DAT_0001b6a4) != 1) break;
    *(undefined4 *)(iVar2 + DAT_0001b6a4) = 2;
    FUN_00019b40(auStack_1c,0,0x14);
    local_c = 0xffffffff;
    local_10 = 0xffffffff;
    FUN_000189a8(6,auStack_1c,0);
  }
  iVar1 = DAT_0001b6a4;
  if (*(int *)(iVar2 + DAT_0001b6a4) == 2) {
    *(undefined4 *)(iVar2 + DAT_0001b6a4) = 3;
    FUN_0001b584();
    iVar1 = extraout_r2;
  }
  if (*(int *)(iVar2 + iVar1) == 3) {
    *(undefined4 *)(iVar2 + iVar1) = 4;
    FUN_00019508(0x7f);
  }
  do {
    FUN_0001b584();
  } while( true );
}


// ---- FUN_0001b6ac @ 0001b6ac ----

int FUN_0001b6ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)**(undefined4 **)(DAT_0001b728 + 0x1b6bc + DAT_0001b72c);
  if (piVar4 == (int *)0x0) {
LAB_0001b718:
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00019be0();
    do {
      iVar3 = *piVar4;
      piVar4 = piVar4 + 1;
      if (iVar3 == 0) goto LAB_0001b718;
      iVar2 = FUN_0001dea0(param_1,iVar3,iVar1);
    } while ((iVar2 != 0) || (*(char *)(iVar3 + iVar1) != '='));
    iVar1 = iVar3 + iVar1 + 1;
  }
  return iVar1;
}


// ---- FUN_0001b730 @ 0001b730 ----

/* WARNING: Control flow encountered bad instruction data */

void FUN_0001b730(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_10 [16];
  
  iVar2 = iRam0001b7c8 + 0x1b740;
  uVar1 = *(undefined4 *)(iVar2 + iRam0001b7cc);
  (**(code **)(iVar2 + iRam0001b7d4))(auStack_10,*(undefined4 *)(iVar2 + iRam0001b7d0),uVar1);
  (**(code **)(iVar2 + iRam0001b7d8))(uVar1);
  if (*(code **)(iVar2 + DAT_0001b7dc) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001b7dc))(param_1);
  }
  (**(code **)(iVar2 + DAT_0001b7e0))(auStack_10,1);
  FUN_0001c04c();
  if ((code *)(iVar2 + DAT_0001b7e4) != (code *)0x0) {
    (*(code *)(iVar2 + DAT_0001b7e4))();
  }
  FUN_00019508(param_1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ---- FUN_0001b7e8 @ 0001b7e8 ----

int FUN_0001b7e8(uint param_1)

{
  int iVar1;
  int local_2c [5];
  uint local_18 [3];
  int local_c;
  
  if (param_1 != 0) {
    local_18[0] = 0x10000;
    local_18[1] = 0;
    local_c = 0;
    local_18[2] = param_1;
    FUN_000189a8(0x11,0,local_2c);
    if (local_2c[0] == 1) {
      FUN_00019534(0,local_18,local_18);
    }
    iVar1 = FUN_0001c768(local_18 + 2,local_18 + 2);
    if (iVar1 == 0) {
      param_1 = 0;
    }
    else {
      param_1 = local_18[2];
      if (DAT_0001b890 < local_c) {
        param_1 = local_18[2] + 1;
      }
    }
    if ((local_18[0] & 0x10000) == 0) {
      FUN_00019534(2,local_18);
    }
  }
  return param_1;
}


// ---- FUN_0001b894 @ 0001b894 ----

int FUN_0001b894(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *local_24 [2];
  
  iVar4 = DAT_0001b9bc + 0x1b8a8;
  iVar5 = 0;
  local_24[0] = (undefined4 *)0x0;
  iVar1 = FUN_0001cc38(iVar4 + DAT_0001b9c0);
  iVar7 = DAT_0001b9c8;
  if (iVar1 == 0) {
    iVar1 = FUN_0001cc38(iVar4 + DAT_0001b9d0);
    if (iVar1 == 0) {
      iVar5 = 0;
    }
    else {
      iVar7 = iVar4 + DAT_0001b9d4;
      iVar4 = iVar4 + DAT_0001b9d8;
      while (iVar6 = FUN_0001c8dc(iVar1,local_24,DAT_0001b9dc,iVar4), iVar6 != 0) {
        iVar6 = FUN_00019c40(iVar7,*local_24[0]);
        if (iVar6 == 0) {
          iVar5 = iVar5 + 1;
        }
      }
    }
  }
  else {
    iVar6 = iVar4 + DAT_0001b9c4;
    while (iVar2 = FUN_0001c8dc(iVar1,local_24,DAT_0001b9cc,iVar6), iVar2 != 0) {
      pcVar3 = (char *)*local_24[0];
      if ((((*pcVar3 == 'c') && (pcVar3[1] == 'p')) && (pcVar3[2] == 'u')) &&
         ((*(ushort *)((uint)(byte)pcVar3[3] * 2 + *(int *)(iVar4 + iVar7)) & 8) != 0)) {
        iVar5 = iVar5 + 1;
      }
    }
  }
  FUN_0001cc04(iVar1);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  return iVar5;
}


// ---- FUN_0001b9e0 @ 0001b9e0 ----

int FUN_0001b9e0(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = DAT_0001bf94 + 0x1b9f4;
  switch(param_1) {
  case 0:
    return -1;
  case 1:
    return -1;
  case 2:
    return 100;
  case 3:
    return 0x10000;
  case 4:
    iVar8 = FUN_0001c708();
    return iVar8;
  case 5:
    return 0x10;
  case 6:
    return 6;
  case 7:
    return 1;
  case 8:
    return 1;
  case 9:
    return 1;
  case 10:
    return 1;
  case 0xb:
    return 1;
  case 0xc:
    return 1;
  case 0xd:
    return 1;
  case 0xe:
    return 1;
  case 0xf:
    return 1;
  case 0x10:
    return 1;
  case 0x11:
    return 1;
  case 0x12:
    return 1;
  case 0x13:
    return 1;
  case 0x14:
    return 1;
  case 0x15:
    return 1;
  case 0x16:
    return 1;
  case 0x17:
    return -1;
  case 0x18:
    return -1;
  case 0x19:
    return 0x14;
  case 0x1a:
    return 0x7fffffff;
  case 0x1b:
    return -1;
  case 0x1c:
    return 0x8000;
  case 0x1d:
    return DAT_0001bfb0;
  case 0x1e:
    iVar8 = FUN_0001c52c();
    return iVar8;
  case 0x1f:
    return 0x20;
  case 0x20:
    return -1;
  case 0x21:
    return -1;
  case 0x22:
    return -1;
  case 0x23:
    return 0x100;
  case 0x24:
    return 99;
  case 0x25:
    return 0x800;
  case 0x26:
    return 99;
  case 0x27:
    return 1000;
  case 0x28:
    return 0xff;
  case 0x29:
    return -1;
  case 0x2a:
    return 0x20;
  case 0x2b:
    return 0x800;
  case 0x2c:
    return DAT_0001bfb4;
  case 0x2d:
    return 0x800;
  case 0x2e:
    return DAT_0001bfb0;
  case 0x2f:
    return DAT_0001bfb0;
  case 0x30:
    return DAT_0001bfb0;
  case 0x31:
    return -1;
  case 0x32:
    return -1;
  case 0x33:
    return DAT_0001bfb0;
  case 0x34:
    return -1;
  case 0x35:
    return -1;
  case 0x36:
    return -1;
  case 0x37:
    return -1;
  case 0x38:
    return -1;
  case 0x39:
    return -1;
  case 0x3a:
    return -1;
  case 0x3b:
    return -1;
  case 0x3c:
    return -1;
  case 0x3d:
    return -1;
  case 0x3e:
    return -1;
  case 0x3f:
    return -1;
  case 0x40:
    return -1;
  case 0x41:
    return -1;
  case 0x42:
    return -1;
  case 0x43:
    return 1;
  case 0x44:
    return 1;
  case 0x45:
    return 0x100;
  case 0x46:
    return 0x100;
  case 0x47:
    return 0x100;
  case 0x48:
    return 0x20;
  case 0x49:
    return 4;
  case 0x4a:
    return 0x400;
  case 0x4b:
    return 0x4000;
  case 0x4c:
    return 0x400;
  case 0x4d:
    return 1;
  case 0x4e:
    return 1;
  case 0x4f:
    return 1;
  case 0x50:
    return 1;
  case 0x51:
    return 1;
  case 0x52:
    return 1;
  case 0x53:
    iVar5 = FUN_0001980c(iVar8 + DAT_0001bf98);
    iVar3 = DAT_0001bfa4;
    uVar2 = DAT_0001bfa0;
    uVar1 = DAT_0001bf9c;
    if (iVar5 == 0) {
      iVar7 = FUN_0001b894();
    }
    else {
      iVar7 = 0;
      while (iVar6 = FUN_0001c7f0(iVar5), iVar6 != 0) {
        if (((*(ushort *)(iVar6 + 0x12) == uVar1) && (*(ushort *)(iVar6 + 0x14) == uVar2)) &&
           ((*(ushort *)((uint)*(byte *)(iVar6 + 0x16) * 2 + *(int *)(iVar8 + iVar3)) & 8) != 0)) {
          iVar7 = iVar7 + 1;
        }
      }
      FUN_00019644(iVar5);
    }
    if (iVar7 == 0) {
      return 1;
    }
    return iVar7;
  case 0x54:
    iVar8 = FUN_0001b894();
    return iVar8;
  case 0x55:
    return -1;
  case 0x56:
    return -1;
  case 0x57:
    return 0x7fffffff;
  case 0x58:
    return 0x1000;
  case 0x59:
    return 500;
  case 0x5a:
    return 4;
  case 0x5b:
    return 1;
  case 0x5c:
    return 1;
  case 0x5d:
    return 1;
  case 0x5e:
    return 1;
  case 0x5f:
    return DAT_0001bfb0;
  case 0x60:
    return -1;
  case 0x61:
    return -1;
  case 0x62:
    return 1;
  case 99:
    return 1;
  case 100:
    return 1;
  case 0x65:
    return 8;
  case 0x66:
    return 0xff;
  case 0x67:
    return 0;
  case 0x68:
    return 0x7fffffff;
  case 0x69:
    return -0x80000000;
  case 0x6a:
    return 0x20;
  case 0x6b:
    return 0x20;
  case 0x6c:
    return 0x10;
  case 0x6d:
    return 0x14;
  case 0x6e:
    return DAT_0001bfb4;
  case 0x6f:
    return 0x7f;
  case 0x70:
    return -0x80;
  case 0x71:
    return DAT_0001bfb4;
  case 0x72:
    return DAT_0001bfa8;
  case 0x73:
    return 0xff;
  case 0x74:
    return -1;
  case 0x75:
    return -1;
  case 0x76:
    return DAT_0001bfac;
  case 0x77:
    return 9;
  case 0x78:
    return 0x800;
  case 0x79:
    return 0x7fffffff;
  case 0x7a:
    return 0x7fffffff;
  case 0x7b:
    return 0x7fffffff;
  case 0x7c:
    return 0x7fffffff;
  case 0x7d:
    return 1;
  case 0x7e:
    return 1;
  case 0x7f:
    return -1;
  case 0x80:
    return -1;
  case 0x81:
    return 1;
  case 0x82:
    return 1;
  case 0x83:
    return -1;
  case 0x84:
    break;
  case 0x85:
    break;
  case 0x86:
    break;
  case 0x87:
    break;
  case 0x88:
    break;
  case 0x89:
    break;
  case 0x8a:
    break;
  case 0x8b:
    break;
  case 0x8c:
    break;
  case 0x8d:
    break;
  case 0x8e:
    break;
  case 0x8f:
    break;
  case 0x90:
    break;
  case 0x91:
    break;
  case 0x92:
    break;
  case 0x93:
    break;
  case 0x94:
    break;
  case 0x95:
    iVar8 = FUN_0001c554(1,0);
    if (iVar8 < 0) {
      return -1;
    }
    return DAT_0001bfb0;
  case 0x96:
    break;
  case 0x97:
    break;
  case 0x98:
    break;
  case 0x99:
    break;
  case 0x9a:
    break;
  case 0x9b:
    break;
  case 0x9c:
    break;
  case 0x9d:
    break;
  case 0x9e:
    break;
  case 0x9f:
    break;
  case 0xa0:
    break;
  case 0xa1:
    break;
  case 0xa2:
    break;
  case 0xa3:
    break;
  case 0xa4:
    break;
  case 0xa5:
    break;
  case 0xa6:
    break;
  case 0xa7:
    break;
  case 0xa8:
    break;
  case 0xa9:
    break;
  case 0xaa:
    break;
  case 0xab:
    break;
  case 0xac:
    break;
  case 0xad:
    break;
  case 0xae:
    break;
  case 0xaf:
    break;
  case 0xb0:
    break;
  case 0xb1:
    break;
  case 0xb2:
    break;
  case 0xb3:
    break;
  case 0xb4:
    break;
  case 0xb5:
    break;
  case 0xb6:
    break;
  case 0xb7:
    break;
  case 0xb8:
    break;
  case 0xb9:
    break;
  case 0xba:
    break;
  case 0xbb:
    break;
  case 0xbc:
    break;
  case 0xbd:
    break;
  case 0xbe:
    break;
  case 0xbf:
    break;
  case 0xc0:
    break;
  case 0xc1:
    break;
  case 0xc2:
    break;
  case 0xc3:
    break;
  case 0xc4:
    break;
  case 0xc5:
    break;
  case 0xc6:
    break;
  case 199:
    break;
  case 200:
    break;
  case 0xc9:
    break;
  case 0xca:
    break;
  case 0xcb:
    break;
  case 0xcc:
    break;
  case 0xcd:
    break;
  case 0xce:
    break;
  case 0xcf:
    break;
  case 0xd0:
    break;
  case 0xd1:
    break;
  case 0xd2:
    break;
  case 0xd3:
    break;
  case 0xd4:
    break;
  case 0xd5:
    break;
  case 0xd6:
    break;
  case 0xd7:
    break;
  case 0xd8:
    break;
  case 0xd9:
    break;
  case 0xda:
    break;
  case 0xdb:
    break;
  case 0xdc:
    break;
  case 0xdd:
    break;
  case 0xde:
    break;
  case 0xdf:
    break;
  case 0xe0:
    break;
  case 0xe1:
    break;
  case 0xe2:
    break;
  case 0xe3:
    break;
  case 0xe4:
    break;
  case 0xe5:
    break;
  case 0xe6:
    break;
  case 0xe7:
    break;
  case 0xe8:
    break;
  case 0xe9:
    break;
  case 0xea:
    break;
  case 0xeb:
    break;
  case 0xec:
    break;
  case 0xed:
    return 1;
  case 0xee:
    return 1;
  case 0xef:
    return -1;
  case 0xf0:
    return -1;
  }
  puVar4 = (undefined4 *)FUN_00019aec();
  *puVar4 = 0x16;
  return -1;
}


// ---- FUN_0001bfb8 @ 0001bfb8 ----

void FUN_0001bfb8(undefined4 param_1)

{
  undefined4 uVar1;
  int extraout_r1;
  undefined4 local_18;
  int local_14;
  
  uVar1 = DAT_0001c004;
  local_18 = FUN_0001873c(param_1,DAT_0001c004);
  FUN_00018838(param_1,uVar1);
  local_14 = extraout_r1 * 1000;
  FUN_0001c768(&local_18,0);
  return;
}


// ---- FUN_0001c008 @ 0001c008 ----

undefined4 FUN_0001c008(void)

{
  return 0;
}


// ---- FUN_0001c018 @ 0001c018 ----

void FUN_0001c018(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return;
}


// ---- FUN_0001c020 @ 0001c020 ----

void FUN_0001c020(undefined4 *param_1,int param_2)

{
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
  }
  return;
}


// ---- FUN_0001c04c @ 0001c04c ----

void FUN_0001c04c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = DAT_0001c0b8 + 0x1c064;
  iVar1 = DAT_0001c0bc - DAT_0001c0b4 >> 2;
  iVar3 = iVar2 + DAT_0001c0b4;
  while (bVar4 = iVar1 != 0, iVar1 = iVar1 + -1, bVar4) {
    (**(code **)(iVar3 + iVar1 * 4))();
  }
  if (*(code **)(iVar2 + DAT_0001c0c0) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001c0c0))();
  }
  if (*(code **)(iVar2 + DAT_0001c0c4) != (code *)0x0) {
    (**(code **)(iVar2 + DAT_0001c0c4))();
  }
  return;
}


// ---- FUN_0001c0c8 @ 0001c0c8 ----

void FUN_0001c0c8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_000192a8(param_1,1);
  if ((iVar1 == -1) &&
     (iVar1 = FUN_00018b64(DAT_0001c114 + 0x1c0f0 + DAT_0001c118,param_2), iVar1 != param_1)) {
    FUN_0001b584();
  }
  return;
}


// ---- FUN_0001c11c @ 0001c11c ----

void FUN_0001c11c(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = DAT_0001c178 + 0x1c130;
  if (**(int **)(iVar2 + DAT_0001c17c) == 0) {
    pcVar1 = *(code **)(iVar2 + DAT_0001c180);
    **(int **)(iVar2 + DAT_0001c17c) = 0x1000;
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)();
    }
    if ((code *)(iVar2 + DAT_0001c184) != (code *)0x0) {
      (*(code *)(iVar2 + DAT_0001c184))();
    }
  }
  return;
}


// ---- FUN_0001c45c @ 0001c45c ----

uint FUN_0001c45c(uint param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint in_stack_00000004;
  
  if ((in_stack_00000004 & 0xfff) == 0) {
    software_interrupt(0);
    if (0xfffff000 < param_1) {
      piVar2 = (int *)FUN_00019aec();
      *piVar2 = -param_1;
      param_1 = 0xffffffff;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00019aec();
    param_1 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return param_1;
}


// ---- FUN_0001c4c4 @ 0001c4c4 ----

uint FUN_0001c4c4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c4f8 @ 0001c4f8 ----

uint FUN_0001c4f8(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c52c @ 0001c52c ----

int FUN_0001c52c(void)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_0001c54c + 0x1c53c + DAT_0001c550);
  if (iVar1 == 0) {
    iVar1 = 0x1000;
  }
  return iVar1;
}


// ---- FUN_0001c554 @ 0001c554 ----

uint FUN_0001c554(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c588 @ 0001c588 ----

void FUN_0001c588(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_0001c59c @ 0001c59c ----

uint FUN_0001c59c(uint param_1,uint param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0xffffffff) {
      uVar4 = param_2 + param_1;
      while( true ) {
        if (uVar4 <= param_2) break;
        uVar1 = *(undefined1 *)(param_2 + *(ushort *)(param_2 + 8) + -1);
        iVar3 = FUN_00019be0(param_2 + 10);
        thunk_FUN_0001da00(param_2 + 0xb,param_2 + 10,iVar3 + 1);
        *(undefined1 *)(param_2 + 10) = uVar1;
        param_2 = param_2 + *(ushort *)(param_2 + 8);
      }
    }
  }
  else {
    piVar2 = (int *)FUN_00019aec();
    iVar3 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar3;
  }
  return param_1;
}


// ---- FUN_0001c630 @ 0001c630 ----

uint FUN_0001c630(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_00019154(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019aec();
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}


// ---- FUN_0001c688 @ 0001c688 ----

int FUN_0001c688(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = DAT_0001c6f0;
  iVar3 = DAT_0001c6ec + 0x1c69c;
  if (((*(int *)(iVar3 + DAT_0001c6f0) == 0) && (iVar1 = FUN_0001e264(0), iVar1 < 0)) ||
     ((iVar2 = *(int *)(iVar3 + iVar2), param_1 != 0 &&
      (iVar3 = FUN_0001e264(iVar2 + param_1), iVar3 < 0)))) {
    iVar2 = -1;
  }
  return iVar2;
}


// ---- FUN_0001c6f4 @ 0001c6f4 ----

void FUN_0001c6f4(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_0001c708 @ 0001c708 ----

undefined4 FUN_0001c708(void)

{
  int iVar1;
  undefined4 local_10 [3];
  
  iVar1 = FUN_0001e2b0(7,local_10);
  if (iVar1 < 0) {
    local_10[0] = 0x100;
  }
  return local_10[0];
}


// ---- FUN_0001c734 @ 0001c734 ----

uint FUN_0001c734(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c768 @ 0001c768 ----

uint FUN_0001c768(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c79c @ 0001c79c ----

uint FUN_0001c79c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec(param_1);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001c7dc @ 0001c7dc ----

void FUN_0001c7dc(void)

{
  software_interrupt(0);
  return;
}


// ---- FUN_0001c7f0 @ 0001c7f0 ----

int FUN_0001c7f0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [20];
  
  iVar5 = DAT_0001c8c8 + 0x1c804;
  (**(code **)(iVar5 + DAT_0001c8d0))(auStack_28,*(undefined4 *)(iVar5 + DAT_0001c8cc),param_1 + 6);
  (**(code **)(iVar5 + DAT_0001c8d4))(param_1 + 6);
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar1 = FUN_0001e2e4(*param_1,param_1[3],param_1[5]);
      if (iVar1 < 1) {
        iVar1 = 0;
        break;
      }
      param_1[2] = iVar1;
      param_1[1] = 0;
    }
    iVar4 = param_1[1];
    iVar1 = iVar4 + param_1[3];
    iVar2 = *(int *)(iVar4 + param_1[3]);
    iVar3 = *(int *)(iVar1 + 4);
    uVar6 = *(undefined4 *)(iVar1 + 8);
    param_1[1] = (uint)*(ushort *)(iVar1 + 0x10) + iVar4;
    param_1[4] = uVar6;
  } while (iVar2 == 0 && iVar3 == 0);
  (**(code **)(iVar5 + DAT_0001c8d8))(auStack_28,1);
  return iVar1;
}


// ---- FUN_0001c8dc @ 0001c8dc ----

int FUN_0001c8dc(int *param_1,int *param_2,uint param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  
  if (param_1 != (int *)0x0) {
    uVar10 = param_3 & 0xff;
    pbVar11 = param_4 + 1;
    do {
      do {
        if (param_1[1] == 0) {
          if (param_1[4] == 0) {
            param_1[4] = 0x51;
          }
          if (param_1[2] == 0) {
            param_1[2] = uVar10 * 4 + 1;
          }
          iVar2 = FUN_0001a29c(param_1[4] + param_1[2]);
          param_1[1] = iVar2;
          if (iVar2 == 0) {
            return 0;
          }
          param_1[5] = param_1[5] | 1;
        }
        param_1[3] = param_1[1] + param_1[2];
        iVar2 = 0;
        while( true ) {
          while( true ) {
            iVar3 = FUN_0001d3d8(iVar2 + param_1[3],param_1[4] - iVar2,*param_1);
            if (iVar3 == 0) {
              FUN_00019b40(param_1[3],0,param_1[4]);
              return 0;
            }
            iVar7 = param_1[3];
            iVar3 = FUN_00019be0(iVar7 + iVar2);
            iVar2 = iVar2 + iVar3;
            pcVar4 = (char *)FUN_0001e09c(iVar7,10);
            if (pcVar4 == (char *)0x0) break;
            cVar1 = *pcVar4;
            *pcVar4 = cVar1 + -1;
            iVar3 = iVar2 + -1;
            if ((char)(cVar1 + -1) != '\\') goto LAB_0001caa8;
            iVar2 = iVar2 + -2;
          }
          if (param_1[5] == 0) break;
          iVar3 = param_1[4];
          param_1[4] = iVar3 + 0x1000;
          iVar3 = FUN_0001acf0(param_1[1],iVar3 + 0x1000 + param_1[2]);
          param_1[3] = iVar3 + param_1[2];
          param_1[1] = iVar3;
        }
        do {
          iVar3 = *param_1;
          if (*(int *)(iVar3 + 0x34) == 0) {
            uVar5 = FUN_0001d2fc(iVar3);
          }
          else {
            pbVar8 = *(byte **)(iVar3 + 0x10);
            if (pbVar8 < *(byte **)(iVar3 + 0x18)) {
              uVar5 = (uint)*pbVar8;
              *(byte **)(iVar3 + 0x10) = pbVar8 + 1;
            }
            else {
              uVar5 = FUN_0001d828(iVar3);
            }
          }
          iVar3 = iVar2;
        } while (uVar5 != 10 && uVar5 != 0xffffffff);
LAB_0001caa8:
        if (iVar3 == -1) {
          return 0;
        }
        iVar2 = param_1[1];
        *param_2 = iVar2;
        FUN_00019b40(iVar2,0,uVar10 * 4);
        pbVar8 = (byte *)param_1[3];
        if ((param_3 & 0x20000) != 0) {
          iVar2 = FUN_0001df14(pbVar8,pbVar11);
          pbVar8 = pbVar8 + iVar2;
        }
      } while ((*pbVar8 == 0) || (*param_4 == *pbVar8));
      iVar2 = 0;
      while (uVar5 = (uint)*pbVar8, uVar5 != 0) {
        uVar6 = (uint)*param_4;
        bVar12 = SBORROW4(uVar6,uVar5);
        iVar3 = uVar6 - uVar5;
        if (uVar6 != uVar5) {
          bVar12 = SBORROW4(iVar2,uVar10);
          iVar3 = iVar2 - uVar10;
        }
        if (iVar3 < 0 == bVar12) break;
        *(byte **)(*param_2 + iVar2 * 4) = pbVar8;
        if ((iVar2 == uVar10 - 1) && ((param_3 & 0x40000) != 0)) {
          pbVar9 = (byte *)FUN_0001dfb0(pbVar8,*param_4);
          if ((param_3 & 0x20000) != 0) {
            while (iVar3 = FUN_0001e09c(pbVar11,pbVar9[-1]), iVar3 != 0) {
              pbVar9 = pbVar9 + -1;
            }
          }
        }
        else {
          pbVar9 = pbVar11;
          if (*param_4 != 0) {
            pbVar9 = param_4;
          }
          iVar3 = FUN_0001ded0(pbVar8,pbVar9);
          pbVar9 = pbVar8 + iVar3;
        }
        pbVar8 = pbVar9;
        if (*param_4 == *pbVar9) {
          *pbVar9 = 0;
        }
        else if (*pbVar9 != 0) {
          pbVar8 = pbVar9 + 1;
          *pbVar9 = 0;
        }
        if ((param_3 & 0x10000) != 0) {
          iVar3 = FUN_0001df14(pbVar8,pbVar11);
          pbVar8 = pbVar8 + iVar3;
        }
        iVar2 = iVar2 + 1;
      }
      if ((int)((param_3 & 0xff00) >> 8) <= iVar2) {
        return iVar2;
      }
    } while ((param_3 & 0x100000) == 0);
  }
  return 0;
}


// ---- FUN_0001cc04 @ 0001cc04 ----

void FUN_0001cc04(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0001cc80(*param_1);
    if (param_1[5] != 0) {
      FUN_0001b308(param_1[1]);
    }
    FUN_0001b308(param_1);
  }
  return;
}


// ---- FUN_0001cc38 @ 0001cc38 ----

int * FUN_0001cc38(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0001ce34(param_1,DAT_0001cc78 + 0x1cc48 + DAT_0001cc7c);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0001abbc(1,0x18);
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar1;
    }
  }
  return piVar2;
}


// ---- FUN_0001cc80 @ 0001cc80 ----

uint FUN_0001cc80(ushort *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  iVar8 = 1 - *(uint *)(param_1 + 0x1a);
  if (1 < *(uint *)(param_1 + 0x1a)) {
    iVar8 = 0;
  }
  iVar6 = DAT_0001ce14 + 0x1cca8;
  if (iVar8 != 0) {
    (**(code **)(iVar6 + DAT_0001ce1c))
              (auStack_38,*(undefined4 *)(iVar6 + DAT_0001ce18),param_1 + 0x1c);
    (**(code **)(iVar6 + DAT_0001ce20))(param_1 + 0x1c);
  }
  uVar1 = *param_1 & 0x40;
  if ((*param_1 & 0x40) != 0) {
    uVar1 = FUN_0001d61c();
  }
  iVar2 = FUN_00019610(*(undefined4 *)(param_1 + 2));
  uVar3 = *(undefined4 *)(iVar6 + DAT_0001ce18);
  uVar7 = *(undefined4 *)(iVar6 + DAT_0001ce24);
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  pcVar4 = *(code **)(iVar6 + DAT_0001ce1c);
  if (iVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  (*pcVar4)(auStack_48,uVar3,uVar7);
  pcVar9 = *(code **)(iVar6 + DAT_0001ce20);
  (*pcVar9)(uVar7);
  pcVar5 = *(code **)(iVar6 + DAT_0001ce2c);
  **(int **)(iVar6 + DAT_0001ce28) = **(int **)(iVar6 + DAT_0001ce28) + 1;
  (*pcVar5)(auStack_48,1);
  *param_1 = *param_1 & 0x6000 | 0x30;
  if (iVar8 != 0) {
    (*pcVar5)(auStack_38,1);
  }
  if ((*param_1 & 0x4000) != 0) {
    FUN_0001b308(*(undefined4 *)(param_1 + 4));
  }
  (*pcVar4)(auStack_48,uVar3,uVar7);
  (*pcVar9)(uVar7);
  **(int **)(iVar6 + DAT_0001ce30) = **(int **)(iVar6 + DAT_0001ce30) + 1;
  (*pcVar5)(auStack_48,1);
  FUN_0001d494();
  return uVar1;
}


// ---- FUN_0001ce34 @ 0001ce34 ----

void FUN_0001ce34(undefined4 param_1,undefined4 param_2)

{
  FUN_0001ce54(param_1,param_2,0,0xffffffff);
  return;
}


// ---- FUN_0001ce54 @ 0001ce54 ----

ushort * FUN_0001ce54(uint param_1,char *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  ushort extraout_r3;
  ushort uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  code *pcVar11;
  int iVar12;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  cVar1 = *param_2;
  iVar12 = DAT_0001d128 + 0x1ce6c;
  if (cVar1 == 'r') {
    uVar8 = 0;
LAB_0001cec4:
    if (param_2[1] == 'b') {
      param_2 = param_2 + 1;
    }
    if (param_2[1] == '+') {
      uVar8 = (uVar8 | 1) + 1;
    }
    if (param_3 == (ushort *)0x0) {
      param_3 = (ushort *)FUN_0001a29c(0x50);
      if (param_3 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      param_3[4] = 0;
      param_3[5] = 0;
      *param_3 = 0x2000;
      FUN_0001d1c4(param_3 + 0x1c);
    }
    if (param_4 < 0) {
      if (param_4 != -1) {
        uVar8 = uVar8 | 0x20000;
      }
      iVar3 = FUN_00018b64(param_1,uVar8,DAT_0001d138);
      *(int *)(param_3 + 2) = iVar3;
      if (-1 < iVar3) {
LAB_0001cf90:
        uVar5 = uVar8 & 0x20000;
        iVar3 = *(int *)(param_3 + 2);
        if (uVar5 != 0) {
          uVar5 = 0x8000;
        }
        *param_3 = (ushort)uVar5 |
                   *param_3 & 0x2000 | (ushort)uVar8 & 0x400 | (ushort)(((uVar8 & 3) + 1 ^ 3) << 4);
        if (iVar3 != 0x7fffffff) {
          puVar2 = (undefined4 *)FUN_00019aec();
          uVar9 = *puVar2;
          iVar3 = FUN_0001e18c(iVar3);
          if (iVar3 != 0) {
            *param_3 = *param_3 | 0x100;
          }
          *puVar2 = uVar9;
        }
        if (*(int *)(param_3 + 4) == 0) {
          iVar4 = FUN_0001a29c(0x1000);
          uVar6 = extraout_r3;
          iVar3 = extraout_r2;
          if (iVar4 != 0) {
            iVar3 = iVar4 + 0x1000;
            uVar6 = *param_3 | 0x4000;
          }
          *(int *)(param_3 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(param_3 + 6) = iVar3;
            *param_3 = uVar6;
          }
          else {
            param_3[6] = 0;
            param_3[7] = 0;
          }
        }
        puVar2 = *(undefined4 **)(iVar12 + DAT_0001d13c);
        *(undefined1 *)(param_3 + 1) = 0;
        uVar9 = *puVar2;
        uVar7 = *(undefined4 *)(param_3 + 4);
        *(undefined4 *)(param_3 + 10) = uVar7;
        param_3[0x16] = 0;
        param_3[0x17] = 0;
        *(undefined4 *)(param_3 + 0x1a) = uVar9;
        *(undefined4 *)(param_3 + 0xc) = uVar7;
        *(undefined4 *)(param_3 + 0xe) = uVar7;
        *(undefined4 *)(param_3 + 8) = uVar7;
        if ((*param_3 & 0x2000) != 0) {
          uVar7 = *(undefined4 *)(iVar12 + DAT_0001d140);
          uVar9 = *(undefined4 *)(iVar12 + DAT_0001d144);
          pcVar11 = *(code **)(iVar12 + DAT_0001d148);
          (*pcVar11)(auStack_38,uVar7,uVar9);
          pcVar10 = *(code **)(iVar12 + DAT_0001d14c);
          (*pcVar10)(uVar9);
          uVar9 = *(undefined4 *)(iVar12 + DAT_0001d150);
          (*pcVar11)(auStack_48,uVar7,uVar9);
          (*pcVar10)(uVar9);
          iVar3 = DAT_0001d158;
          puVar2 = *(undefined4 **)(iVar12 + DAT_0001d154);
          *(undefined4 *)(param_3 + 0x10) = *puVar2;
          pcVar10 = *(code **)(iVar12 + iVar3);
          *puVar2 = param_3;
          (*pcVar10)(auStack_48,1);
          (*pcVar10)(auStack_38,1);
          return param_3;
        }
        return param_3;
      }
      goto LAB_0001cea8;
    }
    uVar5 = (uVar8 & DAT_0001d134) + 1;
    *(int *)(param_3 + 2) = param_4;
    if (((uVar5 & param_1 + 1) == uVar5) &&
       (((uVar8 & ~param_1 & 0x400) == 0 || (iVar3 = FUN_000192a8(param_4,4,0x400), iVar3 == 0)))) {
      uVar8 = uVar8 | param_1 & 0x20000;
      goto LAB_0001cf90;
    }
  }
  else {
    uVar8 = DAT_0001d12c;
    if ((cVar1 == 'w') || (uVar8 = DAT_0001d130, cVar1 == 'a')) goto LAB_0001cec4;
  }
  puVar2 = (undefined4 *)FUN_00019aec();
  *puVar2 = 0x16;
  if (param_3 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
LAB_0001cea8:
  if ((*param_3 & 0x2000) != 0) {
    FUN_0001b308(param_3);
  }
  return (ushort *)0x0;
}


// ---- FUN_0001d15c @ 0001d15c ----

void FUN_0001d15c(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_00019aec();
  uVar4 = *puVar1;
  iVar2 = FUN_0001e18c(0);
  iVar3 = DAT_0001d1bc + 0x1d184;
  if (iVar2 == 0) {
    *(ushort *)(iVar3 + DAT_0001d1c0) = *(ushort *)(iVar3 + DAT_0001d1c0) ^ 0x100;
  }
  iVar2 = FUN_0001e18c(1);
  if (iVar2 == 0) {
    *(ushort *)(iVar3 + DAT_0001d1c0 + 0x50) = *(ushort *)(iVar3 + DAT_0001d1c0 + 0x50) ^ 0x100;
  }
  *puVar1 = uVar4;
  return;
}


// ---- FUN_0001d1c4 @ 0001d1c4 ----

void FUN_0001d1c4(undefined4 param_1)

{
  thunk_FUN_0001da00(param_1,DAT_0001d1f0 + 0x1d1d8 + DAT_0001d1f4,0x18);
  return;
}


// ---- FUN_0001d1f8 @ 0001d1f8 ----

void FUN_0001d1f8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  int iVar6;
  
  iVar6 = DAT_0001d2b8 + 0x1d20c;
  FUN_0001d1c4(*(undefined4 *)(iVar6 + DAT_0001d2bc));
  FUN_0001d1c4(*(undefined4 *)(iVar6 + DAT_0001d2c0));
  iVar1 = DAT_0001d2c8;
  for (puVar4 = (undefined2 *)**(undefined4 **)(iVar6 + DAT_0001d2c4); puVar4 != (undefined2 *)0x0;
      puVar4 = *(undefined2 **)(puVar4 + 0x10)) {
    iVar2 = (**(code **)(iVar6 + iVar1))(puVar4 + 0x1c);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(puVar4 + 4);
      *(undefined4 *)(puVar4 + 10) = uVar3;
      *puVar4 = 0x30;
      *(undefined4 *)(puVar4 + 0xc) = uVar3;
      *(undefined4 *)(puVar4 + 0xe) = uVar3;
      *(undefined4 *)(puVar4 + 8) = uVar3;
    }
    *(undefined4 *)(puVar4 + 0x1a) = 1;
    FUN_0001d1c4(puVar4 + 0x1c);
  }
  for (puVar5 = (ushort *)**(undefined4 **)(iVar6 + DAT_0001d2c4); puVar5 != (ushort *)0x0;
      puVar5 = *(ushort **)(puVar5 + 0x10)) {
    if ((*puVar5 & 0x40) != 0) {
      FUN_0001d2cc(puVar5);
    }
  }
  return;
}


// ---- FUN_0001d2cc @ 0001d2cc ----

int FUN_0001d2cc(int param_1)

{
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 8)) {
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
    FUN_0001e480();
  }
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
}


// ---- FUN_0001d2fc @ 0001d2fc ----

uint FUN_0001d2fc(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar3 = DAT_0001d3c4 + 0x1d31c;
  if (*(int *)(param_1 + 0x34) == 0) {
    (**(code **)(iVar3 + DAT_0001d3cc))
              (auStack_20,*(undefined4 *)(iVar3 + DAT_0001d3c8),param_1 + 0x38);
    (**(code **)(iVar3 + DAT_0001d3d0))(param_1 + 0x38);
    pbVar1 = *(byte **)(param_1 + 0x10);
    if (pbVar1 < *(byte **)(param_1 + 0x18)) {
      uVar2 = (uint)*pbVar1;
      *(byte **)(param_1 + 0x10) = pbVar1 + 1;
    }
    else {
      uVar2 = FUN_0001d828(param_1);
    }
    (**(code **)(iVar3 + DAT_0001d3d4))(auStack_20,1);
  }
  else {
    pbVar1 = *(byte **)(param_1 + 0x10);
    if (pbVar1 < *(byte **)(param_1 + 0x18)) {
      uVar2 = (uint)*pbVar1;
      *(byte **)(param_1 + 0x10) = pbVar1 + 1;
    }
    else {
      uVar2 = FUN_0001d828();
    }
  }
  return uVar2;
}


// ---- FUN_0001d3d8 @ 0001d3d8 ----

undefined4 FUN_0001d3d8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [20];
  
  iVar3 = 1 - *(uint *)(param_3 + 0x34);
  if (1 < *(uint *)(param_3 + 0x34)) {
    iVar3 = 0;
  }
  iVar2 = DAT_0001d480 + 0x1d3f8;
  if (iVar3 != 0) {
    (**(code **)(iVar2 + DAT_0001d488))
              (auStack_30,*(undefined4 *)(iVar2 + DAT_0001d484),param_3 + 0x38);
    (**(code **)(iVar2 + DAT_0001d48c))(param_3 + 0x38);
  }
  uVar1 = FUN_0001d954(param_1,param_2,param_3);
  if (iVar3 != 0) {
    (**(code **)(iVar2 + DAT_0001d490))(auStack_30,1);
  }
  return uVar1;
}


// ---- FUN_0001d494 @ 0001d494 ----

void FUN_0001d494(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort *puVar5;
  code *pcVar6;
  ushort *puVar7;
  int iVar8;
  code *pcVar9;
  ushort *puVar10;
  undefined4 uVar11;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar8 = DAT_0001d5f0 + 0x1d4a8;
  uVar11 = *(undefined4 *)(iVar8 + DAT_0001d5f4);
  uVar4 = *(undefined4 *)(iVar8 + DAT_0001d5f8);
  pcVar9 = *(code **)(iVar8 + DAT_0001d5fc);
  (*pcVar9)(auStack_28,uVar11,uVar4);
  pcVar6 = *(code **)(iVar8 + DAT_0001d600);
  (*pcVar6)(uVar4);
  if ((**(int **)(iVar8 + DAT_0001d604) == 1) && (0 < **(int **)(iVar8 + DAT_0001d608))) {
    uVar4 = *(undefined4 *)(iVar8 + DAT_0001d60c);
    (*pcVar9)(auStack_38,uVar11,uVar4);
    (*pcVar6)(uVar4);
    iVar2 = DAT_0001d610;
    puVar7 = (ushort *)**(undefined4 **)(iVar8 + DAT_0001d610);
    puVar3 = (ushort *)0x0;
    while (puVar10 = puVar3, puVar5 = puVar7, puVar5 != (ushort *)0x0) {
      puVar7 = *(ushort **)(puVar5 + 0x10);
      puVar3 = puVar5;
      if ((*puVar5 & DAT_0001d614) == 0x30) {
        if (puVar10 == (ushort *)0x0) {
          **(undefined4 **)(iVar8 + iVar2) = puVar7;
        }
        uVar1 = *puVar5;
        if (puVar10 != (ushort *)0x0) {
          *(ushort **)(puVar10 + 0x10) = puVar7;
        }
        puVar3 = puVar10;
        if ((uVar1 & 0x2000) != 0) {
          FUN_0001b308(puVar5);
        }
      }
    }
    (**(code **)(iVar8 + DAT_0001d618))(auStack_38,1);
    **(undefined4 **)(iVar8 + DAT_0001d608) = 0;
  }
  **(int **)(iVar8 + DAT_0001d604) = **(int **)(iVar8 + DAT_0001d604) + -1;
  (**(code **)(iVar8 + DAT_0001d618))(auStack_28,1);
  return;
}


// ---- FUN_0001d61c @ 0001d61c ----

ushort * FUN_0001d61c(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  code *pcVar9;
  ushort *puVar10;
  code *pcVar11;
  int iVar12;
  undefined1 auStack_38 [20];
  
  iVar2 = DAT_0001d818;
  iVar5 = DAT_0001d814;
  iVar12 = DAT_0001d804 + 0x1d630;
  if (param_1 == *(ushort **)(iVar12 + DAT_0001d808)) {
    param_1 = (ushort *)0x0;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x100;
    if (param_1 != (ushort *)0x0) {
      if ((*param_1 & 0x40) == 0) {
        return (ushort *)(*param_1 & 0x40);
      }
      iVar5 = FUN_0001d2cc();
      if (iVar5 != 0) {
        return (ushort *)0xffffffff;
      }
      *param_1 = *param_1 & 0xffbf;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
      return (ushort *)0x0;
    }
  }
  uVar6 = *(undefined4 *)(iVar12 + DAT_0001d80c);
  uVar7 = *(undefined4 *)(iVar12 + DAT_0001d810);
  pcVar11 = *(code **)(iVar12 + DAT_0001d818);
  (*pcVar11)(auStack_38,uVar6,uVar7);
  pcVar9 = *(code **)(iVar12 + iVar5);
  (*pcVar9)(uVar7);
  iVar3 = DAT_0001d820;
  pcVar8 = *(code **)(iVar12 + DAT_0001d820);
  **(int **)(iVar12 + DAT_0001d81c) = **(int **)(iVar12 + DAT_0001d81c) + 1;
  (*pcVar8)(auStack_38,1);
  uVar7 = *(undefined4 *)(iVar12 + DAT_0001d824);
  (*pcVar11)(auStack_38,uVar6,uVar7);
  (*pcVar9)(uVar7);
  puVar10 = (ushort *)**(undefined4 **)(iVar12 + DAT_0001d808);
  (*pcVar8)(auStack_38,1);
  for (; puVar10 != (ushort *)0x0; puVar10 = *(ushort **)(puVar10 + 0x10)) {
    if ((*puVar10 & 0x40) != 0) {
      (**(code **)(iVar12 + iVar2))(auStack_38,uVar6,puVar10 + 0x1c);
      (**(code **)(iVar12 + iVar5))(puVar10 + 0x1c);
      if ((((uVar1 | *puVar10) ^ 0x140) & 0x340) == 0) {
        iVar4 = FUN_0001d2cc(puVar10);
        if (iVar4 == 0) {
          *(undefined4 *)(puVar10 + 0xe) = *(undefined4 *)(puVar10 + 4);
          *puVar10 = *puVar10 & 0xffbf;
        }
        else {
          param_1 = (ushort *)0xffffffff;
        }
      }
      (**(code **)(iVar12 + iVar3))(auStack_38,1);
    }
  }
  FUN_0001d494();
  return param_1;
}


// ---- FUN_0001d828 @ 0001d828 ----

ushort * FUN_0001d828(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  byte local_11 [5];
  
  pbVar6 = *(byte **)(param_1 + 8);
  puVar4 = param_1;
  pbVar7 = pbVar6;
  if (pbVar6 < *(byte **)(param_1 + 0xc)) {
    pbVar7 = pbVar6 + 1;
    puVar4 = (ushort *)(uint)*pbVar6;
  }
  iVar8 = DAT_0001d94c + 0x1d84c;
  if (pbVar6 < *(byte **)(param_1 + 0xc)) {
    *(byte **)(param_1 + 8) = pbVar7;
    return puVar4;
  }
  if ((0x80 < (*param_1 & 0x83)) || (iVar5 = FUN_0001e564(puVar4,0x80), iVar5 == 0)) {
    uVar2 = *param_1;
    if ((uVar2 & 2) != 0) {
      uVar3 = param_1[(uVar2 & 1) * 2 + 0x12];
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = uVar2 - 1;
      return (ushort *)(uint)(byte)uVar3;
    }
    pbVar7 = *(byte **)(param_1 + 8);
    if (*(byte **)(param_1 + 10) != pbVar7) {
      bVar1 = *pbVar7;
      *(byte **)(param_1 + 8) = pbVar7 + 1;
      return (ushort *)(uint)bVar1;
    }
    if (*(int *)(param_1 + 2) == -2) {
      *param_1 = uVar2 | 4;
      return (ushort *)0xffffffff;
    }
    if ((uVar2 & 0x300) != 0) {
      FUN_0001d61c(*(undefined4 *)(iVar8 + DAT_0001d950));
    }
    if (*(int *)(param_1 + 6) == *(int *)(param_1 + 4)) {
      iVar8 = FUN_0001e428(param_1,local_11,1);
      if (iVar8 != 0) {
        return (ushort *)(uint)local_11[0];
      }
    }
    else {
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
      iVar8 = FUN_0001e534(param_1);
      if (iVar8 != 0) {
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 10);
        bVar1 = **(byte **)(param_1 + 8);
        *(byte **)(param_1 + 8) = *(byte **)(param_1 + 8) + 1;
        return (ushort *)(uint)bVar1;
      }
    }
  }
  return (ushort *)0xffffffff;
}


// ---- FUN_0001d954 @ 0001d954 ----

byte * FUN_0001d954(byte *param_1,int param_2,ushort *param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar4 = param_1;
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      if (param_2 == 0) break;
      pbVar2 = *(byte **)(param_3 + 8);
      if (pbVar2 < *(byte **)(param_3 + 0xc)) {
        uVar3 = (uint)*pbVar2;
        *pbVar4 = *pbVar2;
        *(byte **)(param_3 + 8) = pbVar2 + 1;
      }
      else {
        uVar1 = FUN_0001d828(param_3);
        uVar3 = uVar1 & 0xff;
        if (uVar1 == 0xffffffff) {
          if ((*param_3 & 8) != 0) {
            return (byte *)0x0;
          }
          break;
        }
        *pbVar4 = (byte)uVar1;
      }
      pbVar4 = pbVar4 + 1;
    } while (uVar3 != 10);
    if (param_1 < pbVar4) {
      *pbVar4 = 0;
      return param_1;
    }
  }
  return (byte *)0x0;
}


// ---- FUN_0001da00 @ 0001da00 ----

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_0001da00(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001dce4;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001dce4;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001dce4;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001de04:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de04;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001dce4;
      }
      if (iVar9 < 0xc) {
LAB_0001dd98:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dd98;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001dce4;
    }
    if (iVar9 < 0xc) {
LAB_0001de70:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de70;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001dce4:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001da9c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001da9c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001da9c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001dbc8:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dbc8;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001da9c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001db5c:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001db5c;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001da9c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001dc34:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dc34;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001da9c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}


// ---- thunk_FUN_0001da00 @ 0001de90 ----

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 thunk_FUN_0001da00(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001dce4;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001dce4;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001dce4;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001de04:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de04;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001dce4;
      }
      if (iVar9 < 0xc) {
LAB_0001dd98:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dd98;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001dce4;
    }
    if (iVar9 < 0xc) {
LAB_0001de70:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001de70;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001dce4:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001da9c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001da9c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001da9c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001dbc8:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dbc8;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001da9c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001db5c:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001db5c;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001da9c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001dc34:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001dc34;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001da9c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}


// ---- FUN_0001dea0 @ 0001dea0 ----

int FUN_0001dea0(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar5;
  byte *pbVar4;
  
  if (-1 < param_3 + -1) {
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      bVar1 = *pbVar4;
      bVar2 = *param_2;
      bVar5 = param_1 + param_3 + -1 == pbVar3;
      if (pbVar3 <= param_1 + param_3 + -1) {
        bVar5 = (uint)bVar1 == (uint)bVar2;
      }
      pbVar4 = pbVar3;
      param_2 = param_2 + 1;
    } while (bVar5);
    return (uint)bVar1 - (uint)bVar2;
  }
  return 0;
}


// ---- FUN_0001ded0 @ 0001ded0 ----

int FUN_0001ded0(char *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
    if ((cVar1 == '\0') || (iVar2 = FUN_0001e09c(param_2), iVar2 != 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}


// ---- FUN_0001df14 @ 0001df14 ----

int FUN_0001df14(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pcVar2 = param_2;
    if (*param_1 == '\0') {
      return iVar3;
    }
    do {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') {
        return iVar3;
      }
      pcVar2 = pcVar2 + 1;
    } while (*param_1 != cVar1);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


// ---- FUN_0001df60 @ 0001df60 ----

int FUN_0001df60(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar1 = FUN_0001e09c(param_1,0);
  }
  else {
    iVar1 = 0;
    while (iVar2 = FUN_0001e09c(param_1,param_2), iVar2 != 0) {
      param_1 = iVar2 + 1;
      iVar1 = iVar2;
    }
  }
  return iVar1;
}


// ---- FUN_0001dfb0 @ 0001dfb0 ----

uint * FUN_0001dfb0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
    if ((byte)*param_1 == 0) {
      return param_1;
    }
  }
  uVar2 = param_2 | param_2 << 8;
LAB_0001dfe8:
  do {
    puVar4 = param_1;
    uVar3 = *puVar4;
    uVar1 = uVar3 ^ (uVar2 | uVar2 << 0x10);
    param_1 = puVar4 + 1;
    if (((~uVar3 ^ uVar3 + DAT_0001e094) & DAT_0001e098) == 0) {
      if (((~uVar1 ^ uVar1 + DAT_0001e094) & DAT_0001e098) == 0) goto LAB_0001dfe8;
    }
    if (((byte)*puVar4 == param_2) || ((byte)*puVar4 == 0)) {
      return puVar4;
    }
    if (*(byte *)((int)puVar4 + 1) == param_2) {
      return (uint *)((int)puVar4 + 1);
    }
    if (*(byte *)((int)puVar4 + 1) == 0) {
      return (uint *)((int)puVar4 + 1);
    }
    if (*(byte *)((int)puVar4 + 2) == param_2) {
      return (uint *)((int)puVar4 + 2);
    }
    if (*(byte *)((int)puVar4 + 2) == 0) {
      return (uint *)((int)puVar4 + 2);
    }
    if (*(byte *)((int)puVar4 + 3) == param_2) {
      return (uint *)((int)puVar4 + 3);
    }
    if (*(byte *)((int)puVar4 + 3) == 0) {
      return (uint *)((int)puVar4 + 3);
    }
  } while( true );
}


// ---- FUN_0001e09c @ 0001e09c ----

uint * FUN_0001e09c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
    if ((byte)*param_1 == 0) {
      return (uint *)0x0;
    }
  }
  uVar2 = param_2 | param_2 << 8;
LAB_0001e0d4:
  do {
    puVar4 = param_1;
    uVar3 = *puVar4;
    uVar1 = uVar3 ^ (uVar2 | uVar2 << 0x10);
    param_1 = puVar4 + 1;
    if (((~uVar3 ^ uVar3 + DAT_0001e184) & DAT_0001e188) == 0) {
      if (((~uVar1 ^ uVar1 + DAT_0001e184) & DAT_0001e188) == 0) goto LAB_0001e0d4;
    }
    if ((byte)*puVar4 == param_2) {
      return puVar4;
    }
    if ((byte)*puVar4 == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 1) == param_2) {
      return (uint *)((int)puVar4 + 1);
    }
    if (*(byte *)((int)puVar4 + 1) == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 2) == param_2) {
      return (uint *)((int)puVar4 + 2);
    }
    if (*(byte *)((int)puVar4 + 2) == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 3) == param_2) {
      return (uint *)((int)puVar4 + 3);
    }
    if (*(byte *)((int)puVar4 + 3) == 0) {
      return (uint *)0x0;
    }
  } while( true );
}


// ---- FUN_0001e18c @ 0001e18c ----

int FUN_0001e18c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_44 [64];
  
  uVar1 = FUN_0001e1b0(param_1,auStack_44);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}


// ---- FUN_0001e1b0 @ 0001e1b0 ----

int FUN_0001e1b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 auStack_23 [19];
  
  iVar1 = FUN_00019440(param_1,DAT_0001e228,&local_34);
  if (iVar1 == 0) {
    param_2[1] = local_30;
    param_2[2] = local_2c;
    param_2[3] = local_28;
    *param_2 = local_34;
    *(undefined1 *)(param_2 + 4) = local_24;
    uVar2 = FUN_0001e5fc((int)param_2 + 0x11,auStack_23,0x13);
    FUN_00019b40(uVar2,0,0xd);
  }
  return iVar1;
}


// ---- FUN_0001e22c @ 0001e22c ----

void FUN_0001e22c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(DAT_0001e258 + 0x1e23c + DAT_0001e260);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  **(undefined4 **)(DAT_0001e258 + 0x1e23c + DAT_0001e25c) = *(undefined4 *)(param_1 + 0x2c);
  *puVar1 = uVar2;
  return;
}


// ---- FUN_0001e264 @ 0001e264 ----

/* WARNING: Removing unreachable block (ram,0x0001e290) */

undefined4 FUN_0001e264(undefined4 param_1)

{
  software_interrupt(0);
  *(undefined4 *)(DAT_0001e2a8 + 0x1e274 + DAT_0001e2ac) = param_1;
  return 0;
}


// ---- FUN_0001e2b0 @ 0001e2b0 ----

uint FUN_0001e2b0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019aec();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---- FUN_0001e2e4 @ 0001e2e4 ----

uint FUN_0001e2e4(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *apuStack_48 [5];
  uint local_34;
  
  iVar1 = -(param_3 + 0xeU & 0xfffffff8);
  puVar4 = (undefined4 *)((int)apuStack_48 + iVar1 + 8);
  local_34 = param_1;
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0xffffffff) {
      uVar9 = 0xffffffff;
      uVar10 = 0xffffffff;
      apuStack_48[4] = (undefined4 *)((int)puVar4 + param_1);
      apuStack_48[3] = (undefined4 *)((int)param_2 + param_3);
      puVar7 = param_2;
      while( true ) {
        uVar2 = local_34;
        if (apuStack_48[4] <= puVar4) break;
        uVar5 = *(ushort *)(puVar4 + 4) + 7 & 0xfffffff8;
        puVar8 = (undefined4 *)((int)puVar7 + uVar5);
        if (apuStack_48[3] < puVar8) {
          *(undefined4 *)((int)apuStack_48 + iVar1) = 0;
          FUN_0001e620(uVar2,0,uVar9,uVar10);
          if (puVar7 == param_2) {
            puVar4 = (undefined4 *)FUN_00019aec();
            *puVar4 = 0x16;
            return 0xffffffff;
          }
          break;
        }
        uVar6 = puVar4[1];
        uVar9 = puVar4[2];
        uVar10 = puVar4[3];
        *puVar7 = *puVar4;
        puVar7[1] = uVar6;
        uVar6 = puVar4[3];
        puVar7[2] = puVar4[2];
        puVar7[3] = uVar6;
        *(short *)(puVar7 + 4) = (short)uVar5;
        *(undefined1 *)((int)puVar7 + 0x12) = *(undefined1 *)((int)puVar4 + 0x12);
        thunk_FUN_0001da00((int)puVar7 + 0x13,(int)puVar4 + 0x13,*(ushort *)(puVar4 + 4) - 0x13);
        puVar4 = (undefined4 *)((int)puVar4 + (uint)*(ushort *)(puVar4 + 4));
        puVar7 = puVar8;
      }
      param_1 = (int)puVar7 - (int)param_2;
    }
  }
  else {
    piVar3 = (int *)FUN_00019aec(param_1,puVar4);
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar3 = iVar1;
  }
  return param_1;
}


// ---- FUN_0001e428 @ 0001e428 ----

uint FUN_0001e428(ushort *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) == 0) {
    if (param_3 < 0) {
      param_3 = 0x7fffffff;
    }
    uVar2 = FUN_0001920c(*(undefined4 *)(param_1 + 2),param_2,param_3);
    if ((int)uVar2 < 1) {
      if (uVar2 == 0) {
        *param_1 = *param_1 | 4;
      }
      else {
        *param_1 = *param_1 | 8;
        uVar2 = uVar1 & 4;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ---- FUN_0001e480 @ 0001e480 ----

uint FUN_0001e480(ushort *param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_3;
  while( true ) {
    if (uVar5 == 0) {
      return param_3;
    }
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = 0x7fffffff;
    }
    iVar2 = FUN_00019380(*(undefined4 *)(param_1 + 2),param_2,uVar4);
    if (iVar2 < 0) break;
    param_2 = param_2 + iVar2;
    uVar5 = uVar5 - iVar2;
  }
  pcVar3 = *(char **)(param_1 + 4);
  uVar4 = *(int *)(param_1 + 6) - (int)pcVar3;
  *param_1 = *param_1 | 8;
  if (uVar4 != 0) {
    if (uVar5 <= uVar4) {
      uVar4 = uVar5;
    }
    do {
      cVar1 = *param_2;
      param_2 = param_2 + 1;
      *pcVar3 = cVar1;
      if ((cVar1 == '\n') && ((*param_1 & 0x100) != 0)) break;
      uVar4 = uVar4 - 1;
      pcVar3 = pcVar3 + 1;
    } while (uVar4 != 0);
    *(char **)(param_1 + 8) = pcVar3;
    uVar5 = uVar5 - ((int)pcVar3 - *(int *)(param_1 + 4));
  }
  return param_3 - uVar5;
}


// ---- FUN_0001e534 @ 0001e534 ----

void FUN_0001e534(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0001e428(param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)
                      );
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) + iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
  return;
}


// ---- FUN_0001e564 @ 0001e564 ----

uint FUN_0001e564(ushort *param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((param_2 & uVar1) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *param_1 = param_2 | uVar1;
      goto LAB_0001e58c;
    }
  }
  else {
LAB_0001e58c:
    uVar1 = *param_1;
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x40) == 0) {
LAB_0001e5e0:
        *param_1 = *param_1 | 1;
        return uVar1 & 0x10;
      }
      iVar3 = FUN_0001d2cc();
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
        *param_1 = *param_1 & 0xffbf;
        goto LAB_0001e5e0;
      }
      goto LAB_0001e5a4;
    }
  }
  puVar2 = (undefined4 *)FUN_00019aec();
  *puVar2 = 9;
LAB_0001e5a4:
  *param_1 = *param_1 | 8;
  return 0xffffffff;
}


// ---- FUN_0001e5fc @ 0001e5fc ----

int FUN_0001e5fc(int param_1,undefined4 param_2,int param_3)

{
  thunk_FUN_0001da00();
  return param_1 + param_3;
}


// ---- FUN_0001e620 @ 0001e620 ----

undefined8 FUN_0001e620(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  uint local_18;
  int iStack_14;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    uVar1 = param_1;
    if (param_1 == 0) goto LAB_0001e678;
  }
  else {
    piVar2 = (int *)FUN_00019aec(param_1,param_4,param_3,&local_18);
    *piVar2 = -param_1;
    uVar1 = 0xffffffff;
  }
  local_18 = uVar1;
  iStack_14 = (int)local_18 >> 0x1f;
LAB_0001e678:
  return CONCAT44(iStack_14,local_18);
}


