/*
 * Decompilato con Ghidra 11.4.3
 * Programma: stubc7ec2097.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- FUN_000080a0 @ 000080a0 ----

uint FUN_000080a0(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  
  uVar1 = param_4 | param_2 << 0x10 | param_1 << 0x18 | param_3 << 8;
  return param_4 << 0x18 | param_3 << 0x10 | (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18;
}


// ---- FUN_000080c4 @ 000080c4 ----

void FUN_000080c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008280(DAT_000080f0,param_1,param_2,param_3);
  return;
}


// ---- FUN_000080f4 @ 000080f4 ----

void FUN_000080f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008280(4,param_1,param_2,param_3);
  return;
}


// ---- FUN_00008120 @ 00008120 ----

void FUN_00008120(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008280(3,param_1,param_2,param_3);
  return;
}


// ---- FUN_0000814c @ 0000814c ----

void FUN_0000814c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00008280(DAT_00008178,param_1,param_2,param_3);
  return;
}


// ---- FUN_0000817c @ 0000817c ----

void FUN_0000817c(void)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_12c [256];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  byte local_19 [5];
  
  iVar6 = 0;
  iVar4 = DAT_0000826c;
  while( true ) {
    pcVar1 = (char *)(iVar4 + -1);
    iVar4 = iVar4 + 1;
    if (*pcVar1 == '\0') break;
    iVar6 = iVar6 + 1;
  }
  local_2c = 2;
  local_2a = 0x5000;
  local_28 = FUN_000080a0(0x52,0x27,0x9b,0xa9);
  uVar3 = FUN_0000814c(2,1,0);
  FUN_000080c4(uVar3,&local_2c,0x10);
  FUN_000080f4(uVar3,DAT_00008270,iVar6 + 0x12);
  uVar2 = DAT_00008274;
  uVar5 = 0;
  do {
    iVar4 = FUN_00008120(uVar3,local_19,1);
    if (iVar4 != 1) break;
    uVar5 = (uint)local_19[0] | uVar5 << 8;
  } while (uVar5 != uVar2);
  while (iVar4 = FUN_00008120(uVar3,auStack_12c,0x100), 0 < iVar4) {
    FUN_000080f4(1,auStack_12c);
  }
  return;
}


// ---- entry @ 00008278 ----

void entry(void)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_12c [256];
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  byte abStack_19 [5];
  
  iVar6 = 0;
  iVar4 = DAT_0000826c;
  while( true ) {
    pcVar1 = (char *)(iVar4 + -1);
    iVar4 = iVar4 + 1;
    if (*pcVar1 == '\0') break;
    iVar6 = iVar6 + 1;
  }
  uStack_2c = 2;
  uStack_2a = 0x5000;
  uStack_28 = FUN_000080a0(0x52,0x27,0x9b,0xa9);
  uVar3 = FUN_0000814c(2,1,0);
  FUN_000080c4(uVar3,&uStack_2c,0x10);
  FUN_000080f4(uVar3,DAT_00008270,iVar6 + 0x12);
  uVar2 = DAT_00008274;
  uVar5 = 0;
  do {
    iVar4 = FUN_00008120(uVar3,abStack_19,1);
    if (iVar4 != 1) break;
    uVar5 = (uint)abStack_19[0] | uVar5 << 8;
  } while (uVar5 != uVar2);
  while (iVar4 = FUN_00008120(uVar3,auStack_12c,0x100), 0 < iVar4) {
    FUN_000080f4(1,auStack_12c);
  }
  return;
}


// ---- FUN_00008280 @ 00008280 ----

uint FUN_00008280(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  
  software_interrupt(0);
  if (param_2 < 0xfffff000) {
    return param_2;
  }
  piVar1 = (int *)FUN_000082d0(param_2,param_3,param_4,param_5);
  *piVar1 = -param_2;
  return 0xffffffff;
}


// ---- FUN_000082d0 @ 000082d0 ----

int FUN_000082d0(void)

{
  return DAT_000082e4 + 0x82e0 + DAT_000082e8;
}


