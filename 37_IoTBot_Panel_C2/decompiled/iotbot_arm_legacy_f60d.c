/*
 * Decompilato con Ghidra 11.4.3
 * Programma: iotbot_arm_legacy_f60d
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- FUN_000100d4 @ 000100d4 ----

undefined4 FUN_000100d4(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_000100e0 @ 000100e0 ----
undefined4 FUN_000100e0(undefined4 param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  int iStack_1674;
  uint uStack_1650;
  undefined4 *puStack_1640;
  int iStack_1630;
  undefined4 uStack_162c;
  int iStack_1628;
  int iStack_1624;
  uint uStack_1620;
  uint uStack_161c;
  uint uStack_1618;
  int iStack_1614;
  uint uStack_1610;
  char acStack_160c [32];
  undefined1 auStack_15ec [36];
  undefined1 auStack_15c8 [152];
  undefined4 uStack_1530;
  undefined4 uStack_152c;
  undefined4 uStack_1528;
  undefined4 uStack_1524;
  undefined4 uStack_1520;
  undefined4 uStack_151c;
  undefined4 uStack_1518;
  undefined4 uStack_1514;
  undefined1 auStack_1510 [224];
  int iStack_1430;
  undefined4 uStack_142c;
  undefined4 uStack_1428;
  undefined4 uStack_1424;
  undefined4 uStack_1420;
  undefined4 uStack_141c;
  undefined4 uStack_1418;
  undefined4 uStack_1414;
  undefined1 uStack_1410;
  byte bStack_1031;
  uint auStack_1030 [4];
  uint uStack_1020;
  undefined4 uStack_2c;
  
  FUN_00014964();
  FUN_00014968();
  FUN_00020cac();
  uVar28 = FUN_0001cd20(param_1);
  iVar8 = (int)((ulonglong)uVar28 >> 0x20);
  uStack_2c = param_1;
  iVar3 = FUN_00017aec(0xd,1);
  if (iVar3 == -1) {
    return 1;
  }
  iVar3 = FUN_00014b1c(DAT_00010fd0 + 0x10134,DAT_00010fd4,0x180);
  if (-1 < iVar3) {
    iVar4 = FUN_00017bd8(iVar3,auStack_1030);
    if (((iVar4 < 0) || ((uStack_1020 & 0xf000) != 0x8000)) ||
       (iVar4 = FUN_0001129c(iVar3), iVar4 < 0)) {
LAB_00010164:
      FUN_0001c7b8(iVar3);
    }
    else {
      do {
        uVar29 = FUN_00014bd0(iVar3,6);
        if (-1 < (int)uVar29) {
          iVar4 = FUN_0001c824(iVar3,(int)((ulonglong)uVar29 >> 0x20),0,0);
          if ((iVar4 < 0) || (iVar4 = FUN_00017b60(iVar3,0x180), iVar4 < 0)) goto LAB_00010164;
          uVar6 = FUN_0001c83c();
          uVar6 = FUN_000185a0(&iStack_1430,0x20,DAT_00010fdc + 0x10228,uVar6);
          iVar7 = FUN_000112d8(iVar3,&iStack_1430,uVar6);
          iVar4 = DAT_00010fe0;
          if (iVar7 < 0) goto LAB_00010164;
          puVar26 = (undefined4 *)(DAT_00010fe0 + 0x10258);
          *(int *)(DAT_00010fe0 + 0x102e0) = iVar3;
          if (2 < (int)uVar28) {
            FUN_0001afdc(iVar4 + 0x10260,*(undefined4 *)(iVar8 + 4),0x3f);
            *(undefined1 *)(iVar4 + 0x1029f) = 0;
            uVar6 = FUN_0001a4fc(*(undefined4 *)(iVar8 + 8));
            *puVar26 = uVar6;
            if ((int)uVar28 != 3) {
              FUN_0001afdc(iVar4 + 0x102e4,*(undefined4 *)(iVar8 + 0xc),0x7f);
              *(undefined1 *)(iVar4 + 0x10363) = 0;
            }
          }
          iVar3 = FUN_0001165c(auStack_15ec);
          if (iVar3 == 1) goto LAB_0001033c;
          if (iVar3 != 0) goto LAB_00010bec;
          iVar3 = FUN_00014b1c(DAT_00010fe4 + 0x10290,0);
          if (iVar3 < 0) goto LAB_00010324;
          iVar8 = FUN_0001129c();
          piVar5 = (int *)FUN_00014948();
          uVar23 = 0;
          if (iVar8 < 0) goto LAB_00010314;
          goto LAB_000102e4;
        }
        piVar5 = (int *)FUN_00014948();
        iVar4 = *piVar5;
      } while (iVar4 == 4);
      FUN_0001c7b8(iVar3);
      if (iVar4 == 0xb) {
        return 0;
      }
    }
  }
  FUN_0001145c(DAT_00010fd8 + 0x10178);
  return 1;
LAB_000102e4:
  do {
    iVar8 = FUN_0001c874(iVar3,(int)auStack_1030 + uVar23,0x10 - uVar23);
    if (iVar8 < 1) {
      if (iVar8 != 0) {
        if (*piVar5 == 4) {
          bVar2 = false;
          bVar21 = true;
        }
        else {
          bVar2 = true;
          bVar21 = false;
        }
        goto LAB_000102d0;
      }
      *piVar5 = 5;
LAB_00010314:
      iVar8 = *piVar5;
      FUN_0001c7b8(iVar3);
      goto LAB_00010320;
    }
    uVar23 = uVar23 + iVar8;
    bVar2 = false;
    bVar21 = true;
LAB_000102d0:
    if (0xf < uVar23) {
      bVar21 = false;
    }
  } while (bVar21);
  iVar8 = *piVar5;
  iVar3 = FUN_0001c7b8(iVar3);
  if (iVar3 < 0) {
    if (!bVar2) {
      iVar8 = *piVar5;
    }
  }
  else if (!bVar2) {
    pbVar17 = &bStack_1031;
    puVar26 = &uStack_1530;
    do {
      pbVar17 = pbVar17 + 1;
      puVar14 = (undefined4 *)((int)puVar26 + 2);
      uVar1 = *(undefined1 *)(DAT_000110c0 + 0x10e60 + (*pbVar17 & 0xf) + 0x28);
      *(undefined1 *)puVar26 =
           *(undefined1 *)(DAT_000110c0 + 0x10e60 + (uint)(*pbVar17 >> 4) + 0x28);
      *(undefined1 *)((int)puVar26 + 1) = uVar1;
      puVar26 = puVar14;
    } while (puVar14 != (undefined4 *)auStack_1510);
    auStack_1510[0] = 0;
    iStack_1430 = uStack_1530;
    uStack_142c = uStack_152c;
    uStack_1428 = uStack_1528;
    uStack_1424 = uStack_1524;
    uStack_1420 = uStack_1520;
    uStack_141c = uStack_151c;
    uStack_1418 = uStack_1518;
    uStack_1414 = uStack_1514;
    uStack_1410 = 10;
    iVar3 = FUN_000119e4(DAT_000110c4 + 0x10ecc,auStack_1030);
    if (iVar3 < 0) goto LAB_00010324;
    iVar8 = FUN_00017b60(iVar3,0x180);
    if ((iVar8 < 0) || (iVar8 = FUN_000112d8(iVar3,&iStack_1430,0x21), iVar8 < 0)) {
      iVar8 = *piVar5;
    }
    else {
      do {
        iVar8 = FUN_0001c7f4(iVar3);
        if (-1 < iVar8) {
          iVar3 = FUN_0001c7b8(iVar3);
          if (iVar3 < 0) {
            iVar8 = *piVar5;
            goto LAB_00010ef4;
          }
          iVar3 = FUN_0001c84c(auStack_1030,DAT_000110c8 + 0x10f58);
          if (iVar3 < 0) {
            iVar8 = *piVar5;
            FUN_0001c908(auStack_1030);
            if ((iVar8 != 0x11) || (iVar3 = FUN_0001165c(auStack_15ec), iVar3 != 1))
            goto LAB_00010320;
            goto LAB_0001033c;
          }
          iVar3 = FUN_0001c908(auStack_1030);
          if (iVar3 < 0) {
            FUN_0001145c(DAT_000110cc + 0x10fb8);
          }
          iVar3 = FUN_0001165c(auStack_15ec);
          if (iVar3 != 1) goto LAB_00010324;
          goto LAB_0001033c;
        }
        iVar8 = *piVar5;
      } while (iVar8 == 4);
    }
    FUN_0001c7b8(iVar3);
LAB_00010ef4:
    FUN_0001c908(auStack_1030);
  }
LAB_00010320:
  *piVar5 = iVar8;
LAB_00010324:
  iVar3 = FUN_0001165c(auStack_15ec);
  if (iVar3 != 1) {
LAB_00010bec:
    iVar3 = DAT_0001107c;
    FUN_0001145c(DAT_00011080 + 0x10c00);
    FUN_0001c7b8(*(undefined4 *)(iVar3 + 0x10c84));
    *(undefined4 *)(iVar3 + 0x10c84) = 0xffffffff;
    return 1;
  }
LAB_0001033c:
  puStack_1640 = &uStack_1530;
  FUN_0001145c(DAT_00010fe8 + 0x10348);
  uVar28 = FUN_000114b8();
  iVar3 = DAT_00010fec;
  iVar8 = (int)((ulonglong)uVar28 >> 0x20);
  uVar23 = (uint)uVar28;
  puVar26 = (undefined4 *)(DAT_00010fec + 0x1035c);
  uStack_1650 = 0;
  iVar4 = DAT_00010ff0 + 0x1036c;
  iStack_1628 = 0;
  uStack_1620 = 0;
  uStack_161c = 0;
  uStack_1618 = 0;
  iStack_1614 = 0;
  uStack_1610 = 0;
  iStack_1624 = -1;
  do {
    while (iVar7 = FUN_00011bc4(iVar3 + 0x10364,*puVar26), iVar7 < 0) {
      uStack_1650 = uStack_1650 + 1;
      FUN_0001145c(DAT_00010ff4 + 0x103ec);
      if ((uStack_1650 & 3) == 0) {
        FUN_00011540();
      }
      FUN_0001c8d8(5);
    }
    FUN_000185a0(&iStack_1430,0x400,DAT_00010ff8 + 0x1041c,auStack_15ec,iVar3 + 0x103e8);
    iVar9 = FUN_00011920(iVar7,&iStack_1430);
    if (-1 < iVar9) {
      FUN_0001145c(DAT_00010ffc + 0x10470);
      iVar19 = DAT_00011000 + 0x10480;
      bVar21 = false;
      iStack_1674 = 0;
      iVar9 = iStack_1624;
joined_r0x00010494:
      do {
        iVar10 = iStack_1628;
        iStack_1624 = iVar9;
        if (-1 < iVar9) {
          uStack_152c = 1;
          uStack_1530 = iVar9;
          iVar11 = FUN_000176f0(puStack_1640,1,0);
          iVar10 = iVar9;
          if (iVar11 < 1) {
            iVar10 = iStack_1628;
            if ((iVar11 != 0) &&
               (piVar5 = (int *)FUN_00014948(), iVar10 = iStack_1628, *piVar5 != 4)) {
LAB_00010898:
              FUN_0001c7b8(iVar9);
LAB_000106a0:
              uStack_161c = 0;
              uStack_1618 = 0;
              iStack_1624 = -1;
              thunk_FUN_00015550(iStack_1614);
              iStack_1614 = 0;
              uStack_1610 = 0;
              iVar10 = iStack_1628;
            }
          }
          else {
LAB_00010660:
            do {
              iVar9 = iVar10;
              uVar13 = FUN_0001c874(iVar9,auStack_1030,0x1000);
              puVar25 = auStack_1030;
              if (0 < (int)uVar13) {
                do {
                  while( true ) {
                    uVar27 = uStack_1618;
                    if (3 < uStack_161c) break;
                    uVar27 = 4 - uStack_161c;
                    if (uVar13 <= 4 - uStack_161c) {
                      uVar27 = uVar13;
                    }
                    FUN_0001a664((int)&uStack_1620 + uStack_161c,puVar25,uVar27);
                    uStack_161c = uVar27 + uStack_161c;
                    uVar13 = uVar13 - uVar27;
                    puVar25 = (uint *)((int)puVar25 + uVar27);
                    if (3 < uStack_161c) {
                      uVar27 = uStack_1620 << 0x18 | (uStack_1620 >> 8 & 0xff) << 0x10 |
                               (uStack_1620 >> 0x10 & 0xff) << 8 | uStack_1620 >> 0x18;
                      uStack_1618 = uVar27;
                      FUN_000113d4(iVar19,uVar27);
                      if (uVar27 - 1 < 0x100000) {
                        iStack_1614 = thunk_FUN_0001647c(uVar27 + 1);
                        if (iStack_1614 != 0) break;
                        FUN_000113d4(DAT_000110bc + 0x10e28,uVar27);
                        iVar9 = iStack_1624;
                      }
                      else {
                        FUN_000113d4(DAT_00011050 + 0x10ab8,uVar27,0x100000);
                        iVar9 = iStack_1624;
                      }
                      goto joined_r0x00010ac8;
                    }
LAB_00010950:
                    iVar10 = iStack_1624;
                    if (uVar13 == 0) goto LAB_00010660;
                  }
                  iVar9 = iStack_1614;
                  uVar20 = uVar27 - uStack_1610;
                  if (uVar13 <= uVar20) {
                    uVar20 = uVar13;
                  }
                  uVar24 = uStack_1610 + uVar20;
                  FUN_0001a664(iStack_1614 + uStack_1610,puVar25,uVar20);
                  uVar13 = uVar13 - uVar20;
                  puVar25 = (uint *)((int)puVar25 + uVar20);
                  uStack_1610 = uVar24;
                  if (uVar24 != uVar27) goto LAB_00010950;
                  *(undefined1 *)(iVar9 + uVar27) = 0;
                  FUN_000113d4(iVar4,uVar27,uVar27);
                  iVar10 = FUN_00011920(iVar7,iVar9);
                  if (iVar10 < 0) {
                    puVar14 = (undefined4 *)FUN_00014948(iVar9);
                    FUN_000113d4(DAT_00011084 + 0x10c7c,uVar27,*puVar14);
                    goto LAB_00010868;
                  }
                  uStack_161c = 0;
                  uStack_1618 = 0;
                  thunk_FUN_00015550();
                  iStack_1614 = 0;
                  uStack_1610 = 0;
                  iVar10 = iStack_1624;
                } while (uVar13 != 0);
                goto LAB_00010660;
              }
              if (uVar13 == 0) {
                if (uStack_161c != 0 || uStack_1610 != 0) {
                  FUN_000113d4(DAT_00011040 + 0x10a50,uStack_161c,uStack_1618);
                }
                goto joined_r0x00010ac8;
              }
              piVar5 = (int *)FUN_00014948();
              iVar10 = iStack_1624;
            } while (*piVar5 == 4);
            iVar10 = iStack_1628;
            if (*piVar5 != 0xb) {
joined_r0x00010ac8:
              if (-1 < iVar9) goto LAB_00010898;
              goto LAB_000106a0;
            }
          }
        }
        iStack_1628 = iVar10;
        if ((0 < iVar10) &&
           ((iVar9 = FUN_000176bc(iVar10,0,1), iVar10 == iVar9 ||
            ((iVar9 < 0 && (piVar5 = (int *)FUN_00014948(), *piVar5 == 10)))))) {
          iStack_1628 = 0;
        }
        uStack_162c = 0;
        iVar9 = FUN_00011334(iVar7,&iStack_1630,4,&uStack_162c);
        if (iVar9 != 1) {
          if (iVar9 == 0) {
            iStack_1630 = FUN_00017068(iStack_1630);
            if (iStack_1630 - 1U < 0x100000) {
              FUN_000113d4(DAT_00011004 + 0x104f8,iStack_1630);
              iVar9 = iStack_1630;
              iVar10 = thunk_FUN_0001647c(iStack_1630 + 1);
              if (iVar10 == 0) {
                FUN_000113d4(DAT_000110b8 + 0x10e10,iVar9);
              }
              else {
                iVar9 = FUN_00011334(iVar7,iVar10,iVar9,&uStack_162c);
                if (iVar9 == 0) {
                  *(undefined1 *)(iVar10 + iStack_1630) = 0;
                  FUN_000185a0(auStack_1030,0x40,DAT_0001100c + 0x10550,DAT_00011008 + 0x1054c);
                  iVar9 = FUN_0001b474(iVar10,auStack_1030);
                  cVar22 = '\0';
                  if (iVar9 != 0) {
                    iVar11 = FUN_0001aeb4(auStack_1030);
                    cVar22 = *(char *)(iVar9 + iVar11);
                    pcVar18 = (char *)(iVar9 + iVar11);
                    if (cVar22 == '\"' || cVar22 == '\0') {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = 0;
                      pcVar12 = acStack_160c;
                      do {
                        *pcVar12 = cVar22;
                        pcVar18 = pcVar18 + 1;
                        cVar22 = *pcVar18;
                        iVar9 = iVar9 + 1;
                        if (cVar22 == '\0' || cVar22 == '\"') break;
                        pcVar12 = pcVar12 + 1;
                      } while (iVar9 != 0x1f);
                    }
                    acStack_160c[iVar9] = '\0';
                    cVar22 = acStack_160c[0];
                  }
                  acStack_160c[0] = cVar22;
                  iVar9 = FUN_0001ae6c(acStack_160c,DAT_00011010 + 0x105cc);
                  if (iVar9 != 0) {
                    if (bVar21) {
                      iVar9 = FUN_0001ae6c(acStack_160c,DAT_00011014 + 0x105f0);
                      if (iVar9 == 0) {
                        FUN_0001189c(&iStack_1628);
                      }
                      else {
                        iVar9 = FUN_0001ae6c(acStack_160c,DAT_00011018 + 0x10608);
                        if (iVar9 == 0) {
                          FUN_0001145c(DAT_00011048 + 0x10a74);
                          uVar6 = 0;
                        }
                        else {
                          iVar9 = FUN_0001ae6c(acStack_160c,DAT_0001101c + 0x10620);
                          if (iVar9 != 0) goto LAB_00010628;
                          FUN_0001145c(DAT_0001104c + 0x10a9c);
                          uVar6 = 1;
                        }
                        FUN_000126f4(&iStack_1628,iVar10,auStack_15ec,iVar7,uVar6);
                      }
LAB_00010628:
                      thunk_FUN_00015550(iVar10);
                      iStack_1674 = 0;
                      iVar9 = iStack_1624;
                    }
                    else {
                      iVar9 = FUN_0001ae6c(acStack_160c,DAT_00011038 + 0x109ec);
                      thunk_FUN_00015550(iVar10);
                      if (iVar9 != 0) {
                        iVar9 = DAT_0001103c + 0x10a14;
                        goto LAB_000107fc;
                      }
                      FUN_0001145c(DAT_00011054 + 0x10ae4);
                      if ((*(int *)(DAT_00011058 + 0x10af0) == 0) &&
                         (iVar9 = FUN_0001c8a8(DAT_0001105c + 0x10b04,puStack_1640,0xff), 0 < iVar9)
                         ) {
                        *(undefined1 *)((int)&uStack_1530 + iVar9) = 0;
                        iVar9 = FUN_0001806c(DAT_00011060 + 0x10b2c,auStack_15c8);
                        if (iVar9 < 0) {
                          piVar5 = (int *)FUN_00014948();
                          bVar21 = *piVar5 == 2;
                        }
                        else {
                          bVar21 = false;
                        }
                        iVar9 = FUN_00011a88(puStack_1640);
                        if (iVar9 < 0) {
                          FUN_0001145c(DAT_000110a8 + 0x10db4);
                        }
                        else {
                          iVar9 = FUN_000119e4(DAT_00011064 + 0x10b6c,auStack_1030);
                          if (-1 < iVar9) {
                            iVar10 = FUN_00017b60(iVar9,DAT_00011068);
                            if (iVar10 < 0) {
LAB_00010b84:
                              uVar6 = 1;
                            }
                            else {
                              iVar10 = 0x26;
                              iVar11 = DAT_000110a0 + 0x10d5c;
                              do {
                                while( true ) {
                                  iVar16 = FUN_0001c970(iVar9,iVar11,iVar10);
                                  if (0 < iVar16) break;
                                  if ((iVar16 == 0) ||
                                     (piVar5 = (int *)FUN_00014948(), *piVar5 != 4))
                                  goto LAB_00010b84;
                                }
                                iVar10 = iVar10 - iVar16;
                                iVar11 = iVar11 + iVar16;
                              } while (iVar10 != 0);
                              uVar6 = 0;
                            }
                            iVar9 = FUN_000115e0(iVar9,auStack_1030,DAT_0001106c + 0x10b9c,uVar6);
                            if (-1 < iVar9) {
                              iVar9 = FUN_000174b4(DAT_00011070 + 0x10bb4);
                              *(undefined4 *)(DAT_00011074 + 0x10bc4) = 1;
                              if (iVar9 == 0) {
                                FUN_0001145c(DAT_00011078 + 0x10bd8);
                              }
                              else {
                                FUN_0001145c(DAT_000110a4 + 0x10da4);
                              }
                              goto LAB_00010bd8;
                            }
                          }
                          FUN_0001145c(DAT_000110ac + 0x10dc4);
                          if (((bVar21) && (iVar9 = FUN_0001c908(DAT_000110b0 + 0x10dd8), iVar9 < 0)
                              ) && (piVar5 = (int *)FUN_00014948(), *piVar5 != 2)) {
                            FUN_0001145c(DAT_000110b4 + 0x10dfc);
                          }
                        }
                      }
LAB_00010bd8:
                      uStack_1650 = 0;
                      bVar21 = true;
                      iStack_1674 = 0;
                      iVar9 = iStack_1624;
                    }
                    goto joined_r0x00010494;
                  }
                  uVar28 = FUN_000114b8();
                  iVar9 = DAT_00011030 + 0x1081c;
                  uVar6 = FUN_00014484((uint)uVar28 - uVar23,
                                       (int)((ulonglong)uVar28 >> 0x20) -
                                       (iVar8 + (uint)((uint)uVar28 < uVar23)),1000,0);
                  FUN_000185a0(auStack_1030,0x100,iVar9,auStack_15ec,uVar6);
                  iVar9 = FUN_00011920(iVar7,auStack_1030);
                  thunk_FUN_00015550(iVar10);
                  if (-1 < iVar9) {
                    iStack_1674 = 0;
                    iVar9 = iStack_1624;
                    goto joined_r0x00010494;
                  }
                }
                else {
                  uVar6 = FUN_00011228();
                  puVar14 = (undefined4 *)FUN_00014948();
                  FUN_000113d4(DAT_00011090 + 0x10cf0,uVar6,iStack_1630,uStack_162c,*puVar14);
                  thunk_FUN_00015550(iVar10);
                }
              }
            }
            else {
              FUN_000113d4(DAT_0001108c + 0x10cc0,iStack_1630,0x100000);
            }
          }
          else {
            uVar15 = FUN_00011228();
            uVar6 = uStack_162c;
            puVar14 = (undefined4 *)FUN_00014948();
            FUN_000113d4(DAT_00011088 + 0x10cac,uVar15,uVar6,*puVar14);
          }
LAB_00010868:
          if (bVar21) {
            iVar9 = DAT_00011044 + 0x10a60;
          }
          else {
            iVar9 = DAT_00011034 + 0x10880;
          }
          goto LAB_000107fc;
        }
        if (!bVar21) {
          FUN_0001145c(DAT_00011098 + 0x10d34);
          iVar9 = DAT_0001109c + 0x10d40;
          goto LAB_000107fc;
        }
        iVar10 = FUN_0001bbd4(1,auStack_1030);
        iVar9 = DAT_00011024;
        if (iVar10 < 0) {
          uVar27 = 0xffffffff;
          uVar13 = uVar27;
        }
        else {
          uVar13 = (int)((longlong)DAT_00011020 * (longlong)(int)auStack_1030[2] >> 0x32) -
                   ((int)auStack_1030[2] >> 0x1f);
          uVar27 = auStack_1030[0] * 1000 + uVar13;
          uVar13 = ((auStack_1030[1] +
                     (((auStack_1030[1] << 5 | auStack_1030[0] >> 0x1b) -
                      (auStack_1030[1] + (auStack_1030[0] * 0x20 < auStack_1030[0]))) * 4 |
                     auStack_1030[0] * 0x1f >> 0x1e) +
                    (uint)CARRY4(auStack_1030[0] * 0x7c,auStack_1030[0])) * 8 |
                   auStack_1030[0] * 0x7d >> 0x1d) + ((int)uVar13 >> 0x1f) +
                   (uint)CARRY4(auStack_1030[0] * 1000,uVar13);
        }
        uVar6 = FUN_00014484(uVar27 - uVar23,uVar13 - (iVar8 + (uint)(uVar27 < uVar23)),1000,0);
        FUN_000185a0(auStack_1030,0x100,iVar9 + 0x107a4,auStack_15ec,uVar6);
        iVar9 = FUN_00011920(iVar7,auStack_1030);
        if (iVar9 < 0) {
          puVar14 = (undefined4 *)FUN_00014948();
          FUN_000113d4(DAT_00011094 + 0x10d20,iStack_1674,*puVar14);
          goto LAB_000107f4;
        }
        iStack_1674 = iStack_1674 + 1;
        iVar9 = iStack_1624;
      } while (iStack_1674 != 0x1f);
      FUN_000113d4(DAT_00011028 + 0x107f0,0x1f);
LAB_000107f4:
      iVar9 = DAT_0001102c + 0x10800;
LAB_000107fc:
      FUN_0001145c(iVar9);
    }
    uStack_1650 = uStack_1650 + 1;
    if ((uStack_1650 & 3) == 0) {
      FUN_00011540();
    }
    FUN_0001c7b8(iVar7);
    FUN_0001c8d8(3);
  } while( true );
}

// ---- FUN_000100fc @ 000100fc ----
undefined4 FUN_000100fc(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  byte *pbVar17;
  char *pcVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  char cVar22;
  uint uVar23;
  uint uVar24;
  uint *puVar25;
  undefined4 *puVar26;
  uint uVar27;
  undefined8 uVar28;
  int local_166c;
  uint local_1648;
  undefined4 *local_1638;
  int local_1628;
  undefined4 local_1624;
  int local_1620;
  int local_161c;
  uint local_1618;
  uint local_1614;
  uint local_1610;
  int local_160c;
  uint local_1608;
  char local_1604 [32];
  undefined1 auStack_15e4 [36];
  undefined1 auStack_15c0 [152];
  undefined4 local_1528;
  undefined4 local_1524;
  undefined4 uStack_1520;
  undefined4 uStack_151c;
  undefined4 local_1518;
  undefined4 uStack_1514;
  undefined4 uStack_1510;
  undefined4 uStack_150c;
  undefined1 local_1508 [224];
  int local_1428;
  undefined4 uStack_1424;
  undefined4 uStack_1420;
  undefined4 uStack_141c;
  undefined4 local_1418;
  undefined4 uStack_1414;
  undefined4 uStack_1410;
  undefined4 uStack_140c;
  undefined1 local_1408;
  byte bStack_1029;
  uint local_1028 [4];
  uint local_1018;
  
  iVar3 = FUN_00017aec(0xd,1);
  if (iVar3 == -1) {
    return 1;
  }
  iVar3 = FUN_00014b1c(DAT_00010fd0 + 0x10134,DAT_00010fd4,0x180);
  if (-1 < iVar3) {
    iVar4 = FUN_00017bd8(iVar3,local_1028);
    if (((iVar4 < 0) || ((local_1018 & 0xf000) != 0x8000)) ||
       (iVar4 = FUN_0001129c(iVar3), iVar4 < 0)) {
LAB_00010164:
      FUN_0001c7b8(iVar3);
    }
    else {
      do {
        uVar28 = FUN_00014bd0(iVar3,6);
        if (-1 < (int)uVar28) {
          iVar4 = FUN_0001c824(iVar3,(int)((ulonglong)uVar28 >> 0x20),0,0);
          if ((iVar4 < 0) || (iVar4 = FUN_00017b60(iVar3,0x180), iVar4 < 0)) goto LAB_00010164;
          uVar6 = FUN_0001c83c();
          uVar6 = FUN_000185a0(&local_1428,0x20,DAT_00010fdc + 0x10228,uVar6);
          iVar7 = FUN_000112d8(iVar3,&local_1428,uVar6);
          iVar4 = DAT_00010fe0;
          if (iVar7 < 0) goto LAB_00010164;
          puVar26 = (undefined4 *)(DAT_00010fe0 + 0x10258);
          *(int *)(DAT_00010fe0 + 0x102e0) = iVar3;
          if (2 < param_1) {
            FUN_0001afdc(iVar4 + 0x10260,*(undefined4 *)(param_2 + 4),0x3f);
            *(undefined1 *)(iVar4 + 0x1029f) = 0;
            uVar6 = FUN_0001a4fc(*(undefined4 *)(param_2 + 8));
            *puVar26 = uVar6;
            if (param_1 != 3) {
              FUN_0001afdc(iVar4 + 0x102e4,*(undefined4 *)(param_2 + 0xc),0x7f);
              *(undefined1 *)(iVar4 + 0x10363) = 0;
            }
          }
          iVar3 = FUN_0001165c(auStack_15e4);
          if (iVar3 == 1) goto LAB_0001033c;
          if (iVar3 != 0) goto LAB_00010bec;
          iVar3 = FUN_00014b1c(DAT_00010fe4 + 0x10290,0);
          if (iVar3 < 0) goto LAB_00010324;
          iVar4 = FUN_0001129c();
          piVar5 = (int *)FUN_00014948();
          uVar23 = 0;
          if (iVar4 < 0) goto LAB_00010314;
          goto LAB_000102e4;
        }
        piVar5 = (int *)FUN_00014948();
        iVar4 = *piVar5;
      } while (iVar4 == 4);
      FUN_0001c7b8(iVar3);
      if (iVar4 == 0xb) {
        return 0;
      }
    }
  }
  FUN_0001145c(DAT_00010fd8 + 0x10178);
  return 1;
LAB_000102e4:
  do {
    iVar4 = FUN_0001c874(iVar3,(int)local_1028 + uVar23,0x10 - uVar23);
    if (iVar4 < 1) {
      if (iVar4 != 0) {
        if (*piVar5 == 4) {
          bVar2 = false;
          bVar21 = true;
        }
        else {
          bVar2 = true;
          bVar21 = false;
        }
        goto LAB_000102d0;
      }
      *piVar5 = 5;
LAB_00010314:
      iVar4 = *piVar5;
      FUN_0001c7b8(iVar3);
      goto LAB_00010320;
    }
    uVar23 = uVar23 + iVar4;
    bVar2 = false;
    bVar21 = true;
LAB_000102d0:
    if (0xf < uVar23) {
      bVar21 = false;
    }
  } while (bVar21);
  iVar4 = *piVar5;
  iVar3 = FUN_0001c7b8(iVar3);
  if (iVar3 < 0) {
    if (!bVar2) {
      iVar4 = *piVar5;
    }
  }
  else if (!bVar2) {
    pbVar17 = &bStack_1029;
    puVar26 = &local_1528;
    do {
      pbVar17 = pbVar17 + 1;
      puVar14 = (undefined4 *)((int)puVar26 + 2);
      uVar1 = *(undefined1 *)(DAT_000110c0 + 0x10e60 + (*pbVar17 & 0xf) + 0x28);
      *(undefined1 *)puVar26 =
           *(undefined1 *)(DAT_000110c0 + 0x10e60 + (uint)(*pbVar17 >> 4) + 0x28);
      *(undefined1 *)((int)puVar26 + 1) = uVar1;
      puVar26 = puVar14;
    } while (puVar14 != (undefined4 *)local_1508);
    local_1508[0] = 0;
    local_1428 = local_1528;
    uStack_1424 = local_1524;
    uStack_1420 = uStack_1520;
    uStack_141c = uStack_151c;
    local_1418 = local_1518;
    uStack_1414 = uStack_1514;
    uStack_1410 = uStack_1510;
    uStack_140c = uStack_150c;
    local_1408 = 10;
    iVar3 = FUN_000119e4(DAT_000110c4 + 0x10ecc,local_1028);
    if (iVar3 < 0) goto LAB_00010324;
    iVar4 = FUN_00017b60(iVar3,0x180);
    if ((iVar4 < 0) || (iVar4 = FUN_000112d8(iVar3,&local_1428,0x21), iVar4 < 0)) {
      iVar4 = *piVar5;
    }
    else {
      do {
        iVar4 = FUN_0001c7f4(iVar3);
        if (-1 < iVar4) {
          iVar3 = FUN_0001c7b8(iVar3);
          if (iVar3 < 0) {
            iVar4 = *piVar5;
            goto LAB_00010ef4;
          }
          iVar3 = FUN_0001c84c(local_1028,DAT_000110c8 + 0x10f58);
          if (iVar3 < 0) {
            iVar4 = *piVar5;
            FUN_0001c908(local_1028);
            if ((iVar4 != 0x11) || (iVar3 = FUN_0001165c(auStack_15e4), iVar3 != 1))
            goto LAB_00010320;
            goto LAB_0001033c;
          }
          iVar3 = FUN_0001c908(local_1028);
          if (iVar3 < 0) {
            FUN_0001145c(DAT_000110cc + 0x10fb8);
          }
          iVar3 = FUN_0001165c(auStack_15e4);
          if (iVar3 != 1) goto LAB_00010324;
          goto LAB_0001033c;
        }
        iVar4 = *piVar5;
      } while (iVar4 == 4);
    }
    FUN_0001c7b8(iVar3);
LAB_00010ef4:
    FUN_0001c908(local_1028);
  }
LAB_00010320:
  *piVar5 = iVar4;
LAB_00010324:
  iVar3 = FUN_0001165c(auStack_15e4);
  if (iVar3 != 1) {
LAB_00010bec:
    iVar3 = DAT_0001107c;
    FUN_0001145c(DAT_00011080 + 0x10c00);
    FUN_0001c7b8(*(undefined4 *)(iVar3 + 0x10c84));
    *(undefined4 *)(iVar3 + 0x10c84) = 0xffffffff;
    return 1;
  }
LAB_0001033c:
  local_1638 = &local_1528;
  FUN_0001145c(DAT_00010fe8 + 0x10348);
  uVar28 = FUN_000114b8();
  iVar3 = DAT_00010fec;
  iVar4 = (int)((ulonglong)uVar28 >> 0x20);
  uVar23 = (uint)uVar28;
  puVar26 = (undefined4 *)(DAT_00010fec + 0x1035c);
  local_1648 = 0;
  iVar7 = DAT_00010ff0 + 0x1036c;
  local_1620 = 0;
  local_1618 = 0;
  local_1614 = 0;
  local_1610 = 0;
  local_160c = 0;
  local_1608 = 0;
  local_161c = -1;
  do {
    while (iVar8 = FUN_00011bc4(iVar3 + 0x10364,*puVar26), iVar8 < 0) {
      local_1648 = local_1648 + 1;
      FUN_0001145c(DAT_00010ff4 + 0x103ec);
      if ((local_1648 & 3) == 0) {
        FUN_00011540();
      }
      FUN_0001c8d8(5);
    }
    FUN_000185a0(&local_1428,0x400,DAT_00010ff8 + 0x1041c,auStack_15e4,iVar3 + 0x103e8);
    iVar9 = FUN_00011920(iVar8,&local_1428);
    if (-1 < iVar9) {
      FUN_0001145c(DAT_00010ffc + 0x10470);
      iVar19 = DAT_00011000 + 0x10480;
      bVar21 = false;
      local_166c = 0;
      iVar9 = local_161c;
joined_r0x00010494:
      do {
        iVar10 = local_1620;
        local_161c = iVar9;
        if (-1 < iVar9) {
          local_1524 = 1;
          local_1528 = iVar9;
          iVar11 = FUN_000176f0(local_1638,1,0);
          iVar10 = iVar9;
          if (iVar11 < 1) {
            iVar10 = local_1620;
            if ((iVar11 != 0) && (piVar5 = (int *)FUN_00014948(), iVar10 = local_1620, *piVar5 != 4)
               ) {
LAB_00010898:
              FUN_0001c7b8(iVar9);
LAB_000106a0:
              local_1614 = 0;
              local_1610 = 0;
              local_161c = -1;
              thunk_FUN_00015550(local_160c);
              local_160c = 0;
              local_1608 = 0;
              iVar10 = local_1620;
            }
          }
          else {
LAB_00010660:
            do {
              iVar9 = iVar10;
              uVar13 = FUN_0001c874(iVar9,local_1028,0x1000);
              puVar25 = local_1028;
              if (0 < (int)uVar13) {
                do {
                  while( true ) {
                    uVar27 = local_1610;
                    if (3 < local_1614) break;
                    uVar27 = 4 - local_1614;
                    if (uVar13 <= 4 - local_1614) {
                      uVar27 = uVar13;
                    }
                    FUN_0001a664((int)&local_1618 + local_1614,puVar25,uVar27);
                    local_1614 = uVar27 + local_1614;
                    uVar13 = uVar13 - uVar27;
                    puVar25 = (uint *)((int)puVar25 + uVar27);
                    if (3 < local_1614) {
                      uVar27 = local_1618 << 0x18 | (local_1618 >> 8 & 0xff) << 0x10 |
                               (local_1618 >> 0x10 & 0xff) << 8 | local_1618 >> 0x18;
                      local_1610 = uVar27;
                      FUN_000113d4(iVar19,uVar27);
                      if (uVar27 - 1 < 0x100000) {
                        local_160c = thunk_FUN_0001647c(uVar27 + 1);
                        if (local_160c != 0) break;
                        FUN_000113d4(DAT_000110bc + 0x10e28,uVar27);
                        iVar9 = local_161c;
                      }
                      else {
                        FUN_000113d4(DAT_00011050 + 0x10ab8,uVar27,0x100000);
                        iVar9 = local_161c;
                      }
                      goto joined_r0x00010ac8;
                    }
LAB_00010950:
                    iVar10 = local_161c;
                    if (uVar13 == 0) goto LAB_00010660;
                  }
                  iVar9 = local_160c;
                  uVar20 = uVar27 - local_1608;
                  if (uVar13 <= uVar20) {
                    uVar20 = uVar13;
                  }
                  uVar24 = local_1608 + uVar20;
                  FUN_0001a664(local_160c + local_1608,puVar25,uVar20);
                  uVar13 = uVar13 - uVar20;
                  puVar25 = (uint *)((int)puVar25 + uVar20);
                  local_1608 = uVar24;
                  if (uVar24 != uVar27) goto LAB_00010950;
                  *(undefined1 *)(iVar9 + uVar27) = 0;
                  FUN_000113d4(iVar7,uVar27,uVar27);
                  iVar10 = FUN_00011920(iVar8,iVar9);
                  if (iVar10 < 0) {
                    puVar14 = (undefined4 *)FUN_00014948(iVar9);
                    FUN_000113d4(DAT_00011084 + 0x10c7c,uVar27,*puVar14);
                    goto LAB_00010868;
                  }
                  local_1614 = 0;
                  local_1610 = 0;
                  thunk_FUN_00015550();
                  local_160c = 0;
                  local_1608 = 0;
                  iVar10 = local_161c;
                } while (uVar13 != 0);
                goto LAB_00010660;
              }
              if (uVar13 == 0) {
                if (local_1614 != 0 || local_1608 != 0) {
                  FUN_000113d4(DAT_00011040 + 0x10a50,local_1614,local_1610);
                }
                goto joined_r0x00010ac8;
              }
              piVar5 = (int *)FUN_00014948();
              iVar10 = local_161c;
            } while (*piVar5 == 4);
            iVar10 = local_1620;
            if (*piVar5 != 0xb) {
joined_r0x00010ac8:
              if (-1 < iVar9) goto LAB_00010898;
              goto LAB_000106a0;
            }
          }
        }
        local_1620 = iVar10;
        if ((0 < iVar10) &&
           ((iVar9 = FUN_000176bc(iVar10,0,1), iVar10 == iVar9 ||
            ((iVar9 < 0 && (piVar5 = (int *)FUN_00014948(), *piVar5 == 10)))))) {
          local_1620 = 0;
        }
        local_1624 = 0;
        iVar9 = FUN_00011334(iVar8,&local_1628,4,&local_1624);
        if (iVar9 != 1) {
          if (iVar9 == 0) {
            local_1628 = FUN_00017068(local_1628);
            if (local_1628 - 1U < 0x100000) {
              FUN_000113d4(DAT_00011004 + 0x104f8,local_1628);
              iVar9 = local_1628;
              iVar10 = thunk_FUN_0001647c(local_1628 + 1);
              if (iVar10 == 0) {
                FUN_000113d4(DAT_000110b8 + 0x10e10,iVar9);
              }
              else {
                iVar9 = FUN_00011334(iVar8,iVar10,iVar9,&local_1624);
                if (iVar9 == 0) {
                  *(undefined1 *)(iVar10 + local_1628) = 0;
                  FUN_000185a0(local_1028,0x40,DAT_0001100c + 0x10550,DAT_00011008 + 0x1054c);
                  iVar9 = FUN_0001b474(iVar10,local_1028);
                  cVar22 = '\0';
                  if (iVar9 != 0) {
                    iVar11 = FUN_0001aeb4(local_1028);
                    cVar22 = *(char *)(iVar9 + iVar11);
                    pcVar18 = (char *)(iVar9 + iVar11);
                    if (cVar22 == '\"' || cVar22 == '\0') {
                      iVar9 = 0;
                    }
                    else {
                      iVar9 = 0;
                      pcVar12 = local_1604;
                      do {
                        *pcVar12 = cVar22;
                        pcVar18 = pcVar18 + 1;
                        cVar22 = *pcVar18;
                        iVar9 = iVar9 + 1;
                        if (cVar22 == '\0' || cVar22 == '\"') break;
                        pcVar12 = pcVar12 + 1;
                      } while (iVar9 != 0x1f);
                    }
                    local_1604[iVar9] = '\0';
                    cVar22 = local_1604[0];
                  }
                  local_1604[0] = cVar22;
                  iVar9 = FUN_0001ae6c(local_1604,DAT_00011010 + 0x105cc);
                  if (iVar9 != 0) {
                    if (bVar21) {
                      iVar9 = FUN_0001ae6c(local_1604,DAT_00011014 + 0x105f0);
                      if (iVar9 == 0) {
                        FUN_0001189c(&local_1620);
                      }
                      else {
                        iVar9 = FUN_0001ae6c(local_1604,DAT_00011018 + 0x10608);
                        if (iVar9 == 0) {
                          FUN_0001145c(DAT_00011048 + 0x10a74);
                          uVar6 = 0;
                        }
                        else {
                          iVar9 = FUN_0001ae6c(local_1604,DAT_0001101c + 0x10620);
                          if (iVar9 != 0) goto LAB_00010628;
                          FUN_0001145c(DAT_0001104c + 0x10a9c);
                          uVar6 = 1;
                        }
                        FUN_000126f4(&local_1620,iVar10,auStack_15e4,iVar8,uVar6);
                      }
LAB_00010628:
                      thunk_FUN_00015550(iVar10);
                      local_166c = 0;
                      iVar9 = local_161c;
                    }
                    else {
                      iVar9 = FUN_0001ae6c(local_1604,DAT_00011038 + 0x109ec);
                      thunk_FUN_00015550(iVar10);
                      if (iVar9 != 0) {
                        iVar9 = DAT_0001103c + 0x10a14;
                        goto LAB_000107fc;
                      }
                      FUN_0001145c(DAT_00011054 + 0x10ae4);
                      if ((*(int *)(DAT_00011058 + 0x10af0) == 0) &&
                         (iVar9 = FUN_0001c8a8(DAT_0001105c + 0x10b04,local_1638,0xff), 0 < iVar9))
                      {
                        *(undefined1 *)((int)&local_1528 + iVar9) = 0;
                        iVar9 = FUN_0001806c(DAT_00011060 + 0x10b2c,auStack_15c0);
                        if (iVar9 < 0) {
                          piVar5 = (int *)FUN_00014948();
                          bVar21 = *piVar5 == 2;
                        }
                        else {
                          bVar21 = false;
                        }
                        iVar9 = FUN_00011a88(local_1638);
                        if (iVar9 < 0) {
                          FUN_0001145c(DAT_000110a8 + 0x10db4);
                        }
                        else {
                          iVar9 = FUN_000119e4(DAT_00011064 + 0x10b6c,local_1028);
                          if (-1 < iVar9) {
                            iVar10 = FUN_00017b60(iVar9,DAT_00011068);
                            if (iVar10 < 0) {
LAB_00010b84:
                              uVar6 = 1;
                            }
                            else {
                              iVar10 = 0x26;
                              iVar11 = DAT_000110a0 + 0x10d5c;
                              do {
                                while( true ) {
                                  iVar16 = FUN_0001c970(iVar9,iVar11,iVar10);
                                  if (0 < iVar16) break;
                                  if ((iVar16 == 0) ||
                                     (piVar5 = (int *)FUN_00014948(), *piVar5 != 4))
                                  goto LAB_00010b84;
                                }
                                iVar10 = iVar10 - iVar16;
                                iVar11 = iVar11 + iVar16;
                              } while (iVar10 != 0);
                              uVar6 = 0;
                            }
                            iVar9 = FUN_000115e0(iVar9,local_1028,DAT_0001106c + 0x10b9c,uVar6);
                            if (-1 < iVar9) {
                              iVar9 = FUN_000174b4(DAT_00011070 + 0x10bb4);
                              *(undefined4 *)(DAT_00011074 + 0x10bc4) = 1;
                              if (iVar9 == 0) {
                                FUN_0001145c(DAT_00011078 + 0x10bd8);
                              }
                              else {
                                FUN_0001145c(DAT_000110a4 + 0x10da4);
                              }
                              goto LAB_00010bd8;
                            }
                          }
                          FUN_0001145c(DAT_000110ac + 0x10dc4);
                          if (((bVar21) && (iVar9 = FUN_0001c908(DAT_000110b0 + 0x10dd8), iVar9 < 0)
                              ) && (piVar5 = (int *)FUN_00014948(), *piVar5 != 2)) {
                            FUN_0001145c(DAT_000110b4 + 0x10dfc);
                          }
                        }
                      }
LAB_00010bd8:
                      local_1648 = 0;
                      bVar21 = true;
                      local_166c = 0;
                      iVar9 = local_161c;
                    }
                    goto joined_r0x00010494;
                  }
                  uVar28 = FUN_000114b8();
                  iVar9 = DAT_00011030 + 0x1081c;
                  uVar6 = FUN_00014484((uint)uVar28 - uVar23,
                                       (int)((ulonglong)uVar28 >> 0x20) -
                                       (iVar4 + (uint)((uint)uVar28 < uVar23)),1000,0);
                  FUN_000185a0(local_1028,0x100,iVar9,auStack_15e4,uVar6);
                  iVar9 = FUN_00011920(iVar8,local_1028);
                  thunk_FUN_00015550(iVar10);
                  if (-1 < iVar9) {
                    local_166c = 0;
                    iVar9 = local_161c;
                    goto joined_r0x00010494;
                  }
                }
                else {
                  uVar6 = FUN_00011228();
                  puVar14 = (undefined4 *)FUN_00014948();
                  FUN_000113d4(DAT_00011090 + 0x10cf0,uVar6,local_1628,local_1624,*puVar14);
                  thunk_FUN_00015550(iVar10);
                }
              }
            }
            else {
              FUN_000113d4(DAT_0001108c + 0x10cc0,local_1628,0x100000);
            }
          }
          else {
            uVar15 = FUN_00011228();
            uVar6 = local_1624;
            puVar14 = (undefined4 *)FUN_00014948();
            FUN_000113d4(DAT_00011088 + 0x10cac,uVar15,uVar6,*puVar14);
          }
LAB_00010868:
          if (bVar21) {
            iVar9 = DAT_00011044 + 0x10a60;
          }
          else {
            iVar9 = DAT_00011034 + 0x10880;
          }
          goto LAB_000107fc;
        }
        if (!bVar21) {
          FUN_0001145c(DAT_00011098 + 0x10d34);
          iVar9 = DAT_0001109c + 0x10d40;
          goto LAB_000107fc;
        }
        iVar10 = FUN_0001bbd4(1,local_1028);
        iVar9 = DAT_00011024;
        if (iVar10 < 0) {
          uVar27 = 0xffffffff;
          uVar13 = uVar27;
        }
        else {
          uVar13 = (int)((longlong)DAT_00011020 * (longlong)(int)local_1028[2] >> 0x32) -
                   ((int)local_1028[2] >> 0x1f);
          uVar27 = local_1028[0] * 1000 + uVar13;
          uVar13 = ((local_1028[1] +
                     (((local_1028[1] << 5 | local_1028[0] >> 0x1b) -
                      (local_1028[1] + (local_1028[0] * 0x20 < local_1028[0]))) * 4 |
                     local_1028[0] * 0x1f >> 0x1e) +
                    (uint)CARRY4(local_1028[0] * 0x7c,local_1028[0])) * 8 |
                   local_1028[0] * 0x7d >> 0x1d) + ((int)uVar13 >> 0x1f) +
                   (uint)CARRY4(local_1028[0] * 1000,uVar13);
        }
        uVar6 = FUN_00014484(uVar27 - uVar23,uVar13 - (iVar4 + (uint)(uVar27 < uVar23)),1000,0);
        FUN_000185a0(local_1028,0x100,iVar9 + 0x107a4,auStack_15e4,uVar6);
        iVar9 = FUN_00011920(iVar8,local_1028);
        if (iVar9 < 0) {
          puVar14 = (undefined4 *)FUN_00014948();
          FUN_000113d4(DAT_00011094 + 0x10d20,local_166c,*puVar14);
          goto LAB_000107f4;
        }
        local_166c = local_166c + 1;
        iVar9 = local_161c;
      } while (local_166c != 0x1f);
      FUN_000113d4(DAT_00011028 + 0x107f0,0x1f);
LAB_000107f4:
      iVar9 = DAT_0001102c + 0x10800;
LAB_000107fc:
      FUN_0001145c(iVar9);
    }
    local_1648 = local_1648 + 1;
    if ((local_1648 & 3) == 0) {
      FUN_00011540();
    }
    FUN_0001c7b8(iVar8);
    FUN_0001c8d8(3);
  } while( true );
}

// ---- entry @ 000110d0 ----
void processEntry entry(void)

{
  FUN_000110f4();
  halt_baddata();
}

// ---- FUN_000110f4 @ 000110f4 ----

void FUN_000110f4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_0001113c + 0x11114;
  FUN_00014908(*(undefined4 *)(iVar1 + DAT_00011144),*param_1,param_1 + 1,
               *(undefined4 *)(iVar1 + DAT_00011140),*(undefined4 *)(iVar1 + DAT_00011148),0,param_3
              );
  return;
}

// ---- FUN_0001114c @ 0001114c ----

void FUN_0001114c(void)

{
  if (DAT_00011170 == DAT_0001116c) {
    return;
  }
  if (DAT_00011174 == (code *)0x0) {
    return;
  }
  (*DAT_00011174)();
  return;
}

// ---- FUN_000111b0 @ 000111b0 ----

undefined4 FUN_000111b0(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_000111e8;
  if (*DAT_000111e8 != '\0') {
    return param_1;
  }
  uVar2 = FUN_0001114c();
  if (DAT_000111ec != 0) {
    uVar2 = DAT_000111f0;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- FUN_000111f4 @ 000111f4 ----

void FUN_000111f4(void)

{
  if ((DAT_000111a8 - DAT_000111a4 >> 2) - (DAT_000111a8 - DAT_000111a4 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_000111ac == (code *)0x0) {
    return;
  }
  (*DAT_000111ac)();
  return;
}

// ---- FUN_00011228 @ 00011228 ----

int FUN_00011228(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    break;
  case 1:
    return DAT_0001128c + 0x11264;
  case 2:
    return DAT_00011290 + 0x11270;
  case 3:
    return DAT_00011294 + 0x1127c;
  case 0xffffffff:
    return DAT_00011288 + 0x11258;
  }
  return (int)&DAT_00011288 + DAT_00011298;
}

// ---- FUN_0001129c @ 0001129c ----

int FUN_0001129c(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_000149ac(param_1,1,0);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_000149ac(param_1,2,uVar1 | 1);
    return iVar2 >> 0x1f;
  }
  return -1;
}

// ---- FUN_000112d8 @ 000112d8 ----

undefined4 FUN_000112d8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar1 = FUN_0001c970(param_1,param_2,param_3);
        if (0 < iVar1) break;
        if ((iVar1 == 0) || (piVar2 = (int *)FUN_00014948(), *piVar2 != 4)) {
          return 0xffffffff;
        }
      }
      param_3 = param_3 - iVar1;
      param_2 = param_2 + iVar1;
    } while (param_3 != 0);
  }
  return 0;
}

// ---- FUN_00011334 @ 00011334 ----

undefined4 FUN_00011334(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    uVar3 = 0;
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    do {
      iVar1 = FUN_0001708c(param_1,param_2 + uVar4,param_3 - uVar4,0);
      if (iVar1 < 1) {
        if (iVar1 == 0) {
          if (uVar4 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 3;
          }
          goto LAB_00011398;
        }
        piVar2 = (int *)FUN_00014948();
        if (*piVar2 != 4) {
          if (*piVar2 == 0xb) {
            if (uVar4 == 0) {
              uVar3 = 1;
            }
            else {
              uVar3 = 3;
            }
          }
          else {
            uVar3 = 0xffffffff;
          }
          goto LAB_00011398;
        }
      }
      else {
        uVar4 = uVar4 + iVar1;
      }
    } while (uVar4 < param_3);
    uVar3 = 0;
  }
LAB_00011398:
  *param_4 = uVar4;
  return uVar3;
}

// ---- FUN_000113d4 @ 000113d4 ----

void FUN_000113d4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_000182b4(DAT_00011454 + 0x113f4,DAT_00011450 + 0x113ec);
  if (iVar1 != 0) {
    uVar2 = FUN_0001c784(0);
    FUN_00018360(iVar1,DAT_00011458 + 0x11410,uVar2);
    FUN_0001a230(iVar1,param_1);
    FUN_00018484(10,iVar1);
    FUN_00018084(iVar1);
  }
  return;
}

// ---- FUN_0001145c @ 0001145c ----

void FUN_0001145c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_000182b4(DAT_000114b0 + 0x11478,DAT_000114ac + 0x11474);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = FUN_0001c784(0);
  FUN_00018360(iVar1,DAT_000114b4 + 0x11498,uVar2,param_1);
  FUN_00018084(iVar1);
  return;
}

// ---- FUN_000114b8 @ 000114b8 ----

undefined8 FUN_000114b8(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_18;
  int iStack_14;
  int local_10;
  
  iVar1 = FUN_0001bbd4(1,&local_18);
  if (iVar1 < 0) {
    iVar2 = -1;
    iVar1 = iVar2;
  }
  else {
    uVar3 = (int)((longlong)DAT_0001153c * (longlong)local_10 >> 0x32) - (local_10 >> 0x1f);
    iVar2 = local_18 * 1000 + uVar3;
    iVar1 = ((iStack_14 +
              (((iStack_14 << 5 | local_18 >> 0x1b) -
               (iStack_14 + (uint)(local_18 * 0x20 < local_18))) * 4 | local_18 * 0x1f >> 0x1e) +
             (uint)CARRY4(local_18 * 0x7c,local_18)) * 8 | local_18 * 0x7d >> 0x1d) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(local_18 * 1000,uVar3);
  }
  return CONCAT44(iVar1,iVar2);
}

// ---- FUN_00011540 @ 00011540 ----

void FUN_00011540(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  
  iVar1 = DAT_000115dc;
  puVar22 = (undefined4 *)(DAT_000115dc + 0x11550);
  puVar21 = (undefined4 *)(DAT_000115dc + 71000);
  uVar15 = *(undefined4 *)(DAT_000115dc + 0x11554);
  *(undefined4 *)(DAT_000115dc + 0x11554) = *puVar22;
  *puVar22 = uVar15;
  uVar15 = *puVar21;
  uVar5 = *(undefined4 *)(iVar1 + 0x1155c);
  uVar10 = *(undefined4 *)(iVar1 + 0x11560);
  uVar16 = *(undefined4 *)(iVar1 + 0x11564);
  uVar2 = *(undefined4 *)(iVar1 + 0x11568);
  uVar6 = *(undefined4 *)(iVar1 + 0x1156c);
  uVar11 = *(undefined4 *)(iVar1 + 0x11570);
  uVar17 = *(undefined4 *)(iVar1 + 0x11574);
  uVar3 = *(undefined4 *)(iVar1 + 0x11578);
  uVar7 = *(undefined4 *)(iVar1 + 0x1157c);
  uVar12 = *(undefined4 *)(iVar1 + 0x11580);
  uVar18 = *(undefined4 *)(iVar1 + 0x11584);
  uVar4 = *(undefined4 *)(iVar1 + 0x11588);
  uVar8 = *(undefined4 *)(iVar1 + 0x1158c);
  uVar13 = *(undefined4 *)(iVar1 + 0x11590);
  uVar19 = *(undefined4 *)(iVar1 + 0x11594);
  uVar9 = *(undefined4 *)(iVar1 + 0x1159c);
  uVar14 = *(undefined4 *)(iVar1 + 0x115a0);
  uVar20 = *(undefined4 *)(iVar1 + 0x115a4);
  *puVar21 = *(undefined4 *)(iVar1 + 0x11598);
  *(undefined4 *)(iVar1 + 0x1155c) = uVar9;
  *(undefined4 *)(iVar1 + 0x11560) = uVar14;
  *(undefined4 *)(iVar1 + 0x11564) = uVar20;
  *(undefined4 *)(iVar1 + 0x11568) = *(undefined4 *)(iVar1 + 0x115a8);
  *(undefined4 *)(iVar1 + 0x1156c) = *(undefined4 *)(iVar1 + 0x115ac);
  *(undefined4 *)(iVar1 + 0x11570) = *(undefined4 *)(iVar1 + 0x115b0);
  *(undefined4 *)(iVar1 + 0x11574) = *(undefined4 *)(iVar1 + 0x115b4);
  *(undefined4 *)(iVar1 + 0x11578) = *(undefined4 *)(iVar1 + 0x115b8);
  *(undefined4 *)(iVar1 + 0x1157c) = *(undefined4 *)(iVar1 + 0x115bc);
  *(undefined4 *)(iVar1 + 0x11580) = *(undefined4 *)(iVar1 + 0x115c0);
  *(undefined4 *)(iVar1 + 0x11584) = *(undefined4 *)(iVar1 + 0x115c4);
  *(undefined4 *)(iVar1 + 0x11588) = *(undefined4 *)(iVar1 + 0x115c8);
  *(undefined4 *)(iVar1 + 0x1158c) = *(undefined4 *)(iVar1 + 0x115cc);
  *(undefined4 *)(iVar1 + 0x11590) = *(undefined4 *)(iVar1 + 0x115d0);
  *(undefined4 *)(iVar1 + 0x11594) = *(undefined4 *)(iVar1 + 0x115d4);
  *(undefined4 *)(iVar1 + 0x11598) = uVar15;
  *(undefined4 *)(iVar1 + 0x1159c) = uVar5;
  *(undefined4 *)(iVar1 + 0x115a0) = uVar10;
  *(undefined4 *)(iVar1 + 0x115a4) = uVar16;
  *(undefined4 *)(iVar1 + 0x115a8) = uVar2;
  *(undefined4 *)(iVar1 + 0x115ac) = uVar6;
  *(undefined4 *)(iVar1 + 0x115b0) = uVar11;
  *(undefined4 *)(iVar1 + 0x115b4) = uVar17;
  *(undefined4 *)(iVar1 + 0x115b8) = uVar3;
  *(undefined4 *)(iVar1 + 0x115bc) = uVar7;
  *(undefined4 *)(iVar1 + 0x115c0) = uVar12;
  *(undefined4 *)(iVar1 + 0x115c4) = uVar18;
  *(undefined4 *)(iVar1 + 0x115c8) = uVar4;
  *(undefined4 *)(iVar1 + 0x115cc) = uVar8;
  *(undefined4 *)(iVar1 + 0x115d0) = uVar13;
  *(undefined4 *)(iVar1 + 0x115d4) = uVar19;
  return;
}

// ---- FUN_000115e0 @ 000115e0 ----

undefined4 FUN_000115e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 == 0) {
    do {
      iVar2 = FUN_0001c7f4(param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_0001c7b8(param_1);
        if ((-1 < iVar2) && (iVar2 = FUN_0001858c(param_2,param_3), -1 < iVar2)) {
          return 0;
        }
        goto LAB_00011600;
      }
      piVar1 = (int *)FUN_00014948();
    } while (*piVar1 == 4);
  }
  FUN_0001c7b8(param_1);
LAB_00011600:
  FUN_0001c908(param_2);
  return 0xffffffff;
}

// ---- FUN_0001165c @ 0001165c ----

undefined4 FUN_0001165c(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  byte abStack_139 [129];
  undefined1 auStack_b8 [16];
  uint local_a8;
  
  iVar4 = FUN_00014b1c(DAT_00011898 + 0x11678,0x8000);
  piVar5 = (int *)FUN_00014948();
  if (iVar4 < 0) {
    if (*piVar5 == 2) {
      return 0;
    }
    return 0xffffffff;
  }
  iVar6 = FUN_0001129c(iVar4);
  if (((iVar6 < 0) || (iVar6 = FUN_00017bd8(iVar4,auStack_b8), iVar6 < 0)) ||
     ((local_a8 & 0xf000) != 0x8000)) {
    iVar6 = *piVar5;
    FUN_0001c7b8(iVar4);
  }
  else {
    uVar10 = 0;
    do {
      iVar7 = FUN_0001c874(iVar4,abStack_139 + uVar10 + 1,0x80 - uVar10);
      if (iVar7 < 1) {
        if (iVar7 == 0) goto LAB_0001177c;
        if (*piVar5 == 4) {
          iVar7 = 0;
          bVar2 = true;
        }
        else {
          iVar7 = 1;
          bVar2 = false;
        }
      }
      else {
        uVar10 = uVar10 + iVar7;
        bVar2 = true;
        iVar7 = 0;
      }
      bVar3 = bVar2;
      if (0x7f < uVar10) {
        bVar3 = false;
      }
    } while (bVar3);
    if (uVar10 != 0x80) {
      bVar2 = false;
    }
    if (bVar2) {
      iVar6 = 7;
      *piVar5 = 7;
      FUN_0001c7b8(iVar4);
    }
    else {
LAB_0001177c:
      iVar6 = *piVar5;
      iVar4 = FUN_0001c7b8(iVar4);
      if (iVar4 < 0) {
        if (iVar7 == 0) {
          iVar6 = *piVar5;
        }
      }
      else if (iVar7 == 0) {
        if (uVar10 != 0) {
          uVar9 = 0;
          pbVar8 = abStack_139 + 1;
          do {
            bVar1 = *pbVar8;
            if (bVar1 < 0xe) {
              if (bVar1 < 9) {
LAB_000117b8:
                pbVar8 = abStack_139 + uVar10 + 1;
                goto LAB_000117bc;
              }
            }
            else if (bVar1 != 0x20) goto LAB_000117b8;
            uVar9 = uVar9 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar9 != uVar10);
        }
        goto LAB_0001187c;
      }
    }
  }
  *piVar5 = iVar6;
  return 0xffffffff;
  while (8 < bVar1) {
LAB_000117bc:
    uVar11 = uVar10;
    if (uVar11 <= uVar9) break;
    pbVar8 = pbVar8 + -1;
    bVar1 = *pbVar8;
    uVar10 = uVar11 - 1;
    if (0xd < bVar1) {
      if (bVar1 != 0x20) break;
      goto LAB_000117bc;
    }
  }
  if (uVar11 - uVar9 == 0x20) {
    pbVar12 = abStack_139 + uVar9;
    pbVar8 = param_1;
    do {
      while( true ) {
        pbVar12 = pbVar12 + 1;
        bVar1 = *pbVar12;
        uVar10 = (uint)bVar1;
        if (9 < uVar10 - 0x30) break;
LAB_00011838:
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
        if (pbVar8 == param_1 + 0x20) goto LAB_00011848;
      }
      if (uVar10 - 0x61 < 6) goto LAB_00011838;
      if (5 < uVar10 - 0x41) goto LAB_0001187c;
      *pbVar8 = bVar1 + 0x20;
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != param_1 + 0x20);
LAB_00011848:
    param_1[0x20] = 0;
    return 1;
  }
LAB_0001187c:
  *piVar5 = 0x16;
  return 0xffffffff;
}

// ---- FUN_0001189c @ 0001189c ----

void FUN_0001189c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (-1 < param_1[1]) {
    FUN_0001c7b8();
  }
  param_1[1] = -1;
  param_1[3] = 0;
  param_1[4] = 0;
  thunk_FUN_00015550(param_1[5]);
  iVar3 = *param_1;
  param_1[5] = 0;
  param_1[6] = 0;
  if (0 < iVar3) {
    *param_1 = 0;
    FUN_00017794(iVar3,0xf);
    do {
      iVar1 = FUN_000176bc(iVar3,0);
      if (-1 < iVar1) {
        return;
      }
      piVar2 = (int *)FUN_00014948();
    } while (*piVar2 == 4);
    return;
  }
  return;
}

// ---- FUN_00011920 @ 00011920 ----

undefined4 FUN_00011920(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_0001aeb4(param_2);
  iVar5 = iVar1 + 4;
  puVar2 = (undefined4 *)thunk_FUN_0001647c(iVar5);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_00016b00(iVar1);
    *puVar2 = uVar3;
    FUN_0001a664(puVar2 + 1,param_2,iVar1);
    FUN_000113d4(DAT_000119e0 + 0x11980,iVar1,iVar5);
    puVar6 = puVar2;
    do {
      while( true ) {
        iVar1 = FUN_000170dc(param_1,puVar6,iVar5,0x4000);
        if (0 < iVar1) break;
        if ((iVar1 == 0) || (piVar4 = (int *)FUN_00014948(), *piVar4 != 4)) {
          uVar3 = 0xffffffff;
          goto LAB_000119b8;
        }
      }
      iVar5 = iVar5 - iVar1;
      puVar6 = (undefined4 *)((int)puVar6 + iVar1);
    } while (iVar5 != 0);
    uVar3 = 0;
LAB_000119b8:
    thunk_FUN_00015550(puVar2);
  }
  return uVar3;
}

// ---- FUN_000119e4 @ 000119e4 ----

int FUN_000119e4(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_000185a0(param_2,0x100,DAT_00011a84 + 0x119fc,param_1);
  if (uVar1 < 0x100) {
    iVar2 = FUN_0001b63c(param_2);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else {
      uVar1 = FUN_000149ac(iVar2,1,0);
      if (((int)uVar1 < 0) || (iVar3 = FUN_000149ac(iVar2,2,uVar1 | 1), iVar3 < 0)) {
        FUN_0001c7b8(iVar2);
        FUN_0001c908(param_2);
        iVar2 = -1;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_00014948();
    iVar2 = -1;
    *puVar4 = 0x24;
  }
  return iVar2;
}

// ---- FUN_00011a88 @ 00011a88 ----

undefined4 FUN_00011a88(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 auStack_1120 [256];
  undefined1 auStack_1020 [4100];
  
  iVar1 = FUN_00014b1c(param_1,0);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000149ac(iVar1,1,0);
    if ((((int)uVar2 < 0) || (iVar3 = FUN_000149ac(iVar1,2,uVar2 | 1), iVar3 < 0)) ||
       (iVar3 = FUN_000119e4(DAT_00011bb8 + 0x11ae0,auStack_1120), iVar3 < 0)) {
      FUN_0001c7b8(iVar1);
      uVar6 = 0xffffffff;
    }
    else {
      iVar4 = FUN_00017b60(iVar3,DAT_00011bbc);
      if (-1 < iVar4) {
        do {
          while( true ) {
            iVar4 = FUN_0001c874(iVar1,auStack_1020,0x1000);
            puVar8 = auStack_1020;
            if (iVar4 < 1) break;
            do {
              while( true ) {
                iVar7 = FUN_0001c970(iVar3,puVar8,iVar4);
                if (0 < iVar7) break;
                if ((iVar7 == 0) || (piVar5 = (int *)FUN_00014948(), *piVar5 != 4))
                goto LAB_00011b2c;
              }
              iVar4 = iVar4 - iVar7;
              puVar8 = puVar8 + iVar7;
            } while (iVar4 != 0);
          }
          if (iVar4 == 0) goto LAB_00011b30;
          piVar5 = (int *)FUN_00014948();
        } while (*piVar5 == 4);
      }
LAB_00011b2c:
      iVar4 = 1;
LAB_00011b30:
      FUN_0001c7b8(iVar1);
      uVar6 = FUN_000115e0(iVar3,auStack_1120,DAT_00011bc0 + 0x11b48,iVar4);
    }
  }
  return uVar6;
}

// ---- FUN_00011bc4 @ 00011bc4 ----

uint FUN_00011bc4(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  int local_4c;
  uint local_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (DAT_00011f34 < param_2 - 1) {
    puVar7 = (undefined4 *)FUN_00014948();
    *puVar7 = 0x16;
  }
  else {
    uVar2 = FUN_00017218(2,1,0);
    if (-1 < (int)uVar2) {
      uVar14 = FUN_000149ac(uVar2,1,0);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (-1 < (int)(uint)uVar14) {
        uVar14 = FUN_000149ac(uVar2,2,(uint)uVar14 | 1);
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if (-1 < (int)uVar14) {
          local_38 = 2;
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          uVar1 = FUN_00016b24(param_2 & 0xffff);
          local_38 = CONCAT22(uVar1,(undefined2)local_38);
          iVar3 = FUN_00016dac(2,param_1,&local_34);
          if (iVar3 == 1) {
            uVar14 = FUN_000149ac(uVar2,3,0);
            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar4 = (uint)uVar14;
            if (-1 < (int)uVar4) {
              uVar14 = FUN_000149ac(uVar2,4,uVar4 | 0x800);
              uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
              if (-1 < (int)uVar14) {
                iVar3 = FUN_000169e0(uVar2,&local_38,0x10);
                if (iVar3 < 0) {
                  uVar14 = FUN_00014948();
                  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  piVar5 = (int *)uVar14;
                  iVar3 = *piVar5;
                  if (iVar3 == 0xb || (iVar3 == 0x73 || iVar3 == 4)) {
                    uVar14 = FUN_0001bbd4(1,&local_48);
                    iVar3 = DAT_00011f38;
                    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (-1 < (int)uVar14) {
                      uVar8 = (undefined4)((longlong)DAT_00011f38 * (longlong)local_40);
                      uVar10 = (int)((longlong)DAT_00011f38 * (longlong)local_40 >> 0x32) -
                               (local_40 >> 0x1f);
                      uVar11 = local_48 * 1000 + uVar10;
                      iVar12 = ((local_44 +
                                 (((local_44 << 5 | local_48 >> 0x1b) -
                                  (local_44 + (uint)(local_48 * 0x20 < local_48))) * 4 |
                                 local_48 * 0x1f >> 0x1e) + (uint)CARRY4(local_48 * 0x7c,local_48))
                                * 8 | local_48 * 0x7d >> 0x1d) + ((int)uVar10 >> 0x1f) +
                               (uint)CARRY4(local_48 * 1000,uVar10);
                      if (-1 < iVar12) {
                        uVar10 = uVar11 + 8000;
                        while( true ) {
                          iVar6 = FUN_0001bbd4(1,&local_48);
                          uVar8 = 1;
                          if (iVar6 < 0) break;
                          uVar13 = (int)((longlong)iVar3 * (longlong)local_40 >> 0x32) -
                                   (local_40 >> 0x1f);
                          uVar9 = local_48 * 1000 + uVar13;
                          iVar6 = ((local_44 +
                                    (((local_44 << 5 | local_48 >> 0x1b) -
                                     (local_44 + (uint)(local_48 * 0x20 < local_48))) * 4 |
                                    local_48 * 0x1f >> 0x1e) +
                                   (uint)CARRY4(local_48 * 0x7c,local_48)) * 8 |
                                  local_48 * 0x7d >> 0x1d) + ((int)uVar13 >> 0x1f) +
                                  (uint)CARRY4(local_48 * 1000,uVar13);
                          if (iVar6 < 0) break;
                          if ((int)((iVar12 + (uint)(0xffffe0bf < uVar11)) -
                                   (iVar6 + (uint)(uVar10 < uVar9))) < (int)(uint)(uVar10 == uVar9))
                          {
LAB_00011efc:
                            *piVar5 = 0x6e;
                            break;
                          }
                          local_44 = 4;
                          local_48 = uVar2;
                          uVar14 = FUN_000176f0(&local_48);
                          uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          if (-1 < (int)uVar14) {
                            if ((int)uVar14 == 0) goto LAB_00011efc;
                            local_4c = 0;
                            local_48 = 4;
                            uVar14 = FUN_00016a18(uVar2,1,4,&local_4c,&local_48);
                            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                            if (-1 < (int)uVar14) {
                              if (local_4c == 0) goto LAB_00011e78;
                              *piVar5 = local_4c;
                            }
                            break;
                          }
                          if (*piVar5 != 4) break;
                        }
                      }
                    }
                  }
                }
                else {
LAB_00011e78:
                  uVar14 = FUN_000149ac(uVar2,4,uVar4);
                  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  if (-1 < (int)uVar14) {
                    local_48 = 8;
                    local_44 = 0;
                    local_40 = 0;
                    uStack_3c = 0;
                    uVar14 = FUN_00017130(uVar2,1,0x42,&local_48,0x10);
                    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (-1 < (int)uVar14) {
                      uVar14 = FUN_00017130(uVar2,1,0x43,&local_48,0x10);
                      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                      if (-1 < (int)uVar14) {
                        return uVar2;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            uVar14 = FUN_00014948();
            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
            *(undefined4 *)uVar14 = 0x16;
          }
        }
      }
      FUN_0001c7b8(uVar2,uVar8);
    }
  }
  return 0xffffffff;
}

// ---- FUN_00011f3c @ 00011f3c ----

void FUN_00011f3c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_a28 [512];
  undefined1 auStack_828 [2052];
  
  uVar11 = FUN_0001c784(0);
  if (0 < param_4) {
    iVar7 = 0;
    do {
      iVar1 = FUN_0001732c();
      if (iVar1 == 0) {
        if (-1 < *(int *)(DAT_000120e8 + 0x12028)) goto LAB_000120e0;
        do {
          uVar3 = (uint)uVar11;
          puVar8 = param_3 + uVar3;
          iVar7 = (int)((ulonglong)uVar11 >> 0x20) + ((int)param_3 >> 0x1f) +
                  (uint)CARRY4((uint)param_3,uVar3);
          iVar1 = DAT_000120ec + 0x11fbc;
          while( true ) {
            uVar11 = CONCAT44(iVar7,uVar3);
            uVar12 = FUN_0001c784(0);
            iVar2 = (int)((ulonglong)uVar12 >> 0x20);
            bVar10 = (undefined1 *)uVar12 < puVar8;
            if ((int)(iVar2 - (iVar7 + (uint)bVar10)) < 0 ==
                (SBORROW4(iVar2,iVar7) != SBORROW4(iVar2 - iVar7,(uint)bVar10))) break;
            iVar2 = FUN_00011bc4(param_1,param_2);
            if (-1 < iVar2) {
              uVar3 = FUN_0001c784(0);
              puVar9 = auStack_a28;
              uVar4 = FUN_0001c83c();
              uVar3 = FUN_000185a0(puVar9,0x200,iVar1,uVar4 ^ uVar3,param_1);
              if (uVar3 - 1 <= DAT_000120f0) {
                do {
                  while( true ) {
                    iVar6 = FUN_000170dc(iVar2,puVar9,uVar3,0x4000);
                    if (0 < iVar6) break;
                    if ((iVar6 == 0) || (piVar5 = (int *)FUN_00014948(), *piVar5 != 4))
                    goto LAB_0001202c;
                  }
                  uVar3 = uVar3 - iVar6;
                  puVar9 = puVar9 + iVar6;
                } while (uVar3 != 0);
              }
LAB_0001202c:
              param_3 = auStack_828;
              do {
                iVar6 = FUN_0001708c(iVar2,param_3,0x800,0);
                if (-1 < iVar6) break;
                piVar5 = (int *)FUN_00014948();
              } while (*piVar5 == 4);
              FUN_0001c7b8(iVar2);
            }
            FUN_0001c91c(1000);
          }
          FUN_0001c7ac(0);
LAB_000120e0:
          FUN_0001c7b8();
        } while( true );
      }
    } while ((-1 < iVar1) && (iVar7 = iVar7 + 1, iVar7 != param_4));
  }
  do {
    do {
      iVar7 = FUN_000176ac(0);
    } while (0 < iVar7);
    piVar5 = (int *)FUN_00014948();
  } while (*piVar5 == 4);
  return;
}

// ---- FUN_000120f4 @ 000120f4 ----

void FUN_000120f4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint local_4578;
  int local_4574;
  undefined4 local_456c;
  undefined1 auStack_4568 [64];
  undefined1 auStack_4528 [512];
  uint local_4328;
  int local_4324;
  int local_4320;
  char acStack_402b [3];
  undefined4 local_4028;
  int local_4024;
  int local_4020;
  
  iVar2 = FUN_0001af4c(param_1,DAT_000126b0 + 0x12114,7);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
  }
  else {
    iVar2 = FUN_0001af4c(param_1,DAT_000126b4 + 0x12140,8);
    if (iVar2 == 0) {
      param_1 = param_1 + 8;
    }
  }
  iVar2 = FUN_0001ad74(param_1,0x2f);
  if (iVar2 == 0) {
    iVar13 = FUN_0001aeb4(param_1);
  }
  else {
    iVar13 = iVar2 - param_1;
  }
  if (0x3e < iVar13 - 1U) {
    return;
  }
  puVar10 = auStack_4528;
  FUN_0001a664(auStack_4568,param_1,iVar13);
  auStack_4568[iVar13] = 0;
  puVar3 = (undefined1 *)FUN_0001ad74(auStack_4568,0x3a);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    iVar13 = FUN_0001a4fc(puVar3 + 1);
    if (iVar13 - 1U <= DAT_000126b8) goto LAB_000121d8;
  }
  iVar13 = param_2;
  if (param_2 < 1) {
    iVar13 = 0x50;
  }
LAB_000121d8:
  iVar13 = FUN_00011bc4(auStack_4568,iVar13);
  if (-1 < iVar13) {
    if (iVar2 == 0) {
      iVar2 = DAT_000126dc + 0x1252c;
    }
    iVar2 = FUN_000185a0(puVar10,0x200,DAT_000126bc + 0x12204,iVar2,auStack_4568);
    if (DAT_000126c0 < iVar2 - 1U) {
LAB_00012258:
      FUN_0001c7b8(iVar13);
      return;
    }
    do {
      while( true ) {
        iVar4 = FUN_000170dc(iVar13,puVar10,iVar2,0x4000);
        if (0 < iVar4) break;
        if ((iVar4 == 0) || (piVar5 = (int *)FUN_00014948(), *piVar5 != 4)) goto LAB_00012258;
      }
      iVar2 = iVar2 - iVar4;
      puVar10 = puVar10 + iVar4;
    } while (iVar2 != 0);
    iVar2 = FUN_0001bbd4(1,&local_4028);
    if (iVar2 < 0) {
      local_4578 = 0xffffffff;
      local_4574 = -1;
    }
    else {
      uVar7 = (int)((longlong)DAT_000126c4 * (longlong)local_4020 >> 0x32) - (local_4020 >> 0x1f);
      local_4578 = local_4028 * 1000 + uVar7;
      local_4574 = ((local_4024 +
                     (((local_4024 << 5 | local_4028 >> 0x1b) -
                      (local_4024 + (uint)(local_4028 * 0x20 < local_4028))) * 4 |
                     local_4028 * 0x1f >> 0x1e) + (uint)CARRY4(local_4028 * 0x7c,local_4028)) * 8 |
                   local_4028 * 0x7d >> 0x1d) + ((int)uVar7 >> 0x1f) +
                   (uint)CARRY4(local_4028 * 1000,uVar7);
    }
    lVar16 = FUN_0001c784(0);
    uVar7 = 0;
    bVar15 = false;
    uVar12 = 0;
    iVar4 = 0;
    bVar1 = 0;
    iVar2 = (int)((ulonglong)(lVar16 + 0x14) >> 0x20);
    do {
      do {
        while( true ) {
          while( true ) {
            uVar17 = FUN_0001c784(0);
            iVar6 = (int)((ulonglong)uVar17 >> 0x20);
            bVar14 = (uint)uVar17 < (uint)(lVar16 + 0x14);
            if ((int)(iVar6 - (iVar2 + (uint)bVar14)) < 0 ==
                (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar14))) goto LAB_000123ac;
            iVar6 = FUN_0001708c(iVar13,(int)&local_4028 + uVar7,0x4000 - uVar7,0);
            if (0 < iVar6) break;
            if ((iVar6 == 0) || (piVar5 = (int *)FUN_00014948(), *piVar5 != 4)) goto LAB_000123ac;
          }
          uVar7 = uVar7 + iVar6;
          if (!bVar15) break;
LAB_0001235c:
          bVar15 = CARRY4(uVar7,uVar12);
          uVar12 = uVar7 + uVar12;
          iVar4 = iVar4 + (uint)bVar15;
          if ((int)(uint)(uVar12 < 0x400000) <= iVar4) goto LAB_000123ac;
          uVar7 = 0;
          bVar15 = true;
        }
      } while (uVar7 < 4);
      uVar8 = 3;
      do {
        bVar14 = true;
        if (((acStack_402b[uVar8] == '\r') && (acStack_402b[uVar8 + 1] == '\n')) &&
           (acStack_402b[uVar8 + 2] == '\r')) {
          bVar14 = *(char *)((int)&local_4028 + uVar8) != '\n';
        }
        uVar8 = uVar8 + 1;
        if (!bVar14) {
          if (0xb < uVar7) {
            if (((local_4028 == DAT_000126e4) && (local_4024 == DAT_000126f0)) &&
               (local_4020 == DAT_000126ec)) {
              bVar1 = 1;
            }
            if (((local_4028 == DAT_000126e4) && (local_4024 == DAT_000126e8)) &&
               (local_4020 == DAT_000126ec)) {
              bVar1 = 1;
            }
          }
          uVar7 = uVar7 - uVar8;
          goto LAB_0001235c;
        }
      } while (uVar7 != uVar8);
    } while (uVar7 != 0x4000);
LAB_000123ac:
    puVar9 = &local_4328;
    FUN_0001c7b8(iVar13);
    iVar2 = FUN_0001bbd4(1,puVar9);
    if (iVar2 < 0) {
      uVar8 = 0xffffffff;
      uVar7 = uVar8;
    }
    else {
      uVar7 = (int)((longlong)DAT_000126c4 * (longlong)local_4320 >> 0x32) - (local_4320 >> 0x1f);
      uVar8 = ((local_4324 +
                (((local_4324 << 5 | local_4328 >> 0x1b) -
                 (local_4324 + (uint)(local_4328 * 0x20 < local_4328))) * 4 |
                local_4328 * 0x1f >> 0x1e) + (uint)CARRY4(local_4328 * 0x7c,local_4328)) * 8 |
              local_4328 * 0x7d >> 0x1d) + ((int)uVar7 >> 0x1f) +
              (uint)CARRY4(local_4328 * 1000,uVar7);
      uVar7 = local_4328 * 1000 + uVar7;
    }
    bVar15 = (bool)(bVar1 ^ 1);
    if (iVar4 < (int)(uint)(uVar12 == 0)) {
      bVar15 = true;
    }
    if ((int)(uVar8 - (local_4574 + (uint)(uVar7 < local_4578))) < (int)(uint)(uVar7 == local_4578))
    {
      bVar15 = true;
    }
    if (!bVar15) {
      uVar17 = FUN_00013fb4();
      FUN_00014280((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,DAT_000126c8);
      iVar2 = FUN_000185a0(puVar9,0x300,DAT_000126cc + 0x12480,param_4,param_3);
      if (iVar2 - 1U <= DAT_000126d0) {
        local_456c = FUN_00016b00();
        puVar11 = &local_456c;
        iVar13 = 4;
        FUN_000113d4(DAT_000126d4 + 0x124d4,iVar2,iVar2 + 4);
        do {
          while (iVar4 = FUN_0001c970(param_5,puVar11,iVar13,&param_5), iVar4 < 1) {
            piVar5 = (int *)FUN_00014948();
            if ((iVar4 == 0) || (*piVar5 != 4)) {
              FUN_000113d4(DAT_000126d8 + 0x1251c,iVar2);
              return;
            }
          }
          iVar13 = iVar13 - iVar4;
          puVar11 = (undefined4 *)((int)puVar11 + iVar4);
          iVar4 = iVar2;
        } while (iVar13 != 0);
        do {
          while (iVar13 = FUN_0001c970(param_5,puVar9,iVar4,&param_5), iVar13 < 1) {
            piVar5 = (int *)FUN_00014948();
            if ((iVar13 == 0) || (*piVar5 != 4)) {
              FUN_000113d4(DAT_000126e0 + 0x125ec,iVar2);
              return;
            }
          }
          iVar4 = iVar4 - iVar13;
          puVar9 = (uint *)((int)puVar9 + iVar13);
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

// ---- FUN_000126f4 @ 000126f4 ----

void FUN_000126f4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined1 *param_5
                 )

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  uint extraout_r2;
  char cVar18;
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  ushort *puVar25;
  char *pcVar26;
  undefined1 uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  longlong lVar31;
  int iStack_60c;
  int iStack_5f0;
  uint *puStack_5e4;
  int iStack_5e0;
  ushort *puStack_5dc;
  uint uStack_5d8;
  int iStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined8 uStack_5c8;
  int aiStack_5c0 [4];
  undefined4 auStack_5b0 [8];
  char *pcStack_590;
  int iStack_58c;
  int iStack_588;
  undefined4 uStack_560;
  undefined4 uStack_55c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined2 uStack_550;
  uint auStack_520 [128];
  undefined4 uStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  undefined4 uStack_314;
  undefined4 uStack_11c;
  undefined4 *puStack_118;
  uint uStack_114;
  int iStack_110;
  uint uStack_10c;
  undefined1 *puStack_108;
  undefined1 *puStack_104;
  undefined4 uStack_100;
  uint uStack_fc;
  undefined4 *local_f8;
  undefined4 local_f4;
  int local_f0;
  undefined4 *local_ec;
  char local_e8 [64];
  char local_a8 [64];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  FUN_0001189c();
  iVar2 = FUN_0001c860(&local_f0);
  iVar4 = local_f0;
  if (-1 < iVar2) {
    uVar3 = FUN_000149ac(local_f0,1,0);
    if ((((((int)uVar3 < 0) ||
          (iVar4 = FUN_000149ac(iVar4,2,uVar3 | 1), puVar24 = local_ec, iVar4 < 0)) ||
         (uVar3 = FUN_000149ac(local_ec,1,0), (int)uVar3 < 0)) ||
        ((iVar4 = FUN_000149ac(puVar24,2,uVar3 | 1), iVar4 < 0 ||
         (uVar3 = FUN_000149ac(local_f0,3,0), (int)uVar3 < 0)))) ||
       (iVar4 = FUN_000149ac(local_f0,4,uVar3 | 0x800), iVar4 < 0)) {
      FUN_0001c7b8(local_f0);
      FUN_0001c7b8(local_ec);
    }
    else {
      iVar4 = FUN_0001732c();
      if (iVar4 == 0) {
        FUN_0001c7b8(local_f0);
        if (-1 < param_4) {
          FUN_0001c7b8(param_4);
        }
        if (-1 < *(int *)(iRam00012cfc + 0x12868)) {
          FUN_0001c7b8();
        }
        FUN_000185a0(&local_68,0x40,iRam00012d04 + 0x12800,iRam00012d00 + 0x127fc);
        iVar4 = FUN_0001b474(param_2,&local_68);
        if (iVar4 == 0) {
          local_e8[0] = '\0';
        }
        else {
          iVar2 = FUN_0001aeb4(&local_68);
          pcVar26 = local_e8;
          cVar18 = *(char *)(iVar4 + iVar2);
          pcVar17 = (char *)(iVar4 + iVar2);
          if (cVar18 != '\"' && cVar18 != '\0') {
            iVar4 = 0;
            pcVar14 = pcVar26;
            do {
              *pcVar14 = cVar18;
              pcVar17 = pcVar17 + 1;
              cVar18 = *pcVar17;
              iVar4 = iVar4 + 1;
              if (cVar18 == '\0' || cVar18 == '\"') {
                pcVar26 = pcVar26 + iVar4;
                goto LAB_00012870;
              }
              pcVar14 = pcVar14 + 1;
            } while (iVar4 != 0x3f);
            pcVar26 = local_e8 + 0x3f;
          }
LAB_00012870:
          *pcVar26 = '\0';
        }
        FUN_000185a0(&local_68,0x40,iRam00012d0c + 0x1288c,iRam00012d08 + 0x12888);
        uVar3 = FUN_0001b474(param_2,&local_68);
        if (uVar3 != 0) {
          iVar4 = FUN_0001aeb4(&local_68);
          uVar3 = FUN_0001a4fc(uVar3 + iVar4);
        }
        FUN_000185a0(&local_68,0x40,iRam00012d14 + 0x128d0,iRam00012d10 + 0x128cc);
        puVar5 = (undefined1 *)FUN_0001b474(param_2,&local_68);
        if (puVar5 != (undefined1 *)0x0) {
          iVar4 = FUN_0001aeb4(&local_68);
          puVar5 = (undefined1 *)FUN_0001a4fc(puVar5 + iVar4);
        }
        FUN_000185a0(&local_68,0x40,iRam00012d1c + 0x12914,iRam00012d18 + 0x12910);
        puVar6 = (undefined1 *)FUN_0001b474(param_2,&local_68);
        if (puVar6 != (undefined1 *)0x0) {
          iVar4 = FUN_0001aeb4(&local_68);
          puVar6 = (undefined1 *)FUN_0001a4fc(puVar6 + iVar4);
        }
        FUN_000185a0(&local_68,0x40,iRam00012d24 + 0x12958,iRam00012d20 + 0x12954);
        iVar4 = FUN_0001b474(param_2,&local_68);
        uVar7 = 0;
        if (iVar4 != 0) {
          iVar2 = FUN_0001aeb4(&local_68);
          uVar7 = FUN_0001a4fc(iVar4 + iVar2);
        }
        if ((int)puVar5 < 1) {
          puVar5 = (undefined1 *)0x1e;
        }
        if ((int)uVar3 < 1) {
          uVar3 = 0x50;
        }
        if (param_5 == (undefined1 *)0x0) {
          iVar4 = FUN_0001b474(param_2,iRam00012d28 + 0x129b4);
          if (iVar4 == 0) {
            iVar4 = FUN_0001b474(param_2,iRam00012d34 + 0x12b00);
            if (iVar4 == 0) {
              if ((int)uVar7 < 1) {
                uVar7 = 0x200;
              }
              if ((int)puVar6 < 1) {
                puVar6 = (undefined1 *)0x8;
              }
              uVar29 = FUN_0001c784();
              do {
                iVar4 = FUN_0001732c();
                if (iVar4 == 0) {
                  if (-1 < *(int *)(iRam00012d38 + 0x12c28)) {
                    FUN_0001c7b8();
                  }
                  iVar4 = FUN_00017218(2,2,0);
                  uVar27 = iVar4 == 0;
                  if (iVar4 < 0) goto LAB_00012cf4;
                  uVar9 = FUN_000149ac(iVar4,1,0);
                  uVar27 = uVar9 == 0;
                  if ((int)uVar9 < 0) goto LAB_00012cec;
                  iVar2 = FUN_000149ac(iVar4,2,uVar9 | 1);
                  uVar27 = iVar2 == 0;
                  if (iVar2 < 0) goto LAB_00012cec;
                  uVar9 = uVar3 & 0xffff;
                  local_64 = 0;
                  local_60 = 0;
                  local_5c = 0;
                  uVar3 = 2;
                  local_68 = 2;
                  uVar1 = FUN_00016b24(uVar9);
                  local_68 = CONCAT22(uVar1,(undefined2)local_68);
                  iVar2 = FUN_00016dac(2,local_e8,&local_64);
                  uVar27 = iVar2 == 1;
                  if (!(bool)uVar27) goto LAB_00012cec;
                  uVar3 = thunk_FUN_0001647c(uVar7);
                  uVar27 = uVar3 == 0;
                  if ((bool)uVar27) goto LAB_00012cec;
                  puVar6 = puVar5 + (uint)uVar29;
                  iVar2 = (int)((ulonglong)uVar29 >> 0x20) + ((int)puVar5 >> 0x1f) +
                          (uint)CARRY4((uint)puVar5,(uint)uVar29);
                  uVar9 = FUN_0001c784(0);
                  puVar5 = (undefined1 *)(uVar3 + (uVar7 - 1));
                  uVar10 = FUN_0001c83c();
                  FUN_000172b8(uVar10 ^ uVar9);
                  goto LAB_00012c6c;
                }
              } while ((-1 < iVar4) && (param_5 = param_5 + 1, param_5 != puVar6));
              do {
                do {
                  iVar4 = FUN_000176ac(0);
                } while (0 < iVar4);
                piVar8 = (int *)FUN_00014948();
              } while (*piVar8 == 4);
            }
            else {
              FUN_00011f3c(local_e8,uVar3,puVar5,puVar6);
            }
          }
          else {
            FUN_000185a0(&local_68,0x40,iRam00012d30 + 0x129d0,iRam00012d2c + 0x129cc);
            iVar4 = FUN_0001b474(param_2,&local_68);
            if (iVar4 == 0) {
              local_a8[0] = '\0';
            }
            else {
              iVar2 = FUN_0001aeb4(&local_68);
              pcVar17 = local_a8;
              cVar18 = *(char *)(iVar4 + iVar2);
              pcVar26 = (char *)(iVar4 + iVar2);
              if (cVar18 != '\"' && cVar18 != '\0') {
                do {
                  *pcVar17 = cVar18;
                  param_5 = param_5 + 1;
                  pcVar26 = pcVar26 + 1;
                  cVar18 = *pcVar26;
                  if (cVar18 == '\0' || cVar18 == '\"') break;
                  pcVar17 = pcVar17 + 1;
                } while (param_5 != (undefined1 *)0x3f);
              }
              local_a8[(int)param_5] = '\0';
            }
            local_f8 = local_ec;
            FUN_000120f4(local_e8,uVar3,local_a8,param_3);
          }
        }
        else {
          FUN_00012d3c(param_2,param_3,local_ec);
        }
        FUN_0001c7b8(local_ec);
        FUN_0001c7ac(0);
      }
      else {
        FUN_0001c7b8(local_ec);
        if (-1 < iVar4) {
          *param_1 = iVar4;
          param_1[1] = local_f0;
          return;
        }
      }
      FUN_0001c7b8(local_f0);
    }
  }
  return;
LAB_000136fc:
  iStack_5d4 = iStack_5d4 + 1;
  if (iStack_5d4 == iStack_5f0) {
    return;
  }
  puStack_5e4 = puStack_5e4 + 2;
  if (iStack_60c == 0) {
    return;
  }
  goto LAB_000131e4;
LAB_00012c6c:
  uVar29 = CONCAT44(iVar2,uVar9);
  uVar30 = FUN_0001c784(0);
  iVar19 = (int)((ulonglong)uVar30 >> 0x20);
  bVar28 = (undefined1 *)uVar30 < puVar6;
  iVar11 = iVar2 + (uint)bVar28;
  uVar27 = iVar19 == iVar11;
  if (iVar19 - iVar11 < 0 != (SBORROW4(iVar19,iVar2) != SBORROW4(iVar19 - iVar2,(uint)bVar28))) {
    puVar21 = (undefined1 *)(uVar3 - 1);
    do {
      uVar27 = FUN_000172d8();
      puVar21 = puVar21 + 1;
      *puVar21 = uVar27;
    } while (puVar5 != puVar21);
    uVar9 = 0x10;
    do {
      local_f4 = 0x10;
      local_f8 = &local_68;
      iVar11 = FUN_000170f8(iVar4,uVar3,uVar7,0);
      if (-1 < iVar11) break;
      piVar8 = (int *)FUN_00014948();
    } while (*piVar8 == 4);
    goto LAB_00012c6c;
  }
  thunk_FUN_00015550(uVar3);
  FUN_0001c7b8(iVar4);
  FUN_0001c7ac(0);
LAB_00012cec:
  FUN_0001c7b8(iVar4);
LAB_00012cf4:
  uVar9 = 0x12cfc;
  uVar30 = FUN_0001c7ac(1);
  iVar2 = (int)((ulonglong)uVar30 >> 0x20);
  uVar10 = (uint)uVar30;
  if ((bool)uVar27) {
    uVar10 = extraout_r2 & uVar10 << 0x11;
    uVar9 = uVar10 & (uVar7 >> ((uint)puVar5 & 0x1f) | uVar7 << 0x20 - ((uint)puVar5 & 0x1f));
    uVar10 = extraout_r2 & (int)uVar10 >> 9;
  }
  uVar23 = extraout_r2 >> 0x1f;
  if (iVar2 == 0) {
    uVar23 = 1;
  }
  if (uVar10 == 0) {
    uVar23 = 1;
  }
  if (uVar23 == 0) {
    uStack_11c = (int)uVar29;
    puStack_118 = &local_68;
    uStack_114 = uVar3;
    iStack_110 = iVar4;
    uStack_10c = uVar7;
    puStack_108 = puVar5;
    puStack_104 = puVar6;
    uStack_100 = (int)((ulonglong)uVar29 >> 0x20);
    uStack_fc = uVar9;
    FUN_000185a0(&uStack_320,0x40,DAT_00013794 + 0x12d94,DAT_00013790 + 0x12d90);
    iVar4 = FUN_0001b474(uVar10,&uStack_320);
    if (iVar4 != 0) {
      pcVar17 = (char *)(iVar4 + 10);
      iStack_5f0 = 0;
      while( true ) {
        for (; cVar18 = *pcVar17, cVar18 == ',' || (cVar18 == '\t' || cVar18 == ' ');
            pcVar17 = pcVar17 + 1) {
        }
        if (cVar18 == ']') break;
        if (cVar18 != '\"' || iStack_5f0 == 0x40) {
          return;
        }
        cVar18 = pcVar17[1];
        if (cVar18 == '\0' || cVar18 == '\"') {
          return;
        }
        pcVar26 = (char *)&uStack_320;
        pcVar14 = pcVar17 + 1;
        iVar4 = 0;
        do {
          iVar11 = iVar4;
          pcVar17 = pcVar14;
          iVar4 = iVar11 + 1;
          if (cVar18 == '\\') {
            return;
          }
          if (iVar4 == 0x40) {
            return;
          }
          *pcVar26 = cVar18;
          pcVar14 = pcVar17 + 1;
          cVar18 = *pcVar14;
          pcVar26 = pcVar26 + 1;
        } while (cVar18 != '\0' && cVar18 != '\"');
        pcVar17 = pcVar17 + 2;
        if (cVar18 != '\"') {
          return;
        }
        *(undefined1 *)((int)&uStack_320 + iVar11 + 1) = 0;
        iVar4 = FUN_0001ad74(&uStack_320,0x2f);
        if (iVar4 == 0) {
          iVar11 = FUN_0001aeb4(&uStack_320);
        }
        else {
          iVar11 = iVar4 - (int)&uStack_320;
        }
        if (0xe < iVar11 - 1U) {
          return;
        }
        FUN_0001a664(&uStack_560,&uStack_320,iVar11);
        *(undefined1 *)((int)&uStack_560 + iVar11) = 0;
        iVar11 = FUN_00016dac(2,&uStack_560,auStack_5b0);
        if (iVar11 != 1) {
          return;
        }
        if (iVar4 == 0) {
          uVar7 = FUN_00017068(auStack_5b0[0]);
          uVar3 = uVar7;
        }
        else {
          pcStack_590 = (char *)0x0;
          piVar8 = (int *)FUN_00014948();
          *piVar8 = 0;
          uVar3 = FUN_0001a640((char *)(iVar4 + 1),&pcStack_590,10);
          if (*piVar8 != 0) {
            return;
          }
          if (pcStack_590 == (char *)0x0) {
            return;
          }
          if (*pcStack_590 != '\0' || (char *)(iVar4 + 1) == pcStack_590) {
            return;
          }
          if (0x20 < uVar3) {
            return;
          }
          uVar9 = FUN_00017068(auStack_5b0[0]);
          if (uVar3 == 0) {
            uVar7 = 0xffffffff;
            uVar3 = 0;
          }
          else {
            uVar3 = -1 << (0x20 - uVar3 & 0xff);
            uVar7 = ~uVar3 | uVar9;
            uVar3 = uVar3 & uVar9;
          }
        }
        auStack_520[iStack_5f0 * 2] = uVar3;
        auStack_520[iStack_5f0 * 2 + 1] = uVar7;
        iStack_5f0 = iStack_5f0 + 1;
      }
      if (iStack_5f0 != 0) {
        FUN_000185a0(&uStack_320,0x40,DAT_0001379c + 0x12ff8,DAT_00013798 + 0x12ff4);
        iVar4 = FUN_0001b474(uVar10,&uStack_320);
        uVar3 = DAT_000137a0;
        if (iVar4 == 0) {
          iStack_5e0 = 9;
          uStack_560 = *(undefined4 *)(DAT_000137a4 + 0x130d8);
          uStack_55c = *(undefined4 *)(DAT_000137a4 + 0x130dc);
          uStack_558 = *(undefined4 *)(DAT_000137a4 + 0x130e0);
          uStack_554 = *(undefined4 *)(DAT_000137a4 + 0x130e4);
          uStack_550 = (undefined2)*(undefined4 *)(DAT_000137a4 + 0x130e8);
        }
        else {
          iStack_5e0 = 0;
          pcVar17 = (char *)(iVar4 + 9);
          while( true ) {
            while( true ) {
              cVar18 = *pcVar17;
              pcVar26 = (char *)(uint)(cVar18 == '\t' || cVar18 == ' ');
              if (cVar18 == ',') {
                pcVar26 = (char *)0x1;
              }
              if (pcVar26 == (char *)0x0) break;
              pcVar17 = pcVar17 + 1;
            }
            if (cVar18 == ']') break;
            uStack_320 = pcVar26;
            piVar8 = (int *)FUN_00014948();
            *piVar8 = 0;
            iVar11 = FUN_0001a640(pcVar17,&uStack_320,10);
            pcVar26 = uStack_320;
            iVar4 = iStack_5e0 * 2;
            if (*piVar8 != 0) {
              return;
            }
            if (pcVar17 == uStack_320) {
              return;
            }
            if (uVar3 < iVar11 - 1U || iStack_5e0 == 0x20) {
              return;
            }
            iStack_5e0 = iStack_5e0 + 1;
            *(short *)((int)&uStack_560 + iVar4) = (short)iVar11;
            pcVar17 = pcVar26;
          }
          if (iStack_5e0 == 0) {
            return;
          }
        }
        puStack_5dc = (ushort *)&uStack_560;
        FUN_000185a0(&uStack_320,0x40,DAT_000137ac + 0x13108,DAT_000137a8 + 0x13104);
        iVar4 = FUN_0001b474(uVar10,&uStack_320);
        if ((iVar4 == 0) || (iVar4 = FUN_0001a4fc(iVar4 + 6), iVar4 < 1)) {
          iVar4 = 2;
        }
        else if (1 < iVar4) {
          iVar4 = 2;
        }
        FUN_000185a0(&uStack_320,0x40,DAT_000137b4 + 0x1314c,DAT_000137b0 + 0x13148);
        iVar11 = FUN_0001b474(uVar10,&uStack_320);
        if ((iVar11 == 0) || (uStack_5d8 = FUN_0001a4fc(iVar11 + 10), (int)uStack_5d8 < 1)) {
          uStack_5d8 = DAT_000137b8;
        }
        else if ((int)DAT_00013800 <= (int)uStack_5d8) {
          uStack_5d8 = DAT_00013800;
        }
        uVar3 = FUN_00013a14(DAT_000137bc,iVar4);
        iStack_60c = 0x10000;
        pcVar17 = (char *)((ulonglong)(uVar3 >> 9) * (ulonglong)DAT_000137c0 >> 0x27);
        iVar4 = DAT_000137bc * (int)pcVar17;
        iVar11 = DAT_000137c4 + 0x131c8;
        iVar19 = DAT_000137c8 + 0x131d4;
        puStack_5e4 = auStack_520 + 1;
        iStack_5d4 = 0;
LAB_000131e4:
        uVar7 = puStack_5e4[-1];
        do {
          iVar20 = iStack_60c - iStack_5e0;
          puVar25 = puStack_5dc;
          do {
            iVar12 = iStack_60c;
            if (iStack_60c == 0) break;
            uVar9 = (uint)*puVar25;
            pcVar26 = (char *)FUN_00017218(2,1,0);
            if (-1 < (int)pcVar26) {
              uVar10 = FUN_000149ac(pcVar26,1,0);
              if (-1 < (int)uVar10) {
                FUN_000149ac(pcVar26,2,uVar10 | 1);
              }
              uVar10 = FUN_000149ac(pcVar26,3,0);
              if (-1 < (int)uVar10) {
                iVar12 = FUN_000149ac(pcVar26,4,uVar10 | 0x800);
                if (-1 < iVar12) {
                  uStack_31c = 0;
                  iStack_318 = 0;
                  uStack_314 = 0;
                  uStack_320 = (char *)0x2;
                  uVar1 = FUN_00016b24(uVar9);
                  uStack_320 = (char *)CONCAT22(uVar1,(undefined2)uStack_320);
                  uStack_31c = FUN_00016b00(uVar7);
                  iVar12 = FUN_000169e0(pcVar26,&uStack_320,0x10);
                  if (iVar12 == 0) {
                    FUN_0001c7b8(pcVar26);
LAB_000132cc:
                    uStack_5d0 = FUN_00016b00(uVar7);
                    iVar12 = FUN_00016b38(2,&uStack_5d0,aiStack_5c0,0x10);
                    if (iVar12 == 0) {
                      return;
                    }
                    lVar31 = FUN_0001c784(0);
                    if (lVar31 == -1) {
                      return;
                    }
                    uStack_5c8 = lVar31;
                    iVar12 = FUN_0001bc70(&uStack_5c8,&pcStack_590);
                    if (iVar12 == 0) {
                      return;
                    }
                    iVar12 = FUN_0001c750(auStack_5b0,0x20,iVar11,&pcStack_590);
                    if (iVar12 == 0) {
                      return;
                    }
                    if (uVar9 == 0x50) {
                      iVar12 = DAT_000137fc + 0x136fc;
                    }
                    else if (uVar9 < 0x51) {
                      if (uVar9 == 0x16) {
                        iVar12 = DAT_000137f8 + 0x13698;
                      }
                      else if (uVar9 == 0x17) {
                        iVar12 = DAT_000137cc + 0x13370;
                      }
                      else if (uVar9 == 0x15) {
                        iVar12 = DAT_000137e4 + 0x1365c;
                      }
                      else {
                        iVar12 = DAT_000137f4 + 0x1368c;
                      }
                    }
                    else if (uVar9 == DAT_000137d8) {
                      iVar12 = DAT_000137f0 + 0x13680;
                    }
                    else if (uVar9 == DAT_000137dc) {
                      iVar12 = DAT_000137e0 + 0x13648;
                    }
                    else if (uVar9 == DAT_000137e8) {
                      iVar12 = DAT_000137ec + 0x13674;
                    }
                    else {
                      iVar12 = (int)&DAT_00013790 + DAT_00013804;
                    }
                    iVar12 = FUN_000185a0(&uStack_320,0x200,iVar19,iVar2,aiStack_5c0,uVar9,iVar12,
                                          auStack_5b0,auStack_5b0);
                    if (DAT_000137d0 < iVar12 - 1U) {
                      return;
                    }
                    uStack_5cc = FUN_00016b00();
                    puVar24 = &uStack_5cc;
                    iVar22 = 4;
                    do {
                      while( true ) {
                        iVar13 = FUN_0001c970(extraout_r2,puVar24,iVar22);
                        if (0 < iVar13) break;
                        if (iVar13 == 0) {
                          return;
                        }
                        piVar8 = (int *)FUN_00014948();
                        if (*piVar8 != 4) {
                          return;
                        }
                      }
                      iVar22 = iVar22 - iVar13;
                      puVar24 = (undefined4 *)((int)puVar24 + iVar13);
                      pcVar26 = (char *)&uStack_320;
                    } while (iVar22 != 0);
                    do {
                      while( true ) {
                        iVar22 = FUN_0001c970(extraout_r2,pcVar26,iVar12);
                        if (0 < iVar22) break;
                        if (iVar22 == 0) {
                          return;
                        }
                        piVar8 = (int *)FUN_00014948();
                        if (*piVar8 != 4) {
                          return;
                        }
                      }
                      iVar12 = iVar12 - iVar22;
                      pcVar26 = pcVar26 + iVar22;
                    } while (iVar12 != 0);
                    goto LAB_00013434;
                  }
                  piVar8 = (int *)FUN_00014948();
                  iVar12 = *piVar8;
                  if (iVar12 == 0xb || (iVar12 == 4 || iVar12 == 0x73)) {
                    iVar12 = FUN_0001bbd4(1,&pcStack_590);
                    if (iVar12 < 0) {
                      uVar23 = 0xffffffff;
                      uVar10 = uVar23;
                    }
                    else {
                      uVar10 = (int)((longlong)DAT_000137d4 * (longlong)iStack_588 >> 0x32) -
                               (iStack_588 >> 0x1f);
                      uVar23 = ((iStack_58c +
                                 (((iStack_58c << 5 | (uint)pcStack_590 >> 0x1b) -
                                  (iStack_58c +
                                  (uint)((char *)((int)pcStack_590 * 0x20) < pcStack_590))) * 4 |
                                 (uint)((int)pcStack_590 * 0x1f) >> 0x1e) +
                                (uint)CARRY4((int)pcStack_590 * 0x7c,(uint)pcStack_590)) * 8 |
                               (uint)((int)pcStack_590 * 0x7d) >> 0x1d) + ((int)uVar10 >> 0x1f) +
                               (uint)CARRY4((int)pcStack_590 * 1000,uVar10);
                      uVar10 = (int)pcStack_590 * 1000 + uVar10;
                    }
                    do {
                      iVar12 = FUN_0001bbd4(1,&pcStack_590);
                      if (iVar12 < 0) {
                        uVar16 = 0xffffffff;
                        uVar15 = uVar16;
                      }
                      else {
                        uVar15 = (int)((longlong)DAT_000137d4 * (longlong)iStack_588 >> 0x32) -
                                 (iStack_588 >> 0x1f);
                        uVar16 = ((iStack_58c +
                                   (((iStack_58c << 5 | (uint)pcStack_590 >> 0x1b) -
                                    (iStack_58c +
                                    (uint)((char *)((int)pcStack_590 * 0x20) < pcStack_590))) * 4 |
                                   (uint)((int)pcStack_590 * 0x1f) >> 0x1e) +
                                  (uint)CARRY4((int)pcStack_590 * 0x7c,(uint)pcStack_590)) * 8 |
                                 (uint)((int)pcStack_590 * 0x7d) >> 0x1d) + ((int)uVar15 >> 0x1f) +
                                 (uint)CARRY4((int)pcStack_590 * 1000,uVar15);
                        uVar15 = (int)pcStack_590 * 1000 + uVar15;
                      }
                      if ((int)((uVar23 + ((int)uStack_5d8 >> 0x1f) +
                                (uint)CARRY4(uStack_5d8,uVar10)) -
                               (uVar16 + (uStack_5d8 + uVar10 < uVar15))) <
                          (int)(uint)(uStack_5d8 + uVar10 == uVar15)) break;
                      iStack_58c = 4;
                      pcStack_590 = pcVar26;
                      iVar12 = FUN_000176f0(&pcStack_590,1);
                      if (-1 < iVar12) {
                        if (iVar12 != 0) {
                          auStack_5b0[0] = 4;
                          aiStack_5c0[0] = 0;
                          iVar12 = FUN_00016a18(pcVar26,1,4,aiStack_5c0,auStack_5b0);
                          if ((iVar12 == 0) && (aiStack_5c0[0] == 0)) {
                            FUN_0001c7b8(pcVar26);
                            goto LAB_000132cc;
                          }
                        }
                        break;
                      }
                    } while (*piVar8 == 4);
                  }
                }
              }
              FUN_0001c7b8(pcVar26);
            }
LAB_00013434:
            iStack_60c = iStack_60c + -1;
            uStack_31c = 0;
            uStack_314 = 0;
            uStack_320 = pcVar17;
            iStack_318 = uVar3 - iVar4;
            do {
              iVar12 = FUN_0001bcc4(&uStack_320,&uStack_320);
              if (-1 < iVar12) break;
              piVar8 = (int *)FUN_00014948();
            } while (*piVar8 == 4);
            puVar25 = puVar25 + 1;
            iVar12 = iVar20;
          } while (iStack_60c != iVar20);
          iStack_60c = iVar12;
          if (*puStack_5e4 == uVar7) goto LAB_000136fc;
          uVar7 = uVar7 + 1;
        } while( true );
      }
    }
  }
  return;
}

// ---- FUN_00012d3c @ 00012d3c ----

void FUN_00012d3c(int param_1,int param_2,uint param_3)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  char cVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  int iVar21;
  ushort *puVar22;
  longlong lVar23;
  int local_514;
  int local_4f8;
  uint *local_4ec;
  int local_4e8;
  ushort *local_4e4;
  uint local_4e0;
  int local_4dc;
  undefined4 local_4d8;
  undefined4 local_4d4;
  undefined8 local_4d0;
  int local_4c8 [4];
  undefined4 local_4b8 [8];
  char *local_498;
  int local_494;
  int local_490;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined2 local_458;
  uint local_428 [128];
  undefined4 local_228;
  undefined4 local_224;
  int local_220;
  undefined4 local_21c;
  
  uVar19 = param_3 >> 0x1f;
  if (param_2 == 0) {
    uVar19 = 1;
  }
  if (param_1 == 0) {
    uVar19 = 1;
  }
  if (uVar19 == 0) {
    FUN_000185a0(&local_228,0x40,DAT_00013794 + 0x12d94,DAT_00013790 + 0x12d90);
    iVar2 = FUN_0001b474(param_1,&local_228);
    if (iVar2 != 0) {
      pcVar16 = (char *)(iVar2 + 10);
      local_4f8 = 0;
      while( true ) {
        for (; cVar13 = *pcVar16, cVar13 == ',' || (cVar13 == '\t' || cVar13 == ' ');
            pcVar16 = pcVar16 + 1) {
        }
        if (cVar13 == ']') break;
        if (cVar13 != '\"' || local_4f8 == 0x40) {
          return;
        }
        cVar13 = pcVar16[1];
        if (cVar13 == '\0' || cVar13 == '\"') {
          return;
        }
        pcVar17 = (char *)&local_228;
        pcVar8 = pcVar16 + 1;
        iVar2 = 0;
        do {
          iVar21 = iVar2;
          pcVar16 = pcVar8;
          iVar2 = iVar21 + 1;
          if (cVar13 == '\\') {
            return;
          }
          if (iVar2 == 0x40) {
            return;
          }
          *pcVar17 = cVar13;
          pcVar8 = pcVar16 + 1;
          cVar13 = *pcVar8;
          pcVar17 = pcVar17 + 1;
        } while (cVar13 != '\0' && cVar13 != '\"');
        pcVar16 = pcVar16 + 2;
        if (cVar13 != '\"') {
          return;
        }
        *(undefined1 *)((int)&local_228 + iVar21 + 1) = 0;
        iVar2 = FUN_0001ad74(&local_228,0x2f);
        if (iVar2 == 0) {
          iVar21 = FUN_0001aeb4(&local_228);
        }
        else {
          iVar21 = iVar2 - (int)&local_228;
        }
        if (0xe < iVar21 - 1U) {
          return;
        }
        FUN_0001a664(&local_468,&local_228,iVar21);
        *(undefined1 *)((int)&local_468 + iVar21) = 0;
        iVar21 = FUN_00016dac(2,&local_468,local_4b8);
        if (iVar21 != 1) {
          return;
        }
        if (iVar2 == 0) {
          uVar12 = FUN_00017068(local_4b8[0]);
          uVar19 = uVar12;
        }
        else {
          local_498 = (char *)0x0;
          piVar3 = (int *)FUN_00014948();
          *piVar3 = 0;
          uVar19 = FUN_0001a640((char *)(iVar2 + 1),&local_498,10);
          if (*piVar3 != 0) {
            return;
          }
          if (local_498 == (char *)0x0) {
            return;
          }
          if (*local_498 != '\0' || (char *)(iVar2 + 1) == local_498) {
            return;
          }
          if (0x20 < uVar19) {
            return;
          }
          uVar4 = FUN_00017068(local_4b8[0]);
          if (uVar19 == 0) {
            uVar12 = 0xffffffff;
            uVar19 = 0;
          }
          else {
            uVar19 = -1 << (0x20 - uVar19 & 0xff);
            uVar12 = ~uVar19 | uVar4;
            uVar19 = uVar19 & uVar4;
          }
        }
        local_428[local_4f8 * 2] = uVar19;
        local_428[local_4f8 * 2 + 1] = uVar12;
        local_4f8 = local_4f8 + 1;
      }
      if (local_4f8 != 0) {
        FUN_000185a0(&local_228,0x40,DAT_0001379c + 0x12ff8,DAT_00013798 + 0x12ff4);
        iVar2 = FUN_0001b474(param_1,&local_228);
        uVar19 = DAT_000137a0;
        if (iVar2 == 0) {
          local_4e8 = 9;
          local_468 = *(undefined4 *)(DAT_000137a4 + 0x130d8);
          uStack_464 = *(undefined4 *)(DAT_000137a4 + 0x130dc);
          uStack_460 = *(undefined4 *)(DAT_000137a4 + 0x130e0);
          uStack_45c = *(undefined4 *)(DAT_000137a4 + 0x130e4);
          local_458 = (undefined2)*(undefined4 *)(DAT_000137a4 + 0x130e8);
        }
        else {
          local_4e8 = 0;
          pcVar16 = (char *)(iVar2 + 9);
          while( true ) {
            while( true ) {
              cVar13 = *pcVar16;
              pcVar17 = (char *)(uint)(cVar13 == '\t' || cVar13 == ' ');
              if (cVar13 == ',') {
                pcVar17 = (char *)0x1;
              }
              if (pcVar17 == (char *)0x0) break;
              pcVar16 = pcVar16 + 1;
            }
            if (cVar13 == ']') break;
            local_228 = pcVar17;
            piVar3 = (int *)FUN_00014948();
            *piVar3 = 0;
            iVar21 = FUN_0001a640(pcVar16,&local_228,10);
            pcVar17 = local_228;
            iVar2 = local_4e8 * 2;
            if (*piVar3 != 0) {
              return;
            }
            if (pcVar16 == local_228) {
              return;
            }
            if (uVar19 < iVar21 - 1U || local_4e8 == 0x20) {
              return;
            }
            local_4e8 = local_4e8 + 1;
            *(short *)((int)&local_468 + iVar2) = (short)iVar21;
            pcVar16 = pcVar17;
          }
          if (local_4e8 == 0) {
            return;
          }
        }
        local_4e4 = (ushort *)&local_468;
        FUN_000185a0(&local_228,0x40,DAT_000137ac + 0x13108,DAT_000137a8 + 0x13104);
        iVar2 = FUN_0001b474(param_1,&local_228);
        if ((iVar2 == 0) || (iVar2 = FUN_0001a4fc(iVar2 + 6), iVar2 < 1)) {
          iVar2 = 2;
        }
        else if (1 < iVar2) {
          iVar2 = 2;
        }
        FUN_000185a0(&local_228,0x40,DAT_000137b4 + 0x1314c,DAT_000137b0 + 0x13148);
        iVar21 = FUN_0001b474(param_1,&local_228);
        if ((iVar21 == 0) || (local_4e0 = FUN_0001a4fc(iVar21 + 10), (int)local_4e0 < 1)) {
          local_4e0 = DAT_000137b8;
        }
        else if ((int)DAT_00013800 <= (int)local_4e0) {
          local_4e0 = DAT_00013800;
        }
        uVar19 = FUN_00013a14(DAT_000137bc,iVar2);
        local_514 = 0x10000;
        pcVar16 = (char *)((ulonglong)(uVar19 >> 9) * (ulonglong)DAT_000137c0 >> 0x27);
        iVar2 = DAT_000137bc * (int)pcVar16;
        iVar21 = DAT_000137c4 + 0x131c8;
        iVar14 = DAT_000137c8 + 0x131d4;
        local_4ec = local_428 + 1;
        local_4dc = 0;
LAB_000131e4:
        uVar12 = local_4ec[-1];
        do {
          iVar15 = local_514 - local_4e8;
          puVar22 = local_4e4;
          do {
            iVar6 = local_514;
            if (local_514 == 0) break;
            uVar4 = (uint)*puVar22;
            pcVar17 = (char *)FUN_00017218(2,1,0);
            if (-1 < (int)pcVar17) {
              uVar5 = FUN_000149ac(pcVar17,1,0);
              if (-1 < (int)uVar5) {
                FUN_000149ac(pcVar17,2,uVar5 | 1);
              }
              uVar5 = FUN_000149ac(pcVar17,3,0);
              if (-1 < (int)uVar5) {
                iVar6 = FUN_000149ac(pcVar17,4,uVar5 | 0x800);
                if (-1 < iVar6) {
                  local_224 = 0;
                  local_220 = 0;
                  local_21c = 0;
                  local_228 = (char *)0x2;
                  uVar1 = FUN_00016b24(uVar4);
                  local_228 = (char *)CONCAT22(uVar1,(undefined2)local_228);
                  local_224 = FUN_00016b00(uVar12);
                  iVar6 = FUN_000169e0(pcVar17,&local_228,0x10);
                  if (iVar6 == 0) {
                    FUN_0001c7b8(pcVar17);
LAB_000132cc:
                    local_4d8 = FUN_00016b00(uVar12);
                    iVar6 = FUN_00016b38(2,&local_4d8,local_4c8,0x10);
                    if (iVar6 == 0) {
                      return;
                    }
                    lVar23 = FUN_0001c784(0);
                    if (lVar23 == -1) {
                      return;
                    }
                    local_4d0 = lVar23;
                    iVar6 = FUN_0001bc70(&local_4d0,&local_498);
                    if (iVar6 == 0) {
                      return;
                    }
                    iVar6 = FUN_0001c750(local_4b8,0x20,iVar21,&local_498);
                    if (iVar6 == 0) {
                      return;
                    }
                    if (uVar4 == 0x50) {
                      iVar6 = DAT_000137fc + 0x136fc;
                    }
                    else if (uVar4 < 0x51) {
                      if (uVar4 == 0x16) {
                        iVar6 = DAT_000137f8 + 0x13698;
                      }
                      else if (uVar4 == 0x17) {
                        iVar6 = DAT_000137cc + 0x13370;
                      }
                      else if (uVar4 == 0x15) {
                        iVar6 = DAT_000137e4 + 0x1365c;
                      }
                      else {
                        iVar6 = DAT_000137f4 + 0x1368c;
                      }
                    }
                    else if (uVar4 == DAT_000137d8) {
                      iVar6 = DAT_000137f0 + 0x13680;
                    }
                    else if (uVar4 == DAT_000137dc) {
                      iVar6 = DAT_000137e0 + 0x13648;
                    }
                    else if (uVar4 == DAT_000137e8) {
                      iVar6 = DAT_000137ec + 0x13674;
                    }
                    else {
                      iVar6 = (int)&DAT_00013790 + DAT_00013804;
                    }
                    iVar6 = FUN_000185a0(&local_228,0x200,iVar14,param_2,local_4c8,uVar4,iVar6,
                                         local_4b8,local_4b8);
                    if (DAT_000137d0 < iVar6 - 1U) {
                      return;
                    }
                    local_4d4 = FUN_00016b00();
                    puVar20 = &local_4d4;
                    iVar18 = 4;
                    do {
                      while( true ) {
                        iVar7 = FUN_0001c970(param_3,puVar20,iVar18);
                        if (0 < iVar7) break;
                        if (iVar7 == 0) {
                          return;
                        }
                        piVar3 = (int *)FUN_00014948();
                        if (*piVar3 != 4) {
                          return;
                        }
                      }
                      iVar18 = iVar18 - iVar7;
                      puVar20 = (undefined4 *)((int)puVar20 + iVar7);
                      pcVar17 = (char *)&local_228;
                    } while (iVar18 != 0);
                    do {
                      while( true ) {
                        iVar18 = FUN_0001c970(param_3,pcVar17,iVar6);
                        if (0 < iVar18) break;
                        if (iVar18 == 0) {
                          return;
                        }
                        piVar3 = (int *)FUN_00014948();
                        if (*piVar3 != 4) {
                          return;
                        }
                      }
                      iVar6 = iVar6 - iVar18;
                      pcVar17 = pcVar17 + iVar18;
                    } while (iVar6 != 0);
                    goto LAB_00013434;
                  }
                  piVar3 = (int *)FUN_00014948();
                  iVar6 = *piVar3;
                  if (iVar6 == 0xb || (iVar6 == 4 || iVar6 == 0x73)) {
                    iVar6 = FUN_0001bbd4(1,&local_498);
                    if (iVar6 < 0) {
                      uVar9 = 0xffffffff;
                      uVar5 = uVar9;
                    }
                    else {
                      uVar5 = (int)((longlong)DAT_000137d4 * (longlong)local_490 >> 0x32) -
                              (local_490 >> 0x1f);
                      uVar9 = ((local_494 +
                                (((local_494 << 5 | (uint)local_498 >> 0x1b) -
                                 (local_494 + (uint)((char *)((int)local_498 * 0x20) < local_498)))
                                 * 4 | (uint)((int)local_498 * 0x1f) >> 0x1e) +
                               (uint)CARRY4((int)local_498 * 0x7c,(uint)local_498)) * 8 |
                              (uint)((int)local_498 * 0x7d) >> 0x1d) + ((int)uVar5 >> 0x1f) +
                              (uint)CARRY4((int)local_498 * 1000,uVar5);
                      uVar5 = (int)local_498 * 1000 + uVar5;
                    }
                    do {
                      iVar6 = FUN_0001bbd4(1,&local_498);
                      if (iVar6 < 0) {
                        uVar11 = 0xffffffff;
                        uVar10 = uVar11;
                      }
                      else {
                        uVar10 = (int)((longlong)DAT_000137d4 * (longlong)local_490 >> 0x32) -
                                 (local_490 >> 0x1f);
                        uVar11 = ((local_494 +
                                   (((local_494 << 5 | (uint)local_498 >> 0x1b) -
                                    (local_494 + (uint)((char *)((int)local_498 * 0x20) < local_498)
                                    )) * 4 | (uint)((int)local_498 * 0x1f) >> 0x1e) +
                                  (uint)CARRY4((int)local_498 * 0x7c,(uint)local_498)) * 8 |
                                 (uint)((int)local_498 * 0x7d) >> 0x1d) + ((int)uVar10 >> 0x1f) +
                                 (uint)CARRY4((int)local_498 * 1000,uVar10);
                        uVar10 = (int)local_498 * 1000 + uVar10;
                      }
                      if ((int)((uVar9 + ((int)local_4e0 >> 0x1f) + (uint)CARRY4(local_4e0,uVar5)) -
                               (uVar11 + (local_4e0 + uVar5 < uVar10))) <
                          (int)(uint)(local_4e0 + uVar5 == uVar10)) break;
                      local_494 = 4;
                      local_498 = pcVar17;
                      iVar6 = FUN_000176f0(&local_498,1);
                      if (-1 < iVar6) {
                        if (iVar6 != 0) {
                          local_4b8[0] = 4;
                          local_4c8[0] = 0;
                          iVar6 = FUN_00016a18(pcVar17,1,4,local_4c8,local_4b8);
                          if ((iVar6 == 0) && (local_4c8[0] == 0)) {
                            FUN_0001c7b8(pcVar17);
                            goto LAB_000132cc;
                          }
                        }
                        break;
                      }
                    } while (*piVar3 == 4);
                  }
                }
              }
              FUN_0001c7b8(pcVar17);
            }
LAB_00013434:
            local_514 = local_514 + -1;
            local_224 = 0;
            local_21c = 0;
            local_228 = pcVar16;
            local_220 = uVar19 - iVar2;
            do {
              iVar6 = FUN_0001bcc4(&local_228,&local_228);
              if (-1 < iVar6) break;
              piVar3 = (int *)FUN_00014948();
            } while (*piVar3 == 4);
            puVar22 = puVar22 + 1;
            iVar6 = iVar15;
          } while (local_514 != iVar15);
          local_514 = iVar6;
          if (*local_4ec == uVar12) goto LAB_000136fc;
          uVar12 = uVar12 + 1;
        } while( true );
      }
    }
  }
  return;
LAB_000136fc:
  local_4dc = local_4dc + 1;
  if (local_4dc == local_4f8) {
    return;
  }
  local_4ec = local_4ec + 2;
  if (local_514 == 0) {
    return;
  }
  goto LAB_000131e4;
}

// ---- FUN_00013808 @ 00013808 ----

ulonglong FUN_00013808(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  ulonglong uVar34;
  
  if (param_2 - 1 == 0) {
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == 0) {
    uVar1 = FUN_000177a8(8);
    return (ulonglong)uVar1;
  }
  if (param_1 <= param_2) {
    return CONCAT44(param_2,(uint)(param_1 == param_2));
  }
  if ((param_2 & param_2 - 1) == 0) {
    return CONCAT44(param_2,param_1 >> (0x1fU - LZCOUNT(param_2) & 0xff));
  }
  iVar2 = 0x1f - (LZCOUNT(param_2) - LZCOUNT(param_1));
  if (iVar2 == 0) {
    bVar3 = param_2 << 0x1f <= param_1;
    if (bVar3) {
      param_1 = param_1 + param_2 * -0x80000000;
    }
    bVar4 = param_2 << 0x1e <= param_1;
    if (bVar4) {
      param_1 = param_1 + param_2 * -0x40000000;
    }
    bVar5 = param_2 << 0x1d <= param_1;
    if (bVar5) {
      param_1 = param_1 + param_2 * -0x20000000;
    }
    bVar6 = param_2 << 0x1c <= param_1;
    if (bVar6) {
      param_1 = param_1 + param_2 * -0x10000000;
    }
    bVar7 = param_2 << 0x1b <= param_1;
    if (bVar7) {
      param_1 = param_1 + param_2 * -0x8000000;
    }
    bVar8 = param_2 << 0x1a <= param_1;
    if (bVar8) {
      param_1 = param_1 + param_2 * -0x4000000;
    }
    bVar9 = param_2 << 0x19 <= param_1;
    if (bVar9) {
      param_1 = param_1 + param_2 * -0x2000000;
    }
    bVar10 = param_2 << 0x18 <= param_1;
    if (bVar10) {
      param_1 = param_1 + param_2 * -0x1000000;
    }
    bVar11 = param_2 << 0x17 <= param_1;
    if (bVar11) {
      param_1 = param_1 + param_2 * -0x800000;
    }
    bVar12 = param_2 << 0x16 <= param_1;
    if (bVar12) {
      param_1 = param_1 + param_2 * -0x400000;
    }
    bVar13 = param_2 << 0x15 <= param_1;
    if (bVar13) {
      param_1 = param_1 + param_2 * -0x200000;
    }
    bVar14 = param_2 << 0x14 <= param_1;
    if (bVar14) {
      param_1 = param_1 + param_2 * -0x100000;
    }
    bVar15 = param_2 << 0x13 <= param_1;
    if (bVar15) {
      param_1 = param_1 + param_2 * -0x80000;
    }
    bVar16 = param_2 << 0x12 <= param_1;
    if (bVar16) {
      param_1 = param_1 + param_2 * -0x40000;
    }
    bVar17 = param_2 << 0x11 <= param_1;
    if (bVar17) {
      param_1 = param_1 + param_2 * -0x20000;
    }
    bVar18 = param_2 << 0x10 <= param_1;
    if (bVar18) {
      param_1 = param_1 + param_2 * -0x10000;
    }
    bVar19 = param_2 << 0xf <= param_1;
    if (bVar19) {
      param_1 = param_1 + param_2 * -0x8000;
    }
    bVar20 = param_2 << 0xe <= param_1;
    if (bVar20) {
      param_1 = param_1 + param_2 * -0x4000;
    }
    bVar21 = param_2 << 0xd <= param_1;
    if (bVar21) {
      param_1 = param_1 + param_2 * -0x2000;
    }
    bVar22 = param_2 << 0xc <= param_1;
    if (bVar22) {
      param_1 = param_1 + param_2 * -0x1000;
    }
    bVar23 = param_2 << 0xb <= param_1;
    if (bVar23) {
      param_1 = param_1 + param_2 * -0x800;
    }
    bVar24 = param_2 << 10 <= param_1;
    if (bVar24) {
      param_1 = param_1 + param_2 * -0x400;
    }
    bVar25 = param_2 << 9 <= param_1;
    if (bVar25) {
      param_1 = param_1 + param_2 * -0x200;
    }
    bVar26 = param_2 << 8 <= param_1;
    if (bVar26) {
      param_1 = param_1 + param_2 * -0x100;
    }
    bVar27 = param_2 << 7 <= param_1;
    if (bVar27) {
      param_1 = param_1 + param_2 * -0x80;
    }
    bVar28 = param_2 << 6 <= param_1;
    if (bVar28) {
      param_1 = param_1 + param_2 * -0x40;
    }
    bVar29 = param_2 << 5 <= param_1;
    if (bVar29) {
      param_1 = param_1 + param_2 * -0x20;
    }
    bVar30 = param_2 << 4 <= param_1;
    if (bVar30) {
      param_1 = param_1 + param_2 * -0x10;
    }
    bVar31 = param_2 << 3 <= param_1;
    if (bVar31) {
      param_1 = param_1 + param_2 * -8;
    }
    bVar32 = param_2 << 2 <= param_1;
    if (bVar32) {
      param_1 = param_1 + param_2 * -4;
    }
    bVar33 = param_2 << 1 <= param_1;
    if (bVar33) {
      param_1 = param_1 + param_2 * -2;
    }
    return CONCAT44(param_2,(((((((((((((((((((((((((((((((uint)bVar3 * 2 + (uint)bVar4) * 2 +
                                                        (uint)bVar5) * 2 + (uint)bVar6) * 2 +
                                                      (uint)bVar7) * 2 + (uint)bVar8) * 2 +
                                                    (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                                  (uint)bVar11) * 2 + (uint)bVar12) * 2 +
                                                (uint)bVar13) * 2 + (uint)bVar14) * 2 + (uint)bVar15
                                              ) * 2 + (uint)bVar16) * 2 + (uint)bVar17) * 2 +
                                           (uint)bVar18) * 2 + (uint)bVar19) * 2 + (uint)bVar20) * 2
                                        + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23) * 2
                                     + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                                  (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 +
                               (uint)bVar30) * 2 + (uint)bVar31) * 2 + (uint)bVar32) * 2 +
                            (uint)bVar33) * 2 + (uint)(param_2 <= param_1));
  }
  uVar34 = (*(code *)(iVar2 * 0xc + 0x13844))();
  return uVar34;
}

// ---- FUN_000139f4 @ 000139f4 ----

void FUN_000139f4(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00013808();
    return;
  }
  FUN_000177a8(8);
  return;
}

// ---- FUN_00013a14 @ 00013a14 ----

ulonglong FUN_00013a14(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  ulonglong uVar36;
  
  if (param_2 == 0) {
    uVar1 = FUN_000177a8(8);
    return (ulonglong)uVar1;
  }
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return CONCAT44(uVar1,param_1);
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return CONCAT44(uVar1,param_1);
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return CONCAT44(uVar1,uVar3);
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    iVar2 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      iVar2 = -iVar2;
    }
    return CONCAT44(uVar1,iVar2);
  }
  uVar36 = (*(code *)(iVar2 * 0xc + 0x13a64))();
  return uVar36;
}

// ---- FUN_00013a1c @ 00013a1c ----

uint FUN_00013a1c(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool in_NG;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  bool bVar23;
  bool bVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  
  uVar4 = param_1 ^ param_2;
  uVar1 = param_2;
  if (in_NG) {
    uVar1 = -param_2;
  }
  if (uVar1 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar3 = param_1;
  if ((int)param_1 < 0) {
    uVar3 = -param_1;
  }
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      param_1 = 0;
    }
    if (uVar3 == uVar1) {
      param_1 = (int)uVar4 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar1 & uVar1 - 1) == 0) {
    uVar3 = uVar3 >> (0x1fU - LZCOUNT(uVar1) & 0xff);
    if ((int)uVar4 < 0) {
      uVar3 = -uVar3;
    }
    return uVar3;
  }
  iVar2 = 0x1f - (LZCOUNT(uVar1) - LZCOUNT(uVar3));
  if (iVar2 == 0) {
    bVar5 = uVar1 << 0x1f <= uVar3;
    if (bVar5) {
      uVar3 = uVar3 + uVar1 * -0x80000000;
    }
    bVar6 = uVar1 << 0x1e <= uVar3;
    if (bVar6) {
      uVar3 = uVar3 + uVar1 * -0x40000000;
    }
    bVar7 = uVar1 << 0x1d <= uVar3;
    if (bVar7) {
      uVar3 = uVar3 + uVar1 * -0x20000000;
    }
    bVar8 = uVar1 << 0x1c <= uVar3;
    if (bVar8) {
      uVar3 = uVar3 + uVar1 * -0x10000000;
    }
    bVar9 = uVar1 << 0x1b <= uVar3;
    if (bVar9) {
      uVar3 = uVar3 + uVar1 * -0x8000000;
    }
    bVar10 = uVar1 << 0x1a <= uVar3;
    if (bVar10) {
      uVar3 = uVar3 + uVar1 * -0x4000000;
    }
    bVar11 = uVar1 << 0x19 <= uVar3;
    if (bVar11) {
      uVar3 = uVar3 + uVar1 * -0x2000000;
    }
    bVar12 = uVar1 << 0x18 <= uVar3;
    if (bVar12) {
      uVar3 = uVar3 + uVar1 * -0x1000000;
    }
    bVar13 = uVar1 << 0x17 <= uVar3;
    if (bVar13) {
      uVar3 = uVar3 + uVar1 * -0x800000;
    }
    bVar14 = uVar1 << 0x16 <= uVar3;
    if (bVar14) {
      uVar3 = uVar3 + uVar1 * -0x400000;
    }
    bVar15 = uVar1 << 0x15 <= uVar3;
    if (bVar15) {
      uVar3 = uVar3 + uVar1 * -0x200000;
    }
    bVar16 = uVar1 << 0x14 <= uVar3;
    if (bVar16) {
      uVar3 = uVar3 + uVar1 * -0x100000;
    }
    bVar17 = uVar1 << 0x13 <= uVar3;
    if (bVar17) {
      uVar3 = uVar3 + uVar1 * -0x80000;
    }
    bVar18 = uVar1 << 0x12 <= uVar3;
    if (bVar18) {
      uVar3 = uVar3 + uVar1 * -0x40000;
    }
    bVar19 = uVar1 << 0x11 <= uVar3;
    if (bVar19) {
      uVar3 = uVar3 + uVar1 * -0x20000;
    }
    bVar20 = uVar1 << 0x10 <= uVar3;
    if (bVar20) {
      uVar3 = uVar3 + uVar1 * -0x10000;
    }
    bVar21 = uVar1 << 0xf <= uVar3;
    if (bVar21) {
      uVar3 = uVar3 + uVar1 * -0x8000;
    }
    bVar22 = uVar1 << 0xe <= uVar3;
    if (bVar22) {
      uVar3 = uVar3 + uVar1 * -0x4000;
    }
    bVar23 = uVar1 << 0xd <= uVar3;
    if (bVar23) {
      uVar3 = uVar3 + uVar1 * -0x2000;
    }
    bVar24 = uVar1 << 0xc <= uVar3;
    if (bVar24) {
      uVar3 = uVar3 + uVar1 * -0x1000;
    }
    bVar25 = uVar1 << 0xb <= uVar3;
    if (bVar25) {
      uVar3 = uVar3 + uVar1 * -0x800;
    }
    bVar26 = uVar1 << 10 <= uVar3;
    if (bVar26) {
      uVar3 = uVar3 + uVar1 * -0x400;
    }
    bVar27 = uVar1 << 9 <= uVar3;
    if (bVar27) {
      uVar3 = uVar3 + uVar1 * -0x200;
    }
    bVar28 = uVar1 << 8 <= uVar3;
    if (bVar28) {
      uVar3 = uVar3 + uVar1 * -0x100;
    }
    bVar29 = uVar1 << 7 <= uVar3;
    if (bVar29) {
      uVar3 = uVar3 + uVar1 * -0x80;
    }
    bVar30 = uVar1 << 6 <= uVar3;
    if (bVar30) {
      uVar3 = uVar3 + uVar1 * -0x40;
    }
    bVar31 = uVar1 << 5 <= uVar3;
    if (bVar31) {
      uVar3 = uVar3 + uVar1 * -0x20;
    }
    bVar32 = uVar1 << 4 <= uVar3;
    if (bVar32) {
      uVar3 = uVar3 + uVar1 * -0x10;
    }
    bVar33 = uVar1 << 3 <= uVar3;
    if (bVar33) {
      uVar3 = uVar3 + uVar1 * -8;
    }
    bVar34 = uVar1 << 2 <= uVar3;
    if (bVar34) {
      uVar3 = uVar3 + uVar1 * -4;
    }
    bVar35 = uVar1 << 1 <= uVar3;
    if (bVar35) {
      uVar3 = uVar3 + uVar1 * -2;
    }
    uVar1 = (((((((((((((((((((((((((((((((uint)bVar5 * 2 + (uint)bVar6) * 2 + (uint)bVar7) * 2 +
                                       (uint)bVar8) * 2 + (uint)bVar9) * 2 + (uint)bVar10) * 2 +
                                    (uint)bVar11) * 2 + (uint)bVar12) * 2 + (uint)bVar13) * 2 +
                                 (uint)bVar14) * 2 + (uint)bVar15) * 2 + (uint)bVar16) * 2 +
                              (uint)bVar17) * 2 + (uint)bVar18) * 2 + (uint)bVar19) * 2 +
                           (uint)bVar20) * 2 + (uint)bVar21) * 2 + (uint)bVar22) * 2 + (uint)bVar23)
                        * 2 + (uint)bVar24) * 2 + (uint)bVar25) * 2 + (uint)bVar26) * 2 +
                    (uint)bVar27) * 2 + (uint)bVar28) * 2 + (uint)bVar29) * 2 + (uint)bVar30) * 2 +
                (uint)bVar31) * 2 + (uint)bVar32) * 2 + (uint)bVar33) * 2 + (uint)bVar34) * 2 +
            (uint)bVar35) * 2 + (uint)(uVar1 <= uVar3);
    if ((int)uVar4 < 0) {
      uVar1 = -uVar1;
    }
    return uVar1;
  }
  uVar1 = (*(code *)(iVar2 * 0xc + 0x13a64))();
  return uVar1;
}

// ---- FUN_00013c34 @ 00013c34 ----

void FUN_00013c34(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_00013a1c();
    return;
  }
  FUN_000177a8(8);
  return;
}

// ---- FUN_00013c5c @ 00013c5c ----

ulonglong FUN_00013c5c(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00013ed0:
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
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00013ed0;
    }
LAB_00013d78:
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
  if (uVar11 - 1 != 0 && 0xfffff < uVar7) goto LAB_00013d78;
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
      goto LAB_00013df8;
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
LAB_00013df8:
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

// ---- FUN_00013c60 @ 00013c60 ----

ulonglong FUN_00013c60(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00013ed0:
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
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00013ed0;
    }
LAB_00013d78:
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
  if (uVar9 - 1 != 0 && 0xfffff < uVar11) goto LAB_00013d78;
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
      goto LAB_00013df8;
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
LAB_00013df8:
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

// ---- FUN_00013f0c @ 00013f0c ----

ulonglong FUN_00013f0c(uint param_1)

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
      goto LAB_00013df8;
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
LAB_00013df8:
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

// ---- FUN_00013f30 @ 00013f30 ----

ulonglong FUN_00013f30(uint param_1)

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
      goto LAB_00013df8;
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
LAB_00013df8:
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

// ---- FUN_00013fb4 @ 00013fb4 ----

ulonglong FUN_00013fb4(uint param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  
  if (param_1 == 0 && param_2 == 0) {
    return CONCAT44(param_2,param_1);
  }
  uVar9 = param_2 & 0x80000000;
  uVar4 = param_2;
  if ((int)uVar9 < 0) {
    bVar12 = param_1 != 0;
    param_1 = -param_1;
    uVar4 = -(param_2 + bVar12);
  }
  iVar8 = 0x432;
  uVar10 = uVar4 >> 0x16;
  if (uVar10 != 0) {
    iVar8 = 3;
    if (uVar4 >> 0x19 != 0) {
      iVar8 = 6;
    }
    if (uVar4 >> 0x1c != 0) {
      iVar8 = iVar8 + 3;
    }
    iVar8 = iVar8 - ((int)uVar4 >> 0x1f);
    uVar10 = param_1 << (0x20U - iVar8 & 0xff);
    param_1 = param_1 >> iVar8 | uVar4 << (0x20U - iVar8 & 0xff);
    uVar4 = uVar4 >> iVar8;
    iVar8 = iVar8 + 0x432;
  }
  if (0xfffff < uVar4) {
    if (0x1fffff < uVar4) {
      bVar1 = (byte)uVar4;
      uVar4 = uVar4 >> 1;
      bVar2 = (byte)param_1;
      param_1 = (uint)(bVar1 & 1) << 0x1f | param_1 >> 1;
      uVar10 = (uint)(bVar2 & 1) << 0x1f | uVar10 >> 1;
      iVar8 = iVar8 + 1;
      if (0xffbfffff < (uint)(iVar8 * 0x200000)) {
        return (ulonglong)(uVar9 | 0x7ff00000) << 0x20;
      }
    }
LAB_00013d78:
    bVar12 = 0x7fffffff < uVar10;
    if (uVar10 == 0x80000000) {
      bVar12 = (bool)((byte)param_1 & 1);
    }
    return CONCAT44(uVar4 + iVar8 * 0x100000 + (uint)CARRY4(param_1,(uint)bVar12) | uVar9,
                    param_1 + bVar12);
  }
  bVar1 = (byte)(uVar10 >> 0x1f);
  uVar10 = uVar10 << 1;
  uVar3 = param_1 * 2;
  bVar12 = CARRY4(param_1,param_1);
  param_1 = param_1 * 2 + (uint)bVar1;
  uVar4 = uVar4 * 2 + (uint)(bVar12 || CARRY4(uVar3,(uint)bVar1));
  bVar12 = iVar8 != 0;
  iVar8 = iVar8 + -1;
  if (bVar12 && 0xfffff < uVar4) goto LAB_00013d78;
  uVar3 = param_1;
  uVar5 = uVar4;
  if (uVar4 == 0) {
    uVar3 = 0;
    uVar5 = param_1;
  }
  iVar6 = LZCOUNT(uVar5);
  if (uVar4 == 0) {
    iVar6 = iVar6 + 0x20;
  }
  uVar7 = iVar6 - 0xb;
  bVar13 = SBORROW4(uVar7,0x20);
  uVar4 = iVar6 - 0x2b;
  bVar12 = (int)uVar4 < 0;
  bVar11 = uVar4 == 0;
  if ((int)uVar7 < 0x20) {
    bVar13 = SCARRY4(uVar4,0xc);
    iVar6 = iVar6 + -0x1f;
    bVar12 = iVar6 < 0;
    bVar11 = iVar6 == 0;
    uVar4 = uVar7;
    if (!bVar11 && bVar12 == bVar13) {
      uVar3 = uVar5 << (uVar7 & 0xff);
      uVar5 = uVar5 >> (0xcU - iVar6 & 0xff);
      goto LAB_00013df8;
    }
  }
  if (bVar11 || bVar12 != bVar13) {
    uVar10 = 0x20 - uVar4;
  }
  uVar5 = uVar5 << (uVar4 & 0xff);
  if (bVar11 || bVar12 != bVar13) {
    uVar5 = uVar5 | uVar3 >> (uVar10 & 0xff);
    uVar3 = uVar3 << (uVar4 & 0xff);
  }
LAB_00013df8:
  if ((int)uVar7 <= iVar8) {
    return CONCAT44(uVar5 + (iVar8 - uVar7) * 0x100000 | uVar9,uVar3);
  }
  uVar4 = ~(iVar8 - uVar7);
  if ((int)uVar4 < 0x1f) {
    iVar8 = uVar4 - 0x13;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar4 - 0x1f,0xc)) {
      return CONCAT44(param_2,uVar3 >> (0x20 - (0xcU - iVar8) & 0xff) |
                              uVar5 << (0xcU - iVar8 & 0xff)) & 0x80000000ffffffff;
    }
    uVar4 = uVar4 + 1;
    return CONCAT44(uVar9 | uVar5 >> (uVar4 & 0xff),
                    uVar3 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff));
  }
  return CONCAT44(param_2,uVar5 >> (uVar4 - 0x1f & 0xff)) & 0x80000000ffffffff;
}

// ---- FUN_00014014 @ 00014014 ----

ulonglong FUN_00014014(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  byte bVar3;
  uint uVar4;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint extraout_r12;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  ulonglong uVar14;
  
  uVar14 = CONCAT44(param_2,param_1);
  uVar10 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar11 = uVar6 == 0;
  if (!bVar11) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar11 = unaff_r5 == 0;
  }
  if (!bVar11) {
    bVar11 = uVar6 == 0x7ff;
  }
  if (!bVar11) {
    bVar11 = unaff_r5 == 0x7ff;
  }
  if (bVar11) {
    uVar14 = FUN_000141f4();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar10 = extraout_r12;
  }
  uVar4 = (uint)(uVar14 >> 0x20);
  iVar7 = uVar6 + unaff_r5;
  uVar9 = uVar4 ^ param_4;
  uVar4 = uVar4 & ~(uVar10 << 0x15);
  param_4 = param_4 & ~(uVar10 << 0x15);
  uVar6 = uVar4 | 0x100000;
  uVar5 = param_4 | 0x100000;
  if ((uint)uVar14 == 0 && (uVar4 & 0xfffff) == 0 || param_3 == 0 && (param_4 & 0xfffff) == 0) {
    param_3 = (uint)uVar14 | param_3;
    uVar5 = (uVar9 & 0x80000000 | uVar6) ^ uVar5;
    uVar6 = uVar10 >> 1;
    bVar13 = SBORROW4(iVar7,uVar6);
    uVar8 = iVar7 - uVar6;
    bVar11 = uVar8 == 0;
    uVar4 = uVar8;
    if (!bVar11 && (int)uVar6 <= iVar7) {
      bVar13 = SBORROW4(uVar10,uVar8);
      uVar4 = uVar10 - uVar8;
      bVar11 = uVar10 == uVar8;
    }
    if (!bVar11 && (int)uVar4 < 0 == bVar13) {
      return CONCAT44(uVar5 | uVar8 * 0x100000,param_3);
    }
    uVar5 = uVar5 | 0x100000;
    uVar10 = 0;
    bVar13 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar11 = uVar8 == 0;
    uVar6 = uVar8;
  }
  else {
    uVar2 = (ulonglong)param_3 * (uVar14 & 0xffffffff);
    uVar14 = (ulonglong)uVar5 * (uVar14 & 0xffffffff) +
             (ulonglong)param_3 * (ulonglong)uVar6 + (uVar2 >> 0x20);
    uVar4 = (uint)uVar14;
    lVar1 = (ulonglong)uVar5 * (ulonglong)uVar6 + (uVar14 >> 0x20);
    uVar10 = (uint)lVar1;
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar2 != 0) {
      uVar4 = uVar4 | 1;
    }
    uVar8 = (iVar7 + -0xff) - ((uVar6 < 0x200) + 0x300);
    if (uVar6 < 0x200) {
      bVar3 = (byte)(uVar4 >> 0x1f);
      uVar4 = uVar4 << 1;
      lVar1 = CONCAT44(uVar6 * 2 + (uint)(CARRY4(uVar10,uVar10) || CARRY4(uVar10 * 2,(uint)bVar3)),
                       uVar10 * 2 + (uint)bVar3);
    }
    uVar5 = uVar9 & 0x80000000 | (int)((ulonglong)lVar1 >> 0x20) << 0xb | (uint)lVar1 >> 0x15;
    param_3 = (uint)lVar1 << 0xb | uVar4 >> 0x15;
    uVar10 = uVar4 * 0x800;
    bVar12 = 0xfc < uVar8;
    bVar13 = SBORROW4(uVar8,0xfd);
    uVar9 = uVar8 - 0xfd;
    bVar11 = uVar9 == 0;
    uVar6 = uVar9;
    if (bVar12 && !bVar11) {
      bVar12 = 0x6ff < uVar9;
      bVar13 = SBORROW4(uVar9,0x700);
      uVar6 = uVar8 - 0x7fd;
      bVar11 = uVar9 == 0x700;
    }
    if (!bVar12 || bVar11) {
      bVar11 = 0x7fffffff < uVar10;
      if (uVar10 == 0x80000000) {
        bVar11 = (bool)((byte)(uVar4 >> 0x15) & 1);
      }
      return CONCAT44(uVar5 + uVar8 * 0x100000 + (uint)CARRY4(param_3,(uint)bVar11),param_3 + bVar11
                     );
    }
  }
  if (!bVar11 && (int)uVar6 < 0 == bVar13) {
    return (ulonglong)(uVar5 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 != 0xffffffca && (int)(uVar8 + 0x36) < 0 == SCARRY4(uVar8,0x36)) {
    uVar6 = -uVar8;
    uVar4 = uVar6 - 0x20;
    if (0x1f < (int)uVar6) {
      uVar9 = param_3 >> (uVar4 & 0xff) | uVar5 << (0x20 - uVar4 & 0xff);
      uVar6 = (uVar5 >> (uVar4 & 0xff) & ~((uVar5 & 0x80000000) >> (uVar4 & 0xff))) -
              ((int)uVar9 >> 0x1f);
      if ((uVar10 == 0 && param_3 << (0x20 - uVar4 & 0xff) == 0) && (uVar9 & 0x7fffffff) == 0) {
        uVar6 = uVar6 & ~(uVar9 >> 0x1f);
      }
      return CONCAT44(uVar5,uVar6) & 0x80000000ffffffff;
    }
    iVar7 = uVar6 - 0x14;
    if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar4,0xc)) {
      uVar4 = 0xc - iVar7;
      uVar6 = param_3 << (uVar4 & 0xff);
      uVar4 = param_3 >> (0x20 - uVar4 & 0xff) | uVar5 << (uVar4 & 0xff);
      uVar9 = uVar4 + -((int)uVar6 >> 0x1f);
      if (uVar10 == 0 && (uVar6 & 0x7fffffff) == 0) {
        uVar9 = uVar9 & ~(uVar6 >> 0x1f);
      }
      return CONCAT44((uVar5 & 0x80000000) + (uint)CARRY4(uVar4,-((int)uVar6 >> 0x1f)),uVar9);
    }
    uVar4 = param_3 << (uVar8 + 0x20 & 0xff);
    uVar9 = param_3 >> (uVar6 & 0xff) | uVar5 << (uVar8 + 0x20 & 0xff);
    uVar8 = uVar9 + -((int)uVar4 >> 0x1f);
    if (uVar10 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44((uVar5 & 0x80000000) + ((uVar5 & 0x7fffffff) >> (uVar6 & 0xff)) +
                    (uint)CARRY4(uVar9,-((int)uVar4 >> 0x1f)),uVar8);
  }
  return (ulonglong)(uVar5 & 0x80000000) << 0x20;
}

// ---- FUN_000141f4 @ 000141f4 ----

ulonglong FUN_000141f4(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  
  uVar4 = in_r12 & param_4 >> 0x14;
  if (unaff_r4 != in_r12 && uVar4 != in_r12) {
    if (param_1 == 0 && (param_2 & 0x7fffffff) == 0 || param_3 == 0 && (param_4 & 0x7fffffff) == 0)
    {
      return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
    }
    if (unaff_r4 == 0) {
      uVar5 = param_2 & 0x80000000;
      do {
        iVar2 = param_1 >> 0x1f;
        param_1 = param_1 << 1;
        param_2 = param_2 * 2 - iVar2;
      } while ((param_2 & 0x100000) == 0);
      param_2 = param_2 | uVar5;
      if (uVar4 != 0) {
        return CONCAT44(param_2,param_1);
      }
    }
    do {
      iVar2 = param_3 >> 0x1f;
      param_3 = param_3 << 1;
      param_4 = param_4 * 2 - iVar2;
    } while ((param_4 & 0x100000) == 0);
    return CONCAT44(param_2,param_1);
  }
  bVar1 = (param_2 & 0x7fffffff) != 0;
  iVar2 = param_3;
  uVar5 = param_4;
  if (param_1 != 0 || bVar1) {
    iVar2 = param_1;
    uVar5 = param_2;
  }
  uVar3 = uVar5;
  if ((((param_1 != 0 || bVar1) && (param_3 != 0 || (param_4 & 0x7fffffff) != 0)) &&
      ((unaff_r4 != in_r12 || (iVar2 == 0 && (uVar5 & 0xfffff) == 0)))) &&
     ((uVar4 != in_r12 ||
      (iVar2 = param_3, uVar3 = param_4, param_3 == 0 && (param_4 & 0xfffff) == 0)))) {
    return (ulonglong)((uVar5 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
  }
  return CONCAT44(uVar3,iVar2) | 0x7ff8000000000000;
}

// ---- FUN_00014280 @ 00014280 ----

ulonglong FUN_00014280(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint unaff_r5;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_r12;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  uVar11 = 0x7ff;
  uVar6 = param_2 >> 0x14 & 0x7ff;
  bVar13 = uVar6 == 0;
  if (!bVar13) {
    unaff_r5 = param_4 >> 0x14 & 0x7ff;
    bVar13 = unaff_r5 == 0;
  }
  if (!bVar13) {
    bVar13 = uVar6 == 0x7ff;
  }
  if (!bVar13) {
    bVar13 = unaff_r5 == 0x7ff;
  }
  if (bVar13) {
    uVar16 = FUN_00014414();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar11 = extraout_r12;
  }
  uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar2 = (uint)uVar16;
  iVar7 = uVar6 - unaff_r5;
  if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
    uVar6 = (uVar8 ^ param_4) & 0x80000000 | uVar8 & 0xfffff;
    bVar14 = SCARRY4(iVar7,uVar11 >> 1);
    uVar8 = iVar7 + (uVar11 >> 1);
    bVar13 = (int)uVar8 < 0;
    bVar15 = uVar8 == 0;
    if (!bVar15 && bVar13 == bVar14) {
      bVar14 = SBORROW4(uVar11,uVar8);
      bVar13 = (int)(uVar11 - uVar8) < 0;
      bVar15 = uVar11 == uVar8;
    }
    if (!bVar15 && bVar13 == bVar14) {
      return CONCAT44(uVar6 | uVar8 * 0x100000,uVar2);
    }
    uVar6 = uVar6 | 0x100000;
    uVar4 = 0;
    bVar15 = SBORROW4(uVar8,1);
    uVar8 = uVar8 - 1;
    bVar13 = uVar8 == 0;
    uVar11 = uVar8;
  }
  else {
    uVar4 = (param_4 << 0xc) >> 4 | 0x10000000 | param_3 >> 0x18;
    uVar11 = param_3 << 8;
    uVar9 = (uVar8 << 0xc) >> 4 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar6 = (uVar8 ^ param_4) & 0x80000000;
    bVar13 = uVar4 <= uVar9;
    if (uVar9 == uVar4) {
      bVar13 = uVar11 <= uVar2;
    }
    iVar7 = iVar7 + (uint)bVar13;
    uVar8 = iVar7 + 0x3fd;
    if (!bVar13) {
      uVar4 = uVar4 >> 1;
      uVar11 = (uint)((byte)(param_3 >> 0x18) & 1) << 0x1f | uVar11 >> 1;
    }
    uVar10 = uVar2 - uVar11;
    uVar9 = uVar9 - (uVar4 + (uVar2 < uVar11));
    uVar5 = uVar4 >> 1;
    uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar11 >> 1;
    uVar2 = 0x100000;
    uVar11 = 0x80000;
    while( true ) {
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar5 >> 1;
      uVar3 = (uint)((byte)uVar5 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar4 < uVar9 || uVar9 - uVar4 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 1;
        uVar9 = uVar9 - (uVar4 + !bVar13);
      }
      uVar12 = uVar5 >> 2;
      uVar1 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar13 = uVar1 <= uVar10;
      if (uVar12 < uVar9 || uVar9 - uVar12 < (uint)bVar13) {
        uVar10 = uVar10 - uVar1;
        uVar2 = uVar2 | uVar11 >> 2;
        uVar9 = uVar9 - (uVar12 + !bVar13);
      }
      uVar5 = uVar5 >> 3;
      uVar3 = (uint)((byte)uVar12 & 1) << 0x1f | uVar1 >> 1;
      bVar13 = uVar3 <= uVar10;
      if (uVar5 < uVar9 || uVar9 - uVar5 < (uint)bVar13) {
        uVar10 = uVar10 - uVar3;
        uVar2 = uVar2 | uVar11 >> 3;
        uVar9 = uVar9 - (uVar5 + !bVar13);
      }
      uVar4 = uVar9 | uVar10;
      if (uVar4 == 0) break;
      uVar9 = uVar9 << 4 | uVar10 >> 0x1c;
      uVar10 = uVar10 << 4;
      uVar5 = uVar5 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar1 >> 1) << 3;
      uVar11 = uVar11 >> 4;
      if (uVar11 == 0) {
        if ((uVar6 & 0x100000) != 0) goto LAB_000143c0;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_000143c0:
    bVar14 = 0xfc < uVar8;
    bVar15 = SBORROW4(uVar8,0xfd);
    uVar12 = iVar7 + 0x300;
    bVar13 = uVar12 == 0;
    uVar11 = uVar12;
    if (bVar14 && !bVar13) {
      bVar14 = 0x6ff < uVar12;
      bVar15 = SBORROW4(uVar12,0x700);
      uVar11 = iVar7 - 0x400;
      bVar13 = uVar12 == 0x700;
    }
    if (!bVar14 || bVar13) {
      bVar13 = uVar5 <= uVar9;
      if (uVar9 == uVar5) {
        bVar13 = uVar3 <= uVar10;
      }
      if (uVar9 == uVar5 && uVar10 == uVar3) {
        bVar13 = (bool)((byte)uVar2 & 1);
      }
      return CONCAT44(uVar6 + uVar8 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar13),uVar2 + bVar13);
    }
  }
  if (!bVar13 && (int)uVar11 < 0 == bVar15) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000) << 0x20;
  }
  if (uVar8 == 0xffffffca || (int)(uVar8 + 0x36) < 0 != SCARRY4(uVar8,0x36)) {
    return (ulonglong)(uVar6 & 0x80000000) << 0x20;
  }
  uVar11 = -uVar8;
  uVar9 = uVar11 - 0x20;
  if (0x1f < (int)uVar11) {
    uVar8 = uVar2 >> (uVar9 & 0xff) | uVar6 << (0x20 - uVar9 & 0xff);
    uVar11 = (uVar6 >> (uVar9 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar9 & 0xff))) -
             ((int)uVar8 >> 0x1f);
    if ((uVar4 == 0 && uVar2 << (0x20 - uVar9 & 0xff) == 0) && (uVar8 & 0x7fffffff) == 0) {
      uVar11 = uVar11 & ~(uVar8 >> 0x1f);
    }
    return CONCAT44(uVar6,uVar11) & 0x80000000ffffffff;
  }
  iVar7 = uVar11 - 0x14;
  if (iVar7 != 0 && iVar7 < 0 == SCARRY4(uVar9,0xc)) {
    uVar8 = 0xc - iVar7;
    uVar11 = uVar2 << (uVar8 & 0xff);
    uVar2 = uVar2 >> (0x20 - uVar8 & 0xff) | uVar6 << (uVar8 & 0xff);
    uVar8 = uVar2 + -((int)uVar11 >> 0x1f);
    if (uVar4 == 0 && (uVar11 & 0x7fffffff) == 0) {
      uVar8 = uVar8 & ~(uVar11 >> 0x1f);
    }
    return CONCAT44((uVar6 & 0x80000000) + (uint)CARRY4(uVar2,-((int)uVar11 >> 0x1f)),uVar8);
  }
  uVar9 = uVar2 << (uVar8 + 0x20 & 0xff);
  uVar2 = uVar2 >> (uVar11 & 0xff) | uVar6 << (uVar8 + 0x20 & 0xff);
  uVar8 = uVar2 + -((int)uVar9 >> 0x1f);
  if (uVar4 == 0 && (uVar9 & 0x7fffffff) == 0) {
    uVar8 = uVar8 & ~(uVar9 >> 0x1f);
  }
  return CONCAT44((uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar11 & 0xff)) +
                  (uint)CARRY4(uVar2,-((int)uVar9 >> 0x1f)),uVar8);
}

// ---- FUN_00014414 @ 00014414 ----

ulonglong FUN_00014414(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  
  uVar2 = in_r12 & param_4 >> 0x14;
  uVar3 = param_2;
  if (unaff_r4 != in_r12 || uVar2 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_1 == 0 && (param_2 & 0xfffff) == 0) &&
         (param_1 = param_3, uVar3 = param_4, uVar2 != in_r12)) {
LAB_0001425c:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar2 == in_r12) {
      param_1 = param_3;
      uVar3 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_00014210:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000) << 0x20;
      }
    }
    else {
      if ((param_1 != 0 || (param_2 & 0x7fffffff) != 0) &&
          (param_3 != 0 || (param_4 & 0x7fffffff) != 0)) {
        if (unaff_r4 == 0) {
          uVar3 = param_2 & 0x80000000;
          do {
            iVar1 = param_1 >> 0x1f;
            param_1 = param_1 << 1;
            param_2 = param_2 * 2 - iVar1;
          } while ((param_2 & 0x100000) == 0);
          param_2 = param_2 | uVar3;
          if (uVar2 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          iVar1 = param_3 >> 0x1f;
          param_3 = param_3 << 1;
          param_4 = param_4 * 2 - iVar1;
        } while ((param_4 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_0001425c;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_00014210;
    }
  }
  return CONCAT44(uVar3,param_1) | 0x7ff8000000000000;
}

// ---- FUN_00014484 @ 00014484 ----

undefined8 FUN_00014484(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int local_8;
  
  if (param_4 == 0 && param_3 == 0) {
    if (param_2 < 0) {
      param_2 = -0x80000000;
    }
    else if (param_2 != 0 || param_1 != 0) {
      param_2 = 0x7fffffff;
    }
    local_8 = param_2;
    uVar2 = FUN_000177a8(8);
    return CONCAT44(local_8,uVar2);
  }
  if (-1 < param_2) {
    if (param_4 < 0) {
      uVar3 = FUN_00014568(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
    }
    uVar3 = FUN_00014568();
    return uVar3;
  }
  iVar1 = -param_2 - (uint)(param_1 != 0);
  if (param_4 < 0) {
    uVar3 = FUN_00014568(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return uVar3;
  }
  uVar3 = FUN_00014568(-param_1,iVar1,param_3,param_4,&local_8);
  return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
}

// ---- FUN_00014568 @ 00014568 ----

undefined8 FUN_00014568(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar10 == 0) goto LAB_0001464c;
        }
        bVar12 = param_1 < uVar4;
        uVar11 = param_1 - uVar4;
        param_1 = uVar11 * 2 + 1;
        param_2 = (param_2 - (uVar5 + bVar12)) * 2 + (uint)CARRY4(uVar11,uVar11) +
                  (uint)(0xfffffffe < uVar11 * 2);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_0001464c:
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

// ---- FUN_0001468c @ 0001468c ----

void FUN_0001468c(void)

{
  return;
}

// ---- FUN_00014690 @ 00014690 ----

void FUN_00014690(int param_1,char *param_2)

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
  
  iVar11 = DAT_00014868;
  FUN_0001ac64(auStack_b0,0,0x98);
  iVar11 = iVar11 + 0x146c4;
  **(int **)(iVar11 + DAT_0001486c) = param_1;
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 4;
    iVar6 = iVar6 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar6 * 4);
  uVar7 = DAT_00014870 + 0x146ec;
  *(uint **)(DAT_00014870 + 0x146f4) = puVar4;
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
  *(undefined4 *)(DAT_00014874 + 0x14708) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_00014878 + 0x1471c) = local_30;
  }
  *(undefined4 *)(DAT_0001487c + 0x14748) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_00014880 + 0x14748);
  }
  **(undefined4 **)(iVar11 + DAT_00014884) = param_2;
  puVar5 = *(undefined4 **)(iVar11 + DAT_00014888);
  do {
    *puVar5 = param_2;
    pcVar8 = param_2;
    do {
      param_2 = pcVar8 + 1;
      cVar3 = *pcVar8;
      if (cVar3 == '\0') {
        FUN_0001cad8(auStack_b0);
        FUN_0001468c(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          iVar11 = FUN_0001ac64(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if (iVar11 < 0) {
            pcVar2 = (code *)software_udf(0,0x1480c);
            (*pcVar2)();
          }
          iVar6 = 0;
          do {
            if (((*(ushort *)(iVar11 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_0001488c + 84000 < 0)) {
              pcVar2 = (code *)software_udf(0,0x1483c);
              (*pcVar2)();
            }
            iVar6 = iVar6 + 1;
            iVar11 = iVar11 + 8;
          } while (iVar6 != 3);
          *(undefined1 *)(DAT_00014894 + 0x14862) = 1;
        }
        return;
      }
      pcVar8 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// ---- FUN_00014898 @ 00014898 ----

void FUN_00014898(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_000148cc;
  FUN_000100d4();
  puVar3 = *(undefined4 **)(iVar1 + 0x148b0 + DAT_000148d4);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x148b0 + DAT_000148d0); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- FUN_00014908 @ 00014908 ----

void FUN_00014908(undefined4 param_1,int param_2,undefined4 *param_3)

{
  FUN_00014690(param_3 + param_2 + 1,*param_3);
  (*(code *)(DAT_00014944 + 0x14940))(param_1,param_2,param_3);
  return;
}

// ---- FUN_00014948 @ 00014948 ----

int FUN_00014948(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00014960 + 0x14958))();
  return iVar1 + -0x5c;
}

// ---- FUN_00014964 @ 00014964 ----

void FUN_00014964(void)

{
  return;
}

// ---- FUN_00014968 @ 00014968 ----

undefined4 FUN_00014968(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(DAT_000149a0 + 0x1497c + DAT_000149a4);
  puVar2 = *(undefined4 **)(DAT_000149a0 + 0x1497c + DAT_000149a8);
  while (puVar2 < puVar1) {
    puVar1 = puVar1 + -1;
    param_1 = (*(code *)*puVar1)();
  }
  return param_1;
}

// ---- FUN_000149ac @ 000149ac ----
int FUN_000149ac(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int local_20;
  int local_1c;
  
  if (param_2 != 4) {
    if (param_2 == 0xe) {
      uVar2 = thunk_FUN_0001b7f0(0xdd,param_1,0xe,param_3,0,0,0);
      param_2 = (int)((ulonglong)uVar2 >> 0x20);
      param_1 = (int)uVar2;
      goto LAB_00014a00;
    }
    if (param_2 == 9) {
      param_2 = 0x10;
      software_interrupt(0);
      if (param_1 == -0x16) {
        software_interrupt(0);
        return -0x16;
      }
      if (param_1 == 0) {
        if (local_20 != 2) {
          return local_1c;
        }
        return -local_1c;
      }
      goto LAB_00014a00;
    }
    if (param_2 == DAT_00014b18) {
      software_interrupt(0);
      if (param_1 == -0x16) {
        software_interrupt(0);
        param_2 = 0;
        software_interrupt(0);
      }
      else if (-1 < param_1) {
        param_2 = 2;
        software_interrupt(0);
      }
      goto LAB_00014a00;
    }
  }
  software_interrupt(0);
LAB_00014a00:
  iVar1 = FUN_00014ba8(param_1,param_2);
  return iVar1;
}

// ---- FUN_00014b1c @ 00014b1c ----

void FUN_00014b1c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (((param_2 & 0x40) != 0) || (uVar1 = 0, (DAT_00014ba4 & ~param_2) == 0)) {
    uVar1 = param_3;
  }
  uVar2 = thunk_FUN_0001b7f0(5,param_1,param_2 | 0x20000,uVar1,0,0,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((-1 < (int)uVar2) && ((param_2 & 0x80000) != 0)) {
    uVar1 = 2;
    software_interrupt(0);
  }
  FUN_00014ba8((int)uVar2,uVar1);
  return;
}

// ---- FUN_00014ba8 @ 00014ba8 ----

uint FUN_00014ba8(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00014948();
  *piVar1 = -param_1;
  return 0xffffffff;
}

// ---- FUN_00014bd0 @ 00014bd0 ----

void FUN_00014bd0(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- thunk_FUN_00015550 @ 00014be4 ----

void thunk_FUN_00015550(int param_1)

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
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_1 != 0) {
    iVar3 = FUN_0001501c();
    iVar4 = FUN_00015194();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x155a0);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x155b0);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x155c0);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x155d0);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x155e4);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x155f4);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_00015760 + 0x15648);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_00014948();
        uVar9 = *puVar5;
        FUN_000168a8(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_00015764;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x156ac);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00015768 + 0x15707) != '\0') {
          FUN_0001b694(DAT_0001576c + 0x15718);
        }
        FUN_000151e0(&uStack_30,iVar3,uVar11);
        FUN_0001b78c(DAT_00015770 + 0x15738);
        if (iStack_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_00014948();
        uVar9 = *puVar5;
        FUN_000169b8(uStack_30,iStack_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x1569f) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_00014f78(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// ---- FUN_00014be8 @ 00014be8 ----

int FUN_00014be8(uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined1 *puVar14;
  int *piVar15;
  bool bVar16;
  bool bVar17;
  undefined1 auStack_24 [8];
  
  iVar3 = DAT_00014f28;
  if ((int)param_1 < 0) {
    puVar6 = (undefined4 *)FUN_00014948();
    *puVar6 = 0xc;
    return 0;
  }
  uVar13 = param_1;
  if (param_1 == 0) {
    uVar13 = 1;
  }
  if (param_1 < 2) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
    do {
      uVar10 = uVar10 * 2;
    } while (uVar10 < 0x10 && uVar10 < uVar13);
    uVar10 = uVar10 - 1;
  }
  FUN_0001b694(DAT_00014f24 + 0x14c40);
  piVar15 = (int *)(DAT_00014f2c + 0x14c50);
  iVar11 = (-*piVar15 & uVar10) + *piVar15;
  puVar8 = *(undefined1 **)(iVar3 + 0x14c4c);
  *piVar15 = iVar11;
  if (uVar13 <= (uint)((int)puVar8 - iVar11)) goto LAB_00014e00;
  iVar7 = *(int *)(DAT_00014f30 + 0x14c9c);
  iVar12 = iVar7 + -1;
  uVar10 = -iVar7;
  if (iVar11 == 0) {
    software_interrupt(0);
    iVar7 = *(int *)(DAT_00014f30 + 0x14c9c);
    puVar14 = (undefined1 *)0x0;
    *(undefined4 *)(DAT_00014f3c + 0x14d2c) = 0;
    *(uint *)(iVar3 + 0x14c4c) = 0;
    *piVar15 = 0;
    iVar3 = iVar7 + -1;
LAB_00014d34:
    iVar2 = DAT_00014f4c;
    uVar10 = (iVar12 - (int)puVar8) + uVar13 + iVar11 & uVar10;
    if (uVar10 < ~(uint)puVar14) {
      puVar4 = puVar14 + uVar10;
      puVar9 = *(undefined1 **)(DAT_00014f40 + 0x14d70);
      puVar8 = puVar9;
      if (puVar9 < (undefined1 *)0x800000) {
        puVar8 = (undefined1 *)0x800000;
      }
      bVar17 = puVar8 + -0x800000 <= puVar4;
      bVar16 = puVar4 == puVar8 + -0x800000;
      if (bVar17 && !bVar16) {
        bVar17 = puVar14 <= puVar9;
        bVar16 = puVar9 == puVar14;
      }
      if (!bVar17 || bVar16) {
        puVar8 = auStack_24;
        if (auStack_24 < (undefined1 *)0x800000) {
          puVar8 = (undefined1 *)0x800000;
        }
        if ((puVar4 <= puVar8 + -0x800000) || (auStack_24 <= puVar14)) {
          software_interrupt(0);
          piVar15 = (int *)(DAT_00014f44 + 0x14dcc);
          if ((undefined1 *)(uVar10 + *piVar15) == puVar4) {
            iVar3 = uVar10 + *(int *)(DAT_00014f48 + 0x14de4);
            *(int *)(DAT_00014f48 + 0x14de4) = iVar3;
            iVar11 = *(int *)(iVar2 + 0x14df8);
            *piVar15 = iVar3;
            goto LAB_00014e00;
          }
          iVar7 = *(int *)(DAT_00014f68 + 0x14f18);
          iVar3 = iVar7 + -1;
          uVar10 = -iVar7;
          goto LAB_00014c9c;
        }
      }
      iVar7 = *(int *)(DAT_00014f40 + 0x14d84);
      iVar3 = iVar7 + -1;
      uVar10 = -iVar7;
    }
    else {
      uVar10 = -iVar7;
    }
  }
  else {
    puVar14 = *(undefined1 **)(DAT_00014f34 + 0x14c98);
    iVar3 = iVar12;
    if (puVar8 == puVar14) goto LAB_00014d34;
  }
LAB_00014c9c:
  uVar10 = uVar13 + iVar3 & uVar10;
  if (uVar10 >> 3 < uVar10 - uVar13) {
    uVar5 = *(uint *)(DAT_00014f5c + 0x14e40);
    uVar1 = iVar7 << (uVar5 >> 1 & 0xff);
    if ((uint)(*(int *)(DAT_00014f58 + 0x14e38) - *(int *)(DAT_00014f60 + 0x14e44)) < uVar1 - uVar13
       ) {
      if ((uVar10 < uVar1) && (uVar10 = uVar1, uVar5 < 0xc)) {
        *(uint *)(DAT_00014f5c + 0x14e40) = uVar5 + 1;
      }
      iVar11 = FUN_000168c0(0,uVar10,3,0x22,0xffffffff);
      if (iVar11 == -1) {
        FUN_0001b78c(DAT_00014f6c + 0x14f18);
        return 0;
      }
      *(uint *)(DAT_00014f64 + 0x14ec4) = iVar11 + uVar10;
LAB_00014e00:
      iVar3 = DAT_00014f54 + 0x14e18;
      *(uint *)(DAT_00014f50 + 0x14e10) = uVar13 + iVar11;
      FUN_0001b78c(iVar3);
      return iVar11;
    }
  }
  iVar3 = FUN_000168c0(0,uVar10,3,0x22,0xffffffff);
  FUN_0001b78c(DAT_00014f38 + 0x14cec);
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  return iVar3;
}

// ---- thunk_FUN_0001647c @ 00014f70 ----

undefined4 thunk_FUN_0001647c(uint param_1)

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
  
  if (DAT_000166c8 < param_1) {
    puVar2 = (undefined4 *)FUN_00014948();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_000166cc < param_1) {
    puVar3 = (uint *)FUN_000168c0(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_00015978();
    FUN_000159a0();
    uVar7 = FUN_00015a2c();
    iVar5 = DAT_000166dc;
    if (uVar7 == 0) {
      FUN_0001b78c(DAT_000166d8 + 0x16604);
      FUN_000169b8(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x16644);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x16644) = iVar6 + 1;
    goto LAB_00016654;
  }
  uVar1 = FUN_0001591c();
  FUN_00015978();
  iVar5 = DAT_000166d0 + 0x164bc;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00016558:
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
          uVar7 = *(uint *)(DAT_000166d4 + 0x16558 + (uVar1 + 0xc) * 4);
          goto LAB_00016558;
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
    iVar10 = FUN_00015d80(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_0001b78c(DAT_000166e8 + 0x166b0);
      return 0;
    }
    uVar7 = *(uint *)(DAT_000166ec + 0x166c4 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00016654:
  uVar9 = *(undefined4 *)(DAT_000166e0 + 0x16670);
  FUN_0001b78c(DAT_000166e4 + 0x1666c);
  uVar9 = FUN_00015818(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// ---- thunk_FUN_0001647c @ 00014f74 ----

undefined4 thunk_FUN_0001647c(uint param_1)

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
  
  if (DAT_000166c8 < param_1) {
    puVar2 = (undefined4 *)FUN_00014948();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_000166cc < param_1) {
    puVar3 = (uint *)FUN_000168c0(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_00015978();
    FUN_000159a0();
    uVar7 = FUN_00015a2c();
    iVar5 = DAT_000166dc;
    if (uVar7 == 0) {
      FUN_0001b78c(DAT_000166d8 + 0x16604);
      FUN_000169b8(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x16644);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x16644) = iVar6 + 1;
    goto LAB_00016654;
  }
  uVar1 = FUN_0001591c();
  FUN_00015978();
  iVar5 = DAT_000166d0 + 0x164bc;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00016558:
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
          uVar7 = *(uint *)(DAT_000166d4 + 0x16558 + (uVar1 + 0xc) * 4);
          goto LAB_00016558;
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
    iVar10 = FUN_00015d80(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_0001b78c(DAT_000166e8 + 0x166b0);
      return 0;
    }
    uVar7 = *(uint *)(DAT_000166ec + 0x166c4 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00016654:
  uVar9 = *(undefined4 *)(DAT_000166e0 + 0x16670);
  FUN_0001b78c(DAT_000166e4 + 0x1666c);
  uVar9 = FUN_00015818(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// ---- FUN_00014f78 @ 00014f78 ----

int FUN_00014f78(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00014fc0 + 0x14f94);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_00014fc4 @ 00014fc4 ----

void FUN_00014fc4(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x14fd0);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x14fe0);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    param_2[1] = (int)piVar2;
    iVar3 = *piVar2;
    *param_2 = iVar3;
    *(int **)(iVar3 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- FUN_0001501c @ 0001501c ----

void FUN_0001501c(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 & 0xf) != 0) {
    pcVar1 = (code *)software_udf(0,0x15028);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x1504c);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x1505c);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (*(int *)(uVar2 + 8) != param_1 + iVar3) {
    pcVar1 = (code *)software_udf(0,0x1507c);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x15090);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x150a4);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x150b8);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_00015188))[1] != *(int *)(DAT_00015184 + 0x150d0) ||
      *(int *)(uVar2 & DAT_00015188) != *(int *)(DAT_00015184 + 0x150cc)) {
    pcVar1 = (code *)software_udf(0,0x150e4);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    iVar3 = uVar6 * *(ushort *)(DAT_0001518c + 0x1510c + uVar4 * 2);
    if (iVar3 - uVar5 != 0 && (int)uVar5 <= iVar3) {
      pcVar1 = (code *)software_udf(0,0x15118);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_00015190 + 0x15130 + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_00015158:
      if ((*(uint *)(uVar2 + 0x14) & DAT_00015188) == 0) {
        return;
      }
      if (uVar5 <= ((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1) {
        return;
      }
      software_udf(0,0x1517c);
      return;
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_00015158;
  pcVar1 = (code *)software_udf(0,0x15144);
  (*pcVar1)();
}

// ---- FUN_00015194 @ 00015194 ----

int FUN_00015194(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_000151dc + 0x151d4 + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- FUN_000151e0 @ 000151e0 ----

undefined4 * FUN_000151e0(undefined4 *param_1,int *param_2,uint param_3)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined4 *local_28;
  int *local_24;
  
  uVar11 = param_2[4] | param_2[3];
  uVar10 = *(byte *)(param_2 + 5) & 0x1f;
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  local_28 = param_1;
  local_24 = param_2;
  if ((uVar11 + (1 << (param_3 & 0xff)) != ~(-2 << uVar10)) ||
     ((*(byte *)(param_2 + 5) & 0x20) == 0)) {
    if (uVar11 != 0) goto LAB_000154f0;
    if (0x2f < uVar5) {
      pcVar1 = (code *)software_udf(0,0x154c8);
      (*pcVar1)();
    }
LAB_000154cc:
    if (*(int **)(DAT_0001554c + 0x154dc + (uVar5 + 0xc) * 4) != param_2) {
      FUN_00014fc4(DAT_0001554c + 0x154dc + (uVar5 + 0xc) * 4,param_2);
    }
LAB_000154f0:
    do {
      uVar10 = param_2[4];
      uVar5 = FUN_00014f78(param_2 + 4,uVar10,1 << (param_3 & 0xff) | uVar10);
    } while (uVar10 != uVar5);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  piVar13 = (int *)param_2[1];
  if (uVar5 < 0x30) {
    uVar15 = FUN_00015194(param_2);
    uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((((uint)uVar15 < (uint)*(ushort *)(DAT_0001552c + 0x15254 + uVar5 * 2) << 4) ||
        ((param_2[5] & 0xfffff000U) == 0)) || (param_2 != piVar13)) goto LAB_00015468;
    if (((uVar5 - 7 < 0x20) && (99 < *(byte *)(DAT_00015530 + 0x15290 + uVar5 + 0x1c9))) &&
       (uVar10 = uVar10 + 1,
       0x13 < uVar10 || *(uint *)(DAT_00015530 + 0x15290 + (uVar5 + 0x3c) * 4) < uVar10 * 9)) {
      if (uVar11 != 0) goto LAB_000154f0;
      goto LAB_000154cc;
    }
  }
  else {
LAB_00015468:
    if (piVar13 == (int *)0x0) goto LAB_0001537c;
    if (0x2f < (int)uVar5) {
      pcVar1 = (code *)software_udf(0,0x15478);
      (*pcVar1)();
    }
  }
  piVar13 = (int *)param_2[1];
  iVar8 = DAT_00015534 + 0x152d8;
  iVar6 = uVar5 + 0xc;
  piVar14 = *(int **)(iVar8 + iVar6 * 4);
  if (param_2 == piVar13) {
    piVar13 = (int *)0x0;
LAB_000152fc:
    *(int **)(iVar8 + iVar6 * 4) = piVar13;
  }
  else {
    iVar3 = *param_2;
    *(int **)(iVar3 + 4) = piVar13;
    *piVar13 = iVar3;
    if (param_2 == *(int **)(iVar8 + iVar6 * 4)) goto LAB_000152fc;
  }
  param_2[1] = 0;
  *param_2 = 0;
  if ((piVar14 == param_2) && (iVar6 = *(int *)(DAT_00015538 + 0x15320 + iVar6 * 4), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar1 = (code *)software_udf(0,0x15334);
      (*pcVar1)();
    }
    iVar8 = 2 << (*(byte *)(*(int *)(iVar6 + 8) + 4) & 0x1f);
    do {
      uVar10 = *(uint *)(iVar6 + 0x10);
      uVar5 = FUN_00014f78(iVar6 + 0x10,uVar10,-iVar8 & uVar10);
    } while (uVar10 != uVar5);
    *(uint *)(iVar6 + 0xc) = iVar8 - 1U & uVar10;
  }
LAB_0001537c:
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  if (uVar5 < 0x30) {
    *(uint *)(DAT_0001553c + 0x153a0 + (uVar5 + 0x3c) * 4) =
         (*(int *)(DAT_0001553c + 0x153a0 + (uVar5 + 0x3c) * 4) - (*(byte *)(param_2 + 5) & 0x1f)) +
         -1;
  }
  puVar12 = (undefined4 *)param_2[2];
  if ((param_2[5] & 0xfffff000U) == 0) {
    uVar4 = FUN_0001501c(puVar12);
    bVar2 = *(byte *)((int)puVar12 + -3);
    *(undefined4 *)param_2[2] = 0;
    FUN_000151e0(&local_28,uVar4,bVar2 & 0x1f);
    piVar13 = local_24;
    puVar12 = local_28;
  }
  else {
    if (*(char *)(DAT_00015540 + 0x155c8) == -1) {
      iVar6 = 0;
      puVar9 = (undefined1 *)(DAT_00015540 + 0x15588);
      do {
        iVar6 = iVar6 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 0x20);
      cVar7 = '\x01';
    }
    else {
      cVar7 = *(char *)(DAT_00015540 + 0x155c8) + '\x01';
    }
    iVar6 = DAT_00015544;
    *(char *)(DAT_00015544 + 0x15608) = cVar7;
    if (uVar5 - 7 < 0x20) {
      *(char *)(iVar6 + uVar5 + 0x155c1) = cVar7;
    }
    piVar13 = (int *)(param_2[5] & 0xfffff000);
  }
  FUN_0001ac64(param_2,0,0x18);
  FUN_00014fc4(DAT_00015548 + 0x15460,param_2);
  *param_1 = puVar12;
  param_1[1] = piVar13;
  return param_1;
}

// ---- FUN_00015550 @ 00015550 ----

void FUN_00015550(int param_1)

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
    iVar3 = FUN_0001501c();
    iVar4 = FUN_00015194();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x155a0);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x155b0);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x155c0);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x155d0);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x155e4);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x155f4);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_00015760 + 0x15648);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_00014948();
        uVar9 = *puVar5;
        FUN_000168a8(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_00015764;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x156ac);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00015768 + 0x15707) != '\0') {
          FUN_0001b694(DAT_0001576c + 0x15718);
        }
        FUN_000151e0(&local_30,iVar3,uVar11);
        FUN_0001b78c(DAT_00015770 + 0x15738);
        if (local_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_00014948();
        uVar9 = *puVar5;
        FUN_000169b8(local_30,local_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x1569f) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_00014f78(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// ---- FUN_00015774 @ 00015774 ----

void FUN_00015774(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x15780);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x15790);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    param_2[1] = (int)piVar2;
    iVar3 = *piVar2;
    *param_2 = iVar3;
    *(int **)(iVar3 + 4) = param_2;
    *(int **)param_2[1] = param_2;
    return;
  }
  param_2[1] = (int)param_2;
  *param_2 = (int)param_2;
  *param_1 = (int)param_2;
  return;
}

// ---- FUN_000157cc @ 000157cc ----

int FUN_000157cc(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_00015814 + 0x1580c + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- FUN_00015818 @ 00015818 ----

void FUN_00015818(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_000157cc();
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
    pcVar2 = (code *)software_udf(0,0x15874);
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
      pcVar2 = (code *)software_udf(0,0x158a4);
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

// ---- FUN_0001591c @ 0001591c ----

uint FUN_0001591c(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 + 3U >> 4;
  if (param_1 + 3U < 0xa0) {
    return uVar2;
  }
  uVar2 = uVar2 + 1;
  uVar1 = (0x1e - LZCOUNT(uVar2)) * 4;
  if (*(ushort *)(DAT_00015970 + (0x1e - LZCOUNT(uVar2)) * 8 + 0x1593e) < uVar2) {
    uVar1 = uVar1 + 2;
  }
  if (*(ushort *)(DAT_00015974 + 0x15964 + uVar1 * 2) < uVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

// ---- FUN_00015978 @ 00015978 ----

void FUN_00015978(void)

{
  if (*(char *)(DAT_00015998 + 0x15987) == '\0') {
    return;
  }
  FUN_0001b694((int)&DAT_00015998 + DAT_0001599c);
  return;
}

// ---- FUN_000159a0 @ 000159a0 ----

void FUN_000159a0(void)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(char *)(DAT_000159ec + 0x15b9c) == -1) {
    iVar1 = 0;
    puVar3 = (undefined1 *)(DAT_000159ec + 0x15b5c);
    do {
      iVar1 = iVar1 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x20);
    cVar2 = '\x01';
  }
  else {
    cVar2 = *(char *)(DAT_000159ec + 0x15b9c) + '\x01';
  }
  *(char *)(DAT_000159f0 + 0x15bd8) = cVar2;
  return;
}

// ---- FUN_000159f4 @ 000159f4 ----

void FUN_000159f4(int param_1)

{
  if (param_1 < 0) {
    FUN_00015978();
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(DAT_00015a24 + 0x15a14) = 0;
    return;
  }
  FUN_0001b78c((int)&DAT_00015a24 + DAT_00015a28);
  return;
}

// ---- FUN_00015a2c @ 00015a2c ----
int * FUN_00015a2c(void)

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
  
  iVar9 = DAT_00015d50;
  if (*(int *)(DAT_00015d48 + 0x15a44) == 0) {
    local_20 = (int)&local_20 * DAT_00015d4c;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_00015d54;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x15a70) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        FUN_0001a664(&local_20,*(int *)(*(int *)(iVar9 + 0x15a70) + iVar4 + 4) + 8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_00015d54 + 0x15a8c) = local_20;
    *(undefined4 *)(iVar2 + 0x15a90) = local_1c;
    *(undefined4 *)(iVar2 + 0x15a94) = 1;
  }
  iVar9 = DAT_00015d58;
  piVar10 = *(int **)(DAT_00015d58 + 0x15ab0);
  uVar3 = *(uint *)(DAT_00015d5c + 0x15ac4);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_00015d58 + 0x15ab8) == 0) {
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      if ((*(int *)(DAT_00015d58 + 0x15abc) == 0) &&
         (iVar9 = *(int *)(DAT_00015d58 + 0x15c94), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + uVar3;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_00015d58 + 0x15c94) = 0;
          iVar4 = uVar3 * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          FUN_000168c0(*(undefined4 *)(DAT_00015d60 + 0x15d38),uVar3,0,0x32,0xffffffff);
        }
        iVar9 = DAT_00015d64;
        *(int *)((int)&DAT_00015d54 + DAT_00015d64) = iVar4;
        *(uint *)(iVar9 + 0x15b8c) = iVar4 - uVar3;
        bVar1 = false;
        *(uint *)(iVar9 + 0x15b7c) = uVar3 >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_00015d68;
      if (*(int *)(DAT_00015d68 + 0x15b98) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_00015d68 + 0x15b9c) & 0xff);
        iVar2 = FUN_000168c0(0,iVar4 * uVar3,0,0x22,0xffffffff);
        if (iVar2 == -1) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x15b98) = (uVar3 >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 89000) = iVar2 + uVar3;
        *(int *)(iVar9 + 0x15b9c) = *(int *)(iVar9 + 0x15b9c) + 1;
      }
      puVar11 = *(undefined4 **)(DAT_00015d6c + 0x15c1c);
      if (((uint)puVar11 & uVar3 - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = FUN_00016970(puVar11,uVar3,3), iVar9 != 0)) &&
         (piVar10 = (int *)FUN_00014948(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_00015d70;
      *(int *)(DAT_00015d70 + 0x15c30) = *(int *)(DAT_00015d70 + 0x15c30) + -1;
      *(undefined4 **)(iVar9 + 0x15c40) = puVar11 + 0x400;
      if (*(int *)(iVar9 + 0x15c3c) == 0) {
        *(undefined4 **)(iVar9 + 0x15c38) = puVar11;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x15c3c) + 8) = puVar11;
      }
      iVar9 = DAT_00015d74;
      puVar8 = (undefined4 *)(DAT_00015d74 + 0x15c44);
      *(undefined4 **)(DAT_00015d74 + 0x15c6c) = puVar11;
      uVar5 = *(undefined4 *)(iVar9 + 0x15c48);
      *puVar11 = *puVar8;
      puVar11[1] = uVar5;
      puVar11[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x15c5c) = 0xaa;
      *(undefined4 **)(iVar9 + 0x15c58) = puVar11 + 4;
    }
    iVar9 = DAT_00015d78;
    piVar10 = *(int **)(DAT_00015d78 + 0x15c7c);
    *(int *)(DAT_00015d78 + 0x15c80) = *(int *)(DAT_00015d78 + 0x15c80) + -1;
    *(int **)(iVar9 + 0x15c7c) = piVar10 + 6;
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
      if (piVar10 != *(int **)(iVar9 + 0x15ab0)) goto LAB_00015ad8;
    }
    *(int **)(iVar9 + 0x15ab0) = piVar7;
  }
LAB_00015ad8:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// ---- FUN_00015d80 @ 00015d80 ----

int FUN_00015d80(uint param_1,int param_2)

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
  iVar11 = DAT_00016428 + 0x15d94;
  piVar14 = *(int **)(iVar11 + iVar16 * 4);
  if (piVar14 != (int *)0x0) {
    uVar6 = piVar14[3];
    if (uVar6 == 0) {
      piVar12 = (int *)piVar14[1];
      if (piVar14[4] != 0) {
        *(int **)(iVar11 + iVar16 * 4) = piVar12;
LAB_00016060:
        uVar6 = piVar12[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar12 + 5) & 0x1f))) &&
           ((*(byte *)(piVar12 + 5) & 0x20) != 0)) {
          piVar12 = (int *)piVar12[1];
          *(int **)(DAT_00016450 + 0x16094 + iVar16 * 4) = piVar12;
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
                           (DAT_0001645c + 0x16148 + (*(ushort *)(piVar14 + 5) >> 5 & 0x7e)) * 0x10;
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
            *(int **)(DAT_00016454 + 0x160c8 + iVar16 * 4) = piVar14;
          }
        }
        if (piVar14[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x160d8);
          (*pcVar2)();
        }
        iVar11 = 2 << (*(byte *)(piVar14[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_00016458 + 0x16104);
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
                pcVar2 = (code *)software_udf(0,0x163c4);
                (*pcVar2)();
              }
              uVar13 = (*(ushort *)(piVar14 + 5) >> 6 & 0x3f) - 7;
              if (uVar13 < 0x20) {
                iVar11 = DAT_00016478 + 0x163ec + uVar13;
                cVar7 = *(char *)(iVar11 + 0x1d0);
                if (cVar7 != '\0') {
                  *(char *)(iVar11 + 0x1d0) = cVar7 + -1;
                }
              }
              goto LAB_000163fc;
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
      piVar12 = *(int **)(DAT_0001642c + 0x15e08 + iVar16 * 4);
      if (piVar12 != (int *)0x0) goto LAB_00016060;
    }
    else {
LAB_000163fc:
      uVar13 = -uVar6 & uVar6;
      piVar14[3] = uVar6 & ~-uVar6;
      if (uVar13 != 0) {
        return 0x1f - LZCOUNT(-uVar13 & uVar13);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_00016430 + 0x15e20 + param_1 * 2);
  iVar8 = FUN_00015a2c();
  iVar11 = uVar6 * 0x10;
  if (iVar8 != 0) {
    iVar17 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_00016434 + 0x15e40 + iVar17 * 4);
    uVar13 = *(uint *)(DAT_00016438 + 0x15e6c);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_0001643c + 0x15e64 + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_0001643c + 0x15e64 + param_1 * 3 + 1) << 2) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = 0;
      }
      uVar15 = (uint)*(byte *)(DAT_00016440 + 0x15e94 + param_1 * 3 + iVar9);
    }
    else {
      for (uVar15 = (uint)*(byte *)(DAT_00016460 + 0x161b8 + (param_1 & 3));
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
        iVar9 = DAT_00016444 + 0x15edc + (param_1 - 7);
        bVar3 = *(byte *)(iVar9 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar9 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_00016444 + 0x160cc) - (uint)*(byte *)(iVar9 + 0x1b0)) < 10)) {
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
      uVar6 = FUN_000159a0();
      if (((uint)((int)param_1 < 0x20) & ~param_1) != 0) {
        uVar19 = uVar19 + *(int *)(DAT_00016448 + 0x15f48 + (param_1 + 0x3d) * 4);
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
      piVar12 = (int *)FUN_000168c0(0,uVar6,3,0x22,0xffffffff);
      iVar9 = DAT_00016464;
      if (piVar12 != (int *)0xffffffff) {
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfff | uVar6 & 0xfffff000;
        *(int *)(iVar9 + 0x16248) = *(int *)(iVar9 + 0x16248) + 1;
        iVar11 = FUN_00013808(0xff0,iVar11);
        uVar6 = iVar11 - 1;
        if ((int)uVar15 <= (int)uVar6) {
          uVar6 = uVar15 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_00016260:
        iVar11 = DAT_00016468 + 0x16274;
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
        FUN_00015774(iVar11 + iVar16 * 4,iVar8);
        return 0;
      }
      FUN_0001ac64(iVar8,0,0x18);
      iVar11 = DAT_0001644c + 0x16054;
    }
    else {
      iVar9 = iVar11 * uVar15 + 0xc;
      iVar11 = FUN_0001591c(iVar9);
      iVar9 = FUN_00015d80(iVar11,iVar9);
      if (-1 < iVar9) {
        piVar12 = (int *)FUN_00015818(*(undefined4 *)(DAT_00016474 + 0x16354 + (iVar11 + 0xc) * 4),
                                      iVar9,(uint)*(ushort *)(DAT_00016470 + 0x16344 + iVar11 * 2) *
                                            0x10 + -4,*(undefined4 *)(DAT_00016474 + 0x16360));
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
        goto LAB_00016260;
      }
      FUN_0001ac64(iVar8,0,0x18);
      iVar11 = DAT_0001646c + 0x16334;
    }
    FUN_00015774(iVar11 + 0x10,iVar8);
  }
  return -1;
}

// ---- FUN_0001647c @ 0001647c ----

undefined4 FUN_0001647c(uint param_1)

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
  
  if (DAT_000166c8 < param_1) {
    puVar2 = (undefined4 *)FUN_00014948();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_000166cc < param_1) {
    puVar3 = (uint *)FUN_000168c0(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_00015978();
    FUN_000159a0();
    uVar7 = FUN_00015a2c();
    iVar5 = DAT_000166dc;
    if (uVar7 == 0) {
      FUN_0001b78c(DAT_000166d8 + 0x16604);
      FUN_000169b8(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x16644);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x16644) = iVar6 + 1;
    goto LAB_00016654;
  }
  uVar1 = FUN_0001591c();
  FUN_00015978();
  iVar5 = DAT_000166d0 + 0x164bc;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00016558:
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
          uVar7 = *(uint *)(DAT_000166d4 + 0x16558 + (uVar1 + 0xc) * 4);
          goto LAB_00016558;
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
    iVar10 = FUN_00015d80(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_0001b78c(DAT_000166e8 + 0x166b0);
      return 0;
    }
    uVar7 = *(uint *)(DAT_000166ec + 0x166c4 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00016654:
  uVar9 = *(undefined4 *)(DAT_000166e0 + 0x16670);
  FUN_0001b78c(DAT_000166e4 + 0x1666c);
  uVar9 = FUN_00015818(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// ---- FUN_000168a8 @ 000168a8 ----

void FUN_000168a8(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_000168bc @ 000168bc ----

void FUN_000168bc(void)

{
  return;
}

// ---- FUN_000168c0 @ 000168c0 ----
undefined4
FUN_000168c0(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_7 & 0xfff) == 0 && (param_8 & 0xfffff000) == 0) {
    if (param_2 < 0x7fffffff) {
      if ((param_4 & 0x10) != 0) {
        FUN_000168bc();
      }
      software_interrupt(0);
      uVar2 = FUN_00014ba8(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_00014948();
    uVar2 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)FUN_00014948();
    uVar2 = 0x16;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}

// ---- FUN_00016970 @ 00016970 ----

void FUN_00016970(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -*(int *)(DAT_000169b0 + 0x169a0);
  uVar2 = param_1 & uVar1;
  software_interrupt(0);
  FUN_00014ba8(uVar2,(param_1 + *(int *)(DAT_000169b0 + 0x169a0) + -1 + param_2 & uVar1) - uVar2);
  return;
}

// ---- FUN_000169b8 @ 000169b8 ----

void FUN_000169b8(undefined4 param_1,undefined4 param_2)

{
  FUN_000168bc();
  software_interrupt(0);
  FUN_00014ba8(param_1,param_2);
  return;
}

// ---- FUN_000169e0 @ 000169e0 ----

void FUN_000169e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(DAT_00016a14,param_1,param_2,param_3,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_00016a18 @ 00016a18 ----
void FUN_00016a18(int param_1,int param_2,int param_3,undefined1 *param_4,uint *param_5)

{
  undefined1 local_28 [12];
  
  software_interrupt(0);
  if ((param_1 == -0x5c) && (param_2 == 1)) {
    if (param_3 < 0x41) {
      if (0x3e < param_3) {
        if (param_3 == 0x3f) {
          param_3 = 0x1d;
        }
        else {
          param_3 = 0x23;
        }
        software_interrupt(0);
      }
    }
    else {
      param_4 = (undefined1 *)(param_3 - 0x42);
      if (param_4 < (undefined1 *)0x2) {
        if (*param_5 < 0x10) {
          FUN_00014ba8(0xffffffea);
          return;
        }
        if (param_3 == 0x42) {
          param_3 = 0x14;
        }
        else {
          param_3 = 0x15;
        }
        param_4 = local_28;
        software_interrupt(0);
      }
    }
  }
  FUN_00014ba8(param_1,param_2,param_3,param_4);
  return;
}

// ---- FUN_00016b00 @ 00016b00 ----

uint FUN_00016b00(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// ---- FUN_00016b24 @ 00016b24 ----

uint FUN_00016b24(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// ---- FUN_00016b38 @ 00016b38 ----

undefined4 FUN_00016b38(int param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char local_8c [104];
  
  if (param_1 == 2) {
    uVar3 = FUN_000185a0(param_3,param_4,DAT_00016d98 + 0x16b94,*param_2,param_2[1],param_2[2],
                         param_2[3]);
    if (uVar3 < param_4) {
      return param_3;
    }
  }
  else {
    if (param_1 != 10) {
      puVar1 = (undefined4 *)FUN_00014948();
      uVar5 = 0x61;
      goto LAB_00016b64;
    }
    iVar2 = FUN_0001a968(param_2,DAT_00016d9c + 0x16bc4,0xc);
    if (iVar2 == 0) {
      FUN_000185a0(local_8c,100,DAT_00016da8 + 0x16d60,(uint)param_2[1] + (uint)*param_2 * 0x100,
                   (uint)param_2[3] + (uint)param_2[2] * 0x100,
                   (uint)param_2[5] + (uint)param_2[4] * 0x100,
                   (uint)param_2[7] + (uint)param_2[6] * 0x100,
                   (uint)param_2[9] + (uint)param_2[8] * 0x100,
                   (uint)param_2[0xb] + (uint)param_2[10] * 0x100,param_2[0xc],param_2[0xd],
                   (uint)param_2[0xe],(uint)param_2[0xf]);
    }
    else {
      FUN_000185a0(local_8c,100,DAT_00016da0 + 0x16c60,(uint)param_2[1] + (uint)*param_2 * 0x100,
                   (uint)param_2[3] + (uint)param_2[2] * 0x100,
                   (uint)param_2[5] + (uint)param_2[4] * 0x100,
                   (uint)param_2[7] + (uint)param_2[6] * 0x100,
                   (uint)param_2[9] + (uint)param_2[8] * 0x100,
                   (uint)param_2[0xb] + (uint)param_2[10] * 0x100,
                   (uint)param_2[0xd] + (uint)param_2[0xc] * 0x100,
                   (uint)param_2[0xf] + (uint)param_2[0xe] * 0x100);
    }
    iVar2 = 0;
    iVar7 = 2;
    iVar6 = 0;
    iVar9 = DAT_00016da4 + 0x16c80;
    for (pcVar8 = local_8c; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
      if ((*pcVar8 == ':' || iVar6 == 0) && (iVar4 = FUN_0001b018(pcVar8,iVar9), iVar7 < iVar4)) {
        iVar2 = iVar6;
        iVar7 = iVar4;
      }
      iVar6 = iVar6 + 1;
    }
    if (3 < iVar7) {
      local_8c[iVar2 + 1] = ':';
      local_8c[iVar2] = ':';
      FUN_0001a9ac(local_8c + iVar2 + 2,local_8c + iVar7 + iVar2,((iVar6 - iVar2) - iVar7) + 1);
    }
    uVar3 = FUN_0001aeb4(local_8c);
    if (uVar3 < param_4) {
      FUN_0001aea0(param_3,local_8c);
      return param_3;
    }
  }
  puVar1 = (undefined4 *)FUN_00014948();
  uVar5 = 0x1c;
LAB_00016b64:
  *puVar1 = uVar5;
  return 0;
}

// ---- FUN_00016dac @ 00016dac ----

uint FUN_00016dac(int param_1,char *param_2,int param_3,undefined4 param_4)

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
          if (iVar10 == 1) goto LAB_00016e1c;
          iVar10 = 2;
          break;
        }
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 * 10 + (uint)*pbVar1 + -0x30;
      } while (iVar10 != 3);
      if (*param_2 == '0') {
        return 0;
      }
LAB_00016e1c:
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
      puVar6 = (undefined4 *)FUN_00014948();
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
        goto LAB_0001701c;
      }
      if (uVar12 == 7) {
        return 0;
      }
LAB_00016ef8:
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
LAB_00016fa8:
        if (uVar11 != 0xffffffff) {
LAB_0001701c:
          puVar13 = (undefined2 *)((int)&local_28 + uVar11 * 2);
          FUN_0001a9ac((undefined2 *)((int)&local_28 + ((uVar11 + 7) - uVar12) * 2),puVar13,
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
        iVar5 = FUN_00016dac(2,param_2,param_3 + 0xc);
        return (uint)(0 < iVar5);
      }
    }
    else if (uVar12 != 7) {
      if (cVar2 == ':') {
        param_2 = param_2 + iVar5 + 1;
        goto LAB_00016ef8;
      }
      if (cVar2 == '.') {
        uVar9 = uVar11 >> 0x1f;
        if (5 < (int)uVar12) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          bVar3 = true;
          uVar12 = uVar12 + 1;
          goto LAB_00016fa8;
        }
      }
    }
  }
  return 0;
}

// ---- FUN_00017068 @ 00017068 ----

uint FUN_00017068(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// ---- FUN_0001708c @ 0001708c ----

void FUN_0001708c(void)

{
  FUN_000170a8();
  return;
}

// ---- FUN_000170a8 @ 000170a8 ----

void FUN_000170a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  thunk_FUN_0001b7f0(0x124,param_1,param_2,param_3,param_4,param_5,param_6,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_000170dc @ 000170dc ----

void FUN_000170dc(void)

{
  FUN_000170f8();
  return;
}

// ---- FUN_000170f8 @ 000170f8 ----

void FUN_000170f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  thunk_FUN_0001b7f0(DAT_0001712c,param_1,param_2,param_3,param_4,param_5,param_6,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_00017130 @ 00017130 ----

void FUN_00017130(uint param_1,uint param_2,int param_3,uint *param_4,uint param_5)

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
  if ((param_1 != 0xffffffa4) || (param_2 != 1)) goto LAB_00017208;
  if (param_3 < 0x41) {
    if (param_3 < 0x3f) goto LAB_00017208;
    if (param_3 == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(param_3 + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_00017208;
    if (param_5 < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_00017208;
    }
    uVar1 = *param_4;
    iVar3 = param_4[1] + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = param_4[2];
    puVar4 = (uint *)param_4[3];
    if (iVar3 != 0) goto LAB_00017208;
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
LAB_00017208:
  iStack_20 = param_3;
  FUN_00014ba8(uVar1,uVar2,iVar3,puVar4);
  return;
}

// ---- FUN_00017218 @ 00017218 ----

void FUN_00017218(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  software_interrupt(0);
  uVar1 = param_2;
  if ((param_1 == -0x16 || param_1 == -0x5d) &&
     (uVar1 = DAT_000172b4, (param_2 & DAT_000172b4) != 0)) {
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
  FUN_00014ba8(param_1,uVar1,param_3,0);
  return;
}

// ---- FUN_000172b8 @ 000172b8 ----

void FUN_000172b8(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_000172d4;
  *(int *)(DAT_000172d4 + 0x172cc) = param_1 + -1;
  *(undefined4 *)(iVar1 + 0x172d0) = 0;
  return;
}

// ---- FUN_000172d8 @ 000172d8 ----

uint FUN_000172d8(void)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(DAT_00017318 + 0x172e8);
  uVar4 = *puVar2;
  lVar1 = (ulonglong)DAT_00017320 * (ulonglong)uVar4;
  uVar3 = (uint)lVar1;
  uVar4 = DAT_00017320 * *(int *)(DAT_00017318 + 0x172ec) + uVar4 * DAT_0001731c +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(DAT_00017318 + 0x172ec) = uVar4;
  *puVar2 = uVar3 + 1;
  return uVar4 >> 1;
}

// ---- FUN_00017324 @ 00017324 ----

void FUN_00017324(void)

{
  return;
}

// ---- FUN_00017328 @ 00017328 ----

void FUN_00017328(void)

{
  return;
}

// ---- FUN_0001732c @ 0001732c ----

int FUN_0001732c(void)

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
  
  FUN_00017324(0xffffffff);
  FUN_0001774c(auStack_a8);
  cVar1 = *(char *)(DAT_0001749c + 0x1735b);
  iVar6 = DAT_000174a0 + 0x17360;
  if ('\0' < cVar1) {
    FUN_00017324(0xffffffff);
    iVar5 = 0;
    FUN_0001b8b4();
    puVar3 = (undefined4 *)(DAT_000174a4 + 0x17388);
    do {
      if (*(int *)*puVar3 != 0) {
        FUN_0001b694();
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 0xb);
    FUN_000159f4(0xffffffff);
    FUN_00017328();
  }
  iVar5 = (**(code **)(DAT_000174a8 + 0x173bc))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = FUN_0001d96c();
  puVar3 = (undefined4 *)FUN_00014948();
  uVar7 = *puVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_000174b0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    FUN_00017328();
    FUN_000159f4(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_000174ac + 0x17410);
    do {
      if (*(undefined4 **)*puVar4 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar4 = 0;
        }
        else {
          FUN_0001b78c();
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 != 0xb);
    FUN_0001b8d4();
    FUN_00017324(iVar2 == 0);
  }
  FUN_00017774(auStack_a8);
  FUN_00017324(iVar2 == 0);
  if (iVar2 < 0) {
    *puVar3 = uVar7;
  }
  return iVar2;
}

// ---- FUN_000174b4 @ 000174b4 ----

undefined4 FUN_000174b4(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_42c;
  undefined4 local_428;
  int local_424;
  int local_420;
  int local_41c;
  undefined4 local_418;
  undefined1 auStack_414 [128];
  undefined1 auStack_394 [128];
  undefined4 local_314;
  undefined1 auStack_310 [136];
  int local_288 [35];
  int local_1fc [35];
  undefined1 auStack_170 [336];
  
  FUN_0001ac64(auStack_310,0,0x88);
  iVar1 = DAT_00017698;
  local_314 = 1;
  local_428 = 0xffffffff;
  thunk_FUN_0001bbcc();
  if (param_1 == 0) {
    local_428 = 1;
  }
  else {
    FUN_000179e0(2,&local_314,local_288);
    FUN_000179e0(3,&local_314,local_1fc);
    FUN_00017a88(auStack_310,0x11);
    FUN_00017b3c(0,auStack_310,auStack_414);
    FUN_00017ad8(auStack_394);
    if (local_288[0] != 1) {
      FUN_00017a88(auStack_394,2);
    }
    if (local_1fc[0] != 1) {
      FUN_00017a88(auStack_394,3);
    }
    FUN_0001df88(auStack_170);
    FUN_0001dfcc(auStack_170,auStack_414);
    FUN_0001dfb4(auStack_170,auStack_394);
    FUN_0001dfa0(auStack_170,0xc);
    local_424 = DAT_0001769c + 0x175cc;
    local_418 = 0;
    local_420 = DAT_000176a0 + 0x175dc;
    local_41c = param_1;
    iVar1 = FUN_0001ddcc(&local_42c,DAT_000176a8 + 0x175f0,0,auStack_170,&local_424,
                         **(undefined4 **)(iVar1 + 0x174fc + DAT_000176a4));
    FUN_0001df80(auStack_170);
    if (iVar1 == 0) {
      do {
        iVar2 = FUN_000176bc(local_42c,&local_428,0);
        if (-1 < iVar2) break;
        piVar3 = (int *)FUN_00014948();
      } while (*piVar3 == 4);
    }
    FUN_000179e0(2,local_288,0);
    FUN_000179e0(3,local_1fc,0);
    FUN_00017b3c(2,auStack_414,0);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_00014948();
      *piVar3 = iVar1;
    }
  }
  return local_428;
}

// ---- FUN_000176ac @ 000176ac ----

void FUN_000176ac(undefined4 param_1)

{
  FUN_000176bc(0xffffffff,param_1,0);
  return;
}

// ---- FUN_000176bc @ 000176bc ----

void FUN_000176bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(0x72,param_1,param_2,param_3,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_000176f0 @ 000176f0 ----

void FUN_000176f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(0xa8,param_1,param_2,param_3,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_00017724 @ 00017724 ----

longlong FUN_00017724(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00017748 + 0x17744) << 0x20;
}

// ---- FUN_0001774c @ 0001774c ----

longlong FUN_0001774c(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00017770 + 0x1776c) << 0x20;
}

// ---- FUN_00017774 @ 00017774 ----

undefined8 FUN_00017774(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// ---- FUN_00017794 @ 00017794 ----

void FUN_00017794(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_000177a8 @ 000177a8 ----

undefined4 FUN_000177a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];
  
  FUN_0001774c(auStack_90);
  iVar1 = (**(code **)(DAT_000177f8 + 0x177d0))(*(code **)(DAT_000177f8 + 0x177d0),param_1);
  software_interrupt(0);
  uVar2 = FUN_00014ba8(*(undefined4 *)(iVar1 + -0x60));
  FUN_00017774(auStack_90);
  return uVar2;
}

// ---- FUN_000177fc @ 000177fc ----

void FUN_000177fc(undefined4 param_1)

{
  FUN_0001a664(param_1,(int)&DAT_0001780c + DAT_0001780c,8);
  return;
}

// ---- FUN_00017810 @ 00017810 ----

void FUN_00017810(int param_1,uint *param_2,undefined4 *param_3)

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
      puVar3 = (uint *)(DAT_000179c0 + 0x17854 + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_000179c4 + 0x17864);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_000179cc + 0x178a5) == '\0') &&
               (*(int *)(DAT_000179d0 + 0x178b8) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_000179d0 + 0x178b8) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_000179d4 + 0x17900))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_000179d8 + 0x17918) = 1;
              (*pcVar6)();
            }
            goto LAB_0001791c;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_0001791c:
    local_48 = *param_2;
    local_44 = param_2[0x21] | 0x4000000;
    if ((param_2[0x21] & 4) == 0) {
      local_40 = DAT_000179dc + 0x17944;
    }
    else {
      local_40 = DAT_000179c8 + 0x17898;
    }
    FUN_0001a664(auStack_3c,param_2 + 1,8);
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
    FUN_0001a664(param_3 + 1,auStack_28,8);
    param_2 = extraout_r1;
  }
  FUN_00014ba8(param_1,param_2);
  return;
}

// ---- FUN_000179e0 @ 000179e0 ----

undefined4 FUN_000179e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  if (param_1 - 0x20U < 3 || 0x3f < param_1 - 1U) {
    puVar1 = (undefined4 *)FUN_00014948();
    uVar2 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    if (param_1 == 6) {
      FUN_00017724(&iStack_18);
      FUN_0001b694(DAT_00017a80 + 0x17a4c);
    }
    uVar2 = FUN_00017810(param_1,param_2,param_3);
    if (param_1 == 6) {
      FUN_0001b78c(DAT_00017a84 + 0x17a74);
      FUN_00017774(&iStack_18);
    }
  }
  return uVar2;
}

// ---- FUN_00017a88 @ 00017a88 ----

undefined4 FUN_00017a88(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 - 1;
  if ((uVar2 < 0x40) && (2 < param_2 - 0x20U)) {
    *(uint *)(param_1 + (uVar2 >> 5) * 4) =
         *(uint *)(param_1 + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
    return 0;
  }
  puVar1 = (undefined4 *)FUN_00014948();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00017ad8 @ 00017ad8 ----

void FUN_00017ad8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// ---- FUN_00017aec @ 00017aec ----

undefined4 FUN_00017aec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_128 [35];
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  FUN_0001ac64(auStack_98,0,0x88);
  local_18 = 0x10000000;
  local_9c = param_2;
  iVar1 = FUN_000179e0(param_1,&local_9c,local_128);
  if (iVar1 < 0) {
    local_128[0] = 0xffffffff;
  }
  return local_128[0];
}

// ---- FUN_00017b3c @ 00017b3c ----

int FUN_00017b3c(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0001bb64();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_00014948();
    *piVar2 = iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

// ---- FUN_00017b60 @ 00017b60 ----
void FUN_00017b60(int param_1,undefined4 param_2)

{
  software_interrupt(0);
  if (param_1 == -9) {
    param_2 = 1;
    software_interrupt(0);
  }
  FUN_00014ba8(param_1,param_2);
  return;
}

// ---- FUN_00017bd8 @ 00017bd8 ----
void FUN_00017bd8(int param_1,uint *param_2)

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
    FUN_00014ba8(0xfffffff7);
    return;
  }
  software_interrupt(0);
  iVar2 = param_1;
  if (param_1 == 0) {
    FUN_0001ac64(param_2,0,0x98);
    uVar1 = DAT_00018060;
    param_2[4] = local_10c & 0xffff;
    param_2[5] = local_118;
    param_2[6] = local_114;
    param_2[7] = local_110;
    param_2[1] = local_a0 & 0xfffff000 | local_9c >> 0x14;
    uVar4 = DAT_00018064 & local_9c << 0xc;
    uVar3 = DAT_00018064 & local_a4 << 0xc;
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
    iVar2 = (int)&DAT_00017bfc + DAT_00017bfc;
  }
  FUN_00014ba8(param_1,iVar2);
  return;
}

// ---- FUN_0001806c @ 0001806c ----
void FUN_0001806c(void)

{
  software_interrupt(0);
  FUN_00014ba8(0xffffff9c,0xffffff9c);
  return;
}

// ---- FUN_00018080 @ 00018080 ----

void FUN_00018080(void)

{
  return;
}

// ---- FUN_00018084 @ 00018084 ----

uint FUN_00018084(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  if ((int)param_1[0x13] < 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_0001e28c();
  }
  uVar1 = FUN_0001812c(param_1);
  uVar2 = (*(code *)param_1[3])(param_1);
  if (iVar6 != 0) {
    FUN_0001e354(param_1);
  }
  if ((*param_1 & 1) == 0) {
    FUN_00018080(param_1);
    puVar3 = (uint *)FUN_00018558();
    uVar4 = param_1[0xd];
    if (uVar4 != 0) {
      *(uint *)(uVar4 + 0x38) = param_1[0xe];
    }
    uVar5 = param_1[0xe];
    if (uVar5 != 0) {
      *(uint *)(uVar5 + 0x34) = uVar4;
    }
    if ((uint *)*puVar3 == param_1) {
      *puVar3 = uVar5;
    }
    FUN_0001857c();
    thunk_FUN_00015550(param_1[0x18]);
    thunk_FUN_00015550(param_1);
  }
  return uVar1 | uVar2;
}

// ---- FUN_0001812c @ 0001812c ----

uint FUN_0001812c(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = DAT_000182a8 + 0x18140;
  if (param_1 == 0) {
    puVar2 = *(uint **)(iVar5 + DAT_000182ac);
    uVar4 = *puVar2;
    if (uVar4 != 0) {
      uVar4 = FUN_0001812c(*puVar2);
    }
    piVar3 = *(int **)(iVar5 + DAT_000182b0);
    if (*piVar3 != 0) {
      uVar1 = FUN_0001812c(*piVar3);
      uVar4 = uVar4 | uVar1;
    }
    piVar3 = (int *)FUN_00018558();
    for (iVar5 = *piVar3; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x38)) {
      if (*(int *)(iVar5 + 0x4c) < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0001e28c(iVar5);
      }
      if (*(int *)(iVar5 + 0x14) != *(int *)(iVar5 + 0x1c)) {
        uVar1 = FUN_0001812c(iVar5);
        uVar4 = uVar4 | uVar1;
      }
      if (iVar6 != 0) {
        FUN_0001e354(iVar5);
      }
    }
    FUN_0001857c();
  }
  else {
    iVar5 = param_1;
    if (*(int *)(param_1 + 0x4c) < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0001e28c();
    }
    if ((*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x1c)) ||
       ((**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar5,param_2),
       *(int *)(param_1 + 0x14) != 0)) {
      if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
        iVar5 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
        (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar5,iVar5 >> 0x1f,1);
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      if (uVar4 != 0) {
        FUN_0001e354(param_1);
        uVar4 = 0;
      }
    }
    else {
      if (uVar4 != 0) {
        FUN_0001e354(param_1);
      }
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}

// ---- FUN_000182b4 @ 000182b4 ----

int FUN_000182b4(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = FUN_0001ad74(DAT_00018358 + 0x182cc,*param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_00014948();
    *puVar2 = 0x16;
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_0001e1c4(param_2);
    software_interrupt(0);
    iVar1 = FUN_00014ba8(param_1,uVar3 | 0x20000,DAT_0001835c);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      if ((uVar3 & 0x80000) != 0) {
        software_interrupt(0);
      }
      iVar1 = FUN_0001e018(iVar1,param_2);
      if (iVar1 == 0) {
        software_interrupt(0);
      }
    }
  }
  return iVar1;
}

// ---- FUN_00018360 @ 00018360 ----

void FUN_00018360(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0001a230(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}

// ---- FUN_00018484 @ 00018484 ----

uint FUN_00018484(uint param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint extraout_r2;
  int extraout_r3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_2 + 0x4c) < 0) {
    if (((param_1 & 0xff) != *(uint *)(param_2 + 0x50)) &&
       (puVar2 = *(undefined1 **)(param_2 + 0x14), puVar2 != *(undefined1 **)(param_2 + 0x10))) {
      *(undefined1 **)(param_2 + 0x14) = puVar2 + 1;
      *puVar2 = (char)param_1;
      return param_1 & 0xff;
    }
  }
  else {
    if ((*(int *)(param_2 + 0x4c) == 0) ||
       (uVar7 = (**(code **)(DAT_00018554 + 0x184d4))(), param_1 = extraout_r2,
       param_2 = extraout_r3,
       ((uint)((ulonglong)uVar7 >> 0x20) & 0xbfffffff) != *(uint *)((int)uVar7 + -0x60))) {
      iVar5 = param_2 + 0x4c;
      puVar4 = (undefined4 *)(DAT_0001847c + 0x183a4);
      do {
        iVar1 = (*(code *)*puVar4)(0,0x3fffffff,iVar5);
        if (iVar1 == 0) goto LAB_000183d0;
      } while (*(int *)(param_2 + 0x4c) == 0);
      FUN_0001e28c(param_2);
LAB_000183d0:
      uVar3 = param_1 & 0xff;
      if ((*(uint *)(param_2 + 0x50) == uVar3) ||
         (puVar2 = *(undefined1 **)(param_2 + 0x14), puVar2 == *(undefined1 **)(param_2 + 0x10))) {
        uVar3 = FUN_0001e3b0(param_2,uVar3);
      }
      else {
        *(undefined1 **)(param_2 + 0x14) = puVar2 + 1;
        *puVar2 = (char)param_1;
      }
      puVar4 = (undefined4 *)(DAT_00018480 + 0x18418);
      do {
        uVar6 = *(uint *)(param_2 + 0x4c);
        do {
          uVar7 = (*(code *)*puVar4)(uVar6,0,iVar5);
          if ((int)uVar7 == (int)((ulonglong)uVar7 >> 0x20)) {
            if (((uVar6 & 0x40000000) != 0) && (software_interrupt(0), iVar5 == -0x26)) {
              software_interrupt(0);
            }
            return uVar3;
          }
        } while (uVar6 == *(uint *)(param_2 + 0x4c));
      } while( true );
    }
    if (((extraout_r2 & 0xff) != *(uint *)(extraout_r3 + 0x50)) &&
       (puVar2 = *(undefined1 **)(extraout_r3 + 0x14),
       puVar2 != *(undefined1 **)(extraout_r3 + 0x10))) {
      *(undefined1 **)(extraout_r3 + 0x14) = puVar2 + 1;
      *puVar2 = (char)extraout_r2;
      return extraout_r2 & 0xff;
    }
  }
  uVar3 = FUN_0001e3b0(param_2);
  return uVar3;
}

// ---- FUN_00018558 @ 00018558 ----

int FUN_00018558(void)

{
  FUN_0001b694(DAT_00018574 + 0x18568);
  return (int)&DAT_00018574 + DAT_00018578;
}

// ---- FUN_0001857c @ 0001857c ----

void FUN_0001857c(void)

{
  FUN_0001b78c((int)&DAT_00018588 + DAT_00018588);
  return;
}

// ---- FUN_0001858c @ 0001858c ----

void FUN_0001858c(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_000185a0 @ 000185a0 ----

void FUN_000185a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_0001a450(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}

// ---- FUN_000185c8 @ 000185c8 ----

void FUN_000185c8(uint *param_1,undefined4 param_2,int *param_3)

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
    goto LAB_000186cc;
  case 0xb:
    break;
  case 0xc:
    goto LAB_000186ac;
  case 0xd:
    goto LAB_000186cc;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_00018650;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_00018670;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_00018650:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_00018658;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_00018670;
  case 0x13:
    goto LAB_000186ac;
  case 0x14:
    break;
  case 0x15:
    goto LAB_000186ac;
  case 0x16:
LAB_000186ac:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_000186cc:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_00018700;
  case 0x1a:
LAB_00018700:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_000185d0_default:
    return;
  default:
    goto switchD_000185d0_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_00018670:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_00018658:
  param_1[1] = uVar1;
  return;
}

// ---- FUN_00018720 @ 00018720 ----

char * FUN_00018720(undefined4 param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char extraout_r2;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar2 = DAT_0001878c;
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    uVar3 = (uint)uVar5;
    if (iVar4 == 0) break;
    uVar5 = FUN_000210a4(uVar3,iVar4,10,0);
    param_3 = param_3 + -1;
    *param_3 = extraout_r2 + '0';
  }
  while (uVar3 != 0) {
    uVar1 = (uint)((ulonglong)uVar2 * (ulonglong)uVar3 >> 0x23);
    param_3 = param_3 + -1;
    *param_3 = (char)uVar3 + (char)uVar1 * -10 + '0';
    uVar3 = uVar1;
  }
  return param_3;
}

// ---- FUN_00018790 @ 00018790 ----

void FUN_00018790(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_000187e4;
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

// ---- FUN_000187e8 @ 000187e8 ----

void FUN_000187e8(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*param_1 & 0x20) != 0) {
    return;
  }
  FUN_0001e6ac(param_2,param_3,param_1);
  return;
}

// ---- FUN_00018808 @ 00018808 ----

void FUN_00018808(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_118 [260];
  
  if (param_4 < param_3 && (param_5 & 0x12000) == 0) {
    uVar1 = param_3 - param_4;
    uVar2 = uVar1;
    if (0xff < uVar1) {
      uVar2 = 0x100;
    }
    FUN_0001ac64(auStack_118,param_2,uVar2);
    for (uVar2 = uVar1; 0xff < (int)uVar2; uVar2 = uVar2 - 0x100) {
      FUN_000187e8(param_1,auStack_118,0x100);
    }
    FUN_000187e8(param_1,auStack_118,(uVar1 >> 8) * -0x100 + uVar1);
  }
  return;
}

// ---- FUN_00018898 @ 00018898 ----
byte ******
FUN_00018898(int param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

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
LAB_000188c0:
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
        FUN_000185c8(param_4 + local_2b8 * 8,iVar4,param_3);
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
LAB_00018ba4:
      puVar1 = (undefined4 *)FUN_00014948();
      uVar15 = 0x16;
      goto LAB_00018bac;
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
    if (iVar4 < (int)pbVar12) goto LAB_000192c0;
    if (param_1 != 0) {
      FUN_000187e8(param_1,pppppppbVar19,pbVar12);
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
    if ((0x1f < uVar8) || ((DAT_000197bc >> (uVar8 & 0xff) & 1) == 0)) break;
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
      if (local_2b8 != 0) goto LAB_00018ba4;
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
    local_2cc = (byte *)FUN_00018790(&local_28c);
    if ((int)local_2cc < 0) goto LAB_000192c0;
  }
  if (*(byte *)local_28c == 0x2e) {
    if (*(byte *)((int)local_28c + 1) == 0x2a) {
      if ((*(byte *)((int)local_28c + 2) - 0x30 < 10) && (*(byte *)((int)local_28c + 3) == 0x24)) {
        *(undefined4 *)(param_5 + (*(byte *)((int)local_28c + 2) + 0x3fffffd0) * 4) = 10;
        pbVar18 = *(byte **)(param_4 + (*(byte *)((int)local_28c + 2) + 0x1fffffd0) * 8);
        local_28c = local_28c + 1;
      }
      else {
        if (local_2b8 != 0) goto LAB_00018ba4;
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
      pbVar18 = (byte *)FUN_00018790(&local_28c);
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
    if (0x39 < *(byte *)local_28c - 0x41) goto LAB_00018ba4;
    pppppppbVar13 = (byte *******)((int)local_28c + 1);
    uVar5 = (uint)*(byte *)(uVar6 * 0x3a + DAT_000197c0 + (uint)*(byte *)local_28c + 0x18adb);
    local_28c = pppppppbVar13;
  } while (uVar5 - 1 < 8);
  if (uVar5 == 0) goto LAB_00018ba4;
  if (uVar5 == 0x1b) {
    if (uVar27 != 0xffffffff) goto LAB_00018ba4;
LAB_00018b68:
    if (param_1 == 0) goto LAB_000188c0;
  }
  else {
    if (uVar27 != 0xffffffff) {
      *(uint *)(param_5 + uVar27 * 4) = uVar5;
      puVar1 = (undefined4 *)(param_4 + uVar27 * 8);
      local_280 = (byte *******)*puVar1;
      local_27c = puVar1[1];
      goto LAB_00018b68;
    }
    if (param_1 == 0) {
      return (byte ******)0x0;
    }
    FUN_000185c8(&local_280,uVar5,param_3);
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
    goto LAB_00019308;
  case 0x42:
    break;
  case 0x43:
    pbVar18 = (byte *)0xffffffff;
    local_274 = local_280;
    local_270 = 0;
    local_280 = (byte *******)&local_274;
    goto LAB_00019208;
  case 0x44:
    break;
  case 0x45:
    goto LAB_00019308;
  case 0x46:
    goto LAB_00019308;
  case 0x47:
    goto LAB_00019308;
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
LAB_00019208:
    pbVar12 = (byte *)0x0;
    pppppppbVar14 = local_280 + -1;
    pppppppbVar19 = pppppppbVar14;
    while ((pbVar12 < pbVar18 &&
           (pppppppbVar19 = pppppppbVar19 + 1, *pppppppbVar19 != (byte ******)0x0))) {
      uVar27 = FUN_0001d958(auStack_288);
      if ((int)uVar27 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pbVar18 - (int)pbVar12) < uVar27) break;
      pbVar12 = pbVar12 + uVar27;
    }
    if (-1 < (int)pbVar12) {
      FUN_00018808(param_1,0x20,local_2cc,pbVar12,local_2d0);
      pbVar18 = (byte *)0x0;
      while ((pbVar18 < pbVar12 &&
             (pppppppbVar14 = pppppppbVar14 + 1, *pppppppbVar14 != (byte ******)0x0))) {
        iVar25 = FUN_0001d958(auStack_288);
        pbVar18 = pbVar18 + iVar25;
        if (pbVar12 < pbVar18) break;
        FUN_000187e8(param_1,auStack_288,iVar25);
      }
      FUN_00018808(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc <= (int)pbVar12) {
        local_2c8 = pbVar12;
      }
      goto switchD_00018ddc_default;
    }
    goto LAB_000192c0;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_00018e68;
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
    goto LAB_00019308;
  case 0x62:
    break;
  case 99:
    local_221._0_1_ = SUB41(local_280,0);
    local_2d0 = local_2d0 & 0xfffeffff;
    iVar25 = DAT_000197f4 + 0x19178;
    pppppppbVar14 = (byte *******)((int)&local_221 + 1);
    pppppppbVar19 = (byte *******)&local_221;
    pbVar12 = (byte *)0x1;
    goto LAB_00018f14;
  case 100:
    goto LAB_00019080;
  case 0x65:
    goto LAB_00019308;
  case 0x66:
    goto LAB_00019308;
  case 0x67:
LAB_00019308:
    uVar8 = uVar8 & (uint)pbVar18 >> 0x1f;
    if (uVar8 != 0) goto LAB_000192c0;
    local_2b0 = -((int)local_27c >> 0x1f);
    if (local_2b0 == 0) {
      uVar27 = local_27c;
      if ((local_2d0 & 0x800) == 0) {
        if ((local_2d0 & 1) == 0) {
          local_2b4 = (char *)(DAT_00019810 + 0x19429);
        }
        else {
          local_2b0 = 1;
          local_2b4 = (char *)(DAT_00019818 + 0x1945e);
        }
      }
      else {
        local_2b0 = 1;
        local_2b4 = (char *)(DAT_00019814 + 0x19443);
      }
    }
    else {
      local_2b4 = (char *)(DAT_00019800 + 0x1933c);
      uVar27 = local_27c + 0x80000000;
    }
    local_284 = uVar8;
    if (DAT_00019804 < (uVar27 & 0x7fffffff)) {
      if ((local_2c4 & 0x20) == 0) {
        iVar25 = DAT_00019808 + 0x1936c;
      }
      else {
        iVar25 = DAT_0001981c + 0x19468;
      }
      iVar2 = FUN_00020f90(local_280,uVar27,local_280,uVar27);
      if (iVar2 == 0) {
        if ((local_2c4 & 0x20) == 0) {
          iVar25 = DAT_0001980c + 0x19394;
        }
        else {
          iVar25 = DAT_00019820 + 0x19474;
        }
      }
      pbVar12 = (byte *)(local_2b0 + 3);
      FUN_00018808(param_1,0x20,local_2cc,pbVar12,local_2d0 & 0xfffeffff);
      FUN_000187e8(param_1,local_2b4,local_2b0);
      FUN_000187e8(param_1,iVar25,3);
      FUN_00018808(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar12) {
        local_2c8 = pbVar12;
      }
    }
    else {
      uVar33 = thunk_FUN_00020a60(local_280,uVar27,&local_284,DAT_00019804 - (uVar27 & 0x7fffffff));
      uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar33 = FUN_00013c60((int)uVar33,uVar15,(int)uVar33,uVar15);
      iVar2 = (int)((ulonglong)uVar33 >> 0x20);
      uVar15 = (undefined4)uVar33;
      iVar25 = FUN_00020f90(uVar15,iVar2,0,0);
      if (iVar25 == 0) {
        local_284 = local_284 - 1;
      }
      uVar27 = local_2c4 | 0x20;
      if (uVar27 != 0x61) {
        if ((int)pbVar18 < 0) {
          pbVar18 = (byte *)0x6;
        }
        iVar25 = FUN_00020f90(uVar15,iVar2,0,0);
        if (iVar25 == 0) {
          uVar33 = FUN_00014014(uVar15,iVar2,0,DAT_0001982c);
          local_284 = local_284 - 0x1c;
        }
        uVar8 = local_284;
        uVar15 = DAT_00019830;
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
          uVar5 = FUN_00021050((int)uVar33,uVar20);
          puVar23 = puVar21 + 1;
          *puVar21 = uVar5;
          uVar34 = FUN_00013f0c();
          uVar33 = FUN_00013c5c((int)uVar33,uVar20,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
          uVar33 = FUN_00014014((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,uVar15);
          iVar25 = FUN_00020f90((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0);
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
            uVar6 = FUN_000210a4(uVar29 + uVar6,
                                 (uVar16 << (uVar5 - 0x20 & 0xff) | uVar16 >> (0x20 - uVar5 & 0xff))
                                 + (uint)CARRY4(uVar29,uVar6),DAT_00019d48,DAT_00019d4c);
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
        iVar25 = (uint)((ulonglong)DAT_00019834 * ZEXT48(pbVar18 + 0x19) >> 0x21) + 1;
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
            uVar6 = (uVar29 & (1 << (uVar5 & 0xff)) - 1U) * (DAT_0001983c >> (uVar5 & 0xff));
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
          iVar25 = (int)((longlong)(int)pbVar28 * (longlong)(int)DAT_00019834 >> 0x21) -
                   ((int)pbVar28 >> 0x1f);
          pbVar28 = pbVar28 + iVar25 * -9;
          puVar7 = puVar24 + iVar25 + 0x3ffffc01;
          while (pbVar28 = pbVar28 + 1, pbVar28 != (byte *)0x9) {
            iVar2 = iVar2 * 10;
          }
          uVar5 = *puVar7;
          uVar36 = FUN_000139f4(uVar5,iVar2);
          uVar8 = (uint)(uVar36 >> 0x20);
          if ((uVar8 != 0) || (puVar23 != puVar7 + 1)) {
            if ((uVar36 & 1) == 0) {
              if (puVar21 < puVar7 && iVar2 == DAT_0001983c) {
                local_2a0 = puVar7[-1] & 1;
              }
              else {
                local_2a0 = 0;
              }
            }
            else {
              local_2a0 = 1;
            }
            iVar25 = DAT_00019838;
            if ((local_2b0 != 0) && (*local_2b4 == '-')) {
              iVar25 = DAT_00019838 + -0x80000000;
            }
            uVar5 = uVar5 - uVar8;
            uVar33 = FUN_00013c60(local_2a0,iVar25,0);
            iVar25 = FUN_00020f90(local_2a0,iVar25,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
            if (iVar25 == 0) {
              *puVar7 = iVar2 + uVar5;
              while (puVar17 = puVar7 + -1, DAT_00019d5c < *puVar7) {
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
              while (FUN_000139f4(uVar27,iVar2), extraout_r1 == 0) {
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
            if (0x7fffffff - (int)pbVar18 < (int)pbVar12) goto LAB_000192c0;
            if (0 < (int)pbVar12) {
              pbVar18 = pbVar18 + (int)pbVar12;
            }
          }
          else {
            iVar25 = ((uint)pbVar12 ^ (int)pbVar12 >> 0x1f) - ((int)pbVar12 >> 0x1f);
            puVar3 = (undefined1 *)FUN_00018720(iVar25,iVar25 >> 0x1f,abStack_260);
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
            if (0x7fffffff - (int)pbVar18 < (int)(abStack_260 + -(int)local_298)) goto LAB_000192c0;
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
            FUN_00018808(param_1,0x20,local_2cc,pbVar18,local_2d0);
            FUN_000187e8(param_1,local_2b4,local_2b0);
            FUN_00018808(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
            if ((local_2c4 | 0x20) == 0x66) {
              if (puVar24 < puVar21) {
                puVar21 = puVar24;
              }
              for (puVar23 = puVar21; puVar23 <= puVar24; puVar23 = puVar23 + 1) {
                pbVar28 = (byte *)FUN_00018720(*puVar23,0,abStack_257);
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
                FUN_000187e8(param_1,pbVar28,(int)abStack_257 - (int)pbVar28);
              }
              iVar25 = (int)puVar24 + (4 - (int)puVar21);
              if ((int)puVar24 + 1U < (int)puVar21 - 3U) {
                iVar25 = 0;
              }
              puVar21 = (uint *)((int)puVar21 + iVar25);
              pbVar12 = (byte *)0x0;
              if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                FUN_000187e8(param_1,DAT_00019d60 + 0x19ef4,1);
                for (; pbVar12 = local_2c8, 0 < (int)local_2c8 && puVar21 < puVar7;
                    local_2c8 = local_2c8 + -9) {
                  pbVar28 = (byte *)FUN_00018720(*puVar21,0,abStack_257);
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
                  FUN_000187e8(param_1,pbVar28 + iVar25,pbVar12);
                }
              }
              local_2c8 = pbVar12;
              FUN_00018808(param_1,0x30,local_2c8 + 9,9,0);
            }
            else {
              iVar25 = DAT_00019d64 + 0x1a0d4;
              puVar24 = puVar21;
              if (puVar7 <= puVar21) {
                puVar7 = puVar21 + 1;
              }
              for (; -1 < (int)local_2c8 && puVar24 < puVar7; local_2c8 = local_2c8 + -(int)pbVar22)
              {
                pbVar12 = (byte *)FUN_00018720(*puVar24,0,abStack_257);
                if (pbVar12 == abStack_257) {
                  pbVar12 = &local_258;
                  local_258 = 0x30;
                }
                pbVar28 = pbVar12;
                if (puVar21 == puVar24) {
                  pbVar28 = pbVar12 + 1;
                  FUN_000187e8(param_1,pbVar12,1);
                  if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                    FUN_000187e8(param_1,iVar25,1);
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
                FUN_000187e8(param_1,pbVar28,pbVar12);
                puVar24 = puVar24 + 1;
              }
              FUN_00018808(param_1,0x30,local_2c8 + 0x12,0x12,0);
              FUN_000187e8(param_1,local_298,abStack_260 + -(int)local_298);
            }
            FUN_00018808(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
            local_2c8 = local_2cc;
            if ((int)local_2cc < (int)pbVar18) {
              local_2c8 = pbVar18;
            }
            goto switchD_00018ddc_default;
          }
        }
        goto LAB_000192c0;
      }
      if ((local_2c4 & 0x20) != 0) {
        local_2b4 = local_2b4 + 9;
      }
      local_2b0 = local_2b0 + 2;
      if (pbVar18 < (byte *)0xc) {
        lVar35 = (ulonglong)DAT_00019824 << 0x20;
        iVar25 = 0xc - (int)pbVar18;
        while( true ) {
          uVar26 = (undefined4)((ulonglong)lVar35 >> 0x20);
          uVar20 = (undefined4)lVar35;
          bVar31 = iVar25 == 0;
          iVar25 = iVar25 + -1;
          if (bVar31) break;
          lVar35 = FUN_00014014(uVar20,uVar26,0,DAT_00019824);
        }
        if (*local_2b4 == '-') {
          uVar33 = FUN_00013c5c(uVar15,iVar2 + -0x80000000);
          uVar33 = FUN_00013c60(uVar20,uVar26,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20) + -0x80000000,(int)uVar33);
        }
        else {
          uVar33 = FUN_00013c60(uVar15,iVar2,uVar20,uVar26);
          uVar33 = FUN_00013c5c((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar20,uVar26);
        }
      }
      uVar27 = local_284;
      if ((int)local_284 < 0) {
        uVar27 = -local_284;
      }
      pbVar12 = (byte *)FUN_00018720(uVar27,(int)uVar27 >> 0x1f,abStack_260);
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
      iVar25 = DAT_00019828 + 0x195a0;
      pbVar28 = abStack_260;
      do {
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar2 = FUN_00020ff4((int)uVar33,uVar15);
        pbVar22 = pbVar28 + 1;
        *pbVar28 = *(byte *)(iVar25 + iVar2) | (byte)local_2c4 & 0x20;
        uVar34 = FUN_00013f30();
        uVar33 = FUN_00013c5c((int)uVar33,uVar15,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
        uVar33 = FUN_00014014((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,DAT_00019824);
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        if ((int)pbVar22 - (int)abStack_260 == 1) {
          iVar2 = FUN_00020f90((int)uVar33,uVar15,0,0);
          if ((iVar2 != 0 && (int)pbVar18 < 1) && ((local_2d0 & 8) == 0)) break;
          pbVar22 = pbVar28 + 2;
          pbVar28[1] = 0x2e;
        }
        iVar2 = FUN_00020f90((int)uVar33,uVar15,0,0);
        pbVar28 = pbVar22;
      } while (iVar2 == 0);
      iVar25 = (int)abStack_260 - (int)(pbVar12 + -2);
      if ((0x7ffffffd - iVar25) - local_2b0 < (int)pbVar18) goto LAB_000192c0;
      pbVar22 = pbVar22 + -(int)abStack_260;
      pbVar28 = pbVar22;
      if ((pbVar18 != (byte *)0x0) && ((int)(pbVar22 + -1) <= (int)pbVar18)) {
        pbVar28 = pbVar18 + 2;
      }
      pbVar18 = pbVar28 + local_2b0 + iVar25;
      FUN_00018808(param_1,0x20,local_2cc,pbVar18,local_2d0);
      FUN_000187e8(param_1,local_2b4,local_2b0);
      FUN_00018808(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
      FUN_000187e8(param_1,abStack_260,pbVar22);
      FUN_00018808(param_1,0x30,pbVar28 + -(int)pbVar22,0,0);
      FUN_000187e8(param_1,pbVar12 + -2,iVar25);
      FUN_00018808(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar18) {
        local_2c8 = pbVar18;
      }
    }
switchD_00018ddc_default:
    if (iVar4 < (int)local_2c8) {
LAB_000192c0:
      puVar1 = (undefined4 *)FUN_00014948();
      uVar15 = 0x4b;
LAB_00018bac:
      *puVar1 = uVar15;
      return (byte ******)0xffffffff;
    }
    goto LAB_000188c0;
  case 0x68:
    break;
  case 0x69:
LAB_00019080:
    if ((int)local_27c < 0) {
      local_2c8 = (byte *)0x1;
      bVar31 = local_280 != (byte *******)0x0;
      local_280 = (byte *******)-(int)local_280;
      local_27c = -(local_27c + bVar31);
      iVar25 = DAT_000197d0 + 0x190b0;
    }
    else if ((local_2d0 & 0x800) == 0) {
      if ((local_2d0 & 1) == 0) {
        iVar25 = DAT_000197d4 + 0x190e4;
        local_2c8 = (byte *)0x0;
      }
      else {
        local_2c8 = (byte *)0x1;
        iVar25 = DAT_000197e0 + 0x1911a;
      }
    }
    else {
      local_2c8 = (byte *)0x1;
      iVar25 = DAT_000197dc + 0x19105;
    }
LAB_000190ac:
    pppppppbVar19 = (byte *******)FUN_00018720(local_280,local_27c,(int)&local_221 + 1);
    goto LAB_00018ebc;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar1 = (undefined4 *)FUN_00014948();
    pppppppbVar19 = (byte *******)FUN_0001ccf8(*puVar1);
    goto LAB_00019190;
  case 0x6e:
    local_2c8 = pbVar12;
    switch(uVar6) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      goto LAB_00018e34;
    case 3:
      *(short *)local_280 = (short)local_2c0;
      goto LAB_000188c0;
    case 4:
      *(byte *)local_280 = (byte)local_2c0;
      goto LAB_000188c0;
    case 5:
      goto switchD_00018ddc_default;
    case 6:
      break;
    case 7:
LAB_00018e34:
      *local_280 = local_2c0;
      local_280[1] = (byte ******)((int)local_2c0 >> 0x1f);
      goto LAB_000188c0;
    default:
      goto switchD_00018ddc_default;
    }
    *local_280 = local_2c0;
    goto LAB_000188c0;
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
      iVar25 = DAT_000197ec + 0x19144;
      local_2c8 = (byte *)0x0;
    }
    else if ((int)&local_221 + -(int)pppppppbVar19 + 1U < (int)pbVar18) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_000197f0 + 0x19154;
    }
    else {
      local_2c8 = (byte *)0x0;
      pbVar18 = (byte *)((int)&local_221 + -(int)pppppppbVar19 + 2U);
      iVar25 = DAT_000197cc + 0x19064;
    }
    goto LAB_00018ebc;
  case 0x70:
    local_2d0 = local_2d0 | 8;
    if (pbVar18 < (byte *)0x8) {
      pbVar18 = (byte *)0x8;
    }
    local_2c4 = 0x78;
    goto LAB_00018e68;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar19 = local_280;
    if (local_280 == (byte *******)0x0) {
      pppppppbVar19 = (byte *******)(DAT_000197fc + 0x191ec);
    }
LAB_00019190:
    pbVar12 = pbVar18;
    if ((int)pbVar18 < 0) {
      pbVar12 = (byte *)0x7fffffff;
    }
    pbVar12 = (byte *)FUN_0001aff0(pppppppbVar19,pbVar12);
    pppppppbVar14 = (byte *******)((int)pppppppbVar19 + (int)pbVar12);
    if ((-1 < (int)pbVar18) || (*(byte *)((int)pppppppbVar19 + (int)pbVar12) == 0)) {
      local_2d0 = local_2d0 & 0xfffeffff;
      iVar25 = DAT_000197f8 + 0x191d8;
      goto LAB_00018f14;
    }
    goto LAB_000192c0;
  case 0x74:
    break;
  case 0x75:
    local_2c8 = (byte *)0x0;
    iVar25 = DAT_000197d8 + 0x190f4;
    goto LAB_000190ac;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_00018e68:
    pppppppbVar19 = (byte *******)((int)&local_221 + 1);
    uVar27 = local_27c;
    for (pppppppbVar14 = local_280; pppppppbVar14 != (byte *******)0x0 || uVar27 != 0;
        pppppppbVar14 = (byte *******)((uint)pppppppbVar14 >> 4 | uVar5)) {
      uVar5 = uVar27 << 0x1c;
      pppppppbVar19 = (byte *******)((int)pppppppbVar19 + -1);
      *(byte *)pppppppbVar19 =
           *(byte *)(DAT_000197c4 + 0x18e90 + ((uint)pppppppbVar14 & 0xf)) | (byte)local_2c4 & 0x20;
      uVar27 = uVar27 >> 4;
    }
    if (local_280 == (byte *******)0x0 && local_27c == 0) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_000197e4 + 0x1912c;
    }
    else if ((local_2d0 & 8) == 0) {
      iVar25 = DAT_000197e8 + 0x19138;
      local_2c8 = (byte *)0x0;
    }
    else {
      local_2c8 = (byte *)0x2;
      iVar25 = DAT_000197c8 + 0x18ebc + ((int)local_2c4 >> 4);
    }
LAB_00018ebc:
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
      goto LAB_00018f14;
    }
    goto LAB_000192c0;
  }
  pppppppbVar14 = (byte *******)((int)&local_221 + 1);
  iVar25 = DAT_00019d68 + 0x1a1f0;
  pbVar12 = pbVar18;
LAB_00018f14:
  pbVar18 = (byte *)((int)pppppppbVar14 - (int)pppppppbVar19);
  if ((int)pbVar12 <= (int)pbVar18) {
    pbVar12 = pbVar18;
  }
  if (0x7fffffff - (int)local_2c8 < (int)pbVar12) goto LAB_000192c0;
  pbVar28 = pbVar12 + (int)local_2c8;
  if ((int)local_2cc <= (int)pbVar28) {
    local_2cc = pbVar28;
  }
  if (iVar4 < (int)local_2cc) goto LAB_000192c0;
  FUN_00018808(param_1,0x20,local_2cc,pbVar28,local_2d0);
  FUN_000187e8(param_1,iVar25,local_2c8);
  FUN_00018808(param_1,0x30,local_2cc,pbVar28,local_2d0 ^ 0x10000);
  FUN_00018808(param_1,0x30,pbVar12,pbVar18,0);
  FUN_000187e8(param_1,pppppppbVar19,pbVar18);
  FUN_00018808(param_1,0x20,local_2cc,pbVar28,local_2d0 ^ 0x2000);
  local_2c8 = local_2cc;
  goto LAB_000188c0;
}

// ---- FUN_0001a230 @ 0001a230 ----

undefined4 FUN_0001a230(uint *param_1,undefined4 param_2,undefined4 param_3)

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
  
  FUN_0001ac64(auStack_f0,0,0x28);
  local_f4 = param_3;
  iVar1 = FUN_00018898(0,param_2,&local_f4,auStack_c8,auStack_f0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0001e28c(param_1);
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
LAB_0001a2e8:
    iVar2 = FUN_0001e610(param_1);
    if (iVar2 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_0001a2fc;
    }
  }
  else {
    uVar5 = param_1[4];
    if (uVar5 == 0) goto LAB_0001a2e8;
    uVar5 = 0;
  }
  uVar4 = FUN_00018898(param_1,param_2,&local_f4,auStack_c8,auStack_f0);
LAB_0001a2fc:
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
    FUN_0001e354(param_1);
  }
  return uVar4;
}

// ---- FUN_0001a39c @ 0001a39c ----

uint FUN_0001a39c(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x54);
  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
  if ((uint)piVar1[1] <= uVar2) {
    uVar2 = piVar1[1];
  }
  if (uVar2 != 0) {
    FUN_0001a664(*piVar1,*(int *)(param_1 + 0x1c),uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  uVar2 = piVar1[1];
  if (param_3 < (uint)piVar1[1]) {
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    FUN_0001a664(*piVar1,param_2,uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  *(undefined1 *)*piVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return param_3;
}

// ---- FUN_0001a450 @ 0001a450 ----

undefined4 FUN_0001a450(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_0001ac64(auStack_b0,0,0x90);
  local_8c = DAT_0001a4f8 + 0x1a4a4;
  local_5c = &local_b8;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  if (param_2 < 0) {
    local_84 = auStack_c0;
    puVar1 = (undefined4 *)FUN_00014948();
    *puVar1 = 0x4b;
    uVar2 = 0xffffffff;
  }
  else {
    local_84 = auStack_c0;
    *param_1 = 0;
    uVar2 = FUN_0001a230(auStack_b0,param_3,param_4);
  }
  return uVar2;
}

// ---- FUN_0001a4fc @ 0001a4fc ----

int FUN_0001a4fc(byte *param_1)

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
    if (uVar2 != 0x2d) goto LAB_0001a538;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_0001a538:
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

// ---- FUN_0001a56c @ 0001a56c ----

void FUN_0001a56c(int param_1,int *param_2,undefined4 param_3)

{
  undefined1 auStack_a8 [4];
  int local_a4;
  undefined4 local_a0;
  int local_7c;
  int local_30;
  
  local_a0 = 0xffffffff;
  local_a4 = param_1;
  local_7c = param_1;
  FUN_0001d64c(auStack_a8,param_2,0,0);
  FUN_0001cd3c(auStack_a8,param_3,1);
  if (param_2 != (int *)0x0) {
    *param_2 = param_1 + (local_a4 - local_7c) + local_30;
  }
  return;
}

// ---- FUN_0001a5ec @ 0001a5ec ----

void FUN_0001a5ec(void)

{
  FUN_0001a56c();
  return;
}

// ---- FUN_0001a608 @ 0001a608 ----

void FUN_0001a608(void)

{
  FUN_0001a56c();
  return;
}

// ---- FUN_0001a624 @ 0001a624 ----

void FUN_0001a624(void)

{
  FUN_0001a56c();
  return;
}

// ---- FUN_0001a640 @ 0001a640 ----

void FUN_0001a640(void)

{
  FUN_0001a56c();
  return;
}

// ---- FUN_0001a664 @ 0001a664 ----

uint * FUN_0001a664(uint *param_1,uint *param_2,uint param_3,byte param_4)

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
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_0001a7c0;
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
LAB_0001a7c0:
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

// ---- FUN_0001a968 @ 0001a968 ----

int FUN_0001a968(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_3 != 0) {
    pbVar2 = (byte *)(param_1 + -1);
    pbVar1 = (byte *)(param_2 + -1);
    do {
      pbVar2 = pbVar2 + 1;
      pbVar1 = pbVar1 + 1;
      if ((uint)*pbVar2 != (uint)*pbVar1) {
        return (uint)*pbVar2 - (uint)*pbVar1;
      }
    } while (pbVar2 != (byte *)(param_1 + param_3 + -1));
  }
  return 0;
}

// ---- FUN_0001a9ac @ 0001a9ac ----

undefined4 * FUN_0001a9ac(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
      puVar8 = (undefined4 *)FUN_0001a664();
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

// ---- FUN_0001ac64 @ 0001ac64 ----

void FUN_0001ac64(byte *param_1,byte param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar5;
  
  if (param_3 == 0) {
    return;
  }
  *param_1 = param_2;
  param_1[param_3 - 1] = param_2;
  if (param_3 < 3) {
    return;
  }
  param_1[1] = param_2;
  param_1[2] = param_2;
  param_1[param_3 - 2] = param_2;
  param_1[param_3 - 3] = param_2;
  if (param_3 < 7) {
    return;
  }
  param_1[3] = param_2;
  param_1[param_3 - 4] = param_2;
  if (param_3 < 9) {
    return;
  }
  uVar5 = -(int)param_1 & 3;
  uVar3 = param_3 - uVar5 & 0xfffffffc;
  iVar1 = (uint)param_2 * 0x1010101;
  pbVar4 = param_1 + uVar5;
  *(int *)(param_1 + uVar5) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 4)) = iVar1;
  if (uVar3 < 9) {
    return;
  }
  *(int *)(pbVar4 + 4) = iVar1;
  *(int *)(pbVar4 + 8) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 0xc)) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 8)) = iVar1;
  if (uVar3 < 0x19) {
    return;
  }
  *(int *)(pbVar4 + 0xc) = iVar1;
  *(int *)(pbVar4 + 0x10) = iVar1;
  *(int *)(pbVar4 + 0x14) = iVar1;
  *(int *)(pbVar4 + 0x18) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 0x1c)) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 0x18)) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 0x14)) = iVar1;
  *(int *)(pbVar4 + (uVar3 - 0x10)) = iVar1;
  uVar5 = (uint)pbVar4 & 4;
  uVar3 = uVar3 - (uVar5 + 0x18);
  if (uVar3 < 0x20) {
    (*UNRECOVERED_JUMPTABLE_00)();
    return;
  }
  pbVar2 = pbVar4 + uVar5 + 0x38;
  do {
    *(int *)(pbVar2 + -0x20) = iVar1;
    *(int *)(pbVar2 + -0x1c) = iVar1;
    *(int *)(pbVar2 + -0x18) = iVar1;
    *(int *)(pbVar2 + -0x14) = iVar1;
    *(int *)(pbVar2 + -0x10) = iVar1;
    *(int *)(pbVar2 + -0xc) = iVar1;
    *(int *)(pbVar2 + -8) = iVar1;
    *(int *)(pbVar2 + -4) = iVar1;
    pbVar2 = pbVar2 + 0x20;
  } while (pbVar2 != pbVar4 + (uVar3 - 0x20 & 0xffffffe0) + uVar5 + 0x58);
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}

// ---- FUN_0001ad74 @ 0001ad74 ----

char * FUN_0001ad74(undefined4 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0001ad94();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// ---- FUN_0001ad94 @ 0001ad94 ----

uint * FUN_0001ad94(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = FUN_0001aeb4();
    return (uint *)((int)param_1 + iVar1);
  }
  uVar2 = (uint)param_1 & 3;
  while( true ) {
    if (uVar2 == 0) {
      uVar2 = *param_1;
      uVar3 = param_2 * 0x1010101 ^ uVar2;
      for (uVar2 = uVar2 + DAT_0001ae64 & ~uVar2 | uVar3 + DAT_0001ae64 & ~uVar3;
          (uVar2 & DAT_0001ae68) == 0;
          uVar2 = uVar2 + DAT_0001ae64 & ~uVar2 | uVar3 + DAT_0001ae64 & ~uVar3) {
        param_1 = param_1 + 1;
        uVar2 = *param_1;
        uVar3 = uVar2 ^ param_2 * 0x1010101;
      }
      if ((byte)*param_1 != 0) {
        if ((byte)*param_1 == param_2) {
          return param_1;
        }
        do {
          param_1 = (uint *)((int)param_1 + 1);
          if (*(byte *)param_1 == 0) {
            return param_1;
          }
        } while (*(byte *)param_1 != param_2);
        return param_1;
      }
      return param_1;
    }
    if ((byte)*param_1 == 0) {
      return param_1;
    }
    if ((byte)*param_1 == param_2) break;
    uVar2 = (uint)((int)param_1 + 1) & 3;
    param_1 = (uint *)((int)param_1 + 1);
  }
  return param_1;
}

// ---- FUN_0001ae6c @ 0001ae6c ----

int FUN_0001ae6c(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)*param_1;
  uVar1 = (uint)*param_2;
  if (uVar1 == uVar2) {
    do {
      if (uVar2 == 0) break;
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      param_2 = param_2 + 1;
      uVar1 = (uint)*param_2;
    } while (uVar2 == uVar1);
  }
  return uVar2 - uVar1;
}

// ---- FUN_0001aea0 @ 0001aea0 ----

undefined4 FUN_0001aea0(undefined4 param_1)

{
  FUN_0001e930();
  return param_1;
}

// ---- FUN_0001aeb4 @ 0001aeb4 ----

int FUN_0001aeb4(uint *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1 & 3;
  puVar2 = param_1;
  while( true ) {
    if (uVar3 == 0) {
      uVar3 = *puVar2 + DAT_0001af44 & ~*puVar2;
      while ((uVar3 & DAT_0001af48) == 0) {
        puVar2 = puVar2 + 1;
        uVar3 = *puVar2 + DAT_0001af44 & ~*puVar2;
      }
      cVar1 = (char)*puVar2;
      while (cVar1 != '\0') {
        puVar2 = (uint *)((int)puVar2 + 1);
        cVar1 = *(char *)puVar2;
      }
      return (int)puVar2 - (int)param_1;
    }
    if ((char)*puVar2 == '\0') break;
    uVar3 = (uint)((int)puVar2 + 1) & 3;
    puVar2 = (uint *)((int)puVar2 + 1);
  }
  return (int)puVar2 - (int)param_1;
}

// ---- FUN_0001af4c @ 0001af4c ----

int FUN_0001af4c(byte *param_1,byte *param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_3 == 0) {
    return 0;
  }
  uVar4 = (uint)*param_1;
  uVar1 = (uint)*param_2;
  if ((uVar4 != 0) && (pbVar2 = param_1, uVar4 == uVar1 && (param_3 != 1 && uVar1 != 0))) {
    do {
      pbVar2 = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
      param_2 = param_2 + 1;
      uVar1 = (uint)*param_2;
      if (uVar4 == 0) break;
      uVar3 = uVar1;
      if (uVar1 != 0) {
        uVar3 = 1;
      }
      if (uVar4 != uVar1) {
        uVar3 = 0;
      }
      if (param_1 + (param_3 - (int)pbVar2) + -1 == (byte *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = uVar3 & 1;
      }
    } while (uVar3 != 0);
  }
  return uVar4 - uVar1;
}

// ---- FUN_0001afdc @ 0001afdc ----

undefined4 FUN_0001afdc(undefined4 param_1)

{
  FUN_0001e9e4();
  return param_1;
}

// ---- FUN_0001aff0 @ 0001aff0 ----

int FUN_0001aff0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001e83c(param_1,0,param_2);
  if (iVar1 != 0) {
    param_2 = iVar1 - param_1;
  }
  return param_2;
}

// ---- FUN_0001b018 @ 0001b018 ----

int FUN_0001b018(byte *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint auStack_30 [9];
  
  FUN_0001ac64(auStack_30,0,0x20);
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

// ---- FUN_0001b474 @ 0001b474 ----

byte * FUN_0001b474(byte *param_1,byte *param_2)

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
  
  if ((*param_2 == 0) || (param_1 = (byte *)FUN_0001ad74(), param_1 == (byte *)0x0)) {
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
  FUN_0001ac64(auStack_448,0,0x20);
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
      goto LAB_0001b2c8;
    }
  }
  local_454 = (byte *)0xffffffff;
  local_450 = (byte *)0x1;
  pbVar15 = (byte *)0x0;
LAB_0001b2c8:
  iVar5 = FUN_0001a968(param_2,param_2 + (int)local_450,pbVar15);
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
LAB_0001b314:
  do {
    pbVar10 = pbVar8 + -(int)param_1;
    pbVar9 = param_1;
    pbVar13 = pbVar8;
    while( true ) {
      pbVar8 = pbVar13;
      if (pbVar10 < pbVar11) {
        pbVar8 = (byte *)FUN_0001e83c(pbVar13,0,(uint)pbVar11 | 0x3f);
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
        goto LAB_0001b314;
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
          goto LAB_0001b314;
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

// ---- FUN_0001b63c @ 0001b63c ----

int FUN_0001b63c(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar1 = FUN_0001aeb4();
  if (5 < uVar1) {
    iVar6 = param_1 + (uVar1 - 6);
    iVar3 = FUN_0001a968(iVar6,DAT_0001ebc0 + 0x1eb58,6);
    if (iVar3 == 0) {
      iVar3 = 100;
      do {
        FUN_00020da4(iVar6);
        iVar4 = FUN_00014b1c(param_1,0xc2,0x180);
        if (-1 < iVar4) {
          return iVar4;
        }
        iVar3 = iVar3 + -1;
      } while ((iVar3 != 0) && (piVar5 = (int *)FUN_00014948(), *piVar5 == 0x11));
      FUN_0001a664(iVar6,DAT_0001ebc4 + 0x1ebbc,6);
      return -1;
    }
  }
  puVar2 = (undefined4 *)FUN_00014948();
  *puVar2 = 0x16;
  return -1;
}

// ---- FUN_0001b648 @ 0001b648 ----

int FUN_0001b648(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001b690 + 0x1b664);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001b694 @ 0001b694 ----

void FUN_0001b694(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = DAT_0001b788;
  cVar1 = *(char *)(DAT_0001b788 + 0x1b6a7);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = FUN_0001b648(param_1,0,0x80000001);
  if (cVar1 < '\0') {
    *(undefined1 *)(iVar3 + 0x1b6a7) = 0;
  }
  if (iVar2 == 0) {
    return;
  }
  iVar3 = 10;
  while( true ) {
    iVar4 = iVar2;
    if (iVar2 < 0) {
      iVar4 = iVar2 + 0x7fffffff;
    }
    iVar2 = FUN_0001b648(param_1,iVar4,iVar4 + -0x7fffffff);
    if (iVar4 == iVar2) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      do {
        iVar4 = *param_1;
        iVar3 = iVar4 + 1;
        iVar2 = FUN_0001b648(param_1,iVar4,iVar3);
      } while (iVar4 != iVar2);
      do {
        if (iVar3 < 0) {
          software_interrupt(0);
          if (param_1 == (int *)0xffffffda) {
            software_interrupt(0);
          }
          iVar3 = iVar3 + 0x7fffffff;
        }
        iVar2 = FUN_0001b648(param_1,iVar3,iVar3 + -0x80000000);
        bVar5 = iVar3 != iVar2;
        iVar3 = iVar2;
      } while (bVar5);
      return;
    }
  }
  return;
}

// ---- FUN_0001b78c @ 0001b78c ----

int * FUN_0001b78c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (-1 < *param_1) {
    return param_1;
  }
  do {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)FUN_0001b648(param_1,piVar2,(int)piVar2 + 0x7fffffff);
  } while (piVar2 != piVar1);
  if (piVar2 != (int *)0x80000001) {
    software_interrupt(0);
    if (param_1 == (int *)0xffffffda) {
      software_interrupt(0);
      return (int *)0xffffffda;
    }
    return param_1;
  }
  return piVar1;
}

// ---- FUN_0001b7f0 @ 0001b7f0 ----

undefined8 FUN_0001b7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- thunk_FUN_0001b7f0 @ 0001b814 ----

undefined8 thunk_FUN_0001b7f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- FUN_0001b818 @ 0001b818 ----

void FUN_0001b818(void)

{
  return;
}

// ---- FUN_0001b838 @ 0001b838 ----

void FUN_0001b838(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- FUN_0001b84c @ 0001b84c ----

void FUN_0001b84c(int param_1,int param_2,int *param_3)

{
  if (param_1 == *param_3) {
    *param_3 = param_2;
  }
  return;
}

// ---- FUN_0001b8a8 @ 0001b8a8 ----

undefined4 FUN_0001b8a8(void)

{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return uVar1;
}

// ---- FUN_0001b8b4 @ 0001b8b4 ----

uint FUN_0001b8b4(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  int iVar5;
  int extraout_r3;
  int iVar6;
  
  iVar1 = DAT_0001b8c0;
  puVar2 = (uint *)((int)&DAT_0001b8c0 + DAT_0001b8c0);
  uVar3 = FUN_0001f13c();
  if (uVar3 == 0x10) {
    iVar5 = 0x65;
    puVar4 = (undefined4 *)(DAT_0001f138 + 0x1f068);
    while (((iVar5 != 1 && (*puVar2 != 0)) && (*(int *)(&UNK_0001b8c4 + iVar1) == 0))) {
      (*(code *)*puVar4)();
      puVar4 = extraout_r1;
      iVar5 = extraout_r3;
    }
    do {
      do {
        uVar3 = FUN_0001f13c(puVar2);
        if (uVar3 != 0x10) {
          return uVar3;
        }
        uVar3 = *puVar2;
      } while (uVar3 == 0);
      do {
        iVar6 = *(int *)(&UNK_0001b8c4 + iVar1);
        iVar5 = FUN_0001eff0(&UNK_0001b8c4 + iVar1,iVar6,iVar6 + 1);
      } while (iVar6 != iVar5);
      FUN_0001eff0(puVar2,uVar3,uVar3 | 0x80000000);
      uVar3 = FUN_0001edd4(puVar2,uVar3 | 0x80000000,0,0,*(uint *)(&UNK_0001b8c8 + iVar1) ^ 0x80);
      do {
        iVar6 = *(int *)(&UNK_0001b8c4 + iVar1);
        iVar5 = FUN_0001eff0(&UNK_0001b8c4 + iVar1,iVar6,iVar6 + -1);
      } while (iVar6 != iVar5);
    } while ((uVar3 & 0xfffffffb) == 0);
  }
  return uVar3;
}

// ---- FUN_0001b8d4 @ 0001b8d4 ----

undefined4 FUN_0001b8d4(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  iVar1 = DAT_0001b8e0;
  puVar2 = (uint *)((int)&DAT_0001b8e0 + DAT_0001b8e0);
  puVar6 = (undefined4 *)(DAT_0001bb58 + 0x1bac0);
  do {
    uVar4 = *puVar2;
    iVar5 = *(int *)(&UNK_0001b8e4 + iVar1);
    if ((uVar4 & 0x7fffffff) == 1 || (uVar4 & 0x7fffffff) == 0x7fffffff) {
      iVar3 = 0;
    }
    else {
      iVar3 = uVar4 - 1;
    }
    do {
      uVar7 = (*(code *)*puVar6)(uVar4,iVar3,puVar2);
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 == 0) {
        if (iVar3 == 0) {
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          if ((iVar5 != 0 || (int)uVar4 < 0) &&
             (software_interrupt(0), puVar2 == (uint *)0xffffffda)) {
            software_interrupt(0);
          }
        }
        return 0;
      }
    } while (uVar4 == *puVar2);
  } while( true );
}

// ---- FUN_0001b8ec @ 0001b8ec ----

int FUN_0001b8ec(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001b934 + 0x1b908);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001b938 @ 0001b938 ----

uint FUN_0001b938(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  int iVar4;
  int extraout_r3;
  uint uVar5;
  
  uVar1 = FUN_0001ba44();
  if (uVar1 == 0x10) {
    iVar4 = 0x65;
    puVar3 = (undefined4 *)(DAT_0001ba40 + 0x1b964);
    while (((iVar4 != 1 && (*param_1 != 0)) && (param_1[1] == 0))) {
      (*(code *)*puVar3)();
      puVar3 = extraout_r1;
      iVar4 = extraout_r3;
    }
    do {
      do {
        uVar1 = FUN_0001ba44(param_1);
        if (uVar1 != 0x10) {
          return uVar1;
        }
        uVar1 = *param_1;
      } while ((uVar1 == 0) || ((uVar1 & 0x7fffffff) != 0x7fffffff));
      do {
        uVar5 = param_1[1];
        uVar2 = FUN_0001b8ec(param_1 + 1,uVar5,uVar5 + 1);
      } while (uVar5 != uVar2);
      FUN_0001b8ec(param_1,uVar1,uVar1 | 0x80000000);
      uVar1 = FUN_0001edd4(param_1,uVar1 | 0x80000000,0,param_2,param_1[2] ^ 0x80);
      do {
        uVar5 = param_1[1];
        uVar2 = FUN_0001b8ec(param_1 + 1,uVar5,uVar5 - 1);
      } while (uVar5 != uVar2);
    } while ((uVar1 & 0xfffffffb) == 0);
  }
  return uVar1;
}

// ---- FUN_0001ba44 @ 0001ba44 ----

undefined4 FUN_0001ba44(uint *param_1)

{
  int iVar1;
  uint *extraout_r2;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_0001baa4 + 0x1ba58);
  while( true ) {
    uVar2 = *param_1;
    if ((uVar2 & 0x7fffffff) == 0x7fffffff) {
      return 0x10;
    }
    if ((uVar2 & 0x7fffffff) == 0x7ffffffe) break;
    iVar1 = uVar2 + 1;
    do {
      uVar4 = (*(code *)*puVar3)(uVar2,iVar1);
      iVar1 = (int)((ulonglong)uVar4 >> 0x20);
      if ((int)uVar4 == 0) {
        return 0;
      }
      param_1 = extraout_r2;
    } while (uVar2 == *extraout_r2);
  }
  return 0xb;
}

// ---- FUN_0001bb64 @ 0001bb64 ----

int FUN_0001bb64(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  
  if (param_2 == 0 || param_1 < 3) {
    iVar1 = 0;
    software_interrupt(0);
    if (param_3 == (uint *)0x0 || param_1 != 0) {
      iVar1 = -param_1;
    }
    else {
      *param_3 = *param_3 & 0x7fffffff;
      param_3[1] = param_3[1] & 0xfffffffc;
    }
    return iVar1;
  }
  return 0x16;
}

// ---- FUN_0001bbcc @ 0001bbcc ----

void FUN_0001bbcc(void)

{
  return;
}

// ---- thunk_FUN_0001bbcc @ 0001bbd0 ----

void thunk_FUN_0001bbcc(void)

{
  return;
}

// ---- FUN_0001bbd4 @ 0001bbd4 ----
void FUN_0001bbd4(int param_1)

{
  software_interrupt(0);
  if (param_1 == -0x26) {
    software_interrupt(0);
    FUN_00014ba8();
    return;
  }
  FUN_00014ba8();
  return;
}

// ---- FUN_0001bc70 @ 0001bc70 ----

int FUN_0001bc70(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0001f1c8(*param_1,param_1[1],param_2);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)FUN_00014948();
    param_2 = 0;
    *puVar2 = 0x4b;
  }
  else {
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(int *)(param_2 + 0x28) = DAT_0001bcc0 + 0x1bcbc;
  }
  return param_2;
}

// ---- FUN_0001bcc4 @ 0001bcc4 ----

void FUN_0001bcc4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_000207d0(0,0,param_1,param_2);
  FUN_00014ba8(-iVar1);
  return;
}

// ---- FUN_0001bce8 @ 0001bce8 ----

bool FUN_0001bce8(uint param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  
  if (DAT_0001bd44 < (int)param_1) {
    param_1 = param_1 - 2000;
  }
  if ((param_1 & 3) == 0) {
    FUN_00013c34(param_1 + 0x76c,100);
    if (extraout_r1 == 0) {
      FUN_00013c34(param_1 + 0x76c,400);
      return extraout_r1_00 == 0;
    }
    return true;
  }
  return false;
}

// ---- FUN_0001bd48 @ 0001bd48 ----

int FUN_0001bd48(int param_1)

{
  int iVar1;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x1c);
  FUN_000139f4(iVar2 + 6,7);
  uVar3 = (iVar4 + 7) - extraout_r1;
  iVar1 = FUN_00013808(uVar3,7);
  iVar2 = iVar2 - iVar4;
  FUN_000139f4(iVar2 + 0x171,7);
  if (extraout_r1_00 < 3) {
    iVar1 = iVar1 + 1;
  }
  else if (uVar3 < 7) {
    FUN_000139f4(iVar2 + 6,7);
    if (extraout_r1_01 == 4) {
      return 0x35;
    }
    if (extraout_r1_01 == 5) {
      FUN_00013c34(*(undefined4 *)(param_1 + 0x14),400);
      iVar1 = FUN_0001bce8(extraout_r1_02 + -1);
      if (iVar1 != 0) {
        return 0x35;
      }
      return 0x34;
    }
    return 0x34;
  }
  if ((iVar1 == 0x35) && (FUN_000139f4(iVar2 + 0x173,7), extraout_r1_03 != 4)) {
    if (extraout_r1_03 == 3) {
      iVar2 = FUN_0001bce8(*(undefined4 *)(param_1 + 0x14));
      if (iVar2 == 0) {
        iVar1 = 1;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}

// ---- FUN_0001be2c @ 0001be2c ----

uint FUN_0001be2c(int param_1,uint param_2,char *param_3,int param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  uint local_94;
  char *local_90;
  undefined1 auStack_8c [104];
  
  uVar6 = 0;
  do {
    if (param_2 <= uVar6) {
      if (param_2 != 0) {
        if (uVar6 == param_2) {
          uVar6 = uVar6 - 1;
        }
LAB_0001c088:
        *(undefined1 *)(param_1 + uVar6) = 0;
      }
      return 0;
    }
    cVar7 = *param_3;
    if (cVar7 == '\0') {
      *(undefined1 *)(param_1 + uVar6) = 0;
      return uVar6;
    }
    if (cVar7 == '%') {
      cVar7 = param_3[1];
      bVar9 = cVar7 != '0' && (cVar7 != '_' && cVar7 != '-');
      if (bVar9) {
        param_3 = param_3 + 1;
      }
      else {
        param_3 = param_3 + 2;
      }
      cVar1 = *param_3;
      if (bVar9) {
        cVar7 = '\0';
      }
      if (cVar1 == '+') {
        param_3 = param_3 + 1;
      }
      uVar3 = FUN_0001a624(param_3,&local_90,10);
      cVar2 = *local_90;
      if (((byte)(cVar2 + 0xbd) < 0x17) && ((DAT_0001c0a0 >> (uint)(byte)(cVar2 + 0xbd) & 1U) == 0))
      {
        if ((uVar3 == 0) && (uVar3 = (int)local_90 - (int)param_3, uVar3 != 0)) {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
      param_3 = local_90;
      if (cVar2 == 'O' || cVar2 == 'E') {
        param_3 = local_90 + 1;
      }
      pbVar4 = (byte *)FUN_0001c0a8(auStack_8c,&local_94,*param_3,param_4,param_5,cVar7);
      if (pbVar4 == (byte *)0x0) {
        if (param_2 == 0) {
          return 0;
        }
        goto LAB_0001c088;
      }
      if (uVar3 != 0) {
        if ((*pbVar4 - 0x2b & 0xfd) == 0) {
          pbVar4 = pbVar4 + 1;
          local_94 = local_94 - 1;
        }
        while ((*pbVar4 == 0x30 && (pbVar4[1] - 0x30 < 10))) {
          local_94 = local_94 - 1;
          pbVar4 = pbVar4 + 1;
        }
        if (uVar3 < local_94) {
          uVar3 = local_94;
        }
        iVar5 = 0;
        while (pbVar4[iVar5] - 0x30 < 10) {
          iVar5 = iVar5 + 1;
        }
        if (*(int *)(param_4 + 0x14) < DAT_0001c0a4) {
          *(undefined1 *)(param_1 + uVar6) = 0x2d;
LAB_0001c024:
          uVar6 = uVar6 + 1;
          uVar3 = uVar3 - 1;
        }
        else if (cVar1 == '+') {
          if (*local_90 == 'C') {
            uVar8 = 3;
          }
          else {
            uVar8 = 5;
          }
          if (uVar8 <= (uVar3 - local_94) + iVar5) {
            *(undefined1 *)(param_1 + uVar6) = 0x2b;
            goto LAB_0001c024;
          }
        }
        iVar5 = uVar6 + uVar3;
        while( true ) {
          uVar3 = iVar5 - uVar6;
          bVar10 = local_94 <= uVar3;
          bVar9 = uVar3 == local_94;
          if (bVar10 && !bVar9) {
            bVar10 = uVar6 <= param_2;
            bVar9 = param_2 == uVar6;
          }
          if (!bVar10 || bVar9) break;
          *(undefined1 *)(param_1 + uVar6) = 0x30;
          uVar6 = uVar6 + 1;
        }
      }
      if (param_2 - uVar6 < local_94) {
        local_94 = param_2 - uVar6;
      }
      FUN_0001a664(param_1 + uVar6,pbVar4,local_94);
      uVar6 = uVar6 + local_94;
    }
    else {
      *(char *)(param_1 + uVar6) = cVar7;
      uVar6 = uVar6 + 1;
    }
    param_3 = param_3 + 1;
  } while( true );
}

// ---- FUN_0001c0a8 @ 0001c0a8 ----

int FUN_0001c0a8(int param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,int param_6)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  undefined4 extraout_r3;
  uint extraout_r3_00;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  
  iVar2 = DAT_0001c738;
  iVar9 = DAT_0001c730;
  iVar10 = DAT_0001c71c;
  iVar6 = DAT_0001c70c;
  switch(param_3) {
  case 0x25:
    *param_2 = 1;
    return iVar2 + 0x1c68c;
  case 0x26:
    break;
  case 0x27:
    break;
  case 0x28:
    break;
  case 0x29:
    break;
  case 0x2a:
    break;
  case 0x2b:
    break;
  case 0x2c:
    break;
  case 0x2d:
    break;
  case 0x2e:
    break;
  case 0x2f:
    break;
  case 0x30:
    break;
  case 0x31:
    break;
  case 0x32:
    break;
  case 0x33:
    break;
  case 0x34:
    break;
  case 0x35:
    break;
  case 0x36:
    break;
  case 0x37:
    break;
  case 0x38:
    break;
  case 0x39:
    break;
  case 0x3a:
    break;
  case 0x3b:
    break;
  case 0x3c:
    break;
  case 0x3d:
    break;
  case 0x3e:
    break;
  case 0x3f:
    break;
  case 0x40:
    break;
  case 0x41:
    if ((uint)param_4[6] < 7) {
      puVar4 = &UNK_00020007 + param_4[6];
      goto LAB_0001c48c;
    }
    param_1 = DAT_0001c6f0 + 0x1c2ac;
    goto LAB_0001c66c;
  case 0x42:
    if ((uint)param_4[4] < 0xc) {
      puVar4 = &UNK_0002001a + param_4[4];
      goto LAB_0001c48c;
    }
    param_1 = DAT_0001c6f8 + 0x1c2ec;
    goto LAB_0001c66c;
  case 0x43:
    uVar5 = param_4[5];
    uVar12 = FUN_00014484(uVar5 + DAT_0001c6fc,
                          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,DAT_0001c6fc),100,0);
    goto LAB_0001c3bc;
  case 0x44:
    iVar6 = DAT_0001c74c + 0x1c6d4;
    goto LAB_0001c24c;
  case 0x45:
    break;
  case 0x46:
    iVar6 = DAT_0001c6e8 + 0x1c250;
    goto LAB_0001c24c;
  case 0x47:
    goto LAB_0001c360;
  case 0x48:
    iVar6 = param_4[2];
    goto LAB_0001c3f8;
  case 0x49:
    uVar5 = param_4[2];
    uVar12 = (ulonglong)(int)uVar5;
    if (uVar5 != 0) {
      if ((int)(uint)(uVar5 < 0xd) <= (int)uVar5 >> 0x1f) {
        uVar12 = CONCAT44(((int)uVar5 >> 0x1f) - (uint)(uVar5 < 0xc),uVar5 - 0xc);
      }
      goto LAB_0001c3bc;
    }
    iVar6 = 2;
    uVar12 = 0xc;
    goto LAB_0001c3c0;
  case 0x4a:
    break;
  case 0x4b:
    break;
  case 0x4c:
    break;
  case 0x4d:
    iVar6 = param_4[1];
    goto LAB_0001c3f8;
  case 0x4e:
    break;
  case 0x4f:
    break;
  case 0x50:
    break;
  case 0x51:
    break;
  case 0x52:
    iVar6 = DAT_0001c718 + 0x1c4a4;
    goto LAB_0001c24c;
  case 0x53:
    iVar6 = *param_4;
    goto LAB_0001c3f8;
  case 0x54:
    iVar6 = DAT_0001c720 + 0x1c4e8;
    goto LAB_0001c24c;
  case 0x55:
    iVar6 = (param_4[7] + 7) - param_4[6];
    goto LAB_0001c510;
  case 0x56:
    iVar6 = FUN_0001bd48(param_4);
    goto LAB_0001c3f8;
  case 0x57:
    FUN_000139f4(param_4[6] + 6,7);
    iVar6 = (param_4[7] + 7) - extraout_r1;
LAB_0001c510:
    uVar5 = FUN_00013808(iVar6,7);
    uVar12 = (ulonglong)uVar5;
    goto LAB_0001c3bc;
  case 0x58:
    uVar3 = DAT_0001c724;
    goto LAB_0001c234;
  case 0x59:
    uVar5 = param_4[5];
    uVar7 = uVar5 + DAT_0001c6fc;
    iVar9 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,DAT_0001c6fc);
    uVar12 = CONCAT44(iVar9,uVar7);
    iVar10 = iVar9 + (uint)(DAT_0001c728 < uVar7);
    iVar6 = -iVar10;
    if (0 < iVar10 == SBORROW4(-iVar9,(uint)(DAT_0001c728 < uVar7))) goto LAB_0001c6dc;
    iVar10 = DAT_0001c72c + 0x1c5d8;
    goto LAB_0001c5d4;
  case 0x5a:
    if (param_4[8] < 0) {
LAB_0001c5f0:
      *param_2 = 0;
      return iVar9 + 0x1c604;
    }
    param_1 = FUN_000205a0(param_4);
    goto LAB_0001c66c;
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
    if ((uint)param_4[6] < 7) {
      puVar4 = (undefined *)(param_4[6] + 0x20000);
      goto LAB_0001c48c;
    }
    param_1 = DAT_0001c6ec + 0x1c28c;
    goto LAB_0001c66c;
  case 0x62:
    goto LAB_0001c2ac;
  case 99:
    uVar3 = DAT_0001c744;
    goto LAB_0001c234;
  case 100:
    iVar6 = 0x30;
    goto LAB_0001c31c;
  case 0x65:
    iVar6 = 0x5f;
LAB_0001c31c:
    bVar11 = param_6 == 0;
    if (bVar11) {
      param_6 = iVar6;
    }
    uVar1 = (ulonglong)param_4[3];
    uVar12 = (ulonglong)param_4[3];
    if (!bVar11) {
      iVar6 = 2;
      goto LAB_0001c338;
    }
    iVar6 = 2;
    goto LAB_0001c340;
  case 0x66:
    break;
  case 0x67:
LAB_0001c360:
    uVar5 = param_4[5];
    uVar7 = uVar5 + DAT_0001c6fc;
    iVar9 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,DAT_0001c6fc);
    if (param_4[7] < 3) {
      iVar6 = FUN_0001bd48(param_4);
      uVar8 = DAT_0001c704;
      if (iVar6 != 1) {
LAB_0001c3e8:
        uVar7 = uVar5 + uVar8;
        iVar9 = ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,uVar8);
      }
    }
    else if ((0x168 < param_4[7]) &&
            (iVar6 = FUN_0001bd48(param_4), uVar8 = DAT_0001c708, iVar6 == 1)) goto LAB_0001c3e8;
    if (param_3 == 0x67) {
      FUN_00014484(uVar7,iVar9,100,0);
      uVar12 = CONCAT44(extraout_r3,extraout_r2);
      goto LAB_0001c3bc;
    }
LAB_0001c6dc:
    uVar12 = CONCAT44(iVar9,uVar7);
    iVar6 = 4;
    goto LAB_0001c3c0;
  case 0x68:
LAB_0001c2ac:
    if ((uint)param_4[4] < 0xc) {
      puVar4 = &UNK_0002000e + param_4[4];
LAB_0001c48c:
      param_1 = FUN_0001d7c0(puVar4,param_5);
    }
    else {
      param_1 = DAT_0001c6f4 + 0x1c2cc;
    }
LAB_0001c66c:
    iVar6 = FUN_0001aeb4(param_1);
LAB_0001c64c:
    *param_2 = iVar6;
    return param_1;
  case 0x69:
    break;
  case 0x6a:
    iVar6 = 3;
    uVar12 = (ulonglong)(param_4[7] + 1);
    goto LAB_0001c3c0;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    iVar6 = param_4[4] + 1;
LAB_0001c3f8:
    uVar12 = (ulonglong)iVar6;
LAB_0001c3bc:
    iVar6 = 2;
LAB_0001c3c0:
    if (param_6 == 0) {
LAB_0001c348:
      iVar10 = DAT_0001c700 + 0x1c358;
      uVar1 = uVar12;
    }
    else {
LAB_0001c338:
      uVar1 = uVar12;
      if (param_6 == 0x2d) {
        iVar10 = DAT_0001c73c + 0x1c69c;
LAB_0001c5d4:
        iVar6 = FUN_000185a0(param_1,100,iVar10,iVar6,uVar12);
        goto LAB_0001c64c;
      }
LAB_0001c340:
      uVar12 = uVar1;
      if (param_6 != 0x5f) goto LAB_0001c348;
      iVar10 = DAT_0001c740 + 0x1c6ac;
    }
    iVar6 = FUN_000185a0(param_1,100,iVar10,iVar6,uVar1);
    goto LAB_0001c64c;
  case 0x6e:
    *param_2 = 1;
    return iVar6 + 0x1c470;
  case 0x6f:
    break;
  case 0x70:
    puVar4 = DAT_0001c714;
    if (param_4[2] < 0xc) {
      puVar4 = DAT_0001c710;
    }
    goto LAB_0001c48c;
  case 0x71:
    break;
  case 0x72:
    uVar3 = DAT_0001c6e4;
    goto LAB_0001c234;
  case 0x73:
    uVar13 = FUN_0001f41c(param_4);
    uVar5 = param_4[9];
    iVar6 = (uint)uVar13 - uVar5;
    iVar10 = (int)((ulonglong)uVar13 >> 0x20) -
             (((int)uVar5 >> 0x1f) + (uint)((uint)uVar13 < uVar5));
    goto LAB_0001c4b8;
  case 0x74:
    *param_2 = 1;
    return iVar10 + 0x1c4dc;
  case 0x75:
    iVar6 = param_4[6];
    if (iVar6 == 0) {
      iVar6 = 7;
    }
    goto LAB_0001c4f4;
  case 0x76:
    break;
  case 0x77:
    iVar6 = param_4[6];
LAB_0001c4f4:
    iVar10 = iVar6 >> 0x1f;
LAB_0001c4b8:
    uVar12 = CONCAT44(iVar10,iVar6);
    iVar6 = 1;
    goto LAB_0001c3c0;
  case 0x78:
    uVar3 = DAT_0001c748;
LAB_0001c234:
    iVar6 = FUN_0001d7c0(uVar3,param_5);
LAB_0001c24c:
    iVar6 = FUN_0001be2c(param_1,100,iVar6,param_4,param_5);
    if (iVar6 == 0) {
      param_1 = 0;
    }
    *param_2 = iVar6;
    return param_1;
  case 0x79:
    uVar5 = param_4[5];
    FUN_00014484(uVar5 + DAT_0001c6fc,((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar5,DAT_0001c6fc),100,0)
    ;
    uVar5 = (int)extraout_r3_00 >> 0x1f;
    uVar12 = CONCAT44((extraout_r3_00 ^ uVar5) - (uVar5 + ((extraout_r2_00 ^ uVar5) < uVar5)),
                      (extraout_r2_00 ^ uVar5) - uVar5);
    goto LAB_0001c3bc;
  case 0x7a:
    if (param_4[8] < 0) goto LAB_0001c5f0;
    iVar10 = param_4[9];
    iVar6 = FUN_00013a14(iVar10,0xe10);
    FUN_00013c34(iVar10,0xe10);
    iVar10 = FUN_00013a14(extraout_r1_00,0x3c);
    iVar6 = FUN_000185a0(param_1,100,DAT_0001c734 + 0x1c64c,iVar6 * 100 + iVar10);
    goto LAB_0001c64c;
  }
  return 0;
}

// ---- FUN_0001c750 @ 0001c750 ----

void FUN_0001c750(void)

{
  undefined4 extraout_r12;
  
  (**(code **)(DAT_0001c780 + 0x1c764))();
  FUN_0001be2c(extraout_r12);
  return;
}

// ---- FUN_0001c784 @ 0001c784 ----

void FUN_0001c784(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = (int)param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_0001bbd4(0,&local_18);
  if (param_1 != (int *)0x0) {
    *param_1 = local_18;
    param_1[1] = iStack_14;
  }
  return;
}

// ---- FUN_0001c7ac @ 0001c7ac ----

void FUN_0001c7ac(void)

{
  FUN_0001cd20();
  return;
}

// ---- FUN_0001c7b4 @ 0001c7b4 ----

void FUN_0001c7b4(void)

{
  return;
}

// ---- FUN_0001c7b8 @ 0001c7b8 ----

void FUN_0001c7b8(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  uVar1 = FUN_0001c7b4();
  iVar2 = thunk_FUN_0001b7f0(6,uVar1,0,0,0,0,0,in_r3);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  FUN_00014ba8(iVar2);
  return;
}

// ---- FUN_0001c7f4 @ 0001c7f4 ----

void FUN_0001c7f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(0x76,param_1,0,0,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c824 @ 0001c824 ----

void FUN_0001c824(undefined4 param_1)

{
  software_interrupt(0);
  FUN_00014ba8(param_1,0);
  return;
}

// ---- FUN_0001c83c @ 0001c83c ----

void FUN_0001c83c(void)

{
  software_interrupt(0);
  return;
}

// ---- FUN_0001c84c @ 0001c84c ----

void FUN_0001c84c(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c860 @ 0001c860 ----

void FUN_0001c860(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c874 @ 0001c874 ----

void FUN_0001c874(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(3,param_1,param_2,param_3,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c8a8 @ 0001c8a8 ----

void FUN_0001c8a8(uint param_1,undefined4 ***param_2,int param_3)

{
  uint uVar1;
  undefined4 ***pppuVar2;
  undefined4 **ppuStack_c;
  
  pppuVar2 = param_2;
  if (param_3 == 0) {
    param_3 = 1;
    pppuVar2 = &ppuStack_c;
  }
  software_interrupt(0);
  uVar1 = param_1;
  if (pppuVar2 == &ppuStack_c) {
    uVar1 = param_1 & (int)param_1 >> 0x1f;
  }
  ppuStack_c = param_2;
  FUN_00014ba8(uVar1,pppuVar2,param_3,&ppuStack_c,param_1);
  return;
}

// ---- FUN_0001c8d8 @ 0001c8d8 ----

int FUN_0001c8d8(int param_1)

{
  int iVar1;
  int local_18 [4];
  
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[0] = param_1;
  iVar1 = FUN_0001bcc4(local_18);
  if (iVar1 != 0) {
    iVar1 = local_18[0];
  }
  return iVar1;
}

// ---- FUN_0001c908 @ 0001c908 ----

void FUN_0001c908(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c91c @ 0001c91c ----

void FUN_0001c91c(uint param_1)

{
  uint local_18 [3];
  undefined4 local_c;
  
  local_c = 0;
  local_18[1] = 0;
  local_18[0] = (uint)((ulonglong)DAT_0001c968 * (ulonglong)param_1 >> 0x32);
  local_18[2] = (param_1 - DAT_0001c96c * local_18[0]) * 1000;
  FUN_0001bcc4(local_18);
  return;
}

// ---- FUN_0001c970 @ 0001c970 ----

void FUN_0001c970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_0001b7f0(4,param_1,param_2,param_3,0,0,0,param_4);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001c9a4 @ 0001c9a4 ----

undefined4 FUN_0001c9a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_0001ee30(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_0001ca30 + 0x1c9d4) = 1;
    }
    iVar2 = DAT_0001ca34;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_0001ca38;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x1c9ec;
    *(int *)(param_1 + 0x58) = iVar1 + 0x1ca1c;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_0001ca3c + 0x1ca18);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_0001ca40 @ 0001ca40 ----

int FUN_0001ca40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(DAT_0001cad0 + 0x1ca60) + ~*(uint *)(DAT_0001cad0 + 0x1ca68) * 4;
  piVar4 = (int *)(param_1 + iVar3);
  iVar1 = param_1 + (*(int *)(DAT_0001cad0 + 0x1ca64) - 1U & -param_1 - 0x70U);
  piVar5 = piVar4;
  for (piVar2 = *(int **)(DAT_0001cad0 + 0x1ca5c); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar1 + 0x70 + piVar2[5];
    FUN_0001a664(iVar1 + 0x70 + piVar2[5],piVar2[1],piVar2[2]);
  }
  *(undefined4 *)(param_1 + iVar3) = *(undefined4 *)(DAT_0001cad4 + 0x1cab8);
  *(int **)(iVar1 + 0x6c) = piVar4;
  return iVar1;
}

// ---- FUN_0001cad8 @ 0001cad8 ----

void FUN_0001cad8(int param_1)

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
  uVar9 = *(uint *)(DAT_0001cc98 + 0x1caf0);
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
      iVar5 = *(int *)(DAT_0001cc9c + 0x1cb0c + DAT_0001ccbc);
      if (iVar5 != 0) {
        iVar7 = iVar5 - piVar6[2];
      }
    }
    else {
      piVar4 = piVar6;
      if (((iVar5 != 7) && (piVar4 = piVar2, iVar5 == DAT_0001cca0)) &&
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
    *(uint *)(DAT_0001cca4 + 0x1cb20) = uVar9;
  }
  iVar10 = DAT_0001cca8;
  if (piVar2 != (int *)0x0) {
    iVar5 = DAT_0001cca8 + 0x1cb3c;
    *(int *)(DAT_0001cca8 + 0x1cb40) = piVar2[2] + iVar7;
    *(int *)(iVar10 + 0x1cb44) = piVar2[4];
    *(int *)(iVar10 + 0x1cb48) = piVar2[5];
    *(int *)(iVar10 + 0x1cb4c) = piVar2[7];
    iVar7 = DAT_0001ccac;
    *(undefined4 *)(DAT_0001ccac + 0x1cb7c) = 1;
    *(int *)(iVar7 + 0x1cb70) = iVar5;
  }
  iVar7 = DAT_0001ccb0;
  uVar3 = *(uint *)(DAT_0001ccb0 + 0x1cb84);
  piVar2 = (int *)(DAT_0001ccb0 + 0x1cb80);
  uVar9 = uVar3;
  if (uVar3 < 4) {
    uVar9 = 4;
  }
  piVar6 = (int *)(DAT_0001ccb0 + 0x1cb78);
  if (uVar3 < 4) {
    *(uint *)(DAT_0001ccb0 + 0x1cb84) = uVar9;
  }
  iVar10 = (-(*piVar2 + *piVar6) & uVar3 - 1) + *piVar2;
  iVar5 = (*piVar6 - 8U & uVar3 - 1) + 8;
  *(int *)(iVar7 + 0x1cb80) = iVar10;
  *(int *)(iVar7 + 0x1cb88) = iVar5;
  iVar7 = DAT_0001ccb8;
  iVar8 = *(int *)(DAT_0001ccb4 + 0x1cbd0);
  uVar9 = iVar8 + 0x7b + iVar5 + iVar10 & 0xfffffffc;
  *(int *)(DAT_0001ccb8 + 0x1cbdc) = iVar8;
  *(uint *)(iVar7 + 0x1cbd8) = uVar9;
  if (uVar9 < 0xb5) {
    iVar7 = (int)&DAT_0001cc98 + DAT_0001ccc0;
  }
  else {
    iVar7 = 0;
    iVar5 = 3;
    iVar8 = 0x22;
    software_interrupt(0);
  }
  FUN_0001ca40(iVar7,uVar9,iVar5,iVar8);
  iVar7 = FUN_0001c9a4();
  if (-1 < iVar7) {
    return;
  }
  software_udf(0,0x1cc10);
  return;
}

// ---- FUN_0001ccf8 @ 0001ccf8 ----

undefined8 FUN_0001ccf8(void)

{
  uint uVar1;
  int iVar2;
  uint extraout_r3;
  
  iVar2 = (**(code **)(DAT_0001cd1c + 0x1cd0c))();
  uVar1 = extraout_r3;
  if (0x83 < extraout_r3) {
    uVar1 = 0;
  }
  return CONCAT44(*(undefined4 *)(*(int *)(iVar2 + -0x18) + 0x14),
                  DAT_0001ccf4 + 0x1ccec + (uint)*(ushort *)(DAT_0001ccf0 + 0x1ccdc + uVar1 * 2));
}

// ---- FUN_0001cd20 @ 0001cd20 ----

void FUN_0001cd20(void)

{
  do {
    software_interrupt(0);
  } while( true );
}

// ---- FUN_0001cd3c @ 0001cd3c ----

undefined8
FUN_0001cd3c(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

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
LAB_0001cf60:
    puVar9 = (undefined4 *)FUN_00014948();
    param_5 = 0;
    param_6 = 0;
    *puVar9 = 0x16;
    goto LAB_0001cf78;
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
        if ((uVar6 - 0x2b & 0xfffffffd) == 0) goto LAB_0001cdb4;
        uVar6 = 0;
        goto LAB_0001cddc;
      }
    }
    uVar21 = FUN_0001d698(param_1);
    uVar6 = (uint)uVar21;
    bVar19 = 0x1f < uVar6;
    if (uVar6 != 0x20) {
      bVar19 = 3 < uVar6 - 9;
    }
  } while (!bVar19 || (uVar6 == 0x20 || uVar6 - 9 == 4));
  if ((uVar6 - 0x2b & 0xfffffffd) == 0) {
LAB_0001cdb4:
    pbVar12 = *(byte **)(param_1 + 4);
    if (uVar6 == 0x2d) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = 0;
    }
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar21 = FUN_0001d698(param_1);
    }
    else {
      *(byte **)(param_1 + 4) = pbVar12 + 1;
      uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
    }
  }
  else {
    uVar6 = 0;
  }
LAB_0001cddc:
  uVar17 = DAT_0001d530;
  iVar11 = DAT_0001d52c;
  iVar5 = DAT_0001d528;
  uVar15 = DAT_0001d51c;
  uVar7 = (uint)uVar21;
  if (uVar7 == 0x30 && (param_2 & 0xffffffef) == 0) {
    pbVar12 = *(byte **)(param_1 + 4);
    if (pbVar12 == *(byte **)(param_1 + 0x68)) {
      uVar15 = FUN_0001d698(param_1);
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
        uVar21 = FUN_0001d698(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar12 + 1;
        uVar21 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar12);
      }
      uVar13 = (uint)*(byte *)(DAT_0001d560 + (int)uVar21 + 0x1d48d);
      if (0xf < uVar13) {
        if (*(int *)(param_1 + 0x74) < 0) {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = param_5;
            goto LAB_0001cf78;
          }
        }
        else {
          if (param_3 != 0) {
            param_5 = 0;
            param_6 = 0;
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
            goto LAB_0001cf78;
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_0001d64c(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        param_5 = 0;
        param_6 = 0;
        goto LAB_0001cf78;
      }
LAB_0001d374:
      pbVar14 = (byte *)0x3;
      param_2 = 0x10;
    }
    else {
      bVar19 = param_2 != 0;
      if (!bVar19) {
        pbVar14 = (byte *)0x5;
        param_2 = 8;
      }
      uVar13 = (uint)*(byte *)(DAT_0001d540 + uVar15 + 0x1d231);
      if (bVar19) goto LAB_0001d374;
    }
    bVar1 = pbVar14[DAT_0001d544 + 0x1d250];
    if (uVar13 < param_2) goto LAB_0001d254;
LAB_0001d3ec:
    uVar3 = 0;
LAB_0001d094:
    if (-1 < *(int *)(param_1 + 0x74)) goto LAB_0001d0a0;
LAB_0001d0ac:
    uVar15 = (uint)(uVar3 >> 0x20);
    uVar4 = uVar3;
    if (uVar15 <= param_6 && (uint)(param_5 <= (uint)uVar3) <= uVar15 - param_6) {
LAB_0001d0bc:
      uVar15 = (uint)uVar4 ^ uVar6;
      return CONCAT44((uVar6 ^ (uint)(uVar4 >> 0x20)) - (uVar6 + (uVar15 < uVar6)),uVar15 - uVar6);
    }
    if ((uVar6 + 1 & ~param_5 & 1) == 0) {
      if (uVar15 < param_6 || param_6 - uVar15 < (uint)((uint)uVar3 <= param_5)) goto LAB_0001d0bc;
      puVar9 = (undefined4 *)FUN_00014948();
      *puVar9 = 0x22;
      goto LAB_0001cf78;
    }
    puVar9 = (undefined4 *)FUN_00014948();
  }
  else {
    uVar18 = 0;
    uVar13 = (uint)*(byte *)(DAT_0001d518 + uVar7 + 0x1ce05);
    if (param_2 == 0) {
      if (9 < uVar13) {
LAB_0001cf3c:
        if (-1 < *(int *)(param_1 + 0x74)) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        }
        FUN_0001d64c(param_1,(int)((ulonglong)uVar21 >> 0x20),0,0);
        goto LAB_0001cf60;
      }
LAB_0001ce14:
      if (9 < uVar7 - 0x30) goto LAB_0001d3ec;
      uVar17 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar17 = (uVar7 + uVar17 * 10) - 0x30;
          if (pbVar14 != pbVar12) break;
          uVar7 = FUN_0001d698(param_1);
          uVar13 = uVar7 - 0x30;
          bVar20 = 8 < uVar13;
          bVar19 = uVar13 == 9;
          if (uVar13 < 10) {
            bVar20 = uVar15 <= uVar17;
            bVar19 = uVar17 == uVar15;
          }
          if (bVar20 && !bVar19) goto LAB_0001ce60;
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
LAB_0001ce60:
      uVar7 = DAT_0001d524;
      uVar15 = DAT_0001d520;
      uVar3 = (ulonglong)uVar17;
      if (9 < uVar13) goto LAB_0001d094;
      lVar2 = (ulonglong)uVar17 * 10;
      uVar17 = (int)uVar13 >> 0x1f;
      do {
        uVar3 = lVar2 + CONCAT44(uVar17,uVar13);
        uVar18 = (uint)uVar3;
        pbVar12 = *(byte **)(param_1 + 4);
        uVar16 = (uint)(uVar3 >> 0x20);
        if (pbVar12 == *(byte **)(param_1 + 0x68)) {
          uVar8 = FUN_0001d698(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar12 + 1;
          uVar8 = (uint)*pbVar12;
        }
        uVar13 = uVar8 - 0x30;
        if (9 < uVar13) goto LAB_0001d094;
        uVar17 = (int)uVar13 >> 0x1f;
        if (uVar7 <= uVar16 && (uint)(uVar18 <= uVar15) <= uVar7 - uVar16) {
          bVar1 = *(byte *)(DAT_0001d558 + uVar8 + 0x1d41d);
          goto LAB_0001d420;
        }
        uVar16 = (uVar16 + (uVar16 * 4 | uVar18 >> 0x1e) + (uint)CARRY4(uVar18 * 4,uVar18)) * 2 +
                 (uint)CARRY4(uVar18 * 5,uVar18 * 5);
        lVar2 = CONCAT44(uVar16,uVar18 * 10);
      } while (!CARRY4(uVar17,uVar16) && !CARRY4(uVar17 + uVar16,(uint)CARRY4(uVar13,uVar18 * 10)));
      bVar1 = *(byte *)(DAT_0001d55c + uVar8 + 0x1d43d);
LAB_0001d420:
      param_2 = 10;
      if (9 < bVar1) goto LAB_0001d094;
    }
    else {
      if (param_2 <= uVar13) goto LAB_0001cf3c;
      if (param_2 == 10) goto LAB_0001ce14;
      if ((param_2 - 1 & param_2) != 0) {
        pbVar12 = *(byte **)(param_1 + 0x68);
        do {
          while( true ) {
            pbVar14 = *(byte **)(param_1 + 4);
            uVar18 = param_2 * uVar18 + uVar13;
            if (pbVar14 != pbVar12) break;
            iVar10 = FUN_0001d698(param_1);
            uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x1cfad);
            bVar19 = uVar17 <= uVar18;
            if (uVar18 <= uVar17) {
              bVar19 = param_2 <= uVar13;
            }
            if (bVar19) goto LAB_0001cfec;
            pbVar12 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar14 + 1;
          uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x1cfb1);
        } while (uVar18 <= uVar17 && uVar13 < param_2);
LAB_0001cfec:
        iVar5 = DAT_0001d534;
        uVar3 = (ulonglong)uVar18;
        if (uVar13 < param_2) {
          lVar2 = (ulonglong)param_2 * (ulonglong)uVar18;
          do {
            pbVar12 = *(byte **)(param_1 + 4);
            uVar3 = lVar2 + (ulonglong)uVar13;
            uVar15 = (uint)(uVar3 >> 0x20);
            if (pbVar12 == *(byte **)(param_1 + 0x68)) {
              uVar17 = FUN_0001d698(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar12 + 1;
              uVar17 = (uint)*pbVar12;
            }
            uVar13 = (uint)*(byte *)(iVar5 + uVar17 + 0x1d00d);
            if (param_2 <= uVar13) goto LAB_0001d094;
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
          goto LAB_0001d10c;
        }
        goto LAB_0001d094;
      }
      bVar1 = *(byte *)(DAT_0001d554 + 0x1d3dc + (param_2 * 0x17 >> 5 & 7));
LAB_0001d254:
      iVar11 = DAT_0001d54c;
      iVar5 = DAT_0001d548;
      uVar17 = (uint)bVar1;
      uVar15 = 0;
      pbVar12 = *(byte **)(param_1 + 0x68);
      do {
        while( true ) {
          pbVar14 = *(byte **)(param_1 + 4);
          uVar15 = uVar13 | uVar15 << uVar17;
          if (pbVar14 != pbVar12) break;
          iVar10 = FUN_0001d698(param_1);
          uVar13 = (uint)*(byte *)(iVar5 + iVar10 + 0x1d26d);
          bVar19 = 0x7fffffe < uVar15;
          if (uVar15 < 0x8000000) {
            bVar19 = param_2 <= uVar13;
          }
          if (bVar19) goto LAB_0001d2b0;
          pbVar12 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar14 + 1;
        uVar13 = (uint)*(byte *)(iVar11 + (uint)*pbVar14 + 0x1d271);
      } while (uVar15 < 0x8000000 && uVar13 < param_2);
LAB_0001d2b0:
      iVar5 = DAT_0001d550;
      uVar7 = 0;
      uVar3 = (ulonglong)uVar15;
      if (param_2 <= uVar13) goto LAB_0001d094;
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
            uVar13 = FUN_0001d698(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar12 + 1;
            uVar13 = (uint)*pbVar12;
          }
          uVar13 = (uint)*(byte *)(iVar5 + uVar13 + 0x1d2f5);
          if (param_2 <= uVar13) goto LAB_0001d094;
        } while (uVar7 < uVar18 || uVar18 - uVar7 < (uint)(uVar15 <= uVar16));
      }
    }
LAB_0001d10c:
    iVar11 = DAT_0001d53c;
    iVar5 = DAT_0001d538;
    pbVar12 = *(byte **)(param_1 + 0x68);
    do {
      while( true ) {
        pbVar14 = *(byte **)(param_1 + 4);
        if (pbVar14 != pbVar12) break;
        iVar10 = FUN_0001d698(param_1);
        if (param_2 <= *(byte *)(iVar5 + iVar10 + 0x1d121)) goto LAB_0001d148;
        pbVar12 = *(byte **)(param_1 + 0x68);
      }
      *(byte **)(param_1 + 4) = pbVar14 + 1;
    } while (*(byte *)(iVar11 + (uint)*pbVar14 + 0x1d125) < param_2);
LAB_0001d148:
    puVar9 = (undefined4 *)FUN_00014948();
    *puVar9 = 0x22;
    if ((param_5 & 1) != 0) {
      uVar6 = 0;
      uVar4 = CONCAT44(param_6,param_5);
      uVar3 = CONCAT44(param_6,param_5);
      if (*(int *)(param_1 + 0x74) < 0) goto LAB_0001d0bc;
LAB_0001d0a0:
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      goto LAB_0001d0ac;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      uVar3 = CONCAT44(param_6,param_5);
      goto LAB_0001d0a0;
    }
    if (uVar6 != 0) {
      uVar4 = CONCAT44(param_6,param_5);
      goto LAB_0001d0bc;
    }
  }
  bVar19 = param_5 == 0;
  param_5 = param_5 - 1;
  param_6 = param_6 - bVar19;
  *puVar9 = 0x22;
LAB_0001cf78:
  return CONCAT44(param_6,param_5);
}

// ---- FUN_0001d564 @ 0001d564 ----

void FUN_0001d564(undefined1 *param_1,uint param_2)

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
  uVar2 = DAT_0001d648;
  if (param_2 != 0) {
    iVar4 = 0xe;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + 1;
      bVar1 = 9 < uVar3;
      uVar3 = (uint)((ulonglong)uVar3 * (ulonglong)DAT_0001d648 >> 0x23);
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

// ---- FUN_0001d64c @ 0001d64c ----

void FUN_0001d64c(int param_1,undefined4 param_2,uint param_3,int param_4)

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

// ---- FUN_0001d698 @ 0001d698 ----

int FUN_0001d698(int param_1)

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
    iVar3 = FUN_0001e668();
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

// ---- FUN_0001d7c0 @ 0001d7c0 ----

undefined8 FUN_0001d7c0(uint param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = (int)param_1 >> 0x10;
  uVar5 = param_1 & DAT_0001d8f8;
  if (param_1 == 0xe) {
    if (*param_2 != 0) {
      return CONCAT44(param_2,DAT_0001d914 + 0x1d8bc);
    }
    return CONCAT44(param_2,DAT_0001d8fc + 0x1d7ec);
  }
  bVar6 = iVar1 == 5;
  if (iVar1 < 6) {
    bVar6 = uVar5 == DAT_0001d8f8;
  }
  if (bVar6) {
    if (param_2[iVar1] == 0) {
      return CONCAT44(param_2,DAT_0001d918 + 0x1d8c8);
    }
    return CONCAT44(param_2,param_2[iVar1] + 8);
  }
  switch(iVar1) {
  case 1:
    if ((DAT_0001d900 & param_1) != 0) {
      return CONCAT44(param_2,DAT_0001d920 + 0x1d8e0);
    }
    pcVar3 = (char *)(DAT_0001d904 + 0x1d84c);
    break;
  case 2:
    if (0x31 < (int)uVar5) {
      return CONCAT44(param_2,DAT_0001d924 + 0x1d8ec);
    }
    pcVar3 = (char *)(DAT_0001d908 + 0x1d880);
    break;
  case 3:
  default:
switchD_0001d814_default:
    return CONCAT44(param_2,DAT_0001d91c + 0x1d8d4);
  case 4:
    goto switchD_0001d814_default;
  case 5:
    if ((DAT_0001d90c & param_1) != 0) {
      return CONCAT44(param_2,(int)&DAT_0001d8f8 + DAT_0001d928);
    }
    pcVar3 = (char *)(DAT_0001d910 + 0x1d89c);
  }
  for (; pcVar4 = pcVar3, uVar5 != 0; uVar5 = uVar5 - 1) {
    do {
      pcVar3 = pcVar4 + 1;
      cVar2 = *pcVar4;
      pcVar4 = pcVar3;
    } while (cVar2 != '\0');
  }
  if (iVar1 != 1) {
    if (*pcVar3 != '\0') {
      return CONCAT44(param_2[iVar1],pcVar3);
    }
    return CONCAT44(param_2,pcVar3);
  }
  return CONCAT44(param_2,pcVar3);
}

// ---- thunk_FUN_00020a60 @ 0001d954 ----

undefined8 thunk_FUN_00020a60(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00020afc & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_00020f90(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00014014(param_1,param_2,0,DAT_00020b00);
      uVar3 = FUN_00020a60((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_00020afc) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0001d958 @ 0001d958 ----

undefined4 FUN_0001d958(undefined1 *param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *extraout_r2;
  ulonglong uVar4;
  
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  if (param_1 != (undefined1 *)0x0) {
    if (0x7f < param_2) {
      uVar4 = (**(code **)(DAT_00020c24 + 0x20b3c))();
      uVar3 = (uint)(uVar4 >> 0x20);
      bVar1 = (byte)(uVar4 >> 0x20);
      if (**(int **)((int)uVar4 + -0x18) == 0) {
        if (uVar3 - 0xdf80 < 0x80) {
          *extraout_r2 = bVar1;
          return 1;
        }
      }
      else {
        if (uVar4 < 0x80000000000) {
          *extraout_r2 = (byte)(uVar3 >> 6) | 0xc0;
          extraout_r2[1] = ~((byte)~(byte)(((uVar3 & 0x3f) << 0x19) >> 0x18) >> 1);
          return 2;
        }
        if (uVar3 < 0xd800 || uVar3 - 0xe000 < 0x2000) {
          *extraout_r2 = (byte)(uVar3 >> 0xc) | 0xe0;
          extraout_r2[1] = (byte)((uVar3 << 0x14) >> 0x1a) | 0x80;
          extraout_r2[2] = bVar1 & 0x3f | 0x80;
          return 3;
        }
        if (uVar3 - 0x10000 < 0x100000) {
          *extraout_r2 = (byte)(uVar3 >> 0x12) | 0xf0;
          extraout_r2[1] = (byte)((uVar3 << 0xe) >> 0x1a) | 0x80;
          extraout_r2[2] = (byte)((uVar3 << 0x14) >> 0x1a) | 0x80;
          extraout_r2[3] = bVar1 & 0x3f | 0x80;
          return 4;
        }
      }
      puVar2 = (undefined4 *)FUN_00014948();
      *puVar2 = 0x54;
      return 0xffffffff;
    }
    *param_1 = (char)param_2;
  }
  return 1;
}

// ---- FUN_0001d968 @ 0001d968 ----

void FUN_0001d968(void)

{
  return;
}

// ---- FUN_0001d96c @ 0001d96c ----

void FUN_0001d96c(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];
  
  FUN_00017724(auStack_90);
  FUN_0001d968(0xffffffff);
  iVar2 = FUN_0001b694(DAT_0001da28 + 0x1d998);
  software_interrupt(0);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(DAT_0001da2c + 0x1d9b4))();
    software_interrupt(0);
    *(undefined4 *)(iVar3 + -0x24) = 0;
    *(int *)(iVar3 + -0x6c) = iVar3 + -0x70;
    *(int *)(iVar3 + -0x60) = iVar3;
    *(undefined4 *)(iVar3 + -0x28) = 0;
    *(int *)(iVar3 + -0x68) = iVar3 + -0x70;
    *(undefined4 *)(DAT_0001da30 + 0x1d9dc) = 0;
    iVar3 = DAT_0001da34;
    pcVar1 = (char *)(DAT_0001da34 + 0x1d9eb);
    *(undefined4 *)(DAT_0001da34 + 0x1d9ec) = 0;
    if (*pcVar1 != '\0') {
      *(undefined1 *)(iVar3 + 0x1d9eb) = 0xff;
    }
  }
  FUN_0001b78c(DAT_0001da38 + 0x1da04);
  FUN_0001d968(iVar2 == 0);
  FUN_00017774(auStack_90);
  FUN_00014ba8(iVar2);
  return;
}

// ---- FUN_0001da3c @ 0001da3c ----
void FUN_0001da3c(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  int **ppiVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  int *local_138;
  undefined1 auStack_134 [128];
  int local_b4 [36];
  
  iVar6 = DAT_0001ddc4 + 0x1da58;
  FUN_0001ac64(local_b4,0,0x8c);
  puVar9 = (uint *)param_1[0x24];
  piVar10 = (int *)param_1[1];
  iVar12 = param_1[0x23];
  FUN_0001c7b8(*param_1);
  FUN_000177fc(auStack_134);
  iVar11 = 1;
  do {
    if (((*puVar9 & 4) == 0) || (iVar1 = FUN_0001dff4(puVar9 + 2,iVar11), iVar1 == 0)) {
      uVar13 = FUN_0001dff4(auStack_134,iVar11);
      if ((int)uVar13 != 0) {
        if (iVar11 - 0x20U < 3) {
          local_b4[0] = 1;
          goto LAB_0001dab4;
        }
        uVar13 = FUN_00017810(iVar11,0,local_b4);
        if (local_b4[0] != 1) goto LAB_0001dab0;
      }
    }
    else {
LAB_0001dab0:
      local_b4[0] = 0;
LAB_0001dab4:
      uVar13 = FUN_00017810(iVar11,local_b4,0);
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x41);
  if (((*puVar9 & 0x80) != 0) &&
     (software_interrupt(0), local_138 = (int *)uVar13, (int)(int *)uVar13 < 0)) goto LAB_0001dbc0;
  if ((*puVar9 & 2) != 0) goto LAB_0001dbf8;
  do {
    piVar4 = (int *)(uVar13 >> 0x20);
    if ((*puVar9 & 1) == 0) {
LAB_0001db38:
      if ((iVar12 != 0) && (piVar5 = *(int **)(iVar12 + 8), piVar5 != (int *)0x0)) {
        do {
          piVar8 = piVar5;
          piVar5 = (int *)*piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
        do {
          uVar13 = CONCAT44(piVar4,piVar10);
          if ((int *)piVar8[3] == piVar10) {
            software_interrupt(0);
            if ((int)piVar10 < 0) goto LAB_0001dbc0;
            software_interrupt(0);
            local_138 = piVar10;
          }
          switch(piVar8[2]) {
          case 1:
LAB_0001dcd4:
            software_interrupt(0);
            break;
          case 2:
            local_138 = (int *)piVar8[4];
            if (piVar10 != local_138) {
              piVar5 = (int *)piVar8[3];
              if (piVar5 == local_138) {
                software_interrupt(0);
                piVar4 = (int *)0x2;
                software_interrupt(0);
                local_138 = piVar5;
              }
              else {
                software_interrupt(0);
                piVar4 = piVar5;
              }
              goto LAB_0001dd18;
            }
            uVar13 = CONCAT44(piVar4,0xfffffff7);
            goto LAB_0001dbc0;
          case 3:
            local_138 = piVar8 + 7;
            uVar13 = CONCAT44(piVar8[5],local_138) | 0x2000000000000;
            software_interrupt(0);
            if ((int)local_138 < 0) goto LAB_0001dbc0;
            piVar4 = (int *)piVar8[3];
            uVar13 = CONCAT44(piVar4,local_138);
            if (piVar4 != local_138) {
              software_interrupt(0);
              if (-1 < (int)local_138) goto LAB_0001dcd4;
              goto LAB_0001dbc0;
            }
            break;
          case 4:
            local_138 = piVar8 + 7;
            goto LAB_0001ddb0;
          case 5:
            local_138 = (int *)piVar8[3];
LAB_0001ddb0:
            software_interrupt(0);
LAB_0001dd18:
            uVar13 = CONCAT44(piVar4,local_138);
            if ((int)local_138 < 0) goto LAB_0001dbc0;
          }
          piVar8 = (int *)piVar8[1];
        } while (piVar8 != (int *)0x0);
      }
      software_interrupt(0);
      if ((*puVar9 & 8) == 0) {
        puVar2 = param_1 + 2;
      }
      else {
        puVar2 = puVar9 + 0x22;
      }
      FUN_0001bb64(2,puVar2,0);
      pcVar7 = (code *)puVar9[0x44];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = *(code **)(iVar6 + DAT_0001ddc8);
      }
      (*pcVar7)(param_1[0x22],param_1[0x25],param_1[0x26]);
      uVar14 = FUN_00014948();
      uVar13 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),-*(int *)uVar14);
    }
    else {
      software_interrupt(0);
      software_interrupt(0);
      if ((int)uVar13 == 0) {
        software_interrupt(0);
        software_interrupt(0);
        local_138 = (int *)0x0;
        goto LAB_0001db38;
      }
    }
LAB_0001dbc0:
    ppiVar3 = (int **)(uVar13 >> 0x20);
    local_138 = (int *)uVar13;
    piVar4 = (int *)-(int)local_138;
    if (local_138 != (int *)0x0) {
      ppiVar3 = &local_138;
      do {
        piVar4 = (int *)0x4;
        software_interrupt(0);
      } while ((int)piVar10 < 0);
    }
    local_138 = (int *)-(int)local_138;
    FUN_0001c7ac(0x7f,ppiVar3,piVar4);
LAB_0001dbf8:
    uVar13 = (ulonglong)puVar9[1] << 0x20;
    software_interrupt(0);
    local_138 = (int *)0x0;
  } while( true );
}

// ---- FUN_0001ddcc @ 0001ddcc ----

int FUN_0001ddcc(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_162c;
  undefined4 local_1628;
  int local_1624;
  undefined4 local_1620;
  undefined4 uStack_161c;
  undefined4 uStack_1618;
  undefined4 uStack_1614;
  undefined4 local_160c;
  undefined4 local_1608;
  undefined1 auStack_1604 [128];
  undefined4 local_1584;
  undefined4 local_1580;
  undefined1 *local_157c;
  undefined4 local_1578;
  undefined4 local_1574;
  undefined1 auStack_1570 [5456];
  
  local_162c = 0;
  FUN_0001f17c(1,&local_1628);
  local_1584 = param_2;
  local_1580 = param_3;
  if (param_4 == (undefined1 *)0x0) {
    FUN_0001ac64(auStack_1570,0,0x150);
    param_4 = auStack_1570;
  }
  local_1578 = param_5;
  local_1574 = param_6;
  iVar4 = DAT_0001df70 + 0x1de5c;
  local_1620 = *(undefined4 *)(DAT_0001df74 + 0x1de60);
  uStack_161c = *(undefined4 *)(DAT_0001df74 + 0x1de64);
  uStack_1618 = *(undefined4 *)(DAT_0001df74 + 0x1de68);
  uStack_1614 = *(undefined4 *)(DAT_0001df74 + 0x1de6c);
  local_157c = param_4;
  FUN_0001bb64(0,&local_1620,auStack_1604);
  FUN_0001b694(iVar4);
  iVar1 = FUN_00020938(&local_160c,0x80000);
  if (iVar1 == 0) {
    iVar3 = FUN_0001efa0(DAT_0001df78 + 0x1def4,&stack0xffffffe0,DAT_0001df7c,&local_160c);
    FUN_0001c7b8(local_1608);
    FUN_0001b78c(iVar4);
    if (iVar3 < 1) {
      local_162c = -iVar3;
    }
    else {
      iVar4 = FUN_0001c874(local_160c,&local_162c,4);
      if (iVar4 == 4) {
        local_1624 = iVar1;
        FUN_000176bc(iVar3,&local_1624,0);
      }
      else {
        local_162c = 0;
      }
    }
    FUN_0001c7b8(local_160c);
    if (param_1 != (int *)0x0 && local_162c == 0) {
      *param_1 = iVar3;
    }
  }
  else {
    FUN_0001b78c(iVar4);
    piVar2 = (int *)FUN_00014948();
    local_162c = *piVar2;
  }
  FUN_0001bb64(2,auStack_1604,0);
  FUN_0001f17c(local_1628,0);
  return local_162c;
}

// ---- FUN_0001df80 @ 0001df80 ----

undefined4 FUN_0001df80(void)

{
  return 0;
}

// ---- FUN_0001df88 @ 0001df88 ----

undefined4 FUN_0001df88(undefined4 param_1)

{
  FUN_0001ac64(param_1,0,0x150);
  return 0;
}

// ---- FUN_0001dfa0 @ 0001dfa0 ----

undefined4 FUN_0001dfa0(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  if ((param_2 & 0xffffff00) == 0) {
    *param_1 = param_2;
    uVar1 = 0;
  }
  else {
    uVar1 = 0x16;
  }
  return uVar1;
}

// ---- FUN_0001dfb4 @ 0001dfb4 ----

undefined4 FUN_0001dfb4(int param_1,undefined4 param_2)

{
  FUN_0001a664(param_1 + 8,param_2,0x80);
  return 0;
}

// ---- FUN_0001dfcc @ 0001dfcc ----

undefined4 FUN_0001dfcc(int param_1,undefined4 param_2)

{
  FUN_0001a664(param_1 + 0x88,param_2,0x80);
  return 0;
}

// ---- FUN_0001dff4 @ 0001dff4 ----

uint FUN_0001dff4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 1;
  if (uVar1 < 0x40) {
    uVar1 = *(uint *)(param_1 + (uVar1 >> 5) * 4) >> (uVar1 & 0x1f) & 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_0001e018 @ 0001e018 ----

uint * FUN_0001e018(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar2 = FUN_0001ad74(DAT_0001e1a4 + 0x1e030,*param_2,param_3,param_4,param_1,param_2,param_3);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_00014948();
    *puVar3 = 0x16;
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)thunk_FUN_0001647c(DAT_0001e1a8);
    if (puVar4 != (uint *)0x0) {
      FUN_0001ac64(puVar4,0,0x90);
      iVar2 = FUN_0001ad74(param_2,0x2b);
      if (iVar2 == 0) {
        if (*param_2 == 'r') {
          uVar6 = 8;
        }
        else {
          uVar6 = 4;
        }
        *puVar4 = uVar6;
      }
      uVar7 = FUN_0001ad74(param_2,0x65);
      uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        uVar5 = 2;
        software_interrupt(0);
      }
      if (*param_2 == 'a') {
        uVar5 = 3;
        software_interrupt(0);
        if ((param_1 & 0x400) == 0) {
          uVar5 = 4;
          software_interrupt(0);
        }
        *puVar4 = *puVar4 | 0x80;
      }
      puVar4[0xb] = (uint)(puVar4 + 0x26);
      puVar4[0xc] = 0x400;
      puVar4[0x14] = 0xffffffff;
      puVar4[0xf] = param_1;
      uVar1 = DAT_0001e1ac;
      if (((*puVar4 & 8) == 0) && (software_interrupt(0), uVar5 = uVar1, param_1 == 0)) {
        puVar4[0x14] = 10;
      }
      puVar4[8] = DAT_0001e1b0 + 0x1e15c;
      puVar4[9] = DAT_0001e1b4 + 0x1e168;
      puVar4[10] = DAT_0001e1b8 + 0x1e174;
      puVar4[3] = DAT_0001e1bc + 0x1e180;
      if (*(char *)(DAT_0001e1c0 + 0x1e18d) == '\0') {
        puVar4[0x13] = 0xffffffff;
      }
      puVar4 = (uint *)FUN_0001e810(puVar4,uVar5);
    }
  }
  return puVar4;
}

// ---- FUN_0001e1c4 @ 0001e1c4 ----

uint FUN_0001e1c4(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_0001ad74(param_1,0x2b);
  if (iVar2 == 0) {
    uVar3 = *param_1 - 0x72;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  iVar2 = FUN_0001ad74(param_1,0x78);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80;
  }
  iVar2 = FUN_0001ad74(param_1,0x65);
  bVar1 = *param_1;
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80000;
  }
  if (bVar1 != 0x72) {
    if (bVar1 == 0x77) {
      uVar3 = uVar3 | 0x240;
    }
    else if (bVar1 == 0x61) {
      uVar3 = uVar3 | 0x440;
    }
    else {
      uVar3 = uVar3 | 0x40;
    }
  }
  return uVar3;
}

// ---- FUN_0001e240 @ 0001e240 ----

int FUN_0001e240(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001e288 + 0x1e25c);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001e28c @ 0001e28c ----

undefined4 FUN_0001e28c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_0001e350 + 0x1e2a4))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = FUN_0001e240(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = FUN_0001e240(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = FUN_0001e240(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// ---- FUN_0001e354 @ 0001e354 ----

uint FUN_0001e354(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1 + 0x4c;
  do {
    uVar3 = *(uint *)(param_1 + 0x4c);
    uVar1 = FUN_0001e240(uVar2,uVar3,0);
  } while (uVar3 != uVar1);
  if ((uVar3 & 0x40000000) == 0) {
    return uVar1;
  }
  software_interrupt(0);
  if (uVar2 != 0xffffffda) {
    return uVar2;
  }
  software_interrupt(0);
  return 0xffffffda;
}

// ---- FUN_0001e3b0 @ 0001e3b0 ----

uint FUN_0001e3b0(int param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_9;
  
  iVar1 = param_1;
  local_9 = param_2;
  if ((*(int *)(param_1 + 0x10) != 0) || (iVar2 = FUN_0001e610(), iVar2 == 0)) {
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

// ---- FUN_0001e438 @ 0001e438 ----

void FUN_0001e438(int param_1)

{
  FUN_0001c7b4(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_0001e454 @ 0001e454 ----

uint FUN_0001e454(uint *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  
  local_1c = param_1[0xc];
  local_24 = param_3;
  if (local_1c != 0) {
    local_24 = param_3 - 1;
  }
  local_20 = param_1[0xb];
  piVar1 = (int *)local_20;
  uVar2 = local_1c;
  if (local_24 != 0) {
    piVar1 = &local_28;
    uVar2 = 2;
  }
  software_interrupt(0);
  local_28 = param_2;
  uVar2 = FUN_00014ba8(param_1[0xf],piVar1,uVar2);
  if ((int)uVar2 < 1) {
    if (uVar2 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0x20;
    }
    *param_1 = *param_1 | uVar2;
    uVar2 = 0;
  }
  else if (local_24 < uVar2) {
    puVar3 = (undefined1 *)param_1[0xb];
    param_1[2] = (uint)(puVar3 + (uVar2 - local_24));
    param_1[1] = (uint)puVar3;
    uVar2 = param_3;
    if (param_1[0xc] != 0) {
      param_1[1] = (uint)(puVar3 + 1);
      *(undefined1 *)(param_2 + param_3 + -1) = *puVar3;
    }
  }
  return uVar2;
}

// ---- FUN_0001e528 @ 0001e528 ----

int FUN_0001e528(uint *param_1,undefined4 param_2,int param_3)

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
    uVar1 = FUN_00014ba8(param_1[0xf],puVar5,iVar7);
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

// ---- FUN_0001e610 @ 0001e610 ----

undefined4 FUN_0001e610(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if ((*param_1 & 8) != 0) {
    *param_1 = *param_1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = param_1[0xb];
  param_1[7] = uVar1;
  param_1[5] = uVar1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = uVar1 + param_1[0xc];
  return 0;
}

// ---- FUN_0001e668 @ 0001e668 ----

uint FUN_0001e668(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_c;
  
  iVar2 = param_1;
  uStack_c = param_2;
  iVar1 = FUN_00020d1c();
  if ((iVar1 == 0) &&
     (iVar2 = (**(code **)(param_1 + 0x20))
                        (param_1,(int)&uStack_c + 3,1,*(code **)(param_1 + 0x20),iVar2), iVar2 == 1)
     ) {
    uStack_c = uStack_c >> 0x18;
  }
  else {
    uStack_c = 0xffffffff;
  }
  return uStack_c;
}

// ---- FUN_0001e6ac @ 0001e6ac ----

uint FUN_0001e6ac(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = FUN_0001e610(param_3), iVar3 != 0)) {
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
      if (uVar4 == 0) goto LAB_0001e758;
      uVar1 = uVar4 - 1;
    } while (*(char *)(param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    param_1 = param_1 + uVar4;
    uVar2 = param_2 - uVar4;
  }
LAB_0001e758:
  FUN_0001a664(*(undefined4 *)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// ---- FUN_0001e78c @ 0001e78c ----

int FUN_0001e78c(undefined4 param_1,int param_2,int param_3,int param_4)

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
    unaff_r8 = FUN_0001e28c(param_4);
  }
  iVar1 = FUN_0001e6ac(param_1,param_3 * param_2,param_4);
  if (unaff_r8 != 0) {
    FUN_0001e354(param_4);
  }
  if (param_3 * param_2 - iVar1 != 0) {
    iVar2 = FUN_00013808(iVar1,param_2);
  }
  return iVar2;
}

// ---- FUN_0001e810 @ 0001e810 ----

int FUN_0001e810(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00018558();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_0001857c();
  return param_1;
}

// ---- FUN_0001e83c @ 0001e83c ----

uint * FUN_0001e83c(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  if (((uint)param_1 & 3) == 0) {
LAB_0001e8b4:
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    puVar1 = param_1;
    if (((byte)*param_1 != param_2) && (3 < param_3)) {
      do {
        puVar3 = param_1 + 1;
        uVar2 = *param_1 ^ param_2 * 0x1010101;
        puVar1 = param_1;
        if ((uVar2 + DAT_0001e928 & ~uVar2 & DAT_0001e92c) != 0) goto LAB_0001e890;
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
      if (((uint)param_1 & 3) == 0) goto LAB_0001e8b4;
      puVar1 = param_1;
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
  }
LAB_0001e890:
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

// ---- FUN_0001e930 @ 0001e930 ----

uint * FUN_0001e930(uint *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
    uVar5 = (uint)param_2 & 3;
    uVar2 = DAT_0001e9e0;
    iVar3 = DAT_0001e9dc;
    while (DAT_0001e9dc = iVar3, DAT_0001e9e0 = uVar2, uVar5 != 0) {
      uVar5 = *param_2;
      *(char *)param_1 = (char)uVar5;
      if ((char)uVar5 == '\0') {
        return param_1;
      }
      uVar5 = (uint)((int)param_2 + 1) & 3;
      param_2 = (uint *)((int)param_2 + 1);
      param_1 = (uint *)((int)param_1 + 1);
      uVar2 = DAT_0001e9e0;
      iVar3 = DAT_0001e9dc;
    }
    uVar5 = *param_2;
    uVar4 = uVar5 + iVar3 & ~uVar5;
    while ((uVar4 & uVar2) == 0) {
      param_2 = param_2 + 1;
      *param_1 = uVar5;
      uVar5 = *param_2;
      param_1 = param_1 + 1;
      uVar4 = uVar5 + iVar3 & ~uVar5;
    }
  }
  uVar5 = *param_2;
  *(char *)param_1 = (char)uVar5;
  if ((char)uVar5 != '\0') {
    do {
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
      cVar1 = *(char *)param_2;
      *(char *)param_1 = cVar1;
    } while (cVar1 != '\0');
    return param_1;
  }
  return param_1;
}

// ---- FUN_0001e9e4 @ 0001e9e4 ----

uint * FUN_0001e9e4(uint *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint *puVar6;
  uint uVar7;
  
  if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
    puVar6 = param_2;
    if (((uint)param_2 & 3) != 0) {
      puVar4 = param_1;
      if (param_3 != 0) {
        do {
          puVar6 = (uint *)((int)param_2 + 1);
          uVar2 = *param_2;
          param_1 = (uint *)((int)puVar4 + 1);
          *(char *)puVar4 = (char)uVar2;
          if ((char)uVar2 == '\0') break;
          param_3 = param_3 - 1;
          if (((uint)puVar6 & 3) == 0) goto LAB_0001ea54;
          puVar4 = param_1;
          param_2 = puVar6;
        } while (param_3 != 0);
      }
      goto LAB_0001ea3c;
    }
LAB_0001ea54:
    uVar2 = DAT_0001eaf8;
    iVar3 = DAT_0001eaf4;
    puVar4 = param_1;
    if ((param_3 == 0) || ((char)*puVar6 == '\0')) goto LAB_0001ea3c;
    if (3 < param_3) {
      do {
        param_2 = puVar6 + 1;
        uVar7 = *puVar6;
        param_1 = puVar4;
        if ((uVar7 + iVar3 & ~uVar7 & uVar2) != 0) goto LAB_0001eab8;
        param_3 = param_3 - 4;
        param_1 = puVar4 + 1;
        *puVar4 = uVar7;
        puVar6 = param_2;
        puVar4 = param_1;
      } while (3 < param_3);
      goto LAB_0001eab0;
    }
  }
  else {
LAB_0001eab0:
    puVar6 = param_2;
    puVar4 = param_1;
    if (param_3 == 0) goto LAB_0001ea3c;
  }
LAB_0001eab8:
  pcVar5 = (char *)((int)puVar6 + -1);
  do {
    pcVar5 = pcVar5 + 1;
    cVar1 = *pcVar5;
    puVar6 = (uint *)((int)param_1 + 1);
    *(char *)param_1 = cVar1;
    puVar4 = param_1;
    if (cVar1 == '\0') break;
    param_3 = param_3 - 1;
    param_1 = puVar6;
    puVar4 = puVar6;
  } while (param_3 != 0);
LAB_0001ea3c:
  FUN_0001ac64(puVar4,0);
  return puVar4;
}

// ---- FUN_0001ebc8 @ 0001ebc8 ----

int FUN_0001ebc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  bool bVar7;
  uint local_40;
  int local_3c;
  int local_38;
  uint local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  iVar3 = DAT_0001edc0 + 0x1ebdc;
  if (param_4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
    iVar1 = 0;
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    if (DAT_0001edc4 < param_4[2]) {
      return 0x16;
    }
    puVar5 = &local_40;
    iVar1 = FUN_0001bbd4(param_3,puVar5);
    if (iVar1 != 0) {
      return 0x16;
    }
    bVar7 = *param_4 < local_40;
    local_40 = *param_4 - local_40;
    local_3c = param_4[1] - (local_3c + (uint)bVar7);
    local_38 = param_4[2] - local_38;
    if (local_38 < 0) {
      bVar7 = local_40 == 0;
      local_40 = local_40 - 1;
      local_3c = local_3c - (uint)bVar7;
      local_38 = local_38 + DAT_0001edc8;
    }
    iVar1 = local_3c;
    iVar4 = local_38;
    uVar6 = local_40;
    if (local_3c < 0) {
      return 0x6e;
    }
  }
  if (param_5 != 0) {
    param_5 = 1;
  }
  if (iVar1 + (uint)(0x7fffffff < uVar6) == 0) {
    if (puVar5 == (uint *)0x0) goto LAB_0001edb8;
LAB_0001ed14:
    puVar5 = &local_30;
    local_30 = uVar6;
    local_2c = iVar4;
  }
  else {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (uint *)0x0;
    }
    else {
      local_24 = iVar4 >> 0x1f;
      puVar2 = &local_30;
      local_30 = uVar6;
      local_28 = iVar4;
      local_2c = iVar1;
    }
    iVar1 = thunk_FUN_0001b7f0(DAT_0001edcc,param_1,param_5 << 7,param_2,puVar2,0,0);
    if (iVar1 != -0x26) goto LAB_0001ed6c;
    if (puVar5 != (uint *)0x0) {
      uVar6 = 0x7fffffff;
      goto LAB_0001ed14;
    }
LAB_0001edb8:
    puVar5 = (uint *)0x0;
  }
  iVar1 = thunk_FUN_0001b7f0(0xf0,param_1,param_5 << 7,param_2,puVar5,0,0);
  if (iVar1 == -0x26) {
    iVar1 = thunk_FUN_0001b7f0(0xf0,param_1,0,param_2,puVar5,0,0);
  }
LAB_0001ed6c:
  if (iVar1 == -0x6e || iVar1 == -4) {
    if (iVar1 == -4) {
      iVar1 = **(int **)(iVar3 + DAT_0001edd0);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      iVar1 = iVar1 << 2;
    }
    else {
      iVar1 = -iVar1;
    }
  }
  else if (iVar1 == -0x7d) {
    iVar1 = 0x7d;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

// ---- FUN_0001edd4 @ 0001edd4 ----

undefined4
FUN_0001edd4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  FUN_0001f17c(1,local_1c);
  uVar1 = FUN_0001ebc8(param_1,param_2,param_3,param_4,param_5);
  FUN_0001f17c(local_1c[0],0);
  return uVar1;
}

// ---- FUN_0001ee30 @ 0001ee30 ----
void FUN_0001ee30(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = _DAT_ffff0ffc;
  iVar3 = DAT_0001ef8c;
  if ((*(uint *)(DAT_0001ef5c + 0x1ee40) & 0x8000) == 0) {
    *(int *)(DAT_0001ef88 + 0x1ef10) = DAT_0001ef8c;
    *(int *)(DAT_0001ef90 + 0x1ef20) = iVar3 + -0x20;
    *(int *)(DAT_0001ef94 + 0x1ef30) = iVar3 + -0x40;
    if (iVar2 < 2) {
      pcVar1 = (code *)software_udf(0,0x1ef38);
      (*pcVar1)();
    }
    if (iVar2 == 2) {
      piVar4 = (int *)(DAT_0001ef98 + 0x1ef4c);
      iVar3 = DAT_0001ef9c + 0x1ef50;
LAB_0001eef0:
      *piVar4 = iVar3;
    }
  }
  else {
    *(int *)(DAT_0001ef60 + 0x1ee58) = DAT_0001ef64 + 0x1ee5c;
    *(int *)(DAT_0001ef68 + 0x1ee6c) = DAT_0001ef6c + 0x1ee70;
    for (piVar4 = *(int **)(DAT_0001ef70 + 0x1ee84); *piVar4 != 0; piVar4 = piVar4 + 2) {
      if (*piVar4 == 0xf) {
        pcVar5 = (char *)piVar4[1];
        if (((*pcVar5 == 'v') && (pcVar5[1] == '6')) && (9 < (byte)pcVar5[2] - 0x30)) {
          *(int *)(DAT_0001ef78 + 0x1eedc) = DAT_0001ef7c + 0x1eee0;
          piVar4 = (int *)(DAT_0001ef80 + 0x1eef0);
          iVar3 = DAT_0001ef84 + 0x1eef4;
          goto LAB_0001eef0;
        }
        break;
      }
    }
  }
  software_interrupt(0);
  return;
}

// ---- FUN_0001efa0 @ 0001efa0 ----

void FUN_0001efa0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_0001efec(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}

// ---- FUN_0001efec @ 0001efec ----

void FUN_0001efec(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- FUN_0001eff0 @ 0001eff0 ----

int FUN_0001eff0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001f038 + 0x1f00c);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001f13c @ 0001f13c ----

undefined4 FUN_0001f13c(void)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_0001f178 + 0x1f150);
  do {
    iVar1 = (*(code *)*puVar2)(0,0x7fffffff);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*extraout_r2 == 0);
  return 0x10;
}

// ---- FUN_0001f17c @ 0001f17c ----

undefined4 FUN_0001f17c(uint param_1)

{
  uint *puVar1;
  undefined1 extraout_r3;
  undefined8 uVar2;
  
  if (2 < param_1) {
    return 0x16;
  }
  uVar2 = (**(code **)(DAT_0001f1c0 + 0x1f19c))();
  puVar1 = (uint *)((ulonglong)uVar2 >> 0x20);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)*(byte *)((int)uVar2 + -0x50);
  }
  *(undefined1 *)((int)uVar2 + -0x50) = extraout_r3;
  return 0;
}

// ---- FUN_0001f1c8 @ 0001f1c8 ----

longlong FUN_0001f1c8(uint param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined *extraout_r2;
  uint extraout_r2_00;
  int extraout_r2_01;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  longlong lVar12;
  
  if (DAT_0001f3f0 <= (uint)(param_2 + DAT_0001f3ec) &&
      (uint)(param_1 <= DAT_0001f3e8) <= DAT_0001f3f0 - (param_2 + DAT_0001f3ec)) {
    return CONCAT44(param_2,0xffffffff);
  }
  lVar12 = FUN_00014484(param_1 + DAT_0001f3f4,param_2 - (uint)!CARRY4(param_1,DAT_0001f3f4),
                        DAT_0001f3f8,0);
  puVar7 = extraout_r2;
  if ((int)extraout_r2 < 0) {
    puVar7 = &DAT_00015180 + (int)extraout_r2;
    lVar12 = CONCAT44((int)((ulonglong)lVar12 >> 0x20) - (uint)((int)lVar12 == 0),(int)lVar12 + -1);
  }
  FUN_00014484((int)(lVar12 + 3),(int)((ulonglong)(lVar12 + 3) >> 0x20),7,0);
  uVar8 = extraout_r2_00;
  if ((int)extraout_r2_00 < 0) {
    uVar8 = extraout_r2_00 + 7;
  }
  iVar1 = FUN_00014484((int)lVar12,(int)((ulonglong)lVar12 >> 0x20),DAT_0001f3e0,DAT_0001f3e4);
  iVar6 = extraout_r2_01;
  if (extraout_r2_01 < 0) {
    iVar6 = extraout_r2_01 + 0x23ab1;
    iVar1 = iVar1 + -1;
  }
  iVar2 = FUN_00013a14(iVar6,DAT_0001f3fc);
  if (iVar2 == 4) {
    iVar2 = 3;
  }
  iVar6 = DAT_0001f400 * iVar2 + iVar6;
  iVar9 = (int)((longlong)iVar6 * (longlong)DAT_0001f404 >> 0x27) - (iVar6 >> 0x1f);
  if (iVar9 == 0x19) {
    iVar9 = 0x18;
  }
  iVar6 = DAT_0001f408 * iVar9 + iVar6;
  iVar3 = FUN_00013a14(iVar6,DAT_0001f40c);
  if (iVar3 == 4) {
    iVar3 = 3;
  }
  iVar6 = iVar3 * -0x16d + iVar6;
  if (iVar3 == 0) {
    uVar5 = (uint)(iVar2 == 0);
    if (iVar9 != 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 0;
  }
  if (iVar6 <= DAT_0001f410) {
    uVar5 = iVar6 + 0x3b + uVar5;
  }
  iVar11 = 0;
  lVar12 = (longlong)iVar1 * 400 + (longlong)(iVar2 * 100 + iVar3 + iVar9 * 4);
  if (DAT_0001f410 < iVar6) {
    uVar5 = iVar6 - 0x132;
  }
  pbVar10 = (byte *)(DAT_0001f414 + 0x1f330);
  while( true ) {
    if (iVar6 < (int)(uint)*pbVar10) break;
    iVar6 = iVar6 - (uint)*pbVar10;
    iVar11 = iVar11 + 1;
    pbVar10 = pbVar10 + 1;
  }
  if (9 < iVar11) {
    iVar11 = iVar11 + -0xc;
    lVar12 = lVar12 + 1;
  }
  iVar1 = (int)(lVar12 + (ulonglong)DAT_0001f418 >> 0x20);
  if (iVar1 == 0) {
    param_3[5] = (int)lVar12 + 100;
    param_3[4] = iVar11 + 2;
    param_3[7] = uVar5;
    param_3[3] = iVar6 + 1;
    param_3[6] = uVar8;
    uVar8 = FUN_00013a14(puVar7,0xe10);
    param_3[2] = uVar8;
    uVar4 = FUN_00013a14(puVar7,0x3c);
    FUN_00013c34(uVar4,0x3c);
    param_3[1] = extraout_r1;
    FUN_00013c34(puVar7,0x3c);
    *param_3 = extraout_r1_00;
    return (ulonglong)extraout_r1_00 << 0x20;
  }
  return CONCAT44(-iVar1,0xffffffff);
}

// ---- FUN_0001f41c @ 0001f41c ----

longlong FUN_0001f41c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  uVar3 = param_1[5];
  uVar4 = param_1[4];
  iVar2 = (int)uVar3 >> 0x1f;
  uVar1 = uVar3;
  if (0xb < uVar4) {
    uVar1 = (int)((longlong)(int)uVar4 * (longlong)DAT_0001f4cc >> 0x21) - ((int)uVar4 >> 0x1f);
    uVar4 = uVar4 + uVar1 * -0xc;
    if ((int)uVar4 < 0) {
      uVar1 = uVar1 - 1;
      uVar4 = uVar4 + 0xc;
    }
    iVar2 = iVar2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uVar3);
    uVar1 = uVar1 + uVar3;
  }
  local_1c = param_2;
  uStack_18 = param_3;
  lVar5 = FUN_0002067c(uVar1,iVar2,&local_1c,uVar3,param_1);
  iVar2 = FUN_00020ea0(uVar4,local_1c);
  return (longlong)param_1[1] * 0x3c +
         (longlong)param_1[2] * 0xe10 +
         (longlong)DAT_0001f4d0 * (longlong)(param_1[3] + -1) + lVar5 + iVar2 + (longlong)*param_1;
}

// ---- FUN_0001f4d4 @ 0001f4d4 ----

int FUN_0001f4d4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  while( true ) {
    uVar2 = *(byte *)*param_1 - 0x30;
    if (9 < uVar2) break;
    iVar1 = iVar1 * 10 + uVar2;
    *param_1 = (byte *)*param_1 + 1;
  }
  return iVar1;
}

// ---- FUN_0001f504 @ 0001f504 ----

int FUN_0001f504(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)*param_1;
  if (*pcVar4 == '-') {
    bVar1 = true;
    *param_1 = pcVar4 + 1;
  }
  else {
    bVar1 = false;
    if (*pcVar4 == '+') {
      *param_1 = pcVar4 + 1;
    }
  }
  iVar2 = FUN_0001f4d4(param_1);
  iVar2 = iVar2 * 0xe10;
  if (*(char *)*param_1 == ':') {
    *param_1 = (char *)*param_1 + 1;
    iVar3 = FUN_0001f4d4(param_1);
    iVar2 = iVar3 * 0x3c + iVar2;
    if (*(char *)*param_1 == ':') {
      *param_1 = (char *)*param_1 + 1;
      iVar3 = FUN_0001f4d4(param_1);
      iVar2 = iVar2 + iVar3;
    }
  }
  if (bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}

// ---- FUN_0001f5a4 @ 0001f5a4 ----

void FUN_0001f5a4(int *param_1,uint *param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)*param_1;
  uVar1 = (uint)*pbVar2;
  *param_2 = uVar1;
  if (uVar1 == 0x4d) {
    *param_1 = (int)(pbVar2 + 1);
    uVar1 = FUN_0001f4d4();
    iVar3 = *param_1;
    param_2[1] = uVar1;
    *param_1 = iVar3 + 1;
    uVar1 = FUN_0001f4d4(param_1);
    iVar3 = *param_1;
    param_2[2] = uVar1;
    *param_1 = iVar3 + 1;
    uVar1 = FUN_0001f4d4(param_1);
    param_2[3] = uVar1;
  }
  else {
    if (uVar1 == 0x4a) {
      *param_1 = (int)(pbVar2 + 1);
    }
    else {
      *param_2 = 0;
    }
    uVar1 = FUN_0001f4d4();
    param_2[1] = uVar1;
  }
  uVar1 = DAT_0001f650;
  if (*(char *)*param_1 == '/') {
    *param_1 = (int)((char *)*param_1 + 1);
    uVar1 = FUN_0001f504(param_1);
  }
  param_2[4] = uVar1;
  return;
}

// ---- FUN_0001f654 @ 0001f654 ----

void FUN_0001f654(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)*param_2 == '<') {
    *param_2 = (int)((char *)*param_2 + 1);
    iVar2 = 0;
    while( true ) {
      cVar1 = *(char *)(*param_2 + iVar2);
      if (cVar1 == '\0' || cVar1 == '>') break;
      if (iVar2 < 6) {
        *(char *)(param_1 + iVar2) = cVar1;
      }
      iVar2 = iVar2 + 1;
    }
    if (cVar1 != '\0') {
      *param_2 = *param_2 + 1;
    }
  }
  else {
    iVar2 = 0;
    while ((*(byte *)(*param_2 + iVar2) | 0x20) - 0x61 < 0x1a) {
      if (iVar2 < 6) {
        *(byte *)(param_1 + iVar2) = *(byte *)(*param_2 + iVar2);
      }
      iVar2 = iVar2 + 1;
    }
  }
  *param_2 = *param_2 + iVar2;
  if (5 < iVar2) {
    iVar2 = 6;
  }
  *(undefined1 *)(param_1 + iVar2) = 0;
  return;
}

// ---- FUN_0001f6ec @ 0001f6ec ----

uint FUN_0001f6ec(byte *param_1)

{
  return (uint)param_1[3] | (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 |
         (uint)param_1[2] << 8;
}

// ---- FUN_0001f70c @ 0001f70c ----

undefined8 FUN_0001f70c(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_2c;
  undefined4 uStack_28;
  
  local_2c = param_2;
  uStack_28 = param_3;
  uVar10 = FUN_0002067c(param_2,(int)param_2 >> 0x1f,&local_2c,param_4,param_1);
  iVar8 = DAT_0001f81c;
  iVar1 = (int)((ulonglong)uVar10 >> 0x20);
  uVar2 = (uint)uVar10;
  iVar6 = param_1[1];
  if (*param_1 == 0x4d) {
    iVar5 = param_1[2];
    iVar7 = param_1[3];
    uVar4 = FUN_00020ea0(iVar6 - 1U,local_2c);
    uVar3 = uVar4 + uVar2;
    iVar9 = iVar1 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    FUN_00014484(uVar3 + DAT_0001f820,iVar9 + (uint)CARRY4(uVar3,DAT_0001f820),DAT_0001f824,0);
    iVar1 = FUN_00013a14(extraout_r2,iVar8);
    iVar7 = iVar7 - iVar1;
    if (iVar7 < 0) {
      iVar7 = iVar7 + 7;
    }
    if (iVar5 == 5) {
      if (iVar6 != 2) {
        local_2c = DAT_0001f828 >> (iVar6 - 1U & 0xff) & 1;
      }
      if (iVar6 != 2) {
        iVar1 = local_2c + 0x1e;
      }
      else {
        iVar1 = local_2c + 0x1c;
      }
      if (iVar1 <= iVar7 + 0x1c) {
        iVar5 = 4;
      }
    }
    uVar2 = iVar8 * ((iVar5 + -1) * 7 + iVar7);
    uVar4 = uVar2 + uVar3;
    iVar8 = iVar9 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  }
  else {
    if ((*param_1 == 0x4a) && ((iVar6 < 0x3c || (local_2c == 0)))) {
      iVar6 = iVar6 + -1;
    }
    uVar3 = DAT_0001f81c * iVar6;
    uVar4 = uVar3 + uVar2;
    iVar8 = iVar1 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  }
  uVar2 = param_1[4];
  return CONCAT44(iVar8 + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar2,uVar4),uVar2 + uVar4);
}

// ---- FUN_0001f82c @ 0001f82c ----

void FUN_0001f82c(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  undefined8 uVar16;
  byte *local_148;
  byte *local_144;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [24];
  undefined1 auStack_120 [260];
  
  local_148 = (byte *)FUN_000209d0(DAT_0001fef4 + 0x1f840);
  iVar12 = DAT_0001fef8 + 0x1f850;
  if (local_148 == (byte *)0x0) {
    local_148 = (byte *)(DAT_0001fefc + 0x1f860);
  }
  else if (*local_148 == 0) {
    local_148 = (byte *)(DAT_0001ff50 + 0x1fac0);
  }
  if ((*(int *)(DAT_0001ff00 + 0x1f86c) != 0) && (iVar4 = FUN_0001ae6c(local_148), iVar4 == 0)) {
    return;
  }
  iVar6 = DAT_0001ff08;
  iVar4 = DAT_0001ff04;
  puVar8 = (undefined4 *)(DAT_0001ff08 + 0x1f888);
  *(undefined4 *)(DAT_0001ff04 + 0x1f884) = 0;
  *puVar8 = 0;
  *(undefined4 *)(iVar4 + 0x1f888) = 0;
  *(undefined4 *)(iVar6 + 0x1f88c) = 0;
  *(undefined4 *)(iVar4 + 0x1f88c) = 0;
  *(undefined4 *)(iVar6 + 0x1f890) = 0;
  *(undefined4 *)(iVar4 + 0x1f890) = 0;
  *(undefined4 *)(iVar6 + 0x1f894) = 0;
  *(undefined4 *)(iVar4 + 0x1f894) = 0;
  *(undefined4 *)(iVar6 + 0x1f898) = 0;
  if (*(int *)(DAT_0001ff0c + 0x1f8b8) != 0) {
    FUN_000169b8(*(int *)(DAT_0001ff0c + 0x1f8b8),*(undefined4 *)(DAT_0001ff54 + 0x1fae4));
  }
  uVar2 = FUN_0001aeb4(local_148);
  if (DAT_0001ff10 < uVar2) {
    uVar2 = 3;
    local_148 = (byte *)(DAT_0001ff14 + 0x1f8e4);
  }
  puVar10 = (uint *)(DAT_0001ff18 + 0x1f8f0);
  uVar9 = *puVar10;
  if (uVar9 <= uVar2) {
    if (uVar2 < uVar9 << 1) {
      if (DAT_0001ff1c < uVar9 * 2) {
        *puVar10 = DAT_0001ff1c;
      }
      else {
        *puVar10 = uVar9 * 2;
      }
    }
    else {
      *puVar10 = uVar2 + 1;
    }
    uVar3 = thunk_FUN_0001647c(*(undefined4 *)(DAT_0001ff20 + 0x1f928));
    *(undefined4 *)(DAT_0001ff24 + 0x1f934) = uVar3;
  }
  if (*(int *)(DAT_0001ff28 + 0x1f940) != 0) {
    FUN_0001a664(*(int *)(DAT_0001ff28 + 0x1f940),local_148,uVar2 + 1);
  }
  if (*local_148 != 0x3a) {
    local_144 = local_148;
    uVar3 = FUN_0001f654(auStack_138,&local_144);
    if ((local_144 != local_148) &&
       (((((*local_144 - 0x2b & 0xfd) == 0 || (*local_144 - 0x30 < 10)) ||
         (iVar4 = FUN_0001ae6c(uVar3,DAT_0001ff58 + 0x1fb00), iVar4 == 0)) ||
        (iVar4 = FUN_0001ae6c(auStack_138,DAT_0001ff5c + 0x1fb18), iVar4 == 0)))) {
      *(undefined4 *)(DAT_0001ff2c + 0x1f9a0) = 0;
      if (local_148 == (byte *)0x0) {
        local_148 = (byte *)(DAT_0001ffc8 + 0x1fec0);
      }
      goto LAB_0001f9ac;
    }
  }
  if (*local_148 == 0x3a) {
    local_148 = local_148 + 1;
  }
  if (*local_148 - 0x2e < 2) {
    if (((*(char *)(DAT_0001ff60 + 0x1fb56) != '\0') &&
        (iVar4 = FUN_0001ae6c(local_148,DAT_0001ff70 + 0x1fba0), iVar4 != 0)) ||
       (iVar6 = FUN_00020e04(local_148,DAT_0001ff64 + 0x1fb6c), iVar6 == 0)) goto LAB_0001fb74;
LAB_0001fc4c:
    if ((0x2b < *(uint *)(DAT_0001ff7c + 0x1fc58)) &&
       (iVar4 = FUN_0001a968(iVar6,DAT_0001ff8c + 0x1fc9c,4), iVar4 == 0)) {
      *(int *)(DAT_0001ff90 + 0x1fcb4) = iVar6;
      if (*(char *)(iVar6 + 4) == '1') {
        uVar3 = 2;
        *(int *)(DAT_0001ffc0 + 0x1fe4c) = iVar6 + 0x2c;
      }
      else {
        pbVar7 = (byte *)FUN_0001a664(auStack_140,DAT_0001ff94 + 0x1fcd0,6);
        iVar14 = iVar6 + 0x14;
        iVar4 = 0;
        do {
          uVar16 = FUN_0001f6ec(iVar14,iVar4);
          iVar14 = iVar14 + 4;
          iVar4 = (int)uVar16 * (uint)*pbVar7 + (int)((ulonglong)uVar16 >> 0x20);
          pbVar7 = pbVar7 + 1;
        } while (iVar6 + 0x2c != iVar14);
        *(int *)(DAT_0001ff98 + 0x1fd14) = iVar6 + iVar4 + 0x58;
        uVar3 = 3;
      }
      iVar4 = *(int *)(DAT_0001ff9c + 0x1fd24);
      uVar16 = FUN_0001f6ec(iVar4 + -0xc,uVar3);
      *(int *)(DAT_0001ffa0 + 0x1fd3c) =
           iVar4 + ((int)uVar16 << ((uint)((ulonglong)uVar16 >> 0x20) & 0xff));
      uVar16 = FUN_0001f6ec(iVar4 + -0xc);
      *(int *)(DAT_0001ffa4 + 0x1fd54) = (int)((ulonglong)uVar16 >> 0x20) + (int)uVar16;
      uVar16 = FUN_0001f6ec(iVar4 + -8);
      uVar9 = (int)uVar16 * 6 + (int)((ulonglong)uVar16 >> 0x20);
      *(uint *)(DAT_0001ffa8 + 0x1fd74) = uVar9;
      uVar16 = FUN_0001f6ec(iVar4 + -4);
      uVar2 = (uint)((ulonglong)uVar16 >> 0x20);
      *(uint *)(DAT_0001ffac + 0x1fd88) = uVar9 + (int)uVar16;
      iVar4 = DAT_0001ffb4;
      if (*(char *)(iVar6 + *(int *)(DAT_0001ffb0 + 0x1fd94) + -1) != '\n') {
        piVar11 = *(int **)(iVar12 + DAT_0001ff34);
        piVar11[1] = 0;
        *(undefined4 *)(iVar4 + 0x1fdcc) = 0;
        iVar4 = DAT_0001ff38;
        *piVar11 = 0;
        iVar6 = DAT_0001ff40;
        piVar15 = *(int **)(iVar12 + iVar4);
        *piVar15 = 0;
        iVar4 = DAT_0001ffb8;
        piVar13 = *(int **)(iVar12 + iVar6);
        *piVar13 = 0;
        for (; uVar2 < uVar9; uVar2 = uVar2 + 6) {
          if (*(char *)(uVar2 + 4) == '\0') {
            if (*piVar11 == 0) {
              *piVar11 = uVar9 + *(byte *)(uVar2 + 5);
              uVar16 = FUN_0001f6ec(uVar2);
              uVar2 = (uint)((ulonglong)uVar16 >> 0x20);
              *piVar15 = -(int)uVar16;
            }
          }
          else if (piVar11[1] == 0) {
            piVar11[1] = uVar9 + *(byte *)(uVar2 + 5);
            uVar16 = FUN_0001f6ec(uVar2);
            uVar2 = (uint)((ulonglong)uVar16 >> 0x20);
            *(int *)(iVar4 + 0x1fdf4) = -(int)uVar16;
            *piVar13 = 1;
          }
        }
        if (*piVar11 == 0) {
          iVar12 = piVar11[1];
          if (iVar12 == 0) {
            iVar12 = DAT_0001ffc4 + 0x1feb4;
          }
          *piVar11 = iVar12;
        }
        if (*piVar13 != 0) {
          return;
        }
        iVar12 = *piVar15;
        piVar11[1] = *piVar11;
        *(int *)(DAT_0001ffbc + 0x1fe38) = iVar12;
        return;
      }
      for (pcVar5 = (char *)(iVar6 + *(int *)(DAT_0001ffb0 + 0x1fd94) + -2); *pcVar5 != '\n';
          pcVar5 = pcVar5 + -1) {
      }
      local_148 = (byte *)(pcVar5 + 1);
      goto LAB_0001f9ac;
    }
    FUN_000169b8(iVar6,*(undefined4 *)(DAT_0001ff80 + 0x1fc70));
    local_148 = (byte *)(DAT_0001ff84 + 0x1fc7c);
    puVar8 = (undefined4 *)(DAT_0001ff88 + 0x1fc88);
  }
  else {
    uVar2 = FUN_0001aeb4();
    if ((uVar2 < 0x100) && (iVar4 = FUN_0001ad74(local_148,0x2e), iVar4 == 0)) {
      FUN_0001a664(auStack_120,local_148,uVar2 + 1);
      auStack_120[uVar2] = 0;
      pcVar5 = (char *)(DAT_0001ff74 + 0x1fc00);
      iVar4 = DAT_0001ff78 + 0x1fc04;
      do {
        iVar14 = FUN_0001aeb4(pcVar5);
        iVar6 = (int)auStack_120 - iVar14;
        FUN_0001a664(iVar6,pcVar5,iVar14);
        iVar6 = FUN_00020e04(iVar6,iVar4);
        pcVar5 = pcVar5 + iVar14 + 1;
        if (iVar6 != 0) goto LAB_0001fc4c;
      } while (*pcVar5 != '\0');
    }
LAB_0001fb74:
    local_148 = (byte *)(DAT_0001ff68 + 0x1fb80);
    puVar8 = (undefined4 *)(DAT_0001ff6c + 0x1fb8c);
  }
  *puVar8 = 0;
LAB_0001f9ac:
  uVar3 = FUN_0001f654(DAT_0001ff30 + 0x1f9c0,&local_148);
  puVar8 = *(undefined4 **)(iVar12 + DAT_0001ff34);
  *puVar8 = uVar3;
  iVar4 = FUN_0001f504(&local_148);
  piVar11 = *(int **)(iVar12 + DAT_0001ff38);
  *piVar11 = iVar4;
  pcVar5 = (char *)FUN_0001f654(DAT_0001ff3c + 0x1f9f0,&local_148);
  iVar4 = DAT_0001ff40;
  cVar1 = *pcVar5;
  puVar8[1] = pcVar5;
  if (cVar1 == '\0') {
    iVar6 = *piVar11;
    **(undefined4 **)(iVar12 + iVar4) = 0;
  }
  else {
    **(undefined4 **)(iVar12 + iVar4) = 1;
    if (((*local_148 - 0x2b & 0xfd) == 0) || (*local_148 - 0x30 < 10)) {
      iVar6 = FUN_0001f504(&local_148);
    }
    else {
      iVar6 = *piVar11 + -0xe10;
    }
  }
  *(int *)(DAT_0001ff44 + 0x1fa54) = iVar6;
  if (*local_148 == 0x2c) {
    local_148 = local_148 + 1;
    FUN_0001f5a4(&local_148,DAT_0001ff48 + 0x1fa78);
  }
  if (*local_148 == 0x2c) {
    local_148 = local_148 + 1;
    FUN_0001f5a4(&local_148,DAT_0001ff4c + 0x1faa0);
  }
  return;
}

// ---- FUN_000205a0 @ 000205a0 ----

int FUN_000205a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = DAT_00020658;
  iVar3 = *(int *)(param_1 + 0x28);
  FUN_0001b694(DAT_00020654 + 0x205b8);
  FUN_0001f82c();
  if (((iVar3 != DAT_0002065c + 0x205cc) &&
      (piVar2 = *(int **)(iVar1 + 0x205c8 + DAT_00020660), *piVar2 != iVar3)) &&
     (piVar2[1] != iVar3)) {
    if (*(int *)(DAT_00020664 + 0x205fc) == 0) {
      iVar3 = DAT_00020674 + 0x20648;
    }
    else if ((uint)(*(int *)(DAT_0002066c + 0x2061c) - *(int *)(DAT_00020668 + 0x20610)) <=
             (uint)(iVar3 - *(int *)(DAT_00020668 + 0x20610))) {
      iVar3 = (int)&DAT_00020654 + DAT_00020678;
    }
  }
  FUN_0001b78c(DAT_00020670 + 0x20634);
  return iVar3;
}

// ---- FUN_0002067c @ 0002067c ----

longlong FUN_0002067c(uint param_1,uint param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_1c;
  
  iVar3 = DAT_000207c8;
  uVar2 = DAT_000207c4;
  uVar5 = param_1 - 2;
  if (param_2 == param_1 < 2 && (uint)(0x88 < uVar5) <= param_2 - (param_1 < 2)) {
    iVar7 = (int)(param_1 - 0x44) >> 2;
    if ((param_1 & 3) == 0) {
      if (param_3 != (uint *)0x0) {
        uVar5 = 1;
      }
      iVar7 = iVar7 + -1;
      if (param_3 == (uint *)0x0) goto LAB_000206c0;
    }
    else {
      if (param_3 == (uint *)0x0) goto LAB_000206c0;
      uVar5 = 0;
    }
    *param_3 = uVar5;
LAB_000206c0:
    return (longlong)(int)(uVar2 * (param_1 - 0x46) + iVar3 * iVar7);
  }
  if (param_3 == (uint *)0x0) {
    param_3 = &local_1c;
  }
  iVar8 = param_2 - (param_1 < 100);
  local_1c = param_2;
  iVar7 = FUN_00014484(param_1 - 100,iVar8,400,0,param_1);
  if ((int)extraout_r2 < 0) {
    iVar7 = iVar7 + -1;
    uVar5 = extraout_r2 + 400;
  }
  else {
    uVar5 = extraout_r2;
    if (extraout_r2 == 0) {
      uVar6 = 1;
      iVar4 = 0;
      uVar5 = 0;
      goto LAB_0002076c;
    }
  }
  if ((int)uVar5 < 200) {
    if (99 < (int)uVar5) {
      iVar4 = 1;
      uVar5 = uVar5 - 100;
      goto LAB_00020748;
    }
    iVar4 = 0;
  }
  else {
    if ((int)uVar5 < 300) {
      iVar4 = 2;
      uVar5 = uVar5 - 200;
    }
    else {
      iVar4 = 3;
      uVar5 = uVar5 - 300;
    }
LAB_00020748:
    if (uVar5 == 0) {
      uVar6 = 0;
      uVar5 = 0;
      goto LAB_0002076c;
    }
  }
  uVar6 = (uint)((uVar5 & 3) == 0);
  uVar5 = uVar5 >> 2;
LAB_0002076c:
  *param_3 = uVar6;
  lVar1 = (ulonglong)uVar2 * (ulonglong)(param_1 - 100);
  return (longlong)(int)(((iVar7 * 0x61 + iVar4 * 0x18) - uVar6) + uVar5) * (longlong)iVar3 +
         CONCAT44(uVar2 * iVar8 + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1) +
         (ulonglong)DAT_000207cc;
}

// ---- FUN_000207d0 @ 000207d0 ----

int FUN_000207d0(uint *param_1,uint *param_2,uint *param_3,int *param_4)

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
    iVar1 = thunk_FUN_0001b7f0(DAT_000208fc,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_00020848;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_00020900;
  puVar3 = param_2;
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0xa2;
    param_1 = puVar4;
    puVar3 = puVar4;
    puVar4 = (uint *)0x0;
  }
  local_38 = unaff_r4;
  local_34 = uVar8;
  iVar1 = thunk_FUN_0001b7f0(uVar2,param_1,puVar3,puVar4,puVar4,0,0);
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
LAB_00020848:
  return -iVar1;
}

// ---- FUN_00020938 @ 00020938 ----

int FUN_00020938(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_0001c860();
    return iVar1;
  }
  software_interrupt(0);
  if (param_1 == -0x26) {
    iVar1 = FUN_0001c860(0xffffffda);
    if (iVar1 == 0) {
      if ((param_2 & 0x80000) != 0) {
        software_interrupt(0);
        software_interrupt(0);
      }
      if ((param_2 & 0x800) == 0) {
        iVar1 = 0;
      }
      else {
        software_interrupt(0);
        software_interrupt(0);
      }
    }
    return iVar1;
  }
  iVar1 = FUN_00014ba8();
  return iVar1;
}

// ---- FUN_000209d0 @ 000209d0 ----

int FUN_000209d0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  pcVar1 = (char *)FUN_0001ad94(param_1,0x3d);
  iVar4 = (int)pcVar1 - param_1;
  if (((iVar4 != 0) && (*pcVar1 == '\0')) &&
     (iVar2 = **(int **)(DAT_00020a58 + 0x209f0 + DAT_00020a5c), iVar2 != 0)) {
    piVar3 = (int *)(iVar2 + -4);
    while( true ) {
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) break;
      iVar2 = FUN_0001af4c(param_1,*piVar3,iVar4);
      if ((iVar2 == 0) && (*(char *)(*piVar3 + iVar4) == '=')) {
        return *piVar3 + iVar4 + 1;
      }
    }
  }
  return 0;
}

// ---- FUN_00020a60 @ 00020a60 ----

undefined8 FUN_00020a60(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_00020afc & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_00020f90(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00014014(param_1,param_2,0,DAT_00020b00);
      uVar3 = FUN_00020a60((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_00020afc) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_00020c28 @ 00020c28 ----

void FUN_00020c28(void)

{
  software_interrupt(0);
  FUN_00014ba8();
  return;
}

// ---- FUN_00020c3c @ 00020c3c ----

void FUN_00020c3c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    if (-1 < *(int *)(param_1 + 0x4c)) {
      FUN_0001e28c();
    }
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c)) {
      (**(code **)(param_1 + 0x24))(param_1,0,0,*(code **)(param_1 + 0x24),iVar1,param_2);
    }
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 4) - *(int *)(param_1 + 8);
      (**(code **)(param_1 + 0x28))(param_1,*(code **)(param_1 + 0x28),iVar1,iVar1 >> 0x1f,1);
    }
  }
  return;
}

// ---- FUN_00020cac @ 00020cac ----

void FUN_00020cac(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00018558();
  iVar2 = DAT_00020d0c + 0x20cc4;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    FUN_00020c3c(iVar3);
  }
  FUN_00020c3c(**(undefined4 **)(iVar2 + DAT_00020d10));
  FUN_00020c3c(**(undefined4 **)(iVar2 + DAT_00020d14));
  FUN_00020c3c(**(undefined4 **)(iVar2 + DAT_00020d18));
  return;
}

// ---- FUN_00020d1c @ 00020d1c ----

uint FUN_00020d1c(uint *param_1)

{
  uint uVar1;
  
  param_1[0x12] = param_1[0x12] - 1 | param_1[0x12];
  if (param_1[5] != param_1[7]) {
    (*(code *)param_1[9])(param_1,0);
  }
  uVar1 = *param_1;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((uVar1 & 4) != 0) {
    *param_1 = uVar1 | 0x20;
    return 0xffffffff;
  }
  uVar1 = uVar1 & 0x10;
  if (uVar1 != 0) {
    uVar1 = 0xffffffff;
  }
  param_1[2] = param_1[0xb] + param_1[0xc];
  param_1[1] = param_1[0xb] + param_1[0xc];
  return uVar1;
}

// ---- FUN_00020da4 @ 00020da4 ----

int FUN_00020da4(int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_20 [8];
  int local_18;
  
  FUN_0001bbd4(0,auStack_20);
  uVar2 = local_18 * 0x10001 ^ param_1 + ((uint)auStack_20 >> 4);
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    *pcVar1 = ((byte)uVar2 & 0xf) + 0x41 + ((byte)uVar2 & 0x10) * '\x02';
    uVar2 = uVar2 >> 5;
  } while ((char *)(param_1 + 5) != pcVar1);
  return param_1;
}

// ---- FUN_00020e04 @ 00020e04 ----

int FUN_00020e04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_78 [48];
  undefined4 local_48;
  
  software_interrupt(0);
  iVar1 = FUN_00014ba8(param_1,DAT_00020e9c);
  if (-1 < iVar1) {
    software_interrupt(0);
    iVar2 = FUN_00014ba8(iVar1,auStack_78);
    if (iVar2 == 0) {
      iVar1 = FUN_000168c0(0,local_48,1,1,iVar1);
      *param_2 = local_48;
    }
    else {
      iVar1 = -1;
    }
    software_interrupt(0);
    if (iVar1 != -1) {
      return iVar1;
    }
  }
  return 0;
}

// ---- FUN_00020ea0 @ 00020ea0 ----

undefined * FUN_00020ea0(int param_1,int param_2)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  
  bVar2 = param_2 < 0;
  bVar3 = param_2 != 0;
  if (bVar3) {
    bVar2 = param_1 + -1 < 0;
  }
  puVar1 = *(undefined **)(DAT_00020ec4 + 0x20eb8 + param_1 * 4);
  if ((bVar3 && param_1 != 1) && bVar2 == (bVar3 && SBORROW4(param_1,1))) {
    puVar1 = &DAT_00015180 + (int)puVar1;
  }
  return puVar1;
}

// ---- FUN_00020ed8 @ 00020ed8 ----

uint FUN_00020ed8(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_2 << 1) >> 0x15 == -1 || (int)(param_4 << 1) >> 0x15 == -1) &&
     ((((int)(param_2 << 1) >> 0x15 == -1 && (param_1 != 0 || (param_2 & 0xfffff) != 0)) ||
      (((int)(param_4 << 1) >> 0x15 == -1 && (param_3 != 0 || (param_4 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_2 & 0x7fffffff) == 0;
  bVar2 = param_1 == 0 && bVar3;
  if (param_1 == 0 && bVar3) {
    bVar2 = param_3 == 0 && (param_4 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (!bVar2) {
    uVar1 = param_2 ^ param_4;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_2 == param_4;
    }
    bVar2 = -1 < (int)uVar1 && param_4 <= param_2;
    if (bVar3) {
      bVar2 = param_3 <= param_1;
    }
    param_4 = (int)param_4 >> 0x1f;
    if (!bVar2) {
      param_4 = ~param_4;
    }
    return param_4 | 1;
  }
  return 0;
}

// ---- FUN_00020f60 @ 00020f60 ----

void FUN_00020f60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020f7c(param_3,param_4,param_1,param_2);
  return;
}

// ---- FUN_00020f7c @ 00020f7c ----

undefined4 FUN_00020f7c(undefined4 param_1)

{
  FUN_00020ed8();
  return param_1;
}

// ---- FUN_00020f90 @ 00020f90 ----

undefined1 FUN_00020f90(void)

{
  undefined1 in_ZR;
  
  FUN_00020f7c();
  return in_ZR;
}

// ---- FUN_00020fa4 @ 00020fa4 ----

bool FUN_00020fa4(void)

{
  undefined1 in_CY;
  
  FUN_00020f7c();
  return !(bool)in_CY;
}

// ---- FUN_00020fb8 @ 00020fb8 ----

bool FUN_00020fb8(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_00020f7c();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_00020fcc @ 00020fcc ----

bool FUN_00020fcc(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_00020f60();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_00020fe0 @ 00020fe0 ----

bool FUN_00020fe0(void)

{
  undefined1 in_CY;
  
  FUN_00020f60();
  return !(bool)in_CY;
}

// ---- FUN_00020ff4 @ 00020ff4 ----

uint FUN_00020ff4(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar2) {
      return 0;
    }
    uVar1 = iVar2 >> 0x15;
    uVar3 = -uVar1 - 0x3e1;
    if (uVar1 < 0xfffffc20 && uVar3 != 0) {
      uVar1 = (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar3 & 0xff);
      if ((param_2 & 0x80000000) != 0) {
        uVar1 = -uVar1;
      }
      return uVar1;
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  param_2 = param_2 & 0x80000000;
  if (param_2 == 0) {
    param_2 = 0x7fffffff;
  }
  return param_2;
}

// ---- FUN_00021050 @ 00021050 ----

uint FUN_00021050(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (SUB41(param_2 >> 0x1f,0)) {
    return 0;
  }
  iVar1 = param_2 * 2 + 0x200000;
  if (param_2 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_2 << 0xb | 0x80000000 | param_1 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_1 != 0 || (param_2 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_000210a4 @ 000210a4 ----

void FUN_000210a4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    FUN_00014568();
    return;
  }
  FUN_000177a8(8);
  return;
}
