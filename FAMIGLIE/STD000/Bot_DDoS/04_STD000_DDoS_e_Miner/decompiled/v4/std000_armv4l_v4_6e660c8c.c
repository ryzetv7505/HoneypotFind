// Ripulito: 227 funzioni su 446 (rimosse le funzioni identiche a libc/runtime noti); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: _DT_INIT @ 00010630

undefined4 _DT_INIT(undefined4 param_1)

{
  return param_1;
}

// Function: FUN_00010640 @ 00010640

void FUN_00010640(undefined4 param_1)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  char *pcVar11;
  undefined4 extraout_r3;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iStack_8c0c;
  uint uStack_8bf0;
  undefined4 uStack_8bbc;
  undefined4 uStack_8bb8;
  undefined4 uStack_8bb4;
  undefined4 uStack_8bb0;
  undefined4 uStack_8bac;
  undefined4 uStack_8ba8;
  undefined4 uStack_8ba4;
  undefined4 uStack_8ba0;
  int iStack_8b9c;
  undefined4 uStack_8b98;
  undefined4 uStack_8b94;
  undefined1 auStack_8b90 [8];
  undefined1 auStack_8b88 [56];
  undefined1 auStack_8b50 [64];
  uint uStack_8b10;
  uint uStack_8b0c;
  uint uStack_8b08;
  int iStack_8b04;
  uint auStack_8ab0 [32];
  undefined1 auStack_8a30 [256];
  undefined1 auStack_8930 [256];
  undefined4 uStack_8830;
  undefined4 uStack_882c;
  uint auStack_4830 [7];
  undefined1 auStack_4812 [18406];
  undefined4 uStack_2c;
  
  FUN_00031c4c();
  FUN_00031c50();
  FUN_0004025c();
  uVar15 = FUN_0003984c(param_1);
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  uStack_2c = param_1;
  FUN_00034fec(2,1);
  FUN_00034fec(1);
  FUN_00034fec(0xd,1);
  FUN_00034fec(3,1);
  FUN_00034fec(0x14,1);
  FUN_00034fec(0x15,1);
  FUN_00034fec(10,1);
  FUN_00034fec(0xc,1);
  FUN_00034fec(0xe,1);
  FUN_00034fec(5,1);
  FUN_00034fec(0x18,1);
  FUN_00034fec(0x19,1);
  FUN_00034fec(0x1a,1);
  FUN_00034fec(0x1b,1);
  FUN_00034fec(0x1d,1);
  FUN_00034fec(0x1e,1);
  FUN_00034fec(0x1c,1);
  FUN_00034fec(0xf,1);
  FUN_00034fec(0x11,DAT_00010a68 + 0x1075c);
  iVar3 = FUN_00031e04(DAT_00010a6c + 0x1076c,1);
  if (iVar3 == -1) {
    iVar3 = FUN_00031e04(DAT_00010b04 + 0x110b8,1);
    if (iVar3 != -1) {
      FUN_000394f8(iVar3,DAT_00010b08 + 0x110d4,3);
      FUN_000391a4(iVar3);
    }
  }
  else {
    FUN_000394f8(iVar3,DAT_00010a70 + 0x10788,5);
    FUN_000391a4(iVar3);
  }
  FUN_000393a0(0,0);
  uStack_8830 = DAT_00010a74;
  auStack_4830[3] = 0;
  auStack_4830[2] = DAT_00010a78;
  auStack_4830[4] = 0;
  auStack_4830[5] = 0;
  auStack_4830[0] = DAT_00010a60;
  auStack_4830[1] = DAT_00010a64;
  uStack_882c = 0;
  FUN_00033f8c(0xb9,&uStack_8830,auStack_4830);
  FUN_00020114(DAT_00010a80 + 0x10818,DAT_00010a7c + 0x10814);
  FUN_00020114(DAT_00010a88 + 0x1082c,DAT_00010a84 + 0x10828);
  FUN_00020114(DAT_00010a90 + 0x10840,DAT_00010a8c + 0x1083c);
  FUN_00020114(DAT_00010a98 + 0x10854,DAT_00010a94 + 0x10850);
  FUN_00020114(DAT_00010aa0 + 0x10868,DAT_00010a9c + 0x10864);
  FUN_00020114(DAT_00010aa8 + 0x1087c,DAT_00010aa4 + 0x10878);
  FUN_00020114(DAT_00010ab0 + 0x10890,DAT_00010aac + 0x1088c);
  FUN_00020114(DAT_00010ab8 + 0x108a4,DAT_00010ab4 + 0x108a0);
  FUN_00020114(DAT_00010ac0 + 0x108b8,DAT_00010abc + 0x108b4);
  FUN_00020114(DAT_00010ac8 + 0x108cc,DAT_00010ac4 + 0x108c8);
  FUN_0001fe78(7,extraout_r1,0x40000000,0);
  FUN_0001fe78(6,extraout_r1_00,0x40000000,0);
  FUN_0001fe78(0xb,extraout_r1_01,0x40000000,0);
  FUN_0001fe78(3,extraout_r1_02,0x800000,0);
  FUN_0001fe78(0xc,extraout_r1_03,0x800000,0);
  FUN_0001fe78(0xd,extraout_r1_04,0x28,0);
  FUN_0001fe78(0xe,extraout_r1_05,99,0);
  FUN_0001ff70(0);
  FUN_0001ff70(1);
  FUN_0001ff70(9);
  FUN_0001ff70(2);
  FUN_0001ff70(8);
  FUN_0001ff70(0xf);
  auStack_4830[0] = 0;
  auStack_4830[1] = 0;
  auStack_4830[2] = 0;
  auStack_4830[3] = 0;
  FUN_00033ee0(4,auStack_4830);
  FUN_00033ea0(0,0,0xffffffec);
  uVar4 = FUN_00039170(0);
  iVar3 = FUN_00039244();
  FUN_00034a88(uVar4 ^ iVar3 << 0x10);
  iVar3 = FUN_00033dd8(2);
  if (iVar3 != -1) {
    FUN_00033e14();
    FUN_00033e1c(iVar3);
    iVar3 = FUN_00033e40(iVar3,auStack_4830,0x40);
    if ((iVar3 == 0) && (iVar3 = FUN_00031e04(auStack_4830,2), iVar3 != -1)) {
      FUN_00033cf4(iVar3,DAT_00010b0c,0);
    }
  }
  FUN_000393b4();
  FUN_00035fb4(auStack_8b90,DAT_00010acc + 0x10a08,8);
  FUN_000366a8(auStack_8b88,0,0x38);
  if (((1 < (int)uVar15) && (pcVar11 = *(char **)(iVar5 + 4), pcVar11 != (char *)0x0)) &&
     (*pcVar11 != '\0')) {
    FUN_0002fdac(auStack_8b90,pcVar11,0x40);
  }
  FUN_00020150();
  FUN_0001e794((int)uVar15,iVar5);
  FUN_00023cd0(auStack_8b90);
  puVar12 = &uStack_8ba0;
  iStack_8b9c = 0;
  uStack_8b98 = 0;
  uStack_8b94 = 0;
  uStack_8ba0 = 2;
  uVar2 = FUN_00034260(DAT_00010ad0);
  uStack_8ba0 = CONCAT22(uVar2,(undefined2)uStack_8ba0);
  iVar3 = FUN_0001c664(DAT_00010ad4 + 0x10b80,0x24,auStack_8a30,0x100);
  if (iVar3 == 0) {
    FUN_0001ec80(auStack_8a30,&iStack_8b9c);
  }
  iVar5 = FUN_00039234();
  iVar6 = FUN_000316a0(0x55);
  iVar7 = FUN_000316a0(0x1e);
  iVar3 = iVar6;
  if (0 < iVar6) {
    iVar3 = iVar7;
  }
  if (0 < iVar3) {
    puVar12 = (undefined4 *)0x0;
  }
  lVar1 = CONCAT44(extraout_r3,puVar12);
  if (0 < iVar3) {
    lVar1 = (longlong)iVar6 * (longlong)iVar7;
  }
  if (iVar3 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
  }
  iVar3 = FUN_000316a0(0x54);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  uVar8 = FUN_000355dc(DAT_00010ad8 + 0x10be0,&uStack_8b10);
  bVar14 = uVar8 != 0;
  if (bVar14) {
    uVar8 = 0;
  }
  if ((!bVar14) && (uStack_8b08 != 0 || iStack_8b04 != 0)) {
    if (uStack_8b0c == 0) {
      uStack_8b0c = uStack_8b10;
    }
    uVar8 = (uint)((ulonglong)uStack_8b08 * (ulonglong)uStack_8b0c) >> 0x14 |
            (iStack_8b04 * uStack_8b0c +
            (int)((ulonglong)uStack_8b08 * (ulonglong)uStack_8b0c >> 0x20)) * 0x1000;
  }
  FUN_0002fdac(auStack_8b50,auStack_8b90,0x40);
  FUN_00035c38(auStack_8930,0x100,DAT_00010adc + 0x10c4c,DAT_00010ae0 + 0x10c40,auStack_8b50,
               iVar5 == 0,uVar4,uVar8,iVar3);
  uVar9 = FUN_000369f0(auStack_8930);
  iVar3 = 0;
  uVar15 = 0;
  bVar14 = false;
  do {
    while( true ) {
      iStack_8c0c = (int)((ulonglong)uVar15 >> 0x20);
      if (((iStack_8b9c == 0) ||
          (uVar16 = FUN_00039170(0),
          (int)(uint)((uint)uVar16 - (uint)uVar15 < 0x3c) <=
          (int)((int)((ulonglong)uVar16 >> 0x20) -
               (iStack_8c0c + (uint)((uint)uVar16 < (uint)uVar15))))) &&
         (iVar5 = FUN_0001ec80(auStack_8a30,&iStack_8b9c), iVar5 == 0)) {
        uVar15 = FUN_00039170();
      }
      if ((iStack_8b9c != 0) && (uVar4 = FUN_000349e8(2,1,0), uVar4 != 0xffffffff)) break;
      if ((DAT_00010ae4 <= iVar3) || (iVar3 = iVar3 + 1, DAT_00010af4 < iVar3)) {
        FUN_00030638();
      }
LAB_00010ca0:
      FUN_00039450(1);
    }
    uStack_8bbc = 1;
    FUN_000348d8(uVar4,6,1,&uStack_8bbc,4);
    uStack_8bb8 = 1;
    FUN_000348d8(uVar4,1,9,&uStack_8bb8,4);
    iVar5 = FUN_000340f8(uVar4,&uStack_8ba0,0x10);
    if (iVar5 < 0) {
      iVar5 = FUN_0002001c(uVar4,5);
      if (iVar5 == 0) goto LAB_00010e0c;
LAB_00010d98:
      FUN_000391a4(uVar4);
      if ((DAT_00010ae4 <= iVar3) || (iVar3 = iVar3 + 1, DAT_00010af4 < iVar3)) {
        FUN_00030638();
      }
      if ((uint)(iVar3 * -0x11111111) <= DAT_00010ae8) {
        iStack_8b9c = 0;
        uVar15 = 0;
      }
      goto LAB_00010ca0;
    }
    uVar8 = FUN_00031c94(uVar4,3,0);
    FUN_00031c94(uVar4,4,uVar8 & 0xfffff7ff);
LAB_00010e0c:
    uVar8 = FUN_00039278();
    if (((uVar8 <= DAT_00010aec) ||
        (uVar8 = FUN_00039278(),
        DAT_00010b00 <
        uVar8 - DAT_00010afc * (uint)((ulonglong)DAT_00010af8 * (ulonglong)(uVar8 >> 5) >> 0x27)))
       && (!bVar14)) {
      FUN_00039450(3);
      FUN_0001fc00();
      bVar14 = true;
    }
    iVar5 = FUN_0001c1c4(uVar4,auStack_8930,uVar9);
    if (iVar5 != 0) goto LAB_00010d98;
    uVar8 = 1 << (uVar4 & 0x1f);
    iVar3 = 0;
    uStack_8bf0 = 0;
LAB_00010e70:
    do {
      uStack_8bb0 = 10;
      uStack_8bac = 0;
      uStack_8ba8 = 0;
      uStack_8ba4 = 0;
      FUN_000366a8(auStack_8ab0,0,0x80);
      auStack_8ab0[uVar4 >> 5] = uVar8;
      FUN_00039170(0);
      iVar5 = FUN_00034da8(uVar4 + 1,auStack_8ab0,0,0,&uStack_8bb0);
      if (iVar5 < 0) {
        piVar10 = (int *)FUN_00031c30();
        if (*piVar10 != 4) break;
        goto LAB_00010e70;
      }
      if (iVar5 != 0) {
        if ((uVar8 & auStack_8ab0[uVar4 >> 5]) != 0) {
          if (DAT_00010af0 < uStack_8bf0) {
            iVar3 = 0;
            uStack_8bf0 = 0;
          }
          else {
            iVar3 = FUN_00034834(uVar4,(int)auStack_4830 + uStack_8bf0,0x47ff - uStack_8bf0,0x4000);
            if (iVar3 == 0) break;
            if (iVar3 < 0) {
              piVar10 = (int *)FUN_00031c30();
              if (*piVar10 != 0xb && *piVar10 != 4) break;
              iVar3 = 0;
            }
            else {
              uStack_8bf0 = uStack_8bf0 + iVar3;
              *(undefined1 *)((int)auStack_4830 + uStack_8bf0) = 0;
              do {
                if ((uStack_8bf0 < 0x1e) ||
                   (uVar13 = (auStack_4830[0] >> 8 & 0xff | (auStack_4830[0] & 0xff) << 8) + 0x1e,
                   uStack_8bf0 < uVar13)) {
LAB_000110a0:
                  iVar3 = 0;
                  goto LAB_00010e70;
                }
                uStack_8bb4 = 0x4000;
                iVar3 = FUN_0001c448(auStack_4830,uVar13,&uStack_8830,&uStack_8bb4);
                if (iVar3 == 0) {
                  FUN_0001d824(&uStack_8830,uStack_8bb4,uVar4);
                }
                if (uStack_8bf0 <= uVar13) {
                  uStack_8bf0 = 0;
                  goto LAB_000110a0;
                }
                uStack_8bf0 = uStack_8bf0 - uVar13;
                FUN_000363f0(auStack_4830,(int)auStack_4830 + uVar13,uStack_8bf0);
                *(undefined1 *)((int)auStack_4830 + uStack_8bf0) = 0;
              } while (uStack_8bf0 != 0);
              iVar3 = 0;
            }
          }
        }
        goto LAB_00010e70;
      }
      uStack_8830 = CONCAT31(uStack_8830._1_3_,1);
      iVar5 = FUN_0001c1c4(uVar4,&uStack_8830);
      if (iVar5 != 0) break;
      iVar5 = FUN_0001d7cc();
      iVar3 = iVar3 + 1;
      if (iVar5 != 0) {
        if (0x1e < iVar3) break;
        goto LAB_00010e70;
      }
    } while (iVar3 < 7);
    iVar3 = 0;
    FUN_000391a4(uVar4);
  } while( true );
}

// Function: FUN_00010660 @ 00010660

void FUN_00010660(int param_1,int param_2)

{
  longlong lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  char *pcVar11;
  undefined4 extraout_r3;
  undefined4 *puVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int local_8c04;
  uint local_8be8;
  undefined4 local_8bb4;
  undefined4 local_8bb0;
  undefined4 local_8bac;
  undefined4 local_8ba8;
  undefined4 local_8ba4;
  undefined4 local_8ba0;
  undefined4 local_8b9c;
  undefined4 local_8b98;
  int local_8b94;
  undefined4 local_8b90;
  undefined4 local_8b8c;
  undefined1 auStack_8b88 [8];
  undefined1 auStack_8b80 [56];
  undefined1 auStack_8b48 [64];
  uint local_8b08;
  uint local_8b04;
  uint local_8b00;
  int local_8afc;
  uint auStack_8aa8 [32];
  undefined1 auStack_8a28 [256];
  undefined1 auStack_8928 [256];
  undefined4 local_8828;
  undefined4 local_8824;
  uint local_4828 [7];
  undefined1 auStack_480a [18406];
  
  FUN_00034fec(2,1);
  FUN_00034fec(1);
  FUN_00034fec(0xd,1);
  FUN_00034fec(3,1);
  FUN_00034fec(0x14,1);
  FUN_00034fec(0x15,1);
  FUN_00034fec(10,1);
  FUN_00034fec(0xc,1);
  FUN_00034fec(0xe,1);
  FUN_00034fec(5,1);
  FUN_00034fec(0x18,1);
  FUN_00034fec(0x19,1);
  FUN_00034fec(0x1a,1);
  FUN_00034fec(0x1b,1);
  FUN_00034fec(0x1d,1);
  FUN_00034fec(0x1e,1);
  FUN_00034fec(0x1c,1);
  FUN_00034fec(0xf,1);
  FUN_00034fec(0x11,DAT_00010a68 + 0x1075c);
  iVar3 = FUN_00031e04(DAT_00010a6c + 0x1076c,1);
  if (iVar3 == -1) {
    iVar3 = FUN_00031e04(DAT_00010b04 + 0x110b8,1);
    if (iVar3 != -1) {
      FUN_000394f8(iVar3,DAT_00010b08 + 0x110d4,3);
      FUN_000391a4(iVar3);
    }
  }
  else {
    FUN_000394f8(iVar3,DAT_00010a70 + 0x10788,5);
    FUN_000391a4(iVar3);
  }
  FUN_000393a0(0,0);
  local_8828 = DAT_00010a74;
  local_4828[3] = 0;
  local_4828[2] = DAT_00010a78;
  local_4828[4] = 0;
  local_4828[5] = 0;
  local_4828[0] = DAT_00010a60;
  local_4828[1] = DAT_00010a64;
  local_8824 = 0;
  FUN_00033f8c(0xb9,&local_8828,local_4828);
  FUN_00020114(DAT_00010a80 + 0x10818,DAT_00010a7c + 0x10814);
  FUN_00020114(DAT_00010a88 + 0x1082c,DAT_00010a84 + 0x10828);
  FUN_00020114(DAT_00010a90 + 0x10840,DAT_00010a8c + 0x1083c);
  FUN_00020114(DAT_00010a98 + 0x10854,DAT_00010a94 + 0x10850);
  FUN_00020114(DAT_00010aa0 + 0x10868,DAT_00010a9c + 0x10864);
  FUN_00020114(DAT_00010aa8 + 0x1087c,DAT_00010aa4 + 0x10878);
  FUN_00020114(DAT_00010ab0 + 0x10890,DAT_00010aac + 0x1088c);
  FUN_00020114(DAT_00010ab8 + 0x108a4,DAT_00010ab4 + 0x108a0);
  FUN_00020114(DAT_00010ac0 + 0x108b8,DAT_00010abc + 0x108b4);
  FUN_00020114(DAT_00010ac8 + 0x108cc,DAT_00010ac4 + 0x108c8);
  FUN_0001fe78(7,extraout_r1,0x40000000,0);
  FUN_0001fe78(6,extraout_r1_00,0x40000000,0);
  FUN_0001fe78(0xb,extraout_r1_01,0x40000000,0);
  FUN_0001fe78(3,extraout_r1_02,0x800000,0);
  FUN_0001fe78(0xc,extraout_r1_03,0x800000,0);
  FUN_0001fe78(0xd,extraout_r1_04,0x28,0);
  FUN_0001fe78(0xe,extraout_r1_05,99,0);
  FUN_0001ff70(0);
  FUN_0001ff70(1);
  FUN_0001ff70(9);
  FUN_0001ff70(2);
  FUN_0001ff70(8);
  FUN_0001ff70(0xf);
  local_4828[0] = 0;
  local_4828[1] = 0;
  local_4828[2] = 0;
  local_4828[3] = 0;
  FUN_00033ee0(4,local_4828);
  FUN_00033ea0(0,0,0xffffffec);
  uVar4 = FUN_00039170(0);
  iVar3 = FUN_00039244();
  FUN_00034a88(uVar4 ^ iVar3 << 0x10);
  iVar3 = FUN_00033dd8(2);
  if (iVar3 != -1) {
    FUN_00033e14();
    FUN_00033e1c(iVar3);
    iVar3 = FUN_00033e40(iVar3,local_4828,0x40);
    if ((iVar3 == 0) && (iVar3 = FUN_00031e04(local_4828,2), iVar3 != -1)) {
      FUN_00033cf4(iVar3,DAT_00010b0c,0);
    }
  }
  FUN_000393b4();
  FUN_00035fb4(auStack_8b88,DAT_00010acc + 0x10a08,8);
  FUN_000366a8(auStack_8b80,0,0x38);
  if (((1 < param_1) && (pcVar11 = *(char **)(param_2 + 4), pcVar11 != (char *)0x0)) &&
     (*pcVar11 != '\0')) {
    FUN_0002fdac(auStack_8b88,pcVar11,0x40);
  }
  FUN_00020150();
  FUN_0001e794(param_1,param_2);
  FUN_00023cd0(auStack_8b88);
  puVar12 = &local_8b98;
  local_8b94 = 0;
  local_8b90 = 0;
  local_8b8c = 0;
  local_8b98 = 2;
  uVar2 = FUN_00034260(DAT_00010ad0);
  local_8b98 = CONCAT22(uVar2,(undefined2)local_8b98);
  iVar3 = FUN_0001c664(DAT_00010ad4 + 0x10b80,0x24,auStack_8a28,0x100);
  if (iVar3 == 0) {
    FUN_0001ec80(auStack_8a28,&local_8b94);
  }
  iVar5 = FUN_00039234();
  iVar6 = FUN_000316a0(0x55);
  iVar7 = FUN_000316a0(0x1e);
  iVar3 = iVar6;
  if (0 < iVar6) {
    iVar3 = iVar7;
  }
  if (0 < iVar3) {
    puVar12 = (undefined4 *)0x0;
  }
  lVar1 = CONCAT44(extraout_r3,puVar12);
  if (0 < iVar3) {
    lVar1 = (longlong)iVar6 * (longlong)iVar7;
  }
  if (iVar3 < 1) {
    uVar4 = 0;
  }
  else {
    uVar4 = (uint)lVar1 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
  }
  iVar3 = FUN_000316a0(0x54);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  uVar8 = FUN_000355dc(DAT_00010ad8 + 0x10be0,&local_8b08);
  bVar14 = uVar8 != 0;
  if (bVar14) {
    uVar8 = 0;
  }
  if ((!bVar14) && (local_8b00 != 0 || local_8afc != 0)) {
    if (local_8b04 == 0) {
      local_8b04 = local_8b08;
    }
    uVar8 = (uint)((ulonglong)local_8b00 * (ulonglong)local_8b04) >> 0x14 |
            (local_8afc * local_8b04 + (int)((ulonglong)local_8b00 * (ulonglong)local_8b04 >> 0x20))
            * 0x1000;
  }
  FUN_0002fdac(auStack_8b48,auStack_8b88,0x40);
  FUN_00035c38(auStack_8928,0x100,DAT_00010adc + 0x10c4c,DAT_00010ae0 + 0x10c40,auStack_8b48,
               iVar5 == 0,uVar4,uVar8,iVar3);
  uVar9 = FUN_000369f0(auStack_8928);
  iVar3 = 0;
  uVar16 = 0;
  bVar14 = false;
  do {
    while( true ) {
      local_8c04 = (int)((ulonglong)uVar16 >> 0x20);
      if (((local_8b94 == 0) ||
          (uVar15 = FUN_00039170(0),
          (int)(uint)((uint)uVar15 - (uint)uVar16 < 0x3c) <=
          (int)((int)((ulonglong)uVar15 >> 0x20) -
               (local_8c04 + (uint)((uint)uVar15 < (uint)uVar16))))) &&
         (iVar5 = FUN_0001ec80(auStack_8a28,&local_8b94), iVar5 == 0)) {
        uVar16 = FUN_00039170();
      }
      if ((local_8b94 != 0) && (uVar4 = FUN_000349e8(2,1,0), uVar4 != 0xffffffff)) break;
      if ((DAT_00010ae4 <= iVar3) || (iVar3 = iVar3 + 1, DAT_00010af4 < iVar3)) {
        FUN_00030638();
      }
LAB_00010ca0:
      FUN_00039450(1);
    }
    local_8bb4 = 1;
    FUN_000348d8(uVar4,6,1,&local_8bb4,4);
    local_8bb0 = 1;
    FUN_000348d8(uVar4,1,9,&local_8bb0,4);
    iVar5 = FUN_000340f8(uVar4,&local_8b98,0x10);
    if (iVar5 < 0) {
      iVar5 = FUN_0002001c(uVar4,5);
      if (iVar5 == 0) goto LAB_00010e0c;
LAB_00010d98:
      FUN_000391a4(uVar4);
      if ((DAT_00010ae4 <= iVar3) || (iVar3 = iVar3 + 1, DAT_00010af4 < iVar3)) {
        FUN_00030638();
      }
      if ((uint)(iVar3 * -0x11111111) <= DAT_00010ae8) {
        local_8b94 = 0;
        uVar16 = 0;
      }
      goto LAB_00010ca0;
    }
    uVar8 = FUN_00031c94(uVar4,3,0);
    FUN_00031c94(uVar4,4,uVar8 & 0xfffff7ff);
LAB_00010e0c:
    uVar8 = FUN_00039278();
    if (((uVar8 <= DAT_00010aec) ||
        (uVar8 = FUN_00039278(),
        DAT_00010b00 <
        uVar8 - DAT_00010afc * (uint)((ulonglong)DAT_00010af8 * (ulonglong)(uVar8 >> 5) >> 0x27)))
       && (!bVar14)) {
      FUN_00039450(3);
      FUN_0001fc00();
      bVar14 = true;
    }
    iVar5 = FUN_0001c1c4(uVar4,auStack_8928,uVar9);
    if (iVar5 != 0) goto LAB_00010d98;
    uVar8 = 1 << (uVar4 & 0x1f);
    iVar3 = 0;
    local_8be8 = 0;
LAB_00010e70:
    do {
      local_8ba8 = 10;
      local_8ba4 = 0;
      local_8ba0 = 0;
      local_8b9c = 0;
      FUN_000366a8(auStack_8aa8,0,0x80);
      auStack_8aa8[uVar4 >> 5] = uVar8;
      FUN_00039170(0);
      iVar5 = FUN_00034da8(uVar4 + 1,auStack_8aa8,0,0,&local_8ba8);
      if (iVar5 < 0) {
        piVar10 = (int *)FUN_00031c30();
        if (*piVar10 != 4) break;
        goto LAB_00010e70;
      }
      if (iVar5 != 0) {
        if ((uVar8 & auStack_8aa8[uVar4 >> 5]) != 0) {
          if (DAT_00010af0 < local_8be8) {
            iVar3 = 0;
            local_8be8 = 0;
          }
          else {
            iVar3 = FUN_00034834(uVar4,(int)local_4828 + local_8be8,0x47ff - local_8be8,0x4000);
            if (iVar3 == 0) break;
            if (iVar3 < 0) {
              piVar10 = (int *)FUN_00031c30();
              if (*piVar10 != 0xb && *piVar10 != 4) break;
              iVar3 = 0;
            }
            else {
              local_8be8 = local_8be8 + iVar3;
              *(undefined1 *)((int)local_4828 + local_8be8) = 0;
              do {
                if ((local_8be8 < 0x1e) ||
                   (uVar13 = (local_4828[0] >> 8 & 0xff | (local_4828[0] & 0xff) << 8) + 0x1e,
                   local_8be8 < uVar13)) {
LAB_000110a0:
                  iVar3 = 0;
                  goto LAB_00010e70;
                }
                local_8bac = 0x4000;
                iVar3 = FUN_0001c448(local_4828,uVar13,&local_8828,&local_8bac);
                if (iVar3 == 0) {
                  FUN_0001d824(&local_8828,local_8bac,uVar4);
                }
                if (local_8be8 <= uVar13) {
                  local_8be8 = 0;
                  goto LAB_000110a0;
                }
                local_8be8 = local_8be8 - uVar13;
                FUN_000363f0(local_4828,(int)local_4828 + uVar13,local_8be8);
                *(undefined1 *)((int)local_4828 + local_8be8) = 0;
              } while (local_8be8 != 0);
              iVar3 = 0;
            }
          }
        }
        goto LAB_00010e70;
      }
      local_8828 = CONCAT31(local_8828._1_3_,1);
      iVar5 = FUN_0001c1c4(uVar4,&local_8828);
      if (iVar5 != 0) break;
      iVar5 = FUN_0001d7cc();
      iVar3 = iVar3 + 1;
      if (iVar5 != 0) {
        if (0x1e < iVar3) break;
        goto LAB_00010e70;
      }
    } while (iVar3 < 7);
    iVar3 = 0;
    FUN_000391a4(uVar4);
  } while( true );
}

// Function: entry @ 00011190

void processEntry entry(void)

{
  undefined4 *extraout_r1;
  undefined4 extraout_r2;
  int iVar1;
  
  FUN_00011208();
  iVar1 = DAT_000111f8 + 0x111d0;
  FUN_00031bf0(*(undefined4 *)(iVar1 + DAT_00011200),*extraout_r1,extraout_r1 + 1,
               *(undefined4 *)(iVar1 + DAT_000111fc),*(undefined4 *)(iVar1 + DAT_00011204),0,
               extraout_r2);
  (*(code *)0x111b0)();
  return;
}

// Function: FUN_00011208 @ 00011208

void FUN_00011208(int *param_1,uint *param_2)

{
  int iVar1;
  int **ppiVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int *apiStack_108 [4];
  int local_f8;
  int local_f4;
  int local_ec;
  undefined4 auStack_88 [7];
  int local_6c;
  int local_68;
  int local_44;
  int local_40;
  undefined1 auStack_8 [4];
  
  iVar1 = *param_1 + 2;
  do {
    piVar5 = param_1 + iVar1;
    iVar1 = iVar1 + 1;
  } while (*piVar5 != 0);
  puVar7 = (uint *)(param_1 + iVar1);
  iVar1 = 0;
  ppiVar2 = apiStack_108;
  do {
    iVar1 = iVar1 + 1;
    puVar3 = ppiVar2 + 1;
    *ppiVar2 = (int *)0x0;
    ppiVar2 = (int **)puVar3;
  } while (iVar1 != 0x20);
  while (puVar6 = (undefined1 *)*puVar7, puVar6 != (undefined1 *)0x0) {
    puVar8 = puVar6;
    if (puVar6 < (undefined1 *)0x20) {
      puVar8 = auStack_8 + (int)puVar6 * 4;
      puVar3 = (undefined4 *)puVar7[1];
    }
    puVar7 = puVar7 + 2;
    if (puVar6 < (undefined1 *)0x20) {
      *(undefined4 **)(puVar8 + -0x100) = puVar3;
    }
  }
  iVar1 = 0;
  puVar3 = auStack_88;
  do {
    iVar1 = iVar1 + 1;
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  } while (iVar1 != 0x20);
  uVar4 = 0;
  puVar7 = param_2;
  while (puVar6 = (undefined1 *)*puVar7, puVar6 != (undefined1 *)0x0) {
    puVar8 = puVar6;
    if (puVar6 < (undefined1 *)0x20) {
      puVar8 = auStack_8 + (int)puVar6 * 4;
      uVar4 = puVar7[1];
    }
    puVar7 = puVar7 + 2;
    if (puVar6 < (undefined1 *)0x20) {
      *(uint *)(puVar8 + -0x80) = uVar4;
    }
  }
  iVar1 = local_f4;
  if (local_ec == 0) {
    while (local_ec = iVar1, local_ec != 0) {
      if (*apiStack_108[3] == 2) {
        local_ec = (int)param_2 - apiStack_108[3][2];
        break;
      }
      apiStack_108[3] = (int *)((int)apiStack_108[3] + local_f8);
      iVar1 = local_ec + -1;
    }
  }
  iVar1 = local_ec + local_44 + local_40;
  while (piVar5 = (int *)(iVar1 - local_40), local_40 != 0) {
    local_40 = local_40 + -8;
    if ((char)piVar5[1] == '\x17') {
      iVar9 = *piVar5;
      *(int *)(local_ec + iVar9) = *(int *)(local_ec + iVar9) + local_ec;
    }
  }
  iVar1 = local_ec + local_6c + local_68;
  while (piVar5 = (int *)(iVar1 - local_68), local_68 != 0) {
    local_68 = local_68 + -0xc;
    if ((char)piVar5[1] == '\x17') {
      *(int *)(*piVar5 + local_ec) = piVar5[2] + local_ec;
    }
  }
  (**(code **)(DAT_00011388 + 0x112d8))(local_ec,param_1);
  return;
}

// Function: FUN_0001138c @ 0001138c

void FUN_0001138c(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_000113c4 + 0x113a0 == DAT_000113c0 + 0x1139c) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000113c8 + 0x113ac + DAT_000113cc);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: _FINI_0 @ 00011420

int _FINI_0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00011494 + 0x11440;
  if (*(char *)(DAT_00011490 + 0x11430) != '\0') {
    return param_1;
  }
  if (*(int *)(iVar2 + DAT_00011498) != 0) {
    param_1 = *(int *)(DAT_0001149c + 0x1145c);
  }
  iVar1 = FUN_0001138c(param_1);
  if (*(int *)(iVar2 + DAT_000114a0) != 0) {
    iVar1 = DAT_000114a4 + 0x1147c;
  }
  *(undefined1 *)(DAT_000114a8 + 0x1148c) = 1;
  return iVar1;
}

// Function: _INIT_0 @ 000114ac

void _INIT_0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_00011414 + 0x113e4) - (DAT_00011410 + 0x113e0);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_00011418 + 0x113fc + DAT_0001141c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: FUN_000114f8 @ 000114f8

void FUN_000114f8(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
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
  uVar4 = FUN_00030308(param_6);
  *(undefined4 *)(param_9 + 0xc) = uVar4;
  uVar4 = FUN_00030308(param_6);
  *(undefined4 *)(param_11 + 0xc) = uVar4;
  uVar2 = FUN_00034aa8();
  uVar2 = FUN_00034260(uVar2);
  *(undefined2 *)(param_9 + 4) = uVar2;
  iVar5 = FUN_00034aa8();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_9 + 8) = bVar1 + 0x40;
  uVar2 = FUN_00034aa8();
  uVar2 = FUN_00034260(uVar2);
  *(undefined2 *)(param_11 + 4) = uVar2;
  iVar5 = FUN_00034aa8();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_11 + 8) = bVar1 + 0x40;
  if (uVar7 == 0) {
    iVar5 = FUN_00034aa8();
    uVar7 = iVar5 + (((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_000117dc) >> 0x20) + iVar5
                     >> 0xf) - (iVar5 >> 0x1f)) & 0xffff;
  }
  if (param_8 == 6) {
    if (param_5 < 0x44) {
      return;
    }
    uVar2 = FUN_00034260(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00034260(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    FUN_00034aa8();
    uVar6 = FUN_0003423c();
    uVar4 = DAT_000117d4;
    *(undefined4 *)(param_11 + 0x18) = uVar6;
    *(ushort *)(param_11 + 0x20) = *(ushort *)(param_11 + 0x20) & (ushort)uVar4 | 0x3f50;
    *(undefined4 *)(param_11 + 0x1c) = 0;
    iVar5 = FUN_00034aa8();
    uVar2 = FUN_00034260(iVar5 + ((int)((longlong)DAT_000117d8 * (longlong)iVar5 >> 0x2d) -
                                 (iVar5 >> 0x1f)) * -0xfbff + 0x400U & 0xffff);
    *(undefined4 *)(param_11 + 0x24) = 0;
    *(undefined2 *)(param_11 + 0x22) = uVar2;
    iVar5 = FUN_00034820(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001afa8(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),6);
    *(undefined2 *)(param_11 + 0x24) = uVar2;
  }
  else if (param_8 == 0x11) {
    if (param_5 < 0x38) {
      return;
    }
    uVar2 = FUN_00034260(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00034260(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    sVar3 = FUN_00034820(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_00034260(sVar3 + -0x14);
    *(undefined2 *)(param_11 + 0x18) = uVar2;
    *(undefined2 *)(param_11 + 0x1a) = 0;
    iVar5 = FUN_00034820(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001afa8(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),0x11);
    *(undefined2 *)(param_11 + 0x1a) = uVar2;
  }
  *(undefined2 *)(param_11 + 10) = 0;
  uVar2 = FUN_0001af38(param_11,0x14);
  *(undefined2 *)(param_11 + 10) = uVar2;
  *(undefined2 *)(param_10 + 4) = 0;
  *(undefined2 *)(param_10 + 6) = 0;
  uVar2 = FUN_0001af38(param_10,param_5 - 0x14);
  *(undefined2 *)(param_10 + 4) = uVar2;
  *(undefined2 *)(param_9 + 10) = 0;
  uVar2 = FUN_0001af38(param_9,0x14);
  *(undefined2 *)(param_9 + 10) = uVar2;
  local_38 = 2;
  local_30 = 0;
  local_2c = 0;
  local_34 = param_2;
  uVar2 = FUN_00034260(param_3);
  local_38 = CONCAT22(uVar2,(undefined2)local_38);
  FUN_000348a0(param_1,param_4,param_5,0,&local_38,0x10);
  return;
}

// Function: FUN_000117e0 @ 000117e0

undefined4 FUN_000117e0(undefined4 *param_1)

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
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 *puVar20;
  uint uVar21;
  short sVar22;
  undefined4 *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  bool bVar26;
  longlong lVar27;
  undefined8 uVar28;
  uint local_6b0;
  uint local_6ac;
  uint local_6a8;
  uint local_698;
  uint local_694;
  uint local_68c;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined1 local_668 [2];
  undefined2 local_666;
  undefined2 local_664;
  char local_660;
  undefined1 local_65f;
  undefined2 local_65e;
  undefined4 local_65c;
  undefined4 local_658;
  undefined1 local_654 [2];
  undefined2 local_652;
  undefined2 local_650;
  undefined2 local_64e;
  undefined1 auStack_64c [1576];
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = FUN_000349e8(2,3,1), -1 < iVar3)) {
    local_67c = 1;
    iVar4 = FUN_000348d8(iVar3,0,3,&local_67c,4);
    if (-1 < iVar4) {
      local_6a8 = (uint)*(ushort *)(param_1 + 6);
      if ((local_6a8 == 0) && (local_6a8 = (uint)*(ushort *)((int)param_1 + 0x16), local_6a8 == 0))
      {
        local_6a8 = 0x38;
      }
      else if ((int)DAT_00012590 <= (int)local_6a8) {
        local_6a8 = DAT_00012590;
      }
      local_698 = (uint)*(ushort *)((int)param_1 + 0x1a);
      if (local_698 == 0) {
        local_694 = local_6a8;
        local_698 = local_6a8;
      }
      else {
        if ((int)DAT_00012590 <= (int)local_698) {
          local_698 = DAT_00012590;
        }
        local_694 = local_698;
        if ((int)local_698 <= (int)local_6a8) {
          local_694 = local_6a8;
        }
      }
      FUN_000366a8(local_668,0,0x640);
      local_668[0] = 0x45;
      local_65f = 1;
      local_654[0] = 8;
      local_658 = param_1[1];
      local_650 = FUN_00034260(DAT_00012594);
      local_64e = 0;
      uVar10 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      uVar11 = param_1[0x440];
      local_652 = 0;
      uVar12 = uVar11 & ~((int)uVar11 >> 0x1f);
      lVar27 = FUN_00039170();
      iVar4 = DAT_00012598;
      iVar7 = param_1[0x43e];
      uVar13 = (uint)(lVar27 + (ulonglong)(uint)param_1[4]);
      iVar14 = (int)(lVar27 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar8 = iVar7;
      if (iVar7 < 1) {
        iVar8 = 1;
      }
      if (*(char *)(param_1 + 10) == '\0') {
        if (*(char *)(param_1 + 5) != '\0') {
          puVar20 = (undefined1 *)(DAT_00012598 + 0x11f27);
          sVar22 = 0;
          do {
            uVar28 = FUN_00039170(0);
            iVar6 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = (uint)uVar28 < uVar13;
            if ((int)(iVar6 - (iVar14 + (uint)bVar26)) < 0 ==
                (SBORROW4(iVar6,iVar14) != SBORROW4(iVar6 - iVar14,(uint)bVar26))) break;
            uVar21 = local_6a8;
            if ((int)local_6a8 < (int)local_698) {
              uVar5 = FUN_00034aa8();
              FUN_000310b4(uVar5,(1 - local_6a8) + local_694);
              uVar21 = extraout_r1 + local_6a8;
            }
            uVar18 = DAT_000125a8;
            uVar24 = param_1[0x40b];
            if ((int)uVar24 < 1) {
              if ((int)DAT_00012590 <= (int)uVar21) {
                uVar21 = DAT_00012590;
              }
              if (*(int *)(DAT_0001259c + 0x119bc) == 0) {
                puVar16 = (undefined1 *)(iVar4 + 0x1194b);
                do {
                  uVar1 = FUN_00034aa8();
                  puVar16 = puVar16 + 1;
                  *puVar16 = uVar1;
                } while (puVar20 != puVar16);
                *(undefined4 *)(DAT_000125a0 + 0x119f8) = 1;
              }
              FUN_00035fb4(auStack_64c,DAT_000125a4 + 0x11a08,uVar21);
            }
            else {
              if ((int)DAT_000125a8 <= (int)uVar24) {
                uVar24 = DAT_000125a8;
              }
              FUN_00035fb4(auStack_64c,(int)param_1 + 0x29,uVar24);
              uVar21 = uVar24;
              if ((param_1[7] != 0) &&
                 (uVar15 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar24 < (int)uVar15)) {
                uVar21 = uVar15;
                if ((int)uVar18 <= (int)uVar15) {
                  uVar21 = uVar18;
                }
                if (param_1[0x42d] == 0) {
                  if ((int)uVar24 < (int)uVar21) {
                    puVar16 = local_668 + uVar24 + 0x1b;
                    iVar6 = 0;
                    do {
                      FUN_000310b4(iVar6,uVar24);
                      iVar6 = iVar6 + 1;
                      puVar16 = puVar16 + 1;
                      *puVar16 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_03);
                    } while (uVar21 - uVar24 != iVar6);
                  }
                }
                else if ((int)uVar24 < (int)uVar21) {
                  puVar16 = local_668 + uVar24 + 0x1b;
                  do {
                    uVar1 = FUN_00034aa8();
                    puVar16 = puVar16 + 1;
                    *puVar16 = uVar1;
                  } while (puVar16 != auStack_64c + (uVar21 - 1));
                }
              }
            }
            uVar2 = FUN_00034aa8();
            local_664 = FUN_00034260(uVar2);
            iVar6 = FUN_00034aa8();
            iVar17 = 0;
            bVar9 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar9 = -(-(byte)iVar6 & 0x3f);
            }
            local_660 = bVar9 + 0x40;
            local_666 = FUN_00034260(uVar21 + 0x1c & 0xffff);
            do {
              if (iVar7 < 2) {
                local_674 = param_1[1];
              }
              else {
                local_674 = param_1[iVar17 + 0x42e];
              }
              local_678 = *param_1;
              uStack_670 = param_1[2];
              uStack_66c = param_1[3];
              local_658 = local_674;
              local_65c = FUN_00030308(param_1 + 0x442);
              local_64e = FUN_00034260(sVar22);
              local_652 = 0;
              local_652 = FUN_0001af38(local_654,uVar21 + 8);
              local_65e = 0;
              local_65e = FUN_0001af38(local_668,0x14);
              iVar6 = FUN_000348a0(iVar3,local_668,uVar21 + 0x1c,0,&local_678,0x10);
              if (0 < iVar6) {
                sVar22 = sVar22 + 1;
              }
              if (0 < (int)uVar11) {
                uVar18 = uVar12;
                if ((int)uVar12 < (int)uVar10) {
                  uVar5 = FUN_00034aa8(iVar6);
                  FUN_000310b4(uVar5,(uVar10 + 1) - uVar12);
                  uVar18 = extraout_r1_00 + uVar12;
                }
                FUN_000394a4(uVar18);
              }
              iVar17 = iVar17 + 1;
            } while (iVar8 != iVar17);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
      else {
        local_6b0 = FUN_000347fc(param_1[9]);
        iVar4 = DAT_000125ac;
        local_68c = local_6b0;
        if (*(char *)(param_1 + 10) != ' ') {
          uVar21 = -1 << (uint)(byte)(0x20 - *(char *)(param_1 + 10));
          local_68c = local_6b0 & uVar21;
          local_6b0 = ~uVar21 | local_6b0;
        }
        local_678 = *param_1;
        local_674 = param_1[1];
        uStack_670 = param_1[2];
        uStack_66c = param_1[3];
        if (*(char *)(param_1 + 5) != '\0') {
          sVar22 = 0;
          puVar20 = (undefined1 *)(DAT_000125ac + 0x122b7);
          do {
            while( true ) {
              uVar28 = FUN_00039170(0);
              iVar6 = (int)((ulonglong)uVar28 >> 0x20);
              bVar26 = (uint)uVar28 < uVar13;
              if ((int)(iVar6 - (iVar14 + (uint)bVar26)) < 0 ==
                  (SBORROW4(iVar6,iVar14) != SBORROW4(iVar6 - iVar14,(uint)bVar26)))
              goto LAB_00011b84;
              local_6ac = local_6a8;
              if ((int)local_6a8 < (int)local_698) {
                uVar5 = FUN_00034aa8();
                FUN_000310b4(uVar5,(1 - local_6a8) + local_694);
                local_6ac = extraout_r1_01 + local_6a8;
              }
              uVar21 = DAT_000125a8;
              uVar18 = param_1[0x40b];
              if ((int)uVar18 < 1) {
                if ((int)DAT_00012590 <= (int)local_6ac) {
                  local_6ac = DAT_00012590;
                }
                if (*(int *)(DAT_000125b0 + 0x11d58) == 0) {
                  puVar16 = (undefined1 *)(iVar4 + 0x11cdb);
                  do {
                    uVar1 = FUN_00034aa8();
                    puVar16 = puVar16 + 1;
                    *puVar16 = uVar1;
                  } while (puVar20 != puVar16);
                  *(undefined4 *)(DAT_000125b4 + 0x11d98) = 1;
                }
                FUN_00035fb4(auStack_64c,DAT_000125b8 + 0x11da8,local_6ac);
              }
              else {
                if ((int)DAT_000125a8 <= (int)uVar18) {
                  uVar18 = DAT_000125a8;
                }
                FUN_00035fb4(auStack_64c,(int)param_1 + 0x29,uVar18);
                local_6ac = uVar18;
                if ((param_1[7] != 0) &&
                   (uVar24 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar18 < (int)uVar24)) {
                  local_6ac = uVar21;
                  if ((int)uVar24 < (int)uVar21) {
                    local_6ac = uVar24;
                  }
                  if (param_1[0x42d] == 0) {
                    if ((int)uVar18 < (int)local_6ac) {
                      puVar16 = local_668 + uVar18 + 0x1b;
                      iVar6 = 0;
                      do {
                        FUN_000310b4(iVar6,uVar18);
                        iVar6 = iVar6 + 1;
                        puVar16 = puVar16 + 1;
                        *puVar16 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                      } while (local_6ac - uVar18 != iVar6);
                    }
                  }
                  else if ((int)uVar18 < (int)local_6ac) {
                    puVar16 = local_668 + uVar18 + 0x1b;
                    do {
                      uVar1 = FUN_00034aa8();
                      puVar16 = puVar16 + 1;
                      *puVar16 = uVar1;
                    } while (auStack_64c + (local_6ac - 1) != puVar16);
                  }
                }
              }
              uVar21 = local_6ac + 0x1c;
              local_666 = FUN_00034260(uVar21 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar17 = local_6ac + 8;
                local_674 = FUN_0003423c(local_68c);
                puVar23 = param_1 + 0x442;
                local_658 = local_674;
                local_65c = FUN_00030308(puVar23);
                uVar2 = FUN_00034aa8();
                local_664 = FUN_00034260(uVar2);
                iVar6 = FUN_00034aa8();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00034260(sVar22);
                local_652 = 0;
                local_652 = FUN_0001af38(local_654,iVar17);
                local_65e = 0;
                local_65e = FUN_0001af38(local_668,0x14);
                iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                if (0 < iVar6) {
                  sVar22 = sVar22 + 1;
                }
                local_674 = FUN_0003423c(local_6b0);
                local_658 = local_674;
                local_65c = FUN_00030308(puVar23);
                uVar2 = FUN_00034aa8();
                local_664 = FUN_00034260(uVar2);
                iVar6 = FUN_00034aa8();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00034260(sVar22);
                local_652 = 0;
                local_652 = FUN_0001af38(local_654,iVar17);
                local_65e = 0;
                local_65e = FUN_0001af38(local_668,0x14);
                iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                if (0 < iVar6) {
                  sVar22 = sVar22 + 1;
                }
                if (1 < iVar7) {
                  iVar19 = 1;
                  puVar25 = param_1 + 0x42e;
                  do {
                    puVar25 = puVar25 + 1;
                    local_674 = *puVar25;
                    local_658 = local_674;
                    local_65c = FUN_00030308(puVar23);
                    uVar2 = FUN_00034aa8();
                    local_664 = FUN_00034260(uVar2);
                    iVar6 = FUN_00034aa8();
                    bVar9 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar9 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_660 = bVar9 + 0x40;
                    local_64e = FUN_00034260(sVar22);
                    local_652 = 0;
                    local_652 = FUN_0001af38(local_654,iVar17);
                    local_65e = 0;
                    local_65e = FUN_0001af38(local_668,0x14);
                    iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                    iVar19 = iVar19 + 1;
                    if (0 < iVar6) {
                      sVar22 = sVar22 + 1;
                    }
                  } while (iVar19 < iVar8);
                }
                goto LAB_00012318;
              }
              if (local_68c + 1 < local_6b0) {
                uVar18 = local_68c + 1;
                do {
                  local_674 = FUN_0003423c(uVar18);
                  local_658 = local_674;
                  local_65c = FUN_00030308(param_1 + 0x442);
                  uVar2 = FUN_00034aa8();
                  local_664 = FUN_00034260(uVar2);
                  iVar6 = FUN_00034aa8();
                  bVar9 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar9 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_660 = bVar9 + 0x40;
                  local_64e = FUN_00034260(sVar22);
                  local_652 = 0;
                  local_652 = FUN_0001af38(local_654,local_6ac + 8);
                  local_65e = 0;
                  local_65e = FUN_0001af38(local_668,0x14);
                  iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                  uVar18 = uVar18 + 1;
                  if (0 < iVar6) {
                    sVar22 = sVar22 + 1;
                  }
                } while (uVar18 < local_6b0);
              }
              if (1 < iVar7) {
                iVar6 = 1;
                puVar23 = param_1 + 0x42e;
                do {
                  puVar23 = puVar23 + 1;
                  local_674 = *puVar23;
                  local_658 = local_674;
                  local_65c = FUN_00030308(param_1 + 0x442);
                  uVar2 = FUN_00034aa8();
                  local_664 = FUN_00034260(uVar2);
                  iVar17 = FUN_00034aa8();
                  bVar9 = (byte)iVar17 & 0x3f;
                  if (iVar17 < 1) {
                    bVar9 = -(-(byte)iVar17 & 0x3f);
                  }
                  local_660 = bVar9 + 0x40;
                  local_64e = FUN_00034260(sVar22);
                  local_652 = 0;
                  local_652 = FUN_0001af38(local_654,local_6ac + 8);
                  local_65e = 0;
                  local_65e = FUN_0001af38(local_668,0x14);
                  iVar17 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                  iVar6 = iVar6 + 1;
                  if (0 < iVar17) {
                    sVar22 = sVar22 + 1;
                  }
                } while (iVar6 < iVar8);
              }
LAB_00011fe0:
              if (*(char *)(param_1 + 5) == '\0') goto LAB_00011b84;
            }
            local_674 = FUN_0003423c(local_68c);
            local_658 = local_674;
            local_65c = FUN_00030308(param_1 + 0x442);
            uVar2 = FUN_00034aa8();
            local_664 = FUN_00034260(uVar2);
            iVar6 = FUN_00034aa8();
            bVar9 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar9 = -(-(byte)iVar6 & 0x3f);
            }
            local_660 = bVar9 + 0x40;
            local_64e = FUN_00034260(sVar22);
            local_652 = 0;
            local_652 = FUN_0001af38(local_654,local_6ac + 8);
            local_65e = 0;
            local_65e = FUN_0001af38(local_668,0x14);
            iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
            if (0 < iVar6) {
              sVar22 = sVar22 + 1;
            }
            if (1 < iVar7) {
              iVar17 = 1;
              puVar23 = param_1 + 0x42e;
              do {
                puVar23 = puVar23 + 1;
                local_674 = *puVar23;
                local_658 = local_674;
                local_65c = FUN_00030308(param_1 + 0x442);
                uVar2 = FUN_00034aa8();
                local_664 = FUN_00034260(uVar2);
                iVar6 = FUN_00034aa8();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00034260(sVar22);
                local_652 = 0;
                local_652 = FUN_0001af38(local_654,local_6ac + 8);
                local_65e = 0;
                local_65e = FUN_0001af38(local_668,0x14);
                iVar6 = FUN_000348a0(iVar3,local_668,uVar21,0,&local_678,0x10);
                iVar17 = iVar17 + 1;
                if (0 < iVar6) {
                  sVar22 = sVar22 + 1;
                }
              } while (iVar17 < iVar8);
            }
LAB_00012318:
            if ((int)uVar11 < 1) goto LAB_00011fe0;
            uVar21 = uVar12;
            if ((int)uVar12 < (int)uVar10) {
              uVar5 = FUN_00034aa8(iVar6);
              FUN_000310b4(uVar5,(uVar10 + 1) - uVar12);
              uVar21 = extraout_r1_04 + uVar12;
            }
            FUN_000394a4(uVar21);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
    }
LAB_00011b84:
    FUN_000391a4(iVar3);
  }
  return 0;
}

// Function: FUN_000125bc @ 000125bc

undefined4 FUN_000125bc(int param_1)

{
  undefined1 uVar1;
  int iVar2;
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
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  undefined4 *puVar22;
  bool bVar23;
  longlong lVar24;
  undefined8 uVar25;
  undefined4 local_20fc;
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
      cVar18 = '\x06';
      local_20fc = 6;
    }
    else if (*(short *)(param_1 + 0x2a) == 2) {
      cVar18 = '\x11';
      local_20fc = 0x11;
    }
    else {
      cVar18 = '\0';
      local_20fc = 0;
    }
    iVar2 = FUN_000349e8(2,3,0x2f);
    if (-1 < iVar2) {
      local_20ac = 1;
      iVar3 = FUN_000348d8(iVar2,0,3,&local_20ac,4);
      if (-1 < iVar3) {
        if (cVar18 == '\x06') {
          local_20e0 = 0x44;
        }
        else if (cVar18 == '\x11') {
          local_20e0 = 0x38;
        }
        else {
          local_20e0 = 0x30;
        }
        uVar9 = *(uint *)(param_1 + 0x1c);
        if ((uVar9 == 0) && (uVar9 = *(uint *)(param_1 + 0x18), uVar9 == 0)) {
          uVar10 = *(uint *)(param_1 + 0x20);
        }
        else {
          if ((int)uVar9 <= (int)local_20e0) {
            uVar9 = local_20e0;
          }
          if (0x1fff < (int)uVar9) {
            uVar9 = 0x2000;
          }
          uVar10 = *(uint *)(param_1 + 0x20);
          local_20e0 = uVar9;
        }
        uVar9 = local_20e0;
        if ((uVar10 != 0) && (uVar9 = uVar10, (int)uVar10 < (int)local_20e0)) {
          uVar9 = local_20e0;
        }
        if (0x1fff < (int)uVar9) {
          uVar9 = 0x2000;
        }
        local_209f = 0x2f;
        uVar10 = uVar9;
        if ((int)uVar9 < (int)local_20e0) {
          uVar10 = local_20e0;
        }
        local_20a8[3] = 0;
        local_20a8[0] = 0x45;
        local_2094 = FUN_00034260(0x8000);
        local_2092 = FUN_00034260(0x800);
        local_2086 = 0;
        uVar20 = *(uint *)(param_1 + 0x10c4);
        uVar11 = *(uint *)(param_1 + 0x10c8) & ~((int)*(uint *)(param_1 + 0x10c8) >> 0x1f);
        local_208c = 0x45;
        local_2083 = cVar18;
        lVar24 = FUN_00039170(0);
        lVar24 = lVar24 + (ulonglong)*(uint *)(param_1 + 0x10);
        iVar12 = (int)((ulonglong)lVar24 >> 0x20);
        iVar7 = *(int *)(param_1 + 0x11b0);
        uVar4 = (uint)*(ushort *)(param_1 + 0x2c);
        iVar3 = iVar7;
        if (iVar7 < 1) {
          iVar3 = 1;
        }
        uVar13 = *(uint *)(param_1 + 0x11b4);
        if ((int)*(uint *)(param_1 + 0x11b4) <= (int)uVar4) {
          uVar13 = uVar4;
        }
        uVar14 = uVar20 & ~((int)uVar20 >> 0x1f);
        if (*(char *)(param_1 + 0x14) != '\0') {
          do {
            uVar25 = FUN_00039170(0);
            iVar21 = (int)((ulonglong)uVar25 >> 0x20);
            bVar23 = (uint)uVar25 < (uint)lVar24;
            if ((int)(iVar21 - (iVar12 + (uint)bVar23)) < 0 ==
                (SBORROW4(iVar21,iVar12) != SBORROW4(iVar21 - iVar12,(uint)bVar23))) break;
            if ((int)local_20e0 < (int)uVar9) {
              uVar5 = FUN_00034aa8();
              FUN_000310b4(uVar5,(1 - local_20e0) + uVar10);
              FUN_000366a8(auStack_2079 + 1,0,DAT_00012cfc);
              uVar16 = extraout_r1 + local_20e0;
              iVar21 = *(int *)(param_1 + 0x1038);
              if (iVar21 < 1) {
                if (uVar16 != 0) goto LAB_000129b0;
                uVar17 = 0x30;
                uVar6 = 0x14;
                uVar16 = uVar17;
                goto LAB_00012830;
              }
LAB_000127e8:
              if (iVar21 <= DAT_00012cfc) {
                FUN_00035fb4(auStack_2079 + 1,param_1 + 0x35,iVar21);
                iVar8 = *(int *)(param_1 + 0x24);
                bVar23 = iVar8 != 0;
                if (bVar23) {
                  iVar8 = iVar21 - uVar16;
                }
                if (iVar8 < 0 != (bVar23 && SBORROW4(iVar21,uVar16))) {
                  if (*(int *)(param_1 + 0x10c0) == 0) {
                    puVar15 = (undefined1 *)((int)local_20a8 + iVar21 + 0x2f);
                    iVar8 = 0;
                    do {
                      FUN_000310b4(iVar8,iVar21);
                      iVar8 = iVar8 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *(undefined1 *)(param_1 + 0x35 + extraout_r1_01);
                    } while (iVar21 + iVar8 < (int)uVar16);
                  }
                  else {
                    puVar15 = (undefined1 *)((int)local_20a8 + iVar21 + 0x2f);
                    do {
                      uVar1 = FUN_00034aa8();
                      iVar21 = iVar21 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = uVar1;
                    } while (iVar21 < (int)uVar16);
                  }
                  goto LAB_000129cc;
                }
                uVar16 = iVar21 + 0x30;
                goto LAB_0001281c;
              }
            }
            else {
              FUN_000366a8(auStack_2079 + 1,0,DAT_00012cfc);
              iVar21 = *(int *)(param_1 + 0x1038);
              uVar16 = local_20e0;
              if (0 < iVar21) goto LAB_000127e8;
LAB_000129b0:
              uVar17 = 0;
              puVar15 = auStack_2079;
              do {
                uVar1 = FUN_00034aa8();
                uVar17 = uVar17 + 1;
                puVar15 = puVar15 + 1;
                *puVar15 = uVar1;
              } while (uVar17 < uVar16);
LAB_000129cc:
              uVar16 = uVar16 + 0x30;
              if (0x207f < uVar16) {
                uVar16 = 0x2080;
              }
LAB_0001281c:
              uVar17 = uVar16 & 0xffff;
              uVar6 = uVar17 - 0x1c & 0xffff;
LAB_00012830:
              local_20a8[1] = FUN_00034260(uVar17);
              local_208a = FUN_00034260(uVar6);
              if (*(char *)(param_1 + 0x34) == '\0') {
                local_20f0 = 0;
                do {
                  uVar17 = uVar4;
                  if (iVar7 < 2) {
                    uVar5 = *(undefined4 *)(param_1 + 4);
                  }
                  else {
                    uVar5 = *(undefined4 *)(param_1 + 0x1170 + local_20f0 * 4);
                  }
                  do {
                    uVar6 = FUN_000114f8(iVar2,uVar5,uVar17,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 <= (int)uVar13);
                  local_20f0 = local_20f0 + 1;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
LAB_00012914:
                if (0 < (int)uVar20) goto LAB_00012920;
LAB_00012b58:
                uVar16 = 100;
              }
              else {
                uVar17 = FUN_000347fc(*(undefined4 *)(param_1 + 0x30));
                cVar18 = *(char *)(param_1 + 0x34);
                if (cVar18 == ' ') {
                  uVar5 = FUN_0003423c();
                  uVar6 = FUN_000114f8(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                       *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                       &local_2094,&local_208c);
                }
                else {
                  uVar19 = -1 << (uint)(byte)(0x20 - cVar18);
                  uVar6 = uVar17 & uVar19;
                  uVar17 = ~uVar19 | uVar17;
                  if (cVar18 == '\x1f') {
                    uVar5 = FUN_0003423c();
                    FUN_000114f8(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,&local_2094,
                                 &local_208c);
                    uVar5 = FUN_0003423c(uVar17);
                    uVar6 = FUN_000114f8(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                  }
                  else {
                    uVar19 = uVar6 + 1;
                    if (uVar19 < uVar17) {
                      do {
                        uVar5 = FUN_0003423c(uVar19);
                        uVar19 = uVar19 + 1;
                        uVar6 = FUN_000114f8(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                             *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                             &local_2094,&local_208c);
                      } while (uVar19 < uVar17);
                    }
                  }
                }
                if (iVar7 < 2) goto LAB_00012914;
                local_20f0 = 1;
                puVar22 = (undefined4 *)(param_1 + 0x1174);
                uVar17 = uVar4;
                do {
                  do {
                    uVar6 = FUN_000114f8(iVar2,*puVar22,uVar17,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 <= (int)uVar13);
                  local_20f0 = local_20f0 + 1;
                  puVar22 = puVar22 + 1;
                  uVar17 = uVar4;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
                if ((int)uVar20 < 1) goto LAB_00012b58;
LAB_00012920:
                uVar16 = uVar14;
                if ((int)uVar14 < (int)uVar11) {
                  uVar5 = FUN_00034aa8(uVar6);
                  FUN_000310b4(uVar5,(uVar11 + 1) - uVar14);
                  uVar16 = extraout_r1_00 + uVar14;
                }
              }
              FUN_000394a4(uVar16);
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      FUN_000391a4(iVar2);
    }
  }
  return 0;
}

// Function: FUN_00012d00 @ 00012d00

void FUN_00012d00(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_4 * 4) != 0)) {
    FUN_0002fd34();
    *(undefined4 *)(param_2 + param_4 * 4) = 0;
  }
  if (*(int *)(param_1 + param_4 * 4) != -1) {
    FUN_000391a4();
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

// Function: FUN_00012dc4 @ 00012dc4

void FUN_00012dc4(int param_1,int param_2,int param_3,int *param_4)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_3 * 4) != 0)) {
    FUN_0002fd34();
    *(undefined4 *)(param_2 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + param_3 * 4) != -1) {
    FUN_000391a4();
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

// Function: FUN_00012e5c @ 00012e5c

int FUN_00012e5c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = FUN_000349e8(2,1,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_24 = 1;
  iVar2 = FUN_000348d8(iVar1,1,2,&local_24,4);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      local_20 = 1;
      local_1c = 0;
      FUN_000348d8(iVar1,1,0xd,&local_20,8);
    }
    uVar3 = FUN_00031c94(iVar1,3,0);
    if (uVar3 == 0xffffffff) {
      FUN_000391a4(iVar1);
      return -1;
    }
    FUN_00031c94(iVar1,4,uVar3 | 0x800);
    iVar2 = FUN_000340f8(iVar1,param_1,0x10);
    if (iVar2 != -1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_00031c30();
    if (*piVar4 == 0x73) {
      return iVar1;
    }
  }
  FUN_000391a4(iVar1);
  return -1;
}

// Function: FUN_00013ecc @ 00013ecc

undefined4 FUN_00013ecc(int param_1)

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
  uint uVar16;
  uint extraout_r2;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  uint uVar23;
  undefined1 *puVar24;
  char *pcVar25;
  uint uVar26;
  uint uVar27;
  undefined4 *puVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  longlong lVar32;
  undefined8 uVar33;
  int local_6c0;
  int local_6b8;
  uint local_6a8;
  uint local_6a0;
  undefined4 local_67c;
  undefined2 local_678;
  undefined2 local_676;
  undefined4 local_674;
  undefined4 local_670;
  undefined4 local_66c;
  char local_668 [2];
  undefined2 local_666;
  undefined2 local_664;
  undefined2 local_662;
  char local_660;
  undefined1 local_65f;
  undefined2 local_65e;
  undefined4 local_65c;
  undefined4 local_658;
  undefined2 local_654;
  undefined2 local_652;
  undefined2 local_650;
  undefined2 local_64e;
  undefined1 auStack_64c [1576];
  
  if ((param_1 != 0) && (iVar5 = FUN_000349e8(2,3,0x11), -1 < iVar5)) {
    local_67c = 1;
    iVar6 = FUN_000348d8(iVar5,0,3,&local_67c,4);
    if (-1 < iVar6) {
      uVar17 = (uint)*(ushort *)(param_1 + 0x18);
      if ((uVar17 == 0) && (uVar17 = (uint)*(ushort *)(param_1 + 0x16), uVar17 == 0)) {
        uVar17 = 0x30;
        local_6a0 = 0x30;
      }
      else {
        local_6a0 = uVar17;
        if (uVar17 < 0x1c) {
          local_6a0 = 0x1c;
        }
      }
      local_66c = 0;
      if (*(ushort *)(param_1 + 0x1a) != 0) {
        uVar17 = (uint)*(ushort *)(param_1 + 0x1a);
      }
      local_670 = 0;
      uVar18 = local_6a0;
      if (local_6a0 <= uVar17) {
        uVar18 = uVar17;
      }
      local_678 = 2;
      local_668[0] = 'E';
      uVar17 = DAT_00014f7c;
      if ((int)uVar18 < (int)DAT_00014f7c) {
        uVar17 = uVar18;
      }
      local_676 = *(undefined2 *)(param_1 + 2);
      local_674 = *(undefined4 *)(param_1 + 4);
      bVar2 = FUN_00034aa8();
      local_65f = 0x11;
      local_668[1] = (bVar2 & 1) << 3;
      local_658 = *(undefined4 *)(param_1 + 4);
      local_652 = *(undefined2 *)(param_1 + 2);
      local_64e = 0;
      lVar32 = FUN_00039170(0);
      lVar32 = lVar32 + (ulonglong)*(uint *)(param_1 + 0x10);
      uVar18 = (uint)lVar32;
      iVar19 = (int)((ulonglong)lVar32 >> 0x20);
      iVar29 = *(int *)(param_1 + 0x10f8);
      uVar20 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      iVar6 = iVar29;
      if (iVar29 < 1) {
        iVar6 = 1;
      }
      uVar27 = *(uint *)(param_1 + 0x1100);
      uVar7 = FUN_00034820(*(undefined2 *)(param_1 + 2));
      iVar1 = DAT_00014f80;
      uVar21 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar21 = uVar7;
      }
      uVar30 = uVar27 & ~((int)uVar27 >> 0x1f);
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar22 = (undefined1 *)(DAT_00014f80 + 0x1464f);
          do {
            uVar33 = FUN_00039170(0);
            iVar10 = (int)((ulonglong)uVar33 >> 0x20);
            bVar31 = (uint)uVar33 < uVar18;
            if ((int)(iVar10 - (iVar19 + (uint)bVar31)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar31))) break;
            uVar12 = uVar17;
            if (uVar17 != local_6a0) {
              uVar8 = FUN_00034aa8();
              FUN_000310b4(uVar8,(1 - local_6a0) + uVar17);
              uVar12 = extraout_r1 + local_6a0;
            }
            uVar23 = DAT_00014f7c;
            uVar16 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar16 < 1) {
              if ((int)DAT_00014f7c <= (int)uVar12) {
                uVar12 = DAT_00014f7c;
              }
              if (*(int *)(DAT_00014f84 + 0x140f4) == 0) {
                puVar24 = (undefined1 *)(iVar1 + 0x14073);
                do {
                  uVar3 = FUN_00034aa8();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (puVar22 != puVar24);
                *(undefined4 *)(DAT_00014f88 + 0x14128) = 1;
              }
              FUN_00035fb4(auStack_64c,DAT_00014f8c + 0x14138,uVar12);
            }
            else {
              if ((int)DAT_00014f7c <= (int)uVar16) {
                uVar16 = DAT_00014f7c;
              }
              FUN_00035fb4(auStack_64c,param_1 + 0x29,uVar16);
              uVar12 = uVar16;
              if ((*(int *)(param_1 + 0x1c) != 0) &&
                 (uVar9 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar16 < (int)uVar9)) {
                uVar12 = uVar23;
                if ((int)uVar9 < (int)uVar23) {
                  uVar12 = uVar9;
                }
                if (*(int *)(param_1 + 0x10b4) == 0) {
                  if ((int)uVar16 < (int)uVar12) {
                    pcVar25 = local_668 + uVar16 + 0x1b;
                    iVar10 = 0;
                    do {
                      FUN_000310b4(iVar10,uVar16);
                      iVar10 = iVar10 + 1;
                      pcVar25 = pcVar25 + 1;
                      *pcVar25 = *(char *)(param_1 + 0x29 + extraout_r1_02);
                    } while (uVar12 - uVar16 != iVar10);
                  }
                }
                else if ((int)uVar16 < (int)uVar12) {
                  pcVar25 = local_668 + uVar16 + 0x1b;
                  do {
                    cVar4 = FUN_00034aa8();
                    pcVar25 = pcVar25 + 1;
                    *pcVar25 = cVar4;
                  } while (auStack_64c + (uVar12 - 1) != pcVar25);
                }
              }
            }
            uVar23 = uVar12 + 0x1c & 0xffff;
            local_666 = FUN_00034260(uVar23);
            uVar9 = FUN_00034aa8();
            uVar16 = uVar9 & DAT_00014f90;
            if ((int)uVar9 < 1) {
              uVar16 = -(-uVar9 & DAT_00014f90);
            }
            local_664 = FUN_00034260(uVar16 - 0x4ccc & 0xffff);
            local_662 = 0;
            uVar16 = FUN_00034aa8();
            if ((uVar16 & 1) == 0) {
              iVar10 = FUN_00034aa8();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00034aa8();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x40;
            }
            local_650 = FUN_00034260(uVar23 - 0x14 & 0xffff);
            local_6b8 = 0;
            do {
              uVar23 = uVar7;
              if (iVar29 < 2) {
                uVar8 = *(undefined4 *)(param_1 + 4);
              }
              else {
                uVar8 = *(undefined4 *)(param_1 + 0x10b8 + local_6b8 * 4);
              }
              do {
                local_674 = uVar8;
                local_658 = uVar8;
                local_652 = FUN_00034260(uVar23 & 0xffff);
                local_676 = FUN_00034260(uVar23 & 0xffff);
                local_65c = FUN_00030308(param_1 + 0x1108);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_00034aa8();
                  if ((uVar16 & 1) == 0) {
                    iVar10 = FUN_00034aa8();
                    uVar16 = (iVar10 - (((int)((ulonglong)
                                               ((longlong)iVar10 * (longlong)DAT_00014fa8) >> 0x20)
                                         + iVar10 >> 0xf) - (iVar10 >> 0x1f)) * DAT_00014fac) +
                             10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00034aa8();
                    uVar16 = uVar9 & 0x3ff;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(uVar9 * -0x400000 >> 0x16);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                local_654 = FUN_00034260(uVar16);
                local_65e = FUN_0001af38(local_668,0x14);
                local_64e = FUN_0001afa8(&local_654,uVar12 + 8,local_65c,local_658,0x11);
                uVar11 = FUN_000348a0(iVar5,local_668,uVar12 + 0x1c,0x4000,&local_678,0x10);
                if (0 < (int)uVar27) {
                  uVar16 = uVar30;
                  if ((int)uVar30 < (int)uVar20) {
                    uVar11 = FUN_00034aa8(uVar11);
                    FUN_000310b4(uVar11,(uVar20 + 1) - uVar30);
                    uVar16 = extraout_r1_00 + uVar30;
                  }
                  FUN_000394a4(uVar16);
                }
                uVar23 = uVar23 + 1;
              } while ((int)uVar23 <= (int)uVar21);
              local_6b8 = local_6b8 + 1;
            } while (iVar6 != local_6b8);
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      else {
        uVar12 = FUN_000347fc(*(undefined4 *)(param_1 + 0x24));
        iVar1 = DAT_00014f94;
        cVar4 = *(char *)(param_1 + 0x28);
        uVar16 = extraout_r2;
        uVar23 = uVar12;
        if (cVar4 != ' ') {
          uVar23 = -1 << (uint)(byte)(0x20 - cVar4);
          uVar16 = ~uVar23 | uVar12;
          uVar12 = uVar12 & uVar23;
          uVar23 = local_6a8;
        }
        local_6a8 = uVar23;
        if (cVar4 != ' ') {
          local_6a8 = uVar16;
        }
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar22 = (undefined1 *)(DAT_00014f94 + 0x14abf);
          do {
            uVar33 = FUN_00039170(0);
            iVar10 = (int)((ulonglong)uVar33 >> 0x20);
            bVar31 = (uint)uVar33 < uVar18;
            if ((int)(iVar10 - (iVar19 + (uint)bVar31)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar31))) break;
            uVar23 = uVar17;
            if (uVar17 != local_6a0) {
              uVar8 = FUN_00034aa8();
              FUN_000310b4(uVar8,(1 - local_6a0) + uVar17);
              uVar23 = extraout_r1_01 + local_6a0;
            }
            uVar16 = DAT_00014f7c;
            uVar9 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar9 < 1) {
              if ((int)DAT_00014f7c <= (int)uVar23) {
                uVar23 = DAT_00014f7c;
              }
              if (*(int *)(DAT_00014f98 + 0x14570) == 0) {
                puVar24 = (undefined1 *)(iVar1 + 0x144e3);
                do {
                  uVar3 = FUN_00034aa8();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (puVar22 != puVar24);
                *(undefined4 *)(DAT_00014f9c + 0x145a4) = 1;
              }
              FUN_00035fb4(auStack_64c,DAT_00014fa0 + 0x145b4,uVar23);
            }
            else {
              if ((int)DAT_00014f7c <= (int)uVar9) {
                uVar9 = DAT_00014f7c;
              }
              FUN_00035fb4(auStack_64c,param_1 + 0x29,uVar9);
              uVar23 = uVar9;
              if ((*(int *)(param_1 + 0x1c) != 0) &&
                 (uVar26 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar9 < (int)uVar26)) {
                uVar23 = uVar26;
                if ((int)uVar16 <= (int)uVar26) {
                  uVar23 = uVar16;
                }
                if (*(int *)(param_1 + 0x10b4) == 0) {
                  if ((int)uVar9 < (int)uVar23) {
                    pcVar25 = local_668 + uVar9 + 0x1b;
                    iVar10 = 0;
                    do {
                      FUN_000310b4(iVar10,uVar9);
                      iVar10 = iVar10 + 1;
                      pcVar25 = pcVar25 + 1;
                      *pcVar25 = *(char *)(param_1 + 0x29 + extraout_r1_03);
                    } while (uVar23 - uVar9 != iVar10);
                  }
                }
                else if ((int)uVar9 < (int)uVar23) {
                  pcVar25 = local_668 + uVar9 + 0x1b;
                  do {
                    cVar4 = FUN_00034aa8();
                    pcVar25 = pcVar25 + 1;
                    *pcVar25 = cVar4;
                  } while (auStack_64c + (uVar23 - 1) != pcVar25);
                }
              }
            }
            uVar26 = uVar23 + 0x1c;
            local_666 = FUN_00034260(uVar26 & 0xffff);
            uVar9 = FUN_00034aa8();
            uVar16 = uVar9 & DAT_00014f90;
            if ((int)uVar9 < 1) {
              uVar16 = -(-uVar9 & DAT_00014f90);
            }
            local_664 = FUN_00034260(uVar16 - 0x4ccc & 0xffff);
            local_662 = 0;
            uVar16 = FUN_00034aa8();
            if ((uVar16 & 1) == 0) {
              iVar10 = FUN_00034aa8();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_00034aa8();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x40;
            }
            local_650 = FUN_00034260((uVar26 & 0xffff) - 0x14 & 0xffff);
            uVar16 = DAT_00014fa4;
            if (*(char *)(param_1 + 0x28) == ' ') {
              local_674 = FUN_0003423c(uVar12);
              local_658 = local_674;
              local_65c = FUN_00030308(param_1 + 0x1108);
              uVar16 = (uint)*(ushort *)(param_1 + 0x20);
              if (uVar16 == 0) {
                uVar16 = FUN_00034aa8();
                if ((uVar16 & 1) == 0) {
                  iVar10 = FUN_00034aa8();
                  uVar16 = (iVar10 - DAT_00014fac *
                                     (((int)((ulonglong)((longlong)iVar10 * (longlong)DAT_00014fa8)
                                            >> 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f))) + 10000U
                           & 0xffff;
                }
                else {
                  uVar9 = FUN_00034aa8();
                  uVar16 = uVar9 & DAT_00014fa4;
                  if ((int)uVar9 < 1) {
                    uVar16 = -(-uVar9 & DAT_00014fa4);
                  }
                  uVar16 = uVar16 + 0x400 & 0xffff;
                }
              }
              local_654 = FUN_00034260(uVar16);
              local_65e = FUN_0001af38(local_668,0x14);
              local_64e = FUN_0001afa8(&local_654,uVar23 + 8,local_65c,local_658,0x11);
              uVar8 = FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
              if (1 < iVar29) {
                puVar28 = (undefined4 *)(param_1 + 0x10bc);
                local_6b8 = 1;
                uVar16 = uVar7;
                do {
                  do {
                    local_674 = *puVar28;
                    local_658 = local_674;
                    local_652 = FUN_00034260(uVar16 & 0xffff);
                    local_676 = FUN_00034260(uVar16 & 0xffff);
                    local_65c = FUN_00030308(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00034aa8();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00034aa8();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00014fa8) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00014fac) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00034aa8();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_654 = FUN_00034260(uVar9);
                    local_65e = FUN_0001af38(local_668,0x14);
                    local_64e = FUN_0001afa8(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                    uVar8 = FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                    uVar16 = uVar16 + 1;
                  } while ((int)uVar16 <= (int)uVar21);
                  local_6b8 = local_6b8 + 1;
                  puVar28 = puVar28 + 1;
                  uVar16 = uVar7;
                } while (local_6b8 < iVar6);
              }
LAB_00014c04:
              if (0 < (int)uVar27) {
                uVar23 = uVar30;
                if ((int)uVar30 < (int)uVar20) {
                  uVar8 = FUN_00034aa8(uVar8);
                  FUN_000310b4(uVar8,(uVar20 + 1) - uVar30);
                  uVar23 = extraout_r1_04 + uVar30;
                }
                FUN_000394a4(uVar23);
              }
            }
            else {
              if (*(char *)(param_1 + 0x28) == '\x1f') {
                local_674 = FUN_0003423c(uVar12);
                iVar10 = param_1 + 0x1108;
                local_658 = local_674;
                local_65c = FUN_00030308(iVar10);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_00034aa8();
                  if ((uVar16 & 1) == 0) {
                    iVar15 = FUN_00034aa8();
                    uVar16 = (iVar15 - DAT_00014fac *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00014fa8) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00034aa8();
                    uVar16 = uVar9 & DAT_00014fa4;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(-uVar9 & DAT_00014fa4);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                FUN_00034260(uVar16);
                FUN_0001af38(local_668,0x14);
                local_64e = FUN_0001afa8(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                local_674 = FUN_0003423c(local_6a8);
                local_658 = local_674;
                local_65c = FUN_00030308(iVar10);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_00034aa8();
                  if ((uVar16 & 1) == 0) {
                    iVar15 = FUN_00034aa8();
                    uVar16 = (iVar15 - DAT_00014fac *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00014fa8) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_00034aa8();
                    uVar16 = uVar9 & DAT_00014fa4;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(-uVar9 & DAT_00014fa4);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                local_6c0 = uVar23 + 8;
                local_654 = FUN_00034260(uVar16);
                local_65e = FUN_0001af38(local_668,0x14);
                local_64e = FUN_0001afa8(&local_654,local_6c0,local_65c,local_658,0x11);
                uVar8 = FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                if (1 < iVar29) {
                  puVar28 = (undefined4 *)(param_1 + 0x10bc);
                  local_6b8 = 1;
                  uVar23 = uVar7;
                  do {
                    do {
                      local_674 = *puVar28;
                      local_658 = local_674;
                      local_652 = FUN_00034260(uVar23 & 0xffff);
                      local_676 = FUN_00034260(uVar23 & 0xffff);
                      local_65c = FUN_00030308(iVar10);
                      uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                      if (uVar16 == 0) {
                        uVar16 = FUN_00034aa8();
                        if ((uVar16 & 1) == 0) {
                          iVar15 = FUN_00034aa8();
                          uVar16 = (iVar15 - (((int)((ulonglong)
                                                     ((longlong)iVar15 * (longlong)DAT_00014fa8) >>
                                                    0x20) + iVar15 >> 0xf) - (iVar15 >> 0x1f)) *
                                             DAT_00014fac) + 10000U & 0xffff;
                        }
                        else {
                          uVar9 = FUN_00034aa8();
                          uVar16 = uVar9 & 0x3ff;
                          if ((int)uVar9 < 1) {
                            uVar16 = -(uVar9 * -0x400000 >> 0x16);
                          }
                          uVar16 = uVar16 + 0x400 & 0xffff;
                        }
                      }
                      local_654 = FUN_00034260(uVar16);
                      local_65e = FUN_0001af38(local_668,0x14);
                      local_64e = FUN_0001afa8(&local_654,local_6c0,local_65c,local_658,0x11);
                      uVar8 = FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                      uVar23 = uVar23 + 1;
                    } while ((int)uVar23 <= (int)uVar21);
                    local_6b8 = local_6b8 + 1;
                    puVar28 = puVar28 + 1;
                    uVar23 = uVar7;
                  } while (local_6b8 < iVar6);
                }
                goto LAB_00014c04;
              }
              if (uVar12 + 1 < local_6a8) {
                uVar9 = uVar12 + 1;
                do {
                  local_674 = FUN_0003423c(uVar9);
                  local_658 = local_674;
                  local_65c = FUN_00030308(param_1 + 0x1108);
                  uVar13 = (uint)*(ushort *)(param_1 + 0x20);
                  if (uVar13 == 0) {
                    uVar13 = FUN_00034aa8();
                    if ((uVar13 & 1) == 0) {
                      iVar10 = FUN_00034aa8();
                      uVar13 = (iVar10 - (((int)((ulonglong)
                                                 ((longlong)iVar10 * (longlong)DAT_00014fa8) >> 0x20
                                                ) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                         DAT_00014fac) + 10000U & 0xffff;
                    }
                    else {
                      uVar14 = FUN_00034aa8();
                      uVar13 = uVar14 & uVar16;
                      if ((int)uVar14 < 1) {
                        uVar13 = -(-uVar14 & uVar16);
                      }
                      uVar13 = uVar13 + 0x400 & 0xffff;
                    }
                  }
                  local_654 = FUN_00034260(uVar13);
                  local_65e = FUN_0001af38(local_668,0x14);
                  local_64e = FUN_0001afa8(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                  FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                  uVar9 = uVar9 + 1;
                } while (uVar9 < local_6a8);
              }
              if (1 < iVar29) {
                local_6b8 = 1;
                puVar28 = (undefined4 *)(param_1 + 0x10bc);
                uVar16 = uVar7;
                do {
                  do {
                    local_674 = *puVar28;
                    local_658 = local_674;
                    local_652 = FUN_00034260(uVar16 & 0xffff);
                    local_676 = FUN_00034260(uVar16 & 0xffff);
                    local_65c = FUN_00030308(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_00034aa8();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_00034aa8();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00014fa8) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00014fac) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_00034aa8();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_654 = FUN_00034260(uVar9);
                    local_65e = FUN_0001af38(local_668,0x14);
                    local_64e = FUN_0001afa8(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                    FUN_000348a0(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                    uVar16 = uVar16 + 1;
                  } while ((int)uVar16 <= (int)uVar21);
                  local_6b8 = local_6b8 + 1;
                  puVar28 = puVar28 + 1;
                  uVar16 = uVar7;
                } while (local_6b8 < iVar6);
              }
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
    }
    FUN_000391a4(iVar5);
  }
  return 0;
}

// Function: FUN_000150a8 @ 000150a8

undefined4 FUN_000150a8(undefined4 *param_1)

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
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  uint uVar11;
  uint uVar12;
  uint extraout_r2;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 *puVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  int iVar29;
  uint uVar30;
  bool bVar31;
  longlong lVar32;
  undefined8 uVar33;
  undefined1 *local_c60;
  uint local_c5c;
  undefined1 *local_c58;
  int local_c48;
  undefined4 local_c0c;
  undefined4 local_c08;
  undefined4 local_c04;
  undefined4 local_c00;
  undefined4 uStack_bfc;
  undefined4 local_bf8;
  undefined1 auStack_bf4 [15];
  undefined1 auStack_be5 [1501];
  int local_608;
  int local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar11 = (uint)*(ushort *)(param_1 + 6);
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar15 = uVar11;
    if (*(ushort *)((int)param_1 + 0x1a) != 0) {
      uVar15 = (uint)*(ushort *)((int)param_1 + 0x1a);
    }
    iVar5 = FUN_000349e8(2,2,0x11);
    if (-1 < iVar5) {
      local_c0c = 0;
      FUN_000348d8(iVar5,0,10,&local_c0c,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_604 = iVar13 >> 0x1f;
        local_600 = 0;
        local_5fc = 0;
        local_608 = iVar13;
        FUN_000348d8(iVar5,1,0x42,&local_608,0x10);
      }
      uVar14 = DAT_00015c50;
      if ((int)uVar15 < (int)DAT_00015c50) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar11) {
        uVar15 = uVar11;
      }
      lVar32 = FUN_00039170(0);
      iVar29 = param_1[0x43e];
      uVar16 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar17 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      uVar18 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      iVar13 = iVar29;
      if (iVar29 < 1) {
        iVar13 = 1;
      }
      uVar26 = param_1[0x440];
      uVar6 = FUN_00034820(*(undefined2 *)((int)param_1 + 2));
      iVar2 = DAT_00015c54;
      uVar19 = param_1[0x43f];
      if ((int)param_1[0x43f] <= (int)uVar6) {
        uVar19 = uVar6;
      }
      uVar30 = uVar26 & ~((int)uVar26 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        puVar20 = (undefined1 *)(DAT_00015c54 + 0x157c3);
        while( true ) {
          uVar33 = FUN_00039170(0);
          iVar27 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar27 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar27,iVar17) != SBORROW4(iVar27 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          local_c5c = uVar11;
          if ((int)uVar11 < (int)uVar14) {
            uVar7 = FUN_00034aa8();
            FUN_000310b4(uVar7,(1 - uVar11) + uVar15);
            local_c5c = extraout_r1 + uVar11;
          }
          uVar10 = DAT_00015c50;
          uVar12 = param_1[0x40b];
          if ((int)uVar12 < 1) {
            if ((int)DAT_00015c50 <= (int)local_c5c) {
              local_c5c = DAT_00015c50;
            }
            if (*(int *)(DAT_00015c58 + 0x15264) == 0) {
              puVar24 = (undefined1 *)(iVar2 + 0x151e7);
              do {
                uVar3 = FUN_00034aa8();
                puVar24 = puVar24 + 1;
                *puVar24 = uVar3;
              } while (puVar24 != puVar20);
              *(undefined4 *)(DAT_00015c5c + 0x152a4) = 1;
            }
            FUN_00035fb4(auStack_be5 + 1,DAT_00015c60 + 0x152bc,local_c5c);
          }
          else {
            if ((int)DAT_00015c50 <= (int)uVar12) {
              uVar12 = DAT_00015c50;
            }
            local_c60 = auStack_be5 + 1;
            FUN_00035fb4(local_c60,(int)param_1 + 0x29,uVar12);
            local_c5c = uVar12;
            if ((param_1[7] != 0) &&
               (uVar21 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar12 < (int)uVar21)) {
              local_c5c = uVar10;
              if ((int)uVar21 < (int)uVar10) {
                local_c5c = uVar21;
              }
              if (param_1[0x42d] == 0) {
                if ((int)uVar12 < (int)local_c5c) {
                  local_c60 = local_c60 + (uVar12 - 1);
                  iVar27 = 0;
                  do {
                    FUN_000310b4(iVar27,uVar12);
                    iVar27 = iVar27 + 1;
                    local_c60 = local_c60 + 1;
                    *local_c60 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                  } while (iVar27 != local_c5c - uVar12);
                }
              }
              else if ((int)uVar12 < (int)local_c5c) {
                local_c60 = local_c60 + (uVar12 - 1);
                do {
                  uVar3 = FUN_00034aa8();
                  local_c60 = local_c60 + 1;
                  *local_c60 = uVar3;
                } while (local_c60 != auStack_be5 + local_c5c);
              }
            }
          }
          uVar10 = DAT_00015c50;
          local_c58 = auStack_be5 + 1;
          local_c48 = 0;
          do {
            uVar12 = uVar6;
            if (iVar29 < 2) {
              uVar7 = param_1[1];
            }
            else {
              uVar7 = param_1[local_c48 + 0x42e];
            }
            do {
              local_c04 = *param_1;
              uStack_bfc = param_1[2];
              local_bf8 = param_1[3];
              local_c00 = uVar7;
              uVar4 = FUN_00034260(uVar12 & 0xffff);
              local_c04 = CONCAT22(uVar4,(undefined2)local_c04);
              piVar8 = (int *)FUN_000348a0(iVar5,local_c58,local_c5c,0x4000,&local_c04,0x10);
              if (param_1[0x4f4] != 0) {
                local_c08 = 0x10;
                do {
                  piVar8 = (int *)FUN_00034850(iVar5,&local_608,uVar10,0,auStack_bf4,&local_c08);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00031c30();
                } while (*piVar8 == 4);
              }
              if (0 < (int)uVar26) {
                uVar21 = uVar30;
                if ((int)uVar30 < (int)uVar18) {
                  uVar9 = FUN_00034aa8(piVar8);
                  FUN_000310b4(uVar9,(uVar18 + 1) - uVar30);
                  uVar21 = extraout_r1_00 + uVar30;
                }
                FUN_000394a4(uVar21);
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 <= (int)uVar19);
            local_c48 = local_c48 + 1;
          } while (iVar13 != local_c48);
        }
      }
      else {
        uVar10 = FUN_000347fc(param_1[9]);
        iVar2 = DAT_00015c64;
        cVar1 = *(char *)(param_1 + 10);
        uVar21 = extraout_r2;
        uVar12 = uVar10;
        if (cVar1 != ' ') {
          uVar12 = -1 << (uint)(byte)(0x20 - cVar1);
          uVar21 = ~uVar12 | uVar10;
          uVar10 = uVar10 & uVar12;
          uVar12 = local_c5c;
        }
        puVar20 = (undefined1 *)(DAT_00015c64 + 0x15ae7);
        uVar22 = uVar10 + 1;
        local_c5c = uVar12;
        if (cVar1 != ' ') {
          local_c5c = uVar21;
        }
        local_c04 = *param_1;
        local_c00 = param_1[1];
        uStack_bfc = param_1[2];
        local_bf8 = param_1[3];
        while( true ) {
          uVar33 = FUN_00039170(0);
          iVar27 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar27 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar27,iVar17) != SBORROW4(iVar27 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar12 = uVar11;
          if ((int)uVar11 < (int)uVar14) {
            uVar7 = FUN_00034aa8();
            FUN_000310b4(uVar7,(1 - uVar11) + uVar15);
            uVar12 = extraout_r1_01 + uVar11;
          }
          uVar21 = DAT_00015c50;
          uVar23 = param_1[0x40b];
          if ((int)uVar23 < 1) {
            if ((int)DAT_00015c50 <= (int)uVar12) {
              uVar12 = DAT_00015c50;
            }
            if (*(int *)(DAT_00015c68 + 0x155b8) == 0) {
              puVar24 = (undefined1 *)(iVar2 + 0x1550b);
              do {
                uVar3 = FUN_00034aa8();
                puVar24 = puVar24 + 1;
                *puVar24 = uVar3;
              } while (puVar24 != puVar20);
              *(undefined4 *)(DAT_00015c6c + 0x155f4) = 1;
            }
            FUN_00035fb4(auStack_be5 + 1,DAT_00015c70 + 0x1560c,uVar12);
          }
          else {
            if ((int)DAT_00015c50 <= (int)uVar23) {
              uVar23 = DAT_00015c50;
            }
            puVar24 = auStack_be5 + 1;
            FUN_00035fb4(puVar24,(int)param_1 + 0x29,uVar23);
            uVar12 = uVar23;
            if ((param_1[7] != 0) &&
               (uVar25 = (uint)*(ushort *)((int)param_1 + 0x16), (int)uVar23 < (int)uVar25)) {
              uVar12 = uVar25;
              if ((int)uVar21 <= (int)uVar25) {
                uVar12 = uVar21;
              }
              if (param_1[0x42d] == 0) {
                if ((int)uVar23 < (int)uVar12) {
                  puVar24 = puVar24 + (uVar23 - 1);
                  iVar27 = 0;
                  do {
                    FUN_000310b4(iVar27,uVar23);
                    iVar27 = iVar27 + 1;
                    puVar24 = puVar24 + 1;
                    *puVar24 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                  } while (uVar12 - uVar23 != iVar27);
                }
              }
              else if ((int)uVar23 < (int)uVar12) {
                puVar24 = puVar24 + (uVar23 - 1);
                do {
                  uVar3 = FUN_00034aa8();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (auStack_be5 + uVar12 != puVar24);
              }
            }
          }
          puVar24 = auStack_be5 + 1;
          if (*(char *)(param_1 + 10) == ' ') {
            local_c00 = FUN_0003423c(uVar10);
            FUN_00034260(uVar6);
            piVar8 = (int *)FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
            if (1 < iVar29) {
              puVar28 = param_1 + 0x42f;
              local_c60 = (undefined1 *)0x1;
              uVar21 = uVar6;
              do {
                do {
                  local_c00 = *puVar28;
                  FUN_00034260(uVar21 & 0xffff);
                  uVar21 = uVar21 + 1;
                  piVar8 = (int *)FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while ((int)uVar21 <= (int)uVar19);
                local_c60 = (undefined1 *)((int)local_c60 + 1);
                puVar28 = puVar28 + 1;
                uVar21 = uVar6;
              } while ((int)local_c60 < iVar13);
            }
            uVar12 = DAT_00015c50;
            if (param_1[0x4f4] != 0) {
              local_c08 = 0x10;
              do {
                piVar8 = (int *)FUN_00034850(iVar5,&local_608,uVar12,0,auStack_bf4,&local_c08);
                if (-1 < (int)piVar8) break;
                piVar8 = (int *)FUN_00031c30();
              } while (*piVar8 == 4);
            }
LAB_00015940:
            if (0 < (int)uVar26) {
              uVar12 = uVar30;
              if ((int)uVar30 < (int)uVar18) {
                uVar7 = FUN_00034aa8(piVar8);
                FUN_000310b4(uVar7,(uVar18 + 1) - uVar30);
                uVar12 = extraout_r1_05 + uVar30;
              }
              FUN_000394a4(uVar12);
            }
          }
          else {
            if (*(char *)(param_1 + 10) == '\x1f') {
              local_c00 = FUN_0003423c(uVar10);
              FUN_00034260(uVar6);
              FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
              local_c00 = FUN_0003423c(local_c5c);
              piVar8 = (int *)FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
              if (1 < iVar29) {
                puVar28 = param_1 + 0x42f;
                local_c60 = (undefined1 *)0x1;
                uVar21 = uVar6;
                do {
                  do {
                    local_c00 = *puVar28;
                    FUN_00034260(uVar21 & 0xffff);
                    uVar21 = uVar21 + 1;
                    piVar8 = (int *)FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  } while ((int)uVar21 <= (int)uVar19);
                  local_c60 = (undefined1 *)((int)local_c60 + 1);
                  puVar28 = puVar28 + 1;
                  uVar21 = uVar6;
                } while ((int)local_c60 < iVar13);
              }
              uVar12 = DAT_00015c50;
              if (param_1[0x4f4] != 0) {
                local_c08 = 0x10;
                do {
                  piVar8 = (int *)FUN_00034850(iVar5,&local_608,uVar12,0,auStack_bf4,&local_c08);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00031c30();
                } while (*piVar8 == 4);
              }
              goto LAB_00015940;
            }
            if (uVar22 < local_c5c) {
              if ((int)uVar26 < 1) {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_0003423c(uVar21);
                  FUN_00034260(uVar6);
                  uVar21 = uVar21 + 1;
                  FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while (uVar21 < local_c5c);
              }
              else if ((int)uVar30 < (int)uVar18) {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_0003423c(uVar21);
                  FUN_00034260(uVar6);
                  FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  uVar7 = FUN_00034aa8();
                  FUN_000310b4(uVar7,(uVar18 + 1) - uVar30);
                  FUN_000394a4(extraout_r1_03 + uVar30);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < local_c5c);
              }
              else {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_0003423c(uVar21);
                  FUN_00034260(uVar6);
                  FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  FUN_000394a4(uVar30);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < local_c5c);
              }
            }
            if (1 < iVar29) {
              local_c60 = (undefined1 *)0x1;
              puVar28 = param_1 + 0x42f;
              uVar21 = uVar6;
              do {
                do {
                  local_c00 = *puVar28;
                  FUN_00034260(uVar21 & 0xffff);
                  uVar21 = uVar21 + 1;
                  FUN_000348a0(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while ((int)uVar21 <= (int)uVar19);
                local_c60 = (undefined1 *)((int)local_c60 + 1);
                puVar28 = puVar28 + 1;
                uVar21 = uVar6;
              } while ((int)local_c60 < iVar13);
            }
          }
        }
      }
      FUN_000391a4(iVar5);
    }
  }
  return 0;
}

// Function: FUN_00015c74 @ 00015c74

undefined4 FUN_00015c74(int param_1)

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
  uint uVar12;
  ushort uVar13;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  ushort uVar14;
  uint uVar15;
  uint extraout_r2;
  byte bVar16;
  ushort uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined1 *puVar23;
  int *piVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 *puVar28;
  uint uVar29;
  int iVar30;
  undefined4 *puVar31;
  int iVar32;
  ushort uVar33;
  uint uVar34;
  ushort uVar35;
  bool bVar36;
  longlong lVar37;
  undefined8 uVar38;
  int local_6d4;
  int local_6d0;
  uint local_6c0;
  uint local_6bc;
  uint local_6ac;
  uint local_6a8;
  undefined4 local_68c;
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined2 local_668 [4];
  char local_660;
  undefined1 local_65f;
  short local_65e;
  undefined4 local_65c;
  undefined4 local_658;
  undefined2 local_654;
  undefined2 local_652;
  undefined4 local_650;
  undefined4 local_64c;
  ushort local_648;
  undefined2 local_646;
  short local_644;
  undefined2 local_642;
  undefined1 auStack_640 [1564];
  
  if (param_1 == 0) {
    return 0;
  }
  iVar7 = FUN_000349e8(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_68c = 1;
  FUN_000348d8(iVar7,0,3,&local_68c,4);
  local_6ac = (uint)*(ushort *)(param_1 + 0x18);
  if ((local_6ac == 0) && (local_6ac = (uint)*(ushort *)(param_1 + 0x16), local_6ac == 0)) {
    uVar15 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar15 == 0) {
      local_6a8 = 0x28;
      local_6ac = 0x28;
      local_6bc = 0x28;
      goto LAB_00015d98;
    }
    local_6bc = 0x28;
LAB_00015d6c:
    local_6ac = uVar15;
  }
  else {
    local_6bc = local_6ac;
    if (local_6ac < 0x28) {
      local_6bc = 0x28;
    }
    uVar15 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar15 != 0) goto LAB_00015d6c;
  }
  if ((int)DAT_00016d5c <= (int)local_6ac) {
    local_6ac = DAT_00016d5c;
  }
  if ((int)local_6ac < 0x28) {
    local_6ac = 0x28;
  }
  local_6a8 = local_6ac;
  if ((int)local_6ac < (int)local_6bc) {
    local_6a8 = local_6bc;
  }
LAB_00015d98:
  uVar14 = *(ushort *)(param_1 + 0x13c0);
  if (uVar14 == 0) {
    uVar13 = 1;
    uVar4 = 0;
    uVar14 = 0;
    uVar17 = 0;
    uVar33 = 0;
    uVar35 = 0;
  }
  else {
    uVar35 = uVar14 >> 1 & 1;
    uVar13 = uVar14 >> 4 & 1;
    uVar4 = uVar14 >> 3 & 1;
    uVar33 = uVar14 >> 2 & 1;
    uVar17 = uVar14 & 1;
    uVar14 = uVar14 >> 5 & 1;
  }
  local_65f = 6;
  local_668[0] = 0x45;
  local_648 = uVar17 << 8 | 0x50 | uVar35 << 9 | uVar33 << 10 | uVar4 << 0xb | uVar13 << 0xc |
              uVar14 << 0xd | local_648 & (ushort)DAT_00016d60;
  local_652 = *(undefined2 *)(param_1 + 2);
  local_688 = CONCAT22(local_652,2);
  local_684 = *(undefined4 *)(param_1 + 4);
  uVar29 = *(uint *)(param_1 + 0x1100);
  local_67c = 0;
  uVar15 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
  local_680 = 0;
  local_64c = 0;
  local_668[3] = 0;
  local_642 = 0;
  local_658 = local_684;
  lVar37 = FUN_00039170();
  lVar37 = lVar37 + (ulonglong)*(uint *)(param_1 + 0x10);
  uVar18 = (uint)lVar37;
  iVar19 = (int)((ulonglong)lVar37 >> 0x20);
  iVar20 = *(int *)(param_1 + 0x10f8);
  iVar21 = iVar20;
  if (iVar20 < 1) {
    iVar21 = 1;
  }
  uVar8 = FUN_00034820(*(undefined2 *)(param_1 + 2));
  iVar2 = DAT_00016d64;
  uVar22 = *(uint *)(param_1 + 0x10fc);
  if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
    uVar22 = uVar8;
  }
  uVar34 = uVar29 & ~((int)uVar29 >> 0x1f);
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar23 = (undefined1 *)(DAT_00016d64 + 0x164c7);
      piVar24 = (int *)(DAT_00016d68 + 0x15f04);
      do {
        uVar38 = FUN_00039170(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar12 = local_6bc;
        if ((int)local_6bc < (int)local_6ac) {
          uVar9 = FUN_00034aa8();
          FUN_000310b4(uVar9,(local_6a8 + 1) - local_6bc);
          uVar12 = extraout_r1 + local_6bc;
        }
        uVar26 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar26 < 1) {
          if ((int)DAT_00016d5c <= (int)uVar12) {
            uVar12 = DAT_00016d5c;
          }
          if (*piVar24 == 0) {
            puVar28 = (undefined1 *)(iVar2 + 0x15eeb);
            do {
              uVar3 = FUN_00034aa8();
              puVar28 = puVar28 + 1;
              *puVar28 = uVar3;
            } while (puVar28 != puVar23);
            *(undefined4 *)(DAT_00016d6c + 0x15fac) = 1;
          }
          FUN_00035fb4(auStack_640,DAT_00016d70 + 0x15fbc,uVar12);
        }
        else {
          if ((int)DAT_00016d5c <= (int)uVar26) {
            uVar26 = DAT_00016d5c;
          }
          FUN_00035fb4(auStack_640,param_1 + 0x29,uVar26);
          uVar12 = uVar26;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar25 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar26 < (int)uVar25)) {
            if ((int)DAT_00016d5c <= (int)uVar25) {
              uVar25 = DAT_00016d5c;
            }
            uVar12 = uVar25;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar26 < (int)uVar25) {
                puVar28 = (undefined1 *)((int)local_668 + uVar26 + 0x27);
                iVar10 = 0;
                do {
                  FUN_000310b4(iVar10,uVar26);
                  iVar10 = iVar10 + 1;
                  puVar28 = puVar28 + 1;
                  *puVar28 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_02);
                } while (iVar10 != uVar25 - uVar26);
              }
            }
            else if ((int)uVar26 < (int)uVar25) {
              puVar28 = (undefined1 *)((int)local_668 + uVar26 + 0x27);
              do {
                uVar3 = FUN_00034aa8();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar3;
              } while (puVar28 != auStack_640 + (uVar25 - 1));
            }
          }
        }
        local_668[1] = FUN_00034260(uVar12 + 0x28 & 0xffff);
        uVar5 = FUN_00034aa8();
        local_6d4 = 0;
        local_668[2] = FUN_00034260(uVar5);
        iVar10 = FUN_00034aa8();
        bVar16 = (byte)iVar10 & 0x3f;
        if (iVar10 < 1) {
          bVar16 = -(-(byte)iVar10 & 0x3f);
        }
        local_660 = bVar16 + 0x40;
        do {
          if (iVar20 < 2) {
            uVar9 = *(undefined4 *)(param_1 + 4);
          }
          else {
            uVar9 = *(undefined4 *)(param_1 + 0x10b8 + local_6d4 * 4);
          }
          uVar26 = uVar8;
          do {
            local_684 = uVar9;
            local_658 = uVar9;
            local_652 = FUN_00034260(uVar26 & 0xffff);
            uVar5 = FUN_00034260(uVar26 & 0xffff);
            local_688 = CONCAT22(uVar5,(undefined2)local_688);
            local_65c = FUN_00030308(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_00034aa8();
            }
            local_654 = FUN_00034260(sVar6);
            FUN_00034aa8();
            local_650 = FUN_0003423c();
            iVar10 = FUN_00034aa8();
            local_646 = FUN_00034260(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016d74 >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001af38(local_668,0x14);
            local_644 = FUN_0001afa8(&local_654,uVar12 + 0x14,local_65c,local_658,6);
            uVar11 = FUN_000348a0(iVar7,local_668,uVar12 + 0x28,0x4000,&local_688,0x10);
            if (0 < (int)uVar29) {
              uVar25 = uVar34;
              if ((int)uVar34 < (int)uVar15) {
                uVar11 = FUN_00034aa8(uVar11);
                FUN_000310b4(uVar11,(uVar15 + 1) - uVar34);
                uVar25 = extraout_r1_00 + uVar34;
              }
              FUN_000394a4(uVar25);
            }
            uVar26 = uVar26 + 1;
          } while ((int)uVar26 <= (int)uVar22);
          local_6d4 = local_6d4 + 1;
        } while (iVar21 != local_6d4);
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  else {
    uVar12 = FUN_000347fc(*(undefined4 *)(param_1 + 0x24));
    iVar2 = DAT_00016d78;
    cVar1 = *(char *)(param_1 + 0x28);
    uVar25 = extraout_r2;
    uVar26 = uVar12;
    if (cVar1 != ' ') {
      uVar26 = -1 << (uint)(byte)(0x20 - cVar1);
      uVar25 = ~uVar26 | uVar12;
      uVar12 = uVar12 & uVar26;
      uVar26 = local_6c0;
    }
    local_6c0 = uVar26;
    if (cVar1 != ' ') {
      local_6c0 = uVar25;
    }
    local_678 = local_688;
    local_674 = local_684;
    uStack_670 = local_680;
    uStack_66c = local_67c;
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar23 = (undefined1 *)(DAT_00016d78 + 0x1689f);
      piVar24 = (int *)(DAT_00016d7c + 0x162dc);
      do {
        uVar38 = FUN_00039170(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar26 = local_6bc;
        if ((int)local_6bc < (int)local_6ac) {
          uVar9 = FUN_00034aa8();
          FUN_000310b4(uVar9,(local_6a8 + 1) - local_6bc);
          uVar26 = extraout_r1_01 + local_6bc;
        }
        uVar25 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar25 < 1) {
          if ((int)DAT_00016d5c <= (int)uVar26) {
            uVar26 = DAT_00016d5c;
          }
          if (*piVar24 == 0) {
            puVar28 = (undefined1 *)(iVar2 + 0x162c3);
            do {
              uVar3 = FUN_00034aa8();
              puVar28 = puVar28 + 1;
              *puVar28 = uVar3;
            } while (puVar28 != puVar23);
            *(undefined4 *)(DAT_00016d80 + 0x16390) = 1;
          }
          FUN_00035fb4(auStack_640,DAT_00016d84 + 0x163a0,uVar26);
        }
        else {
          if ((int)DAT_00016d5c <= (int)uVar25) {
            uVar25 = DAT_00016d5c;
          }
          FUN_00035fb4(auStack_640,param_1 + 0x29,uVar25);
          uVar26 = uVar25;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar27 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar25 < (int)uVar27)) {
            if ((int)DAT_00016d88 <= (int)uVar27) {
              uVar27 = DAT_00016d88;
            }
            uVar26 = uVar27;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar25 < (int)uVar27) {
                puVar28 = (undefined1 *)((int)local_668 + uVar25 + 0x27);
                iVar10 = 0;
                do {
                  FUN_000310b4(iVar10,uVar25);
                  iVar10 = iVar10 + 1;
                  puVar28 = puVar28 + 1;
                  *puVar28 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_03);
                } while (iVar10 != uVar27 - uVar25);
              }
            }
            else if ((int)uVar25 < (int)uVar27) {
              puVar28 = (undefined1 *)((int)local_668 + uVar25 + 0x27);
              do {
                uVar3 = FUN_00034aa8();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar3;
              } while (auStack_640 + (uVar27 - 1) != puVar28);
            }
          }
        }
        uVar25 = uVar26 + 0x28;
        local_668[1] = FUN_00034260(uVar25 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_674 = FUN_0003423c(uVar12);
          local_658 = local_674;
          uVar5 = FUN_00034aa8();
          local_668[2] = FUN_00034260(uVar5);
          local_65c = FUN_00030308(param_1 + 0x1108);
          iVar10 = FUN_00034aa8();
          sVar6 = *(short *)(param_1 + 0x20);
          bVar16 = (byte)iVar10 & 0x3f;
          if (iVar10 < 1) {
            bVar16 = -(-(byte)iVar10 & 0x3f);
          }
          local_660 = bVar16 + 0x40;
          if (sVar6 == 0) {
            sVar6 = FUN_00034aa8();
          }
          local_654 = FUN_00034260(sVar6);
          FUN_00034aa8();
          local_650 = FUN_0003423c();
          iVar10 = FUN_00034aa8();
          iVar30 = uVar26 + 0x14;
          local_646 = FUN_00034260(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016d74 >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_65e = 0;
          local_644 = 0;
          local_65e = FUN_0001af38(local_668,0x14);
          local_644 = FUN_0001afa8(&local_654,iVar30,local_65c,local_658,6);
          uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
          if (1 < iVar20) {
            puVar31 = (undefined4 *)(param_1 + 0x10bc);
            local_6d0 = 1;
            do {
              uVar26 = uVar8;
              do {
                local_674 = *puVar31;
                local_658 = local_674;
                local_652 = FUN_00034260(uVar26 & 0xffff);
                local_65c = FUN_00030308(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_00034aa8();
                  local_654 = FUN_00034260(uVar5);
                  local_65e = sVar6;
                  local_644 = sVar6;
                  local_65e = FUN_0001af38(local_668,0x14);
                  local_644 = FUN_0001afa8(&local_654,iVar30,local_65c,local_658,6);
                }
                else {
                  local_654 = FUN_00034260(sVar6);
                  local_65e = 0;
                  local_644 = 0;
                  local_65e = FUN_0001af38(local_668,0x14);
                  local_644 = FUN_0001afa8(&local_654,iVar30,local_65c,local_658,6);
                }
                uVar26 = uVar26 + 1;
                uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
              } while ((int)uVar26 <= (int)uVar22);
              local_6d0 = local_6d0 + 1;
              puVar31 = puVar31 + 1;
            } while (local_6d0 < iVar21);
          }
LAB_00016a24:
          if (0 < (int)uVar29) {
            uVar26 = uVar34;
            if ((int)uVar34 < (int)uVar15) {
              uVar9 = FUN_00034aa8(uVar9);
              FUN_000310b4(uVar9,(uVar15 + 1) - uVar34);
              uVar26 = extraout_r1_04 + uVar34;
            }
            FUN_000394a4(uVar26);
          }
        }
        else {
          if (*(char *)(param_1 + 0x28) == '\x1f') {
            local_674 = FUN_0003423c(uVar12);
            local_658 = local_674;
            uVar5 = FUN_00034aa8();
            local_668[2] = FUN_00034260(uVar5);
            iVar30 = param_1 + 0x1108;
            local_65c = FUN_00030308(iVar30);
            iVar10 = FUN_00034aa8();
            sVar6 = *(short *)(param_1 + 0x20);
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_660 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_00034aa8();
            }
            local_654 = FUN_00034260(sVar6);
            FUN_00034aa8();
            local_650 = FUN_0003423c();
            iVar10 = FUN_00034aa8();
            iVar32 = uVar26 + 0x14;
            local_646 = FUN_00034260(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016d74 >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001af38(local_668,0x14);
            local_644 = FUN_0001afa8(&local_654,iVar32,local_65c,local_658,6);
            uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
            if (0 < (int)uVar29) {
              uVar26 = uVar34;
              if ((int)uVar34 < (int)uVar15) {
                uVar9 = FUN_00034aa8(uVar9);
                FUN_000310b4(uVar9,(uVar15 + 1) - uVar34);
                uVar26 = extraout_r1_05 + uVar34;
              }
              FUN_000394a4(uVar26);
            }
            local_674 = FUN_0003423c(local_6c0);
            local_658 = local_674;
            uVar5 = FUN_00034aa8();
            local_668[2] = FUN_00034260(uVar5);
            local_65c = FUN_00030308(iVar30);
            iVar10 = FUN_00034aa8();
            sVar6 = *(short *)(param_1 + 0x20);
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_660 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_00034aa8();
            }
            local_654 = FUN_00034260(sVar6);
            FUN_00034aa8();
            local_650 = FUN_0003423c();
            iVar10 = FUN_00034aa8();
            local_646 = FUN_00034260(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016d74 >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001af38(local_668,0x14);
            local_644 = FUN_0001afa8(&local_654,iVar32,local_65c,local_658,6);
            uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
            if (1 < iVar20) {
              puVar31 = (undefined4 *)(param_1 + 0x10bc);
              local_6d0 = 1;
              do {
                uVar26 = uVar8;
                do {
                  while( true ) {
                    local_674 = *puVar31;
                    local_658 = local_674;
                    local_652 = FUN_00034260(uVar26 & 0xffff);
                    local_65c = FUN_00030308(iVar30);
                    sVar6 = *(short *)(param_1 + 0x20);
                    if (sVar6 == 0) break;
                    local_654 = FUN_00034260(sVar6);
                    local_65e = 0;
                    local_644 = 0;
                    local_65e = FUN_0001af38(local_668,0x14);
                    local_644 = FUN_0001afa8(&local_654,iVar32,local_65c,local_658,6);
                    uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
                    uVar26 = uVar26 + 1;
                    if ((int)uVar22 < (int)uVar26) goto LAB_00016a08;
                  }
                  uVar5 = FUN_00034aa8();
                  local_654 = FUN_00034260(uVar5);
                  local_65e = sVar6;
                  local_644 = sVar6;
                  local_65e = FUN_0001af38(local_668,0x14);
                  local_644 = FUN_0001afa8(&local_654,iVar32,local_65c,local_658,6);
                  uVar9 = FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
                  uVar26 = uVar26 + 1;
                } while ((int)uVar26 <= (int)uVar22);
LAB_00016a08:
                local_6d0 = local_6d0 + 1;
                puVar31 = puVar31 + 1;
              } while (local_6d0 < iVar21);
            }
            goto LAB_00016a24;
          }
          if (uVar12 + 1 < local_6c0) {
            uVar27 = uVar12 + 1;
            do {
              local_674 = FUN_0003423c(uVar27);
              local_658 = local_674;
              uVar5 = FUN_00034aa8();
              local_668[2] = FUN_00034260(uVar5);
              local_65c = FUN_00030308(param_1 + 0x1108);
              iVar10 = FUN_00034aa8();
              uVar27 = uVar27 + 1;
              sVar6 = *(short *)(param_1 + 0x20);
              bVar16 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar16 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar16 + 0x40;
              if (sVar6 == 0) {
                sVar6 = FUN_00034aa8();
              }
              local_654 = FUN_00034260(sVar6);
              FUN_00034aa8();
              local_650 = FUN_0003423c();
              iVar10 = FUN_00034aa8();
              local_646 = FUN_00034260(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016d74 >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_65e = 0;
              local_644 = 0;
              local_65e = FUN_0001af38(local_668,0x14);
              local_644 = FUN_0001afa8(&local_654,uVar26 + 0x14,local_65c,local_658,6);
              FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
            } while (uVar27 < local_6c0);
          }
          if (1 < iVar20) {
            puVar31 = (undefined4 *)(param_1 + 0x10bc);
            local_6d0 = 1;
            do {
              uVar27 = uVar8;
              do {
                local_674 = *puVar31;
                local_658 = local_674;
                local_652 = FUN_00034260(uVar27 & 0xffff);
                local_65c = FUN_00030308(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_00034aa8();
                  local_654 = FUN_00034260(uVar5);
                }
                else {
                  local_654 = FUN_00034260(*(short *)(param_1 + 0x20));
                }
                local_644 = 0;
                uVar27 = uVar27 + 1;
                local_65e = local_644;
                local_65e = FUN_0001af38(local_668,0x14);
                local_644 = FUN_0001afa8(&local_654,uVar26 + 0x14,local_65c,local_658,6);
                FUN_000348a0(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
              } while ((int)uVar27 <= (int)uVar22);
              local_6d0 = local_6d0 + 1;
              puVar31 = puVar31 + 1;
            } while (local_6d0 < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  FUN_000391a4(iVar7);
  return 0;
}

// Function: FUN_00016ec4 @ 00016ec4

void FUN_00016ec4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_5 + param_2 * 2;
  if (param_4 < 1) {
    do {
      *(char *)(param_1 + 8) = (char)param_5;
      iVar5 = param_5 + 2;
      *(byte *)(param_1 + 5) = (byte)((uint)param_5 >> 0x18) & 0x7f;
      *(char *)(param_1 + 6) = (char)((uint)param_5 >> 0x10);
      *(char *)(param_1 + 7) = (char)((uint)param_5 >> 8);
      param_1 = param_1 + param_3;
      param_5 = iVar5;
    } while (iVar5 != iVar4);
    return;
  }
  param_4 = param_1 + param_4;
  do {
    iVar5 = param_5 + 2;
    bVar1 = (byte)((uint)param_5 >> 0x18) & 0x7f;
    uVar2 = (undefined1)((uint)param_5 >> 0x10);
    uVar3 = (undefined1)((uint)param_5 >> 8);
    *(byte *)(param_1 + 5) = bVar1;
    *(undefined1 *)(param_1 + 6) = uVar2;
    *(undefined1 *)(param_1 + 7) = uVar3;
    *(char *)(param_1 + 8) = (char)param_5;
    *(byte *)(param_4 + 5) = bVar1;
    *(undefined1 *)(param_4 + 6) = uVar2;
    *(undefined1 *)(param_4 + 7) = uVar3;
    *(char *)(param_4 + 8) = (char)param_5;
    param_1 = param_1 + param_3;
    param_4 = param_4 + param_3;
    param_5 = iVar5;
  } while (iVar5 != iVar4);
  return;
}

// Function: FUN_00016f64 @ 00016f64

int FUN_00016f64(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];
  
  iVar1 = FUN_000349e8(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_00031c94(iVar1,3,0);
    FUN_00031c94(iVar1,4,uVar2 | 0x800);
    if (param_2 != 0) {
      local_20[2] = 1;
      local_20[3] = 0;
      FUN_000348d8(iVar1,1,0xd,local_20 + 2,8);
    }
    iVar3 = FUN_000340f8(iVar1,param_1,0x10);
    if ((-1 < iVar3) || (piVar4 = (int *)FUN_00031c30(), *piVar4 == 0x73)) {
      local_20[3] = 4;
      local_20[2] = iVar1;
      iVar3 = FUN_00034d74(local_20 + 2,1,2000);
      if ((0 < iVar3) && ((local_20[3] & 0x40000U) != 0)) {
        local_20[1] = 4;
        local_20[0] = 0;
        FUN_00034154(iVar1,1,4,local_20,local_20 + 1);
        if (local_20[0] == 0) {
          return iVar1;
        }
      }
    }
    FUN_000391a4(iVar1);
  }
  return -1;
}

// Function: FUN_00017090 @ 00017090

void FUN_00017090(undefined4 param_1,int param_2,uint param_3)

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
  
  uVar2 = DAT_00017210;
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
    if (iVar7 < 1) goto LAB_00017178;
  }
  iVar8 = 0;
  iVar9 = 0;
  do {
    iVar3 = FUN_00034884(param_1,local_40 + iVar8,iVar7 - iVar8,0x4000);
    iVar9 = iVar9 + 1;
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_00031c30();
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
      FUN_0003914c(&local_38);
    }
    else {
      iVar8 = iVar8 + iVar3;
      iVar9 = 0;
    }
  } while (iVar8 < iVar7);
LAB_00017178:
  uVar2 = DAT_00017210;
  if (0 < (int)param_3) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar9 = FUN_00034884(param_1,param_2 + iVar7,param_3 - iVar7,0x4000);
      iVar8 = iVar8 + 1;
      if (iVar9 < 1) {
        if (iVar9 == 0) {
          return;
        }
        piVar4 = (int *)FUN_00031c30();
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
        FUN_0003914c(&local_38);
      }
      else {
        iVar7 = iVar7 + iVar9;
        iVar8 = 0;
      }
    } while (iVar7 < (int)param_3);
  }
  return;
}

// Function: FUN_00017214 @ 00017214

void FUN_00017214(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  byte bVar18;
  byte *pbVar19;
  uint uVar20;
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
  
  uVar4 = FUN_000369f0(param_2);
  local_228[0] = 0;
  uVar8 = uVar4;
  if ((uVar4 & 0xffffff80) == 0) {
    iVar12 = 2;
    pbVar19 = local_228 + 1;
  }
  else {
    pbVar19 = local_228;
    iVar12 = 0;
    do {
      iVar5 = iVar12;
      bVar7 = (byte)uVar8;
      uVar8 = uVar8 >> 7;
      pbVar19 = pbVar19 + 1;
      *pbVar19 = bVar7 | 0x80;
      iVar12 = iVar5 + 1;
    } while ((uVar8 & 0xffffff80) != 0);
    iVar12 = iVar5 + 3;
    pbVar19 = local_228 + iVar5 + 2;
  }
  *pbVar19 = (byte)uVar8;
  FUN_00035fb4(local_228 + iVar12,param_2,uVar4);
  iVar12 = uVar4 + iVar12;
  if (uVar4 == 0) {
    local_22c = 0x76;
    local_230 = 0xfe;
    local_234 = 0xdc;
    local_238 = 0x98;
    local_23c = 0x89;
    local_240 = 0x3b;
    local_244 = 0xcd;
    local_248 = 1;
    bVar15 = 0x54;
    bVar14 = 0x32;
    bVar11 = 0x10;
    bVar9 = 0xba;
    bVar7 = 0xef;
    bVar3 = 0x23;
    bVar18 = 0x45;
    local_24c = 0x67;
  }
  else {
    uVar13 = 0;
    pbVar19 = (byte *)(param_2 + -1);
    uVar8 = DAT_000175d8;
    uVar6 = DAT_000175cc;
    uVar10 = DAT_000175d0;
    uVar16 = DAT_000175d4;
    do {
      pbVar19 = pbVar19 + 1;
      uVar20 = uVar8 ^ (uint)*pbVar19 << ((uVar13 & 3) << 3);
      uVar17 = uVar16 ^ (uVar20 >> 0x1b | uVar20 << 5);
      uVar13 = uVar13 + 1;
      uVar10 = uVar10 + (uVar17 >> 0x13 | uVar17 << 0xd);
      uVar1 = uVar20 << 5;
      uVar8 = uVar20 >> 0x1b | uVar1;
      uVar6 = uVar6 ^ uVar10 + (uVar20 >> 0x1b | uVar20 << 5);
      uVar2 = uVar17 << 0xd;
      uVar16 = uVar17 >> 0x13 | uVar2;
    } while ((int)uVar13 < 0xff && (int)uVar13 < (int)uVar4);
    local_240 = (byte)(uVar16 >> 8) & 0xf | 0x30;
    uVar8 = uVar10 & 0x3fffffff;
    local_230 = (byte)uVar10;
    local_244 = (byte)(uVar2 >> 0x10);
    local_238 = (byte)(uVar8 >> 0x18) | 0x80;
    local_234 = (byte)(uVar8 >> 8);
    bVar14 = (byte)(uVar6 >> 0x10);
    bVar15 = (byte)(uVar6 >> 8);
    local_24c = (byte)(uVar1 >> 0x18);
    bVar7 = (byte)(uVar2 >> 0x18);
    local_248 = (byte)(uVar20 >> 0x1b) | (byte)uVar1;
    local_23c = (byte)(uVar17 >> 0x13);
    bVar11 = (byte)(uVar6 >> 0x18);
    local_22c = (byte)uVar6;
    bVar18 = (byte)(uVar1 >> 0x10);
    bVar3 = (byte)(uVar1 >> 8);
    bVar9 = (byte)(uVar8 >> 0x10);
  }
  if (param_3 == 0x2f8) {
    local_228[iVar12] = 0;
    local_228[iVar12 + 1] = 1;
    iVar5 = iVar12 + 0x12;
    local_228[iVar12 + 2] = local_24c;
    local_228[iVar12 + 3] = bVar18;
    local_228[iVar12 + 5] = local_248;
    local_228[iVar12 + 4] = bVar3;
    local_228[iVar12 + 7] = local_244;
    local_228[iVar12 + 6] = bVar7;
    local_228[iVar12 + 8] = local_240;
    local_228[iVar12 + 0xb] = bVar9;
    local_228[iVar12 + 9] = local_23c;
    local_228[iVar12 + 0xe] = bVar11;
    local_228[iVar12 + 10] = local_238;
    local_228[iVar12 + 0xf] = bVar14;
    local_228[iVar12 + 0xc] = local_234;
    local_228[iVar12 + 0x10] = bVar15;
    local_228[iVar12 + 0xd] = local_230;
    local_228[iVar12 + 0x11] = local_22c;
  }
  else if (param_3 - 0x2f7U < 5) {
    local_228[iVar12] = 1;
    local_228[iVar12 + 1] = local_24c;
    local_228[iVar12 + 4] = local_248;
    local_228[iVar12 + 2] = bVar18;
    local_228[iVar12 + 6] = local_244;
    local_228[iVar12 + 3] = bVar3;
    local_228[iVar12 + 7] = local_240;
    local_228[iVar12 + 5] = bVar7;
    local_228[iVar12 + 8] = local_23c;
    local_228[iVar12 + 10] = bVar9;
    local_228[iVar12 + 9] = local_238;
    local_228[iVar12 + 0xd] = bVar11;
    local_228[iVar12 + 0xb] = local_234;
    local_228[iVar12 + 0xe] = bVar14;
    local_228[iVar12 + 0xc] = local_230;
    local_228[iVar12 + 0xf] = bVar15;
    local_228[iVar12 + 0x10] = local_22c;
    iVar5 = iVar12 + 0x11;
  }
  else {
    iVar5 = iVar12;
    if (0x2fb < param_3) {
      local_228[iVar12] = local_24c;
      local_228[iVar12 + 1] = bVar18;
      local_228[iVar12 + 3] = local_248;
      local_228[iVar12 + 2] = bVar3;
      local_228[iVar12 + 5] = local_244;
      local_228[iVar12 + 4] = bVar7;
      local_228[iVar12 + 6] = local_240;
      local_228[iVar12 + 9] = bVar9;
      local_228[iVar12 + 7] = local_23c;
      local_228[iVar12 + 0xc] = bVar11;
      local_228[iVar12 + 8] = local_238;
      local_228[iVar12 + 0xd] = bVar14;
      local_228[iVar12 + 10] = local_234;
      local_228[iVar12 + 0xe] = bVar15;
      local_228[iVar12 + 0xb] = local_230;
      iVar5 = iVar12 + 0x10;
      local_228[iVar12 + 0xf] = local_22c;
    }
  }
  FUN_00017090(param_1,local_228,iVar5);
  return;
}

// Function: FUN_000175dc @ 000175dc

void FUN_000175dc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
  iVar1 = FUN_00034aa8();
  uVar8 = *(undefined4 *)
           (DAT_00017768 + 0x17618 +
           (iVar1 + ((int)((longlong)DAT_00017764 * (longlong)iVar1 >> 0x21) - (iVar1 >> 0x1f)) * -9
           ) * 4);
  uVar2 = FUN_00034aa8();
  uVar3 = uVar2 & 3;
  if ((int)uVar2 < 1) {
    uVar3 = -(-uVar2 & 3);
  }
  uVar9 = *(undefined4 *)(DAT_0001776c + 0x17634 + uVar3 * 4);
  iVar4 = FUN_00034aa8();
  iVar1 = DAT_00017770;
  iVar5 = iVar4 + ((int)((ulonglong)((longlong)DAT_00017770 * (longlong)iVar4) >> 0x20) -
                  (iVar4 >> 0x1f)) * -3;
  uVar10 = *(undefined4 *)(DAT_00017774 + 0x1765c + iVar5 * 4);
  uVar11 = FUN_00034aa8(iVar5,(int)((longlong)DAT_00017770 * (longlong)iVar4));
  iVar4 = (int)uVar11;
  iVar5 = iVar4 + ((int)((ulonglong)((longlong)iVar4 * (longlong)iVar1) >> 0x20) - (iVar4 >> 0x1f))
                  * -3;
  uVar7 = *(undefined4 *)(DAT_00017778 + 0x1767c + iVar5 * 4);
  uVar2 = FUN_00034aa8(iVar5,(int)((ulonglong)uVar11 >> 0x20),
                       (int)((longlong)iVar4 * (longlong)iVar1));
  uVar3 = uVar2 & 3;
  if ((int)uVar2 < 1) {
    uVar3 = -(-uVar2 & 3);
  }
  uVar6 = *(undefined4 *)(DAT_0001777c + 0x1769c + uVar3 * 4);
  if (param_3 != 2) {
    if (param_3 != 4) {
      FUN_00035c38(param_1,param_2,DAT_00017788 + 0x176f4,param_5,DAT_00017780 + 0x176d8,param_4,
                   DAT_00017784 + 0x176e4,uVar7,uVar6,uVar8,uVar9,uVar10);
      return;
    }
    FUN_00035c38(param_1,param_2,DAT_00017794 + 0x17728,param_5,DAT_0001778c + 0x1770c,param_4,
                 DAT_00017790 + 0x17718,uVar7,uVar6,uVar8,uVar9,uVar10);
    return;
  }
  FUN_00035c38(param_1,param_2,DAT_000177a0 + 0x1775c,param_5,DAT_00017798 + 0x17740,param_4,
               DAT_0001779c + 0x1774c,uVar7,uVar6,uVar8,uVar9,uVar10);
  return;
}

// Function: FUN_000177a4 @ 000177a4

undefined4 FUN_000177a4(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int extraout_r1;
  uint uVar6;
  undefined1 auStack_418 [1024];
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar2 = FUN_0003153c(param_2);
  uVar3 = FUN_00034aa8();
  FUN_000310b4(uVar3,uVar2);
  uVar6 = 1;
  iVar4 = extraout_r1;
  while ((uVar1 = uVar6 << 1, 0 < iVar4 || ((param_2 & uVar6) == 0))) {
    uVar6 = uVar1 & 0xff;
    if ((uVar1 & param_2) != 0) {
      iVar4 = iVar4 + -1;
    }
  }
  iVar4 = FUN_000175dc(auStack_418,0x400,uVar6,param_3,param_4);
  if ((-1 < iVar4) &&
     ((iVar4 = FUN_00034884(param_1,auStack_418,iVar4,DAT_00017874), 0 < iVar4 ||
      (piVar5 = (int *)FUN_00031c30(), *piVar5 == 0xb)))) {
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_000187c0 @ 000187c0

int FUN_000187c0(undefined1 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 auStack_38 [20];
  
  iVar5 = DAT_00018e10;
  uVar4 = param_4;
  if (param_2 == 2) {
    uVar4 = 0xffffff83;
  }
  uVar3 = (undefined1)uVar4;
  if (param_2 != 2) {
    if (param_2 == 4) {
      iVar8 = 8;
      param_1[1] = 4;
      *param_1 = 2;
      iVar7 = 7;
      iVar6 = 6;
      FUN_00035fb4(param_1 + 2,iVar5 + 0x18d00);
      goto LAB_00018808;
    }
    uVar3 = 0x82;
  }
  iVar8 = 3;
  iVar7 = 2;
  iVar6 = 1;
  *param_1 = uVar3;
LAB_00018808:
  uVar1 = FUN_000369f0(param_4);
  iVar5 = uVar1 + iVar8;
  if (0x400 < iVar5) {
    return -1;
  }
  param_1[iVar6] = 0x41;
  if (0x7e < uVar1) {
    return -1;
  }
  param_1[iVar7] = (char)uVar1;
  FUN_00035fb4(param_1 + iVar8,param_4,uVar1);
  param_1[iVar5] = 0x87;
  if ((*param_3 == '/') && (param_3[1] == '\0')) {
    iVar6 = iVar5 + 2;
    param_1[iVar5 + 1] = 0x84;
  }
  else {
    uVar1 = FUN_000369f0(param_3);
    iVar6 = uVar1 + iVar5 + 3;
    if (0x400 < iVar6) {
      return -1;
    }
    param_1[iVar5 + 1] = 0x44;
    if (0x7e < uVar1) {
      return -1;
    }
    param_1[iVar5 + 2] = (char)uVar1;
    FUN_00035fb4(param_1 + iVar5 + 3,param_3,uVar1);
  }
  iVar5 = FUN_00034aa8();
  uVar4 = *(undefined4 *)
           (DAT_00018dbc + 0x188bc +
           (iVar5 + ((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_00018db8) >> 0x20) -
                    (iVar5 >> 0x1f)) * -3) * 4);
  iVar7 = FUN_000369f0(uVar4,(int)((longlong)iVar5 * (longlong)DAT_00018db8));
  iVar5 = DAT_00018dc0;
  iVar8 = iVar7 + iVar6 + 0xc;
  if (iVar8 < 0x401) {
    puVar9 = param_1 + iVar6;
    *puVar9 = 0;
    puVar9[1] = 9;
    FUN_00035fb4(param_1 + iVar6 + 2,iVar5 + 0x188fc);
    puVar9[0xb] = (char)iVar7;
    FUN_00035fb4(param_1 + iVar6 + 0xc,uVar4,iVar7);
    iVar5 = DAT_00018dc4;
    if ((-1 < iVar8) && (iVar8 + 0x15 < 0x401)) {
      puVar9 = param_1 + iVar8;
      *puVar9 = 0;
      puVar9[1] = 0x10;
      FUN_00035fb4(param_1 + iVar8 + 2,iVar5 + 0x18944);
      iVar5 = DAT_00018dc8 + 0x18960;
      puVar9[0x12] = 2;
      FUN_00035fb4(param_1 + iVar8 + 0x13,iVar5);
      uVar2 = FUN_00034aa8();
      uVar1 = uVar2 & 3;
      if ((int)uVar2 < 1) {
        uVar1 = -(-uVar2 & 3);
      }
      uVar4 = *(undefined4 *)(DAT_00018dcc + 0x18984 + uVar1 * 4);
      iVar6 = FUN_000369f0(uVar4);
      iVar5 = DAT_00018dd0;
      iVar7 = iVar6 + iVar8 + 0x2a;
      if (iVar7 < 0x401) {
        param_1[iVar8 + 0x15] = 0;
        puVar9[0x16] = 0x12;
        FUN_00035fb4(param_1 + iVar8 + 0x17,iVar5 + 0x189c0);
        puVar9[0x29] = (char)iVar6;
        FUN_00035fb4(param_1 + iVar8 + 0x2a,uVar4,iVar6);
        iVar5 = DAT_00018dd4;
        if ((-1 < iVar7) && (iVar7 + 0x1d < 0x401)) {
          puVar9 = param_1 + iVar7;
          *puVar9 = 0;
          puVar9[1] = 0x19;
          FUN_00035fb4(param_1 + iVar7 + 2,iVar5 + 0x18a10);
          puVar9[0x1b] = 1;
          param_1[iVar7 + 0x1c] = 0x31;
          iVar5 = FUN_00034aa8();
          uVar4 = *(undefined4 *)
                   (DAT_00018ddc + 0x18a50 +
                   (iVar5 + ((int)((longlong)DAT_00018dd8 * (longlong)iVar5 >> 0x21) -
                            (iVar5 >> 0x1f)) * -9) * 4);
          iVar5 = FUN_000369f0(uVar4);
          iVar6 = iVar5 + iVar7 + 0x1f;
          if (iVar6 < 0x401) {
            param_1[iVar7 + 0x1d] = 0x7a;
            puVar9[0x1e] = (char)iVar5;
            FUN_00035fb4(param_1 + iVar7 + 0x1f,uVar4);
            if (-1 < iVar6) {
              uVar2 = FUN_00034aa8();
              uVar1 = uVar2 & 3;
              if ((int)uVar2 < 1) {
                uVar1 = -(-uVar2 & 3);
              }
              uVar4 = *(undefined4 *)(DAT_00018de0 + 0x18aac + uVar1 * 4);
              iVar7 = FUN_000369f0(uVar4);
              iVar5 = DAT_00018de4;
              iVar8 = iVar7 + iVar6 + 9;
              if (iVar8 < 0x401) {
                puVar9 = param_1 + iVar6;
                *puVar9 = 0;
                puVar9[1] = 6;
                FUN_00035fb4(param_1 + iVar6 + 2,iVar5 + 0x18ae8);
                puVar9[8] = (char)iVar7;
                FUN_00035fb4(param_1 + iVar6 + 9,uVar4,iVar7);
                iVar5 = DAT_00018de8;
                if ((-1 < iVar8) && (iVar8 + 0x15 < 0x401)) {
                  puVar9 = param_1 + iVar8;
                  *puVar9 = 0;
                  puVar9[1] = 0xe;
                  FUN_00035fb4(param_1 + iVar8 + 2,iVar5 + 0x18b3c,0xe);
                  iVar5 = DAT_00018dec + 0x18b60;
                  puVar9[0x10] = 4;
                  FUN_00035fb4(param_1 + iVar8 + 0x11,iVar5);
                  if (iVar8 + 0x2e < 0x401) {
                    param_1[iVar8 + 0x15] = 0;
                    iVar5 = DAT_00018df0 + 0x18b88;
                    puVar9[0x16] = 0xe;
                    FUN_00035fb4(param_1 + iVar8 + 0x17,iVar5,0xe);
                    iVar5 = DAT_00018df4 + 0x18ba8;
                    puVar9[0x25] = 8;
                    FUN_00035fb4(param_1 + iVar8 + 0x26,iVar5,8);
                    iVar5 = DAT_00018df8;
                    if (iVar8 + 0x41 < 0x401) {
                      param_1[iVar8 + 0x2e] = 0;
                      puVar9[0x2f] = 0xe;
                      FUN_00035fb4(param_1 + iVar8 + 0x30,iVar5 + 0x18bd0,0xe);
                      iVar5 = DAT_00018dfc + 0x18bf0;
                      puVar9[0x3e] = 2;
                      FUN_00035fb4(param_1 + iVar8 + 0x3f,iVar5);
                      iVar5 = DAT_00018e00;
                      if (iVar8 + 0x5a < 0x401) {
                        param_1[iVar8 + 0x41] = 0;
                        puVar9[0x42] = 0xe;
                        FUN_00035fb4(param_1 + iVar8 + 0x43,iVar5 + 0x18c18,0xe);
                        iVar5 = DAT_00018e04;
                        puVar9[0x51] = 8;
                        FUN_00035fb4(param_1 + iVar8 + 0x52,iVar5 + 0x18c3c,8);
                        if (iVar8 + 0x6d < 0x401) {
                          param_1[iVar8 + 0x5a] = 0x50;
                          iVar5 = DAT_00018e08;
                          puVar9[0x5b] = 0x11;
                          FUN_00035fb4(param_1 + iVar8 + 0x5c,iVar5 + 0x18c68);
                          iVar5 = FUN_00034aa8();
                          uVar4 = *(undefined4 *)
                                   (DAT_00018e0c + 0x18c90 +
                                   (iVar5 + ((int)((ulonglong)
                                                   ((longlong)iVar5 * (longlong)DAT_00018db8) >>
                                                  0x20) - (iVar5 >> 0x1f)) * -3) * 4);
                          iVar5 = FUN_000369f0(uVar4);
                          iVar6 = iVar5 + iVar8 + 0x6f;
                          if (iVar6 < 0x401) {
                            param_1[iVar8 + 0x6d] = 0x51;
                            puVar9[0x6e] = (char)iVar5;
                            FUN_00035fb4(param_1 + iVar8 + 0x6f,uVar4);
                            if (-1 < iVar6) {
                              if (param_2 != 2) {
                                return iVar6;
                              }
                              FUN_00035c38(auStack_38,0x10,DAT_00018e14 + 0x18d60,0x200);
                              iVar5 = DAT_00018e18;
                              if (iVar6 + 0x14 < 0x401) {
                                puVar9 = param_1 + iVar6;
                                *puVar9 = 0;
                                puVar9[1] = 0xe;
                                FUN_00035fb4(param_1 + iVar6 + 2,iVar5 + 0x18d94,0xe);
                                puVar9[0x10] = 3;
                                FUN_00035fb4(param_1 + iVar6 + 0x11,auStack_38);
                                return iVar6 + 0x14;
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

// Function: FUN_0001a430 @ 0001a430

undefined4 FUN_0001a430(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int extraout_r1;
  char cVar17;
  uint uVar18;
  int *piVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  uint *puVar30;
  undefined4 uVar31;
  int iVar32;
  int *piVar33;
  int *piVar34;
  int iVar35;
  int *piVar36;
  uint uVar37;
  byte *pbVar38;
  int iVar39;
  bool bVar40;
  bool bVar41;
  longlong lVar42;
  undefined8 uVar43;
  byte *local_32d8;
  uint local_32d4;
  int local_32a8;
  undefined4 *local_3298;
  undefined4 local_3294;
  int local_3280;
  undefined1 local_3254 [4];
  int local_3250 [2];
  undefined2 local_3248;
  undefined2 local_3246;
  undefined4 local_3244 [3];
  undefined1 auStack_3238 [15];
  byte bStack_3229;
  undefined4 local_3228;
  undefined1 local_3224 [3];
  undefined1 uStack_3221;
  undefined4 local_3220;
  undefined4 local_321c;
  int local_3028 [1024];
  int local_2028;
  undefined4 local_2024;
  byte abStack_1ec [17];
  byte abStack_1db [439];
  
  if (param_1 != 0) {
    uVar24 = *(uint *)(param_1 + 0x13d4);
    uVar18 = *(uint *)(param_1 + 0x13d8);
    if (3 < uVar24) {
      uVar24 = 1;
    }
    iVar35 = *(int *)(param_1 + 0x13b4);
    if ((int)uVar18 < 1) {
      uVar18 = 0x2fc;
    }
    if (iVar35 < 1) {
      iVar35 = 0x100;
    }
    else if (0x3ff < iVar35) {
      iVar35 = 0x400;
    }
    piVar3 = (int *)FUN_0003206c(iVar35,4);
    iVar4 = FUN_0003206c(iVar35,4);
    piVar5 = (int *)FUN_0003206c(iVar35,4);
    if (piVar5 == (int *)0x0 || (iVar4 == 0 || piVar3 == (int *)0x0)) {
      thunk_FUN_00032738(piVar3);
      thunk_FUN_00032738(iVar4);
      thunk_FUN_00032738(piVar5);
    }
    else {
      FUN_000366a8(piVar3,0xff,iVar35 * 4);
      if (uVar24 == 2) {
        local_3298 = (undefined4 *)thunk_FUN_00033664(0x480);
        if (local_3298 == (undefined4 *)0x0) {
          local_3294 = 0;
        }
        else {
          *(undefined1 *)(local_3298 + 1) = 8;
          *local_3298 = DAT_0001af2c;
          FUN_000366a8((int)local_3298 + 5,0x41,0x400);
          uVar31 = DAT_0001af30;
          *(undefined1 *)((int)local_3298 + 0x405) = 0x99;
          *(short *)((int)local_3298 + 0x406) = (short)uVar31;
          local_3294 = DAT_0001af34;
        }
      }
      else {
        local_3298 = (undefined4 *)0x0;
        local_3294 = 0;
      }
      uVar6 = FUN_00039170(0);
      uVar7 = FUN_00039244();
      *(uint *)(DAT_0001aef8 + 0x1a540) = uVar7 ^ uVar6;
      lVar42 = FUN_00039170(0);
      uVar6 = *(uint *)(param_1 + 0x10);
      if (uVar6 == 0) {
        uVar6 = 0x1e;
      }
      iVar25 = (int)(lVar42 + (ulonglong)uVar6 >> 0x20);
      iVar26 = *(int *)(param_1 + 0x10f8);
      iVar27 = iVar26;
      if (iVar26 < 1) {
        iVar27 = 1;
      }
      uVar8 = FUN_00034820(*(undefined2 *)(param_1 + 2));
      uVar7 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
        uVar7 = uVar8;
      }
      uVar37 = *(uint *)(param_1 + 0x1100);
      cVar17 = *(char *)(param_1 + 0x14);
      uVar14 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      uVar15 = uVar37 & ~((int)uVar37 >> 0x1f);
      if (cVar17 != '\0') {
        bVar41 = 2 < uVar24;
        bVar40 = uVar24 == 3;
        if (!bVar40) {
          bVar41 = uVar24 != 0;
        }
        if (!bVar41 || (bVar40 || uVar24 == 1)) {
          cVar17 = '\x01';
        }
        if (bVar41 && (!bVar40 && uVar24 != 1)) {
          cVar17 = '\0';
        }
        if (uVar24 == 1) {
          bVar13 = 1;
        }
        else {
          bVar13 = 2;
        }
        piVar19 = (int *)(iVar4 + -4);
        piVar36 = piVar19 + iVar35;
        do {
          uVar43 = FUN_00039170(0);
          iVar10 = (int)((ulonglong)uVar43 >> 0x20);
          uVar9 = (uint)uVar43;
          bVar41 = uVar9 < (uint)(lVar42 + (ulonglong)uVar6);
          if ((int)(iVar10 - (iVar25 + (uint)bVar41)) < 0 ==
              (SBORROW4(iVar10,iVar25) != SBORROW4(iVar10 - iVar25,(uint)bVar41))) break;
          if (0 < (int)uVar37) {
            uVar23 = uVar15;
            if ((int)uVar15 < (int)uVar14) {
              uVar31 = FUN_00034aa8(uVar9);
              FUN_000310b4(uVar31,(uVar14 + 1) - uVar15);
              uVar23 = extraout_r1 + uVar15;
            }
            FUN_000394a4(uVar23);
          }
          local_3280 = 0;
          local_32a8 = DAT_0001aefc;
          do {
            local_32d4 = uVar8;
            do {
              if (iVar26 < 2) {
                local_3244[0] = *(undefined4 *)(param_1 + 4);
              }
              else {
                local_3244[0] = *(undefined4 *)(param_1 + 0x10b8 + local_3280 * 4);
              }
              local_3248 = 2;
              local_3246 = FUN_00034260(local_32d4 & 0xffff);
              FUN_000342cc(2,local_3244,auStack_3238,0x10);
              piVar28 = piVar19;
              piVar33 = piVar3;
              piVar12 = piVar5;
LAB_0001a734:
              do {
                piVar28 = piVar28 + 1;
                if (*piVar28 == 0) {
                  iVar10 = FUN_000349e8(2,1,0);
                  if (-1 < iVar10) {
                    FUN_00031c94(iVar10,4,0x800);
                    local_2028 = 1;
                    FUN_000348d8(iVar10,1,2,&local_2028,4);
                    FUN_000348d8(iVar10,6,1,&local_2028,4);
                    FUN_000340f8(iVar10,&local_3248,0x10);
                    *piVar33 = iVar10;
                    *piVar28 = 1;
                    iVar10 = FUN_00039170(0);
                    *piVar12 = iVar10;
                    piVar33 = piVar33 + 1;
                    piVar12 = piVar12 + 1;
                    if (piVar36 == piVar28) break;
                    goto LAB_0001a734;
                  }
                }
                piVar33 = piVar33 + 1;
                piVar12 = piVar12 + 1;
              } while (piVar36 != piVar28);
              iVar10 = FUN_00039170(0);
              piVar28 = piVar19;
              piVar33 = piVar3;
              piVar12 = piVar5;
              do {
                while ((piVar28 = piVar28 + 1, *piVar28 == 1 && (2 < iVar10 - *piVar12))) {
                  FUN_000391a4(*piVar33);
                  *piVar33 = -1;
                  piVar12 = piVar12 + 1;
                  *piVar28 = 0;
                  piVar33 = piVar33 + 1;
                  if (piVar36 == piVar28) goto LAB_0001a850;
                }
                piVar12 = piVar12 + 1;
                piVar33 = piVar33 + 1;
              } while (piVar36 != piVar28);
LAB_0001a850:
              iVar10 = 0;
              iVar32 = 0;
              piVar28 = piVar19;
              do {
                piVar28 = piVar28 + 1;
                if (*piVar28 == 1) {
                  (&local_2024)[iVar32 * 2 + -1] = piVar3[iVar10];
                  local_3028[iVar32] = iVar10;
                  *(undefined2 *)(&local_2024 + iVar32 * 2) = 4;
                  iVar32 = iVar32 + 1;
                }
                iVar10 = iVar10 + 1;
              } while (piVar36 != piVar28);
              piVar28 = piVar19;
              piVar33 = piVar3;
              uVar9 = DAT_0001af00;
              if (0 < iVar32) {
                piVar34 = &local_2028;
                FUN_00034d74(piVar34,iVar32,1);
                iVar10 = 0;
                piVar12 = local_3028;
                do {
                  if ((*(ushort *)((int)piVar34 + 6) & 4) != 0) {
                    iVar39 = *piVar12;
                    local_3228 = 4;
                    FUN_00034154(piVar3[iVar39],1,4,local_3250,&local_3228);
                    if (local_3250[0] == 0) {
                      uVar31 = 2;
                    }
                    else {
                      FUN_000391a4(piVar3[iVar39]);
                      uVar31 = 0;
                      piVar3[iVar39] = -1;
                    }
                    *(undefined4 *)(iVar4 + iVar39 * 4) = uVar31;
                  }
                  iVar10 = iVar10 + 1;
                  piVar34 = piVar34 + 2;
                  piVar12 = piVar12 + 1;
                  uVar9 = DAT_0001af00;
                } while (iVar32 != iVar10);
              }
              do {
                piVar28 = piVar28 + 1;
                if (*piVar28 == 2) {
                  iVar10 = *piVar33;
                  if (cVar17 == '\0') {
LAB_0001a8cc:
                    if (local_3298 != (undefined4 *)0x0 && uVar24 == 2) {
                      FUN_00017090(iVar10,local_3298,local_3294);
                    }
                  }
                  else {
                    puVar20 = auStack_3238;
                    if (*(char *)(param_1 + local_32a8) != '\0') {
                      puVar20 = (undefined1 *)(param_1 + local_32a8);
                    }
                    uVar11 = FUN_000369f0(puVar20);
                    local_3228 = local_3228 & 0xffffff00;
                    uVar23 = uVar18;
                    if ((uVar18 & 0xffffff80) == 0) {
                      local_32d8 = (byte *)0x3;
                      puVar21 = (undefined1 *)((int)&local_3228 + 1);
                      iVar32 = 2;
                    }
                    else {
                      pbVar16 = (byte *)&local_3228;
                      iVar39 = 0;
                      do {
                        iVar32 = iVar39;
                        bVar2 = (byte)uVar23;
                        uVar23 = uVar23 >> 7;
                        pbVar16 = pbVar16 + 1;
                        *pbVar16 = bVar2 | 0x80;
                        iVar39 = iVar32 + 1;
                      } while ((uVar23 & 0xffffff80) != 0);
                      puVar21 = (undefined1 *)((int)&local_3228 + iVar32 + 2);
                      local_32d8 = (byte *)(iVar32 + 4);
                      iVar32 = iVar32 + 3;
                    }
                    *puVar21 = (char)uVar23;
                    pbVar16 = (byte *)((int)&local_3228 + iVar32);
                    uVar23 = uVar11;
                    if ((uVar11 & 0xffffff80) != 0) {
                      pbVar38 = &bStack_3229 + iVar32;
                      do {
                        bVar2 = (byte)uVar23;
                        uVar23 = uVar23 >> 7;
                        pbVar22 = pbVar38 + (2 - (int)pbVar16);
                        pbVar38 = pbVar38 + 1;
                        *pbVar38 = bVar2 | 0x80;
                      } while ((uVar23 & 0xffffff80) != 0);
                      pbVar16 = pbVar16 + (int)pbVar22;
                      local_32d8 = local_32d8 + (int)pbVar22;
                    }
                    *pbVar16 = (byte)uVar23;
                    FUN_00035fb4((byte *)((int)&local_3228 + (int)local_32d8),puVar20,uVar11);
                    local_32d8 = local_32d8 + uVar11;
                    *(byte *)((int)&local_3228 + (int)local_32d8) = (byte)(local_32d4 >> 8);
                    *(byte *)((int)&local_3228 + (int)(local_32d8 + 1)) = (byte)local_32d4;
                    *(byte *)((int)&local_3228 + (int)(local_32d8 + 2)) = bVar13;
                    FUN_00017090(iVar10,&local_3228,local_32d8 + 3);
                    if (uVar24 == 1) {
                      iVar32 = 0x32;
                      local_3254[0] = 0;
                      local_3250[0] = CONCAT31(local_3250[0]._1_3_,1);
                      while( true ) {
                        iVar39 = FUN_00034884(iVar10,local_3250,1,0x4000);
                        if (0 < iVar39) break;
                        if (((iVar39 == 0) || (piVar12 = (int *)FUN_00031c30(), *piVar12 != 0xb)) ||
                           (iVar32 = iVar32 + -1, iVar32 == 0)) goto LAB_0001ac94;
                        local_3228 = 0;
                        _local_3224 = 0;
                        local_321c = 0;
                        local_3220 = DAT_0001af28;
                        FUN_0003914c(&local_3228);
                      }
                      iVar32 = 0x32;
                      while( true ) {
                        iVar39 = FUN_00034884(iVar10,local_3254,1,0x4000);
                        if ((((0 < iVar39) || (iVar39 == 0)) ||
                            (piVar12 = (int *)FUN_00031c30(), *piVar12 != 0xb)) ||
                           (iVar32 = iVar32 + -1, iVar32 == 0)) break;
                        local_3228 = 0;
                        _local_3224 = 0;
                        local_321c = 0;
                        local_3220 = DAT_0001af28;
                        FUN_0003914c(&local_3228);
                      }
LAB_0001ac94:
                      uVar43 = FUN_00039170(0);
                      local_3220 = CONCAT31(local_3220._1_3_,(char)uVar43);
                      local_3224 = (undefined1  [3])((uint3)(byte)((ulonglong)uVar43 >> 0x18) << 8);
                      uVar1 = (undefined1)((ulonglong)uVar43 >> 8);
                      _local_3224 = CONCAT13(uVar1,local_3224);
                      _local_3224 = CONCAT31(stack0xffffcddd,(char)((ulonglong)uVar43 >> 0x20));
                      local_3224 = (undefined1  [3])
                                   CONCAT12((char)((ulonglong)uVar43 >> 0x10),local_3224._0_2_);
                      _local_3224 = CONCAT13(uVar1,local_3224);
                      local_3228 = CONCAT13((char)((ulonglong)uVar43 >> 0x28),
                                            CONCAT12((char)((ulonglong)uVar43 >> 0x30),
                                                     CONCAT11((char)((ulonglong)uVar43 >> 0x38),1)))
                      ;
                      FUN_00017090(iVar10,&local_3228,9);
                    }
                    else {
                      if (uVar24 == 0) {
                        uVar23 = *(int *)(DAT_0001af18 + 0x1abc8) * DAT_0001af0c + 0x3039;
                        iVar39 = uVar23 + (uint)((ulonglong)DAT_0001af1c * (ulonglong)uVar23 >> 0x22
                                                ) * -0xd + 3;
                        iVar32 = 0;
                        pbVar16 = (byte *)&local_3228;
                        do {
                          iVar32 = iVar32 + 1;
                          uVar23 = uVar23 * DAT_0001af0c + 0x3039;
                          iVar29 = (int)((ulonglong)uVar23 * (ulonglong)uVar9 >> 0x20);
                          *pbVar16 = *(byte *)(DAT_0001af20 + 0x1abf8 +
                                              uVar23 + (iVar29 + (uVar23 - iVar29 >> 1) >> 5) *
                                                       -0x3f);
                          pbVar16 = pbVar16 + 1;
                        } while (iVar32 < iVar39);
                        *(byte *)((int)&local_3228 + iVar39) = 0;
                        puVar30 = (uint *)(DAT_0001af24 + 0x1ac44);
                      }
                      else {
                        if (uVar24 != 3) goto LAB_0001a8cc;
                        iVar32 = 0;
                        uVar23 = *(int *)(DAT_0001af04 + 0x1aa7c) * DAT_0001af0c + 0x3039;
                        uVar11 = (uint)((ulonglong)DAT_0001af10 * (ulonglong)uVar23 >> 0x20);
                        iVar39 = (uVar23 - ((uVar11 & 0xfffffff0) + (uVar11 >> 4))) + 0x14;
                        pbVar16 = (byte *)&local_3228;
                        do {
                          iVar32 = iVar32 + 1;
                          uVar23 = uVar23 * DAT_0001af0c + 0x3039;
                          iVar29 = (int)((ulonglong)uVar23 * (ulonglong)uVar9 >> 0x20);
                          *pbVar16 = *(byte *)(DAT_0001af08 + 0x1aa84 +
                                              uVar23 + (iVar29 + (uVar23 - iVar29 >> 1) >> 5) *
                                                       -0x3f);
                          pbVar16 = pbVar16 + 1;
                        } while (iVar32 < iVar39);
                        *(byte *)((int)&local_3228 + iVar39) = 0;
                        puVar30 = (uint *)(DAT_0001af14 + 0x1aaf4);
                      }
                      *puVar30 = uVar23;
                      FUN_00017214(iVar10,&local_3228,uVar18);
                    }
                  }
                  FUN_000391a4(iVar10);
                  *piVar28 = 0;
                  *piVar33 = -1;
                }
                piVar33 = piVar33 + 1;
              } while (piVar36 != piVar28);
              local_32d4 = local_32d4 + 1;
            } while ((int)local_32d4 <= (int)uVar7);
            local_3280 = local_3280 + 1;
            local_32a8 = local_32a8 + 0x100;
          } while (iVar27 != local_3280);
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      piVar19 = piVar3 + -1;
      piVar36 = piVar19 + iVar35;
      do {
        piVar19 = piVar19 + 1;
        if (*piVar19 != -1) {
          FUN_000391a4();
        }
      } while (piVar19 != piVar36);
      thunk_FUN_00032738(piVar3);
      thunk_FUN_00032738(iVar4);
      thunk_FUN_00032738(piVar5);
      thunk_FUN_00032738(local_3298);
    }
  }
  return 0;
}

// Function: FUN_0001af38 @ 0001af38

uint FUN_0001af38(ushort *param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  uint uVar4;
  ushort *puVar3;
  
  if (param_2 < 2) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    uVar1 = param_2 - 2U >> 1;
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

// Function: FUN_0001afa8 @ 0001afa8

uint FUN_0001afa8(ushort *param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  iVar1 = FUN_00034260(param_2 & 0xffff);
  uVar2 = iVar1 + (param_4 & DAT_0001b064) + (param_4 >> 0x10) + (uint)param_5 * 0x100 +
                  (DAT_0001b064 & param_3) + (param_3 >> 0x10);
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

// Function: FUN_0001b068 @ 0001b068

void FUN_0001b068(undefined1 *param_1)

{
  param_1[1] = 0x6f;
  param_1[7] = 0xa9;
  param_1[0x10] = 0xa9;
  param_1[0x17] = 0x52;
  param_1[0x1c] = 0x52;
  param_1[10] = 0x24;
  *param_1 = 0xc9;
  param_1[0x11] = 0x2e;
  param_1[0x1d] = 0xc6;
  param_1[0xd] = 0xa8;
  param_1[0xb] = 0x16;
  param_1[0xc] = 0xfe;
  param_1[0xe] = 0xcb;
  param_1[0xf] = 0x10;
  param_1[0x12] = 0xd2;
  param_1[0x14] = 0xa1;
  param_1[0x13] = 0x7d;
  param_1[0x15] = 0x48;
  param_1[0x16] = 0xee;
  param_1[0x18] = 0xa5;
  param_1[2] = 0x23;
  param_1[3] = 0x29;
  param_1[4] = 0x28;
  param_1[5] = 0xba;
  param_1[6] = 0x85;
  param_1[8] = 0x27;
  param_1[9] = 0xac;
  param_1[0x1a] = 0xe1;
  param_1[0x19] = 0xde;
  param_1[0x1b] = 0x71;
  param_1[0x1e] = 0x96;
  param_1[0x1f] = 0xe5;
  return;
}

// Function: FUN_0001b168 @ 0001b168

void FUN_0001b168(uint *param_1,uint *param_2,int param_3,int param_4,uint param_5)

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
      uVar17 = DAT_0001b940;
      local_34 = uVar9;
      uVar19 = local_b0;
      local_2c = uVar11;
      uVar23 = DAT_0001b934;
      uVar25 = DAT_0001b938;
      uVar26 = DAT_0001b93c;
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
        uVar19 = local_44 ^ (uVar19 >> 0x14 | uVar19 << 0xc);
        uVar17 = uVar17 + (uVar29 >> 0x19 | uVar29 << 7);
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

// Function: FUN_0001b944 @ 0001b944

void FUN_0001b944(uint *param_1,uint *param_2)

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

// Function: FUN_0001bb18 @ 0001bb18

void FUN_0001bb18(uint *param_1,uint *param_2,uint param_3)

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
    if (local_30 != 0) goto LAB_0001bbc8;
LAB_0001bb48:
    local_54 = local_54 - local_30;
  }
  else {
    local_54 = 0x10 - uVar12;
    if (param_3 <= 0x10 - uVar12) {
      local_54 = param_3;
    }
    FUN_00035fb4((int)(param_1 + 0xf) + uVar12,param_2,local_54);
    uVar12 = local_54 + param_1[0xe];
    param_1[0xe] = uVar12;
    if (uVar12 < 0x10) {
      return;
    }
    local_2c = (uint *)((int)param_2 + local_54);
    local_54 = param_3 - local_54;
    FUN_0001b944(param_1,param_1 + 0xf);
    local_30 = local_54 & 0xfffffff0;
    if (local_30 == 0) goto LAB_0001bb48;
LAB_0001bbc8:
    uVar9 = param_1[1];
    uVar16 = param_1[2];
    uVar14 = param_1[3];
    uVar2 = uVar14 * 5;
    uVar3 = param_1[4] * 5;
    uVar15 = *param_1;
    uVar10 = param_1[9];
    uVar7 = param_1[5];
    uVar8 = param_1[6];
    uVar11 = param_1[7];
    uVar18 = param_1[8];
    if (local_30 < 0x10) {
      local_54 = local_54 - local_30;
      FUN_00035fb4((int)param_1 + uVar12 + 0x3c,local_2c,local_30);
      param_1[0xe] = param_1[0xe] + local_30;
      goto LAB_0001be14;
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
      puVar13 = puVar13 + 4;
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
LAB_0001be14:
  FUN_00035fb4(param_1 + 0xf,(int)local_2c + local_30,local_54);
  param_1[0xe] = local_54;
  return;
}

// Function: FUN_0001be6c @ 0001be6c

void FUN_0001be6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  byte local_a8;
  byte local_a7;
  byte local_a6;
  byte local_a5;
  byte local_a4;
  byte local_a3;
  byte local_a2;
  byte local_a1;
  byte local_a0;
  byte local_9f;
  byte local_9e;
  byte local_9d;
  uint local_9c;
  uint local_98;
  uint local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c [4];
  uint local_5c;
  int local_58;
  uint local_54;
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  FUN_0001b168(param_1,param_2,&local_8c,&local_ac,0x20);
  local_48 = 0;
  local_4c = 0;
  local_6c[0] = local_ac & 0x3ffffff;
  local_50 = 0;
  local_6c[1] = DAT_0001c1b4 &
                ((uint)local_a7 << 0x10 | (uint)local_a8 << 8 | local_ac >> 0x18 |
                (uint)local_a6 << 0x18) >> 2;
  local_54 = 0;
  local_6c[2] = DAT_0001c1b8 &
                ((uint)local_a4 << 0x10 | (uint)local_a5 << 8 | (uint)local_a6 |
                (uint)local_a3 << 0x18) >> 4;
  local_6c[3] = DAT_0001c1bc &
                ((uint)local_a1 << 0x10 | (uint)local_a2 << 8 | (uint)local_a3 |
                (uint)local_a0 << 0x18) >> 6;
  local_5c = DAT_0001c1c0 &
             ((uint)local_9e << 0x10 | (uint)local_9f << 8 | (uint)local_9d << 0x18) >> 8;
  local_58 = 0;
  local_40 = local_98;
  local_3c = local_94;
  local_38 = local_90;
  local_44 = local_9c;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  FUN_0001bb18(local_6c,param_3,param_4);
  local_bc = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_b4 = param_4;
  FUN_0001bb18(local_6c,&local_bc,0x10);
  iVar3 = local_34;
  if (local_34 != 0) {
    uVar5 = local_34 + 1;
    *(undefined1 *)((int)&local_30 + local_34) = 1;
    if (uVar5 < 0x10) {
      FUN_000366a8((int)local_6c + iVar3 + 0x3d,0,0xf - iVar3);
    }
    FUN_0001b944(local_6c,&local_30);
  }
  uVar11 = local_50 + (local_54 >> 0x1a);
  uVar9 = local_4c + (uVar11 >> 0x1a);
  uVar10 = local_48 + (uVar9 >> 0x1a);
  uVar6 = (uVar10 >> 0x1a) * 5 + local_58;
  uVar5 = (local_54 & 0x3ffffff) + (uVar6 >> 0x1a);
  uVar6 = uVar6 & 0x3ffffff;
  uVar13 = uVar6 + 5;
  uVar15 = uVar5 + (uVar13 >> 0x1a);
  uVar11 = uVar11 & 0x3ffffff;
  uVar2 = uVar11 + (uVar15 >> 0x1a);
  uVar9 = uVar9 & 0x3ffffff;
  uVar4 = uVar9 + (uVar2 >> 0x1a);
  uVar12 = (uVar10 | 0xfc000000) + (uVar4 >> 0x1a);
  uVar1 = (int)uVar12 >> 0x1f;
  uVar8 = 0xffffffff - uVar1;
  uVar5 = uVar15 & uVar8 & 0x3ffffff | uVar5 & uVar1;
  uVar13 = uVar13 & uVar8 & 0x3ffffff | uVar6 & uVar1 | uVar5 << 0x1a;
  iVar14 = uVar13 + local_44;
  uVar6 = uVar2 & uVar8 & 0x3ffffff | uVar11 & uVar1;
  uVar5 = uVar5 >> 6;
  uVar2 = uVar6 >> 0xc;
  uVar11 = uVar5 | uVar6 << 0x14;
  uVar5 = uVar5 + CARRY4(uVar13,local_44);
  uVar13 = uVar11 + local_40;
  uVar4 = uVar4 & uVar8 & 0x3ffffff | uVar9 & uVar1;
  uVar6 = uVar4 >> 0x12;
  uVar4 = uVar2 | uVar4 << 0xe;
  uVar9 = uVar4 + local_3c;
  iVar3 = uVar5 + uVar13;
  uVar5 = uVar2 + CARRY4(uVar11,local_40) + (uint)CARRY4(uVar5,uVar13);
  iVar7 = uVar5 + uVar9;
  param_5[1] = (char)((uint)iVar14 >> 8);
  iVar16 = uVar6 + CARRY4(uVar4,local_3c) +
           (uVar6 | (uVar8 & uVar12 | uVar10 & 0x3ffffff & uVar1) << 8) + local_38 +
           (uint)CARRY4(uVar5,uVar9);
  param_5[2] = (char)((uint)iVar14 >> 0x10);
  param_5[3] = (char)((uint)iVar14 >> 0x18);
  param_5[5] = (char)((uint)iVar3 >> 8);
  param_5[8] = (char)iVar7;
  param_5[6] = (char)((uint)iVar3 >> 0x10);
  param_5[7] = (char)((uint)iVar3 >> 0x18);
  param_5[9] = (char)((uint)iVar7 >> 8);
  param_5[10] = (char)((uint)iVar7 >> 0x10);
  param_5[0xb] = (char)((uint)iVar7 >> 0x18);
  *param_5 = (char)iVar14;
  param_5[4] = (char)iVar3;
  param_5[0xc] = (char)iVar16;
  param_5[0xd] = (char)((uint)iVar16 >> 8);
  param_5[0xe] = (char)((uint)iVar16 >> 0x10);
  param_5[0xf] = (char)((uint)iVar16 >> 0x18);
  return;
}

// Function: FUN_0001c1c4 @ 0001c1c4

undefined4 FUN_0001c1c4(undefined4 param_1,undefined4 param_2,uint param_3)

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
  puVar1 = (ushort *)thunk_FUN_00033664(uVar9);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  FUN_0001b068(auStack_48);
  iVar2 = FUN_00031e04(DAT_0001c43c + 0x1c210,0);
  if (-1 < iVar2) {
    iVar3 = FUN_00039328(iVar2,&local_54,0xc);
    FUN_000391a4(iVar2);
    if (iVar3 == 0xc) goto LAB_0001c358;
  }
  uVar4 = FUN_00039170(0);
  iVar2 = FUN_00039244();
  iVar2 = DAT_0001c440 * (uVar4 ^ (uint)&local_54 ^ iVar2 << 8) + 0x3039;
  uVar4 = DAT_0001c440 * iVar2 + 0x3039;
  uVar7 = DAT_0001c440 * uVar4 + 0x3039;
  uVar6 = DAT_0001c440 * uVar7 + 0x3039;
  local_54 = uVar7 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 >> 0x10) << 0x18;
  iVar2 = DAT_0001c440 * uVar6 + 0x3039;
  uVar6 = DAT_0001c440 * iVar2 + 0x3039;
  uVar7 = DAT_0001c440 * uVar6 + 0x3039;
  uVar4 = DAT_0001c440 * uVar7 + 0x3039;
  local_50 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001c440 * uVar4 + 0x3039;
  uVar4 = DAT_0001c440 * iVar2 + 0x3039;
  uVar6 = DAT_0001c440 * uVar4 + 0x3039;
  local_4c = uVar6 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 * DAT_0001c440 + 0x3039 >> 0x10) << 0x18;
LAB_0001c358:
  *puVar1 = (ushort)(byte)(param_3 >> 8) | (ushort)(param_3 << 8);
  FUN_00035fb4(puVar1 + 1,&local_54,0xc);
  FUN_0001b168(auStack_48,&local_54,param_2,puVar1 + 7,param_3);
  FUN_0001be6c(auStack_48,&local_54,puVar1 + 7,param_3,(int)puVar1 + param_3 + 0xe);
  uVar8 = DAT_0001c444;
  if (uVar9 != 0) {
    uVar4 = 0;
    do {
      while (iVar2 = FUN_00034884(param_1,(int)puVar1 + uVar4,uVar9 - uVar4,0x4000), iVar2 < 1) {
        piVar5 = (int *)FUN_00031c30();
        if (*piVar5 != 4 && *piVar5 != 0xb) {
          uVar8 = 0xffffffff;
          goto LAB_0001c418;
        }
        FUN_000394a4(uVar8);
        if (uVar9 <= uVar4) goto LAB_0001c414;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < uVar9);
  }
LAB_0001c414:
  uVar8 = 0;
LAB_0001c418:
  thunk_FUN_00032738(puVar1);
  return uVar8;
}

// Function: FUN_0001c448 @ 0001c448

undefined4 FUN_0001c448(ushort *param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  
  if (param_2 < 0x1e) {
    return 0xffffffff;
  }
  uVar1 = (uint)(*param_1 >> 8) | (*param_1 & 0xff) << 8;
  if ((uVar1 + 0x1e <= param_2) && (uVar1 <= *param_4)) {
    uVar2 = FUN_0001b068(auStack_40);
    puVar5 = param_1 + 7;
    FUN_0001be6c(uVar2,param_1 + 1,puVar5,uVar1,&local_50);
    iVar4 = uVar1 + 0xe;
    uVar3 = (int)param_1 + iVar4;
    if ((uVar3 & 3) == 0) {
      uVar3 = local_50 ^ *(uint *)((int)param_1 + iVar4) | local_4c ^ *(uint *)(uVar3 + 4) |
              *(uint *)(uVar3 + 8) ^ local_48 | *(uint *)(uVar3 + 0xc) ^ local_44;
      uVar3 = (uVar3 | uVar3 >> 8 | uVar3 >> 0x10) & 0xff | uVar3 >> 0x18;
    }
    else {
      uVar3 = (uint)(byte)(*(byte *)((int)puVar5 + uVar1 + 1) ^ local_50._1_1_ |
                           (byte)local_50 ^ *(byte *)((int)param_1 + iVar4) |
                           *(byte *)((int)puVar5 + uVar1 + 2) ^ local_50._2_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 3) ^ local_50._3_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 4) ^ (byte)local_4c |
                           *(byte *)((int)puVar5 + uVar1 + 5) ^ local_4c._1_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 6) ^ local_4c._2_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 7) ^ local_4c._3_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 8) ^ (byte)local_48 |
                           *(byte *)((int)puVar5 + uVar1 + 9) ^ local_48._1_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 10) ^ local_48._2_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 0xb) ^ local_48._3_1_ |
                           *(byte *)((int)puVar5 + uVar1 + 0xc) ^ (byte)local_44 |
                           *(byte *)((int)puVar5 + uVar1 + 0xd) ^ local_44._1_1_ |
                           *(byte *)((int)puVar5 + iVar4) ^ local_44._2_1_ |
                          local_44._3_1_ ^ *(byte *)((int)puVar5 + uVar1 + 0xf));
    }
    if (uVar3 == 0) {
      FUN_0001b168(auStack_40,param_1 + 1,puVar5,param_3,uVar1);
      *param_4 = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001c664 @ 0001c664

undefined4 FUN_0001c664(ushort *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [32];
  
  if (param_2 < 0x12) {
    return 0xffffffff;
  }
  uVar2 = (uint)(*param_1 >> 8);
  uVar1 = (uint)*param_1 << 8;
  uVar3 = uVar2 | uVar1 & 0xffff;
  if ((uVar3 + 0x12 <= param_2) && (uVar3 + 1 <= param_4)) {
    uVar4 = FUN_0001b068(auStack_40);
    local_54 = 0;
    local_5c = 0;
    local_58 = 0;
    FUN_0001be6c(uVar4,&local_5c,param_1 + 1,uVar3,&local_50);
    iVar6 = uVar3 + 2;
    uVar5 = (int)param_1 + iVar6;
    if ((uVar5 & 3) == 0) {
      uVar5 = local_50 ^ *(uint *)((int)param_1 + iVar6) | local_4c ^ *(uint *)(uVar5 + 4) |
              local_48 ^ *(uint *)(uVar5 + 8) | local_44 ^ *(uint *)(uVar5 + 0xc);
      uVar5 = (uVar5 | uVar5 >> 8 | uVar5 >> 0x10) & 0xff | uVar5 >> 0x18;
    }
    else {
      uVar5 = (uint)(byte)(*(byte *)((int)param_1 + uVar3 + 3) ^ local_50._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 4) ^ local_50._2_1_ |
                           (byte)local_50 ^ *(byte *)((int)param_1 + iVar6) |
                           *(byte *)((int)param_1 + uVar3 + 5) ^ local_50._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 6) ^ (byte)local_4c |
                           *(byte *)((int)param_1 + uVar3 + 7) ^ local_4c._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 8) ^ local_4c._2_1_ |
                           *(byte *)((int)param_1 + uVar3 + 9) ^ local_4c._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 10) ^ (byte)local_48 |
                           *(byte *)((int)param_1 + uVar3 + 0xb) ^ local_48._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xc) ^ local_48._2_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xd) ^ local_48._3_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0xe) ^ (byte)local_44 |
                           *(byte *)((int)param_1 + uVar3 + 0xf) ^ local_44._1_1_ |
                           *(byte *)((int)param_1 + uVar3 + 0x10) ^ local_44._2_1_ |
                          *(byte *)((int)param_1 + uVar3 + 0x11) ^ local_44._3_1_);
    }
    if (uVar5 == 0) {
      FUN_0001b168(auStack_40,&local_5c,param_1 + 1,param_3,uVar3);
      *(undefined1 *)(param_3 + (uVar2 | uVar1 & 0xffff)) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001c88c @ 0001c88c

void FUN_0001c88c(int param_1,int *param_2)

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
  
  FUN_000366a8(param_2,0,DAT_0001cc84);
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
    *(int *)(DAT_0001cc8c + 0x1cc60) = *(int *)(param_1 + 0x40);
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
LAB_0001ca58:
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
        uVar3 = (ulonglong)DAT_0001cc88;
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
          FUN_00035fb4(param_2 + 0x45c);
          *(undefined1 *)((int)param_2 + uVar7 + 0x1170) = 0;
          iVar10 = *(int *)(param_1 + 0x1160);
          if (iVar10 < iVar11 + 2) break;
          goto LAB_0001ca58;
        }
        if (cVar1 == '\x04') {
          if (uVar7 == 0xff) {
            uVar7 = 0xfe;
          }
          if (param_2[0x8b7] < 0x10) {
            FUN_00035fb4(param_2 + param_2[0x8b7] * 0x40 + 0x4b7,pbVar6,uVar7);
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
    FUN_00035fb4(param_2 + 9,param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x105c);
    param_2[0x42a] = 1;
    param_2[0x409] = iVar10;
    param_2[0x40a] = iVar10;
    param_2[0x42d] = 1;
  }
  return;
}

// Function: FUN_0001cc90 @ 0001cc90

undefined4 FUN_0001cc90(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_000392bc(10);
  uVar2 = FUN_00039170(0);
  iVar3 = FUN_00038bb8();
  iVar4 = FUN_00039244();
  iVar1 = DAT_0001cd00;
  FUN_00034a88(uVar2 ^ iVar4 << 8 ^ iVar3 << 0x10);
  (*(code *)param_1[1])(*param_1);
  FUN_00038120(iVar1 + 0x1ccd8);
  *(undefined4 *)(DAT_0001cd04 + 0x1ccf0 + param_1[2] * 4) = 0;
  FUN_00038740(iVar1 + 0x1ccd8);
  return 0;
}

// Function: FUN_0001cd08 @ 0001cd08

void FUN_0001cd08(undefined4 param_1,int param_2,int param_3)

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
  iVar1 = FUN_00039314(&local_4038);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_00034bb8();
  uVar7 = 0;
  if (iVar1 == 0) {
    FUN_0003938c(0,0);
    FUN_000391e0(local_4034,1);
    FUN_000391e0(local_4034,2);
    FUN_000391a4(local_4038);
    if (2 < param_2) {
      FUN_000391a4(param_2);
    }
    if (2 < local_4034) {
      FUN_000391a4();
    }
    FUN_00034af4(DAT_0001d034 + 0x1cfcc,DAT_0001d030 + 0x1cfc8,DAT_0001d02c + 0x1cfc4,param_1,0);
    FUN_00039198(0x7f);
    goto LAB_0001cfd8;
  }
  FUN_000391a4(local_4034);
  if (iVar1 < 0) {
    FUN_000391a4(local_4038);
    return;
  }
  lVar10 = FUN_00039170(0);
  local_402c = 1;
  uVar8 = (uint)(lVar10 + 8);
  iVar9 = (int)((ulonglong)(lVar10 + 8) >> 0x20);
  local_4030 = local_4038;
  do {
    while( true ) {
      uVar11 = FUN_00039170(0);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (uint)uVar11;
      if ((int)(iVar6 - (iVar9 + (uint)(uVar2 < uVar8))) < 0 ==
          (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)(uVar2 < uVar8))))
      goto LAB_0001ce04;
      iVar6 = (uVar8 - uVar2) * 1000;
      if (499 < iVar6) {
        iVar6 = 500;
      }
      iVar6 = FUN_00034d74(&local_4030,1,iVar6);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        iVar5 = FUN_00034d40(iVar1,&local_403c,1);
        iVar6 = DAT_0001d028;
        uVar2 = DAT_0001d01c;
        if (iVar5 == iVar1) goto LAB_0001cef4;
      }
      else if ((((local_402a & 0x11) == 0) ||
               (iVar6 = FUN_00039328(local_4038,local_4028 + uVar7,0x3fff - uVar7), iVar6 < 1)) ||
              (uVar7 = uVar7 + iVar6, DAT_0001d01c < uVar7)) goto LAB_0001ce04;
    }
    piVar4 = (int *)FUN_00031c30();
  } while (*piVar4 == 4);
LAB_0001ce04:
  FUN_000391a4(local_4038);
  iVar9 = FUN_00034d40(iVar1,&local_403c,1);
  if (iVar9 == 0) {
    FUN_00034f84(-iVar1,9);
    FUN_00034f84(iVar1,9);
  }
  FUN_00034d40(iVar1,&local_403c,0);
  goto LAB_0001ce34;
  while (uVar7 = uVar7 + iVar1, uVar7 <= uVar2) {
LAB_0001cef4:
    iVar1 = FUN_00039328(local_4038,local_4028 + uVar7,iVar6 - uVar7);
    if (iVar1 < 1) break;
  }
  FUN_000391a4(local_4038);
LAB_0001ce34:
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
  puVar3 = (undefined1 *)thunk_FUN_00033664(iVar1);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x1c;
    FUN_00035fb4(puVar3 + 1,local_4028,uVar7);
    FUN_00038120(DAT_0001d020 + 0x1ce88);
    iVar1 = FUN_0001c1c4(param_2,puVar3,iVar1);
    if (iVar1 != 0) {
      FUN_00034884(param_2,local_4028,uVar7,0x4000);
    }
    FUN_00038740(DAT_0001d024 + 0x1ceac);
    thunk_FUN_00032738(puVar3);
    return;
  }
LAB_0001cfd8:
  iVar1 = DAT_0001d038 + 0x1cfe4;
  FUN_00038120(iVar1);
  FUN_00034884(param_2,local_4028,uVar7,0x4000);
  FUN_00038740(iVar1);
  return;
}

// Function: FUN_0001d03c @ 0001d03c

undefined4 FUN_0001d03c(undefined4 *param_1)

{
  FUN_0001cd08(param_1[2],*param_1,param_1[1]);
  thunk_FUN_00032738(param_1[2]);
  thunk_FUN_00032738(param_1);
  return 0;
}

// Function: FUN_0001d068 @ 0001d068

void FUN_0001d068(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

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
  
  uVar4 = FUN_0003423c(*(undefined4 *)(param_1 + 4));
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined2 *)param_2 = 2;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar3 = FUN_00034260(*(undefined2 *)(param_1 + 8));
  *(undefined2 *)((int)param_2 + 2) = uVar3;
  param_2[1] = uVar4;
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
        uVar8 = 0;
        iVar7 = *param_5;
        do {
          uVar8 = uVar8 + 1;
          if (0xf < iVar7) break;
          param_4[iVar7] =
               (uint)pbVar6[1] << 0x10 | (uint)*pbVar6 << 0x18 | (uint)pbVar6[3] |
               (uint)pbVar6[2] << 8;
          iVar7 = *param_5 + 1;
          *param_5 = iVar7;
          pbVar6 = pbVar6 + 4;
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

// Function: FUN_0001d1a4 @ 0001d1a4

void FUN_0001d1a4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_4c [40];
  
  iVar7 = *(int *)(DAT_0001d334 + 0x1d1b8);
  if (iVar7 < 1) {
    iVar7 = FUN_000316a0(0x54);
    if (7 < iVar7) {
      iVar7 = 8;
    }
    if (iVar7 < 2) {
      iVar7 = 2;
    }
  }
  else if (0x1f < iVar7) {
    iVar7 = 0x20;
  }
  if (param_3 == 0) {
    if ((*(int *)(param_1 + 0x13d0) != 0) && (*(int *)(DAT_0001d338 + 0x1d1f4) < 1)) {
      iVar7 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x13b4);
    if (0 < iVar1) {
      if (iVar1 < iVar7) {
        *(undefined4 *)(param_1 + 0x13b4) = 1;
        iVar7 = iVar1;
      }
      else {
        iVar1 = FUN_00030e94(iVar1,iVar7);
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x13b4) = iVar1;
      }
    }
  }
  *(int *)(DAT_0001d33c + 0x1d230) = param_1;
  FUN_000374c0(auStack_4c);
  FUN_0003750c(auStack_4c,0x100000);
  iVar1 = 0;
  FUN_00038120(DAT_0001d340 + 0x1d254);
  iVar8 = DAT_0001d344 + 0x1d268;
  iVar6 = DAT_0001d348 + 0x1d26c;
  iVar9 = DAT_0001d34c + 0x1d270;
  do {
    iVar2 = DAT_0001d354;
    iVar5 = 0;
    piVar3 = (int *)(DAT_0001d350 + 0x1d27c);
    while (*piVar3 != 0) {
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      if (iVar5 == 0x20) goto LAB_0001d2e0;
    }
    *(int *)(iVar6 + iVar5 * 0xc) = param_1;
    iVar4 = iVar6 + iVar5 * 0xc;
    *(undefined4 *)(iVar4 + 4) = param_2;
    *(int *)(iVar4 + 8) = iVar5;
    *(undefined4 *)(iVar8 + iVar5 * 4) = 1;
    iVar2 = FUN_00037a40(iVar2 + 0x1d2b8 + iVar5 * 4,auStack_4c,iVar9);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar8 + iVar5 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != iVar7);
LAB_0001d2e0:
  FUN_00038740(DAT_0001d358 + 0x1d2ec);
  FUN_000374b8(auStack_4c);
  return;
}

// Function: FUN_0001d35c @ 0001d35c

void FUN_0001d35c(byte *param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int extraout_r1;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int local_2390;
  int local_238c;
  int local_2388;
  int local_2384;
  int local_2370;
  undefined4 local_236c;
  undefined4 local_2368;
  undefined4 local_2364;
  undefined4 uStack_2360;
  undefined4 uStack_235c;
  undefined4 local_2358;
  undefined4 uStack_2354;
  undefined4 uStack_2350;
  undefined4 uStack_234c;
  undefined1 auStack_2348 [64];
  undefined2 local_2308 [2];
  undefined2 local_2304;
  undefined2 local_2300;
  undefined2 local_22fc;
  undefined1 local_22f8;
  undefined4 local_22e8;
  undefined1 auStack_22e4 [4096];
  int local_12e4;
  undefined4 local_12e0 [32];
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
  int local_1098;
  undefined4 local_1094;
  undefined4 local_1090;
  undefined1 auStack_108c [64];
  int local_104c;
  undefined2 local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined1 auStack_102c [4104];
  
  uVar8 = 0;
  uVar11 = *param_1 - 0x10;
  local_2370 = 0;
  local_236c = 0;
  if (uVar11 < 5) {
    local_2390 = uVar11 * 8;
    local_238c = DAT_0001d7a8 + 0x1d3ac + uVar11 * 0x23dc;
    local_2388 = uVar11 * 0x23dc;
    local_2384 = local_2388 + 0x13dc;
    uVar8 = uVar11;
  }
  else {
    local_2384 = DAT_0001d7bc;
    local_2388 = 0;
    local_238c = DAT_0001d7c0 + 0x1d680;
    local_2390 = 0;
  }
  FUN_0001c88c(param_1,local_2308);
  FUN_0001d068(param_1,&local_2368,&local_236c,auStack_2348,&local_2370);
  iVar3 = local_2370;
  FUN_00035fb4(auStack_108c,auStack_2348,local_2370 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2358 = local_2368;
  uStack_2354 = local_2364;
  uStack_2350 = uStack_2360;
  uStack_234c = uStack_235c;
  uVar2 = (undefined1)local_236c;
  local_104c = iVar3;
  FUN_000366a8(local_238c,0,DAT_0001d7ac);
  iVar12 = DAT_0001d7b0 + 0x1d468;
  puVar13 = (undefined4 *)(iVar12 + (local_2390 + uVar8) * 0x3fc);
  *(undefined1 *)(puVar13 + 5) = 1;
  iVar14 = (local_2390 + uVar8) * 0x3fc + 0x1100;
  *(undefined2 *)(puVar13 + 6) = local_2304;
  puVar13[9] = local_2364;
  *(undefined2 *)((int)puVar13 + 0x1a) = local_2300;
  *(undefined1 *)(puVar13 + 10) = uVar2;
  puVar13[7] = local_1250;
  puVar13[4] = (uint)uVar1;
  *(undefined2 *)(puVar13 + 8) = local_22fc;
  *(undefined1 *)((int)puVar13 + 0x22) = local_22f8;
  *(undefined2 *)((int)puVar13 + 0x16) = local_2308[0];
  *puVar13 = local_2358;
  puVar13[1] = uStack_2354;
  puVar13[2] = uStack_2350;
  puVar13[3] = uStack_234c;
  *(undefined4 *)(iVar12 + iVar14) = local_125c;
  *(undefined4 *)(iVar14 + iVar12 + 4) = local_1258;
  puVar13[0x46a] = local_11a4;
  if (0 < local_11a4) {
    FUN_00035fb4(iVar12 + local_2388 + 0x1108,auStack_1244,local_11a4 << 2);
    FUN_00035fb4(iVar12 + local_2388 + 0x1188,auStack_11c4,local_11a4);
  }
  if (local_1254 != 0) {
    iVar6 = DAT_0001d7c4 + 0x1d69c;
    iVar9 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22e4;
    FUN_00035fb4(iVar9,puVar7,local_12e4);
    iVar12 = local_1260;
    iVar14 = iVar6 + (local_2390 + uVar8) * 0x3fc;
    *(int *)(iVar14 + 0x102c) = local_12e4;
    *(int *)(iVar14 + 0x10b0) = local_1260;
    if ((0 < local_1260) &&
       (FUN_00035fb4(iVar6 + local_2388 + 0x1030,local_12e0,local_1260 << 2), iVar12 != 1)) {
      uVar4 = FUN_00034aa8();
      FUN_000310b4(uVar4,local_1260);
      if (0 < extraout_r1) {
        iVar3 = 0;
        piVar10 = &local_12e4;
        piVar5 = piVar10 + extraout_r1;
        do {
          piVar10 = piVar10 + 1;
          iVar3 = iVar3 + *piVar10;
        } while (piVar5 != piVar10);
        puVar7 = auStack_22e4 + iVar3;
      }
      uVar4 = local_12e0[extraout_r1];
      FUN_00035fb4(iVar9,puVar7,uVar4);
      iVar3 = DAT_0001d7c8 + 0x1d784 + (local_2390 + uVar8) * 0x3fc;
      *(undefined4 *)(iVar3 + 0x10b0) = 1;
      *(undefined4 *)(iVar3 + 0x102c) = uVar4;
      *(undefined4 *)(iVar3 + 0x1030) = uVar4;
      iVar3 = local_104c;
    }
  }
  if (local_1098 < 1) {
    local_1098 = 0x100;
  }
  iVar14 = DAT_0001d7b4 + 0x1d550;
  iVar12 = (local_2390 + uVar8) * 0x3fc;
  iVar9 = iVar14 + (local_2390 + uVar8) * 0x3fc;
  *(int *)(iVar9 + 0x13b4) = local_1098;
  *(undefined4 *)(iVar9 + 0x13bc) = local_1094;
  *(undefined4 *)(iVar9 + 0x10b4) = local_1090;
  *(undefined2 *)(iVar9 + 0x13c0) = local_1048;
  iVar6 = iVar12 + 0x13c0 + iVar14;
  *(undefined4 *)(iVar6 + 4) = local_1044;
  *(undefined4 *)(iVar6 + 8) = local_1040;
  *(undefined4 *)(iVar6 + 0xc) = local_103c;
  *(undefined4 *)(iVar6 + 0x10) = local_1038;
  iVar12 = iVar12 + 0x13a8 + iVar14;
  *(undefined4 *)(iVar12 + 4) = local_11a0;
  *(undefined4 *)(iVar12 + 8) = local_119c;
  *(int *)(iVar9 + 0x10f8) = iVar3;
  *(undefined4 *)(iVar9 + 0x10fc) = local_22e8;
  if (0 < iVar3) {
    FUN_00035fb4(iVar14 + local_2388 + 0x10b8,auStack_108c,iVar3 << 2);
  }
  iVar3 = DAT_0001d7b8 + 0x1d624;
  iVar12 = (local_2390 + uVar8) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 4) = local_1034;
  *(undefined4 *)(iVar12 + 8) = local_1030;
  FUN_00035fb4(iVar3 + local_2384,auStack_102c,0x1000);
  FUN_0001d1a4(local_238c,param_2,0);
  return;
}

// Function: FUN_0001d7cc @ 0001d7cc

undefined4 FUN_0001d7cc(void)

{
  int *piVar1;
  undefined4 uVar3;
  int *piVar2;
  
  FUN_00038120(DAT_0001d818 + 0x1d7dc);
  piVar1 = (int *)(DAT_0001d81c + 0x1d7e8);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      uVar3 = 1;
      break;
    }
    uVar3 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)(DAT_0001d81c + 0x1d868));
  FUN_00038740(DAT_0001d820 + 0x1d810);
  return uVar3;
}

// Function: FUN_0001d824 @ 0001d824

void FUN_0001d824(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar10;
  int *piVar11;
  int iVar12;
  uint *puVar13;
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
  int iStack_3568;
  undefined4 uStack_3564;
  undefined4 uStack_3560;
  undefined1 local_346c [4];
  int local_3468;
  short local_3464;
  ushort local_3462;
  int local_3450;
  int local_3440;
  int local_343c;
  int local_3430;
  undefined1 auStack_3410 [4096];
  int local_2410;
  uint local_2308;
  undefined4 local_2304;
  undefined4 local_2300;
  undefined2 local_22fc;
  int local_22f8;
  undefined2 local_22f4;
  undefined2 local_22f0;
  undefined4 local_22e8;
  undefined1 auStack_22e4 [4096];
  int local_12e4;
  undefined4 local_12e0 [32];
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
  
  iVar4 = FUN_0002a3a4(param_1,param_2,local_346c);
  iVar7 = DAT_0001e534;
  iVar5 = DAT_0001e530;
  iVar12 = DAT_0001e4d4 + 0x1d858;
  if (iVar4 != 0) {
    switch(local_346c[0]) {
    case 1:
      local_2308 = CONCAT31(local_2308._1_3_,0x50);
      iVar5 = FUN_00039234();
      local_2308._0_2_ = (ushort)local_2308 & 0xff;
      local_2308 = (uint)(ushort)local_2308;
      local_2304 = CONCAT31(local_2304._1_3_,iVar5 == 0);
      iVar5 = FUN_0001c1c4(param_3,&local_2308);
      if (iVar5 != 0) {
        FUN_000349c0(param_3,2);
      }
      break;
    case 2:
      break;
    case 3:
      iVar4 = 0;
      *(undefined1 *)(DAT_0001e530 + 0x20580) = 0;
      *(undefined1 *)(iVar5 + 0x1e1a4) = 0;
      *(undefined1 *)(iVar5 + 0x2295c) = 0;
      iVar12 = DAT_0001e538;
      iVar8 = *(int *)(iVar7 + 0x1e1a4);
      *(undefined1 *)(iVar5 + 0x24d38) = 0;
      *(undefined1 *)(iVar5 + 0x27114) = 0;
      iVar1 = DAT_0001e540;
      iVar5 = DAT_0001e53c;
      *(undefined1 *)(iVar12 + 0x1e1e0) = 0;
      *(undefined1 *)(iVar5 + 0x1e1e4) = 0;
      *(undefined1 *)(iVar1 + 0x1e1e8) = 0;
      iVar5 = DAT_0001e544;
      if (iVar8 != 0) {
        *(int *)(iVar7 + 0x1e1a4) = 0;
        FUN_00038120(iVar5 + 0x1e1f4);
        piVar10 = (int *)(DAT_0001e548 + 0x1e200);
        puVar13 = (uint *)(DAT_0001e54c + 0x1e20c);
        do {
          piVar10 = piVar10 + 1;
          if (*piVar10 != 0) {
            (&local_2308)[iVar4] = *puVar13;
            iVar4 = iVar4 + 1;
          }
          puVar13 = puVar13 + 1;
        } while ((int *)(DAT_0001e548 + 0x1e280) != piVar10);
        FUN_00038740(DAT_0001e550 + 0x1e240);
        if (0 < iVar4) {
          iVar5 = 0;
          puVar13 = &local_2308;
          do {
            iVar5 = iVar5 + 1;
            FUN_00038118(*puVar13,0);
            puVar13 = puVar13 + 1;
          } while (iVar5 != iVar4);
        }
      }
      break;
    case 4:
      FUN_00030638();
      break;
    case 5:
      if (local_2410 < 0x10) {
        iVar5 = local_2410;
        if (local_2410 < 1) {
          return;
        }
      }
      else {
        iVar5 = 0xf;
      }
      uVar9 = FUN_00035fb4(&local_2308,auStack_3410,iVar5);
      *(undefined1 *)((int)&local_2308 + iVar5) = 0;
      iVar5 = FUN_00034540(2,uVar9,&local_356c);
      if ((iVar5 == 1) && (local_356c != 0)) {
        FUN_00030510();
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
      FUN_0001d35c(local_346c,*(undefined4 *)(iVar12 + DAT_0001e52c));
      break;
    case 0x11:
      FUN_0001d35c(local_346c,*(undefined4 *)(iVar12 + DAT_0001e528));
      break;
    case 0x12:
      FUN_0001d35c(local_346c,*(undefined4 *)(iVar12 + DAT_0001e524));
      break;
    case 0x13:
      FUN_0001d35c(local_346c,*(undefined4 *)(iVar12 + DAT_0001e520));
      break;
    case 0x14:
      FUN_0001d35c(local_346c,*(undefined4 *)(iVar12 + DAT_0001e51c));
      break;
    case 0x15:
      local_3594 = 0;
      local_3590 = 0;
      FUN_0001c88c(local_346c,&local_2308);
      FUN_0001d068(local_346c,&local_358c,&local_3590,&local_356c,&local_3594);
      iVar7 = local_3594;
      iVar5 = DAT_0001e4d8;
      FUN_00035fb4(local_108c,&local_356c,local_3594 << 2);
      local_104c = iVar7;
      local_357c = local_358c;
      local_3578 = local_3588;
      local_3574 = uStack_3584;
      local_3570 = uStack_3580;
      uVar2 = (undefined1)local_3590;
      FUN_000366a8((undefined4 *)(iVar5 + 0x1d95c),0,DAT_0001e4dc);
      *(undefined1 *)(iVar5 + 0x1d970) = 1;
      *(undefined4 *)(iVar5 + 0x1d978) = local_2304;
      *(undefined1 *)(iVar5 + 0x1d990) = uVar2;
      *(undefined4 *)(iVar5 + 0x1d97c) = local_2300;
      *(uint *)(iVar5 + 0x1d974) = local_2308;
      *(undefined4 *)(iVar5 + 0x1d980) = local_1250;
      *(int *)(iVar5 + 0x1d98c) = local_3588;
      *(undefined2 *)(iVar5 + 0x1d984) = local_22fc;
      *(undefined2 *)(iVar5 + 0x1d986) = local_22f0;
      *(undefined2 *)(iVar5 + 0x1d988) = local_22f4;
      *(undefined4 *)(iVar5 + 0x1ea20) = local_125c;
      *(undefined4 *)(iVar5 + 0x1ea24) = local_1258;
      *(int *)(iVar5 + 0x1eac8) = local_11a4;
      *(uint *)(iVar5 + 0x1d96c) = (uint)local_3462;
      *(undefined4 *)(iVar5 + 0x1d95c) = local_357c;
      *(int *)(iVar5 + 0x1d960) = local_3578;
      *(undefined4 *)(iVar5 + 0x1d964) = local_3574;
      *(undefined4 *)(iVar5 + 0x1d968) = local_3570;
      if (0 < local_11a4) {
        FUN_00035fb4(iVar5 + 0x1ea28,auStack_1244,local_11a4 << 2);
        FUN_00035fb4(iVar5 + 0x1eaa8,auStack_11c4,local_11a4);
      }
      iVar5 = DAT_0001e554;
      if (local_1254 != 0) {
        FUN_00035fb4(DAT_0001e554 + 0x1e31d,auStack_22e4,local_12e4);
        iVar4 = local_1260;
        *(int *)(iVar5 + 0x1f320) = local_12e4;
        *(int *)(iVar5 + 0x1f3a4) = local_1260;
        if ((0 < local_1260) &&
           (FUN_00035fb4(iVar5 + 0x1f324,local_12e0,local_1260 << 2), iVar4 != 1)) {
          uVar9 = FUN_00034aa8();
          FUN_000310b4(uVar9,local_1260);
          iVar5 = DAT_0001e558;
          if (extraout_r1 < 1) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            piVar11 = &local_12e4;
            piVar10 = piVar11 + extraout_r1;
            do {
              piVar11 = piVar11 + 1;
              iVar7 = iVar7 + *piVar11;
            } while (piVar11 != piVar10);
          }
          uVar9 = local_12e0[extraout_r1];
          FUN_00035fb4(DAT_0001e558 + 0x1e3ad,auStack_22e4 + iVar7,uVar9);
          *(undefined4 *)(iVar5 + 0x1f3b0) = uVar9;
          *(undefined4 *)(iVar5 + 0x1f3b4) = uVar9;
          *(undefined4 *)(iVar5 + 0x1f434) = 1;
          iVar7 = local_104c;
        }
      }
      iVar5 = DAT_0001e4e0;
      *(undefined4 *)(DAT_0001e4e0 + 0x1ec08) = local_22e8;
      *(int *)(iVar5 + 0x1ec04) = iVar7;
      if (0 < iVar7) {
        FUN_00035fb4(iVar5 + 0x1ebc4,local_108c,iVar7 << 2);
      }
      iVar5 = DAT_0001e4e8;
      iVar7 = DAT_0001e4e4 + 0x1da8c;
      *(undefined4 *)(DAT_0001e4e4 + 0x1eb4c) = local_1090;
      FUN_0001d1a4(iVar7,*(undefined4 *)(iVar12 + iVar5),1);
      break;
    case 0x16:
      FUN_0001c88c(local_346c,&local_2308);
      if (local_3450 == 0) {
        local_3450 = 1;
      }
      if (local_2410 - 1U < 0xff) {
        local_22f8 = local_3450;
        FUN_00035fb4(&local_356c,auStack_3410);
        *(undefined1 *)((int)&local_356c + local_2410) = 0;
        if ((local_356c & 0xff) != 0) {
          local_3578 = 0;
          local_3574 = 0;
          local_3570 = 0;
          if (local_3464 == 0) {
            local_3464 = 0x50;
          }
          local_357c = 2;
          uVar3 = FUN_00034260(local_3464);
          local_357c = CONCAT22(uVar3,(undefined2)local_357c);
          iVar5 = FUN_0001ec80(&local_356c,&local_3578);
          if (iVar5 != 0) {
            local_3578 = FUN_0003423c(local_3468);
          }
          iVar5 = DAT_0001e510;
          if (local_3578 != 0) {
            FUN_0002fdac(DAT_0001e510 + 0x1f184,&local_356c,0x100);
            if (local_1198[0] == '\0') {
              *(undefined2 *)(iVar5 + 0x1f284) = 0x2f;
            }
            else {
              FUN_0002fdac(iVar5 + 0x1f284,local_1198,0x100);
            }
            iVar5 = DAT_0001e514;
            puVar6 = (undefined4 *)(DAT_0001e514 + 0x1e00c);
            *(uint *)(DAT_0001e514 + 0x1e01c) = (uint)local_3462;
            *(char *)(iVar5 + 0x1e02e) = (char)local_22f8;
            if (local_1098 < 1) {
              local_1098 = 0x100;
            }
            *(undefined1 *)(iVar5 + 0x1e020) = 1;
            *(int *)(iVar5 + 0x1f3c0) = local_1098;
            *(undefined4 *)(iVar5 + 0x1f3d0) = local_1044;
            *(undefined4 *)(iVar5 + 0x1f3d4) = local_1040;
            *(undefined4 *)(iVar5 + 0x1f3d8) = local_103c;
            *(undefined4 *)(iVar5 + 0x1f3b8) = local_11a0;
            *(undefined4 *)(iVar5 + 0x1f3bc) = local_119c;
            *(undefined4 *)(iVar5 + 0x1f3c8) = local_1094;
            *(undefined4 *)(iVar5 + 0x1f0c0) = local_1090;
            *(undefined4 *)(iVar5 + 0x1f10c) = local_125c;
            *puVar6 = local_357c;
            *(int *)(iVar5 + 0x1e010) = local_3578;
            *(undefined4 *)(iVar5 + 0x1e014) = local_3574;
            *(undefined4 *)(iVar5 + 0x1e018) = local_3570;
            iVar7 = DAT_0001e518;
            *(undefined4 *)(iVar5 + 0x1f110) = local_1258;
            FUN_0001d1a4(puVar6,*(undefined4 *)(iVar12 + iVar7),0);
          }
        }
      }
      break;
    case 0x17:
      FUN_0001c88c(local_346c,&local_2308);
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
      local_108c[0] = FUN_0003423c(local_3468);
      local_3570 = 0;
      local_3574 = 0;
      local_357c = CONCAT22(local_357c._2_2_,2);
      uVar3 = FUN_00034260(local_3464);
      local_357c = CONCAT22(uVar3,(undefined2)local_357c);
      iVar7 = FUN_0003423c(local_3468);
      iVar5 = DAT_0001e4fc;
      puVar13 = (uint *)(DAT_0001e4fc + 0x1dd5c);
      local_356c = local_357c;
      uStack_3564 = local_3574;
      uStack_3560 = local_3570;
      local_3578 = iVar7;
      iStack_3568 = iVar7;
      FUN_000366a8(puVar13,0,DAT_0001e500);
      *(uint *)(iVar5 + 0x1dd6c) = (uint)local_3462;
      *(undefined1 *)(iVar5 + 0x1dd70) = 1;
      *(ushort *)(iVar5 + 0x1dd72) = (ushort)local_2308;
      *(undefined2 *)(iVar5 + 0x1dd74) = (undefined2)local_2304;
      *(undefined2 *)(iVar5 + 0x1dd76) = (undefined2)local_2300;
      *(int *)(iVar5 + 0x1dd80) = iVar7;
      *(undefined4 *)(iVar5 + 0x1dd78) = local_1250;
      *(undefined2 *)(iVar5 + 0x1dd7c) = local_22fc;
      *(undefined1 *)(iVar5 + 0x1dd7e) = (undefined1)local_22f8;
      *(undefined4 *)(iVar5 + 0x1ee5c) = local_125c;
      *(undefined4 *)(iVar5 + 0x1ee60) = local_1258;
      *(int *)(iVar5 + 0x1ef04) = local_11a4;
      *puVar13 = local_356c;
      *(int *)(iVar5 + 0x1dd60) = iStack_3568;
      *(undefined4 *)(iVar5 + 0x1dd64) = uStack_3564;
      *(undefined4 *)(iVar5 + 0x1dd68) = uStack_3560;
      if (0 < local_11a4) {
        FUN_00035fb4(iVar5 + 0x1ee64,auStack_1244,local_11a4 << 2);
        FUN_00035fb4(iVar5 + 0x1eee4,auStack_11c4,local_11a4);
      }
      iVar5 = DAT_0001e55c;
      if (local_1254 != 0) {
        FUN_00035fb4(DAT_0001e55c + 0x1e3dd,auStack_22e4,local_12e4);
        iVar7 = local_1260;
        *(int *)(iVar5 + 0x1f3e0) = local_12e4;
        *(int *)(iVar5 + 0x1f464) = local_1260;
        if ((0 < local_1260) &&
           (FUN_00035fb4(iVar5 + 0x1f3e4,local_12e0,local_1260 << 2), iVar7 != 1)) {
          uVar9 = FUN_00034aa8();
          FUN_000310b4(uVar9,local_1260);
          iVar5 = DAT_0001e560;
          if (extraout_r1_00 < 1) {
            iVar7 = 0;
          }
          else {
            iVar7 = 0;
            piVar11 = &local_12e4;
            piVar10 = piVar11 + extraout_r1_00;
            do {
              piVar11 = piVar11 + 1;
              iVar7 = iVar7 + *piVar11;
            } while (piVar11 != piVar10);
          }
          uVar9 = local_12e0[extraout_r1_00];
          FUN_00035fb4(DAT_0001e560 + 0x1e46d,auStack_22e4 + iVar7,uVar9);
          *(undefined4 *)(iVar5 + 0x1f470) = uVar9;
          *(undefined4 *)(iVar5 + 0x1f474) = uVar9;
          *(undefined4 *)(&UNK_0001f4f4 + iVar5) = 1;
        }
      }
      iVar5 = DAT_0001e504;
      if (local_1098 < 1) {
        local_1098 = 0x100;
      }
      *(undefined4 *)(DAT_0001e504 + 0x1f1f8) = local_11a0;
      *(undefined4 *)(iVar5 + 0x1f1fc) = local_119c;
      *(int *)(iVar5 + 0x1f200) = local_1098;
      *(undefined4 *)(iVar5 + 0x1f208) = local_1094;
      *(undefined4 *)(iVar5 + 0x1ef00) = local_1090;
      *(undefined4 *)(iVar5 + 0x1f210) = local_1044;
      *(undefined4 *)(iVar5 + 0x1f214) = local_1040;
      *(undefined4 *)(iVar5 + 0x1f218) = local_103c;
      *(undefined4 *)(iVar5 + 0x1f21c) = local_1038;
      *(undefined4 *)(iVar5 + 0x1ef48) = local_22e8;
      *(int *)(iVar5 + 0x1ef44) = local_104c;
      *(undefined2 *)(iVar5 + 0x1f20c) = local_1048;
      if (0 < local_104c) {
        FUN_00035fb4(iVar5 + 0x1ef04,local_108c,local_104c << 2);
      }
      iVar5 = DAT_0001e508;
      iVar7 = DAT_0001e508 + 0x1ded8;
      *(int *)(DAT_0001e508 + 0x1f2b0) = local_1030;
      *(int *)(iVar5 + 0x1f2ac) = local_1034;
      FUN_00035fb4(iVar5 + 0x1f2b4,local_102c,0x1000);
      FUN_0001d1a4(iVar7,*(undefined4 *)(iVar12 + DAT_0001e50c),0);
      break;
    case 0x18:
      if (local_3468 != 0) {
        local_356c = FUN_0003423c();
        iVar5 = FUN_000342cc(2,&local_356c,&local_2308,0x10);
        if (iVar5 != 0) {
          if (local_3430 == 0) {
            local_3430 = 0x1e;
          }
          FUN_0002a184(local_3464,&local_2308,local_3462,local_3430);
        }
      }
      break;
    case 0x19:
      if (0 < local_2410) {
        iVar5 = local_2410;
        if (DAT_0001e4f4 <= local_2410) {
          iVar5 = DAT_0001e4f4;
        }
        puVar6 = (undefined4 *)thunk_FUN_00033664(0xc);
        if (puVar6 != (undefined4 *)0x0) {
          iVar7 = thunk_FUN_00033664(iVar5 + 1);
          puVar6[2] = iVar7;
          if (iVar7 == 0) {
            thunk_FUN_00032738(puVar6);
            return;
          }
          FUN_00035fb4(iVar7,auStack_3410,iVar5);
          *puVar6 = param_3;
          puVar6[1] = param_4;
          *(undefined1 *)(iVar7 + iVar5) = 0;
          FUN_000374c0(&local_2308);
          FUN_0003750c(&local_2308,0x20000);
          iVar5 = FUN_00037a40(&local_356c,&local_2308,DAT_0001e4f8 + 0x1dc38,puVar6);
          if (iVar5 == 0) {
            FUN_000374b8(&local_2308);
            FUN_00037ff4(local_356c);
          }
          else {
            thunk_FUN_00032738(puVar6[2]);
            thunk_FUN_00032738(puVar6);
            FUN_000374b8(&local_2308);
          }
        }
      }
      break;
    case 0x1a:
      if (0 < local_2410) {
        iVar5 = DAT_0001e4f0;
        if (local_2410 < DAT_0001e4f0) {
          iVar5 = local_2410;
        }
        FUN_00035fb4(&local_2308,auStack_3410,iVar5);
        *(undefined1 *)((int)&local_2308 + iVar5) = 0;
        FUN_00030650();
      }
      break;
    case 0x1b:
      break;
    case 0x1c:
      break;
    case 0x1d:
      if (local_3468 != 0) {
        local_357c = FUN_0003423c();
        iVar5 = FUN_000342cc(2,&local_357c,&local_356c,0x10);
        if (iVar5 != 0) {
          if (local_2410 < 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = local_2410;
            if (DAT_0001e4ec <= local_2410) {
              iVar5 = DAT_0001e4ec;
            }
          }
          FUN_00035fb4(&local_2308,auStack_3410,iVar5);
          if (local_3430 == 0) {
            local_3430 = 600;
          }
          *(undefined1 *)((int)&local_2308 + iVar5) = 0;
          FUN_0002a258(local_3464,&local_356c,local_3462,local_3430,&local_2308);
        }
      }
      break;
    case 0x1e:
      FUN_0002a350();
    }
  }
  return;
}

// Function: FUN_0001e564 @ 0001e564

void FUN_0001e564(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [516];
  
  FUN_00035c38(auStack_250,0x40,DAT_0001e660 + 0x1e588,param_1);
  iVar1 = FUN_00035a3c(auStack_250,DAT_0001e664 + 0x1e598);
  if (iVar1 != 0) {
    iVar2 = FUN_000358d4(auStack_210,0x200,iVar1);
    if (iVar2 == 0) {
      FUN_000356a4(iVar1);
    }
    else {
      FUN_000356a4(iVar1);
      iVar1 = FUN_00036b18(auStack_210,0x29);
      if (iVar1 != 0) {
        iVar2 = 0x13;
        uVar4 = (uint)*(byte *)(iVar1 + 1);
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
          FUN_00035f98(pbVar3,0,10);
          return;
        }
      }
    }
  }
  return;
}

// Function: FUN_0001e668 @ 0001e668

void FUN_0001e668(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_160 [64];
  undefined1 auStack_120 [256];
  
  iVar1 = FUN_000318a4(DAT_0001e788 + 0x1e67c);
  if (iVar1 != 0) {
    iVar6 = DAT_0001e78c + 0x1e694;
    iVar7 = DAT_0001e790 + 0x1e698;
LAB_0001e698:
    iVar2 = FUN_000318ec(iVar1);
    if (iVar2 != 0) {
      while( true ) {
        iVar3 = FUN_0002fd40(*(undefined1 *)(iVar2 + 0x13));
        if (iVar3 == 0) break;
        FUN_00035c38(auStack_120,0x100,iVar6,iVar2 + 0x13);
        iVar2 = FUN_00031e04(auStack_120,0);
        if (iVar2 == -1) break;
        iVar3 = FUN_00039328(iVar2,auStack_160,0x3f);
        if (0 < iVar3) {
          auStack_160[iVar3] = 0;
          iVar3 = FUN_0003691c(auStack_160,iVar7);
          auStack_160[iVar3] = 0;
          if (iVar3 != 0) {
            puVar5 = auStack_160 + iVar3;
            do {
              puVar5 = puVar5 + -1;
              iVar4 = FUN_0002fd54(*puVar5);
              iVar3 = iVar3 + -1;
              if (iVar4 == 0) break;
              *puVar5 = 0;
            } while (iVar3 != 0);
          }
        }
        FUN_000391a4(iVar2);
        iVar2 = FUN_000318ec(iVar1);
        if (iVar2 == 0) goto LAB_0001e718;
      }
      goto LAB_0001e698;
    }
LAB_0001e718:
    FUN_00031880(iVar1);
  }
  return;
}

// Function: FUN_0001e794 @ 0001e794

void FUN_0001e794(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int extraout_r3;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r7;
  undefined1 *unaff_r8;
  int unaff_r9;
  undefined1 *unaff_r10;
  undefined1 *unaff_r11;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  int local_1ab0;
  int local_1aac;
  int local_1aa8;
  int local_1aa4;
  uint *local_1aa0;
  int *local_1a9c;
  undefined1 local_1a98 [64];
  undefined1 local_1a58 [152];
  undefined1 local_19c0 [152];
  undefined1 auStack_1928 [256];
  undefined1 auStack_1828 [512];
  undefined4 auStack_1628 [128];
  int aiStack_1428 [256];
  undefined1 auStack_1028 [4100];
  
  piVar8 = (int *)(DAT_0001ec44 + 0x1e7b4);
  puVar6 = (undefined4 *)(DAT_0001ec40 + 0x1e7b4);
  do {
    iVar1 = FUN_00031e04(piVar8,0x42,0x180);
    if ((-1 < iVar1) || (iVar1 = FUN_00031e04(piVar8,0), -1 < iVar1)) {
      iVar2 = FUN_00031f98(iVar1,6);
      puVar7 = puVar6;
      if (iVar2 != 0) {
        FUN_000391a4(iVar1);
        FUN_00010640(0);
        iVar2 = extraout_r3;
        goto LAB_0001e8c4;
      }
      break;
    }
    puVar7 = puVar6 + 1;
    piVar8 = (int *)*puVar6;
    puVar6 = puVar7;
  } while (piVar8 != (int *)0x0);
  FUN_0001e668();
  FUN_00039170(0);
  FUN_00034a88();
  unaff_r8 = auStack_1028;
  iVar2 = FUN_0003935c(DAT_0001ec48 + 0x1e810,unaff_r8,DAT_0001ec4c);
  if (0 < iVar2) {
LAB_0001e8c4:
    unaff_r8[iVar2] = 0;
    local_1aa4 = DAT_0001ec54 + 0x1e8d8;
    iVar2 = FUN_000318a4(local_1aa4);
    if (iVar2 != 0) {
      local_1ab0 = FUN_00039244();
      local_1aac = 5;
      local_1aa8 = DAT_0001ec58 + 0x1e904;
      local_1a9c = (int *)(DAT_0001ec5c + 0x1e910);
      goto LAB_0001e910;
    }
  }
LAB_0001e818:
  FUN_0001e668();
  iVar2 = FUN_00034bb8();
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      iVar2 = FUN_000393b4();
      if (iVar2 < 0) goto LAB_0001ec0c;
      iVar1 = FUN_00034bb8();
      if (iVar1 < 0) goto LAB_0001ec0c;
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)*param_2;
        if ((puVar7 == (undefined4 *)0x0) || (uVar3 = FUN_000369f0(puVar7), uVar3 < 0xc))
        goto LAB_0001e868;
        goto LAB_0001ec14;
      }
    }
    FUN_00010640(0);
LAB_0001eb14:
    unaff_r10 = unaff_r8 + (int)unaff_r10;
    unaff_r10[-0xa70] = (char)puVar7;
    FUN_0002fd78(unaff_r11);
    iVar2 = FUN_000368d4(unaff_r11,DAT_0001ec70 + 0x1eb34);
    if ((iVar2 != 0) && (iVar2 = FUN_00036a88(unaff_r11,DAT_0001ec74 + 0x1eb50,9), iVar2 != 0)) {
      if (unaff_r8[-0xa70] != '.') goto LAB_0001e9d4;
      if (unaff_r8[-0xa6f] == '\0') goto LAB_0001e9d4;
      uVar3 = FUN_000369f0(unaff_r11);
      if (0x1f < uVar3) goto LAB_0001e9d4;
    }
    if (unaff_r7 < 0x100) goto LAB_0001ea44;
LAB_0001e930:
    do {
      iVar1 = FUN_000318ec(piVar8);
      while (iVar1 != 0) {
        puVar7 = (undefined4 *)(*(byte *)(iVar1 + 0x12) & 0xfb);
        if (((*(byte *)(iVar1 + 0x12) & 0xfb) != 0) ||
           (iVar2 = FUN_0002fd40(*(undefined1 *)(iVar1 + 0x13)), iVar2 == 0)) goto LAB_0001e930;
        iVar1 = iVar1 + 0x13;
        unaff_r9 = FUN_00035ea8(iVar1);
        if (local_1ab0 == unaff_r9) goto LAB_0001e930;
        unaff_r8[-0xa70] = (char)puVar7;
        FUN_00035c38(auStack_1928,0x100,local_1aa8,iVar1);
        puVar4 = (undefined1 *)FUN_00031e04(auStack_1928,puVar7);
        unaff_r10 = puVar4;
        if (puVar4 != (undefined1 *)0xffffffff) {
          unaff_r11 = local_1a98;
          unaff_r10 = (undefined1 *)FUN_00039328(puVar4,unaff_r11,0x3f);
          FUN_000391a4(puVar4);
          if (0 < (int)unaff_r10) goto LAB_0001eb14;
        }
LAB_0001e9d4:
        puVar7 = auStack_1628;
        FUN_00035c38(auStack_1828,0x200,DAT_0001ec64 + 0x1e9f0,iVar1);
        iVar1 = FUN_0003935c(auStack_1828,puVar7,DAT_0001ec68);
        if (iVar1 < 1) goto LAB_0001e930;
        unaff_r8[iVar1 + -0x600] = 0;
        iVar1 = FUN_000368d4(puVar7,unaff_r8);
        puVar7 = (undefined4 *)(uint)(unaff_r7 < 0x100);
        if (iVar1 != 0) {
          iVar1 = FUN_00035584(auStack_1828,local_1a58);
          if (((iVar1 != 0) || (iVar1 = FUN_00035584(DAT_0001ec78 + 0x1ebc4,local_19c0), iVar1 != 0)
              ) || (*(int *)(unaff_r8 + -0xa2c) != *(int *)(unaff_r8 + -0x994) ||
                    *(int *)(unaff_r8 + -0xa30) != *(int *)(unaff_r8 + -0x998))) goto LAB_0001e930;
          if (*(int *)(unaff_r8 + -0x9cc) != *(int *)(unaff_r8 + -0x934) ||
              *(int *)(unaff_r8 + -0x9d0) != *(int *)(unaff_r8 + -0x938)) {
            puVar7 = (undefined4 *)0x0;
          }
        }
        if (puVar7 == (undefined4 *)0x0) goto LAB_0001e930;
LAB_0001ea44:
        if (*local_1a9c == 0 && local_1a9c[1] == 0) {
          uVar12 = FUN_0001e564(local_1ab0);
          *(undefined8 *)local_1a9c = uVar12;
        }
        lVar11 = FUN_0001e564(unaff_r9);
        uVar3 = (uint)((ulonglong)lVar11 >> 0x20);
        if (lVar11 == 0) goto LAB_0001e930;
        bVar10 = *local_1aa0 <= (uint)lVar11;
        uVar5 = local_1aa0[1];
        if (uVar3 <= uVar5 && (uint)bVar10 <= uVar3 - uVar5) {
          *(int *)(unaff_r8 + unaff_r7 * 4 + -0x400) = unaff_r9;
          unaff_r7 = unaff_r7 + 1;
        }
        iVar1 = FUN_000318ec(piVar8,uVar3 - (uVar5 + !bVar10));
      }
      FUN_00031880(piVar8);
      iVar1 = 0;
      if (unaff_r7 == 0) goto LAB_0001e818;
      iVar1 = 0;
      piVar9 = aiStack_1428;
      do {
        piVar8 = piVar9 + 1;
        puVar7 = (undefined4 *)*piVar9;
        FUN_00034f84(puVar7,0x12);
        iVar1 = iVar1 + 1;
        FUN_00034f84(puVar7,9);
        piVar9 = piVar8;
      } while (iVar1 != unaff_r7);
      *(undefined4 *)(unaff_r8 + -0x990) = DAT_0001ec6c;
      *(undefined4 *)(unaff_r8 + -0x998) = 0;
      *(undefined4 *)(unaff_r8 + -0x994) = 0;
      *(undefined4 *)(unaff_r8 + -0x98c) = 0;
      FUN_0003914c(local_19c0);
      local_1aac = local_1aac + -1;
      if (local_1aac == 0) goto LAB_0001e818;
LAB_0001e910:
      piVar8 = (int *)FUN_000318a4(local_1aa4);
      if (piVar8 == (int *)0x0) goto LAB_0001e818;
      unaff_r7 = 0;
      local_1aa0 = (uint *)(DAT_0001ec60 + 0x1e930);
    } while( true );
  }
LAB_0001ec0c:
  uVar3 = FUN_00010640(1);
LAB_0001ec14:
  FUN_000366a8(puVar7,iVar1,uVar3);
  FUN_00035fb4(*param_2,DAT_0001ec7c + 0x1ec3c,0xd);
LAB_0001e868:
  FUN_00031fc4(0xf,DAT_0001ec50 + 0x1e87c,0,0,0);
  return;
}

// Function: FUN_0001ec80 @ 0001ec80

undefined4 FUN_0001ec80(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 local_14f4;
  int local_14ec;
  undefined1 auStack_14d4 [4];
  undefined4 local_14d0;
  undefined4 local_14cc;
  undefined4 local_14c8;
  undefined4 local_14c4;
  undefined2 local_14bc;
  undefined2 uStack_14ba;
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
  
  iVar2 = FUN_00034540(2,param_1,auStack_14d4);
  if (iVar2 == 1) {
    if (param_2 == 0) {
      return 0;
    }
    FUN_00035fb4(param_2,auStack_14d4,4);
    return 0;
  }
  FUN_000366a8(&local_142c,0,0x200);
  local_142a = 1;
  local_142c = (undefined2)DAT_0001f308;
  local_1427 = 1;
  if (*param_1 == '\0') {
    iVar14 = 0xc;
    iVar10 = 0x10;
    iVar2 = 0xf;
    iVar15 = 0xe;
    iVar16 = 0xd;
    local_14ec = 0x11;
    local_14f4 = 0;
  }
  else {
    iVar14 = 0xc;
    iVar16 = 0xd;
    do {
      while( true ) {
        iVar2 = FUN_000367dc(param_1,0x2e);
        iVar10 = iVar2 - (int)param_1;
        iVar15 = (int)&local_142c + iVar16;
        puVar12 = (undefined1 *)((int)&local_142c + iVar14);
        if (iVar2 == 0) {
          iVar2 = FUN_000369f0(param_1);
          if (iVar2 - 1U < 0x3f) {
            iVar14 = iVar2 + iVar16;
            *puVar12 = (char)iVar2;
            FUN_00035fb4(iVar15,param_1,iVar2);
            local_14ec = iVar14 + 5;
            local_14f4 = (undefined1)((uint)local_14ec >> 8);
            iVar16 = iVar14 + 1;
            iVar15 = iVar14 + 2;
            iVar2 = iVar14 + 3;
            iVar10 = iVar14 + 4;
          }
          else {
            local_14ec = iVar14 + 5;
            local_14f4 = (undefined1)((uint)local_14ec >> 8);
            iVar15 = iVar14 + 2;
            iVar2 = iVar14 + 3;
            iVar10 = iVar14 + 4;
          }
          goto LAB_0001eda4;
        }
        if (iVar10 - 1U < 0x3f) break;
        param_1 = (char *)(iVar2 + 1);
        if (*(char *)(iVar2 + 1) == '\0') goto LAB_0001f1c8;
      }
      *puVar12 = (char)iVar10;
      iVar14 = iVar10 + iVar16;
      FUN_00035fb4(iVar15,param_1);
      param_1 = (char *)(iVar2 + 1);
      iVar16 = iVar14 + 1;
    } while (*(char *)(iVar2 + 1) != '\0');
LAB_0001f1c8:
    local_14ec = iVar14 + 5;
    local_14f4 = (undefined1)((uint)local_14ec >> 8);
    iVar15 = iVar14 + 2;
    iVar2 = iVar14 + 3;
    iVar10 = iVar14 + 4;
  }
LAB_0001eda4:
  puVar17 = (undefined4 *)(DAT_0001f30c + 0x1edbc);
  *(undefined1 *)((int)&local_142c + iVar14) = 0;
  *(undefined1 *)((int)&local_142c + iVar16) = 0;
  *(undefined1 *)((int)&local_142c + iVar15) = 1;
  *(undefined1 *)((int)&local_142c + iVar2) = 0;
  *(undefined1 *)((int)&local_142c + iVar10) = 1;
  puVar11 = (undefined4 *)(DAT_0001f30c + 0x1eddc);
LAB_0001edec:
  uVar3 = FUN_000349e8(2,1,0);
  if (-1 < (int)uVar3) {
    uStack_14ba = 0;
    local_14b8 = 0;
    local_14b4 = 0;
    local_14b0 = 0;
    local_14bc = 2;
    uStack_14ba = FUN_00034260(DAT_0001f310);
    local_14b8 = *puVar17;
    uVar4 = FUN_00031c94(uVar3,3,0);
    FUN_00031c94(uVar3,4,uVar4 | 0x800);
    iVar2 = FUN_000340f8(uVar3,&local_14bc,0x10);
    if (-1 < iVar2) {
LAB_0001ee80:
      FUN_00031c94(uVar3,4,uVar4);
      iVar2 = FUN_0002fc3c(uVar3,puVar17[1],0);
      if (iVar2 == 0) goto LAB_0001f0c8;
      local_122c = local_14f4;
      local_122b = (undefined1)local_14ec;
      FUN_00035fb4(auStack_122a,&local_142c,local_14ec);
      iVar10 = FUN_0002fcdc(iVar2,&local_122c,iVar14 + 7);
      if (-1 < iVar10) {
        iVar10 = 0;
        while (iVar16 = FUN_0002fcf0(iVar2,local_1028 + iVar10,0x1000 - iVar10), 0 < iVar16) {
          iVar10 = iVar10 + iVar16;
          if (0 < iVar10 + -3) {
            pbVar5 = local_1028;
            iVar16 = 0;
            do {
              iVar13 = iVar16 + 2;
              iVar15 = iVar16 + 1;
              if ((pbVar5[2] == 0x12) && (pbVar5[3] == 0x34)) {
                uVar4 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
                if ((uVar4 != 0) && ((int)(uVar4 + iVar13) <= iVar10)) {
                  if ((uVar4 < 0xc) ||
                     (uVar1 = (uint)(*(ushort *)(local_1028 + iVar16 + 8) >> 8) |
                              (*(ushort *)(local_1028 + iVar16 + 8) & 0xff) << 8, uVar1 == 0))
                  goto LAB_0001f0c0;
                  if (uVar4 != 0xc) {
                    iVar16 = 0xc;
                    goto LAB_0001efc0;
                  }
                  iVar10 = 0x10;
                  goto LAB_0001efe0;
                }
              }
              pbVar5 = pbVar5 + 1;
              iVar16 = iVar15;
            } while (iVar10 + -3 != iVar15);
          }
          if (0xfff < iVar10) break;
        }
      }
      goto LAB_0001f0c0;
    }
    piVar8 = (int *)FUN_00031c30();
    if (*piVar8 == 0x73) {
      local_14d0 = 3;
      local_14cc = 0;
      local_14c8 = 0;
      local_14c4 = 0;
      uVar9 = FUN_000366a8(auStack_14ac,0,0x80);
      auStack_14ac[uVar3 >> 5] = 1 << (uVar3 & 0x1f);
      iVar2 = FUN_00034da8(uVar3 + 1,0,uVar9,0,&local_14d0);
      if (0 < iVar2) {
        if ((auStack_14ac[uVar3 >> 5] >> (uVar3 & 0x1f) & 1) == 0) {
          FUN_000391a4(uVar3);
          goto LAB_0001f0d0;
        }
        goto LAB_0001ee80;
      }
    }
    goto LAB_0001f0c8;
  }
  goto LAB_0001f0d0;
  while( true ) {
    if ((uVar6 & 0xc0) == 0xc0) {
      iVar10 = iVar16 + 2;
      if ((iVar10 < (int)uVar4) && (local_1028[iVar10 + iVar13] == 0)) goto LAB_0001efdc;
      iVar10 = iVar16 + 6;
      goto LAB_0001efe0;
    }
    iVar16 = iVar16 + uVar6 + 1;
    if ((int)uVar4 <= iVar16) break;
LAB_0001efc0:
    uVar6 = (uint)local_1028[iVar16 + iVar13];
    if (uVar6 == 0) {
      iVar10 = iVar16;
      if (iVar16 < (int)uVar4) {
LAB_0001efdc:
        iVar10 = iVar10 + 5;
        goto LAB_0001efe0;
      }
      break;
    }
  }
  iVar10 = iVar16 + 4;
LAB_0001efe0:
  uVar6 = 0;
  do {
    iVar16 = iVar10 + 10;
    if ((int)uVar4 <= iVar16) break;
    uVar7 = (uint)local_1028[iVar10 + iVar13];
    if ((uVar7 & 0xc0) == 0xc0) {
      iVar16 = iVar10 + 0xc;
      iVar10 = iVar10 + 2;
    }
    else if (iVar10 < (int)uVar4) {
      while( true ) {
        if (uVar7 == 0) break;
        if ((uVar7 & 0xc0) == 0xc0) {
          iVar15 = iVar10 + 2;
          if ((iVar15 < (int)uVar4) && (local_1028[iVar15 + iVar13] == 0)) goto LAB_0001f0b0;
          iVar16 = iVar10 + 0xc;
          iVar10 = iVar15;
          goto joined_r0x0001f0bc;
        }
        iVar10 = iVar10 + uVar7 + 1;
        if ((int)uVar4 <= iVar10) goto LAB_0001f1f4;
        uVar7 = (uint)local_1028[iVar10 + iVar13];
      }
      iVar15 = iVar10;
      if (iVar10 < (int)uVar4) {
LAB_0001f0b0:
        iVar16 = iVar15 + 0xb;
        iVar10 = iVar15 + 1;
      }
      else {
LAB_0001f1f4:
        iVar16 = iVar10 + 10;
      }
    }
joined_r0x0001f0bc:
    if ((int)uVar4 < iVar16) break;
    iVar15 = iVar10 + iVar13;
    uVar7 = (uint)CONCAT11(local_1028[iVar15 + 8],local_1028[iVar15 + 9]);
    if (CONCAT11(local_1028[iVar10 + iVar13],local_1028[iVar15 + 1]) == 1 &&
        (CONCAT11(local_1028[iVar15 + 2],local_1028[iVar15 + 3]) == 1 && uVar7 == 4)) {
      if (iVar10 + 0xe <= (int)uVar4) {
        FUN_00035fb4(param_2,local_1028 + iVar10 + 10 + iVar13,4);
        FUN_0002fd34(iVar2);
        FUN_000391a4(uVar3);
        return 0;
      }
      break;
    }
    uVar6 = uVar6 + 1;
    iVar10 = uVar7 + iVar16;
  } while (uVar1 != uVar6);
LAB_0001f0c0:
  FUN_0002fd34(iVar2);
LAB_0001f0c8:
  FUN_000391a4(uVar3);
LAB_0001f0d0:
  puVar17 = puVar17 + 2;
  if (puVar17 == puVar11) {
    return 0xffffffff;
  }
  goto LAB_0001edec;
}

// Function: FUN_0001f314 @ 0001f314

undefined4 FUN_0001f314(undefined4 param_1,int param_2)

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
  
  iVar7 = DAT_0001f4c0 + 0x1f348;
  FUN_00035c38(auStack_258,0x40,DAT_0001f4bc + 0x1f338,param_1);
  iVar2 = FUN_00035a3c(auStack_258,iVar7);
  if (iVar2 == 0) {
    FUN_00035c38(auStack_258,0x40,DAT_0001f4c4 + 0x1f3ec,param_1);
    iVar2 = FUN_00035a3c(auStack_258,iVar7);
    if (iVar2 != 0) {
      iVar7 = FUN_00035ae8(auStack_218,1,DAT_0001f4c8,iVar2);
      FUN_000356a4(iVar2);
      if (iVar7 != 0) {
        auStack_218[iVar7] = 0;
        iVar2 = FUN_000367dc(auStack_218,0x28);
        uVar4 = FUN_00036b18(auStack_218,0x29);
        if ((uVar4 != 0 && iVar2 != 0) && (iVar2 + 1U < uVar4)) {
          uVar4 = (uVar4 - iVar2) - 1;
          if (0x3e < uVar4) {
            uVar4 = 0x3f;
          }
          FUN_00035fb4(param_2,iVar2 + 1U,uVar4);
          *(undefined1 *)(param_2 + uVar4) = 0;
          return 0;
        }
      }
    }
    return 0xffffffff;
  }
  iVar7 = FUN_000358d4(param_2,0x40,iVar2);
  if (iVar7 == 0) {
    FUN_000356a4(iVar2);
    uVar3 = 0xffffffff;
  }
  else {
    FUN_000356a4(iVar2);
    iVar2 = FUN_000369f0(param_2);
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

// Function: FUN_0001f6e8 @ 0001f6e8

void FUN_0001f6e8(void)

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
  
  iVar2 = FUN_00039244();
  iVar3 = FUN_00039254();
  iVar8 = *(int *)(DAT_0001fb6c + 0x1f708);
  do {
    if (iVar8 == 0) {
      return;
    }
    iVar8 = FUN_000318a4(DAT_0001fb78 + 0x1f754);
    uVar1 = DAT_0001fb7c;
    if (iVar8 != 0) {
LAB_0001f760:
      iVar4 = FUN_000318ec(iVar8);
      if (iVar4 != 0) {
        while (uVar9 = (uint)*(byte *)(iVar4 + 0x13), uVar9 != 0) {
          pbVar5 = (byte *)(iVar4 + 0x13);
          do {
            if (9 < uVar9 - 0x30) goto LAB_0001f760;
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
          } while (uVar9 != 0);
          iVar6 = FUN_00035ea8();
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
             (((iVar4 = *(int *)(DAT_0001fb80 + 0x1f7d0), 0 < iVar4 ||
               (iVar4 = FUN_00039264(0), 0 < iVar4)) &&
              (iVar7 = FUN_00039264(iVar6), iVar7 == iVar4)))) break;
          FUN_00035c38(auStack_268,0x40,DAT_0001fb84 + 0x1f7fc,iVar6);
          iVar4 = FUN_00035a3c(auStack_268,DAT_0001fb88 + 0x1f810);
          if (iVar4 == 0) {
LAB_0001fb64:
            iVar4 = -1;
          }
          else {
            iVar7 = FUN_00035ae8(auStack_228,1,DAT_0001fb8c);
            FUN_000356a4(iVar4);
            if (iVar7 == 0) goto LAB_0001fb64;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_00036b18(auStack_228,0x29);
            if (iVar4 == 0) goto LAB_0001fb64;
            iVar4 = FUN_00035ea8(iVar4 + 2);
          }
          if (iVar2 == iVar4) break;
          iVar4 = FUN_0001f314(iVar6,&local_2a8);
          if ((iVar4 != 0) ||
             (((((local_2a8 != DAT_0001fb90 || ((char)local_2a4 != '\0')) &&
                ((local_2a8 != DAT_0001fb94 || ((char)local_2a4 != '\0')))) &&
               ((local_2a8 != DAT_0001fb98 || ((char)local_2a4 != '\0')))) &&
              ((local_2a8 != DAT_0001fb9c || ((local_2a4 != uVar1 || (local_2a2 != '\0')))))))) {
            FUN_00035c38(auStack_268,0x40,DAT_0001fba0 + 0x1f8e8,iVar6);
            iVar4 = FUN_00031e04(auStack_268,0);
            if (iVar4 < 0) break;
            iVar7 = FUN_00039328(iVar4,auStack_228,DAT_0001fb8c);
            FUN_000391a4(iVar4);
            if (iVar7 < 1) break;
            auStack_228[iVar7] = 0;
            iVar4 = FUN_00036b18(auStack_228,0x2f);
            puVar10 = auStack_228;
            if (iVar4 != 0) {
              puVar10 = (undefined1 *)(iVar4 + 1);
            }
            iVar4 = FUN_000368d4(puVar10,DAT_0001fba4 + 0x1f95c);
            if ((((iVar4 != 0) && (iVar4 = FUN_000368d4(puVar10,DAT_0001fba8 + 0x1f974), iVar4 != 0)
                 ) && (iVar4 = FUN_000368d4(puVar10,DAT_0001fbac + 0x1f98c), iVar4 != 0)) &&
               (iVar4 = FUN_000368d4(puVar10,DAT_0001fbb0 + 0x1f9a4), iVar4 != 0)) {
              iVar4 = FUN_000369f0(puVar10);
              if (((DAT_0001fbb4 < puVar10 + (iVar4 - (int)auStack_228)) ||
                  (iVar7 = FUN_000368d4(puVar10,DAT_0001fbb8 + 0x1f9dc), iVar7 != 0)) ||
                 (puVar11 = puVar10 + iVar4 + 1, puVar10[iVar4 + 1] == '\0')) break;
              iVar4 = FUN_00036b18(puVar11,0x2f);
              if (iVar4 != 0) {
                puVar11 = (undefined1 *)(iVar4 + 1);
              }
              iVar4 = FUN_000368d4(puVar11,DAT_0001fbbc + 0x1fa1c);
              if (((iVar4 != 0) &&
                  (iVar4 = FUN_000368d4(puVar11,DAT_0001fbc0 + 0x1fa34), iVar4 != 0)) &&
                 ((iVar4 = FUN_000368d4(puVar11,DAT_0001fbc4 + 0x1fa4c), iVar4 != 0 &&
                  (iVar4 = FUN_000368d4(puVar11,DAT_0001fbc8 + 0x1fa64), iVar4 != 0)))) break;
            }
          }
          FUN_00034f84(iVar6,9);
          iVar4 = FUN_000318ec(iVar8);
          if (iVar4 == 0) goto LAB_0001fa88;
        }
        goto LAB_0001f760;
      }
LAB_0001fa88:
      FUN_00031880(iVar8);
    }
    if (-1 < *(int *)(DAT_0001fb70 + 0x1f724)) {
      iVar4 = *(int *)(DAT_0001fb70 + 0x1f724);
      iVar8 = FUN_00033cf4(iVar4,DAT_0001fbcc,0);
      if ((iVar8 != 0) && (iVar8 = FUN_000394f8(iVar4,DAT_0001fbd0 + 0x1fac4,1), iVar8 < 1)) {
        FUN_000394f8(iVar4,DAT_0001fbd4 + 0x1fae0,1);
      }
    }
    FUN_00039450(1);
    iVar8 = *(int *)(DAT_0001fb74 + 0x1f740);
  } while( true );
}

// Function: FUN_0001fc00 @ 0001fc00

void FUN_0001fc00(void)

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
  
  piVar10 = (int *)(DAT_0001fe04 + 0x1fc1c);
  *(undefined4 *)(DAT_0001fe00 + 0x1fc18) = 1;
  if (*piVar10 == 0) {
    iVar6 = FUN_000318a4(DAT_0001fe0c + 0x1fc64);
    uVar4 = DAT_0001fe20;
    iVar3 = DAT_0001fe1c;
    iVar2 = DAT_0001fe18;
    iVar1 = DAT_0001fe14;
    iVar5 = DAT_0001fe10;
    if (iVar6 == 0) {
LAB_0001fdc4:
      iVar5 = DAT_0001fe2c;
      *(undefined4 *)(DAT_0001fe28 + 0x1fddc) = 1;
      iVar5 = FUN_00037a40(&local_68,0,iVar5 + 0x1fdec);
      if (iVar5 == 0) {
        FUN_00037ff4(local_68);
      }
    }
    else {
LAB_0001fc88:
      do {
        do {
          iVar7 = FUN_000318ec(iVar6);
          if (iVar7 == 0) {
            FUN_00031880(iVar6);
            goto LAB_0001fdc4;
          }
          uVar11 = (uint)*(byte *)(iVar7 + 0x13);
        } while (uVar11 == 0);
        pbVar8 = (byte *)(iVar7 + 0x13);
        do {
          if (9 < uVar11 - 0x30) goto LAB_0001fc88;
          pbVar8 = pbVar8 + 1;
          uVar11 = (uint)*pbVar8;
        } while (uVar11 != 0);
        iVar7 = FUN_00035ea8();
        iVar9 = FUN_00039244();
      } while (((iVar7 == iVar9) || (iVar7 = FUN_0001f314(iVar7,&local_68), iVar7 != 0)) ||
              (((local_68 != iVar5 || ((local_64 != uVar4 || (local_60 != 100)))) &&
               (((local_68 != iVar1 || ((local_64 & 0xff) != 0)) &&
                ((((local_68 != iVar2 || ((local_64 & 0xffff) != DAT_0001fe24)) ||
                  (local_64._2_1_ != '\0')) &&
                 ((((local_68 != iVar5 || (local_64 != uVar4)) || ((char)local_60 != '\0')) &&
                  (local_68 != iVar3))))))))));
      FUN_00031880(iVar6);
    }
  }
  iVar5 = FUN_00037a40(&local_68,0,DAT_0001fe08 + 0x1fc48);
  if (iVar5 == 0) {
    FUN_00037ff4(local_68);
    return;
  }
  return;
}

// Function: FUN_0001fe30 @ 0001fe30

void FUN_0001fe30(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_0001fe54 + 0x1fe48);
  *(undefined4 *)(DAT_0001fe50 + 0x1fe44) = 0;
  *puVar1 = 0;
  return;
}

// Function: FUN_0001fe78 @ 0001fe78

void FUN_0001fe78(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  iVar2 = FUN_00033a90(param_1,&local_28);
  if ((iVar2 == 0) &&
     ((uVar4 = 0, local_24 <= param_4 && (uint)(param_3 <= local_28) <= local_24 - param_4 ||
      (local_1c <= param_4 && (uint)(param_3 <= local_20) <= local_1c - param_4)))) {
    do {
      uVar3 = 0x20 - uVar4;
      uVar5 = param_3 >> (uVar4 & 0xff) | param_4 << (uVar3 & 0xff) |
              param_4 >> (uVar4 - 0x20 & 0xff);
      uVar1 = param_4 >> (uVar4 & 0xff);
      uVar4 = uVar4 + 1;
      if (uVar1 == 0 && (0xfff < uVar5) <= uVar1) break;
      local_28 = uVar5;
      local_24 = uVar1;
      local_20 = uVar5;
      local_1c = uVar1;
      iVar2 = FUN_00033ee0(param_1,&local_28,uVar3,uVar1 - (0xfff >= uVar5));
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_00033a90(param_1,&local_28);
      if (iVar2 != 0) {
        return;
      }
    } while (uVar4 != 0x20);
    if ((local_1c != 0xffffffff || local_20 != 0xffffffff) &&
       (local_24 <= local_1c && (uint)(local_20 <= local_28) <= local_24 - local_1c)) {
      local_28 = local_20;
      local_24 = local_1c;
      FUN_00033ee0(param_1,&local_28);
    }
  }
  return;
}

// Function: FUN_0001ff70 @ 0001ff70

void FUN_0001ff70(undefined4 param_1)

{
  int iVar1;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_00033a90(param_1,&local_20);
  if ((iVar1 == 0) && ((uStack_1c & local_14) != 0xffffffff || (local_20 & local_18) != 0xffffffff))
  {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_14 = -1;
    iVar1 = FUN_00033ee0(param_1,&local_20);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_00033a90(param_1,&local_20), iVar1 == 0 &&
        (local_14 != -1 || local_18 != 0xffffffff)))) {
      local_20 = local_18;
      uStack_1c = local_14;
      FUN_00033ee0(param_1,&local_20);
    }
  }
  return;
}

// Function: FUN_0002001c @ 0002001c

undefined4 FUN_0002001c(uint param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int local_b8 [3];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int aiStack_a0 [33];
  
  piVar1 = (int *)FUN_00031c30();
  if (*piVar1 == 0x73) {
    local_ac = param_2 >> 0x1f;
    local_a8 = 0;
    local_a4 = 0;
    local_b8[2] = param_2;
    FUN_000366a8(aiStack_a0,0,0x80);
    aiStack_a0[param_1 >> 5] = 1 << (param_1 & 0x1f);
    iVar2 = FUN_00034da8(param_1 + 1,0,aiStack_a0,0,local_b8 + 2);
    if (0 < iVar2) {
      local_b8[1] = 4;
      FUN_00034154(param_1,1,4,local_b8,local_b8 + 1);
      if (local_b8[0] == 0) {
        uVar3 = FUN_00031c94(param_1,3,0);
        FUN_00031c94(param_1,4,uVar3 & 0xfffff7ff);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_00020114 @ 00020114

void FUN_00020114(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00031e04(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  uVar2 = FUN_000369f0(param_2);
  FUN_000394f8(iVar1,param_2,uVar2);
  FUN_000391a4(iVar1);
  return;
}

// Function: FUN_00020150 @ 00020150

void FUN_00020150(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 auStack_20d0 [4];
  undefined4 auStack_20c0 [4];
  uint local_20b0;
  undefined1 auStack_2028 [4096];
  undefined1 auStack_1028 [4100];
  undefined4 *puVar8;
  
  iVar1 = FUN_0003935c(DAT_000202c4 + 0x20174,auStack_2028,DAT_000202c8);
  if (iVar1 != -1) {
    iVar5 = DAT_000202cc + 0x20198;
    auStack_2028[iVar1] = 0;
    auStack_20d0[0] = *(undefined4 *)(DAT_000202d0 + 0x201a0);
    auStack_20d0[1] = *(undefined4 *)(DAT_000202d0 + 0x201a4);
    auStack_20d0[2] = *(undefined4 *)(DAT_000202d0 + 0x201a8);
    auStack_20d0[3] = *(undefined4 *)(DAT_000202d0 + 0x201ac);
    iVar1 = DAT_000202d4 + 0x201c0;
    puVar7 = auStack_20d0;
    do {
      puVar8 = puVar7 + 1;
      uVar6 = *puVar7;
      iVar2 = FUN_000318a4(uVar6);
      if (iVar2 != 0) {
LAB_000201d8:
        iVar3 = FUN_000318ec(iVar2);
        if (iVar3 != 0) {
          while (((*(char *)(iVar3 + 0x13) != '.' || (*(char *)(iVar3 + 0x14) != '\0')) &&
                 ((*(char *)(iVar3 + 0x13) != '.' ||
                  ((*(char *)(iVar3 + 0x14) != '.' || (*(char *)(iVar3 + 0x15) != '\0'))))))) {
            FUN_00035c38(auStack_1028,0x1000,iVar1,uVar6,iVar3 + 0x13);
            iVar4 = FUN_00035584(auStack_1028,auStack_20c0);
            if ((iVar4 != 0) ||
               ((((local_20b0 & 0xf000) != 0x8000 ||
                 (iVar4 = FUN_000368d4(auStack_1028,auStack_2028), iVar4 == 0)) ||
                (iVar3 = FUN_000368d4(iVar3 + 0x13,iVar5), iVar3 == 0)))) break;
            FUN_00039490(auStack_1028);
            iVar3 = FUN_000318ec(iVar2);
            if (iVar3 == 0) goto LAB_000202a4;
          }
          goto LAB_000201d8;
        }
LAB_000202a4:
        FUN_00031880(iVar2);
      }
      puVar7 = puVar8;
    } while (puVar8 != auStack_20c0);
  }
  return;
}

// Function: FUN_000202d8 @ 000202d8

undefined4 FUN_000202d8(void)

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
  
  iVar2 = FUN_000318a4(DAT_0002045c + 0x202f0);
  iVar1 = DAT_00020464;
  if (iVar2 == 0) {
    return 0;
  }
  iVar7 = DAT_00020460 + 0x2030c;
  do {
    iVar3 = FUN_000318ec(iVar2);
    while( true ) {
      if (iVar3 == 0) {
        FUN_00031880(iVar2);
        return 0;
      }
      if (9 < *(byte *)(iVar3 + 0x13) - 0x30) break;
      FUN_00035c38(auStack_10e8,0x40,iVar7,iVar3 + 0x13);
      iVar4 = FUN_000318a4(auStack_10e8);
      if (iVar4 == 0) break;
      while( true ) {
        uVar8 = FUN_000318ec(iVar4);
        iVar5 = (int)uVar8;
        if (iVar5 == 0) break;
        if (*(char *)(iVar5 + 0x13) != '.') {
          FUN_00035c38(auStack_10a8,0x80,DAT_00020468 + 0x20374,auStack_10e8,iVar5 + 0x13);
          iVar5 = FUN_0003935c(auStack_10a8,local_1028,DAT_0002046c);
          if ((((0 < iVar5) &&
               (*(undefined1 *)((int)local_1028 + iVar5) = 0, local_1028[0] == iVar1)) &&
              (local_1028[1] == DAT_00020470)) &&
             ((local_1028[2] == DAT_00020470 + -0x4fd0ecc && (local_101c == 'g')))) {
            uVar6 = FUN_00035ea8(iVar3 + 0x13);
            FUN_00031880(iVar4);
            FUN_00031880(iVar2);
            return uVar6;
          }
        }
      }
      FUN_00031880(iVar4,(int)((ulonglong)uVar8 >> 0x20),DAT_00020468 + 0x20374);
      iVar3 = FUN_000318ec(iVar2);
    }
  } while( true );
}

// Function: FUN_00020474 @ 00020474

undefined4 FUN_00020474(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_1018 [4096];
  
  uVar3 = *(undefined4 *)(DAT_00020530 + 0x2048c);
  uVar1 = FUN_00039244();
  iVar2 = FUN_00039170(0);
  uVar4 = *(uint *)(DAT_00020534 + 0x204b4);
  *(uint *)(DAT_00020534 + 0x204b4) = uVar4 + 1;
  iVar2 = FUN_00035c38(auStack_1018,0x1000,uVar3,param_1,uVar1,(uVar4 & 0xff) + iVar2);
  if ((iVar2 - 1U <= DAT_00020538) && (iVar2 = FUN_00031e04(auStack_1018,0xc1,0x1c0), -1 < iVar2)) {
    FUN_000391a4();
    FUN_00039490(auStack_1018);
    return 1;
  }
  return 0;
}

// Function: FUN_0002053c @ 0002053c

int FUN_0002053c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [516];
  
  FUN_00035c38(auStack_250,0x40,DAT_0002061c + 0x20560,param_1);
  iVar1 = FUN_00031e04(auStack_250,0);
  if (-1 < iVar1) {
    iVar2 = FUN_00039328(iVar1,auStack_210,DAT_00020620);
    FUN_000391a4(iVar1);
    if (0 < iVar2) {
      auStack_210[iVar2] = 0;
      iVar1 = FUN_00036b18(auStack_210,0x29);
      if (iVar1 != 0) {
        iVar2 = 4;
        bVar4 = *(byte *)(iVar1 + 1);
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
          iVar1 = FUN_00035ea8();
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

// Function: FUN_00020624 @ 00020624

void FUN_00020624(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char local_2018 [4096];
  undefined1 uStack_1018;
  char local_1017 [4095];
  
  iVar2 = FUN_000369f0();
  if (iVar2 + 1U < 0x1001) {
    FUN_00035fb4(local_2018,param_1);
    puVar3 = (undefined1 *)FUN_00036b18(local_2018,0x2f);
    if ((puVar3 != (undefined1 *)0x0 && puVar3 != local_2018) && (*puVar3 = 0, local_2018[0] == '/')
       ) {
      FUN_00036908(&uStack_1018,local_2018);
      uVar1 = DAT_000206fc;
      pcVar4 = local_1017;
      while (local_1017[0] != '\0') {
        while (local_1017[0] != '/') {
          pcVar4 = pcVar4 + 1;
          local_1017[0] = *pcVar4;
          if (local_1017[0] == '\0') goto LAB_000206c8;
        }
        *pcVar4 = '\0';
        FUN_00035570(&uStack_1018,uVar1);
        *pcVar4 = '/';
        pcVar4 = pcVar4 + 1;
        local_1017[0] = *pcVar4;
      }
LAB_000206c8:
      FUN_00035570(&uStack_1018,DAT_000206fc);
    }
  }
  return;
}

// Function: FUN_00020700 @ 00020700

void FUN_00020700(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    return;
  }
  iVar1 = FUN_00039244();
  if (iVar1 == param_1) {
    return;
  }
  iVar1 = FUN_0002053c(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (0 < *(int *)(DAT_000207b4 + 0x20738)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (param_1 == *(int *)(DAT_000207b8 + 0x20748 + iVar2)) {
        return;
      }
    } while (iVar1 != *(int *)(DAT_000207b4 + 0x20738));
    if (0x7f < iVar1) {
      return;
    }
  }
  iVar1 = FUN_00031ffc(0x10,param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_000207bc + 0x2078c);
  *(int *)(DAT_000207bc + 0x2078c) = iVar1 + 1;
  iVar2 = DAT_000207c0 + 0x207a0 + iVar1 * 0x10;
  *(int *)(DAT_000207c0 + 0x207a0 + iVar1 * 0x10) = param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

// Function: FUN_000207c4 @ 000207c4

undefined4 FUN_000207c4(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_50 [64];
  char *pcVar5;
  
  FUN_00035c38(auStack_50,0x40,*(undefined4 *)(DAT_0002088c + 0x20800),param_1);
  iVar2 = FUN_00031e04(auStack_50,0);
  if (-1 < iVar2) {
    iVar3 = FUN_00039328(iVar2,param_2,0x3f);
    FUN_000391a4(iVar2);
    if (0 < iVar3) {
      *(undefined1 *)(param_2 + iVar3) = 0;
      iVar2 = FUN_000369f0(param_2);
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

// Function: FUN_00020890 @ 00020890

void FUN_00020890(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_000209cc + 0x208a8 + param_1 * 4);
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
    goto LAB_0002091c;
  case 6:
    goto LAB_0002091c;
  case 7:
    goto LAB_0002091c;
  case 8:
LAB_0002091c:
    FUN_00035c38(param_2,0x1000,*(undefined4 *)(DAT_000209dc + 0x20950),uVar1,DAT_000209d8 + 0x22930
                );
    return;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    FUN_00035c38(param_2,0x1000,DAT_000209e4 + 0x2096c,uVar1,DAT_000209e0 + 0x22960);
    return;
  case 0xd:
    FUN_00035c38(param_2,0x1000,DAT_000209ec + 0x20998,uVar1,DAT_000209e8 + 0x2298c);
    return;
  default:
    FUN_00035c38(param_2,0x1000,DAT_000209f4 + 0x209c4,uVar1,DAT_000209f0 + 0x229b8);
    return;
  }
  FUN_00035c38(param_2,0x1000,DAT_000209d4 + 0x20910,uVar1,DAT_000209d0 + 0x22904);
  return;
}

// Function: FUN_000209f8 @ 000209f8

void FUN_000209f8(undefined4 param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char cVar14;
  char *pcVar15;
  undefined8 uVar16;
  uint local_d8;
  undefined1 auStack_c0 [16];
  uint local_b0;
  int local_90;
  int local_8c;
  
  uVar16 = FUN_00035584(param_1,auStack_c0);
  if (((int)uVar16 != 0) || ((local_b0 & 0xf000) != 0x8000)) {
    return;
  }
  uVar7 = local_90 - 1;
  uVar9 = local_8c - (uint)(local_90 == 0);
  if (uVar9 != 0 || uVar9 < (0x3ffff < uVar7)) {
    return;
  }
  iVar10 = local_90 + 1;
  puVar2 = (undefined1 *)
           thunk_FUN_00033664(iVar10,(int)((ulonglong)uVar16 >> 0x20),uVar7,
                              uVar9 - (0x3ffff >= uVar7));
  iVar10 = thunk_FUN_00033664(iVar10);
  if ((iVar10 != 0 && puVar2 != (undefined1 *)0x0) && (iVar3 = FUN_00031e04(param_1,0), -1 < iVar3))
  {
    if (local_90 < 1) {
      FUN_000391a4();
    }
    else {
      uVar7 = 0;
      puVar12 = puVar2;
      do {
        iVar4 = FUN_00039328(iVar3,puVar12,local_90 - uVar7);
        if (iVar4 < 0) {
          piVar6 = (int *)FUN_00031c30();
          if (*piVar6 != 4) {
            FUN_000391a4(iVar3);
            thunk_FUN_00032738(puVar2);
            goto LAB_00020bb4;
          }
        }
        else {
          if (iVar4 == 0) break;
          uVar7 = uVar7 + iVar4;
          puVar12 = puVar2 + uVar7;
        }
      } while ((int)uVar7 < local_90);
      FUN_000391a4(iVar3);
      *puVar12 = 0;
      iVar4 = DAT_00020ce8;
      iVar3 = DAT_00020ce4;
      if (uVar7 != 0) {
        local_d8 = 0;
        iVar8 = DAT_00020ce8 + 0x21b10;
        bVar1 = false;
        uVar9 = 0;
        do {
          pcVar15 = puVar2 + uVar9;
          pcVar13 = pcVar15;
          uVar11 = uVar9;
          do {
            if (*pcVar13 == '\n') {
              if (uVar11 < uVar7) {
                uVar11 = uVar11 + 1;
              }
              cVar14 = '\n';
              goto LAB_00020b50;
            }
            uVar11 = uVar11 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar11 < uVar7);
          cVar14 = puVar2[uVar11];
          pcVar13 = puVar2 + uVar11;
LAB_00020b50:
          *pcVar13 = '\0';
          if (((*(char *)(iVar3 + 0x20af8) == '\0') ||
              (iVar5 = FUN_00036f9c(pcVar15,iVar3 + 0x20af8), iVar5 == 0)) &&
             ((*(char *)(iVar4 + 0x21b10) == '\0' ||
              (iVar5 = FUN_00036f9c(pcVar15,iVar8), iVar5 == 0)))) {
            *pcVar13 = cVar14;
            iVar5 = iVar10 + local_d8;
            local_d8 = local_d8 + (uVar11 - uVar9);
            FUN_00035fb4(iVar5,pcVar15);
          }
          else {
            *pcVar13 = cVar14;
            bVar1 = true;
          }
          uVar9 = uVar11;
        } while (uVar11 < uVar7);
        thunk_FUN_00032738(puVar2);
        if ((bVar1) && (iVar3 = FUN_00031e04(param_1,DAT_00020cec), -1 < iVar3)) {
          if (local_d8 != 0) {
            uVar7 = 0;
            do {
              iVar4 = FUN_000394f8(iVar3,iVar10 + uVar7,local_d8 - uVar7);
              if (iVar4 < 0) {
                piVar6 = (int *)FUN_00031c30();
                if (*piVar6 != 4) break;
              }
              else {
                if (iVar4 == 0) break;
                uVar7 = uVar7 + iVar4;
              }
            } while (uVar7 < local_d8);
          }
          thunk_FUN_00032738(iVar10);
          FUN_00035050(iVar3,local_b0 & 0xfff);
          FUN_00039204(iVar3);
          FUN_000391a4(iVar3);
          return;
        }
        goto LAB_00020bb4;
      }
    }
  }
  thunk_FUN_00032738(puVar2);
LAB_00020bb4:
  thunk_FUN_00032738(iVar10);
  return;
}

// Function: FUN_00020fac @ 00020fac

undefined4 FUN_00020fac(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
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
  
  uVar8 = *(undefined4 *)(DAT_000211d4 + 0x20fc4);
  uVar1 = FUN_00039244();
  iVar2 = FUN_00035c38(auStack_3020,0x1000,uVar8,param_2,uVar1);
  if (DAT_000211d8 < iVar2 - 1U) {
    return 0xffffffff;
  }
  iVar2 = FUN_00031e04(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_000350c8(iVar2,auStack_30b8);
  if ((iVar3 == 0) && ((int)(uint)(local_3088 == 0) <= local_3084)) {
    FUN_00036908(auStack_2020,auStack_3020);
    puVar4 = (undefined1 *)FUN_00036b18(auStack_2020,0x2f);
    if ((puVar4 != (undefined1 *)0x0) && (puVar4 != auStack_2020)) {
      *puVar4 = 0;
      iVar3 = FUN_000355dc(auStack_2020,&local_3118);
      if (iVar3 == 0) {
        if ((local_3114 == 0) && (local_3114 = local_3118, local_3118 == 0)) {
          local_3114 = 0x200;
        }
        local_3110 = local_3110 | local_310c;
        if (local_3110 != 0) {
          uVar9 = local_3084 + (uint)(0xfffeffff < local_3088);
          uVar7 = local_3114 * local_30fc +
                  (int)((ulonglong)local_3114 * (ulonglong)local_3100 >> 0x20);
          bVar10 = local_3088 + 0x10000 <= (uint)((ulonglong)local_3114 * (ulonglong)local_3100);
          local_3110 = uVar7 - (uVar9 + !bVar10);
          if (uVar7 <= uVar9 && (uint)bVar10 <= uVar7 - uVar9) goto LAB_000211c4;
        }
        iVar3 = FUN_00031e04(auStack_3020,DAT_000211e0,DAT_000211dc,local_3110);
        if (-1 < iVar3) {
          do {
            while( true ) {
              uVar7 = FUN_00039328(iVar2,auStack_2020,0x2000);
              if (-1 < (int)uVar7) break;
              piVar6 = (int *)FUN_00031c30();
              if (*piVar6 != 4) {
LAB_00021144:
                FUN_000391a4(iVar2);
                FUN_000391a4(iVar3);
LAB_00021154:
                FUN_00039490(auStack_3020);
                return 0xffffffff;
              }
            }
            if (uVar7 == 0) {
              FUN_000391a4(iVar2);
              FUN_00035050(iVar3,DAT_000211dc);
              FUN_00039204(iVar3);
              iVar2 = FUN_000391a4(iVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_00035c24(auStack_3020,param_2), iVar2 == 0)) {
                return 0;
              }
              goto LAB_00021154;
            }
            uVar9 = 0;
            do {
              iVar5 = FUN_000394f8(iVar3,auStack_2020 + uVar9,uVar7 - uVar9);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_00031c30();
                if (*piVar6 != 4) goto LAB_00021144;
              }
              else {
                if (iVar5 == 0) goto LAB_00021144;
                uVar9 = uVar9 + iVar5;
              }
            } while (uVar9 < uVar7);
          } while( true );
        }
      }
    }
  }
LAB_000211c4:
  FUN_000391a4(iVar2);
  return 0xffffffff;
}

// Function: FUN_000211e4 @ 000211e4

bool FUN_000211e4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar2 = FUN_00035c38(param_4,0x1000,*(undefined4 *)(DAT_000212b8 + 0x2120c),param_1,param_2);
  if (DAT_000212bc < iVar2 - 1U) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00035584(param_3,&local_140);
    if ((((iVar2 != 0) || (iVar2 = FUN_00035584(param_4,&local_a8), iVar2 != 0)) ||
        (local_13c != local_a4 || local_140 != local_a8)) ||
       (local_dc != local_44 || local_e0 != local_48)) {
      iVar2 = FUN_00020fac(param_3,param_4);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}

// Function: FUN_000212c0 @ 000212c0

bool FUN_000212c0(undefined4 param_1)

{
  int iVar1;
  char local_2068 [4];
  char local_2064 [4];
  char local_2060 [4];
  undefined2 local_205c;
  undefined1 local_205a;
  undefined1 auStack_2058 [64];
  undefined1 auStack_2018 [4096];
  undefined1 auStack_1018 [4100];
  
  local_2068 = (char  [4])s__proc_self_exe_0002138c._0_4_;
  local_2064 = (char  [4])s__proc_self_exe_0002138c._4_4_;
  local_2060 = (char  [4])s__proc_self_exe_0002138c._8_4_;
  local_205c = (undefined2)ram0x00021398;
  local_205a = 0;
  iVar1 = FUN_0003935c(local_2068,auStack_2018,DAT_0002139c);
  if (0 < iVar1) {
    auStack_2018[iVar1] = 0;
    FUN_00035c38(auStack_2058,0x40,*(undefined4 *)(DAT_000213a0 + 0x21350),param_1);
    iVar1 = FUN_0003935c(auStack_2058,auStack_1018,DAT_0002139c);
    if (0 < iVar1) {
      auStack_1018[iVar1] = 0;
      iVar1 = FUN_000368d4(auStack_2018,auStack_1018);
      return iVar1 == 0;
    }
  }
  return false;
}

// Function: FUN_000213a4 @ 000213a4

void FUN_000213a4(undefined4 param_1)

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
  
  iVar1 = FUN_00035c38(auStack_1020,0x1000,*(undefined4 *)(DAT_000215fc + 0x213fc),param_1);
  if (iVar1 - 1U <= DAT_00021600) {
    iVar1 = FUN_00035584(param_1,auStack_20b8);
    if ((iVar1 == 0) && (iVar1 = FUN_00035584(auStack_1020,auStack_20b8), iVar1 != 0)) {
      FUN_00020fac(param_1,auStack_1020);
    }
  }
  iVar1 = DAT_00021604;
  FUN_00020624(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0x213fc);
  uVar2 = FUN_00039244();
  iVar3 = FUN_00035c38(auStack_2020,0x1000,uVar5,param_1,uVar2);
  if ((iVar3 - 1U <= DAT_00021600) &&
     (iVar3 = FUN_00031e04(auStack_2020,DAT_0002160c,DAT_00021608), -1 < iVar3)) {
    iVar8 = *(int *)(iVar1 + 0x21414);
    iVar1 = FUN_000367dc(iVar8,10);
    if (iVar1 == 0) {
      uVar7 = FUN_000369f0(iVar8);
    }
    else {
      uVar7 = (iVar1 - iVar8) + 1;
    }
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar1 = FUN_000394f8(iVar3,iVar8 + uVar6,uVar7 - uVar6);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00031c30();
          if (*piVar4 != 4) goto LAB_000214b0;
        }
        else {
          if (iVar1 == 0) goto LAB_000214b0;
          uVar6 = uVar6 + iVar1;
        }
      } while (uVar6 < uVar7);
    }
    iVar1 = DAT_00021610 + 0x2459c;
    uVar7 = FUN_000369f0(iVar1);
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar8 = FUN_000394f8(iVar3,iVar1 + uVar6,uVar7 - uVar6);
          if (-1 < iVar8) break;
          piVar4 = (int *)FUN_00031c30();
          if (*piVar4 != 4) goto LAB_000214b0;
          if (uVar7 <= uVar6) goto LAB_00021534;
        }
        if (iVar8 == 0) goto LAB_000214b0;
        uVar6 = uVar6 + iVar8;
      } while (uVar6 < uVar7);
    }
LAB_00021534:
    iVar1 = DAT_00021614 + 0x21540;
    do {
      iVar8 = FUN_000394f8(iVar3,iVar1,1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          FUN_00035050(iVar3,DAT_00021608);
          FUN_00039204(iVar3);
          iVar1 = FUN_000391a4(iVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_00035c24(auStack_2020,param_1), iVar1 == 0)) {
            return;
          }
          FUN_00039490(auStack_2020);
          return;
        }
        break;
      }
      piVar4 = (int *)FUN_00031c30();
    } while (*piVar4 == 4);
LAB_000214b0:
    FUN_000391a4(iVar3);
    FUN_00039490(auStack_2020);
  }
  return;
}

// Function: FUN_00021618 @ 00021618

void FUN_00021618(undefined4 param_1)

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
  
  iVar1 = FUN_00035c38(auStack_1028,0x1000,*(undefined4 *)(DAT_00021760 + 0x21658),param_1,
                       DAT_0002175c + 0x23634);
  if (DAT_00021764 < iVar1 - 1U) {
    return;
  }
  iVar2 = FUN_00031e04(auStack_1028,0);
  iVar1 = DAT_00021770;
  if (-1 < iVar2) {
    iVar5 = 0;
    iVar7 = DAT_00021768 + 0x216a0;
    iVar6 = DAT_0002176c;
LAB_0002169c:
    do {
      puVar8 = (undefined1 *)(iVar5 + iVar7);
      iVar3 = FUN_00039328(iVar2,puVar8,iVar6);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_000391a4(iVar2);
          *puVar8 = 0;
          if (iVar5 < 1) goto LAB_000216f0;
        }
        else {
          iVar5 = iVar5 + iVar3;
          if (iVar5 <= iVar1) {
            iVar6 = 0x3fff - iVar5;
            goto LAB_0002169c;
          }
          FUN_000391a4(iVar2);
          *(undefined1 *)(iVar5 + iVar7) = 0;
        }
        iVar1 = FUN_00036f9c(DAT_00021778 + 0x2172c,DAT_00021774 + 0x247e8);
        if (iVar1 != 0) {
          return;
        }
        goto LAB_000216f0;
      }
      piVar4 = (int *)FUN_00031c30();
    } while (*piVar4 == 4);
    FUN_000391a4(iVar2);
  }
LAB_000216f0:
  FUN_000213a4(auStack_1028);
  return;
}

// Function: FUN_0002177c @ 0002177c

void FUN_0002177c(char *param_1,int param_2)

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
    iVar1 = FUN_00035c38(auStack_1030,DAT_00021928,*(undefined4 *)(DAT_00021924 + 0x217f4),param_1);
    if (((DAT_0002192c < iVar1 - 1U) ||
        ((iVar1 = FUN_00035584(auStack_1030,auStack_10c8), iVar1 != 0 ||
         (iVar1 = FUN_00035c24(auStack_1030,param_1), iVar1 != 0)))) &&
       (iVar1 = FUN_00035584(param_1,auStack_10c8), iVar1 == 0)) {
      if ((param_2 != 0) && (iVar2 = FUN_00031e04(param_1,0), iVar1 = DAT_00021938, -1 < iVar2)) {
        iVar6 = DAT_00021930 + 0x2183c;
        iVar5 = 0;
        iVar8 = DAT_00021934;
LAB_00021838:
        do {
          puVar7 = (undefined1 *)(iVar5 + iVar6);
          iVar3 = FUN_00039328(iVar2,puVar7,iVar8);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_000391a4(iVar2);
              *puVar7 = 0;
              if (iVar5 < 1) goto LAB_00021898;
            }
            else {
              iVar5 = iVar5 + iVar3;
              if (iVar5 <= iVar1) {
                iVar8 = 0x3fff - iVar5;
                goto LAB_00021838;
              }
              FUN_000391a4(iVar2);
              *(undefined1 *)(iVar5 + iVar6) = 0;
            }
            iVar1 = FUN_00036f9c(DAT_0002193c + 0x21890,param_2);
            if (iVar1 != 0) {
              FUN_00039490(param_1);
              return;
            }
            goto LAB_00021898;
          }
          piVar4 = (int *)FUN_00031c30();
        } while (*piVar4 == 4);
        FUN_000391a4(iVar2);
      }
LAB_00021898:
      if ((*param_1 != '\0') &&
         (*(char *)(DAT_00021940 + 0x218b4) != '\0' || *(char *)(DAT_00021940 + 0x228b4) != '\0')) {
        FUN_000209f8(param_1);
      }
    }
  }
  return;
}

// Function: FUN_00021944 @ 00021944

void FUN_00021944(void)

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
  byte *pbVar13;
  uint uVar14;
  undefined4 local_e0;
  undefined2 local_dc;
  undefined1 auStack_d8 [63];
  char cStack_99;
  char local_98 [108];
  undefined1 local_2c;
  
  local_e0 = DAT_00021b34;
  local_dc = 99;
  iVar7 = FUN_000318a4(&local_e0);
  uVar6 = DAT_00021b4c;
  iVar5 = DAT_00021b48;
  iVar4 = DAT_00021b44;
  iVar3 = DAT_00021b40;
  iVar2 = DAT_00021b3c;
  iVar1 = DAT_00021b38;
  if (iVar7 != 0) {
LAB_00021994:
    iVar8 = FUN_000318ec(iVar7);
    if (iVar8 != 0) {
      if ((((*(byte *)(iVar8 + 0x13) - 0x30 < 10) && (iVar8 = FUN_00035ea8(iVar8 + 0x13), 1 < iVar8)
           ) && (iVar9 = FUN_00039244(), iVar9 != iVar8)) &&
         (iVar9 = FUN_00039254(), iVar9 != iVar8)) {
        iVar9 = FUN_000207c4(iVar8,auStack_d8);
        if (iVar9 == 0) {
          pbVar13 = (byte *)(iVar1 + 0x2197b);
          pcVar10 = &cStack_99;
          uVar11 = DAT_00021b50;
          do {
            uVar12 = iVar2 * (uVar11 + iVar4 + (uVar11 + iVar4 >> 0xd));
            pbVar13 = pbVar13 + 1;
            uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
            uVar14 = iVar2 * (uVar11 + (uVar11 >> 0xd));
            uVar11 = uVar11 + iVar5;
            pcVar10 = pcVar10 + 1;
            *pcVar10 = (*pbVar13 << (8 - uVar12 & 0xff) | *pbVar13 >> uVar12) -
                       ((char)uVar14 + (char)(uVar14 >> 0x11));
          } while (uVar11 != uVar6);
          local_2c = 0;
          if (local_98[0] != '\0') {
            pcVar10 = local_98;
            do {
              iVar9 = FUN_000368d4(auStack_d8,pcVar10);
              if (iVar9 == 0) {
                iVar9 = FUN_000212c0(iVar8);
                if (iVar9 == 0) {
                  FUN_00035c38(local_98,0x40,*(undefined4 *)(iVar3 + 0x219b4),iVar8);
                  iVar9 = FUN_000318a4(local_98);
                  if (iVar9 == 0) {
                    FUN_00020700(iVar8);
                  }
                  else {
                    while( true ) {
                      iVar8 = FUN_000318ec(iVar9);
                      if (iVar8 == 0) break;
                      if (*(byte *)(iVar8 + 0x13) - 0x30 < 10) {
                        FUN_00035ea8(iVar8 + 0x13);
                        FUN_00020700();
                      }
                    }
                    FUN_00031880(iVar9);
                  }
                }
                break;
              }
              iVar9 = FUN_000369f0(pcVar10);
              pcVar10 = pcVar10 + iVar9 + 1;
            } while (*pcVar10 != '\0');
          }
        }
      }
      goto LAB_00021994;
    }
    FUN_00031880(iVar7);
  }
  return;
}

// Function: FUN_00021b54 @ 00021b54

void FUN_00021b54(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  
  uVar4 = DAT_00021d7c;
  iVar5 = DAT_00021d78;
  iVar1 = DAT_00021d74;
  iVar14 = DAT_00021d70;
  uVar3 = DAT_00021d6c;
  if (*(int *)(DAT_00021d60 + 0x21b60) != 0) {
    return;
  }
  pcVar8 = (char *)(DAT_00021d64 + 0x21b77);
  pbVar15 = (byte *)(DAT_00021d68 + 0x21b8f);
  *(int *)(DAT_00021d60 + 0x21b60) = 1;
  pcVar10 = pcVar8;
  do {
    uVar7 = iVar14 * (uVar3 + iVar1 + (uVar3 + iVar1 >> 0xd));
    pbVar15 = pbVar15 + 1;
    uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
    uVar13 = iVar14 * (uVar3 + (uVar3 >> 0xd));
    uVar3 = uVar3 + iVar5;
    pcVar10 = pcVar10 + 1;
    *pcVar10 = (*pbVar15 << (8 - uVar7 & 0xff) | *pbVar15 >> uVar7) -
               ((char)uVar13 + (char)(uVar13 >> 0x11));
  } while (uVar3 != uVar4);
  iVar6 = 0;
  iVar14 = DAT_00021d80 + 3;
  *(undefined1 *)((int)&DAT_00021d78 + DAT_00021d80) = 0;
  uVar3 = DAT_00021d90;
  iVar2 = DAT_00021d78;
  iVar5 = DAT_00021d74;
  iVar1 = DAT_00021d70;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar6 = iVar6 + 1;
    }
  } while ((char *)((int)&DAT_00021d74 + iVar14) != pcVar8);
  if (iVar6 != 0x16) {
    return;
  }
  pcVar8 = (char *)(DAT_00021d84 + 0x21c2f);
  pbVar15 = (byte *)(DAT_00021d88 + 0x21c3b);
  uVar4 = DAT_00021d8c;
  pcVar10 = pcVar8;
  do {
    uVar7 = iVar1 * (uVar4 + iVar5 + (uVar4 + iVar5 >> 0xd));
    pbVar15 = pbVar15 + 1;
    uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
    uVar13 = iVar1 * (uVar4 + (uVar4 >> 0xd));
    uVar4 = uVar4 + iVar2;
    pcVar10 = pcVar10 + 1;
    *pcVar10 = (*pbVar15 << (8 - uVar7 & 0xff) | *pbVar15 >> uVar7) -
               ((char)uVar13 + (char)(uVar13 >> 0x11));
  } while (uVar4 != uVar3);
  iVar1 = DAT_00021d94 + 2;
  *(undefined1 *)((int)&DAT_00021d64 + DAT_00021d94 + 3) = 0;
  iVar14 = 0;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar14 = iVar14 + 1;
    }
  } while (pcVar8 != (char *)((int)&DAT_00021d64 + iVar1));
  if (iVar14 != 4) {
    return;
  }
  piVar11 = (int *)(DAT_00021d98 + 0x21cd4);
  iVar14 = DAT_00021d9c + 0x21ce0;
  piVar12 = (int *)(DAT_00021d98 + 0x21d2c);
  do {
    piVar11 = piVar11 + 1;
    *piVar11 = iVar14;
    iVar5 = FUN_000369f0(iVar14);
    iVar1 = DAT_00021da4;
    iVar14 = iVar14 + iVar5 + 1;
  } while (piVar12 != piVar11);
  iVar5 = DAT_00021da0 + 0x21d0c;
  *(int *)(DAT_00021da4 + 0x21d10) = iVar5;
  iVar14 = FUN_000369f0(iVar5);
  iVar5 = iVar5 + iVar14 + 1;
  *(int *)(iVar1 + 0x21d14) = iVar5;
  iVar14 = FUN_000369f0(iVar5);
  iVar5 = iVar5 + iVar14 + 1;
  *(int *)(iVar1 + 0x21d18) = iVar5;
  iVar14 = FUN_000369f0(iVar5);
  puVar9 = (undefined4 *)(DAT_00021da8 + 0x21d54);
  *(int *)(iVar1 + 0x21d1c) = iVar5 + iVar14 + 1;
  *puVar9 = 1;
  return;
}

// Function: FUN_00021dac @ 00021dac

void FUN_00021dac(undefined4 param_1,int param_2)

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
  char local_c1;
  undefined1 auStack_c0 [48];
  int local_90;
  int local_8c;
  
  local_c1 = '\0';
  iVar1 = FUN_00035584(param_1,auStack_c0);
  if (iVar1 == 0) {
    iVar2 = FUN_00031e04(param_1,0);
    iVar1 = DAT_00022010;
    if (-1 < iVar2) {
      iVar8 = DAT_00022008 + 0x21e00;
      iVar7 = 0;
      iVar10 = DAT_0002200c;
LAB_00021dfc:
      do {
        puVar9 = (undefined1 *)(iVar7 + iVar8);
        iVar3 = FUN_00039328(iVar2,puVar9,iVar10);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            FUN_000391a4(iVar2);
            *puVar9 = 0;
            if (iVar7 < 0) goto LAB_00021e50;
          }
          else {
            iVar7 = iVar7 + iVar3;
            if (iVar7 <= iVar1) {
              iVar10 = 0x3fff - iVar7;
              goto LAB_00021dfc;
            }
            FUN_000391a4(iVar2);
            *(undefined1 *)(iVar7 + iVar8) = 0;
          }
          iVar1 = FUN_00036f9c(DAT_00022018 + 0x21f18,param_2);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_00021e50;
        }
        piVar5 = (int *)FUN_00031c30();
      } while (*piVar5 == 4);
      FUN_000391a4(iVar2);
    }
LAB_00021e50:
    iVar1 = FUN_00031e04(param_1,DAT_00022014);
    if (-1 < iVar1) {
      if ((int)(uint)(local_90 == 0) <= local_8c) {
        uVar11 = FUN_00031e04(param_1,0);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) {
          FUN_00039288(iVar2,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,2);
          if ((-1 < extraout_r1) && (iVar7 = FUN_00039328(iVar2,&local_c1,1), iVar7 != 1)) {
            local_c1 = '\0';
          }
          FUN_000391a4(iVar2);
        }
        if (local_c1 != '\n') {
          iVar2 = DAT_00022020 + 0x21f88;
          do {
            iVar7 = FUN_000394f8(iVar1,iVar2,1);
            if (-1 < iVar7) {
              if (iVar7 != 0) goto LAB_00021e98;
              break;
            }
            piVar5 = (int *)FUN_00031c30();
          } while (*piVar5 == 4);
LAB_00021ee8:
          FUN_000391a4(iVar1);
          return;
        }
      }
LAB_00021e98:
      uVar4 = FUN_000369f0(param_2);
      if (uVar4 != 0) {
        uVar6 = 0;
        do {
          iVar2 = FUN_000394f8(iVar1,param_2 + uVar6,uVar4 - uVar6);
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_00031c30();
            if (*piVar5 != 4) goto LAB_00021ee8;
          }
          else {
            if (iVar2 == 0) goto LAB_00021ee8;
            uVar6 = uVar6 + iVar2;
          }
        } while (uVar6 < uVar4);
      }
      iVar2 = DAT_0002201c + 0x21f4c;
      do {
        iVar7 = FUN_000394f8(iVar1,iVar2,1);
        if (-1 < iVar7) goto LAB_00021ee8;
        piVar5 = (int *)FUN_00031c30();
      } while (*piVar5 == 4);
      FUN_000391a4(iVar1);
    }
  }
  return;
}

// Function: FUN_00022024 @ 00022024

void FUN_00022024(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_1170 [152];
  undefined1 auStack_10d8 [4292];
  
  iVar1 = FUN_00035584(param_1,auStack_1170);
  if (iVar1 == 0) {
    iVar1 = FUN_00035584(param_1,auStack_10d8);
    if (iVar1 == 0) {
      FUN_00021dac(param_1,param_2);
      return;
    }
  }
  else {
    FUN_00020624();
    uVar2 = FUN_00035c38(auStack_10d8,0x10c0,DAT_00022120 + 0x22064,param_2);
    if ((uVar2 - 1 <= DAT_00022124) &&
       (iVar1 = FUN_00031e04(param_1,DAT_0002212c,DAT_00022128), -1 < iVar1)) {
      uVar5 = 0;
      do {
        iVar3 = FUN_000394f8(iVar1,auStack_10d8 + uVar5,uVar2 - uVar5);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_00031c30();
          if (*piVar4 != 4) break;
        }
        else {
          if (iVar3 == 0) break;
          uVar5 = uVar5 + iVar3;
        }
      } while (uVar5 < uVar2);
      FUN_000391a4(iVar1);
      return;
    }
  }
  return;
}

// Function: FUN_00022130 @ 00022130

void FUN_00022130(undefined4 param_1)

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
  
  iVar1 = FUN_00035584(param_1,auStack_c0);
  if ((iVar1 == 0) && (iVar2 = FUN_00031e04(param_1,0), iVar1 = DAT_00022430, -1 < iVar2)) {
    iVar11 = DAT_00022428 + 0x2217c;
    iVar8 = 0;
    iVar10 = DAT_0002242c;
LAB_00022178:
    do {
      puVar16 = (undefined1 *)(iVar8 + iVar11);
      iVar3 = FUN_00039328(iVar2,puVar16,iVar10);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_000391a4(iVar2);
          *puVar16 = 0;
          if (iVar8 < 0) {
            return;
          }
        }
        else {
          iVar8 = iVar8 + iVar3;
          if (iVar8 <= iVar1) {
            iVar10 = 0x3fff - iVar8;
            goto LAB_00022178;
          }
          FUN_000391a4(iVar2);
          *(undefined1 *)(iVar8 + iVar11) = 0;
        }
        pcVar15 = (char *)(DAT_00022438 + 0x221f4);
        iVar1 = FUN_00036f9c(pcVar15,DAT_00022434 + 0x252b4);
        if (iVar1 != 0) {
          return;
        }
        if (*pcVar15 == '\0') goto LAB_0002240c;
        uVar14 = *(undefined4 *)(DAT_0002243c + 0x2224c);
        pcVar13 = (char *)0x0;
        goto LAB_00022220;
      }
      piVar4 = (int *)FUN_00031c30();
    } while (*piVar4 == 4);
    FUN_000391a4(iVar2);
  }
  return;
LAB_00022220:
  iVar1 = FUN_000367dc(pcVar15,10);
  pcVar6 = pcVar15;
  pcVar12 = pcVar13;
  if (iVar1 != 0) {
    uVar7 = iVar1 - (int)pcVar15;
    if (uVar7 != 0) goto LAB_0002224c;
    goto LAB_0002228c;
  }
  uVar7 = FUN_000369f0(pcVar15);
  if (uVar7 != 0) {
LAB_0002224c:
    do {
      if (*pcVar6 != '\t' && *pcVar6 != ' ') {
        if (((5 < uVar7) && (iVar2 = FUN_00036a88(pcVar6,uVar14,6), iVar2 == 0)) &&
           (pcVar12 = pcVar15, uVar7 != 6)) {
          pbVar5 = (byte *)(pcVar6 + 5);
          goto LAB_000223e0;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar7 != 0);
    goto LAB_00022284;
  }
  goto LAB_0002229c;
  while (pcVar12 = pcVar15, pcVar6 + (uVar7 - (int)pbVar5) + -1 != (char *)0x0) {
LAB_000223e0:
    pbVar5 = pbVar5 + 1;
    pcVar12 = pcVar13;
    if (*pbVar5 != 0x20 && (*pbVar5 & 0xfb) != 9) break;
  }
LAB_00022284:
  pcVar13 = pcVar12;
  if (iVar1 == 0) goto LAB_0002229c;
LAB_0002228c:
  pcVar15 = (char *)(iVar1 + 1);
  pcVar13 = pcVar12;
  if (*(char *)(iVar1 + 1) == '\0') goto LAB_0002229c;
  goto LAB_00022220;
LAB_0002229c:
  iVar1 = DAT_00022444;
  if (pcVar13 != (char *)0x0) {
    iVar10 = DAT_00022440 + 0x25378;
    iVar2 = FUN_000369f0(iVar10);
    iVar8 = FUN_000369f0(pcVar13);
    iVar11 = (int)pcVar13 - (iVar1 + 0x222d4);
    if ((uint)(iVar11 + 2 + iVar2 + iVar8) < 0x4000) {
      uVar7 = 0;
      iVar3 = DAT_00022448 + 0x22304;
      FUN_00035fb4(iVar3,iVar1 + 0x222d4,iVar11);
      *(undefined1 *)(iVar3 + iVar11) = 0;
      FUN_000367b8(iVar3,iVar10);
      iVar1 = FUN_000369f0(iVar3);
      *(undefined1 *)(iVar3 + iVar1) = 10;
      FUN_00035fb4(iVar3 + iVar1 + 1,pcVar13,iVar8 + 1);
      iVar2 = FUN_00031e04(param_1,DAT_00022450,DAT_0002244c);
      uVar9 = iVar8 + iVar1 + 1;
      if (iVar2 < 0) {
        return;
      }
      do {
        iVar1 = FUN_000394f8(iVar2,iVar3 + uVar7,uVar9 - uVar7);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00031c30();
          if (*piVar4 != 4) break;
        }
        else {
          if (iVar1 == 0) break;
          uVar7 = uVar7 + iVar1;
        }
      } while (uVar7 < uVar9);
      FUN_000391a4(iVar2);
      return;
    }
  }
LAB_0002240c:
  FUN_00021dac(param_1,DAT_00022454 + 0x254e0);
  return;
}

// Function: FUN_00022458 @ 00022458

void FUN_00022458(void)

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
  undefined1 *puVar14;
  int iVar15;
  undefined1 auStack_63e0 [16];
  uint local_63d0;
  int local_6348;
  int local_6344;
  int local_6340;
  undefined2 local_633c;
  undefined1 auStack_5348 [4096];
  undefined1 auStack_4348 [4256];
  undefined1 auStack_32a8 [4288];
  undefined1 auStack_21e8 [4288];
  undefined1 auStack_1128 [16];
  uint local_1118;
  undefined4 *puVar10;
  
  iVar1 = DAT_00022c80;
  FUN_00035c38(auStack_4348,DAT_00022c88,*(undefined4 *)(DAT_00022c84 + 0x22490),
               DAT_00022c80 + 0x244b8);
  uVar8 = *(undefined4 *)(&LAB_000265f8 + iVar1);
  iVar1 = FUN_00035584(uVar8,auStack_1128);
  if (iVar1 == 0) {
    FUN_00021dac(uVar8,auStack_4348);
  }
  puVar12 = (undefined4 *)(DAT_00022c8c + 0x26670);
  puVar9 = (undefined4 *)(DAT_00022c8c + 0x26658);
  do {
    puVar10 = puVar9 + 1;
    FUN_00022130(*puVar9);
    iVar1 = DAT_00022c90;
    puVar9 = puVar10;
  } while (puVar12 != puVar10);
  FUN_00021618(*(undefined4 *)(DAT_00022c90 + 0x26698));
  FUN_00021618(*(undefined4 *)(&LAB_0002669c + iVar1));
  uVar8 = *(undefined4 *)(iVar1 + 0x266a0);
  iVar1 = FUN_00035584(uVar8,auStack_1128);
  if ((((iVar1 == 0) && ((local_1118 & 0xf000) == 0x8000)) && ((local_1118 & 0x49) != 0)) &&
     (iVar2 = FUN_00031e04(uVar8,0), iVar1 = DAT_00022cd4, -1 < iVar2)) {
    iVar13 = DAT_00022cdc + 0x227d8;
    iVar6 = 0;
    iVar7 = DAT_00022cd8;
LAB_000227d4:
    do {
      puVar14 = (undefined1 *)(iVar6 + iVar13);
      iVar3 = FUN_00039328(iVar2,puVar14,iVar7);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_000391a4(iVar2);
          *puVar14 = 0;
          if (iVar6 < 1) goto LAB_00022538;
        }
        else {
          iVar6 = iVar6 + iVar3;
          if (iVar6 <= iVar1) {
            iVar7 = 0x3fff - iVar6;
            goto LAB_000227d4;
          }
          FUN_000391a4(iVar2);
          *(undefined1 *)(iVar6 + iVar13) = 0;
        }
        iVar1 = FUN_00036f9c(DAT_00022d2c + 0x22b48,DAT_00022d28 + 0x25c04);
        if (iVar1 == 0) goto LAB_00022538;
        goto LAB_0002254c;
      }
      piVar5 = (int *)FUN_00031c30();
    } while (*piVar5 == 4);
    FUN_000391a4(iVar2);
  }
LAB_00022538:
  FUN_000213a4(*(undefined4 *)(DAT_00022c94 + 0x266ec));
LAB_0002254c:
  iVar1 = DAT_00022c98;
  FUN_00022130(*(undefined4 *)(DAT_00022c98 + 0x26704));
  uVar8 = *(undefined4 *)(iVar1 + 0x26708);
  iVar1 = FUN_00035584(uVar8,auStack_1128);
  if (iVar1 == 0) {
    FUN_00022130(uVar8);
  }
  else {
    FUN_000213a4();
  }
  iVar1 = DAT_00022c9c;
  iVar2 = FUN_00035c38(auStack_1128,0x1080,*(undefined4 *)(DAT_00022ca0 + 0x225cc),
                       DAT_00022c9c + 0x22594,DAT_00022c9c + 0x24594);
  if (iVar2 - 1U <= DAT_00022ca4) {
    FUN_00022024(*(undefined4 *)(iVar1 + 0x26744),auStack_1128);
    FUN_00022024(*(undefined4 *)(iVar1 + 0x26748),auStack_1128);
  }
  iVar1 = DAT_00022ca8;
  iVar6 = DAT_00022ca8 + 0x225d4;
  iVar2 = FUN_00035c38(auStack_1128,0x10c0,*(undefined4 *)(DAT_00022cac + 0x22608),iVar6,iVar6,
                       DAT_00022ca8 + 0x245d4);
  if (iVar2 - 1U <= DAT_00022cb0) {
    uVar8 = *(undefined4 *)(iVar1 + 0x2678c);
    iVar1 = FUN_00035584(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00021dac(uVar8,auStack_1128);
    }
    uVar8 = *(undefined4 *)(DAT_00022d20 + 0x26bf4);
    iVar1 = FUN_00035584(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00021dac(uVar8,auStack_1128);
    }
  }
  iVar1 = DAT_00022cb4;
  FUN_00021618(*(undefined4 *)(DAT_00022cb4 + 0x267d8));
  FUN_00021618(*(undefined4 *)(iVar1 + 0x267dc));
  FUN_00021618(*(undefined4 *)(iVar1 + 0x267e0));
  FUN_00022130(*(undefined4 *)(iVar1 + 0x267e4));
  FUN_00022130(*(undefined4 *)(iVar1 + 0x267e8));
  local_6348 = DAT_00022cb8;
  local_6344 = DAT_00022cb8 + -0x3510f300;
  local_6340 = DAT_00022cb8 + -0x210f5c3;
  local_633c = 0x6c;
  iVar1 = FUN_00035584(&local_6348,auStack_1128);
  if (iVar1 == 0) {
    FUN_00022130(&local_6348);
  }
  else {
    FUN_000213a4();
  }
  iVar1 = FUN_00035584(&local_6348,auStack_63e0);
  if ((iVar1 == 0) && ((local_63d0 & 0x49) != 0x49)) {
    FUN_0003503c(&local_6348,DAT_00022cbc);
  }
  if (((*(int *)(DAT_00022cc0 + 0x226d0) == 0) &&
      (FUN_00021b54(), iVar1 = DAT_00022cd4, *(int *)(DAT_00022cc4 + 0x226e4) != 0)) &&
     ((*(int *)(DAT_00022cc8 + 0x226f8) != 0 && (*(char *)(DAT_00022cc8 + 0x226fc) != '\0')))) {
    iVar7 = DAT_00022ccc + 0x257e4;
    iVar13 = DAT_00022cd0 + 0x22734;
    iVar2 = 0;
    do {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 + 1;
      } while (iVar3 == 1);
      FUN_00020890(iVar3,auStack_5348);
      iVar3 = FUN_00031e04(auStack_5348,0);
      if (-1 < iVar3) {
        iVar11 = 0;
        iVar15 = DAT_00022cd8;
LAB_0002276c:
        do {
          puVar14 = (undefined1 *)(iVar11 + iVar13);
          iVar4 = FUN_00039328(iVar3,puVar14,iVar15);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_000391a4(iVar3);
              *puVar14 = 0;
              if (iVar11 < 1) goto LAB_00022aa0;
            }
            else {
              iVar11 = iVar11 + iVar4;
              if (iVar11 <= iVar1) {
                iVar15 = 0x3fff - iVar11;
                goto LAB_0002276c;
              }
              FUN_000391a4(iVar3);
              *(undefined1 *)(iVar11 + iVar13) = 0;
            }
            iVar3 = FUN_00036f9c(DAT_00022d24 + 0x22af4,iVar7);
            if (iVar3 == 0) goto LAB_00022aa0;
            goto LAB_00022aa8;
          }
          piVar5 = (int *)FUN_00031c30();
        } while (*piVar5 == 4);
        FUN_000391a4(iVar3);
      }
LAB_00022aa0:
      FUN_000213a4(auStack_5348);
LAB_00022aa8:
      iVar3 = DAT_00022ce0;
    } while (iVar2 != 0xc);
    iVar2 = FUN_00035c38(auStack_1128,0x1100,*(undefined4 *)(DAT_00022ce4 + 0x22828),
                         DAT_00022ce0 + 0x24868);
    iVar1 = DAT_00022d48;
    if (iVar2 - 1U <= DAT_00022ce8) {
      iVar6 = iVar3 + 0x24828;
      FUN_00035c38(auStack_5348,0x1000,DAT_00022d4c + 0x22c58,
                   *(undefined4 *)(DAT_00022d48 + 0x22c50),iVar6);
      FUN_00022024(auStack_5348,auStack_1128);
      FUN_00022024(*(undefined4 *)((int)&DAT_00022c88 + iVar1),auStack_1128);
    }
    iVar1 = DAT_00022cec;
    iVar2 = FUN_00035c38(auStack_1128,0x1100,*(undefined4 *)(DAT_00022cf0 + 0x22864),
                         DAT_00022cec + 0x248a0,iVar6);
    if (iVar2 - 1U <= DAT_00022ce8) {
      iVar6 = iVar1 + 0x24860;
      FUN_00035c38(auStack_5348,0x1000,DAT_00022d44 + 0x22c24,
                   *(undefined4 *)(DAT_00022d40 + 0x22c44),iVar6);
      FUN_00022024(auStack_5348,auStack_1128);
    }
    iVar1 = FUN_00035c38(auStack_1128,0x1100,*(undefined4 *)(DAT_00022cf8 + 0x228a0),
                         DAT_00022cf4 + 0x248d8,iVar6);
    if (iVar1 - 1U <= DAT_00022ce8) {
      FUN_00022024(*(undefined4 *)(DAT_00022d3c + 0x22c2c),auStack_1128);
    }
    iVar1 = DAT_00022cfc;
    iVar2 = FUN_00035c38(auStack_1128,0x1100,*(undefined4 *)(DAT_00022d00 + 0x228dc),
                         DAT_00022cfc + 0x24910);
    if (iVar2 - 1U <= DAT_00022ce8) {
      FUN_00035c38(auStack_5348,0x1000,DAT_00022d38 + 0x22bd0,
                   *(undefined4 *)(DAT_00022d34 + 0x22bf4),iVar1 + 0x248d0);
      FUN_00022024(auStack_5348,auStack_1128);
    }
    iVar2 = FUN_00035c38(auStack_32a8,0x10c0,*(undefined4 *)(DAT_00022d08 + 0x2294c),
                         DAT_00022d04 + 0x22908,DAT_00022d04 + 0x22908,DAT_00022d04 + 0x24908);
    iVar1 = DAT_00022d30;
    if (iVar2 - 1U <= DAT_00022cb0) {
      FUN_00022024(*(undefined4 *)(DAT_00022d30 + 0x22bd4),auStack_32a8);
      FUN_00022024(*(undefined4 *)(iVar1 + 0x22bd8),auStack_32a8);
    }
    iVar1 = DAT_00022d0c;
    FUN_00022130(*(undefined4 *)(DAT_00022d0c + 0x22998));
    FUN_00022130(*(undefined4 *)(iVar1 + 0x2299c));
    uVar8 = *(undefined4 *)(iVar1 + 0x229a0);
    iVar1 = FUN_00035584(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022130(uVar8);
    }
    else {
      FUN_000213a4();
    }
    uVar8 = *(undefined4 *)(DAT_00022d10 + 0x229e4);
    iVar1 = FUN_00035584(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022130(uVar8);
    }
    else {
      FUN_000213a4();
    }
    FUN_00035c38(auStack_21e8,0x10c0,DAT_00022d18 + 0x229cc,DAT_00022d14 + 0x229bc,
                 DAT_00022d14 + 0x249bc);
    FUN_00022024(DAT_00022d1c + 0x229e4,auStack_21e8);
  }
  return;
}

// Function: FUN_00022d50 @ 00022d50

void FUN_00022d50(void)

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
  
  pbVar1 = (byte *)(DAT_00023120 + 0x22d67);
  pcVar12 = &cStack_20e5;
  uVar6 = DAT_00023124;
  do {
    uVar8 = DAT_00023128 * (uVar6 + DAT_0002312c + (uVar6 + DAT_0002312c >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023128 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023130;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00023134);
  pbVar1 = (byte *)(DAT_00023138 + 0x22ddf);
  pcVar12 = &cStack_20f9;
  local_20c1 = 0;
  uVar6 = DAT_0002313c;
  do {
    uVar8 = DAT_00023128 * (uVar6 + DAT_0002312c + (uVar6 + DAT_0002312c >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023128 * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023130;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00023140);
  local_20e7 = 0;
  iVar2 = FUN_000369f0(local_20e4);
  iVar3 = FUN_000369f0(local_20f8);
  pcVar12 = local_20f8 + iVar3 + 1;
  iVar3 = FUN_000369f0(pcVar12);
  iVar4 = FUN_00035584(local_20e4,auStack_20c0);
  if ((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
    pcVar10 = local_20e4 + iVar2 + 1;
    iVar2 = FUN_00035584(pcVar10,auStack_20c0);
    if ((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
      FUN_00031fac(0,local_20f8,0,0x20,0);
      FUN_00031fac(0,pcVar12,0,DAT_00023144,0);
      FUN_00031fac(0,pcVar12 + iVar3 + 1,0,0x20,0);
      iVar2 = FUN_00020474(local_20f8);
      if (iVar2 != 0) {
        local_2108 = DAT_0002314c;
        local_2104 = DAT_0002314c + -0x9ff40cc;
        local_2100 = DAT_0002314c + -0xa4309c3;
        local_20fa = 0;
        local_20fc = (undefined2)DAT_00023150;
        iVar2 = FUN_0003935c(&local_2108,auStack_2028,DAT_00023154);
        if (0 < iVar2) {
          uVar7 = *(undefined4 *)(DAT_0002315c + 0x2300c);
          iVar4 = DAT_00023160 + 0x25018;
          auStack_2028[iVar2] = 0;
          iVar2 = FUN_00035c38(auStack_1028,0x1000,uVar7,local_20f8,iVar4);
          if ((((iVar2 - 1U <= DAT_00023164) &&
               (iVar2 = FUN_00020fac(auStack_2028,auStack_1028), iVar2 == 0)) &&
              (iVar5 = FUN_00035584(auStack_1028,auStack_20c0), iVar2 = DAT_00023168, iVar5 == 0))
             && ((((local_20b0 & 0xf000) == 0x8000 && ((local_20b0 & 0x49) != 0)) &&
                 ((int)(uint)(local_2090 == 0) <= local_208c)))) {
            puVar9 = (undefined4 *)(DAT_00023168 + 0x230a4);
            iVar5 = DAT_00023168 + 0x230a8;
            FUN_00035c38(iVar5,0x1000,DAT_0002316c + 0x230b8,auStack_1028,iVar4);
            iVar4 = DAT_00023170;
            FUN_00035c38(iVar2 + 0x250e8,0x1080,*(undefined4 *)(DAT_00023170 + 0x230e0),iVar5,
                         iVar2 + 0x250a8);
            FUN_00035c38(iVar2 + 0x26168,0x10c0,*(undefined4 *)(iVar4 + 0x230e8),iVar2 + 0x250e8);
            *puVar9 = 1;
          }
        }
        if (*(char *)(DAT_00023158 + 0x22fe8) != '\0') {
          FUN_00021dac(pcVar10,DAT_00023158 + 0x260a8);
        }
        FUN_00039480();
      }
      FUN_00031fac(0,local_20f8,0,0x21,0);
      FUN_00031fac(0,pcVar12,0,DAT_00023148,0);
      FUN_00031fac(0,pcVar12 + iVar3 + 1,0,0x21,0);
    }
  }
  return;
}

// Function: FUN_00023174 @ 00023174

undefined4 FUN_00023174(void)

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
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  
  uVar5 = DAT_00023314;
  iVar4 = DAT_00023310;
  iVar3 = DAT_0002330c;
  iVar2 = DAT_00023308;
  uVar1 = DAT_00023304;
  iVar10 = 0;
  piVar11 = (int *)(DAT_00023300 + 0x2319c);
  do {
    do {
      FUN_00039450(0x3c);
      if (*piVar11 != 0) {
        return 0;
      }
    } while ((((*(int *)(DAT_00023318 + 0x231b8) == 0) ||
              (*(char *)(DAT_00023318 + 0x231bc) == '\0')) ||
             (iVar10 = iVar10 + 1,
             uVar1 < ((uint)(iVar10 * -0x33333333) >> 1 | iVar10 * -0x80000000))) ||
            ((*piVar11 != 0 || (*(int *)(DAT_0002331c + 0x23204) == 0))));
    pbVar12 = (byte *)(DAT_00023320 + 0x2321b);
    pcVar6 = (char *)(DAT_00023324 + 0x2321f);
    uVar8 = DAT_00023328;
    do {
      uVar9 = iVar2 * (uVar8 + iVar3 + (uVar8 + iVar3 >> 0xd));
      pbVar12 = pbVar12 + 1;
      uVar9 = uVar9 + (uVar9 >> 0x11) & 7;
      uVar13 = iVar2 * (uVar8 + (uVar8 >> 0xd));
      uVar8 = uVar8 + iVar4;
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (*pbVar12 << (8 - uVar9 & 0xff) | *pbVar12 >> uVar9) -
                ((char)uVar13 + (char)(uVar13 >> 0x11));
    } while (uVar8 != uVar5);
    pcVar6 = (char *)(DAT_0002332c + 0x23280);
    *(undefined1 *)(DAT_0002332c + 0x233be) = 0;
    if (*pcVar6 == '\0') {
LAB_000232d4:
      if (*(char *)(DAT_00023338 + 0x232e4) != '\0') {
        FUN_00022458();
      }
    }
    else {
      do {
        FUN_00039490(pcVar6);
        iVar7 = FUN_000369f0(pcVar6);
        pcVar6 = pcVar6 + iVar7 + 1;
      } while (*pcVar6 != '\0');
      if ((*(int *)(DAT_00023330 + 0x232b8) != 0) && (*(int *)(DAT_00023334 + 0x232cc) != 0))
      goto LAB_000232d4;
    }
    FUN_00022d50();
  } while( true );
}

// Function: FUN_0002333c @ 0002333c

void FUN_0002333c(void)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  bool bVar14;
  char cStack_2059;
  char local_2058 [17];
  undefined1 local_2047;
  char cStack_2045;
  char local_2044 [35];
  undefined1 local_2021;
  undefined4 local_2020;
  undefined4 uStack_201c;
  int iStack_2018;
  undefined2 local_2014;
  undefined1 local_2012;
  undefined1 auStack_1020 [4096];
  
  iVar6 = *(int *)(DAT_00023c00 + 0x23354);
  *(undefined4 *)(DAT_00023c04 + 0x2335c) = 1;
  if (iVar6 != 0) {
    local_2020._0_1_ = s__kwo_prorker9__00023cb8[0];
    local_2020._1_1_ = s__kwo_prorker9__00023cb8[1];
    local_2020._2_1_ = s__kwo_prorker9__00023cb8[2];
    local_2020._3_1_ = s__kwo_prorker9__00023cb8[3];
    local_2044[0] = s__kwo_prorker9__00023cb8[4];
    local_2044[1] = s__kwo_prorker9__00023cb8[5];
    local_2044[2] = s__kwo_prorker9__00023cb8[6];
    local_2044[3] = s__kwo_prorker9__00023cb8[7];
    iStack_2018 = s__kwo_prorker9__00023cb8._0_4_ + -0x3542f62c;
    uStack_201c._0_1_ = s__kwo_prorker9__00023cb8[8];
    uStack_201c._1_1_ = s__kwo_prorker9__00023cb8[9];
    uStack_201c._2_1_ = s__kwo_prorker9__00023cb8[10];
    uStack_201c._3_1_ = s__kwo_prorker9__00023cb8[0xb];
    local_2014 = (undefined2)ram0x00023cc4;
    local_2044[4] = 'c';
    local_2044[5] = '\0';
    local_2012 = 0;
    iVar6 = FUN_000318a4(local_2044);
    if (iVar6 != 0) {
      iVar10 = FUN_00039244();
      while( true ) {
        iVar12 = FUN_000318ec(iVar6);
        if (iVar12 == 0) break;
        if (*(byte *)(iVar12 + 0x13) - 0x30 < 10) {
          iVar5 = FUN_00035ea8(iVar12 + 0x13);
          bVar14 = SBORROW4(iVar10,iVar5);
          iVar12 = iVar10 - iVar5;
          if (iVar10 != iVar5) {
            bVar14 = SBORROW4(iVar5,1);
            iVar12 = iVar5 + -1;
          }
          if ((((iVar10 != iVar5 && iVar5 != 1) && iVar12 < 0 == bVar14) &&
              (iVar12 = FUN_000207c4(iVar5,auStack_1020), iVar12 == 0)) &&
             (iVar12 = FUN_000368d4(auStack_1020,&local_2020), iVar12 == 0)) {
            FUN_00034f84(iVar5,0x12);
            FUN_00034f84(iVar5,9);
          }
        }
      }
      FUN_00031880(iVar6);
    }
  }
  piVar9 = (int *)(DAT_00023c08 + 0x23374);
  if (-1 < *piVar9) {
    FUN_000394f8(*piVar9,DAT_00023c0c + 0x2338c,1);
    FUN_000391a4(*piVar9);
    *piVar9 = -1;
  }
  iVar6 = DAT_00023c14;
  if (*(int *)(DAT_00023c10 + 0x233a8) == 0) {
    return;
  }
  if (*(int *)(DAT_00023c14 + 0x27540) != 0) {
    iVar10 = DAT_00023c14 + 0x26480;
    FUN_0002177c(*(undefined4 *)(DAT_00023c14 + 0x2755c),iVar10);
    FUN_0002177c(*(undefined4 *)(iVar6 + 0x27560),iVar10);
    FUN_0002177c(*(undefined4 *)(iVar6 + 0x27564),iVar10);
    FUN_0002177c(*(undefined4 *)(iVar6 + 0x27580),iVar10);
    FUN_0002177c(*(undefined4 *)(iVar6 + 0x27584),iVar10);
    FUN_0002177c(*(undefined4 *)(iVar6 + 0x27588),iVar10);
    iVar6 = DAT_00023c18;
    uVar11 = 0xfffffff9;
    iVar10 = DAT_00023c18 + 0x275c8;
    do {
      uVar7 = uVar11;
      if (2 < uVar11) {
        uVar7 = uVar11 - 9;
      }
      if (((2 < uVar7) && (pcVar3 = *(char **)(iVar10 + uVar11 * 4), pcVar3 != (char *)0x0)) &&
         ((*pcVar3 != '\0' &&
          (*(char *)(iVar6 + 0x2342c) != '\0' || *(char *)(iVar6 + 0x2442c) != '\0')))) {
        FUN_000209f8();
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0xe);
  }
  uStack_201c = DAT_00023c24;
  iStack_2018 = DAT_00023c28;
  local_2020 = DAT_00023c20;
  local_2014 = 0x6c;
  if (*(char *)(DAT_00023c1c + 0x23490) != '\0' || *(char *)(DAT_00023c1c + 0x24490) != '\0') {
    FUN_000209f8(&local_2020);
  }
  FUN_00021b54();
  iVar6 = DAT_00023c30;
  if (*(int *)(DAT_00023c2c + 0x234cc) == 0) {
    bVar1 = *(byte *)(DAT_00023c78 + 0x24858);
    bVar2 = bVar1 | *(byte *)(DAT_00023c78 + 0x23858);
  }
  else {
    iVar12 = DAT_00023c30 + 0x265a8;
    FUN_00020890(0,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(2,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(3,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(4,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(5,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(6,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(7,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(8,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(9,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(10,auStack_1020);
    FUN_0002177c(auStack_1020,iVar12);
    FUN_00020890(0xb,auStack_1020);
    iVar10 = DAT_00023c34;
    FUN_0002177c(auStack_1020,iVar12);
    iVar12 = iVar6 + 0x254e8;
    FUN_00035c38(auStack_1020,0x1000,DAT_00023c38 + 0x23610,*(undefined4 *)(iVar10 + 0x23608),iVar12
                );
    FUN_0002177c(auStack_1020,0);
    FUN_00035c38(auStack_1020,0x1000,DAT_00023c3c + 0x2363c,*(undefined4 *)(iVar10 + 0x23634),iVar12
                );
    FUN_0002177c(auStack_1020,0);
    FUN_00035c38(auStack_1020,0x1000,DAT_00023c40 + 0x23668,*(undefined4 *)(iVar10 + 0x23638),iVar12
                );
    FUN_0002177c(auStack_1020,0);
    if (((*(char **)(iVar10 + 0x2363c) != (char *)0x0) && (**(char **)(iVar10 + 0x2363c) != '\0'))
       && (*(char *)(iVar6 + 0x234e8) != '\0' || *(char *)(iVar6 + 0x244e8) != '\0')) {
      FUN_000209f8();
    }
    if (((*(char **)(DAT_00023c44 + 0x236f0) != (char *)0x0) &&
        (**(char **)(DAT_00023c44 + 0x236f0) != '\0')) &&
       (*(char *)(DAT_00023c48 + 0x236d8) != '\0' || *(char *)(DAT_00023c48 + 0x246d8) != '\0')) {
      FUN_000209f8();
    }
    if (((*(char **)(DAT_00023c4c + 0x23734) != (char *)0x0) &&
        (**(char **)(DAT_00023c4c + 0x23734) != '\0')) &&
       (*(char *)(DAT_00023c50 + 0x23718) != '\0' || *(char *)(DAT_00023c50 + 0x24718) != '\0')) {
      FUN_000209f8();
    }
    if (((*(char **)(DAT_00023c54 + 0x23778) != (char *)0x0) &&
        (**(char **)(DAT_00023c54 + 0x23778) != '\0')) &&
       (*(char *)(DAT_00023c58 + 0x23758) != '\0' || *(char *)(DAT_00023c58 + 0x24758) != '\0')) {
      FUN_000209f8();
    }
    if (((*(char **)(DAT_00023c5c + 0x237bc) != (char *)0x0) &&
        (**(char **)(DAT_00023c5c + 0x237bc) != '\0')) &&
       (*(char *)(DAT_00023c60 + 0x23798) != '\0' || *(char *)(DAT_00023c60 + 0x24798) != '\0')) {
      FUN_000209f8();
    }
    if (((*(char **)(DAT_00023c64 + 0x23800) != (char *)0x0) &&
        (**(char **)(DAT_00023c64 + 0x23800) != '\0')) &&
       (*(char *)(DAT_00023c68 + 0x237d8) != '\0' || *(char *)(DAT_00023c68 + 0x247d8) != '\0')) {
      FUN_000209f8();
    }
    iVar10 = DAT_00023c70;
    iVar6 = DAT_00023c6c;
    puVar13 = &LAB_000268bc + DAT_00023c6c;
    FUN_0002177c(*(undefined4 *)(DAT_00023c70 + 0x23850),puVar13);
    FUN_0002177c(*(undefined4 *)(iVar10 + 0x23854),puVar13);
    if (*(char *)(iVar6 + 0x237fc) == '\0' && *(char *)(iVar6 + 0x247fc) == '\0') goto LAB_00023ac0;
    FUN_000209f8(DAT_00023c74 + 0x23838);
    bVar1 = *(byte *)(iVar6 + 0x247fc);
    bVar2 = bVar1 | *(byte *)(iVar6 + 0x237fc);
  }
  if (bVar2 != 0) {
    pbVar4 = (byte *)(DAT_00023c7c + 0x23877);
    pcVar3 = &cStack_2045;
    uVar11 = DAT_00023c80;
    do {
      uVar8 = DAT_00023c84 * (uVar11 + DAT_00023c88 + (uVar11 + DAT_00023c88 >> 0xd));
      uVar7 = DAT_00023c84 * (uVar11 + (uVar11 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar11 = uVar11 + DAT_00023c8c;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar8 & 0xff) | *pbVar4 >> uVar8) -
                ((char)uVar7 + (char)(uVar7 >> 0x11));
    } while (uVar11 != DAT_00023c90);
    pbVar4 = (byte *)(DAT_00023c94 + 0x238e7);
    pcVar3 = &cStack_2059;
    local_2021 = 0;
    uVar11 = DAT_00023c98;
    do {
      uVar8 = DAT_00023c84 * (uVar11 + DAT_00023c88 + (uVar11 + DAT_00023c88 >> 0xd));
      uVar7 = DAT_00023c84 * (uVar11 + (uVar11 >> 0xd));
      pbVar4 = pbVar4 + 1;
      uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
      uVar11 = uVar11 + DAT_00023c8c;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = (*pbVar4 << (8 - uVar8 & 0xff) | *pbVar4 >> uVar8) -
                ((char)uVar7 + (char)(uVar7 >> 0x11));
    } while (uVar11 != DAT_00023c9c);
    local_2047 = 0;
    iVar6 = FUN_000369f0(local_2044);
    iVar10 = FUN_000369f0(local_2058);
    pcVar3 = local_2058 + iVar10 + 1;
    iVar10 = FUN_000369f0(pcVar3);
    FUN_00031fac(0,local_2058,0,0x20,0);
    FUN_00031fac(0,pcVar3,0,DAT_00023ca0,0);
    FUN_00031fac(0,pcVar3 + iVar10 + 1,0,0x20,0);
    if (*(char *)(DAT_00023ca4 + 0x259e4) != '\0') {
      iVar12 = FUN_00035c38(auStack_1020,0x1000,*(undefined4 *)(DAT_00023cc8 + 0x23bd0),local_2058,
                            DAT_00023ca4 + 0x259e4);
      if (iVar12 - 1U <= DAT_00023ccc) {
        FUN_00039490(auStack_1020);
      }
    }
    if ((local_2044[iVar6 + 1] != '\0') &&
       (*(char *)(DAT_00023ca8 + 0x23a0c) != '\0' || *(char *)(DAT_00023ca8 + 0x24a0c) != '\0')) {
      FUN_000209f8(local_2044 + iVar6 + 1);
    }
    FUN_00039480();
    iVar6 = DAT_00023cac;
    FUN_00031fac(0,local_2058,0,0x21,0);
    FUN_00031fac(0,pcVar3,0,DAT_00023cb0,0);
    FUN_00031fac(0,pcVar3 + iVar10 + 1,0,0x21,0);
    if (*(char *)(iVar6 + 0x23a68) != '\0') {
      FUN_00039490(iVar6 + 0x23a68);
    }
    bVar1 = *(byte *)(iVar6 + 0x24a68);
  }
  if (bVar1 != 0) {
    iVar10 = DAT_00023cb4 + 0x24aac;
    iVar6 = FUN_000368d4(iVar10,DAT_00023cb4 + 0x23aac);
    if (iVar6 != 0) {
      FUN_00039490(iVar10);
    }
  }
LAB_00023ac0:
  FUN_00039480();
  return;
}

// Function: FUN_00023cd0 @ 00023cd0

void FUN_00023cd0(byte *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r2;
  char cVar12;
  char *pcVar13;
  undefined4 uVar14;
  int extraout_r3;
  uint uVar15;
  undefined4 **ppuVar16;
  undefined4 *puVar17;
  undefined4 **ppuVar18;
  byte *pbVar20;
  int *piVar21;
  int *piVar22;
  undefined4 *puVar23;
  int iVar24;
  char *pcVar25;
  undefined1 *puVar26;
  int iVar27;
  uint uVar28;
  uint *puVar29;
  bool bVar30;
  char *local_239c;
  undefined2 *local_2390;
  uint local_237c;
  uint local_2360;
  int local_235c;
  int local_2358;
  undefined1 local_2354;
  uint local_2350;
  int local_234c;
  int local_2348;
  undefined2 local_2344;
  undefined1 local_2342;
  char local_2340 [32];
  char local_2320 [5];
  undefined1 local_231b;
  undefined2 local_22f8;
  undefined1 local_22f6;
  undefined1 auStack_22f5 [60];
  undefined1 local_22b9;
  undefined4 *local_22b8;
  int local_22b4;
  int local_22b0;
  int local_22ac;
  int local_22a8;
  int local_22a4;
  int local_22a0;
  int local_229c;
  int local_2298;
  int local_2294;
  int local_2290;
  int local_228c;
  int local_2288;
  int local_2284;
  int local_2280;
  undefined4 local_227c;
  undefined4 *local_2278;
  char local_2274 [4];
  int local_2270;
  undefined2 local_226c;
  undefined1 local_226a;
  undefined1 local_2239;
  char local_2218 [14];
  undefined1 local_220a;
  char local_21b8 [95];
  char cStack_2159;
  undefined4 local_2158;
  undefined4 local_2154;
  undefined1 auStack_2150 [88];
  int local_20f8;
  int local_20f4;
  undefined1 local_20db;
  undefined4 local_20c0;
  int local_20bc;
  int local_20b8;
  undefined2 local_20b4;
  undefined1 local_20b2;
  uint local_20b0;
  int local_2060;
  int local_205c;
  char local_2028 [4096];
  uint local_1028 [2];
  undefined1 local_101f [7];
  uint local_1018;
  int local_100c;
  int local_ff8;
  uint local_ff4;
  int local_fc8;
  int local_fc4;
  undefined4 **ppuVar19;
  
  iVar1 = DAT_00024b68;
  if (*(int *)(DAT_00024b64 + 0x23ce4) != 0) {
    return;
  }
  *(int *)(DAT_00024b64 + 0x23ce4) = 1;
  iVar24 = DAT_00024d0c;
  iVar27 = DAT_00024d08;
  iVar2 = DAT_00024d04;
  uVar3 = DAT_00024b78;
  uVar15 = DAT_00024b74;
  iVar8 = DAT_00024b70;
  if (*(int *)(iVar1 + 0x23d18) == 0) {
    pcVar13 = (char *)(DAT_00024b6c + 0x23d2f);
    *(int *)(iVar1 + 0x23d18) = 1;
    pbVar20 = (byte *)(iVar8 + 0x23d3b);
    pcVar25 = pcVar13;
    do {
      uVar6 = iVar24 * (uVar15 + iVar27 + (uVar15 + iVar27 >> 0xd));
      pbVar20 = pbVar20 + 1;
      uVar6 = uVar6 + (uVar6 >> 0x11) & 7;
      uVar28 = iVar24 * (uVar15 + (uVar15 >> 0xd));
      uVar15 = uVar15 + iVar2;
      pcVar25 = pcVar25 + 1;
      *pcVar25 = (*pbVar20 << (8 - uVar6 & 0xff) | *pbVar20 >> uVar6) -
                 ((char)uVar28 + (char)(uVar28 >> 0x11));
      iVar1 = DAT_00024b7c;
    } while (uVar15 != uVar3);
    *(undefined1 *)(DAT_00024b7c + 0x23e89) = 0;
    iVar2 = DAT_00024bc4;
    iVar8 = 0;
    do {
      pcVar13 = pcVar13 + 1;
      if (*pcVar13 == '\0') {
        iVar8 = iVar8 + 1;
      }
    } while ((char *)(iVar1 + 0x23e88) != pcVar13);
    if (iVar8 == 0xf) {
      iVar8 = DAT_00024bc0 + 0x24034;
      *(int *)(DAT_00024bc4 + 0x24038) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x2403c) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24040) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24044) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24048) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x2404c) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24050) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24054) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24058) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x2405c) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24060) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24064) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x24068) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      iVar8 = iVar8 + iVar1 + 1;
      *(int *)(iVar2 + 0x2406c) = iVar8;
      iVar1 = FUN_000369f0(iVar8);
      *(undefined4 *)(DAT_00024bc8 + 0x24154) = 1;
      *(int *)(iVar2 + 0x24070) = iVar8 + iVar1 + 1;
    }
  }
  iVar1 = DAT_00024b84 + 0x23de4;
  iVar8 = DAT_00024b88 + 0x23de8;
  piVar21 = (int *)(DAT_00024b80 + 0x23de4);
  do {
    while (iVar1 = FUN_00031e04(iVar1,1), iVar1 < 0) {
      iVar1 = *piVar21;
      piVar21 = piVar21 + 1;
      if (iVar1 == 0) goto LAB_00023e18;
    }
    FUN_000394f8(iVar1,iVar8,2);
    FUN_000391a4(iVar1);
    iVar1 = *piVar21;
    piVar21 = piVar21 + 1;
  } while (iVar1 != 0);
LAB_00023e18:
  uVar9 = DAT_00024b9c;
  uVar7 = DAT_00024b98;
  piVar21 = (int *)(DAT_00024b8c + 0x23e38);
  iVar1 = DAT_00024b90 + 0x23e3c;
  iVar8 = DAT_00024b94 + 0x23e44;
  do {
    iVar2 = FUN_0003555c(iVar1,local_1028);
    if (((iVar2 == 0) && ((local_1018 & 0xf000) != 0x4000)) &&
       (((local_1018 & 0xf000) != 0x8000 ||
        (local_ff4 != (local_ff8 == 0) ||
         local_ff4 - (local_ff8 == 0) < (uint)(0x1f < local_ff8 - 1U))))) {
      FUN_00039490(iVar1);
      iVar2 = FUN_00031e04(iVar1,uVar9,uVar7);
      if (-1 < iVar2) {
        FUN_000394f8(iVar2,iVar8,0x11);
        FUN_000391a4(iVar2);
        FUN_0003503c(iVar1,uVar7);
      }
    }
    piVar21 = piVar21 + 1;
    iVar1 = *piVar21;
  } while (iVar1 != 0);
  piVar21 = (int *)(DAT_00024ba0 + 0x23ee0);
  if ((*piVar21 < 0) && (piVar22 = (int *)(DAT_00024ba4 + 0x23ef4), *piVar22 == 0)) {
    iVar1 = FUN_000202d8();
    if (iVar1 < 2) {
      iVar1 = FUN_00031e04(DAT_00024bb0 + 0x23ff0,DAT_00024bb4);
      *piVar21 = iVar1;
      if (-1 < iVar1) {
        local_1028[0] = 0x1e;
        FUN_00033cf4(iVar1,DAT_00024bb8,local_1028);
        FUN_00033cf4(*piVar21,DAT_00024bbc,0);
      }
    }
    else {
      *piVar22 = 1;
    }
  }
  iVar1 = FUN_00037a40(local_1028,0,DAT_00024ba8 + 0x23f14);
  if (iVar1 == 0) {
    FUN_00037ff4(local_1028[0]);
  }
  iVar1 = DAT_00024bd0;
  if (*(int *)(DAT_00024bac + 0x23f28) == 0) {
    return;
  }
  if ((param_1 == (byte *)0x0) || (uVar15 = (uint)*param_1, uVar15 == 0)) {
LAB_00024174:
    local_22f6 = 0x6e;
    local_22f8 = (undefined2)DAT_00024bcc;
    puVar26 = auStack_22f5;
  }
  else {
    iVar2 = 1;
    iVar8 = 0;
    do {
      if (uVar15 < 0x5b) {
        if (((0x40 < uVar15) || (uVar15 == 0x2d)) || (uVar15 - 0x30 < 10)) goto LAB_00023f7c;
      }
      else if ((uVar15 == 0x5f) || (uVar15 - 0x61 < 0x1a)) {
LAB_00023f7c:
        *(char *)((int)&local_22f8 + iVar8) = (char)uVar15;
        iVar8 = iVar2;
      }
      param_1 = param_1 + 1;
      uVar15 = (uint)*param_1;
      if (uVar15 == 0) {
        if (iVar8 == 0) goto LAB_00024174;
        puVar26 = (undefined1 *)((int)&local_22f8 + iVar8);
        goto LAB_00024194;
      }
      iVar2 = iVar8 + 1;
    } while (iVar8 != 0x3f);
    puVar26 = &local_22b9;
  }
LAB_00024194:
  local_2390 = &local_22f8;
  *puVar26 = 0;
  FUN_00035c38((int)&DAT_000261ac + iVar1,0x40,DAT_00024bd4 + 0x241c4,local_2390);
  iVar27 = DAT_00024d0c;
  iVar2 = DAT_00024d08;
  iVar8 = DAT_00024d04;
  uVar15 = DAT_00024be0;
  pcVar25 = (char *)((int)&DAT_0002837c + iVar1 + 3);
  pbVar20 = (byte *)(DAT_00024bd8 + 0x241d7);
  uVar3 = DAT_00024bdc;
  do {
    uVar6 = iVar27 * (uVar3 + iVar2 + (uVar3 + iVar2 >> 0xd));
    pbVar20 = pbVar20 + 1;
    uVar28 = uVar6 + (uVar6 >> 0x11) & 7;
    uVar6 = iVar27 * (uVar3 + (uVar3 >> 0xd));
    uVar3 = uVar3 + iVar8;
    pcVar25 = pcVar25 + 1;
    *pcVar25 = (*pbVar20 << (8 - uVar28 & 0xff) | *pbVar20 >> uVar28) -
               ((char)uVar6 + (char)(uVar6 >> 0x11));
    iVar1 = DAT_00024be4;
  } while (uVar3 != uVar15);
  *(undefined1 *)(DAT_00024be4 + 0x2857c) = 0;
  piVar21 = (int *)(iVar1 + 0x283c4);
  iVar8 = iVar1 + 0x2841c;
  do {
    piVar21 = piVar21 + 1;
    *piVar21 = iVar8;
    iVar2 = FUN_000369f0(iVar8);
    iVar8 = iVar8 + iVar2 + 1;
  } while ((int *)(iVar1 + 0x28418) != piVar21);
  local_2350 = DAT_00024c7c;
  local_234c = DAT_00024c7c + 0xf600bf34;
  local_2348 = DAT_00024c7c + 0xf5bcf63d;
  local_2028[0] = '\0';
  local_2342 = 0;
  pbVar20 = (byte *)(DAT_00024be8 + 0x242b7);
  local_2344 = (undefined2)DAT_00024bec;
  pcVar25 = &cStack_2159;
  uVar15 = DAT_00024bf0;
  do {
    uVar3 = DAT_00024d0c * (uVar15 + DAT_00024d08 + (uVar15 + DAT_00024d08 >> 0xd));
    pbVar20 = pbVar20 + 1;
    uVar6 = uVar3 + (uVar3 >> 0x11) & 7;
    uVar3 = DAT_00024d0c * (uVar15 + (uVar15 >> 0xd));
    uVar15 = uVar15 + DAT_00024d04;
    pcVar25 = pcVar25 + 1;
    *pcVar25 = (*pbVar20 << (8 - uVar6 & 0xff) | *pbVar20 >> uVar6) -
               ((char)uVar3 + (char)(uVar3 >> 0x11));
  } while (uVar15 != DAT_00024bf4);
  local_20db = 0;
  local_22b8 = &local_2158;
  iVar1 = FUN_000369f0(&local_2158);
  iVar8 = (int)&local_2158 + iVar1 + 1;
  local_22b4 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_22b0 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_22ac = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_22a8 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_22a4 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_22a0 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_229c = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2298 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2294 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2290 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_228c = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2288 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2284 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  iVar8 = iVar8 + iVar1 + 1;
  local_2280 = iVar8;
  iVar1 = FUN_000369f0(iVar8);
  local_227c = iVar8 + iVar1 + 1;
  iVar1 = FUN_0003935c(&local_2350,local_1028,DAT_00024c90);
  if (0 < iVar1) {
    *(char *)((int)local_1028 + iVar1) = '\0';
    iVar1 = DAT_00024bf8 + 0x244a0;
    ppuVar16 = &local_22b8;
    pcVar25 = (char *)(DAT_00024bfc + 0x244b0);
    ppuVar18 = ppuVar16;
LAB_000244d8:
    ppuVar19 = ppuVar18 + 1;
    puVar23 = *ppuVar18;
    iVar8 = FUN_00035584(puVar23,&local_20c0);
    if (((iVar8 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
       (iVar8 = FUN_00020474(puVar23), iVar8 != 0)) {
      local_2360 = DAT_00024c7c;
      local_235c = DAT_00024c7c - 0x540cc;
      local_2358 = DAT_00024c7c + 0x401fe46;
      local_2340[0] = '\0';
      local_2354 = 0;
      iVar8 = FUN_00031e04(&local_2360,0);
      if (-1 < iVar8) {
        iVar24 = DAT_00024c00 + 0x24560;
        iVar2 = 0;
        iVar27 = DAT_00024c90;
LAB_0002455c:
        do {
          puVar26 = (undefined1 *)(iVar2 + iVar24);
          iVar4 = FUN_00039328(iVar8,puVar26,iVar27);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_000391a4(iVar8);
              *puVar26 = 0;
              if (iVar2 < 1) goto LAB_00024e14;
            }
            else {
              iVar2 = iVar2 + iVar4;
              if (iVar2 <= DAT_00024c94) {
                iVar27 = 0xfff - iVar2;
                goto LAB_0002455c;
              }
              FUN_000391a4(iVar8);
              *(undefined1 *)(iVar2 + iVar24) = 0;
            }
            if (*pcVar25 == '\0') goto LAB_00024e14;
            local_237c = 0;
            iVar8 = DAT_00024c5c + 0x24b20;
            iVar2 = DAT_00024c60 + 0x24b30;
            iVar27 = DAT_00024c64 + 0x24b40;
            pcVar13 = pcVar25;
            goto LAB_00024d5c;
          }
          piVar21 = (int *)FUN_00031c30();
        } while (*piVar21 == 4);
        FUN_000391a4(iVar8);
      }
      goto LAB_00024e14;
    }
    goto LAB_000244cc;
  }
LAB_00024768:
  iVar1 = DAT_00024c98;
  if (local_2028[0] != '\0') {
    puVar23 = (undefined4 *)(DAT_00024c98 + 0x2509c);
    iVar2 = DAT_00024c9c + 0x250a0;
    iVar27 = DAT_00024c98 + 0x250a0;
    FUN_00035c38(iVar27,0x1000,iVar2,local_2028);
    iVar8 = DAT_00024ca0;
    FUN_00035c38(iVar1 + 0x260a0,0x1000,iVar2,local_2028);
    FUN_00035c38(iVar1 + 0x270e0,0x1080,*(undefined4 *)(iVar8 + 0x250ec),iVar27,iVar1 + 0x270a0);
    FUN_00035c38(iVar1 + 0x28160,0x10c0,*(undefined4 *)(iVar8 + 0x250f4),iVar1 + 0x270e0);
    iVar8 = DAT_00024ca4;
    *puVar23 = 1;
    if ((*(int *)(iVar8 + 0x25128) != 0) && (*(char *)(iVar1 + 0x250a0) != '\0')) {
      FUN_00022458();
    }
    iVar1 = FUN_00035584(DAT_00024ca8 + 0x25150,local_1028);
    if (((iVar1 != 0) || ((local_1018 & 0xf000) != 0x8000)) ||
       (((local_1018 & 0x49) == 0 || ((int)local_ff4 < (int)(uint)(local_ff8 == 0))))) {
      puVar23 = (undefined4 *)(DAT_00024cac + 0x2519c);
      *(undefined1 *)(DAT_00024cac + 0x251a0) = 0;
      *puVar23 = 0;
    }
  }
  goto LAB_00024774;
LAB_00024d5c:
  do {
    puVar26 = (undefined1 *)FUN_000367dc(pcVar13,10);
    if (puVar26 == (undefined1 *)0x0) {
      local_2278 = (undefined4 *)((uint)local_2278._1_3_ << 8);
      local_2218[0] = '\0';
      local_2320[0] = '\0';
      local_21b8[0] = '\0';
      iVar24 = FUN_00035c60(pcVar13,iVar8,&local_2278,local_2218,local_2320,local_21b8);
      if ((iVar24 != 4) || (local_2320[0] == '\0')) break;
      uVar15 = FUN_000369f0(local_2218);
      uVar3 = FUN_000369f0(puVar23);
      if (uVar3 < uVar15) break;
      iVar24 = FUN_00036a88(puVar23,local_2218,uVar15);
      bVar30 = uVar15 == local_237c;
      if (local_237c <= uVar15) {
        bVar30 = iVar24 == 0;
      }
      if (!bVar30) break;
LAB_00024dec:
      FUN_00035c38(local_2340,0x20,iVar2,local_2320);
      local_237c = uVar15;
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2278 = (undefined4 *)((uint)local_2278._1_3_ << 8);
      local_2218[0] = '\0';
      local_2320[0] = '\0';
      local_21b8[0] = '\0';
      iVar24 = FUN_00035c60(pcVar13,iVar27,&local_2278,local_2218,local_2320,local_21b8);
      if ((iVar24 == 4) && (local_2320[0] != '\0')) {
        uVar15 = FUN_000369f0(local_2218);
        uVar3 = FUN_000369f0(puVar23);
        if (uVar15 <= uVar3) {
          iVar24 = FUN_00036a88(puVar23,local_2218,uVar15);
          bVar30 = local_237c == uVar15;
          if (local_237c <= uVar15) {
            bVar30 = iVar24 == 0;
          }
          if (bVar30) goto LAB_00024dec;
        }
      }
    }
    pcVar13 = puVar26 + 1;
  } while (puVar26[1] != '\0');
LAB_00024e14:
  local_239c = local_2340;
  iVar8 = FUN_000368d4(local_239c,iVar1);
  if (((((iVar8 != 0) && (iVar8 = FUN_000368d4(local_239c,DAT_00024c68 + 0x24e3c), iVar8 != 0)) &&
       (iVar8 = FUN_000368d4(local_239c,DAT_00024c6c + 0x24e54), iVar8 != 0)) &&
      ((iVar8 = FUN_000368d4(local_239c,DAT_00024c70 + 0x24e6c), iVar8 != 0 &&
       (iVar8 = FUN_000368d4(local_239c,DAT_00024c74 + 0x24e84), iVar8 != 0)))) &&
     ((iVar8 = FUN_000368d4(local_239c,DAT_00024c78 + 0x24e9c), iVar8 != 0 &&
      (iVar8 = FUN_000211e4(puVar23,local_2390,local_1028,local_2028), iVar8 != 0))))
  goto LAB_00024768;
LAB_000244cc:
  ppuVar18 = ppuVar19;
  if (ppuVar19 == &local_2278) goto LAB_00024f20;
  goto LAB_000244d8;
LAB_00024f20:
  local_2354 = 0;
  local_2360 = DAT_00024c7c;
  local_235c = DAT_00024c7c - 0x540cc;
  local_2358 = DAT_00024c7c + 0x401fe46;
  pbVar20 = (byte *)(DAT_00024c80 + 0x24f57);
  pcVar25 = (char *)((int)&local_227c + 3);
  uVar15 = DAT_00024c84;
  do {
    uVar3 = DAT_00024d0c * (uVar15 + DAT_00024d08 + (uVar15 + DAT_00024d08 >> 0xd));
    pbVar20 = pbVar20 + 1;
    uVar6 = uVar3 + (uVar3 >> 0x11) & 7;
    uVar3 = DAT_00024d0c * (uVar15 + (uVar15 >> 0xd));
    uVar15 = uVar15 + DAT_00024d04;
    pcVar25 = pcVar25 + 1;
    *pcVar25 = (*pbVar20 << (8 - uVar6 & 0xff) | *pbVar20 >> uVar6) -
               ((char)uVar3 + (char)(uVar3 >> 0x11));
  } while (uVar15 != DAT_00024c88);
  iVar2 = 0;
  local_2239 = 0;
  iVar8 = FUN_00031e04(&local_2360,0);
  iVar1 = DAT_00024c94;
  if (-1 < iVar8) {
    iVar24 = DAT_00024c8c + 0x24ff4;
    iVar27 = DAT_00024c90;
LAB_00024ff0:
    do {
      puVar26 = (undefined1 *)(iVar2 + iVar24);
      iVar4 = FUN_00039328(iVar8,puVar26,iVar27);
      if (-1 < iVar4) {
        if (iVar4 == 0) {
          FUN_000391a4(iVar8);
          *puVar26 = 0;
          if (iVar2 < 1) goto LAB_00025224;
        }
        else {
          iVar2 = iVar2 + iVar4;
          if (iVar2 <= iVar1) {
            iVar27 = 0xfff - iVar2;
            goto LAB_00024ff0;
          }
          FUN_000391a4(iVar8);
          *(undefined1 *)(iVar2 + iVar24) = 0;
        }
        pcVar25 = (char *)(DAT_00024c04 + 0x245dc);
        if (*pcVar25 == '\0') goto LAB_00025224;
        iVar1 = DAT_00024c08 + 0x245f4;
        iVar27 = 0;
        iVar8 = DAT_00024c0c + 0x24604;
        iVar2 = DAT_00024c10 + 0x24614;
        goto LAB_0002467c;
      }
      piVar21 = (int *)FUN_00031c30();
    } while (*piVar21 == 4);
    FUN_000391a4(iVar8);
  }
  goto LAB_00025224;
  while( true ) {
    cVar12 = puVar26[1];
    pcVar25 = puVar26 + 1;
    if (cVar12 != '\0') {
      cVar12 = '\x01';
    }
    if (0xf < iVar27) {
      cVar12 = '\0';
    }
    if (cVar12 == '\0') break;
LAB_0002467c:
    puVar26 = (undefined1 *)FUN_000367dc(pcVar25,10);
    iVar24 = DAT_00024c14;
    if (puVar26 == (undefined1 *)0x0) {
      local_2218[0] = '\0';
      local_21b8[0] = '\0';
      local_2340[0] = '\0';
      local_20c0 = (uint)local_20c0._1_3_ << 8;
      iVar24 = FUN_00035c60(pcVar25,iVar1,local_2218,local_21b8,local_2340,&local_20c0);
      if ((((iVar24 != 4) || ((char)local_20c0 != 'r')) || (local_20c0._1_1_ != 'w')) ||
         (local_21b8[0] != '/')) break;
LAB_000251f0:
      if (local_2340[0] != '\0') {
        iVar24 = FUN_00035c38(local_2320,0x28,iVar8,local_2340);
        if ((0 < iVar24) && (iVar24 = FUN_00036f9c(&local_2278,local_2320), iVar24 != 0)) {
          iVar24 = 0;
          if (iVar27 < 1) {
LAB_0002534c:
            if (iVar27 != iVar24) goto LAB_000251fc;
          }
          else {
            iVar4 = DAT_00024cb0 + 0x25318;
            do {
              iVar5 = FUN_000368d4(iVar4,local_21b8);
              if (iVar5 == 0) goto LAB_0002534c;
              iVar24 = iVar24 + 1;
              iVar4 = iVar4 + 0x60;
            } while (iVar24 != iVar27);
          }
          FUN_00035c38(iVar27 * 0x60 + DAT_00024cb4 + 0x25374,0x60,iVar2,local_21b8);
          iVar27 = iVar27 + 1;
        }
      }
LAB_000251fc:
      if (puVar26 == (undefined1 *)0x0) break;
    }
    else {
      *puVar26 = 0;
      local_2218[0] = '\0';
      local_21b8[0] = '\0';
      local_2340[0] = '\0';
      local_20c0 = (uint)local_20c0._1_3_ << 8;
      iVar24 = FUN_00035c60(pcVar25,iVar24 + 0x24644,local_2218,local_21b8,local_2340,&local_20c0);
      if (((iVar24 == 4) && ((char)local_20c0 == 'r')) &&
         ((local_20c0._1_1_ == 'w' && (local_21b8[0] == '/')))) goto LAB_000251f0;
    }
  }
  if (0 < iVar27) {
    iVar8 = DAT_00024c18 + 0x24708;
    iVar1 = 0;
    do {
      iVar2 = FUN_00035584(iVar8,&local_20c0);
      if (((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
         ((iVar2 = FUN_00020474(iVar8), iVar2 != 0 &&
          (iVar2 = FUN_000211e4(iVar8,local_2390,local_1028,local_2028), iVar2 != 0))))
      goto LAB_00024768;
      iVar1 = iVar1 + 1;
      iVar8 = iVar8 + 0x60;
    } while (iVar1 != iVar27);
  }
LAB_00025224:
  do {
    ppuVar18 = ppuVar16 + 1;
    puVar23 = *ppuVar16;
    iVar1 = FUN_00035584(puVar23,&local_20c0);
    if ((((iVar1 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
        (iVar1 = FUN_00020474(puVar23), iVar1 != 0)) &&
       (iVar1 = FUN_000211e4(puVar23,local_2390,local_1028,local_2028), iVar1 != 0))
    goto LAB_00024768;
    ppuVar16 = ppuVar18;
  } while (ppuVar18 != &local_2278);
  local_2028[0] = '\0';
LAB_00024774:
  FUN_00022d50();
  iVar2 = DAT_00024d0c;
  iVar8 = DAT_00024d08;
  iVar1 = DAT_00024d04;
  uVar15 = DAT_00024c28;
  pbVar20 = (byte *)(DAT_00024c1c + 0x24787);
  pcVar25 = (char *)(DAT_00024c20 + 0x2478b);
  uVar3 = DAT_00024c24;
  do {
    uVar6 = iVar2 * (uVar3 + iVar8 + (uVar3 + iVar8 >> 0xd));
    pbVar20 = pbVar20 + 1;
    uVar6 = uVar6 + (uVar6 >> 0x11) & 7;
    uVar28 = iVar2 * (uVar3 + (uVar3 >> 0xd));
    uVar3 = uVar3 + iVar1;
    pcVar25 = pcVar25 + 1;
    *pcVar25 = (*pbVar20 << (8 - uVar6 & 0xff) | *pbVar20 >> uVar6) -
               ((char)uVar28 + (char)(uVar28 >> 0x11));
  } while (uVar3 != uVar15);
  pcVar25 = (char *)(DAT_00024c2c + 0x247fc);
  cVar12 = *pcVar25;
  *(undefined1 *)(DAT_00024c2c + 0x2493a) = 0;
  while (cVar12 != '\0') {
    FUN_00039490(pcVar25);
    iVar1 = FUN_000369f0(pcVar25);
    pcVar25 = pcVar25 + iVar1 + 1;
    cVar12 = *pcVar25;
  }
  local_2154._2_2_ = (short)((uint)local_2154 >> 0x10);
  iVar1 = FUN_00037a40(local_1028,0,DAT_00024c30 + 0x24840);
  if (iVar1 == 0) {
    FUN_00037ff4(local_1028[0]);
  }
  local_2278 = (undefined4 *)s__kwo_devrker_nul9__00024c34._0_4_;
  local_20c0._0_1_ = s__kwo_devrker_nul9__00024c34[0];
  local_20c0._1_1_ = s__kwo_devrker_nul9__00024c34[1];
  local_20c0._2_1_ = s__kwo_devrker_nul9__00024c34[2];
  local_20c0._3_1_ = s__kwo_devrker_nul9__00024c34[3];
  local_22b8 = (undefined4 *)s__kwo_devrker_nul9__00024c34._4_4_;
  local_2158 = DAT_00024c7c;
  local_2154 = CONCAT22(local_2154._2_2_,99);
  local_2274[0] = s__kwo_devrker_nul9__00024c34[8];
  local_2274[1] = s__kwo_devrker_nul9__00024c34[9];
  local_2274[2] = s__kwo_devrker_nul9__00024c34[10];
  local_2274[3] = s__kwo_devrker_nul9__00024c34[0xb];
  local_20bc._0_1_ = s__kwo_devrker_nul9__00024c34[8];
  local_20bc._1_1_ = s__kwo_devrker_nul9__00024c34[9];
  local_20bc._2_1_ = s__kwo_devrker_nul9__00024c34[10];
  local_20bc._3_1_ = s__kwo_devrker_nul9__00024c34[0xb];
  local_2270 = s__kwo_devrker_nul9__00024c34._8_4_ + -0x3830f643;
  local_22b4._0_1_ = s__kwo_devrker_nul9__00024c34[0xc];
  local_22b4._1_1_ = s__kwo_devrker_nul9__00024c34[0xd];
  local_22b4._2_1_ = s__kwo_devrker_nul9__00024c34[0xe];
  local_22b4._3_1_ = s__kwo_devrker_nul9__00024c34[0xf];
  local_22b0 = CONCAT22(local_22b0._2_2_,0x6c);
  local_226c = (undefined2)ram0x00024c44;
  local_20b2 = 0;
  local_226a = 0;
  local_20b8 = local_2270;
  local_20b4 = local_226c;
  iVar1 = FUN_000318a4(&local_2158);
  if (iVar1 == 0) {
LAB_00024950:
    iVar1 = FUN_00034bb8();
    if (iVar1 == 0) {
      FUN_00034fec(0x11,0);
      iVar1 = FUN_00031e04(&local_22b8,2);
      if (-1 < iVar1) {
        FUN_000391e0(iVar1,0);
        FUN_000391e0(iVar1,1);
        FUN_000391e0(iVar1,2);
        if (2 < iVar1) {
          FUN_000391a4(iVar1);
        }
      }
      iVar1 = 3;
      do {
        iVar8 = iVar1 + 1;
        FUN_000391a4(iVar1);
        iVar1 = iVar8;
      } while (iVar8 != 0x100);
      uVar15 = 0;
      FUN_00031fc4(0xf,&local_2278,0,0,0);
      do {
        if (DAT_00024c48 < uVar15) {
          if ((uVar15 * DAT_00024ccc >> 2 | uVar15 * DAT_00024ccc * 0x40000000) < DAT_00024cc8) {
            FUN_00021944();
          }
LAB_00025468:
          if ((((uVar15 * DAT_00024ccc >> 4 | uVar15 * DAT_00024ccc * 0x10000000) < DAT_00024cd0) &&
              (*(int *)(DAT_00024cd4 + 0x25488) == 0)) &&
             ((*(char *)(DAT_00024cd8 + 0x254a0) != '\0' &&
              (*(char *)(DAT_00024cd8 + 0x274a0) != '\0')))) {
            iVar1 = FUN_00035584(DAT_00024cd8 + 0x254a0,&local_2158);
            uVar3 = DAT_00024ce0;
            pbVar20 = (byte *)(DAT_00024cdc + 0x254dc);
            pcVar25 = local_2218;
            do {
              uVar6 = (uVar3 + DAT_00024d08 + (uVar3 + DAT_00024d08 >> 0xd)) * DAT_00024d0c;
              uVar28 = (uVar3 + (uVar3 >> 0xd)) * DAT_00024d0c;
              uVar6 = uVar6 + (uVar6 >> 0x11) & 7;
              uVar3 = uVar3 + 0x85ebca6b;
              *pcVar25 = (*pbVar20 << (8 - uVar6 & 0xff) | *pbVar20 >> uVar6) -
                         ((char)uVar28 + (char)(uVar28 >> 0x11));
              pbVar20 = pbVar20 + 1;
              pcVar25 = pcVar25 + 1;
            } while (uVar3 != DAT_00024ce4);
            local_220a = 0;
            uVar6 = FUN_00035584(local_2218,&local_20c0);
            uVar3 = DAT_00024cf0;
            if (uVar6 == 0 || iVar1 == 0) {
              uVar28 = DAT_00024cec;
              pbVar20 = (byte *)(DAT_00024ce8 + 0x25584);
              pcVar25 = local_2320;
              do {
                uVar10 = (uVar28 + DAT_00024d08 + (uVar28 + DAT_00024d08 >> 0xd)) * DAT_00024d0c;
                uVar11 = (uVar28 + (uVar28 >> 0xd)) * DAT_00024d0c;
                uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
                uVar28 = uVar28 + 0x85ebca6b;
                *pcVar25 = (*pbVar20 << (8 - uVar10 & 0xff) | *pbVar20 >> uVar10) -
                           ((char)uVar11 + (char)(uVar11 >> 0x11));
                pbVar20 = pbVar20 + 1;
                pcVar25 = pcVar25 + 1;
              } while (uVar28 != uVar3);
              local_231b = 0;
              iVar2 = FUN_000318a4(local_2320);
              iVar8 = DAT_00024cf4;
              if (iVar2 != 0) {
                pcVar25 = local_21b8;
LAB_00025608:
                iVar27 = FUN_000318ec(iVar2);
                if (iVar27 == 0) {
                  FUN_00031880(iVar2);
                  iVar1 = FUN_00034bb8();
                  if (iVar1 != 0) goto LAB_000249f4;
                  FUN_000393b4();
                  pbVar20 = (byte *)(DAT_00024cf8 + 0x257d0);
                  uVar3 = DAT_00024cfc;
                  puVar29 = local_1028;
                  do {
                    uVar6 = DAT_00024d0c * (uVar3 + DAT_00024d08 + (uVar3 + DAT_00024d08 >> 0xd));
                    uVar28 = DAT_00024d0c * (uVar3 + (uVar3 >> 0xd));
                    uVar15 = (uint)*pbVar20;
                    uVar10 = uVar6 + (uVar6 >> 0x11) & 7;
                    pcVar25 = (char *)(uVar28 + (uVar28 >> 0x11));
                    uVar28 = uVar15 << (8 - uVar10 & 0xff);
                    uVar6 = uVar28 & 0xff;
                    uVar3 = uVar3 + DAT_00024d04;
                    *(byte *)puVar29 = ((byte)uVar28 | *pbVar20 >> uVar10) - (char)pcVar25;
                    pbVar20 = pbVar20 + 1;
                    puVar29 = (uint *)((int)puVar29 + 1);
                  } while (uVar3 != DAT_00024d00);
                  iVar1 = 0;
                  local_101f[0] = 0;
                  iVar2 = FUN_00031e04(local_1028,2,uVar3,local_101f);
                  if (-1 < iVar2) {
                    FUN_000391e0(iVar2,0);
                    FUN_000391e0(iVar2,1);
                    FUN_000391e0(iVar2,2);
                    if (2 < iVar2) {
                      FUN_000391a4(iVar2);
                    }
                  }
                  FUN_00034af4(DAT_00024d10 + 0x2584c,DAT_00024d10 + 0x2584c,DAT_00024d10 + 0x2784c,
                               0);
                  FUN_00039198(1);
                  uVar3 = extraout_r2;
                  uVar28 = extraout_r3;
LAB_00025860:
                  if (local_fc4 == local_20f4 && local_fc8 == local_20f8) goto LAB_0002587c;
LAB_0002568c:
                  if (uVar6 != 0) goto LAB_00025608;
                }
                else {
                  if (9 < *(byte *)(iVar27 + 0x13) - 0x30) goto LAB_00025608;
                  iVar27 = FUN_00035ea8(iVar27 + 0x13);
                  iVar24 = FUN_00039244();
                  if (iVar27 == iVar24) goto LAB_00025608;
                  FUN_00035c38(pcVar25,0x40,*(undefined4 *)(iVar8 + 0x2562c));
                  iVar27 = FUN_00035584(pcVar25,local_1028);
                  if (iVar27 != 0) goto LAB_00025608;
                  uVar3 = local_1028[0];
                  uVar28 = local_1028[1];
                  if (iVar1 == 0) {
                    if (local_2154 == local_1028[1] && local_2158 == local_1028[0])
                    goto LAB_00025860;
                    goto LAB_0002568c;
                  }
                }
                if ((local_20bc != uVar28 || local_20c0 != uVar3) ||
                   (local_fc4 != local_205c || local_fc8 != local_2060)) goto LAB_00025608;
LAB_0002587c:
                FUN_00031880(iVar2);
              }
            }
          }
        }
        else {
          uVar3 = uVar15 * (DAT_00024c48 + 0x962fb1f4);
          if ((uVar3 >> 2 | uVar3 * 0x40000000) <= DAT_00024c4c) {
            FUN_00021944();
          }
          if (uVar15 != 0) goto LAB_00025468;
        }
LAB_000249f4:
        piVar21 = (int *)(DAT_00024c50 + 0x24a04);
        uVar15 = uVar15 + 1;
        iVar1 = DAT_00024c58 + 0x24a14;
        iVar8 = DAT_00024c54 + 0x24a18;
LAB_00024a1c:
        iVar2 = FUN_00034d40(0xffffffff,&local_20c0,1);
        if (0 < iVar2) {
          iVar27 = *piVar21;
          if (0 < iVar27) {
            iVar24 = 0;
            do {
              if (*(int *)(iVar8 + iVar24 * 0x10) == iVar2) {
                if (((local_20c0 & 0x7f) == 0) || ((local_20c0 & 0xffff) - 1 < 0xff)) {
                  if (iVar24 < iVar27) {
                    puVar17 = (undefined4 *)(iVar1 + iVar24 * 0x10);
                    *(int *)(DAT_00024cbc + 0x253b0) = iVar27 + -1;
                    puVar23 = (undefined4 *)(iVar1 + (iVar27 + -1) * 0x10);
                    uVar7 = puVar23[1];
                    uVar9 = puVar23[2];
                    uVar14 = puVar23[3];
                    *puVar17 = *puVar23;
                    puVar17[1] = uVar7;
                    puVar17[2] = uVar9;
                    puVar17[3] = uVar14;
                  }
                }
                else if (0x7f00 < (short)((local_20c0 & 0xffff) * 0x10001 >> 8)) {
                  iVar27 = iVar8 + iVar24 * 0x10;
                  uVar3 = (int)local_20c0 >> 8 & 0xff;
                  if (*(int *)(iVar27 + 0xc) == 0) {
                    FUN_00031ffc(0x4200,iVar2,0,1);
                    *(undefined4 *)(iVar27 + 0xc) = 1;
                  }
                  if (uVar3 == 0x85) {
                    iVar27 = DAT_00024cc0 + 0x253ec + iVar24 * 0x10;
                    if (*(int *)(iVar27 + 4) == 0) {
                      *(undefined4 *)(iVar27 + 4) = 1;
                      iVar27 = FUN_00031ffc(0xc,iVar2,0,local_1028);
                      uVar3 = 0;
                      if ((-1 < iVar27) && (local_100c == 0x58)) {
                        local_100c = 0x14;
                        uVar3 = FUN_00031ffc(0xd,iVar2,0,local_1028);
                        uVar3 = ~uVar3 >> 0x1f;
                      }
                    }
                    else {
                      *(undefined4 *)(iVar27 + 4) = 0;
                      if ((*(int *)(iVar27 + 8) != 0) &&
                         (iVar27 = FUN_00031ffc(0xc,iVar2,0,local_1028), iVar27 == 0)) {
                        local_1028[0] = 0xffffffff;
                        FUN_00031ffc(0xd,iVar2,0,local_1028);
                      }
                      uVar3 = 0;
                    }
                    *(uint *)(DAT_00024cc4 + iVar24 * 0x10 + 0x25444) = uVar3;
                    FUN_00031ffc(0x18,iVar2,0);
                  }
                  else if (uVar3 == 5) {
                    FUN_00031ffc(0x18,iVar2,0);
                  }
                  else {
                    if (uVar3 == 0x13) {
                      uVar3 = 0;
                    }
                    FUN_00031ffc(0x18,iVar2,0,uVar3);
                  }
                }
                break;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 != iVar27);
          }
          goto LAB_00024a1c;
        }
        FUN_000394a4(DAT_00024cb8);
      } while( true );
    }
  }
  else {
    do {
      iVar8 = FUN_000318ec(iVar1);
      if (iVar8 == 0) {
        FUN_00031880(iVar1);
        goto LAB_00024950;
      }
    } while ((((9 < *(byte *)(iVar8 + 0x13) - 0x30) ||
              (iVar8 = FUN_00035ea8(iVar8 + 0x13), iVar8 < 2)) ||
             (iVar2 = FUN_00039244(), iVar8 == iVar2)) ||
            ((iVar8 = FUN_000207c4(iVar8,local_1028), iVar8 != 0 ||
             (iVar8 = FUN_000368d4(local_1028,&local_20c0), iVar8 != 0))));
    FUN_00031880(iVar1);
  }
  return;
}

// Function: FUN_000258bc @ 000258bc

undefined4 FUN_000258bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar1 = FUN_000369f0();
  iVar2 = FUN_000369f0(param_2);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar7 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar7);
      pbVar6 = (byte *)(param_2 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00031870(*puVar5);
        pbVar6 = pbVar6 + 1;
        if (uVar3 != *pbVar6) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 + iVar2 <= iVar1);
  }
  return 0;
}

// Function: FUN_00025958 @ 00025958

void FUN_00025958(void)

{
  FUN_00039450(*(undefined4 *)(DAT_00025980 + 0x25990));
  *(undefined4 *)(DAT_00025984 + 0x2597c) = 0;
  return;
}

// Function: FUN_00025af0 @ 00025af0

undefined4 FUN_00025af0(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int local_3c [4];
  undefined2 local_2c;
  ushort local_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar9 = (int *)(DAT_00025d10 + 0x25b04);
  if (*piVar9 < 0) {
    iVar3 = FUN_000349e8(2,1,0);
    *piVar9 = iVar3;
    iVar1 = DAT_00025d18;
    iVar4 = DAT_00025d14;
    if (iVar3 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      puVar8 = (undefined4 *)(DAT_00025d18 + 0x25b54);
      *puVar8 = 0;
      *(undefined4 *)(iVar1 + 0x25b58) = 0;
      *(undefined4 *)(iVar1 + 0x25b5c) = 0;
      *(undefined4 *)(iVar1 + 0x25b60) = 0;
      uVar2 = *(undefined2 *)(iVar4 + 0x25b74);
      *(undefined2 *)puVar8 = 2;
      uVar2 = FUN_00034260(uVar2);
      *(undefined2 *)(iVar1 + 0x25b56) = uVar2;
      iVar4 = FUN_00034540(2,iVar4 + 0x25b54,iVar1 + 0x25b58);
      if (iVar4 == 1) {
        iVar4 = *piVar9;
        uVar5 = FUN_00031c94(iVar4,3);
        FUN_00031c94(iVar4,4,uVar5 | 0x800);
        iVar4 = FUN_000340f8(*piVar9,puVar8,0x10);
        if ((-1 < iVar4) || (piVar6 = (int *)FUN_00031c30(), *piVar6 == 0x73)) {
          puVar8 = (undefined4 *)(DAT_00025d1c + 0x25bec);
          local_3c[3] = *puVar8;
          local_2c = 4;
          iVar4 = FUN_00034d74(local_3c + 3,1,DAT_00025d20);
          if ((iVar4 < 1) || ((local_2a & 4) == 0)) {
            piVar9 = (int *)(DAT_00025d24 + 0x25ce8);
          }
          else {
            local_3c[1] = 4;
            local_3c[0] = 0;
            iVar4 = FUN_00034154(*puVar8,1,4,local_3c,local_3c + 1);
            if ((-1 < iVar4) && (uVar7 = *puVar8, local_3c[0] == 0)) {
              uVar5 = FUN_00031c94(uVar7,3);
              FUN_00031c94(uVar7,4,uVar5 & 0xfffff7ff);
              local_3c[2] = 1;
              FUN_000348d8(*puVar8,6,1,local_3c + 2,4);
              local_28 = 2;
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              FUN_000348d8(*puVar8,1,0x43,&local_28,0x10);
              return 0;
            }
            piVar9 = (int *)(DAT_00025d28 + 0x25d08);
          }
        }
      }
      FUN_000391a4(*piVar9);
      uVar7 = 0xffffffff;
      *piVar9 = -1;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

// Function: FUN_00025f48 @ 00025f48

void FUN_00025f48(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int *local_48;
  undefined4 local_44;
  int local_40 [2];
  int local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  local_5c = 1;
  if (-1 < *param_1) {
    FUN_00031ef4(*(undefined4 *)(DAT_000261a8 + 0x25f78),2,*param_1,0);
    FUN_000391a4(*param_1);
    *param_1 = -1;
  }
  iVar2 = FUN_000349e8(2,1,0);
  *param_1 = iVar2;
  if (-1 < iVar2) {
    local_58 = 1;
    local_54 = 0;
    FUN_000348d8(iVar2,1,0xd,&local_58,8);
    FUN_000348d8(*param_1,6,1,&local_5c,4);
    iVar2 = *param_1;
    uVar3 = FUN_00031c94(iVar2,3,0);
    FUN_00031c94(iVar2,4,uVar3 | 0x800);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_30 = 2;
    uVar1 = FUN_00034260(*(undefined2 *)(DAT_000261ac + 0x26030));
    local_30 = CONCAT22(uVar1,(undefined2)local_30);
    local_2c = FUN_0003423c(param_1[10]);
    iVar2 = FUN_000340f8(*param_1,&local_30,0x10);
    local_48 = param_1;
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_00031c30();
      if (*piVar4 != 0x73) goto LAB_00026084;
    }
    else {
      local_44 = 0;
      local_4c = 0;
      if (iVar2 == 0) {
        local_50 = 1;
        iVar2 = FUN_00031ef4(*(undefined4 *)(DAT_000261b0 + 0x260a4),1,*param_1,&local_50);
        if (-1 < iVar2) {
          param_1[1] = 2;
          param_1[8] = 0;
          *(undefined1 *)(param_1 + 0xf) = 0;
          FUN_00039060(1,local_40);
          iVar2 = FUN_000314f0(local_38,local_38 >> 0x1f,DAT_000261b4,0);
          param_1[0xc] = 0;
          param_1[0xb] = local_40[0] * 1000 + iVar2 + 3000;
          return;
        }
        goto LAB_00026084;
      }
    }
    local_44 = 0;
    local_4c = 0;
    local_50 = 4;
    iVar2 = FUN_00031ef4(*(undefined4 *)(DAT_000261b8 + 0x26148),1,*param_1,&local_50);
    if (-1 < iVar2) {
      param_1[1] = 1;
      FUN_00039060(1,local_40);
      iVar2 = FUN_000314f0(local_38,local_38 >> 0x1f,DAT_000261b4,0);
      param_1[0xb] = local_40[0] * 1000 + iVar2 + 4000;
      return;
    }
  }
LAB_00026084:
  param_1[9] = 1;
  return;
}

// Function: FUN_00027338 @ 00027338

void FUN_00027338(int *param_1,int param_2)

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
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  byte *pbVar15;
  int *local_120;
  int *local_11c;
  int *local_118;
  int local_fc;
  undefined1 auStack_f8 [16];
  int local_e8 [28];
  int local_78 [2];
  int local_70;
  
  uVar3 = *(undefined4 *)(DAT_000282fc + 0x2734c);
  iVar12 = param_1[2];
  iVar6 = iVar12 * 0x62;
  iVar4 = DAT_00028300 + 0x27364 + iVar12 * 0x62;
  local_120 = (int *)(iVar6 + 0x21 + DAT_00028300 + 0x27364);
  switch(param_1[1]) {
  case 2:
    if (param_2 == 0) goto switchD_00027390_default;
    piVar14 = param_1 + 0xf;
    uVar1 = FUN_000369f0(piVar14);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_118 = (int *)(DAT_00028308 + 0x27530);
      piVar5 = (int *)(DAT_00028308 + 0x2754c);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar13 = *local_118;
          iVar12 = 0;
          do {
            iVar9 = 0;
            puVar11 = (undefined1 *)((int)piVar14 + iVar12);
            pbVar15 = (byte *)(iVar13 + -1);
            do {
              uVar2 = FUN_00031870(*puVar11);
              pbVar15 = pbVar15 + 1;
              if (uVar2 != *pbVar15) break;
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 1;
            } while (iVar9 < iVar6);
            if (iVar6 == iVar9) goto switchD_00027390_default;
            iVar12 = iVar12 + 1;
          } while (iVar12 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_118) goto LAB_00028988;
        local_118 = local_118 + 1;
        iVar6 = FUN_000369f0(*local_118);
      } while( true );
    }
    if (uVar1 < 8) {
      if (4 < uVar1) goto LAB_00028ab4;
    }
    else {
LAB_00028988:
      piVar5 = piVar14;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00031870((char)*piVar5);
        if ((((iVar6 == 0x70) && (iVar6 = FUN_00031870(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
            ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x73 &&
             (((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x73 &&
               (iVar6 = FUN_00031870((char)piVar5[1]), iVar6 == 0x77)) &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 0x6f)))))) &&
           ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 6)), iVar6 == 0x72 &&
            (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 7)), iVar6 == 100))))
        goto LAB_00028a14;
        piVar5 = piVar7;
      } while ((int)((-0x34 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_00028ab4:
      do {
        piVar5 = (int *)((int)piVar14 + 1);
        iVar6 = FUN_00031870((char)*piVar14);
        if (((iVar6 == 0x70) && (iVar6 = FUN_00031870(*(undefined1 *)piVar5), iVar6 == 0x61)) &&
           ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 2)), iVar6 == 0x73 &&
            ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 3)), iVar6 == 0x73 &&
             (iVar6 = FUN_00031870((char)piVar14[1]), iVar6 == 0x3a)))))) goto LAB_00028a14;
        piVar14 = piVar5;
      } while ((int)((-0x37 - (int)param_1) + (int)piVar5) <= (int)uVar1);
    }
    iVar6 = 0;
    param_1[5] = 0;
    param_1[6] = 1;
    if (-1 < *param_1) {
      iVar4 = FUN_00035c38(local_e8,0x60,DAT_00028378 + 0x283ec,iVar4);
      if (0 < iVar4) {
        if (0x5e < iVar4) {
          iVar4 = 0x5f;
        }
        do {
          iVar12 = FUN_00034884(*param_1,(int)local_e8 + iVar6,iVar4 - iVar6,0x4000);
          iVar6 = iVar6 + iVar12;
          if (iVar12 < 1) goto LAB_0002841c;
        } while (iVar6 < iVar4);
        goto LAB_00028cb4;
      }
    }
LAB_0002841c:
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if (param_1[4] <= param_1[3]) goto switchD_00027390_default;
    piVar14 = (int *)(DAT_0002837c + 0x28448);
    goto LAB_00028120;
  case 3:
    if (param_2 != 0) {
      piVar14 = param_1 + 0xf;
      uVar1 = FUN_000369f0(piVar14);
      if (0x17 < uVar1) {
        iVar6 = 0x21;
        local_11c = (int *)(DAT_00028314 + 0x277a4);
        piVar5 = (int *)(DAT_00028314 + 0x277c0);
        do {
          if (iVar6 != 0 && iVar6 <= (int)uVar1) {
            iVar12 = *local_11c;
            iVar4 = 0;
            do {
              iVar13 = 0;
              puVar11 = (undefined1 *)((int)piVar14 + iVar4);
              pbVar15 = (byte *)(iVar12 + -1);
              do {
                uVar2 = FUN_00031870(*puVar11);
                pbVar15 = pbVar15 + 1;
                if (uVar2 != *pbVar15) break;
                iVar13 = iVar13 + 1;
                puVar11 = puVar11 + 1;
              } while (iVar13 < iVar6);
              if (iVar6 == iVar13) goto switchD_00027390_default;
              iVar4 = iVar4 + 1;
            } while (iVar4 + iVar6 <= (int)uVar1);
          }
          if (piVar5 == local_11c) goto LAB_000286a4;
          local_11c = local_11c + 1;
          iVar6 = FUN_000369f0(*local_11c);
        } while( true );
      }
      if (uVar1 - 4 < 0x7ffffffc) {
LAB_000286a4:
        piVar5 = piVar14;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar6 = FUN_00031870((char)*piVar5);
          if (((iVar6 == 0x70) && (iVar6 = FUN_00031870(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
             ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x73 &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x73))))
          goto LAB_0002809c;
          piVar5 = piVar7;
        } while ((int)((-0x38 - (int)param_1) + (int)piVar7) <= (int)uVar1);
      }
      iVar6 = FUN_000367dc(piVar14,0x24);
      if ((((iVar6 != 0) || (iVar6 = FUN_000367dc(piVar14,0x23), iVar6 != 0)) ||
          (iVar6 = FUN_000367dc(piVar14,0x3e), iVar6 != 0)) &&
         (iVar6 = FUN_00027058(piVar14), iVar6 == 0)) {
        param_1[7] = 1;
        goto LAB_00025e28;
      }
LAB_0002809c:
      if (-1 < *param_1) {
        iVar6 = FUN_00035c38(local_e8,0x60,DAT_00028358 + 0x280c4,local_120);
        if (0 < iVar6) {
          if (0x5e < iVar6) {
            iVar6 = 0x5f;
          }
          iVar4 = 0;
          do {
            iVar12 = FUN_00034884(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
            iVar4 = iVar4 + iVar12;
            if (iVar12 < 1) goto LAB_000280f8;
          } while (iVar4 < iVar6);
          goto LAB_00028b90;
        }
      }
LAB_000280f8:
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      if (param_1[4] <= param_1[3]) goto switchD_00027390_default;
      piVar14 = (int *)(DAT_0002835c + 0x28124);
      goto LAB_00028120;
    }
    iVar6 = param_1[3];
    param_1[3] = iVar6 + 1;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= iVar6 + 1) || (*(int *)(DAT_00028380 + 0x2865c) <= iVar12 + 1))
    goto switchD_00027390_default;
    break;
  case 4:
    piVar14 = param_1 + 0xf;
    uVar1 = FUN_000369f0(piVar14);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_120 = (int *)(DAT_00028318 + 0x2786c);
      piVar5 = (int *)(DAT_00028318 + 0x27888);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar12 = *local_120;
          iVar4 = 0;
          do {
            iVar13 = 0;
            puVar11 = (undefined1 *)((int)piVar14 + iVar4);
            pbVar15 = (byte *)(iVar12 + -1);
            do {
              uVar2 = FUN_00031870(*puVar11);
              pbVar15 = pbVar15 + 1;
              if (uVar2 != *pbVar15) break;
              iVar13 = iVar13 + 1;
              puVar11 = puVar11 + 1;
            } while (iVar13 < iVar6);
            if (iVar6 == iVar13) goto switchD_00027390_default;
            iVar4 = iVar4 + 1;
          } while (iVar4 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_120) break;
        local_120 = local_120 + 1;
        iVar6 = FUN_000369f0(*local_120);
      } while( true );
    }
    iVar6 = FUN_000367dc(piVar14,0x24);
    if ((((iVar6 != 0) || (iVar6 = FUN_000367dc(piVar14,0x23), iVar6 != 0)) ||
        (iVar6 = FUN_000367dc(piVar14,0x3e), iVar6 != 0)) &&
       (iVar6 = FUN_00027058(piVar14), iVar6 == 0)) goto LAB_00025e28;
    if (uVar1 < 9) {
      if (5 < uVar1) goto LAB_00028464;
    }
    else {
      piVar5 = piVar14;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00031870((char)*piVar5);
        if ((((iVar6 == 0x69) && (iVar6 = FUN_00031870(*(undefined1 *)piVar7), iVar6 == 0x6e)) &&
            ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 99 &&
             ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x6f &&
              (iVar6 = FUN_00031870((char)piVar5[1]), iVar6 == 0x72)))))) &&
           ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 0x72 &&
            (((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 6)), iVar6 == 0x65 &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 7)), iVar6 == 99)) &&
             (iVar6 = FUN_00031870((char)piVar5[2]), iVar6 == 0x74)))))) goto LAB_00027d34;
        piVar5 = piVar7;
      } while ((int)((-0x33 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_00028464:
      piVar5 = piVar14;
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00031870((char)*piVar5);
        if ((((iVar6 == 100) && (iVar6 = FUN_00031870(*(undefined1 *)piVar7), iVar6 == 0x65)) &&
            ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x6e &&
             ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x69 &&
              (iVar6 = FUN_00031870((char)piVar5[1]), iVar6 == 0x65)))))) &&
           (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 100))
        goto LAB_00027d34;
        piVar5 = piVar7;
      } while ((int)((-0x36 - (int)param_1) + (int)piVar7) <= (int)uVar1);
      piVar5 = piVar14;
      if ((uVar1 < 7) || ((int)uVar1 < 7)) {
        if ((int)uVar1 < 6) goto LAB_00028274;
      }
      else {
        piVar7 = piVar14;
        do {
          piVar8 = (int *)((int)piVar7 + 1);
          iVar6 = FUN_00031870((char)*piVar7);
          if ((((iVar6 == 0x69) && (iVar6 = FUN_00031870(*(undefined1 *)piVar8), iVar6 == 0x6e)) &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar7 + 2)), iVar6 == 0x76)) &&
             (((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar7 + 3)), iVar6 == 0x61 &&
               (iVar6 = FUN_00031870((char)piVar7[1]), iVar6 == 0x6c)) &&
              ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar7 + 5)), iVar6 == 0x69 &&
               (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar7 + 6)), iVar6 == 100))))))
          goto LAB_00027d34;
          piVar7 = piVar8;
        } while ((int)((-0x35 - (int)param_1) + (int)piVar8) <= (int)uVar1);
      }
      do {
        piVar7 = (int *)((int)piVar5 + 1);
        iVar6 = FUN_00031870((char)*piVar5);
        if (((iVar6 == 0x66) && (iVar6 = FUN_00031870(*(undefined1 *)piVar7), iVar6 == 0x61)) &&
           ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar6 == 0x69 &&
            (((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar6 == 0x6c &&
              (iVar6 = FUN_00031870((char)piVar5[1]), iVar6 == 0x65)) &&
             (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar6 == 100))))))
        goto LAB_00027d34;
        piVar5 = piVar7;
      } while ((int)((-0x36 - (int)param_1) + (int)piVar7) <= (int)uVar1);
    }
LAB_00028274:
    iVar6 = FUN_000258bc(piVar14,DAT_00028370 + 0x28284);
    if ((iVar6 != 0) && (iVar6 = FUN_000258bc(piVar14,DAT_00028374 + 0x2829c), iVar6 == 0)) {
LAB_00027d34:
      iVar6 = param_1[3];
      param_1[3] = iVar6 + 1;
      if (iVar6 + 1 < param_1[4]) {
        param_1[1] = 5;
        param_1[8] = 0;
        *(undefined1 *)(param_1 + 0xf) = 0;
        FUN_00039060(1,local_e8);
        iVar6 = FUN_000314f0(local_e8[2],local_e8[2] >> 0x1f,DAT_00028390,0);
        param_1[0xc] = 0;
        param_1[0xb] = local_e8[0] * 1000 + iVar6 + 0x4b0;
        return;
      }
      goto switchD_00027390_default;
    }
    iVar6 = 6;
    goto LAB_000282b0;
  case 5:
    if (param_2 != 0) {
      piVar14 = param_1 + 0xf;
      uVar1 = FUN_000369f0(piVar14);
      if (0x17 < uVar1) {
        iVar4 = 0x21;
        local_120 = (int *)(DAT_0002830c + 0x27604);
        piVar5 = (int *)(DAT_0002830c + 0x27620);
        do {
          if (iVar4 != 0 && iVar4 <= (int)uVar1) {
            iVar9 = *local_120;
            iVar13 = 0;
            do {
              iVar10 = 0;
              puVar11 = (undefined1 *)((int)piVar14 + iVar13);
              pbVar15 = (byte *)(iVar9 + -1);
              do {
                uVar2 = FUN_00031870(*puVar11);
                pbVar15 = pbVar15 + 1;
                if (uVar2 != *pbVar15) break;
                iVar10 = iVar10 + 1;
                puVar11 = puVar11 + 1;
              } while (iVar10 < iVar4);
              if (iVar10 == iVar4) goto switchD_00027390_default;
              iVar13 = iVar13 + 1;
            } while (iVar13 + iVar4 <= (int)uVar1);
          }
          if (piVar5 == local_120) goto LAB_0002870c;
          local_120 = local_120 + 1;
          iVar4 = FUN_000369f0(*local_120);
        } while( true );
      }
      if (uVar1 < 7) {
        if (uVar1 - 5 < 0x7ffffffb) goto LAB_000287a4;
      }
      else {
LAB_0002870c:
        piVar5 = piVar14;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00031870((char)*piVar5);
          if ((((iVar4 == 0x61) && (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x73)) &&
              ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x73 &&
               (((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x77 &&
                 (iVar4 = FUN_00031870((char)piVar5[1]), iVar4 == 0x6f)) &&
                (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x72)))))) &&
             (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 100)) {
            param_1[5] = 1;
            param_1[6] = 1;
            piVar5 = (int *)0x64;
            goto LAB_00028178;
          }
          piVar5 = piVar7;
        } while ((int)((-0x35 - (int)param_1) + (int)piVar7) <= (int)uVar1);
LAB_000287a4:
        piVar5 = piVar14;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00031870((char)*piVar5);
          if (((iVar4 == 0x6f) && (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x67)) &&
             ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x69 &&
              ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x6e &&
               (piVar5 = (int *)FUN_00031870((char)piVar5[1]), piVar5 == (int *)0x3a))))))
          goto LAB_00028804;
          piVar5 = piVar7;
        } while ((int)((-0x37 - (int)param_1) + (int)piVar7) <= (int)uVar1);
        if (uVar1 < 9) {
          if (uVar1 == 8) goto LAB_00028cdc;
        }
        else {
          if ((int)uVar1 < 9) {
LAB_00028cdc:
            if (uVar1 < 8) goto LAB_00028154;
          }
          else {
            piVar5 = piVar14;
            do {
              piVar7 = (int *)((int)piVar5 + 1);
              iVar4 = FUN_00031870((char)*piVar5);
              if (((((((iVar4 == 0x75) &&
                      (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x73)) &&
                     (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x65)) &&
                    ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x72 &&
                     (iVar4 = FUN_00031870((char)piVar5[1]), iVar4 == 0x20)))) &&
                   (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x6e)) &&
                  ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 0x61 &&
                   (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 7)), iVar4 == 0x6d)))) &&
                 (piVar5 = (int *)FUN_00031870((char)piVar5[2]), piVar5 == (int *)0x65))
              goto LAB_00028804;
              piVar5 = piVar7;
            } while ((int)((-0x33 - (int)param_1) + (int)piVar7) <= (int)uVar1);
          }
          piVar5 = piVar14;
          do {
            piVar7 = (int *)((int)piVar5 + 1);
            iVar4 = FUN_00031870((char)*piVar5);
            if ((((iVar4 == 0x75) && (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x73))
                && (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x65)) &&
               (((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x72 &&
                 (iVar4 = FUN_00031870((char)piVar5[1]), iVar4 == 0x6e)) &&
                ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 5)), iVar4 == 0x61 &&
                 ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 6)), iVar4 == 0x6d &&
                  (piVar5 = (int *)FUN_00031870(*(undefined1 *)((int)piVar5 + 7)),
                  piVar5 == (int *)0x65)))))))) goto LAB_00028804;
            piVar5 = piVar7;
          } while ((int)((-0x34 - (int)param_1) + (int)piVar7) <= (int)uVar1);
        }
      }
LAB_00028154:
      iVar4 = FUN_000367dc(piVar14,0x24);
      if (((iVar4 == 0) && (iVar4 = FUN_000367dc(piVar14,0x23), iVar4 == 0)) &&
         (iVar4 = FUN_000367dc(piVar14,0x3e), iVar4 == 0)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00027058(piVar14);
        if (piVar5 == (int *)0x0) {
LAB_00025e28:
          if (-1 < *param_1) {
            FUN_00035c38(local_78,0x60,DAT_00025f40 + 0x25e60,DAT_00025f3c + 0x25e5c);
            iVar6 = 0;
            while( true ) {
              iVar4 = FUN_00034884(*param_1,(int)local_78 + iVar6,10 - iVar6,0x4000);
              iVar6 = iVar6 + iVar4;
              if (iVar4 < 1) break;
              if (9 < iVar6) {
                param_1[1] = 7;
                param_1[8] = 0;
                *(undefined1 *)(param_1 + 0xf) = 0;
                FUN_00039060(1,local_78);
                iVar6 = local_78[0] * 1000;
                iVar4 = FUN_000314f0(local_70,local_70 >> 0x1f,DAT_00025f44,0);
                param_1[0xb] = iVar6 + iVar4 + 0x5dc;
                param_1[0xc] = 0;
                FUN_00039060(1,local_78);
                iVar6 = FUN_000314f0(local_70,local_70 >> 0x1f,DAT_00025f44,0);
                param_1[0xc] = local_78[0] * 1000 + iVar6 + 0xfa;
                return;
              }
            }
          }
          param_1[9] = 1;
          return;
        }
      }
      goto LAB_00028178;
    }
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= param_1[3]) || (*(int *)(DAT_00028384 + 0x28694) <= iVar12 + 1))
    goto switchD_00027390_default;
    break;
  case 6:
    piVar14 = param_1 + 0xf;
    uVar1 = FUN_000369f0(piVar14);
    if (0x17 < uVar1) {
      iVar6 = 0x21;
      local_120 = (int *)(DAT_00028310 + 0x276d0);
      piVar5 = (int *)(DAT_00028310 + 0x276ec);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar13 = *local_120;
          iVar4 = 0;
          do {
            iVar9 = 0;
            pbVar15 = (byte *)(iVar13 + -1);
            puVar11 = (undefined1 *)((int)piVar14 + iVar4);
            do {
              uVar2 = FUN_00031870(*puVar11);
              pbVar15 = pbVar15 + 1;
              if (uVar2 != *pbVar15) break;
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 1;
            } while (iVar9 < iVar6);
            if (iVar9 == iVar6) goto switchD_00027390_default;
            iVar4 = iVar4 + 1;
          } while (iVar4 + iVar6 <= (int)uVar1);
        }
        if (piVar5 == local_120) break;
        local_120 = local_120 + 1;
        iVar6 = FUN_000369f0(*local_120);
      } while( true );
    }
    iVar6 = FUN_000367dc(piVar14,0x24);
    if ((((iVar6 != 0) || (iVar6 = FUN_000367dc(piVar14,0x23), iVar6 != 0)) ||
        (iVar6 = FUN_000367dc(piVar14,0x3e), iVar6 != 0)) &&
       (iVar6 = FUN_00027058(piVar14), iVar6 == 0)) goto LAB_00025e28;
    iVar6 = param_1[3];
    param_1[3] = iVar6 + 1;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if ((param_1[4] <= iVar6 + 1) || (*(int *)(DAT_0002832c + 0x27c4c) <= iVar12 + 1))
    goto switchD_00027390_default;
    break;
  case 7:
    iVar6 = FUN_000369f0(param_1 + 0xf);
    if (iVar6 - 4U < 0x7ffffffc) {
      piVar14 = param_1 + 0xf;
      do {
        piVar5 = (int *)((int)piVar14 + 1);
        iVar4 = FUN_00031870((char)*piVar14);
        if (((iVar4 == 0x74) && (iVar4 = FUN_00031870(*(undefined1 *)piVar5), iVar4 == 0x65)) &&
           ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 2)), iVar4 == 0x6a &&
            (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 3)), iVar4 == 0x6c))))
        goto switchD_00027390_default;
        piVar14 = piVar5;
      } while ((int)((-0x38 - (int)param_1) + (int)piVar5) <= iVar6);
    }
    if (*param_1 < 0) goto switchD_00027390_default;
    FUN_00035c38(local_e8,0x60,DAT_00028328 + 0x27b70,DAT_00028324 + 0x27b6c);
    iVar6 = 0;
    do {
      iVar4 = FUN_00034884(*param_1,(int)local_e8 + iVar6,0xb - iVar6,0x4000);
      iVar6 = iVar6 + iVar4;
      if (iVar4 < 1) goto switchD_00027390_default;
    } while (iVar6 < 0xb);
    param_1[1] = 8;
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 0xf) = 0;
    FUN_00039060(1,local_e8);
    goto LAB_000282e0;
  case 8:
    if (param_2 != 0) {
      piVar14 = param_1 + 0xf;
      iVar6 = FUN_000369f0(piVar14);
      if (iVar6 - 4U < 0x7ffffffc) {
        piVar5 = piVar14;
        do {
          piVar7 = (int *)((int)piVar5 + 1);
          iVar4 = FUN_00031870((char)*piVar5);
          if ((((iVar4 == 99) && (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x61)) &&
              (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x74)) &&
             (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x3a)) {
            if (iVar6 != 4) {
              piVar5 = piVar14;
              goto LAB_00027990;
            }
            break;
          }
          piVar5 = piVar7;
        } while ((int)((-0x38 - (int)param_1) + (int)piVar7) <= iVar6);
      }
    }
  default:
switchD_00027390_default:
    param_1[9] = 1;
    return;
  case 9:
    piVar14 = param_1 + 0xf;
    uVar1 = FUN_000369f0(piVar14);
    if (4 < uVar1) {
      iVar6 = 6;
      local_118 = (int *)(DAT_00028304 + 0x2745c);
      piVar5 = (int *)(DAT_00028304 + 0x27464);
      do {
        if (iVar6 != 0 && iVar6 <= (int)uVar1) {
          iVar13 = *local_118;
          iVar12 = 0;
          do {
            iVar9 = 0;
            puVar11 = (undefined1 *)((int)piVar14 + iVar12);
            pbVar15 = (byte *)(iVar13 + -1);
            do {
              uVar2 = FUN_00031870(*puVar11);
              pbVar15 = pbVar15 + 1;
              if (uVar2 != *pbVar15) break;
              iVar9 = iVar9 + 1;
              puVar11 = puVar11 + 1;
            } while (iVar9 < iVar6);
            if (iVar6 == iVar9) goto switchD_00027390_default;
            iVar12 = iVar12 + 1;
          } while (iVar12 + iVar6 <= (int)uVar1);
        }
        if (local_118 == piVar5) break;
        local_118 = local_118 + 1;
        iVar6 = FUN_000369f0(*local_118);
      } while( true );
    }
    if ((param_2 != 0) && (uVar1 - 10 < 0x7ffffff6)) {
      do {
        piVar5 = (int *)((int)piVar14 + 1);
        iVar6 = FUN_00031870((char)*piVar14);
        if ((((((iVar6 == 0x75) && (iVar6 = FUN_00031870(*(undefined1 *)piVar5), iVar6 == 0x6e)) &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 2)), iVar6 == 0x65)) &&
             ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 3)), iVar6 == 0x78 &&
              (iVar6 = FUN_00031870((char)piVar14[1]), iVar6 == 0x70)))) &&
            ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 5)), iVar6 == 0x65 &&
             ((iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 6)), iVar6 == 99 &&
              (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 7)), iVar6 == 0x74)))))) &&
           ((iVar6 = FUN_00031870((char)piVar14[2]), iVar6 == 0x65 &&
            (iVar6 = FUN_00031870(*(undefined1 *)((int)piVar14 + 9)), iVar6 == 100)))) {
          if (param_1[7] != 0) {
            local_120 = (int *)(DAT_00028330 + 0x27e80);
          }
          local_fc = 0;
          uVar1 = param_1[10];
          iVar6 = *(int *)(DAT_00028334 + 0x27e98);
          if ((iVar6 < 1) ||
             ((uVar1 != *(uint *)(DAT_00028338 + 0x27ea8) &&
              ((iVar6 == 1 ||
               ((uVar1 != *(uint *)(DAT_00028338 + 0x27eac) &&
                ((iVar6 == 2 ||
                 ((uVar1 != *(uint *)(DAT_00028338 + 0x27eb0) &&
                  ((iVar6 == 3 || (uVar1 != *(uint *)(DAT_00028338 + 0x27eb4))))))))))))))) {
            FUN_00035c38(auStack_f8,0x10,DAT_0002833c + 0x27f28,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,
                         uVar1 >> 8 & 0xff,uVar1 & 0xff);
            FUN_0002fe50(local_e8,&local_fc,0xc0,auStack_f8);
            FUN_0002fe1c(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002fea4(local_e8,&local_fc,0xc0,uVar3);
            FUN_0002fe1c(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002fe50(local_e8,&local_fc,0xc0,iVar4);
            FUN_0002fe1c(local_e8,&local_fc,0xc0,0x3a);
            FUN_0002fe50(local_e8,&local_fc,0xc0,local_120);
            FUN_0002fe1c(local_e8,&local_fc,0xc0,10);
            iVar6 = local_fc;
            if (0 < local_fc) {
              FUN_00038120(DAT_00028340 + 0x27fe8);
              iVar4 = DAT_000283a0;
              if (iVar6 < 0x400) {
                piVar14 = (int *)(DAT_00028344 + 0x27ffc);
                iVar4 = *piVar14;
                iVar12 = iVar6 + iVar4;
                if (0x400 < iVar12) {
                  FUN_00025d2c();
                  iVar4 = *piVar14;
                  iVar12 = iVar4 + iVar6;
                }
                FUN_00035fb4(DAT_00028348 + 0x28018 + iVar4,local_e8,iVar6);
                *(int *)(DAT_0002834c + 0x2802c) = iVar12;
              }
              else {
                FUN_00025d2c();
                iVar12 = *(int *)(iVar4 + 0x28d0c);
                if (iVar12 < 0) {
                  FUN_00025af0();
                  iVar12 = *(int *)(iVar4 + 0x28d0c);
                  if (iVar12 < 0) goto LAB_0002802c;
                }
                FUN_00034884(iVar12,local_e8,iVar6,0x4000);
              }
LAB_0002802c:
              FUN_00038740(DAT_00028350 + 0x28038);
            }
            iVar6 = DAT_00028354 + 0x28044;
            FUN_00038120(iVar6);
            FUN_00025d2c();
            FUN_00038740(iVar6);
          }
          break;
        }
        piVar14 = piVar5;
      } while ((int)((-0x32 - (int)param_1) + (int)piVar5) <= (int)uVar1);
    }
    goto switchD_00027390_default;
  }
  param_1[2] = iVar12 + 1;
  piVar5 = param_1;
LAB_00027c5c:
  FUN_00025f48(piVar5);
  return;
  while (piVar5 = piVar7, (int)((-0x37 - (int)param_1) + (int)piVar7) <= iVar6) {
LAB_00027990:
    piVar7 = (int *)((int)piVar5 + 1);
    iVar4 = FUN_00031870((char)*piVar5);
    if (((iVar4 == 0x2f) && (iVar4 = FUN_00031870(*(undefined1 *)piVar7), iVar4 == 0x70)) &&
       ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 2)), iVar4 == 0x72 &&
        ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar5 + 3)), iVar4 == 0x6f &&
         (iVar4 = FUN_00031870((char)piVar5[1]), iVar4 == 99)))))) {
      if (0xd < iVar6) {
        goto LAB_000279f0;
      }
      break;
    }
  }
  goto switchD_00027390_default;
  while (piVar14 = piVar5, (int)((-0x2e - (int)param_1) + (int)piVar5) <= iVar6) {
LAB_000279f0:
    piVar5 = (int *)((int)piVar14 + 1);
    iVar4 = FUN_00031870((char)*piVar14);
    if (((((iVar4 == 0x69) && (iVar4 = FUN_00031870(*(undefined1 *)piVar5), iVar4 == 0x73)) &&
         (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 2)), iVar4 == 0x20)) &&
        ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 3)), iVar4 == 0x61 &&
         (iVar4 = FUN_00031870((char)piVar14[1]), iVar4 == 0x20)))) &&
       ((((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 5)), iVar4 == 100 &&
          ((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 6)), iVar4 == 0x69 &&
           (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 7)), iVar4 == 0x72)))) &&
         (iVar4 = FUN_00031870((char)piVar14[2]), iVar4 == 0x65)) &&
        ((((iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 9)), iVar4 == 99 &&
           (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 10)), iVar4 == 0x74)) &&
          (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 0xb)), iVar4 == 0x6f)) &&
         ((iVar4 = FUN_00031870((char)piVar14[3]), iVar4 == 0x72 &&
          (iVar4 = FUN_00031870(*(undefined1 *)((int)piVar14 + 0xd)), iVar4 == 0x79)))))))) {
      if (-1 < *param_1) {
        FUN_00035c38(local_e8,0x60,DAT_00028320 + 0x27afc,DAT_0002831c + 0x27af8);
        iVar6 = 0;
        goto LAB_00027b00;
      }
      break;
    }
  }
  goto switchD_00027390_default;
LAB_00028a14:
  param_1[5] = 1;
  param_1[6] = 1;
  if (-1 < *param_1) {
    iVar6 = FUN_00035c38(local_e8,0x60,DAT_00028388 + 0x28a48,local_120);
    if (0 < iVar6) {
      if (0x5e < iVar6) {
        iVar6 = 0x5f;
      }
      iVar4 = 0;
      do {
        iVar12 = FUN_00034884(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
        iVar4 = iVar4 + iVar12;
        if (iVar12 < 1) goto LAB_00028a7c;
      } while (iVar4 < iVar6);
LAB_00028b90:
      iVar6 = 4;
      goto LAB_00028b98;
    }
  }
LAB_00028a7c:
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  if (param_1[4] <= param_1[3]) goto switchD_00027390_default;
  piVar14 = (int *)(DAT_0002838c + 0x28aa8);
LAB_00028120:
  if (*piVar14 <= param_1[2] + 1) goto switchD_00027390_default;
  param_1[2] = param_1[2] + 1;
  piVar5 = param_1;
  goto LAB_00027c5c;
LAB_00028804:
  param_1[5] = 0;
  param_1[6] = 1;
LAB_00028178:
  if ((param_1[4] <= param_1[3]) || (*(int *)(DAT_00028360 + 0x28198) <= iVar12 + 1))
  goto switchD_00027390_default;
  iVar4 = 0;
  param_1[2] = iVar12 + 1;
  if (param_1[6] == 0) {
    piVar5 = param_1;
  }
  param_1[7] = 0;
  if (param_1[6] == 0) goto LAB_00027c5c;
  if (param_1[5] != 0) {
    if (*param_1 < 0) {
      param_1[6] = 0;
      param_1[5] = 0;
    }
    else {
      iVar6 = FUN_00035c38(local_e8,0x60,DAT_00028368 + 0x28210,DAT_00028364 + iVar6 + 0x2827f);
      if (0 < iVar6) {
        if (0x5e < iVar6) {
          iVar6 = 0x5f;
        }
        do {
          iVar12 = FUN_00034884(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
          iVar4 = iVar4 + iVar12;
          if (iVar12 < 1) goto LAB_00028240;
        } while (iVar4 < iVar6);
        goto LAB_00028b90;
      }
LAB_00028240:
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      if (param_1[4] <= param_1[3]) goto switchD_00027390_default;
    }
    piVar14 = (int *)(DAT_0002836c + 0x2826c);
    goto LAB_00028120;
  }
  if (*param_1 < 0) {
    param_1[6] = 0;
LAB_00028c94:
    piVar14 = (int *)(DAT_0002839c + 0x28ca0);
    goto LAB_00028120;
  }
  iVar6 = FUN_00035c38(local_e8,0x60,DAT_00028398 + 0x28c44,DAT_00028394 + iVar6 + 0x28c92);
  if (iVar6 < 1) {
LAB_00028c74:
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[5] = 0;
    if (param_1[4] <= param_1[3]) goto switchD_00027390_default;
    goto LAB_00028c94;
  }
  iVar4 = 0;
  if (0x5e < iVar6) {
    iVar6 = 0x5f;
  }
  do {
    iVar12 = FUN_00034884(*param_1,(int)local_e8 + iVar4,iVar6 - iVar4,0x4000);
    iVar4 = iVar4 + iVar12;
    if (iVar12 < 1) goto LAB_00028c74;
  } while (iVar4 < iVar6);
LAB_00028cb4:
  iVar6 = 3;
LAB_00028b98:
  param_1[1] = iVar6;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_00039060(1,local_e8);
  iVar6 = FUN_000314f0(local_e8[2],local_e8[2] >> 0x1f,DAT_00028390,0);
  param_1[0xc] = 0;
  param_1[0xb] = local_e8[0] * 1000 + iVar6 + 2000;
  return;
  while (iVar6 < 3) {
LAB_00027b00:
    iVar4 = FUN_00034884(*param_1,(int)local_e8 + iVar6,3 - iVar6,0x4000);
    iVar6 = iVar6 + iVar4;
    if (iVar4 < 1) goto switchD_00027390_default;
  }
  iVar6 = 9;
LAB_000282b0:
  param_1[1] = iVar6;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  FUN_00039060(1,local_e8);
LAB_000282e0:
  iVar6 = FUN_000314f0(local_e8[2],local_e8[2] >> 0x1f,DAT_00028390,0);
  param_1[0xc] = 0;
  param_1[0xb] = local_e8[0] * 1000 + iVar6 + 3000;
  return;
}

// Function: FUN_00028d74 @ 00028d74

undefined4 FUN_00028d74(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  int *unaff_r8;
  int iVar16;
  undefined4 uVar17;
  undefined1 *puVar18;
  uint *puVar19;
  byte *pbVar20;
  int *piVar21;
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
  
  FUN_00033ea0(0,0,0x13);
  iVar1 = FUN_00033a90(7,local_1450 + 2);
  puVar19 = auStack_1038 + 4;
  if ((iVar1 == 0) && (local_1444 != -1 || local_1450[2] != -1)) {
    local_1450[2] = local_1450[2] + -0x100;
    if (local_1450[2] < 0x100) {
      local_1450[2] = 0x100;
    }
    if (local_1450[2] < *(int *)(DAT_00029ab4 + 0x28de0)) {
      *(int *)(DAT_00029ab4 + 0x28de0) = local_1450[2];
    }
  }
  iVar2 = FUN_00035a3c(DAT_00029abc + 0x28dfc,DAT_00029ab8 + 0x28df8);
  iVar14 = DAT_00029ad4;
  piVar7 = DAT_00029ad0;
  iVar9 = DAT_00029acc;
  piVar12 = DAT_00029ac8;
  iVar1 = DAT_00029ac4;
  local_1438[0] = 0;
  local_1428[0] = 0;
  if (iVar2 != 0) {
    iVar16 = DAT_00029ac0 + 0x28e30;
    while (iVar3 = FUN_000358d4(puVar19,0x80,iVar2), iVar3 != 0) {
      if ((((local_1438[0] == 0) && (local_1028 == iVar9)) && (local_1024 == piVar7)) &&
         ((local_1020 == iVar14 && (local_101c == ':')))) {
        FUN_00035c60(auStack_101b,DAT_00029ad8 + 0x28ed0,local_1438);
      }
      else if ((local_1428[0] == 0) && ((local_1028 == iVar1 && (local_1024 == piVar12)))) {
        FUN_00035c60(&local_1020,iVar16,local_1428);
      }
    }
    FUN_000356a4(iVar2);
    unaff_r8 = piVar7;
    if ((local_1438[0] != 0) || (local_1438[0] = local_1428[0], local_1428[0] != 0)) {
      if ((uint)(local_1438[0] << 10) < 0x2bc000) {
        uVar8 = 0x200;
      }
      else {
        uVar8 = (uint)((ulonglong)(uint)(local_1438[0] << 10) * (ulonglong)DAT_00029adc >> 0x2b);
      }
      if ((int)uVar8 < (int)*(uint *)(DAT_00029ae0 + 0x28f10)) {
        *(uint *)(DAT_00029ae0 + 0x28f10) = uVar8;
      }
    }
  }
  iVar1 = FUN_000316a0(0x54);
  if (iVar1 < 3) {
    if (0x2000 < *(int *)(DAT_00029ae4 + 0x28f34)) {
      *(int *)(DAT_00029ae4 + 0x28f34) = 0x2000;
    }
  }
  else if ((iVar1 < 5) && (0x8000 < *(int *)(DAT_00029bac + 0x299d4))) {
    *(int *)(DAT_00029bac + 0x299d4) = 0x8000;
  }
  iVar1 = FUN_00031eb8(0x80000);
  piVar12 = (int *)(DAT_00029ae8 + 0x28f58);
  *piVar12 = iVar1;
  if (iVar1 < 0) {
    piVar7 = (int *)FUN_00031c30();
    if (*piVar7 != 0x26) {
      return 0;
    }
    iVar1 = FUN_00031eec(0x4000);
    *piVar12 = iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  FUN_00039060(1,puVar19);
  iVar1 = FUN_000314f0(local_1020,local_1020 >> 0x1f,DAT_00029aec,0);
  local_1458 = 0;
  local_1460 = local_1028 * 1000 + iVar1;
LAB_00028f9c:
  do {
    if (*(int *)(DAT_00029af0 + 0x28fa8) == 0) {
      if (local_1458 == 0) {
        FUN_00039060(1,local_1428);
        iVar1 = local_1428[0];
        local_1458 = FUN_000314f0(local_1420,local_1420 >> 0x1f,DAT_00029aec,0);
        local_1458 = iVar1 * 1000 + local_1458;
      }
      iVar14 = DAT_00029af4 + 0x28fc8;
      FUN_00038120(iVar14);
      iVar9 = *(int *)(DAT_00029af8 + 0x28fdc);
      iVar1 = *(int *)(DAT_00029afc + 0x28fe4);
      FUN_00038740(iVar14);
      if (((iVar9 + 0x40000) - iVar1 & 0x3ffffU) == 0) {
LAB_00029870:
        piVar12 = *(int **)(DAT_00029b8c + 0x2987c);
        if (piVar12 == (int *)0x0) {
LAB_00029998:
          puVar4 = (undefined4 *)(DAT_00029ba8 + 0x299a4);
          FUN_000391a4(*puVar4);
          *puVar4 = 0xffffffff;
          return 0;
        }
        piVar21 = (int *)(DAT_00029b90 + 0x29894);
        piVar7 = (int *)(DAT_00029b94 + 0x29898);
        puVar4 = (undefined4 *)(DAT_00029b98 + 0x2989c);
LAB_00029898:
        iVar1 = *piVar12;
        piVar15 = piVar12;
        if (iVar1 < 0) goto LAB_000298d0;
LAB_000298a4:
        if (-1 < *piVar21) {
          FUN_00031ef4(*piVar21,2,iVar1,0);
          iVar1 = *piVar15;
        }
        FUN_000391a4(iVar1);
        *piVar15 = -1;
LAB_000298d0:
        iVar1 = piVar15[0xd];
        piVar12 = (int *)piVar15[0xe];
        if (iVar1 == 0) goto LAB_00029944;
        do {
          unaff_r8 = *(int **)(DAT_00029b9c + 0x298f0);
          *(int **)(iVar1 + 0x38) = piVar12;
          if (piVar12 == (int *)0x0) goto LAB_0002997c;
          piVar6 = (int *)(DAT_00029ba0 + 0x29908);
          iVar1 = *piVar6;
          piVar12[0xd] = piVar15[0xd];
          *piVar6 = iVar1 + -1;
          thunk_FUN_00032738(piVar15);
          piVar15 = unaff_r8;
          while( true ) {
            if (piVar15 == (int *)0x0) goto LAB_00029998;
            iVar1 = *piVar15;
            unaff_r8 = piVar15;
            if (-1 < iVar1) goto LAB_000298a4;
            iVar1 = piVar15[0xd];
            piVar12 = (int *)piVar15[0xe];
            if (iVar1 != 0) break;
LAB_00029944:
            if (piVar12 == (int *)0x0) {
              unaff_r8 = piVar12;
            }
            *puVar4 = piVar12;
            if (piVar12 != (int *)0x0) {
              piVar12[0xd] = iVar1;
              *(int *)(DAT_00029ba4 + 0x29968) = *(int *)(DAT_00029ba4 + 0x29968) + -1;
              thunk_FUN_00032738(piVar15);
              goto LAB_00029898;
            }
LAB_0002997c:
            *piVar7 = *piVar7 + -1;
            thunk_FUN_00032738(piVar15);
            piVar15 = unaff_r8;
          }
        } while( true );
      }
      FUN_00039060(1,local_1428);
      iVar1 = local_1428[0];
      iVar9 = FUN_000314f0(local_1420,local_1420 >> 0x1f,DAT_00029aec,0);
      if (DAT_00029b00 < (uint)((iVar1 * 1000 + iVar9) - local_1458)) goto LAB_00029870;
    }
    if (*(int *)(DAT_00029b04 + 0x2905c) < *(int *)(DAT_00029b08 + 0x29060)) {
      puVar10 = (uint *)(DAT_00029b0c + 0x29080);
      iVar1 = DAT_00029b10 + 0x29084;
      puVar13 = (uint *)(DAT_00029b14 + 0x29088);
LAB_00029088:
      do {
        FUN_00038120(iVar1);
        unaff_r8 = DAT_00029b20;
        iVar9 = DAT_00029b18 + 0x290b4;
        piVar12 = (int *)(DAT_00029b1c + 0x290b8);
        if (*puVar13 == *puVar10) {
LAB_000294e0:
          FUN_00038740(DAT_00029b5c + 0x294ec);
          break;
        }
        uVar5 = *puVar13;
        uVar11 = *puVar13 + 1;
        uVar8 = uVar11 & (uint)DAT_00029b20;
        if ((int)uVar11 < 1) {
          uVar8 = -(-uVar11 & (uint)DAT_00029b20);
        }
        *puVar13 = uVar8;
        uVar17 = *(undefined4 *)(iVar9 + uVar5 * 4);
        FUN_00038740(iVar1);
        puVar4 = (undefined4 *)FUN_0003206c(1,DAT_00029b24);
        piVar21 = (int *)(DAT_00029b28 + 0x29104);
        piVar7 = (int *)(DAT_00029b2c + 0x29108);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_00038120(iVar1);
          uVar5 = *puVar10 + 1;
          uVar8 = uVar5 & (uint)unaff_r8;
          if ((int)uVar5 < 1) {
            uVar8 = -(-uVar5 & (uint)unaff_r8);
          }
          if (uVar8 == *puVar13) goto LAB_000294e0;
          *(undefined4 *)(iVar9 + *puVar10 * 4) = uVar17;
          *puVar10 = uVar8;
          FUN_00038740(iVar1);
          break;
        }
        unaff_r8 = (int *)0x0;
        puVar4[10] = uVar17;
        iVar14 = *piVar21;
        iVar9 = *piVar7;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = iVar9 + 4;
        puVar4[0xe] = iVar14;
        puVar4[6] = 0;
        *puVar4 = 0xffffffff;
        puVar4[5] = 0;
        iVar9 = DAT_00029b60;
        if (iVar14 == 0) {
          *piVar21 = (int)puVar4;
          piVar12 = (int *)(iVar9 + 0x29500);
          *piVar12 = *piVar12 + 1;
          FUN_00025f48();
          if (*(int *)(DAT_00029b64 + 0x2951c) <= *piVar12) break;
          goto LAB_00029088;
        }
        iVar9 = *piVar12;
        *(undefined4 **)(iVar14 + 0x34) = puVar4;
        *piVar21 = (int)puVar4;
        *piVar12 = iVar9 + 1;
        FUN_00025f48();
      } while (*piVar12 < *(int *)(DAT_00029b30 + 0x29174));
    }
    iVar1 = FUN_00031f80(*(undefined4 *)(DAT_00029b34 + 0x2918c),puVar19,0x100,0x14);
    if (0 < iVar1) {
      piVar12 = (int *)(DAT_00029b38 + 0x291b4);
      piVar7 = (int *)(DAT_00029b3c + 0x291c0);
      iVar9 = 1;
      do {
        piVar21 = (int *)auStack_1038[iVar9 * 4 + 2];
        if ((piVar21 != (int *)0x0) && (piVar21[9] == 0)) {
          if ((auStack_1038[iVar9 * 4] & 4) == 0) {
            if ((auStack_1038[iVar9 * 4] & 0x19) != 0) {
LAB_00029530:
              iVar2 = FUN_00034834(*piVar21,local_1428,0x400,0x4000);
              iVar14 = DAT_00029b68;
              if (0 < iVar2) {
                iVar16 = piVar21[8];
                iVar3 = 0x3ff - iVar16;
                if (iVar3 < iVar2) {
                  if (DAT_00029b68 < iVar16) {
                    piVar15 = (int *)FUN_000363f0(piVar21 + 0xf,
                                                  (int)(piVar21 + 0xf) + (iVar16 - DAT_00029b68));
                    if (DAT_00029b88 <= iVar2) {
                      iVar2 = DAT_00029b88;
                    }
                    piVar21[8] = iVar14;
                    *(undefined1 *)((int)piVar21 + 0x191) = 0;
                    goto LAB_00029778;
                  }
                  if (iVar3 <= iVar2) {
                    iVar2 = iVar3;
                  }
                  if (0 < iVar2) goto LAB_00029774;
                }
                else {
LAB_00029774:
                  piVar15 = piVar21 + 0xf;
                  iVar14 = iVar16;
LAB_00029778:
                  FUN_00035fb4((int)piVar15 + iVar14,local_1428,iVar2);
                  iVar14 = piVar21[8];
                  piVar21[8] = iVar2 + iVar14;
                  *(undefined1 *)((int)piVar21 + iVar2 + iVar14 + 0x3c) = 0;
                }
                FUN_00039060(1,local_1438);
                iVar14 = local_1438[0] * 1000;
                iVar2 = FUN_000314f0(local_1430,(int)local_1430 >> 0x1f,DAT_00029aec,0);
                piVar21[0xc] = iVar14 + iVar2 + 0xfa;
                if (piVar21[1] == 7) goto switchD_000295d4_default;
                switch(piVar21[1]) {
                case 2:
                  iVar14 = 6;
                  iVar2 = 8;
                  local_1474 = (int *)(DAT_00029b6c + 0x29610);
                  break;
                case 3:
                  iVar14 = 4;
                  iVar2 = 4;
                  local_1474 = (int *)(DAT_00029b84 + 0x296e0);
                  break;
                case 4:
                  iVar14 = 1;
                  iVar2 = 9;
                  local_1474 = (int *)(DAT_00029b80 + 0x296cc);
                  break;
                case 5:
                  iVar2 = 7;
                  local_1474 = (int *)(DAT_00029b7c + 0x296b8);
                  iVar14 = iVar2;
                  break;
                case 6:
                  iVar2 = 3;
                  local_1474 = (int *)(DAT_00029b78 + 0x296a4);
                  iVar14 = 1;
                  break;
                case 7:
                  goto switchD_000295d4_default;
                case 8:
                  iVar2 = 1;
                  local_1474 = (int *)(DAT_00029b74 + 0x29690);
                  iVar14 = 0xe;
                  break;
                case 9:
                  iVar2 = 1;
                  local_1474 = (int *)(DAT_00029b70 + 0x2967c);
                  iVar14 = 10;
                  break;
                default:
                  goto switchD_000295d4_default;
                }
                piVar15 = local_1474 + iVar2 + -1;
                unaff_r8 = (int *)piVar21[8];
                do {
                  if (iVar14 != 0 && iVar14 <= (int)unaff_r8) {
                    iVar16 = *local_1474;
                    iVar2 = 0;
                    do {
                      iVar3 = 0;
                      puVar18 = (undefined1 *)((int)piVar21 + iVar2 + 0x3c);
                      pbVar20 = (byte *)(iVar16 + -1);
                      do {
                        uVar8 = FUN_00031870(*puVar18);
                        pbVar20 = pbVar20 + 1;
                        if (uVar8 != *pbVar20) break;
                        iVar3 = iVar3 + 1;
                        puVar18 = puVar18 + 1;
                      } while (iVar3 < iVar14);
                      if (iVar14 == iVar3) {
                        FUN_00027338(piVar21,1);
                        goto switchD_000295d4_default;
                      }
                      iVar2 = iVar2 + 1;
                    } while (iVar2 + iVar14 <= (int)unaff_r8);
                  }
                  if (local_1474 == piVar15) goto switchD_000295d4_default;
                  local_1474 = local_1474 + 1;
                  iVar14 = FUN_000369f0(*local_1474);
                } while( true );
              }
              if ((iVar2 == 0) || (piVar15 = (int *)FUN_00031c30(), *piVar15 != 0xb)) {
                if (2 < piVar21[1] - 7U) {
                  piVar21[7] = 0;
                  piVar21[6] = 0;
                  piVar21[5] = 0;
                  if ((piVar21[3] < piVar21[4]) &&
                     (piVar21[2] + 1 < *(int *)(DAT_00029bb0 + 0x29a24))) {
                    piVar21[2] = piVar21[2] + 1;
                    FUN_00025f48(piVar21);
                    goto LAB_00029a3c;
                  }
                }
                iVar14 = 1;
                piVar21[9] = 1;
              }
              else {
LAB_00029a3c:
                iVar14 = piVar21[9];
              }
              goto LAB_000292e4;
            }
          }
          else {
            local_1450[0] = 0;
            local_1450[1] = 4;
            if (piVar21[1] == 1) {
              iVar14 = FUN_00034154(*piVar21,1,4,local_1450,local_1450 + 1);
              if ((iVar14 < 0) || (local_1450[0] != 0)) {
                piVar21[9] = 1;
              }
              else {
                local_1438[1] = 0;
                local_142c = 0;
                local_1438[0] = 1;
                local_1430 = piVar21;
                FUN_00031ef4(*(undefined4 *)(DAT_00029b40 + 0x29288),3,*piVar21,local_1438);
                piVar21[1] = 2;
                piVar21[8] = 0;
                *(undefined1 *)(piVar21 + 0xf) = 0;
                FUN_00039060(1,local_1428);
                iVar14 = local_1428[0] * 1000;
                iVar2 = FUN_000314f0(local_1420,local_1420 >> 0x1f,DAT_00029aec,0);
                piVar21[0xb] = iVar14 + iVar2 + 3000;
                iVar14 = piVar21[9];
                piVar21[0xc] = 0;
LAB_000292e4:
                if (iVar14 == 0) goto joined_r0x000291e4;
              }
              iVar14 = *piVar21;
              if (-1 < iVar14) {
                if (-1 < *(int *)(DAT_00029b44 + 0x29304)) {
                  FUN_00031ef4(*(int *)(DAT_00029b44 + 0x29304),2,iVar14,0);
                  iVar14 = *piVar21;
                }
                FUN_000391a4(iVar14);
                *piVar21 = -1;
              }
              iVar14 = piVar21[0xe];
              if (piVar21[0xd] == 0) {
                *piVar7 = iVar14;
              }
              else {
                *(int *)(piVar21[0xd] + 0x38) = iVar14;
              }
              if (iVar14 != 0) {
                *(int *)(iVar14 + 0x34) = piVar21[0xd];
              }
              *piVar12 = *piVar12 + -1;
              thunk_FUN_00032738(piVar21);
            }
          }
        }
joined_r0x000291e4:
        if (iVar1 == iVar9) break;
        iVar9 = iVar9 + 1;
      } while( true );
    }
    FUN_00039060(1,local_1428);
    iVar1 = local_1428[0];
    iVar9 = FUN_000314f0(local_1420,local_1420 >> 0x1f,DAT_00029aec,0);
    if (*(int *)(DAT_00029b48 + 0x293bc) < 0x4001) {
      iVar14 = 0x14;
    }
    else {
      iVar14 = 0x28;
    }
    iVar9 = iVar1 * 1000 + iVar9;
    if ((iVar14 <= iVar9 - local_1460) &&
       (local_1460 = iVar9, *(int **)(DAT_00029b4c + 0x293e8) != (int *)0x0)) {
      piVar7 = (int *)(DAT_00029b50 + 0x29400);
      piVar21 = (int *)(DAT_00029b54 + 0x29404);
      unaff_r8 = (int *)(DAT_00029b58 + 0x29408);
      piVar12 = *(int **)(DAT_00029b4c + 0x293e8);
      do {
        while( true ) {
          piVar15 = (int *)piVar12[0xe];
          if (piVar12[1] != 1) break;
          if (iVar9 < piVar12[0xb]) goto LAB_00029428;
          piVar12[9] = 1;
LAB_00029460:
          iVar1 = *piVar12;
          if (-1 < iVar1) {
            if (-1 < *unaff_r8) {
              FUN_00031ef4(*unaff_r8,2,iVar1,0);
              iVar1 = *piVar12;
            }
            FUN_000391a4(iVar1);
            *piVar12 = -1;
          }
          iVar1 = piVar12[0xe];
          if (piVar12[0xd] == 0) {
            *piVar21 = iVar1;
          }
          else {
            *(int *)(piVar12[0xd] + 0x38) = iVar1;
          }
          if (iVar1 != 0) {
            *(int *)(iVar1 + 0x34) = piVar12[0xd];
          }
          *piVar7 = *piVar7 + -1;
          thunk_FUN_00032738(piVar12);
          piVar12 = piVar15;
          if (piVar15 == (int *)0x0) goto LAB_00028f9c;
        }
        if (((piVar12[1] == 7) && (piVar12[0xc] <= iVar9)) || (piVar12[0xb] <= iVar9)) {
          FUN_00027338(piVar12,0);
        }
LAB_00029428:
        if (piVar12[9] != 0) goto LAB_00029460;
        piVar12 = piVar15;
      } while (piVar15 != (int *)0x0);
    }
  } while( true );
switchD_000295d4_default:
  iVar14 = piVar21[9];
  if (iVar14 != 0) goto LAB_000292e4;
  goto LAB_00029530;
}

// Function: FUN_00029cd0 @ 00029cd0

void FUN_00029cd0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *unaff_r5;
  int *unaff_r8;
  int iVar11;
  byte bVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;
  
  uVar4 = FUN_00039244();
  iVar8 = *(int *)(iRam0002a0f0 + 0x29cec);
  *(undefined4 *)(iRam0002a0f4 + 0x29cf4) = uVar4;
  if (iVar8 == 0) {
    FUN_000366a8(DAT_0002a154 + 0x29f8c,0,0x2000);
    iVar8 = DAT_0002a15c;
    *(undefined4 *)(DAT_0002a158 + 0x29f9c) = 0;
    iVar3 = DAT_0002a170;
    iVar2 = DAT_0002a16c;
    iVar1 = DAT_0002a168;
    iVar11 = DAT_0002a164;
    iVar5 = DAT_0002a160;
    *(undefined4 *)(iVar8 + 0x29fa4) = 0;
    iVar8 = -0x1000000;
    iVar10 = DAT_0002a174 + 0x29fe0;
    unaff_r5 = (int *)(iVar3 + 0x29fe4);
    piVar9 = (int *)(iVar5 + 0x29fd0);
    do {
      while (iVar8 == -0x1000000) {
        *(undefined1 *)((int)unaff_r5 + ((uint)piVar9[-3] >> 0x18)) = 1;
        iVar8 = *piVar9;
        piVar9 = piVar9 + 2;
        if (iVar8 == 0) goto LAB_0002a038;
      }
      if (iVar8 == -0x10000) {
        uVar7 = piVar9[-3];
        *(byte *)(iVar10 + (uVar7 >> 0x13)) =
             *(byte *)(iVar10 + (uVar7 >> 0x13)) | (byte)(1 << (uVar7 >> 0x10 & 7));
      }
      else {
        iVar8 = *(int *)(iVar11 + 0x29fd0);
        if (iVar8 < 0x100) {
          *(int *)(iVar11 + 0x29fd0) = iVar8 + 1;
          piVar6 = (int *)(iVar2 + 0x29fdc + iVar8 * 8);
          iVar8 = piVar9[-2];
          *piVar6 = piVar9[-3];
          piVar6[1] = iVar8;
        }
        else {
          *(undefined4 *)(iVar1 + 0x29fd4) = 1;
        }
      }
      iVar8 = *piVar9;
      piVar9 = piVar9 + 2;
    } while (iVar8 != 0);
LAB_0002a038:
    *(undefined4 *)(DAT_0002a178 + 0x2a048) = 1;
  }
  iVar8 = FUN_000316a0(0x54);
  if (iVar8 < 1) {
    iVar8 = 1;
  }
  uVar14 = FUN_000313b0(iVar8);
  FUN_00041084((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uRam0002a0f8,uRam0002a0fc);
  iVar5 = FUN_00031494();
  piVar9 = (int *)(iVar8 + -1);
  if ((int)piVar9 < iVar5) goto LAB_00029f38;
  *(int *)(DAT_0002a100 + 0x29d40) = iVar5;
  while( true ) {
    piVar6 = (int *)(DAT_0002a104 + 0x29d4c);
    if (*piVar6 < 1) {
      *piVar6 = 1;
    }
    else if (4 < *piVar6) {
      *piVar6 = 4;
    }
    iVar8 = FUN_00033a90(7,&local_30);
    if (iVar8 == 0) {
      local_30 = local_28;
      local_2c = uStack_24;
      FUN_00033ee0(7,&local_30);
    }
    iVar8 = FUN_0003206c(1,0x100000);
    bVar13 = iVar8 == 0;
    bVar12 = 1;
    *(int *)(DAT_0002a108 + 0x29d9c) = iVar8;
    iVar8 = DAT_0002a110;
    if (bVar13) break;
    *(undefined4 *)(DAT_0002a10c + 0x29db4) = 1;
    FUN_00025af0();
    piVar9 = (int *)(iVar8 + 0x29dd4);
    iVar8 = DAT_0002a114 + 0x29dd0;
    *piVar9 = 0;
    iVar8 = FUN_00034540(2,iVar8,&local_30);
    if (((iVar8 == 1) && (local_30 != 0)) && (unaff_r5 = (int *)*piVar9, (int)unaff_r5 < 4)) {
      *piVar9 = (int)unaff_r5 + 1;
      uVar4 = FUN_000347fc();
      *(undefined4 *)(DAT_0002a17c + 0x2a098 + (int)unaff_r5 * 4) = uVar4;
    }
    iVar8 = FUN_00030524();
    if (iVar8 != 0) {
      iVar8 = *(int *)(DAT_0002a14c + 0x29f54);
      if (iVar8 < 4) {
        *(int *)(DAT_0002a14c + 0x29f54) = iVar8 + 1;
        uVar4 = FUN_000347fc();
        *(undefined4 *)(DAT_0002a150 + 0x29f74 + iVar8 * 4) = uVar4;
      }
    }
    FUN_000374c0(&local_30);
    FUN_0003750c(&local_30,0x40000);
    unaff_r8 = (int *)(DAT_0002a118 + 0x29e20);
    FUN_00037a40(&local_38,&local_30,DAT_0002a11c + 0x29e24,0);
    if (0 < *unaff_r8) {
      iVar8 = 0;
      iVar5 = DAT_0002a124 + 0x29e4c;
      unaff_r5 = (int *)(DAT_0002a120 + 0x29e44);
      iVar11 = DAT_0002a128 + 0x29e54;
      do {
        unaff_r5 = unaff_r5 + 1;
        *unaff_r5 = iVar8;
        FUN_00037a40(iVar5,&local_30,iVar11,unaff_r5);
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar8 < *unaff_r8);
    }
    if (*(int *)(DAT_0002a12c + 0x29e88) != 0) {
      FUN_00037a40(&local_34,&local_30,DAT_0002a180 + 0x2a0e0,0);
    }
    piVar9 = (int *)(DAT_0002a130 + 0x29ea0);
    FUN_000374b8(&local_30);
    if (0 < *piVar9) {
      iVar8 = 0;
      piVar6 = (int *)(DAT_0002a134 + 0x29ebc);
      do {
        unaff_r5 = piVar6 + 1;
        FUN_00038118(*piVar6,0);
        iVar8 = iVar8 + 1;
        piVar6 = unaff_r5;
      } while (iVar8 < *piVar9);
    }
    if (*(int *)(DAT_0002a138 + 0x29ee0) != 0) {
      FUN_00038118(local_34,0);
    }
    piVar9 = (int *)(DAT_0002a140 + 0x29f04);
    *(undefined4 *)(DAT_0002a13c + 0x29efc) = 0;
    FUN_00038118(local_38);
    FUN_00029bb4();
    if (-1 < *piVar9) {
      FUN_000391a4();
      *piVar9 = -1;
    }
    thunk_FUN_00032738(*(undefined4 *)(DAT_0002a144 + 0x29f30));
    FUN_00039198(0);
LAB_00029f38:
    *(int **)(DAT_0002a148 + 0x29f44) = piVar9;
  }
  FUN_00039198(1);
  if (bVar13) {
    bVar12 = (byte)((uint)piVar9 >> 8) & 1;
    bVar13 = ((uint)unaff_r5 & (uint)piVar9 >> 9) == 0;
  }
  if (bVar13) {
    bVar12 = (byte)((uint)unaff_r8 >> 0x1a) & 1;
    bVar13 = ((uint)unaff_r5 & (uint)unaff_r8 >> 0x1b) == 0;
  }
  if (!(bool)bVar12 || bVar13) {
    return;
  }
  if (!(bool)bVar12) {
    software_interrupt(0xe99999);
  }
  halt_baddata();
}

// Function: FUN_0002a184 @ 0002a184

void FUN_0002a184(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar3 = (int *)(iRam0002a248 + 0x2a19c);
  iVar2 = *piVar3;
  *(undefined4 *)(DAT_0002a24c + 0x2a1a8) = 0;
  if (0 < iVar2) {
    iVar2 = FUN_00039244();
    if (iVar2 != *piVar3) {
      FUN_00034f84(*piVar3,9);
      FUN_00034d40(*piVar3,0,0);
      *piVar3 = 0;
    }
  }
  iVar2 = DAT_0002a250;
  puVar4 = (undefined4 *)(DAT_0002a250 + 0x2a1cc);
  uVar1 = FUN_000366a8(DAT_0002a250 + 0x2a1d0,0,0x28);
  *puVar4 = param_1;
  FUN_0002fdac(uVar1,param_2,0x20);
  *(undefined4 *)(iVar2 + 0x2a1f0) = param_3;
  *(undefined4 *)(iVar2 + 0x2a1f4) = param_4;
  iVar2 = FUN_00034bb8();
  if (iVar2 < 0) {
    return;
  }
  if (iVar2 != 0) {
    *(int *)(DAT_0002a254 + 0x2a20c) = iVar2;
    return;
  }
  FUN_00029cd0();
  halt_baddata();
}

// Function: FUN_0002a258 @ 0002a258

void FUN_0002a258(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_00025988(param_5);
  if (*(int *)(DAT_0002a33c + 0x2a280) == 0) {
    return;
  }
  piVar3 = (int *)(DAT_0002a344 + 0x2a2a0);
  *(undefined4 *)(DAT_0002a340 + 0x2a29c) = 1;
  if (0 < *piVar3) {
    iVar2 = FUN_00039244();
    if (iVar2 != *piVar3) {
      FUN_00034f84(*piVar3,9);
      FUN_00034d40(*piVar3,0);
      *piVar3 = 0;
    }
  }
  iVar2 = DAT_0002a348;
  puVar4 = (undefined4 *)(DAT_0002a348 + 0x2a2bc);
  uVar1 = FUN_000366a8(DAT_0002a348 + 0x2a2c0,0,0x28);
  *puVar4 = param_1;
  FUN_0002fdac(uVar1,param_2,0x20);
  *(undefined4 *)(iVar2 + 0x2a2e0) = param_3;
  *(undefined4 *)(iVar2 + 0x2a2e4) = param_4;
  iVar2 = FUN_00034bb8();
  if (iVar2 < 0) {
    return;
  }
  if (iVar2 != 0) {
    *(int *)(DAT_0002a34c + 0x2a2fc) = iVar2;
    return;
  }
  FUN_00029cd0();
  halt_baddata();
}

// Function: FUN_0002a824 @ 0002a824

void FUN_0002a824(uint *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *local_164;
  uint local_15c;
  int local_158;
  int local_12c;
  uint local_128 [6];
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104 [5];
  uint local_f0;
  uint local_ec;
  uint local_e8 [30];
  int local_70;
  uint local_6c;
  uint local_68;
  int local_4c;
  int local_48;
  uint local_38;
  uint local_34;
  int local_30;
  int local_2c;
  
  uVar7 = param_1[8];
  param_1[8] = uVar7 + param_3;
  param_1[9] = param_1[9] + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar7,param_3);
  if (param_3 != 0) {
    local_12c = DAT_0002acc8 + 0x2a870;
    piVar8 = (int *)(DAT_0002acc8 + 0x2a96c);
    uVar7 = param_1[0x1a];
    local_15c = param_3;
    local_158 = param_2;
    do {
      while( true ) {
        uVar2 = 0x40 - uVar7;
        if ((int)local_15c <= (int)(0x40 - uVar7)) {
          uVar2 = local_15c;
        }
        FUN_00035fb4((int)param_1 + uVar7 + 0x28,local_158,uVar2);
        local_158 = local_158 + uVar2;
        uVar7 = uVar2 + param_1[0x1a];
        param_1[0x1a] = uVar7;
        local_15c = local_15c - uVar2;
        if (uVar7 != 0x40) break;
        iVar12 = 0x10;
        uVar7 = param_1[0xf];
        uVar2 = param_1[0x10];
        uVar3 = param_1[0x11];
        uVar4 = param_1[0x16];
        uVar13 = param_1[10];
        uVar5 = param_1[0x17];
        uVar11 = param_1[0xb];
        uVar10 = param_1[0xc];
        uVar20 = param_1[0xd];
        uVar19 = param_1[0xe];
        uVar6 = param_1[0x18];
        uVar9 = param_1[0x19];
        uVar13 = (uVar13 ^ (uVar13 >> 0x10 | uVar13 << 0x10)) >> 8 & 0xffff00ff ^
                 (uVar13 >> 8 | uVar13 << 0x18);
        uVar15 = param_1[0x12];
        uVar16 = param_1[0x13];
        uVar17 = param_1[0x14];
        uVar18 = param_1[0x15];
        local_108 = (uVar15 ^ (uVar15 >> 0x10 | uVar15 << 0x10)) >> 8 & 0xffff00ff ^
                    (uVar15 >> 8 | uVar15 << 0x18);
        local_110 = (uVar2 ^ (uVar2 >> 0x10 | uVar2 << 0x10)) >> 8 & 0xffff00ff ^
                    (uVar2 >> 8 | uVar2 << 0x18);
        local_10c = (uVar3 ^ (uVar3 >> 0x10 | uVar3 << 0x10)) >> 8 & 0xffff00ff ^
                    (uVar3 >> 8 | uVar3 << 0x18);
        local_128[0] = uVar13;
        local_128[1] = (uVar11 ^ (uVar11 >> 0x10 | uVar11 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar11 >> 8 | uVar11 << 0x18);
        local_128[2] = (uVar10 ^ (uVar10 >> 0x10 | uVar10 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar10 >> 8 | uVar10 << 0x18);
        local_128[3] = (uVar20 ^ (uVar20 >> 0x10 | uVar20 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar20 >> 8 | uVar20 << 0x18);
        local_128[4] = (uVar19 ^ (uVar19 >> 0x10 | uVar19 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar19 >> 8 | uVar19 << 0x18);
        local_128[5] = (uVar7 ^ (uVar7 >> 0x10 | uVar7 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar7 >> 8 | uVar7 << 0x18);
        local_104[0] = (uVar16 ^ (uVar16 >> 0x10 | uVar16 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar16 >> 8 | uVar16 << 0x18);
        local_104[1] = (uVar17 ^ (uVar17 >> 0x10 | uVar17 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar17 >> 8 | uVar17 << 0x18);
        local_104[2] = (uVar18 ^ (uVar18 >> 0x10 | uVar18 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar18 >> 8 | uVar18 << 0x18);
        local_104[3] = (uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar4 >> 8 | uVar4 << 0x18);
        local_104[4] = (uVar5 ^ (uVar5 >> 0x10 | uVar5 << 0x10)) >> 8 & 0xffff00ff ^
                       (uVar5 >> 8 | uVar5 << 0x18);
        uVar2 = (uVar6 ^ (uVar6 >> 0x10 | uVar6 << 0x10)) >> 8 & 0xffff00ff ^
                (uVar6 >> 8 | uVar6 << 0x18);
        uVar7 = (uVar9 ^ (uVar9 >> 0x10 | uVar9 << 0x10)) >> 8 & 0xffff00ff ^
                (uVar9 >> 8 | uVar9 << 0x18);
        local_f0 = uVar2;
        local_ec = uVar7;
        puVar1 = local_128;
        do {
          uVar3 = puVar1[1];
          iVar12 = iVar12 + 2;
          uVar2 = ((uVar2 >> 0x13 | uVar2 << 0xd) ^ (uVar2 >> 0x11 | uVar2 << 0xf) ^ uVar2 >> 10) +
                  puVar1[9] +
                  ((uVar3 >> 0x12 | uVar3 << 0xe) ^ (uVar3 >> 7 | uVar3 << 0x19) ^ uVar3 >> 3) +
                  uVar13;
          uVar13 = puVar1[2];
          uVar7 = ((uVar7 >> 0x13 | uVar7 << 0xd) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^ uVar7 >> 10) +
                  uVar3 + puVar1[10] +
                  ((uVar13 >> 0x12 | uVar13 << 0xe) ^ (uVar13 >> 7 | uVar13 << 0x19) ^ uVar13 >> 3);
          puVar1[0x10] = uVar2;
          puVar1[0x11] = uVar7;
          puVar1 = puVar1 + 2;
        } while (iVar12 != 0x3e);
        local_30 = ((local_6c >> 0x12 | local_6c << 0xe) ^ (local_6c >> 7 | local_6c << 0x19) ^
                   local_6c >> 3) + local_70 + local_4c +
                   ((local_38 >> 0x13 | local_38 << 0xd) ^ (local_38 >> 0x11 | local_38 << 0xf) ^
                   local_38 >> 10);
        local_2c = ((local_68 >> 7 | local_68 << 0x19) ^ (local_68 >> 0x12 | local_68 << 0xe) ^
                   local_68 >> 3) + local_6c + local_48 +
                   ((local_34 >> 0x11 | local_34 << 0xf) ^ (local_34 >> 0x13 | local_34 << 0xd) ^
                   local_34 >> 10);
        local_164 = &local_12c;
        piVar14 = (int *)(local_12c + -4);
        uVar2 = param_1[4];
        uVar7 = param_1[1];
        uVar3 = param_1[5];
        uVar4 = param_1[6];
        uVar5 = param_1[3];
        uVar6 = param_1[7];
        uVar9 = *param_1;
        uVar13 = param_1[2];
        do {
          uVar15 = uVar13;
          uVar11 = uVar9;
          uVar10 = uVar4;
          uVar4 = uVar3;
          uVar13 = uVar7;
          uVar3 = uVar2;
          piVar14 = piVar14 + 1;
          local_164 = local_164 + 1;
          iVar12 = ((uVar3 >> 0xb | uVar3 << 0x15) ^ (uVar3 >> 6 | uVar3 << 0x1a) ^
                   (uVar3 >> 0x19 | uVar3 << 7)) + *piVar14 + *local_164 +
                   (uVar10 & ~uVar3 ^ uVar3 & uVar4) + uVar6;
          uVar2 = uVar5 + iVar12;
          uVar9 = iVar12 + ((uVar11 >> 0xd | uVar11 << 0x13) ^ (uVar11 >> 2 | uVar11 << 0x1e) ^
                           (uVar11 >> 0x16 | uVar11 << 10)) +
                           ((uVar13 ^ uVar15) & uVar11 ^ uVar13 & uVar15);
          uVar7 = uVar11;
          uVar5 = uVar15;
          uVar6 = uVar10;
        } while (piVar8 != piVar14);
        *param_1 = *param_1 + uVar9;
        param_1[1] = uVar11 + param_1[1];
        uVar7 = 0;
        param_1[5] = uVar3 + param_1[5];
        param_1[0x1a] = 0;
        param_1[2] = uVar13 + param_1[2];
        param_1[3] = uVar15 + param_1[3];
        param_1[4] = param_1[4] + uVar2;
        param_1[6] = uVar4 + param_1[6];
        param_1[7] = param_1[7] + uVar10;
        if (local_15c == 0) {
          return;
        }
      }
    } while (local_15c != 0);
  }
  return;
}

// Function: FUN_0002accc @ 0002accc

void FUN_0002accc(undefined4 *param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 unaff_r8;
  uint uVar5;
  bool bVar6;
  undefined1 local_29;
  uint local_28;
  uint local_24;
  
  uVar5 = param_1[8];
  iVar4 = param_1[9];
  local_29 = 0x80;
  FUN_0002a824(param_1,&local_29,1);
  uVar1 = iVar4 << 3;
  bVar6 = param_1[0x1a] != 0x38;
  if (bVar6) {
    unaff_r8 = 0;
  }
  uVar2 = uVar5 << 3;
  while (bVar6) {
    uVar3 = local_28 >> 8;
    local_28 = CONCAT31((int3)uVar3,unaff_r8);
    FUN_0002a824(param_1,&local_28,1);
    bVar6 = param_1[0x1a] != 0x38;
  }
  local_24 = (uVar2 ^ (uVar2 >> 0x10 | uVar5 << 0x13)) >> 8 & 0xffff00ff ^
             (uVar2 >> 8 | uVar5 << 0x1b);
  local_28 = (uVar1 & 0xff00) << 8 | uVar1 >> 8 & 0xff00 | uVar1 >> 0x18 |
             (uVar1 | uVar5 >> 0x1d) << 0x18;
  FUN_0002a824(param_1,&local_28,8);
  *param_2 = *(undefined1 *)((int)param_1 + 3);
  param_2[1] = (char)*(undefined2 *)((int)param_1 + 2);
  param_2[2] = (char)((uint)*param_1 >> 8);
  param_2[3] = (char)*param_1;
  param_2[4] = *(undefined1 *)((int)param_1 + 7);
  param_2[5] = (char)*(undefined2 *)((int)param_1 + 6);
  param_2[6] = (char)((uint)param_1[1] >> 8);
  param_2[7] = (char)param_1[1];
  param_2[8] = *(undefined1 *)((int)param_1 + 0xb);
  param_2[9] = (char)*(undefined2 *)((int)param_1 + 10);
  param_2[10] = (char)((uint)param_1[2] >> 8);
  param_2[0xb] = (char)param_1[2];
  param_2[0xc] = *(undefined1 *)((int)param_1 + 0xf);
  param_2[0xd] = (char)*(undefined2 *)((int)param_1 + 0xe);
  param_2[0xe] = (char)((uint)param_1[3] >> 8);
  param_2[0xf] = (char)param_1[3];
  param_2[0x10] = *(undefined1 *)((int)param_1 + 0x13);
  param_2[0x11] = (char)*(undefined2 *)((int)param_1 + 0x12);
  param_2[0x12] = (char)((uint)param_1[4] >> 8);
  param_2[0x13] = (char)param_1[4];
  param_2[0x14] = *(undefined1 *)((int)param_1 + 0x17);
  param_2[0x15] = (char)*(undefined2 *)((int)param_1 + 0x16);
  param_2[0x16] = (char)((uint)param_1[5] >> 8);
  param_2[0x17] = (char)param_1[5];
  param_2[0x18] = *(undefined1 *)((int)param_1 + 0x1b);
  param_2[0x19] = (char)*(undefined2 *)((int)param_1 + 0x1a);
  param_2[0x1a] = (char)((uint)param_1[6] >> 8);
  param_2[0x1b] = (char)param_1[6];
  param_2[0x1c] = *(undefined1 *)((int)param_1 + 0x1f);
  param_2[0x1d] = (char)*(undefined2 *)((int)param_1 + 0x1e);
  param_2[0x1e] = (char)((uint)param_1[7] >> 8);
  param_2[0x1f] = (char)param_1[7];
  return;
}

// Function: FUN_0002aea8 @ 0002aea8

void FUN_0002aea8(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_0002b064;
  *param_1 = DAT_0002b060;
  param_1[1] = uVar5;
  uVar5 = DAT_0002b06c;
  param_1[2] = DAT_0002b068;
  param_1[3] = uVar5;
  param_1[4] = (uint)param_2[1] << 8 | (uint)param_2[2] << 0x10 | (uint)*param_2 |
               (uint)param_2[3] << 0x18;
  param_1[5] = (uint)param_2[6] << 0x10 | (uint)param_2[5] << 8 | (uint)param_2[4] |
               (uint)param_2[7] << 0x18;
  param_1[6] = (uint)param_2[10] << 0x10 | (uint)param_2[9] << 8 | (uint)param_2[8] |
               (uint)param_2[0xb] << 0x18;
  param_1[7] = (uint)param_2[0xe] << 0x10 | (uint)param_2[0xd] << 8 | (uint)param_2[0xc] |
               (uint)param_2[0xf] << 0x18;
  param_1[8] = (uint)param_2[0x12] << 0x10 | (uint)param_2[0x11] << 8 | (uint)param_2[0x10] |
               (uint)param_2[0x13] << 0x18;
  param_1[9] = (uint)param_2[0x16] << 0x10 | (uint)param_2[0x15] << 8 | (uint)param_2[0x14] |
               (uint)param_2[0x17] << 0x18;
  param_1[10] = (uint)param_2[0x1a] << 0x10 | (uint)param_2[0x19] << 8 | (uint)param_2[0x18] |
                (uint)param_2[0x1b] << 0x18;
  bVar1 = param_2[0x1e];
  bVar2 = param_2[0x1d];
  bVar3 = param_2[0x1c];
  bVar4 = param_2[0x1f];
  param_1[0xc] = 0;
  param_1[0xb] = (uint)bVar1 << 0x10 | (uint)bVar2 << 8 | (uint)bVar3 | (uint)bVar4 << 0x18;
  param_1[0xd] = (uint)param_3[2] << 0x10 | (uint)param_3[1] << 8 | (uint)*param_3 |
                 (uint)param_3[3] << 0x18;
  param_1[0xe] = (uint)param_3[5] << 8 | (uint)param_3[6] << 0x10 | (uint)param_3[4] |
                 (uint)param_3[7] << 0x18;
  param_1[0xf] = (uint)param_3[10] << 0x10 | (uint)param_3[9] << 8 | (uint)param_3[8] |
                 (uint)param_3[0xb] << 0x18;
  return;
}

// Function: FUN_0002b070 @ 0002b070

void FUN_0002b070(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_178 [32];
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  uint local_140;
  uint local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_30;
  
  FUN_00035fb4(&local_d8,param_1,0x20);
  uVar4 = DAT_0002b2bc;
  uVar3 = DAT_0002b2b8;
  uVar2 = DAT_0002b2a4;
  uVar1 = DAT_0002b2a0;
  local_158 = local_d8 ^ DAT_0002b2c4;
  local_118 = local_d8 ^ DAT_0002b2c0;
  local_154 = local_d4 ^ DAT_0002b2c4;
  local_114 = local_d4 ^ DAT_0002b2c0;
  local_150 = local_d0 ^ DAT_0002b2c4;
  local_110 = local_d0 ^ DAT_0002b2c0;
  local_14c = local_cc ^ DAT_0002b2c4;
  local_138 = DAT_0002b290;
  local_134 = DAT_0002b294;
  local_130 = DAT_0002b290;
  local_12c = DAT_0002b294;
  local_128 = DAT_0002b290;
  local_124 = DAT_0002b294;
  local_120 = DAT_0002b290;
  local_11c = DAT_0002b294;
  local_f8 = DAT_0002b298;
  local_f4 = DAT_0002b29c;
  local_f0 = DAT_0002b298;
  local_ec = DAT_0002b29c;
  local_e8 = DAT_0002b298;
  local_e4 = DAT_0002b29c;
  local_e0 = DAT_0002b298;
  local_dc = DAT_0002b29c;
  local_10c = local_cc ^ DAT_0002b2c0;
  local_148 = local_c8 ^ DAT_0002b2c4;
  local_108 = local_c8 ^ DAT_0002b2c0;
  local_144 = local_c4 ^ DAT_0002b2c4;
  local_104 = local_c4 ^ DAT_0002b2c0;
  local_140 = local_c0 ^ DAT_0002b2c4;
  local_100 = local_c0 ^ DAT_0002b2c0;
  local_13c = DAT_0002b2c4 ^ local_bc;
  local_fc = local_bc ^ DAT_0002b2c0;
  local_98 = DAT_0002b2a0;
  local_94 = DAT_0002b2a4;
  local_78 = 0;
  local_74 = 0;
  local_30 = 0;
  local_90 = DAT_0002b2a8;
  local_8c = DAT_0002b2ac;
  local_88 = DAT_0002b2b0;
  local_84 = DAT_0002b2b4;
  local_80 = DAT_0002b2b8;
  local_7c = DAT_0002b2bc;
  FUN_0002a824(&local_98,&local_158,0x40);
  FUN_0002a824(&local_98,param_3,param_4);
  FUN_0002accc(&local_98,auStack_178);
  local_80 = uVar3;
  local_7c = uVar4;
  local_90 = DAT_0002b2a8;
  local_8c = DAT_0002b2ac;
  local_88 = DAT_0002b2b0;
  local_84 = DAT_0002b2b4;
  local_98 = uVar1;
  local_94 = uVar2;
  local_78 = 0;
  local_74 = 0;
  local_30 = 0;
  FUN_0002a824(&local_98,&local_118,0x40);
  FUN_0002a824(&local_98,auStack_178,0x20);
  FUN_0002accc(&local_98,param_5);
  return;
}

// Function: FUN_0002b2c8 @ 0002b2c8

void FUN_0002b2c8(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined1 auStack_360 [32];
  undefined1 auStack_340 [10];
  undefined1 auStack_336 [278];
  char local_220 [9];
  char acStack_217 [503];
  
  local_220[2] = (char)param_3 + '\x06';
  local_220[0] = '\0';
  local_220[1] = (char)param_7;
  FUN_00035fb4(local_220 + 3,DAT_0002b3ac + 0x2b2f4);
  FUN_00035fb4(acStack_217,param_2,param_3);
  acStack_217[param_3] = (char)param_5;
  if (param_5 != 0) {
    FUN_00035fb4(local_220 + param_3 + 10,param_4,param_5);
  }
  param_5 = param_3 + 10 + param_5;
  uVar1 = FUN_00035fb4(auStack_340,local_220,param_5);
  auStack_336[param_5 + -10] = 1;
  FUN_0002b070(param_1,0x20,uVar1,param_5 + 1,auStack_360);
  FUN_00035fb4(param_6,auStack_360,param_7);
  return;
}

// Function: FUN_0002b3b0 @ 0002b3b0

void FUN_0002b3b0(uint *param_1,undefined1 *param_2)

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
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  int local_74;
  
  local_74 = 10;
  uVar1 = *param_1;
  uVar5 = param_1[1];
  local_80 = param_1[2];
  uVar10 = param_1[3];
  uVar2 = param_1[4];
  uVar6 = param_1[5];
  local_78 = param_1[6];
  local_88 = param_1[7];
  uVar3 = param_1[8];
  local_84 = param_1[9];
  uVar8 = param_1[10];
  local_7c = param_1[0xb];
  uVar4 = param_1[0xc];
  uVar7 = param_1[0xd];
  uVar9 = param_1[0xe];
  uVar11 = param_1[0xf];
  do {
    uVar7 = uVar7 ^ uVar5 + uVar6;
    local_84 = local_84 + (uVar7 >> 0x10 | uVar7 << 0x10);
    uVar4 = uVar4 ^ uVar1 + uVar2;
    uVar11 = uVar11 ^ uVar10 + local_88;
    uVar3 = uVar3 + (uVar4 >> 0x10 | uVar4 << 0x10);
    local_7c = local_7c + (uVar11 >> 0x10 | uVar11 << 0x10);
    uVar12 = uVar2 ^ uVar3;
    uVar9 = uVar9 ^ local_80 + local_78;
    uVar8 = uVar8 + (uVar9 >> 0x10 | uVar9 << 0x10);
    uVar18 = uVar6 ^ local_84;
    uVar14 = uVar8 ^ local_78;
    uVar1 = uVar1 + uVar2 + (uVar12 >> 0x14 | uVar12 << 0xc);
    uVar2 = local_88 ^ local_7c;
    local_80 = local_80 + local_78 + (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar5 = uVar5 + uVar6 + (uVar18 >> 0x14 | uVar18 << 0xc);
    uVar10 = uVar10 + local_88 + (uVar2 >> 0x14 | uVar2 << 0xc);
    uVar15 = uVar5 ^ (uVar7 >> 0x10 | uVar7 << 0x10);
    uVar17 = uVar10 ^ (uVar11 >> 0x10 | uVar11 << 0x10);
    local_84 = local_84 + (uVar15 >> 0x18 | uVar15 << 8);
    uVar16 = uVar1 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    local_7c = local_7c + (uVar17 >> 0x18 | uVar17 << 8);
    uVar3 = uVar3 + (uVar16 >> 0x18 | uVar16 << 8);
    uVar11 = uVar3 ^ (uVar12 >> 0x14 | uVar12 << 0xc);
    uVar4 = local_80 ^ (uVar9 >> 0x10 | uVar9 << 0x10);
    uVar18 = local_84 ^ (uVar18 >> 0x14 | uVar18 << 0xc);
    uVar8 = uVar8 + (uVar4 >> 0x18 | uVar4 << 8);
    uVar6 = uVar8 ^ (uVar14 >> 0x14 | uVar14 << 0xc);
    uVar5 = uVar5 + (uVar6 >> 0x19 | uVar6 << 7);
    uVar7 = local_7c ^ (uVar2 >> 0x14 | uVar2 << 0xc);
    uVar2 = uVar5 ^ (uVar16 >> 0x18 | uVar16 << 8);
    local_7c = local_7c + (uVar2 >> 0x10 | uVar2 << 0x10);
    local_80 = local_80 + (uVar7 >> 0x19 | uVar7 << 7);
    uVar9 = local_80 ^ (uVar15 >> 0x18 | uVar15 << 8);
    uVar6 = local_7c ^ (uVar6 >> 0x19 | uVar6 << 7);
    uVar3 = uVar3 + (uVar9 >> 0x10 | uVar9 << 0x10);
    uVar5 = uVar5 + (uVar6 >> 0x14 | uVar6 << 0xc);
    uVar7 = uVar3 ^ (uVar7 >> 0x19 | uVar7 << 7);
    uVar10 = uVar10 + (uVar11 >> 0x19 | uVar11 << 7);
    local_80 = local_80 + (uVar7 >> 0x14 | uVar7 << 0xc);
    uVar4 = uVar10 ^ (uVar4 >> 0x18 | uVar4 << 8);
    local_84 = local_84 + (uVar4 >> 0x10 | uVar4 << 0x10);
    uVar15 = local_84 ^ (uVar11 >> 0x19 | uVar11 << 7);
    uVar12 = local_80 ^ (uVar9 >> 0x10 | uVar9 << 0x10);
    uVar10 = uVar10 + (uVar15 >> 0x14 | uVar15 << 0xc);
    uVar14 = uVar5 ^ (uVar2 >> 0x10 | uVar2 << 0x10);
    uVar9 = uVar10 ^ (uVar4 >> 0x10 | uVar4 << 0x10);
    local_7c = local_7c + (uVar14 >> 0x18 | uVar14 << 8);
    local_84 = local_84 + (uVar9 >> 0x18 | uVar9 << 8);
    uVar1 = uVar1 + (uVar18 >> 0x19 | uVar18 << 7);
    uVar11 = local_7c ^ (uVar6 >> 0x14 | uVar6 << 0xc);
    uVar6 = uVar1 ^ (uVar17 >> 0x18 | uVar17 << 8);
    uVar8 = uVar8 + (uVar6 >> 0x10 | uVar6 << 0x10);
    uVar4 = uVar8 ^ (uVar18 >> 0x19 | uVar18 << 7);
    uVar1 = uVar1 + (uVar4 >> 0x14 | uVar4 << 0xc);
    uVar6 = uVar1 ^ (uVar6 >> 0x10 | uVar6 << 0x10);
    uVar3 = uVar3 + (uVar12 >> 0x18 | uVar12 << 8);
    uVar2 = local_84 ^ (uVar15 >> 0x14 | uVar15 << 0xc);
    uVar8 = uVar8 + (uVar6 >> 0x18 | uVar6 << 8);
    local_78 = uVar11 >> 0x19 | uVar11 << 7;
    uVar11 = uVar3 ^ (uVar7 >> 0x14 | uVar7 << 0xc);
    uVar4 = uVar8 ^ (uVar4 >> 0x14 | uVar4 << 0xc);
    local_74 = local_74 + -1;
    local_88 = uVar11 >> 0x19 | uVar11 << 7;
    uVar11 = uVar6 >> 0x18 | uVar6 << 8;
    uVar6 = uVar4 >> 0x19 | uVar4 << 7;
    uVar4 = uVar14 >> 0x18 | uVar14 << 8;
    uVar7 = uVar12 >> 0x18 | uVar12 << 8;
    uVar9 = uVar9 >> 0x18 | uVar9 << 8;
    uVar2 = uVar2 >> 0x19 | uVar2 << 7;
  } while (local_74 != 0);
  iVar13 = uVar1 + *param_1;
  *param_2 = (char)iVar13;
  param_2[1] = (char)((uint)iVar13 >> 8);
  param_2[2] = (char)((uint)iVar13 >> 0x10);
  param_2[3] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar5 + param_1[1];
  param_2[4] = (char)iVar13;
  param_2[5] = (char)((uint)iVar13 >> 8);
  param_2[6] = (char)((uint)iVar13 >> 0x10);
  param_2[7] = (char)((uint)iVar13 >> 0x18);
  iVar13 = local_80 + param_1[2];
  param_2[8] = (char)iVar13;
  param_2[9] = (char)((uint)iVar13 >> 8);
  param_2[10] = (char)((uint)iVar13 >> 0x10);
  param_2[0xb] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar10 + param_1[3];
  param_2[0xc] = (char)iVar13;
  param_2[0xd] = (char)((uint)iVar13 >> 8);
  param_2[0xe] = (char)((uint)iVar13 >> 0x10);
  param_2[0xf] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar2 + param_1[4];
  param_2[0x10] = (char)iVar13;
  param_2[0x11] = (char)((uint)iVar13 >> 8);
  param_2[0x12] = (char)((uint)iVar13 >> 0x10);
  param_2[0x13] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar6 + param_1[5];
  param_2[0x14] = (char)iVar13;
  param_2[0x15] = (char)((uint)iVar13 >> 8);
  param_2[0x16] = (char)((uint)iVar13 >> 0x10);
  param_2[0x17] = (char)((uint)iVar13 >> 0x18);
  iVar13 = local_78 + param_1[6];
  param_2[0x18] = (char)iVar13;
  param_2[0x19] = (char)((uint)iVar13 >> 8);
  param_2[0x1a] = (char)((uint)iVar13 >> 0x10);
  param_2[0x1b] = (char)((uint)iVar13 >> 0x18);
  iVar13 = local_88 + param_1[7];
  param_2[0x1c] = (char)iVar13;
  param_2[0x1d] = (char)((uint)iVar13 >> 8);
  param_2[0x1e] = (char)((uint)iVar13 >> 0x10);
  param_2[0x1f] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar3 + param_1[8];
  param_2[0x20] = (char)iVar13;
  param_2[0x21] = (char)((uint)iVar13 >> 8);
  param_2[0x22] = (char)((uint)iVar13 >> 0x10);
  param_2[0x23] = (char)((uint)iVar13 >> 0x18);
  iVar13 = local_84 + param_1[9];
  param_2[0x24] = (char)iVar13;
  param_2[0x25] = (char)((uint)iVar13 >> 8);
  param_2[0x27] = (char)((uint)iVar13 >> 0x18);
  param_2[0x26] = (char)((uint)iVar13 >> 0x10);
  iVar13 = uVar8 + param_1[10];
  param_2[0x28] = (char)iVar13;
  param_2[0x29] = (char)((uint)iVar13 >> 8);
  param_2[0x2a] = (char)((uint)iVar13 >> 0x10);
  param_2[0x2b] = (char)((uint)iVar13 >> 0x18);
  iVar13 = local_7c + param_1[0xb];
  param_2[0x2c] = (char)iVar13;
  param_2[0x2d] = (char)((uint)iVar13 >> 8);
  param_2[0x2e] = (char)((uint)iVar13 >> 0x10);
  param_2[0x2f] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar4 + param_1[0xc];
  param_2[0x30] = (char)iVar13;
  param_2[0x31] = (char)((uint)iVar13 >> 8);
  param_2[0x32] = (char)((uint)iVar13 >> 0x10);
  param_2[0x33] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar7 + param_1[0xd];
  param_2[0x34] = (char)iVar13;
  param_2[0x35] = (char)((uint)iVar13 >> 8);
  param_2[0x36] = (char)((uint)iVar13 >> 0x10);
  param_2[0x37] = (char)((uint)iVar13 >> 0x18);
  iVar13 = uVar9 + param_1[0xe];
  param_2[0x38] = (char)iVar13;
  param_2[0x39] = (char)((uint)iVar13 >> 8);
  param_2[0x3b] = (char)((uint)iVar13 >> 0x18);
  param_2[0x3a] = (char)((uint)iVar13 >> 0x10);
  iVar13 = uVar11 + param_1[0xf];
  param_2[0x3c] = (char)iVar13;
  param_2[0x3d] = (char)((uint)iVar13 >> 8);
  param_2[0x3e] = (char)((uint)iVar13 >> 0x10);
  param_2[0x3f] = (char)((uint)iVar13 >> 0x18);
  param_1[0xc] = param_1[0xc] + 1;
  return;
}

// Function: FUN_0002b8a4 @ 0002b8a4

void FUN_0002b8a4(int *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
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
  uint *puVar25;
  uint *puVar26;
  uint *puVar27;
  uint local_148;
  uint *local_144;
  uint local_140;
  uint local_13c;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_c8 [13];
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_78;
  int local_74;
  uint local_70 [11];
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;
  int local_34;
  
  FUN_000366a8(local_c8,0,0x50);
  FUN_000366a8(&local_78,0,0x50);
  uVar9 = *param_3;
  uVar10 = param_3[1];
  uVar11 = param_3[2];
  uVar12 = param_3[3];
  uVar13 = param_3[4];
  uVar14 = param_3[5];
  uVar15 = param_3[6];
  local_138 = 0;
  local_134 = 0;
  local_124 = 0;
  local_120 = 0;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_130 = 0;
  local_12c = 0;
  local_11c = 0;
  local_118 = 0;
  local_140 = 0;
  local_13c = 0;
  local_100 = 0;
  local_fc = 0;
  uVar16 = param_3[7];
  uVar17 = param_3[8];
  uVar18 = param_3[9];
  puVar25 = &local_78;
  puVar26 = local_c8;
  local_144 = param_2;
  do {
    uVar19 = local_144[1];
    uVar24 = *local_144;
    local_144 = local_144 + 2;
    lVar2 = (ulonglong)uVar24 * (ulonglong)uVar9;
    uVar22 = (uint)lVar2;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar24 * (ulonglong)uVar10;
    uVar20 = (uint)lVar2;
    uVar8 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar4 + uVar20;
    lVar2 = (ulonglong)uVar9 * (ulonglong)uVar19;
    uVar21 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar6 = uVar5 + uVar21;
    puVar26[1] = uVar6 + local_134 + (uint)CARRY4(uVar22,local_138);
    *puVar26 = uVar22 + local_138;
    lVar2 = (ulonglong)uVar11 * (ulonglong)uVar24;
    uVar23 = (uint)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    *(ulonglong *)puVar25 =
         (ulonglong)uVar19 * (ulonglong)uVar10 +
         (ulonglong)CONCAT14(CARRY4(uVar8,uVar3),uVar8 + uVar3) +
         (ulonglong)((uint)CARRY4(uVar4,uVar20) + (uint)CARRY4(uVar5,uVar21)) +
         CONCAT44(local_12c,
                  (uint)(CARRY4(uVar6,local_134) ||
                        CARRY4(uVar6 + local_134,(uint)CARRY4(uVar22,local_138)))) +
         (ulonglong)local_130;
    lVar2 = (ulonglong)uVar12 * (ulonglong)uVar24;
    uVar6 = (uint)lVar2;
    uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar3 = uVar7 + uVar6;
    lVar2 = (ulonglong)uVar11 * (ulonglong)uVar19;
    uVar8 = (uint)lVar2;
    uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = uVar3 + uVar8;
    uVar6 = (uint)CARRY4(uVar7,uVar6) + (uint)CARRY4(uVar3,uVar8);
    local_138 = uVar23 + local_124;
    local_134 = uVar4 + local_120 + (uint)CARRY4(uVar23,local_124);
    uVar7 = (uint)(CARRY4(uVar4,local_120) ||
                  CARRY4(uVar4 + local_120,(uint)CARRY4(uVar23,local_124)));
    lVar2 = (ulonglong)uVar12 * (ulonglong)uVar19 +
            (ulonglong)CONCAT14(CARRY4(uVar5,uVar20),uVar5 + uVar20);
    uVar3 = (uint)lVar2;
    uVar4 = uVar3 + uVar6;
    uVar5 = uVar4 + uVar7;
    local_130 = uVar5 + local_11c;
    puVar27 = puVar26 + 2;
    local_12c = local_118 +
                (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar3,uVar6) +
                (uint)CARRY4(uVar4,uVar7) + (uint)CARRY4(uVar5,local_11c);
    puVar25[2] = local_130;
    puVar25[3] = local_12c;
    *puVar27 = local_138;
    puVar26[3] = local_134;
    lVar2 = (ulonglong)uVar13 * (ulonglong)uVar24;
    uVar20 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar14 * (ulonglong)uVar24;
    uVar7 = (uint)lVar2;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = uVar3 + uVar7;
    lVar2 = (ulonglong)uVar13 * (ulonglong)uVar19;
    uVar8 = (uint)lVar2;
    uVar21 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar4 + uVar8;
    uVar7 = (uint)CARRY4(uVar3,uVar7) + (uint)CARRY4(uVar4,uVar8);
    local_124 = uVar20 + local_110;
    local_120 = uVar5 + local_10c + (uint)CARRY4(uVar20,local_110);
    uVar8 = (uint)(CARRY4(uVar5,local_10c) ||
                  CARRY4(uVar5 + local_10c,(uint)CARRY4(uVar20,local_110)));
    lVar2 = (ulonglong)uVar14 * (ulonglong)uVar19 +
            (ulonglong)CONCAT14(CARRY4(uVar6,uVar21),uVar6 + uVar21);
    uVar3 = (uint)lVar2;
    uVar4 = uVar3 + uVar7;
    uVar5 = uVar4 + uVar8;
    local_11c = uVar5 + local_140;
    local_118 = local_13c +
                (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar3,uVar7) +
                (uint)CARRY4(uVar4,uVar8) + (uint)CARRY4(uVar5,local_140);
    puVar25[5] = local_118;
    puVar26[4] = local_124;
    lVar2 = (ulonglong)uVar15 * (ulonglong)uVar24;
    uVar20 = (uint)lVar2;
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    puVar25[4] = local_11c;
    lVar2 = (ulonglong)uVar16 * (ulonglong)uVar24;
    uVar7 = (uint)lVar2;
    uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar4 = uVar3 + uVar7;
    puVar26[5] = local_120;
    lVar2 = (ulonglong)uVar15 * (ulonglong)uVar19;
    uVar8 = (uint)lVar2;
    uVar21 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = uVar4 + uVar8;
    uVar7 = (uint)CARRY4(uVar3,uVar7) + (uint)CARRY4(uVar4,uVar8);
    local_110 = uVar20 + local_108;
    local_10c = uVar5 + local_104 + (uint)CARRY4(uVar20,local_108);
    uVar8 = (uint)(CARRY4(uVar5,local_104) ||
                  CARRY4(uVar5 + local_104,(uint)CARRY4(uVar20,local_108)));
    lVar2 = (ulonglong)uVar16 * (ulonglong)uVar19 +
            (ulonglong)CONCAT14(CARRY4(uVar6,uVar21),uVar6 + uVar21);
    uVar3 = (uint)lVar2;
    uVar4 = uVar3 + uVar7;
    uVar5 = uVar4 + uVar8;
    local_140 = uVar5 + local_100;
    local_13c = local_fc +
                (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar3,uVar7) +
                (uint)CARRY4(uVar4,uVar8) + (uint)CARRY4(uVar5,local_100);
    puVar25[6] = local_140;
    puVar25[7] = local_13c;
    puVar26[6] = local_110;
    lVar2 = (ulonglong)uVar17 * (ulonglong)uVar24;
    uVar3 = (uint)lVar2;
    uVar4 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = (ulonglong)uVar18 * (ulonglong)uVar24;
    uVar8 = (uint)lVar2;
    uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
    puVar26[7] = local_10c;
    lVar2 = (ulonglong)uVar17 * (ulonglong)uVar19;
    uVar7 = (uint)lVar2;
    uVar21 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar22 = puVar26[8];
    uVar5 = uVar4 + uVar8;
    uVar6 = uVar5 + uVar7;
    uVar7 = (uint)CARRY4(uVar4,uVar8) + (uint)CARRY4(uVar5,uVar7);
    local_108 = uVar3 + uVar22;
    uVar4 = puVar26[9];
    local_104 = uVar6 + uVar4 + (uint)CARRY4(uVar3,uVar22);
    uVar8 = (uint)(CARRY4(uVar6,uVar4) || CARRY4(uVar6 + uVar4,(uint)CARRY4(uVar3,uVar22)));
    uVar3 = puVar25[8];
    puVar26[9] = local_104;
    lVar2 = (ulonglong)uVar18 * (ulonglong)uVar19 + CONCAT44(puVar25[9],uVar3);
    uVar3 = (uint)lVar2;
    uVar4 = uVar3 + uVar20;
    uVar5 = uVar4 + uVar21;
    uVar6 = uVar5 + uVar7;
    local_100 = uVar6 + uVar8;
    local_fc = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4(uVar3,uVar20) +
               (uint)CARRY4(uVar4,uVar21) + (uint)CARRY4(uVar5,uVar7) + (uint)CARRY4(uVar6,uVar8);
    puVar26[8] = local_108;
    puVar25[8] = local_100;
    puVar25[9] = local_fc;
    puVar25 = puVar25 + 2;
    puVar26 = puVar27;
  } while (puVar27 != local_c8 + 10);
  uVar15 = local_c8[1] >> 0x13 | local_78 << 0xd;
  uVar9 = local_74 << 0xd | local_78 >> 0x13;
  uVar16 = local_c8[3] + uVar9 + (uint)CARRY4(local_c8[2],uVar15);
  uVar10 = (uint)(CARRY4(local_c8[3],uVar9) ||
                 CARRY4(local_c8[3] + uVar9,(uint)CARRY4(local_c8[2],uVar15)));
  uVar9 = uVar10 + local_70[0];
  uVar11 = (local_70[1] + CARRY4(uVar10,local_70[0])) * 0x2000 | uVar9 >> 0x13;
  uVar10 = uVar16 >> 0x13 | uVar9 * 0x2000;
  uVar5 = local_c8[5] + uVar11 + (uint)CARRY4(local_c8[4],uVar10);
  uVar11 = (uint)(CARRY4(local_c8[5],uVar11) ||
                 CARRY4(local_c8[5] + uVar11,(uint)CARRY4(local_c8[4],uVar10)));
  uVar9 = uVar11 + local_70[2];
  uVar12 = (local_70[3] + CARRY4(uVar11,local_70[2])) * 0x2000 | uVar9 >> 0x13;
  uVar11 = uVar5 >> 0x13 | uVar9 * 0x2000;
  uVar19 = local_c8[7] + uVar12 + (uint)CARRY4(local_c8[6],uVar11);
  uVar9 = (uint)(CARRY4(local_c8[7],uVar12) ||
                CARRY4(local_c8[7] + uVar12,(uint)CARRY4(local_c8[6],uVar11)));
  uVar13 = uVar9 + local_70[4];
  uVar12 = uVar19 >> 0x13 | uVar13 * 0x2000;
  uVar13 = (local_70[5] + CARRY4(uVar9,local_70[4])) * 0x2000 | uVar13 >> 0x13;
  uVar9 = local_c8[9] + uVar13 + (uint)CARRY4(local_c8[8],uVar12);
  uVar13 = (uint)(CARRY4(local_c8[9],uVar13) ||
                 CARRY4(local_c8[9] + uVar13,(uint)CARRY4(local_c8[8],uVar12)));
  uVar14 = uVar13 + local_70[6];
  uVar17 = (local_70[7] + CARRY4(uVar13,local_70[6])) * 0x2000 | uVar14 >> 0x13;
  uVar14 = uVar9 >> 0x13 | uVar14 * 0x2000;
  uVar7 = local_c8[10] + uVar14;
  uVar13 = local_c8[0xb] + uVar17 + (uint)CARRY4(local_c8[10],uVar14);
  uVar14 = (uint)(CARRY4(local_c8[0xb],uVar17) ||
                 CARRY4(local_c8[0xb] + uVar17,(uint)CARRY4(local_c8[10],uVar14)));
  uVar18 = uVar14 + local_70[8];
  uVar17 = uVar13 >> 0x13 | uVar18 * 0x2000;
  uVar6 = local_c8[0xc] + uVar17;
  uVar14 = (local_70[9] + CARRY4(uVar14,local_70[8])) * 0x2000 | uVar18 >> 0x13;
  uVar18 = local_94 + uVar14 + (uint)CARRY4(local_c8[0xc],uVar17);
  uVar14 = (uint)(CARRY4(local_94,uVar14) ||
                 CARRY4(local_94 + uVar14,(uint)CARRY4(local_c8[0xc],uVar17)));
  uVar17 = uVar14 + local_70[10];
  uVar14 = (local_44 + (uint)CARRY4(uVar14,local_70[10])) * 0x2000 | uVar17 >> 0x13;
  uVar3 = uVar18 >> 0x13 | uVar17 * 0x2000;
  uVar4 = uVar3 + local_90;
  uVar17 = uVar14 + local_8c + (uint)CARRY4(uVar3,local_90);
  uVar3 = (uint)(CARRY4(uVar14,local_8c) || CARRY4(uVar14 + local_8c,(uint)CARRY4(uVar3,local_90)));
  uVar8 = uVar3 + local_40;
  uVar14 = uVar17 >> 0x13 | uVar8 * 0x2000;
  uVar8 = (local_3c + (uint)CARRY4(uVar3,local_40)) * 0x2000 | uVar8 >> 0x13;
  uVar3 = uVar14 + local_88;
  bVar1 = CARRY4(uVar8 + local_84,(uint)CARRY4(uVar14,local_88));
  uVar14 = uVar8 + local_84 + (uint)CARRY4(uVar14,local_88);
  local_148 = 0;
  uVar13 = uVar13 & 0x7ffff;
  if (CARRY4(uVar8,local_84) || bVar1) {
    local_148 = (uint)(CARRY4(uVar8,local_84) || bVar1);
  }
  uVar20 = uVar7 * 0x13 + local_c8[0];
  uVar7 = uVar13 * 3 + (uVar13 << 3 | uVar7 >> 0x1d) * 2 + (uint)CARRY4(uVar7 * 8,uVar7) * 2 +
          (uint)CARRY4(uVar7 * 9,uVar7 * 9) + (uint)CARRY4(uVar7 * 0x12,uVar7) +
          (local_c8[1] & 0x7ffff) + (uint)CARRY4(uVar7 * 0x13,local_c8[0]);
  uVar18 = uVar18 & 0x7ffff;
  uVar13 = uVar7 >> 0x13;
  uVar21 = local_c8[2] + uVar15 + uVar13;
  uVar8 = uVar21 + uVar6 * 0x13;
  uVar15 = (uVar16 & 0x7ffff) + (uint)CARRY4(local_c8[2] + uVar15,uVar13) +
           uVar18 * 3 + (uVar18 << 3 | uVar6 >> 0x1d) * 2 + (uint)CARRY4(uVar6 * 8,uVar6) * 2 +
           (uint)CARRY4(uVar6 * 9,uVar6 * 9) + (uint)CARRY4(uVar6 * 0x12,uVar6) +
           (uint)CARRY4(uVar21,uVar6 * 0x13);
  uVar17 = uVar17 & 0x7ffff;
  uVar13 = uVar15 >> 0x13;
  uVar16 = local_c8[4] + uVar10 + uVar13;
  uVar6 = uVar16 + uVar4 * 0x13;
  uVar18 = (uVar5 & 0x7ffff) + (uint)CARRY4(local_c8[4] + uVar10,uVar13) +
           uVar17 * 3 + (uVar17 << 3 | uVar4 >> 0x1d) * 2 + (uint)CARRY4(uVar4 * 8,uVar4) * 2 +
           (uint)CARRY4(uVar4 * 9,uVar4 * 9) + (uint)CARRY4(uVar4 * 0x12,uVar4) +
           (uint)CARRY4(uVar16,uVar4 * 0x13);
  uVar10 = uVar18 >> 0x13;
  uVar17 = local_c8[6] + uVar11 + uVar10;
  uVar13 = uVar14 & 0x7ffff;
  uVar16 = uVar17 + uVar3 * 0x13;
  uVar13 = (uVar19 & 0x7ffff) + (uint)CARRY4(local_c8[6] + uVar11,uVar10) +
           uVar13 * 3 + (uVar13 << 3 | uVar3 >> 0x1d) * 2 + (uint)CARRY4(uVar3 * 8,uVar3) * 2 +
           (uint)CARRY4(uVar3 * 9,uVar3 * 9) + (uint)CARRY4(uVar3 * 0x12,uVar3) +
           (uint)CARRY4(uVar17,uVar3 * 0x13);
  uVar10 = (local_148 + local_38) * 0x2000;
  uVar14 = uVar14 >> 0x13 | uVar10;
  uVar3 = (local_34 + (uint)CARRY4(local_148,local_38)) * 0x2000 | local_148 + local_38 >> 0x13;
  uVar11 = uVar13 >> 0x13;
  uVar4 = uVar11 + local_c8[8] + uVar12;
  uVar17 = uVar14 * 0x13 + uVar4;
  uVar3 = uVar3 * 3 + (uVar3 << 3 | uVar10 >> 0x1d) * 2 + (uint)CARRY4(uVar14 * 8,uVar14) * 2 +
          (uint)CARRY4(uVar14 * 9,uVar14 * 9) + (uint)CARRY4(uVar14 * 0x12,uVar14) +
          (uVar9 & 0x7ffff) + (uint)CARRY4(uVar11,local_c8[8] + uVar12) +
          (uint)CARRY4(uVar14 * 0x13,uVar4);
  uVar9 = uVar3 >> 0x13;
  uVar4 = (uint)CARRY4(uVar9 * 8,uVar9) * 2 + (uint)CARRY4(uVar9 * 9,uVar9 * 9) +
          (uint)CARRY4(uVar9 * 0x12,uVar9) + (uVar7 & 0x7ffff) + (uint)CARRY4(uVar9 * 0x13,uVar20);
  uVar10 = uVar4 >> 0x13;
  uVar14 = (uVar15 & 0x7ffff) + (uint)CARRY4(uVar10,uVar8);
  uVar11 = uVar14 >> 0x13;
  uVar18 = (uVar18 & 0x7ffff) + (uint)CARRY4(uVar11,uVar6);
  uVar12 = uVar18 >> 0x13;
  uVar15 = (uVar13 & 0x7ffff) + (uint)CARRY4(uVar16,uVar12);
  uVar13 = uVar15 >> 0x13;
  *param_1 = uVar9 * 0x13 + uVar20;
  param_1[1] = uVar4 & 0x7ffff;
  param_1[2] = uVar10 + uVar8;
  param_1[3] = uVar14 & 0x7ffff;
  param_1[4] = uVar11 + uVar6;
  param_1[5] = uVar18 & 0x7ffff;
  param_1[6] = uVar16 + uVar12;
  param_1[7] = uVar15 & 0x7ffff;
  param_1[8] = uVar13 + uVar17;
  param_1[9] = uVar3 + CARRY4(uVar13,uVar17) & 0x7ffff;
  return;
}

// Function: FUN_0002c194 @ 0002c194

void FUN_0002c194(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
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
  int iVar15;
  uint uVar16;
  byte *pbVar17;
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
  byte *pbVar32;
  bool bVar33;
  uint local_390;
  uint local_378;
  uint local_374;
  uint local_370;
  uint local_36c;
  uint local_368;
  uint local_364;
  uint local_360;
  uint local_35c;
  uint local_358;
  uint local_344;
  uint local_31c;
  uint local_314;
  uint local_310;
  uint local_30c;
  uint local_308;
  uint local_304;
  uint local_300;
  uint local_2fc;
  uint local_2f8;
  uint local_2f4;
  uint local_2f0;
  uint local_2ec;
  byte local_2c0 [31];
  byte local_2a1;
  int local_2a0;
  undefined1 local_29c;
  undefined1 local_29b;
  byte local_29a;
  undefined1 local_299;
  undefined1 local_298;
  undefined1 local_297;
  byte local_296;
  undefined1 local_295;
  byte local_294;
  undefined1 local_293;
  undefined1 local_292;
  undefined1 local_291;
  byte local_290;
  undefined1 local_28f;
  undefined1 local_28e;
  byte local_28d;
  undefined1 local_28c;
  undefined1 local_28b;
  undefined1 local_28a;
  byte local_289;
  undefined1 local_288;
  byte local_287;
  undefined1 local_286;
  undefined1 local_285;
  undefined1 local_284;
  byte local_283;
  undefined1 local_282;
  byte local_281;
  uint local_280;
  uint local_27c;
  uint local_278;
  uint local_274;
  uint local_270;
  uint local_26c;
  uint local_268;
  uint local_264;
  uint local_260;
  uint local_25c;
  uint local_258;
  uint local_254;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_244;
  uint local_240;
  uint local_23c;
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  uint local_208;
  uint local_204;
  uint local_200;
  uint local_1fc;
  uint local_1f8;
  uint local_1f4;
  uint local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  uint local_1e0;
  uint local_1dc;
  uint local_1d8;
  uint local_1d4;
  uint local_1d0;
  uint local_1cc;
  uint local_1c8;
  uint local_1c4;
  uint local_1c0;
  uint local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int local_19c;
  int local_198;
  int local_194;
  undefined1 auStack_190 [40];
  uint local_168;
  int local_164;
  uint local_160;
  int local_15c;
  uint local_158;
  int local_154;
  uint local_150;
  int local_14c;
  uint local_148;
  int local_144;
  uint local_140;
  int local_13c;
  uint local_138;
  int local_134;
  uint local_130;
  int local_12c;
  uint local_128;
  int local_124;
  uint local_120;
  int local_11c;
  uint local_118;
  int local_114;
  uint local_110;
  int local_10c;
  uint local_108;
  int local_104;
  uint local_100;
  int local_fc;
  uint local_f8;
  int local_f4;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [32];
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
  
  local_390 = 0xfe;
  FUN_00035fb4(local_2c0,param_2,0x20);
  uVar11 = local_2a1 & 0x7f | 0x40;
  local_2c0[0] = local_2c0[0] & 0xf8;
  local_2a1 = (byte)uVar11;
  local_278 = (uint)*(byte *)((int)param_3 + 7) << 5 | (uint)(*(byte *)((int)param_3 + 6) >> 3) |
              (uint)(byte)param_3[2] << 0xd | (uint)*(byte *)((int)param_3 + 9) << 0x15 |
              (uint)*(byte *)((int)param_3 + 10) << 0x1d;
  local_274 = (uint)*(byte *)((int)param_3 + 0xb) << 5 | (uint)(*(byte *)((int)param_3 + 10) >> 3) |
              ((byte)param_3[3] & 0x3f) << 0xd;
  local_270 = (uint)*(byte *)((int)param_3 + 0xd) << 2 | (uint)(byte)((byte)param_3[3] >> 6) |
              (uint)*(byte *)((int)param_3 + 0xe) << 10 |
              (uint)*(byte *)((int)param_3 + 0xf) << 0x12 | (uint)(byte)param_3[4] << 0x1a;
  local_26c = (uint)*(byte *)((int)param_3 + 0x11) << 2 | (uint)(byte)((byte)param_3[4] >> 6) |
              (uint)*(byte *)((int)param_3 + 0x12) << 10 |
              (*(byte *)((int)param_3 + 0x13) & 1) << 0x12;
  local_268 = (uint)(byte)param_3[5] << 7 | (uint)(*(byte *)((int)param_3 + 0x13) >> 1) |
              (uint)*(byte *)((int)param_3 + 0x15) << 0xf |
              (uint)*(byte *)((int)param_3 + 0x16) << 0x17 |
              (uint)*(byte *)((int)param_3 + 0x17) << 0x1f;
  local_264 = (uint)(byte)param_3[6] << 7 | (uint)(*(byte *)((int)param_3 + 0x17) >> 1) |
              (*(byte *)((int)param_3 + 0x19) & 0xf) << 0xf;
  local_260 = (uint)*(byte *)((int)param_3 + 0x1a) << 4 |
              (uint)(*(byte *)((int)param_3 + 0x19) >> 4) |
              (uint)*(byte *)((int)param_3 + 0x1b) << 0xc | (uint)(byte)param_3[7] << 0x14 |
              (uint)*(byte *)((int)param_3 + 0x1d) << 0x1c;
  local_25c = (uint)*(byte *)((int)param_3 + 0x1e) << 4 |
              (uint)(*(byte *)((int)param_3 + 0x1d) >> 4) |
              (*(byte *)((int)param_3 + 0x1f) & 0x7f) << 0xc;
  local_27c = (uint)(ushort)param_3[1] | (*(byte *)((int)param_3 + 6) & 7) << 0x10;
  local_280 = *param_3;
  local_258 = local_280;
  local_254 = local_27c;
  local_250 = local_278;
  local_24c = local_274;
  local_248 = local_270;
  local_244 = local_26c;
  local_240 = local_268;
  local_23c = local_264;
  local_238 = local_260;
  local_234 = local_25c;
  FUN_000366a8(auStack_70,0,0x20);
  local_230 = 1;
  local_224 = 0;
  local_78 = DAT_0002d234;
  local_74 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1e0 = 0;
  local_1dc = 0;
  local_208 = 1;
  local_204 = 0;
  local_2f0 = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_300 = 0;
  local_2fc = 0;
  local_308 = 0;
  local_304 = 0;
  local_310 = 0;
  local_30c = 0;
  local_31c = 0;
  local_314 = 0;
  local_35c = 0;
  local_358 = 0;
  local_364 = 0;
  local_360 = 0;
  local_36c = 0;
  local_368 = 0;
  local_374 = 0;
  local_370 = 0;
  local_378 = 0;
  local_344 = 0;
  local_2ec = 0;
  uVar22 = 0;
  while( true ) {
    uVar3 = (int)uVar11 >> (local_390 & 7) & 1;
    local_390 = local_390 - 1;
    uVar22 = -(uVar22 ^ uVar3);
    uVar28 = (local_208 ^ local_258) & uVar22;
    uVar25 = local_258 ^ uVar28;
    uVar28 = local_208 ^ uVar28;
    uVar29 = (local_204 ^ local_254) & uVar22;
    uVar12 = local_254 ^ uVar29;
    uVar29 = local_204 ^ uVar29;
    uVar30 = (local_230 ^ local_1e0) & uVar22;
    uVar11 = local_230 ^ uVar30;
    uVar30 = local_1e0 ^ uVar30;
    uVar4 = (local_344 ^ local_1dc) & uVar22;
    local_344 = local_344 ^ uVar4;
    uVar4 = local_1dc ^ uVar4;
    uVar5 = (local_200 ^ local_250) & uVar22;
    uVar20 = local_200 ^ uVar5;
    uVar5 = local_250 ^ uVar5;
    uVar6 = (local_1fc ^ local_24c) & uVar22;
    uVar21 = local_24c ^ uVar6;
    uVar6 = local_1fc ^ uVar6;
    uVar7 = (local_378 ^ local_374) & uVar22;
    local_378 = local_378 ^ uVar7;
    local_374 = local_374 ^ uVar7;
    uVar7 = (local_224 ^ local_370) & uVar22;
    uVar23 = local_224 ^ uVar7;
    local_370 = local_370 ^ uVar7;
    uVar8 = (local_36c ^ local_248) & uVar22;
    local_36c = local_36c ^ uVar8;
    uVar8 = local_248 ^ uVar8;
    uVar9 = (local_368 ^ local_244) & uVar22;
    local_368 = local_368 ^ uVar9;
    uVar9 = local_244 ^ uVar9;
    uVar7 = (local_364 ^ local_35c) & uVar22;
    local_364 = local_364 ^ uVar7;
    local_35c = local_35c ^ uVar7;
    uVar10 = (local_360 ^ local_358) & uVar22;
    local_360 = local_360 ^ uVar10;
    uVar10 = uVar10 ^ local_358;
    uVar7 = (local_240 ^ local_31c) & uVar22;
    uVar26 = local_240 ^ uVar7;
    uVar7 = uVar7 ^ local_31c;
    uVar1 = (local_23c ^ local_314) & uVar22;
    uVar13 = local_23c ^ uVar1;
    uVar1 = uVar1 ^ local_314;
    uVar19 = (local_310 ^ local_308) & uVar22;
    local_310 = uVar19 ^ local_310;
    uVar19 = uVar19 ^ local_308;
    uVar24 = (local_30c ^ local_304) & uVar22;
    local_30c = uVar24 ^ local_30c;
    uVar24 = uVar24 ^ local_304;
    uVar14 = (local_238 ^ local_300) & uVar22;
    uVar31 = local_238 ^ uVar14;
    uVar14 = uVar14 ^ local_300;
    uVar16 = (local_234 ^ local_2fc) & uVar22;
    uVar27 = local_234 ^ uVar16;
    uVar16 = uVar16 ^ local_2fc;
    uVar18 = (local_2f8 ^ local_2ec) & uVar22;
    local_2f8 = uVar18 ^ local_2f8;
    uVar18 = uVar18 ^ local_2ec;
    uVar22 = (local_2f4 ^ local_2f0) & uVar22;
    local_2f4 = uVar22 ^ local_2f4;
    uVar22 = uVar22 ^ local_2f0;
    local_258 = uVar25;
    local_254 = uVar12;
    local_250 = uVar5;
    local_24c = uVar21;
    local_248 = uVar8;
    local_244 = uVar9;
    local_240 = uVar26;
    local_23c = uVar13;
    local_238 = uVar31;
    local_234 = uVar27;
    local_230 = uVar11;
    local_22c = local_344;
    local_228 = local_378;
    local_224 = uVar23;
    local_220 = local_364;
    local_21c = local_360;
    local_218 = local_310;
    local_214 = local_30c;
    local_210 = local_2f8;
    local_20c = local_2f4;
    local_208 = uVar28;
    local_204 = uVar29;
    local_200 = uVar20;
    local_1fc = uVar6;
    local_1f8 = local_36c;
    local_1f4 = local_368;
    local_1f0 = uVar7;
    local_1ec = uVar1;
    local_1e8 = uVar14;
    local_1e4 = uVar16;
    local_1e0 = uVar30;
    local_1dc = uVar4;
    local_1d8 = local_374;
    local_1d4 = local_370;
    local_1d0 = local_35c;
    local_1cc = uVar10;
    local_1c8 = uVar19;
    local_1c4 = uVar24;
    local_1c0 = uVar18;
    local_1bc = uVar22;
    FUN_0002a5f4(auStack_190,&local_208,&local_1e0);
    local_1b8 = uVar28 + uVar30;
    local_1b4 = uVar29 + uVar4 + (uint)CARRY4(uVar28,uVar30);
    local_1b0 = uVar20 + local_374;
    local_1ac = uVar6 + local_370 + (uint)CARRY4(uVar20,local_374);
    local_1a8 = local_36c + local_35c;
    local_1a4 = local_368 + uVar10 + (uint)CARRY4(local_36c,local_35c);
    local_1a0 = uVar7 + uVar19;
    local_19c = uVar1 + uVar24 + (uint)CARRY4(uVar7,uVar19);
    local_198 = uVar14 + uVar18;
    local_194 = uVar16 + uVar22 + (uint)CARRY4(uVar14,uVar18);
    uVar2 = FUN_0002a5f4(&local_168,&local_258,&local_230);
    local_140 = uVar25 + uVar11;
    local_13c = uVar12 + local_344 + (uint)CARRY4(uVar25,uVar11);
    local_138 = uVar5 + local_378;
    local_134 = uVar21 + uVar23 + (uint)CARRY4(uVar5,local_378);
    local_130 = uVar8 + local_364;
    local_12c = uVar9 + local_360 + (uint)CARRY4(uVar8,local_364);
    local_128 = uVar26 + local_310;
    local_124 = uVar13 + local_30c + (uint)CARRY4(uVar26,local_310);
    local_120 = uVar31 + local_2f8;
    local_11c = uVar27 + local_2f4 + (uint)CARRY4(uVar31,local_2f8);
    FUN_0002b8a4(uVar2,&local_168,&local_1b8);
    FUN_0002b8a4(&local_140,&local_140,auStack_190);
    FUN_0002b8a4(&local_118,&local_1b8,&local_1b8);
    FUN_0002b8a4(auStack_f0,auStack_190);
    FUN_0002a5f4(auStack_c8,&local_118,auStack_f0);
    local_a0 = local_168 + local_140;
    local_9c = local_164 + local_13c + (uint)CARRY4(local_168,local_140);
    local_98 = local_160 + local_138;
    local_94 = local_15c + local_134 + (uint)CARRY4(local_160,local_138);
    local_90 = local_158 + local_130;
    local_8c = local_154 + local_12c + (uint)CARRY4(local_158,local_130);
    local_88 = local_150 + local_128;
    local_84 = local_14c + local_124 + (uint)CARRY4(local_150,local_128);
    local_80 = local_148 + local_120;
    local_7c = local_144 + local_11c + (uint)CARRY4(local_148,local_120);
    FUN_0002b8a4(&local_258,&local_a0,&local_a0);
    uVar2 = FUN_0002a5f4(&local_a0,&local_168,&local_140);
    FUN_0002b8a4(uVar2,&local_a0,&local_a0);
    FUN_0002b8a4(&local_230,&local_280,&local_a0);
    FUN_0002b8a4(&local_208,&local_118,auStack_f0);
    FUN_0002b8a4(&local_a0,auStack_c8,&local_78);
    bVar33 = CARRY4(local_a0,local_118);
    local_a0 = local_a0 + local_118;
    local_9c = local_9c + local_114 + (uint)bVar33;
    bVar33 = CARRY4(local_98,local_110);
    local_98 = local_98 + local_110;
    local_94 = local_94 + local_10c + (uint)bVar33;
    bVar33 = CARRY4(local_90,local_108);
    local_90 = local_90 + local_108;
    local_8c = local_8c + local_104 + (uint)bVar33;
    bVar33 = CARRY4(local_88,local_100);
    local_88 = local_88 + local_100;
    local_84 = local_84 + local_fc + (uint)bVar33;
    bVar33 = CARRY4(local_80,local_f8);
    local_80 = local_80 + local_f8;
    local_7c = local_7c + local_f4 + (uint)bVar33;
    FUN_0002b8a4(&local_1e0,&local_a0,auStack_c8);
    if (local_390 == 0xffffffff) break;
    uVar11 = (uint)local_2c0[(int)local_390 >> 3];
    local_378 = local_228;
    local_374 = local_1d8;
    local_344 = local_22c;
    local_370 = local_1d4;
    local_36c = local_1f8;
    local_368 = local_1f4;
    local_364 = local_220;
    local_360 = local_21c;
    local_35c = local_1d0;
    local_358 = local_1cc;
    local_31c = local_1f0;
    local_314 = local_1ec;
    local_310 = local_218;
    local_30c = local_214;
    local_308 = local_1c8;
    local_304 = local_1c4;
    local_300 = local_1e8;
    local_2fc = local_1e4;
    local_2f8 = local_210;
    local_2f4 = local_20c;
    local_2ec = local_1c0;
    local_2f0 = local_1bc;
    uVar22 = uVar3;
  }
  uVar3 = -uVar3;
  uVar11 = (local_258 ^ local_208) & uVar3;
  local_208 = local_208 ^ uVar11;
  uVar22 = (local_254 ^ local_204) & uVar3;
  local_254 = local_254 ^ uVar22;
  local_204 = local_204 ^ uVar22;
  uVar22 = (local_1e0 ^ local_230) & uVar3;
  local_230 = uVar22 ^ local_230;
  local_1e0 = uVar22 ^ local_1e0;
  local_258 = local_258 ^ uVar11;
  uVar22 = (local_1dc ^ local_22c) & uVar3;
  local_22c = uVar22 ^ local_22c;
  local_1dc = uVar22 ^ local_1dc;
  uVar22 = (local_200 ^ local_250) & uVar3;
  local_250 = uVar22 ^ local_250;
  local_200 = uVar22 ^ local_200;
  uVar22 = (local_1fc ^ local_24c) & uVar3;
  local_24c = uVar22 ^ local_24c;
  local_1fc = uVar22 ^ local_1fc;
  uVar22 = (local_1d8 ^ local_228) & uVar3;
  local_228 = uVar22 ^ local_228;
  local_1d8 = uVar22 ^ local_1d8;
  uVar22 = (local_1d4 ^ local_224) & uVar3;
  local_224 = uVar22 ^ local_224;
  local_1d4 = uVar22 ^ local_1d4;
  uVar22 = (local_1f8 ^ local_248) & uVar3;
  local_248 = local_248 ^ uVar22;
  local_1f8 = uVar22 ^ local_1f8;
  uVar22 = (local_1f4 ^ local_244) & uVar3;
  local_244 = local_244 ^ uVar22;
  local_1f4 = uVar22 ^ local_1f4;
  uVar22 = (local_1d0 ^ local_220) & uVar3;
  local_220 = uVar22 ^ local_220;
  local_1d0 = uVar22 ^ local_1d0;
  uVar22 = (local_1cc ^ local_21c) & uVar3;
  local_21c = uVar22 ^ local_21c;
  local_1cc = uVar22 ^ local_1cc;
  uVar22 = (local_1f0 ^ local_240) & uVar3;
  local_240 = uVar22 ^ local_240;
  local_1f0 = uVar22 ^ local_1f0;
  uVar22 = (local_1ec ^ local_23c) & uVar3;
  local_23c = uVar22 ^ local_23c;
  local_1ec = uVar22 ^ local_1ec;
  uVar22 = (local_1c8 ^ local_218) & uVar3;
  local_218 = uVar22 ^ local_218;
  local_1c8 = uVar22 ^ local_1c8;
  uVar3 = (local_1c4 ^ local_214) & uVar3;
  local_214 = uVar3 ^ local_214;
  local_1c4 = uVar3 ^ local_1c4;
  uVar3 = (local_210 ^ local_1c0) & uVar3;
  local_210 = local_210 ^ uVar3;
  local_1c0 = local_1c0 ^ uVar3;
  iVar15 = 0xf9;
  uVar3 = (local_20c ^ local_1bc) & uVar3;
  local_1bc = local_1bc ^ uVar3;
  local_20c = uVar3 ^ local_20c;
  uVar3 = (local_238 ^ local_1e8) & uVar3;
  local_238 = local_238 ^ uVar3;
  uVar3 = uVar3 & (local_234 ^ local_1e4);
  local_234 = local_234 ^ uVar3;
  local_1e4 = local_1e4 ^ uVar3;
  local_1e8 = local_1e8 ^ uVar3;
  local_a0 = local_1e0;
  local_9c = local_1dc;
  local_98 = local_1d8;
  local_94 = local_1d4;
  local_90 = local_1d0;
  local_8c = local_1cc;
  local_88 = local_1c8;
  local_84 = local_1c4;
  local_80 = local_1c0;
  local_7c = local_1bc;
  local_50 = local_1e0;
  local_4c = local_1dc;
  local_48 = local_1d8;
  local_44 = local_1d4;
  local_40 = local_1d0;
  local_3c = local_1cc;
  local_38 = local_1c8;
  local_34 = local_1c4;
  local_30 = local_1c0;
  local_2c = local_1bc;
  do {
    FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
    FUN_0002b8a4(&local_a0,&local_a0,&local_50);
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_50);
  FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_50);
  FUN_0002b8a4(&local_a0,&local_a0,&local_a0);
  FUN_0002b8a4(&local_a0,&local_a0,&local_50);
  FUN_0002b8a4(&local_a0,&local_208,&local_a0);
  local_50 = local_a0;
  local_4c = local_9c;
  local_48 = local_98;
  local_44 = local_94;
  local_40 = local_90;
  local_3c = local_8c;
  local_38 = local_88;
  local_34 = local_84;
  local_30 = local_80;
  local_2c = local_7c;
  uVar6 = (local_9c >> 0x13) + local_98;
  uVar7 = local_94 + CARRY4(local_9c >> 0x13,local_98);
  uVar22 = uVar7 >> 0x13;
  uVar5 = uVar22 + local_90;
  uVar1 = local_8c + CARRY4(uVar22,local_90);
  uVar22 = uVar1 >> 0x13;
  uVar4 = uVar22 + local_88;
  uVar8 = local_84 + CARRY4(uVar22,local_88);
  uVar22 = uVar8 >> 0x13;
  uVar3 = uVar22 + local_80;
  uVar11 = local_7c + CARRY4(uVar22,local_80);
  uVar22 = uVar11 >> 0x13;
  uVar11 = uVar11 & 0x7ffff;
  uVar9 = 0x7f;
  iVar15 = (uint)CARRY4(uVar22 * 8,uVar22) * 2 + (uint)CARRY4(uVar22 * 9,uVar22 * 9) +
           (uint)CARRY4(uVar22 * 0x12,uVar22) + (local_9c & 0x7ffff) +
           (uint)CARRY4(uVar22 * 0x13,local_a0);
  uVar7 = uVar7 & 0x7ffff;
  local_29a = (char)uVar6 * '\b' | (byte)((uint)iVar15 >> 0x10);
  local_296 = (byte)(uVar6 >> 0x1d) | (byte)(uVar7 << 3);
  uVar1 = uVar1 & 0x7ffff;
  local_294 = (char)uVar5 * '@' | (byte)(uVar7 >> 0xd);
  local_295 = (char)(uVar7 >> 5);
  local_290 = (byte)(uVar5 >> 0x1a) | (byte)(uVar1 << 6);
  uVar8 = uVar8 & 0x7ffff;
  local_28d = (char)uVar4 * '\x02' | (byte)(uVar1 >> 0x12);
  local_29c = (char)iVar15;
  local_289 = (byte)(uVar4 >> 0x1f) | (byte)(uVar8 << 1);
  local_29b = (char)((uint)iVar15 >> 8);
  local_287 = (char)uVar3 * '\x10' | (byte)(uVar8 >> 0xf);
  local_283 = (byte)(uVar3 >> 0x1c) | (byte)(uVar11 << 4);
  local_299 = (char)(uVar6 >> 5);
  local_298 = (char)(uVar6 >> 0xd);
  local_293 = (char)(uVar5 >> 2);
  local_292 = (char)(uVar5 >> 10);
  local_28f = (char)(uVar1 >> 2);
  local_28c = (char)(uVar4 >> 7);
  local_28b = (char)(uVar4 >> 0xf);
  local_28a = (char)(uVar4 >> 0x17);
  local_286 = (char)(uVar3 >> 4);
  local_285 = (char)(uVar3 >> 0xc);
  local_282 = (char)(uVar11 >> 4);
  uVar11 = uVar11 >> 0xc;
  local_2a0 = uVar22 * 0x13 + local_a0;
  local_288 = (char)(uVar8 >> 7);
  local_297 = (char)(uVar6 >> 0x15);
  local_291 = (char)(uVar5 >> 0x12);
  local_28e = (char)(uVar1 >> 10);
  local_284 = (char)(uVar3 >> 0x14);
  pbVar17 = (byte *)(DAT_0002d238 + 0x2d1af);
  local_281 = (byte)uVar11;
  pbVar32 = &local_281;
  do {
    if (uVar11 < uVar9) goto LAB_0002d21c;
    if (pbVar32 == (byte *)&local_2a0) break;
    pbVar32 = pbVar32 + -1;
    uVar11 = (uint)*pbVar32;
    pbVar17 = pbVar17 + -1;
    uVar9 = (uint)*pbVar17;
  } while (uVar11 <= uVar9);
  uVar22 = 0;
  pbVar17 = &local_2a1;
  pbVar32 = (byte *)(DAT_0002d23c + 0x2d1f7);
  do {
    pbVar17 = pbVar17 + 1;
    pbVar32 = pbVar32 + 1;
    uVar22 = ((uint)*pbVar17 - (uint)*pbVar32) - uVar22;
    *pbVar17 = (byte)uVar22;
    uVar22 = uVar22 >> 8 & 0xff;
  } while (pbVar17 != &local_281);
LAB_0002d21c:
  FUN_00035fb4(param_1,&local_2a0,0x20);
  return;
}

// Function: FUN_0002d240 @ 0002d240

void FUN_0002d240(undefined1 *param_1,byte *param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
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
  int iVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  int iVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar53;
  uint uVar54;
  int iVar55;
  uint uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  uint uVar60;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  uint uVar66;
  uint uVar67;
  uint uVar68;
  uint uVar69;
  uint uVar70;
  int iVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  uint uVar75;
  uint uVar76;
  uint uVar77;
  uint uVar78;
  uint uVar79;
  int local_b8;
  int local_b4;
  uint local_88;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  undefined1 local_2c;
  
  uVar18 = (uint)param_2[9] << 0x1c;
  uVar46 = (uint)param_2[10] << 4 | (uint)(param_2[9] >> 4);
  uVar41 = (uint)(param_2[5] >> 4) | (uint)param_2[6] << 4 | uVar18 |
           ((uint)param_2[7] << 0x1c) >> 0x10 | (param_2[8] & 0xfc) << 0x14;
  uVar42 = param_2[0xb] & 0xf | (uint)param_2[0xd] << 0x10 | (uint)param_2[0xe] << 0x18 |
           (param_2[0xc] & 0xfc) << 8;
  uVar50 = param_2[0xf] & 0xf;
  uVar72 = (uVar46 + (uVar46 << 2 | uVar18 >> 0x1e) + (uint)CARRY4(uVar41 * 4,uVar41)) * 4 |
           uVar41 * 5 >> 0x1e;
  uVar28 = (uVar50 + (uVar50 << 2 | ((uint)param_2[0xe] << 0x18) >> 0x1e) +
           (uint)CARRY4(uVar42 * 4,uVar42)) * 4 | uVar42 * 5 >> 0x1e;
  uVar18 = uVar42 * 0x14;
  uVar29 = (uint)param_2[2] << 0x10 | (uint)param_2[1] << 8 | (uint)*param_2 |
           (param_2[3] & 0xf) << 0x18;
  uVar30 = param_2[4] & 0xfc | (param_2[5] & 0xf) << 8;
  if (param_4 == 0) {
    uVar18 = 0;
    uVar28 = 0;
    uVar47 = 0;
    uVar59 = 0;
  }
  else {
    uVar51 = 0;
    uVar43 = 0;
    uVar58 = 0;
    iVar55 = 0;
    uVar59 = 0;
    uVar47 = 0;
    local_b8 = param_4;
    local_b4 = param_3;
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_3c = 0;
      iVar27 = local_b8;
      if (0xf < local_b8) {
        iVar27 = 0x10;
      }
      FUN_00035fb4(&local_3c,local_b4,iVar27);
      *(undefined1 *)((int)&local_3c + iVar27) = 1;
      uVar10 = local_3c + uVar59;
      uVar47 = uVar47 + (local_38 & 0xfff) + (uint)CARRY4(local_3c,uVar59);
      uVar61 = DAT_0002dbd4 & local_34 << 0x14 | local_38 >> 0xc;
      uVar19 = uVar61 + uVar58;
      uVar59 = local_34 >> 0x18 | local_30 << 8;
      uVar58 = iVar55 + (local_34 >> 0xc & 0xfff) + (uint)CARRY4(uVar61,uVar58);
      uVar61 = uVar59 + uVar51;
      uVar60 = uVar43 + (local_30 >> 0x18) + (uint)CARRY4(uVar59,uVar51);
      uVar51 = (uint)((ulonglong)uVar29 * (ulonglong)uVar10);
      uVar59 = (uint)((ulonglong)uVar29 * (ulonglong)uVar10 >> 0x20);
      uVar43 = (uint)((ulonglong)uVar10 * (ulonglong)uVar30);
      if (0xf < local_b8) {
        uVar60 = uVar60 + 0x100;
      }
      uVar11 = uVar59 + uVar43;
      uVar31 = (uint)((ulonglong)uVar29 * (ulonglong)uVar47);
      uVar12 = uVar11 + uVar31;
      uVar52 = (uint)((ulonglong)uVar18 * (ulonglong)uVar19);
      uVar20 = (uint)((ulonglong)uVar18 * (ulonglong)uVar19 >> 0x20);
      uVar32 = (uint)((ulonglong)uVar19 * (ulonglong)uVar28);
      uVar21 = uVar20 + uVar32;
      uVar33 = (uint)((ulonglong)uVar18 * (ulonglong)uVar58);
      uVar22 = uVar21 + uVar33;
      uVar53 = uVar52 + uVar51;
      uVar23 = uVar22 + uVar12 + (uint)CARRY4(uVar52,uVar51);
      lVar5 = (ulonglong)(uVar41 * 0x14) * (ulonglong)uVar61;
      uVar56 = (uint)lVar5;
      uVar13 = (uint)((ulonglong)lVar5 >> 0x20);
      uVar6 = (ulonglong)uVar61 * (ulonglong)uVar72;
      uVar62 = (uint)uVar6;
      uVar14 = uVar13 + uVar62;
      uVar7 = (ulonglong)(uVar41 * 0x14) * (ulonglong)uVar60;
      uVar63 = (uint)uVar7;
      uVar64 = uVar14 + uVar63;
      uVar24 = uVar23 + uVar64 + (uint)CARRY4(uVar53,uVar56);
      uVar26 = (uint)((ulonglong)uVar41 * (ulonglong)uVar10);
      uVar15 = (uint)((ulonglong)uVar41 * (ulonglong)uVar10 >> 0x20);
      uVar34 = (uint)((ulonglong)uVar46 * (ulonglong)uVar10);
      uVar54 = (uint)((ulonglong)uVar46 * (ulonglong)uVar10 >> 0x20);
      uVar16 = uVar15 + uVar34;
      uVar35 = (uint)((ulonglong)uVar41 * (ulonglong)uVar47);
      uVar48 = (uint)((ulonglong)uVar41 * (ulonglong)uVar47 >> 0x20);
      uVar17 = uVar16 + uVar35;
      uVar65 = (uint)((ulonglong)uVar29 * (ulonglong)uVar19);
      uVar25 = (uint)((ulonglong)uVar29 * (ulonglong)uVar19 >> 0x20);
      uVar36 = (uint)((ulonglong)uVar30 * (ulonglong)uVar19);
      uVar66 = (uint)((ulonglong)uVar30 * (ulonglong)uVar19 >> 0x20);
      uVar40 = (uint)CARRY4(uVar15,uVar34) + (uint)CARRY4(uVar16,uVar35);
      uVar15 = uVar25 + uVar36;
      uVar34 = (uint)((ulonglong)uVar29 * (ulonglong)uVar58);
      uVar44 = (uint)((ulonglong)uVar29 * (ulonglong)uVar58 >> 0x20);
      uVar16 = uVar15 + uVar34;
      uVar73 = (uint)CARRY4(uVar25,uVar36) + (uint)CARRY4(uVar15,uVar34);
      uVar15 = uVar30 * uVar58 + uVar46 * uVar47;
      uVar34 = uVar15 + uVar54;
      uVar35 = uVar34 + uVar48;
      uVar49 = uVar65 + uVar26;
      uVar25 = uVar16 + uVar17 + (uint)CARRY4(uVar65,uVar26);
      local_88 = (uint)(CARRY4(uVar16,uVar17) || CARRY4(uVar16 + uVar17,(uint)CARRY4(uVar65,uVar26))
                       );
      uVar36 = uVar66 + uVar35;
      uVar65 = uVar36 + uVar44;
      uVar37 = uVar65 + uVar40;
      uVar38 = uVar37 + uVar73;
      uVar57 = (uint)((ulonglong)uVar18 * (ulonglong)uVar61);
      uVar16 = (uint)((ulonglong)uVar18 * (ulonglong)uVar61 >> 0x20);
      uVar26 = (uint)((ulonglong)uVar61 * (ulonglong)uVar28);
      uVar67 = (uint)((ulonglong)uVar61 * (ulonglong)uVar28 >> 0x20);
      uVar17 = uVar16 + uVar26;
      uVar74 = (uint)((ulonglong)uVar18 * (ulonglong)uVar60);
      uVar45 = (uint)((ulonglong)uVar18 * (ulonglong)uVar60 >> 0x20);
      uVar75 = uVar17 + uVar74;
      uVar74 = (uint)CARRY4(uVar16,uVar26) + (uint)CARRY4(uVar17,uVar74);
      uVar16 = uVar49 + uVar57;
      uVar26 = uVar25 + uVar75 + (uint)CARRY4(uVar49,uVar57);
      uVar75 = (uint)(CARRY4(uVar25,uVar75) || CARRY4(uVar25 + uVar75,(uint)CARRY4(uVar49,uVar57)));
      lVar8 = (ulonglong)uVar60 * (ulonglong)uVar28 +
              CONCAT44((uint)CARRY4(uVar15,uVar54) + (uint)CARRY4(uVar34,uVar48) +
                       (uint)CARRY4(uVar66,uVar35) + (uint)CARRY4(uVar36,uVar44) +
                       (uint)CARRY4(uVar65,uVar40) + (uint)CARRY4(uVar37,uVar73) +
                       (uint)CARRY4(uVar38,local_88),uVar38 + local_88);
      uVar37 = (uint)lVar8;
      uVar38 = uVar67 + uVar37;
      uVar40 = uVar38 + uVar45;
      uVar44 = uVar40 + uVar74;
      uVar48 = uVar44 + uVar75;
      uVar35 = (uint)((ulonglong)uVar42 * (ulonglong)uVar10);
      uVar15 = (uint)((ulonglong)uVar42 * (ulonglong)uVar10 >> 0x20);
      uVar36 = (uint)((ulonglong)uVar50 * (ulonglong)uVar10);
      uVar49 = (uint)((ulonglong)uVar50 * (ulonglong)uVar10 >> 0x20);
      uVar17 = uVar15 + uVar36;
      uVar65 = (uint)((ulonglong)uVar42 * (ulonglong)uVar47);
      uVar66 = (uint)((ulonglong)uVar42 * (ulonglong)uVar47 >> 0x20);
      uVar25 = uVar17 + uVar65;
      uVar68 = (uint)((ulonglong)uVar41 * (ulonglong)uVar19);
      uVar34 = (uint)((ulonglong)uVar41 * (ulonglong)uVar19 >> 0x20);
      uVar76 = (uint)((ulonglong)uVar46 * (ulonglong)uVar19);
      uVar69 = (uint)((ulonglong)uVar46 * (ulonglong)uVar19 >> 0x20);
      uVar73 = (uint)((ulonglong)uVar41 * (ulonglong)uVar58);
      uVar57 = (uint)((ulonglong)uVar41 * (ulonglong)uVar58 >> 0x20);
      uVar54 = (uint)CARRY4(uVar15,uVar36) + (uint)CARRY4(uVar17,uVar65);
      uVar15 = uVar34 + uVar76;
      uVar17 = uVar15 + uVar73;
      uVar77 = (uint)CARRY4(uVar34,uVar76) + (uint)CARRY4(uVar15,uVar73);
      lVar5 = (ulonglong)uVar46 * (ulonglong)uVar58 +
              (ulonglong)uVar50 * (ulonglong)uVar47 +
              (ulonglong)CONCAT14(CARRY4(uVar49,uVar66),uVar49 + uVar66);
      uVar36 = (uint)lVar5;
      uVar73 = uVar68 + uVar35;
      uVar34 = uVar17 + uVar25 + (uint)CARRY4(uVar68,uVar35);
      uVar68 = (uint)(CARRY4(uVar17,uVar25) || CARRY4(uVar17 + uVar25,(uint)CARRY4(uVar68,uVar35)));
      uVar17 = uVar69 + uVar36;
      uVar25 = uVar17 + uVar57;
      uVar35 = uVar25 + uVar54;
      uVar65 = uVar35 + uVar77;
      uVar70 = (uint)((ulonglong)uVar29 * (ulonglong)uVar61);
      uVar15 = (uint)((ulonglong)uVar29 * (ulonglong)uVar61 >> 0x20);
      uVar49 = (uint)((ulonglong)uVar61 * (ulonglong)uVar30);
      uVar66 = (uint)((ulonglong)uVar61 * (ulonglong)uVar30 >> 0x20);
      uVar61 = uVar15 + uVar49;
      uVar78 = (uint)((ulonglong)uVar29 * (ulonglong)uVar60);
      uVar76 = (uint)((ulonglong)uVar29 * (ulonglong)uVar60 >> 0x20);
      uVar79 = uVar61 + uVar78;
      uVar49 = (uint)CARRY4(uVar15,uVar49) + (uint)CARRY4(uVar61,uVar78);
      uVar78 = uVar73 + uVar70;
      uVar61 = uVar34 + uVar79 + (uint)CARRY4(uVar73,uVar70);
      uVar73 = (uint)(CARRY4(uVar34,uVar79) || CARRY4(uVar34 + uVar79,(uint)CARRY4(uVar73,uVar70)));
      lVar9 = (ulonglong)uVar60 * (ulonglong)uVar30 +
              CONCAT44((int)((ulonglong)lVar5 >> 0x20) + (uint)CARRY4(uVar69,uVar36) +
                       (uint)CARRY4(uVar17,uVar57) + (uint)CARRY4(uVar25,uVar54) +
                       (uint)CARRY4(uVar35,uVar77) + (uint)CARRY4(uVar65,uVar68),uVar65 + uVar68);
      uVar15 = (uint)lVar9;
      uVar17 = uVar15 + uVar66;
      uVar25 = uVar17 + uVar76;
      uVar34 = uVar25 + uVar49;
      lVar5 = ((ulonglong)uVar72 * (ulonglong)uVar60 +
               (ulonglong)uVar28 * (ulonglong)uVar58 + (ulonglong)uVar30 * (ulonglong)uVar47 +
               ((ulonglong)uVar10 * (ulonglong)uVar30 >> 0x20) +
               ((ulonglong)uVar29 * (ulonglong)uVar47 >> 0x20) +
               ((ulonglong)uVar19 * (ulonglong)uVar28 >> 0x20) +
               ((ulonglong)uVar18 * (ulonglong)uVar58 >> 0x20) +
               (ulonglong)((uint)CARRY4(uVar59,uVar43) + (uint)CARRY4(uVar11,uVar31)) +
               (ulonglong)((uint)CARRY4(uVar20,uVar32) + (uint)CARRY4(uVar21,uVar33)) +
               (ulonglong)
               (CARRY4(uVar22,uVar12) || CARRY4(uVar22 + uVar12,(uint)CARRY4(uVar52,uVar51))) +
               (uVar6 >> 0x20) + (uVar7 >> 0x20) +
               (ulonglong)((uint)CARRY4(uVar13,uVar62) + (uint)CARRY4(uVar14,uVar63)) +
              (ulonglong)
              (CARRY4(uVar23,uVar64) || CARRY4(uVar23 + uVar64,(uint)CARRY4(uVar53,uVar56)))) *
              0x100000;
      uVar47 = (uint)((ulonglong)lVar5 >> 0x20);
      uVar19 = (uint)lVar5 | uVar24 >> 0xc;
      uVar51 = uVar34 + uVar73;
      uVar59 = uVar26 + uVar47 + (uint)CARRY4(uVar16,uVar19);
      uVar47 = (uint)(CARRY4(uVar26,uVar47) || CARRY4(uVar26 + uVar47,(uint)CARRY4(uVar16,uVar19)));
      uVar43 = uVar47 + uVar48;
      uVar11 = uVar59 >> 0xc | uVar43 * 0x100000;
      uVar47 = ((int)((ulonglong)lVar8 >> 0x20) + (uint)CARRY4(uVar67,uVar37) +
                (uint)CARRY4(uVar38,uVar45) + (uint)CARRY4(uVar40,uVar74) +
                (uint)CARRY4(uVar44,uVar75) + (uint)CARRY4(uVar47,uVar48)) * 0x100000 |
               uVar43 >> 0xc;
      uVar10 = uVar61 + uVar47 + (uint)CARRY4(uVar78,uVar11);
      uVar43 = (uint)(CARRY4(uVar61,uVar47) || CARRY4(uVar61 + uVar47,(uint)CARRY4(uVar78,uVar11)));
      uVar47 = uVar43 + uVar51;
      local_b4 = local_b4 + iVar27;
      uVar51 = ((int)((ulonglong)lVar9 >> 0x20) + (uint)CARRY4(uVar15,uVar66) +
                (uint)CARRY4(uVar17,uVar76) + (uint)CARRY4(uVar25,uVar49) +
                (uint)CARRY4(uVar34,uVar73) + (uint)CARRY4(uVar43,uVar51)) * 0x400000 | uVar47 >> 10
      ;
      uVar47 = uVar47 * 0x400000;
      uVar43 = uVar10 >> 10 | uVar47;
      uVar58 = uVar43 * 5 + uVar53 + uVar56;
      uVar60 = (uVar24 & 0xfff) +
               uVar51 + (uVar51 << 2 | uVar47 >> 0x1e) + (uint)CARRY4(uVar43 * 4,uVar43) +
               (uint)CARRY4(uVar43 * 5,uVar53 + uVar56);
      uVar47 = uVar60 >> 0xc;
      uVar61 = uVar47 + uVar16 + uVar19;
      uVar19 = (uVar59 & 0xfff) + (uint)CARRY4(uVar47,uVar16 + uVar19);
      uVar47 = uVar19 >> 0xc;
      uVar51 = uVar47 + uVar78 + uVar11;
      uVar43 = (uVar10 & 0x3ff) + (uint)CARRY4(uVar47,uVar78 + uVar11);
      uVar47 = uVar43 >> 10;
      uVar59 = uVar47 * 5 + uVar58;
      uVar47 = (uVar60 & 0xfff) + (uint)CARRY4(uVar47 * 4,uVar47) + (uint)CARRY4(uVar47 * 5,uVar58);
      uVar10 = uVar47 >> 0xc;
      uVar58 = uVar10 + uVar61;
      iVar55 = (uVar19 & 0xfff) + (uint)CARRY4(uVar10,uVar61);
      local_b8 = local_b8 - iVar27;
      uVar43 = uVar43 & 0x3ff;
      uVar47 = uVar47 & 0xfff;
    } while (local_b8 != 0);
    uVar47 = uVar47 | uVar58 * 0x1000;
    uVar18 = uVar58 >> 0x14 | iVar55 * 0x1000 | uVar51 * 0x1000000;
    uVar28 = uVar43 << 0x18 | uVar51 >> 8;
  }
  bVar1 = param_2[0x1d];
  uVar29 = *(uint *)(param_2 + 0x10);
  iVar71 = uVar29 + uVar59;
  uVar30 = *(uint *)(param_2 + 0x14);
  iVar55 = uVar30 + uVar47 + (uint)CARRY4(uVar29,uVar59);
  uVar41 = (uint)(CARRY4(uVar30,uVar47) || CARRY4(uVar30 + uVar47,(uint)CARRY4(uVar29,uVar59)));
  bVar2 = param_2[0x1c];
  uVar29 = CONCAT13(param_2[0x1b],CONCAT12(param_2[0x1a],CONCAT11(param_2[0x19],param_2[0x18])));
  uVar30 = uVar29 + uVar18;
  bVar3 = param_2[0x1e];
  bVar4 = param_2[0x1f];
  iVar39 = uVar30 + uVar41;
  param_1[1] = (char)((uint)iVar71 >> 8);
  param_1[2] = (char)((uint)iVar71 >> 0x10);
  param_1[5] = (char)((uint)iVar55 >> 8);
  param_1[6] = (char)((uint)iVar55 >> 0x10);
  iVar27 = CONCAT13(bVar4,CONCAT12(bVar3,CONCAT11(bVar1,bVar2))) + uVar28 +
           (uint)CARRY4(uVar29,uVar18) + (uint)CARRY4(uVar30,uVar41);
  param_1[4] = (char)iVar55;
  param_1[8] = (char)iVar39;
  param_1[9] = (char)((uint)iVar39 >> 8);
  *param_1 = (char)iVar71;
  param_1[0xc] = (char)iVar27;
  param_1[7] = (char)((uint)iVar55 >> 0x18);
  param_1[0xb] = (char)((uint)iVar39 >> 0x18);
  param_1[3] = (char)((uint)iVar71 >> 0x18);
  param_1[10] = (char)((uint)iVar39 >> 0x10);
  param_1[0xd] = (char)((uint)iVar27 >> 8);
  param_1[0xe] = (char)((uint)iVar27 >> 0x10);
  param_1[0xf] = (char)((uint)iVar27 >> 0x18);
  return;
}

// Function: FUN_0002e13c @ 0002e13c

int FUN_0002e13c(undefined4 *param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int *piVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  undefined1 auStack_c14c [4];
  uint local_c148;
  uint local_c144;
  undefined1 auStack_c140 [16];
  undefined4 local_c130;
  undefined4 uStack_c12c;
  undefined4 uStack_c128;
  undefined4 uStack_c124;
  undefined4 local_c120;
  undefined4 uStack_c11c;
  undefined4 uStack_c118;
  undefined4 uStack_c114;
  undefined4 local_c110;
  undefined4 uStack_c10c;
  undefined4 uStack_c108;
  undefined4 uStack_c104;
  undefined4 local_c100;
  undefined4 uStack_c0fc;
  undefined4 uStack_c0f8;
  undefined4 uStack_c0f4;
  undefined4 local_c0d0;
  undefined4 uStack_c0cc;
  undefined4 uStack_c0c8;
  undefined4 uStack_c0c4;
  undefined4 local_c0c0;
  undefined4 uStack_c0bc;
  undefined4 uStack_c0b8;
  undefined4 uStack_c0b4;
  undefined4 local_c0b0;
  undefined4 uStack_c0ac;
  undefined4 uStack_c0a8;
  undefined4 uStack_c0a4;
  undefined4 local_c0a0;
  undefined4 uStack_c09c;
  undefined4 uStack_c098;
  undefined4 uStack_c094;
  uint local_c090 [4097];
  uint local_808c [4097];
  undefined4 local_4088;
  undefined4 local_4084;
  uint local_4080;
  uint local_407c;
  uint local_4078;
  undefined4 local_4074;
  uint local_4070;
  uint local_406c;
  uint local_4068;
  uint local_4064;
  uint local_4060;
  uint local_405c;
  uint local_4058;
  uint local_4054;
  uint local_4050;
  uint local_404c;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar15 = param_4 + 1;
  if (DAT_0002e6e0 < (int)uVar15) {
    iVar6 = -1;
  }
  else {
    puVar13 = local_c090;
    FUN_00035fb4(puVar13,param_3,param_4);
    *(undefined1 *)((int)local_c090 + param_4) = param_2;
    FUN_00035fb4(auStack_c14c,param_1 + 9,0xc);
    uVar16 = param_1[0x19];
    uVar10 = param_1[0x18];
    local_c148 = local_c148 & 0xff ^ uVar16 >> 0x18 |
                 ((local_c148 >> 8 & 0xff ^ uVar16 >> 0x10) & 0xff) << 8 |
                 ((local_c148 >> 0x10 & 0xff ^ uVar16 >> 8) & 0xff) << 0x10 |
                 (local_c148 >> 0x18 ^ uVar16) << 0x18;
    param_1[0x18] = uVar10 + 1;
    local_c144 = local_c144 & 0xff ^ uVar10 >> 0x18 |
                 (local_c144 >> 8 & 0xff ^ (uVar10 << 8) >> 0x18) << 8 |
                 (local_c144 >> 0x10 & 0xff ^ (uVar10 << 0x10) >> 0x18) << 0x10 |
                 (local_c144 >> 0x18 ^ uVar10) << 0x18;
    param_1[0x19] = uVar16 + (0xfffffffe < uVar10);
    uVar2 = (undefined1)(param_4 + 0x11);
    local_c110 = 0;
    FUN_000366a8(&uStack_c10c,0,0x3c);
    uVar3 = FUN_0002aea8(&local_70,param_1 + 1,auStack_c14c);
    FUN_0002b3b0(uVar3,&local_c110);
    local_c130 = local_c110;
    uStack_c12c = uStack_c10c;
    uStack_c128 = uStack_c108;
    uStack_c124 = uStack_c104;
    local_c120 = local_c100;
    uStack_c11c = uStack_c0fc;
    uStack_c118 = uStack_c0f8;
    uStack_c114 = uStack_c0f4;
    local_c0d0 = local_70;
    uStack_c0cc = uStack_6c;
    uStack_c0c8 = uStack_68;
    uStack_c0c4 = uStack_64;
    local_c0c0 = local_60;
    uStack_c0bc = uStack_5c;
    uStack_c0b8 = uStack_58;
    uStack_c0b4 = uStack_54;
    local_c0b0 = local_50;
    uStack_c0ac = uStack_4c;
    uStack_c0a8 = uStack_48;
    uStack_c0a4 = uStack_44;
    uStack_c09c = uStack_3c;
    uStack_c098 = uStack_38;
    uStack_c094 = uStack_34;
    local_c0a0 = 1;
    if (uVar15 != 0) {
      puVar14 = local_808c;
      uVar10 = uVar15;
      do {
        while( true ) {
          FUN_0002b3b0(&local_c0d0,&local_4088);
          uVar16 = uVar10;
          if (0x3f < (int)uVar10) {
            uVar16 = 0x40;
          }
          if (0 < (int)uVar10) break;
LAB_0002e664:
          uVar10 = uVar10 - uVar16;
          puVar13 = (uint *)((int)puVar13 + uVar16);
          puVar14 = (uint *)((int)puVar14 + uVar16);
          if (uVar10 == 0) goto LAB_0002e4c8;
        }
        if ((((uint)puVar14 | (uint)puVar13) & 3) != 0 || (int)uVar10 < 5) {
          pbVar7 = (byte *)((int)puVar14 + -1);
          pbVar9 = (byte *)((int)puVar13 + -1);
          pbVar17 = (byte *)&local_4088;
          do {
            pbVar12 = pbVar9 + (2 - (int)puVar13);
            pbVar7 = pbVar7 + 1;
            *pbVar7 = *pbVar17 ^ pbVar9[1];
            pbVar9 = pbVar9 + 1;
            pbVar17 = pbVar17 + 1;
          } while ((int)pbVar12 < (int)uVar16);
          goto LAB_0002e664;
        }
        *puVar14 = local_4088 ^ *puVar13;
        uVar11 = uVar16 >> 2;
        if (((((((uVar11 == 1) || (puVar14[1] = puVar13[1] ^ local_4084, uVar11 == 2)) ||
               (puVar14[2] = puVar13[2] ^ local_4080, uVar11 == 3)) ||
              ((puVar14[3] = local_407c ^ puVar13[3], uVar11 == 4 ||
               (puVar14[4] = puVar13[4] ^ local_4078, uVar11 == 5)))) ||
             ((puVar14[5] = local_4074 ^ puVar13[5], uVar11 == 6 ||
              ((puVar14[6] = puVar13[6] ^ local_4070, uVar11 == 7 ||
               (puVar14[7] = puVar13[7] ^ local_406c, uVar11 == 8)))))) ||
            (puVar14[8] = local_4068 ^ puVar13[8], uVar11 == 9)) ||
           ((((puVar14[9] = puVar13[9] ^ local_4064, uVar11 == 10 ||
              (puVar14[10] = puVar13[10] ^ local_4060, uVar11 == 0xb)) ||
             (puVar14[0xb] = puVar13[0xb] ^ local_405c, uVar11 == 0xc)) ||
            (((puVar14[0xc] = puVar13[0xc] ^ local_4058, uVar11 == 0xd ||
              (puVar14[0xd] = local_4054 ^ puVar13[0xd], uVar11 == 0xe)) ||
             (puVar14[0xe] = puVar13[0xe] ^ local_4050, uVar11 != 0x10)))))) {
          uVar11 = uVar16 & 0xfffffffc;
          if (uVar11 != uVar16) {
            *(byte *)((int)puVar14 + uVar11) =
                 *(byte *)((int)puVar13 + uVar11) ^ *(byte *)((int)&local_4088 + uVar11);
            iVar6 = uVar11 + 1;
            if (iVar6 < (int)uVar16) {
              iVar5 = uVar11 + 2;
              *(byte *)((int)puVar14 + iVar6) =
                   *(byte *)((int)puVar13 + iVar6) ^ *(byte *)((int)&local_4088 + uVar11 + 1);
              if (iVar5 < (int)uVar16) {
                *(byte *)((int)puVar14 + iVar5) =
                     *(byte *)((int)puVar13 + iVar5) ^ *(byte *)((int)&local_4088 + uVar11 + 2);
              }
            }
          }
          goto LAB_0002e664;
        }
        uVar10 = uVar10 - uVar16;
        puVar14[0xf] = local_404c ^ puVar13[0xf];
        puVar13 = (uint *)((int)puVar13 + uVar16);
        puVar14 = (uint *)((int)puVar14 + uVar16);
      } while (uVar10 != 0);
    }
LAB_0002e4c8:
    uVar10 = param_4 + 0x10U & 0xfffffff0;
    puVar4 = (undefined2 *)FUN_0003206c(uVar10 + 0x20,1);
    uVar1 = (undefined1)((uint)(param_4 + 0x11) >> 8);
    if (puVar4 != (undefined2 *)0x0) {
      *(undefined1 *)((int)puVar4 + 3) = uVar1;
      *(undefined1 *)(puVar4 + 2) = uVar2;
      *(undefined1 *)(puVar4 + 1) = 3;
      *puVar4 = 0x317;
      FUN_00035fb4(puVar4 + 8,local_808c,uVar15);
      *(undefined4 *)((int)puVar4 + uVar10 + 0x10) = 5;
      *(undefined4 *)((int)puVar4 + uVar10 + 0x14) = 0;
      uVar16 = (int)uVar15 >> 0x1f;
      *(uint *)((int)puVar4 + uVar10 + 0x18) = uVar15;
      *(uint *)((int)puVar4 + uVar10 + 0x1c) =
           uVar16 & 0xff000000 | uVar16 & 0xff | (uVar16 >> 0x18) << 8 | (uVar16 >> 0x18) << 0x10;
      FUN_0002d240(auStack_c140,&local_c130,puVar4,uVar10 + 0x20);
      thunk_FUN_00032738(puVar4);
    }
    local_4084 = CONCAT31(local_4084._1_3_,uVar2);
    local_4088 = CONCAT13(uVar1,0x30000);
    local_4088 = CONCAT22(local_4088._2_2_,0x317);
    FUN_00035fb4((int)&local_4084 + 1,local_808c);
    FUN_00035fb4((int)&local_4084 + 1 + uVar15,auStack_c140,0x10);
    iVar6 = (int)&local_4074 + (param_4 - (int)&local_4088) + 2;
    iVar5 = FUN_00034884(*param_1,&local_4088,iVar6,0x40);
    if ((iVar5 < 0) && (piVar8 = (int *)FUN_00031c30(), *piVar8 == 0xb)) {
      iVar6 = -2;
    }
    else {
      iVar6 = iVar6 - iVar5;
      if (iVar6 != 0) {
        iVar6 = -1;
      }
    }
  }
  return iVar6;
}

// Function: FUN_0002e6e4 @ 0002e6e4

uint FUN_0002e6e4(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char local_44 [3];
  ushort local_41;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  
  uVar6 = *param_1;
  while( true ) {
    iVar8 = 0;
    do {
      local_30 = 1;
      local_34 = uVar6;
      iVar1 = FUN_00034d74(&local_34,1,param_5);
      if (iVar1 < 1) {
        return 0xffffffff;
      }
      iVar1 = FUN_00034834(uVar6,local_44 + iVar8,5 - iVar8,0);
      iVar8 = iVar8 + iVar1;
      if (iVar1 < 1) {
        return 0xffffffff;
      }
    } while (iVar8 < 5);
    if (local_44[0] != '\x14') break;
    uVar3 = (uint)(local_41 >> 8) | (local_41 & 0xff) << 8;
    uVar6 = *param_1;
    if (uVar3 - 1 < 6) {
      iVar8 = 0;
      while( true ) {
        local_30 = 1;
        local_34 = uVar6;
        iVar1 = FUN_00034d74(&local_34,1,param_5);
        if (iVar1 < 1) break;
        iVar1 = FUN_00034834(uVar6,auStack_3c + iVar8,uVar3 - iVar8,0);
        iVar8 = iVar8 + iVar1;
        if ((iVar1 < 1) || ((int)uVar3 <= iVar8)) break;
      }
      uVar6 = *param_1;
    }
  }
  if (local_44[0] == '\x17') {
    uVar3 = (uint)(local_41 >> 8) | (local_41 & 0xff) << 8;
    uVar4 = uVar3 - 0x11;
    if (uVar4 <= DAT_0002ea00) {
      iVar8 = thunk_FUN_00033664(uVar3);
      iVar1 = uVar3 - 0x10;
      if (iVar8 != 0) {
        iVar7 = 0;
        uVar6 = *param_1;
        do {
          local_30 = 1;
          local_34 = uVar6;
          iVar2 = FUN_00034d74(&local_34,1,param_5);
          if (iVar2 < 1) goto LAB_0002e9e8;
          iVar2 = FUN_00034834(uVar6,iVar8 + iVar7,uVar3 - iVar7,0);
          iVar7 = iVar7 + iVar2;
          if (iVar2 < 1) goto LAB_0002e9e8;
        } while (iVar7 < (int)uVar3);
        FUN_00035fb4(&local_34,param_1 + 0x14,0xc);
        uVar3 = param_1[0x1b];
        uVar5 = param_1[0x1a];
        local_30 = local_30 & 0xff ^ uVar3 >> 0x18 |
                   ((local_30 >> 8 & 0xff ^ uVar3 >> 0x10) & 0xff) << 8 |
                   ((local_30 >> 0x10 & 0xff ^ uVar3 >> 8) & 0xff) << 0x10 |
                   (local_30 >> 0x18 ^ uVar3) << 0x18;
        local_2c = local_2c & 0xff ^ uVar5 >> 0x18 |
                   (local_2c >> 8 & 0xff ^ (uVar5 << 8) >> 0x18) << 8 |
                   (local_2c >> 0x10 & 0xff ^ (uVar5 << 0x10) >> 0x18) << 0x10 |
                   (local_2c >> 0x18 ^ uVar5) << 0x18;
        param_1[0x1b] = uVar3 + (0xfffffffe < uVar5);
        param_1[0x1a] = uVar5 + 1;
        iVar7 = thunk_FUN_00033664(iVar1);
        if (iVar7 == 0) {
LAB_0002e9e8:
          thunk_FUN_00032738(iVar8);
          return 0xffffffff;
        }
        iVar1 = FUN_0002dbd8(param_1 + 0xc,&local_34,local_44,5,iVar8,iVar1,iVar8 + iVar1,iVar7);
        thunk_FUN_00032738(iVar8);
        if ((-1 < iVar1) && (*param_4 = *(undefined1 *)(iVar7 + uVar4), (int)uVar4 <= param_3)) {
          FUN_00035fb4(param_2,iVar7,uVar4);
          thunk_FUN_00032738(iVar7);
          return uVar4;
        }
        thunk_FUN_00032738(iVar7);
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_0002ea04 @ 0002ea04

int FUN_0002ea04(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  ushort *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined2 *puVar19;
  ushort *puVar20;
  int iVar21;
  undefined4 *puVar22;
  bool bVar23;
  int local_9120;
  int local_9114;
  int local_9110;
  int local_910c;
  int local_9108;
  int local_9104;
  int local_9100;
  int local_90fc;
  int local_90f8;
  int local_90f4;
  int local_90f0;
  int local_90ec;
  int local_90e8;
  int local_90e4;
  int local_90e0;
  int local_90dc;
  int local_90d8;
  int local_90d4;
  int local_90d0;
  int local_90cc;
  int local_90c8;
  uint local_90c4;
  int local_90c0;
  int local_90bc;
  char local_9091;
  undefined1 auStack_9090 [11];
  undefined1 uStack_9085;
  undefined1 local_9084 [32];
  undefined1 auStack_9064 [31];
  undefined1 uStack_9045;
  undefined1 local_9044 [31];
  undefined1 uStack_9025;
  undefined1 local_9024 [32];
  uint local_9004;
  uint local_9000;
  uint local_8ffc;
  uint local_8ff8;
  uint local_8ff4;
  uint local_8ff0;
  uint local_8fec;
  uint local_8fe8;
  undefined1 auStack_8fe4 [32];
  undefined4 local_8fc4;
  undefined4 local_8fc0;
  undefined4 local_8fbc;
  undefined4 local_8fb8;
  undefined4 local_8fb4;
  undefined4 local_8fb0;
  undefined4 local_8fac;
  undefined4 local_8fa8;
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
  undefined1 auStack_8e04 [32];
  undefined4 local_8de4;
  undefined4 uStack_8de0;
  undefined4 uStack_8ddc;
  undefined4 uStack_8dd8;
  undefined4 local_8dd4;
  undefined4 uStack_8dd0;
  undefined4 uStack_8dcc;
  undefined4 uStack_8dc8;
  undefined1 auStack_8dc4 [32];
  undefined4 local_8da4;
  undefined4 local_8da0;
  undefined4 uStack_8d9c;
  undefined4 uStack_8d98;
  undefined4 uStack_8d94;
  undefined4 local_8d90;
  undefined4 uStack_8d8c;
  undefined4 uStack_8d88;
  undefined4 uStack_8d84;
  undefined4 local_8d80;
  undefined4 local_8d7c;
  undefined4 local_8d78;
  undefined4 local_8d74;
  undefined4 local_8d70;
  undefined4 local_8d6c;
  undefined4 local_8d68;
  undefined4 local_8d64;
  undefined4 local_8d60;
  undefined4 local_8d5c;
  undefined4 local_8d18;
  undefined1 auStack_8d10 [112];
  byte local_8ca0 [3];
  ushort local_8c9d;
  undefined2 local_8c2c;
  ushort local_8c2a;
  ushort local_8c28;
  undefined1 local_8c26;
  undefined1 local_8c25;
  undefined1 local_8c24;
  undefined2 auStack_8c23 [38];
  undefined1 auStack_8bd7 [427];
  undefined2 local_8a2c;
  undefined1 auStack_8a2a [32];
  undefined1 local_8a0a;
  undefined1 auStack_8a09 [32];
  undefined1 local_89e9;
  int local_89e8;
  int local_89e4;
  undefined1 local_89e0;
  undefined1 local_89df;
  undefined1 local_89de;
  undefined1 auStack_89dd [945];
  undefined1 local_862c;
  undefined1 local_862b;
  ushort local_862a;
  undefined1 auStack_8628 [1024];
  undefined2 local_8228;
  byte local_8226;
  byte local_8225;
  byte local_8202;
  undefined1 auStack_8201 [3];
  ushort auStack_81fe [2];
  undefined1 uStack_81f9;
  ushort auStack_81f8 [8296];
  undefined4 local_4128;
  undefined4 local_4124;
  undefined4 local_4120;
  undefined4 local_411c;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_40c0;
  
  uVar15 = *param_1;
  puVar14 = &uStack_9085;
  do {
    uVar3 = FUN_00034aa8();
    puVar14 = puVar14 + 1;
    *puVar14 = uVar3;
  } while (puVar14 != local_9084 + 0x1f);
  FUN_0002c194(auStack_9064,local_9084,DAT_0002f7c8 + 0x2ea58);
  local_8d18 = 0;
  local_8d80 = DAT_0002f7cc;
  local_8d7c = DAT_0002f7d0;
  puVar14 = &uStack_9045;
  local_8d78 = DAT_0002f7d4;
  local_8d74 = DAT_0002f7d8;
  local_8d70 = DAT_0002f7dc;
  local_8d6c = DAT_0002f7e0;
  local_8d68 = DAT_0002f7e4;
  local_8d64 = DAT_0002f7e8;
  local_8d60 = 0;
  local_8d5c = 0;
  do {
    uVar3 = FUN_00034aa8();
    puVar14 = puVar14 + 1;
    *puVar14 = uVar3;
  } while (&uStack_9025 != puVar14);
  puVar14 = &uStack_9025;
  do {
    uVar3 = FUN_00034aa8();
    puVar14 = puVar14 + 1;
    *puVar14 = uVar3;
  } while (puVar14 != local_9024 + 0x1f);
  if (param_2 == (byte *)0x0) {
    local_90c4 = 0;
  }
  else {
    bVar1 = *param_2;
    pbVar9 = param_2;
    while (local_90c4 = (uint)bVar1, local_90c4 != 0) {
      bVar23 = 0x2d < local_90c4;
      if (local_90c4 != 0x2e) {
        bVar23 = 8 < local_90c4 - 0x30;
      }
      if (bVar23 && (local_90c4 != 0x2e && local_90c4 - 0x30 != 9)) {
        local_90bc = FUN_000369f0(param_2);
        if (local_90bc != 0) {
          iVar4 = local_90bc * 0x10000 >> 0x10;
          local_8c25 = (undefined1)((uint)(local_90bc * 0x10000) >> 0x18);
          iVar6 = iVar4 + 5;
          iVar4 = iVar4 + 3;
          local_8c2a = (ushort)(byte)((uint)(iVar6 * 0x10000) >> 0x18) | (short)iVar6 * 0x100;
          local_8c28 = (ushort)(byte)((uint)(iVar4 * 0x10000) >> 0x18) | (short)iVar4 * 0x100;
          local_8c2c = 0;
          local_8c24 = (undefined1)local_90bc;
          local_8c26 = 0;
          FUN_00035fb4(auStack_8c23,param_2,local_90bc);
          local_90c4 = local_90bc + 9;
          puVar19 = (undefined2 *)((int)auStack_8c23 + local_90bc);
          local_910c = local_90bc + 0x10;
          local_9108 = local_90bc + 0x12;
          local_9104 = local_90bc + 0x14;
          local_9100 = local_90bc + 0x16;
          local_90fc = local_90bc + 0x18;
          local_90f8 = local_90bc + 0x1a;
          local_90f4 = local_90bc + 0x1c;
          local_90f0 = local_90bc + 0x1e;
          local_90ec = local_90bc + 0x20;
          local_90e8 = local_90bc + 0x22;
          local_90e4 = local_90bc + 0x24;
          local_90e0 = local_90bc + 0x26;
          local_90dc = local_90bc + 0x28;
          local_90d8 = local_90bc + 0x2c;
          local_90d4 = local_90bc + 0x2e;
          local_90d0 = local_90bc + 0x30;
          local_90cc = local_90bc + 0x32;
          local_90c8 = local_90bc + 0x34;
          local_9114 = local_90bc + 0x56;
          local_9120 = local_90bc + 0x58;
          local_9110 = local_90bc + 0x5a;
          local_90c0 = local_90bc + 0x5c;
          iVar6 = local_90bc + 0xb;
          iVar17 = local_90bc + 0xe;
          iVar4 = local_90bc + 0x36;
          iVar21 = local_90bc + 0xd;
          iVar10 = local_90bc + 0x2a;
          iVar13 = local_90bc + 0x2b;
          local_90bc = local_90bc + 0x5d;
          goto LAB_0002ec28;
        }
        local_90c4 = 0;
        break;
      }
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
    }
  }
  local_9110 = 0x51;
  local_9120 = 0x4f;
  local_9114 = 0x4d;
  local_90c8 = 0x2b;
  local_90cc = 0x29;
  local_90d0 = 0x27;
  local_90d4 = 0x25;
  local_90d8 = 0x23;
  local_90dc = 0x1f;
  local_90e0 = 0x1d;
  local_90e4 = 0x1b;
  local_90e8 = 0x19;
  local_90ec = 0x17;
  local_90f0 = 0x15;
  local_90f4 = 0x13;
  local_90f8 = 0x11;
  local_90fc = 0xf;
  local_9100 = 0xd;
  puVar19 = &local_8c2c;
  local_9104 = 0xb;
  local_90bc = 0x54;
  local_9108 = 9;
  local_90c0 = 0x53;
  local_910c = 7;
  iVar13 = 0x22;
  iVar10 = 0x21;
  iVar21 = 4;
  iVar4 = 0x2d;
  iVar17 = 5;
  iVar6 = 2;
LAB_0002ec28:
  *(undefined1 *)((int)puVar19 + 1) = 0x2b;
  *(undefined1 *)puVar19 = 0;
  *(undefined1 *)((int)&local_8c2c + iVar6) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar6 + 1) = 3;
  *(undefined1 *)((int)&local_8c2c + iVar21) = 2;
  *(undefined1 *)((int)&local_8c2c + iVar17) = 3;
  *(undefined1 *)((int)&local_8c2c + iVar17 + 1) = 4;
  *(undefined1 *)((int)&local_8c2c + local_910c) = 0;
  *(undefined1 *)((int)&local_8c2c + local_910c + 1) = 10;
  *(undefined1 *)((int)&local_8c2c + local_9108) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9108 + 1) = 4;
  *(undefined1 *)((int)&local_8c2c + local_9104) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9104 + 1) = 2;
  *(undefined1 *)((int)&local_8c2c + local_9100) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9100 + 1) = 0x1d;
  *(undefined1 *)((int)&local_8c2c + local_90fc) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90fc + 1) = 0xd;
  *(undefined1 *)((int)&local_8c2c + local_90f8) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f8 + 1) = 10;
  *(undefined1 *)((int)&local_8c2c + local_90f4) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f4 + 1) = 8;
  *(undefined1 *)((int)&local_8c2c + local_90f0) = 8;
  *(undefined1 *)((int)&local_8c2c + local_90f0 + 1) = 4;
  *(undefined1 *)((int)&local_8c2c + local_90ec) = 4;
  *(undefined1 *)((int)&local_8c2c + local_90ec + 1) = 3;
  *(undefined1 *)((int)&local_8c2c + local_90e8) = 4;
  *(undefined1 *)((int)&local_8c2c + local_90e8 + 1) = 1;
  *(undefined1 *)((int)&local_8c2c + local_90e4) = 8;
  *(undefined1 *)((int)&local_8c2c + local_90e4 + 1) = 5;
  *(undefined1 *)((int)&local_8c2c + local_90e0) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90e0 + 1) = 0x2d;
  *(undefined1 *)((int)&local_8c2c + local_90dc) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90dc + 1) = 2;
  *(undefined1 *)((int)&local_8c2c + iVar10) = 1;
  *(undefined1 *)((int)&local_8c2c + iVar13) = 1;
  *(undefined1 *)((int)&local_8c2c + local_90d8) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90d8 + 1) = 0x33;
  *(undefined1 *)((int)&local_8c2c + local_90d4) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90d4 + 1) = 0x26;
  *(undefined1 *)((int)&local_8c2c + local_90d0) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90d0 + 1) = 0x24;
  *(undefined1 *)((int)&local_8c2c + local_90cc) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90cc + 1) = 0x1d;
  *(undefined1 *)((int)&local_8c2c + local_90c8) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90c8 + 1) = 0x20;
  FUN_00035fb4((int)&local_8c2c + iVar4,auStack_9064,0x20);
  *(undefined1 *)((int)&local_8c2c + local_9114) = 0;
  if (param_3 < 2) {
    iVar4 = local_90c4 + 0x5c;
    *(undefined1 *)((int)&local_8c2c + local_9114 + 1) = 0x10;
    *(undefined1 *)((int)&local_8c2c + local_9120) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9120 + 1) = 0xb;
    *(undefined1 *)((int)&local_8c2c + local_9110) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9110 + 1) = 9;
    *(undefined1 *)((int)&local_8c2c + local_90c0) = 8;
    FUN_00035fb4((int)&local_8c2c + local_90bc,DAT_0002f800 + 0x2f2ec,8);
  }
  else {
    *(undefined1 *)((int)&local_8c2c + local_9114 + 1) = 0x10;
    *(undefined1 *)((int)&local_8c2c + local_9120) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9120 + 1) = 5;
    *(undefined1 *)((int)&local_8c2c + local_9110) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9110 + 1) = 3;
    *(undefined1 *)((int)&local_8c2c + local_90c0) = 2;
    *(undefined1 *)((int)&local_8c2c + local_90bc) = 0x68;
    auStack_8bd7[local_90c4] = 0x32;
    iVar4 = local_90c4 + 0x56;
  }
  local_8a2c = (undefined2)DAT_0002f7ec;
  iVar10 = iVar4 + 0x53;
  FUN_00035fb4(auStack_8a2a,local_9044,0x20);
  iVar6 = 0;
  local_8a0a = 0x20;
  FUN_00035fb4(auStack_8a09,local_9024);
  local_89e8 = DAT_0002f7f0;
  local_89e4 = DAT_0002f7f0 + -0x12010005;
  local_89de = (undefined1)iVar4;
  local_89df = (undefined1)((uint)iVar4 >> 8);
  local_89e9 = 0;
  local_89e0 = 0;
  FUN_00035fb4(auStack_89dd,&local_8c2c,iVar4);
  iVar4 = iVar4 + 0x4f;
  local_862a = (ushort)(byte)((uint)(iVar4 * 0x10000) >> 0x18) | (short)iVar4 * 0x100;
  local_862c = 1;
  local_862b = (undefined1)((uint)iVar4 >> 0x10);
  FUN_00035fb4(auStack_8628,&local_8a2c);
  local_4124 = CONCAT31(local_4124._1_3_,(char)iVar10);
  local_4128 = CONCAT13((char)((uint)iVar10 >> 8),CONCAT12(1,(short)DAT_0002f7f4));
  iVar4 = FUN_00034884(uVar15,&local_4128,5,0);
  if ((iVar4 == 5) && (iVar4 = FUN_00034884(uVar15,&local_862c,iVar10,0), iVar10 == iVar4)) {
    FUN_0002a824(&local_8d80,&local_862c,iVar10);
    uVar18 = DAT_0002f7f8;
    do {
      local_4124 = 1;
      local_4128 = uVar15;
      iVar4 = FUN_00034d74(&local_4128,1,uVar18);
      if (iVar4 < 1) {
        return 0;
      }
      iVar4 = FUN_00034834(uVar15,local_8ca0 + iVar6,5 - iVar6,0);
      uVar2 = DAT_0002f7f8;
      iVar6 = iVar6 + iVar4;
      if (iVar4 < 1) {
        return 0;
      }
    } while (iVar6 < 5);
    uVar12 = (uint)(local_8c9d >> 8) | (local_8c9d & 0xff) << 8;
    if ((uVar12 < 0x4101) && (uVar12 != 0)) {
      iVar4 = 0;
      do {
        local_4124 = 1;
        local_4128 = uVar15;
        iVar6 = FUN_00034d74(&local_4128,1,uVar2);
        if (iVar6 < 1) {
          return 0;
        }
        iVar6 = FUN_00034834(uVar15,(int)&local_8228 + iVar4,uVar12 - iVar4,0);
        iVar4 = iVar4 + iVar6;
        if (iVar6 < 1) {
          return 0;
        }
      } while (iVar4 < (int)uVar12);
      local_9004 = local_8ca0[0] - 0x16;
      if (local_9004 != 0) {
        local_9004 = 1;
      }
      if (uVar12 < 0x27) {
        local_9004 = local_9004 | 1;
      }
      if ((((local_9004 == 0) && ((char)local_8228 == '\x02')) &&
          (((uint)local_8226 << 8 | (uint)local_8228._1_1_ << 0x10 | (uint)local_8225) + 4 <= uVar12
          )) && ((uVar7 = (uint)local_8202,
                 (int)(auStack_8201 + (uVar7 - (int)&local_8228) + 8) <= (int)uVar12 &&
                 ((CONCAT21(CONCAT11(auStack_8201[uVar7 + 1],auStack_8201[uVar7]),
                            auStack_8201[uVar7 + 1]) & 0xffff) == DAT_0002f7fc)))) {
        puVar8 = (ushort *)(auStack_8201 + uVar7 + 5);
        puVar20 = (ushort *)
                  ((int)puVar8 +
                  ((uint)(*(ushort *)(auStack_8201 + uVar7 + 3) >> 8) |
                  (*(ushort *)(auStack_8201 + uVar7 + 3) & 0xff) << 8));
        if (puVar20 <= (ushort *)((int)&local_8228 + uVar12)) {
          puVar16 = (ushort *)(auStack_8201 + uVar7 + 9);
          local_9000 = local_9004;
          local_8ffc = local_9004;
          local_8ff8 = local_9004;
          local_8ff4 = local_9004;
          local_8ff0 = local_9004;
          local_8fec = local_9004;
          local_8fe8 = local_9004;
          if (puVar16 <= puVar20) {
            iVar4 = 0;
            puVar5 = &local_9004;
            do {
              uVar7 = (uint)(puVar8[1] >> 8) | (puVar8[1] & 0xff) << 8;
              if (((0x23 < uVar7 && (ushort)(*puVar8 >> 8 | *puVar8 << 8) == 0x33) &&
                  ((ushort)(puVar8[2] >> 8 | puVar8[2] << 8) == 0x1d)) &&
                 ((ushort)(puVar8[3] >> 8 | puVar8[3] << 8) == 0x20)) {
                puVar5 = (uint *)FUN_00035fb4(puVar5,puVar8 + 4);
                iVar4 = 1;
              }
              puVar8 = (ushort *)((int)puVar16 + uVar7);
              puVar16 = puVar8 + 2;
            } while (puVar16 <= puVar20);
            if (iVar4 != 0) {
              FUN_0002a824(&local_8d80,&local_8228,uVar12);
              FUN_0002c194(auStack_8fe4,local_9084,&local_9004);
              local_8fb8 = 0;
              local_8fb4 = 0;
              local_8fb0 = 0;
              local_8fac = 0;
              local_8fa8 = 0;
              local_8fc4 = 0;
              local_8fc0 = 0;
              local_4128 = 0;
              local_4124 = 0;
              local_8fbc = 0;
              local_4120 = 0;
              local_411c = 0;
              local_4118 = 0;
              local_4114 = 0;
              local_4110 = 0;
              local_410c = 0;
              FUN_0002b070(&local_4128,0x20,&local_8fc4,0x20,auStack_8fa4);
              local_4128 = DAT_0002f7cc;
              local_4124 = DAT_0002f7d0;
              local_4120 = DAT_0002f7d4;
              local_411c = DAT_0002f7d8;
              local_4118 = DAT_0002f7dc;
              local_4114 = DAT_0002f7e0;
              local_4110 = DAT_0002f7e4;
              local_410c = DAT_0002f7e8;
              puVar11 = param_1 + 1;
              puVar22 = param_1 + 9;
              local_4108 = 0;
              local_4104 = 0;
              local_40c0 = 0;
              FUN_0002accc(&local_4128,auStack_8f84);
              FUN_00035fb4(auStack_8d10,&local_8d80,0x70);
              FUN_0002accc(auStack_8d10,auStack_8ee4);
              FUN_0002b2c8(auStack_8fa4,DAT_0002f804 + 0x2f608,7,auStack_8f84,0x20,auStack_8f64,0x20
                          );
              FUN_0002b070(auStack_8f64,0x20,auStack_8fe4,0x20,auStack_8f44);
              FUN_0002b2c8(auStack_8f44,DAT_0002f808 + 0x2f64c,0xc,auStack_8ee4,0x20,auStack_8f24,
                           0x20);
              iVar6 = DAT_0002f810;
              FUN_0002b2c8(auStack_8f44,DAT_0002f80c + 0x2f66c,0xc,auStack_8ee4,0x20,auStack_8f04,
                           0x20);
              FUN_0002b2c8(auStack_8f24,iVar6 + 0x2f688,3,0,0,puVar11,0x20);
              iVar10 = DAT_0002f814 + 0x2f6b8;
              FUN_0002b2c8(auStack_8f24,iVar10,2,0,0,puVar22,0xc);
              FUN_0002b2c8(auStack_8f04,iVar6 + 0x2f688,3,0,0,param_1 + 0xc,0x20);
              FUN_0002b2c8(auStack_8f04,iVar10,2,0,0,param_1 + 0x14,0xc);
              while (iVar6 = FUN_0002e6e4(param_1,&local_4128,0x4100,&local_9091,DAT_0002f7f8),
                    -1 < iVar6) {
                if ((local_9091 == '\x16') && (3 < iVar6)) {
                  iVar10 = 0;
                  do {
                    uVar7 = (uint)*(byte *)((int)&local_4128 + iVar10 + 2) << 8 |
                            (uint)*(byte *)((int)&local_4128 + iVar10 + 1) << 0x10 |
                            (uint)*(byte *)((int)&local_4128 + iVar10 + 3);
                    uVar12 = uVar7 + 4;
                    if ((uint)(iVar6 - iVar10) < uVar12) {
                      return 0;
                    }
                    if (*(char *)((int)&local_4128 + iVar10) == '\x14') {
                      FUN_00035fb4(local_8ca0,&local_8d80,0x70);
                      if (0x1f < uVar7) {
                        uVar7 = 0x20;
                      }
                      iVar13 = DAT_0002f818 + 0x2f878;
                      FUN_00035fb4(auStack_8ec4,(int)&local_4128 + iVar10 + 4,uVar7);
                      FUN_0002a824(&local_8d80,(int)&local_4128 + iVar10,uVar12);
                      FUN_0002b2c8(auStack_8f04,iVar13,8,0,0,auStack_8ea4,0x20);
                      FUN_0002accc(local_8ca0,auStack_8ee4);
                      FUN_0002b070(auStack_8ea4,0x20,auStack_8ee4,0x20,auStack_8e84);
                      iVar6 = FUN_000363ac(auStack_8ec4,auStack_8e84,uVar7);
                      if (iVar6 != 0) {
                        return 0;
                      }
                      FUN_00035fb4(auStack_8d10,&local_8d80,0x70);
                      FUN_0002accc(auStack_8d10,auStack_8ee4);
                      FUN_0002b2c8(auStack_8f44,DAT_0002f81c + 0x2f96c,7,auStack_8f84,0x20,
                                   auStack_8f64,0x20);
                      FUN_0002b070(auStack_8f64,0x20,&local_8fc4,0x20,auStack_8e64);
                      FUN_0002b2c8(auStack_8e64,DAT_0002f820 + 0x2f9b0,0xc,auStack_8ee4,0x20,
                                   auStack_8e44,0x20);
                      iVar6 = DAT_0002f82c;
                      iVar10 = DAT_0002f824 + 0x2f9d8;
                      FUN_0002b2c8(auStack_8e64,DAT_0002f828 + 0x2f9e4,0xc,auStack_8ee4,0x20,
                                   auStack_8e24,0x20);
                      iVar6 = iVar6 + 0x2fa18;
                      FUN_0002b2c8(auStack_8e44,iVar10,3,0,0,puVar11,0x20);
                      FUN_0002b2c8(auStack_8e44,iVar6,2,0,0,puVar22,0xc);
                      FUN_0002b2c8(auStack_8e24,iVar10,3,0,0,param_1 + 0xc,0x20);
                      FUN_0002b2c8(auStack_8e24,iVar6,2,0,0,param_1 + 0x14,0xc);
                      param_1[0x18] = 0;
                      param_1[0x19] = 0;
                      param_1[0x1a] = 0;
                      param_1[0x1b] = 0;
                      FUN_0002b2c8(auStack_8f24,iVar13,8,0,0,auStack_8e04,0x20);
                      FUN_0002accc(&local_8d80,auStack_8ee4);
                      FUN_0002b070(auStack_8e04,0x20,auStack_8ee4,0x20,&local_8de4);
                      local_8da4 = DAT_0002f830;
                      local_8da0 = local_8de4;
                      uStack_8d9c = uStack_8de0;
                      uStack_8d98 = uStack_8ddc;
                      uStack_8d94 = uStack_8dd8;
                      local_8d90 = local_8dd4;
                      uStack_8d8c = uStack_8dd0;
                      uStack_8d88 = uStack_8dcc;
                      uStack_8d84 = uStack_8dc8;
                      FUN_00035fb4(auStack_8dc4,puVar11,0x20);
                      FUN_00035fb4(auStack_9090,puVar22,0xc);
                      FUN_0002b2c8(auStack_8f24,iVar10,3,0,0,puVar11,0x20);
                      FUN_0002b2c8(auStack_8f24,iVar6,2,0,0,puVar22,0xc);
                      uVar15 = param_1[0x18];
                      uVar18 = param_1[0x19];
                      param_1[0x18] = 0;
                      param_1[0x19] = 0;
                      iVar6 = FUN_0002e13c(param_1,0x16,&local_8da4,0x24);
                      if (iVar6 < 0) {
                        return 0;
                      }
                      FUN_00035fb4(puVar11,auStack_8dc4,0x20);
                      FUN_00035fb4(puVar22,auStack_9090,0xc);
                      param_1[0x18] = uVar15;
                      param_1[0x19] = uVar18;
                      FUN_0002a824(&local_8d80,&local_8da4,0x24);
                      return iVar4;
                    }
                    FUN_0002a824(&local_8d80);
                    iVar10 = uVar7 + iVar10 + 4;
                  } while (iVar10 + 4 <= iVar6);
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

// Function: FUN_0002fc94 @ 0002fc94

void FUN_0002fc94(undefined1 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 param_5)

{
  param_1[4] = param_4;
  param_1[2] = (char)param_2;
  param_1[3] = param_3;
  param_1[5] = (byte)((uint)param_5 >> 0x18) & 0x7f;
  param_1[6] = (char)((uint)param_5 >> 0x10);
  param_1[7] = (char)((uint)param_5 >> 8);
  param_1[8] = (char)param_5;
  *param_1 = (char)((uint)param_2 >> 0x10);
  param_1[1] = (char)((uint)param_2 >> 8);
  return;
}

// Function: FUN_0002fcdc @ 0002fcdc

void FUN_0002fcdc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002e13c(param_1,0x17,param_2,param_3);
  return;
}

// Function: FUN_0002fcf0 @ 0002fcf0

void FUN_0002fcf0(void)

{
  FUN_0002e6e4();
  return;
}

// Function: FUN_0002fd14 @ 0002fd14

void FUN_0002fd14(void)

{
  FUN_0002e6e4();
  return;
}

// Function: FUN_0002fd40 @ 0002fd40

bool FUN_0002fd40(int param_1)

{
  return param_1 - 0x30U < 10;
}

// Function: FUN_0002fdac @ 0002fdac

void FUN_0002fdac(undefined1 *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  
  if (param_3 < 1) {
    return;
  }
  cVar4 = *param_2;
  if ((cVar4 == '\0') || (param_3 == 1)) {
    *param_1 = 0;
    return;
  }
  pcVar2 = param_2 + param_3 + -1;
  pcVar5 = param_1 + -1;
  iVar3 = 1 - (int)param_2;
  do {
    pcVar5 = pcVar5 + 1;
    *pcVar5 = cVar4;
    pcVar1 = param_2 + iVar3;
    param_2 = param_2 + 1;
    cVar4 = *param_2;
    if (cVar4 == '\0') break;
  } while (param_2 != pcVar2);
  param_1[(int)pcVar1] = 0;
  return;
}

// Function: FUN_00030308 @ 00030308

int FUN_00030308(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int extraout_r1;
  int iVar7;
  int *piVar8;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xa0) < 1)) {
    iVar7 = *(int *)(DAT_00030490 + 0x30330);
    if (iVar7 == 0) {
      piVar8 = (int *)(DAT_00030494 + 0x30340);
      iVar7 = *piVar8;
      if (iVar7 == 0) {
        iVar5 = FUN_000349e8(2,2,0);
        if (-1 < iVar5) {
          local_20 = 2;
          local_1c = iVar7;
          local_18 = iVar7;
          local_14 = iVar7;
          local_1c = FUN_0003423c(DAT_000304a0);
          uVar2 = FUN_00034260(0x35);
          local_20 = CONCAT22(uVar2,(undefined2)local_20);
          iVar7 = FUN_000340f8(iVar5,&local_20,0x10);
          if (iVar7 == 0) {
            local_24 = 0x10;
            iVar7 = FUN_00034130(iVar5,&local_20,&local_24);
            if (iVar7 == 0) {
              *piVar8 = local_1c;
            }
          }
          FUN_000391a4(iVar5);
        }
        piVar8 = (int *)(DAT_00030498 + 0x303c4);
        iVar7 = *piVar8;
        if (iVar7 == 0) {
          iVar7 = FUN_0003423c(DAT_0003049c);
          *piVar8 = iVar7;
        }
      }
    }
  }
  else {
    uVar3 = FUN_00034aa8();
    FUN_000310b4(uVar3,*(undefined4 *)(param_1 + 0xa0));
    bVar1 = *(byte *)(param_1 + extraout_r1 + 0x80);
    iVar7 = *(int *)(param_1 + extraout_r1 * 4);
    if (bVar1 < 0x20) {
      if (bVar1 == 0) {
        iVar7 = FUN_00034aa8();
        uVar4 = FUN_00034aa8();
        uVar4 = uVar4 & 0xffff | iVar7 << 0x10;
      }
      else {
        uVar6 = FUN_000347fc(iVar7);
        uVar4 = FUN_00034aa8();
        uVar4 = uVar4 ^ (uVar6 ^ uVar4) & -1 << (uint)(byte)(0x20 - bVar1);
      }
      iVar7 = FUN_0003423c(uVar4);
      return iVar7;
    }
  }
  return iVar7;
}

// Function: FUN_00030510 @ 00030510

void FUN_00030510(undefined4 param_1)

{
  *(undefined4 *)(DAT_00030520 + 0x3051c) = param_1;
  return;
}

// Function: FUN_00030524 @ 00030524

int FUN_00030524(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  iVar3 = *(int *)(DAT_00030624 + 0x30538);
  if (iVar3 == 0) {
    piVar4 = (int *)(DAT_00030628 + 0x30548);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar2 = FUN_000349e8(2,2,0);
      if (-1 < iVar2) {
        local_20 = 2;
        local_1c = iVar3;
        local_18 = iVar3;
        local_14 = iVar3;
        local_1c = FUN_0003423c(DAT_00030634);
        uVar1 = FUN_00034260(0x35);
        local_20 = CONCAT22(uVar1,(undefined2)local_20);
        iVar3 = FUN_000340f8(iVar2,&local_20,0x10);
        if (iVar3 == 0) {
          local_24 = 0x10;
          iVar3 = FUN_00034130(iVar2,&local_20,&local_24);
          if (iVar3 == 0) {
            *piVar4 = local_1c;
          }
        }
        FUN_000391a4(iVar2);
      }
      piVar4 = (int *)(DAT_0003062c + 0x30580);
      iVar3 = *piVar4;
      if (iVar3 == 0) {
        iVar3 = FUN_0003423c(DAT_00030630);
        *piVar4 = iVar3;
      }
    }
  }
  return iVar3;
}

// Function: FUN_00030638 @ 00030638

undefined4 FUN_00030638(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  bool bVar16;
  byte abStack_1e70 [256];
  undefined1 auStack_1d70 [320];
  undefined1 auStack_1c30 [512];
  byte abStack_1a30 [512];
  undefined1 auStack_1830 [1024];
  byte abStack_1430 [1024];
  char acStack_1030 [4100];
  
  FUN_0001fe30();
  FUN_0002a350();
  FUN_0002333c();
  iVar2 = FUN_00039198(0);
  iVar3 = FUN_00036a88(iVar2,DAT_00030c5c + 0x30674,7);
  pcVar12 = acStack_1030;
  if ((iVar3 == 0) && (bVar15 = *(byte *)(iVar2 + 7), bVar15 != 0)) {
    pbVar13 = (byte *)(iVar2 + 7);
    pbVar4 = (byte *)FUN_000367dc(pbVar13,0x2f);
    pbVar5 = (byte *)FUN_000367dc(pbVar13,0x3a);
    if ((pbVar5 == (byte *)0x0) || (pbVar4 != (byte *)0x0 && pbVar4 <= pbVar5)) {
      if (bVar15 == 0x2f) {
        pbVar13 = abStack_1e70;
      }
      else {
        iVar2 = 0;
        pbVar5 = abStack_1e70;
        do {
          *pbVar5 = bVar15;
          pbVar13 = pbVar13 + 1;
          bVar15 = *pbVar13;
          iVar2 = iVar2 + 1;
          pbVar5 = pbVar5 + 1;
        } while (iVar2 != 0xff && (bVar15 != 0 && bVar15 != 0x2f));
        pbVar13 = abStack_1e70 + iVar2;
      }
      uVar8 = 0x50;
      *pbVar13 = 0;
    }
    else {
      if (pbVar13 < pbVar5) {
        uVar8 = 0;
        pbVar6 = abStack_1e70;
        do {
          pbVar9 = pbVar13 + 1;
          uVar8 = uVar8 + 1;
          bVar16 = 0xfe < uVar8;
          if (uVar8 != 0xff) {
            bVar16 = pbVar9 <= pbVar5;
          }
          *pbVar6 = *pbVar13;
          pbVar6 = pbVar6 + 1;
          pbVar13 = pbVar9;
        } while (bVar16 && (uVar8 != 0xff && pbVar5 != pbVar9));
        pbVar13 = abStack_1e70 + uVar8;
      }
      else {
        pbVar13 = abStack_1e70;
      }
      *pbVar13 = 0;
      uVar8 = FUN_00035ea8(pbVar5 + 1);
      if (DAT_00030c60 < uVar8 - 1) {
        return 0xffffffff;
      }
    }
    pbVar13 = abStack_1e70;
    if (abStack_1e70[0] != 0) {
      if (pbVar4 == (byte *)0x0) {
        iVar2 = 1;
        abStack_1a30[0] = 0x2f;
        abStack_1a30[1] = 0;
      }
      else {
        bVar15 = *pbVar4;
        if (bVar15 == 0) goto LAB_00030c3c;
        iVar2 = 0;
        pbVar5 = abStack_1a30;
        do {
          *pbVar5 = bVar15;
          pbVar4 = pbVar4 + 1;
          bVar15 = *pbVar4;
          iVar2 = iVar2 + 1;
          if (bVar15 == 0) break;
          pbVar5 = pbVar5 + 1;
        } while (iVar2 != DAT_00030c64);
      }
      abStack_1a30[iVar2] = 0;
      while( true ) {
        pcVar12[0] = '\0';
        pcVar12[1] = '\0';
        pcVar12[2] = '\0';
        pcVar12[3] = '\0';
        iVar2 = FUN_0002fe50(auStack_1d70,pcVar12,0x140,pbVar13);
        if ((iVar2 == 0) ||
           ((uVar8 != 0x50 &&
            ((iVar2 = FUN_0002fe1c(auStack_1d70,pcVar12,0x140,0x3a), iVar2 == 0 ||
             (iVar2 = FUN_0002fea4(auStack_1d70,pcVar12,0x140,uVar8), iVar2 == 0)))))) break;
        pbVar13[-0xffffffff00000010] = 0;
        pbVar13[-0xffffffff0000000f] = 0;
        pbVar13[-0xffffffff0000000e] = 0;
        pbVar13[-0xffffffff0000000d] = 0;
        pbVar13[-0xffffffff0000000c] = 0;
        pbVar13[-0xffffffff0000000b] = 0;
        pbVar13[-0xffffffff0000000a] = 0;
        pbVar13[-0xffffffff00000009] = 0;
        pbVar13[-0xffffffff00000008] = 0;
        pbVar13[-0xffffffff00000007] = 0;
        pbVar13[-0xffffffff00000006] = 0;
        pbVar13[-0xffffffff00000005] = 0;
        pbVar13[-0xffffffff00000004] = 0;
        pbVar13[-0xffffffff00000003] = 0;
        pbVar13[-0xffffffff00000002] = 0;
        pbVar13[-0xffffffff00000001] = 0;
        pcVar12[-0xffffffff00000e50] = '\x02';
        pcVar12[-0xffffffff00000e4f] = '\0';
        uVar1 = FUN_00034260(uVar8 & 0xffff);
        *(undefined2 *)(pcVar12 + -0xe4e) = uVar1;
        iVar2 = FUN_0001ec80(pbVar13,pbVar13 + -0xc);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_0003935c(DAT_00030c68 + 0x308c8,auStack_1c30,DAT_00030c64);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        pcVar12[iVar2 + -0xc00] = '\0';
        FUN_00039490(auStack_1c30);
        uVar8 = FUN_000349e8(2,1,0);
        if ((int)uVar8 < 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_000340f8(uVar8,pbVar13 + -0x10,0x10);
        if (iVar2 != 0) {
LAB_00030be8:
          FUN_000391a4(uVar8);
          return 0xffffffff;
        }
        pbVar13 = pbVar13 + -0x14;
        pcVar12[-0xffffffff00000e54] = '\0';
        pcVar12[-0xffffffff00000e53] = '\0';
        pcVar12[-0xffffffff00000e52] = '\0';
        pcVar12[-0xffffffff00000e51] = '\0';
        iVar2 = FUN_0002fe50(auStack_1830,pbVar13,0x400,DAT_00030c6c + 0x30930);
        if (((((iVar2 == 0) ||
              (iVar2 = FUN_0002fe50(auStack_1830,pbVar13,0x400,abStack_1a30), iVar2 == 0)) ||
             (iVar2 = FUN_0002fe50(auStack_1830,pbVar13,0x400,DAT_00030c70 + 0x30970), iVar2 == 0))
            || ((iVar2 = FUN_0002fe50(auStack_1830,pbVar13,0x400,auStack_1d70), iVar2 == 0 ||
                (iVar2 = FUN_0002fe50(auStack_1830,pbVar13,0x400,DAT_00030c74 + 0x309ac), iVar2 == 0
                )))) ||
           ((iVar2 = FUN_00034884(uVar8,auStack_1830,*(undefined4 *)(pcVar12 + -0xe54),0), iVar2 < 0
            || (iVar2 = FUN_00031e04(auStack_1c30,DAT_00030c7c,DAT_00030c78), iVar2 < 0))))
        goto LAB_00030be8;
        pbVar13 = (byte *)0x0;
        pbVar4 = pbVar13;
LAB_000309f0:
        iVar3 = FUN_00034834(uVar8,pcVar12,0x1000,0);
        if (0 < iVar3) {
          if (3 < iVar3) {
            iVar7 = 0;
            pcVar10 = pcVar12;
            do {
              if (((*pcVar10 == '\r') && (pcVar10[1] == '\n')) &&
                 ((pcVar10[2] == '\r' && (pcVar10[3] == '\n')))) {
                if (pbVar4 == (byte *)0x1) goto LAB_00030abc;
                iVar3 = iVar3 - (iVar7 + 4);
                if (iVar3 < 1) {
                  pbVar4 = (byte *)0x1;
                }
                else {
                  iVar7 = FUN_000394f8(iVar2,pcVar12 + iVar7 + 4,iVar3);
                  if (iVar7 < 0) goto LAB_00030be0;
                  pbVar4 = (byte *)0x1;
                  pbVar13 = pbVar13 + iVar3;
                }
                goto LAB_000309f0;
              }
              iVar7 = iVar7 + 1;
              pcVar10 = pcVar10 + 1;
            } while (iVar7 != iVar3 + -3);
          }
          if (pbVar4 != (byte *)0x0) {
LAB_00030abc:
            iVar7 = FUN_000394f8(iVar2,pcVar12,iVar3);
            if (iVar7 < 0) goto LAB_00030be0;
            pbVar13 = pbVar13 + iVar3;
          }
          goto LAB_000309f0;
        }
        FUN_000391a4(iVar2);
        FUN_000391a4(uVar8);
        if ((int)pbVar13 < 0x3e9) {
          return 0;
        }
        FUN_0003503c(auStack_1c30,DAT_00030c78);
        iVar2 = FUN_00031e04(DAT_00030c80 + 0x30b18,0);
        if (iVar2 < 0) {
          FUN_000366a8(abStack_1430,0,0x400);
        }
        else {
          pbVar13 = abStack_1430;
          iVar3 = FUN_00039328(iVar2,pbVar13,DAT_00030c84);
          FUN_000391a4(iVar2);
          if ((-1 < iVar3) && (pcVar12[iVar3 + -0x400] = '\0', iVar3 != 0)) {
            pbVar4 = pbVar13;
            do {
              pbVar5 = pbVar4 + 1;
              if (*pbVar4 == 0) {
                *pbVar4 = 0x20;
              }
              pbVar4 = pbVar5;
            } while (pbVar13 + iVar3 != pbVar5);
          }
          uVar11 = (uint)(byte)pcVar12[-0x400];
          uVar14 = uVar11 & 0xdf;
          if ((pcVar12[-0x400] & 0xdfU) != 0) {
            uVar14 = 0;
            pbVar4 = pbVar13;
            do {
              pbVar4 = pbVar4 + 1;
              uVar11 = (uint)*pbVar4;
              uVar14 = uVar14 + 1;
            } while ((*pbVar4 & 0xdf) != 0);
          }
          uVar8 = uVar14;
          if (uVar11 == 0x20) {
            uVar8 = uVar14 + 1;
            uVar11 = (uint)(byte)pcVar12[uVar14 - 0x3ff];
          }
          if (uVar11 != 0) {
            iVar3 = FUN_00034bb8();
            if (iVar3 != 0) {
              return 0;
            }
            FUN_00034af4(auStack_1c30,auStack_1c30,pbVar13 + uVar8,0);
            FUN_00039198(0);
LAB_00030be0:
            FUN_000391a4(iVar2);
            goto LAB_00030be8;
          }
        }
        iVar2 = FUN_00034bb8();
        if (iVar2 != 0) {
          return 0;
        }
        FUN_00034af4(auStack_1c30,auStack_1c30,0);
        FUN_00039198(0);
        pcVar12 = (char *)0x0;
LAB_00030c3c:
        abStack_1a30[0] = 0x2f;
        abStack_1a30[1] = 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_00030650 @ 00030650

undefined4 FUN_00030650(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  uint uVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  byte bVar15;
  bool bVar16;
  byte local_1e68 [256];
  undefined1 auStack_1d68 [320];
  undefined1 auStack_1c28 [512];
  byte local_1a28 [512];
  undefined1 auStack_1828 [1024];
  byte local_1428 [1024];
  char local_1028 [4100];
  
  iVar2 = FUN_00036a88(param_1,DAT_00030c5c + 0x30674,7);
  pcVar12 = local_1028;
  if ((iVar2 == 0) && (bVar15 = *(byte *)(param_1 + 7), bVar15 != 0)) {
    pbVar13 = (byte *)(param_1 + 7);
    pbVar3 = (byte *)FUN_000367dc(pbVar13,0x2f);
    pbVar4 = (byte *)FUN_000367dc(pbVar13,0x3a);
    if ((pbVar4 == (byte *)0x0) || (pbVar3 != (byte *)0x0 && pbVar3 <= pbVar4)) {
      if (bVar15 == 0x2f) {
        pbVar13 = local_1e68;
      }
      else {
        iVar2 = 0;
        pbVar4 = local_1e68;
        do {
          *pbVar4 = bVar15;
          pbVar13 = pbVar13 + 1;
          bVar15 = *pbVar13;
          iVar2 = iVar2 + 1;
          pbVar4 = pbVar4 + 1;
        } while (iVar2 != 0xff && (bVar15 != 0 && bVar15 != 0x2f));
        pbVar13 = local_1e68 + iVar2;
      }
      uVar8 = 0x50;
      *pbVar13 = 0;
    }
    else {
      if (pbVar13 < pbVar4) {
        uVar8 = 0;
        pbVar6 = local_1e68;
        do {
          pbVar9 = pbVar13 + 1;
          uVar8 = uVar8 + 1;
          bVar16 = 0xfe < uVar8;
          if (uVar8 != 0xff) {
            bVar16 = pbVar9 <= pbVar4;
          }
          *pbVar6 = *pbVar13;
          pbVar6 = pbVar6 + 1;
          pbVar13 = pbVar9;
        } while (bVar16 && (uVar8 != 0xff && pbVar4 != pbVar9));
        pbVar13 = local_1e68 + uVar8;
      }
      else {
        pbVar13 = local_1e68;
      }
      *pbVar13 = 0;
      uVar8 = FUN_00035ea8(pbVar4 + 1);
      if (DAT_00030c60 < uVar8 - 1) {
        return 0xffffffff;
      }
    }
    pbVar13 = local_1e68;
    if (local_1e68[0] != 0) {
      if (pbVar3 == (byte *)0x0) {
        iVar2 = 1;
        local_1a28[0] = 0x2f;
        local_1a28[1] = 0;
      }
      else {
        bVar15 = *pbVar3;
        if (bVar15 == 0) goto LAB_00030c3c;
        iVar2 = 0;
        pbVar4 = local_1a28;
        do {
          *pbVar4 = bVar15;
          pbVar3 = pbVar3 + 1;
          bVar15 = *pbVar3;
          iVar2 = iVar2 + 1;
          if (bVar15 == 0) break;
          pbVar4 = pbVar4 + 1;
        } while (iVar2 != DAT_00030c64);
      }
      local_1a28[iVar2] = 0;
      while( true ) {
        pcVar12[0] = '\0';
        pcVar12[1] = '\0';
        pcVar12[2] = '\0';
        pcVar12[3] = '\0';
        iVar2 = FUN_0002fe50(auStack_1d68,pcVar12,0x140,pbVar13);
        if ((iVar2 == 0) ||
           ((uVar8 != 0x50 &&
            ((iVar2 = FUN_0002fe1c(auStack_1d68,pcVar12,0x140,0x3a), iVar2 == 0 ||
             (iVar2 = FUN_0002fea4(auStack_1d68,pcVar12,0x140,uVar8), iVar2 == 0)))))) break;
        pbVar13[-0xffffffff00000010] = 0;
        pbVar13[-0xffffffff0000000f] = 0;
        pbVar13[-0xffffffff0000000e] = 0;
        pbVar13[-0xffffffff0000000d] = 0;
        pbVar13[-0xffffffff0000000c] = 0;
        pbVar13[-0xffffffff0000000b] = 0;
        pbVar13[-0xffffffff0000000a] = 0;
        pbVar13[-0xffffffff00000009] = 0;
        pbVar13[-0xffffffff00000008] = 0;
        pbVar13[-0xffffffff00000007] = 0;
        pbVar13[-0xffffffff00000006] = 0;
        pbVar13[-0xffffffff00000005] = 0;
        pbVar13[-0xffffffff00000004] = 0;
        pbVar13[-0xffffffff00000003] = 0;
        pbVar13[-0xffffffff00000002] = 0;
        pbVar13[-0xffffffff00000001] = 0;
        pcVar12[-0xffffffff00000e50] = '\x02';
        pcVar12[-0xffffffff00000e4f] = '\0';
        uVar1 = FUN_00034260(uVar8 & 0xffff);
        *(undefined2 *)(pcVar12 + -0xe4e) = uVar1;
        iVar2 = FUN_0001ec80(pbVar13,pbVar13 + -0xc);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_0003935c(DAT_00030c68 + 0x308c8,auStack_1c28,DAT_00030c64);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        pcVar12[iVar2 + -0xc00] = '\0';
        FUN_00039490(auStack_1c28);
        uVar8 = FUN_000349e8(2,1,0);
        if ((int)uVar8 < 0) {
          return 0xffffffff;
        }
        iVar2 = FUN_000340f8(uVar8,pbVar13 + -0x10,0x10);
        if (iVar2 != 0) {
LAB_00030be8:
          FUN_000391a4(uVar8);
          return 0xffffffff;
        }
        pbVar13 = pbVar13 + -0x14;
        pcVar12[-0xffffffff00000e54] = '\0';
        pcVar12[-0xffffffff00000e53] = '\0';
        pcVar12[-0xffffffff00000e52] = '\0';
        pcVar12[-0xffffffff00000e51] = '\0';
        iVar2 = FUN_0002fe50(auStack_1828,pbVar13,0x400,DAT_00030c6c + 0x30930);
        if (((((iVar2 == 0) ||
              (iVar2 = FUN_0002fe50(auStack_1828,pbVar13,0x400,local_1a28), iVar2 == 0)) ||
             (iVar2 = FUN_0002fe50(auStack_1828,pbVar13,0x400,DAT_00030c70 + 0x30970), iVar2 == 0))
            || ((iVar2 = FUN_0002fe50(auStack_1828,pbVar13,0x400,auStack_1d68), iVar2 == 0 ||
                (iVar2 = FUN_0002fe50(auStack_1828,pbVar13,0x400,DAT_00030c74 + 0x309ac), iVar2 == 0
                )))) ||
           ((iVar2 = FUN_00034884(uVar8,auStack_1828,*(undefined4 *)(pcVar12 + -0xe54),0), iVar2 < 0
            || (iVar2 = FUN_00031e04(auStack_1c28,DAT_00030c7c,DAT_00030c78), iVar2 < 0))))
        goto LAB_00030be8;
        pbVar13 = (byte *)0x0;
        pbVar3 = pbVar13;
LAB_000309f0:
        iVar5 = FUN_00034834(uVar8,pcVar12,0x1000,0);
        if (0 < iVar5) {
          if (3 < iVar5) {
            iVar7 = 0;
            pcVar10 = pcVar12;
            do {
              if (((*pcVar10 == '\r') && (pcVar10[1] == '\n')) &&
                 ((pcVar10[2] == '\r' && (pcVar10[3] == '\n')))) {
                if (pbVar3 == (byte *)0x1) goto LAB_00030abc;
                iVar5 = iVar5 - (iVar7 + 4);
                if (iVar5 < 1) {
                  pbVar3 = (byte *)0x1;
                }
                else {
                  iVar7 = FUN_000394f8(iVar2,pcVar12 + iVar7 + 4,iVar5);
                  if (iVar7 < 0) goto LAB_00030be0;
                  pbVar3 = (byte *)0x1;
                  pbVar13 = pbVar13 + iVar5;
                }
                goto LAB_000309f0;
              }
              iVar7 = iVar7 + 1;
              pcVar10 = pcVar10 + 1;
            } while (iVar7 != iVar5 + -3);
          }
          if (pbVar3 != (byte *)0x0) {
LAB_00030abc:
            iVar7 = FUN_000394f8(iVar2,pcVar12,iVar5);
            if (iVar7 < 0) goto LAB_00030be0;
            pbVar13 = pbVar13 + iVar5;
          }
          goto LAB_000309f0;
        }
        FUN_000391a4(iVar2);
        FUN_000391a4(uVar8);
        if ((int)pbVar13 < 0x3e9) {
          return 0;
        }
        FUN_0003503c(auStack_1c28,DAT_00030c78);
        iVar2 = FUN_00031e04(DAT_00030c80 + 0x30b18,0);
        if (iVar2 < 0) {
          FUN_000366a8(local_1428,0,0x400);
        }
        else {
          pbVar13 = local_1428;
          iVar5 = FUN_00039328(iVar2,pbVar13,DAT_00030c84);
          FUN_000391a4(iVar2);
          if ((-1 < iVar5) && (pcVar12[iVar5 + -0x400] = '\0', iVar5 != 0)) {
            pbVar3 = pbVar13;
            do {
              pbVar4 = pbVar3 + 1;
              if (*pbVar3 == 0) {
                *pbVar3 = 0x20;
              }
              pbVar3 = pbVar4;
            } while (pbVar13 + iVar5 != pbVar4);
          }
          uVar11 = (uint)(byte)pcVar12[-0x400];
          uVar14 = uVar11 & 0xdf;
          if ((pcVar12[-0x400] & 0xdfU) != 0) {
            uVar14 = 0;
            pbVar3 = pbVar13;
            do {
              pbVar3 = pbVar3 + 1;
              uVar11 = (uint)*pbVar3;
              uVar14 = uVar14 + 1;
            } while ((*pbVar3 & 0xdf) != 0);
          }
          uVar8 = uVar14;
          if (uVar11 == 0x20) {
            uVar8 = uVar14 + 1;
            uVar11 = (uint)(byte)pcVar12[uVar14 - 0x3ff];
          }
          if (uVar11 != 0) {
            iVar5 = FUN_00034bb8();
            if (iVar5 != 0) {
              return 0;
            }
            FUN_00034af4(auStack_1c28,auStack_1c28,pbVar13 + uVar8,0);
            FUN_00039198(0);
LAB_00030be0:
            FUN_000391a4(iVar2);
            goto LAB_00030be8;
          }
        }
        iVar2 = FUN_00034bb8();
        if (iVar2 != 0) {
          return 0;
        }
        FUN_00034af4(auStack_1c28,auStack_1c28,0);
        FUN_00039198(0);
        pcVar12 = (char *)0x0;
LAB_00030c3c:
        local_1a28[0] = 0x2f;
        local_1a28[1] = 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_000310dc @ 000310dc

ulonglong FUN_000310dc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar8 = param_4 ^ 0x80000000;
  uVar11 = param_2 << 1;
  param_4 = param_4 << 1;
  iVar10 = (int)uVar11 >> 0x15;
  iVar1 = (int)param_4 >> 0x15;
  if ((((uVar11 == param_4 && param_1 == param_3 || uVar11 == 0 && param_1 == 0) ||
       param_4 == 0 && param_3 == 0) || iVar10 == -1) || iVar1 == -1) {
    if (iVar10 == -1 || iVar1 == -1) {
      uVar11 = uVar8;
      uVar12 = param_3;
      if (iVar10 == -1) {
        uVar11 = param_2;
        uVar12 = param_1;
      }
      if (iVar10 != -1 || iVar1 != -1) {
        param_3 = uVar12;
        uVar8 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar15 = uVar12 == 0 && bVar14;
      if (uVar12 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (uVar8 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar11 == uVar8;
      }
      if (!bVar15) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar11,uVar12);
    }
    if (uVar11 != param_4 || param_1 != param_3) {
      if (uVar11 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = uVar8;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != uVar8) {
      return 0;
    }
    if (uVar11 >> 0x15 == 0) {
      bVar3 = (byte)(param_1 >> 0x1f);
      uVar11 = param_2 * 2 + (uint)bVar3;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar3)) {
        uVar11 = uVar11 | 0x80000000;
      }
      return CONCAT44(uVar11,param_1 << 1);
    }
    if (uVar11 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00031350:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar11 = uVar11 >> 0x15;
  param_4 = param_4 >> 0x15;
  uVar12 = param_4 - uVar11;
  bVar14 = uVar12 != 0;
  if (param_4 < uVar11) {
    uVar12 = -uVar12;
  }
  uVar7 = param_1;
  uVar9 = param_2;
  if (bVar14 && uVar11 <= param_4) {
    uVar11 = uVar11 + uVar12;
    uVar7 = param_3;
    uVar9 = uVar8;
    param_3 = param_1;
    uVar8 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar9,uVar7);
  }
  uVar6 = uVar9 & 0xfffff | 0x100000;
  if ((uVar9 & 0x80000000) != 0) {
    bVar14 = uVar7 != 0;
    uVar7 = -uVar7;
    uVar6 = -(uVar6 + bVar14);
  }
  uVar9 = uVar8 & 0xfffff | 0x100000;
  if ((uVar8 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar9 = -(uVar9 + bVar14);
  }
  if (uVar11 == uVar12) {
    uVar9 = uVar9 ^ 0x100000;
    if (uVar11 == 0) {
      uVar6 = uVar6 ^ 0x100000;
      uVar11 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar8 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_3 << (uVar8 & 0xff);
    param_3 = param_3 >> (uVar12 & 0xff);
    uVar5 = uVar7 + param_3;
    uVar2 = uVar9 << (uVar8 & 0xff);
    uVar8 = uVar5 + uVar2;
    uVar12 = uVar6 + CARRY4(uVar7,param_3) + ((int)uVar9 >> (uVar12 & 0xff)) +
             (uint)CARRY4(uVar5,uVar2);
  }
  else {
    uVar13 = uVar9 << (-uVar12 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar9 >> (uVar12 - 0x20 & 0xff);
    uVar8 = uVar7 + uVar12;
    uVar12 = uVar6 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar7,uVar12);
  }
  param_2 = uVar12 & 0x80000000;
  uVar7 = uVar12;
  if ((int)uVar12 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar7 = -uVar8;
    uVar8 = -(uVar8 + !bVar14);
    uVar7 = -(uVar12 + (bVar14 <= uVar7));
  }
  if (0xfffff < uVar7) {
    uVar9 = uVar11 - 1;
    if (0x1fffff < uVar7) {
      bVar3 = (byte)uVar7;
      uVar7 = uVar7 >> 1;
      bVar4 = (byte)uVar8;
      uVar8 = (uint)(bVar3 & 1) << 0x1f | uVar8 >> 1;
      uVar13 = (uint)(bVar4 & 1) << 0x1f | uVar13 >> 1;
      uVar9 = uVar11;
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00031350;
    }
LAB_000311f8:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar8 & 1);
    }
    return CONCAT44(uVar7 + uVar9 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar14) | param_2,
                    uVar8 + bVar14);
  }
  bVar3 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar9 = uVar8 * 2;
  bVar14 = CARRY4(uVar8,uVar8);
  uVar8 = uVar8 * 2 + (uint)bVar3;
  uVar7 = uVar7 * 2 + (uint)(bVar14 || CARRY4(uVar9,(uint)bVar3));
  uVar9 = uVar11 - 2;
  if (uVar11 - 1 != 0 && 0xfffff < uVar7) goto LAB_000311f8;
  uVar11 = uVar8;
  uVar6 = uVar7;
  if (uVar7 == 0) {
    uVar11 = 0;
    uVar6 = uVar8;
  }
  iVar10 = LZCOUNT(uVar6);
  if (uVar7 == 0) {
    iVar10 = iVar10 + 0x20;
  }
  uVar7 = iVar10 - 0xb;
  bVar16 = SBORROW4(uVar7,0x20);
  uVar8 = iVar10 - 0x2b;
  bVar14 = (int)uVar8 < 0;
  bVar15 = uVar8 == 0;
  if ((int)uVar7 < 0x20) {
    bVar16 = SCARRY4(uVar8,0xc);
    iVar10 = iVar10 + -0x1f;
    bVar14 = iVar10 < 0;
    bVar15 = iVar10 == 0;
    uVar8 = uVar7;
    if (!bVar15 && bVar14 == bVar16) {
      uVar11 = uVar6 << (uVar7 & 0xff);
      uVar6 = uVar6 >> (0xcU - iVar10 & 0xff);
      goto LAB_00031278;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar13 = 0x20 - uVar8;
  }
  uVar6 = uVar6 << (uVar8 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar6 = uVar6 | uVar11 >> (uVar13 & 0xff);
    uVar11 = uVar11 << (uVar8 & 0xff);
  }
LAB_00031278:
  if ((int)uVar7 <= (int)uVar9) {
    return CONCAT44(uVar6 + (uVar9 - uVar7) * 0x100000 | param_2,uVar11);
  }
  uVar8 = ~(uVar9 - uVar7);
  if ((int)uVar8 < 0x1f) {
    iVar10 = uVar8 - 0x13;
    if (iVar10 != 0 && iVar10 < 0 == SCARRY4(uVar8 - 0x1f,0xc)) {
      return CONCAT44(uVar12,uVar11 >> (0x20 - (0xcU - iVar10) & 0xff) |
                             uVar6 << (0xcU - iVar10 & 0xff)) & 0x80000000ffffffff;
    }
    uVar8 = uVar8 + 1;
    return CONCAT44(param_2 | uVar6 >> (uVar8 & 0xff),
                    uVar11 >> (uVar8 & 0xff) | uVar6 << (0x20 - uVar8 & 0xff));
  }
  return CONCAT44(uVar12,uVar6 >> (uVar8 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// Function: FUN_000310e0 @ 000310e0

ulonglong FUN_000310e0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  
  uVar9 = param_2 << 1;
  uVar6 = param_4 << 1;
  iVar8 = (int)uVar9 >> 0x15;
  iVar1 = (int)uVar6 >> 0x15;
  if ((((uVar9 == uVar6 && param_1 == param_3 || uVar9 == 0 && param_1 == 0) ||
       uVar6 == 0 && param_3 == 0) || iVar8 == -1) || iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar9 = param_4;
      uVar6 = param_3;
      if (iVar8 == -1) {
        uVar9 = param_2;
        uVar6 = param_1;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_3 = uVar6;
        param_4 = uVar9;
      }
      bVar14 = (uVar9 & 0xfffff) == 0;
      bVar15 = uVar6 == 0 && bVar14;
      if (uVar6 == 0 && bVar14) {
        bVar15 = param_3 == 0 && (param_4 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar9 == param_4;
      }
      if (!bVar15) {
        uVar9 = uVar9 | 0x80000;
      }
      return CONCAT44(uVar9,uVar6);
    }
    if (uVar9 != uVar6 || param_1 != param_3) {
      if (uVar9 == 0 && param_1 == 0) {
        param_1 = param_3;
        param_2 = param_4;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_2 != param_4) {
      return 0;
    }
    if (uVar9 >> 0x15 == 0) {
      bVar3 = (byte)(param_1 >> 0x1f);
      uVar9 = param_2 * 2 + (uint)bVar3;
      if (CARRY4(param_2,param_2) || CARRY4(param_2 * 2,(uint)bVar3)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(uVar9,param_1 << 1);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2 + 0x100000,param_1);
    }
    param_2 = param_2 & 0x80000000;
LAB_00031350:
    return (ulonglong)(param_2 | 0x7ff00000) << 0x20;
  }
  uVar9 = uVar9 >> 0x15;
  uVar6 = uVar6 >> 0x15;
  uVar11 = uVar6 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar6 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar10 = param_1;
  uVar7 = param_2;
  if (bVar14 && uVar9 <= uVar6) {
    uVar9 = uVar9 + uVar11;
    uVar10 = param_3;
    uVar7 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar7,uVar10);
  }
  uVar6 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar6 = -(uVar6 + bVar14);
  }
  uVar7 = param_4 & 0xfffff | 0x100000;
  if ((param_4 & 0x80000000) != 0) {
    bVar14 = param_3 != 0;
    param_3 = -param_3;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar9 == 0) {
      uVar6 = uVar6 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_3 << (uVar13 & 0xff);
    param_3 = param_3 >> (uVar11 & 0xff);
    uVar5 = uVar10 + param_3;
    uVar2 = uVar7 << (uVar13 & 0xff);
    uVar13 = uVar5 + uVar2;
    uVar6 = uVar6 + CARRY4(uVar10,param_3) + ((int)uVar7 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar5,uVar2);
  }
  else {
    uVar12 = uVar7 << (-uVar11 + 0x40 & 0xff);
    if (param_3 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar7 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar6 = uVar6 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_2 = uVar6 & 0x80000000;
  uVar11 = uVar6;
  if ((int)uVar6 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar6 + (bVar14 <= uVar11));
  }
  if (0xfffff < uVar11) {
    uVar10 = uVar9 - 1;
    if (0x1fffff < uVar11) {
      bVar3 = (byte)uVar11;
      uVar11 = uVar11 >> 1;
      bVar4 = (byte)uVar13;
      uVar13 = (uint)(bVar3 & 1) << 0x1f | uVar13 >> 1;
      uVar12 = (uint)(bVar4 & 1) << 0x1f | uVar12 >> 1;
      uVar10 = uVar9;
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00031350;
    }
LAB_000311f8:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_2,
                    uVar13 + bVar14);
  }
  bVar3 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar3;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar3));
  uVar10 = uVar9 - 2;
  if (uVar9 - 1 != 0 && 0xfffff < uVar11) goto LAB_000311f8;
  uVar9 = uVar13;
  uVar7 = uVar11;
  if (uVar11 == 0) {
    uVar9 = 0;
    uVar7 = uVar13;
  }
  iVar8 = LZCOUNT(uVar7);
  if (uVar11 == 0) {
    iVar8 = iVar8 + 0x20;
  }
  uVar13 = iVar8 - 0xb;
  bVar16 = SBORROW4(uVar13,0x20);
  uVar11 = iVar8 - 0x2b;
  bVar14 = (int)uVar11 < 0;
  bVar15 = uVar11 == 0;
  if ((int)uVar13 < 0x20) {
    bVar16 = SCARRY4(uVar11,0xc);
    iVar8 = iVar8 + -0x1f;
    bVar14 = iVar8 < 0;
    bVar15 = iVar8 == 0;
    uVar11 = uVar13;
    if (!bVar15 && bVar14 == bVar16) {
      uVar9 = uVar7 << (uVar13 & 0xff);
      uVar7 = uVar7 >> (0xcU - iVar8 & 0xff);
      goto LAB_00031278;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar12 = 0x20 - uVar11;
  }
  uVar7 = uVar7 << (uVar11 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar7 = uVar7 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_00031278:
  if ((int)uVar13 <= (int)uVar10) {
    return CONCAT44(uVar7 + (uVar10 - uVar13) * 0x100000 | param_2,uVar9);
  }
  uVar11 = ~(uVar10 - uVar13);
  if ((int)uVar11 < 0x1f) {
    iVar8 = uVar11 - 0x13;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar11 - 0x1f,0xc)) {
      return CONCAT44(uVar6,uVar9 >> (0x20 - (0xcU - iVar8) & 0xff) | uVar7 << (0xcU - iVar8 & 0xff)
                     ) & 0x80000000ffffffff;
    }
    uVar11 = uVar11 + 1;
    return CONCAT44(param_2 | uVar7 >> (uVar11 & 0xff),
                    uVar9 >> (uVar11 & 0xff) | uVar7 << (0x20 - uVar11 & 0xff));
  }
  return CONCAT44(uVar6,uVar7 >> (uVar11 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// Function: FUN_0003138c @ 0003138c

ulonglong FUN_0003138c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint in_r12;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = 0;
  iVar3 = LZCOUNT(param_1);
  uVar4 = iVar3 + 0x15;
  bVar7 = SBORROW4(uVar4,0x20);
  uVar2 = iVar3 - 0xb;
  bVar5 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  if (uVar4 < 0x20) {
    bVar7 = SCARRY4(uVar2,0xc);
    bVar5 = false;
    bVar6 = iVar3 + 1 == 0;
    uVar2 = uVar4;
    if (!bVar6 && !bVar7) {
      uVar1 = param_1 << uVar4;
      param_1 = param_1 >> (0xcU - (iVar3 + 1) & 0xff);
      goto LAB_00031278;
    }
  }
  if (bVar6 || bVar5 != bVar7) {
    in_r12 = 0x20 - uVar2;
  }
  param_1 = param_1 << (uVar2 & 0xff);
  if (bVar6 || bVar5 != bVar7) {
    param_1 = param_1 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar2 & 0xff);
  }
LAB_00031278:
  if (uVar4 < 0x433) {
    return CONCAT44(param_1 + (0x432 - uVar4) * 0x100000,uVar1);
  }
  uVar2 = ~(0x432 - uVar4);
  if (0x1e < (int)uVar2) {
    return (ulonglong)(param_1 >> (uVar2 - 0x1f & 0xff));
  }
  iVar3 = uVar2 - 0x13;
  if (iVar3 == 0 || iVar3 < 0 != SCARRY4(uVar2 - 0x1f,0xc)) {
    uVar2 = uVar2 + 1;
    return CONCAT44(param_1 >> (uVar2 & 0xff),
                    uVar1 >> (uVar2 & 0xff) | param_1 << (0x20 - uVar2 & 0xff));
  }
  return (ulonglong)(uVar1 >> (0x20 - (0xcU - iVar3) & 0xff) | param_1 << (0xcU - iVar3 & 0xff));
}

// Function: FUN_000313b0 @ 000313b0

ulonglong FUN_000313b0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint in_r12;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar6 = param_1 & 0x80000000;
  uVar2 = param_1;
  if ((int)uVar6 < 0) {
    uVar2 = -param_1;
  }
  uVar1 = 0;
  iVar4 = LZCOUNT(uVar2);
  uVar5 = iVar4 + 0x15;
  bVar9 = SBORROW4(uVar5,0x20);
  uVar3 = iVar4 - 0xb;
  bVar7 = (int)uVar3 < 0;
  bVar8 = uVar3 == 0;
  if (uVar5 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    bVar7 = false;
    bVar8 = iVar4 + 1 == 0;
    uVar3 = uVar5;
    if (!bVar8 && !bVar9) {
      uVar1 = uVar2 << uVar5;
      uVar2 = uVar2 >> (0xcU - (iVar4 + 1) & 0xff);
      goto LAB_00031278;
    }
  }
  if (bVar8 || bVar7 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar2 = uVar2 << (uVar3 & 0xff);
  if (bVar8 || bVar7 != bVar9) {
    uVar2 = uVar2 | 0U >> (in_r12 & 0xff);
    uVar1 = 0 << (uVar3 & 0xff);
  }
LAB_00031278:
  if (uVar5 < 0x433) {
    return CONCAT44(uVar2 + (0x432 - uVar5) * 0x100000 | uVar6,uVar1);
  }
  uVar3 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar3) {
    return CONCAT44(param_1,uVar2 >> (uVar3 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar4 = uVar3 - 0x13;
  if (iVar4 == 0 || iVar4 < 0 != SCARRY4(uVar3 - 0x1f,0xc)) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar6 | uVar2 >> (uVar3 & 0xff),
                    uVar1 >> (uVar3 & 0xff) | uVar2 << (0x20 - uVar3 & 0xff));
  }
  return CONCAT44(param_1,uVar1 >> (0x20 - (0xcU - iVar4) & 0xff) | uVar2 << (0xcU - iVar4 & 0xff))
         & 0x80000000ffffffff;
}

// Function: FUN_000313d8 @ 000313d8

ulonglong FUN_000313d8(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint in_r12;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  
  uVar3 = param_1 << 1;
  bVar9 = uVar3 == 0;
  uVar1 = param_1 & 0x80000000;
  uVar5 = (uint)((int)uVar3 >> 3) >> 1;
  uVar2 = uVar1 | uVar5;
  param_1 = param_1 << 0x1d;
  if (!bVar9) {
    param_4 = uVar3 & 0xff000000;
    bVar9 = param_4 == 0;
  }
  if (!bVar9) {
    bVar9 = param_4 == 0xff000000;
  }
  if (!bVar9) {
    return CONCAT44(uVar2,param_1) ^ 0x3800000000000000;
  }
  if ((uVar3 & 0xffffff) == 0) {
    return CONCAT44(uVar2,param_1);
  }
  if (param_4 == 0xff000000) {
    return CONCAT44(uVar2,param_1) | 0x8000000000000;
  }
  uVar3 = param_1;
  uVar4 = uVar5;
  if (uVar5 == 0) {
    uVar3 = 0;
    uVar4 = param_1;
  }
  iVar6 = LZCOUNT(uVar4);
  if (uVar5 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar10 = SBORROW4(uVar7,0x20);
  uVar5 = iVar6 - 0x2b;
  bVar9 = (int)uVar5 < 0;
  bVar8 = uVar5 == 0;
  if ((int)uVar7 < 0x20) {
    bVar10 = SCARRY4(uVar5,0xc);
    iVar6 = iVar6 + -0x1f;
    bVar9 = iVar6 < 0;
    bVar8 = iVar6 == 0;
    uVar5 = uVar7;
    if (!bVar8 && bVar9 == bVar10) {
      uVar3 = uVar4 << (uVar7 & 0xff);
      uVar4 = uVar4 >> (0xcU - iVar6 & 0xff);
      goto LAB_00031278;
    }
  }
  if (bVar8 || bVar9 != bVar10) {
    in_r12 = 0x20 - uVar5;
  }
  uVar4 = uVar4 << (uVar5 & 0xff);
  if (bVar8 || bVar9 != bVar10) {
    uVar4 = uVar4 | uVar3 >> (in_r12 & 0xff);
    uVar3 = uVar3 << (uVar5 & 0xff);
  }
LAB_00031278:
  if ((int)uVar7 < 0x381) {
    return CONCAT44(uVar4 + (0x380 - uVar7) * 0x100000 | uVar1,uVar3);
  }
  uVar5 = ~(0x380 - uVar7);
  if (0x1e < (int)uVar5) {
    return CONCAT44(uVar2,uVar4 >> (uVar5 - 0x1f & 0xff)) & 0x80000000ffffffff;
  }
  iVar6 = uVar5 - 0x13;
  if (iVar6 == 0 || iVar6 < 0 != SCARRY4(uVar5 - 0x1f,0xc)) {
    uVar5 = uVar5 + 1;
    return CONCAT44(uVar1 | uVar4 >> (uVar5 & 0xff),
                    uVar3 >> (uVar5 & 0xff) | uVar4 << (0x20 - uVar5 & 0xff));
  }
  return CONCAT44(uVar2,uVar3 >> (0x20 - (0xcU - iVar6) & 0xff) | uVar4 << (0xcU - iVar6 & 0xff)) &
         0x80000000ffffffff;
}

// Function: FUN_00031580 @ 00031580

undefined8 FUN_00031580(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  
  if (param_4 < param_2 || param_2 - param_4 < (uint)(param_3 <= param_1)) {
    if (param_4 == 0) {
      iVar6 = LZCOUNT(param_3) + 0x20;
    }
    else {
      iVar6 = LZCOUNT(param_4);
    }
    if (param_2 == 0) {
      iVar2 = LZCOUNT(param_1) + 0x20;
    }
    else {
      iVar2 = LZCOUNT(param_2);
    }
    uVar7 = iVar6 - iVar2;
    uVar9 = uVar7 - 0x20;
    uVar8 = 0x20 - uVar7;
    uVar5 = param_4 << (uVar7 & 0xff) | param_3 << (uVar9 & 0xff) | param_3 >> (uVar8 & 0xff);
    param_3 = param_3 << (uVar7 & 0xff);
    if (uVar5 < param_2 || param_2 - uVar5 < (uint)(param_3 <= param_1)) {
      bVar12 = param_1 < param_3;
      param_1 = param_1 - param_3;
      uVar3 = 1 << (uVar9 & 0xff) | 1U >> (uVar8 & 0xff);
      param_2 = param_2 - (uVar5 + bVar12);
      uVar1 = 1 << (uVar7 & 0xff);
    }
    else {
      uVar1 = 0;
      uVar3 = uVar1;
    }
    if (uVar7 != 0) {
      uVar4 = param_3 >> 1 | uVar5 << 0x1f;
      uVar5 = uVar5 >> 1;
      uVar10 = uVar7;
      do {
        while (param_2 <= uVar5 && (uint)(uVar4 <= param_1) <= param_2 - uVar5) {
          bVar12 = CARRY4(param_1,param_1);
          param_1 = param_1 * 2;
          param_2 = param_2 * 2 + (uint)bVar12;
          uVar10 = uVar10 - 1;
          if (uVar10 == 0) goto LAB_00031664;
        }
        bVar12 = param_1 < uVar4;
        uVar11 = param_1 - uVar4;
        param_1 = uVar11 * 2 + 1;
        param_2 = (param_2 - (uVar5 + bVar12)) * 2 + (uint)CARRY4(uVar11,uVar11) +
                  (uint)(0xfffffffe < uVar11 * 2);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_00031664:
      bVar12 = CARRY4(uVar1,param_1);
      uVar5 = uVar1 + param_1;
      param_1 = param_1 >> (uVar7 & 0xff) | param_2 << (uVar8 & 0xff) | param_2 >> (uVar9 & 0xff);
      iVar6 = uVar3 + param_2;
      param_2 = param_2 >> (uVar7 & 0xff);
      uVar3 = param_1 << (uVar7 & 0xff);
      uVar1 = uVar5 - uVar3;
      uVar3 = (iVar6 + (uint)bVar12) -
              ((param_2 << (uVar7 & 0xff) | param_1 << (uVar9 & 0xff) | param_1 >> (uVar8 & 0xff)) +
              (uint)(uVar5 < uVar3));
    }
  }
  else {
    uVar1 = 0;
    uVar3 = uVar1;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  return CONCAT44(uVar3,uVar1);
}

// Function: FUN_000316a0 @ 000316a0

uint FUN_000316a0(uint param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  uint local_148;
  uint auStack_144 [3];
  uint local_138;
  int local_134;
  int local_12c;
  uint local_114;
  
  if ((0xf8 < param_1) ||
     (uVar2 = (uint)*(short *)(DAT_00031860 + 0x316c0 + param_1 * 2), uVar2 == 0)) {
    puVar3 = (undefined4 *)FUN_00031c30();
    *puVar3 = 0x16;
    return 0xffffffff;
  }
  if ((int)(uVar2 + 1) < 0 == SCARRY4(uVar2,1)) {
    return uVar2;
  }
  if ((int)(uVar2 + 0x100) < 0 != SCARRY4(uVar2,0x100)) {
    FUN_00033a90(uVar2 & 0x3fff,&local_148);
    if (auStack_144[0] == 0xffffffff && local_148 == 0xffffffff) {
      return 0xffffffff;
    }
    bVar5 = auStack_144[0] != 0 || auStack_144[0] < (0x7fffffff < local_148);
    goto LAB_0003171c;
  }
  switch(uVar2 & 0xff) {
  case 1:
    uVar2 = DAT_0003186c;
    break;
  case 2:
    uVar2 = 0x20000;
    break;
  case 3:
    uVar2 = 0x8000;
    break;
  case 4:
    uVar2 = *(uint *)(DAT_00031864 + 0x317a0);
    break;
  case 5:
    goto LAB_00031720;
  case 6:
    goto LAB_00031788;
  case 7:
LAB_00031788:
    local_148 = 1;
    FUN_000366a8(auStack_144,0,0x7c);
    software_interrupt(0);
    iVar4 = 0;
    uVar2 = 0;
    do {
      while (bVar1 = *(byte *)((int)auStack_144 + iVar4 + -4), bVar1 != 0) {
        *(byte *)((int)auStack_144 + iVar4 + -4) = bVar1 & bVar1 - 1;
        uVar2 = uVar2 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x80);
    break;
  case 8:
    goto LAB_000317f4;
  case 9:
LAB_000317f4:
    FUN_00032058(&local_148);
    if (local_114 == 0) {
      local_114 = 1;
    }
    if (param_1 != 0x55) {
      local_138 = local_134 + local_12c;
    }
    uVar6 = FUN_000314f0((int)((ulonglong)local_138 * (ulonglong)local_114),
                         (int)((ulonglong)local_138 * (ulonglong)local_114 >> 0x20),
                         *(undefined4 *)(DAT_00031868 + 0x31858),0);
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    local_148 = (uint)uVar6;
    bVar5 = uVar2 != 0 || uVar2 < (0x7fffffff < local_148);
LAB_0003171c:
    if (!bVar5) {
      return local_148;
    }
    goto LAB_00031720;
  case 10:
    uVar2 = 0;
    break;
  case 0xb:
LAB_00031720:
    uVar2 = 0x7fffffff;
  }
  return uVar2;
}

// Function: FUN_000318ec @ 000318ec

int FUN_000318ec(undefined4 *param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  
  if ((int)param_1[4] <= (int)param_1[3]) {
    uVar2 = param_1[2];
    software_interrupt(0);
    if ((int)uVar2 < 1) {
      uVar3 = uVar2 + 2;
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      if ((uVar3 & uVar2 >> 0x1f) != 0) {
        piVar4 = (int *)FUN_00031c30();
        *piVar4 = -uVar2;
        return 0;
      }
      return 0;
    }
    param_1[4] = uVar2;
    param_1[3] = 0;
  }
  iVar5 = (int)param_1 + param_1[3] + 0x18;
  uVar1 = *(ushort *)(iVar5 + 0x10);
  uVar6 = *(undefined4 *)(iVar5 + 0xc);
  *param_1 = *(undefined4 *)(iVar5 + 8);
  param_1[1] = uVar6;
  param_1[3] = (uint)uVar1 + param_1[3];
  return iVar5;
}

// Function: FUN_00031974 @ 00031974

void FUN_00031974(void)

{
  return;
}

// Function: FUN_00031978 @ 00031978

void FUN_00031978(int param_1,char *param_2)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 auStack_c8 [8];
  undefined4 local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [24];
  undefined4 local_98;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_70;
  int local_54;
  undefined4 local_4c;
  char *local_34;
  int local_30;
  undefined1 auStack_18 [4];
  
  iVar11 = DAT_00031b50;
  FUN_000366a8(auStack_b0,0,0x98);
  iVar11 = iVar11 + 0x319ac;
  **(int **)(iVar11 + DAT_00031b54) = param_1;
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 4;
    iVar6 = iVar6 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar6 * 4);
  uVar7 = DAT_00031b58 + 0x319d4;
  *(uint **)(DAT_00031b58 + 0x319dc) = puVar4;
  while (puVar9 = (undefined1 *)*puVar4, puVar9 != (undefined1 *)0x0) {
    puVar10 = puVar9;
    if (puVar9 < (undefined1 *)0x26) {
      puVar10 = auStack_18 + (int)puVar9 * 4;
      uVar7 = puVar4[1];
    }
    puVar4 = puVar4 + 2;
    if (puVar9 < (undefined1 *)0x26) {
      *(uint *)(puVar10 + -0x98) = uVar7;
    }
  }
  *(undefined4 *)(DAT_00031b5c + 0x319f0) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_00031b60 + 0x31a04) = local_30;
  }
  *(undefined4 *)(DAT_00031b64 + 0x31a30) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_00031b68 + 0x31a30);
  }
  **(undefined4 **)(iVar11 + DAT_00031b6c) = param_2;
  puVar5 = *(undefined4 **)(iVar11 + DAT_00031b70);
  do {
    *puVar5 = param_2;
    pcVar8 = param_2;
    do {
      param_2 = pcVar8 + 1;
      cVar3 = *pcVar8;
      if (cVar3 == '\0') {
        FUN_00039660(auStack_b0);
        FUN_00031974(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          iVar11 = FUN_000366a8(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if (iVar11 < 0) {
            pcVar2 = (code *)software_udf(0,0x31af4);
            (*pcVar2)();
          }
          iVar6 = 0;
          do {
            if (((*(ushort *)(iVar11 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_00031b74 + 0x31b08 < 0)) {
              pcVar2 = (code *)software_udf(0,0x31b24);
              (*pcVar2)();
            }
            iVar6 = iVar6 + 1;
            iVar11 = iVar11 + 8;
          } while (iVar6 != 3);
          *(undefined1 *)(DAT_00031b7c + 0x31b4a) = 1;
        }
        return;
      }
      pcVar8 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// Function: FUN_00031b80 @ 00031b80

void FUN_00031b80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_00031bb4;
  _DT_INIT();
  puVar3 = *(undefined4 **)(iVar1 + 0x31b98 + DAT_00031bbc);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x31b98 + DAT_00031bb8); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// Function: FUN_00031c4c @ 00031c4c

void FUN_00031c4c(void)

{
  return;
}

// Function: FUN_00031eec @ 00031eec

void FUN_00031eec(void)

{
  FUN_00031eb8(0);
  return;
}

// Function: FUN_00031f80 @ 00031f80

void FUN_00031f80(void)

{
  FUN_00031f08();
  return;
}

// Function: FUN_00031fc4 @ 00031fc4

void FUN_00031fc4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  software_interrupt(0);
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00031e90(param_1,param_2,param_3,param_4,param_1,&uStack_c,param_3);
  return;
}

// Function: FUN_0003206c @ 0003206c

int FUN_0003206c(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 != 0) && ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) != 0)) {
    puVar4 = (undefined4 *)
             FUN_00031c30(param_1,param_2,(int)((ulonglong)param_1 * (ulonglong)param_2));
    *puVar4 = 0xc;
    return 0;
  }
  param_1 = param_1 * param_2;
  iVar1 = thunk_FUN_00033664(param_1);
  if ((iVar1 == 0) ||
     ((*(int *)(DAT_00032154 + 0x320a4) == 0 && (iVar2 = FUN_000338d8(), iVar2 != 0)))) {
    return iVar1;
  }
  if (0xfff < param_1) {
    uVar6 = iVar1 + param_1;
    uVar5 = uVar6 & 0xfff;
LAB_000320cc:
    uVar6 = FUN_000366a8(uVar6 - uVar5,0);
    param_1 = uVar6 - iVar1;
    if (0xfff < param_1) {
      uVar3 = uVar6 - 0x1000;
      iVar2 = 0x1000 - uVar6;
      do {
        uVar5 = uVar6 + iVar2;
        if ((*(int *)(uVar6 - 8) != 0 || *(int *)(uVar6 - 0x10) != 0) ||
            (*(int *)(uVar6 - 4) != 0 || *(int *)(uVar6 - 0xc) != 0)) goto LAB_000320cc;
        uVar6 = uVar6 - 0x10;
      } while (uVar3 != uVar6);
      uVar5 = 0;
      goto LAB_000320cc;
    }
  }
  iVar1 = FUN_000366a8(iVar1,0,param_1);
  return iVar1;
}

// Function: FUN_00032738 @ 00032738

void FUN_00032738(int param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_30;
  int local_2c;
  
  if (param_1 != 0) {
    iVar3 = FUN_00032204();
    iVar4 = FUN_0003237c();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x32788);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x32798);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x327a8);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x327b8);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x327cc);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x327dc);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_00032948 + 0x32830);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_00031c30();
        uVar9 = *puVar5;
        FUN_00033fc8(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_0003294c;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x32894);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00032950 + 0x328ef) != '\0') {
          FUN_00037268(DAT_00032954 + 0x32900);
        }
        FUN_000323c8(&local_30,iVar3,uVar11);
        FUN_00037360(DAT_00032958 + 0x32920);
        if (local_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_00031c30();
        uVar9 = *puVar5;
        FUN_000340d0(local_30,local_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x32887) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_00032160(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// Function: FUN_00032a00 @ 00032a00

void FUN_00032a00(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_000329b4();
  iVar4 = (int)uVar8;
  uVar6 = (iVar4 - param_3) - 4;
  iVar3 = iVar4 * (int)((ulonglong)uVar8 >> 0x20) + *(int *)(param_1 + 8) + 0x10;
  bVar7 = *(char *)(iVar3 + -3) != '\0';
  if (bVar7) {
    param_4 = (uint)*(ushort *)(iVar3 + -2);
  }
  else {
    param_4 = param_4 & 0xff;
  }
  if (bVar7) {
    param_4 = param_4 + 1 & 0xff;
  }
  uVar1 = uVar6 >> 4;
  iVar4 = iVar3 + iVar4 + -4;
  if (*(char *)(iVar3 + -4) != '\0') {
    pcVar2 = (code *)software_udf(0,0x32a5c);
    (*pcVar2)();
  }
  if (uVar1 < param_4) {
    uVar6 = uVar1 | uVar6 >> 5;
    uVar6 = uVar6 | uVar6 >> 2;
    param_4 = param_4 & (uVar6 | uVar6 >> 4);
    if (uVar1 < param_4) {
      param_4 = (param_4 - uVar1) - 1;
    }
    if (uVar1 < param_4) {
      pcVar2 = (code *)software_udf(0,0x32a8c);
      (*pcVar2)();
    }
  }
  if (param_4 != 0) {
    *(short *)(iVar3 + -2) = (short)param_4;
    *(undefined1 *)(iVar3 + -3) = 0xe0;
    iVar3 = iVar3 + param_4 * 0x10;
    *(undefined1 *)(iVar3 + -4) = 0;
  }
  iVar5 = *(int *)(param_1 + 8);
  *(char *)(iVar3 + -3) = (char)((ulonglong)uVar8 >> 0x20);
  *(short *)(iVar3 + -2) = (short)((uint)(iVar3 - (iVar5 + 0x10)) >> 4);
  param_3 = (iVar4 - iVar3) - param_3;
  if ((param_3 != 0) && (*(undefined1 *)(iVar4 - param_3) = 0, 4 < param_3)) {
    *(int *)(iVar4 + -4) = param_3;
    param_3 = 5;
    *(undefined1 *)(iVar4 + -5) = 0;
  }
  *(byte *)(iVar3 + -3) = (*(byte *)(iVar3 + -3) & 0x1f) + (char)param_3 * ' ';
  return;
}

// Function: FUN_00032c14 @ 00032c14

int * FUN_00032c14(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int local_20;
  undefined4 local_1c;
  
  iVar9 = DAT_00032f38;
  if (*(int *)(DAT_00032f30 + 0x32c2c) == 0) {
    local_20 = (int)&local_20 * DAT_00032f34;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_00032f3c;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x32c58) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        FUN_00035fb4(&local_20,*(int *)(*(int *)(iVar9 + 0x32c58) + iVar4 + 4) + 8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_00032f3c + 0x32c74) = local_20;
    *(undefined4 *)(iVar2 + 0x32c78) = local_1c;
    *(undefined4 *)(iVar2 + 0x32c7c) = 1;
  }
  iVar9 = DAT_00032f40;
  piVar10 = *(int **)(DAT_00032f40 + 0x32c98);
  uVar3 = *(uint *)(DAT_00032f44 + 0x32cac);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_00032f40 + 0x32ca0) == 0) {
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      if ((*(int *)(DAT_00032f40 + 0x32ca4) == 0) &&
         (iVar9 = *(int *)(DAT_00032f40 + 0x32e7c), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + uVar3;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_00032f40 + 0x32e7c) = 0;
          iVar4 = uVar3 * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          FUN_00033fdc(*(undefined4 *)(DAT_00032f48 + 0x32f20),uVar3,0,0x32,0xffffffff);
        }
        iVar9 = DAT_00032f4c;
        *(int *)((int)&DAT_00032f3c + DAT_00032f4c) = iVar4;
        *(uint *)(iVar9 + 0x32d74) = iVar4 - uVar3;
        bVar1 = false;
        *(uint *)(iVar9 + 0x32d64) = uVar3 >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_00032f50;
      if (*(int *)(DAT_00032f50 + 0x32d80) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_00032f50 + 0x32d84) & 0xff);
        iVar2 = FUN_00033fdc(0,iVar4 * uVar3,0,0x22,0xffffffff);
        if (iVar2 == -1) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x32d80) = (uVar3 >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 0x32d90) = iVar2 + uVar3;
        *(int *)(iVar9 + 0x32d84) = *(int *)(iVar9 + 0x32d84) + 1;
      }
      puVar11 = *(undefined4 **)(DAT_00032f54 + 0x32e04);
      if (((uint)puVar11 & uVar3 - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = FUN_0003408c(puVar11,uVar3,3), iVar9 != 0)) &&
         (piVar10 = (int *)FUN_00031c30(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_00032f58;
      *(int *)(DAT_00032f58 + 0x32e18) = *(int *)(DAT_00032f58 + 0x32e18) + -1;
      *(undefined4 **)(iVar9 + 0x32e28) = puVar11 + 0x400;
      if (*(int *)(iVar9 + 0x32e24) == 0) {
        *(undefined4 **)(iVar9 + 0x32e20) = puVar11;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x32e24) + 8) = puVar11;
      }
      iVar9 = DAT_00032f5c;
      puVar8 = (undefined4 *)(DAT_00032f5c + 0x32e2c);
      *(undefined4 **)(DAT_00032f5c + 0x32e54) = puVar11;
      uVar5 = *(undefined4 *)(iVar9 + 0x32e30);
      *puVar11 = *puVar8;
      puVar11[1] = uVar5;
      puVar11[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x32e44) = 0xaa;
      *(undefined4 **)(iVar9 + 0x32e40) = puVar11 + 4;
    }
    iVar9 = DAT_00032f60;
    piVar10 = *(int **)(DAT_00032f60 + 0x32e64);
    *(int *)(DAT_00032f60 + 0x32e68) = *(int *)(DAT_00032f60 + 0x32e68) + -1;
    *(int **)(iVar9 + 0x32e64) = piVar10 + 6;
  }
  else {
    piVar7 = (int *)piVar10[1];
    if (piVar10 == piVar7) {
      piVar7 = (int *)0x0;
    }
    else {
      iVar4 = *piVar10;
      *(int **)(iVar4 + 4) = piVar7;
      *piVar7 = iVar4;
      if (piVar10 != *(int **)(iVar9 + 0x32c98)) goto LAB_00032cc0;
    }
    *(int **)(iVar9 + 0x32c98) = piVar7;
  }
LAB_00032cc0:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// Function: FUN_00032f68 @ 00032f68

int FUN_00032f68(uint param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  
  iVar16 = param_1 + 0xc;
  iVar11 = DAT_00033610 + 0x32f7c;
  piVar14 = *(int **)(iVar11 + iVar16 * 4);
  if (piVar14 != (int *)0x0) {
    uVar6 = piVar14[3];
    if (uVar6 == 0) {
      piVar12 = (int *)piVar14[1];
      if (piVar14[4] != 0) {
        *(int **)(iVar11 + iVar16 * 4) = piVar12;
LAB_00033248:
        uVar6 = piVar12[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar12 + 5) & 0x1f))) &&
           ((*(byte *)(piVar12 + 5) & 0x20) != 0)) {
          piVar12 = (int *)piVar12[1];
          *(int **)(DAT_00033638 + 0x3327c + iVar16 * 4) = piVar12;
          uVar6 = piVar12[4];
        }
        iVar11 = piVar12[2];
        uVar13 = *(byte *)(iVar11 + 4) & 0x1f;
        piVar14 = piVar12;
        if ((uVar6 & ~(-2 << uVar13)) == 0) {
          piVar14 = (int *)piVar12[1];
          if (piVar12 == piVar14) {
            iVar17 = uVar13 + 2;
            iVar8 = (uint)*(ushort *)
                           (DAT_00033644 + 0x33330 + (*(ushort *)(piVar14 + 5) >> 5 & 0x7e)) * 0x10;
            uVar6 = iVar8 * iVar17 + 0x10;
            while (uVar13 = iVar8 + uVar6, (int)(uVar6 ^ uVar13 - 1) < 0x1000) {
              iVar17 = iVar17 + 1;
              uVar6 = uVar13;
            }
            iVar8 = (*(byte *)(piVar14 + 5) & 0x1f) + 1;
            if (iVar17 <= iVar8) {
              iVar8 = iVar17;
            }
            *(byte *)(iVar11 + 4) = (char)iVar8 - 1U & 0x1f | *(byte *)(iVar11 + 4) & 0xe0;
          }
          else {
            *(int **)(DAT_0003363c + 0x332b0 + iVar16 * 4) = piVar14;
          }
        }
        if (piVar14[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x332c0);
          (*pcVar2)();
        }
        iVar11 = 2 << (*(byte *)(piVar14[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_00033640 + 0x332ec);
        do {
          uVar6 = piVar14[4];
          uVar13 = -iVar11 & uVar6;
          do {
            uVar20 = (*(code *)*puVar18)(uVar6,uVar13);
            uVar13 = (uint)((ulonglong)uVar20 >> 0x20);
            if ((int)uVar20 == 0) {
              uVar6 = iVar11 - 1U & uVar6;
              piVar14[3] = uVar6;
              if (uVar6 == 0) {
                pcVar2 = (code *)software_udf(0,0x335ac);
                (*pcVar2)();
              }
              uVar13 = (*(ushort *)(piVar14 + 5) >> 6 & 0x3f) - 7;
              if (uVar13 < 0x20) {
                iVar11 = DAT_00033660 + 0x335d4 + uVar13;
                cVar7 = *(char *)(iVar11 + 0x1d0);
                if (cVar7 != '\0') {
                  *(char *)(iVar11 + 0x1d0) = cVar7 + -1;
                }
              }
              goto LAB_000335e4;
            }
          } while (uVar6 == piVar14[4]);
        } while( true );
      }
      if (piVar14 == piVar12) {
        *(undefined4 *)(iVar11 + iVar16 * 4) = 0;
      }
      else {
        iVar8 = *piVar14;
        *(int **)(iVar8 + 4) = piVar12;
        *piVar12 = iVar8;
        if (piVar14 == *(int **)(iVar11 + iVar16 * 4)) {
          *(int **)(iVar11 + iVar16 * 4) = piVar12;
        }
      }
      piVar14[1] = 0;
      *piVar14 = 0;
      piVar12 = *(int **)(DAT_00033614 + 0x32ff0 + iVar16 * 4);
      if (piVar12 != (int *)0x0) goto LAB_00033248;
    }
    else {
LAB_000335e4:
      uVar13 = -uVar6 & uVar6;
      piVar14[3] = uVar6 & ~-uVar6;
      if (uVar13 != 0) {
        return 0x1f - LZCOUNT(-uVar13 & uVar13);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_00033618 + 0x33008 + param_1 * 2);
  iVar8 = FUN_00032c14();
  iVar11 = uVar6 * 0x10;
  if (iVar8 != 0) {
    iVar17 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_0003361c + 0x33028 + iVar17 * 4);
    uVar13 = *(uint *)(DAT_00033620 + 0x33054);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_00033624 + 0x3304c + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_00033624 + 0x3304c + param_1 * 3 + 1) << 2) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = 0;
      }
      uVar15 = (uint)*(byte *)(DAT_00033628 + 0x3307c + param_1 * 3 + iVar9);
    }
    else {
      for (uVar15 = (uint)*(byte *)(DAT_00033648 + 0x333a0 + (param_1 & 3));
          ((uVar15 & 1) == 0 && (uVar19 < uVar15 << 2)); uVar15 = (int)uVar15 >> 1) {
      }
      for (; 0xfffff < iVar11 * uVar15; uVar15 = (int)uVar15 >> 1) {
      }
    }
    if ((uVar15 == 1) && (iVar11 + 0x10U <= uVar13 >> 1)) {
      uVar15 = 2;
    }
    if (uVar13 >> 1 < iVar11 * uVar15 + 0x10) {
      if (param_1 - 7 < 0x20) {
        iVar9 = DAT_0003362c + 0x330c4 + (param_1 - 7);
        bVar3 = *(byte *)(iVar9 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar9 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_0003362c + 0x332b4) - (uint)*(byte *)(iVar9 + 0x1b0)) < 10)) {
          if (bVar3 < 99) {
            cVar7 = bVar3 + 1;
          }
          else {
            cVar7 = -0x6a;
          }
          *(char *)(iVar9 + 0x1d0) = cVar7;
        }
      }
      else {
        bVar1 = false;
      }
      uVar6 = FUN_00032b88();
      if (((uint)((int)param_1 < 0x20) & ~param_1) != 0) {
        uVar19 = uVar19 + *(int *)(DAT_00033630 + 0x33130 + (param_1 + 0x3d) * 4);
      }
      bVar1 = (bool)(bVar1 ^ 1);
      bVar5 = bVar1;
      if (uVar15 << 2 <= uVar19) {
        bVar5 = false;
      }
      if (bVar5) {
        uVar10 = param_1 & 3;
        if (uVar10 == 1) {
          if (uVar13 * 8 < uVar6) {
            uVar15 = 2;
          }
        }
        else if (uVar10 == 2) {
          if (uVar13 * 4 < uVar6) {
            uVar15 = 3;
          }
        }
        else if (uVar10 == 0) {
          if (uVar13 * 2 < uVar6) {
            uVar15 = 5;
          }
          if (uVar13 * 8 < uVar6) {
            uVar15 = 3;
          }
        }
      }
      if (7 < uVar15) {
        bVar1 = false;
      }
      uVar6 = (0xfffffff0 - iVar11 * uVar15 & uVar13 - 1) + iVar11 * uVar15 + 0x10;
      if (bVar1) {
        uVar10 = (0xffffffecU - param_2 & uVar13 - 1) + param_2 + 0x14;
        if (uVar10 < iVar11 + 0x10U) {
          uVar15 = 1;
          uVar6 = uVar10;
        }
        else if ((uVar13 << 2 <= uVar10) && (uVar19 < uVar15 << 1)) {
          uVar15 = 1;
          uVar6 = uVar10;
        }
      }
      piVar12 = (int *)FUN_00033fdc(0,uVar6,3,0x22,0xffffffff);
      iVar9 = DAT_0003364c;
      if (piVar12 != (int *)0xffffffff) {
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfff | uVar6 & 0xfffff000;
        *(int *)(iVar9 + 0x33430) = *(int *)(iVar9 + 0x33430) + 1;
        iVar11 = FUN_00030c88(0xff0,iVar11);
        uVar6 = iVar11 - 1;
        if ((int)uVar15 <= (int)uVar6) {
          uVar6 = uVar15 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_00033448:
        iVar11 = DAT_00033650 + 0x3345c;
        *(uint *)(iVar11 + iVar17 * 4) = *(int *)(iVar11 + iVar17 * 4) + uVar15;
        *(int *)(iVar8 + 0xc) = (2 << (uVar6 & 0xff)) + -1;
        *(int *)(iVar8 + 0x10) = ((2 << (uVar15 - 1 & 0xff)) - *(int *)(iVar8 + 0xc)) + -1;
        bVar3 = *(byte *)(piVar12 + 1);
        *(int **)(iVar8 + 8) = piVar12;
        *(byte *)(piVar12 + 1) = (byte)uVar6 & 0x1f | bVar3 & 0xe0;
        uVar4 = *(ushort *)(iVar8 + 0x14);
        iVar17 = *(int *)(iVar8 + 0xc);
        *piVar12 = iVar8;
        *(ushort *)(iVar8 + 0x14) =
             (ushort)(uVar15 - 1) & 0x1f | 0x20 | (ushort)((param_1 & 0x3f) << 6) | uVar4 & 0xf000;
        *(int *)(iVar8 + 0xc) = iVar17 + -1;
        FUN_0003295c(iVar11 + iVar16 * 4,iVar8);
        return 0;
      }
      FUN_000366a8(iVar8,0,0x18);
      iVar11 = DAT_00033634 + 0x3323c;
    }
    else {
      iVar9 = iVar11 * uVar15 + 0xc;
      iVar11 = FUN_00032b04(iVar9);
      iVar9 = FUN_00032f68(iVar11,iVar9);
      if (-1 < iVar9) {
        piVar12 = (int *)FUN_00032a00(*(undefined4 *)(DAT_0003365c + 0x3353c + (iVar11 + 0xc) * 4),
                                      iVar9,(uint)*(ushort *)(DAT_00033658 + 0x3352c + iVar11 * 2) *
                                            0x10 + -4,*(undefined4 *)(DAT_0003365c + 0x33548));
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfff;
        *(byte *)((int)piVar12 + -3) =
             ~((byte)~(byte)(((*(byte *)((int)piVar12 + -3) & 0x1f) << 0x1a) >> 0x18) >> 2);
        iVar11 = 0;
        piVar14 = piVar12;
        do {
          iVar11 = iVar11 + 1;
          *(undefined1 *)(piVar14 + 3) = 0;
          piVar14 = piVar14 + uVar6 * 4;
        } while (iVar11 <= (int)uVar15);
        uVar6 = uVar15 - 1;
        goto LAB_00033448;
      }
      FUN_000366a8(iVar8,0,0x18);
      iVar11 = DAT_00033654 + 0x3351c;
    }
    FUN_0003295c(iVar11 + 0x10,iVar8);
  }
  return -1;
}

// Function: FUN_00033664 @ 00033664

undefined4 FUN_00033664(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  
  if (DAT_000338b0 < param_1) {
    puVar2 = (undefined4 *)FUN_00031c30();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_000338b4 < param_1) {
    puVar3 = (uint *)FUN_00033fdc(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_00032b60();
    FUN_00032b88();
    uVar7 = FUN_00032c14();
    iVar5 = DAT_000338c4;
    if (uVar7 == 0) {
      FUN_00037360(DAT_000338c0 + 0x337ec);
      FUN_000340d0(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x3382c);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x3382c) = iVar6 + 1;
    goto LAB_0003383c;
  }
  uVar1 = FUN_00032b04();
  FUN_00032b60();
  iVar5 = DAT_000338b8 + 0x336a4;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00033740:
    uVar8 = uVar7;
    if (uVar7 != 0) {
      uVar8 = *(uint *)(uVar7 + 0xc);
    }
  }
  else {
    uVar8 = (uint)((int)uVar1 < 0x20);
    if (uVar1 == 6) {
      uVar8 = 0;
    }
    uVar7 = uVar8;
    if (uVar8 != 0) {
      if ((uVar1 & 1) == 0) {
        uVar8 = 0;
        uVar7 = 0;
        if (*(int *)(iVar5 + (uVar1 + 0x3c) * 4) == 0) {
          uVar8 = uVar1 | 1;
          uVar7 = *(uint *)(iVar5 + (uVar8 + 0x3c) * 4);
          iVar5 = *(int *)(iVar5 + (uVar8 + 0xc) * 4);
          if ((iVar5 == 0) || ((*(int *)(iVar5 + 0xc) == 0 && (*(int *)(iVar5 + 0x10) == 0)))) {
            uVar7 = uVar7 + 3;
          }
          if (uVar7 < 0xd) {
            uVar1 = uVar8;
          }
          uVar7 = *(uint *)(DAT_000338bc + 0x33740 + (uVar1 + 0xc) * 4);
          goto LAB_00033740;
        }
      }
      else {
        uVar8 = 0;
        uVar7 = uVar8;
      }
    }
  }
  uVar4 = -uVar8 & uVar8;
  if (uVar4 == 0) {
    iVar10 = FUN_00032f68(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_00037360(DAT_000338d0 + 0x33898);
      return 0;
    }
    uVar7 = *(uint *)(DAT_000338d4 + 0x338ac + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_0003383c:
  uVar9 = *(undefined4 *)(DAT_000338c8 + 0x33858);
  FUN_00037360(DAT_000338cc + 0x33854);
  uVar9 = FUN_00032a00(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// Function: FUN_00033a90 @ 00033a90

int FUN_00033a90(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20;
  int *local_1c;
  undefined4 uStack_18;
  
  software_interrupt(0);
  local_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  iVar1 = FUN_00031e90(0,param_1,0,param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00031c30();
    if (*piVar2 != 0x26) {
      return iVar1;
    }
    software_interrupt(0);
    iVar1 = FUN_00031e90(param_1,&local_20);
    if (iVar1 < 0) {
      return -1;
    }
    if (local_20 == -1) {
      iVar1 = -1;
    }
    else {
      iVar1 = 0;
    }
    if (local_1c == (int *)0xffffffff) {
      iVar3 = -1;
    }
    else {
      iVar3 = 0;
    }
    param_2[2] = (int)local_1c;
    param_2[3] = iVar3;
    *param_2 = local_20;
    param_2[1] = iVar1;
    if (iVar3 == -1 && local_1c == (int *)0xffffffff) {
      param_2[2] = -1;
      param_2[3] = -1;
    }
  }
  return 0;
}

// Function: FUN_00033e14 @ 00033e14

undefined4 FUN_00033e14(void)

{
  return 0;
}

// Function: FUN_0003423c @ 0003423c

uint FUN_0003423c(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00034260 @ 00034260

uint FUN_00034260(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00034540 @ 00034540

uint FUN_00034540(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  char cVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  int local_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  uStack_1c = param_4;
  iStack_20 = param_3;
  pcStack_24 = param_2;
  local_28 = param_1;
  if (param_1 == 2) {
    iVar5 = 0;
    do {
      iVar8 = 0;
      iVar10 = iVar8;
      do {
        pbVar1 = (byte *)(param_2 + iVar10);
        if (9 < *pbVar1 - 0x30) {
          if (iVar10 == 0) {
            return 0;
          }
          if (iVar10 == 1) goto LAB_000345b0;
          iVar10 = 2;
          break;
        }
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 * 10 + (uint)*pbVar1 + -0x30;
      } while (iVar10 != 3);
      if (*param_2 == '0') {
        return 0;
      }
LAB_000345b0:
      if (0xff < iVar8) {
        return 0;
      }
      *(char *)(param_3 + iVar5) = (char)iVar8;
      if (param_2[iVar10] == '\0') {
        return (uint)(iVar5 == 3);
      }
      if (param_2[iVar10] != '.') {
        return 0;
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + iVar10 + 1;
    } while (iVar5 != 4);
  }
  else {
    if (param_1 != 10) {
      puVar6 = (undefined4 *)FUN_00031c30();
      *puVar6 = 0x61;
      return 0xffffffff;
    }
    if (*param_2 == ':') {
      if (param_2[1] != ':') {
        return 0;
      }
      param_2 = param_2 + 1;
    }
    uVar12 = 0;
    uVar11 = 0xffffffff;
    while (*param_2 == ':' && uVar11 == 0xffffffff) {
      cVar2 = param_2[1];
      *(undefined2 *)((int)&local_28 + (uVar12 & 7) * 2) = 0;
      param_2 = param_2 + 1;
      uVar11 = uVar12;
      if (cVar2 == '\0') {
        bVar3 = false;
        goto LAB_000347b0;
      }
      if (uVar12 == 7) {
        return 0;
      }
LAB_0003468c:
      uVar12 = uVar12 + 1;
    }
    iVar10 = 0;
    iVar5 = iVar10;
    do {
      uVar4 = (undefined2)iVar10;
      uVar9 = (byte)param_2[iVar5] - 0x30;
      if (9 < uVar9) {
        uVar9 = (byte)param_2[iVar5] | 0x20;
        if (5 < uVar9 - 0x61) {
          if (iVar5 == 0) {
            return 0;
          }
          break;
        }
        uVar9 = uVar9 - 0x57;
      }
      iVar5 = iVar5 + 1;
      iVar10 = uVar9 + iVar10 * 0x10;
      uVar4 = (undefined2)iVar10;
    } while (iVar5 != 4);
    *(undefined2 *)((int)&local_28 + (uVar12 & 7) * 2) = uVar4;
    cVar2 = param_2[iVar5];
    if (cVar2 == '\0') {
      uVar9 = uVar12 - 7;
      if (uVar12 != 7) {
        uVar9 = uVar11;
      }
      if ((int)uVar9 < 0 == (uVar12 == 7 && SBORROW4(uVar12,7))) {
        bVar3 = false;
LAB_0003473c:
        if (uVar11 != 0xffffffff) {
LAB_000347b0:
          puVar13 = (undefined2 *)((int)&local_28 + uVar11 * 2);
          FUN_000363f0((undefined2 *)((int)&local_28 + ((uVar11 + 7) - uVar12) * 2),puVar13,
                       ((uVar12 + 1) - uVar11) * 2);
          for (iVar5 = 0; iVar5 < (int)(7 - uVar12); iVar5 = iVar5 + 1) {
            *puVar13 = 0;
            puVar13 = puVar13 + 1;
          }
        }
        piVar7 = &local_28;
        iVar5 = param_3 + 2;
        do {
          iVar10 = *piVar7;
          iVar8 = iVar5 + 2;
          *(char *)(iVar5 + -2) = (char)((ushort)(short)iVar10 >> 8);
          *(char *)(iVar5 + -1) = (char)(short)iVar10;
          piVar7 = (int *)((int)piVar7 + 2);
          iVar5 = iVar8;
        } while (param_3 + 0x12 != iVar8);
        if (!bVar3) {
          return 1;
        }
        iVar5 = FUN_00034540(2,param_2,param_3 + 0xc);
        return (uint)(0 < iVar5);
      }
    }
    else if (uVar12 != 7) {
      if (cVar2 == ':') {
        param_2 = param_2 + iVar5 + 1;
        goto LAB_0003468c;
      }
      if (cVar2 == '.') {
        uVar9 = uVar11 >> 0x1f;
        if (5 < (int)uVar12) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          bVar3 = true;
          uVar12 = uVar12 + 1;
          goto LAB_0003473c;
        }
      }
    }
  }
  return 0;
}

// Function: FUN_000347fc @ 000347fc

uint FUN_000347fc(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00034820 @ 00034820

uint FUN_00034820(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00034834 @ 00034834

void FUN_00034834(void)

{
  FUN_00034850();
  return;
}

// Function: FUN_00034884 @ 00034884

void FUN_00034884(void)

{
  FUN_000348a0();
  return;
}

// Function: FUN_000348d8 @ 000348d8

void FUN_000348d8(uint param_1,uint param_2,int param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint local_28;
  uint local_24;
  int iStack_20;
  
  software_interrupt(0);
  uVar1 = param_1;
  uVar2 = param_2;
  iVar3 = param_3;
  puVar4 = param_4;
  local_28 = param_1;
  local_24 = param_2;
  if ((param_1 != 0xffffffa4) || (param_2 != 1)) goto LAB_000349b0;
  if (param_3 < 0x41) {
    if (param_3 < 0x3f) goto LAB_000349b0;
    if (param_3 == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(param_3 + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_000349b0;
    if (param_5 < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_000349b0;
    }
    uVar1 = *param_4;
    iVar3 = param_4[1] + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = param_4[2];
    puVar4 = (uint *)param_4[3];
    if (iVar3 != 0) goto LAB_000349b0;
    if (param_3 == 0x42) {
      iVar3 = 0x14;
    }
    else {
      iVar3 = 0x15;
    }
    if ((int)puVar4 + (uint)(0x7fffffff < uVar2) != 0) {
      uVar2 = 0x7fffffff - ((int)puVar4 >> 0x1f);
    }
    param_2 = 1;
    param_4 = &local_28;
    local_28 = uVar1;
    local_24 = uVar2;
  }
  software_interrupt(0);
  uVar1 = param_1;
  uVar2 = param_2;
  puVar4 = param_4;
LAB_000349b0:
  iStack_20 = param_3;
  FUN_00031e90(uVar1,uVar2,iVar3,puVar4);
  return;
}

// Function: FUN_00034af4 @ 00034af4

void FUN_00034af4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_20;
  int *local_1c;
  int local_8 [2];
  
  local_8[1] = param_4;
  local_8[0] = param_3;
  piVar2 = local_8;
  iVar1 = 1;
  do {
    iVar3 = iVar1;
    iVar4 = *piVar2;
    piVar2 = piVar2 + 1;
    iVar1 = iVar3 + 1;
  } while (iVar4 != 0);
  iVar1 = -((iVar3 + 1) * 4 + 7U & 0xfffffff8);
  local_1c = local_8;
  *(undefined4 *)((int)&iStack_20 + iVar1) = param_2;
  piVar2 = local_8;
  for (iVar4 = 1; iVar3 != iVar4; iVar4 = iVar4 + 1) {
    *(int *)((int)&iStack_20 + iVar4 * 4 + iVar1) = *piVar2;
    piVar2 = piVar2 + 1;
  }
  *(undefined4 *)((int)&iStack_20 + iVar3 * 4 + iVar1) = 0;
  FUN_00034b80();
  return;
}

// Function: FUN_00034bb4 @ 00034bb4

void FUN_00034bb4(void)

{
  return;
}

// Function: FUN_00034bb8 @ 00034bb8

int FUN_00034bb8(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_a8 [132];
  
  FUN_00034bb4(0xffffffff);
  FUN_00034f3c(auStack_a8);
  cVar1 = *(char *)(DAT_00034d28 + 0x34be7);
  iVar6 = DAT_00034d2c + 0x34bec;
  if ('\0' < cVar1) {
    FUN_00034bb4(0xffffffff);
    iVar5 = 0;
    FUN_00037488();
    puVar3 = (undefined4 *)(DAT_00034d30 + 0x34c14);
    do {
      if (*(int *)*puVar3 != 0) {
        FUN_00037268();
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 0xb);
    FUN_00032bdc(0xffffffff);
    FUN_000375ec();
  }
  iVar5 = (**(code **)(DAT_00034d34 + 0x34c48))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = FUN_0003a2d8();
  puVar3 = (undefined4 *)FUN_00031c30();
  uVar7 = *puVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_00034d3c);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    FUN_00037670();
    FUN_00032bdc(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_00034d38 + 0x34c9c);
    do {
      if (*(undefined4 **)*puVar4 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar4 = 0;
        }
        else {
          FUN_00037360();
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 != 0xb);
    FUN_000374a8();
    FUN_00034bb4(iVar2 == 0);
  }
  FUN_00034f64(auStack_a8);
  FUN_00034bb4(iVar2 == 0);
  if (iVar2 < 0) {
    *puVar3 = uVar7;
  }
  return iVar2;
}

// Function: FUN_00034da8 @ 00034da8

void FUN_00034da8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_r2;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  int local_30;
  uint *local_2c;
  
  if (param_5 == (int *)0x0) {
    iVar2 = 0;
    uVar3 = 0;
    uVar7 = 0;
    iVar8 = 0;
  }
  else {
    uVar7 = param_5[1];
    uVar3 = param_5[3];
    iVar2 = param_5[2];
    bVar10 = (int)(uVar7 | uVar3) < 0;
    if (bVar10) {
      iVar2 = -0x16;
    }
    iVar8 = *param_5;
    if (bVar10) goto LAB_00034ef8;
  }
  lVar11 = FUN_00041964(iVar2,uVar3,DAT_00034f04,0);
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  lVar1 = 0x7fffffffffffffff;
  bVar10 = -iVar8 - 1U < (uint)lVar11;
  iVar5 = 0x7fffffff - uVar7;
  iVar2 = DAT_00034f0c;
  iVar9 = DAT_00034f08;
  if ((int)(iVar5 - (iVar4 + (uint)bVar10)) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar10))) {
    lVar1 = lVar11 + CONCAT44(uVar7,iVar8);
    uVar3 = (uint)lVar1;
    iVar2 = extraout_r2;
    if ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0x7fffffff < uVar3) == 0) goto LAB_00034e3c;
    iVar2 = extraout_r2;
    iVar9 = extraout_r2 * 1000;
  }
  uVar3 = (uint)lVar1;
  bVar10 = param_5 == (int *)0x0;
  local_40 = 0;
  if (bVar10) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = (uint *)(iVar9 >> 0x1f);
    local_34 = (int)((ulonglong)lVar1 >> 0x20);
    local_2c = puVar6;
  }
  local_3c = 8;
  if (!bVar10) {
    puVar6 = &local_38;
  }
  if (!bVar10) {
    local_38 = uVar3;
    local_30 = iVar9;
  }
  iVar8 = thunk_FUN_000373c4(DAT_00034f10,param_1,param_2,param_3,param_4,puVar6,&local_40);
  if (iVar8 != -0x26) {
LAB_00034ef8:
    FUN_00031e90();
    return;
  }
LAB_00034e3c:
  if (param_5 == (int *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = &local_38;
    local_38 = uVar3;
    local_34 = iVar2;
  }
  thunk_FUN_000373c4(0x8e,param_1,param_2,param_3,param_4,puVar6,0);
  FUN_00031e90();
  return;
}

// Function: FUN_00034f14 @ 00034f14

longlong FUN_00034f14(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00034f38 + 0x34f34) << 0x20;
}

// Function: FUN_00034f3c @ 00034f3c

longlong FUN_00034f3c(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00034f60 + 0x34f5c) << 0x20;
}

// Function: FUN_00034f64 @ 00034f64

undefined8 FUN_00034f64(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// Function: FUN_000350c8 @ 000350c8

void FUN_000350c8(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_124;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  uint uStack_104;
  uint local_100;
  uint uStack_fc;
  uint local_f8;
  uint uStack_f4;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  
  if (param_1 < 0) {
    FUN_00031e90(0xfffffff7);
    return;
  }
  software_interrupt(0);
  iVar2 = param_1;
  if (param_1 == 0) {
    FUN_000366a8(param_2,0,0x98);
    uVar1 = DAT_00035550;
    param_2[4] = local_10c & 0xffff;
    param_2[5] = local_118;
    param_2[6] = local_114;
    param_2[7] = local_110;
    param_2[1] = local_a0 & 0xfffff000 | local_9c >> 0x14;
    uVar4 = DAT_00035554 & local_9c << 0xc;
    uVar3 = DAT_00035554 & local_a4 << 0xc;
    param_2[0xc] = local_100;
    param_2[0xd] = uStack_fc;
    param_2[0xe] = local_124;
    param_2[0x10] = local_f8;
    param_2[0x11] = uStack_f4;
    param_2[0x12] = local_e8;
    *param_2 = uVar1 & local_a0 << 8 | local_9c & 0xff | uVar4;
    param_2[0x13] = local_e0;
    param_2[0x18] = local_108;
    param_2[0x19] = uStack_104;
    param_2[8] = uVar1 & local_a8 << 8 | local_a4 & 0xff | uVar3;
    param_2[0x1a] = local_e8;
    param_2[9] = local_a8 & 0xfffff000 | local_a4 >> 0x14;
    param_2[0x14] = local_b8;
    param_2[0x15] = local_b0;
    param_2[0x16] = local_c8;
    param_2[0x17] = local_c0;
    param_2[0x1b] = local_e4;
    param_2[0x1c] = local_e0;
    param_2[0x1e] = local_b8;
    param_2[0x1f] = local_b4;
    param_2[0x20] = local_b0;
    param_2[0x22] = local_c8;
    param_2[0x23] = local_c4;
    param_2[0x24] = local_c0;
  }
  else if (param_1 == -0x26) {
    software_interrupt(0);
    iVar2 = (int)&DAT_000350ec + DAT_000350ec;
  }
  FUN_00031e90(param_1,iVar2);
  return;
}

// Function: FUN_000355dc @ 000355dc

undefined4 FUN_000355dc(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [4];
  int local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int local_28;
  int local_24;
  int local_20;
  
  iVar1 = FUN_00035598(param_1,auStack_60);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000366a8(param_2,0,0x60);
    if (local_24 == 0) {
      local_24 = local_5c;
    }
    uVar2 = 0;
    *param_2 = local_5c;
    param_2[1] = local_24;
    param_2[2] = local_58;
    param_2[3] = iStack_54;
    param_2[4] = local_50;
    param_2[5] = iStack_4c;
    param_2[6] = local_48;
    param_2[7] = iStack_44;
    param_2[8] = local_40;
    param_2[9] = iStack_3c;
    param_2[10] = local_38;
    param_2[0xb] = iStack_34;
    param_2[0xc] = local_38;
    param_2[0xd] = iStack_34;
    param_2[0xe] = local_30;
    param_2[0x10] = local_20;
    param_2[0x11] = local_28;
  }
  return uVar2;
}

// Function: FUN_000356a0 @ 000356a0

void FUN_000356a0(void)

{
  return;
}

// Function: FUN_00035ae8 @ 00035ae8

int FUN_00035ae8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r7;
  uint uVar6;
  bool bVar7;
  
  iVar2 = param_3;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  bVar7 = *(int *)(param_4 + 0x4c) < 0;
  if (bVar7) {
    unaff_r7 = 0;
  }
  uVar6 = param_3 * param_2;
  if (!bVar7) {
    unaff_r7 = FUN_0003a894(param_4);
  }
  uVar3 = *(uint *)(param_4 + 4);
  uVar4 = *(uint *)(param_4 + 8);
  uVar5 = uVar4;
  if (uVar3 == uVar4) {
    uVar5 = uVar6;
  }
  *(uint *)(param_4 + 0x48) = *(uint *)(param_4 + 0x48) - 1 | *(uint *)(param_4 + 0x48);
  if (uVar3 != uVar4) {
    uVar4 = uVar5 - uVar3;
    if (uVar6 <= uVar5 - uVar3) {
      uVar4 = uVar6;
    }
    FUN_00035fb4(param_1,uVar3,uVar4);
    param_1 = param_1 + uVar4;
    *(uint *)(param_4 + 4) = *(int *)(param_4 + 4) + uVar4;
    uVar5 = uVar6 - uVar4;
  }
  while( true ) {
    if (uVar5 == 0) {
      if (unaff_r7 != 0) {
        FUN_0003a95c(param_4);
      }
      return iVar2;
    }
    iVar1 = FUN_0003ab90(param_4);
    if ((iVar1 != 0) || (iVar1 = (**(code **)(param_4 + 0x20))(param_4,param_1,uVar5), iVar1 == 0))
    break;
    uVar5 = uVar5 - iVar1;
    param_1 = param_1 + iVar1;
  }
  if (unaff_r7 != 0) {
    FUN_0003a95c(param_4);
  }
  iVar2 = FUN_00030c88(uVar6 - uVar5,param_2);
  return iVar2;
}

// Function: FUN_00035bf0 @ 00035bf0

int FUN_00035bf0(void)

{
  FUN_00037268(DAT_00035c0c + 0x35c00);
  return (int)&DAT_00035c0c + DAT_00035c10;
}

// Function: FUN_00035c14 @ 00035c14

void FUN_00035c14(void)

{
  FUN_00037360((int)&DAT_00035c20 + DAT_00035c20);
  return;
}

// Function: FUN_00035d3c @ 00035d3c

undefined4 FUN_00035d3c(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r12;
  undefined1 auStack_c0 [4];
  undefined1 local_bc [4];
  undefined1 *local_b8;
  int local_b4;
  undefined1 auStack_b0 [36];
  int local_8c;
  undefined1 *local_84;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 **local_5c;
  
  if (param_2 == 0) {
    param_1 = local_bc;
  }
  if (param_2 == 0) {
    in_r12 = 0;
  }
  if (param_2 != 0) {
    in_r12 = param_2 + -1;
  }
  local_b8 = param_1;
  local_b4 = in_r12;
  FUN_000366a8(auStack_b0,0,0x90);
  local_8c = DAT_00035de4 + 0x35d90;
  local_5c = &local_b8;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  if (param_2 < 0) {
    local_84 = auStack_c0;
    puVar1 = (undefined4 *)FUN_00031c30();
    *puVar1 = 0x4b;
    uVar2 = 0xffffffff;
  }
  else {
    local_84 = auStack_c0;
    *param_1 = 0;
    uVar2 = FUN_0003c8e8(auStack_b0,param_3,param_4);
  }
  return uVar2;
}

// Function: FUN_00035de8 @ 00035de8

uint FUN_00035de8(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x54);
  uVar3 = param_3 + 0x100;
  iVar1 = FUN_000362b8(iVar2,0,uVar3);
  if (iVar1 != 0) {
    uVar3 = iVar1 - iVar2;
  }
  if (uVar3 < param_3) {
    param_3 = uVar3;
  }
  FUN_00035fb4(param_2,iVar2,param_3);
  *(uint *)(param_1 + 4) = iVar2 + param_3;
  *(uint *)(param_1 + 8) = iVar2 + uVar3;
  *(uint *)(param_1 + 0x54) = iVar2 + uVar3;
  return param_3;
}

// Function: FUN_00035ea8 @ 00035ea8

int FUN_00035ea8(byte *param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  
  do {
    pbVar3 = param_1;
    uVar2 = (uint)*pbVar3;
    bVar4 = 0x1f < uVar2;
    if (uVar2 != 0x20) {
      bVar4 = 3 < uVar2 - 9;
    }
    param_1 = pbVar3 + 1;
  } while (!bVar4 || (uVar2 == 0x20 || uVar2 - 9 == 4));
  bVar4 = false;
  if (uVar2 != 0x2b) {
    if (uVar2 != 0x2d) goto LAB_00035ee4;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_00035ee4:
  iVar1 = 0;
  pbVar3 = pbVar3 + -1;
  while( true ) {
    pbVar3 = pbVar3 + 1;
    if (9 < *pbVar3 - 0x30) break;
    iVar1 = iVar1 * 10 - (*pbVar3 - 0x30);
  }
  if (!bVar4) {
    iVar1 = -iVar1;
  }
  return iVar1;
}

// Function: FUN_00035f18 @ 00035f18

void FUN_00035f18(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0003a178(auStack_a8,param_2,0,0);
  FUN_00039868(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  return;
}

// Function: FUN_00035f98 @ 00035f98

void FUN_00035f98(void)

{
  FUN_00035f18();
  return;
}

// Function: FUN_000362b8 @ 000362b8

uint * FUN_000362b8(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  if (((uint)param_1 & 3) == 0) {
LAB_00036330:
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    puVar1 = param_1;
    if (((byte)*param_1 != param_2) && (3 < param_3)) {
      do {
        puVar3 = param_1 + 1;
        uVar2 = *param_1 ^ param_2 * 0x1010101;
        puVar1 = param_1;
        if ((uVar2 + DAT_000363a4 & ~uVar2 & DAT_000363a8) != 0) goto LAB_0003630c;
        param_3 = param_3 - 4;
        param_1 = puVar3;
      } while (3 < param_3);
      puVar1 = puVar3;
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
  }
  else {
    puVar1 = param_1;
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    while (param_1 = (uint *)((int)puVar1 + 1), (byte)*puVar1 != param_2) {
      param_3 = param_3 - 1;
      if (((uint)param_1 & 3) == 0) goto LAB_00036330;
      puVar1 = param_1;
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
  }
LAB_0003630c:
  puVar3 = puVar1;
  do {
    puVar4 = (uint *)((int)puVar3 + 1);
    if ((byte)*puVar3 == param_2) {
      return puVar3;
    }
    puVar3 = puVar4;
  } while ((uint *)((int)puVar1 + param_3) != puVar4);
  return (uint *)0x0;
}

// Function: FUN_000363f0 @ 000363f0

undefined4 * FUN_000363f0(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  bool bVar13;
  
  if (param_1 != param_2) {
    if ((undefined1 *)((int)param_2 + (-(int)param_1 - param_3)) <= (undefined1 *)(param_3 * -2)) {
      puVar8 = (undefined4 *)FUN_00035fb4();
      return puVar8;
    }
    uVar7 = ((uint)param_1 ^ (uint)param_2) & 3;
    if (param_1 < param_2) {
      puVar8 = param_1;
      if (uVar7 == 0) {
        if (((uint)param_1 & 3) != 0) {
          bVar12 = param_3 == 0;
          param_3 = param_3 - 1;
          puVar2 = param_1;
          puVar1 = param_2;
          if (bVar12) {
            return param_1;
          }
          while( true ) {
            param_2 = (undefined4 *)((int)puVar1 + 1);
            puVar8 = (undefined4 *)((int)puVar2 + 1);
            *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
            if (((uint)puVar8 & 3) == 0) break;
            bVar12 = param_3 == 0;
            param_3 = param_3 - 1;
            puVar2 = puVar8;
            puVar1 = param_2;
            if (bVar12) {
              return param_1;
            }
          }
        }
        if (3 < param_3) {
          puVar2 = param_2 + 1;
          uVar7 = param_3 - 4;
          bVar12 = puVar2 <= puVar8;
          bVar13 = puVar8 != puVar2;
          if (bVar13) {
            bVar12 = 0x22 < uVar7;
          }
          if (bVar12 && (bVar13 && uVar7 != 0x23)) {
            puVar2 = (undefined4 *)0x1;
          }
          if (!bVar12 || (!bVar13 || uVar7 == 0x23)) {
            puVar2 = (undefined4 *)0x0;
          }
          if ((((uint)puVar8 | (uint)param_2) & 7) == 0) {
            uVar3 = (uint)puVar2 & 1;
          }
          else {
            uVar3 = 0;
          }
          uVar7 = uVar7 >> 2;
          if (uVar3 == 0) {
            puVar1 = param_2 + -1;
            puVar2 = puVar8;
            do {
              puVar1 = puVar1 + 1;
              puVar6 = puVar2 + 1;
              *puVar2 = *puVar1;
              puVar2 = puVar6;
            } while (puVar6 != puVar8 + uVar7 + 1);
          }
          else {
            uVar3 = uVar7 + 1;
            puVar2 = param_2;
            puVar1 = puVar8;
            do {
              uVar10 = *puVar2;
              uVar11 = puVar2[1];
              puVar2 = puVar2 + 2;
              *puVar1 = uVar10;
              puVar1[1] = uVar11;
              puVar1 = puVar1 + 2;
            } while (puVar1 != puVar8 + (uVar3 & 0xfffffffe));
            uVar4 = uVar3 & 0xfffffffe;
            if (uVar3 != uVar4) {
              puVar8[uVar4] = param_2[uVar4];
            }
          }
          param_3 = param_3 & 3;
          param_2 = param_2 + uVar7 + 1;
          puVar8 = puVar8 + uVar7 + 1;
        }
      }
      if (param_3 != 0) {
        puVar5 = (undefined1 *)((int)param_2 + 1);
        uVar7 = param_3 - 1;
        if (uVar7 < 7 ||
            ((((uint)puVar8 | (uint)param_2) & 3) != 0 || (uint)((int)puVar8 - (int)puVar5) < 3)) {
          puVar9 = (undefined1 *)((int)puVar8 + -1);
          while( true ) {
            puVar9 = puVar9 + 1;
            *puVar9 = puVar5[-1];
            if (puVar5 == (undefined1 *)((int)param_2 + param_3)) break;
            puVar5 = puVar5 + 1;
          }
        }
        else {
          puVar1 = param_2 + -1;
          puVar2 = puVar8;
          do {
            puVar1 = puVar1 + 1;
            puVar6 = puVar2 + 1;
            *puVar2 = *puVar1;
            puVar2 = puVar6;
          } while ((undefined4 *)((int)puVar8 + (param_3 & 0xfffffffc)) != puVar6);
          uVar3 = param_3 & 0xfffffffc;
          if (param_3 != uVar3) {
            *(undefined1 *)((int)puVar8 + uVar3) = *(undefined1 *)((int)param_2 + uVar3);
            if ((uVar7 != uVar3) &&
               (*(undefined1 *)((int)puVar8 + uVar3 + 1) = *(undefined1 *)((int)param_2 + uVar3 + 1)
               , uVar7 - uVar3 != 1)) {
              *(undefined1 *)((int)puVar8 + uVar3 + 2) = *(undefined1 *)((int)param_2 + uVar3 + 2);
              return param_1;
            }
          }
        }
      }
    }
    else {
      if (uVar7 == 0) {
        puVar5 = (undefined1 *)((int)param_1 + param_3);
        if (((uint)puVar5 & 3) != 0) {
          uVar7 = param_3 - 1;
          if (param_3 == 0) {
            return param_1;
          }
          puVar9 = (undefined1 *)((int)param_2 + param_3);
          while( true ) {
            puVar9 = puVar9 + -1;
            puVar5 = puVar5 + -1;
            *puVar5 = *puVar9;
            param_3 = uVar7;
            if (((uint)puVar5 & 3) == 0) break;
            bVar12 = uVar7 == 0;
            uVar7 = uVar7 - 1;
            if (bVar12) {
              return param_1;
            }
          }
        }
        if (3 < param_3) {
          puVar2 = (undefined4 *)((int)param_2 + param_3);
          puVar8 = (undefined4 *)((int)param_1 + param_3);
          do {
            puVar2 = puVar2 + -1;
            puVar8 = puVar8 + -1;
            *puVar8 = *puVar2;
          } while (puVar2 != (undefined4 *)
                             ((int)param_2 + ((param_3 - 4) - (param_3 - 4 & 0xfffffffc))));
          param_3 = param_3 & 3;
        }
      }
      if (param_3 != 0) {
        puVar8 = (undefined4 *)((int)param_2 + param_3);
        puVar5 = (undefined1 *)((int)param_1 + param_3);
        do {
          puVar8 = (undefined4 *)((int)puVar8 + -1);
          puVar5 = puVar5 + -1;
          *puVar5 = *(undefined1 *)puVar8;
        } while (param_2 != puVar8);
      }
    }
  }
  return param_1;
}

// Function: FUN_00036908 @ 00036908

undefined4 FUN_00036908(undefined4 param_1)

{
  FUN_0003d6e4();
  return param_1;
}

// Function: FUN_00036b40 @ 00036b40

int FUN_00036b40(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint auStack_30 [9];
  
  FUN_000366a8(auStack_30,0,0x20);
  uVar5 = (uint)*param_2;
  if (uVar5 == 0) {
    iVar2 = 0;
  }
  else {
    uVar4 = (uint)*param_1;
    if (param_2[1] == 0) {
      pbVar6 = param_1;
      if (uVar5 == uVar4) {
        do {
          pbVar6 = pbVar6 + 1;
        } while (*pbVar6 == uVar5);
        return (int)pbVar6 - (int)param_1;
      }
      iVar2 = 0;
    }
    else {
      do {
        uVar1 = uVar5 >> 5;
        uVar3 = uVar5 & 0x1f;
        param_2 = param_2 + 1;
        uVar5 = (uint)*param_2;
        auStack_30[uVar1] = auStack_30[uVar1] | 1 << uVar3;
      } while (uVar5 != 0);
      pbVar6 = param_1;
      if (uVar4 == 0) {
        iVar2 = 0;
      }
      else {
        do {
          if ((auStack_30[uVar4 >> 5] & 1 << (uVar4 & 0x1f)) == 0) break;
          pbVar6 = pbVar6 + 1;
          uVar4 = (uint)*pbVar6;
        } while (uVar4 != 0);
        iVar2 = (int)pbVar6 - (int)param_1;
      }
    }
  }
  return iVar2;
}

// Function: FUN_00036f9c @ 00036f9c

byte * FUN_00036f9c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  byte *local_454;
  byte *local_450;
  byte *local_44c;
  uint auStack_448 [8];
  int aiStack_428 [260];
  
  if ((*param_2 == 0) || (param_1 = (byte *)FUN_000367dc(), param_1 == (byte *)0x0)) {
    return param_1;
  }
  bVar6 = param_2[1];
  if (bVar6 == 0) {
    return param_1;
  }
  bVar1 = param_1[1];
  if (bVar1 == 0) {
    return (byte *)0x0;
  }
  bVar2 = param_2[2];
  if (bVar2 == 0) {
    uVar4 = CONCAT21(CONCAT11(bVar1,*param_1),bVar1) & 0xffff;
    pbVar11 = param_1 + 1;
    do {
      pbVar12 = pbVar11;
      if (uVar4 == (CONCAT21(CONCAT11(bVar6,*param_2),bVar6) & 0xffff)) {
        return param_1;
      }
      pbVar11 = pbVar12 + 1;
      uVar14 = (uint)*pbVar11;
      uVar4 = uVar14 | (uVar4 & 0xff) << 8;
      param_1 = pbVar12;
    } while (uVar14 != 0);
    return (byte *)0x0;
  }
  bVar3 = param_1[2];
  if (bVar3 == 0) {
    return (byte *)0x0;
  }
  if (param_2[3] == 0) {
    uVar14 = (uint)bVar2 << 8 | (uint)bVar6 << 0x10 | (uint)*param_2 << 0x18;
    uVar4 = (uint)bVar3 << 8 | (uint)bVar1 << 0x10 | (uint)*param_1 << 0x18;
    pbVar11 = param_1 + 2;
    if (uVar14 == uVar4) {
      return param_1;
    }
    do {
      pbVar12 = pbVar11;
      pbVar11 = pbVar12 + 1;
      uVar7 = (uint)*pbVar11;
      uVar4 = (uVar7 | uVar4) * 0x100;
      if (uVar7 == 0) {
        return (byte *)0x0;
      }
    } while (uVar14 != uVar4);
    return pbVar12 + -1;
  }
  if (param_1[3] == 0) {
    return (byte *)0x0;
  }
  if (param_2[4] == 0) {
    uVar4 = CONCAT13(param_2[3],CONCAT12(bVar2,CONCAT11(bVar6,*param_2)));
    uVar4 = (uVar4 ^ (uVar4 >> 0x10 | uVar4 << 0x10)) >> 8 & 0xffff00ff ^
            (uVar4 >> 8 | uVar4 << 0x18);
    uVar14 = CONCAT13(param_1[3],CONCAT12(bVar3,CONCAT11(bVar1,*param_1)));
    uVar14 = (uVar14 ^ (uVar14 >> 0x10 | uVar14 << 0x10)) >> 8 & 0xffff00ff ^
             (uVar14 >> 8 | uVar14 << 0x18);
    pbVar11 = param_1 + 3;
    if (uVar4 == uVar14) {
      return param_1;
    }
    do {
      pbVar12 = pbVar11;
      pbVar11 = pbVar12 + 1;
      uVar7 = (uint)*pbVar11;
      uVar14 = uVar7 | uVar14 << 8;
      if (uVar7 == 0) {
        return (byte *)0x0;
      }
    } while (uVar4 != uVar14);
    return pbVar12 + -2;
  }
  FUN_000366a8(auStack_448,0,0x20);
  uVar4 = (uint)*param_2;
  if (uVar4 == 0) {
    pbVar11 = (byte *)0x0;
  }
  else {
    uVar14 = uVar4;
    pbVar12 = param_1 + -1;
    pbVar15 = param_2;
    do {
      uVar7 = uVar14 >> 3 & 0x3fc;
      if (pbVar12[1] == 0) {
        return (byte *)0x0;
      }
      pbVar15 = pbVar15 + 1;
      bVar6 = *pbVar15;
      *(uint *)((int)auStack_448 + uVar7) =
           *(uint *)((int)auStack_448 + uVar7) | 1 << (uVar14 & 0x1f);
      pbVar11 = pbVar12 + (2 - (int)param_1);
      aiStack_428[uVar14] = (int)pbVar11;
      uVar14 = (uint)bVar6;
      pbVar12 = pbVar12 + 1;
    } while (bVar6 != 0);
    if (pbVar11 != (byte *)0x1) {
      pbVar13 = (byte *)0x1;
      pbVar12 = (byte *)0xffffffff;
      pbVar15 = (byte *)0x1;
      pbVar8 = (byte *)0x1;
      pbVar9 = (byte *)0x0;
      uVar14 = uVar4;
      while( true ) {
        if (param_2[(int)pbVar8] == uVar14) {
          if (pbVar15 == pbVar13) {
            pbVar9 = pbVar9 + (int)pbVar15;
            pbVar15 = (byte *)0x1;
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
          pbVar10 = pbVar9 + (int)pbVar15;
        }
        else {
          if (param_2[(int)pbVar8] < uVar14) {
            pbVar13 = pbVar8 + -(int)pbVar12;
          }
          else {
            pbVar13 = (byte *)0x1;
            pbVar8 = pbVar9 + 1;
            pbVar12 = pbVar9;
          }
          pbVar15 = (byte *)0x1;
          pbVar10 = pbVar8 + 1;
          pbVar9 = pbVar8;
        }
        pbVar8 = pbVar10;
        if (pbVar11 <= pbVar8) break;
        uVar14 = (uint)param_2[(int)(pbVar15 + (int)pbVar12)];
      }
      local_450 = (byte *)0x1;
      pbVar9 = (byte *)0x0;
      local_454 = (byte *)0xffffffff;
      pbVar15 = (byte *)0x1;
      pbVar8 = (byte *)0x1;
      while( true ) {
        uVar14 = (uint)param_2[(int)pbVar8];
        if (uVar14 != uVar4) {
          if (uVar14 < uVar4 || uVar14 == uVar4) {
            local_450 = (byte *)0x1;
            pbVar8 = pbVar9 + 1;
            local_454 = pbVar9;
          }
          else {
            local_450 = pbVar8 + -(int)local_454;
          }
          pbVar15 = (byte *)0x1;
          pbVar10 = pbVar8 + 1;
          pbVar9 = pbVar8;
        }
        else {
          if (pbVar15 == local_450) {
            pbVar9 = pbVar9 + (int)pbVar15;
            pbVar15 = (byte *)0x1;
          }
          else {
            pbVar15 = pbVar15 + 1;
          }
          pbVar10 = pbVar15 + (int)pbVar9;
        }
        pbVar8 = pbVar10;
        if (pbVar11 <= pbVar8) break;
        uVar4 = (uint)param_2[(int)(local_454 + (int)pbVar15)];
      }
      pbVar15 = local_454 + 1;
      if (pbVar15 <= pbVar12 + 1) {
        pbVar15 = pbVar12 + 1;
        local_454 = pbVar12;
        local_450 = pbVar13;
      }
      goto LAB_00036df0;
    }
  }
  local_454 = (byte *)0xffffffff;
  local_450 = (byte *)0x1;
  pbVar15 = (byte *)0x0;
LAB_00036df0:
  iVar5 = FUN_000363ac(param_2,param_2 + (int)local_450,pbVar15);
  if (iVar5 == 0) {
    local_44c = pbVar11 + -(int)local_450;
  }
  else {
    local_450 = pbVar11 + (-1 - (int)local_454);
    if (pbVar11 + (-1 - (int)local_454) < local_454) {
      local_450 = local_454;
    }
    local_450 = local_450 + 1;
    local_44c = (byte *)0x0;
  }
  pbVar12 = (byte *)0x0;
  pbVar8 = param_1;
LAB_00036e3c:
  do {
    pbVar10 = pbVar8 + -(int)param_1;
    pbVar9 = param_1;
    pbVar13 = pbVar8;
    while( true ) {
      pbVar8 = pbVar13;
      if (pbVar10 < pbVar11) {
        pbVar8 = (byte *)FUN_000362b8(pbVar13,0,(uint)pbVar11 | 0x3f);
        if (pbVar8 == (byte *)0x0) {
          pbVar8 = pbVar13 + ((uint)pbVar11 | 0x3f);
        }
        else if (pbVar8 + -(int)pbVar9 < pbVar11) {
          return (byte *)0x0;
        }
      }
      param_1 = pbVar9 + (int)pbVar11;
      bVar6 = param_1[-1];
      if ((auStack_448[bVar6 >> 5] & 1 << (bVar6 & 0x1f)) == 0) {
        pbVar12 = (byte *)0x0;
        goto LAB_00036e3c;
      }
      pbVar13 = pbVar11 + -aiStack_428[bVar6];
      if (pbVar13 == (byte *)0x0) break;
      if (pbVar12 < pbVar13) {
        pbVar12 = pbVar13;
      }
      pbVar9 = pbVar9 + (int)pbVar12;
      pbVar10 = pbVar8 + -(int)pbVar9;
      pbVar12 = (byte *)0x0;
      pbVar13 = pbVar8;
    }
    pbVar13 = pbVar12;
    if (pbVar12 < pbVar15) {
      pbVar13 = pbVar15;
    }
    bVar6 = param_2[(int)pbVar13];
    pbVar10 = param_2 + (int)pbVar13;
    if (bVar6 == 0) {
      iVar5 = 1 - (int)pbVar9;
    }
    else {
      iVar5 = 1 - (int)pbVar9;
      pbVar13 = pbVar9 + (int)(pbVar13 + -1);
      do {
        if (pbVar13[1] != bVar6) {
          param_1 = pbVar9 + (int)(pbVar13 + (iVar5 - (int)local_454));
          pbVar12 = (byte *)0x0;
          goto LAB_00036e3c;
        }
        pbVar10 = pbVar10 + 1;
        bVar6 = *pbVar10;
        pbVar13 = pbVar13 + 1;
      } while (bVar6 != 0);
    }
    pbVar10 = param_2 + (int)pbVar15;
    pbVar13 = pbVar9 + (int)(pbVar15 + -1);
    do {
      if (pbVar13 + iVar5 <= pbVar12) {
        return pbVar9;
      }
      bVar6 = *pbVar13;
      pbVar10 = pbVar10 + -1;
      pbVar13 = pbVar13 + -1;
    } while (*pbVar10 == bVar6);
    param_1 = pbVar9 + (int)local_450;
    pbVar12 = local_44c;
  } while( true );
}

// Function: FUN_00037164 @ 00037164

int FUN_00037164(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0) && (param_1 = *(int *)(DAT_00037214 + 0x371ec), param_1 == 0)) {
    return 0;
  }
  iVar1 = FUN_00036b40(param_1,param_2);
  iVar3 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    *(undefined4 *)(DAT_00037218 + 0x37208) = 0;
    return 0;
  }
  iVar1 = FUN_0003691c(iVar3,param_2);
  if (*(char *)(iVar3 + iVar1) == '\0') {
    *(undefined4 *)(DAT_0003720c + 0x371b8) = 0;
    return iVar3;
  }
  piVar2 = (int *)(DAT_00037210 + 0x371d4);
  *(undefined1 *)(iVar3 + iVar1) = 0;
  *piVar2 = iVar3 + iVar1 + 1;
  return iVar3;
}

// Function: FUN_000373c4 @ 000373c4

undefined8 FUN_000373c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// Function: FUN_000373ec @ 000373ec

void FUN_000373ec(void)

{
  return;
}

// Function: FUN_000374b8 @ 000374b8

undefined4 FUN_000374b8(void)

{
  return 0;
}

// Function: FUN_00037578 @ 00037578

void FUN_00037578(void)

{
  (**(code **)(DAT_0003758c + 0x37588))();
  return;
}

// Function: FUN_000375e8 @ 000375e8

void FUN_000375e8(void)

{
  return;
}

// Function: FUN_000376d0 @ 000376d0

void FUN_000376d0(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = DAT_00037720;
  FUN_00037578();
  piVar3 = (int *)(iVar1 + 0x376e4);
  if (*piVar3 == 0) {
    return;
  }
  piVar2 = (int *)(DAT_00037724 + 0x376fc);
  FUN_0003da6c(piVar3,piVar2,*piVar3,0);
  if (*piVar2 == 0) {
    return;
  }
  FUN_000375ac(piVar3,0);
  return;
}

// Function: FUN_00037728 @ 00037728

void FUN_00037728(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 extraout_r2;
  code *pcVar5;
  undefined4 extraout_r3;
  undefined4 *puVar6;
  undefined4 *extraout_r3_00;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_90 [132];
  
  iVar1 = (**(code **)(DAT_00037944 + 0x3773c))
                    (*(code **)(DAT_00037944 + 0x3773c),param_2,1,param_1);
  *(undefined1 *)(iVar1 + -0x50) = extraout_r2;
  iVar10 = iVar1 + -0x70;
  *(undefined1 *)(iVar1 + -0x4f) = 0;
  *(undefined4 *)(iVar1 + -0x38) = extraout_r3;
  do {
    puVar6 = *(undefined4 **)(iVar1 + -0x34);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_000375e8();
      FUN_00034f3c(auStack_90);
      iVar2 = FUN_0003752c(iVar1 + -0x58,2,1);
      if ((iVar2 == 3) && (*(int *)(iVar1 + -0x4c) != 0)) {
        FUN_00038fc8();
      }
      iVar11 = iVar1 + -0x14;
      FUN_00037268(iVar11);
      FUN_000375ec();
      if (*(int *)(iVar1 + -0x68) != iVar10) {
        FUN_00038ffc();
        while ((puVar6 = *(undefined4 **)(iVar1 + -0x2c), puVar6 != (undefined4 *)0x0 &&
               (puVar6 != (undefined4 *)(iVar1 + -0x2c)))) {
          iVar8 = puVar6[-2];
          uVar9 = puVar6[-4];
          *(undefined4 **)(iVar1 + -0x24) = puVar6;
          *(undefined4 *)(iVar1 + -0x2c) = *puVar6;
          do {
            iVar4 = puVar6[-3];
            iVar7 = FUN_0003752c(puVar6 + -3,iVar4,0x40000000);
          } while (iVar4 != iVar7);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          *(undefined4 *)(iVar1 + -0x24) = 0;
          if (iVar8 != 0 || iVar4 < 0) {
            FUN_000375ac(puVar6 + -3,~uVar9 & 0x80);
          }
        }
        FUN_00039004();
        FUN_000375e8();
        FUN_000375e8();
        iVar8 = DAT_00037948;
        iVar7 = *(int *)(DAT_00037948 + 0x37834) + -1;
        *(int *)(DAT_00037948 + 0x37834) = iVar7;
        if (iVar7 == 0) {
          *(undefined1 *)(iVar8 + 0x37833) = 0xff;
        }
        iVar8 = *(int *)(iVar1 + -0x68);
        *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar1 + -0x6c);
        *(int *)(*(int *)(iVar1 + -0x6c) + 8) = iVar8;
        *(int *)(iVar1 + -0x68) = iVar10;
        *(int *)(iVar1 + -0x6c) = iVar10;
        if ((iVar2 == 3) && (*(int *)(iVar1 + -0x4c) != 0)) {
          FUN_00034f14(auStack_90);
          if (*(int *)(iVar1 + -0x28) != 0) {
            software_interrupt(0);
          }
          FUN_0003dcac(*(undefined4 *)(iVar1 + -0x4c),*(undefined4 *)(iVar1 + -0x48));
        }
        FUN_00037578();
        *(undefined4 *)(iVar1 + -0x58) = 0;
        FUN_00037578(iVar1 + -0x58,1);
        FUN_000375ac();
        *(undefined4 *)(iVar1 + -0x60) = 0;
        FUN_00037360(iVar11);
        do {
          software_interrupt(0);
        } while( true );
      }
      FUN_00037670();
      FUN_00037360(iVar11);
      *(int *)(iVar1 + -0x58) = iVar2;
      FUN_00034f64(auStack_90);
      FUN_00010640(0);
      puVar6 = extraout_r3_00;
    }
    pcVar5 = (code *)*puVar6;
    uVar3 = puVar6[1];
    *(undefined4 *)(iVar1 + -0x34) = puVar6[2];
    (*pcVar5)(uVar3);
  } while( true );
}

// Function: FUN_00037a40 @ 00037a40

int FUN_00037a40(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r1;
  int iVar5;
  uint uVar6;
  int extraout_r3;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int local_e4;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint local_ac;
  int local_a8 [33];
  
  FUN_000366a8(&local_cc,0,0x24);
  iVar8 = DAT_00037fa8 + 0x37a84;
  if (*(char *)(DAT_00037fa4 + 0x37a7c) == '\0') {
    return 0x26;
  }
  iVar1 = (**(code **)(DAT_00037fac + 0x37a9c))();
  if (extraout_r3 == 0) {
    piVar2 = (int *)FUN_00035bf0();
    for (iVar11 = *piVar2; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x38)) {
      FUN_00037590(iVar11);
    }
    FUN_00035c14();
    FUN_00037590(**(undefined4 **)(iVar8 + DAT_00037fb0),local_a8);
    FUN_00037590(**(undefined4 **)(iVar8 + DAT_00037fb4),extraout_r1,0);
    FUN_00037590(**(undefined4 **)(iVar8 + DAT_00037fb8));
    local_a8[1] = 3;
    software_interrupt(0);
    *(undefined4 *)(iVar1 + -0x30) = *(undefined4 *)(iVar8 + DAT_00037fbc);
    local_a8[0] = iVar11;
    FUN_000375e8(1);
    *(undefined1 *)(DAT_00037fc0 + 0x37b31) = 1;
  }
  if ((int)param_2 - 1U < 0xfffffffe) {
    local_cc = *param_2;
    local_c8 = param_2[1];
    local_c4 = param_2[2];
    local_c0 = param_2[3];
    local_bc = param_2[4];
    local_b8 = param_2[5];
    uStack_b4 = param_2[6];
    uStack_b0 = param_2[7];
    local_ac = param_2[8];
  }
  FUN_00037498();
  if (0xfffffffd < (int)param_2 - 1U) {
    local_cc = *(uint *)(DAT_00037fc4 + 0x37b70);
    local_c8 = *(uint *)(DAT_00037fc8 + 0x37b80);
  }
  uVar13 = local_cc;
  iVar11 = *(int *)(DAT_00037fcc + 0x37ba8);
  piVar2 = *(int **)(iVar8 + DAT_00037fd0);
  if (local_c4 == 0) {
    iVar8 = *(int *)(DAT_00037fcc + 0x37bb4);
    uVar6 = (iVar8 + local_c8) - 1 & -iVar8;
    uVar9 = iVar11 + local_cc + -1 + iVar8 + *piVar2 & -iVar8;
    uVar13 = uVar9 + uVar6;
    if (uVar6 == 0) {
      uVar9 = 0;
      goto LAB_00037c0c;
    }
    uVar12 = FUN_00033fdc(0,uVar13,0,0x22,0xffffffff);
    if (uVar12 == 0xffffffff) goto LAB_00037f60;
    uVar9 = FUN_0003408c(uVar12 + uVar6,uVar9,3);
    if (uVar9 != 0) {
      piVar4 = (int *)FUN_00031c30();
      if (*piVar4 != 0x26) {
        FUN_000340d0(uVar12,uVar13);
        goto LAB_00037f60;
      }
      uVar9 = 0;
    }
LAB_00037c48:
    iVar8 = uVar12 + (uVar13 - *piVar2);
    if (uVar9 == 0) {
      local_e4 = uVar12 + uVar6;
      uVar9 = iVar8 - *(int *)(DAT_00037fd4 + 0x37c78);
    }
  }
  else {
    local_e4 = local_c4 - local_cc;
    uVar6 = *piVar2 + iVar11;
    uVar9 = local_c4 & 0xfffffff0;
    if (local_cc >> 3 <= uVar6 || 0x7ff < uVar6) {
      uVar13 = *(int *)(DAT_00037fcc + 0x37bb4) + -1 + uVar6 & -*(int *)(DAT_00037fcc + 0x37bb4);
LAB_00037c0c:
      uVar12 = FUN_00033fdc(0,uVar13,3,0x22,0xffffffff);
      if (uVar12 == 0xffffffff) {
LAB_00037f60:
        FUN_000374a8();
        return 0xb;
      }
      uVar6 = 0;
      goto LAB_00037c48;
    }
    iVar8 = uVar9 - *piVar2;
    uVar9 = iVar8 - iVar11;
    FUN_000366a8(uVar9,0);
    if (iVar8 == 0) goto LAB_00037c0c;
    uVar12 = 0;
    uVar6 = uVar12;
  }
  iVar14 = DAT_00037fd8 + 0x37ca4;
  iVar11 = FUN_000395c8(iVar8 - *(int *)(DAT_00037fd8 + 0x37c94));
  *(uint *)(iVar11 + 0x2c) = uVar9;
  uVar10 = uVar9 & 0xfffffffc;
  *(int *)(iVar11 + 0x40) = iVar8;
  *(uint *)(iVar11 + 0x30) = uVar9 - local_e4;
  if (local_c0 == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 3;
  }
  *(undefined4 *)(iVar11 + 0x18) = uVar7;
  *(int *)(iVar11 + 0x44) = iVar11 + 0x44;
  uVar7 = *(undefined4 *)(iVar1 + -8);
  *(uint *)(iVar11 + 0x34) = uVar6;
  *(undefined4 *)(iVar11 + 0x68) = uVar7;
  uVar7 = *(undefined4 *)(iVar1 + -100);
  *(int *)(iVar11 + 0x58) = iVar14;
  *(undefined4 *)(iVar11 + 0xc) = uVar7;
  *(uint *)(iVar11 + 0x24) = uVar12;
  *(uint *)(iVar11 + 0x28) = uVar13;
  *(int *)iVar11 = iVar11;
  *(undefined4 *)(uVar10 - 0x14) = param_3;
  *(undefined4 *)(uVar10 - 0x10) = param_4;
  uVar6 = local_bc;
  if (local_bc != 0) {
    uVar6 = 1;
  }
  *(uint *)(uVar10 - 0xc) = uVar6;
  FUN_00034f3c(local_a8);
  FUN_00035fb4(uVar10 - 8,local_a8,8);
  *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 0xfffffffe;
  FUN_000375ec();
  iVar8 = DAT_00037fdc;
  piVar2 = (int *)(DAT_00037fdc + 0x37d50);
  if (*piVar2 == 0) {
    *(undefined1 *)(DAT_00037fdc + 0x37d4f) = 1;
  }
  *(int *)(iVar8 + 0x37d50) = *piVar2 + 1;
  if (param_2 == (uint *)0xffffffff) {
    iVar8 = DAT_00037fec + 0x37f80;
  }
  else {
    iVar8 = DAT_00037fe0 + 0x37d74;
  }
  iVar8 = FUN_0003dcbc(iVar8,uVar10 - 0x14,DAT_00037fe8,uVar10 - 0x14,iVar11 + 0x10,iVar11 + 0x70,
                       DAT_00037fe4 + 0x37d80);
  if (iVar8 < 0) {
    iVar8 = -0xb;
LAB_00037f84:
    iVar1 = DAT_00037ff0;
    iVar14 = *(int *)(DAT_00037ff0 + 0x37f94) + -1;
    *(int *)(DAT_00037ff0 + 0x37f94) = iVar14;
    if (iVar14 == 0) {
      *(undefined1 *)(iVar1 + 0x37f93) = 0;
    }
  }
  else {
    if (local_bc != 0) {
      iVar8 = *(int *)(iVar11 + 0x10);
      software_interrupt(0);
      iVar14 = uVar10 - 0xc;
      do {
        iVar5 = *(int *)(uVar10 - 0xc);
        iVar3 = FUN_0003752c(iVar14);
      } while (iVar5 != iVar3);
      if (iVar5 == 2) {
        FUN_000375ac(iVar14,1);
      }
      if ((iVar8 != 0) && (FUN_0003da6c(iVar14,0,3), iVar8 < 0)) goto LAB_00037f84;
    }
    iVar14 = *(int *)(iVar1 + -0x68);
    *(int *)(iVar11 + 4) = iVar1 + -0x70;
    *(int *)(iVar11 + 8) = iVar14;
    *(int *)(iVar14 + 4) = iVar11;
    *(int *)(*(int *)(iVar11 + 4) + 8) = iVar11;
  }
  FUN_00037670();
  FUN_00034f64(local_a8);
  FUN_000374a8();
  if (iVar8 < 0) {
    if (uVar12 != 0) {
      FUN_000340d0(uVar12,uVar13);
    }
    iVar8 = -iVar8;
  }
  else {
    iVar8 = 0;
    *param_1 = iVar11;
  }
  return iVar8;
}

// Function: FUN_00038118 @ 00038118

int FUN_00038118(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int aiStack_24 [2];
  
  thunk_FUN_00038c1c();
  FUN_00038bd4(1,aiStack_24);
  if (aiStack_24[0] == 0) {
    FUN_00038bd4(0);
  }
  iVar3 = 0;
  while ((iVar2 = *(int *)(param_1 + 0x18), iVar2 != 0 && (iVar3 != 0x6e && iVar3 != 0x16))) {
    if (2 < iVar2) {
      pcVar1 = (code *)software_udf(0,0x380f8);
      (*pcVar1)();
    }
    iVar3 = FUN_0003d7c0(param_1 + 0x18,iVar2,0,0,1);
  }
  FUN_00038bd4(aiStack_24[0],0);
  if (iVar3 != 0x16 && iVar3 != 0x6e) {
    FUN_000376d0(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar3 = 0;
    }
    else {
      FUN_000340d0(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      iVar3 = 0;
    }
  }
  return iVar3;
}

// Function: FUN_00038120 @ 00038120

uint FUN_00038120(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *extraout_r1;
  undefined4 *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint extraout_r12;
  code *pcVar8;
  undefined4 auStack_40 [9];
  
  if ((*param_1 & 0xf) == 0) {
    puVar4 = (undefined4 *)(DAT_00038174 + 0x38144);
    do {
      iVar1 = (*(code *)*puVar4)(0,0x10);
      if (iVar1 == 0) {
        return 0;
      }
    } while (param_1[1] == 0);
  }
  if (((*param_1 & 0xf) == 0) && (iVar1 = FUN_00038178(param_1 + 1,0,0x10), iVar1 == 0)) {
    return 0;
  }
  uVar5 = *param_1;
  uVar2 = FUN_000386ec(param_1);
  if (uVar2 != 0x10) {
    return uVar2;
  }
  if ((uVar5 & 8) == 0) {
    iVar1 = 0x65;
    puVar4 = (undefined4 *)(DAT_00038528 + 0x3843c);
    while (((iVar1 != 1 && (param_1[1] != 0)) && (param_1[2] == 0))) {
      (*(code *)*puVar4)();
      puVar4 = extraout_r1;
      iVar1 = extraout_r3_00;
    }
    puVar4 = (undefined4 *)(DAT_00038524 + 0x38428);
    while( true ) {
      do {
        uVar2 = FUN_000386ec(param_1);
        if (uVar2 != 0x10) {
          return uVar2;
        }
        uVar2 = param_1[1];
      } while (((uVar2 & 0x3fffffff) == 0) && ((uVar2 == 0 || ((uVar5 & 4) != 0))));
      if (((uVar5 & 3) == 2) &&
         (iVar1 = (*(code *)*puVar4)(), *(int *)(iVar1 + -0x60) == extraout_r3_01)) break;
      do {
        uVar7 = param_1[2];
        uVar3 = FUN_00038178(param_1 + 2,uVar7,uVar7 + 1);
      } while (uVar7 != uVar3);
      FUN_00038178(param_1 + 1,uVar2,uVar2 | 0x80000000);
      uVar2 = FUN_0003d9cc(param_1 + 1,uVar2 | 0x80000000,0,0,~uVar5 & 0x80);
      do {
        uVar7 = param_1[2];
        uVar3 = FUN_00038178(param_1 + 2,uVar7,uVar7 - 1);
      } while (uVar7 != uVar3);
      if ((uVar2 & 0xfffffffb) != 0) {
        return uVar2;
      }
    }
    return 0x23;
  }
  uVar2 = *param_1;
  iVar1 = (**(code **)(DAT_00038518 + 0x38214))();
  if ((~uVar2 & 0x80) == 0) {
    *(uint **)(iVar1 + -0x24) = param_1 + 4;
  }
  puVar6 = param_1 + 1;
  do {
    software_interrupt(0);
  } while (puVar6 == (uint *)0xfffffffc);
  if (param_1 != (uint *)0xfffffffc) {
    *(undefined4 *)(iVar1 + -0x24) = 0;
    if (puVar6 == (uint *)0xffffff92) {
      return 0x6e;
    }
    if ((int)param_1 + 0x72 < 0 != SCARRY4((int)puVar6,0x6e)) goto LAB_00038304;
    if (param_1 != (uint *)0xfffffffc) {
      if ((puVar6 == (uint *)0xffffffdd) && ((extraout_r12 & 3) == 2)) {
        return 0x23;
      }
      goto LAB_00038304;
    }
  }
  if (((extraout_r12 & 4) != 0) || (((param_1[1] & 0x40000000) == 0 && (param_1[2] == 0)))) {
    param_1[5] = 0xffffffff;
    uVar2 = FUN_000386ec(param_1,~uVar2 & 0x80 | 6,0);
    return uVar2;
  }
  (**(code **)(DAT_00038520 + 0x38388))();
  pcVar8 = (code *)*extraout_r3;
  param_1[2] = 0xffffffff;
  (*pcVar8)();
  software_interrupt(0);
  *(undefined4 *)(iVar1 + -0x24) = 0;
LAB_00038304:
  do {
    auStack_40[0] = 0;
    iVar1 = FUN_0003d9cc(auStack_40,0,0,0,1);
  } while (iVar1 != 0x6e);
  return 0x6e;
}

// Function: FUN_00038740 @ 00038740

undefined4 FUN_00038740(uint *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *extraout_r3;
  uint uVar5;
  uint uVar6;
  uint unaff_r7;
  int unaff_r9;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  code *pcVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  uint *puVar13;
  
  uVar8 = *param_1;
  uVar7 = uVar8 & 0xf;
  uVar6 = param_1[2];
  uVar5 = ~uVar8 & 0x80;
  puVar13 = param_1;
  if (uVar7 == 0) {
    uVar2 = 0;
  }
  else {
    unaff_r7 = param_1[1];
    iVar1 = (**(code **)(DAT_00038928 + 0x38770))();
    unaff_r9 = iVar1 + -0x70;
    if (*(uint *)(iVar1 + -0x60) != (unaff_r7 & 0x3fffffff)) {
      return 1;
    }
    if (((uVar8 & 3) == 1) && (param_1[5] != 0)) {
      param_1[5] = param_1[5] - 1;
      return 0;
    }
    uVar2 = uVar8 & 4;
    if ((uVar2 != 0) && (uVar2 = unaff_r7 & 0x40000000, uVar2 != 0)) {
      uVar2 = 0x7fffffff;
    }
    if (uVar5 == 0) {
      *(uint **)(iVar1 + -0x24) = param_1 + 4;
      FUN_00038ffc(iVar1);
      param_2 = uVar2;
    }
    puVar3 = (uint *)param_1[3];
    uVar4 = param_1[4];
    *puVar3 = uVar4;
    if (uVar4 != iVar1 - 0x2cU) {
      *(uint **)(uVar4 - 4) = puVar3;
    }
  }
  puVar3 = param_1 + 1;
  if ((uVar8 & 8) == 0) {
    puVar9 = (undefined4 *)(DAT_0003892c + 0x38804);
    do {
      uVar8 = param_1[1];
      do {
        uVar11 = (*(code *)*puVar9)(uVar8,uVar2,puVar3);
        uVar2 = (uint)(uVar11 >> 0x20);
        if ((int)uVar11 == 0) goto LAB_000388a8;
      } while (uVar8 == param_1[1]);
    } while( true );
  }
  if (-1 < (int)unaff_r7) {
    puVar9 = (undefined4 *)(DAT_00038930 + 0x38848);
    do {
      uVar12 = (*(code *)*puVar9)(unaff_r7,uVar2,puVar3,(code *)*puVar9,puVar13,param_2,param_3);
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        uVar11 = (ulonglong)uVar2 << 0x20;
        uVar6 = 0;
        uVar8 = 0;
        goto LAB_000388a8;
      }
    } while (unaff_r7 == param_1[1]);
  }
  if (uVar2 != 0) {
    (**(code **)(DAT_00038934 + 0x3887c))();
    pcVar10 = (code *)*extraout_r3;
    param_1[2] = 0xffffffff;
    (*pcVar10)();
  }
  uVar11 = CONCAT44(~uVar8,puVar3) & 0x80ffffffff | 0x700000000;
  software_interrupt(0);
  uVar8 = 0;
  uVar6 = 0;
LAB_000388a8:
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (uVar5 != 0) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    *(undefined4 *)(unaff_r9 + 0x4c) = 0;
    FUN_00039004((int)uVar11,(int)(uVar11 >> 0x20));
  }
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if ((uVar6 != 0 || (int)uVar8 < 0) && (software_interrupt(0), puVar3 == (uint *)0xffffffda)) {
    software_interrupt(0);
  }
  return 0;
}

// Function: FUN_00038c1c @ 00038c1c

void FUN_00038c1c(void)

{
  return;
}

// Function: FUN_00038c24 @ 00038c24

void FUN_00038c24(void)

{
  return;
}

// Function: FUN_00038c28 @ 00038c28

void FUN_00038c28(void)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r3;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(DAT_00038cb4 + 0x38c38))();
  if (*(int *)(iVar1 + -0x60) != *(int *)(extraout_r3 + 0x38c44)) {
    return;
  }
  puVar2 = (undefined4 *)FUN_00031c30();
  iVar1 = DAT_00038cbc + 0x38c68;
  uVar4 = *puVar2;
  iVar3 = DAT_00038cc0 + 0x38c70;
  FUN_0003dee4(iVar1);
  FUN_0003dfa0(iVar3);
  (**(code **)(DAT_00038cc4 + 0x38c8c))(*(undefined4 *)(DAT_00038cc8 + 0x38c90));
  FUN_0003dee4(iVar1);
  FUN_0003dfa0(iVar3);
  FUN_0003dee4(iVar1);
  *puVar2 = uVar4;
  return;
}

// Function: FUN_00038ccc @ 00038ccc

void FUN_00038ccc(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_138;
  undefined1 auStack_134 [128];
  int local_b4;
  undefined1 auStack_b0 [128];
  undefined4 local_30;
  
  FUN_000366a8(auStack_b0,0,0x88);
  local_b4 = DAT_00038f2c + 0x38d00;
  local_30 = 0x10000000;
  iVar1 = (**(code **)(DAT_00038f30 + 0x38d14))();
  FUN_00034f3c(auStack_134);
  FUN_000375ec();
  FUN_00034f14(0);
  FUN_00038bd4(1,&local_138);
  FUN_0003dea0(DAT_00038f34 + 0x38d4c,0);
  iVar2 = FUN_0003dea0(DAT_00038f38 + 0x38d60,0);
  if (*(int *)(DAT_00038f3c + 0x38d70) != 0) {
    software_interrupt(0);
    if (*(int *)(iVar1 + -0x60) == iVar2) {
      iVar4 = 0;
      *(code **)(DAT_00038f50 + 0x38e10) = param_1;
      *(undefined4 *)(DAT_00038f54 + 0x38e20) = param_2;
      FUN_000366a8(auStack_b0,0xffffffff,0x80);
      FUN_0003a3a8(0x22,&local_b4,0);
      puVar3 = (undefined4 *)(DAT_00038f58 + 0x38e4c);
      iVar2 = DAT_00038f5c + 0x38e50;
      for (iVar5 = *(int *)(iVar1 + -0x68); iVar5 != iVar1 + -0x70; iVar5 = *(int *)(iVar5 + 8)) {
        *puVar3 = *(undefined4 *)(iVar5 + 0x10);
        do {
          software_interrupt(0);
        } while (*(int *)(iVar5 + 0x10) == -0xb);
        if (*(int *)(iVar5 + 0x10) != 0) {
          param_1 = (code *)(DAT_00038f60 + 0x38e8c);
          *(code **)(DAT_00038f64 + 0x38e90) = param_1;
          break;
        }
        iVar4 = iVar4 + 1;
        FUN_0003dfa0(iVar2,0x22);
      }
      iVar2 = DAT_00038f70;
      iVar1 = DAT_00038f6c;
      *(undefined4 *)(DAT_00038f68 + 0x38ea8) = 0;
      for (iVar5 = 0; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        FUN_0003dee4(iVar1 + 0x38eb0);
        FUN_0003dfa0(iVar2 + 0x38eb4);
      }
      local_b4 = 1;
      FUN_0003a3a8(0x22,&local_b4,0);
      goto LAB_00038d78;
    }
  }
  iVar4 = 0;
LAB_00038d78:
  (*param_1)(param_2);
  iVar2 = DAT_00038f40 + 0x38d90;
  for (iVar1 = 0; iVar1 != iVar4; iVar1 = iVar1 + 1) {
    FUN_0003dee4(iVar2);
  }
  iVar2 = DAT_00038f44 + 0x38da4;
  for (iVar1 = 0; iVar1 != iVar4; iVar1 = iVar1 + 1) {
    FUN_0003dfa0(iVar2);
  }
  FUN_0003de98(DAT_00038f48 + 0x38db4);
  FUN_0003de98(DAT_00038f4c + 0x38dc0);
  FUN_00038bd4(local_138,0);
  FUN_00037670();
  FUN_00034f64(auStack_134);
  return;
}

// Function: FUN_00038ffc @ 00038ffc

void FUN_00038ffc(void)

{
  FUN_00038f74(1);
  return;
}

// Function: FUN_00039198 @ 00039198

void FUN_00039198(void)

{
  FUN_0003984c();
  return;
}

// Function: FUN_000391a0 @ 000391a0

void FUN_000391a0(void)

{
  return;
}

// Function: FUN_00039234 @ 00039234

void FUN_00039234(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_00039244 @ 00039244

void FUN_00039244(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_00039254 @ 00039254

void FUN_00039254(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_00039278 @ 00039278

void FUN_00039278(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_00039480 @ 00039480

void FUN_00039480(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003952c @ 0003952c

undefined4 FUN_0003952c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_0003db3c(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_000395b8 + 0x3955c) = 1;
    }
    iVar2 = DAT_000395bc;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_000395c0;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x39574;
    *(int *)(param_1 + 0x58) = iVar1 + 0x395a4;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_000395c4 + 0x395a0);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_00039660 @ 00039660

void FUN_00039660(int param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  bVar1 = false;
  uVar9 = *(uint *)(DAT_00039820 + 0x39678);
  iVar7 = 0;
  piVar2 = (int *)0x0;
  piVar6 = *(int **)(param_1 + 0xc);
  for (iVar10 = *(int *)(param_1 + 0x14); iVar10 != 0; iVar10 = iVar10 + -1) {
    iVar5 = *piVar6;
    piVar4 = piVar2;
    if (iVar5 == 6) {
      iVar7 = (int)*(int **)(param_1 + 0xc) - piVar6[2];
    }
    else if (iVar5 == 2) {
      iVar5 = *(int *)(DAT_00039824 + 0x39694 + DAT_00039844);
      if (iVar5 != 0) {
        iVar7 = iVar5 - piVar6[2];
      }
    }
    else {
      piVar4 = piVar6;
      if (((iVar5 != 7) && (piVar4 = piVar2, iVar5 == DAT_00039828)) &&
         (uVar3 = piVar6[5], uVar9 < uVar3)) {
        if (0x7fffff < uVar3) {
          uVar3 = 0x800000;
        }
        bVar1 = true;
        uVar9 = uVar3;
      }
    }
    piVar6 = (int *)((int)piVar6 + *(int *)(param_1 + 0x10));
    piVar2 = piVar4;
  }
  if (bVar1) {
    *(uint *)(DAT_0003982c + 0x396a8) = uVar9;
  }
  iVar10 = DAT_00039830;
  if (piVar2 != (int *)0x0) {
    iVar5 = DAT_00039830 + 0x396c4;
    *(int *)(DAT_00039830 + 0x396c8) = piVar2[2] + iVar7;
    *(int *)(iVar10 + 0x396cc) = piVar2[4];
    *(int *)(iVar10 + 0x396d0) = piVar2[5];
    *(int *)(iVar10 + 0x396d4) = piVar2[7];
    iVar7 = DAT_00039834;
    *(undefined4 *)(DAT_00039834 + 0x39704) = 1;
    *(int *)(iVar7 + 0x396f8) = iVar5;
  }
  iVar7 = DAT_00039838;
  uVar3 = *(uint *)(DAT_00039838 + 0x3970c);
  piVar2 = (int *)(DAT_00039838 + 0x39708);
  uVar9 = uVar3;
  if (uVar3 < 4) {
    uVar9 = 4;
  }
  piVar6 = (int *)(DAT_00039838 + 0x39700);
  if (uVar3 < 4) {
    *(uint *)(DAT_00039838 + 0x3970c) = uVar9;
  }
  iVar10 = (-(*piVar2 + *piVar6) & uVar3 - 1) + *piVar2;
  iVar5 = (*piVar6 - 8U & uVar3 - 1) + 8;
  *(int *)(iVar7 + 0x39708) = iVar10;
  *(int *)(iVar7 + 0x39710) = iVar5;
  iVar7 = DAT_00039840;
  iVar8 = *(int *)(DAT_0003983c + 0x39758);
  uVar9 = iVar8 + 0x7b + iVar5 + iVar10 & 0xfffffffc;
  *(int *)(DAT_00039840 + 0x39764) = iVar8;
  *(uint *)(iVar7 + 0x39760) = uVar9;
  if (uVar9 < 0xb5) {
    iVar7 = (int)&DAT_00039820 + DAT_00039848;
  }
  else {
    iVar7 = 0;
    iVar5 = 3;
    iVar8 = 0x22;
    software_interrupt(0);
  }
  FUN_000395c8(iVar7,uVar9,iVar5,iVar8);
  iVar7 = FUN_0003952c();
  if (-1 < iVar7) {
    return;
  }
  software_udf(0,0x39798);
  return;
}

// Function: FUN_00039868 @ 00039868

undefined8
FUN_00039868(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  byte bVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  byte *extraout_r2;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  
  if (0x24 < param_2 || param_2 == 1) {
LAB_00039a8c:
    puVar9 = (undefined4 *)FUN_00031c30();
    param_5 = 0;
    param_6 = 0;
    *puVar9 = 0x16;
    goto LAB_00039aa4;
  }
  do {
    while( true ) {
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) break;
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar6 = (uint)*pbVar12;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),uVar6);
      bVar19 = 0x1f < uVar6;
      if (uVar6 != 0x20) {
        bVar19 = 3 < uVar6 - 9;
      }
      if (bVar19 && (uVar6 != 0x20 && uVar6 - 9 != 4)) {
        if ((uVar6 - 0x2b & 0xfffffffd) == 0) goto LAB_000398e0;
        uVar6 = 0;
        goto LAB_00039908;
      }
    }
    uVar21 = FUN_0003a1c4(param_1);
    uVar6 = (uint)uVar21;
    bVar19 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar19 = 3 < uVar6 - 9;
    }
  } while (!bVar19 || (uVar6 == 0x20 || uVar6 - 9 == 4));
  if ((uVar6 - 0x2b & 0xfffffffd) == 0) {
LAB_000398e0:
    pbVar12 = *(byte **)(param_1 + 4);
    if (uVar6 == 0x2d) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar21 = FUN_0003a1c4(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
    }
  }
  else {
    uVar6 = 0;
  }
LAB_00039908:
  uVar17 = DAT_0003a05c;
  iVar11 = DAT_0003a058;
  iVar5 = DAT_0003a054;
  uVar15 = DAT_0003a048;
  uVar7 = (uint)uVar21;
  if (uVar7 == 0x30 && (param_2 & 0xffffffef) == 0) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar15 = FUN_0003a1c4(param_1);
      pbVar14 = extraout_r2;
    }
    else {
      pbVar14 = pbVar12 + 1;
      *(byte **)(param_1 + 4) = pbVar14;
      uVar15 = (uint)*pbVar12;
    }
    if ((uVar15 | 0x20) == 0x78) {
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) {
        uVar21 = FUN_0003a1c4(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar12 + 1;
        uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
      }
      uVar13 = (uint)*(byte *)(DAT_0003a08c + (int)uVar21 + 0x39fb9);
      if (0xf < uVar13) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = param_5;
            goto LAB_00039aa4;
          }
        }
        else {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = 0;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
            goto LAB_00039aa4;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_0003a178(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        param_5 = 0;
        param_6 = 0;
        goto LAB_00039aa4;
      }
LAB_00039ea0:
      pbVar14 = (byte *)0x3;
      param_2 = 0x10;
    }
    else {
      bVar19 = param_2 != 0;
      if (!bVar19) {
        pbVar14 = (byte *)0x5;
        param_2 = 8;
      }
      uVar13 = (uint)*(byte *)(DAT_0003a06c + uVar15 + 0x39d5d);
      if (bVar19) goto LAB_00039ea0;
    }
    bVar1 = pbVar14[DAT_0003a070 + 0x39d7c];
    if (uVar13 < param_2) goto LAB_00039d80;
LAB_00039f18:
    uVar3 = 0;
LAB_00039bc0:
    if (-1 < *(int *)(param_1 + 0x74)) goto LAB_00039bcc;
LAB_00039bd8:
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar3;
    if (uVar15 <= param_6 && (uint)(param_5 <= (uint)uVar3) <= uVar15 - param_6) {
LAB_00039be8:
      uVar15 = (uint)uVar4 ^ uVar6;
      return CONCAT44((uVar6 ^ (uint)(uVar4 >> 0x20)) - (uVar6 + (uVar15 < uVar6)),uVar15 - uVar6);
    }
    if ((uVar6 + 1 & ~param_5 & 1) == 0) {
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)((uint)uVar3 <= param_5)) goto LAB_00039be8;
      puVar9 = (undefined4 *)FUN_00031c30();
      *puVar9 = 0x22;
      goto LAB_00039aa4;
    }
    puVar9 = (undefined4 *)FUN_00031c30();
  }
  else {
    uVar18 = 0;
    uVar13 = (uint)*(byte *)(DAT_0003a044 + uVar7 + 0x39931);
    if (param_2 == 0) {
      if (9 < uVar13) {
LAB_00039a68:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_0003a178(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        goto LAB_00039a8c;
      }
LAB_00039940:
      if (9 < uVar7 - 0x30) goto LAB_00039f18;
      uVar17 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar17 = (uVar7 + uVar17 * 10) - 0x30;
          if (pbVar14 != pbVar12) break;
          uVar7 = FUN_0003a1c4(param_1);
          uVar13 = uVar7 - 0x30;
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
          if (uVar13 < 10) {
            bVar20 = uVar15 <= uVar17;
            bVar19 = uVar17 == uVar15;
          }
          if (bVar20 && !bVar19) goto LAB_0003998c;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar7 = (uint)*pbVar14;
        uVar13 = uVar7 - 0x30;
        bVar20 = uVar15 <= uVar17;
        bVar19 = uVar17 == uVar15;
        if (!bVar20 || bVar19) {
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
        }
      } while (!bVar20 || bVar19);
LAB_0003998c:
      uVar7 = DAT_0003a050;
      uVar15 = DAT_0003a04c;
      uVar3 = (ulonglong)uVar17;
      if (9 < uVar13) goto LAB_00039bc0;
      lVar2 = (ulonglong)uVar17 * 10;
      uVar17 = (int)uVar13 >> 0x1f;
      do {
        uVar3 = lVar2 + CONCAT44(uVar17,uVar13);
        uVar18 = (uint)uVar3;
        pbVar12 = *(byte **)(param_1 + 4);
        uVar16 = (uint)(uVar3 >> 0x20);
        if (pbVar12 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_0003a1c4(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
        }
        uVar13 = uVar8 - 0x30;
        if (9 < uVar13) goto LAB_00039bc0;
        uVar17 = (int)uVar13 >> 0x1f;
        if (uVar7 <= uVar16 && (uint)(uVar18 <= uVar15) <= uVar7 - uVar16) {
          bVar1 = *(byte *)(DAT_0003a084 + uVar8 + 0x39f49);
          goto LAB_00039f4c;
        }
        uVar16 = (uVar16 + (uVar16 * 4 | uVar18 >> 0x1e) + (uint)CARRY4(uVar18 * 4,uVar18)) * 2 +
                 (uint)CARRY4(uVar18 * 5,uVar18 * 5);
        lVar2 = CONCAT44(uVar16,uVar18 * 10);
      } while (!CARRY4(uVar17,uVar16) && !CARRY4(uVar17 + uVar16,(uint)CARRY4(uVar13,uVar18 * 10)));
      bVar1 = *(byte *)(DAT_0003a088 + uVar8 + 0x39f69);
LAB_00039f4c:
      param_2 = 10;
      if (9 < bVar1) goto LAB_00039bc0;
    }
    else {
      if (param_2 <= uVar13) goto LAB_00039a68;
      if (param_2 == 10) goto LAB_00039940;
      if ((param_2 - 1 & param_2) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar14 = *(byte **)(param_1 + 4);
            uVar18 = param_2 * uVar18 + uVar13;
            if (pbVar14 != pbVar12) break;
            iVar10 = FUN_0003a1c4(param_1);
            uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x39ad9);
            bVar19 = uVar17 <= uVar18;
            if (uVar18 <= uVar17) {
              bVar19 = param_2 <= uVar13;
            }
            if (bVar19) goto LAB_00039b18;
            pbVar12 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar14 + 1;
          uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x39add);
        } while (uVar18 <= uVar17 && uVar13 < param_2);
LAB_00039b18:
        iVar5 = DAT_0003a060;
        uVar3 = (ulonglong)uVar18;
        if (uVar13 < param_2) {
          lVar2 = (ulonglong)param_2 * (ulonglong)uVar18;
          do {
            pbVar12 = *(byte **)(param_1 + 4);
            uVar3 = lVar2 + (ulonglong)uVar13;
            uVar15 = (uint)(uVar3 >> 0x20);
            if (pbVar12 == *(byte **)(param_1 + 0x68)) {
              uVar17 = FUN_0003a1c4(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar12 + 1;
              uVar17 = (uint)*pbVar12;
            }
            uVar13 = (uint)*(byte *)(iVar5 + uVar17 + 0x39b39);
            if (param_2 <= uVar13) goto LAB_00039bc0;
            iVar11 = 0;
            if ((uVar15 != 0) &&
               (iVar11 = (int)((ulonglong)uVar15 * (ulonglong)param_2 >> 0x20) +
                         (uint)CARRY4((uint)((ulonglong)uVar15 * (ulonglong)param_2),
                                      (uint)((ulonglong)param_2 * (uVar3 & 0xffffffff) >> 0x20)),
               iVar11 != 0)) {
              iVar11 = 1;
            }
          } while ((iVar11 == 0) &&
                  (lVar2 = (ulonglong)param_2 * (uVar3 & 0xffffffff), uVar17 = (uint)lVar2,
                  uVar15 = param_2 * uVar15 + (int)((ulonglong)lVar2 >> 0x20),
                  lVar2 = CONCAT44(uVar15,uVar17), !CARRY4(uVar15,(uint)CARRY4(uVar13,uVar17))));
          goto LAB_00039c38;
        }
        goto LAB_00039bc0;
      }
      bVar1 = *(byte *)(DAT_0003a080 + 0x39f08 + (param_2 * 0x17 >> 5 & 7));
LAB_00039d80:
      iVar11 = DAT_0003a078;
      iVar5 = DAT_0003a074;
      uVar17 = (uint)bVar1;
      uVar15 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar15 = uVar13 | uVar15 << uVar17;
          if (pbVar14 != pbVar12) break;
          iVar10 = FUN_0003a1c4(param_1);
          uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x39d99);
          bVar19 = 0x7fffffe < uVar15;
          if (uVar15 < 0x8000000) {
            bVar19 = param_2 <= uVar13;
          }
          if (bVar19) goto LAB_00039ddc;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x39d9d);
      } while (uVar15 < 0x8000000 && uVar13 < param_2);
LAB_00039ddc:
      iVar5 = DAT_0003a07c;
      uVar7 = 0;
      uVar3 = (ulonglong)uVar15;
      if (param_2 <= uVar13) goto LAB_00039bc0;
      uVar16 = 0xffffffffU >> uVar17 | -1 << (0x20 - uVar17 & 0xff) |
               0xffffffffU >> (uVar17 - 0x20 & 0xff);
      uVar18 = 0xffffffff >> uVar17;
      if (uVar18 != 0 || uVar18 < (uVar15 <= uVar16)) {
        do {
          pbVar12 = *(byte **)(param_1 + 4);
          uVar7 = uVar7 << uVar17 | uVar15 << (uVar17 - 0x20 & 0xff) |
                  uVar15 >> (0x20 - uVar17 & 0xff);
          uVar15 = uVar13 | uVar15 << uVar17;
          uVar3 = CONCAT44(uVar7,uVar15);
          if (pbVar12 == *(byte **)(param_1 + 0x68)) {
            uVar13 = FUN_0003a1c4(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar12 + 1;
            uVar13 = (uint)*pbVar12;
          }
          uVar13 = (uint)*(byte *)(iVar5 + uVar13 + 0x39e21);
          if (param_2 <= uVar13) goto LAB_00039bc0;
        } while (uVar7 < uVar18 || uVar18 - uVar7 < (uint)(uVar15 <= uVar16));
      }
    }
LAB_00039c38:
    iVar11 = DAT_0003a068;
    iVar5 = DAT_0003a064;
    pbVar12 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar14 = *(byte **)(param_1 + 4);
        if (pbVar14 != pbVar12) break;
        iVar10 = FUN_0003a1c4(param_1);
        if (param_2 <= *(byte *)(iVar5 + iVar10 + 0x39c4d)) goto LAB_00039c74;
        pbVar12 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar14 + 1;
    } while (*(byte *)(iVar11 + (uint)*pbVar14 + 0x39c51) < param_2);
LAB_00039c74:
    puVar9 = (undefined4 *)FUN_00031c30();
    *puVar9 = 0x22;
    if ((param_5 & 1) != 0) {
      uVar6 = 0;
      uVar4 = CONCAT44(param_6,param_5);
      uVar3 = CONCAT44(param_6,param_5);
      if (*(int *)(param_1 + 0x74) < 0) goto LAB_00039be8;
LAB_00039bcc:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_00039bd8;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      uVar3 = CONCAT44(param_6,param_5);
      goto LAB_00039bcc;
    }
    if (uVar6 != 0) {
      uVar4 = CONCAT44(param_6,param_5);
      goto LAB_00039be8;
    }
  }
  bVar19 = param_5 == 0;
  param_5 = param_5 - 1;
  param_6 = param_6 - bVar19;
  *puVar9 = 0x22;
LAB_00039aa4:
  return CONCAT44(param_6,param_5);
}

// Function: FUN_0003a090 @ 0003a090

void FUN_0003a090(undefined1 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  param_1[2] = 0x72;
  param_1[3] = 0x6f;
  param_1[4] = 99;
  param_1[6] = 0x73;
  param_1[7] = 0x65;
  param_1[8] = 0x6c;
  param_1[0xc] = 100;
  param_1[0xe] = 0;
  *param_1 = 0x2f;
  param_1[1] = 0x70;
  param_1[5] = 0x2f;
  param_1[9] = 0x66;
  param_1[10] = 0x2f;
  param_1[0xb] = 0x66;
  param_1[0xd] = 0x2f;
  uVar2 = DAT_0003a174;
  if (param_2 != 0) {
    iVar4 = 0xe;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + 1;
      bVar1 = 9 < uVar3;
      uVar3 = (uint)((ulonglong)uVar3 * (ulonglong)DAT_0003a174 >> 0x23);
    } while (bVar1);
    pcVar5 = param_1 + iVar4;
    param_1[iVar4] = 0;
    do {
      uVar3 = (uint)((ulonglong)param_2 * (ulonglong)uVar2 >> 0x23);
      pcVar5 = pcVar5 + -1;
      *pcVar5 = (char)param_2 + (char)uVar3 * -10 + '0';
      bVar1 = 9 < param_2;
      param_2 = uVar3;
    } while (bVar1);
    return;
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0x30;
  return;
}

// Function: FUN_0003a178 @ 0003a178

void FUN_0003a178(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0x2c) - iVar3;
  *(int *)(param_1 + 0x78) = iVar2;
  *(int *)(param_1 + 0x7c) = iVar2 >> 0x1f;
  *(uint *)(param_1 + 0x70) = param_3;
  iVar2 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 0x74) = param_4;
  if ((param_3 != 0 || param_4 != 0) &&
     (uVar4 = iVar2 - iVar3, iVar1 = (int)uVar4 >> 0x1f,
     (int)(param_4 - (iVar1 + (uint)(param_3 < uVar4))) < 0 !=
     (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < uVar4))))) {
    iVar2 = iVar3 + param_3;
  }
  *(int *)(param_1 + 0x68) = iVar2;
  return;
}

// Function: FUN_0003a1c4 @ 0003a1c4

int FUN_0003a1c4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar8 = *(int *)(param_1 + 0x2c);
  iVar9 = *(int *)(param_1 + 4);
  uVar4 = iVar9 - iVar8;
  uVar1 = *(uint *)(param_1 + 0x70);
  iVar3 = *(int *)(param_1 + 0x74);
  uVar5 = uVar4 + *(uint *)(param_1 + 0x78);
  iVar7 = *(int *)(param_1 + 0x7c) + ((int)uVar4 >> 0x1f) +
          (uint)CARRY4(uVar4,*(uint *)(param_1 + 0x78));
  if ((int)(iVar7 - (iVar3 + (uint)(uVar5 < uVar1))) < 0 !=
      (SBORROW4(iVar7,iVar3) != SBORROW4(iVar7 - iVar3,(uint)(uVar5 < uVar1))) ||
      uVar1 == 0 && iVar3 == 0) {
    iVar3 = FUN_0003ac14();
    if (-1 < iVar3) {
      uVar4 = *(uint *)(param_1 + 0x70);
      uVar6 = uVar5 + 1;
      iVar7 = iVar7 + (uint)(0xfffffffe < uVar5);
      uVar1 = *(uint *)(param_1 + 4);
      iVar8 = *(int *)(param_1 + 8);
      if (uVar4 != 0 || *(int *)(param_1 + 0x74) != 0) {
        uVar5 = uVar4 - uVar6;
        uVar10 = iVar8 - uVar1;
        iVar2 = *(int *)(param_1 + 0x74) - (iVar7 + (uint)(uVar4 < uVar6));
        iVar9 = (int)uVar10 >> 0x1f;
        if ((int)(iVar2 - (iVar9 + (uint)(uVar5 < uVar10))) < 0 !=
            (SBORROW4(iVar2,iVar9) != SBORROW4(iVar2 - iVar9,(uint)(uVar5 < uVar10)))) {
          iVar8 = uVar1 + uVar5;
        }
      }
      *(int *)(param_1 + 0x68) = iVar8;
      uVar4 = *(uint *)(param_1 + 0x2c) - uVar1;
      *(uint *)(param_1 + 0x78) = uVar4 + uVar6;
      *(uint *)(param_1 + 0x7c) = iVar7 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar6);
      if (uVar1 <= *(uint *)(param_1 + 0x2c)) {
        *(char *)(uVar1 - 1) = (char)iVar3;
      }
      return iVar3;
    }
    iVar8 = *(int *)(param_1 + 0x2c);
    iVar9 = *(int *)(param_1 + 4);
  }
  uVar1 = iVar8 - iVar9;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(uint *)(param_1 + 0x78) = uVar1 + uVar5;
  *(uint *)(param_1 + 0x7c) = iVar7 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar5);
  *(int *)(param_1 + 0x68) = iVar9;
  return -1;
}

// Function: FUN_0003a2d4 @ 0003a2d4

void FUN_0003a2d4(void)

{
  return;
}

// Function: FUN_0003a3a8 @ 0003a3a8

void FUN_0003a3a8(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *extraout_r1;
  uint *puVar3;
  uint *extraout_r2;
  undefined4 *extraout_r2_00;
  uint uVar4;
  undefined4 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  uint local_48;
  uint local_44;
  int local_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_28 [12];
  
  if (param_2 != (uint *)0x0) {
    if (1 < *param_2) {
      puVar3 = (uint *)(DAT_0003a558 + 0x3a3ec + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_0003a55c + 0x3a3fc);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_0003a564 + 0x3a43d) == '\0') &&
               (*(int *)(DAT_0003a568 + 0x3a450) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_0003a568 + 0x3a450) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_0003a56c + 0x3a498))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_0003a570 + 0x3a4b0) = 1;
              (*pcVar6)();
            }
            goto LAB_0003a4b4;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_0003a4b4:
    local_48 = *param_2;
    local_44 = param_2[0x21] | 0x4000000;
    if ((param_2[0x21] & 4) == 0) {
      local_40 = DAT_0003a574 + 0x3a4dc;
    }
    else {
      local_40 = DAT_0003a560 + 0x3a430;
    }
    FUN_00035fb4(auStack_3c,param_2 + 1,8);
    param_2 = &local_48;
  }
  software_interrupt(0);
  puVar5 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x1;
  }
  if (param_1 != 0) {
    puVar5 = (undefined4 *)0x0;
  }
  if (puVar5 != (undefined4 *)0x0) {
    *param_3 = local_34;
    param_3[0x21] = local_30;
    FUN_00035fb4(param_3 + 1,auStack_28,8);
    param_2 = extraout_r1;
  }
  FUN_00031e90(param_1,param_2);
  return;
}

// Function: FUN_0003a578 @ 0003a578

undefined4 FUN_0003a578(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  if (param_1 - 0x20U < 3 || 0x3f < param_1 - 1U) {
    puVar1 = (undefined4 *)FUN_00031c30();
    uVar2 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    if (param_1 == 6) {
      FUN_00034f14(&iStack_18);
      FUN_00037268(DAT_0003a618 + 0x3a5e4);
    }
    uVar2 = FUN_0003a3a8(param_1,param_2,param_3);
    if (param_1 == 6) {
      FUN_00037360(DAT_0003a61c + 0x3a60c);
      FUN_00034f64(&iStack_18);
    }
  }
  return uVar2;
}

// Function: FUN_0003a894 @ 0003a894

undefined4 FUN_0003a894(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_0003a958 + 0x3a8ac))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = FUN_0003a848(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = FUN_0003a848(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = FUN_0003a848(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// Function: FUN_0003aaa8 @ 0003aaa8

int FUN_0003aaa8(uint *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  uint local_30;
  uint local_2c [4];
  
  puVar5 = &local_30;
  iVar7 = 2;
  local_30 = param_1[7];
  local_2c[0] = param_1[5] - local_30;
  uVar6 = local_2c[0] + param_3;
  local_2c[1] = param_2;
  local_2c[2] = param_3;
  while( true ) {
    software_interrupt(0);
    uVar1 = FUN_00031e90(param_1[0xf],puVar5,iVar7);
    if (uVar1 == uVar6) {
      uVar6 = param_1[0xb];
      param_1[7] = uVar6;
      param_1[4] = uVar6 + param_1[0xc];
      param_1[5] = uVar6;
      return param_3;
    }
    if ((int)uVar1 < 0) break;
    uVar4 = ((int *)puVar5)[1];
    uVar6 = uVar6 - uVar1;
    uVar2 = uVar1;
    if (uVar4 < uVar1) {
      puVar5 = (uint *)((int *)puVar5 + 2);
      uVar2 = uVar1 - uVar4;
    }
    if (uVar4 < uVar1) {
      iVar7 = iVar7 + -1;
    }
    *puVar5 = *puVar5 + uVar2;
    ((int *)puVar5)[1] = ((int *)puVar5)[1] - uVar2;
  }
  iVar3 = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if (iVar7 != 2) {
    iVar3 = ((int *)puVar5)[1];
  }
  *param_1 = *param_1 | 0x20;
  if (iVar7 == 2) {
    return iVar3;
  }
  return param_3 - iVar3;
}

// Function: FUN_0003ac84 @ 0003ac84

void FUN_0003ac84(uint *param_1,undefined4 param_2,int *param_3)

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
    goto LAB_0003ad88;
  case 0xb:
    break;
  case 0xc:
    goto LAB_0003ad68;
  case 0xd:
    goto LAB_0003ad88;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_0003ad0c;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_0003ad2c;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_0003ad0c:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_0003ad14;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_0003ad2c;
  case 0x13:
    goto LAB_0003ad68;
  case 0x14:
    break;
  case 0x15:
    goto LAB_0003ad68;
  case 0x16:
LAB_0003ad68:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_0003ad88:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_0003adbc;
  case 0x1a:
LAB_0003adbc:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_0003ac8c_default:
    return;
  default:
    goto switchD_0003ac8c_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_0003ad2c:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_0003ad14:
  param_1[1] = uVar1;
  return;
}

// Function: FUN_0003ae4c @ 0003ae4c

void FUN_0003ae4c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_0003aea0;
  uVar2 = 0;
  while( true ) {
    uVar3 = *(byte *)*param_1 - 0x30;
    if (9 < uVar3) break;
    if ((uVar1 < uVar2) || ((int)(uVar2 * -10 + 0x7fffffff) < (int)uVar3)) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = uVar3 + uVar2 * 10;
    }
    *param_1 = (byte *)*param_1 + 1;
  }
  return;
}

// Function: FUN_0003af50 @ 0003af50

byte ******
FUN_0003af50(int param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int extraout_r1;
  uint uVar8;
  uint extraout_r2;
  byte bVar9;
  undefined1 uVar10;
  int *piVar11;
  byte *pbVar12;
  byte *******pppppppbVar13;
  byte *******pppppppbVar14;
  undefined4 uVar15;
  uint uVar16;
  uint *puVar17;
  byte *pbVar18;
  byte *******pppppppbVar19;
  undefined4 uVar20;
  uint *puVar21;
  byte *pbVar22;
  uint *puVar23;
  uint *puVar24;
  int iVar25;
  undefined4 uVar26;
  uint uVar27;
  byte *pbVar28;
  uint uVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  ulonglong uVar36;
  uint local_2d0;
  byte *local_2cc;
  byte *local_2c8;
  uint local_2c4;
  byte ******local_2c0;
  int local_2b8;
  char *local_2b4;
  int local_2b0;
  uint local_2a0;
  undefined1 *local_298;
  byte *******local_28c;
  undefined1 auStack_288 [4];
  uint local_284;
  byte *******local_280;
  uint local_27c;
  byte *******local_274;
  undefined4 local_270;
  byte local_261;
  byte abStack_260 [8];
  byte local_258;
  byte abStack_257 [54];
  undefined4 local_221;
  uint local_100 [55];
  
  local_2c8 = (byte *)0x0;
  local_2c0 = (byte ******)0x0;
  local_2b8 = 0;
  local_28c = param_2;
LAB_0003af78:
  do {
    pppppppbVar19 = local_28c;
    local_2c0 = (byte ******)((int)local_2c0 + (int)local_2c8);
    if (*(byte *)local_28c == 0) {
      if (param_1 != 0) {
        return local_2c0;
      }
      if (local_2b8 == 0) {
        return (byte ******)0x0;
      }
      while (iVar4 = *(int *)(param_5 + local_2b8 * 4), iVar4 != 0) {
        FUN_0003ac84(param_4 + local_2b8 * 8,iVar4,param_3);
        local_2b8 = local_2b8 + 1;
        if (local_2b8 == 10) {
          return (byte ******)0x1;
        }
      }
      piVar11 = (int *)(param_5 + local_2b8 * 4);
      do {
        if ((int *)(param_5 + 0x28) == piVar11) {
          return (byte ******)0x1;
        }
        iVar4 = *piVar11;
        piVar11 = piVar11 + 1;
      } while (iVar4 == 0);
LAB_0003b25c:
      puVar1 = (undefined4 *)FUN_00031c30();
      uVar15 = 0x16;
      goto LAB_0003b264;
    }
    for (; pppppppbVar14 = local_28c, *(byte *)local_28c != 0 && *(byte *)local_28c != 0x25;
        local_28c = (byte *******)((int)local_28c + 1)) {
    }
    for (; (*(byte *)local_28c == 0x25 && (*(byte *)((int)local_28c + 1) == 0x25));
        local_28c = (byte *******)((int)local_28c + 2)) {
      pppppppbVar14 = (byte *******)((int)pppppppbVar14 + 1);
    }
    pbVar12 = (byte *)((int)pppppppbVar14 - (int)pppppppbVar19);
    iVar4 = 0x7fffffff - (int)local_2c0;
    if (iVar4 < (int)pbVar12) goto LAB_0003b978;
    if (param_1 != 0) {
      FUN_0003aea4(param_1,pppppppbVar19,pbVar12);
    }
    local_2c8 = pbVar12;
  } while (pbVar12 != (byte *)0x0);
  uVar27 = *(byte *)((int)local_28c + 1) - 0x30;
  if ((uVar27 < 10) && (*(byte *)((int)local_28c + 2) == 0x24)) {
    local_28c = (byte *******)((int)local_28c + 3);
    local_2b8 = 1;
  }
  else {
    uVar27 = 0xffffffff;
    local_28c = (byte *******)((int)local_28c + 1);
  }
  local_2d0 = 0;
  while( true ) {
    uVar8 = *(byte *)local_28c - 0x20;
    if ((0x1f < uVar8) || ((DAT_0003be74 >> (uVar8 & 0xff) & 1) == 0)) break;
    local_28c = (byte *******)((int)local_28c + 1);
    local_2d0 = local_2d0 | 1 << (uVar8 & 0xff);
  }
  if (*(byte *)local_28c == 0x2a) {
    if ((*(byte *)((int)local_28c + 1) - 0x30 < 10) && (*(byte *)((int)local_28c + 2) == 0x24)) {
      *(undefined4 *)(param_5 + (*(byte *)((int)local_28c + 1) + 0x3fffffd0) * 4) = 10;
      local_2cc = *(byte **)(param_4 + (*(byte *)((int)local_28c + 1) + 0x1fffffd0) * 8);
      local_28c = (byte *******)((int)local_28c + 3);
      local_2b8 = 1;
    }
    else {
      if (local_2b8 != 0) goto LAB_0003b25c;
      if (param_1 == 0) {
        local_2cc = (byte *)0x0;
      }
      else {
        local_2cc = *(byte **)*param_3;
        *param_3 = (undefined4 *)*param_3 + 1;
      }
      local_28c = (byte *******)((int)local_28c + 1);
    }
    if ((int)local_2cc < 0) {
      local_2d0 = local_2d0 | 0x2000;
      local_2cc = (byte *)-(int)local_2cc;
    }
  }
  else {
    local_2cc = (byte *)FUN_0003ae4c(&local_28c);
    if ((int)local_2cc < 0) goto LAB_0003b978;
  }
  if (*(byte *)local_28c == 0x2e) {
    if (*(byte *)((int)local_28c + 1) == 0x2a) {
      if ((*(byte *)((int)local_28c + 2) - 0x30 < 10) && (*(byte *)((int)local_28c + 3) == 0x24)) {
        *(undefined4 *)(param_5 + (*(byte *)((int)local_28c + 2) + 0x3fffffd0) * 4) = 10;
        pbVar18 = *(byte **)(param_4 + (*(byte *)((int)local_28c + 2) + 0x1fffffd0) * 8);
        local_28c = local_28c + 1;
      }
      else {
        if (local_2b8 != 0) goto LAB_0003b25c;
        if (param_1 == 0) {
          pbVar18 = (byte *)0x0;
        }
        else {
          pbVar18 = *(byte **)*param_3;
          *param_3 = (undefined4 *)*param_3 + 1;
        }
        local_28c = (byte *******)((int)local_28c + 2);
      }
      uVar8 = ~(uint)pbVar18 >> 0x1f;
    }
    else {
      local_28c = (byte *******)((int)local_28c + 1);
      pbVar18 = (byte *)FUN_0003ae4c(&local_28c);
      uVar8 = 1;
    }
  }
  else {
    uVar8 = 0;
    pbVar18 = (byte *)0xffffffff;
  }
  uVar5 = 0;
  do {
    uVar6 = uVar5;
    pppppppbVar14 = local_28c;
    if (0x39 < *(byte *)local_28c - 0x41) goto LAB_0003b25c;
    pppppppbVar13 = (byte *******)((int)local_28c + 1);
    uVar5 = (uint)*(byte *)(uVar6 * 0x3a + DAT_0003be78 + (uint)*(byte *)local_28c + 0x3b193);
    local_28c = pppppppbVar13;
  } while (uVar5 - 1 < 8);
  if (uVar5 == 0) goto LAB_0003b25c;
  if (uVar5 == 0x1b) {
    if (uVar27 != 0xffffffff) goto LAB_0003b25c;
LAB_0003b220:
    if (param_1 == 0) goto LAB_0003af78;
  }
  else {
    if (uVar27 != 0xffffffff) {
      *(uint *)(param_5 + uVar27 * 4) = uVar5;
      puVar1 = (undefined4 *)(param_4 + uVar27 * 8);
      local_280 = (byte *******)*puVar1;
      local_27c = puVar1[1];
      goto LAB_0003b220;
    }
    if (param_1 == 0) {
      return (byte ******)0x0;
    }
    FUN_0003ac84(&local_280,uVar5,param_3);
  }
  local_2c4 = (uint)*(byte *)pppppppbVar14;
  if ((uVar6 != 0) && ((local_2c4 & 0xf) == 3)) {
    local_2c4 = local_2c4 & 0xffffffdf;
  }
  if ((local_2d0 & 0x2000) != 0) {
    local_2d0 = local_2d0 & 0xfffeffff;
  }
  local_2c8 = (byte *)0x0;
  switch(local_2c4) {
  case 0x41:
    goto LAB_0003b9c0;
  case 0x42:
    break;
  case 0x43:
    pbVar18 = (byte *)0xffffffff;
    local_274 = local_280;
    local_270 = 0;
    local_280 = (byte *******)&local_274;
    goto LAB_0003b8c0;
  case 0x44:
    break;
  case 0x45:
    goto LAB_0003b9c0;
  case 0x46:
    goto LAB_0003b9c0;
  case 0x47:
    goto LAB_0003b9c0;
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
LAB_0003b8c0:
    pbVar12 = (byte *)0x0;
    pppppppbVar14 = local_280 + -1;
    pppppppbVar19 = pppppppbVar14;
    while ((pbVar12 < pbVar18 &&
           (pppppppbVar19 = pppppppbVar19 + 1, *pppppppbVar19 != (byte ******)0x0))) {
      uVar27 = FUN_000401cc(auStack_288);
      if ((int)uVar27 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pbVar18 - (int)pbVar12) < uVar27) break;
      pbVar12 = pbVar12 + uVar27;
    }
    if (-1 < (int)pbVar12) {
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar12,local_2d0);
      pbVar18 = (byte *)0x0;
      while ((pbVar18 < pbVar12 &&
             (pppppppbVar14 = pppppppbVar14 + 1, *pppppppbVar14 != (byte ******)0x0))) {
        iVar25 = FUN_000401cc(auStack_288);
        pbVar18 = pbVar18 + iVar25;
        if (pbVar12 < pbVar18) break;
        FUN_0003aea4(param_1,auStack_288,iVar25);
      }
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc <= (int)pbVar12) {
        local_2c8 = pbVar12;
      }
      goto switchD_0003b494_default;
    }
    goto LAB_0003b978;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_0003b520;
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
    goto LAB_0003b9c0;
  case 0x62:
    break;
  case 99:
    local_221._0_1_ = SUB41(local_280,0);
    local_2d0 = local_2d0 & 0xfffeffff;
    iVar25 = DAT_0003beac + 0x3b830;
    pppppppbVar14 = (byte *******)((int)&local_221 + 1);
    pppppppbVar19 = (byte *******)&local_221;
    pbVar12 = (byte *)0x1;
    goto LAB_0003b5cc;
  case 100:
    goto LAB_0003b738;
  case 0x65:
    goto LAB_0003b9c0;
  case 0x66:
    goto LAB_0003b9c0;
  case 0x67:
LAB_0003b9c0:
    uVar8 = uVar8 & (uint)pbVar18 >> 0x1f;
    if (uVar8 != 0) goto LAB_0003b978;
    local_2b0 = -((int)local_27c >> 0x1f);
    if (local_2b0 == 0) {
      uVar27 = local_27c;
      if ((local_2d0 & 0x800) == 0) {
        if ((local_2d0 & 1) == 0) {
          local_2b4 = (char *)(DAT_0003bec8 + 0x3bae1);
        }
        else {
          local_2b0 = 1;
          local_2b4 = (char *)(DAT_0003bed0 + 0x3bb16);
        }
      }
      else {
        local_2b0 = 1;
        local_2b4 = (char *)(DAT_0003becc + 0x3bafb);
      }
    }
    else {
      local_2b4 = (char *)(DAT_0003beb8 + 0x3b9f4);
      uVar27 = local_27c + 0x80000000;
    }
    local_284 = uVar8;
    if (DAT_0003bebc < (uVar27 & 0x7fffffff)) {
      if ((local_2c4 & 0x20) == 0) {
        iVar25 = DAT_0003bec0 + 0x3ba24;
      }
      else {
        iVar25 = DAT_0003bed4 + 0x3bb20;
      }
      iVar2 = FUN_000415bc(local_280,uVar27,local_280,uVar27);
      if (iVar2 == 0) {
        if ((local_2c4 & 0x20) == 0) {
          iVar25 = DAT_0003bec4 + 0x3ba4c;
        }
        else {
          iVar25 = DAT_0003bed8 + 0x3bb2c;
        }
      }
      pbVar12 = (byte *)(local_2b0 + 3);
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar12,local_2d0 & 0xfffeffff);
      FUN_0003aea4(param_1,local_2b4,local_2b0);
      FUN_0003aea4(param_1,iVar25,3);
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar12) {
        local_2c8 = pbVar12;
      }
    }
    else {
      uVar33 = thunk_FUN_00040c7c(local_280,uVar27,&local_284,DAT_0003bebc - (uVar27 & 0x7fffffff));
      uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar33 = FUN_000310e0((int)uVar33,uVar15,(int)uVar33,uVar15);
      iVar2 = (int)((ulonglong)uVar33 >> 0x20);
      uVar15 = (undefined4)uVar33;
      iVar25 = FUN_000415bc(uVar15,iVar2,0,0);
      if (iVar25 == 0) {
        local_284 = local_284 - 1;
      }
      uVar27 = local_2c4 | 0x20;
      if (uVar27 != 0x61) {
        if ((int)pbVar18 < 0) {
          pbVar18 = (byte *)0x6;
        }
        iVar25 = FUN_000415bc(uVar15,iVar2,0,0);
        if (iVar25 == 0) {
          uVar33 = FUN_00041084(uVar15,iVar2,0,DAT_0003bee4);
          local_284 = local_284 - 0x1c;
        }
        uVar8 = local_284;
        uVar15 = DAT_0003bee8;
        if ((int)local_284 < 0) {
          puVar21 = (uint *)((int)&local_221 + 1);
          puVar24 = puVar21;
        }
        else {
          puVar21 = local_100;
          puVar24 = puVar21;
        }
        do {
          uVar20 = (undefined4)((ulonglong)uVar33 >> 0x20);
          uVar5 = FUN_00041620((int)uVar33,uVar20);
          puVar23 = puVar21 + 1;
          *puVar21 = uVar5;
          uVar34 = FUN_0003138c();
          uVar33 = FUN_000310dc((int)uVar33,uVar20,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
          uVar33 = FUN_00041084((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,uVar15);
          iVar25 = FUN_000415bc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0);
          puVar21 = puVar23;
        } while (iVar25 == 0);
        bVar31 = false;
        puVar21 = puVar24;
        for (; 0 < (int)uVar8; uVar8 = uVar8 - uVar5) {
          uVar5 = uVar8;
          if (0x1c < (int)uVar8) {
            uVar5 = 0x1d;
          }
          uVar6 = 0;
          puVar7 = puVar23;
          while (puVar7 = puVar7 + -1, puVar21 <= puVar7) {
            uVar16 = *puVar7;
            uVar29 = uVar16 << (uVar5 & 0xff);
            uVar6 = FUN_000314f0(uVar29 + uVar6,
                                 (uVar16 << (uVar5 - 0x20 & 0xff) | uVar16 >> (0x20 - uVar5 & 0xff))
                                 + (uint)CARRY4(uVar29,uVar6),DAT_0003c400,DAT_0003c404);
            *puVar7 = extraout_r2;
          }
          puVar7 = puVar23;
          if (uVar6 != 0) {
            puVar21[-1] = uVar6;
            puVar21 = puVar21 + -1;
          }
          do {
            puVar23 = puVar7;
            if (puVar23 <= puVar21) break;
            puVar7 = puVar23 + -1;
          } while (puVar23[-1] == 0);
          bVar31 = true;
        }
        if (bVar31) {
          local_284 = uVar8;
        }
        iVar25 = (uint)((ulonglong)DAT_0003beec * ZEXT48(pbVar18 + 0x19) >> 0x21) + 1;
        bVar31 = false;
        uVar8 = local_284;
        while ((int)uVar8 < 0) {
          if ((int)(uVar8 + 9) < 0 == SCARRY4(uVar8,9)) {
            uVar5 = -uVar8;
          }
          else {
            uVar5 = 9;
          }
          uVar6 = 0;
          for (puVar7 = puVar21; puVar7 < puVar23; puVar7 = puVar7 + 1) {
            uVar29 = *puVar7;
            *puVar7 = uVar6 + (uVar29 >> (uVar5 & 0xff));
            uVar6 = (uVar29 & (1 << (uVar5 & 0xff)) - 1U) * (DAT_0003bef4 >> (uVar5 & 0xff));
          }
          uVar8 = uVar8 + uVar5;
          if (*puVar21 == 0) {
            puVar21 = puVar21 + 1;
          }
          if (uVar6 != 0) {
            *puVar23 = uVar6;
            puVar23 = puVar23 + 1;
          }
          puVar7 = puVar24;
          if (uVar27 != 0x66) {
            puVar7 = puVar21;
          }
          if (iVar25 < (int)puVar23 - (int)puVar7 >> 2) {
            puVar23 = puVar7 + iVar25;
          }
          bVar31 = true;
        }
        if (bVar31) {
          local_284 = uVar8;
        }
        if (puVar21 < puVar23) {
          pbVar12 = (byte *)(((int)puVar24 - (int)puVar21 >> 2) * 9);
          for (uVar8 = 10; uVar8 <= *puVar21; uVar8 = uVar8 * 10) {
            pbVar12 = pbVar12 + 1;
          }
        }
        else {
          pbVar12 = (byte *)0x0;
        }
        iVar25 = uVar27 - 0x66;
        if (iVar25 != 0) {
          iVar25 = 1;
        }
        uVar8 = (uint)(uVar27 == 0x67);
        if (pbVar18 == (byte *)0x0) {
          uVar8 = 0;
        }
        pbVar28 = pbVar18 + (-uVar8 - (int)pbVar12 * iVar25);
        iVar25 = ((int)puVar23 - (int)puVar24 >> 2) + -1;
        if ((int)(pbVar28 + iVar25 * -9) < 0 != SBORROW4((int)pbVar28,iVar25 * 9)) {
          iVar2 = 10;
          pbVar28 = pbVar28 + 0x2400;
          iVar25 = (int)((longlong)(int)pbVar28 * (longlong)(int)DAT_0003beec >> 0x21) -
                   ((int)pbVar28 >> 0x1f);
          pbVar28 = pbVar28 + iVar25 * -9;
          puVar7 = puVar24 + iVar25 + 0x3ffffc01;
          while (pbVar28 = pbVar28 + 1, pbVar28 != (byte *)0x9) {
            iVar2 = iVar2 * 10;
          }
          uVar5 = *puVar7;
          uVar36 = FUN_00030e74(uVar5,iVar2);
          uVar8 = (uint)(uVar36 >> 0x20);
          if ((uVar8 != 0) || (puVar23 != puVar7 + 1)) {
            if ((uVar36 & 1) == 0) {
              if (puVar21 < puVar7 && iVar2 == DAT_0003bef4) {
                local_2a0 = puVar7[-1] & 1;
              }
              else {
                local_2a0 = 0;
              }
            }
            else {
              local_2a0 = 1;
            }
            iVar25 = DAT_0003bef0;
            if ((local_2b0 != 0) && (*local_2b4 == '-')) {
              iVar25 = DAT_0003bef0 + -0x80000000;
            }
            uVar5 = uVar5 - uVar8;
            uVar33 = FUN_000310e0(local_2a0,iVar25,0);
            iVar25 = FUN_000415bc(local_2a0,iVar25,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
            if (iVar25 == 0) {
              *puVar7 = iVar2 + uVar5;
              while (puVar17 = puVar7 + -1, DAT_0003c414 < *puVar7) {
                *puVar7 = 0;
                if (puVar17 < puVar21) {
                  puVar21[-1] = 0;
                }
                if (puVar17 < puVar21) {
                  puVar21 = puVar21 + -1;
                }
                *puVar17 = *puVar17 + 1;
                puVar7 = puVar17;
              }
              pbVar12 = (byte *)(((int)puVar24 - (int)puVar21 >> 2) * 9);
              for (uVar8 = 10; uVar8 <= *puVar21; uVar8 = uVar8 * 10) {
                pbVar12 = pbVar12 + 1;
              }
            }
            else {
              *puVar7 = uVar5;
            }
          }
          if (puVar7 + 1 <= puVar23) {
            puVar23 = puVar7 + 1;
          }
        }
        do {
          puVar7 = puVar23;
          if (puVar7 <= puVar21) break;
          puVar23 = puVar7 + -1;
        } while (puVar7[-1] == 0);
        local_2c8 = pbVar18;
        if (uVar27 == 0x67) {
          if (pbVar18 == (byte *)0x0) {
            pbVar18 = (byte *)0x1;
          }
          bVar32 = SCARRY4((int)pbVar12,4);
          bVar31 = (int)(pbVar12 + 4) < 0;
          bVar30 = pbVar12 == (byte *)0xfffffffc;
          if (bVar31 == bVar32) {
            bVar32 = SBORROW4((int)pbVar18,(int)pbVar12);
            bVar31 = (int)pbVar18 - (int)pbVar12 < 0;
            bVar30 = pbVar18 == pbVar12;
          }
          if (bVar30 || bVar31 != bVar32) {
            local_2c8 = pbVar18 + -1;
            local_2c4 = local_2c4 - 2;
          }
          else {
            local_2c4 = local_2c4 - 1;
            local_2c8 = pbVar18 + -(int)(pbVar12 + 1);
          }
          if ((local_2d0 & 8) == 0) {
            if ((puVar21 < puVar7) && (uVar27 = puVar7[-1], uVar27 != 0)) {
              iVar2 = 10;
              iVar25 = 0;
              while (FUN_00030e74(uVar27,iVar2), extraout_r1 == 0) {
                iVar2 = iVar2 * 10;
                iVar25 = iVar25 + 1;
              }
            }
            else {
              iVar25 = 9;
            }
            pbVar18 = (byte *)((((int)puVar7 - (int)puVar24 >> 2) + -1) * 9);
            if ((local_2c4 | 0x20) != 0x66) {
              pbVar18 = pbVar12 + (int)pbVar18;
            }
            pbVar18 = (byte *)((int)pbVar18 - iVar25 & ~((int)pbVar18 - iVar25 >> 0x1f));
            if ((int)pbVar18 <= (int)local_2c8) {
              local_2c8 = pbVar18;
            }
          }
        }
        if (local_2c8 == (byte *)0x7ffffffd ||
            (int)(local_2c8 + -0x7ffffffd) < 0 != SCARRY4((int)local_2c8,-0x7ffffffd)) {
          uVar27 = local_2d0 & 8;
          pbVar18 = local_2c8 + (local_2c8 != (byte *)0x0 || uVar27 != 0) + 1;
          if ((local_2c4 | 0x20) == 0x66) {
            if (0x7fffffff - (int)pbVar18 < (int)pbVar12) goto LAB_0003b978;
            if (0 < (int)pbVar12) {
              pbVar18 = pbVar18 + (int)pbVar12;
            }
          }
          else {
            iVar25 = ((uint)pbVar12 ^ (int)pbVar12 >> 0x1f) - ((int)pbVar12 >> 0x1f);
            puVar3 = (undefined1 *)FUN_0003addc(iVar25,iVar25 >> 0x1f,abStack_260);
            while (iVar25 = (int)abStack_260 - (int)puVar3, iVar25 < 2) {
              puVar3 = puVar3 + -1;
              *puVar3 = 0x30;
            }
            if ((int)pbVar12 < 0) {
              iVar25 = 0x2d;
            }
            uVar10 = (undefined1)iVar25;
            if ((int)pbVar12 >= 0) {
              uVar10 = 0x2b;
            }
            puVar3[-1] = uVar10;
            local_298 = puVar3 + -2;
            puVar3[-2] = (char)local_2c4;
            if (0x7fffffff - (int)pbVar18 < (int)(abStack_260 + -(int)local_298)) goto LAB_0003b978;
            pbVar18 = pbVar18 + (int)(abStack_260 + -(int)local_298);
          }
          if (local_2b0 == 0) {
            iVar25 = 0x7fffffff;
          }
          else {
            iVar25 = 0x7ffffffe;
          }
          if ((int)pbVar18 <= iVar25) {
            pbVar18 = pbVar18 + local_2b0;
            FUN_0003aec4(param_1,0x20,local_2cc,pbVar18,local_2d0);
            FUN_0003aea4(param_1,local_2b4,local_2b0);
            FUN_0003aec4(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
            if ((local_2c4 | 0x20) == 0x66) {
              if (puVar24 < puVar21) {
                puVar21 = puVar24;
              }
              for (puVar23 = puVar21; puVar23 <= puVar24; puVar23 = puVar23 + 1) {
                pbVar28 = (byte *)FUN_0003addc(*puVar23,0,abStack_257);
                pbVar12 = pbVar28;
                if (puVar21 == puVar23) {
                  if (pbVar28 == abStack_257) {
                    pbVar28 = &local_258;
                    local_258 = 0x30;
                  }
                }
                else {
                  while (abStack_260 < pbVar12) {
                    pbVar12[-1] = 0x30;
                    pbVar12 = pbVar12 + -1;
                  }
                  if (pbVar28 < abStack_260) {
                    iVar25 = 0;
                  }
                  else {
                    iVar25 = (int)abStack_260 - (int)pbVar28;
                  }
                  pbVar28 = pbVar28 + iVar25;
                }
                FUN_0003aea4(param_1,pbVar28,(int)abStack_257 - (int)pbVar28);
              }
              iVar25 = (int)puVar24 + (4 - (int)puVar21);
              if ((int)puVar24 + 1U < (int)puVar21 - 3U) {
                iVar25 = 0;
              }
              puVar21 = (uint *)((int)puVar21 + iVar25);
              pbVar12 = (byte *)0x0;
              if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                FUN_0003aea4(param_1,DAT_0003c418 + 0x3c5ac,1);
                for (; pbVar12 = local_2c8, 0 < (int)local_2c8 && puVar21 < puVar7;
                    local_2c8 = local_2c8 + -9) {
                  pbVar28 = (byte *)FUN_0003addc(*puVar21,0,abStack_257);
                  puVar21 = puVar21 + 1;
                  pbVar12 = pbVar28;
                  while (abStack_260 < pbVar12) {
                    pbVar12 = pbVar12 + -1;
                    *pbVar12 = 0x30;
                  }
                  if (pbVar28 < abStack_260) {
                    iVar25 = 0;
                  }
                  else {
                    iVar25 = (int)abStack_260 - (int)pbVar28;
                  }
                  pbVar12 = (byte *)0x30;
                  if ((int)local_2c8 < 9) {
                    pbVar12 = local_2c8;
                  }
                  if (8 < (int)local_2c8) {
                    pbVar12 = (byte *)0x9;
                  }
                  FUN_0003aea4(param_1,pbVar28 + iVar25,pbVar12);
                }
              }
              local_2c8 = pbVar12;
              FUN_0003aec4(param_1,0x30,local_2c8 + 9,9,0);
            }
            else {
              iVar25 = DAT_0003c41c + 0x3c78c;
              puVar24 = puVar21;
              if (puVar7 <= puVar21) {
                puVar7 = puVar21 + 1;
              }
              for (; -1 < (int)local_2c8 && puVar24 < puVar7; local_2c8 = local_2c8 + -(int)pbVar22)
              {
                pbVar12 = (byte *)FUN_0003addc(*puVar24,0,abStack_257);
                if (pbVar12 == abStack_257) {
                  pbVar12 = &local_258;
                  local_258 = 0x30;
                }
                pbVar28 = pbVar12;
                if (puVar21 == puVar24) {
                  pbVar28 = pbVar12 + 1;
                  FUN_0003aea4(param_1,pbVar12,1);
                  if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                    FUN_0003aea4(param_1,iVar25,1);
                  }
                }
                else {
                  while (abStack_260 < pbVar28) {
                    pbVar28[-1] = 0x30;
                    pbVar28 = pbVar28 + -1;
                  }
                  if (pbVar12 < abStack_260) {
                    iVar2 = 0;
                  }
                  else {
                    iVar2 = (int)abStack_260 - (int)pbVar12;
                  }
                  pbVar28 = pbVar12 + iVar2;
                }
                pbVar22 = abStack_257 + -(int)pbVar28;
                pbVar12 = local_2c8;
                if ((int)pbVar22 <= (int)local_2c8) {
                  pbVar12 = pbVar22;
                }
                FUN_0003aea4(param_1,pbVar28,pbVar12);
                puVar24 = puVar24 + 1;
              }
              FUN_0003aec4(param_1,0x30,local_2c8 + 0x12,0x12,0);
              FUN_0003aea4(param_1,local_298,abStack_260 + -(int)local_298);
            }
            FUN_0003aec4(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
            local_2c8 = local_2cc;
            if ((int)local_2cc < (int)pbVar18) {
              local_2c8 = pbVar18;
            }
            goto switchD_0003b494_default;
          }
        }
        goto LAB_0003b978;
      }
      if ((local_2c4 & 0x20) != 0) {
        local_2b4 = local_2b4 + 9;
      }
      local_2b0 = local_2b0 + 2;
      if (pbVar18 < (byte *)0xc) {
        lVar35 = (ulonglong)DAT_0003bedc << 0x20;
        iVar25 = 0xc - (int)pbVar18;
        while( true ) {
          uVar26 = (undefined4)((ulonglong)lVar35 >> 0x20);
          uVar20 = (undefined4)lVar35;
          bVar31 = iVar25 == 0;
          iVar25 = iVar25 + -1;
          if (bVar31) break;
          lVar35 = FUN_00041084(uVar20,uVar26,0,DAT_0003bedc);
        }
        if (*local_2b4 == '-') {
          uVar33 = FUN_000310dc(uVar15,iVar2 + -0x80000000);
          uVar33 = FUN_000310e0(uVar20,uVar26,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20) + -0x80000000,(int)uVar33);
        }
        else {
          uVar33 = FUN_000310e0(uVar15,iVar2,uVar20,uVar26);
          uVar33 = FUN_000310dc((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar20,uVar26);
        }
      }
      uVar27 = local_284;
      if ((int)local_284 < 0) {
        uVar27 = -local_284;
      }
      pbVar12 = (byte *)FUN_0003addc(uVar27,(int)uVar27 >> 0x1f,abStack_260);
      if (pbVar12 == abStack_260) {
        local_261 = 0x30;
        pbVar12 = &local_261;
      }
      uVar27 = local_284;
      if ((int)local_284 < 0) {
        uVar27 = 0x2d;
      }
      bVar9 = (byte)uVar27;
      if ((int)local_284 >= 0) {
        bVar9 = 0x2b;
      }
      pbVar12[-1] = bVar9;
      pbVar12[-2] = (byte)local_2c4 + 0xf;
      iVar25 = DAT_0003bee0 + 0x3bc58;
      pbVar28 = abStack_260;
      do {
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar2 = FUN_00031494((int)uVar33,uVar15);
        pbVar22 = pbVar28 + 1;
        *pbVar28 = *(byte *)(iVar25 + iVar2) | (byte)local_2c4 & 0x20;
        uVar34 = FUN_000313b0();
        uVar33 = FUN_000310dc((int)uVar33,uVar15,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
        uVar33 = FUN_00041084((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,DAT_0003bedc);
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        if ((int)pbVar22 - (int)abStack_260 == 1) {
          iVar2 = FUN_000415bc((int)uVar33,uVar15,0,0);
          if ((iVar2 != 0 && (int)pbVar18 < 1) && ((local_2d0 & 8) == 0)) break;
          pbVar22 = pbVar28 + 2;
          pbVar28[1] = 0x2e;
        }
        iVar2 = FUN_000415bc((int)uVar33,uVar15,0,0);
        pbVar28 = pbVar22;
      } while (iVar2 == 0);
      iVar25 = (int)abStack_260 - (int)(pbVar12 + -2);
      if ((0x7ffffffd - iVar25) - local_2b0 < (int)pbVar18) goto LAB_0003b978;
      pbVar22 = pbVar22 + -(int)abStack_260;
      pbVar28 = pbVar22;
      if ((pbVar18 != (byte *)0x0) && ((int)(pbVar22 + -1) <= (int)pbVar18)) {
        pbVar28 = pbVar18 + 2;
      }
      pbVar18 = pbVar28 + local_2b0 + iVar25;
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar18,local_2d0);
      FUN_0003aea4(param_1,local_2b4,local_2b0);
      FUN_0003aec4(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
      FUN_0003aea4(param_1,abStack_260,pbVar22);
      FUN_0003aec4(param_1,0x30,pbVar28 + -(int)pbVar22,0,0);
      FUN_0003aea4(param_1,pbVar12 + -2,iVar25);
      FUN_0003aec4(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar18) {
        local_2c8 = pbVar18;
      }
    }
switchD_0003b494_default:
    if (iVar4 < (int)local_2c8) {
LAB_0003b978:
      puVar1 = (undefined4 *)FUN_00031c30();
      uVar15 = 0x4b;
LAB_0003b264:
      *puVar1 = uVar15;
      return (byte ******)0xffffffff;
    }
    goto LAB_0003af78;
  case 0x68:
    break;
  case 0x69:
LAB_0003b738:
    if ((int)local_27c < 0) {
      local_2c8 = (byte *)0x1;
      bVar31 = local_280 != (byte *******)0x0;
      local_280 = (byte *******)-(int)local_280;
      local_27c = -(local_27c + bVar31);
      iVar25 = DAT_0003be88 + 0x3b768;
    }
    else if ((local_2d0 & 0x800) == 0) {
      if ((local_2d0 & 1) == 0) {
        iVar25 = DAT_0003be8c + 0x3b79c;
        local_2c8 = (byte *)0x0;
      }
      else {
        local_2c8 = (byte *)0x1;
        iVar25 = DAT_0003be98 + 0x3b7d2;
      }
    }
    else {
      local_2c8 = (byte *)0x1;
      iVar25 = DAT_0003be94 + 0x3b7bd;
    }
LAB_0003b764:
    pppppppbVar19 = (byte *******)FUN_0003addc(local_280,local_27c,(int)&local_221 + 1);
    goto LAB_0003b574;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar1 = (undefined4 *)FUN_00031c30();
    pppppppbVar19 = (byte *******)FUN_0003e110(*puVar1);
    goto LAB_0003b848;
  case 0x6e:
    local_2c8 = pbVar12;
    switch(uVar6) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      goto LAB_0003b4ec;
    case 3:
      *(short *)local_280 = (short)local_2c0;
      goto LAB_0003af78;
    case 4:
      *(byte *)local_280 = (byte)local_2c0;
      goto LAB_0003af78;
    case 5:
      goto switchD_0003b494_default;
    case 6:
      break;
    case 7:
LAB_0003b4ec:
      *local_280 = local_2c0;
      local_280[1] = (byte ******)((int)local_2c0 >> 0x1f);
      goto LAB_0003af78;
    default:
      goto switchD_0003b494_default;
    }
    *local_280 = local_2c0;
    goto LAB_0003af78;
  case 0x6f:
    pppppppbVar19 = (byte *******)((int)&local_221 + 1);
    uVar27 = local_27c;
    for (pppppppbVar14 = local_280; pppppppbVar14 != (byte *******)0x0 || uVar27 != 0;
        pppppppbVar14 = (byte *******)((uint)pppppppbVar14 >> 3 | uVar5)) {
      uVar5 = uVar27 << 0x1d;
      pppppppbVar19 = (byte *******)((int)pppppppbVar19 + -1);
      *(byte *)pppppppbVar19 = ((byte)pppppppbVar14 & 7) + 0x30;
      uVar27 = uVar27 >> 3;
    }
    if ((local_2d0 & 8) == 0) {
      iVar25 = DAT_0003bea4 + 0x3b7fc;
      local_2c8 = (byte *)0x0;
    }
    else if ((int)&local_221 + -(int)pppppppbVar19 + 1U < (int)pbVar18) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_0003bea8 + 0x3b80c;
    }
    else {
      local_2c8 = (byte *)0x0;
      pbVar18 = (byte *)((int)&local_221 + -(int)pppppppbVar19 + 2U);
      iVar25 = DAT_0003be84 + 0x3b71c;
    }
    goto LAB_0003b574;
  case 0x70:
    local_2d0 = local_2d0 | 8;
    if (pbVar18 < (byte *)0x8) {
      pbVar18 = (byte *)0x8;
    }
    local_2c4 = 0x78;
    goto LAB_0003b520;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar19 = local_280;
    if (local_280 == (byte *******)0x0) {
      pppppppbVar19 = (byte *******)(DAT_0003beb4 + 0x3b8a4);
    }
LAB_0003b848:
    pbVar12 = pbVar18;
    if ((int)pbVar18 < 0) {
      pbVar12 = (byte *)0x7fffffff;
    }
    pbVar12 = (byte *)FUN_0003d798(pppppppbVar19,pbVar12);
    pppppppbVar14 = (byte *******)((int)pppppppbVar19 + (int)pbVar12);
    if ((-1 < (int)pbVar18) || (*(byte *)((int)pppppppbVar19 + (int)pbVar12) == 0)) {
      local_2d0 = local_2d0 & 0xfffeffff;
      iVar25 = DAT_0003beb0 + 0x3b890;
      goto LAB_0003b5cc;
    }
    goto LAB_0003b978;
  case 0x74:
    break;
  case 0x75:
    local_2c8 = (byte *)0x0;
    iVar25 = DAT_0003be90 + 0x3b7ac;
    goto LAB_0003b764;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_0003b520:
    pppppppbVar19 = (byte *******)((int)&local_221 + 1);
    uVar27 = local_27c;
    for (pppppppbVar14 = local_280; pppppppbVar14 != (byte *******)0x0 || uVar27 != 0;
        pppppppbVar14 = (byte *******)((uint)pppppppbVar14 >> 4 | uVar5)) {
      uVar5 = uVar27 << 0x1c;
      pppppppbVar19 = (byte *******)((int)pppppppbVar19 + -1);
      *(byte *)pppppppbVar19 =
           *(byte *)(DAT_0003be7c + 0x3b548 + ((uint)pppppppbVar14 & 0xf)) | (byte)local_2c4 & 0x20;
      uVar27 = uVar27 >> 4;
    }
    if (local_280 == (byte *******)0x0 && local_27c == 0) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_0003be9c + 0x3b7e4;
    }
    else if ((local_2d0 & 8) == 0) {
      iVar25 = DAT_0003bea0 + 0x3b7f0;
      local_2c8 = (byte *)0x0;
    }
    else {
      local_2c8 = (byte *)0x2;
      iVar25 = DAT_0003be80 + 0x3b574 + ((int)local_2c4 >> 4);
    }
LAB_0003b574:
    if ((uVar8 & (uint)pbVar18 >> 0x1f) == 0) {
      if (uVar8 != 0) {
        local_2d0 = local_2d0 & 0xfffeffff;
      }
      pppppppbVar14 = (byte *******)((int)&local_221 + 1);
      uVar8 = (uint)(local_280 == (byte *******)0x0 && local_27c == 0);
      uVar27 = uVar8;
      if (pbVar18 != (byte *)0x0) {
        uVar27 = 0;
      }
      if (uVar27 == 0) {
        pbVar28 = (byte *)((int)pppppppbVar14 + (uVar8 - (int)pppppppbVar19));
        pbVar12 = pbVar18;
        if ((int)pbVar18 < (int)pbVar28) {
          pbVar12 = pbVar28;
        }
      }
      else {
        pbVar12 = (byte *)0x0;
        pppppppbVar19 = pppppppbVar14;
      }
      goto LAB_0003b5cc;
    }
    goto LAB_0003b978;
  }
  pppppppbVar14 = (byte *******)((int)&local_221 + 1);
  iVar25 = DAT_0003c420 + 0x3c8a8;
  pbVar12 = pbVar18;
LAB_0003b5cc:
  pbVar18 = (byte *)((int)pppppppbVar14 - (int)pppppppbVar19);
  if ((int)pbVar12 <= (int)pbVar18) {
    pbVar12 = pbVar18;
  }
  if (0x7fffffff - (int)local_2c8 < (int)pbVar12) goto LAB_0003b978;
  pbVar28 = pbVar12 + (int)local_2c8;
  if ((int)local_2cc <= (int)pbVar28) {
    local_2cc = pbVar28;
  }
  if (iVar4 < (int)local_2cc) goto LAB_0003b978;
  FUN_0003aec4(param_1,0x20,local_2cc,pbVar28,local_2d0);
  FUN_0003aea4(param_1,iVar25,local_2c8);
  FUN_0003aec4(param_1,0x30,local_2cc,pbVar28,local_2d0 ^ 0x10000);
  FUN_0003aec4(param_1,0x30,pbVar12,pbVar18,0);
  FUN_0003aea4(param_1,pppppppbVar19,pbVar18);
  FUN_0003aec4(param_1,0x20,local_2cc,pbVar28,local_2d0 ^ 0x2000);
  local_2c8 = local_2cc;
  goto LAB_0003af78;
}

// Function: FUN_0003c8e8 @ 0003c8e8

undefined4 FUN_0003c8e8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_f4;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [80];
  undefined1 auStack_78 [84];
  
  FUN_000366a8(auStack_f0,0,0x28);
  local_f4 = param_3;
  iVar1 = FUN_0003af50(0,param_2,&local_f4,auStack_c8,auStack_f0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0003a894(param_1);
  }
  uVar3 = *param_1;
  if ((int)param_1[0x12] < 1) {
    *param_1 = uVar3 & 0xffffffdf;
  }
  if (param_1[0xc] == 0) {
    uVar5 = param_1[0xb];
    param_1[0xb] = (uint)auStack_78;
    param_1[4] = 0;
    param_1[0xc] = 0x50;
    param_1[7] = 0;
    param_1[5] = 0;
LAB_0003c9a0:
    iVar2 = FUN_000402cc(param_1);
    if (iVar2 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_0003c9b4;
    }
  }
  else {
    uVar5 = param_1[4];
    if (uVar5 == 0) goto LAB_0003c9a0;
    uVar5 = 0;
  }
  uVar4 = FUN_0003af50(param_1,param_2,&local_f4,auStack_c8,auStack_f0);
LAB_0003c9b4:
  if (uVar5 != 0) {
    (*(code *)param_1[9])(param_1,0);
    param_1[0xb] = uVar5;
    if (param_1[5] == 0) {
      uVar4 = 0xffffffff;
    }
    param_1[0xc] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
  }
  if ((*param_1 & 0x20) != 0) {
    uVar4 = 0xffffffff;
  }
  *param_1 = uVar3 & 0x20 | *param_1;
  if (iVar1 != 0) {
    FUN_0003a95c(param_1);
  }
  return uVar4;
}

// Function: FUN_0003cafc @ 0003cafc

int FUN_0003cafc(int param_1,byte *param_2,undefined4 *param_3)

{
  int *piVar1;
  byte bVar2;
  undefined8 uVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int *unaff_r6;
  int *unaff_r7;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  undefined8 uVar21;
  int local_168;
  int local_164;
  uint local_160;
  int local_15c;
  int *local_158;
  undefined4 *local_154;
  int local_14c;
  undefined1 local_139;
  int local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  byte abStack_12b [9];
  undefined2 local_122;
  undefined2 local_120;
  undefined1 local_11e;
  undefined1 local_10b;
  char local_fe;
  char local_ce;
  int iStack_28;
  
  uVar21 = CONCAT44(param_2,param_1);
  if (*(int *)(param_1 + 0x4c) < 0) {
    local_14c = 0;
  }
  else {
    uVar21 = FUN_0003a894();
    local_14c = (int)uVar21;
  }
  if ((*(int *)(param_1 + 4) == 0) && (uVar21 = FUN_0003ab90(param_1), *(int *)(param_1 + 4) == 0))
  {
    local_168 = -1;
LAB_0003cc40:
    if (local_14c != 0) {
      FUN_0003a95c(param_1);
    }
    return local_168;
  }
  local_160 = 0;
  local_15c = 0;
  local_168 = 0;
  local_154 = param_3;
LAB_0003cc34:
  uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
  piVar4 = (int *)uVar21;
  uVar10 = (uint)*param_2;
  if (uVar10 == 0) goto LAB_0003cc40;
  bVar20 = 0x1f < uVar10;
  bVar18 = uVar10 == 0x20;
  if (!bVar18) {
    bVar20 = 3 < uVar10 - 9;
  }
  bVar19 = uVar10 - 9 != 4;
  if (!bVar20 || (bVar18 || !bVar19)) {
    piVar4 = (int *)0x1;
  }
  if (bVar20 && (!bVar18 && bVar19)) {
    piVar4 = (int *)0x0;
  }
  pbVar9 = param_2;
  if (!bVar20 || (bVar18 || !bVar19)) {
    do {
      param_2 = pbVar9;
      uVar10 = (uint)param_2[1];
      bVar20 = 0x1f < uVar10;
      if (uVar10 != 0x20) {
        bVar20 = 3 < uVar10 - 9;
      }
      pbVar9 = param_2 + 1;
    } while (!bVar20 || (uVar10 == 0x20 || uVar10 - 9 == 4));
    FUN_0003a178(param_1,uVar5,0,0);
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar5 = FUN_0003a1c4(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar5 = (uint)*pbVar9;
      }
      uVar21 = CONCAT44(local_160,uVar5);
      bVar20 = 0x1f < uVar5;
      if (uVar5 != 0x20) {
        bVar20 = 3 < uVar5 - 9;
      }
    } while (!bVar20 || (uVar5 == 0x20 || uVar5 - 9 == 4));
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    uVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar10 = uVar5 + *(uint *)(param_1 + 0x78);
    bVar20 = CARRY4(uVar10,local_160);
    local_160 = local_160 + uVar10;
    local_15c = local_15c +
                *(int *)(param_1 + 0x7c) + ((int)uVar5 >> 0x1f) +
                (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x78)) + (uint)bVar20;
    goto LAB_0003cc30;
  }
  if ((uVar10 != 0x25) || (uVar5 = (uint)param_2[1], uVar5 == 0x25)) {
    FUN_0003a178(param_1,uVar5,0,0);
    if (*param_2 == 0x25) {
      param_2 = param_2 + 1;
      do {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          uVar5 = FUN_0003a1c4(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar5 = (uint)*pbVar9;
        }
        bVar20 = 0x1f < uVar5;
        if (uVar5 != 0x20) {
          bVar20 = 3 < uVar5 - 9;
        }
      } while (!bVar20 || (uVar5 == 0x20 || uVar5 - 9 == 4));
    }
    else {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar5 = FUN_0003a1c4(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar5 = (uint)*pbVar9;
      }
    }
    uVar21 = CONCAT44(local_160,uVar5);
    if (*param_2 == uVar5) {
      uVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      uVar10 = uVar5 + *(uint *)(param_1 + 0x78);
      bVar20 = CARRY4(uVar10,local_160);
      local_160 = local_160 + uVar10;
      local_15c = local_15c +
                  *(int *)(param_1 + 0x7c) + ((int)uVar5 >> 0x1f) +
                  (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x78)) + (uint)bVar20;
      goto LAB_0003cc30;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (((int)uVar5 < 0) && (local_168 == 0)) {
      local_168 = -1;
    }
    goto LAB_0003cc40;
  }
  if (uVar5 == 0x2a) {
    param_2 = param_2 + 2;
  }
  else if ((uVar5 - 0x30 < 10) && (param_2[2] == 0x24)) {
    piVar4 = (int *)FUN_0003caa4(local_154);
    param_2 = param_2 + 3;
  }
  else {
    param_2 = param_2 + 1;
    piVar4 = (int *)*local_154;
    local_154 = local_154 + 1;
  }
  local_164 = 0;
  while( true ) {
    pbVar9 = param_2 + 1;
    uVar5 = (uint)*param_2;
    if (9 < uVar5 - 0x30) break;
    local_164 = local_164 * 10 + uVar5 + -0x30;
    param_2 = pbVar9;
  }
  if (uVar5 == 0x6d) {
    unaff_r6 = (int *)0x0;
    local_158 = piVar4;
    if (piVar4 != (int *)0x0) {
      local_158 = (int *)0x1;
    }
    unaff_r7 = (int *)0x0;
  }
  else {
    local_158 = (int *)0x0;
    pbVar9 = param_2;
  }
  param_2 = pbVar9 + 1;
  uVar5 = (uint)*pbVar9;
  piVar7 = unaff_r7;
  if (0x6a < uVar5) {
    uVar5 = uVar5 - 0x6c & 0xff;
    if (0xe < uVar5) goto switchD_0003ce90_default;
    iVar15 = 1;
    uVar10 = 1 << uVar5;
    if ((DAT_0003d6a4 & 1 << uVar5) != 0) goto LAB_0003d034;
    if ((uVar10 & 0x4100) == 0) {
      if ((uVar10 & 1) == 0) goto switchD_0003ce90_default;
      if (pbVar9[1] == 0x6c) {
        param_2 = pbVar9 + 2;
        goto LAB_0003d02c;
      }
    }
    goto LAB_0003cecc;
  }
  if (0x52 < uVar5) {
    uVar10 = uVar5 - 0x53 & 0xff;
    if ((DAT_0003d6a0 & 1 << uVar10) != 0) goto LAB_0003d034;
    if (uVar5 == 0x6a) {
LAB_0003d02c:
      iVar15 = 3;
    }
    else {
      if (uVar5 != 0x68) goto switchD_0003ce90_default;
      if (pbVar9[1] == 0x68) {
        iVar15 = -2;
        param_2 = pbVar9 + 2;
      }
      else {
        iVar15 = -1;
      }
    }
    goto LAB_0003cecc;
  }
  uVar10 = uVar5 - 0x41 & 0xff;
  if (0xb < uVar10) goto switchD_0003ce90_default;
  switch(uVar5 - 0x41) {
  case 0:
    goto LAB_0003d034;
  case 1:
    break;
  case 2:
    goto LAB_0003d034;
  case 3:
    break;
  case 4:
    goto LAB_0003d034;
  case 5:
    goto LAB_0003d034;
  case 6:
LAB_0003d034:
    iVar15 = 0;
    param_2 = pbVar9;
LAB_0003cecc:
    uVar5 = (uint)*param_2;
    if ((uVar5 & 0x2f) == 3) {
      uVar5 = uVar5 | 0x20;
      iVar15 = 1;
    }
    if (uVar5 != 99) {
      if (uVar5 != 0x6e) {
        if (uVar5 != 0x5b) {
          FUN_0003a178(param_1,uVar10,0,0);
          do {
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              uVar10 = FUN_0003a1c4(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar9 + 1;
              uVar10 = (uint)*pbVar9;
            }
            bVar20 = 0x1f < uVar10;
            if (uVar10 != 0x20) {
              bVar20 = 3 < uVar10 - 9;
            }
          } while (!bVar20 || (uVar10 == 0x20 || uVar10 - 9 == 4));
          if (-1 < *(int *)(param_1 + 0x74)) {
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          }
          uVar10 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
          uVar11 = uVar10 + *(uint *)(param_1 + 0x78);
          local_15c = local_15c +
                      *(int *)(param_1 + 0x7c) + ((int)uVar10 >> 0x1f) +
                      (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x78)) +
                      (uint)CARRY4(uVar11,local_160);
          uVar10 = local_160;
          local_160 = local_160 + uVar11;
        }
        goto LAB_0003cf04;
      }
      uVar21 = FUN_0003ca54(piVar4,iVar15,local_160,local_15c);
      goto LAB_0003cc30;
    }
    if (local_164 < 1) {
      local_164 = 1;
    }
LAB_0003cf04:
    piVar1 = (int *)(local_164 >> 0x1f);
    piVar6 = (int *)FUN_0003a178(param_1,uVar10,local_164);
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
      piVar6 = (int *)FUN_0003a1c4(param_1);
      if ((int)piVar6 < 0) break;
    }
    else {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (0x78 < uVar5) goto switchD_0003d108_default;
    if (uVar5 < 0x58) {
      if ((uVar5 == 0x41) || (uVar5 - 0x45 < 3)) goto LAB_0003cf80;
      goto switchD_0003d108_default;
    }
    switch(uVar5) {
    case 0x58:
      goto LAB_0003d194;
    case 0x59:
      break;
    case 0x5a:
      break;
    case 0x5b:
      goto LAB_0003d210;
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
      goto LAB_0003cf80;
    case 0x62:
      break;
    case 99:
      goto LAB_0003d210;
    case 100:
      goto LAB_0003d5ec;
    case 0x65:
      goto LAB_0003cf80;
    case 0x66:
      goto LAB_0003cf80;
    case 0x67:
LAB_0003cf80:
      uVar21 = FUN_0003f20c(param_1,iVar15,0);
      piVar6 = (int *)uVar21;
      uVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar5 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar5 >> 0x1f) +
          (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x78)) != 0) {
        if (piVar4 != (int *)0x0) {
          if ((iVar15 == 1) || (iVar15 == 2)) {
            *(undefined8 *)piVar4 = uVar21;
          }
          else if (iVar15 == 0) {
            piVar6 = (int *)FUN_00041674();
            *piVar4 = (int)piVar6;
          }
        }
        break;
      }
      goto LAB_0003d41c;
    case 0x68:
      break;
    case 0x69:
      uVar8 = 0;
      goto LAB_0003d198;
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
      uVar8 = 8;
      goto LAB_0003d198;
    case 0x70:
      goto LAB_0003d194;
    case 0x71:
      break;
    case 0x72:
      break;
    case 0x73:
LAB_0003d210:
      if ((uVar5 & 0xffffffef) == 99) {
        FUN_000366a8(&local_12c,0xffffffff,DAT_0003d6a8);
        local_12c = 0;
        if (uVar5 == 0x73) {
          local_122 = 0;
          local_120 = 0;
          local_11e = 0;
          local_10b = 0;
          goto LAB_0003d260;
        }
        puVar16 = (undefined1 *)(local_164 + 1);
      }
      else {
        bVar20 = param_2[1] == 0x5e;
        if (bVar20) {
          param_2 = param_2 + 2;
        }
        else {
          param_2 = param_2 + 1;
        }
        FUN_000366a8(&local_12c,bVar20,DAT_0003d6a8);
        local_12c = 0;
        if (*param_2 == 0x2d) {
          param_2 = param_2 + 1;
          local_fe = '\x01' - bVar20;
        }
        else if (*param_2 == 0x5d) {
          param_2 = param_2 + 1;
          local_ce = '\x01' - bVar20;
        }
        while( true ) {
          local_12c = 0;
          bVar2 = *param_2;
          if (bVar2 == 0x5d) break;
          if (bVar2 == 0) goto switchD_0003ce90_default;
          if ((bVar2 == 0x2d) && (uVar10 = (uint)param_2[1], uVar10 != 0x5d && uVar10 != 0)) {
            for (uVar11 = (uint)param_2[-1]; (int)uVar11 < (int)uVar10; uVar11 = uVar11 + 1) {
              abStack_12b[uVar11] = !bVar20;
            }
            param_2 = param_2 + 1;
          }
          abStack_12b[*param_2] = 1 - bVar20;
          param_2 = param_2 + 1;
        }
LAB_0003d260:
        puVar16 = (undefined1 *)0x1f;
      }
      local_12c = 0;
      if (iVar15 != 1) {
        if (local_158 == (int *)0x0) {
          if (piVar4 == (int *)0x0) {
            do {
              pbVar9 = *(byte **)(param_1 + 4);
              if (pbVar9 == *(byte **)(param_1 + 0x68)) {
                uVar10 = FUN_0003a1c4(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar9 + 1;
                uVar10 = (uint)*pbVar9;
              }
              piVar6 = (int *)((int)&iStack_28 + uVar10);
            } while (abStack_12b[uVar10] != 0);
            unaff_r6 = (int *)0x0;
            puVar17 = (undefined1 *)0x0;
            unaff_r7 = (int *)0x0;
          }
          else {
            puVar16 = (undefined1 *)((int)piVar4 + -1);
            while( true ) {
              pbVar9 = *(byte **)(param_1 + 4);
              puVar17 = puVar16 + (1 - (int)piVar4);
              if (pbVar9 == *(byte **)(param_1 + 0x68)) {
                piVar6 = (int *)FUN_0003a1c4(param_1);
              }
              else {
                *(byte **)(param_1 + 4) = pbVar9 + 1;
                piVar6 = (int *)(uint)*pbVar9;
              }
              if (abStack_12b[(int)piVar6] == 0) break;
              puVar16 = puVar16 + 1;
              *puVar16 = (char)piVar6;
            }
            unaff_r6 = (int *)0x0;
            unaff_r7 = piVar4;
          }
        }
        else {
          unaff_r6 = (int *)thunk_FUN_00033664(puVar16);
          if (unaff_r6 == (int *)0x0) goto LAB_0003d28c;
          puVar17 = (undefined1 *)0x0;
          while( true ) {
            piVar7 = unaff_r6;
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              piVar6 = (int *)FUN_0003a1c4(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar9 + 1;
              piVar6 = (int *)(uint)*pbVar9;
            }
            unaff_r6 = (int *)(uint)abStack_12b[(int)piVar6];
            unaff_r7 = piVar7;
            if (unaff_r6 == (int *)0x0) break;
            puVar14 = puVar17 + 1;
            *(char *)((int)piVar7 + (int)puVar17) = (char)piVar6;
            unaff_r6 = piVar7;
            puVar17 = puVar14;
            if (puVar16 == puVar14) {
              puVar16 = (undefined1 *)((int)puVar16 * 2 + 1);
              unaff_r6 = (int *)thunk_FUN_00040638(piVar7,puVar16);
              if (unaff_r6 == (int *)0x0) goto LAB_0003d294;
            }
          }
        }
LAB_0003d3c4:
        iVar12 = *(int *)(param_1 + 0x74);
        bVar20 = -1 < iVar12;
        if (bVar20) {
          iVar12 = *(int *)(param_1 + 4);
        }
        if (bVar20) {
          *(int *)(param_1 + 4) = iVar12 + -1;
        }
        uVar10 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
        iVar12 = uVar10 + *(uint *)(param_1 + 0x78);
        iVar13 = *(int *)(param_1 + 0x7c) + ((int)uVar10 >> 0x1f) +
                 (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x78));
        piVar7 = unaff_r7;
        if (iVar12 != 0 || iVar13 != 0) {
          if (uVar5 == 99) {
            if (piVar1 != (int *)iVar13 || local_164 != iVar12) goto LAB_0003d41c;
            piVar6 = piVar1;
            if (local_158 == (int *)0x0) break;
LAB_0003d618:
            if (iVar15 == 1) {
              *piVar4 = (int)unaff_r6;
            }
            else {
              *piVar4 = (int)unaff_r7;
            }
            if (uVar5 == 99) break;
          }
          else if (local_158 != (int *)0x0) goto LAB_0003d618;
          if (unaff_r6 != (int *)0x0) {
            unaff_r6[(int)puVar17] = 0;
          }
          if (unaff_r7 != (int *)0x0) {
            *(undefined1 *)((int)unaff_r7 + (int)puVar17) = 0;
          }
          break;
        }
        goto LAB_0003d41c;
      }
      piVar7 = piVar4;
      if ((local_158 == (int *)0x0) ||
         (piVar7 = (int *)thunk_FUN_00033664((int)puVar16 << 2), piVar7 != (int *)0x0)) {
        puVar17 = (undefined1 *)0x0;
        local_134 = 0;
        local_130 = 0;
        while( true ) {
          unaff_r6 = piVar7;
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar10 = FUN_0003a1c4(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar10 = (uint)*pbVar9;
          }
          if (abStack_12b[uVar10] == 0) break;
          local_139 = (undefined1)uVar10;
          iVar12 = FUN_00040054(&local_138,&local_139,1,&local_134);
          piVar7 = unaff_r6;
          if (iVar12 != -2) {
            if (iVar12 == -1) {
              piVar7 = (int *)0x0;
              goto switchD_0003ce90_default;
            }
            if (unaff_r6 != (int *)0x0) {
              unaff_r6[(int)puVar17] = local_138;
              puVar17 = puVar17 + 1;
            }
            if (puVar17 == puVar16) {
              uVar10 = (uint)local_158 & 1;
            }
            else {
              uVar10 = 0;
            }
            if (uVar10 != 0) {
              puVar16 = (undefined1 *)((int)puVar16 * 2 + 1);
              piVar7 = (int *)thunk_FUN_00040638(unaff_r6,(int)puVar16 * 4);
              if (piVar7 == (int *)0x0) goto LAB_0003d294;
            }
          }
        }
        piVar6 = (int *)FUN_000401b4(&local_134);
        piVar7 = piVar6;
        unaff_r7 = (int *)0x0;
        if (piVar6 == (int *)0x0) goto switchD_0003ce90_default;
        goto LAB_0003d3c4;
      }
LAB_0003d28c:
      unaff_r6 = (int *)0x0;
      piVar7 = (int *)0x0;
LAB_0003d294:
      if (local_168 == 0) {
        local_168 = -1;
      }
      goto LAB_0003d428;
    case 0x74:
      break;
    case 0x75:
LAB_0003d5ec:
      uVar8 = 10;
      goto LAB_0003d198;
    case 0x76:
      break;
    case 0x77:
      break;
    case 0x78:
LAB_0003d194:
      uVar8 = 0x10;
LAB_0003d198:
      uVar21 = FUN_00039868(param_1,uVar8,0,0xffffffff,0xffffffff,0xffffffff);
      piVar6 = (int *)uVar21;
      uVar10 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar10 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar10 >> 0x1f) +
          (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x78)) != 0) {
        if (piVar4 == (int *)0x0 || uVar5 != 0x70) {
          piVar6 = (int *)FUN_0003ca54(piVar4,iVar15,piVar6,(int)((ulonglong)uVar21 >> 0x20));
        }
        else {
          *piVar4 = (int)piVar6;
        }
        break;
      }
      goto LAB_0003d41c;
    }
switchD_0003d108_default:
    uVar3 = CONCAT44(local_160,piVar6);
    uVar21 = CONCAT44(local_160,piVar6);
    uVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
    uVar10 = uVar5 + *(uint *)(param_1 + 0x78);
    bVar20 = CARRY4(uVar10,local_160);
    local_160 = local_160 + uVar10;
    local_15c = local_15c +
                *(int *)(param_1 + 0x7c) + ((int)uVar5 >> 0x1f) +
                (uint)CARRY4(uVar5,*(uint *)(param_1 + 0x78)) + (uint)bVar20;
    if (piVar4 != (int *)0x0) {
      local_168 = local_168 + 1;
      uVar21 = uVar3;
    }
LAB_0003cc30:
    param_2 = param_2 + 1;
    goto LAB_0003cc34;
  case 7:
    break;
  case 8:
    break;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    iVar15 = 2;
    goto LAB_0003cecc;
  }
switchD_0003ce90_default:
  if (local_168 == 0) {
    local_168 = -1;
  }
LAB_0003d41c:
  if (local_158 != (int *)0x0) {
LAB_0003d428:
    thunk_FUN_00032738(piVar7);
    thunk_FUN_00032738(unaff_r6);
  }
  goto LAB_0003cc40;
}

// Function: FUN_0003d9cc @ 0003d9cc

undefined4
FUN_0003d9cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  FUN_00038bd4(1,local_1c);
  uVar1 = FUN_0003d7c0(param_1,param_2,param_3,param_4,param_5);
  FUN_00038bd4(local_1c[0],0);
  return uVar1;
}

// Function: FUN_0003dcac @ 0003dcac

void FUN_0003dcac(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  software_interrupt(0);
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_0003dd08(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}

// Function: FUN_0003de98 @ 0003de98

undefined4 FUN_0003de98(void)

{
  return 0;
}

// Function: FUN_0003dfa8 @ 0003dfa8

int FUN_0003dfa8(uint *param_1,uint *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint unaff_r4;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  
  if (param_1 == (uint *)0x3) {
    return 0x16;
  }
  uVar6 = *param_3;
  uVar7 = param_3[1];
  uVar8 = param_3[2];
  bVar9 = uVar7 + (0x7fffffff < uVar6) == 0;
  if (bVar9) {
    unaff_r4 = uVar6;
  }
  puVar4 = &local_38;
  if (!bVar9) {
    local_2c = (int)uVar8 >> 0x1f;
    local_38 = uVar6;
    local_34 = uVar7;
    local_30 = uVar8;
    iVar1 = thunk_FUN_000373c4(DAT_0003e0d4,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_0003e020;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_0003e0d8;
  puVar3 = param_2;
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0xa2;
    param_1 = puVar4;
    puVar3 = puVar4;
    puVar4 = (uint *)0x0;
  }
  local_38 = unaff_r4;
  local_34 = uVar8;
  iVar1 = thunk_FUN_000373c4(uVar2,param_1,puVar3,puVar4,puVar4,0,0);
  piVar5 = param_4;
  if (param_4 != (int *)0x0) {
    piVar5 = (int *)0x1;
  }
  if (iVar1 != -4) {
    piVar5 = (int *)0x0;
  }
  if ((piVar5 != (int *)0x0) && (((uint)param_2 & 1) == 0)) {
    *param_4 = local_38 + (uVar6 - unaff_r4);
    param_4[1] = (uVar7 - (((int)unaff_r4 >> 0x1f) + (uint)(uVar6 < unaff_r4))) +
                 ((int)local_38 >> 0x1f) + (uint)CARRY4(local_38,uVar6 - unaff_r4);
    param_4[2] = local_34;
  }
LAB_0003e020:
  return -iVar1;
}

// Function: FUN_0003e138 @ 0003e138

undefined8 FUN_0003e138(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  pbVar5 = *(byte **)(param_1 + 4);
  if (pbVar5 == *(byte **)(param_1 + 0x68)) {
    uVar4 = FUN_0003a1c4();
  }
  else {
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    uVar4 = (uint)*pbVar5;
  }
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar5 = *(byte **)(param_1 + 4);
    bVar13 = uVar4 == 0x2d;
    if (pbVar5 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_0003a1c4(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    }
    uVar6 = uVar4 - 0x30;
    if (param_2 == 0 || uVar6 < 10) goto LAB_0003e1e0;
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_0003e3a8:
      uVar6 = 0;
      iVar11 = -0x80000000;
      goto LAB_0003e1cc;
    }
    iVar7 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar7;
  }
  else {
    bVar13 = false;
    uVar6 = uVar4 - 0x30;
LAB_0003e1e0:
    iVar11 = DAT_0003e3c8;
    if (uVar6 < 10) {
      uVar6 = 0;
      pbVar5 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar8 = *(byte **)(param_1 + 4);
          uVar6 = (uVar4 + uVar6 * 10) - 0x30;
          if (pbVar8 != pbVar5) break;
          uVar4 = FUN_0003a1c4(param_1);
          uVar9 = uVar4 - 0x30;
          if (iVar11 <= (int)uVar6 || 9 < uVar9) goto LAB_0003e238;
          pbVar5 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
        uVar9 = uVar4 - 0x30;
      } while ((int)uVar6 < iVar11 && uVar9 < 10);
LAB_0003e238:
      iVar7 = DAT_0003e3d0;
      uVar3 = DAT_0003e3cc;
      iVar11 = (int)uVar6 >> 0x1f;
      if (uVar9 < 10) {
        pbVar5 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            bVar12 = CARRY4(uVar6 * 4,uVar6);
            uVar2 = uVar6 * 5;
            uVar9 = uVar6 >> 0x1e;
            uVar1 = uVar6 * 10;
            pbVar8 = *(byte **)(param_1 + 4);
            uVar10 = uVar1 + uVar4;
            uVar6 = uVar10 - 0x30;
            iVar11 = ((iVar11 + (iVar11 << 2 | uVar9) + (uint)bVar12) * 2 +
                      (uint)CARRY4(uVar2,uVar2) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar1,uVar4))
                     - (uint)(uVar10 < 0x30);
            if (pbVar8 != pbVar5) break;
            uVar4 = FUN_0003a1c4(param_1);
            uVar9 = uVar4 - 0x30;
            if (9 < uVar9 ||
                (int)(iVar11 - (iVar7 + (uint)(uVar6 < uVar3))) < 0 ==
                (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)(uVar6 < uVar3))))
            goto joined_r0x0003e2c0;
            pbVar5 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar8 + 1;
          uVar4 = (uint)*pbVar8;
          uVar9 = uVar4 - 0x30;
        } while (uVar9 < 10 &&
                 (int)(iVar11 - (iVar7 + (uint)(uVar6 < uVar3))) < 0 !=
                 (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)(uVar6 < uVar3))));
joined_r0x0003e2c0:
        while (uVar9 < 10) {
          while( true ) {
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) break;
            *(byte **)(param_1 + 4) = pbVar5 + 1;
            if (9 < *pbVar5 - 0x30) goto LAB_0003e2ec;
          }
          iVar7 = FUN_0003a1c4(param_1);
          uVar9 = iVar7 - 0x30;
        }
      }
LAB_0003e2ec:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar13) {
        bVar13 = uVar6 != 0;
        uVar6 = -uVar6;
        iVar11 = -(iVar11 + (uint)bVar13);
      }
      goto LAB_0003e1cc;
    }
    if (*(int *)(param_1 + 0x74) < 0) goto LAB_0003e3a8;
    iVar7 = *(int *)(param_1 + 4);
  }
  uVar6 = 0;
  iVar11 = -0x80000000;
  *(int *)(param_1 + 4) = iVar7 + -1;
LAB_0003e1cc:
  return CONCAT44(iVar11,uVar6);
}

// Function: FUN_0003e3d8 @ 0003e3d8

undefined4
FUN_0003e3d8(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,uint param_6)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  uint extraout_r2;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  int iVar22;
  uint uVar23;
  uint extraout_r12;
  uint extraout_r12_00;
  uint extraout_r12_01;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  longlong lVar29;
  undefined8 uVar30;
  int local_24c;
  undefined4 local_240;
  undefined4 local_23c;
  uint local_228 [129];
  
  uVar23 = param_6;
  if (param_2 == 0x30) {
    do {
      while( true ) {
        pbVar12 = *(byte **)(param_1 + 4);
        if (pbVar12 == *(byte **)(param_1 + 0x68)) break;
        *(byte **)(param_1 + 4) = pbVar12 + 1;
        param_2 = (uint)*pbVar12;
        if (param_2 != 0x30) goto LAB_0003e428;
      }
      param_2 = FUN_0003a1c4(param_1);
      uVar23 = extraout_r12;
    } while (param_2 == 0x30);
LAB_0003e428:
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  if (param_2 == 0x2e) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      param_2 = FUN_0003a1c4(param_1);
      uVar23 = extraout_r12_01;
    }
    else {
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      param_2 = (uint)*pbVar12;
    }
    uVar13 = 0;
    if (param_2 == 0x30) {
      uVar17 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          bVar26 = uVar13 == 0;
          uVar13 = uVar13 - 1;
          uVar17 = uVar17 - bVar26;
          if (pbVar14 != pbVar12) break;
          param_2 = FUN_0003a1c4(param_1);
          uVar23 = extraout_r12_00;
          if (param_2 != 0x30) goto LAB_0003e9a4;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        param_2 = (uint)*pbVar14;
      } while (param_2 == 0x30);
LAB_0003e9a4:
      uVar10 = 1;
      uVar18 = uVar10;
    }
    else {
      uVar17 = 0;
      uVar18 = 1;
    }
  }
  else {
    uVar13 = 0;
    uVar18 = uVar13;
    uVar17 = uVar13;
  }
  uVar3 = param_2 - 0x30;
  bVar26 = 0x2d < param_2;
  bVar24 = param_2 == 0x2e;
  if (!bVar24) {
    bVar26 = 8 < uVar3;
  }
  bVar25 = uVar3 != 9;
  if (!bVar26 || (bVar24 || !bVar25)) {
    uVar23 = 1;
  }
  if (bVar26 && (!bVar24 && bVar25)) {
    uVar23 = 0;
  }
  local_228[0] = 0;
  uVar16 = uVar23;
  uVar19 = uVar23;
  uVar20 = uVar23;
  uVar6 = uVar23;
  if (!bVar26 || (bVar24 || !bVar25)) {
    uVar23 = 0;
    uVar16 = 0;
    uVar20 = 0;
    uVar19 = 0;
    uVar6 = 0;
    do {
      while (param_2 == 0x2e) {
        if (uVar18 != 0) {
          if (uVar10 == 0) goto LAB_0003e9cc;
          goto LAB_0003e66c;
        }
        pbVar12 = *(byte **)(param_1 + 4);
        uVar18 = 1;
        uVar13 = uVar23;
        uVar17 = uVar16;
        if (pbVar12 != *(byte **)(param_1 + 0x68)) goto LAB_0003e4d8;
LAB_0003e5bc:
        param_2 = FUN_0003a1c4(param_1);
        uVar3 = param_2 - 0x30;
        bVar26 = 0x2d < param_2;
        if (param_2 != 0x2e) {
          bVar26 = 8 < uVar3;
        }
        if (bVar26 && (param_2 != 0x2e && uVar3 != 9)) goto LAB_0003e4f4;
      }
      bVar26 = 0xfffffffe < uVar23;
      uVar23 = uVar23 + 1;
      uVar16 = uVar16 + bVar26;
      if ((int)uVar20 < 0x7d) {
        if (param_2 != 0x30) {
          uVar6 = uVar23;
        }
        if (uVar19 == 0) {
          uVar10 = 1;
          local_228[uVar20] = uVar3;
          uVar19 = uVar10;
        }
        else {
          local_228[uVar20] = uVar3 + local_228[uVar20] * 10;
          if (uVar19 + 1 == 9) {
            uVar10 = 1;
            uVar20 = uVar20 + 1;
            uVar19 = 0;
          }
          else {
            uVar10 = 1;
            uVar19 = uVar19 + 1;
          }
        }
      }
      else if (param_2 != 0x30) {
        local_228[0x7c] = local_228[0x7c] | 1;
        uVar6 = DAT_0003ece0;
      }
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) goto LAB_0003e5bc;
LAB_0003e4d8:
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      param_2 = (uint)*pbVar12;
      uVar3 = param_2 - 0x30;
      bVar26 = 0x2d < param_2;
      if (param_2 != 0x2e) {
        bVar26 = 8 < uVar3;
      }
    } while (!bVar26 || (param_2 == 0x2e || uVar3 == 9));
  }
LAB_0003e4f4:
  if (uVar18 == 0) {
    uVar17 = uVar16;
    uVar13 = uVar23;
  }
  lVar2 = CONCAT44(uVar17,uVar13);
  if (uVar10 == 0) {
    if (-1 < (int)param_2) {
LAB_0003e9cc:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
    puVar7 = (undefined4 *)FUN_00031c30();
    *puVar7 = 0x16;
    FUN_0003a178(param_1,puVar7,0,0);
    return 0;
  }
  if ((param_2 | 0x20) == 0x65) {
    lVar29 = FUN_0003e138(param_1,param_6);
    if (lVar29 == -0x8000000000000000) {
      if (param_6 == 0) {
        FUN_0003a178(param_1,(int)((ulonglong)lVar29 >> 0x20),0,0);
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x74);
      goto joined_r0x0003f114;
    }
    lVar2 = lVar29 + lVar2;
  }
  else if (-1 < (int)param_2) {
LAB_0003e66c:
    lVar2 = CONCAT44(uVar17,uVar13);
    iVar5 = *(int *)(param_1 + 0x74);
joined_r0x0003f114:
    if (-1 < iVar5) {
      lVar2 = CONCAT44(uVar17,uVar13);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  iVar5 = (int)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar27 = FUN_000313b0(param_5);
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar4 = (undefined4)uVar27;
  if (local_228[0] == 0) {
    uVar4 = FUN_00041084(uVar4,uVar8,0,0);
    return uVar4;
  }
  if (((int)uVar16 < (int)(uint)(uVar23 < 10) && lVar2 == CONCAT44(uVar16,uVar23)) &&
     ((0x1e < (int)param_3 || (local_228[0] >> (param_3 & 0xff) == 0)))) {
    uVar27 = FUN_0003138c(local_228[0]);
    uVar4 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
    return uVar4;
  }
  uVar23 = -(param_4 / 2);
  iVar22 = (int)uVar23 >> 0x1f;
  if ((int)(iVar22 - (iVar5 + (uint)(uVar23 < uVar10))) < 0 !=
      (SBORROW4(iVar22,iVar5) != SBORROW4(iVar22 - iVar5,(uint)(uVar23 < uVar10)))) {
    puVar7 = (undefined4 *)FUN_00031c30();
    *puVar7 = 0x22;
    uVar27 = FUN_00041084(uVar4,uVar8,0xffffffff,DAT_0003ed08);
    uVar4 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xffffffff,DAT_0003ed08);
    return uVar4;
  }
  uVar23 = param_4 - 0x6a;
  iVar22 = (int)uVar23 >> 0x1f;
  if ((int)(iVar5 - (iVar22 + (uint)(uVar10 < uVar23))) < 0 ==
      (SBORROW4(iVar5,iVar22) != SBORROW4(iVar5 - iVar22,(uint)(uVar10 < uVar23)))) {
    if (uVar19 != 0) {
      if ((int)uVar19 < 9) {
        uVar13 = local_228[uVar20];
        uVar23 = uVar13 * 10;
        if (((((uVar19 != 8) && (uVar23 = uVar13 * 100, uVar19 != 7)) &&
             (uVar23 = uVar13 * 1000, uVar19 != 6)) &&
            ((uVar23 = uVar13 * 10000, uVar19 != 5 && (uVar23 = uVar13 * DAT_0003ece4, uVar19 != 4))
            )) && ((uVar23 = uVar13 * 1000000, uVar19 != 3 &&
                   (uVar23 = uVar13 * 10000000, uVar19 == 1)))) {
          uVar23 = uVar13 * DAT_0003ece8;
        }
        local_228[uVar20] = uVar23;
      }
      uVar20 = uVar20 + 1;
    }
    uVar23 = local_228[0];
    uVar13 = uVar10;
    if (7 < (int)uVar10) {
      uVar13 = 8;
    }
    if (0x11 < (int)uVar10 || (int)uVar13 < (int)uVar6) {
LAB_0003e79c:
      puVar11 = local_228 + uVar20;
      do {
        uVar23 = uVar20;
        puVar11 = puVar11 + -1;
        uVar20 = uVar23 - 1;
      } while (*puVar11 == 0);
      uVar13 = uVar10 + ((int)((longlong)(int)uVar10 * (longlong)DAT_0003ecec >> 0x21) -
                        ((int)uVar10 >> 0x1f)) * -9;
      if (uVar13 != 0) {
        uVar17 = uVar13;
        if ((int)uVar10 < 0) {
          uVar17 = uVar13 + 9;
        }
        uVar21 = *(undefined4 *)(DAT_0003ecf0 + 0x3e7e8 + (8 - uVar17) * 4);
        if (uVar23 == 0) {
          uVar13 = 0;
        }
        else {
          iVar5 = FUN_00030e94(DAT_0003ecf4,uVar21);
          uVar13 = 0;
          uVar3 = 0;
          uVar18 = 0;
          puVar11 = local_228;
          do {
            uVar27 = FUN_00030e74(*puVar11,uVar21);
            uVar16 = (int)uVar27 + uVar18;
            bVar26 = uVar13 == uVar3;
            uVar3 = uVar3 + 1;
            if (bVar26 && uVar16 == 0) {
              uVar13 = uVar13 + 1 & 0x7f;
              uVar10 = uVar10 - 9;
            }
            uVar18 = iVar5 * (int)((ulonglong)uVar27 >> 0x20);
            *puVar11 = uVar16;
            puVar11 = puVar11 + 1;
          } while (uVar23 != uVar3);
          if (uVar18 != 0) {
            local_228[uVar23] = uVar18;
            uVar23 = uVar23 + 1;
          }
        }
        uVar10 = uVar10 + (9 - uVar17);
      }
      uVar17 = DAT_0003ecf4;
      local_24c = 0;
      while (((int)uVar10 < 0x12 || ((uVar10 == 0x12 && (local_228[uVar13] <= DAT_0003ecf8))))) {
        local_24c = local_24c + -0x1d;
        uVar16 = 0;
        uVar18 = uVar23 - 1 & 0x7f;
        uVar3 = uVar23 - 1;
        while( true ) {
          while( true ) {
            uVar20 = uVar18;
            uVar18 = local_228[uVar20] * 0x20000000;
            uVar19 = uVar18 + uVar16;
            iVar5 = (local_228[uVar20] >> 3) + (uint)CARRY4(uVar18,uVar16);
            if ((uint)-iVar5 < (uint)(uVar19 <= uVar17)) {
              uVar16 = 0;
            }
            else {
              uVar16 = FUN_000314f0(uVar19,iVar5,DAT_0003ecd8,DAT_0003ecdc);
              uVar19 = extraout_r2;
            }
            uVar18 = uVar3 & 0x7f;
            uVar6 = uVar20 - 1;
            local_228[uVar20] = uVar19;
            if (uVar18 != uVar20) break;
            if (uVar20 == uVar13) goto LAB_0003ea50;
            uVar18 = uVar6 & 0x7f;
            if (uVar19 == 0) {
              uVar3 = uVar6;
              uVar23 = uVar20;
            }
          }
          if (uVar20 == uVar13) break;
          uVar18 = uVar6 & 0x7f;
        }
LAB_0003ea50:
        if (uVar16 != 0) {
          uVar13 = uVar13 - 1 & 0x7f;
          uVar10 = uVar10 + 9;
          if (uVar23 == uVar13) {
            uVar23 = uVar18 - 1 & 0x7f;
            local_228[uVar23] = local_228[uVar23] | local_228[uVar18];
            uVar23 = uVar18;
          }
          local_228[uVar13] = uVar16;
        }
      }
      iVar5 = uVar13 << 2;
      uVar17 = uVar13 + 1;
LAB_0003eab4:
      do {
        if (((uVar13 == uVar23) ||
            (uVar18 = *(uint *)((int)local_228 + iVar5), uVar18 <= DAT_0003ecf8)) ||
           ((uVar18 == DAT_0003ecfc &&
            (((uVar17 & 0x7f) == uVar23 || (local_228[uVar17 & 0x7f] < DAT_0003ed00)))))) {
          do {
            if (uVar10 == 0x12) {
              if (uVar13 == uVar23) {
                uVar23 = uVar17 & 0x7f;
                local_228[uVar23 - 1] = 0;
              }
              uVar27 = FUN_0003138c(*(undefined4 *)((int)local_228 + iVar5));
              uVar27 = FUN_000310e0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0);
              if ((uVar17 & 0x7f) == uVar23) {
                uVar23 = uVar23 + 1 & 0x7f;
                local_228[uVar23 - 1] = 0;
              }
              uVar10 = local_24c + 0x35;
              uVar18 = uVar10 - param_4;
              uVar27 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,DAT_0003ed04);
              uVar28 = FUN_0003138c(local_228[uVar17 & 0x7f]);
              uVar27 = FUN_000310e0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                                    (int)((ulonglong)uVar27 >> 0x20));
              uVar27 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
              uVar9 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar21 = (undefined4)uVar27;
              if ((int)uVar18 < (int)param_3) {
                if (-1 < (int)uVar18) {
                  bVar26 = true;
                  uVar17 = uVar18;
                  goto LAB_0003edac;
                }
                iVar22 = 0x35;
                iVar5 = 0x69;
                uVar17 = 0;
                bVar26 = true;
LAB_0003eefc:
                uVar27 = FUN_0003ff5c(0,DAT_0003ed14,iVar5);
                uVar30 = thunk_FUN_00040a40((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar21,
                                            uVar9);
                uVar27 = FUN_0003ff5c(0,DAT_0003ed14,iVar22);
                uVar28 = thunk_FUN_00040a54(uVar21,uVar9,(int)uVar27,
                                            (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = FUN_000310dc(uVar21,uVar9,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
                uVar27 = FUN_000310e0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar27,
                                      (int)((ulonglong)uVar27 >> 0x20));
              }
              else {
                bVar26 = false;
                uVar17 = param_3;
LAB_0003edac:
                if ((int)uVar17 < 0x35) {
                  iVar5 = 0x69 - uVar17;
                  iVar22 = 0x35 - uVar17;
                  goto LAB_0003eefc;
                }
                uVar28 = 0;
                uVar30 = 0;
              }
              local_23c = (undefined4)((ulonglong)uVar30 >> 0x20);
              local_240 = (undefined4)uVar30;
              uVar3 = uVar13 + 2 & 0x7f;
              if (uVar3 != uVar23) {
                uVar3 = local_228[uVar3];
                if (DAT_0003ed0c < uVar3) {
                  if ((uVar3 != DAT_0003ed24) ||
                     (uVar21 = DAT_0003ed34, (uVar13 + 3 & 0x7f) != uVar23)) {
                    uVar21 = DAT_0003ed10;
                  }
LAB_0003ee18:
                  uVar30 = FUN_00041084(uVar4,uVar8,0,uVar21);
                  uVar28 = FUN_000310e0((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar30,
                                        (int)((ulonglong)uVar30 >> 0x20));
                }
                else {
                  uVar21 = DAT_0003ed20;
                  if ((uVar3 != 0) || ((uVar13 + 3 & 0x7f) != uVar23)) goto LAB_0003ee18;
                }
                uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
                if (1 < (int)(0x35 - uVar17)) {
                  uVar30 = thunk_FUN_00040a54((int)uVar28,uVar4,0,DAT_0003ed14);
                  iVar5 = FUN_000415bc((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
                  if (iVar5 != 0) {
                    uVar28 = FUN_000310e0((int)uVar28,uVar4,0,DAT_0003ed14);
                  }
                }
              }
              uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar27 = FUN_000310e0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,uVar4);
              uVar27 = FUN_000310dc((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),local_240,local_23c
                                   );
              if ((int)((-param_3 - param_4) + -1) <= (int)(uVar10 & 0x7fffffff)) {
                uVar30 = thunk_FUN_00040a34();
                iVar5 = FUN_000415f8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_0003ed28);
                if (iVar5 == 0) {
                  uVar10 = local_24c + 0x34;
                }
                else {
                  bVar1 = bVar26 ^ 1;
                  if (uVar18 == uVar17) {
                    bVar1 = 1;
                  }
                  bVar26 = (bool)(bVar1 ^ 1);
                  local_24c = local_24c + 1;
                  uVar27 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,DAT_0003ed34)
                  ;
                }
                if ((int)uVar10 < (int)((-param_3 - param_4) + 3)) {
                  iVar5 = FUN_000415bc((int)uVar28,uVar4,0,0);
                  if (iVar5 != 0) {
                    bVar26 = false;
                  }
                  if (!bVar26) goto LAB_0003eed0;
                }
                puVar7 = (undefined4 *)FUN_00031c30();
                *puVar7 = 0x22;
              }
LAB_0003eed0:
              uVar4 = FUN_0003ff5c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),local_24c);
              return uVar4;
            }
            if ((int)uVar10 < 0x1c) {
              uVar16 = 1;
              uVar19 = uVar16;
              uVar3 = DAT_0003ed24;
            }
            else {
              uVar16 = 9;
              uVar19 = DAT_0003ed1c;
              uVar3 = DAT_0003ed18;
            }
            local_24c = local_24c + uVar16;
          } while (uVar13 == uVar23);
LAB_0003eb34:
          uVar18 = *(uint *)((int)local_228 + iVar5);
        }
        else {
          if ((int)uVar10 < 0x1c) {
            uVar19 = 1;
            local_24c = local_24c + 1;
            uVar3 = DAT_0003ed24;
            uVar16 = uVar19;
            goto LAB_0003eb34;
          }
          uVar16 = 9;
          local_24c = local_24c + 9;
          uVar19 = DAT_0003ed1c;
          uVar3 = DAT_0003ed18;
        }
        uVar6 = 0;
        uVar20 = uVar13;
        while( true ) {
          uVar6 = uVar6 + (uVar18 >> uVar16);
          bVar26 = uVar20 == uVar13;
          uVar15 = uVar20 + 1 & 0x7f;
          if (bVar26 && uVar6 == 0) {
            uVar13 = uVar17 & 0x7f;
          }
          if (bVar26 && uVar6 == 0) {
            uVar10 = uVar10 - 9;
            uVar17 = uVar13 + 1;
          }
          local_228[uVar20] = uVar6;
          uVar6 = uVar3 * (uVar18 & uVar19);
          if (uVar23 == uVar15) break;
          uVar18 = local_228[uVar15];
          uVar20 = uVar15;
        }
        uVar18 = uVar23;
        if (uVar6 != 0) {
          uVar18 = uVar23 + 1 & 0x7f;
          if (uVar18 == uVar13) {
            uVar18 = uVar23 - 1 & 0x7f;
            local_228[uVar18] = local_228[uVar18] | 1;
            iVar5 = uVar13 << 2;
            goto LAB_0003eab4;
          }
          local_228[uVar23] = uVar6;
        }
        iVar5 = uVar13 << 2;
        uVar23 = uVar18;
      } while( true );
    }
    if (uVar10 == 9) {
      uVar27 = FUN_0003138c(local_228[0]);
      uVar4 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
    }
    else if ((int)uVar10 < 9) {
      uVar27 = FUN_0003138c(local_228[0]);
      uVar27 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
      uVar28 = FUN_000313b0(*(undefined4 *)(DAT_0003ed30 + 0x3f188 + (8 - uVar10) * 4));
      uVar4 = FUN_000412f0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20));
    }
    else {
      uVar13 = (uVar10 - 9) * -3 + param_3;
      if (((int)uVar13 < 0x1f) && (local_228[0] >> (uVar13 & 0xff) != 0)) goto LAB_0003e79c;
      uVar27 = FUN_000313b0(*(undefined4 *)(DAT_0003ed2c + 0x3f0c4 + (uVar10 - 10) * 4));
      uVar28 = FUN_0003138c(uVar23);
      uVar28 = FUN_00041084((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar4,uVar8);
      uVar4 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20));
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_00031c30();
    *puVar7 = 0x22;
    uVar27 = FUN_00041084(uVar4,uVar8,0,0x100000);
    uVar4 = FUN_00041084((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x100000);
  }
  return uVar4;
}

// Function: FUN_0003f20c @ 0003f20c

undefined4 FUN_0003f20c(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 uVar25;
  ulonglong uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  uint local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  
  if (2 < param_2) {
    return 0;
  }
  uVar18 = *(uint *)(DAT_0003ff24 + 0x3f234 + param_2 * 4);
  uVar19 = *(uint *)(DAT_0003ff20 + 0x3f230 + param_2 * 4);
  do {
    while( true ) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) break;
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar5 = (uint)*pbVar9;
      bVar20 = 0x1f < uVar5;
      if (uVar5 != 0x20) {
        bVar20 = 3 < uVar5 - 9;
      }
      if (bVar20 && (uVar5 != 0x20 && uVar5 - 9 != 4)) goto LAB_0003f268;
    }
    uVar5 = FUN_0003a1c4(param_1);
    bVar20 = 0x1f < uVar5;
    if (uVar5 != 0x20) {
      bVar20 = 3 < uVar5 - 9;
    }
  } while (!bVar20 || (uVar5 == 0x20 || uVar5 - 9 == 4));
LAB_0003f268:
  if ((uVar5 - 0x2b & 0xfffffffd) == 0) {
    pbVar9 = *(byte **)(param_1 + 4);
    iVar14 = (uint)(uVar5 == 0x2d) * -2 + 1;
    if (pbVar9 == *(byte **)(param_1 + 0x68)) {
      uVar5 = FUN_0003a1c4(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar5 = (uint)*pbVar9;
    }
  }
  else {
    iVar14 = 1;
  }
  if ((uVar5 | 0x20) != 0x69) {
    if ((uVar5 | 0x20) != 0x6e) {
      if (uVar5 == 0x30) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          uVar12 = FUN_0003a1c4(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar12 = (uint)*pbVar9;
        }
        if ((uVar12 | 0x20) == 0x78) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar25 = FUN_0003a1c4(param_1,0x30);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar25 = CONCAT44(0x30,(uint)*pbVar9);
          }
          uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
          if ((int)uVar25 == 0x30) {
            do {
              while( true ) {
                pbVar9 = *(byte **)(param_1 + 4);
                if (pbVar9 == *(byte **)(param_1 + 0x68)) break;
                *(byte **)(param_1 + 4) = pbVar9 + 1;
                uVar25 = CONCAT44(uVar3,(uint)*pbVar9);
                if (*pbVar9 != 0x30) goto LAB_0003f7c4;
              }
              uVar25 = FUN_0003a1c4(param_1,uVar3);
              uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
            } while ((int)uVar25 == 0x30);
LAB_0003f7c4:
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          uVar5 = (uint)uVar25;
          if (uVar5 == 0x2e) {
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              uVar5 = FUN_0003a1c4(param_1,(int)((ulonglong)uVar25 >> 0x20));
            }
            else {
              *(byte **)(param_1 + 4) = pbVar9 + 1;
              uVar5 = (uint)*pbVar9;
            }
            if (uVar5 == 0x30) {
              local_34 = 0;
              pbVar9 = *(byte **)(param_1 + 0x68);
              iVar7 = 0;
              do {
                while( true ) {
                  iVar10 = iVar7;
                  pbVar13 = *(byte **)(param_1 + 4);
                  if (pbVar13 != pbVar9) break;
                  uVar5 = FUN_0003a1c4(param_1);
                  local_34 = local_34 - (uint)(iVar10 == 0);
                  if (uVar5 != 0x30) goto LAB_0003fc08;
                  pbVar9 = *(byte **)(param_1 + 0x68);
                  iVar7 = iVar10 + -1;
                }
                *(byte **)(param_1 + 4) = pbVar13 + 1;
                uVar5 = (uint)*pbVar13;
                local_34 = local_34 - (uint)(iVar10 == 0);
                iVar7 = iVar10 + -1;
              } while (uVar5 == 0x30);
LAB_0003fc08:
              local_38 = iVar10 - 1;
              bVar20 = true;
              bVar21 = true;
            }
            else {
              local_38 = 0;
              bVar21 = true;
              local_34 = 0;
            }
          }
          else {
            local_38 = 0;
            local_34 = 0;
            bVar21 = false;
          }
          uVar12 = 0;
          iVar7 = 0;
          lVar24 = (ulonglong)DAT_0003ff30 << 0x20;
          uVar26 = (ulonglong)uVar5;
          uVar25 = 0;
          bVar1 = 0;
          local_4c = 0;
LAB_0003f810:
          uVar5 = (uint)uVar26;
          uVar15 = uVar5 - 0x30;
          if (uVar15 < 10) goto LAB_0003f878;
LAB_0003f81c:
          uVar8 = uVar5 | 0x20;
          uVar6 = uVar8 - 0x61;
          uVar26 = CONCAT44(uVar6,uVar5);
          if (uVar6 < 6) goto LAB_0003f878;
          if (uVar5 == 0x2e) goto LAB_0003f834;
          if (bVar20) {
            if (!bVar21) {
              local_34 = iVar7;
              local_38 = uVar12;
            }
            uVar5 = local_4c;
            if (iVar7 < (int)(uint)(uVar12 < 8)) goto LAB_0003f994;
            goto LAB_0003fa34;
          }
          if (*(int *)(param_1 + 0x74) < 0) goto LAB_0003fb44;
          iVar7 = *(int *)(param_1 + 4);
          if (param_3 == 0) goto LAB_0003fec4;
          if (!bVar21) {
            *(int *)(param_1 + 4) = iVar7 + -2;
            goto LAB_0003fb5c;
          }
          goto LAB_0003fc98;
        }
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
      }
      uVar3 = FUN_0003e3d8(param_1,uVar5,uVar18,uVar19,iVar14,param_3);
      return uVar3;
    }
    pbVar9 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar9) {
      uVar18 = FUN_0003a1c4(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar18 = (uint)*pbVar9;
    }
    if ((uVar18 | 0x20) == 0x61) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (*(byte **)(param_1 + 0x68) == pbVar9) {
        uVar18 = FUN_0003a1c4(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar18 = (uint)*pbVar9;
      }
      if ((uVar18 | 0x20) == 0x6e) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          iVar14 = FUN_0003a1c4(param_1);
          iVar14 = iVar14 + -0x28;
          if (iVar14 != 0) {
            iVar14 = 1;
          }
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          iVar14 = *pbVar9 - 0x28;
          if (iVar14 != 0) {
            iVar14 = 1;
          }
        }
        if (iVar14 != 0) {
          if (*(int *)(param_1 + 0x74) < 0) {
            return 0;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
          return 0;
        }
        iVar14 = 1;
        while( true ) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar18 = FUN_0003a1c4(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar18 = (uint)*pbVar9;
          }
          uVar5 = (uVar18 & 0xffffffdf) - 0x41;
          uVar19 = uVar18 - 0x30;
          bVar21 = 8 < uVar19;
          bVar20 = uVar19 == 9;
          if (9 < uVar19) {
            bVar21 = 0x18 < uVar5;
            bVar20 = uVar5 == 0x19;
          }
          if ((bVar21 && !bVar20) && (uVar18 != 0x5f)) break;
          iVar14 = iVar14 + 1;
        }
        if (uVar18 == 0x29) {
          return 0;
        }
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        if (param_3 != 0) {
          if (iVar14 == 0) {
            return 0;
          }
          if (*(int *)(param_1 + 0x74) < 0) {
            return 0;
          }
          iVar10 = *(int *)(param_1 + 4) + -1;
          iVar7 = iVar10;
          do {
            iVar11 = iVar7;
            iVar7 = iVar11 + -1;
          } while (iVar10 - iVar14 != iVar7);
          *(int *)(param_1 + 4) = iVar11;
          return 0;
        }
        goto LAB_0003f64c;
      }
    }
    goto LAB_0003f638;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  if (*(byte **)(param_1 + 0x68) == pbVar9) {
    uVar18 = FUN_0003a1c4(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) != 0x6e) {
LAB_0003f638:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_0003f64c:
    puVar4 = (undefined4 *)FUN_00031c30();
    *puVar4 = 0x16;
    FUN_0003a178(param_1,puVar4,0,0);
    return 0;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  if (*(byte **)(param_1 + 0x68) == pbVar9) {
    uVar18 = FUN_0003a1c4(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) != 0x66) goto LAB_0003f638;
  pbVar9 = *(byte **)(param_1 + 4);
  if (pbVar9 == *(byte **)(param_1 + 0x68)) {
    uVar18 = FUN_0003a1c4(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) == 0x69) {
    pbVar9 = *(byte **)(param_1 + 4);
    if (pbVar9 == *(byte **)(param_1 + 0x68)) {
      uVar18 = FUN_0003a1c4(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar18 = (uint)*pbVar9;
    }
    if ((uVar18 | 0x20) == 0x6e) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar18 = FUN_0003a1c4(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar18 = (uint)*pbVar9;
      }
      if ((uVar18 | 0x20) == 0x69) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          uVar18 = FUN_0003a1c4(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar18 = (uint)*pbVar9;
        }
        if ((uVar18 | 0x20) == 0x74) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar18 = FUN_0003a1c4(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar18 = (uint)*pbVar9;
          }
          if ((uVar18 | 0x20) == 0x79) goto LAB_0003f3cc;
          uVar18 = 7;
        }
        else {
          uVar18 = 6;
        }
      }
      else {
        uVar18 = 5;
      }
    }
    else {
      uVar18 = 4;
    }
    if (param_3 == 0 || uVar18 < 4) goto LAB_0003f638;
    iVar7 = *(int *)(param_1 + 0x74);
    if (iVar7 < 0) goto LAB_0003f3cc;
LAB_0003f5b0:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x74);
    uVar18 = 3;
    if (-1 < iVar7) goto LAB_0003f5b0;
  }
  if (((param_3 != 0) && (uVar18 != 3)) && (-1 < iVar7)) {
    iVar7 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar7 + -1;
    if (((uVar18 != 4) && (*(int *)(param_1 + 4) = iVar7 + -2, uVar18 != 5)) &&
       (*(int *)(param_1 + 4) = iVar7 + -3, uVar18 != 6)) {
      *(int *)(param_1 + 4) = iVar7 + -4;
    }
  }
LAB_0003f3cc:
  uVar3 = FUN_000418b8(iVar14);
  FUN_00040eec(uVar3,DAT_0003ff28);
  uVar3 = FUN_000313d8();
  return uVar3;
LAB_0003f834:
  while (!bVar21) {
    bVar21 = true;
    local_38 = uVar12;
    local_34 = iVar7;
    while( true ) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar26 = FUN_0003a1c4(param_1);
        goto LAB_0003f810;
      }
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar5 = (uint)*pbVar9;
      uVar26 = CONCAT44(pbVar9 + 1,uVar5);
      uVar15 = uVar5 - 0x30;
      if (9 < uVar15) goto LAB_0003f81c;
LAB_0003f878:
      local_3c = (undefined4)((ulonglong)lVar24 >> 0x20);
      local_40 = (undefined4)lVar24;
      local_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
      local_48 = (undefined4)uVar25;
      uVar6 = (uint)(uVar26 >> 0x20);
      uVar5 = (uint)uVar26;
      if (uVar5 == 0x2e) break;
      if (0x39 < (int)uVar5) {
        uVar15 = (uVar5 | 0x20) - 0x57;
      }
      if (iVar7 < (int)(uint)(uVar12 < 8)) {
        local_4c = uVar15 + local_4c * 0x10;
      }
      else {
        if (iVar7 < (int)(uint)(uVar12 < 0xe)) {
          lVar23 = FUN_00041084(local_40,local_3c,0,DAT_0003ff34);
          lVar24 = FUN_000313b0(uVar15);
          lVar2 = lVar23;
        }
        else {
          bVar20 = (bool)(bVar1 ^ 1);
          if (uVar15 == 0) {
            bVar20 = false;
          }
          if (!bVar20) goto LAB_0003f8a4;
          lVar23 = (ulonglong)DAT_0003ff38 << 0x20;
          bVar1 = 1;
          lVar2 = lVar24;
        }
        uVar25 = FUN_00041084((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),(int)lVar23,
                              (int)((ulonglong)lVar23 >> 0x20));
        uVar25 = FUN_000310e0(local_48,local_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        lVar24 = lVar2;
      }
LAB_0003f8a4:
      bVar22 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
      bVar20 = true;
      iVar7 = iVar7 + (uint)bVar22;
    }
  }
  if (!bVar20) {
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_0003fb44:
      if (param_3 != 0) goto LAB_0003fb5c;
    }
    else {
      iVar7 = *(int *)(param_1 + 4);
      if (param_3 != 0) {
LAB_0003fc98:
        *(int *)(param_1 + 4) = iVar7 + -3;
        goto LAB_0003fb5c;
      }
LAB_0003fec4:
      *(int *)(param_1 + 4) = iVar7 + -1;
    }
    FUN_0003a178(param_1,uVar6,0,0);
    goto LAB_0003fb5c;
  }
  if (iVar7 < (int)(uint)(uVar12 < 8)) {
    uVar8 = 0x2e;
LAB_0003f994:
    uVar5 = local_4c << 4;
    if ((((uVar12 != 7 || iVar7 + (uint)(0xfffffffe < uVar12) != 0) &&
         (uVar5 = local_4c << 8, uVar12 != 6 || iVar7 + (uint)(0xfffffffd < uVar12) != 0)) &&
        (uVar5 = local_4c << 0xc, uVar12 != 5 || iVar7 + (uint)(0xfffffffc < uVar12) != 0)) &&
       ((uVar5 = local_4c << 0x10, uVar12 != 4 || iVar7 + (uint)(0xfffffffb < uVar12) != 0 &&
        (uVar5 = local_4c << 0x14, uVar12 != 3 || iVar7 + (uint)(0xfffffffa < uVar12) != 0)))) {
      iVar7 = iVar7 + (uint)(0xfffffff9 < uVar12);
      uVar5 = local_4c << 0x18;
      if ((uVar12 != 2 || iVar7 != 0) && (uVar5 = local_4c << 0x1c, uVar12 == 0 && iVar7 == 0)) {
        uVar5 = 0;
      }
    }
LAB_0003fa34:
    local_4c = uVar5;
    if (uVar8 != 0x70) goto LAB_0003fa3c;
    lVar24 = FUN_0003e138(param_1,param_3);
    if (lVar24 == -0x8000000000000000) {
      if (param_3 == 0) {
        FUN_0003a178(param_1,(int)((ulonglong)lVar24 >> 0x20),0,0);
        return 0;
      }
      iVar7 = *(int *)(param_1 + 0x74);
      goto joined_r0x0003fa48;
    }
  }
  else {
LAB_0003fa3c:
    iVar7 = *(int *)(param_1 + 0x74);
    uVar5 = local_4c;
joined_r0x0003fa48:
    if (iVar7 < 0) {
      lVar24 = 0;
    }
    else {
      lVar24 = 0;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  if (uVar5 == 0) {
LAB_0003fb5c:
    uVar25 = FUN_000313b0(iVar14);
    uVar3 = FUN_00041084((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
    return uVar3;
  }
  lVar24 = lVar24 + CONCAT44((local_34 - (uint)(local_38 < 8)) * 4 | local_38 - 8 >> 0x1e,
                             (local_38 - 8) * 4);
  uVar15 = (uint)lVar24;
  uVar12 = -uVar19;
  iVar10 = (int)((ulonglong)lVar24 >> 0x20);
  iVar7 = (int)uVar12 >> 0x1f;
  if ((int)(iVar7 - (iVar10 + (uint)(uVar12 < uVar15))) < 0 !=
      (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)(uVar12 < uVar15)))) {
    puVar4 = (undefined4 *)FUN_00031c30();
    *puVar4 = 0x22;
    uVar25 = FUN_000313b0(iVar14);
    uVar25 = FUN_00041084((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xffffffff,DAT_0003ff3c);
    uVar3 = FUN_00041084((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xffffffff,DAT_0003ff3c);
    return uVar3;
  }
  uVar12 = uVar19 - 0x6a;
  iVar7 = (int)uVar12 >> 0x1f;
  if ((int)(iVar10 - (iVar7 + (uint)(uVar15 < uVar12))) < 0 !=
      (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar15 < uVar12)))) {
    puVar4 = (undefined4 *)FUN_00031c30();
    *puVar4 = 0x22;
    uVar25 = FUN_000313b0(iVar14);
    uVar25 = FUN_00041084((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x100000);
    uVar3 = FUN_00041084((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x100000);
    return uVar3;
  }
  while( true ) {
    uVar3 = (undefined4)uVar25;
    uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar12 = (uint)lVar24;
    iVar7 = (int)((ulonglong)lVar24 >> 0x20);
    if ((int)uVar5 < 0) break;
    iVar10 = FUN_000415f8(uVar3,uVar16,0,DAT_0003ff38);
    uVar5 = uVar5 * 2;
    if (iVar10 != 0) {
      uVar25 = FUN_000310dc(uVar3,uVar16,0,DAT_0003ff30);
      uVar5 = uVar5 + 1;
    }
    uVar25 = FUN_000310e0(uVar3,uVar16,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    lVar24 = CONCAT44(iVar7 - (uint)(uVar12 == 0),uVar12 - 1);
  }
  iVar10 = (iVar7 + (uint)(0xffffffdf < uVar12)) -
           (((int)uVar19 >> 0x1f) + (uint)(uVar12 + 0x20 < uVar19));
  bVar20 = (uVar12 + 0x20) - uVar19 < uVar18;
  iVar7 = (int)uVar18 >> 0x1f;
  if (((int)(iVar10 - (iVar7 + (uint)bVar20)) < 0 ==
       (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)bVar20))) ||
     (uVar18 = (0x20 - uVar19) + uVar12, -1 < (int)uVar18)) {
    if (0x34 < (int)uVar18) {
      uVar27 = 0;
      goto LAB_0003fd2c;
    }
  }
  else {
    uVar18 = 0;
  }
  uVar27 = FUN_0003ff5c(0,DAT_0003ff30,0x54 - uVar18);
  uVar28 = FUN_000313b0(iVar14);
  uVar27 = thunk_FUN_00040a40((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
LAB_0003fd2c:
  uVar17 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar7 = FUN_000415bc(uVar3,uVar16,0,0);
  if ((iVar7 == 0 && (int)uVar18 < 0x20) && ((uVar5 & 1) == 0)) {
    uVar25 = 0;
    uVar5 = uVar5 + 1;
  }
  local_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_48 = (undefined4)uVar25;
  uVar25 = FUN_000313b0(iVar14);
  uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar28 = FUN_00041084((int)uVar25,uVar3,local_48,local_44);
  uVar29 = FUN_0003138c(uVar5);
  uVar25 = FUN_00041084((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar25,uVar3);
  uVar25 = FUN_000310e0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,uVar17);
  uVar25 = FUN_000310e0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar28,
                        (int)((ulonglong)uVar28 >> 0x20));
  uVar25 = FUN_000310dc((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,uVar17);
  uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar14 = FUN_000415bc((int)uVar25,uVar3,0,0);
  if (iVar14 != 0) {
    puVar4 = (undefined4 *)FUN_00031c30();
    *puVar4 = 0x22;
  }
  uVar3 = FUN_0003ff5c((int)uVar25,uVar3,uVar12);
  return uVar3;
}

// Function: FUN_0003ff5c @ 0003ff5c

void FUN_0003ff5c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = DAT_0004004c;
  uVar3 = CONCAT44(param_2,param_1);
  if (param_3 < 0x400) {
    iVar2 = param_3;
    if (param_3 < DAT_0004004c) {
      uVar3 = FUN_00041084(param_1,param_2,0,0x3600000);
      iVar2 = param_3 + 0x3c9;
      if (param_3 + 0x3c9 < iVar1) {
        uVar3 = FUN_00041084((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3600000);
        iVar2 = param_3 + 0x792;
        if (param_3 + 0x792 < iVar1) {
          iVar2 = iVar1;
        }
      }
    }
  }
  else {
    uVar3 = FUN_00041084(param_1,param_2,0,DAT_00040044);
    iVar2 = param_3 + -0x3ff;
    if (0x3ff < param_3 + -0x3ff) {
      uVar3 = FUN_00041084((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,DAT_00040044);
      iVar2 = param_3 + -0x7fe;
      if (DAT_00040048 <= param_3 + -0x7fe) {
        iVar2 = DAT_00040048;
      }
    }
  }
  FUN_00041084((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,(iVar2 + 0x3ff) * 0x100000);
  return;
}

// Function: FUN_00040584 @ 00040584

undefined4 FUN_00040584(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *extraout_r2;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_000405f8 + 0x40598);
  do {
    iVar2 = *param_1;
    if (iVar2 < 1) {
      puVar3 = (undefined4 *)FUN_00031c30();
      *puVar3 = 0xb;
      return 0xffffffff;
    }
    if (iVar2 != 1) {
      param_4 = 0;
    }
    if ((iVar2 == 1) && (param_4 = param_1[1], param_4 != 0)) {
      param_4 = 1;
    }
    iVar1 = (iVar2 + -1) - param_4;
    do {
      uVar4 = (*(code *)*puVar3)(iVar2,iVar1);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        return 0;
      }
      param_4 = *extraout_r2;
      param_1 = extraout_r2;
    } while (iVar2 == param_4);
  } while( true );
}

// Function: FUN_00040638 @ 00040638

uint FUN_00040638(uint param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_1 == 0) {
    uVar2 = FUN_00033664(param_2);
    return uVar2;
  }
  if (DAT_00040a10 < param_2) {
    puVar3 = (undefined4 *)FUN_00031c30();
    uVar2 = 0;
    *puVar3 = 0xc;
  }
  else {
    if ((param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x407a4);
      (*pcVar1)();
    }
    uVar2 = (uint)*(ushort *)(param_1 - 2);
    uVar7 = *(byte *)(param_1 - 3) & 0x1f;
    if (*(char *)(param_1 - 4) != '\0') {
      if (uVar2 != 0) {
        pcVar1 = (code *)software_udf(0,0x40688);
        (*pcVar1)();
      }
      uVar2 = *(uint *)(param_1 - 8);
      if ((int)uVar2 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x40698);
        (*pcVar1)();
      }
    }
    iVar4 = uVar2 * -0x10 + -0x10;
    uVar9 = *(uint *)(param_1 + iVar4);
    if (param_1 + iVar4 != *(int *)(uVar9 + 8)) {
      pcVar1 = (code *)software_udf(0,0x406b8);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar9 + 0x14) & 0x1f) < uVar7) {
      pcVar1 = (code *)software_udf(0,0x406cc);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar9 + 0xc) >> uVar7 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x406e0);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar9 + 0x10) >> uVar7 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x406f4);
      (*pcVar1)();
    }
    if (((int *)(uVar9 & DAT_00040a14))[1] != *(int *)(DAT_00040a18 + 0x40710) ||
        *(int *)(uVar9 & DAT_00040a14) != *(int *)(DAT_00040a18 + 0x4070c)) {
      pcVar1 = (code *)software_udf(0,0x40724);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar9 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar2 < (int)(uVar7 * *(ushort *)(DAT_00040a1c + 0x4074c + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x40758);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_00040a20 + 0x40770 + (*(ushort *)(uVar9 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar7 * uVar5 + uVar5) <= (int)uVar2) {
LAB_00040784:
        pcVar1 = (code *)software_udf(0,0x40784);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar9 + 0x14) & 0xfc0) != 0xfc0) goto LAB_00040784;
    if (((*(uint *)(uVar9 + 0x14) & DAT_00040a14) != 0) &&
       (((*(uint *)(uVar9 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar2)) {
      pcVar1 = (code *)software_udf(0,0x407dc);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar9 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar9 + 0x14) & DAT_00040a14) != 0))
    {
      iVar4 = (*(uint *)(uVar9 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_00040a24 + 0x40824 + (*(ushort *)(uVar9 + 0x14) >> 5 & 0x7e)) <<
              4;
    }
    uVar7 = (uint)(*(byte *)(param_1 - 3) >> 5);
    iVar8 = iVar4 * (*(byte *)(param_1 - 3) & 0x1f) + *(int *)(uVar9 + 8) + 0x10;
    iVar6 = iVar8 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x40854);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x40864);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x40874);
        (*pcVar1)();
      }
    }
    uVar2 = iVar6 - param_1;
    if (uVar2 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x40884);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x40898);
      (*pcVar1)();
    }
    if (*(char *)(iVar8 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x408a8);
      (*pcVar1)();
    }
    if (DAT_00040a28 <= uVar2) {
      uVar2 = DAT_00040a28;
    }
    uVar5 = *(ushort *)(uVar9 + 0x14) >> 6 & 0x3f;
    if (uVar2 < param_2) {
      bVar12 = DAT_00040a28 <= param_2;
      bVar11 = param_2 == DAT_00040a28;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar9 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x40954);
          (*pcVar1)();
        }
        uVar5 = param_2 + 0x1013 + (param_1 - iVar8);
        uVar10 = uVar5 & DAT_00040a14;
        uVar2 = *(uint *)(uVar9 + 0x14) & 0xfffff000;
        iVar4 = *(int *)(uVar9 + 8);
        if (uVar2 != uVar10) {
          iVar4 = FUN_00040d20(iVar4,uVar2,uVar10,1);
        }
        if (iVar4 != -1) {
          *(uint *)(uVar9 + 0x14) = *(uint *)(uVar9 + 0x14) & 0xfff | uVar5 & 0xfffff000;
          *(int *)(uVar9 + 8) = iVar4;
          iVar4 = iVar4 + 0x10;
          uVar2 = iVar4 + (param_1 - iVar8);
          *(undefined1 *)(iVar4 + (uVar10 - 0x14)) = 0;
          FUN_000405fc(uVar2,iVar4 + (uVar10 - 0x14),param_2);
          return uVar2;
        }
      }
    }
    else {
      uVar2 = param_2 + 3 >> 4;
      if (0x9f < param_2 + 3) {
        uVar9 = uVar2 + 1;
        uVar2 = (0x1e - LZCOUNT(uVar9)) * 4;
        if (*(ushort *)(DAT_00040a2c + (0x1e - LZCOUNT(uVar9)) * 8 + 0x408ee) < uVar9) {
          uVar2 = uVar2 + 2;
        }
        if (*(ushort *)(DAT_00040a30 + 0x40914 + uVar2 * 2) < uVar9) {
          uVar2 = uVar2 + 1;
        }
      }
      if ((int)uVar5 <= (int)(uVar2 + 1)) {
        FUN_000405fc(param_1,iVar6,param_2);
        return param_1;
      }
    }
    uVar2 = FUN_00033664(param_2);
    if (uVar2 != 0) {
      uVar7 = (int)(iVar6 - uVar7) - param_1;
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      FUN_00035fb4(uVar2,param_1,uVar7);
      FUN_00032738(param_1);
    }
  }
  return uVar2;
}

// Function: FUN_00040a34 @ 00040a34

void FUN_00040a34(void)

{
  return;
}

// Function: FUN_00040a40 @ 00040a40

void FUN_00040a40(void)

{
  return;
}

// Function: FUN_00040a54 @ 00040a54

undefined8 FUN_00040a54(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  
  uVar4 = param_3 * 2;
  uVar3 = param_4 * 2 + (uint)CARRY4(param_3,param_3);
  if ((uVar4 == 0 && uVar3 == 0) ||
     (uVar9 = DAT_00040c78 & param_2 >> 0x14,
     (DAT_00040c78 & ~(param_2 >> 0x14)) == 0 ||
     (DAT_00040c74 < (param_4 & 0x7fffffff) ||
     (param_4 & 0x7fffffff) - DAT_00040c74 < (uint)(param_3 != 0)))) {
    uVar11 = FUN_00041084(param_1,param_2,param_3,param_4,param_4);
    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar11 = FUN_000412f0((int)uVar11,uVar1,(int)uVar11,uVar1);
  }
  else {
    uVar8 = param_2 * 2 + (uint)CARRY4(param_1,param_1);
    if (uVar8 < uVar3 || uVar3 - uVar8 < (uint)(param_1 * 2 <= uVar4)) {
      if (uVar3 != uVar8 || uVar4 != param_1 * 2) {
        return CONCAT44(param_2,param_1);
      }
    }
    else {
      if (uVar9 == 0) {
        uVar4 = param_1 << 0xc;
        for (uVar3 = param_2 << 0xc | param_1 >> 0x14; -1 < (int)uVar3;
            uVar3 = uVar3 * 2 + (uint)bVar10) {
          bVar10 = CARRY4(uVar4,uVar4);
          uVar4 = uVar4 * 2;
          uVar9 = uVar9 - 1;
        }
        uVar4 = -uVar9 + 1;
        uVar3 = param_2 << (uVar4 & 0xff) | param_1 << (-uVar9 - 0x1f & 0xff) |
                param_1 >> (0x20 - uVar4 & 0xff);
        uVar4 = param_1 << (uVar4 & 0xff);
      }
      else {
        uVar3 = param_2 & 0xfffff | 0x100000;
        uVar4 = param_1;
      }
      uVar8 = DAT_00040c78 & param_4 >> 0x14;
      if (uVar8 == 0) {
        uVar2 = param_3 << 0xc;
        for (uVar6 = param_4 << 0xc | param_3 >> 0x14; -1 < (int)uVar6;
            uVar6 = uVar6 * 2 + (uint)bVar10) {
          bVar10 = CARRY4(uVar2,uVar2);
          uVar2 = uVar2 * 2;
          uVar8 = uVar8 - 1;
        }
        uVar6 = -uVar8 + 1;
        uVar2 = param_4 << (uVar6 & 0xff) | param_3 << (-uVar8 - 0x1f & 0xff) |
                param_3 >> (0x20 - uVar6 & 0xff);
        param_3 = param_3 << (uVar6 & 0xff);
      }
      else {
        uVar2 = param_4 & 0xfffff | 0x100000;
      }
      while( true ) {
        uVar7 = uVar4 - param_3;
        uVar6 = uVar3 - (uVar2 + (uVar4 < param_3));
        if ((int)uVar9 <= (int)uVar8) break;
        uVar5 = uVar4;
        if ((-1 < (int)uVar6) && (uVar3 = uVar6, uVar5 = uVar7, uVar7 == 0 && uVar6 == 0))
        goto LAB_00040b0c;
        uVar4 = uVar5 * 2;
        uVar3 = uVar3 * 2 + (uint)CARRY4(uVar5,uVar5);
        uVar9 = uVar9 - 1;
      }
      if (((int)uVar6 < 0) || (uVar3 = uVar6, uVar4 = uVar7, uVar7 != 0 || uVar6 != 0)) {
        while (uVar3 >> 0x14 == 0) {
          uVar9 = uVar9 - 1;
          uVar3 = uVar3 * 2 + (uint)CARRY4(uVar4,uVar4);
          uVar4 = uVar4 * 2;
        }
        if ((int)uVar9 < 1) {
          uVar8 = -uVar9 + 1;
          uVar4 = uVar4 >> (uVar8 & 0xff) | uVar3 << (uVar9 + 0x1f & 0xff) |
                  uVar3 >> (-uVar9 - 0x1f & 0xff);
          uVar3 = uVar3 >> (uVar8 & 0xff);
        }
        else {
          uVar3 = uVar3 - 0x100000 | uVar9 << 0x14;
        }
        return CONCAT44(param_2 & 0x80000000 | uVar3,uVar4);
      }
    }
LAB_00040b0c:
    uVar11 = FUN_00041084(param_1,param_2,0,0,param_4);
  }
  return uVar11;
}

// Function: FUN_00040c7c @ 00040c7c

undefined8 FUN_00040c7c(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00040d18 & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_000415bc(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00041084(param_1,param_2,0,DAT_00040d1c);
      uVar3 = FUN_00040c7c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_00040d18) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// Function: FUN_00040d20 @ 00040d20

undefined4 FUN_00040d20(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if (param_3 < 0x7fffffff) {
    uVar2 = param_1;
    puVar3 = param_2;
    if ((param_4 & 2) != 0) {
      FUN_00038fc8();
      puVar3 = (undefined1 *)register0x00000054;
    }
    software_interrupt(0);
    uVar2 = FUN_00031e90(param_1,param_2,param_3,param_4,uVar2,puVar3);
  }
  else {
    puVar1 = (undefined4 *)FUN_00031c30();
    *puVar1 = 0xc;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// Function: FUN_00040eec @ 00040eec

uint FUN_00040eec(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  
  uVar3 = param_1 >> 0x17 & 0xff;
  bVar10 = uVar3 == 0;
  if (!bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    bVar10 = param_4 == 0;
  }
  if (!bVar10) {
    bVar10 = uVar3 == 0xff;
  }
  if (!bVar10) {
    bVar10 = param_4 == 0xff;
  }
  if (bVar10) {
    param_4 = param_2 >> 0x17 & 0xff;
    if (uVar3 == 0xff || param_4 == 0xff) {
      uVar9 = param_2;
      if (param_1 != 0 && param_1 != 0x80000000) {
        uVar9 = param_1;
      }
      uVar5 = uVar9;
      if (((((param_1 == 0 || param_1 == 0x80000000) || param_2 == 0) || param_2 == 0x80000000) ||
          ((uVar3 == 0xff && ((uVar9 & 0x7fffff) != 0)))) ||
         ((param_4 == 0xff && (uVar5 = param_2, (param_2 & 0x7fffff) != 0)))) {
        return uVar5 | 0x7fc00000;
      }
      uVar9 = uVar9 ^ param_2;
      goto LAB_00041068;
    }
    if ((param_1 & 0x7fffffff) == 0 || (param_2 & 0x7fffffff) == 0) {
      return (param_1 ^ param_2) & 0x80000000;
    }
    bVar10 = uVar3 == 0;
    uVar9 = param_1 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_1 = param_1 << 1;
        bVar10 = (param_1 & 0x800000) == 0;
      }
      if (!bVar10) break;
      uVar3 = uVar3 - 1;
    }
    param_1 = param_1 | uVar9;
    bVar10 = param_4 == 0;
    uVar9 = param_2 & 0x80000000;
    while( true ) {
      if (bVar10) {
        param_2 = param_2 << 1;
        bVar10 = (param_2 & 0x800000) == 0;
      }
      if (!bVar10) break;
      param_4 = param_4 - 1;
    }
    param_2 = param_2 | uVar9;
  }
  iVar4 = uVar3 + param_4;
  uVar9 = param_1 ^ param_2;
  uVar3 = param_1 << 9;
  bVar10 = uVar3 == 0;
  if (!bVar10) {
    param_2 = param_2 << 9;
    bVar10 = param_2 == 0;
  }
  if (bVar10) {
    if (uVar3 == 0) {
      param_2 = param_2 << 9;
    }
    uVar9 = uVar9 & 0x80000000 | param_1 & 0x7fffff | param_2 >> 9;
    bVar11 = SBORROW4(iVar4,0x7f);
    iVar6 = iVar4 + -0x7f;
    bVar10 = iVar6 == 0;
    iVar7 = iVar6;
    if (!bVar10 && 0x7e < iVar4) {
      bVar11 = SBORROW4(0xff,iVar6);
      iVar7 = -iVar6 + 0xff;
      bVar10 = -iVar6 == -0xff;
    }
    if (!bVar10 && iVar7 < 0 == bVar11) {
      return uVar9 | iVar6 * 0x800000;
    }
    uVar9 = uVar9 | 0x800000;
    uVar8 = 0;
    bVar11 = SBORROW4(iVar6,1);
    uVar5 = iVar4 - 0x80;
    bVar10 = uVar5 == 0;
    uVar3 = uVar5;
  }
  else {
    lVar2 = (ulonglong)(param_2 >> 5 | 0x8000000) * (ulonglong)(uVar3 >> 5 | 0x8000000);
    bVar10 = (uint)((ulonglong)lVar2 >> 0x20) < 0x800000;
    if (bVar10) {
      lVar2 = lVar2 * 2;
    }
    uVar8 = (uint)lVar2;
    uVar9 = uVar9 & 0x80000000 | (uint)((ulonglong)lVar2 >> 0x20);
    uVar5 = iVar4 - (bVar10 + 0x7f);
    bVar11 = SBORROW4(uVar5,0xfd);
    bVar10 = uVar5 == 0xfd;
    uVar3 = uVar5 - 0xfd;
    if (uVar5 < 0xfe) {
      uVar3 = uVar9 + uVar5 * 0x800000 + (uint)(0x7fffffff < uVar8);
      if (uVar8 == 0x80000000) {
        uVar3 = uVar3 & 0xfffffffe;
      }
      return uVar3;
    }
  }
  if (bVar10 || (int)uVar3 < 0 != bVar11) {
    if (uVar5 != 0xffffffe7 && (int)(uVar5 + 0x19) < 0 == SCARRY4(uVar5,0x19)) {
      uVar1 = (uVar9 << 1) >> (-uVar5 & 0xff);
      uVar3 = uVar9 << (uVar5 + 0x20 & 0xff);
      uVar9 = (uVar9 & 0x80000000 | uVar1 >> 1) + (uint)((byte)uVar1 & 1);
      if (uVar8 == 0 && (uVar3 & 0x7fffffff) == 0) {
        uVar9 = uVar9 & ~(uVar3 >> 0x1f);
      }
      return uVar9;
    }
    return uVar9 & 0x80000000;
  }
LAB_00041068:
  return uVar9 & 0x80000000 | 0x7f800000;
}

// Function: FUN_0004158c @ 0004158c

void FUN_0004158c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000415a8(param_3,param_4,param_1,param_2);
  return;
}

// Function: FUN_000415a8 @ 000415a8

undefined4 FUN_000415a8(undefined4 param_1)

{
  FUN_00041504();
  return param_1;
}

// Function: FUN_000418b8 @ 000418b8

uint FUN_000418b8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = param_1 & 0x80000000;
  if ((int)uVar3 < 0) {
    param_1 = -param_1;
  }
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = LZCOUNT(param_1);
  uVar2 = uVar1 - 8;
  iVar4 = ((uVar3 | 0x4b000000) - 0x800000) + uVar2 * -0x800000;
  if (7 < uVar1) {
    uVar3 = 0 << (uVar2 & 0xff);
    uVar1 = iVar4 + (param_1 << (uVar2 & 0xff)) + (0U >> (0x20 - uVar2 & 0xff)) +
            (uint)(0x7fffffff < uVar3);
    if (uVar3 == 0x80000000) {
      uVar1 = uVar1 & 0xfffffffe;
    }
    return uVar1;
  }
  uVar3 = param_1 << uVar1 + 0x18;
  uVar1 = (iVar4 + (param_1 >> (0x20 - (uVar1 + 0x18) & 0xff))) - ((int)uVar3 >> 0x1f);
  if ((uVar3 & 0x7fffffff) == 0) {
    uVar1 = uVar1 & ~(uVar3 >> 0x1f);
  }
  return uVar1;
}

// Function: _DT_FINI @ 00041a38

undefined4 _DT_FINI(undefined4 param_1)

{
  return param_1;
}

