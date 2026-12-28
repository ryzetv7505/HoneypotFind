// Ripulito: 239 funzioni su 452 (rimosse le funzioni identiche a libc/runtime noti); avvisi di Ghidra rimossi.
// Selezione automatica: il dump completo resta nella cronologia git e nell'archivio locale.

// Function: _DT_INIT @ 00010560

undefined4 _DT_INIT(undefined4 param_1)

{
  return param_1;
}

// Function: FUN_00010570 @ 00010570

undefined4 FUN_00010570(undefined4 param_1)

{
  longlong lVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  char *pcVar12;
  uint extraout_r1_06;
  undefined4 extraout_r2;
  char cVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int iStack_8c64;
  uint uStack_8c44;
  undefined4 uStack_8c0c;
  undefined4 uStack_8c08;
  undefined4 uStack_8c04;
  undefined4 uStack_8c00;
  undefined4 uStack_8bfc;
  undefined4 uStack_8bf8;
  undefined4 uStack_8bf4;
  undefined4 uStack_8bf0;
  int aiStack_8bec [3];
  char acStack_8be0 [32];
  undefined1 auStack_8bc0 [64];
  undefined1 auStack_8b80 [64];
  uint uStack_8b40;
  uint uStack_8b3c;
  uint uStack_8b38;
  int iStack_8b34;
  uint auStack_8adc [32];
  undefined1 auStack_8a5c [256];
  undefined1 auStack_895c [300];
  undefined4 uStack_8830;
  undefined4 uStack_882c;
  uint auStack_4830 [7];
  undefined1 auStack_4812 [18406];
  undefined4 uStack_2c;
  
  FUN_00033574();
  FUN_00033578();
  FUN_00042530();
  uVar23 = FUN_0003b39c(param_1);
  uVar4 = DAT_00010a88;
  iVar7 = DAT_00010a84;
  iVar11 = DAT_00010a80;
  iVar5 = DAT_00010a7c;
  iVar8 = (int)((ulonglong)uVar23 >> 0x20);
  pbVar17 = (byte *)(DAT_00010a70 + 0x105af);
  pcVar21 = (char *)(DAT_00010a74 + 0x105b3);
  uVar19 = DAT_00010a78;
  do {
    uVar14 = iVar5 * (uVar19 + iVar11 + (uVar19 + iVar11 >> 0xd));
    pbVar17 = pbVar17 + 1;
    uVar15 = uVar14 + (uVar14 >> 0x11) & 7;
    uVar14 = iVar5 * (uVar19 + (uVar19 >> 0xd));
    uVar19 = uVar19 + iVar7;
    pcVar21 = pcVar21 + 1;
    *pcVar21 = (*pbVar17 << (8 - uVar15 & 0xff) | *pbVar17 >> uVar15) -
               ((char)uVar14 + (char)(uVar14 >> 0x11));
    iVar9 = DAT_00010a8c;
  } while (uVar19 != uVar4);
  pcVar21 = (char *)(DAT_00010a8c + 0x1062c);
  *(char **)(DAT_00010a90 + 0x10630) = pcVar21;
  iVar5 = DAT_00010a94;
  iVar11 = 1;
  *(undefined1 *)(iVar9 + 0x10803) = 0;
  do {
    pcVar16 = pcVar21 + 1;
    bVar22 = iVar11 == 0x19;
    if (iVar11 < 0x1a) {
      bVar22 = *pcVar21 == '\0';
    }
    if (bVar22) {
      *(char **)(iVar5 + 0x1064c + iVar11 * 4) = pcVar16;
      iVar11 = iVar11 + 1;
    }
    pcVar21 = pcVar16;
  } while ((char *)(iVar9 + 0x10803) != pcVar16);
  uStack_2c = param_1;
  FUN_00036904(2,1);
  FUN_00036904(1);
  FUN_00036904(0xd,1);
  FUN_00036904(3,1);
  FUN_00036904(0x14,1);
  FUN_00036904(0x15,1);
  FUN_00036904(10,1);
  FUN_00036904(0xc,1);
  FUN_00036904(0xe,1);
  FUN_00036904(5,1);
  FUN_00036904(0x18,1);
  FUN_00036904(0x19,1);
  FUN_00036904(0x1a,1);
  FUN_00036904(0x1b,1);
  FUN_00036904(0x1d,1);
  FUN_00036904(0x1e,1);
  FUN_00036904(0x1c,1);
  FUN_00036904(0xf,1);
  iVar5 = DAT_00010a98;
  FUN_00036904(0x11,DAT_00010a9c + 0x10754);
  iVar11 = FUN_0003372c(*(undefined4 *)(iVar5 + 0x10770),1);
  if (iVar11 == -1) {
    iVar5 = FUN_0003372c(*(undefined4 *)(iVar5 + 0x10774),1);
    if (iVar5 != -1) {
      FUN_0003ae84(iVar5,DAT_00010ae0 + 0x10a58,3);
      FUN_0003ab30(iVar5);
    }
  }
  else {
    FUN_0003ae84(iVar11,DAT_00010aa0 + 0x10780,5);
    FUN_0003ab30(iVar11);
  }
  FUN_0003ad2c(0,0);
  iVar5 = DAT_00010aac;
  uStack_8830 = DAT_00010aa4;
  auStack_4830[3] = 0;
  auStack_4830[2] = DAT_00010aa8;
  uStack_882c = 0;
  auStack_4830[4] = 0;
  auStack_4830[5] = 0;
  auStack_4830[0] = DAT_00010a68;
  auStack_4830[1] = DAT_00010a6c;
  FUN_000358a4(0xb9,&uStack_8830,auStack_4830);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10848),DAT_00010ab0 + 0x10810);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1084c),DAT_00010ab4 + 0x10820);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10850),DAT_00010ab8 + 0x10830);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10854),DAT_00010abc + 0x10840);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10858),DAT_00010ac0 + 0x10850);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1085c),DAT_00010ac4 + 0x10860);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10860),DAT_00010ac8 + 0x10870);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10864),DAT_00010acc + 0x10880);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10868),DAT_00010ad0 + 0x10890);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1086c),DAT_00010ad4 + 0x108a0);
  FUN_00020d20(7,extraout_r1,0x40000000,0);
  FUN_00020d20(6,extraout_r1_00,0x40000000,0);
  FUN_00020d20(0xb,extraout_r1_01,0x40000000,0);
  FUN_00020d20(3,extraout_r1_02,0x800000,0);
  FUN_00020d20(0xc,extraout_r1_03,0x800000,0);
  FUN_00020d20(0xd,extraout_r1_04,0x28,0);
  FUN_00020d20(0xe,extraout_r1_05,99,0);
  FUN_00020e18(0);
  FUN_00020e18(1);
  FUN_00020e18(9);
  FUN_00020e18(2);
  FUN_00020e18(8);
  FUN_00020e18(0xf);
  auStack_4830[0] = 0;
  auStack_4830[1] = 0;
  auStack_4830[2] = 0;
  auStack_4830[3] = 0;
  FUN_000357f8(4,auStack_4830);
  FUN_000357b8(0,0,0xffffffec);
  uVar4 = FUN_0003aafc(0);
  iVar5 = FUN_0003abd0();
  FUN_000363a0(uVar4 ^ iVar5 << 0x10);
  iVar5 = FUN_000356f0(2);
  if (iVar5 != -1) {
    FUN_0003572c();
    FUN_00035734(iVar5);
    iVar5 = FUN_00035758(iVar5,auStack_4830,0x40);
    if ((iVar5 == 0) && (iVar5 = FUN_0003372c(auStack_4830,2), iVar5 != -1)) {
      FUN_0003560c(iVar5,DAT_00010b14,0);
    }
  }
  FUN_0003ad40();
  FUN_00031450(auStack_8bc0,*(undefined4 *)(DAT_00010ad8 + 0x10a00),0x40);
  if ((((int)uVar23 < 2) || (pcVar21 = *(char **)(iVar8 + 4), pcVar21 == (char *)0x0)) ||
     (*pcVar21 == '\0')) {
    FUN_0003753c(DAT_00010adc + 0x10a20);
    return 1;
  }
  FUN_00031450(auStack_8bc0,pcVar21,0x40);
  uVar18 = *(undefined4 *)(iVar8 + 4);
  uVar6 = FUN_0003832c(uVar18);
  FUN_00037fe4(uVar18,0,uVar6);
  FUN_0003753c(DAT_00010ae4 + 0x10b78);
  FUN_0003753c(DAT_00010ae8 + 0x10b84);
  FUN_0003753c(DAT_00010aec + 0x10b90);
  FUN_0001f7a0((int)uVar23,iVar8);
  aiStack_8bec[0] = 0;
  aiStack_8bec[1] = 0;
  aiStack_8bec[2] = 0;
  uStack_8bf0 = 2;
  uVar3 = FUN_00035b78(DAT_00010af0);
  uStack_8bf0 = CONCAT22(uVar3,(undefined2)uStack_8bf0);
  iVar5 = FUN_0001ccd4(DAT_00010af4 + 0x10be0,0x28,auStack_8a5c,0x100);
  if (iVar5 == 0) {
    FUN_0001f988(auStack_8a5c,aiStack_8bec);
  }
  iVar11 = FUN_0003abc0();
  iVar7 = FUN_00032e50(0x55);
  iVar8 = FUN_00032e50(0x1e);
  iVar5 = iVar7;
  if (0 < iVar7) {
    iVar5 = iVar8;
  }
  lVar1 = CONCAT44(extraout_r2,(uint)(0 < iVar5));
  if (0 < iVar5) {
    lVar1 = (longlong)iVar7 * (longlong)iVar8;
  }
  uVar4 = (uint)lVar1;
  if (0 < iVar5) {
    uVar4 = uVar4 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
  }
  iVar5 = FUN_00032e50(0x54);
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  uVar19 = FUN_00036ef4(*(undefined4 *)(DAT_00010af8 + 0x10c6c),&uStack_8b40);
  bVar22 = uVar19 == 0;
  if (!bVar22) {
    uVar19 = 0;
  }
  if ((bVar22) && (uStack_8b38 != 0 || iStack_8b34 != 0)) {
    if (uStack_8b3c == 0) {
      uStack_8b3c = uStack_8b40;
    }
    uVar19 = (uint)((ulonglong)uStack_8b38 * (ulonglong)uStack_8b3c) >> 0x14 |
             (uStack_8b3c * iStack_8b34 +
             (int)((ulonglong)uStack_8b38 * (ulonglong)uStack_8b3c >> 0x20)) * 0x1000;
  }
  FUN_00031450(auStack_8b80,auStack_8bc0,0x40);
  acStack_8be0[0] = '\0';
  iVar8 = FUN_00037354(*(undefined4 *)(DAT_00010afc + 0x10cb8),DAT_00010b00 + 0x10c98);
  iVar7 = DAT_00010b04;
  do {
    if (iVar8 == 0) goto LAB_00010d8c;
    iVar9 = FUN_000371ec(auStack_4830,0x100,iVar8);
    if (iVar9 == 0) goto LAB_00010d84;
    iVar9 = FUN_000383c4(auStack_4830,*(undefined4 *)(iVar7 + 0x10cdc),10);
  } while ((((iVar9 != 0) &&
            (iVar9 = FUN_000383c4(auStack_4830,*(undefined4 *)(iVar7 + 0x10ce0),9), iVar9 != 0)) &&
           ((iVar9 = FUN_000383c4(auStack_4830,*(undefined4 *)(iVar7 + 0x10ce4),9), iVar9 != 0 &&
            (iVar9 = FUN_000383c4(auStack_4830,*(undefined4 *)(iVar7 + 0x10ce8),8), iVar9 != 0))))
          || (iVar9 = FUN_00038118(auStack_4830,0x3a), iVar9 == 0));
  pcVar21 = (char *)(iVar9 + 1);
  if (*(char *)(iVar9 + 1) == '\t' || *(char *)(iVar9 + 1) == ' ') {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 == '\t' || *pcVar21 == ' ');
  }
  cVar13 = *pcVar21;
  if (cVar13 == '\0' || cVar13 == '\n') {
    pcVar20 = (char *)0x0;
  }
  else {
    pcVar12 = pcVar21 + 0x1f;
    iVar7 = 1 - (int)pcVar21;
    pcVar16 = acStack_8be0;
    do {
      if (cVar13 == ' ') {
        cVar13 = '_';
      }
      pcVar20 = pcVar21 + iVar7;
      *pcVar16 = cVar13;
      pcVar21 = pcVar21 + 1;
      cVar13 = *pcVar21;
      if (cVar13 == '\0' || cVar13 == '\n') goto LAB_00010d78;
      pcVar16 = pcVar16 + 1;
    } while (pcVar21 != pcVar12);
    pcVar20 = (char *)0x1f;
  }
LAB_00010d78:
  acStack_8be0[(int)pcVar20] = '\0';
LAB_00010d84:
  FUN_00036fbc(iVar8);
LAB_00010d8c:
  if (acStack_8be0[0] == '\0') {
    FUN_00037610(acStack_8be0,0x20,DAT_00010b34 + 0x112ec,*(undefined4 *)(DAT_00010b30 + 0x11318));
  }
  FUN_00037610(auStack_895c,300,DAT_00010b08 + 0x10dd8,DAT_00010b0c + 0x10dcc,auStack_8b80,
               iVar11 == 0,uVar4,uVar19,iVar5,acStack_8be0);
  uVar6 = FUN_0003832c(auStack_895c);
  iVar5 = DAT_00010b10;
  iVar11 = 0;
  uVar23 = 0;
  bVar2 = false;
  bVar22 = false;
  do {
    while( true ) {
      iStack_8c64 = (int)((ulonglong)uVar23 >> 0x20);
      if (((aiStack_8bec[0] == 0) ||
          (uVar24 = FUN_0003aafc(0),
          (int)(uint)((uint)uVar24 - (uint)uVar23 < 0x3c) <=
          (int)((int)((ulonglong)uVar24 >> 0x20) -
               (iStack_8c64 + (uint)((uint)uVar24 < (uint)uVar23))))) &&
         (iVar7 = FUN_0001f988(auStack_8a5c,aiStack_8bec), iVar7 == 0)) {
        uVar23 = FUN_0003aafc();
      }
      if ((aiStack_8bec[0] != 0) && (uVar4 = FUN_00036300(2,1,0), uVar4 != 0xffffffff)) break;
      if ((iVar5 <= iVar11) || (iVar11 = iVar11 + 1, DAT_00010b1c < iVar11)) {
        FUN_00031cdc();
      }
LAB_00010e34:
      FUN_0003addc(1);
    }
    uStack_8c0c = 1;
    FUN_000361f0(uVar4,6,1,&uStack_8c0c,4);
    uStack_8c08 = 1;
    FUN_000361f0(uVar4,1,9,&uStack_8c08,4);
    iVar7 = FUN_00020f00(uVar4,&uStack_8bf0,0x10,5);
    if (iVar7 != 0) {
LAB_00010fc8:
      FUN_0003ab30(uVar4);
      if ((iVar5 <= iVar11) || (iVar11 = iVar11 + 1, DAT_00010b1c < iVar11)) {
        FUN_00031cdc();
      }
      if ((uint)(iVar11 * -0x11111111) <= DAT_00010b18) {
        aiStack_8bec[0] = 0;
        uVar23 = 0;
      }
      goto LAB_00010e34;
    }
    uVar19 = FUN_0003ac04();
    if (DAT_00010b20 < uVar19) {
      uVar18 = FUN_0003ac04();
      FUN_00032624(uVar18,DAT_00010b28);
      if (DAT_00010b2c < extraout_r1_06) goto LAB_00011038;
    }
    else {
LAB_00011038:
      if (!bVar22) {
        FUN_0003addc(3);
        FUN_00020a08();
        bVar22 = true;
      }
    }
    iVar7 = FUN_0001c834(uVar4,auStack_895c,uVar6);
    if (iVar7 != 0) goto LAB_00010fc8;
    if (!bVar2) {
      FUN_00024ba0(auStack_8bc0);
    }
    iVar11 = 0;
    uVar19 = 1 << (uVar4 & 0x1f);
    uStack_8c44 = 0;
LAB_000110a0:
    do {
      uStack_8c00 = 10;
      uStack_8bfc = 0;
      uStack_8bf8 = 0;
      uStack_8bf4 = 0;
      FUN_00037fe4(auStack_8adc,0,0x80);
      auStack_8adc[uVar4 >> 5] = uVar19;
      FUN_0003aafc(0);
      iVar7 = FUN_000366c0(uVar4 + 1,auStack_8adc,0,0,&uStack_8c00);
      if (iVar7 < 0) {
        piVar10 = (int *)FUN_00033558();
        if (*piVar10 != 4) break;
        goto LAB_000110a0;
      }
      if (iVar7 != 0) {
        if ((uVar19 & auStack_8adc[uVar4 >> 5]) != 0) {
          if (DAT_00010b24 < uStack_8c44) {
            iVar11 = 0;
            uStack_8c44 = 0;
          }
          else {
            iVar11 = FUN_0003614c(uVar4,(int)auStack_4830 + uStack_8c44,0x47ff - uStack_8c44,0x4000)
            ;
            if (iVar11 == 0) break;
            if (iVar11 < 0) {
              piVar10 = (int *)FUN_00033558();
              if (*piVar10 != 0xb && *piVar10 != 4) break;
              iVar11 = 0;
            }
            else {
              uStack_8c44 = uStack_8c44 + iVar11;
              *(undefined1 *)((int)auStack_4830 + uStack_8c44) = 0;
              do {
                if ((uStack_8c44 < 0x1e) ||
                   (uVar14 = (auStack_4830[0] >> 8 & 0xff | (auStack_4830[0] & 0xff) << 8) + 0x1e,
                   uStack_8c44 < uVar14)) {
LAB_000112b8:
                  iVar11 = 0;
                  goto LAB_000110a0;
                }
                uStack_8c04 = 0x4000;
                iVar11 = FUN_0001cab8(auStack_4830,uVar14,&uStack_8830,&uStack_8c04);
                if (iVar11 == 0) {
                  FUN_0001e33c(&uStack_8830,uStack_8c04,uVar4);
                }
                if (uStack_8c44 <= uVar14) {
                  uStack_8c44 = 0;
                  goto LAB_000112b8;
                }
                uStack_8c44 = uStack_8c44 - uVar14;
                FUN_00037d2c(auStack_4830,(int)auStack_4830 + uVar14,uStack_8c44);
                *(undefined1 *)((int)auStack_4830 + uStack_8c44) = 0;
              } while (uStack_8c44 != 0);
              iVar11 = 0;
            }
          }
        }
        goto LAB_000110a0;
      }
      uStack_8830 = CONCAT31(uStack_8830._1_3_,1);
      iVar7 = FUN_0001c834(uVar4,&uStack_8830);
      if (iVar7 != 0) break;
      iVar7 = FUN_0001e2e4();
      iVar11 = iVar11 + 1;
      if (iVar7 == 0) {
        if (6 < iVar11) break;
        goto LAB_000110a0;
      }
    } while (iVar11 < 0x1f);
    FUN_0003ab30(uVar4);
    iVar11 = 0;
    bVar2 = true;
  } while( true );
}

// Function: FUN_00010590 @ 00010590

undefined4 FUN_00010590(int param_1,int param_2)

{
  longlong lVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  char *pcVar12;
  uint extraout_r1_06;
  undefined4 extraout_r2;
  char cVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  byte *pbVar17;
  undefined4 uVar18;
  uint uVar19;
  char *pcVar20;
  char *pcVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int local_8c5c;
  uint local_8c3c;
  undefined4 local_8c04;
  undefined4 local_8c00;
  undefined4 local_8bfc;
  undefined4 local_8bf8;
  undefined4 local_8bf4;
  undefined4 local_8bf0;
  undefined4 local_8bec;
  undefined4 local_8be8;
  int local_8be4 [3];
  char local_8bd8 [32];
  undefined1 auStack_8bb8 [64];
  undefined1 auStack_8b78 [64];
  uint local_8b38;
  uint local_8b34;
  uint local_8b30;
  int local_8b2c;
  uint auStack_8ad4 [32];
  undefined1 auStack_8a54 [256];
  undefined1 auStack_8954 [300];
  undefined4 local_8828;
  undefined4 local_8824;
  uint local_4828 [7];
  undefined1 auStack_480a [18406];
  
  uVar4 = DAT_00010a88;
  iVar7 = DAT_00010a84;
  iVar11 = DAT_00010a80;
  iVar5 = DAT_00010a7c;
  pbVar17 = (byte *)(DAT_00010a70 + 0x105af);
  pcVar21 = (char *)(DAT_00010a74 + 0x105b3);
  uVar19 = DAT_00010a78;
  do {
    uVar14 = iVar5 * (uVar19 + iVar11 + (uVar19 + iVar11 >> 0xd));
    pbVar17 = pbVar17 + 1;
    uVar15 = uVar14 + (uVar14 >> 0x11) & 7;
    uVar14 = iVar5 * (uVar19 + (uVar19 >> 0xd));
    uVar19 = uVar19 + iVar7;
    pcVar21 = pcVar21 + 1;
    *pcVar21 = (*pbVar17 << (8 - uVar15 & 0xff) | *pbVar17 >> uVar15) -
               ((char)uVar14 + (char)(uVar14 >> 0x11));
    iVar8 = DAT_00010a8c;
  } while (uVar19 != uVar4);
  pcVar21 = (char *)(DAT_00010a8c + 0x1062c);
  *(char **)(DAT_00010a90 + 0x10630) = pcVar21;
  iVar5 = DAT_00010a94;
  iVar11 = 1;
  *(undefined1 *)(iVar8 + 0x10803) = 0;
  do {
    pcVar16 = pcVar21 + 1;
    bVar22 = iVar11 == 0x19;
    if (iVar11 < 0x1a) {
      bVar22 = *pcVar21 == '\0';
    }
    if (bVar22) {
      *(char **)(iVar5 + 0x1064c + iVar11 * 4) = pcVar16;
      iVar11 = iVar11 + 1;
    }
    pcVar21 = pcVar16;
  } while ((char *)(iVar8 + 0x10803) != pcVar16);
  FUN_00036904(2,1);
  FUN_00036904(1);
  FUN_00036904(0xd,1);
  FUN_00036904(3,1);
  FUN_00036904(0x14,1);
  FUN_00036904(0x15,1);
  FUN_00036904(10,1);
  FUN_00036904(0xc,1);
  FUN_00036904(0xe,1);
  FUN_00036904(5,1);
  FUN_00036904(0x18,1);
  FUN_00036904(0x19,1);
  FUN_00036904(0x1a,1);
  FUN_00036904(0x1b,1);
  FUN_00036904(0x1d,1);
  FUN_00036904(0x1e,1);
  FUN_00036904(0x1c,1);
  FUN_00036904(0xf,1);
  iVar5 = DAT_00010a98;
  FUN_00036904(0x11,DAT_00010a9c + 0x10754);
  iVar11 = FUN_0003372c(*(undefined4 *)(iVar5 + 0x10770),1);
  if (iVar11 == -1) {
    iVar5 = FUN_0003372c(*(undefined4 *)(iVar5 + 0x10774),1);
    if (iVar5 != -1) {
      FUN_0003ae84(iVar5,DAT_00010ae0 + 0x10a58,3);
      FUN_0003ab30(iVar5);
    }
  }
  else {
    FUN_0003ae84(iVar11,DAT_00010aa0 + 0x10780,5);
    FUN_0003ab30(iVar11);
  }
  FUN_0003ad2c(0,0);
  iVar5 = DAT_00010aac;
  local_8828 = DAT_00010aa4;
  local_4828[3] = 0;
  local_4828[2] = DAT_00010aa8;
  local_8824 = 0;
  local_4828[4] = 0;
  local_4828[5] = 0;
  local_4828[0] = DAT_00010a68;
  local_4828[1] = DAT_00010a6c;
  FUN_000358a4(0xb9,&local_8828,local_4828);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10848),DAT_00010ab0 + 0x10810);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1084c),DAT_00010ab4 + 0x10820);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10850),DAT_00010ab8 + 0x10830);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10854),DAT_00010abc + 0x10840);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10858),DAT_00010ac0 + 0x10850);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1085c),DAT_00010ac4 + 0x10860);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10860),DAT_00010ac8 + 0x10870);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10864),DAT_00010acc + 0x10880);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x10868),DAT_00010ad0 + 0x10890);
  FUN_00020ec4(*(undefined4 *)(iVar5 + 0x1086c),DAT_00010ad4 + 0x108a0);
  FUN_00020d20(7,extraout_r1,0x40000000,0);
  FUN_00020d20(6,extraout_r1_00,0x40000000,0);
  FUN_00020d20(0xb,extraout_r1_01,0x40000000,0);
  FUN_00020d20(3,extraout_r1_02,0x800000,0);
  FUN_00020d20(0xc,extraout_r1_03,0x800000,0);
  FUN_00020d20(0xd,extraout_r1_04,0x28,0);
  FUN_00020d20(0xe,extraout_r1_05,99,0);
  FUN_00020e18(0);
  FUN_00020e18(1);
  FUN_00020e18(9);
  FUN_00020e18(2);
  FUN_00020e18(8);
  FUN_00020e18(0xf);
  local_4828[0] = 0;
  local_4828[1] = 0;
  local_4828[2] = 0;
  local_4828[3] = 0;
  FUN_000357f8(4,local_4828);
  FUN_000357b8(0,0,0xffffffec);
  uVar4 = FUN_0003aafc(0);
  iVar5 = FUN_0003abd0();
  FUN_000363a0(uVar4 ^ iVar5 << 0x10);
  iVar5 = FUN_000356f0(2);
  if (iVar5 != -1) {
    FUN_0003572c();
    FUN_00035734(iVar5);
    iVar5 = FUN_00035758(iVar5,local_4828,0x40);
    if ((iVar5 == 0) && (iVar5 = FUN_0003372c(local_4828,2), iVar5 != -1)) {
      FUN_0003560c(iVar5,DAT_00010b14,0);
    }
  }
  FUN_0003ad40();
  FUN_00031450(auStack_8bb8,*(undefined4 *)(DAT_00010ad8 + 0x10a00),0x40);
  if (((param_1 < 2) || (pcVar21 = *(char **)(param_2 + 4), pcVar21 == (char *)0x0)) ||
     (*pcVar21 == '\0')) {
    FUN_0003753c(DAT_00010adc + 0x10a20);
    return 1;
  }
  FUN_00031450(auStack_8bb8,pcVar21,0x40);
  uVar18 = *(undefined4 *)(param_2 + 4);
  uVar6 = FUN_0003832c(uVar18);
  FUN_00037fe4(uVar18,0,uVar6);
  FUN_0003753c(DAT_00010ae4 + 0x10b78);
  FUN_0003753c(DAT_00010ae8 + 0x10b84);
  FUN_0003753c(DAT_00010aec + 0x10b90);
  FUN_0001f7a0(param_1,param_2);
  local_8be4[0] = 0;
  local_8be4[1] = 0;
  local_8be4[2] = 0;
  local_8be8 = 2;
  uVar3 = FUN_00035b78(DAT_00010af0);
  local_8be8 = CONCAT22(uVar3,(undefined2)local_8be8);
  iVar5 = FUN_0001ccd4(DAT_00010af4 + 0x10be0,0x28,auStack_8a54,0x100);
  if (iVar5 == 0) {
    FUN_0001f988(auStack_8a54,local_8be4);
  }
  iVar11 = FUN_0003abc0();
  iVar7 = FUN_00032e50(0x55);
  iVar8 = FUN_00032e50(0x1e);
  iVar5 = iVar7;
  if (0 < iVar7) {
    iVar5 = iVar8;
  }
  lVar1 = CONCAT44(extraout_r2,(uint)(0 < iVar5));
  if (0 < iVar5) {
    lVar1 = (longlong)iVar7 * (longlong)iVar8;
  }
  uVar4 = (uint)lVar1;
  if (0 < iVar5) {
    uVar4 = uVar4 >> 0x14 | (int)((ulonglong)lVar1 >> 0x20) << 0xc;
  }
  iVar5 = FUN_00032e50(0x54);
  if (iVar5 < 1) {
    iVar5 = 1;
  }
  uVar19 = FUN_00036ef4(*(undefined4 *)(DAT_00010af8 + 0x10c6c),&local_8b38);
  bVar22 = uVar19 == 0;
  if (!bVar22) {
    uVar19 = 0;
  }
  if ((bVar22) && (local_8b30 != 0 || local_8b2c != 0)) {
    if (local_8b34 == 0) {
      local_8b34 = local_8b38;
    }
    uVar19 = (uint)((ulonglong)local_8b30 * (ulonglong)local_8b34) >> 0x14 |
             (local_8b34 * local_8b2c + (int)((ulonglong)local_8b30 * (ulonglong)local_8b34 >> 0x20)
             ) * 0x1000;
  }
  FUN_00031450(auStack_8b78,auStack_8bb8,0x40);
  local_8bd8[0] = '\0';
  iVar8 = FUN_00037354(*(undefined4 *)(DAT_00010afc + 0x10cb8),DAT_00010b00 + 0x10c98);
  iVar7 = DAT_00010b04;
  do {
    if (iVar8 == 0) goto LAB_00010d8c;
    iVar9 = FUN_000371ec(local_4828,0x100,iVar8);
    if (iVar9 == 0) goto LAB_00010d84;
    iVar9 = FUN_000383c4(local_4828,*(undefined4 *)(iVar7 + 0x10cdc),10);
  } while ((((iVar9 != 0) &&
            (iVar9 = FUN_000383c4(local_4828,*(undefined4 *)(iVar7 + 0x10ce0),9), iVar9 != 0)) &&
           ((iVar9 = FUN_000383c4(local_4828,*(undefined4 *)(iVar7 + 0x10ce4),9), iVar9 != 0 &&
            (iVar9 = FUN_000383c4(local_4828,*(undefined4 *)(iVar7 + 0x10ce8),8), iVar9 != 0)))) ||
          (iVar9 = FUN_00038118(local_4828,0x3a), iVar9 == 0));
  pcVar21 = (char *)(iVar9 + 1);
  if (*(char *)(iVar9 + 1) == '\t' || *(char *)(iVar9 + 1) == ' ') {
    do {
      pcVar21 = pcVar21 + 1;
    } while (*pcVar21 == '\t' || *pcVar21 == ' ');
  }
  cVar13 = *pcVar21;
  if (cVar13 == '\0' || cVar13 == '\n') {
    pcVar20 = (char *)0x0;
  }
  else {
    pcVar12 = pcVar21 + 0x1f;
    iVar7 = 1 - (int)pcVar21;
    pcVar16 = local_8bd8;
    do {
      if (cVar13 == ' ') {
        cVar13 = '_';
      }
      pcVar20 = pcVar21 + iVar7;
      *pcVar16 = cVar13;
      pcVar21 = pcVar21 + 1;
      cVar13 = *pcVar21;
      if (cVar13 == '\0' || cVar13 == '\n') goto LAB_00010d78;
      pcVar16 = pcVar16 + 1;
    } while (pcVar21 != pcVar12);
    pcVar20 = (char *)0x1f;
  }
LAB_00010d78:
  local_8bd8[(int)pcVar20] = '\0';
LAB_00010d84:
  FUN_00036fbc(iVar8);
LAB_00010d8c:
  if (local_8bd8[0] == '\0') {
    FUN_00037610(local_8bd8,0x20,DAT_00010b34 + 0x112ec,*(undefined4 *)(DAT_00010b30 + 0x11318));
  }
  FUN_00037610(auStack_8954,300,DAT_00010b08 + 0x10dd8,DAT_00010b0c + 0x10dcc,auStack_8b78,
               iVar11 == 0,uVar4,uVar19,iVar5,local_8bd8);
  uVar6 = FUN_0003832c(auStack_8954);
  iVar5 = DAT_00010b10;
  iVar11 = 0;
  uVar24 = 0;
  bVar2 = false;
  bVar22 = false;
  do {
    while( true ) {
      local_8c5c = (int)((ulonglong)uVar24 >> 0x20);
      if (((local_8be4[0] == 0) ||
          (uVar23 = FUN_0003aafc(0),
          (int)(uint)((uint)uVar23 - (uint)uVar24 < 0x3c) <=
          (int)((int)((ulonglong)uVar23 >> 0x20) -
               (local_8c5c + (uint)((uint)uVar23 < (uint)uVar24))))) &&
         (iVar7 = FUN_0001f988(auStack_8a54,local_8be4), iVar7 == 0)) {
        uVar24 = FUN_0003aafc();
      }
      if ((local_8be4[0] != 0) && (uVar4 = FUN_00036300(2,1,0), uVar4 != 0xffffffff)) break;
      if ((iVar5 <= iVar11) || (iVar11 = iVar11 + 1, DAT_00010b1c < iVar11)) {
        FUN_00031cdc();
      }
LAB_00010e34:
      FUN_0003addc(1);
    }
    local_8c04 = 1;
    FUN_000361f0(uVar4,6,1,&local_8c04,4);
    local_8c00 = 1;
    FUN_000361f0(uVar4,1,9,&local_8c00,4);
    iVar7 = FUN_00020f00(uVar4,&local_8be8,0x10,5);
    if (iVar7 != 0) {
LAB_00010fc8:
      FUN_0003ab30(uVar4);
      if ((iVar5 <= iVar11) || (iVar11 = iVar11 + 1, DAT_00010b1c < iVar11)) {
        FUN_00031cdc();
      }
      if ((uint)(iVar11 * -0x11111111) <= DAT_00010b18) {
        local_8be4[0] = 0;
        uVar24 = 0;
      }
      goto LAB_00010e34;
    }
    uVar19 = FUN_0003ac04();
    if (DAT_00010b20 < uVar19) {
      uVar18 = FUN_0003ac04();
      FUN_00032624(uVar18,DAT_00010b28);
      if (DAT_00010b2c < extraout_r1_06) goto LAB_00011038;
    }
    else {
LAB_00011038:
      if (!bVar22) {
        FUN_0003addc(3);
        FUN_00020a08();
        bVar22 = true;
      }
    }
    iVar7 = FUN_0001c834(uVar4,auStack_8954,uVar6);
    if (iVar7 != 0) goto LAB_00010fc8;
    if (!bVar2) {
      FUN_00024ba0(auStack_8bb8);
    }
    iVar11 = 0;
    uVar19 = 1 << (uVar4 & 0x1f);
    local_8c3c = 0;
LAB_000110a0:
    do {
      local_8bf8 = 10;
      local_8bf4 = 0;
      local_8bf0 = 0;
      local_8bec = 0;
      FUN_00037fe4(auStack_8ad4,0,0x80);
      auStack_8ad4[uVar4 >> 5] = uVar19;
      FUN_0003aafc(0);
      iVar7 = FUN_000366c0(uVar4 + 1,auStack_8ad4,0,0,&local_8bf8);
      if (iVar7 < 0) {
        piVar10 = (int *)FUN_00033558();
        if (*piVar10 != 4) break;
        goto LAB_000110a0;
      }
      if (iVar7 != 0) {
        if ((uVar19 & auStack_8ad4[uVar4 >> 5]) != 0) {
          if (DAT_00010b24 < local_8c3c) {
            iVar11 = 0;
            local_8c3c = 0;
          }
          else {
            iVar11 = FUN_0003614c(uVar4,(int)local_4828 + local_8c3c,0x47ff - local_8c3c,0x4000);
            if (iVar11 == 0) break;
            if (iVar11 < 0) {
              piVar10 = (int *)FUN_00033558();
              if (*piVar10 != 0xb && *piVar10 != 4) break;
              iVar11 = 0;
            }
            else {
              local_8c3c = local_8c3c + iVar11;
              *(undefined1 *)((int)local_4828 + local_8c3c) = 0;
              do {
                if ((local_8c3c < 0x1e) ||
                   (uVar14 = (local_4828[0] >> 8 & 0xff | (local_4828[0] & 0xff) << 8) + 0x1e,
                   local_8c3c < uVar14)) {
LAB_000112b8:
                  iVar11 = 0;
                  goto LAB_000110a0;
                }
                local_8bfc = 0x4000;
                iVar11 = FUN_0001cab8(local_4828,uVar14,&local_8828,&local_8bfc);
                if (iVar11 == 0) {
                  FUN_0001e33c(&local_8828,local_8bfc,uVar4);
                }
                if (local_8c3c <= uVar14) {
                  local_8c3c = 0;
                  goto LAB_000112b8;
                }
                local_8c3c = local_8c3c - uVar14;
                FUN_00037d2c(local_4828,(int)local_4828 + uVar14,local_8c3c);
                *(undefined1 *)((int)local_4828 + local_8c3c) = 0;
              } while (local_8c3c != 0);
              iVar11 = 0;
            }
          }
        }
        goto LAB_000110a0;
      }
      local_8828 = CONCAT31(local_8828._1_3_,1);
      iVar7 = FUN_0001c834(uVar4,&local_8828);
      if (iVar7 != 0) break;
      iVar7 = FUN_0001e2e4();
      iVar11 = iVar11 + 1;
      if (iVar7 == 0) {
        if (6 < iVar11) break;
        goto LAB_000110a0;
      }
    } while (iVar11 < 0x1f);
    FUN_0003ab30(uVar4);
    iVar11 = 0;
    bVar2 = true;
  } while( true );
}

// Function: entry @ 00011368

void processEntry entry(void)

{
  FUN_000113e0();
  halt_baddata();
}

// Function: FUN_000113e0 @ 000113e0

void FUN_000113e0(int *param_1,uint *param_2)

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
  (**(code **)(DAT_00011560 + 0x114b0))(local_ec,param_1);
  return;
}

// Function: FUN_00011564 @ 00011564

void FUN_00011564(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_0001159c + 0x11578 == DAT_00011598 + 0x11574) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000115a0 + 0x11584 + DAT_000115a4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: _FINI_0 @ 000115f8

int _FINI_0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_0001166c + 0x11618;
  if (*(char *)(DAT_00011668 + 0x11608) != '\0') {
    return param_1;
  }
  if (*(int *)(iVar2 + DAT_00011670) != 0) {
    param_1 = *(int *)(DAT_00011674 + 0x11634);
  }
  iVar1 = FUN_00011564(param_1);
  if (*(int *)(iVar2 + DAT_00011678) != 0) {
    iVar1 = DAT_0001167c + 0x11654;
  }
  *(undefined1 *)(DAT_00011680 + 0x11664) = 1;
  return iVar1;
}

// Function: _INIT_0 @ 00011684

void _INIT_0(void)

{
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (DAT_000115ec + 0x115bc) - (DAT_000115e8 + 0x115b8);
  if ((iVar1 >> 2) - (iVar1 >> 0x1f) >> 1 == 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = *(code **)(DAT_000115f0 + 0x115d4 + DAT_000115f4);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// Function: FUN_000116d0 @ 000116d0

void FUN_000116d0(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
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
  uVar4 = FUN_000319ac(param_6);
  *(undefined4 *)(param_9 + 0xc) = uVar4;
  uVar4 = FUN_000319ac(param_6);
  *(undefined4 *)(param_11 + 0xc) = uVar4;
  uVar2 = FUN_000363c0();
  uVar2 = FUN_00035b78(uVar2);
  *(undefined2 *)(param_9 + 4) = uVar2;
  iVar5 = FUN_000363c0();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_9 + 8) = bVar1 + 0x40;
  uVar2 = FUN_000363c0();
  uVar2 = FUN_00035b78(uVar2);
  *(undefined2 *)(param_11 + 4) = uVar2;
  iVar5 = FUN_000363c0();
  bVar1 = (byte)iVar5 & 0x3f;
  if (iVar5 < 1) {
    bVar1 = -(-(byte)iVar5 & 0x3f);
  }
  *(byte *)(param_11 + 8) = bVar1 + 0x40;
  if (uVar7 == 0) {
    iVar5 = FUN_000363c0();
    uVar7 = iVar5 + (((int)((ulonglong)((longlong)iVar5 * (longlong)DAT_000119b4) >> 0x20) + iVar5
                     >> 0xf) - (iVar5 >> 0x1f)) & 0xffff;
  }
  if (param_8 == 6) {
    if (param_5 < 0x44) {
      return;
    }
    uVar2 = FUN_00035b78(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00035b78(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    FUN_000363c0();
    uVar6 = FUN_00035b54();
    uVar4 = DAT_000119ac;
    *(undefined4 *)(param_11 + 0x18) = uVar6;
    *(ushort *)(param_11 + 0x20) = *(ushort *)(param_11 + 0x20) & (ushort)uVar4 | 0x3f50;
    *(undefined4 *)(param_11 + 0x1c) = 0;
    iVar5 = FUN_000363c0();
    uVar2 = FUN_00035b78(iVar5 + ((int)((longlong)DAT_000119b0 * (longlong)iVar5 >> 0x2d) -
                                 (iVar5 >> 0x1f)) * -0xfbff + 0x400U & 0xffff);
    *(undefined4 *)(param_11 + 0x24) = 0;
    *(undefined2 *)(param_11 + 0x22) = uVar2;
    iVar5 = FUN_00036138(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b618(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),6);
    *(undefined2 *)(param_11 + 0x24) = uVar2;
  }
  else if (param_8 == 0x11) {
    if (param_5 < 0x38) {
      return;
    }
    uVar2 = FUN_00035b78(uVar7);
    *(undefined2 *)(param_11 + 0x14) = uVar2;
    uVar2 = FUN_00035b78(param_3);
    *(undefined2 *)(param_11 + 0x16) = uVar2;
    sVar3 = FUN_00036138(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_00035b78(sVar3 + -0x14);
    *(undefined2 *)(param_11 + 0x18) = uVar2;
    *(undefined2 *)(param_11 + 0x1a) = 0;
    iVar5 = FUN_00036138(*(undefined2 *)(param_11 + 2));
    uVar2 = FUN_0001b618(param_11 + 0x14,iVar5 + -0x14,*(undefined4 *)(param_11 + 0xc),
                         *(undefined4 *)(param_11 + 0x10),0x11);
    *(undefined2 *)(param_11 + 0x1a) = uVar2;
  }
  *(undefined2 *)(param_11 + 10) = 0;
  uVar2 = FUN_0001b5a8(param_11,0x14);
  *(undefined2 *)(param_11 + 10) = uVar2;
  *(undefined2 *)(param_10 + 4) = 0;
  *(undefined2 *)(param_10 + 6) = 0;
  uVar2 = FUN_0001b5a8(param_10,param_5 - 0x14);
  *(undefined2 *)(param_10 + 4) = uVar2;
  *(undefined2 *)(param_9 + 10) = 0;
  uVar2 = FUN_0001b5a8(param_9,0x14);
  *(undefined2 *)(param_9 + 10) = uVar2;
  local_38 = 2;
  local_30 = 0;
  local_2c = 0;
  local_34 = param_2;
  uVar2 = FUN_00035b78(param_3);
  local_38 = CONCAT22(uVar2,(undefined2)local_38);
  FUN_000361b8(param_1,param_4,param_5,0,&local_38,0x10);
  return;
}

// Function: FUN_000119b8 @ 000119b8

undefined4 FUN_000119b8(undefined4 *param_1)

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
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = FUN_00036300(2,3,1), -1 < iVar3)) {
    local_67c = 1;
    iVar4 = FUN_000361f0(iVar3,0,3,&local_67c,4);
    if (-1 < iVar4) {
      local_6a8 = (uint)*(ushort *)(param_1 + 6);
      if ((local_6a8 == 0) && (local_6a8 = (uint)*(ushort *)((int)param_1 + 0x16), local_6a8 == 0))
      {
        local_6a8 = 0x38;
      }
      else if ((int)DAT_00012768 <= (int)local_6a8) {
        local_6a8 = DAT_00012768;
      }
      local_698 = (uint)*(ushort *)((int)param_1 + 0x1a);
      if (local_698 == 0) {
        local_694 = local_6a8;
        local_698 = local_6a8;
      }
      else {
        if ((int)DAT_00012768 <= (int)local_698) {
          local_698 = DAT_00012768;
        }
        local_694 = local_698;
        if ((int)local_698 <= (int)local_6a8) {
          local_694 = local_6a8;
        }
      }
      FUN_00037fe4(local_668,0,0x640);
      local_668[0] = 0x45;
      local_65f = 1;
      local_654[0] = 8;
      local_658 = param_1[1];
      local_650 = FUN_00035b78(DAT_0001276c);
      local_64e = 0;
      uVar10 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      uVar11 = param_1[0x440];
      local_652 = 0;
      uVar12 = uVar11 & ~((int)uVar11 >> 0x1f);
      lVar27 = FUN_0003aafc();
      iVar4 = DAT_00012770;
      iVar7 = param_1[0x43e];
      uVar13 = (uint)(lVar27 + (ulonglong)(uint)param_1[4]);
      iVar14 = (int)(lVar27 + (ulonglong)(uint)param_1[4] >> 0x20);
      iVar8 = iVar7;
      if (iVar7 < 1) {
        iVar8 = 1;
      }
      if (*(char *)(param_1 + 10) == '\0') {
        if (*(char *)(param_1 + 5) != '\0') {
          puVar20 = (undefined1 *)(DAT_00012770 + 0x120ff);
          sVar22 = 0;
          do {
            uVar28 = FUN_0003aafc(0);
            iVar6 = (int)((ulonglong)uVar28 >> 0x20);
            bVar26 = (uint)uVar28 < uVar13;
            if ((int)(iVar6 - (iVar14 + (uint)bVar26)) < 0 ==
                (SBORROW4(iVar6,iVar14) != SBORROW4(iVar6 - iVar14,(uint)bVar26))) break;
            uVar21 = local_6a8;
            if ((int)local_6a8 < (int)local_698) {
              uVar5 = FUN_000363c0();
              FUN_00032864(uVar5,(1 - local_6a8) + local_694);
              uVar21 = extraout_r1 + local_6a8;
            }
            uVar18 = DAT_00012780;
            uVar24 = param_1[0x40b];
            if ((int)uVar24 < 1) {
              if ((int)DAT_00012768 <= (int)uVar21) {
                uVar21 = DAT_00012768;
              }
              if (*(int *)(DAT_00012774 + 0x11b94) == 0) {
                puVar16 = (undefined1 *)(iVar4 + 0x11b23);
                do {
                  uVar1 = FUN_000363c0();
                  puVar16 = puVar16 + 1;
                  *puVar16 = uVar1;
                } while (puVar20 != puVar16);
                *(undefined4 *)(DAT_00012778 + 0x11bd0) = 1;
              }
              FUN_000378f0(auStack_64c,DAT_0001277c + 0x11be0,uVar21);
            }
            else {
              if ((int)DAT_00012780 <= (int)uVar24) {
                uVar24 = DAT_00012780;
              }
              FUN_000378f0(auStack_64c,(int)param_1 + 0x29,uVar24);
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
                      FUN_00032864(iVar6,uVar24);
                      iVar6 = iVar6 + 1;
                      puVar16 = puVar16 + 1;
                      *puVar16 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_03);
                    } while (uVar21 - uVar24 != iVar6);
                  }
                }
                else if ((int)uVar24 < (int)uVar21) {
                  puVar16 = local_668 + uVar24 + 0x1b;
                  do {
                    uVar1 = FUN_000363c0();
                    puVar16 = puVar16 + 1;
                    *puVar16 = uVar1;
                  } while (puVar16 != auStack_64c + (uVar21 - 1));
                }
              }
            }
            uVar2 = FUN_000363c0();
            local_664 = FUN_00035b78(uVar2);
            iVar6 = FUN_000363c0();
            iVar17 = 0;
            bVar9 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar9 = -(-(byte)iVar6 & 0x3f);
            }
            local_660 = bVar9 + 0x40;
            local_666 = FUN_00035b78(uVar21 + 0x1c & 0xffff);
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
              local_65c = FUN_000319ac(param_1 + 0x442);
              local_64e = FUN_00035b78(sVar22);
              local_652 = 0;
              local_652 = FUN_0001b5a8(local_654,uVar21 + 8);
              local_65e = 0;
              local_65e = FUN_0001b5a8(local_668,0x14);
              iVar6 = FUN_000361b8(iVar3,local_668,uVar21 + 0x1c,0,&local_678,0x10);
              if (0 < iVar6) {
                sVar22 = sVar22 + 1;
              }
              if (0 < (int)uVar11) {
                uVar18 = uVar12;
                if ((int)uVar12 < (int)uVar10) {
                  uVar5 = FUN_000363c0(iVar6);
                  FUN_00032864(uVar5,(uVar10 + 1) - uVar12);
                  uVar18 = extraout_r1_00 + uVar12;
                }
                FUN_0003ae30(uVar18);
              }
              iVar17 = iVar17 + 1;
            } while (iVar8 != iVar17);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
      else {
        local_6b0 = FUN_00036114(param_1[9]);
        iVar4 = DAT_00012784;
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
          puVar20 = (undefined1 *)(DAT_00012784 + 0x1248f);
          do {
            while( true ) {
              uVar28 = FUN_0003aafc(0);
              iVar6 = (int)((ulonglong)uVar28 >> 0x20);
              bVar26 = (uint)uVar28 < uVar13;
              if ((int)(iVar6 - (iVar14 + (uint)bVar26)) < 0 ==
                  (SBORROW4(iVar6,iVar14) != SBORROW4(iVar6 - iVar14,(uint)bVar26)))
              goto LAB_00011d5c;
              local_6ac = local_6a8;
              if ((int)local_6a8 < (int)local_698) {
                uVar5 = FUN_000363c0();
                FUN_00032864(uVar5,(1 - local_6a8) + local_694);
                local_6ac = extraout_r1_01 + local_6a8;
              }
              uVar21 = DAT_00012780;
              uVar18 = param_1[0x40b];
              if ((int)uVar18 < 1) {
                if ((int)DAT_00012768 <= (int)local_6ac) {
                  local_6ac = DAT_00012768;
                }
                if (*(int *)(DAT_00012788 + 0x11f30) == 0) {
                  puVar16 = (undefined1 *)(iVar4 + 0x11eb3);
                  do {
                    uVar1 = FUN_000363c0();
                    puVar16 = puVar16 + 1;
                    *puVar16 = uVar1;
                  } while (puVar20 != puVar16);
                  *(undefined4 *)(DAT_0001278c + 0x11f70) = 1;
                }
                FUN_000378f0(auStack_64c,DAT_00012790 + 0x11f80,local_6ac);
              }
              else {
                if ((int)DAT_00012780 <= (int)uVar18) {
                  uVar18 = DAT_00012780;
                }
                FUN_000378f0(auStack_64c,(int)param_1 + 0x29,uVar18);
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
                        FUN_00032864(iVar6,uVar18);
                        iVar6 = iVar6 + 1;
                        puVar16 = puVar16 + 1;
                        *puVar16 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                      } while (local_6ac - uVar18 != iVar6);
                    }
                  }
                  else if ((int)uVar18 < (int)local_6ac) {
                    puVar16 = local_668 + uVar18 + 0x1b;
                    do {
                      uVar1 = FUN_000363c0();
                      puVar16 = puVar16 + 1;
                      *puVar16 = uVar1;
                    } while (auStack_64c + (local_6ac - 1) != puVar16);
                  }
                }
              }
              uVar21 = local_6ac + 0x1c;
              local_666 = FUN_00035b78(uVar21 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar17 = local_6ac + 8;
                local_674 = FUN_00035b54(local_68c);
                puVar23 = param_1 + 0x442;
                local_658 = local_674;
                local_65c = FUN_000319ac(puVar23);
                uVar2 = FUN_000363c0();
                local_664 = FUN_00035b78(uVar2);
                iVar6 = FUN_000363c0();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00035b78(sVar22);
                local_652 = 0;
                local_652 = FUN_0001b5a8(local_654,iVar17);
                local_65e = 0;
                local_65e = FUN_0001b5a8(local_668,0x14);
                iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
                if (0 < iVar6) {
                  sVar22 = sVar22 + 1;
                }
                local_674 = FUN_00035b54(local_6b0);
                local_658 = local_674;
                local_65c = FUN_000319ac(puVar23);
                uVar2 = FUN_000363c0();
                local_664 = FUN_00035b78(uVar2);
                iVar6 = FUN_000363c0();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00035b78(sVar22);
                local_652 = 0;
                local_652 = FUN_0001b5a8(local_654,iVar17);
                local_65e = 0;
                local_65e = FUN_0001b5a8(local_668,0x14);
                iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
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
                    local_65c = FUN_000319ac(puVar23);
                    uVar2 = FUN_000363c0();
                    local_664 = FUN_00035b78(uVar2);
                    iVar6 = FUN_000363c0();
                    bVar9 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar9 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_660 = bVar9 + 0x40;
                    local_64e = FUN_00035b78(sVar22);
                    local_652 = 0;
                    local_652 = FUN_0001b5a8(local_654,iVar17);
                    local_65e = 0;
                    local_65e = FUN_0001b5a8(local_668,0x14);
                    iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
                    iVar19 = iVar19 + 1;
                    if (0 < iVar6) {
                      sVar22 = sVar22 + 1;
                    }
                  } while (iVar19 < iVar8);
                }
                goto LAB_000124f0;
              }
              if (local_68c + 1 < local_6b0) {
                uVar18 = local_68c + 1;
                do {
                  local_674 = FUN_00035b54(uVar18);
                  local_658 = local_674;
                  local_65c = FUN_000319ac(param_1 + 0x442);
                  uVar2 = FUN_000363c0();
                  local_664 = FUN_00035b78(uVar2);
                  iVar6 = FUN_000363c0();
                  bVar9 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar9 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_660 = bVar9 + 0x40;
                  local_64e = FUN_00035b78(sVar22);
                  local_652 = 0;
                  local_652 = FUN_0001b5a8(local_654,local_6ac + 8);
                  local_65e = 0;
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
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
                  local_65c = FUN_000319ac(param_1 + 0x442);
                  uVar2 = FUN_000363c0();
                  local_664 = FUN_00035b78(uVar2);
                  iVar17 = FUN_000363c0();
                  bVar9 = (byte)iVar17 & 0x3f;
                  if (iVar17 < 1) {
                    bVar9 = -(-(byte)iVar17 & 0x3f);
                  }
                  local_660 = bVar9 + 0x40;
                  local_64e = FUN_00035b78(sVar22);
                  local_652 = 0;
                  local_652 = FUN_0001b5a8(local_654,local_6ac + 8);
                  local_65e = 0;
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  iVar17 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
                  iVar6 = iVar6 + 1;
                  if (0 < iVar17) {
                    sVar22 = sVar22 + 1;
                  }
                } while (iVar6 < iVar8);
              }
LAB_000121b8:
              if (*(char *)(param_1 + 5) == '\0') goto LAB_00011d5c;
            }
            local_674 = FUN_00035b54(local_68c);
            local_658 = local_674;
            local_65c = FUN_000319ac(param_1 + 0x442);
            uVar2 = FUN_000363c0();
            local_664 = FUN_00035b78(uVar2);
            iVar6 = FUN_000363c0();
            bVar9 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar9 = -(-(byte)iVar6 & 0x3f);
            }
            local_660 = bVar9 + 0x40;
            local_64e = FUN_00035b78(sVar22);
            local_652 = 0;
            local_652 = FUN_0001b5a8(local_654,local_6ac + 8);
            local_65e = 0;
            local_65e = FUN_0001b5a8(local_668,0x14);
            iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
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
                local_65c = FUN_000319ac(param_1 + 0x442);
                uVar2 = FUN_000363c0();
                local_664 = FUN_00035b78(uVar2);
                iVar6 = FUN_000363c0();
                bVar9 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar9 = -(-(byte)iVar6 & 0x3f);
                }
                local_660 = bVar9 + 0x40;
                local_64e = FUN_00035b78(sVar22);
                local_652 = 0;
                local_652 = FUN_0001b5a8(local_654,local_6ac + 8);
                local_65e = 0;
                local_65e = FUN_0001b5a8(local_668,0x14);
                iVar6 = FUN_000361b8(iVar3,local_668,uVar21,0,&local_678,0x10);
                iVar17 = iVar17 + 1;
                if (0 < iVar6) {
                  sVar22 = sVar22 + 1;
                }
              } while (iVar17 < iVar8);
            }
LAB_000124f0:
            if ((int)uVar11 < 1) goto LAB_000121b8;
            uVar21 = uVar12;
            if ((int)uVar12 < (int)uVar10) {
              uVar5 = FUN_000363c0(iVar6);
              FUN_00032864(uVar5,(uVar10 + 1) - uVar12);
              uVar21 = extraout_r1_04 + uVar12;
            }
            FUN_0003ae30(uVar21);
          } while (*(char *)(param_1 + 5) != '\0');
        }
      }
    }
LAB_00011d5c:
    FUN_0003ab30(iVar3);
  }
  return 0;
}

// Function: FUN_00012794 @ 00012794

undefined4 FUN_00012794(int param_1)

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
    iVar2 = FUN_00036300(2,3,0x2f);
    if (-1 < iVar2) {
      local_20ac = 1;
      iVar3 = FUN_000361f0(iVar2,0,3,&local_20ac,4);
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
        local_2094 = FUN_00035b78(0x8000);
        local_2092 = FUN_00035b78(0x800);
        local_2086 = 0;
        uVar20 = *(uint *)(param_1 + 0x10c4);
        uVar11 = *(uint *)(param_1 + 0x10c8) & ~((int)*(uint *)(param_1 + 0x10c8) >> 0x1f);
        local_208c = 0x45;
        local_2083 = cVar18;
        lVar24 = FUN_0003aafc(0);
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
            uVar25 = FUN_0003aafc(0);
            iVar21 = (int)((ulonglong)uVar25 >> 0x20);
            bVar23 = (uint)uVar25 < (uint)lVar24;
            if ((int)(iVar21 - (iVar12 + (uint)bVar23)) < 0 ==
                (SBORROW4(iVar21,iVar12) != SBORROW4(iVar21 - iVar12,(uint)bVar23))) break;
            if ((int)local_20e0 < (int)uVar9) {
              uVar5 = FUN_000363c0();
              FUN_00032864(uVar5,(1 - local_20e0) + uVar10);
              FUN_00037fe4(auStack_2079 + 1,0,DAT_00012ed4);
              uVar16 = extraout_r1 + local_20e0;
              iVar21 = *(int *)(param_1 + 0x1038);
              if (iVar21 < 1) {
                if (uVar16 != 0) goto LAB_00012b88;
                uVar17 = 0x30;
                uVar6 = 0x14;
                uVar16 = uVar17;
                goto LAB_00012a08;
              }
LAB_000129c0:
              if (iVar21 <= DAT_00012ed4) {
                FUN_000378f0(auStack_2079 + 1,param_1 + 0x35,iVar21);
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
                      FUN_00032864(iVar8,iVar21);
                      iVar8 = iVar8 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = *(undefined1 *)(param_1 + 0x35 + extraout_r1_01);
                    } while (iVar21 + iVar8 < (int)uVar16);
                  }
                  else {
                    puVar15 = (undefined1 *)((int)local_20a8 + iVar21 + 0x2f);
                    do {
                      uVar1 = FUN_000363c0();
                      iVar21 = iVar21 + 1;
                      puVar15 = puVar15 + 1;
                      *puVar15 = uVar1;
                    } while (iVar21 < (int)uVar16);
                  }
                  goto LAB_00012ba4;
                }
                uVar16 = iVar21 + 0x30;
                goto LAB_000129f4;
              }
            }
            else {
              FUN_00037fe4(auStack_2079 + 1,0,DAT_00012ed4);
              iVar21 = *(int *)(param_1 + 0x1038);
              uVar16 = local_20e0;
              if (0 < iVar21) goto LAB_000129c0;
LAB_00012b88:
              uVar17 = 0;
              puVar15 = auStack_2079;
              do {
                uVar1 = FUN_000363c0();
                uVar17 = uVar17 + 1;
                puVar15 = puVar15 + 1;
                *puVar15 = uVar1;
              } while (uVar17 < uVar16);
LAB_00012ba4:
              uVar16 = uVar16 + 0x30;
              if (0x207f < uVar16) {
                uVar16 = 0x2080;
              }
LAB_000129f4:
              uVar17 = uVar16 & 0xffff;
              uVar6 = uVar17 - 0x1c & 0xffff;
LAB_00012a08:
              local_20a8[1] = FUN_00035b78(uVar17);
              local_208a = FUN_00035b78(uVar6);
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
                    uVar6 = FUN_000116d0(iVar2,uVar5,uVar17,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 <= (int)uVar13);
                  local_20f0 = local_20f0 + 1;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
LAB_00012aec:
                if (0 < (int)uVar20) goto LAB_00012af8;
LAB_00012d30:
                uVar16 = 100;
              }
              else {
                uVar17 = FUN_00036114(*(undefined4 *)(param_1 + 0x30));
                cVar18 = *(char *)(param_1 + 0x34);
                if (cVar18 == ' ') {
                  uVar5 = FUN_00035b54();
                  uVar6 = FUN_000116d0(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                       *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                       &local_2094,&local_208c);
                }
                else {
                  uVar19 = -1 << (uint)(byte)(0x20 - cVar18);
                  uVar6 = uVar17 & uVar19;
                  uVar17 = ~uVar19 | uVar17;
                  if (cVar18 == '\x1f') {
                    uVar5 = FUN_00035b54();
                    FUN_000116d0(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                 *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,&local_2094,
                                 &local_208c);
                    uVar5 = FUN_00035b54(uVar17);
                    uVar6 = FUN_000116d0(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                  }
                  else {
                    uVar19 = uVar6 + 1;
                    if (uVar19 < uVar17) {
                      do {
                        uVar5 = FUN_00035b54(uVar19);
                        uVar19 = uVar19 + 1;
                        uVar6 = FUN_000116d0(iVar2,uVar5,uVar4,local_20a8,uVar16,param_1 + 0x10cc,
                                             *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                             &local_2094,&local_208c);
                      } while (uVar19 < uVar17);
                    }
                  }
                }
                if (iVar7 < 2) goto LAB_00012aec;
                local_20f0 = 1;
                puVar22 = (undefined4 *)(param_1 + 0x1174);
                uVar17 = uVar4;
                do {
                  do {
                    uVar6 = FUN_000116d0(iVar2,*puVar22,uVar17,local_20a8,uVar16,param_1 + 0x10cc,
                                         *(undefined2 *)(param_1 + 0x28),local_20fc,local_20a8,
                                         &local_2094,&local_208c);
                    uVar17 = uVar17 + 1;
                  } while ((int)uVar17 <= (int)uVar13);
                  local_20f0 = local_20f0 + 1;
                  puVar22 = puVar22 + 1;
                  uVar17 = uVar4;
                } while (local_20f0 < 0x10 && local_20f0 < iVar3);
                if ((int)uVar20 < 1) goto LAB_00012d30;
LAB_00012af8:
                uVar16 = uVar14;
                if ((int)uVar14 < (int)uVar11) {
                  uVar5 = FUN_000363c0(uVar6);
                  FUN_00032864(uVar5,(uVar11 + 1) - uVar14);
                  uVar16 = extraout_r1_00 + uVar14;
                }
              }
              FUN_0003ae30(uVar16);
            }
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      FUN_0003ab30(iVar2);
    }
  }
  return 0;
}

// Function: FUN_00012ed8 @ 00012ed8

void FUN_00012ed8(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_4 * 4) != 0)) {
    FUN_00031444();
    *(undefined4 *)(param_2 + param_4 * 4) = 0;
  }
  if (*(int *)(param_1 + param_4 * 4) != -1) {
    FUN_0003ab30();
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

// Function: FUN_00012f9c @ 00012f9c

void FUN_00012f9c(int param_1,int param_2,int param_3,int *param_4)

{
  if ((param_2 != 0) && (*(int *)(param_2 + param_3 * 4) != 0)) {
    FUN_00031444();
    *(undefined4 *)(param_2 + param_3 * 4) = 0;
  }
  if (*(int *)(param_1 + param_3 * 4) != -1) {
    FUN_0003ab30();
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

// Function: FUN_00013034 @ 00013034

int FUN_00013034(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = FUN_00036300(2,1,0);
  if (iVar1 < 0) {
    return -1;
  }
  local_24 = 1;
  iVar2 = FUN_000361f0(iVar1,1,2,&local_24,4);
  if (-1 < iVar2) {
    if (param_2 != 0) {
      local_20 = 1;
      local_1c = 0;
      FUN_000361f0(iVar1,1,0xd,&local_20,8);
    }
    uVar3 = FUN_000335bc(iVar1,3,0);
    if (uVar3 == 0xffffffff) {
      FUN_0003ab30(iVar1);
      return -1;
    }
    FUN_000335bc(iVar1,4,uVar3 | 0x800);
    iVar2 = FUN_00035a10(iVar1,param_1,0x10);
    if (iVar2 != -1) {
      return iVar1;
    }
    piVar4 = (int *)FUN_00033558();
    if (*piVar4 == 0x73) {
      return iVar1;
    }
  }
  FUN_0003ab30(iVar1);
  return -1;
}

// Function: FUN_000140a4 @ 000140a4

undefined4 FUN_000140a4(int param_1)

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
  
  if ((param_1 != 0) && (iVar5 = FUN_00036300(2,3,0x11), -1 < iVar5)) {
    local_67c = 1;
    iVar6 = FUN_000361f0(iVar5,0,3,&local_67c,4);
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
      uVar17 = DAT_00015154;
      if ((int)uVar18 < (int)DAT_00015154) {
        uVar17 = uVar18;
      }
      local_676 = *(undefined2 *)(param_1 + 2);
      local_674 = *(undefined4 *)(param_1 + 4);
      bVar2 = FUN_000363c0();
      local_65f = 0x11;
      local_668[1] = (bVar2 & 1) << 3;
      local_658 = *(undefined4 *)(param_1 + 4);
      local_652 = *(undefined2 *)(param_1 + 2);
      local_64e = 0;
      lVar32 = FUN_0003aafc(0);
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
      uVar7 = FUN_00036138(*(undefined2 *)(param_1 + 2));
      iVar1 = DAT_00015158;
      uVar21 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar7) {
        uVar21 = uVar7;
      }
      uVar30 = uVar27 & ~((int)uVar27 >> 0x1f);
      if (*(char *)(param_1 + 0x28) == '\0') {
        if (*(char *)(param_1 + 0x14) != '\0') {
          puVar22 = (undefined1 *)(DAT_00015158 + 0x14827);
          do {
            uVar33 = FUN_0003aafc(0);
            iVar10 = (int)((ulonglong)uVar33 >> 0x20);
            bVar31 = (uint)uVar33 < uVar18;
            if ((int)(iVar10 - (iVar19 + (uint)bVar31)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar31))) break;
            uVar12 = uVar17;
            if (uVar17 != local_6a0) {
              uVar8 = FUN_000363c0();
              FUN_00032864(uVar8,(1 - local_6a0) + uVar17);
              uVar12 = extraout_r1 + local_6a0;
            }
            uVar23 = DAT_00015154;
            uVar16 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar16 < 1) {
              if ((int)DAT_00015154 <= (int)uVar12) {
                uVar12 = DAT_00015154;
              }
              if (*(int *)(DAT_0001515c + 0x142cc) == 0) {
                puVar24 = (undefined1 *)(iVar1 + 0x1424b);
                do {
                  uVar3 = FUN_000363c0();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (puVar22 != puVar24);
                *(undefined4 *)(DAT_00015160 + 0x14300) = 1;
              }
              FUN_000378f0(auStack_64c,DAT_00015164 + 0x14310,uVar12);
            }
            else {
              if ((int)DAT_00015154 <= (int)uVar16) {
                uVar16 = DAT_00015154;
              }
              FUN_000378f0(auStack_64c,param_1 + 0x29,uVar16);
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
                      FUN_00032864(iVar10,uVar16);
                      iVar10 = iVar10 + 1;
                      pcVar25 = pcVar25 + 1;
                      *pcVar25 = *(char *)(param_1 + 0x29 + extraout_r1_02);
                    } while (uVar12 - uVar16 != iVar10);
                  }
                }
                else if ((int)uVar16 < (int)uVar12) {
                  pcVar25 = local_668 + uVar16 + 0x1b;
                  do {
                    cVar4 = FUN_000363c0();
                    pcVar25 = pcVar25 + 1;
                    *pcVar25 = cVar4;
                  } while (auStack_64c + (uVar12 - 1) != pcVar25);
                }
              }
            }
            uVar23 = uVar12 + 0x1c & 0xffff;
            local_666 = FUN_00035b78(uVar23);
            uVar9 = FUN_000363c0();
            uVar16 = uVar9 & DAT_00015168;
            if ((int)uVar9 < 1) {
              uVar16 = -(-uVar9 & DAT_00015168);
            }
            local_664 = FUN_00035b78(uVar16 - 0x4ccc & 0xffff);
            local_662 = 0;
            uVar16 = FUN_000363c0();
            if ((uVar16 & 1) == 0) {
              iVar10 = FUN_000363c0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_000363c0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x40;
            }
            local_650 = FUN_00035b78(uVar23 - 0x14 & 0xffff);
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
                local_652 = FUN_00035b78(uVar23 & 0xffff);
                local_676 = FUN_00035b78(uVar23 & 0xffff);
                local_65c = FUN_000319ac(param_1 + 0x1108);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_000363c0();
                  if ((uVar16 & 1) == 0) {
                    iVar10 = FUN_000363c0();
                    uVar16 = (iVar10 - (((int)((ulonglong)
                                               ((longlong)iVar10 * (longlong)DAT_00015180) >> 0x20)
                                         + iVar10 >> 0xf) - (iVar10 >> 0x1f)) * DAT_00015184) +
                             10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_000363c0();
                    uVar16 = uVar9 & 0x3ff;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(uVar9 * -0x400000 >> 0x16);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                local_654 = FUN_00035b78(uVar16);
                local_65e = FUN_0001b5a8(local_668,0x14);
                local_64e = FUN_0001b618(&local_654,uVar12 + 8,local_65c,local_658,0x11);
                uVar11 = FUN_000361b8(iVar5,local_668,uVar12 + 0x1c,0x4000,&local_678,0x10);
                if (0 < (int)uVar27) {
                  uVar16 = uVar30;
                  if ((int)uVar30 < (int)uVar20) {
                    uVar11 = FUN_000363c0(uVar11);
                    FUN_00032864(uVar11,(uVar20 + 1) - uVar30);
                    uVar16 = extraout_r1_00 + uVar30;
                  }
                  FUN_0003ae30(uVar16);
                }
                uVar23 = uVar23 + 1;
              } while ((int)uVar23 <= (int)uVar21);
              local_6b8 = local_6b8 + 1;
            } while (iVar6 != local_6b8);
          } while (*(char *)(param_1 + 0x14) != '\0');
        }
      }
      else {
        uVar12 = FUN_00036114(*(undefined4 *)(param_1 + 0x24));
        iVar1 = DAT_0001516c;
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
          puVar22 = (undefined1 *)(DAT_0001516c + 0x14c97);
          do {
            uVar33 = FUN_0003aafc(0);
            iVar10 = (int)((ulonglong)uVar33 >> 0x20);
            bVar31 = (uint)uVar33 < uVar18;
            if ((int)(iVar10 - (iVar19 + (uint)bVar31)) < 0 ==
                (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar31))) break;
            uVar23 = uVar17;
            if (uVar17 != local_6a0) {
              uVar8 = FUN_000363c0();
              FUN_00032864(uVar8,(1 - local_6a0) + uVar17);
              uVar23 = extraout_r1_01 + local_6a0;
            }
            uVar16 = DAT_00015154;
            uVar9 = *(uint *)(param_1 + 0x102c);
            if ((int)uVar9 < 1) {
              if ((int)DAT_00015154 <= (int)uVar23) {
                uVar23 = DAT_00015154;
              }
              if (*(int *)(DAT_00015170 + 0x14748) == 0) {
                puVar24 = (undefined1 *)(iVar1 + 0x146bb);
                do {
                  uVar3 = FUN_000363c0();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (puVar22 != puVar24);
                *(undefined4 *)(DAT_00015174 + 0x1477c) = 1;
              }
              FUN_000378f0(auStack_64c,DAT_00015178 + 0x1478c,uVar23);
            }
            else {
              if ((int)DAT_00015154 <= (int)uVar9) {
                uVar9 = DAT_00015154;
              }
              FUN_000378f0(auStack_64c,param_1 + 0x29,uVar9);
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
                      FUN_00032864(iVar10,uVar9);
                      iVar10 = iVar10 + 1;
                      pcVar25 = pcVar25 + 1;
                      *pcVar25 = *(char *)(param_1 + 0x29 + extraout_r1_03);
                    } while (uVar23 - uVar9 != iVar10);
                  }
                }
                else if ((int)uVar9 < (int)uVar23) {
                  pcVar25 = local_668 + uVar9 + 0x1b;
                  do {
                    cVar4 = FUN_000363c0();
                    pcVar25 = pcVar25 + 1;
                    *pcVar25 = cVar4;
                  } while (auStack_64c + (uVar23 - 1) != pcVar25);
                }
              }
            }
            uVar26 = uVar23 + 0x1c;
            local_666 = FUN_00035b78(uVar26 & 0xffff);
            uVar9 = FUN_000363c0();
            uVar16 = uVar9 & DAT_00015168;
            if ((int)uVar9 < 1) {
              uVar16 = -(-uVar9 & DAT_00015168);
            }
            local_664 = FUN_00035b78(uVar16 - 0x4ccc & 0xffff);
            local_662 = 0;
            uVar16 = FUN_000363c0();
            if ((uVar16 & 1) == 0) {
              iVar10 = FUN_000363c0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x80;
            }
            else {
              iVar10 = FUN_000363c0();
              bVar2 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar2 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar2 + 0x40;
            }
            local_650 = FUN_00035b78((uVar26 & 0xffff) - 0x14 & 0xffff);
            uVar16 = DAT_0001517c;
            if (*(char *)(param_1 + 0x28) == ' ') {
              local_674 = FUN_00035b54(uVar12);
              local_658 = local_674;
              local_65c = FUN_000319ac(param_1 + 0x1108);
              uVar16 = (uint)*(ushort *)(param_1 + 0x20);
              if (uVar16 == 0) {
                uVar16 = FUN_000363c0();
                if ((uVar16 & 1) == 0) {
                  iVar10 = FUN_000363c0();
                  uVar16 = (iVar10 - DAT_00015184 *
                                     (((int)((ulonglong)((longlong)iVar10 * (longlong)DAT_00015180)
                                            >> 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f))) + 10000U
                           & 0xffff;
                }
                else {
                  uVar9 = FUN_000363c0();
                  uVar16 = uVar9 & DAT_0001517c;
                  if ((int)uVar9 < 1) {
                    uVar16 = -(-uVar9 & DAT_0001517c);
                  }
                  uVar16 = uVar16 + 0x400 & 0xffff;
                }
              }
              local_654 = FUN_00035b78(uVar16);
              local_65e = FUN_0001b5a8(local_668,0x14);
              local_64e = FUN_0001b618(&local_654,uVar23 + 8,local_65c,local_658,0x11);
              uVar8 = FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
              if (1 < iVar29) {
                puVar28 = (undefined4 *)(param_1 + 0x10bc);
                local_6b8 = 1;
                uVar16 = uVar7;
                do {
                  do {
                    local_674 = *puVar28;
                    local_658 = local_674;
                    local_652 = FUN_00035b78(uVar16 & 0xffff);
                    local_676 = FUN_00035b78(uVar16 & 0xffff);
                    local_65c = FUN_000319ac(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_000363c0();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_000363c0();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015180) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015184) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_000363c0();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_654 = FUN_00035b78(uVar9);
                    local_65e = FUN_0001b5a8(local_668,0x14);
                    local_64e = FUN_0001b618(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                    uVar8 = FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                    uVar16 = uVar16 + 1;
                  } while ((int)uVar16 <= (int)uVar21);
                  local_6b8 = local_6b8 + 1;
                  puVar28 = puVar28 + 1;
                  uVar16 = uVar7;
                } while (local_6b8 < iVar6);
              }
LAB_00014ddc:
              if (0 < (int)uVar27) {
                uVar23 = uVar30;
                if ((int)uVar30 < (int)uVar20) {
                  uVar8 = FUN_000363c0(uVar8);
                  FUN_00032864(uVar8,(uVar20 + 1) - uVar30);
                  uVar23 = extraout_r1_04 + uVar30;
                }
                FUN_0003ae30(uVar23);
              }
            }
            else {
              if (*(char *)(param_1 + 0x28) == '\x1f') {
                local_674 = FUN_00035b54(uVar12);
                iVar10 = param_1 + 0x1108;
                local_658 = local_674;
                local_65c = FUN_000319ac(iVar10);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_000363c0();
                  if ((uVar16 & 1) == 0) {
                    iVar15 = FUN_000363c0();
                    uVar16 = (iVar15 - DAT_00015184 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00015180) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_000363c0();
                    uVar16 = uVar9 & DAT_0001517c;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(-uVar9 & DAT_0001517c);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                FUN_00035b78(uVar16);
                FUN_0001b5a8(local_668,0x14);
                local_64e = FUN_0001b618(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                local_674 = FUN_00035b54(local_6a8);
                local_658 = local_674;
                local_65c = FUN_000319ac(iVar10);
                uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                if (uVar16 == 0) {
                  uVar16 = FUN_000363c0();
                  if ((uVar16 & 1) == 0) {
                    iVar15 = FUN_000363c0();
                    uVar16 = (iVar15 - DAT_00015184 *
                                       (((int)((ulonglong)
                                               ((longlong)iVar15 * (longlong)DAT_00015180) >> 0x20)
                                         + iVar15 >> 0xf) - (iVar15 >> 0x1f))) + 10000U & 0xffff;
                  }
                  else {
                    uVar9 = FUN_000363c0();
                    uVar16 = uVar9 & DAT_0001517c;
                    if ((int)uVar9 < 1) {
                      uVar16 = -(-uVar9 & DAT_0001517c);
                    }
                    uVar16 = uVar16 + 0x400 & 0xffff;
                  }
                }
                local_6c0 = uVar23 + 8;
                local_654 = FUN_00035b78(uVar16);
                local_65e = FUN_0001b5a8(local_668,0x14);
                local_64e = FUN_0001b618(&local_654,local_6c0,local_65c,local_658,0x11);
                uVar8 = FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                if (1 < iVar29) {
                  puVar28 = (undefined4 *)(param_1 + 0x10bc);
                  local_6b8 = 1;
                  uVar23 = uVar7;
                  do {
                    do {
                      local_674 = *puVar28;
                      local_658 = local_674;
                      local_652 = FUN_00035b78(uVar23 & 0xffff);
                      local_676 = FUN_00035b78(uVar23 & 0xffff);
                      local_65c = FUN_000319ac(iVar10);
                      uVar16 = (uint)*(ushort *)(param_1 + 0x20);
                      if (uVar16 == 0) {
                        uVar16 = FUN_000363c0();
                        if ((uVar16 & 1) == 0) {
                          iVar15 = FUN_000363c0();
                          uVar16 = (iVar15 - (((int)((ulonglong)
                                                     ((longlong)iVar15 * (longlong)DAT_00015180) >>
                                                    0x20) + iVar15 >> 0xf) - (iVar15 >> 0x1f)) *
                                             DAT_00015184) + 10000U & 0xffff;
                        }
                        else {
                          uVar9 = FUN_000363c0();
                          uVar16 = uVar9 & 0x3ff;
                          if ((int)uVar9 < 1) {
                            uVar16 = -(uVar9 * -0x400000 >> 0x16);
                          }
                          uVar16 = uVar16 + 0x400 & 0xffff;
                        }
                      }
                      local_654 = FUN_00035b78(uVar16);
                      local_65e = FUN_0001b5a8(local_668,0x14);
                      local_64e = FUN_0001b618(&local_654,local_6c0,local_65c,local_658,0x11);
                      uVar8 = FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
                      uVar23 = uVar23 + 1;
                    } while ((int)uVar23 <= (int)uVar21);
                    local_6b8 = local_6b8 + 1;
                    puVar28 = puVar28 + 1;
                    uVar23 = uVar7;
                  } while (local_6b8 < iVar6);
                }
                goto LAB_00014ddc;
              }
              if (uVar12 + 1 < local_6a8) {
                uVar9 = uVar12 + 1;
                do {
                  local_674 = FUN_00035b54(uVar9);
                  local_658 = local_674;
                  local_65c = FUN_000319ac(param_1 + 0x1108);
                  uVar13 = (uint)*(ushort *)(param_1 + 0x20);
                  if (uVar13 == 0) {
                    uVar13 = FUN_000363c0();
                    if ((uVar13 & 1) == 0) {
                      iVar10 = FUN_000363c0();
                      uVar13 = (iVar10 - (((int)((ulonglong)
                                                 ((longlong)iVar10 * (longlong)DAT_00015180) >> 0x20
                                                ) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                         DAT_00015184) + 10000U & 0xffff;
                    }
                    else {
                      uVar14 = FUN_000363c0();
                      uVar13 = uVar14 & uVar16;
                      if ((int)uVar14 < 1) {
                        uVar13 = -(-uVar14 & uVar16);
                      }
                      uVar13 = uVar13 + 0x400 & 0xffff;
                    }
                  }
                  local_654 = FUN_00035b78(uVar13);
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  local_64e = FUN_0001b618(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                  FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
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
                    local_652 = FUN_00035b78(uVar16 & 0xffff);
                    local_676 = FUN_00035b78(uVar16 & 0xffff);
                    local_65c = FUN_000319ac(param_1 + 0x1108);
                    uVar9 = (uint)*(ushort *)(param_1 + 0x20);
                    if (uVar9 == 0) {
                      uVar9 = FUN_000363c0();
                      if ((uVar9 & 1) == 0) {
                        iVar10 = FUN_000363c0();
                        uVar9 = (iVar10 - (((int)((ulonglong)
                                                  ((longlong)iVar10 * (longlong)DAT_00015180) >>
                                                 0x20) + iVar10 >> 0xf) - (iVar10 >> 0x1f)) *
                                          DAT_00015184) + 10000U & 0xffff;
                      }
                      else {
                        uVar13 = FUN_000363c0();
                        uVar9 = uVar13 & 0x3ff;
                        if ((int)uVar13 < 1) {
                          uVar9 = -(uVar13 * -0x400000 >> 0x16);
                        }
                        uVar9 = uVar9 + 0x400 & 0xffff;
                      }
                    }
                    local_654 = FUN_00035b78(uVar9);
                    local_65e = FUN_0001b5a8(local_668,0x14);
                    local_64e = FUN_0001b618(&local_654,uVar23 + 8,local_65c,local_658,0x11);
                    FUN_000361b8(iVar5,local_668,uVar26,0x4000,&local_678,0x10);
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
    FUN_0003ab30(iVar5);
  }
  return 0;
}

// Function: FUN_00015280 @ 00015280

undefined4 FUN_00015280(undefined4 *param_1)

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
    iVar5 = FUN_00036300(2,2,0x11);
    if (-1 < iVar5) {
      local_c0c = 0;
      FUN_000361f0(iVar5,0,10,&local_c0c,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_604 = iVar13 >> 0x1f;
        local_600 = 0;
        local_5fc = 0;
        local_608 = iVar13;
        FUN_000361f0(iVar5,1,0x42,&local_608,0x10);
      }
      uVar14 = DAT_00015e28;
      if ((int)uVar15 < (int)DAT_00015e28) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar11) {
        uVar15 = uVar11;
      }
      lVar32 = FUN_0003aafc(0);
      iVar29 = param_1[0x43e];
      uVar16 = (uint)(lVar32 + (ulonglong)(uint)param_1[4]);
      iVar17 = (int)(lVar32 + (ulonglong)(uint)param_1[4] >> 0x20);
      uVar18 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      iVar13 = iVar29;
      if (iVar29 < 1) {
        iVar13 = 1;
      }
      uVar26 = param_1[0x440];
      uVar6 = FUN_00036138(*(undefined2 *)((int)param_1 + 2));
      iVar2 = DAT_00015e2c;
      uVar19 = param_1[0x43f];
      if ((int)param_1[0x43f] <= (int)uVar6) {
        uVar19 = uVar6;
      }
      uVar30 = uVar26 & ~((int)uVar26 >> 0x1f);
      if (*(char *)(param_1 + 10) == '\0') {
        puVar20 = (undefined1 *)(DAT_00015e2c + 0x1599b);
        while( true ) {
          uVar33 = FUN_0003aafc(0);
          iVar27 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar27 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar27,iVar17) != SBORROW4(iVar27 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          local_c5c = uVar11;
          if ((int)uVar11 < (int)uVar14) {
            uVar7 = FUN_000363c0();
            FUN_00032864(uVar7,(1 - uVar11) + uVar15);
            local_c5c = extraout_r1 + uVar11;
          }
          uVar10 = DAT_00015e28;
          uVar12 = param_1[0x40b];
          if ((int)uVar12 < 1) {
            if ((int)DAT_00015e28 <= (int)local_c5c) {
              local_c5c = DAT_00015e28;
            }
            if (*(int *)(DAT_00015e30 + 0x1543c) == 0) {
              puVar24 = (undefined1 *)(iVar2 + 0x153bf);
              do {
                uVar3 = FUN_000363c0();
                puVar24 = puVar24 + 1;
                *puVar24 = uVar3;
              } while (puVar24 != puVar20);
              *(undefined4 *)(DAT_00015e34 + 0x1547c) = 1;
            }
            FUN_000378f0(auStack_be5 + 1,DAT_00015e38 + 0x15494,local_c5c);
          }
          else {
            if ((int)DAT_00015e28 <= (int)uVar12) {
              uVar12 = DAT_00015e28;
            }
            local_c60 = auStack_be5 + 1;
            FUN_000378f0(local_c60,(int)param_1 + 0x29,uVar12);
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
                    FUN_00032864(iVar27,uVar12);
                    iVar27 = iVar27 + 1;
                    local_c60 = local_c60 + 1;
                    *local_c60 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_04);
                  } while (iVar27 != local_c5c - uVar12);
                }
              }
              else if ((int)uVar12 < (int)local_c5c) {
                local_c60 = local_c60 + (uVar12 - 1);
                do {
                  uVar3 = FUN_000363c0();
                  local_c60 = local_c60 + 1;
                  *local_c60 = uVar3;
                } while (local_c60 != auStack_be5 + local_c5c);
              }
            }
          }
          uVar10 = DAT_00015e28;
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
              uVar4 = FUN_00035b78(uVar12 & 0xffff);
              local_c04 = CONCAT22(uVar4,(undefined2)local_c04);
              piVar8 = (int *)FUN_000361b8(iVar5,local_c58,local_c5c,0x4000,&local_c04,0x10);
              if (param_1[0x4f4] != 0) {
                local_c08 = 0x10;
                do {
                  piVar8 = (int *)FUN_00036168(iVar5,&local_608,uVar10,0,auStack_bf4,&local_c08);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00033558();
                } while (*piVar8 == 4);
              }
              if (0 < (int)uVar26) {
                uVar21 = uVar30;
                if ((int)uVar30 < (int)uVar18) {
                  uVar9 = FUN_000363c0(piVar8);
                  FUN_00032864(uVar9,(uVar18 + 1) - uVar30);
                  uVar21 = extraout_r1_00 + uVar30;
                }
                FUN_0003ae30(uVar21);
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 <= (int)uVar19);
            local_c48 = local_c48 + 1;
          } while (iVar13 != local_c48);
        }
      }
      else {
        uVar10 = FUN_00036114(param_1[9]);
        iVar2 = DAT_00015e3c;
        cVar1 = *(char *)(param_1 + 10);
        uVar21 = extraout_r2;
        uVar12 = uVar10;
        if (cVar1 != ' ') {
          uVar12 = -1 << (uint)(byte)(0x20 - cVar1);
          uVar21 = ~uVar12 | uVar10;
          uVar10 = uVar10 & uVar12;
          uVar12 = local_c5c;
        }
        puVar20 = (undefined1 *)(DAT_00015e3c + 0x15cbf);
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
          uVar33 = FUN_0003aafc(0);
          iVar27 = (int)((ulonglong)uVar33 >> 0x20);
          bVar31 = (uint)uVar33 < uVar16;
          if (((int)(iVar27 - (iVar17 + (uint)bVar31)) < 0 ==
               (SBORROW4(iVar27,iVar17) != SBORROW4(iVar27 - iVar17,(uint)bVar31))) ||
             (*(char *)(param_1 + 5) == '\0')) break;
          uVar12 = uVar11;
          if ((int)uVar11 < (int)uVar14) {
            uVar7 = FUN_000363c0();
            FUN_00032864(uVar7,(1 - uVar11) + uVar15);
            uVar12 = extraout_r1_01 + uVar11;
          }
          uVar21 = DAT_00015e28;
          uVar23 = param_1[0x40b];
          if ((int)uVar23 < 1) {
            if ((int)DAT_00015e28 <= (int)uVar12) {
              uVar12 = DAT_00015e28;
            }
            if (*(int *)(DAT_00015e40 + 0x15790) == 0) {
              puVar24 = (undefined1 *)(iVar2 + 0x156e3);
              do {
                uVar3 = FUN_000363c0();
                puVar24 = puVar24 + 1;
                *puVar24 = uVar3;
              } while (puVar24 != puVar20);
              *(undefined4 *)(DAT_00015e44 + 0x157cc) = 1;
            }
            FUN_000378f0(auStack_be5 + 1,DAT_00015e48 + 0x157e4,uVar12);
          }
          else {
            if ((int)DAT_00015e28 <= (int)uVar23) {
              uVar23 = DAT_00015e28;
            }
            puVar24 = auStack_be5 + 1;
            FUN_000378f0(puVar24,(int)param_1 + 0x29,uVar23);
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
                    FUN_00032864(iVar27,uVar23);
                    iVar27 = iVar27 + 1;
                    puVar24 = puVar24 + 1;
                    *puVar24 = *(undefined1 *)((int)param_1 + 0x29 + extraout_r1_02);
                  } while (uVar12 - uVar23 != iVar27);
                }
              }
              else if ((int)uVar23 < (int)uVar12) {
                puVar24 = puVar24 + (uVar23 - 1);
                do {
                  uVar3 = FUN_000363c0();
                  puVar24 = puVar24 + 1;
                  *puVar24 = uVar3;
                } while (auStack_be5 + uVar12 != puVar24);
              }
            }
          }
          puVar24 = auStack_be5 + 1;
          if (*(char *)(param_1 + 10) == ' ') {
            local_c00 = FUN_00035b54(uVar10);
            FUN_00035b78(uVar6);
            piVar8 = (int *)FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
            if (1 < iVar29) {
              puVar28 = param_1 + 0x42f;
              local_c60 = (undefined1 *)0x1;
              uVar21 = uVar6;
              do {
                do {
                  local_c00 = *puVar28;
                  FUN_00035b78(uVar21 & 0xffff);
                  uVar21 = uVar21 + 1;
                  piVar8 = (int *)FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while ((int)uVar21 <= (int)uVar19);
                local_c60 = (undefined1 *)((int)local_c60 + 1);
                puVar28 = puVar28 + 1;
                uVar21 = uVar6;
              } while ((int)local_c60 < iVar13);
            }
            uVar12 = DAT_00015e28;
            if (param_1[0x4f4] != 0) {
              local_c08 = 0x10;
              do {
                piVar8 = (int *)FUN_00036168(iVar5,&local_608,uVar12,0,auStack_bf4,&local_c08);
                if (-1 < (int)piVar8) break;
                piVar8 = (int *)FUN_00033558();
              } while (*piVar8 == 4);
            }
LAB_00015b18:
            if (0 < (int)uVar26) {
              uVar12 = uVar30;
              if ((int)uVar30 < (int)uVar18) {
                uVar7 = FUN_000363c0(piVar8);
                FUN_00032864(uVar7,(uVar18 + 1) - uVar30);
                uVar12 = extraout_r1_05 + uVar30;
              }
              FUN_0003ae30(uVar12);
            }
          }
          else {
            if (*(char *)(param_1 + 10) == '\x1f') {
              local_c00 = FUN_00035b54(uVar10);
              FUN_00035b78(uVar6);
              FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
              local_c00 = FUN_00035b54(local_c5c);
              piVar8 = (int *)FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
              if (1 < iVar29) {
                puVar28 = param_1 + 0x42f;
                local_c60 = (undefined1 *)0x1;
                uVar21 = uVar6;
                do {
                  do {
                    local_c00 = *puVar28;
                    FUN_00035b78(uVar21 & 0xffff);
                    uVar21 = uVar21 + 1;
                    piVar8 = (int *)FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  } while ((int)uVar21 <= (int)uVar19);
                  local_c60 = (undefined1 *)((int)local_c60 + 1);
                  puVar28 = puVar28 + 1;
                  uVar21 = uVar6;
                } while ((int)local_c60 < iVar13);
              }
              uVar12 = DAT_00015e28;
              if (param_1[0x4f4] != 0) {
                local_c08 = 0x10;
                do {
                  piVar8 = (int *)FUN_00036168(iVar5,&local_608,uVar12,0,auStack_bf4,&local_c08);
                  if (-1 < (int)piVar8) break;
                  piVar8 = (int *)FUN_00033558();
                } while (*piVar8 == 4);
              }
              goto LAB_00015b18;
            }
            if (uVar22 < local_c5c) {
              if ((int)uVar26 < 1) {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_00035b54(uVar21);
                  FUN_00035b78(uVar6);
                  uVar21 = uVar21 + 1;
                  FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while (uVar21 < local_c5c);
              }
              else if ((int)uVar30 < (int)uVar18) {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_00035b54(uVar21);
                  FUN_00035b78(uVar6);
                  FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  uVar7 = FUN_000363c0();
                  FUN_00032864(uVar7,(uVar18 + 1) - uVar30);
                  FUN_0003ae30(extraout_r1_03 + uVar30);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < local_c5c);
              }
              else {
                uVar21 = uVar22;
                do {
                  local_c00 = FUN_00035b54(uVar21);
                  FUN_00035b78(uVar6);
                  FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                  FUN_0003ae30(uVar30);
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
                  FUN_00035b78(uVar21 & 0xffff);
                  uVar21 = uVar21 + 1;
                  FUN_000361b8(iVar5,puVar24,uVar12,0x4000,&local_c04,0x10);
                } while ((int)uVar21 <= (int)uVar19);
                local_c60 = (undefined1 *)((int)local_c60 + 1);
                puVar28 = puVar28 + 1;
                uVar21 = uVar6;
              } while ((int)local_c60 < iVar13);
            }
          }
        }
      }
      FUN_0003ab30(iVar5);
    }
  }
  return 0;
}

// Function: FUN_00015e4c @ 00015e4c

undefined4 FUN_00015e4c(int param_1)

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
  iVar7 = FUN_00036300(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_68c = 1;
  FUN_000361f0(iVar7,0,3,&local_68c,4);
  local_6ac = (uint)*(ushort *)(param_1 + 0x18);
  if ((local_6ac == 0) && (local_6ac = (uint)*(ushort *)(param_1 + 0x16), local_6ac == 0)) {
    uVar15 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar15 == 0) {
      local_6a8 = 0x28;
      local_6ac = 0x28;
      local_6bc = 0x28;
      goto LAB_00015f70;
    }
    local_6bc = 0x28;
LAB_00015f44:
    local_6ac = uVar15;
  }
  else {
    local_6bc = local_6ac;
    if (local_6ac < 0x28) {
      local_6bc = 0x28;
    }
    uVar15 = (uint)*(ushort *)(param_1 + 0x1a);
    if (uVar15 != 0) goto LAB_00015f44;
  }
  if ((int)DAT_00016f34 <= (int)local_6ac) {
    local_6ac = DAT_00016f34;
  }
  if ((int)local_6ac < 0x28) {
    local_6ac = 0x28;
  }
  local_6a8 = local_6ac;
  if ((int)local_6ac < (int)local_6bc) {
    local_6a8 = local_6bc;
  }
LAB_00015f70:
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
              uVar14 << 0xd | local_648 & (ushort)DAT_00016f38;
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
  lVar37 = FUN_0003aafc();
  lVar37 = lVar37 + (ulonglong)*(uint *)(param_1 + 0x10);
  uVar18 = (uint)lVar37;
  iVar19 = (int)((ulonglong)lVar37 >> 0x20);
  iVar20 = *(int *)(param_1 + 0x10f8);
  iVar21 = iVar20;
  if (iVar20 < 1) {
    iVar21 = 1;
  }
  uVar8 = FUN_00036138(*(undefined2 *)(param_1 + 2));
  iVar2 = DAT_00016f3c;
  uVar22 = *(uint *)(param_1 + 0x10fc);
  if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
    uVar22 = uVar8;
  }
  uVar34 = uVar29 & ~((int)uVar29 >> 0x1f);
  if (*(char *)(param_1 + 0x28) == '\0') {
    if (*(char *)(param_1 + 0x14) != '\0') {
      puVar23 = (undefined1 *)(DAT_00016f3c + 0x1669f);
      piVar24 = (int *)(DAT_00016f40 + 0x160dc);
      do {
        uVar38 = FUN_0003aafc(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar12 = local_6bc;
        if ((int)local_6bc < (int)local_6ac) {
          uVar9 = FUN_000363c0();
          FUN_00032864(uVar9,(local_6a8 + 1) - local_6bc);
          uVar12 = extraout_r1 + local_6bc;
        }
        uVar26 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar26 < 1) {
          if ((int)DAT_00016f34 <= (int)uVar12) {
            uVar12 = DAT_00016f34;
          }
          if (*piVar24 == 0) {
            puVar28 = (undefined1 *)(iVar2 + 0x160c3);
            do {
              uVar3 = FUN_000363c0();
              puVar28 = puVar28 + 1;
              *puVar28 = uVar3;
            } while (puVar28 != puVar23);
            *(undefined4 *)(DAT_00016f44 + 0x16184) = 1;
          }
          FUN_000378f0(auStack_640,DAT_00016f48 + 0x16194,uVar12);
        }
        else {
          if ((int)DAT_00016f34 <= (int)uVar26) {
            uVar26 = DAT_00016f34;
          }
          FUN_000378f0(auStack_640,param_1 + 0x29,uVar26);
          uVar12 = uVar26;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar25 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar26 < (int)uVar25)) {
            if ((int)DAT_00016f34 <= (int)uVar25) {
              uVar25 = DAT_00016f34;
            }
            uVar12 = uVar25;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar26 < (int)uVar25) {
                puVar28 = (undefined1 *)((int)local_668 + uVar26 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00032864(iVar10,uVar26);
                  iVar10 = iVar10 + 1;
                  puVar28 = puVar28 + 1;
                  *puVar28 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_02);
                } while (iVar10 != uVar25 - uVar26);
              }
            }
            else if ((int)uVar26 < (int)uVar25) {
              puVar28 = (undefined1 *)((int)local_668 + uVar26 + 0x27);
              do {
                uVar3 = FUN_000363c0();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar3;
              } while (puVar28 != auStack_640 + (uVar25 - 1));
            }
          }
        }
        local_668[1] = FUN_00035b78(uVar12 + 0x28 & 0xffff);
        uVar5 = FUN_000363c0();
        local_6d4 = 0;
        local_668[2] = FUN_00035b78(uVar5);
        iVar10 = FUN_000363c0();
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
            local_652 = FUN_00035b78(uVar26 & 0xffff);
            uVar5 = FUN_00035b78(uVar26 & 0xffff);
            local_688 = CONCAT22(uVar5,(undefined2)local_688);
            local_65c = FUN_000319ac(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_000363c0();
            }
            local_654 = FUN_00035b78(sVar6);
            FUN_000363c0();
            local_650 = FUN_00035b54();
            iVar10 = FUN_000363c0();
            local_646 = FUN_00035b78(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016f4c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001b5a8(local_668,0x14);
            local_644 = FUN_0001b618(&local_654,uVar12 + 0x14,local_65c,local_658,6);
            uVar11 = FUN_000361b8(iVar7,local_668,uVar12 + 0x28,0x4000,&local_688,0x10);
            if (0 < (int)uVar29) {
              uVar25 = uVar34;
              if ((int)uVar34 < (int)uVar15) {
                uVar11 = FUN_000363c0(uVar11);
                FUN_00032864(uVar11,(uVar15 + 1) - uVar34);
                uVar25 = extraout_r1_00 + uVar34;
              }
              FUN_0003ae30(uVar25);
            }
            uVar26 = uVar26 + 1;
          } while ((int)uVar26 <= (int)uVar22);
          local_6d4 = local_6d4 + 1;
        } while (iVar21 != local_6d4);
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  else {
    uVar12 = FUN_00036114(*(undefined4 *)(param_1 + 0x24));
    iVar2 = DAT_00016f50;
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
      puVar23 = (undefined1 *)(DAT_00016f50 + 0x16a77);
      piVar24 = (int *)(DAT_00016f54 + 0x164b4);
      do {
        uVar38 = FUN_0003aafc(0);
        iVar10 = (int)((ulonglong)uVar38 >> 0x20);
        bVar36 = (uint)uVar38 < uVar18;
        if ((int)(iVar10 - (iVar19 + (uint)bVar36)) < 0 ==
            (SBORROW4(iVar10,iVar19) != SBORROW4(iVar10 - iVar19,(uint)bVar36))) break;
        uVar26 = local_6bc;
        if ((int)local_6bc < (int)local_6ac) {
          uVar9 = FUN_000363c0();
          FUN_00032864(uVar9,(local_6a8 + 1) - local_6bc);
          uVar26 = extraout_r1_01 + local_6bc;
        }
        uVar25 = *(uint *)(param_1 + 0x102c);
        if ((int)uVar25 < 1) {
          if ((int)DAT_00016f34 <= (int)uVar26) {
            uVar26 = DAT_00016f34;
          }
          if (*piVar24 == 0) {
            puVar28 = (undefined1 *)(iVar2 + 0x1649b);
            do {
              uVar3 = FUN_000363c0();
              puVar28 = puVar28 + 1;
              *puVar28 = uVar3;
            } while (puVar28 != puVar23);
            *(undefined4 *)(DAT_00016f58 + 0x16568) = 1;
          }
          FUN_000378f0(auStack_640,DAT_00016f5c + 0x16578,uVar26);
        }
        else {
          if ((int)DAT_00016f34 <= (int)uVar25) {
            uVar25 = DAT_00016f34;
          }
          FUN_000378f0(auStack_640,param_1 + 0x29,uVar25);
          uVar26 = uVar25;
          if ((*(int *)(param_1 + 0x1c) != 0) &&
             (uVar27 = (uint)*(ushort *)(param_1 + 0x16), (int)uVar25 < (int)uVar27)) {
            if ((int)DAT_00016f60 <= (int)uVar27) {
              uVar27 = DAT_00016f60;
            }
            uVar26 = uVar27;
            if (*(int *)(param_1 + 0x10b4) == 0) {
              if ((int)uVar25 < (int)uVar27) {
                puVar28 = (undefined1 *)((int)local_668 + uVar25 + 0x27);
                iVar10 = 0;
                do {
                  FUN_00032864(iVar10,uVar25);
                  iVar10 = iVar10 + 1;
                  puVar28 = puVar28 + 1;
                  *puVar28 = *(undefined1 *)(param_1 + 0x29 + extraout_r1_03);
                } while (iVar10 != uVar27 - uVar25);
              }
            }
            else if ((int)uVar25 < (int)uVar27) {
              puVar28 = (undefined1 *)((int)local_668 + uVar25 + 0x27);
              do {
                uVar3 = FUN_000363c0();
                puVar28 = puVar28 + 1;
                *puVar28 = uVar3;
              } while (auStack_640 + (uVar27 - 1) != puVar28);
            }
          }
        }
        uVar25 = uVar26 + 0x28;
        local_668[1] = FUN_00035b78(uVar25 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_674 = FUN_00035b54(uVar12);
          local_658 = local_674;
          uVar5 = FUN_000363c0();
          local_668[2] = FUN_00035b78(uVar5);
          local_65c = FUN_000319ac(param_1 + 0x1108);
          iVar10 = FUN_000363c0();
          sVar6 = *(short *)(param_1 + 0x20);
          bVar16 = (byte)iVar10 & 0x3f;
          if (iVar10 < 1) {
            bVar16 = -(-(byte)iVar10 & 0x3f);
          }
          local_660 = bVar16 + 0x40;
          if (sVar6 == 0) {
            sVar6 = FUN_000363c0();
          }
          local_654 = FUN_00035b78(sVar6);
          FUN_000363c0();
          local_650 = FUN_00035b54();
          iVar10 = FUN_000363c0();
          iVar30 = uVar26 + 0x14;
          local_646 = FUN_00035b78(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016f4c >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_65e = 0;
          local_644 = 0;
          local_65e = FUN_0001b5a8(local_668,0x14);
          local_644 = FUN_0001b618(&local_654,iVar30,local_65c,local_658,6);
          uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
          if (1 < iVar20) {
            puVar31 = (undefined4 *)(param_1 + 0x10bc);
            local_6d0 = 1;
            do {
              uVar26 = uVar8;
              do {
                local_674 = *puVar31;
                local_658 = local_674;
                local_652 = FUN_00035b78(uVar26 & 0xffff);
                local_65c = FUN_000319ac(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_000363c0();
                  local_654 = FUN_00035b78(uVar5);
                  local_65e = sVar6;
                  local_644 = sVar6;
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  local_644 = FUN_0001b618(&local_654,iVar30,local_65c,local_658,6);
                }
                else {
                  local_654 = FUN_00035b78(sVar6);
                  local_65e = 0;
                  local_644 = 0;
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  local_644 = FUN_0001b618(&local_654,iVar30,local_65c,local_658,6);
                }
                uVar26 = uVar26 + 1;
                uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
              } while ((int)uVar26 <= (int)uVar22);
              local_6d0 = local_6d0 + 1;
              puVar31 = puVar31 + 1;
            } while (local_6d0 < iVar21);
          }
LAB_00016bfc:
          if (0 < (int)uVar29) {
            uVar26 = uVar34;
            if ((int)uVar34 < (int)uVar15) {
              uVar9 = FUN_000363c0(uVar9);
              FUN_00032864(uVar9,(uVar15 + 1) - uVar34);
              uVar26 = extraout_r1_04 + uVar34;
            }
            FUN_0003ae30(uVar26);
          }
        }
        else {
          if (*(char *)(param_1 + 0x28) == '\x1f') {
            local_674 = FUN_00035b54(uVar12);
            local_658 = local_674;
            uVar5 = FUN_000363c0();
            local_668[2] = FUN_00035b78(uVar5);
            iVar30 = param_1 + 0x1108;
            local_65c = FUN_000319ac(iVar30);
            iVar10 = FUN_000363c0();
            sVar6 = *(short *)(param_1 + 0x20);
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_660 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_000363c0();
            }
            local_654 = FUN_00035b78(sVar6);
            FUN_000363c0();
            local_650 = FUN_00035b54();
            iVar10 = FUN_000363c0();
            iVar32 = uVar26 + 0x14;
            local_646 = FUN_00035b78(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016f4c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001b5a8(local_668,0x14);
            local_644 = FUN_0001b618(&local_654,iVar32,local_65c,local_658,6);
            uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
            if (0 < (int)uVar29) {
              uVar26 = uVar34;
              if ((int)uVar34 < (int)uVar15) {
                uVar9 = FUN_000363c0(uVar9);
                FUN_00032864(uVar9,(uVar15 + 1) - uVar34);
                uVar26 = extraout_r1_05 + uVar34;
              }
              FUN_0003ae30(uVar26);
            }
            local_674 = FUN_00035b54(local_6c0);
            local_658 = local_674;
            uVar5 = FUN_000363c0();
            local_668[2] = FUN_00035b78(uVar5);
            local_65c = FUN_000319ac(iVar30);
            iVar10 = FUN_000363c0();
            sVar6 = *(short *)(param_1 + 0x20);
            bVar16 = (byte)iVar10 & 0x3f;
            if (iVar10 < 1) {
              bVar16 = -(-(byte)iVar10 & 0x3f);
            }
            local_660 = bVar16 + 0x40;
            if (sVar6 == 0) {
              sVar6 = FUN_000363c0();
            }
            local_654 = FUN_00035b78(sVar6);
            FUN_000363c0();
            local_650 = FUN_00035b54();
            iVar10 = FUN_000363c0();
            local_646 = FUN_00035b78(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016f4c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_65e = 0;
            local_644 = 0;
            local_65e = FUN_0001b5a8(local_668,0x14);
            local_644 = FUN_0001b618(&local_654,iVar32,local_65c,local_658,6);
            uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
            if (1 < iVar20) {
              puVar31 = (undefined4 *)(param_1 + 0x10bc);
              local_6d0 = 1;
              do {
                uVar26 = uVar8;
                do {
                  while( true ) {
                    local_674 = *puVar31;
                    local_658 = local_674;
                    local_652 = FUN_00035b78(uVar26 & 0xffff);
                    local_65c = FUN_000319ac(iVar30);
                    sVar6 = *(short *)(param_1 + 0x20);
                    if (sVar6 == 0) break;
                    local_654 = FUN_00035b78(sVar6);
                    local_65e = 0;
                    local_644 = 0;
                    local_65e = FUN_0001b5a8(local_668,0x14);
                    local_644 = FUN_0001b618(&local_654,iVar32,local_65c,local_658,6);
                    uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
                    uVar26 = uVar26 + 1;
                    if ((int)uVar22 < (int)uVar26) goto LAB_00016be0;
                  }
                  uVar5 = FUN_000363c0();
                  local_654 = FUN_00035b78(uVar5);
                  local_65e = sVar6;
                  local_644 = sVar6;
                  local_65e = FUN_0001b5a8(local_668,0x14);
                  local_644 = FUN_0001b618(&local_654,iVar32,local_65c,local_658,6);
                  uVar9 = FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
                  uVar26 = uVar26 + 1;
                } while ((int)uVar26 <= (int)uVar22);
LAB_00016be0:
                local_6d0 = local_6d0 + 1;
                puVar31 = puVar31 + 1;
              } while (local_6d0 < iVar21);
            }
            goto LAB_00016bfc;
          }
          if (uVar12 + 1 < local_6c0) {
            uVar27 = uVar12 + 1;
            do {
              local_674 = FUN_00035b54(uVar27);
              local_658 = local_674;
              uVar5 = FUN_000363c0();
              local_668[2] = FUN_00035b78(uVar5);
              local_65c = FUN_000319ac(param_1 + 0x1108);
              iVar10 = FUN_000363c0();
              uVar27 = uVar27 + 1;
              sVar6 = *(short *)(param_1 + 0x20);
              bVar16 = (byte)iVar10 & 0x3f;
              if (iVar10 < 1) {
                bVar16 = -(-(byte)iVar10 & 0x3f);
              }
              local_660 = bVar16 + 0x40;
              if (sVar6 == 0) {
                sVar6 = FUN_000363c0();
              }
              local_654 = FUN_00035b78(sVar6);
              FUN_000363c0();
              local_650 = FUN_00035b54();
              iVar10 = FUN_000363c0();
              local_646 = FUN_00035b78(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_00016f4c >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_65e = 0;
              local_644 = 0;
              local_65e = FUN_0001b5a8(local_668,0x14);
              local_644 = FUN_0001b618(&local_654,uVar26 + 0x14,local_65c,local_658,6);
              FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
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
                local_652 = FUN_00035b78(uVar27 & 0xffff);
                local_65c = FUN_000319ac(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_000363c0();
                  local_654 = FUN_00035b78(uVar5);
                }
                else {
                  local_654 = FUN_00035b78(*(short *)(param_1 + 0x20));
                }
                local_644 = 0;
                uVar27 = uVar27 + 1;
                local_65e = local_644;
                local_65e = FUN_0001b5a8(local_668,0x14);
                local_644 = FUN_0001b618(&local_654,uVar26 + 0x14,local_65c,local_658,6);
                FUN_000361b8(iVar7,local_668,uVar25,0x4000,&local_678,0x10);
              } while ((int)uVar27 <= (int)uVar22);
              local_6d0 = local_6d0 + 1;
              puVar31 = puVar31 + 1;
            } while (local_6d0 < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  FUN_0003ab30(iVar7);
  return 0;
}

// Function: FUN_0001709c @ 0001709c

void FUN_0001709c(int param_1,int param_2,int param_3,int param_4,int param_5)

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

// Function: FUN_0001713c @ 0001713c

int FUN_0001713c(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_20 [4];
  
  iVar1 = FUN_00036300(2,1,0);
  if (-1 < iVar1) {
    uVar2 = FUN_000335bc(iVar1,3,0);
    FUN_000335bc(iVar1,4,uVar2 | 0x800);
    if (param_2 != 0) {
      local_20[2] = 1;
      local_20[3] = 0;
      FUN_000361f0(iVar1,1,0xd,local_20 + 2,8);
    }
    iVar3 = FUN_00035a10(iVar1,param_1,0x10);
    if ((-1 < iVar3) || (piVar4 = (int *)FUN_00033558(), *piVar4 == 0x73)) {
      local_20[3] = 4;
      local_20[2] = iVar1;
      iVar3 = FUN_0003668c(local_20 + 2,1,2000);
      if ((0 < iVar3) && ((local_20[3] & 0x40000U) != 0)) {
        local_20[1] = 4;
        local_20[0] = 0;
        FUN_00035a6c(iVar1,1,4,local_20,local_20 + 1);
        if (local_20[0] == 0) {
          return iVar1;
        }
      }
    }
    FUN_0003ab30(iVar1);
  }
  return -1;
}

// Function: FUN_00017268 @ 00017268

void FUN_00017268(undefined4 param_1,int param_2,uint param_3)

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
  
  uVar2 = DAT_000173e8;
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
    if (iVar7 < 1) goto LAB_00017350;
  }
  iVar8 = 0;
  iVar9 = 0;
  do {
    iVar3 = FUN_0003619c(param_1,local_40 + iVar8,iVar7 - iVar8,0x4000);
    iVar9 = iVar9 + 1;
    if (iVar3 < 1) {
      if (iVar3 == 0) {
        return;
      }
      piVar4 = (int *)FUN_00033558();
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
      FUN_0003aad8(&local_38);
    }
    else {
      iVar8 = iVar8 + iVar3;
      iVar9 = 0;
    }
  } while (iVar8 < iVar7);
LAB_00017350:
  uVar2 = DAT_000173e8;
  if (0 < (int)param_3) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar9 = FUN_0003619c(param_1,param_2 + iVar7,param_3 - iVar7,0x4000);
      iVar8 = iVar8 + 1;
      if (iVar9 < 1) {
        if (iVar9 == 0) {
          return;
        }
        piVar4 = (int *)FUN_00033558();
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
        FUN_0003aad8(&local_38);
      }
      else {
        iVar7 = iVar7 + iVar9;
        iVar8 = 0;
      }
    } while (iVar7 < (int)param_3);
  }
  return;
}

// Function: FUN_000173ec @ 000173ec

void FUN_000173ec(undefined4 param_1,int param_2,int param_3)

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
  
  uVar4 = FUN_0003832c(param_2);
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
  FUN_000378f0(local_228 + iVar12,param_2,uVar4);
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
    uVar8 = DAT_000177b0;
    uVar6 = DAT_000177a4;
    uVar10 = DAT_000177a8;
    uVar16 = DAT_000177ac;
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
  FUN_00017268(param_1,local_228,iVar5);
  return;
}

// Function: FUN_000177b4 @ 000177b4

void FUN_000177b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  iVar2 = FUN_000363c0();
  iVar1 = DAT_000178e0;
  uVar9 = *(undefined4 *)
           (DAT_000178e4 + 0x177f4 +
           (iVar2 + ((int)((longlong)DAT_000178dc * (longlong)iVar2 >> 0x21) - (iVar2 >> 0x1f)) * -9
           ) * 4);
  uVar8 = *(undefined4 *)(DAT_000178e0 + 0x17864);
  uVar3 = FUN_000363c0();
  uVar4 = uVar3 & 3;
  if ((int)uVar3 < 1) {
    uVar4 = -(-uVar3 & 3);
  }
  uVar10 = *(undefined4 *)(DAT_000178e8 + 0x17818 + uVar4 * 4);
  iVar5 = FUN_000363c0();
  iVar2 = DAT_000178ec;
  uVar11 = *(undefined4 *)
            (DAT_000178f0 + 0x17840 +
            (iVar5 + ((int)((ulonglong)((longlong)DAT_000178ec * (longlong)iVar5) >> 0x20) -
                     (iVar5 >> 0x1f)) * -3) * 4);
  iVar5 = FUN_000363c0();
  uVar7 = *(undefined4 *)
           (DAT_000178f4 + 0x17860 +
           (iVar5 + ((int)((ulonglong)((longlong)iVar5 * (longlong)iVar2) >> 0x20) - (iVar5 >> 0x1f)
                    ) * -3) * 4);
  uVar3 = FUN_000363c0();
  uVar4 = uVar3 & 3;
  if ((int)uVar3 < 1) {
    uVar4 = -(-uVar3 & 3);
  }
  if (param_3 == 2) {
    uVar6 = *(undefined4 *)(iVar1 + 0x17854);
  }
  else if (param_3 == 4) {
    uVar6 = *(undefined4 *)(iVar1 + 0x17858);
  }
  else {
    uVar6 = *(undefined4 *)(iVar1 + 0x1785c);
  }
  FUN_00037610(param_1,param_2,uVar6,param_5,param_6,param_4,uVar8,uVar7,
               *(undefined4 *)(DAT_000178f8 + 0x17880 + uVar4 * 4),uVar9,uVar10,uVar11);
  return;
}

// Function: FUN_000178fc @ 000178fc

void FUN_000178fc(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  bool bVar19;
  
  uVar2 = DAT_00017ad8;
  iVar1 = DAT_00017ad4;
  iVar17 = DAT_00017ad0;
  iVar7 = DAT_00017acc;
  uVar9 = DAT_00017ac8;
  pbVar5 = (byte *)(DAT_00017ac0 + 0x1791b);
  pcVar6 = (char *)(DAT_00017ac4 + 0x1791f);
  *(undefined4 *)(DAT_00017abc + 0x17918) = 1;
  do {
    uVar12 = iVar7 * (uVar9 + iVar17 + (uVar9 + iVar17 >> 0xd));
    pbVar5 = pbVar5 + 1;
    uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
    uVar16 = iVar7 * (uVar9 + (uVar9 >> 0xd));
    uVar9 = uVar9 + iVar1;
    pcVar6 = pcVar6 + 1;
    *pcVar6 = (*pbVar5 << (8 - uVar12 & 0xff) | *pbVar5 >> uVar12) -
              ((char)uVar16 + (char)(uVar16 >> 0x11));
    iVar4 = DAT_00017ae0;
    iVar3 = DAT_00017adc;
  } while (uVar9 != uVar2);
  pcVar6 = (char *)(DAT_00017adc + 0x17994);
  iVar7 = 1;
  *(undefined1 *)(DAT_00017adc + 0x186bc) = 0;
  *(char **)(iVar4 + 0x179a8) = pcVar6;
  iVar17 = DAT_00017ae4 + 0x179b8;
  do {
    pcVar13 = pcVar6 + 1;
    bVar19 = iVar7 == 0x31;
    if (iVar7 < 0x32) {
      bVar19 = *pcVar6 == '\0';
    }
    if (bVar19) {
      *(char **)(iVar17 + iVar7 * 4) = pcVar13;
      iVar7 = iVar7 + 1;
    }
    iVar4 = DAT_00017aec;
    iVar1 = DAT_00017ae8;
    pcVar6 = pcVar13;
  } while (pcVar13 != (char *)(iVar3 + 0x186bc));
  puVar18 = (undefined4 *)(DAT_00017ae8 + 0x179e4);
  *(undefined4 *)(DAT_00017aec + 0x179f0) = *(undefined4 *)(DAT_00017ae8 + 0x17a08);
  iVar7 = DAT_00017af0;
  puVar10 = (undefined4 *)(DAT_00017af0 + 0x17a00);
  *(undefined4 *)(DAT_00017af0 + 0x17a04) = *(undefined4 *)(iVar1 + 0x17a1c);
  iVar17 = DAT_00017af4;
  *(undefined4 *)(iVar4 + 0x179f4) = *(undefined4 *)(iVar1 + 0x17a0c);
  *(undefined4 *)(iVar4 + 0x179f8) = *(undefined4 *)(iVar1 + 0x17a10);
  iVar3 = DAT_00017af8;
  *(undefined4 *)(iVar4 + 0x179fc) = *(undefined4 *)(iVar1 + 0x17a14);
  iVar4 = DAT_00017afc;
  *(undefined4 *)(iVar7 + 0x17a08) = *(undefined4 *)(iVar1 + 0x17a20);
  *puVar10 = *(undefined4 *)(iVar1 + 0x17a18);
  uVar8 = *(undefined4 *)(iVar1 + 0x179e8);
  uVar11 = *(undefined4 *)(iVar1 + 0x179ec);
  uVar14 = *(undefined4 *)(iVar1 + 0x179f0);
  *(undefined4 *)(iVar17 + 0x17a18) = *puVar18;
  *(undefined4 *)(iVar17 + 0x17a1c) = uVar8;
  *(undefined4 *)(iVar17 + 0x17a20) = uVar11;
  *(undefined4 *)(iVar17 + 0x17a24) = uVar14;
  uVar8 = *(undefined4 *)(iVar1 + 0x179f8);
  uVar11 = *(undefined4 *)(iVar1 + 0x179fc);
  uVar14 = *(undefined4 *)(iVar1 + 0x17a00);
  *(undefined4 *)(iVar17 + 0x17a28) = *(undefined4 *)(iVar1 + 0x179f4);
  *(undefined4 *)(iVar17 + 0x17a2c) = uVar8;
  *(undefined4 *)(iVar17 + 0x17a30) = uVar11;
  *(undefined4 *)(iVar17 + 0x17a34) = uVar14;
  *(undefined4 *)(iVar17 + 0x17a38) = *(undefined4 *)(iVar1 + 0x17a04);
  iVar17 = DAT_00017b04;
  iVar7 = DAT_00017b00;
  uVar15 = *(undefined4 *)(iVar1 + 0x17a24);
  uVar8 = *(undefined4 *)(iVar1 + 0x17a30);
  *(undefined4 *)(iVar3 + 0x17a3c) = uVar8;
  *(undefined4 *)(iVar3 + 0x17a48) = uVar8;
  *(undefined4 *)(iVar4 + 0x17a58) = uVar8;
  *(undefined4 *)(iVar4 + 0x17a64) = uVar8;
  uVar8 = *(undefined4 *)(iVar1 + 0x17a28);
  uVar11 = *(undefined4 *)(iVar1 + 0x17a34);
  uVar14 = *(undefined4 *)(iVar1 + 0x17a38);
  *(undefined4 *)(iVar17 + 0x17a8c) = uVar8;
  *(undefined4 *)(iVar7 + 0x17a88) = uVar8;
  uVar8 = *(undefined4 *)(iVar1 + 0x17a2c);
  *(undefined4 *)(iVar17 + 0x17a88) = uVar15;
  *(undefined4 *)(iVar7 + 0x17a84) = uVar15;
  *(undefined4 *)(iVar17 + 0x17a90) = uVar8;
  *(undefined4 *)(iVar7 + 0x17a8c) = uVar8;
  *(undefined4 *)(iVar3 + 0x17a40) = uVar11;
  *(undefined4 *)(iVar4 + 0x17a5c) = uVar11;
  *(undefined4 *)(iVar3 + 0x17a44) = uVar14;
  *(undefined4 *)(iVar4 + 0x17a60) = uVar14;
  return;
}

// Function: FUN_00017b08 @ 00017b08

undefined4
FUN_00017b08(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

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
  uVar2 = FUN_00032cec(param_2);
  uVar3 = FUN_000363c0();
  FUN_00032864(uVar3,uVar2);
  uVar6 = 1;
  iVar4 = extraout_r1;
  while ((uVar1 = uVar6 << 1, 0 < iVar4 || ((param_2 & uVar6) == 0))) {
    uVar6 = uVar1 & 0xff;
    if ((uVar1 & param_2) != 0) {
      iVar4 = iVar4 + -1;
    }
  }
  iVar4 = FUN_000177b4(auStack_418,0x400,uVar6,param_3,param_4,param_5);
  if ((-1 < iVar4) &&
     ((iVar4 = FUN_0003619c(param_1,auStack_418,iVar4,DAT_00017be0), 0 < iVar4 ||
      (piVar5 = (int *)FUN_00033558(), *piVar5 == 0xb)))) {
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_00018b7c @ 00018b7c

int FUN_00018b7c(undefined1 *param_1,int param_2,char *param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_38 [20];
  
  iVar5 = DAT_00019384;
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
      FUN_000378f0(param_1 + 2,*(undefined4 *)(iVar5 + 0x1932c),4);
      goto LAB_00018bc0;
    }
    uVar3 = 0x82;
  }
  iVar8 = 3;
  iVar7 = 2;
  iVar6 = 1;
  *param_1 = uVar3;
LAB_00018bc0:
  uVar1 = FUN_0003832c(param_4);
  iVar5 = uVar1 + iVar8;
  if (0x400 < iVar5) {
    return -1;
  }
  param_1[iVar6] = 0x41;
  if (0x7e < uVar1) {
    return -1;
  }
  param_1[iVar7] = (char)uVar1;
  FUN_000378f0(param_1 + iVar8,param_4,uVar1);
  param_1[iVar5] = 0x87;
  if (((param_3 == (char *)0x0) || (*param_3 != '/')) || (param_3[1] != '\0')) {
    uVar1 = FUN_0003832c(param_3);
    iVar6 = uVar1 + iVar5 + 3;
    if (0x400 < iVar6) {
      return -1;
    }
    param_1[iVar5 + 1] = 0x44;
    if (0x7e < uVar1) {
      return -1;
    }
    param_1[iVar5 + 2] = (char)uVar1;
    FUN_000378f0(param_1 + iVar5 + 3,param_3,uVar1);
  }
  else {
    iVar6 = iVar5 + 2;
    param_1[iVar5 + 1] = 0x84;
  }
  iVar7 = FUN_000363c0();
  iVar5 = DAT_00019364;
  uVar9 = *(undefined4 *)
           (DAT_00019360 + 0x18c7c +
           (iVar7 + ((int)((ulonglong)((longlong)iVar7 * (longlong)DAT_0001935c) >> 0x20) -
                    (iVar7 >> 0x1f)) * -3) * 4);
  iVar7 = FUN_0003832c(uVar9,(int)((longlong)iVar7 * (longlong)DAT_0001935c));
  uVar4 = *(undefined4 *)(iVar5 + 0x18d14);
  iVar8 = FUN_0003832c(uVar4);
  if (iVar6 + 3 + iVar7 + iVar8 < 0x401) {
    param_1[iVar6] = 0;
    (param_1 + iVar6)[1] = (char)iVar8;
    FUN_000378f0(param_1 + iVar6 + 2,uVar4,iVar8);
    iVar8 = iVar8 + iVar6 + 2;
    param_1[iVar8] = (char)iVar7;
    iVar8 = iVar8 + 1;
    FUN_000378f0(param_1 + iVar8,uVar9,iVar7);
    iVar7 = iVar7 + iVar8;
    if (-1 < iVar7) {
      uVar4 = *(undefined4 *)(iVar5 + 0x18d18);
      iVar6 = FUN_0003832c(uVar4);
      uVar9 = *(undefined4 *)(iVar5 + 0x18d1c);
      iVar8 = FUN_0003832c(uVar9);
      if (iVar7 + 3 + iVar6 + iVar8 < 0x401) {
        param_1[iVar7] = 0;
        (param_1 + iVar7)[1] = (char)iVar6;
        FUN_000378f0(param_1 + iVar7 + 2,uVar4,iVar6);
        iVar6 = iVar6 + iVar7 + 2;
        param_1[iVar6] = (char)iVar8;
        iVar6 = iVar6 + 1;
        FUN_000378f0(param_1 + iVar6,uVar9,iVar8);
        iVar8 = iVar8 + iVar6;
        if (-1 < iVar8) {
          uVar2 = FUN_000363c0();
          uVar1 = uVar2 & 3;
          if ((int)uVar2 < 1) {
            uVar1 = -(-uVar2 & 3);
          }
          uVar9 = *(undefined4 *)(DAT_00019368 + 0x18da0 + uVar1 * 4);
          iVar6 = FUN_0003832c(uVar9);
          uVar4 = *(undefined4 *)(iVar5 + 0x18d20);
          iVar7 = FUN_0003832c(uVar4);
          if (iVar8 + 3 + iVar6 + iVar7 < 0x401) {
            param_1[iVar8] = 0;
            (param_1 + iVar8)[1] = (char)iVar7;
            FUN_000378f0(param_1 + iVar8 + 2,uVar4,iVar7);
            iVar7 = iVar7 + iVar8 + 2;
            param_1[iVar7] = (char)iVar6;
            iVar7 = iVar7 + 1;
            FUN_000378f0(param_1 + iVar7,uVar9,iVar6);
            iVar6 = iVar6 + iVar7;
            if (-1 < iVar6) {
              uVar9 = *(undefined4 *)(iVar5 + 0x18d24);
              iVar7 = FUN_0003832c(uVar9);
              uVar4 = *(undefined4 *)(iVar5 + 0x18d28);
              iVar5 = FUN_0003832c(uVar4);
              if (iVar6 + 3 + iVar7 + iVar5 < 0x401) {
                param_1[iVar6] = 0;
                (param_1 + iVar6)[1] = (char)iVar7;
                iVar8 = iVar7 + iVar6 + 2;
                FUN_000378f0(param_1 + iVar6 + 2,uVar9,iVar7);
                param_1[iVar8] = (char)iVar5;
                iVar8 = iVar8 + 1;
                FUN_000378f0(param_1 + iVar8,uVar4,iVar5);
                iVar5 = iVar5 + iVar8;
                if (-1 < iVar5) {
                  iVar6 = FUN_000363c0();
                  uVar4 = *(undefined4 *)
                           (DAT_00019370 + 0x18ec8 +
                           (iVar6 + ((int)((longlong)DAT_0001936c * (longlong)iVar6 >> 0x21) -
                                    (iVar6 >> 0x1f)) * -9) * 4);
                  iVar6 = FUN_0003832c(uVar4);
                  iVar7 = iVar6 + iVar5 + 2;
                  if (iVar7 < 0x401) {
                    param_1[iVar5] = 0x7a;
                    (param_1 + iVar5)[1] = (char)iVar6;
                    FUN_000378f0(param_1 + iVar5 + 2,uVar4);
                    if (-1 < iVar7) {
                      uVar2 = FUN_000363c0();
                      iVar5 = DAT_00019378;
                      uVar1 = uVar2 & 3;
                      if ((int)uVar2 < 1) {
                        uVar1 = -(-uVar2 & 3);
                      }
                      uVar9 = *(undefined4 *)(DAT_00019374 + 0x18f20 + uVar1 * 4);
                      iVar6 = FUN_0003832c(uVar9);
                      uVar4 = *(undefined4 *)(iVar5 + 0x18fd8);
                      iVar8 = FUN_0003832c(uVar4);
                      if (iVar7 + 3 + iVar6 + iVar8 < 0x401) {
                        param_1[iVar7] = 0;
                        (param_1 + iVar7)[1] = (char)iVar8;
                        FUN_000378f0(param_1 + iVar7 + 2,uVar4,iVar8);
                        iVar8 = iVar8 + iVar7 + 2;
                        param_1[iVar8] = (char)iVar6;
                        iVar8 = iVar8 + 1;
                        FUN_000378f0(param_1 + iVar8,uVar9,iVar6);
                        iVar6 = iVar6 + iVar8;
                        if (-1 < iVar6) {
                          uVar4 = *(undefined4 *)(iVar5 + 0x18fdc);
                          iVar7 = FUN_0003832c(uVar4);
                          uVar9 = *(undefined4 *)(iVar5 + 0x18fe0);
                          iVar8 = FUN_0003832c(uVar9);
                          if (iVar6 + 3 + iVar7 + iVar8 < 0x401) {
                            param_1[iVar6] = 0;
                            (param_1 + iVar6)[1] = (char)iVar7;
                            FUN_000378f0(param_1 + iVar6 + 2,uVar4,iVar7);
                            iVar7 = iVar7 + iVar6 + 2;
                            param_1[iVar7] = (char)iVar8;
                            iVar7 = iVar7 + 1;
                            FUN_000378f0(param_1 + iVar7,uVar9,iVar8);
                            iVar8 = iVar8 + iVar7;
                            if (-1 < iVar8) {
                              uVar4 = *(undefined4 *)(iVar5 + 0x18fe4);
                              iVar6 = FUN_0003832c(uVar4);
                              uVar9 = *(undefined4 *)(iVar5 + 0x18fe8);
                              iVar7 = FUN_0003832c(uVar9);
                              if (iVar8 + 3 + iVar6 + iVar7 < 0x401) {
                                param_1[iVar8] = 0;
                                (param_1 + iVar8)[1] = (char)iVar6;
                                FUN_000378f0(param_1 + iVar8 + 2,uVar4,iVar6);
                                iVar6 = iVar6 + iVar8 + 2;
                                param_1[iVar6] = (char)iVar7;
                                iVar6 = iVar6 + 1;
                                FUN_000378f0(param_1 + iVar6,uVar9,iVar7);
                                iVar7 = iVar7 + iVar6;
                                if (-1 < iVar7) {
                                  uVar4 = *(undefined4 *)(iVar5 + 0x18fec);
                                  iVar6 = FUN_0003832c(uVar4);
                                  uVar9 = *(undefined4 *)(iVar5 + 0x18ff0);
                                  iVar8 = FUN_0003832c(uVar9);
                                  if (iVar7 + 3 + iVar6 + iVar8 < 0x401) {
                                    param_1[iVar7] = 0;
                                    (param_1 + iVar7)[1] = (char)iVar6;
                                    FUN_000378f0(param_1 + iVar7 + 2,uVar4,iVar6);
                                    iVar6 = iVar6 + iVar7 + 2;
                                    param_1[iVar6] = (char)iVar8;
                                    iVar6 = iVar6 + 1;
                                    FUN_000378f0(param_1 + iVar6,uVar9,iVar8);
                                    iVar8 = iVar8 + iVar6;
                                    if (-1 < iVar8) {
                                      uVar9 = *(undefined4 *)(iVar5 + 0x18ff4);
                                      iVar6 = FUN_0003832c(uVar9);
                                      uVar4 = *(undefined4 *)(iVar5 + 0x18ff8);
                                      iVar5 = FUN_0003832c(uVar4);
                                      if (iVar8 + 3 + iVar6 + iVar5 < 0x401) {
                                        param_1[iVar8] = 0;
                                        (param_1 + iVar8)[1] = (char)iVar6;
                                        iVar7 = iVar6 + iVar8 + 2;
                                        FUN_000378f0(param_1 + iVar8 + 2,uVar9,iVar6);
                                        param_1[iVar7] = (char)iVar5;
                                        iVar7 = iVar7 + 1;
                                        FUN_000378f0(param_1 + iVar7,uVar4,iVar5);
                                        iVar6 = DAT_0001937c;
                                        iVar5 = iVar5 + iVar7;
                                        if (-1 < iVar5) {
                                          uVar4 = *(undefined4 *)(DAT_0001937c + 0x19280);
                                          iVar7 = FUN_0003832c(uVar4);
                                          iVar8 = iVar7 + iVar5 + 2;
                                          if (iVar8 < 0x401) {
                                            param_1[iVar5] = 0x50;
                                            (param_1 + iVar5)[1] = (char)iVar7;
                                            FUN_000378f0(param_1 + iVar5 + 2,uVar4);
                                            if (-1 < iVar8) {
                                              iVar5 = FUN_000363c0();
                                              uVar4 = *(undefined4 *)
                                                       (DAT_00019380 + 0x19224 +
                                                       (iVar5 + ((int)((ulonglong)
                                                                       ((longlong)iVar5 *
                                                                       (longlong)DAT_0001935c) >>
                                                                      0x20) - (iVar5 >> 0x1f)) * -3)
                                                       * 4);
                                              iVar5 = FUN_0003832c(uVar4,(int)((longlong)iVar5 *
                                                                              (longlong)DAT_0001935c
                                                                              ));
                                              iVar7 = iVar5 + iVar8 + 2;
                                              if (iVar7 < 0x401) {
                                                param_1[iVar8] = 0x51;
                                                (param_1 + iVar8)[1] = (char)iVar5;
                                                FUN_000378f0(param_1 + iVar8 + 2,uVar4);
                                                if (-1 < iVar7) {
                                                  if (param_2 != 2) {
                                                    return iVar7;
                                                  }
                                                  FUN_00037610(auStack_38,0x10,
                                                               DAT_00019388 + 0x192e0,0x200);
                                                  uVar4 = *(undefined4 *)(iVar6 + 0x19284);
                                                  iVar5 = FUN_0003832c(uVar4);
                                                  if (iVar7 + 6 + iVar5 < 0x401) {
                                                    param_1[iVar7] = 0;
                                                    iVar6 = iVar5 + iVar7 + 2;
                                                    (param_1 + iVar7)[1] = (char)iVar5;
                                                    FUN_000378f0(param_1 + iVar7 + 2,uVar4);
                                                    param_1[iVar6] = 3;
                                                    FUN_000378f0(param_1 + iVar6 + 1,auStack_38);
                                                    if (-1 < iVar6 + 4) {
                                                      return iVar6 + 4;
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

// Function: FUN_0001a9c0 @ 0001a9c0

undefined4 FUN_0001a9c0(int param_1)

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
  int iVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  char cVar25;
  undefined4 uVar26;
  int iVar27;
  int *piVar28;
  undefined4 uVar29;
  undefined1 *puVar30;
  longlong lVar31;
  undefined8 uVar32;
  int local_c188;
  uint local_c164;
  int local_c158;
  undefined1 local_c148 [4];
  undefined1 local_c144 [4];
  uint local_c140 [2];
  undefined4 local_c138;
  undefined4 local_c134;
  undefined4 local_c130;
  undefined4 local_c12c;
  uint local_c128 [4096];
  undefined4 uStack_8128;
  undefined4 uStack_8124;
  undefined4 local_8120;
  undefined4 local_811c;
  undefined1 auStack_8028 [16128];
  int iStack_4128;
  undefined4 uStack_4124;
  undefined4 local_4120;
  undefined4 local_411c;
  undefined1 auStack_4028 [10416];
  int *piStack_1778;
  int *local_1770;
  int *piStack_176c;
  undefined8 local_1768;
  int *local_1760;
  int local_175c;
  int *local_1758;
  int local_1754;
  int *local_1750;
  uint local_174c;
  int *local_1748;
  int local_1744;
  int local_1740;
  int *local_173c;
  int local_1738;
  int local_1734;
  undefined1 *local_1730;
  int local_172c;
  int *local_1728;
  int local_1724;
  int local_1720;
  undefined1 *local_171c;
  uint local_1718;
  uint local_1714;
  int local_1710;
  undefined8 local_170c;
  int local_1704;
  uint local_1700;
  undefined1 *local_16fc;
  undefined2 local_16e8;
  undefined2 uStack_16e6;
  undefined4 local_16e4;
  undefined4 local_16e0;
  undefined4 local_16dc;
  undefined1 auStack_16c8 [32];
  undefined1 auStack_16a8 [10];
  undefined1 auStack_169e [117];
  undefined1 uStack_1629;
  undefined1 auStack_1628 [512];
  undefined1 auStack_1428 [1024];
  int aiStack_1028 [1025];
  
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(DAT_0001aa0c + 0x1a9d8) == 0) {
    FUN_000178fc();
  }
  if (*(int *)(param_1 + 0x13ac) != 2) {
    local_c130 = 0;
    local_c12c = 0;
    local_c134 = *(undefined4 *)(param_1 + 4);
    local_c138 = CONCAT22(*(undefined2 *)(param_1 + 2),2);
    if (*(char *)(param_1 + 0x11ac) == '\0') {
      iVar27 = FUN_00035b8c();
    }
    else {
      iVar27 = param_1 + 0x11ac;
    }
    if (*(char *)(param_1 + 0x12ac) == '\0') {
      iVar22 = *(int *)(DAT_00018b4c + 0x18050);
    }
    else {
      iVar22 = param_1 + 0x12ac;
    }
    uVar29 = *(undefined4 *)(DAT_00018b48 + 0x17ce0);
    iVar15 = *(int *)(param_1 + 0x13b4);
    local_c158 = iVar15;
    if (iVar15 < 1) {
      local_c158 = 0x40;
    }
    uVar11 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
    uVar9 = *(uint *)(param_1 + 0x1100);
    cVar25 = *(char *)(param_1 + 0x22);
    uVar12 = uVar9 & ~((int)uVar9 >> 0x1f);
    if ((0 < iVar15) && (0x3fff < local_c158)) {
      local_c158 = 0x4000;
    }
    lVar31 = FUN_0003aafc(0);
    uVar16 = *(uint *)(param_1 + 0x10);
    if (uVar16 == 0) {
      uVar16 = 0x1e;
    }
    uVar17 = (uint)(lVar31 + (ulonglong)uVar16);
    iVar15 = (int)(lVar31 + (ulonglong)uVar16 >> 0x20);
    if (*(int *)(param_1 + 0x13b0) == 0) {
      iVar2 = FUN_00033980(0x4000,4);
      if (iVar2 == 0) {
        return 0;
      }
      if (cVar25 == '\0') {
        cVar25 = '\x01';
      }
      local_c128[0] = 0;
      local_c128[1] = 0;
      local_c128[2] = 0;
      local_c128[3] = 0;
      if (*(char *)(param_1 + 0x28) == '\x1f') {
        local_c140[0] = FUN_00036114(*(undefined4 *)(param_1 + 0x24));
        local_c140[0] = local_c140[0] & 0xfffffffe;
        local_c140[1] = FUN_00036114(*(undefined4 *)(param_1 + 0x24));
        local_c140[1] = local_c140[1] | 1;
        uStack_8128 = local_c138;
        uStack_8124 = local_c134;
        local_8120 = local_c130;
        local_811c = local_c12c;
        if (*(char *)(param_1 + 0x14) == '\0') goto LAB_000187c4;
        local_c188 = 0;
        do {
          uVar32 = FUN_0003aafc(0);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          uVar16 = (uint)uVar32;
          if ((int)(iVar3 - (iVar15 + (uint)(uVar16 < uVar17))) < 0 ==
              (SBORROW4(iVar3,iVar15) != SBORROW4(iVar3 - iVar15,(uint)(uVar16 < uVar17)))) break;
          if (0 < (int)uVar9) {
            uVar8 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_000363c0(uVar16);
              FUN_00032864(uVar13,(uVar11 + 1) - uVar12);
              uVar8 = extraout_r1_05 + uVar12;
            }
            FUN_0003ae30(uVar8);
          }
          if (local_c188 < local_c158) {
            uVar8 = FUN_000363c0();
            uVar16 = uVar8 & 1;
            if ((int)uVar8 < 0) {
              uVar16 = -uVar16;
            }
            uStack_8124 = FUN_00035b54(local_c140[uVar16]);
            iVar3 = FUN_0001713c(&uStack_8128,*(undefined4 *)(param_1 + 0x13cc),uStack_8124,
                                 auStack_8028);
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c188 * 4) = iVar3;
              local_c188 = local_c188 + 1;
              goto LAB_000189c4;
            }
            if (local_c188 != 0) goto LAB_000189c4;
          }
          else {
LAB_000189c4:
            iVar3 = 0;
            do {
              iVar19 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar19) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017b08(iVar19,cVar25,iVar27,iVar22,uVar29);
                  if (iVar4 < 0) {
                    FUN_0003ab30(iVar19);
                    iVar19 = local_c188 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar19 * 4);
                    uVar8 = FUN_000363c0();
                    uVar16 = uVar8 & 1;
                    if ((int)uVar8 < 0) {
                      uVar16 = -uVar16;
                    }
                    uStack_8124 = FUN_00035b54(local_c140[uVar16]);
                    iVar6 = FUN_0001713c(&uStack_8128,*(undefined4 *)(param_1 + 0x13cc),uStack_8124,
                                         auStack_8028);
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar19 * 4) = iVar6;
                      iVar19 = local_c188;
                    }
                    goto LAB_00018a90;
                  }
                  FUN_0003614c(iVar19,&iStack_4128,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar19 = local_c188;
LAB_00018a90:
              local_c188 = iVar19;
            } while (iVar3 < local_c188);
          }
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      else if (*(char *)(param_1 + 0x28) == '\0') {
        local_c188 = 0;
        while (*(char *)(param_1 + 0x14) != '\0') {
          uVar32 = FUN_0003aafc(0);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          uVar16 = (uint)uVar32;
          if ((int)(iVar3 - (iVar15 + (uint)(uVar16 < uVar17))) < 0 ==
              (SBORROW4(iVar3,iVar15) != SBORROW4(iVar3 - iVar15,(uint)(uVar16 < uVar17)))) break;
          if (0 < (int)uVar9) {
            uVar8 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_000363c0(uVar16);
              FUN_00032864(uVar13,(uVar11 + 1) - uVar12);
              uVar8 = extraout_r1_02 + uVar12;
            }
            FUN_0003ae30(uVar8);
          }
          if (local_c188 < local_c158) {
            iVar3 = FUN_0001713c(&local_c138,*(undefined4 *)(param_1 + 0x13cc));
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c188 * 4) = iVar3;
              local_c188 = local_c188 + 1;
              goto LAB_0001842c;
            }
            if (local_c188 != 0) goto LAB_0001842c;
          }
          else {
LAB_0001842c:
            iVar3 = 0;
            do {
              iVar19 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar19) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017b08(iVar19,cVar25,iVar27,iVar22,uVar29);
                  if (iVar4 < 0) {
                    FUN_0003ab30(iVar19);
                    iVar19 = local_c188 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar19 * 4);
                    iVar6 = FUN_0001713c(&local_c138,*(undefined4 *)(param_1 + 0x13cc));
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar19 * 4) = iVar6;
                      iVar19 = local_c188;
                    }
                    goto LAB_000184cc;
                  }
                  FUN_0003614c(iVar19,&iStack_4128,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar19 = local_c188;
LAB_000184cc:
              local_c188 = iVar19;
            } while (iVar3 < local_c188);
          }
          uVar32 = FUN_0003aafc(0);
          if ((int)(uint)((uint)uVar32 == local_c128[0]) <=
              (int)((int)((ulonglong)uVar32 >> 0x20) -
                   (local_c128[1] + ((uint)uVar32 < local_c128[0])))) {
            if (local_c188 != 0) {
              iVar3 = 0;
              do {
                while( true ) {
                  iVar19 = *(int *)(iVar2 + iVar3 * 4);
                  if ((iVar19 < 1) || (iVar6 = FUN_0003614c(iVar19,&iStack_4128,1,0x42), iVar6 != 0)
                     ) break;
                  local_c188 = local_c188 + -1;
                  FUN_0003ab30(iVar19);
                  *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + local_c188 * 4);
                  *(undefined4 *)(iVar2 + local_c188 * 4) = 0;
                  if (local_c188 <= iVar3) goto LAB_00018590;
                }
                iVar3 = iVar3 + 1;
              } while (iVar3 < local_c188);
            }
LAB_00018590:
            FUN_0003aa88(local_c128,0);
          }
        }
      }
      else {
        uVar8 = FUN_00036114(*(undefined4 *)(param_1 + 0x24));
        uVar16 = -1 << (0x20 - *(byte *)(param_1 + 0x28) & 0xff);
        uVar5 = uVar8 & uVar16;
        uVar8 = ~uVar16 | uVar8;
        uStack_8128 = local_c138;
        uStack_8124 = local_c134;
        local_8120 = local_c130;
        local_811c = local_c12c;
        if (*(char *)(param_1 + 0x14) == '\0') goto LAB_000187c4;
        local_c188 = 0;
        do {
          uVar32 = FUN_0003aafc(0);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          uVar16 = (uint)uVar32;
          if ((int)(iVar3 - (iVar15 + (uint)(uVar16 < uVar17))) < 0 ==
              (SBORROW4(iVar3,iVar15) != SBORROW4(iVar3 - iVar15,(uint)(uVar16 < uVar17)))) break;
          if (0 < (int)uVar9) {
            uVar14 = uVar12;
            if ((int)uVar12 < (int)uVar11) {
              uVar13 = FUN_000363c0(uVar16);
              FUN_00032864(uVar13,(uVar11 + 1) - uVar12);
              uVar14 = extraout_r1_04 + uVar12;
            }
            FUN_0003ae30(uVar14);
          }
          if (local_c188 < local_c158) {
            uVar13 = FUN_000363c0();
            FUN_00032624(uVar13,(uVar8 - 1) - uVar5);
            uStack_8124 = FUN_00035b54(extraout_r1_03 + uVar5 + 1);
            iVar3 = FUN_0001713c(&uStack_8128,*(undefined4 *)(param_1 + 0x13cc),uStack_8124,
                                 auStack_8028);
            if (-1 < iVar3) {
              *(int *)(iVar2 + local_c188 * 4) = iVar3;
              local_c188 = local_c188 + 1;
              goto LAB_000186a0;
            }
            if (local_c188 != 0) goto LAB_000186a0;
          }
          else {
LAB_000186a0:
            iVar3 = 0;
            do {
              iVar19 = *(int *)(iVar2 + iVar3 * 4);
              if (0 < iVar19) {
                iVar6 = 500;
                do {
                  iVar4 = FUN_00017b08(iVar19,cVar25,iVar27,iVar22,uVar29);
                  if (iVar4 < 0) {
                    FUN_0003ab30(iVar19);
                    iVar19 = local_c188 + -1;
                    *(undefined4 *)(iVar2 + iVar3 * 4) = *(undefined4 *)(iVar2 + iVar19 * 4);
                    uVar13 = FUN_000363c0();
                    FUN_00032624(uVar13,(uVar8 - 1) - uVar5);
                    uStack_8124 = FUN_00035b54(extraout_r1_01 + uVar5 + 1);
                    iVar6 = FUN_0001713c(&uStack_8128,*(undefined4 *)(param_1 + 0x13cc),uStack_8124,
                                         auStack_8028);
                    if (-1 < iVar6) {
                      *(int *)(iVar2 + iVar19 * 4) = iVar6;
                      iVar19 = local_c188;
                    }
                    goto LAB_00018774;
                  }
                  FUN_0003614c(iVar19,&iStack_4128,0x1000,0x40);
                  iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
              }
              iVar3 = iVar3 + 1;
              iVar19 = local_c188;
LAB_00018774:
              local_c188 = iVar19;
            } while (iVar3 < local_c188);
          }
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      if (local_c188 != 0) {
        piVar21 = (int *)(iVar2 + -4);
        iVar27 = 0;
        do {
          piVar21 = piVar21 + 1;
          iVar27 = iVar27 + 1;
          if (0 < *piVar21) {
            FUN_0003ab30();
          }
        } while (local_c188 != iVar27);
      }
LAB_000187c4:
      thunk_FUN_0003404c(iVar2);
      return 0;
    }
    local_c158 = *(int *)(param_1 + 0x13b4);
    if (local_c158 < 1) {
      local_c158 = 1000;
    }
    else if (0x3fff < local_c158) {
      local_c158 = 0x4000;
    }
    iVar2 = FUN_00033980(local_c158,4);
    iVar3 = FUN_00033980(local_c158,4);
    if (iVar3 == 0 || iVar2 == 0) goto LAB_00017fb4;
    if ((*(byte *)(param_1 + 0x22) & 2) == 0) {
      if ((*(byte *)(param_1 + 0x22) & 4) == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = 4;
      }
      uVar16 = FUN_000177b4(local_c128,0x4000,uVar13,iVar27,iVar22,uVar29);
LAB_00017d84:
      if ((int)uVar16 < 0x4001) {
        if ((int)uVar16 < 1) goto LAB_000185dc;
      }
      else {
        uVar16 = 0x4000;
      }
      uVar8 = uVar16;
      do {
        local_c164 = uVar8;
        FUN_000378f0((int)&uStack_8128 + (local_c164 - uVar16),local_c128,uVar16);
        uVar8 = local_c164 + uVar16;
      } while (local_c164 + uVar16 < 0x4001);
    }
    else {
      iVar6 = FUN_000363c0();
      iVar19 = DAT_00018b54;
      iVar7 = iVar6 + ((int)((longlong)DAT_00018b50 * (longlong)iVar6 >> 0x2a) - (iVar6 >> 0x1f)) *
                      -0x1601;
      iVar4 = iVar7 + 0x200;
      iVar7 = FUN_000363c0(iVar7,(int)((longlong)DAT_00018b50 * (longlong)iVar6));
      iVar6 = DAT_00018b60;
      uVar13 = *(undefined4 *)(iVar19 + 0x18084);
      uVar18 = *(undefined4 *)
                (DAT_00018b5c + 0x18040 +
                (iVar7 + ((int)((longlong)DAT_00018b58 * (longlong)iVar7 >> 0x21) - (iVar7 >> 0x1f))
                         * -9) * 4);
      uVar8 = FUN_000363c0();
      uVar16 = uVar8 & 3;
      if ((int)uVar8 < 1) {
        uVar16 = -(-uVar8 & 3);
      }
      uVar26 = *(undefined4 *)(DAT_00018b64 + 0x18068 + uVar16 * 4);
      iVar7 = FUN_000363c0();
      uVar10 = *(undefined4 *)
                (DAT_00018b68 + 0x18088 +
                (iVar7 + ((int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) -
                         (iVar7 >> 0x1f)) * -3) * 4);
      uVar32 = FUN_000363c0();
      iVar7 = (int)uVar32;
      lVar31 = (longlong)iVar7 * (longlong)iVar6;
      iVar7 = iVar7 + ((int)((ulonglong)lVar31 >> 0x20) - (iVar7 >> 0x1f)) * -3;
      uVar20 = *(undefined4 *)(DAT_00018b6c + 0x180ac + iVar7 * 4);
      uVar8 = FUN_000363c0(iVar7,(int)((ulonglong)uVar32 >> 0x20),(int)lVar31);
      uVar16 = uVar8 & 3;
      if ((int)uVar8 < 1) {
        uVar16 = -(-uVar8 & 3);
      }
      uVar16 = FUN_00037610(local_c128,0x4000,*(undefined4 *)(iVar19 + 0x18080),iVar22,uVar29,iVar27
                            ,uVar13,uVar20,*(undefined4 *)(DAT_00018b70 + 0x180f8 + uVar16 * 4),
                            uVar18,uVar26,uVar10,iVar4);
      if (uVar16 < 0x4000) {
        iVar22 = *(int *)(iVar19 + 0x18090);
        if ((int)(0x4000 - uVar16) < iVar4) {
          iVar4 = 0x4000 - uVar16;
        }
        uVar29 = FUN_0003832c(iVar22);
        if (0 < iVar4) {
          puVar30 = (undefined1 *)((int)local_c128 + (uVar16 - 1));
          do {
            uVar13 = FUN_000363c0();
            FUN_00032864(uVar13,uVar29);
            puVar30 = puVar30 + 1;
            *puVar30 = *(undefined1 *)(iVar22 + extraout_r1);
          } while (puVar30 != (undefined1 *)((int)&local_c12c + iVar4 + uVar16 + 3));
        }
        uVar16 = uVar16 + iVar4;
        goto LAB_00017d84;
      }
LAB_000185dc:
      local_c164 = 0;
    }
    if (*(char *)(param_1 + 0x14) != '\0') {
      iVar22 = 0;
      do {
        uVar32 = FUN_0003aafc(0);
        iVar19 = (int)((ulonglong)uVar32 >> 0x20);
        uVar16 = (uint)uVar32;
        if ((int)(iVar19 - (iVar15 + (uint)(uVar16 < uVar17))) < 0 ==
            (SBORROW4(iVar19,iVar15) != SBORROW4(iVar19 - iVar15,(uint)(uVar16 < uVar17)))) break;
        if (0 < (int)uVar9) {
          uVar8 = uVar12;
          if ((int)uVar12 < (int)uVar11) {
            uVar29 = FUN_000363c0(uVar16);
            FUN_00032864(uVar29,(uVar11 + 1) - uVar12);
            uVar8 = extraout_r1_00 + uVar12;
          }
          FUN_0003ae30(uVar8);
        }
        if (iVar22 < local_c158) {
          iVar19 = FUN_00036300(2,1,0);
          if (-1 < iVar19) {
            uVar16 = FUN_000335bc(iVar19,3,0);
            FUN_000335bc(iVar19,4,uVar16 | 0x800);
            FUN_000361f0(iVar19,1,7,local_c148,4);
            if (*(int *)(param_1 + 0x13cc) != 0) {
              iStack_4128 = 1;
              uStack_4124 = 0;
              FUN_000361f0(iVar19,1,0xd,&iStack_4128,8);
            }
            iVar6 = FUN_00035a10(iVar19,&local_c138,0x10);
            if ((-1 < iVar6) || (piVar21 = (int *)FUN_00033558(), *piVar21 == 0x73)) {
              uStack_4124 = 4;
              iStack_4128 = iVar19;
              iVar6 = FUN_0003668c(&iStack_4128,1,DAT_00018b78,auStack_4028);
              local_c140[0] = 4;
              FUN_00035a6c(iVar19,1,4,local_c144,local_c140);
              if ((0 < iVar6) &&
                 (iVar6 = FUN_0003134c(iVar19,iVar27,*(undefined4 *)(param_1 + 0x13ac)), iVar6 != 0)
                 ) {
                *(int *)(iVar2 + iVar22 * 4) = iVar19;
                *(int *)(iVar3 + iVar22 * 4) = iVar6;
                iVar22 = iVar22 + 1;
                goto LAB_000181d8;
              }
            }
            FUN_0003ab30(iVar19);
          }
LAB_000181d8:
          if (iVar22 != 0) goto LAB_00017e54;
LAB_000181e0:
          iStack_4128 = 0;
          uStack_4124 = 0;
          local_411c = 0;
          local_4120 = DAT_00018b74;
          FUN_0003aad8(&iStack_4128,0,DAT_00018b74,auStack_4028);
        }
        else {
LAB_00017e54:
          iVar19 = 0;
          bVar1 = false;
          do {
            uVar16 = *(uint *)(iVar2 + iVar19 * 4);
            local_c140[1] = 5;
            local_c140[0] = uVar16;
            iVar4 = FUN_0003668c(local_c140,1,0);
            iVar6 = iVar19 * 4;
            if (iVar4 < 1) {
              iVar19 = iVar19 + 1;
            }
            else {
              uVar8 = local_c140[1] >> 0x10;
              if ((local_c140[1] & 0x380000) == 0) {
                if ((local_c140[1] & 0x40000) == 0) {
joined_r0x00017e6c:
                  iVar4 = iVar19 + 1;
                  if ((local_c140[1] & 0x10000) != 0) {
                    iVar4 = iVar19 + 1;
                    iVar19 = 0x20;
                    uVar29 = *(undefined4 *)(iVar3 + iVar6);
                    do {
                      iVar6 = FUN_00031424(uVar29,&iStack_4128,0x4100);
                      if (iVar6 < 1) break;
                      iVar19 = iVar19 + -1;
                    } while (iVar19 != 0);
                  }
                }
                else {
                  uVar29 = *(undefined4 *)(iVar3 + iVar6);
                  uVar5 = FUN_000313ec(uVar29,&uStack_8128,local_c164);
                  uVar14 = uVar5 + 2;
                  if (uVar14 != 0) {
                    uVar14 = 1;
                  }
                  if ((uVar14 & uVar5 >> 0x1f) == 0) goto joined_r0x00017e6c;
                  FUN_00031444(uVar29);
                  FUN_0003ab30(uVar16);
                  iVar22 = iVar22 + -1;
                  *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar22 * 4);
                  *(uint *)(iVar3 + iVar22 * 4) = uVar8 & 0x38;
                  *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar22 * 4);
                  *(undefined4 *)(iVar2 + iVar22 * 4) = 0xffffffff;
                  iVar4 = iVar19;
                }
                bVar1 = true;
                iVar19 = iVar4;
              }
              else {
                iVar22 = iVar22 + -1;
                FUN_00031444(*(undefined4 *)(iVar3 + iVar6));
                FUN_0003ab30(uVar16);
                *(undefined4 *)(iVar3 + iVar6) = *(undefined4 *)(iVar3 + iVar22 * 4);
                *(undefined4 *)(iVar3 + iVar22 * 4) = 0;
                *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar22 * 4);
                *(undefined4 *)(iVar2 + iVar22 * 4) = 0xffffffff;
              }
            }
          } while (iVar19 < iVar22);
          if (!bVar1) goto LAB_000181e0;
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
      if (iVar22 != 0) {
        iVar27 = 0;
        piVar23 = (int *)(iVar3 + -4);
        piVar21 = (int *)(iVar2 + -4);
        do {
          piVar23 = piVar23 + 1;
          iVar27 = iVar27 + 1;
          if (*piVar23 != 0) {
            FUN_00031444();
          }
          piVar21 = piVar21 + 1;
          if (0 < *piVar21) {
            FUN_0003ab30();
          }
        } while (iVar27 != iVar22);
      }
    }
LAB_00017fb4:
    thunk_FUN_0003404c(iVar2);
    thunk_FUN_0003404c(iVar3);
    return 0;
  }
  local_1754 = param_1 + 0x1000;
  local_16e0 = 0;
  local_16dc = 0;
  uStack_16e6 = *(undefined2 *)(param_1 + 2);
  local_16e4 = *(undefined4 *)(param_1 + 4);
  local_1758 = (int *)&local_16e8;
  piVar21 = aiStack_1028;
  local_16e8 = 2;
  local_1738 = param_1;
  if (*(char *)(param_1 + 0x11ac) == '\0') {
    local_174c = FUN_00035b8c();
  }
  else {
    local_174c = param_1 + 0x11ac;
  }
  if (*(char *)(local_1754 + 0x2ac) == '\0') {
    local_1734 = *(int *)(DAT_0001a4d4 + 0x1a0e4);
  }
  else {
    local_1734 = local_1738 + 0x12ac;
  }
  local_175c = *(int *)(local_1754 + 0x3b4);
  if (local_175c < 1) {
    local_175c = 0x40;
  }
  else if (0x3fff < local_175c) {
    local_175c = 0x4000;
  }
  local_1768 = FUN_0003aafc(0);
  uVar11 = *(uint *)(local_1738 + 0x10);
  uVar9 = (uint)*(byte *)(local_1738 + 0x22);
  if (uVar11 == 0) {
    uVar11 = 0x1e;
  }
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  uVar29 = FUN_00032cec(uVar9);
  uVar13 = FUN_000363c0();
  FUN_00032864(uVar13,uVar29);
  piVar23 = (int *)0x1;
  iVar27 = extraout_r1_06;
  while ((uVar12 = (int)piVar23 << 1, 0 < iVar27 || ((uVar9 & (uint)piVar23) == 0))) {
    piVar23 = (int *)(uVar12 & 0xff);
    if ((uVar12 & uVar9) != 0) {
      iVar27 = iVar27 + -1;
    }
  }
  local_1714 = *(uint *)(local_1754 + 0x100);
  piStack_176c = *(int **)(local_1754 + 0x104);
  local_16fc = auStack_1428;
  local_1750 = piVar23;
  iVar27 = FUN_00018b7c(local_16fc,piVar23,local_1734,local_174c);
  if (iVar27 < 1) {
    return 0;
  }
  local_1760 = (int *)(iVar27 + 9);
  if (piVar23 == (int *)0x2) {
    piVar23 = (int *)(iVar27 + 0x212);
    local_1720 = DAT_0001a4b0;
    local_1770 = local_1760;
  }
  else {
    local_1720 = 0;
    piVar23 = (int *)(iVar27 + 9);
    local_1770 = (int *)0x0;
  }
  piVar28 = (int *)0xc8;
  uVar9 = (int)piVar23 * 200;
  do {
    if (uVar9 < 0x20001) {
      local_1728 = (int *)((int)piVar28 * (int)piVar23);
      break;
    }
    piVar28 = (int *)((int)piVar28 + -1);
    uVar9 = uVar9 - (int)piVar23;
    local_1728 = piVar23;
  } while (piVar28 != (int *)0x1);
  if (local_1750 == (int *)0x2) {
    puVar30 = &uStack_1629;
    iVar22 = DAT_0001a4c8 + 0x19e24;
    do {
      iVar15 = FUN_000363c0();
      puVar30 = puVar30 + 1;
      *puVar30 = *(undefined1 *)
                  (iVar22 + iVar15 + ((int)((longlong)iVar15 * (longlong)DAT_0001a4cc >> 0x25) -
                                     (iVar15 >> 0x1f)) * -0x45);
    } while (auStack_1628 + 0x1ff != puVar30);
  }
  uVar29 = *(undefined4 *)(DAT_0001a4b4 + 0x195d8);
  iVar22 = FUN_0003832c(uVar29);
  local_1730 = auStack_16a8;
  local_171c = auStack_16c8;
  FUN_000378f0(local_171c,uVar29,iVar22);
  piStack_1778 = (int *)0x0;
  FUN_000313a4(local_171c + iVar22,0x18,4,0);
  FUN_000378f0(local_1730 + iVar22 + -0x17,DAT_0001a4b8 + 0x195b8,0x18);
  piStack_1778 = (int *)0x0;
  FUN_000313a4(local_171c + iVar22 + 0x21,4,8,0);
  auStack_169e[iVar22] = 0;
  auStack_169e[iVar22 + 2] = 0;
  auStack_169e[iVar22 + 3] = 1;
  auStack_169e[iVar22 + 1] = 0xef;
  local_1710 = iVar22 + 0x2e;
  iVar22 = thunk_FUN_00034f78(0x20000);
  puVar30 = local_16fc;
  if (iVar22 == 0) {
    return 0;
  }
  local_170c = local_1768 + (ulonglong)uVar11;
  local_1700 = (uint)piStack_176c & ~((int)piStack_176c >> 0x1f);
  local_172c = *(int *)(local_1754 + 0x3b0);
  local_1718 = local_1714 & ~((int)local_1714 >> 0x1f);
  local_1744 = iVar22;
  if (local_172c != 0) {
    local_1724 = *(int *)(local_1754 + 0x3b4);
    if (local_1724 < 1) {
      local_1724 = 0x40;
    }
    else if (0x3fff < local_1724) {
      local_1724 = 0x4000;
    }
    iVar27 = local_1724;
    iVar22 = FUN_00033980(local_1724,4);
    local_1768._4_4_ = (int *)iVar22;
    iVar15 = FUN_00033980(iVar27,4);
    local_1740 = iVar15;
    local_175c = FUN_00033980(iVar27,4);
    if (local_175c != 0 && (iVar15 != 0 && iVar22 != 0)) {
      FUN_00037fe4(local_1768._4_4_,0xff,local_1724 << 2);
      if (*(char *)(local_1738 + 0x14) != '\0') {
        piStack_176c = (int *)0x0;
        do {
          uVar32 = FUN_0003aafc(0);
          iVar27 = (int)((ulonglong)uVar32 >> 0x20);
          uVar9 = (uint)uVar32;
          if ((int)(iVar27 - (local_170c._4_4_ + (uint)(uVar9 < (uint)local_170c))) < 0 ==
              (SBORROW4(iVar27,local_170c._4_4_) !=
              SBORROW4(iVar27 - local_170c._4_4_,(uint)(uVar9 < (uint)local_170c)))) break;
          if (0 < (int)local_1714) {
            uVar11 = local_1718;
            if ((int)local_1718 < (int)local_1700) {
              uVar29 = FUN_000363c0(uVar9);
              uVar9 = local_1718;
              FUN_00032864(uVar29,(local_1700 + 1) - local_1718);
              uVar11 = extraout_r1_07 + uVar9;
            }
            FUN_0003ae30(uVar11);
          }
          iVar27 = local_1710;
          puVar30 = local_171c;
          if ((int)piStack_176c < local_1724) {
            local_173c = piStack_176c + 1;
            local_1770 = (int *)(local_175c + (int)piStack_176c * 4);
            local_1768._0_4_ = (int *)((int)local_1768._4_4_ + (int)piStack_176c * 4);
            local_1760 = (int *)(local_1740 + (int)piStack_176c * 4);
            while( true ) {
              piVar23 = (int *)FUN_00036300(2,1,0);
              if ((int)piVar23 < 0) break;
              uVar9 = FUN_000335bc(piVar23,3,0);
              FUN_000335bc(piVar23,4,uVar9 | 0x800);
              piStack_1778 = (int *)0x4;
              piVar21[-0x1b4] = 0x40000;
              FUN_000361f0(piVar23,1,7,local_1758 + -4);
              if (*(int *)(local_1754 + 0x3cc) != 0) {
                *piVar21 = 1;
                piVar21[1] = 0;
                piStack_1778 = (int *)0x8;
                FUN_000361f0(piVar23,1,0xd,piVar21);
              }
              iVar22 = FUN_00035a10(piVar23,local_1758,0x10);
              if (iVar22 < 0) {
                piVar28 = (int *)FUN_00033558();
                if (*piVar28 == 0x73) goto LAB_00019828;
LAB_00019f88:
                FUN_0003ab30(piVar23);
                break;
              }
LAB_00019828:
              piVar21[-0x1ac] = (int)piVar23;
              piVar21[-0x1ab] = 4;
              iVar22 = FUN_0003668c(local_1730 + -0x30,1,DAT_0001a4bc);
              piVar21[-0x1b3] = 0;
              piStack_1778 = local_1758 + -2;
              piVar21[-0x1b2] = 4;
              FUN_00035a6c(piVar23,1,4,local_1758 + -3);
              if ((iVar22 < 1) || (piVar21[-0x1b3] != 0)) goto LAB_00019f88;
              iVar15 = FUN_0003134c(piVar23,local_174c,*(undefined4 *)(local_1754 + 0x3ac));
              iVar22 = local_1738;
              if (iVar15 == 0) goto LAB_00019f88;
              iVar3 = 0x32;
              iVar2 = -9;
              local_1748 = piVar23;
              while (*(char *)(iVar22 + 0x14) != '\0') {
                iVar2 = FUN_000313ec(iVar15,puVar30,iVar27);
                if (iVar2 != -2) goto LAB_00019920;
                *piVar21 = 0;
                piVar21[1] = 0;
                piVar21[3] = 0;
                piVar21[2] = DAT_0001a4c0;
                FUN_0003aad8(piVar21,0);
                iVar3 = iVar3 + -1;
                iVar2 = -2;
                if (iVar3 == 0) goto LAB_00019f80;
              }
              if (iVar2 == -2) {
LAB_00019f80:
                piVar23 = local_1748;
                FUN_00031444(iVar15);
                goto LAB_00019f88;
              }
LAB_00019920:
              *(int *)local_1768 = (int)local_1748;
              *local_1760 = iVar15;
              piStack_176c = (int *)((int)piStack_176c + 1);
              *local_1770 = 1;
              piVar23 = piStack_176c;
              if ((local_1724 <= (int)piStack_176c) ||
                 (local_1770 = local_1770 + 1, local_1768._0_4_ = (int *)local_1768 + 1,
                 local_1760 = local_1760 + 1, piVar23 = local_173c, local_173c == piStack_176c))
              goto LAB_00019970;
            }
            if (piStack_176c == (int *)0x0) goto LAB_00019fa0;
            local_173c = piStack_176c;
            piVar23 = local_173c;
          }
          else {
            local_173c = piStack_176c;
            piVar23 = local_173c;
          }
LAB_00019970:
          local_173c = piVar23;
          puVar30 = local_16fc;
          local_1770 = (int *)0x0;
          local_172c = 0;
          piStack_176c = local_173c;
          local_1728 = piVar21;
          do {
            local_1760 = *(int **)((int)local_1768._4_4_ + (int)local_1770 * 4);
            local_1768._0_4_ = (int *)((int)local_1770 << 2);
            if ((int)local_1760 < 1) {
              local_1770 = (int *)((int)local_1770 + 1);
            }
            else {
              iVar22 = FUN_00018b7c(puVar30,local_1750,local_1734,local_174c);
              iVar27 = local_1740;
              piVar21 = (int *)local_1768;
              if (iVar22 < 1) {
                FUN_00031444(*(undefined4 *)(local_1740 + (int)(int *)local_1768));
                FUN_0003ab30(local_1760);
                iVar22 = (int)piStack_176c + 0x3fffffff;
                piStack_176c = (int *)((int)piStack_176c + -1);
                *(undefined4 *)(iVar27 + (int)piVar21) = *(undefined4 *)(iVar27 + iVar22 * 4);
                *(undefined4 *)(iVar27 + iVar22 * 4) = 0;
                *(undefined4 *)((int)local_1768._4_4_ + (int)piVar21) =
                     *(undefined4 *)((int)local_1768._4_4_ + iVar22 * 4);
                *(undefined4 *)((int)local_1768._4_4_ + iVar22 * 4) = 0xffffffff;
                *(undefined4 *)(local_175c + (int)piVar21) =
                     *(undefined4 *)(local_175c + iVar22 * 4);
              }
              else {
                iVar2 = local_1720 + iVar22 + 9;
                iVar15 = 500;
                iVar27 = iVar2 * 500;
                do {
                  if (iVar27 <= DAT_0001a4c4) {
                    local_173c = (int *)(iVar15 << 1);
                    goto LAB_00019a08;
                  }
                  iVar15 = iVar15 + -1;
                  iVar27 = iVar27 - iVar2;
                } while (iVar15 != 1);
                local_173c = (int *)0x2;
                iVar27 = iVar2;
LAB_00019a08:
                piVar21 = *(int **)(local_175c + (int)(int *)local_1768);
                local_1748 = piVar21;
                if (local_1750 == (int *)0x2) {
                  piVar23 = (int *)((int)local_173c + (int)piVar21);
                  iVar3 = local_1744 + iVar22 + 9;
                  iVar15 = local_1744;
                  local_1704 = iVar27;
                  do {
                    piStack_1778 = piVar21;
                    FUN_000313a4(iVar15,iVar22,1,4);
                    FUN_000378f0(iVar15 + 9,puVar30,iVar22);
                    piStack_1778 = piVar21;
                    FUN_000313a4(iVar3,0x200,0,1);
                    piVar21 = (int *)((int)piVar21 + 2);
                    FUN_000378f0(iVar3 + 9,auStack_1628,0x200);
                    iVar15 = iVar15 + iVar2;
                    iVar3 = iVar3 + iVar2;
                    iVar27 = local_1704;
                  } while (piVar21 != piVar23);
                }
                else {
                  piVar23 = (int *)((int)local_173c + (int)piVar21);
                  iVar15 = local_1744;
                  do {
                    piStack_1778 = piVar21;
                    FUN_000313a4(iVar15,iVar22,1,5);
                    piVar21 = (int *)((int)piVar21 + 2);
                    FUN_000378f0(iVar15 + 9,puVar30,iVar22);
                    iVar15 = iVar15 + iVar2;
                  } while (piVar23 != piVar21);
                }
                *(int *)(local_175c + (int)(int *)local_1768) = (int)local_1748 + (int)local_173c;
                uVar29 = *(undefined4 *)(local_1740 + (int)(int *)local_1768);
                iVar27 = FUN_000313ec(uVar29,local_1744,iVar27);
                if (iVar27 == -2) {
                  local_1770 = (int *)((int)local_1770 + 1);
                  local_172c = 1;
                }
                else if (iVar27 < 0) {
                  FUN_00031444(uVar29);
                  FUN_0003ab30(local_1760);
                  iVar27 = (int)piStack_176c + 0x3fffffff;
                  piStack_176c = (int *)((int)piStack_176c + -1);
                  *(undefined4 *)(local_1740 + (int)(int *)local_1768) =
                       *(undefined4 *)(local_1740 + iVar27 * 4);
                  *(undefined4 *)(local_1740 + iVar27 * 4) = 0;
                  *(undefined4 *)((int)local_1768._4_4_ + (int)(int *)local_1768) =
                       *(undefined4 *)((int)local_1768._4_4_ + iVar27 * 4);
                  *(undefined4 *)((int)local_1768._4_4_ + iVar27 * 4) = 0xffffffff;
                  *(undefined4 *)(local_175c + (int)(int *)local_1768) =
                       *(undefined4 *)(local_175c + iVar27 * 4);
                }
                else {
                  local_1770 = (int *)((int)local_1770 + 1);
                  FUN_00031424(uVar29,local_1728,0x1000);
                  local_172c = 1;
                }
              }
            }
          } while ((int)local_1770 < (int)piStack_176c);
          piVar21 = local_1728;
          if (local_172c == 0) {
LAB_00019fa0:
            piVar21[2] = DAT_0001a4d0;
            *piVar21 = 0;
            piVar21[1] = 0;
            piVar21[3] = 0;
            FUN_0003aad8(piVar21);
          }
        } while (*(char *)(local_1738 + 0x14) != '\0');
        piVar21 = piStack_176c;
        if (piStack_176c != (int *)0x0) {
          piVar23 = (int *)0x0;
          piVar24 = (int *)(local_1740 + -4);
          piVar28 = (int *)((int)local_1768._4_4_ + -4);
          do {
            piVar24 = piVar24 + 1;
            piVar23 = (int *)((int)piVar23 + 1);
            if (*piVar24 != 0) {
              FUN_00031444();
            }
            piVar28 = piVar28 + 1;
            if (0 < *piVar28) {
              FUN_0003ab30();
            }
          } while (piVar23 != piVar21);
        }
      }
    }
    thunk_FUN_0003404c(local_1768._4_4_);
    thunk_FUN_0003404c(local_1740);
    thunk_FUN_0003404c(local_175c);
    thunk_FUN_0003404c(local_1744);
    return 0;
  }
  if (local_1750 == (int *)0x2) {
    iVar15 = iVar22 + (int)local_1760;
    piVar24 = (int *)0x0;
    local_172c = 0;
    piStack_176c = piVar28;
    local_1768._0_4_ = piVar21;
    do {
      piStack_1778 = (int *)0x1;
      FUN_000313a4(iVar22,iVar27,1,4);
      FUN_000378f0(iVar22 + 9,puVar30,iVar27);
      piStack_1778 = (int *)0x1;
      FUN_000313a4(iVar15,0x200,0,1);
      FUN_000378f0(iVar15 + 9,auStack_1628,0x200);
      piVar24 = (int *)((int)piVar24 + 1);
      iVar22 = iVar22 + (int)piVar23;
      iVar15 = iVar15 + (int)piVar23;
      piVar28 = piStack_176c;
      piVar21 = (int *)local_1768;
    } while (piStack_176c != piVar24);
  }
  else {
    piVar24 = (int *)0x0;
    local_172c = 0;
    do {
      piStack_1778 = (int *)0x1;
      FUN_000313a4(iVar22,iVar27,1,5);
      piVar24 = (int *)((int)piVar24 + 1);
      FUN_000378f0(iVar22 + 9,puVar30,iVar27);
      iVar22 = iVar22 + (int)piVar23;
    } while (piVar28 != piVar24);
  }
  local_1740 = FUN_00033980(0x4000,4);
  if (local_1740 == 0) goto LAB_00019df0;
  iVar2 = FUN_00033980(0x4000,4);
  piVar24 = local_1728;
  iVar15 = local_1738;
  iVar22 = local_1740;
  iVar27 = local_1744;
  if (*(char *)(local_1738 + 0x28) == '\x1f') {
    uVar9 = FUN_00036114(*(undefined4 *)(local_1738 + 0x24));
    piVar21[-0x1b2] = uVar9 & 0xfffffffe;
    uVar9 = FUN_00036114(*(undefined4 *)(iVar15 + 0x24));
    piVar24 = local_1728;
    iVar22 = local_1740;
    iVar27 = local_1744;
    cVar25 = *(char *)(iVar15 + 0x14);
    piVar21[-0x1b1] = uVar9 | 1;
    iVar15 = local_1758[1];
    iVar3 = local_1758[2];
    iVar19 = local_1758[3];
    piVar21[-0x1ac] = *local_1758;
    piVar21[-0x1ab] = iVar15;
    piVar21[-0x1aa] = iVar3;
    piVar21[-0x1a9] = iVar19;
    if (cVar25 == '\0') goto LAB_0001a9b8;
    iVar15 = 0;
    local_174c = (int)piVar28 * 2;
    local_173c = (int *)((local_1700 + 1) - local_1718);
    local_1748 = (int *)(local_174c + 1);
    piStack_176c = piVar23;
    local_1768._0_4_ = piVar28;
    local_1760 = piVar21;
    do {
      uVar32 = FUN_0003aafc(0);
      iVar3 = (int)((ulonglong)uVar32 >> 0x20);
      uVar9 = (uint)uVar32;
      if ((int)(iVar3 - (local_170c._4_4_ + (uint)(uVar9 < (uint)local_170c))) < 0 ==
          (SBORROW4(iVar3,local_170c._4_4_) !=
          SBORROW4(iVar3 - local_170c._4_4_,(uint)(uVar9 < (uint)local_170c)))) break;
      if (0 < (int)local_1714) {
        uVar11 = local_1718;
        if ((int)local_1718 < (int)local_1700) {
          uVar29 = FUN_000363c0(uVar9);
          FUN_00032864(uVar29,local_173c);
          uVar11 = extraout_r1_12 + local_1718;
        }
        FUN_0003ae30(uVar11);
      }
      if (iVar15 < local_175c) {
        uVar11 = FUN_000363c0();
        piVar21 = local_1760;
        uVar9 = uVar11 & 1;
        if ((int)uVar11 < 0) {
          uVar9 = -uVar9;
        }
        iVar3 = FUN_00035b54(local_1760[uVar9 - 0x1b2]);
        piVar21[-0x1ab] = iVar3;
        iVar3 = FUN_0001713c(local_1730 + -0x30,*(undefined4 *)(local_1754 + 0x3cc));
        if (-1 < iVar3) {
          piVar21[1] = 4;
          *(int **)(iVar2 + iVar15 * 4) = local_1748;
          *(int *)(iVar22 + iVar15 * 4) = iVar3;
          *piVar21 = iVar3;
          iVar19 = FUN_0003668c(piVar21,1,2000);
          piVar21[-0x1b3] = 4;
          piVar21[-0x1b4] = 0;
          piStack_1778 = local_1758 + -3;
          FUN_00035a6c(iVar3,1,4,local_1758 + -4);
          iVar15 = iVar15 + 1;
          if ((0 < iVar19) && (piVar21[-0x1b4] == 0)) {
            FUN_0003619c(iVar3,local_171c,local_1710,DAT_0001a4d8);
            piStack_1778 = (int *)0x1;
            FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
            FUN_0003619c(iVar3,iVar27,piVar24,DAT_0001a4d8);
          }
          goto LAB_0001a708;
        }
        if (iVar15 != 0) goto LAB_0001a708;
      }
      else {
LAB_0001a708:
        iVar19 = 0;
        iVar3 = iVar15;
        do {
          while( true ) {
            iVar4 = *(int *)(iVar22 + iVar19 * 4);
            iVar6 = iVar19 * 4;
            iVar15 = iVar3;
            if (0 < iVar4) break;
LAB_0001a81c:
            iVar19 = iVar19 + 1;
            if (iVar3 <= iVar19) goto LAB_0001a828;
          }
          piStack_1778 = *(int **)(iVar2 + iVar19 * 4);
          local_1768._4_4_ = piStack_1778;
          FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
          piVar21 = (int *)FUN_0003619c(iVar4,iVar27,piVar24,DAT_0001a4d8);
          if ((int)piVar21 < 0) {
            local_1750 = piVar21;
            piVar23 = (int *)FUN_00033558();
            piVar21 = local_1750;
            if (*piVar23 == 0xb) goto LAB_0001a81c;
          }
          if (piVar21 == piVar24) {
            *(uint *)(iVar2 + iVar6) = local_174c + (int)local_1768._4_4_;
            iVar19 = iVar19 + 1;
            FUN_0003614c(iVar4,local_1760,0x1000,0x40);
          }
          else {
            iVar15 = iVar3 + -1;
            FUN_0003ab30();
            *(undefined4 *)(iVar22 + iVar6) = *(undefined4 *)(iVar22 + iVar15 * 4);
            *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar15 * 4);
            uVar11 = FUN_000363c0();
            piVar21 = local_1760;
            uVar9 = uVar11 & 1;
            if ((int)uVar11 < 0) {
              uVar9 = -uVar9;
            }
            iVar6 = FUN_00035b54(local_1760[uVar9 - 0x1b2]);
            piVar21[-0x1ab] = iVar6;
            iVar6 = FUN_0001713c(local_1730 + -0x30,*(undefined4 *)(local_1754 + 0x3cc));
            if (-1 < iVar6) {
              *(int **)(iVar2 + iVar15 * 4) = local_1748;
              uVar29 = DAT_0001a4d8;
              *(int *)(iVar22 + iVar15 * 4) = iVar6;
              FUN_0003619c(iVar6,local_171c,local_1710,uVar29);
              piStack_1778 = (int *)0x1;
              FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
              FUN_0003619c(iVar6,iVar27,piVar24,DAT_0001a4d8);
              iVar15 = iVar3;
            }
          }
          iVar3 = iVar15;
        } while (iVar19 < iVar15);
      }
LAB_0001a828:
    } while (*(char *)(local_1738 + 0x14) != '\0');
LAB_00019db0:
    thunk_FUN_0003404c(iVar2);
    if (iVar15 != 0) {
      piVar21 = (int *)(local_1740 + -4);
      iVar27 = local_172c;
      do {
        piVar21 = piVar21 + 1;
        iVar27 = iVar27 + 1;
        if (0 < *piVar21) {
          FUN_0003ab30();
        }
      } while (iVar15 != iVar27);
    }
  }
  else {
    if (*(char *)(local_1738 + 0x28) != '\0') {
      uVar11 = FUN_00036114(*(undefined4 *)(local_1738 + 0x24));
      piVar24 = local_1728;
      iVar22 = local_1740;
      iVar27 = local_1744;
      cVar25 = *(char *)(iVar15 + 0x14);
      uVar9 = -1 << (0x20 - *(byte *)(iVar15 + 0x28) & 0xff);
      local_174c = uVar11 & uVar9;
      iVar15 = local_1758[1];
      iVar3 = local_1758[2];
      iVar19 = local_1758[3];
      piVar21[-0x1ac] = *local_1758;
      piVar21[-0x1ab] = iVar15;
      piVar21[-0x1aa] = iVar3;
      piVar21[-0x1a9] = iVar19;
      if (cVar25 == '\0') goto LAB_0001a9b8;
      iVar15 = 0;
      local_1748 = (int *)(((~uVar9 | uVar11) - 1) - local_174c);
      local_173c = (int *)((int)piVar28 * 2);
      local_1734 = (int)local_173c + 1;
      piStack_176c = piVar23;
      local_1768._0_4_ = piVar28;
      local_1760 = piVar21;
      do {
        uVar32 = FUN_0003aafc(0);
        iVar3 = (int)((ulonglong)uVar32 >> 0x20);
        uVar9 = (uint)uVar32;
        if ((int)(iVar3 - (local_170c._4_4_ + (uint)(uVar9 < (uint)local_170c))) < 0 ==
            (SBORROW4(iVar3,local_170c._4_4_) !=
            SBORROW4(iVar3 - local_170c._4_4_,(uint)(uVar9 < (uint)local_170c)))) break;
        if (0 < (int)local_1714) {
          uVar11 = local_1718;
          if ((int)local_1718 < (int)local_1700) {
            uVar29 = FUN_000363c0(uVar9);
            uVar9 = local_1718;
            FUN_00032864(uVar29,(local_1700 + 1) - local_1718);
            uVar11 = extraout_r1_11 + uVar9;
          }
          FUN_0003ae30(uVar11);
        }
        if (iVar15 < local_175c) {
          uVar29 = FUN_000363c0();
          FUN_00032624(uVar29,local_1748);
          iVar3 = FUN_00035b54(extraout_r1_10 + local_174c + 1);
          piVar21 = local_1760;
          uVar29 = *(undefined4 *)(local_1754 + 0x3cc);
          local_1760[-0x1ab] = iVar3;
          iVar3 = FUN_0001713c(local_1730 + -0x30,uVar29);
          if (-1 < iVar3) {
            piVar21[1] = 4;
            *(int *)(iVar2 + iVar15 * 4) = local_1734;
            *(int *)(iVar22 + iVar15 * 4) = iVar3;
            *piVar21 = iVar3;
            iVar19 = FUN_0003668c(piVar21,1,2000);
            piVar21[-0x1b2] = 4;
            piVar21[-0x1b3] = 0;
            piStack_1778 = local_1758 + -2;
            FUN_00035a6c(iVar3,1,4,local_1758 + -3);
            iVar15 = iVar15 + 1;
            if ((0 < iVar19) && (piVar21[-0x1b3] == 0)) {
              FUN_0003619c(iVar3,local_171c,local_1710,DAT_0001a4d8);
              piStack_1778 = (int *)0x1;
              FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
              FUN_0003619c(iVar3,iVar27,piVar24,DAT_0001a4d8);
            }
            goto LAB_0001a158;
          }
          if (iVar15 != 0) goto LAB_0001a158;
        }
        else {
LAB_0001a158:
          iVar19 = 0;
          iVar3 = iVar15;
          do {
            while( true ) {
              iVar4 = *(int *)(iVar22 + iVar19 * 4);
              iVar6 = iVar19 * 4;
              iVar15 = iVar3;
              if (0 < iVar4) break;
LAB_0001a26c:
              iVar19 = iVar19 + 1;
              if (iVar3 <= iVar19) goto LAB_0001a278;
            }
            piStack_1778 = *(int **)(iVar2 + iVar19 * 4);
            local_1768._4_4_ = piStack_1778;
            FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
            piVar21 = (int *)FUN_0003619c(iVar4,iVar27,piVar24,DAT_0001a4d8);
            if ((int)piVar21 < 0) {
              local_1750 = piVar21;
              piVar23 = (int *)FUN_00033558();
              piVar21 = local_1750;
              if (*piVar23 == 0xb) goto LAB_0001a26c;
            }
            if (piVar21 == piVar24) {
              *(int *)(iVar2 + iVar6) = (int)local_173c + (int)local_1768._4_4_;
              iVar19 = iVar19 + 1;
              FUN_0003614c(iVar4,local_1760,0x1000,0x40);
            }
            else {
              iVar15 = iVar3 + -1;
              FUN_0003ab30();
              *(undefined4 *)(iVar22 + iVar6) = *(undefined4 *)(iVar22 + iVar15 * 4);
              *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar15 * 4);
              uVar29 = FUN_000363c0();
              FUN_00032624(uVar29,local_1748);
              iVar6 = FUN_00035b54(extraout_r1_08 + local_174c + 1);
              local_1760[-0x1ab] = iVar6;
              iVar6 = FUN_0001713c(local_1730 + -0x30,*(undefined4 *)(local_1754 + 0x3cc));
              if (-1 < iVar6) {
                *(int *)(iVar2 + iVar15 * 4) = local_1734;
                uVar29 = DAT_0001a4d8;
                *(int *)(iVar22 + iVar15 * 4) = iVar6;
                FUN_0003619c(iVar6,local_171c,local_1710,uVar29);
                piStack_1778 = (int *)0x1;
                FUN_0001709c(iVar27,(int *)local_1768,piStack_176c,local_1770);
                FUN_0003619c(iVar6,iVar27,piVar24,DAT_0001a4d8);
                iVar15 = iVar3;
              }
            }
            iVar3 = iVar15;
          } while (iVar19 < iVar15);
        }
LAB_0001a278:
      } while (*(char *)(local_1738 + 0x14) != '\0');
      goto LAB_00019db0;
    }
    if (*(char *)(local_1738 + 0x14) != '\0') {
      local_174c = (int)piVar28 * 2;
      local_173c = (int *)((local_1700 + 1) - local_1718);
      local_1748 = (int *)(local_174c + 1);
      iVar15 = 0;
      local_1768._0_4_ = piVar23;
      local_1768._4_4_ = piVar28;
      local_1750 = piVar21;
      do {
        while( true ) {
          uVar32 = FUN_0003aafc(0);
          iVar3 = (int)((ulonglong)uVar32 >> 0x20);
          uVar9 = (uint)uVar32;
          if ((int)(iVar3 - (local_170c._4_4_ + (uint)(uVar9 < (uint)local_170c))) < 0 ==
              (SBORROW4(iVar3,local_170c._4_4_) !=
              SBORROW4(iVar3 - local_170c._4_4_,(uint)(uVar9 < (uint)local_170c))))
          goto LAB_00019db0;
          if (0 < (int)local_1714) {
            uVar11 = local_1718;
            if ((int)local_1718 < (int)local_1700) {
              uVar29 = FUN_000363c0(uVar9);
              FUN_00032864(uVar29,local_173c);
              uVar11 = extraout_r1_09 + local_1718;
            }
            FUN_0003ae30(uVar11);
          }
          if (iVar15 < local_175c) break;
LAB_00019ca8:
          iVar19 = 0;
          iVar3 = iVar15;
          do {
            while( true ) {
              iVar4 = *(int *)(iVar22 + iVar19 * 4);
              iVar6 = iVar19 * 4;
              iVar15 = iVar3;
              if (0 < iVar4) break;
LAB_00019d94:
              iVar19 = iVar19 + 1;
              if (iVar3 <= iVar19) goto LAB_00019da0;
            }
            piStack_1778 = *(int **)(iVar2 + iVar19 * 4);
            piStack_176c = piStack_1778;
            FUN_0001709c(iVar27,local_1768._4_4_,(int *)local_1768,local_1770);
            piVar21 = (int *)FUN_0003619c(iVar4,iVar27,piVar24,DAT_0001a4d8);
            if ((int)piVar21 < 0) {
              local_1760 = piVar21;
              piVar23 = (int *)FUN_00033558();
              piVar21 = local_1760;
              if (*piVar23 == 0xb) goto LAB_00019d94;
            }
            if (piVar21 == piVar24) {
              *(uint *)(iVar2 + iVar6) = local_174c + (int)piStack_176c;
              iVar19 = iVar19 + 1;
              FUN_0003614c(iVar4,local_1750,0x1000,0x40);
            }
            else {
              iVar15 = iVar3 + -1;
              FUN_0003ab30();
              *(undefined4 *)(iVar22 + iVar6) = *(undefined4 *)(iVar22 + iVar15 * 4);
              *(undefined4 *)(iVar2 + iVar6) = *(undefined4 *)(iVar2 + iVar15 * 4);
              iVar6 = FUN_0001713c(local_1758,*(undefined4 *)(local_1754 + 0x3cc));
              if (-1 < iVar6) {
                *(int **)(iVar2 + iVar15 * 4) = local_1748;
                uVar29 = DAT_0001a4d8;
                *(int *)(iVar22 + iVar15 * 4) = iVar6;
                FUN_0003619c(iVar6,local_171c,local_1710,uVar29);
                piStack_1778 = (int *)0x1;
                FUN_0001709c(iVar27,local_1768._4_4_,(int *)local_1768,local_1770);
                FUN_0003619c(iVar6,iVar27,piVar24,DAT_0001a4d8);
                iVar15 = iVar3;
              }
            }
            iVar3 = iVar15;
          } while (iVar19 < iVar15);
LAB_00019da0:
          if (*(char *)(local_1738 + 0x14) == '\0') goto LAB_00019db0;
        }
        iVar3 = FUN_0001713c(local_1758,*(undefined4 *)(local_1754 + 0x3cc));
        piVar21 = local_1750;
        if (-1 < iVar3) {
          local_1750[1] = 4;
          *(int **)(iVar2 + iVar15 * 4) = local_1748;
          *(int *)(iVar22 + iVar15 * 4) = iVar3;
          *local_1750 = iVar3;
          iVar19 = FUN_0003668c(local_1750,1,2000);
          piVar21[-0x1ac] = 4;
          piVar21[-0x1b2] = 0;
          piStack_1778 = (int *)(local_1730 + -0x30);
          FUN_00035a6c(iVar3,1,4,local_1758 + -2);
          iVar15 = iVar15 + 1;
          if ((0 < iVar19) && (piVar21[-0x1b2] == 0)) {
            FUN_0003619c(iVar3,local_171c,local_1710,DAT_0001a4d8);
            piStack_1778 = (int *)0x1;
            FUN_0001709c(iVar27,local_1768._4_4_,(int *)local_1768,local_1770);
            FUN_0003619c(iVar3,iVar27,piVar24,DAT_0001a4d8);
          }
          goto LAB_00019ca8;
        }
        if (iVar15 != 0) goto LAB_00019ca8;
      } while (*(char *)(local_1738 + 0x14) != '\0');
      goto LAB_00019db0;
    }
LAB_0001a9b8:
    thunk_FUN_0003404c(iVar2);
  }
  thunk_FUN_0003404c(local_1740);
LAB_00019df0:
  thunk_FUN_0003404c(local_1744);
  return 0;
}

// Function: FUN_0001aa10 @ 0001aa10

undefined4 FUN_0001aa10(int param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  char cVar18;
  uint uVar19;
  int *piVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  uint *puVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  undefined1 *puVar35;
  uint uVar36;
  byte *pbVar37;
  byte *pbVar38;
  bool bVar39;
  bool bVar40;
  longlong lVar41;
  undefined8 uVar42;
  uint local_32dc;
  int local_32b0;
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
    if (*(int *)(DAT_0001b568 + 0x1aa34) == 0) {
      FUN_000178fc();
    }
    uVar24 = *(uint *)(param_1 + 0x13d4);
    uVar19 = *(uint *)(param_1 + 0x13d8);
    if (3 < uVar24) {
      uVar24 = 1;
    }
    iVar31 = *(int *)(param_1 + 0x13b4);
    if ((int)uVar19 < 1) {
      uVar19 = 0x2fc;
    }
    if (iVar31 < 1) {
      iVar31 = 0x100;
    }
    else if (0x3ff < iVar31) {
      iVar31 = 0x400;
    }
    piVar3 = (int *)FUN_00033980(iVar31,4);
    iVar4 = FUN_00033980(iVar31,4);
    piVar5 = (int *)FUN_00033980(iVar31,4);
    if (piVar5 == (int *)0x0 || (iVar4 == 0 || piVar3 == (int *)0x0)) {
      thunk_FUN_0003404c(piVar3);
      thunk_FUN_0003404c(iVar4);
      thunk_FUN_0003404c(piVar5);
    }
    else {
      FUN_00037fe4(piVar3,0xff,iVar31 * 4);
      if (uVar24 == 2) {
        local_3298 = (undefined4 *)thunk_FUN_00034f78(0x480);
        if (local_3298 == (undefined4 *)0x0) {
          local_3294 = 0;
        }
        else {
          *(undefined1 *)(local_3298 + 1) = 8;
          *local_3298 = DAT_0001b59c;
          FUN_00037fe4((int)local_3298 + 5,0x41,0x400);
          uVar11 = DAT_0001b5a0;
          *(undefined1 *)((int)local_3298 + 0x405) = 0x99;
          *(short *)((int)local_3298 + 0x406) = (short)uVar11;
          local_3294 = DAT_0001b5a4;
        }
      }
      else {
        local_3298 = (undefined4 *)0x0;
        local_3294 = 0;
      }
      uVar6 = FUN_0003aafc(0);
      uVar7 = FUN_0003abd0();
      *(uint *)(DAT_0001b56c + 0x1ab38) = uVar7 ^ uVar6;
      lVar41 = FUN_0003aafc(0);
      uVar6 = *(uint *)(param_1 + 0x10);
      if (uVar6 == 0) {
        uVar6 = 0x1e;
      }
      iVar25 = (int)(lVar41 + (ulonglong)uVar6 >> 0x20);
      iVar26 = *(int *)(param_1 + 0x10f8);
      iVar27 = iVar26;
      if (iVar26 < 1) {
        iVar27 = 1;
      }
      uVar8 = FUN_00036138(*(undefined2 *)(param_1 + 2));
      uVar7 = *(uint *)(param_1 + 0x10fc);
      if ((int)*(uint *)(param_1 + 0x10fc) <= (int)uVar8) {
        uVar7 = uVar8;
      }
      uVar36 = *(uint *)(param_1 + 0x1100);
      cVar18 = *(char *)(param_1 + 0x14);
      uVar14 = *(uint *)(param_1 + 0x1104) & ~((int)*(uint *)(param_1 + 0x1104) >> 0x1f);
      uVar15 = uVar36 & ~((int)uVar36 >> 0x1f);
      if (cVar18 != '\0') {
        bVar40 = 2 < uVar24;
        bVar39 = uVar24 == 3;
        if (!bVar39) {
          bVar40 = uVar24 != 0;
        }
        if (!bVar40 || (bVar39 || uVar24 == 1)) {
          cVar18 = '\x01';
        }
        if (bVar40 && (!bVar39 && uVar24 != 1)) {
          cVar18 = '\0';
        }
        if (uVar24 == 1) {
          bVar13 = 1;
        }
        else {
          bVar13 = 2;
        }
        piVar20 = (int *)(iVar4 + -4);
        piVar34 = piVar20 + iVar31;
        do {
          uVar42 = FUN_0003aafc(0);
          iVar9 = (int)((ulonglong)uVar42 >> 0x20);
          uVar17 = (uint)uVar42;
          bVar40 = uVar17 < (uint)(lVar41 + (ulonglong)uVar6);
          if ((int)(iVar9 - (iVar25 + (uint)bVar40)) < 0 ==
              (SBORROW4(iVar9,iVar25) != SBORROW4(iVar9 - iVar25,(uint)bVar40))) break;
          if (0 < (int)uVar36) {
            uVar10 = uVar15;
            if ((int)uVar15 < (int)uVar14) {
              uVar11 = FUN_000363c0(uVar17);
              FUN_00032864(uVar11,(uVar14 + 1) - uVar15);
              uVar10 = extraout_r1_01 + uVar15;
            }
            FUN_0003ae30(uVar10);
          }
          local_3280 = 0;
          local_32b0 = DAT_0001b570;
          do {
            local_32dc = uVar8;
            do {
              if (iVar26 < 2) {
                local_3244[0] = *(undefined4 *)(param_1 + 4);
              }
              else {
                local_3244[0] = *(undefined4 *)(param_1 + 0x10b8 + local_3280 * 4);
              }
              local_3248 = 2;
              local_3246 = FUN_00035b78(local_32dc & 0xffff);
              FUN_00035be4(2,local_3244,auStack_3238,0x10);
              piVar28 = piVar20;
              piVar30 = piVar3;
              piVar12 = piVar5;
LAB_0001ad3c:
              do {
                piVar28 = piVar28 + 1;
                if (*piVar28 == 0) {
                  iVar9 = FUN_00036300(2,1,0);
                  if (-1 < iVar9) {
                    FUN_000335bc(iVar9,4,0x800);
                    local_2028 = 1;
                    FUN_000361f0(iVar9,1,2,&local_2028,4);
                    FUN_000361f0(iVar9,6,1,&local_2028,4);
                    FUN_00035a10(iVar9,&local_3248,0x10);
                    *piVar30 = iVar9;
                    *piVar28 = 1;
                    iVar9 = FUN_0003aafc(0);
                    *piVar12 = iVar9;
                    piVar30 = piVar30 + 1;
                    piVar12 = piVar12 + 1;
                    if (piVar34 == piVar28) break;
                    goto LAB_0001ad3c;
                  }
                }
                piVar30 = piVar30 + 1;
                piVar12 = piVar12 + 1;
              } while (piVar34 != piVar28);
              iVar9 = FUN_0003aafc(0);
              piVar28 = piVar20;
              piVar30 = piVar3;
              piVar12 = piVar5;
              do {
                while ((piVar28 = piVar28 + 1, *piVar28 == 1 && (2 < iVar9 - *piVar12))) {
                  FUN_0003ab30(*piVar30);
                  *piVar30 = -1;
                  piVar12 = piVar12 + 1;
                  *piVar28 = 0;
                  piVar30 = piVar30 + 1;
                  if (piVar34 == piVar28) goto LAB_0001ae60;
                }
                piVar12 = piVar12 + 1;
                piVar30 = piVar30 + 1;
              } while (piVar34 != piVar28);
LAB_0001ae60:
              iVar9 = 0;
              iVar29 = 0;
              piVar28 = piVar20;
              do {
                piVar28 = piVar28 + 1;
                if (*piVar28 == 1) {
                  (&local_2024)[iVar29 * 2 + -1] = piVar3[iVar9];
                  local_3028[iVar29] = iVar9;
                  *(undefined2 *)(&local_2024 + iVar29 * 2) = 4;
                  iVar29 = iVar29 + 1;
                }
                iVar9 = iVar9 + 1;
              } while (piVar34 != piVar28);
              if (0 < iVar29) {
                piVar30 = &local_2028;
                FUN_0003668c(piVar30,iVar29,1);
                iVar9 = 0;
                piVar28 = local_3028;
                do {
                  if ((*(ushort *)((int)piVar30 + 6) & 4) != 0) {
                    iVar32 = *piVar28;
                    local_3228 = 4;
                    FUN_00035a6c(piVar3[iVar32],1,4,local_3250,&local_3228);
                    if (local_3250[0] == 0) {
                      uVar11 = 2;
                    }
                    else {
                      FUN_0003ab30(piVar3[iVar32]);
                      uVar11 = 0;
                      piVar3[iVar32] = -1;
                    }
                    *(undefined4 *)(iVar4 + iVar32 * 4) = uVar11;
                  }
                  iVar9 = iVar9 + 1;
                  piVar30 = piVar30 + 2;
                  piVar28 = piVar28 + 1;
                } while (iVar29 != iVar9);
              }
              piVar28 = piVar3;
              piVar30 = piVar20;
              do {
                piVar30 = piVar30 + 1;
                if (*piVar30 == 2) {
                  iVar9 = *piVar28;
                  if (cVar18 == '\0') {
LAB_0001aedc:
                    if (local_3298 != (undefined4 *)0x0 && uVar24 == 2) {
                      FUN_00017268(iVar9,local_3298,local_3294);
                    }
                  }
                  else {
                    puVar35 = auStack_3238;
                    if (*(char *)(param_1 + local_32b0) != '\0') {
                      puVar35 = (undefined1 *)(param_1 + local_32b0);
                    }
                    uVar10 = FUN_0003832c(puVar35);
                    local_3228 = local_3228 & 0xffffff00;
                    uVar17 = uVar19;
                    if ((uVar19 & 0xffffff80) == 0) {
                      pbVar16 = (byte *)0x3;
                      puVar21 = (undefined1 *)((int)&local_3228 + 1);
                      iVar29 = 2;
                    }
                    else {
                      pbVar16 = (byte *)&local_3228;
                      iVar32 = 0;
                      do {
                        iVar29 = iVar32;
                        bVar2 = (byte)uVar17;
                        uVar17 = uVar17 >> 7;
                        pbVar16 = pbVar16 + 1;
                        *pbVar16 = bVar2 | 0x80;
                        iVar32 = iVar29 + 1;
                      } while ((uVar17 & 0xffffff80) != 0);
                      pbVar16 = (byte *)(iVar29 + 4);
                      puVar21 = (undefined1 *)((int)&local_3228 + iVar29 + 2);
                      iVar29 = iVar29 + 3;
                    }
                    *puVar21 = (char)uVar17;
                    pbVar37 = (byte *)((int)&local_3228 + iVar29);
                    uVar17 = uVar10;
                    if ((uVar10 & 0xffffff80) != 0) {
                      pbVar38 = &bStack_3229 + iVar29;
                      do {
                        bVar2 = (byte)uVar17;
                        uVar17 = uVar17 >> 7;
                        pbVar22 = pbVar38 + (2 - (int)pbVar37);
                        pbVar38 = pbVar38 + 1;
                        *pbVar38 = bVar2 | 0x80;
                      } while ((uVar17 & 0xffffff80) != 0);
                      pbVar37 = pbVar37 + (int)pbVar22;
                      pbVar16 = pbVar16 + (int)pbVar22;
                    }
                    *pbVar37 = (byte)uVar17;
                    FUN_000378f0((byte *)((int)&local_3228 + (int)pbVar16),puVar35,uVar10);
                    pbVar16 = pbVar16 + uVar10;
                    *(byte *)((int)&local_3228 + (int)pbVar16) = (byte)(local_32dc >> 8);
                    *(byte *)((int)&local_3228 + (int)(pbVar16 + 1)) = (byte)local_32dc;
                    *(byte *)((int)&local_3228 + (int)(pbVar16 + 2)) = bVar13;
                    FUN_00017268(iVar9,&local_3228,pbVar16 + 3);
                    uVar17 = DAT_0001b58c;
                    if (uVar24 == 1) {
                      iVar29 = 0x32;
                      local_3254[0] = 0;
                      local_3250[0] = CONCAT31(local_3250[0]._1_3_,1);
                      while( true ) {
                        iVar32 = FUN_0003619c(iVar9,local_3250,1,0x4000);
                        if (0 < iVar32) break;
                        if (((iVar32 == 0) || (piVar12 = (int *)FUN_00033558(), *piVar12 != 0xb)) ||
                           (iVar29 = iVar29 + -1, iVar29 == 0)) goto LAB_0001b2ec;
                        local_3228 = 0;
                        _local_3224 = 0;
                        local_321c = 0;
                        local_3220 = DAT_0001b598;
                        FUN_0003aad8(&local_3228);
                      }
                      iVar29 = 0x32;
                      while( true ) {
                        iVar32 = FUN_0003619c(iVar9,local_3254,1,0x4000);
                        if ((((0 < iVar32) || (iVar32 == 0)) ||
                            (piVar12 = (int *)FUN_00033558(), *piVar12 != 0xb)) ||
                           (iVar29 = iVar29 + -1, iVar29 == 0)) break;
                        local_3228 = 0;
                        _local_3224 = 0;
                        local_321c = 0;
                        local_3220 = DAT_0001b598;
                        FUN_0003aad8(&local_3228);
                      }
LAB_0001b2ec:
                      uVar42 = FUN_0003aafc(0);
                      local_3220 = CONCAT31(local_3220._1_3_,(char)uVar42);
                      local_3224 = (undefined1  [3])((uint3)(byte)((ulonglong)uVar42 >> 0x18) << 8);
                      uVar1 = (undefined1)((ulonglong)uVar42 >> 8);
                      _local_3224 = CONCAT13(uVar1,local_3224);
                      _local_3224 = CONCAT31(stack0xffffcddd,(char)((ulonglong)uVar42 >> 0x20));
                      local_3224 = (undefined1  [3])
                                   CONCAT12((char)((ulonglong)uVar42 >> 0x10),local_3224._0_2_);
                      _local_3224 = CONCAT13(uVar1,local_3224);
                      local_3228 = CONCAT13((char)((ulonglong)uVar42 >> 0x28),
                                            CONCAT12((char)((ulonglong)uVar42 >> 0x30),
                                                     CONCAT11((char)((ulonglong)uVar42 >> 0x38),1)))
                      ;
                      FUN_00017268(iVar9,&local_3228,9);
                    }
                    else {
                      if (uVar24 == 0) {
                        iVar32 = *(int *)(DAT_0001b588 + 0x1b26c);
                        uVar11 = FUN_0003832c(iVar32);
                        uVar10 = *(int *)(DAT_0001b590 + 0x1b228) * DAT_0001b57c + 0x3039;
                        iVar33 = uVar10 + (uint)((ulonglong)uVar17 * (ulonglong)uVar10 >> 0x22) *
                                          -0xd + 3;
                        iVar29 = 0;
                        pbVar16 = (byte *)&local_3228;
                        do {
                          uVar10 = uVar10 * DAT_0001b57c + 0x3039;
                          FUN_00032624(uVar10,uVar11);
                          iVar29 = iVar29 + 1;
                          *pbVar16 = *(byte *)(iVar32 + extraout_r1_00);
                          pbVar16 = pbVar16 + 1;
                        } while (iVar29 < iVar33);
                        *(byte *)((int)&local_3228 + iVar33) = 0;
                        puVar23 = (uint *)(DAT_0001b594 + 0x1b298);
                      }
                      else {
                        if (uVar24 != 3) goto LAB_0001aedc;
                        iVar29 = *(int *)(DAT_0001b574 + 0x1b0f0);
                        uVar11 = FUN_0003832c(iVar29);
                        iVar32 = 0;
                        uVar10 = *(int *)(DAT_0001b578 + 0x1b0a8) * DAT_0001b57c + 0x3039;
                        uVar17 = (uint)((ulonglong)DAT_0001b580 * (ulonglong)uVar10 >> 0x20);
                        iVar33 = (uVar10 - ((uVar17 & 0xfffffff0) + (uVar17 >> 4))) + 0x14;
                        pbVar16 = (byte *)&local_3228;
                        do {
                          uVar10 = uVar10 * DAT_0001b57c + 0x3039;
                          FUN_00032624(uVar10,uVar11);
                          iVar32 = iVar32 + 1;
                          *pbVar16 = *(byte *)(iVar29 + extraout_r1);
                          pbVar16 = pbVar16 + 1;
                        } while (iVar32 < iVar33);
                        *(byte *)((int)&local_3228 + iVar33) = 0;
                        puVar23 = (uint *)(DAT_0001b584 + 0x1b11c);
                      }
                      *puVar23 = uVar10;
                      FUN_000173ec(iVar9,&local_3228,uVar19);
                    }
                  }
                  FUN_0003ab30(iVar9);
                  *piVar30 = 0;
                  *piVar28 = -1;
                }
                piVar28 = piVar28 + 1;
              } while (piVar34 != piVar30);
              local_32dc = local_32dc + 1;
            } while ((int)local_32dc <= (int)uVar7);
            local_3280 = local_3280 + 1;
            local_32b0 = local_32b0 + 0x100;
          } while (iVar27 != local_3280);
        } while (*(char *)(param_1 + 0x14) != '\0');
      }
      piVar20 = piVar3 + -1;
      piVar34 = piVar20 + iVar31;
      do {
        piVar20 = piVar20 + 1;
        if (*piVar20 != -1) {
          FUN_0003ab30();
        }
      } while (piVar20 != piVar34);
      thunk_FUN_0003404c(piVar3);
      thunk_FUN_0003404c(iVar4);
      thunk_FUN_0003404c(piVar5);
      thunk_FUN_0003404c(local_3298);
    }
  }
  return 0;
}

// Function: FUN_0001b5a8 @ 0001b5a8

uint FUN_0001b5a8(ushort *param_1,int param_2)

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

// Function: FUN_0001b618 @ 0001b618

uint FUN_0001b618(ushort *param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  
  iVar1 = FUN_00035b78(param_2 & 0xffff);
  uVar2 = iVar1 + (param_4 & DAT_0001b6d4) + (param_4 >> 0x10) + (uint)param_5 * 0x100 +
                  (DAT_0001b6d4 & param_3) + (param_3 >> 0x10);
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

// Function: FUN_0001b6d8 @ 0001b6d8

void FUN_0001b6d8(undefined1 *param_1)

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

// Function: FUN_0001b7d8 @ 0001b7d8

void FUN_0001b7d8(uint *param_1,uint *param_2,int param_3,int param_4,uint param_5)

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
      uVar17 = DAT_0001bfb0;
      local_34 = uVar9;
      uVar19 = local_b0;
      local_2c = uVar11;
      uVar23 = DAT_0001bfa4;
      uVar25 = DAT_0001bfa8;
      uVar26 = DAT_0001bfac;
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

// Function: FUN_0001bfb4 @ 0001bfb4

void FUN_0001bfb4(uint *param_1,uint *param_2)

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

// Function: FUN_0001c188 @ 0001c188

void FUN_0001c188(uint *param_1,uint *param_2,uint param_3)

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
    if (local_30 != 0) goto LAB_0001c238;
LAB_0001c1b8:
    local_54 = local_54 - local_30;
  }
  else {
    local_54 = 0x10 - uVar12;
    if (param_3 <= 0x10 - uVar12) {
      local_54 = param_3;
    }
    FUN_000378f0((int)(param_1 + 0xf) + uVar12,param_2,local_54);
    uVar12 = local_54 + param_1[0xe];
    param_1[0xe] = uVar12;
    if (uVar12 < 0x10) {
      return;
    }
    local_2c = (uint *)((int)param_2 + local_54);
    local_54 = param_3 - local_54;
    FUN_0001bfb4(param_1,param_1 + 0xf);
    local_30 = local_54 & 0xfffffff0;
    if (local_30 == 0) goto LAB_0001c1b8;
LAB_0001c238:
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
      FUN_000378f0((int)param_1 + uVar12 + 0x3c,local_2c,local_30);
      param_1[0xe] = param_1[0xe] + local_30;
      goto LAB_0001c484;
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
LAB_0001c484:
  FUN_000378f0(param_1 + 0xf,(int)local_2c + local_30,local_54);
  param_1[0xe] = local_54;
  return;
}

// Function: FUN_0001c4dc @ 0001c4dc

void FUN_0001c4dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  FUN_0001b7d8(param_1,param_2,&local_8c,&local_ac,0x20);
  local_48 = 0;
  local_4c = 0;
  local_6c[0] = local_ac & 0x3ffffff;
  local_50 = 0;
  local_6c[1] = DAT_0001c824 &
                ((uint)local_a7 << 0x10 | (uint)local_a8 << 8 | local_ac >> 0x18 |
                (uint)local_a6 << 0x18) >> 2;
  local_54 = 0;
  local_6c[2] = DAT_0001c828 &
                ((uint)local_a4 << 0x10 | (uint)local_a5 << 8 | (uint)local_a6 |
                (uint)local_a3 << 0x18) >> 4;
  local_6c[3] = DAT_0001c82c &
                ((uint)local_a1 << 0x10 | (uint)local_a2 << 8 | (uint)local_a3 |
                (uint)local_a0 << 0x18) >> 6;
  local_5c = DAT_0001c830 &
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
  FUN_0001c188(local_6c,param_3,param_4);
  local_bc = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_b4 = param_4;
  FUN_0001c188(local_6c,&local_bc,0x10);
  iVar3 = local_34;
  if (local_34 != 0) {
    uVar5 = local_34 + 1;
    *(undefined1 *)((int)&local_30 + local_34) = 1;
    if (uVar5 < 0x10) {
      FUN_00037fe4((int)local_6c + iVar3 + 0x3d,0,0xf - iVar3);
    }
    FUN_0001bfb4(local_6c,&local_30);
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

// Function: FUN_0001c834 @ 0001c834

undefined4 FUN_0001c834(undefined4 param_1,undefined4 param_2,uint param_3)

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
  puVar1 = (ushort *)thunk_FUN_00034f78(uVar9);
  if (puVar1 == (ushort *)0x0) {
    return 0xffffffff;
  }
  FUN_0001b6d8(auStack_48);
  iVar2 = FUN_0003372c(DAT_0001caac + 0x1c880,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0003acb4(iVar2,&local_54,0xc);
    FUN_0003ab30(iVar2);
    if (iVar3 == 0xc) goto LAB_0001c9c8;
  }
  uVar4 = FUN_0003aafc(0);
  iVar2 = FUN_0003abd0();
  iVar2 = DAT_0001cab0 * (uVar4 ^ (uint)&local_54 ^ iVar2 << 8) + 0x3039;
  uVar4 = DAT_0001cab0 * iVar2 + 0x3039;
  uVar7 = DAT_0001cab0 * uVar4 + 0x3039;
  uVar6 = DAT_0001cab0 * uVar7 + 0x3039;
  local_54 = uVar7 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 >> 0x10) << 0x18;
  iVar2 = DAT_0001cab0 * uVar6 + 0x3039;
  uVar6 = DAT_0001cab0 * iVar2 + 0x3039;
  uVar7 = DAT_0001cab0 * uVar6 + 0x3039;
  uVar4 = DAT_0001cab0 * uVar7 + 0x3039;
  local_50 = uVar7 & 0xff0000 | uVar6 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar4 >> 0x10) << 0x18;
  iVar2 = DAT_0001cab0 * uVar4 + 0x3039;
  uVar4 = DAT_0001cab0 * iVar2 + 0x3039;
  uVar6 = DAT_0001cab0 * uVar4 + 0x3039;
  local_4c = uVar6 & 0xff0000 | uVar4 >> 8 & 0xff00 | (uint)(iVar2 * 0x100) >> 0x18 |
             (uVar6 * DAT_0001cab0 + 0x3039 >> 0x10) << 0x18;
LAB_0001c9c8:
  *puVar1 = (ushort)(byte)(param_3 >> 8) | (ushort)(param_3 << 8);
  FUN_000378f0(puVar1 + 1,&local_54,0xc);
  FUN_0001b7d8(auStack_48,&local_54,param_2,puVar1 + 7,param_3);
  FUN_0001c4dc(auStack_48,&local_54,puVar1 + 7,param_3,(int)puVar1 + param_3 + 0xe);
  uVar8 = DAT_0001cab4;
  if (uVar9 != 0) {
    uVar4 = 0;
    do {
      while (iVar2 = FUN_0003619c(param_1,(int)puVar1 + uVar4,uVar9 - uVar4,0x4000), iVar2 < 1) {
        piVar5 = (int *)FUN_00033558();
        if (*piVar5 != 4 && *piVar5 != 0xb) {
          uVar8 = 0xffffffff;
          goto LAB_0001ca88;
        }
        FUN_0003ae30(uVar8);
        if (uVar9 <= uVar4) goto LAB_0001ca84;
      }
      uVar4 = uVar4 + iVar2;
    } while (uVar4 < uVar9);
  }
LAB_0001ca84:
  uVar8 = 0;
LAB_0001ca88:
  thunk_FUN_0003404c(puVar1);
  return uVar8;
}

// Function: FUN_0001cab8 @ 0001cab8

undefined4 FUN_0001cab8(ushort *param_1,uint param_2,undefined4 param_3,uint *param_4)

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
    uVar2 = FUN_0001b6d8(auStack_40);
    puVar5 = param_1 + 7;
    FUN_0001c4dc(uVar2,param_1 + 1,puVar5,uVar1,&local_50);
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
      FUN_0001b7d8(auStack_40,param_1 + 1,puVar5,param_3,uVar1);
      *param_4 = uVar1;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001ccd4 @ 0001ccd4

undefined4 FUN_0001ccd4(ushort *param_1,uint param_2,int param_3,uint param_4)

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
    uVar4 = FUN_0001b6d8(auStack_40);
    local_54 = 0;
    local_5c = 0;
    local_58 = 0;
    FUN_0001c4dc(uVar4,&local_5c,param_1 + 1,uVar3,&local_50);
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
      FUN_0001b7d8(auStack_40,&local_5c,param_1 + 1,param_3,uVar3);
      *(undefined1 *)(param_3 + (uVar2 | uVar1 & 0xffff)) = 0;
      return 0;
    }
  }
  return 0xffffffff;
}

// Function: FUN_0001cefc @ 0001cefc

void FUN_0001cefc(int param_1,int *param_2)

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
  
  FUN_00037fe4(param_2,0,DAT_0001d2f4);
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
    *(int *)(DAT_0001d2fc + 0x1d2d0) = *(int *)(param_1 + 0x40);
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
LAB_0001d0c8:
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
        uVar3 = (ulonglong)DAT_0001d2f8;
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
          FUN_000378f0(param_2 + 0x45c);
          *(undefined1 *)((int)param_2 + uVar7 + 0x1170) = 0;
          iVar10 = *(int *)(param_1 + 0x1160);
          if (iVar10 < iVar11 + 2) break;
          goto LAB_0001d0c8;
        }
        if (cVar1 == '\x04') {
          if (uVar7 == 0xff) {
            uVar7 = 0xfe;
          }
          if (param_2[0x8b7] < 0x10) {
            FUN_000378f0(param_2 + param_2[0x8b7] * 0x40 + 0x4b7,pbVar6,uVar7);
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
    FUN_000378f0(param_2 + 9,param_1 + 0x5c);
    iVar10 = *(int *)(param_1 + 0x105c);
    param_2[0x42a] = 1;
    param_2[0x409] = iVar10;
    param_2[0x40a] = iVar10;
    param_2[0x42d] = 1;
  }
  return;
}

// Function: FUN_0001d300 @ 0001d300

undefined4 FUN_0001d300(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0003ac48(10);
  uVar2 = FUN_0003aafc(0);
  iVar3 = FUN_0003a544();
  iVar4 = FUN_0003abd0();
  iVar1 = DAT_0001d370;
  FUN_000363a0(uVar2 ^ iVar4 << 8 ^ iVar3 << 0x10);
  (*(code *)param_1[1])(*param_1);
  FUN_00039aac(iVar1 + 0x1d348);
  *(undefined4 *)(DAT_0001d374 + 0x1d360 + param_1[2] * 4) = 0;
  FUN_0003a0cc(iVar1 + 0x1d348);
  return 0;
}

// Function: FUN_0001d378 @ 0001d378

undefined4 FUN_0001d378(undefined4 *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_21;
  
  iVar1 = thunk_FUN_00034f78(0x1000);
  if (iVar1 != 0) {
    iVar4 = DAT_0001d474 + 0x1d3a4;
    while( true ) {
      iVar3 = FUN_0003acb4(param_1[1],iVar1,0x1000);
      if ((iVar3 < 1) ||
         (puVar2 = (undefined1 *)thunk_FUN_00034f78(iVar3 + 1), puVar2 == (undefined1 *)0x0)) break;
      *puVar2 = 0x23;
      FUN_000378f0(puVar2 + 1,iVar1,iVar3);
      FUN_00039aac(iVar4);
      FUN_0001c834(*param_1,puVar2,iVar3 + 1);
      FUN_0003a0cc(iVar4);
      thunk_FUN_0003404c(puVar2);
    }
    thunk_FUN_0003404c(iVar1);
    if (param_1[2] == *(int *)(DAT_0001d478 + 0x1d424)) {
      local_21 = 0x25;
      iVar1 = DAT_0001d47c + 0x1d454;
      FUN_00039aac(iVar1);
      FUN_0001c834(*param_1,&local_21,1);
      FUN_0003a0cc(iVar1);
    }
  }
  thunk_FUN_0003404c(param_1);
  return 0;
}

// Function: FUN_0001d480 @ 0001d480

void FUN_0001d480(undefined4 param_1,int param_2,int param_3)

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
  iVar1 = FUN_0003aca0(&local_4038);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_000364d0();
  uVar7 = 0;
  if (iVar1 == 0) {
    FUN_0003ad18(0,0);
    FUN_0003ab6c(local_4034,1);
    FUN_0003ab6c(local_4034,2);
    FUN_0003ab30(local_4038);
    if (2 < param_2) {
      FUN_0003ab30(param_2);
    }
    if (2 < local_4034) {
      FUN_0003ab30();
    }
    FUN_0003640c(*(undefined4 *)(DAT_0001d798 + 0x1d734),*(undefined4 *)(DAT_0001d798 + 0x1d738),
                 *(undefined4 *)(DAT_0001d798 + 0x1d73c),param_1,0);
    FUN_0003ab24(0x7f);
    goto LAB_0001d744;
  }
  FUN_0003ab30(local_4034);
  if (iVar1 < 0) {
    FUN_0003ab30(local_4038);
    return;
  }
  lVar10 = FUN_0003aafc(0);
  local_402c = 1;
  uVar8 = (uint)(lVar10 + 8);
  iVar9 = (int)((ulonglong)(lVar10 + 8) >> 0x20);
  local_4030 = local_4038;
  do {
    while( true ) {
      uVar11 = FUN_0003aafc(0);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (uint)uVar11;
      if ((int)(iVar6 - (iVar9 + (uint)(uVar2 < uVar8))) < 0 ==
          (SBORROW4(iVar6,iVar9) != SBORROW4(iVar6 - iVar9,(uint)(uVar2 < uVar8))))
      goto LAB_0001d57c;
      iVar6 = (uVar8 - uVar2) * 1000;
      if (499 < iVar6) {
        iVar6 = 500;
      }
      iVar6 = FUN_0003668c(&local_4030,1,iVar6);
      if (iVar6 < 0) break;
      if (iVar6 == 0) {
        iVar5 = FUN_00036658(iVar1,&local_403c,1);
        iVar6 = DAT_0001d794;
        uVar2 = DAT_0001d788;
        if (iVar5 == iVar1) goto LAB_0001d66c;
      }
      else if ((((local_402a & 0x11) == 0) ||
               (iVar6 = FUN_0003acb4(local_4038,local_4028 + uVar7,0x3fff - uVar7), iVar6 < 1)) ||
              (uVar7 = uVar7 + iVar6, DAT_0001d788 < uVar7)) goto LAB_0001d57c;
    }
    piVar4 = (int *)FUN_00033558();
  } while (*piVar4 == 4);
LAB_0001d57c:
  FUN_0003ab30(local_4038);
  iVar9 = FUN_00036658(iVar1,&local_403c,1);
  if (iVar9 == 0) {
    FUN_0003689c(-iVar1,9);
    FUN_0003689c(iVar1,9);
  }
  FUN_00036658(iVar1,&local_403c,0);
  goto LAB_0001d5ac;
  while (uVar7 = uVar7 + iVar1, uVar7 <= uVar2) {
LAB_0001d66c:
    iVar1 = FUN_0003acb4(local_4038,local_4028 + uVar7,iVar6 - uVar7);
    if (iVar1 < 1) break;
  }
  FUN_0003ab30(local_4038);
LAB_0001d5ac:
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
  puVar3 = (undefined1 *)thunk_FUN_00034f78(iVar1);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0x1c;
    FUN_000378f0(puVar3 + 1,local_4028,uVar7);
    FUN_00039aac(DAT_0001d78c + 0x1d600);
    iVar1 = FUN_0001c834(param_2,puVar3,iVar1);
    if (iVar1 != 0) {
      FUN_0003619c(param_2,local_4028,uVar7,0x4000);
    }
    FUN_0003a0cc(DAT_0001d790 + 0x1d624);
    thunk_FUN_0003404c(puVar3);
    return;
  }
LAB_0001d744:
  iVar1 = DAT_0001d79c + 0x1d750;
  FUN_00039aac(iVar1);
  FUN_0003619c(param_2,local_4028,uVar7,0x4000);
  FUN_0003a0cc(iVar1);
  return;
}

// Function: FUN_0001d7a0 @ 0001d7a0

undefined4 FUN_0001d7a0(undefined4 *param_1)

{
  FUN_0001d480(param_1[2],*param_1,param_1[1]);
  thunk_FUN_0003404c(param_1[2]);
  thunk_FUN_0003404c(param_1);
  return 0;
}

// Function: FUN_0001d7cc @ 0001d7cc

void FUN_0001d7cc(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(DAT_0001d8ac + 0x1d7dc);
  iVar1 = *piVar2;
  if (-1 < iVar1) {
    if (*(int *)(DAT_0001d8b0 + 0x1d7f0) < 0) {
      FUN_0003ae84(iVar1,DAT_0001d8cc + 0x1d8a4,1);
      iVar1 = *piVar2;
    }
    FUN_0003ab30(iVar1);
    *(undefined4 *)(DAT_0001d8b4 + 0x1d80c) = 0xffffffff;
  }
  piVar2 = (int *)(DAT_0001d8b8 + 0x1d818);
  if (-1 < *piVar2) {
    FUN_0003ae84(*piVar2,DAT_0001d8bc + 0x1d830,1);
    FUN_0003ab30(*piVar2);
    *piVar2 = -1;
  }
  piVar2 = (int *)(DAT_0001d8c0 + 0x1d84c);
  if (0 < *piVar2) {
    FUN_0003ae30(DAT_0001d8c4);
    FUN_0003689c(-*piVar2,9);
    FUN_0003689c(*piVar2,9);
    *piVar2 = -1;
  }
  *(undefined4 *)(DAT_0001d8c8 + 0x1d890) = 0;
  return;
}

// Function: FUN_0001d8d0 @ 0001d8d0

void FUN_0001d8d0(int param_1)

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
  undefined1 uStack_a71;
  int local_a70;
  int local_a6c;
  undefined1 auStack_a68 [64];
  undefined1 auStack_a28 [512];
  int local_828 [513];
  
  iVar10 = DAT_0001db70;
  iVar7 = DAT_0001db6c;
  if (0 < *(int *)(DAT_0001db68 + 0x1d8e4)) {
    iVar9 = 1;
    local_828[0] = *(int *)(DAT_0001db68 + 0x1d8e4);
    iVar4 = DAT_0001db74 + 0x1d928;
    iVar5 = DAT_0001db78 + 0x1d934;
    iVar11 = 0;
    do {
      iVar1 = FUN_00033054(*(undefined4 *)(iVar7 + 0x1d948));
      if (iVar1 == 0) break;
      bVar12 = false;
LAB_0001d950:
      iVar2 = FUN_0003309c(iVar1);
      if (iVar2 != 0) {
        while( true ) {
          if (iVar9 == 0x200) goto LAB_0001daa8;
          if ((9 < *(byte *)(iVar2 + 0x13) - 0x30) ||
             (iVar2 = FUN_00037880(iVar2 + 0x13), iVar2 < 1)) goto LAB_0001d950;
          if (0 < iVar9) {
            iVar6 = 0;
            piVar8 = local_828;
            do {
              iVar6 = iVar6 + 1;
              if (iVar2 == *piVar8) goto LAB_0001d950;
              piVar8 = piVar8 + 1;
            } while (iVar6 != iVar9);
          }
          FUN_00037610(auStack_a68,0x40,*(undefined4 *)(iVar10 + 0x1d950),iVar2);
          local_a70 = 0;
          local_a6c = 0;
          iVar6 = FUN_00037354(auStack_a68,iVar4);
          if (iVar6 == 0) goto LAB_0001d950;
          iVar3 = FUN_000371ec(auStack_a28,0x200,iVar6);
          if (iVar3 == 0) break;
          FUN_00036fbc(iVar6);
          iVar6 = FUN_00038454(auStack_a28,0x29);
          if (((iVar6 == 0) ||
              (iVar6 = FUN_00037638(iVar6 + 1,iVar5,&uStack_a71,&local_a70,&local_a6c), iVar6 != 3))
             || (iVar9 < 1)) goto LAB_0001d950;
          iVar6 = 0;
          piVar8 = local_828;
          while( true ) {
            iVar6 = iVar6 + 1;
            if (*piVar8 == local_a70 || *piVar8 == local_a6c) break;
            piVar8 = piVar8 + 1;
            if (iVar9 == iVar6) goto LAB_0001d950;
          }
          local_828[iVar9] = iVar2;
          bVar12 = true;
          iVar2 = FUN_0003309c(iVar1);
          iVar9 = iVar9 + 1;
          if (iVar2 == 0) goto LAB_0001daa8;
        }
        FUN_00036fbc(iVar6);
        goto LAB_0001d950;
      }
LAB_0001daa8:
      FUN_00033030(iVar1);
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
      iVar7 = 1;
      piVar8 = local_828;
      do {
        piVar8 = piVar8 + 1;
        iVar10 = *piVar8;
        FUN_0003689c(iVar10,param_1);
        iVar7 = iVar7 + 1;
        FUN_0003689c(-iVar10,param_1);
      } while (iVar7 != iVar9);
      return;
    }
    if (param_1 == 2) {
      piVar8 = (int *)(DAT_0001db7c + 0x1db40);
      FUN_0003689c(-*piVar8,2);
      FUN_0003689c(*piVar8,2);
      return;
    }
  }
  return;
}

// Function: FUN_0001db80 @ 0001db80

void FUN_0001db80(int param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,int *param_5)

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
  
  uVar4 = FUN_00035b54(*(undefined4 *)(param_1 + 4));
  *param_3 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined2 *)param_2 = 2;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar3 = FUN_00035b78(*(undefined2 *)(param_1 + 8));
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

// Function: FUN_0001dcbc @ 0001dcbc

void FUN_0001dcbc(int param_1,undefined4 param_2,int param_3)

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
  
  iVar7 = *(int *)(DAT_0001de4c + 0x1dcd0);
  if (iVar7 < 1) {
    iVar7 = FUN_00032e50(0x54);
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
    if ((*(int *)(param_1 + 0x13d0) != 0) && (*(int *)(DAT_0001de50 + 0x1dd0c) < 1)) {
      iVar7 = 1;
    }
    iVar1 = *(int *)(param_1 + 0x13b4);
    if (0 < iVar1) {
      if (iVar1 < iVar7) {
        *(undefined4 *)(param_1 + 0x13b4) = 1;
        iVar7 = iVar1;
      }
      else {
        iVar1 = FUN_00032644(iVar1,iVar7);
        if (iVar1 < 1) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x13b4) = iVar1;
      }
    }
  }
  *(int *)(DAT_0001de54 + 0x1dd48) = param_1;
  FUN_00038e4c(auStack_4c);
  FUN_00038e98(auStack_4c,0x100000);
  iVar1 = 0;
  FUN_00039aac(DAT_0001de58 + 0x1dd6c);
  iVar8 = DAT_0001de5c + 0x1dd80;
  iVar6 = DAT_0001de60 + 0x1dd84;
  iVar9 = DAT_0001de64 + 0x1dd88;
  do {
    iVar2 = DAT_0001de6c;
    iVar5 = 0;
    piVar3 = (int *)(DAT_0001de68 + 0x1dd94);
    while (*piVar3 != 0) {
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
      if (iVar5 == 0x20) goto LAB_0001ddf8;
    }
    *(int *)(iVar6 + iVar5 * 0xc) = param_1;
    iVar4 = iVar6 + iVar5 * 0xc;
    *(undefined4 *)(iVar4 + 4) = param_2;
    *(int *)(iVar4 + 8) = iVar5;
    *(undefined4 *)(iVar8 + iVar5 * 4) = 1;
    iVar2 = FUN_000393cc(iVar2 + 0x1ddd0 + iVar5 * 4,auStack_4c,iVar9);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar8 + iVar5 * 4) = 0;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != iVar7);
LAB_0001ddf8:
  FUN_0003a0cc(DAT_0001de70 + 0x1de04);
  FUN_00038e44(auStack_4c);
  return;
}

// Function: FUN_0001de74 @ 0001de74

void FUN_0001de74(byte *param_1,undefined4 param_2)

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
    local_238c = DAT_0001e2c0 + 0x1dec4 + uVar11 * 0x23dc;
    local_2388 = uVar11 * 0x23dc;
    local_2384 = local_2388 + 0x13dc;
    uVar8 = uVar11;
  }
  else {
    local_2384 = DAT_0001e2d4;
    local_2388 = 0;
    local_238c = DAT_0001e2d8 + 0x1e198;
    local_2390 = 0;
  }
  FUN_0001cefc(param_1,local_2308);
  FUN_0001db80(param_1,&local_2368,&local_236c,auStack_2348,&local_2370);
  iVar3 = local_2370;
  FUN_000378f0(auStack_108c,auStack_2348,local_2370 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2358 = local_2368;
  uStack_2354 = local_2364;
  uStack_2350 = uStack_2360;
  uStack_234c = uStack_235c;
  uVar2 = (undefined1)local_236c;
  local_104c = iVar3;
  FUN_00037fe4(local_238c,0,DAT_0001e2c4);
  iVar12 = DAT_0001e2c8 + 0x1df80;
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
    FUN_000378f0(iVar12 + local_2388 + 0x1108,auStack_1244,local_11a4 << 2);
    FUN_000378f0(iVar12 + local_2388 + 0x1188,auStack_11c4,local_11a4);
  }
  if (local_1254 != 0) {
    iVar6 = DAT_0001e2dc + 0x1e1b4;
    iVar9 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22e4;
    FUN_000378f0(iVar9,puVar7,local_12e4);
    iVar12 = local_1260;
    iVar14 = iVar6 + (local_2390 + uVar8) * 0x3fc;
    *(int *)(iVar14 + 0x102c) = local_12e4;
    *(int *)(iVar14 + 0x10b0) = local_1260;
    if ((0 < local_1260) &&
       (FUN_000378f0(iVar6 + local_2388 + 0x1030,local_12e0,local_1260 << 2), iVar12 != 1)) {
      uVar4 = FUN_000363c0();
      FUN_00032864(uVar4,local_1260);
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
      FUN_000378f0(iVar9,puVar7,uVar4);
      iVar3 = DAT_0001e2e0 + 0x1e29c + (local_2390 + uVar8) * 0x3fc;
      *(undefined4 *)(iVar3 + 0x10b0) = 1;
      *(undefined4 *)(iVar3 + 0x102c) = uVar4;
      *(undefined4 *)(iVar3 + 0x1030) = uVar4;
      iVar3 = local_104c;
    }
  }
  if (local_1098 < 1) {
    local_1098 = 0x100;
  }
  iVar14 = DAT_0001e2cc + 0x1e068;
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
    FUN_000378f0(iVar14 + local_2388 + 0x10b8,auStack_108c,iVar3 << 2);
  }
  iVar3 = DAT_0001e2d0 + 0x1e13c;
  iVar12 = (local_2390 + uVar8) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 4) = local_1034;
  *(undefined4 *)(iVar12 + 8) = local_1030;
  FUN_000378f0(iVar3 + local_2384,auStack_102c,0x1000);
  FUN_0001dcbc(local_238c,param_2,0);
  return;
}

// Function: FUN_0001e2e4 @ 0001e2e4

undefined4 FUN_0001e2e4(void)

{
  int *piVar1;
  undefined4 uVar3;
  int *piVar2;
  
  FUN_00039aac(DAT_0001e330 + 0x1e2f4);
  piVar1 = (int *)(DAT_0001e334 + 0x1e300);
  do {
    piVar2 = piVar1 + 1;
    if (*piVar1 != 0) {
      uVar3 = 1;
      break;
    }
    uVar3 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)(DAT_0001e334 + 0x1e380));
  FUN_0003a0cc(DAT_0001e338 + 0x1e328);
  return uVar3;
}

// Function: FUN_0001e33c @ 0001e33c

void FUN_0001e33c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  char *pcVar14;
  int iVar15;
  undefined4 *puVar16;
  char *pcVar17;
  byte *pbVar18;
  uint *puVar19;
  undefined1 uVar20;
  int iVar21;
  uint uVar22;
  bool bVar23;
  int local_3594;
  undefined4 local_3590;
  int local_358c;
  int local_3588;
  undefined4 uStack_3584;
  undefined4 uStack_3580;
  undefined4 local_357c;
  int local_3578;
  undefined4 local_3574;
  undefined4 local_3570;
  uint local_356c;
  uint local_3568;
  undefined4 uStack_3564;
  uint local_3560;
  undefined1 local_346c [4];
  int local_3468;
  short local_3464;
  ushort local_3462;
  int local_3450;
  int local_3440;
  int local_343c;
  int local_3430;
  char acStack_3411 [4097];
  int local_2410;
  uint local_2308;
  undefined4 local_2304;
  undefined4 local_2300;
  undefined2 local_22fc;
  int local_22f8;
  undefined2 local_22f4;
  undefined2 local_22f0;
  undefined4 local_22e8;
  undefined1 auStack_22e4 [700];
  undefined1 auStack_2028 [3396];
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
  
  uVar3 = DAT_0001f2d0;
  iVar9 = DAT_0001f2cc;
  iVar2 = DAT_0001f2c8;
  iVar5 = DAT_0001f2c4;
  uVar11 = DAT_0001f2c0;
  iVar15 = DAT_0001f2bc;
  iVar7 = DAT_0001f2b8;
  iVar21 = DAT_0001f2b0 + 0x1e350;
  if (*(int *)(DAT_0001f2b4 + 0x1e364) == 0) {
    *(int *)(DAT_0001f2b4 + 0x1e364) = 1;
    pbVar18 = (byte *)(iVar7 + 0x1e45f);
    pcVar17 = (char *)(iVar15 + 0x1e463);
    do {
      uVar13 = iVar5 * (uVar11 + iVar2 + (uVar11 + iVar2 >> 0xd));
      pbVar18 = pbVar18 + 1;
      uVar13 = uVar13 + (uVar13 >> 0x11) & 7;
      uVar22 = iVar5 * (uVar11 + (uVar11 >> 0xd));
      uVar11 = uVar11 + iVar9;
      pcVar17 = pcVar17 + 1;
      *pcVar17 = (*pbVar18 << (8 - uVar13 & 0xff) | *pbVar18 >> uVar13) -
                 ((char)uVar22 + (char)(uVar22 >> 0x11));
      iVar7 = DAT_0001f2d4;
    } while (uVar11 != uVar3);
    iVar5 = 1;
    pcVar17 = (char *)(DAT_0001f2d4 + 0x1e4dc);
    *(undefined1 *)(DAT_0001f2d4 + 0x1e548) = 0;
    iVar15 = DAT_0001f2dc;
    *(char **)(DAT_0001f2d8 + 0x1e4f0) = pcVar17;
    do {
      pcVar14 = pcVar17 + 1;
      bVar23 = iVar5 == 0xe;
      if (iVar5 < 0xf) {
        bVar23 = *pcVar17 == '\0';
      }
      if (bVar23) {
        *(char **)(iVar15 + 0x1e4f8 + iVar5 * 4) = pcVar14;
        iVar5 = iVar5 + 1;
      }
      pcVar17 = pcVar14;
    } while ((char *)(iVar7 + 0x1e548) != pcVar14);
  }
  iVar5 = FUN_0002b530(param_1,param_2,local_346c);
  iVar15 = DAT_0001f380;
  iVar7 = DAT_0001f37c;
  if (iVar5 == 0) {
    return;
  }
  switch(local_346c[0]) {
  case 1:
    local_2308 = CONCAT31(local_2308._1_3_,0x50);
    iVar7 = FUN_0003abc0();
    local_2308._0_2_ = (ushort)local_2308 & 0xff;
    local_2308 = (uint)(ushort)local_2308;
    local_2304 = CONCAT31(local_2304._1_3_,iVar7 == 0);
    iVar7 = FUN_0001c834(param_3,&local_2308);
    if (iVar7 != 0) {
      FUN_000362d8(param_3,2);
    }
    break;
  case 2:
    break;
  case 3:
    iVar21 = 0;
    *(undefined1 *)(DAT_0001f37c + 0x21470) = 0;
    *(undefined1 *)(iVar7 + 0x1f094) = 0;
    *(undefined1 *)(iVar7 + 0x2384c) = 0;
    iVar5 = DAT_0001f384;
    iVar9 = *(int *)(iVar15 + 0x1f094);
    *(undefined1 *)((int)&DAT_00025c28 + iVar7) = 0;
    *(undefined1 *)(iVar7 + 0x28004) = 0;
    iVar2 = DAT_0001f38c;
    iVar7 = DAT_0001f388;
    *(undefined1 *)(iVar5 + 0x1f0d0) = 0;
    *(undefined1 *)(iVar7 + 0x1f0d4) = 0;
    *(undefined1 *)(iVar2 + 0x1f0d8) = 0;
    iVar7 = DAT_0001f390;
    if (iVar9 != 0) {
      *(int *)(iVar15 + 0x1f094) = 0;
      FUN_00039aac(iVar7 + 0x1f0e4);
      piVar8 = (int *)(DAT_0001f394 + 0x1f0f0);
      puVar19 = (uint *)(DAT_0001f398 + 0x1f100);
      do {
        piVar8 = piVar8 + 1;
        if (*piVar8 != 0) {
          (&local_2308)[iVar21] = *puVar19;
          iVar21 = iVar21 + 1;
        }
        puVar19 = puVar19 + 1;
      } while (piVar8 != (int *)(DAT_0001f394 + 0x1f170));
      FUN_0003a0cc(DAT_0001f39c + 0x1f134);
      if (0 < iVar21) {
        iVar7 = 0;
        puVar19 = &local_2308;
        do {
          iVar7 = iVar7 + 1;
          FUN_00039aa4(*puVar19,0);
          puVar19 = puVar19 + 1;
        } while (iVar7 != iVar21);
      }
    }
    break;
  case 4:
    FUN_00031cdc();
    break;
  case 5:
    if (local_2410 < 0x10) {
      iVar7 = local_2410;
      if (local_2410 < 1) {
        return;
      }
    }
    else {
      iVar7 = 0xf;
    }
    uVar10 = FUN_000378f0(&local_2308,acStack_3411 + 1,iVar7);
    *(undefined1 *)((int)&local_2308 + iVar7) = 0;
    iVar7 = FUN_00035e58(2,uVar10,&local_356c);
    if ((iVar7 == 1) && (local_356c != 0)) {
      FUN_00031bb4();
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
    FUN_0001de74(local_346c,*(undefined4 *)(iVar21 + DAT_0001f378));
    break;
  case 0x11:
    FUN_0001de74(local_346c,*(undefined4 *)(iVar21 + DAT_0001f374));
    break;
  case 0x12:
    FUN_0001de74(local_346c,*(undefined4 *)(iVar21 + DAT_0001f370));
    break;
  case 0x13:
    FUN_0001de74(local_346c,*(undefined4 *)(iVar21 + DAT_0001f36c));
    break;
  case 0x14:
    FUN_0001de74(local_346c,*(undefined4 *)(iVar21 + DAT_0001f368));
    break;
  case 0x15:
    local_3594 = 0;
    local_3590 = 0;
    FUN_0001cefc(local_346c,&local_2308);
    FUN_0001db80(local_346c,&local_358c,&local_3590,&local_356c,&local_3594);
    iVar15 = local_3594;
    iVar7 = DAT_0001f354;
    FUN_000378f0(local_108c,&local_356c,local_3594 << 2);
    local_104c = iVar15;
    local_357c = local_358c;
    local_3578 = local_3588;
    local_3574 = uStack_3584;
    local_3570 = uStack_3580;
    uVar20 = (undefined1)local_3590;
    FUN_00037fe4((int *)(iVar7 + 0x1ee34),0,DAT_0001f358);
    *(undefined1 *)(iVar7 + 0x1ee48) = 1;
    *(undefined4 *)(iVar7 + 0x1ee50) = local_2304;
    *(undefined1 *)(iVar7 + 0x1ee68) = uVar20;
    *(undefined4 *)(iVar7 + 0x1ee54) = local_2300;
    *(uint *)(iVar7 + 0x1ee4c) = local_2308;
    *(undefined4 *)(iVar7 + 0x1ee58) = local_1250;
    *(int *)(iVar7 + 0x1ee64) = local_3588;
    *(undefined2 *)(iVar7 + 0x1ee5c) = local_22fc;
    *(undefined2 *)(iVar7 + 0x1ee5e) = local_22f0;
    *(undefined2 *)(iVar7 + 0x1ee60) = local_22f4;
    *(undefined4 *)(iVar7 + 0x1fef8) = local_125c;
    *(undefined4 *)(iVar7 + 0x1fefc) = local_1258;
    *(int *)(iVar7 + 0x1ffa0) = local_11a4;
    *(uint *)(iVar7 + 0x1ee44) = (uint)local_3462;
    *(int *)(iVar7 + 0x1ee34) = local_357c;
    *(int *)(iVar7 + 0x1ee38) = local_3578;
    *(undefined4 *)(iVar7 + 0x1ee3c) = local_3574;
    *(undefined4 *)(iVar7 + 0x1ee40) = local_3570;
    if (0 < local_11a4) {
      FUN_000378f0(iVar7 + 0x1ff00,auStack_1244,local_11a4 << 2);
      FUN_000378f0(iVar7 + 0x1ff80,auStack_11c4,local_11a4);
    }
    iVar7 = DAT_0001f3a4;
    if (local_1254 != 0) {
      FUN_000378f0(DAT_0001f3a4 + 0x1f415,auStack_22e4,local_12e4[0]);
      iVar5 = local_1260;
      *(int *)(iVar7 + 0x20418) = local_12e4[0];
      *(int *)(iVar7 + 0x2049c) = local_1260;
      if ((0 < local_1260) &&
         (FUN_000378f0(iVar7 + 0x2041c,local_12e4 + 1,local_1260 << 2), iVar5 != 1)) {
        uVar10 = FUN_000363c0();
        FUN_00032864(uVar10,local_1260);
        iVar7 = DAT_0001f3a8;
        if (extraout_r1 < 1) {
          iVar15 = 0;
        }
        else {
          iVar15 = 0;
          piVar12 = local_12e4;
          piVar8 = piVar12 + extraout_r1;
          do {
            piVar12 = piVar12 + 1;
            iVar15 = iVar15 + *piVar12;
          } while (piVar12 != piVar8);
        }
        uVar10 = local_12e4[extraout_r1 + 1];
        FUN_000378f0(DAT_0001f3a8 + 0x1f49d,auStack_22e4 + iVar15,uVar10);
        *(undefined4 *)(iVar7 + 0x204a0) = uVar10;
        *(undefined4 *)(iVar7 + 0x204a4) = uVar10;
        *(undefined4 *)((int)&DAT_00020524 + iVar7) = 1;
        iVar15 = local_104c;
      }
    }
    iVar7 = DAT_0001f35c;
    *(undefined4 *)(DAT_0001f35c + 0x200e0) = local_22e8;
    *(int *)(iVar7 + 0x200dc) = iVar15;
    if (0 < iVar15) {
      FUN_000378f0(iVar7 + 0x2009c,local_108c,iVar15 << 2);
    }
    iVar7 = DAT_0001f364;
    iVar15 = DAT_0001f360 + 0x1ef64;
    *(undefined4 *)(DAT_0001f360 + 0x20024) = local_1090;
    FUN_0001dcbc(iVar15,*(undefined4 *)(iVar21 + iVar7),1);
    break;
  case 0x16:
    FUN_0001cefc(local_346c,&local_2308);
    if (local_3450 == 0) {
      local_3450 = 1;
    }
    if (local_2410 - 1U < 0xff) {
      local_22f8 = local_3450;
      FUN_000378f0(&local_356c,acStack_3411 + 1,local_2410);
      *(undefined1 *)((int)&local_356c + local_2410) = 0;
      if ((local_356c & 0xff) != 0) {
        local_3578 = 0;
        local_3574 = 0;
        local_3570 = 0;
        if (local_3464 == 0) {
          local_3464 = 0x50;
        }
        local_357c = 2;
        uVar4 = FUN_00035b78(local_3464);
        local_357c = CONCAT22(uVar4,(undefined2)local_357c);
        iVar7 = FUN_0001f988(&local_356c,&local_3578);
        if (iVar7 != 0) {
          local_3578 = FUN_00035b54(local_3468);
        }
        iVar7 = DAT_0001f348;
        if (local_3578 != 0) {
          FUN_00031450(DAT_0001f348 + 0x1fea0,&local_356c,0x100);
          if (local_1198[0] == '\0') {
            *(undefined2 *)(iVar7 + 0x1ffa0) = 0x2f;
          }
          else {
            FUN_00031450(iVar7 + 0x1ffa0,local_1198,0x100);
          }
          iVar7 = DAT_0001f34c;
          puVar16 = (undefined4 *)(DAT_0001f34c + 0x1ed24);
          *(uint *)(DAT_0001f34c + 0x1ed34) = (uint)local_3462;
          *(char *)(iVar7 + 0x1ed46) = (char)local_22f8;
          if (local_1098 < 1) {
            local_1098 = 0x100;
          }
          *(undefined1 *)(iVar7 + 0x1ed38) = 1;
          *(int *)(iVar7 + 0x200d8) = local_1098;
          *(undefined4 *)(iVar7 + 0x200e8) = local_1044;
          *(undefined4 *)(iVar7 + 0x200ec) = local_1040;
          *(undefined4 *)(iVar7 + 0x200f0) = local_103c;
          iVar15 = DAT_0001f350;
          *(undefined4 *)(iVar7 + 0x200d0) = local_11a0;
          *puVar16 = local_357c;
          *(int *)(iVar7 + 0x1ed28) = local_3578;
          *(undefined4 *)(iVar7 + 0x1ed2c) = local_3574;
          *(undefined4 *)(iVar7 + 0x1ed30) = local_3570;
          *(undefined4 *)(iVar7 + 0x200d4) = local_119c;
          *(undefined4 *)(iVar7 + 0x200e0) = local_1094;
          *(undefined4 *)(iVar7 + 0x1fdd8) = local_1090;
          *(undefined4 *)(iVar7 + 0x1fe24) = local_125c;
          *(undefined4 *)(iVar7 + 0x1fe28) = local_1258;
          FUN_0001dcbc(puVar16,*(undefined4 *)(iVar21 + iVar15),0);
        }
      }
    }
    break;
  case 0x17:
    FUN_0001cefc(local_346c,&local_2308);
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
    local_108c[0] = FUN_00035b54(local_3468);
    local_3570 = 0;
    local_3574 = 0;
    local_357c = CONCAT22(local_357c._2_2_,2);
    uVar4 = FUN_00035b78(local_3464);
    local_357c = CONCAT22(uVar4,(undefined2)local_357c);
    iVar15 = FUN_00035b54(local_3468);
    iVar7 = DAT_0001f334;
    puVar19 = (uint *)(DAT_0001f334 + 0x1ea70);
    local_356c = local_357c;
    uStack_3564 = local_3574;
    local_3560 = local_3570;
    local_3578 = iVar15;
    local_3568 = iVar15;
    FUN_00037fe4(puVar19,0,DAT_0001f338);
    *(int *)(iVar7 + 0x1ea94) = iVar15;
    *(undefined1 *)(iVar7 + 0x1ea84) = 1;
    *(ushort *)(iVar7 + 0x1ea86) = (ushort)local_2308;
    *(undefined2 *)(iVar7 + 0x1ea88) = (undefined2)local_2304;
    *(uint *)(iVar7 + 0x1ea80) = (uint)local_3462;
    *(undefined2 *)(iVar7 + 0x1ea8a) = (undefined2)local_2300;
    *(undefined4 *)(iVar7 + 0x1ea8c) = local_1250;
    *(undefined2 *)(iVar7 + 0x1ea90) = local_22fc;
    *(undefined1 *)(iVar7 + 0x1ea92) = (undefined1)local_22f8;
    *(undefined4 *)(iVar7 + 0x1fb70) = local_125c;
    *(undefined4 *)(iVar7 + 0x1fb74) = local_1258;
    *(int *)(iVar7 + 0x1fc18) = local_11a4;
    *puVar19 = local_356c;
    *(uint *)(iVar7 + 0x1ea74) = local_3568;
    *(undefined4 *)(iVar7 + 0x1ea78) = uStack_3564;
    *(uint *)(iVar7 + 0x1ea7c) = local_3560;
    if (0 < local_11a4) {
      FUN_000378f0(iVar7 + 0x1fb78,auStack_1244,local_11a4 << 2);
      FUN_000378f0(iVar7 + 0x1fbf8,auStack_11c4,local_11a4);
    }
    iVar7 = DAT_0001f3ac;
    if (local_1254 != 0) {
      FUN_000378f0(DAT_0001f3ac + 0x1f511,auStack_22e4,local_12e4[0]);
      iVar15 = local_1260;
      *(int *)((int)&DAT_00020514 + iVar7) = local_12e4[0];
      *(int *)(iVar7 + 0x20598) = local_1260;
      if ((0 < local_1260) &&
         (FUN_000378f0((int)&DAT_00020518 + iVar7,local_12e4 + 1,local_1260 << 2), iVar15 != 1)) {
        uVar10 = FUN_000363c0();
        FUN_00032864(uVar10,local_1260);
        iVar7 = DAT_0001f3b0;
        if (extraout_r1_00 < 1) {
          iVar15 = 0;
        }
        else {
          iVar15 = 0;
          piVar12 = local_12e4;
          piVar8 = piVar12 + extraout_r1_00;
          do {
            piVar12 = piVar12 + 1;
            iVar15 = iVar15 + *piVar12;
          } while (piVar8 != piVar12);
        }
        uVar10 = local_12e4[extraout_r1_00 + 1];
        FUN_000378f0(DAT_0001f3b0 + 0x1f5a1,auStack_22e4 + iVar15,uVar10);
        *(undefined4 *)(iVar7 + 0x205a4) = uVar10;
        *(undefined4 *)(iVar7 + 0x205a8) = uVar10;
        *(undefined4 *)(iVar7 + 0x20628) = 1;
      }
    }
    iVar7 = DAT_0001f33c;
    if (local_1098 < 1) {
      local_1098 = 0x100;
    }
    *(undefined4 *)(DAT_0001f33c + 0x1ff0c) = local_11a0;
    *(int *)(iVar7 + 0x1ff14) = local_1098;
    *(undefined4 *)(iVar7 + 0x1ff1c) = local_1094;
    *(undefined4 *)(iVar7 + 0x1fc14) = local_1090;
    *(undefined4 *)(iVar7 + 0x1ff24) = local_1044;
    *(undefined4 *)(iVar7 + 0x1ff28) = local_1040;
    *(undefined4 *)(iVar7 + 0x1ff2c) = local_103c;
    *(undefined4 *)(iVar7 + 0x1ff30) = local_1038;
    *(undefined4 *)(iVar7 + 0x1ff10) = local_119c;
    *(undefined4 *)(iVar7 + 0x1fc5c) = local_22e8;
    *(int *)(iVar7 + 0x1fc58) = local_104c;
    *(undefined2 *)(iVar7 + 0x1ff20) = local_1048;
    if (0 < local_104c) {
      FUN_000378f0(iVar7 + 0x1fc18,local_108c,local_104c << 2);
    }
    iVar7 = DAT_0001f340;
    iVar15 = DAT_0001f340 + 0x1ebec;
    *(int *)(DAT_0001f340 + 0x1ffc4) = local_1030;
    *(int *)(iVar7 + 0x1ffc0) = local_1034;
    FUN_000378f0(iVar7 + 0x1ffc8,local_102c,0x1000);
    FUN_0001dcbc(iVar15,*(undefined4 *)(iVar21 + DAT_0001f344),0);
    break;
  case 0x18:
    if (local_3468 != 0) {
      local_356c = FUN_00035b54();
      iVar7 = FUN_00035be4(2,&local_356c,&local_2308,0x10);
      if (iVar7 != 0) {
        if (local_3430 == 0) {
          local_3430 = 0x1e;
        }
        FUN_0002b45c(local_3464,&local_2308,local_3462,local_3430);
      }
    }
    break;
  case 0x19:
    if (0 < local_2410) {
      iVar7 = local_2410;
      if (DAT_0001f32c <= local_2410) {
        iVar7 = DAT_0001f32c;
      }
      piVar8 = (int *)thunk_FUN_00034f78(0xc);
      if (piVar8 != (int *)0x0) {
        iVar15 = thunk_FUN_00034f78(iVar7 + 1);
        piVar8[2] = iVar15;
        if (iVar15 == 0) {
          thunk_FUN_0003404c(piVar8);
          return;
        }
        FUN_000378f0(iVar15,acStack_3411 + 1,iVar7);
        piVar8[1] = param_4;
        *(undefined1 *)(iVar15 + iVar7) = 0;
        *piVar8 = (int)param_3;
        FUN_00038e4c(&local_2308);
        FUN_00038e98(&local_2308,0x20000);
        iVar7 = FUN_000393cc(&local_356c,&local_2308,DAT_0001f330 + 0x1e940,piVar8);
        if (iVar7 == 0) {
          FUN_00038e44(&local_2308);
          FUN_00039980(local_356c);
        }
        else {
          thunk_FUN_0003404c(piVar8[2]);
          thunk_FUN_0003404c(piVar8);
          FUN_00038e44(&local_2308);
        }
      }
    }
    break;
  case 0x1a:
    if (0 < local_2410) {
      iVar7 = local_2410;
      if (DAT_0001f328 <= local_2410) {
        iVar7 = DAT_0001f328;
      }
      FUN_000378f0(&local_2308,acStack_3411 + 1,iVar7);
      *(undefined1 *)((int)&local_2308 + iVar7) = 0;
      FUN_00031cf4();
    }
    break;
  case 0x1b:
    break;
  case 0x1c:
    break;
  case 0x1d:
    if (local_3468 != 0) {
      local_357c = FUN_00035b54();
      iVar7 = FUN_00035be4(2,&local_357c,&local_356c,0x10);
      if (iVar7 != 0) {
        if (local_2410 < 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = local_2410;
          if (DAT_0001f324 <= local_2410) {
            iVar7 = DAT_0001f324;
          }
        }
        FUN_000378f0(&local_2308,acStack_3411 + 1,iVar7);
        if (local_3430 == 0) {
          local_3430 = 600;
        }
        *(undefined1 *)((int)&local_2308 + iVar7) = 0;
        FUN_0002b47c(local_3464,&local_356c,local_3462,local_3430,&local_2308);
      }
    }
    break;
  case 0x1e:
    FUN_0002b4dc();
    break;
  case 0x1f:
    break;
  case 0x20:
    break;
  case 0x21:
    break;
  case 0x22:
    if (*(int *)(DAT_0001f2f4 + 0x1e618) != 0) {
      FUN_0001d7cc();
    }
    uVar10 = DAT_0001f300;
    iVar7 = DAT_0001f2fc;
    local_357c = 0;
    pcVar17 = (char *)(DAT_0001f2fc + 0x1e644);
    local_358c = -1;
    uVar6 = *(undefined4 *)(DAT_0001f2fc + 0x1e650);
    *(int *)(DAT_0001f2f8 + 0x1e638) = *(int *)(DAT_0001f2f8 + 0x1e638) + 1;
    uVar11 = FUN_0003372c(uVar6,uVar10);
    if ((int)uVar11 < 0) {
LAB_0001f1c8:
      iVar7 = FUN_0003aca0(&local_357c);
      if (iVar7 != 0) {
        return;
      }
      iVar7 = FUN_0003aca0(&local_356c);
      if (iVar7 != 0) {
        FUN_0003ab30(local_357c);
        FUN_0003ab30(local_3578);
        return;
      }
      iVar7 = FUN_000364d0();
      if (iVar7 == 0) {
        FUN_0003ad18(0,0);
        FUN_0003ab6c(local_357c,0);
        FUN_0003ab6c(local_3568,1);
        FUN_0003ab6c(local_3568,2);
        FUN_0003ab30(local_357c);
        FUN_0003ab30(local_3578);
        FUN_0003ab30(local_356c);
        FUN_0003ab30(local_3568);
        if (2 < (int)param_3) {
          FUN_0003ab30(param_3);
        }
        iVar7 = DAT_0001f3a0;
        puVar16 = (undefined4 *)(DAT_0001f3a0 + 0x1f258);
        FUN_00033498(*(undefined4 *)(DAT_0001f3a0 + 0x1f27c),*(undefined4 *)(DAT_0001f3a0 + 0x1f280)
                     ,1);
        FUN_00033498(*(undefined4 *)(iVar7 + 0x1f284),*(undefined4 *)(iVar7 + 0x1f288),1);
        FUN_0003640c(*(undefined4 *)(iVar7 + 0x1f26c),*(undefined4 *)(iVar7 + 0x1f270),
                     *(undefined4 *)(iVar7 + 0x1f278),0);
LAB_0001f284:
        pcVar14 = (char *)0x0;
        FUN_0003640c(*puVar16,puVar16[1],puVar16[8],0);
        FUN_0003ab24(0x7f);
        do {
          FUN_0001d8d0(2);
          while( true ) {
            if (pcVar14 == pcVar17) {
              if ((int)puVar16 < 1) {
                return;
              }
              FUN_0003ae84(*(undefined4 *)(DAT_0001f2f0 + 0x1e5fc),&local_2308,puVar16);
              return;
            }
LAB_0001e5bc:
            pcVar17 = pcVar17 + 1;
            cVar1 = *pcVar17;
            if (cVar1 == '\x03') break;
            if (cVar1 == '\x1c') {
              FUN_0001d8d0(3);
            }
            else {
              (param_3 + (int)puVar16)[-0x2e0] = cVar1;
              puVar16 = (undefined4 *)((int)puVar16 + 1);
            }
          }
        } while( true );
      }
      if (iVar7 < 0) {
        FUN_0003ab30(local_357c);
        FUN_0003ab30(local_3578);
        FUN_0003ab30(local_356c);
        FUN_0003ab30(local_3568);
        return;
      }
      *(int *)(DAT_0001f3c0 + 0x1f6ac) = iVar7;
      *(undefined4 *)(DAT_0001f3c4 + 0x1f6b8) = 1;
      FUN_0003ab30(local_357c);
      FUN_0003ab30(local_3568);
      *(int *)(DAT_0001f3c8 + 0x1f6d4) = local_3578;
      *(uint *)(DAT_0001f3cc + 0x1f6e4) = local_356c;
      uVar11 = local_356c;
    }
    else {
      iVar15 = FUN_0003560c(uVar11,DAT_0001f304,&local_357c);
      if (((iVar15 != 0) || (iVar15 = FUN_0003560c(uVar11,DAT_0001f308,&local_358c), iVar15 != 0))
         || (local_358c < 0)) {
LAB_0001f1c0:
        FUN_0003ab30(uVar11);
        goto LAB_0001f1c8;
      }
      FUN_00037610(&local_2308,0x40,*(undefined4 *)(iVar7 + 0x1e654));
      pcVar17 = (char *)FUN_0003372c(&local_2308,DAT_0001f300);
      if ((int)pcVar17 < 0) goto LAB_0001f1c0;
      iVar7 = FUN_00038b58(pcVar17,&local_356c);
      if (iVar7 == 0) {
        local_3560 = local_3560 | 0x823b;
        local_356c = local_356c | 0x100;
        local_3568 = local_3568 | 5;
        FUN_00038b7c(pcVar17,0,&local_356c);
      }
      iVar7 = FUN_000364d0();
      if (iVar7 == 0) {
        FUN_0003ad40();
        FUN_0003560c(pcVar17,DAT_0001f3b4,0);
        FUN_0003ab6c(pcVar17,0);
        FUN_0003ab6c(pcVar17,1);
        FUN_0003ab6c(pcVar17,2);
        if (2 < (int)pcVar17) {
          FUN_0003ab30(pcVar17);
        }
        FUN_0003ab30(uVar11);
        if (2 < (int)param_3) {
          FUN_0003ab30(param_3);
        }
        puVar16 = (undefined4 *)(DAT_0001f3b8 + 0x1f630);
        FUN_0003640c(*(undefined4 *)(DAT_0001f3b8 + 0x1f644),*(undefined4 *)(DAT_0001f3b8 + 0x1f648)
                     ,*(undefined4 *)(DAT_0001f3b8 + 0x1f64c),
                     *(undefined4 *)(DAT_0001f3b8 + 0x1f650),0);
        goto LAB_0001f284;
      }
      if (iVar7 < 0) {
        FUN_0003ab30(pcVar17);
        FUN_0003ab30(uVar11);
        return;
      }
      *(int *)(DAT_0001f30c + 0x1e708) = iVar7;
      *(undefined4 *)(DAT_0001f310 + 0x1e714) = 1;
      FUN_0003ab30(pcVar17);
      *(uint *)(DAT_0001f314 + 0x1e728) = uVar11;
      *(undefined4 *)(DAT_0001f318 + 0x1e734) = 0xffffffff;
    }
    piVar8 = (int *)thunk_FUN_00034f78(0xc);
    iVar7 = DAT_0001f31c;
    if (piVar8 != (int *)0x0) {
      piVar8[1] = uVar11;
      piVar8[2] = *(int *)(iVar7 + 0x1e754);
      *piVar8 = (int)param_3;
      FUN_00038e4c(&local_2308);
      FUN_00038e98(&local_2308,0x20000);
      iVar7 = FUN_000393cc(&local_358c,&local_2308,DAT_0001f320 + 0x1e790,piVar8);
      if (iVar7 == 0) {
        FUN_00038e44(&local_2308);
        FUN_00039980(local_358c);
        return;
      }
      thunk_FUN_0003404c(piVar8);
      FUN_0001d7cc();
      FUN_00038e44(&local_2308);
      return;
    }
    goto LAB_0001e43c;
  case 0x23:
    break;
  case 0x24:
    iVar15 = *(int *)(DAT_0001f2e8 + 0x1e578);
    iVar7 = iVar15;
    if (iVar15 != 0) {
      iVar7 = local_2410;
    }
    if ((iVar15 != 0 && local_2410 != 0) && -1 < iVar7) {
      puVar16 = (undefined4 *)0x0;
      if (0x1fff < local_2410) {
        local_2410 = 0x2000;
      }
      if (-1 < *(int *)(DAT_0001f2ec + 0x1e59c)) {
        pcVar17 = acStack_3411;
        pcVar14 = pcVar17 + local_2410;
        param_3 = auStack_2028;
        goto LAB_0001e5bc;
      }
      if (-1 < *(int *)(DAT_0001f3bc + 0x1f64c)) {
        FUN_0003ae84(*(int *)(DAT_0001f3bc + 0x1f64c),acStack_3411 + 1);
      }
    }
    break;
  case 0x25:
LAB_0001e43c:
    FUN_0001d7cc();
    break;
  case 0x26:
    if (local_2410 < 1) {
      return;
    }
    if ((*(int *)(DAT_0001f2e0 + 0x1e534) < 0) && (-1 < *(int *)(DAT_0001f2e4 + 0x1e548))) {
      if (acStack_3411[1] == '\x03') {
        uVar20 = 0x1c;
      }
      else {
        if (acStack_3411[1] != '\x02') goto LAB_0001e55c;
        uVar20 = 3;
      }
      local_2308 = CONCAT31(local_2308._1_3_,uVar20);
      FUN_0003ae84(*(int *)(DAT_0001f2e4 + 0x1e548),&local_2308,1,auStack_2028);
    }
    else {
LAB_0001e55c:
      FUN_0001d8d0(acStack_3411[1]);
    }
  }
  return;
}

// Function: FUN_0001f7a0 @ 0001f7a0

undefined4 FUN_0001f7a0(undefined4 param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint extraout_r2;
  int iVar13;
  int *piVar14;
  int *extraout_r3;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  uint unaff_r5;
  int unaff_r6;
  undefined4 uVar18;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  int iVar19;
  undefined1 unaff_r10;
  int iVar20;
  int iVar21;
  int unaff_r11;
  int iVar22;
  undefined1 uVar23;
  byte *pbVar24;
  undefined1 *extraout_r12_00;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 uVar27;
  undefined1 uVar28;
  bool bVar29;
  undefined1 uVar30;
  undefined8 uVar31;
  undefined1 uStack_1518;
  int iStack_150c;
  undefined1 auStack_14fc [4];
  undefined4 uStack_14f8;
  undefined4 uStack_14f4;
  undefined4 uStack_14f0;
  undefined4 uStack_14ec;
  undefined4 uStack_14e4;
  undefined4 uStack_14e0;
  undefined4 uStack_14dc;
  undefined4 uStack_14d8;
  uint auStack_14d4 [32];
  undefined2 uStack_1454;
  undefined1 uStack_1452;
  undefined1 uStack_144f;
  undefined1 uStack_1254;
  undefined1 uStack_1253;
  undefined1 auStack_1252 [514];
  byte abStack_1050 [8];
  ushort uStack_1048;
  byte abStack_1046 [4090];
  int *piStack_4c;
  uint uStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  undefined1 extraout_r12;
  
  piVar14 = (int *)(iRam0001f958 + 0x1f7b4);
  if (*piVar14 == 0) goto LAB_0001f854;
  while( true ) {
    FUN_0003aafc(0);
    FUN_000363a0();
    iVar4 = FUN_000364d0();
    bVar29 = iVar4 < 0;
    uVar30 = iVar4 == 0;
    if (bVar29) break;
    if ((bool)uVar30) {
      iVar4 = FUN_0003ad40();
      bVar29 = iVar4 < 0;
      uVar30 = iVar4 == 0;
      if (bVar29) break;
      unaff_r5 = FUN_000364d0();
      bVar29 = (int)unaff_r5 < 0;
      uVar30 = unaff_r5 == 0;
      if (bVar29) break;
      if ((bool)uVar30) {
        iVar4 = *param_2;
        uVar18 = *(undefined4 *)(iRam0001f95c + 0x1f830);
        if (iVar4 != 0) {
          uVar5 = FUN_0003832c(iVar4);
          uVar6 = FUN_0003832c(uVar18);
          if (uVar6 <= uVar5) {
            FUN_00037fe4(iVar4,0,uVar5);
            iVar4 = FUN_0003832c(uVar18);
            FUN_000378f0(*param_2,uVar18,iVar4 + 1);
          }
        }
        uVar18 = FUN_000338d8(0xf,uVar18,0);
        return uVar18;
      }
    }
    FUN_00010570(0);
    piVar14 = extraout_r3;
LAB_0001f854:
    unaff_r5 = uRam0001f978;
    unaff_r6 = iRam0001f974;
    unaff_r7 = iRam0001f970;
    iVar4 = iRam0001f96c;
    uVar5 = uRam0001f968;
    pbVar24 = (byte *)(iRam0001f960 + 0x1f867);
    pcVar7 = (char *)(iRam0001f964 + 0x1f86b);
    *piVar14 = 1;
    do {
      uVar15 = iVar4 * (uVar5 + unaff_r7 + (uVar5 + unaff_r7 >> 0xd));
      uVar6 = iVar4 * (uVar5 + (uVar5 >> 0xd));
      pbVar24 = pbVar24 + 1;
      bVar2 = *pbVar24;
      unaff_r9 = (uint)bVar2;
      uVar15 = uVar15 + (uVar15 >> 0x11) & 7;
      unaff_r8 = uVar6 + (uVar6 >> 0x11);
      uVar5 = uVar5 + unaff_r6;
      pcVar7 = pcVar7 + 1;
      *pcVar7 = (bVar2 << (8 - uVar15 & 0xff) | bVar2 >> uVar15) - (char)unaff_r8;
      iVar12 = iRam0001f980;
      iVar8 = iRam0001f97c;
    } while (uVar5 != unaff_r5);
    pcVar7 = (char *)(iRam0001f97c + 0x1f8e0);
    iVar4 = 1;
    *(undefined1 *)(iRam0001f97c + 0x1f971) = 0;
    *(char **)(iVar12 + 0x1f8f4) = pcVar7;
    iVar12 = iRam0001f984 + 0x1f904;
    do {
      pcVar16 = pcVar7 + 1;
      bVar29 = iVar4 == 0xb;
      if (iVar4 < 0xc) {
        bVar29 = *pcVar7 == '\0';
      }
      if (bVar29) {
        *(char **)(iVar12 + iVar4 * 4) = pcVar16;
        iVar4 = iVar4 + 1;
      }
      pcVar7 = pcVar16;
    } while ((char *)(iVar8 + 0x1f971) != pcVar16);
  }
  uVar28 = 0;
  uVar27 = true;
  uVar31 = FUN_00010570(1);
  puVar25 = extraout_r12_00;
  if ((bool)uVar30) {
    param_2 = (int *)(extraout_r2 & (unaff_r8 >> 0x19 | unaff_r8 << 7));
    puVar25 = (undefined1 *)((uint)param_2 & unaff_r8 >> ((uint)param_2 & 0xff));
  }
  if (!(bool)uVar27 || (bool)uVar30) {
    software_interrupt(0x12283f);
    puVar26 = puVar25;
  }
  else {
    puVar26 = puVar25 + -0x68b;
    *puVar25 = unaff_r10;
  }
  uVar23 = SUB41(puVar26,0);
  if (!bVar29) {
    uVar31 = func_0x0052ff54();
    uVar23 = extraout_r12;
  }
  iVar4 = (int)((ulonglong)uVar31 >> 0x20);
  pcVar7 = (char *)uVar31;
  if ((bool)uVar27 && !(bool)uVar30) {
    *(undefined1 *)(unaff_r11 + 0xa6b) = uVar23;
  }
  if (!(bool)uVar28) {
    uVar18 = (*pcRam0001f9a8)(pcVar7,iRam0001f984);
    return uVar18;
  }
  piStack_4c = param_2;
  uStack_48 = unaff_r5;
  iStack_44 = unaff_r6;
  iStack_40 = unaff_r7;
  uStack_3c = unaff_r8;
  uStack_38 = unaff_r9;
  iVar8 = FUN_00035e58(2,pcVar7,auStack_14fc);
  if (iVar8 == 1) {
    if (iVar4 != 0) {
      FUN_000378f0(iVar4,auStack_14fc,4);
      return 0;
    }
    return 0;
  }
  FUN_00037fe4(&uStack_1454,0,0x200);
  uStack_1452 = 1;
  uStack_144f = 1;
  uStack_1454 = (undefined2)DAT_00020100;
  if (*pcVar7 == '\0') {
    iVar19 = 0xc;
    iVar12 = 0x10;
    iVar8 = 0xf;
    iVar20 = 0xe;
    iVar22 = 0xd;
    iStack_150c = 0x11;
    uStack_1518 = 0;
  }
  else {
    iVar19 = 0xc;
    iVar22 = 0xd;
    do {
      while( true ) {
        iVar8 = FUN_00038118(pcVar7,0x2e);
        iVar12 = iVar8 - (int)pcVar7;
        iVar20 = (int)&uStack_1454 + iVar22;
        puVar25 = (undefined1 *)((int)&uStack_1454 + iVar19);
        if (iVar8 == 0) {
          iVar8 = FUN_0003832c(pcVar7);
          if (iVar8 - 1U < 0x3f) {
            iVar19 = iVar8 + iVar22;
            *puVar25 = (char)iVar8;
            FUN_000378f0(iVar20,pcVar7,iVar8);
            iStack_150c = iVar19 + 5;
            uStack_1518 = (undefined1)((uint)iStack_150c >> 8);
            iVar22 = iVar19 + 1;
            iVar20 = iVar19 + 2;
            iVar8 = iVar19 + 3;
            iVar12 = iVar19 + 4;
          }
          else {
            iStack_150c = iVar19 + 5;
            uStack_1518 = (undefined1)((uint)iStack_150c >> 8);
            iVar20 = iVar19 + 2;
            iVar8 = iVar19 + 3;
            iVar12 = iVar19 + 4;
          }
          goto LAB_0001faac;
        }
        if (iVar12 - 1U < 0x3f) break;
        pcVar7 = (char *)(iVar8 + 1);
        if (*(char *)(iVar8 + 1) == '\0') goto LAB_0001ff78;
      }
      *puVar25 = (char)iVar12;
      iVar19 = iVar12 + iVar22;
      FUN_000378f0(iVar20,pcVar7);
      pcVar7 = (char *)(iVar8 + 1);
      iVar22 = iVar19 + 1;
    } while (*(char *)(iVar8 + 1) != '\0');
LAB_0001ff78:
    iStack_150c = iVar19 + 5;
    uStack_1518 = (undefined1)((uint)iStack_150c >> 8);
    iVar20 = iVar19 + 2;
    iVar8 = iVar19 + 3;
    iVar12 = iVar19 + 4;
  }
LAB_0001faac:
  *(undefined1 *)((int)&uStack_1454 + iVar19) = 0;
  iVar21 = 0;
  *(undefined1 *)((int)&uStack_1454 + iVar22) = 0;
  *(undefined1 *)((int)&uStack_1454 + iVar20) = 1;
  *(undefined1 *)((int)&uStack_1454 + iVar8) = 0;
  piVar14 = (int *)(DAT_00020104 + 0x1fad8);
  iVar8 = DAT_00020108 + 0x1fae8;
  *(undefined1 *)((int)&uStack_1454 + iVar12) = 1;
LAB_0001faf0:
  while( true ) {
    uVar6 = iVar21 + *piVar14;
    uVar5 = uVar6 & 3;
    if ((int)uVar6 < 1) {
      uVar5 = -(-uVar6 & 3);
    }
    if ((*(char *)(iVar8 + uVar5) == '\0' || iVar21 == 3) &&
       (uVar6 = FUN_00036300(2,1,0), -1 < (int)uVar6)) break;
LAB_0001fe4c:
    iVar21 = iVar21 + 1;
    if (iVar21 == 4) {
      return 0xffffffff;
    }
  }
  uStack_14e0 = 0;
  uStack_14dc = 0;
  uStack_14d8 = 0;
  uStack_14e4 = 2;
  uVar3 = FUN_00035b78(DAT_0002010c);
  uStack_14e4 = CONCAT22(uVar3,(undefined2)uStack_14e4);
  iVar12 = FUN_00035e58(2,*(undefined4 *)(DAT_00020110 + 0x1fb80 + uVar5 * 4),&uStack_14e0);
  if (iVar12 != 1) {
    *(undefined1 *)(iVar8 + uVar5) = 1;
    FUN_0003ab30(uVar6);
    goto LAB_0001fe4c;
  }
  uVar15 = FUN_000335bc(uVar6,3,0);
  FUN_000335bc(uVar6,4,uVar15 | 0x800);
  iVar12 = FUN_00035a10(uVar6,&uStack_14e4,0x10);
  if (-1 < iVar12) {
LAB_0001fbdc:
    FUN_000335bc(uVar6,4,uVar15);
    iVar12 = FUN_0003134c(uVar6,0);
    if (iVar12 == 0) {
      *(undefined1 *)(DAT_00020118 + 0x20038 + uVar5) = 1;
      FUN_0003ab30(uVar6);
      goto LAB_0001fe4c;
    }
    uStack_1254 = uStack_1518;
    uStack_1253 = (undefined1)iStack_150c;
    FUN_000378f0(auStack_1252,&uStack_1454,iStack_150c);
    iVar22 = FUN_000313ec(iVar12,&uStack_1254,iVar19 + 7);
    if (-1 < iVar22) {
      iVar22 = 0;
      while (iVar20 = FUN_00031400(iVar12,abStack_1050 + iVar22,0x1000 - iVar22), 0 < iVar20) {
        iVar22 = iVar22 + iVar20;
        if (0 < iVar22 + -3) {
          pbVar24 = abStack_1050;
          iVar20 = 0;
          do {
            iVar17 = iVar20 + 2;
            iVar13 = iVar20 + 1;
            if ((pbVar24[2] == 0x12) && (pbVar24[3] == 0x34)) {
              uVar15 = (uint)CONCAT11(*pbVar24,pbVar24[1]);
              if ((uVar15 != 0) && ((int)(uVar15 + iVar17) <= iVar22)) {
                if ((uVar15 < 0xc) ||
                   (uVar1 = (uint)(*(ushort *)(abStack_1050 + iVar20 + 8) >> 8) |
                            (*(ushort *)(abStack_1050 + iVar20 + 8) & 0xff) << 8, uVar1 == 0))
                goto LAB_0001ff30;
                if (uVar15 != 0xc) {
                  iVar22 = 0xc;
                  goto LAB_0001fd2c;
                }
                iVar22 = 0x10;
                goto LAB_0001fd58;
              }
            }
            pbVar24 = pbVar24 + 1;
            iVar20 = iVar13;
          } while (iVar22 + -3 != iVar13);
        }
        if (0xfff < iVar22) break;
      }
    }
    goto LAB_0001ff30;
  }
  piVar11 = (int *)FUN_00033558();
  if (*piVar11 == 0x73) {
    uStack_14f8 = 3;
    uStack_14f4 = 0;
    uStack_14f0 = 0;
    uStack_14ec = 0;
    uVar18 = FUN_00037fe4(auStack_14d4,0,0x80);
    auStack_14d4[uVar6 >> 5] = 1 << (uVar6 & 0x1f);
    iVar12 = FUN_000366c0(uVar6 + 1,0,uVar18,0,&uStack_14f8);
    if ((iVar12 < 1) || ((auStack_14d4[uVar6 >> 5] >> (uVar6 & 0x1f) & 1) == 0)) {
      *(undefined1 *)(DAT_00020114 + 0x1ff1c + uVar5) = 1;
      FUN_0003ab30(uVar6);
      goto LAB_0001fe4c;
    }
    goto LAB_0001fbdc;
  }
  goto LAB_0001ff38;
  while (iVar22 = iVar22 + uVar9 + 1, iVar22 < (int)uVar15) {
LAB_0001fd2c:
    uVar9 = (uint)abStack_1050[iVar22 + iVar17];
    if (uVar9 == 0) {
      iVar20 = iVar22;
      if (iVar22 < (int)uVar15) {
LAB_0001fd50:
        iVar22 = iVar20 + 5;
      }
      else {
        iVar22 = iVar22 + 4;
      }
      goto LAB_0001fd58;
    }
    if ((uVar9 & 0xc0) == 0xc0) {
      iVar20 = iVar22 + 2;
      if ((iVar20 < (int)uVar15) && (abStack_1050[iVar20 + iVar17] == 0)) goto LAB_0001fd50;
      iVar22 = iVar22 + 6;
      goto LAB_0001fd58;
    }
  }
  iVar22 = iVar22 + 4;
LAB_0001fd58:
  uVar9 = 0;
  do {
    iVar20 = iVar22 + 10;
    if ((int)uVar15 <= iVar20) break;
    uVar10 = (uint)abStack_1050[iVar22 + iVar17];
    if ((uVar10 & 0xc0) == 0xc0) {
      iVar20 = iVar22 + 0xc;
      iVar22 = iVar22 + 2;
    }
    else if (iVar22 < (int)uVar15) {
      while( true ) {
        if (uVar10 == 0) break;
        if ((uVar10 & 0xc0) == 0xc0) {
          iVar13 = iVar22 + 2;
          if ((iVar13 < (int)uVar15) && (abStack_1050[iVar13 + iVar17] == 0)) goto LAB_0001fe30;
          iVar20 = iVar22 + 0xc;
          iVar22 = iVar13;
          goto LAB_0001fd68;
        }
        iVar22 = iVar22 + uVar10 + 1;
        if ((int)uVar15 <= iVar22) goto LAB_0001fff8;
        uVar10 = (uint)abStack_1050[iVar22 + iVar17];
      }
      iVar13 = iVar22;
      if (iVar22 < (int)uVar15) {
LAB_0001fe30:
        iVar20 = iVar13 + 0xb;
        iVar22 = iVar13 + 1;
      }
      else {
LAB_0001fff8:
        iVar20 = iVar22 + 10;
      }
    }
LAB_0001fd68:
    if ((int)uVar15 < iVar20) break;
    iVar13 = iVar22 + iVar17;
    uVar10 = (uint)CONCAT11(abStack_1050[iVar13 + 8],abStack_1050[iVar13 + 9]);
    if (CONCAT11(abStack_1050[iVar22 + iVar17],abStack_1050[iVar13 + 1]) == 1 &&
        (CONCAT11(abStack_1050[iVar13 + 2],abStack_1050[iVar13 + 3]) == 1 && uVar10 == 4)) {
      if (iVar22 + 0xe <= (int)uVar15) {
        FUN_000378f0(iVar4,abStack_1050 + iVar22 + 10 + iVar17,4);
        *(uint *)(DAT_0002011c + 0x200d0) = uVar5;
        *(undefined1 *)(DAT_00020120 + 0x200dc + uVar5) = 0;
        FUN_00031444(iVar12);
        FUN_0003ab30(uVar6);
        return 0;
      }
      break;
    }
    uVar9 = uVar9 + 1;
    iVar22 = uVar10 + iVar20;
  } while (uVar1 != uVar9);
LAB_0001ff30:
  FUN_00031444(iVar12);
LAB_0001ff38:
  iVar21 = iVar21 + 1;
  FUN_0003ab30(uVar6);
  if (iVar21 == 4) {
    return 0xffffffff;
  }
  goto LAB_0001faf0;
}

// Function: FUN_0001f988 @ 0001f988

undefined4 FUN_0001f988(char *param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 local_14f0;
  int local_14e4;
  undefined1 auStack_14d4 [4];
  undefined4 local_14d0;
  undefined4 local_14cc;
  undefined4 local_14c8;
  undefined4 local_14c4;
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
  
  iVar3 = FUN_00035e58(2,param_1,auStack_14d4);
  if (iVar3 == 1) {
    if (param_2 != 0) {
      FUN_000378f0(param_2,auStack_14d4,4);
      return 0;
    }
    return 0;
  }
  FUN_00037fe4(&local_142c,0,0x200);
  local_142a = 1;
  local_1427 = 1;
  local_142c = (undefined2)DAT_00020100;
  if (*param_1 == '\0') {
    iVar17 = 0xc;
    iVar10 = 0x10;
    iVar3 = 0xf;
    iVar18 = 0xe;
    iVar20 = 0xd;
    local_14e4 = 0x11;
    local_14f0 = 0;
  }
  else {
    iVar17 = 0xc;
    iVar20 = 0xd;
    do {
      while( true ) {
        iVar3 = FUN_00038118(param_1,0x2e);
        iVar10 = iVar3 - (int)param_1;
        iVar18 = (int)&local_142c + iVar20;
        puVar12 = (undefined1 *)((int)&local_142c + iVar17);
        if (iVar3 == 0) {
          iVar3 = FUN_0003832c(param_1);
          if (iVar3 - 1U < 0x3f) {
            iVar17 = iVar3 + iVar20;
            *puVar12 = (char)iVar3;
            FUN_000378f0(iVar18,param_1,iVar3);
            local_14e4 = iVar17 + 5;
            local_14f0 = (undefined1)((uint)local_14e4 >> 8);
            iVar20 = iVar17 + 1;
            iVar18 = iVar17 + 2;
            iVar3 = iVar17 + 3;
            iVar10 = iVar17 + 4;
          }
          else {
            local_14e4 = iVar17 + 5;
            local_14f0 = (undefined1)((uint)local_14e4 >> 8);
            iVar18 = iVar17 + 2;
            iVar3 = iVar17 + 3;
            iVar10 = iVar17 + 4;
          }
          goto LAB_0001faac;
        }
        if (iVar10 - 1U < 0x3f) break;
        param_1 = (char *)(iVar3 + 1);
        if (*(char *)(iVar3 + 1) == '\0') goto LAB_0001ff78;
      }
      *puVar12 = (char)iVar10;
      iVar17 = iVar10 + iVar20;
      FUN_000378f0(iVar18,param_1);
      param_1 = (char *)(iVar3 + 1);
      iVar20 = iVar17 + 1;
    } while (*(char *)(iVar3 + 1) != '\0');
LAB_0001ff78:
    local_14e4 = iVar17 + 5;
    local_14f0 = (undefined1)((uint)local_14e4 >> 8);
    iVar18 = iVar17 + 2;
    iVar3 = iVar17 + 3;
    iVar10 = iVar17 + 4;
  }
LAB_0001faac:
  *(undefined1 *)((int)&local_142c + iVar17) = 0;
  iVar19 = 0;
  *(undefined1 *)((int)&local_142c + iVar20) = 0;
  *(undefined1 *)((int)&local_142c + iVar18) = 1;
  *(undefined1 *)((int)&local_142c + iVar3) = 0;
  piVar13 = (int *)(DAT_00020104 + 0x1fad8);
  iVar3 = DAT_00020108 + 0x1fae8;
  *(undefined1 *)((int)&local_142c + iVar10) = 1;
LAB_0001faf0:
  while( true ) {
    uVar15 = iVar19 + *piVar13;
    uVar16 = uVar15 & 3;
    if ((int)uVar15 < 1) {
      uVar16 = -(-uVar15 & 3);
    }
    if ((*(char *)(iVar3 + uVar16) == '\0' || iVar19 == 3) &&
       (uVar15 = FUN_00036300(2,1,0), -1 < (int)uVar15)) break;
LAB_0001fe4c:
    iVar19 = iVar19 + 1;
    if (iVar19 == 4) {
      return 0xffffffff;
    }
  }
  local_14b8 = 0;
  local_14b4 = 0;
  local_14b0 = 0;
  local_14bc = 2;
  uVar2 = FUN_00035b78(DAT_0002010c);
  local_14bc = CONCAT22(uVar2,(undefined2)local_14bc);
  iVar10 = FUN_00035e58(2,*(undefined4 *)(DAT_00020110 + 0x1fb80 + uVar16 * 4),&local_14b8);
  if (iVar10 != 1) {
    *(undefined1 *)(iVar3 + uVar16) = 1;
    FUN_0003ab30(uVar15);
    goto LAB_0001fe4c;
  }
  uVar4 = FUN_000335bc(uVar15,3,0);
  FUN_000335bc(uVar15,4,uVar4 | 0x800);
  iVar10 = FUN_00035a10(uVar15,&local_14bc,0x10);
  if (-1 < iVar10) {
LAB_0001fbdc:
    FUN_000335bc(uVar15,4,uVar4);
    iVar10 = FUN_0003134c(uVar15,0);
    if (iVar10 == 0) {
      *(undefined1 *)(DAT_00020118 + 0x20038 + uVar16) = 1;
      FUN_0003ab30(uVar15);
      goto LAB_0001fe4c;
    }
    local_122c = local_14f0;
    local_122b = (undefined1)local_14e4;
    FUN_000378f0(auStack_122a,&local_142c,local_14e4);
    iVar20 = FUN_000313ec(iVar10,&local_122c,iVar17 + 7);
    if (-1 < iVar20) {
      iVar20 = 0;
      while (iVar18 = FUN_00031400(iVar10,local_1028 + iVar20,0x1000 - iVar20), 0 < iVar18) {
        iVar20 = iVar20 + iVar18;
        if (0 < iVar20 + -3) {
          pbVar5 = local_1028;
          iVar18 = 0;
          do {
            iVar14 = iVar18 + 2;
            iVar11 = iVar18 + 1;
            if ((pbVar5[2] == 0x12) && (pbVar5[3] == 0x34)) {
              uVar4 = (uint)CONCAT11(*pbVar5,pbVar5[1]);
              if ((uVar4 != 0) && ((int)(uVar4 + iVar14) <= iVar20)) {
                if ((uVar4 < 0xc) ||
                   (uVar1 = (uint)(*(ushort *)(local_1028 + iVar18 + 8) >> 8) |
                            (*(ushort *)(local_1028 + iVar18 + 8) & 0xff) << 8, uVar1 == 0))
                goto LAB_0001ff30;
                if (uVar4 != 0xc) {
                  iVar20 = 0xc;
                  goto LAB_0001fd2c;
                }
                iVar20 = 0x10;
                goto LAB_0001fd58;
              }
            }
            pbVar5 = pbVar5 + 1;
            iVar18 = iVar11;
          } while (iVar20 + -3 != iVar11);
        }
        if (0xfff < iVar20) break;
      }
    }
    goto LAB_0001ff30;
  }
  piVar8 = (int *)FUN_00033558();
  if (*piVar8 == 0x73) {
    local_14d0 = 3;
    local_14cc = 0;
    local_14c8 = 0;
    local_14c4 = 0;
    uVar9 = FUN_00037fe4(auStack_14ac,0,0x80);
    auStack_14ac[uVar15 >> 5] = 1 << (uVar15 & 0x1f);
    iVar10 = FUN_000366c0(uVar15 + 1,0,uVar9,0,&local_14d0);
    if ((iVar10 < 1) || ((auStack_14ac[uVar15 >> 5] >> (uVar15 & 0x1f) & 1) == 0)) {
      *(undefined1 *)(DAT_00020114 + 0x1ff1c + uVar16) = 1;
      FUN_0003ab30(uVar15);
      goto LAB_0001fe4c;
    }
    goto LAB_0001fbdc;
  }
  goto LAB_0001ff38;
  while (iVar20 = iVar20 + uVar6 + 1, iVar20 < (int)uVar4) {
LAB_0001fd2c:
    uVar6 = (uint)local_1028[iVar20 + iVar14];
    if (uVar6 == 0) {
      iVar18 = iVar20;
      if (iVar20 < (int)uVar4) {
LAB_0001fd50:
        iVar20 = iVar18 + 5;
      }
      else {
        iVar20 = iVar20 + 4;
      }
      goto LAB_0001fd58;
    }
    if ((uVar6 & 0xc0) == 0xc0) {
      iVar18 = iVar20 + 2;
      if ((iVar18 < (int)uVar4) && (local_1028[iVar18 + iVar14] == 0)) goto LAB_0001fd50;
      iVar20 = iVar20 + 6;
      goto LAB_0001fd58;
    }
  }
  iVar20 = iVar20 + 4;
LAB_0001fd58:
  uVar6 = 0;
  do {
    iVar18 = iVar20 + 10;
    if ((int)uVar4 <= iVar18) break;
    uVar7 = (uint)local_1028[iVar20 + iVar14];
    if ((uVar7 & 0xc0) == 0xc0) {
      iVar18 = iVar20 + 0xc;
      iVar20 = iVar20 + 2;
    }
    else if (iVar20 < (int)uVar4) {
      while( true ) {
        if (uVar7 == 0) break;
        if ((uVar7 & 0xc0) == 0xc0) {
          iVar11 = iVar20 + 2;
          if ((iVar11 < (int)uVar4) && (local_1028[iVar11 + iVar14] == 0)) goto LAB_0001fe30;
          iVar18 = iVar20 + 0xc;
          iVar20 = iVar11;
          goto LAB_0001fd68;
        }
        iVar20 = iVar20 + uVar7 + 1;
        if ((int)uVar4 <= iVar20) goto LAB_0001fff8;
        uVar7 = (uint)local_1028[iVar20 + iVar14];
      }
      iVar11 = iVar20;
      if (iVar20 < (int)uVar4) {
LAB_0001fe30:
        iVar18 = iVar11 + 0xb;
        iVar20 = iVar11 + 1;
      }
      else {
LAB_0001fff8:
        iVar18 = iVar20 + 10;
      }
    }
LAB_0001fd68:
    if ((int)uVar4 < iVar18) break;
    iVar11 = iVar20 + iVar14;
    uVar7 = (uint)CONCAT11(local_1028[iVar11 + 8],local_1028[iVar11 + 9]);
    if (CONCAT11(local_1028[iVar20 + iVar14],local_1028[iVar11 + 1]) == 1 &&
        (CONCAT11(local_1028[iVar11 + 2],local_1028[iVar11 + 3]) == 1 && uVar7 == 4)) {
      if (iVar20 + 0xe <= (int)uVar4) {
        FUN_000378f0(param_2,local_1028 + iVar20 + 10 + iVar14,4);
        *(uint *)(DAT_0002011c + 0x200d0) = uVar16;
        *(undefined1 *)(DAT_00020120 + 0x200dc + uVar16) = 0;
        FUN_00031444(iVar10);
        FUN_0003ab30(uVar15);
        return 0;
      }
      break;
    }
    uVar6 = uVar6 + 1;
    iVar20 = uVar7 + iVar18;
  } while (uVar1 != uVar6);
LAB_0001ff30:
  FUN_00031444(iVar10);
LAB_0001ff38:
  iVar19 = iVar19 + 1;
  FUN_0003ab30(uVar15);
  if (iVar19 == 4) {
    return 0xffffffff;
  }
  goto LAB_0001faf0;
}

// Function: FUN_00020124 @ 00020124

undefined4 FUN_00020124(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar8;
  undefined1 auStack_260 [64];
  undefined1 auStack_220 [516];
  char *pcVar7;
  
  iVar3 = DAT_000202cc;
  iVar8 = DAT_000202d0 + 0x2015c;
  FUN_00037610(auStack_260,0x40,*(undefined4 *)(DAT_000202cc + 0x20160),param_1);
  iVar2 = FUN_00037354(auStack_260,iVar8);
  if (iVar2 == 0) {
    FUN_00037610(auStack_260,0x40,*(undefined4 *)(iVar3 + 0x20164),param_1);
    iVar3 = FUN_00037354(auStack_260,iVar8);
    if (iVar3 != 0) {
      iVar2 = FUN_00037400(auStack_220,1,DAT_000202d4,iVar3);
      FUN_00036fbc(iVar3);
      if (iVar2 != 0) {
        auStack_220[iVar2] = 0;
        iVar3 = FUN_00038118(auStack_220,0x28);
        uVar5 = FUN_00038454(auStack_220,0x29);
        if ((uVar5 != 0 && iVar3 != 0) && (iVar3 + 1U < uVar5)) {
          uVar5 = (uVar5 - iVar3) - 1;
          if (0x3e < uVar5) {
            uVar5 = 0x3f;
          }
          FUN_000378f0(param_2,iVar3 + 1U,uVar5);
          *(undefined1 *)(param_2 + uVar5) = 0;
          return 0;
        }
      }
    }
    return 0xffffffff;
  }
  iVar3 = FUN_000371ec(param_2,0x40,iVar2);
  if (iVar3 == 0) {
    FUN_00036fbc(iVar2);
    uVar4 = 0xffffffff;
  }
  else {
    FUN_00036fbc(iVar2);
    iVar3 = FUN_0003832c(param_2);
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

// Function: FUN_000202d8 @ 000202d8

undefined4 FUN_000202d8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 local_d0;
  int iStack_cc;
  int local_c8 [4];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [132];
  
  uVar1 = DAT_0002050c;
  local_c8[1] = *(undefined4 *)(DAT_00020508 + 0x2031c);
  iVar2 = *(int *)(DAT_00020508 + 0x20314);
  local_a4 = 0;
  local_b8 = *(undefined4 *)(DAT_00020508 + 0x20328);
  local_c8[2] = *(undefined4 *)(DAT_00020508 + 0x20320);
  local_b4 = *(undefined4 *)(DAT_00020508 + 0x2032c);
  local_b0 = *(undefined4 *)(DAT_00020508 + 0x20330);
  local_c8[3] = *(undefined4 *)(DAT_00020508 + 0x20324);
  local_d0 = 0x3c;
  local_ac = *(undefined4 *)(DAT_00020508 + 0x20334);
  local_a8 = *(undefined4 *)(DAT_00020508 + 0x20338);
  local_c8[0] = *(undefined4 *)(DAT_00020508 + 0x20318);
  if (iVar2 != 0) {
    piVar5 = &iStack_cc;
    do {
      iVar2 = FUN_0003372c(iVar2,uVar1);
      if (-1 < iVar2) goto LAB_00020374;
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    } while (iVar2 != 0);
  }
  iVar3 = FUN_00033054(*(undefined4 *)(DAT_00020534 + 0x204a8));
  iVar7 = DAT_0002053c;
  iVar6 = DAT_00020538;
  uVar1 = DAT_0002050c;
  if (iVar3 != 0) {
    do {
      do {
        iVar2 = FUN_0003309c(iVar3);
        iVar4 = iVar2 + 0x13;
        if (iVar2 == 0) {
          FUN_00033030(iVar3);
          return 0;
        }
        iVar2 = FUN_000383c4(iVar4,*(undefined4 *)(iVar6 + 0x204cc),8);
      } while ((iVar2 != 0) &&
              (iVar2 = FUN_000383c4(iVar4,*(undefined4 *)(iVar6 + 0x204d0),3), iVar2 != 0));
      FUN_00037610(auStack_a0,0x80,*(undefined4 *)(iVar7 + 0x204d8),iVar4);
      iVar2 = FUN_0003372c(auStack_a0,uVar1);
    } while (iVar2 < 0);
    FUN_00033030(iVar3);
LAB_00020374:
    uVar1 = DAT_00020514;
    *(int *)(DAT_00020510 + 0x20384) = iVar2;
    FUN_0003560c(iVar2,uVar1,&local_d0);
    uVar1 = DAT_00020524;
    if (*(int *)(DAT_00020518 + 0x2039c) != 0) {
      iVar6 = DAT_0002051c + 0x203b8;
      iVar7 = DAT_00020520 + 0x203bc;
      do {
        iVar3 = FUN_0003560c(iVar2,uVar1,0);
        if ((iVar3 != 0) && (iVar3 = FUN_0003ae84(iVar2,iVar6,1), iVar3 < 1)) {
          FUN_0003ae84(iVar2,iVar7,1);
        }
        FUN_0003addc(5);
      } while (*(int *)(DAT_00020528 + 0x2040c) != 0);
    }
    iVar6 = DAT_00020530 + 0x20434;
    *(undefined4 *)(DAT_0002052c + 0x20428) = 0xffffffff;
    FUN_0003ae84(iVar2,iVar6,1);
    FUN_0003ab30(iVar2);
  }
  return 0;
}

// Function: FUN_00020540 @ 00020540

void FUN_00020540(void)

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
  undefined1 auStack_2a8 [64];
  undefined1 auStack_268 [64];
  undefined1 auStack_228 [516];
  
  iVar3 = FUN_0003abd0();
  iVar4 = FUN_0003abe0();
  iVar2 = DAT_000209b0;
  iVar1 = DAT_000209a8;
  if (*(int *)(DAT_000209a4 + 0x20560) != 0) {
    piVar10 = (int *)(DAT_000209ac + 0x20588);
    do {
      iVar5 = FUN_00033054(*(undefined4 *)(iVar1 + 0x205e4));
      if (iVar5 != 0) {
        iVar11 = DAT_000209bc + 0x205e8;
LAB_000205e8:
        iVar6 = FUN_0003309c(iVar5);
        if (iVar6 != 0) {
          while (uVar15 = (uint)*(byte *)(iVar6 + 0x13), uVar15 != 0) {
            pbVar7 = (byte *)(iVar6 + 0x13);
            do {
              if (9 < uVar15 - 0x30) goto LAB_000205e8;
              pbVar7 = pbVar7 + 1;
              uVar15 = (uint)*pbVar7;
            } while (uVar15 != 0);
            iVar8 = FUN_00037880();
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
               (((iVar6 = *piVar10, 0 < iVar6 || (iVar6 = FUN_0003abf0(0), 0 < iVar6)) &&
                (iVar9 = FUN_0003abf0(iVar8), iVar9 == iVar6)))) break;
            FUN_00037610(auStack_268,0x40,*(undefined4 *)(iVar2 + 0x205b4),iVar8);
            iVar6 = FUN_00037354(auStack_268,iVar11);
            if (iVar6 == 0) {
LAB_0002099c:
              iVar6 = -1;
            }
            else {
              iVar9 = FUN_00037400(auStack_228,1,DAT_000209c0,iVar6);
              FUN_00036fbc(iVar6);
              if (iVar9 == 0) goto LAB_0002099c;
              auStack_228[iVar9] = 0;
              iVar6 = FUN_00038454(auStack_228,0x29);
              if (iVar6 == 0) goto LAB_0002099c;
              iVar6 = FUN_00037880(iVar6 + 2);
            }
            if (iVar3 == iVar6) break;
            iVar9 = FUN_00020124(iVar8,auStack_2a8);
            iVar6 = DAT_000209c4;
            if ((iVar9 != 0) ||
               (((iVar9 = FUN_00038210(auStack_2a8,*(undefined4 *)(DAT_000209c4 + 0x20724)),
                 iVar9 != 0 &&
                 (iVar9 = FUN_00038210(auStack_2a8,*(undefined4 *)(iVar6 + 0x20728)), iVar9 != 0))
                && ((iVar9 = FUN_00038210(auStack_2a8,*(undefined4 *)(iVar6 + 0x2072c)), iVar9 != 0
                    && (iVar6 = FUN_00038210(auStack_2a8,*(undefined4 *)(iVar6 + 0x20730)),
                       iVar6 != 0)))))) {
              FUN_00037610(auStack_268,0x40,*(undefined4 *)(DAT_000209c8 + 0x20794),iVar8);
              iVar6 = FUN_0003372c(auStack_268,0);
              if (iVar6 < 0) break;
              iVar9 = FUN_0003acb4(iVar6,auStack_228,DAT_000209c0);
              FUN_0003ab30(iVar6);
              if (iVar9 < 1) break;
              auStack_228[iVar9] = 0;
              iVar9 = FUN_00038454(auStack_228,0x2f);
              iVar6 = DAT_000209cc;
              puVar18 = auStack_228;
              if (iVar9 != 0) {
                puVar18 = (undefined1 *)(iVar9 + 1);
              }
              uVar17 = *(undefined4 *)(DAT_000209cc + 0x207f4);
              iVar9 = FUN_00038210(puVar18,uVar17);
              if (iVar9 != 0) {
                uVar12 = *(undefined4 *)(iVar6 + 0x207f8);
                iVar9 = FUN_00038210(puVar18,uVar12);
                if (iVar9 != 0) {
                  uVar13 = *(undefined4 *)(iVar6 + 0x207fc);
                  iVar9 = FUN_00038210(puVar18,uVar13);
                  if (iVar9 != 0) {
                    uVar14 = *(undefined4 *)(iVar6 + 0x20800);
                    iVar9 = FUN_00038210(puVar18,uVar14);
                    if (iVar9 != 0) {
                      iVar9 = FUN_0003832c(puVar18);
                      if (((DAT_000209d0 < puVar18 + (iVar9 - (int)auStack_228)) ||
                          (iVar6 = FUN_00038210(puVar18,*(undefined4 *)(iVar6 + 0x20818)),
                          iVar6 != 0)) ||
                         (puVar16 = puVar18 + iVar9 + 1, puVar18[iVar9 + 1] == '\0')) break;
                      iVar6 = FUN_00038454(puVar16,0x2f);
                      if (iVar6 != 0) {
                        puVar16 = (undefined1 *)(iVar6 + 1);
                      }
                      iVar6 = FUN_00038210(puVar16,uVar17);
                      if ((((iVar6 != 0) && (iVar6 = FUN_00038210(puVar16,uVar12), iVar6 != 0)) &&
                          (iVar6 = FUN_00038210(puVar16,uVar13), iVar6 != 0)) &&
                         (iVar6 = FUN_00038210(puVar16,uVar14), iVar6 != 0)) break;
                    }
                  }
                }
              }
            }
            FUN_0003689c(iVar8,9);
            iVar6 = FUN_0003309c(iVar5);
            if (iVar6 == 0) goto LAB_00020924;
          }
          goto LAB_000205e8;
        }
LAB_00020924:
        FUN_00033030(iVar5);
      }
      if (-1 < *(int *)(DAT_000209b4 + 0x205a4)) {
        iVar11 = *(int *)(DAT_000209b4 + 0x205a4);
        iVar5 = FUN_0003560c(iVar11,DAT_000209d4,0);
        if ((iVar5 != 0) && (iVar5 = FUN_0003ae84(iVar11,DAT_000209d8 + 0x20960,1), iVar5 < 1)) {
          FUN_0003ae84(iVar11,DAT_000209dc + 0x2097c,1);
        }
      }
      FUN_0003addc(1);
    } while (*(int *)(DAT_000209b8 + 0x205c0) != 0);
  }
  return;
}

// Function: FUN_00020a08 @ 00020a08

void FUN_00020a08(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_58 [16];
  
  uVar1 = DAT_00020cb8;
  iVar5 = DAT_00020cb4;
  iVar4 = DAT_00020cb0;
  iVar3 = DAT_00020cac;
  uVar12 = DAT_00020ca8;
  if (*(int *)(DAT_00020c90 + 0x20a1c) == 0) {
    pbVar6 = (byte *)(DAT_00020ca0 + 0x20a87);
    pcVar8 = (char *)(DAT_00020ca4 + 0x20a8b);
    *(int *)(DAT_00020c90 + 0x20a1c) = 1;
    do {
      uVar10 = iVar3 * (uVar12 + iVar4 + (uVar12 + iVar4 >> 0xd));
      pbVar6 = pbVar6 + 1;
      uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
      uVar13 = iVar3 * (uVar12 + (uVar12 >> 0xd));
      uVar12 = uVar12 + iVar5;
      pcVar8 = pcVar8 + 1;
      *pcVar8 = (*pbVar6 << (8 - uVar10 & 0xff) | *pbVar6 >> uVar10) -
                ((char)uVar13 + (char)(uVar13 >> 0x11));
      iVar2 = DAT_00020cc0;
      iVar7 = DAT_00020cbc;
    } while (uVar12 != uVar1);
    pcVar8 = (char *)(DAT_00020cbc + 0x20b00);
    iVar3 = 1;
    *(undefined1 *)(DAT_00020cbc + 0x20c14) = 0;
    *(char **)(iVar2 + 0x20b14) = pcVar8;
    iVar4 = DAT_00020cc4 + 0x20b24;
    do {
      pcVar11 = pcVar8 + 1;
      bVar14 = iVar3 == 0x1b;
      if (iVar3 < 0x1c) {
        bVar14 = *pcVar8 == '\0';
      }
      if (bVar14) {
        *(char **)(iVar4 + iVar3 * 4) = pcVar11;
        iVar3 = iVar3 + 1;
      }
      pcVar8 = pcVar11;
    } while ((char *)(iVar7 + 0x20c14) != pcVar11);
  }
  piVar9 = (int *)(DAT_00020c98 + 0x20a3c);
  *(undefined4 *)(DAT_00020c94 + 0x20a38) = 1;
  if (*piVar9 == 0) {
    iVar4 = FUN_00033054(*(undefined4 *)(DAT_00020cc8 + 0x20bb8));
    iVar3 = DAT_00020ccc;
    if (iVar4 == 0) {
LAB_00020c54:
      iVar3 = DAT_00020cd4;
      *(undefined4 *)(DAT_00020cd0 + 0x20c6c) = 1;
      iVar3 = FUN_000393cc(local_58,0,iVar3 + 0x20c7c);
      if (iVar3 == 0) {
        FUN_00039980(local_58[0]);
      }
    }
    else {
LAB_00020b68:
      do {
        do {
          iVar5 = FUN_0003309c(iVar4);
          if (iVar5 == 0) {
            FUN_00033030(iVar4);
            goto LAB_00020c54;
          }
          uVar12 = (uint)*(byte *)(iVar5 + 0x13);
        } while (uVar12 == 0);
        pbVar6 = (byte *)(iVar5 + 0x13);
        do {
          if (9 < uVar12 - 0x30) goto LAB_00020b68;
          pbVar6 = pbVar6 + 1;
          uVar12 = (uint)*pbVar6;
        } while (uVar12 != 0);
        iVar5 = FUN_00037880();
        iVar7 = FUN_0003abd0();
      } while (((iVar5 == iVar7) || (iVar5 = FUN_00020124(iVar5,local_58), iVar5 != 0)) ||
              (((iVar5 = FUN_00038210(local_58,*(undefined4 *)(iVar3 + 0x20bcc)), iVar5 != 0 &&
                (((iVar5 = FUN_00038210(local_58,*(undefined4 *)(iVar3 + 0x20bd0)), iVar5 != 0 &&
                  (iVar5 = FUN_00038210(local_58,*(undefined4 *)(iVar3 + 0x20bd4)), iVar5 != 0)) &&
                 (iVar5 = FUN_00038210(local_58,*(undefined4 *)(iVar3 + 0x20bc0)), iVar5 != 0)))) &&
               (iVar5 = FUN_00038210(local_58,*(undefined4 *)(iVar3 + 0x20bc4)), iVar5 != 0))));
      FUN_00033030(iVar4);
    }
  }
  iVar3 = FUN_000393cc(local_58,0,DAT_00020c9c + 0x20a64);
  if (iVar3 != 0) {
    return;
  }
  FUN_00039980(local_58[0]);
  return;
}

// Function: FUN_00020cd8 @ 00020cd8

void FUN_00020cd8(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(DAT_00020cfc + 0x20cf0);
  *(undefined4 *)(DAT_00020cf8 + 0x20cec) = 0;
  *puVar1 = 0;
  return;
}

// Function: FUN_00020d20 @ 00020d20

void FUN_00020d20(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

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
  
  iVar2 = FUN_000353a8(param_1,&local_28);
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
      iVar2 = FUN_000357f8(param_1,&local_28,uVar3,uVar1 - (0xfff >= uVar5));
      if (iVar2 == 0) {
        return;
      }
      iVar2 = FUN_000353a8(param_1,&local_28);
      if (iVar2 != 0) {
        return;
      }
    } while (uVar4 != 0x20);
    if ((local_1c != 0xffffffff || local_20 != 0xffffffff) &&
       (local_24 <= local_1c && (uint)(local_20 <= local_28) <= local_24 - local_1c)) {
      local_28 = local_20;
      local_24 = local_1c;
      FUN_000357f8(param_1,&local_28);
    }
  }
  return;
}

// Function: FUN_00020e18 @ 00020e18

void FUN_00020e18(undefined4 param_1)

{
  int iVar1;
  uint local_20;
  uint uStack_1c;
  uint local_18;
  uint local_14;
  
  iVar1 = FUN_000353a8(param_1,&local_20);
  if ((iVar1 == 0) && ((uStack_1c & local_14) != 0xffffffff || (local_20 & local_18) != 0xffffffff))
  {
    local_20 = 0xffffffff;
    uStack_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_14 = -1;
    iVar1 = FUN_000357f8(param_1,&local_20);
    if ((iVar1 != 0) &&
       ((iVar1 = FUN_000353a8(param_1,&local_20), iVar1 == 0 &&
        (local_14 != -1 || local_18 != 0xffffffff)))) {
      local_20 = local_18;
      uStack_1c = local_14;
      FUN_000357f8(param_1,&local_20);
    }
  }
  return;
}

// Function: FUN_00020ec4 @ 00020ec4

void FUN_00020ec4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0003372c(param_1,1);
  if (iVar1 < 0) {
    return;
  }
  uVar2 = FUN_0003832c(param_2);
  FUN_0003ae84(iVar1,param_2,uVar2);
  FUN_0003ab30(iVar1);
  return;
}

// Function: FUN_00020f00 @ 00020f00

undefined4 FUN_00020f00(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int local_b8 [3];
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  int aiStack_a0 [33];
  
  iVar1 = FUN_00035a10();
  if (-1 < iVar1) {
    uVar3 = FUN_000335bc(param_1,3,0);
    FUN_000335bc(param_1,4,uVar3 & 0xfffff7ff);
    return 0;
  }
  piVar2 = (int *)FUN_00033558();
  if (*piVar2 == 0x73) {
    local_ac = param_4 >> 0x1f;
    local_a8 = 0;
    local_a4 = 0;
    local_b8[2] = param_4;
    FUN_00037fe4(aiStack_a0,0,0x80);
    aiStack_a0[param_1 >> 5] = 1 << (param_1 & 0x1f);
    iVar1 = FUN_000366c0(param_1 + 1,0,aiStack_a0,0,local_b8 + 2);
    if (0 < iVar1) {
      local_b8[1] = 4;
      FUN_00035a6c(param_1,1,4,local_b8,local_b8 + 1);
      if (local_b8[0] == 0) {
        uVar3 = FUN_000335bc(param_1,3,0);
        FUN_000335bc(param_1,4,uVar3 & 0xfffff7ff);
        return 0;
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_00021038 @ 00021038

undefined4 FUN_00021038(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_10e8 [64];
  undefined1 auStack_10a8 [128];
  undefined1 auStack_1028 [4100];
  
  iVar3 = FUN_00033054(*(undefined4 *)(DAT_000211a8 + 0x21058));
  uVar7 = DAT_000211b8;
  iVar2 = DAT_000211b4;
  iVar1 = DAT_000211ac;
  if (iVar3 == 0) {
    return 0;
  }
  iVar9 = DAT_000211b0 + 0x21080;
  do {
    iVar4 = FUN_0003309c(iVar3);
    while( true ) {
      if (iVar4 == 0) {
        FUN_00033030(iVar3);
        return 0;
      }
      if (9 < *(byte *)(iVar4 + 0x13) - 0x30) break;
      FUN_00037610(auStack_10e8,0x40,*(undefined4 *)(iVar1 + 0x21084));
      iVar5 = FUN_00033054(auStack_10e8);
      if (iVar5 == 0) break;
      while( true ) {
        iVar6 = FUN_0003309c(iVar5);
        if (iVar6 == 0) break;
        if (*(char *)(iVar6 + 0x13) != '.') {
          FUN_00037610(auStack_10a8,0x80,iVar9,auStack_10e8,iVar6 + 0x13);
          iVar6 = FUN_0003ace8(auStack_10a8,auStack_1028,uVar7);
          if (0 < iVar6) {
            uVar8 = *(undefined4 *)(iVar2 + 0x2109c);
            auStack_1028[iVar6] = 0;
            iVar6 = FUN_000383c4(auStack_1028,uVar8,0xd);
            if (iVar6 == 0) {
              uVar7 = FUN_00037880(iVar4 + 0x13);
              FUN_00033030(iVar5);
              FUN_00033030(iVar3);
              return uVar7;
            }
          }
        }
      }
      FUN_00033030(iVar5);
      iVar4 = FUN_0003309c(iVar3);
    }
  } while( true );
}

// Function: FUN_000211bc @ 000211bc

undefined4 FUN_000211bc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_1018 [4096];
  
  uVar3 = *(undefined4 *)(DAT_00021278 + 0x211d4);
  uVar1 = FUN_0003abd0();
  iVar2 = FUN_0003aafc(0);
  uVar4 = *(uint *)(DAT_0002127c + 0x211fc);
  *(uint *)(DAT_0002127c + 0x211fc) = uVar4 + 1;
  iVar2 = FUN_00037610(auStack_1018,0x1000,uVar3,param_1,uVar1,(uVar4 & 0xff) + iVar2);
  if ((iVar2 - 1U <= DAT_00021280) && (iVar2 = FUN_0003372c(auStack_1018,0xc1,0x1c0), -1 < iVar2)) {
    FUN_0003ab30();
    FUN_0003ae1c(auStack_1018);
    return 1;
  }
  return 0;
}

// Function: FUN_00021284 @ 00021284

int FUN_00021284(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  undefined1 auStack_250 [64];
  undefined1 auStack_210 [516];
  
  FUN_00037610(auStack_250,0x40,DAT_00021364 + 0x212a8,param_1);
  iVar1 = FUN_0003372c(auStack_250,0);
  if (-1 < iVar1) {
    iVar2 = FUN_0003acb4(iVar1,auStack_210,DAT_00021368);
    FUN_0003ab30(iVar1);
    if (0 < iVar2) {
      auStack_210[iVar2] = 0;
      iVar1 = FUN_00038454(auStack_210,0x29);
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
          iVar1 = FUN_00037880();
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

// Function: FUN_0002136c @ 0002136c

void FUN_0002136c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char local_2018 [4096];
  undefined1 uStack_1018;
  char local_1017 [4095];
  
  iVar2 = FUN_0003832c();
  if (iVar2 + 1U < 0x1001) {
    FUN_000378f0(local_2018,param_1);
    puVar3 = (undefined1 *)FUN_00038454(local_2018,0x2f);
    if ((puVar3 != (undefined1 *)0x0 && puVar3 != local_2018) && (*puVar3 = 0, local_2018[0] == '/')
       ) {
      FUN_00038244(&uStack_1018,local_2018);
      uVar1 = DAT_00021444;
      pcVar4 = local_1017;
      while (local_1017[0] != '\0') {
        while (local_1017[0] != '/') {
          pcVar4 = pcVar4 + 1;
          local_1017[0] = *pcVar4;
          if (local_1017[0] == '\0') goto LAB_00021410;
        }
        *pcVar4 = '\0';
        FUN_00036e88(&uStack_1018,uVar1);
        *pcVar4 = '/';
        pcVar4 = pcVar4 + 1;
        local_1017[0] = *pcVar4;
      }
LAB_00021410:
      FUN_00036e88(&uStack_1018,DAT_00021444);
    }
  }
  return;
}

// Function: FUN_00021448 @ 00021448

void FUN_00021448(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    return;
  }
  iVar1 = FUN_0003abd0();
  if (iVar1 == param_1) {
    return;
  }
  iVar1 = FUN_00021284(param_1);
  if (iVar1 != 0) {
    return;
  }
  if (0 < *(int *)(DAT_000214fc + 0x21480)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 0x10;
      iVar1 = iVar1 + 1;
      if (param_1 == *(int *)(DAT_00021500 + 0x21490 + iVar2)) {
        return;
      }
    } while (iVar1 != *(int *)(DAT_000214fc + 0x21480));
    if (0x7f < iVar1) {
      return;
    }
  }
  iVar1 = FUN_00033910(0x10,param_1,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(DAT_00021504 + 0x214d4);
  *(int *)(DAT_00021504 + 0x214d4) = iVar1 + 1;
  iVar2 = DAT_00021508 + 0x214e8 + iVar1 * 0x10;
  *(int *)(DAT_00021508 + 0x214e8 + iVar1 * 0x10) = param_1;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  return;
}

// Function: FUN_0002150c @ 0002150c

undefined4 FUN_0002150c(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_50 [64];
  char *pcVar5;
  
  FUN_00037610(auStack_50,0x40,*(undefined4 *)(DAT_000215d4 + 0x21548),param_1);
  iVar2 = FUN_0003372c(auStack_50,0);
  if (-1 < iVar2) {
    iVar3 = FUN_0003acb4(iVar2,param_2,0x3f);
    FUN_0003ab30(iVar2);
    if (0 < iVar3) {
      *(undefined1 *)(param_2 + iVar3) = 0;
      iVar2 = FUN_0003832c(param_2);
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

// Function: FUN_000215d8 @ 000215d8

void FUN_000215d8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(DAT_000216dc + 0x215f0 + param_1 * 4);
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
    goto LAB_00021664;
  case 6:
    goto LAB_00021664;
  case 7:
    goto LAB_00021664;
  case 8:
LAB_00021664:
    uVar1 = *(undefined4 *)(DAT_000216e8 + 0x2168c);
    iVar3 = DAT_000216ec + 0x2167c;
switchD_000215fc_default:
    FUN_00037610(param_2,0x1000,uVar1,uVar2,iVar3 + 0x2004);
    return;
  case 9:
    break;
  case 10:
    break;
  case 0xb:
    break;
  case 0xc:
    uVar1 = *(undefined4 *)(DAT_000216f0 + 0x216c4);
    iVar3 = DAT_000216f4 + 0x216ac;
    goto switchD_000215fc_default;
  case 0xd:
    uVar1 = *(undefined4 *)((int)&DAT_000216e0 + DAT_000216f8);
    iVar3 = DAT_000216fc + 0x216c4;
    goto switchD_000215fc_default;
  default:
    uVar1 = *(undefined4 *)((int)&DAT_000216f0 + DAT_00021700);
    iVar3 = (int)&DAT_000216dc + DAT_00021704;
    goto switchD_000215fc_default;
  }
  FUN_00037610(param_2,0x1000,DAT_000216e4 + 0x21658,uVar2,DAT_000216e0 + 0x2364c);
  return;
}

// Function: FUN_00021708 @ 00021708

void FUN_00021708(undefined4 param_1)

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
  
  uVar16 = FUN_00036e9c(param_1,auStack_c0);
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
           thunk_FUN_00034f78(iVar10,(int)((ulonglong)uVar16 >> 0x20),uVar7,
                              uVar9 - (0x3ffff >= uVar7));
  iVar10 = thunk_FUN_00034f78(iVar10);
  if ((iVar10 != 0 && puVar2 != (undefined1 *)0x0) && (iVar3 = FUN_0003372c(param_1,0), -1 < iVar3))
  {
    if (local_90 < 1) {
      FUN_0003ab30();
    }
    else {
      uVar7 = 0;
      puVar12 = puVar2;
      do {
        iVar4 = FUN_0003acb4(iVar3,puVar12,local_90 - uVar7);
        if (iVar4 < 0) {
          piVar6 = (int *)FUN_00033558();
          if (*piVar6 != 4) {
            FUN_0003ab30(iVar3);
            thunk_FUN_0003404c(puVar2);
            goto LAB_000218c4;
          }
        }
        else {
          if (iVar4 == 0) break;
          uVar7 = uVar7 + iVar4;
          puVar12 = puVar2 + uVar7;
        }
      } while ((int)uVar7 < local_90);
      FUN_0003ab30(iVar3);
      *puVar12 = 0;
      iVar4 = DAT_000219f8;
      iVar3 = DAT_000219f4;
      if (uVar7 != 0) {
        local_d8 = 0;
        iVar8 = DAT_000219f8 + 0x22820;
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
              goto LAB_00021860;
            }
            uVar11 = uVar11 + 1;
            pcVar13 = pcVar13 + 1;
          } while (uVar11 < uVar7);
          cVar14 = puVar2[uVar11];
          pcVar13 = puVar2 + uVar11;
LAB_00021860:
          *pcVar13 = '\0';
          if (((*(char *)(iVar3 + 0x21808) == '\0') ||
              (iVar5 = FUN_000388d8(pcVar15,iVar3 + 0x21808), iVar5 == 0)) &&
             ((*(char *)(iVar4 + 0x22820) == '\0' ||
              (iVar5 = FUN_000388d8(pcVar15,iVar8), iVar5 == 0)))) {
            *pcVar13 = cVar14;
            iVar5 = iVar10 + local_d8;
            local_d8 = local_d8 + (uVar11 - uVar9);
            FUN_000378f0(iVar5,pcVar15);
          }
          else {
            *pcVar13 = cVar14;
            bVar1 = true;
          }
          uVar9 = uVar11;
        } while (uVar11 < uVar7);
        thunk_FUN_0003404c(puVar2);
        if ((bVar1) && (iVar3 = FUN_0003372c(param_1,DAT_000219fc), -1 < iVar3)) {
          if (local_d8 != 0) {
            uVar7 = 0;
            do {
              iVar4 = FUN_0003ae84(iVar3,iVar10 + uVar7,local_d8 - uVar7);
              if (iVar4 < 0) {
                piVar6 = (int *)FUN_00033558();
                if (*piVar6 != 4) break;
              }
              else {
                if (iVar4 == 0) break;
                uVar7 = uVar7 + iVar4;
              }
            } while (uVar7 < local_d8);
          }
          thunk_FUN_0003404c(iVar10);
          FUN_00036968(iVar3,local_b0 & 0xfff);
          FUN_0003ab90(iVar3);
          FUN_0003ab30(iVar3);
          return;
        }
        goto LAB_000218c4;
      }
    }
  }
  thunk_FUN_0003404c(puVar2);
LAB_000218c4:
  thunk_FUN_0003404c(iVar10);
  return;
}

// Function: FUN_00021cc4 @ 00021cc4

undefined4 FUN_00021cc4(undefined4 param_1,undefined4 param_2)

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
  
  uVar8 = *(undefined4 *)(DAT_00021eec + 0x21cdc);
  uVar1 = FUN_0003abd0();
  iVar2 = FUN_00037610(auStack_3020,0x1000,uVar8,param_2,uVar1);
  if (DAT_00021ef0 < iVar2 - 1U) {
    return 0xffffffff;
  }
  iVar2 = FUN_0003372c(param_1,0);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  iVar3 = FUN_000369e0(iVar2,auStack_30b8);
  if ((iVar3 == 0) && ((int)(uint)(local_3088 == 0) <= local_3084)) {
    FUN_00038244(auStack_2020,auStack_3020);
    puVar4 = (undefined1 *)FUN_00038454(auStack_2020,0x2f);
    if ((puVar4 != (undefined1 *)0x0) && (puVar4 != auStack_2020)) {
      *puVar4 = 0;
      iVar3 = FUN_00036ef4(auStack_2020,&local_3118);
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
          if (uVar7 <= uVar9 && (uint)bVar10 <= uVar7 - uVar9) goto LAB_00021edc;
        }
        iVar3 = FUN_0003372c(auStack_3020,DAT_00021ef8,DAT_00021ef4,local_3110);
        if (-1 < iVar3) {
          do {
            while( true ) {
              uVar7 = FUN_0003acb4(iVar2,auStack_2020,0x2000);
              if (-1 < (int)uVar7) break;
              piVar6 = (int *)FUN_00033558();
              if (*piVar6 != 4) {
LAB_00021e5c:
                FUN_0003ab30(iVar2);
                FUN_0003ab30(iVar3);
LAB_00021e6c:
                FUN_0003ae1c(auStack_3020);
                return 0xffffffff;
              }
            }
            if (uVar7 == 0) {
              FUN_0003ab30(iVar2);
              FUN_00036968(iVar3,DAT_00021ef4);
              FUN_0003ab90(iVar3);
              iVar2 = FUN_0003ab30(iVar3);
              if ((iVar2 == 0) && (iVar2 = FUN_000375fc(auStack_3020,param_2), iVar2 == 0)) {
                return 0;
              }
              goto LAB_00021e6c;
            }
            uVar9 = 0;
            do {
              iVar5 = FUN_0003ae84(iVar3,auStack_2020 + uVar9,uVar7 - uVar9);
              if (iVar5 < 0) {
                piVar6 = (int *)FUN_00033558();
                if (*piVar6 != 4) goto LAB_00021e5c;
              }
              else {
                if (iVar5 == 0) goto LAB_00021e5c;
                uVar9 = uVar9 + iVar5;
              }
            } while (uVar9 < uVar7);
          } while( true );
        }
      }
    }
  }
LAB_00021edc:
  FUN_0003ab30(iVar2);
  return 0xffffffff;
}

// Function: FUN_00021efc @ 00021efc

bool FUN_00021efc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  
  iVar2 = FUN_00037610(param_4,0x1000,*(undefined4 *)(DAT_00021fd0 + 0x21f24),param_1,param_2);
  if (DAT_00021fd4 < iVar2 - 1U) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_00036e9c(param_3,&local_140);
    if ((((iVar2 != 0) || (iVar2 = FUN_00036e9c(param_4,&local_a8), iVar2 != 0)) ||
        (local_13c != local_a4 || local_140 != local_a8)) ||
       (local_dc != local_44 || local_e0 != local_48)) {
      iVar2 = FUN_00021cc4(param_3,param_4);
      return iVar2 == 0;
    }
    bVar1 = true;
  }
  return bVar1;
}

// Function: FUN_00021fd8 @ 00021fd8

bool FUN_00021fd8(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_2098 [64];
  char local_2058 [4];
  char local_2054 [4];
  char local_2050 [4];
  undefined2 local_204c;
  undefined1 local_204a;
  undefined1 auStack_2018 [4096];
  undefined1 auStack_1018 [4100];
  
  local_2058 = (char  [4])s__proc_self_exe_000220a0._0_4_;
  local_2054 = (char  [4])s__proc_self_exe_000220a0._4_4_;
  local_2050 = (char  [4])s__proc_self_exe_000220a0._8_4_;
  local_204c = (undefined2)ram0x000220ac;
  local_204a = 0;
  iVar1 = FUN_0003ace8(local_2058,auStack_2018,DAT_000220b0);
  if (0 < iVar1) {
    auStack_2018[iVar1] = 0;
    FUN_00037610(auStack_2098,0x40,*(undefined4 *)(DAT_000220b4 + 0x22068),param_1);
    iVar1 = FUN_0003ace8(auStack_2098,auStack_1018,DAT_000220b0);
    if (0 < iVar1) {
      auStack_1018[iVar1] = 0;
      iVar1 = FUN_00038210(auStack_2018,auStack_1018);
      return iVar1 == 0;
    }
  }
  return false;
}

// Function: FUN_000220b8 @ 000220b8

void FUN_000220b8(undefined4 param_1)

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
  
  iVar1 = FUN_00037610(auStack_1020,0x1000,*(undefined4 *)(DAT_00022310 + 0x22110),param_1);
  if (iVar1 - 1U <= DAT_00022314) {
    iVar1 = FUN_00036e9c(param_1,auStack_20b8);
    if ((iVar1 == 0) && (iVar1 = FUN_00036e9c(auStack_1020,auStack_20b8), iVar1 != 0)) {
      FUN_00021cc4(param_1,auStack_1020);
    }
  }
  iVar1 = DAT_00022318;
  FUN_0002136c(param_1);
  uVar5 = *(undefined4 *)(iVar1 + 0x22110);
  uVar2 = FUN_0003abd0();
  iVar3 = FUN_00037610(auStack_2020,0x1000,uVar5,param_1,uVar2);
  if ((iVar3 - 1U <= DAT_00022314) &&
     (iVar3 = FUN_0003372c(auStack_2020,DAT_00022320,DAT_0002231c), -1 < iVar3)) {
    iVar8 = *(int *)(iVar1 + 0x22128);
    iVar1 = FUN_00038118(iVar8,10);
    if (iVar1 == 0) {
      uVar7 = FUN_0003832c(iVar8);
    }
    else {
      uVar7 = (iVar1 - iVar8) + 1;
    }
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        iVar1 = FUN_0003ae84(iVar3,iVar8 + uVar6,uVar7 - uVar6);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00033558();
          if (*piVar4 != 4) goto LAB_000221c4;
        }
        else {
          if (iVar1 == 0) goto LAB_000221c4;
          uVar6 = uVar6 + iVar1;
        }
      } while (uVar6 < uVar7);
    }
    iVar1 = DAT_00022324 + 0x252b0;
    uVar7 = FUN_0003832c(iVar1);
    if (uVar7 != 0) {
      uVar6 = 0;
      do {
        while( true ) {
          iVar8 = FUN_0003ae84(iVar3,iVar1 + uVar6,uVar7 - uVar6);
          if (-1 < iVar8) break;
          piVar4 = (int *)FUN_00033558();
          if (*piVar4 != 4) goto LAB_000221c4;
          if (uVar7 <= uVar6) goto LAB_00022248;
        }
        if (iVar8 == 0) goto LAB_000221c4;
        uVar6 = uVar6 + iVar8;
      } while (uVar6 < uVar7);
    }
LAB_00022248:
    iVar1 = DAT_00022328 + 0x22254;
    do {
      iVar8 = FUN_0003ae84(iVar3,iVar1,1);
      if (-1 < iVar8) {
        if (iVar8 != 0) {
          FUN_00036968(iVar3,DAT_0002231c);
          FUN_0003ab90(iVar3);
          iVar1 = FUN_0003ab30(iVar3);
          if ((iVar1 == 0) && (iVar1 = FUN_000375fc(auStack_2020,param_1), iVar1 == 0)) {
            return;
          }
          FUN_0003ae1c(auStack_2020);
          return;
        }
        break;
      }
      piVar4 = (int *)FUN_00033558();
    } while (*piVar4 == 4);
LAB_000221c4:
    FUN_0003ab30(iVar3);
    FUN_0003ae1c(auStack_2020);
  }
  return;
}

// Function: FUN_0002232c @ 0002232c

void FUN_0002232c(undefined4 param_1)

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
  
  iVar1 = FUN_00037610(auStack_1028,0x1000,*(undefined4 *)(DAT_00022474 + 0x2236c),param_1,
                       DAT_00022470 + 0x24348);
  if (DAT_00022478 < iVar1 - 1U) {
    return;
  }
  iVar2 = FUN_0003372c(auStack_1028,0);
  iVar1 = DAT_00022484;
  if (-1 < iVar2) {
    iVar5 = 0;
    iVar7 = DAT_0002247c + 0x223b4;
    iVar6 = DAT_00022480;
LAB_000223b0:
    do {
      puVar8 = (undefined1 *)(iVar5 + iVar7);
      iVar3 = FUN_0003acb4(iVar2,puVar8,iVar6);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0003ab30(iVar2);
          *puVar8 = 0;
          if (iVar5 < 1) goto LAB_00022404;
        }
        else {
          iVar5 = iVar5 + iVar3;
          if (iVar5 <= iVar1) {
            iVar6 = 0x3fff - iVar5;
            goto LAB_000223b0;
          }
          FUN_0003ab30(iVar2);
          *(undefined1 *)(iVar5 + iVar7) = 0;
        }
        iVar1 = FUN_000388d8(DAT_0002248c + 0x22440,DAT_00022488 + 0x254fc);
        if (iVar1 != 0) {
          return;
        }
        goto LAB_00022404;
      }
      piVar4 = (int *)FUN_00033558();
    } while (*piVar4 == 4);
    FUN_0003ab30(iVar2);
  }
LAB_00022404:
  FUN_000220b8(auStack_1028);
  return;
}

// Function: FUN_00022490 @ 00022490

void FUN_00022490(char *param_1,int param_2)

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
    iVar1 = FUN_00037610(auStack_1030,DAT_0002263c,*(undefined4 *)(DAT_00022638 + 0x22508),param_1);
    if (((DAT_00022640 < iVar1 - 1U) ||
        ((iVar1 = FUN_00036e9c(auStack_1030,auStack_10c8), iVar1 != 0 ||
         (iVar1 = FUN_000375fc(auStack_1030,param_1), iVar1 != 0)))) &&
       (iVar1 = FUN_00036e9c(param_1,auStack_10c8), iVar1 == 0)) {
      if ((param_2 != 0) && (iVar2 = FUN_0003372c(param_1,0), iVar1 = DAT_0002264c, -1 < iVar2)) {
        iVar6 = DAT_00022644 + 0x22550;
        iVar5 = 0;
        iVar8 = DAT_00022648;
LAB_0002254c:
        do {
          puVar7 = (undefined1 *)(iVar5 + iVar6);
          iVar3 = FUN_0003acb4(iVar2,puVar7,iVar8);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_0003ab30(iVar2);
              *puVar7 = 0;
              if (iVar5 < 1) goto LAB_000225ac;
            }
            else {
              iVar5 = iVar5 + iVar3;
              if (iVar5 <= iVar1) {
                iVar8 = 0x3fff - iVar5;
                goto LAB_0002254c;
              }
              FUN_0003ab30(iVar2);
              *(undefined1 *)(iVar5 + iVar6) = 0;
            }
            iVar1 = FUN_000388d8(DAT_00022650 + 0x225a4,param_2);
            if (iVar1 != 0) {
              FUN_0003ae1c(param_1);
              return;
            }
            goto LAB_000225ac;
          }
          piVar4 = (int *)FUN_00033558();
        } while (*piVar4 == 4);
        FUN_0003ab30(iVar2);
      }
LAB_000225ac:
      if ((*param_1 != '\0') &&
         (*(char *)(DAT_00022654 + 0x225c8) != '\0' || *(char *)(DAT_00022654 + 0x235c8) != '\0')) {
        FUN_00021708(param_1);
      }
    }
  }
  return;
}

// Function: FUN_00022658 @ 00022658

void FUN_00022658(void)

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
  
  uVar4 = DAT_00022880;
  iVar5 = DAT_0002287c;
  iVar1 = DAT_00022878;
  iVar14 = DAT_00022874;
  uVar3 = DAT_00022870;
  if (*(int *)(DAT_00022864 + 0x22664) != 0) {
    return;
  }
  pcVar8 = (char *)(DAT_00022868 + 0x2267b);
  pbVar15 = (byte *)(DAT_0002286c + 0x22693);
  *(int *)(DAT_00022864 + 0x22664) = 1;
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
  iVar14 = DAT_00022884 + 3;
  *(undefined1 *)((int)&DAT_0002287c + DAT_00022884) = 0;
  uVar3 = DAT_00022894;
  iVar2 = DAT_0002287c;
  iVar5 = DAT_00022878;
  iVar1 = DAT_00022874;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar6 = iVar6 + 1;
    }
  } while ((char *)((int)&DAT_00022878 + iVar14) != pcVar8);
  if (iVar6 != 0x16) {
    return;
  }
  pcVar8 = (char *)(DAT_00022888 + 0x22733);
  pbVar15 = (byte *)(DAT_0002288c + 0x2273f);
  uVar4 = DAT_00022890;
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
  iVar1 = DAT_00022898 + 2;
  *(undefined1 *)((int)&DAT_00022868 + DAT_00022898 + 3) = 0;
  iVar14 = 0;
  do {
    pcVar8 = pcVar8 + 1;
    if (*pcVar8 == '\0') {
      iVar14 = iVar14 + 1;
    }
  } while (pcVar8 != (char *)((int)&DAT_00022868 + iVar1));
  if (iVar14 != 4) {
    return;
  }
  piVar11 = (int *)(DAT_0002289c + 0x227d8);
  iVar14 = DAT_000228a0 + 0x227e4;
  piVar12 = (int *)(DAT_0002289c + 0x22830);
  do {
    piVar11 = piVar11 + 1;
    *piVar11 = iVar14;
    iVar5 = FUN_0003832c(iVar14);
    iVar1 = DAT_000228a8;
    iVar14 = iVar14 + iVar5 + 1;
  } while (piVar12 != piVar11);
  iVar5 = DAT_000228a4 + 0x22810;
  *(int *)(DAT_000228a8 + 0x22814) = iVar5;
  iVar14 = FUN_0003832c(iVar5);
  iVar5 = iVar5 + iVar14 + 1;
  *(int *)(iVar1 + 0x22818) = iVar5;
  iVar14 = FUN_0003832c(iVar5);
  iVar5 = iVar5 + iVar14 + 1;
  *(int *)(iVar1 + 0x2281c) = iVar5;
  iVar14 = FUN_0003832c(iVar5);
  puVar9 = (undefined4 *)(DAT_000228ac + 0x22858);
  *(int *)(iVar1 + 0x22820) = iVar5 + iVar14 + 1;
  *puVar9 = 1;
  return;
}

// Function: FUN_000228b0 @ 000228b0

void FUN_000228b0(void)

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
  undefined4 local_e8;
  undefined2 local_e4;
  undefined1 auStack_d8 [63];
  char cStack_99;
  char local_98 [108];
  undefined1 local_2c;
  
  if (*(int *)(DAT_00022ab4 + 0x228bc) == 0) {
    return;
  }
  local_e8 = DAT_00022ab8;
  local_e4 = 99;
  iVar7 = FUN_00033054(&local_e8);
  uVar6 = DAT_00022ad0;
  iVar5 = DAT_00022acc;
  iVar4 = DAT_00022ac8;
  iVar3 = DAT_00022ac4;
  iVar2 = DAT_00022ac0;
  iVar1 = DAT_00022abc;
  if (iVar7 != 0) {
LAB_00022914:
    iVar8 = FUN_0003309c(iVar7);
    if (iVar8 != 0) {
      if ((((*(byte *)(iVar8 + 0x13) - 0x30 < 10) && (iVar8 = FUN_00037880(iVar8 + 0x13), 1 < iVar8)
           ) && (iVar9 = FUN_0003abd0(), iVar9 != iVar8)) &&
         (iVar9 = FUN_0003abe0(), iVar9 != iVar8)) {
        iVar9 = FUN_0002150c(iVar8,auStack_d8);
        if (iVar9 == 0) {
          pbVar13 = (byte *)(iVar1 + 0x228fb);
          pcVar10 = &cStack_99;
          uVar11 = DAT_00022ad4;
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
              iVar9 = FUN_00038210(auStack_d8,pcVar10);
              if (iVar9 == 0) {
                iVar9 = FUN_00021fd8(iVar8);
                if (iVar9 == 0) {
                  FUN_00037610(local_98,0x40,*(undefined4 *)(iVar3 + 0x22934),iVar8);
                  iVar9 = FUN_00033054(local_98);
                  if (iVar9 == 0) {
                    FUN_00021448(iVar8);
                  }
                  else {
                    while( true ) {
                      iVar8 = FUN_0003309c(iVar9);
                      if (iVar8 == 0) break;
                      if (*(byte *)(iVar8 + 0x13) - 0x30 < 10) {
                        FUN_00037880(iVar8 + 0x13);
                        FUN_00021448();
                      }
                    }
                    FUN_00033030(iVar9);
                  }
                }
                break;
              }
              iVar9 = FUN_0003832c(pcVar10);
              pcVar10 = pcVar10 + iVar9 + 1;
            } while (*pcVar10 != '\0');
          }
        }
      }
      goto LAB_00022914;
    }
    FUN_00033030(iVar7);
  }
  return;
}

// Function: FUN_00022ad8 @ 00022ad8

void FUN_00022ad8(undefined4 param_1,int param_2)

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
  iVar1 = FUN_00036e9c(param_1,auStack_c0);
  if (iVar1 == 0) {
    iVar2 = FUN_0003372c(param_1,0);
    iVar1 = DAT_00022d3c;
    if (-1 < iVar2) {
      iVar8 = DAT_00022d34 + 0x22b2c;
      iVar7 = 0;
      iVar10 = DAT_00022d38;
LAB_00022b28:
      do {
        puVar9 = (undefined1 *)(iVar7 + iVar8);
        iVar3 = FUN_0003acb4(iVar2,puVar9,iVar10);
        if (-1 < iVar3) {
          if (iVar3 == 0) {
            FUN_0003ab30(iVar2);
            *puVar9 = 0;
            if (iVar7 < 0) goto LAB_00022b7c;
          }
          else {
            iVar7 = iVar7 + iVar3;
            if (iVar7 <= iVar1) {
              iVar10 = 0x3fff - iVar7;
              goto LAB_00022b28;
            }
            FUN_0003ab30(iVar2);
            *(undefined1 *)(iVar7 + iVar8) = 0;
          }
          iVar1 = FUN_000388d8(DAT_00022d44 + 0x22c44,param_2);
          if (iVar1 != 0) {
            return;
          }
          goto LAB_00022b7c;
        }
        piVar5 = (int *)FUN_00033558();
      } while (*piVar5 == 4);
      FUN_0003ab30(iVar2);
    }
LAB_00022b7c:
    iVar1 = FUN_0003372c(param_1,DAT_00022d40);
    if (-1 < iVar1) {
      if ((int)(uint)(local_90 == 0) <= local_8c) {
        uVar11 = FUN_0003372c(param_1,0);
        iVar2 = (int)uVar11;
        if (-1 < iVar2) {
          FUN_0003ac14(iVar2,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,2);
          if ((-1 < extraout_r1) && (iVar7 = FUN_0003acb4(iVar2,&local_c1,1), iVar7 != 1)) {
            local_c1 = '\0';
          }
          FUN_0003ab30(iVar2);
        }
        if (local_c1 != '\n') {
          iVar2 = DAT_00022d4c + 0x22cb4;
          do {
            iVar7 = FUN_0003ae84(iVar1,iVar2,1);
            if (-1 < iVar7) {
              if (iVar7 != 0) goto LAB_00022bc4;
              break;
            }
            piVar5 = (int *)FUN_00033558();
          } while (*piVar5 == 4);
LAB_00022c14:
          FUN_0003ab30(iVar1);
          return;
        }
      }
LAB_00022bc4:
      uVar4 = FUN_0003832c(param_2);
      if (uVar4 != 0) {
        uVar6 = 0;
        do {
          iVar2 = FUN_0003ae84(iVar1,param_2 + uVar6,uVar4 - uVar6);
          if (iVar2 < 0) {
            piVar5 = (int *)FUN_00033558();
            if (*piVar5 != 4) goto LAB_00022c14;
          }
          else {
            if (iVar2 == 0) goto LAB_00022c14;
            uVar6 = uVar6 + iVar2;
          }
        } while (uVar6 < uVar4);
      }
      iVar2 = DAT_00022d48 + 0x22c78;
      do {
        iVar7 = FUN_0003ae84(iVar1,iVar2,1);
        if (-1 < iVar7) goto LAB_00022c14;
        piVar5 = (int *)FUN_00033558();
      } while (*piVar5 == 4);
      FUN_0003ab30(iVar1);
    }
  }
  return;
}

// Function: FUN_00022d50 @ 00022d50

void FUN_00022d50(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined1 auStack_1170 [152];
  undefined1 auStack_10d8 [4292];
  
  iVar1 = FUN_00036e9c(param_1,auStack_1170);
  if (iVar1 == 0) {
    iVar1 = FUN_00036e9c(param_1,auStack_10d8);
    if (iVar1 == 0) {
      FUN_00022ad8(param_1,param_2);
      return;
    }
  }
  else {
    FUN_0002136c();
    uVar2 = FUN_00037610(auStack_10d8,0x10c0,DAT_00022e4c + 0x22d90,param_2);
    if ((uVar2 - 1 <= DAT_00022e50) &&
       (iVar1 = FUN_0003372c(param_1,DAT_00022e58,DAT_00022e54), -1 < iVar1)) {
      uVar5 = 0;
      do {
        iVar3 = FUN_0003ae84(iVar1,auStack_10d8 + uVar5,uVar2 - uVar5);
        if (iVar3 < 0) {
          piVar4 = (int *)FUN_00033558();
          if (*piVar4 != 4) break;
        }
        else {
          if (iVar3 == 0) break;
          uVar5 = uVar5 + iVar3;
        }
      } while (uVar5 < uVar2);
      FUN_0003ab30(iVar1);
      return;
    }
  }
  return;
}

// Function: FUN_00022e5c @ 00022e5c

void FUN_00022e5c(undefined4 param_1)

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
  
  iVar1 = FUN_00036e9c(param_1,auStack_c0);
  if ((iVar1 == 0) && (iVar2 = FUN_0003372c(param_1,0), iVar1 = DAT_0002315c, -1 < iVar2)) {
    iVar11 = DAT_00023154 + 0x22ea8;
    iVar8 = 0;
    iVar10 = DAT_00023158;
LAB_00022ea4:
    do {
      puVar16 = (undefined1 *)(iVar8 + iVar11);
      iVar3 = FUN_0003acb4(iVar2,puVar16,iVar10);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0003ab30(iVar2);
          *puVar16 = 0;
          if (iVar8 < 0) {
            return;
          }
        }
        else {
          iVar8 = iVar8 + iVar3;
          if (iVar8 <= iVar1) {
            iVar10 = 0x3fff - iVar8;
            goto LAB_00022ea4;
          }
          FUN_0003ab30(iVar2);
          *(undefined1 *)(iVar8 + iVar11) = 0;
        }
        pcVar15 = (char *)(DAT_00023164 + 0x22f20);
        iVar1 = FUN_000388d8(pcVar15,DAT_00023160 + 0x25fe0);
        if (iVar1 != 0) {
          return;
        }
        if (*pcVar15 == '\0') goto LAB_00023138;
        uVar14 = *(undefined4 *)(DAT_00023168 + 0x22f78);
        pcVar13 = (char *)0x0;
        goto LAB_00022f4c;
      }
      piVar4 = (int *)FUN_00033558();
    } while (*piVar4 == 4);
    FUN_0003ab30(iVar2);
  }
  return;
LAB_00022f4c:
  iVar1 = FUN_00038118(pcVar15,10);
  pcVar6 = pcVar15;
  pcVar12 = pcVar13;
  if (iVar1 != 0) {
    uVar7 = iVar1 - (int)pcVar15;
    if (uVar7 != 0) goto LAB_00022f78;
    goto LAB_00022fb8;
  }
  uVar7 = FUN_0003832c(pcVar15);
  if (uVar7 != 0) {
LAB_00022f78:
    do {
      if (*pcVar6 != '\t' && *pcVar6 != ' ') {
        if (((5 < uVar7) && (iVar2 = FUN_000383c4(pcVar6,uVar14,6), iVar2 == 0)) &&
           (pcVar12 = pcVar15, uVar7 != 6)) {
          pbVar5 = (byte *)(pcVar6 + 5);
          goto LAB_0002310c;
        }
        break;
      }
      uVar7 = uVar7 - 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar7 != 0);
    goto LAB_00022fb0;
  }
  goto LAB_00022fc8;
  while (pcVar12 = pcVar15, pcVar6 + (uVar7 - (int)pbVar5) + -1 != (char *)0x0) {
LAB_0002310c:
    pbVar5 = pbVar5 + 1;
    pcVar12 = pcVar13;
    if (*pbVar5 != 0x20 && (*pbVar5 & 0xfb) != 9) break;
  }
LAB_00022fb0:
  pcVar13 = pcVar12;
  if (iVar1 == 0) goto LAB_00022fc8;
LAB_00022fb8:
  pcVar15 = (char *)(iVar1 + 1);
  pcVar13 = pcVar12;
  if (*(char *)(iVar1 + 1) == '\0') goto LAB_00022fc8;
  goto LAB_00022f4c;
LAB_00022fc8:
  iVar1 = DAT_00023170;
  if (pcVar13 != (char *)0x0) {
    iVar10 = DAT_0002316c + 0x260a4;
    iVar2 = FUN_0003832c(iVar10);
    iVar8 = FUN_0003832c(pcVar13);
    iVar11 = (int)pcVar13 - (iVar1 + 0x23000);
    if ((uint)(iVar11 + 2 + iVar2 + iVar8) < 0x4000) {
      uVar7 = 0;
      iVar3 = DAT_00023174 + 0x23030;
      FUN_000378f0(iVar3,iVar1 + 0x23000,iVar11);
      *(undefined1 *)(iVar3 + iVar11) = 0;
      FUN_000380f4(iVar3,iVar10);
      iVar1 = FUN_0003832c(iVar3);
      *(undefined1 *)(iVar3 + iVar1) = 10;
      FUN_000378f0(iVar3 + iVar1 + 1,pcVar13,iVar8 + 1);
      iVar2 = FUN_0003372c(param_1,DAT_0002317c,DAT_00023178);
      uVar9 = iVar8 + iVar1 + 1;
      if (iVar2 < 0) {
        return;
      }
      do {
        iVar1 = FUN_0003ae84(iVar2,iVar3 + uVar7,uVar9 - uVar7);
        if (iVar1 < 0) {
          piVar4 = (int *)FUN_00033558();
          if (*piVar4 != 4) break;
        }
        else {
          if (iVar1 == 0) break;
          uVar7 = uVar7 + iVar1;
        }
      } while (uVar7 < uVar9);
      FUN_0003ab30(iVar2);
      return;
    }
  }
LAB_00023138:
  FUN_00022ad8(param_1,DAT_00023180 + 0x2620c);
  return;
}

// Function: FUN_00023184 @ 00023184

void FUN_00023184(void)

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
  undefined1 auStack_21e8 [16];
  uint local_21d8;
  undefined1 auStack_1128 [16];
  uint local_1118;
  
  iVar1 = DAT_00023a24;
  FUN_00037610(auStack_4348,DAT_00023a2c,*(undefined4 *)(DAT_00023a28 + 0x231bc),
               DAT_00023a24 + 0x251e4);
  uVar8 = *(undefined4 *)(iVar1 + 0x27324);
  iVar1 = FUN_00036e9c(uVar8,auStack_1128);
  if (iVar1 == 0) {
    FUN_00022ad8(uVar8,auStack_4348);
  }
  puVar11 = (undefined4 *)(DAT_00023a30 + 0x2739c);
  puVar13 = (undefined4 *)(DAT_00023a30 + 0x27384);
  do {
    puVar9 = puVar13 + 1;
    FUN_00022e5c(*puVar13);
    iVar1 = DAT_00023a34;
    puVar13 = puVar9;
  } while (puVar11 != puVar9);
  FUN_0002232c(*(undefined4 *)(DAT_00023a34 + 0x273c4));
  FUN_0002232c(*(undefined4 *)(iVar1 + 0x273c8));
  uVar8 = *(undefined4 *)(iVar1 + 0x273cc);
  iVar1 = FUN_00036e9c(uVar8,auStack_1128);
  if ((((iVar1 == 0) && ((local_1118 & 0xf000) == 0x8000)) && ((local_1118 & 0x49) != 0)) &&
     (iVar2 = FUN_0003372c(uVar8,0), iVar1 = DAT_00023a78, -1 < iVar2)) {
    iVar12 = DAT_00023a80 + 0x23504;
    iVar6 = 0;
    iVar7 = DAT_00023a7c;
LAB_00023500:
    do {
      puVar14 = (undefined1 *)(iVar6 + iVar12);
      iVar3 = FUN_0003acb4(iVar2,puVar14,iVar7);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0003ab30(iVar2);
          *puVar14 = 0;
          if (iVar6 < 1) goto LAB_00023264;
        }
        else {
          iVar6 = iVar6 + iVar3;
          if (iVar6 <= iVar1) {
            iVar7 = 0x3fff - iVar6;
            goto LAB_00023500;
          }
          FUN_0003ab30(iVar2);
          *(undefined1 *)(iVar6 + iVar12) = 0;
        }
        iVar1 = FUN_000388d8(DAT_00023ad0 + 0x238ac,DAT_00023acc + 0x26968);
        if (iVar1 == 0) goto LAB_00023264;
        goto LAB_00023278;
      }
      piVar5 = (int *)FUN_00033558();
    } while (*piVar5 == 4);
    FUN_0003ab30(iVar2);
  }
LAB_00023264:
  FUN_000220b8(*(undefined4 *)(DAT_00023a38 + 0x27418));
LAB_00023278:
  iVar1 = DAT_00023a3c;
  FUN_00022e5c(*(undefined4 *)(DAT_00023a3c + 0x27430));
  uVar8 = *(undefined4 *)(iVar1 + 0x27434);
  iVar1 = FUN_00036e9c(uVar8,auStack_1128);
  if (iVar1 == 0) {
    FUN_00022e5c(uVar8);
  }
  else {
    FUN_000220b8();
  }
  iVar1 = DAT_00023a40;
  iVar2 = FUN_00037610(auStack_1128,0x1080,*(undefined4 *)(DAT_00023a44 + 0x232f8),
                       DAT_00023a40 + 0x232c0,DAT_00023a40 + 0x252c0);
  if (iVar2 - 1U <= DAT_00023a48) {
    FUN_00022d50(*(undefined4 *)(iVar1 + 0x27470),auStack_1128);
    FUN_00022d50(*(undefined4 *)(iVar1 + 0x27474),auStack_1128);
  }
  iVar1 = DAT_00023a4c;
  iVar6 = DAT_00023a4c + 0x23300;
  iVar2 = FUN_00037610(auStack_1128,0x10c0,*(undefined4 *)(DAT_00023a50 + 0x23334),iVar6,iVar6,
                       DAT_00023a4c + 0x25300);
  if (iVar2 - 1U <= DAT_00023a54) {
    uVar8 = *(undefined4 *)(iVar1 + 0x274b8);
    iVar1 = FUN_00036e9c(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022ad8(uVar8,auStack_1128);
    }
    uVar8 = *(undefined4 *)(DAT_00023ac4 + 0x27958);
    iVar1 = FUN_00036e9c(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022ad8(uVar8,auStack_1128);
    }
  }
  iVar1 = DAT_00023a58;
  FUN_0002232c(*(undefined4 *)(DAT_00023a58 + 0x27504));
  FUN_0002232c(*(undefined4 *)(iVar1 + 0x27508));
  FUN_0002232c(*(undefined4 *)(iVar1 + 0x2750c));
  FUN_00022e5c(*(undefined4 *)(iVar1 + 0x27510));
  FUN_00022e5c(*(undefined4 *)(&LAB_00027514 + iVar1));
  local_6348 = DAT_00023a5c;
  local_6344 = DAT_00023a5c + -0x3510f300;
  local_6340 = DAT_00023a5c + -0x210f5c3;
  local_633c = 0x6c;
  iVar1 = FUN_00036e9c(&local_6348,auStack_1128);
  if (iVar1 == 0) {
    FUN_00022e5c(&local_6348);
  }
  else {
    FUN_000220b8();
  }
  iVar1 = FUN_00036e9c(&local_6348,auStack_63e0);
  if ((iVar1 == 0) && ((local_63d0 & 0x49) != 0x49)) {
    FUN_00036954(&local_6348,DAT_00023a60);
  }
  if (((*(int *)(DAT_00023a64 + 0x233fc) == 0) &&
      (FUN_00022658(), iVar1 = DAT_00023a78, *(int *)(DAT_00023a68 + 0x23410) != 0)) &&
     ((*(int *)(DAT_00023a6c + 0x23424) != 0 && (*(char *)(DAT_00023a6c + 0x23428) != '\0')))) {
    iVar7 = DAT_00023a70 + 0x26510;
    iVar12 = DAT_00023a74 + 0x23460;
    iVar2 = 0;
    do {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 + 1;
      } while (iVar3 == 1);
      FUN_000215d8(iVar3,auStack_5348);
      iVar3 = FUN_0003372c(auStack_5348,0);
      if (-1 < iVar3) {
        iVar10 = 0;
        iVar15 = DAT_00023a7c;
LAB_00023498:
        do {
          puVar14 = (undefined1 *)(iVar10 + iVar12);
          iVar4 = FUN_0003acb4(iVar3,puVar14,iVar15);
          if (-1 < iVar4) {
            if (iVar4 == 0) {
              FUN_0003ab30(iVar3);
              *puVar14 = 0;
              if (iVar10 < 1) goto LAB_00023804;
            }
            else {
              iVar10 = iVar10 + iVar4;
              if (iVar10 <= iVar1) {
                iVar15 = 0x3fff - iVar10;
                goto LAB_00023498;
              }
              FUN_0003ab30(iVar3);
              *(undefined1 *)(iVar10 + iVar12) = 0;
            }
            iVar3 = FUN_000388d8(DAT_00023ac8 + 0x23858,iVar7);
            if (iVar3 == 0) goto LAB_00023804;
            goto LAB_0002380c;
          }
          piVar5 = (int *)FUN_00033558();
        } while (*piVar5 == 4);
        FUN_0003ab30(iVar3);
      }
LAB_00023804:
      FUN_000220b8(auStack_5348);
LAB_0002380c:
      iVar3 = DAT_00023a84;
    } while (iVar2 != 0xc);
    iVar2 = FUN_00037610(auStack_1128,0x1100,*(undefined4 *)(DAT_00023a88 + 0x23554),
                         DAT_00023a84 + 0x25594);
    iVar1 = DAT_00023ae0;
    if (iVar2 - 1U <= DAT_00023a8c) {
      iVar6 = iVar3 + 0x25554;
      FUN_00037610(auStack_5348,0x1000,DAT_00023ae4 + 0x2397c,
                   *(undefined4 *)(DAT_00023ae0 + 0x23974),iVar6);
      FUN_00022d50(auStack_5348,auStack_1128);
      FUN_00022d50(*(undefined4 *)(iVar1 + 0x239ac),auStack_1128);
    }
    iVar1 = DAT_00023a90;
    iVar2 = FUN_00037610(auStack_1128,0x1100,*(undefined4 *)(DAT_00023a94 + 0x23590),
                         DAT_00023a90 + 0x255cc,iVar6);
    if (iVar2 - 1U <= DAT_00023a8c) {
      iVar6 = iVar1 + 0x2558c;
      FUN_00037610(auStack_5348,0x1000,*(undefined4 *)(DAT_00023af0 + 0x239f8),
                   *(undefined4 *)(DAT_00023aec + 0x23a04),iVar6);
      FUN_00022d50(auStack_5348,auStack_1128);
    }
    iVar1 = FUN_00037610(auStack_1128,0x1100,*(undefined4 *)(DAT_00023a9c + 0x235cc),
                         DAT_00023a98 + 0x25604,iVar6);
    if (iVar1 - 1U <= DAT_00023a8c) {
      FUN_00022d50(*(undefined4 *)(DAT_00023ae8 + 0x239ec),auStack_1128);
    }
    iVar1 = DAT_00023aa0;
    iVar2 = FUN_00037610(auStack_1128,0x1100,*(undefined4 *)(DAT_00023aa4 + 0x23608),
                         DAT_00023aa0 + 0x2563c);
    if (iVar2 - 1U <= DAT_00023a8c) {
      FUN_00037610(auStack_5348,0x1000,*(undefined4 *)(DAT_00023adc + 0x2395c),
                   *(undefined4 *)(DAT_00023ad8 + 0x23968),iVar1 + 0x255fc);
      FUN_00022d50(auStack_5348,auStack_1128);
    }
    iVar2 = FUN_00037610(auStack_32a8,0x10c0,*(undefined4 *)(DAT_00023aac + 0x23678),
                         DAT_00023aa8 + 0x23634,DAT_00023aa8 + 0x23634,DAT_00023aa8 + 0x25634);
    iVar1 = DAT_00023ad4;
    if (iVar2 - 1U <= DAT_00023a54) {
      FUN_00022d50(*(undefined4 *)(DAT_00023ad4 + 0x23948),auStack_32a8);
      FUN_00022d50(*(undefined4 *)(iVar1 + 0x2394c),auStack_32a8);
    }
    iVar1 = DAT_00023ab0;
    FUN_00022e5c(*(undefined4 *)(DAT_00023ab0 + 0x236c4));
    FUN_00022e5c(*(undefined4 *)(iVar1 + 0x236c8));
    uVar8 = *(undefined4 *)(iVar1 + 0x236cc);
    iVar1 = FUN_00036e9c(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022e5c(uVar8);
    }
    else {
      FUN_000220b8();
    }
    uVar8 = *(undefined4 *)(DAT_00023ab4 + 0x23710);
    iVar1 = FUN_00036e9c(uVar8,auStack_21e8);
    if (iVar1 == 0) {
      FUN_00022e5c(uVar8);
    }
    else {
      FUN_000220b8();
    }
    puVar13 = (undefined4 *)(DAT_00023ab8 + 0x236e4);
    iVar1 = FUN_00036e9c(*puVar13,auStack_21e8);
    if (((iVar1 == 0) && ((local_21d8 & 0xf000) == 0x8000)) &&
       (FUN_00022e5c(*puVar13), (local_21d8 & 0x49) != 0x49)) {
      FUN_00036954(*puVar13,DAT_00023a60);
    }
    iVar1 = DAT_00023ac0;
    iVar2 = FUN_00037610(auStack_21e8,0x10c0,*(undefined4 *)(DAT_00023ac0 + 0x2372c),
                         DAT_00023abc + 0x2371c,DAT_00023abc + 0x2571c);
    if (iVar2 - 1U <= DAT_00023a54) {
      FUN_00022d50(*(undefined4 *)(iVar1 + 0x23728),auStack_21e8);
    }
  }
  return;
}

// Function: FUN_00023af4 @ 00023af4

void FUN_00023af4(void)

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
  
  pbVar1 = (byte *)(DAT_00023ec4 + 0x23b0b);
  pcVar12 = &cStack_20e5;
  uVar6 = DAT_00023ec8;
  do {
    uVar8 = DAT_00023ecc * (uVar6 + DAT_00023ed0 + (uVar6 + DAT_00023ed0 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023ecc * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023ed4;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00023ed8);
  pbVar1 = (byte *)(DAT_00023edc + 0x23b83);
  pcVar12 = &cStack_20f9;
  local_20c1 = 0;
  uVar6 = DAT_00023ee0;
  do {
    uVar8 = DAT_00023ecc * (uVar6 + DAT_00023ed0 + (uVar6 + DAT_00023ed0 >> 0xd));
    pbVar1 = pbVar1 + 1;
    uVar8 = uVar8 + (uVar8 >> 0x11) & 7;
    uVar11 = DAT_00023ecc * (uVar6 + (uVar6 >> 0xd));
    uVar6 = uVar6 + DAT_00023ed4;
    pcVar12 = pcVar12 + 1;
    *pcVar12 = (*pbVar1 << (8 - uVar8 & 0xff) | *pbVar1 >> uVar8) -
               ((char)uVar11 + (char)(uVar11 >> 0x11));
  } while (uVar6 != DAT_00023ee4);
  local_20e7 = 0;
  iVar2 = FUN_0003832c(local_20e4);
  iVar3 = FUN_0003832c(local_20f8);
  pcVar12 = local_20f8 + iVar3 + 1;
  iVar3 = FUN_0003832c(pcVar12);
  iVar4 = FUN_00036e9c(local_20e4,auStack_20c0);
  if ((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
    pcVar10 = local_20e4 + iVar2 + 1;
    iVar2 = FUN_00036e9c(pcVar10,auStack_20c0);
    if ((iVar2 == 0) && ((local_20b0 & 0xf000) == 0x8000)) {
      FUN_000338c0(0,local_20f8,0,0x20,0);
      FUN_000338c0(0,pcVar12,0,DAT_00023ee8,0);
      FUN_000338c0(0,pcVar12 + iVar3 + 1,0,0x20,0);
      iVar2 = FUN_000211bc(local_20f8);
      if (iVar2 != 0) {
        local_2108 = DAT_00023ef0;
        local_2104 = DAT_00023ef0 + -0x9ff40cc;
        local_2100 = DAT_00023ef0 + -0xa4309c3;
        local_20fa = 0;
        local_20fc = (undefined2)DAT_00023ef4;
        iVar2 = FUN_0003ace8(&local_2108,auStack_2028,DAT_00023ef8);
        if (0 < iVar2) {
          uVar7 = *(undefined4 *)(DAT_00023f00 + 0x23db0);
          iVar4 = DAT_00023f04 + 0x25dbc;
          auStack_2028[iVar2] = 0;
          iVar2 = FUN_00037610(auStack_1028,0x1000,uVar7,local_20f8,iVar4);
          if ((((iVar2 - 1U <= DAT_00023f08) &&
               (iVar2 = FUN_00021cc4(auStack_2028,auStack_1028), iVar2 == 0)) &&
              (iVar5 = FUN_00036e9c(auStack_1028,auStack_20c0), iVar2 = DAT_00023f0c, iVar5 == 0))
             && ((((local_20b0 & 0xf000) == 0x8000 && ((local_20b0 & 0x49) != 0)) &&
                 ((int)(uint)(local_2090 == 0) <= local_208c)))) {
            puVar9 = (undefined4 *)(DAT_00023f0c + 0x23e48);
            iVar5 = DAT_00023f0c + 0x23e4c;
            FUN_00037610(iVar5,0x1000,DAT_00023f10 + 0x23e5c,auStack_1028,iVar4);
            iVar4 = DAT_00023f14;
            FUN_00037610(iVar2 + 0x25e8c,0x1080,*(undefined4 *)(DAT_00023f14 + 0x23e84),iVar5,
                         iVar2 + 0x25e4c);
            FUN_00037610(iVar2 + 0x26f0c,0x10c0,*(undefined4 *)(iVar4 + 0x23e8c),iVar2 + 0x25e8c);
            *puVar9 = 1;
          }
        }
        if (*(char *)(DAT_00023efc + 0x23d8c) != '\0') {
          FUN_00022ad8(pcVar10,(int)&DAT_00026e4c + DAT_00023efc);
        }
        FUN_0003ae0c();
      }
      FUN_000338c0(0,local_20f8,0,0x21,0);
      FUN_000338c0(0,pcVar12,0,DAT_00023eec,0);
      FUN_000338c0(0,pcVar12 + iVar3 + 1,0,0x21,0);
    }
  }
  return;
}

// Function: FUN_00023f18 @ 00023f18

undefined4 FUN_00023f18(void)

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
  
  uVar5 = DAT_000240b8;
  iVar4 = DAT_000240b4;
  iVar3 = DAT_000240b0;
  iVar2 = DAT_000240ac;
  uVar1 = DAT_000240a8;
  iVar10 = 0;
  piVar11 = (int *)(DAT_000240a4 + 0x23f40);
  do {
    do {
      FUN_0003addc(0x3c);
      if (*piVar11 != 0) {
        return 0;
      }
    } while ((((*(int *)(DAT_000240bc + 0x23f5c) == 0) ||
              (*(char *)(DAT_000240bc + 0x23f60) == '\0')) ||
             (iVar10 = iVar10 + 1,
             uVar1 < ((uint)(iVar10 * -0x33333333) >> 1 | iVar10 * -0x80000000))) ||
            ((*piVar11 != 0 || (*(int *)(DAT_000240c0 + 0x23fa8) == 0))));
    pbVar12 = (byte *)(DAT_000240c4 + 0x23fbf);
    pcVar6 = (char *)(DAT_000240c8 + 0x23fc3);
    uVar8 = DAT_000240cc;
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
    pcVar6 = (char *)(DAT_000240d0 + 0x24024);
    *(undefined1 *)(DAT_000240d0 + 0x24162) = 0;
    if (*pcVar6 == '\0') {
LAB_00024078:
      if (*(char *)(DAT_000240dc + 0x24088) != '\0') {
        FUN_00023184();
      }
    }
    else {
      do {
        FUN_0003ae1c(pcVar6);
        iVar7 = FUN_0003832c(pcVar6);
        pcVar6 = pcVar6 + iVar7 + 1;
      } while (*pcVar6 != '\0');
      if ((*(int *)(DAT_000240d4 + 0x2405c) != 0) && (*(int *)(DAT_000240d8 + 0x24070) != 0))
      goto LAB_00024078;
    }
    FUN_00023af4();
  } while( true );
}

// Function: FUN_000240e0 @ 000240e0

void FUN_000240e0(void)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  bool bVar16;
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
  
  uVar5 = DAT_00024b88;
  uVar11 = DAT_00024b84;
  iVar12 = DAT_00024b40;
  iVar10 = DAT_00024b3c;
  iVar4 = DAT_00024b38;
  if (*(int *)(DAT_00024ab4 + 0x240f4) == 0) {
    pbVar2 = (byte *)(DAT_00024b7c + 0x24987);
    pcVar15 = (char *)(DAT_00024b80 + 0x2498b);
    *(int *)(DAT_00024ab4 + 0x240f4) = 1;
    do {
      uVar7 = iVar4 * (uVar11 + iVar10 + (uVar11 + iVar10 >> 0xd));
      pbVar2 = pbVar2 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar14 = iVar4 * (uVar11 + (uVar11 >> 0xd));
      uVar11 = uVar11 + iVar12;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = (*pbVar2 << (8 - uVar7 & 0xff) | *pbVar2 >> uVar7) -
                 ((char)uVar14 + (char)(uVar14 >> 0x11));
      iVar1 = DAT_00024b90;
      iVar13 = DAT_00024b8c;
    } while (uVar11 != uVar5);
    pcVar15 = (char *)(DAT_00024b8c + 0x24a00);
    iVar4 = 1;
    *(undefined1 *)(DAT_00024b8c + 0x24aa5) = 0;
    *(char **)(iVar1 + 0x24a14) = pcVar15;
    iVar10 = DAT_00024b94 + 0x24a24;
    do {
      pcVar8 = pcVar15 + 1;
      bVar16 = iVar4 == 9;
      if (iVar4 < 10) {
        bVar16 = *pcVar15 == '\0';
      }
      if (bVar16) {
        *(char **)(iVar10 + iVar4 * 4) = pcVar8;
        iVar4 = iVar4 + 1;
      }
      pcVar15 = pcVar8;
    } while ((char *)(iVar13 + 0x24aa5) != pcVar8);
  }
  iVar4 = *(int *)(DAT_00024ab8 + 0x24110);
  *(undefined4 *)(DAT_00024abc + 0x24118) = 1;
  if (iVar4 != 0) {
    local_2020._0_1_ = s__kwo_prorker9__00024b6c[0];
    local_2020._1_1_ = s__kwo_prorker9__00024b6c[1];
    local_2020._2_1_ = s__kwo_prorker9__00024b6c[2];
    local_2020._3_1_ = s__kwo_prorker9__00024b6c[3];
    local_2044[0] = s__kwo_prorker9__00024b6c[4];
    local_2044[1] = s__kwo_prorker9__00024b6c[5];
    local_2044[2] = s__kwo_prorker9__00024b6c[6];
    local_2044[3] = s__kwo_prorker9__00024b6c[7];
    iStack_2018 = s__kwo_prorker9__00024b6c._0_4_ + -0x3542f62c;
    uStack_201c._0_1_ = s__kwo_prorker9__00024b6c[8];
    uStack_201c._1_1_ = s__kwo_prorker9__00024b6c[9];
    uStack_201c._2_1_ = s__kwo_prorker9__00024b6c[10];
    uStack_201c._3_1_ = s__kwo_prorker9__00024b6c[0xb];
    local_2014 = (undefined2)ram0x00024b78;
    local_2044[4] = 'c';
    local_2044[5] = '\0';
    local_2012 = 0;
    iVar4 = FUN_00033054(local_2044);
    if (iVar4 != 0) {
      iVar10 = FUN_0003abd0();
      while( true ) {
        iVar12 = FUN_0003309c(iVar4);
        if (iVar12 == 0) break;
        if (*(byte *)(iVar12 + 0x13) - 0x30 < 10) {
          iVar13 = FUN_00037880(iVar12 + 0x13);
          bVar16 = SBORROW4(iVar10,iVar13);
          iVar12 = iVar10 - iVar13;
          if (iVar10 != iVar13) {
            bVar16 = SBORROW4(iVar13,1);
            iVar12 = iVar13 + -1;
          }
          if ((((iVar10 != iVar13 && iVar13 != 1) && iVar12 < 0 == bVar16) &&
              (iVar12 = FUN_0002150c(iVar13,auStack_1020), iVar12 == 0)) &&
             (iVar12 = FUN_00038210(auStack_1020,&local_2020), iVar12 == 0)) {
            FUN_0003689c(iVar13,0x12);
            FUN_0003689c(iVar13,9);
          }
        }
      }
      FUN_00033030(iVar4);
    }
  }
  piVar9 = (int *)(DAT_00024ac0 + 0x2412c);
  if (-1 < *piVar9) {
    FUN_0003ae84(*piVar9,DAT_00024ac4 + 0x24144,1);
    FUN_0003ab30(*piVar9);
    *piVar9 = -1;
  }
  iVar4 = DAT_00024acc;
  if (*(int *)(DAT_00024ac8 + 0x24160) == 0) {
    return;
  }
  if (*(int *)(DAT_00024acc + 0x282f8) != 0) {
    iVar10 = DAT_00024acc + 0x27238;
    FUN_00022490(*(undefined4 *)(DAT_00024acc + 0x28314),iVar10);
    FUN_00022490(*(undefined4 *)(iVar4 + 0x28318),iVar10);
    FUN_00022490(*(undefined4 *)(iVar4 + 0x2831c),iVar10);
    FUN_00022490(*(undefined4 *)(iVar4 + 0x28338),iVar10);
    FUN_00022490(*(undefined4 *)(iVar4 + 0x2833c),iVar10);
    FUN_00022490(*(undefined4 *)(iVar4 + 0x28340),iVar10);
    iVar4 = DAT_00024ad0;
    uVar11 = 0xfffffff9;
    do {
      uVar5 = uVar11;
      if (2 < uVar11) {
        uVar5 = uVar11 - 9;
      }
      if (((2 < uVar5) && (*(char **)(FUN_00028380 + uVar11 * 4 + iVar4) != (char *)0x0)) &&
         ((**(char **)(FUN_00028380 + uVar11 * 4 + iVar4) != '\0' &&
          (*(char *)(iVar4 + 0x241e4) != '\0' || *(char *)(iVar4 + 0x251e4) != '\0')))) {
        FUN_00021708();
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != 0xe);
  }
  uStack_201c = DAT_00024adc;
  iStack_2018 = DAT_00024ae0;
  local_2020 = DAT_00024ad8;
  local_2014 = 0x6c;
  if (*(char *)(DAT_00024ad4 + 0x24248) != '\0' || *(char *)(DAT_00024ad4 + 0x25248) != '\0') {
    FUN_00021708(&local_2020);
  }
  FUN_00022658();
  iVar4 = DAT_00024ae8;
  if (*(int *)(DAT_00024ae4 + 0x24284) == 0) {
    bVar3 = *(byte *)(DAT_00024b2c + 0x2562c);
    bVar6 = bVar3 | *(byte *)(DAT_00024b2c + 0x2462c);
  }
  else {
    iVar12 = DAT_00024ae8 + 0x27360;
    FUN_000215d8(0,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(2,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(3,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(4,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(5,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(6,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(7,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(8,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(9,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(10,auStack_1020);
    FUN_00022490(auStack_1020,iVar12);
    FUN_000215d8(0xb,auStack_1020);
    iVar10 = DAT_00024aec;
    FUN_00022490(auStack_1020,iVar12);
    iVar12 = DAT_00024af4;
    iVar13 = iVar4 + 0x262a0;
    FUN_00037610(auStack_1020,0x1000,DAT_00024af0 + 0x243c8,*(undefined4 *)(iVar10 + 0x243c0),iVar13
                );
    FUN_00022490(auStack_1020,0);
    FUN_00037610(auStack_1020,0x1000,*(undefined4 *)(iVar12 + 0x2440c),
                 *(undefined4 *)(iVar10 + 0x243ec),iVar13);
    FUN_00022490(auStack_1020,0);
    FUN_00037610(auStack_1020,0x1000,*(undefined4 *)(iVar12 + 0x24410),
                 *(undefined4 *)(iVar10 + 0x243f0),iVar13);
    FUN_00022490(auStack_1020,0);
    if (((*(char **)(iVar10 + 0x243f4) != (char *)0x0) && (**(char **)(iVar10 + 0x243f4) != '\0'))
       && (*(char *)(iVar4 + 0x242a0) != '\0' || *(char *)(iVar4 + 0x252a0) != '\0')) {
      FUN_00021708();
    }
    if (((*(char **)(DAT_00024af8 + 0x244a8) != (char *)0x0) &&
        (**(char **)(DAT_00024af8 + 0x244a8) != '\0')) &&
       (*(char *)(DAT_00024afc + 0x24490) != '\0' || *(char *)(DAT_00024afc + 0x25490) != '\0')) {
      FUN_00021708();
    }
    if (((*(char **)(DAT_00024b00 + 0x244ec) != (char *)0x0) &&
        (**(char **)(DAT_00024b00 + 0x244ec) != '\0')) &&
       (*(char *)(DAT_00024b04 + 0x244d0) != '\0' || *(char *)(DAT_00024b04 + 0x254d0) != '\0')) {
      FUN_00021708();
    }
    if (((*(char **)(DAT_00024b08 + 0x24530) != (char *)0x0) &&
        (**(char **)(DAT_00024b08 + 0x24530) != '\0')) &&
       (*(char *)(DAT_00024b0c + 0x24510) != '\0' || *(char *)(DAT_00024b0c + 0x25510) != '\0')) {
      FUN_00021708();
    }
    if (((*(char **)(DAT_00024b10 + 0x24574) != (char *)0x0) &&
        (**(char **)(DAT_00024b10 + 0x24574) != '\0')) &&
       (*(char *)(DAT_00024b14 + 0x24550) != '\0' || *(char *)(DAT_00024b14 + 0x25550) != '\0')) {
      FUN_00021708();
    }
    if (((*(char **)(DAT_00024b18 + 0x245b8) != (char *)0x0) &&
        (**(char **)(DAT_00024b18 + 0x245b8) != '\0')) &&
       (*(char *)(DAT_00024b1c + 0x24590) != '\0' || *(char *)(DAT_00024b1c + 0x25590) != '\0')) {
      FUN_00021708();
    }
    iVar10 = DAT_00024b24;
    iVar4 = DAT_00024b20;
    iVar12 = DAT_00024b20 + 0x27674;
    FUN_00022490(*(undefined4 *)(DAT_00024b24 + 0x24608),iVar12);
    FUN_00022490(*(undefined4 *)(iVar10 + 0x2460c),iVar12);
    if (*(char **)(DAT_00024b28 + 0x245e0) == (char *)0x0) {
      bVar3 = *(byte *)(iVar4 + 0x255b4);
      bVar6 = bVar3 | *(byte *)(iVar4 + 0x245b4);
    }
    else {
      bVar3 = *(byte *)(iVar4 + 0x255b4);
      bVar6 = bVar3 | *(byte *)(iVar4 + 0x245b4);
      if (**(char **)(DAT_00024b28 + 0x245e0) != '\0') {
        if (bVar6 == 0) goto LAB_00024894;
        FUN_00021708();
        bVar3 = *(byte *)(iVar4 + 0x255b4);
        bVar6 = bVar3 | *(byte *)(iVar4 + 0x245b4);
      }
    }
  }
  if (bVar6 != 0) {
    pbVar2 = (byte *)(DAT_00024b30 + 0x2464b);
    pcVar15 = &cStack_2045;
    uVar11 = DAT_00024b34;
    do {
      uVar7 = DAT_00024b38 * (uVar11 + DAT_00024b3c + (uVar11 + DAT_00024b3c >> 0xd));
      uVar5 = DAT_00024b38 * (uVar11 + (uVar11 >> 0xd));
      pbVar2 = pbVar2 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar11 = uVar11 + DAT_00024b40;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = (*pbVar2 << (8 - uVar7 & 0xff) | *pbVar2 >> uVar7) -
                 ((char)uVar5 + (char)(uVar5 >> 0x11));
    } while (uVar11 != DAT_00024b44);
    pbVar2 = (byte *)(DAT_00024b48 + 0x246bb);
    pcVar15 = &cStack_2059;
    local_2021 = 0;
    uVar11 = DAT_00024b4c;
    do {
      uVar7 = DAT_00024b38 * (uVar11 + DAT_00024b3c + (uVar11 + DAT_00024b3c >> 0xd));
      uVar5 = DAT_00024b38 * (uVar11 + (uVar11 >> 0xd));
      pbVar2 = pbVar2 + 1;
      uVar7 = uVar7 + (uVar7 >> 0x11) & 7;
      uVar11 = uVar11 + DAT_00024b40;
      pcVar15 = pcVar15 + 1;
      *pcVar15 = (*pbVar2 << (8 - uVar7 & 0xff) | *pbVar2 >> uVar7) -
                 ((char)uVar5 + (char)(uVar5 >> 0x11));
    } while (uVar11 != DAT_00024b50);
    local_2047 = 0;
    iVar4 = FUN_0003832c(local_2044);
    iVar10 = FUN_0003832c(local_2058);
    pcVar15 = local_2058 + iVar10 + 1;
    iVar10 = FUN_0003832c(pcVar15);
    FUN_000338c0(0,local_2058,0,0x20,0);
    FUN_000338c0(0,pcVar15,0,DAT_00024b54,0);
    FUN_000338c0(0,pcVar15 + iVar10 + 1,0,0x20,0);
    if (*(char *)(DAT_00024b58 + 0x267b8) != '\0') {
      iVar12 = FUN_00037610(auStack_1020,0x1000,*(undefined4 *)(DAT_00024b98 + 0x24a70),local_2058,
                            DAT_00024b58 + 0x267b8);
      if (iVar12 - 1U <= DAT_00024b9c) {
        FUN_0003ae1c(auStack_1020);
      }
    }
    if ((local_2044[iVar4 + 1] != '\0') &&
       (*(char *)(DAT_00024b5c + 0x247e0) != '\0' || *(char *)(DAT_00024b5c + 0x257e0) != '\0')) {
      FUN_00021708(local_2044 + iVar4 + 1);
    }
    FUN_0003ae0c();
    iVar4 = DAT_00024b60;
    FUN_000338c0(0,local_2058,0,0x21,0);
    FUN_000338c0(0,pcVar15,0,DAT_00024b64,0);
    FUN_000338c0(0,pcVar15 + iVar10 + 1,0,0x21,0);
    if (*(char *)(iVar4 + 0x2483c) != '\0') {
      FUN_0003ae1c(iVar4 + 0x2483c);
    }
    bVar3 = *(byte *)(iVar4 + 0x2583c);
  }
  if (bVar3 != 0) {
    iVar10 = DAT_00024b68 + 0x25880;
    iVar4 = FUN_00038210(iVar10,DAT_00024b68 + 0x24880);
    if (iVar4 != 0) {
      FUN_0003ae1c(iVar10);
    }
  }
LAB_00024894:
  FUN_0003ae0c();
  return;
}

// Function: FUN_00024ba0 @ 00024ba0

void FUN_00024ba0(byte *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint extraout_r2;
  char cVar14;
  char *pcVar15;
  undefined4 uVar16;
  int extraout_r3;
  uint uVar17;
  undefined4 **ppuVar18;
  undefined4 *puVar19;
  undefined4 **ppuVar20;
  byte *pbVar22;
  int *piVar23;
  undefined4 *puVar24;
  int iVar25;
  char *pcVar26;
  undefined1 *puVar27;
  int iVar28;
  uint uVar29;
  uint *puVar30;
  bool bVar31;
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
  undefined1 local_22f5 [60];
  undefined1 uStack_22b9;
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
  undefined4 **ppuVar21;
  
  if (*(int *)(DAT_00025b8c + 0x24bb4) != 0) {
    return;
  }
  piVar9 = (int *)(DAT_00025b90 + 0x24bd8);
  iVar2 = *piVar9;
  *(int *)(DAT_00025b8c + 0x24bb4) = 1;
  iVar7 = DAT_00025c00;
  iVar4 = DAT_00025bfc;
  if (iVar2 == 0) {
    *piVar9 = 1;
    uVar17 = DAT_00025c08;
    iVar25 = DAT_00025bb4;
    iVar28 = DAT_00025bb0;
    iVar2 = DAT_00025bac;
    pbVar22 = (byte *)(iVar4 + 0x24fbf);
    pcVar26 = (char *)(iVar7 + 0x24fc7);
    uVar5 = DAT_00025c04;
    do {
      uVar10 = iVar2 * (uVar5 + iVar28 + (uVar5 + iVar28 >> 0xd));
      pbVar22 = pbVar22 + 1;
      uVar29 = uVar10 + (uVar10 >> 0x11) & 7;
      uVar10 = iVar2 * (uVar5 + (uVar5 >> 0xd));
      uVar5 = uVar5 + iVar25;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar22 << (8 - uVar29 & 0xff) | *pbVar22 >> uVar29) -
                 ((char)uVar10 + (char)(uVar10 >> 0x11));
      iVar4 = DAT_00025c0c;
    } while (uVar5 != uVar17);
    pcVar26 = (char *)(DAT_00025c0c + 0x25038);
    *(char **)(DAT_00025c10 + 0x25040) = pcVar26;
    iVar7 = DAT_00025c14;
    iVar2 = 1;
    *(undefined1 *)(iVar4 + 0x250dd) = 0;
    do {
      pcVar15 = pcVar26 + 1;
      bVar31 = iVar2 == 9;
      if (iVar2 < 10) {
        bVar31 = *pcVar26 == '\0';
      }
      if (bVar31) {
        *(char **)(iVar7 + 0x25058 + iVar2 * 4) = pcVar15;
        iVar2 = iVar2 + 1;
      }
      pcVar26 = pcVar15;
    } while ((char *)(iVar4 + 0x250dd) != pcVar15);
  }
  uVar5 = DAT_00025bb8;
  iVar25 = DAT_00025bb4;
  iVar28 = DAT_00025bb0;
  iVar2 = DAT_00025bac;
  uVar17 = DAT_00025ba8;
  iVar7 = DAT_00025ba4;
  iVar4 = DAT_00025b9c;
  piVar9 = (int *)(DAT_00025b94 + 0x24bf0);
  if (*piVar9 == 0) {
    pcVar15 = (char *)(DAT_00025b98 + 0x24c07);
    iVar3 = DAT_00025ba0 + 0x24c24;
    *(int *)(DAT_00025b9c + 0x24c20) = iVar3;
    *(int *)(iVar4 + 0x24c24) = iVar3;
    *(int *)(iVar4 + 0x24c28) = iVar3;
    *(int *)(iVar4 + 0x24c2c) = iVar3;
    *(int *)(iVar4 + 0x24c30) = iVar3;
    *(int *)(iVar4 + 0x24c34) = iVar3;
    *(int *)(iVar4 + 0x24c38) = iVar3;
    *(int *)(iVar4 + 0x24c3c) = iVar3;
    *(int *)(iVar4 + 0x24c40) = iVar3;
    *(int *)(iVar4 + 0x24c44) = iVar3;
    *(int *)(iVar4 + 0x24c48) = iVar3;
    *(int *)(iVar4 + 0x24c4c) = iVar3;
    *(int *)(iVar4 + 0x24c50) = iVar3;
    *(int *)(iVar4 + 0x24c54) = iVar3;
    *(int *)(iVar4 + 0x24c58) = iVar3;
    *piVar9 = 1;
    pbVar22 = (byte *)(iVar7 + 0x24c27);
    pcVar26 = pcVar15;
    do {
      uVar10 = iVar2 * (uVar17 + iVar28 + (uVar17 + iVar28 >> 0xd));
      pbVar22 = pbVar22 + 1;
      uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
      uVar29 = iVar2 * (uVar17 + (uVar17 >> 0xd));
      uVar17 = uVar17 + iVar25;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar22 << (8 - uVar10 & 0xff) | *pbVar22 >> uVar10) -
                 ((char)uVar29 + (char)(uVar29 >> 0x11));
      iVar4 = DAT_00025bbc;
    } while (uVar17 != uVar5);
    *(undefined1 *)(DAT_00025bbc + 0x24db1) = 0;
    iVar2 = DAT_00025bc4;
    iVar7 = 0;
    do {
      pcVar15 = pcVar15 + 1;
      if (*pcVar15 == '\0') {
        iVar7 = iVar7 + 1;
      }
    } while ((char *)(iVar4 + 0x24db0) != pcVar15);
    if (iVar7 == 0xf) {
      iVar7 = DAT_00025bc0 + 0x24d04;
      *(int *)(DAT_00025bc4 + 0x24d08) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d0c) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d10) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d14) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d18) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d1c) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d20) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d24) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d28) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d2c) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d30) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d34) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d38) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      iVar7 = iVar7 + iVar4 + 1;
      *(int *)(iVar2 + 0x24d3c) = iVar7;
      iVar4 = FUN_0003832c(iVar7);
      *(undefined4 *)(DAT_00025bc8 + 0x24e24) = 1;
      *(int *)(iVar2 + 0x24d40) = iVar7 + iVar4 + 1;
    }
  }
  iVar4 = DAT_00025bd0 + 0x24e48;
  iVar7 = DAT_00025bd4 + 0x24e4c;
  piVar9 = (int *)(DAT_00025bcc + 0x24e48);
  do {
    while (iVar4 = FUN_0003372c(iVar4,1), -1 < iVar4) {
      FUN_0003ae84(iVar4,iVar7,2);
      FUN_0003ab30(iVar4);
      iVar4 = *piVar9;
      piVar9 = piVar9 + 1;
      if (iVar4 == 0) goto LAB_00024e7c;
    }
    iVar4 = *piVar9;
    piVar9 = piVar9 + 1;
  } while (iVar4 != 0);
LAB_00024e7c:
  uVar11 = DAT_00025be8;
  uVar8 = DAT_00025be4;
  piVar9 = (int *)(DAT_00025bd8 + 0x24e9c);
  iVar4 = DAT_00025bdc + 0x24ea0;
  iVar7 = DAT_00025be0 + 0x24ea8;
  do {
    iVar2 = FUN_00036e74(iVar4,local_1028);
    if (((iVar2 == 0) && ((local_1018 & 0xf000) != 0x4000)) &&
       (((local_1018 & 0xf000) != 0x8000 ||
        (local_ff4 != (local_ff8 == 0) ||
         local_ff4 - (local_ff8 == 0) < (uint)(0x1f < local_ff8 - 1U))))) {
      FUN_0003ae1c(iVar4);
      iVar2 = FUN_0003372c(iVar4,uVar11,uVar8);
      if (-1 < iVar2) {
        FUN_0003ae84(iVar2,iVar7,0x11);
        FUN_0003ab30(iVar2);
        FUN_00036954(iVar4,uVar8);
      }
    }
    piVar9 = piVar9 + 1;
    iVar4 = *piVar9;
  } while (iVar4 != 0);
  piVar9 = (int *)(DAT_00025bec + 0x24f44);
  if ((*piVar9 < 0) && (piVar23 = (int *)(DAT_00025bf0 + 0x24f58), *piVar23 == 0)) {
    iVar4 = FUN_00021038();
    if (iVar4 < 2) {
      iVar4 = FUN_0003372c(*(undefined4 *)(DAT_00025c18 + 0x2516c),DAT_00025c1c);
      *piVar9 = iVar4;
      if (-1 < iVar4) {
        local_1028[0] = 0x1e;
        FUN_0003560c(iVar4,DAT_00025c20,local_1028);
        FUN_0003560c(*piVar9,DAT_00025c24,0);
      }
    }
    else {
      *piVar23 = 1;
    }
  }
  iVar4 = FUN_000393cc(local_1028,0,DAT_00025bf4 + 0x24f78);
  if (iVar4 == 0) {
    FUN_00039980(local_1028[0]);
  }
  iVar4 = DAT_00025c2c;
  if (*(int *)(DAT_00025bf8 + 0x24f8c) == 0) {
    return;
  }
  if ((param_1 == (byte *)0x0) || (uVar17 = (uint)*param_1, uVar17 == 0)) {
LAB_0002519c:
    local_22f6 = 0x6e;
    local_22f8 = (undefined2)DAT_00025c28;
    puVar27 = local_22f5;
  }
  else {
    iVar2 = 1;
    iVar7 = 0;
    do {
      if (uVar17 < 0x5b) {
        if (((0x40 < uVar17) || (uVar17 == 0x2d)) || (uVar17 - 0x30 < 10)) {
LAB_000250c4:
          *(char *)((int)&local_22f8 + iVar7) = (char)uVar17;
          iVar7 = iVar2;
        }
        bVar1 = param_1[1];
      }
      else {
        if ((uVar17 == 0x5f) || (uVar17 - 0x61 < 0x1a)) goto LAB_000250c4;
        bVar1 = param_1[1];
      }
      uVar17 = (uint)bVar1;
      if (uVar17 == 0) {
        if (iVar7 == 0) goto LAB_0002519c;
        puVar27 = (undefined1 *)((int)&local_22f8 + iVar7);
        goto LAB_000251bc;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar7 + 1;
    } while (iVar7 != 0x3f);
    puVar27 = &uStack_22b9;
  }
LAB_000251bc:
  local_2390 = &local_22f8;
  *puVar27 = 0;
  FUN_00037610(iVar4 + 0x271d4,0x40,DAT_00025c30 + 0x251ec,local_2390);
  uVar17 = DAT_00025c3c;
  iVar28 = DAT_00025bb4;
  iVar2 = DAT_00025bb0;
  iVar7 = DAT_00025bac;
  pcVar26 = (char *)((int)&DAT_000293a4 + iVar4 + 3);
  pbVar22 = (byte *)(DAT_00025c34 + 0x251ff);
  uVar5 = DAT_00025c38;
  do {
    uVar10 = iVar7 * (uVar5 + iVar2 + (uVar5 + iVar2 >> 0xd));
    pbVar22 = pbVar22 + 1;
    uVar29 = uVar10 + (uVar10 >> 0x11) & 7;
    uVar10 = iVar7 * (uVar5 + (uVar5 >> 0xd));
    uVar5 = uVar5 + iVar28;
    pcVar26 = pcVar26 + 1;
    *pcVar26 = (*pbVar22 << (8 - uVar29 & 0xff) | *pbVar22 >> uVar29) -
               ((char)uVar10 + (char)(uVar10 >> 0x11));
    iVar4 = DAT_00025c40;
  } while (uVar5 != uVar17);
  *(undefined1 *)(DAT_00025c40 + 0x295a4) = 0;
  piVar9 = (int *)((int)&DAT_000293ec + iVar4);
  iVar7 = iVar4 + 0x29444;
  do {
    piVar9 = piVar9 + 1;
    *piVar9 = iVar7;
    iVar2 = FUN_0003832c(iVar7);
    iVar7 = iVar7 + iVar2 + 1;
  } while ((int *)(iVar4 + 0x29440) != piVar9);
  local_2350 = DAT_00025cf0;
  local_234c = DAT_00025cf0 + 0xf600bf34;
  local_2348 = DAT_00025cf0 + 0xf5bcf63d;
  local_2028[0] = '\0';
  local_2342 = 0;
  pbVar22 = (byte *)(DAT_00025c44 + 0x252df);
  local_2344 = (undefined2)DAT_00025c48;
  pcVar26 = &cStack_2159;
  uVar17 = DAT_00025c4c;
  do {
    uVar5 = DAT_00025bac * (uVar17 + DAT_00025bb0 + (uVar17 + DAT_00025bb0 >> 0xd));
    pbVar22 = pbVar22 + 1;
    uVar10 = uVar5 + (uVar5 >> 0x11) & 7;
    uVar5 = DAT_00025bac * (uVar17 + (uVar17 >> 0xd));
    uVar17 = uVar17 + DAT_00025bb4;
    pcVar26 = pcVar26 + 1;
    *pcVar26 = (*pbVar22 << (8 - uVar10 & 0xff) | *pbVar22 >> uVar10) -
               ((char)uVar5 + (char)(uVar5 >> 0x11));
  } while (uVar17 != DAT_00025c50);
  local_20db = 0;
  local_22b8 = &local_2158;
  iVar4 = FUN_0003832c(&local_2158);
  iVar7 = (int)&local_2158 + iVar4 + 1;
  local_22b4 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_22b0 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_22ac = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_22a8 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_22a4 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_22a0 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_229c = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2298 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2294 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2290 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_228c = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2288 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2284 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  iVar7 = iVar7 + iVar4 + 1;
  local_2280 = iVar7;
  iVar4 = FUN_0003832c(iVar7);
  local_227c = iVar7 + iVar4 + 1;
  iVar7 = FUN_0003ace8(&local_2350,local_1028,DAT_00025d04);
  iVar4 = DAT_00025cd8;
  if (0 < iVar7) {
    *(char *)((int)local_1028 + iVar7) = '\0';
    iVar7 = DAT_00025c54 + 0x254c8;
    ppuVar18 = &local_22b8;
    pcVar26 = (char *)(DAT_00025c58 + 0x254d8);
    ppuVar20 = ppuVar18;
LAB_00025500:
    ppuVar21 = ppuVar20 + 1;
    puVar24 = *ppuVar20;
    iVar4 = FUN_00036e9c(puVar24,&local_20c0);
    if (((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
       (iVar4 = FUN_000211bc(puVar24), iVar4 != 0)) {
      local_2360 = DAT_00025cf0;
      local_235c = DAT_00025cf0 - 0x540cc;
      local_2358 = DAT_00025cf0 + 0x401fe46;
      local_2340[0] = '\0';
      local_2354 = 0;
      iVar4 = FUN_0003372c(&local_2360,0);
      if (-1 < iVar4) {
        iVar25 = DAT_00025c5c + 0x25588;
        iVar2 = 0;
        iVar28 = DAT_00025d04;
LAB_00025584:
        do {
          puVar27 = (undefined1 *)(iVar2 + iVar25);
          iVar3 = FUN_0003acb4(iVar4,puVar27,iVar28);
          if (-1 < iVar3) {
            if (iVar3 == 0) {
              FUN_0003ab30(iVar4);
              *puVar27 = 0;
              if (iVar2 < 1) goto LAB_00025e70;
            }
            else {
              iVar2 = iVar2 + iVar3;
              if (iVar2 <= DAT_00025d08) {
                iVar28 = 0xfff - iVar2;
                goto LAB_00025584;
              }
              FUN_0003ab30(iVar4);
              *(undefined1 *)(iVar2 + iVar25) = 0;
            }
            if (*pcVar26 == '\0') goto LAB_00025e70;
            local_237c = 0;
            iVar4 = DAT_00025cb8 + 0x25b48;
            iVar2 = DAT_00025cbc + 0x25b58;
            iVar28 = DAT_00025cc0 + 0x25b68;
            pcVar15 = pcVar26;
            goto LAB_00025db8;
          }
          piVar9 = (int *)FUN_00033558();
        } while (*piVar9 == 4);
        FUN_0003ab30(iVar4);
      }
      goto LAB_00025e70;
    }
    goto LAB_000254f4;
  }
joined_r0x00025f28:
  DAT_00025cd8 = iVar4;
  if (local_2028[0] != '\0') {
    iVar2 = DAT_00025cdc + 0x25f40;
    FUN_00037610(iVar4 + 0x25f40,0x1000,iVar2,local_2028);
    iVar7 = DAT_00025ce0;
    FUN_00037610(iVar4 + 0x26f40,0x1000,iVar2,local_2028);
    FUN_00037610(iVar4 + 0x27f80,0x1080,*(undefined4 *)(iVar7 + 0x25f8c),iVar4 + 0x25f40,
                 iVar4 + 0x27f40);
    FUN_00037610(iVar4 + 0x29000,0x10c0,*(undefined4 *)(iVar7 + 0x25f94),iVar4 + 0x27f80);
    iVar7 = DAT_00025ce4;
    *(undefined4 *)(iVar4 + 0x25f3c) = 1;
    if ((*(int *)(iVar7 + 0x25fc8) != 0) && (*(char *)(iVar4 + 0x25f40) != '\0')) {
      FUN_00023184();
    }
    iVar4 = FUN_00036e9c(DAT_00025ce8 + 0x25ff0,local_1028);
    if (((iVar4 != 0) || ((local_1018 & 0xf000) != 0x8000)) ||
       (((local_1018 & 0x49) == 0 || ((int)local_ff4 < (int)(uint)(local_ff8 == 0))))) {
      puVar24 = (undefined4 *)(DAT_00025cec + 0x26018);
      *(undefined1 *)(DAT_00025cec + 0x2601c) = 0;
      *puVar24 = 0;
    }
  }
  goto LAB_0002579c;
LAB_00025db8:
  do {
    puVar27 = (undefined1 *)FUN_00038118(pcVar15,10);
    if (puVar27 == (undefined1 *)0x0) {
      local_2278 = (undefined4 *)((uint)local_2278._1_3_ << 8);
      local_2218[0] = '\0';
      local_2320[0] = '\0';
      local_21b8[0] = '\0';
      iVar25 = FUN_00037638(pcVar15,iVar4,&local_2278,local_2218,local_2320,local_21b8);
      if ((iVar25 != 4) || (local_2320[0] == '\0')) break;
      uVar17 = FUN_0003832c(local_2218);
      uVar5 = FUN_0003832c(puVar24);
      if (uVar5 < uVar17) break;
      iVar25 = FUN_000383c4(puVar24,local_2218,uVar17);
      bVar31 = local_237c == uVar17;
      if (local_237c <= uVar17) {
        bVar31 = iVar25 == 0;
      }
      if (!bVar31) break;
LAB_00025e48:
      FUN_00037610(local_2340,0x20,iVar2,local_2320);
      local_237c = uVar17;
      if (puVar27 == (undefined1 *)0x0) break;
    }
    else {
      *puVar27 = 0;
      local_2278 = (undefined4 *)((uint)local_2278._1_3_ << 8);
      local_2218[0] = '\0';
      local_2320[0] = '\0';
      local_21b8[0] = '\0';
      iVar25 = FUN_00037638(pcVar15,iVar28,&local_2278,local_2218,local_2320,local_21b8);
      if ((iVar25 == 4) && (local_2320[0] != '\0')) {
        uVar17 = FUN_0003832c(local_2218);
        uVar5 = FUN_0003832c(puVar24);
        if (uVar17 <= uVar5) {
          iVar25 = FUN_000383c4(puVar24,local_2218,uVar17);
          bVar31 = local_237c == uVar17;
          if (local_237c <= uVar17) {
            bVar31 = iVar25 == 0;
          }
          if (bVar31) goto LAB_00025e48;
        }
      }
    }
    pcVar15 = puVar27 + 1;
  } while (puVar27[1] != '\0');
LAB_00025e70:
  local_239c = local_2340;
  iVar4 = FUN_00038210(local_239c,iVar7);
  if (((((iVar4 != 0) && (iVar4 = FUN_00038210(local_239c,DAT_00025cc4 + 0x25e98), iVar4 != 0)) &&
       (iVar4 = FUN_00038210(local_239c,DAT_00025cc8 + 0x25eb0), iVar4 != 0)) &&
      ((iVar4 = FUN_00038210(local_239c,DAT_00025ccc + 0x25ec8), iVar4 != 0 &&
       (iVar4 = FUN_00038210(local_239c,DAT_00025cd0 + 0x25ee0), iVar4 != 0)))) &&
     ((iVar4 = FUN_00038210(local_239c,DAT_00025cd4 + 0x25ef8), iVar4 != 0 &&
      (iVar2 = FUN_00021efc(puVar24,local_2390,local_1028,local_2028), iVar4 = DAT_00025cd8,
      iVar2 != 0)))) goto joined_r0x00025f28;
LAB_000254f4:
  ppuVar20 = ppuVar21;
  if (&local_2278 == ppuVar21) goto LAB_0002606c;
  goto LAB_00025500;
LAB_0002606c:
  local_2354 = 0;
  local_2360 = DAT_00025cf0;
  local_235c = DAT_00025cf0 - 0x540cc;
  local_2358 = DAT_00025cf0 + 0x401fe46;
  pbVar22 = (byte *)(DAT_00025cf4 + 0x260a3);
  pcVar26 = (char *)((int)&local_227c + 3);
  uVar17 = DAT_00025cf8;
  do {
    uVar5 = DAT_00025d68 * (uVar17 + DAT_00025d64 + (uVar17 + DAT_00025d64 >> 0xd));
    pbVar22 = pbVar22 + 1;
    uVar10 = uVar5 + (uVar5 >> 0x11) & 7;
    uVar5 = DAT_00025d68 * (uVar17 + (uVar17 >> 0xd));
    uVar17 = uVar17 + DAT_00025d60;
    pcVar26 = pcVar26 + 1;
    *pcVar26 = (*pbVar22 << (8 - uVar10 & 0xff) | *pbVar22 >> uVar10) -
               ((char)uVar5 + (char)(uVar5 >> 0x11));
  } while (uVar17 != DAT_00025cfc);
  iVar2 = 0;
  local_2239 = 0;
  iVar7 = FUN_0003372c(&local_2360,0);
  iVar4 = DAT_00025d08;
  if (-1 < iVar7) {
    iVar25 = DAT_00025d00 + 0x26140;
    iVar28 = DAT_00025d04;
LAB_0002613c:
    do {
      puVar27 = (undefined1 *)(iVar2 + iVar25);
      iVar3 = FUN_0003acb4(iVar7,puVar27,iVar28);
      if (-1 < iVar3) {
        if (iVar3 == 0) {
          FUN_0003ab30(iVar7);
          *puVar27 = 0;
          if (iVar2 < 1) goto LAB_00026238;
        }
        else {
          iVar2 = iVar2 + iVar3;
          if (iVar2 <= iVar4) {
            iVar28 = 0xfff - iVar2;
            goto LAB_0002613c;
          }
          FUN_0003ab30(iVar7);
          *(undefined1 *)(iVar2 + iVar25) = 0;
        }
        pcVar26 = (char *)(DAT_00025c60 + 0x25604);
        if (*pcVar26 == '\0') goto LAB_00026238;
        iVar4 = DAT_00025c64 + 0x2561c;
        iVar28 = 0;
        iVar7 = DAT_00025c68 + 0x2562c;
        iVar2 = DAT_00025c6c + 0x2563c;
        goto LAB_000256a4;
      }
      piVar9 = (int *)FUN_00033558();
    } while (*piVar9 == 4);
    FUN_0003ab30(iVar7);
  }
  goto LAB_00026238;
  while( true ) {
    cVar14 = puVar27[1];
    pcVar26 = puVar27 + 1;
    if (cVar14 != '\0') {
      cVar14 = '\x01';
    }
    if (0xf < iVar28) {
      cVar14 = '\0';
    }
    if (cVar14 == '\0') break;
LAB_000256a4:
    puVar27 = (undefined1 *)FUN_00038118(pcVar26,10);
    iVar25 = DAT_00025c70;
    if (puVar27 == (undefined1 *)0x0) {
      local_2218[0] = '\0';
      local_21b8[0] = '\0';
      local_2340[0] = '\0';
      local_20c0 = (uint)local_20c0._1_3_ << 8;
      iVar25 = FUN_00037638(pcVar26,iVar4,local_2218,local_21b8,local_2340,&local_20c0);
      if ((((iVar25 != 4) || ((char)local_20c0 != 'r')) || (local_20c0._1_1_ != 'w')) ||
         (local_21b8[0] != '/')) break;
LAB_00026208:
      if (local_2340[0] != '\0') {
        iVar25 = FUN_00037610(local_2320,0x28,iVar7,local_2340);
        if ((0 < iVar25) && (iVar25 = FUN_000388d8(&local_2278,local_2320), iVar25 != 0)) {
          iVar25 = 0;
          if (iVar28 < 1) {
LAB_00026384:
            if (iVar25 != iVar28) goto LAB_00026214;
          }
          else {
            iVar3 = DAT_00025d0c + 0x26350;
            do {
              iVar6 = FUN_00038210(iVar3,local_21b8);
              if (iVar6 == 0) goto LAB_00026384;
              iVar25 = iVar25 + 1;
              iVar3 = iVar3 + 0x60;
            } while (iVar25 != iVar28);
          }
          FUN_00037610(iVar28 * 0x60 + DAT_00025d10 + 0x263ac,0x60,iVar2,local_21b8);
          iVar28 = iVar28 + 1;
        }
      }
LAB_00026214:
      if (puVar27 == (undefined1 *)0x0) break;
    }
    else {
      *puVar27 = 0;
      local_2218[0] = '\0';
      local_21b8[0] = '\0';
      local_2340[0] = '\0';
      local_20c0 = (uint)local_20c0._1_3_ << 8;
      iVar25 = FUN_00037638(pcVar26,iVar25 + 0x2566c,local_2218,local_21b8,local_2340,&local_20c0);
      if (((iVar25 == 4) && ((char)local_20c0 == 'r')) &&
         ((local_20c0._1_1_ == 'w' && (local_21b8[0] == '/')))) goto LAB_00026208;
    }
  }
  if (0 < iVar28) {
    iVar2 = DAT_00025c74 + 0x25730;
    iVar7 = 0;
    do {
      iVar4 = FUN_00036e9c(iVar2,&local_20c0);
      if (((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
         ((iVar4 = FUN_000211bc(iVar2), iVar4 != 0 &&
          (iVar25 = FUN_00021efc(iVar2,local_2390,local_1028,local_2028), iVar4 = DAT_00025cd8,
          iVar25 != 0)))) goto joined_r0x00025f28;
      iVar7 = iVar7 + 1;
      iVar2 = iVar2 + 0x60;
    } while (iVar7 != iVar28);
  }
LAB_00026238:
  do {
    ppuVar20 = ppuVar18 + 1;
    puVar24 = *ppuVar18;
    iVar4 = FUN_00036e9c(puVar24,&local_20c0);
    if ((((iVar4 == 0) && ((local_20b0 & 0xf000) == 0x4000)) &&
        (iVar4 = FUN_000211bc(puVar24), iVar4 != 0)) &&
       (iVar7 = FUN_00021efc(puVar24,local_2390,local_1028,local_2028), iVar4 = DAT_00025cd8,
       iVar7 != 0)) goto joined_r0x00025f28;
    ppuVar18 = ppuVar20;
  } while (ppuVar20 != &local_2278);
  local_2028[0] = '\0';
LAB_0002579c:
  FUN_00023af4();
  uVar17 = DAT_00025c84;
  iVar2 = DAT_00025bb4;
  iVar7 = DAT_00025bb0;
  iVar4 = DAT_00025bac;
  pbVar22 = (byte *)(DAT_00025c78 + 0x257af);
  pcVar26 = (char *)(DAT_00025c7c + 0x257b3);
  uVar5 = DAT_00025c80;
  do {
    uVar10 = iVar4 * (uVar5 + iVar7 + (uVar5 + iVar7 >> 0xd));
    pbVar22 = pbVar22 + 1;
    uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
    uVar29 = iVar4 * (uVar5 + (uVar5 >> 0xd));
    uVar5 = uVar5 + iVar2;
    pcVar26 = pcVar26 + 1;
    *pcVar26 = (*pbVar22 << (8 - uVar10 & 0xff) | *pbVar22 >> uVar10) -
               ((char)uVar29 + (char)(uVar29 >> 0x11));
  } while (uVar5 != uVar17);
  pcVar26 = (char *)(DAT_00025c88 + 0x25824);
  cVar14 = *pcVar26;
  *(undefined1 *)(DAT_00025c88 + 0x25962) = 0;
  while (cVar14 != '\0') {
    FUN_0003ae1c(pcVar26);
    iVar4 = FUN_0003832c(pcVar26);
    pcVar26 = pcVar26 + iVar4 + 1;
    cVar14 = *pcVar26;
  }
  local_2154._2_2_ = (short)((uint)local_2154 >> 0x10);
  iVar4 = FUN_000393cc(local_1028,0,DAT_00025c8c + 0x25868);
  if (iVar4 == 0) {
    FUN_00039980(local_1028[0]);
  }
  local_2278 = (undefined4 *)s__kwo_devrker_nul9__00025c90._0_4_;
  local_20c0._0_1_ = s__kwo_devrker_nul9__00025c90[0];
  local_20c0._1_1_ = s__kwo_devrker_nul9__00025c90[1];
  local_20c0._2_1_ = s__kwo_devrker_nul9__00025c90[2];
  local_20c0._3_1_ = s__kwo_devrker_nul9__00025c90[3];
  local_22b8 = (undefined4 *)s__kwo_devrker_nul9__00025c90._4_4_;
  local_2158 = DAT_00025cf0;
  local_2154 = CONCAT22(local_2154._2_2_,99);
  local_2274[0] = s__kwo_devrker_nul9__00025c90[8];
  local_2274[1] = s__kwo_devrker_nul9__00025c90[9];
  local_2274[2] = s__kwo_devrker_nul9__00025c90[10];
  local_2274[3] = s__kwo_devrker_nul9__00025c90[0xb];
  local_20bc._0_1_ = s__kwo_devrker_nul9__00025c90[8];
  local_20bc._1_1_ = s__kwo_devrker_nul9__00025c90[9];
  local_20bc._2_1_ = s__kwo_devrker_nul9__00025c90[10];
  local_20bc._3_1_ = s__kwo_devrker_nul9__00025c90[0xb];
  local_2270 = s__kwo_devrker_nul9__00025c90._8_4_ + -0x3830f643;
  local_22b4._0_1_ = s__kwo_devrker_nul9__00025c90[0xc];
  local_22b4._1_1_ = s__kwo_devrker_nul9__00025c90[0xd];
  local_22b4._2_1_ = s__kwo_devrker_nul9__00025c90[0xe];
  local_22b4._3_1_ = s__kwo_devrker_nul9__00025c90[0xf];
  local_22b0 = CONCAT22(local_22b0._2_2_,0x6c);
  local_226c = (undefined2)ram0x00025ca0;
  local_20b2 = 0;
  local_226a = 0;
  local_20b8 = local_2270;
  local_20b4 = local_226c;
  iVar4 = FUN_00033054(&local_2158);
  if (iVar4 == 0) {
LAB_00025978:
    iVar4 = FUN_000364d0();
    if (iVar4 == 0) {
      FUN_00036904(0x11,0);
      iVar4 = FUN_0003372c(&local_22b8,2);
      if (-1 < iVar4) {
        FUN_0003ab6c(iVar4,0);
        FUN_0003ab6c(iVar4,1);
        FUN_0003ab6c(iVar4,2);
        if (2 < iVar4) {
          FUN_0003ab30(iVar4);
        }
      }
      iVar4 = 3;
      do {
        iVar7 = iVar4 + 1;
        FUN_0003ab30(iVar4);
        iVar4 = iVar7;
      } while (iVar7 != 0x100);
      uVar17 = 0;
      FUN_000338d8(0xf,&local_2278,0,0,0);
      do {
        if (DAT_00025ca4 < uVar17) {
          if ((uVar17 * DAT_00025d20 >> 2 | uVar17 * DAT_00025d20 * 0x40000000) < DAT_00025d1c) {
            FUN_000228b0();
          }
LAB_00026414:
          if ((((uVar17 * DAT_00025d20 >> 4 | uVar17 * DAT_00025d20 * 0x10000000) < DAT_00025d24) &&
              (*(int *)(DAT_00025d28 + 0x26434) == 0)) &&
             ((*(char *)(DAT_00025d2c + 0x2644c) != '\0' &&
              (*(char *)(DAT_00025d2c + 0x2844c) != '\0')))) {
            iVar4 = FUN_00036e9c(DAT_00025d2c + 0x2644c,&local_2158);
            uVar5 = DAT_00025d34;
            pbVar22 = (byte *)(DAT_00025d30 + 0x26488);
            pcVar26 = local_2218;
            do {
              uVar10 = (uVar5 + DAT_00025d64 + (uVar5 + DAT_00025d64 >> 0xd)) * DAT_00025d68;
              uVar29 = (uVar5 + (uVar5 >> 0xd)) * DAT_00025d68;
              uVar10 = uVar10 + (uVar10 >> 0x11) & 7;
              uVar5 = uVar5 + 0x85ebca6b;
              *pcVar26 = (*pbVar22 << (8 - uVar10 & 0xff) | *pbVar22 >> uVar10) -
                         ((char)uVar29 + (char)(uVar29 >> 0x11));
              pbVar22 = pbVar22 + 1;
              pcVar26 = pcVar26 + 1;
            } while (uVar5 != DAT_00025d38);
            local_220a = 0;
            uVar10 = FUN_00036e9c(local_2218,&local_20c0);
            uVar5 = DAT_00025d44;
            if (uVar10 == 0 || iVar4 == 0) {
              uVar29 = DAT_00025d40;
              pbVar22 = (byte *)(DAT_00025d3c + 0x26530);
              pcVar26 = local_2320;
              do {
                uVar12 = (uVar29 + DAT_00025d64 + (uVar29 + DAT_00025d64 >> 0xd)) * DAT_00025d68;
                uVar13 = (uVar29 + (uVar29 >> 0xd)) * DAT_00025d68;
                uVar12 = uVar12 + (uVar12 >> 0x11) & 7;
                uVar29 = uVar29 + 0x85ebca6b;
                *pcVar26 = (*pbVar22 << (8 - uVar12 & 0xff) | *pbVar22 >> uVar12) -
                           ((char)uVar13 + (char)(uVar13 >> 0x11));
                pbVar22 = pbVar22 + 1;
                pcVar26 = pcVar26 + 1;
              } while (uVar29 != uVar5);
              local_231b = 0;
              iVar2 = FUN_00033054(local_2320);
              iVar7 = DAT_00025d48;
              if (iVar2 != 0) {
                pcVar26 = local_21b8;
LAB_000265b4:
                iVar28 = FUN_0003309c(iVar2);
                if (iVar28 == 0) {
                  FUN_00033030(iVar2);
                  iVar4 = FUN_000364d0();
                  if (iVar4 != 0) goto LAB_00025a1c;
                  FUN_0003ad40();
                  pbVar22 = (byte *)(DAT_00025d54 + 0x26808);
                  uVar5 = DAT_00025d58;
                  puVar30 = local_1028;
                  do {
                    uVar10 = DAT_00025d68 * (uVar5 + DAT_00025d64 + (uVar5 + DAT_00025d64 >> 0xd));
                    uVar29 = DAT_00025d68 * (uVar5 + (uVar5 >> 0xd));
                    uVar17 = (uint)*pbVar22;
                    uVar12 = uVar10 + (uVar10 >> 0x11) & 7;
                    pcVar26 = (char *)(uVar29 + (uVar29 >> 0x11));
                    uVar29 = uVar17 << (8 - uVar12 & 0xff);
                    uVar10 = uVar29 & 0xff;
                    uVar5 = uVar5 + DAT_00025d60;
                    *(byte *)puVar30 = ((byte)uVar29 | *pbVar22 >> uVar12) - (char)pcVar26;
                    pbVar22 = pbVar22 + 1;
                    puVar30 = (uint *)((int)puVar30 + 1);
                  } while (uVar5 != DAT_00025d5c);
                  iVar4 = 0;
                  local_101f[0] = 0;
                  iVar2 = FUN_0003372c(local_1028,2,uVar5,local_101f);
                  if (-1 < iVar2) {
                    FUN_0003ab6c(iVar2,0);
                    FUN_0003ab6c(iVar2,1);
                    FUN_0003ab6c(iVar2,2);
                    if (2 < iVar2) {
                      FUN_0003ab30(iVar2);
                    }
                  }
                  FUN_0003640c(DAT_00025d6c + 0x26884,DAT_00025d6c + 0x26884,DAT_00025d6c + 0x28884,
                               0);
                  FUN_0003ab24(1);
                  uVar5 = extraout_r2;
                  uVar29 = extraout_r3;
LAB_00026898:
                  if (local_fc4 == local_20f4 && local_fc8 == local_20f8) goto LAB_000268b4;
LAB_00026638:
                  if (uVar10 != 0) goto LAB_000265b4;
                }
                else {
                  if (9 < *(byte *)(iVar28 + 0x13) - 0x30) goto LAB_000265b4;
                  iVar28 = FUN_00037880(iVar28 + 0x13);
                  iVar25 = FUN_0003abd0();
                  if (iVar28 == iVar25) goto LAB_000265b4;
                  FUN_00037610(pcVar26,0x40,*(undefined4 *)(iVar7 + 0x265d8));
                  iVar28 = FUN_00036e9c(pcVar26,local_1028);
                  if (iVar28 != 0) goto LAB_000265b4;
                  uVar5 = local_1028[0];
                  uVar29 = local_1028[1];
                  if (iVar4 == 0) {
                    if (local_2154 == local_1028[1] && local_2158 == local_1028[0])
                    goto LAB_00026898;
                    goto LAB_00026638;
                  }
                }
                if ((local_20bc != uVar29 || local_20c0 != uVar5) ||
                   (local_fc4 != local_205c || local_fc8 != local_2060)) goto LAB_000265b4;
LAB_000268b4:
                FUN_00033030(iVar2);
              }
            }
          }
        }
        else {
          uVar5 = uVar17 * (DAT_00025ca4 + 0x962fb1f4);
          if ((uVar5 >> 2 | uVar5 * 0x40000000) <= DAT_00025ca8) {
            FUN_000228b0();
          }
          if (uVar17 != 0) goto LAB_00026414;
        }
LAB_00025a1c:
        piVar9 = (int *)(DAT_00025cac + 0x25a2c);
        uVar17 = uVar17 + 1;
        iVar4 = DAT_00025cb4 + 0x25a3c;
        iVar7 = DAT_00025cb0 + 0x25a40;
LAB_00025a44:
        iVar2 = FUN_00036658(0xffffffff,&local_20c0,1);
        if (0 < iVar2) {
          iVar28 = *piVar9;
          if (0 < iVar28) {
            iVar25 = 0;
            do {
              if (*(int *)(iVar7 + iVar25 * 0x10) == iVar2) {
                if (((local_20c0 & 0x7f) == 0) || ((local_20c0 & 0xffff) - 1 < 0xff)) {
                  if (iVar25 < iVar28) {
                    puVar19 = (undefined4 *)(iVar4 + iVar25 * 0x10);
                    *(int *)(DAT_00025d18 + 0x263e8) = iVar28 + -1;
                    puVar24 = (undefined4 *)(iVar4 + (iVar28 + -1) * 0x10);
                    uVar8 = puVar24[1];
                    uVar11 = puVar24[2];
                    uVar16 = puVar24[3];
                    *puVar19 = *puVar24;
                    puVar19[1] = uVar8;
                    puVar19[2] = uVar11;
                    puVar19[3] = uVar16;
                  }
                }
                else if (0x7f00 < (short)((local_20c0 & 0xffff) * 0x10001 >> 8)) {
                  iVar28 = iVar7 + iVar25 * 0x10;
                  uVar5 = (int)local_20c0 >> 8 & 0xff;
                  if (*(int *)(iVar28 + 0xc) == 0) {
                    FUN_00033910(0x4200,iVar2,0,1);
                    *(undefined4 *)(iVar28 + 0xc) = 1;
                  }
                  if (uVar5 == 0x85) {
                    iVar28 = DAT_00025d4c + 0x26698 + iVar25 * 0x10;
                    if (*(int *)(iVar28 + 4) == 0) {
                      *(undefined4 *)(iVar28 + 4) = 1;
                      iVar28 = FUN_00033910(0xc,iVar2,0,local_1028);
                      uVar5 = 0;
                      if ((-1 < iVar28) && (local_100c == 0x58)) {
                        local_100c = 0x14;
                        uVar5 = FUN_00033910(0xd,iVar2,0,local_1028);
                        uVar5 = ~uVar5 >> 0x1f;
                      }
                    }
                    else {
                      *(undefined4 *)(iVar28 + 4) = 0;
                      if ((*(int *)(iVar28 + 8) != 0) &&
                         (iVar28 = FUN_00033910(0xc,iVar2,0,local_1028), iVar28 == 0)) {
                        local_1028[0] = 0xffffffff;
                        FUN_00033910(0xd,iVar2,0,local_1028);
                      }
                      uVar5 = 0;
                    }
                    *(uint *)(DAT_00025d50 + iVar25 * 0x10 + 0x266f0) = uVar5;
                    FUN_00033910(0x18,iVar2,0);
                  }
                  else if (uVar5 == 5) {
                    FUN_00033910(0x18,iVar2,0);
                  }
                  else {
                    if (uVar5 == 0x13) {
                      uVar5 = 0;
                    }
                    FUN_00033910(0x18,iVar2,0,uVar5);
                  }
                }
                break;
              }
              iVar25 = iVar25 + 1;
            } while (iVar25 != iVar28);
          }
          goto LAB_00025a44;
        }
        FUN_0003ae30(DAT_00025d14);
      } while( true );
    }
  }
  else {
    do {
      iVar7 = FUN_0003309c(iVar4);
      if (iVar7 == 0) {
        FUN_00033030(iVar4);
        goto LAB_00025978;
      }
    } while ((((9 < *(byte *)(iVar7 + 0x13) - 0x30) ||
              (iVar7 = FUN_00037880(iVar7 + 0x13), iVar7 < 2)) ||
             (iVar2 = FUN_0003abd0(), iVar7 == iVar2)) ||
            ((iVar7 = FUN_0002150c(iVar7,local_1028), iVar7 != 0 ||
             (iVar7 = FUN_00038210(local_1028,&local_20c0), iVar7 != 0))));
    FUN_00033030(iVar4);
  }
  return;
}

// Function: FUN_000268f4 @ 000268f4

undefined4 FUN_000268f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar1 = FUN_0003832c();
  iVar2 = FUN_0003832c(param_2);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar7 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar7);
      pbVar6 = (byte *)(param_2 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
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

// Function: FUN_00026990 @ 00026990

void FUN_00026990(void)

{
  FUN_0003addc(*(undefined4 *)(DAT_000269b8 + 0x269c8));
  *(undefined4 *)(DAT_000269bc + 0x269b4) = 0;
  return;
}

// Function: FUN_00026b28 @ 00026b28

undefined4 FUN_00026b28(void)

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
  
  piVar9 = (int *)(DAT_00026d48 + 0x26b3c);
  if (*piVar9 < 0) {
    iVar3 = FUN_00036300(2,1,0);
    *piVar9 = iVar3;
    iVar1 = DAT_00026d50;
    iVar4 = DAT_00026d4c;
    if (iVar3 < 0) {
      uVar7 = 0xffffffff;
    }
    else {
      puVar8 = (undefined4 *)(DAT_00026d50 + 0x26b8c);
      *puVar8 = 0;
      *(undefined4 *)(iVar1 + 0x26b90) = 0;
      *(undefined4 *)(iVar1 + 0x26b94) = 0;
      *(undefined4 *)(iVar1 + 0x26b98) = 0;
      uVar2 = *(undefined2 *)(iVar4 + 0x26bac);
      *(undefined2 *)puVar8 = 2;
      uVar2 = FUN_00035b78(uVar2);
      *(undefined2 *)(iVar1 + 0x26b8e) = uVar2;
      iVar4 = FUN_00035e58(2,iVar4 + 0x26b8c,iVar1 + 0x26b90);
      if (iVar4 == 1) {
        iVar4 = *piVar9;
        uVar5 = FUN_000335bc(iVar4,3);
        FUN_000335bc(iVar4,4,uVar5 | 0x800);
        iVar4 = FUN_00035a10(*piVar9,puVar8,0x10);
        if ((-1 < iVar4) || (piVar6 = (int *)FUN_00033558(), *piVar6 == 0x73)) {
          puVar8 = (undefined4 *)(DAT_00026d54 + 0x26c24);
          local_3c[3] = *puVar8;
          local_2c = 4;
          iVar4 = FUN_0003668c(local_3c + 3,1,DAT_00026d58);
          if ((iVar4 < 1) || ((local_2a & 4) == 0)) {
            piVar9 = (int *)(DAT_00026d5c + 0x26d20);
          }
          else {
            local_3c[1] = 4;
            local_3c[0] = 0;
            iVar4 = FUN_00035a6c(*puVar8,1,4,local_3c,local_3c + 1);
            if ((-1 < iVar4) && (uVar7 = *puVar8, local_3c[0] == 0)) {
              uVar5 = FUN_000335bc(uVar7,3);
              FUN_000335bc(uVar7,4,uVar5 & 0xfffff7ff);
              local_3c[2] = 1;
              FUN_000361f0(*puVar8,6,1,local_3c + 2,4);
              local_28 = 2;
              local_24 = 0;
              local_20 = 0;
              local_1c = 0;
              FUN_000361f0(*puVar8,1,0x43,&local_28,0x10);
              return 0;
            }
            piVar9 = (int *)(DAT_00026d60 + 0x26d40);
          }
        }
      }
      FUN_0003ab30(*piVar9);
      uVar7 = 0xffffffff;
      *piVar9 = -1;
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

// Function: FUN_00027de4 @ 00027de4

void FUN_00027de4(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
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
    FUN_0003381c(*(undefined4 *)(DAT_00028088 + 0x27e14),2,*param_1,0);
    FUN_0003ab30(*param_1);
    *param_1 = -1;
  }
  iVar2 = FUN_00036300(2,1,0);
  *param_1 = iVar2;
  if (-1 < iVar2) {
    local_58 = 1;
    local_54 = 0;
    FUN_000361f0(iVar2,1,0xd,&local_58,8);
    FUN_000361f0(*param_1,6,1,&local_5c,4);
    iVar2 = *param_1;
    uVar3 = FUN_000335bc(iVar2,3,0);
    FUN_000335bc(iVar2,4,uVar3 | 0x800);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_30 = 2;
    uVar1 = FUN_00035b78(*(undefined2 *)(DAT_0002808c + 0x27ecc));
    local_30 = CONCAT22(uVar1,(undefined2)local_30);
    local_2c = FUN_00035b54(param_1[0xe]);
    iVar2 = FUN_00035a10(*param_1,&local_30,0x10);
    local_48 = param_1;
    if (iVar2 < 0) {
      piVar4 = (int *)FUN_00033558();
      if (*piVar4 != 0x73) goto LAB_00027f20;
    }
    else {
      local_44 = 0;
      local_4c = 0;
      if (iVar2 == 0) {
        local_50 = 1;
        iVar2 = FUN_0003381c(*(undefined4 *)(DAT_00028090 + 0x27f40),1,*param_1,&local_50);
        if (-1 < iVar2) {
          param_1[1] = 2;
          param_1[9] = 0;
          *(undefined1 *)(param_1 + 0x14) = 0;
          FUN_0003a9ec(1,local_40);
          iVar2 = local_40[0] * 1000;
          iVar5 = FUN_00032ca0(local_38,local_38 >> 0x1f,DAT_00028094,0);
          param_1[0xf] = iVar2 + iVar5 + 3000;
          param_1[0x10] = 0;
          FUN_0003a9ec(1,local_40);
          iVar2 = FUN_00032ca0(local_38,local_38 >> 0x1f,DAT_00028094,0);
          param_1[0x11] = local_40[0] * 1000 + iVar2 + 600;
          return;
        }
        goto LAB_00027f20;
      }
    }
    local_44 = 0;
    local_4c = 0;
    local_50 = 4;
    iVar2 = FUN_0003381c(*(undefined4 *)(DAT_00028098 + 0x28028),1,*param_1,&local_50);
    if (-1 < iVar2) {
      param_1[1] = 1;
      FUN_0003a9ec(1,local_40);
      iVar2 = FUN_00032ca0(local_38,local_38 >> 0x1f,DAT_00028094,0);
      param_1[0xf] = local_40[0] * 1000 + iVar2 + 4000;
      return;
    }
  }
LAB_00027f20:
  param_1[10] = 1;
  return;
}

// Function: FUN_0002809c @ 0002809c

undefined4 FUN_0002809c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  
  iVar7 = *(int *)(DAT_0002836c + 0x280e4);
  iVar1 = FUN_0003832c();
  iVar2 = FUN_0003832c(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar6);
      pbVar8 = (byte *)(iVar7 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
        pbVar8 = pbVar8 + 1;
        if (uVar3 != *pbVar8) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_00028370 + 0x28170);
  iVar2 = FUN_0003832c(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar6);
      pbVar8 = (byte *)(iVar7 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
        pbVar8 = pbVar8 + 1;
        if (uVar3 != *pbVar8) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar4 == iVar2) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_00028374 + 0x281fc);
  iVar2 = FUN_0003832c(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar6);
      pbVar8 = (byte *)(iVar7 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
        pbVar8 = pbVar8 + 1;
        if (uVar3 != *pbVar8) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)(DAT_00028378 + 0x2828c);
  iVar2 = FUN_0003832c(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar6);
      pbVar8 = (byte *)(iVar7 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
        pbVar8 = pbVar8 + 1;
        if (uVar3 != *pbVar8) break;
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
      if (iVar2 == iVar4) {
        return 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 + iVar2 <= iVar1);
  }
  iVar7 = *(int *)((int)&DAT_0002837c + DAT_0002837c);
  iVar2 = FUN_0003832c(iVar7);
  if (iVar2 != 0 && iVar2 <= iVar1) {
    iVar6 = 0;
    do {
      iVar4 = 0;
      puVar5 = (undefined1 *)(param_1 + -1 + iVar6);
      pbVar8 = (byte *)(iVar7 + -1);
      do {
        puVar5 = puVar5 + 1;
        uVar3 = FUN_00033020(*puVar5);
        pbVar8 = pbVar8 + 1;
        if (uVar3 != *pbVar8) break;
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

// Function: FUN_00028380 @ 00028380

void FUN_00028380(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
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
  
  uVar7 = *(undefined4 *)(DAT_00029340 + 0x28394);
  iVar12 = param_1[2];
  iVar1 = DAT_00029344 + 0x283a4 + iVar12 * 0x62;
  local_114 = (int *)(iVar1 + 0x21);
  if (param_2 == 0) {
    switch(param_1[1] + -2) {
    case 0:
      break;
    case 1:
LAB_00029650:
      iVar1 = param_1[4];
      param_1[4] = iVar1 + 1;
      param_1[8] = param_2;
      param_1[7] = param_2;
      param_1[6] = param_2;
      if ((param_1[5] <= iVar1 + 1) || (*(int *)(DAT_000293dc + 0x29684) <= iVar12 + 1)) break;
      goto LAB_0002963c;
    case 2:
      goto LAB_000288d4;
    case 3:
LAB_00029608:
      param_1[8] = param_2;
      param_1[7] = param_2;
      param_1[6] = param_2;
      if ((param_1[5] <= param_1[4]) || (*(int *)(DAT_000293d8 + 0x29634) <= iVar12 + 1)) break;
LAB_0002963c:
      param_1[2] = iVar12 + 1;
      piVar11 = param_1;
      goto LAB_00029644;
    case 4:
      goto LAB_000290cc;
    case 5:
      break;
    case 6:
      goto LAB_00028430;
    }
    goto switchD_000283d0_default;
  }
  param_1[0xb] = 0;
  switch(param_1[1] + -2) {
  case 0:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0003832c(piVar11);
    if (0x17 < uVar4) {
      local_10c = (int *)(DAT_000293c0 + 0x29228);
      piVar6 = (int *)(DAT_000293c0 + 0x29248);
      do {
        local_10c = local_10c + 1;
        iVar2 = *local_10c;
        iVar12 = FUN_0003832c(iVar2);
        if (iVar12 != 0 && iVar12 <= (int)uVar4) {
          iVar9 = 0;
          do {
            iVar10 = 0;
            puVar8 = (undefined1 *)((int)piVar11 + iVar9);
            pbVar13 = (byte *)(iVar2 + -1);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar10 < iVar12);
            if (iVar12 == iVar10) goto switchD_000283d0_default;
            iVar9 = iVar9 + 1;
          } while (iVar9 + iVar12 <= (int)uVar4);
        }
      } while (piVar6 != local_10c);
    }
    if ((char)param_1[0x14] != '\0') {
      piVar6 = (int *)(DAT_000293c4 + 0x2932c);
      local_10c = (int *)(DAT_000293c4 + 0x292e8);
      do {
        piVar5 = local_10c + 1;
        iVar12 = *local_10c;
        if ((iVar12 != 0) && (iVar2 = FUN_0003832c(iVar12), iVar2 != 0 && iVar2 <= (int)uVar4)) {
          iVar9 = 0;
          do {
            iVar10 = 0;
            puVar8 = (undefined1 *)((int)piVar11 + iVar9);
            pbVar13 = (byte *)(iVar12 + -1);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar10 < iVar2);
            if (iVar2 == iVar10) goto switchD_000283d0_default;
            iVar9 = iVar9 + 1;
          } while (iVar9 + iVar2 <= (int)uVar4);
        }
        local_10c = piVar5;
      } while (piVar6 != piVar5);
    }
    iVar2 = *(int *)(DAT_000293c8 + 0x29470);
    iVar12 = FUN_0003832c(iVar2);
    if (iVar12 != 0 && iVar12 <= (int)uVar4) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        pbVar13 = (byte *)(iVar2 + -1);
        puVar8 = (undefined1 *)((int)piVar11 + iVar9);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < iVar12);
        if (iVar12 == iVar10) goto LAB_000297b0;
        iVar9 = iVar9 + 1;
      } while (iVar9 + iVar12 <= (int)uVar4);
    }
    iVar2 = *(int *)(DAT_000293cc + 0x2958c);
    iVar12 = FUN_0003832c(iVar2);
    if (iVar12 != 0 && iVar12 <= (int)uVar4) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        pbVar13 = (byte *)(iVar2 + -1);
        puVar8 = (undefined1 *)((int)piVar11 + iVar9);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < iVar12);
        if (iVar12 == iVar10) goto LAB_000297b0;
        iVar9 = iVar9 + 1;
      } while (iVar9 + iVar12 <= (int)uVar4);
    }
    iVar12 = 0;
    param_1[6] = 0;
    param_1[7] = 1;
    if (-1 < *param_1) {
      iVar1 = FUN_00037610(local_e8,0x60,DAT_000293d0 + 0x2959c,iVar1);
      if (0 < iVar1) {
        if (0x5e < iVar1) {
          iVar1 = 0x5f;
        }
        do {
          iVar2 = FUN_0003619c(*param_1,(int)local_e8 + iVar12,iVar1 - iVar12,0x4000);
          iVar12 = iVar12 + iVar2;
          if (iVar2 < 1) goto LAB_000295cc;
        } while (iVar12 < iVar1);
        iVar1 = 3;
        param_1[9] = 0;
        param_1[0xd] = 1;
        goto LAB_0002987c;
      }
    }
LAB_000295cc:
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if (param_1[5] <= param_1[4]) break;
    piVar11 = (int *)(DAT_000293d4 + 0x295f8);
    goto LAB_000288b4;
  case 1:
    if (param_2 == 0) goto LAB_00029650;
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0003832c(piVar11);
    if (0x17 < uVar4) {
      local_110 = (int *)(DAT_0002936c + 0x286d4);
      piVar6 = (int *)(DAT_0002936c + 0x286f4);
      do {
        local_110 = local_110 + 1;
        iVar12 = *local_110;
        iVar1 = FUN_0003832c(iVar12);
        if (iVar1 != 0 && iVar1 <= (int)uVar4) {
          iVar2 = 0;
          do {
            iVar9 = 0;
            puVar8 = (undefined1 *)((int)piVar11 + iVar2);
            pbVar13 = (byte *)(iVar12 + -1);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar9 = iVar9 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar9 < iVar1);
            if (iVar1 == iVar9) goto switchD_000283d0_default;
            iVar2 = iVar2 + 1;
          } while (iVar2 + iVar1 <= (int)uVar4);
        }
      } while (piVar6 != local_110);
    }
    iVar12 = *(int *)(DAT_00029370 + 0x287a0);
    iVar1 = FUN_0003832c(iVar12);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar2 = 0;
      do {
        iVar9 = 0;
        pbVar13 = (byte *)(iVar12 + -1);
        puVar8 = (undefined1 *)((int)piVar11 + iVar2);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar1 == iVar9) goto LAB_00028830;
        iVar2 = iVar2 + 1;
      } while (iVar2 + iVar1 <= (int)uVar4);
    }
    iVar1 = FUN_00038118(piVar11,0x24);
    if ((((iVar1 != 0) || (iVar1 = FUN_00038118(piVar11,0x23), iVar1 != 0)) ||
        (iVar1 = FUN_00038118(piVar11,0x3e), iVar1 != 0)) &&
       (iVar1 = FUN_0002809c(piVar11), iVar1 == 0)) {
      param_1[8] = 1;
      goto LAB_00027d00;
    }
LAB_00028830:
    if (-1 < *param_1) {
      iVar1 = FUN_00037610(local_e8,0x60,DAT_00029374 + 0x28858,local_114);
      if (0 < iVar1) {
        if (0x5e < iVar1) {
          iVar1 = 0x5f;
        }
        iVar12 = 0;
        do {
          iVar2 = FUN_0003619c(*param_1,(int)local_e8 + iVar12,iVar1 - iVar12,0x4000);
          iVar12 = iVar12 + iVar2;
          if (iVar2 < 1) goto LAB_0002888c;
        } while (iVar12 < iVar1);
        goto LAB_00029868;
      }
    }
LAB_0002888c:
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if (param_1[5] <= param_1[4]) break;
    piVar11 = (int *)(DAT_00029378 + 0x288b8);
    goto LAB_000288b4;
  case 2:
LAB_000288d4:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0003832c(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_0002937c + 0x288f8);
      piVar6 = (int *)(DAT_0002937c + 0x28918);
      do {
        local_114 = local_114 + 1;
        iVar12 = *local_114;
        iVar1 = FUN_0003832c(iVar12);
        if (iVar1 != 0 && iVar1 <= (int)uVar4) {
          iVar2 = 0;
          do {
            iVar9 = 0;
            puVar8 = (undefined1 *)((int)piVar11 + iVar2);
            pbVar13 = (byte *)(iVar12 + -1);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar9 = iVar9 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar9 < iVar1);
            if (iVar1 == iVar9) goto switchD_000283d0_default;
            iVar2 = iVar2 + 1;
          } while (iVar2 + iVar1 <= (int)uVar4);
        }
      } while (piVar6 != local_114);
    }
    iVar1 = FUN_00038118(piVar11,0x24);
    if ((((iVar1 != 0) || (iVar1 = FUN_00038118(piVar11,0x23), iVar1 != 0)) ||
        (iVar1 = FUN_00038118(piVar11,0x3e), iVar1 != 0)) &&
       (iVar1 = FUN_0002809c(piVar11), iVar1 == 0)) {
LAB_00027d00:
      if (-1 < *param_1) {
        FUN_00037610(local_78,0x60,DAT_00027ddc + 0x27d38,DAT_00027dd8 + 0x27d34);
        iVar1 = 0;
        while( true ) {
          iVar12 = FUN_0003619c(*param_1,(int)local_78 + iVar1,4 - iVar1,0x4000);
          iVar1 = iVar1 + iVar12;
          if (iVar12 < 1) break;
          if (3 < iVar1) {
            param_1[1] = 8;
            param_1[9] = 0;
            *(undefined1 *)(param_1 + 0x14) = 0;
            FUN_0003a9ec(1,local_78);
            iVar1 = FUN_00032ca0(local_70,local_70 >> 0x1f,DAT_00027de0,0);
            param_1[0x10] = 0;
            param_1[0x11] = 0;
            param_1[0xf] = local_78[0] * 1000 + iVar1 + 3000;
            return;
          }
        }
      }
      param_1[10] = 1;
      return;
    }
    iVar12 = *(int *)(DAT_00029380 + 0x289f8);
    iVar1 = FUN_0003832c(iVar12);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar2 = 0;
      do {
        iVar9 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + iVar2);
        pbVar13 = (byte *)(iVar12 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar1 == iVar9) goto LAB_000296c4;
        iVar2 = iVar2 + 1;
      } while (iVar2 + iVar1 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_00029384 + 0x28a84);
    iVar1 = FUN_0003832c(iVar12);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar2 = 0;
      do {
        iVar9 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + iVar2);
        pbVar13 = (byte *)(iVar12 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar1 == iVar9) goto LAB_000296c4;
        iVar2 = iVar2 + 1;
      } while (iVar2 + iVar1 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_00029388 + 0x28b10);
    iVar1 = FUN_0003832c(iVar12);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar2 = 0;
      do {
        iVar9 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + iVar2);
        pbVar13 = (byte *)(iVar12 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar9 == iVar1) goto LAB_000296c4;
        iVar2 = iVar2 + 1;
      } while (iVar2 + iVar1 <= (int)uVar4);
    }
    iVar12 = *(int *)(DAT_0002938c + 0x28b98);
    iVar1 = FUN_0003832c(iVar12);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar2 = 0;
      do {
        iVar9 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + iVar2);
        pbVar13 = (byte *)(iVar12 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar1 == iVar9) goto LAB_000296c4;
        iVar2 = iVar2 + 1;
      } while (iVar2 + iVar1 <= (int)uVar4);
    }
    iVar1 = DAT_00029390;
    iVar12 = FUN_000268f4(piVar11,*(undefined4 *)(DAT_00029390 + 0x28be8));
    if ((iVar12 == 0) ||
       (iVar1 = FUN_000268f4(piVar11,*(undefined4 *)(iVar1 + 0x28c8c)), iVar1 != 0)) {
      param_1[1] = 6;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0003a9ec(1,local_e8);
      iVar1 = FUN_00032ca0(local_e8[2],local_e8[2] >> 0x1f,DAT_000293ec,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar1 + 3000;
      return;
    }
LAB_000296c4:
    iVar1 = param_1[4];
    param_1[4] = iVar1 + 1;
    if (iVar1 + 1 < param_1[5]) {
      param_1[1] = 5;
      param_1[9] = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0003a9ec(1,local_e8);
      iVar1 = FUN_00032ca0(local_e8[2],local_e8[2] >> 0x1f,DAT_000293ec,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar1 + 0x4b0;
      return;
    }
    break;
  case 3:
    if (param_2 == 0) goto LAB_00029608;
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0003832c(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_00029394 + 0x28c94);
      piVar6 = (int *)(DAT_00029394 + 0x28cb4);
      do {
        local_114 = local_114 + 1;
        iVar2 = *local_114;
        iVar1 = FUN_0003832c(iVar2);
        if (iVar1 != 0 && iVar1 <= (int)uVar4) {
          iVar9 = 0;
          do {
            iVar10 = 0;
            puVar8 = (undefined1 *)((int)piVar11 + iVar9);
            pbVar13 = (byte *)(iVar2 + -1);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar10 < iVar1);
            if (iVar10 == iVar1) goto switchD_000283d0_default;
            iVar9 = iVar9 + 1;
          } while (iVar9 + iVar1 <= (int)uVar4);
        }
      } while (local_114 != piVar6);
    }
    iVar2 = *(int *)(DAT_00029398 + 0x28d88);
    iVar1 = FUN_0003832c(iVar2);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + iVar9);
        pbVar13 = (byte *)(iVar2 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < iVar1);
        if (iVar1 == iVar10) {
          param_1[6] = 1;
          param_1[7] = 1;
          goto LAB_00028fc4;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 + iVar1 <= (int)uVar4);
    }
    iVar2 = *(int *)(DAT_0002939c + 0x28e24);
    iVar1 = FUN_0003832c(iVar2);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        pbVar13 = (byte *)(iVar2 + -1);
        puVar8 = (undefined1 *)((int)piVar11 + iVar9);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < iVar1);
        if (iVar1 == iVar10) goto LAB_0002984c;
        iVar9 = iVar9 + 1;
      } while (iVar9 + iVar1 <= (int)uVar4);
    }
    iVar2 = *(int *)(DAT_000293a0 + 0x28e80);
    iVar1 = FUN_0003832c(iVar2);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      iVar9 = 0;
      do {
        iVar10 = 0;
        pbVar13 = (byte *)(iVar2 + -1);
        puVar8 = (undefined1 *)((int)piVar11 + iVar9);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar10 = iVar10 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar10 < iVar1);
        if (iVar1 == iVar10) goto LAB_0002984c;
        iVar9 = iVar9 + 1;
      } while (iVar9 + iVar1 <= (int)uVar4);
    }
    iVar2 = *(int *)(DAT_000293a4 + 0x28f10);
    iVar1 = FUN_0003832c(iVar2);
    if (iVar1 != 0 && iVar1 <= (int)uVar4) {
      local_114 = (int *)0x0;
      do {
        iVar9 = 0;
        puVar8 = (undefined1 *)((int)piVar11 + (int)local_114);
        pbVar13 = (byte *)(iVar2 + -1);
        do {
          uVar3 = FUN_00033020(*puVar8);
          pbVar13 = pbVar13 + 1;
          if (uVar3 != *pbVar13) break;
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < iVar1);
        if (iVar9 == iVar1) goto LAB_0002984c;
        local_114 = (int *)((int)local_114 + 1);
      } while ((int)local_114 + iVar1 <= (int)uVar4);
    }
    iVar1 = FUN_00038118(piVar11,0x24);
    if ((((iVar1 != 0) || (iVar1 = FUN_00038118(piVar11,0x23), iVar1 != 0)) ||
        (iVar1 = FUN_00038118(piVar11,0x3e), iVar1 != 0)) &&
       (iVar1 = FUN_0002809c(piVar11), iVar1 == 0)) goto LAB_00027d00;
    goto LAB_00028fc4;
  case 4:
LAB_000290cc:
    piVar11 = param_1 + 0x14;
    uVar4 = FUN_0003832c(piVar11);
    if (0x17 < uVar4) {
      local_114 = (int *)(DAT_000293b8 + 0x290f0);
      piVar6 = (int *)(DAT_000293b8 + 0x29110);
      do {
        local_114 = local_114 + 1;
        iVar2 = *local_114;
        iVar1 = FUN_0003832c(iVar2);
        if (iVar1 != 0 && iVar1 <= (int)uVar4) {
          iVar9 = 0;
          do {
            iVar10 = 0;
            pbVar13 = (byte *)(iVar2 + -1);
            puVar8 = (undefined1 *)((int)piVar11 + iVar9);
            do {
              uVar3 = FUN_00033020(*puVar8);
              pbVar13 = pbVar13 + 1;
              if (uVar3 != *pbVar13) break;
              iVar10 = iVar10 + 1;
              puVar8 = puVar8 + 1;
            } while (iVar10 < iVar1);
            if (iVar1 == iVar10) goto switchD_000283d0_default;
            iVar9 = iVar9 + 1;
          } while (iVar9 + iVar1 <= (int)uVar4);
        }
      } while (piVar6 != local_114);
    }
    iVar1 = FUN_00038118(piVar11,0x24);
    if ((((iVar1 != 0) || (iVar1 = FUN_00038118(piVar11,0x23), iVar1 != 0)) ||
        (iVar1 = FUN_00038118(piVar11,0x3e), iVar1 != 0)) &&
       (iVar1 = FUN_0002809c(piVar11), iVar1 == 0)) goto LAB_00027d00;
    iVar1 = param_1[4];
    param_1[4] = iVar1 + 1;
    param_1[8] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    if ((param_1[5] <= iVar1 + 1) || (*(int *)(DAT_000293bc + 0x291f8) <= iVar12 + 1)) break;
    goto LAB_0002963c;
  case 5:
    break;
  case 6:
LAB_00028430:
    iVar12 = FUN_0003832c(param_1 + 0x14);
    if (iVar12 - 7U < 0x7ffffff9) {
      piVar11 = param_1 + 0x14;
      do {
        piVar6 = (int *)((int)piVar11 + 1);
        iVar2 = FUN_00033020((char)*piVar11);
        if ((((iVar2 == 0x74) && (iVar2 = FUN_00033020(*(undefined1 *)piVar6), iVar2 == 0x65)) &&
            (iVar2 = FUN_00033020(*(undefined1 *)((int)piVar11 + 2)), iVar2 == 0x6c)) &&
           (((iVar2 = FUN_00033020(*(undefined1 *)((int)piVar11 + 3)), iVar2 == 0x6e &&
             (iVar2 = FUN_00033020((char)piVar11[1]), iVar2 == 0x65)) &&
            ((iVar2 = FUN_00033020(*(undefined1 *)((int)piVar11 + 5)), iVar2 == 0x74 &&
             (iVar2 = FUN_00033020(*(undefined1 *)((int)piVar11 + 6)), iVar2 == 100)))))) {
          uVar4 = param_1[0xe];
          if (param_1[8] != 0) {
            local_114 = (int *)(DAT_000293e0 + 0x2969c);
          }
          local_fc = 0;
          iVar12 = *(int *)(DAT_00029348 + 0x284e8);
          if ((iVar12 < 1) ||
             ((uVar4 != *(uint *)(DAT_0002934c + 0x284f8) &&
              ((iVar12 == 1 ||
               ((uVar4 != *(uint *)(DAT_0002934c + 0x284fc) &&
                ((iVar12 == 2 ||
                 ((uVar4 != *(uint *)(DAT_0002934c + 0x28500) &&
                  ((iVar12 == 3 || (uVar4 != *(uint *)(DAT_0002934c + 0x28504))))))))))))))) {
            FUN_00037610(auStack_f8,0x10,DAT_00029350 + 0x28578,uVar4 >> 0x18,uVar4 >> 0x10 & 0xff,
                         uVar4 >> 8 & 0xff,uVar4 & 0xff);
            FUN_000314f4(local_e8,&local_fc,0xc0,auStack_f8);
            FUN_000314c0(local_e8,&local_fc,0xc0,0x3a);
            FUN_00031548(local_e8,&local_fc,0xc0,uVar7);
            FUN_000314c0(local_e8,&local_fc,0xc0,0x3a);
            FUN_000314f4(local_e8,&local_fc,0xc0,iVar1);
            FUN_000314c0(local_e8,&local_fc,0xc0,0x3a);
            FUN_000314f4(local_e8,&local_fc,0xc0,local_114);
            FUN_000314c0(local_e8,&local_fc,0xc0,10);
            iVar1 = local_fc;
            if (0 < local_fc) {
              FUN_00039aac(DAT_00029354 + 0x28638);
              iVar12 = DAT_000293f0;
              if (iVar1 < 0x400) {
                piVar11 = (int *)(DAT_00029358 + 0x2864c);
                iVar12 = *piVar11;
                iVar2 = iVar1 + iVar12;
                if (0x400 < iVar2) {
                  FUN_00026d64();
                  iVar12 = *piVar11;
                  iVar2 = iVar1 + iVar12;
                }
                FUN_000378f0(DAT_0002935c + 0x28668 + iVar12,local_e8,iVar1);
                *(int *)(DAT_00029360 + 0x2867c) = iVar2;
              }
              else {
                FUN_00026d64();
                iVar2 = *(int *)(iVar12 + 0x29900);
                if (iVar2 < 0) {
                  FUN_00026b28();
                  iVar2 = *(int *)(iVar12 + 0x29900);
                  if (iVar2 < 0) goto LAB_0002867c;
                }
                FUN_0003619c(iVar2,local_e8,iVar1,0x4000);
              }
LAB_0002867c:
              FUN_0003a0cc(DAT_00029364 + 0x28688);
            }
            iVar1 = DAT_00029368 + 0x28694;
            FUN_00039aac(iVar1);
            FUN_00026d64();
            FUN_0003a0cc(iVar1);
          }
          break;
        }
        piVar11 = piVar6;
      } while ((int)((-0x49 - (int)param_1) + (int)piVar6) <= iVar12);
    }
  }
  goto switchD_000283d0_default;
LAB_0002984c:
  param_1[6] = 0;
  param_1[7] = 1;
LAB_00028fc4:
  if (((param_1[5] <= param_1[4]) || (*(int *)(DAT_000293a8 + 0x28fe0) < 1)) ||
     (*(int *)(DAT_000293a8 + 0x28fe0) <= param_1[3])) goto switchD_000283d0_default;
  iVar2 = 0;
  param_1[3] = param_1[3] + 1;
  uVar14 = FUN_00032864(iVar12 + 1);
  iVar1 = (int)((ulonglong)uVar14 >> 0x20);
  param_1[8] = 0;
  piVar11 = (int *)uVar14;
  if (param_1[7] == 0) {
    piVar11 = param_1;
  }
  param_1[2] = iVar1;
  if (param_1[7] == 0) goto LAB_00029644;
  iVar1 = iVar1 * 0x62;
  if (param_1[6] == 0) {
    if (*param_1 < 0) {
      param_1[7] = 0;
    }
    else {
      iVar1 = FUN_00037610(local_e8,0x60,DAT_000293f8 + 0x2997c,DAT_000293f4 + 0x29968 + iVar1);
      if (0 < iVar1) {
        iVar12 = 0;
        if (0x5e < iVar1) {
          iVar1 = 0x5f;
        }
        do {
          iVar2 = FUN_0003619c(*param_1,(int)local_e8 + iVar12,iVar1 - iVar12,0x4000);
          iVar12 = iVar12 + iVar2;
          if (iVar2 < 1) goto LAB_000299ac;
        } while (iVar12 < iVar1);
        iVar1 = 3;
        goto LAB_00029870;
      }
LAB_000299ac:
      param_1[8] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      if (param_1[5] <= param_1[4]) goto switchD_000283d0_default;
    }
    piVar11 = (int *)(DAT_000293fc + 0x299d8);
  }
  else {
    if (*param_1 < 0) {
      param_1[7] = 0;
      param_1[6] = 0;
    }
    else {
      iVar1 = FUN_00037610(local_e8,0x60,DAT_000293b0 + 0x29070,DAT_000293ac + iVar1 + 0x29079);
      if (0 < iVar1) {
        if (0x5e < iVar1) {
          iVar1 = 0x5f;
        }
        do {
          iVar12 = FUN_0003619c(*param_1,(int)local_e8 + iVar2,iVar1 - iVar2,0x4000);
          iVar2 = iVar2 + iVar12;
          if (iVar12 < 1) goto LAB_000290a0;
        } while (iVar2 < iVar1);
        goto LAB_00029868;
      }
LAB_000290a0:
      param_1[8] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      if (param_1[5] <= param_1[4]) goto switchD_000283d0_default;
    }
    piVar11 = (int *)(DAT_000293b4 + 0x290cc);
  }
  goto LAB_000288b4;
LAB_000297b0:
  param_1[6] = 1;
  param_1[7] = 1;
  if (-1 < *param_1) {
    iVar1 = FUN_00037610(local_e8,0x60,DAT_000293e4 + 0x297e8,local_114);
    if (0 < iVar1) {
      if (0x5e < iVar1) {
        iVar1 = 0x5f;
      }
      iVar12 = 0;
      do {
        iVar2 = FUN_0003619c(*param_1,(int)local_e8 + iVar12,iVar1 - iVar12,0x4000);
        iVar12 = iVar12 + iVar2;
        if (iVar2 < 1) goto LAB_0002981c;
      } while (iVar12 < iVar1);
LAB_00029868:
      iVar1 = 4;
LAB_00029870:
      param_1[9] = 0;
LAB_0002987c:
      param_1[1] = iVar1;
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0003a9ec(1,local_e8);
      iVar1 = FUN_00032ca0(local_e8[2],local_e8[2] >> 0x1f,DAT_000293ec,0);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0xf] = local_e8[0] * 1000 + iVar1 + 2000;
      return;
    }
  }
LAB_0002981c:
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  if (param_1[5] <= param_1[4]) goto switchD_000283d0_default;
  piVar11 = (int *)(DAT_000293e8 + 0x29848);
LAB_000288b4:
  if (param_1[2] + 1 < *piVar11) {
    param_1[2] = param_1[2] + 1;
    piVar11 = param_1;
LAB_00029644:
    FUN_00027de4(piVar11);
    return;
  }
switchD_000283d0_default:
  param_1[10] = 1;
  return;
}

// Function: FUN_00029a48 @ 00029a48

undefined4 FUN_00029a48(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  uint *puVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  undefined1 *puVar21;
  int *piVar22;
  byte *pbVar23;
  int *piVar24;
  int *local_147c;
  int local_1460;
  int local_1458;
  int local_1450 [3];
  int local_1444;
  uint local_1438 [2];
  int *local_1430;
  undefined4 local_142c;
  uint local_1428 [252];
  uint auStack_1038 [4];
  uint local_1028 [2];
  int local_1020;
  undefined1 auStack_101b [4087];
  
  FUN_000357b8(0,0,0x13);
  iVar1 = FUN_000353a8(7,local_1450 + 2);
  if ((iVar1 == 0) && (local_1444 != -1 || local_1450[2] != -1)) {
    local_1450[2] = local_1450[2] + -0x100;
    if (local_1450[2] < 0x100) {
      local_1450[2] = 0x100;
    }
    if (local_1450[2] < *(int *)(DAT_0002a940 + 0x29ac0)) {
      *(int *)(DAT_0002a940 + 0x29ac0) = local_1450[2];
    }
  }
  puVar15 = auStack_1038 + 4;
  iVar2 = FUN_00037354(*(undefined4 *)(DAT_0002a944 + 0x29b88),DAT_0002a948 + 0x29ae0);
  iVar8 = DAT_0002a954;
  iVar1 = DAT_0002a94c;
  local_1438[0] = 0;
  local_1428[0] = 0;
  if (iVar2 != 0) {
    iVar17 = DAT_0002a950 + 0x29b10;
    while (iVar3 = FUN_000371ec(puVar15,0x80,iVar2), iVar3 != 0) {
      if ((local_1438[0] == 0) &&
         (iVar3 = FUN_000383c4(puVar15,*(undefined4 *)(iVar8 + 0x29bc8),0xd), iVar3 == 0)) {
        FUN_00037638(auStack_101b,DAT_0002a958 + 0x29b98,local_1438);
      }
      else if ((local_1428[0] == 0) &&
              (iVar3 = FUN_000383c4(puVar15,*(undefined4 *)(iVar1 + 0x29bc4),8), iVar3 == 0)) {
        FUN_00037638(&local_1020,iVar17,local_1428);
      }
    }
    FUN_00036fbc(iVar2);
    if ((local_1438[0] != 0) || (local_1438[0] = local_1428[0], local_1428[0] != 0)) {
      if (local_1438[0] << 10 < 0x2bc000) {
        uVar7 = 0x200;
      }
      else {
        uVar7 = (uint)((ulonglong)(local_1438[0] << 10) * (ulonglong)DAT_0002a95c >> 0x2b);
      }
      if ((int)uVar7 < (int)*(uint *)(DAT_0002a960 + 0x29bdc)) {
        *(uint *)(DAT_0002a960 + 0x29bdc) = uVar7;
      }
    }
  }
  iVar1 = FUN_00032e50(0x54);
  if (iVar1 < 3) {
    if (0x2000 < *(int *)(DAT_0002a964 + 0x29c00)) {
      *(int *)(DAT_0002a964 + 0x29c00) = 0x2000;
    }
  }
  else if ((iVar1 < 5) && (0x8000 < *(int *)(DAT_0002aa14 + 0x2a710))) {
    *(int *)(DAT_0002aa14 + 0x2a710) = 0x8000;
  }
  iVar1 = FUN_000337e0(0x80000);
  piVar13 = (int *)(DAT_0002a968 + 0x29c24);
  *piVar13 = iVar1;
  if (iVar1 < 0) {
    piVar6 = (int *)FUN_00033558();
    if (*piVar6 != 0x26) {
      return 0;
    }
    iVar1 = FUN_00033814(0x4000);
    *piVar13 = iVar1;
    if (iVar1 < 0) {
      return 0;
    }
  }
  FUN_0003a9ec(1,puVar15);
  iVar1 = FUN_00032ca0(local_1020,local_1020 >> 0x1f,DAT_0002a96c,0);
  local_1458 = 0;
  puVar20 = puVar15;
  local_1460 = local_1028[0] * 1000 + iVar1;
LAB_00029c6c:
  do {
    if (*(int *)(DAT_0002a970 + 0x29c78) == 0) {
      if (local_1458 == 0) {
        FUN_0003a9ec(1,local_1428);
        uVar7 = local_1428[0];
        local_1458 = FUN_00032ca0(local_1428[2],(int)local_1428[2] >> 0x1f,DAT_0002a96c,0);
        local_1458 = uVar7 * 1000 + local_1458;
      }
      iVar2 = DAT_0002a974 + 0x29c98;
      FUN_00039aac(iVar2);
      iVar8 = *(int *)(DAT_0002a978 + 0x29cac);
      iVar1 = *(int *)(DAT_0002a97c + 0x29cb4);
      FUN_0003a0cc(iVar2);
      if (((iVar8 + 0x40000) - iVar1 & 0x3ffffU) == 0) {
LAB_0002a720:
        puVar15 = *(uint **)(DAT_0002aa18 + 0x2a72c);
        if (puVar15 == (uint *)0x0) {
LAB_0002a848:
          puVar4 = (undefined4 *)(DAT_0002aa34 + 0x2a854);
          FUN_0003ab30(*puVar4);
          *puVar4 = 0xffffffff;
          return 0;
        }
        piVar6 = (int *)(DAT_0002aa1c + 0x2a744);
        piVar13 = (int *)(DAT_0002aa20 + 0x2a748);
        puVar4 = (undefined4 *)(DAT_0002aa24 + 0x2a74c);
LAB_0002a748:
        uVar7 = *puVar15;
        puVar9 = puVar15;
        if ((int)uVar7 < 0) goto LAB_0002a780;
LAB_0002a754:
        if (-1 < *piVar6) {
          FUN_0003381c(*piVar6,2,uVar7,0);
          uVar7 = *puVar9;
        }
        FUN_0003ab30(uVar7);
        *puVar9 = 0xffffffff;
LAB_0002a780:
        uVar7 = puVar9[0x12];
        puVar15 = (uint *)puVar9[0x13];
        if (uVar7 == 0) goto LAB_0002a7f4;
        do {
          puVar20 = *(uint **)(DAT_0002aa28 + 0x2a7a0);
          *(uint **)(uVar7 + 0x4c) = puVar15;
          if (puVar15 == (uint *)0x0) goto LAB_0002a82c;
          piVar24 = (int *)(DAT_0002aa2c + 0x2a7b8);
          iVar1 = *piVar24;
          puVar15[0x12] = puVar9[0x12];
          *piVar24 = iVar1 + -1;
          thunk_FUN_0003404c(puVar9);
          puVar9 = puVar20;
          while( true ) {
            if (puVar9 == (uint *)0x0) goto LAB_0002a848;
            uVar7 = *puVar9;
            puVar20 = puVar9;
            if (-1 < (int)uVar7) goto LAB_0002a754;
            uVar7 = puVar9[0x12];
            puVar15 = (uint *)puVar9[0x13];
            if (uVar7 != 0) break;
LAB_0002a7f4:
            if (puVar15 == (uint *)0x0) {
              puVar20 = puVar15;
            }
            *puVar4 = puVar15;
            if (puVar15 != (uint *)0x0) {
              puVar15[0x12] = uVar7;
              *(int *)(DAT_0002aa30 + 0x2a818) = *(int *)(DAT_0002aa30 + 0x2a818) + -1;
              thunk_FUN_0003404c(puVar9);
              goto LAB_0002a748;
            }
LAB_0002a82c:
            *piVar13 = *piVar13 + -1;
            thunk_FUN_0003404c(puVar9);
            puVar9 = puVar20;
          }
        } while( true );
      }
      FUN_0003a9ec(1,local_1428);
      uVar7 = local_1428[0];
      iVar1 = FUN_00032ca0(local_1428[2],(int)local_1428[2] >> 0x1f,DAT_0002a96c,0);
      if (DAT_0002a980 < (uVar7 * 1000 + iVar1) - local_1458) goto LAB_0002a720;
    }
    if (*(int *)(DAT_0002a988 + 0x29d30) < *(int *)(DAT_0002a984 + 0x29d2c)) {
      puVar9 = (uint *)(DAT_0002a98c + 0x29d50);
      iVar1 = DAT_0002a990 + 0x29d54;
      puVar14 = (uint *)(DAT_0002a994 + 0x29d58);
LAB_00029d58:
      do {
        FUN_00039aac(iVar1);
        uVar7 = DAT_0002a9a0;
        iVar8 = DAT_0002a998 + 0x29d84;
        piVar13 = (int *)(DAT_0002a99c + 0x29d88);
        if (*puVar14 == *puVar9) {
LAB_0002a1ec:
          FUN_0003a0cc(DAT_0002a9d8 + 0x2a1f8);
          break;
        }
        uVar5 = *puVar14;
        uVar10 = *puVar14 + 1;
        uVar11 = uVar10 & DAT_0002a9a0;
        if ((int)uVar10 < 1) {
          uVar11 = -(-uVar10 & DAT_0002a9a0);
        }
        *puVar14 = uVar11;
        puVar20 = *(uint **)(iVar8 + uVar5 * 4);
        FUN_0003a0cc(iVar1);
        puVar4 = (undefined4 *)FUN_00033980(1,0x450);
        piVar24 = (int *)(DAT_0002a9a4 + 0x29dd4);
        piVar6 = (int *)(DAT_0002a9a8 + 0x29dd8);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_00039aac(iVar1);
          uVar5 = *puVar9 + 1;
          uVar11 = uVar5 & uVar7;
          if ((int)uVar5 < 1) {
            uVar11 = -(-uVar5 & uVar7);
          }
          if (uVar11 == *puVar14) goto LAB_0002a1ec;
          *(uint **)(iVar8 + *puVar9 * 4) = puVar20;
          *puVar9 = uVar11;
          FUN_0003a0cc(iVar1);
          break;
        }
        puVar4[0xe] = puVar20;
        puVar20 = (uint *)0x0;
        iVar2 = *piVar24;
        iVar8 = *piVar6;
        puVar4[2] = 0;
        puVar4[3] = 1;
        puVar4[5] = iVar8 + 4;
        puVar4[0x13] = iVar2;
        puVar4[4] = 0;
        *puVar4 = 0xffffffff;
        puVar4[7] = 0;
        puVar4[6] = 0;
        iVar8 = DAT_0002a9dc;
        if (iVar2 != 0) {
          iVar8 = *piVar13;
          *(undefined4 **)(iVar2 + 0x48) = puVar4;
          *piVar24 = (int)puVar4;
          *piVar13 = iVar8 + 1;
          FUN_00027de4();
          if (*(int *)(DAT_0002a9ac + 0x29e48) <= *piVar13) break;
          goto LAB_00029d58;
        }
        *piVar24 = (int)puVar4;
        piVar13 = (int *)(iVar8 + 0x2a20c);
        *piVar13 = *piVar13 + 1;
        FUN_00027de4();
      } while (*piVar13 < *(int *)(DAT_0002a9e0 + 0x2a228));
    }
    iVar1 = FUN_000338a8(*(undefined4 *)(DAT_0002a9b0 + 0x29e60),puVar15,0x100,0x14);
    if (0 < iVar1) {
      iVar8 = 1;
      piVar13 = (int *)(DAT_0002a9b4 + 0x29e88);
      piVar6 = (int *)(DAT_0002a9b8 + 0x29e98);
      do {
        piVar24 = (int *)auStack_1038[iVar8 * 4 + 2];
        if ((piVar24 != (int *)0x0) && (piVar24[10] == 0)) {
          if ((auStack_1038[iVar8 * 4] & 4) == 0) {
            if ((auStack_1038[iVar8 * 4] & 0x19) != 0) {
              do {
                iVar17 = FUN_0003614c(*piVar24,local_1428,0x400,0x4000);
                iVar2 = DAT_0002a9e4;
                if (iVar17 < 1) {
                  if ((iVar17 == 0) || (piVar22 = (int *)FUN_00033558(), *piVar22 != 0xb)) {
                    if ((2 < piVar24[1] - 7U) &&
                       (iVar2 = piVar24[0xb], piVar24[0xb] = iVar2 + 1, iVar2 + 1 < 6)) {
                      piVar24[8] = 0;
                      piVar24[7] = 0;
                      piVar24[6] = 0;
                      if ((piVar24[4] < piVar24[5]) &&
                         (piVar24[2] + 1 < *(int *)(DAT_0002aa38 + 0x2a8b0))) {
                        piVar24[2] = piVar24[2] + 1;
                        FUN_00027de4(piVar24);
                        goto LAB_0002a8c8;
                      }
                    }
                    iVar2 = 1;
                    piVar24[10] = 1;
                  }
                  else {
LAB_0002a8c8:
                    iVar2 = piVar24[10];
                  }
                  break;
                }
                iVar3 = piVar24[9];
                iVar12 = 0x3ff - iVar3;
                if (iVar12 < iVar17) {
                  if (DAT_0002a9e4 < iVar3) {
                    FUN_00037d2c(piVar24 + 0x14,(int)(piVar24 + 0x14) + (iVar3 - DAT_0002a9e4));
                    if (DAT_0002aa0c <= iVar17) {
                      iVar17 = DAT_0002aa0c;
                    }
                    piVar24[9] = iVar2;
                    *(undefined1 *)((int)piVar24 + 0x1a5) = 0;
                    iVar3 = iVar2;
                    goto LAB_0002a46c;
                  }
                  if (iVar12 <= iVar17) {
                    iVar17 = iVar12;
                  }
                  if (0 < iVar17) goto LAB_0002a46c;
                }
                else {
LAB_0002a46c:
                  puVar20 = (uint *)(piVar24 + 0x14);
                  FUN_000378f0((int)puVar20 + iVar3,local_1428,iVar17);
                  iVar2 = piVar24[9];
                  piVar24[9] = iVar17 + iVar2;
                  *(undefined1 *)((int)piVar24 + iVar17 + iVar2 + 0x50) = 0;
                }
                FUN_0003a9ec(1,local_1438);
                iVar2 = local_1438[0] * 1000;
                iVar17 = FUN_00032ca0(local_1430,(int)local_1430 >> 0x1f,DAT_0002a96c,0);
                iVar3 = piVar24[1];
                piVar24[0x10] = iVar2 + iVar17 + 0xfa;
                if (iVar3 == 7) goto switchD_0002a2e4_default;
                switch(iVar3) {
                case 2:
                  iVar2 = 8;
                  iVar17 = DAT_0002a9ec + 0x2a418;
                  break;
                case 3:
                  iVar2 = 4;
                  iVar17 = DAT_0002a9f0 + 0x2a428;
                  break;
                case 4:
                  iVar2 = 9;
                  iVar17 = DAT_0002a9e8 + 0x2a31c;
                  break;
                case 5:
                  iVar2 = 7;
                  iVar17 = DAT_0002aa00 + 0x2a468;
                  break;
                case 6:
                  iVar2 = 3;
                  iVar17 = DAT_0002a9fc + 0x2a458;
                  break;
                case 7:
                  goto switchD_0002a2e4_default;
                case 8:
                  iVar2 = 1;
                  iVar17 = DAT_0002a9f8 + 0x2a448;
                  break;
                case 9:
                  iVar2 = 1;
                  iVar17 = DAT_0002a9f4 + 0x2a438;
                  break;
                default:
                  goto switchD_0002a2e4_default;
                }
                local_147c = (int *)(iVar17 + -4);
                piVar22 = local_147c + iVar2;
                iVar2 = piVar24[9];
                puVar20 = (uint *)(piVar24 + 0x14);
                do {
                  local_147c = local_147c + 1;
                  iVar12 = *local_147c;
                  iVar17 = FUN_0003832c(iVar12);
                  if (iVar17 != 0 && iVar17 <= iVar2) {
                    iVar19 = 0;
                    do {
                      iVar18 = 0;
                      puVar21 = (undefined1 *)((int)puVar20 + iVar19);
                      pbVar23 = (byte *)(iVar12 + -1);
                      do {
                        uVar7 = FUN_00033020(*puVar21);
                        pbVar23 = pbVar23 + 1;
                        if (uVar7 != *pbVar23) break;
                        iVar18 = iVar18 + 1;
                        puVar21 = puVar21 + 1;
                      } while (iVar18 < iVar17);
                      if (iVar17 == iVar18) {
                        FUN_00028380(piVar24,1);
                        goto switchD_0002a2e4_default;
                      }
                      iVar19 = iVar19 + 1;
                    } while (iVar19 + iVar17 <= iVar2);
                  }
                } while (piVar22 != local_147c);
                if ((iVar3 == 2) && ((char)piVar24[0x14] != '\0')) {
                  piVar22 = (int *)(DAT_0002aa10 + 0x2a5ec);
                  local_147c = (int *)(DAT_0002aa10 + 0x2a5a8);
                  do {
                    piVar16 = local_147c + 1;
                    iVar2 = *local_147c;
                    if (iVar2 != 0) {
                      iVar17 = FUN_0003832c(puVar20);
                      iVar3 = FUN_0003832c(iVar2);
                      if (iVar3 != 0 && iVar3 <= iVar17) {
                        iVar12 = 0;
                        do {
                          iVar19 = 0;
                          puVar21 = (undefined1 *)((int)puVar20 + iVar12);
                          pbVar23 = (byte *)(iVar2 + -1);
                          do {
                            uVar7 = FUN_00033020(*puVar21);
                            pbVar23 = pbVar23 + 1;
                            if (uVar7 != *pbVar23) break;
                            iVar19 = iVar19 + 1;
                            puVar21 = puVar21 + 1;
                          } while (iVar19 < iVar3);
                          if (iVar3 == iVar19) {
                            iVar2 = 1;
                            piVar24[10] = 1;
                            goto LAB_00029ff0;
                          }
                          iVar12 = iVar12 + 1;
                        } while (iVar12 + iVar3 <= iVar17);
                      }
                    }
                    local_147c = piVar16;
                  } while (piVar16 != piVar22);
                }
switchD_0002a2e4_default:
                iVar2 = piVar24[10];
              } while (iVar2 == 0);
LAB_00029ff0:
              if (iVar2 != 0) goto LAB_00029ff8;
            }
          }
          else {
            local_1450[0] = 0;
            local_1450[1] = 4;
            if (piVar24[1] == 1) {
              iVar2 = FUN_00035a6c(*piVar24,1,4,local_1450,local_1450 + 1);
              if ((-1 < iVar2) && (local_1450[0] == 0)) {
                local_1438[1] = 0;
                local_142c = 0;
                local_1438[0] = 1;
                local_1430 = piVar24;
                FUN_0003381c(*(undefined4 *)(DAT_0002a9bc + 0x29f54),3,*piVar24,local_1438);
                piVar24[1] = 2;
                piVar24[9] = 0;
                *(undefined1 *)(piVar24 + 0x14) = 0;
                FUN_0003a9ec(1,local_1428);
                iVar2 = local_1428[0] * 1000;
                iVar17 = FUN_00032ca0(local_1428[2],(int)local_1428[2] >> 0x1f,DAT_0002a96c,0);
                piVar24[0xf] = iVar2 + iVar17 + 3000;
                piVar24[0x10] = 0;
                FUN_0003a9ec(1,local_1428);
                iVar2 = local_1428[0] * 1000;
                iVar17 = FUN_00032ca0(local_1428[2],(int)local_1428[2] >> 0x1f,DAT_0002a96c,0);
                piVar24[0x11] = iVar2 + iVar17 + 600;
                iVar2 = piVar24[10];
                puVar20 = local_1428;
                goto LAB_00029ff0;
              }
              piVar24[10] = 1;
LAB_00029ff8:
              iVar2 = *piVar24;
              if (-1 < iVar2) {
                if (-1 < *(int *)(DAT_0002a9c0 + 0x2a010)) {
                  FUN_0003381c(*(int *)(DAT_0002a9c0 + 0x2a010),2,iVar2,0);
                  iVar2 = *piVar24;
                }
                FUN_0003ab30(iVar2);
                *piVar24 = -1;
              }
              iVar2 = piVar24[0x13];
              if (piVar24[0x12] == 0) {
                *piVar6 = iVar2;
              }
              else {
                *(int *)(piVar24[0x12] + 0x4c) = iVar2;
              }
              if (iVar2 != 0) {
                *(int *)(iVar2 + 0x48) = piVar24[0x12];
              }
              *piVar13 = *piVar13 + -1;
              thunk_FUN_0003404c(piVar24);
            }
          }
        }
        if (iVar1 == iVar8) break;
        iVar8 = iVar8 + 1;
      } while( true );
    }
    FUN_0003a9ec(1,local_1428);
    uVar7 = local_1428[0];
    iVar1 = FUN_00032ca0(local_1428[2],(int)local_1428[2] >> 0x1f,DAT_0002a96c,0);
    if (*(int *)(DAT_0002a9c4 + 0x2a0c8) < 0x4001) {
      iVar8 = 0x14;
    }
    else {
      iVar8 = 0x28;
    }
    iVar1 = uVar7 * 1000 + iVar1;
    if ((iVar8 <= iVar1 - local_1460) &&
       (local_1460 = iVar1, *(int **)(DAT_0002a9c8 + 0x2a0f4) != (int *)0x0)) {
      piVar6 = (int *)(DAT_0002a9cc + 0x2a10c);
      piVar22 = (int *)(DAT_0002a9d0 + 0x2a110);
      piVar24 = (int *)(DAT_0002a9d4 + 0x2a114);
      piVar13 = *(int **)(DAT_0002a9c8 + 0x2a0f4);
      do {
        while( true ) {
          iVar8 = piVar13[1];
          piVar16 = (int *)piVar13[0x13];
          if (iVar8 != 1) break;
          if (iVar1 < piVar13[0xf]) goto LAB_0002a134;
          piVar13[10] = 1;
LAB_0002a16c:
          iVar8 = *piVar13;
          if (-1 < iVar8) {
            if (-1 < *piVar24) {
              FUN_0003381c(*piVar24,2,iVar8,0);
              iVar8 = *piVar13;
            }
            FUN_0003ab30(iVar8);
            *piVar13 = -1;
          }
          iVar8 = piVar13[0x13];
          if (piVar13[0x12] == 0) {
            *piVar22 = iVar8;
          }
          else {
            *(int *)(piVar13[0x12] + 0x4c) = iVar8;
          }
          if (iVar8 != 0) {
            *(int *)(iVar8 + 0x48) = piVar13[0x12];
          }
          *piVar6 = *piVar6 + -1;
          thunk_FUN_0003404c(piVar13);
          piVar13 = piVar16;
          if (piVar16 == (int *)0x0) goto LAB_00029c6c;
        }
        if (iVar8 == 7) {
          if ((piVar13[0x10] <= iVar1) || (piVar13[0xf] <= iVar1)) goto LAB_0002a128;
        }
        else if (iVar1 < piVar13[0xf]) {
          if ((iVar8 == 2) && (piVar13[0x11] != 0 && piVar13[0x11] <= iVar1)) {
            puVar20 = (uint *)piVar13[9];
            piVar13[0x11] = 0;
            if ((puVar20 == (uint *)0x0) && (-1 < *piVar13)) {
              FUN_00037610(local_1428,0x60,DAT_0002aa08 + 0x2a518,DAT_0002aa04 + 0x2a514);
              puVar20 = (uint *)0x0;
              do {
                iVar8 = FUN_0003619c(*piVar13,(int)local_1428 + (int)puVar20,2 - (int)puVar20,0x4000
                                    );
                puVar20 = (uint *)((int)puVar20 + iVar8);
                if (iVar8 < 1) break;
              } while ((int)puVar20 < 2);
            }
          }
        }
        else {
LAB_0002a128:
          FUN_00028380(piVar13,0);
        }
LAB_0002a134:
        if (piVar13[10] != 0) goto LAB_0002a16c;
        piVar13 = piVar16;
      } while (piVar16 != (int *)0x0);
    }
  } while( true );
}

// Function: FUN_0002b45c @ 0002b45c

void FUN_0002b45c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  char *pcVar26;
  undefined4 uVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 local_4c;
  int local_48;
  undefined4 uStack_44;
  
  *(undefined4 *)(DAT_0002b478 + 0x2b470) = 0;
  uVar2 = DAT_0002b370;
  iVar1 = DAT_0002b36c;
  iVar16 = DAT_0002b368;
  iVar8 = DAT_0002b364;
  uVar10 = DAT_0002b360;
  iVar7 = DAT_0002b35c;
  iVar6 = DAT_0002b358;
  if (*(int *)(DAT_0002b348 + 0x2ab6c) == 0) {
    *(int *)(DAT_0002b348 + 0x2ab6c) = 1;
    pbVar19 = (byte *)(iVar6 + 0x2ac07);
    pcVar26 = (char *)(iVar7 + 0x2ac0b);
    do {
      uVar11 = iVar8 * (uVar10 + iVar16 + (uVar10 + iVar16 >> 0xd));
      pbVar19 = pbVar19 + 1;
      uVar12 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar11 = iVar8 * (uVar10 + (uVar10 >> 0xd));
      uVar10 = uVar10 + iVar1;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar19 << (8 - uVar12 & 0xff) | *pbVar19 >> uVar12) -
                 ((char)uVar11 + (char)(uVar11 >> 0x11));
      iVar6 = DAT_0002b374;
    } while (uVar10 != uVar2);
    iVar8 = 1;
    pcVar26 = (char *)(DAT_0002b374 + 0x2ac84);
    *(undefined1 *)(DAT_0002b374 + 0x2af19) = 0;
    iVar7 = DAT_0002b37c;
    *(char **)(DAT_0002b378 + 0x2ac98) = pcVar26;
    do {
      pcVar13 = pcVar26 + 1;
      bVar28 = iVar8 == 0x2e;
      if (iVar8 < 0x2f) {
        bVar28 = *pcVar26 == '\0';
      }
      if (bVar28) {
        *(char **)(iVar7 + 0x2aca4 + iVar8 * 4) = pcVar13;
        iVar8 = iVar8 + 1;
      }
      iVar4 = DAT_0002b38c;
      iVar3 = DAT_0002b388;
      iVar1 = DAT_0002b384;
      iVar16 = DAT_0002b380;
      pcVar26 = pcVar13;
    } while (pcVar13 != (char *)(iVar6 + 0x2af19));
    uVar5 = *(undefined4 *)(DAT_0002b380 + 0x2ace8);
    puVar15 = (undefined4 *)(DAT_0002b384 + 0x2acdc);
    piVar14 = (int *)(DAT_0002b388 + 0x2ace0);
    *(undefined4 *)(DAT_0002b388 + 0x2acf8) = uVar5;
    *(undefined4 *)(iVar1 + 0x2acf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2acec);
    *(undefined4 *)(iVar3 + 0x2acfc) = uVar5;
    *(undefined4 *)(iVar4 + 0x2acf4) = uVar5;
    uVar24 = *(undefined4 *)(iVar16 + 0x2acd8);
    iVar6 = DAT_0002b390 + 0x2ad08;
    *piVar14 = iVar6;
    *(int *)(iVar1 + 0x2acfc) = iVar6;
    uVar22 = *(undefined4 *)(iVar16 + 0x2acdc);
    *(undefined4 *)(iVar3 + 0x2ace4) = *(undefined4 *)(iVar16 + 0x2acd4);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ace0);
    *(undefined4 *)(iVar3 + 0x2ace8) = uVar24;
    *(undefined4 *)(iVar3 + 0x2acf0) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ace4);
    *(undefined4 *)(iVar3 + 0x2acec) = uVar22;
    *(undefined4 *)(iVar3 + 0x2acf4) = uVar5;
    uVar25 = *(undefined4 *)(iVar16 + 0x2acf8);
    *(undefined4 *)(iVar1 + 0x2ace8) = *(undefined4 *)(iVar16 + 0x2acfc);
    uVar27 = *(undefined4 *)(iVar16 + 0x2acf4);
    *(undefined4 *)(iVar1 + 0x2acec) = *(undefined4 *)(iVar16 + 0x2ad00);
    uVar20 = *(undefined4 *)(iVar16 + 0x2acf0);
    *(undefined4 *)(iVar1 + 0x2acf0) = *(undefined4 *)(iVar16 + 0x2ad04);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad08);
    *(undefined4 *)(iVar1 + 0x2ace0) = uVar27;
    *(undefined4 *)(iVar1 + 0x2ace4) = uVar25;
    *puVar15 = uVar20;
    *(undefined4 *)(iVar1 + 0x2acf4) = uVar5;
    *(undefined4 *)(iVar4 + 0x2acf8) = uVar20;
    *(undefined4 *)(iVar4 + 0x2acfc) = uVar27;
    *(undefined4 *)(iVar4 + 0x2ad00) = uVar25;
    iVar7 = DAT_0002b398;
    iVar6 = DAT_0002b394;
    *(undefined4 *)(DAT_0002b394 + 0x2ad80) = uVar20;
    *(undefined4 *)(iVar6 + 0x2ad84) = uVar27;
    *(undefined4 *)(iVar6 + 0x2ad88) = uVar25;
    *(undefined4 *)(iVar7 + 0x2ad90) = *(undefined4 *)(iVar16 + 0x2ad0c);
    iVar1 = DAT_0002b39c;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad10);
    *(undefined4 *)(iVar7 + 0x2ad98) = uVar22;
    *(undefined4 *)(iVar7 + 0x2ad9c) = uVar24;
    *(undefined4 *)(iVar7 + 0x2ada0) = uVar20;
    *(undefined4 *)(iVar7 + 0x2ada4) = uVar27;
    *(undefined4 *)(iVar7 + 0x2ada8) = uVar25;
    *(undefined4 *)(iVar7 + 0x2ad94) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad28);
    *(undefined4 *)(iVar1 + 0x2adc0) = *(undefined4 *)(iVar16 + 0x2ad2c);
    uVar20 = *(undefined4 *)(iVar16 + 0x2ad30);
    *(undefined4 *)(iVar1 + 0x2adbc) = uVar5;
    iVar6 = DAT_0002b3a0;
    uVar22 = *(undefined4 *)(iVar16 + 0x2ad14);
    *(undefined4 *)(iVar1 + 0x2adc4) = uVar20;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad34);
    *(undefined4 *)(iVar6 + 0x2ade0) = uVar22;
    *(undefined4 *)(iVar1 + 0x2adc8) = uVar5;
    iVar6 = DAT_0002b3a4;
    uVar20 = *(undefined4 *)(iVar16 + 0x2ad18);
    *(undefined4 *)(iVar1 + 0x2adcc) = *(undefined4 *)(iVar16 + 0x2ad38);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad3c);
    *(undefined4 *)(iVar6 + 0x2adfc) = uVar20;
    iVar4 = DAT_0002b3ac;
    iVar3 = DAT_0002b3a8;
    *(undefined4 *)(iVar1 + 0x2add0) = uVar5;
    uVar2 = DAT_0002b3b0;
    iVar8 = DAT_0002b36c;
    iVar7 = DAT_0002b368;
    iVar6 = DAT_0002b364;
    uVar10 = DAT_0002b360;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad44);
    *(undefined4 *)(iVar1 + 0x2add4) = *(undefined4 *)(iVar16 + 0x2ad40);
    pbVar19 = (byte *)(iVar3 + 0x2ae1b);
    *(undefined4 *)(iVar1 + 0x2add8) = uVar5;
    pcVar26 = (char *)(iVar4 + 0x2ae1f);
    do {
      uVar11 = iVar6 * (uVar10 + iVar7 + (uVar10 + iVar7 >> 0xd));
      pbVar19 = pbVar19 + 1;
      uVar12 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar11 = iVar6 * (uVar10 + (uVar10 >> 0xd));
      uVar10 = uVar10 + iVar8;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar19 << (8 - uVar12 & 0xff) | *pbVar19 >> uVar12) -
                 ((char)uVar11 + (char)(uVar11 >> 0x11));
      iVar16 = DAT_0002b3b8;
    } while (uVar10 != uVar2);
    pcVar26 = (char *)(DAT_0002b3b4 + 0x2ae9c);
    *(undefined1 *)(DAT_0002b3b4 + 0x2af01) = 0;
    iVar8 = 1;
    *(char **)(iVar16 + 0x2aeac) = pcVar26;
    iVar7 = DAT_0002b3bc + 0x2aeb8;
    iVar6 = 0;
    do {
      iVar16 = iVar6 + 1;
      if (*pcVar26 == '\0') {
        *(char **)(iVar7 + iVar8 * 4) = pcVar26 + 1;
        iVar8 = iVar8 + 1;
      }
      bVar29 = SBORROW4(iVar16,100);
      iVar1 = iVar6 + -99;
      bVar28 = iVar16 == 100;
      if (iVar16 < 0x65) {
        bVar29 = SBORROW4(iVar8,0x10);
        iVar1 = iVar8 + -0x10;
        bVar28 = iVar8 == 0x10;
      }
      pcVar26 = pcVar26 + 1;
      iVar6 = iVar16;
    } while (bVar28 || iVar1 < 0 != bVar29);
    if (iVar8 != 0x11) {
      FUN_00037fe4(DAT_0002b3c0 + 0x2aef0 + iVar8 * 4,0,(0x11 - iVar8) * 4);
    }
  }
  piVar14 = (int *)(DAT_0002b34c + 0x2ab8c);
  if (0 < *piVar14) {
    iVar6 = FUN_0003abd0();
    if (iVar6 != *piVar14) {
      FUN_0003689c(*piVar14,9);
      FUN_00036658(*piVar14,0);
      *piVar14 = 0;
    }
  }
  iVar6 = DAT_0002b350;
  puVar15 = (undefined4 *)(DAT_0002b350 + 0x2aba4);
  uVar5 = FUN_00037fe4(DAT_0002b350 + 0x2aba8,0,0x28);
  *puVar15 = param_1;
  FUN_00031450(uVar5,param_2,0x20);
  *(undefined4 *)(iVar6 + 0x2abc8) = param_3;
  *(undefined4 *)(iVar6 + 0x2abcc) = param_4;
  iVar6 = FUN_000364d0();
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      uVar5 = FUN_0003abd0();
      iVar6 = *(int *)(DAT_0002b3c4 + 0x2af4c);
      *(undefined4 *)(DAT_0002b3c8 + 0x2af54) = uVar5;
      if (iVar6 == 0) {
        FUN_00037fe4(DAT_0002b3cc + 0x2af70,0,0x2000);
        iVar6 = DAT_0002b3d4;
        *(undefined4 *)(DAT_0002b3d0 + 0x2af80) = 0;
        iVar4 = DAT_0002b3ec;
        iVar3 = DAT_0002b3e8;
        iVar1 = DAT_0002b3e4;
        iVar16 = DAT_0002b3e0;
        iVar8 = DAT_0002b3dc;
        iVar7 = DAT_0002b3d8;
        iVar9 = -0x1000000;
        *(undefined4 *)(iVar6 + 0x2afa0) = 0;
        piVar14 = (int *)(iVar7 + 0x2afb0);
        do {
          if (iVar9 == -0x1000000) {
            *(undefined1 *)(iVar4 + 0x2afc8 + ((uint)piVar14[-3] >> 0x18)) = 1;
          }
          else if (iVar9 == -0x10000) {
            uVar10 = piVar14[-3];
            *(byte *)(iVar3 + 0x2afc4 + (uVar10 >> 0x13)) =
                 *(byte *)(iVar3 + 0x2afc4 + (uVar10 >> 0x13)) | (byte)(1 << (uVar10 >> 0x10 & 7));
          }
          else {
            iVar6 = *(int *)(iVar8 + 0x2afb4);
            if (iVar6 < 0x100) {
              iVar7 = piVar14[-2];
              piVar17 = (int *)(iVar1 + 0x2afc0 + iVar6 * 8);
              *piVar17 = piVar14[-3];
              piVar17[1] = iVar7;
              *(int *)(iVar8 + 0x2afb4) = iVar6 + 1;
            }
            else {
              *(undefined4 *)(iVar16 + 0x2afbc) = 1;
            }
          }
          iVar9 = *piVar14;
          piVar14 = piVar14 + 2;
        } while (iVar9 != 0);
        *(undefined4 *)(DAT_0002b3f0 + 0x2b03c) = 1;
      }
      iVar6 = FUN_00032e50(0x54);
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      uVar30 = FUN_00032b60(iVar6);
      uVar30 = FUN_00042d74((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),DAT_0002b3f4,DAT_0002b3f8);
      FUN_00032890((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_0002b3fc);
      iVar7 = FUN_00032c44();
      if (iVar6 + -1 < iVar7) {
        *(int *)(DAT_0002b454 + 0x2b328) = iVar6 + -1;
      }
      else {
        *(int *)(DAT_0002b400 + 0x2b08c) = iVar7;
      }
      piVar14 = (int *)(DAT_0002b404 + 0x2b098);
      if (*piVar14 < 1) {
        *piVar14 = 1;
      }
      else if (4 < *piVar14) {
        *piVar14 = 4;
      }
      piVar14 = &local_50;
      iVar6 = FUN_000353a8(7,piVar14);
      if (iVar6 == 0) goto LAB_0002b2d0;
      while( true ) {
        iVar7 = FUN_00033980(1,0x100000);
        *(int *)(DAT_0002b408 + 0x2b0e8) = iVar7;
        iVar6 = DAT_0002b410;
        if (iVar7 != 0) break;
        FUN_0003ab24(1);
LAB_0002b2d0:
        local_50 = local_48;
        local_4c = uStack_44;
        FUN_000357f8(7,piVar14);
      }
      *(undefined4 *)(DAT_0002b40c + 0x2b100) = 1;
      FUN_00026b28();
      piVar21 = (int *)(iVar6 + 0x2b120);
      iVar6 = DAT_0002b414 + 0x2b11c;
      *piVar21 = 0;
      iVar6 = FUN_00035e58(2,iVar6,piVar14);
      piVar17 = (int *)0x0;
      if (iVar6 == 1) goto LAB_0002b294;
      do {
        iVar6 = FUN_00031bc8();
        if (iVar6 != 0) {
          iVar6 = *(int *)(DAT_0002b418 + 0x2b148);
          if (iVar6 < 4) {
            *(int *)(DAT_0002b418 + 0x2b148) = iVar6 + 1;
            uVar5 = FUN_00036114();
            *(undefined4 *)(DAT_0002b458 + 0x2b344 + iVar6 * 4) = uVar5;
          }
        }
        FUN_00038e4c(piVar14);
        FUN_00038e98(piVar14,0x40000);
        piVar23 = (int *)(DAT_0002b41c + 0x2b180);
        FUN_000393cc(&local_58,piVar14,DAT_0002b420 + 0x2b17c,0);
        if (0 < *piVar23) {
          iVar6 = DAT_0002b428 + 0x2b1ac;
          puVar15 = (undefined4 *)(DAT_0002b424 + 0x2b1a4);
          iVar7 = DAT_0002b42c + 0x2b1b4;
          piVar21 = piVar17;
          do {
            puVar15 = puVar15 + 1;
            *puVar15 = piVar21;
            FUN_000393cc(iVar6,piVar14,iVar7,puVar15);
            piVar21 = (int *)((int)piVar21 + 1);
            iVar6 = iVar6 + 4;
          } while ((int)piVar21 < *piVar23);
        }
        if (*(int *)(DAT_0002b430 + 0x2b1e8) != 0) {
          FUN_000393cc(&local_54,piVar14,DAT_0002b450 + 0x2b314,0);
        }
        piVar23 = (int *)(DAT_0002b434 + 0x2b200);
        FUN_00038e44(piVar14);
        if (0 < *piVar23) {
          piVar18 = (int *)(DAT_0002b438 + 0x2b218);
          do {
            piVar14 = piVar18 + 1;
            FUN_00039aa4(*piVar18,0);
            piVar17 = (int *)((int)piVar17 + 1);
            piVar18 = piVar14;
          } while ((int)piVar17 < *piVar23);
        }
        if (*(int *)(DAT_0002b43c + 0x2b23c) != 0) {
          FUN_00039aa4(local_54,0);
        }
        piVar17 = (int *)(DAT_0002b444 + 0x2b260);
        *(undefined4 *)(DAT_0002b440 + 0x2b258) = 0;
        FUN_00039aa4(local_58);
        FUN_0002aa3c();
        if (-1 < *piVar17) {
          FUN_0003ab30();
          *piVar17 = -1;
        }
        thunk_FUN_0003404c(*(undefined4 *)(DAT_0002b448 + 0x2b28c));
        FUN_0003ab24(0);
LAB_0002b294:
        if ((local_50 != 0) && (iVar6 = *piVar21, iVar6 < 4)) {
          *piVar21 = iVar6 + 1;
          uVar5 = FUN_00036114();
          *(undefined4 *)(DAT_0002b44c + 0x2b2c4 + iVar6 * 4) = uVar5;
        }
      } while( true );
    }
    *(int *)(DAT_0002b354 + 0x2abec) = iVar6;
  }
  return;
}

// Function: FUN_0002b47c @ 0002b47c

void FUN_0002b47c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  byte *pbVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  int *piVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  char *pcVar26;
  undefined4 uVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  
  FUN_000269c0(param_5);
  if (*(int *)(DAT_0002b4d4 + 0x2b4a4) == 0) {
    return;
  }
  *(undefined4 *)(DAT_0002b4d8 + 0x2b4c0) = 1;
  uVar2 = DAT_0002b370;
  iVar1 = DAT_0002b36c;
  iVar16 = DAT_0002b368;
  iVar8 = DAT_0002b364;
  uVar10 = DAT_0002b360;
  iVar7 = DAT_0002b35c;
  iVar6 = DAT_0002b358;
  if (*(int *)(DAT_0002b348 + 0x2ab6c) == 0) {
    *(int *)(DAT_0002b348 + 0x2ab6c) = 1;
    pbVar19 = (byte *)(iVar6 + 0x2ac07);
    pcVar26 = (char *)(iVar7 + 0x2ac0b);
    do {
      uVar11 = iVar8 * (uVar10 + iVar16 + (uVar10 + iVar16 >> 0xd));
      pbVar19 = pbVar19 + 1;
      uVar12 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar11 = iVar8 * (uVar10 + (uVar10 >> 0xd));
      uVar10 = uVar10 + iVar1;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar19 << (8 - uVar12 & 0xff) | *pbVar19 >> uVar12) -
                 ((char)uVar11 + (char)(uVar11 >> 0x11));
      iVar6 = DAT_0002b374;
    } while (uVar10 != uVar2);
    iVar8 = 1;
    pcVar26 = (char *)(DAT_0002b374 + 0x2ac84);
    *(undefined1 *)(DAT_0002b374 + 0x2af19) = 0;
    iVar7 = DAT_0002b37c;
    *(char **)(DAT_0002b378 + 0x2ac98) = pcVar26;
    do {
      pcVar13 = pcVar26 + 1;
      bVar28 = iVar8 == 0x2e;
      if (iVar8 < 0x2f) {
        bVar28 = *pcVar26 == '\0';
      }
      if (bVar28) {
        *(char **)(iVar7 + 0x2aca4 + iVar8 * 4) = pcVar13;
        iVar8 = iVar8 + 1;
      }
      iVar4 = DAT_0002b38c;
      iVar3 = DAT_0002b388;
      iVar1 = DAT_0002b384;
      iVar16 = DAT_0002b380;
      pcVar26 = pcVar13;
    } while (pcVar13 != (char *)(iVar6 + 0x2af19));
    uVar5 = *(undefined4 *)(DAT_0002b380 + 0x2ace8);
    puVar15 = (undefined4 *)(DAT_0002b384 + 0x2acdc);
    piVar14 = (int *)(DAT_0002b388 + 0x2ace0);
    *(undefined4 *)(DAT_0002b388 + 0x2acf8) = uVar5;
    *(undefined4 *)(iVar1 + 0x2acf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2acec);
    *(undefined4 *)(iVar3 + 0x2acfc) = uVar5;
    *(undefined4 *)(iVar4 + 0x2acf4) = uVar5;
    uVar24 = *(undefined4 *)(iVar16 + 0x2acd8);
    iVar6 = DAT_0002b390 + 0x2ad08;
    *piVar14 = iVar6;
    *(int *)(iVar1 + 0x2acfc) = iVar6;
    uVar22 = *(undefined4 *)(iVar16 + 0x2acdc);
    *(undefined4 *)(iVar3 + 0x2ace4) = *(undefined4 *)(iVar16 + 0x2acd4);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ace0);
    *(undefined4 *)(iVar3 + 0x2ace8) = uVar24;
    *(undefined4 *)(iVar3 + 0x2acf0) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ace4);
    *(undefined4 *)(iVar3 + 0x2acec) = uVar22;
    *(undefined4 *)(iVar3 + 0x2acf4) = uVar5;
    uVar25 = *(undefined4 *)(iVar16 + 0x2acf8);
    *(undefined4 *)(iVar1 + 0x2ace8) = *(undefined4 *)(iVar16 + 0x2acfc);
    uVar27 = *(undefined4 *)(iVar16 + 0x2acf4);
    *(undefined4 *)(iVar1 + 0x2acec) = *(undefined4 *)(iVar16 + 0x2ad00);
    uVar20 = *(undefined4 *)(iVar16 + 0x2acf0);
    *(undefined4 *)(iVar1 + 0x2acf0) = *(undefined4 *)(iVar16 + 0x2ad04);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad08);
    *(undefined4 *)(iVar1 + 0x2ace0) = uVar27;
    *(undefined4 *)(iVar1 + 0x2ace4) = uVar25;
    *puVar15 = uVar20;
    *(undefined4 *)(iVar1 + 0x2acf4) = uVar5;
    *(undefined4 *)(iVar4 + 0x2acf8) = uVar20;
    *(undefined4 *)(iVar4 + 0x2acfc) = uVar27;
    *(undefined4 *)(iVar4 + 0x2ad00) = uVar25;
    iVar7 = DAT_0002b398;
    iVar6 = DAT_0002b394;
    *(undefined4 *)(DAT_0002b394 + 0x2ad80) = uVar20;
    *(undefined4 *)(iVar6 + 0x2ad84) = uVar27;
    *(undefined4 *)(iVar6 + 0x2ad88) = uVar25;
    *(undefined4 *)(iVar7 + 0x2ad90) = *(undefined4 *)(iVar16 + 0x2ad0c);
    iVar1 = DAT_0002b39c;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad10);
    *(undefined4 *)(iVar7 + 0x2ad98) = uVar22;
    *(undefined4 *)(iVar7 + 0x2ad9c) = uVar24;
    *(undefined4 *)(iVar7 + 0x2ada0) = uVar20;
    *(undefined4 *)(iVar7 + 0x2ada4) = uVar27;
    *(undefined4 *)(iVar7 + 0x2ada8) = uVar25;
    *(undefined4 *)(iVar7 + 0x2ad94) = uVar5;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad28);
    *(undefined4 *)(iVar1 + 0x2adc0) = *(undefined4 *)(iVar16 + 0x2ad2c);
    uVar20 = *(undefined4 *)(iVar16 + 0x2ad30);
    *(undefined4 *)(iVar1 + 0x2adbc) = uVar5;
    iVar6 = DAT_0002b3a0;
    uVar22 = *(undefined4 *)(iVar16 + 0x2ad14);
    *(undefined4 *)(iVar1 + 0x2adc4) = uVar20;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad34);
    *(undefined4 *)(iVar6 + 0x2ade0) = uVar22;
    *(undefined4 *)(iVar1 + 0x2adc8) = uVar5;
    iVar6 = DAT_0002b3a4;
    uVar20 = *(undefined4 *)(iVar16 + 0x2ad18);
    *(undefined4 *)(iVar1 + 0x2adcc) = *(undefined4 *)(iVar16 + 0x2ad38);
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad3c);
    *(undefined4 *)(iVar6 + 0x2adfc) = uVar20;
    iVar4 = DAT_0002b3ac;
    iVar3 = DAT_0002b3a8;
    *(undefined4 *)(iVar1 + 0x2add0) = uVar5;
    uVar2 = DAT_0002b3b0;
    iVar8 = DAT_0002b36c;
    iVar7 = DAT_0002b368;
    iVar6 = DAT_0002b364;
    uVar10 = DAT_0002b360;
    uVar5 = *(undefined4 *)(iVar16 + 0x2ad44);
    *(undefined4 *)(iVar1 + 0x2add4) = *(undefined4 *)(iVar16 + 0x2ad40);
    pbVar19 = (byte *)(iVar3 + 0x2ae1b);
    *(undefined4 *)(iVar1 + 0x2add8) = uVar5;
    pcVar26 = (char *)(iVar4 + 0x2ae1f);
    do {
      uVar11 = iVar6 * (uVar10 + iVar7 + (uVar10 + iVar7 >> 0xd));
      pbVar19 = pbVar19 + 1;
      uVar12 = uVar11 + (uVar11 >> 0x11) & 7;
      uVar11 = iVar6 * (uVar10 + (uVar10 >> 0xd));
      uVar10 = uVar10 + iVar8;
      pcVar26 = pcVar26 + 1;
      *pcVar26 = (*pbVar19 << (8 - uVar12 & 0xff) | *pbVar19 >> uVar12) -
                 ((char)uVar11 + (char)(uVar11 >> 0x11));
      iVar16 = DAT_0002b3b8;
    } while (uVar10 != uVar2);
    pcVar26 = (char *)(DAT_0002b3b4 + 0x2ae9c);
    *(undefined1 *)(DAT_0002b3b4 + 0x2af01) = 0;
    iVar8 = 1;
    *(char **)(iVar16 + 0x2aeac) = pcVar26;
    iVar7 = DAT_0002b3bc + 0x2aeb8;
    iVar6 = 0;
    do {
      iVar16 = iVar6 + 1;
      if (*pcVar26 == '\0') {
        *(char **)(iVar7 + iVar8 * 4) = pcVar26 + 1;
        iVar8 = iVar8 + 1;
      }
      bVar29 = SBORROW4(iVar16,100);
      iVar1 = iVar6 + -99;
      bVar28 = iVar16 == 100;
      if (iVar16 < 0x65) {
        bVar29 = SBORROW4(iVar8,0x10);
        iVar1 = iVar8 + -0x10;
        bVar28 = iVar8 == 0x10;
      }
      pcVar26 = pcVar26 + 1;
      iVar6 = iVar16;
    } while (bVar28 || iVar1 < 0 != bVar29);
    if (iVar8 != 0x11) {
      FUN_00037fe4(DAT_0002b3c0 + 0x2aef0 + iVar8 * 4,0,(0x11 - iVar8) * 4);
    }
  }
  piVar14 = (int *)(DAT_0002b34c + 0x2ab8c);
  if (0 < *piVar14) {
    iVar6 = FUN_0003abd0();
    if (iVar6 != *piVar14) {
      FUN_0003689c(*piVar14,9);
      FUN_00036658(*piVar14,0);
      *piVar14 = 0;
    }
  }
  iVar6 = DAT_0002b350;
  puVar15 = (undefined4 *)(DAT_0002b350 + 0x2aba4);
  uVar5 = FUN_00037fe4(DAT_0002b350 + 0x2aba8,0,0x28);
  *puVar15 = param_1;
  FUN_00031450(uVar5,param_2,0x20);
  *(undefined4 *)(iVar6 + 0x2abc8) = param_3;
  *(undefined4 *)(iVar6 + 0x2abcc) = param_4;
  iVar6 = FUN_000364d0();
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      uVar5 = FUN_0003abd0();
      iVar6 = *(int *)(DAT_0002b3c4 + 0x2af4c);
      *(undefined4 *)(DAT_0002b3c8 + 0x2af54) = uVar5;
      if (iVar6 == 0) {
        FUN_00037fe4(DAT_0002b3cc + 0x2af70,0,0x2000);
        iVar6 = DAT_0002b3d4;
        *(undefined4 *)(DAT_0002b3d0 + 0x2af80) = 0;
        iVar4 = DAT_0002b3ec;
        iVar3 = DAT_0002b3e8;
        iVar1 = DAT_0002b3e4;
        iVar16 = DAT_0002b3e0;
        iVar8 = DAT_0002b3dc;
        iVar7 = DAT_0002b3d8;
        iVar9 = -0x1000000;
        *(undefined4 *)(iVar6 + 0x2afa0) = 0;
        piVar14 = (int *)(iVar7 + 0x2afb0);
        do {
          if (iVar9 == -0x1000000) {
            *(undefined1 *)(iVar4 + 0x2afc8 + ((uint)piVar14[-3] >> 0x18)) = 1;
          }
          else if (iVar9 == -0x10000) {
            uVar10 = piVar14[-3];
            *(byte *)(iVar3 + 0x2afc4 + (uVar10 >> 0x13)) =
                 *(byte *)(iVar3 + 0x2afc4 + (uVar10 >> 0x13)) | (byte)(1 << (uVar10 >> 0x10 & 7));
          }
          else {
            iVar6 = *(int *)(iVar8 + 0x2afb4);
            if (iVar6 < 0x100) {
              iVar7 = piVar14[-2];
              piVar17 = (int *)(iVar1 + 0x2afc0 + iVar6 * 8);
              *piVar17 = piVar14[-3];
              piVar17[1] = iVar7;
              *(int *)(iVar8 + 0x2afb4) = iVar6 + 1;
            }
            else {
              *(undefined4 *)(iVar16 + 0x2afbc) = 1;
            }
          }
          iVar9 = *piVar14;
          piVar14 = piVar14 + 2;
        } while (iVar9 != 0);
        *(undefined4 *)(DAT_0002b3f0 + 0x2b03c) = 1;
      }
      iVar6 = FUN_00032e50(0x54);
      if (iVar6 < 1) {
        iVar6 = 1;
      }
      uVar30 = FUN_00032b60(iVar6);
      uVar30 = FUN_00042d74((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),DAT_0002b3f4,DAT_0002b3f8);
      FUN_00032890((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_0002b3fc);
      iVar7 = FUN_00032c44();
      if (iVar6 + -1 < iVar7) {
        *(int *)(DAT_0002b454 + 0x2b328) = iVar6 + -1;
      }
      else {
        *(int *)(DAT_0002b400 + 0x2b08c) = iVar7;
      }
      piVar14 = (int *)(DAT_0002b404 + 0x2b098);
      if (*piVar14 < 1) {
        *piVar14 = 1;
      }
      else if (4 < *piVar14) {
        *piVar14 = 4;
      }
      piVar14 = &iStack_50;
      iVar6 = FUN_000353a8(7,piVar14);
      if (iVar6 == 0) goto LAB_0002b2d0;
      while( true ) {
        iVar7 = FUN_00033980(1,0x100000);
        *(int *)(DAT_0002b408 + 0x2b0e8) = iVar7;
        iVar6 = DAT_0002b410;
        if (iVar7 != 0) break;
        FUN_0003ab24(1);
LAB_0002b2d0:
        iStack_50 = iStack_48;
        uStack_4c = uStack_44;
        FUN_000357f8(7,piVar14);
      }
      *(undefined4 *)(DAT_0002b40c + 0x2b100) = 1;
      FUN_00026b28();
      piVar21 = (int *)(iVar6 + 0x2b120);
      iVar6 = DAT_0002b414 + 0x2b11c;
      *piVar21 = 0;
      iVar6 = FUN_00035e58(2,iVar6,piVar14);
      piVar17 = (int *)0x0;
      if (iVar6 == 1) goto LAB_0002b294;
      do {
        iVar6 = FUN_00031bc8();
        if (iVar6 != 0) {
          iVar6 = *(int *)(DAT_0002b418 + 0x2b148);
          if (iVar6 < 4) {
            *(int *)(DAT_0002b418 + 0x2b148) = iVar6 + 1;
            uVar5 = FUN_00036114();
            *(undefined4 *)(DAT_0002b458 + 0x2b344 + iVar6 * 4) = uVar5;
          }
        }
        FUN_00038e4c(piVar14);
        FUN_00038e98(piVar14,0x40000);
        piVar23 = (int *)(DAT_0002b41c + 0x2b180);
        FUN_000393cc(&uStack_58,piVar14,DAT_0002b420 + 0x2b17c,0);
        if (0 < *piVar23) {
          iVar6 = DAT_0002b428 + 0x2b1ac;
          puVar15 = (undefined4 *)(DAT_0002b424 + 0x2b1a4);
          iVar7 = DAT_0002b42c + 0x2b1b4;
          piVar21 = piVar17;
          do {
            puVar15 = puVar15 + 1;
            *puVar15 = piVar21;
            FUN_000393cc(iVar6,piVar14,iVar7,puVar15);
            piVar21 = (int *)((int)piVar21 + 1);
            iVar6 = iVar6 + 4;
          } while ((int)piVar21 < *piVar23);
        }
        if (*(int *)(DAT_0002b430 + 0x2b1e8) != 0) {
          FUN_000393cc(&uStack_54,piVar14,DAT_0002b450 + 0x2b314,0);
        }
        piVar23 = (int *)(DAT_0002b434 + 0x2b200);
        FUN_00038e44(piVar14);
        if (0 < *piVar23) {
          piVar18 = (int *)(DAT_0002b438 + 0x2b218);
          do {
            piVar14 = piVar18 + 1;
            FUN_00039aa4(*piVar18,0);
            piVar17 = (int *)((int)piVar17 + 1);
            piVar18 = piVar14;
          } while ((int)piVar17 < *piVar23);
        }
        if (*(int *)(DAT_0002b43c + 0x2b23c) != 0) {
          FUN_00039aa4(uStack_54,0);
        }
        piVar17 = (int *)(DAT_0002b444 + 0x2b260);
        *(undefined4 *)(DAT_0002b440 + 0x2b258) = 0;
        FUN_00039aa4(uStack_58);
        FUN_0002aa3c();
        if (-1 < *piVar17) {
          FUN_0003ab30();
          *piVar17 = -1;
        }
        thunk_FUN_0003404c(*(undefined4 *)(DAT_0002b448 + 0x2b28c));
        FUN_0003ab24(0);
LAB_0002b294:
        if ((iStack_50 != 0) && (iVar6 = *piVar21, iVar6 < 4)) {
          *piVar21 = iVar6 + 1;
          uVar5 = FUN_00036114();
          *(undefined4 *)(DAT_0002b44c + 0x2b2c4 + iVar6 * 4) = uVar5;
        }
      } while( true );
    }
    *(int *)(DAT_0002b354 + 0x2abec) = iVar6;
  }
  return;
}

// Function: FUN_0002b9b0 @ 0002b9b0

void FUN_0002b9b0(uint *param_1,int param_2,uint param_3)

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
    local_12c = DAT_0002be54 + 0x2b9fc;
    piVar8 = (int *)(DAT_0002be54 + 0x2baf8);
    uVar7 = param_1[0x1a];
    local_15c = param_3;
    local_158 = param_2;
    do {
      while( true ) {
        uVar2 = 0x40 - uVar7;
        if ((int)local_15c <= (int)(0x40 - uVar7)) {
          uVar2 = local_15c;
        }
        FUN_000378f0((int)param_1 + uVar7 + 0x28,local_158,uVar2);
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

// Function: FUN_0002be58 @ 0002be58

void FUN_0002be58(undefined4 *param_1,undefined1 *param_2)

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
  FUN_0002b9b0(param_1,&local_29,1);
  uVar1 = iVar4 << 3;
  bVar6 = param_1[0x1a] != 0x38;
  if (bVar6) {
    unaff_r8 = 0;
  }
  uVar2 = uVar5 << 3;
  while (bVar6) {
    uVar3 = local_28 >> 8;
    local_28 = CONCAT31((int3)uVar3,unaff_r8);
    FUN_0002b9b0(param_1,&local_28,1);
    bVar6 = param_1[0x1a] != 0x38;
  }
  local_24 = (uVar2 ^ (uVar2 >> 0x10 | uVar5 << 0x13)) >> 8 & 0xffff00ff ^
             (uVar2 >> 8 | uVar5 << 0x1b);
  local_28 = (uVar1 & 0xff00) << 8 | uVar1 >> 8 & 0xff00 | uVar1 >> 0x18 |
             (uVar1 | uVar5 >> 0x1d) << 0x18;
  FUN_0002b9b0(param_1,&local_28,8);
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

// Function: FUN_0002c030 @ 0002c030

void FUN_0002c030(undefined4 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  uVar5 = DAT_0002c1ec;
  *param_1 = DAT_0002c1e8;
  param_1[1] = uVar5;
  uVar5 = DAT_0002c1f4;
  param_1[2] = DAT_0002c1f0;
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

// Function: FUN_0002c1f8 @ 0002c1f8

void FUN_0002c1f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  
  FUN_000378f0(&local_d8,param_1,0x20);
  uVar4 = DAT_0002c444;
  uVar3 = DAT_0002c440;
  uVar2 = DAT_0002c42c;
  uVar1 = DAT_0002c428;
  local_158 = local_d8 ^ DAT_0002c44c;
  local_118 = local_d8 ^ DAT_0002c448;
  local_154 = local_d4 ^ DAT_0002c44c;
  local_114 = local_d4 ^ DAT_0002c448;
  local_150 = local_d0 ^ DAT_0002c44c;
  local_110 = local_d0 ^ DAT_0002c448;
  local_14c = local_cc ^ DAT_0002c44c;
  local_138 = DAT_0002c418;
  local_134 = DAT_0002c41c;
  local_130 = DAT_0002c418;
  local_12c = DAT_0002c41c;
  local_128 = DAT_0002c418;
  local_124 = DAT_0002c41c;
  local_120 = DAT_0002c418;
  local_11c = DAT_0002c41c;
  local_f8 = DAT_0002c420;
  local_f4 = DAT_0002c424;
  local_f0 = DAT_0002c420;
  local_ec = DAT_0002c424;
  local_e8 = DAT_0002c420;
  local_e4 = DAT_0002c424;
  local_e0 = DAT_0002c420;
  local_dc = DAT_0002c424;
  local_10c = local_cc ^ DAT_0002c448;
  local_148 = local_c8 ^ DAT_0002c44c;
  local_108 = local_c8 ^ DAT_0002c448;
  local_144 = local_c4 ^ DAT_0002c44c;
  local_104 = local_c4 ^ DAT_0002c448;
  local_140 = local_c0 ^ DAT_0002c44c;
  local_100 = local_c0 ^ DAT_0002c448;
  local_13c = DAT_0002c44c ^ local_bc;
  local_fc = local_bc ^ DAT_0002c448;
  local_98 = DAT_0002c428;
  local_94 = DAT_0002c42c;
  local_78 = 0;
  local_74 = 0;
  local_30 = 0;
  local_90 = DAT_0002c430;
  local_8c = DAT_0002c434;
  local_88 = DAT_0002c438;
  local_84 = DAT_0002c43c;
  local_80 = DAT_0002c440;
  local_7c = DAT_0002c444;
  FUN_0002b9b0(&local_98,&local_158,0x40);
  FUN_0002b9b0(&local_98,param_3,param_4);
  FUN_0002be58(&local_98,auStack_178);
  local_80 = uVar3;
  local_7c = uVar4;
  local_90 = DAT_0002c430;
  local_8c = DAT_0002c434;
  local_88 = DAT_0002c438;
  local_84 = DAT_0002c43c;
  local_98 = uVar1;
  local_94 = uVar2;
  local_78 = 0;
  local_74 = 0;
  local_30 = 0;
  FUN_0002b9b0(&local_98,&local_118,0x40);
  FUN_0002b9b0(&local_98,auStack_178,0x20);
  FUN_0002be58(&local_98,param_5);
  return;
}

// Function: FUN_0002c450 @ 0002c450

void FUN_0002c450(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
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
  FUN_000378f0(local_220 + 3,DAT_0002c534 + 0x2c47c);
  FUN_000378f0(acStack_217,param_2,param_3);
  acStack_217[param_3] = (char)param_5;
  if (param_5 != 0) {
    FUN_000378f0(local_220 + param_3 + 10,param_4,param_5);
  }
  param_5 = param_3 + 10 + param_5;
  uVar1 = FUN_000378f0(auStack_340,local_220,param_5);
  auStack_336[param_5 + -10] = 1;
  FUN_0002c1f8(param_1,0x20,uVar1,param_5 + 1,auStack_360);
  FUN_000378f0(param_6,auStack_360,param_7);
  return;
}

// Function: FUN_0002c538 @ 0002c538

void FUN_0002c538(uint *param_1,undefined1 *param_2)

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

// Function: FUN_0002ca2c @ 0002ca2c

void FUN_0002ca2c(int *param_1,uint *param_2,uint *param_3)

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
  
  FUN_00037fe4(local_c8,0,0x50);
  FUN_00037fe4(&local_78,0,0x50);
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

// Function: FUN_0002d31c @ 0002d31c

void FUN_0002d31c(undefined4 param_1,undefined4 param_2,uint *param_3)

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
  FUN_000378f0(local_2c0,param_2,0x20);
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
  FUN_00037fe4(auStack_70,0,0x20);
  local_230 = 1;
  local_224 = 0;
  local_78 = DAT_0002e3bc;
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
    FUN_0002b780(auStack_190,&local_208,&local_1e0);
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
    uVar2 = FUN_0002b780(&local_168,&local_258,&local_230);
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
    FUN_0002ca2c(uVar2,&local_168,&local_1b8);
    FUN_0002ca2c(&local_140,&local_140,auStack_190);
    FUN_0002ca2c(&local_118,&local_1b8,&local_1b8);
    FUN_0002ca2c(auStack_f0,auStack_190);
    FUN_0002b780(auStack_c8,&local_118,auStack_f0);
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
    FUN_0002ca2c(&local_258,&local_a0,&local_a0);
    uVar2 = FUN_0002b780(&local_a0,&local_168,&local_140);
    FUN_0002ca2c(uVar2,&local_a0,&local_a0);
    FUN_0002ca2c(&local_230,&local_280,&local_a0);
    FUN_0002ca2c(&local_208,&local_118,auStack_f0);
    FUN_0002ca2c(&local_a0,auStack_c8,&local_78);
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
    FUN_0002ca2c(&local_1e0,&local_a0,auStack_c8);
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
    FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
    FUN_0002ca2c(&local_a0,&local_a0,&local_50);
    iVar15 = iVar15 + -1;
  } while (iVar15 != 0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_50);
  FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_50);
  FUN_0002ca2c(&local_a0,&local_a0,&local_a0);
  FUN_0002ca2c(&local_a0,&local_a0,&local_50);
  FUN_0002ca2c(&local_a0,&local_208,&local_a0);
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
  pbVar17 = (byte *)(DAT_0002e3c0 + 0x2e337);
  local_281 = (byte)uVar11;
  pbVar32 = &local_281;
  do {
    if (uVar11 < uVar9) goto LAB_0002e3a4;
    if (pbVar32 == (byte *)&local_2a0) break;
    pbVar32 = pbVar32 + -1;
    uVar11 = (uint)*pbVar32;
    pbVar17 = pbVar17 + -1;
    uVar9 = (uint)*pbVar17;
  } while (uVar11 <= uVar9);
  uVar22 = 0;
  pbVar17 = &local_2a1;
  pbVar32 = (byte *)(DAT_0002e3c4 + 0x2e37f);
  do {
    pbVar17 = pbVar17 + 1;
    pbVar32 = pbVar32 + 1;
    uVar22 = ((uint)*pbVar17 - (uint)*pbVar32) - uVar22;
    *pbVar17 = (byte)uVar22;
    uVar22 = uVar22 >> 8 & 0xff;
  } while (pbVar17 != &local_281);
LAB_0002e3a4:
  FUN_000378f0(param_1,&local_2a0,0x20);
  return;
}

// Function: FUN_0002e3c8 @ 0002e3c8

void FUN_0002e3c8(undefined1 *param_1,byte *param_2,int param_3,int param_4)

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
      FUN_000378f0(&local_3c,local_b4,iVar27);
      *(undefined1 *)((int)&local_3c + iVar27) = 1;
      uVar10 = local_3c + uVar59;
      uVar47 = uVar47 + (local_38 & 0xfff) + (uint)CARRY4(local_3c,uVar59);
      uVar61 = DAT_0002ed5c & local_34 << 0x14 | local_38 >> 0xc;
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

// Function: FUN_0002f2c4 @ 0002f2c4

int FUN_0002f2c4(undefined4 *param_1,undefined1 param_2,undefined4 param_3,int param_4)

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
  if (DAT_0002f868 < (int)uVar15) {
    iVar6 = -1;
  }
  else {
    puVar13 = local_c090;
    FUN_000378f0(puVar13,param_3,param_4);
    *(undefined1 *)((int)local_c090 + param_4) = param_2;
    FUN_000378f0(auStack_c14c,param_1 + 9,0xc);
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
    FUN_00037fe4(&uStack_c10c,0,0x3c);
    uVar3 = FUN_0002c030(&local_70,param_1 + 1,auStack_c14c);
    FUN_0002c538(uVar3,&local_c110);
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
          FUN_0002c538(&local_c0d0,&local_4088);
          uVar16 = uVar10;
          if (0x3f < (int)uVar10) {
            uVar16 = 0x40;
          }
          if (0 < (int)uVar10) break;
LAB_0002f7ec:
          uVar10 = uVar10 - uVar16;
          puVar13 = (uint *)((int)puVar13 + uVar16);
          puVar14 = (uint *)((int)puVar14 + uVar16);
          if (uVar10 == 0) goto LAB_0002f650;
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
          goto LAB_0002f7ec;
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
          goto LAB_0002f7ec;
        }
        uVar10 = uVar10 - uVar16;
        puVar14[0xf] = local_404c ^ puVar13[0xf];
        puVar13 = (uint *)((int)puVar13 + uVar16);
        puVar14 = (uint *)((int)puVar14 + uVar16);
      } while (uVar10 != 0);
    }
LAB_0002f650:
    uVar10 = param_4 + 0x10U & 0xfffffff0;
    puVar4 = (undefined2 *)FUN_00033980(uVar10 + 0x20,1);
    uVar1 = (undefined1)((uint)(param_4 + 0x11) >> 8);
    if (puVar4 != (undefined2 *)0x0) {
      *(undefined1 *)((int)puVar4 + 3) = uVar1;
      *(undefined1 *)(puVar4 + 2) = uVar2;
      *(undefined1 *)(puVar4 + 1) = 3;
      *puVar4 = 0x317;
      FUN_000378f0(puVar4 + 8,local_808c,uVar15);
      *(undefined4 *)((int)puVar4 + uVar10 + 0x10) = 5;
      *(undefined4 *)((int)puVar4 + uVar10 + 0x14) = 0;
      uVar16 = (int)uVar15 >> 0x1f;
      *(uint *)((int)puVar4 + uVar10 + 0x18) = uVar15;
      *(uint *)((int)puVar4 + uVar10 + 0x1c) =
           uVar16 & 0xff000000 | uVar16 & 0xff | (uVar16 >> 0x18) << 8 | (uVar16 >> 0x18) << 0x10;
      FUN_0002e3c8(auStack_c140,&local_c130,puVar4,uVar10 + 0x20);
      thunk_FUN_0003404c(puVar4);
    }
    local_4084 = CONCAT31(local_4084._1_3_,uVar2);
    local_4088 = CONCAT13(uVar1,0x30000);
    local_4088 = CONCAT22(local_4088._2_2_,0x317);
    FUN_000378f0((int)&local_4084 + 1,local_808c);
    FUN_000378f0((int)&local_4084 + 1 + uVar15,auStack_c140,0x10);
    iVar6 = (int)&local_4074 + (param_4 - (int)&local_4088) + 2;
    iVar5 = FUN_0003619c(*param_1,&local_4088,iVar6,0x40);
    if ((iVar5 < 0) && (piVar8 = (int *)FUN_00033558(), *piVar8 == 0xb)) {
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

// Function: FUN_0002f86c @ 0002f86c

uint FUN_0002f86c(undefined4 *param_1,undefined4 param_2,int param_3,undefined1 *param_4,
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
      iVar1 = FUN_0003668c(&local_34,1,param_5);
      if (iVar1 < 1) {
        return 0xffffffff;
      }
      iVar1 = FUN_0003614c(uVar6,local_44 + iVar8,5 - iVar8,0);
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
        iVar1 = FUN_0003668c(&local_34,1,param_5);
        if (iVar1 < 1) break;
        iVar1 = FUN_0003614c(uVar6,auStack_3c + iVar8,uVar3 - iVar8,0);
        iVar8 = iVar8 + iVar1;
        if ((iVar1 < 1) || ((int)uVar3 <= iVar8)) break;
      }
      uVar6 = *param_1;
    }
  }
  if (local_44[0] == '\x17') {
    uVar3 = (uint)(local_41 >> 8) | (local_41 & 0xff) << 8;
    uVar4 = uVar3 - 0x11;
    if (uVar4 <= DAT_0002fb88) {
      iVar8 = thunk_FUN_00034f78(uVar3);
      iVar1 = uVar3 - 0x10;
      if (iVar8 != 0) {
        iVar7 = 0;
        uVar6 = *param_1;
        do {
          local_30 = 1;
          local_34 = uVar6;
          iVar2 = FUN_0003668c(&local_34,1,param_5);
          if (iVar2 < 1) goto LAB_0002fb70;
          iVar2 = FUN_0003614c(uVar6,iVar8 + iVar7,uVar3 - iVar7,0);
          iVar7 = iVar7 + iVar2;
          if (iVar2 < 1) goto LAB_0002fb70;
        } while (iVar7 < (int)uVar3);
        FUN_000378f0(&local_34,param_1 + 0x14,0xc);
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
        iVar7 = thunk_FUN_00034f78(iVar1);
        if (iVar7 == 0) {
LAB_0002fb70:
          thunk_FUN_0003404c(iVar8);
          return 0xffffffff;
        }
        iVar1 = FUN_0002ed60(param_1 + 0xc,&local_34,local_44,5,iVar8,iVar1,iVar8 + iVar1,iVar7);
        thunk_FUN_0003404c(iVar8);
        if ((-1 < iVar1) && (*param_4 = *(undefined1 *)(iVar7 + uVar4), (int)uVar4 <= param_3)) {
          FUN_000378f0(param_2,iVar7,uVar4);
          thunk_FUN_0003404c(iVar7);
          return uVar4;
        }
        thunk_FUN_0003404c(iVar7);
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_0002fb8c @ 0002fb8c

uint FUN_0002fb8c(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  int *piVar15;
  int iVar16;
  undefined1 *puVar17;
  uint uVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  undefined4 uVar22;
  undefined1 *puVar23;
  int iVar24;
  int iVar25;
  ushort *puVar26;
  undefined4 uVar27;
  ushort *puVar28;
  int iVar29;
  int iVar30;
  undefined4 *puVar31;
  bool bVar32;
  uint local_911c;
  int local_9118;
  int local_9114;
  int local_9110;
  uint local_910c;
  int local_9108;
  int local_9104;
  int local_9100;
  int local_90fc;
  int local_90f8;
  uint local_90f4;
  int local_90f0;
  int local_90ec;
  int local_90e8;
  char local_90b1;
  undefined1 auStack_90b0 [11];
  undefined1 auStack_90a5 [32];
  undefined1 uStack_9085;
  undefined1 auStack_9084 [31];
  undefined1 auStack_9065 [32];
  undefined1 auStack_9045 [32];
  undefined1 uStack_9025;
  undefined4 local_9024;
  undefined4 local_9020;
  undefined4 local_901c;
  undefined4 local_9018;
  undefined4 local_9014;
  undefined4 local_9010;
  undefined4 local_900c;
  undefined4 local_9008;
  undefined1 auStack_9004 [32];
  undefined4 local_8fe4;
  undefined4 local_8fe0;
  undefined4 local_8fdc;
  undefined4 local_8fd8;
  undefined4 local_8fd4;
  undefined4 local_8fd0;
  undefined4 local_8fcc;
  undefined4 local_8fc8;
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
  uint local_8d7c;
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
  char local_8ca0;
  undefined2 uStack_8c9f;
  byte bStack_8c9d;
  uint local_8c9c;
  undefined4 local_8c98;
  undefined4 local_8c94;
  undefined4 local_8c90;
  undefined4 local_8c8c;
  undefined4 local_8c88;
  undefined4 local_8c84;
  undefined4 local_8c80;
  undefined4 local_8c7c;
  undefined4 local_8c38;
  undefined2 local_8c2c;
  undefined2 local_8c2a;
  undefined2 local_8c28;
  undefined1 local_8c26 [3];
  undefined2 uStack_8c23;
  undefined1 auStack_8c21 [66];
  undefined1 auStack_8bdf [435];
  undefined2 local_8a2c;
  undefined1 auStack_8a2a [32];
  undefined1 local_8a0a;
  undefined1 auStack_8a09 [32];
  undefined1 local_89e9;
  undefined4 local_89e8;
  undefined4 local_89e4;
  int local_89e0;
  int local_89dc;
  undefined4 local_89d8;
  undefined4 local_89d4;
  undefined4 local_89d0;
  undefined4 local_89cc;
  undefined1 local_89c8;
  undefined1 local_89c7;
  undefined1 local_89c6;
  undefined1 auStack_89c5 [921];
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
  uint local_4124;
  undefined4 local_4120;
  undefined4 local_411c;
  undefined4 local_4118;
  undefined4 local_4114;
  undefined4 local_4110;
  undefined4 local_410c;
  undefined4 local_4108;
  undefined4 local_4104;
  undefined4 local_40c0;
  
  piVar15 = (int *)(DAT_000309a8 + 0x2fba4);
  iVar5 = *piVar15;
  uVar27 = *param_1;
  if (iVar5 < 0) {
    iVar5 = FUN_0003372c(DAT_000309f8 + 0x3089c,0);
    *piVar15 = iVar5;
  }
  iVar16 = 0;
  puVar23 = auStack_90a5 + 1;
  piVar15 = (int *)(DAT_000309ac + 0x2fbd8);
  while( true ) {
    if ((iVar5 < 0) || (iVar5 = FUN_0003acb4(iVar5,puVar23 + iVar16,0x20 - iVar16), iVar5 < 1))
    break;
    iVar16 = iVar16 + iVar5;
    iVar5 = *piVar15;
    if (0x1f < iVar16) goto LAB_0002fc08;
  }
  puVar17 = puVar23 + iVar16 + -1;
  do {
    uVar4 = FUN_000363c0();
    puVar17 = puVar17 + 1;
    *puVar17 = uVar4;
  } while (puVar17 != &uStack_9085);
LAB_0002fc08:
  FUN_0002d31c(auStack_9084,puVar23,DAT_000309b0 + 0x2fc20);
  local_8d68 = DAT_00030a50;
  local_8d64 = DAT_00030a48;
  piVar15 = (int *)(DAT_000309b4 + 0x2fc50);
  iVar5 = *piVar15;
  local_8d80 = DAT_00030a34;
  local_8d7c = DAT_00030a38;
  local_8d78 = DAT_00030a40;
  local_8d74 = DAT_00030a3c;
  local_8d70 = DAT_00030a44;
  local_8d6c = DAT_00030a4c;
  local_8d18 = 0;
  local_8d60 = 0;
  local_8d5c = 0;
  if (iVar5 < 0) {
    iVar5 = FUN_0003372c(DAT_000309f4 + 0x30884);
    *piVar15 = iVar5;
  }
  iVar16 = 0;
  piVar15 = (int *)(DAT_000309b8 + 0x2fca8);
  while( true ) {
    if ((iVar5 < 0) ||
       (iVar5 = FUN_0003acb4(iVar5,auStack_9065 + iVar16 + 1,0x20 - iVar16), iVar5 < 1)) break;
    iVar16 = iVar16 + iVar5;
    iVar5 = *piVar15;
    if (0x1f < iVar16) goto LAB_0002fcd0;
  }
  puVar17 = auStack_9065 + iVar16;
  do {
    uVar4 = FUN_000363c0();
    iVar16 = iVar16 + 1;
    puVar17 = puVar17 + 1;
    *puVar17 = uVar4;
  } while (iVar16 != 0x20);
LAB_0002fcd0:
  piVar15 = (int *)(DAT_000309bc + 0x2fcdc);
  iVar5 = *piVar15;
  if (iVar5 < 0) {
    iVar5 = FUN_0003372c(DAT_000309f0 + 0x30870,0);
    *piVar15 = iVar5;
  }
  iVar16 = 0;
  piVar15 = (int *)(DAT_000309c0 + 0x2fcf4);
  while( true ) {
    if ((iVar5 < 0) ||
       (iVar5 = FUN_0003acb4(iVar5,auStack_9045 + iVar16 + 1,0x20 - iVar16), iVar5 < 1)) break;
    iVar16 = iVar16 + iVar5;
    if (0x1f < iVar16) goto LAB_0002fd24;
    iVar5 = *piVar15;
  }
  puVar17 = auStack_9045 + iVar16;
  do {
    uVar4 = FUN_000363c0();
    puVar17 = puVar17 + 1;
    *puVar17 = uVar4;
  } while (&uStack_9025 != puVar17);
LAB_0002fd24:
  if (param_2 == (byte *)0x0) {
    local_910c = 0;
  }
  else {
    bVar1 = *param_2;
    pbVar7 = param_2;
    while (local_910c = (uint)bVar1, local_910c != 0) {
      bVar32 = 0x2d < local_910c;
      if (local_910c != 0x2e) {
        bVar32 = 8 < local_910c - 0x30;
      }
      if (bVar32 && (local_910c != 0x2e && local_910c - 0x30 != 9)) {
        iVar5 = FUN_0003832c(param_2);
        if (iVar5 != 0) {
          iVar16 = iVar5 * 0x10000 >> 0x10;
          local_8c26[1] = (undefined1)((uint)(iVar5 * 0x10000) >> 0x18);
          iVar11 = iVar16 + 5;
          iVar16 = iVar16 + 3;
          local_8c2a = (ushort)(byte)((uint)(iVar11 * 0x10000) >> 0x18) | (short)iVar11 * 0x100;
          local_8c28 = (ushort)(byte)((uint)(iVar16 * 0x10000) >> 0x18) | (short)iVar16 * 0x100;
          local_8c2c = 0;
          local_8c26[2] = (undefined1)iVar5;
          local_8c26[0] = 0;
          FUN_000378f0(local_8c26 + 3,param_2,iVar5);
          local_910c = iVar5 + 9;
          puVar8 = (undefined2 *)(local_8c26 + iVar5 + 3);
          local_9108 = iVar5 + 0x16;
          local_9104 = iVar5 + 0x18;
          local_9100 = iVar5 + 0x1a;
          local_90fc = iVar5 + 0x1c;
          local_90f8 = iVar5 + 0x1e;
          local_90f4 = iVar5 + 0x20;
          local_90f0 = iVar5 + 0x24;
          local_90ec = iVar5 + 0x26;
          local_9118 = iVar5 + 0x28;
          local_90e8 = iVar5 + 0x2e;
          local_9114 = iVar5 + 0x2a;
          local_9110 = iVar5 + 0x2c;
          iVar29 = iVar5 + 0xb;
          iVar30 = iVar5 + 0xd;
          iVar20 = iVar5 + 0xf;
          iVar24 = iVar5 + 0x12;
          iVar25 = iVar5 + 0x14;
          iVar16 = iVar5 + 0x11;
          iVar11 = iVar5 + 0x22;
          iVar13 = iVar5 + 0x23;
          iVar5 = iVar5 + 0x2f;
          goto LAB_0002fe0c;
        }
        local_910c = 0;
        break;
      }
      pbVar7 = pbVar7 + 1;
      bVar1 = *pbVar7;
    }
  }
  local_9110 = 0x23;
  local_9114 = 0x21;
  local_9118 = 0x1f;
  local_90ec = 0x1d;
  local_90f0 = 0x1b;
  local_90f4 = 0x17;
  local_90f8 = 0x15;
  local_90fc = 0x13;
  local_9100 = 0x11;
  puVar8 = &local_8c2c;
  local_9104 = 0xf;
  local_90e8 = 0x25;
  local_9108 = 0xd;
  iVar5 = 0x26;
  iVar13 = 0x1a;
  iVar11 = 0x19;
  iVar16 = 8;
  iVar25 = 0xb;
  iVar24 = 9;
  iVar20 = 6;
  iVar30 = 4;
  iVar29 = 2;
LAB_0002fe0c:
  *(undefined1 *)puVar8 = 0;
  *(undefined1 *)((int)puVar8 + 1) = 0x17;
  *(undefined1 *)((int)&local_8c2c + iVar29) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar29 + 1) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar30) = 0xff;
  *(undefined1 *)((int)&local_8c2c + iVar30 + 1) = 1;
  *(undefined1 *)((int)&local_8c2c + iVar20) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar20 + 1) = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar24) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar24 + 1) = 10;
  *(undefined1 *)((int)&local_8c2c + iVar25) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar25 + 1) = 8;
  *(undefined1 *)((int)&local_8c2c + local_9108) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9108 + 1) = 6;
  *(undefined1 *)((int)&local_8c2c + local_9104) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9104 + 1) = 0x1d;
  *(undefined1 *)((int)&local_8c2c + local_9100) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9100 + 1) = 0x17;
  *(undefined1 *)((int)&local_8c2c + local_90fc) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90fc + 1) = 0x18;
  *(undefined1 *)((int)&local_8c2c + local_90f8) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f8 + 1) = 0xb;
  *(undefined1 *)((int)&local_8c2c + local_90f4) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f4 + 1) = 2;
  *(undefined1 *)((int)&local_8c2c + iVar11) = 1;
  *(undefined1 *)((int)&local_8c2c + iVar13) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f0) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90f0 + 1) = 0x23;
  *(undefined1 *)((int)&local_8c2c + local_90ec) = 0;
  *(undefined1 *)((int)&local_8c2c + local_90ec + 1) = 0;
  *(undefined1 *)((int)&local_8c2c + local_9118) = 0;
  if (param_3 < 2) {
    iVar16 = local_910c + 0x2e;
    *(undefined1 *)((int)&local_8c2c + local_9118 + 1) = 0x10;
    *(undefined1 *)((int)&local_8c2c + local_9114) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9114 + 1) = 0xb;
    *(undefined1 *)((int)&local_8c2c + local_9110) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9110 + 1) = 9;
    *(undefined1 *)((int)&local_8c2c + local_90e8) = 8;
    FUN_000378f0((int)&local_8c2c + iVar5,DAT_000309ec + 0x3085c,8);
  }
  else {
    *(undefined1 *)((int)&local_8c2c + local_9118 + 1) = 0x10;
    *(undefined1 *)((int)&local_8c2c + local_9114) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9114 + 1) = 5;
    *(undefined1 *)((int)&local_8c2c + local_9110) = 0;
    *(undefined1 *)((int)&local_8c2c + local_9110 + 1) = 3;
    *(undefined1 *)((int)&local_8c2c + local_90e8) = 2;
    *(undefined1 *)((int)&local_8c2c + iVar5) = 0x68;
    local_8c26[local_910c + 0x21] = 0x32;
    iVar16 = local_910c + 0x28;
  }
  *(undefined1 *)((int)&local_8c2c + iVar16) = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 1) = 5;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 2) = 0;
  *(undefined1 *)((int)&local_8c2a + iVar16 + 1) = 5;
  local_8c26[iVar16 + -2] = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 5) = 0;
  local_8c26[iVar16] = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 7) = 0;
  local_8c26[iVar16 + 2] = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 9) = 0;
  local_8c26[iVar16 + 4] = 0xd;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0xb) = 0;
  local_8c26[iVar16 + 6] = 0x12;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0xd) = 0;
  local_8c26[iVar16 + 8] = 0x10;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0xf) = 4;
  local_8c26[iVar16 + 10] = 3;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x11) = 8;
  local_8c26[iVar16 + 0xc] = 4;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x13) = 4;
  local_8c26[iVar16 + 0xe] = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x15) = 5;
  local_8c26[iVar16 + 0x10] = 3;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x17) = 8;
  local_8c26[iVar16 + 0x12] = 5;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x19) = 5;
  local_8c26[iVar16 + 0x14] = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x1b) = 8;
  local_8c26[iVar16 + 0x16] = 6;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x1d) = 6;
  local_8c26[iVar16 + 0x18] = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x1f) = 0;
  local_8c26[iVar16 + 0x1a] = 0x12;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x21) = 0;
  local_8c26[iVar16 + 0x1c] = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x23) = 0;
  local_8c26[iVar16 + 0x1e] = 0x33;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x25) = 0;
  local_8c26[iVar16 + 0x20] = 0x26;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x27) = 0;
  local_8c26[iVar16 + 0x22] = 0x24;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x29) = 0;
  local_8c26[iVar16 + 0x24] = 0x1d;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x2b) = 0;
  local_8c26[iVar16 + 0x26] = 0x20;
  FUN_000378f0(local_8c26 + iVar16 + 0x27,auStack_9084);
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x4d) = 0;
  auStack_8bdf[iVar16 + 1] = 0x2d;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x4f) = 0;
  auStack_8bdf[iVar16 + 3] = 2;
  auStack_8bdf[iVar16 + 4] = 1;
  auStack_8bdf[iVar16 + 5] = 1;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x53) = 0;
  auStack_8bdf[iVar16 + 7] = 0x2b;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x55) = 0;
  auStack_8bdf[iVar16 + 9] = 3;
  auStack_8bdf[iVar16 + 10] = 2;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x58) = 3;
  auStack_8bdf[iVar16 + 0xc] = 4;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x5a) = 0x44;
  auStack_8bdf[iVar16 + 0xe] = 0x69;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x5c) = 0;
  auStack_8bdf[iVar16 + 0x10] = 4;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x5e) = 0;
  auStack_8bdf[iVar16 + 0x12] = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x60) = 0;
  auStack_8bdf[iVar16 + 0x14] = 0;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 0x62) = 0;
  auStack_8bdf[iVar16 + 0x16] = 0x15;
  *(undefined1 *)((int)&local_8c2c + iVar16 + 100) = 0;
  auStack_8bdf[iVar16 + 0x18] = 0;
  local_8a2c = (undefined2)DAT_000309c4;
  FUN_000378f0(auStack_8a2a,auStack_9065 + 1,0x20);
  local_8a0a = 0x20;
  FUN_000378f0(auStack_8a09,auStack_9045 + 1);
  iVar5 = iVar16 + 0x66;
  local_89e8 = DAT_000309c8;
  local_89e4 = DAT_000309cc;
  local_89e0 = DAT_000309d0;
  local_89dc = DAT_000309d0 + 0xc010001;
  local_89c6 = (undefined1)iVar5;
  local_89d8 = DAT_000309d4;
  local_89d4 = DAT_000309d8;
  local_89e9 = 0;
  local_89d0 = DAT_000309dc;
  local_89c8 = 0;
  local_89cc = DAT_000309e0;
  local_89c7 = (undefined1)((uint)(iVar5 * 0x10000) >> 0x18);
  FUN_000378f0(auStack_89c5,&local_8c2c,iVar5);
  iVar5 = iVar16 + 0xcd;
  local_862a = (ushort)(byte)((uint)(iVar5 * 0x10000) >> 0x18) | (short)iVar5 * 0x100;
  local_862b = (undefined1)((uint)iVar5 >> 0x10);
  local_862c = 1;
  iVar16 = iVar16 + 0xd1;
  FUN_000378f0(auStack_8628,&local_8a2c);
  local_4124 = CONCAT31(local_4124._1_3_,(char)iVar16);
  local_4128 = CONCAT13((char)((uint)iVar16 >> 8),CONCAT12(1,(short)DAT_000309e4));
  iVar5 = FUN_0003619c(uVar27,&local_4128,5,0);
  if ((iVar5 == 5) && (iVar5 = FUN_0003619c(uVar27,&local_862c,iVar16,0), iVar16 == iVar5)) {
    FUN_0002b9b0(&local_8d80,&local_862c,iVar16);
    uVar22 = DAT_00030a10;
    iVar5 = 0;
    do {
      local_4124 = 1;
      local_4128 = uVar27;
      iVar16 = FUN_0003668c(&local_4128,1,uVar22);
      if (iVar16 < 1) {
        return 0;
      }
      iVar16 = FUN_0003614c(uVar27,&local_8ca0 + iVar5,5 - iVar5,0);
      cVar3 = local_8ca0;
      uVar2 = DAT_00030a10;
      iVar5 = iVar5 + iVar16;
      if (iVar16 < 1) {
        return 0;
      }
    } while (iVar5 < 5);
    uVar18 = local_8c9c & 0xff | (uint)bStack_8c9d << 8;
    if ((uVar18 < 0x4101) && (uVar18 != 0)) {
      iVar5 = 0;
      while( true ) {
        local_4124 = 1;
        local_4128 = uVar27;
        iVar16 = FUN_0003668c(&local_4128,1,uVar2);
        if (iVar16 < 1) break;
        iVar16 = FUN_0003614c(uVar27,(int)&local_8228 + iVar5,uVar18 - iVar5,0);
        iVar5 = iVar5 + iVar16;
        if (iVar16 < 1) {
          return 0;
        }
        if ((int)uVar18 <= iVar5) {
          if (cVar3 != '\x16' || uVar18 < 0x27) {
            return 0;
          }
          if ((char)local_8228 != '\x02') {
            return 0;
          }
          if (uVar18 < ((uint)local_8226 << 8 | (uint)local_8228._1_1_ << 0x10 | (uint)local_8225) +
                       4) {
            return 0;
          }
          uVar9 = (uint)local_8202;
          if ((int)uVar18 < (int)(auStack_8201 + (uVar9 - (int)&local_8228) + 8)) {
            return 0;
          }
          if ((CONCAT21(CONCAT11(auStack_8201[uVar9 + 1],auStack_8201[uVar9]),
                        auStack_8201[uVar9 + 1]) & 0xffff) != DAT_000309e8) {
            return 0;
          }
          puVar10 = (ushort *)(auStack_8201 + uVar9 + 5);
          puVar28 = (ushort *)
                    ((int)puVar10 +
                    ((uint)(*(ushort *)(auStack_8201 + uVar9 + 3) >> 8) |
                    (*(ushort *)(auStack_8201 + uVar9 + 3) & 0xff) << 8));
          if ((ushort *)((int)&local_8228 + uVar18) < puVar28) {
            return 0;
          }
          puVar26 = (ushort *)(auStack_8201 + uVar9 + 9);
          if (puVar28 < puVar26) {
            return 0;
          }
          local_90f4 = 0;
          puVar6 = &local_9024;
          local_9024 = 0;
          local_9020 = 0;
          local_901c = 0;
          local_9018 = 0;
          local_9014 = 0;
          local_9010 = 0;
          local_900c = 0;
          local_9008 = 0;
          do {
            uVar9 = (uint)(puVar10[1] >> 8) | (puVar10[1] & 0xff) << 8;
            if (((0x23 < uVar9 && (ushort)(*puVar10 >> 8 | *puVar10 << 8) == 0x33) &&
                ((ushort)(puVar10[2] >> 8 | puVar10[2] << 8) == 0x1d)) &&
               ((ushort)(puVar10[3] >> 8 | puVar10[3] << 8) == 0x20)) {
              puVar6 = (undefined4 *)FUN_000378f0(puVar6,puVar10 + 4);
              local_90f4 = 1;
            }
            puVar10 = (ushort *)((int)puVar26 + uVar9);
            puVar26 = puVar10 + 2;
          } while (puVar26 <= puVar28);
          if (local_90f4 == 0) {
            return 0;
          }
          FUN_0002b9b0(&local_8d80,&local_8228,uVar18);
          FUN_0002d31c(auStack_9004,puVar23,&local_9024);
          local_8fd8 = 0;
          local_8fd4 = 0;
          local_8fd0 = 0;
          local_8fcc = 0;
          local_8fc8 = 0;
          local_8fe4 = 0;
          local_8fe0 = 0;
          local_4128 = 0;
          local_4124 = 0;
          local_8fdc = 0;
          local_4120 = 0;
          local_411c = 0;
          local_4118 = 0;
          local_4114 = 0;
          local_4110 = 0;
          local_410c = 0;
          FUN_0002c1f8(&local_4128,0x20,&local_8fe4,0x20,auStack_8fc4);
          local_4128 = DAT_00030a34;
          local_411c = DAT_00030a3c;
          local_4124 = DAT_00030a38;
          local_4120 = DAT_00030a40;
          local_4114 = DAT_00030a4c;
          local_4118 = DAT_00030a44;
          local_4110 = DAT_00030a50;
          local_410c = DAT_00030a48;
          puVar6 = param_1 + 9;
          puVar31 = param_1 + 1;
          local_4108 = 0;
          local_4104 = 0;
          local_40c0 = 0;
          FUN_0002be58(&local_4128,auStack_8fa4);
          FUN_000378f0(auStack_8d10,&local_8d80,0x70);
          FUN_0002be58(auStack_8d10,auStack_8f04);
          FUN_0002c450(auStack_8fc4,DAT_000309fc + 0x30c18,7,auStack_8fa4,0x20,auStack_8f84,0x20);
          FUN_0002c1f8(auStack_8f84,0x20,auStack_9004,0x20,auStack_8f64);
          FUN_0002c450(auStack_8f64,DAT_00030a00 + 0x30c5c,0xc,auStack_8f04,0x20,auStack_8f44,0x20);
          iVar5 = DAT_00030a08;
          FUN_0002c450(auStack_8f64,DAT_00030a04 + 0x30c84,0xc,auStack_8f04,0x20,auStack_8f24,0x20);
          FUN_0002c450(auStack_8f44,iVar5 + 0x30c94,3,0,0,puVar31,0x20);
          iVar16 = DAT_00030a0c + 0x30cc4;
          FUN_0002c450(auStack_8f44,iVar16,2,0,0,puVar6,0xc);
          FUN_0002c450(auStack_8f24,iVar5 + 0x30c94,3,0,0,param_1 + 0xc,0x20);
          local_911c = 0;
          FUN_0002c450(auStack_8f24,iVar16,2,0,0,param_1 + 0x14,0xc);
          uVar27 = DAT_00030a10;
          do {
            do {
              iVar5 = FUN_0002f86c(param_1,&local_4128,0x4100,&local_90b1,uVar27);
              if (iVar5 < 0) {
                return 0;
              }
            } while ((local_90b1 != '\x16') || (uVar27 = DAT_00030a10, iVar5 < 4));
            iVar16 = 0;
            do {
              uVar18 = (uint)*(byte *)((int)&local_4128 + iVar16 + 2) << 8 |
                       (uint)*(byte *)((int)&local_4128 + iVar16 + 1) << 0x10 |
                       (uint)*(byte *)((int)&local_4128 + iVar16 + 3);
              uVar9 = uVar18 + 4;
              if ((uint)(iVar5 - iVar16) < uVar9) {
                return 0;
              }
              iVar11 = iVar16 + 4;
              uVar12 = local_911c ^ 1;
              if (*(char *)((int)&local_4128 + iVar16) != '\v') {
                uVar12 = 0;
              }
              if (uVar12 == 0) {
                if (*(char *)((int)&local_4128 + iVar16) == '\x14') {
                  FUN_000378f0(&local_8ca0,&local_8d80,0x70);
                  if (0x1f < uVar18) {
                    uVar18 = 0x20;
                  }
                  FUN_000378f0(auStack_8ee4,(int)&local_4128 + iVar11,uVar18);
                  FUN_0002b9b0(&local_8d80,(int)&local_4128 + iVar16,uVar9);
                  if (local_911c == 0) {
                    return 0;
                  }
                  pcVar21 = (char *)(DAT_00030a14 + 0x30f93);
                  pcVar19 = (char *)(DAT_00030a14 + 0x30f13);
                  uVar9 = 0;
                  goto LAB_00030efc;
                }
              }
              else if (uVar18 == 0) {
                local_911c = 0;
              }
              else {
                uVar12 = (uint)*(byte *)((int)&local_4128 + iVar11);
                if (((uVar18 < uVar12 + 4) || ((uVar18 - uVar12) - 1 < 6)) ||
                   (iVar13 = uVar12 + 1 + iVar11,
                   (uVar18 - uVar12) - 7 <
                   ((uint)*(byte *)((int)&local_4128 + iVar13 + 4) << 8 |
                    (uint)*(byte *)((int)&local_4128 + iVar13 + 3) << 0x10 |
                   (uint)*(byte *)((int)&local_4128 + iVar13 + 5)))) {
                  local_911c = 0;
                }
                else {
                  local_8c38 = 0;
                  local_8ca0 = (char)DAT_00030a34;
                  uStack_8c9f = (undefined2)((uint)DAT_00030a34 >> 8);
                  bStack_8c9d = (byte)((uint)DAT_00030a34 >> 0x18);
                  local_8c9c = DAT_00030a38;
                  local_8c94 = DAT_00030a3c;
                  local_8c98 = DAT_00030a40;
                  local_8c90 = DAT_00030a44;
                  local_8c84 = DAT_00030a48;
                  local_8c8c = DAT_00030a4c;
                  local_8c88 = DAT_00030a50;
                  local_8c80 = 0;
                  local_8c7c = 0;
                  local_911c = local_90f4;
                  FUN_0002b9b0(&local_8ca0,(int)&local_4128 + iVar13 + 6);
                  FUN_0002be58(&local_8ca0,auStack_8ec4);
                }
              }
              iVar13 = (int)&local_4128 + iVar16;
              iVar16 = uVar18 + iVar11;
              FUN_0002b9b0(&local_8d80,iVar13,uVar9);
              uVar27 = DAT_00030a10;
            } while (iVar16 + 4 <= iVar5);
          } while( true );
        }
      }
    }
  }
  return 0;
LAB_00030efc:
  pcVar14 = pcVar19 + -0x20;
  do {
    pcVar14 = pcVar14 + 1;
    if (*pcVar14 != '\0') {
      iVar5 = FUN_00037ce8(pcVar19 + -0x1f,auStack_8ec4,0x20);
      uVar9 = local_911c;
      if (iVar5 == 0) goto LAB_00030f48;
      break;
    }
  } while (pcVar19 != pcVar14);
  pcVar19 = pcVar19 + 0x20;
  if (pcVar19 == pcVar21) {
    if (uVar9 == 1) {
      return 0;
    }
LAB_00030f48:
    iVar16 = DAT_00030a18 + 0x30f68;
    FUN_0002c450(auStack_8f24,iVar16,8,0,0,auStack_8ea4,0x20);
    FUN_0002be58(&local_8ca0,auStack_8f04);
    FUN_0002c1f8(auStack_8ea4,0x20,auStack_8f04,0x20,auStack_8e84);
    iVar5 = FUN_00037ce8(auStack_8ee4,auStack_8e84,uVar18);
    if (iVar5 != 0) {
      return 0;
    }
    FUN_000378f0(auStack_8d10,&local_8d80,0x70);
    FUN_0002be58(auStack_8d10,auStack_8f04);
    FUN_0002c450(auStack_8f64,DAT_00030a1c + 0x31020,7,auStack_8fa4,0x20,auStack_8f84,0x20);
    FUN_0002c1f8(auStack_8f84,0x20,&local_8fe4,0x20,auStack_8e64);
    FUN_0002c450(auStack_8e64,DAT_00030a20 + 0x31060,0xc,auStack_8f04,0x20,auStack_8e44,0x20);
    iVar5 = DAT_00030a28;
    FUN_0002c450(auStack_8e64,DAT_00030a24 + 0x31084,0xc,auStack_8f04,0x20,auStack_8e24,0x20);
    iVar5 = iVar5 + 0x31098;
    FUN_0002c450(auStack_8e44,iVar5,3,0,0,puVar31,0x20);
    iVar11 = DAT_00030a2c + 0x310c8;
    FUN_0002c450(auStack_8e44,iVar11,2,0,0,puVar6,0xc);
    FUN_0002c450(auStack_8e24,iVar5,3,0,0,param_1 + 0xc,0x20);
    FUN_0002c450(auStack_8e24,iVar11,2,0,0,param_1 + 0x14,0xc);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    FUN_0002c450(auStack_8f44,iVar16,8,0,0,auStack_8e04,0x20);
    FUN_0002be58(&local_8d80,auStack_8f04);
    FUN_0002c1f8(auStack_8e04,0x20,auStack_8f04,0x20,&local_8de4);
    local_8da4 = DAT_00030a30;
    local_8da0 = local_8de4;
    uStack_8d9c = uStack_8de0;
    uStack_8d98 = uStack_8ddc;
    uStack_8d94 = uStack_8dd8;
    local_8d90 = local_8dd4;
    uStack_8d8c = uStack_8dd0;
    uStack_8d88 = uStack_8dcc;
    uStack_8d84 = uStack_8dc8;
    FUN_000378f0(auStack_8dc4,puVar31,0x20);
    FUN_000378f0(auStack_90b0,puVar6,0xc);
    FUN_0002c450(auStack_8f44,iVar5,3,0,0,puVar31,0x20);
    FUN_0002c450(auStack_8f44,iVar11,2,0,0,puVar6,0xc);
    uVar27 = param_1[0x18];
    uVar22 = param_1[0x19];
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    iVar5 = FUN_0002f2c4(param_1,0x16,&local_8da4,0x24);
    if (iVar5 < 0) {
      return 0;
    }
    FUN_000378f0(puVar31,auStack_8dc4,0x20);
    FUN_000378f0(puVar6,auStack_90b0,0xc);
    param_1[0x18] = uVar27;
    param_1[0x19] = uVar22;
    FUN_0002b9b0(&local_8d80,&local_8da4,0x24);
    return local_911c;
  }
  goto LAB_00030efc;
}

// Function: FUN_000313a4 @ 000313a4

void FUN_000313a4(undefined1 *param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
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

// Function: FUN_000313ec @ 000313ec

void FUN_000313ec(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0002f2c4(param_1,0x17,param_2,param_3);
  return;
}

// Function: FUN_00031400 @ 00031400

void FUN_00031400(void)

{
  FUN_0002f86c();
  return;
}

// Function: FUN_00031424 @ 00031424

void FUN_00031424(void)

{
  FUN_0002f86c();
  return;
}

// Function: FUN_00031450 @ 00031450

void FUN_00031450(undefined1 *param_1,char *param_2,int param_3)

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

// Function: FUN_000319ac @ 000319ac

int FUN_000319ac(int param_1)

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
    iVar7 = *(int *)(DAT_00031b34 + 0x319d4);
    if (iVar7 == 0) {
      piVar8 = (int *)(DAT_00031b38 + 0x319e4);
      iVar7 = *piVar8;
      if (iVar7 == 0) {
        iVar5 = FUN_00036300(2,2,0);
        if (-1 < iVar5) {
          local_20 = 2;
          local_1c = iVar7;
          local_18 = iVar7;
          local_14 = iVar7;
          local_1c = FUN_00035b54(DAT_00031b44);
          uVar2 = FUN_00035b78(0x35);
          local_20 = CONCAT22(uVar2,(undefined2)local_20);
          iVar7 = FUN_00035a10(iVar5,&local_20,0x10);
          if (iVar7 == 0) {
            local_24 = 0x10;
            iVar7 = FUN_00035a48(iVar5,&local_20,&local_24);
            if (iVar7 == 0) {
              *piVar8 = local_1c;
            }
          }
          FUN_0003ab30(iVar5);
        }
        piVar8 = (int *)(DAT_00031b3c + 0x31a68);
        iVar7 = *piVar8;
        if (iVar7 == 0) {
          iVar7 = FUN_00035b54(DAT_00031b40);
          *piVar8 = iVar7;
        }
      }
    }
  }
  else {
    uVar3 = FUN_000363c0();
    FUN_00032864(uVar3,*(undefined4 *)(param_1 + 0xa0));
    bVar1 = *(byte *)(param_1 + extraout_r1 + 0x80);
    iVar7 = *(int *)(param_1 + extraout_r1 * 4);
    if (bVar1 < 0x20) {
      if (bVar1 == 0) {
        iVar7 = FUN_000363c0();
        uVar4 = FUN_000363c0();
        uVar4 = uVar4 & 0xffff | iVar7 << 0x10;
      }
      else {
        uVar6 = FUN_00036114(iVar7);
        uVar4 = FUN_000363c0();
        uVar4 = uVar4 ^ (uVar6 ^ uVar4) & -1 << (uint)(byte)(0x20 - bVar1);
      }
      iVar7 = FUN_00035b54(uVar4);
      return iVar7;
    }
  }
  return iVar7;
}

// Function: FUN_00031bb4 @ 00031bb4

void FUN_00031bb4(undefined4 param_1)

{
  *(undefined4 *)(DAT_00031bc4 + 0x31bc0) = param_1;
  return;
}

// Function: FUN_00031bc8 @ 00031bc8

int FUN_00031bc8(void)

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
  
  iVar3 = *(int *)(DAT_00031cc8 + 0x31bdc);
  if (iVar3 == 0) {
    piVar4 = (int *)(DAT_00031ccc + 0x31bec);
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar2 = FUN_00036300(2,2,0);
      if (-1 < iVar2) {
        local_20 = 2;
        local_1c = iVar3;
        local_18 = iVar3;
        local_14 = iVar3;
        local_1c = FUN_00035b54(DAT_00031cd8);
        uVar1 = FUN_00035b78(0x35);
        local_20 = CONCAT22(uVar1,(undefined2)local_20);
        iVar3 = FUN_00035a10(iVar2,&local_20,0x10);
        if (iVar3 == 0) {
          local_24 = 0x10;
          iVar3 = FUN_00035a48(iVar2,&local_20,&local_24);
          if (iVar3 == 0) {
            *piVar4 = local_1c;
          }
        }
        FUN_0003ab30(iVar2);
      }
      piVar4 = (int *)(DAT_00031cd0 + 0x31c24);
      iVar3 = *piVar4;
      if (iVar3 == 0) {
        iVar3 = FUN_00035b54(DAT_00031cd4);
        *piVar4 = iVar3;
      }
    }
  }
  return iVar3;
}

// Function: FUN_00031cdc @ 00031cdc

undefined4 FUN_00031cdc(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  byte *pbVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  char cVar20;
  char *pcVar21;
  uint uVar22;
  bool bVar23;
  char *pcStack_1e8c;
  char acStack_1e70 [256];
  undefined1 auStack_1d70 [320];
  undefined1 auStack_1c30 [512];
  char acStack_1a30 [512];
  undefined1 auStack_1830 [1024];
  byte abStack_1430 [1024];
  char acStack_1030 [4100];
  
  FUN_00020cd8();
  FUN_0002b4dc();
  FUN_000240e0();
  iVar4 = FUN_0003ab24(0);
  uVar1 = DAT_0003241c;
  iVar11 = DAT_00032418;
  iVar5 = DAT_00032414;
  iVar19 = DAT_00032410;
  uVar14 = DAT_0003240c;
  pcVar18 = acStack_1030;
  if (*(int *)(DAT_000323e8 + 0x31d0c) == 0) {
    pbVar9 = (byte *)(DAT_00032404 + 0x3216b);
    pcVar21 = (char *)(DAT_00032408 + 0x3216f);
    *(int *)(DAT_000323e8 + 0x31d0c) = 1;
    do {
      uVar16 = iVar19 * (uVar14 + iVar5 + (uVar14 + iVar5 >> 0xd));
      pbVar9 = pbVar9 + 1;
      uVar16 = uVar16 + (uVar16 >> 0x11) & 7;
      uVar22 = iVar19 * (uVar14 + (uVar14 >> 0xd));
      uVar14 = uVar14 + iVar11;
      pcVar21 = pcVar21 + 1;
      *pcVar21 = (*pbVar9 << (8 - uVar16 & 0xff) | *pbVar9 >> uVar16) -
                 ((char)uVar22 + (char)(uVar22 >> 0x11));
      iVar2 = DAT_00032420;
    } while (uVar14 != uVar1);
    pcVar21 = (char *)(DAT_00032420 + 0x321e4);
    *(char **)(DAT_00032424 + 0x321ec) = pcVar21;
    iVar19 = DAT_00032428;
    iVar5 = 1;
    *(undefined1 *)(iVar2 + 0x3223c) = 0;
    do {
      pcVar6 = pcVar21 + 1;
      bVar23 = iVar5 == 5;
      if (iVar5 < 6) {
        bVar23 = *pcVar21 == '\0';
      }
      if (bVar23) {
        *(char **)(iVar19 + 0x32204 + iVar5 * 4) = pcVar6;
        iVar5 = iVar5 + 1;
      }
      pcVar21 = pcVar6;
    } while (pcVar6 != (char *)(iVar2 + 0x3223c));
    iVar19 = DAT_0003242c + 0x3222c;
  }
  else {
    iVar19 = *(int *)(DAT_000323ec + 0x31d30);
  }
  iVar5 = FUN_0003832c(iVar19);
  iVar19 = FUN_000383c4(iVar4,iVar19,iVar5);
  if (iVar19 == 0) {
    cVar20 = *(char *)(iVar4 + iVar5);
    pcVar21 = (char *)(iVar4 + iVar5);
    if (cVar20 != '\0') {
      pcVar6 = (char *)FUN_00038118(pcVar21,0x2f);
      pcVar7 = (char *)FUN_00038118(pcVar21,0x3a);
      if ((pcVar7 == (char *)0x0) || (pcVar6 != (char *)0x0 && pcVar6 <= pcVar7)) {
        if (cVar20 == '/') {
          pcVar21 = acStack_1e70;
        }
        else {
          iVar19 = 0;
          pcVar7 = acStack_1e70;
          do {
            *pcVar7 = cVar20;
            pcVar21 = pcVar21 + 1;
            cVar20 = *pcVar21;
            iVar19 = iVar19 + 1;
            pcVar7 = pcVar7 + 1;
          } while (iVar19 != 0xff && (cVar20 != '\0' && cVar20 != '/'));
          pcVar21 = acStack_1e70 + iVar19;
        }
        puVar8 = (undefined1 *)0x50;
        *pcVar21 = '\0';
      }
      else {
        if (pcVar21 < pcVar7) {
          uVar14 = 0;
          pcVar10 = acStack_1e70;
          do {
            pcVar12 = pcVar21 + 1;
            uVar14 = uVar14 + 1;
            bVar23 = 0xfe < uVar14;
            if (uVar14 != 0xff) {
              bVar23 = pcVar12 <= pcVar7;
            }
            *pcVar10 = *pcVar21;
            pcVar10 = pcVar10 + 1;
            pcVar21 = pcVar12;
          } while (bVar23 && (uVar14 != 0xff && pcVar7 != pcVar12));
          pcVar21 = acStack_1e70 + uVar14;
        }
        else {
          pcVar21 = acStack_1e70;
        }
        *pcVar21 = '\0';
        puVar8 = (undefined1 *)FUN_00037880(pcVar7 + 1);
        if (DAT_000323f0 < puVar8 + -1) {
          return 0xffffffff;
        }
      }
      pcVar21 = acStack_1e70;
      if (acStack_1e70[0] != '\0') {
        if (pcVar6 == (char *)0x0) {
          iVar19 = 1;
          acStack_1a30[0] = '/';
          acStack_1a30[1] = '\0';
        }
        else {
          cVar20 = *pcVar6;
          if (cVar20 == '\0') goto LAB_000323c8;
          iVar19 = 0;
          pcVar7 = acStack_1a30;
          do {
            *pcVar7 = cVar20;
            pcVar6 = pcVar6 + 1;
            cVar20 = *pcVar6;
            iVar19 = iVar19 + 1;
            if (cVar20 == '\0') break;
            pcVar7 = pcVar7 + 1;
          } while (iVar19 != DAT_000323f4);
        }
        acStack_1a30[iVar19] = '\0';
        while( true ) {
          pcStack_1e8c = acStack_1a30;
          pcVar18[0] = '\0';
          pcVar18[1] = '\0';
          pcVar18[2] = '\0';
          pcVar18[3] = '\0';
          iVar19 = FUN_000314f4(auStack_1d70,pcVar18,0x140,pcVar21);
          if ((iVar19 == 0) ||
             ((puVar8 != (undefined1 *)0x50 &&
              ((iVar19 = FUN_000314c0(auStack_1d70,pcVar18,0x140,0x3a), iVar19 == 0 ||
               (iVar19 = FUN_00031548(auStack_1d70,pcVar18,0x140,puVar8), iVar19 == 0)))))) break;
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
          pcVar18[-0xffffffff00000e50] = '\x02';
          pcVar18[-0xffffffff00000e4f] = '\0';
          uVar3 = FUN_00035b78((uint)puVar8 & 0xffff);
          *(undefined2 *)(pcVar18 + -0xe4e) = uVar3;
          iVar5 = FUN_0001f988(pcVar21,pcVar21 + -0xc);
          iVar19 = DAT_000323f8;
          if (iVar5 != 0) {
            return 0xffffffff;
          }
          puVar8 = auStack_1c30;
          iVar5 = FUN_0003ace8(*(undefined4 *)(DAT_000323f8 + 0x31f98),puVar8,DAT_000323f4);
          if (iVar5 < 0) {
            return 0xffffffff;
          }
          pcVar18[iVar5 + -0xc00] = '\0';
          FUN_0003ae1c(puVar8);
          pbVar9 = (byte *)FUN_00036300(2,1,0);
          if ((int)pbVar9 < 0) {
            return 0xffffffff;
          }
          iVar5 = FUN_00035a10(pbVar9,pcVar21 + -0x10,0x10);
          if (iVar5 != 0) {
LAB_00032378:
            FUN_0003ab30(pbVar9);
            return 0xffffffff;
          }
          pcVar21 = pcVar21 + -0x14;
          uVar15 = *(undefined4 *)(iVar19 + 0x31f8c);
          pcVar18[-0xffffffff00000e54] = '\0';
          pcVar18[-0xffffffff00000e53] = '\0';
          pcVar18[-0xffffffff00000e52] = '\0';
          pcVar18[-0xffffffff00000e51] = '\0';
          iVar5 = FUN_000314f4(auStack_1830,pcVar21,0x400,uVar15);
          if (((((iVar5 == 0) ||
                (iVar5 = FUN_000314f4(auStack_1830,pcVar21,0x400,pcStack_1e8c), iVar5 == 0)) ||
               (iVar5 = FUN_000314f4(auStack_1830,pcVar21,0x400,*(undefined4 *)(iVar19 + 0x31f90)),
               iVar5 == 0)) ||
              ((iVar5 = FUN_000314f4(auStack_1830,pcVar21,0x400,auStack_1d70), iVar5 == 0 ||
               (iVar19 = FUN_000314f4(auStack_1830,pcVar21,0x400,*(undefined4 *)(iVar19 + 0x31f94)),
               iVar19 == 0)))) ||
             ((iVar19 = FUN_0003619c(pbVar9,auStack_1830,*(undefined4 *)(pcVar18 + -0xe54),0),
              iVar19 < 0 || (iVar19 = FUN_0003372c(puVar8,DAT_00032400,DAT_000323fc), iVar19 < 0))))
          goto LAB_00032378;
          pcVar21 = (char *)0x0;
          pcVar6 = pcVar21;
LAB_000320ac:
          iVar5 = FUN_0003614c(pbVar9,pcVar18,0x1000,0);
          if (0 < iVar5) {
            if (3 < iVar5) {
              iVar11 = 0;
              pcVar7 = pcVar18;
              do {
                if (((*pcVar7 == '\r') && (pcVar7[1] == '\n')) &&
                   ((pcVar7[2] == '\r' && (pcVar7[3] == '\n')))) {
                  if (pcVar6 == (char *)0x1) goto LAB_0003224c;
                  iVar5 = iVar5 - (iVar11 + 4);
                  if (iVar5 < 1) {
                    pcVar6 = (char *)0x1;
                  }
                  else {
                    iVar11 = FUN_0003ae84(iVar19,pcVar18 + iVar11 + 4,iVar5);
                    if (iVar11 < 0) goto LAB_00032370;
                    pcVar6 = (char *)0x1;
                    pcVar21 = pcVar21 + iVar5;
                  }
                  goto LAB_000320ac;
                }
                iVar11 = iVar11 + 1;
                pcVar7 = pcVar7 + 1;
              } while (iVar5 + -3 != iVar11);
            }
            if (pcVar6 != (char *)0x0) {
LAB_0003224c:
              iVar11 = FUN_0003ae84(iVar19,pcVar18,iVar5);
              if (iVar11 < 0) goto LAB_00032370;
              pcVar21 = pcVar21 + iVar5;
            }
            goto LAB_000320ac;
          }
          FUN_0003ab30(iVar19);
          FUN_0003ab30(pbVar9);
          if ((int)pcVar21 < 0x3e9) {
            return 0;
          }
          FUN_00036954(puVar8,DAT_000323fc);
          iVar19 = FUN_0003372c(*(undefined4 *)(DAT_00032430 + 0x322bc),0);
          if (iVar19 < 0) {
            FUN_00037fe4(abStack_1430,0,0x400);
          }
          else {
            pbVar9 = abStack_1430;
            iVar5 = FUN_0003acb4(iVar19,pbVar9,DAT_00032434);
            FUN_0003ab30(iVar19);
            if ((-1 < iVar5) && (pcVar18[iVar5 + -0x400] = '\0', iVar5 != 0)) {
              pbVar13 = pbVar9;
              do {
                pbVar17 = pbVar13 + 1;
                if (*pbVar13 == 0) {
                  *pbVar13 = 0x20;
                }
                pbVar13 = pbVar17;
              } while (pbVar9 + iVar5 != pbVar17);
            }
            uVar14 = (uint)(byte)pcVar18[-0x400];
            pcVar21 = (char *)(uVar14 & 0xdf);
            if ((pcVar18[-0x400] & 0xdfU) != 0) {
              pcVar21 = (char *)0x0;
              pbVar13 = pbVar9;
              do {
                pbVar13 = pbVar13 + 1;
                uVar14 = (uint)*pbVar13;
                pcVar21 = pcVar21 + 1;
              } while ((*pbVar13 & 0xdf) != 0);
            }
            if (uVar14 == 0x20) {
              pcVar21 = pcVar21 + 1;
              uVar14 = (uint)(byte)(pcVar18 + (int)pcVar21)[-0x400];
            }
            if (uVar14 != 0) {
              iVar5 = FUN_000364d0();
              if (iVar5 != 0) {
                return 0;
              }
              FUN_0003640c(puVar8,puVar8,pbVar9 + (int)pcVar21,0);
              FUN_0003ab24(0);
LAB_00032370:
              FUN_0003ab30(iVar19);
              goto LAB_00032378;
            }
          }
          iVar19 = FUN_000364d0();
          if (iVar19 != 0) {
            return 0;
          }
          FUN_0003640c(puVar8,puVar8,0);
          FUN_0003ab24(0);
          pcVar18 = (char *)0x0;
LAB_000323c8:
          acStack_1a30[0] = '/';
          acStack_1a30[1] = '\0';
        }
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_00031cf4 @ 00031cf4

undefined4 FUN_00031cf4(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  byte *pbVar16;
  char *pcVar17;
  int iVar18;
  char cVar19;
  char *pcVar20;
  uint uVar21;
  bool bVar22;
  char *local_1e84;
  char local_1e68 [256];
  undefined1 auStack_1d68 [320];
  undefined1 auStack_1c28 [512];
  char local_1a28 [512];
  undefined1 auStack_1828 [1024];
  byte local_1428 [1024];
  char local_1028 [4100];
  
  uVar1 = DAT_0003241c;
  iVar10 = DAT_00032418;
  iVar4 = DAT_00032414;
  iVar18 = DAT_00032410;
  uVar13 = DAT_0003240c;
  pcVar17 = local_1028;
  if (*(int *)(DAT_000323e8 + 0x31d0c) == 0) {
    pbVar8 = (byte *)(DAT_00032404 + 0x3216b);
    pcVar20 = (char *)(DAT_00032408 + 0x3216f);
    *(int *)(DAT_000323e8 + 0x31d0c) = 1;
    do {
      uVar15 = iVar18 * (uVar13 + iVar4 + (uVar13 + iVar4 >> 0xd));
      pbVar8 = pbVar8 + 1;
      uVar15 = uVar15 + (uVar15 >> 0x11) & 7;
      uVar21 = iVar18 * (uVar13 + (uVar13 >> 0xd));
      uVar13 = uVar13 + iVar10;
      pcVar20 = pcVar20 + 1;
      *pcVar20 = (*pbVar8 << (8 - uVar15 & 0xff) | *pbVar8 >> uVar15) -
                 ((char)uVar21 + (char)(uVar21 >> 0x11));
      iVar2 = DAT_00032420;
    } while (uVar13 != uVar1);
    pcVar20 = (char *)(DAT_00032420 + 0x321e4);
    *(char **)(DAT_00032424 + 0x321ec) = pcVar20;
    iVar18 = DAT_00032428;
    iVar4 = 1;
    *(undefined1 *)(iVar2 + 0x3223c) = 0;
    do {
      pcVar5 = pcVar20 + 1;
      bVar22 = iVar4 == 5;
      if (iVar4 < 6) {
        bVar22 = *pcVar20 == '\0';
      }
      if (bVar22) {
        *(char **)(iVar18 + 0x32204 + iVar4 * 4) = pcVar5;
        iVar4 = iVar4 + 1;
      }
      pcVar20 = pcVar5;
    } while (pcVar5 != (char *)(iVar2 + 0x3223c));
    iVar18 = DAT_0003242c + 0x3222c;
  }
  else {
    iVar18 = *(int *)(DAT_000323ec + 0x31d30);
  }
  iVar4 = FUN_0003832c(iVar18);
  iVar18 = FUN_000383c4(param_1,iVar18,iVar4);
  if (iVar18 == 0) {
    cVar19 = *(char *)(param_1 + iVar4);
    pcVar20 = (char *)(param_1 + iVar4);
    if (cVar19 != '\0') {
      pcVar5 = (char *)FUN_00038118(pcVar20,0x2f);
      pcVar6 = (char *)FUN_00038118(pcVar20,0x3a);
      if ((pcVar6 == (char *)0x0) || (pcVar5 != (char *)0x0 && pcVar5 <= pcVar6)) {
        if (cVar19 == '/') {
          pcVar20 = local_1e68;
        }
        else {
          iVar18 = 0;
          pcVar6 = local_1e68;
          do {
            *pcVar6 = cVar19;
            pcVar20 = pcVar20 + 1;
            cVar19 = *pcVar20;
            iVar18 = iVar18 + 1;
            pcVar6 = pcVar6 + 1;
          } while (iVar18 != 0xff && (cVar19 != '\0' && cVar19 != '/'));
          pcVar20 = local_1e68 + iVar18;
        }
        puVar7 = (undefined1 *)0x50;
        *pcVar20 = '\0';
      }
      else {
        if (pcVar20 < pcVar6) {
          uVar13 = 0;
          pcVar9 = local_1e68;
          do {
            pcVar11 = pcVar20 + 1;
            uVar13 = uVar13 + 1;
            bVar22 = 0xfe < uVar13;
            if (uVar13 != 0xff) {
              bVar22 = pcVar11 <= pcVar6;
            }
            *pcVar9 = *pcVar20;
            pcVar9 = pcVar9 + 1;
            pcVar20 = pcVar11;
          } while (bVar22 && (uVar13 != 0xff && pcVar6 != pcVar11));
          pcVar20 = local_1e68 + uVar13;
        }
        else {
          pcVar20 = local_1e68;
        }
        *pcVar20 = '\0';
        puVar7 = (undefined1 *)FUN_00037880(pcVar6 + 1);
        if (DAT_000323f0 < puVar7 + -1) {
          return 0xffffffff;
        }
      }
      pcVar20 = local_1e68;
      if (local_1e68[0] != '\0') {
        if (pcVar5 == (char *)0x0) {
          iVar18 = 1;
          local_1a28[0] = '/';
          local_1a28[1] = '\0';
        }
        else {
          cVar19 = *pcVar5;
          if (cVar19 == '\0') goto LAB_000323c8;
          iVar18 = 0;
          pcVar6 = local_1a28;
          do {
            *pcVar6 = cVar19;
            pcVar5 = pcVar5 + 1;
            cVar19 = *pcVar5;
            iVar18 = iVar18 + 1;
            if (cVar19 == '\0') break;
            pcVar6 = pcVar6 + 1;
          } while (iVar18 != DAT_000323f4);
        }
        local_1a28[iVar18] = '\0';
        while( true ) {
          local_1e84 = local_1a28;
          pcVar17[0] = '\0';
          pcVar17[1] = '\0';
          pcVar17[2] = '\0';
          pcVar17[3] = '\0';
          iVar18 = FUN_000314f4(auStack_1d68,pcVar17,0x140,pcVar20);
          if ((iVar18 == 0) ||
             ((puVar7 != (undefined1 *)0x50 &&
              ((iVar18 = FUN_000314c0(auStack_1d68,pcVar17,0x140,0x3a), iVar18 == 0 ||
               (iVar18 = FUN_00031548(auStack_1d68,pcVar17,0x140,puVar7), iVar18 == 0)))))) break;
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
          pcVar17[-0xffffffff00000e50] = '\x02';
          pcVar17[-0xffffffff00000e4f] = '\0';
          uVar3 = FUN_00035b78((uint)puVar7 & 0xffff);
          *(undefined2 *)(pcVar17 + -0xe4e) = uVar3;
          iVar4 = FUN_0001f988(pcVar20,pcVar20 + -0xc);
          iVar18 = DAT_000323f8;
          if (iVar4 != 0) {
            return 0xffffffff;
          }
          puVar7 = auStack_1c28;
          iVar4 = FUN_0003ace8(*(undefined4 *)(DAT_000323f8 + 0x31f98),puVar7,DAT_000323f4);
          if (iVar4 < 0) {
            return 0xffffffff;
          }
          pcVar17[iVar4 + -0xc00] = '\0';
          FUN_0003ae1c(puVar7);
          pbVar8 = (byte *)FUN_00036300(2,1,0);
          if ((int)pbVar8 < 0) {
            return 0xffffffff;
          }
          iVar4 = FUN_00035a10(pbVar8,pcVar20 + -0x10,0x10);
          if (iVar4 != 0) {
LAB_00032378:
            FUN_0003ab30(pbVar8);
            return 0xffffffff;
          }
          pcVar20 = pcVar20 + -0x14;
          uVar14 = *(undefined4 *)(iVar18 + 0x31f8c);
          pcVar17[-0xffffffff00000e54] = '\0';
          pcVar17[-0xffffffff00000e53] = '\0';
          pcVar17[-0xffffffff00000e52] = '\0';
          pcVar17[-0xffffffff00000e51] = '\0';
          iVar4 = FUN_000314f4(auStack_1828,pcVar20,0x400,uVar14);
          if (((((iVar4 == 0) ||
                (iVar4 = FUN_000314f4(auStack_1828,pcVar20,0x400,local_1e84), iVar4 == 0)) ||
               (iVar4 = FUN_000314f4(auStack_1828,pcVar20,0x400,*(undefined4 *)(iVar18 + 0x31f90)),
               iVar4 == 0)) ||
              ((iVar4 = FUN_000314f4(auStack_1828,pcVar20,0x400,auStack_1d68), iVar4 == 0 ||
               (iVar18 = FUN_000314f4(auStack_1828,pcVar20,0x400,*(undefined4 *)(iVar18 + 0x31f94)),
               iVar18 == 0)))) ||
             ((iVar18 = FUN_0003619c(pbVar8,auStack_1828,*(undefined4 *)(pcVar17 + -0xe54),0),
              iVar18 < 0 || (iVar18 = FUN_0003372c(puVar7,DAT_00032400,DAT_000323fc), iVar18 < 0))))
          goto LAB_00032378;
          pcVar20 = (char *)0x0;
          pcVar5 = pcVar20;
LAB_000320ac:
          iVar4 = FUN_0003614c(pbVar8,pcVar17,0x1000,0);
          if (0 < iVar4) {
            if (3 < iVar4) {
              iVar10 = 0;
              pcVar6 = pcVar17;
              do {
                if (((*pcVar6 == '\r') && (pcVar6[1] == '\n')) &&
                   ((pcVar6[2] == '\r' && (pcVar6[3] == '\n')))) {
                  if (pcVar5 == (char *)0x1) goto LAB_0003224c;
                  iVar4 = iVar4 - (iVar10 + 4);
                  if (iVar4 < 1) {
                    pcVar5 = (char *)0x1;
                  }
                  else {
                    iVar10 = FUN_0003ae84(iVar18,pcVar17 + iVar10 + 4,iVar4);
                    if (iVar10 < 0) goto LAB_00032370;
                    pcVar5 = (char *)0x1;
                    pcVar20 = pcVar20 + iVar4;
                  }
                  goto LAB_000320ac;
                }
                iVar10 = iVar10 + 1;
                pcVar6 = pcVar6 + 1;
              } while (iVar4 + -3 != iVar10);
            }
            if (pcVar5 != (char *)0x0) {
LAB_0003224c:
              iVar10 = FUN_0003ae84(iVar18,pcVar17,iVar4);
              if (iVar10 < 0) goto LAB_00032370;
              pcVar20 = pcVar20 + iVar4;
            }
            goto LAB_000320ac;
          }
          FUN_0003ab30(iVar18);
          FUN_0003ab30(pbVar8);
          if ((int)pcVar20 < 0x3e9) {
            return 0;
          }
          FUN_00036954(puVar7,DAT_000323fc);
          iVar18 = FUN_0003372c(*(undefined4 *)(DAT_00032430 + 0x322bc),0);
          if (iVar18 < 0) {
            FUN_00037fe4(local_1428,0,0x400);
          }
          else {
            pbVar8 = local_1428;
            iVar4 = FUN_0003acb4(iVar18,pbVar8,DAT_00032434);
            FUN_0003ab30(iVar18);
            if ((-1 < iVar4) && (pcVar17[iVar4 + -0x400] = '\0', iVar4 != 0)) {
              pbVar12 = pbVar8;
              do {
                pbVar16 = pbVar12 + 1;
                if (*pbVar12 == 0) {
                  *pbVar12 = 0x20;
                }
                pbVar12 = pbVar16;
              } while (pbVar8 + iVar4 != pbVar16);
            }
            uVar13 = (uint)(byte)pcVar17[-0x400];
            pcVar20 = (char *)(uVar13 & 0xdf);
            if ((pcVar17[-0x400] & 0xdfU) != 0) {
              pcVar20 = (char *)0x0;
              pbVar12 = pbVar8;
              do {
                pbVar12 = pbVar12 + 1;
                uVar13 = (uint)*pbVar12;
                pcVar20 = pcVar20 + 1;
              } while ((*pbVar12 & 0xdf) != 0);
            }
            if (uVar13 == 0x20) {
              pcVar20 = pcVar20 + 1;
              uVar13 = (uint)(byte)(pcVar17 + (int)pcVar20)[-0x400];
            }
            if (uVar13 != 0) {
              iVar4 = FUN_000364d0();
              if (iVar4 != 0) {
                return 0;
              }
              FUN_0003640c(puVar7,puVar7,pbVar8 + (int)pcVar20,0);
              FUN_0003ab24(0);
LAB_00032370:
              FUN_0003ab30(iVar18);
              goto LAB_00032378;
            }
          }
          iVar18 = FUN_000364d0();
          if (iVar18 != 0) {
            return 0;
          }
          FUN_0003640c(puVar7,puVar7,0);
          FUN_0003ab24(0);
          pcVar17 = (char *)0x0;
LAB_000323c8:
          local_1a28[0] = '/';
          local_1a28[1] = '\0';
        }
      }
    }
  }
  return 0xffffffff;
}

// Function: FUN_0003288c @ 0003288c

ulonglong FUN_0003288c(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00032b00:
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
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00032b00;
    }
LAB_000329a8:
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
  if (uVar11 - 1 != 0 && 0xfffff < uVar7) goto LAB_000329a8;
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
      goto LAB_00032a28;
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
LAB_00032a28:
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

// Function: FUN_00032890 @ 00032890

ulonglong FUN_00032890(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00032b00:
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
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00032b00;
    }
LAB_000329a8:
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
  if (uVar9 - 1 != 0 && 0xfffff < uVar11) goto LAB_000329a8;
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
      goto LAB_00032a28;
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
LAB_00032a28:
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

// Function: FUN_00032b3c @ 00032b3c

ulonglong FUN_00032b3c(uint param_1)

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
      goto LAB_00032a28;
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
LAB_00032a28:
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

// Function: FUN_00032b60 @ 00032b60

ulonglong FUN_00032b60(uint param_1)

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
      goto LAB_00032a28;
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
LAB_00032a28:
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

// Function: FUN_00032b88 @ 00032b88

ulonglong FUN_00032b88(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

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
      goto LAB_00032a28;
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
LAB_00032a28:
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

// Function: FUN_00032d30 @ 00032d30

undefined8 FUN_00032d30(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar10 == 0) goto LAB_00032e14;
        }
        bVar12 = param_1 < uVar4;
        uVar11 = param_1 - uVar4;
        param_1 = uVar11 * 2 + 1;
        param_2 = (param_2 - (uVar5 + bVar12)) * 2 + (uint)CARRY4(uVar11,uVar11) +
                  (uint)(0xfffffffe < uVar11 * 2);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_00032e14:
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

// Function: FUN_00032e50 @ 00032e50

uint FUN_00032e50(uint param_1)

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
     (uVar2 = (uint)*(short *)(DAT_00033010 + 0x32e70 + param_1 * 2), uVar2 == 0)) {
    puVar3 = (undefined4 *)FUN_00033558();
    *puVar3 = 0x16;
    return 0xffffffff;
  }
  if ((int)(uVar2 + 1) < 0 == SCARRY4(uVar2,1)) {
    return uVar2;
  }
  if ((int)(uVar2 + 0x100) < 0 != SCARRY4(uVar2,0x100)) {
    FUN_000353a8(uVar2 & 0x3fff,&local_148);
    if (auStack_144[0] == 0xffffffff && local_148 == 0xffffffff) {
      return 0xffffffff;
    }
    bVar5 = auStack_144[0] != 0 || auStack_144[0] < (0x7fffffff < local_148);
    goto LAB_00032ecc;
  }
  switch(uVar2 & 0xff) {
  case 1:
    uVar2 = DAT_0003301c;
    break;
  case 2:
    uVar2 = 0x20000;
    break;
  case 3:
    uVar2 = 0x8000;
    break;
  case 4:
    uVar2 = *(uint *)(DAT_00033014 + 0x32f50);
    break;
  case 5:
    goto LAB_00032ed0;
  case 6:
    goto LAB_00032f38;
  case 7:
LAB_00032f38:
    local_148 = 1;
    FUN_00037fe4(auStack_144,0,0x7c);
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
    goto LAB_00032fa4;
  case 9:
LAB_00032fa4:
    FUN_0003396c(&local_148);
    if (local_114 == 0) {
      local_114 = 1;
    }
    if (param_1 != 0x55) {
      local_138 = local_134 + local_12c;
    }
    uVar6 = FUN_00032ca0((int)((ulonglong)local_138 * (ulonglong)local_114),
                         (int)((ulonglong)local_138 * (ulonglong)local_114 >> 0x20),
                         *(undefined4 *)(DAT_00033018 + 0x33008),0);
    uVar2 = (uint)((ulonglong)uVar6 >> 0x20);
    local_148 = (uint)uVar6;
    bVar5 = uVar2 != 0 || uVar2 < (0x7fffffff < local_148);
LAB_00032ecc:
    if (!bVar5) {
      return local_148;
    }
    goto LAB_00032ed0;
  case 10:
    uVar2 = 0;
    break;
  case 0xb:
LAB_00032ed0:
    uVar2 = 0x7fffffff;
  }
  return uVar2;
}

// Function: FUN_0003309c @ 0003309c

int FUN_0003309c(undefined4 *param_1)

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
        piVar4 = (int *)FUN_00033558();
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

// Function: FUN_00033124 @ 00033124

void FUN_00033124(void)

{
  return;
}

// Function: FUN_00033128 @ 00033128

void FUN_00033128(int param_1,char *param_2)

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
  
  iVar11 = DAT_00033300;
  FUN_00037fe4(auStack_b0,0,0x98);
  iVar11 = iVar11 + 0x3315c;
  **(int **)(iVar11 + DAT_00033304) = param_1;
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 4;
    iVar6 = iVar6 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar6 * 4);
  uVar7 = DAT_00033308 + 0x33184;
  *(uint **)(DAT_00033308 + 0x3318c) = puVar4;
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
  *(undefined4 *)(DAT_0003330c + 0x331a0) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_00033310 + 0x331b4) = local_30;
  }
  *(undefined4 *)(DAT_00033314 + 0x331e0) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_00033318 + 0x331e0);
  }
  **(undefined4 **)(iVar11 + DAT_0003331c) = param_2;
  puVar5 = *(undefined4 **)(iVar11 + DAT_00033320);
  do {
    *puVar5 = param_2;
    pcVar8 = param_2;
    do {
      param_2 = pcVar8 + 1;
      cVar3 = *pcVar8;
      if (cVar3 == '\0') {
        FUN_0003afec(auStack_b0);
        FUN_00033124(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          iVar11 = FUN_00037fe4(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if (iVar11 < 0) {
            pcVar2 = (code *)software_udf(0,0x332a4);
            (*pcVar2)();
          }
          iVar6 = 0;
          do {
            if (((*(ushort *)(iVar11 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_00033324 + 0x332b8 < 0)) {
              pcVar2 = (code *)software_udf(0,0x332d4);
              (*pcVar2)();
            }
            iVar6 = iVar6 + 1;
            iVar11 = iVar11 + 8;
          } while (iVar6 != 3);
          *(undefined1 *)(DAT_0003332c + 0x332fa) = 1;
        }
        return;
      }
      pcVar8 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// Function: FUN_00033330 @ 00033330

void FUN_00033330(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_00033364;
  _DT_INIT();
  puVar3 = *(undefined4 **)(iVar1 + 0x33348 + DAT_0003336c);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x33348 + DAT_00033368); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// Function: FUN_000333e0 @ 000333e0

void FUN_000333e0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(DAT_00033488 + 0x333f4);
  piVar4 = *(int **)(DAT_0003348c + 0x33400);
  piVar3 = piVar4;
  for (iVar2 = 0; iVar1 != iVar2; iVar2 = iVar2 + 1) {
    if (*piVar3 == param_1) {
      *piVar3 = param_2;
      thunk_FUN_0003404c();
      return;
    }
    if ((*piVar3 == 0) && (param_2 != 0)) {
      *piVar3 = param_2;
      param_2 = 0;
    }
    piVar3 = piVar3 + 1;
  }
  if (param_2 != 0) {
    iVar1 = thunk_FUN_0003b4dc(piVar4,(iVar1 + 1) * 4);
    if (iVar1 != 0) {
      piVar3 = (int *)(DAT_00033494 + 0x3343c);
      *(int *)(DAT_00033490 + 0x33438) = iVar1;
      iVar2 = *piVar3;
      *piVar3 = iVar2 + 1;
      *(int *)(iVar1 + iVar2 * 4) = param_2;
      return;
    }
    return;
  }
  return;
}

// Function: FUN_00033498 @ 00033498

undefined4 FUN_00033498(int param_1,undefined4 param_2,int param_3)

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
    pcVar2 = (char *)FUN_00038138(param_1,0x3d);
    iVar7 = (int)pcVar2 - param_1;
    if ((iVar7 != 0) && (*pcVar2 == '\0')) {
      if ((param_3 == 0) && (iVar3 = FUN_0003b1d8(param_1), iVar3 != 0)) {
        return 0;
      }
      iVar3 = FUN_0003832c(param_2);
      iVar4 = thunk_FUN_00034f78(iVar7 + 2 + iVar3);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      FUN_000378f0(iVar4,param_1,iVar7);
      *(undefined1 *)(iVar4 + iVar7) = 0x3d;
      FUN_000378f0(iVar4 + iVar7 + 1,param_2,iVar3 + 1);
      piVar8 = *(int **)(DAT_0003b388 + 0x3b280 + DAT_0003b38c);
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
          iVar5 = FUN_000383c4(iVar4,*piVar9,iVar7 + 1,piVar6,uVar10,unaff_r4,unaff_r5,unaff_r6,
                               unaff_r7,unaff_r8);
          if (iVar5 == 0) {
            iVar7 = *piVar9;
            *piVar9 = iVar4;
            goto LAB_0003b2c4;
          }
          iVar3 = iVar3 + 1;
          piVar6 = extraout_r3_00;
          piVar9 = piVar9 + 1;
        }
      }
      iVar7 = (iVar3 + 2) * 4;
      if (*piVar8 == *(int *)(DAT_0003b390 + 0x3b2f4)) {
        iVar5 = thunk_FUN_0003b4dc(*piVar8,iVar7);
        if (iVar5 != 0) {
LAB_0003b350:
          *(int *)(iVar5 + iVar7 + -8) = iVar4;
          *(undefined4 *)(iVar5 + iVar7 + -4) = 0;
          iVar7 = 0;
          *(int *)(DAT_0003b398 + 0x3b370) = iVar5;
          *piVar8 = iVar5;
          if (iVar4 == 0) {
            return 0;
          }
LAB_0003b2c4:
          FUN_000333e0(iVar7,iVar4);
          return 0;
        }
      }
      else {
        iVar5 = thunk_FUN_00034f78(iVar7);
        if (iVar5 != 0) {
          if (iVar3 != 0) {
            FUN_000378f0(iVar5,*piVar8,iVar7 + -8);
          }
          thunk_FUN_0003404c(*(undefined4 *)(DAT_0003b394 + 0x3b350));
          goto LAB_0003b350;
        }
      }
      thunk_FUN_0003404c(iVar4);
      return 0xffffffff;
    }
  }
  puVar1 = (undefined4 *)FUN_00033558();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// Function: FUN_00033574 @ 00033574

void FUN_00033574(void)

{
  return;
}

// Function: FUN_00033814 @ 00033814

void FUN_00033814(void)

{
  FUN_000337e0(0);
  return;
}

// Function: FUN_000338a8 @ 000338a8

void FUN_000338a8(void)

{
  FUN_00033830();
  return;
}

// Function: FUN_000338d8 @ 000338d8

void FUN_000338d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  software_interrupt(0);
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_000337b8(param_1,param_2,param_3,param_4,param_1,&uStack_c,param_3);
  return;
}

// Function: FUN_00033980 @ 00033980

int FUN_00033980(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 != 0) && ((int)((ulonglong)param_1 * (ulonglong)param_2 >> 0x20) != 0)) {
    puVar4 = (undefined4 *)
             FUN_00033558(param_1,param_2,(int)((ulonglong)param_1 * (ulonglong)param_2));
    *puVar4 = 0xc;
    return 0;
  }
  param_1 = param_1 * param_2;
  iVar1 = thunk_FUN_00034f78(param_1);
  if ((iVar1 == 0) ||
     ((*(int *)(DAT_00033a68 + 0x339b8) == 0 && (iVar2 = FUN_000351ec(), iVar2 != 0)))) {
    return iVar1;
  }
  if (0xfff < param_1) {
    uVar6 = iVar1 + param_1;
    uVar5 = uVar6 & 0xfff;
LAB_000339e0:
    uVar6 = FUN_00037fe4(uVar6 - uVar5,0);
    param_1 = uVar6 - iVar1;
    if (0xfff < param_1) {
      uVar3 = uVar6 - 0x1000;
      iVar2 = 0x1000 - uVar6;
      do {
        uVar5 = uVar6 + iVar2;
        if ((*(int *)(uVar6 - 8) != 0 || *(int *)(uVar6 - 0x10) != 0) ||
            (*(int *)(uVar6 - 4) != 0 || *(int *)(uVar6 - 0xc) != 0)) goto LAB_000339e0;
        uVar6 = uVar6 - 0x10;
      } while (uVar3 != uVar6);
      uVar5 = 0;
      goto LAB_000339e0;
    }
  }
  iVar1 = FUN_00037fe4(iVar1,0,param_1);
  return iVar1;
}

// Function: FUN_0003404c @ 0003404c

void FUN_0003404c(int param_1)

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
    iVar3 = FUN_00033b18();
    iVar4 = FUN_00033c90();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x3409c);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x340ac);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x340bc);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x340cc);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x340e0);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x340f0);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_0003425c + 0x34144);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_00033558();
        uVar9 = *puVar5;
        FUN_000358e0(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_00034260;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x341a8);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00034264 + 0x34203) != '\0') {
          FUN_00038bf4(DAT_00034268 + 0x34214);
        }
        FUN_00033cdc(&local_30,iVar3,uVar11);
        FUN_00038cec(DAT_0003426c + 0x34234);
        if (local_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_00033558();
        uVar9 = *puVar5;
        FUN_000359e8(local_30,local_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x3419b) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_00033a74(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// Function: FUN_00034314 @ 00034314

void FUN_00034314(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_000342c8();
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
    pcVar2 = (code *)software_udf(0,0x34370);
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
      pcVar2 = (code *)software_udf(0,0x343a0);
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

// Function: FUN_00034528 @ 00034528

int * FUN_00034528(void)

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
  
  iVar9 = DAT_0003484c;
  if (*(int *)(DAT_00034844 + 0x34540) == 0) {
    local_20 = (int)&local_20 * DAT_00034848;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_00034850;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x3456c) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        FUN_000378f0(&local_20,*(int *)(*(int *)(iVar9 + 0x3456c) + iVar4 + 4) + 8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_00034850 + 0x34588) = local_20;
    *(undefined4 *)(iVar2 + 0x3458c) = local_1c;
    *(undefined4 *)(iVar2 + 0x34590) = 1;
  }
  iVar9 = DAT_00034854;
  piVar10 = *(int **)(DAT_00034854 + 0x345ac);
  uVar3 = *(uint *)(DAT_00034858 + 0x345c0);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_00034854 + 0x345b4) == 0) {
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      if ((*(int *)(DAT_00034854 + 0x345b8) == 0) &&
         (iVar9 = *(int *)(DAT_00034854 + 0x34790), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + uVar3;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_00034854 + 0x34790) = 0;
          iVar4 = uVar3 * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          FUN_000358f4(*(undefined4 *)(DAT_0003485c + 0x34834),uVar3,0,0x32,0xffffffff);
        }
        iVar9 = DAT_00034860;
        *(int *)((int)&DAT_00034850 + DAT_00034860) = iVar4;
        *(uint *)(iVar9 + 0x34688) = iVar4 - uVar3;
        bVar1 = false;
        *(uint *)(iVar9 + 0x34678) = uVar3 >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_00034864;
      if (*(int *)(DAT_00034864 + 0x34694) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_00034864 + 0x34698) & 0xff);
        iVar2 = FUN_000358f4(0,iVar4 * uVar3,0,0x22,0xffffffff);
        if (iVar2 == -1) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x34694) = (uVar3 >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 0x346a4) = iVar2 + uVar3;
        *(int *)(iVar9 + 0x34698) = *(int *)(iVar9 + 0x34698) + 1;
      }
      puVar11 = *(undefined4 **)(DAT_00034868 + 0x34718);
      if (((uint)puVar11 & uVar3 - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = FUN_000359a4(puVar11,uVar3,3), iVar9 != 0)) &&
         (piVar10 = (int *)FUN_00033558(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_0003486c;
      *(int *)(DAT_0003486c + 0x3472c) = *(int *)(DAT_0003486c + 0x3472c) + -1;
      *(undefined4 **)(iVar9 + 0x3473c) = puVar11 + 0x400;
      if (*(int *)(iVar9 + 0x34738) == 0) {
        *(undefined4 **)(iVar9 + 0x34734) = puVar11;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x34738) + 8) = puVar11;
      }
      iVar9 = DAT_00034870;
      puVar8 = (undefined4 *)(DAT_00034870 + 0x34740);
      *(undefined4 **)(DAT_00034870 + 0x34768) = puVar11;
      uVar5 = *(undefined4 *)(iVar9 + 0x34744);
      *puVar11 = *puVar8;
      puVar11[1] = uVar5;
      puVar11[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x34758) = 0xaa;
      *(undefined4 **)(iVar9 + 0x34754) = puVar11 + 4;
    }
    iVar9 = DAT_00034874;
    piVar10 = *(int **)(DAT_00034874 + 0x34778);
    *(int *)(DAT_00034874 + 0x3477c) = *(int *)(DAT_00034874 + 0x3477c) + -1;
    *(int **)(iVar9 + 0x34778) = piVar10 + 6;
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
      if (piVar10 != *(int **)(iVar9 + 0x345ac)) goto LAB_000345d4;
    }
    *(int **)(iVar9 + 0x345ac) = piVar7;
  }
LAB_000345d4:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// Function: FUN_0003487c @ 0003487c

int FUN_0003487c(uint param_1,int param_2)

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
  iVar11 = DAT_00034f24 + 0x34890;
  piVar14 = *(int **)(iVar11 + iVar16 * 4);
  if (piVar14 != (int *)0x0) {
    uVar6 = piVar14[3];
    if (uVar6 == 0) {
      piVar12 = (int *)piVar14[1];
      if (piVar14[4] != 0) {
        *(int **)(iVar11 + iVar16 * 4) = piVar12;
LAB_00034b5c:
        uVar6 = piVar12[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar12 + 5) & 0x1f))) &&
           ((*(byte *)(piVar12 + 5) & 0x20) != 0)) {
          piVar12 = (int *)piVar12[1];
          *(int **)(DAT_00034f4c + 0x34b90 + iVar16 * 4) = piVar12;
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
                           (DAT_00034f58 + 0x34c44 + (*(ushort *)(piVar14 + 5) >> 5 & 0x7e)) * 0x10;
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
            *(int **)(DAT_00034f50 + 0x34bc4 + iVar16 * 4) = piVar14;
          }
        }
        if (piVar14[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x34bd4);
          (*pcVar2)();
        }
        iVar11 = 2 << (*(byte *)(piVar14[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_00034f54 + 0x34c00);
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
                pcVar2 = (code *)software_udf(0,0x34ec0);
                (*pcVar2)();
              }
              uVar13 = (*(ushort *)(piVar14 + 5) >> 6 & 0x3f) - 7;
              if (uVar13 < 0x20) {
                iVar11 = DAT_00034f74 + 0x34ee8 + uVar13;
                cVar7 = *(char *)(iVar11 + 0x1d0);
                if (cVar7 != '\0') {
                  *(char *)(iVar11 + 0x1d0) = cVar7 + -1;
                }
              }
              goto LAB_00034ef8;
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
      piVar12 = *(int **)(DAT_00034f28 + 0x34904 + iVar16 * 4);
      if (piVar12 != (int *)0x0) goto LAB_00034b5c;
    }
    else {
LAB_00034ef8:
      uVar13 = -uVar6 & uVar6;
      piVar14[3] = uVar6 & ~-uVar6;
      if (uVar13 != 0) {
        return 0x1f - LZCOUNT(-uVar13 & uVar13);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_00034f2c + 0x3491c + param_1 * 2);
  iVar8 = FUN_00034528();
  iVar11 = uVar6 * 0x10;
  if (iVar8 != 0) {
    iVar17 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_00034f30 + 0x3493c + iVar17 * 4);
    uVar13 = *(uint *)(DAT_00034f34 + 0x34968);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_00034f38 + 0x34960 + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_00034f38 + 0x34960 + param_1 * 3 + 1) << 2) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = 0;
      }
      uVar15 = (uint)*(byte *)(DAT_00034f3c + 0x34990 + param_1 * 3 + iVar9);
    }
    else {
      for (uVar15 = (uint)*(byte *)(DAT_00034f5c + 0x34cb4 + (param_1 & 3));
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
        iVar9 = DAT_00034f40 + 0x349d8 + (param_1 - 7);
        bVar3 = *(byte *)(iVar9 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar9 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_00034f40 + 0x34bc8) - (uint)*(byte *)(iVar9 + 0x1b0)) < 10)) {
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
      uVar6 = FUN_0003449c();
      if (((uint)((int)param_1 < 0x20) & ~param_1) != 0) {
        uVar19 = uVar19 + *(int *)(DAT_00034f44 + 0x34a44 + (param_1 + 0x3d) * 4);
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
      piVar12 = (int *)FUN_000358f4(0,uVar6,3,0x22,0xffffffff);
      iVar9 = DAT_00034f60;
      if (piVar12 != (int *)0xffffffff) {
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfff | uVar6 & 0xfffff000;
        *(int *)(iVar9 + 0x34d44) = *(int *)(iVar9 + 0x34d44) + 1;
        iVar11 = FUN_00032438(0xff0,iVar11);
        uVar6 = iVar11 - 1;
        if ((int)uVar15 <= (int)uVar6) {
          uVar6 = uVar15 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_00034d5c:
        iVar11 = DAT_00034f64 + 0x34d70;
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
        FUN_00034270(iVar11 + iVar16 * 4,iVar8);
        return 0;
      }
      FUN_00037fe4(iVar8,0,0x18);
      iVar11 = DAT_00034f48 + 0x34b50;
    }
    else {
      iVar9 = iVar11 * uVar15 + 0xc;
      iVar11 = FUN_00034418(iVar9);
      iVar9 = FUN_0003487c(iVar11,iVar9);
      if (-1 < iVar9) {
        piVar12 = (int *)FUN_00034314(*(undefined4 *)(DAT_00034f70 + 0x34e50 + (iVar11 + 0xc) * 4),
                                      iVar9,(uint)*(ushort *)(DAT_00034f6c + 0x34e40 + iVar11 * 2) *
                                            0x10 + -4,*(undefined4 *)(DAT_00034f70 + 0x34e5c));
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
        goto LAB_00034d5c;
      }
      FUN_00037fe4(iVar8,0,0x18);
      iVar11 = DAT_00034f68 + 0x34e30;
    }
    FUN_00034270(iVar11 + 0x10,iVar8);
  }
  return -1;
}

// Function: FUN_00034f78 @ 00034f78

undefined4 FUN_00034f78(uint param_1)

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
  
  if (DAT_000351c4 < param_1) {
    puVar2 = (undefined4 *)FUN_00033558();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_000351c8 < param_1) {
    puVar3 = (uint *)FUN_000358f4(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_00034474();
    FUN_0003449c();
    uVar7 = FUN_00034528();
    iVar5 = DAT_000351d8;
    if (uVar7 == 0) {
      FUN_00038cec(DAT_000351d4 + 0x35100);
      FUN_000359e8(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x35140);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x35140) = iVar6 + 1;
    goto LAB_00035150;
  }
  uVar1 = FUN_00034418();
  FUN_00034474();
  iVar5 = DAT_000351cc + 0x34fb8;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00035054:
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
          uVar7 = *(uint *)(DAT_000351d0 + 0x35054 + (uVar1 + 0xc) * 4);
          goto LAB_00035054;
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
    iVar10 = FUN_0003487c(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_00038cec(DAT_000351e4 + 0x351ac);
      return 0;
    }
    uVar7 = *(uint *)(DAT_000351e8 + 0x351c0 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00035150:
  uVar9 = *(undefined4 *)(DAT_000351dc + 0x3516c);
  FUN_00038cec(DAT_000351e0 + 0x35168);
  uVar9 = FUN_00034314(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// Function: FUN_000353a8 @ 000353a8

int FUN_000353a8(int param_1,int *param_2,undefined4 param_3)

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
  iVar1 = FUN_000337b8(0,param_1,0,param_2);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00033558();
    if (*piVar2 != 0x26) {
      return iVar1;
    }
    software_interrupt(0);
    iVar1 = FUN_000337b8(param_1,&local_20);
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

// Function: FUN_0003572c @ 0003572c

undefined4 FUN_0003572c(void)

{
  return 0;
}

// Function: FUN_00035b54 @ 00035b54

uint FUN_00035b54(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00035b78 @ 00035b78

uint FUN_00035b78(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_00035e58 @ 00035e58

uint FUN_00035e58(int param_1,char *param_2,int param_3,undefined4 param_4)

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
          if (iVar10 == 1) goto LAB_00035ec8;
          iVar10 = 2;
          break;
        }
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 * 10 + (uint)*pbVar1 + -0x30;
      } while (iVar10 != 3);
      if (*param_2 == '0') {
        return 0;
      }
LAB_00035ec8:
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
      puVar6 = (undefined4 *)FUN_00033558();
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
        goto LAB_000360c8;
      }
      if (uVar12 == 7) {
        return 0;
      }
LAB_00035fa4:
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
LAB_00036054:
        if (uVar11 != 0xffffffff) {
LAB_000360c8:
          puVar13 = (undefined2 *)((int)&local_28 + uVar11 * 2);
          FUN_00037d2c((undefined2 *)((int)&local_28 + ((uVar11 + 7) - uVar12) * 2),puVar13,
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
        iVar5 = FUN_00035e58(2,param_2,param_3 + 0xc);
        return (uint)(0 < iVar5);
      }
    }
    else if (uVar12 != 7) {
      if (cVar2 == ':') {
        param_2 = param_2 + iVar5 + 1;
        goto LAB_00035fa4;
      }
      if (cVar2 == '.') {
        uVar9 = uVar11 >> 0x1f;
        if (5 < (int)uVar12) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          bVar3 = true;
          uVar12 = uVar12 + 1;
          goto LAB_00036054;
        }
      }
    }
  }
  return 0;
}

// Function: FUN_00036114 @ 00036114

uint FUN_00036114(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// Function: FUN_00036138 @ 00036138

uint FUN_00036138(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// Function: FUN_0003614c @ 0003614c

void FUN_0003614c(void)

{
  FUN_00036168();
  return;
}

// Function: FUN_0003619c @ 0003619c

void FUN_0003619c(void)

{
  FUN_000361b8();
  return;
}

// Function: FUN_000361f0 @ 000361f0

void FUN_000361f0(uint param_1,uint param_2,int param_3,uint *param_4,uint param_5)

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
  if ((param_1 != 0xffffffa4) || (param_2 != 1)) goto LAB_000362c8;
  if (param_3 < 0x41) {
    if (param_3 < 0x3f) goto LAB_000362c8;
    if (param_3 == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(param_3 + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_000362c8;
    if (param_5 < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_000362c8;
    }
    uVar1 = *param_4;
    iVar3 = param_4[1] + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = param_4[2];
    puVar4 = (uint *)param_4[3];
    if (iVar3 != 0) goto LAB_000362c8;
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
LAB_000362c8:
  iStack_20 = param_3;
  FUN_000337b8(uVar1,uVar2,iVar3,puVar4);
  return;
}

// Function: FUN_0003640c @ 0003640c

void FUN_0003640c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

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
  FUN_00036498();
  return;
}

// Function: FUN_000364cc @ 000364cc

void FUN_000364cc(void)

{
  return;
}

// Function: FUN_000364d0 @ 000364d0

int FUN_000364d0(void)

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
  
  FUN_000364cc(0xffffffff);
  FUN_00036854(auStack_a8);
  cVar1 = *(char *)(DAT_00036640 + 0x364ff);
  iVar6 = DAT_00036644 + 0x36504;
  if ('\0' < cVar1) {
    FUN_000364cc(0xffffffff);
    iVar5 = 0;
    FUN_00038e14();
    puVar3 = (undefined4 *)(DAT_00036648 + 0x3652c);
    do {
      if (*(int *)*puVar3 != 0) {
        FUN_00038bf4();
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 0xb);
    FUN_000344f0(0xffffffff);
    FUN_00038f78();
  }
  iVar5 = (**(code **)(DAT_0003664c + 0x36560))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = FUN_0003b970();
  puVar3 = (undefined4 *)FUN_00033558();
  uVar7 = *puVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_00036654);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    FUN_00038ffc();
    FUN_000344f0(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_00036650 + 0x365b4);
    do {
      if (*(undefined4 **)*puVar4 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar4 = 0;
        }
        else {
          FUN_00038cec();
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 != 0xb);
    FUN_00038e34();
    FUN_000364cc(iVar2 == 0);
  }
  FUN_0003687c(auStack_a8);
  FUN_000364cc(iVar2 == 0);
  if (iVar2 < 0) {
    *puVar3 = uVar7;
  }
  return iVar2;
}

// Function: FUN_000366c0 @ 000366c0

void FUN_000366c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
    if (bVar10) goto LAB_00036810;
  }
  lVar11 = FUN_00043654(iVar2,uVar3,DAT_0003681c,0);
  iVar4 = (int)((ulonglong)lVar11 >> 0x20);
  lVar1 = 0x7fffffffffffffff;
  bVar10 = -iVar8 - 1U < (uint)lVar11;
  iVar5 = 0x7fffffff - uVar7;
  iVar2 = DAT_00036824;
  iVar9 = DAT_00036820;
  if ((int)(iVar5 - (iVar4 + (uint)bVar10)) < 0 ==
      (SBORROW4(iVar5,iVar4) != SBORROW4(iVar5 - iVar4,(uint)bVar10))) {
    lVar1 = lVar11 + CONCAT44(uVar7,iVar8);
    uVar3 = (uint)lVar1;
    iVar2 = extraout_r2;
    if ((int)((ulonglong)lVar1 >> 0x20) + (uint)(0x7fffffff < uVar3) == 0) goto LAB_00036754;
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
  iVar8 = thunk_FUN_00038d50(DAT_00036828,param_1,param_2,param_3,param_4,puVar6,&local_40);
  if (iVar8 != -0x26) {
LAB_00036810:
    FUN_000337b8();
    return;
  }
LAB_00036754:
  if (param_5 == (int *)0x0) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = &local_38;
    local_38 = uVar3;
    local_34 = iVar2;
  }
  thunk_FUN_00038d50(0x8e,param_1,param_2,param_3,param_4,puVar6,0);
  FUN_000337b8();
  return;
}

// Function: FUN_0003682c @ 0003682c

longlong FUN_0003682c(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00036850 + 0x3684c) << 0x20;
}

// Function: FUN_00036854 @ 00036854

longlong FUN_00036854(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00036878 + 0x36874) << 0x20;
}

// Function: FUN_0003687c @ 0003687c

undefined8 FUN_0003687c(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// Function: FUN_000369e0 @ 000369e0

void FUN_000369e0(int param_1,uint *param_2)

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
    FUN_000337b8(0xfffffff7);
    return;
  }
  software_interrupt(0);
  iVar2 = param_1;
  if (param_1 == 0) {
    FUN_00037fe4(param_2,0,0x98);
    uVar1 = DAT_00036e68;
    param_2[4] = local_10c & 0xffff;
    param_2[5] = local_118;
    param_2[6] = local_114;
    param_2[7] = local_110;
    param_2[1] = local_a0 & 0xfffff000 | local_9c >> 0x14;
    uVar4 = DAT_00036e6c & local_9c << 0xc;
    uVar3 = DAT_00036e6c & local_a4 << 0xc;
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
    iVar2 = (int)&DAT_00036a04 + DAT_00036a04;
  }
  FUN_000337b8(param_1,iVar2);
  return;
}

// Function: FUN_00036ef4 @ 00036ef4

undefined4 FUN_00036ef4(undefined4 param_1,int *param_2)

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
  
  iVar1 = FUN_00036eb0(param_1,auStack_60);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00037fe4(param_2,0,0x60);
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

// Function: FUN_00036fb8 @ 00036fb8

void FUN_00036fb8(void)

{
  return;
}

// Function: FUN_00037400 @ 00037400

int FUN_00037400(int param_1,int param_2,int param_3,int param_4)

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
    unaff_r7 = FUN_0003bf2c(param_4);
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
    FUN_000378f0(param_1,uVar3,uVar4);
    param_1 = param_1 + uVar4;
    *(uint *)(param_4 + 4) = *(int *)(param_4 + 4) + uVar4;
    uVar5 = uVar6 - uVar4;
  }
  while( true ) {
    if (uVar5 == 0) {
      if (unaff_r7 != 0) {
        FUN_0003bff4(param_4);
      }
      return iVar2;
    }
    iVar1 = FUN_0003c314(param_4);
    if ((iVar1 != 0) || (iVar1 = (**(code **)(param_4 + 0x20))(param_4,param_1,uVar5), iVar1 == 0))
    break;
    uVar5 = uVar5 - iVar1;
    param_1 = param_1 + iVar1;
  }
  if (unaff_r7 != 0) {
    FUN_0003bff4(param_4);
  }
  iVar2 = FUN_00032438(uVar6 - uVar5,param_2);
  return iVar2;
}

// Function: FUN_00037508 @ 00037508

int FUN_00037508(void)

{
  FUN_00038bf4(DAT_00037524 + 0x37518);
  return (int)&DAT_00037524 + DAT_00037528;
}

// Function: FUN_0003752c @ 0003752c

void FUN_0003752c(void)

{
  FUN_00038cec((int)&DAT_00037538 + DAT_00037538);
  return;
}

// Function: FUN_0003753c @ 0003753c

int FUN_0003753c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  
  if (*(int *)(DAT_000375ec + 0x3759c) < 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_0003bf2c();
  }
  iVar1 = DAT_000375f0;
  iVar2 = FUN_0003c430(param_1,DAT_000375f0 + 0x37574);
  if (iVar2 < 0) {
    uVar3 = 1;
  }
  else if ((*(int *)(iVar1 + 0x375c4) == 10) ||
          (puVar4 = *(undefined1 **)(iVar1 + 0x37588), puVar4 == *(undefined1 **)(iVar1 + 0x37584)))
  {
    uVar3 = FUN_0003c050(DAT_000375f8 + 0x375e4,10);
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    *(undefined1 **)(iVar1 + 0x37588) = puVar4 + 1;
    *puVar4 = 10;
    uVar3 = 0;
  }
  if (iVar5 != 0) {
    FUN_0003bff4(DAT_000375f4 + 0x375cc);
  }
  return -uVar3;
}

// Function: FUN_00037714 @ 00037714

undefined4 FUN_00037714(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_00037fe4(auStack_b0,0,0x90);
  local_8c = DAT_000377bc + 0x37768;
  local_5c = &local_b8;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  if (param_2 < 0) {
    local_84 = auStack_c0;
    puVar1 = (undefined4 *)FUN_00033558();
    *puVar1 = 0x4b;
    uVar2 = 0xffffffff;
  }
  else {
    local_84 = auStack_c0;
    *param_1 = 0;
    uVar2 = FUN_0003e258(auStack_b0,param_3,param_4);
  }
  return uVar2;
}

// Function: FUN_000377c0 @ 000377c0

uint FUN_000377c0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x54);
  uVar3 = param_3 + 0x100;
  iVar1 = FUN_00037bf4(iVar2,0,uVar3);
  if (iVar1 != 0) {
    uVar3 = iVar1 - iVar2;
  }
  if (uVar3 < param_3) {
    param_3 = uVar3;
  }
  FUN_000378f0(param_2,iVar2,param_3);
  *(uint *)(param_1 + 4) = iVar2 + param_3;
  *(uint *)(param_1 + 8) = iVar2 + uVar3;
  *(uint *)(param_1 + 0x54) = iVar2 + uVar3;
  return param_3;
}

// Function: FUN_00037880 @ 00037880

int FUN_00037880(byte *param_1)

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
    if (uVar2 != 0x2d) goto LAB_000378bc;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_000378bc:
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

// Function: FUN_00037bf4 @ 00037bf4

uint * FUN_00037bf4(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  if (((uint)param_1 & 3) == 0) {
LAB_00037c6c:
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    puVar1 = param_1;
    if (((byte)*param_1 != param_2) && (3 < param_3)) {
      do {
        puVar3 = param_1 + 1;
        uVar2 = *param_1 ^ param_2 * 0x1010101;
        puVar1 = param_1;
        if ((uVar2 + DAT_00037ce0 & ~uVar2 & DAT_00037ce4) != 0) goto LAB_00037c48;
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
      if (((uint)param_1 & 3) == 0) goto LAB_00037c6c;
      puVar1 = param_1;
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
  }
LAB_00037c48:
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

// Function: FUN_00037d2c @ 00037d2c

undefined4 * FUN_00037d2c(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
      puVar8 = (undefined4 *)FUN_000378f0();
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

// Function: FUN_00038244 @ 00038244

undefined4 FUN_00038244(undefined4 param_1)

{
  FUN_0003f054();
  return param_1;
}

// Function: FUN_0003847c @ 0003847c

int FUN_0003847c(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint auStack_30 [9];
  
  FUN_00037fe4(auStack_30,0,0x20);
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

// Function: FUN_000388d8 @ 000388d8

byte * FUN_000388d8(byte *param_1,byte *param_2)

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
  
  if ((*param_2 == 0) || (param_1 = (byte *)FUN_00038118(), param_1 == (byte *)0x0)) {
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
  FUN_00037fe4(auStack_448,0,0x20);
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
      goto LAB_0003872c;
    }
  }
  local_454 = (byte *)0xffffffff;
  local_450 = (byte *)0x1;
  pbVar15 = (byte *)0x0;
LAB_0003872c:
  iVar5 = FUN_00037ce8(param_2,param_2 + (int)local_450,pbVar15);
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
LAB_00038778:
  do {
    pbVar10 = pbVar8 + -(int)param_1;
    pbVar9 = param_1;
    pbVar13 = pbVar8;
    while( true ) {
      pbVar8 = pbVar13;
      if (pbVar10 < pbVar11) {
        pbVar8 = (byte *)FUN_00037bf4(pbVar13,0,(uint)pbVar11 | 0x3f);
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
        goto LAB_00038778;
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
          goto LAB_00038778;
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

// Function: FUN_00038aa0 @ 00038aa0

int FUN_00038aa0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 == 0) && (param_1 = *(int *)(DAT_00038b50 + 0x38b28), param_1 == 0)) {
    return 0;
  }
  iVar1 = FUN_0003847c(param_1,param_2);
  iVar3 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    *(undefined4 *)(DAT_00038b54 + 0x38b44) = 0;
    return 0;
  }
  iVar1 = FUN_00038258(iVar3,param_2);
  if (*(char *)(iVar3 + iVar1) == '\0') {
    *(undefined4 *)(DAT_00038b48 + 0x38af4) = 0;
    return iVar3;
  }
  piVar2 = (int *)(DAT_00038b4c + 0x38b10);
  *(undefined1 *)(iVar3 + iVar1) = 0;
  *piVar2 = iVar3 + iVar1 + 1;
  return iVar3;
}

// Function: FUN_00038b58 @ 00038b58

int FUN_00038b58(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0003560c(param_1,DAT_00038b78,param_2);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return -iVar1;
}

// Function: FUN_00038b7c @ 00038b7c

undefined4 FUN_00038b7c(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 < 3) {
    uVar1 = FUN_0003560c(param_1,param_2 + 0x5402);
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_00033558();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// Function: FUN_00038d50 @ 00038d50

undefined8 FUN_00038d50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// Function: FUN_00038d78 @ 00038d78

void FUN_00038d78(void)

{
  return;
}

// Function: FUN_00038e44 @ 00038e44

undefined4 FUN_00038e44(void)

{
  return 0;
}

// Function: FUN_00038f04 @ 00038f04

void FUN_00038f04(void)

{
  (**(code **)(DAT_00038f18 + 0x38f14))();
  return;
}

// Function: FUN_00038f74 @ 00038f74

void FUN_00038f74(void)

{
  return;
}

// Function: FUN_0003905c @ 0003905c

void FUN_0003905c(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = DAT_000390ac;
  FUN_00038f04();
  piVar3 = (int *)(iVar1 + 0x39070);
  if (*piVar3 == 0) {
    return;
  }
  piVar2 = (int *)(DAT_000390b0 + 0x39088);
  FUN_0003f3dc(piVar3,piVar2,*piVar3,0);
  if (*piVar2 == 0) {
    return;
  }
  FUN_00038f38(piVar3,0);
  return;
}

// Function: FUN_000390b4 @ 000390b4

void FUN_000390b4(undefined4 param_1,undefined4 param_2)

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
  
  iVar1 = (**(code **)(DAT_000392d0 + 0x390c8))
                    (*(code **)(DAT_000392d0 + 0x390c8),param_2,1,param_1);
  *(undefined1 *)(iVar1 + -0x50) = extraout_r2;
  iVar10 = iVar1 + -0x70;
  *(undefined1 *)(iVar1 + -0x4f) = 0;
  *(undefined4 *)(iVar1 + -0x38) = extraout_r3;
  do {
    puVar6 = *(undefined4 **)(iVar1 + -0x34);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_00038f74();
      FUN_00036854(auStack_90);
      iVar2 = FUN_00038eb8(iVar1 + -0x58,2,1);
      if ((iVar2 == 3) && (*(int *)(iVar1 + -0x4c) != 0)) {
        FUN_0003a954();
      }
      iVar11 = iVar1 + -0x14;
      FUN_00038bf4(iVar11);
      FUN_00038f78();
      if (*(int *)(iVar1 + -0x68) != iVar10) {
        FUN_0003a988();
        while ((puVar6 = *(undefined4 **)(iVar1 + -0x2c), puVar6 != (undefined4 *)0x0 &&
               (puVar6 != (undefined4 *)(iVar1 + -0x2c)))) {
          iVar8 = puVar6[-2];
          uVar9 = puVar6[-4];
          *(undefined4 **)(iVar1 + -0x24) = puVar6;
          *(undefined4 *)(iVar1 + -0x2c) = *puVar6;
          do {
            iVar4 = puVar6[-3];
            iVar7 = FUN_00038eb8(puVar6 + -3,iVar4,0x40000000);
          } while (iVar4 != iVar7);
          if (iVar8 != 0) {
            iVar8 = 1;
          }
          *(undefined4 *)(iVar1 + -0x24) = 0;
          if (iVar8 != 0 || iVar4 < 0) {
            FUN_00038f38(puVar6 + -3,~uVar9 & 0x80);
          }
        }
        FUN_0003a990();
        FUN_00038f74();
        FUN_00038f74();
        iVar8 = DAT_000392d4;
        iVar7 = *(int *)(DAT_000392d4 + 0x391c0) + -1;
        *(int *)(DAT_000392d4 + 0x391c0) = iVar7;
        if (iVar7 == 0) {
          *(undefined1 *)(iVar8 + 0x391bf) = 0xff;
        }
        iVar8 = *(int *)(iVar1 + -0x68);
        *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(iVar1 + -0x6c);
        *(int *)(*(int *)(iVar1 + -0x6c) + 8) = iVar8;
        *(int *)(iVar1 + -0x68) = iVar10;
        *(int *)(iVar1 + -0x6c) = iVar10;
        if ((iVar2 == 3) && (*(int *)(iVar1 + -0x4c) != 0)) {
          FUN_0003682c(auStack_90);
          if (*(int *)(iVar1 + -0x28) != 0) {
            software_interrupt(0);
          }
          FUN_0003f61c(*(undefined4 *)(iVar1 + -0x4c),*(undefined4 *)(iVar1 + -0x48));
        }
        FUN_00038f04();
        *(undefined4 *)(iVar1 + -0x58) = 0;
        FUN_00038f04(iVar1 + -0x58,1);
        FUN_00038f38();
        *(undefined4 *)(iVar1 + -0x60) = 0;
        FUN_00038cec(iVar11);
        do {
          software_interrupt(0);
        } while( true );
      }
      FUN_00038ffc();
      FUN_00038cec(iVar11);
      *(int *)(iVar1 + -0x58) = iVar2;
      FUN_0003687c(auStack_90);
      FUN_00010570(0);
      puVar6 = extraout_r3_00;
    }
    pcVar5 = (code *)*puVar6;
    uVar3 = puVar6[1];
    *(undefined4 *)(iVar1 + -0x34) = puVar6[2];
    (*pcVar5)(uVar3);
  } while( true );
}

// Function: FUN_000393cc @ 000393cc

int FUN_000393cc(int *param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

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
  
  FUN_00037fe4(&local_cc,0,0x24);
  iVar8 = DAT_00039934 + 0x39410;
  if (*(char *)(DAT_00039930 + 0x39408) == '\0') {
    return 0x26;
  }
  iVar1 = (**(code **)(DAT_00039938 + 0x39428))();
  if (extraout_r3 == 0) {
    piVar2 = (int *)FUN_00037508();
    for (iVar11 = *piVar2; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0x38)) {
      FUN_00038f1c(iVar11);
    }
    FUN_0003752c();
    FUN_00038f1c(**(undefined4 **)(iVar8 + DAT_0003993c),local_a8);
    FUN_00038f1c(**(undefined4 **)(iVar8 + DAT_00039940),extraout_r1,0);
    FUN_00038f1c(**(undefined4 **)(iVar8 + DAT_00039944));
    local_a8[1] = 3;
    software_interrupt(0);
    *(undefined4 *)(iVar1 + -0x30) = *(undefined4 *)(iVar8 + DAT_00039948);
    local_a8[0] = iVar11;
    FUN_00038f74(1);
    *(undefined1 *)(DAT_0003994c + 0x394bd) = 1;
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
  FUN_00038e24();
  if (0xfffffffd < (int)param_2 - 1U) {
    local_cc = *(uint *)(DAT_00039950 + 0x394fc);
    local_c8 = *(uint *)(DAT_00039954 + 0x3950c);
  }
  uVar13 = local_cc;
  iVar11 = *(int *)(DAT_00039958 + 0x39534);
  piVar2 = *(int **)(iVar8 + DAT_0003995c);
  if (local_c4 == 0) {
    iVar8 = *(int *)(DAT_00039958 + 0x39540);
    uVar6 = (iVar8 + local_c8) - 1 & -iVar8;
    uVar9 = iVar11 + local_cc + -1 + iVar8 + *piVar2 & -iVar8;
    uVar13 = uVar9 + uVar6;
    if (uVar6 == 0) {
      uVar9 = 0;
      goto LAB_00039598;
    }
    uVar12 = FUN_000358f4(0,uVar13,0,0x22,0xffffffff);
    if (uVar12 == 0xffffffff) goto LAB_000398ec;
    uVar9 = FUN_000359a4(uVar12 + uVar6,uVar9,3);
    if (uVar9 != 0) {
      piVar4 = (int *)FUN_00033558();
      if (*piVar4 != 0x26) {
        FUN_000359e8(uVar12,uVar13);
        goto LAB_000398ec;
      }
      uVar9 = 0;
    }
LAB_000395d4:
    iVar8 = uVar12 + (uVar13 - *piVar2);
    if (uVar9 == 0) {
      local_e4 = uVar12 + uVar6;
      uVar9 = iVar8 - *(int *)(DAT_00039960 + 0x39604);
    }
  }
  else {
    local_e4 = local_c4 - local_cc;
    uVar6 = *piVar2 + iVar11;
    uVar9 = local_c4 & 0xfffffff0;
    if (local_cc >> 3 <= uVar6 || 0x7ff < uVar6) {
      uVar13 = *(int *)(DAT_00039958 + 0x39540) + -1 + uVar6 & -*(int *)(DAT_00039958 + 0x39540);
LAB_00039598:
      uVar12 = FUN_000358f4(0,uVar13,3,0x22,0xffffffff);
      if (uVar12 == 0xffffffff) {
LAB_000398ec:
        FUN_00038e34();
        return 0xb;
      }
      uVar6 = 0;
      goto LAB_000395d4;
    }
    iVar8 = uVar9 - *piVar2;
    uVar9 = iVar8 - iVar11;
    FUN_00037fe4(uVar9,0);
    if (iVar8 == 0) goto LAB_00039598;
    uVar12 = 0;
    uVar6 = uVar12;
  }
  iVar14 = DAT_00039964 + 0x39630;
  iVar11 = FUN_0003af54(iVar8 - *(int *)(DAT_00039964 + 0x39620));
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
  FUN_00036854(local_a8);
  FUN_000378f0(uVar10 - 8,local_a8,8);
  *(uint *)(uVar10 - 4) = *(uint *)(uVar10 - 4) & 0xfffffffe;
  FUN_00038f78();
  iVar8 = DAT_00039968;
  piVar2 = (int *)(DAT_00039968 + 0x396dc);
  if (*piVar2 == 0) {
    *(undefined1 *)(DAT_00039968 + 0x396db) = 1;
  }
  *(int *)(iVar8 + 0x396dc) = *piVar2 + 1;
  if (param_2 == (uint *)0xffffffff) {
    iVar8 = DAT_00039978 + 0x3990c;
  }
  else {
    iVar8 = DAT_0003996c + 0x39700;
  }
  iVar8 = FUN_0003f62c(iVar8,uVar10 - 0x14,DAT_00039974,uVar10 - 0x14,iVar11 + 0x10,iVar11 + 0x70,
                       DAT_00039970 + 0x3970c);
  if (iVar8 < 0) {
    iVar8 = -0xb;
LAB_00039910:
    iVar1 = DAT_0003997c;
    iVar14 = *(int *)(DAT_0003997c + 0x39920) + -1;
    *(int *)(DAT_0003997c + 0x39920) = iVar14;
    if (iVar14 == 0) {
      *(undefined1 *)(iVar1 + 0x3991f) = 0;
    }
  }
  else {
    if (local_bc != 0) {
      iVar8 = *(int *)(iVar11 + 0x10);
      software_interrupt(0);
      iVar14 = uVar10 - 0xc;
      do {
        iVar5 = *(int *)(uVar10 - 0xc);
        iVar3 = FUN_00038eb8(iVar14);
      } while (iVar5 != iVar3);
      if (iVar5 == 2) {
        FUN_00038f38(iVar14,1);
      }
      if ((iVar8 != 0) && (FUN_0003f3dc(iVar14,0,3), iVar8 < 0)) goto LAB_00039910;
    }
    iVar14 = *(int *)(iVar1 + -0x68);
    *(int *)(iVar11 + 4) = iVar1 + -0x70;
    *(int *)(iVar11 + 8) = iVar14;
    *(int *)(iVar14 + 4) = iVar11;
    *(int *)(*(int *)(iVar11 + 4) + 8) = iVar11;
  }
  FUN_00038ffc();
  FUN_0003687c(local_a8);
  FUN_00038e34();
  if (iVar8 < 0) {
    if (uVar12 != 0) {
      FUN_000359e8(uVar12,uVar13);
    }
    iVar8 = -iVar8;
  }
  else {
    iVar8 = 0;
    *param_1 = iVar11;
  }
  return iVar8;
}

// Function: FUN_00039aa4 @ 00039aa4

int FUN_00039aa4(int param_1,undefined4 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int aiStack_24 [2];
  
  thunk_FUN_0003a5a8();
  FUN_0003a560(1,aiStack_24);
  if (aiStack_24[0] == 0) {
    FUN_0003a560(0);
  }
  iVar3 = 0;
  while ((iVar2 = *(int *)(param_1 + 0x18), iVar2 != 0 && (iVar3 != 0x6e && iVar3 != 0x16))) {
    if (2 < iVar2) {
      pcVar1 = (code *)software_udf(0,0x39a84);
      (*pcVar1)();
    }
    iVar3 = FUN_0003f130(param_1 + 0x18,iVar2,0,0,1);
  }
  FUN_0003a560(aiStack_24[0],0);
  if (iVar3 != 0x16 && iVar3 != 0x6e) {
    FUN_0003905c(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x38);
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar3 = 0;
    }
    else {
      FUN_000359e8(*(int *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
      iVar3 = 0;
    }
  }
  return iVar3;
}

// Function: FUN_00039aac @ 00039aac

uint FUN_00039aac(uint *param_1)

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
    puVar4 = (undefined4 *)(DAT_00039b00 + 0x39ad0);
    do {
      iVar1 = (*(code *)*puVar4)(0,0x10);
      if (iVar1 == 0) {
        return 0;
      }
    } while (param_1[1] == 0);
  }
  if (((*param_1 & 0xf) == 0) && (iVar1 = FUN_00039b04(param_1 + 1,0,0x10), iVar1 == 0)) {
    return 0;
  }
  uVar5 = *param_1;
  uVar2 = FUN_0003a078(param_1);
  if (uVar2 != 0x10) {
    return uVar2;
  }
  if ((uVar5 & 8) == 0) {
    iVar1 = 0x65;
    puVar4 = (undefined4 *)(DAT_00039eb4 + 0x39dc8);
    while (((iVar1 != 1 && (param_1[1] != 0)) && (param_1[2] == 0))) {
      (*(code *)*puVar4)();
      puVar4 = extraout_r1;
      iVar1 = extraout_r3_00;
    }
    puVar4 = (undefined4 *)(DAT_00039eb0 + 0x39db4);
    while( true ) {
      do {
        uVar2 = FUN_0003a078(param_1);
        if (uVar2 != 0x10) {
          return uVar2;
        }
        uVar2 = param_1[1];
      } while (((uVar2 & 0x3fffffff) == 0) && ((uVar2 == 0 || ((uVar5 & 4) != 0))));
      if (((uVar5 & 3) == 2) &&
         (iVar1 = (*(code *)*puVar4)(), *(int *)(iVar1 + -0x60) == extraout_r3_01)) break;
      do {
        uVar7 = param_1[2];
        uVar3 = FUN_00039b04(param_1 + 2,uVar7,uVar7 + 1);
      } while (uVar7 != uVar3);
      FUN_00039b04(param_1 + 1,uVar2,uVar2 | 0x80000000);
      uVar2 = FUN_0003f33c(param_1 + 1,uVar2 | 0x80000000,0,0,~uVar5 & 0x80);
      do {
        uVar7 = param_1[2];
        uVar3 = FUN_00039b04(param_1 + 2,uVar7,uVar7 - 1);
      } while (uVar7 != uVar3);
      if ((uVar2 & 0xfffffffb) != 0) {
        return uVar2;
      }
    }
    return 0x23;
  }
  uVar2 = *param_1;
  iVar1 = (**(code **)(DAT_00039ea4 + 0x39ba0))();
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
    if ((int)param_1 + 0x72 < 0 != SCARRY4((int)puVar6,0x6e)) goto LAB_00039c90;
    if (param_1 != (uint *)0xfffffffc) {
      if ((puVar6 == (uint *)0xffffffdd) && ((extraout_r12 & 3) == 2)) {
        return 0x23;
      }
      goto LAB_00039c90;
    }
  }
  if (((extraout_r12 & 4) != 0) || (((param_1[1] & 0x40000000) == 0 && (param_1[2] == 0)))) {
    param_1[5] = 0xffffffff;
    uVar2 = FUN_0003a078(param_1,~uVar2 & 0x80 | 6,0);
    return uVar2;
  }
  (**(code **)(DAT_00039eac + 0x39d14))();
  pcVar8 = (code *)*extraout_r3;
  param_1[2] = 0xffffffff;
  (*pcVar8)();
  software_interrupt(0);
  *(undefined4 *)(iVar1 + -0x24) = 0;
LAB_00039c90:
  do {
    auStack_40[0] = 0;
    iVar1 = FUN_0003f33c(auStack_40,0,0,0,1);
  } while (iVar1 != 0x6e);
  return 0x6e;
}

// Function: FUN_0003a0cc @ 0003a0cc

undefined4 FUN_0003a0cc(uint *param_1,uint param_2,undefined4 param_3)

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
    iVar1 = (**(code **)(DAT_0003a2b4 + 0x3a0fc))();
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
      FUN_0003a988(iVar1);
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
    puVar9 = (undefined4 *)(DAT_0003a2b8 + 0x3a190);
    do {
      uVar8 = param_1[1];
      do {
        uVar11 = (*(code *)*puVar9)(uVar8,uVar2,puVar3);
        uVar2 = (uint)(uVar11 >> 0x20);
        if ((int)uVar11 == 0) goto LAB_0003a234;
      } while (uVar8 == param_1[1]);
    } while( true );
  }
  if (-1 < (int)unaff_r7) {
    puVar9 = (undefined4 *)(DAT_0003a2bc + 0x3a1d4);
    do {
      uVar12 = (*(code *)*puVar9)(unaff_r7,uVar2,puVar3,(code *)*puVar9,puVar13,param_2,param_3);
      uVar2 = (uint)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 == 0) {
        uVar11 = (ulonglong)uVar2 << 0x20;
        uVar6 = 0;
        uVar8 = 0;
        goto LAB_0003a234;
      }
    } while (unaff_r7 == param_1[1]);
  }
  if (uVar2 != 0) {
    (**(code **)(DAT_0003a2c0 + 0x3a208))();
    pcVar10 = (code *)*extraout_r3;
    param_1[2] = 0xffffffff;
    (*pcVar10)();
  }
  uVar11 = CONCAT44(~uVar8,puVar3) & 0x80ffffffff | 0x700000000;
  software_interrupt(0);
  uVar8 = 0;
  uVar6 = 0;
LAB_0003a234:
  if (uVar7 != 0) {
    uVar7 = 1;
  }
  if (uVar5 != 0) {
    uVar7 = 0;
  }
  if (uVar7 != 0) {
    *(undefined4 *)(unaff_r9 + 0x4c) = 0;
    FUN_0003a990((int)uVar11,(int)(uVar11 >> 0x20));
  }
  if (uVar6 != 0) {
    uVar6 = 1;
  }
  if ((uVar6 != 0 || (int)uVar8 < 0) && (software_interrupt(0), puVar3 == (uint *)0xffffffda)) {
    software_interrupt(0);
  }
  return 0;
}

// Function: FUN_0003a5a8 @ 0003a5a8

void FUN_0003a5a8(void)

{
  return;
}

// Function: FUN_0003a5b0 @ 0003a5b0

void FUN_0003a5b0(void)

{
  return;
}

// Function: FUN_0003a5b4 @ 0003a5b4

void FUN_0003a5b4(void)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r3;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = (**(code **)(DAT_0003a640 + 0x3a5c4))();
  if (*(int *)(iVar1 + -0x60) != *(int *)(extraout_r3 + 0x3a5d0)) {
    return;
  }
  puVar2 = (undefined4 *)FUN_00033558();
  iVar1 = DAT_0003a648 + 0x3a5f4;
  uVar4 = *puVar2;
  iVar3 = DAT_0003a64c + 0x3a5fc;
  FUN_0003f854(iVar1);
  FUN_0003f910(iVar3);
  (**(code **)(DAT_0003a650 + 0x3a618))(*(undefined4 *)(DAT_0003a654 + 0x3a61c));
  FUN_0003f854(iVar1);
  FUN_0003f910(iVar3);
  FUN_0003f854(iVar1);
  *puVar2 = uVar4;
  return;
}

// Function: FUN_0003a658 @ 0003a658

void FUN_0003a658(code *param_1,undefined4 param_2)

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
  
  FUN_00037fe4(auStack_b0,0,0x88);
  local_b4 = DAT_0003a8b8 + 0x3a68c;
  local_30 = 0x10000000;
  iVar1 = (**(code **)(DAT_0003a8bc + 0x3a6a0))();
  FUN_00036854(auStack_134);
  FUN_00038f78();
  FUN_0003682c(0);
  FUN_0003a560(1,&local_138);
  FUN_0003f810(DAT_0003a8c0 + 0x3a6d8,0);
  iVar2 = FUN_0003f810(DAT_0003a8c4 + 0x3a6ec,0);
  if (*(int *)(DAT_0003a8c8 + 0x3a6fc) != 0) {
    software_interrupt(0);
    if (*(int *)(iVar1 + -0x60) == iVar2) {
      iVar4 = 0;
      *(code **)(DAT_0003a8dc + 0x3a79c) = param_1;
      *(undefined4 *)(DAT_0003a8e0 + 0x3a7ac) = param_2;
      FUN_00037fe4(auStack_b0,0xffffffff,0x80);
      FUN_0003ba40(0x22,&local_b4,0);
      puVar3 = (undefined4 *)(DAT_0003a8e4 + 0x3a7d8);
      iVar2 = DAT_0003a8e8 + 0x3a7dc;
      for (iVar5 = *(int *)(iVar1 + -0x68); iVar5 != iVar1 + -0x70; iVar5 = *(int *)(iVar5 + 8)) {
        *puVar3 = *(undefined4 *)(iVar5 + 0x10);
        do {
          software_interrupt(0);
        } while (*(int *)(iVar5 + 0x10) == -0xb);
        if (*(int *)(iVar5 + 0x10) != 0) {
          param_1 = (code *)(DAT_0003a8ec + 0x3a818);
          *(code **)(DAT_0003a8f0 + 0x3a81c) = param_1;
          break;
        }
        iVar4 = iVar4 + 1;
        FUN_0003f910(iVar2,0x22);
      }
      iVar2 = DAT_0003a8fc;
      iVar1 = DAT_0003a8f8;
      *(undefined4 *)(DAT_0003a8f4 + 0x3a834) = 0;
      for (iVar5 = 0; iVar5 != iVar4; iVar5 = iVar5 + 1) {
        FUN_0003f854(iVar1 + 0x3a83c);
        FUN_0003f910(iVar2 + 0x3a840);
      }
      local_b4 = 1;
      FUN_0003ba40(0x22,&local_b4,0);
      goto LAB_0003a704;
    }
  }
  iVar4 = 0;
LAB_0003a704:
  (*param_1)(param_2);
  iVar2 = DAT_0003a8cc + 0x3a71c;
  for (iVar1 = 0; iVar1 != iVar4; iVar1 = iVar1 + 1) {
    FUN_0003f854(iVar2);
  }
  iVar2 = DAT_0003a8d0 + 0x3a730;
  for (iVar1 = 0; iVar1 != iVar4; iVar1 = iVar1 + 1) {
    FUN_0003f910(iVar2);
  }
  FUN_0003f808(DAT_0003a8d4 + 0x3a740);
  FUN_0003f808(DAT_0003a8d8 + 0x3a74c);
  FUN_0003a560(local_138,0);
  FUN_00038ffc();
  FUN_0003687c(auStack_134);
  return;
}

// Function: FUN_0003a988 @ 0003a988

void FUN_0003a988(void)

{
  FUN_0003a900(1);
  return;
}

// Function: FUN_0003ab24 @ 0003ab24

void FUN_0003ab24(void)

{
  FUN_0003b39c();
  return;
}

// Function: FUN_0003ab2c @ 0003ab2c

void FUN_0003ab2c(void)

{
  return;
}

// Function: FUN_0003abc0 @ 0003abc0

void FUN_0003abc0(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003abd0 @ 0003abd0

void FUN_0003abd0(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003abe0 @ 0003abe0

void FUN_0003abe0(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003ac04 @ 0003ac04

void FUN_0003ac04(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003ae0c @ 0003ae0c

void FUN_0003ae0c(void)

{
  software_interrupt(0);
  return;
}

// Function: FUN_0003aeb8 @ 0003aeb8

undefined4 FUN_0003aeb8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_0003f4ac(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_0003af44 + 0x3aee8) = 1;
    }
    iVar2 = DAT_0003af48;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_0003af4c;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x3af00;
    *(int *)(param_1 + 0x58) = iVar1 + 0x3af30;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_0003af50 + 0x3af2c);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// Function: FUN_0003afec @ 0003afec

void FUN_0003afec(int param_1)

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
  uVar9 = *(uint *)(DAT_0003b1ac + 0x3b004);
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
      iVar5 = *(int *)(DAT_0003b1b0 + 0x3b020 + DAT_0003b1d0);
      if (iVar5 != 0) {
        iVar7 = iVar5 - piVar6[2];
      }
    }
    else {
      piVar4 = piVar6;
      if (((iVar5 != 7) && (piVar4 = piVar2, iVar5 == DAT_0003b1b4)) &&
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
    *(uint *)(DAT_0003b1b8 + 0x3b034) = uVar9;
  }
  iVar10 = DAT_0003b1bc;
  if (piVar2 != (int *)0x0) {
    iVar5 = DAT_0003b1bc + 0x3b050;
    *(int *)(DAT_0003b1bc + 0x3b054) = piVar2[2] + iVar7;
    *(int *)(iVar10 + 0x3b058) = piVar2[4];
    *(int *)(iVar10 + 0x3b05c) = piVar2[5];
    *(int *)(iVar10 + 0x3b060) = piVar2[7];
    iVar7 = DAT_0003b1c0;
    *(undefined4 *)(DAT_0003b1c0 + 0x3b090) = 1;
    *(int *)(iVar7 + 0x3b084) = iVar5;
  }
  iVar7 = DAT_0003b1c4;
  uVar3 = *(uint *)(DAT_0003b1c4 + 0x3b098);
  piVar2 = (int *)(DAT_0003b1c4 + 0x3b094);
  uVar9 = uVar3;
  if (uVar3 < 4) {
    uVar9 = 4;
  }
  piVar6 = (int *)(DAT_0003b1c4 + 0x3b08c);
  if (uVar3 < 4) {
    *(uint *)(DAT_0003b1c4 + 0x3b098) = uVar9;
  }
  iVar10 = (-(*piVar2 + *piVar6) & uVar3 - 1) + *piVar2;
  iVar5 = (*piVar6 - 8U & uVar3 - 1) + 8;
  *(int *)(iVar7 + 0x3b094) = iVar10;
  *(int *)(iVar7 + 0x3b09c) = iVar5;
  iVar7 = DAT_0003b1cc;
  iVar8 = *(int *)(DAT_0003b1c8 + 0x3b0e4);
  uVar9 = iVar8 + 0x7b + iVar5 + iVar10 & 0xfffffffc;
  *(int *)(DAT_0003b1cc + 0x3b0f0) = iVar8;
  *(uint *)(iVar7 + 0x3b0ec) = uVar9;
  if (uVar9 < 0xb5) {
    iVar7 = (int)&DAT_0003b1ac + DAT_0003b1d4;
  }
  else {
    iVar7 = 0;
    iVar5 = 3;
    iVar8 = 0x22;
    software_interrupt(0);
  }
  FUN_0003af54(iVar7,uVar9,iVar5,iVar8);
  iVar7 = FUN_0003aeb8();
  if (-1 < iVar7) {
    return;
  }
  software_udf(0,0x3b124);
  return;
}

// Function: FUN_0003b1d8 @ 0003b1d8

int FUN_0003b1d8(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_00038138(param_1,0x3d);
  iVar4 = (int)pcVar1 - param_1;
  if (((iVar4 != 0) && (*pcVar1 == '\0')) &&
     (iVar2 = **(int **)(DAT_0003b260 + 0x3b1f8 + DAT_0003b264), iVar2 != 0)) {
    piVar3 = (int *)(iVar2 + -4);
    while( true ) {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) break;
      iVar2 = FUN_000383c4(param_1,*piVar3,iVar4);
      if ((iVar2 == 0) && (*(char *)(*piVar3 + iVar4) == '=')) {
        return *piVar3 + iVar4 + 1;
      }
    }
  }
  return 0;
}

// Function: FUN_0003b3b8 @ 0003b3b8

void FUN_0003b3b8(undefined1 *param_1,uint param_2)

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
  uVar2 = DAT_0003b49c;
  if (param_2 != 0) {
    iVar4 = 0xe;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + 1;
      bVar1 = 9 < uVar3;
      uVar3 = (uint)((ulonglong)uVar3 * (ulonglong)DAT_0003b49c >> 0x23);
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

// Function: FUN_0003b4dc @ 0003b4dc

uint FUN_0003b4dc(uint param_1,uint param_2)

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
    uVar2 = FUN_00034f78(param_2);
    return uVar2;
  }
  if (DAT_0003b8b4 < param_2) {
    puVar3 = (undefined4 *)FUN_00033558();
    uVar2 = 0;
    *puVar3 = 0xc;
  }
  else {
    if ((param_1 & 0xf) != 0) {
      pcVar1 = (code *)software_udf(0,0x3b648);
      (*pcVar1)();
    }
    uVar2 = (uint)*(ushort *)(param_1 - 2);
    uVar7 = *(byte *)(param_1 - 3) & 0x1f;
    if (*(char *)(param_1 - 4) != '\0') {
      if (uVar2 != 0) {
        pcVar1 = (code *)software_udf(0,0x3b52c);
        (*pcVar1)();
      }
      uVar2 = *(uint *)(param_1 - 8);
      if ((int)uVar2 < 0x10000) {
        pcVar1 = (code *)software_udf(0,0x3b53c);
        (*pcVar1)();
      }
    }
    iVar4 = uVar2 * -0x10 + -0x10;
    uVar9 = *(uint *)(param_1 + iVar4);
    if (param_1 + iVar4 != *(int *)(uVar9 + 8)) {
      pcVar1 = (code *)software_udf(0,0x3b55c);
      (*pcVar1)();
    }
    if ((*(byte *)(uVar9 + 0x14) & 0x1f) < uVar7) {
      pcVar1 = (code *)software_udf(0,0x3b570);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar9 + 0xc) >> uVar7 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x3b584);
      (*pcVar1)();
    }
    if ((*(uint *)(uVar9 + 0x10) >> uVar7 & 1) != 0) {
      pcVar1 = (code *)software_udf(0,0x3b598);
      (*pcVar1)();
    }
    if (((int *)(uVar9 & DAT_0003b8b8))[1] != *(int *)(DAT_0003b8bc + 0x3b5b4) ||
        *(int *)(uVar9 & DAT_0003b8b8) != *(int *)(DAT_0003b8bc + 0x3b5b0)) {
      pcVar1 = (code *)software_udf(0,0x3b5c8);
      (*pcVar1)();
    }
    uVar5 = *(ushort *)(uVar9 + 0x14) >> 6 & 0x3f;
    if (uVar5 < 0x30) {
      if ((int)uVar2 < (int)(uVar7 * *(ushort *)(DAT_0003b8c0 + 0x3b5f0 + uVar5 * 2))) {
        pcVar1 = (code *)software_udf(0,0x3b5fc);
        (*pcVar1)();
      }
      uVar5 = (uint)*(ushort *)(DAT_0003b8c4 + 0x3b614 + (*(ushort *)(uVar9 + 0x14) >> 5 & 0x7e));
      if ((int)(uVar7 * uVar5 + uVar5) <= (int)uVar2) {
LAB_0003b628:
        pcVar1 = (code *)software_udf(0,0x3b628);
        (*pcVar1)();
      }
    }
    else if ((*(ushort *)(uVar9 + 0x14) & 0xfc0) != 0xfc0) goto LAB_0003b628;
    if (((*(uint *)(uVar9 + 0x14) & DAT_0003b8b8) != 0) &&
       (((*(uint *)(uVar9 + 0x14) & 0xfffff00f) >> 4) - 1 < uVar2)) {
      pcVar1 = (code *)software_udf(0,0x3b680);
      (*pcVar1)();
    }
    if (((*(byte *)(uVar9 + 0x14) & 0x1f) == 0) && ((*(uint *)(uVar9 + 0x14) & DAT_0003b8b8) != 0))
    {
      iVar4 = (*(uint *)(uVar9 + 0x14) & 0xfffff000) - 0x10;
    }
    else {
      iVar4 = (uint)*(ushort *)(DAT_0003b8c8 + 0x3b6c8 + (*(ushort *)(uVar9 + 0x14) >> 5 & 0x7e)) <<
              4;
    }
    uVar7 = (uint)(*(byte *)(param_1 - 3) >> 5);
    iVar8 = iVar4 * (*(byte *)(param_1 - 3) & 0x1f) + *(int *)(uVar9 + 8) + 0x10;
    iVar6 = iVar8 + iVar4 + -4;
    if (4 < uVar7) {
      if (uVar7 != 5) {
        pcVar1 = (code *)software_udf(0,0x3b6f8);
        (*pcVar1)();
      }
      uVar7 = *(uint *)(iVar6 + -4);
      if (uVar7 < 5) {
        pcVar1 = (code *)software_udf(0,0x3b708);
        (*pcVar1)();
      }
      if (*(char *)(iVar6 + -5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x3b718);
        (*pcVar1)();
      }
    }
    uVar2 = iVar6 - param_1;
    if (uVar2 < uVar7) {
      pcVar1 = (code *)software_udf(0,0x3b728);
      (*pcVar1)();
    }
    if (*(char *)(iVar6 - uVar7) != '\0') {
      pcVar1 = (code *)software_udf(0,0x3b73c);
      (*pcVar1)();
    }
    if (*(char *)(iVar8 + iVar4 + -4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x3b74c);
      (*pcVar1)();
    }
    if (DAT_0003b8cc <= uVar2) {
      uVar2 = DAT_0003b8cc;
    }
    uVar5 = *(ushort *)(uVar9 + 0x14) >> 6 & 0x3f;
    if (uVar2 < param_2) {
      bVar12 = DAT_0003b8cc <= param_2;
      bVar11 = param_2 == DAT_0003b8cc;
      if (bVar12 && !bVar11) {
        bVar12 = 0x2e < uVar5;
        bVar11 = uVar5 == 0x2f;
      }
      if (bVar12 && !bVar11) {
        if ((*(ushort *)(uVar9 + 0x14) & 0xfc0) != 0xfc0) {
          pcVar1 = (code *)software_udf(0,0x3b7f8);
          (*pcVar1)();
        }
        uVar5 = param_2 + 0x1013 + (param_1 - iVar8);
        uVar10 = uVar5 & DAT_0003b8b8;
        uVar2 = *(uint *)(uVar9 + 0x14) & 0xfffff000;
        iVar4 = *(int *)(uVar9 + 8);
        if (uVar2 != uVar10) {
          iVar4 = FUN_0003b8f4(iVar4,uVar2,uVar10,1);
        }
        if (iVar4 != -1) {
          *(uint *)(uVar9 + 0x14) = *(uint *)(uVar9 + 0x14) & 0xfff | uVar5 & 0xfffff000;
          *(int *)(uVar9 + 8) = iVar4;
          iVar4 = iVar4 + 0x10;
          uVar2 = iVar4 + (param_1 - iVar8);
          *(undefined1 *)(iVar4 + (uVar10 - 0x14)) = 0;
          FUN_0003b4a0(uVar2,iVar4 + (uVar10 - 0x14),param_2);
          return uVar2;
        }
      }
    }
    else {
      uVar2 = param_2 + 3 >> 4;
      if (0x9f < param_2 + 3) {
        uVar9 = uVar2 + 1;
        uVar2 = (0x1e - LZCOUNT(uVar9)) * 4;
        if (*(ushort *)(DAT_0003b8d0 + (0x1e - LZCOUNT(uVar9)) * 8 + 0x3b792) < uVar9) {
          uVar2 = uVar2 + 2;
        }
        if (*(ushort *)(DAT_0003b8d4 + 0x3b7b8 + uVar2 * 2) < uVar9) {
          uVar2 = uVar2 + 1;
        }
      }
      if ((int)uVar5 <= (int)(uVar2 + 1)) {
        FUN_0003b4a0(param_1,iVar6,param_2);
        return param_1;
      }
    }
    uVar2 = FUN_00034f78(param_2);
    if (uVar2 != 0) {
      uVar7 = (int)(iVar6 - uVar7) - param_1;
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
      FUN_000378f0(uVar2,param_1,uVar7);
      FUN_0003404c(param_1);
    }
  }
  return uVar2;
}

// Function: FUN_0003b8f4 @ 0003b8f4

undefined4 FUN_0003b8f4(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  if (param_3 < 0x7fffffff) {
    uVar2 = param_1;
    puVar3 = param_2;
    if ((param_4 & 2) != 0) {
      FUN_0003a954();
      puVar3 = (undefined1 *)register0x00000054;
    }
    software_interrupt(0);
    uVar2 = FUN_000337b8(param_1,param_2,param_3,param_4,uVar2,puVar3);
  }
  else {
    puVar1 = (undefined4 *)FUN_00033558();
    *puVar1 = 0xc;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// Function: FUN_0003b96c @ 0003b96c

void FUN_0003b96c(void)

{
  return;
}

// Function: FUN_0003ba40 @ 0003ba40

void FUN_0003ba40(int param_1,uint *param_2,undefined4 *param_3)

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
      puVar3 = (uint *)(DAT_0003bbf0 + 0x3ba84 + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_0003bbf4 + 0x3ba94);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_0003bbfc + 0x3bad5) == '\0') &&
               (*(int *)(DAT_0003bc00 + 0x3bae8) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_0003bc00 + 0x3bae8) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_0003bc04 + 0x3bb30))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_0003bc08 + 0x3bb48) = 1;
              (*pcVar6)();
            }
            goto LAB_0003bb4c;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_0003bb4c:
    local_48 = *param_2;
    local_44 = param_2[0x21] | 0x4000000;
    if ((param_2[0x21] & 4) == 0) {
      local_40 = DAT_0003bc0c + 0x3bb74;
    }
    else {
      local_40 = DAT_0003bbf8 + 0x3bac8;
    }
    FUN_000378f0(auStack_3c,param_2 + 1,8);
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
    FUN_000378f0(param_3 + 1,auStack_28,8);
    param_2 = extraout_r1;
  }
  FUN_000337b8(param_1,param_2);
  return;
}

// Function: FUN_0003bc10 @ 0003bc10

undefined4 FUN_0003bc10(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  if (param_1 - 0x20U < 3 || 0x3f < param_1 - 1U) {
    puVar1 = (undefined4 *)FUN_00033558();
    uVar2 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    if (param_1 == 6) {
      FUN_0003682c(&iStack_18);
      FUN_00038bf4(DAT_0003bcb0 + 0x3bc7c);
    }
    uVar2 = FUN_0003ba40(param_1,param_2,param_3);
    if (param_1 == 6) {
      FUN_00038cec(DAT_0003bcb4 + 0x3bca4);
      FUN_0003687c(&iStack_18);
    }
  }
  return uVar2;
}

// Function: FUN_0003bf2c @ 0003bf2c

undefined4 FUN_0003bf2c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_0003bff0 + 0x3bf44))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = FUN_0003bee0(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = FUN_0003bee0(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = FUN_0003bee0(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// Function: FUN_0003c050 @ 0003c050

uint FUN_0003c050(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_9;
  
  iVar1 = param_1;
  local_9 = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) || (iVar2 = FUN_0003c398(), iVar2 == 0)) {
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

// Function: FUN_0003c1c4 @ 0003c1c4

int FUN_0003c1c4(uint *param_1,undefined4 param_2,int param_3)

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
    uVar1 = FUN_000337b8(param_1[0xf],puVar5,iVar7);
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

// Function: FUN_0003c2ac @ 0003c2ac

void FUN_0003c2ac(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[9] = DAT_0003c30c + 0x3c2c4;
  if (((*param_1 & 0x40) == 0) && (software_interrupt(0), param_1[0xf] != 0)) {
    param_1[0x14] = 0xffffffff;
  }
  FUN_0003c1c4(param_1,param_2,param_3,param_1,param_1,param_2);
  return;
}

// Function: FUN_0003c430 @ 0003c430

int FUN_0003c430(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0003832c();
  iVar2 = FUN_0003c544(param_1,1,iVar1,param_2);
  iVar2 = iVar2 - iVar1;
  if (iVar2 != 0) {
    iVar2 = -1;
  }
  return iVar2;
}

// Function: FUN_0003c464 @ 0003c464

uint FUN_0003c464(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = FUN_0003c398(param_3), iVar3 != 0)) {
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
      if (uVar4 == 0) goto LAB_0003c510;
      uVar1 = uVar4 - 1;
    } while (*(char *)(param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    param_1 = param_1 + uVar4;
    uVar2 = param_2 - uVar4;
  }
LAB_0003c510:
  FUN_000378f0(*(undefined4 *)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// Function: FUN_0003c544 @ 0003c544

int FUN_0003c544(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r8;
  bool bVar3;
  
  iVar2 = param_3;
  if (param_2 == 0) {
    iVar2 = 0;
  }
  bVar3 = *(int *)(param_4 + 0x4c) < 0;
  if (bVar3) {
    unaff_r8 = 0;
  }
  if (!bVar3) {
    unaff_r8 = FUN_0003bf2c(param_4);
  }
  iVar1 = FUN_0003c464(param_1,param_3 * param_2,param_4);
  if (unaff_r8 != 0) {
    FUN_0003bff4(param_4);
  }
  if (param_3 * param_2 - iVar1 != 0) {
    iVar2 = FUN_00032438(iVar1,param_2);
  }
  return iVar2;
}

// Function: FUN_0003c5f4 @ 0003c5f4

void FUN_0003c5f4(uint *param_1,undefined4 param_2,int *param_3)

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
    goto LAB_0003c6f8;
  case 0xb:
    break;
  case 0xc:
    goto LAB_0003c6d8;
  case 0xd:
    goto LAB_0003c6f8;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_0003c67c;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_0003c69c;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_0003c67c:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_0003c684;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_0003c69c;
  case 0x13:
    goto LAB_0003c6d8;
  case 0x14:
    break;
  case 0x15:
    goto LAB_0003c6d8;
  case 0x16:
LAB_0003c6d8:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_0003c6f8:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_0003c72c;
  case 0x1a:
LAB_0003c72c:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_0003c5fc_default:
    return;
  default:
    goto switchD_0003c5fc_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_0003c69c:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_0003c684:
  param_1[1] = uVar1;
  return;
}

// Function: FUN_0003c7bc @ 0003c7bc

void FUN_0003c7bc(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_0003c810;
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

// Function: FUN_0003c814 @ 0003c814

void FUN_0003c814(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*param_1 & 0x20) != 0) {
    return;
  }
  FUN_0003c464(param_2,param_3,param_1);
  return;
}

// Function: FUN_0003c8c0 @ 0003c8c0

byte ******
FUN_0003c8c0(int param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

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
LAB_0003c8e8:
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
        FUN_0003c5f4(param_4 + local_2b8 * 8,iVar4,param_3);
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
LAB_0003cbcc:
      puVar1 = (undefined4 *)FUN_00033558();
      uVar15 = 0x16;
      goto LAB_0003cbd4;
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
    if (iVar4 < (int)pbVar12) goto LAB_0003d2e8;
    if (param_1 != 0) {
      FUN_0003c814(param_1,pppppppbVar19,pbVar12);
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
    if ((0x1f < uVar8) || ((DAT_0003d7e4 >> (uVar8 & 0xff) & 1) == 0)) break;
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
      if (local_2b8 != 0) goto LAB_0003cbcc;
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
    local_2cc = (byte *)FUN_0003c7bc(&local_28c);
    if ((int)local_2cc < 0) goto LAB_0003d2e8;
  }
  if (*(byte *)local_28c == 0x2e) {
    if (*(byte *)((int)local_28c + 1) == 0x2a) {
      if ((*(byte *)((int)local_28c + 2) - 0x30 < 10) && (*(byte *)((int)local_28c + 3) == 0x24)) {
        *(undefined4 *)(param_5 + (*(byte *)((int)local_28c + 2) + 0x3fffffd0) * 4) = 10;
        pbVar18 = *(byte **)(param_4 + (*(byte *)((int)local_28c + 2) + 0x1fffffd0) * 8);
        local_28c = local_28c + 1;
      }
      else {
        if (local_2b8 != 0) goto LAB_0003cbcc;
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
      pbVar18 = (byte *)FUN_0003c7bc(&local_28c);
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
    if (0x39 < *(byte *)local_28c - 0x41) goto LAB_0003cbcc;
    pppppppbVar13 = (byte *******)((int)local_28c + 1);
    uVar5 = (uint)*(byte *)(uVar6 * 0x3a + DAT_0003d7e8 + (uint)*(byte *)local_28c + 0x3cb03);
    local_28c = pppppppbVar13;
  } while (uVar5 - 1 < 8);
  if (uVar5 == 0) goto LAB_0003cbcc;
  if (uVar5 == 0x1b) {
    if (uVar27 != 0xffffffff) goto LAB_0003cbcc;
LAB_0003cb90:
    if (param_1 == 0) goto LAB_0003c8e8;
  }
  else {
    if (uVar27 != 0xffffffff) {
      *(uint *)(param_5 + uVar27 * 4) = uVar5;
      puVar1 = (undefined4 *)(param_4 + uVar27 * 8);
      local_280 = (byte *******)*puVar1;
      local_27c = puVar1[1];
      goto LAB_0003cb90;
    }
    if (param_1 == 0) {
      return (byte ******)0x0;
    }
    FUN_0003c5f4(&local_280,uVar5,param_3);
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
    goto LAB_0003d330;
  case 0x42:
    break;
  case 0x43:
    pbVar18 = (byte *)0xffffffff;
    local_274 = local_280;
    local_270 = 0;
    local_280 = (byte *******)&local_274;
    goto LAB_0003d230;
  case 0x44:
    break;
  case 0x45:
    goto LAB_0003d330;
  case 0x46:
    goto LAB_0003d330;
  case 0x47:
    goto LAB_0003d330;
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
LAB_0003d230:
    pbVar12 = (byte *)0x0;
    pppppppbVar14 = local_280 + -1;
    pppppppbVar19 = pppppppbVar14;
    while ((pbVar12 < pbVar18 &&
           (pppppppbVar19 = pppppppbVar19 + 1, *pppppppbVar19 != (byte ******)0x0))) {
      uVar27 = FUN_000424a0(auStack_288);
      if ((int)uVar27 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pbVar18 - (int)pbVar12) < uVar27) break;
      pbVar12 = pbVar12 + uVar27;
    }
    if (-1 < (int)pbVar12) {
      FUN_0003c834(param_1,0x20,local_2cc,pbVar12,local_2d0);
      pbVar18 = (byte *)0x0;
      while ((pbVar18 < pbVar12 &&
             (pppppppbVar14 = pppppppbVar14 + 1, *pppppppbVar14 != (byte ******)0x0))) {
        iVar25 = FUN_000424a0(auStack_288);
        pbVar18 = pbVar18 + iVar25;
        if (pbVar12 < pbVar18) break;
        FUN_0003c814(param_1,auStack_288,iVar25);
      }
      FUN_0003c834(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc <= (int)pbVar12) {
        local_2c8 = pbVar12;
      }
      goto switchD_0003ce04_default;
    }
    goto LAB_0003d2e8;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_0003ce90;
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
    goto LAB_0003d330;
  case 0x62:
    break;
  case 99:
    local_221._0_1_ = SUB41(local_280,0);
    local_2d0 = local_2d0 & 0xfffeffff;
    iVar25 = DAT_0003d81c + 0x3d1a0;
    pppppppbVar14 = (byte *******)((int)&local_221 + 1);
    pppppppbVar19 = (byte *******)&local_221;
    pbVar12 = (byte *)0x1;
    goto LAB_0003cf3c;
  case 100:
    goto LAB_0003d0a8;
  case 0x65:
    goto LAB_0003d330;
  case 0x66:
    goto LAB_0003d330;
  case 0x67:
LAB_0003d330:
    uVar8 = uVar8 & (uint)pbVar18 >> 0x1f;
    if (uVar8 != 0) goto LAB_0003d2e8;
    local_2b0 = -((int)local_27c >> 0x1f);
    if (local_2b0 == 0) {
      uVar27 = local_27c;
      if ((local_2d0 & 0x800) == 0) {
        if ((local_2d0 & 1) == 0) {
          local_2b4 = (char *)(DAT_0003d838 + 0x3d451);
        }
        else {
          local_2b0 = 1;
          local_2b4 = (char *)(DAT_0003d840 + 0x3d486);
        }
      }
      else {
        local_2b0 = 1;
        local_2b4 = (char *)(DAT_0003d83c + 0x3d46b);
      }
    }
    else {
      local_2b4 = (char *)(DAT_0003d828 + 0x3d364);
      uVar27 = local_27c + 0x80000000;
    }
    local_284 = uVar8;
    if (DAT_0003d82c < (uVar27 & 0x7fffffff)) {
      if ((local_2c4 & 0x20) == 0) {
        iVar25 = DAT_0003d830 + 0x3d394;
      }
      else {
        iVar25 = DAT_0003d844 + 0x3d490;
      }
      iVar2 = FUN_000432ac(local_280,uVar27,local_280,uVar27);
      if (iVar2 == 0) {
        if ((local_2c4 & 0x20) == 0) {
          iVar25 = DAT_0003d834 + 0x3d3bc;
        }
        else {
          iVar25 = DAT_0003d848 + 0x3d49c;
        }
      }
      pbVar12 = (byte *)(local_2b0 + 3);
      FUN_0003c834(param_1,0x20,local_2cc,pbVar12,local_2d0 & 0xfffeffff);
      FUN_0003c814(param_1,local_2b4,local_2b0);
      FUN_0003c814(param_1,iVar25,3);
      FUN_0003c834(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar12) {
        local_2c8 = pbVar12;
      }
    }
    else {
      uVar33 = thunk_FUN_000429e4(local_280,uVar27,&local_284,DAT_0003d82c - (uVar27 & 0x7fffffff));
      uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar33 = FUN_00032890((int)uVar33,uVar15,(int)uVar33,uVar15);
      iVar2 = (int)((ulonglong)uVar33 >> 0x20);
      uVar15 = (undefined4)uVar33;
      iVar25 = FUN_000432ac(uVar15,iVar2,0,0);
      if (iVar25 == 0) {
        local_284 = local_284 - 1;
      }
      uVar27 = local_2c4 | 0x20;
      if (uVar27 != 0x61) {
        if ((int)pbVar18 < 0) {
          pbVar18 = (byte *)0x6;
        }
        iVar25 = FUN_000432ac(uVar15,iVar2,0,0);
        if (iVar25 == 0) {
          uVar33 = FUN_00042d74(uVar15,iVar2,0,DAT_0003d854);
          local_284 = local_284 - 0x1c;
        }
        uVar8 = local_284;
        uVar15 = DAT_0003d858;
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
          uVar5 = FUN_00043310((int)uVar33,uVar20);
          puVar23 = puVar21 + 1;
          *puVar21 = uVar5;
          uVar34 = FUN_00032b3c();
          uVar33 = FUN_0003288c((int)uVar33,uVar20,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
          uVar33 = FUN_00042d74((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,uVar15);
          iVar25 = FUN_000432ac((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0);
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
            uVar6 = FUN_00032ca0(uVar29 + uVar6,
                                 (uVar16 << (uVar5 - 0x20 & 0xff) | uVar16 >> (0x20 - uVar5 & 0xff))
                                 + (uint)CARRY4(uVar29,uVar6),DAT_0003dd70,DAT_0003dd74);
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
        iVar25 = (uint)((ulonglong)DAT_0003d85c * ZEXT48(pbVar18 + 0x19) >> 0x21) + 1;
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
            uVar6 = (uVar29 & (1 << (uVar5 & 0xff)) - 1U) * (DAT_0003d864 >> (uVar5 & 0xff));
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
          iVar25 = (int)((longlong)(int)pbVar28 * (longlong)(int)DAT_0003d85c >> 0x21) -
                   ((int)pbVar28 >> 0x1f);
          pbVar28 = pbVar28 + iVar25 * -9;
          puVar7 = puVar24 + iVar25 + 0x3ffffc01;
          while (pbVar28 = pbVar28 + 1, pbVar28 != (byte *)0x9) {
            iVar2 = iVar2 * 10;
          }
          uVar5 = *puVar7;
          uVar36 = FUN_00032624(uVar5,iVar2);
          uVar8 = (uint)(uVar36 >> 0x20);
          if ((uVar8 != 0) || (puVar23 != puVar7 + 1)) {
            if ((uVar36 & 1) == 0) {
              if (puVar21 < puVar7 && iVar2 == DAT_0003d864) {
                local_2a0 = puVar7[-1] & 1;
              }
              else {
                local_2a0 = 0;
              }
            }
            else {
              local_2a0 = 1;
            }
            iVar25 = DAT_0003d860;
            if ((local_2b0 != 0) && (*local_2b4 == '-')) {
              iVar25 = DAT_0003d860 + -0x80000000;
            }
            uVar5 = uVar5 - uVar8;
            uVar33 = FUN_00032890(local_2a0,iVar25,0);
            iVar25 = FUN_000432ac(local_2a0,iVar25,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
            if (iVar25 == 0) {
              *puVar7 = iVar2 + uVar5;
              while (puVar17 = puVar7 + -1, DAT_0003dd84 < *puVar7) {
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
              while (FUN_00032624(uVar27,iVar2), extraout_r1 == 0) {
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
            if (0x7fffffff - (int)pbVar18 < (int)pbVar12) goto LAB_0003d2e8;
            if (0 < (int)pbVar12) {
              pbVar18 = pbVar18 + (int)pbVar12;
            }
          }
          else {
            iVar25 = ((uint)pbVar12 ^ (int)pbVar12 >> 0x1f) - ((int)pbVar12 >> 0x1f);
            puVar3 = (undefined1 *)FUN_0003c74c(iVar25,iVar25 >> 0x1f,abStack_260);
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
            if (0x7fffffff - (int)pbVar18 < (int)(abStack_260 + -(int)local_298)) goto LAB_0003d2e8;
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
            FUN_0003c834(param_1,0x20,local_2cc,pbVar18,local_2d0);
            FUN_0003c814(param_1,local_2b4,local_2b0);
            FUN_0003c834(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
            if ((local_2c4 | 0x20) == 0x66) {
              if (puVar24 < puVar21) {
                puVar21 = puVar24;
              }
              for (puVar23 = puVar21; puVar23 <= puVar24; puVar23 = puVar23 + 1) {
                pbVar28 = (byte *)FUN_0003c74c(*puVar23,0,abStack_257);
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
                FUN_0003c814(param_1,pbVar28,(int)abStack_257 - (int)pbVar28);
              }
              iVar25 = (int)puVar24 + (4 - (int)puVar21);
              if ((int)puVar24 + 1U < (int)puVar21 - 3U) {
                iVar25 = 0;
              }
              puVar21 = (uint *)((int)puVar21 + iVar25);
              pbVar12 = (byte *)0x0;
              if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                FUN_0003c814(param_1,DAT_0003dd88 + 0x3df1c,1);
                for (; pbVar12 = local_2c8, 0 < (int)local_2c8 && puVar21 < puVar7;
                    local_2c8 = local_2c8 + -9) {
                  pbVar28 = (byte *)FUN_0003c74c(*puVar21,0,abStack_257);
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
                  FUN_0003c814(param_1,pbVar28 + iVar25,pbVar12);
                }
              }
              local_2c8 = pbVar12;
              FUN_0003c834(param_1,0x30,local_2c8 + 9,9,0);
            }
            else {
              iVar25 = DAT_0003dd8c + 0x3e0fc;
              puVar24 = puVar21;
              if (puVar7 <= puVar21) {
                puVar7 = puVar21 + 1;
              }
              for (; -1 < (int)local_2c8 && puVar24 < puVar7; local_2c8 = local_2c8 + -(int)pbVar22)
              {
                pbVar12 = (byte *)FUN_0003c74c(*puVar24,0,abStack_257);
                if (pbVar12 == abStack_257) {
                  pbVar12 = &local_258;
                  local_258 = 0x30;
                }
                pbVar28 = pbVar12;
                if (puVar21 == puVar24) {
                  pbVar28 = pbVar12 + 1;
                  FUN_0003c814(param_1,pbVar12,1);
                  if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                    FUN_0003c814(param_1,iVar25,1);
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
                FUN_0003c814(param_1,pbVar28,pbVar12);
                puVar24 = puVar24 + 1;
              }
              FUN_0003c834(param_1,0x30,local_2c8 + 0x12,0x12,0);
              FUN_0003c814(param_1,local_298,abStack_260 + -(int)local_298);
            }
            FUN_0003c834(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
            local_2c8 = local_2cc;
            if ((int)local_2cc < (int)pbVar18) {
              local_2c8 = pbVar18;
            }
            goto switchD_0003ce04_default;
          }
        }
        goto LAB_0003d2e8;
      }
      if ((local_2c4 & 0x20) != 0) {
        local_2b4 = local_2b4 + 9;
      }
      local_2b0 = local_2b0 + 2;
      if (pbVar18 < (byte *)0xc) {
        lVar35 = (ulonglong)DAT_0003d84c << 0x20;
        iVar25 = 0xc - (int)pbVar18;
        while( true ) {
          uVar26 = (undefined4)((ulonglong)lVar35 >> 0x20);
          uVar20 = (undefined4)lVar35;
          bVar31 = iVar25 == 0;
          iVar25 = iVar25 + -1;
          if (bVar31) break;
          lVar35 = FUN_00042d74(uVar20,uVar26,0,DAT_0003d84c);
        }
        if (*local_2b4 == '-') {
          uVar33 = FUN_0003288c(uVar15,iVar2 + -0x80000000);
          uVar33 = FUN_00032890(uVar20,uVar26,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20) + -0x80000000,(int)uVar33);
        }
        else {
          uVar33 = FUN_00032890(uVar15,iVar2,uVar20,uVar26);
          uVar33 = FUN_0003288c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar20,uVar26);
        }
      }
      uVar27 = local_284;
      if ((int)local_284 < 0) {
        uVar27 = -local_284;
      }
      pbVar12 = (byte *)FUN_0003c74c(uVar27,(int)uVar27 >> 0x1f,abStack_260);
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
      iVar25 = DAT_0003d850 + 0x3d5c8;
      pbVar28 = abStack_260;
      do {
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar2 = FUN_00032c44((int)uVar33,uVar15);
        pbVar22 = pbVar28 + 1;
        *pbVar28 = *(byte *)(iVar25 + iVar2) | (byte)local_2c4 & 0x20;
        uVar34 = FUN_00032b60();
        uVar33 = FUN_0003288c((int)uVar33,uVar15,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
        uVar33 = FUN_00042d74((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,DAT_0003d84c);
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        if ((int)pbVar22 - (int)abStack_260 == 1) {
          iVar2 = FUN_000432ac((int)uVar33,uVar15,0,0);
          if ((iVar2 != 0 && (int)pbVar18 < 1) && ((local_2d0 & 8) == 0)) break;
          pbVar22 = pbVar28 + 2;
          pbVar28[1] = 0x2e;
        }
        iVar2 = FUN_000432ac((int)uVar33,uVar15,0,0);
        pbVar28 = pbVar22;
      } while (iVar2 == 0);
      iVar25 = (int)abStack_260 - (int)(pbVar12 + -2);
      if ((0x7ffffffd - iVar25) - local_2b0 < (int)pbVar18) goto LAB_0003d2e8;
      pbVar22 = pbVar22 + -(int)abStack_260;
      pbVar28 = pbVar22;
      if ((pbVar18 != (byte *)0x0) && ((int)(pbVar22 + -1) <= (int)pbVar18)) {
        pbVar28 = pbVar18 + 2;
      }
      pbVar18 = pbVar28 + local_2b0 + iVar25;
      FUN_0003c834(param_1,0x20,local_2cc,pbVar18,local_2d0);
      FUN_0003c814(param_1,local_2b4,local_2b0);
      FUN_0003c834(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
      FUN_0003c814(param_1,abStack_260,pbVar22);
      FUN_0003c834(param_1,0x30,pbVar28 + -(int)pbVar22,0,0);
      FUN_0003c814(param_1,pbVar12 + -2,iVar25);
      FUN_0003c834(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar18) {
        local_2c8 = pbVar18;
      }
    }
switchD_0003ce04_default:
    if (iVar4 < (int)local_2c8) {
LAB_0003d2e8:
      puVar1 = (undefined4 *)FUN_00033558();
      uVar15 = 0x4b;
LAB_0003cbd4:
      *puVar1 = uVar15;
      return (byte ******)0xffffffff;
    }
    goto LAB_0003c8e8;
  case 0x68:
    break;
  case 0x69:
LAB_0003d0a8:
    if ((int)local_27c < 0) {
      local_2c8 = (byte *)0x1;
      bVar31 = local_280 != (byte *******)0x0;
      local_280 = (byte *******)-(int)local_280;
      local_27c = -(local_27c + bVar31);
      iVar25 = DAT_0003d7f8 + 0x3d0d8;
    }
    else if ((local_2d0 & 0x800) == 0) {
      if ((local_2d0 & 1) == 0) {
        iVar25 = DAT_0003d7fc + 0x3d10c;
        local_2c8 = (byte *)0x0;
      }
      else {
        local_2c8 = (byte *)0x1;
        iVar25 = DAT_0003d808 + 0x3d142;
      }
    }
    else {
      local_2c8 = (byte *)0x1;
      iVar25 = DAT_0003d804 + 0x3d12d;
    }
LAB_0003d0d4:
    pppppppbVar19 = (byte *******)FUN_0003c74c(local_280,local_27c,(int)&local_221 + 1);
    goto LAB_0003cee4;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar1 = (undefined4 *)FUN_00033558();
    pppppppbVar19 = (byte *******)FUN_0003fa80(*puVar1);
    goto LAB_0003d1b8;
  case 0x6e:
    local_2c8 = pbVar12;
    switch(uVar6) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      goto LAB_0003ce5c;
    case 3:
      *(short *)local_280 = (short)local_2c0;
      goto LAB_0003c8e8;
    case 4:
      *(byte *)local_280 = (byte)local_2c0;
      goto LAB_0003c8e8;
    case 5:
      goto switchD_0003ce04_default;
    case 6:
      break;
    case 7:
LAB_0003ce5c:
      *local_280 = local_2c0;
      local_280[1] = (byte ******)((int)local_2c0 >> 0x1f);
      goto LAB_0003c8e8;
    default:
      goto switchD_0003ce04_default;
    }
    *local_280 = local_2c0;
    goto LAB_0003c8e8;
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
      iVar25 = DAT_0003d814 + 0x3d16c;
      local_2c8 = (byte *)0x0;
    }
    else if ((int)&local_221 + -(int)pppppppbVar19 + 1U < (int)pbVar18) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_0003d818 + 0x3d17c;
    }
    else {
      local_2c8 = (byte *)0x0;
      pbVar18 = (byte *)((int)&local_221 + -(int)pppppppbVar19 + 2U);
      iVar25 = DAT_0003d7f4 + 0x3d08c;
    }
    goto LAB_0003cee4;
  case 0x70:
    local_2d0 = local_2d0 | 8;
    if (pbVar18 < (byte *)0x8) {
      pbVar18 = (byte *)0x8;
    }
    local_2c4 = 0x78;
    goto LAB_0003ce90;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar19 = local_280;
    if (local_280 == (byte *******)0x0) {
      pppppppbVar19 = (byte *******)(DAT_0003d824 + 0x3d214);
    }
LAB_0003d1b8:
    pbVar12 = pbVar18;
    if ((int)pbVar18 < 0) {
      pbVar12 = (byte *)0x7fffffff;
    }
    pbVar12 = (byte *)FUN_0003f108(pppppppbVar19,pbVar12);
    pppppppbVar14 = (byte *******)((int)pppppppbVar19 + (int)pbVar12);
    if ((-1 < (int)pbVar18) || (*(byte *)((int)pppppppbVar19 + (int)pbVar12) == 0)) {
      local_2d0 = local_2d0 & 0xfffeffff;
      iVar25 = DAT_0003d820 + 0x3d200;
      goto LAB_0003cf3c;
    }
    goto LAB_0003d2e8;
  case 0x74:
    break;
  case 0x75:
    local_2c8 = (byte *)0x0;
    iVar25 = DAT_0003d800 + 0x3d11c;
    goto LAB_0003d0d4;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_0003ce90:
    pppppppbVar19 = (byte *******)((int)&local_221 + 1);
    uVar27 = local_27c;
    for (pppppppbVar14 = local_280; pppppppbVar14 != (byte *******)0x0 || uVar27 != 0;
        pppppppbVar14 = (byte *******)((uint)pppppppbVar14 >> 4 | uVar5)) {
      uVar5 = uVar27 << 0x1c;
      pppppppbVar19 = (byte *******)((int)pppppppbVar19 + -1);
      *(byte *)pppppppbVar19 =
           *(byte *)(DAT_0003d7ec + 0x3ceb8 + ((uint)pppppppbVar14 & 0xf)) | (byte)local_2c4 & 0x20;
      uVar27 = uVar27 >> 4;
    }
    if (local_280 == (byte *******)0x0 && local_27c == 0) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_0003d80c + 0x3d154;
    }
    else if ((local_2d0 & 8) == 0) {
      iVar25 = DAT_0003d810 + 0x3d160;
      local_2c8 = (byte *)0x0;
    }
    else {
      local_2c8 = (byte *)0x2;
      iVar25 = DAT_0003d7f0 + 0x3cee4 + ((int)local_2c4 >> 4);
    }
LAB_0003cee4:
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
      goto LAB_0003cf3c;
    }
    goto LAB_0003d2e8;
  }
  pppppppbVar14 = (byte *******)((int)&local_221 + 1);
  iVar25 = DAT_0003dd90 + 0x3e218;
  pbVar12 = pbVar18;
LAB_0003cf3c:
  pbVar18 = (byte *)((int)pppppppbVar14 - (int)pppppppbVar19);
  if ((int)pbVar12 <= (int)pbVar18) {
    pbVar12 = pbVar18;
  }
  if (0x7fffffff - (int)local_2c8 < (int)pbVar12) goto LAB_0003d2e8;
  pbVar28 = pbVar12 + (int)local_2c8;
  if ((int)local_2cc <= (int)pbVar28) {
    local_2cc = pbVar28;
  }
  if (iVar4 < (int)local_2cc) goto LAB_0003d2e8;
  FUN_0003c834(param_1,0x20,local_2cc,pbVar28,local_2d0);
  FUN_0003c814(param_1,iVar25,local_2c8);
  FUN_0003c834(param_1,0x30,local_2cc,pbVar28,local_2d0 ^ 0x10000);
  FUN_0003c834(param_1,0x30,pbVar12,pbVar18,0);
  FUN_0003c814(param_1,pppppppbVar19,pbVar18);
  FUN_0003c834(param_1,0x20,local_2cc,pbVar28,local_2d0 ^ 0x2000);
  local_2c8 = local_2cc;
  goto LAB_0003c8e8;
}

// Function: FUN_0003e258 @ 0003e258

undefined4 FUN_0003e258(uint *param_1,undefined4 param_2,undefined4 param_3)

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
  
  FUN_00037fe4(auStack_f0,0,0x28);
  local_f4 = param_3;
  iVar1 = FUN_0003c8c0(0,param_2,&local_f4,auStack_c8,auStack_f0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0003bf2c(param_1);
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
LAB_0003e310:
    iVar2 = FUN_0003c398(param_1);
    if (iVar2 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_0003e324;
    }
  }
  else {
    uVar5 = param_1[4];
    if (uVar5 == 0) goto LAB_0003e310;
    uVar5 = 0;
  }
  uVar4 = FUN_0003c8c0(param_1,param_2,&local_f4,auStack_c8,auStack_f0);
LAB_0003e324:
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
    FUN_0003bff4(param_1);
  }
  return uVar4;
}

// Function: FUN_0003e46c @ 0003e46c

int FUN_0003e46c(int param_1,byte *param_2,undefined4 *param_3)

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
    uVar21 = FUN_0003bf2c();
    local_14c = (int)uVar21;
  }
  if ((*(int *)(param_1 + 4) == 0) && (uVar21 = FUN_0003c314(param_1), *(int *)(param_1 + 4) == 0))
  {
    local_168 = -1;
LAB_0003e5b0:
    if (local_14c != 0) {
      FUN_0003bff4(param_1);
    }
    return local_168;
  }
  local_160 = 0;
  local_15c = 0;
  local_168 = 0;
  local_154 = param_3;
LAB_0003e5a4:
  uVar5 = (uint)((ulonglong)uVar21 >> 0x20);
  piVar4 = (int *)uVar21;
  uVar10 = (uint)*param_2;
  if (uVar10 == 0) goto LAB_0003e5b0;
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
    FUN_000420d8(param_1,uVar5,0,0);
    do {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar5 = FUN_00042124(param_1);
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
    goto LAB_0003e5a0;
  }
  if ((uVar10 != 0x25) || (uVar5 = (uint)param_2[1], uVar5 == 0x25)) {
    FUN_000420d8(param_1,uVar5,0,0);
    if (*param_2 == 0x25) {
      param_2 = param_2 + 1;
      do {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          uVar5 = FUN_00042124(param_1);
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
        uVar5 = FUN_00042124(param_1);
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
      goto LAB_0003e5a0;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (((int)uVar5 < 0) && (local_168 == 0)) {
      local_168 = -1;
    }
    goto LAB_0003e5b0;
  }
  if (uVar5 == 0x2a) {
    param_2 = param_2 + 2;
  }
  else if ((uVar5 - 0x30 < 10) && (param_2[2] == 0x24)) {
    piVar4 = (int *)FUN_0003e414(local_154);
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
    if (0xe < uVar5) goto switchD_0003e800_default;
    iVar15 = 1;
    uVar10 = 1 << uVar5;
    if ((DAT_0003f014 & 1 << uVar5) != 0) goto LAB_0003e9a4;
    if ((uVar10 & 0x4100) == 0) {
      if ((uVar10 & 1) == 0) goto switchD_0003e800_default;
      if (pbVar9[1] == 0x6c) {
        param_2 = pbVar9 + 2;
        goto LAB_0003e99c;
      }
    }
    goto LAB_0003e83c;
  }
  if (0x52 < uVar5) {
    uVar10 = uVar5 - 0x53 & 0xff;
    if ((DAT_0003f010 & 1 << uVar10) != 0) goto LAB_0003e9a4;
    if (uVar5 == 0x6a) {
LAB_0003e99c:
      iVar15 = 3;
    }
    else {
      if (uVar5 != 0x68) goto switchD_0003e800_default;
      if (pbVar9[1] == 0x68) {
        iVar15 = -2;
        param_2 = pbVar9 + 2;
      }
      else {
        iVar15 = -1;
      }
    }
    goto LAB_0003e83c;
  }
  uVar10 = uVar5 - 0x41 & 0xff;
  if (0xb < uVar10) goto switchD_0003e800_default;
  switch(uVar5 - 0x41) {
  case 0:
    goto LAB_0003e9a4;
  case 1:
    break;
  case 2:
    goto LAB_0003e9a4;
  case 3:
    break;
  case 4:
    goto LAB_0003e9a4;
  case 5:
    goto LAB_0003e9a4;
  case 6:
LAB_0003e9a4:
    iVar15 = 0;
    param_2 = pbVar9;
LAB_0003e83c:
    uVar5 = (uint)*param_2;
    if ((uVar5 & 0x2f) == 3) {
      uVar5 = uVar5 | 0x20;
      iVar15 = 1;
    }
    if (uVar5 != 99) {
      if (uVar5 != 0x6e) {
        if (uVar5 != 0x5b) {
          FUN_000420d8(param_1,uVar10,0,0);
          do {
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              uVar10 = FUN_00042124(param_1);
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
        goto LAB_0003e874;
      }
      uVar21 = FUN_0003e3c4(piVar4,iVar15,local_160,local_15c);
      goto LAB_0003e5a0;
    }
    if (local_164 < 1) {
      local_164 = 1;
    }
LAB_0003e874:
    piVar1 = (int *)(local_164 >> 0x1f);
    piVar6 = (int *)FUN_000420d8(param_1,uVar10,local_164);
    if (*(int *)(param_1 + 4) == *(int *)(param_1 + 0x68)) {
      piVar6 = (int *)FUN_00042124(param_1);
      if ((int)piVar6 < 0) break;
    }
    else {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    if (0x78 < uVar5) goto switchD_0003ea78_default;
    if (uVar5 < 0x58) {
      if ((uVar5 == 0x41) || (uVar5 - 0x45 < 3)) goto LAB_0003e8f0;
      goto switchD_0003ea78_default;
    }
    switch(uVar5) {
    case 0x58:
      goto LAB_0003eb04;
    case 0x59:
      break;
    case 0x5a:
      break;
    case 0x5b:
      goto LAB_0003eb80;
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
      goto LAB_0003e8f0;
    case 0x62:
      break;
    case 99:
      goto LAB_0003eb80;
    case 100:
      goto LAB_0003ef5c;
    case 0x65:
      goto LAB_0003e8f0;
    case 0x66:
      goto LAB_0003e8f0;
    case 0x67:
LAB_0003e8f0:
      uVar21 = FUN_00040b7c(param_1,iVar15,0);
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
            piVar6 = (int *)FUN_00043364();
            *piVar4 = (int)piVar6;
          }
        }
        break;
      }
      goto LAB_0003ed8c;
    case 0x68:
      break;
    case 0x69:
      uVar8 = 0;
      goto LAB_0003eb08;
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
      goto LAB_0003eb08;
    case 0x70:
      goto LAB_0003eb04;
    case 0x71:
      break;
    case 0x72:
      break;
    case 0x73:
LAB_0003eb80:
      if ((uVar5 & 0xffffffef) == 99) {
        FUN_00037fe4(&local_12c,0xffffffff,DAT_0003f018);
        local_12c = 0;
        if (uVar5 == 0x73) {
          local_122 = 0;
          local_120 = 0;
          local_11e = 0;
          local_10b = 0;
          goto LAB_0003ebd0;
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
        FUN_00037fe4(&local_12c,bVar20,DAT_0003f018);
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
          if (bVar2 == 0) goto switchD_0003e800_default;
          if ((bVar2 == 0x2d) && (uVar10 = (uint)param_2[1], uVar10 != 0x5d && uVar10 != 0)) {
            for (uVar11 = (uint)param_2[-1]; (int)uVar11 < (int)uVar10; uVar11 = uVar11 + 1) {
              abStack_12b[uVar11] = !bVar20;
            }
            param_2 = param_2 + 1;
          }
          abStack_12b[*param_2] = 1 - bVar20;
          param_2 = param_2 + 1;
        }
LAB_0003ebd0:
        puVar16 = (undefined1 *)0x1f;
      }
      local_12c = 0;
      if (iVar15 != 1) {
        if (local_158 == (int *)0x0) {
          if (piVar4 == (int *)0x0) {
            do {
              pbVar9 = *(byte **)(param_1 + 4);
              if (pbVar9 == *(byte **)(param_1 + 0x68)) {
                uVar10 = FUN_00042124(param_1);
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
                piVar6 = (int *)FUN_00042124(param_1);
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
          unaff_r6 = (int *)thunk_FUN_00034f78(puVar16);
          if (unaff_r6 == (int *)0x0) goto LAB_0003ebfc;
          puVar17 = (undefined1 *)0x0;
          while( true ) {
            piVar7 = unaff_r6;
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              piVar6 = (int *)FUN_00042124(param_1);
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
              unaff_r6 = (int *)thunk_FUN_0003b4dc(piVar7,puVar16);
              if (unaff_r6 == (int *)0x0) goto LAB_0003ec04;
            }
          }
        }
LAB_0003ed34:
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
            if (piVar1 != (int *)iVar13 || local_164 != iVar12) goto LAB_0003ed8c;
            piVar6 = piVar1;
            if (local_158 == (int *)0x0) break;
LAB_0003ef88:
            if (iVar15 == 1) {
              *piVar4 = (int)unaff_r6;
            }
            else {
              *piVar4 = (int)unaff_r7;
            }
            if (uVar5 == 99) break;
          }
          else if (local_158 != (int *)0x0) goto LAB_0003ef88;
          if (unaff_r6 != (int *)0x0) {
            unaff_r6[(int)puVar17] = 0;
          }
          if (unaff_r7 != (int *)0x0) {
            *(undefined1 *)((int)unaff_r7 + (int)puVar17) = 0;
          }
          break;
        }
        goto LAB_0003ed8c;
      }
      piVar7 = piVar4;
      if ((local_158 == (int *)0x0) ||
         (piVar7 = (int *)thunk_FUN_00034f78((int)puVar16 << 2), piVar7 != (int *)0x0)) {
        puVar17 = (undefined1 *)0x0;
        local_134 = 0;
        local_130 = 0;
        while( true ) {
          unaff_r6 = piVar7;
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar10 = FUN_00042124(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar10 = (uint)*pbVar9;
          }
          if (abStack_12b[uVar10] == 0) break;
          local_139 = (undefined1)uVar10;
          iVar12 = FUN_00042328(&local_138,&local_139,1,&local_134);
          piVar7 = unaff_r6;
          if (iVar12 != -2) {
            if (iVar12 == -1) {
              piVar7 = (int *)0x0;
              goto switchD_0003e800_default;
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
              piVar7 = (int *)thunk_FUN_0003b4dc(unaff_r6,(int)puVar16 * 4);
              if (piVar7 == (int *)0x0) goto LAB_0003ec04;
            }
          }
        }
        piVar6 = (int *)FUN_00042488(&local_134);
        piVar7 = piVar6;
        unaff_r7 = (int *)0x0;
        if (piVar6 == (int *)0x0) goto switchD_0003e800_default;
        goto LAB_0003ed34;
      }
LAB_0003ebfc:
      unaff_r6 = (int *)0x0;
      piVar7 = (int *)0x0;
LAB_0003ec04:
      if (local_168 == 0) {
        local_168 = -1;
      }
      goto LAB_0003ed98;
    case 0x74:
      break;
    case 0x75:
LAB_0003ef5c:
      uVar8 = 10;
      goto LAB_0003eb08;
    case 0x76:
      break;
    case 0x77:
      break;
    case 0x78:
LAB_0003eb04:
      uVar8 = 0x10;
LAB_0003eb08:
      uVar21 = FUN_000418b0(param_1,uVar8,0,0xffffffff,0xffffffff,0xffffffff);
      piVar6 = (int *)uVar21;
      uVar10 = *(int *)(param_1 + 4) - *(int *)(param_1 + 0x2c);
      if (uVar10 + *(uint *)(param_1 + 0x78) != 0 ||
          *(int *)(param_1 + 0x7c) + ((int)uVar10 >> 0x1f) +
          (uint)CARRY4(uVar10,*(uint *)(param_1 + 0x78)) != 0) {
        if (piVar4 == (int *)0x0 || uVar5 != 0x70) {
          piVar6 = (int *)FUN_0003e3c4(piVar4,iVar15,piVar6,(int)((ulonglong)uVar21 >> 0x20));
        }
        else {
          *piVar4 = (int)piVar6;
        }
        break;
      }
      goto LAB_0003ed8c;
    }
switchD_0003ea78_default:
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
LAB_0003e5a0:
    param_2 = param_2 + 1;
    goto LAB_0003e5a4;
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
    goto LAB_0003e83c;
  }
switchD_0003e800_default:
  if (local_168 == 0) {
    local_168 = -1;
  }
LAB_0003ed8c:
  if (local_158 != (int *)0x0) {
LAB_0003ed98:
    thunk_FUN_0003404c(piVar7);
    thunk_FUN_0003404c(unaff_r6);
  }
  goto LAB_0003e5b0;
}

// Function: FUN_0003f33c @ 0003f33c

undefined4
FUN_0003f33c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  FUN_0003a560(1,local_1c);
  uVar1 = FUN_0003f130(param_1,param_2,param_3,param_4,param_5);
  FUN_0003a560(local_1c[0],0);
  return uVar1;
}

// Function: FUN_0003f61c @ 0003f61c

void FUN_0003f61c(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  software_interrupt(0);
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_0003f678(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}

// Function: FUN_0003f808 @ 0003f808

undefined4 FUN_0003f808(void)

{
  return 0;
}

// Function: FUN_0003f918 @ 0003f918

int FUN_0003f918(uint *param_1,uint *param_2,uint *param_3,int *param_4)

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
    iVar1 = thunk_FUN_00038d50(DAT_0003fa44,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_0003f990;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_0003fa48;
  puVar3 = param_2;
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0xa2;
    param_1 = puVar4;
    puVar3 = puVar4;
    puVar4 = (uint *)0x0;
  }
  local_38 = unaff_r4;
  local_34 = uVar8;
  iVar1 = thunk_FUN_00038d50(uVar2,param_1,puVar3,puVar4,puVar4,0,0);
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
LAB_0003f990:
  return -iVar1;
}

// Function: FUN_0003faa8 @ 0003faa8

undefined8 FUN_0003faa8(int param_1,int param_2)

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
    uVar4 = FUN_00042124();
  }
  else {
    *(byte **)(param_1 + 4) = pbVar5 + 1;
    uVar4 = (uint)*pbVar5;
  }
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar5 = *(byte **)(param_1 + 4);
    bVar13 = uVar4 == 0x2d;
    if (pbVar5 == *(byte **)(param_1 + 0x68)) {
      uVar4 = FUN_00042124(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar5 + 1;
      uVar4 = (uint)*pbVar5;
    }
    uVar6 = uVar4 - 0x30;
    if (param_2 == 0 || uVar6 < 10) goto LAB_0003fb50;
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_0003fd18:
      uVar6 = 0;
      iVar11 = -0x80000000;
      goto LAB_0003fb3c;
    }
    iVar7 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar7;
  }
  else {
    bVar13 = false;
    uVar6 = uVar4 - 0x30;
LAB_0003fb50:
    iVar11 = DAT_0003fd38;
    if (uVar6 < 10) {
      uVar6 = 0;
      pbVar5 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar8 = *(byte **)(param_1 + 4);
          uVar6 = (uVar4 + uVar6 * 10) - 0x30;
          if (pbVar8 != pbVar5) break;
          uVar4 = FUN_00042124(param_1);
          uVar9 = uVar4 - 0x30;
          if (iVar11 <= (int)uVar6 || 9 < uVar9) goto LAB_0003fba8;
          pbVar5 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
        uVar9 = uVar4 - 0x30;
      } while ((int)uVar6 < iVar11 && uVar9 < 10);
LAB_0003fba8:
      iVar7 = DAT_0003fd40;
      uVar3 = DAT_0003fd3c;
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
            uVar4 = FUN_00042124(param_1);
            uVar9 = uVar4 - 0x30;
            if (9 < uVar9 ||
                (int)(iVar11 - (iVar7 + (uint)(uVar6 < uVar3))) < 0 ==
                (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)(uVar6 < uVar3))))
            goto joined_r0x0003fc30;
            pbVar5 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar8 + 1;
          uVar4 = (uint)*pbVar8;
          uVar9 = uVar4 - 0x30;
        } while (uVar9 < 10 &&
                 (int)(iVar11 - (iVar7 + (uint)(uVar6 < uVar3))) < 0 !=
                 (SBORROW4(iVar11,iVar7) != SBORROW4(iVar11 - iVar7,(uint)(uVar6 < uVar3))));
joined_r0x0003fc30:
        while (uVar9 < 10) {
          while( true ) {
            pbVar5 = *(byte **)(param_1 + 4);
            if (pbVar5 == *(byte **)(param_1 + 0x68)) break;
            *(byte **)(param_1 + 4) = pbVar5 + 1;
            if (9 < *pbVar5 - 0x30) goto LAB_0003fc5c;
          }
          iVar7 = FUN_00042124(param_1);
          uVar9 = iVar7 - 0x30;
        }
      }
LAB_0003fc5c:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
      if (bVar13) {
        bVar13 = uVar6 != 0;
        uVar6 = -uVar6;
        iVar11 = -(iVar11 + (uint)bVar13);
      }
      goto LAB_0003fb3c;
    }
    if (*(int *)(param_1 + 0x74) < 0) goto LAB_0003fd18;
    iVar7 = *(int *)(param_1 + 4);
  }
  uVar6 = 0;
  iVar11 = -0x80000000;
  *(int *)(param_1 + 4) = iVar7 + -1;
LAB_0003fb3c:
  return CONCAT44(iVar11,uVar6);
}

// Function: FUN_0003fd48 @ 0003fd48

undefined4
FUN_0003fd48(int param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,uint param_6)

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
        if (param_2 != 0x30) goto LAB_0003fd98;
      }
      param_2 = FUN_00042124(param_1);
      uVar23 = extraout_r12;
    } while (param_2 == 0x30);
LAB_0003fd98:
    uVar10 = 1;
  }
  else {
    uVar10 = 0;
  }
  if (param_2 == 0x2e) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      param_2 = FUN_00042124(param_1);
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
          param_2 = FUN_00042124(param_1);
          uVar23 = extraout_r12_00;
          if (param_2 != 0x30) goto LAB_00040314;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        param_2 = (uint)*pbVar14;
      } while (param_2 == 0x30);
LAB_00040314:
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
          if (uVar10 == 0) goto LAB_0004033c;
          goto LAB_0003ffdc;
        }
        pbVar12 = *(byte **)(param_1 + 4);
        uVar18 = 1;
        uVar13 = uVar23;
        uVar17 = uVar16;
        if (pbVar12 != *(byte **)(param_1 + 0x68)) goto LAB_0003fe48;
LAB_0003ff2c:
        param_2 = FUN_00042124(param_1);
        uVar3 = param_2 - 0x30;
        bVar26 = 0x2d < param_2;
        if (param_2 != 0x2e) {
          bVar26 = 8 < uVar3;
        }
        if (bVar26 && (param_2 != 0x2e && uVar3 != 9)) goto LAB_0003fe64;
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
        uVar6 = DAT_00040650;
      }
      pbVar12 = *(byte **)(param_1 + 4);
      if (pbVar12 == *(byte **)(param_1 + 0x68)) goto LAB_0003ff2c;
LAB_0003fe48:
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      param_2 = (uint)*pbVar12;
      uVar3 = param_2 - 0x30;
      bVar26 = 0x2d < param_2;
      if (param_2 != 0x2e) {
        bVar26 = 8 < uVar3;
      }
    } while (!bVar26 || (param_2 == 0x2e || uVar3 == 9));
  }
LAB_0003fe64:
  if (uVar18 == 0) {
    uVar17 = uVar16;
    uVar13 = uVar23;
  }
  lVar2 = CONCAT44(uVar17,uVar13);
  if (uVar10 == 0) {
    if (-1 < (int)param_2) {
LAB_0004033c:
      if (-1 < *(int *)(param_1 + 0x74)) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      }
    }
    puVar7 = (undefined4 *)FUN_00033558();
    *puVar7 = 0x16;
    FUN_000420d8(param_1,puVar7,0,0);
    return 0;
  }
  if ((param_2 | 0x20) == 0x65) {
    lVar29 = FUN_0003faa8(param_1,param_6);
    if (lVar29 == -0x8000000000000000) {
      if (param_6 == 0) {
        FUN_000420d8(param_1,(int)((ulonglong)lVar29 >> 0x20),0,0);
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x74);
      goto joined_r0x00040a84;
    }
    lVar2 = lVar29 + lVar2;
  }
  else if (-1 < (int)param_2) {
LAB_0003ffdc:
    lVar2 = CONCAT44(uVar17,uVar13);
    iVar5 = *(int *)(param_1 + 0x74);
joined_r0x00040a84:
    if (-1 < iVar5) {
      lVar2 = CONCAT44(uVar17,uVar13);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  iVar5 = (int)((ulonglong)lVar2 >> 0x20);
  uVar10 = (uint)lVar2;
  uVar27 = FUN_00032b60(param_5);
  uVar8 = (undefined4)((ulonglong)uVar27 >> 0x20);
  uVar4 = (undefined4)uVar27;
  if (local_228[0] == 0) {
    uVar4 = FUN_00042d74(uVar4,uVar8,0,0);
    return uVar4;
  }
  if (((int)uVar16 < (int)(uint)(uVar23 < 10) && lVar2 == CONCAT44(uVar16,uVar23)) &&
     ((0x1e < (int)param_3 || (local_228[0] >> (param_3 & 0xff) == 0)))) {
    uVar27 = FUN_00032b3c(local_228[0]);
    uVar4 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
    return uVar4;
  }
  uVar23 = -(param_4 / 2);
  iVar22 = (int)uVar23 >> 0x1f;
  if ((int)(iVar22 - (iVar5 + (uint)(uVar23 < uVar10))) < 0 !=
      (SBORROW4(iVar22,iVar5) != SBORROW4(iVar22 - iVar5,(uint)(uVar23 < uVar10)))) {
    puVar7 = (undefined4 *)FUN_00033558();
    *puVar7 = 0x22;
    uVar27 = FUN_00042d74(uVar4,uVar8,0xffffffff,DAT_00040678);
    uVar4 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0xffffffff,DAT_00040678);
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
            ((uVar23 = uVar13 * 10000, uVar19 != 5 && (uVar23 = uVar13 * DAT_00040654, uVar19 != 4))
            )) && ((uVar23 = uVar13 * 1000000, uVar19 != 3 &&
                   (uVar23 = uVar13 * 10000000, uVar19 == 1)))) {
          uVar23 = uVar13 * DAT_00040658;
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
LAB_0004010c:
      puVar11 = local_228 + uVar20;
      do {
        uVar23 = uVar20;
        puVar11 = puVar11 + -1;
        uVar20 = uVar23 - 1;
      } while (*puVar11 == 0);
      uVar13 = uVar10 + ((int)((longlong)(int)uVar10 * (longlong)DAT_0004065c >> 0x21) -
                        ((int)uVar10 >> 0x1f)) * -9;
      if (uVar13 != 0) {
        uVar17 = uVar13;
        if ((int)uVar10 < 0) {
          uVar17 = uVar13 + 9;
        }
        uVar21 = *(undefined4 *)(DAT_00040660 + 0x40158 + (8 - uVar17) * 4);
        if (uVar23 == 0) {
          uVar13 = 0;
        }
        else {
          iVar5 = FUN_00032644(DAT_00040664,uVar21);
          uVar13 = 0;
          uVar3 = 0;
          uVar18 = 0;
          puVar11 = local_228;
          do {
            uVar27 = FUN_00032624(*puVar11,uVar21);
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
      uVar17 = DAT_00040664;
      local_24c = 0;
      while (((int)uVar10 < 0x12 || ((uVar10 == 0x12 && (local_228[uVar13] <= DAT_00040668))))) {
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
              uVar16 = FUN_00032ca0(uVar19,iVar5,DAT_00040648,DAT_0004064c);
              uVar19 = extraout_r2;
            }
            uVar18 = uVar3 & 0x7f;
            uVar6 = uVar20 - 1;
            local_228[uVar20] = uVar19;
            if (uVar18 != uVar20) break;
            if (uVar20 == uVar13) goto LAB_000403c0;
            uVar18 = uVar6 & 0x7f;
            if (uVar19 == 0) {
              uVar3 = uVar6;
              uVar23 = uVar20;
            }
          }
          if (uVar20 == uVar13) break;
          uVar18 = uVar6 & 0x7f;
        }
LAB_000403c0:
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
LAB_00040424:
      do {
        if (((uVar13 == uVar23) ||
            (uVar18 = *(uint *)((int)local_228 + iVar5), uVar18 <= DAT_00040668)) ||
           ((uVar18 == DAT_0004066c &&
            (((uVar17 & 0x7f) == uVar23 || (local_228[uVar17 & 0x7f] < DAT_00040670)))))) {
          do {
            if (uVar10 == 0x12) {
              if (uVar13 == uVar23) {
                uVar23 = uVar17 & 0x7f;
                local_228[uVar23 - 1] = 0;
              }
              uVar27 = FUN_00032b3c(*(undefined4 *)((int)local_228 + iVar5));
              uVar27 = FUN_00032890((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0);
              if ((uVar17 & 0x7f) == uVar23) {
                uVar23 = uVar23 + 1 & 0x7f;
                local_228[uVar23 - 1] = 0;
              }
              uVar10 = local_24c + 0x35;
              uVar18 = uVar10 - param_4;
              uVar27 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,DAT_00040674);
              uVar28 = FUN_00032b3c(local_228[uVar17 & 0x7f]);
              uVar27 = FUN_00032890((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar27,
                                    (int)((ulonglong)uVar27 >> 0x20));
              uVar27 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
              uVar9 = (undefined4)((ulonglong)uVar27 >> 0x20);
              uVar21 = (undefined4)uVar27;
              if ((int)uVar18 < (int)param_3) {
                if (-1 < (int)uVar18) {
                  bVar26 = true;
                  uVar17 = uVar18;
                  goto LAB_0004071c;
                }
                iVar22 = 0x35;
                iVar5 = 0x69;
                uVar17 = 0;
                bVar26 = true;
LAB_0004086c:
                uVar27 = FUN_00042230(0,DAT_00040684,iVar5);
                uVar30 = thunk_FUN_000427a8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar21,
                                            uVar9);
                uVar27 = FUN_00042230(0,DAT_00040684,iVar22);
                uVar28 = thunk_FUN_000427bc(uVar21,uVar9,(int)uVar27,
                                            (int)((ulonglong)uVar27 >> 0x20));
                uVar27 = FUN_0003288c(uVar21,uVar9,(int)uVar28,(int)((ulonglong)uVar28 >> 0x20));
                uVar27 = FUN_00032890((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),(int)uVar27,
                                      (int)((ulonglong)uVar27 >> 0x20));
              }
              else {
                bVar26 = false;
                uVar17 = param_3;
LAB_0004071c:
                if ((int)uVar17 < 0x35) {
                  iVar5 = 0x69 - uVar17;
                  iVar22 = 0x35 - uVar17;
                  goto LAB_0004086c;
                }
                uVar28 = 0;
                uVar30 = 0;
              }
              local_23c = (undefined4)((ulonglong)uVar30 >> 0x20);
              local_240 = (undefined4)uVar30;
              uVar3 = uVar13 + 2 & 0x7f;
              if (uVar3 != uVar23) {
                uVar3 = local_228[uVar3];
                if (DAT_0004067c < uVar3) {
                  if ((uVar3 != DAT_00040694) ||
                     (uVar21 = DAT_000406a4, (uVar13 + 3 & 0x7f) != uVar23)) {
                    uVar21 = DAT_00040680;
                  }
LAB_00040788:
                  uVar30 = FUN_00042d74(uVar4,uVar8,0,uVar21);
                  uVar28 = FUN_00032890((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),(int)uVar30,
                                        (int)((ulonglong)uVar30 >> 0x20));
                }
                else {
                  uVar21 = DAT_00040690;
                  if ((uVar3 != 0) || ((uVar13 + 3 & 0x7f) != uVar23)) goto LAB_00040788;
                }
                uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
                if (1 < (int)(0x35 - uVar17)) {
                  uVar30 = thunk_FUN_000427bc((int)uVar28,uVar4,0,DAT_00040684);
                  iVar5 = FUN_000432ac((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,0);
                  if (iVar5 != 0) {
                    uVar28 = FUN_00032890((int)uVar28,uVar4,0,DAT_00040684);
                  }
                }
              }
              uVar4 = (undefined4)((ulonglong)uVar28 >> 0x20);
              uVar27 = FUN_00032890((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,uVar4);
              uVar27 = FUN_0003288c((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),local_240,local_23c
                                   );
              if ((int)((-param_3 - param_4) + -1) <= (int)(uVar10 & 0x7fffffff)) {
                uVar30 = thunk_FUN_0004279c();
                iVar5 = FUN_000432e8((int)uVar30,(int)((ulonglong)uVar30 >> 0x20),0,DAT_00040698);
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
                  uVar27 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,DAT_000406a4)
                  ;
                }
                if ((int)uVar10 < (int)((-param_3 - param_4) + 3)) {
                  iVar5 = FUN_000432ac((int)uVar28,uVar4,0,0);
                  if (iVar5 != 0) {
                    bVar26 = false;
                  }
                  if (!bVar26) goto LAB_00040840;
                }
                puVar7 = (undefined4 *)FUN_00033558();
                *puVar7 = 0x22;
              }
LAB_00040840:
              uVar4 = FUN_00042230((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),local_24c);
              return uVar4;
            }
            if ((int)uVar10 < 0x1c) {
              uVar16 = 1;
              uVar19 = uVar16;
              uVar3 = DAT_00040694;
            }
            else {
              uVar16 = 9;
              uVar19 = DAT_0004068c;
              uVar3 = DAT_00040688;
            }
            local_24c = local_24c + uVar16;
          } while (uVar13 == uVar23);
LAB_000404a4:
          uVar18 = *(uint *)((int)local_228 + iVar5);
        }
        else {
          if ((int)uVar10 < 0x1c) {
            uVar19 = 1;
            local_24c = local_24c + 1;
            uVar3 = DAT_00040694;
            uVar16 = uVar19;
            goto LAB_000404a4;
          }
          uVar16 = 9;
          local_24c = local_24c + 9;
          uVar19 = DAT_0004068c;
          uVar3 = DAT_00040688;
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
            goto LAB_00040424;
          }
          local_228[uVar23] = uVar6;
        }
        iVar5 = uVar13 << 2;
        uVar23 = uVar18;
      } while( true );
    }
    if (uVar10 == 9) {
      uVar27 = FUN_00032b3c(local_228[0]);
      uVar4 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
    }
    else if ((int)uVar10 < 9) {
      uVar27 = FUN_00032b3c(local_228[0]);
      uVar27 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),uVar4,uVar8);
      uVar28 = FUN_00032b60(*(undefined4 *)(DAT_000406a0 + 0x40af8 + (8 - uVar10) * 4));
      uVar4 = FUN_00042fe0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20));
    }
    else {
      uVar13 = (uVar10 - 9) * -3 + param_3;
      if (((int)uVar13 < 0x1f) && (local_228[0] >> (uVar13 & 0xff) != 0)) goto LAB_0004010c;
      uVar27 = FUN_00032b60(*(undefined4 *)(DAT_0004069c + 0x40a34 + (uVar10 - 10) * 4));
      uVar28 = FUN_00032b3c(uVar23);
      uVar28 = FUN_00042d74((int)uVar28,(int)((ulonglong)uVar28 >> 0x20),uVar4,uVar8);
      uVar4 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                           (int)((ulonglong)uVar28 >> 0x20));
    }
  }
  else {
    puVar7 = (undefined4 *)FUN_00033558();
    *puVar7 = 0x22;
    uVar27 = FUN_00042d74(uVar4,uVar8,0,0x100000);
    uVar4 = FUN_00042d74((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),0,0x100000);
  }
  return uVar4;
}

// Function: FUN_00040b7c @ 00040b7c

undefined4 FUN_00040b7c(int param_1,uint param_2,int param_3)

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
  uVar18 = *(uint *)(DAT_00041894 + 0x40ba4 + param_2 * 4);
  uVar19 = *(uint *)(DAT_00041890 + 0x40ba0 + param_2 * 4);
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
      if (bVar20 && (uVar5 != 0x20 && uVar5 - 9 != 4)) goto LAB_00040bd8;
    }
    uVar5 = FUN_00042124(param_1);
    bVar20 = 0x1f < uVar5;
    if (uVar5 != 0x20) {
      bVar20 = 3 < uVar5 - 9;
    }
  } while (!bVar20 || (uVar5 == 0x20 || uVar5 - 9 == 4));
LAB_00040bd8:
  if ((uVar5 - 0x2b & 0xfffffffd) == 0) {
    pbVar9 = *(byte **)(param_1 + 4);
    iVar14 = (uint)(uVar5 == 0x2d) * -2 + 1;
    if (pbVar9 == *(byte **)(param_1 + 0x68)) {
      uVar5 = FUN_00042124(param_1);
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
          uVar12 = FUN_00042124(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar12 = (uint)*pbVar9;
        }
        if ((uVar12 | 0x20) == 0x78) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar25 = FUN_00042124(param_1,0x30);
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
                if (*pbVar9 != 0x30) goto LAB_00041134;
              }
              uVar25 = FUN_00042124(param_1,uVar3);
              uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
            } while ((int)uVar25 == 0x30);
LAB_00041134:
            bVar20 = true;
          }
          else {
            bVar20 = false;
          }
          uVar5 = (uint)uVar25;
          if (uVar5 == 0x2e) {
            pbVar9 = *(byte **)(param_1 + 4);
            if (pbVar9 == *(byte **)(param_1 + 0x68)) {
              uVar5 = FUN_00042124(param_1,(int)((ulonglong)uVar25 >> 0x20));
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
                  uVar5 = FUN_00042124(param_1);
                  local_34 = local_34 - (uint)(iVar10 == 0);
                  if (uVar5 != 0x30) goto LAB_00041578;
                  pbVar9 = *(byte **)(param_1 + 0x68);
                  iVar7 = iVar10 + -1;
                }
                *(byte **)(param_1 + 4) = pbVar13 + 1;
                uVar5 = (uint)*pbVar13;
                local_34 = local_34 - (uint)(iVar10 == 0);
                iVar7 = iVar10 + -1;
              } while (uVar5 == 0x30);
LAB_00041578:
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
          lVar24 = (ulonglong)DAT_000418a0 << 0x20;
          uVar26 = (ulonglong)uVar5;
          uVar25 = 0;
          bVar1 = 0;
          local_4c = 0;
LAB_00041180:
          uVar5 = (uint)uVar26;
          uVar15 = uVar5 - 0x30;
          if (uVar15 < 10) goto LAB_000411e8;
LAB_0004118c:
          uVar8 = uVar5 | 0x20;
          uVar6 = uVar8 - 0x61;
          uVar26 = CONCAT44(uVar6,uVar5);
          if (uVar6 < 6) goto LAB_000411e8;
          if (uVar5 == 0x2e) goto LAB_000411a4;
          if (bVar20) {
            if (!bVar21) {
              local_34 = iVar7;
              local_38 = uVar12;
            }
            uVar5 = local_4c;
            if (iVar7 < (int)(uint)(uVar12 < 8)) goto LAB_00041304;
            goto LAB_000413a4;
          }
          if (*(int *)(param_1 + 0x74) < 0) goto LAB_000414b4;
          iVar7 = *(int *)(param_1 + 4);
          if (param_3 == 0) goto LAB_00041834;
          if (!bVar21) {
            *(int *)(param_1 + 4) = iVar7 + -2;
            goto LAB_000414cc;
          }
          goto LAB_00041608;
        }
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
      }
      uVar3 = FUN_0003fd48(param_1,uVar5,uVar18,uVar19,iVar14,param_3);
      return uVar3;
    }
    pbVar9 = *(byte **)(param_1 + 4);
    if (*(byte **)(param_1 + 0x68) == pbVar9) {
      uVar18 = FUN_00042124(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar18 = (uint)*pbVar9;
    }
    if ((uVar18 | 0x20) == 0x61) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (*(byte **)(param_1 + 0x68) == pbVar9) {
        uVar18 = FUN_00042124(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar18 = (uint)*pbVar9;
      }
      if ((uVar18 | 0x20) == 0x6e) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          iVar14 = FUN_00042124(param_1);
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
            uVar18 = FUN_00042124(param_1);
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
        goto LAB_00040fbc;
      }
    }
    goto LAB_00040fa8;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  if (*(byte **)(param_1 + 0x68) == pbVar9) {
    uVar18 = FUN_00042124(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) != 0x6e) {
LAB_00040fa8:
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
LAB_00040fbc:
    puVar4 = (undefined4 *)FUN_00033558();
    *puVar4 = 0x16;
    FUN_000420d8(param_1,puVar4,0,0);
    return 0;
  }
  pbVar9 = *(byte **)(param_1 + 4);
  if (*(byte **)(param_1 + 0x68) == pbVar9) {
    uVar18 = FUN_00042124(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) != 0x66) goto LAB_00040fa8;
  pbVar9 = *(byte **)(param_1 + 4);
  if (pbVar9 == *(byte **)(param_1 + 0x68)) {
    uVar18 = FUN_00042124(param_1);
  }
  else {
    *(byte **)(param_1 + 4) = pbVar9 + 1;
    uVar18 = (uint)*pbVar9;
  }
  if ((uVar18 | 0x20) == 0x69) {
    pbVar9 = *(byte **)(param_1 + 4);
    if (pbVar9 == *(byte **)(param_1 + 0x68)) {
      uVar18 = FUN_00042124(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar18 = (uint)*pbVar9;
    }
    if ((uVar18 | 0x20) == 0x6e) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar18 = FUN_00042124(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar18 = (uint)*pbVar9;
      }
      if ((uVar18 | 0x20) == 0x69) {
        pbVar9 = *(byte **)(param_1 + 4);
        if (pbVar9 == *(byte **)(param_1 + 0x68)) {
          uVar18 = FUN_00042124(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar18 = (uint)*pbVar9;
        }
        if ((uVar18 | 0x20) == 0x74) {
          pbVar9 = *(byte **)(param_1 + 4);
          if (pbVar9 == *(byte **)(param_1 + 0x68)) {
            uVar18 = FUN_00042124(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar9 + 1;
            uVar18 = (uint)*pbVar9;
          }
          if ((uVar18 | 0x20) == 0x79) goto LAB_00040d3c;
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
    if (param_3 == 0 || uVar18 < 4) goto LAB_00040fa8;
    iVar7 = *(int *)(param_1 + 0x74);
    if (iVar7 < 0) goto LAB_00040d3c;
LAB_00040f20:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  }
  else {
    iVar7 = *(int *)(param_1 + 0x74);
    uVar18 = 3;
    if (-1 < iVar7) goto LAB_00040f20;
  }
  if (((param_3 != 0) && (uVar18 != 3)) && (-1 < iVar7)) {
    iVar7 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = iVar7 + -1;
    if (((uVar18 != 4) && (*(int *)(param_1 + 4) = iVar7 + -2, uVar18 != 5)) &&
       (*(int *)(param_1 + 4) = iVar7 + -3, uVar18 != 6)) {
      *(int *)(param_1 + 4) = iVar7 + -4;
    }
  }
LAB_00040d3c:
  uVar3 = FUN_000435a8(iVar14);
  FUN_00042bdc(uVar3,DAT_00041898);
  uVar3 = FUN_00032b88();
  return uVar3;
LAB_000411a4:
  while (!bVar21) {
    bVar21 = true;
    local_38 = uVar12;
    local_34 = iVar7;
    while( true ) {
      pbVar9 = *(byte **)(param_1 + 4);
      if (pbVar9 == *(byte **)(param_1 + 0x68)) {
        uVar26 = FUN_00042124(param_1);
        goto LAB_00041180;
      }
      *(byte **)(param_1 + 4) = pbVar9 + 1;
      uVar5 = (uint)*pbVar9;
      uVar26 = CONCAT44(pbVar9 + 1,uVar5);
      uVar15 = uVar5 - 0x30;
      if (9 < uVar15) goto LAB_0004118c;
LAB_000411e8:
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
          lVar23 = FUN_00042d74(local_40,local_3c,0,DAT_000418a4);
          lVar24 = FUN_00032b60(uVar15);
          lVar2 = lVar23;
        }
        else {
          bVar20 = (bool)(bVar1 ^ 1);
          if (uVar15 == 0) {
            bVar20 = false;
          }
          if (!bVar20) goto LAB_00041214;
          lVar23 = (ulonglong)DAT_000418a8 << 0x20;
          bVar1 = 1;
          lVar2 = lVar24;
        }
        uVar25 = FUN_00042d74((int)lVar24,(int)((ulonglong)lVar24 >> 0x20),(int)lVar23,
                              (int)((ulonglong)lVar23 >> 0x20));
        uVar25 = FUN_00032890(local_48,local_44,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
        lVar24 = lVar2;
      }
LAB_00041214:
      bVar22 = 0xfffffffe < uVar12;
      uVar12 = uVar12 + 1;
      bVar20 = true;
      iVar7 = iVar7 + (uint)bVar22;
    }
  }
  if (!bVar20) {
    if (*(int *)(param_1 + 0x74) < 0) {
LAB_000414b4:
      if (param_3 != 0) goto LAB_000414cc;
    }
    else {
      iVar7 = *(int *)(param_1 + 4);
      if (param_3 != 0) {
LAB_00041608:
        *(int *)(param_1 + 4) = iVar7 + -3;
        goto LAB_000414cc;
      }
LAB_00041834:
      *(int *)(param_1 + 4) = iVar7 + -1;
    }
    FUN_000420d8(param_1,uVar6,0,0);
    goto LAB_000414cc;
  }
  if (iVar7 < (int)(uint)(uVar12 < 8)) {
    uVar8 = 0x2e;
LAB_00041304:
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
LAB_000413a4:
    local_4c = uVar5;
    if (uVar8 != 0x70) goto LAB_000413ac;
    lVar24 = FUN_0003faa8(param_1,param_3);
    if (lVar24 == -0x8000000000000000) {
      if (param_3 == 0) {
        FUN_000420d8(param_1,(int)((ulonglong)lVar24 >> 0x20),0,0);
        return 0;
      }
      iVar7 = *(int *)(param_1 + 0x74);
      goto joined_r0x000413b8;
    }
  }
  else {
LAB_000413ac:
    iVar7 = *(int *)(param_1 + 0x74);
    uVar5 = local_4c;
joined_r0x000413b8:
    if (iVar7 < 0) {
      lVar24 = 0;
    }
    else {
      lVar24 = 0;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
  }
  if (uVar5 == 0) {
LAB_000414cc:
    uVar25 = FUN_00032b60(iVar14);
    uVar3 = FUN_00042d74((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0);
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
    puVar4 = (undefined4 *)FUN_00033558();
    *puVar4 = 0x22;
    uVar25 = FUN_00032b60(iVar14);
    uVar25 = FUN_00042d74((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xffffffff,DAT_000418ac);
    uVar3 = FUN_00042d74((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0xffffffff,DAT_000418ac);
    return uVar3;
  }
  uVar12 = uVar19 - 0x6a;
  iVar7 = (int)uVar12 >> 0x1f;
  if ((int)(iVar10 - (iVar7 + (uint)(uVar15 < uVar12))) < 0 !=
      (SBORROW4(iVar10,iVar7) != SBORROW4(iVar10 - iVar7,(uint)(uVar15 < uVar12)))) {
    puVar4 = (undefined4 *)FUN_00033558();
    *puVar4 = 0x22;
    uVar25 = FUN_00032b60(iVar14);
    uVar25 = FUN_00042d74((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x100000);
    uVar3 = FUN_00042d74((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),0,0x100000);
    return uVar3;
  }
  while( true ) {
    uVar3 = (undefined4)uVar25;
    uVar16 = (undefined4)((ulonglong)uVar25 >> 0x20);
    uVar12 = (uint)lVar24;
    iVar7 = (int)((ulonglong)lVar24 >> 0x20);
    if ((int)uVar5 < 0) break;
    iVar10 = FUN_000432e8(uVar3,uVar16,0,DAT_000418a8);
    uVar5 = uVar5 * 2;
    if (iVar10 != 0) {
      uVar25 = FUN_0003288c(uVar3,uVar16,0,DAT_000418a0);
      uVar5 = uVar5 + 1;
    }
    uVar25 = FUN_00032890(uVar3,uVar16,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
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
      goto LAB_0004169c;
    }
  }
  else {
    uVar18 = 0;
  }
  uVar27 = FUN_00042230(0,DAT_000418a0,0x54 - uVar18);
  uVar28 = FUN_00032b60(iVar14);
  uVar27 = thunk_FUN_000427a8((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),(int)uVar28,
                              (int)((ulonglong)uVar28 >> 0x20));
LAB_0004169c:
  uVar17 = (undefined4)((ulonglong)uVar27 >> 0x20);
  iVar7 = FUN_000432ac(uVar3,uVar16,0,0);
  if ((iVar7 == 0 && (int)uVar18 < 0x20) && ((uVar5 & 1) == 0)) {
    uVar25 = 0;
    uVar5 = uVar5 + 1;
  }
  local_44 = (undefined4)((ulonglong)uVar25 >> 0x20);
  local_48 = (undefined4)uVar25;
  uVar25 = FUN_00032b60(iVar14);
  uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uVar28 = FUN_00042d74((int)uVar25,uVar3,local_48,local_44);
  uVar29 = FUN_00032b3c(uVar5);
  uVar25 = FUN_00042d74((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),(int)uVar25,uVar3);
  uVar25 = FUN_00032890((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,uVar17);
  uVar25 = FUN_00032890((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar28,
                        (int)((ulonglong)uVar28 >> 0x20));
  uVar25 = FUN_0003288c((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),(int)uVar27,uVar17);
  uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
  iVar14 = FUN_000432ac((int)uVar25,uVar3,0,0);
  if (iVar14 != 0) {
    puVar4 = (undefined4 *)FUN_00033558();
    *puVar4 = 0x22;
  }
  uVar3 = FUN_00042230((int)uVar25,uVar3,uVar12);
  return uVar3;
}

// Function: FUN_000418b0 @ 000418b0

undefined8
FUN_000418b0(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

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
LAB_00041ad4:
    puVar9 = (undefined4 *)FUN_00033558();
    param_5 = 0;
    param_6 = 0;
    *puVar9 = 0x16;
    goto LAB_00041aec;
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
        if ((uVar6 - 0x2b & 0xfffffffd) == 0) goto LAB_00041928;
        uVar6 = 0;
        goto LAB_00041950;
      }
    }
    uVar21 = FUN_00042124(param_1);
    uVar6 = (uint)uVar21;
    bVar19 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar19 = 3 < uVar6 - 9;
    }
  } while (!bVar19 || (uVar6 == 0x20 || uVar6 - 9 == 4));
  if ((uVar6 - 0x2b & 0xfffffffd) == 0) {
LAB_00041928:
    pbVar12 = *(byte **)(param_1 + 4);
    if (uVar6 == 0x2d) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar21 = FUN_00042124(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
    }
  }
  else {
    uVar6 = 0;
  }
LAB_00041950:
  uVar17 = DAT_000420a4;
  iVar11 = DAT_000420a0;
  iVar5 = DAT_0004209c;
  uVar15 = DAT_00042090;
  uVar7 = (uint)uVar21;
  if (uVar7 == 0x30 && (param_2 & 0xffffffef) == 0) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar15 = FUN_00042124(param_1);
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
        uVar21 = FUN_00042124(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar12 + 1;
        uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
      }
      uVar13 = (uint)*(byte *)(DAT_000420d4 + (int)uVar21 + 0x42001);
      if (0xf < uVar13) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = param_5;
            goto LAB_00041aec;
          }
        }
        else {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = 0;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
            goto LAB_00041aec;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_000420d8(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        param_5 = 0;
        param_6 = 0;
        goto LAB_00041aec;
      }
LAB_00041ee8:
      pbVar14 = (byte *)0x3;
      param_2 = 0x10;
    }
    else {
      bVar19 = param_2 != 0;
      if (!bVar19) {
        pbVar14 = (byte *)0x5;
        param_2 = 8;
      }
      uVar13 = (uint)*(byte *)(DAT_000420b4 + uVar15 + 0x41da5);
      if (bVar19) goto LAB_00041ee8;
    }
    bVar1 = pbVar14[DAT_000420b8 + 0x41dc4];
    if (uVar13 < param_2) goto LAB_00041dc8;
LAB_00041f60:
    uVar3 = 0;
LAB_00041c08:
    if (-1 < *(int *)(param_1 + 0x74)) goto LAB_00041c14;
LAB_00041c20:
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar3;
    if (uVar15 <= param_6 && (uint)(param_5 <= (uint)uVar3) <= uVar15 - param_6) {
LAB_00041c30:
      uVar15 = (uint)uVar4 ^ uVar6;
      return CONCAT44((uVar6 ^ (uint)(uVar4 >> 0x20)) - (uVar6 + (uVar15 < uVar6)),uVar15 - uVar6);
    }
    if ((uVar6 + 1 & ~param_5 & 1) == 0) {
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)((uint)uVar3 <= param_5)) goto LAB_00041c30;
      puVar9 = (undefined4 *)FUN_00033558();
      *puVar9 = 0x22;
      goto LAB_00041aec;
    }
    puVar9 = (undefined4 *)FUN_00033558();
  }
  else {
    uVar18 = 0;
    uVar13 = (uint)*(byte *)(DAT_0004208c + uVar7 + 0x41979);
    if (param_2 == 0) {
      if (9 < uVar13) {
LAB_00041ab0:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_000420d8(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        goto LAB_00041ad4;
      }
LAB_00041988:
      if (9 < uVar7 - 0x30) goto LAB_00041f60;
      uVar17 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar17 = (uVar7 + uVar17 * 10) - 0x30;
          if (pbVar14 != pbVar12) break;
          uVar7 = FUN_00042124(param_1);
          uVar13 = uVar7 - 0x30;
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
          if (uVar13 < 10) {
            bVar20 = uVar15 <= uVar17;
            bVar19 = uVar17 == uVar15;
          }
          if (bVar20 && !bVar19) goto LAB_000419d4;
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
LAB_000419d4:
      uVar7 = DAT_00042098;
      uVar15 = DAT_00042094;
      uVar3 = (ulonglong)uVar17;
      if (9 < uVar13) goto LAB_00041c08;
      lVar2 = (ulonglong)uVar17 * 10;
      uVar17 = (int)uVar13 >> 0x1f;
      do {
        uVar3 = lVar2 + CONCAT44(uVar17,uVar13);
        uVar18 = (uint)uVar3;
        pbVar12 = *(byte **)(param_1 + 4);
        uVar16 = (uint)(uVar3 >> 0x20);
        if (pbVar12 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_00042124(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
        }
        uVar13 = uVar8 - 0x30;
        if (9 < uVar13) goto LAB_00041c08;
        uVar17 = (int)uVar13 >> 0x1f;
        if (uVar7 <= uVar16 && (uint)(uVar18 <= uVar15) <= uVar7 - uVar16) {
          bVar1 = *(byte *)(DAT_000420cc + uVar8 + 0x41f91);
          goto LAB_00041f94;
        }
        uVar16 = (uVar16 + (uVar16 * 4 | uVar18 >> 0x1e) + (uint)CARRY4(uVar18 * 4,uVar18)) * 2 +
                 (uint)CARRY4(uVar18 * 5,uVar18 * 5);
        lVar2 = CONCAT44(uVar16,uVar18 * 10);
      } while (!CARRY4(uVar17,uVar16) && !CARRY4(uVar17 + uVar16,(uint)CARRY4(uVar13,uVar18 * 10)));
      bVar1 = *(byte *)(DAT_000420d0 + uVar8 + 0x41fb1);
LAB_00041f94:
      param_2 = 10;
      if (9 < bVar1) goto LAB_00041c08;
    }
    else {
      if (param_2 <= uVar13) goto LAB_00041ab0;
      if (param_2 == 10) goto LAB_00041988;
      if ((param_2 - 1 & param_2) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar14 = *(byte **)(param_1 + 4);
            uVar18 = param_2 * uVar18 + uVar13;
            if (pbVar14 != pbVar12) break;
            iVar10 = FUN_00042124(param_1);
            uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x41b21);
            bVar19 = uVar17 <= uVar18;
            if (uVar18 <= uVar17) {
              bVar19 = param_2 <= uVar13;
            }
            if (bVar19) goto LAB_00041b60;
            pbVar12 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar14 + 1;
          uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x41b25);
        } while (uVar18 <= uVar17 && uVar13 < param_2);
LAB_00041b60:
        iVar5 = DAT_000420a8;
        uVar3 = (ulonglong)uVar18;
        if (uVar13 < param_2) {
          lVar2 = (ulonglong)param_2 * (ulonglong)uVar18;
          do {
            pbVar12 = *(byte **)(param_1 + 4);
            uVar3 = lVar2 + (ulonglong)uVar13;
            uVar15 = (uint)(uVar3 >> 0x20);
            if (pbVar12 == *(byte **)(param_1 + 0x68)) {
              uVar17 = FUN_00042124(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar12 + 1;
              uVar17 = (uint)*pbVar12;
            }
            uVar13 = (uint)*(byte *)(iVar5 + uVar17 + 0x41b81);
            if (param_2 <= uVar13) goto LAB_00041c08;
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
          goto LAB_00041c80;
        }
        goto LAB_00041c08;
      }
      bVar1 = *(byte *)(DAT_000420c8 + 0x41f50 + (param_2 * 0x17 >> 5 & 7));
LAB_00041dc8:
      iVar11 = DAT_000420c0;
      iVar5 = DAT_000420bc;
      uVar17 = (uint)bVar1;
      uVar15 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar15 = uVar13 | uVar15 << uVar17;
          if (pbVar14 != pbVar12) break;
          iVar10 = FUN_00042124(param_1);
          uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x41de1);
          bVar19 = 0x7fffffe < uVar15;
          if (uVar15 < 0x8000000) {
            bVar19 = param_2 <= uVar13;
          }
          if (bVar19) goto LAB_00041e24;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x41de5);
      } while (uVar15 < 0x8000000 && uVar13 < param_2);
LAB_00041e24:
      iVar5 = DAT_000420c4;
      uVar7 = 0;
      uVar3 = (ulonglong)uVar15;
      if (param_2 <= uVar13) goto LAB_00041c08;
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
            uVar13 = FUN_00042124(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar12 + 1;
            uVar13 = (uint)*pbVar12;
          }
          uVar13 = (uint)*(byte *)(iVar5 + uVar13 + 0x41e69);
          if (param_2 <= uVar13) goto LAB_00041c08;
        } while (uVar7 < uVar18 || uVar18 - uVar7 < (uint)(uVar15 <= uVar16));
      }
    }
LAB_00041c80:
    iVar11 = DAT_000420b0;
    iVar5 = DAT_000420ac;
    pbVar12 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar14 = *(byte **)(param_1 + 4);
        if (pbVar14 != pbVar12) break;
        iVar10 = FUN_00042124(param_1);
        if (param_2 <= *(byte *)(iVar5 + iVar10 + 0x41c95)) goto LAB_00041cbc;
        pbVar12 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar14 + 1;
    } while (*(byte *)(iVar11 + (uint)*pbVar14 + 0x41c99) < param_2);
LAB_00041cbc:
    puVar9 = (undefined4 *)FUN_00033558();
    *puVar9 = 0x22;
    if ((param_5 & 1) != 0) {
      uVar6 = 0;
      uVar4 = CONCAT44(param_6,param_5);
      uVar3 = CONCAT44(param_6,param_5);
      if (*(int *)(param_1 + 0x74) < 0) goto LAB_00041c30;
LAB_00041c14:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_00041c20;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      uVar3 = CONCAT44(param_6,param_5);
      goto LAB_00041c14;
    }
    if (uVar6 != 0) {
      uVar4 = CONCAT44(param_6,param_5);
      goto LAB_00041c30;
    }
  }
  bVar19 = param_5 == 0;
  param_5 = param_5 - 1;
  param_6 = param_6 - bVar19;
  *puVar9 = 0x22;
LAB_00041aec:
  return CONCAT44(param_6,param_5);
}

// Function: FUN_000420d8 @ 000420d8

void FUN_000420d8(int param_1,undefined4 param_2,uint param_3,int param_4)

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

// Function: FUN_00042124 @ 00042124

int FUN_00042124(int param_1)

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
    iVar3 = FUN_0003c3ec();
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

// Function: FUN_00042230 @ 00042230

void FUN_00042230(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = DAT_00042320;
  uVar3 = CONCAT44(param_2,param_1);
  if (param_3 < 0x400) {
    iVar2 = param_3;
    if (param_3 < DAT_00042320) {
      uVar3 = FUN_00042d74(param_1,param_2,0,0x3600000);
      iVar2 = param_3 + 0x3c9;
      if (param_3 + 0x3c9 < iVar1) {
        uVar3 = FUN_00042d74((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3600000);
        iVar2 = param_3 + 0x792;
        if (param_3 + 0x792 < iVar1) {
          iVar2 = iVar1;
        }
      }
    }
  }
  else {
    uVar3 = FUN_00042d74(param_1,param_2,0,DAT_00042318);
    iVar2 = param_3 + -0x3ff;
    if (0x3ff < param_3 + -0x3ff) {
      uVar3 = FUN_00042d74((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,DAT_00042318);
      iVar2 = param_3 + -0x7fe;
      if (DAT_0004231c <= param_3 + -0x7fe) {
        iVar2 = DAT_0004231c;
      }
    }
  }
  FUN_00042d74((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,(iVar2 + 0x3ff) * 0x100000);
  return;
}

// Function: FUN_00042724 @ 00042724

undefined4 FUN_00042724(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *extraout_r2;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_00042798 + 0x42738);
  do {
    iVar2 = *param_1;
    if (iVar2 < 1) {
      puVar3 = (undefined4 *)FUN_00033558();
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

// Function: FUN_0004279c @ 0004279c

void FUN_0004279c(void)

{
  return;
}

// Function: FUN_000427a8 @ 000427a8

void FUN_000427a8(void)

{
  return;
}

// Function: FUN_000427bc @ 000427bc

undefined8 FUN_000427bc(uint param_1,uint param_2,uint param_3,uint param_4)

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
     (uVar9 = DAT_000429e0 & param_2 >> 0x14,
     (DAT_000429e0 & ~(param_2 >> 0x14)) == 0 ||
     (DAT_000429dc < (param_4 & 0x7fffffff) ||
     (param_4 & 0x7fffffff) - DAT_000429dc < (uint)(param_3 != 0)))) {
    uVar11 = FUN_00042d74(param_1,param_2,param_3,param_4,param_4);
    uVar1 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar11 = FUN_00042fe0((int)uVar11,uVar1,(int)uVar11,uVar1);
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
      uVar8 = DAT_000429e0 & param_4 >> 0x14;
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
        goto LAB_00042874;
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
LAB_00042874:
    uVar11 = FUN_00042d74(param_1,param_2,0,0,param_4);
  }
  return uVar11;
}

// Function: FUN_000429e4 @ 000429e4

undefined8 FUN_000429e4(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00042a80 & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_000432ac(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00042d74(param_1,param_2,0,DAT_00042a84);
      uVar3 = FUN_000429e4((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_00042a80) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// Function: FUN_00042bdc @ 00042bdc

uint FUN_00042bdc(uint param_1,uint param_2,undefined4 param_3,uint param_4)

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
      goto LAB_00042d58;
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
LAB_00042d58:
  return uVar9 & 0x80000000 | 0x7f800000;
}

// Function: FUN_0004327c @ 0004327c

void FUN_0004327c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00043298(param_3,param_4,param_1,param_2);
  return;
}

// Function: FUN_00043298 @ 00043298

undefined4 FUN_00043298(undefined4 param_1)

{
  FUN_000431f4();
  return param_1;
}

// Function: FUN_000435a8 @ 000435a8

uint FUN_000435a8(uint param_1)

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

// Function: _DT_FINI @ 00043728

undefined4 _DT_FINI(undefined4 param_1)

{
  return param_1;
}

