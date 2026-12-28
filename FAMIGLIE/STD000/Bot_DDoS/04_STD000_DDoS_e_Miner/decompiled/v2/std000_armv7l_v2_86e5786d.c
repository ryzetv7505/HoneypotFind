// Ripulito: 143 funzioni su 569 (rimosse le funzioni identiche a libc/runtime noti); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: _DT_INIT @ 000107d0

undefined4 _DT_INIT(undefined4 param_1)

{
  return param_1;
}

// Function: entry @ 00011484

void processEntry entry(void)

{
  FUN_000114fc();
  halt_baddata();
}

// Function: FUN_000114fc @ 000114fc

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
  (**(code **)(DAT_0001167c + 0x115cc))(local_ec,param_1);
  return;
}

// Function: FUN_00011680 @ 00011680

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
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: _FINI_0 @ 00011714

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

// Function: _INIT_0 @ 000117a0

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
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: FUN_000117ec @ 000117ec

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
  uVar4 = FUN_0003043c(param_6);
  *(undefined4 *)(param_9 + 0xc) = uVar4;
  uVar4 = FUN_0003043c(param_6);
  *(undefined4 *)(param_11 + 0xc) = uVar4;
  uVar2 = FUN_00048aa0();
  uVar2 = FUN_000466e0(uVar2);
  *(undefined2 *)(param_9 + 4) = uVar2;
  iVar5 = FUN_00048aa0();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_9 + 8) = bVar1 + 0x40;
  uVar2 = FUN_00048aa0();
  uVar2 = FUN_000466e0(uVar2);
  *(undefined2 *)(param_11 + 4) = uVar2;
  iVar5 = FUN_00048aa0();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_11 + 8) = bVar1 + 0x40;
  if (uVar7 == 0) {
    iVar5 = FUN_00048aa0();
    uVar7 = iVar5 + (((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_00011acc) >> 0x20) + iVar5
                     >> 0xf) - (iVar5 >> 0x1f)) & 0xffff;
  }
  if (param_8 == 6) {
    if (param_5 < 0x44) {
      return;
    }
    uVar2 = FUN_000466e0(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_000466e0(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    FUN_00048aa0();
    uVar6 = FUN_000466bc();
    uVar4 = DAT_00011ac4;
    *(undefined4 *)(param_11 + 0x1c) = 0;
    *(ushort *)(param_11 + 0x20) = *(ushort *)(param_11 + 0x20) & (ushort)uVar4 | 0x3f50;
    *(undefined4 *)(param_11 + 0x18) = uVar6;
    iVar5 = FUN_00048aa0();
    uVar2 = FUN_000466e0(iVar5 + ((int)((longlong)iVar5 * (longlong)DAT_00011ac8 >> 0x2d) -
                                 (iVar5 >> 0x1f)) * -0xfbff + 0x400U & 0xffff);
    *(undefined4 *)(param_11 + 0x24) = 0;
    *(undefined2 *)(param_11 + 0x22) = uVar2;
    iVar5 = FUN_00047d98(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b19c(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),6);
    *(undefined2 *)(param_11 + 0x24) = uVar2;
  }
  else if (param_8 == 0x11) {
    if (param_5 < 0x38) {
      return;
    }
    uVar2 = FUN_000466e0(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_000466e0(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    sVar3 = FUN_00047d98(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_000466e0(sVar3 + -0x14);
    *(undefined2 *)(param_11 + 0x1a) = 0;
    *(undefined2 *)(param_11 + 0x18) = uVar2;
    iVar5 = FUN_00047d98(*(undefined2 *)(param_11 + 2));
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
  uVar2 = FUN_000466e0(param_3);
  local_38 = CONCAT22(uVar2,(undefined2)local_38);
  FUN_00048898(param_1,param_4,param_5,0,&local_38,0x10);
  return;
}

// Function: FUN_00011ad0 @ 00011ad0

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
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = FUN_000489e0(2,3,1), -1 < iVar3)) {
    local_684 = 1;
    iVar4 = FUN_000488d0(iVar3,0,3,&local_684,4);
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
      FUN_0004a920(local_670,0,0x640);
      local_660 = param_1[1];
      local_670[0] = 0x45;
      local_667 = 1;
      local_65c[0] = 8;
      local_658 = FUN_000466e0(DAT_0001284c);
      uVar21 = param_1[0x440];
      uVar11 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      local_656 = 0;
      local_65a = 0;
      lVar27 = FUN_0004d454();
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
            uVar28 = FUN_0004d454(0);
            iVar6 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = (uint)uVar28 < uVar12;
            if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26))) break;
            uVar20 = local_6b4;
            if ((int)local_6b4 < (int)local_6a0) {
              uVar5 = FUN_00048aa0();
              FUN_00042294(uVar5,(1 - local_6b4) + local_69c);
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
                  uVar1 = FUN_00048aa0();
                  puVar15 = puVar15 + 1;
                  *puVar15 = uVar1;
                } while (puVar19 != puVar15);
                *(undefined4 *)(DAT_00012858 + 0x11cec) = 1;
              }
              FUN_0004a23c(auStack_654,DAT_0001285c + 0x11cfc,uVar20);
            }
            else {
              if ((int)DAT_00012860 <= (int)uVar22) {
                uVar22 = DAT_00012860;
              }
              FUN_0004a23c(auStack_654,(int)param_1 + 0x29,uVar22);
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
                      FUN_00042294(iVar6,uVar22);
                      iVar6 = iVar6 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_03);
                    } while (uVar20 - uVar22 != iVar6);
                  }
                }
                else if ((int)uVar22 < (int)uVar20) {
                  puVar15 = local_670 + uVar22 + 0x1b;
                  do {
                    uVar1 = FUN_00048aa0();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar15 != auStack_654 + (uVar20 - 1));
                }
              }
            }
            uVar2 = FUN_00048aa0();
            iVar16 = 0;
            local_66c = FUN_000466e0(uVar2);
            iVar6 = FUN_00048aa0();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_66e = FUN_000466e0(uVar20 + 0x1c & 0xffff);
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
              local_664 = FUN_0003043c(param_1 + 0x442);
              local_656 = FUN_000466e0(sVar25);
              local_65a = 0;
              local_65a = FUN_0001b12c(local_65c,uVar20 + 8);
              local_666 = 0;
              local_666 = FUN_0001b12c(local_670,0x14);
              iVar6 = FUN_00048898(iVar3,local_670,uVar20 + 0x1c,0,&local_680,0x10);
              if (0 < iVar6) {
                sVar25 = sVar25 + 1;
              }
              if (0 < (int)uVar21) {
                uVar17 = uVar9;
                if ((int)uVar9 < (int)uVar11) {
                  uVar5 = FUN_00048aa0(iVar6);
                  FUN_00042294(uVar5,(uVar11 + 1) - uVar9);
                  uVar17 = extraout_r1_00 + uVar9;
                }
                FUN_0004d784(uVar17);
              }
              iVar16 = iVar16 + 1;
            } while (iVar8 != iVar16);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
      else {
        local_6b8 = FUN_00047d74(param_1[9]);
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
              uVar28 = FUN_0004d454(0);
              iVar6 = (int)((ulonglong)uVar28 >> 0x20);
              bVar26 = (uint)uVar28 < uVar12;
              if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                  (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26)))
              goto LAB_00011e74;
              uVar20 = local_6b4;
              if ((int)local_6b4 < (int)local_6a0) {
                uVar5 = FUN_00048aa0();
                FUN_00042294(uVar5,(1 - local_6b4) + local_69c);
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
                    uVar1 = FUN_00048aa0();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar19 != puVar15);
                  *(undefined4 *)(DAT_0001286c + 0x1208c) = 1;
                }
                FUN_0004a23c(auStack_654,DAT_00012870 + 0x1209c,local_6b0);
              }
              else {
                if ((int)DAT_00012860 <= (int)uVar22) {
                  uVar22 = DAT_00012860;
                }
                FUN_0004a23c(auStack_654,(int)param_1 + 0x29,uVar22);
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
                        FUN_00042294(iVar6,uVar22);
                        iVar6 = iVar6 + 1;
                        puVar15 = puVar15 + 1;
                        *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                      } while (local_6b0 - uVar22 != iVar6);
                    }
                  }
                  else if ((int)uVar22 < (int)local_6b0) {
                    puVar15 = local_670 + uVar22 + 0x1b;
                    do {
                      uVar1 = FUN_00048aa0();
                      puVar15 = puVar15 + 1;
                      *puVar15 = uVar1;
                    } while (auStack_654 + (local_6b0 - 1) != puVar15);
                  }
                }
              }
              uVar20 = local_6b0 + 0x1c;
              local_66e = FUN_000466e0(uVar20 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar16 = local_6b0 + 8;
                local_67c = FUN_000466bc(local_694);
                puVar23 = param_1 + 0x442;
                local_660 = local_67c;
                local_664 = FUN_0003043c(puVar23);
                uVar2 = FUN_00048aa0();
                local_66c = FUN_000466e0(uVar2);
                iVar6 = FUN_00048aa0();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_000466e0(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
                local_67c = FUN_000466bc(local_6b8);
                local_660 = local_67c;
                local_664 = FUN_0003043c(puVar23);
                uVar2 = FUN_00048aa0();
                local_66c = FUN_000466e0(uVar2);
                iVar6 = FUN_00048aa0();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_000466e0(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                    local_664 = FUN_0003043c(puVar23);
                    iVar18 = iVar18 + 1;
                    uVar2 = FUN_00048aa0();
                    local_66c = FUN_000466e0(uVar2);
                    iVar6 = FUN_00048aa0();
                    bVar10 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar10 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_668 = bVar10 + 0x40;
                    local_656 = FUN_000466e0(sVar25);
                    local_65a = 0;
                    local_65a = FUN_0001b12c(local_65c,iVar16);
                    local_666 = 0;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                  local_67c = FUN_000466bc(uVar17);
                  uVar17 = uVar17 + 1;
                  local_660 = local_67c;
                  local_664 = FUN_0003043c(param_1 + 0x442);
                  uVar2 = FUN_00048aa0();
                  local_66c = FUN_000466e0(uVar2);
                  iVar6 = FUN_00048aa0();
                  bVar10 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar10 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_000466e0(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                  local_664 = FUN_0003043c(param_1 + 0x442);
                  iVar6 = iVar6 + 1;
                  uVar2 = FUN_00048aa0();
                  local_66c = FUN_000466e0(uVar2);
                  iVar16 = FUN_00048aa0();
                  bVar10 = (byte)iVar16 & 0x3f;
                  if (iVar16 < 1) {
                    bVar10 = -(-(byte)iVar16 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_000466e0(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  iVar16 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
                  if (0 < iVar16) {
                    sVar25 = sVar25 + 1;
                  }
                } while (iVar6 < iVar8);
              }
LAB_000122b4:
              if (*(char *)(param_1 + 5) == '\0') goto LAB_00011e74;
            }
            local_67c = FUN_000466bc(local_694);
            local_660 = local_67c;
            local_664 = FUN_0003043c(param_1 + 0x442);
            uVar2 = FUN_00048aa0();
            local_66c = FUN_000466e0(uVar2);
            iVar6 = FUN_00048aa0();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_656 = FUN_000466e0(sVar25);
            local_65a = 0;
            local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
            local_666 = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                local_664 = FUN_0003043c(param_1 + 0x442);
                iVar16 = iVar16 + 1;
                uVar2 = FUN_00048aa0();
                local_66c = FUN_000466e0(uVar2);
                iVar6 = FUN_00048aa0();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_000466e0(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b12c(local_65c,local_6b0 + 8);
                local_666 = 0;
                local_666 = FUN_0001b12c(local_670,0x14);
                iVar6 = FUN_00048898(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
              } while (iVar16 < iVar8);
            }
LAB_000125dc:
            if ((int)uVar21 < 1) goto LAB_000122b4;
            uVar20 = uVar9;
            if ((int)uVar9 < (int)uVar11) {
              uVar5 = FUN_00048aa0(iVar6);
              FUN_00042294(uVar5,(uVar11 + 1) - uVar9);
              uVar20 = extraout_r1_04 + uVar9;
            }
            FUN_0004d784(uVar20);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
    }
LAB_00011e74:
    FUN_0004d484(iVar3);
  }
  return 0;
}

// Function: FUN_00012874 @ 00012874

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
    uVar2 = FUN_000489e0(2,3,0x2f);
    if (-1 < (int)uVar2) {
      local_20ac = 1;
      iVar3 = FUN_000488d0(uVar2,0,3,&local_20ac,4);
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
        local_2094 = FUN_000466e0(0x8000);
        local_2092 = FUN_000466e0(0x800);
        local_2086 = 0;
        uVar12 = *(uint *)(param_1 + 0x10c8) & ~((int)*(uint *)(param_1 + 0x10c8) >> 0x1f);
        local_208c = 0x45;
        uVar19 = *(uint *)(param_1 + 0x10c4);
        local_2083 = cVar16;
        lVar25 = FUN_0004d454(0);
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
            uVar26 = FUN_0004d454(0);
            iVar20 = (int)((ulonglong)uVar26 >> 0x20);
            bVar24 = (uint)uVar26 < (uint)lVar25;
            if ((int)(iVar20 - (iVar13 + (uint)bVar24)) < 0 ==
                (SBORROW4(iVar20,iVar13) != SBORROW4(iVar20 - iVar13,(uint)bVar24))) break;
            if ((int)local_20e0 < (int)uVar10) {
              uVar5 = FUN_00048aa0();
              FUN_00042294(uVar5,(1 - local_20e0) + uVar11);
              uVar17 = extraout_r1 + local_20e0;
              FUN_0004a920(auStack_2079 + 1,0,DAT_00012fc8);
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
                FUN_0004a23c(auStack_2079 + 1,param_1 + 0x35,iVar20);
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
                      FUN_00042294(iVar8,iVar20);
                      iVar8 = iVar8 + 1;
                      puVar23 = puVar23 + 1;
                      *puVar23 = *(undefined1 *)(param_1 + 0x35 + extraout_r1_01);
                    } while (iVar20 + iVar8 < (int)uVar17);
                  }
                  else {
                    puVar23 = (undefined1 *)((int)local_20a8 + iVar20 + 0x2f);
                    do {
                      uVar1 = FUN_00048aa0();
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
              FUN_0004a920(auStack_2079 + 1,0,DAT_00012fc8);
              iVar20 = *(int *)(param_1 + 0x1038);
              uVar17 = local_20e0;
              if (0 < iVar20) goto LAB_00012a98;
LAB_00012c60:
              puVar23 = auStack_2079;
              uVar18 = 0;
              do {
                uVar1 = FUN_00048aa0();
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
              local_20a8[1] = FUN_000466e0(uVar18);
              local_208a = FUN_000466e0(uVar6);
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
                uVar18 = FUN_00047d74(*(undefined4 *)(param_1 + 0x30));
                cVar16 = *(char *)(param_1 + 0x34);
                if (cVar16 == ' ') {
                  uVar5 = FUN_000466bc();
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
                    uVar5 = FUN_000466bc(uVar9);
                    FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar5 = FUN_000466bc(uVar22);
                    uVar6 = FUN_000117ec(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                         &local_2094,&local_208c);
                  }
                  else {
                    uVar9 = uVar9 + 1;
                    if (uVar9 < uVar22) {
                      do {
                        uVar5 = FUN_000466bc(uVar9);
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
                  uVar5 = FUN_00048aa0(uVar6);
                  FUN_00042294(uVar5,(uVar12 + 1) - uVar15);
                  uVar17 = extraout_r1_00 + uVar15;
                }
              }
              FUN_0004d784(uVar17);
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      FUN_0004d484(uVar2);
    }
  }
  return 0;
}

// Function: FUN_00012fcc @ 00012fcc

void FUN_00012fcc(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_4 * 4) != 0)) {
    FUN_0002fe6c();
    *(undefined4 *)(param_2 + param_4 * 4) = 0;
  }
  if (*(int *)(param_1 + param_4 * 4) != -1) {
    FUN_0004d484();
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

// Function: FUN_00013090 @ 00013090

void FUN_00013090(int param_1,int param_2,int param_3,int *param_4)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_3 * 4) != 0)) {
    FUN_0002fe6c();
    *(undefined4 *)(param_2 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + param_3 * 4) != -1) {
    FUN_0004d484();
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

// Function: FUN_00013128 @ 00013128

int FUN_00013128(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_000489e0(2,1,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_24 = 1;
  iVar2 = FUN_000488d0(iVar1,1,2,&local_24,4);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      local_20 = 1;
      uStack_1c = 0;
      FUN_000488d0(iVar1,1,0xd,&local_20,8);
    }
    uVar3 = FUN_00043978(iVar1,3,0);
    if (uVar3 == 0xffffffff) {
      FUN_0004d484(iVar1);
      return -1;
    }
    FUN_00043978(iVar1,4,uVar3 | 0x800);
    iVar2 = FUN_00046140(iVar1,param_1,0x10);
    if (iVar2 != -1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_00043914();
    if (*piVar4 == 0x73) {
      return iVar1;
    }
  }
  FUN_0004d484(iVar1);
  return -1;
}

// Function: FUN_00013238 @ 00013238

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
  iVar4 = thunk_FUN_00045654(0x10000);
  iVar5 = thunk_FUN_00045654(0x100000);
  if (param_1[0x4ec] == 0) {
    if (iVar5 != 0 && iVar4 != 0) {
      local_9b0 = 0;
LAB_000132a8:
      FUN_0004a920(iVar4,0xff,0x10000);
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
      lVar32 = FUN_0004d454(0);
      uVar17 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar18 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar19 = param_1[0x43e];
      iVar26 = iVar19;
      if (iVar19 < 1) {
        iVar26 = 1;
      }
      iVar6 = FUN_00047d98(*(undefined2 *)((int)param_1 + 2));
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
        pcVar29 = (char *)FUN_00043d64(0x4000,1);
        uVar16 = param_1[0x40b];
        if ((int)uVar16 < 1) {
          local_988 = (undefined4 *)0;
        }
        else {
          FUN_0004a23c(iVar5,(int)param_1 + 0x29,uVar16);
          local_988 = (undefined4 *)uVar16;
          if ((param_1[7] != 0) &&
             (uVar8 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar16 < (int)uVar8)) {
            if (param_1[0x42d] == 0) {
              puVar28 = (undefined1 *)(iVar5 + uVar16);
              do {
                FUN_00042294((int)puVar28 - (int)(iVar5 + uVar16),uVar16);
                puVar25 = puVar28 + 1;
                *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                puVar28 = puVar25;
                local_988 = (undefined4 *)uVar8;
              } while ((undefined1 *)(uVar8 + iVar5) != puVar25);
            }
            else {
              puVar28 = (undefined1 *)(iVar5 + (uVar16 - 1));
              do {
                uVar2 = FUN_00048aa0();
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
          uVar33 = FUN_0004d454(0);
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
            uVar33 = FUN_00042294(local_99c,iVar26);
            FUN_00042294((int)uVar33,iVar20);
            if (iVar19 < 2) {
              local_83c = param_1[1];
            }
            else {
              local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
            }
            uVar3 = FUN_000466e0(iVar6 + extraout_r1_02 & 0xffff);
            local_840 = CONCAT22(uVar3,(undefined2)local_840);
            FUN_00042294(local_99c + 1,iVar23);
            iVar7 = FUN_00013128(&local_840,param_1[0x4f3]);
            if (-1 < iVar7) {
              *(int *)(iVar4 + iVar24 * 4) = iVar7;
              iVar24 = iVar24 + 1;
              local_958 = iVar24;
            }
            FUN_0004a920(&local_840,0,0x80);
            local_99c = extraout_r1_03;
            if (0 < iVar24) goto LAB_00013b88;
LAB_00013e2c:
            FUN_0004d784(1000);
          }
          else {
            FUN_0004a920(&local_840,0,0x80);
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
              FUN_0004d784(DAT_00013e50);
LAB_00013c08:
              FUN_0004d3e0(local_8c0,0);
              if ((int)(uint)(local_8c0[0] == local_994) <=
                  (int)(local_8c0[1] - (local_990 + (local_8c0[0] < local_994)))) goto LAB_00013c34;
            }
            else {
              local_8c0[0] = 0;
              local_8c0[1] = 0;
              local_8b8 = uVar1;
              iVar7 = FUN_00048da0(uVar16 + 1,0,&local_840,0,local_8c0);
              if (iVar7 < 1) goto LAB_00013c08;
              iVar7 = 0;
              do {
                while( true ) {
                  uVar16 = *(uint *)(iVar4 + iVar7 * 4);
                  if ((uVar16 == 0xffffffff) ||
                     (((uint)(&local_840)[uVar16 >> 5] >> (uVar16 & 0x1f) & 1) == 0)) break;
                  local_940[0] = 4;
                  FUN_000465d4(uVar16,1,4,local_950,local_940);
                  if (local_950[0] == 0) {
                    if (pcVar29[iVar7] == '\0') {
                      pcVar29[iVar7] = '\x01';
                      if (local_9b0 == 0) {
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_0004887c(uVar16,iVar5,local_988,0x4000);
                        }
                      }
                      else {
                        iVar24 = *(int *)(local_9b0 + iVar7 * 4);
                        if (iVar24 == 0) {
                          iVar24 = FUN_0002fd7c(uVar16,0,param_1[0x4eb]);
                          if (iVar24 == 0) goto LAB_00013e74;
                          *(int *)(local_9b0 + iVar7 * 4) = iVar24;
                        }
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_0002fe18(iVar24,iVar5,local_988);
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
              FUN_0004d3e0(local_8c0,0);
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
                    while (iVar9 = FUN_00047dac(*(undefined4 *)(iVar4 + iVar7 * 4),local_940,1,0x42)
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
        local_9ac = (char *)FUN_00043d64(0x4000,1);
      }
      uVar1 = DAT_000136f8;
      local_99c = 0;
      local_990 = 0;
      local_98c = 0;
      iVar24 = 0;
LAB_000133ac:
      do {
        uVar33 = FUN_0004d454(0);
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
          uVar33 = FUN_00042294(local_99c,iVar26);
          FUN_00042294((int)uVar33,iVar20);
          if (iVar19 < 2) {
            local_83c = param_1[1];
          }
          else {
            local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
          }
          uVar3 = FUN_000466e0(iVar6 + extraout_r1 & 0xffff);
          local_840 = CONCAT22(uVar3,(undefined2)local_840);
          FUN_00042294(local_99c + 1,iVar23);
          iVar7 = FUN_00013128(&local_840,param_1[0x4f3]);
          local_99c = extraout_r1_00;
          if (-1 < iVar7) {
            *(int *)(iVar4 + iVar24 * 4) = iVar7;
            local_958 = iVar24 + 1;
          }
        }
        FUN_0004a920(local_940,0,0x80);
        FUN_0004a920(local_8c0,0,0x80);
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
          FUN_0004d784(1000);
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
          iVar7 = FUN_00048da0(uVar8 + 1,puVar13,local_8c0,0,local_950);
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
                iVar10 = FUN_00047dac(uVar8,local_988,0x800,0x40);
                if (iVar10 < 1) {
                  if (iVar10 != 0) {
LAB_00013fb8:
                    piVar12 = (int *)FUN_00043914();
                    if (*piVar12 == 0xb) goto LAB_000136bc;
                  }
                  goto LAB_000137c8;
                }
                uVar21 = param_1[0x40b];
                if ((int)uVar21 < 1) {
                  uVar27 = uVar16;
                  if (uVar16 < local_96c) {
                    uVar11 = FUN_00048aa0();
                    FUN_00042294(uVar11,iVar7);
                    uVar27 = extraout_r1_06 + uVar16;
                    if ((int)uVar27 < 1) goto LAB_000139d0;
                  }
                  puVar28 = (undefined1 *)(iVar5 + -1);
                  do {
                    uVar2 = FUN_00048aa0();
                    puVar25 = puVar28 + (2 - iVar5);
                    puVar28 = puVar28 + 1;
                    *puVar28 = uVar2;
                  } while ((int)puVar25 < (int)uVar27);
                }
                else {
                  FUN_0004a23c(iVar5,(int)param_1 + 0x29,uVar21);
                  uVar27 = uVar21;
                  if ((param_1[7] != 0) &&
                     (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                    if (param_1[0x42d] == 0) {
                      puVar28 = (undefined1 *)(iVar5 + uVar21);
                      do {
                        FUN_00042294((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                        puVar25 = puVar28 + 1;
                        *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_07);
                        puVar28 = puVar25;
                        uVar27 = uVar22;
                      } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                    }
                    else {
                      puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                      do {
                        uVar2 = FUN_00048aa0();
                        puVar28 = puVar28 + 1;
                        *puVar28 = uVar2;
                      } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                      uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                    }
                  }
                }
LAB_000139d0:
                if ((local_9b0 == 0) || (*(int *)(local_9b0 + iVar9) == 0)) {
                  iVar9 = FUN_0004887c(uVar8,iVar5,uVar27,DAT_00013e54);
                  if (iVar9 < 1) goto LAB_00013fb8;
                }
                else {
                  uVar8 = FUN_0002fe18(*(int *)(local_9b0 + iVar9),iVar5);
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
              FUN_000465d4(uVar8,1,4,&local_954,local_988);
              if (local_954 != 0) {
                if (local_954 != 0x73 && local_954 != 0xb) goto LAB_000137c8;
                goto LAB_000136bc;
              }
              uVar21 = param_1[0x40b];
              if (0 < (int)uVar21) {
                FUN_0004a23c(iVar5,(int)param_1 + 0x29,uVar21);
                uVar27 = uVar21;
                if ((param_1[7] != 0) &&
                   (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                  if (param_1[0x42d] == 0) {
                    puVar28 = (undefined1 *)(iVar5 + uVar21);
                    do {
                      FUN_00042294((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                      puVar25 = puVar28 + 1;
                      *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_05);
                      puVar28 = puVar25;
                      uVar27 = uVar22;
                    } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                  }
                  else {
                    puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                    do {
                      uVar2 = FUN_00048aa0();
                      puVar28 = puVar28 + 1;
                      *puVar28 = uVar2;
                    } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                    uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                  }
                }
LAB_00013778:
                if (local_9b0 != 0) goto LAB_00013784;
LAB_00013900:
                iVar10 = FUN_0004887c(uVar8,iVar5,uVar27,DAT_00013700);
                if ((iVar10 < 1) && (piVar12 = (int *)FUN_00043914(), *piVar12 != 0xb)) {
LAB_00013934:
                  FUN_0004d484(uVar8);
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
                uVar11 = FUN_00048aa0();
                FUN_00042294(uVar11,iVar7);
                uVar27 = extraout_r1_01 + uVar16;
                if ((int)uVar27 < 1) goto LAB_00013778;
              }
              puVar28 = (undefined1 *)(iVar5 + -1);
              do {
                uVar2 = FUN_00048aa0();
                puVar25 = puVar28 + (2 - iVar5);
                puVar28 = puVar28 + 1;
                *puVar28 = uVar2;
              } while ((int)puVar25 < (int)uVar27);
              if (local_9b0 == 0) goto LAB_00013900;
LAB_00013784:
              iVar10 = *(int *)(local_9b0 + iVar9);
              if (iVar10 == 0) {
                iVar10 = FUN_0002fd7c(uVar8,0,param_1[0x4eb]);
                if (iVar10 == 0) goto LAB_000137c8;
                *(int *)(local_9b0 + iVar9) = iVar10;
              }
              uVar8 = FUN_0002fe18(iVar10,iVar5,uVar27);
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
          FUN_0004d3e0(&local_840,0);
          iVar24 = local_958;
          if (((int)(uint)(local_840 == local_990) <=
               (int)(local_83c - (local_98c + (uint)(local_840 < local_990)))) &&
             (local_990 = local_840, local_98c = local_83c, 0 < local_958)) {
            iVar7 = 0;
            do {
              while (iVar9 = FUN_00047dac(*(undefined4 *)(iVar4 + iVar7 * 4),&local_954,1,0x42),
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
    local_9b0 = FUN_00043d64(0x4000,4);
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00013860;
    if (local_9b0 != 0) goto LAB_000132a8;
  }
  local_9b0 = 0;
  goto LAB_00013860;
LAB_00013e38:
  thunk_FUN_00044738(pcVar29);
  goto LAB_00013814;
LAB_00013808:
  thunk_FUN_00044738(local_9ac);
LAB_00013814:
  if (0 < iVar24) {
    piVar12 = (int *)(iVar4 + -4);
    iVar15 = 0;
    do {
      piVar12 = piVar12 + 1;
      iVar26 = *piVar12;
      if (iVar26 != -1) {
        if ((local_9b0 != 0) && (*(int *)(local_9b0 + iVar15 * 4) != 0)) {
          FUN_0002fe6c();
        }
        FUN_0004d484(iVar26);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar24);
  }
LAB_00013860:
  thunk_FUN_00044738(iVar4);
  thunk_FUN_00044738(iVar5);
  thunk_FUN_00044738(local_9b0);
  return;
}

// Function: FUN_0001417c @ 0001417c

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
  
  if ((param_1 != 0) && (iVar5 = FUN_000489e0(2,3,0x11), -1 < iVar5)) {
    local_684 = 1;
    iVar6 = FUN_000488d0(iVar5,0,3,&local_684,4);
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
      bVar2 = FUN_00048aa0();
      local_656 = 0;
      local_670[1] = (bVar2 & 1) << 3;
      local_660 = *(undefined4 *)(param_1 + 4);
      local_65a = *(undefined2 *)(param_1 + 2);
      local_667 = 0x11;
      lVar33 = FUN_0004d454(0);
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
      uVar7 = FUN_00047d98(*(undefined2 *)(param_1 + 2));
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
            uVar34 = FUN_0004d454(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_00048aa0();
              FUN_00042294(uVar8,(1 - local_6a8) + uVar18);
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
                  uVar3 = FUN_00048aa0();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_00015210 + 0x143d8) = 1;
              }
              FUN_0004a23c(auStack_654,DAT_00015214 + 0x143e8,uVar12);
            }
            else {
              if ((int)DAT_00015204 <= (int)uVar24) {
                uVar24 = DAT_00015204;
              }
              FUN_0004a23c(auStack_654,param_1 + 0x29,uVar24);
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
                      FUN_00042294(iVar10,uVar24);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_02);
                    } while (uVar12 - uVar24 != iVar10);
                  }
                }
                else if ((int)uVar24 < (int)uVar12) {
                  pcVar28 = local_670 + uVar24 + 0x1b;
                  do {
                    cVar4 = FUN_00048aa0();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar26 = uVar12 + 0x1c & 0xffff;
            local_66e = FUN_000466e0(uVar26);
            uVar9 = FUN_00048aa0();
            uVar24 = uVar9 & DAT_00015218;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_00015218);
            }
            local_66c = FUN_000466e0(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_00048aa0();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_00048aa0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00048aa0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_000466e0(uVar26 - 0x14 & 0xffff);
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
                local_65a = FUN_000466e0(uVar26 & 0xffff);
                local_67e = FUN_000466e0(uVar26 & 0xffff);
                local_664 = FUN_0003043c(param_1 + 0x1108);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_00048aa0();
                  if ((uVar24 & 1) == 0) {
                    iVar10 = FUN_00048aa0();
                    uVar24 = (iVar10 - (((int)((ulonglong)
                                               ((longlong)iVar10 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar10 >> 0xf) - (iVar10 >> 0x1f)) * DAT_00015234) +
                             10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00048aa0();
                    uVar24 = uVar9 & 0x3ff;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(uVar9 * -0x400000 >> 0x16);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_000466e0(uVar24);
                local_666 = FUN_0001b12c(local_670,0x14);
                local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                uVar11 = FUN_00048898(iVar5,local_670,uVar12 + 0x1c,0x4000,&local_680,0x10);
                if (0 < (int)uVar30) {
                  uVar24 = uVar22;
                  if ((int)uVar22 < (int)uVar20) {
                    uVar11 = FUN_00048aa0(uVar11);
                    FUN_00042294(uVar11,(uVar20 + 1) - uVar22);
                    uVar24 = extraout_r1_00 + uVar22;
                  }
                  FUN_0004d784(uVar24);
                }
                uVar26 = uVar26 + 1;
              } while ((int)uVar26 <= (int)uVar21);
              local_6c0 = local_6c0 + 1;
            } while (iVar6 != local_6c0);
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      else {
        uVar12 = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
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
            uVar34 = FUN_0004d454(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_00048aa0();
              FUN_00042294(uVar8,(1 - local_6a8) + uVar18);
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
                  uVar3 = FUN_00048aa0();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_00015224 + 0x14850) = 1;
              }
              FUN_0004a23c(auStack_654,DAT_00015228 + 0x14860,uVar12);
            }
            else {
              if ((int)DAT_00015204 <= (int)uVar9) {
                uVar9 = DAT_00015204;
              }
              FUN_0004a23c(auStack_654,param_1 + 0x29,uVar9);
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
                      FUN_00042294(iVar10,uVar9);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_03);
                    } while (uVar12 - uVar9 != iVar10);
                  }
                }
                else if ((int)uVar9 < (int)uVar12) {
                  pcVar28 = local_670 + uVar9 + 0x1b;
                  do {
                    cVar4 = FUN_00048aa0();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar29 = uVar12 + 0x1c;
            local_66e = FUN_000466e0(uVar29 & 0xffff);
            uVar9 = FUN_00048aa0();
            uVar24 = uVar9 & DAT_00015218;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_00015218);
            }
            local_66c = FUN_000466e0(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_00048aa0();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_00048aa0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00048aa0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_000466e0((uVar29 & 0xffff) - 0x14 & 0xffff);
            uVar24 = DAT_0001522c;
            if (*(char *)(param_1 + 0x28) == ' ') {
              local_67c = FUN_000466bc(uVar26);
              local_660 = local_67c;
              local_664 = FUN_0003043c(param_1 + 0x1108);
              uVar24 = (uint)*(ushort *)(param_1 + 0x20);
              if (uVar24 == 0) {
                uVar24 = FUN_00048aa0();
                if ((uVar24 & 1) == 0) {
                  iVar10 = FUN_00048aa0();
                  uVar24 = (iVar10 - DAT_00015234 *
                                     (((int)((ulonglong)((longlong)iVar10 * (longlong)DAT_00015230)
                                            >> 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f))) + 10000U
                           & 0xffff;
                }
                else {
                  uVar9 = FUN_00048aa0();
                  uVar24 = uVar9 & DAT_0001522c;
                  if ((int)uVar9 < 1) {
                    uVar24 = -(-uVar9 & DAT_0001522c);
                  }
                  uVar24 = uVar24 + 0x400 & 0xffff;
                }
              }
              local_65c = FUN_000466e0(uVar24);
              local_666 = FUN_0001b12c(local_670,0x14);
              local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
              uVar8 = FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
              if (1 < iVar16) {
                puVar31 = (undefined4 *)(param_1 + 0x10bc);
                local_6c0 = 1;
                uVar24 = uVar7;
                do {
                  do {
                    local_67c = *puVar31;
                    local_660 = local_67c;
                    local_65a = FUN_000466e0(uVar24 & 0xffff);
                    local_67e = FUN_000466e0(uVar24 & 0xffff);
                    local_664 = FUN_0003043c(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00048aa0();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00048aa0();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015230) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015234) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00048aa0();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_000466e0(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    uVar8 = FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                  uVar8 = FUN_00048aa0(uVar8);
                  FUN_00042294(uVar8,(uVar20 + 1) - uVar22);
                  uVar12 = extraout_r1_04 + uVar22;
                }
                FUN_0004d784(uVar12);
              }
            }
            else {
              if (*(char *)(param_1 + 0x28) == '\x1f') {
                local_67c = FUN_000466bc(uVar26);
                iVar10 = param_1 + 0x1108;
                local_660 = local_67c;
                local_664 = FUN_0003043c(iVar10);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_00048aa0();
                  if ((uVar24 & 1) == 0) {
                    iVar25 = FUN_00048aa0();
                    uVar24 = (iVar25 - DAT_00015234 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar25 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar25 >> 0xf) - (iVar25 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00048aa0();
                    uVar24 = uVar9 & DAT_0001522c;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(-uVar9 & DAT_0001522c);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                FUN_000466e0(uVar24);
                FUN_0001b12c(local_670,0x14);
                iVar25 = uVar12 + 8;
                local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                local_67c = FUN_000466bc(local_6b0);
                local_660 = local_67c;
                local_664 = FUN_0003043c(iVar10);
                uVar12 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar12 == 0) {
                  uVar12 = FUN_00048aa0();
                  if ((uVar12 & 1) == 0) {
                    iVar15 = FUN_00048aa0();
                    uVar12 = (iVar15 - DAT_00015234 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00015230) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar24 = FUN_00048aa0();
                    uVar12 = uVar24 & DAT_0001522c;
                    if ((int)uVar24 < 1) {
                      uVar12 = -(-uVar24 & DAT_0001522c);
                    }
                    uVar12 = uVar12 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_000466e0(uVar12);
                local_666 = FUN_0001b12c(local_670,0x14);
                local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                uVar8 = FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                if (1 < iVar16) {
                  puVar31 = (undefined4 *)(param_1 + 0x10bc);
                  local_6c0 = 1;
                  uVar12 = uVar7;
                  do {
                    do {
                      local_67c = *puVar31;
                      local_660 = local_67c;
                      local_65a = FUN_000466e0(uVar12 & 0xffff);
                      local_67e = FUN_000466e0(uVar12 & 0xffff);
                      local_664 = FUN_0003043c(iVar10);
                      uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                      if (uVar24 == 0) {
                        uVar24 = FUN_00048aa0();
                        if ((uVar24 & 1) == 0) {
                          iVar15 = FUN_00048aa0();
                          uVar24 = (iVar15 - (((int)((ulonglong)
                                                     ((longlong)iVar15 * (longlong)DAT_00015230) >>
                                                    0x20) + iVar15 >> 0xf) - (iVar15 >> 0x1f)) *
                                             DAT_00015234) + 10000U & 0xffff;
                        }
                        else {
                          uVar9 = FUN_00048aa0();
                          uVar24 = uVar9 & 0x3ff;
                          if ((int)uVar9 < 1) {
                            uVar24 = -(uVar9 * -0x400000 >> 0x16);
                          }
                          uVar24 = uVar24 + 0x400 & 0xffff;
                        }
                      }
                      local_65c = FUN_000466e0(uVar24);
                      uVar12 = uVar12 + 1;
                      local_666 = FUN_0001b12c(local_670,0x14);
                      local_656 = FUN_0001b19c(&local_65c,iVar25,local_664,local_660,0x11);
                      uVar8 = FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                  local_67c = FUN_000466bc(uVar9);
                  local_660 = local_67c;
                  local_664 = FUN_0003043c(param_1 + 0x1108);
                  uVar13 = (uint)*(ushort *)(param_1 + 0x20);
                  if (uVar13 == 0) {
                    uVar13 = FUN_00048aa0();
                    if ((uVar13 & 1) == 0) {
                      iVar10 = FUN_00048aa0();
                      uVar13 = (iVar10 - (((int)((ulonglong)
                                                 ((longlong)iVar10 * (longlong)DAT_00015230) >> 0x20
                                                ) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                         DAT_00015234) + 10000U & 0xffff;
                    }
                    else {
                      uVar14 = FUN_00048aa0();
                      uVar13 = uVar14 & uVar24;
                      if ((int)uVar14 < 1) {
                        uVar13 = -(-uVar14 & uVar24);
                      }
                      uVar13 = uVar13 + 0x400 & 0xffff;
                    }
                  }
                  local_65c = FUN_000466e0(uVar13);
                  uVar9 = uVar9 + 1;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                  FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                    local_65a = FUN_000466e0(uVar24 & 0xffff);
                    local_67e = FUN_000466e0(uVar24 & 0xffff);
                    local_664 = FUN_0003043c(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00048aa0();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00048aa0();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015230) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015234) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00048aa0();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_000466e0(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_656 = FUN_0001b19c(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    FUN_00048898(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
    FUN_0004d484(iVar5);
  }
  return 0;
}

// Function: FUN_0001532c @ 0001532c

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
    iVar5 = FUN_000489e0(2,2,0x11);
    if (-1 < iVar5) {
      local_c14 = 0;
      FUN_000488d0(iVar5,0,10,&local_c14,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_60c = iVar13 >> 0x1f;
        local_608 = 0;
        uStack_604 = 0;
        local_610 = iVar13;
        FUN_000488d0(iVar5,1,0x42,&local_610,0x10);
      }
      uVar14 = DAT_00015ed4;
      if ((int)uVar15 < (int)DAT_00015ed4) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar12) {
        uVar15 = uVar12;
      }
      lVar32 = FUN_0004d454(0);
      uVar28 = param_1[0x440];
      uVar16 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar17 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar11 = param_1[0x43e];
      uVar18 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      iVar13 = iVar11;
      if (iVar11 < 1) {
        iVar13 = 1;
      }
      uVar6 = FUN_00047d98(*(undefined2 *)((int)param_1 + 2));
      iVar2 = DAT_00015ed8;
      uVar19 = param_1[0x43f];
      if ((int)param_1[0x43f] <= (int)uVar6) {
        uVar19 = uVar6;
      }
      uVar20 = uVar28 & ~((int)uVar28 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        puVar21 = (undefined1 *)(DAT_00015ed8 + 0x15a3f);
        while( true ) {
          uVar33 = FUN_0004d454(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar10 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_00048aa0();
            FUN_00042294(uVar7,(1 - uVar12) + uVar15);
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
                uVar3 = FUN_00048aa0();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_00015ee0 + 0x1552c) = 1;
            }
            FUN_0004a23c(auStack_bed + 1,DAT_00015ee4 + 0x15540,uVar10);
          }
          else {
            if ((int)DAT_00015ed4 <= (int)uVar22) {
              uVar22 = DAT_00015ed4;
            }
            local_c68 = auStack_bed + 1;
            FUN_0004a23c(local_c68,(int)param_1 + 0x29,uVar22);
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
                    FUN_00042294(iVar29,uVar22);
                    iVar29 = iVar29 + 1;
                    local_c68 = local_c68 + 1;
                    *local_c68 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                  } while (iVar29 != uVar10 - uVar22);
                }
              }
              else if ((int)uVar22 < (int)uVar10) {
                local_c68 = local_c68 + (uVar22 - 1);
                do {
                  uVar3 = FUN_00048aa0();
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
              uVar4 = FUN_000466e0(uVar22 & 0xffff);
              local_c0c = CONCAT22(uVar4,(undefined2)local_c0c);
              piVar8 = (int *)FUN_00048898(iVar5,auStack_bed + 1,uVar10,0x4000,&local_c0c,0x10);
              if (param_1[0x4f4] != 0) {
                local_c10 = 0x10;
                do {
                  piVar8 = (int *)FUN_00047dc8(iVar5,&local_610,uVar24,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00043914();
                } while (*piVar8 == 4);
              }
              if (0 < (int)uVar28) {
                uVar23 = uVar20;
                if ((int)uVar20 < (int)uVar18) {
                  uVar9 = FUN_00048aa0(piVar8);
                  FUN_00042294(uVar9,(uVar18 + 1) - uVar20);
                  uVar23 = extraout_r1_00 + uVar20;
                }
                FUN_0004d784(uVar23);
              }
              uVar22 = uVar22 + 1;
            } while ((int)uVar22 <= (int)uVar19);
            local_c58 = local_c58 + 1;
          } while (iVar13 != local_c58);
        }
      }
      else {
        uVar10 = FUN_00047d74(param_1[9]);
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
          uVar33 = FUN_0004d454(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar22 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_00048aa0();
            FUN_00042294(uVar7,(1 - uVar12) + uVar15);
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
                uVar3 = FUN_00048aa0();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_00015ef0 + 0x15880) = 1;
            }
            FUN_0004a23c(auStack_bed + 1,DAT_00015ef4 + 0x15890,uVar22);
          }
          else {
            if ((int)DAT_00015ed4 <= (int)uVar25) {
              uVar25 = DAT_00015ed4;
            }
            puVar26 = auStack_bed + 1;
            FUN_0004a23c(puVar26,(int)param_1 + 0x29,uVar25);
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
                    FUN_00042294(iVar29,uVar25);
                    iVar29 = iVar29 + 1;
                    puVar26 = puVar26 + 1;
                    *puVar26 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                  } while (uVar22 - uVar25 != iVar29);
                }
              }
              else if ((int)uVar25 < (int)uVar22) {
                puVar26 = puVar26 + (uVar25 - 1);
                do {
                  uVar3 = FUN_00048aa0();
                  puVar26 = puVar26 + 1;
                  *puVar26 = uVar3;
                } while (auStack_bed + uVar22 != puVar26);
              }
            }
          }
          puVar26 = auStack_bed + 1;
          if (*(char *)(param_1 + 10) == ' ') {
            local_c08 = FUN_000466bc(uVar10);
            FUN_000466e0(uVar6);
            piVar8 = (int *)FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
            if (1 < iVar11) {
              puVar30 = param_1 + 0x42f;
              local_c68 = (undefined1 *)0x1;
              uVar23 = uVar6;
              do {
                do {
                  local_c08 = *puVar30;
                  FUN_000466e0(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  piVar8 = (int *)FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
                piVar8 = (int *)FUN_00047dc8(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                if (-1 < (int)piVar8) break;
                piVar8 = (int *)FUN_00043914();
              } while (*piVar8 == 4);
            }
LAB_00015bc0:
            if (0 < (int)uVar28) {
              uVar22 = uVar20;
              if ((int)uVar20 < (int)uVar18) {
                uVar7 = FUN_00048aa0(piVar8);
                FUN_00042294(uVar7,(uVar18 + 1) - uVar20);
                uVar22 = extraout_r1_05 + uVar20;
              }
              FUN_0004d784(uVar22);
            }
          }
          else {
            if (*(char *)(param_1 + 10) == '\x1f') {
              local_c08 = FUN_000466bc(uVar10);
              FUN_000466e0(uVar6);
              FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              local_c08 = FUN_000466bc(local_c58);
              piVar8 = (int *)FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              if (1 < iVar11) {
                puVar30 = param_1 + 0x42f;
                local_c68 = (undefined1 *)0x1;
                uVar23 = uVar6;
                do {
                  do {
                    local_c08 = *puVar30;
                    FUN_000466e0(uVar23 & 0xffff);
                    uVar23 = uVar23 + 1;
                    piVar8 = (int *)FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
                  piVar8 = (int *)FUN_00047dc8(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00043914();
                } while (*piVar8 == 4);
              }
              goto LAB_00015bc0;
            }
            if (uVar24 < local_c58) {
              if ((int)uVar28 < 1) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_000466bc(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_000466e0(uVar6);
                  FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while (uVar23 < local_c58);
              }
              else if ((int)uVar20 < (int)uVar18) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_000466bc(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_000466e0(uVar6);
                  FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  uVar7 = FUN_00048aa0();
                  FUN_00042294(uVar7,(uVar18 + 1) - uVar20);
                  FUN_0004d784(extraout_r1_03 + uVar20);
                } while (uVar23 < local_c58);
              }
              else {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_000466bc(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_000466e0(uVar6);
                  FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  FUN_0004d784(uVar20);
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
                  FUN_000466e0(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  FUN_00048898(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
          }
        }
      }
      FUN_0004d484(iVar5);
    }
  }
  return 0;
}

// Function: FUN_00015ef8 @ 00015ef8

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
  iVar7 = FUN_000489e0(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_694 = 1;
  FUN_000488d0(iVar7,0,3,&local_694,4);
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
  lVar37 = FUN_0004d454();
  lVar37 = lVar37 + (ulonglong)*(uint *)(param_1 + 0x10);
  uVar18 = (uint)lVar37;
  iVar19 = (int)((ulonglong)lVar37 >> 0x20);
  iVar20 = *(int *)(param_1 + 0x10f8);
  iVar21 = iVar20;
  if (iVar20 < 1) {
    iVar21 = 1;
  }
  uVar8 = FUN_00047d98(*(undefined2 *)(param_1 + 2));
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
        uVar38 = FUN_0004d454(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar27 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_00048aa0();
          FUN_00042294(uVar9,(local_6b0 + 1) - local_6c4);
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
              uVar3 = FUN_00048aa0();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_00016fb4 + 0x1623c) = 1;
          }
          FUN_0004a23c(auStack_648,DAT_00016fb8 + 0x1624c,uVar15);
        }
        else {
          if ((int)DAT_00016fd0 <= (int)uVar26) {
            uVar26 = DAT_00016fd0;
          }
          FUN_0004a23c(auStack_648,param_1 + 0x29,uVar26);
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
                  FUN_00042294(iVar10,uVar26);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_02);
                } while (iVar10 != uVar27 - uVar26);
              }
            }
            else if ((int)uVar26 < (int)uVar27) {
              puVar29 = (undefined1 *)((int)local_670 + uVar26 + 0x27);
              do {
                uVar3 = FUN_00048aa0();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (puVar29 != auStack_648 + (uVar27 - 1));
            }
          }
        }
        local_670[1] = FUN_000466e0(uVar15 + 0x28 & 0xffff);
        uVar5 = FUN_00048aa0();
        local_670[2] = FUN_000466e0(uVar5);
        iVar10 = FUN_00048aa0();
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
            local_65a = FUN_000466e0(uVar27 & 0xffff);
            uVar5 = FUN_000466e0(uVar27 & 0xffff);
            local_690 = CONCAT22(uVar5,(undefined2)local_690);
            local_664 = FUN_0003043c(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_00048aa0();
            }
            local_65c = FUN_000466e0(sVar6);
            FUN_00048aa0();
            local_658 = FUN_000466bc();
            iVar10 = FUN_00048aa0();
            local_64e = FUN_000466e0(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,uVar15 + 0x14,local_664,local_660,6);
            FUN_00048898(iVar7,local_670,uVar15 + 0x28,0x4000,&local_690,0x10);
            if (0 < (int)uVar30) {
              uVar26 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar11 = FUN_00048aa0(uVar23);
                FUN_00042294(uVar11,(uVar14 + 1) - uVar23);
                uVar26 = extraout_r1_00 + uVar23;
              }
              FUN_0004d784(uVar26);
            }
            uVar27 = uVar27 + 1;
          } while ((int)uVar27 <= (int)uVar22);
          local_6dc = local_6dc + 1;
        } while (iVar21 != local_6dc);
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  else {
    uVar27 = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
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
        uVar38 = FUN_0004d454(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar26 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_00048aa0();
          FUN_00042294(uVar9,(local_6b0 + 1) - local_6c4);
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
              uVar3 = FUN_00048aa0();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_00016fc8 + 0x1661c) = 1;
          }
          FUN_0004a23c(auStack_648,DAT_00016fcc + 0x1662c,uVar28);
        }
        else {
          if ((int)DAT_00016fd0 <= (int)uVar15) {
            uVar15 = DAT_00016fd0;
          }
          FUN_0004a23c(auStack_648,param_1 + 0x29,uVar15);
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
                  FUN_00042294(iVar10,uVar15);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_03);
                } while (iVar10 != uVar26 - uVar15);
              }
            }
            else if ((int)uVar15 < (int)uVar26) {
              puVar29 = (undefined1 *)((int)local_670 + uVar15 + 0x27);
              do {
                uVar3 = FUN_00048aa0();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (auStack_648 + (uVar26 - 1) != puVar29);
            }
          }
        }
        uVar26 = uVar28 + 0x28;
        local_670[1] = FUN_000466e0(uVar26 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_67c = FUN_000466bc(uVar27);
          local_660 = local_67c;
          uVar5 = FUN_00048aa0();
          local_670[2] = FUN_000466e0(uVar5);
          local_664 = FUN_0003043c(param_1 + 0x1108);
          iVar10 = FUN_00048aa0();
          bVar16 = (byte)iVar10 & 0x3f;
          sVar6 = *(short *)(param_1 + 0x20);
          if (iVar10 < 1) {
            bVar16 = -(-(byte)iVar10 & 0x3f);
          }
          local_668 = bVar16 + 0x40;
          if (sVar6 == 0) {
            sVar6 = FUN_00048aa0();
          }
          local_65c = FUN_000466e0(sVar6);
          iVar33 = uVar28 + 0x14;
          FUN_00048aa0();
          local_658 = FUN_000466bc();
          iVar10 = FUN_00048aa0();
          local_64e = FUN_000466e0(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_666 = 0;
          local_64c = 0;
          local_666 = FUN_0001b12c(local_670,0x14);
          local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
          uVar9 = FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
          if (1 < iVar20) {
            puVar32 = (undefined4 *)(param_1 + 0x10bc);
            local_6cc = 1;
            do {
              uVar15 = uVar8;
              do {
                local_67c = *puVar32;
                local_660 = local_67c;
                local_65a = FUN_000466e0(uVar15 & 0xffff);
                local_664 = FUN_0003043c(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_00048aa0();
                  local_65c = FUN_000466e0(uVar5);
                  local_666 = sVar6;
                  local_64c = sVar6;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
                }
                else {
                  local_65c = FUN_000466e0(sVar6);
                  local_666 = 0;
                  local_64c = 0;
                  local_666 = FUN_0001b12c(local_670,0x14);
                  local_64c = FUN_0001b19c(&local_65c,iVar33,local_664,local_660,6);
                }
                uVar15 = uVar15 + 1;
                uVar9 = FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
LAB_00016cd4:
          if (0 < (int)uVar30) {
            uVar26 = uVar23;
            if ((int)uVar23 < (int)uVar14) {
              uVar9 = FUN_00048aa0(uVar9);
              FUN_00042294(uVar9,(uVar14 + 1) - uVar23);
              uVar26 = extraout_r1_04 + uVar23;
            }
            FUN_0004d784(uVar26);
          }
        }
        else {
          if (*(char *)(param_1 + 0x28) == '\x1f') {
            local_67c = FUN_000466bc(uVar27);
            local_660 = local_67c;
            uVar5 = FUN_00048aa0();
            local_670[2] = FUN_000466e0(uVar5);
            iVar33 = param_1 + 0x1108;
            local_664 = FUN_0003043c(iVar33);
            iVar10 = FUN_00048aa0();
            bVar16 = (byte)iVar10 & 0x3f;
            sVar6 = *(short *)(param_1 + 0x20);
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_00048aa0();
            }
            local_65c = FUN_000466e0(sVar6);
            iVar31 = uVar28 + 0x14;
            FUN_00048aa0();
            local_658 = FUN_000466bc();
            iVar10 = FUN_00048aa0();
            local_64e = FUN_000466e0(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (0 < (int)uVar30) {
              uVar15 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar9 = FUN_00048aa0(uVar9);
                FUN_00042294(uVar9,(uVar14 + 1) - uVar23);
                uVar15 = extraout_r1_05 + uVar23;
              }
              FUN_0004d784(uVar15);
            }
            local_67c = FUN_000466bc(local_6c8);
            local_660 = local_67c;
            uVar5 = FUN_00048aa0();
            local_670[2] = FUN_000466e0(uVar5);
            local_664 = FUN_0003043c(iVar33);
            iVar10 = FUN_00048aa0();
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_00048aa0();
            }
            local_65c = FUN_000466e0(sVar6);
            FUN_00048aa0();
            local_658 = FUN_000466bc();
            iVar10 = FUN_00048aa0();
            local_64e = FUN_000466e0(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b12c(local_670,0x14);
            local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (1 < iVar20) {
              puVar32 = (undefined4 *)(param_1 + 0x10bc);
              local_6cc = 1;
              do {
                uVar15 = uVar8;
                do {
                  local_67c = *puVar32;
                  local_660 = local_67c;
                  local_65a = FUN_000466e0(uVar15 & 0xffff);
                  local_664 = FUN_0003043c(iVar33);
                  sVar6 = *(short *)(param_1 + 0x20);
                  if (sVar6 == 0) {
                    uVar5 = FUN_00048aa0();
                    local_65c = FUN_000466e0(uVar5);
                    local_666 = sVar6;
                    local_64c = sVar6;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
                  }
                  else {
                    local_65c = FUN_000466e0();
                    local_666 = 0;
                    local_64c = 0;
                    local_666 = FUN_0001b12c(local_670,0x14);
                    local_64c = FUN_0001b19c(&local_65c,iVar31,local_664,local_660,6);
                  }
                  uVar15 = uVar15 + 1;
                  uVar9 = FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
              local_67c = FUN_000466bc(uVar15);
              uVar15 = uVar15 + 1;
              local_660 = local_67c;
              uVar5 = FUN_00048aa0();
              local_670[2] = FUN_000466e0(uVar5);
              local_664 = FUN_0003043c(param_1 + 0x1108);
              iVar10 = FUN_00048aa0();
              bVar16 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar16 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar16 + 0x40;
              sVar6 = *(short *)(param_1 + 0x20);
              if (sVar6 == 0) {
                sVar6 = FUN_00048aa0();
              }
              local_65c = FUN_000466e0(sVar6);
              FUN_00048aa0();
              local_658 = FUN_000466bc();
              iVar10 = FUN_00048aa0();
              local_64e = FUN_000466e0(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016fbc >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_666 = 0;
              local_64c = 0;
              local_666 = FUN_0001b12c(local_670,0x14);
              local_64c = FUN_0001b19c(&local_65c,uVar28 + 0x14,local_664,local_660,6);
              FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
                local_65a = FUN_000466e0(uVar15 & 0xffff);
                local_664 = FUN_0003043c(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_00048aa0();
                  local_65c = FUN_000466e0(uVar5);
                }
                else {
                  local_65c = FUN_000466e0();
                }
                local_64c = 0;
                local_666 = local_64c;
                local_666 = FUN_0001b12c(local_670,0x14);
                uVar15 = uVar15 + 1;
                local_64c = FUN_0001b19c(&local_65c,uVar28 + 0x14,local_664,local_660,6);
                FUN_00048898(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  FUN_0004d484(iVar7);
  return 0;
}

// Function: FUN_000170d4 @ 000170d4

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

// Function: FUN_00017178 @ 00017178

int FUN_00017178(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];
  
  iVar1 = FUN_000489e0(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00043978(iVar1,3,0);
    FUN_00043978(iVar1,4,uVar2 | 0x800);
    if (param_2 != 0) {
      local_20[3] = 0;
      local_20[2] = 1;
      FUN_000488d0(iVar1,1,0xd,local_20 + 2,8);
    }
    iVar3 = FUN_00046140(iVar1,param_1,0x10);
    if ((-1 < iVar3) || (piVar4 = (int *)FUN_00043914(), *piVar4 == 0x73)) {
      local_20[3] = 4;
      local_20[2] = iVar1;
      iVar3 = FUN_00048d6c(local_20 + 2,1,2000);
      if ((0 < iVar3) && ((local_20[3] & 0x40000U) != 0)) {
        local_20[0] = 0;
        local_20[1] = 4;
        FUN_000465d4(iVar1,1,4,local_20,local_20 + 1);
        if (local_20[0] == 0) {
          return iVar1;
        }
      }
    }
    FUN_0004d484(iVar1);
  }
  return -1;
}

// Function: FUN_0001729c @ 0001729c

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
    iVar3 = FUN_0004887c(param_1,local_40 + iVar8,iVar7 - iVar8,0x4000);
    iVar9 = iVar9 + 1;
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_00043914();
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
      FUN_0004d430(&local_38);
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
      iVar9 = FUN_0004887c(param_1,param_2 + iVar7,param_3 - iVar7,0x4000);
      iVar8 = iVar8 + 1;
      if (iVar9 < 1) {
        if (iVar9 == 0) {
          return;
        }
        piVar4 = (int *)FUN_00043914();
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
        FUN_0004d430(&local_38);
      }
      else {
        iVar7 = iVar7 + iVar9;
        iVar8 = 0;
      }
    } while (iVar7 < (int)param_3);
  }
  return;
}

// Function: FUN_00017420 @ 00017420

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
  
  uVar4 = FUN_0004ac70(param_2);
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
  FUN_0004a23c(local_228 + iVar15,param_2,uVar4);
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

// Function: FUN_00017784 @ 00017784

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
  
  iVar3 = FUN_00048aa0();
  iVar2 = DAT_0001791c;
  uVar8 = *(undefined4 *)
           (DAT_00017920 + 0x177c8 +
           (iVar3 + ((int)((longlong)iVar3 * (longlong)DAT_00017918 >> 0x21) - (iVar3 >> 0x1f)) * -9
           ) * 4);
  uVar4 = FUN_00048aa0();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  uVar9 = *(undefined4 *)(DAT_00017924 + 0x177e8 + uVar5 * 4);
  uVar11 = FUN_00048aa0();
  iVar3 = (int)uVar11;
  lVar1 = (longlong)iVar2 * (longlong)iVar3;
  iVar3 = iVar3 + ((int)((ulonglong)lVar1 >> 0x20) - (iVar3 >> 0x1f)) * -3;
  uVar10 = *(undefined4 *)(DAT_00017928 + 0x17808 + iVar3 * 4);
  iVar3 = FUN_00048aa0(iVar3,(int)((ulonglong)uVar11 >> 0x20),(int)lVar1);
  uVar7 = *(undefined4 *)
           (DAT_0001792c + 0x17824 +
           (iVar3 + ((int)((ulonglong)((longlong)iVar3 * (longlong)iVar2) >> 0x20) - (iVar3 >> 0x1f)
                    ) * -3) * 4);
  uVar4 = FUN_00048aa0();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  uVar6 = *(undefined4 *)(DAT_00017930 + 0x1785c + uVar5 * 4);
  if (param_3 != 2) {
    if (param_3 != 4) {
      FUN_00049e84(param_1,param_2,DAT_0001793c + 0x17890,param_5,DAT_00017938 + 0x17884,param_4,
                   DAT_00017934 + 0x17888,uVar7,uVar6,uVar8,uVar9,uVar10);
      return;
    }
    FUN_00049e84(param_1,param_2,DAT_00017948 + 0x178c8,param_5,DAT_00017944 + 0x178bc,param_4,
                 DAT_00017940 + 0x178c0,uVar7,uVar6,uVar8,uVar9,uVar10);
    return;
  }
  FUN_00049e84(param_1,param_2,DAT_00017954 + 0x17900,param_5,DAT_00017950 + 0x178f4,param_4,
               DAT_0001794c + 0x178f8,uVar7,uVar6,uVar8,uVar9,uVar10);
  return;
}

// Function: FUN_00017958 @ 00017958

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
  uVar2 = FUN_00042300(param_2);
  uVar3 = FUN_00048aa0();
  FUN_00042294(uVar3,uVar2);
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
     ((iVar4 = FUN_0004887c(param_1,auStack_418,iVar4,DAT_00017a28), 0 < iVar4 ||
      (piVar5 = (int *)FUN_00043914(), *piVar5 == 0xb)))) {
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_00017a2c @ 00017a2c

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
    iVar26 = FUN_000466f4();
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
  lVar27 = FUN_0004d454(0);
  uVar14 = *(uint *)(param_1 + 0x10);
  if (uVar14 == 0) {
    uVar14 = 0x1e;
  }
  uVar15 = (uint)(lVar27 + (ulonglong)uVar14);
  iVar13 = (int)(lVar27 + (ulonglong)uVar14 >> 0x20);
  if (*(int *)(param_1 + 0x13b0) == 0) {
    iVar2 = FUN_00043d64(0x4000,4);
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
      local_c158[0] = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
      local_c158[0] = local_c158[0] & 0xfffffffe;
      local_c158[1] = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
      local_c158[1] = local_c158[1] | 1;
      local_8140 = local_c150;
      local_813c = local_c14c;
      uStack_8138 = local_c148;
      uStack_8134 = local_c144;
      if (*(char *)(param_1 + 0x14) == '\0') goto LAB_000185cc;
      local_c198 = 0;
      do {
        uVar28 = FUN_0004d454(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar7 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048aa0(uVar14);
            FUN_00042294(uVar11,(uVar9 + 1) - uVar10);
            uVar7 = extraout_r1_04 + uVar10;
          }
          FUN_0004d784(uVar7);
        }
        if (local_c198 < local_c190) {
          uVar7 = FUN_00048aa0();
          uVar14 = uVar7 & 1;
          if ((int)uVar7 < 0) {
            uVar14 = -uVar14;
          }
          local_813c = FUN_000466bc(local_c158[uVar14]);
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
                  FUN_0004d484();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  uVar7 = FUN_00048aa0();
                  uVar14 = uVar7 & 1;
                  if ((int)uVar7 < 0) {
                    uVar14 = -uVar14;
                  }
                  local_813c = FUN_000466bc(local_c158[uVar14]);
                  iVar6 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_00018868;
                }
                FUN_00047dac(iVar18,&local_4140,0x1000,0x40);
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
        uVar28 = FUN_0004d454(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar7 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048aa0(uVar14);
            FUN_00042294(uVar11,(uVar9 + 1) - uVar10);
            uVar7 = extraout_r1_01 + uVar10;
          }
          FUN_0004d784(uVar7);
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
                  FUN_0004d484();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  iVar6 = FUN_00017178(&local_c150,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_000182e8;
                }
                FUN_00047dac(iVar18,&local_4140,0x1000,0x40);
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
            iVar3 = iVar3 + 1;
            iVar18 = local_c198;
LAB_000182e8:
            local_c198 = iVar18;
          } while (iVar3 < local_c198);
        }
        uVar28 = FUN_0004d454(0);
        if ((int)(uint)((uint)uVar28 == local_c140[0]) <=
            (int)((int)((ulonglong)uVar28 >> 0x20) -
                 (local_c140[1] + ((uint)uVar28 < local_c140[0])))) {
          if (local_c198 != 0) {
            iVar3 = 0;
            do {
              while( true ) {
                iVar18 = *(int *)(iVar2 + iVar3 * 4);
                if ((0 < iVar18) && (iVar6 = FUN_00047dac(iVar18,&local_4140,1,0x42), iVar6 == 0))
                break;
                iVar3 = iVar3 + 1;
                if (local_c198 <= iVar3) goto LAB_000183a8;
              }
              local_c198 = local_c198 + -1;
              FUN_0004d484(iVar18);
              *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + local_c198 * 4);
              *(undefined4 *)(iVar2 + local_c198 * 4) = 0;
            } while (iVar3 < local_c198);
          }
LAB_000183a8:
          FUN_0004d3e0(local_c140,0);
        }
      }
    }
    else {
      uVar7 = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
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
        uVar28 = FUN_0004d454(0);
        iVar3 = (int)((ulonglong)uVar28 >> 0x20);
        uVar14 = (uint)uVar28;
        if ((int)(iVar3 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar14 < uVar15)))) break;
        if (0 < (int)uVar8) {
          uVar5 = uVar10;
          if ((int)uVar10 < (int)uVar9) {
            uVar11 = FUN_00048aa0(uVar14);
            FUN_00042294(uVar11,(uVar9 + 1) - uVar10);
            uVar5 = extraout_r1_03 + uVar10;
          }
          FUN_0004d784(uVar5);
        }
        if (local_c198 < local_c190) {
          uVar11 = FUN_00048aa0();
          FUN_00042054(uVar11,(uVar7 - 1) - uVar16);
          local_813c = FUN_000466bc(extraout_r1_02 + uVar16 + 1);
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
                  FUN_0004d484();
                  iVar18 = local_c198 + -1;
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar18 * 4);
                  uVar11 = FUN_00048aa0();
                  FUN_00042054(uVar11,(uVar7 - 1) - uVar16);
                  local_813c = FUN_000466bc(extraout_r1_00 + uVar16 + 1);
                  iVar6 = FUN_00017178(&local_8140,*(undefined4 *)(param_1 + 0x13cc));
                  if (-1 < iVar6) {
                    *(int *)(iVar2 + iVar18 * 4) = iVar6;
                    iVar18 = local_c198;
                  }
                  goto LAB_0001857c;
                }
                FUN_00047dac(iVar18,&local_4140,0x1000,0x40);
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
          FUN_0004d484();
        }
      } while (local_c198 != iVar26);
    }
LAB_000185cc:
    thunk_FUN_00044738(iVar2);
    return 0;
  }
  local_c16c = *(int *)(param_1 + 0x13b4);
  if (local_c16c < 1) {
    local_c16c = 1000;
  }
  else if (0x3fff < local_c16c) {
    local_c16c = 0x4000;
  }
  iVar2 = FUN_00043d64(local_c16c,4);
  iVar3 = FUN_00043d64(local_c16c,4);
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
      FUN_0004a23c((int)&local_8140 + (uVar7 - uVar14),local_c140,uVar14);
      uVar16 = uVar7 + uVar14;
    } while (uVar7 + uVar14 < 0x4001);
  }
  else {
    iVar6 = FUN_00048aa0();
    iVar18 = DAT_0001891c;
    iVar4 = iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018918 >> 0x2a) - (iVar6 >> 0x1f)) *
                    -0x1601 + 0x200;
    iVar6 = FUN_00048aa0();
    uVar11 = *(undefined4 *)
              (DAT_00018924 + 0x17e6c +
              (iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018920 >> 0x21) - (iVar6 >> 0x1f)) *
                       -9) * 4);
    uVar7 = FUN_00048aa0();
    uVar14 = uVar7 & 3;
    if ((int)uVar7 < 1) {
      uVar14 = -(-uVar7 & 3);
    }
    uVar23 = *(undefined4 *)(DAT_00018928 + 0x17e8c + uVar14 * 4);
    uVar28 = FUN_00048aa0();
    iVar6 = (int)uVar28;
    lVar27 = (longlong)iVar18 * (longlong)iVar6;
    iVar6 = iVar6 + ((int)((ulonglong)lVar27 >> 0x20) - (iVar6 >> 0x1f)) * -3;
    uVar24 = *(undefined4 *)(DAT_0001892c + 0x17eac + iVar6 * 4);
    uVar28 = FUN_00048aa0(iVar6,(int)((ulonglong)uVar28 >> 0x20),(int)lVar27);
    iVar6 = (int)uVar28;
    lVar27 = (longlong)iVar18 * (longlong)iVar6;
    iVar6 = iVar6 + ((int)((ulonglong)lVar27 >> 0x20) - (iVar6 >> 0x1f)) * -3;
    uVar22 = *(undefined4 *)(DAT_00018930 + 0x17ecc + iVar6 * 4);
    uVar7 = FUN_00048aa0(iVar6,(int)((ulonglong)uVar28 >> 0x20),(int)lVar27);
    uVar14 = uVar7 & 3;
    if ((int)uVar7 < 1) {
      uVar14 = -(-uVar7 & 3);
    }
    uVar14 = FUN_00049e84(local_c140,0x4000,DAT_00018940 + 0x17f38,iVar17,DAT_0001893c + 0x17f2c,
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
          iVar4 = FUN_00048aa0();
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
      uVar28 = FUN_0004d454(0);
      iVar18 = (int)((ulonglong)uVar28 >> 0x20);
      uVar14 = (uint)uVar28;
      if ((int)(iVar18 - (iVar13 + (uint)(uVar14 < uVar15))) < 0 ==
          (SBORROW4(iVar18,iVar13) != SBORROW4(iVar18 - iVar13,(uint)(uVar14 < uVar15)))) break;
      if (0 < (int)uVar8) {
        uVar16 = uVar10;
        if ((int)uVar10 < (int)uVar9) {
          uVar11 = FUN_00048aa0(uVar14);
          FUN_00042294(uVar11,(uVar9 + 1) - uVar10);
          uVar16 = extraout_r1 + uVar10;
        }
        FUN_0004d784(uVar16);
      }
      if (iVar17 < local_c16c) {
        iVar18 = FUN_000489e0(2,1,0);
        if (-1 < iVar18) {
          uVar14 = FUN_00043978(iVar18,3,0);
          FUN_00043978(iVar18,4,uVar14 | 0x800);
          FUN_000488d0(iVar18,1,7,local_c160,4);
          if (*(int *)(param_1 + 0x13cc) != 0) {
            local_4140 = 1;
            local_413c = 0;
            FUN_000488d0(iVar18,1,0xd,&local_4140,8);
          }
          iVar6 = FUN_00046140(iVar18,&local_c150,0x10);
          if ((-1 < iVar6) || (piVar20 = (int *)FUN_00043914(), *piVar20 == 0x73)) {
            local_413c = 4;
            local_4140 = iVar18;
            iVar6 = FUN_00048d6c(&local_4140,1,DAT_00018950,auStack_4040);
            local_c158[0] = 4;
            FUN_000465d4(iVar18,1,4,local_c15c,local_c158);
            if ((0 < iVar6) &&
               (iVar6 = FUN_0002fd7c(iVar18,iVar26,*(undefined4 *)(param_1 + 0x13ac)), iVar6 != 0))
            {
              *(int *)(iVar2 + iVar17 * 4) = iVar18;
              *(int *)(iVar3 + iVar17 * 4) = iVar6;
              iVar17 = iVar17 + 1;
              goto LAB_00018008;
            }
          }
          FUN_0004d484(iVar18);
        }
LAB_00018008:
        if (iVar17 != 0) goto LAB_00017c8c;
LAB_00018010:
        local_4140 = 0;
        local_413c = 0;
        local_4134 = 0;
        local_4138 = DAT_0001894c;
        FUN_0004d430(&local_4140,0,DAT_0001894c,auStack_4040);
      }
      else {
LAB_00017c8c:
        iVar18 = 0;
        bVar1 = false;
        do {
          uVar14 = *(uint *)(iVar2 + iVar18 * 4);
          local_c158[1] = 5;
          local_c158[0] = uVar14;
          iVar4 = FUN_00048d6c(local_c158,1,0);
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
                    iVar6 = FUN_0002fe4c(uVar11,&local_4140,0x4100);
                    if (iVar6 < 1) break;
                    iVar18 = iVar18 + -1;
                  } while (iVar18 != 0);
                }
              }
              else {
                uVar11 = *(undefined4 *)(iVar3 + iVar6);
                uVar5 = FUN_0002fe18(uVar11,&local_8140,uVar7);
                uVar12 = uVar5 + 2;
                if (uVar12 != 0) {
                  uVar12 = 1;
                }
                if ((uVar12 & uVar5 >> 0x1f) == 0) goto joined_r0x00017ca4;
                FUN_0002fe6c(uVar11);
                FUN_0004d484(uVar14);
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
              FUN_0002fe6c(*(undefined4 *)(iVar3 + iVar6));
              FUN_0004d484(uVar14);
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
          FUN_0002fe6c();
        }
        piVar20 = piVar20 + 1;
        if (0 < *piVar20) {
          FUN_0004d484();
        }
      } while (iVar26 != iVar17);
    }
  }
LAB_00017de8:
  thunk_FUN_00044738(iVar2);
  thunk_FUN_00044738(iVar3);
  return 0;
}

// Function: FUN_00018954 @ 00018954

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
      FUN_0004a23c(param_1 + 2,DAT_00018fc4 + 0x18eb8,4);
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
  uVar1 = FUN_0004ac70(param_4);
  iVar5 = uVar1 + iVar9;
  if (0x400 < iVar5) {
    return -1;
  }
  param_1[iVar6] = 0x41;
  if (0x7e < uVar1) {
    return -1;
  }
  param_1[iVar8] = (char)uVar1;
  FUN_0004a23c(param_1 + iVar9,param_4,uVar1);
  param_1[iVar5] = 0x87;
  if ((*param_3 == '/') && (param_3[1] == '\0')) {
    iVar6 = iVar5 + 2;
    param_1[iVar5 + 1] = 0x84;
  }
  else {
    uVar1 = FUN_0004ac70(param_3);
    iVar6 = uVar1 + iVar5 + 3;
    if (0x400 < iVar6) {
      return -1;
    }
    param_1[iVar5 + 1] = 0x44;
    if (0x7e < uVar1) {
      return -1;
    }
    param_1[iVar5 + 2] = (char)uVar1;
    FUN_0004a23c(param_1 + iVar5 + 3,param_3);
  }
  iVar8 = FUN_00048aa0();
  uVar4 = *(undefined4 *)
           (DAT_00018f70 + 0x18a3c +
           (iVar8 + ((int)((ulonglong)((longlong)iVar8 * (longlong)DAT_00018f6c) >> 0x20) -
                    (iVar8 >> 0x1f)) * -3) * 4);
  iVar9 = FUN_0004ac70(uVar4,(int)((longlong)iVar8 * (longlong)DAT_00018f6c));
  iVar8 = DAT_00018f74;
  iVar5 = iVar9 + iVar6 + 0xc;
  if (iVar5 < 0x401) {
    puVar7 = param_1 + iVar6;
    *puVar7 = 0;
    puVar7[1] = 9;
    FUN_0004a23c(param_1 + iVar6 + 2,iVar8 + 0x18a8c);
    puVar7[0xb] = (char)iVar9;
    FUN_0004a23c(param_1 + iVar6 + 0xc,uVar4,iVar9);
    iVar6 = DAT_00018f78;
    if ((-1 < iVar5) && (iVar5 + 0x15 < 0x401)) {
      puVar7 = param_1 + iVar5;
      *puVar7 = 0;
      puVar7[1] = 0x10;
      FUN_0004a23c(param_1 + iVar5 + 2,iVar6 + 0x18ae0);
      iVar6 = DAT_00018f7c + 0x18afc;
      puVar7[0x12] = 2;
      FUN_0004a23c(param_1 + iVar5 + 0x13,iVar6);
      uVar2 = FUN_00048aa0();
      uVar1 = uVar2 & 3;
      if ((int)uVar2 < 1) {
        uVar1 = -(-uVar2 & 3);
      }
      uVar4 = *(undefined4 *)(DAT_00018f80 + 0x18b28 + uVar1 * 4);
      iVar8 = FUN_0004ac70(uVar4);
      iVar6 = DAT_00018f84;
      iVar9 = iVar8 + iVar5 + 0x2a;
      if (iVar9 < 0x401) {
        param_1[iVar5 + 0x15] = 0;
        puVar7[0x16] = 0x12;
        FUN_0004a23c(param_1 + iVar5 + 0x17,iVar6 + 0x18b60);
        puVar7[0x29] = (char)iVar8;
        FUN_0004a23c(param_1 + iVar5 + 0x2a,uVar4,iVar8);
        iVar6 = DAT_00018f88;
        if ((-1 < iVar9) && (iVar9 + 0x1d < 0x401)) {
          puVar7 = param_1 + iVar9;
          *puVar7 = 0;
          puVar7[1] = 0x19;
          FUN_0004a23c(param_1 + iVar9 + 2,iVar6 + 0x18bb0);
          puVar7[0x1b] = 1;
          param_1[iVar9 + 0x1c] = 0x31;
          iVar6 = FUN_00048aa0();
          uVar4 = *(undefined4 *)
                   (DAT_00018f90 + 0x18bf8 +
                   (iVar6 + ((int)((longlong)iVar6 * (longlong)DAT_00018f8c >> 0x21) -
                            (iVar6 >> 0x1f)) * -9) * 4);
          iVar6 = FUN_0004ac70(uVar4);
          iVar8 = iVar6 + iVar9 + 0x1f;
          if (iVar8 < 0x401) {
            param_1[iVar9 + 0x1d] = 0x7a;
            puVar7[0x1e] = (char)iVar6;
            FUN_0004a23c(param_1 + iVar9 + 0x1f,uVar4);
            if (-1 < iVar8) {
              uVar2 = FUN_00048aa0();
              uVar1 = uVar2 & 3;
              if ((int)uVar2 < 1) {
                uVar1 = -(-uVar2 & 3);
              }
              uVar4 = *(undefined4 *)(DAT_00018f94 + 0x18c58 + uVar1 * 4);
              iVar9 = FUN_0004ac70(uVar4);
              iVar6 = DAT_00018f98;
              iVar5 = iVar9 + iVar8 + 9;
              if (iVar5 < 0x401) {
                puVar7 = param_1 + iVar8;
                *puVar7 = 0;
                puVar7[1] = 6;
                FUN_0004a23c(param_1 + iVar8 + 2,iVar6 + 0x18c90);
                puVar7[8] = (char)iVar9;
                FUN_0004a23c(param_1 + iVar8 + 9,uVar4,iVar9);
                iVar6 = DAT_00018f9c;
                if ((-1 < iVar5) && (iVar5 + 0x15 < 0x401)) {
                  puVar7 = param_1 + iVar5;
                  *puVar7 = 0;
                  puVar7[1] = 0xe;
                  FUN_0004a23c(param_1 + iVar5 + 2,iVar6 + 0x18ce4,0xe);
                  iVar6 = DAT_00018fa0 + 0x18d08;
                  puVar7[0x10] = 4;
                  FUN_0004a23c(param_1 + iVar5 + 0x11,iVar6);
                  iVar6 = DAT_00018fa4;
                  if (iVar5 + 0x2e < 0x401) {
                    param_1[iVar5 + 0x15] = 0;
                    puVar7[0x16] = 0xe;
                    FUN_0004a23c(param_1 + iVar5 + 0x17,iVar6 + 0x18d2c,0xe);
                    iVar6 = DAT_00018fa8 + 0x18d50;
                    puVar7[0x25] = 8;
                    FUN_0004a23c(param_1 + iVar5 + 0x26,iVar6,8);
                    iVar6 = DAT_00018fac;
                    if (iVar5 + 0x41 < 0x401) {
                      param_1[iVar5 + 0x2e] = 0;
                      puVar7[0x2f] = 0xe;
                      FUN_0004a23c(param_1 + iVar5 + 0x30,iVar6 + 0x18d7c,0xe);
                      iVar6 = DAT_00018fb0 + 0x18da0;
                      puVar7[0x3e] = 2;
                      FUN_0004a23c(param_1 + iVar5 + 0x3f,iVar6);
                      iVar6 = DAT_00018fb4;
                      if (iVar5 + 0x5a < 0x401) {
                        param_1[iVar5 + 0x41] = 0;
                        puVar7[0x42] = 0xe;
                        FUN_0004a23c(param_1 + iVar5 + 0x43,iVar6 + 0x18dc8,0xe);
                        iVar6 = DAT_00018fb8;
                        puVar7[0x51] = 8;
                        FUN_0004a23c(param_1 + iVar5 + 0x52,iVar6 + 0x18df0,8);
                        iVar6 = DAT_00018fbc;
                        if (iVar5 + 0x6d < 0x401) {
                          param_1[iVar5 + 0x5a] = 0x50;
                          puVar7[0x5b] = 0x11;
                          FUN_0004a23c(param_1 + iVar5 + 0x5c,iVar6 + 0x18e18);
                          iVar6 = FUN_00048aa0();
                          uVar4 = *(undefined4 *)
                                   (DAT_00018fc0 + 0x18e48 +
                                   (iVar6 + ((int)((ulonglong)
                                                   ((longlong)iVar6 * (longlong)DAT_00018f6c) >>
                                                  0x20) - (iVar6 >> 0x1f)) * -3) * 4);
                          iVar6 = FUN_0004ac70(uVar4,uVar4,
                                               (int)((longlong)iVar6 * (longlong)DAT_00018f6c));
                          iVar8 = iVar6 + iVar5 + 0x6f;
                          if (iVar8 < 0x401) {
                            param_1[iVar5 + 0x6d] = 0x51;
                            puVar7[0x6e] = (char)iVar6;
                            FUN_0004a23c(param_1 + iVar5 + 0x6f,uVar4);
                            if (-1 < iVar8) {
                              if (param_2 != 2) {
                                return iVar8;
                              }
                              FUN_00049e84(auStack_38,0x10,DAT_00018fc8 + 0x18f0c,0x200);
                              iVar6 = DAT_00018fcc;
                              if (iVar8 + 0x14 < 0x401) {
                                puVar7 = param_1 + iVar8;
                                *puVar7 = 0;
                                puVar7[1] = 0xe;
                                FUN_0004a23c(param_1 + iVar8 + 2,iVar6 + 0x18f44,0xe);
                                puVar7[0x10] = 3;
                                FUN_0004a23c(param_1 + iVar8 + 0x11,auStack_38);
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

// Function: FUN_00018fd0 @ 00018fd0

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
    iVar15 = FUN_000466f4();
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
  lVar34 = FUN_0004d454(0);
  uVar25 = *(uint *)(param_1 + 0x10);
  bVar21 = *(byte *)(param_1 + 0x22);
  if (uVar25 == 0) {
    uVar25 = 0x1e;
  }
  if (bVar21 == 0) {
    bVar21 = 1;
  }
  uVar3 = FUN_00042300(bVar21);
  uVar4 = FUN_00048aa0();
  FUN_00042294(uVar4,uVar3);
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
      iVar10 = FUN_00048aa0();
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
  FUN_0002fdd4(auStack_16d8,0x18,4,0,0);
  FUN_0004a23c(auStack_16cf,DAT_000195f4 + 0x191f0,0x18);
  FUN_0002fdd4(auStack_16b7,4,8,0,0);
  local_16ae = 0xef00;
  local_16ac = 0x100;
  iVar6 = thunk_FUN_00045654(0x20000);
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
    iVar5 = FUN_00043d64(local_1740,4);
    iVar14 = FUN_00043d64(local_1740,4);
    iVar7 = FUN_00043d64(local_1740,4);
    if ((iVar7 != 0 && (iVar14 != 0 && iVar5 != 0)) &&
       (FUN_0004a920(iVar5,0xff,local_1740 << 2), uVar36 = DAT_000195e8,
       *(char *)(param_1 + 0x14) != '\0')) {
      local_177c = 0;
      do {
        uVar35 = FUN_0004d454(0);
        iVar30 = (int)((ulonglong)uVar35 >> 0x20);
        uVar9 = (uint)uVar35;
        if ((int)(iVar30 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
            (SBORROW4(iVar30,iVar18) != SBORROW4(iVar30 - iVar18,(uint)(uVar9 < uVar17)))) break;
        if (0 < (int)uVar33) {
          uVar12 = uVar25;
          if ((int)uVar25 < (int)uVar32) {
            uVar3 = FUN_00048aa0(uVar9);
            FUN_00042294(uVar3,(uVar32 + 1) - uVar25);
            uVar12 = extraout_r1_00 + uVar25;
          }
          FUN_0004d784(uVar12);
        }
        if (local_177c < local_1740) {
          iVar30 = local_177c + 4;
          local_1780 = (undefined4 *)(iVar7 + local_177c * 4);
          local_1778 = (int *)(iVar5 + local_177c * 4);
          local_1770 = (int *)(iVar14 + local_177c * 4);
          while (iVar8 = FUN_000489e0(2,1,0), -1 < iVar8) {
            uVar9 = FUN_00043978(iVar8,3,0);
            FUN_00043978(iVar8,4,uVar9 | 0x800);
            local_1720 = 0x40000;
            FUN_000488d0(iVar8,1,7,&local_1720,4);
            if (*(int *)(param_1 + 0x13cc) != 0) {
              local_1050 = uVar36;
              FUN_000488d0(iVar8,1,0xd,&local_1050,8);
            }
            iVar10 = FUN_00046140(iVar8,&local_1710,0x10);
            if ((iVar10 < 0) && (piVar11 = (int *)FUN_00043914(), *piVar11 != 0x73)) {
LAB_00019908:
              FUN_0004d484(iVar8);
              break;
            }
            local_16fc = 4;
            local_1700 = iVar8;
            iVar10 = FUN_00048d6c(&local_1700,1,DAT_000195f8);
            local_1718[0] = 4;
            local_171c = 0;
            FUN_000465d4(iVar8,1,4,&local_171c,local_1718);
            if ((iVar10 < 1) ||
               ((local_171c != 0 ||
                (iVar10 = FUN_0002fd7c(iVar8,iVar15,*(undefined4 *)(param_1 + 0x13ac)), iVar10 == 0)
                ))) goto LAB_00019908;
            iVar23 = 0x32;
            iVar31 = -9;
            while (*(char *)(param_1 + 0x14) != '\0') {
              iVar31 = FUN_0002fe18(iVar10,&local_16f0,0x46);
              if (iVar31 != -2) goto LAB_00019524;
              local_1050 = 0;
              local_1044 = 0;
              local_1048 = DAT_000195fc;
              FUN_0004d430(&local_1050,0);
              iVar23 = iVar23 + -1;
              iVar31 = -2;
              if (iVar23 == 0) goto LAB_00019900;
            }
            if (iVar31 == -2) {
LAB_00019900:
              FUN_0002fe6c(iVar10);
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
              FUN_0002fe6c(*(undefined4 *)(iVar14 + iVar30));
              FUN_0004d484(iVar8);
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
                  FUN_0002fdd4(iVar27,iVar10,1,4,iVar26);
                  FUN_0004a23c(iVar27 + 9,auStack_1450,iVar10);
                  FUN_0002fdd4(iVar28,0x200,0,1,iVar26);
                  iVar26 = iVar26 + 2;
                  FUN_0004a23c(iVar28 + 9,local_1650,0x200);
                  iVar27 = iVar27 + iVar23;
                  iVar28 = iVar28 + iVar23;
                } while (iVar26 != local_1754 + iVar19);
              }
              else {
                iVar26 = iVar6;
                iVar27 = iVar19;
                do {
                  FUN_0002fdd4(iVar26,iVar10,1,5,iVar27);
                  iVar27 = iVar27 + 2;
                  FUN_0004a23c(iVar26 + 9,auStack_1450,iVar10);
                  iVar26 = iVar26 + iVar23;
                } while (local_1754 + iVar19 != iVar27);
              }
              *(int *)(iVar7 + iVar30) = local_1754 + iVar19;
              uVar3 = *(undefined4 *)(iVar14 + iVar30);
              iVar10 = FUN_0002fe18(uVar3,iVar6,iVar31);
              if (iVar10 == -2) {
                local_1780 = (undefined4 *)((int)local_1780 + 1);
                bVar2 = true;
              }
              else if (iVar10 < 0) {
                FUN_0002fe6c(uVar3);
                FUN_0004d484(iVar8);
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
                FUN_0002fe4c(uVar3,&local_1050,0x1000);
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
          FUN_0004d430(&local_1050);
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
            FUN_0002fe6c();
          }
          piVar11 = piVar11 + 1;
          if (0 < *piVar11) {
            FUN_0004d484();
          }
        } while (iVar15 != local_177c);
      }
    }
    thunk_FUN_00044738(iVar5);
    thunk_FUN_00044738(iVar14);
    thunk_FUN_00044738(iVar7);
    thunk_FUN_00044738(iVar6);
    return 0;
  }
  if (bVar13 == 2) {
    iVar10 = iVar6 + iVar5 + 9;
    iVar15 = 0;
    iVar16 = iVar6;
    do {
      FUN_0002fdd4(iVar16,iVar5,1,4,1);
      FUN_0004a23c(iVar16 + 9,auStack_1450,iVar5);
      FUN_0002fdd4(iVar10,0x200,0,1,1);
      FUN_0004a23c(iVar10 + 9,local_1650,0x200);
      iVar15 = iVar15 + 1;
      iVar16 = iVar16 + iVar14;
      iVar10 = iVar10 + iVar14;
    } while (iVar30 != iVar15);
  }
  else {
    iVar15 = 0;
    iVar16 = iVar6;
    do {
      FUN_0002fdd4(iVar16,iVar5,1,5,1);
      iVar15 = iVar15 + 1;
      FUN_0004a23c(iVar16 + 9,auStack_1450,iVar5);
      iVar16 = iVar16 + iVar14;
    } while (iVar30 != iVar15);
  }
  iVar15 = FUN_00043d64(0x4000,4);
  if (iVar15 == 0) goto LAB_00019c60;
  iVar16 = FUN_00043d64(0x4000,4);
  if (*(char *)(param_1 + 0x28) == '\x1f') {
    local_1718[0] = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
    local_1718[0] = local_1718[0] & 0xfffffffe;
    local_1718[1] = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
    local_1718[1] = local_1718[1] | 1;
    local_1700 = local_1710;
    local_16fc = local_170c;
    uStack_16f8 = local_1708;
    uStack_16f4 = local_1704;
    if (*(char *)(param_1 + 0x14) == '\0') goto LAB_0001a5cc;
    iVar10 = iVar30 * 2 + 1;
    iVar5 = 0;
    do {
      uVar36 = FUN_0004d454(0);
      iVar31 = (int)((ulonglong)uVar36 >> 0x20);
      uVar9 = (uint)uVar36;
      if ((int)(iVar31 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
          (SBORROW4(iVar31,iVar18) != SBORROW4(iVar31 - iVar18,(uint)(uVar9 < uVar17)))) break;
      if (0 < (int)uVar33) {
        uVar12 = uVar25;
        if ((int)uVar25 < (int)uVar32) {
          uVar3 = FUN_00048aa0(uVar9);
          FUN_00042294(uVar3,(uVar32 + 1) - uVar25);
          uVar12 = extraout_r1_05 + uVar25;
        }
        FUN_0004d784(uVar12);
      }
      if (iVar5 < local_1774) {
        uVar12 = FUN_00048aa0();
        uVar9 = uVar12 & 1;
        if ((int)uVar12 < 0) {
          uVar9 = -uVar9;
        }
        local_16fc = FUN_000466bc(local_1718[uVar9]);
        iVar31 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
        if (-1 < iVar31) {
          *(int *)(iVar16 + iVar5 * 4) = iVar10;
          *(int *)(iVar15 + iVar5 * 4) = iVar31;
          local_1050 = CONCAT44(4,iVar31);
          iVar23 = FUN_00048d6c(&local_1050,1,2000);
          local_171c = 4;
          iVar5 = iVar5 + 1;
          local_1720 = 0;
          FUN_000465d4(iVar31,1,4,&local_1720,&local_171c);
          if ((0 < iVar23) && (local_1720 == 0)) {
            FUN_0004887c(iVar31,&local_16f0,0x46,DAT_00019618);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
            FUN_0004887c(iVar31,iVar6,iVar8,DAT_00019618);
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
          iVar27 = FUN_0004887c(iVar26,iVar6,iVar8,DAT_00019618);
          if (iVar27 < 0) {
            piVar11 = (int *)FUN_00043914();
            if (*piVar11 == 0xb) goto LAB_0001a428;
          }
          if (iVar8 == iVar27) {
            *(int *)(iVar16 + iVar19) = iVar30 * 2 + iVar28;
            iVar23 = iVar23 + 1;
            FUN_00047dac(iVar26,&local_1050,0x1000,0x40);
          }
          else {
            iVar5 = iVar31 + -1;
            FUN_0004d484(iVar26);
            *(undefined4 *)(iVar15 + iVar19) = *(undefined4 *)(iVar15 + iVar5 * 4);
            *(undefined4 *)(iVar16 + iVar19) = *(undefined4 *)(iVar16 + iVar5 * 4);
            uVar12 = FUN_00048aa0();
            uVar9 = uVar12 & 1;
            if ((int)uVar12 < 0) {
              uVar9 = -uVar9;
            }
            local_16fc = FUN_000466bc(local_1718[uVar9]);
            iVar19 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar19) {
              *(int *)(iVar16 + iVar5 * 4) = iVar10;
              uVar3 = DAT_00019618;
              *(int *)(iVar15 + iVar5 * 4) = iVar19;
              FUN_0004887c(iVar19,&local_16f0,0x46,uVar3);
              FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
              FUN_0004887c(iVar19,iVar6,iVar8,DAT_00019618);
              iVar5 = iVar31;
            }
          }
          iVar31 = iVar5;
        } while (iVar23 < iVar5);
      }
LAB_0001a434:
    } while (*(char *)(param_1 + 0x14) != '\0');
LAB_00019c20:
    thunk_FUN_00044738(iVar16);
    if (iVar5 != 0) {
      piVar11 = (int *)(iVar15 + -4);
      iVar16 = 0;
      do {
        piVar11 = piVar11 + 1;
        iVar16 = iVar16 + 1;
        if (0 < *piVar11) {
          FUN_0004d484();
        }
      } while (iVar5 != iVar16);
    }
  }
  else {
    if (*(char *)(param_1 + 0x28) != '\0') {
      uVar12 = FUN_00047d74(*(undefined4 *)(param_1 + 0x24));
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
        uVar36 = FUN_0004d454(0);
        iVar23 = (int)((ulonglong)uVar36 >> 0x20);
        uVar9 = (uint)uVar36;
        if ((int)(iVar23 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
            (SBORROW4(iVar23,iVar18) != SBORROW4(iVar23 - iVar18,(uint)(uVar9 < uVar17)))) break;
        if (0 < (int)uVar33) {
          uVar12 = uVar25;
          if ((int)uVar25 < (int)uVar32) {
            uVar3 = FUN_00048aa0(uVar9);
            FUN_00042294(uVar3,(uVar32 + 1) - uVar25);
            uVar12 = extraout_r1_04 + uVar25;
          }
          FUN_0004d784(uVar12);
        }
        if (iVar5 < local_1774) {
          uVar3 = FUN_00048aa0();
          FUN_00042054(uVar3,iVar10);
          local_16fc = FUN_000466bc(extraout_r1_03 + uVar22 + 1);
          iVar23 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
          if (-1 < iVar23) {
            *(int *)(iVar16 + iVar5 * 4) = iVar31;
            *(int *)(iVar15 + iVar5 * 4) = iVar23;
            local_1050 = CONCAT44(4,iVar23);
            iVar19 = FUN_00048d6c(&local_1050,1,2000);
            local_1718[0] = 4;
            iVar5 = iVar5 + 1;
            local_171c = 0;
            FUN_000465d4(iVar23,1,4,&local_171c,local_1718);
            if ((0 < iVar19) && (local_171c == 0)) {
              FUN_0004887c(iVar23,&local_16f0,0x46,DAT_00019618);
              FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
              FUN_0004887c(iVar23,iVar6,iVar8,DAT_00019618);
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
            iVar28 = FUN_0004887c(iVar27,iVar6,iVar8,DAT_00019618);
            if (iVar28 < 0) {
              piVar11 = (int *)FUN_00043914();
              if (*piVar11 == 0xb) goto LAB_00019ea0;
            }
            if (iVar8 == iVar28) {
              *(int *)(iVar16 + iVar26) = iVar30 * 2 + iVar20;
              iVar19 = iVar19 + 1;
              FUN_00047dac(iVar27,&local_1050,0x1000,0x40);
            }
            else {
              iVar5 = iVar23 + -1;
              FUN_0004d484(iVar27);
              *(undefined4 *)(iVar15 + iVar26) = *(undefined4 *)(iVar15 + iVar5 * 4);
              *(undefined4 *)(iVar16 + iVar26) = *(undefined4 *)(iVar16 + iVar5 * 4);
              uVar3 = FUN_00048aa0();
              FUN_00042054(uVar3,iVar10);
              local_16fc = FUN_000466bc(extraout_r1_01 + uVar22 + 1);
              iVar26 = FUN_00017178(&local_1700,*(undefined4 *)(param_1 + 0x13cc));
              if (-1 < iVar26) {
                *(int *)(iVar16 + iVar5 * 4) = iVar31;
                uVar3 = DAT_00019618;
                *(int *)(iVar15 + iVar5 * 4) = iVar26;
                FUN_0004887c(iVar26,&local_16f0,0x46,uVar3);
                FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
                FUN_0004887c(iVar26,iVar6,iVar8,DAT_00019618);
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
          uVar36 = FUN_0004d454(0);
          iVar31 = (int)((ulonglong)uVar36 >> 0x20);
          uVar9 = (uint)uVar36;
          if ((int)(iVar31 - (iVar18 + (uint)(uVar9 < uVar17))) < 0 ==
              (SBORROW4(iVar31,iVar18) != SBORROW4(iVar31 - iVar18,(uint)(uVar9 < uVar17))))
          goto LAB_00019c20;
          if (0 < (int)uVar33) {
            uVar12 = uVar25;
            if ((int)uVar25 < (int)uVar32) {
              uVar3 = FUN_00048aa0(uVar9);
              FUN_00042294(uVar3,(uVar32 + 1) - uVar25);
              uVar12 = extraout_r1_02 + uVar25;
            }
            FUN_0004d784(uVar12);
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
            iVar27 = FUN_0004887c(iVar26,iVar6,iVar8,DAT_00019618);
            if (iVar27 < 0) {
              piVar11 = (int *)FUN_00043914();
              if (*piVar11 == 0xb) goto LAB_00019c04;
            }
            if (iVar8 == iVar27) {
              *(int *)(iVar16 + iVar19) = iVar30 * 2 + iVar28;
              iVar23 = iVar23 + 1;
              FUN_00047dac(iVar26,&local_1050,0x1000,0x40);
            }
            else {
              iVar5 = iVar31 + -1;
              FUN_0004d484(iVar26);
              *(undefined4 *)(iVar15 + iVar19) = *(undefined4 *)(iVar15 + iVar5 * 4);
              *(undefined4 *)(iVar16 + iVar19) = *(undefined4 *)(iVar16 + iVar5 * 4);
              iVar19 = FUN_00017178(&local_1710,*(undefined4 *)(param_1 + 0x13cc));
              if (-1 < iVar19) {
                *(int *)(iVar16 + iVar5 * 4) = iVar10;
                uVar3 = DAT_00019618;
                *(int *)(iVar15 + iVar5 * 4) = iVar19;
                FUN_0004887c(iVar19,&local_16f0,0x46,uVar3);
                FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
                FUN_0004887c(iVar19,iVar6,iVar8,DAT_00019618);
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
          iVar23 = FUN_00048d6c(&local_1050,1,2000);
          local_1700 = 4;
          local_1718[0] = 0;
          iVar5 = iVar5 + 1;
          FUN_000465d4(iVar31,1,4,local_1718,&local_1700);
          if ((0 < iVar23) && (local_1718[0] == 0)) {
            FUN_0004887c(iVar31,&local_16f0,0x46,DAT_00019618);
            FUN_000170d4(iVar6,iVar30,iVar14,iVar7,1);
            FUN_0004887c(iVar31,iVar6,iVar8,DAT_00019618);
          }
          goto LAB_00019b18;
        }
        if (iVar5 != 0) goto LAB_00019b18;
      } while (*(char *)(param_1 + 0x14) != '\0');
      goto LAB_00019c20;
    }
LAB_0001a5cc:
    thunk_FUN_00044738(iVar16);
  }
  thunk_FUN_00044738(iVar15);
LAB_00019c60:
  thunk_FUN_00044738(iVar6);
  return 0;
}

// Function: FUN_0001a5f4 @ 0001a5f4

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
    piVar2 = (int *)FUN_00043d64(iVar37,4);
    iVar3 = FUN_00043d64(iVar37,4);
    piVar4 = (int *)FUN_00043d64(iVar37,4);
    if (piVar4 == (int *)0x0 || (iVar3 == 0 || piVar2 == (int *)0x0)) {
      thunk_FUN_00044738(piVar2);
      thunk_FUN_00044738(iVar3);
      thunk_FUN_00044738(piVar4);
    }
    else {
      FUN_0004a920(piVar2,0xff,iVar37 * 4);
      if (uVar25 == 2) {
        puVar13 = (undefined4 *)thunk_FUN_00045654(0x480);
        if (puVar13 == (undefined4 *)0x0) {
          uVar42 = 0;
        }
        else {
          *puVar13 = DAT_0001b120;
          *(undefined1 *)(puVar13 + 1) = 8;
          FUN_0004a920((int)puVar13 + 5,0x41,0x400);
          *(undefined1 *)((int)puVar13 + 0x405) = 0x99;
          *(short *)((int)puVar13 + 0x406) = (short)DAT_0001b124;
          uVar42 = DAT_0001b128;
        }
      }
      else {
        puVar13 = (undefined4 *)0x0;
        uVar42 = 0;
      }
      uVar5 = FUN_0004d454(0);
      uVar6 = FUN_0004d524();
      *(uint *)(DAT_0001b0ec + 0x1a6fc) = uVar6 ^ uVar5;
      lVar43 = FUN_0004d454(0);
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
      uVar7 = FUN_00047d98(*(undefined2 *)(param_1 + 2));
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
          uVar44 = FUN_0004d454(0);
          iVar9 = (int)((ulonglong)uVar44 >> 0x20);
          uVar8 = (uint)uVar44;
          bVar41 = uVar8 < (uint)(lVar43 + (ulonglong)uVar5);
          if ((int)(iVar9 - (iVar26 + (uint)bVar41)) < 0 ==
              (SBORROW4(iVar9,iVar26) != SBORROW4(iVar9 - iVar26,(uint)bVar41))) break;
          if (0 < (int)uVar17) {
            uVar23 = uVar30;
            if ((int)uVar30 < (int)uVar29) {
              uVar24 = FUN_00048aa0(uVar8);
              FUN_00042294(uVar24,(uVar29 + 1) - uVar30);
              uVar23 = extraout_r1 + uVar30;
            }
            FUN_0004d784(uVar23);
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
              local_325e = FUN_000466e0(local_32dc & 0xffff);
              FUN_0004674c(2,local_325c,auStack_3250,0x10);
              piVar31 = piVar19;
              piVar35 = piVar2;
              piVar12 = piVar4;
LAB_0001a8fc:
              do {
                piVar31 = piVar31 + 1;
                if (*piVar31 == 0) {
                  iVar9 = FUN_000489e0(2,1,0);
                  if (-1 < iVar9) {
                    FUN_00043978(iVar9,4,0x800);
                    local_2040 = 1;
                    FUN_000488d0(iVar9,1,2,&local_2040,4);
                    FUN_000488d0(iVar9,6,1,&local_2040,4);
                    FUN_00046140(iVar9,&local_3260,0x10);
                    *piVar35 = iVar9;
                    *piVar31 = 1;
                    iVar9 = FUN_0004d454(0);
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
              iVar9 = FUN_0004d454(0);
              piVar31 = piVar19;
              piVar35 = piVar2;
              piVar12 = piVar4;
              do {
                while ((piVar31 = piVar31 + 1, *piVar31 == 1 && (2 < iVar9 - *piVar12))) {
                  FUN_0004d484(*piVar35);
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
                FUN_00048d6c(piVar36,iVar34,1);
                iVar9 = 0;
                piVar12 = local_3040;
                do {
                  if ((*(ushort *)((int)piVar36 + 6) & 4) != 0) {
                    iVar20 = *piVar12;
                    local_3240 = 4;
                    FUN_000465d4(piVar2[iVar20],1,4,local_3268,&local_3240);
                    uVar24 = 2;
                    if (local_3268[0] != 0) {
                      FUN_0004d484(piVar2[iVar20]);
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
                    uVar10 = FUN_0004ac70(puVar15);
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
                    FUN_0004a23c((byte *)((int)&local_3240 + (int)local_32e0),puVar15,uVar10);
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
                        iVar34 = FUN_0004887c(iVar9,local_3268,1,0x4000);
                        if (0 < iVar34) break;
                        if (((iVar34 == 0) || (piVar12 = (int *)FUN_00043914(), *piVar12 != 0xb)) ||
                           (iVar20 = iVar20 + -1, iVar20 == 0)) goto LAB_0001ae74;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b11c;
                        FUN_0004d430(&local_3240);
                      }
                      iVar20 = 0x32;
                      while( true ) {
                        iVar34 = FUN_0004887c(iVar9,local_326c,1,0x4000);
                        if ((((0 < iVar34) || (iVar34 == 0)) ||
                            (piVar12 = (int *)FUN_00043914(), *piVar12 != 0xb)) ||
                           (iVar20 = iVar20 + -1, iVar20 == 0)) break;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b11c;
                        FUN_0004d430(&local_3240);
                      }
LAB_0001ae74:
                      uVar44 = FUN_0004d454(0);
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
                  FUN_0004d484(iVar9);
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
          FUN_0004d484();
        }
      } while (piVar19 != piVar38);
      thunk_FUN_00044738(piVar2);
      thunk_FUN_00044738(iVar3);
      thunk_FUN_00044738(piVar4);
      thunk_FUN_00044738(puVar13);
    }
  }
  return 0;
}

// Function: FUN_0001b12c @ 0001b12c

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

// Function: FUN_0001b19c @ 0001b19c

uint FUN_0001b19c(ushort *param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  iVar1 = FUN_000466e0(param_2 & 0xffff);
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

// Function: FUN_0001b25c @ 0001b25c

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

// Function: FUN_0001b358 @ 0001b358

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

// Function: FUN_0001bb34 @ 0001bb34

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

// Function: FUN_0001bd08 @ 0001bd08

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
    FUN_0004a23c((int)(param_1 + 0xf) + uVar12,param_2,local_54);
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
      FUN_0004a23c((int)param_1 + uVar12 + 0x3c,local_2c,local_30);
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
  FUN_0004a23c(param_1 + 0xf,(int)local_2c + local_30,local_54);
  param_1[0xe] = local_54;
  return;
}

// Function: FUN_0001c058 @ 0001c058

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
      FUN_0004a920((int)local_74 + iVar3 + 0x3d,0,0xf - iVar3);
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

// Function: FUN_0001c3b0 @ 0001c3b0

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
  puVar1 = (ushort *)thunk_FUN_00045654(uVar9);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  FUN_0001b25c(auStack_48);
  iVar2 = FUN_00043ae8(DAT_0001c628 + 0x1c3fc,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004d608(iVar2,&local_54,0xc);
    FUN_0004d484(iVar2);
    if (iVar3 == 0xc) goto LAB_0001c544;
  }
  uVar4 = FUN_0004d454(0);
  iVar2 = FUN_0004d524();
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
  FUN_0004a23c(puVar1 + 1,&local_54,0xc);
  FUN_0001b358(auStack_48,&local_54,param_2,puVar1 + 7,param_3);
  FUN_0001c058(auStack_48,&local_54,puVar1 + 7,param_3,(int)puVar1 + param_3 + 0xe);
  uVar8 = DAT_0001c630;
  if (uVar9 != 0) {
    uVar4 = 0;
    do {
      while (iVar2 = FUN_0004887c(param_1,(int)puVar1 + uVar4,uVar9 - uVar4,0x4000), iVar2 < 1) {
        piVar5 = (int *)FUN_00043914();
        if (*piVar5 != 4 && *piVar5 != 0xb) {
          uVar8 = 0xffffffff;
          goto LAB_0001c604;
        }
        FUN_0004d784(uVar8);
        if (uVar9 <= uVar4) goto LAB_0001c600;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < uVar9);
  }
LAB_0001c600:
  uVar8 = 0;
LAB_0001c604:
  thunk_FUN_00044738(puVar1);
  return uVar8;
}

// Function: FUN_0001c634 @ 0001c634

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

// Function: FUN_0001c854 @ 0001c854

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

// Function: FUN_0001ca7c @ 0001ca7c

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
  
  FUN_0004a920(param_2,0,DAT_0001ce74);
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
          FUN_0004a23c(param_2 + 0x45c);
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
            FUN_0004a23c(param_2 + param_2[0x8b7] * 0x40 + 0x4b7,pbVar6,uVar7);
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
    FUN_0004a23c(param_2 + 9,param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x105c);
    param_2[0x409] = iVar10;
    param_2[0x40a] = iVar10;
    param_2[0x42a] = 1;
    param_2[0x42d] = 1;
  }
  return;
}

// Function: FUN_0001ce80 @ 0001ce80

undefined4 FUN_0001ce80(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0004d59c(10);
  uVar1 = FUN_0004d454(0);
  iVar4 = DAT_0001cef0 + 0x1cea4;
  iVar2 = FUN_0004ce9c();
  iVar3 = FUN_0004d524();
  FUN_00048a80(uVar1 ^ iVar3 << 8 ^ iVar2 << 0x10);
  (*(code *)param_1[1])(*param_1);
  FUN_0004c404(iVar4);
  *(undefined4 *)(DAT_0001cef4 + 0x1cedc + param_1[2] * 4) = 0;
  FUN_0004ca24(iVar4);
  return 0;
}

// Function: FUN_0001cef8 @ 0001cef8

void FUN_0001cef8(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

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
  
  uVar4 = FUN_000466bc(*(undefined4 *)(param_1 + 4));
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)param_2 = 2;
  uVar3 = FUN_000466e0(*(undefined2 *)(param_1 + 8));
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

// Function: FUN_0001d034 @ 0001d034

void FUN_0001d034(int param_1,undefined4 param_2,int param_3)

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
  
  iVar8 = *(int *)(DAT_0001d1c8 + 0x1d048);
  if (iVar8 < 1) {
    iVar8 = FUN_00043370(0x54);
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
    if ((*(int *)(param_1 + 0x13d0) != 0) && (*(int *)(DAT_0001d1cc + 0x1d084) < 1)) {
      iVar8 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x13b4);
    if (0 < iVar1) {
      if (iVar1 < iVar8) {
        *(undefined4 *)(param_1 + 0x13b4) = 1;
        iVar8 = iVar1;
      }
      else {
        iVar1 = FUN_00042074(iVar1,iVar8);
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x13b4) = iVar1;
      }
    }
  }
  *(int *)(DAT_0001d1d0 + 0x1d0bc) = param_1;
  FUN_0004b76c(auStack_4c);
  FUN_0004b7b8(auStack_4c,0x100000);
  iVar1 = DAT_0001d1d8;
  FUN_0004c404(DAT_0001d1d4 + 0x1d0e0);
  iVar6 = 0;
  iVar7 = DAT_0001d1dc + 0x1d0fc;
  do {
    iVar5 = 0;
    piVar3 = (int *)(DAT_0001d1e4 + 0x1d110);
    while (*piVar3 != 0) {
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      if (iVar5 == 0x20) goto LAB_0001d170;
    }
    iVar4 = iVar7 + iVar5 * 0xc;
    iVar2 = DAT_0001d1e8 + 0x1d140;
    *(undefined4 *)(iVar1 + 0x1d0f8 + iVar5 * 4) = 1;
    *(int *)(iVar7 + iVar5 * 0xc) = param_1;
    *(undefined4 *)(iVar4 + 4) = param_2;
    *(int *)(iVar4 + 8) = iVar5;
    iVar2 = FUN_0004bd28(iVar2 + iVar5 * 4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x1d0f8 + iVar5 * 4) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar8);
LAB_0001d170:
  FUN_0004ca24(DAT_0001d1ec + 0x1d180);
  FUN_0004b764(auStack_4c);
  return;
}

// Function: FUN_0001d1f0 @ 0001d1f0

void FUN_0001d1f0(byte *param_1,undefined4 param_2)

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
    iVar8 = DAT_0001d638 + 0x1d244 + uVar11 * 0x23dc;
    local_2388 = uVar11 * 0x23dc;
    local_2380 = local_2388 + 0x13dc;
    uVar9 = uVar11;
  }
  else {
    local_2380 = DAT_0001d64c;
    iVar8 = DAT_0001d650 + 0x1d510;
    local_2388 = 0;
    local_238c = 0;
  }
  FUN_0001ca7c(param_1,local_2310);
  FUN_0001cef8(param_1,&local_2370,&local_2374,auStack_2350,&local_2378);
  iVar3 = local_2378;
  FUN_0004a23c(auStack_1094,auStack_2350,local_2378 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2360 = local_2370;
  uStack_235c = local_236c;
  uStack_2358 = uStack_2368;
  uStack_2354 = uStack_2364;
  uVar2 = (undefined1)local_2374;
  local_1054 = iVar3;
  FUN_0004a920(iVar8,0,DAT_0001d63c);
  iVar12 = DAT_0001d640 + 0x1d2f8;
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
    FUN_0004a23c(iVar12 + local_2388 + 0x1108,auStack_124c,local_11ac << 2);
    FUN_0004a23c(iVar12 + local_2388 + 0x1188,auStack_11cc,local_11ac);
  }
  if (local_125c != 0) {
    iVar6 = DAT_0001d654 + 0x1d534;
    iVar10 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22ec;
    FUN_0004a23c(iVar10,puVar7,local_12ec);
    iVar12 = local_1268;
    iVar15 = iVar6 + (local_238c + uVar9) * 0x3fc;
    *(int *)(iVar15 + 0x102c) = local_12ec;
    *(int *)(iVar15 + 0x10b0) = local_1268;
    if ((0 < local_1268) &&
       (FUN_0004a23c(iVar6 + local_2388 + 0x1030,local_12e8,local_1268 << 2), iVar12 != 1)) {
      uVar4 = FUN_00048aa0();
      FUN_00042294(uVar4,local_1268);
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
      FUN_0004a23c(iVar10,puVar7,uVar4);
      iVar3 = DAT_0001d658 + 0x1d610 + (local_238c + uVar9) * 0x3fc;
      *(undefined4 *)(iVar3 + 0x102c) = uVar4;
      *(undefined4 *)(iVar3 + 0x1030) = uVar4;
      *(undefined4 *)(iVar3 + 0x10b0) = 1;
      iVar3 = local_1054;
    }
  }
  iVar15 = DAT_0001d644 + 0x1d3dc;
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
    FUN_0004a23c(iVar15 + local_2388 + 0x10b8,auStack_1094,iVar3 << 2);
  }
  iVar3 = DAT_0001d648 + 0x1d4b0;
  iVar12 = (local_238c + uVar9) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 8) = local_1038;
  *(undefined4 *)(iVar12 + 4) = local_103c;
  FUN_0004a23c(iVar3 + local_2380,auStack_1034,0x1000);
  FUN_0001d034(iVar8,param_2,0);
  return;
}

// Function: FUN_0001d65c @ 0001d65c

undefined4 FUN_0001d65c(void)

{
  int *piVar1;
  undefined4 uVar3;
  int *piVar2;
  
  FUN_0004c404(DAT_0001d6a8 + 0x1d66c);
  piVar1 = (int *)(DAT_0001d6ac + 0x1d678);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      uVar3 = 1;
      break;
    }
    uVar3 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)(DAT_0001d6ac + 0x1d6f8));
  FUN_0004ca24(DAT_0001d6b0 + 0x1d6a0);
  return uVar3;
}

// Function: FUN_0001d6b4 @ 0001d6b4

void FUN_0001d6b4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  undefined8 uVar18;
  longlong lVar19;
  int local_61bc;
  undefined4 local_61b8;
  undefined4 local_61b4;
  uint local_61b0;
  undefined4 uStack_61ac;
  undefined4 uStack_61a8;
  undefined4 local_61a4;
  uint local_61a0;
  undefined4 local_619c;
  undefined4 local_6198;
  uint local_6194;
  uint uStack_6190;
  undefined4 uStack_618c;
  undefined4 uStack_6188;
  uint auStack_6030 [935];
  byte local_5194 [4];
  int local_5190;
  short local_518c;
  ushort local_518a;
  int local_5178;
  int local_5168;
  int local_5164;
  int local_5158;
  undefined1 auStack_5138 [4096];
  uint local_4138;
  char local_4134 [256];
  int local_4034;
  uint local_4030;
  undefined4 local_402c;
  undefined4 local_4028;
  undefined2 local_4024;
  int local_4020;
  undefined2 local_401c;
  undefined2 local_4018;
  undefined4 local_4010;
  undefined1 auStack_400c [4096];
  int local_300c [33];
  int local_2f88;
  undefined4 local_2f84;
  undefined4 local_2f80;
  int local_2f7c;
  undefined4 local_2f78;
  undefined1 auStack_2f6c [128];
  undefined1 auStack_2eec [32];
  int local_2ecc;
  undefined4 local_2ec8;
  undefined4 local_2ec4;
  char local_2ec0 [256];
  int local_2dc0;
  undefined4 local_2dbc;
  undefined4 local_2db8;
  undefined4 local_2db4 [16];
  int local_2d74;
  undefined2 local_2d70;
  undefined4 local_2d6c;
  undefined4 local_2d68;
  undefined4 local_2d64;
  undefined4 local_2d60;
  int local_2d5c;
  int local_2d58;
  undefined1 local_2d54 [4096];
  int local_1d54;
  
  puVar11 = (uint *)local_5194;
  iVar3 = FUN_0002a474(param_1,param_2,puVar11);
  iVar13 = DAT_0001e6d4 + 0x1d6ec;
  if (iVar3 == 0) {
    return;
  }
  if (local_5194[0] < 0x19) {
    if (local_5194[0] < 0x10) goto LAB_0001d70c;
  }
  else if (local_5194[0] != 0x1d) goto LAB_0001d70c;
  iVar3 = FUN_0003122c();
  if (iVar3 != 0) {
    return;
  }
LAB_0001d70c:
  iVar3 = DAT_0001e738;
  switch(local_5194[0]) {
  case 1:
    local_4030 = CONCAT31(local_4030._1_3_,0x50);
    iVar3 = FUN_0004d514();
    local_4030 = local_4030 & 0xff;
    local_402c = CONCAT31(local_402c._1_3_,iVar3 == 0);
    iVar3 = FUN_0001c3b0(param_3,&local_4030);
    if (iVar3 == 0) {
      return;
    }
    FUN_000489b8(param_3,2);
    return;
  case 2:
    return;
  case 3:
    iVar10 = 0;
    *(undefined1 *)(DAT_0001e734 + 0x1e36c) = 0;
    iVar14 = DAT_0001e744;
    iVar13 = DAT_0001e73c;
    iVar7 = *(int *)(iVar3 + 0x1e370);
    *(undefined1 *)(DAT_0001e740 + 0x1e38c) = 0;
    *(undefined1 *)(iVar13 + 0x1e388) = 0;
    *(undefined1 *)(iVar14 + 0x1e394) = 0;
    *(undefined1 *)(iVar13 + 0x22b40) = 0;
    *(undefined1 *)(iVar13 + 0x20764) = 0;
    *(undefined1 *)(iVar13 + 0x24f1c) = 0;
    *(undefined1 *)(iVar13 + 0x272f8) = 0;
    iVar13 = DAT_0001e748;
    if (iVar7 == 0) {
      return;
    }
    *(int *)(iVar3 + 0x1e370) = 0;
    FUN_0004c404(iVar13 + 0x1e3c0);
    piVar6 = (int *)(DAT_0001e74c + 0x1e3cc);
    puVar11 = (uint *)(DAT_0001e750 + 0x1e3dc);
    do {
      piVar6 = piVar6 + 1;
      if (*piVar6 != 0) {
        (&local_4030)[iVar10] = *puVar11;
        iVar10 = iVar10 + 1;
      }
      puVar11 = puVar11 + 1;
    } while ((int *)(DAT_0001e74c + 0x1e44c) != piVar6);
    FUN_0004ca24(DAT_0001e754 + 0x1e40c);
    if (iVar10 < 1) {
      return;
    }
    iVar3 = 0;
    puVar11 = &local_4030;
    do {
      iVar3 = iVar3 + 1;
      FUN_0004c3fc(*puVar11,0);
      puVar11 = puVar11 + 1;
    } while (iVar3 != iVar10);
    return;
  case 4:
    FUN_0003075c();
    return;
  case 5:
    if ((int)local_4138 < 0x10) {
      uVar8 = local_4138;
      if ((int)local_4138 < 1) {
        return;
      }
    }
    else {
      uVar8 = 0xf;
    }
    iVar3 = FUN_0004a23c(&local_4030,auStack_5138,uVar8);
    *(undefined1 *)(iVar3 + uVar8) = 0;
    iVar3 = FUN_000469c0(2,iVar3,&local_6194);
    if (iVar3 != 1) {
      return;
    }
    if (local_6194 == 0) {
      return;
    }
    FUN_0003063c();
    return;
  case 6:
    return;
  case 7:
    return;
  case 8:
    return;
  case 9:
    return;
  case 10:
    return;
  case 0xb:
    return;
  case 0xc:
    return;
  case 0xd:
    return;
  case 0xe:
    return;
  case 0xf:
    return;
  case 0x10:
    FUN_0001d1f0(puVar11,*(undefined4 *)(iVar13 + DAT_0001e730));
    return;
  case 0x11:
    FUN_0001d1f0(puVar11,*(undefined4 *)(iVar13 + DAT_0001e72c));
    return;
  case 0x12:
    FUN_0001d1f0(puVar11,*(undefined4 *)(iVar13 + DAT_0001e728));
    return;
  case 0x13:
    FUN_0001d1f0(puVar11,*(undefined4 *)(iVar13 + DAT_0001e724));
    return;
  case 0x14:
    FUN_0001d1f0(puVar11,*(undefined4 *)(iVar13 + DAT_0001e720));
    return;
  case 0x15:
    local_61bc = 0;
    local_61b8 = 0;
    FUN_0001ca7c(puVar11,&local_4030);
    FUN_0001cef8(puVar11,&local_61b4,&local_61b8,&local_6194,&local_61bc);
    iVar14 = local_61bc;
    FUN_0004a23c(local_2db4,&local_6194,local_61bc << 2);
    iVar3 = DAT_0001e6d8;
    puVar16 = (undefined4 *)(DAT_0001e6d8 + 0x1d848);
    local_61a4 = local_61b4;
    local_61a0 = local_61b0;
    local_619c = uStack_61ac;
    local_6198 = uStack_61a8;
    local_2d74 = iVar14;
    uVar1 = (undefined1)local_61b8;
    FUN_0004a920(puVar16,0,DAT_0001e6dc);
    *(uint *)(iVar3 + 0x1d878) = local_61b0;
    *(undefined4 *)(iVar3 + 0x1d864) = local_402c;
    *(undefined4 *)(iVar3 + 0x1d868) = local_4028;
    *(uint *)(iVar3 + 0x1d860) = local_4030;
    *(undefined4 *)(iVar3 + 0x1d86c) = local_2f78;
    *(undefined2 *)(iVar3 + 0x1d870) = local_4024;
    *(undefined2 *)(iVar3 + 0x1d872) = local_4018;
    *(uint *)(iVar3 + 0x1d858) = (uint)local_518a;
    *(undefined2 *)(iVar3 + 0x1d874) = local_401c;
    *(undefined4 *)(iVar3 + 0x1e910) = local_2f80;
    *(undefined1 *)(iVar3 + 0x1d87c) = uVar1;
    *(undefined4 *)(iVar3 + 0x1e90c) = local_2f84;
    *(int *)((int)&DAT_0001e9b4 + iVar3) = local_2ecc;
    *(undefined1 *)(iVar3 + 0x1d85c) = 1;
    *puVar16 = local_61a4;
    *(uint *)(iVar3 + 0x1d84c) = local_61a0;
    *(undefined4 *)(iVar3 + 0x1d850) = local_619c;
    *(undefined4 *)(iVar3 + 0x1d854) = local_6198;
    if (0 < local_2ecc) {
      FUN_0004a23c(iVar3 + 0x1e914,auStack_2f6c,local_2ecc << 2);
      FUN_0004a23c(iVar3 + 0x1e994,auStack_2eec,local_2ecc);
    }
    iVar3 = DAT_0001e758;
    if (local_2f7c != 0) {
      FUN_0004a23c(DAT_0001e758 + 0x1e4d5,auStack_400c,local_300c[0]);
      iVar7 = local_2f88;
      *(int *)((int)&DAT_0001f4d8 + iVar3) = local_300c[0];
      *(int *)(iVar3 + 0x1f55c) = local_2f88;
      if ((0 < local_2f88) &&
         (FUN_0004a23c(iVar3 + 0x1f4dc,local_300c + 1,local_2f88 << 2), iVar7 != 1)) {
        uVar5 = FUN_00048aa0();
        FUN_00042294(uVar5,local_2f88);
        iVar3 = DAT_0001e75c;
        if (extraout_r1 < 1) {
          iVar14 = 0;
        }
        else {
          piVar6 = local_300c;
          piVar15 = piVar6 + extraout_r1;
          iVar14 = 0;
          do {
            piVar6 = piVar6 + 1;
            iVar14 = iVar14 + *piVar6;
          } while (piVar15 != piVar6);
        }
        uVar8 = (&local_4030)[extraout_r1 + 0x40a];
        FUN_0004a23c(DAT_0001e75c + 0x1e55d,auStack_400c + iVar14,uVar8);
        *(uint *)(iVar3 + 0x1f560) = uVar8;
        *(uint *)(iVar3 + 0x1f564) = uVar8;
        *(undefined4 *)(iVar3 + 0x1f5e4) = 1;
        iVar14 = local_2d74;
      }
    }
    iVar3 = DAT_0001e6e0;
    *(undefined4 *)(DAT_0001e6e0 + 0x1eae8) = local_4010;
    *(int *)(iVar3 + 0x1eae4) = iVar14;
    if (0 < iVar14) {
      FUN_0004a23c(iVar3 + 0x1eaa4,local_2db4,iVar14 << 2);
    }
    iVar3 = DAT_0001e6e8;
    iVar14 = DAT_0001e6e4 + 0x1d96c;
    *(undefined4 *)(DAT_0001e6e4 + 0x1ea2c) = local_2db8;
    FUN_0001d034(iVar14,*(undefined4 *)(iVar13 + iVar3),1);
    return;
  case 0x16:
    FUN_0001ca7c(puVar11,&local_4030);
    if (local_5178 == 0) {
      local_5178 = 1;
    }
    if (0xfe < local_4138 - 1) {
      return;
    }
    local_4020 = local_5178;
    FUN_0004a23c(&local_6194,auStack_5138,local_4138);
    *(undefined1 *)((int)&local_6194 + local_4138) = 0;
    if ((local_6194 & 0xff) == 0) {
      return;
    }
    local_61a0 = 0;
    local_619c = 0;
    local_6198 = 0;
    if (local_518c == 0) {
      local_518c = 0x50;
    }
    local_61a4 = 2;
    uVar2 = FUN_000466e0(local_518c);
    local_61a4 = CONCAT22(uVar2,(undefined2)local_61a4);
    iVar3 = FUN_0001ee50(&local_6194,&local_61a0);
    if (iVar3 != 0) {
      local_61a0 = FUN_000466bc(local_5190);
    }
    iVar3 = DAT_0001e714;
    if (local_61a0 == 0) {
      return;
    }
    FUN_0002fee4(DAT_0001e714 + 0x1f350,&local_6194,0x100);
    if (local_2ec0[0] == '\0') {
      *(undefined2 *)(iVar3 + 0x1f450) = 0x2f;
    }
    else {
      FUN_0002fee4(iVar3 + 0x1f450,local_2ec0,0x100);
    }
    iVar3 = DAT_0001e718;
    puVar16 = (undefined4 *)(DAT_0001e718 + 0x1e1e4);
    if (local_2dc0 < 1) {
      local_2dc0 = 0x100;
    }
    *(int *)(DAT_0001e718 + 0x1f598) = local_2dc0;
    *(undefined4 *)(iVar3 + 0x1f594) = local_2ec4;
    *(undefined4 *)(iVar3 + 0x1f590) = local_2ec8;
    *(undefined4 *)(iVar3 + 0x1f5a0) = local_2dbc;
    *(undefined4 *)(iVar3 + 0x1f298) = local_2db8;
    *(undefined4 *)(iVar3 + 0x1f5ac) = local_2d68;
    *(undefined4 *)(iVar3 + 0x1f5b0) = local_2d64;
    *(undefined4 *)(iVar3 + 0x1f5a8) = local_2d6c;
    *(undefined4 *)(iVar3 + 0x1f2e4) = local_2f84;
    *(uint *)(iVar3 + 0x1e1f4) = (uint)local_518a;
    *(char *)(iVar3 + 0x1e206) = (char)local_4020;
    *(undefined1 *)(iVar3 + 0x1e1f8) = 1;
    iVar14 = DAT_0001e71c;
    *puVar16 = local_61a4;
    *(uint *)(iVar3 + 0x1e1e8) = local_61a0;
    *(undefined4 *)(iVar3 + 0x1e1ec) = local_619c;
    *(undefined4 *)(iVar3 + 0x1e1f0) = local_6198;
    *(undefined4 *)(iVar3 + 0x1f2e8) = local_2f80;
    FUN_0001d034(puVar16,*(undefined4 *)(iVar13 + iVar14),0);
    return;
  case 0x17:
    FUN_0001ca7c(puVar11,&local_4030);
    if (0 < local_5164) {
      local_2d5c = local_5164;
    }
    if (0 < local_5168) {
      local_2d58 = local_5168;
    }
    local_2d74 = local_1d54;
    if (local_1d54 < 1) {
      local_1d54 = 0;
      local_2d54[0] = 0;
      local_2d74 = 1;
    }
    local_2db4[0] = FUN_000466bc(local_5190);
    local_619c = 0;
    local_6198 = 0;
    local_61a4 = CONCAT22(local_61a4._2_2_,2);
    uVar2 = FUN_000466e0(local_518c);
    local_61a4 = CONCAT22(uVar2,(undefined2)local_61a4);
    uVar8 = FUN_000466bc(local_5190);
    iVar3 = DAT_0001e700;
    puVar11 = (uint *)(DAT_0001e700 + 0x1df34);
    local_6194 = local_61a4;
    uStack_618c = local_619c;
    uStack_6188 = local_6198;
    local_61a0 = uVar8;
    uStack_6190 = uVar8;
    FUN_0004a920(puVar11,0,DAT_0001e704);
    *(undefined2 *)(iVar3 + 0x1df4a) = (undefined2)local_4030;
    *(undefined2 *)(iVar3 + 0x1df4c) = (undefined2)local_402c;
    *(undefined2 *)(iVar3 + 0x1df4e) = (undefined2)local_4028;
    *(undefined4 *)(iVar3 + 0x1df50) = local_2f78;
    *(undefined2 *)(iVar3 + 0x1df54) = local_4024;
    *(uint *)(iVar3 + 0x1df44) = (uint)local_518a;
    *(undefined1 *)(iVar3 + 0x1df56) = (undefined1)local_4020;
    *(undefined4 *)(iVar3 + 0x1f038) = local_2f80;
    *(uint *)(iVar3 + 0x1df58) = uVar8;
    *(undefined4 *)(iVar3 + 0x1f034) = local_2f84;
    *(int *)(iVar3 + 0x1f0dc) = local_2ecc;
    *(undefined1 *)(iVar3 + 0x1df48) = 1;
    *puVar11 = local_6194;
    *(uint *)(iVar3 + 0x1df38) = uStack_6190;
    *(undefined4 *)(iVar3 + 0x1df3c) = uStack_618c;
    *(undefined4 *)(iVar3 + 0x1df40) = uStack_6188;
    if (0 < local_2ecc) {
      FUN_0004a23c(iVar3 + 0x1f03c,auStack_2f6c,local_2ecc << 2);
      FUN_0004a23c(iVar3 + 0x1f0bc,auStack_2eec,local_2ecc);
    }
    iVar3 = DAT_0001e760;
    if (local_2f7c != 0) {
      FUN_0004a23c(DAT_0001e760 + 0x1e599,auStack_400c,local_300c[0]);
      iVar14 = local_2f88;
      *(int *)(iVar3 + 0x1f59c) = local_300c[0];
      *(int *)(iVar3 + 0x1f620) = local_2f88;
      if ((0 < local_2f88) &&
         (FUN_0004a23c(iVar3 + 0x1f5a0,local_300c + 1,local_2f88 << 2), iVar14 != 1)) {
        uVar5 = FUN_00048aa0();
        FUN_00042294(uVar5,local_2f88);
        iVar3 = DAT_0001e764;
        if (extraout_r1_00 < 1) {
          iVar14 = 0;
        }
        else {
          piVar6 = local_300c;
          piVar15 = piVar6 + extraout_r1_00;
          iVar14 = 0;
          do {
            piVar6 = piVar6 + 1;
            iVar14 = iVar14 + *piVar6;
          } while (piVar6 != piVar15);
        }
        uVar8 = (&local_4030)[extraout_r1_00 + 0x40a];
        FUN_0004a23c(DAT_0001e764 + 0x1e621,auStack_400c + iVar14,uVar8);
        *(uint *)(iVar3 + 0x1f624) = uVar8;
        *(uint *)(iVar3 + 0x1f628) = uVar8;
        *(undefined4 *)(iVar3 + 0x1f6a8) = 1;
      }
    }
    iVar3 = DAT_0001e708;
    *(undefined4 *)(DAT_0001e708 + 0x1f108) = local_4010;
    *(undefined4 *)(iVar3 + 0x1f3d4) = local_2d68;
    *(undefined4 *)(iVar3 + 0x1f3d8) = local_2d64;
    if (local_2dc0 < 1) {
      local_2dc0 = 0x100;
    }
    *(undefined4 *)(iVar3 + 0x1f3dc) = local_2d60;
    *(int *)(iVar3 + 0x1f3c0) = local_2dc0;
    *(undefined4 *)(iVar3 + 0x1f3d0) = local_2d6c;
    *(undefined4 *)(iVar3 + 0x1f3c8) = local_2dbc;
    *(undefined4 *)(iVar3 + 0x1f3bc) = local_2ec4;
    *(undefined4 *)(iVar3 + 0x1f0c0) = local_2db8;
    *(int *)(iVar3 + 0x1f104) = local_2d74;
    *(undefined4 *)(iVar3 + 0x1f3b8) = local_2ec8;
    *(undefined2 *)(iVar3 + 0x1f3cc) = local_2d70;
    if (0 < local_2d74) {
      FUN_0004a23c(iVar3 + 0x1f0c4,local_2db4,local_2d74 << 2);
    }
    iVar3 = DAT_0001e70c;
    iVar14 = DAT_0001e70c + 0x1e0a4;
    *(int *)(DAT_0001e70c + 0x1f47c) = local_2d58;
    *(int *)(iVar3 + 0x1f478) = local_2d5c;
    FUN_0004a23c(iVar3 + 0x1f480,local_2d54,0x1000);
    FUN_0001d034(iVar14,*(undefined4 *)(iVar13 + DAT_0001e710),0);
    return;
  case 0x18:
    if (local_5190 == 0) {
      return;
    }
    local_6194 = FUN_000466bc();
    iVar3 = FUN_0004674c(2,&local_6194,&local_4030,0x10);
    if (iVar3 == 0) {
      return;
    }
    if (local_5158 == 0) {
      local_5158 = 0x1e;
    }
    FUN_0002a254(local_518c,&local_4030,local_518a,local_5158);
    return;
  case 0x19:
    break;
  case 0x1a:
    if ((int)local_4138 < 1) {
      return;
    }
    uVar8 = local_4138;
    if ((int)DAT_0001e6f4 <= (int)local_4138) {
      uVar8 = DAT_0001e6f4;
    }
    iVar3 = FUN_0004a23c(&local_4030,auStack_5138,uVar8);
    *(undefined1 *)(iVar3 + uVar8) = 0;
    FUN_00030774();
    return;
  case 0x1b:
    return;
  case 0x1c:
    return;
  case 0x1d:
    if (local_5190 == 0) {
      return;
    }
    local_61a4 = FUN_000466bc();
    iVar3 = FUN_0004674c(2,&local_61a4,&local_6194,0x10);
    if (iVar3 == 0) {
      return;
    }
    if ((int)local_4138 < 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_4138;
      if ((int)DAT_0001e6f0 <= (int)local_4138) {
        uVar8 = DAT_0001e6f0;
      }
    }
    FUN_0004a23c(&local_4030,auStack_5138,uVar8);
    *(undefined1 *)((int)&local_4030 + uVar8) = 0;
    FUN_0002a328(local_518c,&local_6194,local_518a);
    return;
  case 0x1e:
    FUN_0002a420();
    return;
  case 0x1f:
    iVar3 = FUN_00043370(0x54);
    if (iVar3 < 1) {
      return;
    }
    uVar18 = FUN_00035e9c();
    uVar8 = (int)((ulonglong)uVar18 >> 0x20) - (uint)((int)uVar18 == 0);
    bVar17 = 0x18fffffe < (int)uVar18 - 1U;
    if (uVar8 == 0 && bVar17 <= uVar8) {
      return;
    }
    uVar9 = (uint)local_518a;
    lVar19 = CONCAT44(uVar9 - 1,uVar8 - !bVar17);
    if (99 < uVar9 - 1) {
      uVar9 = 0x32;
    }
    iVar3 = iVar3 * uVar9;
    if (iVar3 < 100) {
      iVar3 = 1;
    }
    else {
      lVar19 = (longlong)iVar3 * (longlong)DAT_0001e6ec;
      iVar3 = (int)(lVar19 >> 0x25) - (iVar3 >> 0x1f);
      if (0x3f < iVar3) {
        iVar3 = 0x40;
      }
    }
    if (local_5158 < 1) {
      return;
    }
    if (local_5190 == 0) {
      return;
    }
    if (local_518c == 0) {
      return;
    }
    local_61b4 = FUN_000466bc(local_5190,(int)lVar19);
    iVar13 = FUN_0004674c(2,&local_61b4,&local_61a4,0x10);
    if (iVar13 == 0) {
      return;
    }
    uVar8 = local_4138 & ~((int)local_4138 >> 0x1f);
    if (0x7e < (int)uVar8) {
      uVar8 = 0x7f;
    }
    FUN_0004a23c(&local_4030,auStack_5138,uVar8);
    *(undefined1 *)((int)&local_4030 + uVar8) = 0;
    if ((char)local_4030 == '\0') {
      return;
    }
    if (local_4034 < 2) {
      puVar11 = &local_6194;
    }
    local_6194 = CONCAT22(local_6194._2_2_,0x78);
    puVar12 = puVar11;
    if (1 < local_4034) {
      puVar12 = &local_6194;
      iVar13 = 0;
      do {
        uVar8 = (uint)(byte)local_4134[iVar13 + 1];
        iVar14 = iVar13 + uVar8 + 2;
        if (local_4034 < iVar14) break;
        if (uVar8 != 0 && local_4134[iVar13] == '\x05') {
          if (0x3e < uVar8) {
            uVar8 = 0x3f;
          }
          FUN_0004a23c(puVar12,(byte *)((int)puVar11 + iVar13 + 0x1062),uVar8);
          *(undefined1 *)((int)&local_6194 + uVar8) = 0;
        }
        iVar13 = iVar14;
      } while (iVar14 + 2 <= local_4034);
    }
    FUN_00030e28(&local_61a4,local_518c,&local_4030,puVar12,iVar3,local_5158);
    return;
  case 0x20:
    return;
  case 0x21:
    FUN_00031098();
    return;
  default:
    return;
  }
  puVar11 = auStack_6030;
  local_61b8 = 0;
  if ((int)local_4138 < 1) {
    return;
  }
  uVar8 = local_4138;
  if ((int)DAT_0001e6f8 <= (int)local_4138) {
    uVar8 = DAT_0001e6f8;
  }
  puVar12 = &local_6194;
  FUN_0004a23c(puVar12,auStack_5138,uVar8);
  *(undefined1 *)((int)&local_6194 + uVar8) = 0;
  iVar3 = FUN_0004d5f4(&local_61b4);
  if (iVar3 != 0) {
    return;
  }
  iVar3 = FUN_00048bb0();
  if (iVar3 == 0) {
    FUN_0004d66c(0,0);
    FUN_0004d4c0(local_61b0,1);
    FUN_0004d4c0(local_61b0,2);
    FUN_0004d484(local_61b4);
    if (2 < param_3) {
      FUN_0004d484(param_3);
    }
    if (2 < (int)local_61b0) {
      FUN_0004d484();
    }
    FUN_00048aec(DAT_0001e774 + 0x1e84c,DAT_0001e770 + 0x1e848,DAT_0001e76c + 0x1e844,puVar12,0);
    FUN_0004d47c(0x7f);
    goto LAB_0001e85c;
  }
  FUN_0004d484(local_61b0);
  if (iVar3 < 0) {
    FUN_0004d484(local_61b4);
    return;
  }
  lVar19 = FUN_0004d454(0);
  local_61a0._0_2_ = 1;
  uVar8 = (uint)(lVar19 + 8);
  iVar13 = (int)((ulonglong)(lVar19 + 8) >> 0x20);
  puVar12 = (uint *)0x0;
  do {
    while( true ) {
      uVar18 = FUN_0004d454(0);
      iVar14 = (int)((ulonglong)uVar18 >> 0x20);
      uVar9 = (uint)uVar18;
      if ((int)(iVar14 - (iVar13 + (uint)(uVar9 < uVar8))) < 0 ==
          (SBORROW4(iVar14,iVar13) != SBORROW4(iVar14 - iVar13,(uint)(uVar9 < uVar8))))
      goto LAB_0001dd6c;
      iVar14 = (uVar8 - uVar9) * 1000;
      if (499 < iVar14) {
        iVar14 = 500;
      }
      iVar14 = FUN_00048d6c(&local_61a4,1,iVar14);
      if (iVar14 < 0) break;
      if (iVar14 == 0) {
        iVar7 = FUN_00048d38(iVar3,&local_61b8,1);
        iVar14 = DAT_0001e768;
        puVar11 = DAT_0001e6fc;
        if (iVar3 == iVar7) {
          goto LAB_0001e674;
        }
      }
      else if ((((local_61a0 & 0x110000) == 0) ||
               (iVar14 = FUN_0004d608(local_61b4,(int)&local_4030 + (int)puVar12,
                                      0x3fff - (int)puVar12), iVar14 < 1)) ||
              (puVar12 = (uint *)((int)puVar12 + iVar14), DAT_0001e6fc < puVar12))
      goto LAB_0001dd6c;
    }
    piVar6 = (int *)FUN_00043914();
  } while (*piVar6 == 4);
LAB_0001dd6c:
  FUN_0004d484(local_61b4);
  iVar13 = FUN_00048d38(iVar3,&local_61b8,1);
  if (iVar13 == 0) {
    FUN_00048f74(-iVar3,9);
    FUN_00048f74(iVar3,9);
  }
  FUN_00048d38(iVar3,&local_61b8,0);
  goto LAB_0001dda0;
  while (puVar12 = (uint *)((int)puVar12 + iVar3), puVar12 <= puVar11) {
LAB_0001e674:
    iVar3 = FUN_0004d608(local_61b4,(int)&local_4030 + (int)puVar12,iVar14 - (int)puVar12);
    if (iVar3 < 1) break;
  }
  FUN_0004d484(local_61b4);
LAB_0001dda0:
  if (param_4 != 0) {
    return;
  }
  if (puVar12 == (uint *)0x0) {
    iVar3 = 2;
    puVar12 = (uint *)0x1;
  }
  else {
    iVar3 = (int)puVar12 + 1;
  }
  puVar11 = &local_4030;
  puVar4 = (undefined1 *)thunk_FUN_00045654(iVar3);
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0x1c;
    FUN_0004a23c(puVar4 + 1,puVar11,puVar12);
    iVar3 = FUN_0001c3b0(param_3,puVar4,iVar3);
    if (iVar3 != 0) {
      FUN_0004887c(param_3,puVar11,puVar12,0x4000);
    }
    thunk_FUN_00044738(puVar4);
    return;
  }
LAB_0001e85c:
  FUN_0004887c(param_3,puVar11,puVar12,0x4000);
  return;
}

// Function: FUN_0001e888 @ 0001e888

void FUN_0001e888(void)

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
  
  uVar9 = FUN_00043588(DAT_0001e9ac + 0x1e898);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar1 = (int)uVar9;
  if (iVar1 != 0) {
    iVar7 = DAT_0001e9b0 + 0x1e8b4;
    iVar8 = DAT_0001e9b4 + 0x1e8b8;
LAB_0001e8b8:
    iVar2 = FUN_000435d0(iVar1,uVar5);
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = FUN_0002fe78(*(undefined1 *)(iVar2 + 0x13));
        uVar5 = 0x100;
        if (iVar3 == 0) break;
        FUN_00049e84(auStack_120,0x100,iVar7,iVar2 + 0x13);
        uVar9 = FUN_00043ae8(auStack_120,0);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        iVar2 = (int)uVar9;
        if (iVar2 == -1) break;
        iVar3 = FUN_0004d608(iVar2,auStack_160,0x3f);
        if (0 < iVar3) {
          auStack_160[iVar3] = 0;
          iVar3 = FUN_0004ab9c(auStack_160,iVar8);
          auStack_160[iVar3] = 0;
          if (iVar3 != 0) {
            puVar6 = auStack_160 + iVar3;
            do {
              puVar6 = puVar6 + -1;
              iVar4 = FUN_0002fe8c(*puVar6);
              iVar3 = iVar3 + -1;
              if (iVar4 == 0) break;
              *puVar6 = 0;
            } while (iVar3 != 0);
          }
        }
        FUN_0004d484(iVar2);
        iVar2 = FUN_000435d0(iVar1);
        if (iVar2 == 0) goto LAB_0001e93c;
      }
      goto LAB_0001e8b8;
    }
LAB_0001e93c:
    FUN_00043564(iVar1);
  }
  return;
}

// Function: FUN_0001e9b8 @ 0001e9b8

void FUN_0001e9b8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r3;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 *unaff_r11;
  undefined8 unaff_d8;
  int unaff_s18;
  int local_1abc;
  int local_1ab8;
  undefined1 local_1ab0 [64];
  undefined1 local_1a70 [152];
  undefined1 local_19d8 [152];
  undefined1 auStack_1940 [256];
  undefined1 auStack_1840 [512];
  undefined4 auStack_1640 [128];
  int aiStack_1440 [256];
  undefined1 auStack_1040 [4100];
  
  piVar7 = (int *)(DAT_0001ee18 + 0x1e9dc);
  puVar5 = (undefined4 *)(DAT_0001ee14 + 0x1e9d8);
  do {
    iVar1 = FUN_00043ae8(piVar7,0x42,0x180);
    if ((-1 < iVar1) || (iVar1 = FUN_00043ae8(piVar7,0), -1 < iVar1)) {
      iVar2 = FUN_00043c90(iVar1,6);
      puVar6 = puVar5;
      if (iVar2 != 0) {
        FUN_0004d484(iVar1);
        iVar2 = FUN_000107e0(0);
        goto LAB_0001eaf0;
      }
      break;
    }
    puVar6 = puVar5 + 1;
    piVar7 = (int *)*puVar5;
    puVar5 = puVar6;
  } while (piVar7 != (int *)0x0);
  FUN_0001e888();
  FUN_0004d454(0);
  FUN_00048a80();
  unaff_r8 = auStack_1040;
  iVar2 = FUN_0004d63c(DAT_0001ee1c + 0x1ea34,unaff_r8,DAT_0001ee20);
  if (0 < iVar2) {
LAB_0001eaf0:
    iVar4 = DAT_0001ee28 + 0x1eafc;
    unaff_d8 = CONCAT44(iVar4,(int)unaff_d8);
    unaff_r8[iVar2] = 0;
    iVar2 = FUN_00043588(iVar4);
    if (iVar2 != 0) {
      local_1abc = FUN_0004d524();
      local_1ab8 = 5;
      unaff_d8 = CONCAT44(iVar4,DAT_0001ee2c + 0x1eb30);
      unaff_s18 = DAT_0001ee30 + 0x1eb3c;
      goto LAB_0001eb40;
    }
  }
LAB_0001ea40:
  FUN_0001e888();
  iVar2 = FUN_00048bb0();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      iVar2 = FUN_0004d694();
      if (iVar2 < 0) goto LAB_0001ede0;
      iVar1 = FUN_00048bb0();
      if (iVar1 < 0) goto LAB_0001ede0;
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)*param_2;
        if ((puVar6 == (undefined4 *)0x0) || (uVar3 = FUN_0004ac70(puVar6), uVar3 < 0xc))
        goto LAB_0001ea90;
        goto LAB_0001ede8;
      }
    }
    FUN_000107e0(0);
    iVar2 = extraout_r3;
LAB_0001ecfc:
    unaff_r8[iVar2 + -0xa70] = (char)puVar6;
    FUN_0002feb0(unaff_r11);
    iVar2 = FUN_0004ab54(unaff_r11,DAT_0001ee3c + 0x1ed1c);
    if ((iVar2 != 0) && (iVar2 = FUN_0004ad08(unaff_r11,DAT_0001ee40 + 0x1ed34,9), iVar2 != 0)) {
      if (unaff_r8[-0xa70] != '.') goto LAB_0001ebf8;
      if (unaff_r8[-0xa6f] == '\0') goto LAB_0001ebf8;
      uVar3 = FUN_0004ac70(unaff_r11);
      if (0x1f < uVar3) goto LAB_0001ebf8;
    }
    if (unaff_r7 < 0x100) goto LAB_0001ec64;
LAB_0001eb54:
    do {
      iVar1 = FUN_000435d0(piVar7);
      while (iVar1 != 0) {
        puVar6 = (undefined4 *)(*(byte *)(iVar1 + 0x12) & 0xfb);
        if (((*(byte *)(iVar1 + 0x12) & 0xfb) != 0) ||
           (iVar2 = FUN_0002fe78(*(undefined1 *)(iVar1 + 0x13)), iVar2 == 0)) goto LAB_0001eb54;
        iVar1 = iVar1 + 0x13;
        unaff_r9 = FUN_0004a0f4(iVar1);
        if (local_1abc == unaff_r9) goto LAB_0001eb54;
        unaff_r8[-0xa70] = (char)puVar6;
        FUN_00049e84(auStack_1940,0x100,(int)unaff_d8,iVar1);
        iVar4 = FUN_00043ae8(auStack_1940,puVar6);
        if (iVar4 != -1) {
          unaff_r11 = local_1ab0;
          iVar2 = FUN_0004d608(iVar4,unaff_r11,0x3f);
          FUN_0004d484(iVar4);
          if (0 < iVar2) goto LAB_0001ecfc;
        }
LAB_0001ebf8:
        puVar6 = auStack_1640;
        FUN_00049e84(auStack_1840,0x200,unaff_s18,iVar1);
        iVar1 = FUN_0004d63c(auStack_1840,puVar6,DAT_0001ee34);
        if (iVar1 < 1) goto LAB_0001eb54;
        unaff_r8[iVar1 + -0x600] = 0;
        iVar1 = FUN_0004ab54(puVar6,unaff_r8);
        puVar6 = (undefined4 *)(uint)(unaff_r7 < 0x100);
        if (iVar1 != 0) {
          iVar1 = FUN_000494dc(auStack_1840,local_1a70);
          if (((iVar1 != 0) || (iVar1 = FUN_000494dc(DAT_0001ee44 + 0x1ed98,local_19d8), iVar1 != 0)
              ) || (*(int *)(unaff_r8 + -0xa2c) != *(int *)(unaff_r8 + -0x994) ||
                    *(int *)(unaff_r8 + -0xa30) != *(int *)(unaff_r8 + -0x998))) goto LAB_0001eb54;
          if (*(int *)(unaff_r8 + -0x9cc) != *(int *)(unaff_r8 + -0x934) ||
              *(int *)(unaff_r8 + -0x9d0) != *(int *)(unaff_r8 + -0x938)) {
            puVar6 = (undefined4 *)0x0;
          }
        }
        if (puVar6 == (undefined4 *)0x0) goto LAB_0001eb54;
LAB_0001ec64:
        *(int *)(unaff_r8 + unaff_r7 * 4 + -0x400) = unaff_r9;
        iVar1 = FUN_000435d0(piVar7);
        unaff_r7 = unaff_r7 + 1;
      }
      FUN_00043564(piVar7);
      iVar1 = 0;
      if (unaff_r7 == 0) goto LAB_0001ea40;
      iVar1 = 0;
      piVar8 = aiStack_1440;
      do {
        piVar7 = piVar8 + 1;
        puVar6 = (undefined4 *)*piVar8;
        FUN_00048f74(puVar6,0x12);
        iVar1 = iVar1 + 1;
        FUN_00048f74(puVar6,9);
        piVar8 = piVar7;
      } while (iVar1 != unaff_r7);
      *(undefined4 *)(unaff_r8 + -0x990) = DAT_0001ee38;
      *(undefined4 *)(unaff_r8 + -0x998) = 0;
      *(undefined4 *)(unaff_r8 + -0x994) = 0;
      *(undefined4 *)(unaff_r8 + -0x98c) = 0;
      FUN_0004d430(local_19d8);
      local_1ab8 = local_1ab8 + -1;
      if (local_1ab8 == 0) goto LAB_0001ea40;
LAB_0001eb40:
      piVar7 = (int *)FUN_00043588((int)((ulonglong)unaff_d8 >> 0x20));
      if (piVar7 == (int *)0x0) goto LAB_0001ea40;
      unaff_r7 = 0;
    } while( true );
  }
LAB_0001ede0:
  uVar3 = FUN_000107e0(1);
LAB_0001ede8:
  FUN_0004a920(puVar6,iVar1,uVar3);
  FUN_0004a23c(*param_2,DAT_0001ee48 + 0x1ee0c,0xd);
LAB_0001ea90:
  FUN_00043cbc(0xf,DAT_0001ee24 + 0x1eaa0,0,0,0);
  return;
}

// Function: FUN_0001ee50 @ 0001ee50

undefined4 FUN_0001ee50(char *param_1,int param_2)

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
  
  iVar2 = FUN_000469c0(2,param_1,auStack_14dc);
  if (iVar2 == 1) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_0004a23c(param_2,auStack_14dc,4);
    return 0;
  }
  FUN_0004a920(&local_1434,0,0x200);
  local_1432 = 1;
  local_142f = 1;
  iVar2 = 0xc;
  local_1434 = (undefined2)DAT_0001f4e0;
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
        iVar3 = FUN_0004aa5c(param_1,0x2e);
        iVar15 = (int)&local_1434 + iVar16;
        puVar13 = (undefined1 *)((int)&local_1434 + iVar2);
        iVar11 = iVar3 - (int)param_1;
        if (iVar3 == 0) {
          iVar3 = FUN_0004ac70(param_1);
          if (iVar3 - 1U < 0x3f) {
            iVar2 = iVar3 + iVar16;
            *puVar13 = (char)iVar3;
            FUN_0004a23c(iVar15,param_1,iVar3);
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
          goto LAB_0001ef78;
        }
        if (iVar11 - 1U < 0x3f) break;
        param_1 = (char *)(iVar3 + 1);
        if (*(char *)(iVar3 + 1) == '\0') goto LAB_0001f38c;
      }
      *puVar13 = (char)iVar11;
      iVar2 = iVar11 + iVar16;
      FUN_0004a23c(iVar15,param_1);
      param_1 = (char *)(iVar3 + 1);
      iVar16 = iVar2 + 1;
    } while (*(char *)(iVar3 + 1) != '\0');
LAB_0001f38c:
    local_14f4 = iVar2 + 5;
    local_14f8 = (undefined1)((uint)local_14f4 >> 8);
    iVar3 = iVar2 + 2;
    iVar11 = iVar2 + 3;
    iVar15 = iVar2 + 4;
  }
LAB_0001ef78:
  puVar17 = (undefined4 *)(DAT_0001f4e4 + 0x1ef88);
  *(undefined1 *)((int)&local_1434 + iVar2) = 0;
  *(undefined1 *)((int)&local_1434 + iVar16) = 0;
  *(undefined1 *)((int)&local_1434 + iVar3) = 1;
  *(undefined1 *)((int)&local_1434 + iVar11) = 0;
  *(undefined1 *)((int)&local_1434 + iVar15) = 1;
  puVar12 = (undefined4 *)(DAT_0001f4e4 + 0x1efa8);
LAB_0001efc0:
  uVar4 = FUN_000489e0(2,1,0);
  if (-1 < (int)uVar4) {
    uStack_14c2 = 0;
    local_14c0 = 0;
    local_14bc = 0;
    local_14b8 = 0;
    local_14c4 = 2;
    uStack_14c2 = FUN_000466e0(DAT_0001f4e8);
    local_14c0 = *puVar17;
    uVar5 = FUN_00043978(uVar4,3,0);
    FUN_00043978(uVar4,4,uVar5 | 0x800);
    iVar3 = FUN_00046140(uVar4,&local_14c4,0x10);
    if (-1 < iVar3) {
LAB_0001f054:
      FUN_00043978(uVar4,4,uVar5);
      iVar3 = FUN_0002fd7c(uVar4,puVar17[1],0);
      if (iVar3 == 0) goto LAB_0001f298;
      local_1234 = local_14f8;
      local_1233 = (undefined1)local_14f4;
      FUN_0004a23c(auStack_1232,&local_1434,local_14f4);
      iVar11 = FUN_0002fe18(iVar3,&local_1234,iVar2 + 7);
      if (-1 < iVar11) {
        iVar11 = 0;
        while (iVar15 = FUN_0002fe28(iVar3,local_1030 + iVar11,0x1000 - iVar11), 0 < iVar15) {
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
                  goto LAB_0001f290;
                  if (uVar5 != 0xc) {
                    iVar15 = 0xc;
                    goto LAB_0001f194;
                  }
                  iVar11 = 0x10;
                  goto LAB_0001f1b4;
                }
              }
              pbVar6 = pbVar6 + 1;
              iVar15 = iVar16;
            } while (iVar11 + -3 != iVar16);
          }
          if (0xfff < iVar11) break;
        }
      }
      goto LAB_0001f290;
    }
    piVar9 = (int *)FUN_00043914();
    if (*piVar9 == 0x73) {
      uStack_14d8 = DAT_0001f4d0;
      local_14d0 = DAT_0001f4d8;
      uVar10 = FUN_0004a920(auStack_14b4,0,0x80);
      auStack_14b4[uVar4 >> 5] = 1 << (uVar4 & 0x1f);
      iVar3 = FUN_00048da0(uVar4 + 1,0,uVar10,0,&uStack_14d8);
      if (0 < iVar3) {
        if ((auStack_14b4[uVar4 >> 5] >> (uVar4 & 0x1f) & 1) == 0) {
          FUN_0004d484(uVar4);
          goto LAB_0001f2a0;
        }
        goto LAB_0001f054;
      }
    }
    goto LAB_0001f298;
  }
  goto LAB_0001f2a0;
  while( true ) {
    if ((uVar7 & 0xc0) == 0xc0) {
      iVar11 = iVar15 + 2;
      if ((iVar11 < (int)uVar5) && (local_1030[iVar11 + iVar14] == 0)) goto LAB_0001f1b0;
      iVar11 = iVar15 + 6;
      goto LAB_0001f1b4;
    }
    iVar15 = iVar15 + uVar7 + 1;
    if ((int)uVar5 <= iVar15) break;
LAB_0001f194:
    uVar7 = (uint)local_1030[iVar15 + iVar14];
    if (uVar7 == 0) {
      iVar11 = iVar15;
      if (iVar15 < (int)uVar5) {
LAB_0001f1b0:
        iVar11 = iVar11 + 5;
        goto LAB_0001f1b4;
      }
      break;
    }
  }
  iVar11 = iVar15 + 4;
LAB_0001f1b4:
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
          if ((iVar16 < (int)uVar5) && (local_1030[iVar16 + iVar14] == 0)) goto LAB_0001f280;
          iVar15 = iVar11 + 0xc;
          iVar11 = iVar16;
          goto joined_r0x0001f28c;
        }
        iVar11 = iVar11 + uVar8 + 1;
        if ((int)uVar5 <= iVar11) goto LAB_0001f3b8;
        uVar8 = (uint)local_1030[iVar11 + iVar14];
      }
      iVar16 = iVar11;
      if (iVar11 < (int)uVar5) {
LAB_0001f280:
        iVar15 = iVar16 + 0xb;
        iVar11 = iVar16 + 1;
      }
      else {
LAB_0001f3b8:
        iVar15 = iVar11 + 10;
      }
    }
joined_r0x0001f28c:
    if ((int)uVar5 < iVar15) break;
    iVar16 = iVar11 + iVar14;
    uVar8 = (uint)CONCAT11(local_1030[iVar16 + 8],local_1030[iVar16 + 9]);
    if (CONCAT11(local_1030[iVar11 + iVar14],local_1030[iVar16 + 1]) == 1 &&
        (CONCAT11(local_1030[iVar16 + 2],local_1030[iVar16 + 3]) == 1 && uVar8 == 4)) {
      if (iVar11 + 0xe <= (int)uVar5) {
        FUN_0004a23c(param_2,local_1030 + iVar11 + 10 + iVar14,4);
        FUN_0002fe6c(iVar3);
        FUN_0004d484(uVar4);
        return 0;
      }
      break;
    }
    uVar7 = uVar7 + 1;
    iVar11 = uVar8 + iVar15;
  } while (uVar1 != uVar7);
LAB_0001f290:
  FUN_0002fe6c(iVar3);
LAB_0001f298:
  FUN_0004d484(uVar4);
LAB_0001f2a0:
  puVar17 = puVar17 + 2;
  if (puVar17 == puVar12) {
    return 0xffffffff;
  }
  goto LAB_0001efc0;
}

// Function: FUN_0001f4ec @ 0001f4ec

undefined4 FUN_0001f4ec(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_50 [68];
  char *pcVar6;
  
  FUN_00049e84(auStack_50,0x40,DAT_0001f5bc + 0x1f508,param_1);
  iVar2 = FUN_00049b14(auStack_50,DAT_0001f5c0 + 0x1f524);
  if (iVar2 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_000499ac(param_2,0x40,iVar2);
    if (iVar3 == 0) {
      FUN_0004977c(iVar2);
      uVar4 = 0xffffffff;
    }
    else {
      FUN_0004977c(iVar2);
      iVar2 = FUN_0004ac70(param_2);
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
      uVar4 = 0;
    }
  }
  return uVar4;
}

// Function: FUN_0001f5c4 @ 0001f5c4

undefined4 FUN_0001f5c4(void)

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
  
  uVar1 = DAT_0001f7b4;
  piVar6 = (int *)(DAT_0001f7ac + 0x1f5e4);
  iVar2 = DAT_0001f7b0 + 0x1f5e8;
  local_a4 = 0x3c;
  do {
    iVar2 = FUN_00043ae8(iVar2,uVar1);
    if (-1 < iVar2) goto LAB_0001f608;
    piVar6 = piVar6 + 1;
    iVar2 = *piVar6;
  } while (iVar2 != 0);
  uVar9 = FUN_00043588(DAT_0001f7dc + 0x1f6f0);
  uVar1 = DAT_0001f7b4;
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  iVar7 = (int)uVar9;
  if (iVar7 != 0) {
    iVar8 = DAT_0001f7e0 + 0x1f70c;
    iVar3 = DAT_0001f7e4 + 0x1f710;
    do {
      do {
        iVar2 = FUN_000435d0(iVar7,uVar5);
        if (iVar2 == 0) {
          FUN_00043564(iVar7,iVar8,8);
          return 0;
        }
        iVar4 = FUN_0004ad08(iVar2 + 0x13);
        uVar5 = 0x80;
      } while ((iVar4 != 0) &&
              (((*(char *)(iVar2 + 0x13) != 'w' || (*(char *)(iVar2 + 0x14) != 'd')) ||
               (*(char *)(iVar2 + 0x15) != 't'))));
      FUN_00049e84(auStack_a0,0x80,iVar3,iVar2 + 0x13);
      uVar9 = FUN_00043ae8(auStack_a0,uVar1);
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar2 = (int)uVar9;
    } while (iVar2 < 0);
    FUN_00043564(iVar7);
LAB_0001f608:
    uVar1 = DAT_0001f7bc;
    *(int *)(DAT_0001f7b8 + 0x1f618) = iVar2;
    FUN_00045d30(iVar2,uVar1,&local_a4);
    uVar1 = DAT_0001f7cc;
    if (*(int *)(DAT_0001f7c0 + 0x1f630) != 0) {
      iVar7 = DAT_0001f7c4 + 0x1f64c;
      iVar8 = DAT_0001f7c8 + 0x1f650;
      do {
        iVar3 = FUN_00045d30(iVar2,uVar1,0);
        if ((iVar3 != 0) && (iVar3 = FUN_0004d7d8(iVar2,iVar7,1), iVar3 < 1)) {
          FUN_0004d7d8(iVar2,iVar8,1);
        }
        FUN_0004d730(5);
      } while (*(int *)(DAT_0001f7d0 + 0x1f6a4) != 0);
    }
    iVar7 = DAT_0001f7d8;
    *(undefined4 *)(DAT_0001f7d4 + 0x1f6bc) = 0xffffffff;
    FUN_0004d7d8(iVar2,iVar7 + 0x1f6c8,1);
    FUN_0004d484(iVar2);
  }
  return 0;
}

// Function: FUN_0001f7e8 @ 0001f7e8

void FUN_0001f7e8(void)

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
  
  iVar2 = FUN_0004d524();
  iVar3 = FUN_0004d534();
  iVar8 = *(int *)(DAT_0001fc60 + 0x1f808);
  do {
    if (iVar8 == 0) {
      return;
    }
    iVar8 = FUN_00043588(DAT_0001fc6c + 0x1f854);
    uVar1 = DAT_0001fc70;
    if (iVar8 != 0) {
LAB_0001f860:
      iVar4 = FUN_000435d0(iVar8);
      if (iVar4 != 0) {
        while (uVar9 = (uint)*(byte *)(iVar4 + 0x13), uVar9 != 0) {
          pbVar5 = (byte *)(iVar4 + 0x13);
          do {
            if (9 < uVar9 - 0x30) goto LAB_0001f860;
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
          } while (uVar9 != 0);
          iVar6 = FUN_0004a0f4();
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
             (((iVar4 = *(int *)(DAT_0001fc74 + 0x1f8d0), 0 < iVar4 ||
               (iVar4 = FUN_0004d544(0), 0 < iVar4)) &&
              (iVar7 = FUN_0004d544(iVar6), iVar7 == iVar4)))) break;
          FUN_00049e84(auStack_268,0x40,DAT_0001fc78 + 0x1f8f8,iVar6);
          iVar4 = FUN_00049b14(auStack_268,DAT_0001fc7c + 0x1f910);
          if (iVar4 == 0) {
LAB_0001fc3c:
            iVar4 = -1;
          }
          else {
            iVar7 = FUN_00049bc0(auStack_228,1,DAT_0001fc80);
            FUN_0004977c(iVar4);
            if (iVar7 == 0) goto LAB_0001fc3c;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_0004adc0(auStack_228,0x29);
            if (iVar4 == 0) goto LAB_0001fc3c;
            iVar4 = FUN_0004a0f4(iVar4 + 2);
          }
          if (iVar2 == iVar4) break;
          iVar4 = FUN_0001f4ec(iVar6,&local_2a8);
          if ((iVar4 != 0) ||
             (((((local_2a8 != DAT_0001fc84 || ((char)local_2a4 != '\0')) &&
                ((local_2a8 != DAT_0001fc88 || ((char)local_2a4 != '\0')))) &&
               ((local_2a8 != DAT_0001fc8c || ((char)local_2a4 != '\0')))) &&
              ((local_2a8 != DAT_0001fc90 || ((local_2a4 != uVar1 || (local_2a2 != '\0')))))))) {
            FUN_00049e84(auStack_268,0x40,DAT_0001fc94 + 0x1f9e4,iVar6);
            iVar4 = FUN_00043ae8(auStack_268,0);
            if (iVar4 < 0) break;
            iVar7 = FUN_0004d608(iVar4,auStack_228,DAT_0001fc80);
            FUN_0004d484(iVar4);
            if (iVar7 < 1) break;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_0004adc0(auStack_228,0x2f);
            puVar10 = auStack_228;
            if (iVar4 != 0) {
              puVar10 = (undefined1 *)(iVar4 + 1);
            }
            iVar4 = FUN_0004ab54(puVar10,DAT_0001fc98 + 0x1fa4c);
            if ((((iVar4 != 0) && (iVar4 = FUN_0004ab54(puVar10,DAT_0001fc9c + 0x1fa74), iVar4 != 0)
                 ) && (iVar4 = FUN_0004ab54(puVar10,DAT_0001fca0 + 0x1fa8c), iVar4 != 0)) &&
               (iVar4 = FUN_0004ab54(puVar10,DAT_0001fca4 + 0x1faa4), iVar4 != 0)) {
              iVar4 = FUN_0004ac70(puVar10);
              if (((DAT_0001fca8 < puVar10 + (iVar4 - (int)auStack_228)) ||
                  (iVar7 = FUN_0004ab54(puVar10,DAT_0001fcac + 0x1fadc), iVar7 != 0)) ||
                 (puVar11 = puVar10 + iVar4 + 1, puVar10[iVar4 + 1] == '\0')) break;
              iVar4 = FUN_0004adc0(puVar11,0x2f);
              if (iVar4 != 0) {
                puVar11 = (undefined1 *)(iVar4 + 1);
              }
              iVar4 = FUN_0004ab54(puVar11,DAT_0001fcb0 + 0x1fb10);
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_0004ab54(puVar11,DAT_0001fcb4 + 0x1fb34), iVar4 != 0)) &&
                 ((iVar4 = FUN_0004ab54(puVar11,DAT_0001fcb8 + 0x1fb4c), iVar4 != 0 &&
                  (iVar4 = FUN_0004ab54(puVar11,DAT_0001fcbc + 0x1fb64), iVar4 != 0)))) break;
            }
          }
          FUN_00048f74(iVar6,9);
          iVar4 = FUN_000435d0(iVar8);
          if (iVar4 == 0) goto LAB_0001fb88;
        }
        goto LAB_0001f860;
      }
LAB_0001fb88:
      FUN_00043564(iVar8);
    }
    if (-1 < *(int *)(DAT_0001fc64 + 0x1f824)) {
      iVar4 = *(int *)(DAT_0001fc64 + 0x1f824);
      iVar8 = FUN_00045d30(iVar4,DAT_0001fcc0,0);
      if ((iVar8 != 0) && (iVar8 = FUN_0004d7d8(iVar4,DAT_0001fcc4 + 0x1fbc0,1), iVar8 < 1)) {
        FUN_0004d7d8(iVar4,DAT_0001fcc8 + 0x1fbdc,1);
      }
    }
    FUN_0004d730(1);
    iVar8 = *(int *)(DAT_0001fc68 + 0x1f840);
  } while( true );
}

// Function: FUN_0001fcf4 @ 0001fcf4

void FUN_0001fcf4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int local_68;
  undefined4 local_64;
  short local_60;
  
  piVar10 = (int *)(DAT_0001fedc + 0x1fd08);
  *(undefined4 *)(DAT_0001fed8 + 0x1fd04) = 1;
  if (*piVar10 == 0) {
    iVar6 = FUN_00043588(DAT_0001fee4 + 0x1fd58);
    uVar5 = ram0x0001fef8;
    uVar4 = s_watcwdtdwdtchdogtl_0001fee8._12_4_;
    uVar3 = s_watcwdtdwdtchdogtl_0001fee8._8_4_;
    uVar2 = s_watcwdtdwdtchdogtl_0001fee8._4_4_;
    uVar1 = s_watcwdtdwdtchdogtl_0001fee8._0_4_;
    if (iVar6 == 0) {
LAB_0001fe9c:
      iVar6 = DAT_0001ff00;
      *(undefined4 *)(DAT_0001fefc + 0x1feb0) = 1;
      iVar6 = FUN_0004bd28(&local_68,0,iVar6 + 0x1febc);
      if (iVar6 == 0) {
        FUN_0004c2d8(local_68);
      }
    }
    else {
LAB_0001fd7c:
      do {
        do {
          iVar7 = FUN_000435d0(iVar6);
          if (iVar7 == 0) {
            FUN_00043564(iVar6);
            goto LAB_0001fe9c;
          }
          uVar11 = (uint)*(byte *)(iVar7 + 0x13);
        } while (uVar11 == 0);
        pbVar8 = (byte *)(iVar7 + 0x13);
        do {
          if (9 < uVar11 - 0x30) goto LAB_0001fd7c;
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
        } while (uVar11 != 0);
        iVar7 = FUN_0004a0f4();
        iVar9 = FUN_0004d524();
      } while (((iVar7 == iVar9) || (iVar7 = FUN_0001f4ec(iVar7,&local_68), iVar7 != 0)) ||
              (((local_68 != uVar1 || ((local_64 != uVar4 || (local_60 != 100)))) &&
               (((local_68 != uVar2 || ((local_64 & 0xff) != 0)) &&
                ((((local_68 != uVar3 || ((local_64 & 0xffff) != uVar5)) || (local_64._2_1_ != '\0')
                  ) && (((local_68 != uVar1 || (local_64 != uVar4)) || ((char)local_60 != '\0'))))))
               ))));
      FUN_00043564(iVar6);
    }
  }
  iVar6 = FUN_0004bd28(&local_68,0,DAT_0001fee0 + 0x1fd34);
  if (iVar6 == 0) {
    FUN_0004c2d8(local_68);
    return;
  }
  return;
}

// Function: FUN_0001ff04 @ 0001ff04

void FUN_0001ff04(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_0001ff28 + 0x1ff1c);
  *(undefined4 *)(DAT_0001ff24 + 0x1ff18) = 0;
  *puVar1 = 0;
  return;
}

// Function: FUN_0001ff4c @ 0001ff4c

void FUN_0001ff4c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar2 = FUN_00045ad0(param_1,&local_28);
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
      iVar2 = FUN_00045f1c(param_1,&local_28);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_00045ad0(param_1,&local_28);
      if (iVar2 != 0) {
        return;
      }
    } while (uVar3 != 0x20);
    if ((local_1c != 0xffffffff || local_20 != 0xffffffff) &&
       (local_24 <= local_1c && (uint)(local_20 <= local_28) <= local_24 - local_1c)) {
      local_28 = local_20;
      local_24 = local_1c;
      FUN_00045f1c(param_1,&local_28);
    }
  }
  return;
}

// Function: FUN_00020044 @ 00020044

void FUN_00020044(undefined4 param_1)

{
  int iVar1;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_00045ad0(param_1,&local_20);
  if ((iVar1 == 0) && ((uStack_1c & local_14) != 0xffffffff || (local_20 & local_18) != 0xffffffff))
  {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_14 = -1;
    iVar1 = FUN_00045f1c(param_1,&local_20);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_00045ad0(param_1,&local_20), iVar1 == 0 &&
        (local_14 != -1 || local_18 != 0xffffffff)))) {
      local_20 = local_18;
      uStack_1c = local_14;
      FUN_00045f1c(param_1,&local_20);
    }
  }
  return;
}

// Function: FUN_000200e8 @ 000200e8

undefined4 FUN_000200e8(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_b0 [3];
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int aiStack_98 [33];
  
  piVar1 = (int *)FUN_00043914();
  if (*piVar1 == 0x73) {
    local_a4 = param_2 >> 0x1f;
    local_a0 = 0;
    uStack_9c = 0;
    local_b0[2] = param_2;
    FUN_0004a920(aiStack_98,0,0x80);
    aiStack_98[param_1 >> 5] = 1 << (param_1 & 0x1f);
    iVar2 = FUN_00048da0(param_1 + 1,0,aiStack_98,0,local_b0 + 2);
    if (0 < iVar2) {
      local_b0[1] = 4;
      FUN_000465d4(param_1,1,4,local_b0,local_b0 + 1);
      if (local_b0[0] == 0) {
        uVar3 = FUN_00043978(param_1,3,0);
        FUN_00043978(param_1,4,uVar3 & 0xfffff7ff);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_000201d8 @ 000201d8

void FUN_000201d8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00043ae8(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  uVar2 = FUN_0004ac70(param_2);
  FUN_0004d7d8(iVar1,param_2,uVar2);
  FUN_0004d484(iVar1);
  return;
}

// Function: FUN_00020214 @ 00020214

void FUN_00020214(void)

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
  
  iVar1 = FUN_0004d63c(DAT_00020388 + 0x20234,auStack_2028,DAT_0002038c);
  if (iVar1 != -1) {
    auStack_2028[iVar1] = 0;
    auStack_20d0[0] = *(undefined4 *)(DAT_00020390 + 0x20250);
    auStack_20d0[1] = *(undefined4 *)(DAT_00020390 + 0x20254);
    auStack_20d0[2] = *(undefined4 *)(DAT_00020390 + 0x20258);
    auStack_20d0[3] = *(undefined4 *)(DAT_00020390 + 0x2025c);
    iVar8 = DAT_00020394 + 0x20270;
    iVar1 = DAT_00020398 + 0x20274;
    puVar6 = auStack_20d0;
    do {
      puVar7 = puVar6 + 1;
      uVar5 = *puVar6;
      iVar2 = FUN_00043588(uVar5);
      if (iVar2 != 0) {
LAB_0002029c:
        iVar3 = FUN_000435d0(iVar2);
        if (iVar3 != 0) {
          while (((*(char *)(iVar3 + 0x13) != '.' || (*(char *)(iVar3 + 0x14) != '\0')) &&
                 ((*(char *)(iVar3 + 0x13) != '.' ||
                  ((*(char *)(iVar3 + 0x14) != '.' || (*(char *)(iVar3 + 0x15) != '\0'))))))) {
            FUN_00049e84(auStack_1028,0x1000,iVar8,uVar5,iVar3 + 0x13);
            iVar4 = FUN_000494dc(auStack_1028,auStack_20c0);
            if ((iVar4 != 0) ||
               ((((local_20b0 & 0xf000) != 0x8000 ||
                 (iVar4 = FUN_0004ab54(auStack_1028,auStack_2028), iVar4 == 0)) ||
                (iVar3 = FUN_0004ab54(iVar3 + 0x13,iVar1), iVar3 == 0)))) break;
            FUN_0004d770(auStack_1028);
            iVar3 = FUN_000435d0(iVar2);
            if (iVar3 == 0) goto LAB_00020368;
          }
          goto LAB_0002029c;
        }
LAB_00020368:
        FUN_00043564(iVar2);
      }
      puVar6 = puVar7;
    } while (puVar7 != auStack_20c0);
  }
  return;
}

// Function: FUN_0002039c @ 0002039c

undefined4 FUN_0002039c(void)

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
  
  iVar2 = FUN_00043588(DAT_00020524 + 0x203b4);
  iVar1 = DAT_0002052c;
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = DAT_00020528 + 0x203d0;
  do {
    iVar3 = FUN_000435d0(iVar2);
    while( true ) {
      if (iVar3 == 0) {
        FUN_00043564(iVar2);
        return 0;
      }
      if (9 < *(byte *)(iVar3 + 0x13) - 0x30) break;
      FUN_00049e84(auStack_10e8,0x40,iVar7,iVar3 + 0x13);
      uVar8 = FUN_00043588(auStack_10e8);
      uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
      iVar4 = (int)uVar8;
      if (iVar4 == 0) break;
      while( true ) {
        iVar5 = FUN_000435d0(iVar4,uVar6);
        uVar6 = 0x80;
        if (iVar5 == 0) break;
        if (*(char *)(iVar5 + 0x13) != '.') {
          FUN_00049e84(auStack_10a8);
          uVar8 = FUN_0004d63c(auStack_10a8,local_1028,DAT_00020534);
          uVar6 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((((0 < (int)uVar8) &&
               (*(undefined1 *)((int)local_1028 + (int)uVar8) = 0, local_1028[0] == iVar1)) &&
              (local_1028[1] == DAT_00020538)) &&
             ((local_1028[2] == DAT_00020538 + -0x4fd0ecc && (local_101c == 'g')))) {
            uVar6 = FUN_0004a0f4(iVar3 + 0x13);
            FUN_00043564(iVar4);
            FUN_00043564(iVar2);
            return uVar6;
          }
        }
      }
      FUN_00043564(iVar4,0x80,DAT_00020530 + 0x20434,auStack_10e8);
      iVar3 = FUN_000435d0(iVar2);
    }
  } while( true );
}

// Function: FUN_0002053c @ 0002053c

undefined4 FUN_0002053c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_1010 [4096];
  
  uVar3 = *(undefined4 *)(DAT_000205fc + 0x20554);
  uVar1 = FUN_0004d524();
  iVar2 = FUN_0004d454(0);
  uVar4 = *(uint *)(DAT_00020600 + 0x20580);
  *(uint *)(DAT_00020600 + 0x20580) = uVar4 + 1;
  iVar2 = FUN_00049e84(auStack_1010,0x1000,uVar3,param_1,uVar1,(uVar4 & 0xff) + iVar2);
  if ((iVar2 - 1U <= DAT_00020604) && (iVar2 = FUN_00043ae8(auStack_1010,0xc1,0x1c0), -1 < iVar2)) {
    FUN_0004d484();
    FUN_0004d770(auStack_1010);
    return 1;
  }
  return 0;
}

// Function: FUN_00020608 @ 00020608

int FUN_00020608(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [512];
  
  FUN_00049e84(auStack_250,0x40,DAT_000206e4 + 0x20624,param_1);
  iVar1 = FUN_00043ae8(auStack_250,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0004d608(iVar1,auStack_210,DAT_000206e8);
    FUN_0004d484(iVar1);
    if (0 < iVar2) {
      auStack_210[iVar2] = 0;
      iVar1 = FUN_0004adc0(auStack_210,0x29);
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
          iVar1 = FUN_0004a0f4();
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

// Function: FUN_000206ec @ 000206ec

void FUN_000206ec(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char local_2018 [4096];
  undefined1 uStack_1018;
  char local_1017 [4095];
  
  iVar2 = FUN_0004ac70();
  if (iVar2 + 1U < 0x1001) {
    FUN_0004a23c(local_2018,param_1);
    puVar3 = (undefined1 *)FUN_0004adc0(local_2018,0x2f);
    if ((puVar3 != (undefined1 *)0x0 && puVar3 != local_2018) && (*puVar3 = 0, local_2018[0] == '/')
       ) {
      FUN_0004ab88(&uStack_1018,local_2018);
      uVar1 = DAT_000207c4;
      pcVar4 = local_1017;
      while (local_1017[0] != '\0') {
        while (local_1017[0] != '/') {
          pcVar4 = pcVar4 + 1;
          local_1017[0] = *pcVar4;
          if (local_1017[0] == '\0') goto LAB_00020790;
        }
        *pcVar4 = '\0';
        FUN_000494c8(&uStack_1018,uVar1);
        *pcVar4 = '/';
        pcVar4 = pcVar4 + 1;
        local_1017[0] = *pcVar4;
      }
LAB_00020790:
      FUN_000494c8(&uStack_1018,DAT_000207c4);
    }
  }
  return;
}

// Function: FUN_000207c8 @ 000207c8

void FUN_000207c8(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    return;
  }
  iVar1 = FUN_0004d524();
  if (iVar1 == param_1) {
    return;
  }
  iVar1 = FUN_00020608(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (0 < *(int *)(DAT_0002087c + 0x20800)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (param_1 == *(int *)(DAT_00020880 + 0x20810 + iVar2)) {
        return;
      }
    } while (iVar1 != *(int *)(DAT_0002087c + 0x20800));
    if (0x7f < iVar1) {
      return;
    }
  }
  iVar1 = FUN_00043cf4(0x10,param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_00020884 + 0x20854);
  *(int *)(DAT_00020884 + 0x20854) = iVar1 + 1;
  iVar2 = DAT_00020888 + 0x20868 + iVar1 * 0x10;
  *(int *)(DAT_00020888 + 0x20868 + iVar1 * 0x10) = param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

// Function: FUN_0002088c @ 0002088c

undefined4 FUN_0002088c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_50 [64];
  char *pcVar5;
  
  FUN_00049e84(auStack_50,0x40,*(undefined4 *)(DAT_00020954 + 0x208c4),param_1);
  iVar2 = FUN_00043ae8(auStack_50,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004d608(iVar2,param_2,0x3f);
    FUN_0004d484(iVar2);
    if (0 < iVar3) {
      *(undefined1 *)(param_2 + iVar3) = 0;
      iVar2 = FUN_0004ac70(param_2);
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

// Function: FUN_00020958 @ 00020958

void FUN_00020958(int param_1,undefined4 param_2)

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
    goto LAB_000209e0;
  case 6:
    goto LAB_000209e0;
  case 7:
    goto LAB_000209e0;
  case 8:
LAB_000209e0:
    iVar1 = *(int *)(DAT_00020a40 + 0x20a08);
    iVar2 = DAT_00020a44 + 0x209f8;
    goto LAB_000209c4;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    iVar2 = DAT_00020a48 + 0x20a08;
    iVar1 = DAT_00020a4c + 0x20a0c;
    goto LAB_000209c4;
  case 0xd:
    iVar2 = DAT_00020a50 + 0x20a1c;
    iVar1 = DAT_00020a54 + 0x20a20;
    goto LAB_000209c4;
  default:
    iVar2 = DAT_00020a58 + 0x20a30;
    iVar1 = (int)&DAT_00020a34 + DAT_00020a5c;
    goto LAB_000209c4;
  }
  iVar2 = DAT_00020a38 + 0x209c4;
  iVar1 = DAT_00020a3c + 0x209c8;
LAB_000209c4:
  FUN_00049e84(param_2,0x1000,iVar1,*(undefined4 *)(DAT_00020a34 + 0x20968 + param_1 * 4),
               iVar2 + 0x2004);
  return;
}

// Function: FUN_00020a60 @ 00020a60

void FUN_00020a60(undefined4 param_1)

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
  
  uVar17 = FUN_000494dc(param_1,auStack_c8);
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
           thunk_FUN_00045654(iVar11,(int)((ulonglong)uVar17 >> 0x20),uVar8,
                              uVar10 - (0x3ffff >= uVar8));
  iVar11 = thunk_FUN_00045654(iVar11);
  if ((iVar11 != 0 && puVar3 != (undefined1 *)0x0) && (iVar4 = FUN_00043ae8(param_1,0), -1 < iVar4))
  {
    if (local_98 < 1) {
      FUN_0004d484();
    }
    else {
      uVar8 = 0;
      puVar13 = puVar3;
      do {
        iVar5 = FUN_0004d608(iVar4,puVar13,local_98 - uVar8);
        if (iVar5 < 0) {
          piVar7 = (int *)FUN_00043914();
          if (*piVar7 != 4) {
            FUN_0004d484(iVar4);
            thunk_FUN_00044738(puVar3);
            goto LAB_00020c24;
          }
        }
        else {
          if (iVar5 == 0) break;
          uVar8 = uVar8 + iVar5;
          puVar13 = puVar3 + uVar8;
        }
      } while ((int)uVar8 < local_98);
      FUN_0004d484(iVar4);
      *puVar13 = 0;
      iVar5 = DAT_00020d5c;
      iVar4 = DAT_00020d58;
      if (uVar8 != 0) {
        iVar9 = DAT_00020d58 + 0x21b68;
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
              goto LAB_00020bc0;
            }
            uVar12 = uVar12 + 1;
            pcVar14 = pcVar14 + 1;
          } while (uVar12 < uVar8);
          cVar15 = puVar3[uVar12];
          pcVar14 = puVar3 + uVar12;
LAB_00020bc0:
          cVar1 = *(char *)(iVar5 + 0x20b78);
          *pcVar14 = '\0';
          if (((cVar1 == '\0') || (iVar6 = FUN_0004b23c(pcVar16,iVar5 + 0x20b78), iVar6 == 0)) &&
             ((*(char *)(iVar4 + 0x21b68) == '\0' ||
              (iVar6 = FUN_0004b23c(pcVar16,iVar9), iVar6 == 0)))) {
            iVar6 = iVar11 + local_dc;
            *pcVar14 = cVar15;
            local_dc = local_dc + (uVar12 - uVar10);
            FUN_0004a23c(iVar6,pcVar16);
          }
          else {
            *pcVar14 = cVar15;
            bVar2 = true;
          }
          uVar10 = uVar12;
        } while (uVar12 < uVar8);
        thunk_FUN_00044738(puVar3);
        if ((bVar2) && (iVar4 = FUN_00043ae8(param_1,DAT_00020d60), -1 < iVar4)) {
          if (local_dc != 0) {
            uVar8 = 0;
            do {
              iVar5 = FUN_0004d7d8(iVar4,iVar11 + uVar8,local_dc - uVar8);
              if (iVar5 < 0) {
                piVar7 = (int *)FUN_00043914();
                if (*piVar7 != 4) break;
              }
              else {
                uVar8 = uVar8 + iVar5;
                if (iVar5 == 0) break;
              }
            } while (uVar8 < local_dc);
          }
          thunk_FUN_00044738(iVar11);
          FUN_00049040(iVar4,local_b8 & 0xfff);
          FUN_0004d4e4(iVar4);
          FUN_0004d484(iVar4);
          return;
        }
        goto LAB_00020c24;
      }
    }
  }
  thunk_FUN_00044738(puVar3);
LAB_00020c24:
  thunk_FUN_00044738(iVar11);
  return;
}

// Function: FUN_0002101c @ 0002101c

undefined4 FUN_0002101c(undefined4 param_1,undefined4 param_2)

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
  
  uVar7 = *(undefined4 *)(DAT_00021254 + 0x21030);
  uVar1 = FUN_0004d524();
  iVar2 = FUN_00049e84(auStack_3020,0x1000,uVar7,param_2,uVar1);
  if (DAT_00021258 < iVar2 - 1U) {
    return 0xffffffff;
  }
  iVar2 = FUN_00043ae8(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_000490b8(iVar2,auStack_30b8);
  if ((iVar3 == 0) && ((int)(uint)(local_3088 == 0) <= local_3084)) {
    FUN_0004ab88(auStack_2020,auStack_3020);
    puVar4 = (undefined1 *)FUN_0004adc0(auStack_2020,0x2f);
    if ((puVar4 != (undefined1 *)0x0) && (puVar4 != auStack_2020)) {
      *puVar4 = 0;
      iVar3 = FUN_00049534(auStack_2020,&local_3118);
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
          if (uVar8 <= uVar9 && (uint)bVar10 <= uVar8 - uVar9) goto LAB_00021244;
        }
        iVar3 = FUN_00043ae8(auStack_3020,DAT_00021260,DAT_0002125c,local_3110);
        if (-1 < iVar3) {
          do {
            while( true ) {
              uVar8 = FUN_0004d608(iVar2,auStack_2020,0x2000);
              if (-1 < (int)uVar8) break;
              piVar6 = (int *)FUN_00043914();
              if (*piVar6 != 4) {
LAB_000211bc:
                FUN_0004d484(iVar2);
                FUN_0004d484(iVar3);
LAB_000211cc:
                FUN_0004d770(auStack_3020);
                return 0xffffffff;
              }
            }
            if (uVar8 == 0) {
              FUN_0004d484(iVar2);
              FUN_00049040(iVar3,DAT_0002125c);
              FUN_0004d4e4(iVar3);
              iVar2 = FUN_0004d484(iVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_00049e70(auStack_3020,param_2), iVar2 == 0)) {
                return 0;
              }
              goto LAB_000211cc;
            }
            uVar9 = 0;
            do {
              iVar5 = FUN_0004d7d8(iVar3,auStack_2020 + uVar9,uVar8 - uVar9);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_00043914();
                if (*piVar6 != 4) goto LAB_000211bc;
              }
              else {
                uVar9 = uVar9 + iVar5;
                if (iVar5 == 0) goto LAB_000211bc;
              }
            } while (uVar9 < uVar8);
          } while( true );
        }
      }
    }
  }
LAB_00021244:
  FUN_0004d484(iVar2);
  return 0xffffffff;
}

// Function: FUN_00021264 @ 00021264

bool FUN_00021264(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar2 = FUN_00049e84(param_4,0x1000,*(undefined4 *)(DAT_0002133c + 0x2127c),param_1,param_2);
  if (DAT_00021340 < iVar2 - 1U) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_000494dc(param_3,&local_140);
    if ((((iVar2 != 0) || (iVar2 = FUN_000494dc(param_4,&local_a8), iVar2 != 0)) ||
        (local_13c != local_a4 || local_140 != local_a8)) ||
       (local_dc != local_44 || local_e0 != local_48)) {
      iVar2 = FUN_0002101c(param_3,param_4);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}

// Function: FUN_00021344 @ 00021344

bool FUN_00021344(undefined4 param_1)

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
  
  local_2068 = (char  [4])s__proc_self_exe_0002140c._0_4_;
  acStack_2064 = (char  [4])s__proc_self_exe_0002140c._4_4_;
  local_2060 = (char  [4])s__proc_self_exe_0002140c._8_4_;
  local_205c = (undefined2)ram0x00021418;
  local_205a = 0;
  iVar1 = FUN_0004d63c(local_2068,auStack_2018,DAT_0002141c);
  if (0 < iVar1) {
    auStack_2018[iVar1] = 0;
    FUN_00049e84(auStack_2058,0x40,*(undefined4 *)(DAT_00021420 + 0x213d0),param_1);
    iVar1 = FUN_0004d63c(auStack_2058,auStack_1018,DAT_0002141c);
    if (0 < iVar1) {
      auStack_1018[iVar1] = 0;
      iVar1 = FUN_0004ab54(auStack_2018);
      return iVar1 == 0;
    }
  }
  return false;
}

// Function: FUN_00021424 @ 00021424

void FUN_00021424(undefined4 param_1)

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
  
  iVar1 = FUN_00049e84(auStack_1020,0x1000,*(undefined4 *)(DAT_0002167c + 0x21478),param_1);
  if (iVar1 - 1U <= DAT_00021680) {
    iVar1 = FUN_000494dc(param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_000494dc(auStack_1020,auStack_20b8), iVar1 != 0)) {
      FUN_0002101c(param_1,auStack_1020);
    }
  }
  iVar1 = DAT_00021684;
  FUN_000206ec(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0x2147c);
  uVar2 = FUN_0004d524();
  iVar3 = FUN_00049e84(auStack_2020,0x1000,uVar5,param_1,uVar2);
  if ((iVar3 - 1U <= DAT_00021680) &&
     (iVar3 = FUN_00043ae8(auStack_2020,DAT_0002168c,DAT_00021688), -1 < iVar3)) {
    iVar8 = *(int *)(iVar1 + 0x21494);
    iVar1 = FUN_0004aa5c(iVar8,10);
    if (iVar1 == 0) {
      uVar7 = FUN_0004ac70(iVar8);
    }
    else {
      uVar7 = (iVar1 - iVar8) + 1;
    }
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar1 = FUN_0004d7d8(iVar3,iVar8 + uVar6,uVar7 - uVar6);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00043914();
          if (*piVar4 != 4) goto LAB_00021530;
        }
        else {
          uVar6 = uVar6 + iVar1;
          if (iVar1 == 0) goto LAB_00021530;
        }
      } while (uVar6 < uVar7);
    }
    iVar1 = DAT_00021690 + 0x2461c;
    uVar7 = FUN_0004ac70(iVar1);
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar8 = FUN_0004d7d8(iVar3,iVar1 + uVar6,uVar7 - uVar6);
          if (-1 < iVar8) break;
          piVar4 = (int *)FUN_00043914();
          if (*piVar4 != 4) goto LAB_00021530;
          if (uVar7 <= uVar6) goto LAB_000215b4;
        }
        uVar6 = uVar6 + iVar8;
        if (iVar8 == 0) goto LAB_00021530;
      } while (uVar6 < uVar7);
    }
LAB_000215b4:
    iVar1 = DAT_00021694 + 0x215c0;
    do {
      iVar8 = FUN_0004d7d8(iVar3,iVar1,1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          FUN_00049040(iVar3,DAT_00021688);
          FUN_0004d4e4(iVar3);
          iVar1 = FUN_0004d484(iVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_00049e70(auStack_2020,param_1), iVar1 == 0)) {
            return;
          }
          FUN_0004d770(auStack_2020);
          return;
        }
        break;
      }
      piVar4 = (int *)FUN_00043914();
    } while (*piVar4 == 4);
LAB_00021530:
    FUN_0004d484(iVar3);
    FUN_0004d770(auStack_2020);
  }
  return;
}

// Function: FUN_00021698 @ 00021698

void FUN_00021698(undefined4 param_1)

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
  
  iVar1 = FUN_00049e84(auStack_1028,0x1000,*(undefined4 *)(DAT_000217e0 + 0x216d4),param_1,
                       DAT_000217dc + 0x236ac);
  if (DAT_000217e4 < iVar1 - 1U) {
    return;
  }
  iVar2 = FUN_00043ae8(auStack_1028,0);
  iVar1 = DAT_000217f0;
  if (-1 < iVar2) {
    iVar7 = DAT_000217e8 + 0x2171c;
    iVar5 = 0;
    iVar6 = DAT_000217ec;
LAB_0002171c:
    do {
      puVar8 = (undefined1 *)(iVar5 + iVar7);
      iVar3 = FUN_0004d608(iVar2,puVar8,iVar6);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d484(iVar2);
          *puVar8 = 0;
          if (iVar5 < 1) goto LAB_00021770;
        }
        else {
          iVar5 = iVar5 + iVar3;
          if (iVar5 <= iVar1) {
            iVar6 = 0x3fff - iVar5;
            goto LAB_0002171c;
          }
          FUN_0004d484(iVar2);
          *(undefined1 *)(iVar5 + iVar7) = 0;
        }
        iVar1 = FUN_0004b23c(DAT_000217f8 + 0x217ac,DAT_000217f4 + 0x24868);
        if (iVar1 != 0) {
          return;
        }
        goto LAB_00021770;
      }
      piVar4 = (int *)FUN_00043914();
    } while (*piVar4 == 4);
    FUN_0004d484(iVar2);
  }
LAB_00021770:
  FUN_00021424(auStack_1028);
  return;
}

// Function: FUN_000217fc @ 000217fc

void FUN_000217fc(char *param_1,int param_2)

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
    iVar1 = FUN_00049e84(auStack_1030,DAT_000219a8,*(undefined4 *)(DAT_000219a4 + 0x21874),param_1);
    if (((DAT_000219ac < iVar1 - 1U) ||
        ((iVar1 = FUN_000494dc(auStack_1030,auStack_10c8), iVar1 != 0 ||
         (iVar1 = FUN_00049e70(auStack_1030,param_1), iVar1 != 0)))) &&
       (iVar1 = FUN_000494dc(param_1,auStack_10c8), iVar1 == 0)) {
      if ((param_2 != 0) && (iVar2 = FUN_00043ae8(param_1,0), iVar1 = DAT_000219b8, -1 < iVar2)) {
        iVar6 = DAT_000219b0 + 0x218bc;
        iVar5 = 0;
        iVar8 = DAT_000219b4;
LAB_000218b8:
        do {
          puVar7 = (undefined1 *)(iVar5 + iVar6);
          iVar3 = FUN_0004d608(iVar2,puVar7,iVar8);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_0004d484(iVar2);
              *puVar7 = 0;
              if (iVar5 < 1) goto LAB_00021918;
            }
            else {
              iVar5 = iVar5 + iVar3;
              if (iVar5 <= iVar1) {
                iVar8 = 0x3fff - iVar5;
                goto LAB_000218b8;
              }
              FUN_0004d484(iVar2);
              *(undefined1 *)(iVar5 + iVar6) = 0;
            }
            iVar1 = FUN_0004b23c(DAT_000219bc + 0x21910,param_2);
            if (iVar1 != 0) {
              FUN_0004d770(param_1);
              return;
            }
            goto LAB_00021918;
          }
          piVar4 = (int *)FUN_00043914();
        } while (*piVar4 == 4);
        FUN_0004d484(iVar2);
      }
LAB_00021918:
      if ((*param_1 != '\0') &&
         (*(char *)(DAT_000219c0 + 0x21934) != '\0' || *(char *)(DAT_000219c0 + 0x22934) != '\0')) {
        FUN_00020a60(param_1);
      }
    }
  }
  return;
}

// Function: FUN_000219c4 @ 000219c4

void FUN_000219c4(void)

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
  
  local_e0 = DAT_00021bb8;
  local_dc = 99;
  iVar7 = FUN_00043588(&local_e0);
  uVar6 = DAT_00021bd0;
  iVar5 = DAT_00021bcc;
  iVar4 = DAT_00021bc8;
  iVar3 = DAT_00021bc4;
  iVar2 = DAT_00021bc0;
  iVar1 = DAT_00021bbc;
  if (iVar7 != 0) {
LAB_00021a14:
    iVar8 = FUN_000435d0(iVar7);
    if (iVar8 != 0) {
      if ((((*(byte *)(iVar8 + 0x13) - 0x30 < 10) && (iVar8 = FUN_0004a0f4(iVar8 + 0x13), 1 < iVar8)
           ) && (iVar9 = FUN_0004d524(), iVar9 != iVar8)) &&
         (iVar9 = FUN_0004d534(), iVar9 != iVar8)) {
        iVar9 = FUN_0002088c(iVar8,auStack_d8);
        if (iVar9 == 0) {
          pbVar14 = (byte *)(iVar1 + 0x219fb);
          pcVar10 = &cStack_99;
          uVar11 = DAT_00021bd4;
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
              iVar9 = FUN_0004ab54(auStack_d8,pcVar10);
              if (iVar9 == 0) {
                iVar9 = FUN_00021344(iVar8);
                if (iVar9 == 0) {
                  FUN_00049e84(local_98,0x40,*(undefined4 *)(iVar3 + 0x21a3c),iVar8);
                  iVar9 = FUN_00043588(local_98);
                  if (iVar9 == 0) {
                    FUN_000207c8(iVar8);
                  }
                  else {
                    while( true ) {
                      iVar8 = FUN_000435d0(iVar9);
                      if (iVar8 == 0) break;
                      if (*(byte *)(iVar8 + 0x13) - 0x30 < 10) {
                        FUN_0004a0f4(iVar8 + 0x13);
                        FUN_000207c8();
                      }
                    }
                    FUN_00043564(iVar9);
                  }
                }
                break;
              }
              iVar9 = FUN_0004ac70(pcVar10);
              pcVar10 = pcVar10 + iVar9 + 1;
            } while (*pcVar10 != '\0');
          }
        }
      }
      goto LAB_00021a14;
    }
    FUN_00043564(iVar7);
  }
  return;
}

// Function: FUN_00021bd8 @ 00021bd8

void FUN_00021bd8(void)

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
  
  uVar6 = DAT_00021e00;
  iVar4 = DAT_00021dfc;
  iVar1 = DAT_00021df8;
  iVar13 = DAT_00021df4;
  uVar3 = DAT_00021df0;
  if (*(int *)(DAT_00021de4 + 0x21be4) != 0) {
    return;
  }
  pcVar8 = (char *)(DAT_00021de8 + 0x21bfb);
  pbVar14 = (byte *)(DAT_00021dec + 0x21c07);
  *(int *)(DAT_00021de4 + 0x21be4) = 1;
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
  iVar13 = DAT_00021e04 + 3;
  *(undefined1 *)((int)&DAT_00021dfc + DAT_00021e04) = 0;
  uVar3 = DAT_00021e14;
  iVar2 = DAT_00021dfc;
  iVar4 = DAT_00021df8;
  iVar1 = DAT_00021df4;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar5 = iVar5 + 1;
    }
  } while ((char *)((int)&DAT_00021df8 + iVar13) != pcVar8);
  if (iVar5 != 0x16) {
    return;
  }
  pcVar8 = (char *)(DAT_00021e08 + 0x21cb3);
  pbVar14 = (byte *)(DAT_00021e0c + 0x21cb7);
  uVar6 = DAT_00021e10;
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
  iVar1 = DAT_00021e18 + 2;
  *(undefined1 *)((int)&DAT_00021de8 + DAT_00021e18 + 3) = 0;
  iVar13 = 0;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar13 = iVar13 + 1;
    }
  } while (pcVar8 != (char *)((int)&DAT_00021de8 + iVar1));
  if (iVar13 != 4) {
    return;
  }
  piVar10 = (int *)(DAT_00021e1c + 0x21d58);
  iVar13 = DAT_00021e20 + 0x21d64;
  piVar11 = (int *)(DAT_00021e1c + 0x21db0);
  do {
    piVar10 = piVar10 + 1;
    *piVar10 = iVar13;
    iVar4 = FUN_0004ac70(iVar13);
    iVar1 = DAT_00021e28;
    iVar13 = iVar13 + iVar4 + 1;
  } while (piVar11 != piVar10);
  iVar4 = DAT_00021e24 + 0x21d90;
  *(int *)(DAT_00021e28 + 0x21d94) = iVar4;
  iVar13 = FUN_0004ac70(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x21d98) = iVar4;
  iVar13 = FUN_0004ac70(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x21d9c) = iVar4;
  iVar13 = FUN_0004ac70(iVar4);
  *(undefined4 *)(DAT_00021e2c + 0x21dd4) = 1;
  *(int *)(iVar1 + 0x21da0) = iVar4 + iVar13 + 1;
  return;
}

// Function: FUN_00021e30 @ 00021e30

void FUN_00021e30(undefined4 param_1,int param_2)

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
  iVar1 = FUN_000494dc(param_1,auStack_c8);
  if (iVar1 == 0) {
    iVar2 = FUN_00043ae8(param_1,0);
    iVar1 = DAT_0002209c;
    if (-1 < iVar2) {
      iVar8 = DAT_00022094 + 0x21e88;
      iVar7 = 0;
      iVar10 = DAT_00022098;
LAB_00021e84:
      do {
        puVar9 = (undefined1 *)(iVar7 + iVar8);
        iVar3 = FUN_0004d608(iVar2,puVar9,iVar10);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            FUN_0004d484(iVar2);
            *puVar9 = 0;
            if (iVar7 < 0) goto LAB_00021ed8;
          }
          else {
            iVar7 = iVar7 + iVar3;
            if (iVar7 <= iVar1) {
              iVar10 = 0x3fff - iVar7;
              goto LAB_00021e84;
            }
            FUN_0004d484(iVar2);
            *(undefined1 *)(iVar7 + iVar8) = 0;
          }
          iVar1 = FUN_0004b23c(DAT_000220a4 + 0x21fa0,param_2);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_00021ed8;
        }
        piVar5 = (int *)FUN_00043914();
      } while (*piVar5 == 4);
      FUN_0004d484(iVar2);
    }
LAB_00021ed8:
    iVar1 = FUN_00043ae8(param_1,DAT_000220a0);
    if (-1 < iVar1) {
      if ((int)(uint)(local_98 == 0) <= iStack_94) {
        uVar11 = FUN_00043ae8(param_1,0);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) {
          FUN_0004d568(iVar2,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,2);
          if ((-1 < extraout_r1) && (iVar7 = FUN_0004d608(iVar2,&local_c9,1), iVar7 != 1)) {
            local_c9 = '\0';
          }
          FUN_0004d484(iVar2);
        }
        if (local_c9 != '\n') {
          iVar2 = DAT_000220ac + 0x22014;
          do {
            iVar7 = FUN_0004d7d8(iVar1,iVar2,1);
            if (-1 < iVar7) {
              if (iVar7 != 0) goto LAB_00021f1c;
              break;
            }
            piVar5 = (int *)FUN_00043914();
          } while (*piVar5 == 4);
LAB_00021f6c:
          FUN_0004d484(iVar1);
          return;
        }
      }
LAB_00021f1c:
      uVar4 = FUN_0004ac70(param_2);
      if (uVar4 != 0) {
        uVar6 = 0;
        do {
          iVar2 = FUN_0004d7d8(iVar1,param_2 + uVar6,uVar4 - uVar6);
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_00043914();
            if (*piVar5 != 4) goto LAB_00021f6c;
          }
          else {
            uVar6 = uVar6 + iVar2;
            if (iVar2 == 0) goto LAB_00021f6c;
          }
        } while (uVar6 < uVar4);
      }
      iVar2 = DAT_000220a8 + 0x21fd8;
      do {
        iVar7 = FUN_0004d7d8(iVar1,iVar2,1);
        if (-1 < iVar7) goto LAB_00021f6c;
        piVar5 = (int *)FUN_00043914();
      } while (*piVar5 == 4);
      FUN_0004d484(iVar1);
    }
  }
  return;
}

// Function: FUN_000220b0 @ 000220b0

void FUN_000220b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_1170 [152];
  undefined1 auStack_10d8 [4292];
  
  iVar1 = FUN_000494dc(param_1,auStack_1170);
  if (iVar1 == 0) {
    iVar1 = FUN_000494dc(param_1,auStack_10d8);
    if (iVar1 == 0) {
      FUN_00021e30(param_1,param_2);
      return;
    }
  }
  else {
    FUN_000206ec(param_1);
    uVar2 = FUN_00049e84(auStack_10d8,0x10c0,DAT_000221b0 + 0x220f0,param_2);
    if ((uVar2 - 1 <= DAT_000221b4) &&
       (iVar1 = FUN_00043ae8(param_1,DAT_000221bc,DAT_000221b8), -1 < iVar1)) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0004d7d8(iVar1,auStack_10d8 + uVar5,uVar2 - uVar5);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_00043914();
          if (*piVar4 != 4) break;
        }
        else {
          uVar5 = uVar5 + iVar3;
          if (iVar3 == 0) break;
        }
      } while (uVar5 < uVar2);
      FUN_0004d484(iVar1);
      return;
    }
  }
  return;
}

// Function: FUN_000221c0 @ 000221c0

void FUN_000221c0(undefined4 param_1)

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
  
  iVar1 = FUN_000494dc(param_1,auStack_c0);
  if ((iVar1 == 0) && (iVar2 = FUN_00043ae8(param_1,0), iVar1 = DAT_000224c0, -1 < iVar2)) {
    iVar11 = DAT_000224b8 + 0x2220c;
    iVar8 = 0;
    iVar10 = DAT_000224bc;
LAB_00022208:
    do {
      puVar16 = (undefined1 *)(iVar8 + iVar11);
      iVar3 = FUN_0004d608(iVar2,puVar16,iVar10);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d484(iVar2);
          *puVar16 = 0;
          if (iVar8 < 0) {
            return;
          }
        }
        else {
          iVar8 = iVar8 + iVar3;
          if (iVar8 <= iVar1) {
            iVar10 = 0x3fff - iVar8;
            goto LAB_00022208;
          }
          FUN_0004d484(iVar2);
          *(undefined1 *)(iVar8 + iVar11) = 0;
        }
        pcVar15 = (char *)(DAT_000224c8 + 0x22284);
        iVar1 = FUN_0004b23c(pcVar15,DAT_000224c4 + 0x25344);
        if (iVar1 != 0) {
          return;
        }
        if (*pcVar15 == '\0') goto LAB_0002249c;
        uVar14 = *(undefined4 *)(DAT_000224cc + 0x222dc);
        pcVar13 = (char *)0x0;
        goto LAB_000222b0;
      }
      piVar4 = (int *)FUN_00043914();
    } while (*piVar4 == 4);
    FUN_0004d484(iVar2);
  }
  return;
LAB_000222b0:
  iVar1 = FUN_0004aa5c(pcVar15,10);
  pcVar6 = pcVar15;
  pcVar12 = pcVar13;
  if (iVar1 != 0) {
    uVar7 = iVar1 - (int)pcVar15;
    if (uVar7 != 0) goto LAB_000222dc;
    goto LAB_0002231c;
  }
  uVar7 = FUN_0004ac70(pcVar15);
  if (uVar7 != 0) {
LAB_000222dc:
    do {
      if (*pcVar6 != '\t' && *pcVar6 != ' ') {
        if (((5 < uVar7) && (iVar2 = FUN_0004ad08(pcVar6,uVar14,6), iVar2 == 0)) &&
           (pcVar12 = pcVar15, uVar7 != 6)) {
          pbVar5 = (byte *)(pcVar6 + 5);
          goto LAB_00022470;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar7 != 0);
    goto LAB_00022314;
  }
  goto LAB_0002232c;
  while (pcVar12 = pcVar15, pcVar6 + (uVar7 - (int)pbVar5) + -1 != (char *)0x0) {
LAB_00022470:
    pbVar5 = pbVar5 + 1;
    pcVar12 = pcVar13;
    if (*pbVar5 != 0x20 && (*pbVar5 & 0xfb) != 9) break;
  }
LAB_00022314:
  pcVar13 = pcVar12;
  if (iVar1 == 0) goto LAB_0002232c;
LAB_0002231c:
  pcVar15 = (char *)(iVar1 + 1);
  pcVar13 = pcVar12;
  if (*(char *)(iVar1 + 1) == '\0') goto LAB_0002232c;
  goto LAB_000222b0;
LAB_0002232c:
  iVar1 = DAT_000224d4;
  if (pcVar13 != (char *)0x0) {
    iVar10 = DAT_000224d0 + 0x25408;
    iVar2 = FUN_0004ac70(iVar10);
    iVar11 = (int)pcVar13 - (iVar1 + 0x22358);
    iVar8 = FUN_0004ac70(pcVar13);
    if ((uint)(iVar11 + 2 + iVar2 + iVar8) < 0x4000) {
      iVar3 = DAT_000224d8 + 0x2238c;
      FUN_0004a23c(iVar3,iVar1 + 0x22358,iVar11);
      uVar7 = 0;
      *(undefined1 *)(iVar3 + iVar11) = 0;
      FUN_0004aa30(iVar3,iVar10);
      iVar1 = FUN_0004ac70(iVar3);
      *(undefined1 *)(iVar3 + iVar1) = 10;
      FUN_0004a23c(iVar3 + iVar1 + 1,pcVar13,iVar8 + 1);
      iVar2 = FUN_00043ae8(param_1,DAT_000224e0,DAT_000224dc);
      uVar9 = iVar8 + iVar1 + 1;
      if (iVar2 < 0) {
        return;
      }
      do {
        iVar1 = FUN_0004d7d8(iVar2,iVar3 + uVar7,uVar9 - uVar7);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00043914();
          if (*piVar4 != 4) break;
        }
        else {
          uVar7 = uVar7 + iVar1;
          if (iVar1 == 0) break;
        }
      } while (uVar7 < uVar9);
      FUN_0004d484(iVar2);
      return;
    }
  }
LAB_0002249c:
  FUN_00021e30(param_1,DAT_000224e4 + 0x25570);
  return;
}

// Function: FUN_000224e8 @ 000224e8

void FUN_000224e8(void)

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
  
  iVar1 = DAT_00022d1c;
  FUN_00049e84(auStack_4350,DAT_00022d24,*(undefined4 *)(DAT_00022d20 + 0x22524),
               DAT_00022d1c + 0x2454c);
  uVar8 = *(undefined4 *)(iVar1 + 0x2668c);
  iVar1 = FUN_000494dc(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_00021e30(uVar8,auStack_4350);
  }
  puVar12 = (undefined4 *)(DAT_00022d28 + 0x26704);
  puVar9 = (undefined4 *)(DAT_00022d28 + 0x266ec);
  do {
    puVar10 = puVar9 + 1;
    FUN_000221c0(*puVar9);
    iVar1 = DAT_00022d2c;
    puVar9 = puVar10;
  } while (puVar12 != puVar10);
  FUN_00021698(*(undefined4 *)(DAT_00022d2c + 0x2672c));
  FUN_00021698(*(undefined4 *)(iVar1 + 0x26730));
  uVar8 = *(undefined4 *)(iVar1 + 0x26734);
  iVar1 = FUN_000494dc(uVar8,auStack_1130);
  if ((((iVar1 == 0) && ((local_1120 & 0xf000) == 0x8000)) && ((local_1120 & 0x49) != 0)) &&
     (iVar2 = FUN_00043ae8(uVar8,0), iVar1 = DAT_00022d70, -1 < iVar2)) {
    iVar13 = DAT_00022d78 + 0x22868;
    iVar6 = 0;
    iVar7 = DAT_00022d74;
LAB_00022864:
    do {
      puVar15 = (undefined1 *)(iVar6 + iVar13);
      iVar3 = FUN_0004d608(iVar2,puVar15,iVar7);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004d484(iVar2);
          *puVar15 = 0;
          if (iVar6 < 1) goto LAB_000225cc;
        }
        else {
          iVar6 = iVar6 + iVar3;
          if (iVar6 <= iVar1) {
            iVar7 = 0x3fff - iVar6;
            goto LAB_00022864;
          }
          FUN_0004d484(iVar2);
          *(undefined1 *)(iVar6 + iVar13) = 0;
        }
        iVar1 = FUN_0004b23c(DAT_00022dc8 + 0x22be4,DAT_00022dc4 + 0x25ca0);
        if (iVar1 == 0) goto LAB_000225cc;
        goto LAB_000225e0;
      }
      piVar5 = (int *)FUN_00043914();
    } while (*piVar5 == 4);
    FUN_0004d484(iVar2);
  }
LAB_000225cc:
  FUN_00021424(*(undefined4 *)(DAT_00022d30 + 0x26780));
LAB_000225e0:
  iVar1 = DAT_00022d34;
  FUN_000221c0(*(undefined4 *)(DAT_00022d34 + 0x26798));
  uVar8 = *(undefined4 *)(iVar1 + 0x2679c);
  iVar1 = FUN_000494dc(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_000221c0(uVar8);
  }
  else {
    FUN_00021424();
  }
  iVar1 = DAT_00022d38;
  iVar2 = FUN_00049e84(auStack_1130,0x1080,*(undefined4 *)(DAT_00022d3c + 0x2265c),
                       DAT_00022d38 + 0x22628,DAT_00022d38 + 0x24628);
  if (iVar2 - 1U <= DAT_00022d40) {
    FUN_000220b0(*(undefined4 *)(iVar1 + 0x267d8),auStack_1130);
    FUN_000220b0(*(undefined4 *)(iVar1 + 0x267dc),auStack_1130);
  }
  iVar1 = DAT_00022d44;
  iVar6 = DAT_00022d44 + 0x22668;
  iVar2 = FUN_00049e84(auStack_1130,0x10c0,*(undefined4 *)(DAT_00022d48 + 0x2269c),iVar6,iVar6,
                       DAT_00022d44 + 0x24668);
  if (iVar2 - 1U <= DAT_00022d4c) {
    uVar8 = *(undefined4 *)(iVar1 + 0x26820);
    iVar1 = FUN_000494dc(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00021e30(uVar8,auStack_1130);
    }
    uVar8 = *(undefined4 *)(DAT_00022dbc + 0x26c88);
    iVar1 = FUN_000494dc(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00021e30(uVar8,auStack_1130);
    }
  }
  iVar1 = DAT_00022d50;
  FUN_00021698(*(undefined4 *)(DAT_00022d50 + 0x2686c));
  FUN_00021698(*(undefined4 *)(iVar1 + 0x26870));
  FUN_00021698(*(undefined4 *)(iVar1 + 0x26874));
  FUN_000221c0(*(undefined4 *)(iVar1 + 0x26878));
  FUN_000221c0(*(undefined4 *)(iVar1 + 0x2687c));
  local_6350 = DAT_00022d54;
  local_634c = DAT_00022d54 + -0x3510f300;
  local_6348 = DAT_00022d54 + -0x210f5c3;
  local_6344 = 0x6c;
  iVar1 = FUN_000494dc(&local_6350,auStack_1130);
  if (iVar1 == 0) {
    FUN_000221c0(&local_6350);
  }
  else {
    FUN_00021424();
  }
  iVar1 = FUN_000494dc(&local_6350,auStack_63e8);
  if ((iVar1 == 0) && ((local_63d8 & 0x49) != 0x49)) {
    FUN_0004902c(&local_6350,DAT_00022d58);
  }
  if (((*(int *)(DAT_00022d5c + 0x22760) == 0) &&
      (FUN_00021bd8(), iVar1 = DAT_00022d70, *(int *)(DAT_00022d60 + 0x22774) != 0)) &&
     ((*(int *)(DAT_00022d64 + 0x22788) != 0 && (*(char *)(DAT_00022d64 + 0x2278c) != '\0')))) {
    iVar7 = DAT_00022d68 + 0x25870;
    iVar13 = DAT_00022d6c + 0x227c8;
    iVar2 = 0;
    do {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 + 1;
      } while (iVar3 == 1);
      FUN_00020958(iVar3,auStack_5350);
      iVar3 = FUN_00043ae8(auStack_5350,0);
      if (-1 < iVar3) {
        iVar11 = 0;
        iVar14 = DAT_00022d74;
LAB_000227fc:
        do {
          puVar15 = (undefined1 *)(iVar11 + iVar13);
          iVar4 = FUN_0004d608(iVar3,puVar15,iVar14);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_0004d484(iVar3);
              *puVar15 = 0;
              if (iVar11 < 1) goto LAB_00022b34;
            }
            else {
              iVar11 = iVar11 + iVar4;
              if (iVar11 <= iVar1) {
                iVar14 = 0x3fff - iVar11;
                goto LAB_000227fc;
              }
              FUN_0004d484(iVar3);
              *(undefined1 *)(iVar11 + iVar13) = 0;
            }
            iVar3 = FUN_0004b23c(DAT_00022dc0 + 0x22b90,iVar7);
            if (iVar3 == 0) goto LAB_00022b34;
            goto LAB_00022b3c;
          }
          piVar5 = (int *)FUN_00043914();
        } while (*piVar5 == 4);
        FUN_0004d484(iVar3);
      }
LAB_00022b34:
      FUN_00021424(auStack_5350);
LAB_00022b3c:
      iVar3 = DAT_00022d7c;
    } while (iVar2 != 0xc);
    iVar2 = FUN_00049e84(auStack_1130,0x1100,*(undefined4 *)(DAT_00022d80 + 0x228b4),
                         DAT_00022d7c + 0x248f4);
    iVar1 = DAT_00022de4;
    if (iVar2 - 1U <= DAT_00022d84) {
      iVar6 = iVar3 + 0x248b4;
      FUN_00049e84(auStack_5350,0x1000,DAT_00022de8 + 0x22cf4,
                   *(undefined4 *)(DAT_00022de4 + 0x22cec),iVar6);
      FUN_000220b0(auStack_5350,auStack_1130);
      FUN_000220b0(*(undefined4 *)((int)&DAT_00022d24 + iVar1),auStack_1130);
    }
    iVar1 = DAT_00022d88;
    iVar2 = FUN_00049e84(auStack_1130,0x1100,*(undefined4 *)(DAT_00022d8c + 0x228f4),
                         DAT_00022d88 + 0x24930,iVar6);
    if (iVar2 - 1U <= DAT_00022d84) {
      iVar6 = iVar1 + 0x248f0;
      FUN_00049e84(auStack_5350,0x1000,DAT_00022de0 + 0x22cb8,
                   *(undefined4 *)(DAT_00022ddc + 0x22ce0),iVar6);
      FUN_000220b0(auStack_5350,auStack_1130);
    }
    iVar1 = FUN_00049e84(auStack_1130,0x1100,*(undefined4 *)(DAT_00022d94 + 0x22930),
                         DAT_00022d90 + 0x24968,iVar6);
    if (iVar1 - 1U <= DAT_00022d84) {
      FUN_000220b0(*(undefined4 *)(DAT_00022dd8 + 0x22cc8),auStack_1130);
    }
    iVar1 = DAT_00022d98;
    iVar2 = FUN_00049e84(auStack_1130,0x1100,*(undefined4 *)(DAT_00022d9c + 0x2296c),
                         DAT_00022d98 + 0x249a0);
    if (iVar2 - 1U <= DAT_00022d84) {
      FUN_00049e84(auStack_5350,0x1000,DAT_00022dd4 + 0x22c64,
                   *(undefined4 *)(DAT_00022dd0 + 0x22c90),iVar1 + 0x24960);
      FUN_000220b0(auStack_5350,auStack_1130);
    }
    iVar2 = FUN_00049e84(auStack_32b0,0x10c0,*(undefined4 *)(DAT_00022da4 + 0x229dc),
                         DAT_00022da0 + 0x22998,DAT_00022da0 + 0x22998,DAT_00022da0 + 0x24998);
    iVar1 = DAT_00022dcc;
    if (iVar2 - 1U <= DAT_00022d4c) {
      FUN_000220b0(*(undefined4 *)(DAT_00022dcc + 0x22c70),auStack_32b0);
      FUN_000220b0(*(undefined4 *)(iVar1 + 0x22c74),auStack_32b0);
    }
    iVar1 = DAT_00022da8;
    FUN_000221c0(*(undefined4 *)(DAT_00022da8 + 0x22a28));
    FUN_000221c0(*(undefined4 *)(iVar1 + 0x22a2c));
    uVar8 = *(undefined4 *)(iVar1 + 0x22a30);
    iVar1 = FUN_000494dc(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_000221c0(uVar8);
    }
    else {
      FUN_00021424();
    }
    uVar8 = *(undefined4 *)(DAT_00022dac + 0x22a74);
    iVar1 = FUN_000494dc(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_000221c0(uVar8);
    }
    else {
      FUN_00021424();
    }
    FUN_00049e84(auStack_21f0,0x10c0,DAT_00022db4 + 0x22a5c,DAT_00022db0 + 0x22a4c,
                 DAT_00022db0 + 0x24a4c);
    FUN_000220b0(DAT_00022db8 + 0x22a74,auStack_21f0);
  }
  return;
}

// Function: FUN_00022dec @ 00022dec

void FUN_00022dec(void)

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
  
  pbVar1 = (byte *)(DAT_000231b8 + 0x22e03);
  pcVar12 = &cStack_20e5;
  uVar6 = DAT_000231bc;
  do {
    uVar8 = DAT_000231c0 * (uVar6 + DAT_000231c4 + (uVar6 + DAT_000231c4 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_000231c0 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_000231c8;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_000231cc);
  pbVar1 = (byte *)(DAT_000231d0 + 0x22e77);
  pcVar12 = &cStack_20f9;
  local_20c1 = 0;
  uVar6 = DAT_000231d4;
  do {
    uVar8 = DAT_000231c0 * (uVar6 + DAT_000231c4 + (uVar6 + DAT_000231c4 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_000231c0 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_000231c8;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_000231d8);
  local_20e7 = 0;
  iVar2 = FUN_0004ac70(local_20e4);
  iVar3 = FUN_0004ac70(local_20f8);
  pcVar12 = local_20f8 + iVar3 + 1;
  iVar3 = FUN_0004ac70(pcVar12);
  iVar4 = FUN_000494dc(local_20e4,auStack_20c0);
  if ((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
    pcVar10 = local_20e4 + iVar2 + 1;
    iVar2 = FUN_000494dc(pcVar10,auStack_20c0);
    if ((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
      FUN_00043ca4(0,local_20f8,0,0x20,0);
      FUN_00043ca4(0,pcVar12,0,DAT_000231dc,0);
      FUN_00043ca4(0,pcVar12 + iVar3 + 1,0,0x20,0);
      iVar2 = FUN_0002053c(local_20f8);
      if (iVar2 != 0) {
        local_2108 = DAT_000231e4;
        local_2104 = DAT_000231e4 + -0x9ff40cc;
        local_2100 = DAT_000231e4 + -0xa4309c3;
        local_20fa = 0;
        local_20fc = (undefined2)DAT_000231e8;
        iVar2 = FUN_0004d63c(&local_2108,auStack_2028,DAT_000231ec);
        if (0 < iVar2) {
          uVar7 = *(undefined4 *)(DAT_000231f4 + 0x230a4);
          iVar4 = DAT_000231f8 + 0x250b0;
          auStack_2028[iVar2] = 0;
          iVar2 = FUN_00049e84(auStack_1028,0x1000,uVar7,local_20f8,iVar4);
          if ((((iVar2 - 1U <= DAT_000231fc) &&
               (iVar2 = FUN_0002101c(auStack_2028,auStack_1028), iVar2 == 0)) &&
              (iVar5 = FUN_000494dc(auStack_1028,auStack_20c0), iVar2 = DAT_00023200, iVar5 == 0))
             && ((((local_20b0 & 0xf000) == 0x8000 && ((local_20b0 & 0x49) != 0)) &&
                 ((int)(uint)(local_2090 == 0) <= local_208c)))) {
            puVar9 = (undefined4 *)(DAT_00023200 + 0x2313c);
            iVar5 = DAT_00023200 + 0x23140;
            FUN_00049e84(iVar5,0x1000,DAT_00023204 + 0x23148,auStack_1028,iVar4);
            iVar4 = DAT_00023208;
            FUN_00049e84(iVar2 + 0x25180,0x1080,*(undefined4 *)(DAT_00023208 + 0x23174),iVar5,
                         iVar2 + 0x25140);
            FUN_00049e84(iVar2 + 0x26200,0x10c0,*(undefined4 *)(iVar4 + 0x2317c),iVar2 + 0x25180);
            *puVar9 = 1;
          }
        }
        if (*(char *)(DAT_000231f0 + 0x23080) != '\0') {
          FUN_00021e30(pcVar10,DAT_000231f0 + 0x26140);
        }
        FUN_0004d760();
      }
      FUN_00043ca4(0,local_20f8,0,0x21,0);
      FUN_00043ca4(0,pcVar12,0,DAT_000231e0,0);
      FUN_00043ca4(0,pcVar12 + iVar3 + 1,0,0x21,0);
    }
  }
  return;
}

// Function: FUN_0002320c @ 0002320c

undefined4 FUN_0002320c(void)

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
  
  uVar5 = DAT_000233ac;
  iVar4 = DAT_000233a8;
  iVar3 = DAT_000233a4;
  iVar2 = DAT_000233a0;
  uVar1 = DAT_0002339c;
  iVar11 = 0;
  piVar12 = (int *)(DAT_00023398 + 0x23234);
  do {
    do {
      FUN_0004d730(0x3c);
      if (*piVar12 != 0) {
        return 0;
      }
    } while ((((*(int *)(DAT_000233b0 + 0x23250) == 0) ||
              (*(char *)(DAT_000233b0 + 0x23254) == '\0')) ||
             (iVar11 = iVar11 + 1,
             uVar1 < ((uint)(iVar11 * -0x33333333) >> 1 | iVar11 * -0x80000000))) ||
            ((*piVar12 != 0 || (*(int *)(DAT_000233b4 + 0x2329c) == 0))));
    pbVar13 = (byte *)(DAT_000233b8 + 0x232b3);
    pcVar6 = (char *)(DAT_000233bc + 0x232b7);
    uVar8 = DAT_000233c0;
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
    pcVar6 = (char *)(DAT_000233c4 + 0x23318);
    *(undefined1 *)(DAT_000233c4 + 0x23456) = 0;
    if (*pcVar6 == '\0') {
LAB_0002336c:
      if (*(char *)(DAT_000233d0 + 0x2337c) != '\0') {
        FUN_000224e8();
      }
    }
    else {
      do {
        FUN_0004d770(pcVar6);
        iVar7 = FUN_0004ac70(pcVar6);
        pcVar6 = pcVar6 + iVar7 + 1;
      } while (*pcVar6 != '\0');
      if ((*(int *)(DAT_000233c8 + 0x23350) != 0) && (*(int *)(DAT_000233cc + 0x23364) != 0))
      goto LAB_0002336c;
    }
    FUN_00022dec();
  } while( true );
}

// Function: FUN_000233d4 @ 000233d4

void FUN_000233d4(void)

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
  
  iVar6 = *(int *)(DAT_00023ca0 + 0x233e4);
  *(undefined4 *)(DAT_00023ca4 + 0x233f4) = 1;
  if (iVar6 != 0) {
    local_2044[0] = s__pro_kworker_u4_9__00023d54[0];
    local_2044[1] = s__pro_kworker_u4_9__00023d54[1];
    local_2044[2] = s__pro_kworker_u4_9__00023d54[2];
    local_2044[3] = s__pro_kworker_u4_9__00023d54[3];
    local_2020._0_1_ = s__pro_kworker_u4_9__00023d54[4];
    local_2020._1_1_ = s__pro_kworker_u4_9__00023d54[5];
    local_2020._2_1_ = s__pro_kworker_u4_9__00023d54[6];
    local_2020._3_1_ = s__pro_kworker_u4_9__00023d54[7];
    uStack_201c._0_1_ = s__pro_kworker_u4_9__00023d54[8];
    uStack_201c._1_1_ = s__pro_kworker_u4_9__00023d54[9];
    uStack_201c._2_1_ = s__pro_kworker_u4_9__00023d54[10];
    uStack_201c._3_1_ = s__pro_kworker_u4_9__00023d54[0xb];
    iStack_2018._0_1_ = s__pro_kworker_u4_9__00023d54[0xc];
    iStack_2018._1_1_ = s__pro_kworker_u4_9__00023d54[0xd];
    iStack_2018._2_1_ = s__pro_kworker_u4_9__00023d54[0xe];
    iStack_2018._3_1_ = s__pro_kworker_u4_9__00023d54[0xf];
    local_2044[4] = 'c';
    local_2044[5] = '\0';
    local_2014 = (undefined2)ram0x00023d64;
    local_2012 = 0;
    iVar6 = FUN_00043588(local_2044);
    if (iVar6 != 0) {
      uVar14 = FUN_0004d524();
      iVar10 = (int)uVar14;
      piVar8 = (int *)((ulonglong)uVar14 >> 0x20);
      while( true ) {
        uVar14 = FUN_000435d0(iVar6,piVar8);
        iVar11 = (int)uVar14;
        if (iVar11 == 0) break;
        piVar8 = (int *)((ulonglong)uVar14 >> 0x20);
        if (*(byte *)(iVar11 + 0x13) - 0x30 < 10) {
          iVar5 = FUN_0004a0f4(iVar11 + 0x13);
          bVar13 = SBORROW4(iVar10,iVar5);
          iVar11 = iVar10 - iVar5;
          if (iVar10 != iVar5) {
            bVar13 = SBORROW4(iVar5,1);
            iVar11 = iVar5 + -1;
          }
          piVar8 = aiStack_1020;
          if (((iVar10 != iVar5 && iVar5 != 1) && iVar11 < 0 == bVar13) &&
             (iVar11 = FUN_0002088c(), piVar8 = &local_2020, iVar11 == 0)) {
            iVar11 = FUN_0004ab54(aiStack_1020);
            piVar8 = (int *)0x12;
            if (iVar11 == 0) {
              FUN_00048f74(iVar5);
              FUN_00048f74(iVar5,9);
              piVar8 = extraout_r1;
            }
          }
        }
      }
      FUN_00043564(iVar6);
    }
  }
  piVar8 = (int *)(DAT_00023ca8 + 0x23410);
  if (-1 < *piVar8) {
    FUN_0004d7d8(*piVar8,DAT_00023cac + 0x23428,1);
    FUN_0004d484(*piVar8);
    *piVar8 = -1;
  }
  iVar6 = DAT_00023cb4;
  if (*(int *)(DAT_00023cb0 + 0x23444) == 0) {
    return;
  }
  if (*(int *)(DAT_00023cb4 + 0x275dc) != 0) {
    local_205c = DAT_00023cb4 + 0x2651c;
    FUN_000217fc(*(undefined4 *)(DAT_00023cb4 + 0x275f8));
    FUN_000217fc(*(undefined4 *)(iVar6 + 0x275fc),local_205c);
    FUN_000217fc(*(undefined4 *)(iVar6 + 0x27600),local_205c);
    FUN_000217fc(*(undefined4 *)(iVar6 + 0x2761c),local_205c);
    FUN_000217fc(*(undefined4 *)(iVar6 + 0x27620),local_205c);
    FUN_000217fc(*(undefined4 *)(iVar6 + 0x27624),local_205c);
    iVar6 = DAT_00023cb8;
    uVar9 = 0xfffffff9;
    iVar10 = DAT_00023cb8 + 0x27664;
    do {
      uVar7 = uVar9;
      if (2 < uVar9) {
        uVar7 = uVar9 - 9;
      }
      if ((((2 < uVar7) && (pcVar3 = *(char **)(iVar10 + uVar9 * 4), pcVar3 != (char *)0x0)) &&
          (*pcVar3 != '\0')) &&
         (*(char *)(iVar6 + 0x234c8) != '\0' || *(char *)(iVar6 + 0x244c8) != '\0')) {
        FUN_00020a60();
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0xe);
  }
  local_2020 = DAT_00023cc0;
  iStack_2018 = DAT_00023cc0 + -0x210f5c3;
  uStack_201c = DAT_00023cc4;
  local_2014 = 0x6c;
  if (*(char *)(DAT_00023cbc + 0x23528) != '\0' || *(char *)(DAT_00023cbc + 0x24528) != '\0') {
    FUN_00020a60(&local_2020);
  }
  FUN_00021bd8();
  iVar6 = DAT_00023ccc;
  if (*(int *)(DAT_00023cc8 + 0x23570) == 0) {
    bVar1 = *(byte *)(DAT_00023d14 + 0x24900);
    bVar2 = bVar1 | *(byte *)(DAT_00023d14 + 0x23900);
  }
  else {
    iVar11 = DAT_00023ccc + 0x2664c;
    FUN_00020958(0,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(2,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(3,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(4,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(5,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(6,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(7,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(8,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(9,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(10,aiStack_1020);
    FUN_000217fc(aiStack_1020,iVar11);
    FUN_00020958(0xb,aiStack_1020);
    iVar10 = DAT_00023cd0;
    FUN_000217fc(aiStack_1020,iVar11);
    iVar11 = iVar6 + 0x2558c;
    FUN_00049e84(aiStack_1020,0x1000,DAT_00023cd4 + 0x236b8,*(undefined4 *)(iVar10 + 0x236b0),iVar11
                );
    FUN_000217fc(aiStack_1020,0);
    FUN_00049e84(aiStack_1020,0x1000,DAT_00023cd8 + 0x236e0,*(undefined4 *)(iVar10 + 0x236dc),iVar11
                );
    FUN_000217fc(aiStack_1020,0);
    FUN_00049e84(aiStack_1020,0x1000,DAT_00023cdc + 0x23708,*(undefined4 *)(iVar10 + 0x236e0),iVar11
                );
    FUN_000217fc(aiStack_1020,0);
    if (((*(char **)(iVar10 + 0x236e4) != (char *)0x0) && (**(char **)(iVar10 + 0x236e4) != '\0'))
       && (*(char *)(iVar6 + 0x2358c) != '\0' || *(char *)(iVar6 + 0x2458c) != '\0')) {
      FUN_00020a60();
    }
    if (((*(char **)(DAT_00023ce0 + 0x23798) != (char *)0x0) &&
        (**(char **)(DAT_00023ce0 + 0x23798) != '\0')) &&
       (*(char *)(DAT_00023ce4 + 0x23780) != '\0' || *(char *)(DAT_00023ce4 + 0x24780) != '\0')) {
      FUN_00020a60();
    }
    if (((*(char **)(DAT_00023ce8 + 0x237dc) != (char *)0x0) &&
        (**(char **)(DAT_00023ce8 + 0x237dc) != '\0')) &&
       (*(char *)(DAT_00023cec + 0x237c0) != '\0' || *(char *)(DAT_00023cec + 0x247c0) != '\0')) {
      FUN_00020a60();
    }
    if (((*(char **)(DAT_00023cf0 + 0x23820) != (char *)0x0) &&
        (**(char **)(DAT_00023cf0 + 0x23820) != '\0')) &&
       (*(char *)(DAT_00023cf4 + 0x23800) != '\0' || *(char *)(DAT_00023cf4 + 0x24800) != '\0')) {
      FUN_00020a60();
    }
    if (((*(char **)(DAT_00023cf8 + 0x23864) != (char *)0x0) &&
        (**(char **)(DAT_00023cf8 + 0x23864) != '\0')) &&
       (*(char *)(DAT_00023cfc + 0x23840) != '\0' || *(char *)(DAT_00023cfc + 0x24840) != '\0')) {
      FUN_00020a60();
    }
    if (((*(char **)(DAT_00023d00 + 0x238a8) != (char *)0x0) &&
        (**(char **)(DAT_00023d00 + 0x238a8) != '\0')) &&
       (*(char *)(DAT_00023d04 + 0x23880) != '\0' || *(char *)(DAT_00023d04 + 0x24880) != '\0')) {
      FUN_00020a60();
    }
    iVar10 = DAT_00023d0c;
    iVar6 = DAT_00023d08;
    iVar11 = DAT_00023d08 + 0x26964;
    FUN_000217fc(*(undefined4 *)(DAT_00023d0c + 0x238f8),iVar11);
    FUN_000217fc(*(undefined4 *)(iVar10 + 0x238fc),iVar11);
    if (*(char *)(iVar6 + 0x238a4) == '\0' && *(char *)(iVar6 + 0x248a4) == '\0') goto LAB_00023b5c;
    FUN_00020a60(DAT_00023d10 + 0x238e0);
    bVar1 = *(byte *)(iVar6 + 0x248a4);
    bVar2 = bVar1 | *(byte *)(iVar6 + 0x238a4);
  }
  if (bVar2 != 0) {
    pbVar4 = (byte *)(DAT_00023d18 + 0x2391f);
    pcVar3 = &cStack_2045;
    uVar9 = DAT_00023d1c;
    do {
      uVar7 = DAT_00023d20 * (uVar9 + DAT_00023d24 + (uVar9 + DAT_00023d24 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar12 = DAT_00023d20 * (uVar9 + (uVar9 >> 0xd));
      uVar9 = uVar9 + DAT_00023d28;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar7 & 0xff) | *pbVar4 >> uVar7) -
                ((char)uVar12 + (char)(uVar12 >> 0x11));
    } while (uVar9 != DAT_00023d2c);
    pbVar4 = (byte *)(DAT_00023d30 + 0x2398b);
    pcVar3 = (char *)((int)&local_205c + 3);
    local_2021 = 0;
    uVar9 = DAT_00023d34;
    do {
      uVar7 = DAT_00023d20 * (uVar9 + DAT_00023d24 + (uVar9 + DAT_00023d24 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar12 = DAT_00023d20 * (uVar9 + (uVar9 >> 0xd));
      uVar9 = uVar9 + DAT_00023d28;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar7 & 0xff) | *pbVar4 >> uVar7) -
                ((char)uVar12 + (char)(uVar12 >> 0x11));
    } while (uVar9 != DAT_00023d38);
    local_2047 = 0;
    iVar6 = FUN_0004ac70(local_2044);
    iVar10 = FUN_0004ac70(local_2058);
    pcVar3 = local_2058 + iVar10 + 1;
    iVar10 = FUN_0004ac70(pcVar3);
    FUN_00043ca4(0,local_2058,0,0x20,0);
    FUN_00043ca4(0,pcVar3,0,DAT_00023d3c,0);
    FUN_00043ca4(0,pcVar3 + iVar10 + 1,0,0x20,0);
    if (*(char *)(DAT_00023d40 + 0x25a88) != '\0') {
      iVar11 = FUN_00049e84(aiStack_1020,0x1000,*(undefined4 *)(DAT_00023d68 + 0x23c6c),local_2058,
                            DAT_00023d40 + 0x25a88);
      if (iVar11 - 1U <= DAT_00023d6c) {
        FUN_0004d770(aiStack_1020);
      }
    }
    if ((local_2044[iVar6 + 1] != '\0') &&
       (*(char *)(DAT_00023d44 + 0x23aac) != '\0' || *(char *)(DAT_00023d44 + 0x24aac) != '\0')) {
      FUN_00020a60(local_2044 + iVar6 + 1);
    }
    FUN_0004d760();
    FUN_00043ca4(0,local_2058,0,0x21,0);
    iVar6 = DAT_00023d4c;
    FUN_00043ca4(0,pcVar3,0,DAT_00023d48,0);
    FUN_00043ca4(0,pcVar3 + iVar10 + 1,0,0x21,0);
    if (*(char *)(iVar6 + 0x23b0c) != '\0') {
      FUN_0004d770(iVar6 + 0x23b0c);
    }
    bVar1 = *(byte *)(iVar6 + 0x24b0c);
  }
  if (bVar1 != 0) {
    iVar10 = DAT_00023d50 + 0x24b48;
    iVar6 = FUN_0004ab54(iVar10,DAT_00023d50 + 0x23b48);
    if (iVar6 != 0) {
      FUN_0004d770(iVar10);
    }
  }
LAB_00023b5c:
  FUN_0004d760();
  return;
}

// Function: FUN_00023d70 @ 00023d70

void FUN_00023d70(byte *param_1)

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
  
  if (*(int *)(DAT_00024c0c + 0x23d80) != 0) {
    return;
  }
  piVar11 = (int *)(DAT_00024c10 + 0x23db8);
  iVar2 = *piVar11;
  *(int *)(DAT_00024c0c + 0x23d80) = 1;
  iVar3 = DAT_00024c18;
  if (iVar2 == 0) {
    pcVar15 = (char *)(DAT_00024c14 + 0x23dd7);
    *piVar11 = 1;
    iVar5 = DAT_00024db4;
    iVar4 = DAT_00024db0;
    iVar2 = DAT_00024dac;
    uVar16 = DAT_00024c20;
    pbVar27 = (byte *)(iVar3 + 0x23ddb);
    uVar8 = DAT_00024c1c;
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
      iVar3 = DAT_00024c24;
    } while (uVar8 != uVar16);
    *(undefined1 *)(DAT_00024c24 + 0x23f31) = 0;
    iVar4 = DAT_00024c6c;
    iVar2 = 0;
    do {
      pcVar15 = pcVar15 + 1;
      if (*pcVar15 == '\0') {
        iVar2 = iVar2 + 1;
      }
    } while ((char *)(iVar3 + 0x23f30) != pcVar15);
    if (iVar2 == 0xf) {
      iVar2 = DAT_00024c68 + 0x240dc;
      *(int *)(DAT_00024c6c + 0x240e0) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240e4) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240e8) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240ec) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240f0) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240f4) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240f8) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x240fc) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24100) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24104) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24108) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x2410c) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24110) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      iVar2 = iVar2 + iVar3 + 1;
      *(int *)(iVar4 + 0x24114) = iVar2;
      iVar3 = FUN_0004ac70(iVar2);
      *(undefined4 *)(DAT_00024c70 + 0x241fc) = 1;
      *(int *)(iVar4 + 0x24118) = iVar2 + iVar3 + 1;
    }
  }
  iVar3 = DAT_00024c2c + 0x23e8c;
  iVar2 = DAT_00024c30 + 0x23e90;
  piVar11 = (int *)(DAT_00024c28 + 0x23e8c);
  do {
    while (iVar3 = FUN_00043ae8(iVar3,1), iVar3 < 0) {
      iVar3 = *piVar11;
      piVar11 = piVar11 + 1;
      if (iVar3 == 0) goto LAB_00023ec0;
    }
    FUN_0004d7d8(iVar3,iVar2,2);
    FUN_0004d484(iVar3);
    iVar3 = *piVar11;
    piVar11 = piVar11 + 1;
  } while (iVar3 != 0);
LAB_00023ec0:
  uVar13 = DAT_00024c44;
  uVar9 = DAT_00024c40;
  piVar11 = (int *)(DAT_00024c34 + 0x23ee0);
  iVar3 = DAT_00024c38 + 0x23ee4;
  iVar2 = DAT_00024c3c + 0x23eec;
  do {
    iVar4 = FUN_000494b4(iVar3,&local_1040);
    if (((iVar4 == 0) && ((local_1030 & 0xf000) != 0x4000)) &&
       (((local_1030 & 0xf000) != 0x8000 ||
        (local_100c != (local_1010 == 0) ||
         local_100c - (local_1010 == 0) < (uint)(0x1f < local_1010 - 1U))))) {
      FUN_0004d770(iVar3);
      iVar4 = FUN_00043ae8(iVar3,uVar13,uVar9);
      if (-1 < iVar4) {
        FUN_0004d7d8(iVar4,iVar2,0x11);
        FUN_0004d484(iVar4);
        FUN_0004902c(iVar3,uVar9);
      }
    }
    piVar11 = piVar11 + 1;
    iVar3 = *piVar11;
  } while (iVar3 != 0);
  piVar11 = (int *)(DAT_00024c48 + 0x23f88);
  if ((*piVar11 < 0) && (piVar22 = (int *)(DAT_00024c4c + 0x23f9c), *piVar22 == 0)) {
    iVar3 = FUN_0002039c();
    if (iVar3 < 2) {
      iVar3 = FUN_00043ae8(DAT_00024c58 + 0x24098,DAT_00024c5c);
      *piVar11 = iVar3;
      if (-1 < iVar3) {
        local_1040 = (undefined4 *)0x1e;
        FUN_00045d30(iVar3,DAT_00024c60,&local_1040);
        FUN_00045d30(*piVar11,DAT_00024c64,0);
      }
    }
    else {
      *piVar22 = 1;
    }
  }
  iVar3 = FUN_0004bd28(&local_1040,0,DAT_00024c50 + 0x23fb4);
  if (iVar3 == 0) {
    FUN_0004c2d8(local_1040);
  }
  iVar2 = DAT_00024c7c;
  iVar3 = DAT_00024c78;
  if (*(int *)(DAT_00024c54 + 0x23fd0) == 0) {
    return;
  }
  if ((param_1 == (byte *)0x0) || (uVar16 = (uint)*param_1, uVar16 == 0)) {
LAB_0002421c:
    local_2310 = (undefined2)DAT_00024c74;
    local_230e = 0x6e;
    puVar26 = auStack_230d;
  }
  else {
    iVar5 = 1;
    iVar4 = 0;
    do {
      if (uVar16 < 0x5b) {
        if (((0x40 < uVar16) || (uVar16 == 0x2d)) || (uVar16 - 0x30 < 10)) goto LAB_00024024;
      }
      else if ((uVar16 == 0x5f) || (uVar16 - 0x61 < 0x1a)) {
LAB_00024024:
        *(char *)((int)&local_2310 + iVar4) = (char)uVar16;
        iVar4 = iVar5;
      }
      param_1 = param_1 + 1;
      uVar16 = (uint)*param_1;
      if (uVar16 == 0) {
        if (iVar4 == 0) goto LAB_0002421c;
        puVar26 = (undefined1 *)((int)&local_2310 + iVar4);
        goto LAB_0002423c;
      }
      iVar5 = iVar4 + 1;
    } while (iVar4 != 0x3f);
    puVar26 = &local_22d1;
  }
LAB_0002423c:
  local_2398 = &local_2310;
  *puVar26 = 0;
  FUN_00049e84(iVar3 + 0x26250,0x40,iVar2 + 0x24260,local_2398);
  iVar5 = DAT_00024db4;
  iVar4 = DAT_00024db0;
  iVar2 = DAT_00024dac;
  uVar16 = DAT_00024c88;
  pcVar28 = (char *)((int)&DAT_00028420 + iVar3 + 3);
  pbVar27 = (byte *)(DAT_00024c80 + 0x2427b);
  uVar8 = DAT_00024c84;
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
  piVar22 = (int *)((int)&DAT_0002846c + DAT_00024c8c);
  piVar11 = (int *)(DAT_00024c8c + 0x284c0);
  iVar3 = DAT_00024c8c + 0x284c4;
  *(undefined1 *)(DAT_00024c8c + 0x28624) = 0;
  do {
    piVar22 = piVar22 + 1;
    *piVar22 = iVar3;
    iVar2 = FUN_0004ac70(iVar3);
    iVar3 = iVar3 + iVar2 + 1;
  } while (piVar11 != piVar22);
  local_2040[0] = '\0';
  local_235a = 0;
  local_2368 = DAT_00024d24;
  local_2364 = DAT_00024d24 + -0x27fd033;
  local_2360 = (int)DAT_00024d24 + -0xa4309c3;
  pbVar27 = (byte *)(DAT_00024c90 + 0x2435f);
  pcVar28 = &cStack_2171;
  local_235c = (undefined2)DAT_00024c9c;
  uVar16 = DAT_00024c94;
  do {
    uVar8 = DAT_00024db4 * (uVar16 + DAT_00024db0 + (uVar16 + DAT_00024db0 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar12 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar8 = DAT_00024db4 * (uVar16 + (uVar16 >> 0xd));
    uVar16 = uVar16 + DAT_00024dac;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
               ((char)uVar8 + (char)(uVar8 >> 0x11));
  } while (uVar16 != DAT_00024c98);
  local_20f3 = 0;
  local_22d0 = &local_2170;
  iVar3 = FUN_0004ac70(&local_2170);
  iVar2 = (int)&local_2170 + iVar3 + 1;
  local_22cc = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c8 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c4 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22c0 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22bc = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b8 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b4 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22b0 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22ac = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a8 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a4 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_22a0 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_229c = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  iVar2 = iVar2 + iVar3 + 1;
  local_2298 = iVar2;
  iVar3 = FUN_0004ac70(iVar2);
  local_2294 = iVar2 + iVar3 + 1;
  iVar3 = FUN_0004d63c(&local_2368,&local_1040,DAT_00024d38);
  if (0 < iVar3) {
    ppuVar10 = &local_22d0;
    iVar2 = DAT_00024ca0 + 0x24544;
    *(char *)((int)&local_1040 + iVar3) = '\0';
    pcVar28 = (char *)(DAT_00024ca4 + 0x24554);
    ppuVar20 = ppuVar10;
LAB_00024580:
    ppuVar21 = ppuVar20 + 1;
    puVar23 = *ppuVar20;
    iVar3 = FUN_000494dc(puVar23,&local_20d8);
    if (((iVar3 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
       (iVar3 = FUN_0002053c(puVar23), iVar3 != 0)) {
      local_2378 = DAT_00024d24;
      local_2374 = DAT_00024d24 + -0x15033;
      local_2370 = (int)DAT_00024d24 + 0x401fe46;
      local_2358[0] = '\0';
      local_236c = 0;
      iVar3 = FUN_00043ae8(&local_2378,0);
      if (-1 < iVar3) {
        iVar24 = DAT_00024ca8 + 0x24608;
        iVar4 = 0;
        iVar5 = DAT_00024d38;
LAB_00024604:
        do {
          puVar26 = (undefined1 *)(iVar4 + iVar24);
          iVar6 = FUN_0004d608(iVar3,puVar26,iVar5);
          if (-1 < iVar6) {
            if (iVar6 == 0) {
              FUN_0004d484(iVar3);
              *puVar26 = 0;
              if (iVar4 < 1) goto LAB_00024ebc;
            }
            else {
              iVar4 = iVar4 + iVar6;
              if (iVar4 <= DAT_00024d3c) {
                iVar5 = 0xfff - iVar4;
                goto LAB_00024604;
              }
              FUN_0004d484(iVar3);
              *(undefined1 *)(iVar4 + iVar24) = 0;
            }
            if (*pcVar28 == '\0') goto LAB_00024ebc;
            iVar3 = DAT_00024d04 + 0x24bc0;
            iVar4 = DAT_00024d08 + 0x24bd0;
            local_2390 = 0;
            iVar5 = DAT_00024d0c + 0x24be4;
            pcVar15 = pcVar28;
            goto LAB_00024e04;
          }
          piVar11 = (int *)FUN_00043914();
        } while (*piVar11 == 4);
        FUN_0004d484(iVar3);
      }
      goto LAB_00024ebc;
    }
    goto LAB_00024574;
  }
LAB_00024810:
  iVar3 = DAT_00024d40;
  if (local_2040[0] != '\0') {
    puVar23 = (undefined4 *)(DAT_00024d40 + 0x25144);
    iVar5 = DAT_00024d40 + 0x25148;
    iVar4 = DAT_00024d44 + 0x2514c;
    FUN_00049e84(iVar5,0x1000,iVar4,local_2040);
    iVar2 = DAT_00024d48;
    FUN_00049e84(iVar3 + 0x26148,0x1000,iVar4,local_2040);
    FUN_00049e84(iVar3 + 0x27188,0x1080,*(undefined4 *)(iVar2 + 0x25198),iVar5,iVar3 + 0x27148);
    FUN_00049e84(iVar3 + 0x28208,0x10c0,*(undefined4 *)(iVar2 + 0x251a0),iVar3 + 0x27188);
    *puVar23 = 1;
    if ((*(int *)(DAT_00024d4c + 0x251d0) != 0) && (*(char *)(iVar3 + 0x25148) != '\0')) {
      FUN_000224e8();
    }
    iVar3 = FUN_000494dc(DAT_00024d50 + 0x251f8,&local_1040);
    if (((iVar3 != 0) || ((local_1030 & 0xf000) != 0x8000)) ||
       (((local_1030 & 0x49) == 0 || ((int)local_100c < (int)(uint)(local_1010 == 0))))) {
      puVar23 = (undefined4 *)(DAT_00024d54 + 0x25244);
      *(undefined1 *)(DAT_00024d54 + 0x25248) = 0;
      *puVar23 = 0;
    }
  }
  goto LAB_0002481c;
LAB_00024e04:
  do {
    puVar26 = (undefined1 *)FUN_0004aa5c(pcVar15,10);
    if (puVar26 == (undefined1 *)0x0) {
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_00049eac(pcVar15,iVar3,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 != 4) || (local_2338[0] == '\0')) break;
      uVar16 = FUN_0004ac70(local_2230);
      uVar8 = FUN_0004ac70(puVar23);
      if (uVar8 < uVar16) break;
      iVar24 = FUN_0004ad08(puVar23,local_2230,uVar16);
      bVar30 = uVar16 == local_2390;
      if (local_2390 <= uVar16) {
        bVar30 = iVar24 == 0;
      }
      if (!bVar30) break;
LAB_00024e94:
      FUN_00049e84(local_2358,0x20,iVar4,local_2338);
      local_2390 = uVar16;
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_00049eac(pcVar15,iVar5,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 == 4) && (local_2338[0] != '\0')) {
        uVar16 = FUN_0004ac70(local_2230);
        uVar8 = FUN_0004ac70(puVar23);
        if (uVar16 <= uVar8) {
          iVar24 = FUN_0004ad08(puVar23,local_2230,uVar16);
          bVar30 = local_2390 == uVar16;
          if (local_2390 <= uVar16) {
            bVar30 = iVar24 == 0;
          }
          if (bVar30) goto LAB_00024e94;
        }
      }
    }
    pcVar15 = puVar26 + 1;
  } while (puVar26[1] != '\0');
LAB_00024ebc:
  local_23a0 = local_2358;
  iVar3 = FUN_0004ab54(local_23a0,iVar2);
  if (((((iVar3 != 0) && (iVar3 = FUN_0004ab54(local_23a0,DAT_00024d10 + 0x24ee0), iVar3 != 0)) &&
       (iVar3 = FUN_0004ab54(local_23a0,DAT_00024d14 + 0x24efc), iVar3 != 0)) &&
      ((iVar3 = FUN_0004ab54(local_23a0,DAT_00024d18 + 0x24f14), iVar3 != 0 &&
       (iVar3 = FUN_0004ab54(local_23a0,DAT_00024d1c + 0x24f2c), iVar3 != 0)))) &&
     ((iVar3 = FUN_0004ab54(local_23a0,DAT_00024d20 + 0x24f44), iVar3 != 0 &&
      (iVar3 = FUN_00021264(puVar23,local_2398,&local_1040,local_2040), iVar3 != 0))))
  goto LAB_00024810;
LAB_00024574:
  ppuVar20 = ppuVar21;
  if (ppuVar21 == &local_2290) goto LAB_00024fc8;
  goto LAB_00024580;
LAB_00024fc8:
  local_2378 = DAT_00024d24;
  local_2374 = DAT_00024d24 + -0x15033;
  local_2370 = (int)DAT_00024d24 + 0x401fe46;
  pbVar27 = (byte *)(DAT_00024d28 + 0x24ff7);
  pcVar28 = (char *)((int)&local_2294 + 3);
  local_236c = 0;
  uVar16 = DAT_00024d2c;
  do {
    uVar8 = DAT_00024db4 * (uVar16 + DAT_00024db0 + (uVar16 + DAT_00024db0 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar12 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar8 = DAT_00024db4 * (uVar16 + (uVar16 >> 0xd));
    uVar16 = uVar16 + DAT_00024dac;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
               ((char)uVar8 + (char)(uVar8 >> 0x11));
  } while (uVar16 != DAT_00024d30);
  iVar2 = 0;
  local_2251 = 0;
  iVar3 = FUN_00043ae8(&local_2378,0);
  if (-1 < iVar3) {
    iVar5 = DAT_00024d34 + 0x25098;
    iVar4 = DAT_00024d38;
LAB_00025094:
    do {
      puVar26 = (undefined1 *)(iVar2 + iVar5);
      iVar24 = FUN_0004d608(iVar3,puVar26,iVar4);
      if (-1 < iVar24) {
        if (iVar24 == 0) {
          FUN_0004d484(iVar3);
          *puVar26 = 0;
          if (iVar2 < 1) goto LAB_000252cc;
        }
        else {
          iVar2 = iVar2 + iVar24;
          if (iVar2 <= DAT_00024d3c) {
            iVar4 = 0xfff - iVar2;
            goto LAB_00025094;
          }
          FUN_0004d484(iVar3);
          *(undefined1 *)(iVar2 + iVar5) = 0;
        }
        pcVar28 = (char *)(DAT_00024cac + 0x24684);
        if (*pcVar28 == '\0') goto LAB_000252cc;
        iVar3 = DAT_00024cb0 + 0x2469c;
        iVar5 = 0;
        iVar2 = DAT_00024cb4 + 0x246ac;
        iVar4 = DAT_00024cb8 + 0x246bc;
        goto LAB_00024724;
      }
      piVar11 = (int *)FUN_00043914();
    } while (*piVar11 == 4);
    FUN_0004d484(iVar3);
  }
  goto LAB_000252cc;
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
LAB_00024724:
    puVar26 = (undefined1 *)FUN_0004aa5c(pcVar28,10);
    iVar24 = DAT_00024cbc;
    if (puVar26 == (undefined1 *)0x0) {
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_00049eac(pcVar28,iVar3,local_2230,local_21d0,local_2358,&local_20d8);
      if ((((iVar24 != 4) || ((char)local_20d8 != 'r')) || (local_20d8._1_1_ != 'w')) ||
         (local_21d0[0] != '/')) break;
LAB_00025298:
      if (local_2358[0] != '\0') {
        iVar24 = FUN_00049e84(local_2338,0x28,iVar2,local_2358);
        if ((0 < iVar24) && (iVar24 = FUN_0004b23c(&local_2290,local_2338), iVar24 != 0)) {
          if (iVar5 < 1) {
            iVar24 = 0;
LAB_000253f8:
            if (iVar5 != iVar24) goto LAB_000252a4;
          }
          else {
            iVar6 = DAT_00024d58 + 0x253b8;
            iVar24 = 0;
            do {
              iVar7 = FUN_0004ab54(iVar6,local_21d0);
              if (iVar7 == 0) goto LAB_000253f8;
              iVar24 = iVar24 + 1;
              iVar6 = iVar6 + 0x60;
            } while (iVar24 != iVar5);
          }
          iVar24 = iVar5 * 0x60;
          iVar5 = iVar5 + 1;
          FUN_00049e84(iVar24 + DAT_00024d5c + 0x25420,0x60,iVar4,local_21d0);
        }
      }
LAB_000252a4:
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_00049eac(pcVar28,iVar24 + 0x246e0,local_2230,local_21d0,local_2358,&local_20d8);
      if (((iVar24 == 4) && ((char)local_20d8 == 'r')) &&
         ((local_20d8._1_1_ == 'w' && (local_21d0[0] == '/')))) goto LAB_00025298;
    }
  }
  if (0 < iVar5) {
    iVar2 = DAT_00024cc0 + 0x247ac;
    iVar3 = 0;
    do {
      iVar4 = FUN_000494dc(iVar2,&local_20d8);
      if (((iVar4 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
         ((iVar4 = FUN_0002053c(iVar2), iVar4 != 0 &&
          (iVar4 = FUN_00021264(iVar2,local_2398,&local_1040,local_2040), iVar4 != 0))))
      goto LAB_00024810;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar3 != iVar5);
  }
LAB_000252cc:
  do {
    ppuVar20 = ppuVar10 + 1;
    puVar23 = *ppuVar10;
    iVar3 = FUN_000494dc(puVar23,&local_20d8);
    if ((((iVar3 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
        (iVar3 = FUN_0002053c(puVar23), iVar3 != 0)) &&
       (iVar3 = FUN_00021264(puVar23,local_2398,&local_1040,local_2040), iVar3 != 0))
    goto LAB_00024810;
    ppuVar10 = ppuVar20;
  } while (ppuVar20 != &local_2290);
  local_2040[0] = '\0';
LAB_0002481c:
  FUN_00022dec();
  iVar4 = DAT_00024db4;
  iVar2 = DAT_00024db0;
  iVar3 = DAT_00024dac;
  uVar16 = DAT_00024cd0;
  pbVar27 = (byte *)(DAT_00024cc4 + 0x2482f);
  pcVar28 = (char *)(DAT_00024cc8 + 0x24833);
  uVar8 = DAT_00024ccc;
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
  pcVar28 = (char *)(DAT_00024cd4 + 0x248a4);
  *(undefined1 *)(DAT_00024cd4 + 0x249e2) = 0;
  cVar14 = *pcVar28;
  while (cVar14 != '\0') {
    FUN_0004d770(pcVar28);
    iVar3 = FUN_0004ac70(pcVar28);
    pcVar28 = pcVar28 + iVar3 + 1;
    cVar14 = *pcVar28;
  }
  local_216c._2_2_ = (short)((uint)local_216c >> 0x10);
  iVar3 = FUN_0004bd28(&local_1040,0,DAT_00024cd8 + 0x248e0);
  if (iVar3 == 0) {
    FUN_0004c2d8(local_1040);
  }
  local_22d0 = DAT_00024cdc;
  local_22cc = DAT_00024ce0;
  local_22c8 = CONCAT22(local_22c8._2_2_,0x6c);
  local_228c = DAT_00024ce4;
  local_20d4 = DAT_00024ce4;
  local_2288 = DAT_00024ce4 + -0x3830f643;
  local_2290 = DAT_00024ce8;
  local_2170 = DAT_00024d24;
  local_20d8 = DAT_00024ce8;
  local_20ca = 0;
  local_2284 = (undefined2)DAT_00024cec;
  local_2282 = 0;
  local_216c = CONCAT22(local_216c._2_2_,99);
  local_20d0 = local_2288;
  local_20cc = local_2284;
  iVar3 = FUN_00043588(&local_2170);
  if (iVar3 == 0) {
LAB_000249f8:
    iVar3 = FUN_00048bb0();
    if (iVar3 == 0) {
      FUN_00048fdc(0x11,0);
      iVar3 = FUN_00043ae8(&local_22d0,2);
      if (-1 < iVar3) {
        FUN_0004d4c0(iVar3,0);
        FUN_0004d4c0(iVar3,1);
        FUN_0004d4c0(iVar3,2);
        if (2 < iVar3) {
          FUN_0004d484(iVar3);
        }
      }
      iVar3 = 3;
      do {
        iVar2 = iVar3 + 1;
        FUN_0004d484(iVar3);
        iVar3 = iVar2;
      } while (iVar2 != 0x100);
      uVar16 = 0;
      FUN_00043cbc(0xf,&local_2290,0,0,0);
      do {
        if (DAT_00024cf0 < uVar16) {
          if ((uVar16 * DAT_00024d74 >> 2 | uVar16 * DAT_00024d74 * 0x40000000) < DAT_00024d70) {
            FUN_000219c4();
          }
LAB_0002551c:
          if ((((uVar16 * DAT_00024d74 >> 4 | uVar16 * DAT_00024d74 * 0x10000000) < DAT_00024d78) &&
              (*(int *)(DAT_00024d7c + 0x2553c) == 0)) &&
             ((*(char *)(DAT_00024d80 + 0x25554) != '\0' &&
              (*(char *)(DAT_00024d80 + 0x27554) != '\0')))) {
            iVar3 = FUN_000494dc(DAT_00024d80 + 0x25554,&local_2170);
            pcVar28 = local_2230;
            uVar8 = DAT_00024d88;
            pbVar27 = (byte *)(DAT_00024d84 + 0x25584);
            do {
              uVar12 = (uVar8 + DAT_00024db0 + (uVar8 + DAT_00024db0 >> 0xd)) * DAT_00024db4;
              uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
              uVar25 = (uVar8 + (uVar8 >> 0xd)) * DAT_00024db4;
              uVar8 = uVar8 + 0x85ebca6b;
              *pcVar28 = (*pbVar27 << (8 - uVar12 & 0xff) | *pbVar27 >> uVar12) -
                         ((char)uVar25 + (char)(uVar25 >> 0x11));
              pcVar28 = pcVar28 + 1;
              pbVar27 = pbVar27 + 1;
            } while (uVar8 != DAT_00024d8c);
            local_2222 = 0;
            uVar12 = FUN_000494dc(local_2230,&local_20d8);
            uVar8 = DAT_00024d98;
            if (uVar12 == 0 || iVar3 == 0) {
              pbVar27 = (byte *)(DAT_00024d90 + 0x25638);
              pcVar28 = local_2338;
              uVar25 = DAT_00024d94;
              do {
                uVar29 = (uVar25 + DAT_00024db0 + (uVar25 + DAT_00024db0 >> 0xd)) * DAT_00024db4;
                uVar29 = uVar29 + (uVar29 >> 0x11) & 7;
                uVar19 = (uVar25 + (uVar25 >> 0xd)) * DAT_00024db4;
                uVar25 = uVar25 + 0x85ebca6b;
                *pcVar28 = (*pbVar27 << (8 - uVar29 & 0xff) | *pbVar27 >> uVar29) -
                           ((char)uVar19 + (char)(uVar19 >> 0x11));
                pbVar27 = pbVar27 + 1;
                pcVar28 = pcVar28 + 1;
              } while (uVar25 != uVar8);
              local_2333 = 0;
              iVar4 = FUN_00043588(local_2338);
              iVar2 = DAT_00024d9c;
              if (iVar4 != 0) {
                pcVar28 = local_21d0;
LAB_000256c8:
                iVar5 = FUN_000435d0(iVar4);
                if (iVar5 == 0) {
                  FUN_00043564(iVar4);
                  iVar3 = FUN_00048bb0();
                  if (iVar3 != 0) goto LAB_00024a9c;
                  FUN_0004d694();
                  ppuVar10 = &local_1040;
                  uVar8 = DAT_00024da4;
                  pbVar27 = (byte *)(DAT_00024da0 + 0x25894);
                  do {
                    uVar12 = DAT_00024db4 * (uVar8 + DAT_00024db0 + (uVar8 + DAT_00024db0 >> 0xd));
                    bVar1 = *pbVar27;
                    pcVar28 = (char *)(uint)bVar1;
                    uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
                    uVar25 = DAT_00024db4 * (uVar8 + (uVar8 >> 0xd));
                    uVar8 = uVar8 + DAT_00024dac;
                    iVar3 = uVar25 + (uVar25 >> 0x11);
                    *(byte *)ppuVar10 =
                         (bVar1 << (8 - uVar12 & 0xff) | bVar1 >> uVar12) - (char)iVar3;
                    ppuVar10 = (undefined4 **)((int)ppuVar10 + 1);
                    pbVar27 = pbVar27 + 1;
                  } while (uVar8 != DAT_00024da8);
                  local_1037 = 0;
                  iVar4 = FUN_00043ae8(&local_1040,2);
                  if (-1 < iVar4) {
                    FUN_0004d4c0(iVar4,0);
                    FUN_0004d4c0(iVar4,1);
                    FUN_0004d4c0(iVar4,2);
                    if (2 < iVar4) {
                      FUN_0004d484(iVar4);
                    }
                  }
                  FUN_00048aec(DAT_00024db8 + 0x25914,DAT_00024db8 + 0x25914,DAT_00024db8 + 0x27914,
                               0);
                  FUN_0004d47c(1);
                  puVar23 = extraout_r2;
                  iVar5 = extraout_r3;
                  uVar12 = uVar16;
LAB_00025928:
                  if (local_fdc == local_210c && local_fe0 == local_2110) goto LAB_00025944;
LAB_0002574c:
                  if (uVar12 != 0) goto LAB_000256c8;
                }
                else {
                  if (9 < *(byte *)(iVar5 + 0x13) - 0x30) goto LAB_000256c8;
                  iVar5 = FUN_0004a0f4(iVar5 + 0x13);
                  iVar24 = FUN_0004d524();
                  if (iVar5 == iVar24) goto LAB_000256c8;
                  FUN_00049e84(pcVar28,0x40,*(undefined4 *)(iVar2 + 0x256e0),iVar5);
                  iVar5 = FUN_000494dc(pcVar28,&local_1040);
                  if (iVar5 != 0) goto LAB_000256c8;
                  puVar23 = local_1040;
                  iVar5 = iStack_103c;
                  if (iVar3 == 0) {
                    if (local_216c == iStack_103c && local_2170 == local_1040) goto LAB_00025928;
                    goto LAB_0002574c;
                  }
                }
                if ((local_20d4 != iVar5 || local_20d8 != puVar23) ||
                   (local_fdc != local_2074 || local_fe0 != local_2078)) goto LAB_000256c8;
LAB_00025944:
                FUN_00043564(iVar4);
              }
            }
          }
        }
        else {
          uVar8 = uVar16 * (DAT_00024cf0 + 0x962fb1f4);
          if ((uVar8 >> 2 | uVar8 * 0x40000000) <= DAT_00024cf4) {
            FUN_000219c4();
          }
          if (uVar16 != 0) goto LAB_0002551c;
        }
LAB_00024a9c:
        uVar16 = uVar16 + 1;
        iVar2 = DAT_00024cf8 + 0x24ab4;
        piVar11 = (int *)(DAT_00024cfc + 0x24ab8);
        iVar3 = DAT_00024d00 + 0x24ac0;
LAB_00024ac8:
        iVar4 = FUN_00048d38(0xffffffff,&local_20d8,1);
        if (0 < iVar4) {
          iVar5 = *piVar11;
          if (0 < iVar5) {
            iVar24 = 0;
            do {
              if (*(int *)(iVar3 + iVar24 * 0x10) == iVar4) {
                if ((((uint)local_20d8 & 0x7f) == 0) || (((uint)local_20d8 & 0xffff) - 1 < 0xff)) {
                  if (iVar24 < iVar5) {
                    puVar23 = (undefined4 *)(iVar2 + (iVar5 + -1) * 0x10);
                    *(int *)(DAT_00024d64 + 0x25460) = iVar5 + -1;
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
                    FUN_00043cf4(0x4200,iVar4,0,1);
                    *(undefined4 *)(iVar5 + 0xc) = 1;
                  }
                  if (uVar8 == 0x85) {
                    iVar5 = DAT_00024d68 + 0x254a0 + iVar24 * 0x10;
                    if (*(int *)(iVar5 + 4) == 0) {
                      *(undefined4 *)(iVar5 + 4) = 1;
                      iVar5 = FUN_00043cf4(0xc,iVar4,0,&local_1040);
                      uVar8 = 0;
                      if ((-1 < iVar5) && (local_1024 == 0x58)) {
                        local_1024 = 0x14;
                        uVar8 = FUN_00043cf4(0xd,iVar4,0,&local_1040);
                        uVar8 = ~uVar8 >> 0x1f;
                      }
                    }
                    else {
                      *(undefined4 *)(iVar5 + 4) = 0;
                      if ((*(int *)(iVar5 + 8) != 0) &&
                         (iVar5 = FUN_00043cf4(0xc,iVar4,0,&local_1040), iVar5 == 0)) {
                        local_1040 = (undefined4 *)0xffffffff;
                        FUN_00043cf4(0xd,iVar4,0,&local_1040);
                      }
                      uVar8 = 0;
                    }
                    *(uint *)(DAT_00024d6c + iVar24 * 0x10 + 0x254f8) = uVar8;
                    FUN_00043cf4(0x18,iVar4,0);
                  }
                  else if (uVar8 == 5) {
                    FUN_00043cf4(0x18,iVar4,0);
                  }
                  else {
                    if (uVar8 == 0x13) {
                      uVar8 = 0;
                    }
                    FUN_00043cf4(0x18,iVar4,0,uVar8);
                  }
                }
                break;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 != iVar5);
          }
          goto LAB_00024ac8;
        }
        FUN_0004d784(DAT_00024d60);
      } while( true );
    }
  }
  else {
    do {
      iVar2 = FUN_000435d0(iVar3);
      if (iVar2 == 0) {
        FUN_00043564(iVar3);
        goto LAB_000249f8;
      }
    } while ((((9 < *(byte *)(iVar2 + 0x13) - 0x30) ||
              (iVar2 = FUN_0004a0f4(iVar2 + 0x13), iVar2 < 2)) ||
             (iVar4 = FUN_0004d524(), iVar2 == iVar4)) ||
            ((iVar2 = FUN_0002088c(iVar2,&local_1040), iVar2 != 0 ||
             (iVar2 = FUN_0004ab54(&local_1040,&local_20d8), iVar2 != 0))));
    FUN_00043564(iVar3);
  }
  return;
}

// Function: FUN_00027404 @ 00027404

void FUN_00027404(int *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  byte *pbVar14;
  undefined1 *puVar15;
  int *local_120;
  int *local_11c;
  int *local_118;
  int local_fc;
  undefined1 auStack_f8 [16];
  int local_e8 [28];
  int local_78 [2];
  int local_70;
  
  iVar11 = param_1[2];
  uVar3 = *(undefined4 *)(DAT_000283c8 + 0x27420);
  iVar6 = iVar11 * 0x62;
  iVar4 = DAT_000283cc + 0x27434 + iVar11 * 0x62;
  local_120 = (int *)(iVar6 + 0x21 + DAT_000283cc + 0x27434);
  switch(param_1[1]) {
  case 2:
    if (param_2 == 0) goto switchD_00027460_default;
    piVar13 = param_1 + 0xf;
    uVar1 = FUN_0004ac70(piVar13);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_118 = (int *)(DAT_000283d4 + 0x275fc);
      piVar5 = (int *)(DAT_000283d4 + 0x27618);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar12 = *local_118;
          iVar11 = 0;
          do {
            iVar9 = 0;
            pbVar14 = (byte *)(iVar12 + -1);
            puVar15 = (undefined1 *)((int)piVar13 + iVar11);
            do {
              uVar2 = FUN_00043554(*puVar15);
              pbVar14 = pbVar14 + 1;
              if (uVar2 != *pbVar14) break;
              iVar9 = iVar9 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar9 < iVar6);
            if (iVar6 == iVar9) goto switchD_00027460_default;
            iVar11 = iVar11 + 1;
          } while (iVar11 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_118) goto LAB_00028a58;
        local_118 = local_118 + 1;
        iVar6 = FUN_0004ac70(*local_118);
      } while( true );
    }
    if (uVar1 < 8) {
      if (4 < uVar1) goto LAB_00028b88;
    }
    else {
LAB_00028a58:
      piVar5 = piVar13;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00043554((char)*piVar5);
        if ((((iVar6 == 0x70) && (iVar6 = FUN_00043554(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
            ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x73 &&
             (((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x73 &&
               (iVar6 = FUN_00043554((char)piVar5[1]), iVar6 == 0x77)) &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 0x6f)))))) &&
           ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 6)), iVar6 == 0x72 &&
            (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 7)), iVar6 == 100))))
        goto LAB_00028ae4;
        piVar5 = piVar7;
      } while ((int)((-0x34 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_00028b88:
      do {
        piVar5 = (int *)((int)piVar13 + 1);
        iVar6 = FUN_00043554((char)*piVar13);
        if (((iVar6 == 0x70) && (iVar6 = FUN_00043554(*(undefined1 *)piVar5), iVar6 == 0x61)) &&
           ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 2)), iVar6 == 0x73 &&
            ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 3)), iVar6 == 0x73 &&
             (iVar6 = FUN_00043554((char)piVar13[1]), iVar6 == 0x3a)))))) goto LAB_00028ae4;
        piVar13 = piVar5;
      } while ((int)((-0x37 - (int)param_1) + (int)piVar5) <= (int)uVar1);
    }
    iVar6 = 0;
    param_1[5] = 0;
    param_1[6] = 1;
    if (-1 < *param_1) {
      iVar4 = FUN_00049e84(local_e8,0x60,DAT_00028444 + 0x284b0,iVar4);
      if (0 < iVar4) {
        if (0x5e < iVar4) {
          iVar4 = 0x5f;
        }
        do {
          iVar11 = FUN_0004887c(*param_1,(int)local_e8 + iVar6,iVar4 - iVar6,0x4000);
          iVar6 = iVar6 + iVar11;
          if (iVar11 < 1) goto LAB_000284ec;
        } while (iVar6 < iVar4);
        goto LAB_00028d8c;
      }
    }
LAB_000284ec:
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if (param_1[4] <= param_1[3]) goto switchD_00027460_default;
    piVar13 = (int *)(DAT_00028448 + 0x28518);
    goto LAB_000281e8;
  case 3:
    if (param_2 != 0) {
      piVar13 = param_1 + 0xf;
      uVar1 = FUN_0004ac70(piVar13);
      if (0x17 < uVar1) {
        iVar6 = 0x21;
        local_11c = (int *)(DAT_000283e0 + 0x27870);
        piVar5 = (int *)(DAT_000283e0 + 0x2788c);
        do {
          if (iVar6 != 0 && iVar6 <= (int)uVar1) {
            iVar11 = *local_11c;
            iVar4 = 0;
            do {
              iVar12 = 0;
              pbVar14 = (byte *)(iVar11 + -1);
              puVar15 = (undefined1 *)((int)piVar13 + iVar4);
              do {
                uVar2 = FUN_00043554(*puVar15);
                pbVar14 = pbVar14 + 1;
                if (uVar2 != *pbVar14) break;
                iVar12 = iVar12 + 1;
                puVar15 = puVar15 + 1;
              } while (iVar12 < iVar6);
              if (iVar6 == iVar12) goto switchD_00027460_default;
              iVar4 = iVar4 + 1;
            } while (iVar4 + iVar6 <= (int)uVar1);
          }
          if (piVar5 == local_11c) goto LAB_00028774;
          local_11c = local_11c + 1;
          iVar6 = FUN_0004ac70(*local_11c);
        } while( true );
      }
      if (uVar1 - 4 < 0x7ffffffc) {
LAB_00028774:
        piVar5 = piVar13;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar6 = FUN_00043554((char)*piVar5);
          if (((iVar6 == 0x70) && (iVar6 = FUN_00043554(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
             ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x73 &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x73))))
          goto LAB_00028160;
          piVar5 = piVar7;
        } while ((int)((-0x38 - (int)param_1) + (int)piVar7) <= (int)uVar1);
      }
      iVar6 = FUN_0004aa5c(piVar13,0x24);
      if ((((iVar6 != 0) || (iVar6 = FUN_0004aa5c(piVar13,0x23), iVar6 != 0)) ||
          (iVar6 = FUN_0004aa5c(piVar13,0x3e), iVar6 != 0)) &&
         (iVar6 = FUN_00027124(piVar13), iVar6 == 0)) {
        param_1[7] = 1;
        goto LAB_00025ee8;
      }
LAB_00028160:
      if (-1 < *param_1) {
        iVar6 = FUN_00049e84(local_e8,0x60,DAT_00028424 + 0x28180,local_120);
        if (0 < iVar6) {
          if (0x5e < iVar6) {
            iVar6 = 0x5f;
          }
          iVar4 = 0;
          do {
            iVar11 = FUN_0004887c(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
            iVar4 = iVar4 + iVar11;
            if (iVar11 < 1) goto LAB_000281c0;
          } while (iVar4 < iVar6);
          goto LAB_00028c64;
        }
      }
LAB_000281c0:
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      if (param_1[4] <= param_1[3]) goto switchD_00027460_default;
      piVar13 = (int *)(DAT_00028428 + 0x281ec);
      goto LAB_000281e8;
    }
    iVar6 = param_1[3];
    param_1[3] = iVar6 + 1;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= iVar6 + 1) || (*(int *)(DAT_0002844c + 0x2872c) <= iVar11 + 1))
    goto switchD_00027460_default;
    break;
  case 4:
    piVar13 = param_1 + 0xf;
    uVar1 = FUN_0004ac70(piVar13);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_120 = (int *)(DAT_000283e4 + 0x27938);
      piVar5 = (int *)(DAT_000283e4 + 0x27954);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar11 = *local_120;
          iVar4 = 0;
          do {
            iVar12 = 0;
            puVar15 = (undefined1 *)((int)piVar13 + iVar4);
            pbVar14 = (byte *)(iVar11 + -1);
            do {
              uVar2 = FUN_00043554(*puVar15);
              pbVar14 = pbVar14 + 1;
              if (uVar2 != *pbVar14) break;
              iVar12 = iVar12 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar12 < iVar6);
            if (iVar6 == iVar12) goto switchD_00027460_default;
            iVar4 = iVar4 + 1;
          } while (iVar4 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_120) break;
        local_120 = local_120 + 1;
        iVar6 = FUN_0004ac70(*local_120);
      } while( true );
    }
    iVar6 = FUN_0004aa5c(piVar13,0x24);
    if ((((iVar6 != 0) || (iVar6 = FUN_0004aa5c(piVar13,0x23), iVar6 != 0)) ||
        (iVar6 = FUN_0004aa5c(piVar13,0x3e), iVar6 != 0)) &&
       (iVar6 = FUN_00027124(piVar13), iVar6 == 0)) goto LAB_00025ee8;
    if (uVar1 < 9) {
      if (5 < uVar1) goto LAB_00028534;
    }
    else {
      piVar5 = piVar13;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00043554((char)*piVar5);
        if ((((iVar6 == 0x69) && (iVar6 = FUN_00043554(*(undefined1 *)piVar7), iVar6 == 0x6e)) &&
            ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 99 &&
             ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x6f &&
              (iVar6 = FUN_00043554((char)piVar5[1]), iVar6 == 0x72)))))) &&
           ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 0x72 &&
            (((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 6)), iVar6 == 0x65 &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 7)), iVar6 == 99)) &&
             (iVar6 = FUN_00043554((char)piVar5[2]), iVar6 == 0x74)))))) goto LAB_00027df8;
        piVar5 = piVar7;
      } while ((int)((-0x33 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_00028534:
      piVar5 = piVar13;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00043554((char)*piVar5);
        if ((((iVar6 == 100) && (iVar6 = FUN_00043554(*(undefined1 *)piVar7), iVar6 == 0x65)) &&
            ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x6e &&
             ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x69 &&
              (iVar6 = FUN_00043554((char)piVar5[1]), iVar6 == 0x65)))))) &&
           (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 100))
        goto LAB_00027df8;
        piVar5 = piVar7;
      } while ((int)((-0x36 - (int)param_1) + (int)piVar7) <= (int)uVar1);
      piVar5 = piVar13;
      if ((uVar1 < 7) || ((int)uVar1 < 7)) {
        if ((int)uVar1 < 6) goto LAB_00028340;
      }
      else {
        piVar7 = piVar13;
        do {
          piVar8 = (int *)((int)piVar7 + 1);
          iVar6 = FUN_00043554((char)*piVar7);
          if ((((iVar6 == 0x69) && (iVar6 = FUN_00043554(*(undefined1 *)piVar8), iVar6 == 0x6e)) &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar7 + 2)), iVar6 == 0x76)) &&
             (((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar7 + 3)), iVar6 == 0x61 &&
               (iVar6 = FUN_00043554((char)piVar7[1]), iVar6 == 0x6c)) &&
              ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar7 + 5)), iVar6 == 0x69 &&
               (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar7 + 6)), iVar6 == 100))))))
          goto LAB_00027df8;
          piVar7 = piVar8;
        } while ((int)((-0x35 - (int)param_1) + (int)piVar8) <= (int)uVar1);
      }
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00043554((char)*piVar5);
        if (((iVar6 == 0x66) && (iVar6 = FUN_00043554(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
           ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x69 &&
            (((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x6c &&
              (iVar6 = FUN_00043554((char)piVar5[1]), iVar6 == 0x65)) &&
             (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 100))))))
        goto LAB_00027df8;
        piVar5 = piVar7;
      } while ((int)((-0x36 - (int)param_1) + (int)piVar7) <= (int)uVar1);
    }
LAB_00028340:
    iVar6 = FUN_00025988(piVar13,DAT_0002843c + 0x28350);
    if ((iVar6 != 0) && (iVar6 = FUN_00025988(piVar13,DAT_00028440 + 0x28368), iVar6 == 0)) {
LAB_00027df8:
      iVar6 = param_1[3];
      param_1[3] = iVar6 + 1;
      if (iVar6 + 1 < param_1[4]) {
        param_1[1] = 5;
        param_1[8] = 0;
        *(undefined1 *)(param_1 + 0xf) = 0;
        FUN_0004d344(1,local_e8);
        iVar6 = FUN_000422b4(local_e8[2],local_e8[2] >> 0x1f,DAT_0002845c,0);
        param_1[0xc] = 0;
        param_1[0xb] = local_e8[0] * 1000 + iVar6 + 0x4b0;
        return;
      }
      goto switchD_00027460_default;
    }
    iVar6 = 6;
    goto LAB_0002837c;
  case 5:
    if (param_2 != 0) {
      piVar13 = param_1 + 0xf;
      uVar1 = FUN_0004ac70(piVar13);
      if (0x17 < uVar1) {
        iVar4 = 0x21;
        local_120 = (int *)(DAT_000283d8 + 0x276d0);
        piVar5 = (int *)(DAT_000283d8 + 0x276ec);
        do {
          if (iVar4 != 0 && iVar4 <= (int)uVar1) {
            iVar9 = *local_120;
            iVar12 = 0;
            do {
              iVar10 = 0;
              pbVar14 = (byte *)(iVar9 + -1);
              puVar15 = (undefined1 *)((int)piVar13 + iVar12);
              do {
                uVar2 = FUN_00043554(*puVar15);
                pbVar14 = pbVar14 + 1;
                if (uVar2 != *pbVar14) break;
                iVar10 = iVar10 + 1;
                puVar15 = puVar15 + 1;
              } while (iVar10 < iVar4);
              if (iVar10 == iVar4) goto switchD_00027460_default;
              iVar12 = iVar12 + 1;
            } while (iVar12 + iVar4 <= (int)uVar1);
          }
          if (piVar5 == local_120) goto LAB_000287dc;
          local_120 = local_120 + 1;
          iVar4 = FUN_0004ac70(*local_120);
        } while( true );
      }
      if (uVar1 < 7) {
        if (uVar1 - 5 < 0x7ffffffb) goto LAB_00028874;
      }
      else {
LAB_000287dc:
        piVar5 = piVar13;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00043554((char)*piVar5);
          if ((((iVar4 == 0x61) && (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x73)) &&
              ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x73 &&
               (((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x77 &&
                 (iVar4 = FUN_00043554((char)piVar5[1]), iVar4 == 0x6f)) &&
                (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x72)))))) &&
             (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 100)) {
            param_1[5] = 1;
            param_1[6] = 1;
            piVar5 = (int *)0x64;
            goto LAB_00028240;
          }
          piVar5 = piVar7;
        } while ((int)((-0x35 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_00028874:
        piVar5 = piVar13;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00043554((char)*piVar5);
          if (((iVar4 == 0x6f) && (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x67)) &&
             ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x69 &&
              ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x6e &&
               (piVar5 = (int *)FUN_00043554((char)piVar5[1]), piVar5 == (int *)0x3a))))))
          goto LAB_000288d4;
          piVar5 = piVar7;
        } while ((int)((-0x37 - (int)param_1) + (int)piVar7) <= (int)uVar1);
        if (uVar1 < 9) {
          if (uVar1 == 8) goto LAB_00028db4;
        }
        else {
          if ((int)uVar1 < 9) {
LAB_00028db4:
            if (uVar1 < 8) goto LAB_0002821c;
          }
          else {
            piVar5 = piVar13;
            do {
              piVar7 = (int *)((int)piVar5 + 1);
              iVar4 = FUN_00043554((char)*piVar5);
              if (((((((iVar4 == 0x75) &&
                      (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x73)) &&
                     (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x65)) &&
                    ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x72 &&
                     (iVar4 = FUN_00043554((char)piVar5[1]), iVar4 == 0x20)))) &&
                   (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x6e)) &&
                  ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 0x61 &&
                   (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 7)), iVar4 == 0x6d)))) &&
                 (piVar5 = (int *)FUN_00043554((char)piVar5[2]), piVar5 == (int *)0x65))
              goto LAB_000288d4;
              piVar5 = piVar7;
            } while ((int)((-0x33 - (int)param_1) + (int)piVar7) <= (int)uVar1);
          }
          piVar5 = piVar13;
          do {
            piVar7 = (int *)((int)piVar5 + 1);
            iVar4 = FUN_00043554((char)*piVar5);
            if ((((iVar4 == 0x75) && (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x73))
                && (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x65)) &&
               (((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x72 &&
                 (iVar4 = FUN_00043554((char)piVar5[1]), iVar4 == 0x6e)) &&
                ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x61 &&
                 ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 0x6d &&
                  (piVar5 = (int *)FUN_00043554(*(undefined1 *)((int)piVar5 + 7)),
                  piVar5 == (int *)0x65)))))))) goto LAB_000288d4;
            piVar5 = piVar7;
          } while ((int)((-0x34 - (int)param_1) + (int)piVar7) <= (int)uVar1);
        }
      }
LAB_0002821c:
      iVar4 = FUN_0004aa5c(piVar13,0x24);
      if (((iVar4 == 0) && (iVar4 = FUN_0004aa5c(piVar13,0x23), iVar4 == 0)) &&
         (iVar4 = FUN_0004aa5c(piVar13,0x3e), iVar4 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00027124(piVar13);
        if (piVar5 == (int *)0x0) {
LAB_00025ee8:
          if (-1 < *param_1) {
            FUN_00049e84(local_78,0x60,DAT_00025ffc + 0x25f18,DAT_00025ff8 + 0x25f14);
            iVar6 = 0;
            while( true ) {
              iVar4 = FUN_0004887c(*param_1,(int)local_78 + iVar6,10 - iVar6,0x4000);
              iVar6 = iVar6 + iVar4;
              if (iVar4 < 1) break;
              if (9 < iVar6) {
                param_1[1] = 7;
                param_1[8] = 0;
                *(undefined1 *)(param_1 + 0xf) = 0;
                FUN_0004d344(1,local_78);
                iVar6 = local_78[0] * 1000;
                iVar4 = FUN_000422b4(local_70,local_70 >> 0x1f,DAT_00026000,0);
                param_1[0xc] = 0;
                param_1[0xb] = iVar6 + iVar4 + 0x5dc;
                FUN_0004d344(1,local_78);
                iVar6 = FUN_000422b4(local_70,local_70 >> 0x1f,DAT_00026000,0);
                param_1[0xc] = local_78[0] * 1000 + iVar6 + 0xfa;
                return;
              }
            }
          }
          param_1[9] = 1;
          return;
        }
      }
      goto LAB_00028240;
    }
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= param_1[3]) || (*(int *)(DAT_00028450 + 0x28764) <= iVar11 + 1))
    goto switchD_00027460_default;
    break;
  case 6:
    piVar13 = param_1 + 0xf;
    uVar1 = FUN_0004ac70(piVar13);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_120 = (int *)(DAT_000283dc + 0x2779c);
      piVar5 = (int *)(DAT_000283dc + 0x277b8);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar12 = *local_120;
          iVar4 = 0;
          do {
            iVar9 = 0;
            pbVar14 = (byte *)(iVar12 + -1);
            puVar15 = (undefined1 *)((int)piVar13 + iVar4);
            do {
              uVar2 = FUN_00043554(*puVar15);
              pbVar14 = pbVar14 + 1;
              if (uVar2 != *pbVar14) break;
              iVar9 = iVar9 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar9 < iVar6);
            if (iVar9 == iVar6) goto switchD_00027460_default;
            iVar4 = iVar4 + 1;
          } while (iVar4 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_120) break;
        local_120 = local_120 + 1;
        iVar6 = FUN_0004ac70(*local_120);
      } while( true );
    }
    iVar6 = FUN_0004aa5c(piVar13,0x24);
    if ((((iVar6 != 0) || (iVar6 = FUN_0004aa5c(piVar13,0x23), iVar6 != 0)) ||
        (iVar6 = FUN_0004aa5c(piVar13,0x3e), iVar6 != 0)) &&
       (iVar6 = FUN_00027124(piVar13), iVar6 == 0)) goto LAB_00025ee8;
    iVar6 = param_1[3];
    param_1[3] = iVar6 + 1;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= iVar6 + 1) || (*(int *)(DAT_000283f8 + 0x27d10) <= iVar11 + 1))
    goto switchD_00027460_default;
    break;
  case 7:
    iVar6 = FUN_0004ac70(param_1 + 0xf);
    if (iVar6 - 4U < 0x7ffffffc) {
      piVar13 = param_1 + 0xf;
      do {
        piVar5 = (int *)((int)piVar13 + 1);
        iVar4 = FUN_00043554((char)*piVar13);
        if (((iVar4 == 0x74) && (iVar4 = FUN_00043554(*(undefined1 *)piVar5), iVar4 == 0x65)) &&
           ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 2)), iVar4 == 0x6a &&
            (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 3)), iVar4 == 0x6c))))
        goto switchD_00027460_default;
        piVar13 = piVar5;
      } while ((int)((-0x38 - (int)param_1) + (int)piVar5) <= iVar6);
    }
    if (*param_1 < 0) goto switchD_00027460_default;
    FUN_00049e84(local_e8,0x60,DAT_000283f4 + 0x27c38,DAT_000283f0 + 0x27c34);
    iVar6 = 0;
    do {
      iVar4 = FUN_0004887c(*param_1,(int)local_e8 + iVar6,0xb - iVar6,0x4000);
      iVar6 = iVar6 + iVar4;
      if (iVar4 < 1) goto switchD_00027460_default;
    } while (iVar6 < 0xb);
    param_1[1] = 8;
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
    FUN_0004d344(1,local_e8);
    goto LAB_000283a0;
  case 8:
    if (param_2 != 0) {
      piVar13 = param_1 + 0xf;
      iVar6 = FUN_0004ac70(piVar13);
      if (iVar6 - 4U < 0x7ffffffc) {
        piVar5 = piVar13;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00043554((char)*piVar5);
          if ((((iVar4 == 99) && (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x61)) &&
              (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x74)) &&
             (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x3a)) {
            if (iVar6 != 4) {
              piVar5 = piVar13;
              goto LAB_00027a60;
            }
            break;
          }
          piVar5 = piVar7;
        } while ((int)((-0x38 - (int)param_1) + (int)piVar7) <= iVar6);
      }
    }
  default:
switchD_00027460_default:
    param_1[9] = 1;
    return;
  case 9:
    piVar13 = param_1 + 0xf;
    uVar1 = FUN_0004ac70(piVar13);
    if (4 < uVar1) {
      iVar6 = 6;
      local_118 = (int *)(DAT_000283d0 + 0x27528);
      piVar5 = (int *)(DAT_000283d0 + 0x27530);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar12 = *local_118;
          iVar11 = 0;
          do {
            iVar9 = 0;
            pbVar14 = (byte *)(iVar12 + -1);
            puVar15 = (undefined1 *)((int)piVar13 + iVar11);
            do {
              uVar2 = FUN_00043554(*puVar15);
              pbVar14 = pbVar14 + 1;
              if (uVar2 != *pbVar14) break;
              iVar9 = iVar9 + 1;
              puVar15 = puVar15 + 1;
            } while (iVar9 < iVar6);
            if (iVar6 == iVar9) goto switchD_00027460_default;
            iVar11 = iVar11 + 1;
          } while (iVar11 + iVar6 <= (int)uVar1);
        }
        if (local_118 == piVar5) break;
        local_118 = local_118 + 1;
        iVar6 = FUN_0004ac70(*local_118);
      } while( true );
    }
    if ((param_2 != 0) && (uVar1 - 10 < 0x7ffffff6)) {
      do {
        piVar5 = (int *)((int)piVar13 + 1);
        iVar6 = FUN_00043554((char)*piVar13);
        if ((((((iVar6 == 0x75) && (iVar6 = FUN_00043554(*(undefined1 *)piVar5), iVar6 == 0x6e)) &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 2)), iVar6 == 0x65)) &&
             ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 3)), iVar6 == 0x78 &&
              (iVar6 = FUN_00043554((char)piVar13[1]), iVar6 == 0x70)))) &&
            ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 5)), iVar6 == 0x65 &&
             ((iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 6)), iVar6 == 99 &&
              (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 7)), iVar6 == 0x74)))))) &&
           ((iVar6 = FUN_00043554((char)piVar13[2]), iVar6 == 0x65 &&
            (iVar6 = FUN_00043554(*(undefined1 *)((int)piVar13 + 9)), iVar6 == 100)))) {
          if (param_1[7] != 0) {
            local_120 = (int *)(DAT_000283fc + 0x27f44);
          }
          uVar1 = param_1[10];
          iVar6 = *(int *)(DAT_00028400 + 0x27f54);
          local_fc = 0;
          if ((iVar6 < 1) ||
             ((uVar1 != *(uint *)(DAT_00028404 + 0x27f6c) &&
              ((iVar6 == 1 ||
               ((uVar1 != *(uint *)(DAT_00028404 + 0x27f70) &&
                ((iVar6 == 2 ||
                 ((uVar1 != *(uint *)(DAT_00028404 + 0x27f74) &&
                  ((iVar6 == 3 || (uVar1 != *(uint *)(DAT_00028404 + 0x27f78))))))))))))))) {
            FUN_00049e84(auStack_f8,0x10,DAT_00028408 + 0x27fe4,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,
                         uVar1 >> 8 & 0xff,uVar1 & 0xff);
            FUN_0002ff84(local_e8,&local_fc,0xc0,auStack_f8);
            FUN_0002ff50(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002ffd8(local_e8,&local_fc,0xc0,uVar3);
            FUN_0002ff50(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002ff84(local_e8,&local_fc,0xc0,iVar4);
            FUN_0002ff50(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002ff84(local_e8,&local_fc,0xc0,local_120);
            FUN_0002ff50(local_e8,&local_fc,0xc0,10);
            iVar6 = local_fc;
            if (0 < local_fc) {
              FUN_0004c404(DAT_0002840c + 0x280ac);
              iVar4 = DAT_0002846c;
              if (iVar6 < 0x400) {
                piVar13 = (int *)(DAT_00028410 + 0x280c0);
                iVar4 = *piVar13;
                iVar11 = iVar6 + iVar4;
                if (0x400 < iVar11) {
                  FUN_00025dec();
                  iVar4 = *piVar13;
                  iVar11 = iVar4 + iVar6;
                }
                FUN_0004a23c(DAT_00028414 + 0x280dc + iVar4,local_e8,iVar6);
                *(int *)(DAT_00028418 + 0x280f0) = iVar11;
              }
              else {
                FUN_00025dec();
                iVar11 = *(int *)(iVar4 + 0x28de4);
                if (iVar11 < 0) {
                  FUN_00025bc0();
                  iVar11 = *(int *)(iVar4 + 0x28de4);
                  if (iVar11 < 0) goto LAB_000280f0;
                }
                FUN_0004887c(iVar11,local_e8,iVar6,0x4000);
              }
LAB_000280f0:
              FUN_0004ca24(DAT_0002841c + 0x280fc);
            }
            iVar6 = DAT_00028420 + 0x28108;
            FUN_0004c404(iVar6);
            FUN_00025dec();
            FUN_0004ca24(iVar6);
          }
          break;
        }
        piVar13 = piVar5;
      } while ((int)((-0x32 - (int)param_1) + (int)piVar5) <= (int)uVar1);
    }
    goto switchD_00027460_default;
  }
  param_1[2] = iVar11 + 1;
  piVar5 = param_1;
LAB_00027d20:
  FUN_00026004(piVar5);
  return;
  while (piVar5 = piVar7, (int)((-0x37 - (int)param_1) + (int)piVar7) <= iVar6) {
LAB_00027a60:
    piVar7 = (int *)((int)piVar5 + 1);
    iVar4 = FUN_00043554((char)*piVar5);
    if (((iVar4 == 0x2f) && (iVar4 = FUN_00043554(*(undefined1 *)piVar7), iVar4 == 0x70)) &&
       ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x72 &&
        ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x6f &&
         (iVar4 = FUN_00043554((char)piVar5[1]), iVar4 == 99)))))) {
      if (0xd < iVar6) {
        goto LAB_00027ac0;
      }
      break;
    }
  }
  goto switchD_00027460_default;
  while (piVar13 = piVar5, (int)((-0x2e - (int)param_1) + (int)piVar5) <= iVar6) {
LAB_00027ac0:
    piVar5 = (int *)((int)piVar13 + 1);
    iVar4 = FUN_00043554((char)*piVar13);
    if (((((iVar4 == 0x69) && (iVar4 = FUN_00043554(*(undefined1 *)piVar5), iVar4 == 0x73)) &&
         (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 2)), iVar4 == 0x20)) &&
        ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 3)), iVar4 == 0x61 &&
         (iVar4 = FUN_00043554((char)piVar13[1]), iVar4 == 0x20)))) &&
       ((((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 5)), iVar4 == 100 &&
          ((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 6)), iVar4 == 0x69 &&
           (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 7)), iVar4 == 0x72)))) &&
         (iVar4 = FUN_00043554((char)piVar13[2]), iVar4 == 0x65)) &&
        ((((iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 9)), iVar4 == 99 &&
           (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 10)), iVar4 == 0x74)) &&
          (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 0xb)), iVar4 == 0x6f)) &&
         ((iVar4 = FUN_00043554((char)piVar13[3]), iVar4 == 0x72 &&
          (iVar4 = FUN_00043554(*(undefined1 *)((int)piVar13 + 0xd)), iVar4 == 0x79)))))))) {
      if (-1 < *param_1) {
        FUN_00049e84(local_e8,0x60,DAT_000283ec + 0x27bc4,DAT_000283e8 + 0x27bc0);
        iVar6 = 0;
        goto LAB_00027bd0;
      }
      break;
    }
  }
  goto switchD_00027460_default;
LAB_00028ae4:
  param_1[5] = 1;
  param_1[6] = 1;
  if (-1 < *param_1) {
    iVar6 = FUN_00049e84(local_e8,0x60,DAT_00028454 + 0x28b10,local_120);
    if (0 < iVar6) {
      if (0x5e < iVar6) {
        iVar6 = 0x5f;
      }
      iVar4 = 0;
      do {
        iVar11 = FUN_0004887c(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
        iVar4 = iVar4 + iVar11;
        if (iVar11 < 1) goto LAB_00028b50;
      } while (iVar4 < iVar6);
LAB_00028c64:
      iVar6 = 4;
      goto LAB_00028c6c;
    }
  }
LAB_00028b50:
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  if (param_1[4] <= param_1[3]) goto switchD_00027460_default;
  piVar13 = (int *)(DAT_00028458 + 0x28b7c);
LAB_000281e8:
  if (*piVar13 <= param_1[2] + 1) goto switchD_00027460_default;
  param_1[2] = param_1[2] + 1;
  piVar5 = param_1;
  goto LAB_00027d20;
LAB_000288d4:
  param_1[5] = 0;
  param_1[6] = 1;
LAB_00028240:
  if ((param_1[4] <= param_1[3]) || (*(int *)(DAT_0002842c + 0x28260) <= iVar11 + 1))
  goto switchD_00027460_default;
  iVar4 = 0;
  if (param_1[6] == 0) {
    piVar5 = param_1;
  }
  param_1[2] = iVar11 + 1;
  param_1[7] = 0;
  if (param_1[6] == 0) goto LAB_00027d20;
  if (param_1[5] != 0) {
    if (*param_1 < 0) {
      param_1[6] = 0;
      param_1[5] = 0;
    }
    else {
      iVar6 = FUN_00049e84(local_e8,0x60,DAT_00028434 + 0x282d0,DAT_00028430 + iVar6 + 0x28347);
      if (0 < iVar6) {
        if (0x5e < iVar6) {
          iVar6 = 0x5f;
        }
        do {
          iVar11 = FUN_0004887c(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
          iVar4 = iVar4 + iVar11;
          if (iVar11 < 1) goto LAB_0002830c;
        } while (iVar4 < iVar6);
        goto LAB_00028c64;
      }
LAB_0002830c:
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      if (param_1[4] <= param_1[3]) goto switchD_00027460_default;
    }
    piVar13 = (int *)(DAT_00028438 + 0x28338);
    goto LAB_000281e8;
  }
  if (*param_1 < 0) {
    param_1[6] = 0;
LAB_00028d6c:
    piVar13 = (int *)(DAT_00028468 + 0x28d78);
    goto LAB_000281e8;
  }
  iVar6 = FUN_00049e84(local_e8,0x60,DAT_00028464 + 0x28d10,DAT_00028460 + iVar6 + 0x28d66);
  if (iVar6 < 1) {
LAB_00028d4c:
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if (param_1[4] <= param_1[3]) goto switchD_00027460_default;
    goto LAB_00028d6c;
  }
  iVar4 = 0;
  if (0x5e < iVar6) {
    iVar6 = 0x5f;
  }
  do {
    iVar11 = FUN_0004887c(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
    iVar4 = iVar4 + iVar11;
    if (iVar11 < 1) goto LAB_00028d4c;
  } while (iVar4 < iVar6);
LAB_00028d8c:
  iVar6 = 3;
LAB_00028c6c:
  param_1[1] = iVar6;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_0004d344(1,local_e8);
  iVar6 = FUN_000422b4(local_e8[2],local_e8[2] >> 0x1f,DAT_0002845c,0);
  param_1[0xc] = 0;
  param_1[0xb] = local_e8[0] * 1000 + iVar6 + 2000;
  return;
  while (iVar6 < 3) {
LAB_00027bd0:
    iVar4 = FUN_0004887c(*param_1,(int)local_e8 + iVar6,3 - iVar6,0x4000);
    iVar6 = iVar6 + iVar4;
    if (iVar4 < 1) goto switchD_00027460_default;
  }
  iVar6 = 9;
LAB_0002837c:
  param_1[1] = iVar6;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_0004d344(1,local_e8);
LAB_000283a0:
  iVar6 = FUN_000422b4(local_e8[2],local_e8[2] >> 0x1f,DAT_0002845c,0);
  param_1[0xc] = 0;
  param_1[0xb] = local_e8[0] * 1000 + iVar6 + 3000;
  return;
}

// Function: FUN_00028e4c @ 00028e4c

undefined4 FUN_00028e4c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r8;
  int iVar16;
  uint *puVar17;
  byte *pbVar18;
  uint *puVar19;
  undefined1 *puVar20;
  int *local_1474;
  int local_1460;
  int local_1458;
  int local_1450 [3];
  int local_1444;
  int local_1438 [2];
  int *local_1430;
  undefined4 local_142c;
  int local_1428 [2];
  int local_1420;
  uint auStack_1038 [4];
  uint local_1028;
  int *local_1024;
  int local_1020;
  char local_101c;
  undefined1 auStack_101b [4087];
  
  FUN_00045edc(0,0,0x13);
  iVar1 = FUN_00045ad0(7,local_1450 + 2);
  puVar19 = auStack_1038 + 4;
  if ((iVar1 == 0) && (local_1444 != -1 || local_1450[2] != -1)) {
    local_1450[2] = local_1450[2] + -0x100;
    if (local_1450[2] < 0x100) {
      local_1450[2] = 0x100;
    }
    if (local_1450[2] < *(int *)(DAT_00029b88 + 0x28eb0)) {
      *(int *)(DAT_00029b88 + 0x28eb0) = local_1450[2];
    }
  }
  iVar2 = FUN_00049b14(DAT_00029b90 + 0x28ed4,DAT_00029b8c + 0x28ed0);
  iVar13 = DAT_00029ba8;
  piVar5 = DAT_00029ba4;
  iVar8 = DAT_00029ba0;
  piVar11 = DAT_00029b9c;
  iVar1 = DAT_00029b98;
  local_1438[0] = 0;
  local_1428[0] = 0;
  if (iVar2 != 0) {
    iVar16 = DAT_00029b94 + 0x28f08;
    while (iVar3 = FUN_000499ac(puVar19,0x80,iVar2), iVar3 != 0) {
      if ((((local_1438[0] == 0) && (local_1028 == iVar8)) && (local_1024 == piVar5)) &&
         ((local_1020 == iVar13 && (local_101c == ':')))) {
        FUN_00049eac(auStack_101b,DAT_00029bac + 0x28fa8,local_1438);
      }
      else if ((local_1428[0] == 0) && ((local_1028 == iVar1 && (local_1024 == piVar11)))) {
        FUN_00049eac(&local_1020,iVar16,local_1428);
      }
    }
    FUN_0004977c(iVar2);
    unaff_r8 = piVar5;
    if ((local_1438[0] != 0) || (local_1438[0] = local_1428[0], local_1428[0] != 0)) {
      if ((uint)(local_1438[0] << 10) < 0x2bc000) {
        uVar7 = 0x200;
      }
      else {
        uVar7 = (uint)((ulonglong)(uint)(local_1438[0] << 10) * (ulonglong)DAT_00029bb0 >> 0x2b);
      }
      if ((int)uVar7 < (int)*(uint *)(DAT_00029bb4 + 0x28fe8)) {
        *(uint *)(DAT_00029bb4 + 0x28fe8) = uVar7;
      }
    }
  }
  iVar1 = FUN_00043370(0x54);
  if (iVar1 < 3) {
    if (0x2000 < *(int *)(DAT_00029bb8 + 0x2900c)) {
      *(int *)(DAT_00029bb8 + 0x2900c) = 0x2000;
    }
  }
  else if ((iVar1 < 5) && (0x8000 < *(int *)(DAT_00029c80 + 0x29aac))) {
    *(int *)(DAT_00029c80 + 0x29aac) = 0x8000;
  }
  iVar1 = FUN_00043bb0(0x80000);
  piVar11 = (int *)(DAT_00029bbc + 0x2902c);
  *piVar11 = iVar1;
  if (iVar1 < 0) {
    piVar5 = (int *)FUN_00043914();
    if (*piVar5 != 0x26) {
      return 0;
    }
    iVar1 = FUN_00043be4(0x8000);
    *piVar11 = iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  FUN_0004d344(1,puVar19);
  iVar1 = FUN_000422b4(local_1020,local_1020 >> 0x1f,DAT_00029bc0,0);
  local_1458 = 0;
  local_1460 = local_1028 * 1000 + iVar1;
LAB_00029074:
  do {
    if (*(int *)(DAT_00029bc4 + 0x29080) == 0) {
      if (local_1458 == 0) {
        FUN_0004d344(1,local_1428);
        iVar1 = local_1428[0];
        local_1458 = FUN_000422b4(local_1420,local_1420 >> 0x1f,DAT_00029bc0,0);
        local_1458 = iVar1 * 1000 + local_1458;
      }
      iVar13 = DAT_00029bc8 + 0x290a0;
      FUN_0004c404(iVar13);
      iVar8 = *(int *)(DAT_00029bcc + 0x290b4);
      iVar1 = *(int *)(DAT_00029bd0 + 0x290bc);
      FUN_0004ca24(iVar13);
      if (((iVar8 + 0x80000) - iVar1 & 0x7ffffU) == 0) {
LAB_00029948:
        piVar11 = *(int **)(DAT_00029c60 + 0x29954);
        if (piVar11 == (int *)0x0) {
LAB_00029a70:
          puVar4 = (undefined4 *)(DAT_00029c7c + 0x29a7c);
          FUN_0004d484(*puVar4);
          *puVar4 = 0xffffffff;
          return 0;
        }
        piVar14 = (int *)(DAT_00029c64 + 0x2996c);
        piVar5 = (int *)(DAT_00029c68 + 0x29970);
        puVar4 = (undefined4 *)(DAT_00029c6c + 0x29974);
LAB_00029970:
        iVar1 = *piVar11;
        piVar15 = piVar11;
        if (iVar1 < 0) goto LAB_000299a8;
LAB_0002997c:
        if (-1 < *piVar14) {
          FUN_00043bec(*piVar14,2,iVar1,0);
          iVar1 = *piVar15;
        }
        FUN_0004d484(iVar1);
        *piVar15 = -1;
LAB_000299a8:
        iVar1 = piVar15[0xd];
        piVar11 = (int *)piVar15[0xe];
        if (iVar1 == 0) goto LAB_00029a1c;
        do {
          unaff_r8 = *(int **)(DAT_00029c70 + 0x299c8);
          *(int **)(iVar1 + 0x38) = piVar11;
          if (piVar11 == (int *)0x0) goto LAB_00029a54;
          piVar6 = (int *)(DAT_00029c74 + 0x299e0);
          iVar1 = *piVar6;
          piVar11[0xd] = piVar15[0xd];
          *piVar6 = iVar1 + -1;
          thunk_FUN_00044738(piVar15);
          piVar15 = unaff_r8;
          while( true ) {
            if (piVar15 == (int *)0x0) goto LAB_00029a70;
            iVar1 = *piVar15;
            unaff_r8 = piVar15;
            if (-1 < iVar1) goto LAB_0002997c;
            iVar1 = piVar15[0xd];
            piVar11 = (int *)piVar15[0xe];
            if (iVar1 != 0) break;
LAB_00029a1c:
            if (piVar11 == (int *)0x0) {
              unaff_r8 = piVar11;
            }
            *puVar4 = piVar11;
            if (piVar11 != (int *)0x0) {
              piVar11[0xd] = iVar1;
              *(int *)(DAT_00029c78 + 0x29a40) = *(int *)(DAT_00029c78 + 0x29a40) + -1;
              thunk_FUN_00044738(piVar15);
              goto LAB_00029970;
            }
LAB_00029a54:
            *piVar5 = *piVar5 + -1;
            thunk_FUN_00044738(piVar15);
            piVar15 = unaff_r8;
          }
        } while( true );
      }
      FUN_0004d344(1,local_1428);
      iVar1 = local_1428[0];
      iVar8 = FUN_000422b4(local_1420,local_1420 >> 0x1f,DAT_00029bc0,0);
      if (DAT_00029bd4 < (uint)((iVar1 * 1000 + iVar8) - local_1458)) goto LAB_00029948;
    }
    if (*(int *)(DAT_00029bd8 + 0x29138) < *(int *)(DAT_00029bdc + 0x2913c)) {
      iVar1 = DAT_00029be0 + 0x2915c;
      puVar12 = (uint *)(DAT_00029be4 + 0x29160);
      puVar17 = (uint *)(DAT_00029be8 + 0x29164);
LAB_00029160:
      do {
        FUN_0004c404(iVar1);
        uVar7 = DAT_00029bf4;
        piVar11 = (int *)(DAT_00029bec + 0x29188);
        unaff_r8 = (int *)(DAT_00029bf0 + 0x2918c);
        if (*puVar12 == *puVar17) {
LAB_000295b4:
          FUN_0004ca24(DAT_00029c30 + 0x295c0);
          break;
        }
        iVar8 = unaff_r8[*puVar12];
        uVar9 = *puVar12 + 1;
        uVar10 = uVar9 & DAT_00029bf4;
        if ((int)uVar9 < 1) {
          uVar10 = -(-uVar9 & DAT_00029bf4);
        }
        *puVar12 = uVar10;
        FUN_0004ca24(iVar1);
        puVar4 = (undefined4 *)FUN_00043d64(1,DAT_00029bf8);
        piVar5 = (int *)(DAT_00029bfc + 0x291d4);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0004c404(iVar1);
          uVar9 = *puVar17 + 1;
          uVar10 = uVar9 & uVar7;
          if ((int)uVar9 < 1) {
            uVar10 = -(-uVar9 & uVar7);
          }
          if (uVar10 == *puVar12) goto LAB_000295b4;
          unaff_r8[*puVar17] = iVar8;
          *puVar17 = uVar10;
          FUN_0004ca24(iVar1);
          break;
        }
        iVar2 = *piVar5;
        iVar13 = *(int *)(DAT_00029c00 + 0x291d8);
        unaff_r8 = (int *)0x0;
        puVar4[10] = iVar8;
        *puVar4 = 0xffffffff;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = iVar13 + 4;
        puVar4[6] = 0;
        puVar4[5] = 0;
        puVar4[0xe] = iVar2;
        iVar8 = DAT_00029c34;
        if (iVar2 == 0) {
          *piVar5 = (int)puVar4;
          piVar11 = (int *)(iVar8 + 0x295d4);
          *piVar11 = *piVar11 + 1;
          FUN_00026004();
          if (*(int *)(DAT_00029c38 + 0x295f0) <= *piVar11) break;
          goto LAB_00029160;
        }
        iVar8 = *piVar11;
        *(undefined4 **)(iVar2 + 0x34) = puVar4;
        *piVar5 = (int)puVar4;
        *piVar11 = iVar8 + 1;
        FUN_00026004();
      } while (*piVar11 < *(int *)(DAT_00029c04 + 0x29244));
    }
    iVar1 = FUN_00043c78(*(undefined4 *)(DAT_00029c08 + 0x2925c),puVar19,0x100,0x14);
    if (0 < iVar1) {
      piVar11 = (int *)(DAT_00029c0c + 0x29284);
      piVar5 = (int *)(DAT_00029c10 + 0x29290);
      iVar8 = 1;
      do {
        piVar14 = (int *)auStack_1038[iVar8 * 4 + 2];
        if ((piVar14 != (int *)0x0) && (piVar14[9] == 0)) {
          if ((auStack_1038[iVar8 * 4] & 4) == 0) {
            if ((auStack_1038[iVar8 * 4] & 0x19) != 0) {
LAB_00029604:
              iVar2 = FUN_00047dac(*piVar14,local_1428,0x400,0x4000);
              iVar13 = DAT_00029c3c;
              if (0 < iVar2) {
                iVar16 = piVar14[8];
                iVar3 = 0x3ff - iVar16;
                if (iVar3 < iVar2) {
                  if (DAT_00029c3c < iVar16) {
                    piVar15 = (int *)FUN_0004a668(piVar14 + 0xf,
                                                  (int)(piVar14 + 0xf) + (iVar16 - DAT_00029c3c));
                    iVar16 = DAT_00029c5c;
                    piVar14[8] = iVar13;
                    if (iVar16 <= iVar2) {
                      iVar2 = iVar16;
                    }
                    *(undefined1 *)((int)piVar14 + 0x191) = 0;
                    goto LAB_0002984c;
                  }
                  if (iVar3 <= iVar2) {
                    iVar2 = iVar3;
                  }
                  if (0 < iVar2) goto LAB_00029848;
                }
                else {
LAB_00029848:
                  piVar15 = piVar14 + 0xf;
                  iVar13 = iVar16;
LAB_0002984c:
                  FUN_0004a23c((int)piVar15 + iVar13,local_1428,iVar2);
                  iVar13 = piVar14[8];
                  piVar14[8] = iVar2 + iVar13;
                  *(undefined1 *)((int)piVar14 + iVar2 + iVar13 + 0x3c) = 0;
                }
                FUN_0004d344(1,local_1438);
                iVar13 = local_1438[0] * 1000;
                iVar2 = FUN_000422b4(local_1430,(int)local_1430 >> 0x1f,DAT_00029bc0,0);
                piVar14[0xc] = iVar13 + iVar2 + 0xfa;
                if (piVar14[1] == 7) goto switchD_000296a8_default;
                switch(piVar14[1]) {
                case 2:
                  iVar13 = 6;
                  local_1474 = (int *)(DAT_00029c40 + 0x296e0);
                  iVar2 = 8;
                  break;
                case 3:
                  iVar13 = 4;
                  local_1474 = (int *)(DAT_00029c58 + 0x297b0);
                  iVar2 = 4;
                  break;
                case 4:
                  iVar13 = 1;
                  local_1474 = (int *)(DAT_00029c54 + 0x2979c);
                  iVar2 = 9;
                  break;
                case 5:
                  iVar2 = 7;
                  local_1474 = (int *)(DAT_00029c50 + 0x29788);
                  iVar13 = iVar2;
                  break;
                case 6:
                  local_1474 = (int *)(DAT_00029c4c + 0x29774);
                  iVar2 = 3;
                  iVar13 = 1;
                  break;
                case 7:
                  goto switchD_000296a8_default;
                case 8:
                  local_1474 = (int *)(DAT_00029c48 + 0x29760);
                  iVar2 = 1;
                  iVar13 = 0xe;
                  break;
                case 9:
                  local_1474 = (int *)(DAT_00029c44 + 0x2974c);
                  iVar2 = 1;
                  iVar13 = 10;
                  break;
                default:
                  goto switchD_000296a8_default;
                }
                unaff_r8 = (int *)piVar14[8];
                piVar15 = local_1474 + iVar2 + -1;
                do {
                  if (iVar13 != 0 && iVar13 <= (int)unaff_r8) {
                    iVar16 = *local_1474;
                    iVar2 = 0;
                    do {
                      iVar3 = 0;
                      pbVar18 = (byte *)(iVar16 + -1);
                      puVar20 = (undefined1 *)((int)piVar14 + iVar2 + 0x3c);
                      do {
                        uVar7 = FUN_00043554(*puVar20);
                        pbVar18 = pbVar18 + 1;
                        if (uVar7 != *pbVar18) break;
                        iVar3 = iVar3 + 1;
                        puVar20 = puVar20 + 1;
                      } while (iVar3 < iVar13);
                      if (iVar13 == iVar3) {
                        FUN_00027404(piVar14,1);
                        goto switchD_000296a8_default;
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar2 + iVar13 <= (int)unaff_r8);
                  }
                  if (local_1474 == piVar15) goto switchD_000296a8_default;
                  local_1474 = local_1474 + 1;
                  iVar13 = FUN_0004ac70(*local_1474);
                } while( true );
              }
              if ((iVar2 == 0) || (piVar15 = (int *)FUN_00043914(), *piVar15 != 0xb)) {
                if (2 < piVar14[1] - 7U) {
                  piVar14[7] = 0;
                  piVar14[6] = 0;
                  piVar14[5] = 0;
                  if ((piVar14[3] < piVar14[4]) &&
                     (piVar14[2] + 1 < *(int *)(DAT_00029c84 + 0x29afc))) {
                    piVar14[2] = piVar14[2] + 1;
                    FUN_00026004(piVar14);
                    goto LAB_00029b14;
                  }
                }
                iVar13 = 1;
                piVar14[9] = 1;
              }
              else {
LAB_00029b14:
                iVar13 = piVar14[9];
              }
              goto LAB_000293b4;
            }
          }
          else {
            local_1450[0] = 0;
            local_1450[1] = 4;
            if (piVar14[1] == 1) {
              iVar13 = FUN_000465d4(*piVar14,1,4,local_1450,local_1450 + 1);
              if ((iVar13 < 0) || (local_1450[0] != 0)) {
                piVar14[9] = 1;
              }
              else {
                local_1438[1] = 0;
                local_142c = 0;
                local_1438[0] = 1;
                local_1430 = piVar14;
                FUN_00043bec(*(undefined4 *)(DAT_00029c14 + 0x29358),3,*piVar14,local_1438);
                piVar14[1] = 2;
                piVar14[8] = 0;
                *(undefined1 *)(piVar14 + 0xf) = 0;
                FUN_0004d344(1,local_1428);
                iVar13 = local_1428[0] * 1000;
                iVar2 = FUN_000422b4(local_1420,local_1420 >> 0x1f,DAT_00029bc0,0);
                piVar14[0xc] = 0;
                piVar14[0xb] = iVar13 + iVar2 + 3000;
                iVar13 = piVar14[9];
LAB_000293b4:
                if (iVar13 == 0) goto joined_r0x000292b4;
              }
              iVar13 = *piVar14;
              if (-1 < iVar13) {
                if (-1 < *(int *)(DAT_00029c18 + 0x293d4)) {
                  FUN_00043bec(*(int *)(DAT_00029c18 + 0x293d4),2,iVar13,0);
                  iVar13 = *piVar14;
                }
                FUN_0004d484(iVar13);
                *piVar14 = -1;
              }
              iVar13 = piVar14[0xe];
              if (piVar14[0xd] == 0) {
                *piVar5 = iVar13;
              }
              else {
                *(int *)(piVar14[0xd] + 0x38) = iVar13;
              }
              if (iVar13 != 0) {
                *(int *)(iVar13 + 0x34) = piVar14[0xd];
              }
              *piVar11 = *piVar11 + -1;
              thunk_FUN_00044738(piVar14);
            }
          }
        }
joined_r0x000292b4:
        if (iVar1 == iVar8) break;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    FUN_0004d344(1,local_1428);
    iVar1 = local_1428[0];
    iVar8 = FUN_000422b4(local_1420,local_1420 >> 0x1f,DAT_00029bc0,0);
    if (*(int *)(DAT_00029c1c + 0x29490) < 0x4001) {
      iVar13 = 0x14;
    }
    else {
      iVar13 = 0x28;
    }
    iVar8 = iVar1 * 1000 + iVar8;
    if ((iVar13 <= iVar8 - local_1460) &&
       (local_1460 = iVar8, *(int **)(DAT_00029c20 + 0x294bc) != (int *)0x0)) {
      piVar5 = (int *)(DAT_00029c24 + 0x294d4);
      piVar14 = (int *)(DAT_00029c28 + 0x294d8);
      unaff_r8 = (int *)(DAT_00029c2c + 0x294dc);
      piVar11 = *(int **)(DAT_00029c20 + 0x294bc);
      do {
        while( true ) {
          piVar15 = (int *)piVar11[0xe];
          if (piVar11[1] != 1) break;
          if (iVar8 < piVar11[0xb]) goto LAB_000294fc;
          piVar11[9] = 1;
LAB_00029534:
          iVar1 = *piVar11;
          if (-1 < iVar1) {
            if (-1 < *unaff_r8) {
              FUN_00043bec(*unaff_r8,2,iVar1,0);
              iVar1 = *piVar11;
            }
            FUN_0004d484(iVar1);
            *piVar11 = -1;
          }
          iVar1 = piVar11[0xe];
          if (piVar11[0xd] == 0) {
            *piVar14 = iVar1;
          }
          else {
            *(int *)(piVar11[0xd] + 0x38) = iVar1;
          }
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x34) = piVar11[0xd];
          }
          *piVar5 = *piVar5 + -1;
          thunk_FUN_00044738(piVar11);
          piVar11 = piVar15;
          if (piVar15 == (int *)0x0) goto LAB_00029074;
        }
        if (((piVar11[1] == 7) && (piVar11[0xc] <= iVar8)) || (piVar11[0xb] <= iVar8)) {
          FUN_00027404(piVar11,0);
        }
LAB_000294fc:
        if (piVar11[9] != 0) goto LAB_00029534;
        piVar11 = piVar15;
      } while (piVar15 != (int *)0x0);
    }
  } while( true );
switchD_000296a8_default:
  iVar13 = piVar14[9];
  if (iVar13 != 0) goto LAB_000293b4;
  goto LAB_00029604;
}

// Function: FUN_00029da8 @ 00029da8

void FUN_00029da8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 uStack_24;
  
  uVar3 = FUN_0004d524();
  iVar9 = *(int *)(DAT_0002a1c8 + 0x29dc4);
  *(undefined4 *)(DAT_0002a1cc + 0x29dcc) = uVar3;
  if (iVar9 == 0) {
    FUN_0004a920(DAT_0002a224 + 0x2a064,0,0x2000);
    iVar2 = DAT_0002a240;
    iVar1 = DAT_0002a23c;
    iVar13 = DAT_0002a238;
    iVar4 = DAT_0002a234;
    iVar9 = DAT_0002a230;
    puVar12 = (undefined4 *)(DAT_0002a22c + 0x2a07c);
    *(undefined4 *)(DAT_0002a228 + 0x2a078) = 0;
    *puVar12 = 0;
    iVar7 = -0x1000000;
    iVar10 = DAT_0002a244 + 0x2a0b8;
    piVar6 = (int *)(iVar9 + 0x2a0a8);
    do {
      while (iVar7 != -0x1000000) {
        if (iVar7 == -0x10000) {
          uVar8 = piVar6[-3];
          *(byte *)(iVar10 + (uVar8 >> 0x13)) =
               *(byte *)(iVar10 + (uVar8 >> 0x13)) | (byte)(1 << (uVar8 >> 0x10 & 7));
        }
        else {
          iVar9 = *(int *)(iVar4 + 0x2a0a0);
          if (iVar9 < 0x100) {
            iVar7 = piVar6[-3];
            iVar5 = piVar6[-2];
            piVar11 = (int *)(iVar1 + 0x2a0b4 + iVar9 * 8);
            *(int *)(iVar4 + 0x2a0a0) = iVar9 + 1;
            *piVar11 = iVar7;
            piVar11[1] = iVar5;
          }
          else {
            *(undefined4 *)(iVar13 + 0x2a0ac) = 1;
          }
        }
        iVar7 = *piVar6;
        piVar6 = piVar6 + 2;
        if (iVar7 == 0) goto LAB_0002a110;
      }
      *(undefined1 *)(iVar2 + 0x2a0bc + ((uint)piVar6[-3] >> 0x18)) = 1;
      iVar7 = *piVar6;
      piVar6 = piVar6 + 2;
    } while (iVar7 != 0);
LAB_0002a110:
    *(undefined4 *)(DAT_0002a248 + 0x2a120) = 1;
  }
  iVar9 = FUN_00043370(0x54);
  if (iVar9 < 1) {
    iVar9 = 1;
  }
  iVar4 = iVar9 + -1;
  iVar9 = (int)(longlong)((double)(longlong)iVar9 * dRam0002a1c0);
  if (iVar4 < iVar9) goto LAB_0002a010;
  *(int *)(DAT_0002a1d0 + 0x29e14) = iVar9;
  while( true ) {
    piVar6 = (int *)(DAT_0002a1d4 + 0x29e20);
    if (*piVar6 < 1) {
      *piVar6 = 1;
    }
    else if (8 < *piVar6) {
      *piVar6 = 8;
    }
    iVar9 = FUN_00045ad0(7,&local_30);
    if (iVar9 == 0) {
      local_30 = local_28;
      uStack_2c = uStack_24;
      FUN_00045f1c(7,&local_30);
    }
    iVar9 = FUN_00043d64(1,0x100000);
    bVar15 = iVar9 == 0;
    bVar14 = true;
    *(int *)(DAT_0002a1d8 + 0x29e6c) = iVar9;
    if (bVar15) break;
    *(undefined4 *)(DAT_0002a1dc + 0x29e84) = 1;
    FUN_00025bc0();
    piVar6 = (int *)(DAT_0002a1e4 + 0x29ea0);
    iVar9 = DAT_0002a1e0 + 0x29e9c;
    *piVar6 = 0;
    iVar9 = FUN_000469c0(2,iVar9,&local_30);
    if (((iVar9 == 1) && (local_30 != 0)) && (iVar9 = *piVar6, iVar9 < 4)) {
      *piVar6 = iVar9 + 1;
      uVar3 = FUN_00047d74();
      *(undefined4 *)(DAT_0002a24c + 0x2a170 + iVar9 * 4) = uVar3;
    }
    iVar9 = FUN_00030650();
    if (iVar9 != 0) {
      iVar9 = *(int *)(DAT_0002a21c + 0x2a02c);
      if (iVar9 < 4) {
        *(int *)(DAT_0002a21c + 0x2a02c) = iVar9 + 1;
        uVar3 = FUN_00047d74();
        *(undefined4 *)(DAT_0002a220 + 0x2a04c + iVar9 * 4) = uVar3;
      }
    }
    FUN_0004b76c(&local_30);
    FUN_0004b7b8(&local_30,0x40000);
    piVar6 = (int *)(DAT_0002a1e8 + 0x29ef0);
    FUN_0004bd28(&local_38,&local_30,DAT_0002a1ec + 0x29eec,0);
    if (0 < *piVar6) {
      iVar4 = DAT_0002a1f4 + 0x29f1c;
      piVar11 = (int *)(DAT_0002a1f0 + 0x29f14);
      iVar9 = 0;
      iVar13 = DAT_0002a1f8 + 0x29f28;
      do {
        piVar11 = piVar11 + 1;
        *piVar11 = iVar9;
        FUN_0004bd28(iVar4,&local_30,iVar13,piVar11);
        iVar9 = iVar9 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar9 < *piVar6);
    }
    if (*(int *)(DAT_0002a1fc + 0x29f5c) != 0) {
      FUN_0004bd28(&local_34,&local_30,DAT_0002a250 + 0x2a1ac,0);
    }
    piVar6 = (int *)(DAT_0002a200 + 0x29f74);
    FUN_0004b764(&local_30);
    if (0 < *piVar6) {
      iVar9 = 0;
      puVar12 = (undefined4 *)(DAT_0002a204 + 0x29f8c);
      do {
        puVar12 = puVar12 + 1;
        FUN_0004c3fc(*puVar12,0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *piVar6);
    }
    if (*(int *)(DAT_0002a208 + 0x29fb8) != 0) {
      FUN_0004c3fc(local_34,0);
    }
    piVar6 = (int *)(DAT_0002a210 + 0x29fdc);
    *(undefined4 *)(DAT_0002a20c + 0x29fd4) = 0;
    FUN_0004c3fc(local_38);
    FUN_00029c88();
    if (-1 < *piVar6) {
      FUN_0004d484();
      *piVar6 = -1;
    }
    thunk_FUN_00044738(*(undefined4 *)(DAT_0002a214 + 0x2a008));
    iVar4 = FUN_0004d47c(0);
LAB_0002a010:
    *(int *)(DAT_0002a218 + 0x2a01c) = iVar4;
  }
  FUN_0004d47c(1);
  if (bVar14 && !bVar15) {
    if (!bVar14) {
      software_interrupt(0xe99999);
    }
    halt_baddata();
  }
  return;
}

// Function: FUN_0002a254 @ 0002a254

void FUN_0002a254(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int extraout_r12;
  uint extraout_r12_00;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  
  piVar4 = (int *)(iRam0002a318 + 0x2a26c);
  iVar3 = *piVar4;
  *(undefined4 *)(iRam0002a31c + 0x2a278) = 0;
  if (0 < iVar3) {
    iVar3 = FUN_0004d524();
    if (iVar3 != *piVar4) {
      FUN_00048f74(*piVar4,9);
      FUN_00048d38(*piVar4,0,0);
      *piVar4 = 0;
    }
  }
  iVar3 = iRam0002a320;
  puVar5 = (undefined4 *)(iRam0002a320 + 0x2a29c);
  uVar1 = FUN_0004a920(iRam0002a320 + 0x2a2a0,0,0x28);
  *puVar5 = param_1;
  FUN_0002fee4(uVar1,param_2,0x20);
  *(uint *)(iVar3 + 0x2a2c0) = param_3;
  *(undefined4 *)(iVar3 + 0x2a2c4) = param_4;
  iVar3 = FUN_00048bb0();
  bVar8 = iVar3 == 0;
  if (iVar3 < 0) {
    return;
  }
  if (!bVar8) {
    *(int *)(iRam0002a324 + 0x2a2dc) = iVar3;
    return;
  }
  uVar7 = 0x2a318;
  uVar9 = FUN_00029da8();
  uVar2 = (uint)((ulonglong)uVar9 >> 0x20);
  if (!bVar8) {
    if (bVar8) {
      uVar7 = param_3 ^ (int)puVar5 >> 0xf;
    }
    FUN_00025a54(unaff_r4);
    if (*(int *)(iRam0002a40c + 0x2a350) == 0) {
      return;
    }
    piVar4 = (int *)(iRam0002a414 + 0x2a36c);
    *(undefined4 *)(iRam0002a410 + 0x2a368) = 1;
    if (0 < *piVar4) {
      iVar3 = FUN_0004d524();
      if (iVar3 != *piVar4) {
        FUN_00048f74(*piVar4,9);
        FUN_00048d38(*piVar4,0);
        *piVar4 = 0;
      }
    }
    iVar3 = iRam0002a418;
    puVar6 = (undefined4 *)(iRam0002a418 + 0x2a38c);
    uVar1 = FUN_0004a920(iRam0002a418 + 0x2a390,0,0x28,iRam0002a418 + 0x2a390,puVar5,param_4,param_3
                         ,param_2,param_1,uVar7);
    *puVar6 = (int)uVar9;
    FUN_0002fee4(uVar1,uVar2,0x20);
    *(undefined4 *)(iVar3 + 0x2a3b0) = extraout_r2;
    *(undefined4 *)(iVar3 + 0x2a3b4) = extraout_r3;
    iVar3 = FUN_00048bb0();
    bVar8 = iVar3 == 0;
    if (-1 < iVar3) {
      if (!bVar8) {
        *(int *)(DAT_0002a41c + 0x2a3cc) = iVar3;
        return;
      }
      iVar3 = FUN_00029da8();
      if (!bVar8) {
        halt_baddata();
      }
      (*(code *)(uVar2 ^ (int)extraout_r12_00 >>
                         ((uVar2 ^ iVar3 << (extraout_r12_00 & 0xff)) & 0xff)))();
      return;
    }
    return;
  }
  (*(code *)(param_3 ^ extraout_r12 >> 0x1e))();
  return;
}

// Function: FUN_0002a328 @ 0002a328

void FUN_0002a328(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint extraout_r12;
  bool bVar5;
  
  FUN_00025a54(param_5);
  if (*(int *)(iRam0002a40c + 0x2a350) == 0) {
    return;
  }
  piVar3 = (int *)(iRam0002a414 + 0x2a36c);
  *(undefined4 *)(iRam0002a410 + 0x2a368) = 1;
  if (0 < *piVar3) {
    iVar2 = FUN_0004d524();
    if (iVar2 != *piVar3) {
      FUN_00048f74(*piVar3,9);
      FUN_00048d38(*piVar3,0);
      *piVar3 = 0;
    }
  }
  iVar2 = iRam0002a418;
  puVar4 = (undefined4 *)(iRam0002a418 + 0x2a38c);
  uVar1 = FUN_0004a920(iRam0002a418 + 0x2a390,0,0x28);
  *puVar4 = param_1;
  FUN_0002fee4(uVar1,param_2,0x20);
  *(undefined4 *)(iVar2 + 0x2a3b0) = param_3;
  *(undefined4 *)(iVar2 + 0x2a3b4) = param_4;
  iVar2 = FUN_00048bb0();
  bVar5 = iVar2 == 0;
  if (iVar2 < 0) {
    return;
  }
  if (!bVar5) {
    *(int *)(DAT_0002a41c + 0x2a3cc) = iVar2;
    return;
  }
  iVar2 = FUN_00029da8();
  if (!bVar5) {
    halt_baddata();
  }
  (*(code *)(param_2 ^ (int)extraout_r12 >> ((param_2 ^ iVar2 << (extraout_r12 & 0xff)) & 0xff)))();
  return;
}

// Function: FUN_0002fe18 @ 0002fe18

void FUN_0002fe18(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002e204(param_1,0x17,param_2,param_3);
  return;
}

// Function: FUN_0002fe28 @ 0002fe28

void FUN_0002fe28(void)

{
  FUN_0002e7b0();
  return;
}

// Function: FUN_0002fe4c @ 0002fe4c

void FUN_0002fe4c(void)

{
  FUN_0002e7b0();
  return;
}

// Function: FUN_0002fe78 @ 0002fe78

bool FUN_0002fe78(int param_1)

{
  return param_1 - 0x30U < 10;
}

// Function: FUN_0003063c @ 0003063c

void FUN_0003063c(undefined4 param_1)

{
  *(undefined4 *)(DAT_0003064c + 0x30648) = param_1;
  return;
}

// Function: FUN_000373d0 @ 000373d0

void FUN_000373d0(void)

{
  *(undefined4 *)(DAT_000373e4 + 0x373e0) = 1;
  return;
}

// Function: FUN_000373e8 @ 000373e8

undefined4 FUN_000373e8(void)

{
  return *(undefined4 *)(DAT_000373fc + 0x373f8);
}

// Function: FUN_00037400 @ 00037400

undefined4 FUN_00037400(void)

{
  return *(undefined4 *)(DAT_00037414 + 0x37410);
}

// Function: FUN_00037418 @ 00037418

undefined4 FUN_00037418(void)

{
  return *(undefined4 *)((int)&DAT_00037424 + DAT_00037424);
}

// Function: FUN_000375f4 @ 000375f4

void FUN_000375f4(int param_1,undefined4 param_2)

{
  bool bVar1;
  byte *pbVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int extraout_r1;
  int extraout_r1_00;
  int iVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  int local_980;
  uint local_97c;
  uint local_970;
  int *local_96c;
  uint local_968;
  int local_964;
  int local_960;
  int local_95c;
  uint local_93c;
  int local_934;
  uint local_930;
  uint local_91c [8];
  uint *local_8fc;
  uint local_8f8;
  uint local_8f4;
  undefined4 local_8f0;
  undefined4 local_8ec;
  uint local_8e8;
  uint local_8e4;
  uint local_8e0;
  int local_8dc;
  uint local_8d8 [554];
  uint uStack_30;
  
  puVar23 = local_8d8 + 0x20;
  FUN_0004a920(puVar23,0,DAT_00038480);
  FUN_0004a920(param_1,0,DAT_00038484);
  local_8d8[0x14] = 0;
  local_8d8[0x15] = 0xffffffff;
  local_8d8[0x18] = 0;
  local_8d8[0x19] = 0xffffffff;
  local_8d8[0x1c] = 0;
  local_8d8[0x1d] = 0xffffffff;
  local_8d8[0] = 0;
  local_8d8[1] = 0xffffffff;
  local_8d8[4] = 0;
  local_8d8[5] = 0xffffffff;
  local_8d8[8] = 0;
  local_8d8[9] = 0xffffffff;
  local_8d8[0xc] = 0;
  local_8d8[0xd] = 0xffffffff;
  local_8d8[0x10] = 0;
  local_8d8[0x11] = 0xffffffff;
  local_8d8[0x16] = 0xffffffff;
  local_8d8[0x17] = 0;
  local_8d8[0x1a] = 0xffffffff;
  local_8d8[0x1b] = 0;
  local_8d8[0x1e] = 0xffffffff;
  local_8d8[0x1f] = 0;
  local_8d8[2] = 0xffffffff;
  local_8d8[3] = 0;
  local_8d8[6] = 0xffffffff;
  local_8d8[7] = 0;
  local_8d8[10] = 0xffffffff;
  local_8d8[0xb] = 0;
  local_8d8[0xe] = 0xffffffff;
  local_8d8[0xf] = 0;
  local_8d8[0x12] = 0xffffffff;
  local_8d8[0x13] = 0;
  uVar19 = 0;
  local_934 = 0;
  local_93c = 0;
  local_95c = 0;
  local_930 = 0;
  local_968 = 0;
  local_97c = 0;
  local_960 = 0;
  local_964 = 0;
  FUN_0004a920(&local_8f8,0,0x20);
  local_970 = 0;
  local_8fc = (uint *)(DAT_00038488 + 0x37b7c);
  iVar11 = DAT_0003848c + 0x37b40;
  puVar12 = (uint *)(DAT_00038490 + 0x37ba8);
  uVar13 = 0xffffffff;
LAB_0003771c:
  puVar18 = local_8fc;
  local_934 = local_934 + 1;
  if (uVar13 - 0xb < 2) {
    iVar10 = 3;
    local_96c = (int *)(DAT_00039e30 + 0x39b6c);
LAB_00037778:
    iVar14 = DAT_00038498 + 0x37884;
    iVar8 = DAT_0003849c + 0x37794;
    local_980 = 0;
    bVar1 = false;
LAB_000377a0:
    if ((int)uVar19 < (int)puVar18[0x10]) goto LAB_00037834;
    if (!bVar1 && local_95c < 0x200) {
      switch(*(undefined4 *)(*local_96c + local_980 * 4)) {
      case 3:
        if (local_980 + 1 == iVar10) {
          uVar19 = FUN_00032be8(param_2);
          iVar9 = DAT_000384b0 + 0x37bac +
                  *(int *)(DAT_000384ac + 0x37b94 + (uVar19 & 3) * 4) * 0x54;
        }
        else {
          uVar19 = FUN_00032be8(param_2);
          iVar9 = DAT_00039e28 + 0x39a1c + (uVar19 & 1) * 0x54;
        }
        break;
      case 4:
        iVar9 = iVar14;
        if (local_980 + 1 == iVar10 || local_96c[2] != 4) {
          uVar19 = FUN_00032be8(param_2,0,iVar10);
          if ((uVar19 & 1) == 0) {
            iVar10 = 0x150;
          }
          else {
            iVar10 = 0xa8;
          }
          FUN_00037428(&local_8fc,DAT_000384a8 + 0x37b54 + iVar10,param_2);
          uVar19 = 0;
          puVar18 = local_8fc;
          goto LAB_00037834;
        }
        break;
      case 5:
      default:
switchD_000377f0_default:
        uVar19 = 0;
        goto LAB_00037834;
      case 6:
        goto switchD_000377f0_default;
      case 7:
        uVar19 = FUN_00032be8(param_2);
        iVar9 = DAT_000384a4 + 0x37b00 + (6 - (uVar19 & 1)) * 0x54;
        break;
      case 8:
        uVar19 = FUN_00032be8(param_2);
        iVar9 = DAT_000384a0 + 0x37ad4 + (8 - (uVar19 & 1)) * 0x54;
        break;
      case 9:
        uVar19 = FUN_00032be8(param_2);
        iVar9 = iVar8 + (10 - (uVar19 & 1)) * 0x54;
        break;
      case 10:
        iVar9 = iVar11;
      }
      uVar19 = 0;
      FUN_00037428(&local_8fc,iVar9,param_2);
      puVar18 = local_8fc;
LAB_00037834:
      uVar13 = local_97c;
      if ((puVar18[uVar19 * 5 + 5] != 0) && ((int)local_97c < (int)local_968)) {
        uVar13 = local_968;
      }
      uVar24 = puVar18[uVar19 * 5 + 3];
      uVar26 = puVar18[uVar19 * 5 + 4];
      uVar17 = uVar13;
      if (uVar24 == 0) {
        if (uVar26 != 0) {
LAB_00037888:
          if ((int)uVar13 < 0xae) {
            uVar21 = uVar24 & 1;
            uVar20 = uVar26 & 1;
            puVar6 = puVar23 + uVar13 * 3;
LAB_000378b4:
            do {
              uVar17 = uVar13;
              if ((uVar24 & 4) == 0) {
                if ((uVar24 & 2) == 0) {
                  if (uVar21 != 0) {
                    iVar10 = 0;
                    do {
                      puVar4 = puVar6 + iVar10;
                      iVar10 = iVar10 + 3;
                      if (*puVar4 == 0) goto LAB_000378f4;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 != 0xae);
                  }
                }
                else {
                  puVar4 = puVar6;
                  if (uVar21 == 0) {
                    do {
                      puVar3 = puVar4 + 1;
                      puVar4 = puVar4 + 3;
                      if (*puVar3 == 0) goto LAB_000378f4;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 != 0xae);
                  }
                  else {
                    do {
                      if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)
                         ) goto LAB_000378f4;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 != 0xae);
                  }
                }
              }
              else if ((uVar24 & 2) == 0) {
                puVar4 = puVar6;
                if (uVar21 == 0) {
                  do {
                    puVar3 = puVar4 + 2;
                    puVar4 = puVar4 + 3;
                    if (*puVar3 == 0) goto LAB_000378f4;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
                else {
                  do {
                    if ((puVar4[2] == 0) || (uVar15 = *puVar4, puVar4 = puVar4 + 3, uVar15 == 0))
                    goto LAB_000378f4;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
              }
              else {
                puVar4 = puVar6;
                if (uVar21 == 0) {
                  do {
                    if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)
                       ) goto LAB_000378f4;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
                else {
                  do {
                    if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                       (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_000378f4;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
              }
              uVar17 = 0xffffffff;
LAB_000378f4:
              uVar15 = uVar13;
              if ((uVar26 & 4) == 0) {
                if ((uVar26 & 2) == 0) {
                  if (uVar20 != 0) {
                    iVar10 = 0;
                    do {
                      puVar4 = puVar6 + iVar10;
                      iVar10 = iVar10 + 3;
                      if (*puVar4 == 0) goto LAB_00037be0;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 != 0xae);
                  }
                }
                else {
                  puVar4 = puVar6;
                  if (uVar20 == 0) {
                    do {
                      puVar3 = puVar4 + 1;
                      puVar4 = puVar4 + 3;
                      if (*puVar3 == 0) goto LAB_00037be0;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 != 0xae);
                    goto joined_r0x00037db0;
                  }
                  do {
                    if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                    goto LAB_00037be0;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
                goto joined_r0x00038184;
              }
              if ((uVar26 & 2) == 0) {
                puVar4 = puVar6;
                if (uVar20 == 0) {
                  do {
                    puVar3 = puVar4 + 2;
                    puVar4 = puVar4 + 3;
                    if (*puVar3 == 0) goto LAB_00037be0;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
                else {
                  do {
                    if ((puVar4[2] == 0) || (uVar25 = *puVar4, puVar4 = puVar4 + 3, uVar25 == 0))
                    goto LAB_00037be0;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
              }
              else {
                puVar4 = puVar6;
                if (uVar20 != 0) {
                  do {
                    if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                       (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_00037be0;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                  goto joined_r0x00038184;
                }
                do {
                  if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                  goto LAB_00037be0;
                  uVar15 = uVar15 + 1;
                } while (uVar15 != 0xae);
              }
joined_r0x00037db0:
              puVar6 = puVar6 + 3;
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0xae);
          }
          goto LAB_00037940;
        }
      }
      else {
        if (uVar26 != 0) goto LAB_00037888;
        if (0xad < (int)uVar13) goto LAB_00037940;
        uVar26 = uVar24 & 1;
        if ((uVar24 & 4) == 0) {
          if ((uVar24 & 2) == 0) {
            if (uVar26 == 0) goto LAB_00037940;
            iVar10 = 0;
            while (iVar9 = uVar13 * 3 + iVar10, iVar10 = iVar10 + 3, puVar23[iVar9] != 0) {
              uVar17 = uVar17 + 1;
              if (uVar17 == 0xae) goto LAB_00037940;
            }
          }
          else {
            puVar6 = puVar23 + uVar13 * 3;
            if (uVar26 == 0) {
              while (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, uVar17 = uVar13, *puVar4 != 0) {
                uVar13 = uVar13 + 1;
                if (uVar13 == 0xae) goto LAB_00037940;
              }
            }
            else {
              while ((uVar17 = uVar13, *puVar6 != 0 &&
                     (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
                uVar13 = uVar13 + 1;
                if (uVar13 == 0xae) goto LAB_00037940;
              }
            }
          }
        }
        else if ((uVar24 & 2) == 0) {
          puVar6 = puVar23 + uVar13 * 3;
          if (uVar26 == 0) {
            while (puVar4 = puVar6 + 2, puVar6 = puVar6 + 3, uVar17 = uVar13, *puVar4 != 0) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_00037940;
            }
          }
          else {
            while ((uVar17 = uVar13, puVar6[2] != 0 &&
                   (uVar24 = *puVar6, puVar6 = puVar6 + 3, uVar24 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_00037940;
            }
          }
        }
        else {
          puVar6 = puVar23 + uVar13 * 3;
          if (uVar26 == 0) {
            while ((uVar17 = uVar13, puVar6[2] != 0 &&
                   (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_00037940;
            }
          }
          else {
            while (((uVar17 = uVar13, puVar6[2] != 0 && (*puVar6 != 0)) &&
                   (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_00037940;
            }
          }
        }
      }
      if (-1 < (int)uVar17) {
        uVar13 = puVar18[0x14];
        goto joined_r0x00037bf4;
      }
      goto LAB_00037940;
    }
    bVar1 = !bVar1;
    goto LAB_00039928;
  }
  if ((int)local_93c < local_934) {
    iVar10 = 4;
    local_96c = (int *)(DAT_00039e2c + 0x39b58);
    goto LAB_00037778;
  }
  if (uVar13 == 0xd) {
    uVar13 = FUN_00032be8(param_2);
    if ((uVar13 & 1) == 0) {
      iVar10 = 3;
      local_96c = (int *)(DAT_00039e3c + 0x39ce0);
    }
    else {
      iVar10 = 3;
      local_96c = (int *)(DAT_00039e38 + 0x39cc0);
    }
    goto LAB_00037778;
  }
  uVar13 = FUN_00032be8(param_2);
  local_96c = *(int **)(DAT_00038494 + 0x37764 + (uVar13 & 3) * 4);
  iVar10 = local_96c[1];
  if (0 < iVar10) goto LAB_00037778;
  bVar1 = true;
  goto LAB_00039928;
LAB_00037be0:
  bVar28 = uVar17 == 0;
  if (-1 < (int)uVar17) {
    bVar28 = uVar17 == uVar15;
  }
  if (bVar28) goto code_r0x00037bec;
joined_r0x00038184:
  puVar6 = puVar6 + 3;
  uVar13 = uVar13 + 1;
  if (uVar13 == 0xae) goto LAB_00037940;
  goto LAB_000378b4;
code_r0x00037bec:
  uVar13 = puVar18[0x14];
joined_r0x00037bf4:
  uVar24 = uVar17;
  uVar26 = local_97c;
  if (uVar13 == uVar19) {
    if ((int)local_8d8[0] <= (int)uVar17) {
      local_91c[0] = 0;
      uVar13 = 2;
    }
    else {
      uVar13 = 1;
    }
    uVar20 = (uint)((int)local_8d8[0] <= (int)uVar17);
    if ((int)local_8d8[4] <= (int)uVar17) {
      local_91c[uVar20] = 1;
      uVar20 = uVar13;
    }
    uVar13 = uVar20;
    if ((int)local_8d8[8] <= (int)uVar17) {
      uVar13 = uVar20 + 1;
      local_91c[uVar20] = 2;
    }
    uVar20 = uVar13;
    if ((int)local_8d8[0xc] <= (int)uVar17) {
      uVar20 = uVar13 + 1;
      local_91c[uVar13] = 3;
    }
    uVar13 = uVar20;
    if ((int)local_8d8[0x10] <= (int)uVar17) {
      uVar13 = uVar20 + 1;
      local_91c[uVar20] = 4;
    }
    uVar20 = uVar13;
    if ((int)local_8d8[0x14] <= (int)uVar17) {
      uVar20 = uVar13 + 1;
      local_91c[uVar13] = 5;
    }
    uVar13 = uVar20;
    if ((int)local_8d8[0x18] <= (int)uVar17) {
      uVar13 = uVar20 + 1;
      local_91c[uVar20] = 6;
    }
    if ((int)uVar17 < (int)local_8d8[0x1c]) {
      if (uVar13 == 2) goto LAB_00038fa4;
      if (uVar13 == 0) {
        uVar24 = uVar17 + 1;
        if ((int)local_8d8[0] <= (int)uVar24) {
          local_91c[0] = uVar13;
        }
        uVar26 = local_97c + 1;
        if ((int)uVar24 < (int)local_8d8[0]) {
          uVar20 = 1;
        }
        else {
          uVar13 = 1;
          uVar20 = 2;
        }
        if ((int)local_8d8[4] <= (int)uVar24) {
          local_91c[uVar13] = 1;
          uVar13 = uVar20;
        }
        uVar20 = uVar13;
        if ((int)local_8d8[8] <= (int)uVar24) {
          uVar20 = uVar13 + 1;
          local_91c[uVar13] = 2;
        }
        uVar13 = uVar20;
        if ((int)local_8d8[0xc] <= (int)uVar24) {
          uVar13 = uVar20 + 1;
          local_91c[uVar20] = 3;
        }
        uVar20 = uVar13;
        if ((int)local_8d8[0x10] <= (int)uVar24) {
          uVar20 = uVar13 + 1;
          local_91c[uVar13] = 4;
        }
        uVar21 = uVar20;
        if ((int)local_8d8[0x14] <= (int)uVar24) {
          uVar21 = uVar20 + 1;
          local_91c[uVar20] = 5;
        }
        uVar13 = uVar21;
        if ((int)local_8d8[0x18] <= (int)uVar24) {
          uVar13 = uVar21 + 1;
          local_91c[uVar21] = 6;
        }
        if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_00038f5c;
        if (uVar13 == 2) goto LAB_00038fa4;
        if (uVar13 == 0) {
          uVar24 = uVar17 + 2;
          if ((int)local_8d8[0] <= (int)uVar24) {
            local_91c[0] = uVar13;
          }
          uVar26 = local_97c + 2;
          if ((int)uVar24 < (int)local_8d8[0]) {
            uVar20 = 1;
          }
          else {
            uVar13 = 1;
            uVar20 = 2;
          }
          if ((int)local_8d8[4] <= (int)uVar24) {
            local_91c[uVar13] = 1;
            uVar13 = uVar20;
          }
          uVar20 = uVar13;
          if ((int)local_8d8[8] <= (int)uVar24) {
            uVar20 = uVar13 + 1;
            local_91c[uVar13] = 2;
          }
          uVar13 = uVar20;
          if ((int)local_8d8[0xc] <= (int)uVar24) {
            uVar13 = uVar20 + 1;
            local_91c[uVar20] = 3;
          }
          uVar20 = uVar13;
          if ((int)local_8d8[0x10] <= (int)uVar24) {
            uVar20 = uVar13 + 1;
            local_91c[uVar13] = 4;
          }
          uVar21 = uVar20;
          if ((int)local_8d8[0x14] <= (int)uVar24) {
            uVar21 = uVar20 + 1;
            local_91c[uVar20] = 5;
          }
          uVar13 = uVar21;
          if ((int)local_8d8[0x18] <= (int)uVar24) {
            uVar13 = uVar21 + 1;
            local_91c[uVar21] = 6;
          }
          if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_00038f5c;
          if (uVar13 == 2) goto LAB_00038fa4;
          if (uVar13 == 0) {
            uVar24 = uVar17 + 3;
            if ((int)local_8d8[0] <= (int)uVar24) {
              local_91c[0] = uVar13;
            }
            uVar26 = local_97c + 3;
            if ((int)uVar24 < (int)local_8d8[0]) {
              uVar17 = 1;
            }
            else {
              uVar13 = 1;
              uVar17 = 2;
            }
            if ((int)local_8d8[4] <= (int)uVar24) {
              local_91c[uVar13] = 1;
              uVar13 = uVar17;
            }
            uVar17 = uVar13;
            if ((int)local_8d8[8] <= (int)uVar24) {
              uVar17 = uVar13 + 1;
              local_91c[uVar13] = 2;
            }
            uVar13 = uVar17;
            if ((int)local_8d8[0xc] <= (int)uVar24) {
              uVar13 = uVar17 + 1;
              local_91c[uVar17] = 3;
            }
            uVar17 = uVar13;
            if ((int)local_8d8[0x10] <= (int)uVar24) {
              uVar17 = uVar13 + 1;
              local_91c[uVar13] = 4;
            }
            uVar20 = uVar17;
            if ((int)local_8d8[0x14] <= (int)uVar24) {
              uVar20 = uVar17 + 1;
              local_91c[uVar17] = 5;
            }
            uVar13 = uVar20;
            if ((int)local_8d8[0x18] <= (int)uVar24) {
              uVar13 = uVar20 + 1;
              local_91c[uVar20] = 6;
            }
            if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_00038f5c;
            if (uVar13 == 2) goto LAB_00038fa4;
            if (uVar13 == 0) {
              local_97c = local_97c + 4;
              if (0xff < (int)local_970) {
                FUN_0004a920(&local_8f8,0,0x20);
                local_8fc = (uint *)(DAT_00039e34 + 0x3a098);
                bVar1 = !bVar1;
                goto LAB_00039928;
              }
              local_970 = local_970 + 1;
              uVar19 = puVar18[0x10];
              goto LAB_00037fc8;
            }
          }
        }
      }
LAB_00038f7c:
      if (uVar13 != 1) goto LAB_00038fb4;
      puVar6 = local_91c;
    }
    else {
LAB_00038f5c:
      bVar28 = uVar13 != 1;
      local_91c[uVar13] = 7;
      uVar13 = uVar13 + 1;
      if (bVar28) goto LAB_00038f7c;
LAB_00038fa4:
      if (*puVar18 == 2) {
        if ((local_91c[0] == 5) || (uVar13 = 2, local_91c[1] == 5)) {
          local_8f8 = 5;
          local_8e4 = 5;
          goto LAB_00037bfc;
        }
      }
      else {
        uVar13 = 2;
      }
LAB_00038fb4:
      uVar5 = FUN_00032c28(param_2);
      FUN_00042054(uVar5,uVar13);
      puVar6 = local_91c + extraout_r1_00;
    }
    local_8f8 = *puVar6;
    if (local_8dc != 0) {
      local_8e4 = *puVar6;
    }
  }
LAB_00037bfc:
  if (puVar18[0x13] == uVar19) {
    iVar10 = uVar26 - uVar24;
    uVar13 = uVar24 + 4;
    do {
      uVar17 = local_8e0;
      if (local_8e8 != 3) {
        if (local_8e0 != 0) {
          if (((int)uVar24 < (int)local_8d8[0]) ||
             ((local_8e8 == local_8d8[1] && (local_8e4 == local_8d8[2])))) {
            uVar17 = 0;
          }
          else {
            uVar17 = 1;
            local_91c[0] = 0;
          }
          if (((int)local_8d8[4] <= (int)uVar24) &&
             ((local_8e8 != local_8d8[5] || (local_8e4 != local_8d8[6])))) {
            local_91c[uVar17] = 1;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[8] <= (int)uVar24) &&
             ((local_8e8 != local_8d8[9] || (local_8e4 != local_8d8[10])))) {
            local_91c[uVar17] = 2;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0xc] <= (int)uVar24) &&
             ((local_8e8 != local_8d8[0xd] || (local_8e4 != local_8d8[0xe])))) {
            local_91c[uVar17] = 3;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x10] <= (int)uVar24) &&
             ((local_8e8 != local_8d8[0x11] || (local_8e4 != local_8d8[0x12])))) {
            local_91c[uVar17] = 4;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x14] <= (int)uVar24) &&
             (((local_8e8 != local_8d8[0x15] || (local_8e4 != local_8d8[0x16])) && (*puVar18 != 2)))
             ) {
            local_91c[uVar17] = 5;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x18] <= (int)uVar24) &&
             ((local_8e8 != local_8d8[0x19] || (local_8e4 != local_8d8[0x1a])))) {
            local_91c[uVar17] = 6;
            uVar17 = uVar17 + 1;
          }
          if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_00038d68;
LAB_00038bcc:
          if (local_8e8 == local_8d8[0x1d]) goto LAB_00039194;
          goto LAB_00038bd8;
        }
        if ((int)uVar24 < (int)local_8d8[0]) {
LAB_00038a64:
          if ((int)uVar24 < (int)local_8d8[4]) goto LAB_00038a98;
          if (local_8f8 != 1) goto LAB_00038a74;
          if ((int)local_8d8[8] <= (int)uVar24) goto LAB_00038aa8;
LAB_00038ad0:
          if (((int)local_8d8[0xc] <= (int)uVar24) && (local_8f8 != 3)) {
LAB_00038ae0:
            if ((local_8e8 != local_8d8[0xd]) || (local_8e4 != local_8d8[0xe])) {
              local_91c[uVar17] = 3;
              uVar17 = uVar17 + 1;
            }
          }
        }
        else {
          if (local_8f8 != 0) {
            if ((local_8e8 != local_8d8[1]) || (local_8e4 != local_8d8[2])) {
              local_91c[0] = 0;
              uVar17 = 1;
            }
            goto LAB_00038a64;
          }
          uVar17 = local_8f8;
          if ((int)local_8d8[4] <= (int)uVar24) {
LAB_00038a74:
            if ((local_8e8 != local_8d8[5]) || (local_8e4 != local_8d8[6])) {
              local_91c[uVar17] = 1;
              uVar17 = uVar17 + 1;
            }
          }
LAB_00038a98:
          if ((int)uVar24 < (int)local_8d8[8]) goto LAB_00038ad0;
          if (local_8f8 != 2) {
LAB_00038aa8:
            if ((local_8e8 != local_8d8[9]) || (local_8e4 != local_8d8[10])) {
              local_91c[uVar17] = 2;
              uVar17 = uVar17 + 1;
            }
            goto LAB_00038ad0;
          }
          if ((int)local_8d8[0xc] <= (int)uVar24) goto LAB_00038ae0;
        }
        if ((((int)local_8d8[0x10] <= (int)uVar24) && (local_8f8 != 4)) &&
           ((local_8e8 != local_8d8[0x11] || (local_8e4 != local_8d8[0x12])))) {
          local_91c[uVar17] = 4;
          uVar17 = uVar17 + 1;
        }
        if ((((int)local_8d8[0x14] <= (int)uVar24) && (local_8f8 != 5)) &&
           (((local_8e8 != local_8d8[0x15] || (local_8e4 != local_8d8[0x16])) && (*puVar18 != 2))))
        {
          local_91c[uVar17] = 5;
          uVar17 = uVar17 + 1;
        }
        if ((((int)local_8d8[0x18] <= (int)uVar24) && (local_8f8 != 6)) &&
           ((local_8e8 != local_8d8[0x19] || (local_8e4 != local_8d8[0x1a])))) {
          local_91c[uVar17] = 6;
          uVar17 = uVar17 + 1;
        }
        if (((int)local_8d8[0x1c] <= (int)uVar24) && (local_8f8 != 7)) goto LAB_00038bcc;
LAB_00038d68:
        if (uVar17 == 0) goto LAB_00038d70;
LAB_00038bf0:
        if (uVar17 == 1) {
          puVar6 = local_91c;
        }
        else {
          uVar5 = FUN_00032c28(param_2);
          FUN_00042054(uVar5,uVar17);
          puVar6 = local_91c + extraout_r1;
        }
        local_8f4 = *puVar6;
        goto LAB_00037c08;
      }
      if (local_970 != 0) {
        if (local_8e0 == 0) {
          if ((int)uVar24 < (int)local_8d8[0]) {
LAB_00039028:
            if ((int)uVar24 < (int)local_8d8[4]) goto LAB_0003905c;
            if (local_8f8 != 1) goto joined_r0x00039040;
            if ((int)local_8d8[8] <= (int)uVar24) goto joined_r0x00039d18;
LAB_00039090:
            if (((int)local_8d8[0xc] <= (int)uVar24) && (local_8f8 != 3)) {
joined_r0x000390a8:
              if ((local_8d8[0xd] != 3) || (local_8e4 != local_8d8[0xe])) {
                local_91c[uVar17] = 3;
                uVar17 = uVar17 + 1;
              }
            }
          }
          else {
            if (local_8f8 != 0) {
              if ((local_8d8[1] != 3) || (local_8e4 != local_8d8[2])) {
                local_91c[0] = 0;
                uVar17 = 1;
              }
              goto LAB_00039028;
            }
            uVar17 = local_8f8;
            if ((int)local_8d8[4] <= (int)uVar24) {
joined_r0x00039040:
              if ((local_8d8[5] != 3) || (local_8e4 != local_8d8[6])) {
                local_91c[uVar17] = 1;
                uVar17 = uVar17 + 1;
              }
            }
LAB_0003905c:
            if ((int)uVar24 < (int)local_8d8[8]) goto LAB_00039090;
            if (local_8f8 != 2) {
joined_r0x00039d18:
              if ((local_8d8[9] != 3) || (local_8e4 != local_8d8[10])) {
                local_91c[uVar17] = 2;
                uVar17 = uVar17 + 1;
              }
              goto LAB_00039090;
            }
            if ((int)local_8d8[0xc] <= (int)uVar24) goto joined_r0x000390a8;
          }
          if ((((int)local_8d8[0x10] <= (int)uVar24) && (local_8f8 != 4)) &&
             ((local_8d8[0x11] != 3 || (local_8e4 != local_8d8[0x12])))) {
            local_91c[uVar17] = 4;
            uVar17 = uVar17 + 1;
          }
          if ((((int)local_8d8[0x14] <= (int)uVar24) && (local_8f8 != 5)) &&
             (((local_8d8[0x15] != 3 || (local_8e4 != local_8d8[0x16])) && (*puVar18 != 2)))) {
            local_91c[uVar17] = 5;
            uVar17 = uVar17 + 1;
          }
          if ((((int)local_8d8[0x18] <= (int)uVar24) && (local_8f8 != 6)) &&
             ((local_8d8[0x19] != 3 || (local_8e4 != local_8d8[0x1a])))) {
            local_91c[uVar17] = 6;
            uVar17 = uVar17 + 1;
          }
          if (((int)uVar24 < (int)local_8d8[0x1c]) || (local_8f8 == 7)) goto LAB_00038d68;
        }
        else {
          if (((int)uVar24 < (int)local_8d8[0]) ||
             ((local_8d8[1] == 3 && (local_8e4 == local_8d8[2])))) {
            uVar17 = 0;
          }
          else {
            uVar17 = 1;
            local_91c[0] = 0;
          }
          if (((int)local_8d8[4] <= (int)uVar24) &&
             ((local_8d8[5] != 3 || (local_8e4 != local_8d8[6])))) {
            local_91c[uVar17] = 1;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[8] <= (int)uVar24) &&
             ((local_8d8[9] != 3 || (local_8e4 != local_8d8[10])))) {
            local_91c[uVar17] = 2;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0xc] <= (int)uVar24) &&
             ((local_8d8[0xd] != 3 || (local_8e4 != local_8d8[0xe])))) {
            local_91c[uVar17] = 3;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x10] <= (int)uVar24) &&
             ((local_8d8[0x11] != 3 || (local_8e4 != local_8d8[0x12])))) {
            local_91c[uVar17] = 4;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x14] <= (int)uVar24) &&
             (((local_8d8[0x15] != 3 || (local_8e4 != local_8d8[0x16])) && (*puVar18 != 2)))) {
            local_91c[uVar17] = 5;
            uVar17 = uVar17 + 1;
          }
          if (((int)local_8d8[0x18] <= (int)uVar24) &&
             ((local_8d8[0x19] != 3 || (local_8e4 != local_8d8[0x1a])))) {
            local_91c[uVar17] = 6;
            uVar17 = uVar17 + 1;
          }
          if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_00038d68;
        }
        if (local_8d8[0x1d] == 3) {
LAB_00039194:
          if (local_8e4 == local_8d8[0x1e]) {
            if (uVar17 != 0) goto LAB_00038bf0;
            uVar17 = 0;
            goto LAB_00038d70;
          }
        }
LAB_00038bd8:
        local_91c[uVar17] = 7;
        uVar17 = uVar17 + 1;
        goto LAB_00038bf0;
      }
      if (local_8e0 == 0) {
        if ((int)uVar24 < (int)local_8d8[0]) {
LAB_00038de0:
          if ((int)uVar24 < (int)local_8d8[4]) goto LAB_00038e14;
          if (local_8f8 != 1) goto LAB_00038df0;
          uVar26 = uVar17;
          if ((int)local_8d8[8] <= (int)uVar24) goto LAB_00038e24;
LAB_00038e48:
          if (((int)local_8d8[0xc] <= (int)uVar24) && (uVar26 = uVar17, local_8f8 != 3)) {
LAB_00038e58:
            uVar17 = uVar26;
            if (local_8d8[0xd] != 3) {
              uVar17 = uVar26 + 1;
              local_91c[uVar26] = 3;
            }
          }
        }
        else {
          if (local_8f8 != 0) {
            if (local_8d8[1] != 3) {
              local_91c[0] = local_8e0;
              uVar17 = 1;
            }
            goto LAB_00038de0;
          }
          uVar17 = local_8f8;
          if ((int)local_8d8[4] <= (int)uVar24) {
LAB_00038df0:
            if (local_8d8[5] != 3) {
              local_91c[uVar17] = 1;
              uVar17 = uVar17 + 1;
            }
          }
LAB_00038e14:
          if ((int)uVar24 < (int)local_8d8[8]) goto LAB_00038e48;
          uVar26 = uVar17;
          if (local_8f8 != 2) {
LAB_00038e24:
            uVar17 = uVar26;
            if (local_8d8[9] != 3) {
              uVar17 = uVar26 + 1;
              local_91c[uVar26] = 2;
            }
            goto LAB_00038e48;
          }
          if ((int)local_8d8[0xc] <= (int)uVar24) goto LAB_00038e58;
        }
        uVar26 = uVar17;
        if ((((int)local_8d8[0x10] <= (int)uVar24) && (local_8f8 != 4)) && (local_8d8[0x11] != 3)) {
          uVar26 = uVar17 + 1;
          local_91c[uVar17] = 4;
        }
        uVar20 = uVar26;
        if ((((int)local_8d8[0x14] <= (int)uVar24) && (local_8f8 != 5)) &&
           ((local_8d8[0x15] != 3 && (*puVar18 != 2)))) {
          uVar20 = uVar26 + 1;
          local_91c[uVar26] = 5;
        }
        uVar17 = uVar20;
        if ((((int)local_8d8[0x18] <= (int)uVar24) && (local_8f8 != 6)) && (local_8d8[0x19] != 3)) {
          uVar17 = uVar20 + 1;
          local_91c[uVar20] = 6;
        }
        if (((int)uVar24 < (int)local_8d8[0x1c]) || (local_8f8 == 7)) goto LAB_00038d68;
      }
      else {
        if (((int)uVar24 < (int)local_8d8[0]) || (local_8d8[1] == 3)) {
          uVar17 = 0;
        }
        else {
          uVar17 = 1;
          local_91c[0] = local_970;
        }
        uVar26 = uVar17;
        if (((int)local_8d8[4] <= (int)uVar24) && (local_8d8[5] != 3)) {
          uVar26 = uVar17 + 1;
          local_91c[uVar17] = 1;
        }
        uVar17 = uVar26;
        if (((int)local_8d8[8] <= (int)uVar24) && (local_8d8[9] != 3)) {
          uVar17 = uVar26 + 1;
          local_91c[uVar26] = 2;
        }
        uVar26 = uVar17;
        if (((int)local_8d8[0xc] <= (int)uVar24) && (local_8d8[0xd] != 3)) {
          uVar26 = uVar17 + 1;
          local_91c[uVar17] = 3;
        }
        uVar17 = uVar26;
        if (((int)local_8d8[0x10] <= (int)uVar24) && (local_8d8[0x11] != 3)) {
          uVar17 = uVar26 + 1;
          local_91c[uVar26] = 4;
        }
        uVar26 = uVar17;
        if ((((int)local_8d8[0x14] <= (int)uVar24) && (local_8d8[0x15] != 3)) && (*puVar18 != 2)) {
          uVar26 = uVar17 + 1;
          local_91c[uVar17] = 5;
        }
        uVar17 = uVar26;
        if (((int)local_8d8[0x18] <= (int)uVar24) && (local_8d8[0x19] != 3)) {
          uVar17 = uVar26 + 1;
          local_91c[uVar26] = 6;
        }
        if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_00038d68;
      }
      if (local_8d8[0x1d] != 3) goto LAB_00038bd8;
      if (uVar17 != 0) goto LAB_00038bf0;
      uVar17 = 0;
LAB_00038d70:
      uVar24 = uVar24 + 1;
      uVar26 = iVar10 + uVar24;
    } while (uVar24 != uVar13);
    local_97c = uVar26;
    if (0xff < (int)local_970) {
      FUN_0004a920(&local_8f8,uVar17,0x20);
      bVar1 = !bVar1;
      local_8fc = puVar12;
      goto LAB_00039928;
    }
    local_970 = local_970 + 1;
    uVar19 = puVar18[0x10];
    goto LAB_00037fc8;
  }
LAB_00037c08:
  uVar13 = puVar18[uVar19 * 5 + 3];
  uVar17 = puVar18[uVar19 * 5 + 4];
  if (uVar13 == 0) {
    if (uVar17 != 0) {
LAB_00037c34:
      if ((int)uVar24 < 0xae) {
        puVar6 = puVar23 + uVar24 * 3;
        uVar15 = uVar13 & 4;
        uVar21 = uVar13 & 1;
        uVar27 = uVar13 & 2;
        uVar20 = uVar17 & 1;
        uVar25 = uVar17 & 2;
        uVar26 = uVar24;
        if (uVar15 != 0) goto LAB_00037cfc;
LAB_00037c70:
        uVar24 = uVar26;
        if (uVar27 == 0) {
          if (uVar21 != 0) {
            iVar10 = 0;
            do {
              puVar4 = puVar6 + iVar10;
              iVar10 = iVar10 + 3;
              if (*puVar4 == 0) goto LAB_00037ca8;
              uVar24 = uVar24 + 1;
            } while (uVar24 != 0xae);
          }
        }
        else {
          puVar4 = puVar6;
          if (uVar21 == 0) {
            do {
              puVar3 = puVar4 + 1;
              puVar4 = puVar4 + 3;
              if (*puVar3 == 0) goto LAB_00037ca8;
              uVar24 = uVar24 + 1;
            } while (uVar24 != 0xae);
          }
          else {
            do {
              if (*puVar4 == 0) goto LAB_00037ca8;
              puVar3 = puVar4 + 1;
              puVar4 = puVar4 + 3;
              if (*puVar3 == 0) goto LAB_00037ca8;
              uVar24 = uVar24 + 1;
            } while (uVar24 != 0xae);
          }
        }
LAB_00037ca4:
        uVar24 = 0xffffffff;
LAB_00037ca8:
        uVar16 = uVar26;
        if ((uVar17 & 4) != 0) {
          if (uVar25 == 0) {
            puVar4 = puVar6;
            if (uVar20 == 0) {
              do {
                puVar3 = puVar4 + 2;
                puVar4 = puVar4 + 3;
                if (*puVar3 == 0) goto LAB_00037e1c;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
              goto joined_r0x00038024;
            }
            do {
              if ((puVar4[2] == 0) || (uVar22 = *puVar4, puVar4 = puVar4 + 3, uVar22 == 0))
              goto LAB_00037e1c;
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0xae);
          }
          else {
            puVar4 = puVar6;
            if (uVar20 == 0) {
              do {
                if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                goto LAB_00037e1c;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
            }
            else {
              do {
                if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                   (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_00037e1c;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
            }
          }
          goto joined_r0x00038060;
        }
        if (uVar25 == 0) {
          if (uVar20 != 0) {
            iVar10 = 0;
            do {
              puVar4 = puVar6 + iVar10;
              iVar10 = iVar10 + 3;
              if (*puVar4 == 0) goto LAB_00037e1c;
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0xae);
          }
          goto joined_r0x00038060;
        }
        puVar4 = puVar6;
        if (uVar20 == 0) {
          do {
            puVar3 = puVar4 + 1;
            puVar4 = puVar4 + 3;
            if (*puVar3 == 0) goto LAB_00037e1c;
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0xae);
          goto joined_r0x00038060;
        }
        do {
          if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
          goto LAB_00037e1c;
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0xae);
joined_r0x00038024:
        if (uVar26 != 0xad) goto LAB_00037cf4;
      }
      goto LAB_00037940;
    }
  }
  else {
    if (uVar17 != 0) goto LAB_00037c34;
    if (0xad < (int)uVar24) goto LAB_00037940;
    uVar17 = uVar13 & 1;
    if ((uVar13 & 4) == 0) {
      if ((uVar13 & 2) == 0) {
        if (uVar17 == 0) goto LAB_00037940;
        puVar6 = puVar23 + uVar24 * 3;
        while (*puVar6 != 0) {
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_00037940;
        }
      }
      else {
        puVar6 = puVar23 + uVar24 * 3;
        if (uVar17 == 0) {
          while (puVar6[1] != 0) {
            uVar24 = uVar24 + 1;
            puVar6 = puVar6 + 3;
            if (uVar24 == 0xae) goto LAB_00037940;
          }
LAB_00039b08:
          puVar6[1] = uVar13;
          goto LAB_000389c8;
        }
        while (*puVar6 != 0) {
          if (puVar6[1] == 0) goto LAB_00039b08;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_00037940;
        }
      }
LAB_000389bc:
      *puVar6 = uVar13;
    }
    else if ((uVar13 & 2) == 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar17 == 0) {
        while (puVar6[2] != 0) {
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_00037940;
        }
LAB_00039598:
        puVar6[2] = uVar13;
      }
      else {
        while (puVar6[2] != 0) {
          if (*puVar6 == 0) goto LAB_000389bc;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_00037940;
        }
        puVar6[2] = uVar13;
      }
    }
    else {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar17 == 0) {
        while (puVar6[2] != 0) {
          if (puVar6[1] == 0) goto LAB_00039b08;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_00037940;
        }
        goto LAB_00039598;
      }
      while (puVar6[2] != 0) {
        if (*puVar6 == 0) goto LAB_000389bc;
        if (puVar6[1] == 0) goto LAB_00039b08;
        uVar24 = uVar24 + 1;
        puVar6 = puVar6 + 3;
        if (uVar24 == 0xae) goto LAB_00037940;
      }
      puVar6[2] = uVar13;
    }
  }
LAB_000389c8:
  if ((int)uVar24 < 0) goto LAB_00037940;
  goto LAB_00037eb4;
LAB_00037e1c:
  bVar28 = uVar24 == 0;
  if (-1 < (int)uVar24) {
    bVar28 = uVar24 == uVar16;
  }
  if (bVar28) {
    if (uVar15 != 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar27 != 0) {
        if (uVar21 != 0) goto LAB_000394ac;
        goto LAB_00039480;
      }
      if (uVar21 == 0) goto LAB_00039248;
      uVar26 = local_8d8[uVar24 * 3 + 0x22];
      goto joined_r0x00039274;
    }
    if (uVar27 != 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar21 == 0) goto LAB_00039668;
      uVar26 = *puVar6;
      goto joined_r0x00039694;
    }
    if (uVar21 == 0) goto LAB_00037e70;
    puVar6 = puVar23 + uVar24 * 3;
    goto LAB_00037e54;
  }
joined_r0x00038060:
  if (uVar26 == 0xad) goto LAB_00037940;
LAB_00037cf4:
  uVar26 = uVar26 + 1;
  puVar6 = puVar6 + 3;
  if (uVar15 == 0) goto LAB_00037c70;
LAB_00037cfc:
  uVar24 = uVar26;
  if (uVar27 == 0) {
    puVar4 = puVar6;
    if (uVar21 == 0) {
      while (puVar3 = puVar4 + 2, puVar4 = puVar4 + 3, *puVar3 != 0) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_00037ca4;
      }
    }
    else {
      while ((puVar4[2] != 0 && (uVar16 = *puVar4, puVar4 = puVar4 + 3, uVar16 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_00037ca4;
      }
    }
  }
  else {
    puVar4 = puVar6;
    if (uVar21 == 0) {
      while ((puVar4[2] != 0 && (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_00037ca4;
      }
    }
    else {
      while (((puVar4[2] != 0 && (*puVar4 != 0)) &&
             (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_00037ca4;
      }
    }
  }
  goto LAB_00037ca8;
  while (puVar6 = puVar4, puVar4 != &uStack_30) {
LAB_00037e54:
    puVar4 = puVar6 + 3;
    if (*puVar6 == 0) goto LAB_000396c0;
  }
  goto LAB_00037e70;
  while (puVar6 = puVar4, puVar4 != &uStack_30) {
LAB_00039668:
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_00039858;
  }
  goto LAB_00037e70;
joined_r0x00039694:
  if (uVar26 == 0) goto LAB_000396c0;
  puVar4 = puVar6 + 3;
  if (puVar6[1] == 0) goto LAB_00039858;
  if (puVar4 == &uStack_30) goto LAB_00037e70;
  uVar26 = *puVar4;
  puVar6 = puVar4;
  goto joined_r0x00039694;
  while( true ) {
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_00039858;
    puVar6 = puVar4;
    if (&uStack_30 == puVar4) break;
LAB_00039480:
    if (puVar6[2] == 0) goto LAB_000392a0;
  }
  goto LAB_00037e70;
  while( true ) {
    if (*puVar6 == 0) goto LAB_000396c0;
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_00039858;
    puVar6 = puVar4;
    if (puVar4 == &uStack_30) break;
LAB_000394ac:
    if (puVar6[2] == 0) goto LAB_000392a0;
  }
  goto LAB_00037e70;
LAB_00039858:
  puVar6[1] = uVar13;
  goto LAB_00037e70;
  while (puVar6 = puVar4, &uStack_30 != puVar4) {
LAB_00039248:
    puVar4 = puVar6 + 3;
    if (puVar6[2] == 0) goto LAB_000392a0;
  }
LAB_00037e70:
  if ((uVar17 & 4) == 0) {
    if (uVar25 == 0) {
      if (uVar20 != 0) {
        puVar6 = puVar23 + uVar16 * 3;
        do {
          uVar16 = uVar16 + 1;
          if (*puVar6 == 0) goto LAB_00039864;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
    }
    else {
      puVar6 = puVar23 + uVar16 * 3;
      if (uVar20 == 0) {
        do {
          uVar16 = uVar16 + 1;
          if (puVar6[1] == 0) goto LAB_0003984c;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
      else {
        do {
          uVar16 = uVar16 + 1;
          if (*puVar6 == 0) goto LAB_00039864;
          if (puVar6[1] == 0) goto LAB_0003984c;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
    }
  }
  else {
    puVar6 = puVar23 + uVar16 * 3;
    if (uVar25 == 0) {
      if (uVar20 == 0) {
        do {
          uVar16 = uVar16 + 1;
          if (puVar6[2] == 0) goto LAB_00039870;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
      else {
        do {
          uVar16 = uVar16 + 1;
          if (puVar6[2] == 0) goto LAB_00039870;
          if (*puVar6 == 0) goto LAB_00039864;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
    }
    else if (uVar20 == 0) {
      do {
        uVar16 = uVar16 + 1;
        if (puVar6[2] == 0) goto LAB_00039870;
        if (puVar6[1] == 0) goto LAB_0003984c;
        puVar6 = puVar6 + 3;
      } while (uVar16 != 0xae);
    }
    else {
      do {
        uVar16 = uVar16 + 1;
        if (puVar6[2] == 0) goto LAB_00039870;
        if (*puVar6 == 0) goto LAB_00039864;
        if (puVar6[1] == 0) goto LAB_0003984c;
        puVar6 = puVar6 + 3;
      } while (uVar16 != 0xae);
    }
  }
LAB_00037eb4:
  local_968 = uVar24 + puVar18[uVar19 * 5 + 2];
  if (puVar18[0x12] == uVar19) {
    local_8d8[local_8f4 * 4 + 1] = local_8e8;
    local_8d8[local_8f4 * 4] = local_968;
    local_8d8[local_8f4 * 4 + 2] = local_8e4;
    local_930 = local_968;
  }
  iVar10 = uVar19 * 5;
  uVar19 = uVar19 + 1;
  local_964 = local_964 + puVar18[iVar10 + 1];
  if (0xa9 < (int)uVar24) {
    bVar1 = true;
  }
  local_980 = local_980 + 1;
  local_960 = local_960 + 1;
  if ((int)uVar19 < (int)puVar18[0x10]) {
    local_970 = 0;
  }
  else {
    *(char *)(param_1 + local_95c * 8) = (char)*puVar18;
    iVar10 = param_1 + local_95c * 8;
    *(undefined1 *)(iVar10 + 1) = (undefined1)local_8f4;
    uVar7 = (undefined1)local_8f4;
    if (-1 < (int)local_8f8) {
      uVar7 = (undefined1)local_8f8;
    }
    *(undefined1 *)(iVar10 + 2) = uVar7;
    *(char *)(iVar10 + 3) = (char)local_8f0;
    *(undefined4 *)(iVar10 + 4) = local_8ec;
    uVar13 = *puVar18;
    iVar10 = local_95c + 1;
    local_970 = uVar13 - 0xb;
    bVar28 = 2 < uVar13;
    bVar29 = uVar13 == 3;
    if (!bVar29) {
      bVar28 = 1 < local_970;
    }
    bVar30 = local_970 != 2;
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_970 = 1;
    }
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_970 = local_93c;
    }
    if (bVar28 && (!bVar29 && bVar30)) {
      local_970 = 0;
    }
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_970 = local_970 + 1;
    }
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_93c = local_970;
    }
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_970 = 0;
    }
    if (!bVar28 || (bVar29 || !bVar30)) {
      local_95c = iVar10;
    }
    if (bVar28 && (!bVar29 && bVar30)) {
      local_95c = iVar10;
    }
  }
LAB_00037fc8:
  iVar10 = local_96c[1];
  puVar18 = local_8fc;
  if (iVar10 <= local_980) goto LAB_00039c24;
  goto LAB_000377a0;
joined_r0x00039274:
  if (uVar26 == 0) goto LAB_000392a0;
  if (*puVar6 == 0) goto LAB_000396c0;
  if (puVar6 + 3 == &uStack_30) goto LAB_00037e70;
  uVar26 = puVar6[5];
  puVar6 = puVar6 + 3;
  goto joined_r0x00039274;
LAB_000392a0:
  puVar6[2] = uVar13;
  goto LAB_00037e70;
LAB_000396c0:
  *puVar6 = uVar13;
  goto LAB_00037e70;
LAB_00039870:
  puVar6[2] = uVar17;
  goto LAB_00037eb4;
LAB_0003984c:
  puVar6[1] = uVar17;
  goto LAB_00037eb4;
LAB_00039864:
  *puVar6 = uVar17;
  goto LAB_00037eb4;
LAB_00039c24:
  bVar1 = !bVar1;
LAB_00039928:
  if (0xa9 < local_934) {
    bVar1 = false;
  }
  if (0x1ff < local_95c) {
    bVar1 = false;
  }
  local_97c = local_97c + 1;
  if (!bVar1) goto LAB_00037940;
  uVar13 = *local_8fc;
  goto LAB_0003771c;
LAB_00037940:
  FUN_0004a920(param_1 + 0x1040,0,0x20);
  if (0 < local_95c) {
    iVar10 = param_1 + local_95c * 8;
    iVar11 = param_1;
    do {
      while( true ) {
        pbVar2 = (byte *)(iVar11 + 2);
        iVar8 = param_1 + (uint)*(byte *)(iVar11 + 1) * 4;
        uVar19 = *(int *)(iVar8 + 0x1040) + 1;
        if ((uint)*(byte *)(iVar11 + 1) == (uint)*pbVar2) break;
        iVar11 = iVar11 + 8;
        uVar13 = *(int *)(param_1 + (*pbVar2 + 0x410) * 4) + 1;
        if ((int)uVar13 < (int)uVar19) {
          uVar13 = uVar19;
        }
        *(uint *)(iVar8 + 0x1040) = uVar13;
        if (iVar11 == iVar10) goto LAB_000379b4;
      }
      iVar11 = iVar11 + 8;
      *(uint *)(iVar8 + 0x1040) = uVar19 & ~((int)uVar19 >> 0x1f);
    } while (iVar10 != iVar11);
  }
LAB_000379b4:
  uVar19 = *(uint *)(param_1 + 0x1044);
  uVar17 = *(uint *)(param_1 + 0x1040) & ~((int)*(uint *)(param_1 + 0x1040) >> 0x1f);
  *(uint *)(param_1 + 0x1020) = local_8d8[0];
  uVar13 = *(uint *)(param_1 + 0x1048);
  bVar1 = (int)uVar17 < (int)uVar19;
  if (!bVar1) {
    uVar19 = uVar17;
  }
  uVar24 = (uint)bVar1;
  uVar17 = uVar19;
  if ((int)uVar19 < (int)uVar13) {
    uVar17 = uVar13;
  }
  uVar26 = *(uint *)(param_1 + 0x104c);
  if ((int)uVar19 < (int)uVar13) {
    uVar24 = 2;
  }
  uVar19 = uVar17;
  if ((int)uVar17 < (int)uVar26) {
    uVar19 = uVar26;
  }
  uVar13 = *(uint *)(param_1 + 0x1050);
  if ((int)uVar17 < (int)uVar26) {
    uVar24 = 3;
  }
  uVar17 = uVar19;
  if ((int)uVar19 < (int)uVar13) {
    uVar17 = uVar13;
  }
  uVar26 = *(uint *)(param_1 + 0x1054);
  if ((int)uVar19 < (int)uVar13) {
    uVar24 = 4;
  }
  uVar19 = uVar17;
  if ((int)uVar17 < (int)uVar26) {
    uVar19 = uVar26;
  }
  uVar13 = *(uint *)(param_1 + 0x1058);
  if ((int)uVar17 < (int)uVar26) {
    uVar24 = 5;
  }
  uVar17 = uVar19;
  if ((int)uVar19 < (int)uVar13) {
    uVar17 = uVar13;
  }
  uVar26 = *(uint *)(param_1 + 0x105c);
  *(uint *)(param_1 + 0x1024) = local_8d8[4];
  if ((int)uVar19 < (int)uVar13) {
    uVar24 = 6;
  }
  *(uint *)(param_1 + 0x1028) = local_8d8[8];
  uVar19 = uVar17;
  if ((int)uVar17 < (int)uVar26) {
    uVar19 = uVar26;
  }
  *(uint *)(param_1 + 0x102c) = local_8d8[0xc];
  if ((int)uVar17 < (int)uVar26) {
    uVar24 = 7;
  }
  *(uint *)(param_1 + 0x1030) = local_8d8[0x10];
  *(uint *)(param_1 + 0x1008) = uVar19;
  *(uint *)(param_1 + 0x1034) = local_8d8[0x14];
  *(int *)(param_1 + 0x1000) = local_95c;
  *(uint *)(param_1 + 0x1004) = uVar24;
  *(int *)(param_1 + 0x1010) = local_964;
  *(uint *)(param_1 + 0x1038) = local_8d8[0x18];
  *(uint *)(param_1 + 0x100c) = local_930;
  *(int *)(param_1 + 0x1014) = local_960;
  *(int *)(param_1 + 0x1018) = local_934;
  *(uint *)(param_1 + 0x101c) = local_93c;
  *(uint *)(param_1 + 0x103c) = local_8d8[0x1c];
  return;
}

// Function: FUN_0003a22c @ 0003a22c

undefined4 FUN_0003a22c(void)

{
  return 0;
}

// Function: FUN_0003a234 @ 0003a234

void FUN_0003a234(void)

{
  return;
}

// Function: FUN_0003a238 @ 0003a238

void FUN_0003a238(void)

{
  return;
}

// Function: FUN_00043654 @ 00043654

void FUN_00043654(void)

{
  return;
}

// Function: FUN_00043930 @ 00043930

void FUN_00043930(void)

{
  return;
}

// Function: FUN_00043be4 @ 00043be4

void FUN_00043be4(void)

{
  FUN_00043bb0(0);
  return;
}

// Function: FUN_00043c78 @ 00043c78

void FUN_00043c78(void)

{
  FUN_00043c00();
  return;
}

// Function: FUN_00045e50 @ 00045e50

undefined4 FUN_00045e50(void)

{
  return 0;
}

// Function: FUN_000466bc @ 000466bc

uint FUN_000466bc(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_000466e0 @ 000466e0

uint FUN_000466e0(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00047d74 @ 00047d74

uint FUN_00047d74(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00047d98 @ 00047d98

uint FUN_00047d98(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00047dac @ 00047dac

void FUN_00047dac(void)

{
  FUN_00047dc8();
  return;
}

// Function: FUN_0004887c @ 0004887c

void FUN_0004887c(void)

{
  FUN_00048898();
  return;
}

// Function: FUN_00048bac @ 00048bac

void FUN_00048bac(void)

{
  return;
}

// Function: FUN_00048f04 @ 00048f04

longlong FUN_00048f04(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00048f28 + 0x48f20) << 0x20;
}

// Function: FUN_00048f2c @ 00048f2c

longlong FUN_00048f2c(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00048f50 + 0x48f48) << 0x20;
}

// Function: FUN_00048f54 @ 00048f54

undefined8 FUN_00048f54(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// Function: FUN_000495cc @ 000495cc

void FUN_000495cc(int param_1)

{
  (**(code **)(param_1 + 0xc))();
  return;
}

// Function: FUN_00049684 @ 00049684

void FUN_00049684(void)

{
  return;
}

// Function: FUN_00049778 @ 00049778

void FUN_00049778(void)

{
  return;
}

// Function: FUN_00049e3c @ 00049e3c

int FUN_00049e3c(void)

{
  FUN_0004b514(DAT_00049e58 + 0x49e4c);
  return (int)&DAT_00049e58 + DAT_00049e5c;
}

// Function: FUN_00049e60 @ 00049e60

void FUN_00049e60(void)

{
  FUN_0004b60c((int)&DAT_00049e6c + DAT_00049e6c);
  return;
}

// Function: FUN_0004a168 @ 0004a168

void FUN_0004a168(void)

{
  FUN_00051f5c();
  return;
}

// Function: FUN_0004a204 @ 0004a204

void FUN_0004a204(void)

{
  FUN_0004a188();
  return;
}

// Function: FUN_0004a220 @ 0004a220

void FUN_0004a220(void)

{
  FUN_0004a188();
  return;
}

// Function: FUN_0004ab88 @ 0004ab88

undefined4 FUN_0004ab88(undefined4 param_1)

{
  FUN_00052220();
  return param_1;
}

// Function: FUN_0004b670 @ 0004b670

undefined8 FUN_0004b670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// Function: FUN_0004b698 @ 0004b698

void FUN_0004b698(void)

{
  return;
}

// Function: FUN_0004b764 @ 0004b764

undefined4 FUN_0004b764(void)

{
  return 0;
}

// Function: FUN_0004b854 @ 0004b854

void FUN_0004b854(void)

{
  (**(code **)(DAT_0004b868 + 0x4b864))();
  return;
}

// Function: FUN_0004b8c4 @ 0004b8c4

void FUN_0004b8c4(void)

{
  return;
}

// Function: FUN_0004cf00 @ 0004cf00

void FUN_0004cf00(void)

{
  return;
}

// Function: FUN_0004cf08 @ 0004cf08

void FUN_0004cf08(void)

{
  return;
}

// Function: FUN_0004d2e0 @ 0004d2e0

void FUN_0004d2e0(void)

{
  FUN_0004d258(1);
  return;
}

// Function: FUN_0004d514 @ 0004d514

void FUN_0004d514(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004d524 @ 0004d524

void FUN_0004d524(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004d534 @ 0004d534

void FUN_0004d534(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004d558 @ 0004d558

void FUN_0004d558(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004d760 @ 0004d760

void FUN_0004d760(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004eab4 @ 0004eab4

void FUN_0004eab4(void)

{
  return;
}

// Function: FUN_0004f370 @ 0004f370

void FUN_0004f370(uint *param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  uint uVar5;
  
  switch(param_2) {
  case 9:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    *param_1 = *puVar4;
    return;
  case 10:
    goto LAB_0004f474;
  case 0xb:
    break;
  case 0xc:
    goto LAB_0004f454;
  case 0xd:
    goto LAB_0004f474;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_0004f3f8;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_0004f418;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_0004f3f8:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_0004f400;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_0004f418;
  case 0x13:
    goto LAB_0004f454;
  case 0x14:
    break;
  case 0x15:
    goto LAB_0004f454;
  case 0x16:
LAB_0004f454:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_0004f474:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_0004f4a8;
  case 0x1a:
LAB_0004f4a8:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_0004f378_default:
    return;
  default:
    goto switchD_0004f378_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_0004f418:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_0004f400:
  param_1[1] = uVar1;
  return;
}

// Function: FUN_0004f640 @ 0004f640

byte ******
FUN_0004f640(byte *******param_1,byte *******param_2,byte *******param_3,int param_4,
            byte *******param_5)

{
  byte *******pppppppbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte ******ppppppbVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint *puVar7;
  int extraout_r1;
  byte ******ppppppbVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r2;
  byte bVar11;
  undefined1 uVar12;
  byte *******pppppppbVar13;
  int iVar14;
  byte *******pppppppbVar15;
  undefined4 uVar16;
  byte *******pppppppbVar17;
  byte *pbVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  byte *******pppppppbVar22;
  byte *******pppppppbVar23;
  byte *pbVar24;
  uint *puVar25;
  uint *puVar26;
  int iVar27;
  undefined1 *puVar28;
  uint uVar29;
  int iVar30;
  uint uVar31;
  uint uVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  double dVar36;
  undefined4 extraout_s1;
  double dVar37;
  double dVar38;
  ulonglong uVar39;
  byte *******local_2e8;
  byte *******local_2e4;
  uint local_2e0;
  byte ******local_2dc;
  int local_2d4;
  char *local_2d0;
  int local_2cc;
  uint *local_2c8;
  byte *local_2b4;
  byte *******local_2a4;
  undefined1 auStack_2a0 [4];
  uint local_29c;
  byte *******local_298;
  uint uStack_294;
  byte *******local_28c;
  undefined4 local_288;
  byte local_279;
  undefined1 auStack_278 [8];
  undefined1 local_270;
  byte ******appppppbStack_26f [13];
  undefined1 local_239 [2];
  byte ******appppppbStack_237 [71];
  uint local_118 [55];
  
  local_2e4 = (byte *******)0x0;
  local_2dc = (byte ******)0x0;
  local_2d4 = 0;
  pppppppbVar1 = param_1;
  local_2a4 = param_2;
LAB_0004f66c:
  do {
    pppppppbVar23 = local_2a4;
    local_2dc = (byte ******)((int)local_2dc + (int)local_2e4);
    if (*(byte *)local_2a4 == 0) {
      if (param_1 != (byte *******)0x0) {
        return local_2dc;
      }
      if (local_2d4 == 0) {
        return (byte ******)0x0;
      }
      while (param_5[local_2d4] != (byte ******)0x0) {
        FUN_0004f370(param_4 + local_2d4 * 8,param_5[local_2d4],param_3);
        local_2d4 = local_2d4 + 1;
        if (local_2d4 == 10) {
          return (byte ******)0x1;
        }
      }
      pppppppbVar1 = param_5 + local_2d4;
      do {
        if (param_5 + 10 == pppppppbVar1) {
          return (byte ******)0x1;
        }
        ppppppbVar8 = *pppppppbVar1;
        pppppppbVar1 = pppppppbVar1 + 1;
      } while (ppppppbVar8 == (byte ******)0x0);
LAB_0004f934:
      puVar2 = (undefined4 *)FUN_00043914();
      uVar16 = 0x16;
      goto LAB_0004f93c;
    }
    for (; pppppppbVar13 = local_2a4, *(byte *)local_2a4 != 0 && *(byte *)local_2a4 != 0x25;
        local_2a4 = (byte *******)((int)local_2a4 + 1)) {
    }
    for (; (*(byte *)local_2a4 == 0x25 && (*(byte *)((int)local_2a4 + 1) == 0x25));
        local_2a4 = (byte *******)((int)local_2a4 + 2)) {
      pppppppbVar13 = (byte *******)((int)pppppppbVar13 + 1);
    }
    pppppppbVar13 = (byte *******)((int)pppppppbVar13 - (int)pppppppbVar23);
    iVar14 = 0x7fffffff - (int)local_2dc;
    if (iVar14 < (int)pppppppbVar13) goto LAB_00050004;
    if (param_1 != (byte *******)0x0) {
      pppppppbVar1 = (byte *******)FUN_0004f594(param_1,pppppppbVar23,pppppppbVar13);
    }
    local_2e4 = pppppppbVar13;
  } while (pppppppbVar13 != (byte *******)0x0);
  uVar29 = *(byte *)((int)local_2a4 + 1) - 0x30;
  if ((uVar29 < 10) && (*(byte *)((int)local_2a4 + 2) == 0x24)) {
    local_2a4 = (byte *******)((int)local_2a4 + 3);
    local_2d4 = 1;
  }
  else {
    local_2a4 = (byte *******)((int)local_2a4 + 1);
    uVar29 = 0xffffffff;
  }
  uVar31 = 0;
  while( true ) {
    uVar9 = *(byte *)local_2a4 - 0x20;
    if ((0x1f < uVar9) ||
       (pppppppbVar1 = (byte *******)(DAT_00050420 >> (uVar9 & 0xff)), ((uint)pppppppbVar1 & 1) == 0
       )) break;
    uVar31 = uVar31 | 1 << (uVar9 & 0xff);
    local_2a4 = (byte *******)((int)local_2a4 + 1);
  }
  if (*(byte *)local_2a4 == 0x2a) {
    if ((*(byte *)((int)local_2a4 + 1) - 0x30 < 10) && (*(byte *)((int)local_2a4 + 2) == 0x24)) {
      param_5[*(byte *)((int)local_2a4 + 1) + 0x3fffffd0] = (byte ******)0xa;
      local_2e8 = *(byte ********)(param_4 + (*(byte *)((int)local_2a4 + 1) + 0x1fffffd0) * 8);
      local_2a4 = (byte *******)((int)local_2a4 + 3);
      local_2d4 = 1;
      pppppppbVar1 = param_5;
    }
    else {
      if (local_2d4 != 0) goto LAB_0004f934;
      ppppppbVar8 = (byte ******)0x0;
      if (param_1 != (byte *******)0x0) {
        ppppppbVar8 = *param_3;
        pppppppbVar1 = param_3;
      }
      local_2a4 = (byte *******)((int)local_2a4 + 1);
      if (param_1 != (byte *******)0x0) {
        local_2e8 = (byte *******)*ppppppbVar8;
        *pppppppbVar1 = ppppppbVar8 + 1;
      }
      else {
        local_2e8 = (byte *******)0x0;
      }
    }
    if ((int)local_2e8 < 0) {
      uVar31 = uVar31 | 0x2000;
      local_2e8 = (byte *******)-(int)local_2e8;
    }
  }
  else {
    pppppppbVar1 = (byte *******)FUN_0004f538(&local_2a4);
    local_2e8 = pppppppbVar1;
    if ((int)pppppppbVar1 < 0) goto LAB_00050004;
  }
  if (*(byte *)local_2a4 == 0x2e) {
    if (*(byte *)((int)local_2a4 + 1) == 0x2a) {
      ppppppbVar8 = (byte ******)(*(byte *)((int)local_2a4 + 2) - 0x30);
      if ((ppppppbVar8 < (byte ******)0xa) &&
         (ppppppbVar8 = (byte ******)(uint)*(byte *)((int)local_2a4 + 3),
         ppppppbVar8 == (byte ******)0x24)) {
        param_5[*(byte *)((int)local_2a4 + 2) + 0x3fffffd0] = (byte ******)0xa;
        pppppppbVar22 = *(byte ********)(param_4 + (*(byte *)((int)local_2a4 + 2) + 0x1fffffd0) * 8)
        ;
        local_2a4 = local_2a4 + 1;
      }
      else {
        if (local_2d4 != 0) goto LAB_0004f934;
        if (param_1 != (byte *******)0x0) {
          ppppppbVar8 = *param_3 + 1;
          pppppppbVar22 = (byte *******)**param_3;
          pppppppbVar1 = param_3;
        }
        else {
          pppppppbVar22 = (byte *******)0x0;
        }
        local_2a4 = (byte *******)((int)local_2a4 + 2);
        if (param_1 != (byte *******)0x0) {
          *pppppppbVar1 = ppppppbVar8;
        }
      }
      uVar9 = ~(uint)pppppppbVar22 >> 0x1f;
    }
    else {
      local_2a4 = (byte *******)((int)local_2a4 + 1);
      pppppppbVar22 = (byte *******)FUN_0004f538(&local_2a4);
      uVar9 = 1;
    }
  }
  else {
    uVar9 = 0;
    pppppppbVar22 = (byte *******)0xffffffff;
  }
  pppppppbVar1 = (byte *******)0x3a;
  ppppppbVar8 = (byte ******)0x0;
  do {
    ppppppbVar4 = ppppppbVar8;
    pppppppbVar17 = local_2a4;
    if (0x39 < *(byte *)local_2a4 - 0x41) goto LAB_0004f934;
    pppppppbVar15 = (byte *******)((int)local_2a4 + 1);
    ppppppbVar8 = (byte ******)
                  (uint)*(byte *)((int)ppppppbVar4 * 0x3a + DAT_00050424 + (uint)*(byte *)local_2a4
                                 + 0x4f86f);
    local_2a4 = pppppppbVar15;
  } while ((int)ppppppbVar8 - 1U < 8);
  if (ppppppbVar8 == (byte ******)0x0) goto LAB_0004f934;
  if (ppppppbVar8 == (byte ******)0x1b) {
    if (uVar29 != 0xffffffff) goto LAB_0004f934;
LAB_0004f900:
    if (param_1 == (byte *******)0x0) goto LAB_0004f66c;
  }
  else {
    if (uVar29 != 0xffffffff) {
      param_5[uVar29] = ppppppbVar8;
      puVar2 = (undefined4 *)(param_4 + uVar29 * 8);
      pppppppbVar1 = (byte *******)*puVar2;
      uStack_294 = puVar2[1];
      local_298 = pppppppbVar1;
      goto LAB_0004f900;
    }
    if (param_1 == (byte *******)0x0) {
      return (byte ******)0x0;
    }
    pppppppbVar1 = (byte *******)FUN_0004f370(&local_298,ppppppbVar8,param_3);
  }
  local_2e0 = (uint)*(byte *)pppppppbVar17;
  if ((ppppppbVar4 != (byte ******)0x0) && ((local_2e0 & 0xf) == 3)) {
    local_2e0 = local_2e0 & 0xffffffdf;
  }
  if ((uVar31 & 0x2000) != 0) {
    uVar31 = uVar31 & 0xfffeffff;
  }
  local_2e4 = (byte *******)0x0;
  switch(local_2e0) {
  case 0x41:
    goto LAB_0005004c;
  case 0x42:
    break;
  case 0x43:
    local_28c = local_298;
    local_288 = 0;
    pppppppbVar22 = (byte *******)0xffffffff;
    local_298 = (byte *******)&local_28c;
    goto LAB_0004ff54;
  case 0x44:
    break;
  case 0x45:
    goto LAB_0005004c;
  case 0x46:
    goto LAB_0005004c;
  case 0x47:
    goto LAB_0005004c;
  case 0x48:
    break;
  case 0x49:
    break;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    break;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    break;
  case 0x53:
LAB_0004ff54:
    pppppppbVar23 = (byte *******)0x0;
    pppppppbVar13 = local_298 + -1;
    pppppppbVar1 = pppppppbVar13;
    while ((pppppppbVar23 < pppppppbVar22 &&
           (pppppppbVar1 = pppppppbVar1 + 1, *pppppppbVar1 != (byte ******)0x0))) {
      uVar29 = FUN_00054cfc(auStack_2a0);
      if ((int)uVar29 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pppppppbVar22 - (int)pppppppbVar23) < uVar29) break;
      pppppppbVar23 = (byte *******)((int)pppppppbVar23 + uVar29);
    }
    if (-1 < (int)pppppppbVar23) {
      FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      pppppppbVar1 = (byte *******)0x0;
      while ((pppppppbVar1 < pppppppbVar23 &&
             (pppppppbVar13 = pppppppbVar13 + 1, *pppppppbVar13 != (byte ******)0x0))) {
        iVar27 = FUN_00054cfc(auStack_2a0);
        pppppppbVar1 = (byte *******)((int)pppppppbVar1 + iVar27);
        if (pppppppbVar23 < pppppppbVar1) break;
        FUN_0004f594(param_1,auStack_2a0,iVar27);
      }
      pppppppbVar1 = (byte *******)
                     FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
      local_2e4 = local_2e8;
      if ((int)local_2e8 <= (int)pppppppbVar23) {
        local_2e4 = pppppppbVar23;
      }
      goto switchD_0004fb64_default;
    }
    goto LAB_00050004;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_0004fbe8;
  case 0x59:
    break;
  case 0x5a:
    break;
  case 0x5b:
    break;
  case 0x5c:
    break;
  case 0x5d:
    break;
  case 0x5e:
    break;
  case 0x5f:
    break;
  case 0x60:
    break;
  case 0x61:
    goto LAB_0005004c;
  case 0x62:
    break;
  case 99:
    uVar31 = uVar31 & 0xfffeffff;
    iVar27 = DAT_00050458 + 0x4fec4;
    pppppppbVar1 = (byte *******)((int)local_239 + 1);
    pppppppbVar23 = (byte *******)local_239;
    local_239[0] = SUB41(local_298,0);
    pppppppbVar13 = (byte *******)0x1;
    goto LAB_0004fc88;
  case 100:
    goto LAB_0004fde4;
  case 0x65:
    goto LAB_0005004c;
  case 0x66:
    goto LAB_0005004c;
  case 0x67:
LAB_0005004c:
    uVar9 = uVar9 & (uint)pppppppbVar22 >> 0x1f;
    if (uVar9 != 0) goto LAB_00050004;
    dVar36 = (double)CONCAT44(uStack_294,local_298);
    local_2cc = -((int)uStack_294 >> 0x1f);
    if (local_2cc == 0) {
      if ((uVar31 & 0x800) == 0) {
        if ((uVar31 & 1) == 0) {
          local_2d0 = (char *)(DAT_00050474 + 0x5015d);
        }
        else {
          local_2cc = 1;
          local_2d0 = (char *)(DAT_0005047c + 0x50192);
        }
      }
      else {
        local_2cc = 1;
        local_2d0 = (char *)(DAT_00050478 + 0x50177);
      }
    }
    else {
      dVar36 = -dVar36;
      local_2d0 = (char *)(DAT_00050464 + 0x50080);
    }
    uVar29 = (uint)((ulonglong)dVar36 >> 0x20) & 0x7fffffff;
    local_29c = uVar9;
    if (DAT_00050468 < uVar29) {
      if ((local_2e0 & 0x20) == 0) {
        iVar27 = DAT_0005046c + 0x500b8;
      }
      else {
        iVar27 = DAT_00050480 + 0x5019c;
      }
      pppppppbVar23 = (byte *******)(local_2cc + 3);
      FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31 & 0xfffeffff);
      FUN_0004f594(param_1,local_2d0,local_2cc);
      FUN_0004f594(param_1,iVar27,3);
      pppppppbVar1 = (byte *******)
                     FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
      local_2e4 = local_2e8;
      if ((int)local_2e8 < (int)pppppppbVar23) {
        local_2e4 = pppppppbVar23;
      }
      goto switchD_0004fb64_default;
    }
    uVar16 = thunk_FUN_00055930(&local_29c,0xffffffff,uVar29,DAT_00050468 - uVar29);
    dVar36 = DAT_00050418;
    dVar38 = (double)CONCAT44(extraout_s1,uVar16) + (double)CONCAT44(extraout_s1,uVar16);
    if (dVar38 != 0.0) {
      local_29c = local_29c - 1;
    }
    uVar29 = local_2e0 | 0x20;
    if (uVar29 == 0x61) {
      if ((local_2e0 & 0x20) != 0) {
        local_2d0 = local_2d0 + 9;
      }
      local_2cc = local_2cc + 2;
      if (pppppppbVar22 < (byte *******)0xc) {
        iVar27 = 0xc - (int)pppppppbVar22;
        dVar37 = DAT_00050418;
        while (bVar34 = iVar27 != 0, iVar27 = iVar27 + -1, bVar34) {
          dVar37 = dVar37 * DAT_00050418;
        }
        if (*local_2d0 == '-') {
          dVar38 = -(dVar37 + (-dVar38 - dVar37));
        }
        else {
          dVar38 = (dVar38 + dVar37) - dVar37;
        }
      }
      uVar29 = local_29c;
      if ((int)local_29c < 0) {
        uVar29 = -local_29c;
      }
      pbVar3 = (byte *)FUN_0004f4c8(uVar29,(int)uVar29 >> 0x1f,auStack_278);
      if (pbVar3 == auStack_278) {
        local_279 = 0x30;
        pbVar3 = &local_279;
      }
      uVar29 = local_29c;
      if ((int)local_29c < 0) {
        uVar29 = 0x2d;
      }
      bVar11 = (byte)uVar29;
      if ((int)local_29c >= 0) {
        bVar11 = 0x2b;
      }
      pbVar3[-1] = bVar11;
      pbVar3[-2] = (byte)local_2e0 + 0xf;
      pbVar18 = auStack_278;
      do {
        pbVar24 = pbVar18 + 1;
        *pbVar18 = *(byte *)(DAT_00050488 + 0x50238 + (int)(longlong)dVar38) |
                   (byte)local_2e0 & 0x20;
        dVar38 = (dVar38 - (double)(longlong)(int)(longlong)dVar38) * dVar36;
        if ((int)pbVar24 - (int)auStack_278 == 1) {
          if (((int)pppppppbVar22 < 1 && dVar38 == 0.0) && ((uVar31 & 8) == 0)) break;
          pbVar18[1] = 0x2e;
          pbVar24 = pbVar18 + 2;
        }
        pbVar18 = pbVar24;
        pbVar24 = pbVar18;
      } while (dVar38 != 0.0);
      puVar28 = auStack_278 + -(int)(pbVar3 + -2);
      if ((0x7ffffffd - (int)puVar28) - local_2cc < (int)pppppppbVar22) goto LAB_00050004;
      pbVar24 = pbVar24 + -(int)auStack_278;
      pbVar18 = pbVar24;
      if ((pppppppbVar22 != (byte *******)0x0) && ((int)(pbVar24 + -1) <= (int)pppppppbVar22)) {
        pbVar18 = (byte *)((int)pppppppbVar22 + 2);
      }
      pppppppbVar23 = (byte *******)(pbVar18 + (int)(puVar28 + local_2cc));
      FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      FUN_0004f594(param_1,local_2d0,local_2cc);
      FUN_0004f5b4(param_1,0x30,local_2e8,pppppppbVar23,uVar31 ^ 0x10000);
      FUN_0004f594(param_1,auStack_278,pbVar24);
      FUN_0004f5b4(param_1,0x30,pbVar18 + -(int)pbVar24,0,0);
      pbVar3 = pbVar3 + -2;
LAB_000503a4:
      FUN_0004f594(param_1,pbVar3,puVar28);
    }
    else {
      if ((int)pppppppbVar22 < 0) {
        pppppppbVar22 = (byte *******)0x6;
      }
      if (dVar38 != 0.0) {
        local_29c = local_29c - 0x1c;
        dVar38 = dVar38 * DAT_00050838;
      }
      if ((int)local_29c < 0) {
        puVar26 = (uint *)((int)local_239 + 1);
        puVar19 = puVar26;
      }
      else {
        puVar26 = local_118;
        puVar19 = puVar26;
      }
      do {
        uVar9 = (uint)(0.0 < dVar38) * (int)(longlong)dVar38;
        *puVar26 = uVar9;
        puVar26 = puVar26 + 1;
        dVar38 = (dVar38 - (double)uVar9) * DAT_00050840;
      } while (dVar38 != 0.0);
      bVar34 = false;
      puVar25 = puVar19;
      for (uVar9 = local_29c; 0 < (int)uVar9; uVar9 = uVar9 - uVar10) {
        uVar10 = uVar9;
        if (0x1c < (int)uVar9) {
          uVar10 = 0x1d;
        }
        uVar6 = 0;
        puVar7 = puVar26;
        while (puVar7 = puVar7 + -1, puVar25 <= puVar7) {
          uVar21 = *puVar7;
          uVar32 = uVar21 << (uVar10 & 0xff);
          uVar6 = FUN_000422b4(uVar32 + uVar6,
                               (uVar21 << (uVar10 - 0x20 & 0xff) | uVar21 >> (0x20 - uVar10 & 0xff))
                               + (uint)CARRY4(uVar32,uVar6),DAT_00050870,DAT_00050874);
          *puVar7 = extraout_r2;
        }
        puVar7 = puVar26;
        if (uVar6 != 0) {
          puVar25[-1] = uVar6;
          puVar25 = puVar25 + -1;
        }
        do {
          puVar26 = puVar7;
          if (puVar26 <= puVar25) break;
          puVar7 = puVar26 + -1;
        } while (puVar26[-1] == 0);
        bVar34 = true;
      }
      if (bVar34) {
        local_29c = uVar9;
      }
      iVar27 = (uint)((ulonglong)DAT_00050878 * ZEXT48((byte *)((int)pppppppbVar22 + 0x19)) >> 0x21)
               + 1;
      bVar34 = false;
      uVar9 = local_29c;
      while ((int)uVar9 < 0) {
        if ((int)(uVar9 + 9) < 0 == SCARRY4(uVar9,9)) {
          uVar10 = -uVar9;
        }
        else {
          uVar10 = 9;
        }
        uVar6 = 0;
        for (puVar7 = puVar25; puVar7 < puVar26; puVar7 = puVar7 + 1) {
          uVar32 = *puVar7;
          *puVar7 = uVar6 + (uVar32 >> (uVar10 & 0xff));
          uVar6 = (uVar32 & (1 << (uVar10 & 0xff)) - 1U) * (DAT_0005087c >> (uVar10 & 0xff));
        }
        uVar9 = uVar9 + uVar10;
        if (*puVar25 == 0) {
          puVar25 = puVar25 + 1;
        }
        if (uVar6 != 0) {
          *puVar26 = uVar6;
          puVar26 = puVar26 + 1;
        }
        puVar7 = puVar19;
        if (uVar29 != 0x66) {
          puVar7 = puVar25;
        }
        if (iVar27 < (int)puVar26 - (int)puVar7 >> 2) {
          puVar26 = puVar7 + iVar27;
        }
        bVar34 = true;
      }
      if (bVar34) {
        local_29c = uVar9;
      }
      if (puVar25 < puVar26) {
        pppppppbVar1 = (byte *******)(((int)puVar19 - (int)puVar25 >> 2) * 9);
        for (uVar9 = 10; uVar9 <= *puVar25; uVar9 = uVar9 * 10) {
          pppppppbVar1 = (byte *******)((int)pppppppbVar1 + 1);
        }
      }
      else {
        pppppppbVar1 = (byte *******)0x0;
      }
      iVar27 = uVar29 - 0x66;
      if (iVar27 != 0) {
        iVar27 = 1;
      }
      uVar9 = (uint)(uVar29 == 0x67);
      if (pppppppbVar22 == (byte *******)0x0) {
        uVar9 = 0;
      }
      pbVar3 = (byte *)((int)pppppppbVar22 + (-uVar9 - (int)pppppppbVar1 * iVar27));
      iVar27 = ((int)puVar26 - (int)puVar19 >> 2) + -1;
      if ((int)(pbVar3 + iVar27 * -9) < 0 != SBORROW4((int)pbVar3,iVar27 * 9)) {
        pbVar3 = pbVar3 + 0x2400;
        iVar27 = (int)((longlong)(int)pbVar3 * (longlong)(int)DAT_00050878 >> 0x21) -
                 ((int)pbVar3 >> 0x1f);
        pbVar3 = pbVar3 + iVar27 * -9;
        iVar30 = 10;
        puVar7 = puVar19 + iVar27 + 0x3ffffc01;
        while (pbVar3 = pbVar3 + 1, pbVar3 != (byte *)0x9) {
          iVar30 = iVar30 * 10;
        }
        uVar10 = *puVar7;
        uVar39 = FUN_00042054(uVar10,iVar30);
        uVar9 = (uint)(uVar39 >> 0x20);
        if ((uVar9 != 0) || (puVar26 != puVar7 + 1)) {
          dVar36 = DAT_00050848;
          if (((uVar39 & 1) == 0) &&
             ((dVar36 = DAT_00050850, puVar25 < puVar7 && iVar30 == DAT_0005087c &&
              ((puVar7[-1] & 1) != 0)))) {
            dVar36 = DAT_00050848;
          }
          dVar38 = DAT_00050858;
          if ((((uint)(iVar30 >> 1) <= uVar9) && (dVar38 = DAT_00050860, uVar9 == iVar30 >> 1)) &&
             (dVar38 = DAT_00050868, puVar26 != puVar7 + 1)) {
            dVar38 = DAT_00050860;
          }
          if ((local_2cc != 0) && (*local_2d0 == '-')) {
            dVar36 = -dVar36;
            dVar38 = -dVar38;
          }
          uVar10 = uVar10 - uVar9;
          if (dVar36 == dVar36 + dVar38) {
            *puVar7 = uVar10;
          }
          else {
            *puVar7 = iVar30 + uVar10;
            while (puVar20 = puVar7 + -1, DAT_00050880 < *puVar7) {
              *puVar7 = 0;
              if (puVar20 < puVar25) {
                puVar25[-1] = 0;
              }
              if (puVar20 < puVar25) {
                puVar25 = puVar25 + -1;
              }
              *puVar20 = *puVar20 + 1;
              puVar7 = puVar20;
            }
            pppppppbVar1 = (byte *******)(((int)puVar19 - (int)puVar25 >> 2) * 9);
            for (uVar9 = 10; uVar9 <= *puVar25; uVar9 = uVar9 * 10) {
              pppppppbVar1 = (byte *******)((int)pppppppbVar1 + 1);
            }
          }
        }
        if (puVar7 + 1 <= puVar26) {
          puVar26 = puVar7 + 1;
        }
      }
      do {
        local_2c8 = puVar26;
        if (local_2c8 <= puVar25) break;
        puVar26 = local_2c8 + -1;
      } while (local_2c8[-1] == 0);
      local_2e4 = pppppppbVar22;
      if (uVar29 == 0x67) {
        if (pppppppbVar22 == (byte *******)0x0) {
          pppppppbVar22 = (byte *******)0x1;
        }
        bVar35 = SCARRY4((int)pppppppbVar1,4);
        bVar34 = (int)(pppppppbVar1 + 1) < 0;
        bVar33 = pppppppbVar1 == (byte *******)0xfffffffc;
        if (bVar34 == bVar35) {
          bVar35 = SBORROW4((int)pppppppbVar22,(int)pppppppbVar1);
          bVar34 = (int)pppppppbVar22 - (int)pppppppbVar1 < 0;
          bVar33 = pppppppbVar22 == pppppppbVar1;
        }
        if (bVar33 || bVar34 != bVar35) {
          local_2e0 = local_2e0 - 2;
          local_2e4 = (byte *******)((int)pppppppbVar22 + -1);
        }
        else {
          local_2e0 = local_2e0 - 1;
          local_2e4 = (byte *******)((int)pppppppbVar22 - (int)((int)pppppppbVar1 + 1));
        }
        if ((uVar31 & 8) == 0) {
          if ((puVar25 < local_2c8) && (uVar29 = local_2c8[-1], uVar29 != 0)) {
            iVar30 = 10;
            iVar27 = 0;
            while (FUN_00042054(uVar29,iVar30), extraout_r1 == 0) {
              iVar30 = iVar30 * 10;
              iVar27 = iVar27 + 1;
            }
          }
          else {
            iVar27 = 9;
          }
          pbVar3 = (byte *)((((int)local_2c8 - (int)puVar19 >> 2) + -1) * 9);
          if ((local_2e0 | 0x20) != 0x66) {
            pbVar3 = (byte *)((int)pppppppbVar1 + (int)pbVar3);
          }
          pppppppbVar23 = (byte *******)((int)pbVar3 - iVar27 & ~((int)pbVar3 - iVar27 >> 0x1f));
          if ((int)pppppppbVar23 <= (int)local_2e4) {
            local_2e4 = pppppppbVar23;
          }
        }
      }
      if (local_2e4 != (byte *******)0x7ffffffd &&
          (int)((int)local_2e4 + -0x7ffffffd) < 0 == SCARRY4((int)local_2e4,-0x7ffffffd))
      goto LAB_00050004;
      uVar29 = uVar31 & 8;
      pbVar3 = (byte *)((int)local_2e4 + (local_2e4 != (byte *******)0x0 || uVar29 != 0) + 1);
      if ((local_2e0 | 0x20) == 0x66) {
        if (0x7fffffff - (int)pbVar3 < (int)pppppppbVar1) goto LAB_00050004;
        if (0 < (int)pppppppbVar1) {
          pbVar3 = pbVar3 + (int)pppppppbVar1;
        }
      }
      else {
        iVar27 = ((uint)pppppppbVar1 ^ (int)pppppppbVar1 >> 0x1f) - ((int)pppppppbVar1 >> 0x1f);
        puVar28 = (undefined1 *)FUN_0004f4c8(iVar27,iVar27 >> 0x1f,auStack_278);
        while (iVar27 = (int)auStack_278 - (int)puVar28, iVar27 < 2) {
          puVar28 = puVar28 + -1;
          *puVar28 = 0x30;
        }
        if ((int)pppppppbVar1 < 0) {
          iVar27 = 0x2d;
        }
        uVar12 = (undefined1)iVar27;
        if ((int)pppppppbVar1 >= 0) {
          uVar12 = 0x2b;
        }
        puVar28[-1] = uVar12;
        local_2b4 = puVar28 + -2;
        puVar28[-2] = (char)local_2e0;
        if (0x7fffffff - (int)pbVar3 < (int)(auStack_278 + -(int)local_2b4)) goto LAB_00050004;
        pbVar3 = pbVar3 + (int)(auStack_278 + -(int)local_2b4);
      }
      if (local_2cc == 0) {
        iVar27 = 0x7fffffff;
      }
      else {
        iVar27 = 0x7ffffffe;
      }
      if (iVar27 < (int)pbVar3) goto LAB_00050004;
      pppppppbVar23 = (byte *******)(pbVar3 + local_2cc);
      FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      FUN_0004f594(param_1,local_2d0,local_2cc);
      FUN_0004f5b4(param_1,0x30,local_2e8,pppppppbVar23,uVar31 ^ 0x10000);
      if ((local_2e0 | 0x20) != 0x66) {
        if (local_2c8 <= puVar25) {
          local_2c8 = puVar25 + 1;
        }
        iVar27 = DAT_00050888 + 0x50ca4;
        puVar26 = puVar25;
        for (; -1 < (int)local_2e4 && puVar26 < local_2c8;
            local_2e4 = (byte *******)((int)local_2e4 - (int)pppppppbVar13)) {
          ppppppbVar8 = (byte ******)FUN_0004f4c8(*puVar26,0,appppppbStack_26f);
          if ((byte *******)ppppppbVar8 == appppppbStack_26f) {
            local_270 = 0x30;
            ppppppbVar8 = (byte ******)&local_270;
          }
          ppppppbVar4 = ppppppbVar8;
          if (puVar25 == puVar26) {
            puVar28 = (undefined1 *)((int)ppppppbVar8 + 1);
            FUN_0004f594(param_1,ppppppbVar8,1);
            if (local_2e4 != (byte *******)0x0 || uVar29 != 0) {
              FUN_0004f594(param_1,iVar27,1);
            }
          }
          else {
            while (auStack_278 < ppppppbVar4) {
              *(undefined1 *)((int)ppppppbVar4 + -1) = 0x30;
              ppppppbVar4 = (byte ******)((int)ppppppbVar4 + -1);
            }
            if (ppppppbVar8 < auStack_278) {
              iVar30 = 0;
            }
            else {
              iVar30 = (int)auStack_278 - (int)ppppppbVar8;
            }
            puVar28 = (undefined1 *)((int)ppppppbVar8 + iVar30);
          }
          pppppppbVar13 = (byte *******)((int)appppppbStack_26f - (int)puVar28);
          pppppppbVar1 = local_2e4;
          if ((int)pppppppbVar13 <= (int)local_2e4) {
            pppppppbVar1 = pppppppbVar13;
          }
          FUN_0004f594(param_1,puVar28,pppppppbVar1);
          puVar26 = puVar26 + 1;
        }
        FUN_0004f5b4(param_1,0x30,(byte *)((int)local_2e4 + 0x12),0x12,0);
        puVar28 = auStack_278 + -(int)local_2b4;
        pbVar3 = local_2b4;
        goto LAB_000503a4;
      }
      if (puVar19 < puVar25) {
        puVar25 = puVar19;
      }
      for (puVar26 = puVar25; puVar26 <= puVar19; puVar26 = puVar26 + 1) {
        ppppppbVar4 = (byte ******)FUN_0004f4c8(*puVar26,0,appppppbStack_26f);
        ppppppbVar8 = ppppppbVar4;
        if (puVar25 == puVar26) {
          if ((byte *******)ppppppbVar4 == appppppbStack_26f) {
            ppppppbVar4 = (byte ******)&local_270;
            local_270 = 0x30;
          }
        }
        else {
          while (auStack_278 < ppppppbVar8) {
            *(undefined1 *)((int)ppppppbVar8 + -1) = 0x30;
            ppppppbVar8 = (byte ******)((int)ppppppbVar8 + -1);
          }
          if (ppppppbVar4 < auStack_278) {
            iVar27 = 0;
          }
          else {
            iVar27 = (int)auStack_278 - (int)ppppppbVar4;
          }
          ppppppbVar4 = (byte ******)((int)ppppppbVar4 + iVar27);
        }
        FUN_0004f594(param_1,ppppppbVar4,(int)appppppbStack_26f - (int)ppppppbVar4);
      }
      iVar27 = (int)puVar19 + (4 - (int)puVar25);
      if ((int)puVar19 + 1U < (int)puVar25 - 3U) {
        iVar27 = 0;
      }
      puVar25 = (uint *)((int)puVar25 + iVar27);
      pppppppbVar1 = (byte *******)0x0;
      if (local_2e4 != (byte *******)0x0 || uVar29 != 0) {
        FUN_0004f594(param_1,DAT_00050884 + 0x50adc,1);
        for (; pppppppbVar1 = local_2e4, 0 < (int)local_2e4 && puVar25 < local_2c8;
            local_2e4 = (byte *******)((int)local_2e4 + -9)) {
          puVar5 = (undefined1 *)FUN_0004f4c8(*puVar25,0,appppppbStack_26f);
          puVar25 = puVar25 + 1;
          puVar28 = puVar5;
          while (auStack_278 < puVar28) {
            puVar28 = puVar28 + -1;
            *puVar28 = 0x30;
          }
          if (puVar5 < auStack_278) {
            iVar27 = 0;
          }
          else {
            iVar27 = (int)auStack_278 - (int)puVar5;
          }
          pppppppbVar1 = (byte *******)0x30;
          if ((int)local_2e4 < 9) {
            pppppppbVar1 = local_2e4;
          }
          if (8 < (int)local_2e4) {
            pppppppbVar1 = (byte *******)0x9;
          }
          FUN_0004f594(param_1,puVar5 + iVar27,pppppppbVar1);
        }
      }
      local_2e4 = pppppppbVar1;
      FUN_0004f5b4(param_1,0x30,(byte *)((int)local_2e4 + 9),9,0);
    }
    pppppppbVar1 = (byte *******)FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
    local_2e4 = local_2e8;
    if ((int)local_2e8 < (int)pppppppbVar23) {
      local_2e4 = pppppppbVar23;
    }
switchD_0004fb64_default:
    if (iVar14 < (int)local_2e4) {
LAB_00050004:
      puVar2 = (undefined4 *)FUN_00043914();
      uVar16 = 0x4b;
LAB_0004f93c:
      *puVar2 = uVar16;
      return (byte ******)0xffffffff;
    }
    goto LAB_0004f66c;
  case 0x68:
    break;
  case 0x69:
LAB_0004fde4:
    if ((int)uStack_294 < 0) {
      bVar34 = local_298 != (byte *******)0x0;
      local_298 = (byte *******)-(int)local_298;
      uStack_294 = -(uStack_294 + bVar34);
      local_2e4 = (byte *******)0x1;
      iVar27 = DAT_00050434 + 0x4fe0c;
    }
    else if ((uVar31 & 0x800) == 0) {
      if ((uVar31 & 1) == 0) {
        iVar27 = DAT_00050438 + 0x4fe40;
        local_2e4 = (byte *******)0x0;
      }
      else {
        local_2e4 = (byte *******)0x1;
        iVar27 = DAT_00050444 + 0x4fe76;
      }
    }
    else {
      local_2e4 = (byte *******)0x1;
      iVar27 = DAT_00050440 + 0x4fe61;
    }
LAB_0004fe10:
    pppppppbVar23 = (byte *******)FUN_0004f4c8(local_298,uStack_294,(int)local_239 + 1);
    goto LAB_0004fc38;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar2 = (undefined4 *)FUN_00043914();
    pppppppbVar23 = (byte *******)FUN_00052c24(*puVar2);
    goto LAB_0004fee4;
  case 0x6e:
    local_2e4 = pppppppbVar13;
    switch(ppppppbVar4) {
    case (byte ******)0x0:
      break;
    case (byte ******)0x1:
      break;
    case (byte ******)0x2:
      goto LAB_0004fbbc;
    case (byte ******)0x3:
      *(short *)local_298 = (short)local_2dc;
      goto LAB_0004f66c;
    case (byte ******)0x4:
      *(byte *)local_298 = (byte)local_2dc;
      goto LAB_0004f66c;
    case (byte ******)0x5:
      goto switchD_0004fb64_default;
    case (byte ******)0x6:
      break;
    case (byte ******)0x7:
LAB_0004fbbc:
      *local_298 = local_2dc;
      local_298[1] = (byte ******)((int)local_2dc >> 0x1f);
      goto LAB_0004f66c;
    default:
      goto switchD_0004fb64_default;
    }
    *local_298 = local_2dc;
    goto LAB_0004f66c;
  case 0x6f:
    pppppppbVar23 = (byte *******)((int)local_239 + 1);
    uVar29 = uStack_294;
    for (pppppppbVar1 = local_298; pppppppbVar1 != (byte *******)0x0 || uVar29 != 0;
        pppppppbVar1 = (byte *******)((uint)pppppppbVar1 >> 3 | uVar10)) {
      uVar10 = uVar29 << 0x1d;
      pppppppbVar23 = (byte *******)((int)pppppppbVar23 + -1);
      *(byte *)pppppppbVar23 = ((byte)pppppppbVar1 & 7) + 0x30;
      uVar29 = uVar29 >> 3;
    }
    if ((uVar31 & 8) == 0) {
      iVar27 = DAT_00050450 + 0x4fea0;
      local_2e4 = (byte *******)0x0;
    }
    else if ((int)local_239 + -(int)pppppppbVar23 + 1U < (int)pppppppbVar22) {
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00050454 + 0x4feb0;
    }
    else {
      pppppppbVar22 = (byte *******)((int)appppppbStack_237 + -(int)pppppppbVar23);
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00050430 + 0x4fdc8;
    }
    goto LAB_0004fc38;
  case 0x70:
    if (pppppppbVar22 < (byte *******)0x8) {
      pppppppbVar22 = (byte *******)0x8;
    }
    uVar31 = uVar31 | 8;
    local_2e0 = 0x78;
    goto LAB_0004fbe8;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar23 = local_298;
    if (local_298 == (byte *******)0x0) {
      pppppppbVar23 = (byte *******)(DAT_00050460 + 0x4ff38);
    }
LAB_0004fee4:
    pppppppbVar1 = pppppppbVar22;
    if ((int)pppppppbVar22 < 0) {
      pppppppbVar1 = (byte *******)0x7fffffff;
    }
    pppppppbVar13 = (byte *******)FUN_0004ad98(pppppppbVar23,pppppppbVar1);
    pppppppbVar1 = (byte *******)((int)pppppppbVar23 + (int)pppppppbVar13);
    if ((-1 < (int)pppppppbVar22) || (*(byte *)((int)pppppppbVar23 + (int)pppppppbVar13) == 0)) {
      uVar31 = uVar31 & 0xfffeffff;
      iVar27 = DAT_0005045c + 0x4ff24;
      goto LAB_0004fc88;
    }
    goto LAB_00050004;
  case 0x74:
    break;
  case 0x75:
    local_2e4 = (byte *******)0x0;
    iVar27 = DAT_0005043c + 0x4fe50;
    goto LAB_0004fe10;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_0004fbe8:
    pppppppbVar23 = (byte *******)((int)local_239 + 1);
    uVar29 = uStack_294;
    for (pppppppbVar1 = local_298; pppppppbVar1 != (byte *******)0x0 || uVar29 != 0;
        pppppppbVar1 = (byte *******)((uint)pppppppbVar1 >> 4 | uVar10)) {
      uVar10 = uVar29 << 0x1c;
      pppppppbVar23 = (byte *******)((int)pppppppbVar23 + -1);
      *(byte *)pppppppbVar23 =
           *(byte *)(DAT_00050428 + 0x4fc10 + ((uint)pppppppbVar1 & 0xf)) | (byte)local_2e0 & 0x20;
      uVar29 = uVar29 >> 4;
    }
    if (local_298 == (byte *******)0x0 && uStack_294 == 0) {
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00050448 + 0x4fe88;
    }
    else if ((uVar31 & 8) == 0) {
      iVar27 = DAT_0005044c + 0x4fe94;
      local_2e4 = (byte *******)0x0;
    }
    else {
      iVar27 = DAT_0005042c + 0x4fc34 + ((int)local_2e0 >> 4);
      local_2e4 = (byte *******)0x2;
    }
LAB_0004fc38:
    if ((uVar9 & (uint)pppppppbVar22 >> 0x1f) == 0) {
      if (uVar9 != 0) {
        uVar31 = uVar31 & 0xfffeffff;
      }
      uVar9 = (uint)(local_298 == (byte *******)0x0 && uStack_294 == 0);
      uVar29 = uVar9;
      if (pppppppbVar22 != (byte *******)0x0) {
        uVar29 = 0;
      }
      pppppppbVar1 = (byte *******)((int)local_239 + 1);
      if (uVar29 == 0) {
        pppppppbVar17 = (byte *******)((int)pppppppbVar1 + (uVar9 - (int)pppppppbVar23));
        pppppppbVar13 = pppppppbVar22;
        if ((int)pppppppbVar22 < (int)pppppppbVar17) {
          pppppppbVar13 = pppppppbVar17;
        }
      }
      else {
        pppppppbVar13 = (byte *******)0x0;
        pppppppbVar23 = pppppppbVar1;
      }
      goto LAB_0004fc88;
    }
    goto LAB_00050004;
  }
  pppppppbVar1 = (byte *******)((int)local_239 + 1);
  iVar27 = DAT_0005088c + 0x50db8;
  pppppppbVar13 = pppppppbVar22;
LAB_0004fc88:
  pppppppbVar1 = (byte *******)((int)pppppppbVar1 - (int)pppppppbVar23);
  if ((int)pppppppbVar13 <= (int)pppppppbVar1) {
    pppppppbVar13 = pppppppbVar1;
  }
  if (0x7fffffff - (int)local_2e4 < (int)pppppppbVar13) goto LAB_00050004;
  pppppppbVar22 = (byte *******)((int)pppppppbVar13 + (int)local_2e4);
  if ((int)local_2e8 <= (int)pppppppbVar22) {
    local_2e8 = pppppppbVar22;
  }
  if (iVar14 < (int)local_2e8) goto LAB_00050004;
  FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar22,uVar31);
  FUN_0004f594(param_1,iVar27,local_2e4);
  FUN_0004f5b4(param_1,0x30,local_2e8,pppppppbVar22,uVar31 ^ 0x10000);
  FUN_0004f5b4(param_1,0x30,pppppppbVar13,pppppppbVar1,0);
  FUN_0004f594(param_1,pppppppbVar23,pppppppbVar1);
  pppppppbVar1 = (byte *******)FUN_0004f5b4(param_1,0x20,local_2e8,pppppppbVar22,uVar31 ^ 0x2000);
  local_2e4 = local_2e8;
  goto LAB_0004f66c;
}

// Function: FUN_0005100c @ 0005100c

int FUN_0005100c(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *extraout_r1;
  byte *pbVar3;
  byte *extraout_r1_00;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  double *unaff_r6;
  double *unaff_r7;
  double *pdVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  double dVar18;
  undefined8 uVar19;
  int local_16c;
  int local_168;
  byte *local_164;
  int local_160;
  double *local_15c;
  undefined4 *local_158;
  int local_154;
  undefined1 local_141;
  float local_140 [3];
  undefined1 local_134;
  byte abStack_133 [9];
  undefined2 local_12a;
  undefined2 local_128;
  undefined1 local_126;
  undefined1 local_113;
  char local_106;
  char local_d6;
  
  if (*(int *)(param_1 + 0x4c) < 0) {
    local_154 = 0;
    pbVar5 = param_2;
  }
  else {
    uVar19 = FUN_0004f070();
    pbVar5 = (byte *)((ulonglong)uVar19 >> 0x20);
    local_154 = (int)uVar19;
  }
  if ((*(int *)(param_1 + 4) == 0) &&
     (FUN_0004f27c(param_1), pbVar5 = extraout_r1, *(int *)(param_1 + 4) == 0)) {
    local_16c = -1;
LAB_00051154:
    if (local_154 != 0) {
      FUN_0004f138(param_1);
    }
    return local_16c;
  }
  local_164 = (byte *)0x0;
  local_160 = 0;
  local_16c = 0;
  local_158 = param_3;
LAB_00051148:
  uVar7 = (uint)*param_2;
  if (uVar7 == 0) goto LAB_00051154;
  pdVar11 = (double *)(uVar7 - 9);
  bVar17 = 0x1f < uVar7;
  bVar15 = uVar7 == 0x20;
  if (!bVar15) {
    bVar17 = (double *)0x3 < pdVar11;
  }
  bVar16 = pdVar11 != (double *)0x4;
  if (!bVar17 || (bVar15 || !bVar16)) {
    pdVar11 = (double *)0x1;
  }
  if (bVar17 && (!bVar15 && bVar16)) {
    pdVar11 = (double *)0x0;
  }
  pbVar3 = param_2;
  if (!bVar17 || (bVar15 || !bVar16)) {
    do {
      param_2 = pbVar3;
      uVar7 = (uint)param_2[1];
      bVar17 = 0x1f < uVar7;
      if (uVar7 != 0x20) {
        bVar17 = 3 < uVar7 - 9;
      }
      pbVar3 = param_2 + 1;
    } while (!bVar17 || (uVar7 == 0x20 || uVar7 - 9 == 4));
    FUN_0004e4fc(param_1,pbVar5,0,0);
    do {
      pbVar5 = *(byte **)(param_1 + 4);
      if (pbVar5 == *(byte **)(param_1 + 0x68)) {
        uVar7 = FUN_0004e544(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar5 + 1;
        uVar7 = (uint)*pbVar5;
      }
      bVar17 = 0x1f < uVar7;
      if (uVar7 != 0x20) {
        bVar17 = 3 < uVar7 - 9;
      }
    } while (!bVar17 || (uVar7 == 0x20 || uVar7 - 9 == 4));
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    uVar7 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar6 = uVar7 + *(uint *)(param_1 + 0x78);
    local_160 = local_160 +
                *(int *)(param_1 + 0x7c) + ((int)uVar7 >> 0x1f) +
                (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x78)) + (uint)CARRY4(uVar6,(uint)local_164);
    pbVar5 = local_164;
    local_164 = local_164 + uVar6;
    goto LAB_00051144;
  }
  if ((uVar7 != 0x25) || (pbVar5 = (byte *)(uint)param_2[1], pbVar5 == (byte *)0x25)) {
    FUN_0004e4fc(param_1,pbVar5,0,0);
    if (*param_2 == 0x25) {
      param_2 = param_2 + 1;
      do {
        pbVar5 = *(byte **)(param_1 + 4);
        if (pbVar5 == *(byte **)(param_1 + 0x68)) {
          uVar7 = FUN_0004e544(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar5 + 1;
          uVar7 = (uint)*pbVar5;
        }
        bVar17 = 0x1f < uVar7;
        if (uVar7 != 0x20) {
          bVar17 = 3 < uVar7 - 9;
        }
      } while (!bVar17 || (uVar7 == 0x20 || uVar7 - 9 == 4));
    }
    else {
      pbVar5 = *(byte **)(param_1 + 4);
      if (pbVar5 == *(byte **)(param_1 + 0x68)) {
        uVar7 = FUN_0004e544(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar5 + 1;
        uVar7 = (uint)*pbVar5;
      }
    }
    if (*param_2 == uVar7) {
      uVar7 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      uVar6 = uVar7 + *(uint *)(param_1 + 0x78);
      local_160 = local_160 +
                  *(int *)(param_1 + 0x7c) + ((int)uVar7 >> 0x1f) +
                  (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x78)) +
                  (uint)CARRY4(uVar6,(uint)local_164);
      pbVar5 = local_164;
      local_164 = local_164 + uVar6;
      goto LAB_00051144;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (((int)uVar7 < 0) && (local_16c == 0)) {
      local_16c = -1;
    }
    goto LAB_00051154;
  }
  if (pbVar5 == (byte *)0x2a) {
    param_2 = param_2 + 2;
  }
  else if ((pbVar5 + -0x30 < (byte *)0xa) && (param_2[2] == 0x24)) {
    pdVar11 = (double *)FUN_00050fb4(local_158);
    param_2 = param_2 + 3;
  }
  else {
    param_2 = param_2 + 1;
    pdVar11 = (double *)*local_158;
    local_158 = local_158 + 1;
  }
  local_168 = 0;
  while( true ) {
    pbVar5 = param_2 + 1;
    uVar7 = (uint)*param_2;
    if (9 < uVar7 - 0x30) break;
    local_168 = local_168 * 10 + uVar7 + -0x30;
    param_2 = pbVar5;
  }
  if (uVar7 == 0x6d) {
    unaff_r6 = (double *)0x0;
    local_15c = pdVar11;
    if (pdVar11 != (double *)0x0) {
      local_15c = (double *)0x1;
    }
    unaff_r7 = (double *)0x0;
  }
  else {
    local_15c = (double *)0x0;
    pbVar5 = param_2;
  }
  param_2 = pbVar5 + 1;
  uVar7 = (uint)*pbVar5;
  if (0x6a < uVar7) {
    uVar7 = uVar7 - 0x6c & 0xff;
    if (0xe < uVar7) goto switchD_000513a4_default;
    iVar12 = 1;
    pbVar3 = (byte *)(1 << uVar7);
    if ((DAT_00051bbc & 1 << uVar7) != 0) goto LAB_0005153c;
    if (((uint)pbVar3 & 0x4100) == 0) {
      if (((uint)pbVar3 & 1) == 0) goto switchD_000513a4_default;
      if (pbVar5[1] == 0x6c) {
        param_2 = pbVar5 + 2;
        goto LAB_00051534;
      }
    }
    goto LAB_000513e0;
  }
  if (0x52 < uVar7) {
    pbVar3 = (byte *)(uVar7 - 0x53 & 0xff);
    if ((DAT_00051bb8 & 1 << (int)pbVar3) != 0) goto LAB_0005153c;
    if (uVar7 == 0x6a) {
LAB_00051534:
      iVar12 = 3;
    }
    else {
      if (uVar7 != 0x68) goto switchD_000513a4_default;
      if (pbVar5[1] == 0x68) {
        param_2 = pbVar5 + 2;
        iVar12 = -2;
      }
      else {
        iVar12 = -1;
      }
    }
    goto LAB_000513e0;
  }
  pbVar3 = (byte *)(uVar7 - 0x41 & 0xff);
  if ((byte *)0xb < pbVar3) goto switchD_000513a4_default;
  switch(uVar7 - 0x41) {
  case 0:
    goto LAB_0005153c;
  case 1:
    break;
  case 2:
    goto LAB_0005153c;
  case 3:
    break;
  case 4:
    goto LAB_0005153c;
  case 5:
    goto LAB_0005153c;
  case 6:
LAB_0005153c:
    iVar12 = 0;
    param_2 = pbVar5;
LAB_000513e0:
    uVar7 = (uint)*param_2;
    if ((uVar7 & 0x2f) == 3) {
      uVar7 = uVar7 | 0x20;
      iVar12 = 1;
    }
    if (uVar7 != 99) {
      if (uVar7 != 0x6e) {
        if (uVar7 != 0x5b) {
          FUN_0004e4fc(param_1,pbVar3,0,0);
          do {
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) {
              uVar6 = FUN_0004e544(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar5 + 1;
              uVar6 = (uint)*pbVar5;
            }
            bVar17 = 0x1f < uVar6;
            if (uVar6 != 0x20) {
              bVar17 = 3 < uVar6 - 9;
            }
          } while (!bVar17 || (uVar6 == 0x20 || uVar6 - 9 == 4));
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
          uVar6 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
          uVar8 = uVar6 + *(uint *)(param_1 + 0x78);
          local_160 = local_160 +
                      *(int *)(param_1 + 0x7c) + ((int)uVar6 >> 0x1f) +
                      (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x78)) +
                      (uint)CARRY4(uVar8,(uint)local_164);
          pbVar3 = local_164;
          local_164 = local_164 + uVar8;
        }
        goto LAB_00051418;
      }
      FUN_00050f64(pdVar11,iVar12,local_164,local_160);
      pbVar5 = extraout_r1_00;
      goto LAB_00051144;
    }
    if (local_168 < 1) {
      local_168 = 1;
    }
LAB_00051418:
    FUN_0004e4fc(param_1,pbVar3,local_168);
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
      iVar2 = FUN_0004e544(param_1);
      if (iVar2 < 0) break;
    }
    else {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (0x78 < uVar7) goto switchD_00051610_default;
    if (uVar7 < 0x58) {
      if ((uVar7 == 0x41) || (uVar7 - 0x45 < 3)) goto LAB_00051494;
      goto switchD_00051610_default;
    }
    switch(uVar7) {
    case 0x58:
      goto LAB_0005169c;
    case 0x59:
      break;
    case 0x5a:
      break;
    case 0x5b:
      goto LAB_00051718;
    case 0x5c:
      break;
    case 0x5d:
      break;
    case 0x5e:
      break;
    case 0x5f:
      break;
    case 0x60:
      break;
    case 0x61:
      goto LAB_00051494;
    case 0x62:
      break;
    case 99:
      goto LAB_00051718;
    case 100:
      goto LAB_00051b04;
    case 0x65:
      goto LAB_00051494;
    case 0x66:
      goto LAB_00051494;
    case 0x67:
LAB_00051494:
      dVar18 = (double)FUN_00053bb0(param_1,iVar12,0);
      uVar7 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar7 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar7 >> 0x1f) +
          (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x78)) != 0) {
        if (pdVar11 != (double *)0x0) {
          if ((iVar12 == 1) || (iVar12 == 2)) {
            *pdVar11 = dVar18;
          }
          else if (iVar12 == 0) {
            *(float *)pdVar11 = (float)dVar18;
          }
        }
        break;
      }
      goto LAB_00051928;
    case 0x68:
      break;
    case 0x69:
      uVar4 = 0;
      goto LAB_000516a0;
    case 0x6a:
      break;
    case 0x6b:
      break;
    case 0x6c:
      break;
    case 0x6d:
      break;
    case 0x6e:
      break;
    case 0x6f:
      uVar4 = 8;
      goto LAB_000516a0;
    case 0x70:
      goto LAB_0005169c;
    case 0x71:
      break;
    case 0x72:
      break;
    case 0x73:
LAB_00051718:
      if ((uVar7 & 0xffffffef) == 99) {
        FUN_0004a920(&local_134,0xffffffff,DAT_00051bc0);
        local_134 = 0;
        if (uVar7 == 0x73) {
          local_12a = 0;
          local_128 = 0;
          local_126 = 0;
          local_113 = 0;
          goto LAB_00051768;
        }
        puVar13 = (undefined1 *)(local_168 + 1);
      }
      else {
        bVar17 = param_2[1] == 0x5e;
        if (bVar17) {
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 1;
        }
        FUN_0004a920(&local_134,bVar17,DAT_00051bc0);
        local_134 = 0;
        if (*param_2 == 0x2d) {
          param_2 = param_2 + 1;
          local_106 = '\x01' - bVar17;
        }
        else if (*param_2 == 0x5d) {
          param_2 = param_2 + 1;
          local_d6 = '\x01' - bVar17;
        }
        while( true ) {
          local_134 = 0;
          bVar1 = *param_2;
          if (bVar1 == 0x5d) break;
          if (bVar1 == 0) goto switchD_000513a4_default;
          if ((bVar1 == 0x2d) && (uVar6 = (uint)param_2[1], uVar6 != 0x5d && uVar6 != 0)) {
            for (uVar8 = (uint)param_2[-1]; (int)uVar8 < (int)uVar6; uVar8 = uVar8 + 1) {
              abStack_133[uVar8] = !bVar17;
            }
            param_2 = param_2 + 1;
          }
          abStack_133[*param_2] = 1 - bVar17;
          param_2 = param_2 + 1;
        }
LAB_00051768:
        puVar13 = (undefined1 *)0x1f;
      }
      local_134 = 0;
      unaff_r7 = pdVar11;
      if (iVar12 != 1) {
        if (local_15c == (double *)0x0) {
          if (pdVar11 == (double *)0x0) {
            do {
              pbVar5 = *(byte **)(param_1 + 4);
              if (pbVar5 == *(byte **)(param_1 + 0x68)) {
                uVar6 = FUN_0004e544(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar5 + 1;
                uVar6 = (uint)*pbVar5;
              }
            } while (abStack_133[uVar6] != 0);
            unaff_r6 = (double *)0x0;
            puVar14 = (undefined1 *)0x0;
            unaff_r7 = (double *)0x0;
          }
          else {
            puVar13 = (undefined1 *)((int)pdVar11 + -1);
            while( true ) {
              pbVar5 = *(byte **)(param_1 + 4);
              puVar14 = puVar13 + (1 - (int)pdVar11);
              if (pbVar5 == *(byte **)(param_1 + 0x68)) {
                uVar6 = FUN_0004e544(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar5 + 1;
                uVar6 = (uint)*pbVar5;
              }
              if (abStack_133[uVar6] == 0) break;
              puVar13 = puVar13 + 1;
              *puVar13 = (char)uVar6;
            }
            unaff_r6 = (double *)0x0;
          }
        }
        else {
          unaff_r6 = (double *)thunk_FUN_00045654(puVar13);
          if (unaff_r6 == (double *)0x0) goto LAB_00051794;
          puVar14 = (undefined1 *)0x0;
          while( true ) {
            unaff_r7 = unaff_r6;
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) {
              uVar6 = FUN_0004e544(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar5 + 1;
              uVar6 = (uint)*pbVar5;
            }
            unaff_r6 = (double *)(uint)abStack_133[uVar6];
            if (unaff_r6 == (double *)0x0) break;
            puVar10 = puVar14 + 1;
            *(char *)((int)unaff_r7 + (int)puVar14) = (char)uVar6;
            unaff_r6 = unaff_r7;
            puVar14 = puVar10;
            if (puVar13 == puVar10) {
              puVar13 = (undefined1 *)((int)puVar13 * 2 + 1);
              unaff_r6 = (double *)thunk_FUN_00055310(unaff_r7,puVar13);
              if (unaff_r6 == (double *)0x0) goto LAB_0005179c;
            }
          }
        }
LAB_000518d0:
        iVar2 = *(int *)(param_1 + 0x74);
        bVar17 = -1 < iVar2;
        if (bVar17) {
          iVar2 = *(int *)(param_1 + 4);
        }
        if (bVar17) {
          *(int *)(param_1 + 4) = iVar2 + -1;
        }
        uVar6 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
        iVar2 = uVar6 + *(uint *)(param_1 + 0x78);
        iVar9 = *(int *)(param_1 + 0x7c) + ((int)uVar6 >> 0x1f) +
                (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x78));
        if (iVar2 != 0 || iVar9 != 0) {
          if (uVar7 == 99) {
            if (local_168 >> 0x1f != iVar9 || local_168 != iVar2) goto LAB_00051928;
            if (local_15c == (double *)0x0) break;
LAB_00051b30:
            if (iVar12 == 1) {
              *(double **)pdVar11 = unaff_r6;
            }
            else {
              *(double **)pdVar11 = unaff_r7;
            }
            if (uVar7 == 99) break;
          }
          else if (local_15c != (double *)0x0) goto LAB_00051b30;
          if (unaff_r6 != (double *)0x0) {
            *(float *)((int)unaff_r6 + (int)puVar14 * 4) = 0.0;
          }
          if (unaff_r7 != (double *)0x0) {
            *(undefined1 *)((int)unaff_r7 + (int)puVar14) = 0;
          }
          break;
        }
        goto LAB_00051928;
      }
      if ((local_15c == (double *)0x0) ||
         (unaff_r7 = (double *)thunk_FUN_00045654((int)puVar13 << 2), unaff_r7 != (double *)0x0)) {
        puVar14 = (undefined1 *)0x0;
        local_140[1] = 0.0;
        local_140[2] = 0.0;
        while( true ) {
          unaff_r6 = unaff_r7;
          pbVar5 = *(byte **)(param_1 + 4);
          if (pbVar5 == *(byte **)(param_1 + 0x68)) {
            uVar6 = FUN_0004e544(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar5 + 1;
            uVar6 = (uint)*pbVar5;
          }
          if (abStack_133[uVar6] == 0) break;
          local_141 = (undefined1)uVar6;
          iVar2 = FUN_0005483c(local_140,&local_141,1);
          unaff_r7 = unaff_r6;
          if (iVar2 != -2) {
            if (iVar2 == -1) {
              unaff_r7 = (double *)0x0;
              goto switchD_000513a4_default;
            }
            if (unaff_r6 != (double *)0x0) {
              *(float *)((int)unaff_r6 + (int)puVar14 * 4) = local_140[0];
              puVar14 = puVar14 + 1;
            }
            if (puVar14 == puVar13) {
              uVar6 = (uint)local_15c & 1;
            }
            else {
              uVar6 = 0;
            }
            if (uVar6 != 0) {
              puVar13 = (undefined1 *)((int)puVar13 * 2 + 1);
              unaff_r7 = (double *)thunk_FUN_00055310(unaff_r6,(int)puVar13 * 4);
              if (unaff_r7 == (double *)0x0) goto LAB_0005179c;
            }
          }
        }
        iVar2 = FUN_0005499c(local_140 + 1);
        unaff_r7 = (double *)0x0;
        if (iVar2 == 0) {
          unaff_r7 = (double *)0x0;
          goto switchD_000513a4_default;
        }
        goto LAB_000518d0;
      }
LAB_00051794:
      unaff_r6 = (double *)0x0;
      unaff_r7 = (double *)0x0;
LAB_0005179c:
      if (local_16c == 0) {
        local_16c = -1;
      }
      goto LAB_00051934;
    case 0x74:
      break;
    case 0x75:
LAB_00051b04:
      uVar4 = 10;
      goto LAB_000516a0;
    case 0x76:
      break;
    case 0x77:
      break;
    case 0x78:
LAB_0005169c:
      uVar4 = 0x10;
LAB_000516a0:
      uVar19 = FUN_0004dc00(param_1,uVar4,0,0xffffffff,0xffffffff,0xffffffff);
      uVar6 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar6 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar6 >> 0x1f) +
          (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x78)) != 0) {
        if (pdVar11 == (double *)0x0 || uVar7 != 0x70) {
          FUN_00050f64(pdVar11,iVar12,(float)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        }
        else {
          *(float *)pdVar11 = (float)uVar19;
        }
        break;
      }
      goto LAB_00051928;
    }
switchD_00051610_default:
    uVar7 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar6 = uVar7 + *(uint *)(param_1 + 0x78);
    local_160 = local_160 +
                *(int *)(param_1 + 0x7c) + ((int)uVar7 >> 0x1f) +
                (uint)CARRY4(uVar7,*(uint *)(param_1 + 0x78)) + (uint)CARRY4(uVar6,(uint)local_164);
    pbVar5 = local_164;
    local_164 = local_164 + uVar6;
    if (pdVar11 != (double *)0x0) {
      local_16c = local_16c + 1;
    }
LAB_00051144:
    param_2 = param_2 + 1;
    goto LAB_00051148;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    iVar12 = 2;
    goto LAB_000513e0;
  }
switchD_000513a4_default:
  if (local_16c == 0) {
    local_16c = -1;
  }
LAB_00051928:
  if (local_15c != (double *)0x0) {
LAB_00051934:
    thunk_FUN_00044738(unaff_r7);
    thunk_FUN_00044738(unaff_r6);
  }
  goto LAB_00051154;
}

// Function: FUN_000529ac @ 000529ac

undefined4 FUN_000529ac(void)

{
  return 0;
}

// Function: FUN_000550c4 @ 000550c4

undefined4 FUN_000550c4(undefined4 param_1)

{
  FUN_00055b48();
  return param_1;
}

// Function: FUN_00055714 @ 00055714

undefined4 FUN_00055714(undefined4 param_1)

{
  return param_1;
}

// Function: _DT_FINI @ 00055d38

undefined4 _DT_FINI(undefined4 param_1)

{
  return param_1;
}

