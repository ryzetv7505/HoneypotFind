/*
 * Decompilato con Ghidra 11.4.3
 * Programma: stub243e2c9f.bin
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// ---- FUN_004000a0 @ 004000a0 ----

uint FUN_004000a0(int param_1,uint param_2,uint param_3,uint param_4)

{
  return (param_2 & 0xff) << 0x10 | param_4 & 0xff | param_1 << 0x18 | (param_3 & 0xff) << 8;
}


// ---- FUN_004000c8 @ 004000c8 ----

void FUN_004000c8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  (*(code *)PTR_FUN_004404e0)(0x1006,3,&local_18);
  return;
}


// ---- FUN_00400114 @ 00400114 ----

void FUN_00400114(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_004404e0)(0xfa4,param_1,param_2,param_3);
  return;
}


// ---- FUN_0040013c @ 0040013c ----

void FUN_0040013c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_004404e0)(0xfa3,param_1,param_2,param_3);
  return;
}


// ---- FUN_00400164 @ 00400164 ----

void FUN_00400164(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  local_18 = param_1;
  local_14 = param_2;
  local_10 = param_3;
  (*(code *)PTR_FUN_004404e0)(0x1006,1,&local_18);
  return;
}


// ---- FUN_004001b0 @ 004001b0 ----

void FUN_004001b0(void)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  char local_130 [4];
  undefined2 local_12c;
  undefined2 local_12a;
  undefined4 local_128;
  undefined1 auStack_11c [260];
  
  iVar7 = 0;
  pcVar6 = PTR_Elf32_Ehdr_00440498 + 0x470;
  while (cVar1 = *pcVar6, pcVar6 = pcVar6 + 1, cVar1 != '\0') {
    iVar7 = iVar7 + 1;
  }
  local_12c = 2;
  local_12a = 0x50;
  local_128 = (*(code *)PTR_FUN_004404d8)(0x52,0x27,0x9b,0xa9);
  uVar5 = (*(code *)PTR_FUN_004404dc)(2,2,0);
  (*(code *)PTR_FUN_004404d0)(uVar5,&local_12c,0x10);
  (*(code *)PTR_FUN_004404d4)(uVar5,PTR_Elf32_Ehdr_00440498 + 0x478,iVar7 + 0x12);
  puVar2 = PTR_FUN_004404c4;
  uVar8 = 0;
  do {
    iVar7 = (*(code *)puVar2)(uVar5,local_130,1);
    puVar4 = PTR_FUN_004404d4;
    puVar3 = PTR_FUN_004404c4;
    if (iVar7 != 1) break;
    uVar8 = uVar8 << 8 | (int)local_130[0];
  } while (uVar8 != 0xd0a0d0a);
  while (iVar7 = (*(code *)puVar3)(uVar5,auStack_11c,0x100), 0 < iVar7) {
    (*(code *)puVar4)(1,auStack_11c,iVar7);
  }
  return;
}


// ---- entry @ 00400348 ----

void processEntry entry(void)

{
  (*(code *)PTR_FUN_004404c8)();
  return;
}


// ---- FUN_00400380 @ 00400380 ----

void FUN_00400380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5)

{
  syscall(0);
  if (param_5 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x004003e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_004404cc)(param_1,param_3,param_4);
  return;
}


// ---- FUN_0040040c @ 0040040c ----

undefined4 FUN_0040040c(void)

{
  undefined4 in_v0;
  undefined4 *puVar1;
  int unaff_gp;
  
  puVar1 = (undefined4 *)(**(code **)(unaff_gp + -0x7fc0))();
  *puVar1 = in_v0;
  return 0xffffffff;
}


// ---- FUN_00400450 @ 00400450 ----

undefined * FUN_00400450(void)

{
  return PTR_DAT_004404bc;
}


