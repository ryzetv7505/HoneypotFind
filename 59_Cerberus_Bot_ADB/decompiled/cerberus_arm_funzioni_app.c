/*
 * Decompilato con Ghidra 11.4.3
 * Programma: cerb_arm.bin
 * Architettura: ARM:LE:32:v8
 * Funzioni che riferiscono stringhe /.*(Cerberus|CERBERUS|bestbot).*/ (+ chiamate a profondita 1)
 */

// ---- FUN_000104f8 @ 000104f8 ----

void FUN_000104f8(int param_1,int *param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 extraout_r1;
  uint uVar10;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  byte bVar11;
  byte *pbVar12;
  byte bVar13;
  int *piVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  bool bVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  byte *local_23c0;
  int *local_23bc;
  undefined4 *local_23b8;
  uint local_23b4;
  int local_23b0;
  undefined4 local_23ac;
  uint local_23a0;
  int local_2398;
  byte local_2389;
  undefined4 local_2388 [4];
  undefined4 uStack_2378;
  undefined4 uStack_2374;
  undefined4 uStack_2370;
  uint local_236c;
  undefined4 uStack_2368;
  undefined4 uStack_2364;
  undefined4 uStack_2360;
  uint local_235c;
  int local_2358;
  undefined4 local_2354;
  uint local_2350;
  undefined4 local_234c;
  undefined1 auStack_2348 [72];
  undefined1 auStack_2300 [72];
  undefined1 auStack_22b8 [76];
  undefined1 auStack_226c [76];
  undefined1 auStack_2220 [76];
  undefined1 auStack_21d4 [76];
  undefined1 auStack_2188 [76];
  undefined1 auStack_213c [80];
  undefined1 auStack_20ec [144];
  undefined1 auStack_205c [200];
  undefined1 auStack_1f94 [200];
  undefined1 auStack_1ecc [200];
  undefined4 local_1e04 [51];
  char local_1d38 [256];
  int local_1c38;
  undefined4 local_1c34;
  undefined4 local_1c30;
  undefined4 local_1c2c;
  undefined4 local_1c28;
  undefined4 local_1c24;
  undefined4 local_1c20;
  undefined4 local_1c1c;
  undefined4 local_1c18;
  undefined4 local_1c14;
  undefined4 local_1c10;
  undefined4 local_1c0c;
  int local_1c08;
  undefined4 local_1c04;
  undefined4 local_1c00;
  undefined4 local_1bfc;
  byte local_1bf8 [64];
  int local_1bb8;
  undefined4 local_1bb4;
  undefined4 local_1bb0;
  undefined4 local_1bac;
  undefined4 local_1ba8;
  undefined4 local_1ba4;
  undefined4 local_1ba0;
  undefined4 local_1b9c;
  undefined4 local_1b98;
  uint local_1b94;
  undefined4 local_1b90;
  undefined4 local_1b8c;
  undefined4 local_1b88;
  int local_1b84;
  undefined4 local_1b80;
  undefined4 local_1b7c;
  undefined4 local_1b78;
  byte local_1b74 [64];
  int local_1b34;
  undefined4 local_1b30 [193];
  byte bStack_1829;
  undefined4 local_1828;
  undefined4 uStack_1824;
  undefined4 local_1820;
  undefined4 uStack_181c;
  undefined4 local_1428;
  undefined4 local_1424;
  undefined4 local_1420;
  undefined4 local_141c;
  undefined4 local_1418;
  undefined4 local_1414;
  undefined4 local_1410;
  undefined4 local_140c;
  byte local_1029;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined4 local_101c;
  uint local_1018;
  undefined4 local_1014;
  undefined4 local_1010;
  undefined4 local_100c;
  uint local_1008;
  int iStack_1004;
  undefined4 uStack_1000;
  uint uStack_ffc;
  byte local_ff8 [4];
  uint local_ff4;
  
  uVar23 = CONCAT44(local_23b0,local_23b4);
  uVar2 = FUN_00331a80(DAT_000114d4 + 0x10514,0,0x20);
  if ((1 < param_1) && (*(char *)param_2[1] != '\0')) {
    FUN_00332564(uVar2,(char *)param_2[1],0x1f);
  }
  pbVar12 = (byte *)(DAT_000114d8 + 0x10548);
  bVar11 = *pbVar12;
  while (bVar11 != 0) {
    if (0x5d < bVar11 - 0x21) {
      *pbVar12 = 0x5f;
    }
    pbVar12 = pbVar12 + 1;
    bVar11 = *pbVar12;
  }
  pcVar16 = local_1d38;
  FUN_00331a80(pcVar16,0,0x100);
  iVar3 = FUN_0033a860(DAT_000114dc + 0x10594,pcVar16,0xff);
  if (iVar3 < 1) {
    if ((*param_2 != 0) && (iVar3 = FUN_00309770(*param_2,0), iVar3 != 0)) {
      FUN_00332564(pcVar16,iVar3,0xff);
      FUN_0032f02c(iVar3);
    }
  }
  else {
    local_1d38[iVar3] = '\0';
  }
  uVar4 = FUN_00337d80();
  uVar5 = FUN_003342d0(0);
  FUN_0030b288(uVar5 ^ uVar4);
  FUN_00309268(0xd,1);
  FUN_00309268(1);
  FUN_00309268(0x11,1);
  if (*(int *)(DAT_000114e0 + 0x105f8) == 0) {
    FUN_000128e8();
  }
  uVar4 = FUN_0033a6a0(DAT_000114e4 + 0x10618,0x42,0x180);
  if ((int)uVar4 < 0) goto LAB_00011890;
  uVar22 = FUN_003396f0(uVar4,6);
  uVar2 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 < 0) {
    piVar6 = (int *)FUN_00304094();
    if (*piVar6 == 0xb) {
      FUN_00331a80(&local_1028,0,0x20);
      FUN_0033a83c(uVar4,&local_1028,0x1f);
      uVar2 = FUN_0030bd64(&local_1028,0,10);
      iVar3 = FUN_00012800(uVar2,0xf,600);
      if (iVar3 == 0) {
        FUN_00012800(uVar2,9,1000);
      }
      if (local_1d38[0] != '\0') {
        FUN_00012934(pcVar16);
      }
      uVar22 = FUN_003396f0(uVar4,2);
      uVar2 = (undefined4)((ulonglong)uVar22 >> 0x20);
      if (-1 < (int)uVar22) goto LAB_000106b0;
    }
    FUN_00339154(uVar4);
    iVar3 = FUN_0030a724(DAT_0001156c + 0x11398);
    do {
      if (iVar3 != 0) {
LAB_0001077c:
        uVar23 = FUN_003342d0(0);
        local_23a0 = 0x69780;
        local_23ac = 0xa4010002;
        local_2398 = 0x55555556;
LAB_000107ac:
        do {
          local_23b0 = (int)((ulonglong)uVar23 >> 0x20);
          local_23b4 = (uint)uVar23;
          uVar4 = FUN_0033e0c0(2,1,0);
          if ((int)uVar4 < 0) {
LAB_00010e80:
            uVar22 = FUN_003342d0(0);
            iVar3 = (int)((ulonglong)uVar22 >> 0x20) -
                    (local_23b0 + (uint)((uint)uVar22 < local_23b4));
            bVar20 = local_23a0 < (uint)uVar22 - local_23b4;
            if (0 < (int)(iVar3 + (uint)bVar20) != SBORROW4(-iVar3,(uint)bVar20)) {
LAB_00010eac:
              FUN_0030a67c(0);
              goto LAB_00010eb4;
            }
          }
          else {
            local_1424 = 0;
            local_1420 = 0;
            local_141c = 0;
            local_1428 = local_23ac;
            if (*(int *)(DAT_000114f4 + 0x107dc) == 0) {
              iVar3 = 0;
              pbVar12 = (byte *)(DAT_000114f8 + 0x10808);
              do {
                bVar11 = (byte)iVar3;
                iVar3 = iVar3 + 1;
                *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                pbVar12 = pbVar12 + 1;
              } while (iVar3 != 0xf);
              *(undefined4 *)(DAT_000114fc + 0x10830) = 1;
            }
            iVar3 = FUN_0033efb8(2,DAT_00011500 + 0x10844,&local_1424);
            if ((iVar3 < 1) || (uVar5 = FUN_0033962c(uVar4,3,0), (int)uVar5 < 0)) {
LAB_00010e78:
              FUN_00339154(uVar4);
              goto LAB_00010e80;
            }
            FUN_0033962c(uVar4,4,uVar5 | 0x800);
            iVar3 = FUN_0033d860(uVar4,&local_1428,0x10);
            if (iVar3 < 0) {
              piVar6 = (int *)FUN_00304094();
              if (*piVar6 == 0x73) goto LAB_00010dcc;
              goto LAB_00010e78;
            }
            if (iVar3 != 0) {
LAB_00010dcc:
              FUN_00331a80(&local_1028,0,0x80);
              *(int *)((int)&local_1028 + ((int)uVar4 >> 5) * 4) = 1 << (uVar4 & 0x1f);
              local_1828 = 5;
              uStack_1824 = 0;
              local_1820 = 0;
              uStack_181c = 0;
              iVar3 = FUN_0033c020(uVar4 + 1,0,&local_1028,0,&local_1828);
              if (0 < iVar3) {
                local_1b30[0] = 4;
                local_1c38 = 0;
                FUN_0033d8d0(uVar4,1,4,&local_1c38,local_1b30);
                if (local_1c38 == 0) goto LAB_000108b4;
              }
              goto LAB_00010e78;
            }
LAB_000108b4:
            local_23b8 = local_1b30;
            local_23bc = &local_1c38;
            local_23c0 = (byte *)&local_1828;
            FUN_0033962c(uVar4,4,uVar5);
            local_1028 = 0x5a;
            local_1024 = 0;
            local_1020 = 0;
            local_101c = 0;
            FUN_0033def0(uVar4,1,0x42,&local_1028,0x10);
            local_1e04[0] = 1;
            FUN_0033def0(uVar4,1,9,local_1e04,4);
            local_1b30[0] = 5;
            local_1c38 = 0x19;
            local_1828 = 3;
            FUN_0033def0(uVar4,6,4,local_23bc,4);
            FUN_0033def0(uVar4,6,5,local_23b8,4);
            FUN_0033def0(uVar4,6,6,local_23c0,4);
            uVar23 = FUN_003342d0(0);
            iVar3 = DAT_00011508 + 0x109a8;
            *(undefined4 *)(DAT_00011504 + 0x1099c) = 5;
            iVar3 = FUN_0033a6a0(iVar3,0);
            iVar17 = 0;
            if (iVar3 < 0) {
LAB_000109f0:
              pbVar12 = &local_2389;
              bVar11 = 0;
              do {
                bVar13 = bVar11 + 0x6d;
                pbVar12 = pbVar12 + 1;
                *pbVar12 = bVar11 ^ 0x93;
                bVar11 = bVar13;
              } while (bVar13 != 0x1c);
            }
            else {
              do {
                iVar7 = FUN_0033a83c(iVar3,(int)local_2388 + iVar17,0xc - iVar17);
                if (iVar7 < 1) {
                  FUN_00339154(iVar3);
                  goto LAB_000109f0;
                }
                iVar17 = iVar17 + iVar7;
              } while (iVar17 < 0xc);
              FUN_00339154(iVar3);
              if (iVar17 != 0xc) goto LAB_000109f0;
            }
            iVar3 = FUN_0033de44(uVar4,local_2388,0xc,0);
            if (iVar3 == 0xc) {
              bVar11 = 0;
              pbVar9 = (byte *)(DAT_0001150c + 0x10a47);
              pbVar12 = &bStack_1829;
              pbVar19 = (byte *)(DAT_0001150c + 0x10a67);
              do {
                pbVar9 = pbVar9 + 1;
                bVar13 = *pbVar9 ^ bVar11;
                bVar11 = bVar11 + 0x17;
                pbVar12 = pbVar12 + 1;
                *pbVar12 = bVar13 ^ 0xc3;
              } while (pbVar9 != pbVar19);
              FUN_00012670(&local_1428,local_23c0,local_2388,0xf1a20b3c);
              FUN_00012670(&local_1028,local_23c0,local_2388,0x3cb2a10f);
              local_1c24 = local_1424;
              local_1c20 = local_1420;
              local_1c1c = local_141c;
              local_1c18 = local_1418;
              local_1c14 = local_1414;
              local_1c10 = local_1410;
              local_1c0c = local_140c;
              local_1c04 = local_2388[0];
              local_1c00 = local_2388[1];
              local_1bfc = local_2388[2];
              local_1c28 = local_1428;
              local_1c08 = 0;
              local_1bb8 = 0x40;
              local_1c38 = -0x40b87e2e;
              local_1bb4 = 0xbf4781d2;
              local_1c34 = 0x6c530a9e;
              local_1bb0 = 0x6c530a9e;
              local_1c30 = 0xa1d4e73b;
              local_1bac = 0xa1d4e73b;
              local_1c2c = 0x29f8b056;
              local_1ba8 = 0x29f8b056;
              local_1b34 = 0x40;
              local_1b80 = local_2388[0];
              local_1b84 = 0;
              pcVar16 = (char *)(DAT_00011510 + 0x10b8c);
              local_1b9c = local_1020;
              local_1ba0 = local_1024;
              local_1b7c = local_2388[1];
              local_1b78 = local_2388[2];
              local_1b98 = local_101c;
              local_1b94 = local_1018;
              local_1b90 = local_1014;
              local_1b8c = local_1010;
              local_1b88 = local_100c;
              local_1ba4 = local_1028;
              FUN_00331a80(local_2388 + 3,0,0x31);
              iVar3 = DAT_00011514;
              if (*pcVar16 == '\0') {
                pcVar16 = (char *)(DAT_00011520 + 0x10edc);
              }
              uVar2 = FUN_00332210(pcVar16);
              iVar17 = DAT_00011518;
              FUN_00331450(local_2388 + 3,pcVar16,uVar2);
              piVar6 = (int *)(iVar17 + 0x10c28);
              iVar17 = DAT_0001151c + 0x10c2c;
LAB_00010c38:
              iVar17 = FUN_0031a0ec(iVar17,iVar3 + 0x10c24);
              if (iVar17 == 0) goto LAB_00010c2c;
              FUN_00331a80(&local_1028,0,0x40);
              pbVar12 = (byte *)FUN_003194cc(&local_1028,1,0x3f,iVar17);
              FUN_00318630(iVar17);
              if (pbVar12 < (byte *)0x9) goto LAB_00010c2c;
              uVar5 = 0x811c9dc5;
              pbVar9 = &local_1029;
              do {
                pbVar19 = pbVar9 + (2 - (int)&local_1028);
                pbVar9 = pbVar9 + 1;
                uVar5 = (uVar5 ^ *pbVar9) * 0x1000193;
              } while (pbVar19 < pbVar12);
              goto LAB_00010cb0;
            }
LAB_00010eb4:
            FUN_00339154(uVar4);
          }
          FUN_00012870();
        } while( true );
      }
      uVar4 = 0xffffffff;
LAB_000113a4:
      iVar3 = FUN_003376a0();
      if (-1 < iVar3) {
        if (iVar3 != 0) goto LAB_00010eac;
        FUN_003388f0();
        pcVar16 = (char *)FUN_003376a0();
        if (-1 < (int)pcVar16) {
          if (pcVar16 != (char *)0x0) goto LAB_00010eac;
          FUN_0033a950();
          uVar23 = FUN_0033a6a0(DAT_00011570 + 0x113dc,2);
          uVar2 = (undefined4)((ulonglong)uVar23 >> 0x20);
          iVar3 = (int)uVar23;
          if (-1 < iVar3) {
            FUN_003391ac(iVar3,0);
            FUN_003391ac(iVar3,1);
            FUN_003391ac(iVar3,2);
            uVar2 = extraout_r1_00;
            if (2 < iVar3) {
              FUN_00339154(iVar3);
              uVar2 = extraout_r1_01;
            }
          }
          if (uVar4 != 0xffffffff) {
LAB_00010720:
            FUN_0033b480(uVar4,uVar2,0,0);
            FUN_0033a488(uVar4,0,0,0,0);
            uVar2 = FUN_00337d80();
            FUN_0030cea8(&local_1028,0x20,DAT_000114f0 + 0x10760,uVar2);
            uVar2 = FUN_00332210(&local_1028);
            FUN_0033a9a8(uVar4,&local_1028,uVar2);
          }
          goto LAB_0001077c;
        }
      }
      FUN_0030a67c(1);
LAB_00011b50:
      FUN_00309268(0x11);
      iVar3 = FUN_00012a80(local_23c0,auStack_213c);
      if (iVar3 == 0) {
        FUN_00012cfc(auStack_213c);
      }
LAB_00011888:
      FUN_00337670(0);
LAB_00011890:
      if (local_1d38[0] == '\0') {
        iVar3 = FUN_0030a724(DAT_000115a4 + 0x118a8);
      }
      else {
        FUN_00012934(pcVar16);
        iVar3 = FUN_0030a724(DAT_000115b8 + 0x11964);
      }
    } while( true );
  }
  if (local_1d38[0] != '\0') {
    FUN_00012934(pcVar16);
    uVar2 = extraout_r1;
  }
LAB_000106b0:
  FUN_0033b480(uVar4,uVar2,0,0);
  FUN_0033a488(uVar4,0,0,0,0);
  uVar2 = FUN_00337d80();
  FUN_0030cea8(&local_1028,0x20,DAT_000114e8 + 0x106f0,uVar2);
  uVar2 = FUN_00332210(&local_1028);
  FUN_0033a9a8(uVar4,&local_1028,uVar2);
  uVar22 = FUN_0030a724(DAT_000114ec + 0x10718);
  uVar2 = (undefined4)((ulonglong)uVar22 >> 0x20);
  if ((int)uVar22 == 0) goto LAB_000113a4;
  goto LAB_00010720;
LAB_00010c2c:
  piVar6 = piVar6 + 1;
  iVar17 = *piVar6;
  if (iVar17 == 0) goto LAB_0001115c;
  goto LAB_00010c38;
LAB_0001115c:
  iVar3 = FUN_00337458(DAT_00011550 + 0x11168);
  if (iVar3 == 0) {
LAB_000112ac:
    iVar17 = FUN_0031a0ec(DAT_00011564 + 0x112c0,DAT_00011560 + 0x112bc);
    iVar3 = DAT_00011568;
    if (iVar17 != 0) {
      while (iVar7 = FUN_00318e6c(&local_1028,0x100,iVar17), iVar7 != 0) {
        pbVar9 = &local_1029;
        pbVar12 = (byte *)(iVar3 + 0x112d7);
        while( true ) {
          pbVar9 = pbVar9 + 1;
          uVar5 = (uint)*pbVar9;
          pbVar12 = pbVar12 + 1;
          if (uVar5 - 0x41 < 0x1a) {
            uVar5 = uVar5 + 0x20 & 0xff;
          }
          if (*pbVar12 != uVar5) break;
          if (pbVar9 == (byte *)((int)&local_1024 + 1)) {
            FUN_00318630(iVar17);
            iVar3 = FUN_00332210(&local_1028);
            if (iVar3 == 0) {
              uVar5 = 0x811c9dc5;
            }
            else {
              uVar5 = 0x811c9dc5;
              pbVar12 = (byte *)&local_1028;
              do {
                pbVar9 = pbVar12 + 1;
                uVar5 = (uVar5 ^ *pbVar12) * 0x1000193;
                pbVar12 = pbVar9;
              } while (pbVar9 != (byte *)((int)&local_1028 + iVar3));
            }
            goto LAB_00010cb0;
          }
        }
      }
      FUN_00318630(iVar17);
    }
    FUN_00331a80(&local_1028,0,0x80);
    FUN_0033b568(&local_1028,0x7f);
    local_1828 = FUN_003389f8(0x54);
    FUN_0033d310(&local_1428);
    iVar3 = FUN_00332210(&local_1028);
    if (iVar3 == 0) goto LAB_000117dc;
    uVar5 = 0x811c9dc5;
    pbVar12 = (byte *)&local_1028;
    do {
      pbVar9 = pbVar12 + 1;
      uVar5 = (uVar5 ^ *pbVar12) * 0x1000193;
      pbVar12 = pbVar9;
      if (pbVar9 == (byte *)((int)&local_1028 + iVar3)) goto LAB_0001146c;
    } while( true );
  }
  iVar17 = DAT_00011554 + 0x11180;
  iVar18 = DAT_00011558 + 0x1118c;
  iVar7 = DAT_0001155c + 0x11190;
  do {
    do {
      do {
        iVar8 = FUN_0033753c(iVar3);
        if (iVar8 == 0) {
          FUN_003372e4(iVar3);
          goto LAB_000112ac;
        }
      } while ((*(char *)(iVar8 + 0x13) == '.') ||
              (((*(char *)(iVar8 + 0x13) == 'l' && (*(char *)(iVar8 + 0x14) == 'o')) &&
               (*(char *)(iVar8 + 0x15) == '\0'))));
      FUN_0030cea8(&local_1028,0x80,iVar18);
      iVar8 = FUN_0031a0ec(&local_1028,iVar17);
    } while (iVar8 == 0);
    FUN_00331a80(&local_1428,0,0x20);
    uVar15 = FUN_003194cc(&local_1428,1,0x1f,iVar8);
    FUN_00318630(iVar8);
  } while ((uVar15 < 5) || (iVar8 = FUN_003322d8(&local_1428,iVar7,8), iVar8 == 0));
  uVar5 = 0x811c9dc5;
  FUN_003372e4(iVar3);
  uVar10 = 0;
  pbVar12 = (byte *)&local_1428;
  do {
    uVar10 = uVar10 + 1;
    uVar5 = (uVar5 ^ *pbVar12) * 0x1000193;
    pbVar12 = pbVar12 + 1;
  } while (uVar10 < uVar15);
LAB_00010cb0:
  iVar3 = FUN_003389f8(0x54);
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  iVar17 = FUN_0033d310(&local_1028);
  uVar15 = local_ff4;
  if (iVar17 != 0) {
    local_1018 = 0;
    uVar15 = local_1018;
  }
  uVar1 = CONCAT44(uVar15,local_1018);
  pbVar12 = &local_1029;
  if (iVar17 == 0) {
    uVar1 = (ulonglong)uVar15 * (ulonglong)local_1018 >> 0x14;
  }
  local_2354 = (undefined4)uVar1;
  local_2350 = (uint)(ushort)(uVar1 >> 0x20);
  local_234c = CONCAT31(local_234c._1_3_,3);
  local_1028 = local_2388[3];
  local_1024 = uStack_2378;
  local_1020 = uStack_2374;
  local_101c = uStack_2370;
  local_1018 = local_236c;
  local_1014 = uStack_2368;
  local_1010 = uStack_2364;
  local_100c = uStack_2360;
  local_1008 = uVar5;
  iStack_1004 = iVar3;
  uStack_1000 = local_2354;
  uStack_ffc = local_2350;
  local_ff8[0] = 3;
  iVar17 = 0x40;
  local_235c = uVar5;
  local_2358 = iVar3;
  do {
    if (iVar17 == 0x40) {
      FUN_00012304(local_1bf8,local_23bc);
      local_1bb8 = 1;
      local_1c08 = local_1c08 + 1;
      iVar17 = 0;
    }
    else {
      local_1bb8 = iVar17 + 1;
    }
    pbVar12 = pbVar12 + 1;
    *pbVar12 = local_1bf8[iVar17] ^ *pbVar12;
    iVar17 = local_1bb8;
  } while (local_ff8 != pbVar12);
  iVar3 = FUN_0033de44(uVar4,&local_1028,0x31,0x4000);
  if (iVar3 == 0x31) {
    local_23bc = (int *)(DAT_00011524 + 0x10f10);
    iVar3 = 0;
    do {
      while( true ) {
        iVar17 = FUN_0033daac(uVar4,&local_2389,1,0);
        if (iVar17 < 1) {
          FUN_00339154(uVar4);
          uVar22 = thunk_FUN_0030b4e4();
          iVar3 = (int)uVar22;
          FUN_0033890c(iVar3 + ((int)((ulonglong)((longlong)local_2398 * (longlong)iVar3) >> 0x20) -
                               (iVar3 >> 0x1f)) * -3 + 4,(int)((ulonglong)uVar22 >> 0x20),
                       (int)((longlong)local_2398 * (longlong)iVar3));
          goto LAB_000107ac;
        }
        iVar17 = local_1b34;
        if (local_1b34 == 0x40) {
          FUN_00012304(local_1b74,&local_1bb4);
          local_1b84 = local_1b84 + 1;
          iVar17 = 0;
        }
        local_1b34 = iVar17 + 1;
        local_2389 = local_2389 ^ local_1b74[iVar17];
        if (local_2389 == 0xd || local_2389 == 10) break;
        if (iVar3 < 0x3ff) {
          *(byte *)((int)&local_1828 + iVar3) = local_2389;
          iVar3 = iVar3 + 1;
        }
      }
      if (iVar3 != 0) {
        *(undefined1 *)((int)&local_1828 + iVar3) = 0;
        FUN_00332564(&local_1428,local_23c0,0x3ff);
        local_1029 = 0;
        pcVar16 = (char *)FUN_00332ef8(&local_1428,local_23bc);
        if (pcVar16 != (char *)0x0) {
          if (*(int *)(DAT_00011528 + 0x11048) == 0) {
            iVar3 = 0;
            pbVar12 = (byte *)(DAT_0001152c + 0x1105c);
            do {
              bVar11 = (byte)iVar3;
              iVar3 = iVar3 + 1;
              *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
              pbVar12 = pbVar12 + 1;
            } while (iVar3 != 3);
            *(undefined4 *)(DAT_00011530 + 0x11084) = 1;
          }
          iVar3 = FUN_00331df4(pcVar16,DAT_00011534 + 0x11094);
          if (iVar3 != 0) {
            if (*(int *)(DAT_00011538 + 0x110a8) == 0) {
              iVar3 = 0;
              pbVar12 = (byte *)(DAT_0001153c + 0x110bc);
              do {
                bVar11 = (byte)iVar3;
                iVar3 = iVar3 + 1;
                *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                pbVar12 = pbVar12 + 1;
              } while (iVar3 != 9);
              *(undefined4 *)(DAT_00011540 + 0x110e4) = 1;
            }
            iVar3 = FUN_00331df4(pcVar16,DAT_00011544 + 0x110f4);
            if (iVar3 == 0) {
              piVar14 = (int *)(DAT_00011548 + 0x1110c);
              piVar6 = (int *)(DAT_0001154c + 0x11114);
              for (iVar3 = 0; iVar3 < *piVar14; iVar3 = iVar3 + 1) {
                if (0 < *piVar6) {
                  FUN_00309670(*piVar6,9);
                }
                piVar6 = piVar6 + 1;
              }
              *piVar14 = 0;
            }
            else {
              if (*(int *)(DAT_00011574 + 0x116a0) == 0) {
                iVar3 = 0;
                pbVar12 = (byte *)(DAT_00011578 + 0x116b4);
                do {
                  bVar11 = (byte)iVar3;
                  iVar3 = iVar3 + 1;
                  *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                  pbVar12 = pbVar12 + 1;
                } while (iVar3 != 3);
                *(undefined4 *)(DAT_0001157c + 0x116dc) = 1;
              }
              iVar3 = FUN_00331df4(pcVar16,DAT_00011580 + 0x116ec);
              if (iVar3 == 0) {
                iVar3 = FUN_003376a0();
                bVar20 = iVar3 < 0;
                bVar21 = iVar3 == 0;
                if (bVar21) goto LAB_00011b50;
              }
              else {
                if (*(int *)(DAT_00011584 + 0x1174c) == 0) {
                  iVar3 = 0;
                  pbVar12 = (byte *)(DAT_00011588 + 0x11760);
                  do {
                    bVar11 = (byte)iVar3;
                    iVar3 = iVar3 + 1;
                    *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                    pbVar12 = pbVar12 + 1;
                  } while (iVar3 != 9);
                  *(undefined4 *)(DAT_0001158c + 0x11788) = 1;
                }
                iVar3 = FUN_00331df4(pcVar16,DAT_00011590 + 0x11798);
                if (iVar3 == 0) {
                  iVar3 = FUN_00013488(local_23c0,&local_1028);
                  if (iVar3 != 0) goto LAB_00010f68;
                  iVar3 = FUN_003376a0();
                  bVar20 = iVar3 < 0;
                  bVar21 = iVar3 == 0;
                  if (bVar21) goto code_r0x000117c0;
                }
                else {
                  if (*(int *)(DAT_00011594 + 0x11800) == 0) {
                    iVar3 = 0;
                    pbVar12 = (byte *)(DAT_00011598 + 0x11814);
                    do {
                      bVar11 = (byte)iVar3;
                      iVar3 = iVar3 + 1;
                      *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                      pbVar12 = pbVar12 + 1;
                    } while (iVar3 != 4);
                    *(undefined4 *)(DAT_0001159c + 0x1183c) = 1;
                  }
                  iVar3 = FUN_00331df4(pcVar16,DAT_000115a0 + 0x1184c);
                  if (iVar3 == 0) {
                    iVar3 = FUN_003376a0();
                    bVar20 = iVar3 < 0;
                    bVar21 = iVar3 == 0;
                    if (bVar21) {
                      FUN_00309268(0x11);
                      iVar3 = FUN_000144fc(local_23c0,auStack_22b8);
                      if (iVar3 == 0) {
                        FUN_000146d0(auStack_22b8);
                      }
                      goto LAB_00011888;
                    }
                  }
                  else {
                    if (*(int *)(DAT_000115a8 + 0x118c0) == 0) {
                      iVar3 = 0;
                      pbVar12 = (byte *)(DAT_000115ac + 0x118d8);
                      do {
                        bVar11 = (byte)iVar3;
                        iVar3 = iVar3 + 1;
                        *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                        pbVar12 = pbVar12 + 1;
                      } while (iVar3 != 4);
                      *(undefined4 *)(DAT_000115b0 + 0x11900) = 1;
                    }
                    iVar3 = FUN_00331df4(pcVar16,DAT_000115b4 + 0x11910);
                    if (iVar3 == 0) {
                      iVar3 = FUN_003376a0();
                      bVar20 = iVar3 < 0;
                      bVar21 = iVar3 == 0;
                      if (bVar21) {
                        FUN_00309268(0x11);
                        iVar3 = FUN_00014d70(local_23c0,auStack_205c);
                        if (iVar3 == 0) {
                          FUN_00014f68(auStack_205c);
                        }
                        goto LAB_00011888;
                      }
                    }
                    else {
                      if (*(int *)(DAT_000115bc + 0x1197c) == 0) {
                        iVar3 = 0;
                        pbVar12 = (byte *)(DAT_000115c0 + 0x11994);
                        do {
                          bVar11 = (byte)iVar3;
                          iVar3 = iVar3 + 1;
                          *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                          pbVar12 = pbVar12 + 1;
                        } while (iVar3 != 8);
                        *(undefined4 *)(DAT_000115c4 + 0x119bc) = 1;
                      }
                      iVar3 = FUN_00331df4(pcVar16,DAT_000115c8 + 0x119cc);
                      if (iVar3 == 0) {
                        iVar3 = FUN_003376a0();
                        bVar20 = iVar3 < 0;
                        bVar21 = iVar3 == 0;
                        if (bVar21) {
                          FUN_00309268(0x11);
                          iVar3 = FUN_00013974(local_23c0,auStack_226c);
                          if (iVar3 == 0) {
                            FUN_00013d3c(auStack_226c);
                          }
                          goto LAB_00011888;
                        }
                      }
                      else {
                        if (*(int *)(DAT_000115cc + 0x11a18) == 0) {
                          iVar3 = 0;
                          pbVar12 = (byte *)(DAT_000115d0 + 0x11a30);
                          do {
                            bVar11 = (byte)iVar3;
                            iVar3 = iVar3 + 1;
                            *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                            pbVar12 = pbVar12 + 1;
                          } while (iVar3 != 3);
                          *(undefined4 *)(DAT_000115d4 + 0x11a58) = 1;
                        }
                        iVar3 = FUN_00331df4(pcVar16,DAT_000115d8 + 0x11a68);
                        if (iVar3 == 0) {
                          iVar3 = FUN_003376a0();
                          bVar20 = iVar3 < 0;
                          bVar21 = iVar3 == 0;
                          if (bVar21) {
                            FUN_00309268(0x11);
                            iVar3 = FUN_000150f8(local_23c0,auStack_1f94);
                            if (iVar3 == 0) {
                              FUN_00015370(auStack_1f94);
                            }
                            goto LAB_00011888;
                          }
                        }
                        else {
                          if (*(int *)(DAT_000115dc + 0x11ab8) == 0) {
                            iVar3 = 0;
                            pbVar12 = (byte *)(DAT_000115e0 + 0x11ad0);
                            do {
                              bVar11 = (byte)iVar3;
                              iVar3 = iVar3 + 1;
                              *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                              pbVar12 = pbVar12 + 1;
                            } while (iVar3 != 3);
                            *(undefined4 *)(DAT_000115e4 + 0x11af8) = 1;
                          }
                          iVar3 = FUN_00331df4(pcVar16,DAT_000115e8 + 0x11b08);
                          if (iVar3 == 0) {
                            iVar3 = FUN_003376a0();
                            bVar20 = iVar3 < 0;
                            bVar21 = iVar3 == 0;
                            if (bVar21) {
                              FUN_00309268(0x11);
                              iVar3 = FUN_000158b8(local_23c0,auStack_2220);
                              if (iVar3 == 0) {
                                FUN_00015a9c(auStack_2220);
                              }
                              goto LAB_00011888;
                            }
                          }
                          else {
                            if (*(int *)(DAT_000115ec + 0x11b88) == 0) {
                              iVar3 = 0;
                              pbVar12 = (byte *)(DAT_000115f0 + 0x11ba0);
                              do {
                                bVar11 = (byte)iVar3;
                                iVar3 = iVar3 + 1;
                                *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                pbVar12 = pbVar12 + 1;
                              } while (iVar3 != 7);
                              *(undefined4 *)(DAT_000115f4 + 0x11bc8) = 1;
                            }
                            iVar3 = FUN_00331df4(pcVar16,DAT_000115f8 + 0x11bd8);
                            if (iVar3 == 0) {
                              iVar3 = FUN_003376a0();
                              bVar20 = iVar3 < 0;
                              bVar21 = iVar3 == 0;
                              if (bVar21) {
                                FUN_00309268(0x11);
                                iVar3 = FUN_00014098(local_23c0,auStack_21d4);
                                if (iVar3 == 0) {
                                  FUN_00014274(auStack_21d4);
                                }
                                goto LAB_00011888;
                              }
                            }
                            else {
                              if (*(int *)(DAT_000115fc + 0x11c24) == 0) {
                                iVar3 = 0;
                                pbVar12 = (byte *)(DAT_00011600 + 0x11c3c);
                                do {
                                  bVar11 = (byte)iVar3;
                                  iVar3 = iVar3 + 1;
                                  *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                  pbVar12 = pbVar12 + 1;
                                } while (iVar3 != 9);
                                *(undefined4 *)(DAT_00011604 + 0x11c64) = 1;
                              }
                              iVar3 = FUN_00331df4(pcVar16,DAT_00011608 + 0x11c74);
                              if (iVar3 == 0) {
                                iVar3 = FUN_003376a0();
                                bVar20 = iVar3 < 0;
                                bVar21 = iVar3 == 0;
                                if (bVar21) {
                                  FUN_00309268(0x11);
                                  iVar3 = FUN_00015e80(local_23c0,local_1e04);
                                  if (iVar3 == 0) {
                                    FUN_000160e8(local_1e04);
                                  }
                                  goto LAB_00011888;
                                }
                              }
                              else {
                                if (*(int *)(DAT_0001160c + 0x11cbc) == 0) {
                                  iVar3 = 0;
                                  pbVar12 = (byte *)(DAT_00011610 + 0x11cd4);
                                  do {
                                    bVar11 = (byte)iVar3;
                                    iVar3 = iVar3 + 1;
                                    *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                    pbVar12 = pbVar12 + 1;
                                  } while (iVar3 != 3);
                                  *(undefined4 *)(DAT_00011614 + 0x11cfc) = 1;
                                }
                                iVar3 = FUN_00331df4(pcVar16,DAT_00011618 + 0x11d0c);
                                if (iVar3 == 0) {
                                  iVar3 = FUN_003376a0();
                                  bVar20 = iVar3 < 0;
                                  bVar21 = iVar3 == 0;
                                  if (bVar21) {
                                    FUN_00309268(0x11);
                                    iVar3 = FUN_00016798(local_23c0,auStack_2348);
                                    if (iVar3 == 0) {
                                      FUN_0001686c(auStack_2348);
                                    }
                                    goto LAB_00011888;
                                  }
                                }
                                else {
                                  if (*(int *)(DAT_0001161c + 0x11d58) == 0) {
                                    iVar3 = 0;
                                    pbVar12 = (byte *)(DAT_00011620 + 0x11d70);
                                    do {
                                      bVar11 = (byte)iVar3;
                                      iVar3 = iVar3 + 1;
                                      *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                      pbVar12 = pbVar12 + 1;
                                    } while (iVar3 != 6);
                                    *(undefined4 *)(DAT_00011624 + 0x11d98) = 1;
                                  }
                                  iVar3 = FUN_00331df4(pcVar16,DAT_00011628 + 0x11da8);
                                  if (iVar3 == 0) {
                                    iVar3 = FUN_003376a0();
                                    bVar20 = iVar3 < 0;
                                    bVar21 = iVar3 == 0;
                                    if (bVar21) {
                                      FUN_00309268(0x11);
                                      iVar3 = FUN_000169a4(local_23c0,auStack_1ecc);
                                      if (iVar3 == 0) {
                                        FUN_00016c1c(auStack_1ecc);
                                      }
                                      goto LAB_00011888;
                                    }
                                  }
                                  else {
                                    if (*(int *)(DAT_0001162c + 0x11df8) == 0) {
                                      iVar3 = 0;
                                      pbVar12 = (byte *)(DAT_00011630 + 0x11e10);
                                      do {
                                        bVar11 = (byte)iVar3;
                                        iVar3 = iVar3 + 1;
                                        *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                        pbVar12 = pbVar12 + 1;
                                      } while (iVar3 != 6);
                                      *(undefined4 *)(DAT_00011634 + 0x11e38) = 1;
                                    }
                                    iVar3 = FUN_00331df4(pcVar16,DAT_00011638 + 0x11e48);
                                    if (iVar3 == 0) {
                                      iVar3 = FUN_003376a0();
                                      bVar20 = iVar3 < 0;
                                      bVar21 = iVar3 == 0;
                                      if (bVar21) {
                                        FUN_00309268(0x11);
                                        iVar3 = FUN_000171a4(local_23c0,auStack_2300);
                                        if (iVar3 == 0) {
                                          FUN_00017274(auStack_2300);
                                        }
                                        goto LAB_00011888;
                                      }
                                    }
                                    else {
                                      if (*(int *)(DAT_0001163c + 0x11e94) == 0) {
                                        iVar3 = 0;
                                        pbVar12 = (byte *)(DAT_00011640 + 0x11eac);
                                        do {
                                          bVar11 = (byte)iVar3;
                                          iVar3 = iVar3 + 1;
                                          *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                          pbVar12 = pbVar12 + 1;
                                        } while (iVar3 != 6);
                                        *(undefined4 *)(DAT_00011644 + 0x11ed4) = 1;
                                      }
                                      iVar3 = FUN_00331df4(pcVar16,DAT_00011648 + 0x11ee4);
                                      if (iVar3 == 0) {
                                        iVar3 = FUN_003376a0();
                                        bVar20 = iVar3 < 0;
                                        bVar21 = iVar3 == 0;
                                        if (bVar21) {
                                          FUN_00309268(0x11);
                                          iVar3 = FUN_00017600(local_23c0,auStack_2188);
                                          if (iVar3 == 0) {
                                            FUN_000177dc(auStack_2188);
                                          }
                                          goto LAB_00011888;
                                        }
                                      }
                                      else {
                                        if (*(int *)(DAT_0001164c + 0x11f30) == 0) {
                                          iVar3 = 0;
                                          pbVar12 = (byte *)(DAT_00011650 + 0x11f48);
                                          do {
                                            bVar11 = (byte)iVar3;
                                            iVar3 = iVar3 + 1;
                                            *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                            pbVar12 = pbVar12 + 1;
                                          } while (iVar3 != 9);
                                          *(undefined4 *)(DAT_00011654 + 0x11f70) = 1;
                                        }
                                        iVar3 = FUN_00331df4(pcVar16,DAT_00011658 + 0x11f80);
                                        if (iVar3 == 0) {
                                          iVar3 = FUN_003376a0();
                                          bVar20 = iVar3 < 0;
                                          bVar21 = iVar3 == 0;
                                          if (bVar21) {
                                            FUN_00309268(0x11);
                                            iVar3 = FUN_0001804c(local_23c0,auStack_20ec);
                                            if (iVar3 == 0) {
                                              FUN_000182c8(auStack_20ec);
                                            }
                                            goto LAB_00011888;
                                          }
                                        }
                                        else {
                                          if (*(int *)(DAT_0001165c + 0x11fcc) == 0) {
                                            iVar3 = 0;
                                            pbVar12 = (byte *)(DAT_00011660 + 0x11fe4);
                                            do {
                                              bVar11 = (byte)iVar3;
                                              iVar3 = iVar3 + 1;
                                              *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                              pbVar12 = pbVar12 + 1;
                                            } while (iVar3 != 8);
                                            *(undefined4 *)(DAT_00011664 + 0x1200c) = 1;
                                          }
                                          iVar3 = FUN_00331df4(pcVar16,DAT_00011668 + 0x1201c);
                                          if (iVar3 == 0) {
                                            iVar3 = FUN_003376a0();
                                            bVar20 = iVar3 < 0;
                                            bVar21 = iVar3 == 0;
                                            if (bVar21) {
                                              FUN_00309268(0x11);
                                              iVar3 = FUN_00018900(local_23c0,local_23b8);
                                              if (iVar3 == 0) {
                                                FUN_00018f94(local_23b8);
                                              }
                                              goto LAB_00011888;
                                            }
                                          }
                                          else {
                                            if (*(int *)(DAT_0001166c + 0x12064) == 0) {
                                              iVar3 = 0;
                                              pbVar12 = (byte *)(DAT_00011670 + 0x1207c);
                                              do {
                                                bVar11 = (byte)iVar3;
                                                iVar3 = iVar3 + 1;
                                                *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                                pbVar12 = pbVar12 + 1;
                                              } while (iVar3 != 6);
                                              *(undefined4 *)(DAT_00011674 + 0x120a4) = 1;
                                            }
                                            iVar3 = FUN_00331df4(pcVar16,DAT_00011678 + 0x120b4);
                                            if (iVar3 != 0) {
                                              if (*(int *)(DAT_0001167c + 0x120fc) == 0) {
                                                iVar3 = 0;
                                                pbVar12 = (byte *)(DAT_00011680 + 0x12114);
                                                do {
                                                  bVar11 = (byte)iVar3;
                                                  iVar3 = iVar3 + 1;
                                                  *pbVar12 = *pbVar12 ^ bVar11 ^ 0xb7;
                                                  pbVar12 = pbVar12 + 1;
                                                } while (iVar3 != 7);
                                                *(undefined4 *)(DAT_00011684 + 0x1213c) = 1;
                                              }
                                              iVar3 = FUN_00331df4(pcVar16,DAT_00011688 + 0x1214c);
                                              if (iVar3 != 0) goto LAB_00010f68;
                                              if (*(int *)(DAT_0001168c + 0x12160) == 0) {
                                                FUN_000128e8();
                                              }
                                              FUN_0033a964(DAT_00011690 + 0x12178);
                                              uVar2 = FUN_00337d80();
                                              FUN_0033c340(0x25,uVar2,9);
                                              goto LAB_00011888;
                                            }
                                            iVar3 = FUN_003376a0();
                                            bVar20 = iVar3 < 0;
                                            bVar21 = iVar3 == 0;
                                            if (bVar21) {
                                              FUN_00309268(0x11);
                                              iVar3 = FUN_0001dae8(local_23c0,&local_1028);
                                              if (iVar3 == 0) {
                                                FUN_0001e52c(&local_1028);
                                              }
                                              goto LAB_00011888;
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
              if (!bVar21 && !bVar20) {
                FUN_00012740();
              }
            }
          }
        }
      }
LAB_00010f68:
      iVar3 = 0;
    } while( true );
  }
  goto LAB_00010eb4;
code_r0x000117c0:
  FUN_00309268(0x11,0);
  FUN_00013558(&local_1028);
  FUN_00337670(0);
LAB_000117dc:
  uVar5 = 0x811c9dc5;
LAB_0001146c:
  uVar15 = 0x811c9dc5;
  pbVar12 = local_23c0;
  do {
    pbVar9 = pbVar12 + 1;
    uVar15 = (uVar15 ^ *pbVar12) * 0x1000193;
    pbVar12 = pbVar9;
  } while (pbVar9 != (byte *)&uStack_1824);
  uVar10 = 0x811c9dc5;
  pbVar12 = (byte *)((int)&local_141c + 3);
  do {
    pbVar12 = pbVar12 + 1;
    uVar10 = (uVar10 ^ *pbVar12) * 0x1000193;
  } while ((byte *)((int)&local_1418 + 3) != pbVar12);
  uVar5 = uVar15 ^ uVar10 ^ uVar5;
  goto LAB_00010cb0;
}

// ---- FUN_0030bd64 @ 0030bd64 ----

void FUN_0030bd64(undefined4 param_1)

{
  undefined4 extraout_r2;
  int extraout_r3;
  undefined8 uVar1;
  
  uVar1 = thunk_EXT_FUN_ffff0fe0();
  FUN_0030bda0(param_1,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,0,1,
               *(undefined4 *)((int)uVar1 + extraout_r3));
  return;
}

// ---- FUN_0033a860 @ 0033a860 ----

uint FUN_0033a860(uint param_1)

{
  int extraout_r2;
  uint extraout_r3;
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  uVar1 = thunk_EXT_FUN_ffff0fe0
                    (param_1,-param_1,*(undefined4 *)(DAT_0033a8a0 + 0x33a890),0xffffffff);
  *(int *)((int)uVar1 + extraout_r2) = (int)((ulonglong)uVar1 >> 0x20);
  return extraout_r3;
}

// ---- FUN_003322d8 @ 003322d8 ----

int FUN_003322d8(uint *param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar12;
  uint *puVar11;
  
  uVar6 = -(int)param_1 & 3;
  uVar3 = uVar6;
  if (param_3 <= uVar6) {
    uVar3 = param_3;
  }
  if (uVar3 != 0) {
    puVar5 = (uint *)((int)param_1 + uVar3);
    puVar2 = param_2;
    puVar11 = param_1;
    do {
      puVar10 = (uint *)((int)puVar11 + 1);
      param_2 = (uint *)((int)puVar2 + 1);
      iVar1 = (uint)(byte)*puVar11 - (uint)(byte)*puVar2;
      if ((byte)*puVar11 == 0 || iVar1 != 0) {
        return iVar1;
      }
      puVar2 = param_2;
      param_1 = puVar5;
      puVar11 = puVar10;
    } while (puVar10 != puVar5);
  }
  if (uVar6 < param_3) {
    uVar12 = (uint)param_2 & 3;
    puVar2 = param_1 + 1;
    uVar6 = *param_1;
    param_3 = param_3 - uVar3;
    if (uVar12 == 0) {
      uVar4 = *param_2;
      if (uVar6 == uVar4 && 4 < param_3) {
        do {
          param_2 = param_2 + 1;
          param_3 = param_3 - 4;
          if ((uVar6 + DAT_00332558 & ~uVar6 & DAT_0033255c) != 0) {
            return 0;
          }
          uVar6 = *puVar2;
          uVar4 = *param_2;
          puVar2 = puVar2 + 1;
        } while (uVar6 == uVar4 && 4 < param_3);
      }
    }
    else {
      param_2 = (uint *)((uint)param_2 & 0xfffffffc);
      iVar1 = uVar12 * 8;
      uVar7 = uVar12 * -8 + 0x20;
      uVar3 = *param_2 >> iVar1 | -1 << (uVar7 & 0xff);
      if (((uVar3 + DAT_00332558 & ~uVar3 & DAT_0033255c) != 0) || (param_3 <= 4 - uVar12)) {
LAB_003324e8:
        uVar12 = DAT_0033255c &
                 (~((uVar6 & DAT_00332560) + DAT_00332560 | uVar6) |
                 ((uVar6 ^ uVar3) & DAT_00332560) + DAT_00332560 | uVar6 ^ uVar3);
        uVar12 = 0x1f - LZCOUNT(uVar12 & -uVar12) >> 3;
        if (param_3 <= uVar12) {
          return 0;
        }
        uVar12 = uVar12 << 3;
        return (uVar6 >> (uVar12 & 0xff) & 0xff) - (uVar3 >> (uVar12 & 0xff) & 0xff);
      }
      uVar3 = param_2[1];
      uVar4 = *param_2 >> iVar1 | uVar3 << (uVar7 & 0xff);
      uVar8 = uVar6 - uVar4;
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      puVar11 = param_2 + 2;
      if (param_3 < 5) {
        uVar8 = uVar8 | 1;
      }
      while (uVar8 == 0) {
        param_3 = param_3 - 4;
        if (param_3 <= 4 - uVar12 || (uVar3 + DAT_00332558 & ~uVar3 & DAT_0033255c) != 0) {
          if ((uVar6 + DAT_00332558 & ~uVar6 & DAT_0033255c) != 0) {
            return 0;
          }
          uVar6 = *puVar2;
          uVar3 = uVar3 >> iVar1;
          goto LAB_003324e8;
        }
        puVar5 = puVar11 + 1;
        uVar9 = *puVar11;
        puVar11 = puVar2 + 1;
        uVar6 = *puVar2;
        uVar4 = uVar9 << (uVar7 & 0xff) | uVar3 >> iVar1;
        uVar8 = uVar4 - uVar6;
        if (uVar8 != 0) {
          uVar8 = 1;
        }
        puVar2 = puVar11;
        uVar3 = uVar9;
        puVar11 = puVar5;
        if (param_3 < 5) {
          uVar8 = uVar8 | 1;
        }
      }
    }
    uVar3 = DAT_0033255c &
            (~((uVar6 & DAT_00332560) + DAT_00332560 | uVar6) |
            ((uVar4 ^ uVar6) & DAT_00332560) + DAT_00332560 | uVar4 ^ uVar6);
    uVar3 = 0x1f - LZCOUNT(uVar3 & -uVar3) >> 3;
    if (uVar3 < param_3) {
      uVar3 = uVar3 << 3;
      return (uVar6 >> (uVar3 & 0xff) & 0xff) - (uVar4 >> (uVar3 & 0xff) & 0xff);
    }
  }
  return 0;
}

// ---- FUN_0030cea8 @ 0030cea8 ----

void FUN_0030cea8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = **(int **)(DAT_0030cf20 + 0x30cecc + DAT_0030cf24);
  uStack_4 = param_4;
  FUN_0031bdb0(param_1,param_2,param_3,&uStack_4,0);
  if (iVar1 == **(int **)(DAT_0030cf28 + 0x30cef8 + DAT_0030cf24)) {
    return;
  }
  FUN_0033e6e0();
}

// ---- FUN_0033890c @ 0033890c ----

void FUN_0033890c(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  uint uVar3;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 uVar4;
  undefined8 uVar5;
  int local_24 [2];
  uint local_1c;
  
  local_1c = **(uint **)(DAT_003389e4 + 0x33891c + DAT_003389e8);
  iVar1 = thunk_EXT_FUN_ffff0fe0
                    (param_1,DAT_003389e4 + 0x33891c,0,*(undefined4 *)(DAT_003389ec + 0x33893c));
  uVar4 = *(undefined4 *)(iVar1 + extraout_r3);
  local_24[0] = extraout_r2;
  while( true ) {
    if (param_1 < 0x80000000) {
      local_24[0] = local_24[0] + param_1;
    }
    else {
      local_24[0] = local_24[0] + 0x7fffffff;
    }
    param_1 = param_1 - local_24[0];
    uVar5 = FUN_00337df8(local_24,local_24);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 < 0) break;
    if (param_1 == 0) {
      uVar5 = thunk_EXT_FUN_ffff0fe0();
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      *(undefined4 *)((int)uVar5 + *(int *)(extraout_r3_00 + 0x3389d4)) = uVar4;
      iVar1 = 0;
LAB_00338998:
      uVar3 = local_1c ^ **(uint **)(DAT_003389f0 + 0x3389a8 + DAT_003389e8);
      if (uVar3 == 0) {
        return;
      }
      FUN_0033e6e0(iVar1,uVar2,uVar3,0);
    }
  }
  iVar1 = param_1 + local_24[0];
  goto LAB_00338998;
}

// ---- FUN_003388f0 @ 003388f0 ----

uint FUN_003388f0(uint param_1)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_1);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_00331df4 @ 00331df4 ----

int FUN_00331df4(uint *param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  
  if ((-(int)param_1 & 3U) != 0) {
    puVar9 = (uint *)((int)param_1 + (-(int)param_1 & 3U));
    puVar2 = param_2;
    puVar3 = param_1;
    do {
      param_2 = (uint *)((int)puVar2 + 1);
      puVar7 = (uint *)((int)puVar3 + 1);
      iVar1 = (uint)(byte)*puVar3 - (uint)(byte)*puVar2;
      if ((byte)*puVar3 == 0 || iVar1 != 0) {
        return iVar1;
      }
      puVar2 = param_2;
      puVar3 = puVar7;
      param_1 = puVar9;
    } while (puVar7 != puVar9);
  }
  uVar6 = (uint)param_2 & 3;
  puVar2 = param_1 + 1;
  uVar5 = *param_1;
  if (uVar6 == 0) {
    uVar6 = *param_2;
    if (uVar5 == uVar6) {
      do {
        param_2 = param_2 + 1;
        if ((uVar5 + DAT_00332030 & ~uVar5 & DAT_00332034) != 0) {
          return 0;
        }
        uVar5 = *puVar2;
        uVar6 = *param_2;
        puVar2 = puVar2 + 1;
      } while (uVar5 == uVar6);
    }
    uVar4 = DAT_00332034 &
            (~((uVar5 & DAT_00332038) + DAT_00332038 | uVar5) |
            ((uVar5 ^ uVar6) & DAT_00332038) + DAT_00332038 | uVar5 ^ uVar6);
    uVar4 = 0x1f - LZCOUNT(uVar4 & -uVar4);
    return (uVar5 >> (uVar4 & 0xf8) & 0xff) - (uVar6 >> (uVar4 & 0xf8) & 0xff);
  }
  param_2 = (uint *)((uint)param_2 & 0xfffffffc);
  iVar1 = uVar6 * 8;
  uVar4 = uVar6 * -8 + 0x20;
  uVar6 = *param_2 >> iVar1 | -1 << (uVar4 & 0xff);
  if ((uVar6 + DAT_00332030 & ~uVar6 & DAT_00332034) == 0) {
    uVar8 = *param_2 >> iVar1 | param_2[1] << (uVar4 & 0xff);
    uVar6 = param_2[1];
    puVar3 = param_2 + 2;
    if (uVar5 == uVar8) {
      do {
        if ((uVar6 + DAT_00332030 & ~uVar6 & DAT_00332034) != 0) {
          if ((uVar5 + DAT_00332030 & ~uVar5 & DAT_00332034) != 0) {
            return 0;
          }
          uVar5 = *puVar2;
          uVar6 = uVar6 >> iVar1;
          goto LAB_00331f14;
        }
        uVar5 = *puVar2;
        uVar8 = *puVar3 << (uVar4 & 0xff) | uVar6 >> iVar1;
        uVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar8 == uVar5);
    }
    uVar6 = DAT_00332034 &
            (~((uVar5 & DAT_00332038) + DAT_00332038 | uVar5) |
            ((uVar8 ^ uVar5) & DAT_00332038) + DAT_00332038 | uVar8 ^ uVar5);
    uVar6 = 0x1f - LZCOUNT(uVar6 & -uVar6);
    return (uVar5 >> (uVar6 & 0xf8) & 0xff) - (uVar8 >> (uVar6 & 0xf8) & 0xff);
  }
LAB_00331f14:
  uVar4 = DAT_00332034 &
          (~((uVar5 & DAT_00332038) + DAT_00332038 | uVar5) |
          ((uVar5 ^ uVar6) & DAT_00332038) + DAT_00332038 | uVar5 ^ uVar6);
  uVar4 = 0x1f - LZCOUNT(uVar4 & -uVar4);
  return (uVar5 >> (uVar4 & 0xf8) & 0xff) - (uVar6 >> (uVar4 & 0xf8) & 0xff);
}

// ---- FUN_000171a4 @ 000171a4 ----

undefined4 FUN_000171a4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_58;
  int local_54;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_0001726c + 0x171c0,7);
  if (iVar1 == 0) {
    param_1 = param_1 + 7;
  }
  FUN_00331a80(auStack_50,0,0x40);
  local_58 = 0;
  local_54 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00017270 + 0x171fc,auStack_50,&local_58,&local_54);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined1 *)(param_2 + 0x47) = 0;
    FUN_00332564(param_2,auStack_50,0x3f);
    uVar2 = 0;
    if (0xfffe < local_58 - 1U) {
      local_58 = 0x7b;
    }
    *(short *)(param_2 + 0x40) = (short)local_58;
    if (local_54 < 1) {
      local_54 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = local_54;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0001804c @ 0001804c ----

undefined4 FUN_0001804c(byte *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int *piVar4;
  int local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  char local_d8 [56];
  undefined1 auStack_a0 [132];
  
  iVar1 = FUN_003322d8(param_1,DAT_000182b8 + 0x18068,10);
  if (iVar1 == 0) {
    param_1 = param_1 + 10;
  }
  FUN_00331a80(auStack_a0,0,0x80);
  piVar4 = &local_e4;
  local_e8 = 0;
  local_e4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_000182bc + 0x180a0,auStack_a0,&local_e8,piVar4);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x7f) = 0;
    *(undefined4 *)(param_2 + 0x83) = 0;
    *(undefined4 *)(param_2 + 0x87) = 0;
    *(undefined4 *)(param_2 + 0x8b) = 0;
    *(undefined1 *)(param_2 + 0x8f) = 0;
    FUN_00332564(param_2,auStack_a0,0x7f);
    iVar1 = local_e8;
    if (0xfffe < local_e8 - 1U) {
      iVar1 = 0x63dd;
    }
    *(short *)(param_2 + 0x80) = (short)iVar1;
    iVar1 = local_e4;
    if (local_e4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x84) = iVar1;
    *(undefined4 *)(param_2 + 0x8c) = 8;
    iVar1 = 3;
    do {
      bVar3 = *param_1;
      if (bVar3 == 9 || (bVar3 & 0xdf) == 0) goto LAB_00018154;
      do {
        param_1 = param_1 + 1;
        bVar3 = *param_1;
      } while (bVar3 != 9 && (bVar3 & 0xdf) != 0);
      if (bVar3 == 9 || bVar3 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar3 = *param_1;
LAB_00018154:
        } while (bVar3 == 9 || bVar3 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    while (iVar1 = FUN_0030cd00(param_1,DAT_000182c0 + 0x18198,&local_e0,bVar3,piVar4), iVar1 == 1)
    {
      if ((local_e0 == 0x65646f6d) && ((char)local_dc == '=')) {
        if (((((local_dc._1_1_ == 'j') && (local_dc._2_1_ == 'o')) && (local_dc._3_1_ == 'i')) &&
            (local_d8[0] == 'n')) ||
           (iVar1 = FUN_003322d8((int)&local_dc + 1,DAT_000182c4 + 0x1822c,5), iVar1 == 0)) {
          *(undefined4 *)(param_2 + 0x88) = 1;
        }
        else {
          *(undefined4 *)(param_2 + 0x88) = 0;
        }
      }
      else if ((local_e0 == 0x65726874) &&
              ((local_dc == 0x3d736461 && (iVar1 = FUN_0030bd64(local_d8,0,10), 0 < iVar1)))) {
        if (0x1f < iVar1) {
          iVar1 = 0x20;
        }
        *(int *)(param_2 + 0x8c) = iVar1;
      }
      bVar3 = *param_1;
      if (bVar3 == 9 || (bVar3 & 0xdf) == 0) goto LAB_000181f0;
      do {
        param_1 = param_1 + 1;
        bVar3 = *param_1;
      } while (bVar3 != 9 && (bVar3 & 0xdf) != 0);
      if (bVar3 == 9 || bVar3 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar3 = *param_1;
LAB_000181f0:
        } while (bVar3 == 9 || bVar3 == 0x20);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0033de44 @ 0033de44 ----

void FUN_0033de44(void)

{
  FUN_0036bc28();
  return;
}

// ---- FUN_00015370 @ 00015370 ----

void FUN_00015370(int param_1)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char *pcVar15;
  int iVar16;
  int iVar17;
  ushort *puVar18;
  int iVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  int local_258;
  int local_254;
  uint local_23c;
  undefined2 local_238;
  ushort local_236;
  uint local_234;
  undefined4 local_230;
  undefined4 local_22c;
  ushort local_228 [6];
  undefined4 local_21c;
  undefined1 auStack_215 [497];
  
  iVar4 = FUN_0033efb8(2,param_1,&local_23c);
  if (iVar4 != 1) {
    return;
  }
  uVar5 = FUN_003342d0(0);
  uVar6 = FUN_00337d80();
  uVar6 = uVar6 ^ uVar5 ^ 0xd0d0d0d1;
  uVar21 = FUN_003342d0(0);
  uVar5 = *(uint *)(param_1 + 0x44);
  iVar4 = (int)((ulonglong)uVar21 >> 0x20) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,(uint)uVar21)
  ;
  local_254 = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_254) {
    local_228[0] = 1;
    local_228[1] = 0;
    iVar7 = FUN_0033def0(local_254,0,3,local_228);
    if (iVar7 == 0) {
      local_258 = -1;
      bVar3 = true;
      goto LAB_0001543c;
    }
    FUN_00339154(local_254);
    local_254 = -1;
  }
  local_258 = FUN_0033e0c0(2,2,0x11);
  if (local_258 < 0) {
    return;
  }
  bVar3 = false;
LAB_0001543c:
  local_234 = local_23c;
  local_22c = 0;
  local_230 = 0;
  local_236 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  puVar10 = (ushort *)(DAT_000158a4 + 0x15490);
  local_238 = 2;
LAB_000154ac:
  uVar22 = FUN_003342d0(0);
  iVar7 = (int)((ulonglong)uVar22 >> 0x20);
  bVar20 = (uint)uVar22 < uVar5 + (uint)uVar21;
  if ((int)(iVar7 - (iVar4 + (uint)bVar20)) < 0 ==
      (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar20))) {
    if (-1 < local_254) {
      FUN_00339154(local_254);
    }
    if (local_258 == -1) {
      return;
    }
    FUN_00339154(local_258);
    return;
  }
  uVar6 = uVar6 ^ uVar6 << 0xd;
  uVar6 = uVar6 ^ uVar6 >> 0x11;
  uVar6 = uVar6 ^ uVar6 << 5;
  local_228[0] = (ushort)((uVar6 & 0xff) << 8) | (ushort)(uVar6 >> 8) & 0xff;
  uVar6 = uVar6 ^ uVar6 << 0xd;
  local_228[1] = 1;
  local_228[2] = 0x100;
  uVar6 = uVar6 ^ uVar6 >> 0x11;
  pcVar15 = (char *)(param_1 + 0x48);
  local_228[3] = 0;
  local_228[4] = 0;
  uVar6 = uVar6 ^ uVar6 << 5;
  local_228[5] = 0;
  iVar7 = uVar6 - (((uint)((ulonglong)uVar6 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar6 / 5);
  local_21c._0_1_ = (undefined1)(iVar7 + 6);
  puVar9 = &local_21c;
  do {
    uVar6 = uVar6 ^ uVar6 << 0xd;
    puVar11 = (undefined1 *)((int)puVar9 + (-0xb - (int)local_228));
    uVar6 = uVar6 ^ uVar6 >> 0x11;
    uVar6 = uVar6 ^ uVar6 << 5;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
    *(undefined1 *)puVar9 = *(undefined1 *)(DAT_000158a8 + 0x154e8 + uVar6 % 0x24);
  } while ((int)puVar11 < iVar7 + 6);
  iVar17 = iVar7 + 7;
  if (*(char *)(param_1 + 0x48) != '\0') goto LAB_000155e0;
  iVar19 = iVar7 + 8;
  auStack_215[iVar7] = 0;
  goto LAB_00015668;
LAB_000155e0:
  do {
    while (iVar7 = FUN_00331d18(pcVar15,0x2e), iVar7 == 0) {
      iVar13 = FUN_00332210(pcVar15);
      if (iVar13 != 0) goto LAB_00015590;
LAB_000155d4:
      if (*pcVar15 == '\0') goto LAB_00015654;
    }
    iVar13 = iVar7 - (int)pcVar15;
    if (0 < iVar13) {
LAB_00015590:
      iVar19 = iVar17 + 1;
      if (0x3e < iVar13) {
        iVar13 = 0x3f;
      }
      iVar16 = iVar13 + iVar19;
      if (0x129 < iVar16) {
        *(undefined1 *)((int)&local_21c + iVar17) = 0;
        goto LAB_00015668;
      }
      *(char *)((int)&local_21c + iVar17) = (char)iVar13;
      FUN_00331450((undefined1 *)((int)&local_21c + iVar19),pcVar15,iVar13);
      pcVar15 = (char *)(iVar7 + 1);
      iVar17 = iVar16;
      if (iVar7 != 0) goto LAB_000155d4;
      break;
    }
    pcVar15 = (char *)(iVar7 + 1);
  } while (*(char *)(iVar7 + 1) != '\0');
LAB_00015654:
  iVar19 = iVar17 + 1;
  *(undefined1 *)((int)&local_21c + iVar17) = 0;
  if (-1 < iVar19) {
LAB_00015668:
    *(undefined4 *)((int)&local_21c + iVar19) = 0x1000100;
    if (bVar3) {
      uVar14 = iVar19 + 0x2c;
      FUN_00331a80(DAT_000158ac + 0x156e4,0,uVar14);
      iVar7 = DAT_000158b0;
      uVar12 = uVar6;
      do {
        uVar12 = uVar12 ^ uVar12 << 0xd;
        uVar12 = uVar12 ^ uVar12 >> 0x11;
        uVar12 = uVar12 ^ uVar12 << 5;
        uVar1 = uVar12 >> 0x18;
      } while (0xde < uVar1 - 1 || uVar1 == 0x7f);
      uVar6 = uVar12 ^ uVar12 << 0xd;
      uVar6 = uVar6 ^ uVar6 >> 0x11;
      uVar6 = uVar6 ^ uVar6 << 5;
      puVar8 = (ushort *)(DAT_000158b0 + 0x1577c);
      *(uint *)(DAT_000158b0 + 0x15788) =
           local_23c & 0xff | (local_23c >> 8 & 0xff) << 8 | (local_23c >> 0x10 & 0xff) << 0x10 |
           local_23c & 0xff000000;
      *(undefined1 *)puVar8 = 0x45;
      *(undefined2 *)(iVar7 + 0x15784) = 0x1140;
      *(uint *)(iVar7 + 0x1577e) =
           (int)uVar14 >> 8 & 0xffU | (uVar14 & 0xff) << 8 | uVar1 << 0x10 |
           (uVar12 >> 0x10) << 0x18;
      *(ushort *)(iVar7 + 0x15782) = (ushort)((uVar12 & 0xff) << 8) | (ushort)(uVar12 >> 8) & 0xff;
      iVar7 = DAT_000158b4;
      uVar12 = 0;
      do {
        puVar18 = puVar8 + 1;
        uVar12 = uVar12 + *puVar8;
        puVar8 = puVar18;
      } while (puVar18 != puVar10);
      if ((uVar12 >> 0x10 != 0) &&
         (uVar12 = (uVar12 >> 0x10) + (uVar12 & 0xffff), uVar12 >> 0x10 != 0)) {
        uVar12 = (uVar12 & 0xffff) + 1;
      }
      uVar2 = *(ushort *)(param_1 + 0x40);
      iVar13 = DAT_000158b4 + 0x1580c;
      iVar17 = DAT_000158b4 + 0x15828;
      *(ushort *)(DAT_000158b4 + 0x15816) = ~(ushort)uVar12;
      *(ushort *)(iVar7 + 0x15824) =
           (ushort)((iVar19 + 0x18U & 0xff) << 8) | (ushort)(iVar19 + 0x18U >> 8) & 0xff;
      *(uint *)(iVar7 + 0x15820) =
           (uVar6 % 0xfbff >> 8) + 4 & 0xff | (uVar6 % 0xfbff + 0x400 & 0xff) << 8 |
           (uint)(uVar2 >> 8) << 0x10 | (uint)uVar2 << 0x18;
      FUN_00331450(iVar17,local_228,iVar19 + 0x10);
      FUN_0033dec0(local_254,iVar13,uVar14,0);
    }
    else {
      FUN_0033dec0(local_258,local_228,iVar19 + 0x10,0);
    }
  }
  goto LAB_000154ac;
}

// ---- FUN_0031a0ec @ 0031a0ec ----
uint * FUN_0031a0ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  
  puVar2 = (uint *)FUN_0032e808(0x138);
  iVar1 = _UNK_00319258;
  if (puVar2 != (uint *)0x0) {
    puVar2[0x12] = (uint)(puVar2 + 0x28);
    FUN_00320144(puVar2,0,0,puVar2 + 0x2b,iVar1 + 0x319350);
    puVar2[0x26] = iVar1 + 0x319254;
    FUN_0031c898(puVar2);
    iVar3 = FUN_0031cd6c(puVar2,param_1,param_2,0);
    if (iVar3 != 0) {
      if ((puVar2[0xf] & 1) == 0) {
        return puVar2;
      }
      if ((*puVar2 & 8) == 0) {
        return puVar2;
      }
      if ((int)puVar2[0x1b] < 1) {
        uVar5 = iVar1 + 0x3192fc;
      }
      else {
        uVar5 = iVar1 + 0x3193f8;
      }
      puVar4 = &UNK_00319474 + _UNK_0031925c;
      puVar2[0x26] = uVar5;
      *(undefined **)(puVar2[0x17] + 0x88) = puVar4;
      return puVar2;
    }
    FUN_0031f11c(puVar2);
    FUN_0032f02c(puVar2);
  }
  return (uint *)0x0;
}

// ---- FUN_00309670 @ 00309670 ----

uint FUN_00309670(uint param_1)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_1);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_00012a80 @ 00012a80 ----

undefined4 FUN_00012a80(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  uint local_b0;
  int local_ac;
  undefined1 auStack_a8 [64];
  int local_68;
  int local_64;
  int local_60;
  
  if ((((*param_1 == 0x75) && (param_1[1] == 100)) && (param_1[2] == 0x70)) &&
     (param_1[3] == 9 || param_1[3] == 0x20)) {
    param_1 = param_1 + 4;
  }
  FUN_00331a80(auStack_a8,0,0x40);
  piVar7 = &local_ac;
  local_b0 = 0;
  local_ac = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00012cf4 + 0x12ac8,auStack_a8,&local_b0,piVar7);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined4 *)(param_2 + 0x4b) = 0;
    *(undefined1 *)(param_2 + 0x4f) = 0;
    FUN_00332564(param_2,auStack_a8,0x3f);
    uVar5 = local_b0;
    if (0xffff < local_b0) {
      uVar5 = 0;
    }
    *(short *)(param_2 + 0x40) = (short)uVar5;
    iVar1 = local_ac;
    if (local_ac < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00012b68;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00012b68:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_00012cf8 + 0x12ba8;
    piVar6 = &local_64;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_68,piVar6,piVar7), iVar2 == 1) {
      if (local_68 == 0x3d6e656c) {
        iVar2 = FUN_0030bd64(&local_64,0,10);
        if (0 < iVar2) {
          if (0x577 < iVar2) {
            iVar2 = 0x578;
          }
          *(int *)(param_2 + 0x48) = iVar2;
        }
      }
      else if ((local_68 == 0x666f7270) && (local_64 == 0x3d656c69)) {
        if (local_60 == 0x646e6172) {
          *(undefined4 *)(param_2 + 0x4c) = 0;
        }
        else if (local_60 == 0x6f72657a) {
          *(undefined4 *)(param_2 + 0x4c) = 1;
        }
        else if (local_60 == 0x74786574) {
          *(undefined4 *)(param_2 + 0x4c) = 2;
        }
        else if (local_60 == 0x70747468) {
          *(undefined4 *)(param_2 + 0x4c) = 3;
        }
      }
      piVar6 = (int *)(uint)*param_1;
      if (piVar6 == (int *)&DAT_00000009 || (*param_1 & 0xdf) == 0) goto LAB_00012c14;
      do {
        param_1 = param_1 + 1;
        piVar6 = (int *)(uint)*param_1;
      } while (piVar6 != (int *)&DAT_00000009 && (*param_1 & 0xdf) != 0);
      if (piVar6 == (int *)&DAT_00000009 || piVar6 == (int *)0x20) {
        do {
          param_1 = param_1 + 1;
          piVar6 = (int *)(uint)*param_1;
LAB_00012c14:
        } while (piVar6 == (int *)&DAT_00000009 || piVar6 == (int *)0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_0033d310 @ 0033d310 ----

uint FUN_0033d310(uint param_1)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_1);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_00332ef8 @ 00332ef8 ----

void FUN_00332ef8(undefined4 param_1,undefined4 param_2)

{
  FUN_00332f08(param_1,param_2,(int)&DAT_00332f04 + DAT_00332f04);
  return;
}

// ---- FUN_000158b8 @ 000158b8 ----

undefined4 FUN_000158b8(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [64];
  int local_60;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_00015a90 + 0x158d4,4);
  if (iVar1 == 0) {
    param_1 = param_1 + 4;
  }
  FUN_00331a80(auStack_a0,0,0x40);
  piVar5 = &local_a4;
  local_a8 = 0;
  local_a4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00015a94 + 0x1590c,auStack_a0,&local_a8,piVar5);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined1 *)(param_2 + 0x4b) = 0;
    FUN_00332564(param_2,auStack_a0,0x3f);
    iVar1 = local_a8;
    if (0xfffe < local_a8 - 1U) {
      iVar1 = 0x7b;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    iVar1 = local_a4;
    if (local_a4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    *(undefined4 *)(param_2 + 0x48) = 0x30;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_000159b8;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_000159b8:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_00015a98 + 0x159e4;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_60,bVar4,piVar5), iVar2 == 1) {
      if ((local_60 == 0x3d6e656c) && (iVar2 = FUN_0030bd64(auStack_5c,0,10), 0x2f < iVar2)) {
        if (0x577 < iVar2) {
          iVar2 = 0x578;
        }
        *(int *)(param_2 + 0x48) = iVar2;
      }
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00015a40;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00015a40:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_0033962c @ 0033962c ----

void FUN_0033962c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = **(int **)(DAT_003396d8 + 0x339668 + DAT_003396dc);
  if (param_2 == 0x26 || (param_2 == 0xe || param_2 == 7)) {
    FUN_0036bc28(param_1,param_2,param_3,0,0,0,0xdd);
  }
  else {
    FUN_0033ab14();
  }
  if (iVar1 != **(int **)(DAT_003396e0 + 0x339698 + DAT_003396dc)) {
    FUN_0033e6e0();
  }
  return;
}

// ---- FUN_00012cfc @ 00012cfc ----

void FUN_00012cfc(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  ushort *puVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int local_260;
  int local_248;
  int local_244;
  uint local_22c;
  undefined4 local_228;
  uint local_224;
  int local_220;
  int local_21c;
  
  iVar2 = FUN_0033efb8(2,param_1,&local_22c);
  if (iVar2 != 1) {
    return;
  }
  uVar3 = FUN_003342d0(0);
  uVar4 = FUN_00337d80();
  uVar3 = uVar4 ^ uVar3 ^ 0xdead1234;
  local_244 = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_244) {
    local_228 = iVar2;
    iVar2 = FUN_0033def0(local_244,0,3,&local_228,4);
    if (iVar2 == 0) {
      local_248 = -1;
      local_260 = 1;
      goto LAB_00012da8;
    }
    FUN_00339154(local_244);
    local_244 = -1;
  }
  local_248 = FUN_0033e0c0(2,2,0x11);
  if (local_248 < 0) {
    return;
  }
  local_260 = 0;
LAB_00012da8:
  uVar22 = FUN_003342d0(0);
  uVar4 = *(uint *)(param_1 + 0x44);
  iVar2 = (int)((ulonglong)uVar22 >> 0x20) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,(uint)uVar22)
  ;
  puVar20 = (ushort *)(DAT_00013280 + 0x12de4);
  iVar11 = DAT_00013284 + 0x12df4;
  iVar12 = DAT_00013288 + 0x12e00;
  while( true ) {
    uVar23 = FUN_003342d0(0);
    iVar13 = (int)((ulonglong)uVar23 >> 0x20);
    bVar21 = (uint)uVar23 < uVar4 + (uint)uVar22;
    if ((int)(iVar13 - (iVar2 + (uint)bVar21)) < 0 ==
        (SBORROW4(iVar13,iVar2) != SBORROW4(iVar13 - iVar2,(uint)bVar21))) break;
    iVar13 = *(int *)(param_1 + 0x48);
    if (iVar13 < 1) {
      uVar3 = uVar3 ^ uVar3 << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      iVar13 = uVar3 % 0x539 + 0x40;
    }
    iVar9 = *(int *)(param_1 + 0x4c);
    iVar19 = 0x578;
    if (iVar13 < 0x578) {
      iVar19 = iVar13;
    }
    if (iVar9 == 1) {
      FUN_00331a80(DAT_000132a0 + 0x13158,0,iVar19);
    }
    else if (iVar9 == 2) {
      puVar8 = (undefined1 *)(DAT_000132a4 + 0x13208);
      *puVar8 = 0x43;
      if (iVar13 != 1) {
        iVar13 = 1;
        iVar9 = DAT_000132a8 + 0x13224;
        do {
          iVar6 = iVar13 % 0x27;
          iVar13 = iVar13 + 1;
          puVar8 = puVar8 + 1;
          *puVar8 = *(undefined1 *)(iVar9 + iVar6);
        } while (iVar13 < iVar19);
      }
    }
    else if (iVar9 == 3) {
      uVar3 = uVar3 ^ uVar3 << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      iVar9 = FUN_0030cea8(&local_228,0x200,iVar11,uVar3,local_22c & 0xff,
                           (local_22c << 0x10) >> 0x18,(local_22c << 8) >> 0x18,local_22c >> 0x18);
      iVar13 = iVar9;
      if (iVar19 < iVar9) {
        iVar13 = iVar19;
      }
      FUN_00331450(iVar12,&local_228,iVar13);
      if (iVar9 < iVar19) {
        puVar8 = (undefined1 *)(iVar12 + iVar13);
        do {
          uVar3 = uVar3 ^ uVar3 << 0xd;
          iVar13 = iVar13 + 1;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar3 = uVar3 ^ uVar3 << 5;
          *puVar8 = (char)uVar3;
          puVar8 = puVar8 + 1;
        } while (iVar13 < iVar19);
      }
    }
    else {
      puVar14 = (undefined1 *)(DAT_0001328c + 0x12e88);
      puVar8 = puVar14;
      do {
        uVar3 = uVar3 ^ uVar3 << 0xd;
        uVar3 = uVar3 ^ uVar3 >> 0x11;
        uVar3 = uVar3 ^ uVar3 << 5;
        puVar15 = puVar8 + 1;
        *puVar8 = (char)uVar3;
        puVar8 = puVar15;
      } while (puVar15 != puVar14 + iVar19);
    }
    uVar18 = (uint)*(ushort *)(param_1 + 0x40);
    if (uVar18 == 0) {
      uVar3 = uVar3 ^ uVar3 << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      uVar18 = uVar3 % 0xfbff + 0x400 & 0xffff;
    }
    uVar1 = (ushort)(uVar18 >> 8);
    uVar16 = uVar3;
    if (local_260 == 0) {
      local_220 = local_260;
      local_21c = local_260;
      local_228 = CONCAT22((ushort)((uVar18 & 0xff) << 8) | uVar1,2);
      local_224 = local_22c;
      FUN_0033dec0(local_248,DAT_00013290 + 0x12f18,iVar19,0,&local_228,0x10);
    }
    else {
      do {
        uVar16 = uVar16 ^ uVar16 << 0xd;
        uVar16 = uVar16 ^ uVar16 >> 0x11;
        uVar16 = uVar16 ^ uVar16 << 5;
      } while (0xde < (uVar16 >> 0x18) - 1 || uVar16 >> 0x18 == 0x7f);
      uVar3 = uVar16 ^ uVar16 << 0xd;
      uVar10 = iVar19 + 0x1c;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      puVar5 = (ushort *)FUN_00331a80(DAT_00013294 + 0x12f9c,0);
      *puVar5 = 0x45;
      *(uint *)(puVar5 + 1) =
           uVar10 * 0x10000 >> 0x18 | (uVar10 & 0xff) << 8 | (uVar16 >> 8 & 0xff) << 0x10 |
           uVar16 << 0x18;
      puVar5[3] = 0x40;
      puVar5[4] = 0x1140;
      *(uint *)(puVar5 + 6) =
           uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
           uVar16 >> 0x18;
      *(uint *)(puVar5 + 8) =
           local_22c & 0xff | (local_22c >> 8 & 0xff) << 8 | (local_22c >> 0x10 & 0xff) << 0x10 |
           local_22c & 0xff000000;
      iVar13 = DAT_00013298;
      uVar16 = 0;
      do {
        puVar7 = puVar5 + 1;
        uVar16 = uVar16 + *puVar5;
        puVar5 = puVar7;
      } while (puVar7 != puVar20);
      if ((uVar16 >> 0x10 != 0) &&
         (uVar16 = (uVar16 >> 0x10) + (uVar16 & 0xffff), uVar16 >> 0x10 != 0)) {
        uVar16 = (uVar16 & 0xffff) + 1;
      }
      iVar17 = DAT_00013298 + 0x13078;
      iVar6 = DAT_00013298 + 0x13094;
      *(ushort *)(DAT_00013298 + 0x13082) = ~(ushort)uVar16;
      iVar9 = DAT_0001329c;
      *(undefined2 *)(iVar13 + 0x13092) = 0;
      *(uint *)(iVar13 + 0x1308c) =
           (uVar3 % 0xfbff >> 8) + 4 & 0xff | (uVar3 % 0xfbff + 0x400 & 0xff) << 8 |
           (uVar18 >> 8) << 0x10 | uVar18 << 0x18;
      *(ushort *)(iVar13 + 0x13090) =
           (ushort)((iVar19 + 8U & 0xff) << 8) | (ushort)(iVar19 + 8U >> 8) & 0xff;
      FUN_00331450(iVar6,iVar9 + 0x130a8,iVar19);
      local_21c = 0;
      local_220 = 0;
      local_228 = CONCAT22((ushort)((uVar18 & 0xff) << 8) | uVar1,2);
      local_224 = local_22c;
      FUN_0033dec0(local_244,iVar17,uVar10,0,&local_228,0x10);
    }
  }
  if (-1 < local_244) {
    FUN_00339154(local_244);
  }
  if (local_248 == -1) {
    return;
  }
  FUN_00339154(local_248);
  return;
}

// ---- FUN_0033efb8 @ 0033efb8 ----

undefined4 FUN_0033efb8(int param_1,byte *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  byte *extraout_r1;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 extraout_r2;
  uint uVar7;
  byte *pbVar8;
  int extraout_r3;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  bool bVar14;
  undefined8 uVar15;
  uint auStack_34 [4];
  uint auStack_24 [4];
  
  uVar15 = FUN_00332210(param_2);
  iVar3 = (int)uVar15;
  if (param_1 == 2) {
    uVar1 = FUN_0033ebd8(param_2,param_2 + iVar3,param_3);
    return uVar1;
  }
  if (param_1 != 10) {
    iVar3 = thunk_EXT_FUN_ffff0fe0
                      (iVar3,(int)((ulonglong)uVar15 >> 0x20),0x61,
                       *(undefined4 *)(DAT_0033f024 + 0x33eff0));
    *(undefined4 *)(iVar3 + extraout_r3) = extraout_r2;
    return 0xffffffff;
  }
  pbVar4 = param_2 + iVar3;
  auStack_24[0] = **(uint **)(DAT_0033ef58 + 0x33ed30 + DAT_0033ef5c);
  auStack_34[0] = 0;
  auStack_34[1] = 0;
  auStack_34[2] = 0;
  auStack_34[3] = 0;
  if ((param_2 == pbVar4) ||
     ((pbVar8 = param_2, *param_2 == 0x3a &&
      ((pbVar8 = param_2 + 1, pbVar4 == pbVar8 || (param_2[1] != 0x3a)))))) {
LAB_0033edd0:
    uVar1 = 0;
  }
  else {
    puVar5 = auStack_34;
    if (pbVar8 < pbVar4) {
      uVar7 = 0;
      uVar11 = 0;
      puVar9 = (uint *)0x0;
      pbVar13 = pbVar8;
      do {
        uVar10 = (uint)*pbVar8;
        uVar12 = uVar10 - 0x30;
        pbVar2 = pbVar8 + 1;
        puVar6 = puVar5;
        if ((uVar12 & 0xff) < 10) {
LAB_0033edbc:
          if (uVar11 == 4) goto LAB_0033edd0;
        }
        else {
          do {
            pbVar8 = pbVar2;
            pbVar2 = pbVar8;
            puVar6 = puVar5;
            if (uVar10 - 0x61 < 6) {
              uVar12 = uVar10 - 0x57;
              goto LAB_0033edbc;
            }
            if (uVar10 - 0x41 < 6) {
              uVar12 = uVar10 - 0x37;
              goto LAB_0033edbc;
            }
            if (uVar10 != 0x3a) {
              if ((uVar10 != 0x2e) || (puVar5 = puVar5 + 1, auStack_24 < puVar5)) goto LAB_0033edd0;
              uVar15 = FUN_0033ebd8(pbVar13);
              pbVar4 = (byte *)((ulonglong)uVar15 >> 0x20);
              if ((int)uVar15 != 1) goto LAB_0033edd0;
              goto LAB_0033ee30;
            }
            pbVar13 = pbVar8;
            if (uVar11 == 0) {
              bVar14 = puVar9 == (uint *)0x0;
              puVar9 = puVar5;
              if (bVar14) goto LAB_0033ee04;
              goto LAB_0033edd0;
            }
            if ((pbVar4 == pbVar8) || (puVar6 = (uint *)((int)puVar5 + 2), auStack_24 < puVar6))
            goto LAB_0033edd0;
            pbVar2 = pbVar8 + 1;
            uVar10 = (uint)*pbVar8;
            uVar12 = uVar10 - 0x30;
            *(ushort *)puVar5 = (ushort)(uVar7 << 8) | (ushort)(byte)(uVar7 >> 8);
            uVar7 = 0;
            puVar5 = puVar6;
            uVar11 = uVar7;
          } while (9 < (uVar12 & 0xff));
        }
        uVar7 = uVar12 | uVar7 << 4;
        if (0xffff < uVar7) goto LAB_0033edd0;
        uVar11 = uVar11 + 1;
        pbVar8 = pbVar2;
        puVar5 = puVar6;
LAB_0033ee04:
      } while (pbVar4 != pbVar8);
      if (uVar11 != 0) {
        if (auStack_24 < (uint *)((int)puVar5 + 2)) goto LAB_0033edd0;
        pbVar4 = (byte *)(uVar7 << 0x10);
        *(ushort *)puVar5 = (ushort)(uVar7 << 8) | (ushort)(byte)(uVar7 >> 8);
        puVar5 = (uint *)((int)puVar5 + 2);
      }
LAB_0033ee30:
      if (puVar9 == (uint *)0x0) goto LAB_0033ef40;
      if (puVar5 == auStack_24) goto LAB_0033edd0;
      iVar3 = (int)auStack_24 - ((int)puVar5 - (int)puVar9);
      FUN_00331760(iVar3,puVar9);
      FUN_00331a80(puVar9,0,iVar3 - (int)puVar9);
    }
    else {
LAB_0033ef40:
      if (auStack_24 != puVar5) goto LAB_0033edd0;
    }
    FUN_00331450(param_3,auStack_34,0x10);
    uVar1 = 1;
    pbVar4 = extraout_r1;
  }
  uVar11 = auStack_24[0] ^ **(uint **)(DAT_0033ef60 + 0x33ede4 + DAT_0033ef5c);
  if (uVar11 != 0) {
    FUN_0033e6e0(uVar1,pbVar4,uVar11,0);
  }
  return uVar1;
}

// ---- FUN_00012934 @ 00012934 ----

void FUN_00012934(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int extraout_r1;
  int iVar8;
  uint unaff_r6;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  char *local_16c;
  undefined1 auStack_168 [64];
  undefined1 auStack_128 [260];
  
  iVar2 = FUN_00337458(DAT_00012a74 + 0x1294c);
  iVar1 = DAT_00012a78;
  if (iVar2 != 0) {
    uVar11 = FUN_00337d80();
    iVar3 = (int)uVar11;
    iVar8 = DAT_00012a7c + 0x12978;
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    while (iVar4 = FUN_0033753c(iVar2,iVar4), iVar4 != 0) {
      uVar11 = FUN_0030bd64(iVar4 + 0x13);
      iVar5 = (int)uVar11;
      bVar10 = SBORROW4(iVar3,iVar5);
      iVar4 = iVar3 - iVar5;
      bVar9 = iVar3 == iVar5;
      if (!bVar9) {
        bVar10 = SBORROW4(iVar5,1);
        iVar4 = iVar5 + -1;
      }
      if ((bVar9 || iVar5 == 1) || iVar4 < 0 != bVar10) {
        unaff_r6 = 1;
      }
      if ((!bVar9 && iVar5 != 1) && iVar4 < 0 == bVar10) {
        unaff_r6 = 0;
      }
      if (*local_16c != '\0') {
        unaff_r6 = unaff_r6 | 1;
      }
      iVar4 = (int)((ulonglong)uVar11 >> 0x20);
      if (unaff_r6 == 0) {
        FUN_0030cea8(auStack_168,0x40,iVar1 + 0x12970,iVar5);
        iVar6 = FUN_0033a860(auStack_168,auStack_128,0xff);
        iVar4 = iVar8;
        if (0 < iVar6) {
          auStack_128[iVar6] = 0;
          puVar7 = (undefined1 *)FUN_00332c2c(auStack_128);
          if (puVar7 != (undefined1 *)0x0) {
            *puVar7 = 0;
          }
          iVar6 = FUN_00331df4(auStack_128,param_1);
          iVar4 = 0xf;
          if ((iVar6 == 0) &&
             (uVar11 = FUN_00012800(iVar5,0xf,600), iVar4 = (int)((ulonglong)uVar11 >> 0x20),
             (int)uVar11 == 0)) {
            FUN_00012800(iVar5,9,1000);
            iVar4 = extraout_r1;
          }
        }
      }
    }
    FUN_003372e4(iVar2,&local_16c,10);
    return;
  }
  return;
}

// ---- FUN_003342d0 @ 003342d0 ----

void FUN_003342d0(undefined4 *param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_c;
  
  local_c = **(int **)(DAT_00334344 + 0x3342e0 + DAT_00334348);
  FUN_00337080(5,&local_20,DAT_00334344 + 0x3342e0,0);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = local_20;
    param_1[1] = uStack_1c;
  }
  if (local_c == **(int **)(DAT_0033434c + 0x334324 + DAT_00334348)) {
    return;
  }
  FUN_0033e6e0();
}

// ---- FUN_00013488 @ 00013488 ----

undefined4 FUN_00013488(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_58;
  int local_54;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_00013550 + 0x134a4,10);
  if (iVar1 == 0) {
    param_1 = param_1 + 10;
  }
  FUN_00331a80(auStack_50,0,0x40);
  local_58 = 0;
  local_54 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00013554 + 0x134e0,auStack_50,&local_58,&local_54);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined1 *)(param_2 + 0x47) = 0;
    FUN_00332564(param_2,auStack_50,0x3f);
    uVar2 = 0;
    if (0xfffe < local_58 - 1U) {
      local_58 = 0x50;
    }
    *(short *)(param_2 + 0x40) = (short)local_58;
    if (local_54 < 1) {
      local_54 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = local_54;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0033a83c @ 0033a83c ----

void FUN_0033a83c(void)

{
  FUN_0036bc28();
  return;
}

// ---- FUN_00015e80 @ 00015e80 ----

undefined4 FUN_00015e80(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  int *piVar6;
  int local_110;
  int local_10c;
  undefined1 auStack_108 [64];
  int local_c8;
  undefined2 local_c4;
  undefined1 auStack_c2 [158];
  
  iVar1 = FUN_003322d8(param_1,DAT_000160d4 + 0x15e9c,10);
  if (iVar1 == 0) {
    param_1 = param_1 + 10;
  }
  FUN_00331a80(auStack_108,0,0x40);
  piVar6 = &local_10c;
  local_110 = 0;
  local_10c = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_000160d8 + 0x15ed4,auStack_108,&local_110,piVar6);
  if (iVar1 == 3) {
    FUN_00331a80(param_2 + 0x3f,0,0x8d);
    FUN_00332564(param_2,auStack_108,0x3f);
    *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(DAT_000160dc + 0x15f2c);
    iVar1 = local_110;
    if (0xfffe < local_110 - 1U) {
      iVar1 = 0x50;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    *(undefined4 *)(param_2 + 0x48) = 200;
    iVar1 = local_10c;
    if (local_10c < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar5 = *param_1;
      if (bVar5 == 9 || (bVar5 & 0xdf) == 0) goto LAB_00015f94;
      do {
        param_1 = param_1 + 1;
        bVar5 = *param_1;
      } while (bVar5 != 9 && (bVar5 & 0xdf) != 0);
      if (bVar5 == 9 || bVar5 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar5 = *param_1;
LAB_00015f94:
        } while (bVar5 == 9 || bVar5 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_000160e0 + 0x15fc4;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_c8,bVar5,piVar6), iVar2 == 1) {
      if ((local_c8 == 0x6e6e6f63) && (local_c4 == 0x3d73)) {
        iVar2 = FUN_0030bd64(auStack_c2,0,10);
        if (0x3ff < iVar2) {
          iVar2 = 0x400;
        }
        if (iVar2 < 1) {
          iVar2 = 1;
        }
        *(int *)(param_2 + 0x48) = iVar2;
      }
      else if ((local_c8 == 0x68746170) && (((char)local_c4 == '=' && (local_c4._1_1_ == '/')))) {
        uVar3 = FUN_00332210((int)&local_c4 + 1);
        if (uVar3 < 0x80) {
          FUN_0030cea8(param_2 + 0x4c,0x80,DAT_000160e4 + 0x160bc,(int)&local_c4 + 1);
        }
      }
      bVar5 = *param_1;
      if (bVar5 == 9 || (bVar5 & 0xdf) == 0) goto LAB_0001602c;
      do {
        param_1 = param_1 + 1;
        bVar5 = *param_1;
      } while (bVar5 != 9 && (bVar5 & 0xdf) != 0);
      if (bVar5 == 9 || bVar5 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar5 = *param_1;
LAB_0001602c:
        } while (bVar5 == 9 || bVar5 == 0x20);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

// ---- FUN_00012740 @ 00012740 ----

void FUN_00012740(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar5 = *(int *)(DAT_000127e8 + 0x12754);
  if (iVar5 < 1) {
    iVar1 = 1;
    iVar6 = 0;
  }
  else {
    iVar2 = 0;
    iVar6 = 0;
    piVar4 = (int *)(DAT_000127ec + 0x12770);
    iVar7 = DAT_000127f0 + 0x1277c;
    do {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
      iVar1 = 0;
      if ((0 < iVar3) &&
         (uVar8 = FUN_00309670(iVar3), iVar1 = (int)((ulonglong)uVar8 >> 0x20), (int)uVar8 == 0)) {
        *(int *)(iVar7 + iVar6 * 4) = iVar3;
        iVar6 = iVar6 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar5);
    if (iVar6 < 0x10) {
      iVar1 = iVar6 + 1;
    }
    *(int *)(DAT_000127f4 + 0x127bc) = iVar6;
    if (0xf < iVar6) {
      return;
    }
  }
  iVar5 = DAT_000127fc + 0x127d4;
  *(int *)(DAT_000127f8 + 0x127d0) = iVar1;
  *(undefined4 *)(iVar5 + iVar6 * 4) = param_1;
  return;
}

// ---- FUN_00013558 @ 00013558 ----

void FUN_00013558(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  uint *puVar8;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint local_25c;
  undefined2 local_258;
  ushort local_256;
  uint local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  uint local_244;
  undefined4 local_240;
  uint local_23c;
  uint uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  int local_22c;
  undefined4 local_228;
  undefined1 local_224;
  undefined1 local_223;
  undefined1 local_222;
  undefined2 local_220;
  ushort local_21e;
  uint local_21c;
  uint uStack_218;
  uint local_214;
  uint local_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  int local_204;
  int aiStack_2c [2];
  uint *puVar9;
  
  uVar2 = FUN_0033efb8(2,param_1,&local_25c);
  if (uVar2 != 1) {
    return;
  }
  uVar3 = FUN_003342d0(0);
  uVar4 = FUN_00337d80();
  uVar16 = FUN_003342d0(0);
  uVar11 = *(uint *)(param_1 + 0x44);
  uVar10 = uVar11 + (uint)uVar16;
  iVar13 = (int)((ulonglong)uVar16 >> 0x20) + ((int)uVar11 >> 0x1f) +
           (uint)CARRY4(uVar11,(uint)uVar16);
  iVar5 = FUN_0033e0c0(2,3,0xff);
  if (-1 < iVar5) {
    local_228 = uVar2;
    iVar6 = FUN_0033def0(iVar5,0,3,&local_228,4);
    if (iVar6 == 0) {
      uVar2 = uVar4 ^ uVar3 ^ 0xbeef5a1d;
      local_256 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
      local_254 = local_25c;
      local_258 = 2;
      local_250 = 0;
      local_24c = 0;
      while( true ) {
        uVar16 = FUN_003342d0(0);
        iVar6 = (int)((ulonglong)uVar16 >> 0x20);
        bVar15 = (uint)uVar16 < uVar10;
        if ((int)(iVar6 - (iVar13 + (uint)bVar15)) < 0 ==
            (SBORROW4(iVar6,iVar13) != SBORROW4(iVar6 - iVar13,(uint)bVar15))) break;
        do {
          uVar2 = uVar2 ^ uVar2 << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          uVar2 = uVar2 ^ uVar2 << 5;
        } while (0xde < (uVar2 >> 0x18) - 1 || uVar2 >> 0x18 == 0x7f);
        uVar4 = uVar2 ^ uVar2 << 0xd;
        uVar4 = uVar4 ^ uVar4 >> 0x11;
        uVar11 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                 uVar2 >> 0x18;
        uVar4 = uVar4 ^ uVar4 << 5;
        uVar1 = *(ushort *)(param_1 + 0x40);
        uVar2 = uVar4 ^ uVar4 << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        uVar2 = uVar2 ^ uVar2 << 5;
        uVar4 = uVar4 % 0xfbff;
        FUN_00331a80((int)&local_228 + 1,0,0x27);
        uVar14 = (uVar4 >> 8) + 4;
        local_223 = (char)uVar4;
        local_224 = (char)uVar14;
        local_228 = CONCAT31(local_228._1_3_,0x45);
        uStack_218 = local_25c & 0xff | (local_25c >> 8 & 0xff) << 8 |
                     (local_25c >> 0x10 & 0xff) << 0x10 | local_25c & 0xff000000;
        local_228 = CONCAT13(0x28,(undefined3)local_228);
        local_222 = 0x40;
        local_220 = 0x640;
        local_21c = uVar11;
        uVar3 = 0;
        puVar8 = &local_228;
        do {
          puVar9 = (uint *)((int)puVar8 + 2);
          uVar3 = uVar3 + (ushort)*puVar8;
          puVar8 = puVar9;
        } while (puVar9 != &local_214);
        if ((uVar3 >> 0x10 != 0) && (uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff), uVar3 >> 0x10 != 0)
           ) {
          uVar3 = (uVar3 & 0xffff) + 1;
        }
        local_21e = ~(ushort)uVar3;
        local_208 = 0xffff0250;
        local_240 = 0x14000600;
        local_248 = uVar11;
        local_244 = uStack_218;
        uVar3 = 0;
        local_214 = uVar14 & 0xff | (uVar4 & 0xff) << 8 | (uint)(uVar1 >> 8) << 0x10 |
                    (uint)uVar1 << 0x18;
        local_210 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18;
        local_23c = local_214;
        uStack_238 = local_210;
        uStack_234 = uStack_20c;
        uStack_230 = 0xffff0250;
        local_22c = local_204;
        puVar8 = &local_248;
        do {
          puVar9 = (uint *)((int)puVar8 + 2);
          uVar3 = uVar3 + (ushort)*puVar8;
          puVar8 = puVar9;
        } while (puVar9 != &local_228);
        if ((uVar3 >> 0x10 != 0) && (uVar3 = (uVar3 >> 0x10) + (uVar3 & 0xffff), uVar3 >> 0x10 != 0)
           ) {
          uVar3 = (uVar3 & 0xffff) + 1;
        }
        local_204 = CONCAT22(local_204._2_2_,~(ushort)uVar3);
        FUN_0033dec0(iVar5,&local_228,0x28,0,&local_258,0x10);
      }
      FUN_00339154(iVar5);
      return;
    }
    FUN_00339154(iVar5);
  }
  FUN_00331a80(&local_228,0xffffffff,0x200);
  local_244 = local_25c;
  uVar2 = 0;
  local_240 = 0;
  local_23c = 0;
  local_248 = CONCAT22(*(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8,2);
  uVar7 = extraout_r1;
  while( true ) {
    uVar16 = FUN_003342d0(0,uVar7);
    iVar5 = (int)((ulonglong)uVar16 >> 0x20);
    bVar15 = (uint)uVar16 < uVar10;
    if ((int)(iVar5 - (iVar13 + (uint)bVar15)) < 0 ==
        (SBORROW4(iVar5,iVar13) != SBORROW4(iVar5 - iVar13,(uint)bVar15))) break;
    if (-1 < (int)(&local_228)[uVar2]) {
      FUN_00339154();
      (&local_228)[uVar2] = 0xffffffff;
    }
    iVar5 = FUN_0033e0c0(2,1,0);
    uVar7 = 3;
    if (-1 < iVar5) {
      uVar3 = FUN_0033962c(iVar5,3,0);
      if (-1 < (int)uVar3) {
        FUN_0033962c(iVar5,4,uVar3 | 0x800);
      }
      FUN_0033d860(iVar5,&local_248,0x10);
      (&local_228)[uVar2] = iVar5;
      uVar7 = extraout_r1_00;
    }
    uVar3 = uVar2 + 1;
    uVar2 = uVar3 & 0x7f;
    if ((int)uVar3 < 1) {
      uVar2 = -(-uVar3 & 0x7f);
    }
  }
  piVar12 = &local_22c;
  do {
    piVar12 = piVar12 + 1;
    if (-1 < *piVar12) {
      FUN_00339154();
    }
  } while (piVar12 != aiStack_2c);
  return;
}

// ---- FUN_00014f68 @ 00014f68 ----

void FUN_00014f68(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  int local_228 [8];
  undefined2 local_208;
  ushort local_206;
  undefined1 auStack_204 [4];
  undefined1 auStack_200 [120];
  undefined4 local_188;
  undefined1 auStack_184 [64];
  undefined1 auStack_144 [160];
  uint local_a4;
  undefined1 auStack_a0 [128];
  int local_20;
  int local_1c;
  
  FUN_00331a80(&local_208,0,0x1f0);
  local_a4 = (uint)*(ushort *)(param_1 + 0x40);
  uVar6 = FUN_003342d0(0);
  uVar3 = *(uint *)(param_1 + 0x44);
  local_20 = uVar3 + (uint)uVar6;
  local_1c = (int)((ulonglong)uVar6 >> 0x20) + ((int)uVar3 >> 0x1f) +
             (uint)CARRY4(uVar3,(uint)uVar6);
  FUN_00332564(auStack_184,param_1,0x3f);
  FUN_00332564(auStack_a0,param_1 + 0x48,0x7f);
  iVar1 = FUN_00331d18(param_1,0x3a);
  local_206 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  if (iVar1 == 0) {
    local_208 = 2;
    iVar1 = FUN_0033efb8(2,param_1,auStack_204);
    if (iVar1 != 1) {
      return;
    }
    local_188 = 0x10;
    FUN_0030cea8(auStack_144,0xa0,DAT_000150f4 + 0x150dc,param_1,*(undefined2 *)(param_1 + 0x40));
  }
  else {
    local_208 = 10;
    iVar1 = FUN_0033efb8(10,param_1,auStack_200);
    if (iVar1 != 1) {
      return;
    }
    local_188 = 0x1c;
    FUN_0030cea8(auStack_144,0xa0,DAT_000150ec + 0x1502c,param_1,*(undefined2 *)(param_1 + 0x40));
  }
  iVar1 = DAT_000150f0 + 0x15050;
  piVar4 = local_228;
  do {
    iVar2 = FUN_003240c8(piVar4,0,iVar1,&local_208);
    piVar5 = piVar4 + 1;
    if (iVar2 != 0) {
      *piVar4 = 0;
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)&local_208);
  piVar4 = local_228;
  while( true ) {
    piVar4 = piVar4 + 1;
    if (local_228[0] != 0) {
      FUN_003252b8(local_228[0],0);
    }
    if (piVar4 == (int *)&local_208) break;
    local_228[0] = *piVar4;
  }
  return;
}

// ---- FUN_00331a80 @ 00331a80 ----

void FUN_00331a80(uint *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  bool bVar7;
  
  if (7 < param_3) {
    for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
      param_3 = param_3 - 1;
    }
    param_2 = param_2 & 0xff | (param_2 & 0xff) << 8;
    param_2 = param_2 | param_2 << 0x10;
    while( true ) {
      bVar6 = 7 < param_3;
      uVar3 = param_3 - 8;
      uVar2 = uVar3;
      if (bVar6) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        uVar2 = param_3 - 0x10;
      }
      param_3 = uVar2;
      bVar7 = bVar6 && 7 < uVar3;
      if (bVar6 && 7 < uVar3) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        bVar7 = 7 < param_3;
        param_3 = param_3 - 8;
      }
      if (bVar7) {
        *param_1 = param_2;
        param_1[1] = param_2;
        param_1 = param_1 + 2;
        bVar7 = 7 < param_3;
        param_3 = param_3 - 8;
      }
      if (!bVar7) break;
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    }
    param_3 = param_3 & 7;
  }
  while( true ) {
    bVar6 = param_3 != 0;
    uVar3 = param_3 - 1;
    uVar1 = (undefined1)param_2;
    uVar2 = uVar3;
    puVar4 = param_1;
    if (bVar6) {
      puVar4 = (uint *)((int)param_1 + 1);
      *(undefined1 *)param_1 = uVar1;
      uVar2 = param_3 - 2;
    }
    param_3 = uVar2;
    bVar7 = bVar6 && uVar3 != 0;
    puVar5 = puVar4;
    if (bVar6 && uVar3 != 0) {
      puVar5 = (uint *)((int)puVar4 + 1);
      *(undefined1 *)puVar4 = uVar1;
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
    }
    puVar4 = puVar5;
    if (bVar7) {
      puVar4 = (uint *)((int)puVar5 + 1);
      *(undefined1 *)puVar5 = uVar1;
      bVar7 = param_3 != 0;
      param_3 = param_3 - 1;
    }
    if (!bVar7) break;
    param_1 = (uint *)((int)puVar4 + 1);
    *(undefined1 *)puVar4 = uVar1;
  }
  return;
}

// ---- FUN_0030a724 @ 0030a724 ----

char * FUN_0030a724(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  puVar9 = *(undefined4 **)(DAT_0030a7f8 + 0x30a734 + DAT_0030a7fc);
  piVar4 = (int *)(DAT_0030a800 + 0x30a74c);
  piVar8 = (int *)(DAT_0030a804 + 0x30a750);
  while( true ) {
    iVar7 = *piVar8;
    thunk_EXT_FUN_ffff0fa0();
    puVar6 = (undefined4 *)*puVar9;
    if (puVar6 == (undefined4 *)0x0) {
      return (char *)0x0;
    }
    cVar1 = *param_1;
    if (cVar1 == '\0') break;
    iVar2 = FUN_00332210(param_1);
    for (; pcVar5 = (char *)*puVar6, pcVar5 != (char *)0x0; puVar6 = puVar6 + 1) {
      if (((cVar1 == *pcVar5) && (iVar3 = FUN_003322d8(param_1,pcVar5,iVar2), iVar3 == 0)) &&
         (pcVar5[iVar2] == '=')) {
        return pcVar5 + iVar2 + 1;
      }
    }
    thunk_EXT_FUN_ffff0fa0();
    iVar2 = *piVar4;
    thunk_EXT_FUN_ffff0fa0();
    if (iVar7 == iVar2) {
      return (char *)0x0;
    }
  }
  return (char *)0x0;
}

// ---- FUN_00015a9c @ 00015a9c ----

void FUN_00015a9c(int param_1)

{
  uint uVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  int iVar15;
  ushort *puVar16;
  uint uVar17;
  ushort *puVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_5d0;
  int local_5cc;
  uint local_5b4;
  undefined2 local_5b0;
  ushort local_5ae;
  uint local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  
  iVar5 = FUN_0033efb8(2,param_1,&local_5b4);
  if (iVar5 != 1) {
    return;
  }
  uVar6 = FUN_003342d0(0);
  uVar7 = FUN_00337d80();
  uVar6 = uVar7 ^ uVar6 ^ 0x710a11b;
  uVar20 = FUN_003342d0(0);
  uVar7 = *(uint *)(param_1 + 0x44);
  iVar8 = (int)((ulonglong)uVar20 >> 0x20) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)uVar20)
  ;
  local_5cc = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_5cc) {
    local_5a0 = iVar5;
    iVar5 = FUN_0033def0(local_5cc,0,3,&local_5a0,4);
    if (iVar5 == 0) {
      local_5d0 = -1;
      bVar3 = true;
      goto LAB_00015b6c;
    }
    FUN_00339154(local_5cc);
    local_5cc = -1;
  }
  local_5d0 = FUN_0033e0c0(2,2,0x11);
  if (local_5d0 < 0) {
    return;
  }
  bVar3 = false;
LAB_00015b6c:
  iVar5 = DAT_00015e70;
  local_5ac = local_5b4;
  puVar16 = (ushort *)(DAT_00015e6c + 0x15b9c);
  local_5ae = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  local_5a8 = 0;
  local_5a4 = 0;
  local_5b0 = 2;
  iVar9 = DAT_00015e74 + 0x15bc8;
  iVar10 = DAT_00015e70 + 0x15bdb;
  while( true ) {
    uVar21 = FUN_003342d0(0);
    iVar15 = (int)((ulonglong)uVar21 >> 0x20);
    bVar19 = (uint)uVar21 < uVar7 + (uint)uVar20;
    if ((int)(iVar15 - (iVar8 + (uint)bVar19)) < 0 ==
        (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar19))) break;
    iVar15 = *(int *)(param_1 + 0x48);
    if (0x577 < iVar15) {
      iVar15 = 0x578;
    }
    if (iVar15 < 0x30) {
      iVar15 = 0x30;
    }
    if (bVar3) {
      uVar17 = iVar15 + 0x1c;
      FUN_00331a80(iVar9,0,uVar17);
      iVar4 = DAT_00015e78;
      uVar14 = uVar6;
      do {
        uVar14 = uVar14 ^ uVar14 << 0xd;
        uVar14 = uVar14 ^ uVar14 >> 0x11;
        uVar14 = uVar14 ^ uVar14 << 5;
        uVar1 = uVar14 >> 0x18;
      } while (0xde < uVar1 - 1 || uVar1 == 0x7f);
      uVar6 = uVar14 ^ uVar14 << 0xd;
      uVar6 = uVar6 ^ uVar6 >> 0x11;
      uVar6 = uVar6 ^ uVar6 << 5;
      puVar18 = (ushort *)(DAT_00015e78 + 0x15d3c);
      *(uint *)(DAT_00015e78 + 0x15d48) =
           local_5b4 & 0xff | (local_5b4 >> 8 & 0xff) << 8 | (local_5b4 >> 0x10 & 0xff) << 0x10 |
           local_5b4 & 0xff000000;
      *(uint *)(iVar4 + 0x15d3e) =
           (int)uVar17 >> 8 & 0xffU | (uVar17 & 0xff) << 8 | uVar1 << 0x10 |
           (uVar14 >> 0x10) << 0x18;
      *(ushort *)(iVar4 + 0x15d42) = (ushort)((uVar14 & 0xff) << 8) | (ushort)(uVar14 >> 8) & 0xff;
      *(undefined1 *)puVar18 = 0x45;
      *(undefined2 *)(iVar4 + 0x15d44) = 0x1140;
      uVar14 = 0;
      do {
        puVar12 = puVar18 + 1;
        uVar14 = uVar14 + *puVar18;
        puVar18 = puVar12;
      } while (puVar12 != puVar16);
      if ((uVar14 >> 0x10 != 0) &&
         (uVar14 = (uVar14 >> 0x10) + (uVar14 & 0xffff), uVar14 >> 0x10 != 0)) {
        uVar14 = (uVar14 & 0xffff) + 1;
      }
      uVar2 = *(ushort *)(param_1 + 0x40);
      *(ushort *)(iVar5 + 0x15bca) = ~(ushort)uVar14;
      *(uint *)(iVar5 + 0x15bd4) =
           (uVar6 % 0xfbff >> 8) + 4 & 0xff | (uVar6 % 0xfbff + 0x400 & 0xff) << 8 |
           (uint)(uVar2 >> 8) << 0x10 | (uint)uVar2 << 0x18;
      *(ushort *)(iVar5 + 0x15bd8) =
           (ushort)((iVar15 + 8U & 0xff) << 8) | (ushort)(iVar15 + 8U >> 8) & 0xff;
      puVar13 = (undefined1 *)(iVar5 + 0x15bdc);
      *puVar13 = 0x1b;
      do {
        uVar6 = uVar6 ^ uVar6 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        uVar6 = uVar6 ^ uVar6 << 5;
        puVar13 = puVar13 + 1;
        *puVar13 = (char)uVar6;
      } while (puVar13 != (undefined1 *)(iVar10 + iVar15));
      FUN_0033dec0(local_5cc,DAT_00015e7c + 0x15e24,uVar17,0,&local_5b0,0x10);
    }
    else {
      local_5a0 = CONCAT31(local_5a0._1_3_,0x1b);
      puVar13 = (undefined1 *)((int)&local_5a0 + 1);
      do {
        uVar6 = uVar6 ^ uVar6 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        uVar6 = uVar6 ^ uVar6 << 5;
        puVar11 = puVar13 + 1;
        *puVar13 = (char)uVar6;
        puVar13 = puVar11;
      } while (puVar11 != (undefined1 *)((int)&local_5a0 + iVar15));
      FUN_0033dec0(local_5d0,&local_5a0,iVar15,0,&local_5b0,0x10);
    }
  }
  if (-1 < local_5cc) {
    FUN_00339154(local_5cc);
  }
  if (local_5d0 == -1) {
    return;
  }
  FUN_00339154(local_5d0);
  return;
}

// ---- FUN_00012870 @ 00012870 ----

void FUN_00012870(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  int iVar3;
  
  iVar1 = *(int *)(DAT_000128e0 + 0x12880);
  iVar3 = iVar1 + 3;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  iVar1 = iVar1 - (iVar3 >> 2);
  iVar3 = (iVar3 >> 2) * 2 + 1;
  if (1 < iVar3) {
    uVar2 = thunk_FUN_0030b4e4();
    FUN_00301fb4(uVar2,iVar3);
    iVar1 = iVar1 + extraout_r1;
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  FUN_0033890c(iVar1);
  iVar3 = *(int *)(DAT_000128e4 + 0x128cc) * 2;
  if (9 < iVar3) {
    iVar3 = 10;
  }
  *(int *)(DAT_000128e4 + 0x128cc) = iVar3;
  return;
}

// ---- FUN_00318e6c @ 00318e6c ----

undefined1 * FUN_00318e6c(undefined1 *param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int extraout_r2;
  int *piVar3;
  int *extraout_r2_00;
  int extraout_r2_01;
  uint uVar4;
  uint extraout_r3;
  int iVar5;
  uint uVar6;
  uint extraout_r3_00;
  undefined1 *puVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  
  iVar8 = DAT_00319104 + 0x318e84;
  if (param_2 < 1) {
    return (undefined1 *)0x0;
  }
  if (param_2 == 1) {
    *param_1 = 0;
    return param_1;
  }
  uVar4 = *param_3;
  if ((uVar4 & 0x8000) == 0) {
    iVar1 = thunk_EXT_FUN_ffff0fe0(param_1,param_2,DAT_00319108);
    iVar1 = iVar1 + -0x4e0;
    piVar3 = (int *)param_3[0x12];
    uVar4 = extraout_r3;
    if ((**(char **)(iVar8 + extraout_r2) == '\0') || (piVar3[2] != 0)) {
      if (iVar1 == piVar3[2]) {
        piVar3[1] = piVar3[1] + 1;
      }
      else {
        uVar2 = 1;
        do {
          iVar5 = *piVar3;
          bVar9 = true;
          if (iVar5 != 0) goto LAB_00318f04;
          (*(code *)&SUB_ffff0fc0)(0,uVar2);
          uVar2 = extraout_r1;
          piVar3 = extraout_r2_00;
        } while (!bVar9);
        iVar5 = 0;
LAB_00318f04:
        if (iVar5 != 0) {
          FUN_00322098(piVar3);
        }
        *(int *)(param_3[0x12] + 8) = iVar1;
        uVar4 = *param_3;
      }
    }
    else {
      piVar3[2] = iVar1;
      *piVar3 = 1;
    }
  }
  *param_3 = uVar4 & 0xffffffdf;
  uVar10 = FUN_00319da4(param_3,param_1,param_2 + -1,10,1);
  puVar7 = (undefined1 *)uVar10;
  uVar6 = *param_3;
  if (puVar7 == (undefined1 *)0x0) {
LAB_00318f4c:
    *param_3 = uVar4 & 0x20 | uVar6;
  }
  else {
    if (((uVar6 & 0x20) != 0) &&
       (iVar1 = thunk_EXT_FUN_ffff0fe0(puVar7,(int)((ulonglong)uVar10 >> 0x20),DAT_0031910c),
       *(int *)(iVar1 + *(int *)(extraout_r2_01 + 0x318fd0)) != 0xb)) {
      puVar7 = (undefined1 *)0x0;
      uVar6 = extraout_r3_00;
      goto LAB_00318f4c;
    }
    param_1[(int)puVar7] = 0;
    uVar6 = *param_3;
    *param_3 = uVar4 & 0x20 | uVar6;
    puVar7 = param_1;
  }
  if ((uVar6 & 0x8000) == 0) {
    piVar3 = (int *)param_3[0x12];
    iVar1 = piVar3[1];
    if (**(char **)(iVar8 + DAT_00319108) == '\0') {
      if (iVar1 != 0) {
LAB_0031903c:
        piVar3[1] = iVar1 + -1;
        return puVar7;
      }
      piVar3[2] = 0;
      iVar8 = *piVar3;
      do {
        iVar1 = iVar8;
        iVar8 = FUN_003037d4(piVar3,iVar1,0);
      } while (iVar8 != iVar1);
      if (1 < iVar1) {
        FUN_00322194(piVar3);
      }
    }
    else {
      if (iVar1 != 0) goto LAB_0031903c;
      piVar3[2] = 0;
      *piVar3 = 0;
    }
  }
  return puVar7;
}

// ---- FUN_00013d3c @ 00013d3c ----

void FUN_00013d3c(int param_1)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_a4;
  undefined2 local_a0;
  ushort local_9e;
  uint local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  uint uStack_8c;
  undefined4 local_88;
  uint local_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined2 local_68;
  ushort local_66;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_31;
  undefined1 local_2d;
  undefined4 local_2c;
  uint *puVar10;
  
  uVar3 = FUN_0033efb8(2,param_1,&local_a4);
  if (uVar3 != 1) {
    return;
  }
  uVar4 = FUN_003342d0(0);
  uVar5 = FUN_00337d80();
  uVar15 = FUN_003342d0(0);
  uVar12 = *(uint *)(param_1 + 0x44);
  iVar6 = FUN_0033e0c0(2,3,0xff);
  if (-1 < iVar6) {
    local_70 = uVar3;
    iVar7 = FUN_0033def0(iVar6,0,3,&local_70,4);
    if (iVar7 == 0) {
      iVar7 = (int)((ulonglong)uVar15 >> 0x20) + ((int)uVar12 >> 0x1f) +
              (uint)CARRY4(uVar12,(uint)uVar15);
      uVar3 = uVar5 ^ uVar4 ^ 0xc0ffee11;
      local_9e = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
      local_9c = local_a4;
      local_a0 = 2;
      local_98 = 0;
      local_94 = 0;
      while( true ) {
        uVar16 = FUN_003342d0(0);
        iVar8 = (int)((ulonglong)uVar16 >> 0x20);
        bVar14 = (uint)uVar16 < uVar12 + (uint)uVar15;
        if ((int)(iVar8 - (iVar7 + (uint)bVar14)) < 0 ==
            (SBORROW4(iVar8,iVar7) != SBORROW4(iVar8 - iVar7,(uint)bVar14))) break;
        do {
          uVar3 = uVar3 ^ uVar3 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar3 = uVar3 ^ uVar3 << 5;
        } while (0xde < (uVar3 >> 0x18) - 1 || uVar3 >> 0x18 == 0x7f);
        uVar11 = uVar3 ^ uVar3 << 0xd;
        uVar11 = uVar11 ^ uVar11 >> 0x11;
        uVar2 = *(ushort *)(param_1 + 0x40);
        uVar5 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                uVar3 >> 0x18;
        uVar11 = uVar11 ^ uVar11 << 5;
        uVar3 = uVar11 ^ uVar11 << 0xd;
        uVar3 = uVar3 ^ uVar3 >> 0x11;
        uVar3 = uVar3 ^ uVar3 << 5;
        uVar11 = uVar11 % 0xfbff;
        bVar1 = *(byte *)(param_1 + 0x48);
        FUN_00331a80((int)&local_70 + 1,0,0x27);
        uVar13 = (uVar11 >> 8) + 4;
        local_70 = CONCAT31(local_70._1_3_,0x45);
        local_60 = local_a4 & 0xff | (local_a4 >> 8 & 0xff) << 8 | (local_a4 >> 0x10 & 0xff) << 0x10
                   | local_a4 & 0xff000000;
        local_70 = CONCAT13(0x28,(undefined3)local_70);
        local_64 = uVar5;
        local_6a = 0x40;
        local_6b = (char)uVar11;
        local_6c = (char)uVar13;
        local_68 = 0x640;
        uVar4 = 0;
        puVar9 = &local_70;
        do {
          puVar10 = (uint *)((int)puVar9 + 2);
          uVar4 = uVar4 + (ushort)*puVar9;
          puVar9 = puVar10;
        } while (puVar10 != &local_5c);
        if ((uVar4 >> 0x10 != 0) && (uVar4 = (uVar4 >> 0x10) + (uVar4 & 0xffff), uVar4 >> 0x10 != 0)
           ) {
          uVar4 = (uVar4 & 0xffff) + 1;
        }
        local_88 = 0x14000600;
        local_66 = ~(ushort)uVar4;
        local_90 = uVar5;
        uStack_8c = local_60;
        uVar4 = 0;
        local_5c = uVar13 & 0xff | (uVar11 & 0xff) << 8 | (uint)(uVar2 >> 8) << 0x10 |
                   (uint)uVar2 << 0x18;
        local_58 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        local_50 = CONCAT31((uint3)bVar1,0x50);
        local_50 = CONCAT22(0xffff,(undefined2)local_50);
        local_84 = local_5c;
        uStack_80 = local_58;
        uStack_7c = uStack_54;
        uStack_78 = local_50;
        local_74 = local_4c;
        puVar9 = &local_90;
        do {
          puVar10 = (uint *)((int)puVar9 + 2);
          uVar4 = uVar4 + (ushort)*puVar9;
          puVar9 = puVar10;
        } while (puVar10 != &local_70);
        if ((uVar4 >> 0x10 != 0) && (uVar4 = (uVar4 >> 0x10) + (uVar4 & 0xffff), uVar4 >> 0x10 != 0)
           ) {
          uVar4 = (uVar4 & 0xffff) + 1;
        }
        local_4c = CONCAT22(local_4c._2_2_,~(ushort)uVar4);
        FUN_0033dec0(iVar6,&local_70,0x28,0,&local_a0,0x10);
      }
      FUN_00339154(iVar6);
      return;
    }
    FUN_00339154(iVar6);
  }
  local_2d = 0;
  local_31 = 0;
  FUN_00332564(&local_70,param_1,0x3f);
  local_2c = *(undefined4 *)(param_1 + 0x44);
  local_31._0_3_ = CONCAT21(*(undefined2 *)(param_1 + 0x40),(undefined1)local_31);
  FUN_00013558(&local_70);
  return;
}

// ---- FUN_0033a950 @ 0033a950 ----

void FUN_0033a950(void)

{
  software_interrupt(0);
  return;
}

// ---- FUN_00012304 @ 00012304 ----

void FUN_00012304(undefined1 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int local_78;
  int local_68 [16];
  int iStack_28;
  
  local_78 = 10;
  do {
    local_78 = local_78 + -1;
  } while (local_78 != 0);
  piVar1 = (int *)(param_2 + -4);
  piVar3 = local_68;
  do {
    piVar1 = piVar1 + 1;
    piVar4 = piVar3 + 1;
    iVar2 = *piVar3 + *piVar1;
    *param_1 = (char)iVar2;
    param_1[1] = (char)((uint)iVar2 >> 8);
    param_1[2] = (char)((uint)iVar2 >> 0x10);
    param_1[3] = (char)((uint)iVar2 >> 0x18);
    param_1 = param_1 + 4;
    piVar3 = piVar4;
  } while (&iStack_28 != piVar4);
  return;
}

// ---- FUN_0001dae8 @ 0001dae8 ----

undefined4 FUN_0001dae8(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  char cVar11;
  uint uVar12;
  undefined2 uVar13;
  char *pcVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  uint local_830;
  int local_82c;
  byte local_828 [256];
  byte local_728 [256];
  undefined1 auStack_628 [256];
  undefined4 local_528;
  char local_428 [7];
  char cStack_421;
  char local_420 [504];
  int local_228;
  undefined2 local_224;
  char local_222;
  undefined1 auStack_221 [509];
  
  iVar3 = FUN_003322d8(param_1,DAT_0001e4c8 + 0x1db08,7);
  if (iVar3 == 0) {
    param_1 = param_1 + 7;
  }
  local_830 = 0;
  local_82c = 0;
  iVar3 = FUN_0030cd00(param_1,DAT_0001e4cc + 0x1db2c,local_428,&local_830,&local_82c);
  if (iVar3 != 3) {
    return 0xffffffff;
  }
  FUN_00331a80(param_2,0,0x410);
  iVar6 = DAT_0001e4d0 + 0x1db7c;
  iVar3 = local_82c;
  if (local_82c < 1) {
    iVar3 = 0x3c;
  }
  *(int *)(param_2 + 0x204) = iVar3;
  uVar17 = FUN_00332270(local_428,iVar6,8);
  pcVar7 = (char *)((ulonglong)uVar17 >> 0x20);
  bVar16 = (int)uVar17 != 0;
  if (!bVar16) {
    pcVar7 = local_420;
  }
  uVar9 = (uint)!bVar16;
  if ((bVar16) &&
     (iVar3 = FUN_00332270(local_428,DAT_0001e4dc + 0x1dccc,7), pcVar7 = local_428, iVar3 == 0)) {
    uVar9 = 2;
    pcVar7 = &cStack_421;
  }
  cVar11 = *pcVar7;
  pcVar14 = pcVar7;
  if (cVar11 == '\0' || cVar11 == '/') {
    return 0xffffffff;
  }
  do {
    if (cVar11 == '?') {
      iVar3 = (int)pcVar14 - (int)pcVar7;
      if (0xfe < iVar3 - 1U) {
        return 0xffffffff;
      }
      FUN_00331450(local_828,pcVar7,iVar3);
      local_828[iVar3] = 0;
      local_728[0] = 0;
      FUN_0030cea8(local_728,0x100,DAT_0001e4d4 + 0x1dc10,pcVar14);
      goto LAB_0001dc74;
    }
    if (cVar11 == '#') {
      iVar3 = (int)pcVar14 - (int)pcVar7;
      if (0xfe < iVar3 - 1U) {
        return 0xffffffff;
      }
      FUN_00331450(local_828,pcVar7,iVar3);
      local_828[iVar3] = 0;
      local_728[0] = 0;
      goto LAB_0001dd0c;
    }
    pcVar14 = pcVar14 + 1;
    cVar11 = *pcVar14;
  } while (cVar11 != '\0' && cVar11 != '/');
  iVar3 = (int)pcVar14 - (int)pcVar7;
  if (0xfe < iVar3 - 1U) {
    return 0xffffffff;
  }
  FUN_00331450(local_828,pcVar7,iVar3);
  local_728[0] = 0;
  local_828[iVar3] = 0;
  if (cVar11 != '\0') {
    FUN_0030cea8(local_728,0x100,DAT_0001e4d8 + 0x1dc70,pcVar14);
LAB_0001dc74:
    puVar4 = (undefined1 *)FUN_00331d18(local_728,0x23);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
    }
    if (local_728[0] != 0x2f) {
      return 0xffffffff;
    }
    iVar3 = FUN_00332210(local_728);
    if (iVar3 == 0xff) {
      return 0xffffffff;
    }
    if (iVar3 != 0) {
      pbVar8 = local_728;
      do {
        pbVar10 = pbVar8 + 1;
        bVar1 = *pbVar8;
        bVar16 = 0x7e < bVar1;
        if (bVar1 != 0x7f) {
          bVar16 = 0x1f < bVar1;
        }
        if (!bVar16 || (bVar1 == 0x7f || bVar1 == 0x20)) {
          return 0xffffffff;
        }
        pbVar8 = pbVar10;
      } while (pbVar10 != local_728 + iVar3);
    }
  }
LAB_0001dd0c:
  uVar12 = (uint)local_828[0];
  if (uVar12 == 0x5b) {
    puVar4 = (undefined1 *)FUN_00331d18(local_828,0x5d);
    if (puVar4 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    cVar11 = puVar4[1];
    if (cVar11 != '\0' && cVar11 != ':') {
      return 0xffffffff;
    }
    uVar12 = 0;
    if (cVar11 == ':') {
      if (puVar4[2] == '\0') {
        return 0xffffffff;
      }
      uVar12 = FUN_0030bd64(puVar4 + 2,0,10);
      if (0xfffe < uVar12 - 1) {
        return 0xffffffff;
      }
    }
    *puVar4 = 0;
    FUN_0030cea8(auStack_628,0x100,DAT_0001e510 + 0x1e310,local_828 + 1);
  }
  else {
    if (uVar12 != 0) {
      iVar3 = 0;
      pbVar8 = local_828;
      do {
        bVar16 = uVar12 == 0x3a;
        pbVar8 = pbVar8 + 1;
        bVar1 = *pbVar8;
        uVar12 = (uint)bVar1;
        if (bVar16) {
          iVar3 = iVar3 + 1;
        }
      } while (uVar12 != 0);
      uVar12 = 0;
      if (iVar3 == 1) {
        pbVar8 = (byte *)FUN_00331d18(local_828,0x3a);
        if (pbVar8[1] == 0) {
          return 0xffffffff;
        }
        uVar12 = FUN_0030bd64(pbVar8 + 1,0,10);
        if (0xfffe < uVar12 - 1) {
          return 0xffffffff;
        }
        *pbVar8 = bVar1;
      }
    }
    FUN_0030cea8(auStack_628,0x100,DAT_0001e4e0 + 0x1dda0,local_828);
  }
  iVar3 = FUN_00019980(auStack_628);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  if (uVar12 == 0) {
    if (uVar9 == 1) {
      bVar16 = local_830 == 0x50;
      uVar12 = local_830 - 0x50;
      if (!bVar16) {
        uVar12 = local_830;
      }
      if ((!bVar16 && local_830 != 0) && (int)uVar12 < 0 == (bVar16 && SBORROW4(local_830,0x50)))
      goto LAB_0001ddd0;
    }
    else {
      if (uVar9 == 2) {
        bVar16 = local_830 == 0x1bb;
        uVar12 = local_830 - 0x1bb;
        if (!bVar16) {
          uVar12 = local_830;
        }
        if ((bVar16 || local_830 == 0) || (int)uVar12 < 0 != (bVar16 && SBORROW4(local_830,0x1bb)))
        {
          uVar13 = 0x50;
          goto LAB_0001dde4;
        }
      }
LAB_0001ddd0:
      uVar12 = local_830;
      if (local_830 - 1 < 0xffff) goto LAB_0001df98;
    }
    uVar13 = 0x1bb;
  }
  else {
LAB_0001df98:
    uVar13 = (undefined2)uVar12;
  }
LAB_0001dde4:
  iVar3 = DAT_0001e4e4 + 0x1ddfc;
  FUN_0030cea8(param_2,0x200,iVar3,auStack_628);
  *(undefined2 *)(param_2 + 0x200) = uVar13;
  *(uint *)(param_2 + 0x40c) = uVar9;
  if (local_728[0] != 0) {
    FUN_0030cea8(param_2 + 0x30c,0x100,iVar3,local_728);
  }
  *(undefined4 *)(param_2 + 0x208) = 0;
  piVar5 = (int *)FUN_0030441c();
  uVar9 = (uint)*param_1;
  iVar3 = 3;
  iVar6 = *piVar5;
  do {
    while ((uVar9 != 0 && ((*(ushort *)(iVar6 + uVar9 * 2) & 0x2000) == 0))) {
      param_1 = param_1 + 1;
      uVar9 = (uint)*param_1;
    }
    uVar9 = (uint)*param_1;
    uVar2 = *(ushort *)(iVar6 + uVar9 * 2);
    while ((uVar2 & 0x2000) != 0) {
      param_1 = param_1 + 1;
      uVar9 = (uint)*param_1;
      uVar2 = *(ushort *)(iVar6 + uVar9 * 2);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = DAT_0001e4e8 + 0x1deac;
  do {
    iVar6 = FUN_0030cd00(param_1,iVar3,&local_228);
    if (iVar6 != 1) {
      if ((*(char *)(param_2 + 0x20c) == '\0') && (iVar3 = FUN_00019430(param_2), iVar3 == 0)) {
        FUN_0030cea8(param_2 + 0x20c,0x100,DAT_0001e514 + 0x1e348,param_2);
      }
      return 0;
    }
    if ((local_228 == 0x74736f68) && ((byte)local_224 == 0x3d)) {
      iVar6 = 0;
      FUN_0030cea8(&local_528,0x100,DAT_0001e4ec + 0x1dfc4,(int)&local_224 + 1);
      uVar9 = (uint)local_528 & 0xff;
      if (uVar9 == 0x5b) {
        puVar4 = (undefined1 *)FUN_00331d18(&local_528,0x5d);
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
          iVar6 = FUN_00332210((int)&local_528 + 1);
          FUN_00331760(&local_528,(int)&local_528 + 1,iVar6 + 1);
        }
      }
      else {
        pbVar8 = (byte *)&local_528;
        if (uVar9 != 0) {
          do {
            bVar16 = uVar9 == 0x3a;
            uVar9 = (uint)pbVar8[1];
            if (bVar16) {
              iVar6 = iVar6 + 1;
            }
            pbVar8 = pbVar8 + 1;
          } while (uVar9 != 0);
          if (iVar6 == 1) {
            pbVar8 = (byte *)FUN_00331d18(&local_528,0x3a);
            pbVar10 = pbVar8 + 1;
            uVar9 = (uint)*pbVar10;
            if (uVar9 != 0) {
              uVar12 = 1;
              do {
                uVar12 = uVar12 & ((uint)*(byte *)(*piVar5 + uVar9 * 2 + 1) << 0x1c) >> 0x1f;
                pbVar10 = pbVar10 + 1;
                uVar9 = (uint)*pbVar10;
              } while (uVar9 != 0);
              if (uVar12 != 0) {
                *pbVar8 = *pbVar10;
              }
            }
          }
        }
      }
      iVar6 = FUN_00019980(&local_528);
      if (iVar6 != 0) {
        FUN_0030cea8(param_2 + 0x20c,0x100,DAT_0001e4f0 + 0x1e02c,&local_528);
      }
    }
    else if ((local_228 == 0x68746170) && ((byte)local_224 == 0x3d)) {
      if ((local_224._1_1_ == '/') && (uVar9 = FUN_00332210((int)&local_224 + 1), uVar9 < 0xff)) {
        if (uVar9 != 0) {
          pbVar10 = (byte *)&local_224;
          pbVar8 = pbVar10 + uVar9;
          do {
            pbVar10 = pbVar10 + 1;
            bVar1 = *pbVar10;
            bVar16 = 0x7e < bVar1;
            if (bVar1 != 0x7f) {
              bVar16 = 0x1f < bVar1;
            }
            if (!bVar16 || (bVar1 == 0x7f || bVar1 == 0x20)) goto LAB_0001df3c;
          } while (pbVar10 != pbVar8);
        }
        FUN_0030cea8(param_2 + 0x30c,0x100,DAT_0001e4f4 + 0x1e09c,(int)&local_224 + 1);
      }
    }
    else if (((local_228 == 0x65686373) && (local_224 == 0x656d)) && (local_222 == '=')) {
      iVar6 = FUN_00331c5c(auStack_221,DAT_0001e4f8 + 0x1e0f4);
      if (iVar6 == 0) {
        *(undefined4 *)(param_2 + 0x40c) = 1;
      }
      else {
        iVar6 = FUN_00331c5c(auStack_221,DAT_0001e4fc + 0x1e114);
        if (iVar6 == 0) {
          *(undefined4 *)(param_2 + 0x40c) = 2;
        }
      }
    }
    else if ((local_228 == 0x65646f6d) && ((byte)local_224 == 0x3d)) {
      if (local_224._1_1_ != '\0') {
        iVar6 = FUN_00331c5c((int)&local_224 + 1,DAT_0001e500 + 0x1e198);
        if ((iVar6 == 0) || ((local_224._1_1_ == '0' && (local_222 == '\0')))) {
          *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) & 0xfffffffc;
        }
        else {
          iVar15 = (int)&local_224 + 1;
          iVar6 = FUN_00331c5c(iVar15,DAT_0001e504 + 0x1e1c0);
          if ((((iVar6 == 0) || (iVar6 = FUN_00331c5c(iVar15,DAT_0001e518 + 0x1e3f0), iVar6 == 0))
              || (iVar6 = FUN_00331c5c(iVar15,DAT_0001e51c + 0x1e408), iVar6 == 0)) ||
             ((local_224._1_1_ == '1' && (local_222 == '\0')))) {
            *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) & 0xfffffffc | 1;
          }
          else {
            iVar15 = (int)&local_224 + 1;
            iVar6 = FUN_00331c5c(iVar15,DAT_0001e520 + 0x1e430);
            if (((iVar6 == 0) || (iVar6 = FUN_00331c5c(iVar15,DAT_0001e524 + 0x1e46c), iVar6 == 0))
               || (iVar6 = FUN_00331df4(iVar15,DAT_0001e528 + 0x1e484), iVar6 == 0)) {
              *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) & 0xfffffffc | 2;
            }
            else {
              local_528 = (char *)0x0;
              uVar9 = FUN_0030bd64(iVar15,&local_528);
              if (((local_528 != (char *)0x0) && (*local_528 == '\0')) && (uVar9 < 0x100))
              goto LAB_0001df38;
            }
          }
        }
      }
    }
    else if ((local_228 == 0x67616c66) && (local_224 == 0x3d73)) {
      FUN_0030cea8(&local_528,0x80,DAT_0001e508 + 0x1e240,&local_222);
      iVar15 = DAT_0001e50c + 0x1e254;
      iVar6 = FUN_00332ef8(&local_528,iVar15);
      while (iVar6 != 0) {
        uVar9 = FUN_00019e7c();
        if (uVar9 != 0) {
          *(uint *)(param_2 + 0x208) = *(uint *)(param_2 + 0x208) | uVar9;
        }
        iVar6 = FUN_00332ef8(0,iVar15);
      }
    }
    else {
      uVar9 = FUN_00019e7c(&local_228);
      if (uVar9 != 0) {
        uVar9 = *(uint *)(param_2 + 0x208) | uVar9;
LAB_0001df38:
        *(uint *)(param_2 + 0x208) = uVar9;
      }
    }
LAB_0001df3c:
    bVar1 = *param_1;
    iVar6 = *piVar5;
    while ((bVar1 != 0 && ((*(ushort *)(iVar6 + (uint)bVar1 * 2) & 0x2000) == 0))) {
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    uVar2 = *(ushort *)(iVar6 + (uint)*param_1 * 2);
    while ((uVar2 & 0x2000) != 0) {
      param_1 = param_1 + 1;
      uVar2 = *(ushort *)(iVar6 + (uint)*param_1 * 2);
    }
  } while( true );
}

// ---- FUN_0030a67c @ 0030a67c ----

undefined4 FUN_0030a67c(undefined4 param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  uint unaff_r8;
  undefined4 unaff_r9;
  uint unaff_r10;
  undefined4 unaff_r11;
  undefined1 in_ZR;
  undefined4 in_fpscr;
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar4;
  
  uVar4 = FUN_0030a188(param_1,iRam0030a694 + 0x30a68c,1);
  iVar1 = (int)uVar4;
  if ((bool)in_ZR) {
    uVar3 = (uint)((ulonglong)uVar4 >> 0x20) & 0x1f;
    unaff_r10 = unaff_r10 & (unaff_r8 >> uVar3 | unaff_r8 << 0x20 - uVar3);
  }
  *(undefined4 *)(iVar1 + 0x30) = unaff_r4;
  *(undefined4 *)(iVar1 + 0x34) = unaff_r5;
  *(undefined4 *)(iVar1 + 0x38) = unaff_r6;
  *(undefined4 *)(iVar1 + 0x3c) = unaff_r7;
  *(uint *)(iVar1 + 0x40) = unaff_r8;
  *(undefined4 *)(iVar1 + 0x44) = unaff_r9;
  *(uint *)(iVar1 + 0x48) = unaff_r10;
  *(undefined4 *)(iVar1 + 0x4c) = unaff_r11;
  *(undefined1 **)(iVar1 + 0x54) = &stack0xfffffff8;
  *(undefined4 *)(iVar1 + 0x58) = 0x30a694;
  *(undefined4 *)(iVar1 + 0x5c) = 0x30a694;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  FUN_0030963c(0,0,iVar1 + 0x68);
  uVar3 = *DAT_0030a720;
  puVar2 = (undefined8 *)(iVar1 + 0xe8);
  if ((uVar3 & 0x40) != 0) {
    *puVar2 = unaff_d8;
    *(undefined8 *)(iVar1 + 0xf0) = unaff_d9;
    *(undefined8 *)(iVar1 + 0xf8) = unaff_d10;
    *(undefined8 *)(iVar1 + 0x100) = unaff_d11;
    *(undefined8 *)(iVar1 + 0x108) = unaff_d12;
    *(undefined8 *)(iVar1 + 0x110) = unaff_d13;
    *(undefined8 *)(iVar1 + 0x118) = unaff_d14;
    *(undefined8 *)(iVar1 + 0x120) = unaff_d15;
    puVar2 = (undefined8 *)(iVar1 + 300);
    *(undefined4 *)(iVar1 + 0x128) = in_fpscr;
  }
  if ((uVar3 & 0x200) != 0) {
    coprocessor_storelong(1,in_cr10,puVar2);
    coprocessor_storelong(1,in_cr11,puVar2 + 1);
    coprocessor_storelong(1,in_cr12,puVar2 + 2);
    coprocessor_storelong(1,in_cr13,puVar2 + 3);
    coprocessor_storelong(1,in_cr14,puVar2 + 4);
    coprocessor_storelong(1,in_cr15,puVar2 + 5);
  }
  return 0;
}

// ---- FUN_00304094 @ 00304094 ----

int FUN_00304094(void)

{
  int iVar1;
  int extraout_r3;
  
  iVar1 = thunk_EXT_FUN_ffff0fe0();
  return iVar1 + *(int *)(extraout_r3 + 0x3040a8);
}

// ---- FUN_00331450 @ 00331450 ----

uint * FUN_00331450(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  uint unaff_r4;
  uint unaff_r5;
  uint uVar9;
  uint unaff_r6;
  uint uVar10;
  uint unaff_r7;
  uint uVar11;
  uint unaff_r8;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uint in_r12;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  
  uVar6 = param_3 - 4;
  puVar4 = param_1;
  if (3 < param_3) {
    HintPreloadData(param_2);
    if (((uint)param_1 & 3) == 0) {
      uVar15 = (uint)param_2 & 3;
    }
    else {
      iVar1 = -((uint)param_1 & 3);
      in_r12 = iVar1 + 4;
      bVar19 = SBORROW4(in_r12,2);
      bVar18 = iVar1 + 2 < 0;
      puVar4 = param_2;
      if (2 < (int)in_r12) {
        puVar4 = (uint *)((int)param_2 + 1);
        param_4 = (uint)(byte)*param_2;
      }
      puVar3 = puVar4;
      if (bVar18 == bVar19) {
        puVar3 = (uint *)((int)puVar4 + 1);
        unaff_r4 = (uint)(byte)*puVar4;
      }
      param_2 = (uint *)((int)puVar3 + 1);
      uVar15 = *puVar3;
      puVar4 = param_1;
      if (in_r12 != 2 && bVar18 == bVar19) {
        puVar4 = (uint *)((int)param_1 + 1);
        *(byte *)param_1 = (byte)param_4;
      }
      puVar3 = puVar4;
      if (bVar18 == bVar19) {
        puVar3 = (uint *)((int)puVar4 + 1);
        *(byte *)puVar4 = (byte)unaff_r4;
      }
      bVar18 = uVar6 < in_r12;
      uVar6 = uVar6 - in_r12;
      puVar4 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = (byte)uVar15;
      if (bVar18) goto LAB_00331504;
      uVar15 = (uint)param_2 & 3;
    }
    if (uVar15 == 0) {
      bVar18 = 0x1b < uVar6;
      uVar6 = uVar6 - 0x1c;
      if (bVar18) {
        HintPreloadData(param_2);
        HintPreloadData(param_2 + 7);
        if (uVar6 < 0x60) goto LAB_00331498;
        HintPreloadData(param_2 + 0xf);
        HintPreloadData(param_2 + 0x17);
        do {
          HintPreloadData(param_2 + 0x1f);
LAB_00331498:
          param_4 = *param_2;
          unaff_r4 = param_2[1];
          unaff_r5 = param_2[2];
          unaff_r6 = param_2[3];
          unaff_r7 = param_2[4];
          unaff_r8 = param_2[5];
          uVar15 = param_2[6];
          uVar17 = param_2[7];
          param_2 = param_2 + 8;
          bVar18 = 0x1f < uVar6;
          uVar6 = uVar6 - 0x20;
          *puVar4 = param_4;
          puVar4[1] = unaff_r4;
          puVar4[2] = unaff_r5;
          puVar4[3] = unaff_r6;
          puVar4[4] = unaff_r7;
          puVar4[5] = unaff_r8;
          puVar4[6] = uVar15;
          puVar4[7] = uVar17;
          puVar4 = puVar4 + 8;
        } while (bVar18);
      }
      uVar15 = uVar6 & 0x1c;
      in_r12 = 0x20 - uVar15;
      puVar3 = param_2;
      puVar2 = param_2;
      switch(uVar15) {
      case 0x1c:
        puVar2 = param_2 + 1;
        param_4 = *param_2;
      case 0x18:
        puVar3 = puVar2 + 1;
        unaff_r4 = *puVar2;
      case 0x14:
        param_2 = puVar3 + 1;
        unaff_r5 = *puVar3;
      case 0x10:
        puVar3 = param_2 + 1;
        unaff_r6 = *param_2;
      case 0xc:
        param_2 = puVar3 + 1;
        unaff_r7 = *puVar3;
      case 8:
        puVar3 = param_2 + 1;
        unaff_r8 = *param_2;
      case 4:
        param_2 = puVar3 + 1;
        uVar17 = *puVar3;
        puVar3 = puVar4;
        puVar2 = puVar4;
        switch(uVar15) {
        case 0x1c:
          puVar2 = puVar4 + 1;
          *puVar4 = param_4;
        case 0x18:
          puVar3 = puVar2 + 1;
          *puVar2 = unaff_r4;
        case 0x14:
          puVar4 = puVar3 + 1;
          *puVar3 = unaff_r5;
        case 0x10:
          puVar3 = puVar4 + 1;
          *puVar4 = unaff_r6;
        case 0xc:
          puVar4 = puVar3 + 1;
          *puVar3 = unaff_r7;
        case 8:
          puVar3 = puVar4 + 1;
          *puVar4 = unaff_r8;
        case 4:
          puVar4 = puVar3 + 1;
          *puVar3 = uVar17;
        }
      default:
      }
    }
    else {
      param_2 = (uint *)((uint)param_2 & 0xfffffffc);
      puVar3 = param_2 + 1;
      uVar17 = *param_2;
      if (uVar15 == 2) {
        bVar18 = 0x1b < uVar6;
        uVar6 = uVar6 - 0x1c;
        if (bVar18) {
          HintPreloadData(puVar3);
          HintPreloadData(param_2 + 8);
          if (uVar6 < 0x60) goto LAB_00331638;
          HintPreloadData(param_2 + 0x10);
          HintPreloadData(param_2 + 0x18);
          do {
            HintPreloadData(puVar3 + 0x1f);
LAB_00331638:
            uVar15 = *puVar3;
            uVar9 = puVar3[1];
            uVar10 = puVar3[2];
            uVar11 = puVar3[3];
            param_4 = uVar17 >> 0x10;
            bVar18 = 0x1f < uVar6;
            uVar6 = uVar6 - 0x20;
            uVar12 = puVar3[4];
            uVar13 = puVar3[5];
            uVar16 = puVar3[6];
            uVar17 = puVar3[7];
            puVar3 = puVar3 + 8;
            param_4 = param_4 | uVar15 << 0x10;
            unaff_r4 = uVar15 >> 0x10 | uVar9 << 0x10;
            *puVar4 = param_4;
            puVar4[1] = unaff_r4;
            puVar4[2] = uVar9 >> 0x10 | uVar10 << 0x10;
            puVar4[3] = uVar10 >> 0x10 | uVar11 << 0x10;
            puVar4[4] = uVar11 >> 0x10 | uVar12 << 0x10;
            puVar4[5] = uVar12 >> 0x10 | uVar13 << 0x10;
            puVar4[6] = uVar13 >> 0x10 | uVar16 << 0x10;
            puVar4[7] = uVar16 >> 0x10 | uVar17 << 0x10;
            puVar4 = puVar4 + 8;
          } while (bVar18);
        }
        in_r12 = uVar6 & 0x1c;
        puVar2 = puVar4;
        puVar5 = puVar3;
        uVar15 = in_r12;
        if (in_r12 != 0) {
          do {
            param_4 = uVar17 >> 0x10;
            puVar3 = puVar5 + 1;
            uVar17 = *puVar5;
            in_r12 = uVar15 - 4;
            param_4 = param_4 | uVar17 << 0x10;
            puVar4 = puVar2 + 1;
            *puVar2 = param_4;
            bVar18 = 3 < (int)uVar15;
            puVar2 = puVar4;
            puVar5 = puVar3;
            uVar15 = in_r12;
          } while (in_r12 != 0 && bVar18);
        }
        param_2 = (uint *)((int)puVar3 + -2);
      }
      else if (uVar15 < 3) {
        bVar18 = 0x1b < uVar6;
        uVar6 = uVar6 - 0x1c;
        if (bVar18) {
          HintPreloadData(puVar3);
          HintPreloadData(param_2 + 8);
          if (uVar6 < 0x60) goto LAB_00331590;
          HintPreloadData(param_2 + 0x10);
          HintPreloadData(param_2 + 0x18);
          do {
            HintPreloadData(puVar3 + 0x1f);
LAB_00331590:
            uVar15 = *puVar3;
            uVar9 = puVar3[1];
            uVar10 = puVar3[2];
            uVar11 = puVar3[3];
            param_4 = uVar17 >> 8;
            bVar18 = 0x1f < uVar6;
            uVar6 = uVar6 - 0x20;
            uVar12 = puVar3[4];
            uVar13 = puVar3[5];
            uVar16 = puVar3[6];
            uVar17 = puVar3[7];
            puVar3 = puVar3 + 8;
            param_4 = param_4 | uVar15 << 0x18;
            unaff_r4 = uVar15 >> 8 | uVar9 << 0x18;
            *puVar4 = param_4;
            puVar4[1] = unaff_r4;
            puVar4[2] = uVar9 >> 8 | uVar10 << 0x18;
            puVar4[3] = uVar10 >> 8 | uVar11 << 0x18;
            puVar4[4] = uVar11 >> 8 | uVar12 << 0x18;
            puVar4[5] = uVar12 >> 8 | uVar13 << 0x18;
            puVar4[6] = uVar13 >> 8 | uVar16 << 0x18;
            puVar4[7] = uVar16 >> 8 | uVar17 << 0x18;
            puVar4 = puVar4 + 8;
          } while (bVar18);
        }
        in_r12 = uVar6 & 0x1c;
        puVar2 = puVar4;
        puVar5 = puVar3;
        uVar15 = in_r12;
        if (in_r12 != 0) {
          do {
            param_4 = uVar17 >> 8;
            puVar3 = puVar5 + 1;
            uVar17 = *puVar5;
            in_r12 = uVar15 - 4;
            param_4 = param_4 | uVar17 << 0x18;
            puVar4 = puVar2 + 1;
            *puVar2 = param_4;
            bVar18 = 3 < (int)uVar15;
            puVar2 = puVar4;
            puVar5 = puVar3;
            uVar15 = in_r12;
          } while (in_r12 != 0 && bVar18);
        }
        param_2 = (uint *)((int)puVar3 + -3);
      }
      else {
        bVar18 = 0x1b < uVar6;
        uVar6 = uVar6 - 0x1c;
        if (bVar18) {
          HintPreloadData(puVar3);
          HintPreloadData(param_2 + 8);
          if (uVar6 < 0x60) goto LAB_003316e0;
          HintPreloadData(param_2 + 0x10);
          HintPreloadData(param_2 + 0x18);
          do {
            HintPreloadData(puVar3 + 0x1f);
LAB_003316e0:
            uVar15 = *puVar3;
            uVar9 = puVar3[1];
            uVar10 = puVar3[2];
            uVar11 = puVar3[3];
            param_4 = uVar17 >> 0x18;
            bVar18 = 0x1f < uVar6;
            uVar6 = uVar6 - 0x20;
            uVar12 = puVar3[4];
            uVar13 = puVar3[5];
            uVar16 = puVar3[6];
            uVar17 = puVar3[7];
            puVar3 = puVar3 + 8;
            param_4 = param_4 | uVar15 << 8;
            unaff_r4 = uVar15 >> 0x18 | uVar9 << 8;
            *puVar4 = param_4;
            puVar4[1] = unaff_r4;
            puVar4[2] = uVar9 >> 0x18 | uVar10 << 8;
            puVar4[3] = uVar10 >> 0x18 | uVar11 << 8;
            puVar4[4] = uVar11 >> 0x18 | uVar12 << 8;
            puVar4[5] = uVar12 >> 0x18 | uVar13 << 8;
            puVar4[6] = uVar13 >> 0x18 | uVar16 << 8;
            puVar4[7] = uVar16 >> 0x18 | uVar17 << 8;
            puVar4 = puVar4 + 8;
          } while (bVar18);
        }
        in_r12 = uVar6 & 0x1c;
        puVar2 = puVar4;
        puVar5 = puVar3;
        uVar15 = in_r12;
        if (in_r12 != 0) {
          do {
            param_4 = uVar17 >> 0x18;
            puVar3 = puVar5 + 1;
            uVar17 = *puVar5;
            in_r12 = uVar15 - 4;
            param_4 = param_4 | uVar17 << 8;
            puVar4 = puVar2 + 1;
            *puVar2 = param_4;
            bVar18 = 3 < (int)uVar15;
            puVar2 = puVar4;
            puVar5 = puVar3;
            uVar15 = in_r12;
          } while (in_r12 != 0 && bVar18);
        }
        param_2 = (uint *)((int)puVar3 + -1);
      }
    }
  }
LAB_00331504:
  bVar14 = (byte)in_r12;
  bVar8 = (byte)unaff_r4;
  bVar7 = (byte)param_4;
  bVar19 = (bool)((byte)(uVar6 >> 1) & 1);
  bVar18 = (uVar6 & 1) != 0;
  puVar3 = param_2;
  if (bVar18) {
    puVar3 = (uint *)((int)param_2 + 1);
    bVar7 = (byte)*param_2;
  }
  if (bVar19) {
    bVar8 = (byte)*puVar3;
    bVar14 = *(byte *)((int)puVar3 + 1);
  }
  puVar3 = puVar4;
  if (bVar18) {
    puVar3 = (uint *)((int)puVar4 + 1);
    *(byte *)puVar4 = bVar7;
  }
  if (bVar19) {
    *(byte *)puVar3 = bVar8;
    *(byte *)((int)puVar3 + 1) = bVar14;
  }
  return param_1;
}

// ---- FUN_000160e8 @ 000160e8 ----
void FUN_000160e8(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 local_380;
  uint local_378;
  int local_374;
  int local_370;
  undefined1 auStack_368 [64];
  undefined2 local_328;
  ushort local_326;
  undefined1 auStack_324 [4];
  undefined1 auStack_320 [120];
  undefined1 auStack_2a8 [128];
  undefined4 local_228 [129];
  
  FUN_00331a80(&local_328,0,0x80);
  iVar1 = FUN_00331d18(param_1,0x3a);
  local_326 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  if (iVar1 == 0) {
    local_328 = 2;
    iVar1 = FUN_0033efb8(2,param_1,auStack_324);
    if (iVar1 != 1) {
      return;
    }
    local_380 = 0x10;
  }
  else {
    local_328 = 10;
    iVar1 = FUN_0033efb8(10,param_1,auStack_320);
    if (iVar1 != 1) {
      return;
    }
    local_380 = 0x1c;
  }
  iVar1 = FUN_00331d18(param_1,0x3a);
  if (iVar1 == 0) {
    FUN_0030cea8(auStack_2a8,0x80,DAT_000165f8 + 0x165e8,param_1);
  }
  else {
    FUN_0030cea8(auStack_2a8,0x80,DAT_000165ec + 0x16184,param_1);
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if (0x3ff < iVar1) {
    iVar1 = 0x400;
  }
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  piVar2 = (int *)FUN_0032fc80(iVar1,0x10);
  if (piVar2 == (int *)0x0) {
    return;
  }
  uVar3 = FUN_003342d0(0);
  uVar4 = FUN_00337d80();
  uVar4 = uVar4 ^ uVar3 ^ 0x51071015;
  uVar18 = FUN_003342d0(0);
  uVar3 = *(uint *)(param_1 + 0x44);
  piVar16 = piVar2 + iVar1 * 4;
  iVar9 = (int)((ulonglong)uVar18 >> 0x20) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,(uint)uVar18)
  ;
  piVar8 = piVar2;
  do {
    piVar7 = piVar8 + 4;
    *piVar8 = -1;
    piVar8[1] = 0;
    piVar8 = piVar7;
  } while (piVar7 != piVar16);
  iVar10 = DAT_000165f0 + 0x16224;
  iVar11 = DAT_000165f4 + 0x16234;
  do {
    uVar19 = FUN_003342d0(0);
    iVar15 = (int)((ulonglong)uVar19 >> 0x20);
    bVar17 = (uint)uVar19 < uVar3 + (uint)uVar18;
    if ((int)(iVar15 - (iVar9 + (uint)bVar17)) < 0 ==
        (SBORROW4(iVar15,iVar9) != SBORROW4(iVar15 - iVar9,(uint)bVar17))) {
      piVar8 = piVar2 + 2;
      do {
        if (-1 < piVar8[-2]) {
          FUN_00339154();
        }
        piVar8[-2] = -1;
        piVar8[-1] = 0;
        piVar16 = piVar8 + 4;
        *piVar8 = 0;
        piVar8[1] = 0;
        piVar8 = piVar16;
      } while (piVar2 + iVar1 * 4 + 2 != piVar16);
      FUN_0032f02c(piVar2);
      return;
    }
    FUN_00337080(1,&local_378);
    uVar12 = local_370 / 1000000;
    uVar13 = local_378 * 1000 + uVar12;
    iVar15 = (((local_374 << 5 | local_378 >> 0x1b) * 4 +
               local_374 * -3 + (uint)(local_378 * 0x20 < local_378) * -4 +
               (uint)CARRY4(local_378 * 0x1f,local_378 * 0x1f) * 2 +
               (uint)CARRY4(local_378 * 0x3e,local_378 * 0x3e) +
              (uint)CARRY4(local_378 * 0x7c,local_378)) * 8 | local_378 * 0x7d >> 0x1d) +
             ((int)uVar12 >> 0x1f) + (uint)CARRY4(local_378 * 1000,uVar12);
    piVar8 = piVar2;
LAB_00016310:
    do {
      iVar14 = *piVar8;
      if (iVar14 < 0) {
        iVar14 = FUN_0033e0c0(local_328,1,0);
        if (-1 < iVar14) {
          uVar12 = FUN_0033962c(iVar14,3,0);
          if (-1 < (int)uVar12) {
            FUN_0033962c(iVar14,4,uVar12 | 0x800);
          }
          local_228[0] = 1;
          FUN_0033def0(iVar14,6,1,local_228,4);
          FUN_0033d860(iVar14,&local_328,local_380);
          piVar8[1] = 0;
          *piVar8 = iVar14;
          piVar8[2] = 0;
          piVar8[3] = 0;
        }
      }
      else if (piVar8[1] == 0) {
        uVar4 = uVar4 ^ uVar4 << 0xd;
        uVar4 = uVar4 ^ uVar4 >> 0x11;
        uVar4 = uVar4 ^ uVar4 << 5;
        uVar5 = FUN_0030cea8(local_228,0x200,iVar11,param_1 + 0x4c,auStack_2a8,uVar4);
        iVar6 = FUN_0033de44(iVar14,local_228,uVar5,0x4040);
        if (0 < iVar6) {
          uVar4 = uVar4 ^ uVar4 << 0xd;
          piVar8[1] = 1;
          uVar4 = uVar4 ^ uVar4 >> 0x11;
          uVar4 = uVar4 ^ uVar4 << 5;
          piVar7 = piVar8 + 4;
          piVar8[2] = uVar13 + 3000 + uVar4 % 4000;
          piVar8[3] = iVar15 + (uint)(0xfffff447 < uVar13) +
                      (uint)CARRY4(uVar13 + 3000,uVar4 % 4000);
          piVar8 = piVar7;
          if (piVar7 == piVar16) break;
          goto LAB_00016310;
        }
        if ((iVar6 != 0) && (piVar7 = (int *)FUN_00304094(), *piVar7 != 0xb && *piVar7 != 0x73)) {
LAB_00016410:
          FUN_00339154(iVar14);
          *piVar8 = -1;
          piVar8[1] = 0;
          piVar8[2] = 0;
          piVar8[3] = 0;
        }
      }
      else {
        iVar6 = FUN_0033daac(iVar14,auStack_368,0x40);
        if ((iVar6 == 0) || ((iVar6 < 0 && (piVar7 = (int *)FUN_00304094(), *piVar7 != 0xb))))
        goto LAB_00016410;
        iVar6 = piVar8[3];
        if ((int)(iVar15 - (iVar6 + (uint)(uVar13 < (uint)piVar8[2]))) < 0 ==
            (SBORROW4(iVar15,iVar6) != SBORROW4(iVar15 - iVar6,(uint)(uVar13 < (uint)piVar8[2])))) {
          uVar4 = uVar4 ^ uVar4 << 0xd;
          uVar4 = uVar4 ^ uVar4 >> 0x11;
          uVar12 = uVar4 ^ uVar4 << 5;
          uVar4 = uVar12 ^ uVar12 << 0xd;
          uVar4 = uVar4 ^ uVar4 >> 0x11;
          uVar4 = uVar4 ^ uVar4 << 5;
          FUN_0030cea8(local_228,0x60,iVar10,uVar12,uVar4);
          iVar6 = FUN_0033de44(iVar14,local_228,0x16,0x4040);
          if ((iVar6 < 1) && (piVar7 = (int *)FUN_00304094(), *piVar7 != 0xb)) goto LAB_00016410;
          uVar4 = uVar4 ^ uVar4 << 0xd;
          uVar4 = uVar4 ^ uVar4 >> 0x11;
          uVar4 = uVar4 ^ uVar4 << 5;
          piVar8[2] = uVar13 + 4000 + uVar4 % 4000;
          piVar8[3] = iVar15 + (uint)(0xfffff05f < uVar13) +
                      (uint)CARRY4(uVar13 + 4000,uVar4 % 4000);
        }
      }
      piVar8 = piVar8 + 4;
    } while (piVar8 != piVar16);
    FUN_0033ce50(150000);
  } while( true );
}

// ---- FUN_000177dc @ 000177dc ----

void FUN_000177dc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int extraout_r3;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  uint local_1110;
  int local_110c;
  undefined2 local_1108;
  ushort local_1106;
  uint local_1104;
  undefined4 local_1100;
  undefined4 local_10fc;
  undefined1 auStack_10f8 [1400];
  uint local_b80;
  ushort local_b7c;
  undefined2 local_b7a;
  undefined1 auStack_b78 [1400];
  ushort local_600;
  uint local_5fe;
  ushort local_5fa;
  undefined2 local_5f8;
  ushort local_5f6;
  uint local_5f4;
  uint local_5f0;
  ushort auStack_5ec [740];
  ushort *puVar9;
  
  local_110c = FUN_0033efb8(2,param_1,&local_1110);
  if (local_110c == 1) {
    uVar1 = FUN_003342d0(0);
    uVar2 = FUN_00337d80();
    uVar21 = FUN_003342d0(0);
    uVar19 = *(uint *)(param_1 + 0x44);
    iVar3 = FUN_0033e0c0(2,3,0xff);
    if (-1 < iVar3) {
      iVar4 = FUN_0033def0(iVar3,0,3,&local_110c,4);
      if (iVar4 == 0) {
        iVar4 = (int)((ulonglong)uVar21 >> 0x20) + ((int)uVar19 >> 0x1f) +
                (uint)CARRY4(uVar19,(uint)uVar21);
        local_1100 = 0;
        local_10fc = 0;
        local_1104 = local_1110;
        local_1106 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
        local_1108 = 2;
        uVar17 = 1;
        uVar1 = uVar2 ^ uVar1 ^ 0xf4a60001;
        while( true ) {
          uVar22 = FUN_003342d0(0);
          iVar14 = (int)((ulonglong)uVar22 >> 0x20);
          bVar20 = (uint)uVar22 < uVar19 + (uint)uVar21;
          if ((int)(iVar14 - (iVar4 + (uint)bVar20)) < 0 ==
              (SBORROW4(iVar14,iVar4) != SBORROW4(iVar14 - iVar4,(uint)bVar20))) break;
          iVar14 = *(int *)(param_1 + 0x48);
          if (iVar14 < 1) {
            uVar1 = uVar1 ^ uVar1 << 0xd;
            uVar1 = uVar1 ^ uVar1 >> 0x11;
            uVar1 = uVar1 ^ uVar1 << 5;
            iVar14 = uVar1 % 0x321 + 600;
          }
          else if (0x577 < iVar14) {
            iVar14 = 0x578;
          }
          puVar10 = auStack_10f8;
          do {
            uVar1 = uVar1 ^ uVar1 << 0xd;
            uVar1 = uVar1 ^ uVar1 >> 0x11;
            uVar1 = uVar1 ^ uVar1 << 5;
            puVar11 = puVar10 + 1;
            *puVar10 = (char)uVar1;
            puVar10 = puVar11;
          } while (puVar11 != auStack_10f8 + iVar14);
          do {
            uVar1 = uVar1 ^ uVar1 << 0xd;
            uVar1 = uVar1 ^ uVar1 >> 0x11;
            uVar1 = uVar1 ^ uVar1 << 5;
          } while (0xde < (uVar1 >> 0x18) - 1 || uVar1 >> 0x18 == 0x7f);
          uVar2 = uVar1 ^ uVar1 << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          uVar2 = uVar2 ^ uVar2 << 5;
          local_b7a = 0;
          uVar12 = uVar2 ^ uVar2 << 0xd;
          uVar12 = uVar12 ^ uVar12 >> 0x11;
          uVar18 = iVar14 + 8;
          uVar12 = uVar12 ^ uVar12 << 5;
          local_b7c = (ushort)((uVar18 & 0xff) << 8) | (ushort)(uVar18 >> 8) & 0xff;
          local_b80 = (uVar2 % 0xfbff >> 8) + 4 & 0xff | (uVar2 % 0xfbff + 0x400 & 0xff) << 8 |
                      (uint)(*(ushort *)(param_1 + 0x40) >> 8) << 0x10 |
                      (uint)*(ushort *)(param_1 + 0x40) << 0x18;
          FUN_00331450(auStack_b78,auStack_10f8,iVar14);
          iVar5 = FUN_00301d94(uVar18,(uVar12 - (((uint)((ulonglong)uVar12 * 0xaaaaaaab >> 0x20) &
                                                 0xfffffffe) + uVar12 / 3)) + 2,
                               (int)((ulonglong)uVar12 * 0xaaaaaaab));
          iVar5 = (iVar5 + 7) * 0x2000 >> 0x10;
          uVar2 = iVar5 * 8;
          bVar20 = (int)(uVar18 + iVar5 * -8) < 0;
          iVar5 = extraout_r3;
          if (uVar18 == uVar2 || bVar20 != SBORROW4(uVar18,uVar2)) {
            iVar5 = iVar14 + 7;
          }
          if (uVar18 == uVar2 || bVar20 != SBORROW4(uVar18,uVar2)) {
            uVar2 = ((iVar5 << 0xd) >> 0x10) << 3;
          }
          iVar14 = 0;
          do {
            uVar13 = uVar18 - iVar14;
            if ((int)uVar2 <= (int)(uVar18 - iVar14)) {
              uVar13 = uVar2;
            }
            uVar16 = uVar13 + 0x14;
            iVar15 = iVar14 + uVar13;
            FUN_00331a80(&local_600,0,uVar16);
            uVar6 = 0;
            local_600._0_1_ = 0x45;
            local_5f8 = 0x1140;
            local_5fe = (int)uVar16 >> 8 & 0xffU | (uVar16 & 0xff) << 8 | (uVar17 >> 8) << 0x10 |
                        uVar17 << 0x18;
            iVar5 = iVar14 + 7;
            if (-1 < iVar14) {
              iVar5 = iVar14;
            }
            uVar7 = (uint)(iVar5 << 0x10) >> 0x13;
            local_5f4 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                        uVar1 >> 0x18;
            if (iVar15 < (int)uVar18) {
              uVar7 = uVar7 | 0x2000;
            }
            local_5fa = (ushort)((uVar7 & 0xff) << 8) | (ushort)(uVar7 >> 8);
            local_5f0 = local_1110 & 0xff | (local_1110 >> 8 & 0xff) << 8 |
                        (local_1110 >> 0x10 & 0xff) << 0x10 | local_1110 & 0xff000000;
            puVar8 = &local_600;
            do {
              puVar9 = puVar8 + 1;
              uVar6 = uVar6 + *puVar8;
              puVar8 = puVar9;
            } while (puVar9 != auStack_5ec);
            if ((uVar6 >> 0x10 != 0) &&
               (uVar6 = (uVar6 >> 0x10) + (uVar6 & 0xffff), uVar6 >> 0x10 != 0)) {
              uVar6 = (uVar6 & 0xffff) + 1;
            }
            local_5f6 = ~(ushort)uVar6;
            FUN_00331450(auStack_5ec,(int)&local_b80 + iVar14,uVar13);
            FUN_0033dec0(iVar3,&local_600,uVar16,0,&local_1108,0x10);
            iVar14 = iVar15;
          } while (iVar15 < (int)uVar18);
          uVar17 = uVar17 + 1 & 0xffff;
          uVar1 = uVar12;
        }
      }
      FUN_00339154(iVar3);
      return;
    }
  }
  return;
}

// ---- FUN_0033b480 @ 0033b480 ----

uint FUN_0033b480(uint param_1)

{
  int extraout_r2;
  uint extraout_r3;
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  uVar1 = thunk_EXT_FUN_ffff0fe0
                    (param_1,-param_1,*(undefined4 *)(DAT_0033b4c4 + 0x33b4b4),0xffffffff);
  *(int *)((int)uVar1 + extraout_r2) = (int)((ulonglong)uVar1 >> 0x20);
  return extraout_r3;
}

// ---- FUN_00018f94 @ 00018f94 ----
void FUN_00018f94(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  ushort *puVar6;
  undefined8 uVar7;
  int local_314;
  int local_310 [8];
  undefined2 local_2f0;
  ushort local_2ee;
  undefined1 auStack_2ec [4];
  undefined1 auStack_2e8 [120];
  undefined4 local_270;
  undefined1 auStack_26c [64];
  undefined1 auStack_22c [256];
  undefined1 auStack_12c [256];
  uint local_2c;
  int local_28;
  int local_24;
  
  puVar6 = (ushort *)(param_1 + 0x100);
  FUN_00331a80(&local_2f0,0,0x2d0);
  iVar1 = FUN_00331d18(param_1,0x3a);
  local_2ee = *puVar6 << 8 | *puVar6 >> 8;
  if (iVar1 == 0) {
    local_2f0 = 2;
    iVar2 = FUN_0033efb8(2,param_1,auStack_2ec);
    if (iVar2 == 1) {
      local_270 = 0x10;
      goto LAB_00019004;
    }
    local_314 = iVar1;
    FUN_00331a80(local_310,0,0x20);
    local_310[1] = 2;
    local_310[2] = 1;
    iVar2 = FUN_00341064(param_1,0,local_310,&local_314);
    iVar1 = local_314;
  }
  else {
    local_2f0 = 10;
    iVar1 = FUN_0033efb8(10,param_1,auStack_2e8);
    if (iVar1 == 1) {
      local_270 = 0x1c;
      goto LAB_00019004;
    }
    local_314 = 0;
    FUN_00331a80(local_310,0,0x20);
    local_310[1] = 10;
    local_310[2] = 1;
    iVar2 = FUN_00341064(param_1,0,local_310,&local_314);
    iVar1 = local_314;
  }
  if (iVar2 != 0) {
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  local_314 = iVar1;
  FUN_00331450(&local_2f0,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x10));
  local_2ee = *puVar6 << 8 | *puVar6 >> 8;
  local_270 = *(undefined4 *)(iVar1 + 0x10);
  FUN_00343100(iVar1);
LAB_00019004:
  iVar1 = DAT_000191c8;
  FUN_00332564(auStack_26c,param_1,0x3f);
  FUN_00332564(auStack_22c,param_1 + 0x108,0xff);
  FUN_00332564(auStack_12c,param_1 + 0x208,0xff);
  local_2c = (uint)*puVar6;
  uVar7 = FUN_003342d0(0);
  uVar3 = *(uint *)(param_1 + 0x104);
  local_28 = uVar3 + (uint)uVar7;
  local_24 = (int)((ulonglong)uVar7 >> 0x20) + ((int)uVar3 >> 0x1f) +
             (uint)CARRY4(uVar3,(uint)uVar7);
  piVar4 = local_310;
  do {
    iVar2 = FUN_003240c8(piVar4,0,iVar1 + 0x19054,&local_2f0);
    piVar5 = piVar4 + 1;
    if (iVar2 != 0) {
      *piVar4 = 0;
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)&local_2f0);
  piVar4 = local_310 + 1;
  if (local_310[0] != 0) goto LAB_000190b0;
  do {
    piVar5 = piVar4;
    if (piVar4 == (int *)&local_2f0) {
      return;
    }
    while( true ) {
      piVar4 = piVar5 + 1;
      local_310[0] = *piVar5;
      if (local_310[0] == 0) break;
LAB_000190b0:
      FUN_003252b8(local_310[0],0);
      piVar5 = piVar4;
      if (piVar4 == (int *)&local_2f0) {
        return;
      }
    }
  } while( true );
}

// ---- FUN_0033c340 @ 0033c340 ----

uint FUN_0033c340(undefined4 param_1,uint param_2)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_2 < 0xfffff000) {
    return param_2;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_2);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_0001e52c @ 0001e52c ----

void FUN_0001e52c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0030cea8(DAT_0001e5a4 + 0x1e550,0x100,DAT_0001e5a0 + 0x1e548,param_1 + 0x30c);
  if (*(int *)(param_1 + 0x40c) == 2) {
    iVar2 = 1;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x40c) + -1;
    if (iVar2 != 0) {
      iVar2 = -1;
    }
  }
  uVar3 = *(undefined4 *)(param_1 + 0x208);
  uVar1 = *(undefined2 *)(param_1 + 0x200);
  *(int *)(DAT_0001e5a8 + 0x1e580) = iVar2;
  FUN_0001a37c(param_1,uVar1,*(undefined4 *)(param_1 + 0x204),param_1 + 0x20c,uVar3);
  return;
}

// ---- FUN_0033e0c0 @ 0033e0c0 ----

uint FUN_0033e0c0(uint param_1)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_1);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_00016798 @ 00016798 ----

undefined4 FUN_00016798(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_58;
  int local_54;
  undefined1 auStack_50 [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_00016864 + 0x167b4,4);
  if (iVar1 == 0) {
    param_1 = param_1 + 4;
  }
  FUN_00331a80(auStack_50,0,0x40);
  local_58 = 0;
  local_54 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00016868 + 0x167f0,auStack_50,&local_58,&local_54);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined1 *)(param_2 + 0x47) = 0;
    FUN_00332564(param_2,auStack_50,0x3f);
    uVar2 = 0;
    if (0xfffe < local_58 - 1U) {
      local_58 = 0x1bb;
    }
    *(short *)(param_2 + 0x40) = (short)local_58;
    if (local_54 < 1) {
      local_54 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = local_54;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00337d80 @ 00337d80 ----

void FUN_00337d80(void)

{
  software_interrupt(0);
  return;
}

// ---- FUN_0001686c @ 0001686c ----

void FUN_0001686c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined8 uVar6;
  int local_108 [8];
  undefined2 local_e8;
  ushort local_e6;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [120];
  undefined4 local_68;
  uint local_64;
  undefined1 auStack_60 [64];
  int local_20;
  int local_1c;
  
  FUN_00331a80(&local_e8,0,0xd0);
  iVar1 = FUN_00331d18(param_1,0x3a);
  local_e6 = *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
  if (iVar1 == 0) {
    local_e8 = 2;
    iVar1 = FUN_0033efb8(2,param_1,auStack_e4);
    if (iVar1 != 1) {
      return;
    }
    local_68 = 0x10;
  }
  else {
    local_e8 = 10;
    iVar1 = FUN_0033efb8(10,param_1,auStack_e0);
    if (iVar1 != 1) {
      return;
    }
    local_68 = 0x1c;
  }
  local_64 = (uint)*(ushort *)(param_1 + 0x40);
  FUN_00332564(auStack_60,param_1,0x3f);
  uVar6 = FUN_003342d0(0);
  uVar3 = *(uint *)(param_1 + 0x44);
  iVar1 = DAT_000169a0 + 0x16904;
  local_20 = uVar3 + (uint)uVar6;
  local_1c = (int)((ulonglong)uVar6 >> 0x20) + ((int)uVar3 >> 0x1f) +
             (uint)CARRY4(uVar3,(uint)uVar6);
  piVar4 = local_108;
  do {
    iVar2 = FUN_003240c8(piVar4,0,iVar1,&local_e8);
    piVar5 = piVar4 + 1;
    if (iVar2 != 0) {
      *piVar4 = 0;
    }
    piVar4 = piVar5;
  } while (piVar5 != (int *)&local_e8);
  piVar4 = local_108 + 1;
  if (local_108[0] != 0) goto LAB_00016960;
  do {
    piVar5 = piVar4;
    if (piVar4 == (int *)&local_e8) {
      return;
    }
    while( true ) {
      piVar4 = piVar5 + 1;
      local_108[0] = *piVar5;
      if (local_108[0] == 0) break;
LAB_00016960:
      FUN_003252b8(local_108[0],0);
      piVar5 = piVar4;
      if (piVar4 == (int *)&local_e8) {
        return;
      }
    }
  } while( true );
}

// ---- FUN_00337670 @ 00337670 ----

void FUN_00337670(uint param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  int extraout_r2;
  undefined4 extraout_r3;
  
  software_interrupt(0);
  if (0xfffff000 < param_1) {
    iVar2 = thunk_EXT_FUN_ffff0fe0
                      (param_1,param_2,*(undefined4 *)(DAT_0033769c + 0x337694),-param_1);
    *(undefined4 *)(iVar2 + extraout_r2) = extraout_r3;
  }
  pcVar1 = (code *)software_udf(0,0x337698);
  (*pcVar1)();
}

// ---- FUN_00018900 @ 00018900 ----

undefined4 FUN_00018900(byte *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  byte bVar6;
  byte *pbVar7;
  char cVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  uint local_560;
  int local_55c;
  undefined1 auStack_558 [4];
  char acStack_554 [7];
  char cStack_54d;
  char local_54c [248];
  byte local_454 [256];
  byte local_354;
  byte local_353 [255];
  char local_254 [256];
  int local_154;
  byte local_150;
  byte local_14f [299];
  
  iVar1 = FUN_003322d8(param_1,DAT_00018f64 + 0x18920,9);
  if (iVar1 == 0) {
    param_1 = param_1 + 9;
  }
  FUN_00331a80(acStack_554,0,0x100);
  local_560 = 0;
  local_55c = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00018f68 + 0x18960,acStack_554,&local_560,&local_55c);
  if (iVar1 != 3) {
    return 0xffffffff;
  }
  FUN_00331a80(param_2,0,0x308);
  uVar14 = FUN_00332270(acStack_554,DAT_00018f6c + 0x189a0,8);
  pcVar5 = (char *)((ulonglong)uVar14 >> 0x20);
  bVar13 = (int)uVar14 != 0;
  if (!bVar13) {
    pcVar5 = local_54c;
  }
  uVar11 = (uint)!bVar13;
  if ((bVar13) &&
     (uVar10 = FUN_00332270(acStack_554,DAT_00018f74 + 0x18a58,7), pcVar5 = acStack_554,
     uVar10 == uVar11)) {
    uVar11 = 2;
    pcVar5 = &cStack_54d;
  }
  cVar8 = *pcVar5;
  pcVar9 = pcVar5;
  if (cVar8 == '\0' || cVar8 == '/') {
    return 0xffffffff;
  }
  do {
    if (cVar8 == '?') {
      iVar1 = (int)pcVar9 - (int)pcVar5;
      if (0xfe < iVar1 - 1U) {
        return 0xffffffff;
      }
      FUN_00331450(local_454,pcVar5,iVar1);
      local_454[iVar1] = 0;
      local_254[0] = '\0';
      FUN_0030cea8(local_254,0x100,DAT_00018f70 + 0x18a30,pcVar9);
      goto LAB_00018ad4;
    }
    if (cVar8 == '#') {
      iVar1 = (int)pcVar9 - (int)pcVar5;
      if (0xfe < iVar1 - 1U) {
        return 0xffffffff;
      }
      FUN_00331450(local_454,pcVar5,iVar1);
      local_454[iVar1] = 0;
      local_254[0] = '\0';
      goto LAB_00018aec;
    }
    pcVar9 = pcVar9 + 1;
    cVar8 = *pcVar9;
  } while (cVar8 != '\0' && cVar8 != '/');
  if ((char *)0xfe < pcVar9 + (-1 - (int)pcVar5)) {
    return 0xffffffff;
  }
  FUN_00331450(local_454);
  local_254[0] = '\0';
  pcVar9[(int)(local_454 + -(int)pcVar5)] = '\0';
  if (cVar8 != '\0') {
    FUN_0030cea8(local_254,0x100,DAT_00018f78 + 0x18ad0,pcVar9);
LAB_00018ad4:
    puVar2 = (undefined1 *)FUN_00331d18(local_254,0x23);
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
    }
  }
LAB_00018aec:
  uVar10 = (uint)local_454[0];
  if (uVar10 == 0x5b) {
    puVar2 = (undefined1 *)FUN_00331d18(local_454,0x5d);
    if (puVar2 == (undefined1 *)0x0) {
      return 0xffffffff;
    }
    uVar10 = (uint)(byte)puVar2[1];
    if (uVar10 == 0x3a) {
      uVar10 = FUN_0030bd64(puVar2 + 2,0,10);
    }
    else if (uVar10 != 0) {
      return 0xffffffff;
    }
    *puVar2 = 0;
    FUN_0030cea8(&local_354,0x100,DAT_00018f90 + 0x18e8c,local_454 + 1);
  }
  else {
    if (uVar10 != 0) {
      iVar1 = 0;
      pbVar7 = local_454;
      do {
        bVar13 = uVar10 == 0x3a;
        pbVar7 = pbVar7 + 1;
        bVar6 = *pbVar7;
        uVar10 = (uint)bVar6;
        if (bVar13) {
          iVar1 = iVar1 + 1;
        }
      } while (uVar10 != 0);
      uVar10 = 0;
      if (iVar1 == 1) {
        pbVar7 = (byte *)FUN_00331d18(local_454,0x3a);
        uVar10 = FUN_0030bd64(pbVar7 + 1,0,10);
        *pbVar7 = bVar6;
      }
    }
    FUN_0030cea8(&local_354,0x100,DAT_00018f7c + 0x18b3c,local_454);
  }
  if (local_354 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0033efb8(2,&local_354,auStack_558);
  if (((iVar1 != 1) && (iVar1 = FUN_0033efb8(10,&local_354,&local_154), iVar1 != 1)) &&
     (uVar12 = (uint)local_354, uVar12 != 0)) {
    piVar3 = (int *)FUN_0030441c();
    pbVar7 = &local_354;
    do {
      if ((*(ushort *)(*piVar3 + uVar12 * 2) & 8) == 0) {
        bVar13 = 0x5e < uVar12;
        if (uVar12 != 0x5f) {
          bVar13 = uVar12 != 0x2d;
        }
        if (bVar13 && (uVar12 != 0x5f && uVar12 != 0x2e)) {
          return 0xffffffff;
        }
      }
      pbVar7 = pbVar7 + 1;
      uVar12 = (uint)*pbVar7;
    } while (uVar12 != 0);
  }
  if ((int)uVar10 < 1) {
    if (uVar11 == 1) {
      if (local_560 == 0x50) {
        uVar11 = 0x1bb;
        local_560 = 0x1bb;
        goto LAB_00018bf8;
      }
      if (0xfffe < local_560 - 1) goto LAB_00018efc;
    }
    else {
      if ((uVar11 == 2) && (local_560 == 0x1bb)) {
        uVar11 = 0x50;
        local_560 = 0x50;
        goto LAB_00018bf8;
      }
      if (0xfffe < local_560 - 1) goto LAB_00018bec;
    }
  }
  else {
    local_560 = uVar10;
    if (0xfffe < uVar10 - 1) {
      if (uVar11 == 1) {
LAB_00018efc:
        uVar11 = 0x1bb;
        local_560 = uVar11;
        goto LAB_00018bf8;
      }
LAB_00018bec:
      uVar11 = 0x50;
      local_560 = uVar11;
      goto LAB_00018bf8;
    }
  }
  uVar11 = local_560 & 0xffff;
LAB_00018bf8:
  FUN_00332564(param_2,&local_354,0xff);
  iVar1 = local_55c;
  if (local_55c < 1) {
    iVar1 = 0x3c;
  }
  *(short *)(param_2 + 0x100) = (short)uVar11;
  *(int *)(param_2 + 0x104) = iVar1;
  FUN_00332564(param_2 + 0x108,&local_354,0xff);
  if (local_254[0] == '\0') {
    pcVar5 = (char *)(DAT_00018f80 + 0x18c54);
  }
  else {
    pcVar5 = local_254;
  }
  FUN_00332564(param_2 + 0x208,pcVar5,0xff);
  iVar1 = 3;
  do {
    bVar6 = *param_1;
    if (bVar6 == 9 || (bVar6 & 0xdf) == 0) goto LAB_00018c98;
    do {
      param_1 = param_1 + 1;
      bVar6 = *param_1;
    } while (bVar6 != 9 && (bVar6 & 0xdf) != 0);
    if (bVar6 == 9 || bVar6 == 0x20) {
      do {
        param_1 = param_1 + 1;
        bVar6 = *param_1;
LAB_00018c98:
      } while (bVar6 == 9 || bVar6 == 0x20);
    }
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = DAT_00018f84 + 0x18cc8;
  do {
    iVar4 = FUN_0030cd00(param_1,iVar1,&local_154);
    if (iVar4 != 1) {
      return 0;
    }
    if ((local_154 == 0x74736f68) && (local_150 == 0x3d)) {
      if ((local_14f[0] != 0) && (uVar11 = FUN_00332210(local_14f), uVar11 < 0x100)) {
        pbVar7 = &local_150;
        do {
          do {
            pbVar7 = pbVar7 + 1;
            uVar11 = (uint)*pbVar7;
            if (uVar11 == 0) {
              FUN_0030cea8(param_2 + 0x108,0x100,DAT_00018f8c + 0x18e14,local_14f);
              goto LAB_00018cf4;
            }
          } while (((uVar11 & 0xffffffdf) - 0x41 < 0x1a) || (uVar11 - 0x30 < 10));
          bVar13 = 0x39 < uVar11;
          if (uVar11 != 0x3a) {
            bVar13 = uVar11 != 0x2d;
          }
        } while (!bVar13 || (uVar11 == 0x3a || uVar11 == 0x2e));
      }
    }
    else if ((local_154 == 0x68746170) && ((local_150 == 0x3d && (local_14f[0] == 0x2f)))) {
      uVar11 = FUN_00332210(local_14f);
      if (uVar11 < 0x100) {
        FUN_0030cea8(param_2 + 0x208,0x100,DAT_00018f88 + 0x18de8,local_14f);
      }
    }
LAB_00018cf4:
    bVar6 = *param_1;
    if (bVar6 == 9 || (bVar6 & 0xdf) == 0) goto LAB_00018d2c;
    do {
      param_1 = param_1 + 1;
      bVar6 = *param_1;
    } while (bVar6 != 9 && (bVar6 & 0xdf) != 0);
    if (bVar6 == 9 || bVar6 == 0x20) {
      do {
        param_1 = param_1 + 1;
        bVar6 = *param_1;
LAB_00018d2c:
      } while (bVar6 == 9 || bVar6 == 0x20);
    }
  } while( true );
}

// ---- FUN_00332564 @ 00332564 ----

void FUN_00332564(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_003325b0(param_2,param_3);
  if (param_3 != iVar1) {
    FUN_00331a80(param_1 + iVar1,0,param_3 - iVar1);
  }
  FUN_00331450(param_1,param_2,iVar1);
  return;
}

// ---- FUN_00332210 @ 00332210 ----

int FUN_00332210(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  
  puVar3 = (uint *)(param_1 & 0xfffffffc) + 1;
  uVar5 = *(uint *)(param_1 & 0xfffffffc);
  param_1 = param_1 & 3;
  iVar2 = -param_1;
  if (param_1 != 0) {
    uVar1 = uVar5 | 0xff;
    if (1 < param_1) {
      uVar1 = uVar5 | 0xffff;
    }
    uVar5 = uVar1;
    if (1 < (int)(param_1 - 1)) {
      uVar5 = uVar5 | 0xff0000;
    }
  }
  do {
    bVar6 = (uVar5 & 0xff) != 0;
    bVar7 = (uVar5 & 0xff00) != 0;
    bVar8 = (uVar5 & 0xff0000) != 0;
    bVar9 = (uVar5 & 0xff000000) != 0;
    puVar4 = puVar3;
    if (((bVar6 && bVar7) && bVar8) && bVar9) {
      iVar2 = iVar2 + 4;
      puVar4 = puVar3 + 1;
      uVar5 = *puVar3;
    }
    puVar3 = puVar4;
  } while (((bVar6 && bVar7) && bVar8) && bVar9);
  bVar6 = (uVar5 & 0xff) != 0;
  if (bVar6) {
    iVar2 = iVar2 + 1;
  }
  bVar7 = (uVar5 & 0xff00) != 0;
  if (bVar6 && bVar7) {
    iVar2 = iVar2 + 1;
  }
  if ((bVar6 && bVar7) && (uVar5 & 0xff0000) != 0) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// ---- FUN_003372e4 @ 003372e4 ----

undefined4 FUN_003372e4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r2;
  int extraout_r3;
  undefined4 uVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    uVar2 = *param_1;
    FUN_0032f02c();
    uVar2 = FUN_0033a9cc(uVar2);
    return uVar2;
  }
  iVar1 = thunk_EXT_FUN_ffff0fe0(0,param_2,0x16,*(undefined4 *)(DAT_00337320 + 0x337314));
  *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
  return 0xffffffff;
}

// ---- FUN_00012800 @ 00012800 ----

undefined4 FUN_00012800(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 < 2) {
    return 1;
  }
  iVar3 = 0;
  FUN_00309670();
  while( true ) {
    iVar3 = iVar3 + 0x32;
    FUN_0033ce50(50000);
    iVar1 = FUN_00309670(param_1,0);
    if ((iVar1 < 0) && (piVar2 = (int *)FUN_00304094(), *piVar2 == 3)) break;
    if (param_3 <= iVar3) {
      return 0;
    }
  }
  return 1;
}

// ---- FUN_000169a4 @ 000169a4 ----

undefined4 FUN_000169a4(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int *piVar13;
  int local_110;
  int local_10c;
  undefined1 auStack_108 [64];
  int local_c8;
  short local_c4;
  char local_c2;
  byte local_c1;
  byte local_c0 [156];
  
  iVar2 = FUN_003322d8(param_1,DAT_00016c08 + 0x169c0,7);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
  }
  FUN_00331a80(auStack_108,0,0x40);
  piVar13 = &local_10c;
  local_110 = 0;
  local_10c = 0;
  iVar2 = FUN_0030cd00(param_1,DAT_00016c0c + 0x169f8,auStack_108,&local_110,piVar13);
  if (iVar2 == 3) {
    FUN_00331a80(param_2 + 0x3f,0,0x89);
    FUN_00332564(param_2,auStack_108,0x3f);
    iVar2 = DAT_00016c10;
    puVar8 = (undefined4 *)(DAT_00016c10 + 0x16a58);
    iVar10 = local_110;
    if (0xfffe < local_110 - 1U) {
      iVar10 = 0x35;
    }
    *(short *)(param_2 + 0x40) = (short)iVar10;
    iVar10 = local_10c;
    if (local_10c < 1) {
      iVar10 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar10;
    uVar4 = *(undefined4 *)(iVar2 + 0x16a5c);
    uVar6 = *(undefined4 *)(iVar2 + 0x16a60);
    *(undefined4 *)(param_2 + 0x48) = *puVar8;
    *(undefined4 *)(param_2 + 0x4c) = uVar4;
    *(undefined4 *)(param_2 + 0x50) = uVar6;
    iVar2 = 3;
    do {
      bVar7 = *param_1;
      if (bVar7 == 9 || (bVar7 & 0xdf) == 0) goto LAB_00016abc;
      do {
        param_1 = param_1 + 1;
        bVar7 = *param_1;
      } while (bVar7 != 9 && (bVar7 & 0xdf) != 0);
      if (bVar7 == 9 || bVar7 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
LAB_00016abc:
        } while (bVar7 == 9 || bVar7 == 0x20);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = DAT_00016c14 + 0x16ae8;
    while (iVar10 = FUN_0030cd00(param_1,iVar2,&local_c8,bVar7,piVar13), iVar10 == 1) {
      if ((((local_c8 == 0x616d6f64) && (local_c4 == 0x6e69)) && (local_c2 == '=')) &&
         (uVar9 = (uint)local_c1, uVar9 != 0)) {
        uVar3 = FUN_00332210(&local_c1);
        if (uVar3 < 0x80) {
          bVar1 = true;
          pbVar5 = &local_c1;
          do {
            if (0x19 < (uVar9 & 0xffffffdf) - 0x41) {
              bVar12 = uVar9 != 0x2d;
              bVar11 = uVar9 - 0x2d == 1;
              if (1 < uVar9 - 0x2d) {
                bVar12 = 8 < uVar9 - 0x30;
                bVar11 = uVar9 - 0x30 == 9;
              }
              bVar1 = (bool)(bVar1 & (!bVar12 || bVar11));
            }
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
          } while (uVar9 != 0);
          if (bVar1) {
            FUN_0030cea8(param_2 + 0x48,0x80,DAT_00016c18 + 0x16bf0,&local_c1);
          }
        }
      }
      bVar7 = *param_1;
      if (bVar7 == 9 || (bVar7 & 0xdf) == 0) goto LAB_00016b48;
      do {
        param_1 = param_1 + 1;
        bVar7 = *param_1;
      } while (bVar7 != 9 && (bVar7 & 0xdf) != 0);
      if (bVar7 == 9 || bVar7 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
LAB_00016b48:
        } while (bVar7 == 9 || bVar7 == 0x20);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

// ---- FUN_000146d0 @ 000146d0 ----

void FUN_000146d0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  uint uVar17;
  int iVar18;
  bool bVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  int local_58;
  int local_54;
  uint local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  iVar2 = FUN_0033efb8(2,param_1,&local_3c);
  if (iVar2 != 1) {
    return;
  }
  uVar3 = FUN_003342d0(0);
  uVar4 = FUN_00337d80();
  uVar20 = FUN_003342d0(0);
  uVar9 = *(uint *)(param_1 + 0x44);
  uVar3 = uVar3 ^ uVar4 ^ 0x1c4d0001;
  iVar10 = (int)((ulonglong)uVar20 >> 0x20) + ((int)uVar9 >> 0x1f) +
           (uint)CARRY4(uVar9,(uint)uVar20);
  local_58 = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_58) {
    local_38 = iVar2;
    iVar2 = FUN_0033def0(local_58,0,3,&local_38,4);
    if (iVar2 == 0) {
      local_54 = -1;
      bVar1 = true;
      goto LAB_00014790;
    }
    FUN_00339154(local_58);
    local_58 = -1;
  }
  local_54 = FUN_0033e0c0(2,3,1);
  if ((local_54 < 0) && (local_54 = FUN_0033e0c0(2,2,1), local_54 < 0)) {
    return;
  }
  bVar1 = false;
LAB_00014790:
  uVar3 = uVar3 ^ uVar3 << 0xd;
  local_34 = local_3c;
  uVar15 = 0;
  uVar3 = uVar3 ^ uVar3 >> 0x11;
  uVar3 = uVar3 ^ uVar3 << 5;
  puVar16 = (ushort *)(DAT_00014b08 + 0x147d8);
  iVar2 = DAT_00014b0c + 0x147e2;
  local_38 = CONCAT22(*(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8,2);
  iVar11 = DAT_00014b10 + 0x147f4;
  local_2c = 0;
  local_30 = 0;
  uVar4 = uVar3;
  while( true ) {
    uVar21 = FUN_003342d0(0);
    iVar6 = (int)((ulonglong)uVar21 >> 0x20);
    bVar19 = (uint)uVar21 < uVar9 + (uint)uVar20;
    if ((int)(iVar6 - (iVar10 + (uint)bVar19)) < 0 ==
        (SBORROW4(iVar6,iVar10) != SBORROW4(iVar6 - iVar10,(uint)bVar19))) break;
    uVar14 = *(uint *)(param_1 + 0x48);
    if ((int)uVar14 < 1) {
      uVar4 = uVar4 ^ uVar4 << 0xd;
      uVar4 = uVar4 ^ uVar4 >> 0x11;
      uVar4 = uVar4 ^ uVar4 << 5;
      uVar14 = uVar4 % 0x559 + 0x20;
    }
    else if (0x577 < (int)uVar14) {
      uVar14 = 0x578;
    }
    uVar17 = uVar14 + 0x1c;
    FUN_00331a80(iVar11,0,uVar17);
    iVar6 = DAT_00014b20;
    if (bVar1) {
      do {
        uVar4 = uVar4 ^ uVar4 << 0xd;
        uVar4 = uVar4 ^ uVar4 >> 0x11;
        uVar4 = uVar4 ^ uVar4 << 5;
        uVar13 = uVar4 >> 0x18;
      } while (0xde < uVar13 - 1 || uVar13 == 0x7f);
      puVar5 = (ushort *)(DAT_00014b20 + 0x149c8);
      *(uint *)(DAT_00014b20 + 0x149d4) =
           local_3c & 0xff | (local_3c >> 8 & 0xff) << 8 | (local_3c >> 0x10 & 0xff) << 0x10 |
           local_3c & 0xff000000;
      *(uint *)(iVar6 + 0x149ca) =
           (int)uVar17 >> 8 & 0xffU | (uVar17 & 0xff) << 8 | uVar13 << 0x10 |
           (uVar4 >> 0x10) << 0x18;
      *(ushort *)(iVar6 + 0x149ce) = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
      *(undefined1 *)puVar5 = 0x45;
      *(undefined2 *)(iVar6 + 0x149d0) = 0x140;
      uVar13 = 0;
      do {
        puVar8 = puVar5 + 1;
        uVar13 = uVar13 + *puVar5;
        puVar5 = puVar8;
      } while (puVar8 != puVar16);
      if ((uVar13 >> 0x10 != 0) &&
         (uVar13 = (uVar13 >> 0x10) + (uVar13 & 0xffff), uVar13 >> 0x10 != 0)) {
        uVar13 = (uVar13 & 0xffff) + 1;
      }
      *(ushort *)(DAT_00014b24 + 0x14a3a) = ~(ushort)uVar13;
    }
    iVar6 = DAT_00014b14;
    *(undefined2 *)(DAT_00014b14 + 0x14894) = 8;
    *(uint *)(iVar6 + 0x14898) =
         (uVar3 & 0xffff) >> 8 | (uVar3 & 0xff) << 8 | ((uVar15 & 0xffff) >> 8) << 0x10 |
         uVar15 << 0x18;
    puVar12 = (undefined1 *)(iVar6 + 0x1489b);
    puVar7 = puVar12 + uVar14;
    do {
      uVar4 = uVar4 ^ uVar4 << 0xd;
      uVar4 = uVar4 ^ uVar4 >> 0x11;
      uVar4 = uVar4 ^ uVar4 << 5;
      puVar12 = puVar12 + 1;
      *puVar12 = (char)uVar4;
      iVar6 = DAT_00014b1c;
    } while (puVar7 != puVar12);
    iVar18 = (uVar14 >> 1) + 3;
    uVar13 = 0;
    puVar5 = (ushort *)(DAT_00014b18 + 0x148e0);
    do {
      puVar8 = puVar5 + 1;
      uVar13 = uVar13 + *puVar5;
      puVar5 = puVar8;
    } while (puVar8 != (ushort *)(DAT_00014b18 + 0x148cc + ((uVar14 >> 1) + 0xe) * 2));
    if (uVar14 + 6 != iVar18 * 2) {
      uVar13 = uVar13 + *(byte *)(iVar2 + iVar18 * 2);
    }
    if ((uVar13 >> 0x10 != 0) &&
       (uVar13 = (uVar13 >> 0x10) + (uVar13 & 0xffff), uVar13 >> 0x10 != 0)) {
      uVar13 = (uVar13 & 0xffff) + 1;
    }
    iVar18 = DAT_00014b1c + 0x14930;
    *(ushort *)(DAT_00014b1c + 0x14946) = ~(ushort)uVar13;
    if (bVar1) {
      FUN_0033dec0(local_58,iVar18,uVar17,0,&local_38,0x10);
    }
    else {
      FUN_0033dec0(local_54,iVar6 + 0x14944,uVar14 + 8,0,&local_38,0x10);
    }
    uVar15 = uVar15 + 1;
  }
  if (-1 < local_58) {
    FUN_00339154(local_58);
  }
  if (local_54 == -1) {
    return;
  }
  FUN_00339154(local_54);
  return;
}

// ---- FUN_00014d70 @ 00014d70 ----

undefined4 FUN_00014d70(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  int local_e8;
  int local_e4;
  undefined1 auStack_e0 [64];
  int local_a0;
  char local_9c;
  char local_9b [123];
  
  iVar1 = FUN_003322d8(param_1,DAT_00014f58 + 0x14d8c,5);
  if (iVar1 == 0) {
    param_1 = param_1 + 5;
  }
  FUN_00331a80(auStack_e0,0,0x40);
  piVar5 = &local_e4;
  local_e8 = 0;
  local_e4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00014f5c + 0x14dc4,auStack_e0,&local_e8,piVar5);
  if (iVar1 == 3) {
    FUN_00331a80(param_2 + 0x3f,0,0x89);
    FUN_00332564(param_2,auStack_e0,0x3f);
    *(undefined2 *)(param_2 + 0x48) = *(undefined2 *)(DAT_00014f60 + 0x14e18);
    iVar1 = local_e8;
    if (0xfffe < local_e8 - 1U) {
      iVar1 = 0x50;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    iVar1 = local_e4;
    if (local_e4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00014e7c;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00014e7c:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_00014f64 + 0x14ea8;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_a0,bVar4,piVar5), iVar2 == 1) {
      if (((local_a0 == 0x68746170) && (local_9c == '=')) && (local_9b[0] == '/')) {
        FUN_00332564(param_2 + 0x48,local_9b,0x7f);
        *(undefined1 *)(param_2 + 199) = 0;
      }
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00014f00;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00014f00:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_000150f8 @ 000150f8 ----

undefined4 FUN_000150f8(byte *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  int *piVar13;
  int local_110;
  int local_10c;
  undefined1 auStack_108 [64];
  int local_c8;
  short local_c4;
  char local_c2;
  byte local_c1;
  byte local_c0 [156];
  
  iVar2 = FUN_003322d8(param_1,DAT_0001535c + 0x15114,4);
  if (iVar2 == 0) {
    param_1 = param_1 + 4;
  }
  FUN_00331a80(auStack_108,0,0x40);
  piVar13 = &local_10c;
  local_110 = 0;
  local_10c = 0;
  iVar2 = FUN_0030cd00(param_1,DAT_00015360 + 0x1514c,auStack_108,&local_110,piVar13);
  if (iVar2 == 3) {
    FUN_00331a80(param_2 + 0x3f,0,0x89);
    FUN_00332564(param_2,auStack_108,0x3f);
    iVar2 = DAT_00015364;
    puVar8 = (undefined4 *)(DAT_00015364 + 0x151ac);
    iVar10 = local_110;
    if (0xfffe < local_110 - 1U) {
      iVar10 = 0x35;
    }
    *(short *)(param_2 + 0x40) = (short)iVar10;
    iVar10 = local_10c;
    if (local_10c < 1) {
      iVar10 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar10;
    uVar4 = *(undefined4 *)(iVar2 + 0x151b0);
    uVar6 = *(undefined4 *)(iVar2 + 0x151b4);
    *(undefined4 *)(param_2 + 0x48) = *puVar8;
    *(undefined4 *)(param_2 + 0x4c) = uVar4;
    *(undefined4 *)(param_2 + 0x50) = uVar6;
    iVar2 = 3;
    do {
      bVar7 = *param_1;
      if (bVar7 == 9 || (bVar7 & 0xdf) == 0) goto LAB_00015210;
      do {
        param_1 = param_1 + 1;
        bVar7 = *param_1;
      } while (bVar7 != 9 && (bVar7 & 0xdf) != 0);
      if (bVar7 == 9 || bVar7 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
LAB_00015210:
        } while (bVar7 == 9 || bVar7 == 0x20);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    iVar2 = DAT_00015368 + 0x1523c;
    while (iVar10 = FUN_0030cd00(param_1,iVar2,&local_c8,bVar7,piVar13), iVar10 == 1) {
      if ((((local_c8 == 0x616d6f64) && (local_c4 == 0x6e69)) && (local_c2 == '=')) &&
         (uVar9 = (uint)local_c1, uVar9 != 0)) {
        uVar3 = FUN_00332210(&local_c1);
        if (uVar3 < 0x80) {
          bVar1 = true;
          pbVar5 = &local_c1;
          do {
            if (0x19 < (uVar9 & 0xffffffdf) - 0x41) {
              bVar12 = uVar9 != 0x2d;
              bVar11 = uVar9 - 0x2d == 1;
              if (1 < uVar9 - 0x2d) {
                bVar12 = 8 < uVar9 - 0x30;
                bVar11 = uVar9 - 0x30 == 9;
              }
              bVar1 = (bool)(bVar1 & (!bVar12 || bVar11));
            }
            pbVar5 = pbVar5 + 1;
            uVar9 = (uint)*pbVar5;
          } while (uVar9 != 0);
          if (bVar1) {
            FUN_0030cea8(param_2 + 0x48,0x80,DAT_0001536c + 0x15344,&local_c1);
          }
        }
      }
      bVar7 = *param_1;
      if (bVar7 == 9 || (bVar7 & 0xdf) == 0) goto LAB_0001529c;
      do {
        param_1 = param_1 + 1;
        bVar7 = *param_1;
      } while (bVar7 != 9 && (bVar7 & 0xdf) != 0);
      if (bVar7 == 9 || bVar7 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
LAB_0001529c:
        } while (bVar7 == 9 || bVar7 == 0x20);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

// ---- FUN_00014274 @ 00014274 ----

void FUN_00014274(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  uint local_74;
  undefined4 local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_31;
  undefined1 local_2d;
  undefined4 local_2c;
  
  iVar1 = FUN_0033efb8(2,param_1,&local_74);
  if (iVar1 != 1) {
    return;
  }
  uVar2 = FUN_003342d0(0);
  uVar3 = FUN_00337d80();
  uVar15 = FUN_003342d0(0);
  uVar13 = *(uint *)(param_1 + 0x44);
  iVar4 = FUN_0033e0c0(2,3,0xff);
  if (-1 < iVar4) {
    local_70 = iVar1;
    iVar1 = FUN_0033def0(iVar4,0,3,&local_70,4);
    if (iVar1 == 0) {
      local_6c = local_74;
      iVar11 = (int)((ulonglong)uVar15 >> 0x20) + ((int)uVar13 >> 0x1f) +
               (uint)CARRY4(uVar13,(uint)uVar15);
      uVar2 = uVar3 ^ uVar2 ^ 0xda7a0001;
      iVar1 = DAT_000144f4 + 0x14358;
      local_70 = CONCAT22(*(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8,2);
      local_68 = 0;
      local_64 = 0;
      while( true ) {
        uVar16 = FUN_003342d0(0);
        iVar10 = (int)((ulonglong)uVar16 >> 0x20);
        bVar14 = (uint)uVar16 < uVar13 + (uint)uVar15;
        if ((int)(iVar10 - (iVar11 + (uint)bVar14)) < 0 ==
            (SBORROW4(iVar10,iVar11) != SBORROW4(iVar10 - iVar11,(uint)bVar14))) break;
        iVar10 = *(int *)(param_1 + 0x48);
        if (iVar10 < 1) {
          uVar2 = uVar2 ^ uVar2 << 0xd;
          uVar2 = uVar2 ^ uVar2 >> 0x11;
          uVar3 = uVar2 ^ uVar2 << 5;
          iVar10 = uVar3 % 0x485 + 0x40;
        }
        else {
          uVar3 = uVar2;
          if (0x577 < iVar10) {
            iVar10 = 0x578;
          }
        }
        puVar6 = (undefined1 *)(DAT_000144f8 + 0x143ac);
        puVar7 = puVar6;
        do {
          uVar3 = uVar3 ^ uVar3 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar3 = uVar3 ^ uVar3 << 5;
          puVar8 = puVar7 + 1;
          *puVar7 = (char)uVar3;
          puVar7 = puVar8;
        } while (puVar8 != puVar6 + iVar10);
        do {
          uVar3 = uVar3 ^ uVar3 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar3 = uVar3 ^ uVar3 << 5;
        } while (0xde < (uVar3 >> 0x18) - 1 || uVar3 >> 0x18 == 0x7f);
        uVar9 = uVar3 ^ uVar3 << 0xd;
        uVar9 = uVar9 ^ uVar9 >> 0x11;
        uVar9 = uVar9 ^ uVar9 << 5;
        uVar12 = uVar9 ^ uVar9 << 0xd;
        uVar12 = uVar12 ^ uVar12 >> 0x11;
        uVar12 = uVar12 ^ uVar12 << 5;
        uVar2 = uVar12 ^ uVar12 << 0xd;
        uVar2 = uVar2 ^ uVar2 >> 0x11;
        uVar2 = uVar2 ^ uVar2 << 5;
        uVar5 = FUN_000132ac(uVar3,local_74 << 0x18 | (local_74 >> 8 & 0xff) << 0x10 |
                                   (local_74 >> 0x10 & 0xff) << 8 | local_74 >> 0x18,
                             uVar9 % 0xfbff + 0x400 & 0xffff,*(undefined2 *)(param_1 + 0x40),uVar12,
                             uVar2,iVar10);
        FUN_0033dec0(iVar4,iVar1,uVar5,0,&local_70,0x10);
      }
      FUN_00339154(iVar4);
      return;
    }
    FUN_00339154(iVar4);
  }
  local_2d = 0;
  local_31 = 0;
  FUN_00332564(&local_70,param_1,0x3f);
  local_2c = *(undefined4 *)(param_1 + 0x44);
  local_31._0_3_ = CONCAT21(*(undefined2 *)(param_1 + 0x40),(undefined1)local_31);
  FUN_00013558(&local_70);
  return;
}

// ---- FUN_0033b568 @ 0033b568 ----

undefined4 FUN_0033b568(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int extraout_r3;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_1a4 [65];
  undefined1 auStack_163 [327];
  int local_1c;
  
  local_1c = **(int **)(DAT_0033b628 + 0x33b57c + DAT_0033b62c);
  iVar1 = FUN_00339130(auStack_1a4,param_2,DAT_0033b628 + 0x33b57c,0);
  if (iVar1 == 0) {
    iVar1 = FUN_00332210(auStack_163);
    uVar3 = iVar1 + 1;
    uVar2 = uVar3;
    if (param_2 <= uVar3) {
      uVar2 = param_2;
    }
    uVar5 = FUN_00331450(param_1,auStack_163,uVar2);
    uVar4 = 0;
    if (uVar3 <= param_2) goto LAB_0033b5d8;
    iVar1 = thunk_EXT_FUN_ffff0fe0
                      ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x24,
                       *(undefined4 *)(DAT_0033b634 + 0x33b618));
    *(undefined4 *)(iVar1 + extraout_r3) = extraout_r2;
  }
  uVar4 = 0xffffffff;
LAB_0033b5d8:
  if (local_1c == **(int **)(DAT_0033b630 + 0x33b5e8 + DAT_0033b62c)) {
    return uVar4;
  }
  FUN_0033e6e0();
}

// ---- thunk_FUN_0030b4e4 @ 0030b284 ----

void thunk_FUN_0030b4e4(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int extraout_r1_00;
  int *piVar3;
  int *extraout_r2;
  uint uVar4;
  int iVar5;
  bool bVar6;
  undefined4 uStack_18;
  uint uStack_14;
  
  piVar3 = (int *)(DAT_0030b5dc + 0x30b508);
  uVar1 = 1;
  uStack_14 = **(uint **)(DAT_0030b5d4 + 0x30b4f4 + DAT_0030b5d8);
  do {
    iVar5 = *piVar3;
    bVar6 = true;
    if (iVar5 != 0) goto LAB_0030b53c;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar3 = extraout_r2;
  } while (!bVar6);
  iVar5 = 0;
LAB_0030b53c:
  if (iVar5 != 0) {
    FUN_00322098(piVar3);
  }
  piVar3 = (int *)(DAT_0030b5e4 + 0x30b55c);
  FUN_0030b754(DAT_0030b5e0 + 0x30b558,&uStack_18);
  iVar5 = *piVar3;
  do {
    iVar2 = iVar5;
    iVar5 = FUN_003037d4(piVar3,iVar2,0);
  } while (iVar5 != iVar2);
  if (1 < iVar2) {
    FUN_00322194(DAT_0030b5ec + 0x30b5cc);
    iVar5 = extraout_r1_00;
  }
  uVar4 = uStack_14 ^ **(uint **)(DAT_0030b5e8 + 0x30b594 + DAT_0030b5d8);
  if (uVar4 == 0) {
    return;
  }
  FUN_0033e6e0(uStack_18,iVar5,uVar4,0);
}

// ---- FUN_003391ac @ 003391ac ----

uint FUN_003391ac(uint param_1)

{
  int extraout_r2;
  uint extraout_r3;
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  uVar1 = thunk_EXT_FUN_ffff0fe0
                    (param_1,-param_1,*(undefined4 *)(DAT_003391ec + 0x3391dc),0xffffffff);
  *(int *)((int)uVar1 + extraout_r2) = (int)((ulonglong)uVar1 >> 0x20);
  return extraout_r3;
}

// ---- FUN_000182c8 @ 000182c8 ----

void FUN_000182c8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  int local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  int aiStack_144 [33];
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined1 auStack_b0 [127];
  undefined4 local_31;
  int local_2d;
  int local_29;
  int local_25;
  undefined1 local_21;
  
  uVar1 = *(undefined2 *)(param_1 + 0x80);
  piVar8 = aiStack_144 + 1;
  local_154 = 0;
  FUN_00331a80(&local_c0,0,0x20);
  local_bc = 2;
  local_b8 = 1;
  FUN_0030cea8(piVar8,0x10,DAT_0001845c + 0x1830c,uVar1);
  local_31 = FUN_00341064(param_1,piVar8,&local_c0,&local_154);
  if ((local_31 == 0) && (local_154 != 0)) {
    puVar4 = *(undefined4 **)(local_154 + 0x14);
    local_150 = *puVar4;
    uStack_14c = puVar4[1];
    uStack_148 = puVar4[2];
    aiStack_144[0] = puVar4[3];
    FUN_00343100(local_154);
    local_21 = 0;
    local_c0 = local_150;
    local_bc = uStack_14c;
    local_b8 = uStack_148;
    iStack_b4 = aiStack_144[0];
    local_2d = local_31;
    local_29 = local_31;
    local_25 = local_31;
    FUN_00332564(auStack_b0,param_1,0x7f);
    local_31._0_3_ = CONCAT21(*(undefined2 *)(param_1 + 0x80),(undefined1)local_31);
    local_2d._1_3_ = (undefined3)*(undefined4 *)(param_1 + 0x88);
    local_29._0_1_ = (undefined1)((uint)*(undefined4 *)(param_1 + 0x88) >> 0x18);
    uVar10 = FUN_003342d0(0);
    uVar5 = *(uint *)(param_1 + 0x84);
    iVar9 = *(int *)(param_1 + 0x8c);
    iVar2 = uVar5 + (uint)uVar10;
    local_29._1_3_ = (undefined3)iVar2;
    iVar3 = (int)((ulonglong)uVar10 >> 0x20) + ((int)uVar5 >> 0x1f) +
            (uint)CARRY4(uVar5,(uint)uVar10);
    local_25._1_3_ = (undefined3)iVar3;
    local_25 = CONCAT31(local_25._1_3_,(char)((uint)iVar2 >> 0x18));
    local_21 = (undefined1)((uint)iVar3 >> 0x18);
    if (iVar9 < 1) {
      iVar9 = 8;
    }
    else if (0x1f < iVar9) {
      iVar9 = 0x20;
    }
    iVar2 = DAT_00018460 + 0x183f8;
    piVar6 = piVar8;
    do {
      iVar3 = FUN_003240c8(piVar6,0,iVar2,&local_c0);
      piVar7 = piVar6 + 1;
      if (iVar3 != 0) {
        *piVar6 = 0;
      }
      piVar6 = piVar7;
    } while (piVar7 != piVar8 + iVar9);
    piVar8 = aiStack_144;
    do {
      while( true ) {
        piVar8 = piVar8 + 1;
        if (*piVar8 == 0) break;
        FUN_003252b8(*piVar8,0);
        if (aiStack_144 + iVar9 == piVar8) {
          return;
        }
      }
    } while (aiStack_144 + iVar9 != piVar8);
  }
  return;
}

// ---- FUN_0033def0 @ 0033def0 ----

uint FUN_0033def0(uint param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  int extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  int *extraout_r3;
  int extraout_r3_00;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar4 = **(uint **)(DAT_0033e074 + 0x33df04 + DAT_0033e078);
  software_interrupt(0);
  uVar3 = param_1;
  if (0xfffff000 < param_1) {
    uVar5 = thunk_EXT_FUN_ffff0fe0(param_1,param_2,DAT_0033e084);
    param_2 = (int)((ulonglong)uVar5 >> 0x20);
    uVar1 = (uint)uVar5;
    *(uint *)(uVar1 + *(int *)(extraout_r2 + 0x33df74)) = -param_1;
    if (param_1 == 0xffffffa4 && param_2 == 1) {
      if (param_3 < 0x41) {
        if (0x3e < param_3) {
          param_2 = 1;
          software_interrupt(0);
          if (param_1 < 0xfffff001) goto LAB_0033df30;
          *(uint *)(uVar1 + *(int *)(DAT_0033e08c + 0x33e048)) = -param_1;
          uVar1 = param_1;
        }
      }
      else if (param_3 - 0x42U < 2) {
        if (param_5 < 0x10) {
          uVar2 = 0x16;
        }
        else {
          if (extraout_r3[1] == *extraout_r3 >> 0x1f) {
            param_2 = 1;
            software_interrupt(0);
            if (0xfffff000 < param_1) {
              *(uint *)(uVar1 + *(int *)(DAT_0033e088 + 0x33e004)) = -param_1;
              uVar3 = 0xffffffff;
            }
            goto LAB_0033df30;
          }
          uVar2 = 0x4b;
        }
        uVar5 = thunk_EXT_FUN_ffff0fe0(uVar1,param_2,uVar2,DAT_0033e090);
        param_2 = (int)((ulonglong)uVar5 >> 0x20);
        *(undefined4 *)((uint)uVar5 + *(int *)(extraout_r3_00 + 0x33e064)) = extraout_r2_00;
        uVar1 = (uint)uVar5;
      }
    }
    param_1 = uVar1;
    uVar3 = 0xffffffff;
  }
LAB_0033df30:
  uVar4 = uVar4 ^ **(uint **)(DAT_0033e080 + 0x33df40 + DAT_0033e078);
  if (uVar4 != 0) {
    FUN_0033e6e0(param_1,param_2,uVar4,0);
  }
  return uVar3;
}

// ---- FUN_00309268 @ 00309268 ----

void FUN_00309268(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 extraout_r2;
  int extraout_r3;
  uint uVar4;
  undefined8 uVar5;
  int iStack_124;
  uint auStack_120 [32];
  int local_a0;
  undefined4 local_98 [35];
  uint local_c;
  
  uVar3 = (uint)(param_2 == -1);
  uVar4 = param_1 - 1;
  if (0x3f < uVar4) {
    uVar3 = 1;
  }
  local_c = **(uint **)(DAT_00309368 + 0x309288 + DAT_0030936c);
  if ((uVar3 == 0) && (1 < param_1 - 0x20U)) {
    auStack_120[0] = uVar3;
    auStack_120[1] = uVar3;
    iVar1 = (int)uVar4 >> 5;
    uVar3 = 1 << (uVar4 & 0x1f);
    auStack_120[iVar1] = auStack_120[iVar1] | uVar3;
    local_a0 = (uint)((uVar3 & *(uint *)(DAT_00309378 + 0x309338 + iVar1 * 4)) == 0) << 0x1c;
    iStack_124 = param_2;
    uVar5 = FUN_003093bc(param_1,&iStack_124,local_98);
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if (-1 < (int)uVar5) goto LAB_003092c4;
  }
  else {
    uVar5 = thunk_EXT_FUN_ffff0fe0(param_1,param_2,0x16,*(undefined4 *)(DAT_00309370 + 0x3092bc));
    uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    *(undefined4 *)((int)uVar5 + extraout_r3) = extraout_r2;
  }
  local_98[0] = 0xffffffff;
LAB_003092c4:
  uVar3 = local_c ^ **(uint **)(DAT_00309374 + 0x3092d4 + DAT_0030936c);
  if (uVar3 != 0) {
    FUN_0033e6e0(local_98[0],uVar2,uVar3,0);
  }
  return;
}

// ---- FUN_00017600 @ 00017600 ----

undefined4 FUN_00017600(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [64];
  int local_60;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_000177d0 + 0x1761c,7);
  if (iVar1 == 0) {
    param_1 = param_1 + 7;
  }
  FUN_00331a80(auStack_a0,0,0x40);
  piVar5 = &local_a4;
  local_a8 = 0;
  local_a4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_000177d4 + 0x17654,auStack_a0,&local_a8,piVar5);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined1 *)(param_2 + 0x4b) = 0;
    FUN_00332564(param_2,auStack_a0,0x3f);
    iVar1 = local_a8;
    if (0xfffe < local_a8 - 1U) {
      iVar1 = 0x35;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    iVar1 = local_a4;
    if (local_a4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_000176f8;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_000176f8:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_000177d8 + 0x17724;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_60,bVar4,piVar5), iVar2 == 1) {
      if ((local_60 == 0x3d6e656c) && (iVar2 = FUN_0030bd64(auStack_5c,0,10), 0 < iVar2)) {
        if (0x577 < iVar2) {
          iVar2 = 0x578;
        }
        *(int *)(param_2 + 0x48) = iVar2;
      }
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00017780;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00017780:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_00339154 @ 00339154 ----

void FUN_00339154(undefined4 param_1)

{
  FUN_0036bc28(param_1,0,0,0,0,0,6);
  return;
}

// ---- FUN_00337458 @ 00337458 ----

undefined4 FUN_00337458(char *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  undefined4 extraout_r2;
  int extraout_r2_00;
  int extraout_r3;
  undefined4 extraout_r3_00;
  uint uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStack_88 [16];
  uint local_78;
  uint local_58;
  uint local_14;
  
  if (*param_1 == '\0') {
    uVar6 = thunk_EXT_FUN_ffff0fe0(param_1,2,*(undefined4 *)(DAT_00337498 + 0x337488));
    *(int *)((int)uVar6 + extraout_r2_00) = (int)((ulonglong)uVar6 >> 0x20);
    return extraout_r3_00;
  }
  uVar6 = FUN_0033abfc(param_1,DAT_00337494);
  uVar4 = (uint)((ulonglong)uVar6 >> 0x20);
  iVar3 = (int)uVar6;
  local_14 = **(uint **)(DAT_00337404 + 0x337334 + DAT_00337408);
  if (-1 < iVar3) {
    uVar6 = FUN_0033970c(iVar3,auStack_88,DAT_00337404 + 0x337334,0);
    if (-1 < (int)uVar6) {
      if ((local_78 & 0xf000) == 0x4000) {
        uVar4 = local_58;
        if (local_58 < 0x8000) {
          uVar4 = 0x8000;
        }
        if (0xfffff < uVar4) {
          uVar4 = 0x100000;
        }
        lVar5 = FUN_0032e808(uVar4 + 0x20);
        piVar1 = (int *)lVar5;
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar3;
          piVar1[1] = 0;
          piVar1[2] = uVar4;
          piVar1[3] = 0;
          piVar1[4] = 0;
          piVar1[5] = 0;
          piVar1[6] = 0;
          goto LAB_003373b0;
        }
      }
      else {
        iVar2 = thunk_EXT_FUN_ffff0fe0
                          ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x14,
                           *(undefined4 *)(DAT_00337410 + 0x3373ec));
        *(undefined4 *)(iVar2 + extraout_r3) = extraout_r2;
      }
    }
    FUN_0033a9cc(iVar3);
    uVar4 = extraout_r1;
  }
  lVar5 = (ulonglong)uVar4 << 0x20;
LAB_003373b0:
  uVar4 = local_14 ^ **(uint **)(DAT_0033740c + 0x3373c0 + DAT_00337408);
  if (uVar4 == 0) {
    return (int)lVar5;
  }
  FUN_0033e6e0((int)lVar5,(int)((ulonglong)lVar5 >> 0x20),uVar4,0);
}

// ---- FUN_0033daac @ 0033daac ----

void FUN_0033daac(void)

{
  FUN_0036bc28();
  return;
}

// ---- FUN_0033a6a0 @ 0033a6a0 ----

void FUN_0033a6a0(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = **(int **)(DAT_0033a74c + 0x33a6c0 + DAT_0033a750);
  if (((param_2 & 0x40) != 0) || (uVar2 = 0, (DAT_0033a754 & ~param_2) == 0)) {
    uVar2 = param_3;
  }
  FUN_0036bc28(0xffffff9c,param_1,param_2 | 0x20000,uVar2,0,0,DAT_0033a758);
  if (iVar1 == **(int **)(DAT_0033a75c + 0x33a714 + DAT_0033a750)) {
    return;
  }
  FUN_0033e6e0();
}

// ---- FUN_0033d8d0 @ 0033d8d0 ----

uint FUN_0033d8d0(uint param_1,int param_2,int param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int extraout_r2;
  int *extraout_r3;
  undefined8 uVar3;
  int local_38;
  int local_34;
  undefined4 local_30;
  uint local_2c;
  
  local_2c = **(uint **)(DAT_0033da6c + 0x33d8e8 + DAT_0033da70);
  software_interrupt(0);
  uVar1 = param_1;
  if (0xfffff000 < param_1) {
    uVar3 = thunk_EXT_FUN_ffff0fe0(param_1,param_2,DAT_0033da7c);
    param_2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar2 = (uint)uVar3;
    *(uint *)(uVar2 + *(int *)(extraout_r2 + 0x33d958)) = -param_1;
    if (param_1 == 0xffffffa4 && param_2 == 1) {
      if (param_3 < 0x41) {
        if (0x3e < param_3) {
          param_2 = 1;
          software_interrupt(0);
          if (param_1 < 0xfffff001) goto LAB_0033d914;
          *(uint *)(uVar2 + *(int *)(DAT_0033da80 + 0x33da34)) = -param_1;
          uVar2 = param_1;
        }
      }
      else if (param_3 - 0x42U < 2) {
        param_2 = 1;
        local_30 = 8;
        software_interrupt(0);
        if (param_1 < 0xfffff001) {
          if (-1 < (int)param_1) {
            if (*param_5 < 0x10) {
              uVar3 = FUN_00331450(extraout_r3,&local_38,8,&local_38);
              param_2 = (int)((ulonglong)uVar3 >> 0x20);
              uVar1 = (uint)uVar3;
            }
            else {
              extraout_r3[2] = local_34;
              extraout_r3[3] = local_34 >> 0x1f;
              *extraout_r3 = local_38;
              extraout_r3[1] = local_38 >> 0x1f;
              *param_5 = 0x10;
            }
          }
        }
        else {
          *(uint *)(uVar2 + *(int *)(DAT_0033da84 + 0x33da60)) = -param_1;
          param_1 = 0xffffffff;
        }
        goto LAB_0033d914;
      }
    }
    param_1 = 0xffffffff;
    uVar1 = uVar2;
  }
LAB_0033d914:
  uVar2 = local_2c ^ **(uint **)(DAT_0033da78 + 0x33d924 + DAT_0033da70);
  if (uVar2 != 0) {
    FUN_0033e6e0(uVar1,param_2,uVar2,0);
  }
  return param_1;
}

// ---- FUN_00014098 @ 00014098 ----

undefined4 FUN_00014098(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  int *piVar5;
  int local_a8;
  int local_a4;
  undefined1 auStack_a0 [64];
  int local_60;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_00014268 + 0x140b4,8);
  if (iVar1 == 0) {
    param_1 = param_1 + 8;
  }
  FUN_00331a80(auStack_a0,0,0x40);
  piVar5 = &local_a4;
  local_a8 = 0;
  local_a4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_0001426c + 0x140ec,auStack_a0,&local_a8,piVar5);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined1 *)(param_2 + 0x4b) = 0;
    FUN_00332564(param_2,auStack_a0,0x3f);
    iVar1 = local_a8;
    if (0xfffe < local_a8 - 1U) {
      iVar1 = 0x50;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    iVar1 = local_a4;
    if (local_a4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00014190;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00014190:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_00014270 + 0x141bc;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_60,bVar4,piVar5), iVar2 == 1) {
      if ((local_60 == 0x3d6e656c) && (iVar2 = FUN_0030bd64(auStack_5c,0,10), 0 < iVar2)) {
        if (0x577 < iVar2) {
          iVar2 = 0x578;
        }
        *(int *)(param_2 + 0x48) = iVar2;
      }
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00014218;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00014218:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_000144fc @ 000144fc ----

undefined4 FUN_000144fc(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  int *piVar6;
  uint local_a8;
  int local_a4;
  undefined1 auStack_a0 [64];
  int local_60;
  undefined1 auStack_5c [64];
  
  iVar1 = FUN_003322d8(param_1,DAT_000146c4 + 0x14518,5);
  if (iVar1 == 0) {
    param_1 = param_1 + 5;
  }
  FUN_00331a80(auStack_a0,0,0x40);
  piVar6 = &local_a4;
  local_a8 = 0;
  local_a4 = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_000146c8 + 0x14550,auStack_a0,&local_a8,piVar6);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined1 *)(param_2 + 0x4b) = 0;
    FUN_00332564(param_2,auStack_a0,0x3f);
    uVar5 = local_a8;
    if (0xffff < local_a8) {
      uVar5 = 0;
    }
    *(short *)(param_2 + 0x40) = (short)uVar5;
    iVar1 = local_a4;
    if (local_a4 < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    iVar1 = 3;
    do {
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_000145ec;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_000145ec:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_000146cc + 0x14618;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_60,bVar4,piVar6), iVar2 == 1) {
      if ((local_60 == 0x3d6e656c) && (iVar2 = FUN_0030bd64(auStack_5c,0,10), 0 < iVar2)) {
        if (0x577 < iVar2) {
          iVar2 = 0x578;
        }
        *(int *)(param_2 + 0x48) = iVar2;
      }
      bVar4 = *param_1;
      if (bVar4 == 9 || (bVar4 & 0xdf) == 0) goto LAB_00014674;
      do {
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      } while (bVar4 != 9 && (bVar4 & 0xdf) != 0);
      if (bVar4 == 9 || bVar4 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar4 = *param_1;
LAB_00014674:
        } while (bVar4 == 9 || bVar4 == 0x20);
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_003389f8 @ 003389f8 ----

void FUN_003389f8(Elf32_Ehdr *param_1)

{
  int iVar1;
  int iVar2;
  Elf32_Ehdr *pEVar3;
  Elf32_Ehdr *pEVar4;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  undefined1 *puVar7;
  undefined8 uVar8;
  Elf32_Ehdr *local_44 [2];
  char acStack_3c [32];
  uint local_1c;
  
  iVar5 = DAT_00339078 + 0x338a08;
  local_1c = **(uint **)(iVar5 + DAT_0033907c);
  pEVar4 = DAT_00339084;
  pEVar3 = param_1;
  if ((int)param_1 < 0x8c) {
    if ((int)param_1 < 0x8a) {
      if (param_1 == (Elf32_Ehdr *)0x3) {
        uVar8 = FUN_0033abfc(DAT_003390b0 + 0x338c54,0x80000,0);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        iVar1 = (int)uVar8;
        if (iVar1 != -1) {
LAB_00338ba0:
          do {
            iVar2 = FUN_0033adac(iVar1,(Elf32_Ehdr *)acStack_3c,0x1f);
            if (iVar2 != -1) {
              uVar8 = FUN_0033a9cc(iVar1);
              iVar5 = (int)((ulonglong)uVar8 >> 0x20);
              pEVar4 = (Elf32_Ehdr *)uVar8;
              if (iVar2 < 1) goto LAB_00338c24;
              acStack_3c[iVar2] = '\0';
              uVar8 = FUN_0030bd64((Elf32_Ehdr *)acStack_3c,local_44,10);
              iVar5 = (int)((ulonglong)uVar8 >> 0x20);
              pEVar4 = (Elf32_Ehdr *)uVar8;
              if ((local_44[0] == (Elf32_Ehdr *)acStack_3c) ||
                 ((code)local_44[0]->e_ident_magic_num != (code)0xa &&
                  (code)local_44[0]->e_ident_magic_num != (code)0x0)) goto LAB_00338c24;
              goto LAB_00338aac;
            }
            iVar5 = thunk_EXT_FUN_ffff0fe0();
          } while (*(int *)(iVar5 + *(int *)(extraout_r3 + 0x338bb8)) == 4);
          uVar8 = FUN_0033a9cc(iVar1);
          iVar5 = (int)((ulonglong)uVar8 >> 0x20);
          pEVar4 = (Elf32_Ehdr *)uVar8;
LAB_00338c24:
          pEVar3 = pEVar4;
          if (param_1 < (Elf32_Ehdr *)0x2e) {
            (*(code *)(*(short *)(DAT_003390ac + 0x338c30 + (int)param_1 * 2) * 4 + 0x338c44))();
            return;
          }
switchD_00338c3c_caseD_29:
          uVar8 = thunk_EXT_FUN_ffff0fe0(pEVar3,iVar5,0x16,*(undefined4 *)(DAT_003390c0 + 0x338cd8))
          ;
          iVar5 = (int)((ulonglong)uVar8 >> 0x20);
          *(undefined4 *)((int)uVar8 + extraout_r3_00) = extraout_r2;
          goto switchD_00338b04_caseD_4c;
        }
        pEVar4 = &Elf32_Ehdr_00010000;
      }
      else if (param_1 == (Elf32_Ehdr *)0x22) {
        uVar8 = FUN_0033b28c(0xb,local_44);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        pEVar4 = local_44[0];
        if ((int)uVar8 != 0) {
          uVar8 = FUN_0033abfc(DAT_003390a4 + 0x338b94,0x80000);
          iVar5 = (int)((ulonglong)uVar8 >> 0x20);
          iVar1 = (int)uVar8;
          if (iVar1 == -1) goto switchD_00338b04_caseD_4c;
          goto LAB_00338ba0;
        }
      }
      else if (param_1 == (Elf32_Ehdr *)0x0) {
        uVar8 = FUN_0033b28c(3,local_44);
        iVar5 = (int)((ulonglong)uVar8 >> 0x20);
        if (((int)uVar8 == 0) && ((Elf32_Ehdr *)&LAB_00080000 <= local_44[0])) {
          pEVar4 = (Elf32_Ehdr *)((uint)local_44[0] >> 2);
          if ((Elf32_Ehdr *)0x5fffff < pEVar4) {
            pEVar4 = (Elf32_Ehdr *)0x600000;
          }
        }
        else {
          pEVar4 = (Elf32_Ehdr *)(code *)0x20000;
        }
      }
      else {
        if (0x7c < (int)param_1) goto LAB_00338f80;
        if ((int)param_1 < 0x47) {
          if ((int)param_1 < 0x2e) {
            pEVar4 = param_1;
            if ((int)param_1 < 0) goto switchD_00338c3c_caseD_29;
            goto LAB_00338c24;
          }
          uVar6 = 1 << ((uint)&param_1[-1].e_ident_version & 0xff);
          if ((uVar6 & DAT_003390e0) != 0) goto switchD_00338b04_caseD_4c;
          if ((uVar6 & DAT_003390e4) == 0) {
            if ((uVar6 & DAT_003390e8) == 0) goto switchD_00338c3c_caseD_29;
            pEVar4 = (Elf32_Ehdr *)0x400;
          }
        }
        else {
          if (&param_1[-2].e_shoff < (dword *)0x35) {
            (*(code *)(*(short *)(DAT_00339090 + 0x338af8 + (int)&param_1[-2].e_shoff * 2) * 4 +
                      0x338b0c))();
            return;
          }
          pEVar4 = (Elf32_Ehdr *)0x100;
        }
      }
    }
  }
  else if (param_1 == (Elf32_Ehdr *)0xf9) {
    pEVar4 = (Elf32_Ehdr *)**(undefined4 **)(DAT_00339080 + 0x338a30 + DAT_00339088);
    if (pEVar4 == (Elf32_Ehdr *)0x0) {
      uVar6 = local_1c ^ **(uint **)(DAT_00339094 + 0x338b38 + DAT_0033907c);
      if (uVar6 == 0) {
        FUN_003560c4(DAT_003390a0 + 0x338b68,DAT_0033909c + 0x338b64,0x57,DAT_00339098 + 0x338b60);
      }
      goto LAB_00338fe4;
    }
  }
  else if (param_1 == (Elf32_Ehdr *)0xfa) {
    iVar1 = **(int **)(DAT_00339080 + 0x338a30 + DAT_00339088);
    if (iVar1 == 0) {
      uVar6 = local_1c ^ **(uint **)(DAT_00339114 + 0x33903c + DAT_0033907c);
      pEVar4 = (Elf32_Ehdr *)0x0;
      if (uVar6 == 0) {
        FUN_003560c4(DAT_00339120 + 0x33906c,DAT_0033911c + 0x339068,0x19,DAT_00339118 + 0x339064);
      }
      goto LAB_00338fe4;
    }
    if (iVar1 < 0x800) {
      pEVar4 = (Elf32_Ehdr *)0x2000;
    }
    else {
      pEVar4 = (Elf32_Ehdr *)(iVar1 << 2);
    }
  }
  else if (param_1 != (Elf32_Ehdr *)0x95) {
    if (0xfa < (int)param_1) goto switchD_00338c3c_caseD_29;
LAB_00338f80:
    if (0xb1 < (int)param_1) {
      puVar7 = (undefined1 *)((int)&param_1[-4].e_phoff + 2);
      if (puVar7 < &DAT_00000045) {
        (*(code *)(*(short *)(DAT_003390fc + 0x338f98 + (int)puVar7 * 2) * 4 + 0x338fac))();
        return;
      }
      goto switchD_00338c3c_caseD_29;
    }
    if ((int)param_1 < 0x99) {
      uVar6 = 1 << ((uint)((int)&param_1[-3].e_phoff + 3) & 0xff);
      if ((DAT_00339100 & uVar6) != 0) goto switchD_00338b04_caseD_4c;
      if ((uVar6 & 0x73) == 0) {
        if ((uVar6 & 0x1180) == 0) goto switchD_00338c3c_caseD_29;
      }
      else {
switchD_00338b04_caseD_5b:
        pEVar4 = (Elf32_Ehdr *)0x1;
      }
    }
    else {
      uVar6 = 1 << ((uint)(param_1[-3].e_ident_magic_str + 2) & 0xff);
      if ((DAT_003390b4 & uVar6) == 0) {
        if ((uVar6 & DAT_003390b8) == 0) {
          if ((uVar6 & DAT_003390bc) != 0) goto switchD_00338b04_caseD_5b;
          goto switchD_00338c3c_caseD_29;
        }
      }
      else {
switchD_00338b04_caseD_4c:
        pEVar4 = (Elf32_Ehdr *)0xffffffff;
      }
    }
  }
LAB_00338aac:
  uVar6 = local_1c ^ **(uint **)(DAT_0033908c + 0x338abc + DAT_0033907c);
  if (uVar6 == 0) {
    return;
  }
LAB_00338fe4:
  FUN_0033e6e0(pEVar4,iVar5,uVar6,0);
}

// ---- FUN_0030b288 @ 0030b288 ----

void FUN_0030b288(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int *piVar3;
  int *extraout_r2;
  int iVar4;
  bool bVar5;
  
  piVar3 = (int *)(DAT_0030b328 + 0x30b298);
  uVar1 = 1;
  do {
    iVar4 = *piVar3;
    bVar5 = true;
    if (iVar4 != 0) goto LAB_0030b2c4;
    (*(code *)&SUB_ffff0fc0)(0,uVar1);
    uVar1 = extraout_r1;
    piVar3 = extraout_r2;
  } while (!bVar5);
  iVar4 = 0;
LAB_0030b2c4:
  if (iVar4 != 0) {
    FUN_00322098(piVar3);
  }
  piVar3 = (int *)(DAT_0030b330 + 0x30b2e4);
  FUN_0030b8b4(param_1,DAT_0030b32c + 0x30b2dc);
  iVar4 = *piVar3;
  do {
    iVar2 = iVar4;
    iVar4 = FUN_003037d4(piVar3,iVar2,0);
  } while (iVar4 != iVar2);
  if (iVar2 < 2) {
    return;
  }
  FUN_00322194(DAT_0030b334 + 0x30b31c);
  return;
}

// ---- FUN_00012670 @ 00012670 ----

void FUN_00012670(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  byte local_50 [68];
  
  local_58 = param_3[1];
  local_5c = *param_3;
  local_54 = param_3[2];
  local_90 = DAT_00012730;
  uStack_8c = DAT_00012734;
  local_88 = DAT_00012738;
  uStack_84 = DAT_0001273c;
  local_80 = *param_2;
  local_7c = param_2[1];
  local_78 = param_2[2];
  local_74 = param_2[3];
  local_70 = param_2[4];
  local_6c = param_2[5];
  local_68 = param_2[6];
  local_64 = param_2[7];
  local_60 = param_4;
  FUN_00012304(local_50,&local_90);
  pbVar3 = (byte *)((int)&local_54 + 3);
  pbVar2 = (byte *)((int)param_2 + -1);
  pbVar1 = (byte *)(param_1 + -1);
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar3 ^ *pbVar2;
  } while (pbVar3 != local_50 + 0x1f);
  return;
}

// ---- FUN_0033d860 @ 0033d860 ----

void FUN_0033d860(void)

{
  FUN_0036bc28();
  return;
}

// ---- FUN_003396f0 @ 003396f0 ----

uint FUN_003396f0(uint param_1)

{
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff000) {
    return param_1;
  }
  uVar1 = (*(code *)&SUB_ffff0fe0)(0xffff0fff,-param_1);
  *(int *)((int)uVar1 + *(int *)(DAT_0034a240 + 0x34a238)) = (int)((ulonglong)uVar1 >> 0x20);
  return 0xffffffff;
}

// ---- FUN_0033c020 @ 0033c020 ----

uint FUN_0033c020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 uint *param_5)

{
  int iVar1;
  int extraout_r2;
  int extraout_r2_00;
  uint extraout_r3;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_2c;
  
  local_2c = **(uint **)(DAT_0033c234 + 0x33c038 + DAT_0033c238);
  if (param_5 == (uint *)0x0) {
    uVar2 = FUN_0036bc28();
    uVar3 = uVar2;
  }
  else {
    uVar2 = param_5[1];
    uVar3 = param_5[2];
    uVar4 = *param_5;
    if ((int)(uVar3 | uVar2) < 0) {
      uVar8 = thunk_EXT_FUN_ffff0fe0(param_1,0x16,*(undefined4 *)(DAT_0033c25c + 0x33c224));
      uVar2 = (uint)uVar8;
      *(int *)(uVar2 + extraout_r2_00) = (int)((ulonglong)uVar8 >> 0x20);
      uVar3 = 0xffffffff;
    }
    else {
      uVar5 = (int)((longlong)(int)uVar3 * (longlong)DAT_0033c23c >> 0x32) - ((int)uVar3 >> 0x1f);
      iVar7 = 0x7fffffff - uVar2;
      iVar1 = (int)uVar5 >> 0x1f;
      if ((int)(iVar7 - (iVar1 + (uint)(~uVar4 < uVar5))) < 0 ==
          (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)(~uVar4 < uVar5)))) {
        uVar6 = uVar4 + uVar5;
        local_3c = iVar1 + uVar2 + (uint)CARRY4(uVar4,uVar5);
        iVar1 = (uVar3 + uVar5 * -1000000) * 1000;
        local_40 = uVar6;
        local_38 = iVar1;
        if (uVar2 == (int)uVar4 >> 0x1f) {
          uVar3 = FUN_0036bc28();
          iVar7 = DAT_0033c248;
          *param_5 = uVar6;
          uVar4 = (int)((longlong)iVar1 * (longlong)iVar7 >> 0x26) - (iVar1 >> 0x1f);
          uVar2 = (int)uVar4 >> 0x1f;
          param_5[1] = (int)uVar6 >> 0x1f;
          param_5[2] = uVar4;
          param_5[3] = uVar2;
          goto LAB_0033c12c;
        }
      }
      else {
        local_38 = DAT_0033c240;
        local_40 = 0xffffffff;
        local_3c = 0x7fffffff;
      }
      uVar8 = FUN_0036bc28(param_1,param_2,param_3,param_4,&local_40,0,DAT_0033c244);
      uVar3 = (uint)uVar8;
      if (((int)uVar3 < 0) &&
         (uVar2 = thunk_EXT_FUN_ffff0fe0(uVar3,(int)((ulonglong)uVar8 >> 0x20),DAT_0033c254),
         uVar3 = extraout_r3, *(int *)(uVar2 + *(int *)(extraout_r2 + 0x33c1f8)) == 0x26)) {
        *(undefined4 *)(uVar2 + *(int *)(DAT_0033c258 + 0x33c210)) = 0x4b;
        uVar3 = extraout_r3;
      }
      else {
        uVar2 = (int)((longlong)DAT_0033c248 * (longlong)local_38 >> 0x26) - (local_38 >> 0x1f);
        *param_5 = local_40;
        param_5[1] = local_3c;
        param_5[2] = uVar2;
        param_5[3] = (int)uVar2 >> 0x1f;
        uVar2 = local_40;
      }
    }
  }
LAB_0033c12c:
  uVar4 = local_2c ^ **(uint **)(DAT_0033c250 + 0x33c13c + DAT_0033c238);
  if (uVar4 == 0) {
    return uVar3;
  }
  FUN_0033e6e0(uVar2,uVar4,0);
}

// ---- FUN_00309770 @ 00309770 ----

int FUN_00309770(char *param_1,int param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 extraout_r2;
  uint uVar11;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int extraout_r3_04;
  char *pcVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  undefined8 uVar16;
  int local_c5c;
  uint local_c58;
  int local_c4c;
  char *local_c48;
  int local_c44;
  char local_c40;
  char acStack_c3f [1023];
  undefined1 *local_840;
  uint local_83c;
  undefined1 auStack_838 [1024];
  char *local_438;
  int local_434;
  char local_430 [1028];
  int local_2c;
  
  pcVar2 = (char *)(DAT_00309e98 + 0x309790);
  local_2c = **(int **)(pcVar2 + DAT_00309e9c);
  pcVar8 = &local_c40;
  pcVar9 = local_430;
  local_c44 = 0x400;
  local_83c = 0x400;
  local_434 = 0x400;
  local_840 = auStack_838;
  local_438 = pcVar9;
  local_c48 = pcVar8;
  if (param_1 == (char *)0x0) {
    uVar10 = 0x16;
  }
  else {
    if (*param_1 != '\0') {
      if (*param_1 == '/') {
        pcVar9 = acStack_c3f;
        local_c40 = '/';
        local_c5c = 0;
        local_c58 = 0;
        goto LAB_003098b8;
      }
      do {
        pcVar8 = local_c48;
        iVar15 = FUN_00339b98(local_c48,local_c44);
        if (iVar15 != 0) {
          pcVar2 = (char *)FUN_00332210(pcVar8);
          pcVar9 = pcVar8 + (int)pcVar2;
          if (*param_1 == '\0') goto LAB_003099bc;
          local_c5c = 0;
          local_c58 = 0;
          cVar5 = *param_1;
          goto joined_r0x00309ab0;
        }
        pcVar2 = (char *)thunk_EXT_FUN_ffff0fe0();
        pcVar9 = pcVar8;
        if (*(int *)(pcVar2 + *(int *)(extraout_r3 + 0x30981c)) != 0x22) goto LAB_00309abc;
        iVar15 = FUN_00330c2c(&local_c48);
      } while (iVar15 != 0);
      goto LAB_00309834;
    }
    uVar10 = 2;
    pcVar9 = (char *)0x0;
  }
  iVar15 = thunk_EXT_FUN_ffff0fe0(pcVar2,pcVar9,uVar10,DAT_00309ea8);
  param_2 = 0;
  *(undefined4 *)(iVar15 + *(int *)(extraout_r3_00 + 0x309a0c)) = extraout_r2;
  goto LAB_0030985c;
joined_r0x00309ab0:
  pcVar7 = param_1;
  if (cVar5 != '/') goto LAB_003098d8;
LAB_003098b8:
  while( true ) {
    do {
      param_1 = param_1 + 1;
      cVar5 = *param_1;
    } while (cVar5 == '/');
    pcVar7 = param_1;
    if (cVar5 == '\0') goto LAB_003099bc;
LAB_003098d8:
    do {
      pcVar12 = param_1;
      param_1 = pcVar12 + 1;
      cVar6 = *param_1;
    } while (cVar6 != '\0' && cVar6 != '/');
    iVar15 = (int)param_1 - (int)pcVar7;
    if (iVar15 == 0) goto LAB_003099bc;
    if (iVar15 != 1) break;
    if (cVar5 != '.') {
LAB_00309908:
      pcVar2 = pcVar9;
      if (pcVar9[-1] != '/') {
        pcVar2 = pcVar9 + 1;
        *pcVar9 = '/';
      }
      pcVar9 = pcVar8 + (local_c44 - (int)pcVar2);
      goto joined_r0x0030992c;
    }
    if (cVar6 == '\0') goto LAB_003099bc;
  }
  if ((iVar15 != 2 || cVar5 != '.') || (pcVar7[1] != '.')) goto LAB_00309908;
  pcVar7 = pcVar8 + 1;
  if ((pcVar9 <= pcVar7) || (pcVar9 = pcVar9 + -1, pcVar9 <= pcVar8)) {
    if (cVar6 == '\0') goto LAB_003099c0;
    goto LAB_003098b8;
  }
  do {
    pcVar7 = pcVar9 + -1;
    if (*pcVar7 == '/') break;
    pcVar9 = pcVar7;
  } while (pcVar7 != pcVar8);
  goto LAB_00309c90;
joined_r0x0030992c:
  if ((char *)(iVar15 + 2) <= pcVar9) goto LAB_00309a20;
  iVar3 = FUN_00330ca0(&local_c48);
  if (iVar3 == 0) goto LAB_00309834;
  pcVar9 = (char *)(local_c44 - ((int)pcVar2 - (int)pcVar8));
  pcVar2 = local_c48 + ((int)pcVar2 - (int)pcVar8);
  pcVar8 = local_c48;
  goto joined_r0x0030992c;
LAB_00309a20:
  iVar3 = FUN_00331450(pcVar2,pcVar7,iVar15);
  pcVar9 = (char *)(iVar3 + iVar15);
  *(undefined1 *)(iVar3 + iVar15) = 0;
  while (pcVar7 = local_438, iVar13 = local_434 + -1, iVar4 = FUN_0033a860(pcVar8,local_438,iVar13),
        iVar13 <= iVar4) {
    iVar4 = FUN_00330c2c(&local_438);
    if (iVar4 == 0) goto LAB_00309834;
  }
  if (iVar4 < 0) {
    cVar5 = *param_1;
    pcVar2 = param_1;
    do {
      if (cVar5 != '/') goto LAB_00309cbc;
      do {
        pcVar7 = pcVar2;
        cVar5 = pcVar7[1];
        pcVar2 = pcVar7 + 1;
      } while (cVar5 == '/');
      pcVar2 = pcVar7 + 2;
      if (cVar5 == '\0') goto LAB_00309d14;
      if (cVar5 != '.') goto LAB_00309cbc;
      cVar5 = pcVar7[2];
      if (cVar5 == '\0') goto LAB_00309d14;
    } while (cVar5 != '.');
    if (pcVar7[3] == '/' || pcVar7[3] == '\0') {
LAB_00309d14:
      FUN_00331450(pcVar9,DAT_00309ebc + 0x309d24,2);
      pcVar2 = (char *)FUN_003391f0(0xffffff9c,pcVar8,0,0x200);
      pcVar7 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar7 = (char *)0x1;
      }
    }
    else {
LAB_00309cbc:
      pcVar2 = (char *)thunk_EXT_FUN_ffff0fe0();
      pcVar7 = (char *)(*(int *)(pcVar2 + *(int *)(extraout_r3_02 + 0x309ccc)) + -0x16);
      if ((char *)(*(int *)(pcVar2 + *(int *)(extraout_r3_02 + 0x309ccc)) + -0x16) != (char *)0x0) {
        pcVar7 = (char *)0x1;
      }
    }
    if (pcVar7 != (char *)0x0) goto LAB_00309abc;
    cVar6 = pcVar12[1];
    goto LAB_00309c90;
  }
  local_c58 = local_c58 + 1;
  puVar14 = (uint *)(DAT_00309eb0 + 0x309b98);
  uVar11 = *puVar14;
  if (uVar11 == 0) {
    uVar11 = FUN_003389f8(0xad);
    *puVar14 = uVar11;
  }
  if ((int)uVar11 < 1) {
    uVar11 = 0x28;
  }
  else if (uVar11 < 0x28) {
    uVar11 = 0x28;
  }
  if (uVar11 < local_c58) {
    uVar16 = thunk_EXT_FUN_ffff0fe0(local_c58,iVar3,0x28,*(undefined4 *)(DAT_00309ec0 + 0x309e58));
    pcVar2 = (char *)uVar16;
    *(undefined4 *)(pcVar2 + extraout_r3_04) = extraout_r2_01;
    *(undefined1 *)((int)((ulonglong)uVar16 >> 0x20) + iVar15) = 0;
    goto joined_r0x00309e74;
  }
  pcVar7[iVar4] = '\0';
  iVar15 = FUN_00332210(param_1);
  uVar11 = iVar4 + iVar15;
  if (local_c5c == 0) {
    if (local_83c <= uVar11) {
      local_c4c = local_c5c;
LAB_00309c08:
      do {
        iVar3 = FUN_00330ca0(&local_840);
        if (iVar3 == 0) goto LAB_00309834;
      } while (local_83c <= uVar11);
      if (local_c5c != 0) goto LAB_00309d58;
    }
  }
  else {
    local_c4c = (int)param_1 - (int)local_840;
    if (local_83c <= uVar11) goto LAB_00309c08;
LAB_00309d58:
    param_1 = local_840 + local_c4c;
  }
  puVar1 = local_840;
  FUN_00331760(local_840 + iVar4,param_1,iVar15 + 1);
  pcVar2 = (char *)FUN_00331450(puVar1,pcVar7,iVar4);
  param_1 = pcVar2;
  if (*pcVar7 == '/') {
    *pcVar8 = '/';
    local_c5c = 1;
    cVar6 = *pcVar2;
    pcVar9 = pcVar8 + 1;
  }
  else {
    if ((pcVar8 + 1 < pcVar9) && (pcVar9 = pcVar9 + -1, pcVar8 < pcVar9)) {
      do {
        pcVar7 = pcVar9 + -1;
        if (*pcVar7 == '/') break;
        pcVar9 = pcVar7;
      } while (pcVar7 != pcVar8);
    }
    cVar6 = *pcVar2;
    local_c5c = 1;
  }
LAB_00309c90:
  cVar5 = cVar6;
  if (cVar6 == '\0') goto LAB_003099bc;
  goto joined_r0x00309ab0;
LAB_003099bc:
  pcVar7 = pcVar8 + 1;
LAB_003099c0:
  if ((pcVar7 < pcVar9) && (pcVar9[-1] == '/')) {
    pcVar9[-1] = '\0';
    if (param_2 != 0) {
LAB_003099dc:
      if (0x1000 < (int)pcVar9 - (int)pcVar8) {
        iVar15 = thunk_EXT_FUN_ffff0fe0(pcVar2,pcVar7,0x24,*(undefined4 *)(DAT_00309eb8 + 0x309d0c))
        ;
        *(undefined4 *)(iVar15 + extraout_r3_03) = extraout_r2_00;
        goto LAB_00309834;
      }
      FUN_0033203c(param_2,pcVar8);
      goto LAB_00309838;
    }
  }
  else {
    *pcVar9 = '\0';
    if (param_2 != 0) {
      pcVar9 = pcVar9 + 1;
      goto LAB_003099dc;
    }
  }
  param_2 = FUN_003321d4(local_c48);
  goto LAB_00309838;
LAB_00309abc:
  *pcVar9 = '\0';
joined_r0x00309e74:
  if (param_2 != 0) {
    uVar16 = thunk_EXT_FUN_ffff0fe0(pcVar2,pcVar8);
    iVar15 = *(int *)((int)uVar16 + *(int *)(extraout_r3_01 + 0x309ae0));
    if (((iVar15 == 2) || (iVar15 == 0xd)) &&
       ((int)(pcVar9 + (1 - (int)((ulonglong)uVar16 >> 0x20))) < 0x1001)) {
      FUN_0033203c(param_2);
    }
  }
LAB_00309834:
  param_2 = 0;
LAB_00309838:
  if (local_438 != local_430) {
    FUN_0032f02c();
  }
  if (local_840 != auStack_838) {
    FUN_0032f02c();
  }
LAB_0030985c:
  if (local_c48 != &local_c40) {
    FUN_0032f02c();
  }
  if (local_2c == **(int **)(DAT_00309ea4 + 0x309880 + DAT_00309e9c)) {
    return param_2;
  }
  FUN_0033e6e0();
}

// ---- FUN_00017274 @ 00017274 ----

void FUN_00017274(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int extraout_r1;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  int local_d4;
  int local_c8;
  uint local_bc [3];
  int local_b0;
  int local_ac;
  uint local_a8 [10];
  uint local_80 [10];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 auStack_2c [8];
  
  iVar1 = FUN_0033efb8(2,param_1,local_bc);
  if (iVar1 != 1) {
    return;
  }
  puVar9 = local_a8;
  puVar10 = (undefined4 *)(DAT_000175f0 + 0x172ac);
  puVar13 = (undefined4 *)(DAT_000175f0 + 0x172d4);
  iVar1 = 0;
  do {
    puVar10 = puVar10 + 1;
    iVar2 = FUN_0033efb8(2,*puVar10,puVar9);
    iVar12 = iVar1;
    if (iVar2 == 1) {
      uVar6 = *puVar9;
      iVar12 = iVar1 + 1;
      local_a8[iVar1] = uVar6;
      local_80[iVar1] =
           uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18
      ;
    }
    puVar9 = puVar9 + 1;
    iVar1 = iVar12;
  } while (puVar10 != puVar13);
  if (iVar12 == 0) {
    return;
  }
  uVar6 = FUN_003342d0(0);
  uVar3 = FUN_00337d80();
  uVar3 = uVar3 ^ uVar6 ^ 0xa77a0001;
  uVar16 = FUN_003342d0(0);
  uVar6 = *(uint *)(param_1 + 0x44);
  iVar1 = (int)((ulonglong)uVar16 >> 0x20) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar6,(uint)uVar16)
  ;
  local_c8 = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_c8) {
    local_58 = 1;
    iVar2 = FUN_0033def0(local_c8,0,3,&local_58);
    if (iVar2 == 0) {
      local_d4 = -1;
      iVar2 = 1;
      goto LAB_00017390;
    }
    FUN_00339154(local_c8);
    local_c8 = -1;
  }
  iVar2 = 0;
  local_d4 = FUN_0033e0c0(2,2,0x11);
LAB_00017390:
  puVar14 = (ushort *)(DAT_000175f4 + 0x173bc);
  while( true ) {
    uVar17 = FUN_003342d0(0);
    iVar5 = (int)((ulonglong)uVar17 >> 0x20);
    bVar15 = (uint)uVar17 < uVar6 + (uint)uVar16;
    if ((int)(iVar5 - (iVar1 + (uint)bVar15)) < 0 ==
        (SBORROW4(iVar5,iVar1) != SBORROW4(iVar5 - iVar1,(uint)bVar15))) break;
    uVar3 = uVar3 ^ uVar3 << 0xd;
    uVar3 = uVar3 ^ uVar3 >> 0x11;
    uVar3 = uVar3 ^ uVar3 << 5;
    FUN_00301d74(uVar3,iVar12);
    local_58 = CONCAT31(local_58._1_3_,0x1b);
    puVar10 = &local_58;
    do {
      uVar3 = uVar3 ^ uVar3 << 0xd;
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
      *(char *)puVar10 = (char)uVar3;
    } while ((undefined4 *)(auStack_2c + 3) != puVar10);
    if (iVar2 == 0) {
      if (-1 < local_d4) {
        local_bc[1] = 0x7b000002;
        local_bc[2] = local_a8[extraout_r1];
        local_b0 = iVar2;
        local_ac = iVar2;
        FUN_0033dec0(local_d4,&local_58,0x30,0);
      }
    }
    else {
      puVar4 = (ushort *)FUN_00331a80(DAT_000175f8 + 0x174b0,0,0x4c);
      uVar7 = local_80[extraout_r1];
      *(char *)(puVar4 + 2) = (char)local_bc[0];
      *(undefined1 *)((int)puVar4 + 3) = 0x4c;
      *(uint *)(puVar4 + 6) =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
      *(char *)((int)puVar4 + 5) = (char)(local_bc[0] >> 8);
      puVar4[3] = (ushort)((local_bc[0] >> 0x18) << 8) | (ushort)(local_bc[0] >> 0x10) & 0xff;
      *(undefined1 *)puVar4 = 0x45;
      puVar4[4] = 0x1140;
      iVar5 = DAT_000175fc;
      uVar7 = 0;
      do {
        puVar8 = puVar4 + 1;
        uVar7 = uVar7 + *puVar4;
        puVar4 = puVar8;
      } while (puVar8 != puVar14);
      if ((uVar7 >> 0x10 != 0) && (uVar7 = (uVar7 >> 0x10) + (uVar7 & 0xffff), uVar7 >> 0x10 != 0))
      {
        uVar7 = (uVar7 & 0xffff) + 1;
      }
      iVar11 = DAT_000175fc + 0x17544;
      local_bc[1] = 0x7b000002;
      puVar10 = (undefined4 *)(DAT_000175fc + 0x17560);
      local_ac = 0;
      *(ushort *)(DAT_000175fc + 0x1754e) = ~(ushort)uVar7;
      local_b0 = 0;
      *(ushort *)(iVar5 + 0x17558) =
           *(ushort *)(param_1 + 0x40) << 8 | *(ushort *)(param_1 + 0x40) >> 8;
      *(undefined1 *)(iVar5 + 0x1755b) = 0x7b;
      *(undefined1 *)(iVar5 + 0x1755d) = 0x38;
      *puVar10 = local_58;
      *(undefined4 *)(iVar5 + 0x17564) = uStack_54;
      *(undefined4 *)(iVar5 + 0x17568) = uStack_50;
      *(undefined4 *)(iVar5 + 0x1756c) = uStack_4c;
      *(undefined4 *)(iVar5 + 0x17570) = local_48;
      *(undefined4 *)(iVar5 + 0x17574) = uStack_44;
      *(undefined4 *)(iVar5 + 0x17578) = uStack_40;
      *(undefined4 *)(iVar5 + 0x1757c) = uStack_3c;
      *(undefined4 *)(iVar5 + 0x17580) = local_38;
      *(undefined4 *)(iVar5 + 0x17584) = uStack_34;
      *(undefined4 *)(iVar5 + 0x17588) = uStack_30;
      *(undefined4 *)(iVar5 + 0x1758c) = auStack_2c._0_4_;
      local_bc[2] = local_a8[extraout_r1];
      FUN_0033dec0(local_c8,iVar11,0x4c,0);
    }
  }
  if (-1 < local_c8) {
    FUN_00339154(local_c8);
  }
  if (local_d4 < 0) {
    return;
  }
  FUN_00339154(local_d4);
  return;
}

// ---- FUN_003376a0 @ 003376a0 ----

int FUN_003376a0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  int extraout_r3_03;
  int *piVar11;
  int *piVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  int *piVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auStack_b0 [132];
  int local_2c;
  
  cVar1 = *(char *)(DAT_00337c80 + 0x3376b0);
  bVar2 = cVar1 == '\0';
  local_2c = **(int **)(DAT_00337c84 + 0x3376c0 + DAT_00337c88);
  uVar17 = FUN_003382f4(bVar2,param_2,DAT_00337c84 + 0x3376c0,0);
  uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
  iVar13 = DAT_00337c8c + 0x3376f0;
  if (cVar1 == '\0') {
    if (*(int *)(iVar13 + DAT_00337cb4) != 0) {
      FUN_003782d0(auStack_b0);
    }
    FUN_00368ef0();
    FUN_003214e4();
    if (*(int *)(iVar13 + DAT_00337cb8) == 0) {
      iVar3 = FUN_0036f248();
      if (iVar3 != 0) {
        iVar6 = thunk_EXT_FUN_ffff0fe0();
        uVar14 = *(undefined4 *)(iVar6 + *(int *)(extraout_r3_03 + 0x337bd8));
        goto LAB_00337b84;
      }
      iVar3 = *(int *)(DAT_00337cf0 + 0x337ad8);
    }
    else {
      FUN_0032e5cc();
      iVar3 = FUN_0036f248();
      if (iVar3 != 0) {
        iVar6 = thunk_EXT_FUN_ffff0fe0();
        uVar14 = *(undefined4 *)(iVar6 + *(int *)(extraout_r3_02 + 0x337b84));
LAB_00337b84:
        if (*(int *)(iVar13 + DAT_00337cf8) != 0) {
          FUN_0032e69c();
        }
        FUN_003215c4();
        FUN_00368fcc();
        goto LAB_00337a64;
      }
      iVar3 = *(int *)(DAT_00337cbc + 0x337960);
    }
    *(int *)(DAT_00337cc0 + 0x337974) = iVar3 + 4;
    iVar3 = DAT_00337cc8;
    *(undefined4 *)(DAT_00337cc4 + 0x337984) = 1;
    puVar7 = (undefined4 *)(DAT_00337ccc + 0x33799c);
    **(undefined4 **)(iVar13 + iVar3) = 0;
    *puVar7 = 0;
    if (*(int *)(iVar13 + DAT_00337cd8) != 0) {
      FUN_003561f8();
    }
    if (*(int *)(iVar13 + DAT_00337cdc) != 0) {
      FUN_003096b8();
    }
    if (*(int *)(iVar13 + DAT_00337ce0) != 0) {
      FUN_0032e754();
    }
    for (iVar3 = FUN_003214c0(); iVar6 = FUN_003214d0(), iVar3 != iVar6; iVar3 = FUN_003214d8(iVar3)
        ) {
      puVar4 = (uint *)FUN_003214e0(iVar3);
      if ((*puVar4 & 0x8000) == 0) {
        iVar6 = FUN_003214e0(iVar3);
        puVar7 = *(undefined4 **)(iVar6 + 0x48);
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
      }
    }
    FUN_00321678();
    FUN_00369078();
    if (*(int *)(iVar13 + DAT_00337d00) != 0) {
      FUN_00378388(auStack_b0);
    }
  }
  else {
    iVar3 = FUN_0036f248();
    if (iVar3 != 0) {
      iVar13 = thunk_EXT_FUN_ffff0fe0();
      uVar14 = *(undefined4 *)(iVar13 + *(int *)(extraout_r3_00 + 0x337a64));
LAB_00337a64:
      FUN_003384cc(2,bVar2,(int)uVar17,uVar5);
      if (iVar3 < 0) {
        iVar13 = thunk_EXT_FUN_ffff0fe0();
        *(undefined4 *)(iVar13 + *(int *)(extraout_r3_01 + 0x337a90)) = uVar14;
      }
      goto LAB_00337a90;
    }
    *(int *)(DAT_00337c90 + 0x337710) = *(int *)(DAT_00337c90 + 0x337710) + 4;
  }
  iVar3 = DAT_00337c98;
  puVar7 = *(undefined4 **)(iVar13 + DAT_00337c94);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[3] = 1;
  puVar7 = *(undefined4 **)(iVar13 + iVar3);
  *puVar7 = 0;
  puVar7[1] = 0;
  puVar7[2] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  iVar3 = DAT_00337c9c;
  puVar7[3] = 1;
  uVar18 = thunk_EXT_FUN_ffff0fe0(1,*(undefined4 *)(iVar13 + iVar3));
  puVar4 = (uint *)((ulonglong)uVar18 >> 0x20);
  iVar3 = (int)uVar18;
  uVar9 = *puVar4;
  if (uVar9 == 0) {
    piVar10 = *(int **)(iVar13 + DAT_00337ca0);
    piVar11 = (int *)*piVar10;
  }
  else {
    piVar12 = (int *)(uVar9 & 0xfffffffe);
    if ((uVar9 & 1) == 0) {
      iVar6 = *piVar12;
      piVar12 = (int *)piVar12[1];
      *(int **)(iVar6 + 4) = piVar12;
      *piVar12 = iVar6;
      piVar10 = *(int **)(iVar13 + DAT_00337ca0);
      piVar11 = (int *)*piVar10;
    }
    else {
      piVar10 = *(int **)(iVar13 + DAT_00337ca0);
      piVar11 = (int *)*piVar10;
      piVar15 = (int *)piVar11[1];
      piVar8 = piVar10;
      piVar16 = piVar11;
      if (piVar15 == piVar10) {
        piVar8 = *(int **)(iVar13 + DAT_00337cb0);
        piVar16 = (int *)*piVar8;
        piVar15 = (int *)piVar16[1];
        if (piVar15 == piVar8) goto LAB_00337bbc;
      }
      if (piVar12 != piVar15) {
        FUN_003560c4(DAT_00337d0c + 0x337c78,DAT_00337d08 + 0x337c74,0x55,DAT_00337d04 + 0x337c70);
      }
      *piVar12 = (int)piVar16;
      piVar12[1] = (int)piVar8;
      *piVar8 = (int)piVar12;
      piVar11 = (int *)*piVar10;
    }
LAB_00337bbc:
    *puVar4 = 0;
  }
  if (piVar11 == piVar10) {
    piVar11 = *(int **)(iVar13 + DAT_00337cac);
    piVar12 = (int *)*piVar11;
    if (piVar12 != piVar11) goto LAB_00337820;
  }
  else {
    do {
      iVar6 = DAT_00337ca4;
      if ((int *)(iVar3 + -0x4e0) != piVar11 + -0x18) {
        piVar11[2] = 0;
        **(int **)(iVar13 + iVar6) = piVar11[0x91] + **(int **)(iVar13 + iVar6);
        if ((char)piVar11[0x6a] != '\0') {
          piVar12 = piVar11 + 0x4a;
          FUN_00331a80(piVar11 + 10,0,0x100);
          *(undefined1 *)(piVar11 + 0x6a) = 0;
          do {
            piVar12 = piVar12 + 1;
            if (*piVar12 != 0) {
              FUN_00331a80(*piVar12,0,0x100);
              *(undefined1 *)(piVar11 + 0x6a) = 1;
            }
          } while (piVar11 + 0x69 != piVar12);
        }
        if (*(int *)(iVar13 + DAT_00337ca8) != 0) {
          FUN_003561f0(piVar11 + -0x18);
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != piVar10);
    piVar11 = *(int **)(iVar13 + DAT_00337cac);
    piVar12 = (int *)*piVar11;
    if (piVar12 != piVar11) {
LAB_00337820:
      iVar6 = *(int *)(iVar13 + DAT_00337ca8);
      do {
        if ((int *)(iVar3 + -0x4e0) != piVar12 + -0x18 && iVar6 != 0) {
          FUN_003561f0();
        }
        piVar12 = (int *)*piVar12;
      } while (piVar12 != piVar11);
    }
    if ((int *)*piVar10 != piVar10) {
      piVar8 = *(int **)(iVar13 + DAT_00337cb0);
      ((int *)*piVar10)[1] = (int)piVar8;
      iVar13 = *piVar8;
      piVar12 = (int *)piVar10[1];
      *piVar12 = iVar13;
      *(int **)(iVar13 + 4) = piVar12;
      *piVar8 = *piVar10;
    }
  }
  cVar1 = *(char *)(iVar3 + -0x2d6);
  iVar13 = *(int *)(iVar3 + -0x480);
  piVar12 = *(int **)(iVar3 + -0x47c);
  *(int **)(iVar13 + 4) = piVar12;
  *piVar12 = iVar13;
  piVar10[1] = (int)piVar10;
  *piVar10 = (int)piVar10;
  piVar11[1] = (int)piVar11;
  *piVar11 = (int)piVar11;
  if (cVar1 == '\0') {
    *(int **)(iVar3 + -0x480) = piVar10;
    *(int **)(iVar3 + -0x47c) = piVar10;
    piVar10[1] = iVar3 + -0x480;
    (*(code *)&SUB_ffff0fa0)();
    *extraout_r3 = iVar3 + -0x480;
  }
  else {
    *(int **)(iVar3 + -0x480) = piVar11;
    *(int **)(iVar3 + -0x47c) = piVar11;
    piVar11[1] = iVar3 + -0x480;
    (*(code *)&SUB_ffff0fa0)();
    *piVar11 = iVar3 + -0x480;
  }
  FUN_003384cc(1,bVar2,(int)uVar17,uVar5);
  iVar3 = 0;
LAB_00337a90:
  if (local_2c != **(int **)(DAT_00337cec + 0x337aa0 + DAT_00337c88)) {
    FUN_0033e6e0();
  }
  return iVar3;
}

// ---- FUN_0033753c @ 0033753c ----

undefined4 * FUN_0033753c(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int *extraout_r2;
  int iVar5;
  uint uVar6;
  int extraout_r3;
  int extraout_r3_00;
  undefined4 *puVar7;
  int *piVar8;
  bool bVar9;
  
  piVar8 = param_1 + 1;
  uVar3 = 1;
  piVar4 = piVar8;
  do {
    iVar5 = *piVar4;
    bVar9 = true;
    if (iVar5 != 0) goto LAB_00337578;
    (*(code *)&SUB_ffff0fc0)(0,uVar3);
    uVar3 = extraout_r1;
    piVar4 = extraout_r2;
  } while (!bVar9);
  iVar5 = 0;
LAB_00337578:
  if (iVar5 != 0) {
    FUN_00322098(piVar8);
  }
  uVar6 = param_1[4];
  if (uVar6 < (uint)param_1[3]) {
    puVar7 = (undefined4 *)((int)param_1 + uVar6 + 0x20);
  }
  else {
    puVar7 = param_1 + 8;
    iVar5 = thunk_EXT_FUN_ffff0fe0();
    uVar3 = *(undefined4 *)(iVar5 + extraout_r3);
    iVar2 = FUN_0036f150(*param_1,puVar7,param_1[2]);
    if (iVar2 < 1) {
      if ((iVar2 == 0) || (*(int *)(iVar5 + *(int *)(DAT_00337668 + 0x337624)) == 2)) {
        iVar5 = thunk_EXT_FUN_ffff0fe0();
        *(undefined4 *)(iVar5 + *(int *)(extraout_r3_00 + 0x337660)) = uVar3;
      }
      puVar7 = (undefined4 *)0x0;
      goto LAB_003375ac;
    }
    uVar6 = 0;
    param_1[3] = iVar2;
  }
  uVar1 = *(ushort *)(puVar7 + 4);
  param_1[5] = puVar7[2];
  param_1[4] = uVar1 + uVar6;
LAB_003375ac:
  iVar5 = param_1[1];
  do {
    iVar2 = iVar5;
    iVar5 = FUN_003037d4(piVar8,iVar2,0);
  } while (iVar5 != iVar2);
  if (1 < iVar2) {
    FUN_00322194(piVar8);
    return puVar7;
  }
  return puVar7;
}

// ---- FUN_0033a488 @ 0033a488 ----

uint FUN_0033a488(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  uint extraout_r3;
  uint uVar2;
  uint local_20;
  uint local_1c;
  
  uVar2 = **(uint **)(DAT_0033a530 + 0x33a49c + DAT_0033a534);
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0) {
      local_1c = (int)param_1 >> 0x1f;
      local_20 = param_1;
    }
  }
  else {
    iVar1 = thunk_EXT_FUN_ffff0fe0
                      (param_1,param_4,*(undefined4 *)(DAT_0033a53c + 0x33a51c),0xffffffff);
    *(uint *)(iVar1 + extraout_r2) = -param_1;
    local_1c = extraout_r3;
    local_20 = extraout_r3;
  }
  uVar2 = uVar2 ^ **(uint **)(DAT_0033a538 + 0x33a4ec + DAT_0033a534);
  if (uVar2 == 0) {
    return local_20;
  }
  FUN_0033e6e0(uVar2,local_1c,0);
}

// ---- FUN_0032f02c @ 0032f02c ----

void FUN_0032f02c(uint *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 *extraout_r2;
  int extraout_r2_00;
  uint uVar4;
  undefined1 *puVar5;
  int extraout_r3;
  uint uVar6;
  int *piVar7;
  int extraout_r3_00;
  uint *puVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  iVar2 = thunk_EXT_FUN_ffff0fe0
                    (param_1,param_2,param_1[-1],*(undefined4 *)(DAT_0032f208 + 0x32f04c));
  iVar10 = DAT_0032f20c;
  uVar9 = *(undefined4 *)(iVar2 + extraout_r3);
  puVar8 = param_1 + -2;
  if (((uint)extraout_r2 & 2) == 0) {
    puVar5 = extraout_r2;
    if ((*(int *)(DAT_0032f20c + iVar2) == 0) && (*(char *)(DAT_0032f20c + iVar2 + 8) == '\0')) {
      FUN_0032de20();
      puVar5 = (undefined1 *)param_1[-1];
    }
    if (((uint)puVar5 & 4) == 0) {
      iVar2 = DAT_0032f22c + 0x32f1ac;
    }
    else {
      uVar6 = DAT_0032f214;
      if (*(int *)(DAT_0032f210 + 0x32f09c) != 0) {
        uVar6 = *(int *)(DAT_0032f210 + 0x32f09c) * -4;
      }
      iVar2 = *(int *)(uVar6 & (uint)puVar8);
    }
    if (((uint *)-((uint)puVar5 & 0xfffffff8) < puVar8) || (((uint)puVar8 & 7) != 0)) {
      FUN_003299c0(DAT_0032f230 + 0x32f1cc);
    }
    if (((uint)puVar5 & 0xfffffff8) < 0x10) {
      FUN_003299c0(DAT_0032f234 + 0x32f1f0);
    }
    iVar3 = thunk_EXT_FUN_ffff0fe0();
    iVar10 = *(int *)(iVar10 + iVar3);
    if ((iVar10 != 0) &&
       (uVar6 = extraout_r2_00 - 9U >> 3,
       extraout_r2_00 - 9U >> 3 < *(uint *)(DAT_0032f218 + 0x32f114))) {
      uVar11 = *(uint *)(DAT_0032f21c + 0x32f0fc);
      if (param_1[1] == uVar11) {
        FUN_003299d8(param_1,uVar6);
      }
      uVar1 = *(ushort *)(iVar10 + uVar6 * 2);
      if ((uint)uVar1 < *(uint *)(DAT_0032f220 + 0x32f154)) {
        iVar2 = iVar10 + uVar6 * 4;
        uVar4 = *(uint *)(iVar2 + 0x80);
        param_1[1] = uVar11;
        *param_1 = uVar4 ^ (uint)param_1 >> 0xc;
        *(uint **)(iVar2 + 0x80) = param_1;
        *(ushort *)(iVar10 + uVar6 * 2) = uVar1 + 1;
        goto LAB_0032f188;
      }
    }
    FUN_0032bff4(iVar2,puVar8);
  }
  else {
    piVar7 = (int *)(DAT_0032f224 + 0x32f14c);
    if ((*(int *)(DAT_0032f224 + 0x32f178) == 0) &&
       (extraout_r2 < &LAB_00080000_1 && *(undefined1 **)(DAT_0032f224 + 0x32f154) < extraout_r2)) {
      *(uint *)(DAT_0032f224 + 0x32f154) = (uint)extraout_r2 & 0xfffffff8;
      *piVar7 = ((uint)extraout_r2 & 0xfffffff8) << 1;
    }
    FUN_00329bf4(puVar8);
  }
LAB_0032f188:
  iVar10 = thunk_EXT_FUN_ffff0fe0();
  *(undefined4 *)(iVar10 + *(int *)(extraout_r3_00 + 0x32f198)) = uVar9;
  return;
}

// ---- FUN_00016c1c @ 00016c1c ----

void FUN_00016c1c(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int extraout_r1;
  uint uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  char *pcVar16;
  int iVar17;
  ushort *puVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  int local_2c0;
  int local_2a4;
  int local_29c;
  uint local_28c [3];
  int local_280;
  int local_27c;
  uint local_278 [10];
  uint local_250 [10];
  ushort local_228 [6];
  undefined4 local_21c;
  undefined1 auStack_216 [498];
  
  iVar2 = FUN_0033efb8(2,param_1,local_28c);
  if (iVar2 != 1) {
    return;
  }
  puVar12 = local_278;
  puVar15 = (undefined4 *)(DAT_00017190 + 0x16c54);
  puVar13 = (undefined4 *)(DAT_00017190 + 0x16c7c);
  iVar2 = 0;
  do {
    puVar15 = puVar15 + 1;
    iVar3 = FUN_0033efb8(2,*puVar15,puVar12);
    iVar17 = iVar2;
    if (iVar3 == 1) {
      uVar7 = *puVar12;
      iVar17 = iVar2 + 1;
      local_278[iVar2] = uVar7;
      local_250[iVar2] =
           uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 | uVar7 >> 0x18
      ;
    }
    puVar12 = puVar12 + 1;
    iVar2 = iVar17;
  } while (puVar15 != puVar13);
  if (iVar17 == 0) {
    return;
  }
  uVar7 = FUN_003342d0(0);
  uVar4 = FUN_00337d80();
  uVar4 = uVar4 ^ uVar7 ^ 0xda5a0001;
  uVar23 = FUN_003342d0(0);
  uVar7 = *(uint *)(param_1 + 0x44);
  iVar2 = (int)((ulonglong)uVar23 >> 0x20) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,(uint)uVar23)
  ;
  local_29c = FUN_0033e0c0(2,3,0xff);
  if (-1 < local_29c) {
    local_228[0] = 1;
    local_228[1] = 0;
    iVar3 = FUN_0033def0(local_29c,0,3,local_228);
    if (iVar3 == 0) {
      local_2a4 = -1;
      local_2c0 = 1;
      goto LAB_00016d44;
    }
    FUN_00339154(local_29c);
    local_29c = -1;
  }
  local_2a4 = FUN_0033e0c0(2,2,0x11);
  local_2c0 = 0;
LAB_00016d44:
  puVar9 = (ushort *)(DAT_00017194 + 0x16d6c);
  iVar3 = DAT_00017198 + 0x16d80;
LAB_00016d8c:
  uVar24 = FUN_003342d0(0);
  iVar10 = (int)((ulonglong)uVar24 >> 0x20);
  bVar22 = (uint)uVar24 < uVar7 + (uint)uVar23;
  if ((int)(iVar10 - (iVar2 + (uint)bVar22)) < 0 ==
      (SBORROW4(iVar10,iVar2) != SBORROW4(iVar10 - iVar2,(uint)bVar22))) {
    if (-1 < local_29c) {
      FUN_00339154(local_29c);
    }
    if (local_2a4 < 0) {
      return;
    }
    FUN_00339154(local_2a4);
    return;
  }
  uVar4 = uVar4 ^ uVar4 << 0xd;
  uVar4 = uVar4 ^ uVar4 >> 0x11;
  pcVar16 = (char *)(param_1 + 0x48);
  uVar21 = uVar4 ^ uVar4 << 5;
  uVar4 = uVar21 ^ uVar21 << 0xd;
  uVar4 = uVar4 ^ uVar4 >> 0x11;
  uVar4 = uVar4 ^ uVar4 << 5;
  local_228[0] = (ushort)((uVar4 & 0xff) << 8) | (ushort)(uVar4 >> 8) & 0xff;
  uVar4 = uVar4 ^ uVar4 << 0xd;
  local_228[1] = 1;
  local_228[2] = 0x100;
  uVar4 = uVar4 ^ uVar4 >> 0x11;
  local_228[3] = 0;
  local_228[4] = 0;
  local_228[5] = 0;
  uVar4 = uVar4 ^ uVar4 << 5;
  iVar10 = uVar4 - (((uint)((ulonglong)uVar4 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar4 / 5);
  local_21c._0_1_ = (undefined1)(iVar10 + 5);
  puVar13 = &local_21c;
  do {
    uVar4 = uVar4 ^ uVar4 << 0xd;
    puVar8 = (undefined1 *)((int)puVar13 + (-0xb - (int)local_228));
    uVar4 = uVar4 ^ uVar4 >> 0x11;
    uVar4 = uVar4 ^ uVar4 << 5;
    puVar13 = (undefined4 *)((int)puVar13 + 1);
    *(undefined1 *)puVar13 = *(undefined1 *)(iVar3 + uVar4 % 0x24);
  } while ((int)puVar8 < iVar10 + 5);
  iVar19 = iVar10 + 6;
  if (*(char *)(param_1 + 0x48) != '\0') goto LAB_00016ed4;
  iVar11 = iVar10 + 7;
  auStack_216[iVar10] = 0;
  goto LAB_00016f5c;
LAB_00016ed4:
  do {
    iVar10 = FUN_00331d18(pcVar16,0x2e);
    if (iVar10 == 0) {
      iVar5 = FUN_00332210(pcVar16);
      if (iVar5 != 0) goto LAB_00016e8c;
    }
    else {
      iVar5 = iVar10 - (int)pcVar16;
      if (iVar5 < 1) {
        pcVar16 = (char *)(iVar10 + 1);
        if (*(char *)(iVar10 + 1) == '\0') break;
        goto LAB_00016ed4;
      }
LAB_00016e8c:
      iVar11 = iVar19 + 1;
      if (0x3e < iVar5) {
        iVar5 = 0x3f;
      }
      iVar14 = iVar5 + iVar11;
      if (0x129 < iVar14) {
        *(undefined1 *)((int)&local_21c + iVar19) = 0;
        goto LAB_00016f5c;
      }
      *(char *)((int)&local_21c + iVar19) = (char)iVar5;
      FUN_00331450((undefined1 *)((int)&local_21c + iVar11),pcVar16,iVar5);
      pcVar16 = (char *)(iVar10 + 1);
      iVar19 = iVar14;
      if (iVar10 == 0) break;
    }
  } while (*pcVar16 != '\0');
  iVar11 = iVar19 + 1;
  *(undefined1 *)((int)&local_21c + iVar19) = 0;
  if (-1 < iVar11) {
LAB_00016f5c:
    FUN_00301d74(uVar21,iVar17);
    iVar10 = DAT_0001719c;
    *(undefined4 *)((int)&local_21c + iVar11) = 0x100ff00;
    if (local_2c0 == 0) {
      if (-1 < local_2a4) {
        local_280 = local_2c0;
        local_28c[2] = local_278[extraout_r1];
        local_27c = local_2c0;
        local_28c[1] = 0x35000002;
        FUN_0033dec0(local_2a4,local_228,iVar11 + 0x10,0);
      }
    }
    else {
      uVar20 = iVar11 + 0x2c;
      puVar18 = (ushort *)(DAT_0001719c + 0x17004);
      FUN_00331a80(puVar18,0,uVar20);
      uVar21 = local_250[extraout_r1];
      *(uint *)(iVar10 + 0x17010) =
           uVar21 << 0x18 | (uVar21 >> 8 & 0xff) << 0x10 | (uVar21 >> 0x10 & 0xff) << 8 |
           uVar21 >> 0x18;
      *(uint *)(iVar10 + 0x17006) =
           (int)uVar20 >> 8 & 0xffU | (uVar20 & 0xff) << 8 | (local_28c[0] & 0xff) << 0x10 |
           (local_28c[0] >> 8) << 0x18;
      *(ushort *)(iVar10 + 0x1700a) =
           (ushort)((local_28c[0] >> 0x18) << 8) | (ushort)(local_28c[0] >> 0x10) & 0xff;
      *(undefined1 *)puVar18 = 0x45;
      *(undefined2 *)(iVar10 + 0x1700c) = 0x1140;
      iVar10 = DAT_000171a0;
      uVar21 = 0;
      do {
        puVar6 = puVar18 + 1;
        uVar21 = uVar21 + *puVar18;
        puVar18 = puVar6;
      } while (puVar6 != puVar9);
      if ((uVar21 >> 0x10 != 0) &&
         (uVar21 = (uVar21 >> 0x10) + (uVar21 & 0xffff), uVar21 >> 0x10 != 0)) {
        uVar21 = (uVar21 & 0xffff) + 1;
      }
      iVar19 = DAT_000171a0 + 0x170a8;
      *(ushort *)(DAT_000171a0 + 0x170b2) = ~(ushort)uVar21;
      uVar1 = *(ushort *)(param_1 + 0x40);
      *(ushort *)(iVar10 + 0x170c0) =
           (ushort)((iVar11 + 0x18U & 0xff) << 8) | (ushort)(iVar11 + 0x18U >> 8) & 0xff;
      *(ushort *)(iVar10 + 0x170bc) = uVar1 << 8 | uVar1 >> 8;
      *(undefined2 *)(iVar10 + 0x170be) = 0x3500;
      FUN_00331450(iVar10 + 0x170c4,local_228,iVar11 + 0x10);
      local_28c[2] = local_278[extraout_r1];
      local_27c = 0;
      local_280 = 0;
      local_28c[1] = 0x35000002;
      FUN_0033dec0(local_29c,iVar19,uVar20);
    }
  }
  goto LAB_00016d8c;
}

// ---- FUN_00318630 @ 00318630 ----

uint FUN_00318630(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int iVar3;
  undefined4 extraout_r1_00;
  int *piVar4;
  int *extraout_r2;
  int *extraout_r2_00;
  int *extraout_r2_01;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint extraout_r3;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  
  uVar5 = *param_1;
  iVar9 = DAT_00318994 + 0x31864c;
  if ((uVar5 & 0x2000) == 0) {
    puVar7 = param_1;
    if ((uVar5 & 0x8000) != 0) {
LAB_00318654:
      uVar5 = uVar5 & 0x20;
      if (uVar5 != 0) {
        uVar5 = 0xffffffff;
      }
      goto LAB_0031865c;
    }
LAB_0031876c:
    uVar13 = thunk_EXT_FUN_ffff0fe0(puVar7,*(undefined4 *)(iVar9 + DAT_003189b4),param_1[0x12]);
    iVar6 = (int)uVar13 + -0x4e0;
    uVar5 = extraout_r3;
    if ((*(char *)((ulonglong)uVar13 >> 0x20) == '\0') || (extraout_r2_00[2] != 0)) {
      if (iVar6 == extraout_r2_00[2]) {
        extraout_r2_00[1] = extraout_r2_00[1] + 1;
      }
      else {
        uVar2 = 1;
        piVar4 = extraout_r2_00;
        do {
          iVar1 = *piVar4;
          bVar12 = true;
          if (iVar1 != 0) goto LAB_003187c4;
          (*(code *)&SUB_ffff0fc0)(0,uVar2);
          uVar2 = extraout_r1_00;
          piVar4 = extraout_r2_01;
        } while (!bVar12);
        iVar1 = 0;
LAB_003187c4:
        if (iVar1 != 0) {
          FUN_00322098(piVar4);
        }
        uVar5 = *param_1;
        *(int *)(param_1[0x12] + 8) = iVar6;
      }
    }
    else {
      extraout_r2_00[2] = iVar6;
      *extraout_r2_00 = 1;
    }
    if ((uVar5 & 0x2000) != 0) goto LAB_0031885c;
    uVar8 = uVar5 & 0x8000;
    uVar5 = uVar5 & 0x20;
    if (uVar5 != 0) {
      uVar5 = 0xffffffff;
    }
  }
  else {
    puVar7 = (uint *)FUN_0031f11c();
    uVar5 = *param_1;
    if ((uVar5 & 0x8000) == 0) goto LAB_0031876c;
    if ((uVar5 & 0x2000) == 0) goto LAB_00318654;
LAB_0031885c:
    uVar5 = FUN_0031cbe4(param_1);
    uVar8 = *param_1 & 0x8000;
  }
  if (uVar8 == 0) {
    piVar4 = (int *)param_1[0x12];
    iVar6 = piVar4[1];
    if (**(char **)(iVar9 + DAT_003189b4) == '\0') {
      if (iVar6 == 0) {
        piVar4[2] = 0;
        iVar6 = *piVar4;
        do {
          iVar1 = iVar6;
          iVar6 = FUN_003037d4(piVar4,iVar1,0);
        } while (iVar6 != iVar1);
        if (1 < iVar1) {
          FUN_00322194(piVar4);
        }
        goto LAB_0031865c;
      }
    }
    else if (iVar6 == 0) {
      piVar4[2] = 0;
      *piVar4 = 0;
      goto LAB_0031865c;
    }
    piVar4[1] = iVar6 + -1;
  }
LAB_0031865c:
  uVar8 = param_1[0x26];
  if (DAT_0031899c < uVar8 - (DAT_00318998 + 0x318670)) {
    FUN_0031c174();
  }
  (**(code **)(uVar8 + 8))(param_1,0);
  if ((int)param_1[0x1b] < 1) {
    if (param_1[10] != 0) {
      FUN_0031f680(param_1);
    }
  }
  else {
    puVar10 = (undefined4 *)param_1[0x16];
    piVar4 = (int *)(DAT_003189a0 + 0x3186a4);
    uVar2 = 1;
    do {
      iVar6 = *piVar4;
      bVar12 = true;
      if (iVar6 != 0) goto LAB_003186cc;
      (*(code *)&SUB_ffff0fc0)(0,uVar2);
      uVar2 = extraout_r1;
      piVar4 = extraout_r2;
    } while (!bVar12);
    iVar6 = 0;
LAB_003186cc:
    if (iVar6 != 0) {
      FUN_00322098(piVar4);
    }
    FUN_0034a9b0(*puVar10);
    iVar6 = DAT_003189a4;
    FUN_0034a9b0(puVar10[9]);
    iVar1 = *(int *)(iVar6 + 0x3186f0);
    do {
      iVar3 = iVar1;
      iVar1 = FUN_003037d4((int *)(iVar6 + 0x3186f0),iVar3,0);
    } while (iVar1 != iVar3);
    if (1 < iVar3) {
      FUN_00322194(DAT_003189b8 + 0x3188ec);
    }
  }
  puVar7 = *(uint **)(iVar9 + DAT_003189a8);
  bVar12 = param_1 != *(uint **)(iVar9 + DAT_003189ac);
  bVar11 = param_1 != puVar7;
  if (!bVar12 || !bVar11) {
    puVar7 = (uint *)0x1;
  }
  if (bVar12 && bVar11) {
    puVar7 = (uint *)0x0;
  }
  if (param_1 == *(uint **)(iVar9 + DAT_003189b0)) {
    puVar7 = (uint *)((uint)puVar7 | 1);
  }
  if (puVar7 == (uint *)0x0) {
    FUN_0032f02c(param_1);
  }
  return uVar5;
}

// ---- FUN_00013974 @ 00013974 ----

undefined4 FUN_00013974(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  char cVar8;
  undefined4 *puVar9;
  int local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  char local_b4;
  undefined1 auStack_a8 [64];
  int local_68;
  short local_64;
  short local_62;
  short local_60;
  byte local_5e;
  
  iVar1 = FUN_003322d8(param_1,DAT_00013d2c + 0x13990,9);
  if (iVar1 == 0) {
    param_1 = param_1 + 9;
  }
  FUN_00331a80(auStack_a8,0,0x40);
  puVar9 = &local_bc;
  local_c0 = 0;
  local_bc = 0;
  iVar1 = FUN_0030cd00(param_1,DAT_00013d30 + 0x139c8,auStack_a8,&local_c0,puVar9);
  if (iVar1 == 3) {
    *(undefined4 *)(param_2 + 0x3f) = 0;
    *(undefined4 *)(param_2 + 0x43) = 0;
    *(undefined4 *)(param_2 + 0x47) = 0;
    *(undefined1 *)(param_2 + 0x4b) = 0;
    FUN_00332564(param_2,auStack_a8,0x3f);
    iVar1 = local_c0;
    if (0xfffe < local_c0 - 1U) {
      iVar1 = 0x50;
    }
    *(short *)(param_2 + 0x40) = (short)iVar1;
    iVar1 = local_bc;
    if (local_bc < 1) {
      iVar1 = 0x3c;
    }
    *(int *)(param_2 + 0x44) = iVar1;
    *(undefined1 *)(param_2 + 0x48) = 2;
    iVar1 = 3;
    do {
      bVar6 = *param_1;
      if (bVar6 == 9 || (bVar6 & 0xdf) == 0) goto LAB_00013a74;
      do {
        param_1 = param_1 + 1;
        bVar6 = *param_1;
      } while (bVar6 != 9 && (bVar6 & 0xdf) != 0);
      if (bVar6 == 9 || bVar6 == 0x20) {
        do {
          param_1 = param_1 + 1;
          bVar6 = *param_1;
LAB_00013a74:
        } while (bVar6 == 9 || bVar6 == 0x20);
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    iVar1 = DAT_00013d34 + 0x13aac;
    uVar7 = 0x747372;
    while (iVar2 = FUN_0030cd00(param_1,iVar1,&local_68,uVar7,puVar9), iVar2 == 1) {
      if (((local_68 == 0x67616c66) && (local_64 == 0x3d73)) &&
         (cVar8 = (char)local_62, (char)local_62 != '\0')) {
        psVar3 = &local_62;
        iVar2 = FUN_00332c2c(psVar3,DAT_00013d38 + 0x13b64);
        if (iVar2 == 0) {
          if (((local_62 != 0x756e) || (local_60 != 0x6c6c)) || (bVar6 = local_5e, local_5e != 0)) {
            if (cVar8 != ',') {
              bVar6 = 0;
              goto LAB_00013b9c;
            }
            bVar6 = 0;
LAB_00013c8c:
            do {
              psVar3 = (short *)((int)psVar3 + 1);
              do {
                cVar8 = (char)*psVar3;
                if (cVar8 == '\0') goto LAB_00013b70;
                if (cVar8 == ',') break;
LAB_00013b9c:
                pcVar5 = (char *)((int)&local_bc + 3);
                iVar2 = 0;
                do {
                  if (cVar8 == '|') {
                    *(undefined1 *)((int)&local_b8 + iVar2) = 0;
                    if (iVar2 != 0) goto LAB_00013bec;
                    goto LAB_00013c8c;
                  }
                  if ((cVar8 == '+') || (cVar8 == ':')) {
                    *(undefined1 *)((int)&local_b8 + iVar2) = 0;
                    if (iVar2 == 0) goto LAB_00013c8c;
                    goto LAB_00013bec;
                  }
                  if (iVar2 == 0xf) break;
                  pcVar5 = pcVar5 + 1;
                  *pcVar5 = cVar8;
                  iVar2 = iVar2 + 1;
                  psVar3 = (short *)((int)psVar3 + 1);
                  cVar8 = *(char *)psVar3;
                } while (cVar8 != '\0' && cVar8 != ',');
                *(undefined1 *)((int)&local_b8 + iVar2) = 0;
LAB_00013bec:
                if (local_b8 == 0x6e7973) {
                  bVar6 = bVar6 | 2;
                }
                else if (local_b8 == 0x6b6361) {
                  bVar6 = bVar6 | 0x10;
                }
                else if (local_b8 == 0x6e6966) {
                  bVar6 = bVar6 | 1;
                }
                else if (local_b8 == 0x747372) {
                  bVar6 = bVar6 | 4;
                }
                else if (local_b8 == 0x687370) {
                  bVar6 = bVar6 | 8;
                }
                else if (local_b8 == 0x677275) {
                  bVar6 = bVar6 | 0x20;
                }
                else if ((local_b8 == 0x73616d78) && (local_b4 == '\0')) {
                  bVar6 = bVar6 | 0x29;
                }
                else if ((local_b8 != 0x6c6c756e) || (local_b4 != '\0')) goto LAB_00013ae8;
              } while (cVar8 == '\0');
            } while( true );
          }
        }
        else {
          bVar6 = 0x29;
        }
LAB_00013b70:
        *(byte *)(param_2 + 0x48) = bVar6;
      }
LAB_00013ae8:
      uVar7 = (uint)*param_1;
      if (uVar7 == 9 || (*param_1 & 0xdf) == 0) goto LAB_00013b20;
      do {
        param_1 = param_1 + 1;
        uVar7 = (uint)*param_1;
      } while (uVar7 != 9 && (*param_1 & 0xdf) != 0);
      if (uVar7 == 9 || uVar7 == 0x20) {
        do {
          param_1 = param_1 + 1;
          uVar7 = (uint)*param_1;
LAB_00013b20:
        } while (uVar7 == 9 || uVar7 == 0x20);
      }
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

// ---- FUN_0033a9a8 @ 0033a9a8 ----

void FUN_0033a9a8(void)

{
  FUN_0036bc28();
  return;
}

// ---- FUN_003194cc @ 003194cc ----

int FUN_003194cc(undefined4 param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  int *extraout_r2;
  int *extraout_r2_00;
  char *extraout_r3;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar5 = param_3 * param_2;
  iVar6 = DAT_003196e8 + 0x3194e0;
  if (iVar5 == 0) {
    return 0;
  }
  if ((*param_4 & 0x8000) == 0) {
    iVar1 = thunk_EXT_FUN_ffff0fe0
                      (param_1,param_2,param_4[0x12],*(undefined4 *)(iVar6 + DAT_003196ec),param_4);
    iVar1 = iVar1 + -0x4e0;
    if ((*extraout_r3 == '\0') || (extraout_r2[2] != 0)) {
      if (iVar1 == extraout_r2[2]) {
        extraout_r2[1] = extraout_r2[1] + 1;
      }
      else {
        uVar2 = 1;
        piVar4 = extraout_r2;
        do {
          iVar3 = *piVar4;
          bVar7 = true;
          if (iVar3 != 0) goto LAB_00319568;
          (*(code *)&SUB_ffff0fc0)(0,uVar2);
          uVar2 = extraout_r1;
          piVar4 = extraout_r2_00;
        } while (!bVar7);
        iVar3 = 0;
LAB_00319568:
        if (iVar3 != 0) {
          FUN_00322098(piVar4);
        }
        *(int *)(param_4[0x12] + 8) = iVar1;
      }
    }
    else {
      extraout_r2[2] = iVar1;
      *extraout_r2 = 1;
    }
  }
  iVar1 = FUN_0031fc68(param_4,param_1,iVar5);
  if ((*param_4 & 0x8000) == 0) {
    piVar4 = (int *)param_4[0x12];
    iVar3 = piVar4[1];
    if (**(char **)(iVar6 + DAT_003196ec) == '\0') {
      if (iVar3 == 0) {
        piVar4[2] = 0;
        iVar6 = *piVar4;
        do {
          iVar3 = iVar6;
          iVar6 = FUN_003037d4(piVar4,iVar3,0);
        } while (iVar6 != iVar3);
        if (1 < iVar3) {
          FUN_00322194(piVar4);
        }
        goto LAB_003195e8;
      }
    }
    else if (iVar3 == 0) {
      piVar4[2] = 0;
      *piVar4 = 0;
      goto LAB_003195e8;
    }
    bVar7 = iVar5 - iVar1 == 0;
    if (bVar7) {
      iVar5 = param_3;
    }
    piVar4[1] = iVar3 + -1;
  }
  else {
LAB_003195e8:
    bVar7 = iVar5 - iVar1 == 0;
    iVar5 = param_3;
  }
  if (!bVar7) {
    iVar5 = FUN_00301b88(iVar1,param_2);
  }
  return iVar5;
}

// ---- FUN_000128e8 @ 000128e8 ----

void FUN_000128e8(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  pbVar2 = (byte *)(DAT_0001292c + 0x128fb);
  do {
    pbVar2 = pbVar2 + 1;
    bVar1 = (byte)iVar3;
    iVar3 = iVar3 + 1;
    *pbVar2 = *pbVar2 ^ bVar1 ^ 0xb7;
  } while (iVar3 != 0x13);
  *(undefined4 *)(DAT_00012930 + 0x12928) = 1;
  return;
}

// ---- FUN_0033a964 @ 0033a964 ----

uint FUN_0033a964(uint param_1)

{
  int extraout_r2;
  uint extraout_r3;
  undefined8 uVar1;
  
  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  uVar1 = thunk_EXT_FUN_ffff0fe0
                    (param_1,-param_1,*(undefined4 *)(DAT_0033a9a4 + 0x33a994),0xffffffff);
  *(int *)((int)uVar1 + extraout_r2) = (int)((ulonglong)uVar1 >> 0x20);
  return extraout_r3;
}
