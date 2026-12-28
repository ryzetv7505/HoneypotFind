/*
 * Decompiled by Ghidra 11.4.3
 * Program: stager_85bbba6f.elf
 * Arch: ARM:LE:32:v8
 */

// ---------------------------------------------------------
// Function: FUN_000080c0 @ 000080c0
// ---------------------------------------------------------

uint FUN_000080c0(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_4 | param_2 << 0x10 | param_1 << 0x18 | param_3 << 8;
  return param_4 << 0x18 | param_3 << 0x10 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
}


// ---------------------------------------------------------
// Function: FUN_000080e4 @ 000080e4
// ---------------------------------------------------------

void FUN_000080e4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_224 [512];
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  undefined1 local_11 [5];
  
  local_22 = (undefined2)DAT_000081a4;
  local_24 = 2;
  local_11[0] = 4;
  local_20 = FUN_000080c0(0xa7,99,0,0xca);
  uVar1 = FUN_000081c0(DAT_000081a8,2,1,0);
  FUN_000081c0(DAT_000081ac,uVar1,&local_24,0x10);
  FUN_000081c0(4,uVar1,local_11,1);
  while (iVar2 = FUN_000081c0(3,uVar1,auStack_224,0x200), 0 < iVar2) {
    FUN_000081c0(4,1,auStack_224);
  }
  return;
}


// ---------------------------------------------------------
// Function: entry @ 000081b0
// ---------------------------------------------------------

void entry(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_224 [512];
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  undefined1 auStack_11 [5];
  
  uStack_22 = (undefined2)DAT_000081a4;
  uStack_24 = 2;
  auStack_11[0] = 4;
  uStack_20 = FUN_000080c0(0xa7,99,0,0xca);
  uVar1 = FUN_000081c0(DAT_000081a8,2,1,0);
  FUN_000081c0(DAT_000081ac,uVar1,&uStack_24,0x10);
  FUN_000081c0(4,uVar1,auStack_11,1);
  while (iVar2 = FUN_000081c0(3,uVar1,auStack_224,0x200), 0 < iVar2) {
    FUN_000081c0(4,1,auStack_224);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_000081c0 @ 000081c0
// ---------------------------------------------------------

uint FUN_000081c0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_r2;
  int extraout_r3;
  
  software_interrupt(0);
  if (param_2 < 0xfffff000) {
    return param_2;
  }
  iVar1 = thunk_EXT_FUN_ffff0fe0(param_2,param_3,*(undefined4 *)(DAT_00008218 + 0x8204),param_2);
  *(int *)(iVar1 + extraout_r2) = -extraout_r3;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: thunk_EXT_FUN_ffff0fe0 @ 00008220
// ---------------------------------------------------------

void thunk_EXT_FUN_ffff0fe0(void)

{
  (*(code *)&LAB_ffff0fe0)();
  return;
}


