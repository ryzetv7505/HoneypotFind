/*
 * Decompiled by Ghidra 11.4.3
 * Program: a7_unpacked.elf
 * Arch: ARM:LE:32:v8
 */

// ---------------------------------------------------------
// Function: FUN_00245eb4 @ 00245eb4
// ---------------------------------------------------------

void FUN_00245eb4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0024c3d4();
  if (iVar1 == 0) {
    puStack_18 = (undefined *)0x0;
    if (param_2 != 0) {
      uStack_14 = 0;
      puStack_18 = &DAT_00010ec4;
    }
    uStack_1c = param_1;
    FUN_0024c3ac(param_1,&uStack_1c);
                    /* WARNING: Subroutine does not return */
    FUN_00259da4(0);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00245f08 @ 00245f08
// ---------------------------------------------------------

void FUN_00245f08(int param_1)

{
  undefined4 local_1c;
  
  if (DAT_0026bee4 == 0) {
    FUN_0024dcb8(&DAT_0026bd68,0x80,&DAT_00010fe0,param_1);
    FUN_0024dcb8(&DAT_0026bde8,0x80,&DAT_00010fe0,param_1 + 0x80);
    FUN_0024dcb8(&DAT_0026be68,0x40,&DAT_00010fe0,param_1 + 0x100);
    if (DAT_0026bd68 != '\0') {
      DAT_0026bee4 = 1;
      FUN_00254054(&local_1c,0,&LAB_00246fc0,0);
      FUN_00254838(local_1c);
      return;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00246fe4 @ 00246fe4
// ---------------------------------------------------------

void FUN_00246fe4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0026beac;
  if (0 < DAT_0026beac) {
    iVar2 = FUN_0025a048();
    FUN_0024c16c(iVar1,param_1,iVar2 + 1,0x4000);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00247024 @ 00247024
// ---------------------------------------------------------

void FUN_00247024(int param_1)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  undefined1 *puVar16;
  ushort *puVar17;
  ushort *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  undefined4 unaff_r4;
  uint uVar23;
  uint unaff_r5;
  uint *puVar24;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 *puVar25;
  int unaff_r8;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 auStack_1010 [196];
  uint uStack_f4c;
  uint uStack_f48;
  char *pcStack_f44;
  undefined4 *puStack_f40;
  undefined4 *puStack_f3c;
  undefined4 *puStack_f38;
  uint uStack_f34;
  undefined1 ****ppppuStack_f30;
  undefined4 uStack_f2c;
  undefined2 *local_f28;
  undefined4 local_f24;
  char *local_f20;
  int local_f1c;
  uint local_f18;
  uint local_f14;
  uint local_f10;
  int local_f0c;
  undefined1 local_f08 [4];
  undefined1 auStack_f04 [2];
  undefined4 local_f02;
  undefined2 local_efe;
  undefined1 local_efc;
  undefined1 local_efb;
  undefined1 local_efa;
  undefined1 local_ef9;
  undefined1 local_ef8;
  byte local_ef7;
  undefined1 local_ef6;
  undefined1 local_ef5;
  undefined1 local_ef4;
  undefined1 local_ef3;
  byte local_ef2;
  undefined2 local_d08;
  undefined2 local_d06;
  uint local_d04;
  undefined4 local_d00;
  undefined4 local_cfc;
  int iStack_cf4;
  uint uStack_cf0;
  ushort *puStack_cec;
  undefined4 *puStack_ce8;
  int iStack_ce4;
  undefined4 *puStack_ce0;
  uint uStack_cdc;
  undefined1 ***pppuStack_cd8;
  undefined4 uStack_cd4;
  undefined4 *local_cd0;
  undefined4 uStack_ccc;
  uint local_cc8;
  int local_cc4;
  ushort local_cc0 [2];
  undefined1 local_cbc;
  undefined1 local_cbb;
  undefined1 local_cba;
  undefined1 local_cb9;
  undefined1 auStack_cb8 [1464];
  undefined4 local_700;
  ushort *puStack_6fc;
  undefined8 uStack_6f8;
  int iStack_6ec;
  uint *puStack_6e8;
  undefined4 *puStack_6e4;
  undefined1 *puStack_6e0;
  int iStack_6dc;
  undefined4 *puStack_6d8;
  uint uStack_6d4;
  undefined1 **ppuStack_6d0;
  undefined4 uStack_6cc;
  undefined8 *local_6c8;
  undefined4 uStack_6c4;
  undefined4 *local_6c0;
  int local_6bc;
  uint local_6b8;
  undefined1 auStack_6b4 [1500];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  undefined1 *puStack_b8;
  int iStack_b4;
  int iStack_b0;
  uint uStack_ac;
  undefined1 *puStack_a8;
  undefined4 uStack_a4;
  undefined2 *local_a0;
  undefined4 local_9c;
  uint *local_94;
  undefined4 *local_90;
  int local_8c;
  uint local_88;
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  undefined1 local_74;
  undefined4 local_73;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined2 uStack_6c;
  ushort local_6a;
  uint local_68;
  uint local_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  undefined1 uStack_5c;
  undefined1 local_5b;
  undefined1 local_5a;
  undefined1 local_59;
  ushort local_58;
  ushort local_56;
  undefined1 *local_54;
  ushort local_50;
  ushort uStack_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c [6];
  
  uVar3 = FUN_00248dfc();
  if (uVar3 == 0xffffffff) {
    iVar4 = FUN_00248ae0(param_1);
    if ((iVar4 != 0) && ((uint *)**(int **)(iVar4 + 0x10) != (uint *)0x0)) {
      uVar3 = *(uint *)**(int **)(iVar4 + 0x10);
      goto LAB_00247070;
    }
LAB_00247078:
    FUN_00253dc4(0);
  }
  else {
LAB_00247070:
    if (uVar3 == 0) goto LAB_00247078;
  }
  uVar5 = FUN_0024c300(2,3,6);
  if (uVar5 == 0xffffffff || (int)(uVar5 + 1) < 0 != SCARRY4(uVar5,1)) {
    DataMemoryBarrier(0xb);
    do {
      bVar1 = (bool)hasExclusiveAccess(0x26ca4c);
      uVar5 = unaff_r5;
    } while (!bVar1);
LAB_00247118:
    DAT_0026ca4c = DAT_0026ca4c + 1;
    DataMemoryBarrier(0xb);
    FUN_00253dc4(0);
  }
  else {
    local_3c[0] = 1;
    local_a0 = (undefined2 *)0x4;
    unaff_r4 = 0;
    iVar4 = FUN_0024c210(uVar5,0,3,local_3c);
    if (iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1)) {
      FUN_00259e84(uVar5);
      DataMemoryBarrier(0xb);
      do {
        bVar1 = (bool)hasExclusiveAccess(0x26ca4c);
      } while (!bVar1);
      goto LAB_00247118;
    }
  }
  local_4c = 2;
  local_80 = uVar5;
  local_44 = unaff_r4;
  local_40 = unaff_r4;
  local_4a = FUN_00248dec(*(undefined2 *)(param_1 + 0x100));
  local_48 = uVar3;
  if (DAT_0026ca50 == 0) {
    uVar27 = 0;
    uVar28 = 0;
    uVar29 = 0;
    uVar30 = 0;
    local_8c = (uVar3 >> 8 & 0xff00 | uVar3 >> 0x18) +
               ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10) >> 0x10);
    local_90 = &local_73;
    iVar4 = 0;
    unaff_r8 = 0xdf;
    local_94 = &local_68;
    local_88 = uVar3;
    local_84 = param_1;
LAB_002471c4:
    do {
      iVar8 = local_84;
      if (DAT_0026ca50 == 0) {
        uVar19 = 0;
        *(undefined4 *)((int)local_90 + 0x23) = 0;
        *local_90 = uVar27;
        local_90[1] = uVar28;
        local_90[4] = uVar29;
        local_90[5] = uVar30;
        local_90[4] = uVar27;
        local_90[5] = uVar28;
        local_90[8] = uVar29;
        local_90[9] = uVar30;
        iVar15 = *(int *)(param_1 + 0x110);
        *(undefined4 *)((int)local_90 + 0x1f) = 0;
        if (iVar15 != 0) {
          iVar15 = 0x10;
          do {
            uVar5 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
            uVar5 = uVar5 ^ uVar5 >> 0x11;
            uVar5 = uVar5 ^ uVar5 << 5;
            uVar21 = uVar5 % 0xdf;
            uVar5 = uVar5 ^ uVar5 << 0xd;
            uVar5 = uVar5 ^ uVar5 >> 0x11;
            uVar5 = uVar5 ^ uVar5 << 5;
            uVar19 = uVar5 ^ uVar5 << 0xd;
            uVar19 = uVar19 ^ uVar19 >> 0x11;
            uVar19 = uVar19 ^ uVar19 << 5;
            uVar6 = uVar19 ^ uVar19 << 0xd;
            uVar6 = uVar6 ^ uVar6 >> 0x11;
            DAT_0026bec0 = uVar6 ^ uVar6 << 5;
            if (uVar21 != 9 && uVar21 != 0x7e) {
              iVar22 = uVar21 + 1;
              uVar6 = uVar5 & 0xff;
              if (iVar22 != 0xa9 || uVar6 != 0xfe) {
                if (iVar22 == 0xac) {
                  unaff_r6 = uVar5 & 0xf0;
                }
                if ((iVar22 != 0xac || unaff_r6 != 0x10) && (iVar22 != 0xc0 || uVar6 != 0xa8)) {
                  uVar19 = DAT_0026bec0 +
                           (((DAT_0026bec0 >> 1) / 0x7f) * 0x80 - (DAT_0026bec0 >> 1) / 0x7f) * -2 +
                           1 | uVar6 << 0x10 | iVar22 * 0x1000000 | (uVar19 & 0xff) << 8;
                  goto LAB_002472d0;
                }
              }
            }
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
          uVar19 = 0xb16212c;
        }
LAB_002472d0:
        uVar6 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        local_74 = 0x45;
        uVar6 = uVar6 ^ uVar6 << 5;
        uVar5 = uVar6 ^ uVar6 << 0xd;
        uVar5 = uVar5 ^ uVar5 >> 0x11;
        DAT_0026bec0 = uVar5 ^ uVar5 << 5;
        local_54 = &LAB_00200250;
        uStack_6c = 0x640;
        uStack_6e = 0x40;
        local_73._1_2_ = 0x2800;
        uVar21 = *(uint *)(param_1 + 0x100);
        uVar6 = uVar6 % 0xfc00;
        uStack_5d = (undefined1)uVar21;
        uStack_6f = (undefined1)DAT_0026bec0;
        uStack_5e = (undefined1)(uVar21 >> 8);
        local_73._3_1_ = (undefined1)(DAT_0026bec0 >> 8);
        local_5b = (undefined1)(DAT_0026bec0 >> 0x10);
        uStack_60 = (undefined1)(uVar6 + 0x400 >> 8);
        local_7c = DAT_0026bec0 & 0xffff;
        uStack_5c = (undefined1)(DAT_0026bec0 >> 0x18);
        uStack_5f = (undefined1)uVar6;
        for (uVar5 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10) >> 0x10) +
                     (DAT_0026bec0 & 0xffff) + (uVar19 >> 8 & 0xff00 | uVar19 >> 0x18) + local_8c +
                     0xc52e; uVar5 >> 0x10 != 0; uVar5 = (uVar5 >> 0x10) + (uVar5 & 0xffff)) {
        }
        local_6a = (ushort)((~uVar5 & 0xff) << 8) | (ushort)(~uVar5 >> 8) & 0xff;
        unaff_r7 = (undefined1 *)(uint)uStack_4e;
        uVar23 = *local_94;
        uVar26 = local_94[1];
        uVar5 = (uint)local_50;
        unaff_r6 = (uint)local_58;
        for (uVar6 = (uVar26 >> 8 & 0xff00 | uVar26 >> 0x18) +
                     ((uVar26 << 0x10) >> 0x18 | (uVar26 & 0xff) << 8) +
                     (uVar23 >> 8 & 0xff00 | uVar23 >> 0x18) +
                     ((uVar23 << 0x18 | (uVar23 >> 8 & 0xff) << 0x10) >> 0x10) +
                     (uVar6 + 0x400 & 0xff00 | uVar6 & 0xff) + (uVar21 & 0xffff) +
                     (DAT_0026bec0 >> 0x10 & 0xff | (DAT_0026bec0 >> 0x18) << 8) + local_7c +
                     ((unaff_r6 << 0x18 | (uint)(local_58 >> 8) << 0x10) >> 0x10) +
                     (((uint)local_56 << 0x18 | (uint)(local_56 >> 8) << 0x10) >> 0x10) +
                     ((uVar5 << 0x18 | (uint)(local_50 >> 8) << 0x10) >> 0x10) +
                     (((int)unaff_r7 << 0x18 | (uint)(uStack_4e >> 8) << 0x10) >> 0x10) + 0x701c;
            uVar6 >> 0x10 != 0; uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff)) {
        }
        local_a0 = &local_4c;
        local_50 = (ushort)((~uVar6 & 0xff) << 8) | (ushort)(~uVar6 >> 8) & 0xff;
        local_9c = 0x10;
        local_78 = iVar4;
        local_68 = uVar19;
        local_64 = uVar3;
        local_5a = local_73._3_1_;
        local_59 = uStack_6f;
        iVar4 = FUN_0024c1cc(local_80,&local_74,0x28,0);
        DataMemoryBarrier(0xb);
        piVar13 = &DAT_0026ca4c;
        if (0 < iVar4) {
          piVar13 = &DAT_0026ca48;
        }
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = *piVar13 + 1;
        DataMemoryBarrier(0xb);
        iVar4 = local_78 + 1;
        param_1 = iVar8;
        uVar3 = local_88;
        if (iVar4 != 0x40) goto LAB_002471c4;
      }
      unaff_r4 = 0x25e22709;
      iVar4 = 0;
    } while (DAT_0026ca50 == 0);
  }
  FUN_00259e84(local_80);
  puVar7 = (undefined4 *)FUN_00253dc4(0);
  uStack_a4 = 0x247530;
  uStack_c4 = unaff_r4;
  uStack_c0 = uVar5;
  uStack_bc = unaff_r6;
  puStack_b8 = unaff_r7;
  iStack_b4 = unaff_r8;
  iStack_b0 = param_1;
  uStack_ac = uVar3;
  puStack_a8 = &stack0xfffffff8;
  uVar5 = FUN_00248dfc();
  if (uVar5 == 0xffffffff) {
    iVar4 = FUN_00248ae0(puVar7);
    if ((iVar4 != 0) && ((uint *)**(int **)(iVar4 + 0x10) != (uint *)0x0)) {
      uVar5 = *(uint *)**(int **)(iVar4 + 0x10);
      goto LAB_00247574;
    }
LAB_0024757c:
    uVar5 = FUN_00253dc4(0);
  }
  else {
LAB_00247574:
    if (uVar5 == 0) goto LAB_0024757c;
  }
  puVar24 = (uint *)0x2;
  local_6bc = FUN_0024c300(2,2,0x11);
  if (local_6bc == -1 || local_6bc + 1 < 0 != SCARRY4(local_6bc,1)) {
    DataMemoryBarrier(0xb);
    do {
      bVar1 = (bool)hasExclusiveAccess(0x26ca4c);
    } while (!bVar1);
    DataMemoryBarrier(0xb);
    DAT_0026ca4c = DAT_0026ca4c + 1;
    FUN_00253dc4(0);
  }
  uStack_d0 = 0;
  iVar8 = puVar7[0x43];
  local_d8 = (ulonglong)uVar5 << 0x20;
  local_d8 = CONCAT62(local_d8._2_6_,2);
  iVar4 = iVar8;
  if (0x5bf < iVar8) {
    iVar4 = 0x5c0;
  }
  if (iVar8 < 0x40) {
    iVar4 = 0x400;
  }
  if (DAT_0026ca50 == 0) {
    unaff_r7 = auStack_6b4;
    puVar24 = &local_6b8;
    unaff_r8 = 0;
    local_6c0 = puVar7;
LAB_0024763c:
    do {
      if (DAT_0026ca50 == 0) {
        if (puVar7[0x44] == 0) {
          uVar5 = puVar7[0x40];
        }
        else {
          uVar3 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          DAT_0026bec0 = uVar3 ^ uVar3 << 5;
          uVar5 = (uint)((ulonglong)DAT_0026bec0 * 0x800080008001 >> 0x2f) + 1;
        }
        uVar3 = DAT_0026bec0;
        uVar2 = FUN_00248dec(uVar5 & 0xffff);
        local_d8._0_4_ = CONCAT22(uVar2,(undefined2)local_d8);
        uVar5 = DAT_0026bec0;
        if (0 < iVar4) {
          iVar15 = 0;
          iVar8 = iVar4;
          do {
            uVar3 = uVar3 ^ uVar3 << 0xd;
            uVar3 = uVar3 ^ uVar3 >> 0x11;
            iVar22 = 4;
            if (iVar8 < 4) {
              iVar22 = iVar8;
            }
            uVar3 = uVar3 ^ uVar3 << 5;
            local_6b8 = uVar3;
            FUN_0025a3c8(unaff_r7 + iVar15,puVar24,iVar22);
            iVar15 = iVar15 + 4;
            iVar8 = iVar8 + -4;
            puVar7 = local_6c0;
            uVar5 = uVar3;
          } while (iVar15 < iVar4);
        }
        DAT_0026bec0 = uVar5;
        local_6c8 = &local_d8;
        uStack_6c4 = 0x10;
        iVar8 = FUN_0024c1cc(local_6bc,unaff_r7,iVar4,0);
        DataMemoryBarrier(0xb);
        piVar13 = &DAT_0026ca4c;
        if (0 < iVar8) {
          piVar13 = &DAT_0026ca48;
        }
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = *piVar13 + 1;
        unaff_r8 = unaff_r8 + 1;
        DataMemoryBarrier(0xb);
        if (unaff_r8 != 0x40) goto LAB_0024763c;
      }
      unaff_r8 = 0;
    } while (DAT_0026ca50 == 0);
  }
  FUN_00259e84(local_6bc);
  iVar8 = FUN_00253dc4(0);
  uStack_6cc = 0x247784;
  puStack_6e4 = &DAT_0026ca50;
  iStack_6ec = iVar4;
  puStack_6e8 = puVar24;
  puStack_6e0 = unaff_r7;
  iStack_6dc = unaff_r8;
  puStack_6d8 = puVar7;
  uStack_6d4 = uVar3;
  ppuStack_6d0 = &puStack_a8;
  puVar9 = (ushort *)FUN_00248dfc();
  if (puVar9 == (ushort *)0xffffffff) {
    iVar15 = FUN_00248ae0(iVar8);
    if ((iVar15 != 0) && ((undefined4 *)**(undefined4 **)(iVar15 + 0x10) != (undefined4 *)0x0)) {
      puVar9 = *(ushort **)**(undefined4 **)(iVar15 + 0x10);
      goto LAB_002477c8;
    }
LAB_002477d0:
    puVar9 = (ushort *)FUN_00253dc4(0);
  }
  else {
LAB_002477c8:
    if (puVar9 == (ushort *)0x0) goto LAB_002477d0;
  }
  local_cc4 = FUN_0024c300(2,3,1);
  if (local_cc4 == -1 || local_cc4 + 1 < 0 != SCARRY4(local_cc4,1)) {
    DataMemoryBarrier(0xb);
    do {
      bVar1 = (bool)hasExclusiveAccess(0x26ca4c);
    } while (!bVar1);
    DataMemoryBarrier(0xb);
    DAT_0026ca4c = DAT_0026ca4c + 1;
    FUN_00253dc4(0);
  }
  uStack_6f8 = 0;
  uVar5 = *(uint *)(iVar8 + 0x10c);
  _local_700 = CONCAT44(puVar9,2);
  puVar25 = &DAT_0026ca50;
  local_cc8 = uVar5;
  if (0x5bf < (int)uVar5) {
    local_cc8 = 0x5c0;
  }
  uVar19 = local_cc8;
  if ((int)uVar5 < 0x20) {
    uVar19 = 0x578;
  }
  if (DAT_0026ca50 == 0) {
    puVar9 = local_cc0;
    unaff_r8 = 0;
    puVar7 = &DAT_0026bec0;
    uVar3 = 0x80008001;
LAB_0024789c:
    do {
      if (DAT_0026ca50 == 0) {
        FUN_0025a0e4(puVar9,0,uVar19);
        local_cc0[0]._0_1_ = 8;
        uVar5 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
        uVar5 = uVar5 ^ uVar5 >> 0x11;
        uVar5 = uVar5 ^ uVar5 << 5;
        uVar6 = uVar5 ^ uVar5 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        DAT_0026bec0 = uVar6 ^ uVar6 << 5;
        iVar4 = (int)((ulonglong)DAT_0026bec0 * 0x80008001 >> 0x20);
        iVar8 = uVar5 % 0xffff + 1;
        local_cbb = (char)iVar8;
        iVar15 = uVar19 - 8;
        local_cbc = (char)((uint)iVar8 >> 8);
        iVar8 = DAT_0026bec0 % 0xffff + 1;
        local_cb9 = (char)iVar8;
        local_cba = (char)((uint)iVar8 >> 8);
        puVar16 = auStack_cb8;
        if ((int)uVar19 < 9) {
          uVar5 = 0;
          puVar18 = puVar9;
          uVar6 = local_cc8;
          if (1 < (int)uVar19) goto LAB_00247964;
        }
        else {
          do {
            uVar5 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
            iVar15 = iVar15 + -1;
            uVar5 = uVar5 ^ uVar5 >> 0x11;
            DAT_0026bec0 = uVar5 ^ uVar5 << 5;
            *puVar16 = (char)DAT_0026bec0;
            puVar16 = puVar16 + 1;
          } while (iVar15 != 0);
LAB_00247964:
          uVar5 = 0;
          puVar17 = local_cc0;
          uVar21 = uVar19;
          do {
            uVar5 = uVar5 + (((uint)*puVar17 << 0x18 | (uint)(*puVar17 >> 8) << 0x10) >> 0x10);
            bVar1 = 3 < uVar21;
            puVar18 = puVar17 + 1;
            puVar17 = puVar17 + 1;
            uVar6 = uVar21 - 2;
            uVar21 = uVar21 - 2;
          } while (bVar1);
        }
        if (uVar6 == 1) {
          uVar5 = uVar5 + (uint)(byte)*puVar18 * 0x100;
        }
        for (; uVar5 >> 0x10 != 0; uVar5 = (uVar5 >> 0x10) + (uVar5 & 0xffff)) {
        }
        local_cc0[1] = (ushort)((~uVar5 & 0xff) << 8) | (ushort)(~uVar5 >> 8) & 0xff;
        local_cd0 = &local_700;
        uStack_ccc = 0x10;
        iVar8 = FUN_0024c1cc(local_cc4,puVar9,uVar19,0);
        DataMemoryBarrier(0xb);
        piVar13 = &DAT_0026ca4c;
        if (0 < iVar8) {
          piVar13 = &DAT_0026ca48;
        }
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = *piVar13 + 1;
        unaff_r8 = unaff_r8 + 1;
        DataMemoryBarrier(0xb);
        if (unaff_r8 != 0x40) goto LAB_0024789c;
      }
      unaff_r8 = 0;
    } while (DAT_0026ca50 == 0);
  }
  FUN_00259e84(local_cc4);
  pcVar10 = (char *)FUN_00253dc4(0);
  uStack_cd4 = 0x247a2c;
  puStack_ce8 = &DAT_0026ca50;
  iStack_cf4 = iVar4;
  uStack_cf0 = uVar19;
  puStack_cec = puVar9;
  iStack_ce4 = unaff_r8;
  puStack_ce0 = puVar7;
  uStack_cdc = uVar3;
  pppuStack_cd8 = &ppuStack_6d0;
  uVar5 = FUN_00248dfc();
  if (uVar5 == 0xffffffff) {
    iVar4 = FUN_00248ae0(pcVar10);
    if ((iVar4 != 0) && ((uint *)**(undefined4 **)(iVar4 + 0x10) != (uint *)0x0)) {
      uVar5 = *(uint *)**(undefined4 **)(iVar4 + 0x10);
      goto LAB_00247a6c;
    }
  }
  else {
LAB_00247a6c:
    if (uVar5 != 0) goto LAB_00247a7c;
  }
  uVar5 = FUN_00253dc4(0);
LAB_00247a7c:
  uVar19 = 2;
  local_f1c = FUN_0024c300(2,2,0x11);
  if (local_f1c == -1 || local_f1c + 1 < 0 != SCARRY4(local_f1c,1)) {
    DataMemoryBarrier(0xb);
    do {
      bVar1 = (bool)hasExclusiveAccess(0x26ca4c);
    } while (!bVar1);
    DataMemoryBarrier(0xb);
    DAT_0026ca4c = DAT_0026ca4c + 1;
    FUN_00253dc4(0);
  }
  local_d08 = 2;
  local_cfc = 0;
  local_d00 = 0;
  local_d06 = FUN_00248dec(0x35);
  local_d04 = uVar5;
  if (DAT_0026ca50 == 0) {
    iVar4 = 0;
    local_f20 = pcVar10 + 0x80;
LAB_00247b24:
    do {
      if (DAT_0026ca50 == 0) {
        local_f02 = 0;
        local_efe = 0;
        uVar5 = DAT_0026bec0 ^ DAT_0026bec0 << 0xd;
        uVar5 = uVar5 ^ uVar5 >> 0x11;
        uVar5 = uVar5 ^ uVar5 << 5;
        uVar6 = uVar5 ^ uVar5 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        uVar6 = uVar6 ^ uVar6 << 5;
        uVar21 = uVar6 ^ uVar6 << 0xd;
        uVar21 = uVar21 ^ uVar21 >> 0x11;
        uVar21 = uVar21 ^ uVar21 << 5;
        uVar19 = uVar21 ^ uVar21 << 0xd;
        uVar19 = uVar19 ^ uVar19 >> 0x11;
        uVar19 = uVar19 ^ uVar19 << 5;
        local_f14 = uVar19 ^ uVar19 << 0xd;
        local_f14 = local_f14 ^ local_f14 >> 0x11;
        local_f14 = local_f14 ^ local_f14 << 5;
        uVar23 = local_f14 ^ local_f14 << 0xd;
        uVar23 = uVar23 ^ uVar23 >> 0x11;
        uVar23 = uVar23 ^ uVar23 << 5;
        uVar26 = uVar23 ^ uVar23 << 0xd;
        uVar26 = uVar26 ^ uVar26 >> 0x11;
        uVar26 = uVar26 ^ uVar26 << 5;
        uVar11 = uVar26 ^ uVar26 << 0xd;
        uVar11 = uVar11 ^ uVar11 >> 0x11;
        uVar11 = uVar11 ^ uVar11 << 5;
        uVar12 = uVar11 ^ uVar11 << 0xd;
        uVar12 = uVar12 ^ uVar12 >> 0x11;
        uVar12 = uVar12 ^ uVar12 << 5;
        uVar20 = uVar12 ^ uVar12 << 0xd;
        uVar20 = uVar20 ^ uVar20 >> 0x11;
        uVar20 = uVar20 ^ uVar20 << 5;
        uVar3 = uVar20 ^ uVar20 << 0xd;
        uVar3 = uVar3 ^ uVar3 >> 0x11;
        DAT_0026bec0 = uVar3 ^ uVar3 << 5;
        stack0xfffff0fa = 0x1000001;
        local_efc = 10;
        uVar3 = 0x4ec4ec4f;
        iVar8 = uVar5 % 0xffff + 1;
        local_f08[1] = (undefined1)iVar8;
        local_f08[0] = (undefined1)((uint)iVar8 >> 8);
        local_efb = (&DAT_00010e8c)[uVar6 % 0x1a];
        local_efa = (&DAT_00010e8c)[uVar21 % 0x1a];
        local_ef2 = (&DAT_00010e8c)[DAT_0026bec0 % 0x1a];
        local_f18 = (uint)local_ef2;
        local_ef3 = (&DAT_00010e8c)[uVar20 % 0x1a];
        local_ef4 = (&DAT_00010e8c)[uVar12 % 0x1a];
        local_ef5 = (&DAT_00010e8c)[uVar11 % 0x1a];
        local_ef6 = (&DAT_00010e8c)[uVar26 % 0x1a];
        local_ef7 = (&DAT_00010e8c)[uVar23 % 0x1a];
        puVar25 = (undefined4 *)(uint)local_ef7;
        uVar5 = (uint)((ulonglong)uVar19 * 0x4ec4ec4f >> 0x20);
        local_ef8 = (&DAT_00010e8c)[local_f14 % 0x1a];
        local_ef9 = (&DAT_00010e8c)[uVar19 % 0x1a];
        pcVar10 = local_f20;
        if (*local_f20 == '\0') {
          pcVar10 = &DAT_000110b6;
        }
        iVar8 = 0x17;
        cVar14 = *pcVar10;
        local_f10 = uVar19;
        local_f0c = iVar4;
        if (cVar14 != '\0') {
          uVar3 = 0x1ba;
          do {
            puVar25 = (undefined4 *)0x0;
            do {
              if ((cVar14 == '.') || ((undefined4 *)0x3e < puVar25)) {
                if (puVar25 == (undefined4 *)0x0) goto LAB_00247db8;
                uVar5 = (uint)(cVar14 == '.');
                goto LAB_00247d84;
              }
              puVar7 = (undefined4 *)((int)puVar25 + 1);
              cVar14 = pcVar10[(int)puVar25 + 1];
              puVar25 = puVar7;
            } while (cVar14 != '\0');
            uVar5 = 0;
LAB_00247d84:
            uVar19 = iVar8 + 1;
            local_f08[iVar8] = (char)puVar25;
            FUN_0025a3c8(local_f08 + uVar19,pcVar10,puVar25);
            iVar8 = (int)puVar25 + uVar19;
            pcVar10 = pcVar10 + uVar5 + (int)puVar25;
            cVar14 = *pcVar10;
          } while ((cVar14 != '\0') && (iVar8 < 0x1ba));
        }
LAB_00247db8:
        *(undefined4 *)(local_f08 + iVar8) = 0x10000;
        auStack_f04[iVar8] = 1;
        local_f28 = &local_d08;
        local_f24 = 0x10;
        iVar4 = FUN_0024c1cc(local_f1c,local_f08,iVar8 + 5,0);
        DataMemoryBarrier(0xb);
        piVar13 = &DAT_0026ca4c;
        if (0 < iVar4) {
          piVar13 = &DAT_0026ca48;
        }
        do {
          bVar1 = (bool)hasExclusiveAccess(piVar13);
        } while (!bVar1);
        *piVar13 = *piVar13 + 1;
        DataMemoryBarrier(0xb);
        iVar4 = local_f0c + 1;
        if (iVar4 != 0x40) goto LAB_00247b24;
      }
      puVar7 = (undefined4 *)local_f08;
      iVar4 = 0;
    } while (DAT_0026ca50 == 0);
  }
  FUN_00259e84(local_f1c);
  FUN_00253dc4(0);
  uStack_f2c = 0x247e48;
  puStack_f3c = &DAT_0026ca50;
  uStack_f4c = uVar5;
  uStack_f48 = uVar19;
  pcStack_f44 = pcVar10;
  puStack_f40 = puVar25;
  puStack_f38 = puVar7;
  uStack_f34 = uVar3;
  ppppuStack_f30 = &pppuStack_cd8;
  if (DAT_0026c928 != 0) goto LAB_00247ec0;
  do {
    FUN_0024dcb8(auStack_1010,0xc0,&DAT_0001124d,&DAT_00011201,DAT_0026ca54,DAT_0026ca48,
                 DAT_0026ca4c);
    FUN_00246fe4(auStack_1010);
    FUN_00253dc4(0);
LAB_00247ec0:
    iVar4 = 0;
    do {
      FUN_002557f4(2);
      iVar8 = DAT_0026ca48;
      FUN_0024dcb8(auStack_1010,0xc0,&DAT_00010f1c,&DAT_00011201,DAT_0026ca54,DAT_0026ca48,
                   DAT_0026ca4c,DAT_0026ca50,(uint)(DAT_0026ca48 - iVar4) >> 1);
      iVar4 = DAT_0026beac;
      if (0 < DAT_0026beac) {
        iVar15 = FUN_0025a048(auStack_1010);
        FUN_0024c16c(iVar4,auStack_1010,iVar15 + 1,0x4000);
      }
      iVar4 = iVar8;
    } while (DAT_0026c928 != 0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00247f8c @ 00247f8c
// ---------------------------------------------------------

byte * FUN_00247f8c(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 *puVar8;
  uint *puVar9;
  int iVar10;
  undefined **ppuVar11;
  int *piVar12;
  uint uVar13;
  undefined **ppuVar14;
  uint uVar15;
  int *piVar16;
  int *unaff_r5;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint unaff_r6;
  uint uVar20;
  int iVar21;
  int unaff_r7;
  byte *unaff_r8;
  byte *pbVar22;
  int *unaff_r9;
  int unaff_r10;
  byte *pbVar23;
  bool bVar24;
  undefined *puVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  byte abStack_250 [8];
  undefined *apuStack_248 [3];
  undefined1 auStack_23c [4];
  int iStack_238;
  undefined4 uStack_234;
  uint uStack_1f4;
  byte *pbStack_1e0;
  undefined4 *puStack_1d8;
  uint uStack_1d4;
  int *piStack_1d0;
  uint in_stack_fffffe34;
  byte *pbStack_1c8;
  uint uStack_1c4;
  int in_stack_fffffe40;
  byte *pbStack_1bc;
  undefined **ppuStack_1b8;
  int *in_stack_fffffe4c;
  byte *in_stack_fffffe50;
  byte *pbStack_1ac;
  byte *pbStack_1a8;
  undefined4 uStack_1a4;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_18c;
  undefined *puStack_188;
  undefined4 uStack_184;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined *puStack_f8;
  undefined4 uStack_f4;
  byte abStack_f0 [4];
  undefined *puStack_ec;
  undefined4 uStack_e8;
  undefined4 auStack_e4 [2];
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  byte *local_28;
  uint local_24;
  
  if ((0xfa < param_1) ||
     (pbVar4 = (byte *)(int)*(short *)(&DAT_002349f0 + param_1 * 2), pbVar4 == (byte *)0x0)) {
    puVar5 = (undefined4 *)FUN_00248774();
    *puVar5 = 0x16;
    pbVar4 = (byte *)0xffffffff;
switchD_00248040_default:
    return pbVar4;
  }
  if (pbVar4 != (byte *)0xfffffffe && (int)(pbVar4 + 2) < 0 == SCARRY4((int)pbVar4,2)) {
    return pbVar4;
  }
  if (param_1 == 4 || param_1 == 1) {
    FUN_0024895c((uint)pbVar4 & 0x3fff,&local_28);
    pbVar4 = (byte *)0x7fffffff;
    if (local_28 < (byte *)0x7fffffff) {
      pbVar4 = local_28;
    }
    if (local_24 != 0) {
      pbVar4 = (byte *)0x7fffffff;
    }
    if (((uint)local_28 & local_24) != 0xffffffff) {
      return pbVar4;
    }
    return (byte *)0xffffffff;
  }
  ppuVar11 = (undefined **)(((uint)pbVar4 & 0xff) - 1);
  bVar24 = ppuVar11 == (undefined **)0xc;
  ppuVar14 = &switchD_00248040::switchdataD_00248044;
  pbVar6 = (byte *)0x31069;
  pbVar22 = unaff_r8;
  piVar12 = unaff_r9;
  switch(ppuVar11) {
  case (undefined **)0x0:
    *(undefined1 *)(unaff_r9 + 2) = 0x44;
    *unaff_r9 = 2;
    unaff_r9[1] = 0;
    pbVar6 = (byte *)0x1;
    *(undefined1 *)((int)unaff_r9 + 0xb) = 1;
    *(undefined2 *)((int)unaff_r9 + 9) = 0;
    unaff_r9[3] = 0;
    unaff_r9[4] = 0;
    unaff_r9[5] = 0;
    unaff_r9[6] = 0;
    if (unaff_r8 == (byte *)0x2) break;
    unaff_r9[7] = 10;
    *(undefined1 *)((int)unaff_r9 + 0x33) = 1;
    unaff_r9[0xd] = (int)ppuVar11;
    unaff_r9[8] = 0;
    unaff_r9[9] = 0;
    unaff_r9[10] = 0;
    unaff_r9[0xb] = 0;
    ppuVar14 = (undefined **)((int)unaff_r9 + 0x2f);
  case (undefined **)0x4:
  case (undefined **)0xa:
    *ppuVar14 = (undefined *)ppuVar11;
    pbVar6 = pbVar6 + 1;
    break;
  case (undefined **)0x1:
switchD_00248040_caseD_1:
    unaff_r8 = in_stack_fffffe50;
    unaff_r6 = in_stack_fffffe34;
    unaff_r5 = unaff_r9;
    pbVar4 = pbVar6 + 1;
    do {
      pbVar6 = (byte *)FUN_00256858(pbVar4);
      unaff_r9 = in_stack_fffffe4c;
      if (pbVar6 != (byte *)0x0) {
        unaff_r9 = unaff_r5;
        in_stack_fffffe34 = unaff_r6;
        in_stack_fffffe50 = unaff_r8;
        if (((4 < pbVar6[-1] - 9) && (pbVar6[-1] != 0x20)) ||
           (ppuVar11 = (undefined **)(pbVar6[param_1] - 9), (undefined **)0x17 < ppuVar11))
        goto switchD_00248040_caseD_1;
        ppuVar14 = (undefined **)0x1f;
        param_4 = 1;
switchD_00248040_caseD_2:
        bVar24 = (((uint)ppuVar14 & 0xffff | 0x800000) & param_4 << ((uint)ppuVar11 & 0xff)) == 0;
switchD_00248040_caseD_3:
        piVar12 = unaff_r9;
        if (bVar24) goto switchD_00248040_caseD_1;
switchD_00248040_caseD_9:
        unaff_r8 = in_stack_fffffe50;
        unaff_r9 = in_stack_fffffe4c;
        unaff_r10 = in_stack_fffffe40;
        unaff_r6 = in_stack_fffffe34;
        unaff_r5 = piVar12;
        pbVar4 = pbVar22;
        pbVar6 = pbStack_1c8;
        pbVar23 = pbStack_1ac;
        while( true ) {
          uVar15 = *pbVar4 - 9;
          if (((uVar15 < 0x18) && ((1 << (uVar15 & 0xff) & 0x80001fU) != 0)) || (*pbVar4 == 0))
          break;
          pbVar6 = pbVar6 + 1;
          pbVar23 = pbVar23 + 1;
          pbVar4 = pbVar4 + 1;
        }
        *pbVar4 = 0;
        iVar7 = FUN_00249edc(unaff_r9 + (int)pbStack_1a8 * 7,pbVar22,unaff_r8);
        param_1 = uStack_1c4;
        in_stack_fffffe40 = unaff_r10;
        if (iVar7 != 0) {
          if (iVar7 == 1) {
            pbStack_1a8 = pbStack_1a8 + 1;
          }
          else {
            pbStack_1bc = (byte *)0xfffffffb;
          }
          if (ppuStack_1b8 == (undefined **)0x0) {
            for (; (uVar15 = (uint)*pbVar23, uVar15 - 9 < 5 || (uVar15 == 0x20));
                pbVar23 = pbVar23 + 1) {
              pbVar6 = pbVar6 + 1;
            }
            iVar7 = 0;
            while (((0x17 < uVar15 - 9 || ((1 << (uVar15 - 9 & 0xff) & 0x80001fU) == 0)) &&
                   (uVar15 != 0))) {
              iVar7 = iVar7 + 1;
              uVar15 = (uint)*pbVar6;
              pbVar6 = pbVar6 + 1;
            }
            pbVar23[iVar7] = 0;
            iVar10 = FUN_00249b48(pbVar23);
            if (iVar10 != 0) {
              FUN_0025a3c8(unaff_r10,pbVar23,iVar7 + 1);
            }
            ppuStack_1b8 = (undefined **)(uint)(iVar10 != 0);
            unaff_r5 = piStack_1d0;
          }
          else {
            ppuStack_1b8 = (undefined **)0x1;
          }
        }
      }
      iVar7 = FUN_0024d4b4(pbVar22,0x200,unaff_r5);
      if ((0x2f < (int)pbStack_1a8) || (iVar7 == 0)) {
        FUN_0024d318(unaff_r5);
        if (pbStack_1a8 != (byte *)0x0) {
          pbStack_1bc = pbStack_1a8;
        }
        pbVar6 = pbStack_1bc;
        if (pbStack_1bc != (byte *)0x0) goto LAB_00248ff0;
        goto LAB_00249814;
      }
LAB_00249110:
      puVar8 = (undefined2 *)FUN_00256930(pbVar22,0x23);
      pbVar4 = pbStack_1ac;
      in_stack_fffffe4c = unaff_r9;
      if (puVar8 != (undefined2 *)0x0) {
        *puVar8 = 10;
      }
    } while( true );
  case (undefined **)0x2:
    goto switchD_00248040_caseD_2;
  case (undefined **)0x3:
    goto switchD_00248040_caseD_3;
  case (undefined **)0x5:
  case (undefined **)0x6:
    goto switchD_00248040_caseD_5;
  case (undefined **)0x9:
    goto switchD_00248040_caseD_9;
  case (undefined **)0xb:
  case (undefined **)0xc:
    if (!bVar24) {
      return (byte *)0xfffffffe;
    }
    uStack_1c4 = FUN_0025a048();
    pbVar6 = (byte *)0xf3b;
    ppuVar11 = &puStack_188;
    ppuVar14 = &puStack_f8;
  case (undefined **)0x7:
  case (undefined **)0x8:
    unaff_r5 = (int *)FUN_0024d918((uint)pbVar6 & 0xffff | 0x10000,ppuVar11,ppuVar14,0x408);
    in_stack_fffffe40 = unaff_r10;
    if (unaff_r5 == (int *)0x0) {
      puVar9 = (uint *)FUN_00248774();
      if ((0x14 < *puVar9) || ((1 << (*puVar9 & 0xff) & 0x102004U) == 0)) {
        return (byte *)0xfffffff5;
      }
    }
    else {
      pbVar22 = abStack_250;
      iVar7 = FUN_0024d4b4(pbVar22,0x200,unaff_r5);
      if (iVar7 != 0) {
        pbStack_1c8 = abStack_250 + 2;
        pbVar6 = abStack_250 + 1;
        param_1 = uStack_1c4;
        in_stack_fffffe34 = unaff_r6;
        in_stack_fffffe4c = unaff_r9;
        in_stack_fffffe50 = unaff_r8;
switchD_00248040_caseD_5:
        ppuStack_1b8 = (undefined **)0x0;
        pbStack_1bc = (byte *)0x0;
        pbStack_1a8 = (byte *)0x0;
        piStack_1d0 = unaff_r5;
        unaff_r6 = in_stack_fffffe34;
        unaff_r9 = in_stack_fffffe4c;
        unaff_r8 = in_stack_fffffe50;
        pbStack_1ac = pbVar6;
        goto LAB_00249110;
      }
      FUN_0024d318(unaff_r5);
    }
LAB_00249814:
    iVar7 = FUN_0024bd70(abStack_250,&puStack_f8,0x100);
    if (-1 < iVar7) {
      iVar7 = 0;
      uVar15 = 0;
      do {
        if (*(char *)(unaff_r7 + iVar7) == '.') {
          uVar15 = uVar15 + 1;
        }
        else if (*(char *)(unaff_r7 + iVar7) == '\0') goto LAB_0024985c;
        iVar7 = iVar7 + 1;
      } while( true );
    }
    pbVar6 = (byte *)0xffffffff;
LAB_00248ff0:
    if ((int)pbVar6 < 1) {
      if (pbVar6 != (byte *)0x0) {
        return pbVar6;
      }
      return (byte *)0xfffffffe;
    }
    break;
  default:
    goto switchD_00248040_default;
  }
  if ((unaff_r6 & 8) != 0) {
    if ((unaff_r6 & 0x10) == 0) {
      pbVar4 = (byte *)0x0;
      piVar12 = unaff_r9;
LAB_002493c0:
      if (*piVar12 != 10) goto code_r0x002493cc;
      if ((int)pbVar6 <= (int)pbVar4) {
        return (byte *)0x0;
      }
      iVar7 = (int)pbVar6 - (int)pbVar4;
      pbVar4 = (byte *)0x0;
      do {
        pbVar6 = pbVar4;
        if (*piVar12 == 10) {
          iVar10 = piVar12[1];
          iVar21 = piVar12[2];
          iVar3 = piVar12[3];
          pbVar6 = pbVar4 + 1;
          uVar29 = *(undefined8 *)(piVar12 + 3);
          uVar30 = *(undefined8 *)(piVar12 + 5);
          piVar16 = unaff_r9 + (int)pbVar4 * 7;
          *piVar16 = *piVar12;
          piVar16[1] = iVar10;
          piVar16[4] = iVar21;
          piVar16[5] = iVar3;
          *(undefined8 *)(piVar16 + 3) = uVar29;
          *(undefined8 *)(piVar16 + 5) = uVar30;
        }
        piVar12 = piVar12 + 7;
        iVar7 = iVar7 + -1;
        pbVar4 = pbVar6;
      } while (iVar7 != 0);
LAB_00249448:
      if ((int)pbVar6 < 1) {
        return pbVar6;
      }
    }
    piVar12 = unaff_r9 + 5;
    pbVar4 = pbVar6;
    do {
      if (piVar12[-5] == 2) {
        FUN_0025a3c8(piVar12,piVar12 + -3,4);
        FUN_0025a3c8(piVar12 + -3,&DAT_00234c00,0xc);
        piVar12[-5] = 10;
      }
      piVar12 = piVar12 + 7;
      pbVar4 = pbVar4 + -1;
    } while (pbVar4 != (byte *)0x0);
  }
  if ((unaff_r8 != (byte *)0x2) && (pbVar4 = pbVar6, piVar12 = unaff_r9, 1 < (int)pbVar6)) {
    do {
      if (*piVar12 != 2) {
        if (pbVar4 == (byte *)0x0) {
          return pbVar6;
        }
        FUN_00254d38(1,&uStack_18c);
        uVar30 = DAT_002349e8;
        uVar29 = DAT_002349e0;
        uStack_1d4 = (uint)&puStack_188 | 4;
        puStack_1d8 = auStack_e4;
        piStack_1d0 = (int *)auStack_23c;
        puVar25 = (undefined *)0x0;
        uVar26 = 0;
        uVar27 = 0;
        uVar28 = 0;
        pbVar4 = (byte *)0x0;
        do {
          ppuStack_1b8 = &puStack_188;
          pbVar22 = (byte *)&uStack_1a0;
          piVar12 = unaff_r9 + (int)pbVar4 * 7;
          iVar7 = *piVar12;
          abStack_250[4] = 0;
          abStack_250[5] = 0;
          abStack_250[6] = 0;
          abStack_250[7] = 0;
          iStack_238 = piVar12[1];
          abStack_250[0] = 10;
          abStack_250[1] = 0;
          abStack_250[2] = 0xff;
          abStack_250[3] = 0xff;
          uStack_1a0 = uVar29;
          uStack_198 = uVar30;
          puStack_188 = puVar25;
          uStack_184 = uVar26;
          uStack_178 = uVar27;
          uStack_174 = uVar28;
          puStack_f8 = puVar25;
          uStack_f4 = uVar26;
          puStack_ec = puVar25;
          uStack_e8 = uVar26;
          auStack_e4[0] = uVar28;
          uStack_dc = uVar27;
          uStack_d8 = uVar28;
          apuStack_248[0] = puVar25;
          apuStack_248[1] = (undefined *)uVar26;
          uStack_234 = uVar28;
          if (iVar7 == 10) {
            FUN_0025a3c8(apuStack_248,piVar12 + 2,0x10);
            uVar17 = 0x1c;
            pbVar22 = abStack_250;
            ppuStack_1b8 = &puStack_f8;
          }
          else {
            FUN_0025a3c8(abStack_f0,&DAT_00234c00,0xc);
            piVar16 = piStack_1d0;
            piVar18 = piVar12 + 2;
            FUN_0025a3c8(piStack_1d0,piVar18,4);
            FUN_0025a3c8(apuStack_248,&DAT_00234c00,0xc);
            FUN_0025a3c8(piVar16,piVar18,4);
            FUN_0025a3c8((uint)&uStack_1a0 | 4,piVar18,4);
            uVar17 = 0x10;
          }
          uStack_1a4 = uVar17;
          iVar10 = FUN_00249a24(apuStack_248);
          uVar15 = FUN_00249a7c(apuStack_248);
          cVar2 = *(char *)(iVar10 + 0x13);
          bVar1 = *(byte *)(iVar10 + 0x12);
          iVar10 = FUN_0024c300(iVar7,&DAT_00080002,0x11);
          if (iVar10 < 0) {
            uVar19 = 0;
            uVar20 = 0;
          }
          else {
            iVar21 = FUN_00248aa4(iVar10,pbVar22,uVar17);
            uVar20 = 0;
            if (iVar21 == 0) {
              iVar21 = FUN_0024a630(iVar10,ppuStack_1b8,&uStack_1a4);
              uVar19 = 0x40000000;
              if (iVar21 == 0) {
                if (iVar7 == 2) {
                  FUN_0025a3c8(puStack_1d8,uStack_1d4,4);
                }
                uVar20 = FUN_00249a7c(abStack_f0);
                iVar7 = FUN_00249a24(abStack_f0);
                if (uVar15 == uVar20) {
                  uVar19 = 0x60000000;
                }
                uVar20 = 0;
                if (*(char *)(iVar7 + 0x13) == cVar2) {
                  uVar19 = uVar19 | 0x10000000;
                }
                do {
                  if (((uint)(*(byte *)((int)apuStack_248 + (uVar20 >> 3)) ^ abStack_f0[uVar20 >> 3]
                             ) << (uVar20 & 7) & 0x80) != 0) goto LAB_00249754;
                  uVar20 = uVar20 + 1;
                } while (uVar20 != 0x80);
                uVar20 = 0x80;
LAB_00249754:
                uVar20 = uVar20 << 8;
              }
            }
            else {
              uVar19 = 0;
            }
            FUN_00259e84(iVar10);
          }
          uVar13 = 0x30 - (int)pbVar4;
          pbVar4 = pbVar4 + 1;
          piVar12[6] = uVar13 | (uVar15 ^ 0xf) << 0x10 | (uint)bVar1 << 0x14 | uVar19 | uVar20;
          if (pbVar4 == pbVar6) {
            FUN_00256ff4(unaff_r9,pbVar6,0x1c,0x24ab30);
            FUN_00254d38(uStack_18c,0);
            return pbVar6;
          }
        } while( true );
      }
      pbVar4 = pbVar4 + -1;
      piVar12 = piVar12 + 7;
    } while (pbVar4 != (byte *)0x0);
  }
  return pbVar6;
LAB_0024985c:
  cVar2 = *(char *)(unaff_r7 + iVar7 + -1);
  if (uVar15 < uStack_1f4) {
    iVar21 = 0;
    iVar10 = -1;
    if (cVar2 == '.') goto LAB_00249898;
  }
  else {
    iVar10 = 0;
    if (cVar2 == '.') {
      iVar10 = -1;
    }
LAB_00249898:
    puStack_f8 = (undefined *)((uint)puStack_f8 & 0xffffff00);
    iVar21 = iVar10;
  }
  pbVar6 = (byte *)0xfffffffe;
  if (((iVar7 + iVar21 != 0) && ((uint)(iVar21 + iVar7) < 0x100)) &&
     (*(char *)(unaff_r7 + iVar21 + iVar7 + -1) != '.')) {
    FUN_0025a3c8(unaff_r10);
    uVar15 = (uint)puStack_f8 & 0xff;
    iVar10 = unaff_r10 + iVar21;
    *(undefined1 *)(iVar10 + iVar7) = 0x2e;
    if (uVar15 != 0) {
      ppuVar11 = &puStack_f8;
      do {
        while ((uVar15 - 9 < 5 || (uVar15 == 0x20))) {
          uVar15 = (uint)*(byte *)((int)ppuVar11 + 1);
          ppuVar11 = (undefined **)((int)ppuVar11 + 1);
        }
        uVar20 = 0;
        while (((0x17 < uVar15 - 9 || ((1 << (uVar15 - 9 & 0xff) & 0x80001fU) == 0)) &&
               (uVar15 != 0))) {
          uVar15 = (uint)*(byte *)((int)ppuVar11 + uVar20 + 1);
          uVar20 = uVar20 + 1;
        }
        if (uVar20 == 0) break;
        if (uVar20 < 0xffU - (iVar21 + iVar7)) {
          FUN_0025a3c8(iVar10 + iVar7 + 1,ppuVar11,uVar20);
          *(undefined1 *)(iVar10 + uVar20 + iVar7 + 1) = 0;
          pbStack_1e0 = abStack_250;
          pbVar6 = (byte *)FUN_00249bcc(unaff_r9,in_stack_fffffe40,in_stack_fffffe40,unaff_r8);
          if (pbVar6 != (byte *)0x0) goto LAB_00248ff0;
          uVar15 = (uint)*(byte *)((int)ppuVar11 + uVar20);
        }
        ppuVar11 = (undefined **)((int)ppuVar11 + uVar20);
        unaff_r10 = in_stack_fffffe40;
      } while (uVar15 != 0);
    }
    *(undefined1 *)(iVar10 + iVar7) = 0;
    pbStack_1e0 = abStack_250;
    pbVar6 = (byte *)FUN_00249bcc(unaff_r9,unaff_r10);
  }
  goto LAB_00248ff0;
code_r0x002493cc:
  pbVar4 = pbVar4 + 1;
  piVar12 = piVar12 + 7;
  if (pbVar6 == pbVar4) goto LAB_00249448;
  goto LAB_002493c0;
}


// ---------------------------------------------------------
// Function: FUN_0024818c @ 0024818c
// ---------------------------------------------------------

int FUN_0024818c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_00255d50(param_1,0x3d);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  if (((int)uVar4 != param_1) && (iVar3 = (int)uVar4 - param_1, *(char *)(param_1 + iVar3) == '\0'))
  {
    if (DAT_0026cadc != (int *)0x0) {
      iVar2 = *DAT_0026cadc;
    }
    piVar1 = DAT_0026cadc;
    if (DAT_0026cadc != (int *)0x0 && iVar2 != 0) {
      do {
        iVar2 = FUN_00256dd8(param_1,iVar2,iVar3);
        if ((iVar2 == 0) && (*(char *)(*piVar1 + iVar3) == '=')) {
          return *piVar1 + iVar3 + 1;
        }
        iVar2 = piVar1[1];
        piVar1 = piVar1 + 1;
      } while (iVar2 != 0);
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00248224 @ 00248224
// ---------------------------------------------------------

void FUN_00248224(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248230 @ 00248230
// ---------------------------------------------------------

void FUN_00248230(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024823c @ 0024823c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x002483f8) */

void FUN_0024823c(uint *param_1,char *param_2)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  uint auStack_b8 [31];
  char *local_3c;
  int local_38;
  
  FUN_0025a0e4(auStack_b8,0,0x98);
  DAT_0026cbc4 = param_1;
  do {
    puVar6 = DAT_0026cbc4;
    DAT_0026cbc4 = puVar6 + 1;
  } while (*puVar6 != 0);
  uVar4 = *DAT_0026cbc4;
  if (uVar4 == 0) {
    DAT_0026cbf4 = 0;
  }
  else {
    do {
      if (uVar4 < 0x26) {
        auStack_b8[uVar4] = puVar6[2];
      }
      uVar4 = puVar6[3];
      puVar6 = puVar6 + 2;
    } while (uVar4 != 0);
    DAT_0026cbf4 = auStack_b8[0x10];
    if (local_38 != 0) {
      DAT_0026cbb0 = local_38;
    }
  }
  if (param_2 != (char *)0x0) {
    local_3c = param_2;
  }
  DAT_0026cbd8 = auStack_b8[6];
  DAT_0026cbb8 = &DAT_000112a7;
  pcVar3 = DAT_0026cbb8;
  pcVar5 = DAT_0026cbb8;
  if (local_3c != (char *)0x0) {
    pcVar3 = local_3c;
    pcVar5 = local_3c;
    DAT_0026cbb8 = local_3c;
  }
  do {
    do {
      DAT_0026cbb4 = pcVar5;
      pcVar5 = pcVar3 + 1;
      cVar2 = *pcVar3;
      pcVar3 = pcVar5;
    } while (cVar2 == '/');
    pcVar5 = DAT_0026cbb4;
  } while (cVar2 != '\0');
  DAT_0026cadc = param_1;
  FUN_002485d8(auStack_b8);
  FUN_00248230(auStack_b8[0x19]);
  if (auStack_b8[0xb] == auStack_b8[0xc]) {
    bVar8 = auStack_b8[0xd] == auStack_b8[0xe];
    if (bVar8) {
      auStack_b8[0xd] = auStack_b8[0x17];
    }
    if (bVar8 && auStack_b8[0xd] == 0) {
      return;
    }
  }
  local_d0 = DAT_00234be8;
  uStack_c8 = DAT_00234bf0;
  local_c0 = DAT_00234bf8;
  software_interrupt(0);
  if (&stack0x00000000 != (undefined1 *)0xcf && (int)&local_d0 + 1 < 0 == SCARRY4((int)&local_d0,1))
  {
    iVar7 = -6;
    do {
      if ((*(ushort *)((int)&local_d0 - iVar7) & 0x20) != 0) {
        software_interrupt(0);
      }
      iVar7 = iVar7 + -8;
    } while (iVar7 != -0x1e);
    DAT_0026cbbe = 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0,0x2483c0);
  (*pcVar1)();
}


// ---------------------------------------------------------
// Function: FUN_00248418 @ 00248418
// ---------------------------------------------------------

void FUN_00248418(void)

{
  char *pcVar1;
  
  FUN_00248224();
  for (pcVar1 = s_server_00010000; pcVar1 < s_server_00010000; pcVar1 = pcVar1 + 4) {
    (**(code **)pcVar1)();
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024844c @ 0024844c
// ---------------------------------------------------------

int FUN_0024844c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int unaff_r4;
  undefined4 *puVar12;
  undefined4 unaff_r5;
  undefined4 uVar13;
  int *piVar14;
  uint uVar15;
  int unaff_r6;
  uint uVar16;
  int unaff_r7;
  int *unaff_r9;
  undefined8 *puVar17;
  int unaff_r10;
  int unaff_r11;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 *puStack00000028;
  int in_stack_00000030;
  undefined4 in_stack_0000003c;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000104;
  undefined4 in_stack_00000108;
  
  FUN_0024823c(param_3 + param_2 + 1,*param_3);
LAB_0024948c:
  FUN_0025a3c8(unaff_r6);
  *(undefined4 *)(unaff_r4 + -0x14) = unaff_r5;
  while( true ) {
    iVar5 = unaff_r4;
    unaff_r4 = iVar5 + 0x1c;
    unaff_r7 = unaff_r7 + -1;
    if (unaff_r7 == 0) break;
    if (*(int *)(iVar5 + 8) == 2) goto code_r0x00249478;
  }
  if (in_stack_00000030 == 2) {
    return unaff_r10;
  }
  iVar5 = unaff_r10;
  piVar9 = unaff_r9;
  if (unaff_r10 < 2) {
    return unaff_r10;
  }
  while (*piVar9 == 2) {
    iVar5 = iVar5 + -1;
    piVar9 = piVar9 + 7;
    if (iVar5 == 0) {
      return unaff_r10;
    }
  }
  if (iVar5 == 0) {
    return unaff_r10;
  }
  FUN_00254d38(1,&stack0x00000054);
  uVar4 = DAT_002349e8;
  uVar3 = DAT_002349e0;
  puVar12 = (undefined4 *)(unaff_r11 + -0x240);
  uVar18 = 0;
  uVar19 = 0;
  uVar20 = 0;
  uVar21 = 0;
  iVar5 = 0;
  do {
    puStack00000028 = &stack0x00000058;
    puVar17 = &stack0x00000040;
    *puVar12 = uVar18;
    *(undefined4 *)(unaff_r11 + -0x23c) = uVar19;
    *(undefined4 *)(unaff_r11 + -0x230) = uVar20;
    *(undefined4 *)(unaff_r11 + -0x22c) = uVar21;
    piVar9 = unaff_r9 + iVar5 * 7;
    iVar11 = *piVar9;
    *(undefined4 *)(unaff_r11 + -0x244) = 0;
    iVar6 = piVar9[1];
    *(undefined4 *)(unaff_r11 + -0x248) = 0xffff000a;
    *(int *)(unaff_r11 + -0x230) = iVar6;
    in_stack_00000040 = uVar3;
    in_stack_00000048 = uVar4;
    in_stack_00000058 = uVar18;
    in_stack_0000005c = uVar19;
    in_stack_00000068 = uVar20;
    in_stack_0000006c = uVar21;
    in_stack_000000e8 = uVar18;
    in_stack_000000ec = uVar19;
    in_stack_000000f4 = uVar18;
    in_stack_000000f8 = uVar19;
    in_stack_000000fc = uVar21;
    in_stack_00000104 = uVar20;
    in_stack_00000108 = uVar21;
    if (iVar11 == 10) {
      FUN_0025a3c8(puVar12,piVar9 + 2,0x10);
      uVar13 = 0x1c;
      puVar17 = (undefined8 *)(unaff_r11 + -0x248);
      puStack00000028 = &stack0x000000e8;
    }
    else {
      FUN_0025a3c8(&stack0x000000f0,&DAT_00234c00,0xc);
      piVar14 = piVar9 + 2;
      FUN_0025a3c8(unaff_r11 + -0x234,piVar14,4);
      FUN_0025a3c8(puVar12,&DAT_00234c00,0xc);
      FUN_0025a3c8(unaff_r11 + -0x234,piVar14,4);
      FUN_0025a3c8((uint)&stack0x00000040 | 4,piVar14,4);
      uVar13 = 0x10;
    }
    in_stack_0000003c = uVar13;
    iVar6 = FUN_00249a24(puVar12);
    uVar7 = FUN_00249a7c(puVar12);
    cVar1 = *(char *)(iVar6 + 0x13);
    bVar2 = *(byte *)(iVar6 + 0x12);
    iVar6 = FUN_0024c300(iVar11,&DAT_00080002,0x11);
    if (iVar6 < 0) {
      uVar15 = 0;
      uVar16 = 0;
    }
    else {
      iVar8 = FUN_00248aa4(iVar6,puVar17,uVar13);
      uVar16 = 0;
      if (iVar8 == 0) {
        iVar8 = FUN_0024a630(iVar6,puStack00000028,&stack0x0000003c);
        uVar15 = 0x40000000;
        if (iVar8 == 0) {
          if (iVar11 == 2) {
            FUN_0025a3c8(&stack0x000000fc,(uint)&stack0x00000058 | 4,4);
          }
          uVar16 = FUN_00249a7c(&stack0x000000f0);
          iVar11 = FUN_00249a24(&stack0x000000f0);
          if (uVar7 == uVar16) {
            uVar15 = 0x60000000;
          }
          uVar16 = 0;
          if (*(char *)(iVar11 + 0x13) == cVar1) {
            uVar15 = uVar15 | 0x10000000;
          }
          do {
            if (((uint)(*(byte *)((int)puVar12 + (uVar16 >> 3)) ^ (&stack0x000000f0)[uVar16 >> 3])
                 << (uVar16 & 7) & 0x80) != 0) goto LAB_00249754;
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0x80);
          uVar16 = 0x80;
LAB_00249754:
          uVar16 = uVar16 << 8;
        }
      }
      else {
        uVar15 = 0;
      }
      FUN_00259e84(iVar6);
    }
    uVar10 = 0x30 - iVar5;
    iVar5 = iVar5 + 1;
    piVar9[6] = uVar10 | (uVar7 ^ 0xf) << 0x10 | (uint)bVar2 << 0x14 | uVar15 | uVar16;
    if (iVar5 == unaff_r10) {
      FUN_00256ff4(unaff_r9,unaff_r10,0x1c,0x24ab30);
      FUN_00254d38(in_stack_00000054,0);
      return unaff_r10;
    }
  } while( true );
code_r0x00249478:
  unaff_r6 = iVar5 + 0x10;
  FUN_0025a3c8(unaff_r4,unaff_r6,4);
  goto LAB_0024948c;
}


// ---------------------------------------------------------
// Function: FUN_0024848c @ 0024848c
// ---------------------------------------------------------

undefined4 FUN_0024848c(code *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  FUN_00248418();
  (*param_1)(param_2,param_3,param_3 + param_2 * 4 + 4);
  iVar2 = FUN_002487c8();
  *(int *)iVar2 = iVar2;
  iVar3 = FUN_002539f8(iVar2 + 0x70);
  if (iVar3 < 0) {
    return 0xffffffff;
  }
  if (iVar3 == 0) {
    DAT_0026cbbc = 1;
  }
  *(undefined4 *)(iVar2 + 0x18) = 2;
  software_interrupt(0);
  *(undefined **)(iVar2 + 0x58) = &DAT_0026cbdc;
  uVar1 = DAT_0026cbb0;
  *(int *)(iVar2 + 0x44) = iVar2 + 0x44;
  *(undefined4 **)(iVar2 + 0x10) = &DAT_0026cae0;
  *(int *)(iVar2 + 4) = iVar2;
  *(int *)(iVar2 + 8) = iVar2;
  *(undefined4 *)(iVar2 + 0xc) = uVar1;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_002484c0 @ 002484c0
// ---------------------------------------------------------

undefined4 FUN_002484c0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_002539f8(param_1 + 0x70);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (iVar2 == 0) {
    DAT_0026cbbc = 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 2;
  software_interrupt(0);
  *(undefined **)(param_1 + 0x58) = &DAT_0026cbdc;
  uVar1 = DAT_0026cbb0;
  *(int *)(param_1 + 0x44) = param_1 + 0x44;
  *(undefined4 **)(param_1 + 0x10) = &DAT_0026cae0;
  *(int *)(param_1 + 4) = param_1;
  *(int *)(param_1 + 8) = param_1;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00248540 @ 00248540
// ---------------------------------------------------------

int FUN_00248540(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(param_1 + DAT_0026cbcc + ~DAT_0026cbd4 * 4);
  iVar1 = param_1 + (DAT_0026cbd0 - 1U & -param_1 - 0x70U);
  if (DAT_0026cbc8 != (int *)0x0) {
    piVar2 = (int *)(param_1 + DAT_0026cbcc + DAT_0026cbd4 * -4);
    piVar3 = DAT_0026cbc8;
    do {
      *piVar2 = iVar1 + 0x70 + piVar3[5];
      FUN_0025a3c8(iVar1 + 0x70 + piVar3[5],piVar3[1],piVar3[2]);
      piVar3 = (int *)*piVar3;
      piVar2 = piVar2 + 1;
    } while (piVar3 != (int *)0x0);
  }
  *puVar4 = DAT_0026cbd4;
  *(uint **)(iVar1 + 0x6c) = puVar4;
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_002485d8 @ 002485d8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00248650) */
/* WARNING: Removing unreachable block (ram,0x00248658) */

void FUN_002485d8(int param_1)

{
  code *pcVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0) {
    piVar2 = (int *)0x0;
    iVar4 = 0;
    piVar8 = *(int **)(param_1 + 0xc);
    uVar5 = DAT_0026bec4;
    do {
      iVar9 = *piVar8;
      if (iVar9 == 6) {
        iVar4 = (int)*(int **)(param_1 + 0xc) - piVar8[2];
      }
      else {
        if (iVar9 == 7) {
          piVar2 = piVar8;
        }
        if (((iVar9 == 0x6474e551) && (uVar10 = piVar8[5], uVar5 < uVar10)) &&
           (uVar5 = uVar10, DAT_0026bec4 = uVar10, 0x7fffff < uVar10)) {
          uVar5 = 0x800000;
          DAT_0026bec4 = uVar5;
        }
      }
      piVar8 = (int *)((int)piVar8 + *(int *)(param_1 + 0x10));
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (piVar2 != (int *)0x0) {
      DAT_0026caec = piVar2[4];
      DAT_0026caf0 = piVar2[5];
      DAT_0026caf4 = piVar2[7];
      DAT_0026cbd4 = 1;
      DAT_0026cae8 = piVar2[2] + iVar4;
      DAT_0026cbc8 = &DAT_0026cae4;
    }
  }
  uVar5 = DAT_0026cae8 - 8U & DAT_0026caf4 - 1;
  DAT_0026caf0 = (DAT_0026caf4 - 1 & -(DAT_0026caf0 + DAT_0026cae8)) + DAT_0026caf0;
  DAT_0026cbd0 = DAT_0026caf4;
  if (DAT_0026caf4 < 4) {
    DAT_0026cbd0 = 4;
  }
  DAT_0026caf8 = uVar5 + 8;
  DAT_0026cbcc = uVar5 + DAT_0026caf0 + DAT_0026cbd0 + 0x83 & 0xfffffffc;
  if (DAT_0026caf4 < 4) {
    DAT_0026caf4 = DAT_0026cbd0;
  }
  if (DAT_0026cbcc < 0xb5) {
    puVar3 = &DAT_0026cafc;
    uVar10 = DAT_0026cbcc;
    uVar7 = DAT_0026cbd0;
  }
  else {
    puVar3 = (undefined *)0x0;
    software_interrupt(0);
    uVar5 = DAT_0026cbcc;
    uVar10 = 3;
    uVar7 = 0x22;
  }
  FUN_00248540(puVar3,uVar5,uVar10,uVar7);
  iVar6 = FUN_002484c0();
  if (iVar6 == -1 || iVar6 + 1 < 0 != SCARRY4(iVar6,1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0,0x248768);
    (*pcVar1)();
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248774 @ 00248774
// ---------------------------------------------------------

int FUN_00248774(void)

{
  int iVar1;
  
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return iVar1 + -0x5c;
}


// ---------------------------------------------------------
// Function: FUN_00248788 @ 00248788
// ---------------------------------------------------------

void FUN_00248788(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248794 @ 00248794
// ---------------------------------------------------------

void FUN_00248794(void)

{
  char *pcVar1;
  
  pcVar1 = s_server_00010000;
  while (s_server_00010000 < pcVar1) {
    pcVar1 = pcVar1 + -4;
    (**(code **)pcVar1)();
  }
  FUN_00248788();
  return;
}


// ---------------------------------------------------------
// Function: FUN_002487c8 @ 002487c8
// ---------------------------------------------------------

void FUN_002487c8(undefined4 param_1)

{
  FUN_00248788();
  FUN_00248794();
  FUN_0024e02c();
  FUN_002487e8(param_1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_002487e8 @ 002487e8
// ---------------------------------------------------------

void FUN_002487e8(void)

{
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0024880c @ 0024880c
// ---------------------------------------------------------

void FUN_0024880c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = param_3;
  if (((param_2 & 0x40) == 0) && (uVar1 = 0, (param_2 & 0x404000) == 0x404000)) {
    uVar1 = param_3;
  }
  uVar2 = FUN_00254db8(5,param_1,param_2 | 0x20000,uVar1,0,0,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if (((param_2 & 0x80000) != 0) && (-1 < (int)uVar2)) {
    uVar1 = 2;
    software_interrupt(0);
  }
  FUN_002488b0((int)uVar2,uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_002488b0 @ 002488b0
// ---------------------------------------------------------

uint FUN_002488b0(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774();
  *piVar1 = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_002488d8 @ 002488d8
// ---------------------------------------------------------

void FUN_002488d8(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024895c @ 0024895c
// ---------------------------------------------------------

int FUN_0024895c(undefined4 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 local_20;
  
  software_interrupt(0);
  iVar2 = FUN_002488b0(0,param_1,0,param_2);
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_00248774();
    if (*piVar3 != 0x26) {
      return iVar2;
    }
    software_interrupt(0);
    iVar2 = FUN_002488b0(param_1,&local_20);
    if (iVar2 < 0) {
      return -1;
    }
    uVar1 = SIMDExpandImmediate(0,0xe,0xff);
    auVar5 = VectorCopyLong(local_20,4,1);
    uVar4 = VectorCompareEqual(local_20,uVar1,4);
    auVar6 = VectorCopyLong(uVar4,4,0);
    *param_2 = SUB168(auVar6 | auVar5,0);
    param_2[1] = SUB168(auVar6 | auVar5,8);
    if ((uVar4 & 1) != 0) {
      *(undefined4 *)param_2 = 0xffffffff;
      *(undefined4 *)((int)param_2 + 4) = 0xffffffff;
    }
    if ((uVar4 >> 0x20 & 1) != 0) {
      *(undefined4 *)(param_2 + 1) = 0xffffffff;
      *(undefined4 *)((int)param_2 + 0xc) = 0xffffffff;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00248a24 @ 00248a24
// ---------------------------------------------------------

void FUN_00248a24(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  software_interrupt(0);
  FUN_002488b0(param_2,param_3,param_4,param_5,&stack0x0000000c);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248a80 @ 00248a80
// ---------------------------------------------------------

void FUN_00248a80(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248aa4 @ 00248aa4
// ---------------------------------------------------------

void FUN_00248aa4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(0x11b,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00248ae0 @ 00248ae0
// ---------------------------------------------------------

undefined4 FUN_00248ae0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_28;
  
  uVar4 = 0x3f;
  do {
    FUN_00259870(DAT_0026cbf8);
    uVar5 = uVar4 << 1 | 1;
    iVar1 = FUN_00258ec8(uVar5);
    DAT_0026cbf8 = iVar1;
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_00248dc8();
      *puVar3 = 3;
      return 0;
    }
    uVar2 = FUN_00248dc8();
    iVar1 = FUN_00248b98(param_1,2,iVar1,iVar1 + 0x14,uVar4 * 2 + -0x13,&local_28,uVar2);
    uVar4 = uVar5;
  } while (iVar1 == 0x22);
  return local_28;
}


// ---------------------------------------------------------
// Function: FUN_00248b98 @ 00248b98
// ---------------------------------------------------------

int FUN_00248b98(undefined4 param_1,int param_2,int *param_3,int param_4,uint param_5,
                undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int extraout_r3;
  undefined1 *puVar7;
  int unaff_r5;
  undefined1 *puVar8;
  bool bVar9;
  undefined1 auStack_668 [24];
  int iStack_650;
  undefined4 uStack_64c;
  undefined4 auStack_648 [56];
  undefined1 auStack_568 [8];
  undefined1 auStack_560 [1340];
  
  puVar8 = auStack_568;
  *param_6 = 0;
  iVar1 = FUN_00248f44(puVar8,auStack_668,param_1,param_2,2);
  if (iVar1 != -1 && iVar1 + 1 < 0 == SCARRY4(iVar1,1)) {
    iVar5 = 4;
    if (param_2 == 10) {
      iVar5 = 0x10;
    }
    param_3[2] = param_2;
    param_3[3] = iVar5;
    iVar2 = FUN_0025a048(param_1);
    iVar3 = FUN_0025a048(auStack_668);
    iVar4 = 0x22;
    if ((-param_4 & 3U | (iVar1 + 1) * (iVar5 + 4)) + iVar2 + iVar3 + 0x12 <= param_5) {
      param_4 = param_4 + (-param_4 & 3U);
      param_3[1] = param_4;
      param_4 = param_4 + 0xc;
      iVar5 = param_4 + (iVar1 + 1) * 4;
      param_3[4] = param_4;
      if (iVar1 != 0) {
        puVar8 = auStack_560;
        iVar2 = 0;
        do {
          *(int *)(param_3[4] + iVar2 * 4) = iVar5;
          iVar3 = param_3[3];
          FUN_0025a3c8(*(undefined4 *)(param_3[4] + iVar2 * 4),puVar8,iVar3);
          iVar2 = iVar2 + 1;
          iVar5 = iVar5 + iVar3;
          puVar8 = puVar8 + 0x1c;
        } while (iVar1 != iVar2);
        param_4 = param_3[4];
      }
      *(undefined4 *)(param_4 + iVar1 * 4) = 0;
      *(int *)param_3[1] = iVar5;
      *param_3 = iVar5;
      FUN_00256f6c(iVar5,auStack_668);
      iVar1 = FUN_0025a048(*param_3);
      iVar2 = FUN_00256e64(*param_3,param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_3[1] + 4) = 0;
      }
      else {
        *(int *)(param_3[1] + 4) = iVar5 + iVar1 + 1;
        FUN_00256f6c(*(undefined4 *)(param_3[1] + 4),param_1);
        FUN_0025a048(*(undefined4 *)(param_3[1] + 4));
      }
      iVar4 = 0;
      *(undefined4 *)(param_3[1] + 8) = 0;
      *param_6 = param_3;
    }
    return iVar4;
  }
  puVar6 = (undefined1 *)(iVar1 + 0xb);
  bVar9 = puVar6 == (undefined1 *)0x9;
  puVar7 = puVar8;
  switch(puVar6) {
  case (undefined1 *)0x0:
    while( true ) {
      uStack_64c = param_7[(int)puVar7];
      if ((undefined1 *)0x12c0 < puVar6) {
        puVar6 = (undefined1 *)0x12c0;
        *(undefined4 *)(param_4 + (int)puVar7 * 4) = 0x12c0;
      }
      FUN_0024aa34(unaff_r5,puVar6,param_3,param_2);
      puVar8 = puVar7 + -1;
      unaff_r5 = unaff_r5 + -0x12c0;
      puVar6 = puVar7 + 1;
switchD_00248d2c_caseD_8:
      if (puVar6 < (undefined1 *)0x2) break;
      param_7 = auStack_648;
      puVar6 = *(undefined1 **)(param_4 + (int)puVar8 * 4);
      puVar7 = puVar8;
    }
    bVar9 = iStack_650 == 0;
    param_4 = iStack_650;
  case (undefined1 *)0x6:
    if (bVar9) {
      param_4 = -5;
    }
    break;
  case (undefined1 *)0x1:
  case (undefined1 *)0x2:
  case (undefined1 *)0x3:
  case (undefined1 *)0x4:
  case (undefined1 *)0x5:
  case (undefined1 *)0x7:
    if (extraout_r3 != 2) {
      if (extraout_r3 == 3) {
        param_4 = 0;
      }
      else {
        param_4 = -4;
      }
    }
    break;
  case (undefined1 *)0x8:
    goto switchD_00248d2c_caseD_8;
  case (undefined1 *)0x9:
    param_4 = -0xb;
    break;
  default:
    *param_7 = 3;
    return 0x4a;
  }
  return param_4;
}


// ---------------------------------------------------------
// Function: FUN_00248dc8 @ 00248dc8
// ---------------------------------------------------------

undefined * FUN_00248dc8(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  puVar1 = &DAT_0026cbfc;
  if (*(int *)(iVar2 + -0x44) != 0) {
    puVar1 = (undefined *)(iVar2 + -0x20);
  }
  return puVar1;
}


// ---------------------------------------------------------
// Function: FUN_00248dec @ 00248dec
// ---------------------------------------------------------

uint FUN_00248dec(uint param_1)

{
  return (param_1 >> 0x10) << 0x18 | (param_1 >> 0x18) << 0x10 | (param_1 & 0xff) << 8 |
         param_1 >> 8 & 0xff;
}


// ---------------------------------------------------------
// Function: FUN_00248dfc @ 00248dfc
// ---------------------------------------------------------

undefined4 FUN_00248dfc(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;
  
  iVar1 = FUN_00248e28(param_1,&local_c);
  if (iVar1 == 0) {
    local_c = 0xffffffff;
  }
  return local_c;
}


// ---------------------------------------------------------
// Function: FUN_00248e28 @ 00248e28
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

uint * FUN_00248e28(undefined **param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 extraout_r3;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  byte *pbVar13;
  undefined **ppuVar14;
  int extraout_r12;
  bool bVar15;
  undefined8 uVar16;
  char *pcStack_38;
  undefined4 local_34;
  uint local_30 [3];
  undefined1 auStack_24 [4];
  
  puVar11 = local_30;
  puVar12 = &local_34;
  ppuVar14 = (undefined **)0x0;
  iVar10 = 0;
  local_30[0] = 0;
  local_30[1] = 0;
  stack0xffffffd8 = 0;
  while( true ) {
    uVar2 = FUN_00258b74(param_1,puVar12,0);
    puVar11[iVar10] = uVar2;
    if (local_34 == param_1) {
      return (uint *)0x0;
    }
    bVar1 = *(byte *)local_34;
    if (bVar1 != 0x2e && bVar1 != 0) {
      return (uint *)0x0;
    }
    puVar9 = (uint *)(*(byte *)param_1 - 0x30);
    if ((uint *)0x9 < puVar9) {
      return (uint *)0x0;
    }
    if (bVar1 == 0) break;
    iVar10 = iVar10 + 1;
    param_1 = (undefined **)((int)local_34 + 1);
    if (iVar10 == 4) {
      return (uint *)0x0;
    }
  }
  bVar15 = iVar10 == 4;
  ppuVar3 = &switchD_00248ebc::switchdataD_00248ec0;
  ppuVar4 = ppuVar3;
  ppuVar7 = local_34;
  switch(iVar10) {
  case 0:
    if (bVar15) {
      *(undefined ***)(iRam00000004 + extraout_r12 * 0x1c) = local_34;
      puVar11 = (uint *)0x0;
      *(undefined4 *)(iRam00000004 + iRam0000000c * 0x1c + 4) = 0;
      iVar10 = iRam0000000c * 0x1c;
      iRam0000000c = iRam0000000c + 1;
      FUN_0025a3c8(iRam00000004 + iVar10 + 8,puVar9,extraout_r3);
    }
    return puVar11;
  case 1:
    ppuVar7 = (undefined **)auStack_24;
    ppuVar14 = &switchD_00248ebc::switchdataD_00248ec0;
    ppuVar4 = local_34;
    puVar12 = puVar9;
    param_1 = local_34;
  case 2:
    break;
  case 3:
    goto switchD_00248ebc_caseD_3;
  case 4:
    goto switchD_00248ebc_caseD_4;
  default:
    iVar10 = 0;
    do {
      if (0xff < puVar11[iVar10]) {
        return (uint *)0x0;
      }
      *(char *)(param_2 + iVar10) = (char)puVar11[iVar10];
      iVar10 = iVar10 + 1;
    } while (iVar10 != 4);
    return (uint *)0x1;
  }
  ppuVar3 = param_1;
  iVar10 = FUN_00248e28(ppuVar4,ppuVar7);
  param_1 = ppuVar3;
  if (0 < iVar10) {
    puVar9 = (uint *)0xfffffffb;
    bVar15 = puVar12 == (uint *)0xa;
switchD_00248ebc_caseD_3:
    if (!bVar15) {
      FUN_0025a3c8(ppuVar14 + 2,auStack_24,4);
      *ppuVar14 = (undefined *)0x2;
      ppuVar14[1] = (undefined *)0x0;
      return (uint *)0x1;
    }
    return puVar9;
  }
switchD_00248ebc_caseD_4:
  pcVar5 = (char *)FUN_00256930(ppuVar3,0x25);
  if ((pcVar5 != (char *)0x0) && (iVar10 = (int)pcVar5 - (int)param_1, iVar10 < 0x40)) {
    FUN_0025a3c8(&local_34,param_1,iVar10);
    *(byte *)((int)&local_34 + iVar10) = 0;
    param_1 = (undefined **)&local_34;
  }
  iVar10 = FUN_0024a07c(10,param_1,&local_34);
  if (iVar10 < 1) {
    return (uint *)0x0;
  }
  if (puVar12 == (uint *)0x2) {
    return (uint *)0xfffffffb;
  }
  FUN_0025a3c8(ppuVar14 + 2,&local_34,0x10);
  *ppuVar14 = (undefined *)0xa;
  puVar6 = (undefined *)0x0;
  if (pcVar5 != (char *)0x0) {
    pbVar13 = (byte *)(pcVar5 + 1);
    if (*pbVar13 - 0x30 < 10) {
      uVar16 = FUN_00258904(pbVar13,&pcStack_38,10);
      puVar6 = (undefined *)uVar16;
      if (*pcStack_38 == '\0') {
        if ((int)((ulonglong)uVar16 >> 0x20) != 0) {
          return (uint *)0xfffffffe;
        }
        goto LAB_0024a060;
      }
    }
    else {
      pcStack_38 = pcVar5;
      if (*pcVar5 == '\0') goto LAB_0024a060;
    }
    uVar8 = (uint)local_34 & 0xff;
    uVar2 = (uint)(char)local_34._1_1_;
    if ((uVar8 != 0xfe) || ((int)(uVar2 + 0x40) < 0 == SCARRY4(uVar2,0x40))) {
      if (uVar8 == 0xff) {
        uVar2 = local_34._1_1_ & 0xf;
      }
      if (uVar8 != 0xff || uVar2 != 2) {
        return (uint *)0xfffffffe;
      }
    }
    puVar6 = (undefined *)FUN_0024a334(pbVar13);
    if (puVar6 == (undefined *)0x0) {
      return (uint *)0xfffffffe;
    }
  }
LAB_0024a060:
  ppuVar14[1] = puVar6;
  return (uint *)0x1;
}


// ---------------------------------------------------------
// Function: FUN_00248f44 @ 00248f44
// ---------------------------------------------------------

int FUN_00248f44(int *param_1,undefined1 *param_2,int param_3,int param_4,uint param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  byte *pbVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  byte *pbVar22;
  bool bVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int local_71c;
  uint *local_718;
  int local_708;
  undefined4 local_704;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined4 local_6ec;
  uint local_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6d8;
  undefined4 uStack_6d4;
  uint local_658;
  undefined4 uStack_654;
  byte local_650 [4];
  uint local_64c;
  undefined4 uStack_648;
  undefined4 auStack_644 [2];
  undefined4 uStack_63c;
  undefined4 uStack_638;
  byte local_250 [8];
  uint local_248 [3];
  undefined1 auStack_23c [4];
  int local_238;
  undefined4 uStack_234;
  uint local_1f4;
  
  *param_2 = 0;
  if (param_3 != 0) {
    iVar4 = FUN_00256218(param_3,0xff);
    if (0xfd < iVar4 - 1U) {
      return -2;
    }
    FUN_0025a3c8(param_2,param_3,iVar4 + 1);
  }
  iVar4 = param_4 + -10;
  if (param_4 + -10 != 0) {
    iVar4 = param_4;
  }
  uVar18 = param_5;
  iVar14 = param_4;
  if ((param_5 & 8) != 0) {
    uVar18 = param_5 - 8;
    iVar14 = iVar4;
  }
  if (param_4 == 10) {
    uVar18 = param_5;
  }
  if (param_3 != 0) {
    local_71c = FUN_00249edc(param_1,param_3,iVar14);
    if (local_71c == 0) {
      if ((uVar18 & 4) != 0) {
        return -2;
      }
      iVar4 = FUN_0025a048(param_3);
      iVar8 = FUN_0024d918(&DAT_00010f3b,&local_6e8,&local_658,0x408);
      if (iVar8 == 0) {
        puVar11 = (uint *)FUN_00248774();
        if ((0x14 < *puVar11) || ((1 << (*puVar11 & 0xff) & 0x102004U) == 0)) {
          return -0xb;
        }
      }
      else {
        iVar10 = FUN_0024d4b4(local_250,0x200,iVar8);
        if (iVar10 != 0) {
          pbVar21 = local_250 + 1;
          bVar23 = false;
          local_71c = 0;
          local_708 = 0;
LAB_00249110:
          puVar5 = (undefined2 *)FUN_00256930(local_250,0x23);
          pbVar6 = pbVar21;
          if (puVar5 != (undefined2 *)0x0) {
            *puVar5 = 10;
          }
          while (iVar10 = FUN_00256858(pbVar6,param_3), iVar10 != 0) {
            if ((((*(byte *)(iVar10 + -1) - 9 < 5) || (*(byte *)(iVar10 + -1) == 0x20)) &&
                (uVar9 = *(byte *)(iVar10 + iVar4) - 9, uVar9 < 0x18)) &&
               (pbVar6 = local_250, pbVar15 = local_250 + 2, pbVar22 = pbVar21,
               (1 << (uVar9 & 0xff) & 0x80001fU) != 0)) goto LAB_00249194;
            pbVar6 = (byte *)(iVar10 + 1);
          }
          goto LAB_002492ec;
        }
        FUN_0024d318(iVar8);
      }
      goto LAB_00249814;
    }
    goto LAB_00248ff0;
  }
  if ((uVar18 & 1) == 0) {
    local_71c = 0;
    if (iVar14 == 10) {
LAB_0024904c:
      piVar13 = param_1 + local_71c * 7;
      *piVar13 = 10;
      *(undefined1 *)((int)piVar13 + 0x17) = 1;
      piVar13[6] = 0;
      piVar13[1] = 0;
      piVar13[2] = 0;
      piVar13[3] = 0;
      piVar13[4] = 0;
      piVar13 = (int *)((int)piVar13 + 0x13);
      goto LAB_00249398;
    }
    *(undefined1 *)(param_1 + 2) = 0x7f;
    *param_1 = 2;
    param_1[1] = 0;
    local_71c = 1;
    *(undefined1 *)((int)param_1 + 0xb) = 1;
    *(undefined2 *)((int)param_1 + 9) = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    if (iVar14 != 2) goto LAB_0024904c;
  }
  else {
    local_71c = 0;
    if (iVar14 != 10) {
      *param_1 = 2;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      local_71c = 1;
      if (iVar14 == 2) goto LAB_002493a0;
    }
    piVar20 = param_1 + local_71c * 7;
    *piVar20 = 10;
    piVar20[1] = 0;
    piVar20[2] = 0;
    piVar20[3] = 0;
    piVar20[4] = 0;
    piVar13 = piVar20 + 5;
    piVar20[6] = 0;
LAB_00249398:
    *piVar13 = 0;
    local_71c = local_71c + 1;
  }
  goto LAB_002493a0;
LAB_00249194:
  while( true ) {
    uVar9 = *pbVar6 - 9;
    if (((uVar9 < 0x18) && ((1 << (uVar9 & 0xff) & 0x80001fU) != 0)) || (*pbVar6 == 0)) break;
    pbVar6 = pbVar6 + 1;
    pbVar15 = pbVar15 + 1;
    pbVar22 = pbVar22 + 1;
  }
  *pbVar6 = 0;
  iVar10 = FUN_00249edc(param_1 + local_708 * 7,local_250,iVar14);
  if (iVar10 != 0) {
    if (iVar10 == 1) {
      local_708 = local_708 + 1;
    }
    else {
      local_71c = -5;
    }
    if (bVar23) {
      bVar23 = true;
    }
    else {
      for (; (uVar9 = (uint)*pbVar22, uVar9 - 9 < 5 || (uVar9 == 0x20)); pbVar22 = pbVar22 + 1) {
        pbVar15 = pbVar15 + 1;
      }
      iVar10 = 0;
      while (((0x17 < uVar9 - 9 || ((1 << (uVar9 - 9 & 0xff) & 0x80001fU) == 0)) && (uVar9 != 0))) {
        iVar10 = iVar10 + 1;
        uVar9 = (uint)*pbVar15;
        pbVar15 = pbVar15 + 1;
      }
      pbVar22[iVar10] = 0;
      iVar7 = FUN_00249b48(pbVar22);
      bVar23 = iVar7 != 0;
      if (bVar23) {
        FUN_0025a3c8(param_2,pbVar22,iVar10 + 1);
      }
    }
  }
LAB_002492ec:
  iVar10 = FUN_0024d4b4(local_250,0x200,iVar8);
  if ((0x2f < local_708) || (iVar10 == 0)) goto LAB_00249310;
  goto LAB_00249110;
LAB_0024985c:
  cVar1 = *(char *)(param_3 + iVar4 + -1);
  if (uVar9 < local_1f4) {
    iVar10 = 0;
    iVar8 = -1;
    if (cVar1 == '.') goto LAB_00249898;
  }
  else {
    iVar8 = 0;
    if (cVar1 == '.') {
      iVar8 = -1;
    }
LAB_00249898:
    local_658 = local_658 & 0xffffff00;
    iVar10 = iVar8;
  }
  local_71c = -2;
  if (((iVar4 + iVar10 != 0) && (uVar9 = iVar10 + iVar4, uVar9 < 0x100)) &&
     (*(char *)(param_3 + iVar10 + iVar4 + -1) != '.')) {
    FUN_0025a3c8(param_2,param_3,uVar9);
    uVar19 = local_658 & 0xff;
    param_2[iVar4 + iVar10] = 0x2e;
    if (uVar19 != 0) {
      puVar11 = &local_658;
      do {
        while ((uVar19 - 9 < 5 || (uVar19 == 0x20))) {
          uVar19 = (uint)*(byte *)((int)puVar11 + 1);
          puVar11 = (uint *)((int)puVar11 + 1);
        }
        uVar17 = 0;
        while (((0x17 < uVar19 - 9 || ((1 << (uVar19 - 9 & 0xff) & 0x80001fU) == 0)) &&
               (uVar19 != 0))) {
          uVar19 = (uint)*(byte *)((int)puVar11 + uVar17 + 1);
          uVar17 = uVar17 + 1;
        }
        if (uVar17 == 0) break;
        if (uVar17 < 0xff - uVar9) {
          FUN_0025a3c8(param_2 + iVar4 + iVar10 + 1,puVar11,uVar17);
          param_2[iVar4 + uVar17 + iVar10 + 1] = 0;
          local_71c = FUN_00249bcc(param_1,param_2,param_2,iVar14,local_250);
          if (local_71c != 0) goto LAB_00248ff0;
          uVar19 = (uint)(byte)*(uint *)((int)puVar11 + uVar17);
        }
        puVar11 = (uint *)((int)puVar11 + uVar17);
      } while (uVar19 != 0);
    }
    param_2[iVar4 + iVar10] = 0;
    local_71c = FUN_00249bcc(param_1,param_2,param_3,iVar14,local_250);
  }
  goto LAB_00248ff0;
code_r0x002493cc:
  iVar4 = iVar4 + 1;
  piVar13 = piVar13 + 7;
  if (local_71c == iVar4) goto LAB_00249448;
  goto LAB_002493c0;
LAB_00249310:
  FUN_0024d318(iVar8);
  if (local_708 != 0) {
    local_71c = local_708;
  }
  if (local_71c == 0) {
LAB_00249814:
    iVar4 = FUN_0024bd70(local_250,&local_658,0x100);
    if (-1 < iVar4) {
      iVar4 = 0;
      uVar9 = 0;
      do {
        if (*(char *)(param_3 + iVar4) == '.') {
          uVar9 = uVar9 + 1;
        }
        else if (*(char *)(param_3 + iVar4) == '\0') goto LAB_0024985c;
        iVar4 = iVar4 + 1;
      } while( true );
    }
    local_71c = -1;
  }
LAB_00248ff0:
  if (local_71c < 1) {
    if (local_71c == 0) {
      local_71c = -2;
    }
  }
  else {
LAB_002493a0:
    if ((uVar18 & 8) != 0) {
      if ((uVar18 & 0x10) == 0) {
        iVar4 = 0;
        piVar13 = param_1;
LAB_002493c0:
        if (*piVar13 != 10) goto code_r0x002493cc;
        if (local_71c <= iVar4) {
          return 0;
        }
        iVar4 = local_71c - iVar4;
        iVar8 = 0;
        do {
          local_71c = iVar8;
          if (*piVar13 == 10) {
            iVar10 = piVar13[1];
            iVar7 = piVar13[2];
            iVar3 = piVar13[3];
            local_71c = iVar8 + 1;
            uVar27 = *(undefined8 *)(piVar13 + 3);
            uVar28 = *(undefined8 *)(piVar13 + 5);
            piVar20 = param_1 + iVar8 * 7;
            *piVar20 = *piVar13;
            piVar20[1] = iVar10;
            piVar20[4] = iVar7;
            piVar20[5] = iVar3;
            *(undefined8 *)(piVar20 + 3) = uVar27;
            *(undefined8 *)(piVar20 + 5) = uVar28;
          }
          piVar13 = piVar13 + 7;
          iVar4 = iVar4 + -1;
          iVar8 = local_71c;
        } while (iVar4 != 0);
LAB_00249448:
        if (local_71c < 1) {
          return local_71c;
        }
      }
      piVar13 = param_1 + 5;
      iVar4 = local_71c;
      do {
        if (piVar13[-5] == 2) {
          FUN_0025a3c8(piVar13,piVar13 + -3,4);
          FUN_0025a3c8(piVar13 + -3,&DAT_00234c00,0xc);
          piVar13[-5] = 10;
        }
        piVar13 = piVar13 + 7;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((iVar14 != 2) && (iVar4 = local_71c, piVar13 = param_1, 1 < local_71c)) {
      do {
        if (*piVar13 != 2) {
          if (iVar4 == 0) {
            return local_71c;
          }
          FUN_00254d38(1,&local_6ec);
          uVar28 = DAT_002349e8;
          uVar27 = DAT_002349e0;
          uVar18 = 0;
          uVar24 = 0;
          uVar25 = 0;
          uVar26 = 0;
          iVar4 = 0;
          do {
            local_718 = &local_6e8;
            pbVar21 = (byte *)&local_700;
            piVar13 = param_1 + iVar4 * 7;
            iVar14 = *piVar13;
            local_250[4] = 0;
            local_250[5] = 0;
            local_250[6] = 0;
            local_250[7] = 0;
            local_238 = piVar13[1];
            local_250[0] = 10;
            local_250[1] = 0;
            local_250[2] = 0xff;
            local_250[3] = 0xff;
            local_700 = uVar27;
            uStack_6f8 = uVar28;
            local_6e8 = uVar18;
            uStack_6e4 = uVar24;
            uStack_6d8 = uVar25;
            uStack_6d4 = uVar26;
            local_658 = uVar18;
            uStack_654 = uVar24;
            local_64c = uVar18;
            uStack_648 = uVar24;
            auStack_644[0] = uVar26;
            uStack_63c = uVar25;
            uStack_638 = uVar26;
            local_248[0] = uVar18;
            local_248[1] = uVar24;
            uStack_234 = uVar26;
            if (iVar14 == 10) {
              FUN_0025a3c8(local_248,piVar13 + 2,0x10);
              uVar16 = 0x1c;
              pbVar21 = local_250;
              local_718 = &local_658;
            }
            else {
              FUN_0025a3c8(local_650,&DAT_00234c00,0xc);
              piVar20 = piVar13 + 2;
              FUN_0025a3c8(auStack_23c,piVar20,4);
              FUN_0025a3c8(local_248,&DAT_00234c00,0xc);
              FUN_0025a3c8(auStack_23c,piVar20,4);
              FUN_0025a3c8((uint)&local_700 | 4,piVar20,4);
              uVar16 = 0x10;
            }
            local_704 = uVar16;
            iVar8 = FUN_00249a24(local_248);
            uVar9 = FUN_00249a7c(local_248);
            cVar1 = *(char *)(iVar8 + 0x13);
            bVar2 = *(byte *)(iVar8 + 0x12);
            iVar8 = FUN_0024c300(iVar14,&DAT_00080002,0x11);
            if (iVar8 < 0) {
              uVar17 = 0;
              uVar19 = 0;
            }
            else {
              iVar10 = FUN_00248aa4(iVar8,pbVar21,uVar16);
              uVar19 = 0;
              if (iVar10 == 0) {
                iVar10 = FUN_0024a630(iVar8,local_718,&local_704);
                uVar17 = 0x40000000;
                if (iVar10 == 0) {
                  if (iVar14 == 2) {
                    FUN_0025a3c8(auStack_644,(uint)&local_6e8 | 4,4);
                  }
                  uVar19 = FUN_00249a7c(local_650);
                  iVar14 = FUN_00249a24(local_650);
                  if (uVar9 == uVar19) {
                    uVar17 = 0x60000000;
                  }
                  uVar19 = 0;
                  if (*(char *)(iVar14 + 0x13) == cVar1) {
                    uVar17 = uVar17 | 0x10000000;
                  }
                  do {
                    if (((uint)(*(byte *)((int)local_248 + (uVar19 >> 3)) ^ local_650[uVar19 >> 3])
                         << (uVar19 & 7) & 0x80) != 0) goto LAB_00249754;
                    uVar19 = uVar19 + 1;
                  } while (uVar19 != 0x80);
                  uVar19 = 0x80;
LAB_00249754:
                  uVar19 = uVar19 << 8;
                }
              }
              else {
                uVar17 = 0;
              }
              FUN_00259e84(iVar8);
            }
            uVar12 = 0x30 - iVar4;
            iVar4 = iVar4 + 1;
            piVar13[6] = uVar12 | (uVar9 ^ 0xf) << 0x10 | (uint)bVar2 << 0x14 | uVar17 | uVar19;
            if (iVar4 == local_71c) {
              FUN_00256ff4(param_1,local_71c,0x1c,0x24ab30);
              FUN_00254d38(local_6ec,0);
              return local_71c;
            }
          } while( true );
        }
        iVar4 = iVar4 + -1;
        piVar13 = piVar13 + 7;
      } while (iVar4 != 0);
    }
  }
  return local_71c;
}


// ---------------------------------------------------------
// Function: FUN_00249a24 @ 00249a24
// ---------------------------------------------------------

undefined * FUN_00249a24(int param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = &DAT_00234c0d;
  while( true ) {
    uVar3 = (uint)(byte)puVar2[0x10];
    iVar1 = FUN_0025a0a8(param_1,puVar2,uVar3);
    if ((iVar1 == 0) && ((puVar2[0x11] & *(byte *)(param_1 + uVar3)) == puVar2[uVar3])) break;
    puVar2 = puVar2 + 0x14;
  }
  return puVar2;
}


// ---------------------------------------------------------
// Function: FUN_00249a7c @ 00249a7c
// ---------------------------------------------------------

byte FUN_00249a7c(uint *param_1)

{
  char cVar1;
  uint uVar2;
  bool bVar3;
  
  if ((char)*param_1 == -2) {
    if (*(char *)((int)param_1 + 1) + 0x40 < 0 != SCARRY4((int)*(char *)((int)param_1 + 1),0x40)) {
      return 2;
    }
  }
  else if ((char)*param_1 == -1) {
    return *(byte *)((int)param_1 + 1) & 0xf;
  }
  if (*param_1 == 0) {
    if (param_1[1] == 0) {
      uVar2 = param_1[2];
      bVar3 = uVar2 == 0;
      if (bVar3) {
        uVar2 = (uint)(byte)param_1[3];
      }
      if (bVar3 && uVar2 == 0) {
        cVar1 = *(char *)((int)param_1 + 0xd);
        bVar3 = cVar1 == '\0';
        if (bVar3) {
          cVar1 = *(char *)((int)param_1 + 0xe);
        }
        if (bVar3 && cVar1 == '\0') {
          if (*(char *)((int)param_1 + 0xf) == '\x01') {
            return 2;
          }
          return 0xe;
        }
      }
    }
  }
  else if ((*param_1 & 0xc0ff) == 0xc0fe) {
    return 5;
  }
  return 0xe;
}


// ---------------------------------------------------------
// Function: FUN_00249b48 @ 00249b48
// ---------------------------------------------------------

bool FUN_00249b48(char *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_00256218(param_1,0xff);
  bVar2 = false;
  if ((0xffffff01 < iVar1 - 0xffU) && (iVar1 = FUN_0024a654(0,param_1,0), iVar1 != -1)) {
    while( true ) {
      if ((-1 < *param_1) &&
         ((1 < (byte)(*param_1 - 0x2dU) && (iVar1 = FUN_00255a10(), iVar1 == 0)))) break;
      param_1 = param_1 + 1;
    }
    bVar2 = *param_1 == '\0';
  }
  return bVar2;
}


// ---------------------------------------------------------
// Function: FUN_00249bcc @ 00249bcc
// ---------------------------------------------------------

int FUN_00249bcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  bool bVar10;
  char *pcVar11;
  undefined1 auStack_3a98 [4720];
  uint *local_2828;
  undefined4 local_2824;
  undefined4 local_2820;
  char *local_281c;
  undefined4 local_2818;
  undefined4 local_2814;
  undefined4 local_2810;
  undefined4 uStack_280c;
  int local_2808;
  uint local_2804;
  uint local_2800 [6];
  undefined1 *local_27e8;
  undefined1 *local_27e4;
  char *local_27e0;
  undefined1 *local_27dc;
  undefined1 auStack_27d8 [3];
  byte abStack_27d5 [4797];
  undefined1 auStack_1518 [4800];
  char local_258 [280];
  undefined1 auStack_140 [284];
  
  local_27e0 = local_258;
  local_27dc = auStack_140;
  local_27e8 = auStack_27d8;
  local_27e4 = auStack_1518;
  local_2808 = 0;
  uVar6 = 0;
  iVar2 = 0;
  bVar1 = true;
  local_2814 = param_3;
  local_2810 = param_1;
  uStack_280c = param_2;
  do {
    bVar10 = bVar1;
    if (param_4 != (&DAT_002349c0)[iVar2 * 2]) {
      pcVar11 = local_258 + uVar6 * 0x118;
      uVar9 = (&DAT_002349c4)[iVar2 * 2];
      local_2818 = 0x118;
      local_2828 = (uint *)0x0;
      local_2824 = 0;
      local_2820 = 0;
      local_281c = pcVar11;
      uVar3 = FUN_0024ad54(0,local_2814,1,uVar9);
      local_2800[uVar6 + 4] = uVar3;
      if (uVar3 == 0xffffffff) {
        return 0;
      }
      local_2800[uVar6] = uVar9;
      local_258[uVar6 * 0x118 + 3] = '\0';
      if ((uVar6 != 0) && (*pcVar11 == local_258[0])) {
        *pcVar11 = *pcVar11 + '\x01';
      }
      uVar6 = uVar6 + 1;
    }
    iVar2 = 1;
    bVar1 = false;
  } while (bVar10);
  local_2824 = 0x12c0;
  local_2820 = param_5;
  local_2828 = local_2800 + 2;
  iVar2 = FUN_0024aef8(uVar6,&local_27e0,local_2800 + 4,&local_27e8);
  if (iVar2 < 0) {
    local_2808 = -0xb;
  }
  else if ((int)uVar6 < 1) {
    local_2808 = -5;
  }
  else {
    pbVar4 = abStack_27d5;
    uVar3 = uVar6;
    puVar7 = local_2800 + 2;
    do {
      if ((int)*puVar7 < 4) {
        return -3;
      }
      bVar5 = *pbVar4 & 0xf;
      if ((*pbVar4 & 0xf) != 0) {
        if (bVar5 == 2) {
          return -3;
        }
        if (bVar5 == 3) {
          return 0;
        }
        return -4;
      }
      uVar3 = uVar3 - 1;
      pbVar4 = pbVar4 + 0x12c0;
      puVar7 = puVar7 + 1;
    } while (uVar3 != 0);
    puVar8 = auStack_3a98 + uVar6 * 0x12c0;
    do {
      uVar3 = local_2800[uVar6 + 1];
      local_2804 = local_2800[uVar6 - 1];
      if (0x12c0 < uVar3) {
        uVar3 = 0x12c0;
        local_2800[uVar6 + 1] = 0x12c0;
      }
      FUN_0024aa34(puVar8,uVar3,0x24add4,&local_2810);
      puVar8 = puVar8 + -0x12c0;
      bVar1 = 1 < uVar6;
      uVar6 = uVar6 - 1;
    } while (bVar1);
    if (local_2808 == 0) {
      local_2808 = -5;
    }
  }
  return local_2808;
}


// ---------------------------------------------------------
// Function: FUN_00249dd4 @ 00249dd4
// ---------------------------------------------------------

undefined4
FUN_00249dd4(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined1 auStack_118 [256];
  
  if (param_2 == 5) {
    iVar1 = FUN_0024abc0(param_5,param_5 + param_6,param_3,auStack_118,0x100);
    if ((0 < iVar1) && (iVar1 = FUN_00249b48(auStack_118), iVar1 != 0)) {
      FUN_00256f6c(param_1[1],auStack_118);
    }
  }
  else if ((param_1[2] < 0x30) && (param_2 == param_1[3])) {
    if (param_2 == 0x1c) {
      param_2 = 10;
      if (param_4 != 0x10) {
        return 0xffffffff;
      }
    }
    else if ((param_2 == 1) && (param_2 = 2, param_4 != 4)) {
      return 0xffffffff;
    }
    *(int *)(*param_1 + param_1[2] * 0x1c) = param_2;
    *(undefined4 *)(*param_1 + param_1[2] * 0x1c + 4) = 0;
    iVar1 = param_1[2];
    param_1[2] = iVar1 + 1;
    FUN_0025a3c8(*param_1 + iVar1 * 0x1c + 8,param_3,param_4);
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00249edc @ 00249edc
// ---------------------------------------------------------

undefined4 FUN_00249edc(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  char *local_78;
  undefined1 auStack_74 [64];
  char local_34;
  byte local_33;
  undefined1 auStack_24 [4];
  
  iVar1 = FUN_00248e28(param_2,auStack_24);
  if (0 < iVar1) {
    if (param_3 != 10) {
      FUN_0025a3c8(param_1 + 2,auStack_24,4);
      *param_1 = 2;
      param_1[1] = 0;
      return 1;
    }
    return 0xfffffffb;
  }
  pcVar2 = (char *)FUN_00256930(param_2,0x25);
  if ((pcVar2 != (char *)0x0) && (iVar1 = (int)pcVar2 - (int)param_2, iVar1 < 0x40)) {
    FUN_0025a3c8(auStack_74,param_2,iVar1);
    auStack_74[iVar1] = 0;
    param_2 = auStack_74;
  }
  iVar1 = FUN_0024a07c(10,param_2,&local_34);
  if (iVar1 < 1) {
    return 0;
  }
  if (param_3 == 2) {
    return 0xfffffffb;
  }
  FUN_0025a3c8(param_1 + 2,&local_34,0x10);
  *param_1 = 10;
  iVar1 = 0;
  if (pcVar2 != (char *)0x0) {
    pbVar4 = (byte *)(pcVar2 + 1);
    if (*pbVar4 - 0x30 < 10) {
      uVar5 = FUN_00258904(pbVar4,&local_78,10);
      iVar1 = (int)uVar5;
      if (*local_78 == '\0') {
        if ((int)((ulonglong)uVar5 >> 0x20) != 0) {
          return 0xfffffffe;
        }
        goto LAB_0024a060;
      }
    }
    else {
      local_78 = pcVar2;
      if (*pcVar2 == '\0') goto LAB_0024a060;
    }
    uVar3 = (uint)(char)local_33;
    if ((local_34 != -2) || ((int)(uVar3 + 0x40) < 0 == SCARRY4(uVar3,0x40))) {
      if (local_34 == -1) {
        uVar3 = local_33 & 0xf;
      }
      if (local_34 != -1 || uVar3 != 2) {
        return 0xfffffffe;
      }
    }
    iVar1 = FUN_0024a334(pbVar4);
    if (iVar1 == 0) {
      return 0xfffffffe;
    }
  }
LAB_0024a060:
  param_1[1] = iVar1;
  return 1;
}


// ---------------------------------------------------------
// Function: FUN_0024a07c @ 0024a07c
// ---------------------------------------------------------

undefined4 FUN_0024a07c(int param_1,char *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  undefined2 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined1 *puVar15;
  longlong lVar16;
  undefined1 local_34 [16];
  
  if (param_1 != 10) {
    if (param_1 != 2) {
      puVar6 = (undefined4 *)FUN_00248774();
      *puVar6 = 0x61;
      return 0xffffffff;
    }
    uVar7 = 0;
    do {
      iVar8 = 0;
      iVar5 = 0;
      do {
        pbVar1 = (byte *)(param_2 + iVar5);
        if (9 < *pbVar1 - 0x30) {
          if (iVar5 != 1) {
            if (iVar5 == 0) {
              return 0;
            }
            goto LAB_0024a0ec;
          }
          iVar5 = 1;
          if (0xff < iVar8) {
            return 0;
          }
          goto LAB_0024a118;
        }
        iVar5 = iVar5 + 1;
        iVar8 = (uint)*pbVar1 + iVar8 * 10 + -0x30;
      } while (iVar5 != 3);
      iVar5 = 3;
LAB_0024a0ec:
      if (*param_2 == '0') {
        return 0;
      }
      if (0xff < iVar8) {
        return 0;
      }
LAB_0024a118:
      param_3[uVar7] = (char)iVar8;
      cVar10 = param_2[iVar5];
      if (uVar7 == 3 && cVar10 == '\0') {
        return 1;
      }
      if (cVar10 != '.') {
        return 0;
      }
      param_2 = param_2 + iVar5 + 1;
      bVar14 = 2 < uVar7;
      uVar7 = uVar7 + 1;
      if (bVar14) {
        return 0;
      }
    } while( true );
  }
  cVar10 = *param_2;
  if ((cVar10 == ':') && (param_2 = param_2 + 1, *param_2 != ':')) {
    return 0;
  }
  uVar7 = 0xffffffff;
  uVar13 = 0;
  do {
    if ((cVar10 == ':') && ((int)uVar7 < 0)) {
      param_2 = param_2 + 1;
      cVar10 = *param_2;
      *(undefined2 *)(local_34 + (uVar13 & 7) * 2) = 0;
      uVar7 = uVar13;
      if (cVar10 == '\0') {
        bVar14 = true;
        goto LAB_0024a288;
      }
      if (uVar13 == 7) {
        return 0;
      }
    }
    else {
      iVar5 = 0;
      iVar8 = 0;
      do {
        uVar4 = (undefined2)iVar5;
        uVar11 = (uint)(byte)param_2[iVar8];
        uVar9 = uVar11 - 0x30;
        if (9 < uVar9) {
          if (5 < (uVar11 | 0x20) - 0x61) {
            if (iVar8 == 0) {
              return 0;
            }
            goto LAB_0024a204;
          }
          uVar9 = (uVar11 | 0x20) - 0x57;
        }
        iVar8 = iVar8 + 1;
        iVar5 = uVar9 + iVar5 * 0x10;
        uVar4 = (undefined2)iVar5;
      } while (iVar8 != 4);
      uVar11 = (uint)(byte)param_2[4];
      iVar8 = 4;
LAB_0024a204:
      *(undefined2 *)(local_34 + (uVar13 & 7) * 2) = uVar4;
      if (uVar11 == 0) {
        bVar14 = true;
        if ((uVar7 == 0xffffffff || (int)(uVar7 + 1) < 0 != SCARRY4(uVar7,1)) && (uVar13 != 7)) {
          return 0;
        }
LAB_0024a288:
        if (-1 < (int)uVar7) {
          puVar12 = (undefined2 *)(local_34 + uVar7 * 2);
          FUN_0025a208(puVar12 + (7 - uVar13),puVar12,(uVar13 - uVar7) * 2 + 2);
          if ((int)uVar13 < 7) {
            iVar5 = 7 - uVar13;
            if (iVar5 < 2) {
              iVar5 = 1;
            }
            do {
              *puVar12 = 0;
              iVar5 = iVar5 + -1;
              puVar12 = puVar12 + 1;
            } while (iVar5 != 0);
          }
        }
        VectorShiftNarrowRight(local_34,8);
        VectorCopyNarrow(local_34,2);
        puVar2 = (undefined1 *)0x390;
        puVar3 = (undefined1 *)0x398;
        lVar16 = 8;
        puVar15 = param_3;
        while( true ) {
          *puVar15 = *puVar2;
          puVar15[1] = *puVar3;
          puVar15 = puVar15 + 2;
          lVar16 = lVar16 + -1;
          if (lVar16 == 0) break;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        if (bVar14) {
          return 1;
        }
        iVar5 = FUN_0024a07c(2,param_2,param_3 + 0xc);
        if (0 < iVar5) {
          return 1;
        }
        return 0;
      }
      if (uVar13 == 7) {
        return 0;
      }
      if (uVar11 != 0x3a) {
        if (uVar11 != 0x2e) {
          return 0;
        }
        if ((uVar13 < 6) && ((int)uVar7 < 0)) {
          return 0;
        }
        uVar13 = uVar13 + 1;
        bVar14 = false;
        *(undefined2 *)(local_34 + (uVar13 & 7) * 2) = 0;
        goto LAB_0024a288;
      }
      param_2 = param_2 + iVar8 + 1;
      cVar10 = *param_2;
    }
    uVar13 = uVar13 + 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0024a334 @ 0024a334
// ---------------------------------------------------------

undefined4 FUN_0024a334(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  
  iVar1 = FUN_0024c300(1,&DAT_00080002,0);
  uVar2 = 0;
  if (-1 < iVar1) {
    FUN_00256ecc(auStack_38,param_1,0x10);
    iVar1 = FUN_0024a3b4(iVar1,0x8933,auStack_38);
    software_interrupt(0);
    uVar2 = local_28;
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0024a3b4 @ 0024a3b4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0024a468) */

void FUN_0024a3b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_130 [260];
  uint local_2c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_2c = (uint)&local_8 | 4;
  software_interrupt(0);
  local_8 = param_3;
  local_4 = param_4;
  if ((param_2 != 0) && (param_1 == -0x19)) {
    iVar1 = 0;
    do {
      if (*(int *)((int)&DAT_00234c88 - iVar1) == param_2) {
        FUN_0024a494((int)&DAT_00234c88 + -iVar1,auStack_130,param_3,1);
        param_2 = *(int *)(-iVar1 + 0x234c8c);
        software_interrupt(0);
        goto LAB_0024a47c;
      }
      iVar1 = iVar1 + -0x14;
    } while (iVar1 != -400);
    param_1 = -0x19;
  }
LAB_0024a47c:
  FUN_002488b0(param_1,param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024a494 @ 0024a494
// ---------------------------------------------------------

void FUN_0024a494(int param_1,int param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_34;
  int local_30;
  int local_2c;
  
  if ((param_4 & *(byte *)(param_1 + 9)) != 0) {
    pbVar6 = (byte *)(param_1 + 0x45);
    do {
      bVar1 = pbVar6[-0x3d];
      if (bVar1 != 0) {
        if (pbVar6[-0x3a] == 0) {
          iVar5 = 0;
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar5 = 0;
          uVar7 = 0;
          do {
            uVar8 = (uint)pbVar6[uVar7 - 0x39];
            iVar2 = (uVar8 - iVar5) + iVar9;
            iVar2 = (-iVar2 & 7U) + iVar2;
            if (param_4 == 1) {
              FUN_0025a3c8(param_2 + iVar5,param_3 + iVar9);
              FUN_0025a3c8(&local_30,param_3 + iVar2,8);
              piVar3 = &local_34;
              iVar5 = param_2 + uVar8;
              uVar4 = 4;
            }
            else {
              FUN_0025a3c8(param_3 + iVar9,param_2 + iVar5);
              FUN_0025a3c8(&local_34,param_2 + uVar8,4);
              piVar3 = &local_30;
              local_30 = local_34;
              uVar4 = 8;
              local_2c = local_34 >> 0x1f;
              iVar5 = param_3 + iVar2;
            }
            local_34 = local_30;
            FUN_0025a3c8(iVar5,piVar3,uVar4);
            iVar5 = uVar8 + 4;
            uVar7 = uVar7 + 1;
            iVar9 = iVar2 + 8;
          } while (uVar7 < pbVar6[-0x3a]);
        }
        if (param_4 == 1) {
          iVar2 = param_2 + iVar5;
          param_3 = param_3 + iVar9;
        }
        else {
          iVar2 = param_3 + iVar9;
          param_3 = param_2 + iVar5;
        }
        FUN_0025a3c8(iVar2,param_3,(uint)bVar1 - iVar5);
        return;
      }
      FUN_0024a494(pbVar6 + -0x31,param_2,param_3,param_4);
      FUN_0024a494(pbVar6 + -0x1d,param_2 + 4,param_3 + 8,param_4);
      FUN_0024a494(pbVar6 + -9,param_2 + 0x44,param_3 + 0x48,param_4);
      bVar1 = *pbVar6;
      param_3 = param_3 + 0x4c;
      param_2 = param_2 + 0x48;
      pbVar6 = pbVar6 + 0x3c;
    } while ((param_4 & bVar1) != 0);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024a630 @ 0024a630
// ---------------------------------------------------------

void FUN_0024a630(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024a654 @ 0024a654
// ---------------------------------------------------------

void FUN_0024a654(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_c;
  
  local_c = param_2;
  FUN_0024a678(param_1,&local_c,param_3,0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024a678 @ 0024a678
// ---------------------------------------------------------

uint FUN_0024a678(uint *param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint unaff_r7;
  uint uVar9;
  int iVar10;
  
  puVar8 = (uint *)*param_2;
  if (param_4 != (uint *)0x0) {
    unaff_r7 = *param_4;
  }
  uVar7 = param_3;
  if (param_4 != (uint *)0x0 && unaff_r7 != 0) {
    if (param_1 == (uint *)0x0) goto LAB_0024a96c;
    *param_4 = 0;
    goto LAB_0024a770;
  }
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  if (**(int **)(iVar2 + -0x18) == 0) {
    if (param_1 == (uint *)0x0) {
      uVar7 = FUN_0025a048(puVar8);
      return uVar7;
    }
    if (param_3 != 0) {
      iVar2 = 0;
      do {
        if ((int)*(char *)((int)puVar8 - iVar2) == 0) {
          param_1[-iVar2] = 0;
          *param_2 = 0;
          return -iVar2;
        }
        iVar10 = iVar2 + -1;
        param_1[-iVar2] = (int)*(char *)((int)puVar8 - iVar2) & 0xdfff;
        iVar2 = iVar10;
      } while (-iVar10 != param_3);
      puVar8 = (uint *)((int)puVar8 - iVar10);
    }
  }
  else {
    puVar5 = puVar8;
    if (param_1 == (uint *)0x0) {
      do {
        while( true ) {
          uVar9 = (uint)(byte)*puVar5;
          if (('\0' < (char)(byte)*puVar5) && (((uint)puVar5 & 3) == 0)) {
            uVar9 = *puVar5;
            uVar6 = uVar9 + 0xfefefeff | uVar9;
            while ((uVar6 & 0x80808080) == 0) {
              puVar5 = puVar5 + 1;
              uVar9 = *puVar5;
              uVar7 = uVar7 - 4;
              uVar6 = uVar9 + 0xfefefeff | uVar9;
            }
            uVar9 = uVar9 & 0xff;
          }
          if ((char)uVar9 < '\x01') break;
          uVar7 = uVar7 - 1;
          puVar5 = (uint *)((int)puVar5 + 1);
        }
        if (0x32 < uVar9 - 0xc2) goto LAB_0024a9e0;
        unaff_r7 = *(uint *)(&DAT_00234e18 + (uVar9 - 0xc2) * 4);
        puVar8 = (uint *)((int)puVar5 + 1);
LAB_0024a96c:
        if (7 < ((byte)((byte)*puVar8 >> 3) - 0x10 |
                ((int)unaff_r7 >> 0x1a) + (uint)(byte)((byte)*puVar8 >> 3))) goto LAB_0024a9d0;
        puVar5 = (uint *)((int)puVar8 + 1);
        if ((unaff_r7 & 0x2000000) != 0) {
          if ((char)*(byte *)puVar5 + 0x40 < 0 == SCARRY4((int)(char)*(byte *)puVar5,0x40))
          goto LAB_0024aa04;
          puVar5 = (uint *)((int)puVar8 + 2);
          if ((unaff_r7 & 0x80000) != 0) {
            if ((char)*(byte *)puVar5 + 0x40 < 0 == SCARRY4((int)(char)*(byte *)puVar5,0x40))
            goto LAB_0024aa04;
            puVar5 = (uint *)((int)puVar8 + 3);
          }
        }
        uVar7 = uVar7 - 1;
      } while( true );
    }
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      while (uVar9 = (uint)(byte)*puVar8, '\0' < (char)(byte)*puVar8) {
        if ((4 < uVar7) && (((uint)puVar8 & 3) == 0)) {
          iVar10 = 0;
          iVar2 = 0;
          puVar5 = param_1;
          do {
            uVar9 = puVar8[iVar10];
            if (((uVar9 + 0xfefefeff | uVar9) & 0x80808080) != 0) {
              uVar6 = uVar7 + iVar2;
              uVar9 = uVar9 & 0xff;
              goto LAB_0024a8a4;
            }
            *puVar5 = uVar9 & 0xff;
            iVar3 = iVar2 + -4;
            iVar10 = iVar10 + 1;
            param_1[1 - iVar2] = (uint)*(byte *)((int)puVar8 + (1 - iVar2));
            param_1[2 - iVar2] = (uint)*(byte *)((int)puVar8 + (2 - iVar2));
            uVar6 = uVar7 + iVar3;
            puVar5[3] = (uint)*(byte *)((int)puVar8 + (3 - iVar2));
            puVar5 = puVar5 + 4;
            iVar2 = iVar3;
          } while (4 < uVar6);
          uVar9 = (uint)(byte)puVar8[iVar10];
LAB_0024a8a4:
          puVar8 = (uint *)((int)puVar8 - iVar2);
          uVar7 = uVar6;
          param_1 = puVar5;
          if ((char)uVar9 < '\x01') break;
        }
        *param_1 = uVar9;
        puVar8 = (uint *)((int)puVar8 + 1);
        uVar7 = uVar7 - 1;
        param_1 = param_1 + 1;
        if (uVar7 == 0) goto LAB_0024a8c4;
      }
      puVar5 = puVar8;
      if (0x32 < uVar9 - 0xc2) goto LAB_0024a9e0;
      unaff_r7 = *(uint *)(&DAT_00234e18 + (uVar9 - 0xc2) * 4);
      puVar8 = (uint *)((int)puVar8 + 1);
LAB_0024a770:
      bVar1 = (byte)*puVar8;
      if (7 < ((bVar1 >> 3) - 0x10 | (uint)(bVar1 >> 3) + ((int)unaff_r7 >> 0x1a)))
      goto LAB_0024a9d0;
      puVar5 = (uint *)((int)puVar8 + 1);
      uVar9 = bVar1 - 0x80 | unaff_r7 << 6;
      if (uVar9 == 0xffffffff || (int)(uVar9 + 1) < 0 != SCARRY4(uVar9,1)) {
        if (0x3f < *(byte *)puVar5 - 0x80) {
LAB_0024a8ec:
          puVar4 = (undefined4 *)FUN_00248774();
          puVar5 = (uint *)((int)puVar8 + -1);
          *puVar4 = 0x54;
          goto LAB_0024aa1c;
        }
        uVar6 = *(byte *)puVar5 - 0x80 | uVar9 << 6;
        puVar5 = (uint *)((int)puVar8 + 2);
        iVar2 = uVar9 * 0x40;
        uVar9 = uVar6;
        if (iVar2 == -1 || iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
          bVar1 = *(byte *)puVar5;
          if (0x3f < bVar1 - 0x80) goto LAB_0024a8ec;
          puVar5 = (uint *)((int)puVar8 + 3);
          uVar9 = bVar1 - 0x80 | uVar6 << 6;
        }
      }
      *param_1 = uVar9;
      puVar8 = puVar5;
      param_1 = param_1 + 1;
    }
  }
LAB_0024a8c4:
  *param_2 = puVar8;
  return param_3;
LAB_0024aa04:
  puVar5 = (uint *)((int)puVar8 + -1);
  goto LAB_0024aa08;
LAB_0024a9d0:
  puVar5 = (uint *)((int)puVar8 + -1);
  if (unaff_r7 == 0) {
    uVar9 = (uint)*(byte *)puVar5;
LAB_0024a9e0:
    if (uVar9 == 0) {
      if (param_1 == (uint *)0x0) {
        return param_3 - uVar7;
      }
      *param_1 = 0;
      *param_2 = 0;
      return param_3 - uVar7;
    }
  }
LAB_0024aa08:
  puVar4 = (undefined4 *)FUN_00248774();
  *puVar4 = 0x54;
  if (param_1 != (uint *)0x0) {
LAB_0024aa1c:
    *param_2 = puVar5;
  }
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0024aa34 @ 0024aa34
// ---------------------------------------------------------

undefined4 FUN_0024aa34(int param_1,int param_2,code *param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  
  uVar2 = 0xffffffff;
  if (0xb < param_2) {
    if ((*(byte *)(param_1 + 3) & 0xf) == 0) {
      uVar1 = *(ushort *)(param_1 + 4);
      pcVar3 = (char *)(param_1 + 0xc);
      if ((uVar1 & 0xff) != 0 || uVar1 >> 8 != 0) {
        uVar6 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
        do {
          iVar7 = (int)pcVar3 - param_1;
          pcVar5 = pcVar3;
          for (; (iVar7 < param_2 && (pcVar5 = pcVar3, '\0' < *pcVar3)); pcVar3 = pcVar3 + 1) {
            iVar7 = iVar7 + 1;
            pcVar5 = (char *)(param_1 + param_2);
          }
          if ((char *)(param_1 + param_2) + -6 < pcVar5) {
            return 0xffffffff;
          }
          uVar6 = uVar6 - 1;
          iVar7 = 6;
          if (*pcVar5 == '\0') {
            iVar7 = 5;
          }
          pcVar3 = pcVar5 + iVar7;
        } while (uVar6 != 0);
      }
      uVar6 = (*(ushort *)(param_1 + 6) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 6) >> 8);
      if (uVar6 != 0) {
        pcVar5 = (char *)(param_1 + param_2);
        do {
          iVar7 = (int)pcVar3 - param_1;
          pcVar8 = pcVar3;
          for (; (iVar7 < param_2 && (pcVar8 = pcVar3, '\0' < *pcVar3)); pcVar3 = pcVar3 + 1) {
            iVar7 = iVar7 + 1;
            pcVar8 = pcVar5;
          }
          if (pcVar5 + -0xc < pcVar8) {
            return 0xffffffff;
          }
          iVar7 = 2;
          if (*pcVar8 == '\0') {
            iVar7 = 1;
          }
          pcVar8 = pcVar8 + iVar7;
          uVar1 = *(ushort *)(pcVar8 + 8);
          iVar7 = (((uint)uVar1 << 0x18 | (uint)(uVar1 >> 8) << 0x10) >> 0x10) + 10;
          if ((int)pcVar5 - (int)pcVar8 < iVar7) {
            return 0xffffffff;
          }
          iVar4 = (*param_3)(param_4,pcVar8[1],pcVar8 + 10,(uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8),
                             param_1,param_2);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          uVar6 = uVar6 - 1;
          pcVar3 = pcVar8 + iVar7;
        } while (uVar6 != 0);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0024abc0 @ 0024abc0
// ---------------------------------------------------------

byte * FUN_0024abc0(int param_1,byte *param_2,byte *param_3,byte *param_4,uint param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  uint unaff_lr;
  uint uVar9;
  
  if (param_3 != param_2) {
    uVar9 = param_5;
    if (0 < (int)param_5) {
      uVar9 = (int)param_2 - param_1;
      unaff_lr = uVar9;
    }
    if (0 < (int)uVar9) {
      pbVar8 = (byte *)0xffffffff;
      if (0xfd < param_5) {
        param_5 = 0xfe;
      }
      iVar7 = 0;
      pbVar3 = param_3;
      pbVar5 = param_4;
      do {
        pbVar2 = (byte *)(uint)*pbVar3;
        if (pbVar2 < (byte *)0x40) {
          if (pbVar2 == (byte *)0x0) {
            *pbVar5 = 0;
            if ((int)pbVar8 < 0) {
              return pbVar3 + (1 - (int)param_3);
            }
            return pbVar8;
          }
          pbVar4 = param_4;
          if (pbVar5 != param_4) {
            *pbVar5 = 0x2e;
            pbVar2 = (byte *)(uint)*pbVar3;
            pbVar4 = pbVar5 + 1;
          }
          pbVar3 = pbVar3 + 1;
          pbVar6 = param_2 + -(int)pbVar3;
          iVar1 = (int)pbVar6 - (int)pbVar2;
          if ((int)pbVar2 < (int)pbVar6) {
            pbVar6 = param_4 + (param_5 - (int)pbVar4);
            iVar1 = (int)pbVar6 - (int)pbVar2;
          }
          pbVar5 = pbVar4;
          if (pbVar6 == pbVar2 || iVar1 < 0 != SBORROW4((int)pbVar6,(int)pbVar2)) {
            return (byte *)0xffffffff;
          }
          for (; pbVar2 != (byte *)0x0; pbVar2 = pbVar2 + -1) {
            *pbVar5 = *pbVar3;
            pbVar3 = pbVar3 + 1;
            pbVar5 = pbVar5 + 1;
          }
        }
        else {
          if (pbVar3 + 1 == param_2) {
            return (byte *)0xffffffff;
          }
          uVar9 = (uint)pbVar3[1] | ((uint)pbVar2 & 0x3f) << 8;
          if ((int)unaff_lr <= (int)uVar9) {
            return (byte *)0xffffffff;
          }
          if ((int)pbVar8 < 0) {
            pbVar8 = pbVar3 + (2 - (int)param_3);
          }
          pbVar3 = (byte *)(param_1 + uVar9);
        }
        iVar7 = iVar7 + 2;
      } while (iVar7 < (int)unaff_lr);
    }
  }
  return (byte *)0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0024acec @ 0024acec
// ---------------------------------------------------------

void FUN_0024acec(void)

{
  FUN_0024ad10();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024ad10 @ 0024ad10
// ---------------------------------------------------------

void FUN_0024ad10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00254db8(0x124,param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024ad54 @ 0024ad54
// ---------------------------------------------------------

int FUN_0024ad54(uint param_1,int param_2,uint param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined4 in_stack_0000000c;
  int in_stack_00000010;
  undefined1 auStack_150 [8];
  uint local_148;
  char cStack_141;
  undefined2 local_140;
  byte local_13e;
  undefined1 local_13d;
  undefined1 local_13b;
  char local_133 [271];
  
  uVar3 = FUN_00256218(param_2,0xff);
  iVar8 = 0x11;
  if (uVar3 == 0) {
LAB_0024adbc:
    uVar3 = 0;
  }
  else {
    if (*(char *)(param_2 + uVar3 + -1) == '.') {
      uVar3 = uVar3 - 1;
      if (uVar3 == 0) goto LAB_0024adbc;
      bVar9 = *(char *)(param_2 + uVar3 + -1) == '.';
    }
    else {
      bVar9 = false;
    }
    if (0xfd < uVar3) {
      return -1;
    }
    if (bVar9) {
      return -1;
    }
    iVar8 = uVar3 + 0x12;
  }
  uVar4 = param_4 | param_3;
  bVar10 = 0xfe < uVar4;
  bVar9 = uVar4 == 0xff;
  if (uVar4 < 0x100) {
    bVar10 = 0xe < param_1;
    bVar9 = param_1 == 0xf;
  }
  if ((bVar10 && !bVar9) || (in_stack_00000010 < iVar8)) {
LAB_0024aee8:
    iVar8 = -1;
  }
  else {
    FUN_0025a0e4(&local_140,0,iVar8);
    pcVar7 = local_133;
    local_13b = 1;
    local_13e = (byte)(param_1 << 3) | 1;
    local_13d = 0x20;
    FUN_0025a3c8(pcVar7,param_2,uVar3);
    if (local_133[0] != '\0') {
      iVar2 = 0xd;
      do {
        iVar5 = iVar2;
        iVar6 = 0;
        while (cVar1 = *(char *)((int)&local_140 + iVar6 + iVar5), cVar1 != '\0' && cVar1 != '.') {
          iVar6 = iVar6 + 1;
        }
        if (iVar6 - 0x40U < 0xffffffc1) goto LAB_0024aee8;
        (&cStack_141)[iVar5] = (char)iVar6;
        iVar2 = iVar5 + iVar6 + 1;
      } while (*(char *)((int)&local_140 + iVar5 + iVar6 + 1) != '\0');
      pcVar7 = (char *)((int)&local_140 + iVar6 + iVar5 + 1);
    }
    pcVar7[1] = (char)param_4;
    pcVar7[3] = (char)param_3;
    FUN_002551a8(0,auStack_150);
    local_148 = local_148 + (local_148 >> 0x10);
    local_140 = (ushort)((local_148 & 0xff) << 8) | (ushort)(local_148 >> 8) & 0xff;
    FUN_0025a3c8(in_stack_0000000c,&local_140,iVar8);
  }
  return iVar8;
}


// ---------------------------------------------------------
// Function: FUN_0024aef8 @ 0024aef8
// ---------------------------------------------------------

undefined8
FUN_0024aef8(int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,int param_7)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint *puVar10;
  undefined4 uVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined4 uVar16;
  ushort *puVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  uint uVar23;
  int iVar24;
  ushort *puVar25;
  uint uVar26;
  bool bVar27;
  int aiStack_198 [2];
  uint *local_190 [2];
  int local_188;
  int local_184;
  int local_180;
  uint local_17c;
  int local_178;
  int local_174;
  uint *local_170;
  uint local_16c;
  uint *local_168;
  int local_164;
  int local_160;
  undefined1 *local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  undefined4 *local_148;
  ushort *local_144;
  uint local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  ushort *local_12c;
  uint local_128;
  undefined4 local_124;
  int local_120;
  ushort local_11a;
  ushort *local_118;
  uint local_114;
  undefined4 local_110;
  uint local_10c;
  undefined4 local_108;
  int local_104;
  undefined8 *local_100;
  int local_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined1 auStack_e4 [12];
  undefined4 local_d8;
  undefined4 local_d4;
  ushort local_d0 [12];
  undefined4 local_b8 [16];
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined1 local_56;
  undefined1 local_55;
  ushort *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48;
  ushort *local_44;
  int local_40;
  ushort **local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_78 = 0;
  uStack_70 = 0;
  puVar17 = (ushort *)0x0;
  local_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  local_150 = param_4;
  local_13c = param_3;
  local_138 = param_2;
  FUN_0025a0e4(local_d0,0,0x54);
  local_148 = (undefined4 *)((int)local_190 - (param_1 * 8 + 0x10));
  uVar12 = param_1 * 4 + 7U & 0xfffffff8;
  local_154 = (int)local_148 - uVar12;
  local_160 = local_154 - uVar12;
  iVar5 = local_160 - (param_1 * 2 + 7U & 0xfffffff8);
  local_164 = iVar5;
  local_15c = (undefined1 *)local_190;
  FUN_00254d38(1,&local_d4);
  local_140 = *(uint *)(param_7 + 0x58);
  local_144 = *(ushort **)(param_7 + 0x60);
  if (*(int *)(param_7 + 0x54) == 0) {
    iVar24 = 0x10;
    local_130 = 2;
  }
  else {
    puVar22 = local_b8;
    puVar18 = (undefined4 *)(param_7 + 4);
    iVar24 = 0x10;
    local_130 = 2;
    do {
      if (puVar18[-1] == 2) {
        FUN_0025a3c8(puVar22 + -5,puVar18 + 1,4);
        uVar4 = FUN_00248dec(0x35);
        *(undefined2 *)((int)puVar22 + -0x16) = uVar4;
        uVar4 = 2;
      }
      else {
        FUN_0025a3c8(puVar22 + -4,puVar18 + 1,0x10);
        uVar4 = FUN_00248dec(0x35);
        *(undefined2 *)((int)puVar22 + -0x16) = uVar4;
        iVar24 = 0x1c;
        *puVar22 = *puVar18;
        uVar4 = 10;
        local_130 = 10;
      }
      *(undefined2 *)(puVar22 + -6) = uVar4;
      puVar22 = puVar22 + 7;
      puVar18 = puVar18 + 7;
      puVar17 = (ushort *)((int)puVar17 + 1);
    } while (puVar17 < *(ushort **)(param_7 + 0x54));
  }
  iVar19 = local_130;
  uVar12 = FUN_0024c300(local_130,&DAT_00080802,0);
  local_134 = param_1;
  if ((uVar12 == 0xffffffff || (int)(uVar12 + 1) < 0 != SCARRY4(uVar12,1)) && (iVar19 == 10)) {
    piVar6 = (int *)FUN_00248774();
    iVar19 = 10;
    if (*piVar6 != 0x61) {
LAB_0024b1d0:
      uVar20 = ~uVar12 >> 0x1f;
      local_130 = iVar19;
      goto LAB_0024b1e0;
    }
    if (puVar17 != (ushort *)0x0) {
      puVar13 = puVar17;
      do {
        if (*(int *)(param_7 + (int)puVar17 * 0x1c) != 10) {
          iVar19 = 2;
          uVar12 = FUN_0024c300(2,&DAT_00080802,0);
          iVar24 = 0x10;
          goto LAB_0024b1d0;
        }
        puVar13 = (ushort *)((int)puVar13 + -1);
      } while (puVar13 != (ushort *)0x0);
    }
  }
  else {
    uVar20 = ~uVar12 >> 0x1f;
    if (((int)uVar12 < 0) || (local_130 != 10)) {
LAB_0024b1e0:
      local_78 = CONCAT62(local_78._2_6_,(short)local_130);
      if (-1 < (int)uVar12) goto LAB_0024b1f0;
    }
    else {
      local_d8 = 0;
      *(undefined4 *)(iVar5 + -8) = 4;
      FUN_0024c210(uVar12,0x29,0x1a,&local_d8);
      if (puVar17 != (ushort *)0x0) {
        local_14c = iVar24;
        puVar18 = local_b8;
        puVar13 = puVar17;
        do {
          if (*(short *)(puVar18 + -6) == 2) {
            FUN_0025a3c8(puVar18 + -1,puVar18 + -5,4);
            FUN_0025a3c8(puVar18 + -4,&DAT_00234ee4,0xc);
            *puVar18 = 0;
            puVar18[-5] = 0;
            *(undefined2 *)(puVar18 + -6) = 10;
          }
          puVar18 = puVar18 + 7;
          puVar13 = (ushort *)((int)puVar13 + -1);
        } while (puVar13 != (ushort *)0x0);
        uVar20 = 1;
        local_130 = 10;
        param_1 = local_134;
        iVar24 = local_14c;
        goto LAB_0024b1e0;
      }
      local_130 = 10;
      uVar20 = 1;
      local_78 = CONCAT62(local_78._2_6_,10);
LAB_0024b1f0:
      iVar19 = FUN_00248a80(uVar12,&local_78,iVar24);
      if (-1 < iVar19) {
        uVar20 = (int)local_144 * 1000;
        puVar18 = local_148;
        iVar19 = param_1;
        if (0 < param_1) {
          do {
            *puVar18 = 0xffffffff;
            iVar19 = iVar19 + -1;
            puVar18 = puVar18 + 2;
          } while (iVar19 != 0);
        }
        local_148[(param_1 + 1) * 2] = 0xfffffffe;
        puVar10 = local_148 + param_1 * 2;
        *puVar10 = uVar12;
        *(undefined2 *)(puVar10 + 1) = 1;
        local_190[1] = puVar10;
        local_178 = param_1 + 1;
        FUN_00253bf8(auStack_e4,0x24cb20);
        FUN_00254d38(local_d4,0);
        FUN_0025a0e4(param_5,0,param_1 << 2);
        local_16c = FUN_0025aca8(uVar20,local_140);
        iVar19 = FUN_0024bb60();
        local_17c = uVar20;
        if (uVar20 != 0) {
          local_170 = &local_128;
          iVar21 = 0;
          local_168 = &local_114;
          local_184 = param_6 + 2;
          local_174 = param_1 << 1;
          iVar8 = iVar19 - local_16c;
          local_188 = iVar19;
          local_140 = uVar12;
          do {
            iVar7 = 0;
            if (0 < param_1) {
              while (0 < param_5[iVar7]) {
                iVar7 = iVar7 + 1;
                if (param_1 == iVar7) goto LAB_0024badc;
              }
            }
            if (iVar7 == param_1) break;
            iVar7 = local_14c;
            local_180 = iVar19;
            if ((local_16c <= (uint)(iVar19 - iVar8)) &&
               (iVar7 = local_174, iVar8 = iVar19, 0 < param_1)) {
              iVar19 = 0;
              local_158 = iVar21;
              local_14c = iVar24;
              local_144 = puVar17;
              do {
                iVar8 = local_138;
                iVar21 = local_13c;
                uVar12 = local_140;
                iVar24 = local_14c;
                if ((param_5[iVar19] == 0) && (local_144 != (ushort *)0x0)) {
                  puVar13 = local_d0;
                  puVar17 = local_144;
                  do {
                    uVar14 = *(undefined4 *)(iVar21 + iVar19 * 4);
                    uVar11 = *(undefined4 *)(iVar8 + iVar19 * 4);
                    *(ushort **)(iVar5 + -8) = puVar13;
                    *(int *)(iVar5 + -4) = iVar24;
                    FUN_0024c1cc(uVar12,uVar11,uVar14,0x4000);
                    puVar13 = puVar13 + 0xe;
                    puVar17 = (ushort *)((int)puVar17 + -1);
                  } while (puVar17 != (ushort *)0x0);
                }
                iVar19 = iVar19 + 1;
                iVar7 = local_174;
                iVar8 = local_180;
                param_1 = local_134;
                puVar17 = local_144;
                iVar21 = local_158;
                iVar24 = local_14c;
              } while (iVar19 != local_134);
            }
            iVar19 = local_16c - local_180;
            local_180 = iVar8;
            local_14c = iVar7;
            iVar8 = FUN_0024c698(local_148,local_178,iVar19 + iVar8);
            iVar19 = local_138;
            if (0 < iVar8) {
joined_r0x0024b41c:
              if (iVar21 < param_1) {
                local_104 = param_6;
                local_108 = *(undefined4 *)(local_150 + iVar21 * 4);
                local_e8 = 0;
                local_ec = 0;
                local_f0 = 0;
                local_f4 = 1;
                local_f8 = &local_108;
                local_100 = &local_78;
                local_fc = iVar24;
                uVar12 = FUN_0024bd14(local_140,&local_100,0);
                if (uVar12 == 0xffffffff || (int)(uVar12 + 1) < 0 != SCARRY4(uVar12,1))
                goto LAB_0024b804;
                if (3 < uVar12) {
                  if (puVar17 != (ushort *)0x0) {
                    puVar25 = local_d0;
                    puVar13 = (ushort *)0x0;
                    local_158 = iVar21;
                    do {
                      iVar21 = FUN_0025a0a8(puVar25,&local_78,iVar24);
                      iVar19 = local_138;
                      if (iVar21 == 0) goto LAB_0024b4dc;
                      puVar13 = (ushort *)((int)puVar13 + 1);
                      puVar25 = puVar25 + 0xe;
                      iVar21 = local_158;
                    } while (puVar17 != puVar13);
                    goto joined_r0x0024b41c;
                  }
                  puVar13 = (ushort *)0x0;
                  local_158 = iVar21;
LAB_0024b4dc:
                  iVar8 = local_14c;
                  iVar21 = local_158;
                  if (puVar13 != puVar17) {
                    iVar7 = local_158;
                    if (local_158 < param_1) {
                      pcVar9 = *(char **)(local_150 + local_158 * 4);
                      do {
                        pcVar15 = *(char **)(iVar19 + iVar7 * 4);
                        if ((*pcVar9 == *pcVar15) && (pcVar9[1] == pcVar15[1])) goto LAB_0024b530;
                        iVar7 = iVar7 + 1;
                      } while (param_1 != iVar7);
                      goto joined_r0x0024b41c;
                    }
LAB_0024b530:
                    if ((iVar7 != param_1) && (param_5[iVar7] == 0)) {
                      bVar1 = *(byte *)(*(int *)(local_150 + local_158 * 4) + 3);
                      bVar3 = bVar1 & 0xf;
                      if ((bVar1 & 0xf) != 0) {
                        if (bVar3 == 2) {
                          if (local_14c == 0) {
                            local_14c = 0;
                          }
                          else {
                            uVar11 = *(undefined4 *)(iVar19 + iVar7 * 4);
                            uVar14 = *(undefined4 *)(local_13c + iVar7 * 4);
                            *(ushort **)(iVar5 + -8) = local_d0 + (int)puVar13 * 0xe;
                            *(int *)(iVar5 + -4) = iVar24;
                            FUN_0024c1cc(local_140,uVar11,uVar14,0x4000);
                            local_14c = iVar8 + -1;
                            iVar21 = local_158;
                          }
                          goto joined_r0x0024b41c;
                        }
                        if (bVar3 != 3) goto joined_r0x0024b41c;
                      }
                      param_5[iVar7] = uVar12;
                      if (iVar7 == local_158) {
                        if (param_1 <= local_158) goto LAB_0024b630;
                        do {
                          iVar21 = local_158;
                          if (param_5[local_158] == 0) goto LAB_0024b630;
                          local_158 = local_158 + 1;
                          iVar21 = param_1;
                        } while (param_1 != local_158);
LAB_0024b63c:
                        local_158 = iVar21;
                        *(undefined2 *)(local_190[1] + 1) = 0;
                      }
                      else {
                        FUN_0025a3c8(*(undefined4 *)(local_150 + iVar7 * 4),
                                     *(undefined4 *)(local_150 + local_158 * 4),uVar12);
LAB_0024b630:
                        local_158 = iVar21;
                        if (iVar21 == param_1) goto LAB_0024b63c;
                      }
                      bVar1 = *(byte *)(*(int *)(local_150 + iVar7 * 4) + 2);
                      bVar27 = (bVar1 & 2) == 0;
                      if (bVar27) {
                        bVar1 = (byte)local_e8;
                      }
                      iVar21 = local_158;
                      if (!bVar27 || (bVar1 & 0x20) != 0) {
                        param_5[iVar7] = -1;
                        FUN_00254d38(1,0);
                        local_4c = *(undefined4 *)(iVar19 + iVar7 * 4);
                        local_50 = 2;
                        iVar21 = *(int *)(local_13c + iVar7 * 4);
                        local_54 = (ushort *)&local_56;
                        local_38 = 2;
                        local_144 = local_d0 + (int)puVar13 * 0xe;
                        local_56 = (undefined1)((uint)iVar21 >> 8);
                        local_2c = 0;
                        local_30 = 0;
                        local_34 = 0;
                        local_3c = &local_54;
                        local_55 = (undefined1)iVar21;
                        local_48 = iVar21;
                        local_44 = local_144;
                        local_40 = iVar24;
                        puVar10 = (uint *)FUN_0024c300(local_130,&DAT_00080801,0);
                        puVar18 = local_148 + iVar7 * 2;
                        *puVar18 = puVar10;
                        local_5c = 1;
                        *(undefined2 *)(puVar18 + 1) = 4;
                        *(undefined4 *)(iVar5 + -8) = 4;
                        iVar19 = FUN_0024c210(puVar10,6,0x1e,&local_5c);
                        if (iVar19 == 0) {
                          local_190[0] = puVar10;
                          iVar19 = FUN_0024c190(puVar10,&local_44,0x20004000);
                          puVar10 = local_190[0];
                          if (iVar19 == iVar21 + 2) {
                            *(undefined2 *)(puVar18 + 1) = 1;
                          }
                          if (iVar19 == -1 || iVar19 + 1 < 0 != SCARRY4(iVar19,1)) {
                            piVar6 = (int *)FUN_00248774();
                            iVar19 = 0;
                            if (*piVar6 != 0x73) goto LAB_0024b738;
                          }
                        }
                        else {
LAB_0024b738:
                          iVar21 = FUN_00248aa4(puVar10,local_144,iVar24);
                          iVar19 = 0;
                          if ((iVar21 != 0) && (piVar6 = (int *)FUN_00248774(), *piVar6 != 0x73)) {
                            FUN_00259e84(puVar10);
                            *puVar18 = 0xffffffff;
                            FUN_00254d38(local_d4,0);
                            iVar21 = local_158;
                            iVar19 = local_138;
                            goto joined_r0x0024b41c;
                          }
                        }
                        FUN_00254d38(local_d4,0);
                        *(int *)(local_154 + iVar7 * 4) = iVar19;
                        *(undefined4 *)(local_160 + iVar7 * 4) = 0;
                        iVar21 = local_158;
                        iVar19 = local_138;
                      }
                    }
                  }
                }
                goto joined_r0x0024b41c;
              }
LAB_0024b804:
              if (0 < param_1) {
                iVar8 = 0;
                local_158 = iVar21;
                do {
                  iVar21 = local_13c;
                  puVar18 = local_148 + iVar8 * 2;
                  if ((*(ushort *)((int)puVar18 + 6) & 4) != 0) {
                    uVar14 = *(undefined4 *)(iVar19 + iVar8 * 4);
                    uVar20 = *(uint *)(local_13c + iVar8 * 4);
                    uVar26 = *(uint *)(local_154 + iVar8 * 4);
                    local_11a = (ushort)((uVar20 & 0xff) << 8) | (ushort)(uVar20 >> 8) & 0xff;
                    local_114 = 2;
                    local_38 = 2;
                    local_3c = &local_118;
                    bVar27 = false;
                    local_40 = 0;
                    local_44 = (ushort *)0x0;
                    local_2c = 0;
                    local_30 = 0;
                    local_34 = 0;
                    puVar10 = local_168;
                    uVar12 = uVar26;
                    uVar11 = 1;
                    do {
                      uVar16 = uVar11;
                      uVar23 = *puVar10;
                      if (uVar12 < uVar23) {
                        puVar10[-1] = puVar10[-1] + uVar12;
                        *puVar10 = uVar23 - uVar12;
                        break;
                      }
                      local_3c = (ushort **)(puVar10 + 1);
                      uVar12 = uVar12 - uVar23;
                      puVar10 = puVar10 + 2;
                      bVar2 = !bVar27;
                      bVar27 = true;
                      uVar11 = 0;
                      local_38 = uVar16;
                    } while (bVar2);
                    local_118 = &local_11a;
                    local_110 = uVar14;
                    local_10c = uVar20;
                    iVar7 = FUN_0024c190(*puVar18,&local_44,0x4000);
                    param_1 = local_134;
                    if (iVar7 < 0) goto LAB_0024badc;
                    iVar21 = *(int *)(iVar21 + iVar8 * 4);
                    iVar7 = iVar7 + uVar26;
                    *(int *)(local_154 + iVar8 * 4) = iVar7;
                    iVar19 = local_138;
                    if (iVar7 == iVar21 + 2) {
                      *(undefined2 *)(puVar18 + 1) = 1;
                    }
                  }
                  iVar8 = iVar8 + 1;
                } while (iVar8 != local_134);
                iVar19 = 0;
                param_1 = local_134;
                do {
                  iVar21 = local_160;
                  puVar18 = local_148 + iVar19 * 2;
                  if ((*(ushort *)((int)puVar18 + 6) & 1) != 0) {
                    uVar20 = *(uint *)(local_160 + iVar19 * 4);
                    uVar14 = *(undefined4 *)(local_150 + iVar19 * 4);
                    local_144 = (ushort *)(local_164 + iVar19 * 2);
                    bVar27 = false;
                    local_120 = param_6;
                    local_3c = &local_12c;
                    local_128 = 2;
                    local_38 = 2;
                    local_40 = 0;
                    local_44 = (ushort *)0x0;
                    local_2c = 0;
                    local_30 = 0;
                    local_34 = 0;
                    puVar10 = local_170;
                    uVar12 = uVar20;
                    uVar11 = 1;
                    do {
                      uVar16 = uVar11;
                      uVar26 = *puVar10;
                      if (uVar12 < uVar26) {
                        puVar10[-1] = puVar10[-1] + uVar12;
                        *puVar10 = uVar26 - uVar12;
                        break;
                      }
                      local_3c = (ushort **)(puVar10 + 1);
                      uVar12 = uVar12 - uVar26;
                      puVar10 = puVar10 + 2;
                      bVar2 = !bVar27;
                      bVar27 = true;
                      uVar11 = 0;
                      local_38 = uVar16;
                    } while (bVar2);
                    local_12c = local_144;
                    local_124 = uVar14;
                    iVar8 = FUN_0024bd14(*puVar18,&local_44,0);
                    param_1 = local_134;
                    if (iVar8 < 1) goto LAB_0024badc;
                    uVar20 = iVar8 + uVar20;
                    *(uint *)(iVar21 + iVar19 * 4) = uVar20;
                    if (1 < (int)uVar20) {
                      uVar12 = (*local_144 & 0xff) << 8 | (uint)(*local_144 >> 8);
                      if (uVar12 < 0xd) goto LAB_0024badc;
                      if ((uVar12 + 2 <= uVar20) || (local_184 <= (int)uVar20)) {
                        bVar1 = *(byte *)(*(int *)(local_150 + iVar19 * 4) + 3);
                        if ((bVar1 & 0xf) != 3 && (bVar1 & 0xf) != 0) goto LAB_0024badc;
                        param_5[iVar19] = uVar12;
                        software_interrupt(0);
                        *puVar18 = 0xffffffff;
                      }
                    }
                  }
                  iVar19 = iVar19 + 1;
                  iVar21 = local_158;
                } while (iVar19 != param_1);
              }
            }
            iVar19 = FUN_0024bb60();
            iVar8 = local_180;
          } while ((uint)(iVar19 - local_188) < local_17c);
        }
LAB_0024badc:
        FUN_00253c14(auStack_e4,1);
        if (0 < param_1) {
          do {
            iVar5 = *param_5;
            if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
              *param_5 = 0;
            }
            param_5 = param_5 + 1;
            param_1 = param_1 + -1;
          } while (param_1 != 0);
        }
        uVar11 = 0;
        goto LAB_0024bb10;
      }
    }
    if (uVar20 != 0) {
      FUN_00259e84(uVar12);
    }
  }
  FUN_00254d38(local_d4,0);
  uVar11 = 0xffffffff;
LAB_0024bb10:
  return CONCAT44(local_15c,uVar11);
}


// ---------------------------------------------------------
// Function: FUN_0024bb60 @ 0024bb60
// ---------------------------------------------------------

int FUN_0024bb60(void)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];
  int local_10;
  
  iVar1 = FUN_002551a8(1,local_18);
  if ((iVar1 == -1 || iVar1 + 1 < 0 != SCARRY4(iVar1,1)) &&
     (piVar2 = (int *)FUN_00248774(), *piVar2 == 0x26)) {
    FUN_002551a8(0,local_18);
  }
  return local_18[0] * 1000 + local_10 / 1000000;
}


// ---------------------------------------------------------
// Function: FUN_0024bbc8 @ 0024bbc8
// ---------------------------------------------------------

void FUN_0024bbc8(int param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint unaff_r5;
  undefined4 *puVar4;
  int iVar5;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_24;
  
  puVar1 = *(uint **)(param_1 + 0x10);
  uVar3 = param_2;
  if (puVar1 != (uint *)0x0) {
    uVar3 = *(uint *)(param_1 + 0x14);
    unaff_r5 = param_2;
  }
  if ((puVar1 != (uint *)0x0 && uVar3 != 0) && (0xb < uVar3)) {
    iVar5 = 0;
    do {
      puVar2 = puVar1;
      if (puVar2[1] == 1) {
        if (puVar2[2] == 0x23) {
          iVar5 = 0x40;
        }
        else {
          if (puVar2[2] != 0x1d || iVar5 != 0) goto LAB_0024bc80;
          iVar5 = 0x3f;
        }
        FUN_0025a3c8(&local_24,puVar2 + 3,4);
        local_38 = local_24;
        local_34 = local_24 >> 0x1f;
        FUN_0025a3c8(&local_24,puVar2 + 4,4);
        iStack_2c = local_24 >> 0x1f;
        local_30 = local_24;
      }
LAB_0024bc80:
    } while ((0xb < *puVar2) &&
            (uVar3 = *puVar2 + 3 & 0xfffffffc, puVar1 = (uint *)((int)puVar2 + uVar3),
            uVar3 + 0xc <
            (uint)((*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)) - (int)puVar2)));
    if (iVar5 != 0) {
      if (unaff_r5 - *(int *)(param_1 + 0x14) < 0x1c) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 8;
      }
      else {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x1c;
        puVar4 = (undefined4 *)((int)puVar2 + (*puVar2 + 3 & 0xfffffffc));
        *puVar4 = 0x1c;
        puVar4[1] = 1;
        puVar4[2] = iVar5;
        FUN_0025a3c8(puVar4 + 3,&local_38,0x10);
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024bd14 @ 0024bd14
// ---------------------------------------------------------

int FUN_0024bd14(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  FUN_00254db8(0x129,param_1,param_2,param_3,0,0,0);
  iVar1 = FUN_002488b0();
  if (-1 < iVar1) {
    FUN_0024bbc8(param_2,uVar2);
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_0024bd70 @ 0024bd70
// ---------------------------------------------------------

undefined4 FUN_0024bd70(int param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  byte *local_2bc;
  undefined1 auStack_2b8 [144];
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [6];
  byte local_122;
  byte local_121 [4];
  byte local_11d [249];
  
  uVar1 = 5;
  *(undefined4 *)(param_1 + 0x60) = 5;
  if (param_2 != (undefined1 *)0x0) {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 2;
  *(undefined4 *)(param_1 + 0x5c) = 1;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = uVar1;
  }
  pbVar2 = (byte *)FUN_0024d918(&DAT_000110ff,auStack_2b8,auStack_228,0x100);
  if (pbVar2 == (byte *)0x0) {
    puVar6 = (uint *)FUN_00248774();
    if (0x14 < *puVar6) {
      return 0xffffffff;
    }
    if ((1 << (*puVar6 & 0xff) & 0x102004U) == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar3 = FUN_0024d4b4(auStack_128,0x100,pbVar2);
    if (iVar3 == 0) {
      FUN_0024d318(pbVar2);
    }
    else {
      iVar3 = 0;
      do {
        uVar4 = FUN_00256930(auStack_128,10);
        bVar8 = uVar4 == 0;
        if (bVar8) {
          uVar4 = (uint)*pbVar2;
        }
        if (bVar8 && (uVar4 & 0x10) == 0) {
          do {
            iVar5 = FUN_0024d9f8(pbVar2);
            if (iVar5 == -1) break;
          } while (iVar5 != 10);
        }
        else {
          iVar5 = FUN_00256dd8(auStack_128,&DAT_00010f46,7);
          if ((iVar5 == 0) && ((local_121[0] - 9 < 5 || (local_121[0] == 0x20)))) {
            iVar5 = FUN_00256858(auStack_128,&DAT_000111fa);
            if (((iVar5 != 0) && (pbVar7 = (byte *)(iVar5 + 6), *pbVar7 - 0x30 < 10)) &&
               (uVar4 = FUN_00258b74(pbVar7,&local_2bc,10), local_2bc != pbVar7)) {
              if (0xe < uVar4) {
                uVar4 = 0xf;
              }
              *(uint *)(param_1 + 0x5c) = uVar4;
            }
            iVar5 = FUN_00256858(auStack_128,&DAT_000111f0);
            if (((iVar5 != 0) && (pbVar7 = (byte *)(iVar5 + 9), *pbVar7 - 0x30 < 10)) &&
               (uVar4 = FUN_00258b74(pbVar7,&local_2bc,10), local_2bc != pbVar7)) {
              if (9 < uVar4) {
                uVar4 = 10;
              }
              *(uint *)(param_1 + 0x58) = uVar4;
            }
            iVar5 = FUN_00256858(auStack_128,&DAT_000111e7);
            if (iVar5 != 0) {
              pbVar7 = (byte *)(iVar5 + 8);
              uVar4 = (uint)*pbVar7;
              bVar8 = 0x2d < uVar4;
              bVar9 = uVar4 != 0x2e;
              if (bVar9) {
                uVar4 = uVar4 - 0x30;
                bVar8 = 8 < uVar4;
              }
              if ((!bVar8 || (!bVar9 || uVar4 == 9)) &&
                 (uVar4 = FUN_00258b74(pbVar7,&local_2bc,10), local_2bc != pbVar7)) {
                if (0x3b < uVar4) {
                  uVar4 = 0x3c;
                }
                *(uint *)(param_1 + 0x60) = uVar4;
              }
            }
          }
          else {
            iVar5 = FUN_00256dd8(auStack_128,&DAT_00010ffc,10);
            if ((iVar5 == 0) && ((local_121[3] - 9 < 5 || (local_121[3] == 0x20)))) {
              if (iVar3 < 3) {
                for (pbVar7 = local_11d;
                    (uVar4 = (uint)*pbVar7, uVar4 - 9 < 5 || (local_2bc = pbVar7, uVar4 == 0x20));
                    pbVar7 = pbVar7 + 1) {
                }
                while (((0x17 < uVar4 - 9 || ((1 << (uVar4 - 9 & 0xff) & 0x80001fU) == 0)) &&
                       (uVar4 != 0))) {
                  uVar4 = (uint)local_2bc[1];
                  local_2bc = local_2bc + 1;
                }
                *local_2bc = 0;
                iVar5 = FUN_00249edc(param_1 + iVar3 * 0x1c,pbVar7,0);
                if (0 < iVar5) {
                  iVar3 = iVar3 + 1;
                }
              }
            }
            else if (((param_2 != (undefined1 *)0x0) &&
                     ((iVar5 = FUN_00256dd8(auStack_128,&DAT_000110ab,6), iVar5 == 0 ||
                      (iVar5 = FUN_00256dd8(auStack_128,&DAT_000110de,6), iVar5 == 0)))) &&
                    ((local_122 - 9 < 5 || (local_122 == 0x20)))) {
              for (pbVar7 = local_121; (*pbVar7 - 9 < 5 || (*pbVar7 == 0x20)); pbVar7 = pbVar7 + 1)
              {
              }
              uVar4 = FUN_0025a048(pbVar7);
              if (uVar4 < param_3) {
                FUN_0025a3c8(param_2,pbVar7,uVar4 + 1);
              }
            }
          }
        }
        iVar5 = FUN_0024d4b4(auStack_128,0x100,pbVar2);
      } while (iVar5 != 0);
      FUN_0024d318(pbVar2);
      if (iVar3 != 0) goto LAB_0024c15c;
    }
  }
  FUN_00249edc(param_1,&DAT_00011243,0);
  iVar3 = 1;
LAB_0024c15c:
  *(int *)(param_1 + 0x54) = iVar3;
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0024c16c @ 0024c16c
// ---------------------------------------------------------

void FUN_0024c16c(void)

{
  FUN_0024c1cc();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c190 @ 0024c190
// ---------------------------------------------------------

void FUN_0024c190(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(0x128,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c1cc @ 0024c1cc
// ---------------------------------------------------------

void FUN_0024c1cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  FUN_00254db8(0x122,param_1,param_2,param_3,param_4,param_5,param_6);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c210 @ 0024c210
// ---------------------------------------------------------

void FUN_0024c210(int param_1,int param_2,int param_3,uint *param_4,uint param_5)

{
  undefined4 uVar1;
  uint local_20;
  uint local_1c;
  
  software_interrupt(0);
  if (param_2 == 1 && param_1 == -0x5c) {
    if (param_3 - 0x3fU < 2) {
      if (param_3 == 0x3f) {
        param_3 = 0x1d;
      }
      if (param_3 == 0x40) {
        param_3 = 0x23;
      }
      param_2 = 1;
      software_interrupt(0);
    }
    else {
      if (param_3 - 0x42U < 2) {
        if (param_5 < 0x10) {
          uVar1 = 0xffffffea;
        }
        else {
          local_20 = *param_4;
          if (param_4[1] + (uint)(0x7fffffff < local_20) == 0) {
            local_1c = param_4[2];
            if (param_4[3] + (uint)(0x7fffffff < local_1c) != 0) {
              local_1c = 0x7fffffff - ((int)param_4[3] >> 0x1f);
            }
            if (param_3 == 0x42) {
              param_3 = 0x14;
            }
            if (param_3 == 0x43) {
              param_3 = 0x15;
            }
            param_2 = 1;
            software_interrupt(0);
            param_4 = &local_20;
            goto LAB_0024c23c;
          }
          uVar1 = 0xffffffa1;
        }
        FUN_002488b0(uVar1);
        return;
      }
      param_1 = -0x5c;
    }
  }
LAB_0024c23c:
  FUN_002488b0(param_1,param_2,param_3,param_4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c300 @ 0024c300
// ---------------------------------------------------------

void FUN_0024c300(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  software_interrupt(0);
  uVar1 = param_2;
  if ((param_1 == -0x16 || param_1 == -0x5d) && ((param_2 & 0x80800) != 0)) {
    uVar1 = param_2 & 0xfff7f7ff;
    software_interrupt(0);
    if (-1 < param_1) {
      if ((param_2 & 0x80000) != 0) {
        uVar1 = 2;
        param_3 = 1;
        software_interrupt(0);
      }
      if ((param_2 & 0x800) != 0) {
        uVar1 = 4;
        param_3 = 0x800;
        software_interrupt(0);
      }
    }
  }
  FUN_002488b0(param_1,uVar1,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c3ac @ 0024c3ac
// ---------------------------------------------------------

undefined4 FUN_0024c3ac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  software_interrupt(0);
                    /* WARNING: Could not recover jumptable at 0x00259dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (param_1 != -1 && param_1 + 1 < 0 == SCARRY4(param_1,1)) {
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  piVar2 = (int *)FUN_00248774(param_1,param_2,DAT_0026cadc);
  *piVar2 = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_0024c3c8 @ 0024c3c8
// ---------------------------------------------------------

void FUN_0024c3c8(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c3d4 @ 0024c3d4
// ---------------------------------------------------------

int FUN_0024c3d4(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_a4 [128];
  
  FUN_0024c3c8(0xffffffff);
  FUN_0024c8a4(auStack_a4);
  cVar2 = DAT_0026cbbf;
  if ('\0' < DAT_0026cbbf) {
    FUN_0024c3c8(0xffffffff);
    FUN_0024c3c8(0xffffffff);
    FUN_0024c3c8(0xffffffff);
    FUN_00253bb0();
    iVar5 = 0;
    do {
      if (*(int *)(&DAT_00234ef8)[-iVar5] != 0) {
        FUN_00253a10();
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != -10);
    FUN_0024c3c8(0xffffffff);
    FUN_00253c50();
  }
  iVar6 = coproc_movefrom_User_R_Thread_and_Process_ID();
  iVar5 = *(int *)(iVar6 + -0x68);
  iVar3 = FUN_0024c610();
  puVar4 = (undefined4 *)FUN_00248774();
  uVar7 = *puVar4;
  if ('\0' < cVar2) {
    if (iVar3 == 0) {
      while (iVar5 != iVar6 + -0x70) {
        *(undefined4 *)(iVar5 + 0x10) = 0xffffffff;
        iVar5 = *(int *)(iVar5 + 8);
      }
      if (DAT_00235ab0 != (undefined4 *)0x0) {
        *DAT_00235ab0 = 0;
        DAT_00235ab0[1] = 0;
      }
    }
    FUN_00253cd4();
    bVar1 = iVar3 == 0;
    FUN_0024c3c8(bVar1);
    iVar5 = 0;
    do {
      if (*(undefined4 **)(&DAT_00234ef8)[-iVar5] == (undefined4 *)0x0) {
        if (iVar5 == -9) {
          FUN_00253be0();
          if (iVar3 != 0) {
LAB_0024c540:
            FUN_0024c3c8(0);
          }
          goto LAB_0024c550;
        }
      }
      else if (iVar3 == 0) {
        **(undefined4 **)(&DAT_00234ef8)[-iVar5] = 0;
        if (iVar5 == -9) goto LAB_0024c54c;
      }
      else {
        FUN_00253b44();
        if (iVar5 == -9) {
          FUN_00253be0();
          goto LAB_0024c540;
        }
      }
      iVar5 = iVar5 + -1;
    } while( true );
  }
LAB_0024c560:
  FUN_0024c8cc(auStack_a4);
  FUN_0024c3c8(iVar3 == 0);
  if (iVar3 == -1 || iVar3 + 1 < 0 != SCARRY4(iVar3,1)) {
    *puVar4 = uVar7;
  }
  return iVar3;
LAB_0024c54c:
  FUN_00253be0();
LAB_0024c550:
  FUN_0024c3c8(bVar1);
  FUN_0024c3c8(bVar1);
  goto LAB_0024c560;
}


// ---------------------------------------------------------
// Function: FUN_0024c588 @ 0024c588
// ---------------------------------------------------------

void FUN_0024c588(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  
  if (param_1 != 0) {
    FUN_00253b44(&DAT_0026cc00);
    return;
  }
  cVar2 = -0x20;
  iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
  software_interrupt(0);
  *(undefined4 *)(iVar3 + -0x24) = 0;
  cVar1 = DAT_0026cbbf;
  DAT_0026cae0 = 0;
  *(undefined4 **)(iVar3 + -0x60) = &DAT_0026cae0;
  *(int *)(iVar3 + -0x6c) = iVar3 + -0x70;
  if (cVar1 != '\0') {
    cVar2 = -1;
  }
  *(undefined4 *)(iVar3 + -0x28) = 0;
  *(int *)(iVar3 + -0x68) = iVar3 + -0x70;
  DAT_0026cbc0 = 0;
  if (cVar1 != '\0') {
    DAT_0026cbbf = cVar2;
  }
  FUN_00253b44(&DAT_0026cc00);
  FUN_0024c3c8(1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c610 @ 0024c610
// ---------------------------------------------------------

void FUN_0024c610(void)

{
  undefined4 uVar1;
  undefined1 auStack_98 [128];
  
  FUN_0024c87c(auStack_98);
  uVar1 = FUN_00253a10(&DAT_0026cc00);
  software_interrupt(0);
  FUN_0024c588();
  FUN_0024c8cc(auStack_98);
  FUN_002488b0(uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c65c @ 0024c65c
// ---------------------------------------------------------

void FUN_0024c65c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(0x72,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c698 @ 0024c698
// ---------------------------------------------------------

void FUN_0024c698(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(0xa8,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c6d4 @ 0024c6d4
// ---------------------------------------------------------

void FUN_0024c6d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  uint local_48;
  undefined *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  int local_30;
  uint local_2c;
  
  if (param_5 == (uint *)0x0) {
    uVar5 = 0;
    uVar7 = 0;
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    uVar3 = param_5[2];
    uVar2 = param_5[3];
    uVar5 = *param_5;
    uVar7 = param_5[1];
  }
  if (((int)uVar7 < 0) || (uVar2 == 0xffffffff || (int)(uVar2 + 1) < 0 != SCARRY4(uVar2,1))) {
    FUN_002488b0(0xffffffea);
    return;
  }
  puVar4 = (uint *)0x0;
  lVar9 = FUN_0025a59c(uVar3,uVar2,&DAT_000f4240,0);
  uVar2 = (uint)((ulonglong)lVar9 >> 0x20);
  if (uVar2 < (uVar7 ^ 0x7fffffff) || (uVar7 ^ 0x7fffffff) - uVar2 < (uint)((uint)lVar9 <= ~uVar5))
  {
    puVar6 = (undefined *)(uVar3 + (uint)lVar9 * -1000000);
    lVar9 = lVar9 + CONCAT44(uVar7,uVar5);
    uVar3 = (uint)lVar9;
    if ((uint)(uVar3 < 0x80000000) <= (uint)-(int)((ulonglong)lVar9 >> 0x20)) {
      iVar1 = (int)puVar6 * 1000;
      goto LAB_0024c7d8;
    }
  }
  else {
    lVar9 = 0x7fffffffffffffff;
    puVar6 = &DAT_000f423f;
    iVar1 = 999999999;
LAB_0024c7d8:
    bVar8 = param_5 != (uint *)0x0;
    if (bVar8) {
      uVar2 = 0;
      local_30 = iVar1;
    }
    local_3c = 8;
    if (bVar8) {
      puVar4 = &local_38;
      local_38 = (uint)lVar9;
      local_2c = uVar2;
    }
    local_40 = 0;
    if (bVar8) {
      local_34 = (int)((ulonglong)lVar9 >> 0x20);
    }
    iVar1 = FUN_00254db8(0x19d,param_1,param_2,param_3,param_4,puVar4,&local_40);
    uVar3 = 0x7fffffff;
    if (iVar1 != -0x26) goto LAB_0024c870;
  }
  puVar4 = (uint *)0x0;
  if (param_5 != (uint *)0x0) {
    puVar4 = &local_48;
    local_48 = uVar3;
    local_44 = puVar6;
  }
  FUN_00254db8(0x8e,param_1,param_2,param_3,param_4,puVar4,0);
LAB_0024c870:
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c87c @ 0024c87c
// ---------------------------------------------------------

undefined8 FUN_0024c87c(void)

{
  software_interrupt(0);
  return 0x234f2000000000;
}


// ---------------------------------------------------------
// Function: FUN_0024c8a4 @ 0024c8a4
// ---------------------------------------------------------

undefined8 FUN_0024c8a4(void)

{
  software_interrupt(0);
  return 0x234f2800000000;
}


// ---------------------------------------------------------
// Function: FUN_0024c8cc @ 0024c8cc
// ---------------------------------------------------------

undefined8 FUN_0024c8cc(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}


// ---------------------------------------------------------
// Function: FUN_0024c8f0 @ 0024c8f0
// ---------------------------------------------------------

void FUN_0024c8f0(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024c908 @ 0024c908
// ---------------------------------------------------------

undefined4 FUN_0024c908(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_130;
  undefined1 auStack_12c [128];
  undefined4 local_ac;
  undefined4 local_a4 [35];
  
  FUN_0025a0e4(auStack_12c,0,0x88);
  local_ac = 0x10000000;
  local_130 = param_2;
  iVar1 = FUN_0024caf4(param_1,&local_130,local_a4);
  if (iVar1 < 0) {
    local_a4[0] = 0xffffffff;
  }
  return local_a4[0];
}


// ---------------------------------------------------------
// Function: FUN_0024c964 @ 0024c964
// ---------------------------------------------------------

void FUN_0024c964(int param_1,uint *param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  uint *extraout_r1;
  undefined1 *in_r12;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_3c [8];
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  
  if (param_2 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    local_34 = *param_2;
    if (local_34 < 2) {
      uVar3 = param_2[0x21];
    }
    else {
      DataMemoryBarrier(0xb);
      puVar4 = (uint *)(&DAT_0026cc04 + (param_1 - 1U >> 5) * 4);
      do {
        bVar1 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar1);
      *puVar4 = *puVar4 | 1 << (param_1 - 1U & 0x1f);
      DataMemoryBarrier(0xb);
      cVar2 = DAT_0026cbbd;
      if (DAT_0026cbbd == '\0') {
        in_r12 = &DAT_0026cc0c;
        cVar2 = DAT_0026cc0c;
      }
      param_4 = 0;
      if (DAT_0026cbbd == '\0' && cVar2 == '\0') {
        param_4 = 8;
        software_interrupt(0);
        *in_r12 = 1;
      }
      uVar3 = param_2[0x21];
      if ((uVar3 & 0x10000000) == 0) {
        DataMemoryBarrier(0xb);
        DAT_0026cc10 = 1;
        DataMemoryBarrier(0xb);
      }
    }
    local_30 = uVar3 | 0x4000000;
    puVar4 = &local_34;
    local_2c = 0x24dba0;
    if ((uVar3 & 4) == 0) {
      local_2c = 0x24db98;
    }
    FUN_0025a3c8(auStack_28,param_2 + 1,8,param_4);
  }
  software_interrupt(0);
  if ((param_3 != (undefined4 *)0x0) && (param_1 == 0)) {
    *param_3 = local_48;
    param_3[0x21] = local_44;
    FUN_0025a3c8(param_3 + 1,auStack_3c,8,8);
    puVar4 = extraout_r1;
  }
  FUN_002488b0(param_1,puVar4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024caf4 @ 0024caf4
// ---------------------------------------------------------

undefined4 FUN_0024caf4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auStack_20 [8];
  
  uVar2 = param_1 - 0x20;
  bVar5 = 2 < uVar2;
  bVar4 = uVar2 == 3;
  if (bVar5) {
    uVar2 = param_1 - 0x41;
    bVar4 = uVar2 == 0xffffffbf;
  }
  if ((bVar5 && 0xffffffbe < uVar2) && !bVar4) {
    if (param_1 != 6) {
      uVar3 = FUN_0024c964(param_1,param_2,param_3);
      return uVar3;
    }
    FUN_0024c87c(auStack_20);
    FUN_00253a10(&DAT_0026cc00);
    uVar3 = FUN_0024c964(6,param_2,param_3);
    FUN_00253b44(&DAT_0026cc00);
    FUN_0024c8cc(auStack_20);
  }
  else {
    puVar1 = (undefined4 *)FUN_00248774();
    uVar3 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024cba8 @ 0024cba8
// ---------------------------------------------------------

void FUN_0024cba8(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024cbc0 @ 0024cbc0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0024cc00) */

void FUN_0024cbc0(int param_1,undefined4 param_2)

{
  software_interrupt(0);
  if (param_1 == -9) {
    param_2 = 1;
    software_interrupt(0);
  }
  FUN_002488b0(param_1,param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024cc3c @ 0024cc3c
// ---------------------------------------------------------

void FUN_0024cc3c(undefined4 *param_1,uint param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  bool bVar4;
  
  bVar4 = param_2 == 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 3) = 0x2f64;
  if (bVar4) {
    param_2 = 0x30;
  }
  param_1[2] = 0x662f666c;
  if (bVar4) {
    *(short *)((int)param_1 + 0xe) = (short)param_2;
  }
  param_1[1] = 0x65732f63;
  *param_1 = 0x6f72702f;
  if (bVar4) {
    return;
  }
  pbVar1 = (byte *)((int)param_1 + 0xe);
  uVar3 = param_2;
  do {
    pbVar2 = pbVar1;
    pbVar1 = pbVar2 + 1;
    bVar4 = 9 < uVar3;
    uVar3 = uVar3 / 10;
  } while (bVar4);
  *pbVar1 = 0;
  do {
    *pbVar2 = (char)param_2 + (char)(param_2 / 10) * -10 | 0x30;
    bVar4 = 9 < param_2;
    pbVar2 = pbVar2 + -1;
    param_2 = param_2 / 10;
  } while (bVar4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024cce0 @ 0024cce0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0024cfe0) */
/* WARNING: Removing unreachable block (ram,0x0024cfc8) */
/* WARNING: Removing unreachable block (ram,0x0024d004) */
/* WARNING: Removing unreachable block (ram,0x0024cfd4) */
/* WARNING: Removing unreachable block (ram,0x0024d018) */
/* WARNING: Removing unreachable block (ram,0x0024cda8) */
/* WARNING: Removing unreachable block (ram,0x0024cd64) */
/* WARNING: Removing unreachable block (ram,0x0024cd78) */
/* WARNING: Removing unreachable block (ram,0x0024cfb8) */
/* WARNING: Removing unreachable block (ram,0x0024cd90) */
/* WARNING: Removing unreachable block (ram,0x0024d154) */
/* WARNING: Removing unreachable block (ram,0x0024cdc8) */
/* WARNING: Removing unreachable block (ram,0x0024d034) */

void FUN_0024cce0(int param_1,uint *param_2)

{
  uint local_144;
  uint local_138;
  uint uStack_134;
  uint local_130;
  ushort local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_d8;
  uint local_d4;
  undefined1 *local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  
  if (param_1 == -1 || param_1 + 1 < 0 != SCARRY4(param_1,1)) {
    FUN_002488b0(0xfffffff7);
    return;
  }
  software_interrupt(0);
  if (param_1 == 0) {
    param_2[4] = (uint)local_12c;
    param_2[0xe] = local_144;
    param_2[1] = local_c0 & 0xfffff000 | local_bc >> 0x14;
    param_2[0xc] = local_120;
    param_2[0x10] = local_118;
    param_2[0x11] = local_114;
    param_2[9] = local_c8 & 0xfffff000 | local_c4 >> 0x14;
    param_2[5] = local_138;
    *param_2 = local_bc & 0xff | (local_c0 & 0xfff) << 8 | (local_bc & 0xfff00) << 0xc;
    param_2[8] = local_c4 & 0xff | (local_c8 & 0xfff) << 8 | (local_c4 & 0xfff00) << 0xc;
    param_2[0x12] = local_108;
    param_2[0x1a] = local_108;
    param_2[0xd] = local_11c;
    param_2[0x1b] = local_104;
    param_2[7] = local_130;
    param_2[0x18] = local_128;
    param_2[0x1e] = local_d8;
    param_2[0x1f] = local_d4;
    param_2[0x1c] = local_100;
    param_2[0x20] = (uint)local_d0;
    param_2[0x22] = local_e8;
    param_2[0x24] = local_e0;
    param_2[6] = uStack_134;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xf] = 0;
    param_2[0x13] = local_100;
    param_2[0x14] = local_d8;
    param_2[0x15] = (uint)local_d0;
    param_2[0x16] = local_e8;
    param_2[0x17] = local_e0;
    param_2[0x19] = local_124;
    param_2[0x1d] = 0;
    param_2[0x21] = 0;
    param_2[0x23] = local_e4;
    param_2[0x25] = 0;
  }
  else {
    local_d0 = &DAT_000112a7;
    if (param_1 == -0x26) {
      software_interrupt(0);
      local_d0 = &DAT_000112a7;
    }
  }
  FUN_002488b0(param_1,local_d0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024d15c @ 0024d15c
// ---------------------------------------------------------

void FUN_0024d15c(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024d174 @ 0024d174
// ---------------------------------------------------------

undefined4 FUN_0024d174(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_78;
  int local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_40;
  int local_3c;
  int local_38;
  
  uVar3 = 0;
  FUN_0025a0e4(&local_78,0,0x58);
  software_interrupt(0);
  iVar1 = FUN_002488b0(param_1,0x58,&local_78);
  if (iVar1 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if (local_3c == 0) {
      local_3c = local_74;
    }
    *param_2 = local_74;
    param_2[1] = local_3c;
    param_2[0xe] = 0;
    param_2[0xf] = 0;
    param_2[0x10] = 0;
    param_2[0x11] = 0;
    piVar2 = param_2 + 0x12;
    param_2[0xe] = local_48;
    *(undefined8 *)(param_2 + 2) = local_70;
    *(undefined8 *)(param_2 + 4) = uStack_68;
    *(undefined8 *)(param_2 + 6) = local_60;
    *(undefined8 *)(param_2 + 8) = uStack_58;
    param_2[0xc] = local_50;
    param_2[10] = local_50;
    param_2[0xb] = iStack_4c;
    param_2[0x10] = local_38;
    piVar2[0] = 0;
    piVar2[1] = 0;
    param_2[0x14] = 0;
    param_2[0x15] = 0;
    param_2[0x16] = 0;
    param_2[0x17] = 0;
    param_2[0xd] = iStack_4c;
    param_2[0x11] = local_40;
    *piVar2 = local_78;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024d250 @ 0024d250
// ---------------------------------------------------------

void FUN_0024d250(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024d25c @ 0024d25c
// ---------------------------------------------------------

uint FUN_0024d25c(byte *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x4c) < 0) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_0024db0c(param_1);
    bVar1 = iVar2 == 0;
  }
  uVar3 = FUN_0024d32c(param_1);
  uVar4 = (**(code **)(param_1 + 0xc))(param_1);
  if (!bVar1) {
    FUN_0024dbf4(param_1);
  }
  if ((*param_1 & 1) == 0) {
    FUN_0024d250(param_1);
    puVar5 = (undefined4 *)FUN_0024dc80();
    iVar2 = *(int *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x34) != 0) {
      *(int *)(*(int *)(param_1 + 0x34) + 0x38) = iVar2;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    }
    if ((byte *)*puVar5 == param_1) {
      *puVar5 = *(undefined4 *)(param_1 + 0x38);
    }
    FUN_0024dca0();
    FUN_00259870(*(undefined4 *)(param_1 + 0x60));
    FUN_00259870(param_1);
  }
  return uVar4 | uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024d318 @ 0024d318
// ---------------------------------------------------------

void FUN_0024d318(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0024d328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xc))();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024d32c @ 0024d32c
// ---------------------------------------------------------

uint FUN_0024d32c(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    if (DAT_0026cc14 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_0024d32c(DAT_0026cc14);
    }
    if (DAT_0026cc14 != 0) {
      uVar3 = FUN_0024d32c(DAT_0026cc14);
      uVar6 = uVar3 | uVar6;
    }
    piVar4 = (int *)FUN_0024dc80();
    for (iVar2 = *piVar4; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
      if (*(int *)(iVar2 + 0x4c) < 0) {
        bVar1 = true;
      }
      else {
        iVar5 = FUN_0024db0c(iVar2);
        bVar1 = iVar5 == 0;
      }
      if (*(int *)(iVar2 + 0x14) != *(int *)(iVar2 + 0x1c)) {
        uVar3 = FUN_0024d32c(iVar2);
        uVar6 = uVar3 | uVar6;
      }
      if (!bVar1) {
        FUN_0024dbf4(iVar2);
      }
    }
    FUN_0024dca0();
  }
  else {
    if (*(int *)(param_1 + 0x4c) < 0) {
      bVar1 = true;
    }
    else {
      iVar2 = FUN_0024db0c(param_1);
      bVar1 = iVar2 == 0;
    }
    if ((*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x1c)) ||
       ((**(code **)(param_1 + 0x24))(param_1,0,0), *(int *)(param_1 + 0x14) != 0)) {
      iVar2 = *(int *)(param_1 + 8);
      if (*(int *)(param_1 + 4) != iVar2) {
        iVar5 = *(int *)(param_1 + 4) - iVar2;
        (**(code **)(param_1 + 0x28))(param_1,iVar2,iVar5,iVar5 >> 0x1f,1);
      }
      uVar6 = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
    if (!bVar1) {
      FUN_0024dbf4(param_1);
    }
  }
  return uVar6;
}


// ---------------------------------------------------------
// Function: FUN_0024d4b4 @ 0024d4b4
// ---------------------------------------------------------

undefined1 * FUN_0024d4b4(undefined1 *param_1,int param_2,byte *param_3)

{
  bool bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  if (*(int *)(param_3 + 0x4c) < 0) {
    bVar1 = true;
    if (1 < param_2) goto LAB_0024d548;
    *(uint *)(param_3 + 0x48) = *(uint *)(param_3 + 0x48) - 1 | *(uint *)(param_3 + 0x48);
  }
  else {
    iVar2 = FUN_0024db0c(param_3);
    if (1 < param_2) {
      bVar1 = iVar2 == 0;
LAB_0024d548:
      uVar5 = param_2 - 1;
      puVar7 = param_1;
      do {
        iVar2 = *(int *)(param_3 + 4);
        if (iVar2 == *(int *)(param_3 + 8)) {
LAB_0024d5e0:
          uVar6 = FUN_0024df60(param_3);
          puVar8 = puVar7;
          if (uVar6 == 0xffffffff || (int)(uVar6 + 1) < 0 != SCARRY4(uVar6,1)) {
            puVar8 = (undefined1 *)0x0;
            if ((puVar7 == param_1) || ((*param_3 & 0x10) == 0)) goto LAB_0024d63c;
            break;
          }
        }
        else {
          iVar2 = FUN_00256fac(iVar2,10,*(int *)(param_3 + 8) - iVar2);
          if (iVar2 == 0) {
            iVar4 = *(int *)(param_3 + 4);
            uVar6 = *(int *)(param_3 + 8) - iVar4;
          }
          else {
            iVar4 = *(int *)(param_3 + 4);
            uVar6 = (iVar2 - iVar4) + 1;
          }
          if (uVar5 <= uVar6) {
            uVar6 = uVar5;
          }
          FUN_0025a3c8(puVar7,iVar4,uVar6);
          puVar7 = puVar7 + uVar6;
          pbVar3 = (byte *)(*(int *)(param_3 + 4) + uVar6);
          *(byte **)(param_3 + 4) = pbVar3;
          if ((iVar2 != 0) || (uVar5 = uVar5 - uVar6, uVar5 == 0)) break;
          if (pbVar3 == *(byte **)(param_3 + 8)) goto LAB_0024d5e0;
          *(byte **)(param_3 + 4) = pbVar3 + 1;
          uVar6 = (uint)*pbVar3;
          puVar8 = puVar7;
        }
        puVar7 = puVar8 + 1;
        *puVar8 = (char)uVar6;
        bVar9 = (uVar6 & 0xff) == 10;
        if (!bVar9) {
          uVar5 = uVar5 - 1;
          bVar9 = uVar5 == 0;
        }
      } while (!bVar9);
      if (param_1 == (undefined1 *)0x0) {
        puVar8 = (undefined1 *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar8 = param_1;
      }
LAB_0024d63c:
      if (bVar1) {
        return puVar8;
      }
      FUN_0024dbf4(param_3);
      return puVar8;
    }
    *(uint *)(param_3 + 0x48) = *(uint *)(param_3 + 0x48) - 1 | *(uint *)(param_3 + 0x48);
    if (iVar2 != 0) {
      FUN_0024dbf4(param_3);
    }
  }
  puVar7 = (undefined1 *)0x0;
  if (param_2 == 1) {
    *param_1 = 0;
    puVar7 = param_1;
  }
  return puVar7;
}


// ---------------------------------------------------------
// Function: FUN_0024d658 @ 0024d658
// ---------------------------------------------------------

int FUN_0024d658(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00256930(&DAT_000111ae,*param_2);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)FUN_00248774();
    *puVar4 = 0x16;
    return 0;
  }
  uVar2 = FUN_0024d70c(param_2);
  software_interrupt(0);
  iVar1 = FUN_002488b0(param_1,uVar2 | 0x20000,0x1b6);
  iVar3 = 0;
  if (-1 < iVar1) {
    if ((uVar2 & 0x80000) != 0) {
      software_interrupt(0);
    }
    iVar3 = FUN_0024d784(iVar1,param_2);
    if (iVar3 == 0) {
      software_interrupt(0);
      return 0;
    }
  }
  return iVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024d70c @ 0024d70c
// ---------------------------------------------------------

uint FUN_0024d70c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00256930(param_1,0x2b);
  uVar3 = 2;
  if ((iVar2 == 0) && (uVar3 = *param_1 - 0x72, uVar3 != 0)) {
    uVar3 = 1;
  }
  iVar2 = FUN_00256930(param_1,0x78);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80;
  }
  iVar2 = FUN_00256930(param_1,0x65);
  bVar1 = *param_1;
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80000;
  }
  if (bVar1 != 0x72) {
    uVar3 = uVar3 | 0x40;
  }
  if (bVar1 == 0x77) {
    uVar3 = uVar3 | 0x200;
  }
  if (bVar1 == 0x61) {
    uVar3 = uVar3 | 0x400;
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024d784 @ 0024d784
// ---------------------------------------------------------

undefined4 FUN_0024d784(uint param_1,char *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = FUN_00256930(&DAT_000111ae,*param_2);
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)FUN_00248774();
    *puVar3 = 0x16;
  }
  else {
    puVar2 = (uint *)FUN_00258ec8(0x498);
    if (puVar2 != (uint *)0x0) {
      FUN_0025a0e4(puVar2,0,0x90);
      iVar1 = FUN_00256930(param_2,0x2b);
      if (iVar1 == 0) {
        uVar5 = 4;
        if (*param_2 == 'r') {
          uVar5 = 8;
        }
        *puVar2 = uVar5;
      }
      iVar1 = FUN_00256930(param_2,0x65);
      if (iVar1 != 0) {
        software_interrupt(0);
      }
      if (*param_2 == 'a') {
        software_interrupt(0);
        if ((param_1 & 0x400) == 0) {
          software_interrupt(0);
        }
        uVar5 = *puVar2 | 0x80;
        *puVar2 = uVar5;
      }
      else {
        uVar5 = *puVar2;
      }
      puVar2[0x14] = 0xffffffff;
      puVar2[0xb] = (uint)(puVar2 + 0x26);
      puVar2[0xc] = 0x400;
      puVar2[0xf] = param_1;
      if (((uVar5 & 8) == 0) && (software_interrupt(0), param_1 == 0)) {
        puVar2[0x14] = 10;
      }
      puVar2[10] = 0x24ee24;
      uVar5 = (uint)DAT_0026cbbd;
      puVar2[9] = 0x24ee40;
      bVar6 = uVar5 == 0;
      if (bVar6) {
        uVar5 = 0xffffffff;
      }
      puVar2[8] = (uint)&DAT_0024ed48;
      puVar2[3] = (uint)&DAT_0024ed28;
      if (bVar6) {
        puVar2[0x13] = uVar5;
      }
      uVar4 = FUN_0024dc50(puVar2);
      return uVar4;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0024d918 @ 0024d918
// ---------------------------------------------------------

undefined4 * FUN_0024d918(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0025a0e4(param_2,0,0x90);
  software_interrupt(0);
  iVar1 = FUN_002488b0(param_1,&DAT_000a0000);
  param_2[0xf] = iVar1;
  puVar2 = (undefined4 *)0x0;
  if (-1 < iVar1) {
    software_interrupt(0);
    param_2[0xc] = param_4 + -8;
    *param_2 = 9;
    param_2[8] = &DAT_0024ed48;
    param_2[10] = 0x24ee24;
    param_2[0xb] = param_3 + 8;
    param_2[0x13] = 0xffffffff;
    param_2[3] = &DAT_0024ed28;
    puVar2 = param_2;
  }
  return puVar2;
}


// ---------------------------------------------------------
// Function: FUN_0024d9c4 @ 0024d9c4
// ---------------------------------------------------------

void FUN_0024d9c4(void)

{
  FUN_0024e108();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024d9f8 @ 0024d9f8
// ---------------------------------------------------------

uint FUN_0024d9f8(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  
  uVar3 = *(uint *)(param_1 + 0x4c);
  if (((int)uVar3 < 0) ||
     ((uVar3 != 0 &&
      (iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID(),
      (uVar3 & 0x3fffffff) == *(uint *)(iVar4 + -0x60))))) {
    pbVar5 = *(byte **)(param_1 + 4);
    if (pbVar5 == *(byte **)(param_1 + 8)) {
      uVar3 = FUN_0024df60(param_1);
      return uVar3;
    }
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    return (uint)*pbVar5;
  }
  puVar6 = (uint *)(param_1 + 0x4c);
  DataMemoryBarrier(0xb);
  do {
    if (*puVar6 != 0) {
      DataMemoryBarrier(0xb);
      FUN_0024db0c(param_1);
      goto LAB_0024da90;
    }
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = 0x3fffffff;
  DataMemoryBarrier(0xb);
LAB_0024da90:
  pbVar5 = *(byte **)(param_1 + 4);
  if (pbVar5 == *(byte **)(param_1 + 8)) {
    uVar3 = FUN_0024df60(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    uVar3 = (uint)*pbVar5;
  }
  DataMemoryBarrier(0xb);
  do {
    uVar2 = *puVar6;
    bVar1 = (bool)hasExclusiveAccess(puVar6);
  } while (!bVar1);
  *puVar6 = 0;
  DataMemoryBarrier(0xb);
  if (((uVar2 & 0x40000000) != 0) && (software_interrupt(0), puVar6 == (uint *)0xffffffda)) {
    software_interrupt(0);
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0024db0c @ 0024db0c
// ---------------------------------------------------------

undefined8 FUN_0024db0c(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
  puVar6 = (uint *)(param_1 + 0x4c);
  uVar4 = *(uint *)(iVar3 + -0x60);
  uVar2 = 0;
  if ((*puVar6 & 0xbfffffff) != uVar4) {
    DataMemoryBarrier(0xb);
    do {
      if (*puVar6 != 0) {
        uVar7 = uVar4 | 0x40000000;
        DataMemoryBarrier(0xb);
LAB_0024db60:
        do {
          DataMemoryBarrier(0xb);
          while (uVar5 = *puVar6, uVar5 == 0) {
            bVar1 = (bool)hasExclusiveAccess(puVar6);
            if (bVar1) {
              *puVar6 = uVar7;
              DataMemoryBarrier(0xb);
              goto LAB_0024dbec;
            }
          }
          DataMemoryBarrier(0xb);
          if ((uVar5 & 0x40000000) == 0) {
            DataMemoryBarrier(0xb);
            do {
              uVar4 = *puVar6;
              if (uVar4 != uVar5) {
                DataMemoryBarrier(0xb);
                goto LAB_0024db60;
              }
              bVar1 = (bool)hasExclusiveAccess(puVar6);
            } while (!bVar1);
            *puVar6 = uVar5 | 0x40000000;
            DataMemoryBarrier(0xb);
          }
          uVar4 = 0x80;
          software_interrupt(0);
          if (puVar6 == (uint *)0xffffffda) {
            uVar4 = 0;
            software_interrupt(0);
          }
        } while( true );
      }
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = uVar4;
    DataMemoryBarrier(0xb);
LAB_0024dbec:
    uVar2 = 1;
  }
  return CONCAT44(uVar4,uVar2);
}


// ---------------------------------------------------------
// Function: FUN_0024dbf4 @ 0024dbf4
// ---------------------------------------------------------

undefined8 FUN_0024dbf4(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  
  puVar4 = (uint *)(param_1 + 0x4c);
  uVar3 = 0;
  DataMemoryBarrier(0xb);
  do {
    uVar2 = *puVar4;
    bVar1 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar1);
  *puVar4 = 0;
  DataMemoryBarrier(0xb);
  if ((uVar2 & 0x40000000) != 0) {
    software_interrupt(0);
    if (puVar4 != (uint *)0xffffffda) {
      return CONCAT44(0x81,puVar4);
    }
    uVar3 = 1;
    software_interrupt(0);
    uVar2 = 0xffffffda;
  }
  return CONCAT44(uVar3,uVar2);
}


// ---------------------------------------------------------
// Function: FUN_0024dc50 @ 0024dc50
// ---------------------------------------------------------

int FUN_0024dc50(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0024dc80();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_0024dca0();
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_0024dc80 @ 0024dc80
// ---------------------------------------------------------

undefined * FUN_0024dc80(void)

{
  FUN_00253a10(&DAT_0026cc18);
  return &DAT_0026cc1c;
}


// ---------------------------------------------------------
// Function: FUN_0024dca0 @ 0024dca0
// ---------------------------------------------------------

void FUN_0024dca0(void)

{
  FUN_00253b44(&DAT_0026cc18);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024dcb8 @ 0024dcb8
// ---------------------------------------------------------

void FUN_0024dcb8(void)

{
  FUN_00251398();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024dce8 @ 0024dce8
// ---------------------------------------------------------

void FUN_0024dce8(void)

{
  FUN_002538a8();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024dd1c @ 0024dd1c
// ---------------------------------------------------------

void FUN_0024dd1c(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024dd28 @ 0024dd28
// ---------------------------------------------------------

void FUN_0024dd28(int param_1)

{
  FUN_0024dd1c(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024dd48 @ 0024dd48
// ---------------------------------------------------------

uint FUN_0024dd48(uint *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int local_28;
  uint local_24;
  undefined1 *local_20;
  uint local_1c;
  
  local_20 = (undefined1 *)param_1[0xb];
  local_1c = param_1[0xc];
  local_24 = param_3;
  if (local_1c != 0) {
    local_24 = param_3 - 1;
  }
  if (local_24 == 0) {
    software_interrupt(0);
    piVar3 = (int *)local_20;
    uVar1 = local_1c;
  }
  else {
    software_interrupt(0);
    piVar3 = &local_28;
    uVar1 = 2;
  }
  local_28 = param_2;
  uVar1 = FUN_002488b0(param_1[0xf],piVar3,uVar1);
  if ((int)uVar1 < 1) {
    uVar2 = 0x20;
    if (uVar1 == 0) {
      uVar2 = 0x10;
    }
    *param_1 = *param_1 | uVar2;
    uVar1 = 0;
  }
  else if (local_24 < uVar1) {
    puVar4 = (undefined1 *)param_1[0xb];
    param_1[1] = (uint)puVar4;
    param_1[2] = (uint)(puVar4 + (uVar1 - local_24));
    uVar1 = param_3;
    if (param_1[0xc] != 0) {
      param_1[1] = (uint)(puVar4 + 1);
      *(undefined1 *)(param_2 + param_3 + -1) = *puVar4;
    }
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_0024de24 @ 0024de24
// ---------------------------------------------------------

void FUN_0024de24(int param_1)

{
  FUN_0025571c(*(undefined4 *)(param_1 + 0x3c));
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024de40 @ 0024de40
// ---------------------------------------------------------

int FUN_0024de40(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint local_34;
  uint local_30 [3];
  
  local_34 = param_1[7];
  puVar5 = &local_34;
  iVar6 = param_1[5] - local_34;
  iVar8 = 2;
  software_interrupt(0);
  local_30[0] = iVar6;
  local_30[1] = param_2;
  local_30[2] = param_3;
  uVar1 = FUN_002488b0(param_1[0xf],puVar5,2);
  uVar7 = iVar6 + param_3;
  if (uVar1 != uVar7) {
    do {
      if (uVar1 == 0xffffffff || (int)(uVar1 + 1) < 0 != SCARRY4(uVar1,1)) {
        param_1[7] = 0;
        *param_1 = *param_1 | 0x20;
        param_1[4] = 0;
        param_1[5] = 0;
        if (iVar8 == 2) {
          return 0;
        }
        return param_3 - puVar5[1];
      }
      uVar2 = puVar5[1];
      puVar4 = puVar5;
      uVar3 = uVar1;
      if (uVar2 < uVar1) {
        puVar4 = puVar5 + 2;
        uVar3 = uVar1 - uVar2;
        iVar8 = iVar8 + -1;
      }
      iVar6 = 4;
      *puVar4 = *puVar4 + uVar3;
      if (uVar2 < uVar1) {
        iVar6 = 0xc;
      }
      uVar2 = param_1[0xf];
      *(uint *)((int)puVar5 + iVar6) = *(int *)((int)puVar5 + iVar6) - uVar3;
      software_interrupt(0);
      uVar3 = FUN_002488b0(uVar2,puVar4,iVar8);
      uVar7 = uVar7 - uVar1;
      uVar1 = uVar3;
      puVar5 = puVar4;
    } while (uVar3 != uVar7);
  }
  uVar1 = param_1[0xb];
  param_1[7] = uVar1;
  param_1[4] = uVar1 + param_1[0xc];
  param_1[5] = uVar1;
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_0024df60 @ 0024df60
// ---------------------------------------------------------

uint FUN_0024df60(int param_1)

{
  int iVar1;
  uint uVar2;
  byte local_11;
  
  iVar1 = FUN_0024dfa8();
  uVar2 = 0xffffffff;
  if ((iVar1 == 0) && (iVar1 = (**(code **)(param_1 + 0x20))(param_1,&local_11,1), iVar1 == 1)) {
    uVar2 = (uint)local_11;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0024dfa8 @ 0024dfa8
// ---------------------------------------------------------

int FUN_0024dfa8(uint *param_1)

{
  uint uVar1;
  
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
    return (int)(uVar1 << 0x1b) >> 0x1f;
  }
  *param_1 = uVar1 | 0x20;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_0024e02c @ 0024e02c
// ---------------------------------------------------------

void FUN_0024e02c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0024dc80();
  for (iVar2 = *piVar1; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x38)) {
    FUN_0024e088(iVar2);
  }
  FUN_0024e088(DAT_0026cc20);
  FUN_0024e088(DAT_0026cc14);
  FUN_0024e088(DAT_0026cc14);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024e088 @ 0024e088
// ---------------------------------------------------------

void FUN_0024e088(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (-1 < *(int *)(param_1 + 0x4c)) {
      FUN_0024db0c(param_1);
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
// Function: FUN_0024e108 @ 0024e108
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0024f68c) */
/* WARNING: Removing unreachable block (ram,0x0024f588) */
/* WARNING: Removing unreachable block (ram,0x0024f690) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0024ff90 */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint * FUN_0024e108(int param_1,byte *param_2,uint *param_3)

{
  byte *******pppppppbVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  undefined4 *puVar10;
  byte *extraout_r1;
  byte *pbVar11;
  byte ******ppppppbVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 *puVar15;
  byte ******ppppppbVar16;
  byte *******pppppppbVar17;
  byte *******pppppppbVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  int iVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  uint uVar24;
  undefined1 *puVar25;
  undefined1 *unaff_lr;
  byte ******ppppppbVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  double in_d0;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined8 uVar35;
  longlong lVar36;
  int iStack_178;
  uint uStack_174;
  undefined1 *local_170;
  uint uStack_16c;
  int local_164;
  uint *local_160;
  int local_15c;
  undefined1 *local_158;
  uint *local_150;
  byte *******local_14c;
  uint local_148;
  undefined1 auStack_138 [264];
  uint *local_30;
  uint *local_2c;
  
  if (*(int *)(param_1 + 0x4c) < 0) {
    bVar28 = true;
    pbVar11 = param_2;
  }
  else {
    unaff_lr = (undefined1 *)0x24e134;
    uVar35 = FUN_0024db0c(param_1);
    bVar28 = (int)uVar35 == 0;
    pbVar11 = (byte *)((ulonglong)uVar35 >> 0x20);
  }
  if (*(int *)(param_1 + 4) == 0) {
    unaff_lr = (undefined1 *)0x24e158;
    FUN_0024dfa8(param_1);
    pbVar11 = extraout_r1;
    if (*(int *)(param_1 + 4) == 0) {
      local_150 = (uint *)0xffffffff;
      goto LAB_0024ee2c;
    }
  }
  local_170 = auStack_138;
  uVar24 = 0;
  pppppppbVar18 = (byte *******)0x0;
  local_150 = (uint *)0x0;
  for (; uVar5 = (uint)*param_2, uVar5 < 0x20; param_2 = param_2 + 1) {
    pbVar11 = (byte *)(uVar5 - 9);
    pbVar20 = param_2;
    if ((byte *)0x4 < pbVar11) {
      if (uVar5 != 0) goto LAB_0024e2c0;
      local_150 = (uint *)0x0;
      goto LAB_0024ee2c;
    }
LAB_0024e1a8:
    do {
      do {
        param_2 = pbVar20;
        pbVar20 = param_2 + 1;
        uVar5 = *pbVar20 - 9;
      } while (uVar5 < 5);
    } while (*pbVar20 == 0x20);
    unaff_lr = (undefined1 *)0x24e1d4;
    FUN_0024ee90(param_1,uVar5,0,0);
    do {
      pbVar11 = *(byte **)(param_1 + 4);
      if (pbVar11 == *(byte **)(param_1 + 0x68)) {
        unaff_lr = (undefined1 *)0x24e1fc;
        uVar5 = FUN_0024eedc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar11 + 1;
        uVar5 = (uint)*pbVar11;
      }
    } while ((uVar5 - 9 < 5) || (uVar5 == 0x20));
    iVar6 = *(int *)(param_1 + 4);
    uVar5 = *(uint *)(param_1 + 0x78);
    pbVar11 = *(byte **)(param_1 + 0x2c);
    if (-1 < *(int *)(param_1 + 0x74)) {
      iVar6 = iVar6 + -1;
      *(int *)(param_1 + 4) = iVar6;
    }
    bVar29 = CARRY4(uVar5,uVar24);
    uVar5 = uVar5 + uVar24;
    uVar7 = iVar6 - (int)pbVar11;
    uVar24 = uVar5 + uVar7;
    pppppppbVar18 =
         (byte *******)
         ((int)pppppppbVar18 +
         (uint)CARRY4(uVar5,uVar7) + ((int)uVar7 >> 0x1f) + (uint)bVar29 + *(int *)(param_1 + 0x7c))
    ;
LAB_0024e240:
  }
  if (uVar5 == 0x25) {
    puVar8 = (uint *)(param_2 + 1);
    pbVar11 = (byte *)(uint)(byte)*puVar8;
    local_160 = param_3;
    if (pbVar11 == (byte *)0x2a) {
      puVar8 = (uint *)(param_2 + 2);
      puVar22 = (undefined1 *)0x0;
    }
    else {
      if (pbVar11 == (byte *)0x25) goto LAB_0024e2c0;
      if ((pbVar11 + -0x30 < (byte *)0xa) && (param_2[2] == 0x24)) {
        local_2c = param_3;
        if ((byte *)0x31 < pbVar11) {
          param_3 = param_3 + (int)(pbVar11 + -0x30 + -1);
        }
        local_30 = param_3 + 1;
        puVar22 = (undefined1 *)*param_3;
        puVar8 = (uint *)(param_2 + 3);
      }
      else {
        local_160 = param_3 + 1;
        puVar22 = (undefined1 *)*param_3;
      }
    }
    local_158 = (undefined1 *)0x0;
    puVar23 = (undefined1 *)0x0;
    bVar3 = (byte)*puVar8;
    while (uVar5 = (uint)bVar3, uVar5 - 0x30 < 10) {
      puVar8 = (uint *)((int)puVar8 + 1);
      puVar23 = (undefined1 *)(uVar5 + (int)puVar23 * 10 + -0x30);
      bVar3 = *(byte *)puVar8;
    }
    if (uVar5 == 0x6d) {
      puVar8 = (uint *)((int)puVar8 + 1);
      uVar5 = (uint)*(byte *)puVar8;
      local_158 = puVar22;
      if (puVar22 != (undefined1 *)0x0) {
        local_158 = (undefined1 *)0x1;
      }
      local_15c = 0;
      local_164 = 0;
    }
    ppppppbVar12 = (byte ******)(uVar5 - 0x41);
    bVar30 = SBORROW4((int)ppppppbVar12,0x39);
    bVar29 = (int)(uVar5 - 0x7a) < 0;
    bVar27 = ppppppbVar12 == (byte ******)0x39;
    if ((byte ******)0x39 < ppppppbVar12) {
      local_150 = (uint *)0xffffffff;
      if (local_158 != (undefined1 *)0x0) {
        FUN_00259870(local_15c);
        FUN_00259870(local_164);
      }
      goto LAB_0024ee2c;
    }
    local_148 = uVar24;
    pbVar11 = (byte *)((int)puVar8 + 1);
    local_14c = pppppppbVar18;
    iVar6 = 3;
    switch(ppppppbVar12) {
    case (byte ******)0x0:
    case (byte ******)0x2:
    case (byte ******)0x4:
    case (byte ******)0x5:
    case (byte ******)0x6:
    case (byte ******)0x12:
    case (byte ******)0x17:
    case (byte ******)0x1a:
    case (byte ******)0x20:
    case (byte ******)0x22:
    case (byte ******)0x23:
    case (byte ******)0x24:
    case (byte ******)0x25:
    case (byte ******)0x26:
    case (byte ******)0x28:
    case (byte ******)0x2d:
    case (byte ******)0x2e:
    case (byte ******)0x2f:
    case (byte ******)0x32:
    case (byte ******)0x34:
    case (byte ******)0x37:
      puVar8 = (uint *)FUN_0024eedc(puVar22);
      break;
    default:
      goto switchD_0024e414_caseD_1;
    case (byte ******)0xb:
      goto switchD_0024e414_caseD_b;
    case (byte ******)0x27:
      goto switchD_0024e414_caseD_27;
    case (byte ******)0x29:
      break;
    case (byte ******)0x2b:
      goto switchD_0024e414_caseD_2b;
    case (byte ******)0x33:
    case (byte ******)0x39:
      goto switchD_0024e414_caseD_33;
    }
    if (puVar8 == (uint *)0x30) {
      local_150 = (uint *)0x0;
      iVar6 = 0;
      do {
        while( true ) {
          bVar28 = local_150 == (uint *)0x0;
          local_150 = (uint *)((int)local_150 + -1);
          pbVar11 = *(byte **)(puVar22 + 4);
          iVar6 = iVar6 - (uint)bVar28;
          if (pbVar11 == *(byte **)(puVar22 + 0x68)) break;
          *(byte **)(puVar22 + 4) = pbVar11 + 1;
          puVar8 = (uint *)(uint)*pbVar11;
          if (puVar8 != (uint *)0x30) goto LAB_0024f270;
        }
        puVar8 = (uint *)FUN_0024eedc(puVar22);
      } while (puVar8 == (uint *)0x30);
LAB_0024f270:
      local_15c = 1;
    }
    else {
      local_150 = (uint *)0x0;
      iVar6 = 0;
    }
    lVar4 = CONCAT44(iVar6,local_150);
    ppppppbVar12 = (byte ******)(puVar8 + -0xc);
    bVar28 = (uint *)0x2d < puVar8;
    puVar19 = (undefined1 *)0x0;
    if (puVar8 != (uint *)0x2e) {
      bVar28 = (byte ******)0x8 < ppppppbVar12;
    }
    local_14c = (byte *******)0x0;
    if (bVar28 && (puVar8 != (uint *)0x2e && ppppppbVar12 != (byte ******)0x9)) {
      uVar24 = 0;
      local_158 = (undefined1 *)0x0;
      iVar6 = 0;
      iVar21 = 0;
LAB_0024f680:
      if ((local_15c == 0) || (((uint)puVar8 & 0xffffffdf) != 0x45)) {
        bVar28 = local_15c == 0;
        if (-1 < (int)puVar8) goto LAB_0024f750;
        if (!bVar28) goto LAB_0024f76c;
        goto LAB_0024f71c;
      }
      lVar36 = FUN_002507d8(puVar22,local_164);
      uVar13 = (undefined4)((ulonglong)lVar36 >> 0x20);
      if (lVar36 == -0x8000000000000000) {
        if (local_164 == 0) goto LAB_0024f728;
        if (-1 < *(int *)(puVar22 + 0x74)) {
          *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + -1;
        }
        lVar36 = 0;
      }
      lVar4 = lVar36 + lVar4;
    }
    else {
      iVar21 = 0;
      iVar6 = 0;
      bVar28 = puVar8 == (uint *)0x2e;
      uVar24 = 0;
      local_158 = (undefined1 *)0x0;
      while (!bVar28) {
        bVar28 = (undefined1 *)0xfffffffe < puVar19;
        puVar19 = puVar19 + 1;
        uVar24 = uVar24 + bVar28;
        if (iVar6 < 0x7d) {
          if (puVar8 != (uint *)0x30) {
            local_158 = puVar19;
          }
          if (iVar21 != 0) {
            ppppppbVar12 = (byte ******)((int)puVar8 + (int)(&local_14c)[iVar6] * 10 + -0x30);
          }
          iVar14 = iVar21 + 1;
          (&local_14c)[iVar6] = (byte *******)ppppppbVar12;
          if (iVar14 == 9) {
            iVar6 = iVar6 + 1;
          }
          iVar21 = iVar21 + -8;
          if (iVar21 != 0) {
            iVar21 = iVar14;
          }
          local_15c = 1;
        }
        else if (puVar8 != (uint *)0x30) {
          local_158 = (undefined1 *)0x45c;
        }
        pbVar11 = *(byte **)(puVar22 + 4);
        if (pbVar11 == *(byte **)(puVar22 + 0x68)) {
          puVar8 = (uint *)FUN_0024eedc(puVar22);
        }
        else {
          *(byte **)(puVar22 + 4) = pbVar11 + 1;
          puVar8 = (uint *)(uint)*pbVar11;
        }
        ppppppbVar12 = (byte ******)(puVar8 + -0xc);
        bVar28 = puVar8 == (uint *)0x2e;
        if ((puVar8 != (uint *)0x2e) && ((byte ******)0x9 < ppppppbVar12)) goto LAB_0024f680;
      }
      bVar28 = local_15c == 0;
LAB_0024f750:
      if (-1 < *(int *)(puVar22 + 0x74)) {
        *(int *)(puVar22 + 4) = *(int *)(puVar22 + 4) + -1;
      }
      if (bVar28) {
LAB_0024f71c:
        puVar10 = (undefined4 *)FUN_00248774();
        uVar13 = 0x16;
        *puVar10 = 0x16;
LAB_0024f728:
        puVar8 = (uint *)FUN_0024ee90(puVar22,uVar13,0,0);
        return puVar8;
      }
    }
LAB_0024f76c:
    uVar5 = (uint)((ulonglong)lVar4 >> 0x20);
    unaff_lr = (undefined1 *)lVar4;
    puVar8 = local_160;
    if (local_14c == (byte *******)0x0) {
switchD_0024e414_caseD_33:
      uVar35 = SIMDExpandImmediate(0,6,0x80);
      uVar35 = VectorShiftLeft(uVar35,0x20,0x40,0);
      VectorBitwiseSelect(uVar35,(double)(longlong)(int)puVar8,0);
      return puVar8;
    }
    iVar14 = uVar24 + ((undefined1 *)0x9 < puVar19);
    uVar7 = -iVar14;
    if (((0 < iVar14 == SBORROW4(-uVar24,(uint)((undefined1 *)0x9 < puVar19))) &&
        (uVar7 = (uint)unaff_lr ^ (uint)puVar19 | uVar5 ^ uVar24, uVar7 == 0)) &&
       (uVar7 = uStack_174 | (uint)local_14c >> (uStack_16c & 0xff) == 0, uVar7 == 1)) {
      return local_160;
    }
    if (0 < (int)(uVar5 + ((undefined1 *)0x1 < unaff_lr)) !=
        SBORROW4(-uVar5,(uint)((undefined1 *)0x1 < unaff_lr))) {
LAB_0024f848:
      puVar8 = (uint *)FUN_00248774(local_160,uVar7);
      *puVar8 = 0x22;
      return puVar8;
    }
    puVar22 = puVar23 + -0x6a;
    uVar7 = (int)unaff_lr - (int)puVar22;
    iVar14 = (int)puVar22 >> 0x1f;
    if ((int)(uVar5 - (iVar14 + (uint)(unaff_lr < puVar22))) < 0 !=
        (SBORROW4(uVar5,iVar14) != SBORROW4(uVar5 - iVar14,(uint)(unaff_lr < puVar22))))
    goto LAB_0024f848;
    local_170 = puVar23;
    if (iVar21 != 0) {
      if (iVar21 < 9) {
        uVar24 = 9 - iVar21;
        ppppppbVar12 = (byte ******)(&local_14c)[iVar6];
        if (uVar24 < 4) {
LAB_0024f930:
          iVar21 = iVar21 + -9;
          do {
            bVar28 = iVar21 != -1;
            iVar21 = iVar21 + 1;
            ppppppbVar12 = (byte ******)((int)ppppppbVar12 * 10);
          } while (bVar28);
        }
        else {
          uVar7 = uVar24 & 0xfffffffc;
          auVar2 = SIMDExpandImmediate(0,0,10);
          iVar21 = iVar21 + uVar7;
          auVar34._0_8_ = ZEXT48(ppppppbVar12) & 0xffff | 0x100000000;
          auVar34._8_8_ = 0x100000001;
          uVar5 = uVar7;
          do {
            auVar34 = VectorMultiply(auVar34,auVar2,4);
            uVar5 = uVar5 - 4;
          } while (uVar5 != 0);
          uVar35 = VectorMultiply(auVar34._0_8_,auVar34._8_8_,4);
          ppppppbVar12 = (byte ******)((int)uVar35 * (int)((ulonglong)uVar35 >> 0x20));
          if (uVar24 != uVar7) goto LAB_0024f930;
        }
        (&local_14c)[iVar6] = (byte *******)ppppppbVar12;
      }
switchD_0024e414_caseD_2b:
      iVar6 = iVar6 + 1;
    }
    if ((int)local_158 < 9) {
      bVar30 = SBORROW4((int)local_158,(int)unaff_lr);
      bVar29 = (int)local_158 - (int)unaff_lr < 0;
      bVar27 = local_158 == unaff_lr;
      if ((int)local_158 <= (int)unaff_lr) {
        bVar30 = SBORROW4((int)unaff_lr,0x11);
        bVar29 = (int)(unaff_lr + -0x11) < 0;
        bVar27 = unaff_lr == (undefined1 *)0x11;
      }
switchD_0024e414_caseD_b:
      if (bVar27 || bVar29 != bVar30) {
        if (unaff_lr == (undefined1 *)0x9) {
          return local_160;
        }
        if ((int)unaff_lr < 9) {
          return (uint *)(&DAT_00234f34 + (8 - (int)unaff_lr) * 4);
        }
        uVar24 = uStack_16c + (int)unaff_lr * -3 + 0x1b;
        if ((0x1e < (int)uVar24) || ((uint)local_14c >> (uVar24 & 0xff) == 0)) {
          return (uint *)(&DAT_00234f34 + (int)unaff_lr * 4);
        }
      }
    }
    pppppppbVar18 = (byte *******)&local_14c;
switchD_0024e414_caseD_27:
    pppppppbVar17 = pppppppbVar18 + iVar6 + 1;
    puVar22 = (undefined1 *)(iVar6 + 2);
    do {
      puVar23 = puVar22;
      pppppppbVar1 = pppppppbVar17 + -2;
      pppppppbVar17 = pppppppbVar17 + -1;
      puVar22 = puVar23 + -1;
    } while (*pppppppbVar1 == (byte ******)0x0);
    local_158 = puVar23 + -2;
    iVar6 = (int)unaff_lr % 9;
    if (iVar6 == 0) {
      puVar19 = (undefined1 *)0x0;
    }
    else {
      puVar19 = (undefined1 *)0x0;
      if ((int)unaff_lr < 0) {
        iVar6 = iVar6 + 9;
      }
      if (puVar22 == (undefined1 *)0x1) {
        local_158 = (undefined1 *)0x0;
      }
      else {
        iVar14 = *(int *)(&DAT_00234f34 + (8 - iVar6) * 4);
        iVar21 = FUN_0025aca8(1000000000);
        ppppppbVar12 = (byte ******)0x0;
        puVar25 = (undefined1 *)0x0;
        do {
          ppppppbVar16 = (byte ******)(&local_14c)[(int)puVar25];
          iVar9 = FUN_0025ac20(ppppppbVar16,iVar14);
          pppppppbVar18 = (byte *******)&local_14c;
          pppppppbVar18[(int)puVar25] = (byte ******)(iVar9 + (int)ppppppbVar12);
          local_158 = puVar23 + -2;
          if (puVar25 == puVar19 && (byte ******)(iVar9 + (int)ppppppbVar12) == (byte ******)0x0) {
            puVar19 = (undefined1 *)((uint)(puVar19 + 1) & 0x7f);
            unaff_lr = unaff_lr + -9;
          }
          puVar25 = puVar25 + 1;
          ppppppbVar12 = (byte ******)(((int)ppppppbVar16 - iVar9 * iVar14) * iVar21);
        } while (local_158 != puVar25);
        if (ppppppbVar12 != (byte ******)0x0) {
          *pppppppbVar17 = ppppppbVar12;
          local_158 = puVar22;
        }
      }
      unaff_lr = unaff_lr + (9 - iVar6);
    }
    pbVar11 = (byte *)0x0;
    while (((int)unaff_lr < 0x12 ||
           ((unaff_lr == (undefined1 *)0x12 && (pppppppbVar18[(int)puVar19] < (byte ******)0x89705f)
            )))) {
      puVar23 = local_158 + 0x7f;
      ppppppbVar12 = (byte ******)0x0;
      puVar22 = local_158;
      do {
        local_158 = puVar22;
        puVar25 = (undefined1 *)((uint)puVar23 & 0x7f);
        ppppppbVar16 = pppppppbVar18[(int)puVar25];
        ppppppbVar26 = ppppppbVar12 + (int)ppppppbVar16 * 0x8000000;
        iVar6 = ((uint)ppppppbVar16 >> 3) +
                (uint)CARRY4((uint)ppppppbVar12,(int)ppppppbVar16 * 0x20000000);
        if ((uint)-iVar6 < (uint)(ppppppbVar26 < (byte ******)0x3b9aca01)) {
          ppppppbVar12 = (byte ******)0x0;
        }
        else {
          ppppppbVar12 = (byte ******)FUN_0025a59c(ppppppbVar26,iVar6,1000000000,0);
          pppppppbVar18 = (byte *******)&local_14c;
          ppppppbVar26 = ppppppbVar26 + (int)ppppppbVar12 * -250000000;
        }
        puVar15 = (undefined1 *)((uint)(local_158 + -1) & 0x7f);
        puVar22 = local_158;
        if (ppppppbVar26 == (byte ******)0x0) {
          puVar22 = puVar25;
        }
        if (puVar25 == puVar19) {
          puVar22 = local_158;
        }
        puVar23 = puVar25 + -1;
        if (puVar25 != puVar15) {
          puVar22 = local_158;
        }
        pppppppbVar18[(int)puVar25] = ppppppbVar26;
      } while (puVar25 != puVar19);
      pbVar11 = pbVar11 + -0x1d;
      if (ppppppbVar12 != (byte ******)0x0) {
        puVar19 = (undefined1 *)((uint)(puVar19 + -1) & 0x7f);
        if (puVar19 == local_158) {
          pppppppbVar18[(uint)(local_158 + 0x7e) & 0x7f] =
               (byte ******)
               ((uint)pppppppbVar18[(uint)(local_158 + 0x7e) & 0x7f] |
               (uint)pppppppbVar18[(int)puVar15]);
          local_158 = puVar15;
        }
        unaff_lr = unaff_lr + 9;
        pppppppbVar18[(int)puVar19] = ppppppbVar12;
      }
    }
    do {
      puVar23 = (undefined1 *)((uint)(local_158 + 1) & 0x7f);
      puVar22 = puVar19;
LAB_0024fc44:
      do {
        if (puVar22 == local_158) {
          if (unaff_lr == (undefined1 *)0x12) goto LAB_0024fdf8;
        }
        else {
          ppppppbVar12 = pppppppbVar18[(int)puVar22];
          if (ppppppbVar12 < (byte ******)0x89705f) {
LAB_0024fc70:
            if (unaff_lr == (undefined1 *)0x12) goto LAB_0024ff04;
          }
          else if (ppppppbVar12 == (byte ******)0x89705f) {
            if ((undefined1 *)((uint)(puVar22 + 1) & 0x7f) == local_158) goto LAB_0024fc70;
            if ((pppppppbVar18[(int)((uint)(puVar22 + 1) & 0x7f)] < (byte ******)0xf2f0a00) &&
               (unaff_lr == (undefined1 *)0x12)) {
              ppppppbVar12 = (byte ******)0x89705f;
              goto LAB_0024ff04;
            }
          }
        }
        iVar6 = 1;
        if (0x1b < (int)unaff_lr) {
          iVar6 = 9;
        }
        if (puVar22 == local_158) {
          pbVar11 = pbVar11 + iVar6;
          iVar6 = 1;
          if (0x1b < (int)unaff_lr) {
            iVar6 = 9;
          }
          goto LAB_0024fda0;
        }
        ppppppbVar12 = (byte ******)0x0;
        pbVar11 = pbVar11 + iVar6;
        puVar19 = puVar22;
        do {
          ppppppbVar26 = pppppppbVar18[(int)puVar22];
          ppppppbVar16 = (byte ******)(((uint)ppppppbVar26 >> iVar6) + (int)ppppppbVar12);
          pppppppbVar18[(int)puVar22] = ppppppbVar16;
          ppppppbVar12 = (byte ******)
                         (((uint)ppppppbVar26 & ~(-1 << iVar6)) * (1000000000U >> iVar6));
          if (puVar22 == puVar19 && ppppppbVar16 == (byte ******)0x0) {
            puVar19 = (undefined1 *)((uint)(puVar19 + 1) & 0x7f);
            unaff_lr = unaff_lr + -9;
          }
          puVar22 = (undefined1 *)((uint)(puVar22 + 1) & 0x7f);
        } while (puVar22 != local_158);
        puVar22 = puVar19;
      } while (ppppppbVar12 == (byte ******)0x0);
      if (puVar23 == puVar19) {
        pppppppbVar18[(uint)(local_158 + -1) & 0x7f] =
             (byte ******)((uint)pppppppbVar18[(uint)(local_158 + -1) & 0x7f] | 1);
        goto LAB_0024fc44;
      }
      pppppppbVar18[(int)local_158] = ppppppbVar12;
      local_158 = puVar23;
    } while( true );
  }
  pbVar20 = param_2;
  if (uVar5 == 0x20) goto LAB_0024e1a8;
LAB_0024e2c0:
  unaff_lr = (undefined1 *)0x24e2d0;
  FUN_0024ee90(param_1,pbVar11,0,0);
  if (*param_2 == 0x25) {
    do {
      pbVar11 = *(byte **)(param_1 + 4);
      if (pbVar11 == *(byte **)(param_1 + 0x68)) {
        unaff_lr = (undefined1 *)0x24e304;
        uVar5 = FUN_0024eedc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar11 + 1;
        uVar5 = (uint)*pbVar11;
      }
    } while ((uVar5 - 9 < 5) || (uVar5 == 0x20));
    param_2 = param_2 + 1;
  }
  else {
    pbVar11 = *(byte **)(param_1 + 4);
    if (pbVar11 == *(byte **)(param_1 + 0x68)) {
      unaff_lr = (undefined1 *)0x24e354;
      uVar5 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar11 + 1;
      uVar5 = (uint)*pbVar11;
    }
  }
  if (uVar5 == *param_2) {
    uVar5 = *(uint *)(param_1 + 0x78);
    uVar7 = uVar5 + uVar24;
    pbVar11 = (byte *)((int)pppppppbVar18 + (uint)CARRY4(uVar5,uVar24) + *(int *)(param_1 + 0x7c));
    uVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar24 = uVar7 + uVar5;
    pppppppbVar18 = (byte *******)(pbVar11 + (uint)CARRY4(uVar7,uVar5) + ((int)uVar5 >> 0x1f));
    goto LAB_0024e240;
  }
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  if (uVar5 == 0xffffffff || (int)(uVar5 + 1) < 0 != SCARRY4(uVar5,1)) {
    local_150 = (uint *)0xffffffff;
  }
LAB_0024ee2c:
  if (!bVar28) {
    FUN_0024dbf4(param_1);
  }
  return local_150;
LAB_0024fda0:
  puVar22 = local_158;
  if (local_158 < (undefined1 *)0x80) {
    if (unaff_lr == (undefined1 *)0x12) goto LAB_0024fdf8;
  }
  else {
    ppppppbVar12 = pppppppbVar18[(uint)local_158 & 0x7f];
    if (((ppppppbVar12 < (byte ******)0x89705f) ||
        ((ppppppbVar12 == (byte ******)0x89705f &&
         (ppppppbVar12 = (byte ******)0x89705f, pppppppbVar18[(int)puVar23] < (byte ******)0xf2f0a00
         )))) && (unaff_lr == (undefined1 *)0x12)) goto LAB_0024ff04;
  }
  pbVar11 = pbVar11 + iVar6;
  goto LAB_0024fda0;
LAB_0024fdf8:
  puVar8 = (uint *)(local_158 + 1);
  ppppppbVar12 = (byte ******)0x0;
switchD_0024e414_caseD_1:
  pppppppbVar18[(int)((undefined1 *)((uint)puVar8 & 0x7f) + -1)] = ppppppbVar12;
  ppppppbVar12 = pppppppbVar18[(int)local_158];
  local_158 = (undefined1 *)((uint)puVar8 & 0x7f);
LAB_0024ff04:
  puVar23 = (undefined1 *)((uint)(puVar22 + 1) & 0x7f);
  bVar28 = puVar23 == local_158;
  ppppppbVar16 = ppppppbVar12;
  if (bVar28) {
    local_158 = (undefined1 *)((uint)(puVar22 + 2) & 0x7f);
    ppppppbVar16 = (byte ******)0x0;
  }
  if (bVar28) {
    pppppppbVar18[(int)(local_158 + -1)] = ppppppbVar16;
  }
  pbVar20 = pbVar11 + (0x35 - (int)local_170);
  uVar24 = uStack_16c;
  if ((int)pbVar20 < (int)uStack_16c) {
    uVar24 = (uint)pbVar20 & ~((int)pbVar20 >> 0x1f);
  }
  dVar31 = ((double)pppppppbVar18[(int)puVar23] + (double)ppppppbVar12 * DAT_002501e0) *
           (double)(longlong)(int)local_160;
  uVar13 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (uVar24 < 0x35) {
    FUN_00250a40(0,0x69 - uVar24);
    FUN_00258ea8(SUB84(in_d0,0),uVar13,SUB84(dVar31,0));
    FUN_00250a40(0,0x35 - uVar24);
    FUN_0025ac00(SUB84(dVar31,0),uVar13,SUB84(in_d0,0));
    pppppppbVar18 = (byte *******)&local_14c;
    dVar31 = in_d0 + (dVar31 - in_d0);
    dVar32 = in_d0;
  }
  else {
    dVar32 = 0.0;
  }
  puVar23 = (undefined1 *)((uint)(puVar22 + 2) & 0x7f);
  dVar33 = dVar32;
  if (puVar23 == local_158) goto LAB_00250080;
  ppppppbVar12 = pppppppbVar18[(int)puVar23];
  if (ppppppbVar12 < (byte ******)0x1dcd6500) {
    if ((ppppppbVar12 != (byte ******)0x0) ||
       ((undefined1 *)((uint)(puVar22 + 3) & 0x7f) != local_158)) {
      dVar33 = 0.25;
      goto LAB_00250040;
    }
  }
  else {
    if ((ppppppbVar12 == (byte ******)0x1dcd6500) &&
       ((undefined1 *)((uint)(puVar22 + 3) & 0x7f) == local_158)) {
      dVar33 = 0.5;
    }
    else {
      dVar33 = 0.75;
    }
LAB_00250040:
    dVar33 = dVar32 + (double)(longlong)(int)local_160 * dVar33;
  }
  if (uVar24 < 0x34) {
    FUN_0025ac00(SUB84(dVar33,0),uVar13,0);
    in_d0 = (double)CONCAT44(uVar13,SUB84(dVar33,0));
    if (in_d0 == 0.0) {
      dVar33 = dVar33 + 1.0;
    }
  }
LAB_00250080:
  dVar32 = (dVar31 + dVar33) - dVar32;
  if (iStack_178 + -2 < (int)((uint)(pbVar11 + 0x35) & 0x7fffffff)) {
    uVar24 = uVar24 - (int)pbVar20;
    if (uVar24 != 0) {
      uVar24 = 1;
    }
    FUN_0025ac10(SUB84(dVar32,0));
    bVar28 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),SUB84(dVar32,0)) < DAT_002501e8;
    if (!bVar28) {
      pbVar11 = pbVar11 + 1;
      dVar32 = dVar32 * 0.5;
    }
    if ((iStack_178 < (int)(pbVar11 + 0x32)) ||
       (((uint)((int)pbVar20 < (int)uStack_16c) & (uVar24 | bVar28) & (uint)(dVar33 != 0.0)) != 0))
    {
      puVar10 = (undefined4 *)FUN_00248774();
      *puVar10 = 0x22;
    }
  }
  puVar8 = (uint *)FUN_00250b08(SUB84(dVar32,0),pbVar11);
  return puVar8;
}


// ---------------------------------------------------------
// Function: FUN_0024ee90 @ 0024ee90
// ---------------------------------------------------------

void FUN_0024ee90(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0x2c) - iVar3;
  *(uint *)(param_1 + 0x70) = param_3;
  *(int *)(param_1 + 0x74) = param_4;
  *(int *)(param_1 + 0x78) = iVar1;
  *(int *)(param_1 + 0x7c) = iVar1 >> 0x1f;
  if ((param_3 != 0 || param_4 != 0) &&
     (uVar2 = iVar4 - iVar3, iVar1 = (int)uVar2 >> 0x1f,
     (int)(param_4 - (iVar1 + (uint)(param_3 < uVar2))) < 0 !=
     (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar2))))) {
    iVar4 = iVar3 + param_3;
  }
  *(int *)(param_1 + 0x68) = iVar4;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024eedc @ 0024eedc
// ---------------------------------------------------------

void FUN_0024eedc(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  
  puVar9 = (uint *)(param_1 + 0x70);
  uVar1 = *puVar9;
  iVar2 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 0x2c);
  puVar12 = (uint *)(param_1 + 0x78);
  uVar7 = iVar2 - iVar4;
  uVar8 = *puVar12 + uVar7;
  iVar6 = *(int *)(param_1 + 0x74);
  iVar10 = *(int *)(param_1 + 0x7c) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(*puVar12,uVar7);
  if ((uVar1 == 0 && iVar6 == 0) ||
     ((int)(iVar10 - (iVar6 + (uint)(uVar8 < uVar1))) < 0 !=
      (SBORROW4(iVar10,iVar6) != SBORROW4(iVar10 - iVar6,(uint)(uVar8 < uVar1))))) {
    iVar2 = FUN_0024df60(param_1);
    if (iVar2 != -1 && iVar2 + 1 < 0 == SCARRY4(iVar2,1)) {
      uVar7 = uVar8 + 1;
      uVar1 = *puVar9;
      iVar10 = iVar10 + (uint)(0xfffffffe < uVar8);
      uVar8 = *(uint *)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 8);
      if (uVar1 != 0 || *(int *)(param_1 + 0x74) != 0) {
        uVar11 = uVar1 - uVar7;
        uVar5 = iVar4 - uVar8;
        iVar3 = *(int *)(param_1 + 0x74) - (iVar10 + (uint)(uVar1 < uVar7));
        iVar6 = (int)uVar5 >> 0x1f;
        if ((int)(iVar3 - (iVar6 + (uint)(uVar11 < uVar5))) < 0 !=
            (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)(uVar11 < uVar5)))) {
          iVar4 = uVar8 + uVar11;
        }
      }
      *(int *)(param_1 + 0x68) = iVar4;
      uVar1 = *(uint *)(param_1 + 0x2c) - uVar8;
      *puVar12 = uVar7 + uVar1;
      *(uint *)(param_1 + 0x7c) = iVar10 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar7,uVar1);
      if (uVar8 <= *(uint *)(param_1 + 0x2c)) {
        *(char *)(uVar8 - 1) = (char)iVar2;
      }
      return;
    }
    iVar2 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x2c);
  }
  *(int *)(param_1 + 0x68) = iVar2;
  uVar1 = iVar4 - iVar2;
  *puVar9 = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *puVar12 = uVar8 + uVar1;
  *(uint *)(param_1 + 0x7c) = iVar10 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar8,uVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0024efd0 @ 0024efd0
// ---------------------------------------------------------

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0024ff90 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0024efd0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  undefined4 uVar28;
  double in_d0;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  longlong lVar34;
  int local_278;
  uint local_258;
  uint local_250 [130];
  
  if (param_2 - 1U < 2) {
    uVar15 = 0x35;
    iVar22 = -0x432;
    uVar20 = 1;
  }
  else {
    dVar29 = 0.0;
    if (param_2 != 0) goto LAB_0024feb0;
    iVar22 = -0x95;
    uVar15 = 0x18;
    uVar20 = 0;
  }
  do {
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 == *(byte **)(param_1 + 0x68)) {
      uVar5 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    }
  } while ((uVar5 - 9 < 5) || (uVar5 == 0x20));
  if (uVar5 != 0x2d && uVar5 != 0x2b) {
    iVar18 = 1;
joined_r0x0024f12c:
    uVar9 = uVar5 & 0xffffffdf;
    if (uVar9 != 0x49) goto LAB_0024f0e8;
LAB_0024f0ac:
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 == *(byte **)(param_1 + 0x68)) {
      uVar15 = FUN_0024eedc(param_1);
      if ((uVar15 & 0xffffffdf) == 0x4e) goto LAB_0024f1a0;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      if ((*pbVar4 & 0xdf) == 0x4e) {
LAB_0024f1a0:
        pbVar4 = *(byte **)(param_1 + 4);
        if (pbVar4 == *(byte **)(param_1 + 0x68)) {
          uVar15 = FUN_0024eedc(param_1);
          if ((uVar15 & 0xffffffdf) == 0x46) goto LAB_0024f2d8;
        }
        else {
          *(byte **)(param_1 + 4) = pbVar4 + 1;
          if ((*pbVar4 & 0xdf) == 0x46) {
LAB_0024f2d8:
            pbVar4 = *(byte **)(param_1 + 4);
            if (pbVar4 == *(byte **)(param_1 + 0x68)) {
              uVar15 = FUN_0024eedc(param_1);
              uVar15 = uVar15 & 0xffffffdf;
              iVar22 = -3;
              if (uVar15 == 0x49) goto LAB_0024f450;
LAB_0024fe34:
              if (((-1 < *(int *)(param_1 + 0x74)) &&
                  (*(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1, param_3 != 0)) &&
                 (uVar15 == 0x49)) {
                *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + iVar22 + 3;
              }
            }
            else {
              *(byte **)(param_1 + 4) = pbVar4 + 1;
              uVar15 = *pbVar4 & 0xffffffdf;
              iVar22 = -3;
              if (uVar15 != 0x49) goto LAB_0024fe34;
LAB_0024f450:
              pbVar4 = *(byte **)(param_1 + 4);
              if (pbVar4 == *(byte **)(param_1 + 0x68)) {
                uVar20 = FUN_0024eedc(param_1);
                iVar22 = -4;
                if ((uVar20 & 0xffffffdf) == 0x4e) goto LAB_0024f8ac;
LAB_0024fe2c:
                if (param_3 == 0) goto LAB_0024fe80;
                goto LAB_0024fe34;
              }
              *(byte **)(param_1 + 4) = pbVar4 + 1;
              iVar22 = -4;
              if ((*pbVar4 & 0xdf) != 0x4e) goto LAB_0024fe2c;
LAB_0024f8ac:
              pbVar4 = *(byte **)(param_1 + 4);
              if (pbVar4 == *(byte **)(param_1 + 0x68)) {
                uVar20 = FUN_0024eedc(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar4 + 1;
                uVar20 = (uint)*pbVar4;
              }
              iVar22 = -5;
              if ((uVar20 & 0xffffffdf) != 0x49) goto LAB_0024fe2c;
              pbVar4 = *(byte **)(param_1 + 4);
              if (pbVar4 == *(byte **)(param_1 + 0x68)) {
                uVar20 = FUN_0024eedc(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar4 + 1;
                uVar20 = (uint)*pbVar4;
              }
              iVar22 = -6;
              if ((uVar20 & 0xffffffdf) != 0x54) goto LAB_0024fe2c;
              pbVar4 = *(byte **)(param_1 + 4);
              if (pbVar4 == *(byte **)(param_1 + 0x68)) {
                uVar20 = FUN_0024eedc(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar4 + 1;
                uVar20 = (uint)*pbVar4;
              }
              iVar22 = -7;
              if ((uVar20 & 0xffffffdf) != 0x59) goto LAB_0024fe2c;
            }
            dVar29 = (double)((float)(longlong)iVar18 * DAT_002501f0);
            goto LAB_0024feb0;
          }
        }
      }
    }
    goto LAB_0024fe80;
  }
  pbVar4 = *(byte **)(param_1 + 4);
  iVar18 = 1;
  if (uVar5 == 0x2d) {
    iVar18 = -1;
  }
  if (pbVar4 == *(byte **)(param_1 + 0x68)) {
    uVar5 = FUN_0024eedc(param_1);
    goto joined_r0x0024f12c;
  }
  *(byte **)(param_1 + 4) = pbVar4 + 1;
  uVar5 = (uint)*pbVar4;
  uVar9 = uVar5 & 0xffffffdf;
  if (uVar9 == 0x49) goto LAB_0024f0ac;
LAB_0024f0e8:
  if (uVar9 == 0x4e) {
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 == *(byte **)(param_1 + 0x68)) {
      uVar15 = FUN_0024eedc(param_1);
      if ((uVar15 & 0xffffffdf) == 0x41) goto LAB_0024f298;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      if ((*pbVar4 & 0xdf) == 0x41) {
LAB_0024f298:
        pbVar4 = *(byte **)(param_1 + 4);
        if (pbVar4 == *(byte **)(param_1 + 0x68)) {
          uVar15 = FUN_0024eedc(param_1);
          if ((uVar15 & 0xffffffdf) == 0x4e) goto LAB_0024f364;
        }
        else {
          *(byte **)(param_1 + 4) = pbVar4 + 1;
          if ((*pbVar4 & 0xdf) == 0x4e) {
LAB_0024f364:
            pcVar6 = *(char **)(param_1 + 4);
            if (pcVar6 == *(char **)(param_1 + 0x68)) {
              iVar22 = FUN_0024eedc(param_1);
              if (iVar22 == 0x28) goto LAB_0024f388;
            }
            else {
              *(char **)(param_1 + 4) = pcVar6 + 1;
              if (*pcVar6 == '(') {
LAB_0024f388:
                iVar22 = 1;
                pbVar4 = *(byte **)(param_1 + 4);
                if (pbVar4 == *(byte **)(param_1 + 0x68)) goto LAB_0024f3ac;
                do {
                  *(byte **)(param_1 + 4) = pbVar4 + 1;
                  uVar15 = (uint)*pbVar4;
                  while( true ) {
                    dVar29 = DAT_0024f7f0;
                    uVar20 = uVar15 - 0x30;
                    bVar25 = 9 < uVar20;
                    if (bVar25) {
                      uVar20 = uVar15 - 0x41;
                    }
                    if (((bVar25 && 0x19 < uVar20) && (uVar15 != 0x5f)) && (0x19 < uVar15 - 0x61)) {
                      if (uVar15 == 0x29) goto LAB_0024feb0;
                      if (-1 < *(int *)(param_1 + 0x74)) {
                        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
                      }
                      if (param_3 == 0) goto LAB_0024fe94;
                      if (iVar22 != 0 && -1 < *(int *)(param_1 + 0x74)) {
                        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - iVar22;
                      }
                      goto LAB_0024feb0;
                    }
                    iVar22 = iVar22 + 1;
                    pbVar4 = *(byte **)(param_1 + 4);
                    if (pbVar4 != *(byte **)(param_1 + 0x68)) break;
LAB_0024f3ac:
                    uVar15 = FUN_0024eedc(param_1);
                  }
                } while( true );
              }
            }
            dVar29 = DAT_0024f7f0;
            if (-1 < *(int *)(param_1 + 0x74)) {
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            }
            goto LAB_0024feb0;
          }
        }
      }
    }
LAB_0024fe80:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_0024fe94:
    puVar8 = (undefined4 *)FUN_00248774();
    *puVar8 = 0x16;
    FUN_0024ee90(param_1,0x16,0,0);
    dVar29 = 0.0;
    goto LAB_0024feb0;
  }
  uVar28 = SUB84(in_d0,0);
  if (uVar5 == 0x30) {
    pbVar4 = *(byte **)(param_1 + 4);
    if (pbVar4 == *(byte **)(param_1 + 0x68)) {
      uVar5 = FUN_0024eedc(param_1);
      if ((uVar5 & 0xffffffdf) == 0x58) goto LAB_0024f164;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      if ((*pbVar4 & 0xdf) == 0x58) {
LAB_0024f164:
        FUN_002501f8(param_1,uVar15,iVar22,iVar18);
        return uVar28;
      }
    }
    pbVar4 = *(byte **)(param_1 + 4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      pbVar4 = pbVar4 + -1;
      *(byte **)(param_1 + 4) = pbVar4;
    }
    if (pbVar4 == *(byte **)(param_1 + 0x68)) {
      uVar5 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    }
    local_278 = -uVar15 - iVar22;
    while (uVar5 == 0x30) {
      while (pbVar4 = *(byte **)(param_1 + 4), pbVar4 == *(byte **)(param_1 + 0x68)) {
        uVar5 = FUN_0024eedc(param_1);
        if (uVar5 != 0x30) goto LAB_0024f4d0;
      }
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    }
LAB_0024f4d0:
    if (uVar5 == 0x2e) {
      bVar25 = true;
      pbVar4 = *(byte **)(param_1 + 4);
      if (pbVar4 == *(byte **)(param_1 + 0x68)) goto switchD_0024e414_caseD_0;
LAB_0024f214:
      *(byte **)(param_1 + 4) = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
      if (uVar5 == 0x30) goto LAB_0024f228;
LAB_0024f510:
      bVar27 = true;
      local_250[0] = 0;
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      local_250[0] = 0;
      bVar27 = false;
      bVar25 = true;
    }
  }
  else {
    local_278 = -uVar15 - iVar22;
    uVar9 = 0;
    bVar27 = false;
    bVar25 = false;
    local_250[0] = 0;
    if (uVar5 == 0x2e) {
      pbVar4 = *(byte **)(param_1 + 4);
      if (pbVar4 != *(byte **)(param_1 + 0x68)) goto LAB_0024f214;
switchD_0024e414_caseD_0:
      uVar5 = FUN_0024eedc(param_1);
      if (uVar5 != 0x30) goto LAB_0024f510;
LAB_0024f228:
      uVar10 = 0;
      uVar9 = 0;
      do {
        while( true ) {
          bVar25 = uVar10 == 0;
          uVar10 = uVar10 - 1;
          pbVar4 = *(byte **)(param_1 + 4);
          uVar9 = uVar9 - bVar25;
          if (pbVar4 == *(byte **)(param_1 + 0x68)) break;
          *(byte **)(param_1 + 4) = pbVar4 + 1;
          uVar5 = (uint)*pbVar4;
          if (uVar5 != 0x30) goto LAB_0024f270;
        }
        uVar5 = FUN_0024eedc(param_1);
      } while (uVar5 == 0x30);
LAB_0024f270:
      local_250[0] = uVar10;
      bVar25 = true;
      bVar27 = true;
    }
  }
  uVar10 = uVar5 - 0x30;
  bVar26 = 0x2d < uVar5;
  uVar19 = 0;
  if (uVar5 != 0x2e) {
    bVar26 = 8 < uVar10;
  }
  local_250[1] = 0;
  if (bVar26 && (uVar5 != 0x2e && uVar10 != 9)) {
    uVar16 = 0;
    local_258 = 0;
    uVar23 = 0;
    iVar21 = 0;
  }
  else {
    iVar21 = 0;
    uVar23 = 0;
    bVar26 = uVar5 == 0x2e;
    uVar16 = 0;
    local_258 = 0;
    do {
      if (bVar26) {
        if (bVar27) {
          bVar25 = !bVar25;
          uVar10 = local_250[0];
          goto LAB_0024f750;
        }
        local_250[0] = uVar19;
        bVar27 = true;
        uVar9 = uVar16;
      }
      else {
        bVar26 = 0xfffffffe < uVar19;
        uVar19 = uVar19 + 1;
        uVar16 = uVar16 + bVar26;
        if ((int)uVar23 < 0x7d) {
          if (uVar5 != 0x30) {
            local_258 = uVar19;
          }
          if (iVar21 != 0) {
            uVar10 = (uVar5 + local_250[uVar23 + 1] * 10) - 0x30;
          }
          iVar14 = iVar21 + 1;
          local_250[uVar23 + 1] = uVar10;
          if (iVar14 == 9) {
            uVar23 = uVar23 + 1;
          }
          iVar21 = iVar21 + -8;
          if (iVar21 != 0) {
            iVar21 = iVar14;
          }
          bVar25 = true;
        }
        else if (uVar5 != 0x30) {
          local_250[0x7d] = local_250[0x7d] | 1;
          local_258 = 0x45c;
        }
      }
      pbVar4 = *(byte **)(param_1 + 4);
      if (pbVar4 == *(byte **)(param_1 + 0x68)) {
        uVar5 = FUN_0024eedc(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar4 + 1;
        uVar5 = (uint)*pbVar4;
      }
      uVar10 = uVar5 - 0x30;
      bVar26 = uVar5 == 0x2e;
    } while ((uVar5 == 0x2e) || (uVar10 < 10));
  }
  uVar10 = local_250[0];
  if (!bVar27) {
    uVar10 = uVar19;
    uVar9 = uVar16;
  }
  lVar3 = CONCAT44(uVar9,uVar10);
  if ((bVar25) && ((uVar5 & 0xffffffdf) == 0x45)) {
    local_250[0] = uVar23;
    lVar34 = FUN_002507d8(param_1,param_3);
    uVar11 = (undefined4)((ulonglong)lVar34 >> 0x20);
    if (lVar34 == -0x8000000000000000) {
      if (param_3 == 0) {
LAB_0024f728:
        FUN_0024ee90(param_1,uVar11,0,0);
        dVar29 = 0.0;
        goto LAB_0024feb0;
      }
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      lVar34 = 0;
    }
    lVar3 = lVar34 + lVar3;
    uVar23 = local_250[0];
  }
  else {
    bVar25 = !bVar25;
    if ((int)uVar5 < 0) {
      if (bVar25) {
LAB_0024f71c:
        puVar8 = (undefined4 *)FUN_00248774();
        uVar11 = 0x16;
        *puVar8 = 0x16;
        goto LAB_0024f728;
      }
    }
    else {
LAB_0024f750:
      lVar3 = CONCAT44(uVar9,uVar10);
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar25) goto LAB_0024f71c;
    }
  }
  uVar5 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar9 = (uint)lVar3;
  if (local_250[1] == 0) {
    uVar32 = SIMDExpandImmediate(0,6,0x80);
    uVar32 = VectorShiftLeft(uVar32,0x20,0x40,0);
    dVar29 = (double)VectorBitwiseSelect(uVar32,(double)(longlong)iVar18,0);
    goto LAB_0024feb0;
  }
  iVar14 = uVar16 + (9 < uVar19);
  uVar10 = -iVar14;
  if (((0 < iVar14 == SBORROW4(-uVar16,(uint)(9 < uVar19))) &&
      (uVar10 = uVar9 ^ uVar19 | uVar5 ^ uVar16, uVar10 == 0)) &&
     (uVar10 = uVar20 | local_250[1] >> uVar15 == 0, uVar10 == 1)) {
    dVar29 = (double)(longlong)iVar18 * (double)local_250[1];
    goto LAB_0024feb0;
  }
  bVar25 = (uint)-iVar22 >> 1 < uVar9;
  dVar29 = DAT_0024f7f8;
  if (0 < (int)(uVar5 + bVar25) == SBORROW4(-uVar5,(uint)bVar25)) {
    uVar20 = iVar22 - 0x6a;
    uVar10 = uVar9 - uVar20;
    iVar14 = (int)uVar20 >> 0x1f;
    dVar29 = DAT_0024f800;
    if ((int)(uVar5 - (iVar14 + (uint)(uVar9 < uVar20))) < 0 ==
        (SBORROW4(uVar5,iVar14) != SBORROW4(uVar5 - iVar14,(uint)(uVar9 < uVar20)))) {
      if (iVar21 != 0) {
        if (iVar21 < 9) {
          uVar5 = 9 - iVar21;
          uVar20 = local_250[uVar23 + 1];
          if (uVar5 < 4) {
LAB_0024f930:
            iVar21 = iVar21 + -9;
            do {
              bVar25 = iVar21 != -1;
              iVar21 = iVar21 + 1;
              uVar20 = uVar20 * 10;
            } while (bVar25);
          }
          else {
            uVar10 = uVar5 & 0xfffffffc;
            auVar2 = SIMDExpandImmediate(0,0,10);
            iVar21 = iVar21 + uVar10;
            auVar33._0_8_ = (ulonglong)uVar20 & 0xffff | 0x100000000;
            auVar33._8_8_ = 0x100000001;
            uVar20 = uVar10;
            do {
              auVar33 = VectorMultiply(auVar33,auVar2,4);
              uVar20 = uVar20 - 4;
            } while (uVar20 != 0);
            uVar32 = VectorMultiply(auVar33._0_8_,auVar33._8_8_,4);
            uVar20 = (int)uVar32 * (int)((ulonglong)uVar32 >> 0x20);
            if (uVar5 != uVar10) goto LAB_0024f930;
          }
          local_250[uVar23 + 1] = uVar20;
        }
        uVar23 = uVar23 + 1;
      }
      if (8 < (int)local_258) {
LAB_0024f964:
        puVar17 = local_250 + uVar23 + 2;
        uVar20 = uVar23 + 2;
        do {
          uVar5 = uVar20;
          puVar1 = puVar17 + -2;
          puVar17 = puVar17 + -1;
          uVar20 = uVar5 - 1;
        } while (*puVar1 == 0);
        uVar10 = uVar5 - 2;
        iVar21 = (int)uVar9 % 9;
        if (iVar21 == 0) {
          uVar19 = 0;
        }
        else {
          uVar19 = 0;
          if ((int)uVar9 < 0) {
            iVar21 = iVar21 + 9;
          }
          if (uVar20 == 1) {
            uVar10 = 0;
            local_250[0] = uVar9;
          }
          else {
            iVar12 = *(int *)(&DAT_00234f34 + (8 - iVar21) * 4);
            iVar14 = FUN_0025aca8(1000000000);
            uVar23 = 0;
            uVar16 = 0;
            local_250[0] = uVar9;
            do {
              uVar9 = local_250[uVar16 + 1];
              iVar7 = FUN_0025ac20(uVar9,iVar12);
              local_250[uVar16 + 1] = iVar7 + uVar23;
              uVar10 = uVar5 - 2;
              if (uVar16 == uVar19 && iVar7 + uVar23 == 0) {
                uVar19 = uVar19 + 1 & 0x7f;
                local_250[0] = local_250[0] - 9;
              }
              uVar16 = uVar16 + 1;
              uVar23 = (uVar9 - iVar7 * iVar12) * iVar14;
            } while (uVar10 != uVar16);
            if (uVar23 != 0) {
              *puVar17 = uVar23;
              uVar10 = uVar20;
            }
          }
          uVar9 = (local_250[0] - iVar21) + 9;
        }
        iVar21 = 0;
        do {
          local_250[0] = uVar9;
          do {
            if ((0x11 < (int)local_250[0]) &&
               ((uVar20 = local_250[0], local_250[0] != 0x12 || (0x89705e < local_250[uVar19 + 1])))
               ) goto LAB_0024fc2c;
            uVar9 = uVar10 + 0x7f;
            uVar5 = 0;
            uVar20 = uVar10;
            do {
              uVar10 = uVar20;
              uVar16 = uVar9 & 0x7f;
              uVar20 = local_250[uVar16 + 1] * 0x20000000;
              uVar23 = uVar5 + uVar20;
              iVar14 = (local_250[uVar16 + 1] >> 3) + (uint)CARRY4(uVar5,uVar20);
              if ((uint)-iVar14 < (uint)(uVar23 < 0x3b9aca01)) {
                uVar5 = 0;
              }
              else {
                uVar5 = FUN_0025a59c(uVar23,iVar14,1000000000,0);
                uVar23 = uVar23 + uVar5 * -1000000000;
              }
              uVar13 = uVar10 - 1 & 0x7f;
              uVar20 = uVar10;
              if (uVar23 == 0) {
                uVar20 = uVar16;
              }
              if (uVar16 == uVar19) {
                uVar20 = uVar10;
              }
              uVar9 = uVar16 - 1;
              if (uVar16 != uVar13) {
                uVar20 = uVar10;
              }
              local_250[uVar16 + 1] = uVar23;
            } while (uVar16 != uVar19);
            iVar21 = iVar21 + -0x1d;
          } while (uVar5 == 0);
          uVar19 = uVar19 - 1 & 0x7f;
          if (uVar19 == uVar10) {
            uVar20 = uVar10 + 0x7e & 0x7f;
            local_250[uVar20 + 1] = local_250[uVar20 + 1] | local_250[uVar13 + 1];
            uVar10 = uVar13;
          }
          uVar9 = local_250[0] + 9;
          local_250[uVar19 + 1] = uVar5;
        } while( true );
      }
      bVar27 = SBORROW4(local_258,uVar9);
      iVar21 = local_258 - uVar9;
      bVar25 = local_258 == uVar9;
      if ((int)local_258 <= (int)uVar9) {
        bVar27 = SBORROW4(uVar9,0x11);
        iVar21 = uVar9 - 0x11;
        bVar25 = uVar9 == 0x11;
      }
      if (!bVar25 && iVar21 < 0 == bVar27) goto LAB_0024f964;
      if (uVar9 == 9) {
        dVar29 = (double)(longlong)iVar18 * (double)local_250[1];
      }
      else if ((int)uVar9 < 9) {
        dVar29 = ((double)(longlong)iVar18 * (double)local_250[1]) /
                 (double)(longlong)*(int *)(&DAT_00234f34 + (8 - uVar9) * 4);
      }
      else {
        uVar20 = uVar15 + uVar9 * -3 + 0x1b;
        if (((int)uVar20 < 0x1f) && (local_250[1] >> (uVar20 & 0xff) != 0)) goto LAB_0024f964;
        dVar29 = (double)(longlong)iVar18 * (double)local_250[1] *
                 (double)(longlong)*(int *)(&DAT_00234f0c + uVar9 * 4);
      }
      goto LAB_0024feb0;
    }
  }
  puVar8 = (undefined4 *)FUN_00248774(iVar18,uVar10);
  *puVar8 = 0x22;
  dVar29 = (double)(longlong)iVar18 * dVar29 * dVar29;
LAB_0024feb0:
  return SUB84(dVar29,0);
LAB_0024fc2c:
  uVar9 = uVar10 - 1 & 0x7f;
  uVar23 = uVar10 + 1 & 0x7f;
  uVar5 = uVar19;
LAB_0024fc44:
  do {
    if (uVar5 == uVar10) {
      if (uVar20 == 0x12) goto LAB_0024fdf8;
    }
    else {
      uVar19 = local_250[uVar5 + 1];
      if (uVar19 < 0x89705f) {
LAB_0024fc70:
        if (uVar20 == 0x12) goto LAB_0024ff04;
      }
      else if (uVar19 == 0x89705f) {
        uVar16 = uVar5 + 1 & 0x7f;
        if (uVar16 == uVar10) goto LAB_0024fc70;
        if ((local_250[uVar16 + 1] < 0xf2f0a00) && (uVar20 == 0x12)) {
          uVar19 = 0x89705f;
          goto LAB_0024ff04;
        }
      }
    }
    iVar14 = 1;
    if (0x1b < (int)uVar20) {
      iVar14 = 9;
    }
    if (uVar5 == uVar10) {
      iVar21 = iVar14 + iVar21;
      iVar14 = 1;
      if (0x1b < (int)uVar20) {
        iVar14 = 9;
      }
      goto LAB_0024fda0;
    }
    local_250[0] = 1000000000U >> iVar14;
    uVar16 = 0;
    iVar21 = iVar14 + iVar21;
    uVar19 = uVar5;
    do {
      uVar24 = local_250[uVar5 + 1];
      uVar13 = (uVar24 >> iVar14) + uVar16;
      local_250[uVar5 + 1] = uVar13;
      uVar16 = (uVar24 & ~(-1 << iVar14)) * (1000000000U >> iVar14);
      if (uVar5 == uVar19 && uVar13 == 0) {
        uVar19 = uVar19 + 1 & 0x7f;
        uVar20 = uVar20 - 9;
      }
      uVar5 = uVar5 + 1 & 0x7f;
    } while (uVar5 != uVar10);
    uVar5 = uVar19;
  } while (uVar16 == 0);
  if (uVar23 == uVar19) {
    local_250[uVar9 + 1] = local_250[uVar9 + 1] | 1;
    goto LAB_0024fc44;
  }
  local_250[uVar10 + 1] = uVar16;
  uVar10 = uVar23;
  goto LAB_0024fc2c;
LAB_0024fda0:
  uVar5 = uVar10;
  if (uVar10 < 0x80) {
    if (uVar20 == 0x12) goto LAB_0024fdf8;
  }
  else {
    uVar19 = local_250[(uVar10 & 0x7f) + 1];
    if (((uVar19 < 0x89705f) ||
        ((uVar19 == 0x89705f && (uVar19 = 0x89705f, local_250[uVar23 + 1] < 0xf2f0a00)))) &&
       (uVar20 == 0x12)) goto LAB_0024ff04;
  }
  iVar21 = iVar21 + iVar14;
  goto LAB_0024fda0;
LAB_0024fdf8:
  uVar20 = uVar10 + 1 & 0x7f;
  local_250[uVar20] = 0;
  uVar19 = local_250[uVar10 + 1];
  uVar10 = uVar20;
LAB_0024ff04:
  uVar9 = uVar5 + 1 & 0x7f;
  bVar25 = uVar9 == uVar10;
  uVar20 = uVar19;
  if (bVar25) {
    uVar10 = uVar5 + 2 & 0x7f;
    uVar20 = 0;
  }
  if (bVar25) {
    local_250[uVar10] = uVar20;
  }
  uVar23 = (iVar21 + 0x35) - iVar22;
  uVar20 = uVar15;
  if ((int)uVar23 < (int)uVar15) {
    uVar20 = uVar23 & ~((int)uVar23 >> 0x1f);
  }
  dVar29 = ((double)local_250[uVar9 + 1] + (double)uVar19 * DAT_002501e0) * (double)(longlong)iVar18
  ;
  uVar11 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (uVar20 < 0x35) {
    FUN_00250a40(0,0x69 - uVar20);
    FUN_00258ea8(uVar28,uVar11,SUB84(dVar29,0));
    FUN_00250a40(0,0x35 - uVar20);
    FUN_0025ac00(SUB84(dVar29,0),uVar11,uVar28);
    dVar29 = in_d0 + (dVar29 - in_d0);
    dVar30 = in_d0;
  }
  else {
    dVar30 = 0.0;
  }
  uVar9 = uVar5 + 2 & 0x7f;
  dVar31 = dVar30;
  if (uVar9 != uVar10) {
    uVar9 = local_250[uVar9 + 1];
    if (uVar9 < 500000000) {
      if ((uVar9 != 0) || ((uVar5 + 3 & 0x7f) != uVar10)) {
        dVar31 = 0.25;
        goto LAB_00250040;
      }
    }
    else {
      if ((uVar9 == 500000000) && ((uVar5 + 3 & 0x7f) == uVar10)) {
        dVar31 = 0.5;
      }
      else {
        dVar31 = 0.75;
      }
LAB_00250040:
      dVar31 = dVar30 + (double)(longlong)iVar18 * dVar31;
    }
    if (uVar20 < 0x34) {
      FUN_0025ac00(SUB84(dVar31,0),uVar11,0);
      in_d0 = (double)CONCAT44(uVar11,SUB84(dVar31,0));
      if (in_d0 == 0.0) {
        dVar31 = dVar31 + 1.0;
      }
    }
  }
  dVar30 = (dVar29 + dVar31) - dVar30;
  if (local_278 + -2 < (int)(iVar21 + 0x35U & 0x7fffffff)) {
    uVar20 = uVar20 - uVar23;
    if (uVar20 != 0) {
      uVar20 = 1;
    }
    FUN_0025ac10(SUB84(dVar30,0));
    bVar25 = (double)CONCAT44((int)((ulonglong)in_d0 >> 0x20),SUB84(dVar30,0)) < DAT_002501e8;
    if (!bVar25) {
      iVar21 = iVar21 + 1;
      dVar30 = dVar30 * 0.5;
    }
    if ((local_278 < iVar21 + 0x32) ||
       (((uint)((int)uVar23 < (int)uVar15) & (uVar20 | bVar25) & (uint)(dVar31 != 0.0)) != 0)) {
      puVar8 = (undefined4 *)FUN_00248774();
      *puVar8 = 0x22;
    }
  }
  FUN_00250b08(SUB84(dVar30,0),iVar21);
  dVar29 = (double)((ulonglong)dVar30 & 0xffffffff);
  goto LAB_0024feb0;
}


// ---------------------------------------------------------
// Function: FUN_002501f8 @ 002501f8
// ---------------------------------------------------------

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00250700 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_002501f8(int param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  double dVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint uVar7;
  uint extraout_r3_03;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined4 uVar17;
  double in_d0;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  longlong lVar21;
  uint local_4c;
  
  pbVar2 = *(byte **)(param_1 + 4);
  if (pbVar2 == *(byte **)(param_1 + 0x68)) {
    uVar3 = FUN_0024eedc(param_1);
    uVar7 = extraout_r3_01;
    if (uVar3 != 0x2e) goto LAB_00250248;
LAB_002502e4:
    bVar16 = false;
    pbVar2 = *(byte **)(param_1 + 4);
    if (pbVar2 == *(byte **)(param_1 + 0x68)) {
LAB_002502b0:
      uVar3 = FUN_0024eedc(param_1);
      uVar7 = extraout_r3_00;
    }
    else {
LAB_002502f8:
      *(byte **)(param_1 + 4) = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
    }
    if (uVar3 == 0x30) {
      iVar9 = 0;
      iVar11 = 0;
      do {
        while (iVar12 = iVar11, pbVar2 = *(byte **)(param_1 + 4),
              pbVar2 != *(byte **)(param_1 + 0x68)) {
          *(byte **)(param_1 + 4) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          iVar9 = iVar9 - (uint)(iVar12 == 0);
          iVar11 = iVar12 + -1;
          if (uVar3 != 0x30) goto LAB_0025035c;
        }
        uVar3 = FUN_0024eedc(param_1);
        iVar9 = iVar9 - (uint)(iVar12 == 0);
        uVar7 = extraout_r3_02;
        iVar11 = iVar12 + -1;
      } while (uVar3 == 0x30);
LAB_0025035c:
      uVar13 = iVar12 - 1;
      bVar16 = true;
      local_4c = 1;
    }
    else {
      local_4c = 1;
LAB_00250378:
      uVar13 = 0;
      iVar9 = 0;
    }
  }
  else {
    *(byte **)(param_1 + 4) = pbVar2 + 1;
    uVar3 = (uint)*pbVar2;
    uVar7 = param_4;
    if (uVar3 == 0x2e) goto LAB_002502e4;
LAB_00250248:
    local_4c = 0;
    bVar16 = false;
    uVar13 = 0;
    iVar9 = 0;
    if (uVar3 == 0x30) {
      do {
        while (pbVar2 = *(byte **)(param_1 + 4), pbVar2 != *(byte **)(param_1 + 0x68)) {
          *(byte **)(param_1 + 4) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          if (uVar3 != 0x30) goto LAB_00250294;
        }
        uVar3 = FUN_0024eedc(param_1);
        uVar7 = extraout_r3;
      } while (uVar3 == 0x30);
LAB_00250294:
      if (uVar3 == 0x2e) {
        bVar16 = true;
        pbVar2 = *(byte **)(param_1 + 4);
        if (pbVar2 == *(byte **)(param_1 + 0x68)) goto LAB_002502b0;
        goto LAB_002502f8;
      }
      local_4c = 0;
      bVar16 = true;
      goto LAB_00250378;
    }
  }
  dVar1 = DAT_00250728;
  dVar19 = 1.0;
  uVar10 = 0;
  uVar8 = 0;
  iVar11 = 0;
  bVar15 = false;
  dVar18 = 0.0;
  uVar5 = uVar3 - 0x30;
  uVar6 = uVar3;
  iVar12 = iVar11;
  if (uVar5 < 10) goto LAB_00250438;
LAB_002503b8:
  bVar14 = 0x2d < uVar3;
  if (uVar3 != 0x2e) {
    uVar7 = (uVar3 | 0x20) - 0x61;
    bVar14 = 4 < uVar7;
  }
  if (!bVar14 || (uVar3 == 0x2e || uVar7 == 5)) {
    uVar6 = uVar3 | 0x20;
    iVar12 = iVar11;
    if (uVar3 != 0x2e) goto LAB_00250438;
    uVar5 = local_4c;
    if (local_4c == 0) {
      local_4c = 1;
      pbVar2 = *(byte **)(param_1 + 4);
      uVar13 = uVar8;
      if (pbVar2 != *(byte **)(param_1 + 0x68)) goto LAB_0025041c;
      do {
        uVar3 = FUN_0024eedc(param_1);
        uVar7 = extraout_r3_03;
        iVar9 = iVar11;
        iVar11 = iVar12;
        while( true ) {
          uVar5 = uVar3 - 0x30;
          uVar6 = uVar3;
          iVar12 = iVar11;
          if (9 < uVar5) goto LAB_002503b8;
LAB_00250438:
          iVar11 = iVar9;
          if (0x39 < (int)uVar3) {
            uVar5 = uVar6 - 0x57;
          }
          if (0 < (int)(iVar12 + (uint)(7 < uVar8)) == SBORROW4(-iVar12,(uint)(7 < uVar8))) {
            uVar10 = uVar5 + uVar10 * 0x10;
          }
          else if ((uint)-iVar12 < (uint)(uVar8 < 0xf)) {
            dVar19 = dVar19 * dVar1;
            dVar18 = dVar18 + dVar19 * (double)(longlong)(int)uVar5;
          }
          else if ((uVar5 != 0) && (!bVar15)) {
            dVar18 = dVar18 + dVar19 * 0.5;
            bVar15 = true;
          }
          bVar14 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          bVar16 = true;
          iVar12 = iVar12 + (uint)bVar14;
          pbVar2 = *(byte **)(param_1 + 4);
          if (pbVar2 == *(byte **)(param_1 + 0x68)) break;
LAB_0025041c:
          *(byte **)(param_1 + 4) = pbVar2 + 1;
          uVar3 = (uint)*pbVar2;
          iVar9 = iVar11;
          iVar11 = iVar12;
        }
      } while( true );
    }
  }
  if (!bVar16) {
    if (*(int *)(param_1 + 0x74) < 0) {
      if (param_5 != 0) goto LAB_00250640;
    }
    else {
      iVar9 = *(int *)(param_1 + 4);
      *(int *)(param_1 + 4) = iVar9 + -1;
      uVar5 = param_5;
      if (param_5 != 0) {
        *(int *)(param_1 + 4) = iVar9 + -2;
        if (local_4c != 0) {
          *(int *)(param_1 + 4) = iVar9 + -3;
        }
        goto LAB_00250640;
      }
    }
    FUN_0024ee90(param_1,uVar5,0,0);
    goto LAB_00250640;
  }
  if (local_4c == 0) {
    uVar13 = uVar8;
    iVar9 = iVar11;
  }
  if (0 < (int)(iVar11 + (uint)(7 < uVar8)) == SBORROW4(-iVar11,(uint)(7 < uVar8))) {
    do {
      bVar15 = 0xfffffffe < uVar8;
      uVar10 = uVar10 << 4;
      bVar16 = iVar11 < (int)(uint)(uVar8 < 7);
      uVar8 = uVar8 + 1;
      iVar11 = iVar11 + (uint)bVar15;
    } while (bVar16);
  }
  if ((uVar3 & 0xffffffdf) == 0x50) {
    lVar21 = FUN_002507d8(param_1,param_5);
    if (lVar21 == -0x8000000000000000) {
      if (param_5 == 0) {
        FUN_0024ee90(param_1,(int)((ulonglong)lVar21 >> 0x20),0,0);
        return 0;
      }
      iVar11 = *(int *)(param_1 + 0x74);
      if (iVar11 != -1 && iVar11 + 1 < 0 == SCARRY4(iVar11,1)) goto LAB_00250588;
      goto LAB_00250594;
    }
  }
  else {
    if (-1 < *(int *)(param_1 + 0x74)) {
LAB_00250588:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_00250594:
    lVar21 = 0;
  }
  uVar7 = (uint)lVar21 + uVar13 * 4;
  uVar3 = iVar9 << 2 | uVar13 >> 0x1e;
  uVar5 = uVar7 - 0x20;
  iVar9 = (uVar3 + (int)((ulonglong)lVar21 >> 0x20) + (uint)CARRY4((uint)lVar21,uVar13 * 4)) -
          (uint)(uVar7 < 0x20);
  if (uVar10 != 0) {
    iVar11 = iVar9 + (uint)((uint)-param_3 < uVar5);
    iVar12 = -iVar11;
    dVar19 = DAT_002507d0;
    if (0 < iVar11 == SBORROW4(-iVar9,(uint)((uint)-param_3 < uVar5))) {
      uVar7 = param_3 - 0x6a;
      uVar3 = uVar5 - uVar7;
      iVar11 = (int)uVar7 >> 0x1f;
      iVar12 = iVar9 - (iVar11 + (uint)(uVar5 < uVar7));
      dVar19 = DAT_002507c8;
      if (iVar12 < 0 == (SBORROW4(iVar9,iVar11) != SBORROW4(iVar9 - iVar11,(uint)(uVar5 < uVar7))))
      {
        uVar7 = uVar10;
        if (-1 < (int)uVar10) {
          do {
            uVar3 = uVar7 * 2;
            uVar10 = uVar3;
            dVar19 = dVar18;
            if (0.5 <= dVar18) {
              uVar10 = uVar7 << 1 | 1;
              dVar19 = dVar18 + -1.0;
            }
            bVar16 = uVar5 == 0;
            uVar5 = uVar5 - 1;
            iVar9 = iVar9 - (uint)bVar16;
            dVar18 = dVar18 + dVar19;
            uVar7 = uVar10;
          } while (uVar3 != 0xffffffff && (int)(uVar3 + 1) < 0 == SCARRY4(uVar3,1));
        }
        uVar7 = uVar5 + (0x20U - param_3);
        iVar11 = uVar7 - param_2;
        if ((int)(iVar9 + (uint)CARRY4(uVar5,0x20U - param_3)) < (int)(uint)(uVar7 < param_2)) {
          param_2 = uVar7 & ~((int)uVar7 >> 0x1f);
        }
        if (param_2 < 0x35) {
          FUN_00250a40(0,0x54 - param_2,param_2,iVar11);
          dVar19 = (double)(longlong)(int)param_4;
          FUN_00258ea8(SUB84(in_d0,0),(int)((ulonglong)in_d0 >> 0x20),SUB84(dVar19,0));
        }
        else {
          dVar19 = (double)(longlong)(int)param_4;
          in_d0 = 0.0;
        }
        uVar7 = (uint)(param_2 < 0x20 && dVar18 != 0.0);
        if ((~uVar10 & uVar7) != 0) {
          dVar18 = 0.0;
        }
        dVar18 = (in_d0 + dVar19 * (double)(uVar7 | uVar10) + dVar18 * dVar19) - in_d0;
        uVar17 = SUB84(dVar18,0);
        if (dVar18 == 0.0) {
          puVar4 = (undefined4 *)FUN_00248774();
          *puVar4 = 0x22;
        }
        FUN_00250b08(uVar17,uVar5);
        return uVar17;
      }
    }
    puVar4 = (undefined4 *)FUN_00248774(param_4,iVar12,uVar3);
    *puVar4 = 0x22;
    return SUB84((double)(longlong)(int)param_4 * dVar19 * dVar19,0);
  }
LAB_00250640:
  uVar20 = SIMDExpandImmediate(0,6,0x80);
  uVar20 = VectorShiftLeft(uVar20,0x20,0x40,0);
  uVar20 = VectorBitwiseSelect(uVar20,(double)(longlong)(int)param_4,0);
  return (int)uVar20;
}


// ---------------------------------------------------------
// Function: FUN_002507d8 @ 002507d8
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_002507d8(int param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  pbVar3 = *(byte **)(param_1 + 4);
  if (pbVar3 == *(byte **)(param_1 + 0x68)) {
    uVar6 = FUN_0024eedc(param_1);
    uVar7 = uVar6;
    if (uVar6 == 0x2b || uVar6 == 0x2d) goto LAB_00250814;
LAB_00250864:
    uVar4 = uVar6 - 0x3a;
    bVar2 = false;
LAB_002508ac:
    if (0xfffffff5 < uVar4) {
      uVar7 = 0;
      iVar8 = 0;
      if (uVar6 - 0x30 < 10) {
        do {
          pbVar3 = *(byte **)(param_1 + 4);
          if (pbVar3 == *(byte **)(param_1 + 0x68)) {
            uVar4 = FUN_0024eedc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          }
          uVar7 = (uVar6 + uVar7 * 10) - 0x30;
        } while ((uVar4 - 0x30 < 10) && (uVar6 = uVar4, (int)uVar7 < 0xccccccc));
        iVar8 = (int)uVar7 >> 0x1f;
        if (uVar4 - 0x30 < 10) {
          do {
            pbVar3 = *(byte **)(param_1 + 4);
            lVar1 = (ulonglong)uVar7 * 10 + CONCAT44(iVar8 * 10,uVar4);
            uVar6 = (uint)lVar1;
            uVar7 = uVar6 - 0x30;
            iVar8 = (int)((ulonglong)lVar1 >> 0x20) - (uint)(uVar6 < 0x30);
            if (pbVar3 == *(byte **)(param_1 + 0x68)) {
              uVar4 = FUN_0024eedc(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar3 + 1;
              uVar4 = (uint)*pbVar3;
            }
            uVar6 = uVar4 - 0x30;
          } while ((uVar6 < 10) &&
                  ((int)(iVar8 - ((uVar7 < 0x7ae147ae) + 0x147ae14)) < 0 !=
                   (SBORROW4(iVar8,0x147ae14) !=
                   SBORROW4(iVar8 + -0x147ae14,(uint)(uVar7 < 0x7ae147ae)))));
          while (uVar6 < 10) {
            while (pbVar3 = *(byte **)(param_1 + 4), pbVar3 != *(byte **)(param_1 + 0x68)) {
              *(byte **)(param_1 + 4) = pbVar3 + 1;
              if (9 < *pbVar3 - 0x30) goto LAB_00250a0c;
            }
            iVar5 = FUN_0024eedc(param_1);
            uVar6 = iVar5 - 0x30;
          }
        }
      }
LAB_00250a0c:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      uVar6 = -uVar7;
      iVar5 = -(iVar8 + (uint)(uVar7 != 0));
      if (!bVar2) {
        uVar6 = uVar7;
        iVar5 = iVar8;
      }
      goto LAB_00250a34;
    }
  }
  else {
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar6 = (uint)*pbVar3;
    uVar7 = uVar6;
    if (uVar6 != 0x2b && uVar6 != 0x2d) goto LAB_00250864;
LAB_00250814:
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar6 = FUN_0024eedc(param_1);
      uVar4 = uVar6 - 0x3a;
      bVar2 = uVar7 == 0x2d;
      if (param_2 != 0) goto LAB_0025088c;
      goto LAB_002508ac;
    }
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar6 = (uint)*pbVar3;
    uVar4 = uVar6 - 0x3a;
    bVar2 = uVar7 == 0x2d;
    if (param_2 == 0) goto LAB_002508ac;
LAB_0025088c:
    bVar2 = uVar7 == 0x2d;
    if (0xfffffff5 < uVar4) goto LAB_002508ac;
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  uVar6 = 0;
  iVar5 = -0x80000000;
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    return 0x8000000000000000;
  }
LAB_00250a34:
  return CONCAT44(iVar5,uVar6);
}


// ---------------------------------------------------------
// Function: FUN_00250a40 @ 00250a40
// ---------------------------------------------------------

undefined4 FUN_00250a40(uint param_1)

{
  uint uVar1;
  double in_d0;
  
  if ((int)param_1 < 0x400) {
    if ((int)param_1 < -0x3fe) {
      in_d0 = in_d0 * DAT_00250af8;
      if (param_1 < 0xfffff839) {
        in_d0 = in_d0 * DAT_00250af8;
        uVar1 = 0xf470;
        if (0xfffff470 < param_1) {
          uVar1 = param_1;
        }
        param_1 = uVar1 + 0x792;
      }
      else {
        param_1 = param_1 + 0x3c9;
      }
    }
  }
  else {
    in_d0 = in_d0 * DAT_00250b00;
    if (param_1 < 0x7ff) {
      param_1 = param_1 - 0x3ff;
    }
    else {
      uVar1 = 0xbfd;
      if (param_1 < 0xbfd) {
        uVar1 = param_1;
      }
      in_d0 = in_d0 * DAT_00250b00;
      param_1 = uVar1 - 0x7fe;
    }
  }
  return SUB84(in_d0 * (double)((ulonglong)((param_1 + 0x3ff) * 0x100000) << 0x20),0);
}


// ---------------------------------------------------------
// Function: FUN_00250b08 @ 00250b08
// ---------------------------------------------------------

void FUN_00250b08(void)

{
  FUN_00250a40();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00250b18 @ 00250b18
// ---------------------------------------------------------

undefined8
FUN_00250b18(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  byte bVar1;
  ulonglong uVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_28;
  
  if ((0x24 < param_2) || (param_2 == 1)) {
    puVar5 = (undefined4 *)FUN_00248774();
    *puVar5 = 0x16;
    return 0;
  }
  do {
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
  } while ((uVar4 - 9 < 5) || (uVar4 == 0x20));
  if (uVar4 == 0x2d || uVar4 == 0x2b) {
    pbVar3 = *(byte **)(param_1 + 4);
    local_28 = 0;
    if (uVar4 == 0x2d) {
      local_28 = 0xffffffff;
    }
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0024eedc(param_1);
      if ((param_2 & 0xffffffef) == 0 && uVar4 == 0x30) goto LAB_00250c64;
      goto LAB_00250bd4;
    }
    *(byte **)(param_1 + 4) = pbVar3 + 1;
    uVar4 = (uint)*pbVar3;
    if ((param_2 & 0xffffffef) != 0 || uVar4 != 0x30) goto LAB_00250bd4;
LAB_00250c64:
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    uVar8 = uVar4 & 0xffffffdf;
    if (uVar8 != 0x58) {
      if (param_2 == 0) {
        param_2 = 8;
        goto LAB_00250e44;
      }
      goto LAB_00250ce4;
    }
    pbVar3 = *(byte **)(param_1 + 4);
    if (pbVar3 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0024eedc(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    }
    param_2 = 0x10;
    uVar8 = (uint)(byte)(&DAT_00234f55)[uVar4];
    if (0xf < uVar8) {
      if (*(int *)(param_1 + 0x74) < 0) {
        if (param_3 == 0) goto LAB_002511f4;
      }
      else {
        iVar7 = *(int *)(param_1 + 4);
        uVar8 = iVar7 - 1;
        *(uint *)(param_1 + 4) = uVar8;
        if (param_3 == 0) {
LAB_002511f4:
          FUN_0024ee90(param_1,uVar8,0,0);
          return 0;
        }
        *(int *)(param_1 + 4) = iVar7 + -2;
      }
      return 0;
    }
LAB_00250e44:
    if ((param_2 & param_2 - 1) == 0) {
      uVar12 = 0;
      uVar6 = (uint)(byte)(&DAT_00234f55)[uVar4];
      uVar8 = param_2 * 0x17000000 >> 0x1d;
      if (param_2 <= uVar6) goto LAB_002510a4;
      uVar8 = (uint)*(byte *)(uVar8 + 0x235055);
      uVar4 = 0;
      do {
        pbVar3 = *(byte **)(param_1 + 4);
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar12 = FUN_0024eedc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar12 = (uint)*pbVar3;
        }
        uVar10 = uVar12 + 0x234f54;
        uVar13 = uVar6 | uVar4 << uVar8;
        uVar6 = (uint)(byte)(&DAT_00234f55)[uVar12];
      } while ((uVar6 < param_2) && (uVar10 = uVar4 << uVar8, uVar4 = uVar13, uVar10 < 0x8000000));
      uVar16 = CONCAT44(uVar10,uVar12);
      uVar14 = 0xffffffff;
      uVar11 = uVar8 - 0x20;
      uVar10 = 0xffffffff >> uVar8;
      uVar4 = 0;
      if (-1 < (int)uVar11) {
        uVar14 = 0xffffffff >> (uVar11 & 0xff);
        uVar10 = 0;
      }
      uVar2 = (ulonglong)uVar13;
      if ((uVar6 < param_2) &&
         (uVar16 = CONCAT44(uVar10 - (uVar13 > uVar14),uVar12), uVar2 = (ulonglong)uVar13,
         uVar10 != 0 || uVar10 < (uVar13 <= uVar14))) {
        do {
          pbVar3 = *(byte **)(param_1 + 4);
          uVar4 = uVar13 >> (0x20 - uVar8 & 0xff) | uVar4 << uVar8;
          if (-1 < (int)uVar11) {
            uVar4 = uVar13 << (uVar11 & 0xff);
          }
          uVar13 = uVar13 << uVar8;
          if (-1 < (int)uVar11) {
            uVar13 = 0;
          }
          if (pbVar3 == *(byte **)(param_1 + 0x68)) {
            uVar12 = FUN_0024eedc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar3 + 1;
            uVar12 = (uint)*pbVar3;
          }
          uVar13 = uVar13 | uVar6;
          uVar16 = CONCAT44(uVar12 + 0x234f54,uVar12);
          uVar6 = (uint)(byte)(&DAT_00234f55)[uVar12];
          uVar2 = CONCAT44(uVar4,uVar13);
        } while ((uVar6 < param_2) &&
                (uVar16 = CONCAT44(uVar10 - (uVar4 + (uVar13 > uVar14)),uVar12),
                uVar2 = CONCAT44(uVar4,uVar13),
                uVar4 < uVar10 || uVar10 - uVar4 < (uint)(uVar13 <= uVar14)));
      }
    }
    else {
      uVar12 = 0;
      uVar8 = uVar4 + 0x234f54;
      uVar6 = (uint)(byte)(&DAT_00234f55)[uVar4];
      if (uVar6 < param_2) {
        do {
          pbVar3 = *(byte **)(param_1 + 4);
          if (pbVar3 == *(byte **)(param_1 + 0x68)) {
            uVar4 = FUN_0024eedc(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          }
          uVar12 = uVar6 + uVar12 * param_2;
          uVar8 = uVar4 + 0x234f54;
          uVar6 = (uint)(byte)(&DAT_00234f55)[uVar4];
        } while ((uVar6 < param_2) && (uVar12 < 0x71c71c7));
        if (uVar6 < param_2) {
          uVar8 = 0;
          do {
            uVar10 = (uint)((ulonglong)param_2 * (ulonglong)uVar12);
            uVar16 = CONCAT44(uVar10,uVar4);
            uVar4 = uVar8 * param_2 + (int)((ulonglong)param_2 * (ulonglong)uVar12 >> 0x20);
            uVar2 = CONCAT44(uVar8,uVar12);
            if (CARRY4(uVar4,(uint)CARRY4(uVar6,uVar10))) break;
            uVar12 = uVar6 + uVar10;
            pbVar3 = *(byte **)(param_1 + 4);
            uVar8 = uVar4 + CARRY4(uVar6,uVar10);
            if (pbVar3 == *(byte **)(param_1 + 0x68)) {
              uVar4 = FUN_0024eedc(param_1);
              uVar16 = CONCAT44(uVar4 + 0x234f54,uVar4);
              bVar1 = (&DAT_00234f55)[uVar4];
            }
            else {
              *(byte **)(param_1 + 4) = pbVar3 + 1;
              uVar4 = (uint)*pbVar3;
              uVar16 = CONCAT44(uVar4 + 0x234f54,uVar4);
              bVar1 = (&DAT_00234f55)[uVar4];
            }
            uVar6 = (uint)bVar1;
            uVar2 = CONCAT44(uVar8,uVar12);
            if (param_2 <= uVar6) break;
            uVar10 = (uint)((ulonglong)param_2 * (ulonglong)uVar8 >> 0x20);
            if (uVar10 != 0) {
              uVar10 = 1;
            }
            uVar10 = uVar10 | CARRY4((uint)((ulonglong)uVar12 * (ulonglong)param_2 >> 0x20),
                                     (uint)((ulonglong)param_2 * (ulonglong)uVar8));
            uVar16 = CONCAT44(uVar10,uVar4);
            uVar2 = CONCAT44(uVar8,uVar12);
          } while (uVar10 == 0);
          goto LAB_002510a8;
        }
      }
LAB_002510a4:
      uVar16 = CONCAT44(uVar8,uVar4);
      uVar2 = (ulonglong)uVar12;
    }
LAB_002510a8:
    uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
    if ((byte)(&DAT_00234f55)[(int)uVar16] < param_2) {
      uVar2 = CONCAT44(param_6,param_5);
      do {
        while (pbVar3 = *(byte **)(param_1 + 4), pbVar3 == *(byte **)(param_1 + 0x68)) {
          iVar7 = FUN_0024eedc(param_1);
          if (param_2 <= (byte)(&DAT_00234f55)[iVar7]) goto LAB_00251110;
        }
        *(byte **)(param_1 + 4) = pbVar3 + 1;
      } while ((byte)(&DAT_00234f55)[*pbVar3] < param_2);
LAB_00251110:
      puVar5 = (undefined4 *)FUN_00248774();
      uVar8 = 0x22;
      if ((param_5 & 1) != 0) {
        local_28 = 0;
      }
      *puVar5 = 0x22;
    }
  }
  else {
    local_28 = 0;
    if ((param_2 & 0xffffffef) == 0 && uVar4 == 0x30) goto LAB_00250c64;
LAB_00250bd4:
    if (param_2 == 0) {
      param_2 = 10;
    }
    uVar8 = (uint)(byte)(&DAT_00234f55)[uVar4];
    if (param_2 <= uVar8) {
      param_5 = 0;
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      FUN_0024ee90(param_1,uVar8,0,0);
      puVar5 = (undefined4 *)FUN_00248774();
      uVar9 = 0x16;
      param_6 = 0;
      goto LAB_0025118c;
    }
LAB_00250ce4:
    if (param_2 != 10) goto LAB_00250e44;
    uVar4 = uVar4 - 0x30;
    uVar12 = 0;
    if (uVar4 < 10) {
      do {
        pbVar3 = *(byte **)(param_1 + 4);
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar6 = FUN_0024eedc(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar3 + 1;
          uVar6 = (uint)*pbVar3;
        }
        uVar8 = uVar12 * 5;
        uVar12 = uVar4 + uVar12 * 10;
        uVar4 = uVar6 - 0x30;
        bVar15 = 8 < uVar4;
        if (uVar4 < 10) {
          bVar15 = 0x19999998 < uVar12;
        }
      } while (!bVar15);
    }
    uVar2 = (ulonglong)uVar12;
    if (uVar4 < 10) {
      uVar2 = (ulonglong)uVar12;
      param_2 = 10;
      do {
        uVar2 = uVar2 * 10 + (ulonglong)uVar4;
        pbVar3 = *(byte **)(param_1 + 4);
        uVar8 = (uint)(uVar2 >> 0x20);
        if (pbVar3 == *(byte **)(param_1 + 0x68)) {
          uVar16 = FUN_0024eedc(param_1);
          uVar12 = (uint)uVar16;
          uVar4 = uVar12 - 0x30;
          if (uVar4 < 10) goto LAB_00250d7c;
LAB_00251134:
          uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
          param_2 = 10;
          if (9 < uVar4) goto LAB_0025114c;
          break;
        }
        *(byte **)(param_1 + 4) = pbVar3 + 1;
        uVar12 = (uint)*pbVar3;
        uVar16 = CONCAT44(pbVar3 + 1,uVar12);
        uVar4 = uVar12 - 0x30;
        if (9 < uVar4) goto LAB_00251134;
LAB_00250d7c:
        bVar15 = 0x99999999 < (uint)uVar2;
        uVar16 = CONCAT44(uVar8 - (!bVar15 + 0x19999999),uVar12);
        if (0x19999999 < uVar8 || uVar8 + 0xe6666667 < (uint)bVar15) goto LAB_00251134;
        uVar8 = (uint)(uVar2 * 10);
        uVar16 = CONCAT44(uVar8,uVar12);
      } while (!CARRY4((uint)(uVar2 * 10 >> 0x20),(uint)CARRY4(uVar4,uVar8)));
      goto LAB_002510a8;
    }
  }
LAB_0025114c:
  uVar12 = (uint)(uVar2 >> 0x20);
  uVar4 = (uint)uVar2;
  if (-1 < *(int *)(param_1 + 0x74)) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  if (param_6 < uVar12 || uVar12 - param_6 < (uint)(param_5 <= uVar4)) {
    if ((param_5 & 1) == 0 && local_28 == 0) {
      puVar5 = (undefined4 *)FUN_00248774(uVar12 - (param_6 + (param_5 > uVar4)),uVar8);
      *puVar5 = 0x22;
      return CONCAT44(param_6 - (param_5 == 0),param_5 - 1);
    }
    if (param_6 <= uVar12 && (uint)(uVar4 <= param_5) <= param_6 - uVar12) {
      puVar5 = (undefined4 *)FUN_00248774(param_6 - (uVar12 + (uVar4 > param_5)),uVar8);
      uVar9 = 0x22;
LAB_0025118c:
      *puVar5 = uVar9;
      return CONCAT44(param_6,param_5);
    }
  }
  return CONCAT44((uVar12 ^ (int)local_28 >> 0x1f) -
                  (((int)local_28 >> 0x1f) + (uint)((uVar4 ^ local_28) < local_28)),
                  (uVar4 ^ local_28) - local_28);
}


// ---------------------------------------------------------
// Function: FUN_0025121c @ 0025121c
// ---------------------------------------------------------

int FUN_0025121c(uint *param_1,byte *param_2,int param_3,uint *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = &DAT_0026cc24;
  if (param_4 != (uint *)0x0) {
    puVar5 = param_4;
  }
  uVar4 = *puVar5;
  if (param_2 == (byte *)0x0) {
    if (uVar4 == 0) {
      return 0;
    }
  }
  else {
    if (param_3 == 0) {
      return -2;
    }
    iVar3 = param_3;
    if (uVar4 == 0) {
      bVar1 = *param_2;
      uVar4 = (uint)(char)bVar1;
      if (-1 < (int)uVar4) {
        if (param_1 != (uint *)0x0) {
          *param_1 = (uint)bVar1;
        }
        if (uVar4 == 0) {
          return 0;
        }
        return 1;
      }
      iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
      if (**(int **)(iVar3 + -0x18) == 0) {
        if (param_1 != (uint *)0x0) {
          *param_1 = uVar4 & 0xdfff;
        }
        return 1;
      }
      uVar4 = bVar1 - 0xc2;
      if (0x32 < uVar4) goto LAB_002512b4;
      uVar4 = *(uint *)(&DAT_00234e18 + uVar4 * 4);
      if (param_3 + -1 == 0) {
LAB_00251338:
        *puVar5 = uVar4;
        return -2;
      }
      param_2 = param_2 + 1;
      iVar3 = param_3 + -1;
    }
    bVar1 = *param_2;
    if (((bVar1 >> 3) - 0x10 | ((int)uVar4 >> 0x1a) + (uint)(bVar1 >> 3)) < 8) {
      do {
        param_2 = param_2 + 1;
        iVar3 = iVar3 + -1;
        uVar4 = bVar1 - 0x80 | uVar4 << 6;
        if (-1 < (int)uVar4) {
          *puVar5 = 0;
          if (param_1 == (uint *)0x0) {
            return param_3 - iVar3;
          }
          *param_1 = uVar4;
          return param_3 - iVar3;
        }
        if (iVar3 == 0) goto LAB_00251338;
        bVar1 = *param_2;
      } while ((char)bVar1 + 0x40 < 0 != SCARRY4((int)(char)bVar1,0x40));
    }
  }
LAB_002512b4:
  *puVar5 = 0;
  puVar2 = (undefined4 *)FUN_00248774();
  *puVar2 = 0x54;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00251378 @ 00251378
// ---------------------------------------------------------

bool FUN_00251378(int *param_1)

{
  bool bVar1;
  
  if (param_1 == (int *)0x0) {
    bVar1 = true;
  }
  else {
    bVar1 = *param_1 == 0;
  }
  return bVar1;
}


// ---------------------------------------------------------
// Function: FUN_00251398 @ 00251398
// ---------------------------------------------------------

void FUN_00251398(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 auStack_c0 [36];
  undefined4 local_9c;
  undefined1 *local_94;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 **local_6c;
  undefined1 *local_2c;
  int local_28;
  undefined1 uStack_22;
  undefined1 uStack_21;
  
  local_28 = param_2;
  if (param_2 != 0) {
    local_28 = 1;
  }
  local_28 = param_2 - local_28;
  puVar1 = &uStack_22;
  if (param_2 != 0) {
    puVar1 = param_1;
  }
  local_2c = puVar1;
  FUN_0025a0e4(auStack_c0,0,0x90);
  local_94 = &uStack_21;
  *puVar1 = 0;
  local_74 = 0xffffffff;
  local_70 = 0xffffffff;
  local_9c = 0x252428;
  local_6c = &local_2c;
  FUN_002514c0(auStack_c0,param_3,param_4);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00251428 @ 00251428
// ---------------------------------------------------------

uint FUN_00251428(int param_1,undefined4 param_2,uint param_3)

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
    FUN_0025a3c8(puVar1,*(int *)(param_1 + 0x1c),uVar3);
    uVar4 = piVar2[1] - uVar3;
    puVar1 = (undefined1 *)(*piVar2 + uVar3);
    *piVar2 = (int)puVar1;
    piVar2[1] = uVar4;
  }
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  if (uVar4 != 0) {
    FUN_0025a3c8(puVar1,param_2,uVar4);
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
// Function: FUN_002514c0 @ 002514c0
// ---------------------------------------------------------

undefined4 FUN_002514c0(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_f8 [80];
  undefined1 auStack_a8 [80];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = param_3;
  local_2c = param_3;
  iVar2 = FUN_00251640(0,param_2,&local_30,auStack_a8,&local_58);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_0024db0c(param_1);
    bVar1 = iVar2 == 0;
  }
  uVar4 = *param_1;
  *param_1 = uVar4 & 0xffffffdf;
  if (param_1[0xc] == 0) {
    uVar5 = param_1[0xb];
    param_1[0xc] = 0x50;
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[0xb] = (uint)auStack_f8;
LAB_0025159c:
    iVar2 = FUN_002535b8(param_1);
    uVar3 = 0xffffffff;
    if (iVar2 != 0) goto LAB_002515cc;
  }
  else {
    uVar5 = 0;
    if (param_1[4] == 0) goto LAB_0025159c;
  }
  uVar3 = FUN_00251640(param_1,param_2,&local_30,auStack_a8,&local_58);
LAB_002515cc:
  if (uVar5 != 0) {
    (*(code *)param_1[9])(param_1,0,0);
    param_1[0xb] = uVar5;
    param_1[0xc] = 0;
    if (param_1[5] == 0) {
      uVar3 = 0xffffffff;
    }
    param_1[7] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  if ((*param_1 & 0x20) != 0) {
    uVar3 = 0xffffffff;
  }
  *param_1 = *param_1 | uVar4 & 0x20;
  if (!bVar1) {
    FUN_0024dbf4(param_1);
  }
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_00251640 @ 00251640
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

undefined ******
FUN_00251640(undefined ******param_1,undefined ******param_2,undefined4 *param_3,int param_4,
            int param_5)

{
  undefined1 auVar1 [16];
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined ******ppppppuVar7;
  undefined4 *puVar8;
  undefined ******ppppppuVar9;
  undefined ******ppppppuVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  undefined ******ppppppuVar16;
  undefined ******ppppppuVar17;
  undefined **ppuVar18;
  undefined ******ppppppuVar19;
  uint uVar20;
  undefined *****pppppuVar21;
  int extraout_r1;
  int iVar22;
  undefined ******ppppppuVar23;
  uint uVar24;
  undefined ******ppppppuVar25;
  uint uVar26;
  undefined *****pppppuVar27;
  undefined ******ppppppuVar28;
  undefined *puVar29;
  int *******pppppppiVar30;
  undefined *puVar31;
  byte *pbVar32;
  int iVar33;
  undefined ******ppppppuVar34;
  int *******pppppppiVar35;
  undefined ******ppppppuVar36;
  byte *pbVar37;
  undefined ******ppppppuVar38;
  undefined *****pppppuVar39;
  undefined ******ppppppuVar40;
  undefined ******ppppppuVar41;
  uint uVar42;
  undefined ******ppppppuVar43;
  bool bVar44;
  bool bVar45;
  bool bVar46;
  undefined4 uVar47;
  undefined4 extraout_s1;
  double dVar48;
  undefined1 in_q7 [16];
  double dVar49;
  undefined1 in_q8 [16];
  undefined8 uVar52;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined ******local_320;
  uint local_31c;
  undefined *****local_318;
  char *local_314;
  undefined ******local_310;
  undefined ******local_30c;
  undefined ******local_308;
  undefined ******local_300;
  undefined ******local_2fc;
  undefined ******local_2f8;
  uint local_2ec;
  undefined1 auStack_2bc [4];
  int *******local_2b8 [7];
  undefined1 local_299;
  int *******local_298;
  int iStack_294;
  undefined1 local_27f;
  undefined *****pppppuStack_27e;
  byte abStack_278 [2];
  undefined1 local_276 [14];
  undefined ******local_268 [73];
  undefined *****local_144 [55];
  
  dVar6 = DAT_00251aa0;
  dVar5 = DAT_00251a98;
  dVar4 = DAT_00251a90;
  dVar3 = DAT_00251a88;
  ppppppuVar23 = (undefined ******)(abStack_278 + 2);
  ppppppuVar16 = (undefined ******)(abStack_278 + 3);
  dVar48 = 1.0;
  ppppppuVar25 = (undefined ******)0x0;
  local_2ec = 0xfffff124;
  bVar2 = false;
  ppppppuVar7 = (undefined ******)0x0;
LAB_00251704:
  ppppppuVar36 = param_2;
  if ((int)ppppppuVar7 <= (int)((uint)ppppppuVar25 ^ 0x7fffffff)) {
    bVar15 = *(byte *)ppppppuVar36;
    ppppppuVar25 = (undefined ******)((int)ppppppuVar7 + (int)ppppppuVar25);
    ppppppuVar7 = ppppppuVar36;
    if (bVar15 != 0) {
      while (param_2 = ppppppuVar7, bVar15 != 0) {
        if (bVar15 == 0x25) goto LAB_00251744;
        bVar15 = *(byte *)((int)ppppppuVar7 + 1);
        ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
      }
      goto LAB_00251768;
    }
    if (param_1 != (undefined ******)0x0) {
      return ppppppuVar25;
    }
    if (!bVar2) {
      return (undefined ******)0x0;
    }
    uVar24 = 1;
    while( true ) {
      param_4 = param_4 + 8;
      iVar11 = *(int *)(param_5 + uVar24 * 4);
      if (iVar11 == 0) break;
      FUN_002533d8(param_4,iVar11,param_3);
      uVar24 = uVar24 + 1;
      if (uVar24 == 10) {
        return (undefined ******)0x1;
      }
    }
    if (9 < uVar24) {
      return (undefined ******)0x1;
    }
    while (*(int *)(param_5 + uVar24 * 4) == 0) {
      uVar24 = uVar24 + 1;
      if (uVar24 == 10) {
        return (undefined ******)0x1;
      }
    }
LAB_002533d0:
    ppppppuVar41 = (undefined ******)0x16;
    goto LAB_00253328;
  }
LAB_00253324:
  ppppppuVar41 = (undefined ******)0x4b;
LAB_00253328:
  puVar8 = (undefined4 *)FUN_00248774();
  *puVar8 = ppppppuVar41;
  return (undefined ******)0xffffffff;
  while( true ) {
    param_2 = (undefined ******)((int)param_2 + 2);
    ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
    if (*(byte *)param_2 != 0x25) break;
LAB_00251744:
    if (*(byte *)((int)param_2 + 1) != 0x25) break;
  }
LAB_00251768:
  local_300 = (undefined ******)((uint)ppppppuVar25 ^ 0x7fffffff);
  ppppppuVar7 = (undefined ******)((int)ppppppuVar7 - (int)ppppppuVar36);
  if ((int)local_300 < (int)ppppppuVar7) goto LAB_00253324;
  if ((param_1 != (undefined ******)0x0) && (((uint)*param_1 & 0x20) == 0)) {
    FUN_00253618(ppppppuVar36,ppppppuVar7,param_1);
  }
  if (ppppppuVar7 != (undefined ******)0x0) goto LAB_00251704;
  ppppppuVar7 = (undefined ******)((int)param_2 + 1);
  uVar24 = (uint)*(byte *)ppppppuVar7;
  uVar42 = 0xffffffff;
  uVar26 = uVar24 - 0x30;
  if ((uVar26 < 10) && (*(byte *)((int)param_2 + 2) == 0x24)) {
    ppppppuVar7 = (undefined ******)((int)param_2 + 3);
    uVar24 = (uint)*(byte *)ppppppuVar7;
    bVar2 = true;
    uVar42 = uVar26;
  }
  local_2f8 = (undefined ******)0x0;
  while ((uVar47 = uVar24 - 0x20, (uint)uVar47 < 0x20 && ((1 << (uVar47 & 0xff) & 0x12889U) != 0)))
  {
    ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
    uVar24 = (uint)*(byte *)ppppppuVar7;
    local_2f8 = (undefined ******)(1 << (uVar47 & 0xff) | (uint)local_2f8);
  }
  if (uVar24 == 0x2a) {
    param_2 = (undefined ******)((int)ppppppuVar7 + 1);
    uVar24 = *(byte *)param_2 - 0x30;
    if ((uVar24 < 10) && (*(byte *)((int)ppppppuVar7 + 2) == 0x24)) {
      if (param_1 == (undefined ******)0x0) {
        local_2fc = (undefined ******)0x0;
        *(undefined4 *)(param_5 + uVar24 * 4) = 10;
      }
      else {
        local_2fc = *(undefined *******)(param_4 + uVar24 * 8);
      }
      param_2 = (undefined ******)((int)ppppppuVar7 + 3);
      bVar2 = true;
    }
    else {
      if (bVar2) goto LAB_002533d0;
      if (param_1 == (undefined ******)0x0) {
        bVar2 = false;
        goto LAB_00251954;
      }
      puVar8 = (undefined4 *)*param_3;
      *param_3 = puVar8 + 1;
      local_2fc = (undefined ******)*puVar8;
      bVar2 = false;
    }
    if (local_2fc == (undefined ******)0xffffffff ||
        (int)((int)local_2fc + 1) < 0 != SCARRY4((int)local_2fc,1)) {
      local_2fc = (undefined ******)-(int)local_2fc;
      local_2f8 = (undefined ******)((uint)local_2f8 | 0x2000);
    }
  }
  else {
    local_2fc = (undefined ******)0x0;
    param_2 = ppppppuVar7;
    uVar26 = uVar24 - 0x30;
    if (uVar24 - 0x30 < 10) {
      do {
        while (uVar24 = uVar26, (undefined ******)0xccccccc < local_2fc) {
          param_2 = (undefined ******)((int)param_2 + 1);
          local_2fc = (undefined ******)0xffffffff;
          uVar26 = *(byte *)param_2 - 0x30;
          if (9 < *(byte *)param_2 - 0x30) goto LAB_00253324;
        }
        param_2 = (undefined ******)((int)param_2 + 1);
        uVar12 = (int)local_2fc * 10 ^ 0x7fffffff;
        local_2fc = (undefined ******)(uVar24 + (int)local_2fc * 10);
        if (uVar12 < uVar24) {
          local_2fc = (undefined ******)0xffffffff;
        }
        uVar26 = *(byte *)param_2 - 0x30;
      } while (*(byte *)param_2 - 0x30 < 10);
      if (uVar12 < uVar24) goto LAB_00253324;
    }
    else {
LAB_00251954:
      local_2fc = (undefined ******)0x0;
    }
  }
  ppppppuVar7 = (undefined ******)&DAT_0023505e;
  ppppppuVar17 = (undefined ******)0x0;
  ppppppuVar34 = (undefined ******)0xffffffff;
  if (*(byte *)param_2 == 0x2e) {
    ppppppuVar41 = (undefined ******)((int)param_2 + 1);
    if (*(byte *)ppppppuVar41 == 0x2a) {
      ppppppuVar41 = (undefined ******)((int)param_2 + 2);
      uVar24 = *(byte *)ppppppuVar41 - 0x30;
      if ((uVar24 < 10) && (*(byte *)((int)param_2 + 3) == 0x24)) {
        if (param_1 == (undefined ******)0x0) {
          ppppppuVar34 = (undefined ******)0x0;
          *(undefined4 *)(param_5 + uVar24 * 4) = 10;
        }
        else {
          ppppppuVar34 = *(undefined *******)(param_4 + uVar24 * 8);
        }
        ppppppuVar41 = param_2 + 1;
      }
      else {
        if (bVar2) goto LAB_002533d0;
        if (param_1 == (undefined ******)0x0) {
          ppppppuVar34 = (undefined ******)0x0;
        }
        else {
          puVar8 = (undefined4 *)*param_3;
          *param_3 = puVar8 + 1;
          ppppppuVar34 = (undefined ******)*puVar8;
        }
      }
      ppppppuVar19 = (undefined ******)(~(uint)ppppppuVar34 >> 0x1f);
      param_2 = ppppppuVar41;
    }
    else {
      uVar24 = *(byte *)ppppppuVar41 - 0x30;
      ppppppuVar34 = (undefined ******)0x0;
      if (uVar24 < 10) {
        ppppppuVar19 = (undefined ******)((int)param_2 + 2);
        ppppppuVar40 = (undefined ******)0x0;
        do {
          ppppppuVar41 = ppppppuVar19;
          ppppppuVar34 = (undefined ******)0xffffffff;
          if ((ppppppuVar40 < (undefined ******)0xccccccd) &&
             (ppppppuVar34 = (undefined ******)(uVar24 + (int)ppppppuVar40 * 10),
             ((int)ppppppuVar40 * 10 ^ 0x7fffffffU) < uVar24)) {
            ppppppuVar34 = (undefined ******)0xffffffff;
          }
          uVar24 = *(byte *)ppppppuVar41 - 0x30;
          ppppppuVar19 = (undefined ******)((int)ppppppuVar41 + 1);
          ppppppuVar40 = ppppppuVar34;
        } while (uVar24 < 10);
      }
      ppppppuVar19 = (undefined ******)0x1;
      param_2 = ppppppuVar41;
    }
  }
  else {
    ppppppuVar19 = (undefined ******)0x0;
  }
  do {
    ppppppuVar9 = param_2;
    ppppppuVar40 = ppppppuVar17;
    pppppuVar39 = (undefined *****)&pppppuStack_27e;
    ppppppuVar41 = (undefined ******)0x16;
    if (*(byte *)ppppppuVar9 - 0x7b < 0xffffffc6) goto LAB_00253328;
    param_2 = (undefined ******)((int)ppppppuVar9 + 1);
    ppppppuVar17 = (undefined ******)
                   (uint)(byte)(&DAT_0023501d)
                               [(int)ppppppuVar40 * 0x3a + (uint)*(byte *)ppppppuVar9];
  } while ((byte *)((int)ppppppuVar17 + -1) < (byte *)0x8);
  if (ppppppuVar17 == (undefined ******)0x1b) {
    if (uVar42 != 0xffffffff && (int)(uVar42 + 1) < 0 == SCARRY4(uVar42,1)) goto LAB_00253328;
    ppppppuVar7 = (undefined ******)0x0;
    if (param_1 == (undefined ******)0x0) goto LAB_00251704;
  }
  else {
    if (ppppppuVar17 == (undefined ******)0x0) goto LAB_00253328;
    if ((int)uVar42 < 0) {
      if (param_1 == (undefined ******)0x0) {
        return (undefined ******)0x0;
      }
      FUN_002533d8(&local_298,ppppppuVar17,param_3);
    }
    else {
      if (param_1 == (undefined ******)0x0) {
        *(undefined *******)(param_5 + uVar42 * 4) = ppppppuVar17;
        ppppppuVar7 = (undefined ******)0x0;
        goto LAB_00251704;
      }
      puVar8 = (undefined4 *)(param_4 + uVar42 * 8);
      local_298 = (int *******)*puVar8;
      iStack_294 = puVar8[1];
    }
  }
  pppppppiVar35 = local_298;
  uVar52 = in_q8._8_8_;
  ppppppuVar17 = (undefined ******)0xcccccccd;
  if (((uint)*param_1 & 0x20) != 0) {
    return (undefined ******)0xffffffff;
  }
  ppppppuVar9 = (undefined ******)(uint)*(byte *)ppppppuVar9;
  ppppppuVar41 = (undefined ******)((uint)local_2f8 & 0xfffeffff);
  if (((uint)local_2f8 & 0x2000) != 0) {
    local_2f8 = ppppppuVar41;
  }
  ppppppuVar43 = ppppppuVar9;
  if (((uint)ppppppuVar9 & 0xf) == 3) {
    ppppppuVar43 = (undefined ******)((uint)ppppppuVar9 & 0xd3);
  }
  if (ppppppuVar40 == (undefined ******)0x0) {
    ppppppuVar43 = ppppppuVar9;
  }
  if (ppppppuVar43 < (undefined ******)0x53) {
    if (((byte *)0x2 < (byte *)((int)ppppppuVar43 + -0x45)) &&
       (ppppppuVar43 != (undefined ******)0x41)) {
      if (ppppppuVar43 == (undefined ******)0x43) {
        if (local_298 != (int *******)0x0 || iStack_294 != 0) {
          pppppppiVar30 = (int *******)local_2b8;
          local_298 = pppppppiVar30;
          local_2b8[1] = (int *******)0x0;
          local_2b8[0] = pppppppiVar35;
          ppppppuVar7 = (undefined ******)0x0;
          pppppppiVar35 = pppppppiVar30;
          do {
            if (*pppppppiVar35 == (int ******)0x0) break;
            uVar24 = FUN_0025370c(auStack_2bc);
            if ((int)uVar24 < 0) {
              return (undefined ******)0xffffffff;
            }
            if (-(int)ppppppuVar7 - 1U < uVar24) break;
            ppppppuVar7 = (undefined ******)(uVar24 + (int)ppppppuVar7);
            pppppppiVar35 = pppppppiVar35 + 1;
          } while (ppppppuVar7 != (undefined ******)0xffffffff);
          ppppppuVar41 = (undefined ******)0x4b;
          if ((int)ppppppuVar7 < 0) goto LAB_00253328;
          FUN_00253520(param_1,0x20,local_2fc,ppppppuVar7,local_2f8);
          if (ppppppuVar7 == (undefined ******)0x0) {
            ppppppuVar7 = (undefined ******)0x0;
            ppppppuVar41 = param_1;
          }
          else {
            ppppppuVar36 = (undefined ******)0x0;
            do {
              ppppppuVar41 = param_1;
              if (*pppppppiVar30 == (int ******)0x0) break;
              iVar11 = FUN_0025370c(auStack_2bc);
              ppppppuVar36 = (undefined ******)(iVar11 + (int)ppppppuVar36);
              if (ppppppuVar7 < ppppppuVar36) break;
              if (((uint)*param_1 & 0x20) == 0) {
                FUN_00253618(auStack_2bc,iVar11,param_1);
              }
              pppppppiVar30 = pppppppiVar30 + 1;
            } while (ppppppuVar36 < ppppppuVar7);
          }
          goto LAB_002532d8;
        }
        local_299 = 0;
        ppppppuVar34 = (undefined ******)0x1;
        ppppppuVar36 = (undefined ******)&local_299;
        local_2f8 = ppppppuVar41;
      }
switchD_00251be8_default:
      local_308 = (undefined ******)&DAT_00010ea7;
      ppppppuVar7 = (undefined ******)((int)&local_298 - (int)ppppppuVar36);
      if ((int)ppppppuVar34 <= (int)ppppppuVar7) {
        ppppppuVar34 = ppppppuVar7;
      }
      pppppuVar39 = (undefined *****)0x0;
      bVar46 = SBORROW4((int)local_2fc,(int)ppppppuVar34);
      ppppppuVar9 = (undefined ******)((int)local_2fc - (int)ppppppuVar34);
      bVar44 = local_2fc == ppppppuVar34;
      ppppppuVar10 = local_2fc;
      ppuVar18 = (undefined **)local_300;
      ppppppuVar40 = ppppppuVar34;
switchD_00251be8_caseD_22:
      ppppppuVar41 = (undefined ******)0x4b;
      local_2fc = ppppppuVar10;
      if (bVar44 || (int)ppppppuVar9 < 0 != bVar46) {
        local_2fc = ppppppuVar40;
      }
      bVar45 = ppuVar18 <= local_2fc;
      bVar44 = local_2fc == (undefined ******)ppuVar18;
switchD_00251be8_caseD_1a:
      if (bVar45 && !bVar44) goto LAB_00253328;
      ppuVar18 = (undefined **)0x20;
      ppppppuVar17 = local_2fc;
      ppppppuVar38 = param_1;
      ppppppuVar41 = ppppppuVar34;
switchD_00251be8_caseD_20:
      FUN_00253520(ppppppuVar38,ppuVar18,ppppppuVar17,ppppppuVar40,local_2f8);
      if (((uint)*ppppppuVar38 & 0x20) == 0) {
        FUN_00253618(local_308,pppppuVar39,ppppppuVar38);
      }
      FUN_00253520(ppppppuVar38,0x30,local_2fc,ppppppuVar40,(uint)local_2f8 ^ 0x10000);
      ppppppuVar10 = (undefined ******)0x0;
switchD_00251be8_caseD_1:
      FUN_00253520(ppppppuVar38,0x30,ppppppuVar41,ppppppuVar7,ppppppuVar10);
      if (((uint)*ppppppuVar38 & 0x20) == 0) {
        FUN_00253618(ppppppuVar36,ppppppuVar7,ppppppuVar38);
      }
      FUN_00253520(ppppppuVar38,0x20,local_2fc,ppppppuVar40,(uint)local_2f8 ^ 0x2000);
      ppppppuVar7 = local_2fc;
      goto LAB_00251704;
    }
    if (((uint)ppppppuVar19 & (uint)((int)ppppppuVar34 < 0)) != 0) goto LAB_00253324;
    in_q7._0_8_ = dVar48;
    dVar48 = (double)CONCAT44(iStack_294,local_298);
    local_268[0] = (undefined ******)0x0;
    if (iStack_294 == -1 || iStack_294 + 1 < 0 != SCARRY4(iStack_294,1)) {
      pppppuVar27 = (undefined *****)0x1;
      dVar48 = -dVar48;
      uVar24 = 0;
      local_314 = &DAT_00010eb1;
    }
    else if (((uint)local_2f8 & 0x800) == 0) {
      pppppuVar27 = (undefined *****)((uint)local_2f8 & 1);
      local_314 = &DAT_00010eb7;
      uVar24 = (uint)pppppuVar27 ^ 1;
      if (pppppuVar27 == (undefined *****)0x0) {
        local_314 = &DAT_00010eb2;
      }
    }
    else {
      local_314 = &DAT_00010eb4;
      pppppuVar27 = (undefined *****)0x1;
      uVar24 = 0;
    }
    local_310 = ppppppuVar43;
    if ((dVar3 <= dVar48) && (dVar48 <= dVar3)) {
      ppppppuVar7 = (undefined ******)((int)pppppuVar27 + 3);
      FUN_00253520(param_1,0x20,local_2fc,ppppppuVar7,ppppppuVar41);
      bVar44 = ((uint)ppppppuVar43 & 0x20) == 0;
      puVar31 = (undefined *)0x110b2;
      if (bVar44) {
        puVar31 = &DAT_000111b9;
      }
      puVar29 = (undefined *)0x11110;
      if (bVar44) {
        puVar29 = (undefined *)0x111bd;
      }
      pppppuVar39 = *param_1;
      if (NAN(dVar48)) {
        puVar29 = puVar31;
      }
      if (((uint)pppppuVar39 & 0x20) == 0) {
        FUN_00253618(local_314,pppppuVar27,param_1);
        pppppuVar39 = *param_1;
      }
      if (((uint)pppppuVar39 & 0x20) == 0) {
        FUN_00253618(puVar29,3,param_1);
      }
      FUN_00253520(param_1,0x20,local_2fc,ppppppuVar7,(uint)local_2f8 ^ 0x2000);
      if (ppppppuVar7 < local_2fc) {
        ppppppuVar7 = local_2fc;
      }
      dVar48 = in_q7._0_8_;
      goto LAB_00251704;
    }
    uVar47 = FUN_00258eb8(SUB84(dVar48,0),local_268);
    in_q8._0_8_ = (double)CONCAT44(extraout_s1,uVar47) + (double)CONCAT44(extraout_s1,uVar47);
    in_q8._8_8_ = (double)uVar52;
    dVar48 = in_q7._0_8_;
    local_318 = pppppuVar27;
    if (in_q8._0_8_ == 0.0) {
      ppppppuVar7 = local_268[0];
      if (((uint)ppppppuVar43 | 0x20) == 0x61) goto LAB_00251f50;
    }
    else {
      ppppppuVar7 = (undefined ******)((int)local_268[0] + -1);
      if (((uint)ppppppuVar43 | 0x20) == 0x61) {
LAB_00251f50:
        local_268[0] = ppppppuVar7;
        local_30c = (undefined ******)((uint)ppppppuVar43 | 0x20);
        if (((uint)ppppppuVar43 & 0x20) != 0) {
          local_314 = local_314 + 9;
        }
        if (ppppppuVar34 < (undefined ******)0xc) {
          in_q8._8_8_ = 16.0;
          ppppppuVar7 = ppppppuVar34 + -3;
          do {
            in_q8._8_8_ = in_q8._8_8_ * 16.0;
            bVar44 = ppppppuVar7 != (undefined ******)0xffffffff;
            ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
          } while (bVar44);
          if (*local_314 == '-') {
            in_q8._0_8_ = -(in_q8._8_8_ + (-in_q8._0_8_ - in_q8._8_8_));
          }
          else {
            in_q8._0_8_ = (in_q8._0_8_ + in_q8._8_8_) - in_q8._8_8_;
          }
        }
        if (local_268[0] == (undefined ******)0x0) {
          local_27f = 0x30;
          ppppppuVar7 = (undefined ******)&local_27f;
        }
        else {
          ppppppuVar36 = (undefined ******)&local_27f;
          ppppppuVar17 = local_268[0];
          if ((int)local_268[0] < 0) {
            ppppppuVar17 = (undefined ******)-(int)local_268[0];
          }
          do {
            ppppppuVar7 = ppppppuVar36;
            bVar44 = (undefined ******)0x9 < ppppppuVar17;
            *(byte *)ppppppuVar7 =
                 (char)ppppppuVar17 + (char)(undefined ******)((uint)ppppppuVar17 / 10) * -10 | 0x30
            ;
            ppppppuVar36 = (undefined ******)((int)ppppppuVar7 + -1);
            ppppppuVar17 = (undefined ******)((uint)ppppppuVar17 / 10);
          } while (bVar44);
        }
        bVar15 = 0x2b;
        local_308 = (undefined ******)((uint)pppppuVar27 | 2);
        if ((int)local_268[0] < 0) {
          bVar15 = 0x2d;
        }
        pbVar14 = (byte *)((int)ppppppuVar7 + -2);
        *pbVar14 = (char)ppppppuVar43 + 0xf;
        *(byte *)((int)ppppppuVar7 + -1) = bVar15;
        pppppuVar27 = pppppuVar39;
        do {
          dVar49 = in_q8._0_8_;
          iVar11 = (int)(longlong)dVar49;
          in_q8._8_8_ = (double)(longlong)iVar11;
          in_q8._0_8_ = (dVar49 - in_q8._8_8_) * 16.0;
          pppppuVar21 = (undefined *****)((int)pppppuVar27 + 1);
          *(byte *)pppppuVar27 =
               s_Key_was_rejected_by_service_0023498c[iVar11 + 0x14] |
               (byte)((uint)ppppppuVar43 & 0x20);
          if ((int)pppppuVar21 - (int)pppppuVar39 == 1 &&
              ((((uint)local_2f8 & 8) >> 3 ^ 1) & (uint)((int)ppppppuVar34 < 1) &
              (uint)(in_q8._0_8_ == 0.0)) == 0) {
            *(byte *)((int)pppppuVar27 + 1) = 0x2e;
            pppppuVar21 = (undefined *****)((int)pppppuVar27 + 2);
          }
          pppppuVar27 = pppppuVar21;
        } while (in_q8._0_8_ != 0.0);
        iVar11 = (int)&pppppuStack_27e - (int)pbVar14;
        pbVar13 = (byte *)(iVar11 + (int)local_308);
        if (0x7ffffffd - (int)pbVar13 < (int)ppppppuVar34) goto LAB_00253324;
        pbVar32 = (byte *)((int)pppppuVar21 - (int)pppppuVar39);
        pbVar37 = pbVar32;
        if ((int)(pbVar32 + -2) < (int)ppppppuVar34) {
          pbVar37 = (byte *)((int)ppppppuVar34 + 2);
        }
        if (ppppppuVar34 == (undefined ******)0x0) {
          pbVar37 = pbVar32;
        }
        ppppppuVar7 = (undefined ******)(pbVar37 + (int)pbVar13);
        FUN_00253520(param_1,0x20,local_2fc,ppppppuVar7,local_2f8);
        if (((uint)*param_1 & 0x20) == 0) {
          FUN_00253618(local_314,local_308,param_1);
        }
        FUN_00253520(param_1,0x30,local_2fc,ppppppuVar7,(uint)local_2f8 ^ 0x10000);
        if (((uint)*param_1 & 0x20) == 0) {
          FUN_00253618(&pppppuStack_27e,pbVar32,param_1);
        }
        FUN_00253520(param_1,0x30,(int)pbVar37 - (int)pbVar32,0,0);
        ppppppuVar41 = param_1;
        local_31c = uVar24;
        if (((uint)*param_1 & 0x20) == 0) {
          FUN_00253618(pbVar14,iVar11,param_1);
        }
        goto LAB_002532d8;
      }
      in_q8._0_8_ = in_q8._0_8_ * dVar4;
      local_268[0] = (undefined ******)((int)local_268[0] + -0x1d);
    }
    local_320 = local_268[0];
    local_30c = (undefined ******)((uint)ppppppuVar43 | 0x20);
    if ((int)ppppppuVar34 < 0) {
      ppppppuVar34 = (undefined ******)0x6;
    }
    ppppppuVar7 = (undefined ******)(local_268 + 1);
    local_308 = ppppppuVar7;
    if (-1 < (int)local_268[0]) {
      ppppppuVar7 = local_144;
      local_308 = ppppppuVar7;
    }
    do {
      dVar49 = in_q8._0_8_;
      pppppuVar39 = (undefined *****)((uint)(0.0 < dVar49) * (int)(longlong)dVar49);
      in_q8._8_8_ = (double)pppppuVar39;
      in_q8._0_8_ = (dVar49 - in_q8._8_8_) * dVar5;
      ppppppuVar36 = ppppppuVar7 + 1;
      *ppppppuVar7 = pppppuVar39;
      ppppppuVar7 = ppppppuVar36;
    } while (in_q8._0_8_ != 0.0);
    in_q7 = SIMDExpandImmediate(0,0,10);
    ppppppuVar40 = local_308;
    while (0 < (int)local_268[0]) {
      ppppppuVar7 = local_268[0];
      if ((undefined ******)0x1c < local_268[0]) {
        ppppppuVar7 = (undefined ******)0x1d;
      }
      ppppppuVar17 = ppppppuVar36;
      if (ppppppuVar40 <= ppppppuVar36 + -1) {
        pppppuVar39 = (undefined *****)0x0;
        ppppppuVar36 = ppppppuVar36 + -1;
        do {
          pppppuVar27 = *ppppppuVar36;
          ppppppuVar19 = ppppppuVar7 + -8;
          uVar42 = (uint)pppppuVar27 >> (0x20U - (int)ppppppuVar7 & 0xff);
          if (-1 < (int)ppppppuVar19) {
            uVar42 = (int)pppppuVar27 << ((uint)ppppppuVar19 & 0xff);
          }
          uVar26 = (int)pppppuVar27 << ((uint)ppppppuVar7 & 0xff);
          if (-1 < (int)ppppppuVar19) {
            uVar26 = 0;
          }
          puVar31 = (undefined *)((int)pppppuVar39 + uVar26);
          pppppuVar39 = (undefined *****)
                        FUN_0025a59c(puVar31,uVar42 + CARRY4(uVar26,(uint)pppppuVar39),1000000000,0)
          ;
          ppppppuVar19 = ppppppuVar36 + -1;
          *ppppppuVar36 = (undefined *****)(puVar31 + (int)pppppuVar39 * -1000000000);
          ppppppuVar36 = ppppppuVar19;
        } while (ppppppuVar40 <= ppppppuVar19);
        if (pppppuVar39 != (undefined *****)0x0) {
          ppppppuVar40 = ppppppuVar40 + -1;
          *ppppppuVar40 = pppppuVar39;
        }
      }
      do {
        ppppppuVar36 = ppppppuVar17;
        if (ppppppuVar36 <= ppppppuVar40) break;
        ppppppuVar17 = ppppppuVar36 + -1;
      } while (ppppppuVar36[-1] == (undefined *****)0x0);
      local_268[0] = (undefined ******)((int)local_268[0] - (int)ppppppuVar7);
    }
    if (local_268[0] == (undefined ******)0xffffffff ||
        (int)((int)local_268[0] + 1) < 0 != SCARRY4((int)local_268[0],1)) {
      iVar11 = (uint)((int)ppppppuVar34 + 0x19) / 9 + 1;
      ppppppuVar7 = ppppppuVar36;
      do {
        uVar42 = -(int)local_268[0];
        if (8 < uVar42) {
          uVar42 = 9;
        }
        ppppppuVar36 = ppppppuVar7;
        if (ppppppuVar40 < ppppppuVar7) {
          pppppuVar39 = (undefined *****)0x0;
          ppppppuVar17 = ppppppuVar40;
          do {
            pppppuVar27 = *ppppppuVar17;
            ppppppuVar19 = ppppppuVar17 + 1;
            *ppppppuVar17 =
                 (undefined *****)((int)pppppuVar39 + ((uint)pppppuVar27 >> (uVar42 & 0xff)));
            pppppuVar39 = (undefined *****)
                          (((uint)pppppuVar27 & ~(-1 << (uVar42 & 0xff))) *
                          (1000000000U >> (uVar42 & 0xff)));
            ppppppuVar17 = ppppppuVar19;
          } while (ppppppuVar19 < ppppppuVar7);
          iVar22 = 0;
          if (*ppppppuVar40 == (undefined *****)0x0) {
            iVar22 = 4;
          }
          if (pppppuVar39 != (undefined *****)0x0) {
            ppppppuVar36 = ppppppuVar7 + 1;
            *ppppppuVar7 = pppppuVar39;
          }
        }
        else {
          iVar22 = 0;
          if (*ppppppuVar40 == (undefined *****)0x0) {
            iVar22 = 4;
          }
        }
        ppppppuVar40 = (undefined ******)((int)ppppppuVar40 + iVar22);
        local_268[0] = (undefined ******)((int)local_268[0] + uVar42);
        ppppppuVar7 = ppppppuVar40;
        if (local_30c == (undefined ******)0x66) {
          ppppppuVar7 = local_308;
        }
        if (iVar11 < (int)ppppppuVar36 - (int)ppppppuVar7 >> 2) {
          ppppppuVar36 = ppppppuVar7 + iVar11;
        }
        ppppppuVar7 = ppppppuVar36;
      } while ((int)local_268[0] < 0);
    }
    ppppppuVar7 = (undefined ******)0x0;
    if (ppppppuVar40 < ppppppuVar36) {
      ppppppuVar7 = (undefined ******)(((int)local_308 - (int)ppppppuVar40 >> 2) * 9);
      if ((undefined *****)0x9 < *ppppppuVar40) {
        iVar11 = 10;
        do {
          ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
          pppppuVar39 = (undefined *****)(iVar11 * 10);
          iVar11 = iVar11 * 10;
        } while (pppppuVar39 <= *ppppppuVar40);
      }
    }
    ppppppuVar17 = ppppppuVar34;
    if (local_30c != (undefined ******)0x66) {
      ppppppuVar17 = (undefined ******)((int)ppppppuVar34 - (int)ppppppuVar7);
    }
    ppppppuVar19 = ppppppuVar34;
    if (ppppppuVar34 != (undefined ******)0x0) {
      ppppppuVar19 = (undefined ******)0x1;
    }
    iVar11 = (int)ppppppuVar17 - ((uint)ppppppuVar19 & (uint)(local_30c == (undefined ******)0x67));
    if (iVar11 < ((int)ppppppuVar36 - (int)local_308 >> 2) +
                 ((int)ppppppuVar36 - (int)local_308) * 2 + -9) {
      iVar11 = iVar11 + 0x2400;
      uVar42 = local_2ec;
      if ((int)local_320 < 0) {
        uVar42 = 0xf004;
      }
      uVar26 = 10;
      if ((int)local_320 < 0) {
        uVar42 = uVar42 & 0xffff | 0xffff0000;
      }
      iVar22 = iVar11 / 9;
      iVar11 = iVar11 % 9;
      if (iVar11 < 8) {
        auVar51._8_8_ = DAT_00252810;
        auVar51._0_8_ = DAT_00252808;
        uVar52 = CONCAT44(7 - iVar11,7 - iVar11);
        auVar53._8_8_ = uVar52;
        auVar53._0_8_ = uVar52;
        uVar26 = 0;
        do {
          auVar50 = auVar51;
          uVar12 = uVar26;
          auVar51 = VectorMultiply(auVar50,in_q7,4);
          uVar26 = uVar12 + 4;
        } while ((0xbU - iVar11 & 0xfffffffc) != uVar12 + 4);
        auVar54._8_8_ = DAT_00252820;
        auVar54._0_8_ = DAT_00252818;
        auVar1._8_8_ = CONCAT44(uVar12,uVar12);
        auVar1._0_8_ = CONCAT44(uVar12,uVar12);
        auVar53 = VectorCompareGreaterThan(auVar1 | auVar54,auVar53,4);
        auVar53 = VectorBitwiseInsertIfTrue(auVar51,auVar50,auVar53);
        in_q8._8_8_ = auVar53._8_8_;
        in_q8._0_8_ = (double)VectorMultiply(auVar53._0_8_,in_q8._8_8_,4);
        uVar26 = SUB84(in_q8._0_8_,0) * (int)((ulonglong)in_q8._0_8_ >> 0x20);
      }
      local_320 = (undefined ******)((int)local_268 + iVar22 * 4 + uVar42 + 4);
      pppppuVar39 = *local_320;
      uVar12 = FUN_0025ac20(pppppuVar39,uVar26);
      uVar20 = (int)pppppuVar39 - uVar12 * uVar26;
      ppppppuVar17 = local_320;
      if (uVar20 != 0 || local_320 + 1 != ppppppuVar36) {
        if (((uVar12 & 1) != 0) ||
           (((dVar49 = dVar6, uVar26 == 1000000000 && (ppppppuVar40 < local_320)) &&
            (((uint)local_320[-1] & 1) != 0)))) {
          dVar49 = DAT_00252828;
        }
        in_q8._8_8_ = 1.5;
        if (uVar20 == uVar26 >> 1 && local_320 + 1 == ppppppuVar36) {
          in_q8._8_8_ = dVar48;
        }
        if (uVar20 < uVar26 >> 1) {
          in_q8._8_8_ = 0.5;
        }
        if ((uVar24 == 0) && (*local_314 == '-')) {
          in_q8._8_8_ = -in_q8._8_8_;
          dVar49 = -dVar49;
        }
        in_q8._8_8_ = dVar49 + in_q8._8_8_;
        in_q8._0_8_ = dVar49;
        *local_320 = (undefined *****)((int)pppppuVar39 - uVar20);
        if (in_q8._8_8_ != dVar49) {
          pppppuVar39 = (undefined *****)((int)((int)pppppuVar39 - uVar20) + uVar26);
          *local_320 = pppppuVar39;
          if ((undefined *****)0x3b9ac9ff < pppppuVar39) {
            ppppppuVar7 = (undefined ******)((int)local_268 + uVar42 + iVar22 * 4);
            do {
              ppppppuVar17 = ppppppuVar7;
              ppppppuVar17[1] = (undefined *****)0x0;
              if (ppppppuVar17 < ppppppuVar40) {
                ppppppuVar40 = ppppppuVar40 + -1;
                *ppppppuVar40 = (undefined *****)0x0;
              }
              pppppuVar39 = *ppppppuVar17;
              *ppppppuVar17 = (undefined *****)((int)pppppuVar39 + 1U);
              ppppppuVar7 = ppppppuVar17 + -1;
            } while ((undefined *****)0x3b9ac9ff < (undefined *****)((int)pppppuVar39 + 1U));
          }
          ppppppuVar7 = (undefined ******)(((int)local_308 - (int)ppppppuVar40 >> 2) * 9);
          if ((undefined *****)0x9 < *ppppppuVar40) {
            iVar11 = 10;
            do {
              ppppppuVar7 = (undefined ******)((int)ppppppuVar7 + 1);
              pppppuVar39 = (undefined *****)(iVar11 * 10);
              iVar11 = iVar11 * 10;
            } while (pppppuVar39 <= *ppppppuVar40);
          }
        }
      }
      if (ppppppuVar17 + 1 < ppppppuVar36) {
        ppppppuVar36 = ppppppuVar17 + 1;
      }
    }
    iVar11 = (int)ppppppuVar36 - (int)local_308;
    do {
      ppppppuVar17 = ppppppuVar36;
      iVar22 = iVar11;
      if (ppppppuVar17 <= ppppppuVar40) break;
      iVar11 = iVar22 + -4;
      ppppppuVar36 = ppppppuVar17 + -1;
    } while (ppppppuVar17[-1] == (undefined *****)0x0);
    if (local_30c == (undefined ******)0x67) {
      if (ppppppuVar34 == (undefined ******)0x0) {
        ppppppuVar34 = (undefined ******)0x1;
      }
      bVar44 = (int)((int)ppppppuVar7 + 5) < 0 == SCARRY4((int)ppppppuVar7,5);
      uVar24 = 0xffffffff;
      if ((int)ppppppuVar7 < (int)ppppppuVar34 &&
          (ppppppuVar7 != (undefined ******)0xfffffffb && bVar44)) {
        uVar24 = ~(uint)ppppppuVar7;
      }
      ppppppuVar36 = (undefined ******)(uVar24 + (int)ppppppuVar34);
      iVar11 = -2;
      if ((int)ppppppuVar7 < (int)ppppppuVar34 &&
          (ppppppuVar7 != (undefined ******)0xfffffffb && bVar44)) {
        iVar11 = -1;
      }
      local_310 = (undefined ******)(iVar11 + (int)ppppppuVar43);
      local_31c = (uint)local_2f8 & 8;
      local_300 = ppppppuVar36;
      if (local_31c == 0) {
        iVar11 = -9;
        if (((ppppppuVar40 < ppppppuVar17) &&
            (pppppuVar39 = ppppppuVar17[-1], pppppuVar39 != (undefined *****)0x0)) &&
           (iVar11 = 0,
           ((uint)((int)pppppuVar39 * -0x33333333) >> 1 | (int)pppppuVar39 * -0x80000000) <
           0x1999999a)) {
          iVar33 = 10;
          do {
            iVar33 = iVar33 * 10;
            FUN_0025a4e4(pppppuVar39,iVar33);
            iVar11 = iVar11 + -1;
          } while (extraout_r1 == 0);
        }
        pbVar14 = (byte *)((iVar22 >> 2) * 9);
        if (((uint)local_310 & 0xffffffdf) != 0x46) {
          pbVar14 = (byte *)((int)ppppppuVar7 + (int)pbVar14);
        }
        local_300 = (undefined ******)
                    ((uint)(pbVar14 + iVar11 + -9) & ~((int)(pbVar14 + iVar11 + -9) >> 0x1f));
        local_31c = 0;
        if ((int)ppppppuVar36 < (int)local_300) {
          local_300 = ppppppuVar36;
        }
      }
    }
    else {
      local_31c = (uint)local_2f8 & 8;
      local_300 = ppppppuVar34;
    }
    ppppppuVar43 = (undefined ******)0xcccccccd;
    ppppppuVar19 = (undefined ******)((uint)local_300 | local_31c);
    iVar11 = 0x7ffffffe;
    if (ppppppuVar19 != (undefined ******)0x0) {
      iVar11 = 0x7ffffffd;
    }
    if (iVar11 < (int)local_300) goto LAB_00253324;
    ppppppuVar10 = local_300;
    if (ppppppuVar19 != (undefined ******)0x0) {
      ppppppuVar10 = (undefined ******)((int)local_300 + 1);
    }
    ppppppuVar34 = (undefined ******)((uint)local_310 & 0xffffffdf);
    ppppppuVar10 = (undefined ******)((int)ppppppuVar10 + 1);
    ppuVar18 = (undefined **)((uint)ppppppuVar10 ^ 0x7fffffff);
    local_30c = ppppppuVar17;
    if (ppppppuVar34 == (undefined ******)0x46) {
      if ((int)ppuVar18 < (int)ppppppuVar7) goto LAB_00253324;
      uVar24 = (uint)ppppppuVar7 & ~((int)ppppppuVar7 >> 0x1f);
    }
    else {
      ppppppuVar17 = &pppppuStack_27e;
      ppppppuVar28 = &pppppuStack_27e;
      if (ppppppuVar7 != (undefined ******)0x0) {
        ppppppuVar9 = (undefined ******)&local_27f;
        ppppppuVar41 = ppppppuVar7;
        if ((int)ppppppuVar7 < 0) {
          ppppppuVar41 = (undefined ******)-(int)ppppppuVar7;
        }
        do {
          ppppppuVar17 = (undefined ******)((int)ppppppuVar17 + -1);
          bVar45 = (undefined ******)0x8 < ppppppuVar41;
          bVar44 = ppppppuVar41 == (undefined ******)0x9;
          ppppppuVar38 = (undefined ******)(ZEXT48(ppppppuVar43) * ZEXT48(ppppppuVar41) >> 0x23);
          ppppppuVar36 = (undefined ******)
                         ((uint)((int)ppppppuVar41 + (int)ppppppuVar38 * -10) | 0x30);
          ppppppuVar28 = ppppppuVar9;
          ppppppuVar41 = ppppppuVar38;
switchD_00251be8_caseD_11:
          ppppppuVar9 = (undefined ******)((int)ppppppuVar28 + -1);
          *(byte *)ppppppuVar28 = (byte)ppppppuVar36;
        } while (bVar45 && !bVar44);
      }
      if ((int)&pppppuStack_27e - (int)ppppppuVar17 < 2) {
        iVar11 = (int)&pppppuStack_27e - (int)ppppppuVar28;
        do {
          iVar11 = iVar11 + 1;
          ppppppuVar28 = (undefined ******)((int)ppppppuVar28 + -1);
          *(byte *)ppppppuVar28 = 0x30;
        } while (iVar11 < 2);
      }
      local_320 = (undefined ******)((int)ppppppuVar28 + -2);
      *(byte *)local_320 = (byte)local_310;
      bVar15 = 0x2b;
      if ((int)ppppppuVar7 < 0) {
        bVar15 = 0x2d;
      }
      *(byte *)((int)ppppppuVar28 + -1) = bVar15;
      uVar24 = (int)&pppppuStack_27e - (int)local_320;
      if ((int)ppuVar18 < (int)uVar24) goto LAB_00253324;
    }
    ppppppuVar10 = (undefined ******)(uVar24 + (int)ppppppuVar10);
    ppuVar18 = (undefined **)((uint)local_318 ^ 0x7fffffff);
    pppppuVar39 = local_318;
switchD_00251be8_caseD_e:
    ppppppuVar36 = ppppppuVar40;
    if ((int)ppuVar18 < (int)ppppppuVar10) goto LAB_00253324;
    ppppppuVar7 = (undefined ******)((int)ppppppuVar10 + (int)pppppuVar39);
    FUN_00253520(param_1,0x20,local_2fc,ppppppuVar7,local_2f8);
    if (((uint)*param_1 & 0x20) == 0) {
      FUN_00253618(local_314,pppppuVar39,param_1);
    }
    FUN_00253520(param_1,0x30,local_2fc,ppppppuVar7,(uint)local_2f8 ^ 0x10000);
    local_310 = ppppppuVar19;
    if (ppppppuVar34 == (undefined ******)0x46) {
      ppppppuVar17 = ppppppuVar36;
      if (local_308 < ppppppuVar36) {
        ppppppuVar36 = local_308;
        ppppppuVar17 = local_308;
      }
      do {
        if (*ppppppuVar36 == (undefined *****)0x0) {
          ppppppuVar34 = ppppppuVar16;
          if (ppppppuVar36 == ppppppuVar17) {
LAB_00252e20:
            local_276[0] = 0x30;
            ppppppuVar34 = ppppppuVar23;
          }
          else {
LAB_00252e04:
            do {
              ppppppuVar34 = (undefined ******)((int)ppppppuVar34 + -1);
              *(byte *)ppppppuVar34 = 0x30;
            } while (&pppppuStack_27e < ppppppuVar34);
          }
        }
        else {
          pppppuVar39 = *ppppppuVar36;
          iVar11 = 0;
          do {
            iVar22 = iVar11 + 1;
            abStack_278[2 - iVar11] =
                 (char)pppppuVar39 + (char)(undefined *****)((uint)pppppuVar39 / 10) * -10 | 0x30;
            bVar44 = (undefined *****)0x9 < pppppuVar39;
            pppppuVar39 = (undefined *****)((uint)pppppuVar39 / 10);
            iVar11 = iVar22;
          } while (bVar44);
          ppppppuVar34 = (undefined ******)(abStack_278 + (3 - iVar22));
          if (ppppppuVar36 == ppppppuVar17) {
            if (iVar22 == 0) goto LAB_00252e20;
          }
          else if (1 < 10 - iVar22) goto LAB_00252e04;
        }
        if (((uint)*param_1 & 0x20) == 0) {
          FUN_00253618(ppppppuVar34,(int)ppppppuVar16 - (int)ppppppuVar34,param_1);
        }
        ppppppuVar36 = ppppppuVar36 + 1;
      } while (ppppppuVar36 <= local_308);
      if ((ppppppuVar19 != (undefined ******)0x0) && (((uint)*param_1 & 0x20) == 0)) {
        FUN_00253618(&DAT_0001127b,1,param_1);
      }
      ppppppuVar17 = local_300;
      if ((0 < (int)local_300) && (ppppppuVar36 < local_30c)) {
        do {
          pppppuVar39 = *ppppppuVar36;
          ppppppuVar17 = ppppppuVar16;
          ppppppuVar34 = ppppppuVar23;
          if (pppppuVar39 == (undefined *****)0x0) goto LAB_00252f0c;
          do {
            ppppppuVar17 = ppppppuVar34;
            *(byte *)ppppppuVar17 =
                 (char)pppppuVar39 + (char)(undefined *****)((uint)pppppuVar39 / 10) * -10 | 0x30;
            bVar44 = (undefined *****)0x9 < pppppuVar39;
            ppppppuVar34 = (undefined ******)((int)ppppppuVar17 + -1);
            pppppuVar39 = (undefined *****)((uint)pppppuVar39 / 10);
          } while (bVar44);
          while (&pppppuStack_27e < ppppppuVar17) {
LAB_00252f0c:
            ppppppuVar17 = (undefined ******)((int)ppppppuVar17 + -1);
            *(byte *)ppppppuVar17 = 0x30;
          }
          if (((uint)*param_1 & 0x20) == 0) {
            ppppppuVar34 = (undefined ******)0x9;
            if (local_300 < (undefined ******)0x9) {
              ppppppuVar34 = local_300;
            }
            FUN_00253618(ppppppuVar17,ppppppuVar34,param_1);
          }
          ppppppuVar36 = ppppppuVar36 + 1;
          ppppppuVar17 = (undefined ******)((int)local_300 + -9);
        } while ((ppppppuVar36 < local_30c) &&
                (bVar44 = 9 < (int)local_300, local_300 = ppppppuVar17, bVar44));
      }
      ppuVar18 = (undefined **)0x0;
      ppppppuVar17 = (undefined ******)((int)ppppppuVar17 + 9);
      ppppppuVar41 = param_1;
switchD_00251be8_caseD_1d:
      FUN_00253520(ppppppuVar41,0x30,ppppppuVar17,9,ppuVar18);
      ppppppuVar10 = local_2f8;
    }
    else {
      ppppppuVar28 = (undefined ******)0x30;
      ppppppuVar34 = (undefined ******)0xcccccccd;
      ppppppuVar43 = local_30c;
      if (local_30c <= ppppppuVar36) {
        ppppppuVar43 = ppppppuVar36 + 1;
      }
      ppppppuVar40 = ppppppuVar36;
      ppppppuVar17 = ppppppuVar43;
      if (-1 < (int)local_300) {
        do {
          local_30c = ppppppuVar17;
          ppppppuVar10 = (undefined ******)*ppppppuVar36;
          if (ppppppuVar10 == (undefined ******)0x0) {
            local_276[0] = SUB41(ppppppuVar28,0);
            ppppppuVar41 = ppppppuVar23;
          }
          else {
switchD_00251be8_caseD_1b:
            ppppppuVar17 = ppppppuVar23;
            do {
              ppppppuVar41 = ppppppuVar17;
              bVar44 = (undefined ******)0x9 < ppppppuVar10;
              ppppppuVar17 = (undefined ******)(ZEXT48(ppppppuVar34) * ZEXT48(ppppppuVar10) >> 0x23)
              ;
              *(byte *)ppppppuVar41 = (char)ppppppuVar10 + (char)ppppppuVar17 * -10 | 0x30;
              ppppppuVar10 = ppppppuVar17;
              ppppppuVar17 = (undefined ******)((int)ppppppuVar41 + -1);
            } while (bVar44);
            ppppppuVar28 = (undefined ******)0x30;
          }
          bVar44 = ppppppuVar36 == ppppppuVar40;
switchD_00251be8_caseD_10:
          if (bVar44) {
            if (((uint)*param_1 & 0x20) == 0) {
              FUN_00253618(ppppppuVar41,1,param_1);
              ppppppuVar34 = (undefined ******)0xcccccccd;
              ppppppuVar28 = (undefined ******)0x30;
              ppppppuVar43 = local_30c;
            }
            ppppppuVar41 = (undefined ******)((int)ppppppuVar41 + 1);
            if ((local_300 != (undefined ******)0x0 || local_31c != 0) &&
               (((uint)*param_1 & 0x20) == 0)) {
              ppuVar18 = (undefined **)0x1;
              ppppppuVar10 = (undefined ******)&DAT_0001127b;
switchD_00251be8_caseD_0:
              FUN_00253618(ppppppuVar10,ppuVar18);
              ppppppuVar34 = (undefined ******)0xcccccccd;
              ppppppuVar28 = (undefined ******)0x30;
              ppppppuVar43 = local_30c;
            }
          }
          else {
            while( true ) {
              bVar45 = &pppppuStack_27e <= ppppppuVar41;
              bVar44 = ppppppuVar41 == &pppppuStack_27e;
switchD_00251be8_caseD_1c:
              if (!bVar45 || bVar44) break;
              ppppppuVar41 = (undefined ******)((int)ppppppuVar41 + -1);
              *(byte *)ppppppuVar41 = (byte)ppppppuVar28;
            }
          }
          ppppppuVar17 = (undefined ******)((int)ppppppuVar16 - (int)ppppppuVar41);
          if (((uint)*param_1 & 0x20) == 0) {
            ppppppuVar34 = local_300;
            if ((int)ppppppuVar17 < (int)local_300) {
              ppppppuVar34 = ppppppuVar17;
            }
            FUN_00253618(ppppppuVar41,ppppppuVar34,param_1);
            ppppppuVar34 = (undefined ******)0xcccccccd;
            ppppppuVar28 = (undefined ******)0x30;
            ppppppuVar43 = local_30c;
          }
          ppppppuVar36 = ppppppuVar36 + 1;
          local_300 = (undefined ******)((int)local_300 - (int)ppppppuVar17);
        } while ((ppppppuVar36 < ppppppuVar43) &&
                (ppppppuVar17 = local_30c,
                local_300 != (undefined ******)0xffffffff &&
                (int)((int)local_300 + 1) < 0 == SCARRY4((int)local_300,1)));
      }
      FUN_00253520(param_1,0x30,(byte *)((int)local_300 + 0x12),0x12,0);
      ppppppuVar10 = local_2f8;
      ppppppuVar41 = param_1;
      if (((uint)*param_1 & 0x20) == 0) {
        FUN_00253618(local_320,(int)&pppppuStack_27e - (int)local_320,param_1);
      }
    }
switchD_00251be8_caseD_5:
    local_2f8 = ppppppuVar10;
LAB_002532d8:
    FUN_00253520(ppppppuVar41,0x20,local_2fc,ppppppuVar7,(uint)local_2f8 ^ 0x2000);
    if ((int)ppppppuVar7 < (int)local_2fc) {
      ppppppuVar7 = local_2fc;
    }
    goto LAB_00251704;
  }
  ppppppuVar10 = (undefined ******)((int)ppppppuVar43 + -0x53);
  bVar45 = (undefined ******)0x24 < ppppppuVar10;
  bVar46 = SBORROW4((int)ppppppuVar10,0x25);
  ppppppuVar9 = ppppppuVar43 + -0x1e;
  bVar44 = ppppppuVar10 == (undefined ******)0x25;
  ppuVar18 = &switchD_00251be8::switchdataD_00251bec;
  ppppppuVar28 = ppppppuVar25;
  ppppppuVar38 = ppppppuVar34;
  switch(ppppppuVar10) {
  case (undefined ******)0x0:
    goto switchD_00251be8_caseD_0;
  case (undefined ******)0x1:
  case (undefined ******)0x2:
  case (undefined ******)0x3:
  case (undefined ******)0x4:
  case (undefined ******)0x6:
  case (undefined ******)0x7:
  case (undefined ******)0x8:
  case (undefined ******)0x9:
  case (undefined ******)0xa:
  case (undefined ******)0xb:
  case (undefined ******)0xc:
  case (undefined ******)0xd:
  case (undefined ******)0xf:
  case (undefined ******)0x15:
  case (undefined ******)0x17:
  case (undefined ******)0x18:
  case (undefined ******)0x19:
  case (undefined ******)0x1e:
  case (undefined ******)0x1f:
  case (undefined ******)0x21:
  case (undefined ******)0x23:
  case (undefined ******)0x24:
    goto switchD_00251be8_caseD_1;
  case (undefined ******)0x5:
  case (undefined ******)0x25:
    goto switchD_00251be8_caseD_5;
  case (undefined ******)0xe:
  case (undefined ******)0x12:
  case (undefined ******)0x13:
  case (undefined ******)0x14:
    goto switchD_00251be8_caseD_e;
  case (undefined ******)0x10:
    goto switchD_00251be8_caseD_10;
  case (undefined ******)0x11:
  case (undefined ******)0x16:
    goto switchD_00251be8_caseD_11;
  case (undefined ******)0x1a:
    goto switchD_00251be8_caseD_1a;
  case (undefined ******)0x1b:
    goto switchD_00251be8_caseD_1b;
  case (undefined ******)0x1c:
    goto switchD_00251be8_caseD_1c;
  case (undefined ******)0x1d:
    goto switchD_00251be8_caseD_1d;
  case (undefined ******)0x20:
    goto switchD_00251be8_caseD_20;
  case (undefined ******)0x22:
    goto switchD_00251be8_caseD_22;
  default:
    goto switchD_00251be8_default;
  }
}


// ---------------------------------------------------------
// Function: FUN_002533d8 @ 002533d8
// ---------------------------------------------------------

uint * FUN_002533d8(uint *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r8;
  uint *unaff_r9;
  uint *puVar4;
  bool bVar5;
  int *in_stack_00000008;
  int in_stack_00000014;
  int in_stack_0000001c;
  uint *puStack_40;
  
  puVar1 = (uint *)(param_2 - 9);
  bVar5 = puVar1 == (uint *)0x11;
  puVar4 = unaff_r9;
  switch(puVar1) {
  case (uint *)0x0:
    goto switchD_002533f0_caseD_0;
  case (uint *)0x1:
  case (uint *)0x4:
  case (uint *)0xe:
    goto switchD_002533f0_caseD_1;
  case (uint *)0x2:
  case (uint *)0x5:
  case (uint *)0xb:
  case (uint *)0xf:
    break;
  case (uint *)0x3:
  case (uint *)0xa:
  case (uint *)0xc:
  case (uint *)0xd:
    goto switchD_002533f0_caseD_3;
  case (uint *)0x6:
    goto switchD_002533f0_caseD_6;
  case (uint *)0x7:
    goto switchD_002533f0_caseD_7;
  case (uint *)0x8:
    goto switchD_002533f0_caseD_8;
  case (uint *)0x9:
    goto switchD_002533f0_caseD_9;
  case (uint *)0x10:
  case (uint *)0x11:
    goto switchD_002533f0_caseD_10;
  default:
    return param_1;
  }
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)0x1;
  }
  puVar4 = unaff_r9 + -3;
  *puVar4 = (uint)param_1;
  FUN_0024c8a4();
  param_1 = unaff_r9 + -2;
switchD_002533f0_caseD_3:
  FUN_0025a3c8(param_1);
  puVar4[2] = puVar4[2] & 0xfffffffe;
  FUN_00253c50();
switchD_002533f0_caseD_1:
  uVar2 = unaff_r6[1];
  unaff_r6[1] = uVar2 + 1;
  param_3 = in_stack_00000014;
  if (uVar2 == 0) {
switchD_002533f0_caseD_10:
    DAT_0026cbbf = 1;
    param_3 = in_stack_00000014;
  }
switchD_002533f0_caseD_8:
  puVar1 = (uint *)0x562c;
  param_1 = (uint *)0x5644;
  bVar5 = param_3 == -1;
switchD_002533f0_caseD_6:
  if (bVar5) {
    param_1 = puVar1;
  }
  param_1 = (uint *)((uint)param_1 & 0xffff | 0x250000);
  unaff_r6 = (uint *)(unaff_r8 + 0x10);
switchD_002533f0_caseD_9:
  unaff_r5 = (uint *)FUN_002547b8(param_1);
  param_1 = puStack_40;
  if ((int)unaff_r5 < 0) {
    param_1 = (uint *)0xfffffff5;
LAB_00254590:
    DAT_0026cbc0 = DAT_0026cbc0 + -1;
    if (DAT_0026cbc0 == 0) {
      DAT_0026cbbf = 0;
    }
  }
  else {
switchD_002533f0_caseD_0:
    bVar5 = param_1 != (uint *)0x0;
    param_1 = unaff_r5;
    if (bVar5) {
      param_1 = (uint *)*unaff_r6;
switchD_002533f0_caseD_7:
      software_interrupt(0);
      puVar1 = param_1;
      if (param_1 != (uint *)0x0) {
        puVar1 = (uint *)0x3;
      }
      DataMemoryBarrier(0xb);
      do {
        uVar2 = *puVar4;
        bVar5 = (bool)hasExclusiveAccess(puVar4);
      } while (!bVar5);
      *puVar4 = (uint)puVar1;
      DataMemoryBarrier(0xb);
      if ((uVar2 == 2) && (software_interrupt(0), puVar4 == (uint *)0xffffffda)) {
        software_interrupt(0);
      }
      if (param_1 == (uint *)0x0) {
        param_1 = (uint *)0x0;
      }
      else {
        FUN_002550d0(puVar4,0,3,0);
        if ((int)param_1 < 0) goto LAB_00254590;
      }
    }
    iVar3 = *(int *)(in_stack_0000001c + 8);
    *(int *)(unaff_r8 + 4) = in_stack_0000001c;
    *(int *)(unaff_r8 + 8) = iVar3;
    *(int *)(iVar3 + 4) = unaff_r8;
    *(int *)(*(int *)(unaff_r8 + 4) + 8) = unaff_r8;
  }
  FUN_00253cd4();
  FUN_0024c8cc(&stack0x00000028);
  FUN_00253be0();
  if (param_1 == (uint *)0xffffffff || (int)((int)param_1 + 1U) < 0 != SCARRY4((int)param_1,1)) {
    if (unaff_r4 != 0) {
      FUN_0025480c();
    }
    param_1 = (uint *)-(int)param_1;
  }
  else {
    *in_stack_00000008 = unaff_r8;
    param_1 = (uint *)0x0;
  }
  return param_1;
}


// ---------------------------------------------------------
// Function: FUN_00253520 @ 00253520
// ---------------------------------------------------------

void FUN_00253520(byte *param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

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
    FUN_0025a0e4(auStack_118,param_2,uVar1);
    for (; 0xff < uVar2; uVar2 = uVar2 - 0x100) {
      if ((*param_1 & 0x20) == 0) {
        FUN_00253618(auStack_118,0x100,param_1);
      }
    }
    if ((*param_1 & 0x20) == 0) {
      FUN_00253618(auStack_118,uVar2,param_1);
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_002535b8 @ 002535b8
// ---------------------------------------------------------

undefined4 FUN_002535b8(uint *param_1)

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
// Function: FUN_00253618 @ 00253618
// ---------------------------------------------------------

uint FUN_00253618(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_3 + 0x10);
  if (iVar4 == 0) {
    iVar4 = FUN_002535b8(param_3);
    if (iVar4 != 0) {
      return 0;
    }
    iVar4 = *(int *)(param_3 + 0x10);
  }
  iVar1 = *(int *)(param_3 + 0x14);
  if ((uint)(iVar4 - iVar1) < param_2) {
                    /* WARNING: Could not recover jumptable at 0x0025365c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return uVar2;
  }
  if ((-1 < *(int *)(param_3 + 0x50)) && (param_2 != 0)) {
    iVar4 = 1;
    uVar2 = param_2;
    do {
      iVar5 = param_1 + uVar2;
      if (*(char *)(iVar5 + -1) == '\n') {
        uVar3 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar2);
        if (uVar3 < uVar2) {
          return uVar3;
        }
        iVar1 = *(int *)(param_3 + 0x14);
        param_2 = iVar4 - 1;
        goto LAB_002536a0;
      }
      iVar4 = iVar4 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  uVar2 = 0;
  iVar5 = param_1;
LAB_002536a0:
  FUN_0025a3c8(iVar1,iVar5,param_2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + param_2;
  return uVar2 + param_2;
}


// ---------------------------------------------------------
// Function: FUN_0025370c @ 0025370c
// ---------------------------------------------------------

undefined4 FUN_0025370c(byte *param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar3 = 1;
  if (param_1 == (byte *)0x0) {
    return 1;
  }
  bVar1 = (byte)param_2;
  if (param_2 < 0x80) {
    *param_1 = bVar1;
    return 1;
  }
  iVar4 = coproc_movefrom_User_R_Thread_and_Process_ID();
  if (**(int **)(iVar4 + -0x18) == 0) {
    if (param_2 >> 7 != 0x1bf) goto LAB_00253800;
  }
  else {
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
LAB_00253800:
      puVar2 = (undefined4 *)FUN_00248774();
      *puVar2 = 0x54;
      return 0xffffffff;
    }
    uVar3 = 2;
    param_1[1] = bVar1 & 0x3f | 0x80;
    param_2 = param_2 >> 6 | 0xc0;
  }
  *param_1 = (byte)param_2;
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_0025384c @ 0025384c
// ---------------------------------------------------------

void FUN_0025384c(uint param_1)

{
  int iVar1;
  
  if (0x83 < param_1) {
    param_1 = 0;
  }
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  FUN_00253898(&DAT_0023522e + (ushort)(&DAT_002359a8)[param_1],
               *(undefined4 *)(*(int *)(iVar1 + -0x18) + 0x14));
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253898 @ 00253898
// ---------------------------------------------------------

void FUN_00253898(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_002538a8 @ 002538a8
// ---------------------------------------------------------

void FUN_002538a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined4 local_7c;
  undefined4 local_5c;
  undefined4 local_54;
  
  FUN_0025a0e4(auStack_a8,0,0x90);
  local_5c = 0xffffffff;
  local_88 = 0x254908;
  local_7c = param_1;
  local_54 = param_1;
  FUN_0024e108(auStack_a8,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253908 @ 00253908
// ---------------------------------------------------------

uint FUN_00253908(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x54);
  uVar2 = param_3 + 0x100;
  iVar1 = FUN_00256fac(iVar3,0,uVar2);
  if (iVar1 != 0) {
    uVar2 = iVar1 - iVar3;
  }
  if (uVar2 < param_3) {
    param_3 = uVar2;
  }
  FUN_0025a3c8(param_2,iVar3,param_3);
  *(uint *)(param_1 + 0x54) = iVar3 + uVar2;
  *(uint *)(param_1 + 4) = iVar3 + param_3;
  *(uint *)(param_1 + 8) = iVar3 + uVar2;
  return param_3;
}


// ---------------------------------------------------------
// Function: FUN_002539e4 @ 002539e4
// ---------------------------------------------------------

void FUN_002539e4(int param_1,int *param_2)

{
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0024ee90(auStack_a8,param_2,0,0);
  FUN_0024efd0(auStack_a8,1,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_002539f8 @ 002539f8
// ---------------------------------------------------------

void FUN_002539f8(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253a10 @ 00253a10
// ---------------------------------------------------------

void FUN_00253a10(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (int)DAT_0026cbbf;
  if (iVar4 != 0) {
    DataMemoryBarrier(0xb);
    do {
      uVar2 = *param_1;
      if (uVar2 != 0) goto LAB_00253a50;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = 0x80000001;
LAB_00253a50:
    DataMemoryBarrier(0xb);
    if (iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1)) {
      DAT_0026cbbf = '\0';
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
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253b44 @ 00253b44
// ---------------------------------------------------------

undefined8 FUN_00253b44(int *param_1,int param_2)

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
// Function: FUN_00253bb0 @ 00253bb0
// ---------------------------------------------------------

void FUN_00253bb0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_00254cfc();
  if (iVar1 == 0x10) {
    iVar1 = -100;
    do {
      if ((DAT_0026cc28 == 0) || (DAT_0026cc2c != 0)) break;
      bVar4 = iVar1 != -1;
      iVar1 = iVar1 + 1;
      DataMemoryBarrier(0xb);
    } while (bVar4);
    iVar2 = FUN_00254cfc(&DAT_0026cc28);
    iVar1 = DAT_0026cc2c;
    while (DAT_0026cc2c = iVar1, iVar2 == 0x10) {
      if (DAT_0026cc28 != 0) {
        DataMemoryBarrier(0xb);
        do {
          DAT_0026cc2c = iVar1 + 1;
          bVar4 = (bool)hasExclusiveAccess(0x26cc2c);
        } while (!bVar4);
        DAT_0026cc28 = DAT_0026cc28 | 0x80000000;
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        do {
          bVar4 = (bool)hasExclusiveAccess(0x26cc28);
        } while (!bVar4);
        DataMemoryBarrier(0xb);
        uVar3 = FUN_00254f98(&DAT_0026cc28,DAT_0026cc28,0,0,DAT_0026cc30 ^ 0x80);
        DataMemoryBarrier(0xb);
        do {
          iVar1 = DAT_0026cc2c + -1;
          bVar4 = (bool)hasExclusiveAccess(0x26cc2c);
        } while (!bVar4);
        DataMemoryBarrier(0xb);
        DAT_0026cc2c = iVar1;
        if ((uVar3 & 0xfffffffb) != 0) {
          return;
        }
      }
      iVar2 = FUN_00254cfc(&DAT_0026cc28);
      iVar1 = DAT_0026cc2c;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253bc8 @ 00253bc8
// ---------------------------------------------------------

void FUN_00253bc8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  iVar1 = FUN_00254ad4();
  if (iVar1 == 0x10) {
    iVar1 = -100;
    do {
      if ((DAT_0026cc28 == 0) || (DAT_0026cc2c != 0)) break;
      bVar4 = iVar1 != -1;
      iVar1 = iVar1 + 1;
      DataMemoryBarrier(0xb);
    } while (bVar4);
    iVar2 = FUN_00254ad4(&DAT_0026cc28);
    iVar1 = DAT_0026cc2c;
    while (DAT_0026cc2c = iVar1, iVar2 == 0x10) {
      if ((~DAT_0026cc28 & 0x7fffffff) == 0) {
        DataMemoryBarrier(0xb);
        do {
          DAT_0026cc2c = iVar1 + 1;
          bVar4 = (bool)hasExclusiveAccess(0x26cc2c);
        } while (!bVar4);
        DataMemoryBarrier(0xb);
        DataMemoryBarrier(0xb);
        do {
          bVar4 = (bool)hasExclusiveAccess(0x26cc28);
        } while (!bVar4);
        DAT_0026cc28 = 0xffffffff;
        DataMemoryBarrier(0xb);
        uVar3 = FUN_00254f98(&DAT_0026cc28,0xffffffff,0,0,DAT_0026cc30 ^ 0x80);
        DataMemoryBarrier(0xb);
        do {
          iVar1 = DAT_0026cc2c + -1;
          bVar4 = (bool)hasExclusiveAccess(0x26cc2c);
        } while (!bVar4);
        DataMemoryBarrier(0xb);
        DAT_0026cc2c = iVar1;
        if ((uVar3 & 0xfffffffb) != 0) {
          return;
        }
      }
      iVar2 = FUN_00254ad4(&DAT_0026cc28);
      iVar1 = DAT_0026cc2c;
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253be0 @ 00253be0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00254bd0) */
/* WARNING: Removing unreachable block (ram,0x00254b8c) */

longlong FUN_00253be0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = DAT_0026cc28;
  DataMemoryBarrier(0xb);
  iVar4 = (DAT_0026cc28 & 0x7fffffff) - 1;
  if (iVar4 != 0) {
    iVar4 = DAT_0026cc28 - 1;
  }
  DAT_0026cc28 = (DAT_0026cc28 & 0x7fffffff) + 0x80000001;
  if (DAT_0026cc28 != 0) {
    DAT_0026cc28 = iVar4;
  }
  do {
    bVar1 = (bool)hasExclusiveAccess(0x26cc28);
  } while (!bVar1);
  DataMemoryBarrier(0xb);
  uVar3 = DAT_0026cc2c;
  if ((DAT_0026cc28 == 0) && (((int)uVar2 < 0 || (DAT_0026cc2c != 0)))) {
    uVar3 = 0x81;
    if (DAT_0026cc30 == 0x80) {
      uVar3 = 1;
    }
    software_interrupt(0);
  }
  return (ulonglong)uVar3 << 0x20;
}


// ---------------------------------------------------------
// Function: FUN_00253bf8 @ 00253bf8
// ---------------------------------------------------------

void FUN_00253bf8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  param_1[2] = *(undefined4 *)(iVar1 + -0x34);
  *(undefined4 **)(iVar1 + -0x34) = param_1;
                    /* WARNING: Could not recover jumptable at 0x00254038. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253c14 @ 00253c14
// ---------------------------------------------------------

void FUN_00253c14(undefined4 *param_1,int param_2)

{
  FUN_0025403c();
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00253c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*param_1)(param_1[1]);
    return;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253c44 @ 00253c44
// ---------------------------------------------------------

void FUN_00253c44(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00253c50 @ 00253c50
// ---------------------------------------------------------

void FUN_00253c50(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
  iVar2 = *(int *)(iVar2 + -0x60);
  if (DAT_0026cae0 == iVar2) {
    DAT_0026cc48 = DAT_0026cc48 + 1;
    return;
  }
  do {
    DataMemoryBarrier(0xb);
    while (DAT_0026cae0 == 0) {
      bVar1 = (bool)hasExclusiveAccess(0x26cae0);
      if (bVar1) {
        DAT_0026cae0 = iVar2;
        DataMemoryBarrier(0xb);
        return;
      }
    }
    DataMemoryBarrier(0xb);
    FUN_002550d0(&DAT_0026cae0,&DAT_0026cc4c,DAT_0026cae0,0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00253cd4 @ 00253cd4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00253d44) */

undefined8 FUN_00253cd4(void)

{
  if (DAT_0026cc48 != 0) {
    DAT_0026cc48 = DAT_0026cc48 + -1;
    return CONCAT44(DAT_0026cc48,&DAT_0026cc48);
  }
  DataMemoryBarrier(0xb);
  DAT_0026cae0 = 0;
  DataMemoryBarrier(0xb);
  if (DAT_0026cc4c == 0) {
    return 0;
  }
  software_interrupt(0);
  return 0x10026cae0;
}


// ---------------------------------------------------------
// Function: FUN_00253d54 @ 00253d54
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00253db4) */

undefined8 FUN_00253d54(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 extraout_r1;
  
  DataMemoryBarrier(0xb);
  puVar1 = &DAT_0026cae0;
  if ((DAT_0026cae0 != 0) &&
     (FUN_002550d0(&DAT_0026cae0,&DAT_0026cc4c,DAT_0026cae0,0), puVar1 = DAT_0026cc4c,
     param_2 = extraout_r1, DAT_0026cc4c != (undefined4 *)0x0)) {
    software_interrupt(0);
    return 0x10026cae0;
  }
  return CONCAT44(param_2,puVar1);
}


// ---------------------------------------------------------
// Function: FUN_00253dc4 @ 00253dc4
// ---------------------------------------------------------

void FUN_00253dc4(undefined4 param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint extraout_r1;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  undefined1 auStack_a0 [128];
  
  iVar7 = coproc_movefrom_User_R_Thread_and_Process_ID();
  iVar11 = iVar7 + -0x70;
  *(undefined1 *)(iVar7 + -0x50) = 1;
  *(undefined4 *)(iVar7 + -0x38) = param_1;
  puVar5 = *(undefined4 **)(iVar7 + -0x34);
  *(undefined1 *)(iVar7 + -0x4f) = 0;
  while (puVar5 != (undefined4 *)0x0) {
    pcVar8 = (code *)*puVar5;
    uVar3 = puVar5[1];
    *(undefined4 *)(iVar7 + -0x34) = puVar5[2];
    (*pcVar8)(uVar3);
    puVar5 = *(undefined4 **)(iVar7 + -0x34);
  }
  FUN_00253c44();
  FUN_0024c8a4(auStack_a0);
  piVar12 = (int *)(iVar7 + -0x58);
  DataMemoryBarrier(0xb);
  do {
    iVar9 = *piVar12;
    if (iVar9 != 2) {
      bVar1 = false;
      DataMemoryBarrier(0xb);
      if ((iVar9 == 3) && (bVar1 = true, *(int *)(iVar7 + -0x4c) != 0)) {
        FUN_00254ff8();
      }
      goto LAB_00253e6c;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar12);
  } while (!bVar1);
  *piVar12 = 1;
  DataMemoryBarrier(0xb);
  bVar1 = false;
LAB_00253e6c:
  iVar10 = iVar7 + -0x14;
  FUN_00253a10(iVar10);
  FUN_00253c50();
  if (*(int *)(iVar7 + -0x68) == iVar11) {
    FUN_00253cd4();
    FUN_00253b44(iVar10);
    *piVar12 = iVar9;
    FUN_0024c8cc(auStack_a0);
    iVar7 = FUN_002487c8(0);
    do {
      iVar11 = coproc_movefrom_User_R_Thread_and_Process_ID();
      *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar11 + -0x34);
      *(int *)(iVar11 + -0x34) = iVar7;
    } while( true );
  }
  *(undefined4 *)(iVar7 + -0x60) = 0;
  FUN_00253b44(iVar10);
  FUN_0025502c();
  piVar13 = (int *)(iVar7 + -0x2c);
  piVar4 = (int *)*piVar13;
  uVar6 = extraout_r1;
  if (piVar4 != (int *)0x0 && piVar4 != piVar13) {
    do {
      uVar6 = piVar4[-4];
      iVar9 = piVar4[-2];
      *(int **)(iVar7 + -0x24) = piVar4;
      *(int *)(iVar7 + -0x2c) = *piVar4;
      piVar4 = piVar4 + -3;
      DataMemoryBarrier(0xb);
      do {
        iVar10 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = 0x40000000;
      DataMemoryBarrier(0xb);
      *(undefined4 *)(iVar7 + -0x24) = 0;
      if ((iVar10 < 0) || (iVar9 != 0)) {
        uVar6 = uVar6 & 0x80 ^ 0x81;
        software_interrupt(0);
        if (piVar4 == (int *)0xffffffda) {
          uVar6 = 1;
          software_interrupt(0);
        }
      }
      piVar4 = (int *)*piVar13;
    } while (piVar4 != (int *)0x0 && piVar4 != piVar13);
  }
  FUN_0025505c(piVar4,uVar6);
  FUN_00253c44();
  FUN_00253c44();
  DAT_0026cbc0 = DAT_0026cbc0 + -1;
  if (DAT_0026cbc0 == 0) {
    DAT_0026cbbf = 0xff;
  }
  iVar9 = *(int *)(iVar7 + -0x6c);
  *(int *)(*(int *)(iVar7 + -0x68) + 4) = iVar9;
  *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar7 + -0x68);
  *(int *)(iVar7 + -0x6c) = iVar11;
  *(int *)(iVar7 + -0x68) = iVar11;
  if (bVar1) {
    iVar9 = *(int *)(iVar7 + -0x4c);
  }
  if (bVar1 && iVar9 != 0) {
    FUN_0024c87c(auStack_a0);
    if (*(int *)(iVar7 + -0x28) != 0) {
      software_interrupt(0);
    }
    FUN_002547a8(*(undefined4 *)(iVar7 + -0x4c),*(undefined4 *)(iVar7 + -0x48));
  }
  DataMemoryBarrier(0xb);
  *piVar12 = 0;
  DataMemoryBarrier(0xb);
  software_interrupt(0);
  if (piVar12 == (int *)0xffffffda) {
    software_interrupt(0);
  }
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_0025403c @ 0025403c
// ---------------------------------------------------------

void FUN_0025403c(int param_1)

{
  int iVar1;
  
  iVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  *(undefined4 *)(iVar1 + -0x34) = *(undefined4 *)(param_1 + 8);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00254054 @ 00254054
// ---------------------------------------------------------

int FUN_00254054(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint uVar14;
  int local_ec;
  undefined1 auStack_d0 [128];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  uint local_30;
  
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  if (DAT_0026cbbc == '\0') {
    return 0x26;
  }
  iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
  if (DAT_0026cbbd == '\0') {
    piVar3 = (int *)FUN_0024dc80();
    for (iVar4 = *piVar3; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x38)) {
      iVar10 = *(int *)(iVar4 + 0x4c);
      if (iVar10 == -1 || iVar10 + 1 < 0 != SCARRY4(iVar10,1)) {
        *(undefined4 *)(iVar4 + 0x4c) = 0;
      }
    }
    FUN_0024dca0();
    if ((DAT_0026cc20 != 0) &&
       (iVar4 = *(int *)(DAT_0026cc20 + 0x4c), iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1))) {
      *(undefined4 *)(DAT_0026cc20 + 0x4c) = 0;
    }
    if ((DAT_0026cc14 != 0) &&
       (iVar4 = *(int *)(DAT_0026cc14 + 0x4c), iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1))) {
      *(undefined4 *)(DAT_0026cc14 + 0x4c) = 0;
    }
    if ((DAT_0026cc14 != 0) &&
       (iVar4 = *(int *)(DAT_0026cc14 + 0x4c), iVar4 == -1 || iVar4 + 1 < 0 != SCARRY4(iVar4,1))) {
      *(undefined4 *)(DAT_0026cc14 + 0x4c) = 0;
    }
    software_interrupt(0);
    *(undefined **)(iVar8 + -0x30) = &DAT_0026cc54;
    FUN_00253c44(&DAT_0026cc54,iVar8 + -0x70,0,8);
    DAT_0026cbbd = '\x01';
  }
  if ((int)param_2 - 1U < 0xfffffffe) {
    local_50._0_4_ = *param_2;
    local_50._4_4_ = param_2[1];
    local_48 = *(ulonglong *)(param_2 + 2);
    local_40 = *(undefined8 *)(param_2 + 4);
    uStack_38 = *(undefined8 *)(param_2 + 6);
    local_30 = param_2[8];
    FUN_00253bc8();
  }
  else {
    FUN_00253bc8();
    local_50._0_4_ = DAT_0026bec4;
    local_50._4_4_ = DAT_0026bec8;
  }
  uVar14 = (uint)local_50;
  if ((uint)local_48 == 0) {
    uVar11 = DAT_0026cbd8 + -1 + local_50._4_4_ & -DAT_0026cbd8;
    uVar12 = DAT_0026cbd8 + -1 + (uint)local_50 + DAT_0026cbcc + DAT_0026cc50 & -DAT_0026cbd8;
    uVar14 = uVar12 + uVar11;
    if (uVar11 == 0) {
      uVar12 = 0;
      goto LAB_00254338;
    }
    iVar4 = FUN_002546f0(0,uVar14,0,0x22,0xffffffff);
    if (iVar4 == -1) goto LAB_0025461c;
    iVar10 = FUN_00255d10(iVar4 + uVar11,uVar12,3);
    if ((iVar10 != 0) && (piVar3 = (int *)FUN_00248774(), *piVar3 != 0x26)) {
      FUN_0025480c(iVar4,uVar14);
      goto LAB_0025461c;
    }
    iVar10 = (iVar4 + uVar14) - DAT_0026cc50;
LAB_0025438c:
    local_ec = iVar4 + uVar11;
    uVar12 = iVar10 - DAT_0026cbcc;
  }
  else {
    uVar2 = local_48 & 0xfffffff0;
    uVar12 = (uint)local_48 & 0xfffffff0;
    local_ec = (uint)local_48 - (uint)local_50;
    uVar11 = DAT_0026cc50 + DAT_0026cbcc;
    if ((uVar11 >> 0xb == 0) && (uVar11 < (uint)local_50 >> 3)) {
      uVar11 = 0;
      iVar10 = uVar12 - DAT_0026cc50;
      uVar12 = iVar10 - DAT_0026cbcc;
      FUN_0025a0e4(uVar12,0);
      iVar4 = 0;
      if (uVar2 == 0) goto LAB_00254338;
    }
    else {
      uVar14 = (uVar11 + DAT_0026cbd8) - 1 & -DAT_0026cbd8;
LAB_00254338:
      uVar11 = 0;
      iVar4 = FUN_002546f0(0,uVar14,3,0x22,0xffffffff);
      if (iVar4 == -1) {
LAB_0025461c:
        FUN_00253be0();
        return 0xb;
      }
      iVar10 = (iVar4 + uVar14) - DAT_0026cc50;
      if (uVar12 == 0) goto LAB_0025438c;
    }
  }
  iVar5 = FUN_00248540(iVar10 - DAT_0026cbcc);
  *(undefined **)(iVar5 + 0x58) = &DAT_0026cbdc;
  *(int *)iVar5 = iVar5;
  *(uint *)(iVar5 + 0x30) = uVar12 - local_ec;
  uVar6 = 3;
  *(int *)(iVar5 + 0x40) = iVar10;
  if (local_48._4_4_ == 0) {
    uVar6 = 2;
  }
  *(uint *)(iVar5 + 0x34) = uVar11;
  *(int *)(iVar5 + 0x24) = iVar4;
  uVar11 = uVar12 & 0xfffffffc;
  *(uint *)(iVar5 + 0x2c) = uVar12;
  *(uint *)(iVar5 + 0x28) = uVar14;
  *(undefined4 *)(iVar5 + 0x18) = uVar6;
  *(int *)(iVar5 + 0x44) = iVar5 + 0x44;
  *(undefined4 *)(iVar5 + 0x68) = *(undefined4 *)(iVar8 + -8);
  *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar8 + -100);
  *(undefined4 *)(uVar11 - 0x10) = param_4;
  puVar13 = (undefined4 *)(uVar11 - 0x14);
  *puVar13 = param_3;
  iVar10 = (int)local_40;
  if ((int)local_40 != 0) {
    iVar10 = 1;
  }
  piVar3 = (int *)(uVar11 - 0xc);
  *piVar3 = iVar10;
  FUN_0024c8a4(auStack_d0);
  FUN_0025a3c8(uVar11 - 8,auStack_d0,8);
  *(uint *)(uVar11 - 4) = *(uint *)(uVar11 - 4) & 0xfffffffe;
  FUN_00253c50();
  if (DAT_0026cbc0 == 0) {
    DAT_0026cbbf = 1;
  }
  uVar6 = 0x255644;
  if (param_2 == (uint *)0xffffffff) {
    uVar6 = 0x25562c;
  }
  DAT_0026cbc0 = DAT_0026cbc0 + 1;
  iVar10 = FUN_002547b8(uVar6,puVar13,0x7d0f00,puVar13,(int *)(iVar5 + 0x10),iVar5 + 0x70,
                        &DAT_0026cae0);
  if (iVar10 < 0) {
    iVar10 = -0xb;
LAB_00254590:
    DAT_0026cbc0 = DAT_0026cbc0 + -1;
    if (DAT_0026cbc0 == 0) {
      DAT_0026cbbf = 0;
    }
  }
  else {
    if ((int)local_40 != 0) {
      iVar10 = *(int *)(iVar5 + 0x10);
      software_interrupt(0);
      iVar7 = iVar10;
      if (iVar10 != 0) {
        iVar7 = 3;
      }
      DataMemoryBarrier(0xb);
      do {
        iVar9 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar7;
      DataMemoryBarrier(0xb);
      if ((iVar9 == 2) && (software_interrupt(0), piVar3 == (int *)0xffffffda)) {
        software_interrupt(0);
      }
      if (iVar10 == 0) {
        iVar10 = 0;
      }
      else {
        FUN_002550d0(piVar3,0,3,0);
        if (iVar10 < 0) goto LAB_00254590;
      }
    }
    iVar7 = *(int *)(iVar8 + -0x68);
    *(int *)(iVar5 + 4) = iVar8 + -0x70;
    *(int *)(iVar5 + 8) = iVar7;
    *(int *)(iVar7 + 4) = iVar5;
    *(int *)(*(int *)(iVar5 + 4) + 8) = iVar5;
  }
  FUN_00253cd4();
  FUN_0024c8cc(auStack_d0);
  FUN_00253be0();
  if (iVar10 == -1 || iVar10 + 1 < 0 != SCARRY4(iVar10,1)) {
    if (iVar4 != 0) {
      FUN_0025480c(iVar4,uVar14);
    }
    iVar10 = -iVar10;
  }
  else {
    *param_1 = iVar5;
    iVar10 = 0;
  }
  return iVar10;
}


// ---------------------------------------------------------
// Function: FUN_0025462c @ 0025462c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0025479c) */

undefined4 FUN_0025462c(undefined4 *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  uint extraout_r3;
  int *piVar4;
  uint unaff_r7;
  uint unaff_r10;
  ulonglong uVar5;
  
  (*(code *)*param_1)(param_1[1]);
  puVar2 = (undefined4 *)FUN_00253dc4();
  piVar4 = puVar2 + 2;
  if (*piVar4 != 0) {
    DataMemoryBarrier(0xb);
    do {
      if (*piVar4 != 1) {
        DataMemoryBarrier(0xb);
        goto LAB_002546a0;
      }
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = 2;
    DataMemoryBarrier(0xb);
    FUN_002550d0(piVar4,0,2,1);
LAB_002546a0:
    if (*piVar4 != 0) {
      software_interrupt(0);
      do {
        software_interrupt(0);
      } while( true );
    }
  }
  software_interrupt(0);
  (*(code *)*puVar2)(puVar2[1],puVar2 + 3);
  uVar5 = FUN_00253dc4();
  if ((unaff_r7 & 0xfff) == 0 && (unaff_r10 & 0xfffff000) == 0) {
    if (uVar5 < 0x7fffffff00000000) {
      if ((extraout_r3 & 0x10) != 0) {
        FUN_00254ff8();
      }
      software_interrupt(0);
      uVar3 = FUN_002488b0((int)uVar5,0xffffffff,extraout_r2,extraout_r3);
      return uVar3;
    }
    puVar2 = (undefined4 *)FUN_00248774();
    uVar3 = 0xc;
  }
  else {
    puVar2 = (undefined4 *)FUN_00248774();
    uVar3 = 0x16;
  }
  *puVar2 = uVar3;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_002546f0 @ 002546f0
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0025479c) */

undefined4
FUN_002546f0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_7 & 0xfff) == 0 && (param_8 & 0xfffff000) == 0) {
    if (param_2 < 0x7fffffff) {
      if ((param_4 & 0x10) != 0) {
        FUN_00254ff8();
      }
      software_interrupt(0);
      uVar2 = FUN_002488b0(param_1,0xffffffff,param_3,param_4);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_00248774();
    uVar2 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)FUN_00248774();
    uVar2 = 0x16;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_002547a8 @ 002547a8
// ---------------------------------------------------------

void FUN_002547a8(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  software_interrupt(0);
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_00254808(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_002547b8 @ 002547b8
// ---------------------------------------------------------

void FUN_002547b8(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_00254808(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00254808 @ 00254808
// ---------------------------------------------------------

void FUN_00254808(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x00254808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025480c @ 0025480c
// ---------------------------------------------------------

void FUN_0025480c(undefined4 param_1,undefined4 param_2)

{
  FUN_00254ff8();
  software_interrupt(0);
  FUN_002488b0(param_1,param_2);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00254838 @ 00254838
// ---------------------------------------------------------

undefined4 FUN_00254838(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 local_14;
  
  DataMemoryBarrier(0xb);
  do {
    piVar2 = (int *)(param_1 + 0x18);
    if (*piVar2 != 2) {
      DataMemoryBarrier(0xb);
      FUN_00254d38(1,&local_14);
      FUN_002548a8(param_1,0);
      FUN_00254d38(local_14,0);
      return 0;
    }
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = 3;
  DataMemoryBarrier(0xb);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_002548a8 @ 002548a8
// ---------------------------------------------------------

int FUN_002548a8(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_24;
  
  FUN_00254d70();
  FUN_00254d38(1,&local_24);
  if (local_24 == 0) {
    FUN_00254d38(0,0);
  }
  piVar3 = (int *)(param_1 + 0x18);
  iVar2 = *piVar3;
  if (iVar2 == 0) {
    FUN_00254d38(local_24,0);
  }
  else {
    iVar4 = 0;
    do {
      if (iVar4 == 0x16 || iVar4 == 0x6e) break;
      if (2 < iVar2) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0,0x254928);
        (*pcVar1)();
      }
      iVar4 = FUN_00254de0(piVar3,iVar2,0,0,1);
      iVar2 = *piVar3;
    } while (iVar2 != 0);
    FUN_00254d38(local_24,0);
    if (iVar4 == 0x16 || iVar4 == 0x6e) {
      return iVar4;
    }
  }
  FUN_00253d54(param_1);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x38);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0025480c(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_00254ad4 @ 00254ad4
// ---------------------------------------------------------

undefined4 FUN_00254ad4(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  
  while( true ) {
    uVar2 = *param_1;
    if ((uVar2 & 0x7fffffff) == 0x7ffffffe) {
      return 0xb;
    }
    if ((uVar2 & 0x7fffffff) == 0x7fffffff) break;
    DataMemoryBarrier(0xb);
    while (*param_1 == uVar2) {
      bVar1 = (bool)hasExclusiveAccess(param_1);
      if (bVar1) {
        *param_1 = uVar2 + 1;
        DataMemoryBarrier(0xb);
        return 0;
      }
    }
    DataMemoryBarrier(0xb);
  }
  return 0x10;
}


// ---------------------------------------------------------
// Function: FUN_00254cfc @ 00254cfc
// ---------------------------------------------------------

undefined4 FUN_00254cfc(int *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  DataMemoryBarrier(0xb);
  do {
    if (*param_1 != 0) {
      uVar2 = 0x10;
      goto LAB_00254d30;
    }
    bVar1 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar1);
  *param_1 = 0x7fffffff;
  uVar2 = 0;
LAB_00254d30:
  DataMemoryBarrier(0xb);
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_00254d38 @ 00254d38
// ---------------------------------------------------------

undefined4 FUN_00254d38(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x16;
  if (param_1 < 3) {
    iVar2 = coproc_movefrom_User_R_Thread_and_Process_ID();
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*(byte *)(iVar2 + -0x50);
    }
    *(char *)(iVar2 + -0x50) = (char)param_1;
    uVar1 = 0;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00254d70 @ 00254d70
// ---------------------------------------------------------

void FUN_00254d70(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_00254db8 @ 00254db8
// ---------------------------------------------------------

undefined8 FUN_00254db8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}


// ---------------------------------------------------------
// Function: FUN_00254de0 @ 00254de0
// ---------------------------------------------------------

int FUN_00254de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  
  if (param_5 != 0) {
    param_5 = 0x80;
  }
  if (param_4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
  }
  else {
    if (999999999 < param_4[2]) {
      return 0x16;
    }
    iVar2 = FUN_002551a8(param_3,&local_48);
    if (iVar2 != 0) {
      return 0x16;
    }
    uVar4 = *param_4 - local_48;
    local_44 = param_4[1] - (local_44 + (*param_4 < local_48));
    iVar2 = param_4[2] - local_40;
    if (iVar2 == -1 || iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
      bVar7 = uVar4 == 0;
      uVar4 = uVar4 - 1;
      local_44 = local_44 - bVar7;
      iVar2 = iVar2 + 1000000000;
    }
    if ((int)local_44 < 0) {
      return 0x6e;
    }
    bVar7 = local_44 != 0;
    bVar1 = local_44 < (0x7fffffff < uVar4);
    local_48 = uVar4;
    local_40 = iVar2;
    if (bVar7 || bVar1) {
      local_24 = iVar2 >> 0x1f;
      local_30 = uVar4;
      local_2c = local_44;
      local_28 = iVar2;
      iVar3 = FUN_00254db8(0x1a6,param_1,param_5,param_2,&local_30,0,0);
      if (iVar3 != -0x26) goto LAB_00254f48;
    }
    if (bVar7 || bVar1) {
      uVar4 = 0x7fffffff;
    }
    puVar5 = &local_38;
    local_38 = uVar4;
    local_34 = iVar2;
  }
  iVar3 = FUN_00254db8(0xf0,param_1,param_5,param_2,puVar5,0,0);
  if (iVar3 == -0x26) {
    iVar3 = FUN_00254db8(0xf0,param_1,0,param_2,puVar5,0,0);
  }
LAB_00254f48:
  iVar2 = -iVar3;
  iVar6 = iVar2;
  if (iVar3 != -0x6e) {
    iVar6 = 0;
  }
  if (iVar3 == -4) {
    iVar6 = iVar2;
  }
  if (iVar3 == -0x7d) {
    iVar6 = iVar2;
  }
  if ((iVar6 == 4) && (iVar6 = DAT_0026cc10, DAT_0026cc10 != 0)) {
    iVar6 = 4;
  }
  return iVar6;
}


// ---------------------------------------------------------
// Function: FUN_00254f98 @ 00254f98
// ---------------------------------------------------------

undefined4
FUN_00254f98(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c;
  
  FUN_00254d38(1,&local_1c);
  uVar1 = FUN_00254de0(param_1,param_2,param_3,param_4,param_5);
  FUN_00254d38(local_1c,0);
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00254ff8 @ 00254ff8
// ---------------------------------------------------------

void FUN_00254ff8(void)

{
  while (DAT_0026cc58 != 0) {
    FUN_002550d0(&DAT_0026cc58,&DAT_0026cc5c,DAT_0026cc58,1);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025502c @ 0025502c
// ---------------------------------------------------------

void FUN_0025502c(void)

{
  bool bVar1;
  
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0x26cc58);
  } while (!bVar1);
  DAT_0026cc58 = DAT_0026cc58 + 1;
  DataMemoryBarrier(0xb);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025505c @ 0025505c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x002550bc) */

undefined8 FUN_0025505c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = DAT_0026cc58;
  DataMemoryBarrier(0xb);
  do {
    bVar1 = (bool)hasExclusiveAccess(0x26cc58);
  } while (!bVar1);
  DAT_0026cc58 = DAT_0026cc58 + -1;
  DataMemoryBarrier(0xb);
  puVar3 = &DAT_0026cc58;
  if ((iVar2 == 1) && (puVar3 = DAT_0026cc5c, DAT_0026cc5c != (undefined4 *)0x0)) {
    software_interrupt(0);
    return 0x810026cc58;
  }
  return CONCAT44(iVar2,puVar3);
}


// ---------------------------------------------------------
// Function: FUN_002550d0 @ 002550d0
// ---------------------------------------------------------

void FUN_002550d0(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  iVar1 = -100;
  piVar2 = param_2;
  do {
    if (param_2 != (int *)0x0) {
      piVar2 = (int *)*param_2;
    }
    if (param_2 != (int *)0x0 && piVar2 != (int *)0x0) goto LAB_00255120;
    piVar2 = (int *)*param_1;
    if (piVar2 != param_3) {
      return;
    }
    bVar3 = iVar1 != -1;
    iVar1 = iVar1 + 1;
    DataMemoryBarrier(0xb);
  } while (bVar3);
  if (param_2 == (int *)0x0) {
    bVar3 = true;
  }
  else {
LAB_00255120:
    DataMemoryBarrier(0xb);
    do {
      bVar3 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar3);
    *param_2 = *param_2 + 1;
    bVar3 = false;
    DataMemoryBarrier(0xb);
  }
  while ((int *)*param_1 == param_3) {
    software_interrupt(0);
    if (param_1 == (undefined4 *)0xffffffda) {
      software_interrupt(0);
    }
  }
  if (!bVar3) {
    DataMemoryBarrier(0xb);
    do {
      bVar3 = (bool)hasExclusiveAccess(param_2);
    } while (!bVar3);
    *param_2 = *param_2 + -1;
    DataMemoryBarrier(0xb);
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_002551a8 @ 002551a8
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00255228) */
/* WARNING: Removing unreachable block (ram,0x00255220) */
/* WARNING: Removing unreachable block (ram,0x00255264) */

undefined4 FUN_002551a8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 local_20 [8];
  
  if (DAT_0026becc != (code *)0x0) {
    uVar2 = (*DAT_0026becc)(param_1,param_2);
    if ((int)uVar2 == 0) {
      return 0;
    }
    if ((int)uVar2 == -0x16) {
      param_1 = -0x16;
      param_2 = (int)((ulonglong)uVar2 >> 0x20);
      goto LAB_00255258;
    }
  }
  software_interrupt(0);
  if (param_1 == -0x26) {
    software_interrupt(0);
    uVar1 = FUN_002488b0(0xffffffda,local_20);
    return uVar1;
  }
LAB_00255258:
  uVar1 = FUN_002488b0(param_1,param_2);
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00255280 @ 00255280
// ---------------------------------------------------------

undefined4 FUN_00255280(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uVar5;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_00255404(&DAT_00011213,&DAT_0001122c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    iVar4 = FUN_00255404(&DAT_00011213,&DAT_00011140);
    if (iVar4 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)0x0;
    }
    else {
      DataMemoryBarrier(0xb);
      do {
        iVar3 = DAT_0026cc60;
        if (DAT_0026cc60 != 0) break;
        bVar1 = (bool)hasExclusiveAccess(0x26cc60);
        iVar3 = iVar4;
      } while (!bVar1);
      DAT_0026cc60 = iVar3;
      DataMemoryBarrier(0xb);
      UNRECOVERED_JUMPTABLE = (code *)0x256378;
    }
  }
  iVar4 = FUN_00255404(&DAT_00011213,&DAT_00011140);
  if (iVar4 == 0) {
    UNRECOVERED_JUMPTABLE = (code *)0x0;
  }
  DataMemoryBarrier(0xb);
  do {
    pcVar2 = DAT_0026becc;
    if (DAT_0026becc != (code *)0x256280) break;
    bVar1 = (bool)hasExclusiveAccess(0x26becc);
    pcVar2 = UNRECOVERED_JUMPTABLE;
  } while (!bVar1);
  DAT_0026becc = pcVar2;
  DataMemoryBarrier(0xb);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
                    /* WARNING: Could not recover jumptable at 0x0025536c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar5;
}


// ---------------------------------------------------------
// Function: FUN_00255378 @ 00255378
// ---------------------------------------------------------

int FUN_00255378(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int local_18;
  int local_14;
  
  iVar2 = (*DAT_0026cc60)(param_1,&local_18);
  if (iVar2 == 0) {
    if (local_18 == -1 || local_18 + 1 < 0 != SCARRY4(local_18,1)) {
      DataMemoryBarrier(0xb);
      do {
        if (DAT_0026becc != 0x256378) goto LAB_002553f4;
        bVar1 = (bool)hasExclusiveAccess(0x26becc);
      } while (!bVar1);
      DAT_0026becc = 0;
LAB_002553f4:
      DataMemoryBarrier(0xb);
      iVar2 = -0x26;
    }
    else {
      iVar2 = 0;
      *param_2 = local_18;
      param_2[1] = 0;
      param_2[2] = local_14;
    }
  }
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_00255404 @ 00255404
// ---------------------------------------------------------

int FUN_00255404(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint unaff_r6;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  bool bVar15;
  int *local_30;
  int *local_2c;
  
  iVar6 = *DAT_0026cbc4;
  piVar9 = DAT_0026cbc4 + 1;
  while( true ) {
    if (iVar6 == 0) {
      return 0;
    }
    if (iVar6 == 0x21) break;
    iVar6 = piVar9[1];
    piVar9 = piVar9 + 2;
  }
  iVar6 = *piVar9;
  if (iVar6 != 0) {
    unaff_r6 = (uint)*(ushort *)(iVar6 + 0x2c);
  }
  if (iVar6 == 0 || unaff_r6 == 0) {
    return 0;
  }
  iVar13 = -1;
  piVar7 = (int *)(*(int *)(iVar6 + 0x1c) + iVar6 + 4);
  piVar9 = (int *)0x0;
  do {
    if (piVar7[-1] == 2) {
      piVar9 = (int *)(iVar6 + *piVar7);
    }
    else if (piVar7[-1] == 1) {
      iVar13 = (*piVar7 + iVar6) - piVar7[1];
    }
    unaff_r6 = unaff_r6 - 1;
    piVar7 = (int *)((int)piVar7 + (uint)*(ushort *)(iVar6 + 0x2a));
  } while (unaff_r6 != 0);
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  if (iVar13 != -1) {
    iVar6 = *piVar9;
  }
  if (iVar13 == -1 || iVar6 == 0) {
    return 0;
  }
  piVar14 = (int *)0x0;
  piVar10 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  piVar7 = piVar9 + 1;
  piVar5 = (int *)0x0;
  do {
    piVar8 = (int *)(*piVar7 + iVar13);
    piVar12 = piVar5;
    piVar2 = local_30;
    piVar3 = local_2c;
    if (iVar6 < 6) {
      piVar2 = piVar8;
      if ((iVar6 != 4) && (piVar2 = local_30, iVar6 == 5)) {
        piVar10 = piVar8;
      }
    }
    else {
      piVar3 = piVar8;
      if (((iVar6 != 6) && (piVar12 = piVar8, piVar3 = local_2c, iVar6 != 0x6ffffff0)) &&
         (piVar12 = piVar5, iVar6 == 0x6ffffffc)) {
        piVar14 = piVar8;
      }
    }
    local_2c = piVar3;
    local_30 = piVar2;
    iVar6 = piVar7[1];
    piVar7 = piVar7 + 2;
    piVar5 = piVar12;
  } while (iVar6 != 0);
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  if (local_2c != (int *)0x0) {
    piVar9 = local_30;
  }
  if (local_2c == (int *)0x0 || piVar9 == (int *)0x0) {
    return 0;
  }
  if (piVar9[1] == 0) {
    return 0;
  }
  uVar11 = 0;
  do {
    piVar7 = local_2c + uVar11 * 4;
    if ((1 << (*(byte *)(piVar7 + 3) & 0xf) & 0x27U) != 0) {
      uVar4 = (uint)(*(byte *)(piVar7 + 3) >> 4);
      bVar15 = (1 << uVar4 & 0x406U) != 0;
      if (bVar15) {
        uVar4 = (uint)*(ushort *)((int)piVar7 + 0xe);
      }
      if ((bVar15 && uVar4 != 0) &&
         (iVar6 = FUN_00256e64(param_2,(int)piVar10 + *piVar7), piVar9 = local_30, iVar6 == 0)) {
        if (piVar14 == (int *)0x0 || piVar12 == (int *)0x0) {
LAB_002556d8:
          return piVar7[1] + iVar13;
        }
        uVar1 = *(ushort *)((int)piVar14 + 2);
        piVar5 = piVar14;
        while (((uVar1 & 1) != 0 ||
               (((*(ushort *)(piVar5 + 1) ^ *(ushort *)((int)piVar12 + uVar11 * 2)) & 0x7fff) != 0))
              ) {
          if (piVar5[4] == 0) goto LAB_00255610;
          piVar5 = (int *)((int)piVar5 + piVar5[4]);
          uVar1 = *(ushort *)((int)piVar5 + 2);
        }
        iVar6 = FUN_00256e64(param_1,(int)piVar10 + *(int *)((int)piVar5 + piVar5[3]));
        if (iVar6 == 0) goto LAB_002556d8;
      }
    }
LAB_00255610:
    uVar11 = uVar11 + 1;
    if ((uint)piVar9[1] <= uVar11) {
      return 0;
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_002556ec @ 002556ec
// ---------------------------------------------------------

void FUN_002556ec(undefined4 *param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  
  FUN_002551a8(0,&local_20);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_20;
    param_1[1] = uStack_1c;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025571c @ 0025571c
// ---------------------------------------------------------

undefined8 FUN_0025571c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  software_interrupt(0);
  iVar1 = FUN_002488b0(param_1,param_4,param_3,&local_18);
  if (iVar1 != 0) {
    local_18 = 0xffffffff;
    local_14 = 0xffffffff;
  }
  return CONCAT44(local_14,local_18);
}


// ---------------------------------------------------------
// Function: FUN_00255764 @ 00255764
// ---------------------------------------------------------

void FUN_00255764(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(3,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_002557a0 @ 002557a0
// ---------------------------------------------------------

void FUN_002557a0(uint param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uStack_11;
  
  if (param_3 == 0) {
    param_2 = &uStack_11;
  }
  if (param_3 < 2) {
    param_3 = 1;
  }
  software_interrupt(0);
  if (param_2 == &uStack_11) {
    param_1 = param_1 & (int)param_1 >> 0x1f;
  }
  FUN_002488b0(param_1,param_2,param_3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_002557dc @ 002557dc
// ---------------------------------------------------------

void FUN_002557dc(void)

{
  software_interrupt(0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_002557f4 @ 002557f4
// ---------------------------------------------------------

int FUN_002557f4(int param_1)

{
  int iVar1;
  int local_18 [4];
  
  local_18[1] = 0;
  local_18[3] = 0;
  local_18[2] = 0;
  local_18[0] = param_1;
  iVar1 = FUN_00255830(local_18,local_18);
  if (iVar1 != 0) {
    iVar1 = local_18[0];
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00255830 @ 00255830
// ---------------------------------------------------------

void FUN_00255830(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00255858(0,0,param_1,param_2);
  FUN_002488b0(-iVar1);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00255858 @ 00255858
// ---------------------------------------------------------

int FUN_00255858(uint *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint *puVar9;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  if (param_1 == (uint *)0x3) {
    return 0x16;
  }
  uVar6 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  iVar7 = uVar4 + (0x7fffffff < uVar6);
  if (iVar7 != 0) {
    local_2c = (int)uVar5 >> 0x1f;
    local_38 = uVar6;
    local_34 = uVar4;
    local_30 = uVar5;
    iVar1 = FUN_00254db8(0x197,param_1,param_2,&local_38,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_00255974;
  }
  local_40 = uVar6;
  if (iVar7 != 0) {
    local_40 = 0x7fffffff - ((int)uVar4 >> 0x1f);
  }
  bVar8 = uVar6 < local_40;
  uVar6 = uVar6 - local_40;
  iVar7 = (int)local_40 >> 0x1f;
  if (param_2 == (uint *)0x0 && param_1 == (uint *)0x0) {
    param_1 = &local_40;
    puVar9 = (uint *)0x0;
    uVar2 = 0xa2;
    puVar3 = param_1;
  }
  else {
    puVar9 = &local_40;
    uVar2 = 0x109;
    puVar3 = param_2;
  }
  local_3c = uVar5;
  iVar1 = FUN_00254db8(uVar2,param_1,puVar3,puVar9,puVar9,0,0);
  if (((((uint)param_2 & 1) == 0) && (param_4 != (int *)0x0)) && (iVar1 == -4)) {
    *param_4 = uVar6 + local_40;
    param_4[1] = (uVar4 - (iVar7 + (uint)bVar8)) + ((int)local_40 >> 0x1f) +
                 (uint)CARRY4(uVar6,local_40);
    param_4[2] = local_3c;
  }
LAB_00255974:
  return -iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00255980 @ 00255980
// ---------------------------------------------------------

void FUN_00255980(uint param_1)

{
  uint local_18 [3];
  undefined4 local_c;
  
  local_18[0] = param_1 / 1000000;
  local_18[2] = (param_1 + (short)(param_1 / 1000000) * -1000000) * 1000;
  local_c = 0;
  local_18[1] = 0;
  FUN_00255830(local_18,local_18);
  return;
}


// ---------------------------------------------------------
// Function: FUN_002559d4 @ 002559d4
// ---------------------------------------------------------

void FUN_002559d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00254db8(4,param_1,param_2,param_3,0,0,0);
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00255a10 @ 00255a10
// ---------------------------------------------------------

bool FUN_00255a10(uint param_1)

{
  return (param_1 & 0xff) - 0x30 < 10 || (param_1 & 0xdf) - 0x41 < 0x1a;
}


// ---------------------------------------------------------
// Function: FUN_00255a48 @ 00255a48
// ---------------------------------------------------------

bool FUN_00255a48(undefined1 (*param_1) [16],uint param_2,undefined1 (*param_3) [16],uint param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 (*pauVar4) [16];
  undefined1 (*pauVar5) [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  bVar1 = false;
  if (param_2 == param_4) {
    if (param_1 == param_3) {
      return true;
    }
    if (param_2 < 0x11) {
      if (3 < param_2) {
        uVar2 = param_2 >> 1 & 0xc;
        iVar3 = (param_2 - 4) - uVar2;
        return ((*(int *)(param_3[-1] + param_2 + 0xc) == *(int *)(param_1[-1] + param_2 + 0xc) &&
                *(int *)*param_3 == *(int *)*param_1) &&
               *(int *)(*param_3 + uVar2) == *(int *)(*param_1 + uVar2)) &&
               *(int *)((int)param_3 + iVar3) == *(int *)((int)param_1 + iVar3);
      }
      return ((*param_1)[0] == (*param_3)[0] &&
             param_1[-1][param_2 + 0xf] == param_3[-1][param_2 + 0xf]) &&
             (*param_1)[1] == (*param_3)[1];
    }
    uVar2 = param_2 - 1 >> 4;
    pauVar4 = param_3;
    pauVar5 = param_1;
    do {
      auVar6 = VectorCompareEqual(*pauVar5,*pauVar4,1);
      auVar8._8_8_ = 0;
      auVar8._0_8_ = ~auVar6._0_8_;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = ~auVar6._8_8_;
      auVar7 = auVar8 << 8 | auVar7;
      if ((((((((((((((((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                       (auVar7 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                      (auVar7 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                     (auVar7 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                    (auVar7 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                   (auVar7 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                  (auVar7 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                 (auVar7 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                (auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar7 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
              (auVar7 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
             (auVar7 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
            (auVar7 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
           (auVar7 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
          (auVar7 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
          (auVar7 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
        return false;
      }
      pauVar4 = pauVar4 + 1;
      pauVar5 = pauVar5 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    auVar8 = VectorCompareEqual(*(undefined1 (*) [16])(param_1[-1] + param_2),
                                *(undefined1 (*) [16])(param_3[-1] + param_2),1);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = ~auVar8._0_8_;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = ~auVar8._8_8_;
    auVar9 = auVar6 << 8 | auVar9;
    bVar1 = (((((((((((((((auVar9 & (undefined1  [16])0x1) == (undefined1  [16])0x0 &&
                         (auVar9 & (undefined1  [16])0x100) == (undefined1  [16])0x0) &&
                        (auVar9 & (undefined1  [16])0x10000) == (undefined1  [16])0x0) &&
                       (auVar9 & (undefined1  [16])0x1000000) == (undefined1  [16])0x0) &&
                      (auVar9 & (undefined1  [16])0x100000000) == (undefined1  [16])0x0) &&
                     (auVar9 & (undefined1  [16])0x10000000000) == (undefined1  [16])0x0) &&
                    (auVar9 & (undefined1  [16])0x1000000000000) == (undefined1  [16])0x0) &&
                   (auVar9 & (undefined1  [16])0x100000000000000) == (undefined1  [16])0x0) &&
                  (auVar9 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
                 (auVar9 & (undefined1  [16])0x100) == (undefined1  [16])0x0) &&
                (auVar9 & (undefined1  [16])0x10000) == (undefined1  [16])0x0) &&
               (auVar9 & (undefined1  [16])0x1000000) == (undefined1  [16])0x0) &&
              (auVar9 & (undefined1  [16])0x100000000) == (undefined1  [16])0x0) &&
             (auVar9 & (undefined1  [16])0x10000000000) == (undefined1  [16])0x0) &&
            (auVar9 & (undefined1  [16])0x1000000000000) == (undefined1  [16])0x0) &&
            (auVar9 & (undefined1  [16])0x100000000000000) == (undefined1  [16])0x0;
  }
  return bVar1;
}


// ---------------------------------------------------------
// Function: FUN_00255d10 @ 00255d10
// ---------------------------------------------------------

uint FUN_00255d10(uint param_1,int param_2)

{
  int *piVar1;
  
  param_1 = param_1 & 0xfffff000;
  software_interrupt(0);
  if (param_1 != 0xffffffff && (int)(param_1 + 1) < 0 == SCARRY4(param_1,1)) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774(param_1,param_2 + 0xfffU & 0xfffff000);
  *piVar1 = -param_1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00255d50 @ 00255d50
// ---------------------------------------------------------

int FUN_00255d50(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar8 = 0;
  do {
    uVar7 = uVar8;
    uVar8 = uVar7 + 1;
  } while (*(char *)(param_1 + uVar7) != '\0');
  uVar9 = uVar7;
  if ((param_2 == 0) || (uVar9 = 0, uVar8 == 1)) {
    return param_1 + uVar9;
  }
  uVar9 = 0;
  uVar1 = (undefined1)param_2;
  if (0x20 < uVar7) {
    uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
    uVar11 = CONCAT44(uVar5,uVar5);
    auVar13._8_8_ = uVar11;
    auVar13._0_8_ = uVar11;
    uVar10 = 0;
    do {
      auVar14 = VectorCompareEqual(*(undefined1 (*) [16])(param_1 + uVar10),auVar13,1);
      if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                       (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
           (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
        auVar13 = SIMDExpandImmediate(0,0xe,0xf);
        auVar4._8_8_ = DAT_00256208;
        auVar4._0_8_ = DAT_00256200;
        auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar4,auVar14);
        uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        return param_1 + ((byte)uVar11 & 0xf) + uVar10;
      }
      auVar14 = VectorCompareEqual(((undefined1 (*) [16])(param_1 + uVar10))[1],auVar13,1);
      if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                       (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
           (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
        auVar13 = SIMDExpandImmediate(0,0xe,0xf);
        auVar3._8_8_ = DAT_00256208;
        auVar3._0_8_ = DAT_00256200;
        auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar3,auVar14);
        uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        return param_1 + ((byte)uVar11 & 0xf) + uVar10 + 0x10;
      }
      uVar9 = uVar10 + 0x20;
      uVar6 = uVar10 + 0x40;
      uVar10 = uVar9;
    } while (uVar6 < uVar7);
  }
  uVar10 = uVar9;
  if ((uVar9 + 0x10 < uVar7) &&
     (uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)), uVar11 = CONCAT44(uVar5,uVar5),
     auVar14._8_8_ = uVar11, auVar14._0_8_ = uVar11,
     auVar13 = VectorCompareEqual(*(undefined1 (*) [16])(param_1 + uVar9),auVar14,1),
     uVar10 = uVar9 + 0x10,
     (((((((((((((((auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                  (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                 (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
               (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
              (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
             (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
            (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
           (auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
          (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
         (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
        (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
       (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
      (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
     (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
     (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0)) {
    auVar14 = SIMDExpandImmediate(0,0xe,0xf);
    auVar2._8_8_ = DAT_00256208;
    auVar2._0_8_ = DAT_00256200;
    auVar13 = VectorBitwiseSelect(auVar13,auVar2,auVar14);
    uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar9 = uVar9 + ((byte)uVar11 & 0xf);
LAB_00256068:
    return param_1 + uVar9;
  }
  uVar9 = uVar10;
  if ((uVar10 + 8 < uVar7) &&
     (uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)),
     uVar12 = VectorCompareEqual(*(undefined8 *)(param_1 + uVar10),CONCAT44(uVar5,uVar5),1),
     uVar9 = uVar10 + 8,
     (((((((uVar12 & 1) != 0 || (uVar12 & 0x100) != 0) || (uVar12 & 0x10000) != 0) ||
        (uVar12 & 0x1000000) != 0) || (uVar12 & 0x100000000) != 0) || (uVar12 & 0x10000000000) != 0)
     || (uVar12 & 0x1000000000000) != 0) || (uVar12 & 0x100000000000000) != 0)) {
    uVar11 = SIMDExpandImmediate(0,0xe,7);
    uVar11 = VectorBitwiseSelect(uVar12,DAT_00256210,uVar11);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    return param_1 + uVar10 + ((byte)uVar11 & 7);
  }
  if (uVar9 + 1 != uVar8) {
    do {
      if ((uint)*(byte *)(param_1 + uVar9) == (param_2 & 0xff)) goto LAB_00256068;
      uVar9 = uVar9 + 1;
    } while (uVar7 != uVar9);
  }
  return param_1 + uVar7;
}


// ---------------------------------------------------------
// Function: FUN_00256218 @ 00256218
// ---------------------------------------------------------

int FUN_00256218(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    while (*(char *)(param_1 + iVar1) != '\0') {
      iVar1 = iVar1 + 1;
      if (param_2 == iVar1) {
        return param_2;
      }
    }
  }
  return iVar1;
}


// ---------------------------------------------------------
// Function: FUN_00256260 @ 00256260
// ---------------------------------------------------------

void FUN_00256260(uint *param_1,int param_2,uint param_3,char *param_4,uint param_5)

{
  char cVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint local_428 [257];
  
  uVar10 = 0;
  if (param_5 <= param_3) {
    if (1 < param_5) {
      if (0x33 < param_3 && 4 < param_5) {
        iVar8 = 0;
        do {
          local_428[iVar8] = param_5;
          iVar8 = iVar8 + 1;
        } while (iVar8 != 0x100);
        iVar8 = 0;
        do {
          iVar6 = -iVar8;
          uVar10 = (param_5 - 1) + iVar8;
          iVar8 = iVar8 + -1;
          local_428[(byte)param_4[iVar6]] = uVar10;
        } while ((param_5 - 1) + iVar8 != 0);
        uVar10 = 0;
        do {
          uVar9 = FUN_00255a48(param_2 + uVar10,param_5,param_4,param_5);
          if ((uVar9 & 1) != 0) {
            *param_1 = uVar10;
            param_1[1] = 1;
            return;
          }
          uVar10 = local_428[*(byte *)(param_2 + uVar10 + param_5 + -1)] + uVar10;
        } while (uVar10 <= param_3 - param_5);
        *param_1 = 0;
        param_1[1] = 0;
        return;
      }
      do {
        uVar9 = FUN_00255a48(param_2 + uVar10,param_5,param_4,param_5);
        if ((uVar9 & 1) != 0) {
          *param_1 = uVar10;
          param_1[1] = 1;
          return;
        }
        uVar10 = uVar10 + 1;
      } while ((param_3 - param_5) + 1 != uVar10);
      *param_1 = 0;
      param_1[1] = 0;
      return;
    }
    if (param_5 == 0) {
      *param_1 = 0;
      param_1[1] = 1;
      return;
    }
    cVar1 = *param_4;
    uVar9 = 0;
    if (0x20 < param_3) {
      uVar5 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1));
      uVar11 = CONCAT44(uVar5,uVar5);
      auVar13._8_8_ = uVar11;
      auVar13._0_8_ = uVar11;
      do {
        auVar14 = VectorCompareEqual(*(undefined1 (*) [16])(param_2 + uVar10),auVar13,1);
        if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                         (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                        (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                       (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
          auVar13 = SIMDExpandImmediate(0,0xe,0xf);
          auVar4._8_8_ = DAT_00256848;
          auVar4._0_8_ = DAT_00256840;
          auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar4,auVar14);
          uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          *param_1 = ((byte)uVar11 & 0xf) + uVar10;
          param_1[1] = 1;
          return;
        }
        auVar14 = VectorCompareEqual(((undefined1 (*) [16])(param_2 + uVar10))[1],auVar13,1);
        if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                         (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                        (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                       (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
          auVar13 = SIMDExpandImmediate(0,0xe,0xf);
          auVar3._8_8_ = DAT_00256848;
          auVar3._0_8_ = DAT_00256840;
          auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar3,auVar14);
          uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
          *param_1 = ((byte)uVar11 & 0xf) + uVar10 + 0x10;
          param_1[1] = 1;
          return;
        }
        uVar9 = uVar10 + 0x20;
        uVar7 = uVar10 + 0x40;
        uVar10 = uVar9;
      } while (uVar7 < param_3);
    }
    uVar10 = uVar9;
    if ((uVar9 + 0x10 < param_3) &&
       (uVar5 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1)),
       uVar11 = CONCAT44(uVar5,uVar5), auVar14._8_8_ = uVar11, auVar14._0_8_ = uVar11,
       auVar13 = VectorCompareEqual(*(undefined1 (*) [16])(param_2 + uVar9),auVar14,1),
       uVar10 = uVar9 + 0x10,
       (((((((((((((((auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                    (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                   (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                  (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                 (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
               (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
              (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
             (auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
            (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
           (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
          (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
         (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
        (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
       (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
       (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0)) {
      auVar14 = SIMDExpandImmediate(0,0xe,0xf);
      auVar2._8_8_ = DAT_00256848;
      auVar2._0_8_ = DAT_00256840;
      auVar13 = VectorBitwiseSelect(auVar13,auVar2,auVar14);
      uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      *param_1 = uVar9 + ((byte)uVar11 & 0xf);
      param_1[1] = 1;
      return;
    }
    uVar9 = uVar10;
    if ((uVar10 + 8 < param_3) &&
       (uVar5 = CONCAT22(CONCAT11(cVar1,cVar1),CONCAT11(cVar1,cVar1)),
       uVar12 = VectorCompareEqual(*(undefined8 *)(param_2 + uVar10),CONCAT44(uVar5,uVar5),1),
       uVar9 = uVar10 + 8,
       (((((((uVar12 & 1) != 0 || (uVar12 & 0x100) != 0) || (uVar12 & 0x10000) != 0) ||
          (uVar12 & 0x1000000) != 0) || (uVar12 & 0x100000000) != 0) ||
        (uVar12 & 0x10000000000) != 0) || (uVar12 & 0x1000000000000) != 0) ||
       (uVar12 & 0x100000000000000) != 0)) {
      uVar11 = SIMDExpandImmediate(0,0xe,7);
      uVar11 = VectorBitwiseSelect(uVar12,DAT_00256850,uVar11);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
      *param_1 = uVar10 + ((byte)uVar11 & 7);
      param_1[1] = 1;
      return;
    }
    for (; param_3 != uVar9; uVar9 = uVar9 + 1) {
      if (*(char *)(param_2 + uVar9) == cVar1) {
        *param_1 = uVar9;
        param_1[1] = 1;
        return;
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00256858 @ 00256858
// ---------------------------------------------------------

uint FUN_00256858(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_18;
  byte local_14;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 + 1;
  } while (*(char *)(param_1 + iVar2) != '\0');
  iVar1 = 0;
  do {
    iVar3 = iVar1;
    iVar1 = iVar3 + 1;
  } while (*(char *)(param_2 + iVar3) != '\0');
  FUN_00256260(&local_18,param_1,iVar2,param_2,iVar3);
  uVar4 = local_14 & 1;
  if ((local_14 & 1) != 0) {
    uVar4 = param_1 + local_18;
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_002568c4 @ 002568c4
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x0025691c) */

int FUN_002568c4(int param_1,char param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    pcVar1 = (char *)(param_1 + iVar3);
    iVar3 = iVar3 + 1;
  } while (*pcVar1 != '\0');
  do {
    iVar2 = iVar3;
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = iVar2 + -1;
  } while (*(char *)(param_1 + -1 + iVar2) != param_2);
  if (iVar2 != 0) {
    iVar2 = param_1 + iVar2 + -1;
  }
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_00256930 @ 00256930
// ---------------------------------------------------------

int FUN_00256930(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  uVar7 = 0xffffffff;
  do {
    iVar8 = param_1 + uVar7;
    uVar7 = uVar7 + 1;
  } while (*(char *)(iVar8 + 1) != '\0');
  if (param_2 == 0) {
    return param_1 + uVar7;
  }
  if (uVar7 == 0) {
    return 0;
  }
  uVar9 = 0;
  uVar1 = (undefined1)param_2;
  if (0x20 < uVar7) {
    uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
    uVar11 = CONCAT44(uVar5,uVar5);
    auVar13._8_8_ = uVar11;
    auVar13._0_8_ = uVar11;
    uVar10 = 0;
    do {
      auVar14 = VectorCompareEqual(*(undefined1 (*) [16])(param_1 + uVar10),auVar13,1);
      if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                       (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
           (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
        auVar13 = SIMDExpandImmediate(0,0xe,0xf);
        auVar4._8_8_ = DAT_00256dc8;
        auVar4._0_8_ = DAT_00256dc0;
        auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar4,auVar14);
        uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar10 = ((byte)uVar11 & 0xf) + uVar10;
        goto LAB_00256d70;
      }
      auVar14 = VectorCompareEqual(((undefined1 (*) [16])(param_1 + uVar10))[1],auVar13,1);
      if ((((((((((((((((auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                       (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                      (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                     (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
                    (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
                   (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
                  (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
                 (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
                (auVar14 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
               (auVar14 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
              (auVar14 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
             (auVar14 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
            (auVar14 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
           (auVar14 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
          (auVar14 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) {
        auVar13 = SIMDExpandImmediate(0,0xe,0xf);
        auVar3._8_8_ = DAT_00256dc8;
        auVar3._0_8_ = DAT_00256dc0;
        auVar13 = VectorBitwiseInsertIfTrue(auVar13,auVar3,auVar14);
        uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
        return param_1 + ((byte)uVar11 & 0xf) + uVar10 + 0x10;
      }
      uVar9 = uVar10 + 0x20;
      uVar6 = uVar10 + 0x40;
      uVar10 = uVar9;
    } while (uVar6 < uVar7);
  }
  uVar6 = uVar9;
  if ((uVar9 + 0x10 < uVar7) &&
     (uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)), uVar11 = CONCAT44(uVar5,uVar5),
     auVar14._8_8_ = uVar11, auVar14._0_8_ = uVar11,
     auVar13 = VectorCompareEqual(*(undefined1 (*) [16])(param_1 + uVar9),auVar14,1),
     uVar6 = uVar9 + 0x10,
     (((((((((((((((auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0 ||
                  (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
                 (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
                (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
               (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
              (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
             (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
            (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0) ||
           (auVar13 & (undefined1  [16])0x1) != (undefined1  [16])0x0) ||
          (auVar13 & (undefined1  [16])0x100) != (undefined1  [16])0x0) ||
         (auVar13 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) ||
        (auVar13 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) ||
       (auVar13 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) ||
      (auVar13 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0) ||
     (auVar13 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0) ||
     (auVar13 & (undefined1  [16])0x100000000000000) != (undefined1  [16])0x0)) {
    auVar14 = SIMDExpandImmediate(0,0xe,0xf);
    auVar2._8_8_ = DAT_00256dc8;
    auVar2._0_8_ = DAT_00256dc0;
    auVar13 = VectorBitwiseSelect(auVar13,auVar2,auVar14);
    uVar11 = VectorPairwiseMin(auVar13._0_8_,auVar13._8_8_,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    return param_1 + uVar9 + ((byte)uVar11 & 0xf);
  }
  uVar10 = uVar6;
  if ((uVar6 + 8 < uVar7) &&
     (uVar5 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1)),
     uVar12 = VectorCompareEqual(*(undefined8 *)(param_1 + uVar6),CONCAT44(uVar5,uVar5),1),
     uVar10 = uVar6 + 8,
     (((((((uVar12 & 1) != 0 || (uVar12 & 0x100) != 0) || (uVar12 & 0x10000) != 0) ||
        (uVar12 & 0x1000000) != 0) || (uVar12 & 0x100000000) != 0) || (uVar12 & 0x10000000000) != 0)
     || (uVar12 & 0x1000000000000) != 0) || (uVar12 & 0x100000000000000) != 0)) {
    uVar11 = SIMDExpandImmediate(0,0xe,7);
    uVar11 = VectorBitwiseSelect(uVar12,DAT_00256dd0,uVar11);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    uVar11 = VectorPairwiseMin(uVar11,uVar11,1,1);
    return param_1 + uVar6 + ((byte)uVar11 & 7);
  }
  while( true ) {
    if (uVar10 == uVar7) {
      return 0;
    }
    if ((uint)*(byte *)(param_1 + uVar10) == (param_2 & 0xff)) break;
    uVar10 = uVar10 + 1;
  }
LAB_00256d70:
  return param_1 + uVar10;
}


// ---------------------------------------------------------
// Function: FUN_00256dd8 @ 00256dd8
// ---------------------------------------------------------

undefined4 FUN_00256dd8(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  
  if (param_1 == param_2) {
    return 0;
  }
  bVar4 = *param_2;
  bVar3 = *param_1;
  if (bVar3 == bVar4) {
    uVar2 = 0;
    do {
      if ((bVar3 == 0) || (param_3 <= uVar2)) {
        return 0;
      }
      bVar4 = param_2[uVar2 + 1];
      bVar3 = param_1[uVar2 + 1];
      uVar2 = uVar2 + 1;
    } while (bVar3 == bVar4);
    if (param_3 <= uVar2) {
      return 0;
    }
  }
  else if (param_3 == 0) {
    return 0;
  }
  uVar1 = 1;
  if (bVar3 < bVar4) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00256e64 @ 00256e64
// ---------------------------------------------------------

undefined4 FUN_00256e64(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  
  if (param_1 == param_2) {
    return 0;
  }
  bVar4 = *param_2;
  bVar3 = *param_1;
  if (bVar3 == bVar4) {
    iVar2 = -1;
    do {
      if (bVar3 == 0 || iVar2 == 0) {
        return 0;
      }
      bVar4 = param_2[-iVar2];
      bVar3 = param_1[-iVar2];
      iVar2 = iVar2 + -1;
    } while (bVar3 == bVar4);
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar1 = 1;
  if (bVar3 < bVar4) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00256ecc @ 00256ecc
// ---------------------------------------------------------

void FUN_00256ecc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_3 == 0) {
    return;
  }
  uVar5 = 0;
  while (*(char *)(param_2 + uVar5) != '\0') {
    uVar5 = uVar5 + 1;
    if (param_3 == uVar5) {
      uVar5 = 0;
      do {
        *(undefined1 *)(param_1 + uVar5) = *(undefined1 *)(param_2 + uVar5);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
      return;
    }
  }
  uVar4 = uVar5;
  if (param_3 < uVar5) {
    uVar4 = param_3;
  }
  if (uVar4 != 0) {
    uVar2 = 0;
    do {
      *(undefined1 *)(param_1 + uVar2) = *(undefined1 *)(param_2 + uVar2);
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
  }
  if (param_3 <= uVar5) {
    return;
  }
  iVar1 = param_3 - uVar5;
  puVar3 = (undefined1 *)(param_1 + uVar4);
  if (param_3 < uVar5) {
    iVar1 = 0;
  }
  do {
    *puVar3 = 0;
    iVar1 = iVar1 + -1;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00256f6c @ 00256f6c
// ---------------------------------------------------------

void FUN_00256f6c(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pcVar1 = (char *)(param_2 + uVar3);
    uVar3 = uVar3 + 1;
  } while (*pcVar1 != '\0');
  if (uVar3 == 0) {
    return;
  }
  uVar2 = 0;
  do {
    *(undefined1 *)(param_1 + uVar2) = *(undefined1 *)(param_2 + uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar3);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00256fac @ 00256fac
// ---------------------------------------------------------

char * FUN_00256fac(char *param_1,char param_2,int param_3)

{
  if (param_3 == 0) {
    return (char *)0x0;
  }
  do {
    if (*param_1 == param_2) {
      return param_1;
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return (char *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_00256ff4 @ 00256ff4
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_00256ff4(int param_1,uint param_2,uint param_3,code *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  bool bVar26;
  int local_314;
  uint local_30c;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f0;
  uint local_2ec;
  undefined1 *local_2dc;
  int local_2d0;
  uint local_2cc;
  undefined4 local_2c8;
  code *local_2c4;
  uint auStack_2c0 [3];
  byte abStack_2b4 [499];
  byte abStack_c1 [64];
  byte abStack_81 [93];
  
  local_2c8 = 0x259514;
  local_30c = param_2;
  if (param_2 != 0) {
    local_30c = LZCOUNT(param_2) ^ 0x1f;
  }
  iVar4 = -param_3;
  bVar3 = 1;
  local_314 = 0;
  uVar21 = 0;
  bVar2 = 1;
  bVar14 = 1;
  uVar24 = param_2;
  local_2d0 = param_1;
  local_2cc = param_3;
  local_2c4 = param_4;
  if (0x18 < param_2) goto LAB_00257168;
LAB_0025707c:
  if ((bVar14 & 1) == 0) {
    uVar22 = uVar21 + 1;
    if (uVar22 < uVar24) {
      if (param_3 == 0) {
        do {
          iVar9 = (*param_4)(param_1,param_1);
          if (iVar9 == -1 || iVar9 + 1 < 0 != SCARRY4(iVar9,1)) {
            do {
              iVar9 = (*param_4)(param_1,param_1);
            } while (iVar9 < 0);
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 != uVar24);
      }
      else {
        local_2dc = (undefined1 *)(param_3 * uVar22);
        iVar9 = param_3 * uVar21;
        do {
          uVar23 = uVar22;
          iVar5 = (*param_4)(uVar23 * param_3 + param_1,uVar21 * param_3 + param_1);
          uVar22 = param_3;
          iVar17 = param_1;
          iVar20 = iVar9;
          puVar19 = local_2dc;
          if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
            do {
              do {
                uVar22 = uVar22 - 1;
                uVar1 = *(undefined1 *)(iVar17 + (int)puVar19);
                *(undefined1 *)(iVar17 + (int)puVar19) = *(undefined1 *)(iVar17 + iVar20);
                *(undefined1 *)(iVar17 + iVar20) = uVar1;
                iVar17 = iVar17 + 1;
              } while (uVar22 != 0);
              iVar17 = uVar21 * param_3;
              uVar21 = uVar21 - 1;
              iVar5 = (*param_4)(iVar17 + param_1,uVar21 * param_3 + param_1);
              uVar22 = param_3;
              iVar17 = param_1;
              iVar20 = iVar20 - param_3;
              puVar19 = (undefined1 *)((int)puVar19 - param_3);
            } while (iVar5 < 0);
          }
          iVar9 = iVar9 + param_3;
          local_2dc = (undefined1 *)((int)local_2dc + param_3);
          uVar22 = uVar23 + 1;
          uVar21 = uVar23;
        } while (uVar23 + 1 != uVar24);
      }
    }
  }
  else {
    uVar22 = uVar21 + 1;
    if (uVar22 < uVar24) {
      uVar23 = uVar21;
      uVar13 = uVar22;
      uVar12 = uVar21;
      if (param_3 == 0) {
        do {
          while ((uVar16 = uVar23, uVar21 < uVar22 &&
                 (iVar9 = (*param_4)(param_1,param_1),
                 iVar9 == -1 || iVar9 + 1 < 0 != SCARRY4(iVar9,1)))) {
            uVar23 = uVar16 - 1;
            uVar22 = uVar16;
          }
          uVar22 = uVar13 + 1;
          uVar23 = uVar12 + 1;
          uVar13 = uVar22;
          uVar12 = uVar12 + 1;
        } while (uVar22 != uVar24);
      }
      else {
        puVar19 = (undefined1 *)(param_3 * uVar21 + param_1);
        puVar11 = (undefined1 *)(param_3 * uVar22 + param_1);
        local_2dc = puVar11;
        uVar23 = uVar22;
        puVar18 = puVar19;
joined_r0x0025801c:
        do {
          if (uVar21 < uVar22) {
            iVar9 = uVar22 * param_3;
            uVar22 = uVar22 - 1;
            iVar9 = (*param_4)(iVar9 + param_1,uVar22 * param_3 + param_1);
            puVar7 = puVar11;
            puVar10 = puVar19;
            uVar13 = param_3;
            if (iVar9 == -1 || iVar9 + 1 < 0 != SCARRY4(iVar9,1)) {
              do {
                uVar1 = *puVar7;
                uVar13 = uVar13 - 1;
                *puVar7 = *puVar10;
                *puVar10 = uVar1;
                puVar7 = puVar7 + 1;
                puVar10 = puVar10 + 1;
              } while (uVar13 != 0);
              puVar11 = puVar11 + iVar4;
              puVar19 = puVar19 + iVar4;
              goto joined_r0x0025801c;
            }
          }
          puVar19 = puVar18 + param_3;
          uVar22 = uVar23 + 1;
          puVar11 = local_2dc + param_3;
          local_2dc = puVar11;
          uVar23 = uVar22;
          puVar18 = puVar19;
        } while (uVar22 != uVar24);
      }
    }
  }
joined_r0x00258390:
  do {
    if (local_314 == 0) {
      return;
    }
    local_314 = local_314 + -1;
    iVar9 = local_314 * 0x10;
    local_30c = *(uint *)(abStack_2b4 + iVar9 + -4);
    bVar14 = abStack_2b4[iVar9];
    bVar2 = abStack_2b4[iVar9 + 1];
    uVar24 = auStack_2c0[local_314 * 4 + 1];
    bVar3 = abStack_2b4[iVar9 + 2];
    param_2 = uVar24 - auStack_2c0[local_314 * 4];
    uVar21 = auStack_2c0[local_314 * 4];
    while( true ) {
      if (param_2 < 0x19) goto LAB_0025707c;
LAB_00257168:
      if (local_30c == 0) break;
      if ((bVar2 & 1) == 0) {
        FUN_002587bc(uVar21,uVar24,&local_2d0);
        local_30c = local_30c - 1;
      }
      uVar22 = param_2 >> 2;
      iVar20 = uVar21 + (param_2 >> 2);
      iVar9 = uVar21 + uVar22 * 2;
      iVar17 = uVar22 * 3 + uVar21;
      if (param_2 < 0x32) {
        iVar20 = iVar20 * param_3;
        iVar5 = iVar9 * param_3;
        local_2f0 = 0;
      }
      else {
        puVar19 = (undefined1 *)(iVar20 * param_3 + param_1);
        puVar11 = (undefined1 *)((iVar20 + -1) * param_3 + param_1);
        uVar13 = (*param_4)(puVar19,puVar11);
        uVar23 = uVar13 >> 0x1f;
        if ((param_3 != 0) &&
           (puVar18 = puVar19, puVar7 = puVar11, uVar12 = param_3,
           uVar13 == 0xffffffff || (int)(uVar13 + 1) < 0 != SCARRY4(uVar13,1))) {
          do {
            uVar1 = *puVar18;
            uVar12 = uVar12 - 1;
            *puVar18 = *puVar7;
            *puVar7 = uVar1;
            puVar18 = puVar18 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar12 != 0);
          uVar23 = 1;
        }
        puVar18 = (undefined1 *)((iVar20 + 1) * param_3 + param_1);
        iVar5 = (*param_4)(puVar18,puVar19);
        uVar13 = param_3;
        if (iVar5 < 0) {
          puVar7 = puVar19;
          uVar12 = param_3;
          local_300 = uVar23 + 1;
          if (param_3 == 0) {
            iVar5 = (*param_4)(puVar19,puVar11);
            if (iVar5 < 0) {
              local_300 = uVar23 | 2;
            }
          }
          else {
            do {
              uVar1 = *puVar18;
              uVar12 = uVar12 - 1;
              *puVar18 = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              puVar18 = puVar18 + 1;
            } while (uVar12 != 0);
            iVar5 = (*param_4)(puVar19,puVar11);
            if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
              local_300 = uVar23 | 2;
              goto LAB_002572dc;
            }
          }
        }
        else {
          iVar5 = (*param_4)(puVar19,puVar11);
          local_300 = uVar23;
          if ((iVar5 < 0) && (local_300 = uVar23 + 1, param_3 != 0)) {
LAB_002572dc:
            do {
              uVar1 = *puVar19;
              uVar13 = uVar13 - 1;
              *puVar19 = *puVar11;
              *puVar11 = uVar1;
              puVar19 = puVar19 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar13 != 0);
          }
        }
        puVar11 = (undefined1 *)((iVar9 + -1) * param_3 + param_1);
        puVar19 = (undefined1 *)(iVar9 * param_3 + param_1);
        iVar5 = (*param_4)(puVar19,puVar11);
        if ((iVar5 < 0) &&
           (local_300 = local_300 + 1, puVar18 = puVar19, puVar7 = puVar11, uVar23 = param_3,
           param_3 != 0)) {
          do {
            uVar1 = *puVar18;
            uVar23 = uVar23 - 1;
            *puVar18 = *puVar7;
            *puVar7 = uVar1;
            puVar18 = puVar18 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar23 != 0);
        }
        puVar18 = (undefined1 *)((iVar9 + 1) * param_3 + param_1);
        iVar5 = (*param_4)(puVar18,puVar19);
        uVar23 = param_3;
        if (iVar5 < 0) {
          puVar7 = puVar19;
          uVar13 = param_3;
          uVar12 = local_300 + 1;
          if (param_3 == 0) {
            iVar5 = (*param_4)(puVar19,puVar11);
            if (iVar5 < 0) {
              uVar12 = local_300 + 2;
            }
          }
          else {
            do {
              uVar1 = *puVar18;
              uVar13 = uVar13 - 1;
              *puVar18 = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              puVar18 = puVar18 + 1;
            } while (uVar13 != 0);
            iVar5 = (*param_4)(puVar19,puVar11);
            if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
              uVar12 = local_300 + 2;
              goto LAB_00257438;
            }
          }
        }
        else {
          iVar5 = (*param_4)(puVar19,puVar11);
          uVar12 = local_300;
          if ((iVar5 < 0) && (uVar12 = local_300 + 1, param_3 != 0)) {
LAB_00257438:
            do {
              uVar1 = *puVar19;
              uVar23 = uVar23 - 1;
              *puVar19 = *puVar11;
              *puVar11 = uVar1;
              puVar19 = puVar19 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar23 != 0);
          }
        }
        puVar11 = (undefined1 *)(iVar17 * param_3 + param_1);
        puVar19 = (undefined1 *)((iVar17 + -1) * param_3 + param_1);
        iVar5 = (*param_4)(puVar11,puVar19);
        local_300 = uVar12;
        if ((iVar5 < 0) &&
           (puVar18 = puVar11, puVar7 = puVar19, uVar23 = param_3, local_300 = uVar12 + 1,
           param_3 != 0)) {
          do {
            uVar1 = *puVar18;
            uVar23 = uVar23 - 1;
            *puVar18 = *puVar7;
            *puVar7 = uVar1;
            puVar18 = puVar18 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar23 != 0);
        }
        iVar5 = iVar9 * param_3;
        puVar18 = (undefined1 *)((iVar17 + 1) * param_3 + param_1);
        iVar20 = iVar20 * param_3;
        iVar6 = (*param_4)(puVar18,puVar11);
        uVar23 = param_3;
        if (iVar6 < 0) {
          local_2f0 = local_300 + 1;
          puVar7 = puVar11;
          uVar13 = param_3;
          if (param_3 == 0) {
            iVar20 = (*param_4)(puVar11,puVar19);
            if (iVar20 < 0) {
              local_2f0 = local_300 + 2;
            }
            iVar20 = 0;
            iVar5 = 0;
          }
          else {
            do {
              uVar1 = *puVar18;
              uVar13 = uVar13 - 1;
              *puVar18 = *puVar7;
              *puVar7 = uVar1;
              puVar7 = puVar7 + 1;
              puVar18 = puVar18 + 1;
            } while (uVar13 != 0);
            iVar6 = (*param_4)(puVar11,puVar19);
            if (iVar6 == -1 || iVar6 + 1 < 0 != SCARRY4(iVar6,1)) {
              local_2f0 = local_300 + 2;
              goto LAB_002575a0;
            }
          }
        }
        else {
          iVar6 = (*param_4)(puVar11,puVar19);
          local_2f0 = local_300;
          if (iVar6 < 0) {
            local_2f0 = local_300 + 1;
            if (param_3 == 0) {
              iVar20 = 0;
              iVar5 = 0;
            }
            else {
LAB_002575a0:
              do {
                uVar1 = *puVar11;
                uVar23 = uVar23 - 1;
                *puVar11 = *puVar19;
                *puVar19 = uVar1;
                puVar19 = puVar19 + 1;
                puVar11 = puVar11 + 1;
              } while (uVar23 != 0);
            }
          }
        }
      }
      puVar19 = (undefined1 *)(param_1 + iVar5);
      puVar11 = (undefined1 *)(param_1 + iVar20);
      iVar20 = (*param_4)(puVar19,puVar11);
      if ((iVar20 < 0) &&
         (local_2f0 = local_2f0 + 1, puVar18 = puVar19, puVar7 = puVar11, uVar23 = param_3,
         param_3 != 0)) {
        do {
          uVar1 = *puVar18;
          uVar23 = uVar23 - 1;
          *puVar18 = *puVar7;
          *puVar7 = uVar1;
          puVar18 = puVar18 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar23 != 0);
      }
      puVar18 = (undefined1 *)(iVar17 * param_3 + param_1);
      iVar17 = (*param_4)(puVar18,puVar19);
      uVar23 = param_3;
      if (iVar17 < 0) {
        uVar13 = local_2f0 + 1;
        puVar7 = puVar19;
        uVar12 = param_3;
        if (param_3 != 0) {
          do {
            uVar1 = *puVar18;
            uVar12 = uVar12 - 1;
            *puVar18 = *puVar7;
            *puVar7 = uVar1;
            puVar7 = puVar7 + 1;
            puVar18 = puVar18 + 1;
          } while (uVar12 != 0);
          iVar17 = (*param_4)(puVar19,puVar11);
          if (iVar17 == -1 || iVar17 + 1 < 0 != SCARRY4(iVar17,1)) {
            uVar13 = local_2f0 + 2;
            goto LAB_00257724;
          }
          goto joined_r0x00257740;
        }
        iVar17 = (*param_4)(puVar19,puVar11);
        if (iVar17 < 0) {
          uVar13 = local_2f0 + 2;
        }
        if (uVar13 != 0) goto LAB_00257744;
LAB_002577fc:
        if (((bVar2 & bVar3 & 1) != 0) &&
           (uVar22 = FUN_00258524(uVar21,uVar24,&local_2d0), (uVar22 & 1) != 0))
        goto joined_r0x00258390;
      }
      else {
        iVar17 = (*param_4)(puVar19,puVar11);
        uVar13 = local_2f0;
        if ((iVar17 < 0) && (uVar13 = local_2f0 + 1, param_3 != 0)) {
LAB_00257724:
          do {
            uVar1 = *puVar19;
            uVar23 = uVar23 - 1;
            *puVar19 = *puVar11;
            *puVar11 = uVar1;
            puVar19 = puVar19 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar23 != 0);
        }
joined_r0x00257740:
        if (uVar13 == 0) goto LAB_002577fc;
LAB_00257744:
        if (uVar13 == 0xc) {
          uVar23 = uVar24 - 1;
          if (param_3 != 0) {
            puVar11 = (undefined1 *)(param_3 * uVar23 + param_1);
            puVar19 = (undefined1 *)(param_3 * uVar21 + param_1);
            uVar13 = param_3;
            puVar18 = puVar19;
            uVar12 = uVar21;
            puVar7 = puVar11;
            uVar16 = uVar23;
            do {
              do {
                uVar1 = *puVar19;
                uVar13 = uVar13 - 1;
                *puVar19 = *puVar11;
                *puVar11 = uVar1;
                puVar19 = puVar19 + 1;
                puVar11 = puVar11 + 1;
              } while (uVar13 != 0);
              uVar16 = uVar16 - 1;
              uVar12 = uVar12 + 1;
              puVar19 = puVar18 + param_3;
              puVar11 = puVar7 + iVar4;
              uVar13 = param_3;
              puVar18 = puVar19;
              puVar7 = puVar11;
            } while (uVar12 < uVar16);
          }
          iVar9 = uVar23 + uVar22 * -2;
          goto LAB_002577fc;
        }
      }
      if (uVar21 == 0) {
LAB_00257958:
        puVar19 = (undefined1 *)(uVar21 * param_3 + param_1);
        if (param_3 != 0) {
          puVar11 = (undefined1 *)(param_1 + iVar9 * param_3);
          puVar18 = puVar19;
          uVar22 = param_3;
          do {
            uVar1 = *puVar18;
            uVar22 = uVar22 - 1;
            *puVar18 = *puVar11;
            *puVar11 = uVar1;
            puVar11 = puVar11 + 1;
            puVar18 = puVar18 + 1;
          } while (uVar22 != 0);
        }
        iVar5 = uVar21 * param_3;
        iVar17 = 1;
        iVar20 = 1;
        local_2ec = uVar24 - 1;
        iVar9 = param_1;
        do {
          if ((uVar21 - uVar24) + iVar20 == 0) goto joined_r0x00257a5c;
          iVar6 = (*param_4)(iVar9 + param_3 * (uVar21 + 1),puVar19);
          iVar17 = iVar17 + -1;
          iVar20 = iVar20 + 1;
          iVar9 = iVar9 + param_3;
        } while (iVar6 < 0);
        uVar22 = uVar21 - iVar17;
        if (uVar22 < local_2ec) {
          iVar17 = param_3 * local_2ec + param_1;
          do {
            iVar6 = (*param_4)(iVar17,puVar19);
            if (iVar6 < 0) break;
            local_2ec = local_2ec - 1;
            iVar17 = iVar17 + iVar4;
          } while (uVar22 < local_2ec);
        }
        if (uVar22 < local_2ec) {
          if (param_3 != 0) {
            puVar11 = (undefined1 *)(local_2ec * param_3 + param_1);
            uVar22 = param_3;
            do {
              uVar1 = *(undefined1 *)(iVar9 + iVar5);
              uVar22 = uVar22 - 1;
              *(undefined1 *)(iVar9 + iVar5) = *puVar11;
              iVar5 = iVar5 + 1;
              *puVar11 = uVar1;
              puVar11 = puVar11 + 1;
            } while (uVar22 != 0);
          }
          local_2ec = local_2ec - 1;
          local_2f8 = uVar21 + iVar20;
          if (local_2f8 <= local_2ec) {
            uVar23 = 0;
            uVar13 = 0;
            local_2fc = 0;
            local_300 = 0;
            uVar22 = local_2f8;
            local_2dc = (undefined1 *)local_2ec;
            do {
              uVar16 = local_2ec;
              uVar12 = (uVar16 - local_2f8) + 1;
              if (uVar23 == 0) {
                uVar8 = 0x40;
                uVar23 = uVar12 >> (uint)(uVar13 == 0);
                if (uVar23 < 0x40) {
                  uVar8 = uVar12 >> (uint)(uVar13 == 0);
                }
                uVar12 = uVar12 - uVar8;
                if (0x3f < uVar12) {
                  uVar12 = 0x40;
                }
                if (uVar13 != 0) {
                  uVar12 = 0;
                }
                if (uVar23 != 0) {
                  iVar9 = param_3 * local_2f8 + param_1;
                  uVar23 = 0;
                  uVar15 = 0;
                  do {
                    abStack_c1[uVar23 + 1] = (byte)uVar15;
                    iVar17 = (*param_4)(iVar9,puVar19);
                    iVar9 = iVar9 + param_3;
                    if (iVar17 != -1 && iVar17 + 1 < 0 == SCARRY4(iVar17,1)) {
                      uVar23 = uVar23 + 1;
                    }
                    uVar15 = uVar15 + 1;
                    uVar25 = uVar8;
                  } while (uVar8 != uVar15);
                  goto LAB_00257d2c;
                }
                uVar23 = 0;
                uVar8 = 0x40;
                if (uVar12 != 0) goto LAB_00257d3c;
LAB_00257e1c:
                uVar25 = 0;
              }
              else {
                uVar8 = 0x40;
                if (0x3f < uVar12) {
                  uVar12 = 0x40;
                }
                uVar25 = 0;
                if (uVar13 == 0) {
LAB_00257d2c:
                  local_2f8 = uVar25 + local_2f8;
                  if (uVar12 == 0) goto LAB_00257e1c;
LAB_00257d3c:
                  uVar15 = 0;
                  iVar9 = param_3 * uVar16 + param_1;
                  do {
                    abStack_81[uVar13 + 1] = (byte)uVar15;
                    uVar8 = (*param_4)(iVar9,puVar19);
                    uVar15 = uVar15 + 1;
                    uVar13 = uVar13 - ((int)uVar8 >> 0x1f);
                    iVar9 = iVar9 + iVar4;
                    uVar25 = uVar12;
                  } while (uVar12 != uVar15);
                }
              }
              uVar12 = uVar13;
              if (uVar23 < uVar13) {
                uVar12 = uVar23;
              }
              if (uVar12 != 0) {
                uVar8 = param_3;
              }
              if (uVar12 != 0 && uVar8 != 0) {
                uVar8 = 0;
                do {
                  uVar15 = param_3;
                  puVar11 = (undefined1 *)
                            ((uVar22 + abStack_c1[uVar8 + local_2fc + 1]) * param_3 + param_1);
                  puVar18 = (undefined1 *)
                            (((int)local_2dc - (uint)abStack_81[uVar8 + local_300 + 1]) * param_3 +
                            param_1);
                  do {
                    uVar1 = *puVar11;
                    uVar15 = uVar15 - 1;
                    *puVar11 = *puVar18;
                    *puVar18 = uVar1;
                    puVar11 = puVar11 + 1;
                    puVar18 = puVar18 + 1;
                  } while (uVar15 != 0);
                  uVar8 = uVar8 + 1;
                } while (uVar8 != uVar12);
              }
              uVar13 = uVar13 - uVar12;
              iVar9 = uVar12 + local_300;
              local_2ec = uVar16 - uVar25;
              local_300 = iVar9;
              if (uVar13 == 0) {
                local_2dc = (undefined1 *)local_2ec;
                local_300 = 0;
              }
              uVar23 = uVar23 - uVar12;
              if (uVar23 == 0) {
                uVar22 = local_2f8;
              }
              uVar12 = uVar12 + local_2fc;
              local_2fc = uVar23;
              if (uVar23 != 0) {
                local_2fc = uVar12;
              }
            } while (local_2f8 <= local_2ec);
            if (uVar23 != 0) {
              if (param_3 == 0) {
                local_2ec = local_2ec - uVar23;
              }
              else {
                puVar11 = (undefined1 *)(param_3 * (uVar16 - uVar25) + param_1);
                do {
                  uVar23 = uVar23 - 1;
                  puVar18 = puVar11;
                  puVar7 = (undefined1 *)
                           ((uVar22 + abStack_c1[uVar23 + uVar12 + 1]) * param_3 + param_1);
                  uVar16 = param_3;
                  do {
                    uVar1 = *puVar7;
                    uVar16 = uVar16 - 1;
                    *puVar7 = *puVar18;
                    *puVar18 = uVar1;
                    puVar18 = puVar18 + 1;
                    puVar7 = puVar7 + 1;
                  } while (uVar16 != 0);
                  local_2ec = local_2ec - 1;
                  puVar11 = puVar11 + iVar4;
                } while (uVar23 != 0);
              }
              local_2f8 = local_2ec + 1;
            }
            if (uVar13 != 0) {
              puVar11 = (undefined1 *)(param_3 * local_2f8 + param_1);
              do {
                local_2ec = local_2f8;
                uVar13 = uVar13 - 1;
                if (param_3 != 0) {
                  puVar18 = (undefined1 *)
                            (((int)local_2dc - (uint)abStack_81[uVar13 + iVar9 + 1]) * param_3 +
                            param_1);
                  puVar7 = puVar11;
                  uVar22 = param_3;
                  do {
                    uVar1 = *puVar18;
                    uVar22 = uVar22 - 1;
                    *puVar18 = *puVar7;
                    *puVar7 = uVar1;
                    puVar18 = puVar18 + 1;
                    puVar7 = puVar7 + 1;
                  } while (uVar22 != 0);
                }
                puVar11 = puVar11 + param_3;
                local_2f8 = local_2ec + 1;
              } while (uVar13 != 0);
            }
          }
          bVar3 = 0;
          if (param_3 != 0) {
            puVar11 = (undefined1 *)(param_1 + local_2ec * param_3);
            uVar22 = param_3;
            do {
              uVar1 = *puVar11;
              uVar22 = uVar22 - 1;
              *puVar11 = *puVar19;
              *puVar19 = uVar1;
              puVar11 = puVar11 + 1;
              puVar19 = puVar19 + 1;
            } while (uVar22 != 0);
          }
        }
        else {
joined_r0x00257a5c:
          bVar3 = 1;
          if (param_3 != 0) {
            bVar3 = 1;
            puVar11 = (undefined1 *)(local_2ec * param_3 + param_1);
            uVar22 = param_3;
            do {
              uVar1 = *puVar11;
              uVar22 = uVar22 - 1;
              *puVar11 = *puVar19;
              *puVar19 = uVar1;
              puVar11 = puVar11 + 1;
              puVar19 = puVar19 + 1;
            } while (uVar22 != 0);
          }
        }
        uVar13 = local_2ec + 1;
        bVar26 = uVar24 - uVar13 <= local_2ec - uVar21;
        uVar23 = local_2ec;
        uVar22 = uVar21;
        if (!bVar26) {
          uVar23 = uVar24;
          uVar22 = uVar13;
        }
        auStack_2c0[local_314 * 4] = uVar22;
        iVar9 = local_314 * 0x10;
        uVar22 = uVar24 - uVar13;
        if (!bVar26) {
          uVar13 = uVar21;
          uVar22 = local_2ec - uVar21;
        }
        abStack_2b4[iVar9 + 2] = bVar3;
        if (!bVar26) {
          uVar24 = local_2ec;
        }
        auStack_2c0[local_314 * 4 + 1] = uVar23;
        *(uint *)(abStack_2b4 + iVar9 + -4) = local_30c;
        abStack_2b4[iVar9] = bVar26 & bVar14;
        bVar14 = !bVar26 & bVar14;
        abStack_2b4[iVar9 + 1] = param_2 >> 3 <= uVar22;
        bVar2 = 1;
        local_314 = local_314 + 1;
      }
      else {
        iVar20 = iVar9 * param_3 + param_1;
        iVar17 = (*param_4)((uVar21 - 1) * param_3 + param_1,iVar20);
        if (iVar17 < 0) goto LAB_00257958;
        iVar9 = uVar21 * param_3 + param_1;
        uVar22 = uVar24;
        if (param_3 == 0) {
          do {
            uVar22 = uVar22 - 1;
            uVar23 = uVar22;
            if (uVar22 < uVar21) {
              uVar23 = uVar21;
            }
            do {
              uVar12 = uVar21;
              if (uVar23 == uVar12) {
                uVar13 = uVar23 + 1;
                goto LAB_0025715c;
              }
              iVar17 = (*param_4)(iVar9,param_1);
              uVar13 = uVar12 + 1;
              uVar21 = uVar13;
            } while (iVar17 != -1 && iVar17 + 1 < 0 == SCARRY4(iVar17,1));
            while( true ) {
              if (uVar22 <= uVar12) goto LAB_0025715c;
              iVar17 = (*param_4)(iVar9,param_1);
              if (iVar17 != -1 && iVar17 + 1 < 0 == SCARRY4(iVar17,1)) break;
              uVar22 = uVar22 - 1;
            }
          } while( true );
        }
        uVar22 = 0;
        do {
          uVar1 = *(undefined1 *)(iVar9 + uVar22);
          *(undefined1 *)(iVar9 + uVar22) = *(undefined1 *)(iVar20 + uVar22);
          *(undefined1 *)(iVar20 + uVar22) = uVar1;
          uVar22 = uVar22 + 1;
          uVar23 = uVar24;
        } while (param_3 != uVar22);
        while( true ) {
          uVar23 = uVar23 - 1;
          uVar22 = uVar21;
          iVar17 = param_1;
          uVar12 = uVar23;
          if (uVar23 < uVar21) {
            uVar12 = uVar21;
          }
          do {
            uVar13 = uVar22;
            if (uVar12 == uVar13) goto LAB_00257940;
            iVar20 = (*param_4)(iVar9,iVar17 + param_3 * (uVar21 + 1));
            iVar17 = iVar17 + param_3;
            uVar22 = uVar13 + 1;
          } while (iVar20 != -1 && iVar20 + 1 < 0 == SCARRY4(iVar20,1));
          if (uVar23 <= uVar13) break;
          iVar20 = param_3 * uVar23 + param_1;
          while (iVar5 = (*param_4)(iVar9,iVar20), iVar5 < 0) {
            uVar23 = uVar23 - 1;
            iVar20 = iVar20 + iVar4;
            if (uVar23 <= uVar13) goto LAB_00257940;
          }
          uVar22 = 0;
          iVar17 = param_3 * uVar21 + iVar17;
          do {
            uVar1 = *(undefined1 *)(iVar17 + uVar22);
            *(undefined1 *)(iVar17 + uVar22) = *(undefined1 *)(iVar20 + uVar22);
            *(undefined1 *)(iVar20 + uVar22) = uVar1;
            uVar22 = uVar22 + 1;
            uVar21 = uVar13 + 1;
          } while (param_3 != uVar22);
        }
LAB_00257940:
        uVar13 = uVar13 + 1;
      }
LAB_0025715c:
      param_2 = uVar24 - uVar13;
      uVar21 = uVar13;
    }
    uVar22 = uVar21 + (param_2 >> 1);
    do {
      uVar22 = uVar22 - 1;
      iVar9 = uVar22 - uVar21;
      if (-1 < iVar9) {
        uVar23 = uVar22;
        if (param_3 == 0) {
          while( true ) {
            iVar9 = uVar21 + iVar9 * 2;
            uVar23 = iVar9 + 1;
            if (uVar24 <= uVar23) break;
            uVar13 = iVar9 + 2;
            if ((uVar13 < uVar24) && (iVar9 = (*param_4)(param_1,param_1), iVar9 < 0)) {
              uVar23 = uVar13;
            }
            iVar9 = (*param_4)(param_1,param_1);
            if ((iVar9 < 0) || (iVar9 = uVar23 - uVar21, iVar9 < 0)) break;
          }
        }
        else {
          do {
            iVar9 = uVar21 + iVar9 * 2;
            uVar13 = iVar9 + 1;
            if (uVar24 <= uVar13) break;
            uVar12 = iVar9 + 2;
            if ((uVar12 < uVar24) &&
               (iVar9 = (*param_4)(uVar13 * param_3 + param_1,uVar12 * param_3 + param_1), iVar9 < 0
               )) {
              uVar13 = uVar12;
            }
            puVar19 = (undefined1 *)(uVar13 * param_3 + param_1);
            puVar11 = (undefined1 *)(uVar23 * param_3 + param_1);
            iVar9 = (*param_4)(puVar19,puVar11);
            uVar23 = param_3;
            if (iVar9 < 0) break;
            do {
              uVar1 = *puVar19;
              uVar23 = uVar23 - 1;
              *puVar19 = *puVar11;
              *puVar11 = uVar1;
              puVar19 = puVar19 + 1;
              puVar11 = puVar11 + 1;
            } while (uVar23 != 0);
            iVar9 = uVar13 - uVar21;
            uVar23 = uVar13;
          } while (iVar9 != -1 && iVar9 + 1 < 0 == SCARRY4(iVar9,1));
        }
      }
    } while (uVar21 < uVar22);
    if (param_3 == 0) {
      do {
        uVar24 = uVar24 - 1;
        iVar9 = 0;
        while( true ) {
          iVar9 = uVar21 + iVar9 * 2;
          uVar22 = iVar9 + 1;
          if (uVar24 <= uVar22) break;
          uVar23 = iVar9 + 2;
          if ((uVar23 < uVar24) && (iVar9 = (*param_4)(param_1,param_1), iVar9 < 0)) {
            uVar22 = uVar23;
          }
          iVar9 = (*param_4)(param_1,param_1);
          if ((iVar9 < 0) ||
             (iVar9 = uVar22 - uVar21, iVar9 == -1 || iVar9 + 1 < 0 != SCARRY4(iVar9,1))) break;
        }
      } while (uVar21 < uVar24);
    }
    else {
      iVar9 = uVar21 * param_3 + param_1;
      iVar17 = param_3 * (uVar24 - 1) + param_1;
      do {
        uVar24 = uVar24 - 1;
        uVar22 = 0;
        do {
          uVar1 = *(undefined1 *)(iVar9 + uVar22);
          *(undefined1 *)(iVar9 + uVar22) = *(undefined1 *)(iVar17 + uVar22);
          *(undefined1 *)(iVar17 + uVar22) = uVar1;
          uVar22 = uVar22 + 1;
        } while (param_3 != uVar22);
        iVar20 = 0;
        uVar22 = uVar21;
        do {
          iVar20 = uVar21 + iVar20 * 2;
          uVar23 = iVar20 + 1;
          if (uVar24 <= uVar23) break;
          uVar13 = iVar20 + 2;
          if ((uVar13 < uVar24) &&
             (iVar20 = (*param_4)(uVar23 * param_3 + param_1,uVar13 * param_3 + param_1), iVar20 < 0
             )) {
            uVar23 = uVar13;
          }
          puVar19 = (undefined1 *)(uVar23 * param_3 + param_1);
          puVar11 = (undefined1 *)(uVar22 * param_3 + param_1);
          iVar20 = (*param_4)(puVar19,puVar11);
          uVar22 = param_3;
          if (iVar20 < 0) break;
          do {
            uVar1 = *puVar19;
            uVar22 = uVar22 - 1;
            *puVar19 = *puVar11;
            *puVar11 = uVar1;
            puVar19 = puVar19 + 1;
            puVar11 = puVar11 + 1;
          } while (uVar22 != 0);
          iVar20 = uVar23 - uVar21;
          uVar22 = uVar23;
        } while (iVar20 != -1 && iVar20 + 1 < 0 == SCARRY4(iVar20,1));
        iVar17 = iVar17 + iVar4;
      } while (uVar21 < uVar24);
    }
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00258514 @ 00258514
// ---------------------------------------------------------

void FUN_00258514(undefined4 param_1,undefined4 param_2,code *UNRECOVERED_JUMPTABLE)

{
                    /* WARNING: Could not recover jumptable at 0x00258520. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00258524 @ 00258524
// ---------------------------------------------------------

bool FUN_00258524(uint param_1,uint param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined1 *puVar17;
  int iVar18;
  uint uVar19;
  bool bVar20;
  undefined1 *local_30;
  
  pcVar5 = (code *)param_3[2];
  uVar12 = param_1 + 1;
  iVar6 = param_3[3];
  iVar15 = *param_3;
  iVar18 = param_3[1];
  if (param_2 - param_1 < 0x32) {
    uVar19 = uVar12;
    if (uVar12 < param_2) {
      iVar14 = iVar18 * uVar12;
      do {
        iVar7 = (*pcVar5)(iVar15 + iVar14,iVar15 + iVar18 * param_1,iVar6);
        uVar19 = uVar12;
        if (iVar7 < 0) break;
        uVar12 = uVar12 + 1;
        iVar15 = iVar15 + iVar18;
        uVar19 = param_2;
      } while (param_2 != uVar12);
    }
    bVar4 = uVar19 == param_2;
  }
  else {
    iVar14 = 0;
    do {
      if (uVar12 < param_2) {
        iVar8 = uVar12 - 1;
        iVar16 = iVar18 * uVar12;
        iVar7 = iVar15;
        while (iVar9 = (*pcVar5)(iVar7 + iVar16,iVar7 + iVar18 * iVar8,iVar6), -1 < iVar9) {
          uVar12 = uVar12 + 1;
          iVar7 = iVar7 + iVar18;
          if (param_2 == uVar12) {
            return true;
          }
        }
      }
      bVar4 = param_2 == uVar12;
      if (param_2 == uVar12) {
        return bVar4;
      }
      uVar19 = uVar12 - 1;
      local_30 = (undefined1 *)(uVar12 * iVar18 + iVar15);
      puVar17 = (undefined1 *)(uVar19 * iVar18 + iVar15);
      puVar13 = local_30;
      puVar2 = puVar17;
      for (iVar7 = iVar18; iVar7 != 0; iVar7 = iVar7 + -1) {
        uVar1 = *puVar13;
        *puVar13 = *puVar2;
        *puVar2 = uVar1;
        puVar13 = puVar13 + 1;
        puVar2 = puVar2 + 1;
      }
      uVar10 = uVar12 - param_1;
      bVar20 = uVar10 == 2;
      uVar11 = uVar10;
      if (1 < uVar10) {
        bVar20 = uVar19 == param_1;
        uVar11 = param_1;
      }
      if ((1 < uVar10 && uVar11 <= uVar19) && !bVar20) {
        puVar13 = (undefined1 *)(iVar18 * (uVar12 - 2) + iVar15);
        do {
          iVar7 = uVar19 * iVar18;
          uVar19 = uVar19 - 1;
          iVar8 = (*pcVar5)(iVar7 + iVar15,uVar19 * iVar18 + iVar15,iVar6);
          iVar7 = iVar18;
          puVar2 = puVar13;
          puVar3 = puVar17;
          if (iVar8 != -1 && iVar8 + 1 < 0 == SCARRY4(iVar8,1)) break;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            uVar1 = *puVar3;
            *puVar3 = *puVar2;
            *puVar2 = uVar1;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          puVar17 = puVar17 + -iVar18;
          puVar13 = puVar13 + -iVar18;
        } while (param_1 < uVar19);
      }
      if ((1 < param_2 - uVar12) && (uVar19 = uVar12 + 1, uVar19 < param_2)) {
        puVar13 = (undefined1 *)(iVar18 * uVar19 + iVar15);
        uVar11 = uVar12;
        do {
          uVar10 = uVar19;
          iVar8 = (*pcVar5)(uVar10 * iVar18 + iVar15,uVar11 * iVar18 + iVar15,iVar6);
          iVar7 = iVar18;
          puVar2 = puVar13;
          puVar17 = local_30;
          if (iVar8 != -1 && iVar8 + 1 < 0 == SCARRY4(iVar8,1)) break;
          for (; iVar7 != 0; iVar7 = iVar7 + -1) {
            uVar1 = *puVar2;
            *puVar2 = *puVar17;
            *puVar17 = uVar1;
            puVar2 = puVar2 + 1;
            puVar17 = puVar17 + 1;
          }
          puVar13 = puVar13 + iVar18;
          local_30 = local_30 + iVar18;
          uVar19 = uVar10 + 1;
          uVar11 = uVar10;
        } while (uVar10 + 1 != param_2);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != 5);
  }
  return bVar4;
}


// ---------------------------------------------------------
// Function: FUN_002587bc @ 002587bc
// ---------------------------------------------------------

void FUN_002587bc(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int local_38 [5];
  
  uVar16 = param_2 - param_1;
  if (7 < uVar16) {
    uVar3 = (uVar16 >> 1 & 0xfffffffe) + param_1;
    uVar18 = uVar3 - 1;
    if (uVar18 <= uVar3 + 1) {
      iVar4 = *param_3;
      iVar17 = param_3[1];
      uVar8 = 0;
      local_38[0] = 1;
      iVar5 = LZCOUNT(uVar16 - 1) + 0x20;
      if (-(uint)(uVar16 == 0) != 0) {
        iVar5 = LZCOUNT(-(uint)(uVar16 == 0));
      }
      local_38[3] = 0;
      local_38[2] = 0;
      local_38[1] = 0;
      iVar13 = *(int *)((int)local_38 - (0x40U - iVar5 >> 3 & 0xc));
      if (iVar17 != 0) {
        puVar10 = (undefined1 *)(iVar17 * uVar18 + iVar4);
        uVar7 = uVar16;
        do {
          uVar6 = uVar7 ^ uVar7 << 0xd;
          uVar8 = (uVar8 << 0xd | uVar7 >> 0x13) ^ uVar8;
          uVar9 = uVar8 ^ uVar8 >> 7;
          uVar6 = (uVar6 >> 7 | uVar8 << 0x19) ^ uVar6;
          uVar7 = uVar6 ^ uVar6 << 0x11;
          uVar8 = uVar7 & (iVar13 << (0x40U - iVar5 & 0x1f)) - 1U;
          iVar14 = param_1 + uVar8;
          if (uVar16 <= uVar8) {
            iVar14 = iVar14 - uVar16;
          }
          uVar8 = (uVar9 << 0x11 | uVar6 >> 0xf) ^ uVar9;
          iVar11 = iVar17;
          puVar12 = puVar10;
          puVar15 = (undefined1 *)(iVar14 * iVar17 + iVar4);
          do {
            uVar2 = *puVar12;
            iVar11 = iVar11 + -1;
            *puVar12 = *puVar15;
            *puVar15 = uVar2;
            puVar12 = puVar12 + 1;
            puVar15 = puVar15 + 1;
          } while (iVar11 != 0);
          puVar10 = puVar10 + iVar17;
          bVar1 = uVar18 <= uVar3;
          uVar18 = uVar18 + 1;
        } while (bVar1);
      }
    }
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00258904 @ 00258904
// ---------------------------------------------------------

undefined8 FUN_00258904(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  bool bVar14;
  
  if ((0x24 < param_3) || (param_3 == 1)) {
    if (param_2 != (int *)0x0) {
      *param_2 = param_1;
    }
    puVar4 = (undefined4 *)FUN_00248774();
    *puVar4 = 0x16;
    return 0;
  }
  for (pbVar6 = (byte *)(param_1 + 1);
      (uVar10 = (uint)pbVar6[-1], uVar10 - 9 < 5 || (uVar10 == 0x20)); pbVar6 = pbVar6 + 1) {
  }
  if (uVar10 == 0x2b) {
    bVar2 = false;
    bVar1 = *pbVar6;
joined_r0x002589f0:
    uVar10 = (uint)bVar1;
  }
  else {
    if (uVar10 == 0x2d) {
      bVar2 = true;
      bVar1 = *pbVar6;
      goto joined_r0x002589f0;
    }
    pbVar6 = pbVar6 + -1;
    bVar2 = false;
  }
  uVar7 = uVar10 - 0x30;
  pbVar3 = pbVar6;
  if ((uVar7 & 0xff) == 0) {
    uVar10 = param_3;
    if ((param_3 & 0xffffffef) == 0) {
      uVar10 = (uint)pbVar6[1];
      if (uVar10 - 0x41 < 0x1a) {
        uVar10 = uVar10 | 0x20;
      }
      if (uVar10 == 0x78) {
        uVar7 = (uint)pbVar6[2];
        bVar14 = uVar7 - 0x30 < 10;
        if (!bVar14) {
          uVar7 = (uVar7 & 0xdf) - 0x41;
        }
        pbVar3 = pbVar6 + 2;
        uVar10 = 0x10;
        if (bVar14 || uVar7 < 6) goto LAB_00258a34;
      }
      pbVar3 = pbVar6;
      uVar10 = param_3;
      if (param_3 == 0) {
        uVar10 = 8;
      }
    }
    goto LAB_00258a34;
  }
  if (param_3 == 0) {
    param_3 = 10;
  }
  if ((uVar7 & 0xff) < 10) {
LAB_00258a1c:
    if ((param_3 & 0xff) <= (uVar7 & 0xff)) {
LAB_00258b58:
      if (param_2 != (int *)0x0) {
        *param_2 = param_1;
      }
      return 0;
    }
  }
  else {
    if ((uVar10 - 0x41 & 0xff) < 0x1a) {
      uVar7 = uVar10 - 0x37;
      goto LAB_00258a1c;
    }
    if ((0x19 < (uVar10 - 0x61 & 0xff)) || ((param_3 & 0xff) <= (uVar10 - 0x57 & 0xff)))
    goto LAB_00258b58;
  }
  uVar10 = param_3 & 0x3f;
LAB_00258a34:
  uVar11 = 0;
  uVar7 = 0;
  do {
    bVar1 = *pbVar3;
    bVar13 = bVar1 - 0x30;
    if (9 < (byte)(bVar1 - 0x30)) {
      if ((byte)(bVar1 + 0xbf) < 0x1a) {
        bVar13 = bVar1 - 0x37;
      }
      else {
        if (0x19 < (byte)(bVar1 + 0x9f)) goto LAB_00258ad8;
        bVar13 = bVar1 + 0xa9;
      }
    }
    uVar5 = (uint)bVar13;
    if ((uVar10 & 0x3f) <= uVar5) {
LAB_00258ad8:
      if (param_2 != (int *)0x0) {
        *param_2 = (int)pbVar3;
      }
      uVar5 = -(uVar7 + (uVar11 != 0));
      uVar10 = -uVar11;
      if (!bVar2) {
        uVar5 = uVar7;
        uVar10 = uVar11;
      }
      return CONCAT44(uVar5,uVar10);
    }
    uVar12 = (uint)((ulonglong)uVar10 * (ulonglong)uVar11);
    uVar11 = (uint)((ulonglong)uVar10 * (ulonglong)uVar11 >> 0x20);
    uVar8 = (uint)((ulonglong)uVar10 * (ulonglong)uVar7);
    uVar7 = (uint)((ulonglong)uVar10 * (ulonglong)uVar7 >> 0x20);
    uVar9 = uVar11 + uVar8;
    if (uVar7 != 0) {
      uVar7 = 1;
    }
    if ((uVar7 | CARRY4(uVar11,uVar8)) == 1) {
LAB_00258af8:
      if (param_2 != (int *)0x0) {
        *param_2 = (int)(pbVar3 + 1);
      }
      puVar4 = (undefined4 *)FUN_00248774();
      *puVar4 = 0x22;
      return 0xffffffffffffffff;
    }
    uVar11 = uVar12 + uVar5;
    uVar7 = uVar9 + CARRY4(uVar12,uVar5);
    if (CARRY4(uVar9,(uint)CARRY4(uVar12,uVar5))) goto LAB_00258af8;
    pbVar3 = pbVar3 + 1;
  } while( true );
}


// ---------------------------------------------------------
// Function: FUN_00258b74 @ 00258b74
// ---------------------------------------------------------

uint FUN_00258b74(int param_1,int *param_2,uint param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  byte *pbVar10;
  bool bVar11;
  
  if ((0x24 < param_3) || (param_3 == 1)) {
    if (param_2 != (int *)0x0) {
      *param_2 = param_1;
    }
    puVar6 = (undefined4 *)FUN_00248774();
    *puVar6 = 0x16;
    return 0;
  }
  for (pbVar7 = (byte *)(param_1 + 1); (uVar8 = (uint)pbVar7[-1], uVar8 - 9 < 5 || (uVar8 == 0x20));
      pbVar7 = pbVar7 + 1) {
  }
  if (uVar8 == 0x2b) {
    bVar2 = false;
    bVar1 = *pbVar7;
joined_r0x00258c5c:
    uVar8 = (uint)bVar1;
  }
  else {
    if (uVar8 == 0x2d) {
      bVar2 = true;
      bVar1 = *pbVar7;
      goto joined_r0x00258c5c;
    }
    pbVar7 = pbVar7 + -1;
    bVar2 = false;
  }
  uVar4 = uVar8 - 0x30;
  pbVar10 = pbVar7;
  if ((uVar4 & 0xff) == 0) {
    uVar8 = param_3;
    if ((param_3 & 0xffffffef) == 0) {
      uVar8 = (uint)pbVar7[1];
      if (uVar8 - 0x41 < 0x1a) {
        uVar8 = uVar8 | 0x20;
      }
      if (uVar8 == 0x78) {
        uVar4 = (uint)pbVar7[2];
        bVar11 = uVar4 - 0x30 < 10;
        if (!bVar11) {
          uVar4 = (uVar4 & 0xdf) - 0x41;
        }
        uVar8 = 0x10;
        pbVar10 = pbVar7 + 2;
        if (bVar11 || uVar4 < 6) goto LAB_00258ca0;
      }
      uVar8 = param_3;
      pbVar10 = pbVar7;
      if (param_3 == 0) {
        uVar8 = 8;
      }
    }
    goto LAB_00258ca0;
  }
  if (param_3 == 0) {
    param_3 = 10;
  }
  if ((uVar4 & 0xff) < 10) {
LAB_00258c88:
    if ((param_3 & 0xff) <= (uVar4 & 0xff)) {
LAB_00258d88:
      if (param_2 != (int *)0x0) {
        *param_2 = param_1;
      }
      return 0;
    }
  }
  else {
    if ((uVar8 - 0x41 & 0xff) < 0x1a) {
      uVar4 = uVar8 - 0x37;
      goto LAB_00258c88;
    }
    if ((0x19 < (uVar8 - 0x61 & 0xff)) || ((param_3 & 0xff) <= (uVar8 - 0x57 & 0xff)))
    goto LAB_00258d88;
  }
  uVar8 = param_3 & 0x3f;
LAB_00258ca0:
  uVar4 = 0;
  while( true ) {
    bVar1 = *pbVar10;
    bVar9 = bVar1 - 0x30;
    if (9 < (byte)(bVar1 - 0x30)) {
      if ((byte)(bVar1 + 0xbf) < 0x1a) {
        bVar9 = bVar1 - 0x37;
      }
      else {
        if (0x19 < (byte)(bVar1 + 0x9f)) break;
        bVar9 = bVar1 + 0xa9;
      }
    }
    uVar3 = (uint)bVar9;
    if ((uVar8 & 0x3f) <= uVar3) break;
    uVar5 = (uint)((ulonglong)uVar8 * (ulonglong)uVar4);
    if (((int)((ulonglong)uVar8 * (ulonglong)uVar4 >> 0x20) != 0) ||
       (uVar4 = uVar5 + uVar3, CARRY4(uVar5,uVar3))) {
      if (param_2 != (int *)0x0) {
        *param_2 = (int)(pbVar10 + 1);
      }
      puVar6 = (undefined4 *)FUN_00248774();
      *puVar6 = 0x22;
      return 0xffffffff;
    }
    pbVar10 = pbVar10 + 1;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = (int)pbVar10;
  }
  if (bVar2) {
    uVar4 = -uVar4;
  }
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_00258ea8 @ 00258ea8
// ---------------------------------------------------------

undefined4 FUN_00258ea8(void)

{
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 uVar1;
  
  uVar1 = SIMDExpandImmediate(0,6,0x80);
  uVar1 = VectorShiftLeft(uVar1,0x20,0x40,0);
  uVar1 = VectorBitwiseInsertIfTrue(in_d0,in_d1,uVar1);
  return (int)uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00258eb8 @ 00258eb8
// ---------------------------------------------------------

uint FUN_00258eb8(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double in_d0;
  
  uVar3 = SUB84(in_d0,0);
  if (NAN(in_d0)) {
    *param_1 = 0;
    return uVar3;
  }
  uVar1 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = (uVar1 << 1) >> 0x15;
  if (uVar2 != 0x7ff) {
    if (uVar2 != 0) {
      *param_1 = (uVar1 >> 0x14 & 0x7ff) - 0x3fe;
      return uVar3;
    }
    if (uVar3 != 0 || ((ulonglong)in_d0 & 0xfffff00000000) != 0) {
      uVar1 = uVar1 << 0xc | uVar3 >> 0x14;
      uVar2 = LZCOUNT(uVar3 << 0xc) + 0x20;
      if (uVar1 != 0) {
        uVar2 = LZCOUNT(uVar1);
      }
      uVar3 = uVar3 << uVar2 + 1;
      if (-1 < (int)(uVar2 - 0x1f)) {
        uVar3 = 0;
      }
      if (0x32 < (uVar2 & 0x3f)) {
        uVar3 = 0;
      }
      *param_1 = -0x3fe - uVar2;
      return uVar3;
    }
  }
  *param_1 = 0;
  return uVar3;
}


// ---------------------------------------------------------
// Function: FUN_00258ec8 @ 00258ec8
// ---------------------------------------------------------

uint * FUN_00258ec8(uint param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (uint *)FUN_00259510(param_1 + 8,3);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = param_1 << 5 | 3;
    puVar1[1] = param_1 >> 0x1b;
    return puVar1 + 2;
  }
  puVar2 = (undefined4 *)FUN_00248774();
  *puVar2 = 0xc;
  return (uint *)0x0;
}


// ---------------------------------------------------------
// Function: FUN_00258f14 @ 00258f14
// ---------------------------------------------------------

void FUN_00258f14(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0025480c(param_1,param_2 + 0xfffU & 0xfffff000);
  if (iVar1 != -1) {
    return;
  }
  FUN_00248774();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00258f3c @ 00258f3c
// ---------------------------------------------------------

/* WARNING: Removing unreachable block (ram,0x00259504) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00258f3c(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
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
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uStack_a4;
  uint uStack_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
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
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  
  if (_DAT_00270c80 != 0) {
    return _DAT_00270c80;
  }
  iVar2 = FUN_00259ec0(0,0x80,&uStack_a4);
  uVar36 = 0x80;
  if (((iVar2 != -1) || (piVar4 = (int *)FUN_00248774(), *piVar4 == 0)) &&
     (uStack_a0 = uStack_a0 - (uStack_a0 >> 1 & 0x55555555),
     uStack_a4 = uStack_a4 - (uStack_a4 >> 1 & 0x55555555),
     uVar33 = (uStack_a0 & 0x33333333) + (uStack_a0 >> 2 & 0x33333333),
     local_9c = local_9c - (local_9c >> 1 & 0x55555555),
     uVar5 = (uStack_a4 & 0x33333333) + (uStack_a4 >> 2 & 0x33333333),
     uVar31 = (local_9c & 0x33333333) + (local_9c >> 2 & 0x33333333),
     local_98 = local_98 - (local_98 >> 1 & 0x55555555),
     local_28 = local_28 - (local_28 >> 1 & 0x55555555),
     uVar34 = (local_28 & 0x33333333) + (local_28 >> 2 & 0x33333333),
     local_2c = local_2c - (local_2c >> 1 & 0x55555555),
     uVar35 = (local_2c & 0x33333333) + (local_2c >> 2 & 0x33333333),
     uVar6 = (local_98 & 0x33333333) + (local_98 >> 2 & 0x33333333),
     local_94 = local_94 - (local_94 >> 1 & 0x55555555),
     uVar10 = (local_94 & 0x33333333) + (local_94 >> 2 & 0x33333333),
     local_90 = local_90 - (local_90 >> 1 & 0x55555555),
     uVar11 = (local_90 & 0x33333333) + (local_90 >> 2 & 0x33333333),
     local_8c = local_8c - (local_8c >> 1 & 0x55555555),
     uVar12 = (local_8c & 0x33333333) + (local_8c >> 2 & 0x33333333),
     local_88 = local_88 - (local_88 >> 1 & 0x55555555),
     uVar13 = (local_88 & 0x33333333) + (local_88 >> 2 & 0x33333333),
     local_84 = local_84 - (local_84 >> 1 & 0x55555555),
     uVar14 = (local_84 & 0x33333333) + (local_84 >> 2 & 0x33333333),
     local_80 = local_80 - (local_80 >> 1 & 0x55555555),
     uVar15 = (local_80 & 0x33333333) + (local_80 >> 2 & 0x33333333),
     local_7c = local_7c - (local_7c >> 1 & 0x55555555),
     uVar16 = (local_7c & 0x33333333) + (local_7c >> 2 & 0x33333333),
     local_78 = local_78 - (local_78 >> 1 & 0x55555555),
     uVar17 = (local_78 & 0x33333333) + (local_78 >> 2 & 0x33333333),
     local_74 = local_74 - (local_74 >> 1 & 0x55555555),
     uVar18 = (local_74 & 0x33333333) + (local_74 >> 2 & 0x33333333),
     local_70 = local_70 - (local_70 >> 1 & 0x55555555),
     uVar19 = (local_70 & 0x33333333) + (local_70 >> 2 & 0x33333333),
     local_6c = local_6c - (local_6c >> 1 & 0x55555555),
     uVar20 = (local_6c & 0x33333333) + (local_6c >> 2 & 0x33333333),
     local_68 = local_68 - (local_68 >> 1 & 0x55555555),
     uVar21 = (local_68 & 0x33333333) + (local_68 >> 2 & 0x33333333),
     local_64 = local_64 - (local_64 >> 1 & 0x55555555),
     uVar22 = (local_64 & 0x33333333) + (local_64 >> 2 & 0x33333333),
     local_60 = local_60 - (local_60 >> 1 & 0x55555555),
     uVar23 = (local_60 & 0x33333333) + (local_60 >> 2 & 0x33333333),
     local_5c = local_5c - (local_5c >> 1 & 0x55555555),
     uVar24 = (local_5c & 0x33333333) + (local_5c >> 2 & 0x33333333),
     local_58 = local_58 - (local_58 >> 1 & 0x55555555),
     uVar25 = (local_58 & 0x33333333) + (local_58 >> 2 & 0x33333333),
     local_54 = local_54 - (local_54 >> 1 & 0x55555555),
     uVar26 = (local_54 & 0x33333333) + (local_54 >> 2 & 0x33333333),
     local_50 = local_50 - (local_50 >> 1 & 0x55555555),
     uVar27 = (local_50 & 0x33333333) + (local_50 >> 2 & 0x33333333),
     local_4c = local_4c - (local_4c >> 1 & 0x55555555),
     uVar28 = (local_4c & 0x33333333) + (local_4c >> 2 & 0x33333333),
     local_48 = local_48 - (local_48 >> 1 & 0x55555555),
     uVar29 = (local_48 & 0x33333333) + (local_48 >> 2 & 0x33333333),
     local_44 = local_44 - (local_44 >> 1 & 0x55555555),
     uVar30 = (local_44 & 0x33333333) + (local_44 >> 2 & 0x33333333),
     local_30 = local_30 - (local_30 >> 1 & 0x55555555),
     uVar7 = (local_30 & 0x33333333) + (local_30 >> 2 & 0x33333333),
     local_34 = local_34 - (local_34 >> 1 & 0x55555555),
     uVar8 = (local_34 & 0x33333333) + (local_34 >> 2 & 0x33333333),
     local_38 = local_38 - (local_38 >> 1 & 0x55555555),
     uVar9 = (local_38 & 0x33333333) + (local_38 >> 2 & 0x33333333),
     local_3c = local_3c - (local_3c >> 1 & 0x55555555),
     uVar32 = (local_3c & 0x33333333) + (local_3c >> 2 & 0x33333333),
     local_40 = local_40 - (local_40 >> 1 & 0x55555555),
     uVar3 = (local_40 & 0x33333333) + (local_40 >> 2 & 0x33333333),
     uVar3 = ((uVar33 + (uVar33 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar31 + (uVar31 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar10 + (uVar10 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar11 + (uVar11 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar13 + (uVar13 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar14 + (uVar14 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar15 + (uVar15 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar16 + (uVar16 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar17 + (uVar17 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar18 + (uVar18 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar19 + (uVar19 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar20 + (uVar20 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar21 + (uVar21 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar22 + (uVar22 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar23 + (uVar23 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar24 + (uVar24 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar25 + (uVar25 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar26 + (uVar26 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar27 + (uVar27 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar28 + (uVar28 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar29 + (uVar29 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar30 + (uVar30 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar32 + (uVar32 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar9 + (uVar9 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar35 + (uVar35 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) +
             ((uVar34 + (uVar34 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18) & 0x3ff, uVar3 < 0x80)) {
    uVar36 = uVar3;
  }
  do {
    if (_DAT_00270c80 != 0) {
      ClearExclusiveLocal();
      return _DAT_00270c80;
    }
    bVar1 = (bool)hasExclusiveAccess(0x270c80);
  } while (!bVar1);
  _DAT_00270c80 = uVar36;
  return uVar36;
}


// ---------------------------------------------------------
// Function: FUN_00259510 @ 00259510
// ---------------------------------------------------------

void FUN_00259510(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  undefined *puVar8;
  undefined *extraout_r2;
  undefined *extraout_r2_00;
  uint uVar9;
  int *piVar10;
  int *extraout_r3;
  int iVar11;
  uint *puVar12;
  undefined8 uVar13;
  
  iVar7 = DAT_0025972c;
  uVar9 = 0x20U - LZCOUNT(param_1 + -1) & 0x3f;
  uVar5 = param_2 & 0x1f;
  if ((param_2 & 0x1f) < uVar9) {
    uVar5 = uVar9;
  }
  uVar9 = uVar5 - 2;
  if (uVar5 < 2) {
    uVar9 = 0;
  }
  if (0xd < uVar9) {
    FUN_00259730();
    return;
  }
  iVar2 = thunk_FUN_0025afc0();
  iVar11 = *(int *)(iVar2 + iVar7);
  iVar2 = 4 << (uVar9 & 0xff);
  puVar8 = &DAT_0026cc80 + iVar11 * 0x80;
  pcVar3 = &DAT_0026ccf0 + iVar11 * 0x80;
  do {
    if (*pcVar3 != '\0') {
      ClearExclusiveLocal();
      uVar6 = FUN_00258f3c();
      do {
        FUN_0025a4e4(iVar11 + 1,uVar6);
        pcVar3 = &DAT_0026ccf0 + extraout_r1 * 0x80;
        while (*pcVar3 == '\0') {
          bVar1 = (bool)hasExclusiveAccess(pcVar3);
          if (bVar1) {
            *pcVar3 = '\x01';
            DataMemoryBarrier(0xb);
            iVar11 = thunk_FUN_0025afc0();
            *(int *)(iVar11 + iVar7) = extraout_r1;
            piVar10 = (int *)(extraout_r2 + uVar9 * 4 + 0x38);
            piVar4 = (int *)*piVar10;
            puVar8 = extraout_r2;
            goto joined_r0x00259628;
          }
        }
        ClearExclusiveLocal();
        iVar11 = extraout_r1;
      } while( true );
    }
    bVar1 = (bool)hasExclusiveAccess(pcVar3);
  } while (!bVar1);
  *pcVar3 = '\x01';
  DataMemoryBarrier(0xb);
  piVar10 = (int *)(puVar8 + uVar9 * 4 + 0x38);
  piVar4 = (int *)*piVar10;
joined_r0x00259628:
  if (piVar4 == (int *)0x0) {
    puVar12 = (uint *)(puVar8 + uVar9 * 4);
    uVar5 = *puVar12;
    if ((uVar5 & 0xffff) == 0) {
      DataMemoryBarrier(0xb);
      puVar8[0x70] = 0;
      uVar6 = FUN_00258f3c();
      iVar11 = thunk_FUN_0025afc0();
      iVar11 = *(int *)(iVar11 + iVar7);
      do {
        FUN_0025a4e4(iVar11 + 1,uVar6);
        pcVar3 = &DAT_0026ccf0 + extraout_r1_00 * 0x80;
        while (*pcVar3 == '\0') {
          bVar1 = (bool)hasExclusiveAccess(pcVar3);
          if (bVar1) {
            *pcVar3 = '\x01';
            DataMemoryBarrier(0xb);
            piVar4 = *(int **)(&DAT_0026ccb8 + extraout_r1_00 * 0x80 + uVar9 * 4);
            uVar13 = thunk_FUN_0025afc0();
            *(int *)((int)uVar13 + iVar7) = (int)((ulonglong)uVar13 >> 0x20);
            puVar8 = extraout_r2_00;
            piVar10 = extraout_r3;
            if (piVar4 != (int *)0x0) goto LAB_0025959c;
            puVar12 = (uint *)(extraout_r2_00 + uVar9 * 4);
            uVar5 = *puVar12;
            if ((uVar5 & 0xffff) == 0) {
              iVar7 = FUN_00259730(0x10000,0x10);
              if (iVar7 != 0) {
                *puVar12 = iVar2 + iVar7;
                DataMemoryBarrier(0xb);
                *pcVar3 = '\0';
                return;
              }
              DataMemoryBarrier(0xb);
              *pcVar3 = '\0';
              return;
            }
            goto LAB_00259640;
          }
        }
        ClearExclusiveLocal();
        iVar11 = extraout_r1_00;
      } while( true );
    }
LAB_00259640:
    *puVar12 = uVar5 + iVar2;
  }
  else {
LAB_0025959c:
    *piVar10 = *piVar4;
  }
  DataMemoryBarrier(0xb);
  puVar8[0x70] = 0;
  return;
}


// ---------------------------------------------------------
// Function: FUN_00259730 @ 00259730
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00259730(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar2 = _DAT_00270ca0;
  iVar8 = 0;
  if (0xffffeffe < param_1) {
    return 0;
  }
  param_2 = param_2 & 0x1f;
  iVar7 = (1 << param_2) + -0x1000;
  if ((uint)(1 << param_2) < 0x1000) {
    iVar7 = 0;
  }
  uVar9 = param_1 + 0xfff & 0xfffff000;
  iVar3 = _DAT_00270ca0;
  if (_DAT_00270ca0 != 0) {
    iVar3 = (_DAT_00270ca0 - uVar9 & -(1 << param_2)) - iVar7;
  }
  uVar4 = FUN_002546f0(iVar3,iVar7 + uVar9,3,0x22,0xffffffff);
  if (uVar4 == 0xffffffff) {
    FUN_00248774();
    return 0;
  }
  if (0xc < param_2) {
    uVar6 = (1 << param_2) - 1;
    if (CARRY4(uVar4,uVar6)) goto LAB_002597e4;
    iVar8 = (uVar4 + uVar6 & -(1 << param_2)) - uVar4;
  }
  iVar8 = uVar4 + iVar8;
LAB_002597e4:
  iVar3 = iVar8 - uVar4;
  if ((iVar3 != 0) && (iVar5 = FUN_0025480c(uVar4,iVar3), iVar5 == -1)) {
    FUN_00248774();
  }
  uVar4 = (iVar7 + uVar9) - iVar3;
  if ((uVar9 < uVar4) && (iVar7 = FUN_0025480c(iVar8 + uVar9,uVar4 - uVar9), iVar7 == -1)) {
    FUN_00248774();
  }
  do {
    if (_DAT_00270ca0 != iVar2) {
      ClearExclusiveLocal();
      return iVar8;
    }
    bVar1 = (bool)hasExclusiveAccess(0x270ca0);
  } while (!bVar1);
  _DAT_00270ca0 = iVar8;
  return iVar8;
}


// ---------------------------------------------------------
// Function: FUN_00259870 @ 00259870
// ---------------------------------------------------------

void FUN_00259870(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int extraout_r1;
  char extraout_r2;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar2 = DAT_00259990;
  if (param_1 != 0) {
    uVar7 = *(uint *)(param_1 + -8) & 0x1f;
    puVar8 = (undefined4 *)(param_1 - (1 << uVar7));
    uVar9 = 0x20U - LZCOUNT((*(uint *)(param_1 + -8) >> 5 | *(int *)(param_1 + -4) << 0x1b) +
                            (1 << uVar7) + -1) & 0x3f;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    uVar7 = uVar9 - 2;
    if (uVar9 < 2) {
      uVar7 = 0;
    }
    if (0xd < uVar7) {
      FUN_00258f14(puVar8);
      return;
    }
    iVar3 = thunk_FUN_0025afc0();
    iVar3 = *(int *)(iVar3 + iVar2);
    puVar6 = &DAT_0026cc80 + iVar3 * 0x80;
    pcVar4 = &DAT_0026ccf0 + iVar3 * 0x80;
    do {
      if (*pcVar4 != '\0') {
        ClearExclusiveLocal();
        uVar5 = FUN_00258f3c();
        do {
          FUN_0025a4e4(iVar3 + 1,uVar5);
          pcVar4 = &DAT_0026ccf0 + extraout_r1 * 0x80;
          while (*pcVar4 == '\0') {
            bVar1 = (bool)hasExclusiveAccess(pcVar4);
            if (bVar1) {
              *pcVar4 = '\x01';
              DataMemoryBarrier(0xb);
              uVar10 = thunk_FUN_0025afc0();
              puVar6 = (undefined *)((ulonglong)uVar10 >> 0x20);
              *(int *)((int)uVar10 + iVar2) = extraout_r1;
              goto LAB_00259900;
            }
          }
          ClearExclusiveLocal();
          iVar3 = extraout_r1;
        } while( true );
      }
      bVar1 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar1);
    *pcVar4 = extraout_r2;
    DataMemoryBarrier(0xb);
LAB_00259900:
    *puVar8 = *(undefined4 *)(puVar6 + uVar7 * 4 + 0x38);
    *(undefined4 **)(puVar6 + uVar7 * 4 + 0x38) = puVar8;
    DataMemoryBarrier(0xb);
    puVar6[0x70] = 0;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_00259994 @ 00259994
// ---------------------------------------------------------

uint * FUN_00259994(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined *puVar8;
  int extraout_r1;
  int extraout_r1_00;
  char extraout_r2;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  
  iVar10 = DAT_00259d74;
  if (param_2 == 0) {
    if (param_1 == 0) {
      return (uint *)0x0;
    }
    uVar12 = *(uint *)(param_1 + -8) & 0x1f;
    puVar2 = (undefined4 *)(param_1 - (1 << uVar12));
    uVar6 = 0x20U - LZCOUNT((*(uint *)(param_1 + -8) >> 5 | *(int *)(param_1 + -4) << 0x1b) +
                            (1 << uVar12) + -1) & 0x3f;
    if (uVar6 <= uVar12) {
      uVar6 = uVar12;
    }
    uVar12 = uVar6 - 2;
    if (uVar6 < 2) {
      uVar12 = 0;
    }
    if (0xd < uVar12) {
      FUN_00258f14(puVar2);
      return (uint *)0x0;
    }
    iVar15 = thunk_FUN_0025afc0();
    iVar15 = *(int *)(iVar15 + iVar10);
    puVar8 = &DAT_0026cc80 + iVar15 * 0x80;
    pcVar4 = &DAT_0026ccf0 + iVar15 * 0x80;
    while (*pcVar4 == '\0') {
      bVar1 = (bool)hasExclusiveAccess(pcVar4);
      if (bVar1) {
        *pcVar4 = extraout_r2;
        DataMemoryBarrier(0xb);
LAB_00259b28:
        *puVar2 = *(undefined4 *)(puVar8 + uVar12 * 4 + 0x38);
        *(undefined4 **)(puVar8 + uVar12 * 4 + 0x38) = puVar2;
        DataMemoryBarrier(0xb);
        puVar8[0x70] = 0;
        return (uint *)0x0;
      }
    }
    ClearExclusiveLocal();
    uVar5 = FUN_00258f3c();
    do {
      FUN_0025a4e4(iVar15 + 1,uVar5);
      pcVar4 = &DAT_0026ccf0 + extraout_r1 * 0x80;
      while (*pcVar4 == '\0') {
        bVar1 = (bool)hasExclusiveAccess(pcVar4);
        if (bVar1) {
          *pcVar4 = '\x01';
          DataMemoryBarrier(0xb);
          uVar16 = thunk_FUN_0025afc0();
          puVar8 = (undefined *)((ulonglong)uVar16 >> 0x20);
          *(int *)((int)uVar16 + iVar10) = extraout_r1;
          goto LAB_00259b28;
        }
      }
      ClearExclusiveLocal();
      iVar15 = extraout_r1;
    } while( true );
  }
  if (param_1 == 0) {
    puVar3 = (uint *)FUN_00259510(param_2 + 8,3);
    if (puVar3 != (uint *)0x0) {
      *puVar3 = param_2 << 5 | 3;
      puVar3[1] = param_2 >> 0x1b;
      return puVar3 + 2;
    }
    goto LAB_00259c7c;
  }
  uVar14 = *(uint *)(param_1 + -8);
  uVar11 = uVar14 & 0x1f;
  uVar12 = uVar14 >> 5 | *(int *)(param_1 + -4) << 0x1b;
  iVar15 = param_2 + (1 << uVar11);
  iVar10 = uVar12 + (1 << uVar11);
  uVar6 = 0x20U - LZCOUNT(iVar15 + -1) & 0x3f;
  uVar13 = 0x20U - LZCOUNT(iVar10 + -1) & 0x3f;
  if (uVar6 <= uVar11) {
    uVar6 = uVar11;
  }
  uVar7 = uVar6 - 2;
  if (uVar6 < 2) {
    uVar7 = 0;
  }
  if (uVar13 <= uVar11) {
    uVar13 = uVar11;
  }
  uVar6 = uVar13 - 2;
  if (uVar13 < 2) {
    uVar6 = 0;
  }
  puVar9 = (undefined4 *)(param_1 - (1 << uVar11));
  puVar2 = puVar9;
  if (uVar6 < 0xe) {
    if ((uVar7 & 0x3f) == (uVar6 & 0x3f)) goto LAB_00259b90;
  }
  else if ((uVar11 < 0xd) && (0xd < (uVar7 & 0x3f))) {
    uVar13 = iVar10 + 0xfffU & 0xfffff000;
    uVar7 = iVar15 + 0xfffU & 0xfffff000;
    if (uVar7 == uVar13) {
LAB_00259b90:
      puVar3 = (uint *)((int)puVar2 + (1 << uVar11));
      goto LAB_00259c64;
    }
    puVar2 = (undefined4 *)FUN_00259fcc(puVar9,uVar13,uVar7,1,0);
    if (puVar2 == (undefined4 *)0xffffffff) {
      FUN_00248774();
    }
    else if (puVar2 != (undefined4 *)0x0) goto LAB_00259b90;
  }
  iVar15 = FUN_00259510(iVar15,uVar14);
  if (iVar15 == 0) {
LAB_00259c7c:
    puVar2 = (undefined4 *)FUN_00248774();
    *puVar2 = 0xc;
    return (uint *)0x0;
  }
  puVar3 = (uint *)(iVar15 + (1 << uVar11));
  if (param_2 < uVar12) {
    uVar12 = param_2;
  }
  if (uVar12 != 0) {
    uVar13 = 0;
    do {
      *(undefined1 *)((int)puVar3 + uVar13) = *(undefined1 *)(param_1 + uVar13);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar12);
  }
  iVar15 = DAT_00259d74;
  uVar6 = uVar6 & 0x3f;
  if (uVar6 < 0xe) {
    iVar10 = thunk_FUN_0025afc0();
    iVar10 = *(int *)(iVar10 + iVar15);
    puVar8 = &DAT_0026cc80 + iVar10 * 0x80;
    pcVar4 = &DAT_0026ccf0 + iVar10 * 0x80;
    do {
      if (*pcVar4 != '\0') {
        ClearExclusiveLocal();
        uVar5 = FUN_00258f3c();
        do {
          FUN_0025a4e4(iVar10 + 1,uVar5);
          pcVar4 = &DAT_0026ccf0 + extraout_r1_00 * 0x80;
          while (*pcVar4 == '\0') {
            bVar1 = (bool)hasExclusiveAccess(pcVar4);
            if (bVar1) {
              *pcVar4 = '\x01';
              DataMemoryBarrier(0xb);
              uVar16 = thunk_FUN_0025afc0();
              puVar8 = (undefined *)((ulonglong)uVar16 >> 0x20);
              *(int *)((int)uVar16 + iVar15) = extraout_r1_00;
              goto LAB_00259c40;
            }
          }
          ClearExclusiveLocal();
          iVar10 = extraout_r1_00;
        } while( true );
      }
      bVar1 = (bool)hasExclusiveAccess(pcVar4);
    } while (!bVar1);
    *pcVar4 = '\x01';
    DataMemoryBarrier(0xb);
LAB_00259c40:
    *puVar9 = *(undefined4 *)(puVar8 + uVar6 * 4 + 0x38);
    *(undefined4 **)(puVar8 + uVar6 * 4 + 0x38) = puVar9;
    DataMemoryBarrier(0xb);
    puVar8[0x70] = 0;
  }
  else {
    FUN_00258f14(puVar9,iVar10);
  }
LAB_00259c64:
  puVar3[-2] = uVar11 | param_2 << 5;
  puVar3[-1] = param_2 >> 0x1b;
  return puVar3;
}


// ---------------------------------------------------------
// Function: FUN_00259d78 @ 00259d78
// ---------------------------------------------------------

int FUN_00259d78(int param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (param_1 != -1 && param_1 + 1 < 0 == SCARRY4(param_1,1)) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774();
  *piVar1 = -param_1;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00259da4 @ 00259da4
// ---------------------------------------------------------

undefined4 FUN_00259da4(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_002487e8();
  do {
    software_interrupt(0);
  } while (iVar1 != -1 && iVar1 + 1 < 0 == SCARRY4(iVar1,1));
  piVar2 = (int *)FUN_00248774();
  *piVar2 = -iVar1;
  return 0xffffffff;
}


// ---------------------------------------------------------
// Function: FUN_00259ddc @ 00259ddc
// ---------------------------------------------------------

int FUN_00259ddc(int param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (param_1 != -1 && param_1 + 1 < 0 == SCARRY4(param_1,1)) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774();
  *piVar1 = -param_1;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00259e08 @ 00259e08
// ---------------------------------------------------------

int FUN_00259e08(int param_1)

{
  int *piVar1;
  
  software_interrupt(0);
  if (param_1 != -1 && param_1 + 1 < 0 == SCARRY4(param_1,1)) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774();
  *piVar1 = -param_1;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00259e34 @ 00259e34
// ---------------------------------------------------------

void FUN_00259e34(void)

{
  software_interrupt(0);
  return;
}


// ---------------------------------------------------------
// Function: FUN_00259e48 @ 00259e48
// ---------------------------------------------------------

int FUN_00259e48(int param_1)

{
  int *piVar1;
  
  do {
    software_interrupt(0);
  } while (param_1 == -0x10);
  if (param_1 != -1 && param_1 + 1 < 0 == SCARRY4(param_1,1)) {
    return param_1;
  }
  piVar1 = (int *)FUN_00248774();
  *piVar1 = -param_1;
  return -1;
}


// ---------------------------------------------------------
// Function: FUN_00259e84 @ 00259e84
// ---------------------------------------------------------

undefined4 FUN_00259e84(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  software_interrupt(0);
  uVar1 = 0;
  if (-1 < param_1) {
    return 0;
  }
  if (param_1 != -4) {
    piVar2 = (int *)FUN_00248774(0);
    *piVar2 = -param_1;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: FUN_00259ec0 @ 00259ec0
// ---------------------------------------------------------

void FUN_00259ec0(void)

{
  FUN_00259ed4();
  FUN_002488b0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00259ed4 @ 00259ed4
// ---------------------------------------------------------

uint FUN_00259ed4(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  software_interrupt(0);
  uVar1 = param_1;
  if ((-1 < (int)param_1) && (uVar1 = 0, param_1 < param_2)) {
    FUN_0025a0e4(param_3 + param_1,0,param_2 - param_1);
  }
  return uVar1;
}


// ---------------------------------------------------------
// Function: thunk_FUN_0025afc0 @ 00259f1c
// ---------------------------------------------------------

void thunk_FUN_0025afc0(void)

{
  (**(code **)(DAT_00259f2c + 0x259f28))();
  return;
}


// ---------------------------------------------------------
// Function: FUN_00259fcc @ 00259fcc
// ---------------------------------------------------------

undefined4 FUN_00259fcc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_3 < 0x7fffffff) {
    if ((param_4 & 2) != 0) {
      FUN_00254ff8();
    }
    software_interrupt(0);
    uVar2 = FUN_002488b0(param_1,param_2,param_3,param_4);
  }
  else {
    puVar1 = (undefined4 *)FUN_00248774();
    *puVar1 = 0xc;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ---------------------------------------------------------
// Function: FUN_0025a048 @ 0025a048
// ---------------------------------------------------------

int FUN_0025a048(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    iVar2 = iVar1;
    iVar1 = iVar2 + 1;
  } while (*(char *)(param_1 + iVar2) != '\0');
  return iVar2;
}


// ---------------------------------------------------------
// Function: FUN_0025a06c @ 0025a06c
// ---------------------------------------------------------

undefined4 FUN_0025a06c(char *param_1,char *param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  do {
    if (*param_1 != *param_2) {
      return 1;
    }
    param_3 = param_3 + -1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  } while (param_3 != 0);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0025a0a8 @ 0025a0a8
// ---------------------------------------------------------

int FUN_0025a0a8(byte *param_1,byte *param_2,int param_3)

{
  if (param_3 == 0) {
    return 0;
  }
  do {
    if ((uint)*param_1 - (uint)*param_2 != 0) {
      return (uint)*param_1 - (uint)*param_2;
    }
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (param_3 != 0);
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0025a0e4 @ 0025a0e4
// ---------------------------------------------------------

void FUN_0025a0e4(byte *param_1,byte param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (0x20 < param_3) {
    iVar1 = (uint)param_2 * 0x1010101;
    uVar3 = (uint)(param_1 + (param_3 - (int)((uint)param_1 & 0xfffffff0)) + -0x11) >> 4;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 4) = iVar1;
    *(int *)param_1 = iVar1;
    piVar2 = (int *)((uint)param_1 & 0xfffffff0);
    do {
      piVar2[4] = iVar1;
      uVar3 = uVar3 - 1;
      piVar2[5] = iVar1;
      piVar2[6] = iVar1;
      piVar2[7] = iVar1;
      piVar2 = piVar2 + 4;
    } while (uVar3 != 0);
    *(int *)(param_1 + (param_3 - 4)) = iVar1;
    *(int *)(param_1 + (param_3 - 8)) = iVar1;
    *(int *)(param_1 + (param_3 - 0xc)) = iVar1;
    *(int *)(param_1 + (param_3 - 0x10)) = iVar1;
    return;
  }
  if (param_3 == 0) {
    return;
  }
  if (param_3 < 5) {
    if (param_3 < 3) {
      *param_1 = param_2;
      param_1[param_3 - 1] = param_2;
      return;
    }
    *(ushort *)param_1 = CONCAT11(param_2,param_2);
    *(ushort *)(param_1 + (param_3 - 2)) = CONCAT11(param_2,param_2);
    return;
  }
  iVar1 = (uint)param_2 * 0x1010101;
  if (8 < param_3) {
    if (param_3 < 0x11) {
      *(int *)(param_1 + 4) = iVar1;
      *(int *)param_1 = iVar1;
      *(int *)(param_1 + (param_3 - 4)) = iVar1;
      *(int *)(param_1 + (param_3 - 8)) = iVar1;
      return;
    }
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 8) = iVar1;
    *(int *)(param_1 + 4) = iVar1;
    *(int *)param_1 = iVar1;
    *(int *)(param_1 + (param_3 - 4)) = iVar1;
    *(int *)(param_1 + (param_3 - 8)) = iVar1;
    *(int *)(param_1 + (param_3 - 0xc)) = iVar1;
    *(int *)(param_1 + (param_3 - 0x10)) = iVar1;
    return;
  }
  *(int *)param_1 = iVar1;
  *(int *)(param_1 + (param_3 - 4)) = iVar1;
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a208 @ 0025a208
// ---------------------------------------------------------

void FUN_0025a208(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  if (param_3 < 0x10) {
    if (3 < param_3) {
      iVar6 = param_3 - 4;
      uVar5 = param_3 >> 1 & 4;
      uVar10 = *(undefined4 *)((int)param_2 + iVar6);
      uVar11 = *(undefined4 *)((int)param_2 + uVar5);
      uVar4 = *(undefined4 *)((int)param_2 + (iVar6 - uVar5));
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((int)param_1 + uVar5) = uVar11;
      *(undefined4 *)((int)param_1 + (iVar6 - uVar5)) = uVar4;
      *(undefined4 *)((int)param_1 + iVar6) = uVar10;
      return;
    }
    if (param_3 != 0) {
      uVar1 = *(undefined1 *)((int)param_2 + (param_3 >> 1));
      uVar2 = *(undefined1 *)((int)param_2 + (param_3 - 1));
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      *(undefined1 *)((int)param_1 + (param_3 >> 1)) = uVar1;
      *(undefined1 *)((int)param_1 + (param_3 - 1)) = uVar2;
      return;
    }
  }
  else {
    iVar6 = param_3 - 0x10;
    if (param_3 < 0x40) {
      uVar12 = param_2[1];
      uVar5 = param_3 >> 1 & 0x10;
      uVar13 = *(undefined8 *)((int)param_2 + iVar6);
      uVar14 = ((undefined8 *)((int)param_2 + iVar6))[1];
      uVar15 = *(undefined8 *)((int)param_2 + uVar5);
      uVar16 = ((undefined8 *)((int)param_2 + uVar5))[1];
      puVar3 = (undefined8 *)((int)param_2 + (iVar6 - uVar5));
      uVar17 = *puVar3;
      uVar18 = puVar3[1];
      *param_1 = *param_2;
      param_1[1] = uVar12;
      *(undefined8 *)((int)param_1 + uVar5) = uVar15;
      ((undefined8 *)((int)param_1 + uVar5))[1] = uVar16;
      puVar3 = (undefined8 *)((int)param_1 + (iVar6 - uVar5));
      *puVar3 = uVar17;
      puVar3[1] = uVar18;
    }
    else {
      if (param_1 <= param_2) {
        uVar12 = *param_2;
        uVar15 = param_2[1];
        iVar8 = 8 - ((uint)param_2 & 7);
        uVar13 = *(undefined8 *)((int)param_2 + iVar6);
        uVar14 = ((undefined8 *)((int)param_2 + iVar6))[1];
        uVar5 = param_3 - iVar8 >> 4;
        do {
          puVar3 = (undefined8 *)((int)param_2 + iVar8);
          uVar5 = uVar5 - 1;
          uVar16 = puVar3[1];
          puVar9 = (undefined8 *)((int)param_1 + iVar8);
          iVar8 = iVar8 + 0x10;
          *puVar9 = *puVar3;
          puVar9[1] = uVar16;
        } while (uVar5 != 0);
        *(undefined8 *)((int)param_1 + iVar6) = uVar13;
        ((undefined8 *)((int)param_1 + iVar6))[1] = uVar14;
        *param_1 = uVar12;
        param_1[1] = uVar15;
        return;
      }
      uVar12 = *param_2;
      uVar15 = param_2[1];
      uVar7 = (uint)(param_3 + (int)param_1) & 0xfffffff8;
      uVar13 = *(undefined8 *)((int)param_2 + iVar6);
      uVar14 = ((undefined8 *)((int)param_2 + iVar6))[1];
      uVar5 = uVar7 - (int)param_1 >> 4;
      if (uVar5 != 0) {
        puVar3 = (undefined8 *)(uVar7 - 0x10);
        param_2 = (undefined8 *)((int)param_2 + ((int)puVar3 - (int)param_1));
        do {
          uVar16 = *param_2;
          uVar17 = param_2[1];
          param_2 = param_2 + -2;
          uVar5 = uVar5 - 1;
          *puVar3 = uVar16;
          puVar3[1] = uVar17;
          puVar3 = puVar3 + -2;
        } while (uVar5 != 0);
      }
      *param_1 = uVar12;
      param_1[1] = uVar15;
    }
    *(undefined8 *)((int)param_1 + iVar6) = uVar13;
    ((undefined8 *)((int)param_1 + iVar6))[1] = uVar14;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a3c8 @ 0025a3c8
// ---------------------------------------------------------

void FUN_0025a3c8(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_3 < 0x10) {
    if (3 < param_3) {
      iVar6 = param_3 - 4;
      uVar5 = param_3 >> 1 & 4;
      uVar8 = *(undefined4 *)((int)param_2 + iVar6);
      uVar7 = *(undefined4 *)((int)param_2 + uVar5);
      uVar4 = *(undefined4 *)((int)param_2 + (iVar6 - uVar5));
      *(undefined4 *)param_1 = *(undefined4 *)param_2;
      *(undefined4 *)((int)param_1 + uVar5) = uVar7;
      *(undefined4 *)((int)param_1 + (iVar6 - uVar5)) = uVar4;
      *(undefined4 *)((int)param_1 + iVar6) = uVar8;
      return;
    }
    if (param_3 != 0) {
      uVar1 = *(undefined1 *)((int)param_2 + (param_3 >> 1));
      uVar2 = *(undefined1 *)((int)param_2 + (param_3 - 1));
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      *(undefined1 *)((int)param_1 + (param_3 >> 1)) = uVar1;
      *(undefined1 *)((int)param_1 + (param_3 - 1)) = uVar2;
      return;
    }
  }
  else {
    if (0x3f < param_3) {
      iVar6 = 8 - ((uint)param_2 & 7);
      uVar10 = param_2[1];
      puVar3 = (undefined8 *)((int)param_2 + iVar6);
      *param_1 = *param_2;
      param_1[1] = uVar10;
      puVar9 = (undefined8 *)((int)param_1 + iVar6);
      uVar5 = param_3 - iVar6 >> 4;
      do {
        uVar10 = *puVar3;
        uVar11 = puVar3[1];
        puVar3 = puVar3 + 2;
        uVar5 = uVar5 - 1;
        *puVar9 = uVar10;
        puVar9[1] = uVar11;
        puVar9 = puVar9 + 2;
      } while (uVar5 != 0);
      param_2 = (undefined8 *)((int)param_2 + (param_3 - 0x10));
      uVar10 = param_2[1];
      param_1 = (undefined8 *)((int)param_1 + (param_3 - 0x10));
      *param_1 = *param_2;
      param_1[1] = uVar10;
      return;
    }
    iVar6 = param_3 - 0x10;
    uVar5 = param_3 >> 1 & 0x10;
    uVar10 = param_2[1];
    uVar12 = *(undefined8 *)((int)param_2 + uVar5);
    uVar13 = ((undefined8 *)((int)param_2 + uVar5))[1];
    *param_1 = *param_2;
    param_1[1] = uVar10;
    puVar3 = (undefined8 *)((int)param_2 + (iVar6 - uVar5));
    uVar10 = *puVar3;
    uVar11 = puVar3[1];
    *(undefined8 *)((int)param_1 + uVar5) = uVar12;
    ((undefined8 *)((int)param_1 + uVar5))[1] = uVar13;
    puVar3 = (undefined8 *)((int)param_1 + (iVar6 - uVar5));
    uVar12 = *(undefined8 *)((int)param_2 + iVar6);
    uVar13 = ((undefined8 *)((int)param_2 + iVar6))[1];
    *puVar3 = uVar10;
    puVar3[1] = uVar11;
    *(undefined8 *)((int)param_1 + iVar6) = uVar12;
    ((undefined8 *)((int)param_1 + iVar6))[1] = uVar13;
  }
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a4d8 @ 0025a4d8
// ---------------------------------------------------------

void FUN_0025a4d8(void)

{
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a4e4 @ 0025a4e4
// ---------------------------------------------------------

void FUN_0025a4e4(undefined4 param_1,undefined4 param_2)

{
  undefined1 local_8 [4];
  
  FUN_0025a500(param_1,param_2,local_8);
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a500 @ 0025a500
// ---------------------------------------------------------

uint FUN_0025a500(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_2 == 0 || param_1 == 0) {
    *param_3 = param_1;
    return 0;
  }
  uVar2 = LZCOUNT(param_2) - LZCOUNT(param_1);
  uVar4 = 0;
  if ((uVar2 < 0x20) && (uVar4 = param_1, (uVar2 ^ 0x1f) != 0)) {
    iVar3 = ~LZCOUNT(param_2) + LZCOUNT(param_1);
    uVar1 = param_1 << ((uVar2 ^ 0x1f) & 0xff);
    uVar4 = 0;
    uVar2 = param_1 >> (uVar2 + 1 & 0xff);
    do {
      uVar2 = uVar2 << 1 | uVar1 >> 0x1f;
      uVar1 = uVar4 | uVar1 << 1;
      uVar4 = ~uVar2;
      if ((int)(param_2 + uVar4) < 0) {
        uVar2 = uVar2 - param_2;
      }
      bVar5 = iVar3 != -1;
      iVar3 = iVar3 + 1;
      uVar4 = param_2 + uVar4 >> 0x1f;
    } while (bVar5);
    uVar4 = uVar4 | uVar1 << 1;
  }
  *param_3 = param_1 - uVar4 * param_2;
  return uVar4;
}


// ---------------------------------------------------------
// Function: FUN_0025a59c @ 0025a59c
// ---------------------------------------------------------

void FUN_0025a59c(void)

{
  FUN_0025a5c0();
  return;
}


// ---------------------------------------------------------
// Function: FUN_0025a5c0 @ 0025a5c0
// ---------------------------------------------------------

undefined8 FUN_0025a5c0(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  if (param_4 < param_2 || param_2 - param_4 < (uint)(param_3 <= param_1)) {
    if (param_4 == 0) {
      if (param_2 < param_3) {
        iVar3 = LZCOUNT(param_3);
        if (iVar3 != 0) {
          param_3 = param_3 << iVar3;
          param_2 = param_1 >> (-iVar3 & 0x1fU) | param_2 << iVar3;
          param_1 = param_1 << iVar3;
        }
        uVar10 = param_3 >> 0x10;
        uVar4 = FUN_0025ac20(param_2,uVar10);
        uVar2 = param_2 - uVar4 * uVar10;
        do {
          if ((uVar4 >> 0x10 == 0) &&
             (uVar5 = uVar4 * (param_3 & 0xffff), uVar9 = param_1 >> 0x10 | uVar2 << 0x10,
             uVar5 < uVar9 || uVar5 - uVar9 == 0)) break;
          uVar2 = uVar2 + uVar10;
          uVar4 = uVar4 - 1;
        } while (uVar2 >> 0x10 == 0);
        iVar11 = (param_1 >> 0x10 | param_2 << 0x10) - uVar4 * param_3;
        uVar2 = FUN_0025ac20(iVar11,uVar10);
        uVar5 = iVar11 - uVar2 * uVar10;
        do {
          if ((uVar2 >> 0x10 == 0) &&
             (uVar9 = uVar2 * (param_3 & 0xffff), uVar6 = param_1 & 0xffff | uVar5 << 0x10,
             uVar9 < uVar6 || uVar9 - uVar6 == 0)) break;
          uVar5 = uVar5 + uVar10;
          uVar2 = uVar2 - 1;
        } while (uVar5 < 0x10000);
        uVar10 = (param_1 & 0xffff | iVar11 * 0x10000) - uVar2 * param_3 >> iVar3;
        iVar3 = 0;
        uVar2 = uVar2 + uVar4 * 0x10000;
      }
      else {
        iVar3 = FUN_0025ac20(param_2,param_3);
        param_2 = param_2 - iVar3 * param_3;
        iVar11 = LZCOUNT(param_3);
        if (iVar11 != 0) {
          param_3 = param_3 << iVar11;
          param_2 = param_2 << iVar11 | param_1 >> (-iVar11 & 0x1fU);
          param_1 = param_1 << iVar11;
        }
        uVar10 = param_3 >> 0x10;
        uVar4 = FUN_0025ac20(param_2,uVar10);
        uVar2 = param_2 - uVar4 * uVar10;
        do {
          if ((uVar4 >> 0x10 == 0) &&
             (uVar5 = uVar4 * (param_3 & 0xffff), uVar9 = param_1 >> 0x10 | uVar2 << 0x10,
             uVar5 < uVar9 || uVar5 - uVar9 == 0)) break;
          uVar2 = uVar2 + uVar10;
          uVar4 = uVar4 - 1;
        } while (uVar2 >> 0x10 == 0);
        iVar12 = (param_1 >> 0x10 | param_2 << 0x10) - uVar4 * param_3;
        uVar2 = FUN_0025ac20(iVar12,uVar10);
        uVar5 = iVar12 - uVar2 * uVar10;
        do {
          if ((uVar2 >> 0x10 == 0) &&
             (uVar9 = uVar2 * (param_3 & 0xffff), uVar6 = param_1 & 0xffff | uVar5 << 0x10,
             uVar9 < uVar6 || uVar9 - uVar6 == 0)) break;
          uVar5 = uVar5 + uVar10;
          uVar2 = uVar2 - 1;
        } while (uVar5 < 0x10000);
        uVar10 = (param_1 & 0xffff | iVar12 * 0x10000) - uVar2 * param_3 >> iVar11;
        uVar2 = uVar2 + uVar4 * 0x10000;
      }
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar10;
        param_5[1] = 0;
        return CONCAT44(iVar3,uVar2);
      }
      goto LAB_0025a5f4;
    }
    iVar3 = LZCOUNT(param_4);
    if (iVar3 == 0) {
      iVar3 = 0;
      uVar2 = 1;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1 - param_3;
        param_5[1] = param_2 - (param_4 + (param_1 < param_3));
        return 1;
      }
      goto LAB_0025a5f4;
    }
    uVar4 = -iVar3 & 0x1f;
    uVar2 = param_2 >> uVar4;
    uVar10 = param_3 >> uVar4 | param_4 << iVar3;
    uVar5 = LZCOUNT(uVar10);
    uVar4 = param_1 >> uVar4 | param_2 << iVar3;
    uVar9 = uVar5 & 0x1f;
    if (uVar9 != 0) {
      uVar10 = uVar10 << uVar9;
      uVar2 = uVar2 << uVar9 | uVar4 >> (-uVar5 & 0x1f);
      uVar4 = uVar4 << uVar9;
    }
    uVar5 = uVar10 >> 0x10;
    uVar9 = FUN_0025ac20(uVar2,uVar5);
    uVar6 = uVar2 - uVar9 * uVar5;
    do {
      if ((uVar9 >> 0x10 == 0) &&
         (uVar7 = uVar9 * (uVar10 & 0xffff), uVar8 = uVar4 >> 0x10 | uVar6 << 0x10,
         uVar7 < uVar8 || uVar7 - uVar8 == 0)) break;
      uVar6 = uVar6 + uVar5;
      uVar9 = uVar9 - 1;
    } while (uVar6 >> 0x10 == 0);
    iVar3 = (uVar4 >> 0x10 | uVar2 << 0x10) - uVar9 * uVar10;
    uVar2 = FUN_0025ac20(iVar3,uVar5);
    uVar6 = iVar3 - uVar2 * uVar5;
    do {
      if ((uVar2 >> 0x10 == 0) &&
         (uVar7 = uVar2 * (uVar10 & 0xffff), uVar8 = uVar4 & 0xffff | uVar6 << 0x10,
         uVar7 < uVar8 || uVar7 - uVar8 == 0)) break;
      uVar6 = uVar6 + uVar5;
      uVar2 = uVar2 - 1;
    } while (uVar6 < 0x10000);
    uVar2 = uVar2 + uVar9 * 0x10000;
    uVar10 = (uint)((ulonglong)uVar2 * (ulonglong)param_3);
    lVar1 = (ulonglong)uVar2 * (ulonglong)param_4 + ((ulonglong)uVar2 * (ulonglong)param_3 >> 0x20);
    uVar4 = (uint)lVar1;
    if ((((int)((ulonglong)lVar1 >> 0x20) != 0) || (param_2 < uVar4)) ||
       ((uVar4 == param_2 && (param_1 < uVar10)))) {
      bVar13 = param_3 <= uVar10;
      uVar10 = uVar10 - param_3;
      uVar2 = uVar2 - 1;
      uVar4 = uVar4 - ((bVar13 ^ 1) + param_4);
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1 - uVar10;
      param_5[1] = (param_2 - uVar4) - (uVar10 <= param_1 ^ 1);
    }
  }
  else {
    uVar2 = 0;
    if (param_5 != (uint *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  iVar3 = 0;
LAB_0025a5f4:
  return CONCAT44(iVar3,uVar2);
}


// ---------------------------------------------------------
// Function: FUN_0025ac10 @ 0025ac10
// ---------------------------------------------------------

undefined4 FUN_0025ac10(void)

{
  double in_d0;
  
  return SUB84(ABS(in_d0),0);
}


// ---------------------------------------------------------
// Function: FUN_0025ac20 @ 0025ac20
// ---------------------------------------------------------

uint FUN_0025ac20(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 != 0 && param_1 != 0) {
    uVar3 = LZCOUNT(param_2) - LZCOUNT(param_1);
    if (uVar3 < 0x20) {
      if ((uVar3 ^ 0x1f) != 0) {
        iVar2 = ~LZCOUNT(param_2) + LZCOUNT(param_1);
        uVar1 = param_1 << ((uVar3 ^ 0x1f) & 0xff);
        param_1 = param_1 >> (uVar3 + 1 & 0xff);
        uVar3 = 0;
        do {
          param_1 = param_1 << 1 | uVar1 >> 0x1f;
          uVar1 = uVar3 | uVar1 << 1;
          uVar3 = ~param_1;
          if ((int)(param_2 + uVar3) < 0) {
            param_1 = param_1 - param_2;
          }
          bVar4 = iVar2 != -1;
          iVar2 = iVar2 + 1;
          uVar3 = param_2 + uVar3 >> 0x1f;
        } while (bVar4);
        return uVar3 | uVar1 << 1;
      }
      return param_1;
    }
  }
  return 0;
}


// ---------------------------------------------------------
// Function: FUN_0025aca8 @ 0025aca8
// ---------------------------------------------------------

int FUN_0025aca8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = -param_2;
  }
  uVar2 = FUN_0025ac20(uVar1,uVar2);
  uVar1 = (int)(param_2 ^ param_1) >> 0x1f;
  return (uVar2 ^ uVar1) - uVar1;
}


