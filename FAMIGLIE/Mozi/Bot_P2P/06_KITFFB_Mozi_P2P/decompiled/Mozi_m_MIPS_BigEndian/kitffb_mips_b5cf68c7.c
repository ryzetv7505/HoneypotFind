/*
 * Decompiled by Ghidra 11.4.3
 * Program: kitffb_mips_b5cf68c7.elf
 * Arch: MIPS:BE:32:default
 */

// ---------------------------------------------------------
// Function: entry @ 00420578
// ---------------------------------------------------------

/* WARNING: Instruction at (ram,0x00420634) overlaps instruction at (ram,0x00420630)
    */

int processEntry entry(void)

{
  bool bVar1;
  byte bVar2;
  byte *in_a0;
  int in_a1;
  byte *pbVar3;
  byte *in_a2;
  byte *pbVar4;
  int *in_a3;
  uint uVar5;
  int iVar6;
  uint in_t6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  
  FUN_00420900();
  pbVar3 = in_a0 + in_a1;
  *in_a3 = (int)in_a2;
  uVar5 = 1;
  do {
    while( true ) {
      iVar7 = 1;
      FUN_004206a8();
      bVar1 = in_t6 == 0;
      bVar2 = *in_a0;
      in_t6 = (uint)bVar2;
      if (bVar1) break;
      in_a0 = in_a0 + 1;
      *in_a2 = bVar2;
      in_a2 = in_a2 + 1;
    }
    do {
      iVar7 = iVar7 << 1;
      FUN_004206a8();
      iVar7 = iVar7 + in_t6;
      FUN_004206a8();
      bVar1 = in_t6 == 0;
      in_t6 = 2;
    } while (bVar1);
    if (iVar7 != 2) {
      in_t6 = (uint)*in_a0;
      uVar5 = (iVar7 + -3) * 0x100 + in_t6 + 1;
      in_a0 = in_a0 + 1;
      if (uVar5 == 0) {
        *in_a3 = (int)in_a2 - *in_a3;
        syscall(0);
        return (int)in_a0 - (int)pbVar3;
      }
    }
    uVar8 = uVar5;
    FUN_004206a8();
    iVar7 = in_t6 << 1;
    FUN_004206a8();
    iVar6 = iVar7 + in_t6 + -2;
    if (iVar7 + in_t6 == 0) {
      iVar6 = 1;
      do {
        iVar6 = iVar6 << 1;
        FUN_004206a8();
        iVar6 = iVar6 + in_t6;
        FUN_004206a8();
        bVar1 = in_t6 == 0;
        in_t6 = (uint)(uVar8 < 0xd01);
      } while (bVar1);
    }
    else {
      in_t6 = (uint)(uVar8 < 0xd01);
    }
    iVar7 = (iVar6 + 4) - in_t6;
    pbVar9 = in_a2 + -uVar8;
    pbVar4 = in_a2;
    do {
      bVar2 = *pbVar9;
      in_t6 = (uint)bVar2;
      iVar7 = iVar7 + -1;
      pbVar9 = pbVar9 + 1;
      in_a2 = pbVar4 + 1;
      *pbVar4 = bVar2;
      pbVar4 = in_a2;
    } while (iVar7 != 0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_004206a8 @ 004206a8
// ---------------------------------------------------------

void FUN_004206a8(void)

{
  int in_t1;
  int in_t5;
  
  if (in_t5 != in_t1) {
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_004207cc @ 004207cc
// ---------------------------------------------------------

undefined4 FUN_004207cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *unaff_s4;
  uint *puVar5;
  uint unaff_gp;
  code *unaff_s8;
  int local_20 [2];
  uint local_18;
  int local_14;
  
  syscall(0);
  iVar1 = *(int *)(unaff_s8 + -0xc);
  iVar4 = *unaff_s4;
  iVar3 = (int)unaff_s4 + (iVar4 - (int)(unaff_s8 + (-0xc - iVar1)));
  uVar2 = FUN_004208b8(0,iVar3,param_3,0x802);
  iVar3 = FUN_004208b8(uVar2,(iVar3 - iVar4) + unaff_s4[1]);
  iVar3 = iVar3 - (int)(unaff_s8 + (-0xc - iVar1));
  puVar5 = (uint *)((int)unaff_s4 + iVar3);
  local_18 = (uint)(unaff_s8 + iVar3) & unaff_gp;
  local_14 = (int)puVar5 + (iVar4 - local_18);
  local_20[0] = iVar4;
  (*unaff_s8)(unaff_s4 + 3,puVar5[1],puVar5,local_20);
  *puVar5 = *puVar5 | unaff_gp >> 9 & 0xffff;
  syscall(0);
  return 0x101d;
}


// ---------------------------------------------------------
// Function: FUN_004208b8 @ 004208b8
// ---------------------------------------------------------

undefined4 FUN_004208b8(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  syscall(0);
  if (param_4 == 0) {
    return 0xffa;
  }
  trap(0);
  do {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return 0xffa;
}


// ---------------------------------------------------------
// Function: FUN_004208e8 @ 004208e8
// ---------------------------------------------------------

void FUN_004208e8(int *param_1)

{
  int iVar1;
  
  do {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (iVar1 != 0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00420900 @ 00420900
// ---------------------------------------------------------

/* WARNING: Control flow encountered bad instruction data */

void FUN_00420900(void)

{
  int iVar1;
  int in_t0;
  int *unaff_s6;
  
  FUN_004208e8();
  FUN_004208e8();
  do {
    iVar1 = *unaff_s6;
    unaff_s6 = unaff_s6 + 2;
    if (iVar1 == in_t0) break;
  } while (iVar1 != 0);
  FUN_004207cc();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


