/*
 * Decompiled by Ghidra 11.4.3
 * Program: stager_arm.elf
 * Arch: ARM:LE:32:v8
 */

// ---------------------------------------------------------
// Function: FUN_000080c0 @ 000080c0
// ---------------------------------------------------------

void FUN_000080c0(undefined4 param_1)

{
  FUN_00008290(1,param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000080e0 @ 000080e0
// ---------------------------------------------------------

void FUN_000080e0(undefined4 param_1)

{
  FUN_00008290(6,param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00008100 @ 00008100
// ---------------------------------------------------------

void FUN_00008100(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008290(DAT_0000812c,param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00008130 @ 00008130
// ---------------------------------------------------------

void FUN_00008130(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008290(4,param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0000815c @ 0000815c
// ---------------------------------------------------------

void FUN_0000815c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008290(3,param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00008188 @ 00008188
// ---------------------------------------------------------

void FUN_00008188(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008290(DAT_000081b4,param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000081b8 @ 000081b8
// ---------------------------------------------------------

void FUN_000081b8(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_a4 [128];
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined1 local_11 [5];
  
  FUN_000082c0(auStack_a4,0,0x80);
  local_20 = *DAT_00008280;
  local_22 = (undefined2)DAT_00008284;
  local_24 = 2;
  iVar1 = FUN_00008188(2,1,0);
  if (iVar1 == -1) {
    FUN_000080c0(1);
  }
  iVar2 = FUN_00008100(iVar1,&local_24,0x10);
  if (iVar2 < 0) {
    FUN_000080c0(-iVar2);
  }
  local_11[0] = 4;
  iVar4 = 1;
  iVar2 = iVar1;
  puVar3 = local_11;
  do {
    FUN_00008130(iVar2,puVar3,iVar4);
    iVar4 = FUN_0000815c(iVar1,auStack_a4,0x80);
    iVar2 = 1;
    puVar3 = auStack_a4;
  } while (0 < iVar4);
  FUN_000080e0(iVar1);
  FUN_000080c0(5);
  return;
}


// ---------------------------------------------------------
// Function: entry @ 00008288
// ---------------------------------------------------------

void entry(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_a4 [128];
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined1 auStack_11 [5];
  
  FUN_000082c0(auStack_a4,0,0x80);
  uStack_20 = *DAT_00008280;
  uStack_22 = (undefined2)DAT_00008284;
  uStack_24 = 2;
  iVar1 = FUN_00008188(2,1,0);
  if (iVar1 == -1) {
    FUN_000080c0(1);
  }
  iVar2 = FUN_00008100(iVar1,&uStack_24,0x10);
  if (iVar2 < 0) {
    FUN_000080c0(-iVar2);
  }
  auStack_11[0] = 4;
  iVar4 = 1;
  iVar2 = iVar1;
  puVar3 = auStack_11;
  do {
    FUN_00008130(iVar2,puVar3,iVar4);
    iVar4 = FUN_0000815c(iVar1,auStack_a4,0x80);
    iVar2 = 1;
    puVar3 = auStack_a4;
  } while (0 < iVar4);
  FUN_000080e0(iVar1);
  FUN_000080c0(5);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00008290 @ 00008290
// ---------------------------------------------------------

uint FUN_00008290(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (param_2 < 0xfffff000) {
    return param_2;
  }
  iVar1 = thunk_EXT_FUN_ffff0fe0(param_2,param_3,*(undefined4 *)(DAT_00008388 + 0x8374),param_2);
  *(int *)(iVar1 + extraout_r2) = -extraout_r3;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_000082c0 @ 000082c0
// ---------------------------------------------------------

void FUN_000082c0(uint *param_1,uint param_2,int param_3)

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
                    /* WARNING: Could not recover jumptable at 0x00008334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0000833c + (7 - iVar2) * 4))();
  return;
}


// ---------------------------------------------------------
// Function: thunk_EXT_FUN_ffff0fe0 @ 00008390
// ---------------------------------------------------------

void thunk_EXT_FUN_ffff0fe0(void)

{
  (*(code *)&LAB_ffff0fe0)();
  return;
}


