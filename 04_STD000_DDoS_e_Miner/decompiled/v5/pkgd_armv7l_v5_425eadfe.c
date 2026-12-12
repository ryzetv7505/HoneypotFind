// Ripulito: 168 funzioni su 579 (rimosse le funzioni identiche a libc/runtime noti); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: _DT_INIT @ 000106e0

undefined4 _DT_INIT(undefined4 param_1)

{
  return param_1;
}

// Function: FUN_000106f0 @ 000106f0

void FUN_000106f0(undefined4 param_1)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  char *pcVar15;
  uint extraout_r1_06;
  undefined4 extraout_r2;
  char cVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  char *pcVar23;
  bool bVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  longlong lVar27;
  undefined8 uVar28;
  int local_8c70;
  uint local_8c6c;
  int local_8c68;
  uint local_8c5c;
  undefined4 local_8c3c;
  undefined4 local_8c38;
  undefined4 local_8c34;
  undefined4 local_8c30;
  undefined4 uStack_8c2c;
  undefined4 local_8c28;
  undefined4 uStack_8c24;
  undefined2 local_8c20;
  undefined2 uStack_8c1e;
  int local_8c1c [3];
  char local_8c10 [32];
  undefined1 auStack_8bf0 [64];
  undefined1 auStack_8bb0 [64];
  uint local_8b70;
  uint local_8b6c;
  uint local_8b68;
  int local_8b64;
  uint auStack_8b0c [32];
  undefined1 auStack_8a8c [256];
  undefined1 auStack_898c [300];
  undefined4 local_8860;
  undefined4 local_885c;
  uint local_4860 [7];
  undefined1 auStack_4842 [18406];
  
  FUN_000455b4();
  FUN_000455b8();
  FUN_000575e0();
  uVar25 = FUN_0004fa9c(param_1);
  uVar21 = DAT_00010c08;
  iVar8 = DAT_00010c04;
  iVar6 = DAT_00010c00;
  iVar14 = DAT_00010bfc;
  iVar9 = (int)((ulonglong)uVar25 >> 0x20);
  pbVar5 = (byte *)(DAT_00010bf0 + 0x10723);
  pcVar12 = (char *)(DAT_00010bf4 + 0x1072f);
  uVar22 = DAT_00010bf8;
  do {
    uVar17 = iVar14 * (uVar22 + iVar6 + (uVar22 + iVar6 >> 0xd));
    pbVar5 = pbVar5 + 1;
    uVar17 = uVar17 + (uVar17 >> 0x11) & 7;
    uVar20 = iVar14 * (uVar22 + (uVar22 >> 0xd));
    uVar22 = uVar22 + iVar8;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar5 << (8 - uVar17 & 0xff) | *pbVar5 >> uVar17) -
               ((char)uVar20 + (char)(uVar20 >> 0x11));
    iVar4 = DAT_00010c14;
    iVar3 = DAT_00010c0c;
  } while (uVar22 != uVar21);
  pcVar12 = (char *)(DAT_00010c0c + 0x107ac);
  puVar13 = (undefined4 *)(DAT_00010c10 + 0x107b8);
  *(undefined1 *)(DAT_00010c0c + 0x10983) = 0;
  *puVar13 = pcVar12;
  iVar14 = 1;
  do {
    pcVar18 = pcVar12 + 1;
    bVar24 = iVar14 == 0x19;
    if (iVar14 < 0x1a) {
      bVar24 = *pcVar12 == '\0';
    }
    if (bVar24) {
      *(char **)(iVar4 + 0x107d4 + iVar14 * 4) = pcVar18;
      iVar14 = iVar14 + 1;
    }
    pcVar12 = pcVar18;
  } while ((char *)(iVar3 + 0x10983) != pcVar18);
  FUN_0004ac50(2,1);
  FUN_0004ac50(1);
  FUN_0004ac50(0xd,1);
  FUN_0004ac50(3,1);
  FUN_0004ac50(0x14,1);
  FUN_0004ac50(0x15,1);
  FUN_0004ac50(10,1);
  FUN_0004ac50(0xc,1);
  FUN_0004ac50(0xe,1);
  FUN_0004ac50(5,1);
  FUN_0004ac50(0x18,1);
  FUN_0004ac50(0x19,1);
  FUN_0004ac50(0x1a,1);
  FUN_0004ac50(0x1b,1);
  FUN_0004ac50(0x1d,1);
  FUN_0004ac50(0x1e,1);
  FUN_0004ac50(0x1c,1);
  FUN_0004ac50(0xf,1);
  iVar14 = DAT_00010c18;
  FUN_0004ac50(0x11,DAT_00010c1c + 0x108d8);
  iVar6 = FUN_0004576c(*(undefined4 *)(iVar14 + 0x108ec),1);
  if (iVar6 == -1) {
    iVar14 = FUN_0004576c(*(undefined4 *)(iVar14 + 0x108f0),1);
    if (iVar14 != -1) {
      FUN_0004f558(iVar14,DAT_00010c60 + 0x10bd8,3);
      FUN_0004f204(iVar14);
    }
  }
  else {
    FUN_0004f558(iVar6,DAT_00010c20 + 0x10904,5);
    FUN_0004f204(iVar6);
  }
  FUN_0004f400(0,0);
  iVar14 = DAT_00010c2c;
  uVar21 = DAT_00010be8;
  local_8860 = DAT_00010c24;
  local_4860[3] = 0;
  local_4860[4] = 0;
  local_4860[5] = 0;
  local_4860[2] = DAT_00010c28;
  local_4860[0] = DAT_00010be8;
  local_4860[1] = DAT_00010bec;
  local_885c = 0;
  FUN_00047c3c(0xb9);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109cc),DAT_00010c30 + 0x10994);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109d0),DAT_00010c34 + 0x109a4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109d4),DAT_00010c38 + 0x109b4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109d8),DAT_00010c3c + 0x109c4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109dc),DAT_00010c40 + 0x109d4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109e0),DAT_00010c44 + 0x109e4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109e4),DAT_00010c48 + 0x109f4);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109e8),DAT_00010c4c + 0x10a04);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109ec),DAT_00010c50 + 0x10a14);
  FUN_0002125c(*(undefined4 *)(iVar14 + 0x109f0),DAT_00010c54 + 0x10a24);
  FUN_000210c0(7,extraout_r1,0x40000000,0);
  FUN_000210c0(6,extraout_r1_00,0x40000000,0);
  FUN_000210c0(0xb,extraout_r1_01,0x40000000,0);
  FUN_000210c0(3,extraout_r1_02,0x800000,0);
  FUN_000210c0(0xc,extraout_r1_03,0x800000,0);
  FUN_000210c0(0xd,extraout_r1_04,0x28,0);
  FUN_000210c0(0xe,extraout_r1_05,99,0);
  FUN_000211b8(0);
  FUN_000211b8(1);
  FUN_000211b8(9);
  FUN_000211b8(2);
  FUN_000211b8(8);
  FUN_000211b8(0xf);
  local_4860[0] = 0;
  local_4860[1] = 0;
  local_4860[2] = 0;
  local_4860[3] = 0;
  FUN_00047b90(4,local_4860);
  FUN_00047b50(0,0,0xffffffec);
  uVar22 = FUN_0004f1d4(0);
  iVar14 = FUN_0004f2a4();
  FUN_0004a6f4(uVar22 ^ iVar14 << 0x10);
  iVar14 = FUN_00047a88(2);
  if (iVar14 != -1) {
    FUN_00047ac4();
    FUN_00047acc(iVar14);
    iVar14 = FUN_00047af0(iVar14,local_4860,0x40);
    if ((iVar14 == 0) && (iVar14 = FUN_0004576c(local_4860,2), iVar14 != -1)) {
      FUN_000479a4(iVar14,DAT_00010c94,0);
    }
  }
  FUN_0004f414();
  FUN_00031888(auStack_8bf0,*(undefined4 *)(DAT_00010c58 + 0x10b7c),0x40);
  if ((((int)uVar25 < 2) || (*(char **)(iVar9 + 4) == (char *)0x0)) ||
     (**(char **)(iVar9 + 4) == '\0')) {
    FUN_0004bae4(DAT_00010c5c + 0x10b9c);
    (*(code *)0x1070c)(1);
    return;
  }
  FUN_00031888();
  uVar19 = *(undefined4 *)(iVar9 + 4);
  uVar7 = FUN_0004c9a0(uVar19);
  FUN_0004c650(uVar19,0,uVar7);
  FUN_0004bae4(DAT_00010c64 + 0x10d04);
  FUN_0004bae4(DAT_00010c68 + 0x10d10);
  FUN_0004bae4(DAT_00010c6c + 0x10d1c);
  FUN_0001fb58((int)uVar25,iVar9);
  local_8c1c[0] = 0;
  local_8c1c[1] = 0;
  local_8c1c[2] = 0;
  local_8c20 = 2;
  uStack_8c1e = FUN_00048354(DAT_00010c70);
  iVar14 = FUN_0001ce74(DAT_00010c74 + 0x10d6c,0x28,auStack_8a8c,0x100);
  if (iVar14 == 0) {
    FUN_0001fd40(auStack_8a8c,local_8c1c);
  }
  iVar6 = FUN_0004f294();
  iVar8 = FUN_00044e7c(0x55);
  uVar25 = FUN_00044e7c(0x1e);
  iVar14 = iVar8;
  if (0 < iVar8) {
    iVar14 = (int)uVar25;
  }
  uVar7 = extraout_r2;
  if (0 < iVar14) {
    uVar7 = 0;
  }
  lVar1 = CONCAT44((int)((ulonglong)uVar25 >> 0x20),uVar7);
  if (0 < iVar14) {
    lVar1 = (longlong)iVar8 * (longlong)(int)uVar25;
  }
  if (iVar14 < 1) {
    local_8c6c = 0;
  }
  else {
    local_8c6c = (uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
  }
  uVar22 = FUN_00044e7c(0x54);
  if (0 < (int)uVar22) {
    uVar21 = uVar22;
  }
  if ((int)uVar22 < 1) {
    uVar21 = 1;
  }
  iVar14 = FUN_0004b1a8(*(undefined4 *)(DAT_00010c78 + 0x10df4),&local_8b70);
  if (iVar14 == 0) {
    uVar22 = 0;
    if (local_8b68 != 0 || local_8b64 != 0) {
      if (local_8b6c == 0) {
        local_8b6c = local_8b70;
      }
      uVar22 = (uint)((ulonglong)local_8b68 * (ulonglong)local_8b6c) >> 0x14 |
               (local_8b6c * local_8b64 +
               (int)((ulonglong)local_8b68 * (ulonglong)local_8b6c >> 0x20)) * 0x1000;
    }
  }
  else {
    uVar22 = 0;
  }
  FUN_00031888(auStack_8bb0);
  local_8c10[0] = '\0';
  iVar8 = FUN_0004b788(*(undefined4 *)(DAT_00010c7c + 0x10e44),DAT_00010c80 + 0x10e2c);
  iVar14 = DAT_00010c84;
  do {
    if (iVar8 == 0) goto LAB_00010f3c;
    iVar9 = FUN_0004b620(local_4860,0x100,iVar8);
    if (iVar9 == 0) goto LAB_00010f34;
    iVar9 = FUN_0004ca38(local_4860,*(undefined4 *)(iVar14 + 0x10e68),10);
  } while ((((iVar9 != 0) &&
            (iVar9 = FUN_0004ca38(local_4860,*(undefined4 *)(iVar14 + 0x10e6c),9), iVar9 != 0)) &&
           ((iVar9 = FUN_0004ca38(local_4860,*(undefined4 *)(iVar14 + 0x10e70),9), iVar9 != 0 &&
            (iVar9 = FUN_0004ca38(local_4860,*(undefined4 *)(iVar14 + 0x10e74),8), iVar9 != 0)))) ||
          (iVar9 = FUN_0004c78c(local_4860,0x3a), iVar9 == 0));
  pcVar12 = (char *)(iVar9 + 1);
  if (*(char *)(iVar9 + 1) == ' ' || *(char *)(iVar9 + 1) == '\t') {
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 == '\t' || *pcVar12 == ' ');
  }
  cVar16 = *pcVar12;
  if (cVar16 == '\n' || cVar16 == '\0') {
    pcVar23 = (char *)0x0;
  }
  else {
    pcVar15 = pcVar12 + 0x1f;
    iVar14 = 1 - (int)pcVar12;
    pcVar18 = local_8c10;
    do {
      if (cVar16 == ' ') {
        cVar16 = '_';
      }
      pcVar23 = pcVar12 + iVar14;
      *pcVar18 = cVar16;
      pcVar12 = pcVar12 + 1;
      cVar16 = *pcVar12;
      if (cVar16 == '\0' || cVar16 == '\n') goto LAB_00010f28;
      pcVar18 = pcVar18 + 1;
    } while (pcVar12 != pcVar15);
    pcVar23 = (char *)0x1f;
  }
LAB_00010f28:
  local_8c10[(int)pcVar23] = '\0';
LAB_00010f34:
  FUN_0004b3f0(iVar8);
LAB_00010f3c:
  if (local_8c10[0] == '\0') {
    FUN_0004bbb4(local_8c10,0x20,DAT_00010cbc + 0x115c8,*(undefined4 *)(DAT_00010cb8 + 0x115fc));
  }
  FUN_0004bbb4(auStack_898c,300,DAT_00010c88 + 0x10f70,DAT_00010c8c + 0x10f74,auStack_8bb0,
               iVar6 == 0,local_8c6c,uVar22,uVar21,local_8c10);
  uVar7 = FUN_0004c9a0(auStack_898c);
  iVar14 = DAT_00010c90 + 0x10fa4;
  iVar6 = 0;
  uVar25 = 0;
  bVar2 = false;
  bVar24 = false;
  do {
    while( true ) {
      local_8c70 = (int)((ulonglong)uVar25 >> 0x20);
      if (((local_8c1c[0] == 0) ||
          (uVar26 = FUN_0004f1d4(0),
          (int)(uint)((uint)uVar26 - (uint)uVar25 < 0x3c) <=
          (int)((int)((ulonglong)uVar26 >> 0x20) -
               (local_8c70 + (uint)((uint)uVar26 < (uint)uVar25))))) &&
         (iVar8 = FUN_0001fd40(auStack_8a8c,local_8c1c), iVar8 == 0)) {
        uVar25 = FUN_0004f1d4();
      }
      if ((local_8c1c[0] != 0) && (uVar21 = FUN_0004a654(2,1,0), uVar21 != 0xffffffff)) break;
      if ((DAT_00010c98 <= iVar6) || (iVar6 = iVar6 + 1, DAT_00010ca0 < iVar6)) {
        FUN_00032100();
      }
LAB_00010fe4:
      FUN_0004f4b0(1);
    }
    local_8c3c = 1;
    FUN_0004a544(uVar21,6,1,&local_8c3c,4);
    local_8c38 = 1;
    FUN_0004a544(uVar21,1,9,&local_8c38,4);
    iVar8 = FUN_00021298(uVar21,&local_8c20,0x10,5);
    if (iVar8 != 0) {
LAB_00011180:
      FUN_0004f204(uVar21);
      if ((DAT_00010c98 <= iVar6) || (iVar6 = iVar6 + 1, DAT_00010ca0 < iVar6)) {
        FUN_00032100();
      }
      if ((uint)(iVar6 * -0x11111111) <= DAT_00010c9c) {
        local_8c1c[0] = 0;
        uVar25 = 0;
      }
      goto LAB_00010fe4;
    }
    uVar22 = FUN_0004f2d8();
    if (DAT_00010ca4 < uVar22) {
      uVar19 = FUN_0004f2d8();
      FUN_00043b60(uVar19,DAT_00010cb0);
      if (DAT_00010cb4 < extraout_r1_06) goto LAB_000111f4;
    }
    else {
LAB_000111f4:
      if (!bVar24) {
        FUN_0004f4b0(3);
        FUN_00020da8();
        bVar24 = true;
      }
    }
    iVar8 = FUN_0001c9d0(uVar21,auStack_898c,uVar7);
    if (iVar8 != 0) goto LAB_00011180;
    if (!bVar2) {
      FUN_00024f58(auStack_8bf0);
    }
    uVar22 = 1 << (uVar21 & 0x1f);
    iVar6 = 0;
    local_8c5c = 0;
    lVar1 = 0;
LAB_00011254:
    do {
      local_8c68 = (int)((ulonglong)lVar1 >> 0x20);
      FUN_00032bc0();
      lVar27 = FUN_0004f1d4(0);
      iVar8 = FUN_00032d0c();
      if (iVar8 == 0) {
        if (lVar1 != 0) {
          FUN_0004bf6c((int)&local_8860 + 1,iVar14,6);
          FUN_0001c9d0(uVar21,&local_8860,6);
          lVar1 = 0;
        }
      }
      else if ((int)(uint)((uint)lVar27 - (uint)lVar1 < 10) <=
               (int)((int)((ulonglong)lVar27 >> 0x20) -
                    (local_8c68 + (uint)((uint)lVar27 < (uint)lVar1)))) {
        uVar26 = FUN_00032d80();
        uVar28 = thunk_FUN_00038f0c();
        uVar19 = FUN_00032d44();
        uVar11 = thunk_FUN_00038f24();
        iVar8 = FUN_0004bbb4(auStack_8b0c,0x80,DAT_00010cac + 0x1144c,uVar19,uVar26,uVar28,uVar19,
                             uVar11);
        FUN_0004bf6c((int)&local_8860 + 1,auStack_8b0c,iVar8);
        iVar8 = FUN_0001c9d0(uVar21,&local_8860,iVar8 + 1);
        lVar1 = lVar27;
        if (iVar8 != 0) break;
      }
      local_8c30 = 10;
      uStack_8c2c = 0;
      local_8c28 = 0;
      uStack_8c24 = 0;
      FUN_0004c650(auStack_8b0c,0,0x80);
      auStack_8b0c[uVar21 >> 5] = uVar22;
      FUN_0004f1d4(0);
      iVar8 = FUN_0004aa14(uVar21 + 1,auStack_8b0c,0,0,&local_8c30);
      if (iVar8 < 0) {
        piVar10 = (int *)FUN_00045598();
        if (*piVar10 != 4) break;
        goto LAB_00011254;
      }
      if (iVar8 != 0) {
        if ((uVar22 & auStack_8b0c[uVar21 >> 5]) != 0) {
          if (DAT_00010ca8 < local_8c5c) {
            iVar6 = 0;
            local_8c5c = 0;
          }
          else {
            iVar6 = FUN_00049a20(uVar21,(int)local_4860 + local_8c5c,0x47ff - local_8c5c,0x4000);
            if (iVar6 == 0) break;
            if (iVar6 < 0) {
              piVar10 = (int *)FUN_00045598();
              if (*piVar10 != 0xb && *piVar10 != 4) break;
              iVar6 = 0;
            }
            else {
              local_8c5c = local_8c5c + iVar6;
              *(undefined1 *)((int)local_4860 + local_8c5c) = 0;
              do {
                if ((local_8c5c < 0x1e) ||
                   (uVar17 = (local_4860[0] >> 8 & 0xff | (local_4860[0] & 0xff) << 8) + 0x1e,
                   local_8c5c < uVar17)) {
LAB_00011594:
                  iVar6 = 0;
                  goto LAB_00011254;
                }
                local_8c34 = 0x4000;
                iVar6 = FUN_0001cc54(local_4860,uVar17,&local_8860,&local_8c34);
                if (iVar6 == 0) {
                  FUN_0001e4dc(&local_8860,local_8c34,uVar21);
                }
                if (local_8c5c <= uVar17) {
                  local_8c5c = 0;
                  goto LAB_00011594;
                }
                local_8c5c = local_8c5c - uVar17;
                FUN_0004c398(local_4860,(int)local_4860 + uVar17,local_8c5c);
                *(undefined1 *)((int)local_4860 + local_8c5c) = 0;
              } while (local_8c5c != 0);
              iVar6 = 0;
            }
          }
        }
        goto LAB_00011254;
      }
      iVar8 = FUN_0001c9d0(uVar21,&local_8860);
      if (iVar8 != 0) break;
      iVar8 = FUN_0001e484();
      iVar6 = iVar6 + 1;
      if (iVar8 == 0) {
        if (6 < iVar6) break;
        goto LAB_00011254;
      }
    } while (iVar6 < 0x1f);
    FUN_0004f204(uVar21);
    iVar6 = 0;
    bVar2 = true;
  } while( true );
}

// Function: entry @ 00011664

void processEntry entry(void)

{
  FUN_000116dc();
  halt_baddata();
}

// Function: FUN_000116dc @ 000116dc

void FUN_000116dc(int *param_1,uint *param_2)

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
  (**(code **)(DAT_0001185c + 0x117ac))(local_ec,param_1);
  return;
}

// Function: FUN_00011860 @ 00011860

void FUN_00011860(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_00011898 + 0x11874 == DAT_00011894 + 0x11870) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_0001189c + 0x11880 + DAT_000118a0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: _FINI_0 @ 000118f4

int _FINI_0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00011968 + 0x11914;
  if (*(char *)(DAT_00011964 + 0x11904) != '\0') {
    return param_1;
  }
  if (*(int *)(iVar2 + DAT_0001196c) != 0) {
    param_1 = *(int *)(DAT_00011970 + 0x11930);
  }
  iVar1 = FUN_00011860(param_1);
  if (*(int *)(iVar2 + DAT_00011974) != 0) {
    iVar1 = DAT_00011978 + 0x11950;
  }
  *(undefined1 *)(DAT_0001197c + 0x11960) = 1;
  return iVar1;
}

// Function: _INIT_0 @ 00011980

void _INIT_0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_000118e8 + 0x118b8) - (DAT_000118e4 + 0x118b4);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000118ec + 0x118d0 + DAT_000118f0);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: FUN_000119cc @ 000119cc

void FUN_000119cc(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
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
  uVar4 = FUN_00031de0(param_6);
  *(undefined4 *)(param_9 + 0xc) = uVar4;
  uVar4 = FUN_00031de0(param_6);
  *(undefined4 *)(param_11 + 0xc) = uVar4;
  uVar2 = FUN_0004a714();
  uVar2 = FUN_00048354(uVar2);
  *(undefined2 *)(param_9 + 4) = uVar2;
  iVar5 = FUN_0004a714();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_9 + 8) = bVar1 + 0x40;
  uVar2 = FUN_0004a714();
  uVar2 = FUN_00048354(uVar2);
  *(undefined2 *)(param_11 + 4) = uVar2;
  iVar5 = FUN_0004a714();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_11 + 8) = bVar1 + 0x40;
  if (uVar7 == 0) {
    iVar5 = FUN_0004a714();
    uVar7 = iVar5 + (((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_00011cac) >> 0x20) + iVar5
                     >> 0xf) - (iVar5 >> 0x1f)) & 0xffff;
  }
  if (param_8 == 6) {
    if (param_5 < 0x44) {
      return;
    }
    uVar2 = FUN_00048354(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00048354(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    FUN_0004a714();
    uVar6 = FUN_00048330();
    uVar4 = DAT_00011ca4;
    *(undefined4 *)(param_11 + 0x1c) = 0;
    *(ushort *)(param_11 + 0x20) = *(ushort *)(param_11 + 0x20) & (ushort)uVar4 | 0x3f50;
    *(undefined4 *)(param_11 + 0x18) = uVar6;
    iVar5 = FUN_0004a714();
    uVar2 = FUN_00048354(iVar5 + ((int)((longlong)iVar5 * (longlong)DAT_00011ca8 >> 0x2d) -
                                 (iVar5 >> 0x1f)) * -0xfbff + 0x400U & 0xffff);
    *(undefined4 *)(param_11 + 0x24) = 0;
    *(undefined2 *)(param_11 + 0x22) = uVar2;
    iVar5 = FUN_00049a0c(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b7bc(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),6);
    *(undefined2 *)(param_11 + 0x24) = uVar2;
  }
  else if (param_8 == 0x11) {
    if (param_5 < 0x38) {
      return;
    }
    uVar2 = FUN_00048354(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00048354(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    sVar3 = FUN_00049a0c(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_00048354(sVar3 + -0x14);
    *(undefined2 *)(param_11 + 0x1a) = 0;
    *(undefined2 *)(param_11 + 0x18) = uVar2;
    iVar5 = FUN_00049a0c(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b7bc(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),0x11);
    *(undefined2 *)(param_11 + 0x1a) = uVar2;
  }
  *(undefined2 *)(param_11 + 10) = 0;
  uVar2 = FUN_0001b74c(param_11,0x14);
  *(undefined2 *)(param_11 + 10) = uVar2;
  *(undefined2 *)(param_10 + 4) = 0;
  *(undefined2 *)(param_10 + 6) = 0;
  uVar2 = FUN_0001b74c(param_10,param_5 - 0x14);
  *(undefined2 *)(param_10 + 4) = uVar2;
  *(undefined2 *)(param_9 + 10) = 0;
  uVar2 = FUN_0001b74c(param_9,0x14);
  local_38 = 2;
  local_30 = 0;
  local_2c = 0;
  *(undefined2 *)(param_9 + 10) = uVar2;
  local_34 = param_2;
  uVar2 = FUN_00048354(param_3);
  local_38 = CONCAT22(uVar2,(undefined2)local_38);
  FUN_0004a50c(param_1,param_4,param_5,0,&local_38,0x10);
  return;
}

// Function: FUN_00011cb0 @ 00011cb0

undefined4 FUN_00011cb0(undefined4 *param_1)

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
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = FUN_0004a654(2,3,1), -1 < iVar3)) {
    local_684 = 1;
    iVar4 = FUN_0004a544(iVar3,0,3,&local_684,4);
    if (-1 < iVar4) {
      local_6b4 = (uint)*(ushort *)(param_1 + 6);
      if ((local_6b4 == 0) && (local_6b4 = (uint)*(ushort *)((int)param_1 + 0x16), local_6b4 == 0))
      {
        local_6b4 = 0x38;
      }
      else if ((int)DAT_00012a28 <= (int)local_6b4) {
        local_6b4 = DAT_00012a28;
      }
      local_6a0 = (uint)*(ushort *)((int)param_1 + 0x1a);
      if (local_6a0 == 0) {
        local_69c = local_6b4;
        local_6a0 = local_6b4;
      }
      else {
        if ((int)DAT_00012a28 <= (int)local_6a0) {
          local_6a0 = DAT_00012a28;
        }
        local_69c = local_6a0;
        if ((int)local_6a0 <= (int)local_6b4) {
          local_69c = local_6b4;
        }
      }
      FUN_0004c650(local_670,0,0x640);
      local_660 = param_1[1];
      local_670[0] = 0x45;
      local_667 = 1;
      local_65c[0] = 8;
      local_658 = FUN_00048354(DAT_00012a2c);
      uVar21 = param_1[0x440];
      uVar11 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      local_656 = 0;
      local_65a = 0;
      lVar27 = FUN_0004f1d4();
      iVar4 = DAT_00012a30;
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
          puVar19 = (undefined1 *)(DAT_00012a30 + 0x123f7);
          sVar25 = 0;
          do {
            uVar28 = FUN_0004f1d4(0);
            iVar6 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = (uint)uVar28 < uVar12;
            if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26))) break;
            uVar20 = local_6b4;
            if ((int)local_6b4 < (int)local_6a0) {
              uVar5 = FUN_0004a714();
              FUN_00043da0(uVar5,(1 - local_6b4) + local_69c);
              uVar20 = extraout_r1 + local_6b4;
            }
            uVar17 = DAT_00012a40;
            uVar22 = param_1[0x40b];
            if ((int)uVar22 < 1) {
              if ((int)DAT_00012a28 <= (int)uVar20) {
                uVar20 = DAT_00012a28;
              }
              if (*(int *)(DAT_00012a34 + 0x11e90) == 0) {
                puVar15 = (undefined1 *)(iVar4 + 0x11e1b);
                do {
                  uVar1 = FUN_0004a714();
                  puVar15 = puVar15 + 1;
                  *puVar15 = uVar1;
                } while (puVar19 != puVar15);
                *(undefined4 *)(DAT_00012a38 + 0x11ecc) = 1;
              }
              FUN_0004bf6c(auStack_654,DAT_00012a3c + 0x11edc,uVar20);
            }
            else {
              if ((int)DAT_00012a40 <= (int)uVar22) {
                uVar22 = DAT_00012a40;
              }
              FUN_0004bf6c(auStack_654,(int)param_1 + 0x29,uVar22);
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
                      FUN_00043da0(iVar6,uVar22);
                      iVar6 = iVar6 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_03);
                    } while (uVar20 - uVar22 != iVar6);
                  }
                }
                else if ((int)uVar22 < (int)uVar20) {
                  puVar15 = local_670 + uVar22 + 0x1b;
                  do {
                    uVar1 = FUN_0004a714();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar15 != auStack_654 + (uVar20 - 1));
                }
              }
            }
            uVar2 = FUN_0004a714();
            iVar16 = 0;
            local_66c = FUN_00048354(uVar2);
            iVar6 = FUN_0004a714();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_66e = FUN_00048354(uVar20 + 0x1c & 0xffff);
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
              local_664 = FUN_00031de0(param_1 + 0x442);
              local_656 = FUN_00048354(sVar25);
              local_65a = 0;
              local_65a = FUN_0001b74c(local_65c,uVar20 + 8);
              local_666 = 0;
              local_666 = FUN_0001b74c(local_670,0x14);
              iVar6 = FUN_0004a50c(iVar3,local_670,uVar20 + 0x1c,0,&local_680,0x10);
              if (0 < iVar6) {
                sVar25 = sVar25 + 1;
              }
              if (0 < (int)uVar21) {
                uVar17 = uVar9;
                if ((int)uVar9 < (int)uVar11) {
                  uVar5 = FUN_0004a714(iVar6);
                  FUN_00043da0(uVar5,(uVar11 + 1) - uVar9);
                  uVar17 = extraout_r1_00 + uVar9;
                }
                FUN_0004f504(uVar17);
              }
              iVar16 = iVar16 + 1;
            } while (iVar8 != iVar16);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
      else {
        local_6b8 = FUN_000499e8(param_1[9]);
        iVar4 = DAT_00012a44;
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
          puVar19 = (undefined1 *)(DAT_00012a44 + 0x12783);
          sVar25 = 0;
          do {
            while( true ) {
              uVar28 = FUN_0004f1d4(0);
              iVar6 = (int)((ulonglong)uVar28 >> 0x20);
              bVar26 = (uint)uVar28 < uVar12;
              if ((int)(iVar6 - (iVar13 + (uint)bVar26)) < 0 ==
                  (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar26)))
              goto LAB_00012054;
              uVar20 = local_6b4;
              if ((int)local_6b4 < (int)local_6a0) {
                uVar5 = FUN_0004a714();
                FUN_00043da0(uVar5,(1 - local_6b4) + local_69c);
                uVar20 = extraout_r1_01 + local_6b4;
              }
              uVar17 = DAT_00012a40;
              uVar22 = param_1[0x40b];
              if ((int)uVar22 < 1) {
                local_6b0 = DAT_00012a28;
                if ((int)uVar20 < (int)DAT_00012a28) {
                  local_6b0 = uVar20;
                }
                if (*(int *)(DAT_00012a48 + 0x1222c) == 0) {
                  puVar15 = (undefined1 *)(iVar4 + 0x121a7);
                  do {
                    uVar1 = FUN_0004a714();
                    puVar15 = puVar15 + 1;
                    *puVar15 = uVar1;
                  } while (puVar19 != puVar15);
                  *(undefined4 *)(DAT_00012a4c + 0x1226c) = 1;
                }
                FUN_0004bf6c(auStack_654,DAT_00012a50 + 0x1227c,local_6b0);
              }
              else {
                if ((int)DAT_00012a40 <= (int)uVar22) {
                  uVar22 = DAT_00012a40;
                }
                FUN_0004bf6c(auStack_654,(int)param_1 + 0x29,uVar22);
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
                        FUN_00043da0(iVar6,uVar22);
                        iVar6 = iVar6 + 1;
                        puVar15 = puVar15 + 1;
                        *puVar15 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                      } while (local_6b0 - uVar22 != iVar6);
                    }
                  }
                  else if ((int)uVar22 < (int)local_6b0) {
                    puVar15 = local_670 + uVar22 + 0x1b;
                    do {
                      uVar1 = FUN_0004a714();
                      puVar15 = puVar15 + 1;
                      *puVar15 = uVar1;
                    } while (auStack_654 + (local_6b0 - 1) != puVar15);
                  }
                }
              }
              uVar20 = local_6b0 + 0x1c;
              local_66e = FUN_00048354(uVar20 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar16 = local_6b0 + 8;
                local_67c = FUN_00048330(local_694);
                puVar23 = param_1 + 0x442;
                local_660 = local_67c;
                local_664 = FUN_00031de0(puVar23);
                uVar2 = FUN_0004a714();
                local_66c = FUN_00048354(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00048354(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
                local_67c = FUN_00048330(local_6b8);
                local_660 = local_67c;
                local_664 = FUN_00031de0(puVar23);
                uVar2 = FUN_0004a714();
                local_66c = FUN_00048354(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00048354(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                    local_664 = FUN_00031de0(puVar23);
                    iVar18 = iVar18 + 1;
                    uVar2 = FUN_0004a714();
                    local_66c = FUN_00048354(uVar2);
                    iVar6 = FUN_0004a714();
                    bVar10 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar10 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_668 = bVar10 + 0x40;
                    local_656 = FUN_00048354(sVar25);
                    local_65a = 0;
                    local_65a = FUN_0001b74c(local_65c,iVar16);
                    local_666 = 0;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
                    if (0 < iVar6) {
                      sVar25 = sVar25 + 1;
                    }
                  } while (iVar18 < iVar8);
                }
                goto LAB_000127bc;
              }
              if (local_694 + 1 < local_6b8) {
                uVar17 = local_694 + 1;
                do {
                  local_67c = FUN_00048330(uVar17);
                  uVar17 = uVar17 + 1;
                  local_660 = local_67c;
                  local_664 = FUN_00031de0(param_1 + 0x442);
                  uVar2 = FUN_0004a714();
                  local_66c = FUN_00048354(uVar2);
                  iVar6 = FUN_0004a714();
                  bVar10 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar10 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_00048354(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                  local_664 = FUN_00031de0(param_1 + 0x442);
                  iVar6 = iVar6 + 1;
                  uVar2 = FUN_0004a714();
                  local_66c = FUN_00048354(uVar2);
                  iVar16 = FUN_0004a714();
                  bVar10 = (byte)iVar16 & 0x3f;
                  if (iVar16 < 1) {
                    bVar10 = -(-(byte)iVar16 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = FUN_00048354(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  iVar16 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
                  if (0 < iVar16) {
                    sVar25 = sVar25 + 1;
                  }
                } while (iVar6 < iVar8);
              }
LAB_00012494:
              if (*(char *)(param_1 + 5) == '\0') goto LAB_00012054;
            }
            local_67c = FUN_00048330(local_694);
            local_660 = local_67c;
            local_664 = FUN_00031de0(param_1 + 0x442);
            uVar2 = FUN_0004a714();
            local_66c = FUN_00048354(uVar2);
            iVar6 = FUN_0004a714();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_656 = FUN_00048354(sVar25);
            local_65a = 0;
            local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
            local_666 = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                local_664 = FUN_00031de0(param_1 + 0x442);
                iVar16 = iVar16 + 1;
                uVar2 = FUN_0004a714();
                local_66c = FUN_00048354(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = FUN_00048354(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = FUN_0004a50c(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
              } while (iVar16 < iVar8);
            }
LAB_000127bc:
            if ((int)uVar21 < 1) goto LAB_00012494;
            uVar20 = uVar9;
            if ((int)uVar9 < (int)uVar11) {
              uVar5 = FUN_0004a714(iVar6);
              FUN_00043da0(uVar5,(uVar11 + 1) - uVar9);
              uVar20 = extraout_r1_04 + uVar9;
            }
            FUN_0004f504(uVar20);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
    }
LAB_00012054:
    FUN_0004f204(iVar3);
  }
  return 0;
}

// Function: FUN_00012a54 @ 00012a54

undefined4 FUN_00012a54(int param_1)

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
    uVar2 = FUN_0004a654(2,3,0x2f);
    if (-1 < (int)uVar2) {
      local_20ac = 1;
      iVar3 = FUN_0004a544(uVar2,0,3,&local_20ac,4);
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
        local_2094 = FUN_00048354(0x8000);
        local_2092 = FUN_00048354(0x800);
        local_2086 = 0;
        uVar12 = *(uint *)(param_1 + 0x10c8) & ~((int)*(uint *)(param_1 + 0x10c8) >> 0x1f);
        local_208c = 0x45;
        uVar19 = *(uint *)(param_1 + 0x10c4);
        local_2083 = cVar16;
        lVar25 = FUN_0004f1d4(0);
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
            uVar26 = FUN_0004f1d4(0);
            iVar20 = (int)((ulonglong)uVar26 >> 0x20);
            bVar24 = (uint)uVar26 < (uint)lVar25;
            if ((int)(iVar20 - (iVar13 + (uint)bVar24)) < 0 ==
                (SBORROW4(iVar20,iVar13) != SBORROW4(iVar20 - iVar13,(uint)bVar24))) break;
            if ((int)local_20e0 < (int)uVar10) {
              uVar5 = FUN_0004a714();
              FUN_00043da0(uVar5,(1 - local_20e0) + uVar11);
              uVar17 = extraout_r1 + local_20e0;
              FUN_0004c650(auStack_2079 + 1,0,DAT_000131a8);
              iVar20 = *(int *)(param_1 + 0x1038);
              if (iVar20 < 1) {
                if (uVar17 != 0) goto LAB_00012e40;
                uVar18 = 0x30;
                uVar6 = 0x14;
                uVar17 = uVar18;
                goto LAB_00012cc0;
              }
LAB_00012c78:
              if (iVar20 <= DAT_000131a8) {
                FUN_0004bf6c(auStack_2079 + 1,param_1 + 0x35,iVar20);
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
                      FUN_00043da0(iVar8,iVar20);
                      iVar8 = iVar8 + 1;
                      puVar23 = puVar23 + 1;
                      *puVar23 = *(undefined1 *)(param_1 + 0x35 + extraout_r1_01);
                    } while (iVar20 + iVar8 < (int)uVar17);
                  }
                  else {
                    puVar23 = (undefined1 *)((int)local_20a8 + iVar20 + 0x2f);
                    do {
                      uVar1 = FUN_0004a714();
                      iVar20 = iVar20 + 1;
                      puVar23 = puVar23 + 1;
                      *puVar23 = uVar1;
                    } while (iVar20 < (int)uVar17);
                  }
                  goto LAB_00012e5c;
                }
                uVar17 = iVar20 + 0x30;
                goto LAB_00012cac;
              }
            }
            else {
              FUN_0004c650(auStack_2079 + 1,0,DAT_000131a8);
              iVar20 = *(int *)(param_1 + 0x1038);
              uVar17 = local_20e0;
              if (0 < iVar20) goto LAB_00012c78;
LAB_00012e40:
              puVar23 = auStack_2079;
              uVar18 = 0;
              do {
                uVar1 = FUN_0004a714();
                uVar18 = uVar18 + 1;
                puVar23 = puVar23 + 1;
                *puVar23 = uVar1;
              } while (uVar18 < uVar17);
LAB_00012e5c:
              uVar17 = uVar17 + 0x30;
              if (0x207f < uVar17) {
                uVar17 = 0x2080;
              }
LAB_00012cac:
              uVar18 = uVar17 & 0xffff;
              uVar6 = uVar18 - 0x1c & 0xffff;
LAB_00012cc0:
              local_20a8[1] = FUN_00048354(uVar18);
              local_208a = FUN_00048354(uVar6);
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
                    FUN_000119cc(uVar2,uVar5,uVar18,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar18 = uVar18 + 1;
                  } while ((int)uVar18 <= (int)uVar14);
                  local_20f0 = local_20f0 + 1;
                  uVar6 = uVar2;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
LAB_00012da0:
                if (0 < (int)uVar19) goto LAB_00012dac;
LAB_00012ff4:
                uVar17 = 100;
              }
              else {
                uVar18 = FUN_000499e8(*(undefined4 *)(param_1 + 0x30));
                cVar16 = *(char *)(param_1 + 0x34);
                if (cVar16 == ' ') {
                  uVar5 = FUN_00048330();
                  uVar6 = FUN_000119cc(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                       *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                       &local_2094,&local_208c);
                }
                else {
                  uVar9 = -1 << (uint)(byte)(0x20 - cVar16);
                  uVar6 = ~uVar9;
                  uVar22 = uVar6 | uVar18;
                  uVar9 = uVar9 & uVar18;
                  if (cVar16 == '\x1f') {
                    uVar5 = FUN_00048330(uVar9);
                    FUN_000119cc(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar5 = FUN_00048330(uVar22);
                    uVar6 = FUN_000119cc(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                         &local_2094,&local_208c);
                  }
                  else {
                    uVar9 = uVar9 + 1;
                    if (uVar9 < uVar22) {
                      do {
                        uVar5 = FUN_00048330(uVar9);
                        uVar9 = uVar9 + 1;
                        uVar6 = FUN_000119cc(uVar2,uVar5,uVar4,local_20a8,uVar17,param_1 + 0x10cc,
                                             *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,
                                             &local_2094,&local_208c);
                      } while (uVar9 < uVar22);
                    }
                  }
                }
                if (iVar7 < 2) goto LAB_00012da0;
                puVar21 = (undefined4 *)(param_1 + 0x1174);
                local_20f0 = 1;
                uVar18 = uVar4;
                do {
                  do {
                    FUN_000119cc(uVar2,*puVar21,uVar18,local_20a8,uVar17,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20f8,local_20a8,&local_2094,
                                 &local_208c);
                    uVar18 = uVar18 + 1;
                  } while ((int)uVar18 <= (int)uVar14);
                  local_20f0 = local_20f0 + 1;
                  puVar21 = puVar21 + 1;
                  uVar18 = uVar4;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
                uVar6 = uVar2;
                if ((int)uVar19 < 1) goto LAB_00012ff4;
LAB_00012dac:
                uVar17 = uVar15;
                if ((int)uVar15 < (int)uVar12) {
                  uVar5 = FUN_0004a714(uVar6);
                  FUN_00043da0(uVar5,(uVar12 + 1) - uVar15);
                  uVar17 = extraout_r1_00 + uVar15;
                }
              }
              FUN_0004f504(uVar17);
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      FUN_0004f204(uVar2);
    }
  }
  return 0;
}

// Function: FUN_000131ac @ 000131ac

void FUN_000131ac(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_4 * 4) != 0)) {
    FUN_0003187c();
    *(undefined4 *)(param_2 + param_4 * 4) = 0;
  }
  if (*(int *)(param_1 + param_4 * 4) != -1) {
    FUN_0004f204();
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

// Function: FUN_00013270 @ 00013270

void FUN_00013270(int param_1,int param_2,int param_3,int *param_4)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_3 * 4) != 0)) {
    FUN_0003187c();
    *(undefined4 *)(param_2 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + param_3 * 4) != -1) {
    FUN_0004f204();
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

// Function: FUN_00013308 @ 00013308

int FUN_00013308(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0004a654(2,1,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_24 = 1;
  iVar2 = FUN_0004a544(iVar1,1,2,&local_24,4);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      local_20 = 1;
      uStack_1c = 0;
      FUN_0004a544(iVar1,1,0xd,&local_20,8);
    }
    uVar3 = FUN_000455fc(iVar1,3,0);
    if (uVar3 == 0xffffffff) {
      FUN_0004f204(iVar1);
      return -1;
    }
    FUN_000455fc(iVar1,4,uVar3 | 0x800);
    iVar2 = FUN_00047db4(iVar1,param_1,0x10);
    if (iVar2 != -1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_00045598();
    if (*piVar4 == 0x73) {
      return iVar1;
    }
  }
  FUN_0004f204(iVar1);
  return -1;
}

// Function: FUN_00013418 @ 00013418

void FUN_00013418(undefined4 *param_1)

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
  iVar4 = thunk_FUN_000472c4(0x10000);
  iVar5 = thunk_FUN_000472c4(0x100000);
  if (param_1[0x4ec] == 0) {
    if (iVar5 != 0 && iVar4 != 0) {
      local_9b0 = 0;
LAB_00013488:
      FUN_0004c650(iVar4,0xff,0x10000);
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
      lVar32 = FUN_0004f1d4(0);
      uVar17 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar18 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar19 = param_1[0x43e];
      iVar26 = iVar19;
      if (iVar19 < 1) {
        iVar26 = 1;
      }
      iVar6 = FUN_00049a0c(*(undefined2 *)((int)param_1 + 2));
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
        pcVar29 = (char *)FUN_000459d4(0x4000,1);
        uVar16 = param_1[0x40b];
        if ((int)uVar16 < 1) {
          local_988 = (undefined4 *)0;
        }
        else {
          FUN_0004bf6c(iVar5,(int)param_1 + 0x29,uVar16);
          local_988 = (undefined4 *)uVar16;
          if ((param_1[7] != 0) &&
             (uVar8 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar16 < (int)uVar8)) {
            if (param_1[0x42d] == 0) {
              puVar28 = (undefined1 *)(iVar5 + uVar16);
              do {
                FUN_00043da0((int)puVar28 - (int)(iVar5 + uVar16),uVar16);
                puVar25 = puVar28 + 1;
                *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                puVar28 = puVar25;
                local_988 = (undefined4 *)uVar8;
              } while ((undefined1 *)(uVar8 + iVar5) != puVar25);
            }
            else {
              puVar28 = (undefined1 *)(iVar5 + (uVar16 - 1));
              do {
                uVar2 = FUN_0004a714();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar2;
              } while (puVar28 != (undefined1 *)(iVar5 + (uVar8 - 1)));
              local_988 = (undefined4 *)(uint)*(ushort *)((int)param_1 + 0x16);
            }
          }
        }
        uVar1 = DAT_00014028;
        local_994 = 0;
        local_990 = 0;
        local_99c = 0;
        iVar24 = 0;
LAB_00013c88:
        do {
          uVar33 = FUN_0004f1d4(0);
          iVar7 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar17;
          if (((int)(iVar7 - (iVar18 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar7,iVar18) != SBORROW4(iVar7 - iVar18,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) goto LAB_00014018;
          if (iVar24 < iVar15) {
            local_840 = *param_1;
            local_83c = param_1[1];
            uStack_838 = param_1[2];
            uStack_834 = param_1[3];
            uVar33 = FUN_00043da0(local_99c,iVar26);
            FUN_00043da0((int)uVar33,iVar20);
            if (iVar19 < 2) {
              local_83c = param_1[1];
            }
            else {
              local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
            }
            uVar3 = FUN_00048354(iVar6 + extraout_r1_02 & 0xffff);
            local_840 = CONCAT22(uVar3,(undefined2)local_840);
            FUN_00043da0(local_99c + 1,iVar23);
            iVar7 = FUN_00013308(&local_840,param_1[0x4f3]);
            if (-1 < iVar7) {
              *(int *)(iVar4 + iVar24 * 4) = iVar7;
              iVar24 = iVar24 + 1;
              local_958 = iVar24;
            }
            FUN_0004c650(&local_840,0,0x80);
            local_99c = extraout_r1_03;
            if (0 < iVar24) goto LAB_00013d68;
LAB_0001400c:
            FUN_0004f504(1000);
          }
          else {
            FUN_0004c650(&local_840,0,0x80);
LAB_00013d68:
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
            if (uVar16 == 0xffffffff) goto LAB_0001400c;
            if (iVar7 == 0) {
              FUN_0004f504(DAT_00014030);
LAB_00013de8:
              FUN_0004f160(local_8c0,0);
              if ((int)(uint)(local_8c0[0] == local_994) <=
                  (int)(local_8c0[1] - (local_990 + (local_8c0[0] < local_994)))) goto LAB_00013e14;
            }
            else {
              local_8c0[0] = 0;
              local_8c0[1] = 0;
              local_8b8 = uVar1;
              iVar7 = FUN_0004aa14(uVar16 + 1,0,&local_840,0,local_8c0);
              if (iVar7 < 1) goto LAB_00013de8;
              iVar7 = 0;
              do {
                while( true ) {
                  uVar16 = *(uint *)(iVar4 + iVar7 * 4);
                  if ((uVar16 == 0xffffffff) ||
                     (((uint)(&local_840)[uVar16 >> 5] >> (uVar16 & 0x1f) & 1) == 0)) break;
                  local_940[0] = 4;
                  FUN_00048248(uVar16,1,4,local_950,local_940);
                  if (local_950[0] == 0) {
                    if (pcVar29[iVar7] == '\0') {
                      pcVar29[iVar7] = '\x01';
                      if (local_9b0 == 0) {
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_0004a4f0(uVar16,iVar5,local_988,0x4000);
                        }
                      }
                      else {
                        iVar24 = *(int *)(local_9b0 + iVar7 * 4);
                        if (iVar24 == 0) {
                          iVar24 = FUN_0003178c(uVar16,0,param_1[0x4eb]);
                          if (iVar24 == 0) goto LAB_00014054;
                          *(int *)(local_9b0 + iVar7 * 4) = iVar24;
                        }
                        if (local_988 != (undefined4 *)0x0) {
                          FUN_00031828(iVar24,iVar5,local_988);
                        }
                      }
                    }
                    iVar7 = iVar7 + 1;
                  }
                  else {
LAB_00014054:
                    FUN_000131ac(iVar4,local_9b0,pcVar29,iVar7,&local_958);
                  }
                  iVar24 = local_958;
                  if (local_958 <= iVar7) goto LAB_00013fc0;
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iVar24);
LAB_00013fc0:
              FUN_0004f160(local_8c0,0);
              if ((int)(uint)(local_8c0[0] == local_994) <=
                  (int)(local_8c0[1] - (local_990 + (local_8c0[0] < local_994)))) {
                if (iVar24 < 1) {
                  local_994 = local_8c0[0];
                  local_990 = local_8c0[1];
                }
                else {
LAB_00013e14:
                  iVar7 = 0;
                  do {
                    while (iVar9 = FUN_00049a20(*(undefined4 *)(iVar4 + iVar7 * 4),local_940,1,0x42)
                          , iVar9 != 0) {
                      iVar7 = iVar7 + 1;
                      if (iVar24 <= iVar7) {
                        local_994 = local_8c0[0];
                        local_990 = local_8c0[1];
                        goto LAB_00013c88;
                      }
                    }
                    FUN_000131ac(iVar4,local_9b0,pcVar29,iVar7,&local_958);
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
        local_9ac = (char *)FUN_000459d4(0x4000,1);
      }
      uVar1 = DAT_000138d8;
      local_99c = 0;
      local_990 = 0;
      local_98c = 0;
      iVar24 = 0;
LAB_0001358c:
      do {
        uVar33 = FUN_0004f1d4(0);
        iVar7 = (int)((ulonglong)uVar33 >> 0x20);
        bVar31 = (uint)uVar33 < uVar17;
        if (((int)(iVar7 - (iVar18 + (uint)bVar31)) < 0 ==
             (SBORROW4(iVar7,iVar18) != SBORROW4(iVar7 - iVar18,(uint)bVar31))) ||
           (*(char *)(param_1 + 5) == '\0')) goto LAB_000139e8;
        if (iVar24 < iVar15) {
          local_840 = *param_1;
          local_83c = param_1[1];
          uStack_838 = param_1[2];
          uStack_834 = param_1[3];
          uVar33 = FUN_00043da0(local_99c,iVar26);
          FUN_00043da0((int)uVar33,iVar20);
          if (iVar19 < 2) {
            local_83c = param_1[1];
          }
          else {
            local_83c = param_1[(int)((ulonglong)uVar33 >> 0x20) + 0x42e];
          }
          uVar3 = FUN_00048354(iVar6 + extraout_r1 & 0xffff);
          local_840 = CONCAT22(uVar3,(undefined2)local_840);
          FUN_00043da0(local_99c + 1,iVar23);
          iVar7 = FUN_00013308(&local_840,param_1[0x4f3]);
          local_99c = extraout_r1_00;
          if (-1 < iVar7) {
            *(int *)(iVar4 + iVar24 * 4) = iVar7;
            local_958 = iVar24 + 1;
          }
        }
        FUN_0004c650(local_940,0,0x80);
        FUN_0004c650(local_8c0,0,0x80);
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
          FUN_0004f504(1000);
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
          iVar7 = FUN_0004aa14(uVar8 + 1,puVar13,local_8c0,0,local_950);
          if (0 < iVar7) {
            iVar7 = (1 - uVar16) + local_974;
            do {
              while( true ) {
                local_988 = &local_840;
                uVar8 = *(uint *)(iVar4 + iVar24 * 4);
                iVar9 = iVar24 * 4;
                if (uVar8 != 0xffffffff) break;
LAB_0001389c:
                iVar24 = iVar24 + 1;
LAB_000138a0:
                if (iVar15 <= iVar24) goto LAB_00013774;
              }
              if (((param_1[0x4f4] != 0) && (local_9ac[iVar24] != '\0')) &&
                 ((local_940[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) != 0)) {
                iVar10 = FUN_00049a20(uVar8,local_988,0x800,0x40);
                if (iVar10 < 1) {
                  if (iVar10 != 0) {
LAB_00014198:
                    piVar12 = (int *)FUN_00045598();
                    if (*piVar12 == 0xb) goto LAB_0001389c;
                  }
                  goto LAB_000139a8;
                }
                uVar21 = param_1[0x40b];
                if ((int)uVar21 < 1) {
                  uVar27 = uVar16;
                  if (uVar16 < local_96c) {
                    uVar11 = FUN_0004a714();
                    FUN_00043da0(uVar11,iVar7);
                    uVar27 = extraout_r1_06 + uVar16;
                    if ((int)uVar27 < 1) goto LAB_00013bb0;
                  }
                  puVar28 = (undefined1 *)(iVar5 + -1);
                  do {
                    uVar2 = FUN_0004a714();
                    puVar25 = puVar28 + (2 - iVar5);
                    puVar28 = puVar28 + 1;
                    *puVar28 = uVar2;
                  } while ((int)puVar25 < (int)uVar27);
                }
                else {
                  FUN_0004bf6c(iVar5,(int)param_1 + 0x29,uVar21);
                  uVar27 = uVar21;
                  if ((param_1[7] != 0) &&
                     (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                    if (param_1[0x42d] == 0) {
                      puVar28 = (undefined1 *)(iVar5 + uVar21);
                      do {
                        FUN_00043da0((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                        puVar25 = puVar28 + 1;
                        *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_07);
                        puVar28 = puVar25;
                        uVar27 = uVar22;
                      } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                    }
                    else {
                      puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                      do {
                        uVar2 = FUN_0004a714();
                        puVar28 = puVar28 + 1;
                        *puVar28 = uVar2;
                      } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                      uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                    }
                  }
                }
LAB_00013bb0:
                if ((local_9b0 == 0) || (*(int *)(local_9b0 + iVar9) == 0)) {
                  iVar9 = FUN_0004a4f0(uVar8,iVar5,uVar27,DAT_00014034);
                  if (iVar9 < 1) goto LAB_00014198;
                }
                else {
                  uVar8 = FUN_00031828(*(int *)(local_9b0 + iVar9),iVar5);
                  uVar21 = uVar8 + 2;
                  if (uVar21 != 0) {
                    uVar21 = 1;
                  }
                  if ((uVar21 & uVar8 >> 0x1f) != 0) goto LAB_000139a8;
                }
                goto LAB_0001389c;
              }
              if ((local_8c0[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) goto LAB_0001389c;
              local_840 = 4;
              FUN_00048248(uVar8,1,4,&local_954,local_988);
              if (local_954 != 0) {
                if (local_954 != 0x73 && local_954 != 0xb) goto LAB_000139a8;
                goto LAB_0001389c;
              }
              uVar21 = param_1[0x40b];
              if (0 < (int)uVar21) {
                FUN_0004bf6c(iVar5,(int)param_1 + 0x29,uVar21);
                uVar27 = uVar21;
                if ((param_1[7] != 0) &&
                   (uVar22 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar21 < (int)uVar22)) {
                  if (param_1[0x42d] == 0) {
                    puVar28 = (undefined1 *)(iVar5 + uVar21);
                    do {
                      FUN_00043da0((int)puVar28 - (int)(iVar5 + uVar21),uVar21);
                      puVar25 = puVar28 + 1;
                      *puVar28 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_05);
                      puVar28 = puVar25;
                      uVar27 = uVar22;
                    } while ((undefined1 *)(uVar22 + iVar5) != puVar25);
                  }
                  else {
                    puVar28 = (undefined1 *)(iVar5 + (uVar21 - 1));
                    do {
                      uVar2 = FUN_0004a714();
                      puVar28 = puVar28 + 1;
                      *puVar28 = uVar2;
                    } while ((undefined1 *)(iVar5 + (uVar22 - 1)) != puVar28);
                    uVar27 = (uint)*(ushort *)((int)param_1 + 0x16);
                  }
                }
LAB_00013958:
                if (local_9b0 != 0) goto LAB_00013964;
LAB_00013ae0:
                iVar10 = FUN_0004a4f0(uVar8,iVar5,uVar27,DAT_000138e0);
                if ((iVar10 < 1) && (piVar12 = (int *)FUN_00045598(), *piVar12 != 0xb)) {
LAB_00013b14:
                  FUN_0004f204(uVar8);
                  iVar10 = local_958 + 0x3fffffff;
                  local_958 = local_958 + -1;
                  *(undefined4 *)(iVar4 + iVar9) = *(undefined4 *)(iVar4 + iVar10 * 4);
                  *(undefined4 *)(iVar4 + iVar10 * 4) = 0xffffffff;
                }
                else {
                  if (param_1[0x4f4] == 0) {
                    if (param_1[0x4f1] != 0) goto LAB_0001389c;
                    goto LAB_00013b14;
                  }
LAB_00013b40:
                  local_9ac[iVar24] = '\x01';
                  iVar24 = iVar24 + 1;
                }
                goto LAB_000138a0;
              }
              uVar27 = uVar16;
              if (uVar16 < local_96c) {
                uVar11 = FUN_0004a714();
                FUN_00043da0(uVar11,iVar7);
                uVar27 = extraout_r1_01 + uVar16;
                if ((int)uVar27 < 1) goto LAB_00013958;
              }
              puVar28 = (undefined1 *)(iVar5 + -1);
              do {
                uVar2 = FUN_0004a714();
                puVar25 = puVar28 + (2 - iVar5);
                puVar28 = puVar28 + 1;
                *puVar28 = uVar2;
              } while ((int)puVar25 < (int)uVar27);
              if (local_9b0 == 0) goto LAB_00013ae0;
LAB_00013964:
              iVar10 = *(int *)(local_9b0 + iVar9);
              if (iVar10 == 0) {
                iVar10 = FUN_0003178c(uVar8,0,param_1[0x4eb]);
                if (iVar10 == 0) goto LAB_000139a8;
                *(int *)(local_9b0 + iVar9) = iVar10;
              }
              uVar8 = FUN_00031828(iVar10,iVar5,uVar27);
              uVar21 = uVar8 + 2;
              if (uVar21 != 0) {
                uVar21 = 1;
              }
              if ((uVar21 & uVar8 >> 0x1f) == 0) {
                if (param_1[0x4f4] == 0) {
                  if (param_1[0x4f1] != 0) goto LAB_0001389c;
                  goto LAB_000139a8;
                }
                goto LAB_00013b40;
              }
LAB_000139a8:
              FUN_00013270(iVar4,local_9b0,iVar24,&local_958);
            } while (iVar24 < iVar15);
          }
LAB_00013774:
          FUN_0004f160(&local_840,0);
          iVar24 = local_958;
          if (((int)(uint)(local_840 == local_990) <=
               (int)(local_83c - (local_98c + (uint)(local_840 < local_990)))) &&
             (local_990 = local_840, local_98c = local_83c, 0 < local_958)) {
            iVar7 = 0;
            do {
              while (iVar9 = FUN_00049a20(*(undefined4 *)(iVar4 + iVar7 * 4),&local_954,1,0x42),
                    iVar9 != 0) {
                iVar7 = iVar7 + 1;
                if (iVar24 <= iVar7) {
                  local_990 = local_840;
                  local_98c = local_83c;
                  goto LAB_0001358c;
                }
              }
              FUN_00013270(iVar4,local_9b0,iVar7,&local_958);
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
    local_9b0 = FUN_000459d4(0x4000,4);
    if (iVar5 == 0 || iVar4 == 0) goto LAB_00013a40;
    if (local_9b0 != 0) goto LAB_00013488;
  }
  local_9b0 = 0;
  goto LAB_00013a40;
LAB_00014018:
  thunk_FUN_000463a8(pcVar29);
  goto LAB_000139f4;
LAB_000139e8:
  thunk_FUN_000463a8(local_9ac);
LAB_000139f4:
  if (0 < iVar24) {
    piVar12 = (int *)(iVar4 + -4);
    iVar15 = 0;
    do {
      piVar12 = piVar12 + 1;
      iVar26 = *piVar12;
      if (iVar26 != -1) {
        if ((local_9b0 != 0) && (*(int *)(local_9b0 + iVar15 * 4) != 0)) {
          FUN_0003187c();
        }
        FUN_0004f204(iVar26);
      }
      iVar15 = iVar15 + 1;
    } while (iVar15 != iVar24);
  }
LAB_00013a40:
  thunk_FUN_000463a8(iVar4);
  thunk_FUN_000463a8(iVar5);
  thunk_FUN_000463a8(local_9b0);
  return;
}

// Function: FUN_0001435c @ 0001435c

undefined4 FUN_0001435c(int param_1)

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
  
  if ((param_1 != 0) && (iVar5 = FUN_0004a654(2,3,0x11), -1 < iVar5)) {
    local_684 = 1;
    iVar6 = FUN_0004a544(iVar5,0,3,&local_684,4);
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
      uVar18 = DAT_000153e4;
      if ((int)uVar17 < (int)DAT_000153e4) {
        uVar18 = uVar17;
      }
      local_67e = *(undefined2 *)(param_1 + 2);
      local_67c = *(undefined4 *)(param_1 + 4);
      local_680 = 2;
      local_670[0] = 'E';
      bVar2 = FUN_0004a714();
      local_656 = 0;
      local_670[1] = (bVar2 & 1) << 3;
      local_660 = *(undefined4 *)(param_1 + 4);
      local_65a = *(undefined2 *)(param_1 + 2);
      local_667 = 0x11;
      lVar33 = FUN_0004f1d4(0);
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
      uVar7 = FUN_00049a0c(*(undefined2 *)(param_1 + 2));
      iVar1 = DAT_000153e8;
      uVar21 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar21 = uVar7;
      }
      uVar22 = uVar30 & ~((int)uVar30 >> 0x1f);
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar23 = (undefined1 *)(DAT_000153e8 + 0x14ae3);
          do {
            uVar34 = FUN_0004f1d4(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_0004a714();
              FUN_00043da0(uVar8,(1 - local_6a8) + uVar18);
              uVar12 = extraout_r1 + local_6a8;
            }
            uVar26 = DAT_000153e4;
            uVar24 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar24 < 1) {
              if ((int)DAT_000153e4 <= (int)uVar12) {
                uVar12 = DAT_000153e4;
              }
              if (*(int *)(DAT_000153ec + 0x14574) == 0) {
                puVar27 = (undefined1 *)(iVar1 + 0x14507);
                do {
                  uVar3 = FUN_0004a714();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_000153f0 + 0x145b8) = 1;
              }
              FUN_0004bf6c(auStack_654,DAT_000153f4 + 0x145c8,uVar12);
            }
            else {
              if ((int)DAT_000153e4 <= (int)uVar24) {
                uVar24 = DAT_000153e4;
              }
              FUN_0004bf6c(auStack_654,param_1 + 0x29,uVar24);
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
                      FUN_00043da0(iVar10,uVar24);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_02);
                    } while (uVar12 - uVar24 != iVar10);
                  }
                }
                else if ((int)uVar24 < (int)uVar12) {
                  pcVar28 = local_670 + uVar24 + 0x1b;
                  do {
                    cVar4 = FUN_0004a714();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar26 = uVar12 + 0x1c & 0xffff;
            local_66e = FUN_00048354(uVar26);
            uVar9 = FUN_0004a714();
            uVar24 = uVar9 & DAT_000153f8;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_000153f8);
            }
            local_66c = FUN_00048354(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_0004a714();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_0004a714();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_0004a714();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_00048354(uVar26 - 0x14 & 0xffff);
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
                local_65a = FUN_00048354(uVar26 & 0xffff);
                local_67e = FUN_00048354(uVar26 & 0xffff);
                local_664 = FUN_00031de0(param_1 + 0x1108);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_0004a714();
                  if ((uVar24 & 1) == 0) {
                    iVar10 = FUN_0004a714();
                    uVar24 = (iVar10 - (((int)((ulonglong)
                                               ((longlong)iVar10 * (longlong)DAT_00015410) >> 0x20)
                                         + iVar10 >> 0xf) - (iVar10 >> 0x1f)) * DAT_00015414) +
                             10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_0004a714();
                    uVar24 = uVar9 & 0x3ff;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(uVar9 * -0x400000 >> 0x16);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_00048354(uVar24);
                local_666 = FUN_0001b74c(local_670,0x14);
                local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                uVar11 = FUN_0004a50c(iVar5,local_670,uVar12 + 0x1c,0x4000,&local_680,0x10);
                if (0 < (int)uVar30) {
                  uVar24 = uVar22;
                  if ((int)uVar22 < (int)uVar20) {
                    uVar11 = FUN_0004a714(uVar11);
                    FUN_00043da0(uVar11,(uVar20 + 1) - uVar22);
                    uVar24 = extraout_r1_00 + uVar22;
                  }
                  FUN_0004f504(uVar24);
                }
                uVar26 = uVar26 + 1;
              } while ((int)uVar26 <= (int)uVar21);
              local_6c0 = local_6c0 + 1;
            } while (iVar6 != local_6c0);
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      else {
        uVar12 = FUN_000499e8(*(undefined4 *)(param_1 + 0x24));
        iVar1 = DAT_000153fc;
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
          puVar23 = (undefined1 *)(DAT_000153fc + 0x14f4f);
          do {
            uVar34 = FUN_0004f1d4(0);
            iVar10 = (int)((ulonglong)uVar34 >> 0x20);
            bVar32 = (uint)uVar34 < uVar17;
            if ((int)(iVar10 - (iVar19 + (uint)bVar32)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar32))) break;
            uVar12 = uVar18;
            if (uVar18 != local_6a8) {
              uVar8 = FUN_0004a714();
              FUN_00043da0(uVar8,(1 - local_6a8) + uVar18);
              uVar12 = extraout_r1_01 + local_6a8;
            }
            uVar24 = DAT_000153e4;
            uVar9 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar9 < 1) {
              if ((int)DAT_000153e4 <= (int)uVar12) {
                uVar12 = DAT_000153e4;
              }
              if (*(int *)(DAT_00015400 + 0x149ec) == 0) {
                puVar27 = (undefined1 *)(iVar1 + 0x14973);
                do {
                  uVar3 = FUN_0004a714();
                  puVar27 = puVar27 + 1;
                  *puVar27 = uVar3;
                } while (puVar23 != puVar27);
                *(undefined4 *)(DAT_00015404 + 0x14a30) = 1;
              }
              FUN_0004bf6c(auStack_654,DAT_00015408 + 0x14a40,uVar12);
            }
            else {
              if ((int)DAT_000153e4 <= (int)uVar9) {
                uVar9 = DAT_000153e4;
              }
              FUN_0004bf6c(auStack_654,param_1 + 0x29,uVar9);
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
                      FUN_00043da0(iVar10,uVar9);
                      iVar10 = iVar10 + 1;
                      pcVar28 = pcVar28 + 1;
                      *pcVar28 = *(char *)(param_1 + 0x29 + extraout_r1_03);
                    } while (uVar12 - uVar9 != iVar10);
                  }
                }
                else if ((int)uVar9 < (int)uVar12) {
                  pcVar28 = local_670 + uVar9 + 0x1b;
                  do {
                    cVar4 = FUN_0004a714();
                    pcVar28 = pcVar28 + 1;
                    *pcVar28 = cVar4;
                  } while (auStack_654 + (uVar12 - 1) != pcVar28);
                }
              }
            }
            uVar29 = uVar12 + 0x1c;
            local_66e = FUN_00048354(uVar29 & 0xffff);
            uVar9 = FUN_0004a714();
            uVar24 = uVar9 & DAT_000153f8;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_000153f8);
            }
            local_66c = FUN_00048354(uVar24 - 0x4ccc & 0xffff);
            local_66a = 0;
            uVar24 = FUN_0004a714();
            if ((uVar24 & 1) == 0) {
              iVar10 = FUN_0004a714();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_0004a714();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar2 + 0x40;
            }
            local_658 = FUN_00048354((uVar29 & 0xffff) - 0x14 & 0xffff);
            uVar24 = DAT_0001540c;
            if (*(char *)(param_1 + 0x28) == ' ') {
              local_67c = FUN_00048330(uVar26);
              local_660 = local_67c;
              local_664 = FUN_00031de0(param_1 + 0x1108);
              uVar24 = (uint)*(ushort *)(param_1 + 0x20);
              if (uVar24 == 0) {
                uVar24 = FUN_0004a714();
                if ((uVar24 & 1) == 0) {
                  iVar10 = FUN_0004a714();
                  uVar24 = (iVar10 - DAT_00015414 *
                                     (((int)((ulonglong)((longlong)iVar10 * (longlong)DAT_00015410)
                                            >> 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f))) + 10000U
                           & 0xffff;
                }
                else {
                  uVar9 = FUN_0004a714();
                  uVar24 = uVar9 & DAT_0001540c;
                  if ((int)uVar9 < 1) {
                    uVar24 = -(-uVar9 & DAT_0001540c);
                  }
                  uVar24 = uVar24 + 0x400 & 0xffff;
                }
              }
              local_65c = FUN_00048354(uVar24);
              local_666 = FUN_0001b74c(local_670,0x14);
              local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
              uVar8 = FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
              if (1 < iVar16) {
                puVar31 = (undefined4 *)(param_1 + 0x10bc);
                local_6c0 = 1;
                uVar24 = uVar7;
                do {
                  do {
                    local_67c = *puVar31;
                    local_660 = local_67c;
                    local_65a = FUN_00048354(uVar24 & 0xffff);
                    local_67e = FUN_00048354(uVar24 & 0xffff);
                    local_664 = FUN_00031de0(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_0004a714();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_0004a714();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015410) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015414) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_0004a714();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_00048354(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    uVar8 = FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                  } while ((int)uVar24 <= (int)uVar21);
                  local_6c0 = local_6c0 + 1;
                  puVar31 = puVar31 + 1;
                  uVar24 = uVar7;
                } while (local_6c0 < iVar6);
              }
LAB_0001507c:
              if (0 < (int)uVar30) {
                uVar12 = uVar22;
                if ((int)uVar22 < (int)uVar20) {
                  uVar8 = FUN_0004a714(uVar8);
                  FUN_00043da0(uVar8,(uVar20 + 1) - uVar22);
                  uVar12 = extraout_r1_04 + uVar22;
                }
                FUN_0004f504(uVar12);
              }
            }
            else {
              if (*(char *)(param_1 + 0x28) == '\x1f') {
                local_67c = FUN_00048330(uVar26);
                iVar10 = param_1 + 0x1108;
                local_660 = local_67c;
                local_664 = FUN_00031de0(iVar10);
                uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar24 == 0) {
                  uVar24 = FUN_0004a714();
                  if ((uVar24 & 1) == 0) {
                    iVar25 = FUN_0004a714();
                    uVar24 = (iVar25 - DAT_00015414 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar25 * (longlong)DAT_00015410) >> 0x20)
                                         + iVar25 >> 0xf) - (iVar25 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_0004a714();
                    uVar24 = uVar9 & DAT_0001540c;
                    if ((int)uVar9 < 1) {
                      uVar24 = -(-uVar9 & DAT_0001540c);
                    }
                    uVar24 = uVar24 + 0x400 & 0xffff;
                  }
                }
                FUN_00048354(uVar24);
                FUN_0001b74c(local_670,0x14);
                iVar25 = uVar12 + 8;
                local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                local_67c = FUN_00048330(local_6b0);
                local_660 = local_67c;
                local_664 = FUN_00031de0(iVar10);
                uVar12 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar12 == 0) {
                  uVar12 = FUN_0004a714();
                  if ((uVar12 & 1) == 0) {
                    iVar15 = FUN_0004a714();
                    uVar12 = (iVar15 - DAT_00015414 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00015410) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar24 = FUN_0004a714();
                    uVar12 = uVar24 & DAT_0001540c;
                    if ((int)uVar24 < 1) {
                      uVar12 = -(-uVar24 & DAT_0001540c);
                    }
                    uVar12 = uVar12 + 0x400 & 0xffff;
                  }
                }
                local_65c = FUN_00048354(uVar12);
                local_666 = FUN_0001b74c(local_670,0x14);
                local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                uVar8 = FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                if (1 < iVar16) {
                  puVar31 = (undefined4 *)(param_1 + 0x10bc);
                  local_6c0 = 1;
                  uVar12 = uVar7;
                  do {
                    do {
                      local_67c = *puVar31;
                      local_660 = local_67c;
                      local_65a = FUN_00048354(uVar12 & 0xffff);
                      local_67e = FUN_00048354(uVar12 & 0xffff);
                      local_664 = FUN_00031de0(iVar10);
                      uVar24 = (uint)*(ushort *)(param_1 + 0x20);
                      if (uVar24 == 0) {
                        uVar24 = FUN_0004a714();
                        if ((uVar24 & 1) == 0) {
                          iVar15 = FUN_0004a714();
                          uVar24 = (iVar15 - (((int)((ulonglong)
                                                     ((longlong)iVar15 * (longlong)DAT_00015410) >>
                                                    0x20) + iVar15 >> 0xf) - (iVar15 >> 0x1f)) *
                                             DAT_00015414) + 10000U & 0xffff;
                        }
                        else {
                          uVar9 = FUN_0004a714();
                          uVar24 = uVar9 & 0x3ff;
                          if ((int)uVar9 < 1) {
                            uVar24 = -(uVar9 * -0x400000 >> 0x16);
                          }
                          uVar24 = uVar24 + 0x400 & 0xffff;
                        }
                      }
                      local_65c = FUN_00048354(uVar24);
                      uVar12 = uVar12 + 1;
                      local_666 = FUN_0001b74c(local_670,0x14);
                      local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                      uVar8 = FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                    } while ((int)uVar12 <= (int)uVar21);
                    local_6c0 = local_6c0 + 1;
                    puVar31 = puVar31 + 1;
                    uVar12 = uVar7;
                  } while (local_6c0 < iVar6);
                }
                goto LAB_0001507c;
              }
              if (uVar26 + 1 < local_6b0) {
                uVar9 = uVar26 + 1;
                do {
                  local_67c = FUN_00048330(uVar9);
                  local_660 = local_67c;
                  local_664 = FUN_00031de0(param_1 + 0x1108);
                  uVar13 = (uint)*(ushort *)(param_1 + 0x20);
                  if (uVar13 == 0) {
                    uVar13 = FUN_0004a714();
                    if ((uVar13 & 1) == 0) {
                      iVar10 = FUN_0004a714();
                      uVar13 = (iVar10 - (((int)((ulonglong)
                                                 ((longlong)iVar10 * (longlong)DAT_00015410) >> 0x20
                                                ) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                         DAT_00015414) + 10000U & 0xffff;
                    }
                    else {
                      uVar14 = FUN_0004a714();
                      uVar13 = uVar14 & uVar24;
                      if ((int)uVar14 < 1) {
                        uVar13 = -(-uVar14 & uVar24);
                      }
                      uVar13 = uVar13 + 0x400 & 0xffff;
                    }
                  }
                  local_65c = FUN_00048354(uVar13);
                  uVar9 = uVar9 + 1;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                  FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                    local_65a = FUN_00048354(uVar24 & 0xffff);
                    local_67e = FUN_00048354(uVar24 & 0xffff);
                    local_664 = FUN_00031de0(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_0004a714();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_0004a714();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015410) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015414) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_0004a714();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_65c = FUN_00048354(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    FUN_0004a50c(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
    FUN_0004f204(iVar5);
  }
  return 0;
}

// Function: FUN_0001550c @ 0001550c

undefined4 FUN_0001550c(undefined4 *param_1)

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
    iVar5 = FUN_0004a654(2,2,0x11);
    if (-1 < iVar5) {
      local_c14 = 0;
      FUN_0004a544(iVar5,0,10,&local_c14,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_60c = iVar13 >> 0x1f;
        local_608 = 0;
        uStack_604 = 0;
        local_610 = iVar13;
        FUN_0004a544(iVar5,1,0x42,&local_610,0x10);
      }
      uVar14 = DAT_000160b4;
      if ((int)uVar15 < (int)DAT_000160b4) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar12) {
        uVar15 = uVar12;
      }
      lVar32 = FUN_0004f1d4(0);
      uVar28 = param_1[0x440];
      uVar16 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar17 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar11 = param_1[0x43e];
      uVar18 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      iVar13 = iVar11;
      if (iVar11 < 1) {
        iVar13 = 1;
      }
      uVar6 = FUN_00049a0c(*(undefined2 *)((int)param_1 + 2));
      iVar2 = DAT_000160b8;
      uVar19 = param_1[0x43f];
      if ((int)param_1[0x43f] <= (int)uVar6) {
        uVar19 = uVar6;
      }
      uVar20 = uVar28 & ~((int)uVar28 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        puVar21 = (undefined1 *)(DAT_000160b8 + 0x15c1f);
        while( true ) {
          uVar33 = FUN_0004f1d4(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar10 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_0004a714();
            FUN_00043da0(uVar7,(1 - uVar12) + uVar15);
            uVar10 = extraout_r1 + uVar12;
          }
          uVar24 = DAT_000160b4;
          uVar22 = param_1[0x40b];
          if ((int)uVar22 < 1) {
            if ((int)DAT_000160b4 <= (int)uVar10) {
              uVar10 = DAT_000160b4;
            }
            if (*(int *)(DAT_000160bc + 0x156cc) == 0) {
              puVar26 = (undefined1 *)(iVar2 + 0x15643);
              do {
                uVar3 = FUN_0004a714();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_000160c0 + 0x1570c) = 1;
            }
            FUN_0004bf6c(auStack_bed + 1,DAT_000160c4 + 0x15720,uVar10);
          }
          else {
            if ((int)DAT_000160b4 <= (int)uVar22) {
              uVar22 = DAT_000160b4;
            }
            local_c68 = auStack_bed + 1;
            FUN_0004bf6c(local_c68,(int)param_1 + 0x29,uVar22);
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
                    FUN_00043da0(iVar29,uVar22);
                    iVar29 = iVar29 + 1;
                    local_c68 = local_c68 + 1;
                    *local_c68 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                  } while (iVar29 != uVar10 - uVar22);
                }
              }
              else if ((int)uVar22 < (int)uVar10) {
                local_c68 = local_c68 + (uVar22 - 1);
                do {
                  uVar3 = FUN_0004a714();
                  local_c68 = local_c68 + 1;
                  *local_c68 = uVar3;
                } while (local_c68 != auStack_bed + uVar10);
              }
            }
          }
          uVar24 = DAT_000160b4;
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
              uVar4 = FUN_00048354(uVar22 & 0xffff);
              local_c0c = CONCAT22(uVar4,(undefined2)local_c0c);
              piVar8 = (int *)FUN_0004a50c(iVar5,auStack_bed + 1,uVar10,0x4000,&local_c0c,0x10);
              if (param_1[0x4f4] != 0) {
                local_c10 = 0x10;
                do {
                  piVar8 = (int *)FUN_00049a3c(iVar5,&local_610,uVar24,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00045598();
                } while (*piVar8 == 4);
              }
              if (0 < (int)uVar28) {
                uVar23 = uVar20;
                if ((int)uVar20 < (int)uVar18) {
                  uVar9 = FUN_0004a714(piVar8);
                  FUN_00043da0(uVar9,(uVar18 + 1) - uVar20);
                  uVar23 = extraout_r1_00 + uVar20;
                }
                FUN_0004f504(uVar23);
              }
              uVar22 = uVar22 + 1;
            } while ((int)uVar22 <= (int)uVar19);
            local_c58 = local_c58 + 1;
          } while (iVar13 != local_c58);
        }
      }
      else {
        uVar10 = FUN_000499e8(param_1[9]);
        iVar2 = DAT_000160c8;
        cVar1 = *(char *)(param_1 + 10);
        uVar22 = extraout_r2;
        uVar24 = uVar10;
        if (cVar1 != ' ') {
          uVar24 = -1 << (uint)(byte)(0x20 - cVar1);
          uVar22 = ~uVar24 | uVar10;
          uVar10 = uVar10 & uVar24;
          uVar24 = local_c58;
        }
        puVar21 = (undefined1 *)(DAT_000160c8 + 0x15f5f);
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
          uVar33 = FUN_0004f1d4(0);
          iVar29 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar29 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar29,iVar17) != SBORROW4(iVar29 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar22 = uVar12;
          if ((int)uVar12 < (int)uVar14) {
            uVar7 = FUN_0004a714();
            FUN_00043da0(uVar7,(1 - uVar12) + uVar15);
            uVar22 = extraout_r1_01 + uVar12;
          }
          uVar23 = DAT_000160b4;
          uVar25 = param_1[0x40b];
          if ((int)uVar25 < 1) {
            if ((int)DAT_000160b4 <= (int)uVar22) {
              uVar22 = DAT_000160b4;
            }
            if (*(int *)(DAT_000160cc + 0x15a20) == 0) {
              puVar26 = (undefined1 *)(iVar2 + 0x15983);
              do {
                uVar3 = FUN_0004a714();
                puVar26 = puVar26 + 1;
                *puVar26 = uVar3;
              } while (puVar26 != puVar21);
              *(undefined4 *)(DAT_000160d0 + 0x15a60) = 1;
            }
            FUN_0004bf6c(auStack_bed + 1,DAT_000160d4 + 0x15a70,uVar22);
          }
          else {
            if ((int)DAT_000160b4 <= (int)uVar25) {
              uVar25 = DAT_000160b4;
            }
            puVar26 = auStack_bed + 1;
            FUN_0004bf6c(puVar26,(int)param_1 + 0x29,uVar25);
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
                    FUN_00043da0(iVar29,uVar25);
                    iVar29 = iVar29 + 1;
                    puVar26 = puVar26 + 1;
                    *puVar26 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                  } while (uVar22 - uVar25 != iVar29);
                }
              }
              else if ((int)uVar25 < (int)uVar22) {
                puVar26 = puVar26 + (uVar25 - 1);
                do {
                  uVar3 = FUN_0004a714();
                  puVar26 = puVar26 + 1;
                  *puVar26 = uVar3;
                } while (auStack_bed + uVar22 != puVar26);
              }
            }
          }
          puVar26 = auStack_bed + 1;
          if (*(char *)(param_1 + 10) == ' ') {
            local_c08 = FUN_00048330(uVar10);
            FUN_00048354(uVar6);
            piVar8 = (int *)FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
            if (1 < iVar11) {
              puVar30 = param_1 + 0x42f;
              local_c68 = (undefined1 *)0x1;
              uVar23 = uVar6;
              do {
                do {
                  local_c08 = *puVar30;
                  FUN_00048354(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  piVar8 = (int *)FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
            uVar22 = DAT_000160b4;
            if (param_1[0x4f4] != 0) {
              local_c10 = 0x10;
              do {
                piVar8 = (int *)FUN_00049a3c(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                if (-1 < (int)piVar8) break;
                piVar8 = (int *)FUN_00045598();
              } while (*piVar8 == 4);
            }
LAB_00015da0:
            if (0 < (int)uVar28) {
              uVar22 = uVar20;
              if ((int)uVar20 < (int)uVar18) {
                uVar7 = FUN_0004a714(piVar8);
                FUN_00043da0(uVar7,(uVar18 + 1) - uVar20);
                uVar22 = extraout_r1_05 + uVar20;
              }
              FUN_0004f504(uVar22);
            }
          }
          else {
            if (*(char *)(param_1 + 10) == '\x1f') {
              local_c08 = FUN_00048330(uVar10);
              FUN_00048354(uVar6);
              FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              local_c08 = FUN_00048330(local_c58);
              piVar8 = (int *)FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              if (1 < iVar11) {
                puVar30 = param_1 + 0x42f;
                local_c68 = (undefined1 *)0x1;
                uVar23 = uVar6;
                do {
                  do {
                    local_c08 = *puVar30;
                    FUN_00048354(uVar23 & 0xffff);
                    uVar23 = uVar23 + 1;
                    piVar8 = (int *)FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  } while ((int)uVar23 <= (int)uVar19);
                  local_c68 = (undefined1 *)((int)local_c68 + 1);
                  puVar30 = puVar30 + 1;
                  uVar23 = uVar6;
                } while ((int)local_c68 < iVar13);
              }
              uVar22 = DAT_000160b4;
              if (param_1[0x4f4] != 0) {
                local_c10 = 0x10;
                do {
                  piVar8 = (int *)FUN_00049a3c(iVar5,&local_610,uVar22,0,auStack_bfc,&local_c10);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00045598();
                } while (*piVar8 == 4);
              }
              goto LAB_00015da0;
            }
            if (uVar24 < local_c58) {
              if ((int)uVar28 < 1) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00048330(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00048354(uVar6);
                  FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while (uVar23 < local_c58);
              }
              else if ((int)uVar20 < (int)uVar18) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00048330(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00048354(uVar6);
                  FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  uVar7 = FUN_0004a714();
                  FUN_00043da0(uVar7,(uVar18 + 1) - uVar20);
                  FUN_0004f504(extraout_r1_03 + uVar20);
                } while (uVar23 < local_c58);
              }
              else {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00048330(uVar23);
                  uVar23 = uVar23 + 1;
                  FUN_00048354(uVar6);
                  FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                  FUN_0004f504(uVar20);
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
                  FUN_00048354(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  FUN_0004a50c(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
          }
        }
      }
      FUN_0004f204(iVar5);
    }
  }
  return 0;
}

// Function: FUN_000160d8 @ 000160d8

undefined4 FUN_000160d8(int param_1)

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
  iVar7 = FUN_0004a654(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_694 = 1;
  FUN_0004a544(iVar7,0,3,&local_694,4);
  local_6b4 = (uint)*(ushort *)(param_1 + 0x18);
  if ((local_6b4 == 0) && (local_6b4 = (uint)*(ushort *)(param_1 + 0x16), local_6b4 == 0)) {
    uVar14 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar14 == 0) {
      local_6b0 = 0x28;
      local_6b4 = 0x28;
      local_6c4 = 0x28;
      goto LAB_00016204;
    }
    local_6c4 = 0x28;
LAB_000161d8:
    local_6b4 = uVar14;
  }
  else {
    uVar14 = (uint)*(ushort *)(param_1 + 0x1a);
    local_6c4 = local_6b4;
    if (local_6b4 < 0x28) {
      local_6c4 = 0x28;
    }
    if (uVar14 != 0) goto LAB_000161d8;
  }
  if ((int)DAT_000171b0 <= (int)local_6b4) {
    local_6b4 = DAT_000171b0;
  }
  if ((int)local_6b4 < 0x28) {
    local_6b4 = 0x28;
  }
  local_6b0 = local_6b4;
  if ((int)local_6b4 < (int)local_6c4) {
    local_6b0 = local_6c4;
  }
LAB_00016204:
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
              uVar13 << 0xd | local_650 & (ushort)DAT_00017188;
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
  lVar37 = FUN_0004f1d4();
  lVar37 = lVar37 + (ulonglong)*(uint *)(param_1 + 0x10);
  uVar18 = (uint)lVar37;
  iVar19 = (int)((ulonglong)lVar37 >> 0x20);
  iVar20 = *(int *)(param_1 + 0x10f8);
  iVar21 = iVar20;
  if (iVar20 < 1) {
    iVar21 = 1;
  }
  uVar8 = FUN_00049a0c(*(undefined2 *)(param_1 + 2));
  iVar2 = DAT_0001718c;
  uVar22 = *(uint *)(param_1 + 0x10fc);
  if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
    uVar22 = uVar8;
  }
  uVar23 = uVar30 & ~((int)uVar30 >> 0x1f);
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar24 = (undefined1 *)(DAT_0001718c + 0x16937);
      piVar25 = (int *)(DAT_00017190 + 0x16374);
      do {
        uVar38 = FUN_0004f1d4(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar27 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_0004a714();
          FUN_00043da0(uVar9,(local_6b0 + 1) - local_6c4);
          uVar27 = extraout_r1 + local_6c4;
        }
        uVar26 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar26 < 1) {
          uVar15 = DAT_000171b0;
          if ((int)uVar27 < (int)DAT_000171b0) {
            uVar15 = uVar27;
          }
          if (*piVar25 == 0) {
            puVar29 = (undefined1 *)(iVar2 + 0x1635b);
            do {
              uVar3 = FUN_0004a714();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_00017194 + 0x1641c) = 1;
          }
          FUN_0004bf6c(auStack_648,DAT_00017198 + 0x1642c,uVar15);
        }
        else {
          if ((int)DAT_000171b0 <= (int)uVar26) {
            uVar26 = DAT_000171b0;
          }
          FUN_0004bf6c(auStack_648,param_1 + 0x29,uVar26);
          uVar15 = uVar26;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar27 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar26 < (int)uVar27)) {
            if ((int)DAT_000171b0 <= (int)uVar27) {
              uVar27 = DAT_000171b0;
            }
            uVar15 = uVar27;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar26 < (int)uVar27) {
                puVar29 = (undefined1 *)((int)local_670 + uVar26 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00043da0(iVar10,uVar26);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_02);
                } while (iVar10 != uVar27 - uVar26);
              }
            }
            else if ((int)uVar26 < (int)uVar27) {
              puVar29 = (undefined1 *)((int)local_670 + uVar26 + 0x27);
              do {
                uVar3 = FUN_0004a714();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (puVar29 != auStack_648 + (uVar27 - 1));
            }
          }
        }
        local_670[1] = FUN_00048354(uVar15 + 0x28 & 0xffff);
        uVar5 = FUN_0004a714();
        local_670[2] = FUN_00048354(uVar5);
        iVar10 = FUN_0004a714();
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
            local_65a = FUN_00048354(uVar27 & 0xffff);
            uVar5 = FUN_00048354(uVar27 & 0xffff);
            local_690 = CONCAT22(uVar5,(undefined2)local_690);
            local_664 = FUN_00031de0(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_0004a714();
            }
            local_65c = FUN_00048354(sVar6);
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = FUN_00048354(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,uVar15 + 0x14,local_664,local_660,6);
            FUN_0004a50c(iVar7,local_670,uVar15 + 0x28,0x4000,&local_690,0x10);
            if (0 < (int)uVar30) {
              uVar26 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar11 = FUN_0004a714(uVar23);
                FUN_00043da0(uVar11,(uVar14 + 1) - uVar23);
                uVar26 = extraout_r1_00 + uVar23;
              }
              FUN_0004f504(uVar26);
            }
            uVar27 = uVar27 + 1;
          } while ((int)uVar27 <= (int)uVar22);
          local_6dc = local_6dc + 1;
        } while (iVar21 != local_6dc);
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  else {
    uVar27 = FUN_000499e8(*(undefined4 *)(param_1 + 0x24));
    iVar2 = DAT_000171a0;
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
      puVar24 = (undefined1 *)(DAT_000171a0 + 0x16d0b);
      piVar25 = (int *)(DAT_000171a4 + 0x16748);
      do {
        uVar38 = FUN_0004f1d4(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar26 = local_6c4;
        if ((int)local_6c4 < (int)local_6b4) {
          uVar9 = FUN_0004a714();
          FUN_00043da0(uVar9,(local_6b0 + 1) - local_6c4);
          uVar26 = extraout_r1_01 + local_6c4;
        }
        uVar15 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar15 < 1) {
          uVar28 = DAT_000171b0;
          if ((int)uVar26 < (int)DAT_000171b0) {
            uVar28 = uVar26;
          }
          if (*piVar25 == 0) {
            puVar29 = (undefined1 *)(iVar2 + 0x1672f);
            do {
              uVar3 = FUN_0004a714();
              puVar29 = puVar29 + 1;
              *puVar29 = uVar3;
            } while (puVar29 != puVar24);
            *(undefined4 *)(DAT_000171a8 + 0x167fc) = 1;
          }
          FUN_0004bf6c(auStack_648,DAT_000171ac + 0x1680c,uVar28);
        }
        else {
          if ((int)DAT_000171b0 <= (int)uVar15) {
            uVar15 = DAT_000171b0;
          }
          FUN_0004bf6c(auStack_648,param_1 + 0x29,uVar15);
          uVar28 = uVar15;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar26 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar15 < (int)uVar26)) {
            if ((int)DAT_000171b0 <= (int)uVar26) {
              uVar26 = DAT_000171b0;
            }
            uVar28 = uVar26;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar15 < (int)uVar26) {
                puVar29 = (undefined1 *)((int)local_670 + uVar15 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00043da0(iVar10,uVar15);
                  iVar10 = iVar10 + 1;
                  puVar29 = puVar29 + 1;
                  *puVar29 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_03);
                } while (iVar10 != uVar26 - uVar15);
              }
            }
            else if ((int)uVar15 < (int)uVar26) {
              puVar29 = (undefined1 *)((int)local_670 + uVar15 + 0x27);
              do {
                uVar3 = FUN_0004a714();
                puVar29 = puVar29 + 1;
                *puVar29 = uVar3;
              } while (auStack_648 + (uVar26 - 1) != puVar29);
            }
          }
        }
        uVar26 = uVar28 + 0x28;
        local_670[1] = FUN_00048354(uVar26 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_67c = FUN_00048330(uVar27);
          local_660 = local_67c;
          uVar5 = FUN_0004a714();
          local_670[2] = FUN_00048354(uVar5);
          local_664 = FUN_00031de0(param_1 + 0x1108);
          iVar10 = FUN_0004a714();
          bVar16 = (byte)iVar10 & 0x3f;
          sVar6 = *(short *)(param_1 + 0x20);
          if (iVar10 < 1) {
            bVar16 = -(-(byte)iVar10 & 0x3f);
          }
          local_668 = bVar16 + 0x40;
          if (sVar6 == 0) {
            sVar6 = FUN_0004a714();
          }
          local_65c = FUN_00048354(sVar6);
          iVar33 = uVar28 + 0x14;
          FUN_0004a714();
          local_658 = FUN_00048330();
          iVar10 = FUN_0004a714();
          local_64e = FUN_00048354(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_666 = 0;
          local_64c = 0;
          local_666 = FUN_0001b74c(local_670,0x14);
          local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
          uVar9 = FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
          if (1 < iVar20) {
            puVar32 = (undefined4 *)(param_1 + 0x10bc);
            local_6cc = 1;
            do {
              uVar15 = uVar8;
              do {
                local_67c = *puVar32;
                local_660 = local_67c;
                local_65a = FUN_00048354(uVar15 & 0xffff);
                local_664 = FUN_00031de0(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_0004a714();
                  local_65c = FUN_00048354(uVar5);
                  local_666 = sVar6;
                  local_64c = sVar6;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
                }
                else {
                  local_65c = FUN_00048354(sVar6);
                  local_666 = 0;
                  local_64c = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
                }
                uVar15 = uVar15 + 1;
                uVar9 = FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
LAB_00016eb4:
          if (0 < (int)uVar30) {
            uVar26 = uVar23;
            if ((int)uVar23 < (int)uVar14) {
              uVar9 = FUN_0004a714(uVar9);
              FUN_00043da0(uVar9,(uVar14 + 1) - uVar23);
              uVar26 = extraout_r1_04 + uVar23;
            }
            FUN_0004f504(uVar26);
          }
        }
        else {
          if (*(char *)(param_1 + 0x28) == '\x1f') {
            local_67c = FUN_00048330(uVar27);
            local_660 = local_67c;
            uVar5 = FUN_0004a714();
            local_670[2] = FUN_00048354(uVar5);
            iVar33 = param_1 + 0x1108;
            local_664 = FUN_00031de0(iVar33);
            iVar10 = FUN_0004a714();
            bVar16 = (byte)iVar10 & 0x3f;
            sVar6 = *(short *)(param_1 + 0x20);
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_0004a714();
            }
            local_65c = FUN_00048354(sVar6);
            iVar31 = uVar28 + 0x14;
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = FUN_00048354(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (0 < (int)uVar30) {
              uVar15 = uVar23;
              if ((int)uVar23 < (int)uVar14) {
                uVar9 = FUN_0004a714(uVar9);
                FUN_00043da0(uVar9,(uVar14 + 1) - uVar23);
                uVar15 = extraout_r1_05 + uVar23;
              }
              FUN_0004f504(uVar15);
            }
            local_67c = FUN_00048330(local_6c8);
            local_660 = local_67c;
            uVar5 = FUN_0004a714();
            local_670[2] = FUN_00048354(uVar5);
            local_664 = FUN_00031de0(iVar33);
            iVar10 = FUN_0004a714();
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_668 = bVar16 + 0x40;
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_0004a714();
            }
            local_65c = FUN_00048354(sVar6);
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = FUN_00048354(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (1 < iVar20) {
              puVar32 = (undefined4 *)(param_1 + 0x10bc);
              local_6cc = 1;
              do {
                uVar15 = uVar8;
                do {
                  local_67c = *puVar32;
                  local_660 = local_67c;
                  local_65a = FUN_00048354(uVar15 & 0xffff);
                  local_664 = FUN_00031de0(iVar33);
                  sVar6 = *(short *)(param_1 + 0x20);
                  if (sVar6 == 0) {
                    uVar5 = FUN_0004a714();
                    local_65c = FUN_00048354(uVar5);
                    local_666 = sVar6;
                    local_64c = sVar6;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
                  }
                  else {
                    local_65c = FUN_00048354();
                    local_666 = 0;
                    local_64c = 0;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
                  }
                  uVar15 = uVar15 + 1;
                  uVar9 = FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
                } while ((int)uVar15 <= (int)uVar22);
                local_6cc = local_6cc + 1;
                puVar32 = puVar32 + 1;
              } while (local_6cc < iVar21);
            }
            goto LAB_00016eb4;
          }
          if (uVar27 + 1 < local_6c8) {
            uVar15 = uVar27 + 1;
            do {
              local_67c = FUN_00048330(uVar15);
              uVar15 = uVar15 + 1;
              local_660 = local_67c;
              uVar5 = FUN_0004a714();
              local_670[2] = FUN_00048354(uVar5);
              local_664 = FUN_00031de0(param_1 + 0x1108);
              iVar10 = FUN_0004a714();
              bVar16 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar16 = -(-(byte)iVar10 & 0x3f);
              }
              local_668 = bVar16 + 0x40;
              sVar6 = *(short *)(param_1 + 0x20);
              if (sVar6 == 0) {
                sVar6 = FUN_0004a714();
              }
              local_65c = FUN_00048354(sVar6);
              FUN_0004a714();
              local_658 = FUN_00048330();
              iVar10 = FUN_0004a714();
              local_64e = FUN_00048354(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_666 = 0;
              local_64c = 0;
              local_666 = FUN_0001b74c(local_670,0x14);
              local_64c = FUN_0001b7bc(&local_65c,uVar28 + 0x14,local_664,local_660,6);
              FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
                local_65a = FUN_00048354(uVar15 & 0xffff);
                local_664 = FUN_00031de0(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_0004a714();
                  local_65c = FUN_00048354(uVar5);
                }
                else {
                  local_65c = FUN_00048354();
                }
                local_64c = 0;
                local_666 = local_64c;
                local_666 = FUN_0001b74c(local_670,0x14);
                uVar15 = uVar15 + 1;
                local_64c = FUN_0001b7bc(&local_65c,uVar28 + 0x14,local_664,local_660,6);
                FUN_0004a50c(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  FUN_0004f204(iVar7);
  return 0;
}

// Function: FUN_000172b4 @ 000172b4

void FUN_000172b4(int param_1,int param_2,int param_3,int param_4,int param_5)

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

// Function: FUN_00017358 @ 00017358

int FUN_00017358(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];
  
  iVar1 = FUN_0004a654(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_000455fc(iVar1,3,0);
    FUN_000455fc(iVar1,4,uVar2 | 0x800);
    if (param_2 != 0) {
      local_20[3] = 0;
      local_20[2] = 1;
      FUN_0004a544(iVar1,1,0xd,local_20 + 2,8);
    }
    iVar3 = FUN_00047db4(iVar1,param_1,0x10);
    if ((-1 < iVar3) || (piVar4 = (int *)FUN_00045598(), *piVar4 == 0x73)) {
      local_20[3] = 4;
      local_20[2] = iVar1;
      iVar3 = FUN_0004a9e0(local_20 + 2,1,2000);
      if ((0 < iVar3) && ((local_20[3] & 0x40000U) != 0)) {
        local_20[0] = 0;
        local_20[1] = 4;
        FUN_00048248(iVar1,1,4,local_20,local_20 + 1);
        if (local_20[0] == 0) {
          return iVar1;
        }
      }
    }
    FUN_0004f204(iVar1);
  }
  return -1;
}

// Function: FUN_0001747c @ 0001747c

void FUN_0001747c(undefined4 param_1,int param_2,uint param_3)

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
  
  uVar2 = DAT_000175fc;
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
    if (iVar7 < 1) goto LAB_00017564;
  }
  iVar8 = 0;
  iVar9 = 0;
  do {
    iVar3 = FUN_0004a4f0(param_1,local_40 + iVar8,iVar7 - iVar8,0x4000);
    iVar9 = iVar9 + 1;
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_00045598();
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
      FUN_0004f1b0(&local_38);
    }
    else {
      iVar8 = iVar8 + iVar3;
      iVar9 = 0;
    }
  } while (iVar8 < iVar7);
LAB_00017564:
  uVar2 = DAT_000175fc;
  if (0 < (int)param_3) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar9 = FUN_0004a4f0(param_1,param_2 + iVar7,param_3 - iVar7,0x4000);
      iVar8 = iVar8 + 1;
      if (iVar9 < 1) {
        if (iVar9 == 0) {
          return;
        }
        piVar4 = (int *)FUN_00045598();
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
        FUN_0004f1b0(&local_38);
      }
      else {
        iVar7 = iVar7 + iVar9;
        iVar8 = 0;
      }
    } while (iVar7 < (int)param_3);
  }
  return;
}

// Function: FUN_00017600 @ 00017600

void FUN_00017600(undefined4 param_1,int param_2,int param_3)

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
  
  uVar4 = FUN_0004c9a0(param_2);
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
  FUN_0004bf6c(local_228 + iVar15,param_2,uVar4);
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
    uVar10 = DAT_0001795c;
    uVar16 = DAT_00017958;
    uVar17 = DAT_00017954;
    uVar8 = DAT_00017960;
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
      goto LAB_0001781c;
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
LAB_0001781c:
  FUN_0001747c(param_1,local_228,iVar21);
  return;
}

// Function: FUN_00017964 @ 00017964

void FUN_00017964(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar3 = FUN_0004a714();
  iVar2 = DAT_00017a94;
  iVar1 = DAT_00017a90;
  uVar8 = *(undefined4 *)(DAT_00017a90 + 0x179fc);
  uVar9 = *(undefined4 *)
           (DAT_00017a98 + 0x179b4 +
           (iVar3 + ((int)((longlong)iVar3 * (longlong)DAT_00017a8c >> 0x21) - (iVar3 >> 0x1f)) * -9
           ) * 4);
  uVar4 = FUN_0004a714();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  uVar10 = *(undefined4 *)(DAT_00017a9c + 0x179d4 + uVar5 * 4);
  iVar3 = FUN_0004a714();
  uVar11 = *(undefined4 *)
            (DAT_00017aa0 + 0x179f4 +
            (iVar3 + ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) -
                     (iVar3 >> 0x1f)) * -3) * 4);
  iVar3 = FUN_0004a714();
  uVar7 = *(undefined4 *)
           (DAT_00017aa4 + 0x17a10 +
           (iVar3 + ((int)((ulonglong)((longlong)iVar3 * (longlong)iVar2) >> 0x20) - (iVar3 >> 0x1f)
                    ) * -3) * 4);
  uVar4 = FUN_0004a714();
  uVar5 = uVar4 & 3;
  if ((int)uVar4 < 1) {
    uVar5 = -(-uVar4 & 3);
  }
  if (param_3 == 2) {
    uVar6 = *(undefined4 *)(iVar1 + 0x179ec);
  }
  else if (param_3 == 4) {
    uVar6 = *(undefined4 *)(iVar1 + 0x179f0);
  }
  else {
    uVar6 = *(undefined4 *)(iVar1 + 0x179f4);
  }
  FUN_0004bbb4(param_1,param_2,uVar6,param_5,param_6,param_4,uVar8,uVar7,
               *(undefined4 *)(DAT_00017aa8 + 0x17a3c + uVar5 * 4),uVar9,uVar10,uVar11);
  return;
}

// Function: FUN_00017aac @ 00017aac

void FUN_00017aac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  
  iVar2 = DAT_00017c74;
  iVar1 = DAT_00017c70;
  *(undefined4 *)(DAT_00017c6c + 0x17ac4) = 1;
  uVar5 = DAT_00017c88;
  iVar4 = DAT_00017c84;
  iVar3 = DAT_00017c80;
  iVar9 = DAT_00017c7c;
  pbVar7 = (byte *)(iVar1 + 0x17acb);
  pcVar8 = (char *)(iVar2 + 0x17acf);
  uVar11 = DAT_00017c78;
  do {
    uVar13 = iVar9 * (uVar11 + iVar3 + (uVar11 + iVar3 >> 0xd));
    pbVar7 = pbVar7 + 1;
    uVar13 = uVar13 + (uVar13 >> 0x11) & 7;
    uVar17 = iVar9 * (uVar11 + (uVar11 >> 0xd));
    uVar11 = uVar11 + iVar4;
    pcVar8 = pcVar8 + 1;
    *pcVar8 = (*pbVar7 << (8 - uVar13 & 0xff) | *pbVar7 >> uVar13) -
              ((char)uVar17 + (char)(uVar17 >> 0x11));
    iVar2 = DAT_00017c94;
    iVar1 = DAT_00017c8c;
  } while (uVar11 != uVar5);
  pcVar8 = (char *)(DAT_00017c8c + 0x17b44);
  puVar19 = (undefined4 *)(DAT_00017c90 + 0x17b54);
  *(undefined1 *)(DAT_00017c8c + 0x1886c) = 0;
  iVar9 = 1;
  *puVar19 = pcVar8;
  do {
    pcVar14 = pcVar8 + 1;
    bVar20 = iVar9 == 0x31;
    if (iVar9 < 0x32) {
      bVar20 = *pcVar8 == '\0';
    }
    if (bVar20) {
      *(char **)(iVar2 + 0x17b64 + iVar9 * 4) = pcVar14;
      iVar9 = iVar9 + 1;
    }
    iVar4 = DAT_00017c9c;
    iVar3 = DAT_00017c98;
    pcVar8 = pcVar14;
  } while (pcVar14 != (char *)(iVar1 + 0x1886c));
  puVar18 = (undefined4 *)(DAT_00017c98 + 0x17b94);
  *(undefined4 *)(DAT_00017c9c + 0x17b98) = *(undefined4 *)(DAT_00017c98 + 0x17bb8);
  iVar1 = DAT_00017ca0;
  puVar19 = (undefined4 *)(DAT_00017ca0 + 0x17bac);
  *(undefined4 *)(DAT_00017ca0 + 0x17bb0) = *(undefined4 *)(iVar3 + 0x17bcc);
  *(undefined4 *)(iVar4 + 0x17b9c) = *(undefined4 *)(iVar3 + 0x17bbc);
  *(undefined4 *)(iVar4 + 0x17ba0) = *(undefined4 *)(iVar3 + 0x17bc0);
  *(undefined4 *)(iVar4 + 0x17ba4) = *(undefined4 *)(iVar3 + 0x17bc4);
  *(undefined4 *)(iVar1 + 0x17bb4) = *(undefined4 *)(iVar3 + 0x17bd0);
  *puVar19 = *(undefined4 *)(iVar3 + 0x17bc8);
  iVar2 = DAT_00017ca8;
  iVar1 = DAT_00017ca4;
  uVar10 = *(undefined4 *)(iVar3 + 0x17b98);
  uVar12 = *(undefined4 *)(iVar3 + 0x17b9c);
  uVar15 = *(undefined4 *)(iVar3 + 0x17ba0);
  *(undefined4 *)(DAT_00017ca4 + 0x17be8) = *puVar18;
  *(undefined4 *)(iVar1 + 0x17bec) = uVar10;
  *(undefined4 *)(iVar1 + 0x17bf0) = uVar12;
  *(undefined4 *)(iVar1 + 0x17bf4) = uVar15;
  iVar9 = DAT_00017cac;
  uVar10 = *(undefined4 *)(iVar3 + 0x17ba8);
  uVar12 = *(undefined4 *)(iVar3 + 0x17bac);
  uVar15 = *(undefined4 *)(iVar3 + 0x17bb0);
  *(undefined4 *)(iVar1 + 0x17bf8) = *(undefined4 *)(iVar3 + 0x17ba4);
  *(undefined4 *)(iVar1 + 0x17bfc) = uVar10;
  *(undefined4 *)(iVar1 + 0x17c00) = uVar12;
  *(undefined4 *)(iVar1 + 0x17c04) = uVar15;
  iVar6 = DAT_00017cb4;
  iVar4 = DAT_00017cb0;
  *(undefined4 *)(iVar1 + 0x17c08) = *(undefined4 *)(iVar3 + 0x17bb4);
  uVar16 = *(undefined4 *)(iVar3 + 0x17bd4);
  uVar10 = *(undefined4 *)(iVar3 + 0x17be0);
  *(undefined4 *)(iVar2 + 0x17bf4) = uVar10;
  *(undefined4 *)(iVar2 + 0x17c00) = uVar10;
  *(undefined4 *)(iVar9 + 0x17c04) = uVar10;
  *(undefined4 *)(iVar9 + 0x17c10) = uVar10;
  uVar10 = *(undefined4 *)(iVar3 + 0x17bd8);
  uVar12 = *(undefined4 *)(iVar3 + 0x17be4);
  uVar15 = *(undefined4 *)(iVar3 + 0x17be8);
  *(undefined4 *)(iVar4 + 0x17c24) = uVar10;
  *(undefined4 *)(iVar6 + 0x17c28) = uVar10;
  uVar10 = *(undefined4 *)(iVar3 + 0x17bdc);
  *(undefined4 *)(iVar4 + 0x17c20) = uVar16;
  *(undefined4 *)(iVar6 + 0x17c24) = uVar16;
  *(undefined4 *)(iVar4 + 0x17c28) = uVar10;
  *(undefined4 *)(iVar6 + 0x17c2c) = uVar10;
  *(undefined4 *)(iVar2 + 0x17bf8) = uVar12;
  *(undefined4 *)(iVar9 + 0x17c08) = uVar12;
  *(undefined4 *)(iVar2 + 0x17bfc) = uVar15;
  *(undefined4 *)(iVar9 + 0x17c0c) = uVar15;
  return;
}

// Function: FUN_00017cb8 @ 00017cb8

undefined4
FUN_00017cb8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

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
  uVar2 = FUN_00043e0c(param_2);
  uVar3 = FUN_0004a714();
  FUN_00043da0(uVar3,uVar2);
  uVar6 = 1;
  iVar4 = extraout_r1;
  while ((uVar1 = uVar6 << 1, 0 < iVar4 || ((param_2 & uVar6) == 0))) {
    uVar6 = uVar1 & 0xff;
    if ((uVar1 & param_2) != 0) {
      iVar4 = iVar4 + -1;
    }
  }
  iVar4 = FUN_00017964(auStack_418,0x400,uVar6,param_3,param_4,param_5);
  if ((-1 < iVar4) &&
     ((iVar4 = FUN_0004a4f0(param_1,auStack_418,iVar4,DAT_00017d90), 0 < iVar4 ||
      (piVar5 = (int *)FUN_00045598(), *piVar5 == 0xb)))) {
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_00018cfc @ 00018cfc

int FUN_00018cfc(undefined1 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_38 [20];
  
  uVar4 = param_4;
  if (param_2 == 2) {
    uVar4 = 0xffffff83;
  }
  uVar3 = (undefined1)uVar4;
  if (param_2 != 2) {
    if (param_2 == 4) {
      *param_1 = 2;
      iVar7 = DAT_000194fc;
      param_1[1] = 4;
      iVar9 = 8;
      FUN_0004bf6c(param_1 + 2,*(undefined4 *)(iVar7 + 0x194a0),4);
      iVar8 = 7;
      iVar7 = 6;
      goto LAB_00018d40;
    }
    uVar3 = 0x82;
  }
  iVar9 = 3;
  iVar8 = 2;
  iVar7 = 1;
  *param_1 = uVar3;
LAB_00018d40:
  uVar1 = FUN_0004c9a0(param_4);
  iVar5 = uVar1 + iVar9;
  if (0x400 < iVar5) {
    return -1;
  }
  param_1[iVar7] = 0x41;
  if (0x7e < uVar1) {
    return -1;
  }
  param_1[iVar8] = (char)uVar1;
  FUN_0004bf6c(param_1 + iVar9,param_4,uVar1);
  param_1[iVar5] = 0x87;
  if (((param_3 == (char *)0x0) || (*param_3 != '/')) || (param_3[1] != '\0')) {
    uVar1 = FUN_0004c9a0(param_3);
    iVar7 = uVar1 + iVar5 + 3;
    if (0x400 < iVar7) {
      return -1;
    }
    param_1[iVar5 + 1] = 0x44;
    if (0x7e < uVar1) {
      return -1;
    }
    param_1[iVar5 + 2] = (char)uVar1;
    FUN_0004bf6c(param_1 + iVar5 + 3,param_3);
  }
  else {
    iVar7 = iVar5 + 2;
    param_1[iVar5 + 1] = 0x84;
  }
  iVar9 = FUN_0004a714();
  iVar8 = DAT_000194dc;
  uVar10 = *(undefined4 *)
            (DAT_000194d8 + 0x18df0 +
            (iVar9 + ((int)((ulonglong)((longlong)iVar9 * (longlong)DAT_000194d4) >> 0x20) -
                     (iVar9 >> 0x1f)) * -3) * 4);
  iVar9 = FUN_0004c9a0(uVar10,(int)((longlong)iVar9 * (longlong)DAT_000194d4));
  uVar4 = *(undefined4 *)(iVar8 + 0x18e78);
  iVar5 = FUN_0004c9a0(uVar4);
  if (iVar7 + 3 + iVar9 + iVar5 < 0x401) {
    param_1[iVar7] = 0;
    (param_1 + iVar7)[1] = (char)iVar5;
    FUN_0004bf6c(param_1 + iVar7 + 2,uVar4,iVar5);
    iVar5 = iVar5 + iVar7 + 2;
    param_1[iVar5] = (char)iVar9;
    iVar5 = iVar5 + 1;
    FUN_0004bf6c(param_1 + iVar5,uVar10,iVar9);
    iVar9 = iVar9 + iVar5;
    if (-1 < iVar9) {
      uVar4 = *(undefined4 *)(iVar8 + 0x18e7c);
      iVar7 = FUN_0004c9a0(uVar4);
      uVar10 = *(undefined4 *)(iVar8 + 0x18e80);
      iVar5 = FUN_0004c9a0(uVar10);
      if (iVar9 + 3 + iVar7 + iVar5 < 0x401) {
        param_1[iVar9] = 0;
        (param_1 + iVar9)[1] = (char)iVar7;
        iVar6 = iVar7 + iVar9 + 2;
        FUN_0004bf6c(param_1 + iVar9 + 2,uVar4,iVar7);
        param_1[iVar6] = (char)iVar5;
        iVar6 = iVar6 + 1;
        FUN_0004bf6c(param_1 + iVar6,uVar10,iVar5);
        iVar5 = iVar5 + iVar6;
        if (-1 < iVar5) {
          uVar2 = FUN_0004a714();
          uVar1 = uVar2 & 3;
          if ((int)uVar2 < 1) {
            uVar1 = -(-uVar2 & 3);
          }
          uVar10 = *(undefined4 *)(DAT_000194e0 + 0x18f24 + uVar1 * 4);
          iVar7 = FUN_0004c9a0(uVar10);
          uVar4 = *(undefined4 *)(iVar8 + 0x18e84);
          iVar9 = FUN_0004c9a0(uVar4);
          if (iVar5 + 3 + iVar7 + iVar9 < 0x401) {
            param_1[iVar5] = 0;
            (param_1 + iVar5)[1] = (char)iVar9;
            iVar6 = iVar9 + iVar5 + 2;
            FUN_0004bf6c(param_1 + iVar5 + 2,uVar4,iVar9);
            param_1[iVar6] = (char)iVar7;
            iVar6 = iVar6 + 1;
            FUN_0004bf6c(param_1 + iVar6,uVar10,iVar7);
            iVar7 = iVar7 + iVar6;
            if (-1 < iVar7) {
              uVar4 = *(undefined4 *)(iVar8 + 0x18e88);
              iVar9 = FUN_0004c9a0(uVar4);
              uVar10 = *(undefined4 *)(iVar8 + 0x18e8c);
              iVar8 = FUN_0004c9a0(uVar10);
              if (iVar7 + 3 + iVar9 + iVar8 < 0x401) {
                param_1[iVar7] = 0;
                (param_1 + iVar7)[1] = (char)iVar9;
                iVar5 = iVar9 + iVar7 + 2;
                FUN_0004bf6c(param_1 + iVar7 + 2,uVar4,iVar9);
                param_1[iVar5] = (char)iVar8;
                iVar5 = iVar5 + 1;
                FUN_0004bf6c(param_1 + iVar5,uVar10,iVar8);
                iVar8 = iVar8 + iVar5;
                if (-1 < iVar8) {
                  iVar7 = FUN_0004a714();
                  uVar4 = *(undefined4 *)
                           (DAT_000194e8 + 0x1902c +
                           (iVar7 + ((int)((longlong)iVar7 * (longlong)DAT_000194e4 >> 0x21) -
                                    (iVar7 >> 0x1f)) * -9) * 4);
                  iVar7 = FUN_0004c9a0(uVar4);
                  iVar9 = iVar7 + iVar8 + 2;
                  if (iVar9 < 0x401) {
                    param_1[iVar8] = 0x7a;
                    (param_1 + iVar8)[1] = (char)iVar7;
                    FUN_0004bf6c(param_1 + iVar8 + 2,uVar4);
                    if (-1 < iVar9) {
                      uVar2 = FUN_0004a714();
                      iVar7 = DAT_000194f0;
                      uVar1 = uVar2 & 3;
                      if ((int)uVar2 < 1) {
                        uVar1 = -(-uVar2 & 3);
                      }
                      uVar10 = *(undefined4 *)(DAT_000194ec + 0x19094 + uVar1 * 4);
                      iVar8 = FUN_0004c9a0(uVar10);
                      uVar4 = *(undefined4 *)(iVar7 + 0x19154);
                      iVar5 = FUN_0004c9a0(uVar4);
                      if (iVar9 + 3 + iVar8 + iVar5 < 0x401) {
                        param_1[iVar9] = 0;
                        (param_1 + iVar9)[1] = (char)iVar5;
                        FUN_0004bf6c(param_1 + iVar9 + 2,uVar4,iVar5);
                        iVar5 = iVar5 + iVar9 + 2;
                        param_1[iVar5] = (char)iVar8;
                        iVar5 = iVar5 + 1;
                        FUN_0004bf6c(param_1 + iVar5,uVar10,iVar8);
                        iVar8 = iVar8 + iVar5;
                        if (-1 < iVar8) {
                          uVar4 = *(undefined4 *)(iVar7 + 0x19158);
                          iVar9 = FUN_0004c9a0(uVar4);
                          uVar10 = *(undefined4 *)(iVar7 + 0x1915c);
                          iVar5 = FUN_0004c9a0(uVar10);
                          if (iVar8 + 3 + iVar9 + iVar5 < 0x401) {
                            param_1[iVar8] = 0;
                            (param_1 + iVar8)[1] = (char)iVar9;
                            iVar6 = iVar9 + iVar8 + 2;
                            FUN_0004bf6c(param_1 + iVar8 + 2,uVar4,iVar9);
                            param_1[iVar6] = (char)iVar5;
                            iVar6 = iVar6 + 1;
                            FUN_0004bf6c(param_1 + iVar6,uVar10,iVar5);
                            iVar5 = iVar5 + iVar6;
                            if (-1 < iVar5) {
                              uVar4 = *(undefined4 *)(iVar7 + 0x19160);
                              iVar8 = FUN_0004c9a0(uVar4);
                              uVar10 = *(undefined4 *)(iVar7 + 0x19164);
                              iVar9 = FUN_0004c9a0(uVar10);
                              if (iVar5 + 3 + iVar8 + iVar9 < 0x401) {
                                param_1[iVar5] = 0;
                                (param_1 + iVar5)[1] = (char)iVar8;
                                iVar6 = iVar8 + iVar5 + 2;
                                FUN_0004bf6c(param_1 + iVar5 + 2,uVar4,iVar8);
                                param_1[iVar6] = (char)iVar9;
                                iVar6 = iVar6 + 1;
                                FUN_0004bf6c(param_1 + iVar6,uVar10,iVar9);
                                iVar9 = iVar9 + iVar6;
                                if (-1 < iVar9) {
                                  uVar4 = *(undefined4 *)(iVar7 + 0x19168);
                                  iVar8 = FUN_0004c9a0(uVar4);
                                  uVar10 = *(undefined4 *)(iVar7 + 0x1916c);
                                  iVar5 = FUN_0004c9a0(uVar10);
                                  if (iVar9 + 3 + iVar8 + iVar5 < 0x401) {
                                    param_1[iVar9] = 0;
                                    (param_1 + iVar9)[1] = (char)iVar8;
                                    iVar6 = iVar8 + iVar9 + 2;
                                    FUN_0004bf6c(param_1 + iVar9 + 2,uVar4,iVar8);
                                    param_1[iVar6] = (char)iVar5;
                                    iVar6 = iVar6 + 1;
                                    FUN_0004bf6c(param_1 + iVar6,uVar10,iVar5);
                                    iVar5 = iVar5 + iVar6;
                                    if (-1 < iVar5) {
                                      uVar4 = *(undefined4 *)(iVar7 + 0x19170);
                                      iVar8 = FUN_0004c9a0(uVar4);
                                      uVar10 = *(undefined4 *)(iVar7 + 0x19174);
                                      iVar7 = FUN_0004c9a0(uVar10);
                                      if (iVar5 + 3 + iVar8 + iVar7 < 0x401) {
                                        param_1[iVar5] = 0;
                                        (param_1 + iVar5)[1] = (char)iVar8;
                                        iVar9 = iVar8 + iVar5 + 2;
                                        FUN_0004bf6c(param_1 + iVar5 + 2,uVar4,iVar8);
                                        param_1[iVar9] = (char)iVar7;
                                        iVar9 = iVar9 + 1;
                                        FUN_0004bf6c(param_1 + iVar9,uVar10,iVar7);
                                        iVar8 = DAT_000194f4;
                                        iVar7 = iVar7 + iVar9;
                                        if (-1 < iVar7) {
                                          uVar4 = *(undefined4 *)(DAT_000194f4 + 0x193ec);
                                          iVar9 = FUN_0004c9a0(uVar4);
                                          iVar5 = iVar9 + iVar7 + 2;
                                          if (iVar5 < 0x401) {
                                            param_1[iVar7] = 0x50;
                                            (param_1 + iVar7)[1] = (char)iVar9;
                                            FUN_0004bf6c(param_1 + iVar7 + 2,uVar4);
                                            if (-1 < iVar5) {
                                              iVar7 = FUN_0004a714();
                                              uVar4 = *(undefined4 *)
                                                       (DAT_000194f8 + 0x19394 +
                                                       (iVar7 + ((int)((ulonglong)
                                                                       ((longlong)iVar7 *
                                                                       (longlong)DAT_000194d4) >>
                                                                      0x20) - (iVar7 >> 0x1f)) * -3)
                                                       * 4);
                                              iVar7 = FUN_0004c9a0(uVar4,uVar4,
                                                                   (int)((longlong)iVar7 *
                                                                        (longlong)DAT_000194d4));
                                              iVar9 = iVar7 + iVar5 + 2;
                                              if (iVar9 < 0x401) {
                                                param_1[iVar5] = 0x51;
                                                (param_1 + iVar5)[1] = (char)iVar7;
                                                FUN_0004bf6c(param_1 + iVar5 + 2,uVar4);
                                                if (-1 < iVar9) {
                                                  if (param_2 != 2) {
                                                    return iVar9;
                                                  }
                                                  FUN_0004bbb4(auStack_38,0x10,
                                                               DAT_00019500 + 0x19454,0x200);
                                                  uVar4 = *(undefined4 *)(iVar8 + 0x193f0);
                                                  iVar7 = FUN_0004c9a0(uVar4);
                                                  if (iVar9 + 6 + iVar7 < 0x401) {
                                                    param_1[iVar9] = 0;
                                                    iVar8 = iVar7 + iVar9 + 2;
                                                    (param_1 + iVar9)[1] = (char)iVar7;
                                                    FUN_0004bf6c(param_1 + iVar9 + 2,uVar4);
                                                    param_1[iVar8] = 3;
                                                    FUN_0004bf6c(param_1 + iVar8 + 1,auStack_38);
                                                    if (-1 < iVar8 + 4) {
                                                      return iVar8 + 4;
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

// Function: FUN_0001ab44 @ 0001ab44

undefined4 FUN_0001ab44(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  char cVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  int iVar30;
  int *piVar31;
  undefined4 uVar32;
  undefined1 *puVar33;
  longlong lVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  int local_c198;
  int local_c16c;
  undefined1 local_c160 [4];
  undefined1 local_c15c [4];
  uint local_c158 [2];
  undefined4 local_c150;
  undefined4 local_c14c;
  undefined4 local_c148;
  undefined4 local_c144;
  uint local_c140 [4096];
  undefined4 uStack_8140;
  undefined4 uStack_813c;
  undefined4 local_8138;
  undefined4 local_8134;
  int iStack_4140;
  undefined4 uStack_413c;
  undefined4 local_4138;
  undefined4 local_4134;
  undefined1 auStack_4040 [10416];
  int *piStack_1790;
  int *piStack_1784;
  undefined8 uStack_1780;
  int local_1778;
  int *local_1774;
  uint local_1770;
  int *local_176c;
  int local_1768;
  uint local_1764;
  int *local_1760;
  int local_175c;
  int local_1758;
  int local_1754;
  int local_1750;
  undefined1 *local_174c;
  int *local_1748;
  int local_1744;
  int local_1740;
  undefined1 *local_173c;
  uint local_1738;
  uint local_1734;
  undefined8 local_1730;
  int local_1728;
  uint local_1724;
  undefined2 local_1710;
  undefined2 uStack_170e;
  undefined4 local_170c;
  undefined4 local_1708;
  undefined4 local_1704;
  undefined1 auStack_16f0 [9];
  undefined1 auStack_16e7 [23];
  undefined1 auStack_16d0 [10];
  undefined1 auStack_16c6 [117];
  undefined1 uStack_1651;
  undefined1 auStack_1650 [512];
  undefined1 auStack_1450 [1024];
  int aiStack_1050 [1025];
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(DAT_0001ab90 + 0x1ab5c) == 0) {
    FUN_00017aac();
  }
  if (*(int *)(param_1 + 0x13ac) != 2) {
    local_c144 = 0;
    local_c148 = 0;
    local_c150 = CONCAT22(*(undefined2 *)(param_1 + 2),2);
    local_c14c = *(undefined4 *)(param_1 + 4);
    if (*(char *)(param_1 + 0x11ac) == '\0') {
      iVar30 = FUN_00048368();
    }
    else {
      iVar30 = param_1 + 0x11ac;
    }
    if (*(char *)(param_1 + 0x12ac) == '\0') {
      iVar24 = *(int *)(DAT_00018ccc + 0x18200);
    }
    else {
      iVar24 = param_1 + 0x12ac;
    }
    uVar32 = *(undefined4 *)(DAT_00018cc8 + 0x17e94);
    local_c16c = *(int *)(param_1 + 0x13b4);
    uVar11 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
    uVar9 = *(uint *)(param_1 + 0x1100);
    cVar27 = *(char *)(param_1 + 0x22);
    uVar12 = uVar9 & ~((int)uVar9 >> 0x1f);
    if (local_c16c < 1) {
      local_c16c = 0x40;
    }
    else if (0x3fff < local_c16c) {
      local_c16c = 0x4000;
    }
    lVar34 = FUN_0004f1d4(0);
    uVar15 = *(uint *)(param_1 + 0x10);
    if (uVar15 == 0) {
      uVar15 = 0x1e;
    }
    uVar16 = (uint)(lVar34 + (ulonglong)uVar15);
    iVar17 = (int)(lVar34 + (ulonglong)uVar15 >> 0x20);
    if (*(int *)(param_1 + 0x13b0) == 0) {
      iVar2 = FUN_000459d4(0x4000,4);
      if (iVar2 == 0) {
        return 0;
      }
      if (cVar27 == '\0') {
        cVar27 = '\x01';
      }
      local_c140[0] = 0;
      local_c140[1] = 0;
      local_c140[2] = 0;
      local_c140[3] = 0;
      if (*(char *)(param_1 + 0x28) == '\x1f') {
        local_c158[0] = FUN_000499e8(*(undefined4 *)(param_1 + 0x24));
        local_c158[0] = local_c158[0] & 0xfffffffe;
        local_c158[1] = FUN_000499e8(*(undefined4 *)(param_1 + 0x24));
        local_c158[1] = local_c158[1] | 1;
        uStack_8140 = local_c150;
        uStack_813c = local_c14c;
        local_8138 = local_c148;
        local_8134 = local_c144;
        if (*(char *)(param_1 + 0x14) == '\0') goto LAB_00018960;
        local_c198 = 0;
        do {
          uVar35 = FUN_0004f1d4(0);
          iVar3 = (int)((ulonglong)uVar35 >> 0x20);
          uVar15 = (uint)uVar35;
          if ((int)(iVar3 - (iVar17 + (uint)(uVar15 < uVar16))) < 0 ==
              (SBORROW4(iVar3,iVar17) != SBORROW4(iVar3 - iVar17,(uint)(uVar15 < uVar16)))) break;
          if (0 < (int)uVar9) {
            uVar8 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_0004a714(uVar15);
              FUN_00043da0(uVar13,(uVar11 + 1) - uVar12);
              uVar8 = extraout_r1_05 + uVar12;
            }
            FUN_0004f504(uVar8);
          }
          if (local_c198 < local_c16c) {
            uVar8 = FUN_0004a714();
            uVar15 = uVar8 & 1;
            if ((int)uVar8 < 0) {
              uVar15 = -uVar15;
            }
            uStack_813c = FUN_00048330(local_c158[uVar15]);
            iVar3 = FUN_00017358(&uStack_8140,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c198 * 4) = iVar3;
              local_c198 = local_c198 + 1;
              goto LAB_00018b4c;
            }
            if (local_c198 != 0) goto LAB_00018b4c;
          }
          else {
LAB_00018b4c:
            iVar3 = 0;
            do {
              iVar20 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar20) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017cb8(iVar20,cVar27,iVar30,iVar24,uVar32);
                  if (iVar4 < 0) {
                    FUN_0004f204();
                    iVar20 = local_c198 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar20 * 4);
                    uVar8 = FUN_0004a714();
                    uVar15 = uVar8 & 1;
                    if ((int)uVar8 < 0) {
                      uVar15 = -uVar15;
                    }
                    uStack_813c = FUN_00048330(local_c158[uVar15]);
                    iVar6 = FUN_00017358(&uStack_8140,*(undefined4 *)(param_1 + 0x13cc));
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar20 * 4) = iVar6;
                      iVar20 = local_c198;
                    }
                    goto LAB_00018c14;
                  }
                  FUN_00049a20(iVar20,&iStack_4140,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar20 = local_c198;
LAB_00018c14:
              local_c198 = iVar20;
            } while (iVar3 < local_c198);
          }
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      else if (*(char *)(param_1 + 0x28) == '\0') {
        local_c198 = 0;
        while (*(char *)(param_1 + 0x14) != '\0') {
          uVar35 = FUN_0004f1d4(0);
          iVar3 = (int)((ulonglong)uVar35 >> 0x20);
          uVar15 = (uint)uVar35;
          if ((int)(iVar3 - (iVar17 + (uint)(uVar15 < uVar16))) < 0 ==
              (SBORROW4(iVar3,iVar17) != SBORROW4(iVar3 - iVar17,(uint)(uVar15 < uVar16)))) break;
          if (0 < (int)uVar9) {
            uVar8 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_0004a714(uVar15);
              FUN_00043da0(uVar13,(uVar11 + 1) - uVar12);
              uVar8 = extraout_r1_02 + uVar12;
            }
            FUN_0004f504(uVar8);
          }
          if (local_c198 < local_c16c) {
            iVar3 = FUN_00017358(&local_c150,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c198 * 4) = iVar3;
              local_c198 = local_c198 + 1;
              goto LAB_000185d0;
            }
            if (local_c198 != 0) goto LAB_000185d0;
          }
          else {
LAB_000185d0:
            iVar3 = 0;
            do {
              iVar20 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar20) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017cb8(iVar20,cVar27,iVar30,iVar24,uVar32);
                  if (iVar4 < 0) {
                    FUN_0004f204();
                    iVar20 = local_c198 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar20 * 4);
                    iVar6 = FUN_00017358(&local_c150,*(undefined4 *)(param_1 + 0x13cc));
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar20 * 4) = iVar6;
                      iVar20 = local_c198;
                    }
                    goto LAB_00018670;
                  }
                  FUN_00049a20(iVar20,&iStack_4140,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar20 = local_c198;
LAB_00018670:
              local_c198 = iVar20;
            } while (iVar3 < local_c198);
          }
          uVar35 = FUN_0004f1d4(0);
          if ((int)(uint)((uint)uVar35 == local_c140[0]) <=
              (int)((int)((ulonglong)uVar35 >> 0x20) -
                   (local_c140[1] + ((uint)uVar35 < local_c140[0])))) {
            if (local_c198 != 0) {
              iVar3 = 0;
              do {
                while( true ) {
                  iVar20 = *(int *)(iVar2 + iVar3 * 4);
                  if ((0 < iVar20) && (iVar6 = FUN_00049a20(iVar20,&iStack_4140,1,0x42), iVar6 == 0)
                     ) break;
                  iVar3 = iVar3 + 1;
                  if (local_c198 <= iVar3) goto LAB_00018730;
                }
                local_c198 = local_c198 + -1;
                FUN_0004f204(iVar20);
                *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + local_c198 * 4);
                *(undefined4 *)(iVar2 + local_c198 * 4) = 0;
              } while (iVar3 < local_c198);
            }
LAB_00018730:
            FUN_0004f160(local_c140,0);
          }
        }
      }
      else {
        uVar8 = FUN_000499e8(*(undefined4 *)(param_1 + 0x24));
        uVar15 = -1 << (0x20 - *(byte *)(param_1 + 0x28) & 0xff);
        uVar19 = uVar8 & uVar15;
        uVar8 = ~uVar15 | uVar8;
        uStack_8140 = local_c150;
        uStack_813c = local_c14c;
        local_8138 = local_c148;
        local_8134 = local_c144;
        if (*(char *)(param_1 + 0x14) == '\0') goto LAB_00018960;
        local_c198 = 0;
        do {
          uVar35 = FUN_0004f1d4(0);
          iVar3 = (int)((ulonglong)uVar35 >> 0x20);
          uVar15 = (uint)uVar35;
          if ((int)(iVar3 - (iVar17 + (uint)(uVar15 < uVar16))) < 0 ==
              (SBORROW4(iVar3,iVar17) != SBORROW4(iVar3 - iVar17,(uint)(uVar15 < uVar16)))) break;
          if (0 < (int)uVar9) {
            uVar5 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_0004a714(uVar15);
              FUN_00043da0(uVar13,(uVar11 + 1) - uVar12);
              uVar5 = extraout_r1_04 + uVar12;
            }
            FUN_0004f504(uVar5);
          }
          if (local_c198 < local_c16c) {
            uVar13 = FUN_0004a714();
            FUN_00043b60(uVar13,(uVar8 - 1) - uVar19);
            uStack_813c = FUN_00048330(extraout_r1_03 + uVar19 + 1);
            iVar3 = FUN_00017358(&uStack_8140,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c198 * 4) = iVar3;
              local_c198 = local_c198 + 1;
              goto LAB_00018840;
            }
            if (local_c198 != 0) goto LAB_00018840;
          }
          else {
LAB_00018840:
            iVar3 = 0;
            do {
              iVar20 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar20) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017cb8(iVar20,cVar27,iVar30,iVar24,uVar32);
                  if (iVar4 < 0) {
                    FUN_0004f204();
                    iVar20 = local_c198 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar20 * 4);
                    uVar13 = FUN_0004a714();
                    FUN_00043b60(uVar13,(uVar8 - 1) - uVar19);
                    uStack_813c = FUN_00048330(extraout_r1_01 + uVar19 + 1);
                    iVar6 = FUN_00017358(&uStack_8140,*(undefined4 *)(param_1 + 0x13cc));
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar20 * 4) = iVar6;
                      iVar20 = local_c198;
                    }
                    goto LAB_00018910;
                  }
                  FUN_00049a20(iVar20,&iStack_4140,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar20 = local_c198;
LAB_00018910:
              local_c198 = iVar20;
            } while (iVar3 < local_c198);
          }
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      if (local_c198 != 0) {
        piVar21 = (int *)(iVar2 + -4);
        iVar30 = 0;
        do {
          piVar21 = piVar21 + 1;
          iVar30 = iVar30 + 1;
          if (0 < *piVar21) {
            FUN_0004f204();
          }
        } while (local_c198 != iVar30);
      }
LAB_00018960:
      thunk_FUN_000463a8(iVar2);
      return 0;
    }
    local_c16c = *(int *)(param_1 + 0x13b4);
    if (local_c16c < 1) {
      local_c16c = 1000;
    }
    else if (0x3fff < local_c16c) {
      local_c16c = 0x4000;
    }
    iVar2 = FUN_000459d4(local_c16c,4);
    iVar3 = FUN_000459d4(local_c16c,4);
    if (iVar3 == 0 || iVar2 == 0) goto LAB_00018160;
    if ((*(byte *)(param_1 + 0x22) & 2) == 0) {
      if ((*(byte *)(param_1 + 0x22) & 4) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 4;
      }
      uVar15 = FUN_00017964(local_c140,0x4000,uVar13,iVar30,iVar24,uVar32);
LAB_00017f38:
      if ((int)uVar15 < 0x4001) {
        if ((int)uVar15 < 1) goto LAB_0001877c;
      }
      else {
        uVar15 = 0x4000;
      }
      uVar19 = uVar15;
      do {
        uVar8 = uVar19;
        FUN_0004bf6c((int)&uStack_8140 + (uVar8 - uVar15),local_c140,uVar15);
        uVar19 = uVar8 + uVar15;
      } while (uVar8 + uVar15 < 0x4001);
    }
    else {
      iVar4 = FUN_0004a714();
      iVar6 = DAT_00018cd8;
      iVar20 = DAT_00018cd4;
      iVar4 = iVar4 + ((int)((longlong)iVar4 * (longlong)DAT_00018cd0 >> 0x2a) - (iVar4 >> 0x1f)) *
                      -0x1601 + 0x200;
      iVar7 = FUN_0004a714();
      uVar13 = *(undefined4 *)(iVar20 + 0x18214);
      uVar18 = *(undefined4 *)
                (DAT_00018ce0 + 0x181f4 +
                (iVar7 + ((int)((longlong)iVar7 * (longlong)DAT_00018cdc >> 0x21) - (iVar7 >> 0x1f))
                         * -9) * 4);
      uVar8 = FUN_0004a714();
      uVar15 = uVar8 & 3;
      if ((int)uVar8 < 1) {
        uVar15 = -(-uVar8 & 3);
      }
      uVar29 = *(undefined4 *)(DAT_00018ce4 + 0x1821c + uVar15 * 4);
      iVar7 = FUN_0004a714();
      uVar10 = *(undefined4 *)
                (DAT_00018ce8 + 0x1823c +
                (iVar7 + ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) -
                         (iVar7 >> 0x1f)) * -3) * 4);
      iVar7 = FUN_0004a714();
      uVar28 = *(undefined4 *)
                (DAT_00018cec + 0x1825c +
                (iVar7 + ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar6) >> 0x20) -
                         (iVar7 >> 0x1f)) * -3) * 4);
      uVar8 = FUN_0004a714();
      uVar15 = uVar8 & 3;
      if ((int)uVar8 < 1) {
        uVar15 = -(-uVar8 & 3);
      }
      uVar15 = FUN_0004bbb4(local_c140,0x4000,*(undefined4 *)(iVar20 + 0x18210),iVar24,uVar32,iVar30
                            ,uVar13,uVar28,*(undefined4 *)(DAT_00018cf0 + 0x182b4 + uVar15 * 4),
                            uVar18,uVar29,uVar10,iVar4);
      if (uVar15 < 0x4000) {
        iVar24 = *(int *)(iVar20 + 0x18220);
        if ((int)(0x4000 - uVar15) < iVar4) {
          iVar4 = 0x4000 - uVar15;
        }
        uVar32 = FUN_0004c9a0(iVar24);
        if (0 < iVar4) {
          puVar33 = (undefined1 *)((int)local_c140 + (uVar15 - 1));
          do {
            uVar13 = FUN_0004a714();
            FUN_00043da0(uVar13,uVar32);
            puVar33 = puVar33 + 1;
            *puVar33 = *(undefined1 *)(iVar24 + extraout_r1);
          } while (puVar33 != (undefined1 *)((int)&local_c144 + iVar4 + uVar15 + 3));
        }
        uVar15 = uVar15 + iVar4;
        goto LAB_00017f38;
      }
LAB_0001877c:
      uVar8 = 0;
    }
    if (*(char *)(param_1 + 0x14) != '\0') {
      iVar24 = 0;
      do {
        uVar35 = FUN_0004f1d4(0);
        iVar20 = (int)((ulonglong)uVar35 >> 0x20);
        uVar15 = (uint)uVar35;
        if ((int)(iVar20 - (iVar17 + (uint)(uVar15 < uVar16))) < 0 ==
            (SBORROW4(iVar20,iVar17) != SBORROW4(iVar20 - iVar17,(uint)(uVar15 < uVar16)))) break;
        if (0 < (int)uVar9) {
          uVar19 = uVar12;
          if ((int)uVar12 < (int)uVar11) {
            uVar32 = FUN_0004a714(uVar15);
            FUN_00043da0(uVar32,(uVar11 + 1) - uVar12);
            uVar19 = extraout_r1_00 + uVar12;
          }
          FUN_0004f504(uVar19);
        }
        if (iVar24 < local_c16c) {
          iVar20 = FUN_0004a654(2,1,0);
          if (-1 < iVar20) {
            uVar15 = FUN_000455fc(iVar20,3,0);
            FUN_000455fc(iVar20,4,uVar15 | 0x800);
            FUN_0004a544(iVar20,1,7,local_c160,4);
            if (*(int *)(param_1 + 0x13cc) != 0) {
              iStack_4140 = 1;
              uStack_413c = 0;
              FUN_0004a544(iVar20,1,0xd,&iStack_4140,8);
            }
            iVar6 = FUN_00047db4(iVar20,&local_c150,0x10);
            if ((-1 < iVar6) || (piVar21 = (int *)FUN_00045598(), *piVar21 == 0x73)) {
              uStack_413c = 4;
              iStack_4140 = iVar20;
              iVar6 = FUN_0004a9e0(&iStack_4140,1,DAT_00018cf8,auStack_4040);
              local_c158[0] = 4;
              FUN_00048248(iVar20,1,4,local_c15c,local_c158);
              if ((0 < iVar6) &&
                 (iVar6 = FUN_0003178c(iVar20,iVar30,*(undefined4 *)(param_1 + 0x13ac)), iVar6 != 0)
                 ) {
                *(int *)(iVar2 + iVar24 * 4) = iVar20;
                *(int *)(iVar3 + iVar24 * 4) = iVar6;
                iVar24 = iVar24 + 1;
                goto LAB_00018388;
              }
            }
            FUN_0004f204(iVar20);
          }
LAB_00018388:
          if (iVar24 != 0) goto LAB_00018004;
LAB_00018390:
          iStack_4140 = 0;
          uStack_413c = 0;
          local_4134 = 0;
          local_4138 = DAT_00018cf4;
          FUN_0004f1b0(&iStack_4140,0,DAT_00018cf4,auStack_4040);
        }
        else {
LAB_00018004:
          iVar20 = 0;
          bVar1 = false;
          do {
            uVar15 = *(uint *)(iVar2 + iVar20 * 4);
            local_c158[1] = 5;
            local_c158[0] = uVar15;
            iVar4 = FUN_0004a9e0(local_c158,1,0);
            iVar6 = iVar20 * 4;
            if (iVar4 < 1) {
              iVar20 = iVar20 + 1;
            }
            else {
              uVar19 = local_c158[1] >> 0x10;
              if ((local_c158[1] & 0x380000) == 0) {
                if ((local_c158[1] & 0x40000) == 0) {
joined_r0x0001801c:
                  iVar4 = iVar20 + 1;
                  if ((local_c158[1] & 0x10000) != 0) {
                    iVar4 = iVar20 + 1;
                    uVar32 = *(undefined4 *)(iVar3 + iVar6);
                    iVar20 = 0x20;
                    do {
                      iVar6 = FUN_0003185c(uVar32,&iStack_4140,0x4100);
                      if (iVar6 < 1) break;
                      iVar20 = iVar20 + -1;
                    } while (iVar20 != 0);
                  }
                }
                else {
                  uVar32 = *(undefined4 *)(iVar3 + iVar6);
                  uVar5 = FUN_00031828(uVar32,&uStack_8140,uVar8);
                  uVar14 = uVar5 + 2;
                  if (uVar14 != 0) {
                    uVar14 = 1;
                  }
                  if ((uVar14 & uVar5 >> 0x1f) == 0) goto joined_r0x0001801c;
                  FUN_0003187c(uVar32);
                  FUN_0004f204(uVar15);
                  iVar24 = iVar24 + -1;
                  *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar24 * 4);
                  *(uint *)(iVar3 + iVar24 * 4) = uVar19 & 0x38;
                  *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar24 * 4);
                  *(undefined4 *)(iVar2 + iVar24 * 4) = 0xffffffff;
                  iVar4 = iVar20;
                }
                bVar1 = true;
                iVar20 = iVar4;
              }
              else {
                iVar24 = iVar24 + -1;
                FUN_0003187c(*(undefined4 *)(iVar3 + iVar6));
                FUN_0004f204(uVar15);
                *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar24 * 4);
                *(undefined4 *)(iVar3 + iVar24 * 4) = 0;
                *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar24 * 4);
                *(undefined4 *)(iVar2 + iVar24 * 4) = 0xffffffff;
              }
            }
          } while (iVar20 < iVar24);
          if (!bVar1) goto LAB_00018390;
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
      if (iVar24 != 0) {
        iVar30 = 0;
        piVar25 = (int *)(iVar3 + -4);
        piVar21 = (int *)(iVar2 + -4);
        do {
          piVar25 = piVar25 + 1;
          iVar30 = iVar30 + 1;
          if (*piVar25 != 0) {
            FUN_0003187c();
          }
          piVar21 = piVar21 + 1;
          if (0 < *piVar21) {
            FUN_0004f204();
          }
        } while (iVar30 != iVar24);
      }
    }
LAB_00018160:
    thunk_FUN_000463a8(iVar2);
    thunk_FUN_000463a8(iVar3);
    return 0;
  }
  local_176c = (int *)&local_1710;
  local_1704 = 0;
  local_1708 = 0;
  local_1768 = param_1 + 0x1000;
  uStack_170e = *(undefined2 *)(param_1 + 2);
  piVar21 = aiStack_1050;
  local_170c = *(undefined4 *)(param_1 + 4);
  local_1710 = 2;
  local_1754 = param_1;
  if (*(char *)(param_1 + 0x11ac) == '\0') {
    param_1 = FUN_00048368();
  }
  else {
    param_1 = param_1 + 0x11ac;
  }
  if (*(char *)(local_1768 + 0x2ac) == '\0') {
    iVar30 = *(int *)(DAT_00019b8c + 0x1a284);
  }
  else {
    iVar30 = local_1754 + 0x12ac;
  }
  local_1778 = *(int *)(local_1768 + 0x3b4);
  if (local_1778 < 1) {
    local_1778 = 0x40;
  }
  else if (0x3fff < local_1778) {
    local_1778 = 0x4000;
  }
  uStack_1780 = FUN_0004f1d4(0);
  uVar11 = *(uint *)(local_1754 + 0x10);
  uVar9 = (uint)*(byte *)(local_1754 + 0x22);
  if (uVar11 == 0) {
    uVar11 = 0x1e;
  }
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  piStack_1784 = (int *)FUN_00043e0c(uVar9);
  uVar32 = FUN_0004a714();
  FUN_00043da0(uVar32,piStack_1784);
  uVar12 = 1;
  iVar24 = extraout_r1_06;
  while ((uVar15 = uVar12 << 1, 0 < iVar24 || ((uVar9 & uVar12) == 0))) {
    uVar12 = uVar15 & 0xff;
    if ((uVar15 & uVar9) != 0) {
      iVar24 = iVar24 + -1;
    }
  }
  local_1734 = *(uint *)(local_1768 + 0x100);
  piStack_1784 = *(int **)(local_1768 + 0x104);
  local_1764 = uVar12;
  iVar24 = FUN_00018cfc(auStack_1450,uVar12,iVar30,param_1);
  if (iVar24 < 1) {
    return 0;
  }
  local_1770 = iVar24 + 9;
  if (uVar12 == 2) {
    local_1740 = DAT_00019b68;
    piVar25 = (int *)(iVar24 + 0x212);
    iVar17 = iVar24 + 9;
  }
  else {
    iVar17 = 0;
    piVar25 = (int *)(iVar24 + 9);
    local_1740 = iVar17;
  }
  uVar9 = (int)piVar25 * 200;
  piVar31 = (int *)0xc8;
  do {
    if (uVar9 < 0x20001) {
      piVar26 = (int *)((int)piVar31 * (int)piVar25);
      break;
    }
    piVar31 = (int *)((int)piVar31 + -1);
    uVar9 = uVar9 - (int)piVar25;
    piVar26 = piVar25;
  } while (piVar31 != (int *)0x1);
  if (local_1764 == 2) {
    puVar33 = &uStack_1651;
    iVar2 = DAT_00019b80 + 0x19fcc;
    do {
      iVar3 = FUN_0004a714();
      puVar33 = puVar33 + 1;
      *puVar33 = *(undefined1 *)
                  (iVar2 + iVar3 + ((int)((longlong)iVar3 * (longlong)DAT_00019b84 >> 0x25) -
                                   (iVar3 >> 0x1f)) * -0x45);
    } while (auStack_1650 + 0x1ff != puVar33);
  }
  local_174c = auStack_16d0;
  local_1774 = *(int **)(DAT_00019b6c + 0x19760);
  iVar2 = FUN_0004c9a0(local_1774);
  FUN_0004bf6c(auStack_16f0,local_1774,iVar2);
  piStack_1790 = (int *)0x0;
  local_173c = auStack_16f0;
  FUN_000317e4(auStack_16f0 + iVar2,0x18,4,0);
  FUN_0004bf6c(auStack_16e7 + iVar2,DAT_00019b70 + 0x19748,0x18);
  piStack_1790 = (int *)0x0;
  FUN_000317e4(local_173c + iVar2 + 0x21,4,8,0);
  iVar3 = iVar2 + 0x2e;
  auStack_16c6[iVar2] = 0;
  auStack_16c6[iVar2 + 2] = 0;
  auStack_16c6[iVar2 + 3] = 1;
  auStack_16c6[iVar2 + 1] = 0xef;
  iVar2 = thunk_FUN_000472c4(0x20000);
  if (iVar2 == 0) {
    return 0;
  }
  local_1730 = uStack_1780 + (ulonglong)uVar11;
  local_1724 = (uint)piStack_1784 & ~((int)piStack_1784 >> 0x1f);
  local_1758 = *(int *)(local_1768 + 0x3b0);
  local_1738 = local_1734 & ~((int)local_1734 >> 0x1f);
  if (local_1758 != 0) {
    local_1744 = *(int *)(local_1768 + 0x3b4);
    if (local_1744 < 1) {
      local_1744 = 0x40;
    }
    else if (0x3fff < local_1744) {
      local_1744 = 0x4000;
    }
    iVar24 = local_1744;
    iVar17 = FUN_000459d4(local_1744,4);
    local_1778 = iVar17;
    iVar20 = FUN_000459d4(iVar24,4);
    local_175c = iVar20;
    local_1770 = FUN_000459d4(iVar24,4);
    if (local_1770 != 0 && (iVar20 != 0 && iVar17 != 0)) {
      FUN_0004c650(local_1778,0xff,local_1744 << 2);
      uVar35 = DAT_00019b60;
      if (*(char *)(local_1754 + 0x14) != '\0') {
        uStack_1780._0_4_ = (int *)0x0;
        do {
          uVar36 = FUN_0004f1d4(0);
          iVar24 = (int)((ulonglong)uVar36 >> 0x20);
          uVar9 = (uint)uVar36;
          if ((int)(iVar24 - (local_1730._4_4_ + (uint)(uVar9 < (uint)local_1730))) < 0 ==
              (SBORROW4(iVar24,local_1730._4_4_) !=
              SBORROW4(iVar24 - local_1730._4_4_,(uint)(uVar9 < (uint)local_1730)))) break;
          if (0 < (int)local_1734) {
            uVar11 = local_1738;
            if ((int)local_1738 < (int)local_1724) {
              uVar32 = FUN_0004a714(uVar9);
              uVar9 = local_1738;
              FUN_00043da0(uVar32,(local_1724 + 1) - local_1738);
              uVar11 = extraout_r1_07 + uVar9;
            }
            FUN_0004f504(uVar11);
          }
          puVar33 = local_173c;
          if ((int)(int *)uStack_1780 < local_1744) {
            local_1760 = (int *)uStack_1780 + 1;
            piStack_1784 = (int *)(local_1770 + (int)(int *)uStack_1780 * 4);
            uStack_1780._4_4_ = (int *)(local_1778 + (int)(int *)uStack_1780 * 4);
            local_1774 = (int *)(local_175c + (int)(int *)uStack_1780 * 4);
            while( true ) {
              iVar24 = FUN_0004a654(2,1,0);
              if (iVar24 < 0) break;
              uVar9 = FUN_000455fc(iVar24,3,0);
              FUN_000455fc(iVar24,4,uVar9 | 0x800);
              piStack_1790 = (int *)0x4;
              piVar21[-0x1b4] = 0x40000;
              FUN_0004a544(iVar24,1,7,local_176c + -4);
              if (*(int *)(local_1768 + 0x3cc) != 0) {
                *(undefined8 *)piVar21 = uVar35;
                piStack_1790 = (int *)0x8;
                FUN_0004a544(iVar24,1,0xd,piVar21);
              }
              iVar17 = FUN_00047db4(iVar24,local_176c,0x10);
              if (iVar17 < 0) {
                piVar25 = (int *)FUN_00045598();
                if (*piVar25 == 0x73) goto LAB_000199ac;
LAB_0001a128:
                FUN_0004f204(iVar24);
                break;
              }
LAB_000199ac:
              piVar21[-0x1ac] = iVar24;
              piVar21[-0x1ab] = 4;
              iVar17 = FUN_0004a9e0(local_174c + -0x30,1,DAT_00019b74);
              piVar21[-0x1b2] = 4;
              piStack_1790 = local_176c + -2;
              piVar21[-0x1b3] = 0;
              FUN_00048248(iVar24,1,4,local_176c + -3);
              if ((iVar17 < 1) || (piVar21[-0x1b3] != 0)) goto LAB_0001a128;
              iVar20 = FUN_0003178c(iVar24,param_1,*(undefined4 *)(local_1768 + 0x3ac));
              iVar17 = local_1754;
              if (iVar20 == 0) goto LAB_0001a128;
              iVar4 = 0x32;
              iVar6 = -9;
              while (*(char *)(iVar17 + 0x14) != '\0') {
                iVar6 = FUN_00031828(iVar20,puVar33,iVar3);
                if (iVar6 != -2) goto LAB_00019a9c;
                *piVar21 = 0;
                piVar21[1] = 0;
                piVar21[3] = 0;
                piVar21[2] = DAT_00019b78;
                FUN_0004f1b0(piVar21,0);
                iVar4 = iVar4 + -1;
                iVar6 = -2;
                if (iVar4 == 0) goto LAB_0001a120;
              }
              if (iVar6 == -2) {
LAB_0001a120:
                FUN_0003187c(iVar20);
                goto LAB_0001a128;
              }
LAB_00019a9c:
              *uStack_1780._4_4_ = iVar24;
              *local_1774 = iVar20;
              uStack_1780._0_4_ = (int *)((int)(int *)uStack_1780 + 1);
              *piStack_1784 = 1;
              piVar25 = (int *)uStack_1780;
              if ((local_1744 <= (int)(int *)uStack_1780) ||
                 (piStack_1784 = piStack_1784 + 1, uStack_1780._4_4_ = uStack_1780._4_4_ + 1,
                 local_1774 = local_1774 + 1, piVar25 = local_1760, local_1760 == (int *)uStack_1780
                 )) goto LAB_00019aec;
            }
            if ((int *)uStack_1780 == (int *)0x0) goto LAB_0001a140;
            local_1760 = (int *)uStack_1780;
            piVar25 = local_1760;
          }
          else {
            local_1760 = (int *)uStack_1780;
            piVar25 = local_1760;
          }
LAB_00019aec:
          local_1760 = piVar25;
          piStack_1784 = (int *)0x0;
          local_1750 = 0;
          uStack_1780._0_4_ = local_1760;
          local_1748 = piVar21;
          do {
            local_1774 = *(int **)(local_1778 + (int)piStack_1784 * 4);
            uStack_1780._4_4_ = (int *)((int)piStack_1784 << 2);
            if ((int)local_1774 < 1) {
              piStack_1784 = (int *)((int)piStack_1784 + 1);
            }
            else {
              iVar17 = FUN_00018cfc(auStack_1450,local_1764,iVar30,param_1);
              iVar24 = local_175c;
              piVar21 = uStack_1780._4_4_;
              if (iVar17 < 1) {
                FUN_0003187c(*(undefined4 *)(local_175c + (int)uStack_1780._4_4_));
                FUN_0004f204(local_1774);
                iVar17 = (int)(int *)uStack_1780 + 0x3fffffff;
                uStack_1780._0_4_ = (int *)((int)(int *)uStack_1780 + -1);
                *(undefined4 *)(iVar24 + (int)piVar21) = *(undefined4 *)(iVar24 + iVar17 * 4);
                *(undefined4 *)(local_1778 + (int)piVar21) =
                     *(undefined4 *)(local_1778 + iVar17 * 4);
                *(undefined4 *)(local_1770 + (int)piVar21) =
                     *(undefined4 *)(local_1770 + iVar17 * 4);
                *(undefined4 *)(iVar24 + iVar17 * 4) = 0;
                *(undefined4 *)(local_1778 + iVar17 * 4) = 0xffffffff;
              }
              else {
                iVar20 = local_1740 + iVar17 + 9;
                iVar24 = iVar20 * 500;
                local_1758 = 500;
                do {
                  if (iVar24 <= DAT_00019b7c) {
                    local_1758 = local_1758 << 1;
                    goto LAB_00019bb8;
                  }
                  local_1758 = local_1758 + -1;
                  iVar24 = iVar24 - iVar20;
                } while (local_1758 != 1);
                local_1758 = 2;
                iVar24 = iVar20;
LAB_00019bb8:
                piVar21 = *(int **)(local_1770 + (int)uStack_1780._4_4_);
                local_1760 = piVar21;
                if (local_1764 == 2) {
                  piVar25 = (int *)(local_1758 + (int)piVar21);
                  iVar4 = iVar2 + iVar17 + 9;
                  iVar6 = iVar2;
                  local_1728 = iVar24;
                  do {
                    piStack_1790 = piVar21;
                    FUN_000317e4(iVar6,iVar17,1,4);
                    FUN_0004bf6c(iVar6 + 9,auStack_1450,iVar17);
                    piStack_1790 = piVar21;
                    FUN_000317e4(iVar4,0x200,0,1);
                    piVar21 = (int *)((int)piVar21 + 2);
                    FUN_0004bf6c(iVar4 + 9,auStack_1650,0x200);
                    iVar6 = iVar6 + iVar20;
                    iVar4 = iVar4 + iVar20;
                    iVar24 = local_1728;
                  } while (piVar21 != piVar25);
                }
                else {
                  piVar25 = (int *)(local_1758 + (int)piVar21);
                  iVar6 = iVar2;
                  do {
                    piStack_1790 = piVar21;
                    FUN_000317e4(iVar6,iVar17,1,5);
                    piVar21 = (int *)((int)piVar21 + 2);
                    FUN_0004bf6c(iVar6 + 9,auStack_1450,iVar17);
                    iVar6 = iVar6 + iVar20;
                  } while (piVar25 != piVar21);
                }
                *(int *)(local_1770 + (int)uStack_1780._4_4_) = (int)local_1760 + local_1758;
                uVar32 = *(undefined4 *)(local_175c + (int)uStack_1780._4_4_);
                iVar24 = FUN_00031828(uVar32,iVar2,iVar24);
                if (iVar24 == -2) {
                  piStack_1784 = (int *)((int)piStack_1784 + 1);
                  local_1750 = 1;
                }
                else if (iVar24 < 0) {
                  FUN_0003187c(uVar32);
                  FUN_0004f204(local_1774);
                  iVar24 = (int)(int *)uStack_1780 + 0x3fffffff;
                  uStack_1780._0_4_ = (int *)((int)(int *)uStack_1780 + -1);
                  *(undefined4 *)(local_175c + (int)uStack_1780._4_4_) =
                       *(undefined4 *)(local_175c + iVar24 * 4);
                  *(undefined4 *)(local_1778 + (int)uStack_1780._4_4_) =
                       *(undefined4 *)(local_1778 + iVar24 * 4);
                  *(undefined4 *)(local_1770 + (int)uStack_1780._4_4_) =
                       *(undefined4 *)(local_1770 + iVar24 * 4);
                  *(undefined4 *)(local_175c + iVar24 * 4) = 0;
                  *(undefined4 *)(local_1778 + iVar24 * 4) = 0xffffffff;
                }
                else {
                  piStack_1784 = (int *)((int)piStack_1784 + 1);
                  FUN_0003185c(uVar32,local_1748,0x1000);
                  local_1750 = 1;
                }
              }
            }
          } while ((int)piStack_1784 < (int)(int *)uStack_1780);
          piVar21 = local_1748;
          if (local_1750 == 0) {
LAB_0001a140:
            piVar21[2] = DAT_00019b88;
            *piVar21 = 0;
            piVar21[1] = 0;
            piVar21[3] = 0;
            FUN_0004f1b0(piVar21);
          }
        } while (*(char *)(local_1754 + 0x14) != '\0');
        piVar21 = (int *)uStack_1780;
        if ((int *)uStack_1780 != (int *)0x0) {
          piVar25 = (int *)0x0;
          piVar26 = (int *)(local_175c + -4);
          piVar31 = (int *)(local_1778 + -4);
          do {
            piVar26 = piVar26 + 1;
            piVar25 = (int *)((int)piVar25 + 1);
            if (*piVar26 != 0) {
              FUN_0003187c();
            }
            piVar31 = piVar31 + 1;
            if (0 < *piVar31) {
              FUN_0004f204();
            }
          } while (piVar25 != piVar21);
        }
      }
    }
    thunk_FUN_000463a8(local_1778);
    thunk_FUN_000463a8(local_175c);
    thunk_FUN_000463a8(local_1770);
    thunk_FUN_000463a8(iVar2);
    return 0;
  }
  if (local_1764 == 2) {
    iVar20 = iVar2 + local_1770;
    piVar22 = (int *)0x0;
    local_1758 = 0;
    iVar30 = iVar2;
    piStack_1784 = piVar31;
    uStack_1780._0_4_ = piVar21;
    do {
      piStack_1790 = (int *)0x1;
      FUN_000317e4(iVar30,iVar24,1,4);
      FUN_0004bf6c(iVar30 + 9,auStack_1450,iVar24);
      piStack_1790 = (int *)0x1;
      FUN_000317e4(iVar20,0x200,0,1);
      FUN_0004bf6c(iVar20 + 9,auStack_1650,0x200);
      piVar22 = (int *)((int)piVar22 + 1);
      iVar30 = iVar30 + (int)piVar25;
      iVar20 = iVar20 + (int)piVar25;
      piVar31 = piStack_1784;
      piVar21 = (int *)uStack_1780;
    } while (piStack_1784 != piVar22);
  }
  else {
    piVar22 = (int *)0x0;
    local_1758 = 0;
    iVar30 = iVar2;
    do {
      piStack_1790 = (int *)0x1;
      FUN_000317e4(iVar30,iVar24,1,5);
      piVar22 = (int *)((int)piVar22 + 1);
      FUN_0004bf6c(iVar30 + 9,auStack_1450,iVar24);
      iVar30 = iVar30 + (int)piVar25;
    } while (piVar31 != piVar22);
  }
  local_1760 = (int *)FUN_000459d4(0x4000,4);
  if (local_1760 == (int *)0x0) goto LAB_00019fa4;
  iVar24 = FUN_000459d4(0x4000,4);
  iVar30 = local_1754;
  piVar22 = local_1760;
  if (*(char *)(local_1754 + 0x28) == '\x1f') {
    uVar9 = FUN_000499e8(*(undefined4 *)(local_1754 + 0x24));
    piVar21[-0x1b2] = uVar9 & 0xfffffffe;
    uVar9 = FUN_000499e8(*(undefined4 *)(iVar30 + 0x24));
    piVar22 = local_1760;
    cVar27 = *(char *)(iVar30 + 0x14);
    piVar21[-0x1b1] = uVar9 | 1;
    iVar30 = local_176c[1];
    iVar20 = local_176c[2];
    iVar6 = local_176c[3];
    piVar21[-0x1ac] = *local_176c;
    piVar21[-0x1ab] = iVar30;
    piVar21[-0x1aa] = iVar20;
    piVar21[-0x1a9] = iVar6;
    if (cVar27 == '\0') goto LAB_0001ab3c;
    local_1770 = (int)piVar31 * 2;
    iVar20 = (local_1724 + 1) - local_1738;
    local_1764 = local_1770 + 1;
    iVar30 = 0;
    piStack_1784 = piVar31;
    uStack_1780._4_4_ = piVar21;
    do {
      uVar35 = FUN_0004f1d4(0);
      iVar6 = (int)((ulonglong)uVar35 >> 0x20);
      uVar9 = (uint)uVar35;
      if ((int)(iVar6 - (local_1730._4_4_ + (uint)(uVar9 < (uint)local_1730))) < 0 ==
          (SBORROW4(iVar6,local_1730._4_4_) !=
          SBORROW4(iVar6 - local_1730._4_4_,(uint)(uVar9 < (uint)local_1730)))) break;
      if (0 < (int)local_1734) {
        uVar11 = local_1738;
        if ((int)local_1738 < (int)local_1724) {
          uVar32 = FUN_0004a714(uVar9);
          FUN_00043da0(uVar32,iVar20);
          uVar11 = extraout_r1_12 + local_1738;
        }
        FUN_0004f504(uVar11);
      }
      if (iVar30 < local_1778) {
        uVar11 = FUN_0004a714();
        piVar21 = uStack_1780._4_4_;
        uVar9 = uVar11 & 1;
        if ((int)uVar11 < 0) {
          uVar9 = -uVar9;
        }
        iVar6 = FUN_00048330(uStack_1780._4_4_[uVar9 - 0x1b2]);
        uVar32 = *(undefined4 *)(local_1768 + 0x3cc);
        piVar21[-0x1ab] = iVar6;
        iVar6 = FUN_00017358(local_174c + -0x30,uVar32);
        if (-1 < iVar6) {
          *(uint *)(iVar24 + iVar30 * 4) = local_1764;
          piVar21[1] = 4;
          *(int *)((int)piVar22 + iVar30 * 4) = iVar6;
          *piVar21 = iVar6;
          uStack_1780._4_4_ = piVar21;
          iVar4 = FUN_0004a9e0(piVar21,1,2000);
          piVar21 = uStack_1780._4_4_;
          uStack_1780._4_4_[-0x1b3] = 4;
          iVar30 = iVar30 + 1;
          piStack_1790 = local_176c + -3;
          uStack_1780._4_4_[-0x1b4] = 0;
          FUN_00048248(iVar6,1,4,local_176c + -4);
          if ((0 < iVar4) && (piVar21[-0x1b4] == 0)) {
            FUN_0004a4f0(iVar6,local_173c,iVar3,DAT_00019b90);
            piStack_1790 = (int *)0x1;
            FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
            FUN_0004a4f0(iVar6,iVar2,piVar26,DAT_00019b90);
          }
          goto LAB_0001a884;
        }
        if (iVar30 != 0) goto LAB_0001a884;
      }
      else {
LAB_0001a884:
        iVar4 = 0;
        iVar6 = iVar30;
        do {
          while( true ) {
            iVar23 = *(int *)((int)piVar22 + iVar4 * 4);
            iVar7 = iVar4 * 4;
            iVar30 = iVar6;
            if (0 < iVar23) break;
LAB_0001a998:
            iVar4 = iVar4 + 1;
            if (iVar6 <= iVar4) goto LAB_0001a9a4;
          }
          piStack_1790 = *(int **)(iVar24 + iVar4 * 4);
          uStack_1780._0_4_ = piStack_1790;
          FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
          piVar21 = (int *)FUN_0004a4f0(iVar23,iVar2,piVar26,DAT_00019b90);
          if ((int)piVar21 < 0) {
            local_1774 = piVar21;
            piVar31 = (int *)FUN_00045598();
            piVar21 = local_1774;
            if (*piVar31 == 0xb) goto LAB_0001a998;
          }
          if (piVar21 == piVar26) {
            *(uint *)(iVar24 + iVar7) = local_1770 + (int)(int *)uStack_1780;
            iVar4 = iVar4 + 1;
            FUN_00049a20(iVar23,uStack_1780._4_4_,0x1000,0x40);
          }
          else {
            iVar30 = iVar6 + -1;
            FUN_0004f204(iVar23);
            *(undefined4 *)((int)piVar22 + iVar7) = *(undefined4 *)((int)piVar22 + iVar30 * 4);
            *(undefined4 *)(iVar24 + iVar7) = *(undefined4 *)(iVar24 + iVar30 * 4);
            uVar11 = FUN_0004a714();
            piVar21 = uStack_1780._4_4_;
            uVar9 = uVar11 & 1;
            if ((int)uVar11 < 0) {
              uVar9 = -uVar9;
            }
            iVar7 = FUN_00048330(uStack_1780._4_4_[uVar9 - 0x1b2]);
            uVar32 = *(undefined4 *)(local_1768 + 0x3cc);
            piVar21[-0x1ab] = iVar7;
            iVar7 = FUN_00017358(local_174c + -0x30,uVar32);
            if (-1 < iVar7) {
              *(uint *)(iVar24 + iVar30 * 4) = local_1764;
              uVar32 = DAT_00019b90;
              *(int *)((int)piVar22 + iVar30 * 4) = iVar7;
              FUN_0004a4f0(iVar7,local_173c,iVar3,uVar32);
              piStack_1790 = (int *)0x1;
              FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
              FUN_0004a4f0(iVar7,iVar2,piVar26,DAT_00019b90);
              iVar30 = iVar6;
            }
          }
          iVar6 = iVar30;
        } while (iVar4 < iVar30);
      }
LAB_0001a9a4:
    } while (*(char *)(local_1754 + 0x14) != '\0');
LAB_00019f64:
    thunk_FUN_000463a8(iVar24);
    if (iVar30 != 0) {
      piVar21 = (int *)((int)local_1760 + -4);
      iVar24 = local_1758;
      do {
        piVar21 = piVar21 + 1;
        iVar24 = iVar24 + 1;
        if (0 < *piVar21) {
          FUN_0004f204();
        }
      } while (iVar30 != iVar24);
    }
  }
  else {
    if (*(char *)(local_1754 + 0x28) != '\0') {
      uVar11 = FUN_000499e8(*(undefined4 *)(local_1754 + 0x24));
      piVar22 = local_1760;
      uVar9 = -1 << (0x20 - *(byte *)(iVar30 + 0x28) & 0xff);
      cVar27 = *(char *)(iVar30 + 0x14);
      local_1770 = uVar11 & uVar9;
      iVar30 = local_176c[1];
      iVar20 = local_176c[2];
      iVar6 = local_176c[3];
      piVar21[-0x1ac] = *local_176c;
      piVar21[-0x1ab] = iVar30;
      piVar21[-0x1aa] = iVar20;
      piVar21[-0x1a9] = iVar6;
      if (cVar27 == '\0') goto LAB_0001ab3c;
      iVar20 = ((~uVar9 | uVar11) - 1) - local_1770;
      local_1764 = (int)piVar31 * 2;
      local_175c = local_1764 + 1;
      iVar30 = 0;
      piStack_1784 = piVar31;
      uStack_1780._4_4_ = piVar21;
      do {
        uVar35 = FUN_0004f1d4(0);
        iVar6 = (int)((ulonglong)uVar35 >> 0x20);
        uVar9 = (uint)uVar35;
        if ((int)(iVar6 - (local_1730._4_4_ + (uint)(uVar9 < (uint)local_1730))) < 0 ==
            (SBORROW4(iVar6,local_1730._4_4_) !=
            SBORROW4(iVar6 - local_1730._4_4_,(uint)(uVar9 < (uint)local_1730)))) break;
        if (0 < (int)local_1734) {
          uVar11 = local_1738;
          if ((int)local_1738 < (int)local_1724) {
            uVar32 = FUN_0004a714(uVar9);
            uVar9 = local_1738;
            FUN_00043da0(uVar32,(local_1724 + 1) - local_1738);
            uVar11 = extraout_r1_11 + uVar9;
          }
          FUN_0004f504(uVar11);
        }
        if (iVar30 < local_1778) {
          uVar32 = FUN_0004a714();
          FUN_00043b60(uVar32,iVar20);
          iVar6 = FUN_00048330(extraout_r1_10 + local_1770 + 1);
          piVar21 = uStack_1780._4_4_;
          uVar32 = *(undefined4 *)(local_1768 + 0x3cc);
          uStack_1780._4_4_[-0x1ab] = iVar6;
          iVar6 = FUN_00017358(local_174c + -0x30,uVar32);
          if (-1 < iVar6) {
            *(int *)(iVar24 + iVar30 * 4) = local_175c;
            piVar21[1] = 4;
            *(int *)((int)piVar22 + iVar30 * 4) = iVar6;
            *piVar21 = iVar6;
            uStack_1780._4_4_ = piVar21;
            iVar4 = FUN_0004a9e0(piVar21,1,2000);
            piVar21 = uStack_1780._4_4_;
            uStack_1780._4_4_[-0x1b2] = 4;
            iVar30 = iVar30 + 1;
            piStack_1790 = local_176c + -2;
            uStack_1780._4_4_[-0x1b3] = 0;
            FUN_00048248(iVar6,1,4,local_176c + -3);
            if ((0 < iVar4) && (piVar21[-0x1b3] == 0)) {
              FUN_0004a4f0(iVar6,local_173c,iVar3,DAT_00019b90);
              piStack_1790 = (int *)0x1;
              FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
              FUN_0004a4f0(iVar6,iVar2,piVar26,DAT_00019b90);
            }
            goto LAB_0001a2f8;
          }
          if (iVar30 != 0) goto LAB_0001a2f8;
        }
        else {
LAB_0001a2f8:
          iVar4 = 0;
          iVar6 = iVar30;
          do {
            while( true ) {
              iVar23 = *(int *)((int)piVar22 + iVar4 * 4);
              iVar7 = iVar4 * 4;
              iVar30 = iVar6;
              if (0 < iVar23) break;
LAB_0001a40c:
              iVar4 = iVar4 + 1;
              if (iVar6 <= iVar4) goto LAB_0001a418;
            }
            piStack_1790 = *(int **)(iVar24 + iVar4 * 4);
            uStack_1780._0_4_ = piStack_1790;
            FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
            piVar21 = (int *)FUN_0004a4f0(iVar23,iVar2,piVar26,DAT_00019b90);
            if ((int)piVar21 < 0) {
              local_1774 = piVar21;
              piVar31 = (int *)FUN_00045598();
              piVar21 = local_1774;
              if (*piVar31 == 0xb) goto LAB_0001a40c;
            }
            if (piVar21 == piVar26) {
              *(uint *)(iVar24 + iVar7) = local_1764 + (int)(int *)uStack_1780;
              iVar4 = iVar4 + 1;
              FUN_00049a20(iVar23,uStack_1780._4_4_,0x1000,0x40);
            }
            else {
              iVar30 = iVar6 + -1;
              FUN_0004f204(iVar23);
              *(undefined4 *)((int)piVar22 + iVar7) = *(undefined4 *)((int)piVar22 + iVar30 * 4);
              *(undefined4 *)(iVar24 + iVar7) = *(undefined4 *)(iVar24 + iVar30 * 4);
              uVar32 = FUN_0004a714();
              FUN_00043b60(uVar32,iVar20);
              iVar7 = FUN_00048330(extraout_r1_08 + local_1770 + 1);
              uStack_1780._4_4_[-0x1ab] = iVar7;
              iVar7 = FUN_00017358(local_174c + -0x30,*(undefined4 *)(local_1768 + 0x3cc));
              if (-1 < iVar7) {
                *(int *)(iVar24 + iVar30 * 4) = local_175c;
                uVar32 = DAT_00019b90;
                *(int *)((int)piVar22 + iVar30 * 4) = iVar7;
                FUN_0004a4f0(iVar7,local_173c,iVar3,uVar32);
                piStack_1790 = (int *)0x1;
                FUN_000172b4(iVar2,piStack_1784,piVar25,iVar17);
                FUN_0004a4f0(iVar7,iVar2,piVar26,DAT_00019b90);
                iVar30 = iVar6;
              }
            }
            iVar6 = iVar30;
          } while (iVar4 < iVar30);
        }
LAB_0001a418:
      } while (*(char *)(local_1754 + 0x14) != '\0');
      goto LAB_00019f64;
    }
    if (*(char *)(local_1754 + 0x14) != '\0') {
      local_1770 = (int)piVar31 * 2;
      iVar20 = (local_1724 + 1) - local_1738;
      local_1764 = local_1770 + 1;
      iVar30 = 0;
      uStack_1780._0_4_ = piVar31;
      local_1774 = piVar21;
      do {
        while( true ) {
          uVar35 = FUN_0004f1d4(0);
          iVar6 = (int)((ulonglong)uVar35 >> 0x20);
          uVar9 = (uint)uVar35;
          if ((int)(iVar6 - (local_1730._4_4_ + (uint)(uVar9 < (uint)local_1730))) < 0 ==
              (SBORROW4(iVar6,local_1730._4_4_) !=
              SBORROW4(iVar6 - local_1730._4_4_,(uint)(uVar9 < (uint)local_1730))))
          goto LAB_00019f64;
          if (0 < (int)local_1734) {
            uVar11 = local_1738;
            if ((int)local_1738 < (int)local_1724) {
              uVar32 = FUN_0004a714(uVar9);
              FUN_00043da0(uVar32,iVar20);
              uVar11 = extraout_r1_09 + local_1738;
            }
            FUN_0004f504(uVar11);
          }
          if (iVar30 < local_1778) break;
LAB_00019e5c:
          iVar4 = 0;
          iVar6 = iVar30;
          do {
            while( true ) {
              iVar23 = *(int *)((int)piVar22 + iVar4 * 4);
              iVar7 = iVar4 * 4;
              iVar30 = iVar6;
              if (0 < iVar23) break;
LAB_00019f48:
              iVar4 = iVar4 + 1;
              if (iVar6 <= iVar4) goto LAB_00019f54;
            }
            piStack_1790 = *(int **)(iVar24 + iVar4 * 4);
            piStack_1784 = piStack_1790;
            FUN_000172b4(iVar2,(int *)uStack_1780,piVar25,iVar17);
            piVar21 = (int *)FUN_0004a4f0(iVar23,iVar2,piVar26,DAT_00019b90);
            if ((int)piVar21 < 0) {
              uStack_1780._4_4_ = piVar21;
              piVar31 = (int *)FUN_00045598();
              piVar21 = uStack_1780._4_4_;
              if (*piVar31 == 0xb) goto LAB_00019f48;
            }
            if (piVar21 == piVar26) {
              *(uint *)(iVar24 + iVar7) = local_1770 + (int)piStack_1784;
              iVar4 = iVar4 + 1;
              FUN_00049a20(iVar23,local_1774,0x1000,0x40);
            }
            else {
              iVar30 = iVar6 + -1;
              FUN_0004f204(iVar23);
              *(undefined4 *)((int)piVar22 + iVar7) = *(undefined4 *)((int)piVar22 + iVar30 * 4);
              *(undefined4 *)(iVar24 + iVar7) = *(undefined4 *)(iVar24 + iVar30 * 4);
              iVar7 = FUN_00017358(local_176c,*(undefined4 *)(local_1768 + 0x3cc));
              if (-1 < iVar7) {
                *(uint *)(iVar24 + iVar30 * 4) = local_1764;
                uVar32 = DAT_00019b90;
                *(int *)((int)piVar22 + iVar30 * 4) = iVar7;
                FUN_0004a4f0(iVar7,local_173c,iVar3,uVar32);
                piStack_1790 = (int *)0x1;
                FUN_000172b4(iVar2,(int *)uStack_1780,piVar25,iVar17);
                FUN_0004a4f0(iVar7,iVar2,piVar26,DAT_00019b90);
                iVar30 = iVar6;
              }
            }
            iVar6 = iVar30;
          } while (iVar4 < iVar30);
LAB_00019f54:
          if (*(char *)(local_1754 + 0x14) == '\0') goto LAB_00019f64;
        }
        iVar6 = FUN_00017358(local_176c,*(undefined4 *)(local_1768 + 0x3cc));
        if (-1 < iVar6) {
          *(uint *)(iVar24 + iVar30 * 4) = local_1764;
          local_1774[1] = 4;
          *(int *)((int)piVar22 + iVar30 * 4) = iVar6;
          *local_1774 = iVar6;
          iVar4 = FUN_0004a9e0(local_1774,1,2000);
          piVar21 = local_1774;
          piStack_1790 = (int *)(local_174c + -0x30);
          local_1774[-0x1ac] = 4;
          local_1774[-0x1b2] = 0;
          iVar30 = iVar30 + 1;
          FUN_00048248(iVar6,1,4,local_176c + -2);
          if ((0 < iVar4) && (piVar21[-0x1b2] == 0)) {
            FUN_0004a4f0(iVar6,local_173c,iVar3,DAT_00019b90);
            piStack_1790 = (int *)0x1;
            FUN_000172b4(iVar2,(int *)uStack_1780,piVar25,iVar17);
            FUN_0004a4f0(iVar6,iVar2,piVar26,DAT_00019b90);
          }
          goto LAB_00019e5c;
        }
        if (iVar30 != 0) goto LAB_00019e5c;
      } while (*(char *)(local_1754 + 0x14) != '\0');
      goto LAB_00019f64;
    }
LAB_0001ab3c:
    thunk_FUN_000463a8(iVar24);
  }
  thunk_FUN_000463a8(local_1760);
LAB_00019fa4:
  thunk_FUN_000463a8(iVar2);
  return 0;
}

// Function: FUN_0001ab94 @ 0001ab94

undefined4 FUN_0001ab94(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 *puVar13;
  byte bVar14;
  undefined1 *puVar15;
  uint uVar16;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int *piVar20;
  int iVar21;
  undefined1 *puVar22;
  byte *pbVar23;
  uint *puVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  int *piVar35;
  int iVar36;
  byte *pbVar37;
  byte *pbVar38;
  bool bVar39;
  bool bVar40;
  undefined4 uVar41;
  longlong lVar42;
  undefined8 uVar43;
  uint local_32e4;
  int local_32bc;
  int local_329c;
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
    if (*(int *)(DAT_0001b70c + 0x1abbc) == 0) {
      FUN_00017aac();
    }
    uVar25 = *(uint *)(param_1 + 0x13d4);
    uVar17 = *(uint *)(param_1 + 0x13d8);
    iVar34 = *(int *)(param_1 + 0x13b4);
    if (3 < uVar25) {
      uVar25 = 1;
    }
    if ((int)uVar17 < 1) {
      uVar17 = 0x2fc;
    }
    if (iVar34 < 1) {
      iVar34 = 0x100;
    }
    else if (0x3ff < iVar34) {
      iVar34 = 0x400;
    }
    piVar2 = (int *)FUN_000459d4(iVar34,4);
    iVar3 = FUN_000459d4(iVar34,4);
    piVar4 = (int *)FUN_000459d4(iVar34,4);
    if (piVar4 == (int *)0x0 || (iVar3 == 0 || piVar2 == (int *)0x0)) {
      thunk_FUN_000463a8(piVar2);
      thunk_FUN_000463a8(iVar3);
      thunk_FUN_000463a8(piVar4);
    }
    else {
      FUN_0004c650(piVar2,0xff,iVar34 * 4);
      if (uVar25 == 2) {
        puVar13 = (undefined4 *)thunk_FUN_000472c4(0x480);
        if (puVar13 == (undefined4 *)0x0) {
          uVar41 = 0;
        }
        else {
          *puVar13 = DAT_0001b740;
          *(undefined1 *)(puVar13 + 1) = 8;
          FUN_0004c650((int)puVar13 + 5,0x41,0x400);
          *(undefined1 *)((int)puVar13 + 0x405) = 0x99;
          *(short *)((int)puVar13 + 0x406) = (short)DAT_0001b744;
          uVar41 = DAT_0001b748;
        }
      }
      else {
        puVar13 = (undefined4 *)0x0;
        uVar41 = 0;
      }
      uVar5 = FUN_0004f1d4(0);
      uVar6 = FUN_0004f2a4();
      *(uint *)(DAT_0001b710 + 0x1acb4) = uVar6 ^ uVar5;
      lVar42 = FUN_0004f1d4(0);
      uVar5 = *(uint *)(param_1 + 0x10);
      if (uVar5 == 0) {
        uVar5 = 0x1e;
      }
      iVar26 = (int)(lVar42 + (ulonglong)uVar5 >> 0x20);
      iVar27 = *(int *)(param_1 + 0x10f8);
      iVar28 = iVar27;
      if (iVar27 < 1) {
        iVar28 = 1;
      }
      uVar7 = FUN_00049a0c(*(undefined2 *)(param_1 + 2));
      uVar18 = *(uint *)(param_1 + 0x1100);
      uVar6 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar6 = uVar7;
      }
      uVar29 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      uVar30 = uVar18 & ~((int)uVar18 >> 0x1f);
      if (*(char *)(param_1 + 0x14) != '\0') {
        bVar40 = 2 < uVar25;
        bVar39 = uVar25 == 3;
        if (!bVar39) {
          bVar40 = uVar25 != 0;
        }
        uVar19 = uVar18;
        if (!bVar40 || (bVar39 || uVar25 == 1)) {
          uVar19 = 1;
        }
        if (bVar40 && (!bVar39 && uVar25 != 1)) {
          uVar19 = 0;
        }
        if (uVar25 == 1) {
          bVar14 = 1;
        }
        else {
          bVar14 = 2;
        }
        piVar20 = (int *)(iVar3 + -4);
        piVar35 = piVar20 + iVar34;
        do {
          uVar43 = FUN_0004f1d4(0);
          iVar8 = (int)((ulonglong)uVar43 >> 0x20);
          uVar16 = (uint)uVar43;
          bVar40 = uVar16 < (uint)(lVar42 + (ulonglong)uVar5);
          if ((int)(iVar8 - (iVar26 + (uint)bVar40)) < 0 ==
              (SBORROW4(iVar8,iVar26) != SBORROW4(iVar8 - iVar26,(uint)bVar40))) break;
          if (0 < (int)uVar18) {
            uVar9 = uVar30;
            if ((int)uVar30 < (int)uVar29) {
              uVar11 = FUN_0004a714(uVar16);
              FUN_00043da0(uVar11,(uVar29 + 1) - uVar30);
              uVar9 = extraout_r1_01 + uVar30;
            }
            FUN_0004f504(uVar9);
          }
          local_32bc = DAT_0001b714;
          local_329c = 0;
          do {
            local_32e4 = uVar7;
            do {
              if (iVar27 < 2) {
                local_325c[0] = *(undefined4 *)(param_1 + 4);
              }
              else {
                local_325c[0] = *(undefined4 *)(param_1 + 0x10b8 + local_329c * 4);
              }
              local_3260 = 2;
              local_325e = FUN_00048354(local_32e4 & 0xffff);
              FUN_000483c0(2,local_325c,auStack_3250,0x10);
              piVar31 = piVar20;
              piVar33 = piVar2;
              piVar12 = piVar4;
              do {
                while (piVar31 = piVar31 + 1, *piVar31 != 0) {
LAB_0001aea8:
                  piVar33 = piVar33 + 1;
                  piVar12 = piVar12 + 1;
                  if (piVar35 == piVar31) goto LAB_0001af64;
                }
                iVar8 = FUN_0004a654(2,1,0);
                if (iVar8 < 0) goto LAB_0001aea8;
                FUN_000455fc(iVar8,4,0x800);
                local_2040 = 1;
                FUN_0004a544(iVar8,1,2,&local_2040,4);
                FUN_0004a544(iVar8,6,1,&local_2040,4);
                FUN_00047db4(iVar8,&local_3260,0x10);
                *piVar33 = iVar8;
                *piVar31 = 1;
                iVar8 = FUN_0004f1d4(0);
                piVar33 = piVar33 + 1;
                *piVar12 = iVar8;
                piVar12 = piVar12 + 1;
              } while (piVar35 != piVar31);
LAB_0001af64:
              iVar8 = FUN_0004f1d4(0);
              piVar31 = piVar20;
              piVar33 = piVar2;
              piVar12 = piVar4;
              do {
                while ((piVar31 = piVar31 + 1, *piVar31 != 1 || (iVar8 - *piVar12 < 3))) {
                  piVar12 = piVar12 + 1;
                  piVar33 = piVar33 + 1;
                  if (piVar35 == piVar31) goto LAB_0001afdc;
                }
                FUN_0004f204(*piVar33);
                *piVar33 = -1;
                piVar12 = piVar12 + 1;
                piVar33 = piVar33 + 1;
                *piVar31 = 0;
              } while (piVar35 != piVar31);
LAB_0001afdc:
              iVar21 = 0;
              piVar31 = piVar20;
              iVar8 = 0;
              do {
                piVar31 = piVar31 + 1;
                iVar32 = iVar8;
                if (*piVar31 == 1) {
                  (&local_203c)[iVar8 * 2 + -1] = piVar2[iVar21];
                  local_3040[iVar8] = iVar21;
                  iVar32 = iVar8 + 1;
                  *(undefined2 *)(&local_203c + iVar8 * 2) = 4;
                }
                iVar21 = iVar21 + 1;
                iVar8 = iVar32;
              } while (piVar35 != piVar31);
              if (0 < iVar32) {
                piVar33 = &local_2040;
                FUN_0004a9e0(piVar33,iVar32,1);
                iVar8 = 0;
                piVar31 = local_3040;
                do {
                  if ((*(ushort *)((int)piVar33 + 6) & 4) != 0) {
                    iVar21 = *piVar31;
                    local_3240 = 4;
                    FUN_00048248(piVar2[iVar21],1,4,local_3268,&local_3240);
                    uVar11 = 2;
                    if (local_3268[0] != 0) {
                      FUN_0004f204(piVar2[iVar21]);
                      uVar11 = 0;
                      piVar2[iVar21] = -1;
                    }
                    *(undefined4 *)(iVar3 + iVar21 * 4) = uVar11;
                  }
                  iVar8 = iVar8 + 1;
                  piVar33 = piVar33 + 2;
                  piVar31 = piVar31 + 1;
                } while (iVar32 != iVar8);
              }
              piVar31 = piVar2;
              piVar33 = piVar20;
              do {
                piVar33 = piVar33 + 1;
                if (*piVar33 == 2) {
                  iVar8 = *piVar31;
                  if (uVar19 == 0) {
LAB_0001b058:
                    if (puVar13 != (undefined4 *)0x0 && uVar25 == 2) {
                      FUN_0001747c(iVar8,puVar13,uVar41);
                    }
                  }
                  else {
                    puVar15 = auStack_3250;
                    if (*(char *)(param_1 + local_32bc) != '\0') {
                      puVar15 = (undefined1 *)(param_1 + local_32bc);
                    }
                    uVar9 = FUN_0004c9a0(puVar15);
                    local_3240 = local_3240 & 0xffffff00;
                    uVar16 = uVar17;
                    if ((uVar17 & 0xffffff80) == 0) {
                      puVar22 = (undefined1 *)((int)&local_3240 + 1);
                      pbVar10 = (byte *)0x3;
                      iVar21 = 2;
                    }
                    else {
                      pbVar10 = (byte *)&local_3240;
                      iVar32 = 0;
                      do {
                        iVar21 = iVar32;
                        bVar1 = (byte)uVar16;
                        uVar16 = uVar16 >> 7;
                        pbVar10 = pbVar10 + 1;
                        *pbVar10 = bVar1 | 0x80;
                        iVar32 = iVar21 + 1;
                      } while ((uVar16 & 0xffffff80) != 0);
                      pbVar10 = (byte *)(iVar21 + 4);
                      puVar22 = (undefined1 *)((int)&local_3240 + iVar21 + 2);
                      iVar21 = iVar21 + 3;
                    }
                    *puVar22 = (char)uVar16;
                    pbVar37 = (byte *)((int)&local_3240 + iVar21);
                    uVar16 = uVar9;
                    if ((uVar9 & 0xffffff80) != 0) {
                      pbVar38 = &bStack_3241 + iVar21;
                      do {
                        bVar1 = (byte)uVar16;
                        uVar16 = uVar16 >> 7;
                        pbVar23 = pbVar38 + (2 - (int)pbVar37);
                        pbVar38 = pbVar38 + 1;
                        *pbVar38 = bVar1 | 0x80;
                      } while ((uVar16 & 0xffffff80) != 0);
                      pbVar37 = pbVar37 + (int)pbVar23;
                      pbVar10 = pbVar10 + (int)pbVar23;
                    }
                    *pbVar37 = (byte)uVar16;
                    FUN_0004bf6c((byte *)((int)&local_3240 + (int)pbVar10),puVar15,uVar9);
                    pbVar10 = pbVar10 + uVar9;
                    *(byte *)((int)&local_3240 + (int)pbVar10) = (byte)(local_32e4 >> 8);
                    *(byte *)((int)&local_3240 + (int)(pbVar10 + 1)) = (byte)local_32e4;
                    *(byte *)((int)&local_3240 + (int)(pbVar10 + 2)) = bVar14;
                    FUN_0001747c(iVar8,&local_3240,pbVar10 + 3);
                    uVar16 = DAT_0001b730;
                    if (uVar25 == 1) {
                      local_326c[0] = 0;
                      iVar21 = 0x32;
                      local_3268[0] = CONCAT31(local_3268[0]._1_3_,1);
                      while( true ) {
                        iVar32 = FUN_0004a4f0(iVar8,local_3268,1,0x4000);
                        if (0 < iVar32) break;
                        if (((iVar32 == 0) || (piVar12 = (int *)FUN_00045598(), *piVar12 != 0xb)) ||
                           (iVar21 = iVar21 + -1, iVar21 == 0)) goto LAB_0001b490;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b73c;
                        FUN_0004f1b0(&local_3240);
                      }
                      iVar21 = 0x32;
                      while( true ) {
                        iVar32 = FUN_0004a4f0(iVar8,local_326c,1,0x4000);
                        if ((((0 < iVar32) || (iVar32 == 0)) ||
                            (piVar12 = (int *)FUN_00045598(), *piVar12 != 0xb)) ||
                           (iVar21 = iVar21 + -1, iVar21 == 0)) break;
                        local_3240 = 0;
                        local_323c = 0;
                        local_3234 = 0;
                        local_3238 = DAT_0001b73c;
                        FUN_0004f1b0(&local_3240);
                      }
LAB_0001b490:
                      uVar43 = FUN_0004f1d4(0);
                      local_3238 = CONCAT31(local_3238._1_3_,(char)uVar43);
                      local_323c = CONCAT31(CONCAT12((char)((ulonglong)uVar43 >> 8),
                                                     CONCAT11((char)((ulonglong)uVar43 >> 0x10),
                                                              (char)((ulonglong)uVar43 >> 0x18))),
                                            (char)((ulonglong)uVar43 >> 0x20));
                      local_3240 = CONCAT13((char)((ulonglong)uVar43 >> 0x28),
                                            CONCAT12((char)((ulonglong)uVar43 >> 0x30),
                                                     CONCAT11((char)((ulonglong)uVar43 >> 0x38),1)))
                      ;
                      FUN_0001747c(iVar8,&local_3240,9);
                    }
                    else {
                      if (uVar25 == 0) {
                        iVar32 = *(int *)(DAT_0001b72c + 0x1b3f4);
                        uVar11 = FUN_0004c9a0(iVar32);
                        uVar9 = *(int *)(DAT_0001b734 + 0x1b398) * DAT_0001b720 + 0x3039;
                        iVar36 = uVar9 + (uint)((ulonglong)uVar16 * (ulonglong)uVar9 >> 0x22) * -0xd
                                 + 3;
                        iVar21 = 0;
                        pbVar10 = (byte *)&local_3240;
                        do {
                          iVar21 = iVar21 + 1;
                          uVar9 = uVar9 * DAT_0001b720 + 0x3039;
                          FUN_00043b60(uVar9,uVar11);
                          *pbVar10 = *(byte *)(iVar32 + extraout_r1_00);
                          pbVar10 = pbVar10 + 1;
                        } while (iVar21 < iVar36);
                        *(byte *)((int)&local_3240 + iVar36) = 0;
                        puVar24 = (uint *)(DAT_0001b738 + 0x1b43c);
                      }
                      else {
                        if (uVar25 != 3) goto LAB_0001b058;
                        iVar21 = *(int *)(DAT_0001b718 + 0x1b270);
                        uVar11 = FUN_0004c9a0(iVar21);
                        uVar9 = *(int *)(DAT_0001b71c + 0x1b214) * DAT_0001b720 + 0x3039;
                        uVar16 = (uint)((ulonglong)DAT_0001b724 * (ulonglong)uVar9 >> 0x20);
                        iVar36 = 0;
                        iVar32 = (uVar9 - ((uVar16 & 0xfffffff0) + (uVar16 >> 4))) + 0x14;
                        pbVar10 = (byte *)&local_3240;
                        do {
                          iVar36 = iVar36 + 1;
                          uVar9 = uVar9 * DAT_0001b720 + 0x3039;
                          FUN_00043b60(uVar9,uVar11);
                          *pbVar10 = *(byte *)(iVar21 + extraout_r1);
                          pbVar10 = pbVar10 + 1;
                        } while (iVar36 < iVar32);
                        puVar24 = (uint *)(DAT_0001b728 + 0x1b2a4);
                        *(byte *)((int)&local_3240 + iVar32) = 0;
                      }
                      *puVar24 = uVar9;
                      FUN_00017600(iVar8,&local_3240,uVar17);
                    }
                  }
                  FUN_0004f204(iVar8);
                  *piVar33 = 0;
                  *piVar31 = -1;
                }
                piVar31 = piVar31 + 1;
              } while (piVar35 != piVar33);
              local_32e4 = local_32e4 + 1;
            } while ((int)local_32e4 <= (int)uVar6);
            local_329c = local_329c + 1;
            local_32bc = local_32bc + 0x100;
          } while (iVar28 != local_329c);
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      piVar20 = piVar2 + -1;
      piVar35 = piVar20 + iVar34;
      do {
        piVar20 = piVar20 + 1;
        if (*piVar20 != -1) {
          FUN_0004f204();
        }
      } while (piVar20 != piVar35);
      thunk_FUN_000463a8(piVar2);
      thunk_FUN_000463a8(iVar3);
      thunk_FUN_000463a8(piVar4);
      thunk_FUN_000463a8(puVar13);
    }
  }
  return 0;
}

// Function: FUN_0001b74c @ 0001b74c

uint FUN_0001b74c(ushort *param_1,int param_2)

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

// Function: FUN_0001b7bc @ 0001b7bc

uint FUN_0001b7bc(ushort *param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  iVar1 = FUN_00048354(param_2 & 0xffff);
  uVar2 = iVar1 + (param_4 & DAT_0001b878) + (param_4 >> 0x10) + (uint)param_5 * 0x100 +
                  (DAT_0001b878 & param_3) + (param_3 >> 0x10);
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

// Function: FUN_0001b87c @ 0001b87c

void FUN_0001b87c(undefined1 *param_1)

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

// Function: FUN_0001b978 @ 0001b978

void FUN_0001b978(uint *param_1,uint *param_2,int param_3,int param_4,uint param_5)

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
      uVar17 = DAT_0001c150;
      local_34 = uVar9;
      uVar19 = local_b0;
      local_2c = uVar11;
      uVar23 = DAT_0001c144;
      uVar25 = DAT_0001c148;
      uVar26 = DAT_0001c14c;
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

// Function: FUN_0001c154 @ 0001c154

void FUN_0001c154(uint *param_1,uint *param_2)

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

// Function: FUN_0001c328 @ 0001c328

void FUN_0001c328(uint *param_1,uint *param_2,uint param_3)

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
    if (local_30 != 0) goto LAB_0001c3d8;
LAB_0001c358:
    local_54 = local_54 - local_30;
  }
  else {
    local_54 = 0x10 - uVar12;
    if (param_3 <= 0x10 - uVar12) {
      local_54 = param_3;
    }
    FUN_0004bf6c((int)(param_1 + 0xf) + uVar12,param_2,local_54);
    uVar12 = local_54 + param_1[0xe];
    param_1[0xe] = uVar12;
    if (uVar12 < 0x10) {
      return;
    }
    local_2c = (uint *)((int)param_2 + local_54);
    local_54 = param_3 - local_54;
    FUN_0001c154(param_1,param_1 + 0xf);
    local_30 = local_54 & 0xfffffff0;
    if (local_30 == 0) goto LAB_0001c358;
LAB_0001c3d8:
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
      FUN_0004bf6c((int)param_1 + uVar12 + 0x3c,local_2c,local_30);
      param_1[0xe] = param_1[0xe] + local_30;
      goto LAB_0001c620;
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
LAB_0001c620:
  FUN_0004bf6c(param_1 + 0xf,(int)local_2c + local_30,local_54);
  param_1[0xe] = local_54;
  return;
}

// Function: FUN_0001c678 @ 0001c678

void FUN_0001c678(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_0001b978(param_1,param_2,&local_94,&local_b4,0x20);
  local_50 = 0;
  local_54 = 0;
  local_58 = 0;
  local_74[0] = local_b4 & 0x3ffffff;
  local_5c = 0;
  local_74[1] = DAT_0001c9c0 &
                ((uint)local_af << 0x10 | (uint)local_b0 << 8 | local_b4 >> 0x18 |
                (uint)local_ae << 0x18) >> 2;
  local_60 = 0;
  local_74[2] = DAT_0001c9c4 &
                ((uint)local_ac << 0x10 | (uint)local_ad << 8 | (uint)local_ae |
                (uint)local_ab << 0x18) >> 4;
  local_74[3] = DAT_0001c9c8 &
                ((uint)local_a9 << 0x10 | (uint)local_aa << 8 | (uint)local_ab |
                (uint)local_a8 << 0x18) >> 6;
  local_64 = DAT_0001c9cc &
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
  FUN_0001c328(local_74,param_3,param_4);
  local_c4 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_bc = param_4;
  FUN_0001c328(local_74,&local_c4,0x10);
  iVar3 = local_3c;
  if (local_3c != 0) {
    uVar6 = local_3c + 1;
    *(undefined1 *)((int)&local_38 + local_3c) = 1;
    if (uVar6 < 0x10) {
      FUN_0004c650((int)local_74 + iVar3 + 0x3d,0,0xf - iVar3);
    }
    FUN_0001c154(local_74,&local_38);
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

// Function: FUN_0001c9d0 @ 0001c9d0

undefined4 FUN_0001c9d0(undefined4 param_1,undefined4 param_2,uint param_3)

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
  puVar1 = (ushort *)thunk_FUN_000472c4(uVar9);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  FUN_0001b87c(auStack_48);
  iVar2 = FUN_0004576c(DAT_0001cc48 + 0x1ca1c,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004f388(iVar2,&local_54,0xc);
    FUN_0004f204(iVar2);
    if (iVar3 == 0xc) goto LAB_0001cb64;
  }
  uVar4 = FUN_0004f1d4(0);
  iVar2 = FUN_0004f2a4();
  iVar2 = DAT_0001cc4c * (uVar4 ^ (uint)&local_54 ^ iVar2 << 8) + 0x3039;
  uVar6 = DAT_0001cc4c * iVar2 + 0x3039;
  uVar7 = DAT_0001cc4c * uVar6 + 0x3039;
  uVar4 = DAT_0001cc4c * uVar7 + 0x3039;
  local_54 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001cc4c * uVar4 + 0x3039;
  uVar6 = DAT_0001cc4c * iVar2 + 0x3039;
  uVar7 = DAT_0001cc4c * uVar6 + 0x3039;
  uVar4 = DAT_0001cc4c * uVar7 + 0x3039;
  local_50 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001cc4c * uVar4 + 0x3039;
  uVar4 = DAT_0001cc4c * iVar2 + 0x3039;
  uVar6 = DAT_0001cc4c * uVar4 + 0x3039;
  local_4c = uVar6 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 * DAT_0001cc4c + 0x3039 >> 0x10) << 0x18;
LAB_0001cb64:
  *puVar1 = (ushort)(byte)(param_3 >> 8) | (ushort)(param_3 << 8);
  FUN_0004bf6c(puVar1 + 1,&local_54,0xc);
  FUN_0001b978(auStack_48,&local_54,param_2,puVar1 + 7,param_3);
  FUN_0001c678(auStack_48,&local_54,puVar1 + 7,param_3,(int)puVar1 + param_3 + 0xe);
  uVar8 = DAT_0001cc50;
  if (uVar9 != 0) {
    uVar4 = 0;
    do {
      while (iVar2 = FUN_0004a4f0(param_1,(int)puVar1 + uVar4,uVar9 - uVar4,0x4000), iVar2 < 1) {
        piVar5 = (int *)FUN_00045598();
        if (*piVar5 != 4 && *piVar5 != 0xb) {
          uVar8 = 0xffffffff;
          goto LAB_0001cc24;
        }
        FUN_0004f504(uVar8);
        if (uVar9 <= uVar4) goto LAB_0001cc20;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < uVar9);
  }
LAB_0001cc20:
  uVar8 = 0;
LAB_0001cc24:
  thunk_FUN_000463a8(puVar1);
  return uVar8;
}

// Function: FUN_0001cc54 @ 0001cc54

undefined4 FUN_0001cc54(ushort *param_1,uint param_2,undefined4 param_3,uint *param_4)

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
    uVar2 = FUN_0001b87c();
    puVar3 = param_1 + 7;
    FUN_0001c678(uVar2,param_1 + 1,puVar3,uVar1,&local_48);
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
      FUN_0001b978(auStack_38,param_1 + 1,puVar3,param_3,uVar1);
      *param_4 = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001ce74 @ 0001ce74

undefined4 FUN_0001ce74(ushort *param_1,uint param_2,int param_3,uint param_4)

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
    FUN_0001b87c();
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    FUN_0001c678();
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
      FUN_0001b978(auStack_38,&local_54,param_1 + 1,param_3,uVar3);
      *(undefined1 *)(param_3 + (uVar2 | uVar1 & 0xffff)) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001d09c @ 0001d09c

void FUN_0001d09c(int param_1,int *param_2)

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
  
  FUN_0004c650(param_2,0,DAT_0001d494);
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
    *(int *)(DAT_0001d49c + 0x1d470) = *(int *)(param_1 + 0x40);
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
LAB_0001d268:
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
        uVar3 = (ulonglong)DAT_0001d498;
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
          FUN_0004bf6c(param_2 + 0x45c);
          *(undefined1 *)((int)param_2 + uVar7 + 0x1170) = 0;
          iVar10 = *(int *)(param_1 + 0x1160);
          if (iVar10 < iVar11 + 2) break;
          goto LAB_0001d268;
        }
        if (cVar1 == '\x04') {
          if (uVar7 == 0xff) {
            uVar7 = 0xfe;
          }
          if (param_2[0x8b7] < 0x10) {
            FUN_0004bf6c(param_2 + param_2[0x8b7] * 0x40 + 0x4b7,pbVar6,uVar7);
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
    FUN_0004bf6c(param_2 + 9,param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x105c);
    param_2[0x409] = iVar10;
    param_2[0x40a] = iVar10;
    param_2[0x42a] = 1;
    param_2[0x42d] = 1;
  }
  return;
}

// Function: FUN_0001d4a0 @ 0001d4a0

undefined4 FUN_0001d4a0(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0004f31c(10);
  uVar1 = FUN_0004f1d4(0);
  iVar4 = DAT_0001d510 + 0x1d4c4;
  iVar2 = FUN_0004ec1c();
  iVar3 = FUN_0004f2a4();
  FUN_0004a6f4(uVar1 ^ iVar3 << 8 ^ iVar2 << 0x10);
  (*(code *)param_1[1])(*param_1);
  FUN_0004e184(iVar4);
  *(undefined4 *)(DAT_0001d514 + 0x1d4fc + param_1[2] * 4) = 0;
  FUN_0004e7a4(iVar4);
  return 0;
}

// Function: FUN_0001d518 @ 0001d518

undefined4 FUN_0001d518(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_21 [5];
  
  iVar1 = thunk_FUN_000472c4(0x1000);
  if (iVar1 != 0) {
    iVar4 = DAT_0001d614 + 0x1d544;
    while( true ) {
      iVar3 = FUN_0004f388(param_1[1],iVar1,0x1000);
      if ((iVar3 < 1) ||
         (puVar2 = (undefined1 *)thunk_FUN_000472c4(iVar3 + 1), puVar2 == (undefined1 *)0x0)) break;
      *puVar2 = 0x23;
      FUN_0004bf6c(puVar2 + 1,iVar1,iVar3);
      FUN_0004e184(iVar4);
      FUN_0001c9d0(*param_1,puVar2,iVar3 + 1);
      FUN_0004e7a4(iVar4);
      thunk_FUN_000463a8(puVar2);
    }
    thunk_FUN_000463a8(iVar1);
    if (param_1[2] == *(int *)(DAT_0001d618 + 0x1d5c4)) {
      iVar1 = DAT_0001d61c + 0x1d5f0;
      local_21[0] = 0x25;
      FUN_0004e184(iVar1);
      FUN_0001c9d0(*param_1,local_21,1);
      FUN_0004e7a4(iVar1);
    }
  }
  thunk_FUN_000463a8(param_1);
  return 0;
}

// Function: FUN_0001d620 @ 0001d620

void FUN_0001d620(undefined4 param_1,int param_2,int param_3)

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
  iVar1 = FUN_0004f374(&local_4038);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0004a824();
  uVar7 = 0;
  if (iVar1 == 0) {
    FUN_0004f3ec(0,0);
    FUN_0004f240(local_4034,1);
    FUN_0004f240(local_4034,2);
    FUN_0004f204(local_4038);
    if (2 < param_2) {
      FUN_0004f204(param_2);
    }
    if (2 < local_4034) {
      FUN_0004f204();
    }
    FUN_0004a760(*(undefined4 *)(DAT_0001d938 + 0x1d8d0),*(undefined4 *)(DAT_0001d938 + 0x1d8d4),
                 *(undefined4 *)(DAT_0001d938 + 0x1d8d8),param_1,0);
    FUN_0004f1fc(0x7f);
    goto LAB_0001d8e4;
  }
  FUN_0004f204(local_4034);
  if (iVar1 < 0) {
    FUN_0004f204(local_4038);
    return;
  }
  lVar10 = FUN_0004f1d4(0);
  local_4030 = local_4038;
  local_402c = 1;
  uVar8 = (uint)(lVar10 + 8);
  iVar9 = (int)((ulonglong)(lVar10 + 8) >> 0x20);
  do {
    while( true ) {
      uVar11 = FUN_0004f1d4(0);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (uint)uVar11;
      if ((int)(iVar6 - (iVar9 + (uint)(uVar2 < uVar8))) < 0 ==
          (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)(uVar2 < uVar8))))
      goto LAB_0001d71c;
      iVar6 = (uVar8 - uVar2) * 1000;
      if (499 < iVar6) {
        iVar6 = 500;
      }
      iVar6 = FUN_0004a9e0(&local_4030,1,iVar6);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        iVar5 = FUN_0004a9ac(iVar1,&local_403c,1);
        iVar6 = DAT_0001d934;
        uVar2 = DAT_0001d928;
        if (iVar5 == iVar1) goto LAB_0001d80c;
      }
      else if ((((local_402a & 0x11) == 0) ||
               (iVar6 = FUN_0004f388(local_4038,local_4028 + uVar7,0x3fff - uVar7), iVar6 < 1)) ||
              (uVar7 = uVar7 + iVar6, DAT_0001d928 < uVar7)) goto LAB_0001d71c;
    }
    piVar4 = (int *)FUN_00045598();
  } while (*piVar4 == 4);
LAB_0001d71c:
  FUN_0004f204(local_4038);
  iVar9 = FUN_0004a9ac(iVar1,&local_403c,1);
  if (iVar9 == 0) {
    FUN_0004abe8(-iVar1,9);
    FUN_0004abe8(iVar1,9);
  }
  FUN_0004a9ac(iVar1,&local_403c,0);
  goto LAB_0001d74c;
  while (uVar7 = uVar7 + iVar1, uVar7 <= uVar2) {
LAB_0001d80c:
    iVar1 = FUN_0004f388(local_4038,local_4028 + uVar7,iVar6 - uVar7);
    if (iVar1 < 1) break;
  }
  FUN_0004f204(local_4038);
LAB_0001d74c:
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
  puVar3 = (undefined1 *)thunk_FUN_000472c4(iVar1);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x1c;
    FUN_0004bf6c(puVar3 + 1,local_4028,uVar7);
    FUN_0004e184(DAT_0001d92c + 0x1d7a0);
    iVar1 = FUN_0001c9d0(param_2,puVar3,iVar1);
    if (iVar1 != 0) {
      FUN_0004a4f0(param_2,local_4028,uVar7,0x4000);
    }
    FUN_0004e7a4(DAT_0001d930 + 0x1d7c4);
    thunk_FUN_000463a8(puVar3);
    return;
  }
LAB_0001d8e4:
  iVar1 = DAT_0001d93c + 0x1d8f0;
  FUN_0004e184(iVar1);
  FUN_0004a4f0(param_2,local_4028,uVar7,0x4000);
  FUN_0004e7a4(iVar1);
  return;
}

// Function: FUN_0001d940 @ 0001d940

undefined4 FUN_0001d940(undefined4 *param_1)

{
  FUN_0001d620(param_1[2],*param_1,param_1[1]);
  thunk_FUN_000463a8(param_1[2]);
  thunk_FUN_000463a8(param_1);
  return 0;
}

// Function: FUN_0001d96c @ 0001d96c

void FUN_0001d96c(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(DAT_0001da4c + 0x1d97c);
  iVar1 = *piVar2;
  if (-1 < iVar1) {
    if (*(int *)(DAT_0001da50 + 0x1d990) < 0) {
      FUN_0004f558(iVar1,DAT_0001da6c + 0x1da44,1);
      iVar1 = *piVar2;
    }
    FUN_0004f204(iVar1);
    *(undefined4 *)(DAT_0001da54 + 0x1d9ac) = 0xffffffff;
  }
  piVar2 = (int *)(DAT_0001da58 + 0x1d9b8);
  if (-1 < *piVar2) {
    FUN_0004f558(*piVar2,DAT_0001da5c + 0x1d9d0,1);
    FUN_0004f204(*piVar2);
    *piVar2 = -1;
  }
  piVar2 = (int *)(DAT_0001da60 + 0x1d9ec);
  if (0 < *piVar2) {
    FUN_0004f504(DAT_0001da64);
    FUN_0004abe8(-*piVar2,9);
    FUN_0004abe8(*piVar2,9);
    *piVar2 = -1;
  }
  *(undefined4 *)(DAT_0001da68 + 0x1da30) = 0;
  return;
}

// Function: FUN_0001da70 @ 0001da70

void FUN_0001da70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 uStack_a89;
  int local_a88;
  int local_a84;
  undefined1 auStack_a80 [64];
  undefined1 auStack_a40 [512];
  int local_840 [513];
  
  iVar10 = DAT_0001dd10;
  iVar7 = DAT_0001dd0c;
  if (*(int *)(DAT_0001dd08 + 0x1da7c) < 1) {
    return;
  }
  iVar9 = 1;
  local_840[0] = *(int *)(DAT_0001dd08 + 0x1da7c);
  iVar4 = DAT_0001dd14 + 0x1dac8;
  iVar5 = DAT_0001dd18 + 0x1dacc;
  iVar11 = 0;
  do {
    iVar1 = FUN_00045094(*(undefined4 *)(iVar7 + 0x1dad8));
    if (iVar1 == 0) break;
    bVar12 = false;
LAB_0001daf0:
    iVar2 = FUN_000450dc(iVar1);
    if (iVar2 != 0) {
      while( true ) {
        if (iVar9 == 0x200) goto LAB_0001dc44;
        if ((9 < *(byte *)(iVar2 + 0x13) - 0x30) || (iVar2 = FUN_0004be24(iVar2 + 0x13), iVar2 < 1))
        goto LAB_0001daf0;
        if (0 < iVar9) {
          iVar6 = 0;
          piVar8 = local_840;
          do {
            iVar6 = iVar6 + 1;
            if (iVar2 == *piVar8) goto LAB_0001daf0;
            piVar8 = piVar8 + 1;
          } while (iVar6 != iVar9);
        }
        FUN_0004bbb4(auStack_a80,0x40,*(undefined4 *)(iVar10 + 0x1daec),iVar2);
        local_a88 = 0;
        local_a84 = 0;
        iVar6 = FUN_0004b788(auStack_a80,iVar4);
        if (iVar6 == 0) goto LAB_0001daf0;
        iVar3 = FUN_0004b620(auStack_a40,0x200,iVar6);
        if (iVar3 == 0) break;
        FUN_0004b3f0(iVar6);
        iVar6 = FUN_0004caf0(auStack_a40,0x29);
        if (((iVar6 == 0) ||
            (iVar6 = FUN_0004bbdc(iVar6 + 1,iVar5,&uStack_a89,&local_a88,&local_a84), iVar6 != 3))
           || (iVar9 < 1)) goto LAB_0001daf0;
        iVar6 = 0;
        piVar8 = local_840;
        while( true ) {
          iVar6 = iVar6 + 1;
          if (*piVar8 == local_a88 || *piVar8 == local_a84) break;
          piVar8 = piVar8 + 1;
          if (iVar9 == iVar6) goto LAB_0001daf0;
        }
        local_840[iVar9] = iVar2;
        iVar2 = FUN_000450dc(iVar1);
        iVar9 = iVar9 + 1;
        bVar12 = true;
        if (iVar2 == 0) goto LAB_0001dc44;
      }
      FUN_0004b3f0(iVar6);
      goto LAB_0001daf0;
    }
LAB_0001dc44:
    FUN_00045070(iVar1);
    if (!bVar12) break;
    iVar2 = iVar11 + 1;
    bVar12 = SBORROW4(iVar2,7);
    iVar1 = iVar11 + -6;
    if (iVar2 < 8) {
      bVar12 = SBORROW4(iVar9,0x200);
      iVar1 = iVar9 + -0x200;
    }
    iVar11 = iVar2;
  } while (iVar1 < 0 != bVar12);
  if (1 < iVar9) {
    piVar8 = local_840;
    iVar7 = 1;
    do {
      piVar8 = piVar8 + 1;
      iVar10 = *piVar8;
      FUN_0004abe8(iVar10,param_1);
      iVar7 = iVar7 + 1;
      FUN_0004abe8(-iVar10,param_1);
    } while (iVar7 != iVar9);
    return;
  }
  if (param_1 != 2) {
    return;
  }
  piVar8 = (int *)(DAT_0001dd1c + 0x1dcdc);
  FUN_0004abe8(-*piVar8,2);
  FUN_0004abe8(*piVar8,2);
  return;
}

// Function: FUN_0001dd20 @ 0001dd20

void FUN_0001dd20(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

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
  
  uVar4 = FUN_00048330(*(undefined4 *)(param_1 + 4));
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined2 *)param_2 = 2;
  uVar3 = FUN_00048354(*(undefined2 *)(param_1 + 8));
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

// Function: FUN_0001de5c @ 0001de5c

void FUN_0001de5c(int param_1,undefined4 param_2,int param_3)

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
  
  iVar8 = *(int *)(DAT_0001dff0 + 0x1de70);
  if (iVar8 < 1) {
    iVar8 = FUN_00044e7c(0x54);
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
    if ((*(int *)(param_1 + 0x13d0) != 0) && (*(int *)(DAT_0001dff4 + 0x1deac) < 1)) {
      iVar8 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x13b4);
    if (0 < iVar1) {
      if (iVar1 < iVar8) {
        *(undefined4 *)(param_1 + 0x13b4) = 1;
        iVar8 = iVar1;
      }
      else {
        iVar1 = FUN_00043b80(iVar1,iVar8);
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x13b4) = iVar1;
      }
    }
  }
  *(int *)(DAT_0001dff8 + 0x1dee4) = param_1;
  FUN_0004d4ec(auStack_4c);
  FUN_0004d538(auStack_4c,0x100000);
  iVar1 = DAT_0001e000;
  FUN_0004e184(DAT_0001dffc + 0x1df08);
  iVar6 = 0;
  iVar7 = DAT_0001e004 + 0x1df24;
  do {
    iVar5 = 0;
    piVar3 = (int *)(DAT_0001e00c + 0x1df38);
    while (*piVar3 != 0) {
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      if (iVar5 == 0x20) goto LAB_0001df98;
    }
    iVar4 = iVar7 + iVar5 * 0xc;
    iVar2 = DAT_0001e010 + 0x1df68;
    *(undefined4 *)(iVar1 + 0x1df20 + iVar5 * 4) = 1;
    *(int *)(iVar7 + iVar5 * 0xc) = param_1;
    *(undefined4 *)(iVar4 + 4) = param_2;
    *(int *)(iVar4 + 8) = iVar5;
    iVar2 = FUN_0004daa8(iVar2 + iVar5 * 4);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x1df20 + iVar5 * 4) = 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar8);
LAB_0001df98:
  FUN_0004e7a4(DAT_0001e014 + 0x1dfa8);
  FUN_0004d4e4(auStack_4c);
  return;
}

// Function: FUN_0001e018 @ 0001e018

void FUN_0001e018(byte *param_1,undefined4 param_2)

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
    iVar8 = DAT_0001e460 + 0x1e06c + uVar11 * 0x23dc;
    local_2388 = uVar11 * 0x23dc;
    local_2380 = local_2388 + 0x13dc;
    uVar9 = uVar11;
  }
  else {
    local_2380 = DAT_0001e474;
    iVar8 = DAT_0001e478 + 0x1e338;
    local_2388 = 0;
    local_238c = 0;
  }
  FUN_0001d09c(param_1,local_2310);
  FUN_0001dd20(param_1,&local_2370,&local_2374,auStack_2350,&local_2378);
  iVar3 = local_2378;
  FUN_0004bf6c(auStack_1094,auStack_2350,local_2378 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2360 = local_2370;
  uStack_235c = local_236c;
  uStack_2358 = uStack_2368;
  uStack_2354 = uStack_2364;
  uVar2 = (undefined1)local_2374;
  local_1054 = iVar3;
  FUN_0004c650(iVar8,0,DAT_0001e464);
  iVar12 = DAT_0001e468 + 0x1e120;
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
    FUN_0004bf6c(iVar12 + local_2388 + 0x1108,auStack_124c,local_11ac << 2);
    FUN_0004bf6c(iVar12 + local_2388 + 0x1188,auStack_11cc,local_11ac);
  }
  if (local_125c != 0) {
    iVar6 = DAT_0001e47c + 0x1e35c;
    iVar10 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22ec;
    FUN_0004bf6c(iVar10,puVar7,local_12ec);
    iVar12 = local_1268;
    iVar15 = iVar6 + (local_238c + uVar9) * 0x3fc;
    *(int *)(iVar15 + 0x102c) = local_12ec;
    *(int *)(iVar15 + 0x10b0) = local_1268;
    if ((0 < local_1268) &&
       (FUN_0004bf6c(iVar6 + local_2388 + 0x1030,local_12e8,local_1268 << 2), iVar12 != 1)) {
      uVar4 = FUN_0004a714();
      FUN_00043da0(uVar4,local_1268);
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
      FUN_0004bf6c(iVar10,puVar7,uVar4);
      iVar3 = DAT_0001e480 + 0x1e438 + (local_238c + uVar9) * 0x3fc;
      *(undefined4 *)(iVar3 + 0x102c) = uVar4;
      *(undefined4 *)(iVar3 + 0x1030) = uVar4;
      *(undefined4 *)(iVar3 + 0x10b0) = 1;
      iVar3 = local_1054;
    }
  }
  iVar15 = DAT_0001e46c + 0x1e204;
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
    FUN_0004bf6c(iVar15 + local_2388 + 0x10b8,auStack_1094,iVar3 << 2);
  }
  iVar3 = DAT_0001e470 + 0x1e2d8;
  iVar12 = (local_238c + uVar9) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 8) = local_1038;
  *(undefined4 *)(iVar12 + 4) = local_103c;
  FUN_0004bf6c(iVar3 + local_2380,auStack_1034,0x1000);
  FUN_0001de5c(iVar8,param_2,0);
  return;
}

// Function: FUN_0001e484 @ 0001e484

undefined4 FUN_0001e484(void)

{
  int *piVar1;
  undefined4 uVar3;
  int *piVar2;
  
  FUN_0004e184(DAT_0001e4d0 + 0x1e494);
  piVar1 = (int *)(DAT_0001e4d4 + 0x1e4a0);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      uVar3 = 1;
      break;
    }
    uVar3 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)(DAT_0001e4d4 + 0x1e520));
  FUN_0004e7a4(DAT_0001e4d8 + 0x1e4c8);
  return uVar3;
}

// Function: FUN_0001e4dc @ 0001e4dc

void FUN_0001e4dc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  uint uVar15;
  uint *puVar16;
  undefined4 *puVar17;
  char *pcVar18;
  byte *pbVar19;
  int iVar20;
  undefined1 uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  int local_3594;
  undefined4 local_3590;
  undefined4 local_358c;
  int local_3588;
  undefined4 uStack_3584;
  undefined4 uStack_3580;
  undefined4 local_357c;
  int local_3578;
  undefined4 local_3574;
  undefined4 local_3570;
  uint local_356c;
  int local_3568;
  undefined4 uStack_3564;
  undefined4 uStack_3560;
  byte local_346c [4];
  int local_3468;
  short local_3464;
  ushort local_3462;
  int local_3450;
  int local_3440;
  int local_343c;
  int local_3430;
  char acStack_3411 [1001];
  undefined4 auStack_3028 [774];
  uint local_2410;
  char local_240c [256];
  int local_230c;
  uint local_2308;
  undefined4 local_2304;
  undefined4 local_2300;
  undefined2 local_22fc;
  int local_22f8;
  undefined2 local_22f4;
  undefined2 local_22f0;
  undefined4 local_22e8;
  undefined1 auStack_22e4 [700];
  uint auStack_2028 [849];
  int local_12e4 [33];
  int local_1260;
  undefined4 local_125c;
  undefined4 local_1258;
  int local_1254;
  undefined4 local_1250;
  undefined1 auStack_1244 [128];
  undefined1 auStack_11c4 [32];
  int local_11a4;
  undefined4 local_11a0;
  undefined4 local_119c;
  char local_1198 [256];
  int local_1098;
  undefined4 local_1094;
  undefined4 local_1090;
  undefined4 local_108c [16];
  int local_104c;
  undefined2 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  int local_1034;
  int local_1030;
  undefined1 local_102c [4096];
  int local_2c;
  
  uVar15 = DAT_0001f380;
  iVar8 = DAT_0001f37c;
  iVar7 = DAT_0001f378;
  iVar5 = DAT_0001f374;
  uVar22 = DAT_0001f370;
  iVar20 = DAT_0001f364 + 0x1e50c;
  if (*(int *)(DAT_0001f360 + 0x1e4fc) == 0) {
    pbVar19 = (byte *)(DAT_0001f368 + 0x1e623);
    pcVar18 = (char *)(DAT_0001f36c + 0x1e627);
    *(int *)(DAT_0001f360 + 0x1e4fc) = 1;
    do {
      uVar12 = iVar5 * (uVar22 + iVar7 + (uVar22 + iVar7 >> 0xd));
      pbVar19 = pbVar19 + 1;
      uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
      uVar13 = iVar5 * (uVar22 + (uVar22 >> 0xd));
      uVar22 = uVar22 + iVar8;
      pcVar18 = pcVar18 + 1;
      *pcVar18 = (*pbVar19 << (8 - uVar12 & 0xff) | *pbVar19 >> uVar12) -
                 ((char)uVar13 + (char)(uVar13 >> 0x11));
      iVar3 = DAT_0001f38c;
      iVar10 = DAT_0001f384;
    } while (uVar22 != uVar15);
    pcVar18 = (char *)(DAT_0001f384 + 0x1e6a4);
    *(char **)(DAT_0001f388 + 0x1e6a8) = pcVar18;
    *(undefined1 *)(iVar10 + 0x1e710) = 0;
    iVar5 = 1;
    do {
      pcVar14 = pcVar18 + 1;
      bVar23 = iVar5 == 0xe;
      if (iVar5 < 0xf) {
        bVar23 = *pcVar18 == '\0';
      }
      if (bVar23) {
        *(char **)(iVar3 + 0x1e6bc + iVar5 * 4) = pcVar14;
        iVar5 = iVar5 + 1;
      }
      pcVar18 = pcVar14;
    } while ((char *)(iVar10 + 0x1e710) != pcVar14);
  }
  iVar5 = FUN_0002b914(param_1,param_2,local_346c);
  if (iVar5 == 0) {
    return;
  }
  puVar17 = auStack_3028;
  if (local_346c[0] < 0x19) {
    if (0xf < local_346c[0]) {
LAB_0001e5f0:
      iVar5 = FUN_00032d0c();
      if (iVar5 != 0) {
        return;
      }
    }
  }
  else if (local_346c[0] == 0x1d) goto LAB_0001e5f0;
  iVar5 = DAT_0001f3fc;
  switch(local_346c[0]) {
  case 1:
    local_2308 = CONCAT31(local_2308._1_3_,0x50);
    iVar5 = FUN_0004f294();
    local_2308 = local_2308 & 0xff;
    local_2304 = CONCAT31(local_2304._1_3_,iVar5 == 0);
    iVar5 = FUN_0001c9d0(param_3,&local_2308,5);
    if (iVar5 != 0) {
      FUN_0004a62c(param_3,2);
    }
    break;
  case 2:
    break;
  case 3:
    iVar7 = 0;
    *(undefined1 *)(DAT_0001f3f8 + 0x1ee2c) = 0;
    iVar20 = DAT_0001f408;
    iVar8 = DAT_0001f400;
    iVar10 = *(int *)(iVar5 + 0x1ee30);
    *(undefined1 *)(DAT_0001f404 + 0x1ee4c) = 0;
    *(undefined1 *)(iVar8 + 0x1ee48) = 0;
    *(undefined1 *)(iVar20 + 0x1ee54) = 0;
    *(undefined1 *)(iVar8 + 0x23600) = 0;
    *(undefined1 *)(iVar8 + 0x21224) = 0;
    *(undefined1 *)(iVar8 + 0x259dc) = 0;
    *(undefined1 *)(iVar8 + 0x27db8) = 0;
    iVar8 = DAT_0001f40c;
    if (iVar10 != 0) {
      *(int *)(iVar5 + 0x1ee30) = 0;
      FUN_0004e184(iVar8 + 0x1ee80);
      piVar9 = (int *)(DAT_0001f410 + 0x1ee8c);
      puVar16 = (uint *)(DAT_0001f414 + 0x1ee9c);
      do {
        piVar9 = piVar9 + 1;
        if (*piVar9 != 0) {
          (&local_2308)[iVar7] = *puVar16;
          iVar7 = iVar7 + 1;
        }
        puVar16 = puVar16 + 1;
      } while ((int *)(DAT_0001f410 + 0x1ef0c) != piVar9);
      FUN_0004e7a4(DAT_0001f418 + 0x1eed0);
      if (0 < iVar7) {
        iVar5 = 0;
        puVar16 = &local_2308;
        do {
          iVar5 = iVar5 + 1;
          FUN_0004e17c(*puVar16,0);
          puVar16 = puVar16 + 1;
        } while (iVar5 != iVar7);
      }
    }
    break;
  case 4:
    FUN_00032100();
    break;
  case 5:
    if ((int)local_2410 < 0x10) {
      uVar22 = local_2410;
      if ((int)local_2410 < 1) {
        return;
      }
    }
    else {
      uVar22 = 0xf;
    }
    uVar6 = FUN_0004bf6c(&local_2308,acStack_3411 + 1,uVar22);
    *(undefined1 *)((int)&local_2308 + uVar22) = 0;
    iVar5 = FUN_00048634(2,uVar6,&local_356c);
    if ((iVar5 == 1) && (local_356c != 0)) {
      FUN_00031fe0();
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
    FUN_0001e018(local_346c,*(undefined4 *)(iVar20 + DAT_0001f3f4));
    break;
  case 0x11:
    FUN_0001e018(local_346c,*(undefined4 *)(iVar20 + DAT_0001f3f0));
    break;
  case 0x12:
    FUN_0001e018(local_346c,*(undefined4 *)(iVar20 + DAT_0001f3ec));
    break;
  case 0x13:
    FUN_0001e018(local_346c,*(undefined4 *)(iVar20 + DAT_0001f3e8));
    break;
  case 0x14:
    FUN_0001e018(local_346c,*(undefined4 *)(iVar20 + DAT_0001f450));
    break;
  case 0x15:
    local_3594 = 0;
    local_3590 = 0;
    FUN_0001d09c(local_346c,&local_2308);
    FUN_0001dd20(local_346c,&local_358c,&local_3590,&local_356c,&local_3594);
    iVar7 = local_3594;
    FUN_0004bf6c(local_108c,&local_356c,local_3594 << 2);
    iVar5 = DAT_0001f43c;
    puVar17 = (undefined4 *)(DAT_0001f43c + 0x1f510);
    local_357c = local_358c;
    local_3578 = local_3588;
    local_3574 = uStack_3584;
    local_3570 = uStack_3580;
    local_104c = iVar7;
    uVar21 = (undefined1)local_3590;
    FUN_0004c650(puVar17,0,DAT_0001f440);
    *(int *)(iVar5 + 0x1f540) = local_3588;
    *(undefined4 *)(iVar5 + 0x1f52c) = local_2304;
    *(undefined4 *)(iVar5 + 0x1f530) = local_2300;
    *(uint *)(iVar5 + 0x1f528) = local_2308;
    *(undefined4 *)(iVar5 + 0x1f534) = local_1250;
    *(undefined2 *)(iVar5 + 0x1f538) = local_22fc;
    *(undefined2 *)(iVar5 + 0x1f53a) = local_22f0;
    *(uint *)(iVar5 + 0x1f520) = (uint)local_3462;
    *(undefined2 *)(iVar5 + 0x1f53c) = local_22f4;
    *(undefined4 *)(iVar5 + 0x205d8) = local_1258;
    *(undefined1 *)(iVar5 + 0x1f544) = uVar21;
    *(undefined4 *)(iVar5 + 0x205d4) = local_125c;
    *(int *)(iVar5 + 0x2067c) = local_11a4;
    *(undefined1 *)(iVar5 + 0x1f524) = 1;
    *puVar17 = local_357c;
    *(int *)(iVar5 + 0x1f514) = local_3578;
    *(undefined4 *)(iVar5 + 0x1f518) = local_3574;
    *(undefined4 *)(iVar5 + 0x1f51c) = local_3570;
    if (0 < local_11a4) {
      FUN_0004bf6c(iVar5 + 0x205dc,auStack_1244,local_11a4 << 2);
      FUN_0004bf6c((int)&DAT_0002065c + iVar5,auStack_11c4,local_11a4);
    }
    iVar5 = DAT_0001f454;
    if (local_1254 != 0) {
      FUN_0004bf6c(DAT_0001f454 + 0x1f6b1,auStack_22e4,local_12e4[0]);
      iVar8 = local_1260;
      *(int *)(&LAB_000206b4 + iVar5) = local_12e4[0];
      *(int *)(iVar5 + 0x20738) = local_1260;
      if ((0 < local_1260) &&
         (FUN_0004bf6c(&LAB_000206b8 + iVar5,local_12e4 + 1,local_1260 << 2), iVar8 != 1)) {
        uVar6 = FUN_0004a714();
        FUN_00043da0(uVar6,local_1260);
        iVar5 = DAT_0001f458;
        if (extraout_r1 < 1) {
          iVar7 = 0;
        }
        else {
          piVar11 = local_12e4;
          piVar9 = piVar11 + extraout_r1;
          iVar7 = 0;
          do {
            piVar11 = piVar11 + 1;
            iVar7 = iVar7 + *piVar11;
          } while (piVar11 != piVar9);
        }
        iVar8 = local_12e4[extraout_r1 + 1];
        FUN_0004bf6c(DAT_0001f458 + 0x1f739,auStack_22e4 + iVar7,iVar8);
        *(int *)(iVar5 + 0x2073c) = iVar8;
        *(int *)(iVar5 + 0x20740) = iVar8;
        *(undefined4 *)(iVar5 + 0x207c0) = 1;
        iVar7 = local_104c;
      }
    }
    iVar5 = DAT_0001f444;
    *(int *)(DAT_0001f444 + 0x207ac) = iVar7;
    *(undefined4 *)(iVar5 + 0x207b0) = local_22e8;
    if (0 < iVar7) {
      FUN_0004bf6c(iVar5 + 0x2076c,local_108c,iVar7 << 2);
    }
    iVar5 = DAT_0001f44c;
    iVar7 = DAT_0001f448 + 0x1f634;
    *(undefined4 *)(DAT_0001f448 + 0x206f4) = local_1090;
    FUN_0001de5c(iVar7,*(undefined4 *)(iVar20 + iVar5),1);
    break;
  case 0x16:
    FUN_0001d09c(local_346c,&local_2308);
    if (local_3450 == 0) {
      local_3450 = 1;
    }
    if (local_2410 - 1 < 0xff) {
      local_22f8 = local_3450;
      FUN_0004bf6c(&local_356c,acStack_3411 + 1);
      *(undefined1 *)((int)&local_356c + local_2410) = 0;
      if ((local_356c & 0xff) != 0) {
        local_3578 = 0;
        local_3574 = 0;
        local_3570 = 0;
        if (local_3464 == 0) {
          local_3464 = 0x50;
        }
        local_357c = 2;
        uVar4 = FUN_00048354(local_3464);
        local_357c = CONCAT22(uVar4,(undefined2)local_357c);
        iVar5 = FUN_0001fd40(&local_356c,&local_3578);
        if (iVar5 != 0) {
          local_3578 = FUN_00048330(local_3468);
        }
        iVar5 = DAT_0001f430;
        if (local_3578 != 0) {
          FUN_00031888(DAT_0001f430 + 0x20444,&local_356c,0x100);
          if (local_1198[0] == '\0') {
            *(undefined2 *)(iVar5 + 0x20544) = 0x2f;
          }
          else {
            FUN_00031888(iVar5 + 0x20544,local_1198,0x100);
          }
          iVar5 = DAT_0001f434;
          puVar17 = (undefined4 *)(DAT_0001f434 + 0x1f2cc);
          *(uint *)(DAT_0001f434 + 0x1f2dc) = (uint)local_3462;
          *(char *)(iVar5 + 0x1f2ee) = (char)local_22f8;
          *(undefined1 *)(iVar5 + 0x1f2e0) = 1;
          if (local_1098 < 1) {
            local_1098 = 0x100;
          }
          *(int *)(iVar5 + 0x20680) = local_1098;
          *(undefined4 *)(iVar5 + 0x20678) = local_11a0;
          *(undefined4 *)(iVar5 + 0x20688) = local_1094;
          *(undefined4 *)(iVar5 + 0x20380) = local_1090;
          *(undefined4 *)(iVar5 + 0x20694) = local_1040;
          *(undefined4 *)(iVar5 + 0x20698) = local_103c;
          *(undefined4 *)(iVar5 + 0x20690) = local_1044;
          *(undefined4 *)(iVar5 + 0x2067c) = local_119c;
          *(undefined4 *)(iVar5 + 0x203cc) = local_125c;
          iVar7 = DAT_0001f438;
          *puVar17 = local_357c;
          *(int *)(iVar5 + 0x1f2d0) = local_3578;
          *(undefined4 *)(iVar5 + 0x1f2d4) = local_3574;
          *(undefined4 *)(iVar5 + 0x1f2d8) = local_3570;
          *(undefined4 *)(iVar5 + 0x203d0) = local_1258;
          FUN_0001de5c(puVar17,*(undefined4 *)(iVar20 + iVar7),0);
        }
      }
    }
    break;
  case 0x17:
    FUN_0001d09c(local_346c,&local_2308);
    if (0 < local_343c) {
      local_1034 = local_343c;
    }
    if (0 < local_3440) {
      local_1030 = local_3440;
    }
    local_104c = local_2c;
    if (local_2c < 1) {
      local_2c = 0;
      local_102c[0] = 0;
      local_104c = 1;
    }
    local_108c[0] = FUN_00048330(local_3468);
    local_3574 = 0;
    local_3570 = 0;
    local_357c = CONCAT22(local_357c._2_2_,2);
    uVar4 = FUN_00048354(local_3464);
    local_357c = CONCAT22(uVar4,(undefined2)local_357c);
    iVar7 = FUN_00048330(local_3468);
    iVar5 = DAT_0001f41c;
    puVar16 = (uint *)(DAT_0001f41c + 0x1f02c);
    local_356c = local_357c;
    uStack_3564 = local_3574;
    uStack_3560 = local_3570;
    local_3578 = iVar7;
    local_3568 = iVar7;
    FUN_0004c650(puVar16,0,DAT_0001f420);
    *(uint *)(iVar5 + 0x1f03c) = (uint)local_3462;
    *(undefined2 *)(iVar5 + 0x1f042) = (undefined2)local_2308;
    *(undefined2 *)(iVar5 + 0x1f044) = (undefined2)local_2304;
    *(undefined2 *)(iVar5 + 0x1f046) = (undefined2)local_2300;
    *(undefined4 *)(iVar5 + 0x1f048) = local_1250;
    *(undefined2 *)(iVar5 + 0x1f04c) = local_22fc;
    *(int *)(iVar5 + 0x1f050) = iVar7;
    *(undefined1 *)(iVar5 + 0x1f04e) = (undefined1)local_22f8;
    *(undefined4 *)(iVar5 + 0x20130) = local_1258;
    *(undefined4 *)(iVar5 + 0x2012c) = local_125c;
    *(int *)(iVar5 + 0x201d4) = local_11a4;
    *(undefined1 *)(iVar5 + 0x1f040) = 1;
    *puVar16 = local_356c;
    *(int *)(iVar5 + 0x1f030) = local_3568;
    *(undefined4 *)(iVar5 + 0x1f034) = uStack_3564;
    *(undefined4 *)(iVar5 + 0x1f038) = uStack_3560;
    if (0 < local_11a4) {
      FUN_0004bf6c(iVar5 + 0x20134,auStack_1244,local_11a4 << 2);
      FUN_0004bf6c(iVar5 + 0x201b4,auStack_11c4,local_11a4);
    }
    iVar5 = DAT_0001f45c;
    if (local_1254 != 0) {
      FUN_0004bf6c(DAT_0001f45c + 0x1f769,auStack_22e4,local_12e4[0]);
      iVar7 = local_1260;
      *(int *)(iVar5 + 0x2076c) = local_12e4[0];
      *(int *)(iVar5 + 0x207f0) = local_1260;
      if ((0 < local_1260) &&
         (FUN_0004bf6c(iVar5 + 0x20770,local_12e4 + 1,local_1260 << 2), iVar7 != 1)) {
        uVar6 = FUN_0004a714();
        FUN_00043da0(uVar6,local_1260);
        iVar5 = DAT_0001f460;
        if (extraout_r1_00 < 1) {
          iVar7 = 0;
        }
        else {
          piVar11 = local_12e4;
          piVar9 = piVar11 + extraout_r1_00;
          iVar7 = 0;
          do {
            piVar11 = piVar11 + 1;
            iVar7 = iVar7 + *piVar11;
          } while (piVar9 != piVar11);
        }
        iVar8 = local_12e4[extraout_r1_00 + 1];
        FUN_0004bf6c(DAT_0001f460 + 0x1f7f9,auStack_22e4 + iVar7,iVar8);
        *(int *)(iVar5 + 0x207fc) = iVar8;
        *(int *)(iVar5 + 0x20800) = iVar8;
        *(undefined4 *)(iVar5 + 0x20880) = 1;
      }
    }
    iVar5 = DAT_0001f424;
    *(undefined4 *)(DAT_0001f424 + 0x204c4) = local_1040;
    *(undefined4 *)(iVar5 + 0x204c8) = local_103c;
    *(undefined4 *)(iVar5 + 0x204cc) = local_1038;
    if (local_1098 < 1) {
      local_1098 = 0x100;
    }
    *(undefined4 *)(iVar5 + 0x204c0) = local_1044;
    *(int *)((int)&DAT_000204b0 + iVar5) = local_1098;
    *(undefined4 *)((int)&DAT_000204ac + iVar5) = local_119c;
    *(undefined4 *)(FUN_000204b4 + iVar5 + 4) = local_1094;
    *(undefined4 *)((int)&DAT_000204a8 + iVar5) = local_11a0;
    *(undefined4 *)(iVar5 + 0x201b0) = local_1090;
    *(int *)(iVar5 + 0x201f4) = local_104c;
    *(undefined4 *)(iVar5 + 0x201f8) = local_22e8;
    *(undefined2 *)(iVar5 + 0x204bc) = local_1048;
    if (0 < local_104c) {
      FUN_0004bf6c(iVar5 + 0x201b4,local_108c,local_104c << 2);
    }
    iVar5 = DAT_0001f428;
    iVar7 = DAT_0001f428 + 0x1f194;
    *(int *)(DAT_0001f428 + 0x2056c) = local_1030;
    *(int *)(iVar5 + 0x20568) = local_1034;
    FUN_0004bf6c(iVar5 + 0x20570,local_102c,0x1000);
    FUN_0001de5c(iVar7,*(undefined4 *)(iVar20 + DAT_0001f42c),0);
    break;
  case 0x18:
    if (local_3468 != 0) {
      local_356c = FUN_00048330();
      iVar5 = FUN_000483c0(2,&local_356c,&local_2308,0x10);
      if (iVar5 != 0) {
        if (local_3430 == 0) {
          local_3430 = 0x1e;
        }
        FUN_0002b840(local_3464,&local_2308,local_3462,local_3430);
      }
    }
    break;
  case 0x19:
    if (0 < (int)local_2410) {
      uVar22 = local_2410;
      if ((int)DAT_0001f3e0 <= (int)local_2410) {
        uVar22 = DAT_0001f3e0;
      }
      piVar9 = (int *)thunk_FUN_000472c4(0xc);
      if (piVar9 != (int *)0x0) {
        iVar5 = thunk_FUN_000472c4(uVar22 + 1);
        piVar9[2] = iVar5;
        if (iVar5 == 0) {
          thunk_FUN_000463a8(piVar9);
          return;
        }
        FUN_0004bf6c(iVar5,acStack_3411 + 1,uVar22);
        piVar9[1] = param_4;
        *(undefined1 *)(iVar5 + uVar22) = 0;
        *piVar9 = param_3;
        FUN_0004d4ec(&local_2308);
        FUN_0004d538(&local_2308,0x20000);
        iVar5 = FUN_0004daa8(&local_356c,&local_2308,DAT_0001f3e4 + 0x1ecc0,piVar9);
        if (iVar5 == 0) {
          FUN_0004d4e4(&local_2308);
          FUN_0004e058(local_356c);
        }
        else {
          thunk_FUN_000463a8(piVar9[2]);
          thunk_FUN_000463a8(piVar9);
          FUN_0004d4e4(&local_2308);
        }
      }
    }
    break;
  case 0x1a:
    if (0 < (int)local_2410) {
      uVar22 = local_2410;
      if ((int)DAT_0001f3dc <= (int)local_2410) {
        uVar22 = DAT_0001f3dc;
      }
      FUN_0004bf6c(&local_2308,acStack_3411 + 1,uVar22);
      *(undefined1 *)((int)&local_2308 + uVar22) = 0;
      FUN_00032118();
    }
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    if (local_3468 != 0) {
      local_357c = FUN_00048330();
      iVar5 = FUN_000483c0(2,&local_357c,&local_356c,0x10);
      if (iVar5 != 0) {
        if ((int)local_2410 < 0) {
          uVar22 = 0;
        }
        else {
          uVar22 = local_2410;
          if ((int)DAT_0001f3d8 <= (int)local_2410) {
            uVar22 = DAT_0001f3d8;
          }
        }
        FUN_0004bf6c(&local_2308,acStack_3411 + 1,uVar22);
        *(undefined1 *)((int)&local_2308 + uVar22) = 0;
        FUN_0002b860(local_3464,&local_356c,local_3462);
      }
    }
    break;
  case 0x1e:
    FUN_0002b8c0();
    break;
  case 0x1f:
    iVar5 = FUN_00044e7c(0x54);
    if (0 < iVar5) {
      uVar24 = FUN_00037c64();
      uVar22 = (int)((ulonglong)uVar24 >> 0x20) - (uint)((int)uVar24 == 0);
      bVar23 = 0x18fffffe < (int)uVar24 - 1U;
      if (uVar22 != 0 || uVar22 < bVar23) {
        uVar15 = (uint)local_3462;
        lVar2 = CONCAT44(uVar15 - 1,uVar22 - !bVar23);
        if (99 < uVar15 - 1) {
          uVar15 = 0x32;
        }
        iVar5 = iVar5 * uVar15;
        if (iVar5 < 100) {
          iVar5 = 1;
        }
        else {
          lVar2 = (longlong)iVar5 * (longlong)DAT_0001f3c8;
          iVar5 = (int)(lVar2 >> 0x25) - (iVar5 >> 0x1f);
          if (0x3f < iVar5) {
            iVar5 = 0x40;
          }
        }
        if (((0 < local_3430) && (local_3468 != 0)) && (local_3464 != 0)) {
          local_358c = FUN_00048330(local_3468,(int)lVar2);
          iVar7 = FUN_000483c0(2,&local_358c,&local_357c,0x10);
          if (iVar7 != 0) {
            uVar22 = local_2410 & ~((int)local_2410 >> 0x1f);
            if (0x7e < (int)uVar22) {
              uVar22 = 0x7f;
            }
            FUN_0004bf6c(&local_2308,acStack_3411 + 1,uVar22);
            puVar16 = (uint *)((int)auStack_2028 + uVar22);
            *(undefined1 *)((int)&local_2308 + uVar22) = 0;
            if ((char)local_2308 != '\0') {
              if (local_230c < 2) {
                puVar16 = &local_356c;
              }
              local_356c = CONCAT22(local_356c._2_2_,0x78);
              if (1 < local_230c) {
                puVar16 = &local_356c;
                iVar7 = 0;
                do {
                  uVar22 = (uint)(byte)local_240c[iVar7 + 1];
                  iVar8 = iVar7 + uVar22 + 2;
                  if (local_230c < iVar8) break;
                  if (uVar22 != 0 && local_240c[iVar7] == '\x05') {
                    if (0x3e < uVar22) {
                      uVar22 = 0x3f;
                    }
                    FUN_0004bf6c(puVar16,local_346c + iVar7 + 0x1062);
                    *(undefined1 *)((int)&local_356c + uVar22) = 0;
                  }
                  iVar7 = iVar8;
                } while (iVar8 + 2 <= local_230c);
              }
              FUN_00032908(&local_357c,local_3464,&local_2308,puVar16,iVar5,local_3430);
            }
          }
        }
      }
    }
    break;
  case 0x20:
    break;
  case 0x21:
    FUN_00032b78();
    break;
  case 0x22:
    if (*(int *)(DAT_0001f398 + 0x1e73c) != 0) goto LAB_0001f8cc;
LAB_0001e744:
    iVar5 = DAT_0001f3a0;
    *(int *)(DAT_0001f39c + 0x1e754) = *(int *)(DAT_0001f39c + 0x1e754) + 1;
    puVar17[-0x159] = 0xffffffff;
    uVar6 = *(undefined4 *)(iVar5 + 0x1e768);
    puVar17[-0x155] = 0;
    iVar7 = FUN_0004576c(uVar6,DAT_0001f3a4);
    if (iVar7 < 0) {
LAB_0001f7f8:
      iVar5 = FUN_0004f374(&local_357c);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = FUN_0004f374(&local_356c);
      if (iVar5 != 0) {
        FUN_0004f204(puVar17[-0x155]);
        FUN_0004f204(puVar17[-0x154]);
        return;
      }
      iVar5 = FUN_0004a824();
      if (iVar5 == 0) goto code_r0x0001f824;
      uVar6 = puVar17[-0x155];
      if (iVar5 < 0) {
        FUN_0004f204(uVar6);
        FUN_0004f204(puVar17[-0x154]);
        FUN_0004f204(puVar17[-0x151]);
        FUN_0004f204(puVar17[-0x150]);
        return;
      }
      *(int *)(DAT_0001f474 + 0x1fa5c) = iVar5;
      *(undefined4 *)(DAT_0001f478 + 0x1fa68) = 1;
      FUN_0004f204(uVar6);
      FUN_0004f204(puVar17[-0x150]);
      *(undefined4 *)(DAT_0001f47c + 0x1fa84) = puVar17[-0x154];
      iVar7 = puVar17[-0x151];
      *(int *)(DAT_0001f480 + 0x1fa94) = iVar7;
    }
    else {
      iVar8 = FUN_000479a4(iVar7,DAT_0001f3a8,&local_357c);
      if (((iVar8 != 0) || (iVar8 = FUN_000479a4(iVar7,DAT_0001f3ac,&local_358c), iVar8 != 0)) ||
         ((int)puVar17[-0x159] < 0)) {
LAB_0001f7f0:
        FUN_0004f204(iVar7);
        goto LAB_0001f7f8;
      }
      FUN_0004bbb4(&local_2308,0x40,*(undefined4 *)(iVar5 + 0x1e76c));
      iVar5 = FUN_0004576c(&local_2308,DAT_0001f3a4);
      if (iVar5 < 0) goto LAB_0001f7f0;
      iVar8 = FUN_0004d1f8(iVar5,&local_356c);
      if (iVar8 == 0) goto LAB_0001f964;
      while( true ) {
        iVar8 = FUN_0004a824();
        if (iVar8 != 0) break;
        FUN_0004f414();
        FUN_000479a4(iVar5,DAT_0001f468,0);
        FUN_0004f240(iVar5,0);
        FUN_0004f240(iVar5,1);
        FUN_0004f240(iVar5,2);
        if (2 < iVar5) {
          FUN_0004f204(iVar5);
        }
        FUN_0004f204(iVar7);
        if (2 < param_3) {
          FUN_0004f204(param_3);
        }
        iVar8 = DAT_0001f46c;
        puVar17 = (undefined4 *)(DAT_0001f46c + 0x1f940);
        FUN_0004a760(*(undefined4 *)(DAT_0001f46c + 0x1f954),*(undefined4 *)(DAT_0001f46c + 0x1f958)
                     ,*(undefined4 *)(DAT_0001f46c + 0x1f95c),
                     *(undefined4 *)(DAT_0001f46c + 0x1f960),0);
        FUN_0004a760(*puVar17,*(undefined4 *)(iVar8 + 0x1f944),*(undefined4 *)(iVar8 + 0x1f960),0);
        FUN_0004f1fc(0x7f);
LAB_0001f964:
        puVar17[-0x14e] = puVar17[-0x14e] | 0x823b;
        puVar17[-0x151] = puVar17[-0x151] | 0x100;
        puVar17[-0x150] = puVar17[-0x150] | 5;
        FUN_0004d21c(iVar5);
      }
      if (iVar8 < 0) {
        FUN_0004f204(iVar5);
        FUN_0004f204(iVar7);
        return;
      }
      *(int *)(DAT_0001f3b0 + 0x1e834) = iVar8;
      *(undefined4 *)(DAT_0001f3b4 + 0x1e840) = 1;
      FUN_0004f204(iVar5);
      *(int *)(DAT_0001f3b8 + 0x1e854) = iVar7;
      *(undefined4 *)(DAT_0001f3bc + 0x1e860) = 0xffffffff;
    }
    piVar9 = (int *)thunk_FUN_000472c4(0xc);
    if (piVar9 != (int *)0x0) {
      piVar9[2] = *(int *)(DAT_0001f3c0 + 0x1e880);
      *piVar9 = param_3;
      piVar9[1] = iVar7;
      FUN_0004d4ec(&local_2308);
      FUN_0004d538(&local_2308,0x20000);
      iVar5 = FUN_0004daa8(&local_358c,&local_2308,DAT_0001f3c4 + 0x1e8b8,piVar9);
      if (iVar5 == 0) {
        FUN_0004d4e4(&local_2308);
        FUN_0004e058(puVar17[-0x159]);
        return;
      }
      thunk_FUN_000463a8(piVar9);
      FUN_0001d96c();
      FUN_0004d4e4(&local_2308);
      return;
    }
    goto LAB_0001e604;
  case 0x23:
    break;
  case 0x24:
    uVar15 = *(uint *)(DAT_0001f3cc + 0x1eaa8);
    uVar22 = uVar15;
    if (uVar15 != 0) {
      uVar22 = local_2410;
    }
    if ((uVar15 != 0 && local_2410 != 0) && -1 < (int)uVar22) {
      iVar5 = 0;
      if (0x1fff < (int)local_2410) {
        local_2410 = 0x2000;
      }
      if (*(int *)(DAT_0001f3d0 + 0x1eacc) < 0) {
        if (-1 < *(int *)(DAT_0001f470 + 0x1f9cc)) {
          FUN_0004f558(*(int *)(DAT_0001f470 + 0x1f9cc),acStack_3411 + 1);
        }
      }
      else {
        pcVar14 = acStack_3411;
        pcVar18 = pcVar14 + local_2410;
        do {
          pcVar14 = pcVar14 + 1;
          cVar1 = *pcVar14;
          if (cVar1 == '\x03') {
            FUN_0001da70(2);
          }
          else if (cVar1 == '\x1c') {
            FUN_0001da70(3);
          }
          else {
            *(char *)((int)&local_2308 + iVar5) = cVar1;
            iVar5 = iVar5 + 1;
          }
        } while (pcVar18 != pcVar14);
        if (0 < iVar5) {
          FUN_0004f558(*(undefined4 *)(DAT_0001f3d4 + 0x1eb2c),&local_2308,iVar5);
        }
      }
    }
    break;
  case 0x25:
LAB_0001e604:
    FUN_0001d96c();
    break;
  case 0x26:
    if ((int)local_2410 < 1) {
      return;
    }
    if ((*(int *)(DAT_0001f390 + 0x1e6fc) < 0) && (-1 < *(int *)(DAT_0001f394 + 0x1e710))) {
      if (acStack_3411[1] == '\x03') {
        uVar21 = 0x1c;
      }
      else {
        if (acStack_3411[1] != '\x02') goto LAB_0001e724;
        uVar21 = 3;
      }
      local_2308 = CONCAT31(local_2308._1_3_,uVar21);
      FUN_0004f558(*(int *)(DAT_0001f394 + 0x1e710),&local_2308,1,auStack_2028);
    }
    else {
LAB_0001e724:
      FUN_0001da70(acStack_3411[1]);
    }
  }
  return;
code_r0x0001f824:
  FUN_0004f3ec();
  FUN_0004f240(puVar17[-0x155],0);
  FUN_0004f240(puVar17[-0x150],1);
  FUN_0004f240(puVar17[-0x150],2);
  FUN_0004f204(puVar17[-0x155]);
  FUN_0004f204(puVar17[-0x154]);
  FUN_0004f204(puVar17[-0x151]);
  FUN_0004f204(puVar17[-0x150]);
  if (2 < param_3) {
    FUN_0004f204(param_3);
  }
  iVar5 = DAT_0001f464;
  puVar17 = (undefined4 *)(DAT_0001f464 + 0x1f888);
  FUN_000454d8(*(undefined4 *)(DAT_0001f464 + 0x1f8ac),*(undefined4 *)(DAT_0001f464 + 0x1f8b0),1);
  FUN_000454d8(*(undefined4 *)(iVar5 + 0x1f8b4),*(undefined4 *)(iVar5 + 0x1f8b8),1);
  FUN_0004a760(*(undefined4 *)(iVar5 + 0x1f89c),*(undefined4 *)(iVar5 + 0x1f8a0),
               *(undefined4 *)(iVar5 + 0x1f8a8),0);
  FUN_0004a760(*puVar17,*(undefined4 *)(iVar5 + 0x1f88c),*(undefined4 *)(iVar5 + 0x1f8a8),0);
  FUN_0004f1fc(0x7f);
LAB_0001f8cc:
  FUN_0001d96c();
  goto LAB_0001e744;
}

// Function: FUN_0001fb58 @ 0001fb58

void FUN_0001fb58(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *extraout_r3;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  
  piVar8 = (int *)(iRam0001fd0c + 0x1fb68);
  if (*piVar8 == 0) goto LAB_0001fc0c;
  while( true ) {
    FUN_0004f1d4(0);
    FUN_0004a6f4();
    iVar3 = FUN_0004a824();
    if (iVar3 < 0) break;
    if (iVar3 == 0) {
      iVar3 = FUN_0004f414();
      if (iVar3 < 0) break;
      iVar3 = FUN_0004a824();
      if (iVar3 < 0) break;
      if (iVar3 == 0) {
        iVar3 = *param_2;
        uVar11 = *(undefined4 *)(iRam0001fd10 + 0x1fbe8);
        if (iVar3 != 0) {
          uVar4 = FUN_0004c9a0(iVar3);
          uVar5 = FUN_0004c9a0(uVar11);
          if (uVar5 <= uVar4) {
            FUN_0004c650(iVar3,0,uVar4);
            iVar3 = FUN_0004c9a0(uVar11);
            FUN_0004bf6c(*param_2,uVar11,iVar3 + 1);
          }
        }
        FUN_0004592c(0xf,uVar11,0,0,0);
        return;
      }
    }
    FUN_000106f0(0);
    piVar8 = extraout_r3;
LAB_0001fc0c:
    uVar5 = DAT_0001fd2c;
    iVar1 = DAT_0001fd28;
    iVar7 = DAT_0001fd24;
    iVar3 = DAT_0001fd20;
    uVar4 = DAT_0001fd1c;
    pbVar13 = (byte *)(iRam0001fd14 + 0x1fc1b);
    pcVar6 = (char *)(DAT_0001fd18 + 0x1fc1f);
    *piVar8 = 1;
    do {
      uVar9 = iVar3 * (uVar4 + iVar7 + (uVar4 + iVar7 >> 0xd));
      pbVar13 = pbVar13 + 1;
      uVar9 = uVar9 + (uVar9 >> 0x11) & 7;
      uVar12 = iVar3 * (uVar4 + (uVar4 >> 0xd));
      uVar4 = uVar4 + iVar1;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (*pbVar13 << (8 - uVar9 & 0xff) | *pbVar13 >> uVar9) -
                ((char)uVar12 + (char)(uVar12 >> 0x11));
      iVar2 = DAT_0001fd30;
    } while (uVar4 != uVar5);
    pcVar6 = (char *)(DAT_0001fd30 + 0x1fc98);
    *(char **)(DAT_0001fd34 + 0x1fc9c) = pcVar6;
    iVar3 = DAT_0001fd38;
    *(undefined1 *)((int)&DAT_0001fd28 + iVar2 + 1) = 0;
    iVar7 = 1;
    do {
      pcVar10 = pcVar6 + 1;
      bVar14 = iVar7 == 0xb;
      if (iVar7 < 0xc) {
        bVar14 = *pcVar6 == '\0';
      }
      if (bVar14) {
        *(char **)(iVar3 + 0x1fcb8 + iVar7 * 4) = pcVar10;
        iVar7 = iVar7 + 1;
      }
      pcVar6 = pcVar10;
    } while ((char *)((int)&DAT_0001fd28 + iVar2 + 1) != pcVar10);
  }
  FUN_000106f0(1);
  halt_baddata();
}

// Function: FUN_0001fd40 @ 0001fd40

undefined4 FUN_0001fd40(char *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int *piVar20;
  int iVar21;
  undefined1 local_14f0;
  int local_14e4;
  undefined1 auStack_14d4 [4];
  undefined8 uStack_14d0;
  undefined8 local_14c8;
  undefined4 local_14bc;
  undefined4 local_14b8;
  undefined4 local_14b4;
  undefined4 local_14b0;
  uint auStack_14ac [32];
  undefined2 local_142c;
  undefined1 local_142a;
  undefined1 local_1427;
  undefined1 local_122c;
  undefined1 local_122b;
  undefined1 auStack_122a [514];
  byte local_1028 [8];
  ushort local_1020;
  byte abStack_101e [4090];
  
  iVar3 = FUN_00048634(2,param_1,auStack_14d4);
  if (iVar3 == 1) {
    if (param_2 != 0) {
      FUN_0004bf6c(param_2,auStack_14d4,4);
      return 0;
    }
    return 0;
  }
  FUN_0004c650(&local_142c,0,0x200);
  local_142a = 1;
  local_1427 = 1;
  local_142c = (undefined2)DAT_00020490;
  if (*param_1 == '\0') {
    iVar16 = 0xc;
    iVar11 = 0x10;
    iVar4 = 0xf;
    iVar3 = 0xe;
    iVar19 = 0xd;
    local_14e4 = 0x11;
    local_14f0 = 0;
  }
  else {
    iVar16 = 0xc;
    iVar19 = 0xd;
    do {
      while( true ) {
        iVar3 = FUN_0004c78c(param_1,0x2e);
        puVar14 = (undefined1 *)((int)&local_142c + iVar16);
        iVar11 = iVar3 - (int)param_1;
        iVar4 = (int)&local_142c + iVar19;
        if (iVar3 == 0) {
          iVar3 = FUN_0004c9a0(param_1);
          if (iVar3 - 1U < 0x3f) {
            iVar16 = iVar3 + iVar19;
            *puVar14 = (char)iVar3;
            FUN_0004bf6c(iVar4,param_1,iVar3);
            local_14e4 = iVar16 + 5;
            local_14f0 = (undefined1)((uint)local_14e4 >> 8);
            iVar19 = iVar16 + 1;
            iVar3 = iVar16 + 2;
            iVar4 = iVar16 + 3;
            iVar11 = iVar16 + 4;
          }
          else {
            local_14e4 = iVar16 + 5;
            local_14f0 = (undefined1)((uint)local_14e4 >> 8);
            iVar3 = iVar16 + 2;
            iVar4 = iVar16 + 3;
            iVar11 = iVar16 + 4;
          }
          goto LAB_0001fe6c;
        }
        if (iVar11 - 1U < 0x3f) break;
        param_1 = (char *)(iVar3 + 1);
        if (*(char *)(iVar3 + 1) == '\0') goto LAB_00020300;
      }
      *puVar14 = (char)iVar11;
      iVar16 = iVar11 + iVar19;
      FUN_0004bf6c(iVar4,param_1);
      param_1 = (char *)(iVar3 + 1);
      iVar19 = iVar16 + 1;
    } while (*(char *)(iVar3 + 1) != '\0');
LAB_00020300:
    local_14e4 = iVar16 + 5;
    local_14f0 = (undefined1)((uint)local_14e4 >> 8);
    iVar3 = iVar16 + 2;
    iVar4 = iVar16 + 3;
    iVar11 = iVar16 + 4;
  }
LAB_0001fe6c:
  piVar20 = (int *)(DAT_00020494 + 0x1fe7c);
  *(undefined1 *)((int)&local_142c + iVar16) = 0;
  iVar21 = DAT_00020498 + 0x1fe8c;
  *(undefined1 *)((int)&local_142c + iVar19) = 0;
  *(undefined1 *)((int)&local_142c + iVar3) = 1;
  *(undefined1 *)((int)&local_142c + iVar4) = 0;
  *(undefined1 *)((int)&local_142c + iVar11) = 1;
  iVar3 = 0;
LAB_0001feb0:
  while( true ) {
    uVar17 = iVar3 + *piVar20;
    uVar18 = uVar17 & 3;
    if ((int)uVar17 < 1) {
      uVar18 = -(-uVar17 & 3);
    }
    if ((*(char *)(iVar21 + uVar18) == '\0' || iVar3 == 3) &&
       (uVar17 = FUN_0004a654(2,1,0), -1 < (int)uVar17)) break;
LAB_000201e4:
    iVar3 = iVar3 + 1;
    if (iVar3 == 4) {
      return 0xffffffff;
    }
  }
  local_14b8 = 0;
  local_14b4 = 0;
  local_14b0 = 0;
  local_14bc = 2;
  uVar2 = FUN_00048354(DAT_0002049c);
  local_14bc = CONCAT22(uVar2,(undefined2)local_14bc);
  iVar4 = FUN_00048634(2,*(undefined4 *)(DAT_000204a0 + 0x1ff3c + uVar18 * 4),&local_14b8);
  if (iVar4 != 1) {
    *(undefined1 *)(iVar21 + uVar18) = 1;
    FUN_0004f204(uVar17);
    goto LAB_000201e4;
  }
  uVar5 = FUN_000455fc(uVar17,3,0);
  FUN_000455fc(uVar17,4,uVar5 | 0x800);
  iVar4 = FUN_00047db4(uVar17,&local_14bc,0x10);
  if (-1 < iVar4) {
LAB_0001ff94:
    FUN_000455fc(uVar17,4,uVar5);
    iVar4 = FUN_0003178c(uVar17,0);
    if (iVar4 == 0) {
      *(undefined1 *)(DAT_000204a8 + 0x203bc + uVar18) = 1;
      FUN_0004f204(uVar17);
      goto LAB_000201e4;
    }
    local_122c = local_14f0;
    local_122b = (undefined1)local_14e4;
    FUN_0004bf6c(auStack_122a,&local_142c);
    iVar11 = FUN_00031828(iVar4,&local_122c,iVar16 + 7);
    if (-1 < iVar11) {
      iVar11 = 0;
      while (iVar19 = FUN_00031838(iVar4,local_1028 + iVar11,0x1000 - iVar11), 0 < iVar19) {
        iVar11 = iVar11 + iVar19;
        if (0 < iVar11 + -3) {
          pbVar6 = local_1028;
          iVar19 = 0;
          do {
            iVar15 = iVar19 + 2;
            iVar12 = iVar19 + 1;
            if ((pbVar6[2] == 0x12) && (pbVar6[3] == 0x34)) {
              uVar5 = (uint)CONCAT11(*pbVar6,pbVar6[1]);
              if ((uVar5 != 0) && ((int)(uVar5 + iVar15) <= iVar11)) {
                if ((uVar5 < 0xc) ||
                   (uVar1 = (uint)(*(ushort *)(local_1028 + iVar19 + 8) >> 8) |
                            (*(ushort *)(local_1028 + iVar19 + 8) & 0xff) << 8, uVar1 == 0))
                goto LAB_000202b0;
                if (uVar5 != 0xc) {
                  iVar19 = 0xc;
                  goto LAB_000200d4;
                }
                iVar11 = 0x10;
                goto LAB_000200f4;
              }
            }
            pbVar6 = pbVar6 + 1;
            iVar19 = iVar12;
          } while (iVar11 + -3 != iVar12);
        }
        if (0xfff < iVar11) break;
      }
    }
    goto LAB_000202b0;
  }
  piVar9 = (int *)FUN_00045598();
  if (*piVar9 == 0x73) {
    uStack_14d0 = DAT_00020480;
    local_14c8 = DAT_00020488;
    uVar10 = FUN_0004c650(auStack_14ac,0,0x80);
    auStack_14ac[uVar17 >> 5] = 1 << (uVar17 & 0x1f);
    iVar4 = FUN_0004aa14(uVar17 + 1,0,uVar10,0,&uStack_14d0);
    if ((iVar4 < 1) || ((auStack_14ac[uVar17 >> 5] >> (uVar17 & 0x1f) & 1) == 0)) {
      *(undefined1 *)(DAT_000204a4 + 0x202a0 + uVar18) = 1;
      FUN_0004f204(uVar17);
      goto LAB_000201e4;
    }
    goto LAB_0001ff94;
  }
  goto LAB_000202b8;
  while( true ) {
    if ((uVar7 & 0xc0) == 0xc0) {
      iVar11 = iVar19 + 2;
      if ((iVar11 < (int)uVar5) && (local_1028[iVar11 + iVar15] == 0)) goto LAB_000200f0;
      iVar11 = iVar19 + 6;
      goto LAB_000200f4;
    }
    iVar19 = iVar19 + uVar7 + 1;
    if ((int)uVar5 <= iVar19) break;
LAB_000200d4:
    uVar7 = (uint)local_1028[iVar19 + iVar15];
    if (uVar7 == 0) {
      iVar11 = iVar19;
      if (iVar19 < (int)uVar5) {
LAB_000200f0:
        iVar11 = iVar11 + 5;
        goto LAB_000200f4;
      }
      break;
    }
  }
  iVar11 = iVar19 + 4;
LAB_000200f4:
  uVar7 = 0;
  do {
    iVar19 = iVar11 + 10;
    if ((int)uVar5 <= iVar19) break;
    uVar8 = (uint)local_1028[iVar11 + iVar15];
    if ((uVar8 & 0xc0) == 0xc0) {
      iVar19 = iVar11 + 0xc;
      iVar11 = iVar11 + 2;
    }
    else if (iVar11 < (int)uVar5) {
      while( true ) {
        if (uVar8 == 0) break;
        if ((uVar8 & 0xc0) == 0xc0) {
          iVar12 = iVar11 + 2;
          if ((iVar12 < (int)uVar5) && (local_1028[iVar12 + iVar15] == 0)) goto LAB_000201c4;
          iVar19 = iVar11 + 0xc;
          iVar11 = iVar12;
          goto LAB_00020100;
        }
        iVar11 = iVar11 + uVar8 + 1;
        if ((int)uVar5 <= iVar11) goto LAB_00020380;
        uVar8 = (uint)local_1028[iVar11 + iVar15];
      }
      iVar12 = iVar11;
      if (iVar11 < (int)uVar5) {
LAB_000201c4:
        iVar19 = iVar12 + 0xb;
        iVar11 = iVar12 + 1;
      }
      else {
LAB_00020380:
        iVar19 = iVar11 + 10;
      }
    }
LAB_00020100:
    if ((int)uVar5 < iVar19) break;
    iVar12 = iVar11 + iVar15;
    uVar8 = (uint)CONCAT11(local_1028[iVar12 + 8],local_1028[iVar12 + 9]);
    if (CONCAT11(local_1028[iVar11 + iVar15],local_1028[iVar12 + 1]) == 1 &&
        (CONCAT11(local_1028[iVar12 + 2],local_1028[iVar12 + 3]) == 1 && uVar8 == 4)) {
      if (iVar11 + 0xe <= (int)uVar5) {
        FUN_0004bf6c(param_2,local_1028 + iVar11 + 10 + iVar15,4);
        puVar13 = (uint *)(DAT_000204b0 + 0x20454);
        *(undefined1 *)(DAT_000204ac + 0x2044c + uVar18) = 0;
        *puVar13 = uVar18;
        FUN_0003187c(iVar4);
        FUN_0004f204(uVar17);
        return 0;
      }
      break;
    }
    uVar7 = uVar7 + 1;
    iVar11 = uVar8 + iVar19;
  } while (uVar1 != uVar7);
LAB_000202b0:
  FUN_0003187c(iVar4);
LAB_000202b8:
  iVar3 = iVar3 + 1;
  FUN_0004f204(uVar17);
  if (iVar3 == 4) {
    return 0xffffffff;
  }
  goto LAB_0001feb0;
}

// Function: FUN_000204b4 @ 000204b4

undefined4 FUN_000204b4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar8;
  undefined1 auStack_258 [64];
  undefined1 auStack_218 [512];
  char *pcVar7;
  
  iVar3 = DAT_00020658;
  iVar8 = DAT_0002065c + 0x204e4;
  FUN_0004bbb4(auStack_258,0x40,*(undefined4 *)(DAT_00020658 + 0x204ec),param_1);
  iVar2 = FUN_0004b788(auStack_258,iVar8);
  if (iVar2 == 0) {
    FUN_0004bbb4(auStack_258,0x40,*(undefined4 *)(iVar3 + 0x204f0),param_1);
    iVar3 = FUN_0004b788(auStack_258,iVar8);
    if (iVar3 != 0) {
      iVar2 = FUN_0004b834(auStack_218,1,DAT_00020660,iVar3);
      FUN_0004b3f0(iVar3);
      if (iVar2 != 0) {
        auStack_218[iVar2] = 0;
        iVar3 = FUN_0004c78c(auStack_218,0x28);
        uVar5 = FUN_0004caf0(auStack_218,0x29);
        if ((uVar5 != 0 && iVar3 != 0) && (iVar3 + 1U < uVar5)) {
          uVar5 = (uVar5 - iVar3) - 1;
          if (0x3e < uVar5) {
            uVar5 = 0x3f;
          }
          FUN_0004bf6c(param_2,iVar3 + 1U,uVar5);
          *(undefined1 *)(param_2 + uVar5) = 0;
          return 0;
        }
      }
    }
    return 0xffffffff;
  }
  iVar3 = FUN_0004b620(param_2,0x40,iVar2);
  if (iVar3 == 0) {
    FUN_0004b3f0(iVar2);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0004b3f0(iVar2);
    iVar3 = FUN_0004c9a0(param_2);
    if (iVar3 != 0) {
      pcVar7 = (char *)(param_2 + iVar3 + -1);
      do {
        pcVar6 = pcVar7 + -1;
        cVar1 = *pcVar7;
        if (cVar1 != ' ' && (cVar1 != '\r' && cVar1 != '\n')) break;
        *pcVar7 = '\0';
        pcVar7 = pcVar6;
      } while (pcVar6 + (1 - param_2) != (char *)0x0);
    }
    uVar4 = 0;
  }
  return uVar4;
}

// Function: FUN_000208d4 @ 000208d4

void FUN_000208d4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint extraout_r3;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  bool bVar19;
  bool bVar20;
  undefined1 auStack_2c0 [64];
  undefined1 auStack_280 [64];
  undefined1 auStack_240 [516];
  
  iVar3 = FUN_0004f2a4();
  iVar4 = FUN_0004f2b4();
  iVar2 = DAT_00020d50;
  iVar1 = DAT_00020d48;
  if (*(int *)(DAT_00020d44 + 0x208f8) != 0) {
    piVar10 = (int *)(DAT_00020d4c + 0x20920);
    do {
      iVar5 = FUN_00045094(*(undefined4 *)(iVar1 + 0x2097c));
      if (iVar5 != 0) {
        iVar11 = DAT_00020d5c + 0x20980;
LAB_00020980:
        iVar6 = FUN_000450dc(iVar5);
        if (iVar6 != 0) {
          while (uVar15 = (uint)*(byte *)(iVar6 + 0x13), uVar15 != 0) {
            pbVar7 = (byte *)(iVar6 + 0x13);
            do {
              if (9 < uVar15 - 0x30) goto LAB_00020980;
              pbVar7 = pbVar7 + 1;
              uVar15 = (uint)*pbVar7;
            } while (uVar15 != 0);
            iVar8 = FUN_0004be24();
            bVar20 = SBORROW4(iVar3,iVar8);
            iVar6 = iVar3 - iVar8;
            bVar19 = iVar3 == iVar8;
            if (!bVar19) {
              bVar20 = SBORROW4(iVar8,1);
              iVar6 = iVar8 + -1;
            }
            uVar15 = extraout_r3;
            if ((bVar19 || iVar8 == 1) || iVar6 < 0 != bVar20) {
              uVar15 = 1;
            }
            if ((!bVar19 && iVar8 != 1) && iVar6 < 0 == bVar20) {
              uVar15 = 0;
            }
            if (iVar4 == iVar8) {
              uVar15 = uVar15 | 1;
            }
            if ((uVar15 != 0) ||
               (((iVar6 = *piVar10, 0 < iVar6 || (iVar6 = FUN_0004f2c4(0), 0 < iVar6)) &&
                (iVar9 = FUN_0004f2c4(iVar8), iVar9 == iVar6)))) break;
            FUN_0004bbb4(auStack_280,0x40,*(undefined4 *)(iVar2 + 0x2094c),iVar8);
            iVar6 = FUN_0004b788(auStack_280,iVar11);
            if (iVar6 == 0) {
LAB_00020d3c:
              iVar6 = -1;
            }
            else {
              iVar9 = FUN_0004b834(auStack_240,1,DAT_00020d60,iVar6);
              FUN_0004b3f0(iVar6);
              if (iVar9 == 0) goto LAB_00020d3c;
              auStack_240[iVar9] = 0;
              iVar6 = FUN_0004caf0(auStack_240,0x29);
              if (iVar6 == 0) goto LAB_00020d3c;
              iVar6 = FUN_0004be24(iVar6 + 2);
            }
            if (iVar3 == iVar6) break;
            iVar9 = FUN_000204b4(iVar8,auStack_2c0);
            iVar6 = DAT_00020d64;
            if ((iVar9 != 0) ||
               (((iVar9 = FUN_0004c884(auStack_2c0,*(undefined4 *)(DAT_00020d64 + 0x20abc)),
                 iVar9 != 0 &&
                 (iVar9 = FUN_0004c884(auStack_2c0,*(undefined4 *)(iVar6 + 0x20ac0)), iVar9 != 0))
                && ((iVar9 = FUN_0004c884(auStack_2c0,*(undefined4 *)(iVar6 + 0x20ac4)), iVar9 != 0
                    && (iVar6 = FUN_0004c884(auStack_2c0,*(undefined4 *)(iVar6 + 0x20ac8)),
                       iVar6 != 0)))))) {
              FUN_0004bbb4(auStack_280,0x40,*(undefined4 *)(DAT_00020d68 + 0x20b2c),iVar8);
              iVar6 = FUN_0004576c(auStack_280,0);
              if (iVar6 < 0) break;
              iVar9 = FUN_0004f388(iVar6,auStack_240,DAT_00020d60);
              FUN_0004f204(iVar6);
              if (iVar9 < 1) break;
              auStack_240[iVar9] = 0;
              iVar9 = FUN_0004caf0(auStack_240,0x2f);
              iVar6 = DAT_00020d6c;
              uVar17 = *(undefined4 *)(DAT_00020d6c + 0x20b80);
              puVar18 = auStack_240;
              if (iVar9 != 0) {
                puVar18 = (undefined1 *)(iVar9 + 1);
              }
              iVar9 = FUN_0004c884(puVar18,uVar17);
              if (iVar9 != 0) {
                uVar12 = *(undefined4 *)(iVar6 + 0x20b84);
                iVar9 = FUN_0004c884(puVar18,uVar12);
                if (iVar9 != 0) {
                  uVar13 = *(undefined4 *)(iVar6 + 0x20b88);
                  iVar9 = FUN_0004c884(puVar18,uVar13);
                  if (iVar9 != 0) {
                    uVar14 = *(undefined4 *)(iVar6 + 0x20b8c);
                    iVar9 = FUN_0004c884(puVar18,uVar14);
                    if (iVar9 != 0) {
                      iVar9 = FUN_0004c9a0(puVar18);
                      if (((DAT_00020d70 < puVar18 + (iVar9 - (int)auStack_240)) ||
                          (iVar6 = FUN_0004c884(puVar18,*(undefined4 *)(iVar6 + 0x20ba4)),
                          iVar6 != 0)) ||
                         (puVar16 = puVar18 + iVar9 + 1, puVar18[iVar9 + 1] == '\0')) break;
                      iVar6 = FUN_0004caf0(puVar16,0x2f);
                      if (iVar6 != 0) {
                        puVar16 = (undefined1 *)(iVar6 + 1);
                      }
                      iVar6 = FUN_0004c884(puVar16,uVar17);
                      if ((((iVar6 != 0) && (iVar6 = FUN_0004c884(puVar16,uVar12), iVar6 != 0)) &&
                          (iVar6 = FUN_0004c884(puVar16,uVar13), iVar6 != 0)) &&
                         (iVar6 = FUN_0004c884(puVar16,uVar14), iVar6 != 0)) break;
                    }
                  }
                }
              }
            }
            FUN_0004abe8(iVar8,9);
            iVar6 = FUN_000450dc(iVar5);
            if (iVar6 == 0) goto LAB_00020cc0;
          }
          goto LAB_00020980;
        }
LAB_00020cc0:
        FUN_00045070(iVar5);
      }
      if (-1 < *(int *)(DAT_00020d54 + 0x2093c)) {
        iVar11 = *(int *)(DAT_00020d54 + 0x2093c);
        iVar5 = FUN_000479a4(iVar11,DAT_00020d74,0);
        if ((iVar5 != 0) && (iVar5 = FUN_0004f558(iVar11,DAT_00020d78 + 0x20cf8,1), iVar5 < 1)) {
          FUN_0004f558(iVar11,DAT_00020d7c + 0x20d14,1);
        }
      }
      FUN_0004f4b0(1);
    } while (*(int *)(DAT_00020d58 + 0x20958) != 0);
  }
  return;
}

// Function: FUN_00020da8 @ 00020da8

void FUN_00020da8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_58 [16];
  
  uVar1 = DAT_00021058;
  iVar6 = DAT_00021054;
  iVar5 = DAT_00021050;
  iVar3 = DAT_0002104c;
  uVar13 = DAT_00021048;
  if (*(int *)(DAT_00021030 + 0x20db8) == 0) {
    pbVar7 = (byte *)(DAT_00021040 + 0x20e23);
    pcVar4 = (char *)(DAT_00021044 + 0x20e27);
    *(int *)(DAT_00021030 + 0x20db8) = 1;
    do {
      uVar11 = iVar3 * (uVar13 + iVar5 + (uVar13 + iVar5 >> 0xd));
      uVar9 = iVar3 * (uVar13 + (uVar13 >> 0xd));
      pbVar7 = pbVar7 + 1;
      uVar11 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar13 = uVar13 + iVar6;
      pcVar4 = pcVar4 + 1;
      *pcVar4 = (*pbVar7 << (8 - uVar11 & 0xff) | *pbVar7 >> uVar11) -
                ((char)uVar9 + (char)(uVar9 >> 0x11));
      iVar2 = DAT_00021060;
      iVar8 = DAT_0002105c;
    } while (uVar13 != uVar1);
    pcVar4 = (char *)(DAT_0002105c + 0x20ea0);
    *(undefined1 *)(DAT_0002105c + 0x20fb4) = 0;
    iVar3 = DAT_00021064;
    *(char **)(iVar2 + 0x20eb0) = pcVar4;
    iVar5 = 1;
    do {
      pcVar12 = pcVar4 + 1;
      bVar14 = iVar5 == 0x1b;
      if (iVar5 < 0x1c) {
        bVar14 = *pcVar4 == '\0';
      }
      if (bVar14) {
        *(char **)(iVar3 + 0x20ec0 + iVar5 * 4) = pcVar12;
        iVar5 = iVar5 + 1;
      }
      pcVar4 = pcVar12;
    } while ((char *)(iVar8 + 0x20fb4) != pcVar12);
  }
  piVar10 = (int *)(DAT_00021038 + 0x20dd8);
  *(undefined4 *)(DAT_00021034 + 0x20dd4) = 1;
  if (*piVar10 == 0) {
    iVar5 = FUN_00045094(*(undefined4 *)(DAT_00021068 + 0x20f58));
    iVar3 = DAT_0002106c;
    if (iVar5 == 0) {
LAB_00020ff4:
      iVar3 = DAT_00021074;
      *(undefined4 *)(DAT_00021070 + 0x21008) = 1;
      iVar3 = FUN_0004daa8(local_58,0,iVar3 + 0x21014);
      if (iVar3 == 0) {
        FUN_0004e058(local_58[0]);
      }
    }
    else {
LAB_00020f08:
      do {
        do {
          iVar6 = FUN_000450dc(iVar5);
          if (iVar6 == 0) {
            FUN_00045070(iVar5);
            goto LAB_00020ff4;
          }
          uVar13 = (uint)*(byte *)(iVar6 + 0x13);
        } while (uVar13 == 0);
        pbVar7 = (byte *)(iVar6 + 0x13);
        do {
          if (9 < uVar13 - 0x30) goto LAB_00020f08;
          pbVar7 = pbVar7 + 1;
          uVar13 = (uint)*pbVar7;
        } while (uVar13 != 0);
        iVar6 = FUN_0004be24();
        iVar8 = FUN_0004f2a4();
      } while (((iVar6 == iVar8) || (iVar6 = FUN_000204b4(iVar6,local_58), iVar6 != 0)) ||
              (((iVar6 = FUN_0004c884(local_58,*(undefined4 *)(iVar3 + 0x20f6c)), iVar6 != 0 &&
                (((iVar6 = FUN_0004c884(local_58,*(undefined4 *)(iVar3 + 0x20f70)), iVar6 != 0 &&
                  (iVar6 = FUN_0004c884(local_58,*(undefined4 *)(iVar3 + 0x20f74)), iVar6 != 0)) &&
                 (iVar6 = FUN_0004c884(local_58,*(undefined4 *)(iVar3 + 0x20f60)), iVar6 != 0)))) &&
               (iVar6 = FUN_0004c884(local_58,*(undefined4 *)(iVar3 + 0x20f64)), iVar6 != 0))));
      FUN_00045070(iVar5);
    }
  }
  iVar3 = FUN_0004daa8(local_58,0,DAT_0002103c + 0x20dfc);
  if (iVar3 != 0) {
    return;
  }
  FUN_0004e058(local_58[0]);
  return;
}

// Function: FUN_00021078 @ 00021078

void FUN_00021078(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_0002109c + 0x21090);
  *(undefined4 *)(DAT_00021098 + 0x2108c) = 0;
  *puVar1 = 0;
  return;
}

// Function: FUN_000210c0 @ 000210c0

void FUN_000210c0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar2 = FUN_00047744(param_1,&local_28);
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
      iVar2 = FUN_00047b90(param_1,&local_28);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_00047744(param_1,&local_28);
      if (iVar2 != 0) {
        return;
      }
    } while (uVar3 != 0x20);
    if ((local_1c != 0xffffffff || local_20 != 0xffffffff) &&
       (local_24 <= local_1c && (uint)(local_20 <= local_28) <= local_24 - local_1c)) {
      local_28 = local_20;
      local_24 = local_1c;
      FUN_00047b90(param_1,&local_28);
    }
  }
  return;
}

// Function: FUN_000211b8 @ 000211b8

void FUN_000211b8(undefined4 param_1)

{
  int iVar1;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_00047744(param_1,&local_20);
  if ((iVar1 == 0) && ((uStack_1c & local_14) != 0xffffffff || (local_20 & local_18) != 0xffffffff))
  {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_14 = -1;
    iVar1 = FUN_00047b90(param_1,&local_20);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_00047744(param_1,&local_20), iVar1 == 0 &&
        (local_14 != -1 || local_18 != 0xffffffff)))) {
      local_20 = local_18;
      uStack_1c = local_14;
      FUN_00047b90(param_1,&local_20);
    }
  }
  return;
}

// Function: FUN_0002125c @ 0002125c

void FUN_0002125c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0004576c(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  uVar2 = FUN_0004c9a0(param_2);
  FUN_0004f558(iVar1,param_2,uVar2);
  FUN_0004f204(iVar1);
  return;
}

// Function: FUN_00021298 @ 00021298

undefined4 FUN_00021298(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_b0 [3];
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int aiStack_98 [33];
  
  iVar1 = FUN_00047db4();
  if (-1 < iVar1) {
    uVar3 = FUN_000455fc(param_1,3,0);
    FUN_000455fc(param_1,4,uVar3 & 0xfffff7ff);
    return 0;
  }
  piVar2 = (int *)FUN_00045598();
  if (*piVar2 == 0x73) {
    local_a4 = param_4 >> 0x1f;
    local_a0 = 0;
    uStack_9c = 0;
    local_b0[2] = param_4;
    FUN_0004c650(aiStack_98,0,0x80);
    aiStack_98[param_1 >> 5] = 1 << (param_1 & 0x1f);
    iVar1 = FUN_0004aa14(param_1 + 1,0,aiStack_98,0,local_b0 + 2);
    if (0 < iVar1) {
      local_b0[1] = 4;
      FUN_00048248(param_1,1,4,local_b0,local_b0 + 1);
      if (local_b0[0] == 0) {
        uVar3 = FUN_000455fc(param_1,3,0);
        FUN_000455fc(param_1,4,uVar3 & 0xfffff7ff);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_000213c4 @ 000213c4

int FUN_000213c4(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_10f0 [64];
  undefined1 auStack_10b0 [128];
  undefined1 auStack_1030 [4100];
  
  iVar3 = FUN_00045094(*(undefined4 *)(DAT_00021540 + 0x213e0));
  uVar2 = DAT_00021550;
  iVar1 = DAT_00021548;
  iVar7 = DAT_00021544;
  if (iVar3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar9 = DAT_0002154c + 0x21414;
LAB_00021418:
    iVar4 = FUN_000450dc(iVar3);
    if (iVar4 != 0) {
      while (*(byte *)(iVar4 + 0x13) - 0x30 < 10) {
        FUN_0004bbb4(auStack_10f0,0x40,*(undefined4 *)(iVar1 + 0x2141c));
        uVar11 = FUN_00045094(auStack_10f0);
        uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar5 = (int)uVar11;
        if (iVar5 == 0) break;
        while( true ) {
          iVar6 = FUN_000450dc(iVar5,uVar8);
          uVar8 = 0x80;
          iVar10 = iVar6 + 0x13;
          if (iVar6 == 0) break;
          if (*(char *)(iVar6 + 0x13) != '.') {
            FUN_0004bbb4(auStack_10b0);
            uVar11 = FUN_0004f3bc(auStack_10b0,auStack_1030,uVar2);
            uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
            iVar6 = (int)uVar11;
            if (0 < iVar6) {
              uVar8 = *(undefined4 *)(iVar7 + 0x2141c);
              auStack_1030[iVar6] = 0;
              uVar11 = FUN_0004ca38(auStack_1030,uVar8,0xd,iVar6,iVar10);
              uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 == 0) {
                iVar7 = FUN_0004be24(iVar4 + 0x13);
                FUN_00045070(iVar5);
                FUN_00045070(iVar3);
                return iVar7;
              }
            }
          }
        }
        FUN_00045070(iVar5,0x80,iVar9,auStack_10f0);
        iVar4 = FUN_000450dc(iVar3);
        if (iVar4 == 0) goto LAB_00021530;
      }
      goto LAB_00021418;
    }
LAB_00021530:
    FUN_00045070(iVar3);
  }
  return iVar4;
}

// Function: FUN_00021554 @ 00021554

undefined4 FUN_00021554(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_1010 [4096];
  
  uVar3 = *(undefined4 *)(DAT_00021614 + 0x2156c);
  uVar1 = FUN_0004f2a4();
  iVar2 = FUN_0004f1d4(0);
  uVar4 = *(uint *)(DAT_00021618 + 0x21598);
  *(uint *)(DAT_00021618 + 0x21598) = uVar4 + 1;
  iVar2 = FUN_0004bbb4(auStack_1010,0x1000,uVar3,param_1,uVar1,(uVar4 & 0xff) + iVar2);
  if ((iVar2 - 1U <= DAT_0002161c) && (iVar2 = FUN_0004576c(auStack_1010,0xc1,0x1c0), -1 < iVar2)) {
    FUN_0004f204();
    FUN_0004f4f0(auStack_1010);
    return 1;
  }
  return 0;
}

// Function: FUN_00021620 @ 00021620

int FUN_00021620(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [512];
  
  FUN_0004bbb4(auStack_250,0x40,DAT_000216fc + 0x2163c,param_1);
  iVar1 = FUN_0004576c(auStack_250,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0004f388(iVar1,auStack_210,DAT_00021700);
    FUN_0004f204(iVar1);
    if (0 < iVar2) {
      auStack_210[iVar2] = 0;
      iVar1 = FUN_0004caf0(auStack_210,0x29);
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
          iVar1 = FUN_0004be24();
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

// Function: FUN_00021704 @ 00021704

void FUN_00021704(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char local_2018 [4096];
  undefined1 uStack_1018;
  char local_1017 [4095];
  
  iVar2 = FUN_0004c9a0();
  if (iVar2 + 1U < 0x1001) {
    FUN_0004bf6c(local_2018,param_1);
    puVar3 = (undefined1 *)FUN_0004caf0(local_2018,0x2f);
    if ((puVar3 != (undefined1 *)0x0 && puVar3 != local_2018) && (*puVar3 = 0, local_2018[0] == '/')
       ) {
      FUN_0004c8b8(&uStack_1018,local_2018);
      uVar1 = DAT_000217dc;
      pcVar4 = local_1017;
      while (local_1017[0] != '\0') {
        while (local_1017[0] != '/') {
          pcVar4 = pcVar4 + 1;
          local_1017[0] = *pcVar4;
          if (local_1017[0] == '\0') goto LAB_000217a8;
        }
        *pcVar4 = '\0';
        FUN_0004b13c(&uStack_1018,uVar1);
        *pcVar4 = '/';
        pcVar4 = pcVar4 + 1;
        local_1017[0] = *pcVar4;
      }
LAB_000217a8:
      FUN_0004b13c(&uStack_1018,DAT_000217dc);
    }
  }
  return;
}

// Function: FUN_000217e0 @ 000217e0

void FUN_000217e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    return;
  }
  iVar1 = FUN_0004f2a4();
  if (iVar1 == param_1) {
    return;
  }
  iVar1 = FUN_00021620(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (0 < *(int *)(DAT_00021894 + 0x21818)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (param_1 == *(int *)(DAT_00021898 + 0x21828 + iVar2)) {
        return;
      }
    } while (iVar1 != *(int *)(DAT_00021894 + 0x21818));
    if (0x7f < iVar1) {
      return;
    }
  }
  iVar1 = FUN_00045964(0x10,param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_0002189c + 0x2186c);
  *(int *)(DAT_0002189c + 0x2186c) = iVar1 + 1;
  iVar2 = DAT_000218a0 + 0x21880 + iVar1 * 0x10;
  *(int *)(DAT_000218a0 + 0x21880 + iVar1 * 0x10) = param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

// Function: FUN_000218a4 @ 000218a4

undefined4 FUN_000218a4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_50 [64];
  char *pcVar5;
  
  FUN_0004bbb4(auStack_50,0x40,*(undefined4 *)(DAT_0002196c + 0x218dc),param_1);
  iVar2 = FUN_0004576c(auStack_50,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0004f388(iVar2,param_2,0x3f);
    FUN_0004f204(iVar2);
    if (0 < iVar3) {
      *(undefined1 *)(param_2 + iVar3) = 0;
      iVar2 = FUN_0004c9a0(param_2);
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

// Function: FUN_00021970 @ 00021970

void FUN_00021970(int param_1,undefined4 param_2)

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
    goto LAB_000219f8;
  case 6:
    goto LAB_000219f8;
  case 7:
    goto LAB_000219f8;
  case 8:
LAB_000219f8:
    iVar1 = *(int *)(DAT_00021a64 + 0x21a20);
    iVar2 = DAT_00021a68 + 0x21a10;
    goto switchD_00021990_default;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    iVar1 = *(int *)(DAT_00021a6c + 0x21a40);
    iVar2 = DAT_00021a70 + 0x21a28;
    goto switchD_00021990_default;
  case 0xd:
    iVar1 = *(int *)((int)&DAT_00021a5c + DAT_00021a74);
    iVar2 = DAT_00021a78 + 0x21a40;
    goto switchD_00021990_default;
  default:
    iVar1 = *(int *)((int)&DAT_00021a6c + DAT_00021a7c);
    iVar2 = (int)&DAT_00021a58 + DAT_00021a80;
    goto switchD_00021990_default;
  }
  iVar2 = DAT_00021a5c + 0x219dc;
  iVar1 = DAT_00021a60 + 0x219e0;
switchD_00021990_default:
  FUN_0004bbb4(param_2,0x1000,iVar1,*(undefined4 *)(DAT_00021a58 + 0x21980 + param_1 * 4),
               iVar2 + 0x2004);
  return;
}

// Function: FUN_00021a84 @ 00021a84

void FUN_00021a84(undefined4 param_1)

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
  
  uVar17 = FUN_0004b150(param_1,auStack_c8);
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
           thunk_FUN_000472c4(iVar11,(int)((ulonglong)uVar17 >> 0x20),uVar8,
                              uVar10 - (0x3ffff >= uVar8));
  iVar11 = thunk_FUN_000472c4(iVar11);
  if ((iVar11 != 0 && puVar3 != (undefined1 *)0x0) && (iVar4 = FUN_0004576c(param_1,0), -1 < iVar4))
  {
    if (local_98 < 1) {
      FUN_0004f204();
    }
    else {
      uVar8 = 0;
      puVar13 = puVar3;
      do {
        iVar5 = FUN_0004f388(iVar4,puVar13,local_98 - uVar8);
        if (iVar5 < 0) {
          piVar7 = (int *)FUN_00045598();
          if (*piVar7 != 4) {
            FUN_0004f204(iVar4);
            thunk_FUN_000463a8(puVar3);
            goto LAB_00021c48;
          }
        }
        else {
          if (iVar5 == 0) break;
          uVar8 = uVar8 + iVar5;
          puVar13 = puVar3 + uVar8;
        }
      } while ((int)uVar8 < local_98);
      FUN_0004f204(iVar4);
      *puVar13 = 0;
      iVar5 = DAT_00021d80;
      iVar4 = DAT_00021d7c;
      if (uVar8 != 0) {
        iVar9 = DAT_00021d7c + 0x22b8c;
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
              goto LAB_00021be4;
            }
            uVar12 = uVar12 + 1;
            pcVar14 = pcVar14 + 1;
          } while (uVar12 < uVar8);
          cVar15 = puVar3[uVar12];
          pcVar14 = puVar3 + uVar12;
LAB_00021be4:
          cVar1 = *(char *)(iVar5 + 0x21b9c);
          *pcVar14 = '\0';
          if (((cVar1 == '\0') || (iVar6 = FUN_0004cf6c(pcVar16,iVar5 + 0x21b9c), iVar6 == 0)) &&
             ((*(char *)(iVar4 + 0x22b8c) == '\0' ||
              (iVar6 = FUN_0004cf6c(pcVar16,iVar9), iVar6 == 0)))) {
            iVar6 = iVar11 + local_dc;
            *pcVar14 = cVar15;
            local_dc = local_dc + (uVar12 - uVar10);
            FUN_0004bf6c(iVar6,pcVar16);
          }
          else {
            *pcVar14 = cVar15;
            bVar2 = true;
          }
          uVar10 = uVar12;
        } while (uVar12 < uVar8);
        thunk_FUN_000463a8(puVar3);
        if ((bVar2) && (iVar4 = FUN_0004576c(param_1,DAT_00021d84), -1 < iVar4)) {
          if (local_dc != 0) {
            uVar8 = 0;
            do {
              iVar5 = FUN_0004f558(iVar4,iVar11 + uVar8,local_dc - uVar8);
              if (iVar5 < 0) {
                piVar7 = (int *)FUN_00045598();
                if (*piVar7 != 4) break;
              }
              else {
                uVar8 = uVar8 + iVar5;
                if (iVar5 == 0) break;
              }
            } while (uVar8 < local_dc);
          }
          thunk_FUN_000463a8(iVar11);
          FUN_0004acb4(iVar4,local_b8 & 0xfff);
          FUN_0004f264(iVar4);
          FUN_0004f204(iVar4);
          return;
        }
        goto LAB_00021c48;
      }
    }
  }
  thunk_FUN_000463a8(puVar3);
LAB_00021c48:
  thunk_FUN_000463a8(iVar11);
  return;
}

// Function: FUN_00022048 @ 00022048

undefined4 FUN_00022048(undefined4 param_1,undefined4 param_2)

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
  
  uVar7 = *(undefined4 *)(DAT_00022280 + 0x2205c);
  uVar1 = FUN_0004f2a4();
  iVar2 = FUN_0004bbb4(auStack_3020,0x1000,uVar7,param_2,uVar1);
  if (DAT_00022284 < iVar2 - 1U) {
    return 0xffffffff;
  }
  iVar2 = FUN_0004576c(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0004ad2c(iVar2,auStack_30b8);
  if ((iVar3 == 0) && ((int)(uint)(local_3088 == 0) <= local_3084)) {
    FUN_0004c8b8(auStack_2020,auStack_3020);
    puVar4 = (undefined1 *)FUN_0004caf0(auStack_2020,0x2f);
    if ((puVar4 != (undefined1 *)0x0) && (puVar4 != auStack_2020)) {
      *puVar4 = 0;
      iVar3 = FUN_0004b1a8(auStack_2020,&local_3118);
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
          if (uVar8 <= uVar9 && (uint)bVar10 <= uVar8 - uVar9) goto LAB_00022270;
        }
        iVar3 = FUN_0004576c(auStack_3020,DAT_0002228c,DAT_00022288,local_3110);
        if (-1 < iVar3) {
          do {
            while( true ) {
              uVar8 = FUN_0004f388(iVar2,auStack_2020,0x2000);
              if (-1 < (int)uVar8) break;
              piVar6 = (int *)FUN_00045598();
              if (*piVar6 != 4) {
LAB_000221e8:
                FUN_0004f204(iVar2);
                FUN_0004f204(iVar3);
LAB_000221f8:
                FUN_0004f4f0(auStack_3020);
                return 0xffffffff;
              }
            }
            if (uVar8 == 0) {
              FUN_0004f204(iVar2);
              FUN_0004acb4(iVar3,DAT_00022288);
              FUN_0004f264(iVar3);
              iVar2 = FUN_0004f204(iVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_0004bba0(auStack_3020,param_2), iVar2 == 0)) {
                return 0;
              }
              goto LAB_000221f8;
            }
            uVar9 = 0;
            do {
              iVar5 = FUN_0004f558(iVar3,auStack_2020 + uVar9,uVar8 - uVar9);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_00045598();
                if (*piVar6 != 4) goto LAB_000221e8;
              }
              else {
                uVar9 = uVar9 + iVar5;
                if (iVar5 == 0) goto LAB_000221e8;
              }
            } while (uVar9 < uVar8);
          } while( true );
        }
      }
    }
  }
LAB_00022270:
  FUN_0004f204(iVar2);
  return 0xffffffff;
}

// Function: FUN_00022290 @ 00022290

bool FUN_00022290(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar2 = FUN_0004bbb4(param_4,0x1000,*(undefined4 *)(DAT_00022368 + 0x222a8),param_1,param_2);
  if (DAT_0002236c < iVar2 - 1U) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0004b150(param_3,&local_140);
    if ((((iVar2 != 0) || (iVar2 = FUN_0004b150(param_4,&local_a8), iVar2 != 0)) ||
        (local_13c != local_a4 || local_140 != local_a8)) ||
       (local_dc != local_44 || local_e0 != local_48)) {
      iVar2 = FUN_00022048(param_3,param_4);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}

// Function: FUN_00022370 @ 00022370

bool FUN_00022370(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_2090 [64];
  char local_2050 [4];
  char acStack_204c [4];
  char local_2048 [4];
  undefined2 local_2044;
  undefined1 local_2042;
  undefined1 auStack_2010 [4096];
  undefined1 auStack_1010 [4096];
  
  local_2050 = (char  [4])s__proc_self_exe_00022438._0_4_;
  acStack_204c = (char  [4])s__proc_self_exe_00022438._4_4_;
  local_2048 = (char  [4])s__proc_self_exe_00022438._8_4_;
  local_2044 = (undefined2)ram0x00022444;
  local_2042 = 0;
  iVar1 = FUN_0004f3bc(local_2050,auStack_2010,DAT_00022448);
  if (0 < iVar1) {
    uVar2 = *(undefined4 *)(DAT_0002244c + 0x223f4);
    auStack_2010[iVar1] = 0;
    FUN_0004bbb4(auStack_2090,0x40,uVar2,param_1);
    iVar1 = FUN_0004f3bc(auStack_2090,auStack_1010,DAT_00022448);
    if (0 < iVar1) {
      auStack_1010[iVar1] = 0;
      iVar1 = FUN_0004c884(auStack_2010);
      return iVar1 == 0;
    }
  }
  return false;
}

// Function: FUN_00022450 @ 00022450

void FUN_00022450(undefined4 param_1)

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
  
  iVar1 = FUN_0004bbb4(auStack_1020,0x1000,*(undefined4 *)(DAT_000226a8 + 0x224a4),param_1);
  if (iVar1 - 1U <= DAT_000226ac) {
    iVar1 = FUN_0004b150(param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_0004b150(auStack_1020,auStack_20b8), iVar1 != 0)) {
      FUN_00022048(param_1,auStack_1020);
    }
  }
  iVar1 = DAT_000226b0;
  FUN_00021704(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0x224a8);
  uVar2 = FUN_0004f2a4();
  iVar3 = FUN_0004bbb4(auStack_2020,0x1000,uVar5,param_1,uVar2);
  if ((iVar3 - 1U <= DAT_000226ac) &&
     (iVar3 = FUN_0004576c(auStack_2020,DAT_000226b8,DAT_000226b4), -1 < iVar3)) {
    iVar8 = *(int *)(iVar1 + 0x224c0);
    iVar1 = FUN_0004c78c(iVar8,10);
    if (iVar1 == 0) {
      uVar7 = FUN_0004c9a0(iVar8);
    }
    else {
      uVar7 = (iVar1 - iVar8) + 1;
    }
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar1 = FUN_0004f558(iVar3,iVar8 + uVar6,uVar7 - uVar6);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00045598();
          if (*piVar4 != 4) goto LAB_0002255c;
        }
        else {
          uVar6 = uVar6 + iVar1;
          if (iVar1 == 0) goto LAB_0002255c;
        }
      } while (uVar6 < uVar7);
    }
    iVar1 = DAT_000226bc + 0x25648;
    uVar7 = FUN_0004c9a0(iVar1);
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar8 = FUN_0004f558(iVar3,iVar1 + uVar6,uVar7 - uVar6);
          if (-1 < iVar8) break;
          piVar4 = (int *)FUN_00045598();
          if (*piVar4 != 4) goto LAB_0002255c;
          if (uVar7 <= uVar6) goto LAB_000225e0;
        }
        uVar6 = uVar6 + iVar8;
        if (iVar8 == 0) goto LAB_0002255c;
      } while (uVar6 < uVar7);
    }
LAB_000225e0:
    iVar1 = DAT_000226c0 + 0x225ec;
    do {
      iVar8 = FUN_0004f558(iVar3,iVar1,1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          FUN_0004acb4(iVar3,DAT_000226b4);
          FUN_0004f264(iVar3);
          iVar1 = FUN_0004f204(iVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_0004bba0(auStack_2020,param_1), iVar1 == 0)) {
            return;
          }
          FUN_0004f4f0(auStack_2020);
          return;
        }
        break;
      }
      piVar4 = (int *)FUN_00045598();
    } while (*piVar4 == 4);
LAB_0002255c:
    FUN_0004f204(iVar3);
    FUN_0004f4f0(auStack_2020);
  }
  return;
}

// Function: FUN_000226c4 @ 000226c4

void FUN_000226c4(undefined4 param_1)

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
  
  iVar1 = FUN_0004bbb4(auStack_1028,0x1000,*(undefined4 *)(DAT_0002280c + 0x22700),param_1,
                       DAT_00022808 + 0x246d8);
  if (DAT_00022810 < iVar1 - 1U) {
    return;
  }
  iVar2 = FUN_0004576c(auStack_1028,0);
  iVar1 = DAT_0002281c;
  if (-1 < iVar2) {
    iVar7 = DAT_00022814 + 0x22748;
    iVar5 = 0;
    iVar6 = DAT_00022818;
LAB_00022748:
    do {
      puVar8 = (undefined1 *)(iVar5 + iVar7);
      iVar3 = FUN_0004f388(iVar2,puVar8,iVar6);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004f204(iVar2);
          *puVar8 = 0;
          if (iVar5 < 1) goto LAB_0002279c;
        }
        else {
          iVar5 = iVar5 + iVar3;
          if (iVar5 <= iVar1) {
            iVar6 = 0x3fff - iVar5;
            goto LAB_00022748;
          }
          FUN_0004f204(iVar2);
          *(undefined1 *)(iVar5 + iVar7) = 0;
        }
        iVar1 = FUN_0004cf6c(DAT_00022824 + 0x227d8,DAT_00022820 + 0x25894);
        if (iVar1 != 0) {
          return;
        }
        goto LAB_0002279c;
      }
      piVar4 = (int *)FUN_00045598();
    } while (*piVar4 == 4);
    FUN_0004f204(iVar2);
  }
LAB_0002279c:
  FUN_00022450(auStack_1028);
  return;
}

// Function: FUN_00022828 @ 00022828

void FUN_00022828(char *param_1,int param_2)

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
    iVar1 = FUN_0004bbb4(auStack_1030,DAT_000229d4,*(undefined4 *)(DAT_000229d0 + 0x228a0),param_1);
    if (((DAT_000229d8 < iVar1 - 1U) ||
        ((iVar1 = FUN_0004b150(auStack_1030,auStack_10c8), iVar1 != 0 ||
         (iVar1 = FUN_0004bba0(auStack_1030,param_1), iVar1 != 0)))) &&
       (iVar1 = FUN_0004b150(param_1,auStack_10c8), iVar1 == 0)) {
      if ((param_2 != 0) && (iVar2 = FUN_0004576c(param_1,0), iVar1 = DAT_000229e4, -1 < iVar2)) {
        iVar6 = DAT_000229dc + 0x228e8;
        iVar5 = 0;
        iVar8 = DAT_000229e0;
LAB_000228e4:
        do {
          puVar7 = (undefined1 *)(iVar5 + iVar6);
          iVar3 = FUN_0004f388(iVar2,puVar7,iVar8);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_0004f204(iVar2);
              *puVar7 = 0;
              if (iVar5 < 1) goto LAB_00022944;
            }
            else {
              iVar5 = iVar5 + iVar3;
              if (iVar5 <= iVar1) {
                iVar8 = 0x3fff - iVar5;
                goto LAB_000228e4;
              }
              FUN_0004f204(iVar2);
              *(undefined1 *)(iVar5 + iVar6) = 0;
            }
            iVar1 = FUN_0004cf6c(DAT_000229e8 + 0x2293c,param_2);
            if (iVar1 != 0) {
              FUN_0004f4f0(param_1);
              return;
            }
            goto LAB_00022944;
          }
          piVar4 = (int *)FUN_00045598();
        } while (*piVar4 == 4);
        FUN_0004f204(iVar2);
      }
LAB_00022944:
      if ((*param_1 != '\0') &&
         (*(char *)(DAT_000229ec + 0x22960) != '\0' || *(char *)(DAT_000229ec + 0x23960) != '\0')) {
        FUN_00021a84(param_1);
      }
    }
  }
  return;
}

// Function: FUN_000229f0 @ 000229f0

void FUN_000229f0(void)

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
  
  uVar6 = DAT_00022c18;
  iVar4 = DAT_00022c14;
  iVar1 = DAT_00022c10;
  iVar13 = DAT_00022c0c;
  uVar3 = DAT_00022c08;
  if (*(int *)(DAT_00022bfc + 0x229fc) != 0) {
    return;
  }
  pcVar8 = (char *)(DAT_00022c00 + 0x22a13);
  pbVar14 = (byte *)(DAT_00022c04 + 0x22a1f);
  *(int *)(DAT_00022bfc + 0x229fc) = 1;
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
  iVar13 = DAT_00022c1c + 3;
  *(undefined1 *)((int)&DAT_00022c14 + DAT_00022c1c) = 0;
  uVar3 = DAT_00022c2c;
  iVar2 = DAT_00022c14;
  iVar4 = DAT_00022c10;
  iVar1 = DAT_00022c0c;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar5 = iVar5 + 1;
    }
  } while ((char *)((int)&DAT_00022c10 + iVar13) != pcVar8);
  if (iVar5 != 0x16) {
    return;
  }
  pcVar8 = (char *)(DAT_00022c20 + 0x22acb);
  pbVar14 = (byte *)(DAT_00022c24 + 0x22acf);
  uVar6 = DAT_00022c28;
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
  iVar1 = DAT_00022c30 + 2;
  *(undefined1 *)((int)&DAT_00022c00 + DAT_00022c30 + 3) = 0;
  iVar13 = 0;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar13 = iVar13 + 1;
    }
  } while (pcVar8 != (char *)((int)&DAT_00022c00 + iVar1));
  if (iVar13 != 4) {
    return;
  }
  piVar10 = (int *)(DAT_00022c34 + 0x22b70);
  iVar13 = DAT_00022c38 + 0x22b7c;
  piVar11 = (int *)(DAT_00022c34 + 0x22bc8);
  do {
    piVar10 = piVar10 + 1;
    *piVar10 = iVar13;
    iVar4 = FUN_0004c9a0(iVar13);
    iVar1 = DAT_00022c40;
    iVar13 = iVar13 + iVar4 + 1;
  } while (piVar11 != piVar10);
  iVar4 = DAT_00022c3c + 0x22ba8;
  *(int *)(DAT_00022c40 + 0x22bac) = iVar4;
  iVar13 = FUN_0004c9a0(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x22bb0) = iVar4;
  iVar13 = FUN_0004c9a0(iVar4);
  iVar4 = iVar4 + iVar13 + 1;
  *(int *)(iVar1 + 0x22bb4) = iVar4;
  iVar13 = FUN_0004c9a0(iVar4);
  *(undefined4 *)(DAT_00022c44 + 0x22bec) = 1;
  *(int *)(iVar1 + 0x22bb8) = iVar4 + iVar13 + 1;
  return;
}

// Function: FUN_00022c48 @ 00022c48

void FUN_00022c48(void)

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
  undefined4 local_e8;
  undefined2 local_e4;
  undefined1 auStack_d8 [63];
  char cStack_99;
  char local_98 [108];
  undefined1 local_2c;
  
  if (*(int *)(DAT_00022e50 + 0x22c54) == 0) {
    return;
  }
  local_e8 = DAT_00022e54;
  local_e4 = 99;
  iVar7 = FUN_00045094(&local_e8);
  uVar6 = DAT_00022e6c;
  iVar5 = DAT_00022e68;
  iVar4 = DAT_00022e64;
  iVar3 = DAT_00022e60;
  iVar2 = DAT_00022e5c;
  iVar1 = DAT_00022e58;
  if (iVar7 != 0) {
LAB_00022cac:
    iVar8 = FUN_000450dc(iVar7);
    if (iVar8 != 0) {
      if ((((*(byte *)(iVar8 + 0x13) - 0x30 < 10) && (iVar8 = FUN_0004be24(iVar8 + 0x13), 1 < iVar8)
           ) && (iVar9 = FUN_0004f2a4(), iVar9 != iVar8)) &&
         (iVar9 = FUN_0004f2b4(), iVar9 != iVar8)) {
        iVar9 = FUN_000218a4(iVar8,auStack_d8);
        if (iVar9 == 0) {
          pbVar14 = (byte *)(iVar1 + 0x22c93);
          pcVar10 = &cStack_99;
          uVar11 = DAT_00022e70;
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
              iVar9 = FUN_0004c884(auStack_d8,pcVar10);
              if (iVar9 == 0) {
                iVar9 = FUN_00022370(iVar8);
                if (iVar9 == 0) {
                  FUN_0004bbb4(local_98,0x40,*(undefined4 *)(iVar3 + 0x22cd4),iVar8);
                  iVar9 = FUN_00045094(local_98);
                  if (iVar9 == 0) {
                    FUN_000217e0(iVar8);
                  }
                  else {
                    while( true ) {
                      iVar8 = FUN_000450dc(iVar9);
                      if (iVar8 == 0) break;
                      if (*(byte *)(iVar8 + 0x13) - 0x30 < 10) {
                        FUN_0004be24(iVar8 + 0x13);
                        FUN_000217e0();
                      }
                    }
                    FUN_00045070(iVar9);
                  }
                }
                break;
              }
              iVar9 = FUN_0004c9a0(pcVar10);
              pcVar10 = pcVar10 + iVar9 + 1;
            } while (*pcVar10 != '\0');
          }
        }
      }
      goto LAB_00022cac;
    }
    FUN_00045070(iVar7);
  }
  return;
}

// Function: FUN_00022e74 @ 00022e74

void FUN_00022e74(undefined4 param_1,int param_2)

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
  iVar1 = FUN_0004b150(param_1,auStack_c8);
  if (iVar1 == 0) {
    iVar2 = FUN_0004576c(param_1,0);
    iVar1 = DAT_000230e0;
    if (-1 < iVar2) {
      iVar8 = DAT_000230d8 + 0x22ecc;
      iVar7 = 0;
      iVar10 = DAT_000230dc;
LAB_00022ec8:
      do {
        puVar9 = (undefined1 *)(iVar7 + iVar8);
        iVar3 = FUN_0004f388(iVar2,puVar9,iVar10);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            FUN_0004f204(iVar2);
            *puVar9 = 0;
            if (iVar7 < 0) goto LAB_00022f1c;
          }
          else {
            iVar7 = iVar7 + iVar3;
            if (iVar7 <= iVar1) {
              iVar10 = 0x3fff - iVar7;
              goto LAB_00022ec8;
            }
            FUN_0004f204(iVar2);
            *(undefined1 *)(iVar7 + iVar8) = 0;
          }
          iVar1 = FUN_0004cf6c(DAT_000230e8 + 0x22fe4,param_2);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_00022f1c;
        }
        piVar5 = (int *)FUN_00045598();
      } while (*piVar5 == 4);
      FUN_0004f204(iVar2);
    }
LAB_00022f1c:
    iVar1 = FUN_0004576c(param_1,DAT_000230e4);
    if (-1 < iVar1) {
      if ((int)(uint)(local_98 == 0) <= iStack_94) {
        uVar11 = FUN_0004576c(param_1,0);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) {
          FUN_0004f2e8(iVar2,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,2);
          if ((-1 < extraout_r1) && (iVar7 = FUN_0004f388(iVar2,&local_c9,1), iVar7 != 1)) {
            local_c9 = '\0';
          }
          FUN_0004f204(iVar2);
        }
        if (local_c9 != '\n') {
          iVar2 = DAT_000230f0 + 0x23058;
          do {
            iVar7 = FUN_0004f558(iVar1,iVar2,1);
            if (-1 < iVar7) {
              if (iVar7 != 0) goto LAB_00022f60;
              break;
            }
            piVar5 = (int *)FUN_00045598();
          } while (*piVar5 == 4);
LAB_00022fb0:
          FUN_0004f204(iVar1);
          return;
        }
      }
LAB_00022f60:
      uVar4 = FUN_0004c9a0(param_2);
      if (uVar4 != 0) {
        uVar6 = 0;
        do {
          iVar2 = FUN_0004f558(iVar1,param_2 + uVar6,uVar4 - uVar6);
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_00045598();
            if (*piVar5 != 4) goto LAB_00022fb0;
          }
          else {
            uVar6 = uVar6 + iVar2;
            if (iVar2 == 0) goto LAB_00022fb0;
          }
        } while (uVar6 < uVar4);
      }
      iVar2 = DAT_000230ec + 0x2301c;
      do {
        iVar7 = FUN_0004f558(iVar1,iVar2,1);
        if (-1 < iVar7) goto LAB_00022fb0;
        piVar5 = (int *)FUN_00045598();
      } while (*piVar5 == 4);
      FUN_0004f204(iVar1);
    }
  }
  return;
}

// Function: FUN_000230f4 @ 000230f4

void FUN_000230f4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_1170 [152];
  undefined1 auStack_10d8 [4292];
  
  iVar1 = FUN_0004b150(param_1,auStack_1170);
  if (iVar1 == 0) {
    iVar1 = FUN_0004b150(param_1,auStack_10d8);
    if (iVar1 == 0) {
      FUN_00022e74(param_1,param_2);
      return;
    }
  }
  else {
    FUN_00021704(param_1);
    uVar2 = FUN_0004bbb4(auStack_10d8,0x10c0,DAT_000231f4 + 0x23134,param_2);
    if ((uVar2 - 1 <= DAT_000231f8) &&
       (iVar1 = FUN_0004576c(param_1,DAT_00023200,DAT_000231fc), -1 < iVar1)) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0004f558(iVar1,auStack_10d8 + uVar5,uVar2 - uVar5);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_00045598();
          if (*piVar4 != 4) break;
        }
        else {
          uVar5 = uVar5 + iVar3;
          if (iVar3 == 0) break;
        }
      } while (uVar5 < uVar2);
      FUN_0004f204(iVar1);
      return;
    }
  }
  return;
}

// Function: FUN_00023204 @ 00023204

void FUN_00023204(undefined4 param_1)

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
  
  iVar1 = FUN_0004b150(param_1,auStack_c0);
  if ((iVar1 == 0) && (iVar2 = FUN_0004576c(param_1,0), iVar1 = DAT_00023504, -1 < iVar2)) {
    iVar11 = DAT_000234fc + 0x23250;
    iVar8 = 0;
    iVar10 = DAT_00023500;
LAB_0002324c:
    do {
      puVar16 = (undefined1 *)(iVar8 + iVar11);
      iVar3 = FUN_0004f388(iVar2,puVar16,iVar10);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004f204(iVar2);
          *puVar16 = 0;
          if (iVar8 < 0) {
            return;
          }
        }
        else {
          iVar8 = iVar8 + iVar3;
          if (iVar8 <= iVar1) {
            iVar10 = 0x3fff - iVar8;
            goto LAB_0002324c;
          }
          FUN_0004f204(iVar2);
          *(undefined1 *)(iVar8 + iVar11) = 0;
        }
        pcVar15 = (char *)(DAT_0002350c + 0x232c8);
        iVar1 = FUN_0004cf6c(pcVar15,DAT_00023508 + 0x26388);
        if (iVar1 != 0) {
          return;
        }
        if (*pcVar15 == '\0') goto LAB_000234e0;
        uVar14 = *(undefined4 *)(DAT_00023510 + 0x23320);
        pcVar13 = (char *)0x0;
        goto LAB_000232f4;
      }
      piVar4 = (int *)FUN_00045598();
    } while (*piVar4 == 4);
    FUN_0004f204(iVar2);
  }
  return;
LAB_000232f4:
  iVar1 = FUN_0004c78c(pcVar15,10);
  pcVar6 = pcVar15;
  pcVar12 = pcVar13;
  if (iVar1 != 0) {
    uVar7 = iVar1 - (int)pcVar15;
    if (uVar7 != 0) goto LAB_00023320;
    goto LAB_00023360;
  }
  uVar7 = FUN_0004c9a0(pcVar15);
  if (uVar7 != 0) {
LAB_00023320:
    do {
      if (*pcVar6 != '\t' && *pcVar6 != ' ') {
        if (((5 < uVar7) && (iVar2 = FUN_0004ca38(pcVar6,uVar14,6), iVar2 == 0)) &&
           (pcVar12 = pcVar15, uVar7 != 6)) {
          pbVar5 = (byte *)(pcVar6 + 5);
          goto LAB_000234b4;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar7 != 0);
    goto LAB_00023358;
  }
  goto LAB_00023370;
  while (pcVar12 = pcVar15, pcVar6 + (uVar7 - (int)pbVar5) + -1 != (char *)0x0) {
LAB_000234b4:
    pbVar5 = pbVar5 + 1;
    pcVar12 = pcVar13;
    if (*pbVar5 != 0x20 && (*pbVar5 & 0xfb) != 9) break;
  }
LAB_00023358:
  pcVar13 = pcVar12;
  if (iVar1 == 0) goto LAB_00023370;
LAB_00023360:
  pcVar15 = (char *)(iVar1 + 1);
  pcVar13 = pcVar12;
  if (*(char *)(iVar1 + 1) == '\0') goto LAB_00023370;
  goto LAB_000232f4;
LAB_00023370:
  iVar1 = DAT_00023518;
  if (pcVar13 != (char *)0x0) {
    iVar10 = DAT_00023514 + 0x2644c;
    iVar2 = FUN_0004c9a0(iVar10);
    iVar11 = (int)pcVar13 - (iVar1 + 0x2339c);
    iVar8 = FUN_0004c9a0(pcVar13);
    if ((uint)(iVar11 + 2 + iVar2 + iVar8) < 0x4000) {
      iVar3 = DAT_0002351c + 0x233d0;
      FUN_0004bf6c(iVar3,iVar1 + 0x2339c,iVar11);
      uVar7 = 0;
      *(undefined1 *)(iVar3 + iVar11) = 0;
      FUN_0004c760(iVar3,iVar10);
      iVar1 = FUN_0004c9a0(iVar3);
      *(undefined1 *)(iVar3 + iVar1) = 10;
      FUN_0004bf6c(iVar3 + iVar1 + 1,pcVar13,iVar8 + 1);
      iVar2 = FUN_0004576c(param_1,DAT_00023524,DAT_00023520);
      uVar9 = iVar8 + iVar1 + 1;
      if (iVar2 < 0) {
        return;
      }
      do {
        iVar1 = FUN_0004f558(iVar2,iVar3 + uVar7,uVar9 - uVar7);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00045598();
          if (*piVar4 != 4) break;
        }
        else {
          uVar7 = uVar7 + iVar1;
          if (iVar1 == 0) break;
        }
      } while (uVar7 < uVar9);
      FUN_0004f204(iVar2);
      return;
    }
  }
LAB_000234e0:
  FUN_00022e74(param_1,DAT_00023528 + 0x265b4);
  return;
}

// Function: FUN_0002352c @ 0002352c

void FUN_0002352c(void)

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
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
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
  undefined1 auStack_21f0 [16];
  uint local_21e0;
  undefined1 auStack_1130 [16];
  uint local_1120;
  
  iVar1 = DAT_00023dd8;
  FUN_0004bbb4(auStack_4350,DAT_00023de0,*(undefined4 *)(DAT_00023ddc + 0x23568),
               DAT_00023dd8 + 0x25590);
  uVar8 = *(undefined4 *)(iVar1 + 0x276d0);
  iVar1 = FUN_0004b150(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_00022e74(uVar8,auStack_4350);
  }
  puVar11 = (undefined4 *)(DAT_00023de4 + 0x27748);
  puVar13 = (undefined4 *)(DAT_00023de4 + 0x27730);
  do {
    puVar9 = puVar13 + 1;
    FUN_00023204(*puVar13);
    iVar1 = DAT_00023de8;
    puVar13 = puVar9;
  } while (puVar11 != puVar9);
  FUN_000226c4(*(undefined4 *)(DAT_00023de8 + 0x27770));
  FUN_000226c4(*(undefined4 *)(iVar1 + 0x27774));
  uVar8 = *(undefined4 *)(iVar1 + 0x27778);
  iVar1 = FUN_0004b150(uVar8,auStack_1130);
  if ((((iVar1 == 0) && ((local_1120 & 0xf000) == 0x8000)) && ((local_1120 & 0x49) != 0)) &&
     (iVar2 = FUN_0004576c(uVar8,0), iVar1 = DAT_00023e2c, -1 < iVar2)) {
    iVar12 = DAT_00023e34 + 0x238ac;
    iVar6 = 0;
    iVar7 = DAT_00023e30;
LAB_000238a8:
    do {
      puVar15 = (undefined1 *)(iVar6 + iVar12);
      iVar3 = FUN_0004f388(iVar2,puVar15,iVar7);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0004f204(iVar2);
          *puVar15 = 0;
          if (iVar6 < 1) goto LAB_00023610;
        }
        else {
          iVar6 = iVar6 + iVar3;
          if (iVar6 <= iVar1) {
            iVar7 = 0x3fff - iVar6;
            goto LAB_000238a8;
          }
          FUN_0004f204(iVar2);
          *(undefined1 *)(iVar6 + iVar12) = 0;
        }
        iVar1 = FUN_0004cf6c(DAT_00023e84 + 0x23c60,DAT_00023e80 + 0x26d1c);
        if (iVar1 == 0) goto LAB_00023610;
        goto LAB_00023624;
      }
      piVar5 = (int *)FUN_00045598();
    } while (*piVar5 == 4);
    FUN_0004f204(iVar2);
  }
LAB_00023610:
  FUN_00022450(*(undefined4 *)(DAT_00023dec + 0x277c4));
LAB_00023624:
  iVar1 = DAT_00023df0;
  FUN_00023204(*(undefined4 *)(DAT_00023df0 + 0x277dc));
  uVar8 = *(undefined4 *)(iVar1 + 0x277e0);
  iVar1 = FUN_0004b150(uVar8,auStack_1130);
  if (iVar1 == 0) {
    FUN_00023204(uVar8);
  }
  else {
    FUN_00022450();
  }
  iVar1 = DAT_00023df4;
  iVar2 = FUN_0004bbb4(auStack_1130,0x1080,*(undefined4 *)(DAT_00023df8 + 0x236a0),
                       DAT_00023df4 + 0x2366c,DAT_00023df4 + 0x2566c);
  if (iVar2 - 1U <= DAT_00023dfc) {
    FUN_000230f4(*(undefined4 *)(iVar1 + 0x2781c),auStack_1130);
    FUN_000230f4(*(undefined4 *)(iVar1 + 0x27820),auStack_1130);
  }
  iVar1 = DAT_00023e00;
  iVar6 = DAT_00023e00 + 0x236ac;
  iVar2 = FUN_0004bbb4(auStack_1130,0x10c0,*(undefined4 *)(DAT_00023e04 + 0x236e0),iVar6,iVar6,
                       DAT_00023e00 + 0x256ac);
  if (iVar2 - 1U <= DAT_00023e08) {
    uVar8 = *(undefined4 *)(iVar1 + 0x27864);
    iVar1 = FUN_0004b150(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00022e74(uVar8,auStack_1130);
    }
    uVar8 = *(undefined4 *)(DAT_00023e78 + 0x27d04);
    iVar1 = FUN_0004b150(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00022e74(uVar8,auStack_1130);
    }
  }
  iVar1 = DAT_00023e0c;
  FUN_000226c4(*(undefined4 *)(DAT_00023e0c + 0x278b0));
  FUN_000226c4(*(undefined4 *)(iVar1 + 0x278b4));
  FUN_000226c4(*(undefined4 *)(iVar1 + 0x278b8));
  FUN_00023204(*(undefined4 *)(iVar1 + 0x278bc));
  FUN_00023204(*(undefined4 *)(iVar1 + 0x278c0));
  local_6350 = DAT_00023e10;
  local_634c = DAT_00023e10 + -0x3510f300;
  local_6348 = DAT_00023e10 + -0x210f5c3;
  local_6344 = 0x6c;
  iVar1 = FUN_0004b150(&local_6350,auStack_1130);
  if (iVar1 == 0) {
    FUN_00023204(&local_6350);
  }
  else {
    FUN_00022450();
  }
  iVar1 = FUN_0004b150(&local_6350,auStack_63e8);
  if ((iVar1 == 0) && ((local_63d8 & 0x49) != 0x49)) {
    FUN_0004aca0(&local_6350,DAT_00023e14);
  }
  if (((*(int *)(DAT_00023e18 + 0x237a4) == 0) &&
      (FUN_000229f0(), iVar1 = DAT_00023e2c, *(int *)(DAT_00023e1c + 0x237b8) != 0)) &&
     ((*(int *)(DAT_00023e20 + 0x237cc) != 0 && (*(char *)(DAT_00023e20 + 0x237d0) != '\0')))) {
    iVar7 = DAT_00023e24 + 0x268b4;
    iVar12 = DAT_00023e28 + 0x2380c;
    iVar2 = 0;
    do {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 + 1;
      } while (iVar3 == 1);
      FUN_00021970(iVar3,auStack_5350);
      iVar3 = FUN_0004576c(auStack_5350,0);
      if (-1 < iVar3) {
        iVar10 = 0;
        iVar14 = DAT_00023e30;
LAB_00023840:
        do {
          puVar15 = (undefined1 *)(iVar10 + iVar12);
          iVar4 = FUN_0004f388(iVar3,puVar15,iVar14);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_0004f204(iVar3);
              *puVar15 = 0;
              if (iVar10 < 1) goto LAB_00023bb0;
            }
            else {
              iVar10 = iVar10 + iVar4;
              if (iVar10 <= iVar1) {
                iVar14 = 0x3fff - iVar10;
                goto LAB_00023840;
              }
              FUN_0004f204(iVar3);
              *(undefined1 *)(iVar10 + iVar12) = 0;
            }
            iVar3 = FUN_0004cf6c(DAT_00023e7c + 0x23c0c,iVar7);
            if (iVar3 == 0) goto LAB_00023bb0;
            goto LAB_00023bb8;
          }
          piVar5 = (int *)FUN_00045598();
        } while (*piVar5 == 4);
        FUN_0004f204(iVar3);
      }
LAB_00023bb0:
      FUN_00022450(auStack_5350);
LAB_00023bb8:
      iVar3 = DAT_00023e38;
    } while (iVar2 != 0xc);
    iVar2 = FUN_0004bbb4(auStack_1130,0x1100,*(undefined4 *)(DAT_00023e3c + 0x238f8),
                         DAT_00023e38 + 0x25938);
    iVar1 = DAT_00023e94;
    if (iVar2 - 1U <= DAT_00023e40) {
      iVar6 = iVar3 + 0x258f8;
      FUN_0004bbb4(auStack_5350,0x1000,DAT_00023e98 + 0x23d30,
                   *(undefined4 *)(DAT_00023e94 + 0x23d28),iVar6);
      FUN_000230f4(auStack_5350,auStack_1130);
      FUN_000230f4(*(undefined4 *)(iVar1 + 0x23d60),auStack_1130);
    }
    iVar1 = DAT_00023e44;
    iVar2 = FUN_0004bbb4(auStack_1130,0x1100,*(undefined4 *)(DAT_00023e48 + 0x23938),
                         DAT_00023e44 + 0x25974,iVar6);
    if (iVar2 - 1U <= DAT_00023e40) {
      iVar6 = iVar1 + 0x25934;
      FUN_0004bbb4(auStack_5350,0x1000,*(undefined4 *)(DAT_00023ea4 + 0x23dac),
                   *(undefined4 *)(DAT_00023ea0 + 0x23db8),iVar6);
      FUN_000230f4(auStack_5350,auStack_1130);
    }
    iVar1 = FUN_0004bbb4(auStack_1130,0x1100,*(undefined4 *)(DAT_00023e50 + 0x23974),
                         DAT_00023e4c + 0x259ac,iVar6);
    if (iVar1 - 1U <= DAT_00023e40) {
      FUN_000230f4(*(undefined4 *)(DAT_00023e9c + 0x23da0),auStack_1130);
    }
    iVar1 = DAT_00023e54;
    iVar2 = FUN_0004bbb4(auStack_1130,0x1100,*(undefined4 *)(DAT_00023e58 + 0x239b0),
                         DAT_00023e54 + 0x259e4);
    if (iVar2 - 1U <= DAT_00023e40) {
      FUN_0004bbb4(auStack_5350,0x1000,*(undefined4 *)(DAT_00023e90 + 0x23d10),
                   *(undefined4 *)(DAT_00023e8c + 0x23d1c),iVar1 + 0x259a4);
      FUN_000230f4(auStack_5350,auStack_1130);
    }
    iVar2 = FUN_0004bbb4(auStack_32b0,0x10c0,*(undefined4 *)(DAT_00023e60 + 0x23a20),
                         DAT_00023e5c + 0x239dc,DAT_00023e5c + 0x239dc,DAT_00023e5c + 0x259dc);
    iVar1 = DAT_00023e88;
    if (iVar2 - 1U <= DAT_00023e08) {
      FUN_000230f4(*(undefined4 *)(DAT_00023e88 + 0x23cfc),auStack_32b0);
      FUN_000230f4(*(undefined4 *)(iVar1 + 0x23d00),auStack_32b0);
    }
    iVar1 = DAT_00023e64;
    FUN_00023204(*(undefined4 *)(DAT_00023e64 + 0x23a6c));
    FUN_00023204(*(undefined4 *)(iVar1 + 0x23a70));
    uVar8 = *(undefined4 *)(iVar1 + 0x23a74);
    iVar1 = FUN_0004b150(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00023204(uVar8);
    }
    else {
      FUN_00022450();
    }
    uVar8 = *(undefined4 *)(DAT_00023e68 + 0x23ab8);
    iVar1 = FUN_0004b150(uVar8,auStack_21f0);
    if (iVar1 == 0) {
      FUN_00023204(uVar8);
    }
    else {
      FUN_00022450();
    }
    puVar13 = (undefined4 *)(DAT_00023e6c + 0x23a8c);
    iVar1 = FUN_0004b150(*puVar13,auStack_21f0);
    if (((iVar1 == 0) && ((local_21e0 & 0xf000) == 0x8000)) &&
       (FUN_00023204(*puVar13), (local_21e0 & 0x49) != 0x49)) {
      FUN_0004aca0(*puVar13,DAT_00023e14);
    }
    iVar1 = DAT_00023e74;
    iVar2 = FUN_0004bbb4(auStack_21f0,0x10c0,*(undefined4 *)(DAT_00023e74 + 0x23ad4),
                         DAT_00023e70 + 0x23ac4,DAT_00023e70 + 0x25ac4);
    if (iVar2 - 1U <= DAT_00023e08) {
      FUN_000230f4(*(undefined4 *)(iVar1 + 0x23ad0),auStack_21f0);
    }
  }
  return;
}

// Function: FUN_00023ea8 @ 00023ea8

void FUN_00023ea8(void)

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
  
  pbVar1 = (byte *)(DAT_00024274 + 0x23ebf);
  pcVar12 = &cStack_20e5;
  uVar6 = DAT_00024278;
  do {
    uVar8 = DAT_0002427c * (uVar6 + DAT_00024280 + (uVar6 + DAT_00024280 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_0002427c * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00024284;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00024288);
  pbVar1 = (byte *)(DAT_0002428c + 0x23f33);
  pcVar12 = &cStack_20f9;
  local_20c1 = 0;
  uVar6 = DAT_00024290;
  do {
    uVar8 = DAT_0002427c * (uVar6 + DAT_00024280 + (uVar6 + DAT_00024280 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_0002427c * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00024284;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00024294);
  local_20e7 = 0;
  iVar2 = FUN_0004c9a0(local_20e4);
  iVar3 = FUN_0004c9a0(local_20f8);
  pcVar12 = local_20f8 + iVar3 + 1;
  iVar3 = FUN_0004c9a0(pcVar12);
  iVar4 = FUN_0004b150(local_20e4,auStack_20c0);
  if ((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
    pcVar10 = local_20e4 + iVar2 + 1;
    iVar2 = FUN_0004b150(pcVar10,auStack_20c0);
    if ((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
      FUN_00045914(0,local_20f8,0,0x20,0);
      FUN_00045914(0,pcVar12,0,DAT_00024298,0);
      FUN_00045914(0,pcVar12 + iVar3 + 1,0,0x20,0);
      iVar2 = FUN_00021554(local_20f8);
      if (iVar2 != 0) {
        local_2108 = DAT_000242a0;
        local_2104 = DAT_000242a0 + -0x9ff40cc;
        local_2100 = DAT_000242a0 + -0xa4309c3;
        local_20fa = 0;
        local_20fc = (undefined2)DAT_000242a4;
        iVar2 = FUN_0004f3bc(&local_2108,auStack_2028,DAT_000242a8);
        if (0 < iVar2) {
          uVar7 = *(undefined4 *)(DAT_000242b0 + 0x24160);
          iVar4 = DAT_000242b4 + 0x2616c;
          auStack_2028[iVar2] = 0;
          iVar2 = FUN_0004bbb4(auStack_1028,0x1000,uVar7,local_20f8,iVar4);
          if ((((iVar2 - 1U <= DAT_000242b8) &&
               (iVar2 = FUN_00022048(auStack_2028,auStack_1028), iVar2 == 0)) &&
              (iVar5 = FUN_0004b150(auStack_1028,auStack_20c0), iVar2 = DAT_000242bc, iVar5 == 0))
             && ((((local_20b0 & 0xf000) == 0x8000 && ((local_20b0 & 0x49) != 0)) &&
                 ((int)(uint)(local_2090 == 0) <= local_208c)))) {
            puVar9 = (undefined4 *)(DAT_000242bc + 0x241f8);
            iVar5 = DAT_000242bc + 0x241fc;
            FUN_0004bbb4(iVar5,0x1000,DAT_000242c0 + 0x24204,auStack_1028,iVar4);
            iVar4 = DAT_000242c4;
            FUN_0004bbb4(iVar2 + 0x2623c,0x1080,*(undefined4 *)(DAT_000242c4 + 0x24230),iVar5,
                         iVar2 + 0x261fc);
            FUN_0004bbb4(iVar2 + 0x272bc,0x10c0,*(undefined4 *)(iVar4 + 0x24238),iVar2 + 0x2623c);
            *puVar9 = 1;
          }
        }
        if (*(char *)(DAT_000242ac + 0x2413c) != '\0') {
          FUN_00022e74(pcVar10,DAT_000242ac + 0x271fc);
        }
        FUN_0004f4e0();
      }
      FUN_00045914(0,local_20f8,0,0x21,0);
      FUN_00045914(0,pcVar12,0,DAT_0002429c,0);
      FUN_00045914(0,pcVar12 + iVar3 + 1,0,0x21,0);
    }
  }
  return;
}

// Function: FUN_000242c8 @ 000242c8

undefined4 FUN_000242c8(void)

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
  
  uVar5 = DAT_00024468;
  iVar4 = DAT_00024464;
  iVar3 = DAT_00024460;
  iVar2 = DAT_0002445c;
  uVar1 = DAT_00024458;
  iVar11 = 0;
  piVar12 = (int *)(DAT_00024454 + 0x242f0);
  do {
    do {
      FUN_0004f4b0(0x3c);
      if (*piVar12 != 0) {
        return 0;
      }
    } while ((((*(int *)(DAT_0002446c + 0x2430c) == 0) ||
              (*(char *)(DAT_0002446c + 0x24310) == '\0')) ||
             (iVar11 = iVar11 + 1,
             uVar1 < ((uint)(iVar11 * -0x33333333) >> 1 | iVar11 * -0x80000000))) ||
            ((*piVar12 != 0 || (*(int *)(DAT_00024470 + 0x24358) == 0))));
    pbVar13 = (byte *)(DAT_00024474 + 0x2436f);
    pcVar6 = (char *)(DAT_00024478 + 0x24373);
    uVar8 = DAT_0002447c;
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
    pcVar6 = (char *)(DAT_00024480 + 0x243d4);
    *(undefined1 *)(DAT_00024480 + 0x24512) = 0;
    if (*pcVar6 == '\0') {
LAB_00024428:
      if (*(char *)(DAT_0002448c + 0x24438) != '\0') {
        FUN_0002352c();
      }
    }
    else {
      do {
        FUN_0004f4f0(pcVar6);
        iVar7 = FUN_0004c9a0(pcVar6);
        pcVar6 = pcVar6 + iVar7 + 1;
      } while (*pcVar6 != '\0');
      if ((*(int *)(DAT_00024484 + 0x2440c) != 0) && (*(int *)(DAT_00024488 + 0x24420) != 0))
      goto LAB_00024428;
    }
    FUN_00023ea8();
  } while( true );
}

// Function: FUN_00024490 @ 00024490

void FUN_00024490(void)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int *extraout_r1;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  undefined8 uVar17;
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
  
  uVar7 = DAT_00024f40;
  uVar11 = DAT_00024f3c;
  iVar13 = DAT_00024ef4;
  iVar12 = DAT_00024ef0;
  iVar4 = DAT_00024eec;
  if (*(int *)(DAT_00024e6c + 0x244a0) == 0) {
    pbVar3 = (byte *)(DAT_00024f34 + 0x24d37);
    pcVar2 = (char *)(DAT_00024f38 + 0x24d3b);
    *(int *)(DAT_00024e6c + 0x244a0) = 1;
    do {
      uVar8 = iVar4 * (uVar11 + iVar12 + (uVar11 + iVar12 >> 0xd));
      uVar15 = iVar4 * (uVar11 + (uVar11 >> 0xd));
      pbVar3 = pbVar3 + 1;
      uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar11 = uVar11 + iVar13;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = (*pbVar3 << (8 - uVar8 & 0xff) | *pbVar3 >> uVar8) -
                ((char)uVar15 + (char)(uVar15 >> 0x11));
      iVar1 = DAT_00024f48;
      iVar14 = DAT_00024f44;
    } while (uVar11 != uVar7);
    pcVar2 = (char *)(DAT_00024f44 + 0x24db4);
    *(undefined1 *)(DAT_00024f44 + 0x24e59) = 0;
    iVar4 = DAT_00024f4c;
    *(char **)(iVar1 + 0x24dc4) = pcVar2;
    iVar12 = 1;
    do {
      pcVar9 = pcVar2 + 1;
      bVar16 = iVar12 == 9;
      if (iVar12 < 10) {
        bVar16 = *pcVar2 == '\0';
      }
      if (bVar16) {
        *(char **)(iVar4 + 0x24dd4 + iVar12 * 4) = pcVar9;
        iVar12 = iVar12 + 1;
      }
      pcVar2 = pcVar9;
    } while ((char *)(iVar14 + 0x24e59) != pcVar9);
  }
  iVar4 = *(int *)(DAT_00024e70 + 0x244c0);
  *(undefined4 *)(DAT_00024e74 + 0x244c8) = 1;
  if (iVar4 != 0) {
    local_2044[0] = s__pro_kworker_u4_9__00024f20[0];
    local_2044[1] = s__pro_kworker_u4_9__00024f20[1];
    local_2044[2] = s__pro_kworker_u4_9__00024f20[2];
    local_2044[3] = s__pro_kworker_u4_9__00024f20[3];
    local_2020._0_1_ = s__pro_kworker_u4_9__00024f20[4];
    local_2020._1_1_ = s__pro_kworker_u4_9__00024f20[5];
    local_2020._2_1_ = s__pro_kworker_u4_9__00024f20[6];
    local_2020._3_1_ = s__pro_kworker_u4_9__00024f20[7];
    uStack_201c._0_1_ = s__pro_kworker_u4_9__00024f20[8];
    uStack_201c._1_1_ = s__pro_kworker_u4_9__00024f20[9];
    uStack_201c._2_1_ = s__pro_kworker_u4_9__00024f20[10];
    uStack_201c._3_1_ = s__pro_kworker_u4_9__00024f20[0xb];
    iStack_2018._0_1_ = s__pro_kworker_u4_9__00024f20[0xc];
    iStack_2018._1_1_ = s__pro_kworker_u4_9__00024f20[0xd];
    iStack_2018._2_1_ = s__pro_kworker_u4_9__00024f20[0xe];
    iStack_2018._3_1_ = s__pro_kworker_u4_9__00024f20[0xf];
    local_2044[4] = 'c';
    local_2044[5] = '\0';
    local_2014 = (undefined2)ram0x00024f30;
    local_2012 = 0;
    iVar4 = FUN_00045094(local_2044);
    if (iVar4 != 0) {
      uVar17 = FUN_0004f2a4();
      iVar12 = (int)uVar17;
      piVar10 = (int *)((ulonglong)uVar17 >> 0x20);
      while( true ) {
        uVar17 = FUN_000450dc(iVar4,piVar10);
        iVar13 = (int)uVar17;
        if (iVar13 == 0) break;
        piVar10 = (int *)((ulonglong)uVar17 >> 0x20);
        if (*(byte *)(iVar13 + 0x13) - 0x30 < 10) {
          iVar14 = FUN_0004be24(iVar13 + 0x13);
          bVar16 = SBORROW4(iVar12,iVar14);
          iVar13 = iVar12 - iVar14;
          if (iVar12 != iVar14) {
            bVar16 = SBORROW4(iVar14,1);
            iVar13 = iVar14 + -1;
          }
          piVar10 = aiStack_1020;
          if (((iVar12 != iVar14 && iVar14 != 1) && iVar13 < 0 == bVar16) &&
             (iVar13 = FUN_000218a4(), piVar10 = &local_2020, iVar13 == 0)) {
            iVar13 = FUN_0004c884(aiStack_1020);
            piVar10 = (int *)0x12;
            if (iVar13 == 0) {
              FUN_0004abe8(iVar14);
              FUN_0004abe8(iVar14,9);
              piVar10 = extraout_r1;
            }
          }
        }
      }
      FUN_00045070(iVar4);
    }
  }
  piVar10 = (int *)(DAT_00024e78 + 0x244e0);
  if (-1 < *piVar10) {
    FUN_0004f558(*piVar10,DAT_00024e7c + 0x244f8,1);
    FUN_0004f204(*piVar10);
    *piVar10 = -1;
  }
  iVar4 = DAT_00024e84;
  if (*(int *)(DAT_00024e80 + 0x24514) == 0) {
    return;
  }
  if (*(int *)(DAT_00024e84 + 0x286ac) != 0) {
    local_205c = DAT_00024e84 + 0x275ec;
    FUN_00022828(*(undefined4 *)(DAT_00024e84 + 0x286c8));
    FUN_00022828(*(undefined4 *)(iVar4 + 0x286cc),local_205c);
    FUN_00022828(*(undefined4 *)(iVar4 + 0x286d0),local_205c);
    FUN_00022828(*(undefined4 *)(iVar4 + 0x286ec),local_205c);
    FUN_00022828(*(undefined4 *)(iVar4 + 0x286f0),local_205c);
    FUN_00022828(*(undefined4 *)(iVar4 + 0x286f4),local_205c);
    iVar4 = DAT_00024e88;
    uVar11 = 0xfffffff9;
    iVar12 = DAT_00024e88 + 0x28734;
    do {
      uVar7 = uVar11;
      if (2 < uVar11) {
        uVar7 = uVar11 - 9;
      }
      if ((((2 < uVar7) && (pcVar2 = *(char **)(iVar12 + uVar11 * 4), pcVar2 != (char *)0x0)) &&
          (*pcVar2 != '\0')) &&
         (*(char *)(iVar4 + 0x24598) != '\0' || *(char *)(iVar4 + 0x25598) != '\0')) {
        FUN_00021a84();
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0xe);
  }
  local_2020 = DAT_00024e90;
  iStack_2018 = DAT_00024e90 + -0x210f5c3;
  uStack_201c = DAT_00024e94;
  local_2014 = 0x6c;
  if (*(char *)(DAT_00024e8c + 0x245f8) != '\0' || *(char *)(DAT_00024e8c + 0x255f8) != '\0') {
    FUN_00021a84(&local_2020);
  }
  FUN_000229f0();
  iVar4 = DAT_00024e9c;
  if (*(int *)(DAT_00024e98 + 0x24640) == 0) {
    bVar5 = *(byte *)(DAT_00024ee0 + 0x259ec);
    bVar6 = bVar5 | *(byte *)(DAT_00024ee0 + 0x249ec);
  }
  else {
    iVar13 = DAT_00024e9c + 0x2771c;
    FUN_00021970(0,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(2,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(3,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(4,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(5,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(6,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(7,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(8,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(9,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(10,aiStack_1020);
    FUN_00022828(aiStack_1020,iVar13);
    FUN_00021970(0xb,aiStack_1020);
    iVar12 = DAT_00024ea0;
    FUN_00022828(aiStack_1020,iVar13);
    iVar13 = DAT_00024ea8;
    iVar14 = iVar4 + 0x2665c;
    FUN_0004bbb4(aiStack_1020,0x1000,DAT_00024ea4 + 0x2478c,*(undefined4 *)(iVar12 + 0x24780),iVar14
                );
    FUN_00022828(aiStack_1020,0);
    FUN_0004bbb4(aiStack_1020,0x1000,*(undefined4 *)(iVar13 + 0x247c0),
                 *(undefined4 *)(iVar12 + 0x247ac),iVar14);
    FUN_00022828(aiStack_1020,0);
    FUN_0004bbb4(aiStack_1020,0x1000,*(undefined4 *)(iVar13 + 0x247c4),
                 *(undefined4 *)(iVar12 + 0x247b0),iVar14);
    FUN_00022828(aiStack_1020,0);
    if (((*(char **)(iVar12 + 0x247b4) != (char *)0x0) && (**(char **)(iVar12 + 0x247b4) != '\0'))
       && (*(char *)(iVar4 + 0x2465c) != '\0' || *(char *)(iVar4 + 0x2565c) != '\0')) {
      FUN_00021a84();
    }
    if (((*(char **)(DAT_00024eac + 0x24868) != (char *)0x0) &&
        (**(char **)(DAT_00024eac + 0x24868) != '\0')) &&
       (*(char *)(DAT_00024eb0 + 0x24850) != '\0' || *(char *)(DAT_00024eb0 + 0x25850) != '\0')) {
      FUN_00021a84();
    }
    if (((*(char **)(DAT_00024eb4 + 0x248ac) != (char *)0x0) &&
        (**(char **)(DAT_00024eb4 + 0x248ac) != '\0')) &&
       (*(char *)(DAT_00024eb8 + 0x24890) != '\0' || *(char *)(DAT_00024eb8 + 0x25890) != '\0')) {
      FUN_00021a84();
    }
    if (((*(char **)(DAT_00024ebc + 0x248f0) != (char *)0x0) &&
        (**(char **)(DAT_00024ebc + 0x248f0) != '\0')) &&
       (*(char *)(DAT_00024ec0 + 0x248d0) != '\0' || *(char *)(DAT_00024ec0 + 0x258d0) != '\0')) {
      FUN_00021a84();
    }
    if (((*(char **)(DAT_00024ec4 + 0x24934) != (char *)0x0) &&
        (**(char **)(DAT_00024ec4 + 0x24934) != '\0')) &&
       (*(char *)(DAT_00024ec8 + 0x24910) != '\0' || *(char *)(DAT_00024ec8 + 0x25910) != '\0')) {
      FUN_00021a84();
    }
    if (((*(char **)(DAT_00024ecc + 0x24978) != (char *)0x0) &&
        (**(char **)(DAT_00024ecc + 0x24978) != '\0')) &&
       (*(char *)(DAT_00024ed0 + 0x24950) != '\0' || *(char *)(DAT_00024ed0 + 0x25950) != '\0')) {
      FUN_00021a84();
    }
    iVar12 = DAT_00024ed8;
    iVar4 = DAT_00024ed4;
    iVar13 = DAT_00024ed4 + 0x27a34;
    FUN_00022828(*(undefined4 *)(DAT_00024ed8 + 0x249c8),iVar13);
    FUN_00022828(*(undefined4 *)(iVar12 + 0x249cc),iVar13);
    if (*(char **)(DAT_00024edc + 0x249a0) == (char *)0x0) {
      bVar5 = *(byte *)(iVar4 + 0x25974);
      bVar6 = bVar5 | *(byte *)(iVar4 + 0x24974);
    }
    else {
      bVar5 = *(byte *)(iVar4 + 0x25974);
      bVar6 = bVar5 | *(byte *)(iVar4 + 0x24974);
      if (**(char **)(DAT_00024edc + 0x249a0) != '\0') {
        if (bVar6 == 0) goto LAB_00024c48;
        FUN_00021a84();
        bVar5 = *(byte *)(iVar4 + 0x25974);
        bVar6 = bVar5 | *(byte *)(iVar4 + 0x24974);
      }
    }
  }
  if (bVar6 != 0) {
    pbVar3 = (byte *)(DAT_00024ee4 + 0x24a0b);
    pcVar2 = &cStack_2045;
    uVar11 = DAT_00024ee8;
    do {
      uVar7 = DAT_00024eec * (uVar11 + DAT_00024ef0 + (uVar11 + DAT_00024ef0 >> 0xd));
      pbVar3 = pbVar3 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar15 = DAT_00024eec * (uVar11 + (uVar11 >> 0xd));
      uVar11 = uVar11 + DAT_00024ef4;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = (*pbVar3 << (8 - uVar7 & 0xff) | *pbVar3 >> uVar7) -
                ((char)uVar15 + (char)(uVar15 >> 0x11));
    } while (uVar11 != DAT_00024ef8);
    pbVar3 = (byte *)(DAT_00024efc + 0x24a77);
    pcVar2 = (char *)((int)&local_205c + 3);
    local_2021 = 0;
    uVar11 = DAT_00024f00;
    do {
      uVar7 = DAT_00024eec * (uVar11 + DAT_00024ef0 + (uVar11 + DAT_00024ef0 >> 0xd));
      pbVar3 = pbVar3 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar15 = DAT_00024eec * (uVar11 + (uVar11 >> 0xd));
      uVar11 = uVar11 + DAT_00024ef4;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = (*pbVar3 << (8 - uVar7 & 0xff) | *pbVar3 >> uVar7) -
                ((char)uVar15 + (char)(uVar15 >> 0x11));
    } while (uVar11 != DAT_00024f04);
    local_2047 = 0;
    iVar4 = FUN_0004c9a0(local_2044);
    iVar12 = FUN_0004c9a0(local_2058);
    pcVar2 = local_2058 + iVar12 + 1;
    iVar12 = FUN_0004c9a0(pcVar2);
    FUN_00045914(0,local_2058,0,0x20,0);
    FUN_00045914(0,pcVar2,0,DAT_00024f08,0);
    FUN_00045914(0,pcVar2 + iVar12 + 1,0,0x20,0);
    if (*(char *)(DAT_00024f0c + 0x26b74) != '\0') {
      iVar13 = FUN_0004bbb4(aiStack_1020,0x1000,*(undefined4 *)(DAT_00024f50 + 0x24e24),local_2058,
                            DAT_00024f0c + 0x26b74);
      if (iVar13 - 1U <= DAT_00024f54) {
        FUN_0004f4f0(aiStack_1020);
      }
    }
    if ((local_2044[iVar4 + 1] != '\0') &&
       (*(char *)(DAT_00024f10 + 0x24b98) != '\0' || *(char *)(DAT_00024f10 + 0x25b98) != '\0')) {
      FUN_00021a84(local_2044 + iVar4 + 1);
    }
    FUN_0004f4e0();
    FUN_00045914(0,local_2058,0,0x21,0);
    iVar4 = DAT_00024f18;
    FUN_00045914(0,pcVar2,0,DAT_00024f14,0);
    FUN_00045914(0,pcVar2 + iVar12 + 1,0,0x21,0);
    if (*(char *)(iVar4 + 0x24bf8) != '\0') {
      FUN_0004f4f0(iVar4 + 0x24bf8);
    }
    bVar5 = *(byte *)(iVar4 + 0x25bf8);
  }
  if (bVar5 != 0) {
    iVar12 = DAT_00024f1c + 0x25c34;
    iVar4 = FUN_0004c884(iVar12,DAT_00024f1c + 0x24c34);
    if (iVar4 != 0) {
      FUN_0004f4f0(iVar12);
    }
  }
LAB_00024c48:
  FUN_0004f4e0();
  return;
}

// Function: FUN_00024f58 @ 00024f58

void FUN_00024f58(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *extraout_r2;
  char cVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  int extraout_r3;
  undefined4 *puVar17;
  uint uVar18;
  int iVar19;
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
  undefined1 local_230d [60];
  undefined1 uStack_22d1;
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
  
  if (*(int *)(DAT_00025f4c + 0x24f68) != 0) {
    return;
  }
  piVar9 = (int *)(DAT_00025f50 + 0x24f90);
  *(int *)(DAT_00025f4c + 0x24f68) = 1;
  iVar10 = DAT_00025fc0;
  iVar2 = DAT_00025fbc;
  if (*piVar9 == 0) {
    *piVar9 = 1;
    uVar15 = DAT_00025fc8;
    iVar24 = DAT_00025f74;
    iVar3 = DAT_00025f70;
    iVar19 = DAT_00025f6c;
    pbVar27 = (byte *)(iVar2 + 0x2537f);
    pcVar28 = (char *)(iVar10 + 0x25383);
    uVar6 = DAT_00025fc4;
    do {
      uVar11 = iVar19 * (uVar6 + iVar3 + (uVar6 + iVar3 >> 0xd));
      pbVar27 = pbVar27 + 1;
      uVar25 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar11 = iVar19 * (uVar6 + (uVar6 >> 0xd));
      uVar6 = uVar6 + iVar24;
      pcVar28 = pcVar28 + 1;
      *pcVar28 = (*pbVar27 << (8 - uVar25 & 0xff) | *pbVar27 >> uVar25) -
                 ((char)uVar11 + (char)(uVar11 >> 0x11));
      iVar10 = DAT_00025fd4;
      iVar2 = DAT_00025fcc;
    } while (uVar6 != uVar15);
    pcVar28 = (char *)(DAT_00025fcc + 0x253fc);
    puVar23 = (undefined4 *)(DAT_00025fd0 + 0x25400);
    *(undefined1 *)(DAT_00025fcc + 0x254a1) = 0;
    *puVar23 = pcVar28;
    iVar19 = 1;
    do {
      pcVar14 = pcVar28 + 1;
      bVar30 = iVar19 == 9;
      if (iVar19 < 10) {
        bVar30 = *pcVar28 == '\0';
      }
      if (bVar30) {
        *(char **)(iVar10 + 0x2541c + iVar19 * 4) = pcVar14;
        iVar19 = iVar19 + 1;
      }
      pcVar28 = pcVar14;
    } while ((char *)(iVar2 + 0x254a1) != pcVar14);
  }
  if (*(int *)(DAT_00025f54 + 0x24fac) == 0) {
    *(int *)(DAT_00025f54 + 0x24fac) = 1;
    iVar2 = DAT_00025f58;
    iVar10 = DAT_00025f5c + 0x24fd0;
    *(int *)(DAT_00025f58 + 0x24fcc) = iVar10;
    *(int *)(iVar2 + 0x24fd0) = iVar10;
    *(int *)(iVar2 + 0x24fd4) = iVar10;
    *(int *)(iVar2 + 0x24fd8) = iVar10;
    *(int *)(iVar2 + 0x24fdc) = iVar10;
    *(int *)(iVar2 + 0x24fe0) = iVar10;
    *(int *)(iVar2 + 0x24fe4) = iVar10;
    *(int *)(iVar2 + 0x24fe8) = iVar10;
    *(int *)(iVar2 + 0x24fec) = iVar10;
    *(int *)(iVar2 + 0x24ff0) = iVar10;
    *(int *)(iVar2 + 0x24ff4) = iVar10;
    *(int *)(iVar2 + 0x24ff8) = iVar10;
    *(int *)(iVar2 + 0x24ffc) = iVar10;
    *(int *)(iVar2 + 0x25000) = iVar10;
    *(int *)(iVar2 + 0x25004) = iVar10;
    uVar15 = DAT_00025f78;
    iVar19 = DAT_00025f74;
    iVar10 = DAT_00025f70;
    iVar2 = DAT_00025f6c;
    pcVar14 = (char *)(DAT_00025f60 + 0x25017);
    pbVar27 = (byte *)(DAT_00025f64 + 0x2501b);
    uVar6 = DAT_00025f68;
    pcVar28 = pcVar14;
    do {
      uVar11 = iVar2 * (uVar6 + iVar10 + (uVar6 + iVar10 >> 0xd));
      pbVar27 = pbVar27 + 1;
      uVar11 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar25 = iVar2 * (uVar6 + (uVar6 >> 0xd));
      uVar6 = uVar6 + iVar19;
      pcVar28 = pcVar28 + 1;
      *pcVar28 = (*pbVar27 << (8 - uVar11 & 0xff) | *pbVar27 >> uVar11) -
                 ((char)uVar25 + (char)(uVar25 >> 0x11));
      iVar3 = DAT_00025f7c;
    } while (uVar6 != uVar15);
    *(undefined1 *)(DAT_00025f7c + 0x2516d) = 0;
    iVar10 = DAT_00025f84;
    iVar2 = 0;
    do {
      pcVar14 = pcVar14 + 1;
      if (*pcVar14 == '\0') {
        iVar2 = iVar2 + 1;
      }
    } while ((char *)(iVar3 + 0x2516c) != pcVar14);
    if (iVar2 == 0xf) {
      iVar19 = DAT_00025f80 + 0x250c0;
      *(int *)(DAT_00025f84 + 0x250c4) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250c8) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250cc) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250d0) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250d4) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250d8) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250dc) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250e0) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250e4) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250e8) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250ec) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250f0) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250f4) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      iVar19 = iVar19 + iVar2 + 1;
      *(int *)(iVar10 + 0x250f8) = iVar19;
      iVar2 = FUN_0004c9a0(iVar19);
      *(undefined4 *)(DAT_00025f88 + 0x251e0) = 1;
      *(int *)(iVar10 + 0x250fc) = iVar19 + iVar2 + 1;
    }
  }
  iVar2 = DAT_00025f90 + 0x25204;
  iVar10 = DAT_00025f94 + 0x25208;
  piVar9 = (int *)(DAT_00025f8c + 0x25204);
  do {
    while (iVar2 = FUN_0004576c(iVar2,1), -1 < iVar2) {
      FUN_0004f558(iVar2,iVar10,2);
      FUN_0004f204(iVar2);
      iVar2 = *piVar9;
      piVar9 = piVar9 + 1;
      if (iVar2 == 0) goto LAB_00025238;
    }
    iVar2 = *piVar9;
    piVar9 = piVar9 + 1;
  } while (iVar2 != 0);
LAB_00025238:
  uVar12 = DAT_00025fa8;
  uVar7 = DAT_00025fa4;
  piVar9 = (int *)(DAT_00025f98 + 0x25258);
  iVar2 = DAT_00025f9c + 0x2525c;
  iVar10 = DAT_00025fa0 + 0x25264;
  do {
    iVar19 = FUN_0004b128(iVar2,&local_1040);
    if (((iVar19 == 0) && ((local_1030 & 0xf000) != 0x4000)) &&
       (((local_1030 & 0xf000) != 0x8000 ||
        (local_100c != (local_1010 == 0) ||
         local_100c - (local_1010 == 0) < (uint)(0x1f < local_1010 - 1U))))) {
      FUN_0004f4f0(iVar2);
      iVar19 = FUN_0004576c(iVar2,uVar12,uVar7);
      if (-1 < iVar19) {
        FUN_0004f558(iVar19,iVar10,0x11);
        FUN_0004f204(iVar19);
        FUN_0004aca0(iVar2,uVar7);
      }
    }
    piVar9 = piVar9 + 1;
    iVar2 = *piVar9;
  } while (iVar2 != 0);
  piVar9 = (int *)(DAT_00025fac + 0x25300);
  if ((*piVar9 < 0) && (piVar22 = (int *)(DAT_00025fb0 + 0x25314), *piVar22 == 0)) {
    iVar2 = FUN_000213c4();
    if (iVar2 < 2) {
      iVar2 = FUN_0004576c(*(undefined4 *)(DAT_00025fd8 + 0x2552c),DAT_00025fdc);
      *piVar9 = iVar2;
      if (-1 < iVar2) {
        local_1040 = (undefined4 *)0x1e;
        FUN_000479a4(iVar2,DAT_00025fe0,&local_1040);
        FUN_000479a4(*piVar9,DAT_00025fe4,0);
      }
    }
    else {
      *piVar22 = 1;
    }
  }
  iVar2 = FUN_0004daa8(&local_1040,0,DAT_00025fb4 + 0x2532c);
  if (iVar2 == 0) {
    FUN_0004e058(local_1040);
  }
  iVar10 = DAT_00025ff0;
  iVar2 = DAT_00025fec;
  if (*(int *)(DAT_00025fb8 + 0x25348) == 0) {
    return;
  }
  if ((param_1 == (byte *)0x0) || (uVar15 = (uint)*param_1, uVar15 == 0)) {
LAB_0002555c:
    local_2310 = (undefined2)DAT_00025fe8;
    local_230e = 0x6e;
    puVar26 = local_230d;
  }
  else {
    iVar3 = 1;
    iVar19 = 0;
    do {
      if (uVar15 < 0x5b) {
        if (((0x40 < uVar15) || (uVar15 == 0x2d)) || (uVar15 - 0x30 < 10)) {
LAB_00025484:
          *(char *)((int)&local_2310 + iVar19) = (char)uVar15;
          iVar19 = iVar3;
        }
        bVar1 = param_1[1];
      }
      else {
        if ((uVar15 == 0x5f) || (uVar15 - 0x61 < 0x1a)) goto LAB_00025484;
        bVar1 = param_1[1];
      }
      uVar15 = (uint)bVar1;
      if (uVar15 == 0) {
        if (iVar19 == 0) goto LAB_0002555c;
        puVar26 = (undefined1 *)((int)&local_2310 + iVar19);
        goto LAB_0002557c;
      }
      param_1 = param_1 + 1;
      iVar3 = iVar19 + 1;
    } while (iVar19 != 0x3f);
    puVar26 = &uStack_22d1;
  }
LAB_0002557c:
  local_2398 = &local_2310;
  *puVar26 = 0;
  FUN_0004bbb4(iVar2 + 0x27590,0x40,iVar10 + 0x2559c,local_2398);
  uVar15 = DAT_00025ffc;
  iVar3 = DAT_00025f74;
  iVar19 = DAT_00025f70;
  iVar10 = DAT_00025f6c;
  pcVar28 = (char *)(iVar2 + 0x29763);
  pbVar27 = (byte *)(DAT_00025ff4 + 0x255bb);
  uVar6 = DAT_00025ff8;
  do {
    uVar11 = iVar10 * (uVar6 + iVar19 + (uVar6 + iVar19 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar25 = uVar11 + (uVar11 >> 0x11) & 7;
    uVar11 = iVar10 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + iVar3;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar25 & 0xff) | *pbVar27 >> uVar25) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != uVar15);
  piVar22 = (int *)(DAT_00026000 + 0x297ac);
  piVar9 = (int *)(DAT_00026000 + 0x29800);
  iVar2 = DAT_00026000 + 0x29804;
  *(undefined1 *)(DAT_00026000 + 0x29964) = 0;
  do {
    piVar22 = piVar22 + 1;
    *piVar22 = iVar2;
    iVar10 = FUN_0004c9a0(iVar2);
    iVar2 = iVar2 + iVar10 + 1;
  } while (piVar9 != piVar22);
  local_2040[0] = '\0';
  local_235a = 0;
  local_2368 = DAT_000260b0;
  local_2364 = DAT_000260b0 + -0x27fd033;
  local_2360 = (int)DAT_000260b0 + -0xa4309c3;
  pbVar27 = (byte *)(DAT_00026004 + 0x2569f);
  pcVar28 = &cStack_2171;
  local_235c = (undefined2)DAT_00026010;
  uVar15 = DAT_00026008;
  do {
    uVar6 = DAT_00025f6c * (uVar15 + DAT_00025f70 + (uVar15 + DAT_00025f70 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar11 = uVar6 + (uVar6 >> 0x11) & 7;
    uVar6 = DAT_00025f6c * (uVar15 + (uVar15 >> 0xd));
    uVar15 = uVar15 + DAT_00025f74;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar11 & 0xff) | *pbVar27 >> uVar11) -
               ((char)uVar6 + (char)(uVar6 >> 0x11));
  } while (uVar15 != DAT_0002600c);
  local_20f3 = 0;
  local_22d0 = &local_2170;
  iVar2 = FUN_0004c9a0(&local_2170);
  iVar10 = (int)&local_2170 + iVar2 + 1;
  local_22cc = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22c8 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22c4 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22c0 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22bc = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22b8 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22b4 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22b0 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22ac = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22a8 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22a4 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_22a0 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_229c = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  iVar10 = iVar10 + iVar2 + 1;
  local_2298 = iVar10;
  iVar2 = FUN_0004c9a0(iVar10);
  local_2294 = iVar10 + iVar2 + 1;
  iVar10 = FUN_0004f3bc(&local_2368,&local_1040,DAT_000260c4);
  iVar2 = DAT_00026098;
  if (0 < iVar10) {
    ppuVar8 = &local_22d0;
    iVar19 = DAT_00026014 + 0x25884;
    *(char *)((int)&local_1040 + iVar10) = '\0';
    pcVar28 = (char *)(DAT_00026018 + 0x25894);
    ppuVar20 = ppuVar8;
LAB_000258c0:
    ppuVar21 = ppuVar20 + 1;
    puVar23 = *ppuVar20;
    iVar2 = FUN_0004b150(puVar23,&local_20d8);
    if (((iVar2 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
       (iVar2 = FUN_00021554(puVar23), iVar2 != 0)) {
      local_2378 = DAT_000260b0;
      local_2374 = DAT_000260b0 + -0x15033;
      local_2370 = (int)DAT_000260b0 + 0x401fe46;
      local_2358[0] = '\0';
      local_236c = 0;
      iVar2 = FUN_0004576c(&local_2378,0);
      if (-1 < iVar2) {
        iVar24 = DAT_0002601c + 0x25948;
        iVar10 = 0;
        iVar3 = DAT_000260c4;
LAB_00025944:
        do {
          puVar26 = (undefined1 *)(iVar10 + iVar24);
          iVar4 = FUN_0004f388(iVar2,puVar26,iVar3);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_0004f204(iVar2);
              *puVar26 = 0;
              if (iVar10 < 1) goto LAB_00026230;
            }
            else {
              iVar10 = iVar10 + iVar4;
              if (iVar10 <= DAT_000260c8) {
                iVar3 = 0xfff - iVar10;
                goto LAB_00025944;
              }
              FUN_0004f204(iVar2);
              *(undefined1 *)(iVar10 + iVar24) = 0;
            }
            if (*pcVar28 == '\0') goto LAB_00026230;
            iVar2 = DAT_00026078 + 0x25f00;
            iVar10 = DAT_0002607c + 0x25f10;
            local_2390 = 0;
            iVar3 = DAT_00026080 + 0x25f24;
            pcVar14 = pcVar28;
            goto LAB_00026178;
          }
          piVar9 = (int *)FUN_00045598();
        } while (*piVar9 == 4);
        FUN_0004f204(iVar2);
      }
      goto LAB_00026230;
    }
    goto LAB_000258b4;
  }
joined_r0x000262e8:
  DAT_00026098 = iVar2;
  if (local_2040[0] != '\0') {
    iVar19 = DAT_0002609c + 0x26304;
    FUN_0004bbb4(iVar2 + 0x26300,0x1000,iVar19,local_2040);
    iVar10 = DAT_000260a0;
    FUN_0004bbb4(iVar2 + 0x27300,0x1000,iVar19,local_2040);
    FUN_0004bbb4(iVar2 + 0x28340,0x1080,*(undefined4 *)(iVar10 + 0x26350),iVar2 + 0x26300,
                 iVar2 + 0x28300);
    FUN_0004bbb4(iVar2 + 0x293c0,0x10c0,*(undefined4 *)(iVar10 + 0x26358),iVar2 + 0x28340);
    *(undefined4 *)(iVar2 + 0x262fc) = 1;
    if ((*(int *)(DAT_000260a4 + 0x26388) != 0) && (*(char *)(iVar2 + 0x26300) != '\0')) {
      FUN_0002352c();
    }
    iVar2 = FUN_0004b150(DAT_000260a8 + 0x263b0,&local_1040);
    if (((iVar2 != 0) || ((local_1030 & 0xf000) != 0x8000)) ||
       (((local_1030 & 0x49) == 0 || ((int)local_100c < (int)(uint)(local_1010 == 0))))) {
      puVar23 = (undefined4 *)(DAT_000260ac + 0x263d8);
      *(undefined1 *)(DAT_000260ac + 0x263dc) = 0;
      *puVar23 = 0;
    }
  }
  goto LAB_00025b5c;
LAB_00026178:
  do {
    puVar26 = (undefined1 *)FUN_0004c78c(pcVar14,10);
    if (puVar26 == (undefined1 *)0x0) {
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_0004bbdc(pcVar14,iVar2,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 != 4) || (local_2338[0] == '\0')) break;
      uVar15 = FUN_0004c9a0(local_2230);
      uVar6 = FUN_0004c9a0(puVar23);
      if (uVar6 < uVar15) break;
      iVar24 = FUN_0004ca38(puVar23,local_2230,uVar15);
      bVar30 = local_2390 == uVar15;
      if (local_2390 <= uVar15) {
        bVar30 = iVar24 == 0;
      }
      if (!bVar30) break;
LAB_00026208:
      FUN_0004bbb4(local_2358,0x20,iVar10,local_2338);
      local_2390 = uVar15;
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2290 = (undefined4 *)((uint)local_2290._1_3_ << 8);
      local_2230[0] = '\0';
      local_2338[0] = '\0';
      local_21d0[0] = '\0';
      iVar24 = FUN_0004bbdc(pcVar14,iVar3,&local_2290,local_2230,local_2338,local_21d0);
      if ((iVar24 == 4) && (local_2338[0] != '\0')) {
        uVar15 = FUN_0004c9a0(local_2230);
        uVar6 = FUN_0004c9a0(puVar23);
        if (uVar15 <= uVar6) {
          iVar24 = FUN_0004ca38(puVar23,local_2230,uVar15);
          bVar30 = local_2390 == uVar15;
          if (local_2390 <= uVar15) {
            bVar30 = iVar24 == 0;
          }
          if (bVar30) goto LAB_00026208;
        }
      }
    }
    pcVar14 = puVar26 + 1;
  } while (puVar26[1] != '\0');
LAB_00026230:
  local_23a0 = local_2358;
  iVar2 = FUN_0004c884(local_23a0,iVar19);
  if (((((iVar2 != 0) && (iVar2 = FUN_0004c884(local_23a0,DAT_00026084 + 0x26254), iVar2 != 0)) &&
       (iVar2 = FUN_0004c884(local_23a0,DAT_00026088 + 0x26270), iVar2 != 0)) &&
      ((iVar2 = FUN_0004c884(local_23a0,DAT_0002608c + 0x26288), iVar2 != 0 &&
       (iVar2 = FUN_0004c884(local_23a0,DAT_00026090 + 0x262a0), iVar2 != 0)))) &&
     ((iVar2 = FUN_0004c884(local_23a0,DAT_00026094 + 0x262b8), iVar2 != 0 &&
      (iVar10 = FUN_00022290(puVar23,local_2398,&local_1040,local_2040), iVar2 = DAT_00026098,
      iVar10 != 0)))) goto joined_r0x000262e8;
LAB_000258b4:
  ppuVar20 = ppuVar21;
  if (&local_2290 == ppuVar21) goto LAB_0002642c;
  goto LAB_000258c0;
LAB_0002642c:
  local_2378 = DAT_000260b0;
  local_2374 = DAT_000260b0 + -0x15033;
  local_2370 = (int)DAT_000260b0 + 0x401fe46;
  pbVar27 = (byte *)(DAT_000260b4 + 0x2645b);
  pcVar28 = (char *)((int)&local_2294 + 3);
  local_236c = 0;
  uVar15 = DAT_000260b8;
  do {
    uVar6 = DAT_00026128 * (uVar15 + DAT_00026124 + (uVar15 + DAT_00026124 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar11 = uVar6 + (uVar6 >> 0x11) & 7;
    uVar6 = DAT_00026128 * (uVar15 + (uVar15 >> 0xd));
    uVar15 = uVar15 + DAT_00026120;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar11 & 0xff) | *pbVar27 >> uVar11) -
               ((char)uVar6 + (char)(uVar6 >> 0x11));
  } while (uVar15 != DAT_000260bc);
  iVar10 = 0;
  local_2251 = 0;
  iVar2 = FUN_0004576c(&local_2378,0);
  if (-1 < iVar2) {
    iVar3 = DAT_000260c0 + 0x264fc;
    iVar19 = DAT_000260c4;
LAB_000264f8:
    do {
      puVar26 = (undefined1 *)(iVar10 + iVar3);
      iVar24 = FUN_0004f388(iVar2,puVar26,iVar19);
      if (-1 < iVar24) {
        if (iVar24 == 0) {
          FUN_0004f204(iVar2);
          *puVar26 = 0;
          if (iVar10 < 1) goto LAB_000265f8;
        }
        else {
          iVar10 = iVar10 + iVar24;
          if (iVar10 <= DAT_000260c8) {
            iVar19 = 0xfff - iVar10;
            goto LAB_000264f8;
          }
          FUN_0004f204(iVar2);
          *(undefined1 *)(iVar10 + iVar3) = 0;
        }
        pcVar28 = (char *)(DAT_00026020 + 0x259c4);
        if (*pcVar28 == '\0') goto LAB_000265f8;
        iVar2 = DAT_00026024 + 0x259dc;
        iVar3 = 0;
        iVar10 = DAT_00026028 + 0x259ec;
        iVar19 = DAT_0002602c + 0x259fc;
        goto LAB_00025a64;
      }
      piVar9 = (int *)FUN_00045598();
    } while (*piVar9 == 4);
    FUN_0004f204(iVar2);
  }
  goto LAB_000265f8;
  while( true ) {
    cVar13 = puVar26[1];
    pcVar28 = puVar26 + 1;
    if (cVar13 != '\0') {
      cVar13 = '\x01';
    }
    if (0xf < iVar3) {
      cVar13 = '\0';
    }
    if (cVar13 == '\0') break;
LAB_00025a64:
    puVar26 = (undefined1 *)FUN_0004c78c(pcVar28,10);
    iVar24 = DAT_00026030;
    if (puVar26 == (undefined1 *)0x0) {
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_0004bbdc(pcVar28,iVar2,local_2230,local_21d0,local_2358,&local_20d8);
      if ((((iVar24 != 4) || ((char)local_20d8 != 'r')) || (local_20d8._1_1_ != 'w')) ||
         (local_21d0[0] != '/')) break;
LAB_000265c8:
      if (local_2358[0] != '\0') {
        iVar24 = FUN_0004bbb4(local_2338,0x28,iVar10,local_2358);
        if ((0 < iVar24) && (iVar24 = FUN_0004cf6c(&local_2290,local_2338), iVar24 != 0)) {
          if (iVar3 < 1) {
            iVar24 = 0;
LAB_00026748:
            if (iVar24 != iVar3) goto LAB_000265d4;
          }
          else {
            iVar4 = DAT_000260cc + 0x26708;
            iVar24 = 0;
            do {
              iVar5 = FUN_0004c884(iVar4,local_21d0);
              if (iVar5 == 0) goto LAB_00026748;
              iVar24 = iVar24 + 1;
              iVar4 = iVar4 + 0x60;
            } while (iVar24 != iVar3);
          }
          iVar24 = iVar3 * 0x60;
          iVar3 = iVar3 + 1;
          FUN_0004bbb4(iVar24 + DAT_000260d0 + 0x26770,0x60,iVar19,local_21d0);
        }
      }
LAB_000265d4:
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2230[0] = '\0';
      local_21d0[0] = '\0';
      local_2358[0] = '\0';
      local_20d8 = (undefined4 *)((uint)local_20d8._1_3_ << 8);
      iVar24 = FUN_0004bbdc(pcVar28,iVar24 + 0x25a20,local_2230,local_21d0,local_2358,&local_20d8);
      if (((iVar24 == 4) && ((char)local_20d8 == 'r')) &&
         ((local_20d8._1_1_ == 'w' && (local_21d0[0] == '/')))) goto LAB_000265c8;
    }
  }
  if (0 < iVar3) {
    iVar19 = DAT_00026034 + 0x25aec;
    iVar10 = 0;
    do {
      iVar2 = FUN_0004b150(iVar19,&local_20d8);
      if (((iVar2 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
         ((iVar2 = FUN_00021554(iVar19), iVar2 != 0 &&
          (iVar24 = FUN_00022290(iVar19,local_2398,&local_1040,local_2040), iVar2 = DAT_00026098,
          iVar24 != 0)))) goto joined_r0x000262e8;
      iVar10 = iVar10 + 1;
      iVar19 = iVar19 + 0x60;
    } while (iVar10 != iVar3);
  }
LAB_000265f8:
  do {
    ppuVar20 = ppuVar8 + 1;
    puVar23 = *ppuVar8;
    iVar2 = FUN_0004b150(puVar23,&local_20d8);
    if ((((iVar2 == 0) && ((local_20c8 & 0xf000) == 0x4000)) &&
        (iVar2 = FUN_00021554(puVar23), iVar2 != 0)) &&
       (iVar10 = FUN_00022290(puVar23,local_2398,&local_1040,local_2040), iVar2 = DAT_00026098,
       iVar10 != 0)) goto joined_r0x000262e8;
    ppuVar8 = ppuVar20;
  } while (ppuVar20 != &local_2290);
  local_2040[0] = '\0';
LAB_00025b5c:
  FUN_00023ea8();
  uVar15 = DAT_00026044;
  iVar19 = DAT_00025f74;
  iVar10 = DAT_00025f70;
  iVar2 = DAT_00025f6c;
  pbVar27 = (byte *)(DAT_00026038 + 0x25b6f);
  pcVar28 = (char *)(DAT_0002603c + 0x25b73);
  uVar6 = DAT_00026040;
  do {
    uVar11 = iVar2 * (uVar6 + iVar10 + (uVar6 + iVar10 >> 0xd));
    pbVar27 = pbVar27 + 1;
    uVar25 = uVar11 + (uVar11 >> 0x11) & 7;
    uVar11 = iVar2 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + iVar19;
    pcVar28 = pcVar28 + 1;
    *pcVar28 = (*pbVar27 << (8 - uVar25 & 0xff) | *pbVar27 >> uVar25) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != uVar15);
  pcVar28 = (char *)(DAT_00026048 + 0x25be4);
  *(undefined1 *)(DAT_00026048 + 0x25d22) = 0;
  cVar13 = *pcVar28;
  while (cVar13 != '\0') {
    FUN_0004f4f0(pcVar28);
    iVar2 = FUN_0004c9a0(pcVar28);
    pcVar28 = pcVar28 + iVar2 + 1;
    cVar13 = *pcVar28;
  }
  local_216c._2_2_ = (short)((uint)local_216c >> 0x10);
  iVar2 = FUN_0004daa8(&local_1040,0,DAT_0002604c + 0x25c20);
  if (iVar2 == 0) {
    FUN_0004e058(local_1040);
  }
  local_22d0 = DAT_00026050;
  local_22cc = DAT_00026054;
  local_22c8 = CONCAT22(local_22c8._2_2_,0x6c);
  local_228c = DAT_00026058;
  local_20d4 = DAT_00026058;
  local_2288 = DAT_00026058 + -0x3830f643;
  local_2290 = DAT_0002605c;
  local_2170 = DAT_000260b0;
  local_20d8 = DAT_0002605c;
  local_20ca = 0;
  local_2284 = (undefined2)DAT_00026060;
  local_2282 = 0;
  local_216c = CONCAT22(local_216c._2_2_,99);
  local_20d0 = local_2288;
  local_20cc = local_2284;
  iVar2 = FUN_00045094(&local_2170);
  if (iVar2 == 0) {
LAB_00025d38:
    iVar2 = FUN_0004a824();
    if (iVar2 == 0) {
      FUN_0004ac50(0x11,0);
      iVar2 = FUN_0004576c(&local_22d0,2);
      if (-1 < iVar2) {
        FUN_0004f240(iVar2,0);
        FUN_0004f240(iVar2,1);
        FUN_0004f240(iVar2,2);
        if (2 < iVar2) {
          FUN_0004f204(iVar2);
        }
      }
      iVar2 = 3;
      do {
        iVar10 = iVar2 + 1;
        FUN_0004f204(iVar2);
        iVar2 = iVar10;
      } while (iVar10 != 0x100);
      uVar15 = 0;
      FUN_0004592c(0xf,&local_2290,0,0,0);
      do {
        if (DAT_00026064 < uVar15) {
          if ((uVar15 * DAT_000260e0 >> 2 | uVar15 * DAT_000260e0 * 0x40000000) < DAT_000260dc) {
            FUN_00022c48();
          }
LAB_000267dc:
          if ((((uVar15 * DAT_000260e0 >> 4 | uVar15 * DAT_000260e0 * 0x10000000) < DAT_000260e4) &&
              (*(int *)(DAT_000260e8 + 0x267fc) == 0)) &&
             ((*(char *)(DAT_000260ec + 0x26814) != '\0' &&
              (*(char *)(DAT_000260ec + 0x28814) != '\0')))) {
            iVar2 = FUN_0004b150(DAT_000260ec + 0x26814,&local_2170);
            pcVar28 = local_2230;
            uVar6 = DAT_000260f4;
            pbVar27 = (byte *)(DAT_000260f0 + 0x26844);
            do {
              uVar11 = (uVar6 + DAT_00026124 + (uVar6 + DAT_00026124 >> 0xd)) * DAT_00026128;
              uVar11 = uVar11 + (uVar11 >> 0x11) & 7;
              uVar25 = (uVar6 + (uVar6 >> 0xd)) * DAT_00026128;
              uVar6 = uVar6 + 0x85ebca6b;
              *pcVar28 = (*pbVar27 << (8 - uVar11 & 0xff) | *pbVar27 >> uVar11) -
                         ((char)uVar25 + (char)(uVar25 >> 0x11));
              pcVar28 = pcVar28 + 1;
              pbVar27 = pbVar27 + 1;
            } while (uVar6 != DAT_000260f8);
            local_2222 = 0;
            uVar11 = FUN_0004b150(local_2230,&local_20d8);
            uVar6 = DAT_00026104;
            if (uVar11 == 0 || iVar2 == 0) {
              pbVar27 = (byte *)(DAT_000260fc + 0x268f8);
              pcVar28 = local_2338;
              uVar25 = DAT_00026100;
              do {
                uVar29 = (uVar25 + DAT_00026124 + (uVar25 + DAT_00026124 >> 0xd)) * DAT_00026128;
                uVar29 = uVar29 + (uVar29 >> 0x11) & 7;
                uVar18 = (uVar25 + (uVar25 >> 0xd)) * DAT_00026128;
                uVar25 = uVar25 + 0x85ebca6b;
                *pcVar28 = (*pbVar27 << (8 - uVar29 & 0xff) | *pbVar27 >> uVar29) -
                           ((char)uVar18 + (char)(uVar18 >> 0x11));
                pbVar27 = pbVar27 + 1;
                pcVar28 = pcVar28 + 1;
              } while (uVar25 != uVar6);
              local_2333 = 0;
              iVar19 = FUN_00045094(local_2338);
              iVar10 = DAT_00026108;
              if (iVar19 != 0) {
                pcVar28 = local_21d0;
LAB_00026988:
                iVar3 = FUN_000450dc(iVar19);
                if (iVar3 == 0) {
                  FUN_00045070(iVar19);
                  iVar2 = FUN_0004a824();
                  if (iVar2 != 0) goto LAB_00025ddc;
                  FUN_0004f414();
                  ppuVar8 = &local_1040;
                  uVar6 = DAT_00026118;
                  pbVar27 = (byte *)(DAT_00026114 + 0x26be4);
                  do {
                    uVar11 = DAT_00026128 * (uVar6 + DAT_00026124 + (uVar6 + DAT_00026124 >> 0xd));
                    bVar1 = *pbVar27;
                    pcVar28 = (char *)(uint)bVar1;
                    uVar11 = uVar11 + (uVar11 >> 0x11) & 7;
                    uVar25 = DAT_00026128 * (uVar6 + (uVar6 >> 0xd));
                    uVar6 = uVar6 + DAT_00026120;
                    iVar2 = uVar25 + (uVar25 >> 0x11);
                    *(byte *)ppuVar8 =
                         (bVar1 << (8 - uVar11 & 0xff) | bVar1 >> uVar11) - (char)iVar2;
                    ppuVar8 = (undefined4 **)((int)ppuVar8 + 1);
                    pbVar27 = pbVar27 + 1;
                  } while (uVar6 != DAT_0002611c);
                  local_1037 = 0;
                  iVar19 = FUN_0004576c(&local_1040,2);
                  if (-1 < iVar19) {
                    FUN_0004f240(iVar19,0);
                    FUN_0004f240(iVar19,1);
                    FUN_0004f240(iVar19,2);
                    if (2 < iVar19) {
                      FUN_0004f204(iVar19);
                    }
                  }
                  FUN_0004a760(DAT_0002612c + 0x26c64,DAT_0002612c + 0x26c64,DAT_0002612c + 0x28c64,
                               0);
                  FUN_0004f1fc(1);
                  puVar23 = extraout_r2;
                  iVar3 = extraout_r3;
                  uVar11 = uVar15;
LAB_00026c78:
                  if (local_fdc == local_210c && local_fe0 == local_2110) goto LAB_00026c94;
LAB_00026a0c:
                  if (uVar11 != 0) goto LAB_00026988;
                }
                else {
                  if (9 < *(byte *)(iVar3 + 0x13) - 0x30) goto LAB_00026988;
                  iVar3 = FUN_0004be24(iVar3 + 0x13);
                  iVar24 = FUN_0004f2a4();
                  if (iVar3 == iVar24) goto LAB_00026988;
                  FUN_0004bbb4(pcVar28,0x40,*(undefined4 *)(iVar10 + 0x269a0),iVar3);
                  iVar3 = FUN_0004b150(pcVar28,&local_1040);
                  if (iVar3 != 0) goto LAB_00026988;
                  puVar23 = local_1040;
                  iVar3 = iStack_103c;
                  if (iVar2 == 0) {
                    if (local_216c == iStack_103c && local_2170 == local_1040) goto LAB_00026c78;
                    goto LAB_00026a0c;
                  }
                }
                if ((local_20d4 != iVar3 || local_20d8 != puVar23) ||
                   (local_fdc != local_2074 || local_fe0 != local_2078)) goto LAB_00026988;
LAB_00026c94:
                FUN_00045070(iVar19);
              }
            }
          }
        }
        else {
          uVar6 = uVar15 * (DAT_00026064 + 0x962fb1f4);
          if ((uVar6 >> 2 | uVar6 * 0x40000000) <= DAT_00026068) {
            FUN_00022c48();
          }
          if (uVar15 != 0) goto LAB_000267dc;
        }
LAB_00025ddc:
        uVar15 = uVar15 + 1;
        iVar10 = DAT_0002606c + 0x25df4;
        piVar9 = (int *)(DAT_00026070 + 0x25df8);
        iVar2 = DAT_00026074 + 0x25e00;
LAB_00025e08:
        iVar19 = FUN_0004a9ac(0xffffffff,&local_20d8,1);
        if (0 < iVar19) {
          iVar3 = *piVar9;
          if (0 < iVar3) {
            iVar24 = 0;
            do {
              if (*(int *)(iVar2 + iVar24 * 0x10) == iVar19) {
                if ((((uint)local_20d8 & 0x7f) == 0) || (((uint)local_20d8 & 0xffff) - 1 < 0xff)) {
                  if (iVar24 < iVar3) {
                    puVar23 = (undefined4 *)(iVar10 + (iVar3 + -1) * 0x10);
                    *(int *)(DAT_000260d8 + 0x267b0) = iVar3 + -1;
                    uVar7 = puVar23[1];
                    uVar12 = puVar23[2];
                    uVar16 = puVar23[3];
                    puVar17 = (undefined4 *)(iVar10 + iVar24 * 0x10);
                    *puVar17 = *puVar23;
                    puVar17[1] = uVar7;
                    puVar17[2] = uVar12;
                    puVar17[3] = uVar16;
                  }
                }
                else if (0x7f00 < (short)(((uint)local_20d8 & 0xffff) * 0x10001 >> 8)) {
                  iVar3 = iVar2 + iVar24 * 0x10;
                  uVar6 = (int)local_20d8 >> 8 & 0xff;
                  if (*(int *)(iVar3 + 0xc) == 0) {
                    FUN_00045964(0x4200,iVar19,0,1);
                    *(undefined4 *)(iVar3 + 0xc) = 1;
                  }
                  if (uVar6 == 0x85) {
                    iVar3 = DAT_0002610c + 0x26a64 + iVar24 * 0x10;
                    if (*(int *)(iVar3 + 4) == 0) {
                      *(undefined4 *)(iVar3 + 4) = 1;
                      iVar3 = FUN_00045964(0xc,iVar19,0,&local_1040);
                      uVar6 = 0;
                      if ((-1 < iVar3) && (local_1024 == 0x58)) {
                        local_1024 = 0x14;
                        uVar6 = FUN_00045964(0xd,iVar19,0,&local_1040);
                        uVar6 = ~uVar6 >> 0x1f;
                      }
                    }
                    else {
                      *(undefined4 *)(iVar3 + 4) = 0;
                      if ((*(int *)(iVar3 + 8) != 0) &&
                         (iVar3 = FUN_00045964(0xc,iVar19,0,&local_1040), iVar3 == 0)) {
                        local_1040 = (undefined4 *)0xffffffff;
                        FUN_00045964(0xd,iVar19,0,&local_1040);
                      }
                      uVar6 = 0;
                    }
                    *(uint *)(DAT_00026110 + iVar24 * 0x10 + 0x26abc) = uVar6;
                    FUN_00045964(0x18,iVar19,0);
                  }
                  else if (uVar6 == 5) {
                    FUN_00045964(0x18,iVar19,0);
                  }
                  else {
                    if (uVar6 == 0x13) {
                      uVar6 = 0;
                    }
                    FUN_00045964(0x18,iVar19,0,uVar6);
                  }
                }
                break;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 != iVar3);
          }
          goto LAB_00025e08;
        }
        FUN_0004f504(DAT_000260d4);
      } while( true );
    }
  }
  else {
    do {
      iVar10 = FUN_000450dc(iVar2);
      if (iVar10 == 0) {
        FUN_00045070(iVar2);
        goto LAB_00025d38;
      }
    } while ((((9 < *(byte *)(iVar10 + 0x13) - 0x30) ||
              (iVar10 = FUN_0004be24(iVar10 + 0x13), iVar10 < 2)) ||
             (iVar19 = FUN_0004f2a4(), iVar10 == iVar19)) ||
            ((iVar10 = FUN_000218a4(iVar10,&local_1040), iVar10 != 0 ||
             (iVar10 = FUN_0004c884(&local_1040,&local_20d8), iVar10 != 0))));
    FUN_00045070(iVar2);
  }
  return;
}

// Function: FUN_00027238 @ 00027238

undefined4 FUN_00027238(int *param_1)

{
  byte bVar1;
  ushort uVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint *puVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  int iVar24;
  undefined2 *puVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  int iVar30;
  bool bVar31;
  undefined4 uVar32;
  uint uVar33;
  int local_5620;
  int local_5604;
  undefined4 local_55c4;
  undefined4 local_55c0;
  int local_55bc;
  undefined2 local_55b8;
  undefined2 uStack_55b6;
  undefined4 local_55b4;
  undefined4 local_55b0;
  undefined4 local_55ac;
  undefined1 auStack_55a8 [16];
  undefined4 local_5598;
  undefined4 uStack_5594;
  uint local_5590;
  uint local_558c;
  undefined4 local_5588;
  undefined4 local_5584;
  undefined4 uStack_5580;
  undefined4 uStack_557c;
  undefined4 local_5578;
  uint uStack_5574;
  undefined1 auStack_5570 [64];
  undefined4 local_5530 [64];
  undefined4 local_5430 [7];
  int local_5414 [249];
  uint local_5030;
  undefined4 local_502c [383];
  undefined4 auStack_4a30 [512];
  undefined4 local_4230;
  undefined4 local_422c [767];
  undefined4 local_3630 [1536];
  uint local_1e30;
  uint local_1e2c;
  uint uStack_1e28;
  uint uStack_1e24;
  uint local_1e20;
  undefined4 uStack_1e1c;
  uint local_1e18;
  undefined4 uStack_1e14;
  undefined4 local_1e10;
  uint local_1e0c;
  
  local_1e30 = 0;
  iVar28 = *param_1;
  iVar5 = FUN_0004576c(*(undefined4 *)(DAT_00028038 + 0x27308));
  if (-1 < iVar5) {
    iVar6 = FUN_0004f388(iVar5,&local_1e30,4);
    if (iVar6 != 4) {
      local_1e30 = DAT_0002803c ^ local_1e30;
    }
    FUN_0004f204(iVar5);
  }
  uVar7 = FUN_0004f1d4(0);
  local_1e30 = uVar7 ^ local_1e30;
  iVar5 = FUN_0004f2a4();
  local_1e30 = local_1e30 ^ (uint)&local_1e30 ^ iVar5 << 0xd;
  uVar8 = FUN_00031ff4();
  uVar7 = DAT_00028040;
  if (uVar8 != local_1e30) {
    uVar7 = uVar8 ^ local_1e30;
  }
  FUN_00047b50(0,0,0x13);
  uVar8 = FUN_00031ff4();
  if ((uVar8 == 0) || (iVar5 = FUN_00031f74(6), iVar5 < 0)) {
    return 0;
  }
  uVar29 = DAT_0002803c * iVar28;
  uVar9 = FUN_000455fc(iVar5,3,0);
  uVar7 = uVar7 ^ uVar29;
  puVar19 = local_5530;
  FUN_000455fc(iVar5,4,uVar9 | 0x800);
  local_55c4 = 0x100000;
  puVar18 = &local_5030;
  FUN_0004a544(iVar5,1,8,&local_55c4,4);
  local_55c0 = 0x400000;
  FUN_0004a544(iVar5,1,7,&local_55c0,4);
  uVar9 = DAT_00028044;
  do {
    uVar7 = uVar7 ^ uVar7 << 0xd;
    uVar7 = uVar7 ^ uVar7 >> 0x11;
    uVar7 = uVar7 ^ uVar7 << 5;
    uVar29 = uVar7 & 0xffff;
    uVar10 = FUN_00049a0c(uVar29);
  } while (uVar10 <= uVar9);
  FUN_0004c650(&local_5598,0,0x28);
  local_5598 = CONCAT31(local_5598._1_3_,0x45);
  iVar28 = FUN_00048354(0x28);
  uVar9 = DAT_0002804c;
  local_5598 = CONCAT22((short)iVar28,(undefined2)local_5598);
  local_5590 = CONCAT22(local_5590._2_2_,0x640);
  local_558c = uVar8;
  iVar6 = FUN_00048354(*(undefined2 *)(DAT_00028048 + 0x27420));
  local_5578 = local_5578 & 0xfffffd0f | 0x250;
  local_5584 = CONCAT22((short)iVar6,(short)uVar7);
  iVar11 = FUN_00048354(DAT_00028050);
  iVar27 = (uVar8 & uVar9) + (uVar8 >> 0x10);
  iVar28 = iVar27 + 0x685 + iVar28;
  local_5578 = CONCAT22((short)iVar11,(undefined2)local_5578);
  iVar12 = FUN_00048354(0x14);
  uVar10 = DAT_00028054;
  iVar12 = (uVar7 & uVar9) + iVar27 + 0x850 + iVar6 + iVar11 + iVar12;
  local_1e30 = local_5598;
  local_1e2c = uStack_5594;
  uStack_1e28 = local_5590;
  uStack_1e24 = local_558c;
  uStack_1e1c = local_5584;
  uStack_1e14 = uStack_557c;
  local_1e10 = local_5578;
  local_1e0c = uStack_5574;
  uVar4 = FUN_00048354(DAT_00028058);
  local_1e2c = CONCAT22(local_1e2c._2_2_,uVar4);
  local_1e20 = uVar10;
  local_1e18 = uVar10;
  uStack_1e28 = uStack_1e28 & 0xffff;
  local_1e0c = local_1e0c & 0xffff0000;
  uVar13 = FUN_0001b74c(&local_1e30,0x14);
  uVar10 = FUN_0001b7bc(&uStack_1e1c,0x14,uVar8,uVar10,6);
  uVar33 = (local_1e2c & 0xffff) + (local_1e20 & 0xffff) + (local_1e20 >> 0x10) + iVar28;
  uVar33 = (uVar33 & uVar9) + (uVar33 >> 0x10);
  if ((~(uVar33 + (uVar33 >> 0x10)) & 0xffff) == uVar13) {
    uVar13 = (local_1e20 & 0xffff) + (local_1e20 >> 0x10) + (local_1e18 >> 0x10) +
             (local_1e18 & 0xffff) + iVar12;
    uVar9 = (uVar13 & uVar9) + (uVar13 >> 0x10);
    bVar3 = (~(uVar9 + (uVar9 >> 0x10)) & 0xffff) == uVar10;
  }
  else {
    bVar3 = false;
  }
  local_55b4 = 0;
  local_55b0 = 0;
  local_55ac = 0;
  _local_55b8 = 2;
  FUN_0004c650(local_3630,0,0x1800);
  FUN_0004c650(&local_4230,0,0xc00);
  puVar14 = &local_1e30;
  puVar17 = &local_4230;
  puVar21 = local_3630;
  do {
    *(undefined2 *)puVar17 = 2;
    *puVar21 = puVar17;
    puVar17 = puVar17 + 4;
    *puVar18 = (uint)puVar14;
    puVar21[2] = puVar18;
    puVar18[1] = 0x28;
    puVar21[1] = 0x10;
    puVar21[3] = 1;
    puVar14 = puVar14 + 10;
    puVar18 = puVar18 + 2;
    puVar21 = puVar21 + 8;
  } while (local_3630 != puVar17);
  FUN_0004c650(local_5430,0,0x400);
  puVar17 = auStack_4a30;
  puVar21 = local_5430;
  do {
    *puVar19 = puVar17;
    puVar17 = puVar17 + 0x10;
    puVar21[2] = puVar19;
    puVar19[1] = 0x40;
    *puVar21 = 0;
    puVar21[1] = 0;
    puVar21[3] = 1;
    puVar19 = puVar19 + 2;
    puVar21 = puVar21 + 8;
  } while (&local_4230 != puVar17);
  iVar6 = DAT_0002805c + 0x276a0;
  bVar31 = false;
  local_5604 = 0;
  iVar11 = DAT_00028060 + 0x276b4;
LAB_000276b8:
  piVar22 = (int *)(DAT_00028064 + 0x276c4);
  if (*piVar22 != 0) {
    piVar23 = (int *)(DAT_00028068 + 0x276e0);
    iVar27 = 0;
    puVar19 = &uStack_1e1c;
    puVar17 = &local_4230;
LAB_000276ec:
    puVar21 = puVar17;
    iVar16 = local_5604;
    if (*piVar22 != 0) {
      do {
        while( true ) {
          while( true ) {
            do {
              do {
                uVar7 = uVar7 ^ uVar7 << 0xd;
                uVar7 = uVar7 ^ uVar7 >> 0x11;
                uVar7 = uVar7 ^ uVar7 << 5;
              } while (*(char *)(DAT_00028070 + 0x27714 + (uVar7 >> 0x18)) != '\0');
            } while ((*(byte *)(iVar6 + (uVar7 >> 0x13)) >> (uVar7 >> 0x10 & 7) & 1) != 0);
            if (*piVar23 == 0) break;
            iVar20 = DAT_00028074 + 0x27758;
            while( true ) {
              uVar9 = *(uint *)(iVar20 + 0xc);
              if (uVar9 == 0) goto LAB_00027784;
              if ((uVar9 != 0xffff0000 && uVar9 != 0xff000000) &&
                 ((uVar7 & uVar9) == *(uint *)(iVar20 + 8))) break;
              iVar20 = iVar20 + 8;
            }
          }
          if (*(int *)(DAT_0002806c + 0x2770c) < 1) break;
          iVar20 = 0;
          while (iVar24 = iVar20 * 8, iVar26 = iVar20 * 8, iVar20 = iVar20 + 1,
                (*(uint *)(iVar11 + iVar24 + 4) & uVar7) != *(uint *)(iVar11 + iVar26)) {
            if (iVar20 == *(int *)(DAT_0002806c + 0x2770c)) goto LAB_00027784;
          }
        }
LAB_00027784:
        uVar9 = FUN_00048330(uVar7);
        uVar7 = uVar7 ^ uVar7 << 0xd;
        uVar7 = uVar7 ^ uVar7 >> 0x11;
        uVar7 = uVar7 ^ uVar7 << 5;
        puVar19[-5] = local_5598;
        puVar19[-4] = uStack_5594;
        puVar19[-3] = local_5590;
        puVar19[-2] = local_558c;
        puVar19[-1] = local_5588;
        *puVar19 = local_5584;
        puVar19[1] = uStack_5580;
        puVar19[2] = uStack_557c;
        puVar19[3] = local_5578;
        puVar19[4] = uStack_5574;
        iVar20 = FUN_00048354(uVar7 & 0xffff);
        puVar19[-1] = uVar9;
        puVar19[1] = uVar9;
        *(short *)(puVar19 + -4) = (short)iVar20;
        if (bVar3) goto code_r0x000277ec;
        *(undefined2 *)((int)puVar19 + -10) = 0;
        uVar4 = FUN_0001b74c(puVar19 + -5,0x14);
        *(undefined2 *)(puVar19 + 4) = 0;
        iVar27 = iVar27 + 1;
        *(undefined2 *)((int)puVar19 + -10) = uVar4;
        uVar4 = FUN_0001b7bc(puVar19,0x14,uVar8,uVar9,6);
        *(undefined2 *)(puVar19 + 4) = uVar4;
        uVar4 = FUN_00048354(*(undefined2 *)(DAT_0002809c + 0x27aa4));
        puVar21[1] = uVar9;
        *(undefined2 *)((int)puVar21 + 2) = uVar4;
        if (iVar27 == 0xc0) goto LAB_00027864;
        puVar19 = puVar19 + 10;
        puVar21 = puVar21 + 4;
        if (*piVar22 == 0) break;
      } while( true );
    }
    if (iVar27 == 0) goto LAB_00027940;
    goto LAB_00027864;
  }
  goto LAB_00027a14;
code_r0x000277ec:
  uVar4 = *(undefined2 *)(DAT_00028078 + 0x27800);
  uVar10 = iVar12 + ((uVar9 & DAT_0002804c) + (uVar9 >> 0x10)) * 2;
  uVar13 = iVar20 + iVar28 + (uVar9 & DAT_0002804c) + (uVar9 >> 0x10);
  iVar24 = (uVar13 & DAT_0002804c) + (uVar13 >> 0x10);
  iVar20 = (DAT_0002804c & uVar10) + (uVar10 >> 0x10);
  *(short *)((int)puVar19 + -10) = ~((short)iVar24 + (short)((uint)iVar24 >> 0x10));
  *(short *)(puVar19 + 4) = ~((short)iVar20 + (short)((uint)iVar20 >> 0x10));
  uVar4 = FUN_00048354(uVar4);
  iVar27 = iVar27 + 1;
  puVar21[1] = uVar9;
  puVar19 = puVar19 + 10;
  puVar17 = puVar21 + 4;
  *(undefined2 *)((int)puVar21 + 2) = uVar4;
  if (iVar27 == 0xc0) goto LAB_00027864;
  goto LAB_000276ec;
LAB_00027864:
  uVar32 = DAT_000280c8;
  if (*(int *)(DAT_0002807c + 0x27870) != 0) {
    if (local_5604 == 0) {
      piVar22 = (int *)(DAT_000280c4 + 0x27dac);
      piVar23 = (int *)(DAT_000280cc + 0x27dbc);
      local_5620 = local_5604;
      iVar20 = 0;
      iVar24 = iVar27;
      while( true ) {
        while (iVar16 = FUN_00047c3c(uVar32,iVar5,(int)local_3630 + local_5620,iVar24,0x4000),
              -1 < iVar16) {
          iVar20 = iVar20 + iVar16;
          iVar16 = local_5604;
          if (iVar27 <= iVar20) goto LAB_00027940;
          iVar24 = iVar27 - iVar20;
          iVar16 = *piVar22;
          if (*piVar22 == 0) goto LAB_00027940;
          local_5620 = iVar20 * 0x20;
        }
        piVar15 = (int *)FUN_00045598();
        if (*piVar15 == 0x26) break;
        iVar16 = local_5604;
        if (((*piVar15 != 0xb) || (FUN_0004f504(0x32), iVar27 <= iVar20)) ||
           (iVar16 = *piVar23, *piVar23 == 0)) goto LAB_00027940;
      }
      if ((iVar20 < iVar27) && (*(int *)(DAT_000280d0 + 0x27e7c) != 0)) goto LAB_0002788c;
      local_5604 = 1;
      iVar16 = local_5604;
    }
    else {
      iVar20 = 0;
LAB_0002788c:
      piVar22 = (int *)(DAT_00028080 + 0x2789c);
      do {
        local_55b4 = local_422c[iVar20 * 4];
        _local_55b8 = CONCAT22(*(undefined2 *)((int)local_422c + iVar20 * 0x10 + -2),local_55b8);
        FUN_0004a50c(iVar5,&local_1e30 + iVar20 * 10,local_502c[iVar20 * 2],0x4000,&stack0xffffaa48,
                     0x10);
        if (iVar27 <= iVar20 + 1) break;
        iVar20 = iVar20 + 1;
      } while (*piVar22 != 0);
      local_5604 = 1;
      iVar16 = local_5604;
    }
  }
LAB_00027940:
  local_5604 = iVar16;
  piVar22 = (int *)(DAT_00028084 + 0x2794c);
  if (*piVar22 == 0) goto LAB_00027a14;
  puVar25 = (undefined2 *)(DAT_00028088 + 0x27968);
  piVar23 = (int *)(DAT_0002808c + 0x27978);
  local_5620 = 0;
  while (*piVar22 != 0) {
    if (bVar31) {
LAB_00027afc:
      iVar16 = FUN_00049a20(iVar5,auStack_4a30,0x40,0x4000);
      if (iVar16 < 1) {
LAB_00027f04:
        bVar31 = true;
        break;
      }
      bVar31 = true;
      iVar27 = 1;
      local_5414[0] = iVar16;
    }
    else {
      iVar27 = FUN_00047c3c(DAT_00028090,iVar5,local_5430,0x20,0,0);
      if (iVar27 < 0) {
        piVar15 = (int *)FUN_00045598();
        if (*piVar15 == 0x26) {
          local_5620 = local_5620 + 1;
          if ((local_5620 != 0x20) && (*piVar22 != 0)) goto LAB_00027afc;
          goto LAB_00027f04;
        }
        break;
      }
      if (iVar27 == 0) break;
    }
    iVar16 = DAT_000280a0 + 0x27b38;
    iVar20 = 0;
    puVar19 = auStack_4a30;
    do {
      if (((0x27 < local_5414[iVar20 * 8]) && (*(char *)((int)puVar19 + 9) == '\x06')) &&
         ((puVar19[4] == uVar8 &&
          ((((uVar2 = *(ushort *)(puVar19 + 5), uVar9 = FUN_00048354(*puVar25), uVar2 == uVar9 &&
             (*(ushort *)((int)puVar19 + 0x16) == uVar29)) &&
            ((*(byte *)((int)puVar19 + 0x21) & 0x12) == 0x12)) &&
           ((*(byte *)((int)puVar19 + 0x21) & 5) == 0)))))) {
        iVar24 = FUN_000499e8(puVar19[7]);
        iVar24 = FUN_00048330(iVar24 + -1);
        if (iVar24 == puVar19[3]) {
          uVar9 = FUN_000499e8();
          iVar24 = *piVar23;
          if (iVar24 != 0) {
            uVar13 = uVar9 ^ uVar9 >> 0xd;
            uVar13 = uVar13 ^ uVar13 >> 0x11;
            uVar13 = uVar13 ^ uVar13 << 5;
            uVar10 = 1 << (uVar13 & 7);
            uVar13 = uVar13 & 0x7fffff;
            FUN_0004e184(iVar16);
            bVar1 = *(byte *)(iVar24 + (uVar13 >> 3));
            *(byte *)(iVar24 + (uVar13 >> 3)) = (byte)uVar10 | bVar1;
            FUN_0004e7a4(iVar16);
            if ((uVar10 & 0xff & (uint)bVar1) != 0) goto LAB_00027b44;
          }
          if (*(int *)(DAT_000280a4 + 0x27c4c) == 0) {
            local_55bc = 0;
            uVar32 = *(undefined4 *)(DAT_000280a8 + 0x27c88);
            FUN_0004bbb4(auStack_55a8,0x10,DAT_000280ac + 0x27cac,uVar9 >> 0x18,uVar9 >> 0x10 & 0xff
                         ,uVar9 >> 8 & 0xff,uVar9 & 0xff);
            FUN_00031928(auStack_5570,&local_55bc,0x40,auStack_55a8);
            FUN_000318f4(auStack_5570,&local_55bc,0x40,0x3a);
            FUN_0003197c(auStack_5570,&local_55bc,0x40,uVar32);
            FUN_000318f4(auStack_5570,&local_55bc,0x40,10);
            iVar24 = local_55bc;
            if (0 < local_55bc) {
              FUN_0004e184(DAT_000280b0 + 0x27d1c);
              iVar26 = DAT_000280d4;
              if (iVar24 < 0x400) {
                piVar15 = (int *)(DAT_000280b4 + 0x27d30);
                iVar26 = *piVar15;
                iVar30 = iVar24 + iVar26;
                if (0x400 < iVar30) {
                  FUN_0002713c();
                  iVar26 = *piVar15;
                  iVar30 = iVar24 + iVar26;
                }
                FUN_0004bf6c(DAT_000280b8 + 0x27d4c + iVar26,auStack_5570,iVar24);
                *(int *)(DAT_000280bc + 0x27d60) = iVar30;
              }
              else {
                FUN_0002713c();
                iVar30 = *(int *)(iVar26 + 0x27f38);
                if (iVar30 < 0) {
                  FUN_00026f10();
                  iVar30 = *(int *)(iVar26 + 0x27f38);
                  if (iVar30 < 0) goto LAB_00027d60;
                }
                FUN_0004a4f0(iVar30,auStack_5570,iVar24,0x4000);
              }
LAB_00027d60:
              FUN_0004e7a4(DAT_000280c0 + 0x27d6c);
            }
          }
          else {
            iVar24 = *(int *)(DAT_000280d8 + 0x27f60);
            if ((iVar24 < 1) ||
               ((uVar9 != *(uint *)(DAT_000280dc + 0x27f70) &&
                ((iVar24 == 1 ||
                 ((uVar9 != *(uint *)(DAT_000280dc + 0x27f74) &&
                  ((iVar24 == 2 ||
                   ((uVar9 != *(uint *)(DAT_000280dc + 0x27f78) &&
                    ((iVar24 == 3 || (uVar9 != *(uint *)(DAT_000280dc + 0x27f7c))))))))))))))) {
              iVar24 = DAT_000280e0 + 0x27fc0;
              FUN_0004e184(iVar24);
              puVar18 = (uint *)(DAT_000280e4 + 0x27fd4);
              uVar13 = *puVar18 + 1;
              uVar10 = uVar13 & DAT_000280ec;
              if ((int)uVar13 < 1) {
                uVar10 = -(-uVar13 & DAT_000280ec);
              }
              if (uVar10 == *(uint *)(DAT_000280e8 + 0x27fe4)) {
                FUN_0004e7a4(iVar24);
              }
              else {
                uVar13 = *puVar18;
                *puVar18 = uVar10;
                *(uint *)(DAT_000280f0 + 0x28010 + uVar13 * 4) = uVar9;
                FUN_0004e7a4(iVar24);
              }
            }
          }
        }
      }
LAB_00027b44:
      iVar20 = iVar20 + 1;
      puVar19 = puVar19 + 0x10;
    } while (iVar20 < iVar27);
    if ((iVar27 != 0x20) || (local_5620 = local_5620 + 1, local_5620 == 0x20)) break;
  }
  iVar27 = DAT_00028094 + 0x279f0;
  FUN_0004e184(iVar27);
  FUN_0002713c();
  FUN_0004e7a4(iVar27);
  if (*(int *)(DAT_00028098 + 0x27a0c) == 0) {
LAB_00027a14:
    FUN_0004f204(iVar5);
    return 0;
  }
  goto LAB_000276b8;
}

// Function: FUN_000281d8 @ 000281d8

void FUN_000281d8(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  undefined4 local_3c;
  int local_38 [2];
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_54 = 1;
  if (-1 < *param_1) {
    FUN_00045870(*(undefined4 *)(DAT_0002846c + 0x28208),2,*param_1,0);
    FUN_0004f204(*param_1);
    *param_1 = -1;
  }
  iVar2 = FUN_0004a654(2,1,0);
  *param_1 = iVar2;
  if (-1 < iVar2) {
    local_50 = 1;
    uStack_4c = 0;
    FUN_0004a544(iVar2,1,0xd,&local_50,8);
    FUN_0004a544(*param_1,6,1,&local_54,4);
    iVar2 = *param_1;
    uVar3 = FUN_000455fc(iVar2,3,0);
    FUN_000455fc(iVar2,4,uVar3 | 0x800);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_28 = 2;
    uVar1 = FUN_00048354(*(undefined2 *)(DAT_00028470 + 0x282b8));
    local_28 = CONCAT22(uVar1,(undefined2)local_28);
    local_24 = FUN_00048330(param_1[0xe]);
    iVar2 = FUN_00047db4(*param_1,&local_28,0x10);
    local_40 = param_1;
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_00045598();
      if (*piVar4 != 0x73) goto LAB_00028308;
    }
    else {
      local_3c = 0;
      local_44 = 0;
      if (iVar2 == 0) {
        local_48 = 1;
        iVar2 = FUN_00045870(*(undefined4 *)(DAT_00028474 + 0x28328),1,*param_1,&local_48);
        if (-1 < iVar2) {
          param_1[1] = 2;
          param_1[9] = 0;
          *(undefined1 *)(param_1 + 0x14) = 0;
          FUN_0004f0c4(1,local_38);
          iVar2 = local_38[0] * 1000;
          iVar5 = FUN_00043dc0(local_30,local_30 >> 0x1f,DAT_00028478,0);
          param_1[0x10] = 0;
          param_1[0xf] = iVar2 + iVar5 + 3000;
          FUN_0004f0c4(1,local_38);
          iVar2 = FUN_00043dc0(local_30,local_30 >> 0x1f,DAT_00028478,0);
          param_1[0x11] = local_38[0] * 1000 + iVar2 + 600;
          return;
        }
        goto LAB_00028308;
      }
    }
    local_3c = 0;
    local_44 = 0;
    local_48 = 4;
    iVar2 = FUN_00045870(*(undefined4 *)(DAT_0002847c + 0x28408),1,*param_1,&local_48);
    if (-1 < iVar2) {
      param_1[1] = 1;
      FUN_0004f0c4(1,local_38);
      iVar2 = FUN_00043dc0(local_30,local_30 >> 0x1f,DAT_00028478,0);
      param_1[0xf] = local_38[0] * 1000 + iVar2 + 4000;
      return;
    }
  }
LAB_00028308:
  param_1[10] = 1;
  return;
}

// Function: FUN_00028480 @ 00028480

undefined4 FUN_00028480(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar7 = *(int *)(DAT_00028750 + 0x284c4);
  iVar1 = FUN_0004c9a0();
  iVar2 = FUN_0004c9a0(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      puVar8 = (undefined1 *)(param_1 + -1 + iVar6);
      iVar4 = 0;
      pbVar5 = (byte *)(iVar7 + -1);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = FUN_00045060(*puVar8);
        pbVar5 = pbVar5 + 1;
        if (uVar3 != *pbVar5) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_00028754 + 0x28554);
  iVar2 = FUN_0004c9a0(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      puVar8 = (undefined1 *)(param_1 + -1 + iVar6);
      iVar4 = 0;
      pbVar5 = (byte *)(iVar7 + -1);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = FUN_00045060(*puVar8);
        pbVar5 = pbVar5 + 1;
        if (uVar3 != *pbVar5) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar4 == iVar2) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_00028758 + 0x285e0);
  iVar2 = FUN_0004c9a0(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      puVar8 = (undefined1 *)(param_1 + -1 + iVar6);
      iVar4 = 0;
      pbVar5 = (byte *)(iVar7 + -1);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = FUN_00045060(*puVar8);
        pbVar5 = pbVar5 + 1;
        if (uVar3 != *pbVar5) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_0002875c + 0x28670);
  iVar2 = FUN_0004c9a0(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      puVar8 = (undefined1 *)(param_1 + -1 + iVar6);
      iVar4 = 0;
      pbVar5 = (byte *)(iVar7 + -1);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = FUN_00045060(*puVar8);
        pbVar5 = pbVar5 + 1;
        if (uVar3 != *pbVar5) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)((int)&DAT_00028760 + DAT_00028760);
  iVar2 = FUN_0004c9a0(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      puVar8 = (undefined1 *)(param_1 + -1 + iVar6);
      iVar4 = 0;
      pbVar5 = (byte *)(iVar7 + -1);
      do {
        puVar8 = puVar8 + 1;
        uVar3 = FUN_00045060(*puVar8);
        pbVar5 = pbVar5 + 1;
        if (uVar3 != *pbVar5) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar4 == iVar2) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  return 0;
}

// Function: FUN_00028764 @ 00028764

void FUN_00028764(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  byte *pbVar13;
  undefined8 uVar14;
  int *local_114;
  int *local_110;
  int *local_10c;
  int local_fc;
  undefined1 auStack_f8 [16];
  int local_e8 [28];
  int local_78 [2];
  int local_70;
  
  iVar12 = param_1[2];
  uVar7 = *(undefined4 *)(DAT_00029678 + 0x28788);
  iVar3 = DAT_00029674 + 0x2878c + iVar12 * 0x62;
  local_114 = (int *)(iVar3 + 0x21);
  if (param_2 == 0) {
    switch(param_1[1] + -2) {
    case 0:
      break;
    case 1:
LAB_00029a48:
      iVar3 = param_1[4];
      param_1[4] = iVar3 + 1;
      param_1[8] = param_2;
      param_1[7] = param_2;
      param_1[6] = param_2;
      if ((param_1[5] <= iVar3 + 1) || (*(int *)(DAT_00029710 + 0x29a7c) <= iVar12 + 1)) break;
      goto LAB_00029a34;
    case 2:
      goto LAB_00028cc4;
    case 3:
LAB_00029a00:
      param_1[8] = param_2;
      param_1[7] = param_2;
      param_1[6] = param_2;
      if ((param_1[5] <= param_1[4]) || (*(int *)(DAT_0002970c + 0x29a2c) <= iVar12 + 1)) break;
LAB_00029a34:
      param_1[2] = iVar12 + 1;
      piVar11 = param_1;
      goto LAB_00029a3c;
    case 4:
      goto LAB_000294c0;
    case 5:
      break;
    case 6:
      goto LAB_0002881c;
    }
    goto switchD_000287bc_default;
  }
  param_1[0xb] = 0;
  switch(param_1[1] + -2) {
  case 0:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0004c9a0(piVar11);
    if (0x17 < uVar4) {
      local_10c = (int *)(DAT_000296f4 + 0x2961c);
      piVar6 = (int *)(DAT_000296f4 + 0x2963c);
      do {
        local_10c = local_10c + 1;
        iVar1 = *local_10c;
        iVar12 = FUN_0004c9a0(iVar1);
        if (iVar12 != 0 && iVar12 <= (int)uVar4) {
          iVar8 = 0;
          do {
            iVar10 = 0;
            pbVar13 = (byte *)(iVar1 + -1);
            puVar9 = (undefined1 *)((int)piVar11 + iVar8);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar10 < iVar12);
            if (iVar12 == iVar10) goto switchD_000287bc_default;
            iVar8 = iVar8 + 1;
          } while (iVar8 + iVar12 <= (int)uVar4);
        }
      } while (piVar6 != local_10c);
    }
    if ((char)param_1[0x14] != '\0') {
      piVar6 = (int *)(DAT_000296f8 + 0x297e0);
      local_10c = (int *)(DAT_000296f8 + 0x2979c);
      do {
        piVar5 = local_10c + 1;
        iVar12 = *local_10c;
        if ((iVar12 != 0) && (iVar1 = FUN_0004c9a0(iVar12), iVar1 != 0 && iVar1 <= (int)uVar4)) {
          iVar8 = 0;
          do {
            iVar10 = 0;
            pbVar13 = (byte *)(iVar12 + -1);
            puVar9 = (undefined1 *)((int)piVar11 + iVar8);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar10 < iVar1);
            if (iVar1 == iVar10) goto switchD_000287bc_default;
            iVar8 = iVar8 + 1;
          } while (iVar8 + iVar1 <= (int)uVar4);
        }
        local_10c = piVar5;
      } while (piVar6 != piVar5);
    }
    iVar1 = *(int *)(DAT_000296fc + 0x29864);
    iVar12 = FUN_0004c9a0(iVar1);
    if (iVar12 != 0 && iVar12 <= (int)uVar4) {
      iVar8 = 0;
      do {
        iVar10 = 0;
        puVar9 = (undefined1 *)((int)piVar11 + iVar8);
        pbVar13 = (byte *)(iVar1 + -1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar12);
        if (iVar12 == iVar10) goto LAB_00029ba8;
        iVar8 = iVar8 + 1;
      } while (iVar8 + iVar12 <= (int)uVar4);
    }
    iVar1 = *(int *)(DAT_00029700 + 0x29980);
    iVar12 = FUN_0004c9a0(iVar1);
    if (iVar12 != 0 && iVar12 <= (int)uVar4) {
      iVar8 = 0;
      do {
        iVar10 = 0;
        puVar9 = (undefined1 *)((int)piVar11 + iVar8);
        pbVar13 = (byte *)(iVar1 + -1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar12);
        if (iVar12 == iVar10) goto LAB_00029ba8;
        iVar8 = iVar8 + 1;
      } while (iVar8 + iVar12 <= (int)uVar4);
    }
    iVar12 = 0;
    param_1[6] = 0;
    param_1[7] = 1;
    if (-1 < *param_1) {
      iVar3 = FUN_0004bbb4(local_e8,0x60,DAT_00029704 + 0x29988,iVar3);
      if (0 < iVar3) {
        if (0x5e < iVar3) {
          iVar3 = 0x5f;
        }
        do {
          iVar1 = FUN_0004a4f0(*param_1,(int)local_e8 + iVar12,iVar3 - iVar12,0x4000);
          iVar12 = iVar12 + iVar1;
          if (iVar1 < 1) goto LAB_000299c4;
        } while (iVar12 < iVar3);
        iVar3 = 3;
        param_1[0xd] = 1;
        goto LAB_00029c74;
      }
    }
LAB_000299c4:
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if (param_1[5] <= param_1[4]) break;
    piVar11 = (int *)(DAT_00029708 + 0x299f0);
    goto LAB_00028ca4;
  case 1:
    if (param_2 == 0) goto LAB_00029a48;
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0004c9a0(piVar11);
    if (0x17 < uVar4) {
      local_110 = (int *)(DAT_000296a0 + 0x28ac0);
      piVar6 = (int *)(DAT_000296a0 + 0x28ae0);
      do {
        local_110 = local_110 + 1;
        iVar12 = *local_110;
        iVar3 = FUN_0004c9a0(iVar12);
        if (iVar3 != 0 && iVar3 <= (int)uVar4) {
          iVar1 = 0;
          do {
            iVar8 = 0;
            pbVar13 = (byte *)(iVar12 + -1);
            puVar9 = (undefined1 *)((int)piVar11 + iVar1);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar8 = iVar8 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar8 < iVar3);
            if (iVar3 == iVar8) goto switchD_000287bc_default;
            iVar1 = iVar1 + 1;
          } while (iVar1 + iVar3 <= (int)uVar4);
        }
      } while (piVar6 != local_110);
    }
    iVar12 = *(int *)(DAT_000296a4 + 0x28b8c);
    iVar3 = FUN_0004c9a0(iVar12);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar1 = 0;
      do {
        iVar8 = 0;
        puVar9 = (undefined1 *)((int)piVar11 + iVar1);
        pbVar13 = (byte *)(iVar12 + -1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar3 == iVar8) goto LAB_00028c1c;
        iVar1 = iVar1 + 1;
      } while (iVar1 + iVar3 <= (int)uVar4);
    }
    iVar3 = FUN_0004c78c(piVar11,0x24);
    if ((((iVar3 != 0) || (iVar3 = FUN_0004c78c(piVar11,0x23), iVar3 != 0)) ||
        (iVar3 = FUN_0004c78c(piVar11,0x3e), iVar3 != 0)) &&
       (iVar3 = FUN_00028480(piVar11), iVar3 == 0)) {
      param_1[8] = 1;
      goto LAB_000280f4;
    }
LAB_00028c1c:
    if (-1 < *param_1) {
      iVar3 = FUN_0004bbb4(local_e8,0x60,DAT_000296a8 + 0x28c3c,local_114);
      if (0 < iVar3) {
        if (0x5e < iVar3) {
          iVar3 = 0x5f;
        }
        iVar12 = 0;
        do {
          iVar1 = FUN_0004a4f0(*param_1,(int)local_e8 + iVar12,iVar3 - iVar12,0x4000);
          iVar12 = iVar12 + iVar1;
          if (iVar1 < 1) goto LAB_00028c7c;
        } while (iVar12 < iVar3);
        goto LAB_00029c64;
      }
    }
LAB_00028c7c:
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if (param_1[5] <= param_1[4]) break;
    piVar11 = (int *)(DAT_000296ac + 0x28ca8);
    goto LAB_00028ca4;
  case 2:
LAB_00028cc4:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0004c9a0(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_000296b0 + 0x28ce8);
      piVar6 = (int *)(DAT_000296b0 + 0x28d08);
      do {
        local_114 = local_114 + 1;
        iVar12 = *local_114;
        iVar3 = FUN_0004c9a0(iVar12);
        if (iVar3 != 0 && iVar3 <= (int)uVar4) {
          iVar1 = 0;
          do {
            iVar8 = 0;
            puVar9 = (undefined1 *)((int)piVar11 + iVar1);
            pbVar13 = (byte *)(iVar12 + -1);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar8 = iVar8 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar8 < iVar3);
            if (iVar3 == iVar8) goto switchD_000287bc_default;
            iVar1 = iVar1 + 1;
          } while (iVar1 + iVar3 <= (int)uVar4);
        }
      } while (piVar6 != local_114);
    }
    iVar3 = FUN_0004c78c(piVar11,0x24);
    if ((((iVar3 != 0) || (iVar3 = FUN_0004c78c(piVar11,0x23), iVar3 != 0)) ||
        (iVar3 = FUN_0004c78c(piVar11,0x3e), iVar3 != 0)) &&
       (iVar3 = FUN_00028480(piVar11), iVar3 == 0)) {
LAB_000280f4:
      if (-1 < *param_1) {
        FUN_0004bbb4(local_78,0x60,DAT_000281d0 + 0x28124,DAT_000281cc + 0x28120);
        iVar3 = 0;
        while( true ) {
          iVar12 = FUN_0004a4f0(*param_1,(int)local_78 + iVar3,4 - iVar3,0x4000);
          iVar3 = iVar3 + iVar12;
          if (iVar12 < 1) break;
          if (3 < iVar3) {
            param_1[1] = 8;
            param_1[9] = 0;
            *(undefined1 *)(param_1 + 0x14) = 0;
            FUN_0004f0c4(1,local_78);
            iVar3 = FUN_00043dc0(local_70,local_70 >> 0x1f,DAT_000281d4,0);
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            param_1[0xf] = local_78[0] * 1000 + iVar3 + 3000;
            return;
          }
        }
      }
      param_1[10] = 1;
      return;
    }
    iVar12 = *(int *)(DAT_000296b4 + 0x28de8);
    iVar3 = FUN_0004c9a0(iVar12);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar1 = 0;
      do {
        iVar8 = 0;
        pbVar13 = (byte *)(iVar12 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + iVar1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar3 == iVar8) goto LAB_00029abc;
        iVar1 = iVar1 + 1;
      } while (iVar1 + iVar3 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_000296b8 + 0x28e74);
    iVar3 = FUN_0004c9a0(iVar12);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar1 = 0;
      do {
        iVar8 = 0;
        pbVar13 = (byte *)(iVar12 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + iVar1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar3 == iVar8) goto LAB_00029abc;
        iVar1 = iVar1 + 1;
      } while (iVar1 + iVar3 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_000296bc + 0x28f00);
    iVar3 = FUN_0004c9a0(iVar12);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar1 = 0;
      do {
        iVar8 = 0;
        pbVar13 = (byte *)(iVar12 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + iVar1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar8 == iVar3) goto LAB_00029abc;
        iVar1 = iVar1 + 1;
      } while (iVar1 + iVar3 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_000296c0 + 0x28f88);
    iVar3 = FUN_0004c9a0(iVar12);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar1 = 0;
      do {
        iVar8 = 0;
        pbVar13 = (byte *)(iVar12 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + iVar1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar3 == iVar8) goto LAB_00029abc;
        iVar1 = iVar1 + 1;
      } while (iVar1 + iVar3 <= (int)uVar4);
    }
    iVar3 = DAT_000296c4;
    iVar12 = FUN_00026cd8(piVar11,*(undefined4 *)(DAT_000296c4 + 0x28fd8));
    if ((iVar12 == 0) ||
       (iVar3 = FUN_00026cd8(piVar11,*(undefined4 *)(iVar3 + 0x2907c)), iVar3 != 0)) {
      param_1[1] = 6;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0004f0c4(1,local_e8);
      iVar3 = FUN_00043dc0(local_e8[2],local_e8[2] >> 0x1f,DAT_00029720,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar3 + 3000;
      return;
    }
LAB_00029abc:
    iVar3 = param_1[4];
    param_1[4] = iVar3 + 1;
    if (iVar3 + 1 < param_1[5]) {
      param_1[1] = 5;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0004f0c4(1,local_e8);
      iVar3 = FUN_00043dc0(local_e8[2],local_e8[2] >> 0x1f,DAT_00029720,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar3 + 0x4b0;
      return;
    }
    break;
  case 3:
    if (param_2 == 0) goto LAB_00029a00;
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0004c9a0(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_000296c8 + 0x29084);
      piVar6 = (int *)(DAT_000296c8 + 0x290a4);
      do {
        local_114 = local_114 + 1;
        iVar1 = *local_114;
        iVar3 = FUN_0004c9a0(iVar1);
        if (iVar3 != 0 && iVar3 <= (int)uVar4) {
          iVar8 = 0;
          do {
            iVar10 = 0;
            pbVar13 = (byte *)(iVar1 + -1);
            puVar9 = (undefined1 *)((int)piVar11 + iVar8);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar10 < iVar3);
            if (iVar10 == iVar3) goto switchD_000287bc_default;
            iVar8 = iVar8 + 1;
          } while (iVar8 + iVar3 <= (int)uVar4);
        }
      } while (local_114 != piVar6);
    }
    iVar1 = *(int *)(DAT_000296cc + 0x29178);
    iVar3 = FUN_0004c9a0(iVar1);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar8 = 0;
      do {
        iVar10 = 0;
        pbVar13 = (byte *)(iVar1 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + iVar8);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar3);
        if (iVar3 == iVar10) {
          param_1[6] = 1;
          param_1[7] = 1;
          goto LAB_000293b4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 + iVar3 <= (int)uVar4);
    }
    iVar1 = *(int *)(DAT_000296d0 + 0x29214);
    iVar3 = FUN_0004c9a0(iVar1);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar8 = 0;
      do {
        iVar10 = 0;
        puVar9 = (undefined1 *)((int)piVar11 + iVar8);
        pbVar13 = (byte *)(iVar1 + -1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar3);
        if (iVar3 == iVar10) goto LAB_00029c48;
        iVar8 = iVar8 + 1;
      } while (iVar8 + iVar3 <= (int)uVar4);
    }
    iVar1 = *(int *)(DAT_000296d4 + 0x29270);
    iVar3 = FUN_0004c9a0(iVar1);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      iVar8 = 0;
      do {
        iVar10 = 0;
        puVar9 = (undefined1 *)((int)piVar11 + iVar8);
        pbVar13 = (byte *)(iVar1 + -1);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar10 < iVar3);
        if (iVar3 == iVar10) goto LAB_00029c48;
        iVar8 = iVar8 + 1;
      } while (iVar8 + iVar3 <= (int)uVar4);
    }
    iVar1 = *(int *)(DAT_000296d8 + 0x29300);
    iVar3 = FUN_0004c9a0(iVar1);
    if (iVar3 != 0 && iVar3 <= (int)uVar4) {
      local_114 = (int *)0x0;
      do {
        iVar8 = 0;
        pbVar13 = (byte *)(iVar1 + -1);
        puVar9 = (undefined1 *)((int)piVar11 + (int)local_114);
        do {
          uVar2 = FUN_00045060(*puVar9);
          pbVar13 = pbVar13 + 1;
          if (uVar2 != *pbVar13) break;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (iVar8 < iVar3);
        if (iVar8 == iVar3) goto LAB_00029c48;
        local_114 = (int *)((int)local_114 + 1);
      } while ((int)local_114 + iVar3 <= (int)uVar4);
    }
    iVar3 = FUN_0004c78c(piVar11,0x24);
    if ((((iVar3 != 0) || (iVar3 = FUN_0004c78c(piVar11,0x23), iVar3 != 0)) ||
        (iVar3 = FUN_0004c78c(piVar11,0x3e), iVar3 != 0)) &&
       (iVar3 = FUN_00028480(piVar11), iVar3 == 0)) goto LAB_000280f4;
    goto LAB_000293b4;
  case 4:
LAB_000294c0:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0004c9a0(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_000296ec + 0x294e4);
      piVar6 = (int *)(DAT_000296ec + 0x29504);
      do {
        local_114 = local_114 + 1;
        iVar1 = *local_114;
        iVar3 = FUN_0004c9a0(iVar1);
        if (iVar3 != 0 && iVar3 <= (int)uVar4) {
          iVar8 = 0;
          do {
            iVar10 = 0;
            pbVar13 = (byte *)(iVar1 + -1);
            puVar9 = (undefined1 *)((int)piVar11 + iVar8);
            do {
              uVar2 = FUN_00045060(*puVar9);
              pbVar13 = pbVar13 + 1;
              if (uVar2 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar9 = puVar9 + 1;
            } while (iVar10 < iVar3);
            if (iVar3 == iVar10) goto switchD_000287bc_default;
            iVar8 = iVar8 + 1;
          } while (iVar8 + iVar3 <= (int)uVar4);
        }
      } while (piVar6 != local_114);
    }
    iVar3 = FUN_0004c78c(piVar11,0x24);
    if ((((iVar3 != 0) || (iVar3 = FUN_0004c78c(piVar11,0x23), iVar3 != 0)) ||
        (iVar3 = FUN_0004c78c(piVar11,0x3e), iVar3 != 0)) &&
       (iVar3 = FUN_00028480(piVar11), iVar3 == 0)) goto LAB_000280f4;
    iVar3 = param_1[4];
    param_1[4] = iVar3 + 1;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if ((param_1[5] <= iVar3 + 1) || (*(int *)(DAT_000296f0 + 0x295ec) <= iVar12 + 1)) break;
    goto LAB_00029a34;
  case 5:
    break;
  case 6:
LAB_0002881c:
    iVar12 = FUN_0004c9a0(param_1 + 0x14);
    if (iVar12 - 7U < 0x7ffffff9) {
      piVar11 = param_1 + 0x14;
      do {
        piVar6 = (int *)((int)piVar11 + 1);
        iVar1 = FUN_00045060((char)*piVar11);
        if ((((iVar1 == 0x74) && (iVar1 = FUN_00045060(*(undefined1 *)piVar6), iVar1 == 0x65)) &&
            (iVar1 = FUN_00045060(*(undefined1 *)((int)piVar11 + 2)), iVar1 == 0x6c)) &&
           (((iVar1 = FUN_00045060(*(undefined1 *)((int)piVar11 + 3)), iVar1 == 0x6e &&
             (iVar1 = FUN_00045060((char)piVar11[1]), iVar1 == 0x65)) &&
            ((iVar1 = FUN_00045060(*(undefined1 *)((int)piVar11 + 5)), iVar1 == 0x74 &&
             (iVar1 = FUN_00045060(*(undefined1 *)((int)piVar11 + 6)), iVar1 == 100)))))) {
          uVar4 = param_1[0xe];
          if (param_1[8] != 0) {
            local_114 = (int *)(DAT_00029714 + 0x29a94);
          }
          iVar12 = *(int *)(DAT_0002967c + 0x288cc);
          local_fc = 0;
          if ((iVar12 < 1) ||
             ((uVar4 != *(uint *)(DAT_00029680 + 0x288e4) &&
              ((iVar12 == 1 ||
               ((uVar4 != *(uint *)(DAT_00029680 + 0x288e8) &&
                ((iVar12 == 2 ||
                 ((uVar4 != *(uint *)(DAT_00029680 + 0x288ec) &&
                  ((iVar12 == 3 || (uVar4 != *(uint *)(DAT_00029680 + 0x288f0))))))))))))))) {
            FUN_0004bbb4(auStack_f8,0x10,DAT_00029684 + 0x2895c,uVar4 >> 0x18,uVar4 >> 0x10 & 0xff,
                         uVar4 >> 8 & 0xff,uVar4 & 0xff);
            FUN_00031928(local_e8,&local_fc,0xc0,auStack_f8);
            FUN_000318f4(local_e8,&local_fc,0xc0,0x3a);
            FUN_0003197c(local_e8,&local_fc,0xc0,uVar7);
            FUN_000318f4(local_e8,&local_fc,0xc0,0x3a);
            FUN_00031928(local_e8,&local_fc,0xc0,iVar3);
            FUN_000318f4(local_e8,&local_fc,0xc0,0x3a);
            FUN_00031928(local_e8,&local_fc,0xc0,local_114);
            FUN_000318f4(local_e8,&local_fc,0xc0,10);
            iVar3 = local_fc;
            if (0 < local_fc) {
              FUN_0004e184(DAT_00029688 + 0x28a24);
              iVar12 = DAT_00029724;
              if (iVar3 < 0x400) {
                piVar11 = (int *)(DAT_0002968c + 0x28a38);
                iVar12 = *piVar11;
                iVar1 = iVar3 + iVar12;
                if (0x400 < iVar1) {
                  FUN_0002713c();
                  iVar12 = *piVar11;
                  iVar1 = iVar3 + iVar12;
                }
                FUN_0004bf6c(DAT_00029690 + 0x28a54 + iVar12,local_e8,iVar3);
                *(int *)(DAT_00029694 + 0x28a68) = iVar1;
              }
              else {
                FUN_0002713c();
                iVar1 = *(int *)(iVar12 + 0x29cfc);
                if (iVar1 < 0) {
                  FUN_00026f10();
                  iVar1 = *(int *)(iVar12 + 0x29cfc);
                  if (iVar1 < 0) goto LAB_00028a68;
                }
                FUN_0004a4f0(iVar1,local_e8,iVar3,0x4000);
              }
LAB_00028a68:
              FUN_0004e7a4(DAT_00029698 + 0x28a74);
            }
            iVar3 = DAT_0002969c + 0x28a80;
            FUN_0004e184(iVar3);
            FUN_0002713c();
            FUN_0004e7a4(iVar3);
          }
          break;
        }
        piVar11 = piVar6;
      } while ((int)((-0x49 - (int)param_1) + (int)piVar6) <= iVar12);
    }
  }
  goto switchD_000287bc_default;
LAB_00029c48:
  param_1[6] = 0;
  param_1[7] = 1;
LAB_000293b4:
  if (((param_1[5] <= param_1[4]) || (*(int *)(DAT_000296dc + 0x293d0) < 1)) ||
     (*(int *)(DAT_000296dc + 0x293d0) <= param_1[3])) goto switchD_000287bc_default;
  param_1[3] = param_1[3] + 1;
  uVar14 = FUN_00043da0(iVar12 + 1);
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  iVar12 = 0;
  piVar11 = (int *)uVar14;
  if (param_1[7] == 0) {
    piVar11 = param_1;
  }
  param_1[8] = 0;
  param_1[2] = iVar3;
  if (param_1[7] == 0) goto LAB_00029a3c;
  iVar3 = iVar3 * 0x62;
  if (param_1[6] == 0) {
    if (*param_1 < 0) {
      param_1[7] = 0;
    }
    else {
      iVar3 = FUN_0004bbb4(local_e8,0x60,DAT_0002972c + 0x29d74,DAT_00029728 + 0x29d64 + iVar3);
      if (0 < iVar3) {
        iVar12 = 0;
        if (0x5e < iVar3) {
          iVar3 = 0x5f;
        }
        do {
          iVar1 = FUN_0004a4f0(*param_1,(int)local_e8 + iVar12,iVar3 - iVar12,0x4000);
          iVar12 = iVar12 + iVar1;
          if (iVar1 < 1) goto LAB_00029dac;
        } while (iVar12 < iVar3);
        iVar3 = 3;
        goto LAB_00029c74;
      }
LAB_00029dac:
      param_1[8] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      if (param_1[5] <= param_1[4]) goto switchD_000287bc_default;
    }
    piVar11 = (int *)(DAT_00029730 + 0x29dd8);
  }
  else {
    if (*param_1 < 0) {
      param_1[7] = 0;
      param_1[6] = 0;
    }
    else {
      iVar3 = FUN_0004bbb4(local_e8,0x60,DAT_000296e4 + 0x29458,DAT_000296e0 + iVar3 + 0x29469);
      if (0 < iVar3) {
        if (0x5e < iVar3) {
          iVar3 = 0x5f;
        }
        do {
          iVar1 = FUN_0004a4f0(*param_1,(int)local_e8 + iVar12,iVar3 - iVar12,0x4000);
          iVar12 = iVar12 + iVar1;
          if (iVar1 < 1) goto LAB_00029494;
        } while (iVar12 < iVar3);
        goto LAB_00029c64;
      }
LAB_00029494:
      param_1[8] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      if (param_1[5] <= param_1[4]) goto switchD_000287bc_default;
    }
    piVar11 = (int *)(DAT_000296e8 + 0x294c0);
  }
  goto LAB_00028ca4;
LAB_00029ba8:
  param_1[6] = 1;
  param_1[7] = 1;
  if (-1 < *param_1) {
    iVar3 = FUN_0004bbb4(local_e8,0x60,DAT_00029718 + 0x29bd8,local_114);
    if (0 < iVar3) {
      if (0x5e < iVar3) {
        iVar3 = 0x5f;
      }
      iVar12 = 0;
      do {
        iVar1 = FUN_0004a4f0(*param_1,(int)local_e8 + iVar12,iVar3 - iVar12,0x4000);
        iVar12 = iVar12 + iVar1;
        if (iVar1 < 1) goto LAB_00029c18;
      } while (iVar12 < iVar3);
LAB_00029c64:
      iVar3 = 4;
LAB_00029c74:
      param_1[1] = iVar3;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0004f0c4(1,local_e8);
      iVar3 = FUN_00043dc0(local_e8[2],local_e8[2] >> 0x1f,DAT_00029720,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar3 + 2000;
      return;
    }
  }
LAB_00029c18:
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  if (param_1[5] <= param_1[4]) goto switchD_000287bc_default;
  piVar11 = (int *)(DAT_0002971c + 0x29c44);
LAB_00028ca4:
  if (param_1[2] + 1 < *piVar11) {
    param_1[2] = param_1[2] + 1;
    piVar11 = param_1;
LAB_00029a3c:
    FUN_000281d8(piVar11);
    return;
  }
switchD_000287bc_default:
  param_1[10] = 1;
  return;
}

// Function: FUN_00029e44 @ 00029e44

undefined4 FUN_00029e44(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  int *piVar12;
  int iVar13;
  int *unaff_r8;
  int iVar14;
  int iVar15;
  int *piVar16;
  byte *pbVar17;
  uint *puVar18;
  int *piVar19;
  uint *puVar20;
  undefined1 *puVar21;
  int *piVar22;
  undefined8 uVar23;
  int *local_147c;
  int local_1460;
  int local_1458;
  int local_1450 [3];
  int local_1444;
  int local_1438 [2];
  int *local_1430;
  undefined4 local_142c;
  int local_1428 [252];
  uint auStack_1038 [4];
  uint local_1028 [2];
  int local_1020;
  undefined1 auStack_101b [4087];
  
  FUN_00047b50(0,0,0x13);
  iVar1 = FUN_00047744(7,local_1450 + 2);
  puVar20 = auStack_1038 + 4;
  if ((iVar1 == 0) && (local_1444 != -1 || local_1450[2] != -1)) {
    local_1450[2] = local_1450[2] + -0x100;
    if (local_1450[2] < 0x100) {
      local_1450[2] = 0x100;
    }
    if (local_1450[2] < *(int *)(DAT_0002ad20 + 0x29ea8)) {
      *(int *)(DAT_0002ad20 + 0x29ea8) = local_1450[2];
    }
  }
  iVar2 = FUN_0004b788(*(undefined4 *)(DAT_0002ad24 + 0x29f78),DAT_0002ad28 + 0x29ed0);
  iVar6 = DAT_0002ad34;
  iVar1 = DAT_0002ad2c;
  local_1438[0] = 0;
  local_1428[0] = 0;
  if (iVar2 != 0) {
    iVar13 = DAT_0002ad30 + 0x29efc;
    while( true ) {
      uVar23 = FUN_0004b620(puVar20,0x80,iVar2);
      if ((int)uVar23 == 0) break;
      if ((local_1438[0] == 0) &&
         (iVar3 = FUN_0004ca38(puVar20,*(undefined4 *)(iVar6 + 0x29fb4)), iVar3 == 0)) {
        FUN_0004bbdc(auStack_101b,DAT_0002ad38 + 0x29f88,local_1438);
      }
      else if ((local_1428[0] == 0) &&
              (iVar3 = FUN_0004ca38(puVar20,*(undefined4 *)(iVar1 + 0x29fb0),8), iVar3 == 0)) {
        FUN_0004bbdc(&local_1020,iVar13,local_1428);
      }
    }
    FUN_0004b3f0(iVar2,(int)((ulonglong)uVar23 >> 0x20),0xd);
    if ((local_1438[0] != 0) || (local_1438[0] = local_1428[0], local_1428[0] != 0)) {
      if ((uint)(local_1438[0] << 10) < 0x2bc000) {
        uVar5 = 0x200;
      }
      else {
        uVar5 = (uint)((ulonglong)(uint)(local_1438[0] << 10) * (ulonglong)DAT_0002ad3c >> 0x2b);
      }
      if ((int)uVar5 < (int)*(uint *)(DAT_0002ad40 + 0x29fc8)) {
        *(uint *)(DAT_0002ad40 + 0x29fc8) = uVar5;
      }
    }
  }
  iVar1 = FUN_00044e7c(0x54);
  if (iVar1 < 3) {
    if (0x2000 < *(int *)(DAT_0002ad44 + 0x29fec)) {
      *(int *)(DAT_0002ad44 + 0x29fec) = 0x2000;
    }
  }
  else if ((iVar1 < 5) && (0x8000 < *(int *)(DAT_0002adf4 + 0x2aaf4))) {
    *(int *)(DAT_0002adf4 + 0x2aaf4) = 0x8000;
  }
  iVar1 = FUN_00045834(0x80000);
  piVar10 = (int *)(DAT_0002ad48 + 0x2a00c);
  *piVar10 = iVar1;
  if (iVar1 < 0) {
    piVar22 = (int *)FUN_00045598();
    if (*piVar22 != 0x26) {
      return 0;
    }
    iVar1 = FUN_00045868(0x8000);
    *piVar10 = iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  FUN_0004f0c4(1,puVar20);
  iVar1 = FUN_00043dc0(local_1020,local_1020 >> 0x1f,DAT_0002ad4c,0);
  local_1458 = 0;
  local_1460 = local_1028[0] * 1000 + iVar1;
LAB_0002a054:
  do {
    if (*(int *)(DAT_0002ad50 + 0x2a060) == 0) {
      if (local_1458 == 0) {
        FUN_0004f0c4(1,local_1428);
        iVar1 = local_1428[0];
        local_1458 = FUN_00043dc0(local_1428[2],local_1428[2] >> 0x1f,DAT_0002ad4c,0);
        local_1458 = iVar1 * 1000 + local_1458;
      }
      iVar2 = DAT_0002ad54 + 0x2a080;
      FUN_0004e184(iVar2);
      iVar6 = *(int *)(DAT_0002ad58 + 0x2a094);
      iVar1 = *(int *)(DAT_0002ad5c + 0x2a09c);
      FUN_0004e7a4(iVar2);
      if (((iVar6 + 0x80000) - iVar1 & 0x7ffffU) == 0) {
LAB_0002ab04:
        piVar10 = *(int **)(DAT_0002adf8 + 0x2ab10);
        if (piVar10 == (int *)0x0) {
LAB_0002ac2c:
          puVar4 = (undefined4 *)(DAT_0002ae14 + 0x2ac38);
          FUN_0004f204(*puVar4);
          *puVar4 = 0xffffffff;
          return 0;
        }
        piVar16 = (int *)(DAT_0002adfc + 0x2ab28);
        piVar22 = (int *)(DAT_0002ae00 + 0x2ab2c);
        puVar4 = (undefined4 *)(DAT_0002ae04 + 0x2ab30);
LAB_0002ab2c:
        iVar1 = *piVar10;
        piVar19 = piVar10;
        if (iVar1 < 0) goto LAB_0002ab64;
LAB_0002ab38:
        if (-1 < *piVar16) {
          FUN_00045870(*piVar16,2,iVar1,0);
          iVar1 = *piVar19;
        }
        FUN_0004f204(iVar1);
        *piVar19 = -1;
LAB_0002ab64:
        iVar1 = piVar19[0x12];
        piVar10 = (int *)piVar19[0x13];
        if (iVar1 == 0) goto LAB_0002abd8;
        do {
          unaff_r8 = *(int **)(DAT_0002ae08 + 0x2ab84);
          *(int **)(iVar1 + 0x4c) = piVar10;
          if (piVar10 == (int *)0x0) goto LAB_0002ac10;
          piVar12 = (int *)(DAT_0002ae0c + 0x2ab9c);
          iVar1 = *piVar12;
          piVar10[0x12] = piVar19[0x12];
          *piVar12 = iVar1 + -1;
          thunk_FUN_000463a8(piVar19);
          piVar19 = unaff_r8;
          while( true ) {
            if (piVar19 == (int *)0x0) goto LAB_0002ac2c;
            iVar1 = *piVar19;
            unaff_r8 = piVar19;
            if (-1 < iVar1) goto LAB_0002ab38;
            iVar1 = piVar19[0x12];
            piVar10 = (int *)piVar19[0x13];
            if (iVar1 != 0) break;
LAB_0002abd8:
            if (piVar10 == (int *)0x0) {
              unaff_r8 = piVar10;
            }
            *puVar4 = piVar10;
            if (piVar10 != (int *)0x0) {
              piVar10[0x12] = iVar1;
              *(int *)(DAT_0002ae10 + 0x2abfc) = *(int *)(DAT_0002ae10 + 0x2abfc) + -1;
              thunk_FUN_000463a8(piVar19);
              goto LAB_0002ab2c;
            }
LAB_0002ac10:
            *piVar22 = *piVar22 + -1;
            thunk_FUN_000463a8(piVar19);
            piVar19 = unaff_r8;
          }
        } while( true );
      }
      FUN_0004f0c4(1,local_1428);
      iVar1 = local_1428[0];
      iVar6 = FUN_00043dc0(local_1428[2],local_1428[2] >> 0x1f,DAT_0002ad4c,0);
      if (DAT_0002ad60 < (uint)((iVar1 * 1000 + iVar6) - local_1458)) goto LAB_0002ab04;
    }
    if (*(int *)(DAT_0002ad68 + 0x2a11c) < *(int *)(DAT_0002ad64 + 0x2a118)) {
      iVar1 = DAT_0002ad6c + 0x2a13c;
      puVar11 = (uint *)(DAT_0002ad70 + 0x2a140);
      puVar18 = (uint *)(DAT_0002ad74 + 0x2a144);
LAB_0002a140:
      do {
        FUN_0004e184(iVar1);
        uVar5 = DAT_0002ad80;
        piVar10 = (int *)(DAT_0002ad78 + 0x2a168);
        unaff_r8 = (int *)(DAT_0002ad7c + 0x2a16c);
        if (*puVar11 == *puVar18) {
LAB_0002a5cc:
          FUN_0004e7a4(DAT_0002adb8 + 0x2a5d8);
          break;
        }
        iVar6 = unaff_r8[*puVar11];
        uVar7 = *puVar11 + 1;
        uVar8 = uVar7 & DAT_0002ad80;
        if ((int)uVar7 < 1) {
          uVar8 = -(-uVar7 & DAT_0002ad80);
        }
        *puVar11 = uVar8;
        FUN_0004e7a4(iVar1);
        puVar4 = (undefined4 *)FUN_000459d4(1,0x450);
        piVar22 = (int *)(DAT_0002ad84 + 0x2a1b4);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0004e184(iVar1);
          uVar7 = *puVar18 + 1;
          uVar8 = uVar7 & uVar5;
          if ((int)uVar7 < 1) {
            uVar8 = -(-uVar7 & uVar5);
          }
          if (uVar8 == *puVar11) goto LAB_0002a5cc;
          unaff_r8[*puVar18] = iVar6;
          *puVar18 = uVar8;
          FUN_0004e7a4(iVar1);
          break;
        }
        iVar13 = *piVar22;
        iVar2 = *(int *)(DAT_0002ad88 + 0x2a1b8);
        unaff_r8 = (int *)0x0;
        puVar4[0xe] = iVar6;
        *puVar4 = 0xffffffff;
        puVar4[2] = 0;
        puVar4[3] = 1;
        puVar4[4] = 0;
        puVar4[5] = iVar2 + 4;
        puVar4[7] = 0;
        puVar4[6] = 0;
        puVar4[0x13] = iVar13;
        iVar6 = DAT_0002adbc;
        if (iVar13 != 0) {
          iVar6 = *piVar10;
          *(undefined4 **)(iVar13 + 0x48) = puVar4;
          *piVar22 = (int)puVar4;
          *piVar10 = iVar6 + 1;
          FUN_000281d8();
          if (*(int *)(DAT_0002ad8c + 0x2a228) <= *piVar10) break;
          goto LAB_0002a140;
        }
        *piVar22 = (int)puVar4;
        piVar10 = (int *)(iVar6 + 0x2a5ec);
        *piVar10 = *piVar10 + 1;
        FUN_000281d8();
      } while (*piVar10 < *(int *)(DAT_0002adc0 + 0x2a608));
    }
    iVar1 = FUN_000458fc(*(undefined4 *)(DAT_0002ad90 + 0x2a240),puVar20,0x100,0x14);
    if (0 < iVar1) {
      iVar6 = 1;
      piVar10 = (int *)(DAT_0002ad94 + 0x2a268);
      piVar22 = (int *)(DAT_0002ad98 + 0x2a278);
      do {
        unaff_r8 = (int *)auStack_1038[iVar6 * 4 + 2];
        if ((unaff_r8 != (int *)0x0) && (unaff_r8[10] == 0)) {
          if ((auStack_1038[iVar6 * 4] & 4) == 0) {
            if ((auStack_1038[iVar6 * 4] & 0x19) != 0) {
              do {
                iVar13 = FUN_00049a20(*unaff_r8,local_1428,0x400,0x4000);
                iVar2 = DAT_0002adc4;
                if (iVar13 < 1) {
                  if ((iVar13 == 0) || (piVar16 = (int *)FUN_00045598(), *piVar16 != 0xb)) {
                    if ((2 < unaff_r8[1] - 7U) &&
                       (iVar2 = unaff_r8[0xb], unaff_r8[0xb] = iVar2 + 1, iVar2 + 1 < 6)) {
                      unaff_r8[8] = 0;
                      unaff_r8[7] = 0;
                      unaff_r8[6] = 0;
                      if ((unaff_r8[4] < unaff_r8[5]) &&
                         (unaff_r8[2] + 1 < *(int *)(DAT_0002ae18 + 0x2ac94))) {
                        unaff_r8[2] = unaff_r8[2] + 1;
                        FUN_000281d8(unaff_r8);
                        goto LAB_0002acac;
                      }
                    }
                    iVar2 = 1;
                    unaff_r8[10] = 1;
                  }
                  else {
LAB_0002acac:
                    iVar2 = unaff_r8[10];
                  }
                  break;
                }
                iVar3 = unaff_r8[9];
                iVar9 = 0x3ff - iVar3;
                if (iVar9 < iVar13) {
                  if (DAT_0002adc4 < iVar3) {
                    FUN_0004c398(unaff_r8 + 0x14,(int)(unaff_r8 + 0x14) + (iVar3 - DAT_0002adc4));
                    if (DAT_0002adec <= iVar13) {
                      iVar13 = DAT_0002adec;
                    }
                    unaff_r8[9] = iVar2;
                    *(undefined1 *)((int)unaff_r8 + 0x1a5) = 0;
                    iVar3 = iVar2;
                    goto LAB_0002a84c;
                  }
                  if (iVar9 <= iVar13) {
                    iVar13 = iVar9;
                  }
                  if (0 < iVar13) goto LAB_0002a84c;
                }
                else {
LAB_0002a84c:
                  FUN_0004bf6c((int)unaff_r8 + iVar3 + 0x50,local_1428,iVar13);
                  iVar2 = unaff_r8[9];
                  unaff_r8[9] = iVar13 + iVar2;
                  *(undefined1 *)((int)unaff_r8 + iVar13 + iVar2 + 0x50) = 0;
                }
                FUN_0004f0c4(1,local_1438);
                iVar2 = local_1438[0] * 1000;
                iVar13 = FUN_00043dc0(local_1430,(int)local_1430 >> 0x1f,DAT_0002ad4c,0);
                iVar3 = unaff_r8[1];
                unaff_r8[0x10] = iVar2 + iVar13 + 0xfa;
                if (iVar3 == 7) goto switchD_0002a6c4_default;
                switch(iVar3) {
                case 2:
                  iVar2 = 8;
                  iVar13 = DAT_0002adcc + 0x2a7f8;
                  break;
                case 3:
                  iVar2 = 4;
                  iVar13 = DAT_0002add0 + 0x2a808;
                  break;
                case 4:
                  iVar2 = 9;
                  iVar13 = DAT_0002adc8 + 0x2a6fc;
                  break;
                case 5:
                  iVar2 = 7;
                  iVar13 = DAT_0002ade0 + 0x2a848;
                  break;
                case 6:
                  iVar2 = 3;
                  iVar13 = DAT_0002addc + 0x2a838;
                  break;
                case 7:
                  goto switchD_0002a6c4_default;
                case 8:
                  iVar2 = 1;
                  iVar13 = DAT_0002add8 + 0x2a828;
                  break;
                case 9:
                  iVar2 = 1;
                  iVar13 = DAT_0002add4 + 0x2a818;
                  break;
                default:
                  goto switchD_0002a6c4_default;
                }
                local_147c = (int *)(iVar13 + -4);
                iVar13 = unaff_r8[9];
                piVar16 = local_147c + iVar2;
                piVar19 = unaff_r8 + 0x14;
                do {
                  local_147c = local_147c + 1;
                  iVar9 = *local_147c;
                  iVar2 = FUN_0004c9a0(iVar9);
                  if (iVar2 != 0 && iVar2 <= iVar13) {
                    iVar15 = 0;
                    do {
                      iVar14 = 0;
                      pbVar17 = (byte *)(iVar9 + -1);
                      puVar21 = (undefined1 *)((int)piVar19 + iVar15);
                      do {
                        uVar5 = FUN_00045060(*puVar21);
                        pbVar17 = pbVar17 + 1;
                        if (uVar5 != *pbVar17) break;
                        iVar14 = iVar14 + 1;
                        puVar21 = puVar21 + 1;
                      } while (iVar14 < iVar2);
                      if (iVar2 == iVar14) {
                        FUN_00028764(unaff_r8,1);
                        goto switchD_0002a6c4_default;
                      }
                      iVar15 = iVar15 + 1;
                    } while (iVar15 + iVar2 <= iVar13);
                  }
                } while (piVar16 != local_147c);
                if ((iVar3 == 2) && ((char)unaff_r8[0x14] != '\0')) {
                  piVar16 = (int *)(DAT_0002adf0 + 0x2a9cc);
                  local_147c = (int *)(DAT_0002adf0 + 0x2a988);
                  do {
                    piVar12 = local_147c + 1;
                    iVar2 = *local_147c;
                    if (iVar2 != 0) {
                      iVar13 = FUN_0004c9a0(piVar19);
                      iVar3 = FUN_0004c9a0(iVar2);
                      if (iVar3 != 0 && iVar3 <= iVar13) {
                        iVar9 = 0;
                        do {
                          iVar15 = 0;
                          pbVar17 = (byte *)(iVar2 + -1);
                          puVar21 = (undefined1 *)((int)piVar19 + iVar9);
                          do {
                            uVar5 = FUN_00045060(*puVar21);
                            pbVar17 = pbVar17 + 1;
                            if (uVar5 != *pbVar17) break;
                            iVar15 = iVar15 + 1;
                            puVar21 = puVar21 + 1;
                          } while (iVar15 < iVar3);
                          if (iVar3 == iVar15) {
                            iVar2 = 1;
                            unaff_r8[10] = 1;
                            goto LAB_0002a3cc;
                          }
                          iVar9 = iVar9 + 1;
                        } while (iVar9 + iVar3 <= iVar13);
                      }
                    }
                    local_147c = piVar12;
                  } while (piVar12 != piVar16);
                }
switchD_0002a6c4_default:
                iVar2 = unaff_r8[10];
              } while (iVar2 == 0);
LAB_0002a3cc:
              if (iVar2 != 0) goto LAB_0002a3d4;
            }
          }
          else {
            local_1450[0] = 0;
            local_1450[1] = 4;
            if (unaff_r8[1] == 1) {
              iVar2 = FUN_00048248(*unaff_r8,1,4,local_1450,local_1450 + 1);
              if ((-1 < iVar2) && (local_1450[0] == 0)) {
                local_1438[1] = 0;
                local_142c = 0;
                local_1438[0] = 1;
                local_1430 = unaff_r8;
                FUN_00045870(*(undefined4 *)(DAT_0002ad9c + 0x2a334),3,*unaff_r8,local_1438);
                unaff_r8[1] = 2;
                unaff_r8[9] = 0;
                *(undefined1 *)(unaff_r8 + 0x14) = 0;
                FUN_0004f0c4(1,local_1428);
                iVar2 = local_1428[0] * 1000;
                iVar13 = FUN_00043dc0(local_1428[2],local_1428[2] >> 0x1f,DAT_0002ad4c,0);
                unaff_r8[0x10] = 0;
                unaff_r8[0xf] = iVar2 + iVar13 + 3000;
                FUN_0004f0c4(1,local_1428);
                iVar2 = local_1428[0] * 1000;
                iVar13 = FUN_00043dc0(local_1428[2],local_1428[2] >> 0x1f,DAT_0002ad4c,0);
                unaff_r8[0x11] = iVar2 + iVar13 + 600;
                iVar2 = unaff_r8[10];
                goto LAB_0002a3cc;
              }
              unaff_r8[10] = 1;
LAB_0002a3d4:
              iVar2 = *unaff_r8;
              if (-1 < iVar2) {
                if (-1 < *(int *)(DAT_0002ada0 + 0x2a3ec)) {
                  FUN_00045870(*(int *)(DAT_0002ada0 + 0x2a3ec),2,iVar2,0);
                  iVar2 = *unaff_r8;
                }
                FUN_0004f204(iVar2);
                *unaff_r8 = -1;
              }
              iVar2 = unaff_r8[0x13];
              if (unaff_r8[0x12] == 0) {
                *piVar22 = iVar2;
              }
              else {
                *(int *)(unaff_r8[0x12] + 0x4c) = iVar2;
              }
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x48) = unaff_r8[0x12];
              }
              *piVar10 = *piVar10 + -1;
              thunk_FUN_000463a8(unaff_r8);
            }
          }
        }
        if (iVar1 == iVar6) break;
        iVar6 = iVar6 + 1;
      } while( true );
    }
    FUN_0004f0c4(1,local_1428);
    iVar1 = local_1428[0];
    iVar6 = FUN_00043dc0(local_1428[2],local_1428[2] >> 0x1f,DAT_0002ad4c,0);
    if (*(int *)(DAT_0002ada4 + 0x2a4a8) < 0x4001) {
      iVar2 = 0x14;
    }
    else {
      iVar2 = 0x28;
    }
    iVar6 = iVar1 * 1000 + iVar6;
    if ((iVar2 <= iVar6 - local_1460) &&
       (local_1460 = iVar6, *(int **)(DAT_0002ada8 + 0x2a4d4) != (int *)0x0)) {
      piVar22 = (int *)(DAT_0002adac + 0x2a4ec);
      piVar19 = (int *)(DAT_0002adb0 + 0x2a4f0);
      piVar16 = (int *)(DAT_0002adb4 + 0x2a4f4);
      piVar10 = *(int **)(DAT_0002ada8 + 0x2a4d4);
      do {
        while( true ) {
          iVar1 = piVar10[1];
          piVar12 = (int *)piVar10[0x13];
          if (iVar1 != 1) break;
          if (iVar6 < piVar10[0xf]) goto LAB_0002a514;
          piVar10[10] = 1;
LAB_0002a54c:
          iVar1 = *piVar10;
          if (-1 < iVar1) {
            if (-1 < *piVar16) {
              FUN_00045870(*piVar16,2,iVar1,0);
              iVar1 = *piVar10;
            }
            FUN_0004f204(iVar1);
            *piVar10 = -1;
          }
          iVar1 = piVar10[0x13];
          if (piVar10[0x12] == 0) {
            *piVar19 = iVar1;
          }
          else {
            *(int *)(piVar10[0x12] + 0x4c) = iVar1;
          }
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x48) = piVar10[0x12];
          }
          *piVar22 = *piVar22 + -1;
          thunk_FUN_000463a8(piVar10);
          piVar10 = piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0002a054;
        }
        if (iVar1 == 7) {
          if ((piVar10[0x10] <= iVar6) || (piVar10[0xf] <= iVar6)) goto LAB_0002a508;
        }
        else if (iVar6 < piVar10[0xf]) {
          if ((iVar1 == 2) && (piVar10[0x11] != 0 && piVar10[0x11] <= iVar6)) {
            unaff_r8 = (int *)piVar10[9];
            piVar10[0x11] = 0;
            if ((unaff_r8 == (int *)0x0) && (-1 < *piVar10)) {
              FUN_0004bbb4(local_1428,0x60,DAT_0002ade8 + 0x2a8f4,DAT_0002ade4 + 0x2a8f0);
              unaff_r8 = (int *)0x0;
              do {
                iVar1 = FUN_0004a4f0(*piVar10,(int)local_1428 + (int)unaff_r8,2 - (int)unaff_r8,
                                     0x4000);
                unaff_r8 = (int *)((int)unaff_r8 + iVar1);
                if (iVar1 < 1) break;
              } while ((int)unaff_r8 < 2);
            }
          }
        }
        else {
LAB_0002a508:
          FUN_00028764(piVar10,0);
        }
LAB_0002a514:
        if (piVar10[10] != 0) goto LAB_0002a54c;
        piVar10 = piVar12;
      } while (piVar12 != (int *)0x0);
    }
  } while( true );
}

// Function: FUN_0002b840 @ 0002b840

void FUN_0002b840(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char *pcVar22;
  byte *pbVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  
  *(undefined4 *)(DAT_0002b85c + 0x2b850) = 0;
  uVar1 = DAT_0002b760;
  iVar14 = DAT_0002b75c;
  iVar13 = DAT_0002b758;
  iVar4 = DAT_0002b754;
  uVar7 = DAT_0002b750;
  if (*(int *)(DAT_0002b738 + 0x2af50) == 0) {
    pbVar23 = (byte *)(DAT_0002b748 + 0x2afeb);
    pcVar22 = (char *)(DAT_0002b74c + 0x2afef);
    *(int *)(DAT_0002b738 + 0x2af50) = 1;
    do {
      uVar8 = iVar4 * (uVar7 + iVar13 + (uVar7 + iVar13 >> 0xd));
      pbVar23 = pbVar23 + 1;
      uVar9 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar8 = iVar4 * (uVar7 + (uVar7 >> 0xd));
      uVar7 = uVar7 + iVar14;
      pcVar22 = pcVar22 + 1;
      *pcVar22 = (*pbVar23 << (8 - uVar9 & 0xff) | *pbVar23 >> uVar9) -
                 ((char)uVar8 + (char)(uVar8 >> 0x11));
      iVar5 = DAT_0002b76c;
      iVar15 = DAT_0002b764;
    } while (uVar7 != uVar1);
    pcVar22 = (char *)(DAT_0002b764 + 0x2b068);
    *(char **)(DAT_0002b768 + 0x2b070) = pcVar22;
    *(undefined1 *)(iVar15 + 0x2b2fd) = 0;
    iVar4 = 1;
    do {
      pcVar10 = pcVar22 + 1;
      bVar25 = iVar4 == 0x2e;
      if (iVar4 < 0x2f) {
        bVar25 = *pcVar22 == '\0';
      }
      if (bVar25) {
        *(char **)(iVar5 + 0x2b08c + iVar4 * 4) = pcVar10;
        iVar4 = iVar4 + 1;
      }
      iVar6 = DAT_0002b778;
      iVar14 = DAT_0002b774;
      iVar13 = DAT_0002b770;
      pcVar22 = pcVar10;
    } while (pcVar10 != (char *)(iVar15 + 0x2b2fd));
    piVar11 = (int *)(DAT_0002b774 + 0x2b0bc);
    *(undefined4 *)(DAT_0002b774 + 0x2b0c4) = *(undefined4 *)(DAT_0002b770 + 0x2b0c0);
    iVar4 = DAT_0002b77c;
    *(undefined4 *)(iVar14 + 0x2b0c8) = *(undefined4 *)(iVar13 + 0x2b0c4);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0d0);
    *(undefined4 *)(iVar14 + 0x2b0d4) = uVar3;
    *(undefined4 *)(iVar6 + 0x2b0f0) = uVar3;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0d4);
    *(undefined4 *)(iVar14 + 0x2b0d8) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0e0) = uVar3;
    uVar20 = *(undefined4 *)(iVar13 + 0x2b0dc);
    iVar15 = DAT_0002b780 + 0x2b100;
    *piVar11 = iVar15;
    *(int *)(iVar6 + 0x2b0f4) = iVar15;
    *(undefined4 *)(iVar14 + 0x2b0c0) = *(undefined4 *)(iVar13 + 0x2b0bc);
    *(undefined4 *)(iVar14 + 0x2b0cc) = *(undefined4 *)(iVar13 + 0x2b0c8);
    *(undefined4 *)(iVar14 + 0x2b0d0) = *(undefined4 *)(iVar13 + 0x2b0cc);
    *(undefined4 *)(iVar6 + 0x2b0e0) = *(undefined4 *)(iVar13 + 0x2b0e4);
    *(undefined4 *)(iVar6 + 0x2b0e4) = *(undefined4 *)(iVar13 + 0x2b0e8);
    iVar14 = DAT_0002b784;
    uVar21 = *(undefined4 *)(iVar13 + 0x2b0e0);
    uVar18 = *(undefined4 *)(iVar13 + 0x2b0d8);
    *(undefined4 *)(iVar6 + 0x2b0e8) = *(undefined4 *)(iVar13 + 0x2b0ec);
    iVar15 = DAT_0002b788;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f0);
    *(undefined4 *)(iVar6 + 0x2b0d8) = uVar20;
    *(undefined4 *)(iVar6 + 0x2b0dc) = uVar21;
    *(undefined4 *)(iVar6 + 0x2b0d4) = uVar18;
    *(undefined4 *)(iVar6 + 0x2b0ec) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0e4) = uVar18;
    *(undefined4 *)(iVar14 + 0x2b158) = *(undefined4 *)(iVar13 + 0x2b0c4);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0c0);
    *(undefined4 *)(iVar15 + 0x2b170) = uVar20;
    *(undefined4 *)(iVar15 + 0x2b174) = uVar21;
    *(undefined4 *)(iVar14 + 0x2b15c) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0ec) = uVar21;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f4);
    *(undefined4 *)(iVar14 + 0x2b168) = uVar21;
    iVar5 = DAT_0002b78c;
    *(undefined4 *)(iVar4 + 0x2b0e8) = uVar20;
    *(undefined4 *)(iVar14 + 0x2b164) = uVar20;
    *(undefined4 *)(iVar14 + 0x2b150) = uVar3;
    iVar4 = DAT_0002b790;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f8);
    *(undefined4 *)(iVar14 + 0x2b160) = uVar18;
    *(undefined4 *)(iVar14 + 0x2b154) = uVar3;
    iVar6 = DAT_0002b794;
    *(undefined4 *)(iVar5 + 0x2b1b4) = *(undefined4 *)(iVar13 + 0x2b0fc);
    *(undefined4 *)(iVar4 + 0x2b1b8) = *(undefined4 *)(iVar13 + 0x2b100);
    *(undefined4 *)(iVar6 + 0x2b1c8) = *(undefined4 *)(iVar13 + 0x2b114);
    *(undefined4 *)(iVar6 + 0x2b1cc) = *(undefined4 *)(iVar13 + 0x2b118);
    iVar2 = DAT_0002b79c;
    iVar5 = DAT_0002b798;
    *(undefined4 *)(iVar6 + 0x2b1d0) = *(undefined4 *)(iVar13 + 0x2b11c);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b120);
    *(undefined4 *)(iVar15 + 0x2b16c) = uVar18;
    uVar18 = *(undefined4 *)(iVar13 + 0x2b110);
    *(undefined4 *)(iVar6 + 0x2b1d4) = uVar3;
    uVar1 = DAT_0002b7a0;
    iVar15 = DAT_0002b75c;
    iVar14 = DAT_0002b758;
    iVar4 = DAT_0002b754;
    uVar7 = DAT_0002b750;
    *(undefined4 *)(iVar6 + 0x2b1d8) = *(undefined4 *)(iVar13 + 0x2b124);
    pbVar23 = (byte *)(iVar5 + 0x2b1fb);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b12c);
    pcVar22 = (char *)(iVar2 + 0x2b203);
    *(undefined4 *)(iVar6 + 0x2b1c4) = uVar18;
    *(undefined4 *)(iVar6 + 0x2b1dc) = *(undefined4 *)(iVar13 + 0x2b128);
    *(undefined4 *)(iVar6 + 0x2b1e0) = uVar3;
    do {
      uVar8 = iVar4 * (uVar7 + iVar14 + (uVar7 + iVar14 >> 0xd));
      pbVar23 = pbVar23 + 1;
      uVar9 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar8 = iVar4 * (uVar7 + (uVar7 >> 0xd));
      uVar7 = uVar7 + iVar15;
      pcVar22 = pcVar22 + 1;
      *pcVar22 = (*pbVar23 << (8 - uVar9 & 0xff) | *pbVar23 >> uVar9) -
                 ((char)uVar8 + (char)(uVar8 >> 0x11));
      iVar5 = DAT_0002b7ac;
      iVar13 = DAT_0002b7a4;
    } while (uVar7 != uVar1);
    pcVar22 = (char *)(DAT_0002b7a4 + 0x2b28c);
    *(char **)(DAT_0002b7a8 + 0x2b290) = pcVar22;
    *(undefined1 *)(iVar13 + 0x2b2f1) = 0;
    iVar13 = 1;
    iVar4 = 0;
    do {
      iVar14 = iVar4 + 1;
      if (*pcVar22 == '\0') {
        *(char **)(iVar5 + 0x2b2a4 + iVar13 * 4) = pcVar22 + 1;
        iVar13 = iVar13 + 1;
      }
      bVar26 = SBORROW4(iVar14,100);
      iVar15 = iVar4 + -99;
      bVar25 = iVar14 == 100;
      if (iVar14 < 0x65) {
        bVar26 = SBORROW4(iVar13,0x10);
        iVar15 = iVar13 + -0x10;
        bVar25 = iVar13 == 0x10;
      }
      pcVar22 = pcVar22 + 1;
      iVar4 = iVar14;
    } while (bVar25 || iVar15 < 0 != bVar26);
    if (iVar13 != 0x11) {
      FUN_0004c650(DAT_0002b7b0 + 0x2b2e0 + iVar13 * 4,0,(0x11 - iVar13) * 4);
    }
  }
  piVar11 = (int *)(DAT_0002b73c + 0x2af70);
  if (0 < *piVar11) {
    iVar4 = FUN_0004f2a4();
    if (iVar4 != *piVar11) {
      FUN_0004abe8(*piVar11,9);
      FUN_0004a9ac(*piVar11,0);
      *piVar11 = 0;
    }
  }
  iVar4 = DAT_0002b740;
  puVar12 = (undefined4 *)(DAT_0002b740 + 0x2af88);
  uVar3 = FUN_0004c650(DAT_0002b740 + 0x2af8c,0,0x28);
  *puVar12 = param_1;
  FUN_00031888(uVar3,param_2,0x20);
  *(undefined4 *)(iVar4 + 0x2afac) = param_3;
  *(undefined4 *)(iVar4 + 0x2afb0) = param_4;
  iVar4 = FUN_0004a824();
  if (-1 < iVar4) {
    if (iVar4 == 0) {
      uVar3 = FUN_0004f2a4();
      iVar4 = *(int *)(DAT_0002b7b4 + 0x2b33c);
      *(undefined4 *)(DAT_0002b7b8 + 0x2b344) = uVar3;
      if (iVar4 == 0) {
        FUN_0004c650(DAT_0002b7bc + 0x2b360,0,0x2000);
        puVar12 = (undefined4 *)(DAT_0002b7c8 + 0x2b390);
        piVar24 = (int *)(DAT_0002b7cc + 0x2b394);
        piVar11 = (int *)(DAT_0002b7c0 + 0x2b394);
        iVar4 = -0x1000000;
        puVar17 = (undefined4 *)(DAT_0002b7d0 + 0x2b3a0);
        iVar15 = DAT_0002b7d4 + 0x2b3a4;
        iVar13 = DAT_0002b7d8 + 0x2b3a8;
        iVar14 = DAT_0002b7dc + 0x2b3ac;
        *(undefined4 *)(DAT_0002b7c4 + 0x2b38c) = 0;
        *puVar12 = 0;
        do {
          if (iVar4 == -0x1000000) {
            *(undefined1 *)(iVar14 + ((uint)piVar11[-3] >> 0x18)) = 1;
          }
          else if (iVar4 == -0x10000) {
            uVar7 = piVar11[-3];
            *(byte *)(iVar13 + (uVar7 >> 0x13)) =
                 *(byte *)(iVar13 + (uVar7 >> 0x13)) | (byte)(1 << (uVar7 >> 0x10 & 7));
          }
          else {
            iVar4 = *piVar24;
            if (iVar4 < 0x100) {
              iVar6 = piVar11[-2];
              iVar5 = piVar11[-3];
              piVar16 = (int *)(iVar15 + iVar4 * 8);
              *piVar24 = iVar4 + 1;
              *piVar16 = iVar5;
              piVar16[1] = iVar6;
            }
            else {
              *puVar17 = 1;
            }
          }
          iVar4 = *piVar11;
          piVar11 = piVar11 + 2;
        } while (iVar4 != 0);
        *(undefined4 *)(DAT_0002b7e0 + 0x2b42c) = 1;
      }
      iVar4 = FUN_00044e7c(0x54);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      iVar13 = (int)(longlong)(DAT_0002b730 + (double)(longlong)iVar4 * DAT_0002b728);
      if (iVar4 + -1 < iVar13) {
        *(int *)(DAT_0002b838 + 0x2b708) = iVar4 + -1;
      }
      else {
        *(int *)(DAT_0002b7e4 + 0x2b470) = iVar13;
      }
      piVar11 = (int *)(DAT_0002b7e8 + 0x2b47c);
      if (*piVar11 < 1) {
        *piVar11 = 1;
      }
      else if (8 < *piVar11) {
        *piVar11 = 8;
      }
      piVar11 = &local_50;
      iVar4 = FUN_00047744(7,piVar11);
      if (iVar4 == 0) goto LAB_0002b6b8;
      while( true ) {
        iVar4 = FUN_000459d4(1,0x100000);
        *(int *)(DAT_0002b7ec + 0x2b4c8) = iVar4;
        if (iVar4 != 0) break;
        FUN_0004f1fc(1);
LAB_0002b6b8:
        local_50 = local_48;
        uStack_4c = uStack_44;
        FUN_00047b90(7,piVar11);
      }
      *(undefined4 *)(DAT_0002b7f0 + 0x2b4e0) = 1;
      FUN_00026f10();
      piVar16 = (int *)(DAT_0002b7f8 + 0x2b4fc);
      iVar4 = DAT_0002b7f4 + 0x2b4f8;
      *piVar16 = 0;
      iVar4 = FUN_00048634(2,iVar4,piVar11);
      piVar24 = (int *)0x0;
      if (iVar4 == 1) goto LAB_0002b67c;
      do {
        iVar4 = FUN_00031ff4();
        if (iVar4 != 0) {
          iVar4 = *(int *)(DAT_0002b7fc + 0x2b52c);
          if (iVar4 < 4) {
            *(int *)(DAT_0002b7fc + 0x2b52c) = iVar4 + 1;
            uVar3 = FUN_000499e8();
            *(undefined4 *)(DAT_0002b83c + 0x2b724 + iVar4 * 4) = uVar3;
          }
        }
        FUN_0004d4ec(piVar11);
        FUN_0004d538(piVar11,0x40000);
        piVar19 = (int *)(DAT_0002b800 + 0x2b564);
        FUN_0004daa8(&local_58,piVar11,DAT_0002b804 + 0x2b55c,0);
        if (0 < *piVar19) {
          iVar4 = DAT_0002b80c + 0x2b58c;
          puVar12 = (undefined4 *)(DAT_0002b808 + 0x2b584);
          iVar13 = DAT_0002b810 + 0x2b594;
          piVar16 = piVar24;
          do {
            puVar12 = puVar12 + 1;
            *puVar12 = piVar16;
            FUN_0004daa8(iVar4,piVar11,iVar13,puVar12);
            piVar16 = (int *)((int)piVar16 + 1);
            iVar4 = iVar4 + 4;
          } while ((int)piVar16 < *piVar19);
        }
        if (*(int *)(DAT_0002b814 + 0x2b5cc) != 0) {
          FUN_0004daa8(&local_54,piVar11,DAT_0002b834 + 0x2b6f0,0);
        }
        piVar19 = (int *)(DAT_0002b818 + 0x2b5e4);
        FUN_0004d4e4(piVar11);
        if (0 < *piVar19) {
          piVar11 = (int *)(DAT_0002b81c + 0x2b5f8);
          do {
            piVar11 = piVar11 + 1;
            FUN_0004e17c(*piVar11,0);
            piVar24 = (int *)((int)piVar24 + 1);
          } while ((int)piVar24 < *piVar19);
        }
        if (*(int *)(DAT_0002b820 + 0x2b624) != 0) {
          FUN_0004e17c(local_54,0);
        }
        piVar24 = (int *)(DAT_0002b828 + 0x2b648);
        *(undefined4 *)(DAT_0002b824 + 0x2b640) = 0;
        FUN_0004e17c(local_58);
        FUN_0002ae1c();
        if (-1 < *piVar24) {
          FUN_0004f204();
          *piVar24 = -1;
        }
        thunk_FUN_000463a8(*(undefined4 *)(DAT_0002b82c + 0x2b674));
        FUN_0004f1fc(0);
LAB_0002b67c:
        if ((local_50 != 0) && (iVar4 = *piVar16, iVar4 < 4)) {
          *piVar16 = iVar4 + 1;
          uVar3 = FUN_000499e8();
          *(undefined4 *)(DAT_0002b830 + 0x2b6ac + iVar4 * 4) = uVar3;
        }
      } while( true );
    }
    *(int *)(DAT_0002b744 + 0x2afd4) = iVar4;
  }
  return;
}

// Function: FUN_0002b860 @ 0002b860

void FUN_0002b860(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int *piVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  char *pcVar22;
  byte *pbVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  
  FUN_00026da4(param_5);
  if (*(int *)(DAT_0002b8b8 + 0x2b888) == 0) {
    return;
  }
  *(undefined4 *)(DAT_0002b8bc + 0x2b8a0) = 1;
  uVar1 = DAT_0002b760;
  iVar14 = DAT_0002b75c;
  iVar13 = DAT_0002b758;
  iVar4 = DAT_0002b754;
  uVar7 = DAT_0002b750;
  if (*(int *)(DAT_0002b738 + 0x2af50) == 0) {
    pbVar23 = (byte *)(DAT_0002b748 + 0x2afeb);
    pcVar22 = (char *)(DAT_0002b74c + 0x2afef);
    *(int *)(DAT_0002b738 + 0x2af50) = 1;
    do {
      uVar8 = iVar4 * (uVar7 + iVar13 + (uVar7 + iVar13 >> 0xd));
      pbVar23 = pbVar23 + 1;
      uVar9 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar8 = iVar4 * (uVar7 + (uVar7 >> 0xd));
      uVar7 = uVar7 + iVar14;
      pcVar22 = pcVar22 + 1;
      *pcVar22 = (*pbVar23 << (8 - uVar9 & 0xff) | *pbVar23 >> uVar9) -
                 ((char)uVar8 + (char)(uVar8 >> 0x11));
      iVar5 = DAT_0002b76c;
      iVar15 = DAT_0002b764;
    } while (uVar7 != uVar1);
    pcVar22 = (char *)(DAT_0002b764 + 0x2b068);
    *(char **)(DAT_0002b768 + 0x2b070) = pcVar22;
    *(undefined1 *)(iVar15 + 0x2b2fd) = 0;
    iVar4 = 1;
    do {
      pcVar10 = pcVar22 + 1;
      bVar25 = iVar4 == 0x2e;
      if (iVar4 < 0x2f) {
        bVar25 = *pcVar22 == '\0';
      }
      if (bVar25) {
        *(char **)(iVar5 + 0x2b08c + iVar4 * 4) = pcVar10;
        iVar4 = iVar4 + 1;
      }
      iVar6 = DAT_0002b778;
      iVar14 = DAT_0002b774;
      iVar13 = DAT_0002b770;
      pcVar22 = pcVar10;
    } while (pcVar10 != (char *)(iVar15 + 0x2b2fd));
    piVar11 = (int *)(DAT_0002b774 + 0x2b0bc);
    *(undefined4 *)(DAT_0002b774 + 0x2b0c4) = *(undefined4 *)(DAT_0002b770 + 0x2b0c0);
    iVar4 = DAT_0002b77c;
    *(undefined4 *)(iVar14 + 0x2b0c8) = *(undefined4 *)(iVar13 + 0x2b0c4);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0d0);
    *(undefined4 *)(iVar14 + 0x2b0d4) = uVar3;
    *(undefined4 *)(iVar6 + 0x2b0f0) = uVar3;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0d4);
    *(undefined4 *)(iVar14 + 0x2b0d8) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0e0) = uVar3;
    uVar20 = *(undefined4 *)(iVar13 + 0x2b0dc);
    iVar15 = DAT_0002b780 + 0x2b100;
    *piVar11 = iVar15;
    *(int *)(iVar6 + 0x2b0f4) = iVar15;
    *(undefined4 *)(iVar14 + 0x2b0c0) = *(undefined4 *)(iVar13 + 0x2b0bc);
    *(undefined4 *)(iVar14 + 0x2b0cc) = *(undefined4 *)(iVar13 + 0x2b0c8);
    *(undefined4 *)(iVar14 + 0x2b0d0) = *(undefined4 *)(iVar13 + 0x2b0cc);
    *(undefined4 *)(iVar6 + 0x2b0e0) = *(undefined4 *)(iVar13 + 0x2b0e4);
    *(undefined4 *)(iVar6 + 0x2b0e4) = *(undefined4 *)(iVar13 + 0x2b0e8);
    iVar14 = DAT_0002b784;
    uVar21 = *(undefined4 *)(iVar13 + 0x2b0e0);
    uVar18 = *(undefined4 *)(iVar13 + 0x2b0d8);
    *(undefined4 *)(iVar6 + 0x2b0e8) = *(undefined4 *)(iVar13 + 0x2b0ec);
    iVar15 = DAT_0002b788;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f0);
    *(undefined4 *)(iVar6 + 0x2b0d8) = uVar20;
    *(undefined4 *)(iVar6 + 0x2b0dc) = uVar21;
    *(undefined4 *)(iVar6 + 0x2b0d4) = uVar18;
    *(undefined4 *)(iVar6 + 0x2b0ec) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0e4) = uVar18;
    *(undefined4 *)(iVar14 + 0x2b158) = *(undefined4 *)(iVar13 + 0x2b0c4);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0c0);
    *(undefined4 *)(iVar15 + 0x2b170) = uVar20;
    *(undefined4 *)(iVar15 + 0x2b174) = uVar21;
    *(undefined4 *)(iVar14 + 0x2b15c) = uVar3;
    *(undefined4 *)(iVar4 + 0x2b0ec) = uVar21;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f4);
    *(undefined4 *)(iVar14 + 0x2b168) = uVar21;
    iVar5 = DAT_0002b78c;
    *(undefined4 *)(iVar4 + 0x2b0e8) = uVar20;
    *(undefined4 *)(iVar14 + 0x2b164) = uVar20;
    *(undefined4 *)(iVar14 + 0x2b150) = uVar3;
    iVar4 = DAT_0002b790;
    uVar3 = *(undefined4 *)(iVar13 + 0x2b0f8);
    *(undefined4 *)(iVar14 + 0x2b160) = uVar18;
    *(undefined4 *)(iVar14 + 0x2b154) = uVar3;
    iVar6 = DAT_0002b794;
    *(undefined4 *)(iVar5 + 0x2b1b4) = *(undefined4 *)(iVar13 + 0x2b0fc);
    *(undefined4 *)(iVar4 + 0x2b1b8) = *(undefined4 *)(iVar13 + 0x2b100);
    *(undefined4 *)(iVar6 + 0x2b1c8) = *(undefined4 *)(iVar13 + 0x2b114);
    *(undefined4 *)(iVar6 + 0x2b1cc) = *(undefined4 *)(iVar13 + 0x2b118);
    iVar2 = DAT_0002b79c;
    iVar5 = DAT_0002b798;
    *(undefined4 *)(iVar6 + 0x2b1d0) = *(undefined4 *)(iVar13 + 0x2b11c);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b120);
    *(undefined4 *)(iVar15 + 0x2b16c) = uVar18;
    uVar18 = *(undefined4 *)(iVar13 + 0x2b110);
    *(undefined4 *)(iVar6 + 0x2b1d4) = uVar3;
    uVar1 = DAT_0002b7a0;
    iVar15 = DAT_0002b75c;
    iVar14 = DAT_0002b758;
    iVar4 = DAT_0002b754;
    uVar7 = DAT_0002b750;
    *(undefined4 *)(iVar6 + 0x2b1d8) = *(undefined4 *)(iVar13 + 0x2b124);
    pbVar23 = (byte *)(iVar5 + 0x2b1fb);
    uVar3 = *(undefined4 *)(iVar13 + 0x2b12c);
    pcVar22 = (char *)(iVar2 + 0x2b203);
    *(undefined4 *)(iVar6 + 0x2b1c4) = uVar18;
    *(undefined4 *)(iVar6 + 0x2b1dc) = *(undefined4 *)(iVar13 + 0x2b128);
    *(undefined4 *)(iVar6 + 0x2b1e0) = uVar3;
    do {
      uVar8 = iVar4 * (uVar7 + iVar14 + (uVar7 + iVar14 >> 0xd));
      pbVar23 = pbVar23 + 1;
      uVar9 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar8 = iVar4 * (uVar7 + (uVar7 >> 0xd));
      uVar7 = uVar7 + iVar15;
      pcVar22 = pcVar22 + 1;
      *pcVar22 = (*pbVar23 << (8 - uVar9 & 0xff) | *pbVar23 >> uVar9) -
                 ((char)uVar8 + (char)(uVar8 >> 0x11));
      iVar5 = DAT_0002b7ac;
      iVar13 = DAT_0002b7a4;
    } while (uVar7 != uVar1);
    pcVar22 = (char *)(DAT_0002b7a4 + 0x2b28c);
    *(char **)(DAT_0002b7a8 + 0x2b290) = pcVar22;
    *(undefined1 *)(iVar13 + 0x2b2f1) = 0;
    iVar13 = 1;
    iVar4 = 0;
    do {
      iVar14 = iVar4 + 1;
      if (*pcVar22 == '\0') {
        *(char **)(iVar5 + 0x2b2a4 + iVar13 * 4) = pcVar22 + 1;
        iVar13 = iVar13 + 1;
      }
      bVar26 = SBORROW4(iVar14,100);
      iVar15 = iVar4 + -99;
      bVar25 = iVar14 == 100;
      if (iVar14 < 0x65) {
        bVar26 = SBORROW4(iVar13,0x10);
        iVar15 = iVar13 + -0x10;
        bVar25 = iVar13 == 0x10;
      }
      pcVar22 = pcVar22 + 1;
      iVar4 = iVar14;
    } while (bVar25 || iVar15 < 0 != bVar26);
    if (iVar13 != 0x11) {
      FUN_0004c650(DAT_0002b7b0 + 0x2b2e0 + iVar13 * 4,0,(0x11 - iVar13) * 4);
    }
  }
  piVar11 = (int *)(DAT_0002b73c + 0x2af70);
  if (0 < *piVar11) {
    iVar4 = FUN_0004f2a4();
    if (iVar4 != *piVar11) {
      FUN_0004abe8(*piVar11,9);
      FUN_0004a9ac(*piVar11,0);
      *piVar11 = 0;
    }
  }
  iVar4 = DAT_0002b740;
  puVar12 = (undefined4 *)(DAT_0002b740 + 0x2af88);
  uVar3 = FUN_0004c650(DAT_0002b740 + 0x2af8c,0,0x28);
  *puVar12 = param_1;
  FUN_00031888(uVar3,param_2,0x20);
  *(undefined4 *)(iVar4 + 0x2afac) = param_3;
  *(undefined4 *)(iVar4 + 0x2afb0) = param_4;
  iVar4 = FUN_0004a824();
  if (-1 < iVar4) {
    if (iVar4 == 0) {
      uVar3 = FUN_0004f2a4();
      iVar4 = *(int *)(DAT_0002b7b4 + 0x2b33c);
      *(undefined4 *)(DAT_0002b7b8 + 0x2b344) = uVar3;
      if (iVar4 == 0) {
        FUN_0004c650(DAT_0002b7bc + 0x2b360,0,0x2000);
        puVar12 = (undefined4 *)(DAT_0002b7c8 + 0x2b390);
        piVar24 = (int *)(DAT_0002b7cc + 0x2b394);
        piVar11 = (int *)(DAT_0002b7c0 + 0x2b394);
        iVar4 = -0x1000000;
        puVar17 = (undefined4 *)(DAT_0002b7d0 + 0x2b3a0);
        iVar15 = DAT_0002b7d4 + 0x2b3a4;
        iVar13 = DAT_0002b7d8 + 0x2b3a8;
        iVar14 = DAT_0002b7dc + 0x2b3ac;
        *(undefined4 *)(DAT_0002b7c4 + 0x2b38c) = 0;
        *puVar12 = 0;
        do {
          if (iVar4 == -0x1000000) {
            *(undefined1 *)(iVar14 + ((uint)piVar11[-3] >> 0x18)) = 1;
          }
          else if (iVar4 == -0x10000) {
            uVar7 = piVar11[-3];
            *(byte *)(iVar13 + (uVar7 >> 0x13)) =
                 *(byte *)(iVar13 + (uVar7 >> 0x13)) | (byte)(1 << (uVar7 >> 0x10 & 7));
          }
          else {
            iVar4 = *piVar24;
            if (iVar4 < 0x100) {
              iVar6 = piVar11[-2];
              iVar5 = piVar11[-3];
              piVar16 = (int *)(iVar15 + iVar4 * 8);
              *piVar24 = iVar4 + 1;
              *piVar16 = iVar5;
              piVar16[1] = iVar6;
            }
            else {
              *puVar17 = 1;
            }
          }
          iVar4 = *piVar11;
          piVar11 = piVar11 + 2;
        } while (iVar4 != 0);
        *(undefined4 *)(DAT_0002b7e0 + 0x2b42c) = 1;
      }
      iVar4 = FUN_00044e7c(0x54);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      iVar13 = (int)(longlong)(DAT_0002b730 + (double)(longlong)iVar4 * DAT_0002b728);
      if (iVar4 + -1 < iVar13) {
        *(int *)(DAT_0002b838 + 0x2b708) = iVar4 + -1;
      }
      else {
        *(int *)(DAT_0002b7e4 + 0x2b470) = iVar13;
      }
      piVar11 = (int *)(DAT_0002b7e8 + 0x2b47c);
      if (*piVar11 < 1) {
        *piVar11 = 1;
      }
      else if (8 < *piVar11) {
        *piVar11 = 8;
      }
      piVar11 = &iStack_50;
      iVar4 = FUN_00047744(7,piVar11);
      if (iVar4 == 0) goto LAB_0002b6b8;
      while( true ) {
        iVar4 = FUN_000459d4(1,0x100000);
        *(int *)(DAT_0002b7ec + 0x2b4c8) = iVar4;
        if (iVar4 != 0) break;
        FUN_0004f1fc(1);
LAB_0002b6b8:
        iStack_50 = iStack_48;
        uStack_4c = uStack_44;
        FUN_00047b90(7,piVar11);
      }
      *(undefined4 *)(DAT_0002b7f0 + 0x2b4e0) = 1;
      FUN_00026f10();
      piVar16 = (int *)(DAT_0002b7f8 + 0x2b4fc);
      iVar4 = DAT_0002b7f4 + 0x2b4f8;
      *piVar16 = 0;
      iVar4 = FUN_00048634(2,iVar4,piVar11);
      piVar24 = (int *)0x0;
      if (iVar4 == 1) goto LAB_0002b67c;
      do {
        iVar4 = FUN_00031ff4();
        if (iVar4 != 0) {
          iVar4 = *(int *)(DAT_0002b7fc + 0x2b52c);
          if (iVar4 < 4) {
            *(int *)(DAT_0002b7fc + 0x2b52c) = iVar4 + 1;
            uVar3 = FUN_000499e8();
            *(undefined4 *)(DAT_0002b83c + 0x2b724 + iVar4 * 4) = uVar3;
          }
        }
        FUN_0004d4ec(piVar11);
        FUN_0004d538(piVar11,0x40000);
        piVar19 = (int *)(DAT_0002b800 + 0x2b564);
        FUN_0004daa8(&uStack_58,piVar11,DAT_0002b804 + 0x2b55c,0);
        if (0 < *piVar19) {
          iVar4 = DAT_0002b80c + 0x2b58c;
          puVar12 = (undefined4 *)(DAT_0002b808 + 0x2b584);
          iVar13 = DAT_0002b810 + 0x2b594;
          piVar16 = piVar24;
          do {
            puVar12 = puVar12 + 1;
            *puVar12 = piVar16;
            FUN_0004daa8(iVar4,piVar11,iVar13,puVar12);
            piVar16 = (int *)((int)piVar16 + 1);
            iVar4 = iVar4 + 4;
          } while ((int)piVar16 < *piVar19);
        }
        if (*(int *)(DAT_0002b814 + 0x2b5cc) != 0) {
          FUN_0004daa8(&uStack_54,piVar11,DAT_0002b834 + 0x2b6f0,0);
        }
        piVar19 = (int *)(DAT_0002b818 + 0x2b5e4);
        FUN_0004d4e4(piVar11);
        if (0 < *piVar19) {
          piVar11 = (int *)(DAT_0002b81c + 0x2b5f8);
          do {
            piVar11 = piVar11 + 1;
            FUN_0004e17c(*piVar11,0);
            piVar24 = (int *)((int)piVar24 + 1);
          } while ((int)piVar24 < *piVar19);
        }
        if (*(int *)(DAT_0002b820 + 0x2b624) != 0) {
          FUN_0004e17c(uStack_54,0);
        }
        piVar24 = (int *)(DAT_0002b828 + 0x2b648);
        *(undefined4 *)(DAT_0002b824 + 0x2b640) = 0;
        FUN_0004e17c(uStack_58);
        FUN_0002ae1c();
        if (-1 < *piVar24) {
          FUN_0004f204();
          *piVar24 = -1;
        }
        thunk_FUN_000463a8(*(undefined4 *)(DAT_0002b82c + 0x2b674));
        FUN_0004f1fc(0);
LAB_0002b67c:
        if ((iStack_50 != 0) && (iVar4 = *piVar16, iVar4 < 4)) {
          *piVar16 = iVar4 + 1;
          uVar3 = FUN_000499e8();
          *(undefined4 *)(DAT_0002b830 + 0x2b6ac + iVar4 * 4) = uVar3;
        }
      } while( true );
    }
    *(int *)(DAT_0002b744 + 0x2afd4) = iVar4;
  }
  return;
}

// Function: FUN_0002ff80 @ 0002ff80

uint FUN_0002ff80(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined1 uVar6;
  uint *puVar7;
  byte *pbVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  char *pcVar21;
  int iVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined2 *puVar25;
  int iVar26;
  char *pcVar27;
  int iVar28;
  ushort *puVar29;
  undefined4 uVar30;
  ushort *puVar31;
  int iVar32;
  int iVar33;
  undefined4 *puVar34;
  bool bVar35;
  undefined8 uVar36;
  int local_913c;
  int local_9134;
  int local_9130;
  uint local_912c;
  int local_9128;
  int local_9124;
  int local_9120;
  int local_911c;
  int local_9118;
  int local_9114;
  int local_9110;
  int local_910c;
  int local_9108;
  char local_90d1;
  undefined1 auStack_90d0 [11];
  undefined1 auStack_90c5 [32];
  undefined1 uStack_90a5;
  undefined1 auStack_90a4 [31];
  undefined1 auStack_9085 [32];
  undefined1 auStack_9065 [32];
  undefined1 uStack_9045;
  uint local_9044;
  uint local_9040;
  uint local_903c;
  uint local_9038;
  uint local_9034;
  uint local_9030;
  uint local_902c;
  uint local_9028;
  undefined1 auStack_9024 [32];
  undefined4 local_9004;
  undefined4 local_9000;
  undefined4 local_8ffc;
  undefined4 local_8ff8;
  undefined4 local_8ff4;
  undefined4 local_8ff0;
  undefined4 local_8fec;
  undefined4 local_8fe8;
  undefined1 auStack_8fe4 [32];
  undefined1 auStack_8fc4 [32];
  undefined1 auStack_8fa4 [32];
  undefined1 auStack_8f84 [32];
  undefined1 auStack_8f64 [32];
  undefined1 auStack_8f44 [32];
  undefined1 auStack_8f24 [32];
  undefined1 auStack_8f04 [32];
  undefined1 auStack_8ee4 [32];
  undefined1 auStack_8ec4 [32];
  undefined1 auStack_8ea4 [32];
  undefined1 auStack_8e84 [32];
  undefined1 auStack_8e64 [32];
  undefined1 auStack_8e44 [32];
  undefined1 auStack_8e24 [32];
  undefined4 local_8e04;
  undefined4 uStack_8e00;
  undefined4 uStack_8dfc;
  undefined4 uStack_8df8;
  undefined4 local_8df4;
  undefined4 uStack_8df0;
  undefined4 uStack_8dec;
  undefined4 uStack_8de8;
  undefined1 auStack_8de4 [32];
  undefined4 local_8dc4;
  undefined4 local_8dc0;
  undefined4 uStack_8dbc;
  undefined4 uStack_8db8;
  undefined4 uStack_8db4;
  undefined4 local_8db0;
  undefined4 uStack_8dac;
  undefined4 uStack_8da8;
  undefined4 uStack_8da4;
  undefined4 local_8da0;
  undefined4 local_8d9c;
  undefined4 local_8d98;
  undefined4 local_8d94;
  undefined4 local_8d90;
  undefined4 local_8d8c;
  undefined4 local_8d88;
  undefined4 local_8d84;
  undefined4 local_8d80;
  undefined4 uStack_8d7c;
  undefined4 local_8d38;
  undefined1 auStack_8d30 [112];
  char local_8cc0;
  undefined2 uStack_8cbf;
  byte bStack_8cbd;
  uint local_8cbc;
  undefined4 local_8cb8;
  undefined4 local_8cb4;
  undefined4 local_8cb0;
  undefined4 local_8cac;
  undefined4 local_8ca8;
  undefined4 local_8ca4;
  undefined8 local_8ca0;
  undefined4 local_8c58;
  undefined2 local_8c4c;
  undefined2 local_8c4a;
  undefined2 local_8c48;
  undefined1 local_8c46 [3];
  undefined2 uStack_8c43;
  undefined1 auStack_8c41 [66];
  undefined1 auStack_8bff [435];
  undefined2 local_8a4c;
  undefined1 auStack_8a4a [32];
  undefined1 local_8a2a;
  undefined1 auStack_8a29 [32];
  undefined1 local_8a09;
  undefined4 local_8a08;
  undefined4 local_8a04;
  int local_8a00;
  int local_89fc;
  undefined4 local_89f8;
  undefined4 local_89f4;
  undefined4 local_89f0;
  undefined4 local_89ec;
  undefined1 local_89e8;
  undefined1 local_89e7;
  undefined1 local_89e6;
  undefined1 auStack_89e5 [921];
  undefined1 local_864c;
  undefined1 local_864b;
  ushort local_864a;
  undefined1 auStack_8648 [1024];
  undefined2 local_8248;
  byte local_8246;
  byte local_8245;
  byte local_8222;
  undefined1 auStack_8221 [3];
  ushort auStack_821e [2];
  undefined1 uStack_8219;
  ushort auStack_8218 [8296];
  undefined4 local_4148;
  undefined4 local_4144;
  undefined4 local_4140;
  undefined4 local_413c;
  undefined4 local_4138;
  undefined4 local_4134;
  undefined4 local_4130;
  undefined4 local_412c;
  undefined4 local_4128;
  undefined4 uStack_4124;
  undefined4 local_40e0;
  
  piVar15 = (int *)(DAT_00030e18 + 0x2ff98);
  iVar12 = *piVar15;
  uVar30 = *param_1;
  if (iVar12 < 0) {
    iVar12 = FUN_0004576c(DAT_00030e68 + 0x30d08,0);
    *piVar15 = iVar12;
  }
  puVar24 = auStack_90c5 + 1;
  piVar15 = (int *)(DAT_00030e1c + 0x2ffc8);
  iVar16 = 0;
  while( true ) {
    if ((iVar12 < 0) || (iVar12 = FUN_0004f388(iVar12,puVar24 + iVar16,0x20 - iVar16), iVar12 < 1))
    break;
    iVar16 = iVar16 + iVar12;
    iVar12 = *piVar15;
    if (0x1f < iVar16) goto LAB_00030000;
  }
  puVar17 = puVar24 + iVar16 + -1;
  do {
    uVar6 = FUN_0004a714();
    puVar17 = puVar17 + 1;
    *puVar17 = uVar6;
  } while (puVar17 != &uStack_90a5);
LAB_00030000:
  FUN_0002d670(auStack_90a4,puVar24,DAT_00030e20 + 0x3001c);
  local_8da0 = DAT_00030e6c;
  local_8d9c = DAT_00030e70;
  local_8d98 = DAT_00030e78;
  local_8d94 = DAT_00030e74;
  piVar15 = (int *)(DAT_00030e24 + 0x30050);
  local_8d90 = DAT_00030e7c;
  iVar12 = *piVar15;
  local_8d8c = DAT_00030e80;
  local_8d88 = DAT_00030e84;
  local_8d84 = DAT_00030e88;
  local_8d38 = 0;
  local_8d80 = 0;
  uStack_8d7c = 0;
  if (iVar12 < 0) {
    iVar12 = FUN_0004576c(DAT_00030e64 + 0x30cf0);
    *piVar15 = iVar12;
  }
  iVar16 = 0;
  piVar15 = (int *)(DAT_00030e28 + 0x3009c);
  while( true ) {
    if ((iVar12 < 0) ||
       (iVar12 = FUN_0004f388(iVar12,auStack_9085 + iVar16 + 1,0x20 - iVar16), iVar12 < 1)) break;
    iVar16 = iVar16 + iVar12;
    iVar12 = *piVar15;
    if (0x1f < iVar16) goto LAB_000300c8;
  }
  puVar17 = auStack_9085 + iVar16;
  do {
    uVar6 = FUN_0004a714();
    iVar16 = iVar16 + 1;
    puVar17 = puVar17 + 1;
    *puVar17 = uVar6;
  } while (iVar16 != 0x20);
LAB_000300c8:
  piVar15 = (int *)(DAT_00030e2c + 0x300d4);
  iVar12 = *piVar15;
  if (iVar12 < 0) {
    iVar12 = FUN_0004576c(DAT_00030e60 + 0x30cdc,0);
    *piVar15 = iVar12;
  }
  iVar16 = 0;
  piVar15 = (int *)(DAT_00030e30 + 0x300ec);
  while( true ) {
    if ((iVar12 < 0) ||
       (iVar12 = FUN_0004f388(iVar12,auStack_9065 + iVar16 + 1,0x20 - iVar16), iVar12 < 1)) break;
    iVar16 = iVar16 + iVar12;
    if (0x1f < iVar16) goto LAB_0003011c;
    iVar12 = *piVar15;
  }
  puVar17 = auStack_9065 + iVar16;
  do {
    uVar6 = FUN_0004a714();
    puVar17 = puVar17 + 1;
    *puVar17 = uVar6;
  } while (&uStack_9045 != puVar17);
LAB_0003011c:
  if (param_2 == (byte *)0x0) {
    local_912c = 0;
  }
  else {
    bVar1 = *param_2;
    pbVar8 = param_2;
    while (local_912c = (uint)bVar1, local_912c != 0) {
      bVar35 = 0x2d < local_912c;
      if (local_912c != 0x2e) {
        bVar35 = 8 < local_912c - 0x30;
      }
      if (bVar35 && (local_912c != 0x2e && local_912c - 0x30 != 9)) {
        local_9108 = FUN_0004c9a0(param_2);
        if (local_9108 != 0) {
          iVar12 = local_9108 * 0x10000 >> 0x10;
          local_8c46[1] = (undefined1)((uint)(local_9108 * 0x10000) >> 0x18);
          iVar16 = iVar12 + 5;
          iVar12 = iVar12 + 3;
          local_8c4a = (ushort)(byte)((uint)(iVar16 * 0x10000) >> 0x18) | (short)iVar16 * 0x100;
          local_8c48 = (ushort)(byte)((uint)(iVar12 * 0x10000) >> 0x18) | (short)iVar12 * 0x100;
          local_8c4c = 0;
          local_8c46[2] = (undefined1)local_9108;
          local_8c46[0] = 0;
          FUN_0004bf6c(local_8c46 + 3,param_2,local_9108);
          local_912c = local_9108 + 9;
          puVar25 = (undefined2 *)(local_8c46 + local_9108 + 3);
          local_9128 = local_9108 + 0xb;
          local_9124 = local_9108 + 0x1a;
          local_9120 = local_9108 + 0x1c;
          local_911c = local_9108 + 0x1e;
          local_9118 = local_9108 + 0x20;
          local_9114 = local_9108 + 0x24;
          local_9110 = local_9108 + 0x26;
          local_913c = local_9108 + 0x28;
          local_9134 = local_9108 + 0x2a;
          local_910c = local_9108 + 0x2e;
          local_9130 = local_9108 + 0x2c;
          iVar26 = local_9108 + 0xd;
          iVar32 = local_9108 + 0xf;
          iVar33 = local_9108 + 0x12;
          iVar20 = local_9108 + 0x14;
          iVar22 = local_9108 + 0x16;
          iVar28 = local_9108 + 0x18;
          iVar16 = local_9108 + 0x11;
          iVar12 = local_9108 + 0x22;
          iVar13 = local_9108 + 0x23;
          local_9108 = local_9108 + 0x2f;
          goto LAB_00030204;
        }
        local_912c = 0;
        break;
      }
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
    }
  }
  local_9130 = 0x23;
  local_9134 = 0x21;
  local_913c = 0x1f;
  local_9110 = 0x1d;
  local_9114 = 0x1b;
  local_9118 = 0x17;
  puVar25 = &local_8c4c;
  local_911c = 0x15;
  local_9108 = 0x26;
  local_9120 = 0x13;
  local_910c = 0x25;
  local_9124 = 0x11;
  iVar13 = 0x1a;
  iVar12 = 0x19;
  iVar16 = 8;
  iVar28 = 0xf;
  iVar22 = 0xd;
  iVar20 = 0xb;
  iVar33 = 9;
  iVar32 = 6;
  iVar26 = 4;
  local_9128 = 2;
LAB_00030204:
  *(undefined1 *)((int)puVar25 + 1) = 0x17;
  *(undefined1 *)puVar25 = 0;
  *(undefined1 *)((int)&local_8c4c + local_9128) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9128 + 1) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar26) = 0xff;
  *(undefined1 *)((int)&local_8c4c + iVar26 + 1) = 1;
  *(undefined1 *)((int)&local_8c4c + iVar32) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar32 + 1) = 1;
  *(undefined1 *)((int)&local_8c4c + iVar16) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar33) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar33 + 1) = 10;
  *(undefined1 *)((int)&local_8c4c + iVar20) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar20 + 1) = 8;
  *(undefined1 *)((int)&local_8c4c + iVar22) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar22 + 1) = 6;
  *(undefined1 *)((int)&local_8c4c + iVar28) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar28 + 1) = 0x1d;
  *(undefined1 *)((int)&local_8c4c + local_9124) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9124 + 1) = 0x17;
  *(undefined1 *)((int)&local_8c4c + local_9120) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9120 + 1) = 0x18;
  *(undefined1 *)((int)&local_8c4c + local_911c) = 0;
  *(undefined1 *)((int)&local_8c4c + local_911c + 1) = 0xb;
  *(undefined1 *)((int)&local_8c4c + local_9118) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9118 + 1) = 2;
  *(undefined1 *)((int)&local_8c4c + iVar12) = 1;
  *(undefined1 *)((int)&local_8c4c + iVar13) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9114) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9114 + 1) = 0x23;
  *(undefined1 *)((int)&local_8c4c + local_9110) = 0;
  *(undefined1 *)((int)&local_8c4c + local_9110 + 1) = 0;
  if (param_3 < 2) {
    *(undefined1 *)((int)&local_8c4c + local_913c) = 0;
    *(undefined1 *)((int)&local_8c4c + local_913c + 1) = 0x10;
    *(undefined1 *)((int)&local_8c4c + local_9134) = 0;
    *(undefined1 *)((int)&local_8c4c + local_9134 + 1) = 0xb;
    iVar12 = local_912c + 0x2e;
    *(undefined1 *)((int)&local_8c4c + local_9130) = 0;
    *(undefined1 *)((int)&local_8c4c + local_9130 + 1) = 9;
    *(undefined1 *)((int)&local_8c4c + local_910c) = 8;
    FUN_0004bf6c((int)&local_8c4c + local_9108,DAT_00030e5c + 0x30cc4);
  }
  else {
    *(undefined1 *)((int)&local_8c4c + local_913c) = 0;
    *(undefined1 *)((int)&local_8c4c + local_913c + 1) = 0x10;
    *(undefined1 *)((int)&local_8c4c + local_9134) = 0;
    *(undefined1 *)((int)&local_8c4c + local_9134 + 1) = 5;
    *(undefined1 *)((int)&local_8c4c + local_9130) = 0;
    *(undefined1 *)((int)&local_8c4c + local_9130 + 1) = 3;
    *(undefined1 *)((int)&local_8c4c + local_910c) = 2;
    *(undefined1 *)((int)&local_8c4c + local_9108) = 0x68;
    iVar12 = local_912c + 0x28;
    local_8c46[local_912c + 0x21] = 0x32;
  }
  iVar13 = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12) = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 1) = 5;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 2) = 0;
  *(undefined1 *)((int)&local_8c4a + iVar12 + 1) = 5;
  local_8c46[iVar12 + -2] = 1;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 5) = 0;
  local_8c46[iVar12] = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 7) = 0;
  local_8c46[iVar12 + 2] = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 9) = 0;
  local_8c46[iVar12 + 4] = 0xd;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0xb) = 0;
  local_8c46[iVar12 + 6] = 0x12;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0xd) = 0;
  local_8c46[iVar12 + 8] = 0x10;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0xf) = 4;
  local_8c46[iVar12 + 10] = 3;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x11) = 8;
  local_8c46[iVar12 + 0xc] = 4;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x13) = 4;
  local_8c46[iVar12 + 0xe] = 1;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x15) = 5;
  local_8c46[iVar12 + 0x10] = 3;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x17) = 8;
  local_8c46[iVar12 + 0x12] = 5;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x19) = 5;
  local_8c46[iVar12 + 0x14] = 1;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x1b) = 8;
  local_8c46[iVar12 + 0x16] = 6;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x1d) = 6;
  local_8c46[iVar12 + 0x18] = 1;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x1f) = 0;
  local_8c46[iVar12 + 0x1a] = 0x12;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x21) = 0;
  local_8c46[iVar12 + 0x1c] = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x23) = 0;
  local_8c46[iVar12 + 0x1e] = 0x33;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x25) = 0;
  local_8c46[iVar12 + 0x20] = 0x26;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x27) = 0;
  local_8c46[iVar12 + 0x22] = 0x24;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x29) = 0;
  local_8c46[iVar12 + 0x24] = 0x1d;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x2b) = 0;
  local_8c46[iVar12 + 0x26] = 0x20;
  FUN_0004bf6c(local_8c46 + iVar12 + 0x27,auStack_90a4);
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x4d) = 0;
  local_8a4c = (undefined2)DAT_00030e34;
  auStack_8bff[iVar12 + 1] = 0x2d;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x4f) = 0;
  auStack_8bff[iVar12 + 3] = 2;
  auStack_8bff[iVar12 + 4] = 1;
  auStack_8bff[iVar12 + 5] = 1;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x53) = 0;
  auStack_8bff[iVar12 + 7] = 0x2b;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x55) = 0;
  auStack_8bff[iVar12 + 9] = 3;
  auStack_8bff[iVar12 + 10] = 2;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x58) = 3;
  auStack_8bff[iVar12 + 0xc] = 4;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x5a) = 0x44;
  auStack_8bff[iVar12 + 0xe] = 0x69;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x5c) = 0;
  auStack_8bff[iVar12 + 0x10] = 4;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x5e) = 0;
  auStack_8bff[iVar12 + 0x12] = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x60) = 0;
  auStack_8bff[iVar12 + 0x14] = 0;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 0x62) = 0;
  auStack_8bff[iVar12 + 0x16] = 0x15;
  *(undefined1 *)((int)&local_8c4c + iVar12 + 100) = 0;
  auStack_8bff[iVar12 + 0x18] = 0;
  FUN_0004bf6c(auStack_8a4a,auStack_9085 + 1,0x20);
  iVar16 = iVar12 + 0x66;
  local_8a2a = 0x20;
  FUN_0004bf6c(auStack_8a29,auStack_9065 + 1);
  local_89e7 = (undefined1)((uint)(iVar16 * 0x10000) >> 0x18);
  local_8a08 = DAT_00030e38;
  local_8a04 = DAT_00030e3c;
  local_8a00 = DAT_00030e40;
  local_89fc = DAT_00030e40 + 0xc010001;
  local_89f8 = DAT_00030e44;
  local_89f4 = DAT_00030e48;
  local_89f0 = DAT_00030e4c;
  local_89e6 = (undefined1)iVar16;
  local_89ec = DAT_00030e50;
  local_8a09 = 0;
  local_89e8 = 0;
  FUN_0004bf6c(auStack_89e5,&local_8c4c,iVar16);
  iVar16 = iVar12 + 0xcd;
  local_864a = (ushort)(byte)((uint)(iVar16 * 0x10000) >> 0x18) | (short)iVar16 * 0x100;
  local_864b = (undefined1)((uint)iVar16 >> 0x10);
  local_864c = 1;
  FUN_0004bf6c(auStack_8648,&local_8a4c);
  iVar12 = iVar12 + 0xd1;
  local_4144 = CONCAT31(local_4144._1_3_,(char)iVar12);
  local_4148 = CONCAT13((char)((uint)iVar12 >> 8),CONCAT12(1,(short)DAT_00030e54));
  iVar16 = FUN_0004a4f0(uVar30,&local_4148,5,0);
  if ((iVar16 == 5) && (iVar16 = FUN_0004a4f0(uVar30,&local_864c,iVar12,0), iVar12 == iVar16)) {
    FUN_0002bd94(&local_8da0,&local_864c,iVar12);
    uVar2 = DAT_00030ea0;
    do {
      local_4144 = 1;
      local_4148 = uVar30;
      iVar12 = FUN_0004a9e0(&local_4148,1,uVar2);
      if (iVar12 < 1) {
        return 0;
      }
      iVar12 = FUN_00049a20(uVar30,&local_8cc0 + iVar13,5 - iVar13);
      cVar5 = local_8cc0;
      uVar3 = DAT_00030ea0;
      iVar13 = iVar13 + iVar12;
      if (iVar12 < 1) {
        return 0;
      }
    } while (iVar13 < 5);
    uVar19 = local_8cbc & 0xff | (uint)bStack_8cbd << 8;
    if ((uVar19 < 0x4101) && (uVar19 != 0)) {
      iVar12 = 0;
      while( true ) {
        local_4144 = 1;
        local_4148 = uVar30;
        iVar16 = FUN_0004a9e0(&local_4148,1,uVar3);
        if (iVar16 < 1) break;
        iVar16 = FUN_00049a20(uVar30,(int)&local_8248 + iVar12,uVar19 - iVar12);
        iVar12 = iVar12 + iVar16;
        if (iVar16 < 1) {
          return 0;
        }
        if ((int)uVar19 <= iVar12) {
          local_9044 = (uint)(uVar19 < 0x27);
          if (cVar5 != '\x16') {
            local_9044 = 1;
          }
          if (local_9044 != 0) {
            return 0;
          }
          if ((char)local_8248 != '\x02') {
            return 0;
          }
          if (uVar19 < ((uint)local_8246 << 8 | (uint)local_8248._1_1_ << 0x10 | (uint)local_8245) +
                       4) {
            return 0;
          }
          uVar9 = (uint)local_8222;
          if ((int)uVar19 < (int)(auStack_8221 + (uVar9 - (int)&local_8248) + 8)) {
            return 0;
          }
          if ((CONCAT21(CONCAT11(auStack_8221[uVar9 + 1],auStack_8221[uVar9]),
                        auStack_8221[uVar9 + 1]) & 0xffff) != DAT_00030e58) {
            return 0;
          }
          puVar10 = (ushort *)(auStack_8221 + uVar9 + 5);
          puVar29 = (ushort *)
                    ((int)puVar10 +
                    ((uint)(*(ushort *)(auStack_8221 + uVar9 + 3) >> 8) |
                    (*(ushort *)(auStack_8221 + uVar9 + 3) & 0xff) << 8));
          if ((ushort *)((int)&local_8248 + uVar19) < puVar29) {
            return 0;
          }
          puVar31 = (ushort *)(auStack_8221 + uVar9 + 9);
          local_9040 = local_9044;
          local_903c = local_9044;
          local_9038 = local_9044;
          local_9034 = local_9044;
          local_9030 = local_9044;
          local_902c = local_9044;
          local_9028 = local_9044;
          if (puVar29 < puVar31) {
            return 0;
          }
          puVar7 = &local_9044;
          local_912c = 0;
          do {
            uVar9 = (uint)(puVar10[1] >> 8) | (puVar10[1] & 0xff) << 8;
            if (((0x23 < uVar9 && (ushort)(*puVar10 >> 8 | *puVar10 << 8) == 0x33) &&
                ((ushort)(puVar10[2] >> 8 | puVar10[2] << 8) == 0x1d)) &&
               ((ushort)(puVar10[3] >> 8 | puVar10[3] << 8) == 0x20)) {
              puVar7 = (uint *)FUN_0004bf6c(puVar7,puVar10 + 4);
              local_912c = 1;
            }
            puVar10 = (ushort *)((int)puVar31 + uVar9);
            puVar31 = puVar10 + 2;
          } while (puVar31 <= puVar29);
          if (local_912c == 0) {
            return 0;
          }
          FUN_0002bd94(&local_8da0,&local_8248,uVar19);
          FUN_0002d670(auStack_9024,puVar24,&local_9044);
          local_8ff8 = 0;
          local_8ff4 = 0;
          local_8ff0 = 0;
          local_8fec = 0;
          local_8fe8 = 0;
          local_9004 = 0;
          local_9000 = 0;
          local_8ffc = 0;
          local_4148 = 0;
          local_4144 = 0;
          local_4140 = 0;
          local_413c = 0;
          local_4138 = 0;
          local_4134 = 0;
          local_4130 = 0;
          local_412c = 0;
          FUN_0002c5c0(&local_4148,0x20,&local_9004,0x20,auStack_8fe4);
          local_4148 = DAT_00030e6c;
          local_4144 = DAT_00030e70;
          local_4140 = DAT_00030e78;
          local_413c = DAT_00030e74;
          local_4138 = DAT_00030e7c;
          local_4134 = DAT_00030e80;
          local_4130 = DAT_00030e84;
          local_412c = DAT_00030e88;
          puVar34 = param_1 + 1;
          puVar18 = param_1 + 9;
          local_40e0 = 0;
          local_4128 = 0;
          uStack_4124 = 0;
          FUN_0002c230(&local_4148,auStack_8fc4);
          FUN_0004bf6c(auStack_8d30,&local_8da0,0x70);
          uVar19 = 0;
          FUN_0002c230(auStack_8d30,auStack_8f24);
          FUN_0002c7b8(auStack_8fe4,DAT_00030e8c + 0x31068,7,auStack_8fc4,0x20,auStack_8fa4,0x20);
          FUN_0002c5c0(auStack_8fa4,0x20,auStack_9024,0x20,auStack_8f84);
          FUN_0002c7b8(auStack_8f84,DAT_00030e90 + 0x310ac,0xc,auStack_8f24,0x20,auStack_8f64,0x20);
          FUN_0002c7b8(auStack_8f84,DAT_00030e94 + 0x310d8,0xc,auStack_8f24,0x20,auStack_8f44,0x20);
          iVar12 = DAT_00030e9c;
          iVar16 = DAT_00030e98 + 0x310fc;
          FUN_0002c7b8(auStack_8f64,iVar16,3,0,0,puVar34,0x20);
          FUN_0002c7b8(auStack_8f64,iVar12 + 0x31120,2,0,0,puVar18,0xc);
          FUN_0002c7b8(auStack_8f44,iVar16,3,0,0,param_1 + 0xc,0x20);
          FUN_0002c7b8(auStack_8f44,iVar12 + 0x31120,2,0,0,param_1 + 0x14,0xc);
          uVar30 = DAT_00030ea0;
          do {
            do {
              iVar12 = FUN_0002fc50(param_1,&local_4148,0x4100,&local_90d1,uVar30);
              if (iVar12 < 0) {
                return 0;
              }
            } while ((local_90d1 != '\x16') || (uVar30 = DAT_00030ea0, iVar12 < 4));
            iVar16 = 0;
            do {
              uVar23 = (uint)*(byte *)((int)&local_4148 + iVar16 + 2) << 8 |
                       (uint)*(byte *)((int)&local_4148 + iVar16 + 1) << 0x10 |
                       (uint)*(byte *)((int)&local_4148 + iVar16 + 3);
              uVar9 = uVar23 + 4;
              if ((uint)(iVar12 - iVar16) < uVar9) {
                return 0;
              }
              uVar11 = uVar19 ^ 1;
              if (*(char *)((int)&local_4148 + iVar16) != '\v') {
                uVar11 = 0;
              }
              iVar13 = iVar16 + 4;
              if (uVar11 == 0) {
                if (*(char *)((int)&local_4148 + iVar16) == '\x14') {
                  FUN_0004bf6c(&local_8cc0,&local_8da0,0x70);
                  if (0x1f < uVar23) {
                    uVar23 = 0x20;
                  }
                  FUN_0004bf6c(auStack_8f04,(int)&local_4148 + iVar13,uVar23);
                  FUN_0002bd94(&local_8da0,(int)&local_4148 + iVar16,uVar9);
                  if (uVar19 == 0) {
                    return 0;
                  }
                  pcVar21 = (char *)(DAT_00030ea4 + 0x3134f);
                  pcVar27 = (char *)(DAT_00030ea4 + 0x313cf);
                  uVar9 = 0;
                  goto LAB_00031338;
                }
              }
              else if (((uVar23 == 0) ||
                       (uVar19 = (uint)*(byte *)((int)&local_4148 + iVar13), uVar23 < uVar19 + 4))
                      || (((uVar23 - uVar19) - 1 < 6 ||
                          (iVar20 = uVar19 + 1 + iVar13,
                          (uVar23 - uVar19) - 7 <
                          ((uint)*(byte *)((int)&local_4148 + iVar20 + 4) << 8 |
                           (uint)*(byte *)((int)&local_4148 + iVar20 + 3) << 0x10 |
                          (uint)*(byte *)((int)&local_4148 + iVar20 + 5)))))) {
                uVar19 = 0;
              }
              else {
                local_8cc0 = (char)DAT_0003176c;
                uStack_8cbf = (undefined2)((uint)DAT_0003176c >> 8);
                bStack_8cbd = (byte)((uint)DAT_0003176c >> 0x18);
                local_8cbc = DAT_00031770;
                local_8cb8 = DAT_00031774;
                local_8cb0 = DAT_0003177c;
                local_8cb4 = DAT_00031778;
                local_8cac = DAT_00031780;
                local_8ca4 = DAT_00031784;
                local_8ca8 = DAT_00031788;
                local_8c58 = 0;
                local_8ca0 = DAT_00031760;
                FUN_0002bd94(&local_8cc0,(int)&local_4148 + iVar20 + 6);
                FUN_0002c230(&local_8cc0,auStack_8ee4);
                uVar19 = local_912c;
              }
              iVar20 = (int)&local_4148 + iVar16;
              iVar16 = uVar23 + iVar13;
              FUN_0002bd94(&local_8da0,iVar20,uVar9);
              uVar30 = DAT_00030ea0;
            } while (iVar16 + 4 <= iVar12);
          } while( true );
        }
      }
    }
  }
  return 0;
LAB_00031338:
  pcVar14 = pcVar21 + -0x20;
  do {
    pcVar14 = pcVar14 + 1;
    if (*pcVar14 != '\0') {
      iVar12 = FUN_0004c354(pcVar21 + -0x1f,auStack_8ee4,0x20);
      uVar9 = uVar19;
      if (iVar12 == 0) goto LAB_00031384;
      break;
    }
  } while (pcVar21 != pcVar14);
  pcVar21 = pcVar21 + 0x20;
  if (pcVar21 == pcVar27) {
    if (uVar9 == 1) {
      return 0;
    }
LAB_00031384:
    iVar16 = DAT_00030ea8 + 0x313a0;
    FUN_0002c7b8(auStack_8f44,iVar16,8,0,0,auStack_8ec4,0x20);
    FUN_0002c230(&local_8cc0,auStack_8f24);
    FUN_0002c5c0(auStack_8ec4,0x20,auStack_8f24,0x20,auStack_8ea4);
    iVar12 = FUN_0004c354(auStack_8f04,auStack_8ea4,uVar23);
    if (iVar12 != 0) {
      return 0;
    }
    FUN_0004bf6c(auStack_8d30,&local_8da0,0x70);
    FUN_0002c230(auStack_8d30,auStack_8f24);
    FUN_0002c7b8(auStack_8f84,DAT_00030eac + 0x31454,7,auStack_8fc4,0x20,auStack_8fa4,0x20);
    FUN_0002c5c0(auStack_8fa4,0x20,&local_9004,0x20,auStack_8e84);
    FUN_0002c7b8(auStack_8e84,DAT_00030eb0 + 0x31494,0xc,auStack_8f24,0x20,auStack_8e64,0x20);
    FUN_0002c7b8(auStack_8e84,DAT_00030eb4 + 0x314b8,0xc,auStack_8f24,0x20,auStack_8e44,0x20);
    iVar12 = DAT_00030eb8 + 0x314d8;
    FUN_0002c7b8(auStack_8e64,iVar12,3,0,0,puVar34,0x20);
    iVar13 = DAT_00030ebc + 0x3150c;
    FUN_0002c7b8(auStack_8e64,iVar13,2,0,0,puVar18,0xc);
    FUN_0002c7b8(auStack_8e44,iVar12,3,0,0,param_1 + 0xc,0x20);
    uVar4 = DAT_00031760;
    FUN_0002c7b8(auStack_8e44,iVar13,2,0,0,param_1 + 0x14,0xc);
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0x1a) = uVar4;
    FUN_0002c7b8(auStack_8f64,iVar16,8,0,0,auStack_8e24,0x20);
    FUN_0002c230(&local_8da0,auStack_8f24);
    FUN_0002c5c0(auStack_8e24,0x20,auStack_8f24,0x20,&local_8e04);
    local_8dc4 = DAT_00031768;
    local_8dc0 = local_8e04;
    uStack_8dbc = uStack_8e00;
    uStack_8db8 = uStack_8dfc;
    uStack_8db4 = uStack_8df8;
    local_8db0 = local_8df4;
    uStack_8dac = uStack_8df0;
    uStack_8da8 = uStack_8dec;
    uStack_8da4 = uStack_8de8;
    FUN_0004bf6c(auStack_8de4,puVar34,0x20);
    FUN_0004bf6c(auStack_90d0,puVar18,0xc);
    FUN_0002c7b8(auStack_8f64,iVar12,3,0,0,puVar34,0x20);
    FUN_0002c7b8(auStack_8f64,iVar13,2,0,0,puVar18,0xc);
    uVar36 = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    iVar12 = FUN_0002f6a4(param_1,0x16,&local_8dc4,0x24);
    if (iVar12 < 0) {
      return 0;
    }
    FUN_0004bf6c(puVar34,auStack_8de4,0x20);
    FUN_0004bf6c(puVar18,auStack_90d0,0xc);
    *(undefined8 *)(param_1 + 0x18) = uVar36;
    FUN_0002bd94(&local_8da0,&local_8dc4,0x24);
    return uVar19;
  }
  goto LAB_00031338;
}

// Function: FUN_00031828 @ 00031828

void FUN_00031828(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002f6a4(param_1,0x17,param_2,param_3);
  return;
}

// Function: FUN_00031838 @ 00031838

void FUN_00031838(void)

{
  FUN_0002fc50();
  return;
}

// Function: FUN_0003185c @ 0003185c

void FUN_0003185c(void)

{
  FUN_0002fc50();
  return;
}

// Function: FUN_00031fe0 @ 00031fe0

void FUN_00031fe0(undefined4 param_1)

{
  *(undefined4 *)(DAT_00031ff0 + 0x31fec) = param_1;
  return;
}

// Function: FUN_00032100 @ 00032100

undefined4 FUN_00032100(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  byte *pbVar18;
  char *pcVar19;
  char cVar20;
  char *pcVar21;
  uint uVar22;
  bool bVar23;
  char *pcStack_1e90;
  char acStack_1e70 [256];
  undefined1 auStack_1d70 [320];
  undefined1 auStack_1c30 [512];
  char acStack_1a30 [512];
  undefined1 auStack_1830 [1024];
  byte abStack_1430 [1024];
  char acStack_1030 [4100];
  
  FUN_00021078();
  FUN_0002b8c0();
  FUN_00024490();
  iVar5 = FUN_0004f1fc(0);
  uVar1 = DAT_00032858;
  iVar12 = DAT_00032854;
  iVar6 = DAT_00032850;
  iVar10 = DAT_0003284c;
  uVar15 = DAT_00032848;
  pcVar19 = acStack_1030;
  if (*(int *)(DAT_00032824 + 0x32128) == 0) {
    pbVar9 = (byte *)(DAT_00032840 + 0x3259b);
    pcVar21 = (char *)(DAT_00032844 + 0x3259f);
    *(int *)(DAT_00032824 + 0x32128) = 1;
    do {
      uVar17 = iVar10 * (uVar15 + iVar6 + (uVar15 + iVar6 >> 0xd));
      pbVar9 = pbVar9 + 1;
      uVar17 = uVar17 + (uVar17 >> 0x11) & 7;
      uVar22 = iVar10 * (uVar15 + (uVar15 >> 0xd));
      uVar15 = uVar15 + iVar12;
      pcVar21 = pcVar21 + 1;
      *pcVar21 = (*pbVar9 << (8 - uVar17 & 0xff) | *pbVar9 >> uVar17) -
                 ((char)uVar22 + (char)(uVar22 >> 0x11));
      iVar3 = DAT_00032860;
      iVar2 = DAT_0003285c;
    } while (uVar15 != uVar1);
    pcVar21 = (char *)(DAT_0003285c + 0x32618);
    *(undefined1 *)(DAT_0003285c + 0x32670) = 0;
    iVar10 = DAT_00032864;
    *(char **)(iVar3 + 0x32628) = pcVar21;
    iVar6 = 1;
    do {
      pcVar7 = pcVar21 + 1;
      bVar23 = iVar6 == 5;
      if (iVar6 < 6) {
        bVar23 = *pcVar21 == '\0';
      }
      if (bVar23) {
        *(char **)(iVar10 + 0x3263c + iVar6 * 4) = pcVar7;
        iVar6 = iVar6 + 1;
      }
      pcVar21 = pcVar7;
    } while (pcVar7 != (char *)(iVar2 + 0x32670));
    iVar10 = DAT_00032868 + 0x32660;
  }
  else {
    iVar10 = *(int *)(DAT_00032828 + 0x32154);
  }
  iVar6 = FUN_0004c9a0(iVar10);
  iVar10 = FUN_0004ca38(iVar5,iVar10,iVar6);
  if (iVar10 == 0) {
    cVar20 = *(char *)(iVar5 + iVar6);
    pcVar21 = (char *)(iVar5 + iVar6);
    if (cVar20 != '\0') {
      pcVar7 = (char *)FUN_0004c78c(pcVar21,0x2f);
      pcVar8 = (char *)FUN_0004c78c(pcVar21,0x3a);
      if ((pcVar8 == (char *)0x0) || (pcVar7 != (char *)0x0 && pcVar7 <= pcVar8)) {
        if (cVar20 == '/') {
          pcVar21 = acStack_1e70;
        }
        else {
          iVar10 = 0;
          pcVar8 = acStack_1e70;
          do {
            *pcVar8 = cVar20;
            pcVar21 = pcVar21 + 1;
            cVar20 = *pcVar21;
            iVar10 = iVar10 + 1;
            pcVar8 = pcVar8 + 1;
          } while (iVar10 != 0xff && (cVar20 != '\0' && cVar20 != '/'));
          pcVar21 = acStack_1e70 + iVar10;
        }
        uVar15 = 0x50;
        *pcVar21 = '\0';
      }
      else {
        if (pcVar21 < pcVar8) {
          uVar15 = 0;
          pcVar11 = acStack_1e70;
          do {
            pcVar13 = pcVar21 + 1;
            uVar15 = uVar15 + 1;
            bVar23 = 0xfe < uVar15;
            if (uVar15 != 0xff) {
              bVar23 = pcVar13 <= pcVar8;
            }
            *pcVar11 = *pcVar21;
            pcVar11 = pcVar11 + 1;
            pcVar21 = pcVar13;
          } while (bVar23 && (uVar15 != 0xff && pcVar8 != pcVar13));
          pcVar21 = acStack_1e70 + uVar15;
        }
        else {
          pcVar21 = acStack_1e70;
        }
        *pcVar21 = '\0';
        uVar15 = FUN_0004be24(pcVar8 + 1);
        if (DAT_0003282c < uVar15 - 1) {
          return 0xffffffff;
        }
      }
      pcVar21 = acStack_1e70;
      if (acStack_1e70[0] != '\0') {
        if (pcVar7 == (char *)0x0) {
          iVar10 = 1;
          acStack_1a30[0] = '/';
          acStack_1a30[1] = '\0';
        }
        else {
          cVar20 = *pcVar7;
          if (cVar20 == '\0') goto LAB_00032800;
          iVar10 = 0;
          pcVar8 = acStack_1a30;
          do {
            *pcVar8 = cVar20;
            pcVar7 = pcVar7 + 1;
            cVar20 = *pcVar7;
            iVar10 = iVar10 + 1;
            if (cVar20 == '\0') break;
            pcVar8 = pcVar8 + 1;
          } while (iVar10 != DAT_00032830);
        }
        acStack_1a30[iVar10] = '\0';
        while( true ) {
          pcStack_1e90 = acStack_1a30;
          pcVar19[0] = '\0';
          pcVar19[1] = '\0';
          pcVar19[2] = '\0';
          pcVar19[3] = '\0';
          iVar10 = FUN_00031928(auStack_1d70,pcVar19,0x140,pcVar21);
          if ((iVar10 == 0) ||
             ((uVar15 != 0x50 &&
              ((iVar10 = FUN_000318f4(auStack_1d70,pcVar19,0x140,0x3a), iVar10 == 0 ||
               (iVar10 = FUN_0003197c(auStack_1d70,pcVar19,0x140,uVar15), iVar10 == 0)))))) break;
          pcVar21[-0xffffffff00000010] = '\0';
          pcVar21[-0xffffffff0000000f] = '\0';
          pcVar21[-0xffffffff0000000e] = '\0';
          pcVar21[-0xffffffff0000000d] = '\0';
          pcVar21[-0xffffffff0000000c] = '\0';
          pcVar21[-0xffffffff0000000b] = '\0';
          pcVar21[-0xffffffff0000000a] = '\0';
          pcVar21[-0xffffffff00000009] = '\0';
          pcVar21[-0xffffffff00000008] = '\0';
          pcVar21[-0xffffffff00000007] = '\0';
          pcVar21[-0xffffffff00000006] = '\0';
          pcVar21[-0xffffffff00000005] = '\0';
          pcVar21[-0xffffffff00000004] = '\0';
          pcVar21[-0xffffffff00000003] = '\0';
          pcVar21[-0xffffffff00000002] = '\0';
          pcVar21[-0xffffffff00000001] = '\0';
          pcVar19[-0xffffffff00000e50] = '\x02';
          pcVar19[-0xffffffff00000e4f] = '\0';
          uVar4 = FUN_00048354(uVar15 & 0xffff);
          *(undefined2 *)(pcVar19 + -0xe4e) = uVar4;
          iVar6 = FUN_0001fd40(pcVar21,pcVar21 + -0xc);
          iVar10 = DAT_00032834;
          if (iVar6 != 0) {
            return 0xffffffff;
          }
          iVar6 = FUN_0004f3bc(*(undefined4 *)(DAT_00032834 + 0x323c0),auStack_1c30,DAT_00032830);
          if (iVar6 < 0) {
            return 0xffffffff;
          }
          pcVar19[iVar6 + -0xc00] = '\0';
          FUN_0004f4f0(auStack_1c30);
          pbVar9 = (byte *)FUN_0004a654(2,1,0);
          if ((int)pbVar9 < 0) {
            return 0xffffffff;
          }
          iVar6 = FUN_00047db4(pbVar9,pcVar21 + -0x10,0x10);
          if (iVar6 != 0) {
LAB_000327b0:
            FUN_0004f204(pbVar9);
            return 0xffffffff;
          }
          pcVar21 = pcVar21 + -0x14;
          uVar16 = *(undefined4 *)(iVar10 + 0x323b4);
          pcVar19[-0xffffffff00000e54] = '\0';
          pcVar19[-0xffffffff00000e53] = '\0';
          pcVar19[-0xffffffff00000e52] = '\0';
          pcVar19[-0xffffffff00000e51] = '\0';
          iVar6 = FUN_00031928(auStack_1830,pcVar21,0x400,uVar16);
          if (((((iVar6 == 0) ||
                (iVar6 = FUN_00031928(auStack_1830,pcVar21,0x400,pcStack_1e90), iVar6 == 0)) ||
               (iVar6 = FUN_00031928(auStack_1830,pcVar21,0x400,*(undefined4 *)(iVar10 + 0x323b8)),
               iVar6 == 0)) ||
              ((iVar6 = FUN_00031928(auStack_1830,pcVar21,0x400,auStack_1d70), iVar6 == 0 ||
               (iVar10 = FUN_00031928(auStack_1830,pcVar21,0x400,*(undefined4 *)(iVar10 + 0x323bc)),
               iVar10 == 0)))) ||
             ((iVar10 = FUN_0004a4f0(pbVar9,auStack_1830,*(undefined4 *)(pcVar19 + -0xe54),0),
              iVar10 < 0 ||
              (iVar10 = FUN_0004576c(auStack_1c30,DAT_0003283c,DAT_00032838), iVar10 < 0))))
          goto LAB_000327b0;
          pcVar21 = (char *)0x0;
          pcVar7 = pcVar21;
LAB_000324e0:
          iVar6 = FUN_00049a20(pbVar9,pcVar19,0x1000,0);
          if (0 < iVar6) {
            if (3 < iVar6) {
              iVar12 = 0;
              pcVar8 = pcVar19;
              do {
                if (((*pcVar8 == '\r') && (pcVar8[1] == '\n')) &&
                   ((pcVar8[2] == '\r' && (pcVar8[3] == '\n')))) {
                  if (pcVar7 == (char *)0x1) goto LAB_00032684;
                  iVar6 = iVar6 - (iVar12 + 4);
                  if (iVar6 < 1) {
                    pcVar7 = (char *)0x1;
                  }
                  else {
                    iVar12 = FUN_0004f558(iVar10,pcVar19 + iVar12 + 4,iVar6);
                    if (iVar12 < 0) goto LAB_000327a8;
                    pcVar21 = pcVar21 + iVar6;
                    pcVar7 = (char *)0x1;
                  }
                  goto LAB_000324e0;
                }
                iVar12 = iVar12 + 1;
                pcVar8 = pcVar8 + 1;
              } while (iVar6 + -3 != iVar12);
            }
            if (pcVar7 != (char *)0x0) {
LAB_00032684:
              iVar12 = FUN_0004f558(iVar10,pcVar19,iVar6);
              if (iVar12 < 0) goto LAB_000327a8;
              pcVar21 = pcVar21 + iVar6;
            }
            goto LAB_000324e0;
          }
          FUN_0004f204(iVar10);
          FUN_0004f204(pbVar9);
          if ((int)pcVar21 < 0x3e9) {
            return 0;
          }
          FUN_0004aca0(auStack_1c30,DAT_00032838);
          iVar10 = FUN_0004576c(*(undefined4 *)(DAT_0003286c + 0x326f4),0);
          if (iVar10 < 0) {
            FUN_0004c650(abStack_1430,0,0x400);
          }
          else {
            pbVar9 = abStack_1430;
            iVar6 = FUN_0004f388(iVar10,pbVar9,DAT_00032870);
            FUN_0004f204(iVar10);
            if ((-1 < iVar6) && (pcVar19[iVar6 + -0x400] = '\0', iVar6 != 0)) {
              pbVar14 = pbVar9;
              do {
                pbVar18 = pbVar14 + 1;
                if (*pbVar14 == 0) {
                  *pbVar14 = 0x20;
                }
                pbVar14 = pbVar18;
              } while (pbVar9 + iVar6 != pbVar18);
            }
            uVar15 = (uint)(byte)pcVar19[-0x400];
            pcVar21 = (char *)(uVar15 & 0xdf);
            if ((pcVar19[-0x400] & 0xdfU) != 0) {
              pcVar21 = (char *)0x0;
              pbVar14 = pbVar9;
              do {
                pbVar14 = pbVar14 + 1;
                uVar15 = (uint)*pbVar14;
                pcVar21 = pcVar21 + 1;
              } while ((*pbVar14 & 0xdf) != 0);
            }
            if (uVar15 == 0x20) {
              pcVar21 = pcVar21 + 1;
              uVar15 = (uint)(byte)(pcVar19 + (int)pcVar21)[-0x400];
            }
            if (uVar15 != 0) {
              iVar6 = FUN_0004a824();
              if (iVar6 != 0) {
                return 0;
              }
              FUN_0004a760(auStack_1c30,auStack_1c30,pbVar9 + (int)pcVar21,0);
              FUN_0004f1fc(0);
LAB_000327a8:
              FUN_0004f204(iVar10);
              goto LAB_000327b0;
            }
          }
          iVar10 = FUN_0004a824();
          if (iVar10 != 0) {
            return 0;
          }
          FUN_0004a760(auStack_1c30,auStack_1c30,0);
          FUN_0004f1fc(0);
          uVar15 = 0;
          pcVar19 = (char *)0x0;
LAB_00032800:
          acStack_1a30[0] = '/';
          acStack_1a30[1] = '\0';
        }
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_00032118 @ 00032118

undefined4 FUN_00032118(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  char cVar19;
  char *pcVar20;
  uint uVar21;
  bool bVar22;
  char *local_1e88;
  char local_1e68 [256];
  undefined1 auStack_1d68 [320];
  undefined1 auStack_1c28 [512];
  char local_1a28 [512];
  undefined1 auStack_1828 [1024];
  byte local_1428 [1024];
  char local_1028 [4100];
  
  uVar1 = DAT_00032858;
  iVar11 = DAT_00032854;
  iVar5 = DAT_00032850;
  iVar9 = DAT_0003284c;
  uVar14 = DAT_00032848;
  pcVar18 = local_1028;
  if (*(int *)(DAT_00032824 + 0x32128) == 0) {
    pbVar8 = (byte *)(DAT_00032840 + 0x3259b);
    pcVar20 = (char *)(DAT_00032844 + 0x3259f);
    *(int *)(DAT_00032824 + 0x32128) = 1;
    do {
      uVar16 = iVar9 * (uVar14 + iVar5 + (uVar14 + iVar5 >> 0xd));
      pbVar8 = pbVar8 + 1;
      uVar16 = uVar16 + (uVar16 >> 0x11) & 7;
      uVar21 = iVar9 * (uVar14 + (uVar14 >> 0xd));
      uVar14 = uVar14 + iVar11;
      pcVar20 = pcVar20 + 1;
      *pcVar20 = (*pbVar8 << (8 - uVar16 & 0xff) | *pbVar8 >> uVar16) -
                 ((char)uVar21 + (char)(uVar21 >> 0x11));
      iVar3 = DAT_00032860;
      iVar2 = DAT_0003285c;
    } while (uVar14 != uVar1);
    pcVar20 = (char *)(DAT_0003285c + 0x32618);
    *(undefined1 *)(DAT_0003285c + 0x32670) = 0;
    iVar9 = DAT_00032864;
    *(char **)(iVar3 + 0x32628) = pcVar20;
    iVar5 = 1;
    do {
      pcVar6 = pcVar20 + 1;
      bVar22 = iVar5 == 5;
      if (iVar5 < 6) {
        bVar22 = *pcVar20 == '\0';
      }
      if (bVar22) {
        *(char **)(iVar9 + 0x3263c + iVar5 * 4) = pcVar6;
        iVar5 = iVar5 + 1;
      }
      pcVar20 = pcVar6;
    } while (pcVar6 != (char *)(iVar2 + 0x32670));
    iVar9 = DAT_00032868 + 0x32660;
  }
  else {
    iVar9 = *(int *)(DAT_00032828 + 0x32154);
  }
  iVar5 = FUN_0004c9a0(iVar9);
  iVar9 = FUN_0004ca38(param_1,iVar9,iVar5);
  if (iVar9 == 0) {
    cVar19 = *(char *)(param_1 + iVar5);
    pcVar20 = (char *)(param_1 + iVar5);
    if (cVar19 != '\0') {
      pcVar6 = (char *)FUN_0004c78c(pcVar20,0x2f);
      pcVar7 = (char *)FUN_0004c78c(pcVar20,0x3a);
      if ((pcVar7 == (char *)0x0) || (pcVar6 != (char *)0x0 && pcVar6 <= pcVar7)) {
        if (cVar19 == '/') {
          pcVar20 = local_1e68;
        }
        else {
          iVar9 = 0;
          pcVar7 = local_1e68;
          do {
            *pcVar7 = cVar19;
            pcVar20 = pcVar20 + 1;
            cVar19 = *pcVar20;
            iVar9 = iVar9 + 1;
            pcVar7 = pcVar7 + 1;
          } while (iVar9 != 0xff && (cVar19 != '\0' && cVar19 != '/'));
          pcVar20 = local_1e68 + iVar9;
        }
        uVar14 = 0x50;
        *pcVar20 = '\0';
      }
      else {
        if (pcVar20 < pcVar7) {
          uVar14 = 0;
          pcVar10 = local_1e68;
          do {
            pcVar12 = pcVar20 + 1;
            uVar14 = uVar14 + 1;
            bVar22 = 0xfe < uVar14;
            if (uVar14 != 0xff) {
              bVar22 = pcVar12 <= pcVar7;
            }
            *pcVar10 = *pcVar20;
            pcVar10 = pcVar10 + 1;
            pcVar20 = pcVar12;
          } while (bVar22 && (uVar14 != 0xff && pcVar7 != pcVar12));
          pcVar20 = local_1e68 + uVar14;
        }
        else {
          pcVar20 = local_1e68;
        }
        *pcVar20 = '\0';
        uVar14 = FUN_0004be24(pcVar7 + 1);
        if (DAT_0003282c < uVar14 - 1) {
          return 0xffffffff;
        }
      }
      pcVar20 = local_1e68;
      if (local_1e68[0] != '\0') {
        if (pcVar6 == (char *)0x0) {
          iVar9 = 1;
          local_1a28[0] = '/';
          local_1a28[1] = '\0';
        }
        else {
          cVar19 = *pcVar6;
          if (cVar19 == '\0') goto LAB_00032800;
          iVar9 = 0;
          pcVar7 = local_1a28;
          do {
            *pcVar7 = cVar19;
            pcVar6 = pcVar6 + 1;
            cVar19 = *pcVar6;
            iVar9 = iVar9 + 1;
            if (cVar19 == '\0') break;
            pcVar7 = pcVar7 + 1;
          } while (iVar9 != DAT_00032830);
        }
        local_1a28[iVar9] = '\0';
        while( true ) {
          local_1e88 = local_1a28;
          pcVar18[0] = '\0';
          pcVar18[1] = '\0';
          pcVar18[2] = '\0';
          pcVar18[3] = '\0';
          iVar9 = FUN_00031928(auStack_1d68,pcVar18,0x140,pcVar20);
          if ((iVar9 == 0) ||
             ((uVar14 != 0x50 &&
              ((iVar9 = FUN_000318f4(auStack_1d68,pcVar18,0x140,0x3a), iVar9 == 0 ||
               (iVar9 = FUN_0003197c(auStack_1d68,pcVar18,0x140,uVar14), iVar9 == 0)))))) break;
          pcVar20[-0xffffffff00000010] = '\0';
          pcVar20[-0xffffffff0000000f] = '\0';
          pcVar20[-0xffffffff0000000e] = '\0';
          pcVar20[-0xffffffff0000000d] = '\0';
          pcVar20[-0xffffffff0000000c] = '\0';
          pcVar20[-0xffffffff0000000b] = '\0';
          pcVar20[-0xffffffff0000000a] = '\0';
          pcVar20[-0xffffffff00000009] = '\0';
          pcVar20[-0xffffffff00000008] = '\0';
          pcVar20[-0xffffffff00000007] = '\0';
          pcVar20[-0xffffffff00000006] = '\0';
          pcVar20[-0xffffffff00000005] = '\0';
          pcVar20[-0xffffffff00000004] = '\0';
          pcVar20[-0xffffffff00000003] = '\0';
          pcVar20[-0xffffffff00000002] = '\0';
          pcVar20[-0xffffffff00000001] = '\0';
          pcVar18[-0xffffffff00000e50] = '\x02';
          pcVar18[-0xffffffff00000e4f] = '\0';
          uVar4 = FUN_00048354(uVar14 & 0xffff);
          *(undefined2 *)(pcVar18 + -0xe4e) = uVar4;
          iVar5 = FUN_0001fd40(pcVar20,pcVar20 + -0xc);
          iVar9 = DAT_00032834;
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          iVar5 = FUN_0004f3bc(*(undefined4 *)(DAT_00032834 + 0x323c0),auStack_1c28,DAT_00032830);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          pcVar18[iVar5 + -0xc00] = '\0';
          FUN_0004f4f0(auStack_1c28);
          pbVar8 = (byte *)FUN_0004a654(2,1,0);
          if ((int)pbVar8 < 0) {
            return 0xffffffff;
          }
          iVar5 = FUN_00047db4(pbVar8,pcVar20 + -0x10,0x10);
          if (iVar5 != 0) {
LAB_000327b0:
            FUN_0004f204(pbVar8);
            return 0xffffffff;
          }
          pcVar20 = pcVar20 + -0x14;
          uVar15 = *(undefined4 *)(iVar9 + 0x323b4);
          pcVar18[-0xffffffff00000e54] = '\0';
          pcVar18[-0xffffffff00000e53] = '\0';
          pcVar18[-0xffffffff00000e52] = '\0';
          pcVar18[-0xffffffff00000e51] = '\0';
          iVar5 = FUN_00031928(auStack_1828,pcVar20,0x400,uVar15);
          if (((((iVar5 == 0) ||
                (iVar5 = FUN_00031928(auStack_1828,pcVar20,0x400,local_1e88), iVar5 == 0)) ||
               (iVar5 = FUN_00031928(auStack_1828,pcVar20,0x400,*(undefined4 *)(iVar9 + 0x323b8)),
               iVar5 == 0)) ||
              ((iVar5 = FUN_00031928(auStack_1828,pcVar20,0x400,auStack_1d68), iVar5 == 0 ||
               (iVar9 = FUN_00031928(auStack_1828,pcVar20,0x400,*(undefined4 *)(iVar9 + 0x323bc)),
               iVar9 == 0)))) ||
             ((iVar9 = FUN_0004a4f0(pbVar8,auStack_1828,*(undefined4 *)(pcVar18 + -0xe54),0),
              iVar9 < 0 || (iVar9 = FUN_0004576c(auStack_1c28,DAT_0003283c,DAT_00032838), iVar9 < 0)
              ))) goto LAB_000327b0;
          pcVar20 = (char *)0x0;
          pcVar6 = pcVar20;
LAB_000324e0:
          iVar5 = FUN_00049a20(pbVar8,pcVar18,0x1000,0);
          if (0 < iVar5) {
            if (3 < iVar5) {
              iVar11 = 0;
              pcVar7 = pcVar18;
              do {
                if (((*pcVar7 == '\r') && (pcVar7[1] == '\n')) &&
                   ((pcVar7[2] == '\r' && (pcVar7[3] == '\n')))) {
                  if (pcVar6 == (char *)0x1) goto LAB_00032684;
                  iVar5 = iVar5 - (iVar11 + 4);
                  if (iVar5 < 1) {
                    pcVar6 = (char *)0x1;
                  }
                  else {
                    iVar11 = FUN_0004f558(iVar9,pcVar18 + iVar11 + 4,iVar5);
                    if (iVar11 < 0) goto LAB_000327a8;
                    pcVar20 = pcVar20 + iVar5;
                    pcVar6 = (char *)0x1;
                  }
                  goto LAB_000324e0;
                }
                iVar11 = iVar11 + 1;
                pcVar7 = pcVar7 + 1;
              } while (iVar5 + -3 != iVar11);
            }
            if (pcVar6 != (char *)0x0) {
LAB_00032684:
              iVar11 = FUN_0004f558(iVar9,pcVar18,iVar5);
              if (iVar11 < 0) goto LAB_000327a8;
              pcVar20 = pcVar20 + iVar5;
            }
            goto LAB_000324e0;
          }
          FUN_0004f204(iVar9);
          FUN_0004f204(pbVar8);
          if ((int)pcVar20 < 0x3e9) {
            return 0;
          }
          FUN_0004aca0(auStack_1c28,DAT_00032838);
          iVar9 = FUN_0004576c(*(undefined4 *)(DAT_0003286c + 0x326f4),0);
          if (iVar9 < 0) {
            FUN_0004c650(local_1428,0,0x400);
          }
          else {
            pbVar8 = local_1428;
            iVar5 = FUN_0004f388(iVar9,pbVar8,DAT_00032870);
            FUN_0004f204(iVar9);
            if ((-1 < iVar5) && (pcVar18[iVar5 + -0x400] = '\0', iVar5 != 0)) {
              pbVar13 = pbVar8;
              do {
                pbVar17 = pbVar13 + 1;
                if (*pbVar13 == 0) {
                  *pbVar13 = 0x20;
                }
                pbVar13 = pbVar17;
              } while (pbVar8 + iVar5 != pbVar17);
            }
            uVar14 = (uint)(byte)pcVar18[-0x400];
            pcVar20 = (char *)(uVar14 & 0xdf);
            if ((pcVar18[-0x400] & 0xdfU) != 0) {
              pcVar20 = (char *)0x0;
              pbVar13 = pbVar8;
              do {
                pbVar13 = pbVar13 + 1;
                uVar14 = (uint)*pbVar13;
                pcVar20 = pcVar20 + 1;
              } while ((*pbVar13 & 0xdf) != 0);
            }
            if (uVar14 == 0x20) {
              pcVar20 = pcVar20 + 1;
              uVar14 = (uint)(byte)(pcVar18 + (int)pcVar20)[-0x400];
            }
            if (uVar14 != 0) {
              iVar5 = FUN_0004a824();
              if (iVar5 != 0) {
                return 0;
              }
              FUN_0004a760(auStack_1c28,auStack_1c28,pbVar8 + (int)pcVar20,0);
              FUN_0004f1fc(0);
LAB_000327a8:
              FUN_0004f204(iVar9);
              goto LAB_000327b0;
            }
          }
          iVar9 = FUN_0004a824();
          if (iVar9 != 0) {
            return 0;
          }
          FUN_0004a760(auStack_1c28,auStack_1c28,0);
          FUN_0004f1fc(0);
          uVar14 = 0;
          pcVar18 = (char *)0x0;
LAB_00032800:
          local_1a28[0] = '/';
          local_1a28[1] = '\0';
        }
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_000375dc @ 000375dc

void FUN_000375dc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;
  
  iVar2 = DAT_000376c0;
  iVar1 = DAT_000376bc;
  *(undefined4 *)(DAT_000376b8 + 0x375f4) = 1;
  uVar5 = DAT_000376d4;
  iVar4 = DAT_000376d0;
  iVar3 = DAT_000376cc;
  iVar8 = DAT_000376c8;
  pbVar6 = (byte *)(iVar1 + 0x375fb);
  pcVar7 = (char *)(iVar2 + 0x375ff);
  uVar9 = DAT_000376c4;
  do {
    uVar10 = iVar8 * (uVar9 + iVar3 + (uVar9 + iVar3 >> 0xd));
    pbVar6 = pbVar6 + 1;
    uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
    uVar12 = iVar8 * (uVar9 + (uVar9 >> 0xd));
    uVar9 = uVar9 + iVar4;
    pcVar7 = pcVar7 + 1;
    *pcVar7 = (*pbVar6 << (8 - uVar10 & 0xff) | *pbVar6 >> uVar10) -
              ((char)uVar12 + (char)(uVar12 >> 0x11));
    iVar2 = DAT_000376e0;
    iVar1 = DAT_000376d8;
  } while (uVar9 != uVar5);
  pcVar7 = (char *)(DAT_000376d8 + 0x37674);
  puVar13 = (undefined4 *)(DAT_000376dc + 0x37684);
  *(undefined1 *)(DAT_000376d8 + 0x3788f) = 0;
  iVar8 = 1;
  *puVar13 = pcVar7;
  do {
    pcVar11 = pcVar7 + 1;
    bVar14 = iVar8 == 0x16;
    if (iVar8 < 0x17) {
      bVar14 = *pcVar7 == '\0';
    }
    if (bVar14) {
      *(char **)(iVar2 + 0x37694 + iVar8 * 4) = pcVar11;
      iVar8 = iVar8 + 1;
    }
    pcVar7 = pcVar11;
  } while ((char *)(iVar1 + 0x3788f) != pcVar11);
  return;
}

// Function: FUN_000376e4 @ 000376e4

undefined8 FUN_000376e4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_84 [7];
  byte local_68 [68];
  
  iVar1 = *(int *)(DAT_000378cc + 0x37720);
  local_84[0] = *(int *)(DAT_000378cc + 0x37724);
  local_84[1] = *(undefined4 *)(DAT_000378cc + 0x37728);
  uVar9 = 0;
  local_84[4] = *(undefined4 *)(DAT_000378cc + 0x37730);
  local_84[5] = *(undefined4 *)(DAT_000378cc + 0x37734);
  local_84[3] = *(undefined4 *)(DAT_000378cc + 0x3772c);
  local_84[2] = 0;
  local_84[6] = 0;
  if (iVar1 == 0) {
    uVar9 = 0;
    uVar11 = 0;
  }
  else {
    piVar7 = local_84 + 3;
    uVar11 = 0;
    iVar10 = DAT_000378d0 + 0x37748;
    piVar8 = local_84;
    do {
      while (iVar1 = FUN_0004b788(iVar1,iVar10), iVar1 == 0) {
LAB_000377bc:
        iVar1 = *piVar8;
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
        if (iVar1 == 0) goto LAB_00037880;
      }
      iVar2 = FUN_0004b620(local_68,0x40,iVar1);
      if (iVar2 != 0) {
        FUN_0004b3f0(iVar1);
        if ((local_68[0] & 0xdf) != 0x4d) {
          uVar13 = FUN_0004bf34(local_68,0,10);
          uVar5 = (uint)((ulonglong)uVar13 >> 0x20);
          uVar3 = (uint)uVar13;
          uVar6 = uVar5 - (uVar3 == 0);
          if (uVar6 < 0xfffffff || 0xfffffff - uVar6 < (uint)(uVar3 != 0)) {
            iVar1 = FUN_0004b788(*piVar7,iVar10,uVar6,0xfffffff - (uVar6 + (uVar3 == 0)));
            if (iVar1 == 0) {
LAB_00037858:
              uVar12 = 0;
            }
            else {
              iVar2 = FUN_0004b620(local_68,0x40);
              if (iVar2 == 0) {
                FUN_0004b3f0(iVar1);
                uVar12 = 0;
              }
              else {
                FUN_0004b3f0(iVar1);
                if ((local_68[0] & 0xdf) == 0x4d) goto LAB_00037858;
                uVar12 = FUN_0004bf34(local_68,0,10);
                uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
                uVar6 = (uint)uVar12;
                if (uVar5 < uVar4 || uVar4 - uVar5 < (uint)(uVar3 <= uVar6)) {
                  return 1;
                }
                uVar13 = CONCAT44(uVar5 - (uVar4 + (uVar3 < uVar6)),uVar3 - uVar6);
              }
            }
            uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
            if ((uVar9 == 0 && uVar11 == 0) ||
               (uVar6 <= uVar11 && (uint)(uVar9 <= (uint)uVar13) <= uVar6 - uVar11)) {
              uVar9 = uVar3 - (uint)uVar12;
              uVar11 = uVar5 - ((int)((ulonglong)uVar12 >> 0x20) + (uint)(uVar3 < (uint)uVar12));
            }
          }
        }
        goto LAB_000377bc;
      }
      FUN_0004b3f0(iVar1);
      iVar1 = *piVar8;
      piVar7 = piVar7 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar1 != 0);
  }
LAB_00037880:
  return CONCAT44(uVar11,uVar9);
}

// Function: FUN_000378d4 @ 000378d4

undefined4 FUN_000378d4(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  int iVar13;
  undefined4 uVar14;
  int local_9f0;
  undefined4 local_9ec;
  undefined1 auStack_9e8 [8];
  undefined1 local_9e0;
  byte bStack_9dd;
  byte local_9dc [24];
  uint local_9c4;
  uint uStack_9c0;
  undefined1 local_9bc [68];
  undefined1 auStack_978 [128];
  byte abStack_8f8 [39];
  undefined1 auStack_8d1 [217];
  undefined1 local_7f8 [78];
  undefined1 auStack_7aa [8];
  undefined1 auStack_7a2 [514];
  uint local_5a0 [351];
  
  local_9f0 = 0;
  iVar2 = FUN_000476f0(&local_9f0,0x200000);
  if (((iVar2 != 0) || (FUN_00047c78(local_9f0,0x200000,0xe), local_9f0 == 0)) &&
     (local_9f0 = thunk_FUN_000472c4(0x200000), local_9f0 == 0)) {
    return 0;
  }
  if (*(int *)(DAT_00037c08 + 0x37950) == 0) {
    piVar11 = (int *)(DAT_00037c0c + 0x37968);
    pcVar12 = (char *)(DAT_00037c10 + 0x3796c);
    do {
      if (((*piVar11 == 0) || (piVar8 = (int *)(DAT_00037c14 + 0x37980), *piVar8 == 0)) ||
         (*(int *)(DAT_00037c18 + 0x37994) != 0)) {
LAB_000379d8:
        FUN_0004f504(DAT_00037c28);
      }
      else {
        iVar2 = DAT_00037c1c + 0x379a8;
        FUN_0004e184(iVar2);
        if ((*piVar8 == 0) || (iVar13 = *(int *)(DAT_00037c20 + 0x379c4), 0xd5 < iVar13 - 0x2bU)) {
          FUN_0004e7a4(DAT_00037c24 + 0x379d8);
          goto LAB_000379d8;
        }
        FUN_0004bf6c(abStack_8f8,DAT_00037c30 + 0x37a1c,iVar13);
        FUN_0004bf6c(auStack_978,DAT_00037c34 + 0x37a38,0x80);
        FUN_0004e7a4(iVar2);
        local_9ec = FUN_00043f70(DAT_00037c38 + 0x37a54,1);
        FUN_0004bf6c(auStack_8d1,&local_9ec,4);
        FUN_0003d3a4(DAT_00037c3c + 0x37a80,abStack_8f8,iVar13,local_9dc,local_9f0);
        FUN_00043f70(DAT_00037c40 + 0x37a9c,1);
        local_5a0[0] = local_9c4;
        local_5a0[1] = uStack_9c0;
        if (uStack_9c0 <= *(uint *)(DAT_00037c44 + 0x37ab4) &&
            (uint)(*(uint *)(DAT_00037c44 + 0x37ab0) <= local_9c4) <=
            uStack_9c0 - *(uint *)(DAT_00037c44 + 0x37ab4)) {
          iVar2 = *(int *)(DAT_00037c48 + 0x37ad4);
          pbVar4 = &bStack_9dd;
          puVar6 = local_9bc;
          do {
            pbVar4 = pbVar4 + 1;
            bVar1 = *pbVar4;
            puVar5 = puVar6 + 2;
            *puVar6 = *(undefined1 *)(iVar2 + (uint)(bVar1 >> 4));
            puVar6[1] = *(undefined1 *)(iVar2 + (bVar1 & 0xf));
            puVar6 = puVar5;
          } while (local_9bc + 0x40 != puVar5);
          local_9bc[0x40] = 0;
          puVar6 = local_7f8;
          pbVar4 = abStack_8f8;
          do {
            pbVar9 = pbVar4 + 1;
            bVar1 = *pbVar4;
            *puVar6 = *(undefined1 *)(iVar2 + (uint)(bVar1 >> 4));
            puVar6[1] = *(undefined1 *)(iVar2 + (bVar1 & 0xf));
            puVar6 = puVar6 + 2;
            pbVar4 = pbVar9;
          } while (abStack_8f8 + iVar13 != pbVar9);
          local_7f8[iVar13 * 2] = 0;
          FUN_0004bf6c(auStack_9e8,auStack_7aa,8);
          pcVar7 = pcVar12;
          if (*pcVar12 == '\0') {
            pcVar7 = *(char **)(DAT_00037c50 + 0x37ba0);
          }
          local_9e0 = 0;
          FUN_0004bbb4(local_5a0,DAT_00037c4c,*(undefined4 *)(DAT_00037c50 + 0x37b9c),pcVar7,
                       auStack_978,auStack_9e8,local_9bc);
          FUN_0004e184(DAT_00037c54 + 0x37ba0);
          uVar14 = *(undefined4 *)(DAT_00037c58 + 0x37bb0);
          uVar3 = FUN_0004c9a0(local_5a0);
          uVar10 = 0;
          if (uVar3 != 0) {
            do {
              iVar2 = FUN_0004a4f0(uVar14,(int)local_5a0 + uVar10,uVar3 - uVar10,0);
              uVar10 = uVar10 + iVar2;
              if (iVar2 < 1) break;
            } while (uVar10 < uVar3);
          }
          FUN_0004e7a4(DAT_00037c5c + 0x37bf4);
          FUN_00043f70(DAT_00037c60 + 0x37c04,1);
        }
      }
    } while (*(int *)(DAT_00037c2c + 0x379ec) == 0);
  }
  thunk_FUN_000463a8(local_9f0);
  return 0;
}

// Function: FUN_00037c64 @ 00037c64

longlong FUN_00037c64(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStack_128 [7];
  undefined1 uStack_121;
  undefined1 auStack_120 [5];
  undefined1 auStack_11b [247];
  
  if (*(int *)(DAT_00037e6c + 0x37c74) == 0) {
    FUN_000375dc();
  }
  iVar2 = FUN_0004b788(*(undefined4 *)(DAT_00037e70 + 0x37cd8),DAT_00037e74 + 0x37c9c);
  iVar1 = DAT_00037e78;
  if (iVar2 != 0) {
    lVar9 = 0;
    lVar8 = 0;
    lVar7 = 0;
    while( true ) {
      uVar6 = FUN_0004b620(auStack_128,0x100,iVar2);
      if ((int)uVar6 == 0) break;
      iVar3 = FUN_0004ca38(auStack_128,*(undefined4 *)(iVar1 + 0x37d04));
      if (iVar3 == 0) {
        lVar10 = FUN_0004bf34(auStack_11b,0,10);
        FUN_0004b3f0(iVar2);
        if (lVar10 == 0) {
          lVar7 = lVar9 + lVar8 + lVar7;
          uVar5 = (uint)lVar7;
          lVar10 = CONCAT44((int)((ulonglong)lVar7 >> 0x20) * 0x400 | uVar5 >> 0x16,uVar5 * 0x400);
        }
        else {
          lVar10 = lVar10 << 10;
        }
        goto LAB_00037dc4;
      }
      iVar3 = FUN_0004ca38(auStack_128,*(undefined4 *)(iVar1 + 0x37d08),8);
      if (iVar3 == 0) {
        lVar8 = FUN_0004bf34(auStack_120,0,10);
      }
      else {
        iVar3 = FUN_0004ca38(auStack_128,*(undefined4 *)(iVar1 + 0x37d0c),8);
        if (iVar3 == 0) {
          lVar9 = FUN_0004bf34(auStack_120,0,10);
        }
        else {
          iVar3 = FUN_0004ca38(auStack_128,*(undefined4 *)(iVar1 + 0x37d10),7);
          if (iVar3 == 0) {
            lVar7 = FUN_0004bf34(&uStack_121,0,10);
          }
        }
      }
    }
    FUN_0004b3f0(iVar2,(int)((ulonglong)uVar6 >> 0x20),0xd);
    lVar7 = lVar7 + lVar8 + lVar9;
    uVar5 = (uint)lVar7;
    lVar10 = CONCAT44((int)((ulonglong)lVar7 >> 0x20) * 0x400 | uVar5 >> 0x16,uVar5 * 0x400);
LAB_00037dc4:
    uVar5 = (uint)((ulonglong)lVar10 >> 0x20);
    if (lVar10 != 0) {
      lVar7 = FUN_000376e4();
      uVar4 = (uint)((ulonglong)lVar7 >> 0x20);
      if (lVar7 != 1) {
        if ((uVar5 < uVar4 || uVar4 - uVar5 < (uint)((uint)lVar10 <= (uint)lVar7)) || lVar7 == 0) {
          lVar7 = lVar10;
        }
        return lVar7;
      }
    }
  }
  return 0;
}

// Function: FUN_00037e7c @ 00037e7c

uint FUN_00037e7c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_118 [8];
  undefined1 auStack_110 [252];
  
  if (*(int *)(DAT_00037f98 + 0x37e8c) == 0) {
    FUN_000375dc();
  }
  iVar2 = FUN_0004b788(*(undefined4 *)(DAT_00037f9c + 0x37ef0),DAT_00037fa0 + 0x37eb4);
  iVar1 = DAT_00037fa4;
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_0004b620(auStack_118,0x100,iVar2);
      if (iVar3 == 0) {
        FUN_0004b3f0(iVar2);
        return 0;
      }
      iVar3 = FUN_0004ca38(auStack_118,*(undefined4 *)(iVar1 + 0x37f18),8);
    } while (iVar3 != 0);
    lVar7 = FUN_0004bf34(auStack_110,0,10);
    lVar7 = lVar7 << 10;
    uVar6 = (uint)((ulonglong)lVar7 >> 0x20);
    FUN_0004b3f0(iVar2);
    if (lVar7 != 0) {
      lVar8 = FUN_000376e4();
      uVar5 = (uint)((ulonglong)lVar8 >> 0x20);
      uVar4 = (uint)lVar8;
      if (lVar8 == 1) {
        return uVar4;
      }
      if ((uVar6 < uVar5 || uVar5 - uVar6 < (uint)((uint)lVar7 <= uVar4)) || lVar8 == 0) {
        uVar4 = (uint)lVar7;
      }
      return uVar4;
    }
  }
  return 0;
}

// Function: FUN_00037fa8 @ 00037fa8

undefined4
FUN_00037fa8(char *param_1,int param_2,char *param_3,char *param_4,char *param_5,int param_6,
            int param_7)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  uint *puVar17;
  undefined4 *puVar18;
  int *piVar19;
  undefined8 *puVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  int *piVar23;
  uint uVar24;
  bool bVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined4 local_4610;
  undefined4 local_45ec;
  undefined8 uStack_45e8;
  undefined8 local_45e0;
  int local_45d8 [4];
  undefined4 local_45c8;
  undefined4 uStack_45c4;
  undefined4 uStack_45c0;
  undefined4 uStack_45bc;
  int aiStack_4598 [32];
  undefined1 auStack_4518 [128];
  undefined1 auStack_4498 [128];
  uint local_4418 [32];
  undefined1 auStack_4398 [256];
  int local_4298 [150];
  undefined1 auStack_4040 [8];
  undefined4 local_4038;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_3 == (char *)0x0 || param_2 == 0))
     || (*param_3 == '\0')) {
    return 2;
  }
  if (*(int *)(DAT_00038720 + 0x37ffc) == 0) {
    FUN_000375dc();
  }
  if ((param_4 == (char *)0x0) || (*param_4 == '\0')) {
    param_4 = *(char **)(DAT_00038744 + 0x38258);
  }
  pcVar14 = param_4;
  if ((param_5 != (char *)0x0) && (pcVar14 = param_5, *param_5 == '\0')) {
    pcVar14 = param_4;
  }
  param_5 = pcVar14;
  uVar26 = FUN_00037c64();
  iVar4 = DAT_00038724;
  uVar11 = (int)((ulonglong)uVar26 >> 0x20) - (uint)((int)uVar26 == 0);
  bVar25 = 0x18fffffe < (int)uVar26 - 1U;
  if (uVar11 == 0 && bVar25 <= uVar11) {
    return 3;
  }
  if (0x3f < param_6) {
    param_6 = 0x40;
  }
  if (param_6 < 1) {
    param_6 = 1;
  }
  FUN_00034a98(param_6,uVar11 - !bVar25);
  *(undefined4 *)(DAT_00038728 + 0x380c0) = 0;
  iVar5 = DAT_00038730;
  *(undefined4 *)(DAT_0003872c + 0x380d0) = 0;
  *(undefined4 *)(DAT_00038734 + 0x380e0) = 0;
  *(undefined4 *)(DAT_00038738 + 0x380f0) = 0;
  piVar23 = (int *)(iVar4 + 0x380fc);
  *(undefined4 *)(DAT_0003873c + 0x38100) = 0;
  FUN_0004c650(iVar5 + 0x380dc,0,0x20);
  if (param_7 != 0) {
    param_7 = 1;
  }
  *piVar23 = param_7;
  if (*piVar23 == 0) {
    FUN_00037c64();
    uVar26 = FUN_00037e7c();
    if ((uint)-(int)((ulonglong)uVar26 >> 0x20) < (uint)((uint)uVar26 < 0xc0000000)) {
      *piVar23 = 1;
    }
  }
  FUN_0004c650(auStack_4040,0,0x20);
  local_4038 = 1;
  iVar4 = FUN_00047e60(param_1,param_2,auStack_4040,local_4298);
  if (iVar4 != 0) {
    *(undefined4 *)(DAT_00038840 + 0x38e7c) = 0xffffffff;
    return 1;
  }
  iVar4 = local_4298[0];
  if (local_4298[0] == 0) {
    iVar5 = -1;
  }
  else {
    do {
      iVar5 = FUN_0004a654(*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8),
                           *(undefined4 *)(iVar4 + 0xc));
      if (-1 < iVar5) {
        iVar6 = FUN_00047db4(iVar5,*(undefined4 *)(iVar4 + 0x14),*(undefined4 *)(iVar4 + 0x10));
        if (iVar6 == 0) {
          FUN_00047dec(local_4298[0]);
          uVar12 = DAT_00038750;
          iVar4 = DAT_00038748;
          piVar23 = (int *)(DAT_0003874c + 0x38250);
          *piVar23 = iVar5;
          FUN_0004bbb4(auStack_4040,uVar12,*(undefined4 *)(iVar4 + 0x38274),param_3,param_5,param_4)
          ;
          uVar11 = FUN_0004c9a0(auStack_4040);
          iVar4 = *piVar23;
          if (uVar11 == 0) goto LAB_000382b0;
          uVar7 = 0;
          goto LAB_00038290;
        }
        FUN_0004f204(iVar5);
        iVar5 = -1;
      }
      iVar4 = *(int *)(iVar4 + 0x1c);
    } while (iVar4 != 0);
  }
  FUN_00047dec(local_4298[0]);
  *(int *)(DAT_00038740 + 0x381d0) = iVar5;
  return 1;
  while (uVar7 < uVar11) {
LAB_00038290:
    iVar5 = FUN_0004a4f0(iVar4,auStack_4040 + uVar7,uVar11 - uVar7,0);
    uVar7 = uVar7 + iVar5;
    if (iVar5 < 1) break;
  }
LAB_000382b0:
  iVar4 = FUN_000459d4(param_6,4);
  if (iVar4 == 0) {
    puVar18 = (undefined4 *)(DAT_00038844 + 0x38e94);
    local_4610 = 1;
    FUN_0004f204(*puVar18);
    *puVar18 = 0xffffffff;
  }
  else {
    iVar6 = DAT_00038754 + 0x382d8;
    iVar5 = iVar4;
    do {
      iVar16 = iVar5 + 4;
      FUN_0004daa8(iVar5,0,iVar6);
      iVar3 = DAT_0003875c;
      uVar2 = DAT_00038718;
      uVar26 = DAT_00038710;
      iVar5 = iVar16;
    } while (iVar4 + param_6 * 4 != iVar16);
    if (*(int *)(DAT_00038758 + 0x3830c) == 0) {
      uVar11 = 0;
      do {
        uStack_45e8 = uVar26;
        puVar17 = (uint *)(DAT_00038764 + 0x38378);
        local_45e0 = uVar2;
        FUN_0004c650(aiStack_4598,0,0x80);
        uVar7 = *puVar17;
        aiStack_4598[uVar7 >> 5] = 1 << (uVar7 & 0x1f);
        iVar5 = FUN_0004aa14(uVar7 + 1,aiStack_4598,0,0,&uStack_45e8);
        if (0 < iVar5) {
          iVar6 = FUN_00049a20(*puVar17,auStack_4040 + uVar11,0x3fff - uVar11,0);
          iVar5 = DAT_0003876c;
          if (iVar6 < 1) break;
          uVar11 = uVar11 + iVar6;
          auStack_4040[uVar11] = 0;
          pcVar14 = (char *)(DAT_00038768 + 0x383f8);
          while (puVar8 = (undefined1 *)FUN_0004c78c(auStack_4040,10), puVar8 != (undefined1 *)0x0)
          {
            uVar12 = *(undefined4 *)(iVar3 + 0x38340);
            uVar15 = *(undefined4 *)(iVar3 + 0x38344);
            *puVar8 = 0;
            FUN_0004bbb4(local_4298,0x40,uVar12,uVar15);
            iVar6 = FUN_0004cf6c(auStack_4040,local_4298);
            if (iVar6 == 0) {
LAB_00038a24:
              if (*pcVar14 == '\0') {
                iVar6 = FUN_0004cf6c(auStack_4040,*(undefined4 *)(iVar5 + 0x38420));
joined_r0x00038a48:
                if (iVar6 != 0) {
                  FUN_0004bbb4(auStack_4398,0x40,*(undefined4 *)(DAT_0003879c + 0x388ec),
                               *(undefined4 *)(DAT_0003879c + 0x38900));
                  iVar6 = FUN_0004cf6c(auStack_4040,auStack_4398);
                  if (iVar6 != 0) {
                    iVar16 = FUN_0004c9a0(auStack_4398);
                    iVar6 = iVar6 + iVar16;
                    iVar16 = FUN_0004c78c(iVar6,0x22);
                    if (iVar16 != 0) {
                      bVar25 = false;
LAB_0003892c:
                      uVar11 = iVar16 - iVar6;
                      if (uVar11 < 0x80) {
                        iVar6 = FUN_0004bf6c(DAT_000387a0 + 0x38948,iVar6,uVar11);
                        *(undefined1 *)(iVar6 + uVar11) = 0;
                      }
                      if (bVar25) goto LAB_00038960;
                    }
                  }
                }
              }
            }
            else {
              iVar16 = FUN_0004c9a0(local_4298);
              iVar6 = iVar6 + iVar16;
              iVar16 = FUN_0004c78c(iVar6,0x22);
              if ((iVar16 == 0) || (uVar11 = iVar16 - iVar6, 0x7f < uVar11)) goto LAB_00038a24;
              FUN_0004bf6c(auStack_4518,iVar6,uVar11);
              uVar15 = *(undefined4 *)(iVar3 + 0x38348);
              uVar12 = *(undefined4 *)(iVar3 + 0x38340);
              auStack_4518[uVar11] = 0;
              FUN_0004bbb4(auStack_4398,0x40,uVar12,uVar15);
              iVar6 = FUN_0004cf6c(auStack_4040,auStack_4398);
              if (iVar6 == 0) goto LAB_00038a24;
              iVar16 = FUN_0004c9a0(auStack_4398);
              iVar6 = iVar6 + iVar16;
              iVar16 = FUN_0004c78c(iVar6,0x22);
              if ((iVar16 == 0) || (uVar11 = iVar16 - iVar6, 599 < uVar11)) goto LAB_00038a24;
              FUN_0004bf6c(local_4298,iVar6,uVar11);
              *(undefined1 *)((int)local_4298 + uVar11) = 0;
              FUN_0004e184(DAT_00038770 + 0x3850c);
              FUN_0004bbb4(DAT_00038778 + 0x38528,0x80,DAT_00038774 + 0x38520,auStack_4518);
              uVar11 = FUN_0004c9a0(local_4298);
              uVar11 = uVar11 >> 1;
              if (uVar11 - 1 < 0x100) {
                iVar6 = DAT_0003877c + 0x38558;
                piVar23 = local_4298;
                puVar21 = auStack_4398;
                do {
                  iVar16 = FUN_0004bbdc(piVar23,iVar6,local_4418);
                  if (iVar16 != 1) goto LAB_000385ac;
                  puVar22 = puVar21 + 1;
                  *puVar21 = (char)local_4418[0];
                  piVar23 = (int *)((int)piVar23 + 2);
                  puVar21 = puVar22;
                } while (auStack_4398 + uVar11 != puVar22);
                FUN_0004bf6c(DAT_000387cc + 0x38acc,auStack_4398,uVar11);
                *(uint *)(DAT_000387d0 + 0x38ae4) = uVar11;
              }
LAB_000385ac:
              puVar17 = local_4418;
              FUN_0004bbb4(puVar17,0x40,*(undefined4 *)(DAT_00038780 + 0x385c0),
                           *(undefined4 *)(DAT_00038780 + 0x385cc));
              iVar6 = FUN_0004cf6c(auStack_4040,puVar17);
              if (iVar6 != 0) {
                iVar16 = FUN_0004c9a0(puVar17);
                iVar6 = iVar6 + iVar16;
                iVar16 = FUN_0004c78c(iVar6,0x22);
                if ((iVar16 != 0) && ((uint)(iVar16 - iVar6) < 0x80)) {
                  puVar21 = auStack_4498;
                  FUN_0004bf6c(puVar21,iVar6);
                  puVar21[iVar16 - iVar6] = 0;
                  iVar6 = FUN_0004c9a0(puVar21);
                  if (iVar6 == 8) {
                    iVar6 = DAT_00038824 + 0x38d44;
                    piVar23 = local_45d8;
                    do {
                      FUN_0004bbdc(puVar21,iVar6,puVar17);
                      piVar19 = (int *)((int)piVar23 + 1);
                      *(char *)piVar23 = (char)local_4418[0];
                      puVar21 = puVar21 + 2;
                      piVar23 = piVar19;
                    } while (local_45d8 + 1 != piVar19);
                    iVar6 = local_45d8[0];
                    if (local_45d8[0] == 0) {
                      iVar6 = 1;
                    }
                    uVar12 = FUN_00043974(0xffffffff,iVar6);
                    puVar20 = (undefined8 *)(DAT_00038828 + 0x38da4);
                    uVar27 = FUN_00043dc0(0xffffffff,0xffffffff,uVar12,0);
                    *puVar20 = uVar27;
                  }
                  else if (iVar6 == 0x10) {
                    uVar7 = 0;
                    iVar6 = DAT_0003882c + 0x38dd0;
                    uVar11 = 0;
                    uVar24 = 0;
                    do {
                      FUN_0004bbdc(puVar21,iVar6,puVar17);
                      iVar16 = DAT_00038830;
                      uVar10 = uVar7 - 0x20;
                      uVar13 = 0x20 - uVar7;
                      uVar11 = uVar11 | (local_4418[0] & 0xff) << (uVar7 & 0xff);
                      uVar7 = uVar7 + 8;
                      puVar21 = puVar21 + 2;
                      uVar24 = (local_4418[0] & 0xff) << (uVar10 & 0xff) |
                               (uint)((byte)local_4418[0] >> (uVar13 & 0xff)) | uVar24;
                    } while (uVar7 != 0x40);
                    *(uint *)(DAT_00038830 + 0x38e28) = uVar11;
                    *(uint *)(iVar16 + 0x38e2c) = uVar24;
                  }
                }
              }
              FUN_0004bbb4(local_45d8,0x40,*(undefined4 *)(DAT_00038784 + 0x3865c),
                           *(undefined4 *)(DAT_00038784 + 0x3866c));
              iVar6 = FUN_0004cf6c(auStack_4040,local_45d8);
              if (iVar6 == 0) {
                iVar6 = DAT_000387f0 + 0x38bb0;
                *(undefined4 *)(DAT_000387ec + 0x38ba8) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_000387f4 + 0x38bc0);
joined_r0x000388b8:
                if (cVar1 == '\0') {
                  iVar6 = FUN_0004cf6c(auStack_4040,*(undefined4 *)(DAT_00038798 + 0x388e8));
                  goto joined_r0x00038a48;
                }
                goto LAB_000389f4;
              }
              iVar16 = FUN_0004c9a0(local_45d8);
              iVar6 = iVar6 + iVar16;
              iVar16 = FUN_0004c78c(iVar6,0x22);
              if (iVar16 == 0) {
                iVar6 = DAT_000387fc + 0x38be4;
                *(undefined4 *)(DAT_000387f8 + 0x38bdc) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_00038800 + 0x38bf4);
                goto joined_r0x000388b8;
              }
              if (0x7f < (uint)(iVar16 - iVar6)) {
                iVar6 = DAT_000387e4 + 0x38b7c;
                *(undefined4 *)(DAT_000387e0 + 0x38b74) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_000387e8 + 0x38b8c);
                goto joined_r0x000388b8;
              }
              FUN_0004bf6c(puVar17,iVar6);
              *(undefined1 *)((int)puVar17 + (iVar16 - iVar6)) = 0;
              uVar7 = FUN_0004c9a0(puVar17);
              uVar11 = uVar7 >> 1;
              if (0x41 < uVar7) {
                iVar6 = DAT_0003884c + 0x38ec0;
                *(undefined4 *)(DAT_00038848 + 0x38eb8) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_00038850 + 0x38ed0);
                goto joined_r0x000388b8;
              }
              if (uVar11 == 0) {
LAB_00038cec:
                iVar6 = DAT_0003881c + 0x38d04;
                *(undefined4 *)(DAT_00038818 + 0x38cfc) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_00038820 + 0x38d14);
                goto joined_r0x000388b8;
              }
              iVar6 = DAT_00038788 + 0x386f0;
              piVar23 = local_45d8;
              do {
                iVar9 = FUN_0004bbdc(puVar17,iVar6,&local_45ec);
                iVar16 = DAT_00038804;
                puVar17 = (uint *)((int)puVar17 + 2);
                if (iVar9 != 1) {
                  iVar6 = DAT_00038790 + 0x38898;
                  *(undefined4 *)(DAT_0003878c + 0x38890) = 1;
                  FUN_0004e7a4(iVar6);
                  cVar1 = *(char *)(DAT_00038794 + 0x388b4);
                  goto joined_r0x000388b8;
                }
                piVar19 = (int *)((int)piVar23 + 1);
                *(char *)piVar23 = (char)local_45ec;
                piVar23 = piVar19;
              } while (piVar19 != (int *)((int)local_45d8 + uVar11));
              if (uVar11 != 0x20) goto LAB_00038cec;
              piVar23 = (int *)(DAT_00038804 + 0x38c2c);
              iVar6 = FUN_0004c354(local_45d8,piVar23,0x20);
              if (iVar6 == 0) {
                iVar6 = DAT_00038838 + 0x38e48;
                *(undefined4 *)(DAT_00038834 + 0x38e44) = 1;
                FUN_0004e7a4(iVar6);
                cVar1 = *(char *)(DAT_0003883c + 0x38e58);
                goto joined_r0x000388b8;
              }
              *(undefined4 *)(DAT_00038808 + 0x38c4c) = 1;
              *piVar23 = local_45d8[0];
              *(int *)(iVar16 + 0x38c30) = local_45d8[1];
              *(int *)(iVar16 + 0x38c34) = local_45d8[2];
              *(int *)(iVar16 + 0x38c38) = local_45d8[3];
              *(undefined4 *)(iVar16 + 0x38c3c) = local_45c8;
              *(undefined4 *)(iVar16 + 0x38c40) = uStack_45c4;
              *(undefined4 *)(iVar16 + 0x38c44) = uStack_45c0;
              *(undefined4 *)(iVar16 + 0x38c48) = uStack_45bc;
              FUN_0004e7a4(DAT_0003880c + 0x38c70);
              iVar6 = DAT_00038814;
              if ((*(char *)(DAT_00038810 + 0x38c7c) == '\0') &&
                 (iVar16 = FUN_0004cf6c(auStack_4040,*(undefined4 *)(DAT_00038814 + 0x38cb0)),
                 iVar16 != 0)) {
                FUN_0004bbb4(auStack_4398,0x40,*(undefined4 *)(iVar6 + 0x38c98),
                             *(undefined4 *)(iVar6 + 0x38cac));
                iVar6 = FUN_0004cf6c(auStack_4040,auStack_4398);
                if (iVar6 == 0) goto LAB_00038960;
                iVar16 = FUN_0004c9a0(auStack_4398);
                iVar6 = iVar6 + iVar16;
                iVar16 = FUN_0004c78c(iVar6,0x22);
                bVar25 = true;
                if (iVar16 == 0) goto LAB_00038960;
                goto LAB_0003892c;
              }
LAB_00038960:
              iVar16 = DAT_000387ac;
              iVar6 = DAT_000387a8;
              *(undefined4 *)(DAT_000387a4 + 0x38974) = 1;
              uVar12 = DAT_000387b0;
              *(undefined4 *)(iVar6 + 0x38980) = 0;
              FUN_0004f504(uVar12);
              if (*(int *)(iVar16 + 0x3898c) == 0) {
                FUN_00037c64();
                uVar27 = FUN_00037e7c();
                if ((uint)-(int)((ulonglong)uVar27 >> 0x20) < (uint)((uint)uVar27 < 0xc0000000)) {
                  *(int *)(iVar16 + 0x3898c) = 1;
                }
              }
              piVar23 = (int *)(DAT_000387b4 + 0x389b0);
              iVar9 = DAT_000387b8 + 0x389b4;
              iVar16 = DAT_000387bc + 0x389b8;
              iVar6 = FUN_00034ab8(iVar16,iVar9,0x20,*piVar23 == 0);
              if (iVar6 == 0) {
LAB_00038a74:
                *(undefined4 *)(DAT_000387c4 + 0x38a84) = 1;
              }
              else if (*piVar23 == 0) {
                *piVar23 = 1;
                iVar6 = FUN_00034ab8(iVar16,iVar9,0x20);
                if (iVar6 == 0) goto LAB_00038a74;
              }
              *(undefined4 *)(DAT_000387c0 + 0x389f4) = 0;
            }
LAB_000389f4:
            iVar6 = FUN_0004c9a0(puVar8 + 1);
            FUN_0004c398(auStack_4040,puVar8 + 1,iVar6 + 1);
            uVar11 = FUN_0004c9a0(auStack_4040);
          }
          if (DAT_000387c8 < uVar11) {
            uVar11 = 0;
          }
        }
      } while (*(int *)(DAT_00038760 + 0x38350) == 0);
    }
    puVar18 = (undefined4 *)(iVar4 + -4);
    *(undefined4 *)(DAT_000387d4 + 0x38b00) = 1;
    do {
      puVar18 = puVar18 + 1;
      FUN_0004e17c(*puVar18,0);
    } while ((undefined4 *)(iVar4 + param_6 * 4 + -4) != puVar18);
    thunk_FUN_000463a8(iVar4);
    piVar23 = (int *)(DAT_000387d8 + 0x38b38);
    FUN_00034cd8(DAT_000387dc + 0x38b3c);
    local_4610 = 0;
    if (-1 < *piVar23) {
      FUN_0004f204();
      *piVar23 = -1;
    }
  }
  return local_4610;
}

// Function: FUN_00038edc @ 00038edc

void FUN_00038edc(void)

{
  *(undefined4 *)(DAT_00038ef0 + 0x38eec) = 1;
  return;
}

// Function: FUN_00038ef4 @ 00038ef4

undefined4 FUN_00038ef4(void)

{
  return *(undefined4 *)(DAT_00038f08 + 0x38f04);
}

// Function: FUN_00038f0c @ 00038f0c

undefined4 FUN_00038f0c(void)

{
  return *(undefined4 *)(DAT_00038f20 + 0x38f1c);
}

// Function: FUN_00038f24 @ 00038f24

undefined4 FUN_00038f24(void)

{
  return *(undefined4 *)((int)&DAT_00038f30 + DAT_00038f30);
}

// Function: FUN_00039100 @ 00039100

void FUN_00039100(int param_1,undefined4 param_2)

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
  FUN_0004c650(puVar23,0,DAT_00039f8c);
  FUN_0004c650(param_1,0,DAT_00039f90);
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
  FUN_0004c650(&local_8f8,0,0x20);
  local_970 = 0;
  local_8fc = (uint *)(DAT_00039f94 + 0x39688);
  iVar11 = DAT_00039f98 + 0x3964c;
  puVar12 = (uint *)(DAT_00039f9c + 0x396b4);
  uVar13 = 0xffffffff;
LAB_00039228:
  puVar18 = local_8fc;
  local_934 = local_934 + 1;
  if (uVar13 - 0xb < 2) {
    iVar10 = 3;
    local_96c = (int *)(DAT_0003b93c + 0x3b678);
LAB_00039284:
    iVar14 = DAT_00039fa4 + 0x39390;
    iVar8 = DAT_00039fa8 + 0x392a0;
    local_980 = 0;
    bVar1 = false;
LAB_000392ac:
    if ((int)uVar19 < (int)puVar18[0x10]) goto LAB_00039340;
    if (!bVar1 && local_95c < 0x200) {
      switch(*(undefined4 *)(*local_96c + local_980 * 4)) {
      case 3:
        if (local_980 + 1 == iVar10) {
          uVar19 = FUN_000346c8(param_2);
          iVar9 = DAT_00039fbc + 0x396b8 +
                  *(int *)(DAT_00039fb8 + 0x396a0 + (uVar19 & 3) * 4) * 0x54;
        }
        else {
          uVar19 = FUN_000346c8(param_2);
          iVar9 = DAT_0003b934 + 0x3b528 + (uVar19 & 1) * 0x54;
        }
        break;
      case 4:
        iVar9 = iVar14;
        if (local_980 + 1 == iVar10 || local_96c[2] != 4) {
          uVar19 = FUN_000346c8(param_2,0,iVar10);
          if ((uVar19 & 1) == 0) {
            iVar10 = 0x150;
          }
          else {
            iVar10 = 0xa8;
          }
          FUN_00038f34(&local_8fc,DAT_00039fb4 + 0x39660 + iVar10,param_2);
          uVar19 = 0;
          puVar18 = local_8fc;
          goto LAB_00039340;
        }
        break;
      case 5:
      default:
switchD_000392fc_default:
        uVar19 = 0;
        goto LAB_00039340;
      case 6:
        goto switchD_000392fc_default;
      case 7:
        uVar19 = FUN_000346c8(param_2);
        iVar9 = DAT_00039fb0 + 0x3960c + (6 - (uVar19 & 1)) * 0x54;
        break;
      case 8:
        uVar19 = FUN_000346c8(param_2);
        iVar9 = DAT_00039fac + 0x395e0 + (8 - (uVar19 & 1)) * 0x54;
        break;
      case 9:
        uVar19 = FUN_000346c8(param_2);
        iVar9 = iVar8 + (10 - (uVar19 & 1)) * 0x54;
        break;
      case 10:
        iVar9 = iVar11;
      }
      uVar19 = 0;
      FUN_00038f34(&local_8fc,iVar9,param_2);
      puVar18 = local_8fc;
LAB_00039340:
      uVar13 = local_97c;
      if ((puVar18[uVar19 * 5 + 5] != 0) && ((int)local_97c < (int)local_968)) {
        uVar13 = local_968;
      }
      uVar24 = puVar18[uVar19 * 5 + 3];
      uVar26 = puVar18[uVar19 * 5 + 4];
      uVar17 = uVar13;
      if (uVar24 == 0) {
        if (uVar26 != 0) {
LAB_00039394:
          if ((int)uVar13 < 0xae) {
            uVar21 = uVar24 & 1;
            uVar20 = uVar26 & 1;
            puVar6 = puVar23 + uVar13 * 3;
LAB_000393c0:
            do {
              uVar17 = uVar13;
              if ((uVar24 & 4) == 0) {
                if ((uVar24 & 2) == 0) {
                  if (uVar21 != 0) {
                    iVar10 = 0;
                    do {
                      puVar4 = puVar6 + iVar10;
                      iVar10 = iVar10 + 3;
                      if (*puVar4 == 0) goto LAB_00039400;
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
                      if (*puVar3 == 0) goto LAB_00039400;
                      uVar17 = uVar17 + 1;
                    } while (uVar17 != 0xae);
                  }
                  else {
                    do {
                      if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)
                         ) goto LAB_00039400;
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
                    if (*puVar3 == 0) goto LAB_00039400;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
                else {
                  do {
                    if ((puVar4[2] == 0) || (uVar15 = *puVar4, puVar4 = puVar4 + 3, uVar15 == 0))
                    goto LAB_00039400;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
              }
              else {
                puVar4 = puVar6;
                if (uVar21 == 0) {
                  do {
                    if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)
                       ) goto LAB_00039400;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
                else {
                  do {
                    if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                       (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_00039400;
                    uVar17 = uVar17 + 1;
                  } while (uVar17 != 0xae);
                }
              }
              uVar17 = 0xffffffff;
LAB_00039400:
              uVar15 = uVar13;
              if ((uVar26 & 4) == 0) {
                if ((uVar26 & 2) == 0) {
                  if (uVar20 != 0) {
                    iVar10 = 0;
                    do {
                      puVar4 = puVar6 + iVar10;
                      iVar10 = iVar10 + 3;
                      if (*puVar4 == 0) goto LAB_000396ec;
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
                      if (*puVar3 == 0) goto LAB_000396ec;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 != 0xae);
                    goto joined_r0x000398bc;
                  }
                  do {
                    if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                    goto LAB_000396ec;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
                goto joined_r0x00039c90;
              }
              if ((uVar26 & 2) == 0) {
                puVar4 = puVar6;
                if (uVar20 == 0) {
                  do {
                    puVar3 = puVar4 + 2;
                    puVar4 = puVar4 + 3;
                    if (*puVar3 == 0) goto LAB_000396ec;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
                else {
                  do {
                    if ((puVar4[2] == 0) || (uVar25 = *puVar4, puVar4 = puVar4 + 3, uVar25 == 0))
                    goto LAB_000396ec;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                }
              }
              else {
                puVar4 = puVar6;
                if (uVar20 != 0) {
                  do {
                    if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                       (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_000396ec;
                    uVar15 = uVar15 + 1;
                  } while (uVar15 != 0xae);
                  goto joined_r0x00039c90;
                }
                do {
                  if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                  goto LAB_000396ec;
                  uVar15 = uVar15 + 1;
                } while (uVar15 != 0xae);
              }
joined_r0x000398bc:
              puVar6 = puVar6 + 3;
              uVar13 = uVar13 + 1;
            } while (uVar13 != 0xae);
          }
          goto LAB_0003944c;
        }
      }
      else {
        if (uVar26 != 0) goto LAB_00039394;
        if (0xad < (int)uVar13) goto LAB_0003944c;
        uVar26 = uVar24 & 1;
        if ((uVar24 & 4) == 0) {
          if ((uVar24 & 2) == 0) {
            if (uVar26 == 0) goto LAB_0003944c;
            iVar10 = 0;
            while (iVar9 = uVar13 * 3 + iVar10, iVar10 = iVar10 + 3, puVar23[iVar9] != 0) {
              uVar17 = uVar17 + 1;
              if (uVar17 == 0xae) goto LAB_0003944c;
            }
          }
          else {
            puVar6 = puVar23 + uVar13 * 3;
            if (uVar26 == 0) {
              while (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, uVar17 = uVar13, *puVar4 != 0) {
                uVar13 = uVar13 + 1;
                if (uVar13 == 0xae) goto LAB_0003944c;
              }
            }
            else {
              while ((uVar17 = uVar13, *puVar6 != 0 &&
                     (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
                uVar13 = uVar13 + 1;
                if (uVar13 == 0xae) goto LAB_0003944c;
              }
            }
          }
        }
        else if ((uVar24 & 2) == 0) {
          puVar6 = puVar23 + uVar13 * 3;
          if (uVar26 == 0) {
            while (puVar4 = puVar6 + 2, puVar6 = puVar6 + 3, uVar17 = uVar13, *puVar4 != 0) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_0003944c;
            }
          }
          else {
            while ((uVar17 = uVar13, puVar6[2] != 0 &&
                   (uVar24 = *puVar6, puVar6 = puVar6 + 3, uVar24 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_0003944c;
            }
          }
        }
        else {
          puVar6 = puVar23 + uVar13 * 3;
          if (uVar26 == 0) {
            while ((uVar17 = uVar13, puVar6[2] != 0 &&
                   (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_0003944c;
            }
          }
          else {
            while (((uVar17 = uVar13, puVar6[2] != 0 && (*puVar6 != 0)) &&
                   (puVar4 = puVar6 + 1, puVar6 = puVar6 + 3, *puVar4 != 0))) {
              uVar13 = uVar13 + 1;
              if (uVar13 == 0xae) goto LAB_0003944c;
            }
          }
        }
      }
      if (-1 < (int)uVar17) {
        uVar13 = puVar18[0x14];
        goto joined_r0x00039700;
      }
      goto LAB_0003944c;
    }
    bVar1 = !bVar1;
    goto LAB_0003b434;
  }
  if ((int)local_93c < local_934) {
    iVar10 = 4;
    local_96c = (int *)(DAT_0003b938 + 0x3b664);
    goto LAB_00039284;
  }
  if (uVar13 == 0xd) {
    uVar13 = FUN_000346c8(param_2);
    if ((uVar13 & 1) == 0) {
      iVar10 = 3;
      local_96c = (int *)(DAT_0003b948 + 0x3b7ec);
    }
    else {
      iVar10 = 3;
      local_96c = (int *)(DAT_0003b944 + 0x3b7cc);
    }
    goto LAB_00039284;
  }
  uVar13 = FUN_000346c8(param_2);
  local_96c = *(int **)(DAT_00039fa0 + 0x39270 + (uVar13 & 3) * 4);
  iVar10 = local_96c[1];
  if (0 < iVar10) goto LAB_00039284;
  bVar1 = true;
  goto LAB_0003b434;
LAB_000396ec:
  bVar28 = uVar17 == 0;
  if (-1 < (int)uVar17) {
    bVar28 = uVar17 == uVar15;
  }
  if (bVar28) goto code_r0x000396f8;
joined_r0x00039c90:
  puVar6 = puVar6 + 3;
  uVar13 = uVar13 + 1;
  if (uVar13 == 0xae) goto LAB_0003944c;
  goto LAB_000393c0;
code_r0x000396f8:
  uVar13 = puVar18[0x14];
joined_r0x00039700:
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
      if (uVar13 == 2) goto LAB_0003aab0;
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
        if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_0003aa68;
        if (uVar13 == 2) goto LAB_0003aab0;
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
          if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_0003aa68;
          if (uVar13 == 2) goto LAB_0003aab0;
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
            if ((int)local_8d8[0x1c] <= (int)uVar24) goto LAB_0003aa68;
            if (uVar13 == 2) goto LAB_0003aab0;
            if (uVar13 == 0) {
              local_97c = local_97c + 4;
              if (0xff < (int)local_970) {
                FUN_0004c650(&local_8f8,0,0x20);
                local_8fc = (uint *)(DAT_0003b940 + 0x3bba4);
                bVar1 = !bVar1;
                goto LAB_0003b434;
              }
              local_970 = local_970 + 1;
              uVar19 = puVar18[0x10];
              goto LAB_00039ad4;
            }
          }
        }
      }
LAB_0003aa88:
      if (uVar13 != 1) goto LAB_0003aac0;
      puVar6 = local_91c;
    }
    else {
LAB_0003aa68:
      bVar28 = uVar13 != 1;
      local_91c[uVar13] = 7;
      uVar13 = uVar13 + 1;
      if (bVar28) goto LAB_0003aa88;
LAB_0003aab0:
      if (*puVar18 == 2) {
        if ((local_91c[0] == 5) || (uVar13 = 2, local_91c[1] == 5)) {
          local_8f8 = 5;
          local_8e4 = 5;
          goto LAB_00039708;
        }
      }
      else {
        uVar13 = 2;
      }
LAB_0003aac0:
      uVar5 = FUN_00034708(param_2);
      FUN_00043b60(uVar5,uVar13);
      puVar6 = local_91c + extraout_r1_00;
    }
    local_8f8 = *puVar6;
    if (local_8dc != 0) {
      local_8e4 = *puVar6;
    }
  }
LAB_00039708:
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
          if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_0003a874;
LAB_0003a6d8:
          if (local_8e8 == local_8d8[0x1d]) goto LAB_0003aca0;
          goto LAB_0003a6e4;
        }
        if ((int)uVar24 < (int)local_8d8[0]) {
LAB_0003a570:
          if ((int)uVar24 < (int)local_8d8[4]) goto LAB_0003a5a4;
          if (local_8f8 != 1) goto LAB_0003a580;
          if ((int)local_8d8[8] <= (int)uVar24) goto LAB_0003a5b4;
LAB_0003a5dc:
          if (((int)local_8d8[0xc] <= (int)uVar24) && (local_8f8 != 3)) {
LAB_0003a5ec:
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
            goto LAB_0003a570;
          }
          uVar17 = local_8f8;
          if ((int)local_8d8[4] <= (int)uVar24) {
LAB_0003a580:
            if ((local_8e8 != local_8d8[5]) || (local_8e4 != local_8d8[6])) {
              local_91c[uVar17] = 1;
              uVar17 = uVar17 + 1;
            }
          }
LAB_0003a5a4:
          if ((int)uVar24 < (int)local_8d8[8]) goto LAB_0003a5dc;
          if (local_8f8 != 2) {
LAB_0003a5b4:
            if ((local_8e8 != local_8d8[9]) || (local_8e4 != local_8d8[10])) {
              local_91c[uVar17] = 2;
              uVar17 = uVar17 + 1;
            }
            goto LAB_0003a5dc;
          }
          if ((int)local_8d8[0xc] <= (int)uVar24) goto LAB_0003a5ec;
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
        if (((int)local_8d8[0x1c] <= (int)uVar24) && (local_8f8 != 7)) goto LAB_0003a6d8;
LAB_0003a874:
        if (uVar17 == 0) goto LAB_0003a87c;
LAB_0003a6fc:
        if (uVar17 == 1) {
          puVar6 = local_91c;
        }
        else {
          uVar5 = FUN_00034708(param_2);
          FUN_00043b60(uVar5,uVar17);
          puVar6 = local_91c + extraout_r1;
        }
        local_8f4 = *puVar6;
        goto LAB_00039714;
      }
      if (local_970 != 0) {
        if (local_8e0 == 0) {
          if ((int)uVar24 < (int)local_8d8[0]) {
LAB_0003ab34:
            if ((int)uVar24 < (int)local_8d8[4]) goto LAB_0003ab68;
            if (local_8f8 != 1) goto joined_r0x0003ab4c;
            if ((int)local_8d8[8] <= (int)uVar24) goto joined_r0x0003b824;
LAB_0003ab9c:
            if (((int)local_8d8[0xc] <= (int)uVar24) && (local_8f8 != 3)) {
joined_r0x0003abb4:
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
              goto LAB_0003ab34;
            }
            uVar17 = local_8f8;
            if ((int)local_8d8[4] <= (int)uVar24) {
joined_r0x0003ab4c:
              if ((local_8d8[5] != 3) || (local_8e4 != local_8d8[6])) {
                local_91c[uVar17] = 1;
                uVar17 = uVar17 + 1;
              }
            }
LAB_0003ab68:
            if ((int)uVar24 < (int)local_8d8[8]) goto LAB_0003ab9c;
            if (local_8f8 != 2) {
joined_r0x0003b824:
              if ((local_8d8[9] != 3) || (local_8e4 != local_8d8[10])) {
                local_91c[uVar17] = 2;
                uVar17 = uVar17 + 1;
              }
              goto LAB_0003ab9c;
            }
            if ((int)local_8d8[0xc] <= (int)uVar24) goto joined_r0x0003abb4;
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
          if (((int)uVar24 < (int)local_8d8[0x1c]) || (local_8f8 == 7)) goto LAB_0003a874;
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
          if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_0003a874;
        }
        if (local_8d8[0x1d] == 3) {
LAB_0003aca0:
          if (local_8e4 == local_8d8[0x1e]) {
            if (uVar17 != 0) goto LAB_0003a6fc;
            uVar17 = 0;
            goto LAB_0003a87c;
          }
        }
LAB_0003a6e4:
        local_91c[uVar17] = 7;
        uVar17 = uVar17 + 1;
        goto LAB_0003a6fc;
      }
      if (local_8e0 == 0) {
        if ((int)uVar24 < (int)local_8d8[0]) {
LAB_0003a8ec:
          if ((int)uVar24 < (int)local_8d8[4]) goto LAB_0003a920;
          if (local_8f8 != 1) goto LAB_0003a8fc;
          uVar26 = uVar17;
          if ((int)local_8d8[8] <= (int)uVar24) goto LAB_0003a930;
LAB_0003a954:
          if (((int)local_8d8[0xc] <= (int)uVar24) && (uVar26 = uVar17, local_8f8 != 3)) {
LAB_0003a964:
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
            goto LAB_0003a8ec;
          }
          uVar17 = local_8f8;
          if ((int)local_8d8[4] <= (int)uVar24) {
LAB_0003a8fc:
            if (local_8d8[5] != 3) {
              local_91c[uVar17] = 1;
              uVar17 = uVar17 + 1;
            }
          }
LAB_0003a920:
          if ((int)uVar24 < (int)local_8d8[8]) goto LAB_0003a954;
          uVar26 = uVar17;
          if (local_8f8 != 2) {
LAB_0003a930:
            uVar17 = uVar26;
            if (local_8d8[9] != 3) {
              uVar17 = uVar26 + 1;
              local_91c[uVar26] = 2;
            }
            goto LAB_0003a954;
          }
          if ((int)local_8d8[0xc] <= (int)uVar24) goto LAB_0003a964;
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
        if (((int)uVar24 < (int)local_8d8[0x1c]) || (local_8f8 == 7)) goto LAB_0003a874;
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
        if ((int)uVar24 < (int)local_8d8[0x1c]) goto LAB_0003a874;
      }
      if (local_8d8[0x1d] != 3) goto LAB_0003a6e4;
      if (uVar17 != 0) goto LAB_0003a6fc;
      uVar17 = 0;
LAB_0003a87c:
      uVar24 = uVar24 + 1;
      uVar26 = iVar10 + uVar24;
    } while (uVar24 != uVar13);
    local_97c = uVar26;
    if (0xff < (int)local_970) {
      FUN_0004c650(&local_8f8,uVar17,0x20);
      bVar1 = !bVar1;
      local_8fc = puVar12;
      goto LAB_0003b434;
    }
    local_970 = local_970 + 1;
    uVar19 = puVar18[0x10];
    goto LAB_00039ad4;
  }
LAB_00039714:
  uVar13 = puVar18[uVar19 * 5 + 3];
  uVar17 = puVar18[uVar19 * 5 + 4];
  if (uVar13 == 0) {
    if (uVar17 != 0) {
LAB_00039740:
      if ((int)uVar24 < 0xae) {
        puVar6 = puVar23 + uVar24 * 3;
        uVar15 = uVar13 & 4;
        uVar21 = uVar13 & 1;
        uVar27 = uVar13 & 2;
        uVar20 = uVar17 & 1;
        uVar25 = uVar17 & 2;
        uVar26 = uVar24;
        if (uVar15 != 0) goto LAB_00039808;
LAB_0003977c:
        uVar24 = uVar26;
        if (uVar27 == 0) {
          if (uVar21 != 0) {
            iVar10 = 0;
            do {
              puVar4 = puVar6 + iVar10;
              iVar10 = iVar10 + 3;
              if (*puVar4 == 0) goto LAB_000397b4;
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
              if (*puVar3 == 0) goto LAB_000397b4;
              uVar24 = uVar24 + 1;
            } while (uVar24 != 0xae);
          }
          else {
            do {
              if (*puVar4 == 0) goto LAB_000397b4;
              puVar3 = puVar4 + 1;
              puVar4 = puVar4 + 3;
              if (*puVar3 == 0) goto LAB_000397b4;
              uVar24 = uVar24 + 1;
            } while (uVar24 != 0xae);
          }
        }
LAB_000397b0:
        uVar24 = 0xffffffff;
LAB_000397b4:
        uVar16 = uVar26;
        if ((uVar17 & 4) != 0) {
          if (uVar25 == 0) {
            puVar4 = puVar6;
            if (uVar20 == 0) {
              do {
                puVar3 = puVar4 + 2;
                puVar4 = puVar4 + 3;
                if (*puVar3 == 0) goto LAB_00039928;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
              goto joined_r0x00039b30;
            }
            do {
              if ((puVar4[2] == 0) || (uVar22 = *puVar4, puVar4 = puVar4 + 3, uVar22 == 0))
              goto LAB_00039928;
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0xae);
          }
          else {
            puVar4 = puVar6;
            if (uVar20 == 0) {
              do {
                if ((puVar4[2] == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
                goto LAB_00039928;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
            }
            else {
              do {
                if (((puVar4[2] == 0) || (*puVar4 == 0)) ||
                   (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0)) goto LAB_00039928;
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0xae);
            }
          }
          goto joined_r0x00039b6c;
        }
        if (uVar25 == 0) {
          if (uVar20 != 0) {
            iVar10 = 0;
            do {
              puVar4 = puVar6 + iVar10;
              iVar10 = iVar10 + 3;
              if (*puVar4 == 0) goto LAB_00039928;
              uVar16 = uVar16 + 1;
            } while (uVar16 != 0xae);
          }
          goto joined_r0x00039b6c;
        }
        puVar4 = puVar6;
        if (uVar20 == 0) {
          do {
            puVar3 = puVar4 + 1;
            puVar4 = puVar4 + 3;
            if (*puVar3 == 0) goto LAB_00039928;
            uVar16 = uVar16 + 1;
          } while (uVar16 != 0xae);
          goto joined_r0x00039b6c;
        }
        do {
          if ((*puVar4 == 0) || (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 == 0))
          goto LAB_00039928;
          uVar16 = uVar16 + 1;
        } while (uVar16 != 0xae);
joined_r0x00039b30:
        if (uVar26 != 0xad) goto LAB_00039800;
      }
      goto LAB_0003944c;
    }
  }
  else {
    if (uVar17 != 0) goto LAB_00039740;
    if (0xad < (int)uVar24) goto LAB_0003944c;
    uVar17 = uVar13 & 1;
    if ((uVar13 & 4) == 0) {
      if ((uVar13 & 2) == 0) {
        if (uVar17 == 0) goto LAB_0003944c;
        puVar6 = puVar23 + uVar24 * 3;
        while (*puVar6 != 0) {
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_0003944c;
        }
      }
      else {
        puVar6 = puVar23 + uVar24 * 3;
        if (uVar17 == 0) {
          while (puVar6[1] != 0) {
            uVar24 = uVar24 + 1;
            puVar6 = puVar6 + 3;
            if (uVar24 == 0xae) goto LAB_0003944c;
          }
LAB_0003b614:
          puVar6[1] = uVar13;
          goto LAB_0003a4d4;
        }
        while (*puVar6 != 0) {
          if (puVar6[1] == 0) goto LAB_0003b614;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_0003944c;
        }
      }
LAB_0003a4c8:
      *puVar6 = uVar13;
    }
    else if ((uVar13 & 2) == 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar17 == 0) {
        while (puVar6[2] != 0) {
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_0003944c;
        }
LAB_0003b0a4:
        puVar6[2] = uVar13;
      }
      else {
        while (puVar6[2] != 0) {
          if (*puVar6 == 0) goto LAB_0003a4c8;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_0003944c;
        }
        puVar6[2] = uVar13;
      }
    }
    else {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar17 == 0) {
        while (puVar6[2] != 0) {
          if (puVar6[1] == 0) goto LAB_0003b614;
          uVar24 = uVar24 + 1;
          puVar6 = puVar6 + 3;
          if (uVar24 == 0xae) goto LAB_0003944c;
        }
        goto LAB_0003b0a4;
      }
      while (puVar6[2] != 0) {
        if (*puVar6 == 0) goto LAB_0003a4c8;
        if (puVar6[1] == 0) goto LAB_0003b614;
        uVar24 = uVar24 + 1;
        puVar6 = puVar6 + 3;
        if (uVar24 == 0xae) goto LAB_0003944c;
      }
      puVar6[2] = uVar13;
    }
  }
LAB_0003a4d4:
  if ((int)uVar24 < 0) goto LAB_0003944c;
  goto LAB_000399c0;
LAB_00039928:
  bVar28 = uVar24 == 0;
  if (-1 < (int)uVar24) {
    bVar28 = uVar24 == uVar16;
  }
  if (bVar28) {
    if (uVar15 != 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar27 != 0) {
        if (uVar21 != 0) goto LAB_0003afb8;
        goto LAB_0003af8c;
      }
      if (uVar21 == 0) goto LAB_0003ad54;
      uVar26 = local_8d8[uVar24 * 3 + 0x22];
      goto joined_r0x0003ad80;
    }
    if (uVar27 != 0) {
      puVar6 = puVar23 + uVar24 * 3;
      if (uVar21 == 0) goto LAB_0003b174;
      uVar26 = *puVar6;
      goto joined_r0x0003b1a0;
    }
    if (uVar21 == 0) goto LAB_0003997c;
    puVar6 = puVar23 + uVar24 * 3;
    goto LAB_00039960;
  }
joined_r0x00039b6c:
  if (uVar26 == 0xad) goto LAB_0003944c;
LAB_00039800:
  uVar26 = uVar26 + 1;
  puVar6 = puVar6 + 3;
  if (uVar15 == 0) goto LAB_0003977c;
LAB_00039808:
  uVar24 = uVar26;
  if (uVar27 == 0) {
    puVar4 = puVar6;
    if (uVar21 == 0) {
      while (puVar3 = puVar4 + 2, puVar4 = puVar4 + 3, *puVar3 != 0) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_000397b0;
      }
    }
    else {
      while ((puVar4[2] != 0 && (uVar16 = *puVar4, puVar4 = puVar4 + 3, uVar16 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_000397b0;
      }
    }
  }
  else {
    puVar4 = puVar6;
    if (uVar21 == 0) {
      while ((puVar4[2] != 0 && (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_000397b0;
      }
    }
    else {
      while (((puVar4[2] != 0 && (*puVar4 != 0)) &&
             (puVar3 = puVar4 + 1, puVar4 = puVar4 + 3, *puVar3 != 0))) {
        uVar24 = uVar24 + 1;
        if (uVar24 == 0xae) goto LAB_000397b0;
      }
    }
  }
  goto LAB_000397b4;
  while (puVar6 = puVar4, puVar4 != &uStack_30) {
LAB_00039960:
    puVar4 = puVar6 + 3;
    if (*puVar6 == 0) goto LAB_0003b1cc;
  }
  goto LAB_0003997c;
  while (puVar6 = puVar4, puVar4 != &uStack_30) {
LAB_0003b174:
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_0003b364;
  }
  goto LAB_0003997c;
joined_r0x0003b1a0:
  if (uVar26 == 0) goto LAB_0003b1cc;
  puVar4 = puVar6 + 3;
  if (puVar6[1] == 0) goto LAB_0003b364;
  if (puVar4 == &uStack_30) goto LAB_0003997c;
  uVar26 = *puVar4;
  puVar6 = puVar4;
  goto joined_r0x0003b1a0;
  while( true ) {
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_0003b364;
    puVar6 = puVar4;
    if (&uStack_30 == puVar4) break;
LAB_0003af8c:
    if (puVar6[2] == 0) goto LAB_0003adac;
  }
  goto LAB_0003997c;
  while( true ) {
    if (*puVar6 == 0) goto LAB_0003b1cc;
    puVar4 = puVar6 + 3;
    if (puVar6[1] == 0) goto LAB_0003b364;
    puVar6 = puVar4;
    if (puVar4 == &uStack_30) break;
LAB_0003afb8:
    if (puVar6[2] == 0) goto LAB_0003adac;
  }
  goto LAB_0003997c;
LAB_0003b364:
  puVar6[1] = uVar13;
  goto LAB_0003997c;
  while (puVar6 = puVar4, &uStack_30 != puVar4) {
LAB_0003ad54:
    puVar4 = puVar6 + 3;
    if (puVar6[2] == 0) goto LAB_0003adac;
  }
LAB_0003997c:
  if ((uVar17 & 4) == 0) {
    if (uVar25 == 0) {
      if (uVar20 != 0) {
        puVar6 = puVar23 + uVar16 * 3;
        do {
          uVar16 = uVar16 + 1;
          if (*puVar6 == 0) goto LAB_0003b370;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
    }
    else {
      puVar6 = puVar23 + uVar16 * 3;
      if (uVar20 == 0) {
        do {
          uVar16 = uVar16 + 1;
          if (puVar6[1] == 0) goto LAB_0003b358;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
      else {
        do {
          uVar16 = uVar16 + 1;
          if (*puVar6 == 0) goto LAB_0003b370;
          if (puVar6[1] == 0) goto LAB_0003b358;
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
          if (puVar6[2] == 0) goto LAB_0003b37c;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
      else {
        do {
          uVar16 = uVar16 + 1;
          if (puVar6[2] == 0) goto LAB_0003b37c;
          if (*puVar6 == 0) goto LAB_0003b370;
          puVar6 = puVar6 + 3;
        } while (uVar16 != 0xae);
      }
    }
    else if (uVar20 == 0) {
      do {
        uVar16 = uVar16 + 1;
        if (puVar6[2] == 0) goto LAB_0003b37c;
        if (puVar6[1] == 0) goto LAB_0003b358;
        puVar6 = puVar6 + 3;
      } while (uVar16 != 0xae);
    }
    else {
      do {
        uVar16 = uVar16 + 1;
        if (puVar6[2] == 0) goto LAB_0003b37c;
        if (*puVar6 == 0) goto LAB_0003b370;
        if (puVar6[1] == 0) goto LAB_0003b358;
        puVar6 = puVar6 + 3;
      } while (uVar16 != 0xae);
    }
  }
LAB_000399c0:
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
LAB_00039ad4:
  iVar10 = local_96c[1];
  puVar18 = local_8fc;
  if (iVar10 <= local_980) goto LAB_0003b730;
  goto LAB_000392ac;
joined_r0x0003ad80:
  if (uVar26 == 0) goto LAB_0003adac;
  if (*puVar6 == 0) goto LAB_0003b1cc;
  if (puVar6 + 3 == &uStack_30) goto LAB_0003997c;
  uVar26 = puVar6[5];
  puVar6 = puVar6 + 3;
  goto joined_r0x0003ad80;
LAB_0003adac:
  puVar6[2] = uVar13;
  goto LAB_0003997c;
LAB_0003b1cc:
  *puVar6 = uVar13;
  goto LAB_0003997c;
LAB_0003b37c:
  puVar6[2] = uVar17;
  goto LAB_000399c0;
LAB_0003b358:
  puVar6[1] = uVar17;
  goto LAB_000399c0;
LAB_0003b370:
  *puVar6 = uVar17;
  goto LAB_000399c0;
LAB_0003b730:
  bVar1 = !bVar1;
LAB_0003b434:
  if (0xa9 < local_934) {
    bVar1 = false;
  }
  if (0x1ff < local_95c) {
    bVar1 = false;
  }
  local_97c = local_97c + 1;
  if (!bVar1) goto LAB_0003944c;
  uVar13 = *local_8fc;
  goto LAB_00039228;
LAB_0003944c:
  FUN_0004c650(param_1 + 0x1040,0,0x20);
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
        if (iVar11 == iVar10) goto LAB_000394c0;
      }
      iVar11 = iVar11 + 8;
      *(uint *)(iVar8 + 0x1040) = uVar19 & ~((int)uVar19 >> 0x1f);
    } while (iVar10 != iVar11);
  }
LAB_000394c0:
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

// Function: FUN_0003bd38 @ 0003bd38

undefined4 FUN_0003bd38(void)

{
  return 0;
}

// Function: FUN_0003bd40 @ 0003bd40

void FUN_0003bd40(void)

{
  return;
}

// Function: FUN_0003bd44 @ 0003bd44

void FUN_0003bd44(void)

{
  return;
}

// Function: FUN_00045160 @ 00045160

void FUN_00045160(void)

{
  return;
}

// Function: FUN_00045420 @ 00045420

void FUN_00045420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(DAT_000454c8 + 0x45434);
  piVar4 = *(int **)(DAT_000454cc + 0x45440);
  piVar3 = piVar4;
  for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
    if (*piVar3 == param_1) {
      *piVar3 = param_2;
      thunk_FUN_000463a8();
      return;
    }
    if ((*piVar3 == 0) && (param_2 != 0)) {
      *piVar3 = param_2;
      param_2 = 0;
    }
    piVar3 = piVar3 + 1;
  }
  if (param_2 != 0) {
    iVar1 = thunk_FUN_000505b4(piVar4,(iVar1 + 1) * 4);
    if (iVar1 != 0) {
      piVar3 = (int *)(DAT_000454d4 + 0x4547c);
      *(int *)(DAT_000454d0 + 0x45478) = iVar1;
      iVar2 = *piVar3;
      *piVar3 = iVar2 + 1;
      *(int *)(iVar1 + iVar2 * 4) = param_2;
      return;
    }
    return;
  }
  return;
}

// Function: FUN_000454d8 @ 000454d8

undefined4 FUN_000454d8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r3;
  int *piVar6;
  int *extraout_r3_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;
  undefined4 unaff_r7;
  int *piVar8;
  undefined4 unaff_r8;
  int *piVar9;
  undefined4 uVar10;
  
  if (param_1 != 0) {
    pcVar2 = (char *)FUN_0004c7ac(param_1,0x3d);
    iVar7 = (int)pcVar2 - param_1;
    if ((iVar7 != 0) && (*pcVar2 == '\0')) {
      if ((param_3 == 0) && (iVar3 = FUN_0004f8d8(param_1), iVar3 != 0)) {
        return 0;
      }
      iVar3 = FUN_0004c9a0(param_2);
      iVar4 = thunk_FUN_000472c4(iVar7 + 2 + iVar3);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      FUN_0004bf6c(iVar4,param_1,iVar7);
      *(undefined1 *)(iVar4 + iVar7) = 0x3d;
      FUN_0004bf6c(iVar4 + iVar7 + 1,param_2,iVar3 + 1);
      piVar8 = *(int **)(DAT_0004fa88 + 0x4f980 + DAT_0004fa8c);
      piVar6 = (int *)*piVar8;
      if (piVar6 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        piVar9 = piVar6;
        uVar10 = extraout_r3;
        while( true ) {
          if (*piVar9 == 0) break;
          iVar5 = FUN_0004ca38(iVar4,*piVar9,iVar7 + 1,piVar6,uVar10,unaff_r4,unaff_r5,unaff_r6,
                               unaff_r7,unaff_r8);
          if (iVar5 == 0) {
            iVar7 = *piVar9;
            *piVar9 = iVar4;
            goto LAB_0004f9c4;
          }
          iVar3 = iVar3 + 1;
          piVar6 = extraout_r3_00;
          piVar9 = piVar9 + 1;
        }
      }
      iVar7 = (iVar3 + 2) * 4;
      if (*piVar8 == *(int *)(DAT_0004fa90 + 0x4f9f4)) {
        iVar5 = thunk_FUN_000505b4(*piVar8,iVar7);
        if (iVar5 != 0) {
LAB_0004fa50:
          *(undefined4 *)(iVar5 + iVar7 + -4) = 0;
          *(int *)(iVar5 + iVar7 + -8) = iVar4;
          iVar7 = 0;
          *(int *)(DAT_0004fa98 + 0x4fa70) = iVar5;
          *piVar8 = iVar5;
          if (iVar4 == 0) {
            return 0;
          }
LAB_0004f9c4:
          FUN_00045420(iVar7,iVar4);
          return 0;
        }
      }
      else {
        iVar5 = thunk_FUN_000472c4(iVar7);
        if (iVar5 != 0) {
          if (iVar3 != 0) {
            FUN_0004bf6c(iVar5,*piVar8,iVar7 + -8);
          }
          thunk_FUN_000463a8(*(undefined4 *)(DAT_0004fa94 + 0x4fa50));
          goto LAB_0004fa50;
        }
      }
      thunk_FUN_000463a8(iVar4);
      return 0xffffffff;
    }
  }
  puVar1 = (undefined4 *)FUN_00045598();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// Function: FUN_000455b4 @ 000455b4

void FUN_000455b4(void)

{
  return;
}

// Function: FUN_00045868 @ 00045868

void FUN_00045868(void)

{
  FUN_00045834(0);
  return;
}

// Function: FUN_000458fc @ 000458fc

void FUN_000458fc(void)

{
  FUN_00045884();
  return;
}

// Function: FUN_00047ac4 @ 00047ac4

undefined4 FUN_00047ac4(void)

{
  return 0;
}

// Function: FUN_00048330 @ 00048330

uint FUN_00048330(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00048354 @ 00048354

uint FUN_00048354(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_000499e8 @ 000499e8

uint FUN_000499e8(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00049a0c @ 00049a0c

uint FUN_00049a0c(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00049a20 @ 00049a20

void FUN_00049a20(void)

{
  FUN_00049a3c();
  return;
}

// Function: FUN_0004a4f0 @ 0004a4f0

void FUN_0004a4f0(void)

{
  FUN_0004a50c();
  return;
}

// Function: FUN_0004a820 @ 0004a820

void FUN_0004a820(void)

{
  return;
}

// Function: FUN_0004ab78 @ 0004ab78

longlong FUN_0004ab78(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0004ab9c + 0x4ab94) << 0x20;
}

// Function: FUN_0004aba0 @ 0004aba0

longlong FUN_0004aba0(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_0004abc4 + 0x4abbc) << 0x20;
}

// Function: FUN_0004abc8 @ 0004abc8

undefined8 FUN_0004abc8(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// Function: FUN_0004b240 @ 0004b240

void FUN_0004b240(int param_1)

{
  (**(code **)(param_1 + 0xc))();
  return;
}

// Function: FUN_0004b2f8 @ 0004b2f8

void FUN_0004b2f8(void)

{
  return;
}

// Function: FUN_0004b3ec @ 0004b3ec

void FUN_0004b3ec(void)

{
  return;
}

// Function: FUN_0004bab0 @ 0004bab0

int FUN_0004bab0(void)

{
  FUN_0004d294(DAT_0004bacc + 0x4bac0);
  return (int)&DAT_0004bacc + DAT_0004bad0;
}

// Function: FUN_0004bad4 @ 0004bad4

void FUN_0004bad4(void)

{
  FUN_0004d38c((int)&DAT_0004bae0 + DAT_0004bae0);
  return;
}

// Function: FUN_0004bae4 @ 0004bae4

int FUN_0004bae4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (*(int *)(DAT_0004bb90 + 0x4bb44) < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0005145c();
  }
  iVar1 = DAT_0004bb94;
  iVar2 = FUN_0005186c(param_1,DAT_0004bb94 + 0x4bb1c);
  if (iVar2 < 0) {
    uVar3 = 1;
  }
  else if ((*(int *)(iVar1 + 0x4bb6c) == 10) ||
          (puVar4 = *(undefined1 **)(iVar1 + 0x4bb30), puVar4 == *(undefined1 **)(iVar1 + 0x4bb2c)))
  {
    uVar3 = FUN_00051580(DAT_0004bb9c + 0x4bb88,10);
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    *(undefined1 **)(iVar1 + 0x4bb30) = puVar4 + 1;
    *puVar4 = 10;
    uVar3 = 0;
  }
  if (iVar5 != 0) {
    FUN_00051524(DAT_0004bb98 + 0x4bb70);
  }
  return -uVar3;
}

// Function: FUN_0004be98 @ 0004be98

void FUN_0004be98(void)

{
  FUN_00054624();
  return;
}

// Function: FUN_0004bf34 @ 0004bf34

void FUN_0004bf34(void)

{
  FUN_0004beb8();
  return;
}

// Function: FUN_0004bf50 @ 0004bf50

void FUN_0004bf50(void)

{
  FUN_0004beb8();
  return;
}

// Function: FUN_0004c8b8 @ 0004c8b8

undefined4 FUN_0004c8b8(undefined4 param_1)

{
  FUN_000548e8();
  return param_1;
}

// Function: FUN_0004d1f8 @ 0004d1f8

int FUN_0004d1f8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_000479a4(param_1,DAT_0004d218,param_2);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}

// Function: FUN_0004d21c @ 0004d21c

undefined4 FUN_0004d21c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 < 3) {
    uVar1 = FUN_000479a4(param_1,param_2 + 0x5402);
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_00045598();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// Function: FUN_0004d3f0 @ 0004d3f0

undefined8 FUN_0004d3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// Function: FUN_0004d418 @ 0004d418

void FUN_0004d418(void)

{
  return;
}

// Function: FUN_0004d4e4 @ 0004d4e4

undefined4 FUN_0004d4e4(void)

{
  return 0;
}

// Function: FUN_0004d5d4 @ 0004d5d4

void FUN_0004d5d4(void)

{
  (**(code **)(DAT_0004d5e8 + 0x4d5e4))();
  return;
}

// Function: FUN_0004d644 @ 0004d644

void FUN_0004d644(void)

{
  return;
}

// Function: FUN_0004ec80 @ 0004ec80

void FUN_0004ec80(void)

{
  return;
}

// Function: FUN_0004ec88 @ 0004ec88

void FUN_0004ec88(void)

{
  return;
}

// Function: FUN_0004f060 @ 0004f060

void FUN_0004f060(void)

{
  FUN_0004efd8(1);
  return;
}

// Function: FUN_0004f294 @ 0004f294

void FUN_0004f294(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004f2a4 @ 0004f2a4

void FUN_0004f2a4(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004f2b4 @ 0004f2b4

void FUN_0004f2b4(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004f2d8 @ 0004f2d8

void FUN_0004f2d8(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004f4e0 @ 0004f4e0

void FUN_0004f4e0(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0004f8d8 @ 0004f8d8

int FUN_0004f8d8(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_0004c7ac(param_1,0x3d);
  iVar4 = (int)pcVar1 - param_1;
  if (((iVar4 != 0) && (*pcVar1 == '\0')) &&
     (iVar2 = **(int **)(DAT_0004f960 + 0x4f8f4 + DAT_0004f964), iVar2 != 0)) {
    piVar3 = (int *)(iVar2 + -4);
    while( true ) {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) break;
      iVar2 = FUN_0004ca38(param_1,*piVar3,iVar4);
      if ((iVar2 == 0) && (*(char *)(*piVar3 + iVar4) == '=')) {
        return *piVar3 + iVar4 + 1;
      }
    }
  }
  return 0;
}

// Function: FUN_00050ea0 @ 00050ea0

void FUN_00050ea0(void)

{
  return;
}

// Function: FUN_00051580 @ 00051580

uint FUN_00051580(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_9;
  
  iVar1 = param_1;
  local_9 = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) || (iVar2 = FUN_000517d4(), iVar2 == 0)) {
    pbVar3 = *(byte **)(param_1 + 0x14);
    if ((pbVar3 != *(byte **)(param_1 + 0x10)) && ((uint)local_9 != *(uint *)(param_1 + 0x50))) {
      *(byte **)(param_1 + 0x14) = pbVar3 + 1;
      *pbVar3 = local_9;
      return (uint)local_9;
    }
    iVar1 = (**(code **)(param_1 + 0x24))(param_1,&local_9,1,*(code **)(param_1 + 0x24),iVar1);
    if (iVar1 == 1) {
      return (uint)local_9;
    }
  }
  return 0xffffffff;
}

// Function: FUN_000516e8 @ 000516e8

void FUN_000516e8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[9] = DAT_00051748 + 0x51700;
  if (((*param_1 & 0x40) == 0) && (software_interrupt(0), param_1[0xf] != 0)) {
    param_1[0x14] = 0xffffffff;
  }
  FUN_00051600(param_1,param_2,param_3,param_1,param_1,param_2);
  return;
}

// Function: FUN_0005186c @ 0005186c

int FUN_0005186c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = param_1;
  iVar1 = FUN_0004c9a0();
  iVar2 = FUN_00051984(param_1,1,iVar1,param_2,uVar3,param_2,param_3);
  iVar2 = iVar2 - iVar1;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// Function: FUN_000518a4 @ 000518a4

uint FUN_000518a4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = FUN_000517d4(param_3), iVar3 != 0)) {
    return 0;
  }
  if ((uint)(*(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14)) < param_2) {
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,param_2);
    return uVar2;
  }
  uVar2 = param_2;
  uVar1 = param_2;
  if (-1 < *(int *)(param_3 + 0x50)) {
    do {
      uVar4 = uVar1;
      if (uVar4 == 0) goto LAB_00051950;
      uVar1 = uVar4 - 1;
    } while (*(char *)(param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    param_1 = param_1 + uVar4;
    uVar2 = param_2 - uVar4;
  }
LAB_00051950:
  FUN_0004bf6c(*(undefined4 *)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// Function: FUN_00051984 @ 00051984

int FUN_00051984(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_3;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  if (*(int *)(param_4 + 0x4c) < 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_0005145c(param_4);
  }
  iVar1 = FUN_000518a4(param_1,param_3 * param_2,param_4);
  if (iVar3 != 0) {
    FUN_00051524(param_4);
  }
  if (param_3 * param_2 - iVar1 != 0) {
    iVar2 = FUN_00043974(iVar1,param_2);
  }
  return iVar2;
}

// Function: FUN_00051a34 @ 00051a34

void FUN_00051a34(uint *param_1,undefined4 param_2,int *param_3)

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
    goto LAB_00051b38;
  case 0xb:
    break;
  case 0xc:
    goto LAB_00051b18;
  case 0xd:
    goto LAB_00051b38;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_00051abc;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_00051adc;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_00051abc:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_00051ac4;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_00051adc;
  case 0x13:
    goto LAB_00051b18;
  case 0x14:
    break;
  case 0x15:
    goto LAB_00051b18;
  case 0x16:
LAB_00051b18:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_00051b38:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_00051b6c;
  case 0x1a:
LAB_00051b6c:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_00051a3c_default:
    return;
  default:
    goto switchD_00051a3c_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_00051adc:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_00051ac4:
  param_1[1] = uVar1;
  return;
}

// Function: FUN_00051c58 @ 00051c58

void FUN_00051c58(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*param_1 & 0x20) != 0) {
    return;
  }
  FUN_000518a4(param_2,param_3,param_1);
  return;
}

// Function: FUN_00051d08 @ 00051d08

byte ******
FUN_00051d08(byte *******param_1,byte *******param_2,byte *******param_3,int param_4,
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
LAB_00051d34:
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
        FUN_00051a34(param_4 + local_2d4 * 8,param_5[local_2d4],param_3);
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
LAB_00051ffc:
      puVar2 = (undefined4 *)FUN_00045598();
      uVar16 = 0x16;
      goto LAB_00052004;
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
    if (iVar14 < (int)pppppppbVar13) goto LAB_000526cc;
    if (param_1 != (byte *******)0x0) {
      pppppppbVar1 = (byte *******)FUN_00051c58(param_1,pppppppbVar23,pppppppbVar13);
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
       (pppppppbVar1 = (byte *******)(DAT_00052ae8 >> (uVar9 & 0xff)), ((uint)pppppppbVar1 & 1) == 0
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
      if (local_2d4 != 0) goto LAB_00051ffc;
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
    pppppppbVar1 = (byte *******)FUN_00051bfc(&local_2a4);
    local_2e8 = pppppppbVar1;
    if ((int)pppppppbVar1 < 0) goto LAB_000526cc;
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
        if (local_2d4 != 0) goto LAB_00051ffc;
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
      pppppppbVar22 = (byte *******)FUN_00051bfc(&local_2a4);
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
    if (0x39 < *(byte *)local_2a4 - 0x41) goto LAB_00051ffc;
    pppppppbVar15 = (byte *******)((int)local_2a4 + 1);
    ppppppbVar8 = (byte ******)
                  (uint)*(byte *)((int)ppppppbVar4 * 0x3a + DAT_00052aec + (uint)*(byte *)local_2a4
                                 + 0x51f37);
    local_2a4 = pppppppbVar15;
  } while ((int)ppppppbVar8 - 1U < 8);
  if (ppppppbVar8 == (byte ******)0x0) goto LAB_00051ffc;
  if (ppppppbVar8 == (byte ******)0x1b) {
    if (uVar29 != 0xffffffff) goto LAB_00051ffc;
LAB_00051fc8:
    if (param_1 == (byte *******)0x0) goto LAB_00051d34;
  }
  else {
    if (uVar29 != 0xffffffff) {
      param_5[uVar29] = ppppppbVar8;
      puVar2 = (undefined4 *)(param_4 + uVar29 * 8);
      pppppppbVar1 = (byte *******)*puVar2;
      uStack_294 = puVar2[1];
      local_298 = pppppppbVar1;
      goto LAB_00051fc8;
    }
    if (param_1 == (byte *******)0x0) {
      return (byte ******)0x0;
    }
    pppppppbVar1 = (byte *******)FUN_00051a34(&local_298,ppppppbVar8,param_3);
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
    goto LAB_00052714;
  case 0x42:
    break;
  case 0x43:
    local_28c = local_298;
    local_288 = 0;
    pppppppbVar22 = (byte *******)0xffffffff;
    local_298 = (byte *******)&local_28c;
    goto LAB_0005261c;
  case 0x44:
    break;
  case 0x45:
    goto LAB_00052714;
  case 0x46:
    goto LAB_00052714;
  case 0x47:
    goto LAB_00052714;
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
LAB_0005261c:
    pppppppbVar23 = (byte *******)0x0;
    pppppppbVar13 = local_298 + -1;
    pppppppbVar1 = pppppppbVar13;
    while ((pppppppbVar23 < pppppppbVar22 &&
           (pppppppbVar1 = pppppppbVar1 + 1, *pppppppbVar1 != (byte ******)0x0))) {
      uVar29 = FUN_000573bc(auStack_2a0);
      if ((int)uVar29 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pppppppbVar22 - (int)pppppppbVar23) < uVar29) break;
      pppppppbVar23 = (byte *******)((int)pppppppbVar23 + uVar29);
    }
    if (-1 < (int)pppppppbVar23) {
      FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      pppppppbVar1 = (byte *******)0x0;
      while ((pppppppbVar1 < pppppppbVar23 &&
             (pppppppbVar13 = pppppppbVar13 + 1, *pppppppbVar13 != (byte ******)0x0))) {
        iVar27 = FUN_000573bc(auStack_2a0);
        pppppppbVar1 = (byte *******)((int)pppppppbVar1 + iVar27);
        if (pppppppbVar23 < pppppppbVar1) break;
        FUN_00051c58(param_1,auStack_2a0,iVar27);
      }
      pppppppbVar1 = (byte *******)
                     FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
      local_2e4 = local_2e8;
      if ((int)local_2e8 <= (int)pppppppbVar23) {
        local_2e4 = pppppppbVar23;
      }
      goto switchD_0005222c_default;
    }
    goto LAB_000526cc;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_000522b0;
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
    goto LAB_00052714;
  case 0x62:
    break;
  case 99:
    uVar31 = uVar31 & 0xfffeffff;
    iVar27 = DAT_00052b20 + 0x5258c;
    pppppppbVar1 = (byte *******)((int)local_239 + 1);
    pppppppbVar23 = (byte *******)local_239;
    local_239[0] = SUB41(local_298,0);
    pppppppbVar13 = (byte *******)0x1;
    goto LAB_00052350;
  case 100:
    goto LAB_000524ac;
  case 0x65:
    goto LAB_00052714;
  case 0x66:
    goto LAB_00052714;
  case 0x67:
LAB_00052714:
    uVar9 = uVar9 & (uint)pppppppbVar22 >> 0x1f;
    if (uVar9 != 0) goto LAB_000526cc;
    dVar36 = (double)CONCAT44(uStack_294,local_298);
    local_2cc = -((int)uStack_294 >> 0x1f);
    if (local_2cc == 0) {
      if ((uVar31 & 0x800) == 0) {
        if ((uVar31 & 1) == 0) {
          local_2d0 = (char *)(DAT_00052b3c + 0x52825);
        }
        else {
          local_2cc = 1;
          local_2d0 = (char *)(DAT_00052b44 + 0x5285a);
        }
      }
      else {
        local_2cc = 1;
        local_2d0 = (char *)(DAT_00052b40 + 0x5283f);
      }
    }
    else {
      dVar36 = -dVar36;
      local_2d0 = (char *)(DAT_00052b2c + 0x52748);
    }
    uVar29 = (uint)((ulonglong)dVar36 >> 0x20) & 0x7fffffff;
    local_29c = uVar9;
    if (DAT_00052b30 < uVar29) {
      if ((local_2e0 & 0x20) == 0) {
        iVar27 = DAT_00052b34 + 0x52780;
      }
      else {
        iVar27 = DAT_00052b48 + 0x52864;
      }
      pppppppbVar23 = (byte *******)(local_2cc + 3);
      FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31 & 0xfffeffff);
      FUN_00051c58(param_1,local_2d0,local_2cc);
      FUN_00051c58(param_1,iVar27,3);
      pppppppbVar1 = (byte *******)
                     FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
      local_2e4 = local_2e8;
      if ((int)local_2e8 < (int)pppppppbVar23) {
        local_2e4 = pppppppbVar23;
      }
      goto switchD_0005222c_default;
    }
    uVar16 = thunk_FUN_00057a80(&local_29c,0xffffffff,uVar29,DAT_00052b30 - uVar29);
    dVar36 = DAT_00052ae0;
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
        dVar37 = DAT_00052ae0;
        while (bVar34 = iVar27 != 0, iVar27 = iVar27 + -1, bVar34) {
          dVar37 = dVar37 * DAT_00052ae0;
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
      pbVar3 = (byte *)FUN_00051b8c(uVar29,(int)uVar29 >> 0x1f,auStack_278);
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
        *pbVar18 = *(byte *)(DAT_00052b50 + 0x52900 + (int)(longlong)dVar38) |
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
      if ((0x7ffffffd - (int)puVar28) - local_2cc < (int)pppppppbVar22) goto LAB_000526cc;
      pbVar24 = pbVar24 + -(int)auStack_278;
      pbVar18 = pbVar24;
      if ((pppppppbVar22 != (byte *******)0x0) && ((int)(pbVar24 + -1) <= (int)pppppppbVar22)) {
        pbVar18 = (byte *)((int)pppppppbVar22 + 2);
      }
      pppppppbVar23 = (byte *******)(pbVar18 + (int)(puVar28 + local_2cc));
      FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      FUN_00051c58(param_1,local_2d0,local_2cc);
      FUN_00051c78(param_1,0x30,local_2e8,pppppppbVar23,uVar31 ^ 0x10000);
      FUN_00051c58(param_1,auStack_278,pbVar24);
      FUN_00051c78(param_1,0x30,pbVar18 + -(int)pbVar24,0,0);
      pbVar3 = pbVar3 + -2;
LAB_00052a6c:
      FUN_00051c58(param_1,pbVar3,puVar28);
    }
    else {
      if ((int)pppppppbVar22 < 0) {
        pppppppbVar22 = (byte *******)0x6;
      }
      if (dVar38 != 0.0) {
        local_29c = local_29c - 0x1c;
        dVar38 = dVar38 * DAT_00052f00;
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
        dVar38 = (dVar38 - (double)uVar9) * DAT_00052f08;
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
          uVar6 = FUN_00043dc0(uVar32 + uVar6,
                               (uVar21 << (uVar10 - 0x20 & 0xff) | uVar21 >> (0x20 - uVar10 & 0xff))
                               + (uint)CARRY4(uVar32,uVar6),DAT_00052f38,DAT_00052f3c);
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
      iVar27 = (uint)((ulonglong)DAT_00052f40 * ZEXT48((byte *)((int)pppppppbVar22 + 0x19)) >> 0x21)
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
          uVar6 = (uVar32 & (1 << (uVar10 & 0xff)) - 1U) * (DAT_00052f44 >> (uVar10 & 0xff));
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
        iVar27 = (int)((longlong)(int)pbVar3 * (longlong)(int)DAT_00052f40 >> 0x21) -
                 ((int)pbVar3 >> 0x1f);
        pbVar3 = pbVar3 + iVar27 * -9;
        iVar30 = 10;
        puVar7 = puVar19 + iVar27 + 0x3ffffc01;
        while (pbVar3 = pbVar3 + 1, pbVar3 != (byte *)0x9) {
          iVar30 = iVar30 * 10;
        }
        uVar10 = *puVar7;
        uVar39 = FUN_00043b60(uVar10,iVar30);
        uVar9 = (uint)(uVar39 >> 0x20);
        if ((uVar9 != 0) || (puVar26 != puVar7 + 1)) {
          dVar36 = DAT_00052f10;
          if (((uVar39 & 1) == 0) &&
             ((dVar36 = DAT_00052f18, puVar25 < puVar7 && iVar30 == DAT_00052f44 &&
              ((puVar7[-1] & 1) != 0)))) {
            dVar36 = DAT_00052f10;
          }
          dVar38 = DAT_00052f20;
          if ((((uint)(iVar30 >> 1) <= uVar9) && (dVar38 = DAT_00052f28, uVar9 == iVar30 >> 1)) &&
             (dVar38 = DAT_00052f30, puVar26 != puVar7 + 1)) {
            dVar38 = DAT_00052f28;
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
            while (puVar20 = puVar7 + -1, DAT_00052f48 < *puVar7) {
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
            while (FUN_00043b60(uVar29,iVar30), extraout_r1 == 0) {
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
      goto LAB_000526cc;
      uVar29 = uVar31 & 8;
      pbVar3 = (byte *)((int)local_2e4 + (local_2e4 != (byte *******)0x0 || uVar29 != 0) + 1);
      if ((local_2e0 | 0x20) == 0x66) {
        if (0x7fffffff - (int)pbVar3 < (int)pppppppbVar1) goto LAB_000526cc;
        if (0 < (int)pppppppbVar1) {
          pbVar3 = pbVar3 + (int)pppppppbVar1;
        }
      }
      else {
        iVar27 = ((uint)pppppppbVar1 ^ (int)pppppppbVar1 >> 0x1f) - ((int)pppppppbVar1 >> 0x1f);
        puVar28 = (undefined1 *)FUN_00051b8c(iVar27,iVar27 >> 0x1f,auStack_278);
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
        if (0x7fffffff - (int)pbVar3 < (int)(auStack_278 + -(int)local_2b4)) goto LAB_000526cc;
        pbVar3 = pbVar3 + (int)(auStack_278 + -(int)local_2b4);
      }
      if (local_2cc == 0) {
        iVar27 = 0x7fffffff;
      }
      else {
        iVar27 = 0x7ffffffe;
      }
      if (iVar27 < (int)pbVar3) goto LAB_000526cc;
      pppppppbVar23 = (byte *******)(pbVar3 + local_2cc);
      FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31);
      FUN_00051c58(param_1,local_2d0,local_2cc);
      FUN_00051c78(param_1,0x30,local_2e8,pppppppbVar23,uVar31 ^ 0x10000);
      if ((local_2e0 | 0x20) != 0x66) {
        if (local_2c8 <= puVar25) {
          local_2c8 = puVar25 + 1;
        }
        iVar27 = DAT_00052f50 + 0x5336c;
        puVar26 = puVar25;
        for (; -1 < (int)local_2e4 && puVar26 < local_2c8;
            local_2e4 = (byte *******)((int)local_2e4 - (int)pppppppbVar13)) {
          ppppppbVar8 = (byte ******)FUN_00051b8c(*puVar26,0,appppppbStack_26f);
          if ((byte *******)ppppppbVar8 == appppppbStack_26f) {
            local_270 = 0x30;
            ppppppbVar8 = (byte ******)&local_270;
          }
          ppppppbVar4 = ppppppbVar8;
          if (puVar25 == puVar26) {
            puVar28 = (undefined1 *)((int)ppppppbVar8 + 1);
            FUN_00051c58(param_1,ppppppbVar8,1);
            if (local_2e4 != (byte *******)0x0 || uVar29 != 0) {
              FUN_00051c58(param_1,iVar27,1);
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
          FUN_00051c58(param_1,puVar28,pppppppbVar1);
          puVar26 = puVar26 + 1;
        }
        FUN_00051c78(param_1,0x30,(byte *)((int)local_2e4 + 0x12),0x12,0);
        puVar28 = auStack_278 + -(int)local_2b4;
        pbVar3 = local_2b4;
        goto LAB_00052a6c;
      }
      if (puVar19 < puVar25) {
        puVar25 = puVar19;
      }
      for (puVar26 = puVar25; puVar26 <= puVar19; puVar26 = puVar26 + 1) {
        ppppppbVar4 = (byte ******)FUN_00051b8c(*puVar26,0,appppppbStack_26f);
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
        FUN_00051c58(param_1,ppppppbVar4,(int)appppppbStack_26f - (int)ppppppbVar4);
      }
      iVar27 = (int)puVar19 + (4 - (int)puVar25);
      if ((int)puVar19 + 1U < (int)puVar25 - 3U) {
        iVar27 = 0;
      }
      puVar25 = (uint *)((int)puVar25 + iVar27);
      pppppppbVar1 = (byte *******)0x0;
      if (local_2e4 != (byte *******)0x0 || uVar29 != 0) {
        FUN_00051c58(param_1,DAT_00052f4c + 0x531a4,1);
        for (; pppppppbVar1 = local_2e4, 0 < (int)local_2e4 && puVar25 < local_2c8;
            local_2e4 = (byte *******)((int)local_2e4 + -9)) {
          puVar5 = (undefined1 *)FUN_00051b8c(*puVar25,0,appppppbStack_26f);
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
          FUN_00051c58(param_1,puVar5 + iVar27,pppppppbVar1);
        }
      }
      local_2e4 = pppppppbVar1;
      FUN_00051c78(param_1,0x30,(byte *)((int)local_2e4 + 9),9,0);
    }
    pppppppbVar1 = (byte *******)FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar23,uVar31 ^ 0x2000);
    local_2e4 = local_2e8;
    if ((int)local_2e8 < (int)pppppppbVar23) {
      local_2e4 = pppppppbVar23;
    }
switchD_0005222c_default:
    if (iVar14 < (int)local_2e4) {
LAB_000526cc:
      puVar2 = (undefined4 *)FUN_00045598();
      uVar16 = 0x4b;
LAB_00052004:
      *puVar2 = uVar16;
      return (byte ******)0xffffffff;
    }
    goto LAB_00051d34;
  case 0x68:
    break;
  case 0x69:
LAB_000524ac:
    if ((int)uStack_294 < 0) {
      bVar34 = local_298 != (byte *******)0x0;
      local_298 = (byte *******)-(int)local_298;
      uStack_294 = -(uStack_294 + bVar34);
      local_2e4 = (byte *******)0x1;
      iVar27 = DAT_00052afc + 0x524d4;
    }
    else if ((uVar31 & 0x800) == 0) {
      if ((uVar31 & 1) == 0) {
        iVar27 = DAT_00052b00 + 0x52508;
        local_2e4 = (byte *******)0x0;
      }
      else {
        local_2e4 = (byte *******)0x1;
        iVar27 = DAT_00052b0c + 0x5253e;
      }
    }
    else {
      local_2e4 = (byte *******)0x1;
      iVar27 = DAT_00052b08 + 0x52529;
    }
LAB_000524d8:
    pppppppbVar23 = (byte *******)FUN_00051b8c(local_298,uStack_294,(int)local_239 + 1);
    goto LAB_00052300;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar2 = (undefined4 *)FUN_00045598();
    pppppppbVar23 = (byte *******)FUN_000552ec(*puVar2);
    goto LAB_000525ac;
  case 0x6e:
    local_2e4 = pppppppbVar13;
    switch(ppppppbVar4) {
    case (byte ******)0x0:
      break;
    case (byte ******)0x1:
      break;
    case (byte ******)0x2:
      goto LAB_00052284;
    case (byte ******)0x3:
      *(short *)local_298 = (short)local_2dc;
      goto LAB_00051d34;
    case (byte ******)0x4:
      *(byte *)local_298 = (byte)local_2dc;
      goto LAB_00051d34;
    case (byte ******)0x5:
      goto switchD_0005222c_default;
    case (byte ******)0x6:
      break;
    case (byte ******)0x7:
LAB_00052284:
      *local_298 = local_2dc;
      local_298[1] = (byte ******)((int)local_2dc >> 0x1f);
      goto LAB_00051d34;
    default:
      goto switchD_0005222c_default;
    }
    *local_298 = local_2dc;
    goto LAB_00051d34;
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
      iVar27 = DAT_00052b18 + 0x52568;
      local_2e4 = (byte *******)0x0;
    }
    else if ((int)local_239 + -(int)pppppppbVar23 + 1U < (int)pppppppbVar22) {
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00052b1c + 0x52578;
    }
    else {
      pppppppbVar22 = (byte *******)((int)appppppbStack_237 + -(int)pppppppbVar23);
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00052af8 + 0x52490;
    }
    goto LAB_00052300;
  case 0x70:
    if (pppppppbVar22 < (byte *******)0x8) {
      pppppppbVar22 = (byte *******)0x8;
    }
    uVar31 = uVar31 | 8;
    local_2e0 = 0x78;
    goto LAB_000522b0;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar23 = local_298;
    if (local_298 == (byte *******)0x0) {
      pppppppbVar23 = (byte *******)(DAT_00052b28 + 0x52600);
    }
LAB_000525ac:
    pppppppbVar1 = pppppppbVar22;
    if ((int)pppppppbVar22 < 0) {
      pppppppbVar1 = (byte *******)0x7fffffff;
    }
    pppppppbVar13 = (byte *******)FUN_0004cac8(pppppppbVar23,pppppppbVar1);
    pppppppbVar1 = (byte *******)((int)pppppppbVar23 + (int)pppppppbVar13);
    if ((-1 < (int)pppppppbVar22) || (*(byte *)((int)pppppppbVar23 + (int)pppppppbVar13) == 0)) {
      uVar31 = uVar31 & 0xfffeffff;
      iVar27 = DAT_00052b24 + 0x525ec;
      goto LAB_00052350;
    }
    goto LAB_000526cc;
  case 0x74:
    break;
  case 0x75:
    local_2e4 = (byte *******)0x0;
    iVar27 = DAT_00052b04 + 0x52518;
    goto LAB_000524d8;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_000522b0:
    pppppppbVar23 = (byte *******)((int)local_239 + 1);
    uVar29 = uStack_294;
    for (pppppppbVar1 = local_298; pppppppbVar1 != (byte *******)0x0 || uVar29 != 0;
        pppppppbVar1 = (byte *******)((uint)pppppppbVar1 >> 4 | uVar10)) {
      uVar10 = uVar29 << 0x1c;
      pppppppbVar23 = (byte *******)((int)pppppppbVar23 + -1);
      *(byte *)pppppppbVar23 =
           *(byte *)(DAT_00052af0 + 0x522d8 + ((uint)pppppppbVar1 & 0xf)) | (byte)local_2e0 & 0x20;
      uVar29 = uVar29 >> 4;
    }
    if (local_298 == (byte *******)0x0 && uStack_294 == 0) {
      local_2e4 = (byte *******)0x0;
      iVar27 = DAT_00052b10 + 0x52550;
    }
    else if ((uVar31 & 8) == 0) {
      iVar27 = DAT_00052b14 + 0x5255c;
      local_2e4 = (byte *******)0x0;
    }
    else {
      iVar27 = DAT_00052af4 + 0x522fc + ((int)local_2e0 >> 4);
      local_2e4 = (byte *******)0x2;
    }
LAB_00052300:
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
      goto LAB_00052350;
    }
    goto LAB_000526cc;
  }
  pppppppbVar1 = (byte *******)((int)local_239 + 1);
  iVar27 = DAT_00052f54 + 0x53480;
  pppppppbVar13 = pppppppbVar22;
LAB_00052350:
  pppppppbVar1 = (byte *******)((int)pppppppbVar1 - (int)pppppppbVar23);
  if ((int)pppppppbVar13 <= (int)pppppppbVar1) {
    pppppppbVar13 = pppppppbVar1;
  }
  if (0x7fffffff - (int)local_2e4 < (int)pppppppbVar13) goto LAB_000526cc;
  pppppppbVar22 = (byte *******)((int)pppppppbVar13 + (int)local_2e4);
  if ((int)local_2e8 <= (int)pppppppbVar22) {
    local_2e8 = pppppppbVar22;
  }
  if (iVar14 < (int)local_2e8) goto LAB_000526cc;
  FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar22,uVar31);
  FUN_00051c58(param_1,iVar27,local_2e4);
  FUN_00051c78(param_1,0x30,local_2e8,pppppppbVar22,uVar31 ^ 0x10000);
  FUN_00051c78(param_1,0x30,pppppppbVar13,pppppppbVar1,0);
  FUN_00051c58(param_1,pppppppbVar23,pppppppbVar1);
  pppppppbVar1 = (byte *******)FUN_00051c78(param_1,0x20,local_2e8,pppppppbVar22,uVar31 ^ 0x2000);
  local_2e4 = local_2e8;
  goto LAB_00051d34;
}

// Function: FUN_000536d4 @ 000536d4

int FUN_000536d4(int param_1,byte *param_2,undefined4 *param_3)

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
    uVar19 = FUN_0005145c();
    pbVar5 = (byte *)((ulonglong)uVar19 >> 0x20);
    local_154 = (int)uVar19;
  }
  if ((*(int *)(param_1 + 4) == 0) &&
     (FUN_00051750(param_1), pbVar5 = extraout_r1, *(int *)(param_1 + 4) == 0)) {
    local_16c = -1;
LAB_0005381c:
    if (local_154 != 0) {
      FUN_00051524(param_1);
    }
    return local_16c;
  }
  local_164 = (byte *)0x0;
  local_160 = 0;
  local_16c = 0;
  local_158 = param_3;
LAB_00053810:
  uVar7 = (uint)*param_2;
  if (uVar7 == 0) goto LAB_0005381c;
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
    FUN_00050440(param_1,pbVar5,0,0);
    do {
      pbVar5 = *(byte **)(param_1 + 4);
      if (pbVar5 == *(byte **)(param_1 + 0x68)) {
        uVar7 = FUN_00050488(param_1);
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
    goto LAB_0005380c;
  }
  if ((uVar7 != 0x25) || (pbVar5 = (byte *)(uint)param_2[1], pbVar5 == (byte *)0x25)) {
    FUN_00050440(param_1,pbVar5,0,0);
    if (*param_2 == 0x25) {
      param_2 = param_2 + 1;
      do {
        pbVar5 = *(byte **)(param_1 + 4);
        if (pbVar5 == *(byte **)(param_1 + 0x68)) {
          uVar7 = FUN_00050488(param_1);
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
        uVar7 = FUN_00050488(param_1);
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
      goto LAB_0005380c;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (((int)uVar7 < 0) && (local_16c == 0)) {
      local_16c = -1;
    }
    goto LAB_0005381c;
  }
  if (pbVar5 == (byte *)0x2a) {
    param_2 = param_2 + 2;
  }
  else if ((pbVar5 + -0x30 < (byte *)0xa) && (param_2[2] == 0x24)) {
    pdVar11 = (double *)FUN_0005367c(local_158);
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
    if (0xe < uVar7) goto switchD_00053a6c_default;
    iVar12 = 1;
    pbVar3 = (byte *)(1 << uVar7);
    if ((DAT_00054284 & 1 << uVar7) != 0) goto LAB_00053c04;
    if (((uint)pbVar3 & 0x4100) == 0) {
      if (((uint)pbVar3 & 1) == 0) goto switchD_00053a6c_default;
      if (pbVar5[1] == 0x6c) {
        param_2 = pbVar5 + 2;
        goto LAB_00053bfc;
      }
    }
    goto LAB_00053aa8;
  }
  if (0x52 < uVar7) {
    pbVar3 = (byte *)(uVar7 - 0x53 & 0xff);
    if ((DAT_00054280 & 1 << (int)pbVar3) != 0) goto LAB_00053c04;
    if (uVar7 == 0x6a) {
LAB_00053bfc:
      iVar12 = 3;
    }
    else {
      if (uVar7 != 0x68) goto switchD_00053a6c_default;
      if (pbVar5[1] == 0x68) {
        param_2 = pbVar5 + 2;
        iVar12 = -2;
      }
      else {
        iVar12 = -1;
      }
    }
    goto LAB_00053aa8;
  }
  pbVar3 = (byte *)(uVar7 - 0x41 & 0xff);
  if ((byte *)0xb < pbVar3) goto switchD_00053a6c_default;
  switch(uVar7 - 0x41) {
  case 0:
    goto LAB_00053c04;
  case 1:
    break;
  case 2:
    goto LAB_00053c04;
  case 3:
    break;
  case 4:
    goto LAB_00053c04;
  case 5:
    goto LAB_00053c04;
  case 6:
LAB_00053c04:
    iVar12 = 0;
    param_2 = pbVar5;
LAB_00053aa8:
    uVar7 = (uint)*param_2;
    if ((uVar7 & 0x2f) == 3) {
      uVar7 = uVar7 | 0x20;
      iVar12 = 1;
    }
    if (uVar7 != 99) {
      if (uVar7 != 0x6e) {
        if (uVar7 != 0x5b) {
          FUN_00050440(param_1,pbVar3,0,0);
          do {
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) {
              uVar6 = FUN_00050488(param_1);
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
        goto LAB_00053ae0;
      }
      FUN_0005362c(pdVar11,iVar12,local_164,local_160);
      pbVar5 = extraout_r1_00;
      goto LAB_0005380c;
    }
    if (local_168 < 1) {
      local_168 = 1;
    }
LAB_00053ae0:
    FUN_00050440(param_1,pbVar3,local_168);
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
      iVar2 = FUN_00050488(param_1);
      if (iVar2 < 0) break;
    }
    else {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (0x78 < uVar7) goto switchD_00053cd8_default;
    if (uVar7 < 0x58) {
      if ((uVar7 == 0x41) || (uVar7 - 0x45 < 3)) goto LAB_00053b5c;
      goto switchD_00053cd8_default;
    }
    switch(uVar7) {
    case 0x58:
      goto LAB_00053d64;
    case 0x59:
      break;
    case 0x5a:
      break;
    case 0x5b:
      goto LAB_00053de0;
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
      goto LAB_00053b5c;
    case 0x62:
      break;
    case 99:
      goto LAB_00053de0;
    case 100:
      goto LAB_000541cc;
    case 0x65:
      goto LAB_00053b5c;
    case 0x66:
      goto LAB_00053b5c;
    case 0x67:
LAB_00053b5c:
      dVar18 = (double)FUN_00056278(param_1,iVar12,0);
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
      goto LAB_00053ff0;
    case 0x68:
      break;
    case 0x69:
      uVar4 = 0;
      goto LAB_00053d68;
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
      goto LAB_00053d68;
    case 0x70:
      goto LAB_00053d64;
    case 0x71:
      break;
    case 0x72:
      break;
    case 0x73:
LAB_00053de0:
      if ((uVar7 & 0xffffffef) == 99) {
        FUN_0004c650(&local_134,0xffffffff,DAT_00054288);
        local_134 = 0;
        if (uVar7 == 0x73) {
          local_12a = 0;
          local_128 = 0;
          local_126 = 0;
          local_113 = 0;
          goto LAB_00053e30;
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
        FUN_0004c650(&local_134,bVar17,DAT_00054288);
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
          if (bVar1 == 0) goto switchD_00053a6c_default;
          if ((bVar1 == 0x2d) && (uVar6 = (uint)param_2[1], uVar6 != 0x5d && uVar6 != 0)) {
            for (uVar8 = (uint)param_2[-1]; (int)uVar8 < (int)uVar6; uVar8 = uVar8 + 1) {
              abStack_133[uVar8] = !bVar17;
            }
            param_2 = param_2 + 1;
          }
          abStack_133[*param_2] = 1 - bVar17;
          param_2 = param_2 + 1;
        }
LAB_00053e30:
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
                uVar6 = FUN_00050488(param_1);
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
                uVar6 = FUN_00050488(param_1);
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
          unaff_r6 = (double *)thunk_FUN_000472c4(puVar13);
          if (unaff_r6 == (double *)0x0) goto LAB_00053e5c;
          puVar14 = (undefined1 *)0x0;
          while( true ) {
            unaff_r7 = unaff_r6;
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) {
              uVar6 = FUN_00050488(param_1);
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
              unaff_r6 = (double *)thunk_FUN_000505b4(unaff_r7,puVar13);
              if (unaff_r6 == (double *)0x0) goto LAB_00053e64;
            }
          }
        }
LAB_00053f98:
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
            if (local_168 >> 0x1f != iVar9 || local_168 != iVar2) goto LAB_00053ff0;
            if (local_15c == (double *)0x0) break;
LAB_000541f8:
            if (iVar12 == 1) {
              *(double **)pdVar11 = unaff_r6;
            }
            else {
              *(double **)pdVar11 = unaff_r7;
            }
            if (uVar7 == 99) break;
          }
          else if (local_15c != (double *)0x0) goto LAB_000541f8;
          if (unaff_r6 != (double *)0x0) {
            *(float *)((int)unaff_r6 + (int)puVar14 * 4) = 0.0;
          }
          if (unaff_r7 != (double *)0x0) {
            *(undefined1 *)((int)unaff_r7 + (int)puVar14) = 0;
          }
          break;
        }
        goto LAB_00053ff0;
      }
      if ((local_15c == (double *)0x0) ||
         (unaff_r7 = (double *)thunk_FUN_000472c4((int)puVar13 << 2), unaff_r7 != (double *)0x0)) {
        puVar14 = (undefined1 *)0x0;
        local_140[1] = 0.0;
        local_140[2] = 0.0;
        while( true ) {
          unaff_r6 = unaff_r7;
          pbVar5 = *(byte **)(param_1 + 4);
          if (pbVar5 == *(byte **)(param_1 + 0x68)) {
            uVar6 = FUN_00050488(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar5 + 1;
            uVar6 = (uint)*pbVar5;
          }
          if (abStack_133[uVar6] == 0) break;
          local_141 = (undefined1)uVar6;
          iVar2 = FUN_00056efc(local_140,&local_141,1);
          unaff_r7 = unaff_r6;
          if (iVar2 != -2) {
            if (iVar2 == -1) {
              unaff_r7 = (double *)0x0;
              goto switchD_00053a6c_default;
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
              unaff_r7 = (double *)thunk_FUN_000505b4(unaff_r6,(int)puVar13 * 4);
              if (unaff_r7 == (double *)0x0) goto LAB_00053e64;
            }
          }
        }
        iVar2 = FUN_0005705c(local_140 + 1);
        unaff_r7 = (double *)0x0;
        if (iVar2 == 0) {
          unaff_r7 = (double *)0x0;
          goto switchD_00053a6c_default;
        }
        goto LAB_00053f98;
      }
LAB_00053e5c:
      unaff_r6 = (double *)0x0;
      unaff_r7 = (double *)0x0;
LAB_00053e64:
      if (local_16c == 0) {
        local_16c = -1;
      }
      goto LAB_00053ffc;
    case 0x74:
      break;
    case 0x75:
LAB_000541cc:
      uVar4 = 10;
      goto LAB_00053d68;
    case 0x76:
      break;
    case 0x77:
      break;
    case 0x78:
LAB_00053d64:
      uVar4 = 0x10;
LAB_00053d68:
      uVar19 = FUN_0004fb44(param_1,uVar4,0,0xffffffff,0xffffffff,0xffffffff);
      uVar6 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar6 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar6 >> 0x1f) +
          (uint)CARRY4(uVar6,*(uint *)(param_1 + 0x78)) != 0) {
        if (pdVar11 == (double *)0x0 || uVar7 != 0x70) {
          FUN_0005362c(pdVar11,iVar12,(float)uVar19,(int)((ulonglong)uVar19 >> 0x20));
        }
        else {
          *(float *)pdVar11 = (float)uVar19;
        }
        break;
      }
      goto LAB_00053ff0;
    }
switchD_00053cd8_default:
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
LAB_0005380c:
    param_2 = param_2 + 1;
    goto LAB_00053810;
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
    goto LAB_00053aa8;
  }
switchD_00053a6c_default:
  if (local_16c == 0) {
    local_16c = -1;
  }
LAB_00053ff0:
  if (local_15c != (double *)0x0) {
LAB_00053ffc:
    thunk_FUN_000463a8(unaff_r7);
    thunk_FUN_000463a8(unaff_r6);
  }
  goto LAB_0005381c;
}

// Function: FUN_00055074 @ 00055074

undefined4 FUN_00055074(void)

{
  return 0;
}

// Function: FUN_00057650 @ 00057650

undefined4 FUN_00057650(undefined4 param_1)

{
  FUN_00057c28();
  return param_1;
}

// Function: FUN_00057868 @ 00057868

undefined4 FUN_00057868(undefined4 param_1)

{
  return param_1;
}

// Function: _DT_FINI @ 00057e18

undefined4 _DT_FINI(undefined4 param_1)

{
  return param_1;
}

