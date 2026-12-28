/*
 * Decompilato con Ghidra 11.4.3
 * Programma: iotbot_arm_legacy_2a22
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
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  char *pcVar21;
  uint extraout_r2;
  char cVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  longlong lVar30;
  longlong lVar31;
  int iStack_f58;
  undefined4 *puStack_f54;
  uint uStack_f28;
  undefined4 *puStack_f24;
  int iStack_f10;
  char acStack_f0c [32];
  undefined1 auStack_eec [36];
  undefined1 auStack_ec8 [152];
  undefined4 uStack_e30;
  undefined4 uStack_e2c;
  undefined4 uStack_e28;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  undefined4 uStack_e18;
  undefined4 uStack_e14;
  undefined1 auStack_e10 [480];
  undefined4 uStack_c30;
  undefined4 uStack_c2c;
  undefined4 uStack_c28;
  undefined4 uStack_c24;
  undefined4 uStack_c20;
  undefined4 uStack_c1c;
  undefined4 uStack_c18;
  undefined4 uStack_c14;
  undefined1 uStack_c10;
  byte bStack_831;
  undefined4 uStack_830;
  int iStack_82c;
  int iStack_828;
  undefined4 uStack_824;
  uint uStack_820;
  undefined4 uStack_2c;
  
  FUN_00013098();
  FUN_0001309c();
  FUN_0001be48();
  uVar28 = FUN_0001a29c(param_1);
  iVar9 = (int)((ulonglong)uVar28 >> 0x20);
  uStack_2c = param_1;
  iVar4 = FUN_00015f98(0xd,1);
  if (iVar4 == -1) {
    return 1;
  }
  iVar4 = FUN_00013250(iRam00010fac + 0x10134,uRam00010fb0,0x180);
  if (-1 < iVar4) {
    iVar5 = FUN_00016084(iVar4,&uStack_830);
    if (((iVar5 < 0) || ((uStack_820 & 0xf000) != 0x8000)) ||
       (iVar5 = FUN_000111d8(iVar4), iVar5 < 0)) {
LAB_00010164:
      FUN_00019d48(iVar4);
    }
    else {
      do {
        uVar29 = FUN_00013304(iVar4,6);
        if (-1 < (int)uVar29) {
          iVar5 = FUN_00019db4(iVar4,(int)((ulonglong)uVar29 >> 0x20),0,0);
          if ((iVar5 < 0) || (iVar5 = FUN_0001600c(iVar4,0x180), iVar5 < 0)) goto LAB_00010164;
          uVar7 = FUN_00019dcc();
          uVar7 = FUN_0001687c(&uStack_c30,0x20,iRam00010fb8 + 0x1021c,uVar7);
          iVar8 = FUN_00011214(iVar4,&uStack_c30,uVar7);
          iVar5 = iRam00010fbc;
          if (iVar8 < 0) goto LAB_00010164;
          puVar25 = (undefined4 *)(iRam00010fbc + 0x10250);
          *(int *)(iRam00010fbc + 0x102d8) = iVar4;
          if (2 < (int)uVar28) {
            FUN_00019164(iVar5 + 0x10258,*(undefined4 *)(iVar9 + 4),0x3f);
            *(undefined1 *)(iVar5 + 0x10297) = 0;
            uVar7 = FUN_000187d4(*(undefined4 *)(iVar9 + 8));
            *puVar25 = uVar7;
            if ((int)uVar28 != 3) {
              FUN_00019164(iVar5 + 0x102dc,*(undefined4 *)(iVar9 + 0xc),0x7f);
              *(undefined1 *)(iVar5 + 0x1035b) = 0;
            }
          }
          puVar24 = auStack_eec;
          iVar4 = FUN_00011608(puVar24);
          if (iVar4 == 1) goto LAB_00010328;
          if (iVar4 != 0) goto LAB_00010ab4;
          iVar4 = FUN_00013250(DAT_00010fc0 + 0x10284,0);
          if (iVar4 < 0) goto LAB_00010318;
          iVar9 = FUN_000111d8();
          piVar6 = (int *)FUN_0001307c();
          uVar23 = 0;
          if (iVar9 < 0) goto LAB_00010308;
          goto LAB_000102d8;
        }
        piVar6 = (int *)FUN_0001307c();
        iVar5 = *piVar6;
      } while (iVar5 == 4);
      FUN_00019d48(iVar4);
      if (iVar5 == 0xb) {
        return 0;
      }
    }
  }
  FUN_00011490(iRam00010fb4 + 0x10178);
  return 1;
LAB_000102d8:
  do {
    iVar9 = FUN_00019df0(iVar4,(int)&uStack_830 + uVar23,0x10 - uVar23);
    if (iVar9 < 1) {
      if (iVar9 != 0) {
        if (*piVar6 == 4) {
          bVar1 = false;
          bVar27 = true;
        }
        else {
          bVar1 = true;
          bVar27 = false;
        }
        goto LAB_000102c4;
      }
      *piVar6 = 5;
LAB_00010308:
      iVar9 = *piVar6;
      FUN_00019d48(iVar4);
      goto LAB_00010314;
    }
    uVar23 = uVar23 + iVar9;
    bVar1 = false;
    bVar27 = true;
LAB_000102c4:
    if (0xf < uVar23) {
      bVar27 = false;
    }
  } while (bVar27);
  iVar9 = *piVar6;
  iVar4 = FUN_00019d48(iVar4);
  if (iVar4 < 0) {
    if (!bVar1) {
      iVar9 = *piVar6;
    }
  }
  else if (!bVar1) {
    pbVar20 = &bStack_831;
    puVar25 = &uStack_e30;
    do {
      pbVar20 = pbVar20 + 1;
      puVar26 = (undefined4 *)((int)puVar25 + 2);
      uVar2 = *(undefined1 *)(DAT_00011070 + 0x10e34 + (*pbVar20 & 0xf) + 0x28);
      *(undefined1 *)puVar25 =
           *(undefined1 *)(DAT_00011070 + 0x10e34 + (uint)(*pbVar20 >> 4) + 0x28);
      *(undefined1 *)((int)puVar25 + 1) = uVar2;
      puVar25 = puVar26;
    } while ((undefined4 *)auStack_e10 != puVar26);
    auStack_e10[0] = 0;
    uStack_c30 = uStack_e30;
    uStack_c2c = uStack_e2c;
    uStack_c28 = uStack_e28;
    uStack_c24 = uStack_e24;
    uStack_c20 = uStack_e20;
    uStack_c1c = uStack_e1c;
    uStack_c18 = uStack_e18;
    uStack_c14 = uStack_e14;
    uStack_c10 = 10;
    iVar4 = FUN_00011910(DAT_00011074 + 0x10e98,&uStack_830);
    if (iVar4 < 0) goto LAB_00010318;
    iVar9 = FUN_0001600c(iVar4,0x180);
    if ((iVar9 < 0) || (iVar9 = FUN_00011214(iVar4,&uStack_c30,0x21), iVar9 < 0)) {
      iVar9 = *piVar6;
    }
    else {
      do {
        iVar9 = FUN_00019d84(iVar4);
        if (-1 < iVar9) {
          iVar4 = FUN_00019d48(iVar4);
          if (iVar4 < 0) {
            iVar9 = *piVar6;
            goto LAB_00010ec0;
          }
          iVar4 = FUN_00019ddc(&uStack_830,DAT_00011078 + 0x10f24);
          if (iVar4 < 0) {
            iVar9 = *piVar6;
            FUN_00019e84(&uStack_830);
            if ((iVar9 != 0x11) || (iVar4 = FUN_00011608(puVar24), iVar4 != 1)) goto LAB_00010314;
            goto LAB_00010328;
          }
          iVar4 = FUN_00019e84(&uStack_830);
          if (iVar4 < 0) {
            FUN_00011490(DAT_0001107c + 0x10f84);
          }
          iVar4 = FUN_00011608(puVar24);
          if (iVar4 != 1) goto LAB_00010318;
          goto LAB_00010328;
        }
        iVar9 = *piVar6;
      } while (iVar9 == 4);
    }
    FUN_00019d48(iVar4);
LAB_00010ec0:
    FUN_00019e84(&uStack_830);
  }
LAB_00010314:
  *piVar6 = iVar9;
LAB_00010318:
  iVar4 = FUN_00011608(puVar24);
  if (iVar4 != 1) {
LAB_00010ab4:
    iVar4 = DAT_0001104c;
    FUN_00011490(DAT_00011050 + 0x10ac8);
    FUN_00019d48(*(undefined4 *)(iVar4 + 0x10b4c));
    *(undefined4 *)(iVar4 + 0x10b4c) = 0xffffffff;
    return 1;
  }
LAB_00010328:
  iVar4 = DAT_00010fc8;
  FUN_00011490(DAT_00010fc4 + 0x10338);
  uVar28 = FUN_000112fc();
  iVar9 = (int)((ulonglong)uVar28 >> 0x20);
  uVar10 = (uint)uVar28;
  puVar25 = (undefined4 *)(iVar4 + 0x10348);
  puStack_f54 = (undefined4 *)(DAT_00010fcc + 0x1034c);
  uVar23 = 0;
  iVar4 = DAT_00010fd0 + 0x1035c;
  do {
    while (iVar5 = FUN_00011af0(puVar25 + 2,*puVar25), iVar5 < 0) {
      uVar23 = uVar23 + 1;
      FUN_00011490(DAT_00010fd4 + 0x103a0);
      if ((uVar23 & 3) == 0) {
        FUN_000114ec();
      }
      FUN_00019e54(5);
    }
    FUN_0001687c(&uStack_c30,0x400,puStack_f54,puVar24,puVar25 + 0x23);
    iVar8 = FUN_00011848(iVar5,&uStack_c30);
    if (iVar8 < 0) {
LAB_000103e8:
      uVar23 = uVar23 + 1;
      if ((uVar23 & 3) == 0) {
        FUN_000114ec();
      }
    }
    else {
      puVar26 = (undefined4 *)0x0;
      FUN_00011490(DAT_00010fd8 + 0x1041c);
      iVar8 = DAT_00010fdc + 0x10430;
      iStack_f58 = 0;
LAB_00010434:
      while( true ) {
        iVar11 = FUN_00011270(iVar5,&iStack_f10,4);
        if (iVar11 == 1) {
          if (iStack_f58 != 0) goto code_r0x00010654;
          goto LAB_000103e8;
        }
        if ((iVar11 != 0) ||
           (iVar11 = FUN_00015528(iStack_f10), iStack_f10 = iVar11, 0xfffff < iVar11 - 1U))
        goto LAB_00010720;
        iVar12 = thunk_FUN_00014bb0(iVar11 + 1);
        lVar30 = CONCAT44(iVar12,puVar24);
        if (iVar12 == 0) goto LAB_00010720;
        iVar11 = FUN_00011270(iVar5,iVar12,iVar11);
        if (iVar11 != 0) break;
        *(undefined1 *)(iVar12 + iStack_f10) = 0;
        FUN_0001687c(&uStack_830,0x40,iVar8,iVar4);
        iVar11 = FUN_00019518(iVar12,&uStack_830);
        if (iVar11 == 0) {
          acStack_f0c[0] = '\0';
        }
        else {
          iVar13 = FUN_0001903c(&uStack_830);
          cVar22 = *(char *)(iVar11 + iVar13);
          pcVar21 = (char *)(iVar11 + iVar13);
          if (cVar22 == '\"' || cVar22 == '\0') {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            pcVar14 = acStack_f0c;
            do {
              *pcVar14 = cVar22;
              pcVar21 = pcVar21 + 1;
              cVar22 = *pcVar21;
              iVar11 = iVar11 + 1;
              if (cVar22 == '\0' || cVar22 == '\"') break;
              pcVar14 = pcVar14 + 1;
            } while (iVar11 != 0x1f);
          }
          acStack_f0c[iVar11] = '\0';
        }
        iVar11 = FUN_00019008(acStack_f0c,DAT_00010fe0 + 0x10534);
        if (iVar11 == 0) {
          uVar28 = FUN_000112fc();
          iVar11 = DAT_00011010 + 0x10748;
          uVar7 = FUN_00012bb8((uint)uVar28 - uVar10,
                               (int)((ulonglong)uVar28 >> 0x20) -
                               (iVar9 + (uint)((uint)uVar28 < uVar10)),1000,0);
          FUN_0001687c(&uStack_830,0x100,iVar11,puVar24,uVar7);
          iVar11 = FUN_00011848(iVar5,&uStack_830);
          thunk_FUN_00013c84(iVar12);
          if (iVar11 < 0) goto LAB_00010720;
          puVar26 = (undefined4 *)0x0;
        }
        else {
          if (iStack_f58 != 0) {
            iVar11 = FUN_00019518(iVar12,DAT_00010fe4 + 0x10558);
            puVar26 = (undefined4 *)0x0;
            lVar31 = CONCAT44(iVar12,puVar24);
            if (iVar11 != 0) {
              FUN_00011490(DAT_00010fe8 + 0x1056c);
              FUN_000113e0(iVar12,DAT_00010fec + 0x10580,auStack_ec8,0x40);
              puVar15 = (undefined4 *)FUN_00011384(iVar12,DAT_00010ff0 + 0x10594);
              iVar11 = FUN_00011384(iVar12,DAT_00010ff4 + 0x105a0);
              uStack_f28 = FUN_00011384(iVar12,DAT_00010ff8 + 0x105b4);
              puStack_f24 = (undefined4 *)FUN_00011384(iVar12,DAT_00010ffc + 0x105c8);
              if (iVar11 < 1) {
                iVar11 = 0x1e;
              }
              if ((int)puVar15 < 1) {
                puVar15 = (undefined4 *)0x50;
              }
              iVar13 = FUN_00019518(iVar12,DAT_00011000 + 0x10600);
              if (iVar13 == 0) {
                uVar16 = FUN_00019518(iVar12,DAT_00011018 + 0x107d8);
                if (uVar16 == 0) goto LAB_00010af8;
                lVar30 = FUN_00019d14(0);
                puStack_f24 = (undefined4 *)lVar30;
                if (0 < (int)uStack_f28) {
                  uVar17 = 0;
                  while( true ) {
                    iVar13 = FUN_000157ec();
                    if (iVar13 == 0) break;
                    if ((iVar13 < 0) || (uVar17 = uVar17 + 1, uStack_f28 == uVar17))
                    goto LAB_00010924;
                  }
                  FUN_00019d48(iVar5);
                  if (-1 < *(int *)(DAT_0001101c + 0x108d0)) {
                    FUN_00019d48();
                  }
                  lVar30 = lVar30 + iVar11;
                  iStack_f58 = DAT_00011020 + 0x10874;
                  puStack_f54 = &uStack_e30;
                  iVar12 = (int)((ulonglong)lVar30 >> 0x20);
                  while( true ) {
                    uVar28 = FUN_00019d14(0);
                    iVar13 = (int)((ulonglong)uVar28 >> 0x20);
                    bVar27 = (uint)uVar28 < (uint)lVar30;
                    puVar25 = puVar15;
                    uStack_f28 = uVar23;
                    if ((int)(iVar13 - (iVar12 + (uint)bVar27)) < 0 ==
                        (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)bVar27))) break;
                    iVar5 = FUN_00011af0(auStack_ec8,puVar15);
                    if (-1 < iVar5) {
                      uVar16 = FUN_00019d14(0);
                      uVar17 = FUN_00019dcc();
                      uVar17 = FUN_0001687c(puStack_f54,0x200,iStack_f58,uVar17 ^ uVar16,auStack_ec8
                                           );
                      puVar26 = puStack_f54;
                      do {
                        while( true ) {
                          iVar13 = FUN_0001559c(iVar5,puVar26,uVar17,0x4000);
                          if (0 < iVar13) break;
                          if ((iVar13 == 0) || (piVar6 = (int *)FUN_0001307c(), *piVar6 != 4))
                          goto LAB_00010958;
                        }
                        uVar17 = uVar17 - iVar13;
                        puVar26 = (undefined4 *)((int)puVar26 + iVar13);
                      } while (uVar17 != 0);
LAB_00010958:
                      do {
                        iVar13 = FUN_0001554c(iVar5,&uStack_830,0x800,0);
                        if (-1 < iVar13) break;
                        piVar6 = (int *)FUN_0001307c();
                      } while (*piVar6 == 4);
                      FUN_00019d48(iVar5);
                    }
                    FUN_00019e98(1000);
                  }
                  while( true ) {
                    FUN_00019d3c(0);
                    uVar16 = extraout_r2;
                    uVar23 = uVar17;
LAB_00010af8:
                    if ((int)puStack_f24 < 1) {
                      puStack_f24 = (undefined4 *)0x200;
                    }
                    if ((int)uStack_f28 < 1) {
                      uStack_f28 = 8;
                    }
                    lVar31 = FUN_00019d14();
                    uVar17 = uVar16;
                    while( true ) {
                      iVar12 = FUN_000157ec();
                      if (iVar12 == 0) break;
                      if ((iVar12 < 0) || (uVar17 = uVar17 + 1, uVar17 == uStack_f28))
                      goto LAB_00010b50;
                    }
                    FUN_00019d48(iVar5);
                    if (-1 < *(int *)(DAT_00011054 + 0x10c68)) {
                      FUN_00019d48();
                    }
                    uVar17 = FUN_000156d8(2,2,0);
                    if ((int)uVar17 < 0) goto LAB_00010fa4;
                    uVar23 = FUN_000130e0(uVar17,1,0);
                    if (((int)uVar23 < 0) || (iVar5 = FUN_000130e0(uVar17,2,uVar23 | 1), iVar5 < 0))
                    break;
                    iStack_82c = 0;
                    iStack_828 = 0;
                    uStack_824 = 0;
                    uStack_830 = 2;
                    uVar3 = FUN_00015258((uint)puVar15 & 0xffff);
                    uStack_830 = CONCAT22(uVar3,(undefined2)uStack_830);
                    iVar5 = FUN_0001526c(2,auStack_ec8,&iStack_82c);
                    if ((iVar5 != 1) || (iVar5 = thunk_FUN_00014bb0(puStack_f24), iVar5 == 0))
                    break;
                    puVar26 = (undefined4 *)(lVar31 + iVar11);
                    iVar12 = (int)((ulonglong)(lVar31 + iVar11) >> 0x20);
                    uVar23 = FUN_00019d14(0);
                    uVar18 = FUN_00019dcc();
                    FUN_00015778(uVar18 ^ uVar23);
LAB_00010cbc:
                    lVar30 = CONCAT44(uVar23,iVar12);
                    uVar28 = FUN_00019d14(0);
                    iVar13 = (int)((ulonglong)uVar28 >> 0x20);
                    bVar27 = (undefined4 *)uVar28 < puVar26;
                    if ((int)(iVar13 - (iVar12 + (uint)bVar27)) < 0 !=
                        (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)bVar27))) {
                      puVar24 = (undefined1 *)(iVar5 + -1);
                      do {
                        uVar2 = FUN_00015798();
                        puVar24 = puVar24 + 1;
                        *puVar24 = uVar2;
                      } while ((undefined1 *)((int)puStack_f24 + iVar5 + -1) != puVar24);
                      uVar23 = 0x10;
                      do {
                        iVar13 = FUN_000155b8(uVar17,iVar5,puStack_f24,0,&uStack_830,0x10);
                        if (-1 < iVar13) break;
                        piVar6 = (int *)FUN_0001307c();
                      } while (*piVar6 == 4);
                      goto LAB_00010cbc;
                    }
                    thunk_FUN_00013c84(iVar5);
                    FUN_00019d48(uVar17);
                    puVar25 = puStack_f24;
                    uStack_f28 = uVar16;
                  }
                  FUN_00019d48(uVar17);
LAB_00010fa4:
                  FUN_00019d3c(1);
                  halt_baddata();
                }
LAB_00010924:
                do {
                  do {
                    iVar11 = FUN_00015b6c(0);
                  } while (0 < iVar11);
                  piVar6 = (int *)FUN_0001307c();
                  lVar31 = CONCAT44(iVar12,puVar24);
                } while (*piVar6 == 4);
              }
              else {
                FUN_000113e0(iVar12,DAT_00011004 + 0x10620,&uStack_830,0x40);
                FUN_00011e68(auStack_ec8,puVar15,&uStack_830,puVar24,iVar5);
                lVar31 = CONCAT44(iVar12,puVar24);
              }
            }
            goto LAB_0001063c;
          }
          iVar11 = FUN_00019008(acStack_f0c,DAT_00011014 + 0x107a8);
          thunk_FUN_00013c84(iVar12);
          if (iVar11 != 0) goto LAB_000103e8;
          FUN_00011490(DAT_00011024 + 0x109a4);
          if (*(int *)(DAT_00011028 + 0x109b0) == 0) {
            iVar11 = FUN_00019e24(DAT_0001102c + 0x109c4,&uStack_e30,0xff);
            if (0 < iVar11) {
              *(undefined1 *)((int)&uStack_e30 + iVar11) = 0;
              iVar11 = FUN_00016518(DAT_00011030 + 0x109f0,auStack_ec8);
              if (iVar11 < 0) {
                piVar6 = (int *)FUN_0001307c();
                bVar27 = *piVar6 == 2;
              }
              else {
                bVar27 = false;
              }
              iVar11 = FUN_000119b4(&uStack_e30);
              if (iVar11 < 0) {
                FUN_00011490(DAT_00011060 + 0x10db4);
              }
              else {
                iVar11 = FUN_00011910(DAT_00011034 + 0x10a34,&uStack_830);
                if (-1 < iVar11) {
                  iVar12 = FUN_0001600c(iVar11,DAT_00011038);
                  if (iVar12 < 0) {
LAB_00010a50:
                    uVar7 = 1;
                  }
                  else {
                    iVar13 = 0x26;
                    iVar12 = DAT_00011058 + 0x10d40;
                    do {
                      while( true ) {
                        iVar19 = FUN_00019eec(iVar11,iVar12,iVar13);
                        if (0 < iVar19) break;
                        if ((iVar19 == 0) || (piVar6 = (int *)FUN_0001307c(), *piVar6 != 4))
                        goto LAB_00010a50;
                      }
                      iVar13 = iVar13 - iVar19;
                      iVar12 = iVar12 + iVar19;
                    } while (iVar13 != 0);
                    uVar7 = 0;
                  }
                  iVar11 = FUN_0001158c(iVar11,&uStack_830,DAT_0001103c + 0x10a68,uVar7);
                  if (-1 < iVar11) {
                    iVar11 = FUN_00015974(DAT_00011040 + 0x10a80);
                    *(undefined4 *)(DAT_00011044 + 0x10a90) = 1;
                    if (iVar11 == 0) {
                      FUN_00011490(DAT_00011048 + 0x10aa4);
                    }
                    else {
                      FUN_00011490(DAT_0001105c + 0x10da4);
                    }
                    goto LAB_00010aa4;
                  }
                }
                FUN_00011490(DAT_00011064 + 0x10dc4);
                if (((bVar27) && (iVar11 = FUN_00019e84(DAT_00011068 + 0x10ddc), iVar11 < 0)) &&
                   (piVar6 = (int *)FUN_0001307c(), *piVar6 != 2)) {
                  FUN_00011490(DAT_0001106c + 0x10e00);
                }
              }
            }
          }
LAB_00010aa4:
          uVar23 = 0;
          iStack_f58 = 1;
          puVar26 = (undefined4 *)0x0;
        }
      }
      thunk_FUN_00013c84(iVar12);
LAB_00010720:
      if (iStack_f58 == 0) goto LAB_000103e8;
    }
    FUN_00019d48(iVar5);
    FUN_00019e54(3);
  } while( true );
code_r0x00010654:
  iVar12 = FUN_00019c78(1,&uStack_830);
  iVar11 = DAT_0001100c;
  if (iVar12 < 0) {
    uVar17 = 0xffffffff;
    uVar16 = uVar17;
  }
  else {
    uVar16 = (int)((longlong)DAT_00011008 * (longlong)iStack_828 >> 0x32) - (iStack_828 >> 0x1f);
    uVar17 = uStack_830 * 1000 + uVar16;
    uVar16 = ((iStack_82c +
               (((iStack_82c << 5 | uStack_830 >> 0x1b) -
                (iStack_82c + (uint)(uStack_830 * 0x20 < uStack_830))) * 4 |
               uStack_830 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_830 * 0x7c,uStack_830)) * 8 |
             uStack_830 * 0x7d >> 0x1d) + ((int)uVar16 >> 0x1f) +
             (uint)CARRY4(uStack_830 * 1000,uVar16);
  }
  uVar7 = FUN_00012bb8(uVar17 - uVar10,uVar16 - (iVar9 + (uint)(uVar17 < uVar10)),1000,0);
  FUN_0001687c(&uStack_830,0x100,iVar11 + 0x106e4,puVar24,uVar7);
  iVar11 = FUN_00011848(iVar5,&uStack_830);
  if ((iVar11 < 0) || (puVar26 = (undefined4 *)((int)puVar26 + 1), puVar26 == (undefined4 *)0x1f))
  goto LAB_00010720;
  goto LAB_00010434;
LAB_00010b50:
  do {
    do {
      iVar11 = FUN_00015b6c(0);
    } while (0 < iVar11);
    piVar6 = (int *)FUN_0001307c();
    lVar31 = lVar30;
  } while (*piVar6 == 4);
LAB_0001063c:
  puVar24 = (undefined1 *)lVar31;
  thunk_FUN_00013c84((int)((ulonglong)lVar31 >> 0x20));
  goto LAB_00010434;
}

// ---- FUN_000100fc @ 000100fc ----
undefined4 FUN_000100fc(int param_1,int param_2)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  char *pcVar21;
  uint extraout_r2;
  char cVar22;
  uint uVar23;
  undefined1 *puVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  bool bVar27;
  undefined8 uVar28;
  longlong lVar29;
  longlong lVar30;
  int local_f50;
  undefined4 *local_f4c;
  uint local_f20;
  undefined4 *local_f1c;
  int local_f08;
  char local_f04 [32];
  undefined1 auStack_ee4 [36];
  undefined1 auStack_ec0 [152];
  undefined4 local_e28;
  undefined4 uStack_e24;
  undefined4 uStack_e20;
  undefined4 uStack_e1c;
  undefined4 local_e18;
  undefined4 uStack_e14;
  undefined4 uStack_e10;
  undefined4 uStack_e0c;
  undefined1 local_e08 [480];
  undefined4 local_c28;
  undefined4 uStack_c24;
  undefined4 uStack_c20;
  undefined4 uStack_c1c;
  undefined4 local_c18;
  undefined4 uStack_c14;
  undefined4 uStack_c10;
  undefined4 uStack_c0c;
  undefined1 local_c08;
  byte bStack_829;
  undefined4 local_828;
  int local_824;
  int local_820;
  undefined4 local_81c;
  uint local_818;
  
  iVar4 = FUN_00015f98(0xd,1);
  if (iVar4 == -1) {
    return 1;
  }
  iVar4 = FUN_00013250(iRam00010fac + 0x10134,uRam00010fb0,0x180);
  if (-1 < iVar4) {
    iVar5 = FUN_00016084(iVar4,&local_828);
    if (((iVar5 < 0) || ((local_818 & 0xf000) != 0x8000)) ||
       (iVar5 = FUN_000111d8(iVar4), iVar5 < 0)) {
LAB_00010164:
      FUN_00019d48(iVar4);
    }
    else {
      do {
        uVar28 = FUN_00013304(iVar4,6);
        if (-1 < (int)uVar28) {
          iVar5 = FUN_00019db4(iVar4,(int)((ulonglong)uVar28 >> 0x20),0,0);
          if ((iVar5 < 0) || (iVar5 = FUN_0001600c(iVar4,0x180), iVar5 < 0)) goto LAB_00010164;
          uVar7 = FUN_00019dcc();
          uVar7 = FUN_0001687c(&local_c28,0x20,iRam00010fb8 + 0x1021c,uVar7);
          iVar8 = FUN_00011214(iVar4,&local_c28,uVar7);
          iVar5 = iRam00010fbc;
          if (iVar8 < 0) goto LAB_00010164;
          puVar25 = (undefined4 *)(iRam00010fbc + 0x10250);
          *(int *)(iRam00010fbc + 0x102d8) = iVar4;
          if (2 < param_1) {
            FUN_00019164(iVar5 + 0x10258,*(undefined4 *)(param_2 + 4),0x3f);
            *(undefined1 *)(iVar5 + 0x10297) = 0;
            uVar7 = FUN_000187d4(*(undefined4 *)(param_2 + 8));
            *puVar25 = uVar7;
            if (param_1 != 3) {
              FUN_00019164(iVar5 + 0x102dc,*(undefined4 *)(param_2 + 0xc),0x7f);
              *(undefined1 *)(iVar5 + 0x1035b) = 0;
            }
          }
          puVar24 = auStack_ee4;
          iVar4 = FUN_00011608(puVar24);
          if (iVar4 == 1) goto LAB_00010328;
          if (iVar4 != 0) goto LAB_00010ab4;
          iVar4 = FUN_00013250(DAT_00010fc0 + 0x10284,0);
          if (iVar4 < 0) goto LAB_00010318;
          iVar5 = FUN_000111d8();
          piVar6 = (int *)FUN_0001307c();
          uVar23 = 0;
          if (iVar5 < 0) goto LAB_00010308;
          goto LAB_000102d8;
        }
        piVar6 = (int *)FUN_0001307c();
        iVar5 = *piVar6;
      } while (iVar5 == 4);
      FUN_00019d48(iVar4);
      if (iVar5 == 0xb) {
        return 0;
      }
    }
  }
  FUN_00011490(iRam00010fb4 + 0x10178);
  return 1;
LAB_000102d8:
  do {
    iVar5 = FUN_00019df0(iVar4,(int)&local_828 + uVar23,0x10 - uVar23);
    if (iVar5 < 1) {
      if (iVar5 != 0) {
        if (*piVar6 == 4) {
          bVar1 = false;
          bVar27 = true;
        }
        else {
          bVar1 = true;
          bVar27 = false;
        }
        goto LAB_000102c4;
      }
      *piVar6 = 5;
LAB_00010308:
      iVar5 = *piVar6;
      FUN_00019d48(iVar4);
      goto LAB_00010314;
    }
    uVar23 = uVar23 + iVar5;
    bVar1 = false;
    bVar27 = true;
LAB_000102c4:
    if (0xf < uVar23) {
      bVar27 = false;
    }
  } while (bVar27);
  iVar5 = *piVar6;
  iVar4 = FUN_00019d48(iVar4);
  if (iVar4 < 0) {
    if (!bVar1) {
      iVar5 = *piVar6;
    }
  }
  else if (!bVar1) {
    pbVar20 = &bStack_829;
    puVar25 = &local_e28;
    do {
      pbVar20 = pbVar20 + 1;
      puVar26 = (undefined4 *)((int)puVar25 + 2);
      uVar2 = *(undefined1 *)(DAT_00011070 + 0x10e34 + (*pbVar20 & 0xf) + 0x28);
      *(undefined1 *)puVar25 =
           *(undefined1 *)(DAT_00011070 + 0x10e34 + (uint)(*pbVar20 >> 4) + 0x28);
      *(undefined1 *)((int)puVar25 + 1) = uVar2;
      puVar25 = puVar26;
    } while ((undefined4 *)local_e08 != puVar26);
    local_e08[0] = 0;
    local_c28 = local_e28;
    uStack_c24 = uStack_e24;
    uStack_c20 = uStack_e20;
    uStack_c1c = uStack_e1c;
    local_c18 = local_e18;
    uStack_c14 = uStack_e14;
    uStack_c10 = uStack_e10;
    uStack_c0c = uStack_e0c;
    local_c08 = 10;
    iVar4 = FUN_00011910(DAT_00011074 + 0x10e98,&local_828);
    if (iVar4 < 0) goto LAB_00010318;
    iVar5 = FUN_0001600c(iVar4,0x180);
    if ((iVar5 < 0) || (iVar5 = FUN_00011214(iVar4,&local_c28,0x21), iVar5 < 0)) {
      iVar5 = *piVar6;
    }
    else {
      do {
        iVar5 = FUN_00019d84(iVar4);
        if (-1 < iVar5) {
          iVar4 = FUN_00019d48(iVar4);
          if (iVar4 < 0) {
            iVar5 = *piVar6;
            goto LAB_00010ec0;
          }
          iVar4 = FUN_00019ddc(&local_828,DAT_00011078 + 0x10f24);
          if (iVar4 < 0) {
            iVar5 = *piVar6;
            FUN_00019e84(&local_828);
            if ((iVar5 != 0x11) || (iVar4 = FUN_00011608(puVar24), iVar4 != 1)) goto LAB_00010314;
            goto LAB_00010328;
          }
          iVar4 = FUN_00019e84(&local_828);
          if (iVar4 < 0) {
            FUN_00011490(DAT_0001107c + 0x10f84);
          }
          iVar4 = FUN_00011608(puVar24);
          if (iVar4 != 1) goto LAB_00010318;
          goto LAB_00010328;
        }
        iVar5 = *piVar6;
      } while (iVar5 == 4);
    }
    FUN_00019d48(iVar4);
LAB_00010ec0:
    FUN_00019e84(&local_828);
  }
LAB_00010314:
  *piVar6 = iVar5;
LAB_00010318:
  iVar4 = FUN_00011608(puVar24);
  if (iVar4 != 1) {
LAB_00010ab4:
    iVar4 = DAT_0001104c;
    FUN_00011490(DAT_00011050 + 0x10ac8);
    FUN_00019d48(*(undefined4 *)(iVar4 + 0x10b4c));
    *(undefined4 *)(iVar4 + 0x10b4c) = 0xffffffff;
    return 1;
  }
LAB_00010328:
  iVar4 = DAT_00010fc8;
  FUN_00011490(DAT_00010fc4 + 0x10338);
  uVar28 = FUN_000112fc();
  iVar5 = (int)((ulonglong)uVar28 >> 0x20);
  uVar9 = (uint)uVar28;
  puVar25 = (undefined4 *)(iVar4 + 0x10348);
  local_f4c = (undefined4 *)(DAT_00010fcc + 0x1034c);
  uVar23 = 0;
  iVar4 = DAT_00010fd0 + 0x1035c;
  do {
    while (iVar8 = FUN_00011af0(puVar25 + 2,*puVar25), iVar8 < 0) {
      uVar23 = uVar23 + 1;
      FUN_00011490(DAT_00010fd4 + 0x103a0);
      if ((uVar23 & 3) == 0) {
        FUN_000114ec();
      }
      FUN_00019e54(5);
    }
    FUN_0001687c(&local_c28,0x400,local_f4c,puVar24,puVar25 + 0x23);
    iVar10 = FUN_00011848(iVar8,&local_c28);
    if (iVar10 < 0) {
LAB_000103e8:
      uVar23 = uVar23 + 1;
      if ((uVar23 & 3) == 0) {
        FUN_000114ec();
      }
    }
    else {
      puVar26 = (undefined4 *)0x0;
      FUN_00011490(DAT_00010fd8 + 0x1041c);
      iVar10 = DAT_00010fdc + 0x10430;
      local_f50 = 0;
LAB_00010434:
      while( true ) {
        iVar11 = FUN_00011270(iVar8,&local_f08,4);
        if (iVar11 == 1) {
          if (local_f50 != 0) goto code_r0x00010654;
          goto LAB_000103e8;
        }
        if ((iVar11 != 0) ||
           (iVar11 = FUN_00015528(local_f08), local_f08 = iVar11, 0xfffff < iVar11 - 1U))
        goto LAB_00010720;
        iVar12 = thunk_FUN_00014bb0(iVar11 + 1);
        lVar29 = CONCAT44(iVar12,puVar24);
        if (iVar12 == 0) goto LAB_00010720;
        iVar11 = FUN_00011270(iVar8,iVar12,iVar11);
        if (iVar11 != 0) break;
        *(undefined1 *)(iVar12 + local_f08) = 0;
        FUN_0001687c(&local_828,0x40,iVar10,iVar4);
        iVar11 = FUN_00019518(iVar12,&local_828);
        if (iVar11 == 0) {
          local_f04[0] = '\0';
        }
        else {
          iVar13 = FUN_0001903c(&local_828);
          cVar22 = *(char *)(iVar11 + iVar13);
          pcVar21 = (char *)(iVar11 + iVar13);
          if (cVar22 == '\"' || cVar22 == '\0') {
            iVar11 = 0;
          }
          else {
            iVar11 = 0;
            pcVar14 = local_f04;
            do {
              *pcVar14 = cVar22;
              pcVar21 = pcVar21 + 1;
              cVar22 = *pcVar21;
              iVar11 = iVar11 + 1;
              if (cVar22 == '\0' || cVar22 == '\"') break;
              pcVar14 = pcVar14 + 1;
            } while (iVar11 != 0x1f);
          }
          local_f04[iVar11] = '\0';
        }
        iVar11 = FUN_00019008(local_f04,DAT_00010fe0 + 0x10534);
        if (iVar11 == 0) {
          uVar28 = FUN_000112fc();
          iVar11 = DAT_00011010 + 0x10748;
          uVar7 = FUN_00012bb8((uint)uVar28 - uVar9,
                               (int)((ulonglong)uVar28 >> 0x20) -
                               (iVar5 + (uint)((uint)uVar28 < uVar9)),1000,0);
          FUN_0001687c(&local_828,0x100,iVar11,puVar24,uVar7);
          iVar11 = FUN_00011848(iVar8,&local_828);
          thunk_FUN_00013c84(iVar12);
          if (iVar11 < 0) goto LAB_00010720;
          puVar26 = (undefined4 *)0x0;
        }
        else {
          if (local_f50 != 0) {
            iVar11 = FUN_00019518(iVar12,DAT_00010fe4 + 0x10558);
            puVar26 = (undefined4 *)0x0;
            lVar30 = CONCAT44(iVar12,puVar24);
            if (iVar11 != 0) {
              FUN_00011490(DAT_00010fe8 + 0x1056c);
              FUN_000113e0(iVar12,DAT_00010fec + 0x10580,auStack_ec0,0x40);
              puVar15 = (undefined4 *)FUN_00011384(iVar12,DAT_00010ff0 + 0x10594);
              iVar11 = FUN_00011384(iVar12,DAT_00010ff4 + 0x105a0);
              local_f20 = FUN_00011384(iVar12,DAT_00010ff8 + 0x105b4);
              local_f1c = (undefined4 *)FUN_00011384(iVar12,DAT_00010ffc + 0x105c8);
              if (iVar11 < 1) {
                iVar11 = 0x1e;
              }
              if ((int)puVar15 < 1) {
                puVar15 = (undefined4 *)0x50;
              }
              iVar13 = FUN_00019518(iVar12,DAT_00011000 + 0x10600);
              if (iVar13 == 0) {
                uVar16 = FUN_00019518(iVar12,DAT_00011018 + 0x107d8);
                if (uVar16 == 0) goto LAB_00010af8;
                lVar29 = FUN_00019d14(0);
                local_f1c = (undefined4 *)lVar29;
                if (0 < (int)local_f20) {
                  uVar17 = 0;
                  while( true ) {
                    iVar13 = FUN_000157ec();
                    if (iVar13 == 0) break;
                    if ((iVar13 < 0) || (uVar17 = uVar17 + 1, local_f20 == uVar17))
                    goto LAB_00010924;
                  }
                  FUN_00019d48(iVar8);
                  if (-1 < *(int *)(DAT_0001101c + 0x108d0)) {
                    FUN_00019d48();
                  }
                  lVar29 = lVar29 + iVar11;
                  local_f50 = DAT_00011020 + 0x10874;
                  local_f4c = &local_e28;
                  iVar12 = (int)((ulonglong)lVar29 >> 0x20);
                  while( true ) {
                    uVar28 = FUN_00019d14(0);
                    iVar13 = (int)((ulonglong)uVar28 >> 0x20);
                    bVar27 = (uint)uVar28 < (uint)lVar29;
                    puVar25 = puVar15;
                    local_f20 = uVar23;
                    if ((int)(iVar13 - (iVar12 + (uint)bVar27)) < 0 ==
                        (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)bVar27))) break;
                    iVar8 = FUN_00011af0(auStack_ec0,puVar15);
                    if (-1 < iVar8) {
                      uVar16 = FUN_00019d14(0);
                      uVar17 = FUN_00019dcc();
                      uVar17 = FUN_0001687c(local_f4c,0x200,local_f50,uVar17 ^ uVar16,auStack_ec0);
                      puVar26 = local_f4c;
                      do {
                        while( true ) {
                          iVar13 = FUN_0001559c(iVar8,puVar26,uVar17,0x4000);
                          if (0 < iVar13) break;
                          if ((iVar13 == 0) || (piVar6 = (int *)FUN_0001307c(), *piVar6 != 4))
                          goto LAB_00010958;
                        }
                        uVar17 = uVar17 - iVar13;
                        puVar26 = (undefined4 *)((int)puVar26 + iVar13);
                      } while (uVar17 != 0);
LAB_00010958:
                      do {
                        iVar13 = FUN_0001554c(iVar8,&local_828,0x800,0);
                        if (-1 < iVar13) break;
                        piVar6 = (int *)FUN_0001307c();
                      } while (*piVar6 == 4);
                      FUN_00019d48(iVar8);
                    }
                    FUN_00019e98(1000);
                  }
                  while( true ) {
                    FUN_00019d3c(0);
                    uVar16 = extraout_r2;
                    uVar23 = uVar17;
LAB_00010af8:
                    if ((int)local_f1c < 1) {
                      local_f1c = (undefined4 *)0x200;
                    }
                    if ((int)local_f20 < 1) {
                      local_f20 = 8;
                    }
                    lVar30 = FUN_00019d14();
                    uVar17 = uVar16;
                    while( true ) {
                      iVar12 = FUN_000157ec();
                      if (iVar12 == 0) break;
                      if ((iVar12 < 0) || (uVar17 = uVar17 + 1, uVar17 == local_f20))
                      goto LAB_00010b50;
                    }
                    FUN_00019d48(iVar8);
                    if (-1 < *(int *)(DAT_00011054 + 0x10c68)) {
                      FUN_00019d48();
                    }
                    uVar17 = FUN_000156d8(2,2,0);
                    if ((int)uVar17 < 0) goto LAB_00010fa4;
                    uVar23 = FUN_000130e0(uVar17,1,0);
                    if (((int)uVar23 < 0) || (iVar8 = FUN_000130e0(uVar17,2,uVar23 | 1), iVar8 < 0))
                    break;
                    local_824 = 0;
                    local_820 = 0;
                    local_81c = 0;
                    local_828 = 2;
                    uVar3 = FUN_00015258((uint)puVar15 & 0xffff);
                    local_828 = CONCAT22(uVar3,(undefined2)local_828);
                    iVar8 = FUN_0001526c(2,auStack_ec0,&local_824);
                    if ((iVar8 != 1) || (iVar8 = thunk_FUN_00014bb0(local_f1c), iVar8 == 0)) break;
                    puVar26 = (undefined4 *)(lVar30 + iVar11);
                    iVar12 = (int)((ulonglong)(lVar30 + iVar11) >> 0x20);
                    uVar23 = FUN_00019d14(0);
                    uVar18 = FUN_00019dcc();
                    FUN_00015778(uVar18 ^ uVar23);
LAB_00010cbc:
                    lVar29 = CONCAT44(uVar23,iVar12);
                    uVar28 = FUN_00019d14(0);
                    iVar13 = (int)((ulonglong)uVar28 >> 0x20);
                    bVar27 = (undefined4 *)uVar28 < puVar26;
                    if ((int)(iVar13 - (iVar12 + (uint)bVar27)) < 0 !=
                        (SBORROW4(iVar13,iVar12) != SBORROW4(iVar13 - iVar12,(uint)bVar27))) {
                      puVar24 = (undefined1 *)(iVar8 + -1);
                      do {
                        uVar2 = FUN_00015798();
                        puVar24 = puVar24 + 1;
                        *puVar24 = uVar2;
                      } while ((undefined1 *)((int)local_f1c + iVar8 + -1) != puVar24);
                      uVar23 = 0x10;
                      do {
                        iVar13 = FUN_000155b8(uVar17,iVar8,local_f1c,0,&local_828,0x10);
                        if (-1 < iVar13) break;
                        piVar6 = (int *)FUN_0001307c();
                      } while (*piVar6 == 4);
                      goto LAB_00010cbc;
                    }
                    thunk_FUN_00013c84(iVar8);
                    FUN_00019d48(uVar17);
                    puVar25 = local_f1c;
                    local_f20 = uVar16;
                  }
                  FUN_00019d48(uVar17);
LAB_00010fa4:
                  FUN_00019d3c(1);
                  halt_baddata();
                }
LAB_00010924:
                do {
                  do {
                    iVar11 = FUN_00015b6c(0);
                  } while (0 < iVar11);
                  piVar6 = (int *)FUN_0001307c();
                  lVar30 = CONCAT44(iVar12,puVar24);
                } while (*piVar6 == 4);
              }
              else {
                FUN_000113e0(iVar12,DAT_00011004 + 0x10620,&local_828,0x40);
                FUN_00011e68(auStack_ec0,puVar15,&local_828,puVar24,iVar8);
                lVar30 = CONCAT44(iVar12,puVar24);
              }
            }
            goto LAB_0001063c;
          }
          iVar11 = FUN_00019008(local_f04,DAT_00011014 + 0x107a8);
          thunk_FUN_00013c84(iVar12);
          if (iVar11 != 0) goto LAB_000103e8;
          FUN_00011490(DAT_00011024 + 0x109a4);
          if (*(int *)(DAT_00011028 + 0x109b0) == 0) {
            iVar11 = FUN_00019e24(DAT_0001102c + 0x109c4,&local_e28,0xff);
            if (0 < iVar11) {
              *(undefined1 *)((int)&local_e28 + iVar11) = 0;
              iVar11 = FUN_00016518(DAT_00011030 + 0x109f0,auStack_ec0);
              if (iVar11 < 0) {
                piVar6 = (int *)FUN_0001307c();
                bVar27 = *piVar6 == 2;
              }
              else {
                bVar27 = false;
              }
              iVar11 = FUN_000119b4(&local_e28);
              if (iVar11 < 0) {
                FUN_00011490(DAT_00011060 + 0x10db4);
              }
              else {
                iVar11 = FUN_00011910(DAT_00011034 + 0x10a34,&local_828);
                if (-1 < iVar11) {
                  iVar12 = FUN_0001600c(iVar11,DAT_00011038);
                  if (iVar12 < 0) {
LAB_00010a50:
                    uVar7 = 1;
                  }
                  else {
                    iVar13 = 0x26;
                    iVar12 = DAT_00011058 + 0x10d40;
                    do {
                      while( true ) {
                        iVar19 = FUN_00019eec(iVar11,iVar12,iVar13);
                        if (0 < iVar19) break;
                        if ((iVar19 == 0) || (piVar6 = (int *)FUN_0001307c(), *piVar6 != 4))
                        goto LAB_00010a50;
                      }
                      iVar13 = iVar13 - iVar19;
                      iVar12 = iVar12 + iVar19;
                    } while (iVar13 != 0);
                    uVar7 = 0;
                  }
                  iVar11 = FUN_0001158c(iVar11,&local_828,DAT_0001103c + 0x10a68,uVar7);
                  if (-1 < iVar11) {
                    iVar11 = FUN_00015974(DAT_00011040 + 0x10a80);
                    *(undefined4 *)(DAT_00011044 + 0x10a90) = 1;
                    if (iVar11 == 0) {
                      FUN_00011490(DAT_00011048 + 0x10aa4);
                    }
                    else {
                      FUN_00011490(DAT_0001105c + 0x10da4);
                    }
                    goto LAB_00010aa4;
                  }
                }
                FUN_00011490(DAT_00011064 + 0x10dc4);
                if (((bVar27) && (iVar11 = FUN_00019e84(DAT_00011068 + 0x10ddc), iVar11 < 0)) &&
                   (piVar6 = (int *)FUN_0001307c(), *piVar6 != 2)) {
                  FUN_00011490(DAT_0001106c + 0x10e00);
                }
              }
            }
          }
LAB_00010aa4:
          uVar23 = 0;
          local_f50 = 1;
          puVar26 = (undefined4 *)0x0;
        }
      }
      thunk_FUN_00013c84(iVar12);
LAB_00010720:
      if (local_f50 == 0) goto LAB_000103e8;
    }
    FUN_00019d48(iVar8);
    FUN_00019e54(3);
  } while( true );
code_r0x00010654:
  iVar12 = FUN_00019c78(1,&local_828);
  iVar11 = DAT_0001100c;
  if (iVar12 < 0) {
    uVar17 = 0xffffffff;
    uVar16 = uVar17;
  }
  else {
    uVar16 = (int)((longlong)DAT_00011008 * (longlong)local_820 >> 0x32) - (local_820 >> 0x1f);
    uVar17 = local_828 * 1000 + uVar16;
    uVar16 = ((local_824 +
               (((local_824 << 5 | local_828 >> 0x1b) -
                (local_824 + (uint)(local_828 * 0x20 < local_828))) * 4 | local_828 * 0x1f >> 0x1e)
              + (uint)CARRY4(local_828 * 0x7c,local_828)) * 8 | local_828 * 0x7d >> 0x1d) +
             ((int)uVar16 >> 0x1f) + (uint)CARRY4(local_828 * 1000,uVar16);
  }
  uVar7 = FUN_00012bb8(uVar17 - uVar9,uVar16 - (iVar5 + (uint)(uVar17 < uVar9)),1000,0);
  FUN_0001687c(&local_828,0x100,iVar11 + 0x106e4,puVar24,uVar7);
  iVar11 = FUN_00011848(iVar8,&local_828);
  if ((iVar11 < 0) || (puVar26 = (undefined4 *)((int)puVar26 + 1), puVar26 == (undefined4 *)0x1f))
  goto LAB_00010720;
  goto LAB_00010434;
LAB_00010b50:
  do {
    do {
      iVar11 = FUN_00015b6c(0);
    } while (0 < iVar11);
    piVar6 = (int *)FUN_0001307c();
    lVar30 = lVar29;
  } while (*piVar6 == 4);
LAB_0001063c:
  puVar24 = (undefined1 *)lVar30;
  thunk_FUN_00013c84((int)((ulonglong)lVar30 >> 0x20));
  goto LAB_00010434;
}

// ---- entry @ 00011080 ----
void processEntry entry(void)

{
  FUN_000110a4();
  halt_baddata();
}

// ---- FUN_000110a4 @ 000110a4 ----

void FUN_000110a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = DAT_000110ec + 0x110c4;
  FUN_0001303c(*(undefined4 *)(iVar1 + DAT_000110f4),*param_1,param_1 + 1,
               *(undefined4 *)(iVar1 + DAT_000110f0),*(undefined4 *)(iVar1 + DAT_000110f8),0,param_3
              );
  return;
}

// ---- FUN_000110fc @ 000110fc ----

void FUN_000110fc(void)

{
  if (DAT_00011120 == DAT_0001111c) {
    return;
  }
  if (DAT_00011124 == (code *)0x0) {
    return;
  }
  (*DAT_00011124)();
  return;
}

// ---- FUN_00011160 @ 00011160 ----

undefined4 FUN_00011160(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_00011198;
  if (*DAT_00011198 != '\0') {
    return param_1;
  }
  uVar2 = FUN_000110fc();
  if (DAT_0001119c != 0) {
    uVar2 = DAT_000111a0;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- FUN_000111a4 @ 000111a4 ----

void FUN_000111a4(void)

{
  if ((DAT_00011158 - DAT_00011154 >> 2) - (DAT_00011158 - DAT_00011154 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_0001115c == (code *)0x0) {
    return;
  }
  (*DAT_0001115c)();
  return;
}

// ---- FUN_000111d8 @ 000111d8 ----

int FUN_000111d8(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_000130e0(param_1,1,0);
  if (-1 < (int)uVar1) {
    iVar2 = FUN_000130e0(param_1,2,uVar1 | 1);
    return iVar2 >> 0x1f;
  }
  return -1;
}

// ---- FUN_00011214 @ 00011214 ----

undefined4 FUN_00011214(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar1 = FUN_00019eec(param_1,param_2,param_3);
        if (0 < iVar1) break;
        if ((iVar1 == 0) || (piVar2 = (int *)FUN_0001307c(), *piVar2 != 4)) {
          return 0xffffffff;
        }
      }
      param_3 = param_3 - iVar1;
      param_2 = param_2 + iVar1;
    } while (param_3 != 0);
  }
  return 0;
}

// ---- FUN_00011270 @ 00011270 ----

undefined4 FUN_00011270(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_3 != 0) {
    uVar4 = 0;
    do {
      iVar1 = FUN_0001554c(param_1,param_2 + uVar4,param_3 - uVar4,0);
      if (iVar1 < 1) {
        if (iVar1 == 0) {
          if (uVar4 == 0) {
            uVar3 = 2;
          }
          else {
            uVar3 = 3;
          }
          return uVar3;
        }
        piVar2 = (int *)FUN_0001307c();
        if (*piVar2 != 4) {
          if (*piVar2 != 0xb) {
            return 0xffffffff;
          }
          if (uVar4 == 0) {
            uVar3 = 1;
          }
          else {
            uVar3 = 3;
          }
          return uVar3;
        }
      }
      else {
        uVar4 = uVar4 + iVar1;
      }
    } while (uVar4 < param_3);
  }
  return 0;
}

// ---- FUN_000112fc @ 000112fc ----

undefined8 FUN_000112fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint local_18;
  int iStack_14;
  int local_10;
  
  iVar1 = FUN_00019c78(1,&local_18);
  if (iVar1 < 0) {
    iVar2 = -1;
    iVar1 = iVar2;
  }
  else {
    uVar3 = (int)((longlong)DAT_00011380 * (longlong)local_10 >> 0x32) - (local_10 >> 0x1f);
    iVar2 = local_18 * 1000 + uVar3;
    iVar1 = ((iStack_14 +
              (((iStack_14 << 5 | local_18 >> 0x1b) -
               (iStack_14 + (uint)(local_18 * 0x20 < local_18))) * 4 | local_18 * 0x1f >> 0x1e) +
             (uint)CARRY4(local_18 * 0x7c,local_18)) * 8 | local_18 * 0x7d >> 0x1d) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(local_18 * 1000,uVar3);
  }
  return CONCAT44(iVar1,iVar2);
}

// ---- FUN_00011384 @ 00011384 ----

undefined4 FUN_00011384(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [68];
  
  FUN_0001687c(auStack_50,0x40,DAT_000113dc + 0x113a4,param_2);
  iVar1 = FUN_00019518(param_1,auStack_50);
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0001903c(auStack_50);
    uVar3 = FUN_000187d4(iVar1 + iVar2);
  }
  return uVar3;
}

// ---- FUN_000113e0 @ 000113e0 ----

void FUN_000113e0(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 auStack_58 [68];
  
  FUN_0001687c(auStack_58,0x40,DAT_0001148c + 0x11400,param_2);
  iVar2 = FUN_00019518(param_1,auStack_58);
  if (iVar2 == 0) {
    *param_3 = 0;
  }
  else {
    iVar3 = FUN_0001903c(auStack_58);
    pcVar4 = (char *)(iVar2 + iVar3);
    cVar1 = *(char *)(iVar2 + iVar3);
    if (cVar1 != '\0' && cVar1 != '\"') {
      pcVar6 = param_3 + -1;
      pcVar5 = pcVar4 + param_4 + -1;
      iVar2 = 1 - (int)pcVar4;
      do {
        pcVar7 = pcVar4 + iVar2;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = cVar1;
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
        if (cVar1 == '\0' || cVar1 == '\"') break;
      } while (pcVar4 != pcVar5);
      param_3 = param_3 + (int)pcVar7;
    }
    *param_3 = 0;
  }
  return;
}

// ---- FUN_00011490 @ 00011490 ----

uint FUN_00011490(undefined4 param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  puVar1 = (uint *)FUN_00016760(DAT_000114e4 + 0x114ac,DAT_000114e0 + 0x114a8);
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_00019d14(0);
    FUN_0001680c(puVar1,DAT_000114e8 + 0x114cc,uVar2,param_1);
    if ((int)puVar1[0x13] < 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = FUN_0001ad0c();
    }
    uVar3 = FUN_000165d8(puVar1);
    uVar4 = (*(code *)puVar1[3])(puVar1);
    if (iVar8 != 0) {
      FUN_0001add4(puVar1);
    }
    if ((*puVar1 & 1) == 0) {
      FUN_0001652c(puVar1);
      puVar5 = (uint *)FUN_00016834();
      uVar6 = puVar1[0xd];
      if (uVar6 != 0) {
        *(uint *)(uVar6 + 0x38) = puVar1[0xe];
      }
      uVar7 = puVar1[0xe];
      if (uVar7 != 0) {
        *(uint *)(uVar7 + 0x34) = uVar6;
      }
      if ((uint *)*puVar5 == puVar1) {
        *puVar5 = uVar7;
      }
      FUN_00016858();
      thunk_FUN_00013c84(puVar1[0x18]);
      thunk_FUN_00013c84(puVar1);
    }
    return uVar3 | uVar4;
  }
  return 0;
}

// ---- FUN_000114ec @ 000114ec ----

void FUN_000114ec(void)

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
  
  iVar1 = DAT_00011588;
  puVar22 = (undefined4 *)(DAT_00011588 + 0x114fc);
  puVar21 = (undefined4 *)(DAT_00011588 + 0x11504);
  uVar15 = *(undefined4 *)(DAT_00011588 + 0x11500);
  *(undefined4 *)(DAT_00011588 + 0x11500) = *puVar22;
  *puVar22 = uVar15;
  uVar15 = *puVar21;
  uVar5 = *(undefined4 *)(iVar1 + 0x11508);
  uVar10 = *(undefined4 *)(iVar1 + 0x1150c);
  uVar16 = *(undefined4 *)(iVar1 + 0x11510);
  uVar2 = *(undefined4 *)(iVar1 + 0x11514);
  uVar6 = *(undefined4 *)(iVar1 + 0x11518);
  uVar11 = *(undefined4 *)(iVar1 + 0x1151c);
  uVar17 = *(undefined4 *)(iVar1 + 0x11520);
  uVar3 = *(undefined4 *)(iVar1 + 0x11524);
  uVar7 = *(undefined4 *)(iVar1 + 0x11528);
  uVar12 = *(undefined4 *)(iVar1 + 0x1152c);
  uVar18 = *(undefined4 *)(iVar1 + 0x11530);
  uVar4 = *(undefined4 *)(iVar1 + 0x11534);
  uVar8 = *(undefined4 *)(iVar1 + 0x11538);
  uVar13 = *(undefined4 *)(iVar1 + 0x1153c);
  uVar19 = *(undefined4 *)(iVar1 + 0x11540);
  uVar9 = *(undefined4 *)(iVar1 + 0x11548);
  uVar14 = *(undefined4 *)(iVar1 + 0x1154c);
  uVar20 = *(undefined4 *)(iVar1 + 0x11550);
  *puVar21 = *(undefined4 *)(iVar1 + 0x11544);
  *(undefined4 *)(iVar1 + 0x11508) = uVar9;
  *(undefined4 *)(iVar1 + 0x1150c) = uVar14;
  *(undefined4 *)(iVar1 + 0x11510) = uVar20;
  *(undefined4 *)(iVar1 + 0x11514) = *(undefined4 *)(iVar1 + 0x11554);
  *(undefined4 *)(iVar1 + 0x11518) = *(undefined4 *)(iVar1 + 71000);
  *(undefined4 *)(iVar1 + 0x1151c) = *(undefined4 *)(iVar1 + 0x1155c);
  *(undefined4 *)(iVar1 + 0x11520) = *(undefined4 *)(iVar1 + 0x11560);
  *(undefined4 *)(iVar1 + 0x11524) = *(undefined4 *)(iVar1 + 0x11564);
  *(undefined4 *)(iVar1 + 0x11528) = *(undefined4 *)(iVar1 + 0x11568);
  *(undefined4 *)(iVar1 + 0x1152c) = *(undefined4 *)(iVar1 + 0x1156c);
  *(undefined4 *)(iVar1 + 0x11530) = *(undefined4 *)(iVar1 + 0x11570);
  *(undefined4 *)(iVar1 + 0x11534) = *(undefined4 *)(iVar1 + 0x11574);
  *(undefined4 *)(iVar1 + 0x11538) = *(undefined4 *)(iVar1 + 0x11578);
  *(undefined4 *)(iVar1 + 0x1153c) = *(undefined4 *)(iVar1 + 0x1157c);
  *(undefined4 *)(iVar1 + 0x11540) = *(undefined4 *)(iVar1 + 0x11580);
  *(undefined4 *)(iVar1 + 0x11544) = uVar15;
  *(undefined4 *)(iVar1 + 0x11548) = uVar5;
  *(undefined4 *)(iVar1 + 0x1154c) = uVar10;
  *(undefined4 *)(iVar1 + 0x11550) = uVar16;
  *(undefined4 *)(iVar1 + 0x11554) = uVar2;
  *(undefined4 *)(iVar1 + 71000) = uVar6;
  *(undefined4 *)(iVar1 + 0x1155c) = uVar11;
  *(undefined4 *)(iVar1 + 0x11560) = uVar17;
  *(undefined4 *)(iVar1 + 0x11564) = uVar3;
  *(undefined4 *)(iVar1 + 0x11568) = uVar7;
  *(undefined4 *)(iVar1 + 0x1156c) = uVar12;
  *(undefined4 *)(iVar1 + 0x11570) = uVar18;
  *(undefined4 *)(iVar1 + 0x11574) = uVar4;
  *(undefined4 *)(iVar1 + 0x11578) = uVar8;
  *(undefined4 *)(iVar1 + 0x1157c) = uVar13;
  *(undefined4 *)(iVar1 + 0x11580) = uVar19;
  return;
}

// ---- FUN_0001158c @ 0001158c ----

undefined4 FUN_0001158c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 == 0) {
    do {
      iVar2 = FUN_00019d84(param_1);
      if (-1 < iVar2) {
        iVar2 = FUN_00019d48(param_1);
        if ((-1 < iVar2) && (iVar2 = FUN_00016868(param_2,param_3), -1 < iVar2)) {
          return 0;
        }
        goto LAB_000115ac;
      }
      piVar1 = (int *)FUN_0001307c();
    } while (*piVar1 == 4);
  }
  FUN_00019d48(param_1);
LAB_000115ac:
  FUN_00019e84(param_2);
  return 0xffffffff;
}

// ---- FUN_00011608 @ 00011608 ----

undefined4 FUN_00011608(byte *param_1)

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
  
  iVar4 = FUN_00013250(DAT_00011844 + 0x11624,0x8000);
  piVar5 = (int *)FUN_0001307c();
  if (iVar4 < 0) {
    if (*piVar5 == 2) {
      return 0;
    }
    return 0xffffffff;
  }
  iVar6 = FUN_000111d8(iVar4);
  if (((iVar6 < 0) || (iVar6 = FUN_00016084(iVar4,auStack_b8), iVar6 < 0)) ||
     ((local_a8 & 0xf000) != 0x8000)) {
    iVar6 = *piVar5;
    FUN_00019d48(iVar4);
  }
  else {
    uVar10 = 0;
    do {
      iVar7 = FUN_00019df0(iVar4,abStack_139 + uVar10 + 1,0x80 - uVar10);
      if (iVar7 < 1) {
        if (iVar7 == 0) goto LAB_00011728;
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
      FUN_00019d48(iVar4);
    }
    else {
LAB_00011728:
      iVar6 = *piVar5;
      iVar4 = FUN_00019d48(iVar4);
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
LAB_00011764:
                pbVar8 = abStack_139 + uVar10 + 1;
                goto LAB_00011768;
              }
            }
            else if (bVar1 != 0x20) goto LAB_00011764;
            uVar9 = uVar9 + 1;
            pbVar8 = pbVar8 + 1;
          } while (uVar9 != uVar10);
        }
        goto LAB_00011828;
      }
    }
  }
  *piVar5 = iVar6;
  return 0xffffffff;
  while (8 < bVar1) {
LAB_00011768:
    uVar11 = uVar10;
    if (uVar11 <= uVar9) break;
    pbVar8 = pbVar8 + -1;
    bVar1 = *pbVar8;
    uVar10 = uVar11 - 1;
    if (0xd < bVar1) {
      if (bVar1 != 0x20) break;
      goto LAB_00011768;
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
LAB_000117e4:
        *pbVar8 = bVar1;
        pbVar8 = pbVar8 + 1;
        if (pbVar8 == param_1 + 0x20) goto LAB_000117f4;
      }
      if (uVar10 - 0x61 < 6) goto LAB_000117e4;
      if (5 < uVar10 - 0x41) goto LAB_00011828;
      *pbVar8 = bVar1 + 0x20;
      pbVar8 = pbVar8 + 1;
    } while (pbVar8 != param_1 + 0x20);
LAB_000117f4:
    param_1[0x20] = 0;
    return 1;
  }
LAB_00011828:
  *piVar5 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00011848 @ 00011848 ----

undefined4 FUN_00011848(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_1c;
  
  iVar1 = FUN_0001903c(param_2);
  iVar4 = 4;
  puVar5 = &local_1c;
  local_1c = FUN_00015234();
  do {
    while( true ) {
      iVar2 = FUN_0001559c(param_1,puVar5,iVar4,0x4000);
      if (0 < iVar2) break;
      if ((iVar2 == 0) || (piVar3 = (int *)FUN_0001307c(), *piVar3 != 4)) {
        return 0xffffffff;
      }
    }
    iVar4 = iVar4 - iVar2;
    puVar5 = (undefined4 *)((int)puVar5 + iVar2);
  } while (iVar4 != 0);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    while( true ) {
      iVar4 = FUN_0001559c(param_1,param_2,iVar1,0x4000);
      if (0 < iVar4) break;
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      piVar3 = (int *)FUN_0001307c();
      if (*piVar3 != 4) {
        return 0xffffffff;
      }
    }
    iVar1 = iVar1 - iVar4;
    param_2 = param_2 + iVar4;
  } while( true );
}

// ---- FUN_00011910 @ 00011910 ----

int FUN_00011910(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0001687c(param_2,0x100,DAT_000119b0 + 0x11928,param_1);
  if (uVar1 < 0x100) {
    iVar2 = FUN_000196e0(param_2);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else {
      uVar1 = FUN_000130e0(iVar2,1,0);
      if (((int)uVar1 < 0) || (iVar3 = FUN_000130e0(iVar2,2,uVar1 | 1), iVar3 < 0)) {
        FUN_00019d48(iVar2);
        FUN_00019e84(param_2);
        iVar2 = -1;
      }
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0001307c();
    iVar2 = -1;
    *puVar4 = 0x24;
  }
  return iVar2;
}

// ---- FUN_000119b4 @ 000119b4 ----

undefined4 FUN_000119b4(undefined4 param_1)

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
  
  iVar1 = FUN_00013250(param_1,0);
  if (iVar1 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar2 = FUN_000130e0(iVar1,1,0);
    if ((((int)uVar2 < 0) || (iVar3 = FUN_000130e0(iVar1,2,uVar2 | 1), iVar3 < 0)) ||
       (iVar3 = FUN_00011910(DAT_00011ae4 + 0x11a0c,auStack_1120), iVar3 < 0)) {
      FUN_00019d48(iVar1);
      uVar6 = 0xffffffff;
    }
    else {
      iVar4 = FUN_0001600c(iVar3,DAT_00011ae8);
      if (-1 < iVar4) {
        do {
          while( true ) {
            iVar4 = FUN_00019df0(iVar1,auStack_1020,0x1000);
            puVar8 = auStack_1020;
            if (iVar4 < 1) break;
            do {
              while( true ) {
                iVar7 = FUN_00019eec(iVar3,puVar8,iVar4);
                if (0 < iVar7) break;
                if ((iVar7 == 0) || (piVar5 = (int *)FUN_0001307c(), *piVar5 != 4))
                goto LAB_00011a58;
              }
              iVar4 = iVar4 - iVar7;
              puVar8 = puVar8 + iVar7;
            } while (iVar4 != 0);
          }
          if (iVar4 == 0) goto LAB_00011a5c;
          piVar5 = (int *)FUN_0001307c();
        } while (*piVar5 == 4);
      }
LAB_00011a58:
      iVar4 = 1;
LAB_00011a5c:
      FUN_00019d48(iVar1);
      uVar6 = FUN_0001158c(iVar3,auStack_1120,DAT_00011aec + 0x11a74,iVar4);
    }
  }
  return uVar6;
}

// ---- FUN_00011af0 @ 00011af0 ----

uint FUN_00011af0(undefined4 param_1,uint param_2)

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
  
  if (DAT_00011e60 < param_2 - 1) {
    puVar7 = (undefined4 *)FUN_0001307c();
    *puVar7 = 0x16;
  }
  else {
    uVar2 = FUN_000156d8(2,1,0);
    if (-1 < (int)uVar2) {
      uVar14 = FUN_000130e0(uVar2,1,0);
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if (-1 < (int)(uint)uVar14) {
        uVar14 = FUN_000130e0(uVar2,2,(uint)uVar14 | 1);
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        if (-1 < (int)uVar14) {
          local_38 = 2;
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          uVar1 = FUN_00015258(param_2 & 0xffff);
          local_38 = CONCAT22(uVar1,(undefined2)local_38);
          iVar3 = FUN_0001526c(2,param_1,&local_34);
          if (iVar3 == 1) {
            uVar14 = FUN_000130e0(uVar2,3,0);
            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
            uVar4 = (uint)uVar14;
            if (-1 < (int)uVar4) {
              uVar14 = FUN_000130e0(uVar2,4,uVar4 | 0x800);
              uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
              if (-1 < (int)uVar14) {
                iVar3 = FUN_00015114(uVar2,&local_38,0x10);
                if (iVar3 < 0) {
                  uVar14 = FUN_0001307c();
                  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  piVar5 = (int *)uVar14;
                  iVar3 = *piVar5;
                  if (iVar3 == 0xb || (iVar3 == 0x73 || iVar3 == 4)) {
                    uVar14 = FUN_00019c78(1,&local_48);
                    iVar3 = DAT_00011e64;
                    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (-1 < (int)uVar14) {
                      uVar8 = (undefined4)((longlong)DAT_00011e64 * (longlong)local_40);
                      uVar10 = (int)((longlong)DAT_00011e64 * (longlong)local_40 >> 0x32) -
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
                          iVar6 = FUN_00019c78(1,&local_48);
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
LAB_00011e28:
                            *piVar5 = 0x6e;
                            break;
                          }
                          local_44 = 4;
                          local_48 = uVar2;
                          uVar14 = FUN_00015bb0(&local_48);
                          uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                          if (-1 < (int)uVar14) {
                            if ((int)uVar14 == 0) goto LAB_00011e28;
                            local_4c = 0;
                            local_48 = 4;
                            uVar14 = FUN_0001514c(uVar2,1,4,&local_4c,&local_48);
                            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                            if (-1 < (int)uVar14) {
                              if (local_4c == 0) goto LAB_00011da4;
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
LAB_00011da4:
                  uVar14 = FUN_000130e0(uVar2,4,uVar4);
                  uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                  if (-1 < (int)uVar14) {
                    local_48 = 8;
                    local_44 = 0;
                    local_40 = 0;
                    uStack_3c = 0;
                    uVar14 = FUN_000155f0(uVar2,1,0x42,&local_48,0x10);
                    uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
                    if (-1 < (int)uVar14) {
                      uVar14 = FUN_000155f0(uVar2,1,0x43,&local_48,0x10);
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
            uVar14 = FUN_0001307c();
            uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
            *(undefined4 *)uVar14 = 0x16;
          }
        }
      }
      FUN_00019d48(uVar2,uVar8);
    }
  }
  return 0xffffffff;
}

// ---- FUN_00011e68 @ 00011e68 ----

void FUN_00011e68(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  longlong lVar14;
  undefined8 uVar15;
  uint local_4570;
  int local_456c;
  undefined1 auStack_4568 [64];
  undefined1 auStack_4528 [512];
  uint local_4328;
  int local_4324;
  int local_4320;
  char acStack_402b [3];
  undefined4 local_4028;
  int local_4024;
  int local_4020;
  
  iVar2 = FUN_000190d4(param_1,DAT_00012350 + 0x11e88,7);
  if (iVar2 == 0) {
    param_1 = param_1 + 7;
  }
  else {
    iVar2 = FUN_000190d4(param_1,DAT_00012354 + 0x11eb4,8);
    if (iVar2 == 0) {
      param_1 = param_1 + 8;
    }
  }
  iVar2 = FUN_00018f10(param_1,0x2f);
  if (iVar2 == 0) {
    iVar11 = FUN_0001903c(param_1);
  }
  else {
    iVar11 = iVar2 - param_1;
  }
  if (0x3e < iVar11 - 1U) {
    return;
  }
  puVar9 = auStack_4528;
  FUN_00018844(auStack_4568,param_1,iVar11);
  auStack_4568[iVar11] = 0;
  puVar3 = (undefined1 *)FUN_00018f10(auStack_4568,0x3a);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = 0;
    iVar11 = FUN_000187d4(puVar3 + 1);
    if (iVar11 - 1U <= DAT_00012358) goto LAB_00011f48;
  }
  iVar11 = param_2;
  if (param_2 < 1) {
    iVar11 = 0x50;
  }
LAB_00011f48:
  iVar11 = FUN_00011af0(auStack_4568,iVar11);
  if (-1 < iVar11) {
    if (iVar2 == 0) {
      iVar2 = DAT_00012374 + 0x12238;
    }
    iVar2 = FUN_0001687c(puVar9,0x200,DAT_0001235c + 0x11f74,iVar2,auStack_4568);
    if (DAT_00012360 < iVar2 - 1U) {
LAB_00011fc4:
      FUN_00019d48(iVar11);
      return;
    }
    do {
      while( true ) {
        iVar4 = FUN_0001559c(iVar11,puVar9,iVar2,0x4000);
        if (0 < iVar4) break;
        if ((iVar4 == 0) || (piVar5 = (int *)FUN_0001307c(), *piVar5 != 4)) goto LAB_00011fc4;
      }
      iVar2 = iVar2 - iVar4;
      puVar9 = puVar9 + iVar4;
    } while (iVar2 != 0);
    iVar2 = FUN_00019c78(1,&local_4028);
    if (iVar2 < 0) {
      local_4570 = 0xffffffff;
      local_456c = -1;
    }
    else {
      uVar7 = (int)((longlong)DAT_00012364 * (longlong)local_4020 >> 0x32) - (local_4020 >> 0x1f);
      local_4570 = local_4028 * 1000 + uVar7;
      local_456c = ((local_4024 +
                     (((local_4024 << 5 | local_4028 >> 0x1b) -
                      (local_4024 + (uint)(local_4028 * 0x20 < local_4028))) * 4 |
                     local_4028 * 0x1f >> 0x1e) + (uint)CARRY4(local_4028 * 0x7c,local_4028)) * 8 |
                   local_4028 * 0x7d >> 0x1d) + ((int)uVar7 >> 0x1f) +
                   (uint)CARRY4(local_4028 * 1000,uVar7);
    }
    lVar14 = FUN_00019d14(0);
    uVar7 = 0;
    bVar13 = false;
    uVar10 = 0;
    iVar4 = 0;
    bVar1 = 0;
    iVar2 = (int)((ulonglong)(lVar14 + 0x14) >> 0x20);
    do {
      do {
        while( true ) {
          while( true ) {
            uVar15 = FUN_00019d14(0);
            iVar6 = (int)((ulonglong)uVar15 >> 0x20);
            bVar12 = (uint)uVar15 < (uint)(lVar14 + 0x14);
            if ((int)(iVar6 - (iVar2 + (uint)bVar12)) < 0 ==
                (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar12))) goto LAB_00012110;
            iVar6 = FUN_0001554c(iVar11,(int)&local_4028 + uVar7,0x4000 - uVar7,0);
            if (0 < iVar6) break;
            if ((iVar6 == 0) || (piVar5 = (int *)FUN_0001307c(), *piVar5 != 4)) goto LAB_00012110;
          }
          uVar7 = uVar7 + iVar6;
          if (!bVar13) break;
LAB_000120c0:
          bVar13 = CARRY4(uVar7,uVar10);
          uVar10 = uVar7 + uVar10;
          iVar4 = iVar4 + (uint)bVar13;
          if ((int)(uint)(uVar10 < 0x400000) <= iVar4) goto LAB_00012110;
          uVar7 = 0;
          bVar13 = true;
        }
      } while (uVar7 < 4);
      uVar8 = 3;
      do {
        bVar12 = true;
        if (((acStack_402b[uVar8] == '\r') && (acStack_402b[uVar8 + 1] == '\n')) &&
           (acStack_402b[uVar8 + 2] == '\r')) {
          bVar12 = *(char *)((int)&local_4028 + uVar8) != '\n';
        }
        uVar8 = uVar8 + 1;
        if (!bVar12) {
          if (0xb < uVar7) {
            if (((local_4028 == DAT_00012378) && (local_4024 == DAT_00012384)) &&
               (local_4020 == DAT_00012380)) {
              bVar1 = 1;
            }
            if (((local_4028 == DAT_00012378) && (local_4024 == DAT_0001237c)) &&
               (local_4020 == DAT_00012380)) {
              bVar1 = 1;
            }
          }
          uVar7 = uVar7 - uVar8;
          goto LAB_000120c0;
        }
      } while (uVar7 != uVar8);
    } while (uVar7 != 0x4000);
LAB_00012110:
    FUN_00019d48(iVar11);
    iVar2 = FUN_00019c78(1,&local_4328);
    if (iVar2 < 0) {
      uVar8 = 0xffffffff;
      uVar7 = uVar8;
    }
    else {
      uVar7 = (int)((longlong)DAT_00012364 * (longlong)local_4320 >> 0x32) - (local_4320 >> 0x1f);
      uVar8 = ((local_4324 +
                (((local_4324 << 5 | local_4328 >> 0x1b) -
                 (local_4324 + (uint)(local_4328 * 0x20 < local_4328))) * 4 |
                local_4328 * 0x1f >> 0x1e) + (uint)CARRY4(local_4328 * 0x7c,local_4328)) * 8 |
              local_4328 * 0x7d >> 0x1d) + ((int)uVar7 >> 0x1f) +
              (uint)CARRY4(local_4328 * 1000,uVar7);
      uVar7 = local_4328 * 1000 + uVar7;
    }
    bVar13 = (bool)(bVar1 ^ 1);
    if (iVar4 < (int)(uint)(uVar10 == 0)) {
      bVar13 = true;
    }
    if ((int)(uVar8 - (local_456c + (uint)(uVar7 < local_4570))) < (int)(uint)(uVar7 == local_4570))
    {
      bVar13 = true;
    }
    if (!bVar13) {
      uVar15 = FUN_000126e8();
      FUN_000129b4((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,DAT_00012368);
      iVar2 = FUN_0001687c(&local_4328,0x300,DAT_0001236c + 0x121e4,param_4,param_3);
      if (iVar2 - 1U <= DAT_00012370) {
        FUN_00011848(param_5,&local_4328);
      }
    }
  }
  return;
}

// ---- FUN_00012390 @ 00012390 ----

ulonglong FUN_00012390(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00012604:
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
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00012604;
    }
LAB_000124ac:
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
  if (uVar11 - 1 != 0 && 0xfffff < uVar7) goto LAB_000124ac;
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
      goto LAB_0001252c;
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
LAB_0001252c:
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

// ---- FUN_00012394 @ 00012394 ----

ulonglong FUN_00012394(uint param_1,uint param_2,uint param_3,uint param_4)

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
LAB_00012604:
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
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00012604;
    }
LAB_000124ac:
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
  if (uVar9 - 1 != 0 && 0xfffff < uVar11) goto LAB_000124ac;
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
      goto LAB_0001252c;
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
LAB_0001252c:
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

// ---- FUN_00012640 @ 00012640 ----

ulonglong FUN_00012640(uint param_1)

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
      goto LAB_0001252c;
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
LAB_0001252c:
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

// ---- FUN_00012664 @ 00012664 ----

ulonglong FUN_00012664(uint param_1)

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
      goto LAB_0001252c;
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
LAB_0001252c:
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

// ---- FUN_000126e8 @ 000126e8 ----

ulonglong FUN_000126e8(uint param_1,uint param_2)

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
LAB_000124ac:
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
  if (bVar12 && 0xfffff < uVar4) goto LAB_000124ac;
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
      goto LAB_0001252c;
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
LAB_0001252c:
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

// ---- FUN_00012748 @ 00012748 ----

ulonglong FUN_00012748(undefined4 param_1,uint param_2,uint param_3,uint param_4)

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
    uVar14 = FUN_00012928();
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

// ---- FUN_00012928 @ 00012928 ----

ulonglong FUN_00012928(int param_1,uint param_2,int param_3,uint param_4)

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

// ---- FUN_000129b4 @ 000129b4 ----

ulonglong FUN_000129b4(undefined4 param_1,uint param_2,uint param_3,uint param_4)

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
    uVar16 = FUN_00012b48();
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
        if ((uVar6 & 0x100000) != 0) goto LAB_00012af4;
        uVar6 = uVar6 | uVar2;
        uVar2 = 0;
        uVar11 = 0x80000000;
      }
    }
    if ((uVar6 & 0x100000) == 0) {
      uVar6 = uVar6 | uVar2;
      uVar2 = 0;
    }
LAB_00012af4:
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

// ---- FUN_00012b48 @ 00012b48 ----

ulonglong FUN_00012b48(int param_1,uint param_2,int param_3,uint param_4)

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
LAB_00012990:
        return (ulonglong)((param_2 ^ param_4) & 0x80000000 | 0x7ff00000) << 0x20;
      }
    }
    else if (uVar2 == in_r12) {
      param_1 = param_3;
      uVar3 = param_4;
      if (param_3 == 0 && (param_4 & 0xfffff) == 0) {
LAB_00012944:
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
      if (param_1 != 0 || (param_2 & 0x7fffffff) != 0) goto LAB_00012990;
      if (param_3 != 0 || (param_4 & 0x7fffffff) != 0) goto LAB_00012944;
    }
  }
  return CONCAT44(uVar3,param_1) | 0x7ff8000000000000;
}

// ---- FUN_00012bb8 @ 00012bb8 ----

undefined8 FUN_00012bb8(int param_1,int param_2,int param_3,int param_4)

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
    uVar2 = FUN_00015c54(8);
    return CONCAT44(local_8,uVar2);
  }
  if (-1 < param_2) {
    if (param_4 < 0) {
      uVar3 = FUN_00012c9c(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
      return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
    }
    uVar3 = FUN_00012c9c();
    return uVar3;
  }
  iVar1 = -param_2 - (uint)(param_1 != 0);
  if (param_4 < 0) {
    uVar3 = FUN_00012c9c(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0),&local_8);
    return uVar3;
  }
  uVar3 = FUN_00012c9c(-param_1,iVar1,param_3,param_4,&local_8);
  return CONCAT44(-(int)((ulonglong)uVar3 >> 0x20) - (uint)((int)uVar3 != 0),-(int)uVar3);
}

// ---- FUN_00012c9c @ 00012c9c ----

undefined8 FUN_00012c9c(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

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
          if (uVar10 == 0) goto LAB_00012d80;
        }
        bVar12 = param_1 < uVar4;
        uVar11 = param_1 - uVar4;
        param_1 = uVar11 * 2 + 1;
        param_2 = (param_2 - (uVar5 + bVar12)) * 2 + (uint)CARRY4(uVar11,uVar11) +
                  (uint)(0xfffffffe < uVar11 * 2);
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
LAB_00012d80:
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

// ---- FUN_00012dc0 @ 00012dc0 ----

void FUN_00012dc0(void)

{
  return;
}

// ---- FUN_00012dc4 @ 00012dc4 ----

void FUN_00012dc4(int param_1,char *param_2)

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
  
  iVar11 = DAT_00012f9c;
  FUN_00018e00(auStack_b0,0,0x98);
  iVar11 = iVar11 + 0x12df8;
  **(int **)(iVar11 + DAT_00012fa0) = param_1;
  iVar6 = 0;
  do {
    iVar1 = iVar6 * 4;
    iVar6 = iVar6 + 1;
  } while (*(int *)(param_1 + iVar1) != 0);
  puVar4 = (uint *)(param_1 + iVar6 * 4);
  uVar7 = DAT_00012fa4 + 0x12e20;
  *(uint **)(DAT_00012fa4 + 0x12e28) = puVar4;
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
  *(undefined4 *)(DAT_00012fa8 + 0x12e3c) = local_70;
  if (local_30 != 0) {
    *(int *)(DAT_00012fac + 0x12e50) = local_30;
  }
  *(undefined4 *)(DAT_00012fb0 + 0x12e7c) = local_98;
  if ((param_2 == (char *)0x0) && (param_2 = local_34, local_34 == (char *)0x0)) {
    param_2 = (char *)(DAT_00012fb4 + 0x12e7c);
  }
  **(undefined4 **)(iVar11 + DAT_00012fb8) = param_2;
  puVar5 = *(undefined4 **)(iVar11 + DAT_00012fbc);
  do {
    *puVar5 = param_2;
    pcVar8 = param_2;
    do {
      param_2 = pcVar8 + 1;
      cVar3 = *pcVar8;
      if (cVar3 == '\0') {
        FUN_0001a054(auStack_b0);
        FUN_00012dc0(local_4c);
        if (((local_84 != local_80) || (local_7c != local_78)) || (local_54 != 0)) {
          iVar11 = FUN_00018e00(auStack_c8,0,0x18);
          local_c0 = 1;
          local_b8 = 2;
          software_interrupt(0);
          if (iVar11 < 0) {
            pcVar2 = (code *)software_udf(0,0x12f40);
            (*pcVar2)();
          }
          iVar6 = 0;
          do {
            if (((*(ushort *)(iVar11 + 6) & 0x20) != 0) &&
               (software_interrupt(0), DAT_00012fc0 + 0x12f54 < 0)) {
              pcVar2 = (code *)software_udf(0,0x12f70);
              (*pcVar2)();
            }
            iVar6 = iVar6 + 1;
            iVar11 = iVar11 + 8;
          } while (iVar6 != 3);
          *(undefined1 *)(DAT_00012fc8 + 0x12f96) = 1;
        }
        return;
      }
      pcVar8 = param_2;
    } while (cVar3 != '/');
  } while( true );
}

// ---- FUN_00012fcc @ 00012fcc ----

void FUN_00012fcc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_00013000;
  FUN_000100d4();
  puVar3 = *(undefined4 **)(iVar1 + 0x12fe4 + DAT_00013008);
  for (puVar2 = *(undefined4 **)(iVar1 + 0x12fe4 + DAT_00013004); puVar2 < puVar3;
      puVar2 = puVar2 + 1) {
    (*(code *)*puVar2)();
  }
  return;
}

// ---- FUN_0001303c @ 0001303c ----

void FUN_0001303c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  FUN_00012dc4(param_3 + param_2 + 1,*param_3);
  (*(code *)(DAT_00013078 + 0x13074))(param_1,param_2,param_3);
  return;
}

// ---- FUN_0001307c @ 0001307c ----

int FUN_0001307c(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(DAT_00013094 + 0x1308c))();
  return iVar1 + -0x5c;
}

// ---- FUN_00013098 @ 00013098 ----

void FUN_00013098(void)

{
  return;
}

// ---- FUN_0001309c @ 0001309c ----

undefined4 FUN_0001309c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(DAT_000130d4 + 78000 + DAT_000130d8);
  puVar2 = *(undefined4 **)(DAT_000130d4 + 78000 + DAT_000130dc);
  while (puVar2 < puVar1) {
    puVar1 = puVar1 + -1;
    param_1 = (*(code *)*puVar1)();
  }
  return param_1;
}

// ---- FUN_000130e0 @ 000130e0 ----
int FUN_000130e0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 uVar2;
  int local_20;
  int local_1c;
  
  if (param_2 != 4) {
    if (param_2 == 0xe) {
      uVar2 = thunk_FUN_00019894(0xdd,param_1,0xe,param_3,0,0,0);
      param_2 = (int)((ulonglong)uVar2 >> 0x20);
      param_1 = (int)uVar2;
      goto LAB_00013134;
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
      goto LAB_00013134;
    }
    if (param_2 == DAT_0001324c) {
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
      goto LAB_00013134;
    }
  }
  software_interrupt(0);
LAB_00013134:
  iVar1 = FUN_000132dc(param_1,param_2);
  return iVar1;
}

// ---- FUN_00013250 @ 00013250 ----

void FUN_00013250(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (((param_2 & 0x40) != 0) || (uVar1 = 0, (DAT_000132d8 & ~param_2) == 0)) {
    uVar1 = param_3;
  }
  uVar2 = thunk_FUN_00019894(5,param_1,param_2 | 0x20000,uVar1,0,0,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  if ((-1 < (int)uVar2) && ((param_2 & 0x80000) != 0)) {
    uVar1 = 2;
    software_interrupt(0);
  }
  FUN_000132dc((int)uVar2,uVar1);
  return;
}

// ---- FUN_000132dc @ 000132dc ----

uint FUN_000132dc(uint param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_0001307c();
  *piVar1 = -param_1;
  return 0xffffffff;
}

// ---- FUN_00013304 @ 00013304 ----

void FUN_00013304(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- thunk_FUN_00013c84 @ 00013318 ----

void thunk_FUN_00013c84(int param_1)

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
    iVar3 = FUN_00013750();
    iVar4 = FUN_000138c8();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x13cd4);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x13ce4);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x13cf4);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x13d04);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x13d18);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x13d28);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_00013e94 + 0x13d7c);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_0001307c();
        uVar9 = *puVar5;
        FUN_00014fdc(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_00013e98;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x13de0);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00013e9c + 0x13e3b) != '\0') {
          FUN_00019738(DAT_00013ea0 + 0x13e4c);
        }
        FUN_00013914(&uStack_30,iVar3,uVar11);
        FUN_00019830(DAT_00013ea4 + 0x13e6c);
        if (iStack_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_0001307c();
        uVar9 = *puVar5;
        FUN_000150ec(uStack_30,iStack_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x13dd3) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_000136ac(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// ---- FUN_0001331c @ 0001331c ----

int FUN_0001331c(uint param_1)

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
  
  iVar3 = DAT_0001365c;
  if ((int)param_1 < 0) {
    puVar6 = (undefined4 *)FUN_0001307c();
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
  FUN_00019738(DAT_00013658 + 0x13374);
  piVar15 = (int *)(DAT_00013660 + 0x13384);
  iVar11 = (-*piVar15 & uVar10) + *piVar15;
  puVar8 = *(undefined1 **)(iVar3 + 0x13380);
  *piVar15 = iVar11;
  if (uVar13 <= (uint)((int)puVar8 - iVar11)) goto LAB_00013534;
  iVar7 = *(int *)(DAT_00013664 + 0x133d0);
  iVar12 = iVar7 + -1;
  uVar10 = -iVar7;
  if (iVar11 == 0) {
    software_interrupt(0);
    iVar7 = *(int *)(DAT_00013664 + 0x133d0);
    puVar14 = (undefined1 *)0x0;
    *(undefined4 *)(DAT_00013670 + 0x13460) = 0;
    *(uint *)(iVar3 + 0x13380) = 0;
    *piVar15 = 0;
    iVar3 = iVar7 + -1;
LAB_00013468:
    iVar2 = DAT_00013680;
    uVar10 = (iVar12 - (int)puVar8) + uVar13 + iVar11 & uVar10;
    if (uVar10 < ~(uint)puVar14) {
      puVar4 = puVar14 + uVar10;
      puVar9 = *(undefined1 **)(DAT_00013674 + 0x134a4);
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
          piVar15 = (int *)(DAT_00013678 + 0x13500);
          if ((undefined1 *)(uVar10 + *piVar15) == puVar4) {
            iVar3 = uVar10 + *(int *)(DAT_0001367c + 0x13518);
            *(int *)(DAT_0001367c + 0x13518) = iVar3;
            iVar11 = *(int *)(iVar2 + 0x1352c);
            *piVar15 = iVar3;
            goto LAB_00013534;
          }
          iVar7 = *(int *)(DAT_0001369c + 0x1364c);
          iVar3 = iVar7 + -1;
          uVar10 = -iVar7;
          goto LAB_000133d0;
        }
      }
      iVar7 = *(int *)(DAT_00013674 + 0x134b8);
      iVar3 = iVar7 + -1;
      uVar10 = -iVar7;
    }
    else {
      uVar10 = -iVar7;
    }
  }
  else {
    puVar14 = *(undefined1 **)(DAT_00013668 + 0x133cc);
    iVar3 = iVar12;
    if (puVar8 == puVar14) goto LAB_00013468;
  }
LAB_000133d0:
  uVar10 = uVar13 + iVar3 & uVar10;
  if (uVar10 >> 3 < uVar10 - uVar13) {
    uVar5 = *(uint *)(DAT_00013690 + 0x13574);
    uVar1 = iVar7 << (uVar5 >> 1 & 0xff);
    if ((uint)(*(int *)(DAT_0001368c + 0x1356c) - *(int *)(DAT_00013694 + 0x13578)) < uVar1 - uVar13
       ) {
      if ((uVar10 < uVar1) && (uVar10 = uVar1, uVar5 < 0xc)) {
        *(uint *)(DAT_00013690 + 0x13574) = uVar5 + 1;
      }
      iVar11 = FUN_00014ff4(0,uVar10,3,0x22,0xffffffff);
      if (iVar11 == -1) {
        FUN_00019830(DAT_000136a0 + 0x1364c);
        return 0;
      }
      *(uint *)(DAT_00013698 + 0x135f8) = iVar11 + uVar10;
LAB_00013534:
      iVar3 = DAT_00013688 + 0x1354c;
      *(uint *)(DAT_00013684 + 0x13544) = uVar13 + iVar11;
      FUN_00019830(iVar3);
      return iVar11;
    }
  }
  iVar3 = FUN_00014ff4(0,uVar10,3,0x22,0xffffffff);
  FUN_00019830(DAT_0001366c + 0x13420);
  if (iVar3 == -1) {
    iVar3 = 0;
  }
  return iVar3;
}

// ---- thunk_FUN_00014bb0 @ 000136a8 ----

undefined4 thunk_FUN_00014bb0(uint param_1)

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
  
  if (DAT_00014dfc < param_1) {
    puVar2 = (undefined4 *)FUN_0001307c();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_00014e00 < param_1) {
    puVar3 = (uint *)FUN_00014ff4(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_000140ac();
    FUN_000140d4();
    uVar7 = FUN_00014160();
    iVar5 = DAT_00014e10;
    if (uVar7 == 0) {
      FUN_00019830(DAT_00014e0c + 0x14d38);
      FUN_000150ec(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x14d78);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x14d78) = iVar6 + 1;
    goto LAB_00014d88;
  }
  uVar1 = FUN_00014050();
  FUN_000140ac();
  iVar5 = DAT_00014e04 + 0x14bf0;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00014c8c:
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
          uVar7 = *(uint *)(DAT_00014e08 + 0x14c8c + (uVar1 + 0xc) * 4);
          goto LAB_00014c8c;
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
    iVar10 = FUN_000144b4(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_00019830(DAT_00014e1c + 0x14de4);
      return 0;
    }
    uVar7 = *(uint *)(DAT_00014e20 + 0x14df8 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00014d88:
  uVar9 = *(undefined4 *)(DAT_00014e14 + 0x14da4);
  FUN_00019830(DAT_00014e18 + 0x14da0);
  uVar9 = FUN_00013f4c(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// ---- FUN_000136ac @ 000136ac ----

int FUN_000136ac(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_000136f4 + 0x136c8);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_000136f8 @ 000136f8 ----

void FUN_000136f8(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x13704);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x13714);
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

// ---- FUN_00013750 @ 00013750 ----

void FUN_00013750(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_1 & 0xf) != 0) {
    pcVar1 = (code *)software_udf(0,0x1375c);
    (*pcVar1)();
  }
  uVar5 = (uint)*(ushort *)(param_1 - 2);
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (uVar5 != 0) {
      pcVar1 = (code *)software_udf(0,0x13780);
      (*pcVar1)();
    }
    uVar5 = *(uint *)(param_1 - 8);
    if ((int)uVar5 < 0x10000) {
      pcVar1 = (code *)software_udf(0,0x13790);
      (*pcVar1)();
    }
  }
  iVar3 = uVar5 * -0x10 + -0x10;
  uVar2 = *(uint *)(param_1 + iVar3);
  if (*(int *)(uVar2 + 8) != param_1 + iVar3) {
    pcVar1 = (code *)software_udf(0,0x137b0);
    (*pcVar1)();
  }
  if ((*(byte *)(uVar2 + 0x14) & 0x1f) < uVar6) {
    pcVar1 = (code *)software_udf(0,0x137c4);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0xc) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x137d8);
    (*pcVar1)();
  }
  if ((*(uint *)(uVar2 + 0x10) >> uVar6 & 1) != 0) {
    pcVar1 = (code *)software_udf(0,0x137ec);
    (*pcVar1)();
  }
  if (((int *)(uVar2 & DAT_000138bc))[1] != *(int *)(DAT_000138b8 + 0x13804) ||
      *(int *)(uVar2 & DAT_000138bc) != *(int *)(DAT_000138b8 + 0x13800)) {
    pcVar1 = (code *)software_udf(0,0x13818);
    (*pcVar1)();
  }
  uVar4 = *(ushort *)(uVar2 + 0x14) >> 6 & 0x3f;
  if (uVar4 < 0x30) {
    iVar3 = uVar6 * *(ushort *)(DAT_000138c0 + 0x13840 + uVar4 * 2);
    if (iVar3 - uVar5 != 0 && (int)uVar5 <= iVar3) {
      pcVar1 = (code *)software_udf(0,0x1384c);
      (*pcVar1)();
    }
    uVar4 = (uint)*(ushort *)(DAT_000138c4 + 0x13864 + (*(ushort *)(uVar2 + 0x14) >> 5 & 0x7e));
    if ((int)uVar5 < (int)(uVar6 * uVar4 + uVar4)) {
LAB_0001388c:
      if ((*(uint *)(uVar2 + 0x14) & DAT_000138bc) == 0) {
        return;
      }
      if (uVar5 <= ((*(uint *)(uVar2 + 0x14) & 0xfffff00f) >> 4) - 1) {
        return;
      }
      software_udf(0,0x138b0);
      return;
    }
  }
  else if ((*(ushort *)(uVar2 + 0x14) & 0xfc0) == 0xfc0) goto LAB_0001388c;
  pcVar1 = (code *)software_udf(0,0x13878);
  (*pcVar1)();
}

// ---- FUN_000138c8 @ 000138c8 ----

int FUN_000138c8(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_00013910 + 0x13908 + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- FUN_00013914 @ 00013914 ----

undefined4 * FUN_00013914(undefined4 *param_1,int *param_2,uint param_3)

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
    if (uVar11 != 0) goto LAB_00013c24;
    if (0x2f < uVar5) {
      pcVar1 = (code *)software_udf(0,0x13bfc);
      (*pcVar1)();
    }
LAB_00013c00:
    if (*(int **)(DAT_00013c80 + 0x13c10 + (uVar5 + 0xc) * 4) != param_2) {
      FUN_000136f8(DAT_00013c80 + 0x13c10 + (uVar5 + 0xc) * 4,param_2);
    }
LAB_00013c24:
    do {
      uVar10 = param_2[4];
      uVar5 = FUN_000136ac(param_2 + 4,uVar10,1 << (param_3 & 0xff) | uVar10);
    } while (uVar10 != uVar5);
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  piVar13 = (int *)param_2[1];
  if (uVar5 < 0x30) {
    uVar15 = FUN_000138c8(param_2);
    uVar5 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((((uint)uVar15 < (uint)*(ushort *)(DAT_00013c60 + 0x13988 + uVar5 * 2) << 4) ||
        ((param_2[5] & 0xfffff000U) == 0)) || (param_2 != piVar13)) goto LAB_00013b9c;
    if (((uVar5 - 7 < 0x20) && (99 < *(byte *)(DAT_00013c64 + 0x139c4 + uVar5 + 0x1c9))) &&
       (uVar10 = uVar10 + 1,
       0x13 < uVar10 || *(uint *)(DAT_00013c64 + 0x139c4 + (uVar5 + 0x3c) * 4) < uVar10 * 9)) {
      if (uVar11 != 0) goto LAB_00013c24;
      goto LAB_00013c00;
    }
  }
  else {
LAB_00013b9c:
    if (piVar13 == (int *)0x0) goto LAB_00013ab0;
    if (0x2f < (int)uVar5) {
      pcVar1 = (code *)software_udf(0,0x13bac);
      (*pcVar1)();
    }
  }
  piVar13 = (int *)param_2[1];
  iVar8 = DAT_00013c68 + 0x13a0c;
  iVar6 = uVar5 + 0xc;
  piVar14 = *(int **)(iVar8 + iVar6 * 4);
  if (param_2 == piVar13) {
    piVar13 = (int *)0x0;
LAB_00013a30:
    *(int **)(iVar8 + iVar6 * 4) = piVar13;
  }
  else {
    iVar3 = *param_2;
    *(int **)(iVar3 + 4) = piVar13;
    *piVar13 = iVar3;
    if (param_2 == *(int **)(iVar8 + iVar6 * 4)) goto LAB_00013a30;
  }
  param_2[1] = 0;
  *param_2 = 0;
  if ((piVar14 == param_2) && (iVar6 = *(int *)(DAT_00013c6c + 0x13a54 + iVar6 * 4), iVar6 != 0)) {
    if (*(int *)(iVar6 + 0xc) != 0) {
      pcVar1 = (code *)software_udf(0,0x13a68);
      (*pcVar1)();
    }
    iVar8 = 2 << (*(byte *)(*(int *)(iVar6 + 8) + 4) & 0x1f);
    do {
      uVar10 = *(uint *)(iVar6 + 0x10);
      uVar5 = FUN_000136ac(iVar6 + 0x10,uVar10,-iVar8 & uVar10);
    } while (uVar10 != uVar5);
    *(uint *)(iVar6 + 0xc) = iVar8 - 1U & uVar10;
  }
LAB_00013ab0:
  uVar5 = *(ushort *)(param_2 + 5) >> 6 & 0x3f;
  if (uVar5 < 0x30) {
    *(uint *)(DAT_00013c70 + 0x13ad4 + (uVar5 + 0x3c) * 4) =
         (*(int *)(DAT_00013c70 + 0x13ad4 + (uVar5 + 0x3c) * 4) - (*(byte *)(param_2 + 5) & 0x1f)) +
         -1;
  }
  puVar12 = (undefined4 *)param_2[2];
  if ((param_2[5] & 0xfffff000U) == 0) {
    uVar4 = FUN_00013750(puVar12);
    bVar2 = *(byte *)((int)puVar12 + -3);
    *(undefined4 *)param_2[2] = 0;
    FUN_00013914(&local_28,uVar4,bVar2 & 0x1f);
    piVar13 = local_24;
    puVar12 = local_28;
  }
  else {
    if (*(char *)(DAT_00013c74 + 0x13cfc) == -1) {
      iVar6 = 0;
      puVar9 = (undefined1 *)(DAT_00013c74 + 0x13cbc);
      do {
        iVar6 = iVar6 + 1;
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      } while (iVar6 != 0x20);
      cVar7 = '\x01';
    }
    else {
      cVar7 = *(char *)(DAT_00013c74 + 0x13cfc) + '\x01';
    }
    iVar6 = DAT_00013c78;
    *(char *)(DAT_00013c78 + 0x13d3c) = cVar7;
    if (uVar5 - 7 < 0x20) {
      *(char *)(iVar6 + uVar5 + 0x13cf5) = cVar7;
    }
    piVar13 = (int *)(param_2[5] & 0xfffff000);
  }
  FUN_00018e00(param_2,0,0x18);
  FUN_000136f8(DAT_00013c7c + 0x13b94,param_2);
  *param_1 = puVar12;
  param_1[1] = piVar13;
  return param_1;
}

// ---- FUN_00013c84 @ 00013c84 ----

void FUN_00013c84(int param_1)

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
    iVar3 = FUN_00013750();
    iVar4 = FUN_000138c8();
    uVar11 = *(byte *)(param_1 + -3) & 0x1f;
    iVar10 = iVar4 * uVar11 + *(int *)(iVar3 + 8) + 0x10;
    iVar4 = iVar4 + -4;
    uVar6 = (uint)(*(byte *)(param_1 + -3) >> 5);
    uVar8 = iVar10 + iVar4;
    if (4 < uVar6) {
      if (uVar6 != 5) {
        pcVar1 = (code *)software_udf(0,0x13cd4);
        (*pcVar1)();
      }
      uVar6 = *(uint *)(uVar8 - 4);
      if (uVar6 < 5) {
        pcVar1 = (code *)software_udf(0,0x13ce4);
        (*pcVar1)();
      }
      if (*(char *)(uVar8 - 5) != '\0') {
        pcVar1 = (code *)software_udf(0,0x13cf4);
        (*pcVar1)();
      }
    }
    if (uVar8 - param_1 < uVar6) {
      pcVar1 = (code *)software_udf(0,0x13d04);
      (*pcVar1)();
    }
    if (*(char *)(uVar8 - uVar6) != '\0') {
      pcVar1 = (code *)software_udf(0,0x13d18);
      (*pcVar1)();
    }
    if (*(char *)(iVar10 + iVar4) != '\0') {
      pcVar1 = (code *)software_udf(0,0x13d28);
      (*pcVar1)();
    }
    bVar2 = *(byte *)(iVar3 + 0x14);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    iVar7 = *(int *)(DAT_00013e94 + 0x13d7c);
    uVar6 = 1 << uVar11;
    if (((uint)(iVar7 << 1) <= (uVar8 ^ iVar10 - 1U)) && ((*(byte *)(iVar3 + 0x14) & 0x1f) != 0)) {
      uVar12 = -iVar10 & iVar7 - 1U;
      uVar8 = iVar4 - uVar12 & -iVar7;
      if (uVar8 != 0) {
        puVar5 = (undefined4 *)FUN_0001307c();
        uVar9 = *puVar5;
        FUN_00014fdc(iVar10 + uVar12,uVar8,8);
        *puVar5 = uVar9;
      }
    }
    iVar4 = DAT_00013e98;
    do {
      uVar12 = *(uint *)(iVar3 + 0x10);
      uVar8 = *(uint *)(iVar3 + 0xc) | uVar12;
      if ((uVar6 & uVar8) != 0) {
        pcVar1 = (code *)software_udf(0,0x13de0);
        (*pcVar1)();
      }
      if ((uVar12 == 0) || (uVar6 + uVar8 == ~(-2 << (bVar2 & 0x1f)))) {
        if (*(char *)(DAT_00013e9c + 0x13e3b) != '\0') {
          FUN_00019738(DAT_00013ea0 + 0x13e4c);
        }
        FUN_00013914(&local_30,iVar3,uVar11);
        FUN_00019830(DAT_00013ea4 + 0x13e6c);
        if (local_2c == 0) {
          return;
        }
        puVar5 = (undefined4 *)FUN_0001307c();
        uVar9 = *puVar5;
        FUN_000150ec(local_30,local_2c);
        *puVar5 = uVar9;
        return;
      }
      if (*(char *)(iVar4 + 0x13dd3) == '\0') {
        *(uint *)(iVar3 + 0x10) = uVar6 + uVar12;
        return;
      }
      uVar8 = FUN_000136ac(iVar3 + 0x10,uVar12);
    } while (uVar12 != uVar8);
  }
  return;
}

// ---- FUN_00013ea8 @ 00013ea8 ----

void FUN_00013ea8(int *param_1,int *param_2)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2[1] != 0) {
    pcVar1 = (code *)software_udf(0,0x13eb4);
    (*pcVar1)();
  }
  if (*param_2 != 0) {
    pcVar1 = (code *)software_udf(0,0x13ec4);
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

// ---- FUN_00013f00 @ 00013f00 ----

int FUN_00013f00(int param_1)

{
  uint uVar1;
  
  if (((*(byte *)(param_1 + 0x14) & 0x1f) == 0) &&
     (uVar1 = *(uint *)(param_1 + 0x14) & 0xfffff000, uVar1 != 0)) {
    return uVar1 - 0x10;
  }
  return (uint)*(ushort *)(DAT_00013f48 + 0x13f40 + (*(ushort *)(param_1 + 0x14) >> 5 & 0x7e)) << 4;
}

// ---- FUN_00013f4c @ 00013f4c ----

void FUN_00013f4c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_00013f00();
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
    pcVar2 = (code *)software_udf(0,0x13fa8);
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
      pcVar2 = (code *)software_udf(0,0x13fd8);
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

// ---- FUN_00014050 @ 00014050 ----

uint FUN_00014050(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1 + 3U >> 4;
  if (param_1 + 3U < 0xa0) {
    return uVar2;
  }
  uVar2 = uVar2 + 1;
  uVar1 = (0x1e - LZCOUNT(uVar2)) * 4;
  if (*(ushort *)(DAT_000140a4 + (0x1e - LZCOUNT(uVar2)) * 8 + 0x14072) < uVar2) {
    uVar1 = uVar1 + 2;
  }
  if (*(ushort *)(DAT_000140a8 + 0x14098 + uVar1 * 2) < uVar2) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}

// ---- FUN_000140ac @ 000140ac ----

void FUN_000140ac(void)

{
  if (*(char *)(DAT_000140cc + 0x140bb) == '\0') {
    return;
  }
  FUN_00019738((int)&DAT_000140cc + DAT_000140d0);
  return;
}

// ---- FUN_000140d4 @ 000140d4 ----

void FUN_000140d4(void)

{
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(char *)(DAT_00014120 + 0x142d0) == -1) {
    iVar1 = 0;
    puVar3 = (undefined1 *)(DAT_00014120 + 0x14290);
    do {
      iVar1 = iVar1 + 1;
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 0x20);
    cVar2 = '\x01';
  }
  else {
    cVar2 = *(char *)(DAT_00014120 + 0x142d0) + '\x01';
  }
  *(char *)(DAT_00014124 + 0x1430c) = cVar2;
  return;
}

// ---- FUN_00014128 @ 00014128 ----

void FUN_00014128(int param_1)

{
  if (param_1 < 0) {
    FUN_000140ac();
    return;
  }
  if (param_1 != 0) {
    *(undefined4 *)(DAT_00014158 + 0x14148) = 0;
    return;
  }
  FUN_00019830((int)&DAT_00014158 + DAT_0001415c);
  return;
}

// ---- FUN_00014160 @ 00014160 ----
int * FUN_00014160(void)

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
  
  iVar9 = DAT_00014484;
  if (*(int *)(DAT_0001447c + 0x14178) == 0) {
    local_20 = (int)&local_20 * DAT_00014480;
    iVar4 = 0;
    local_1c = 0;
    while( true ) {
      iVar2 = DAT_00014488;
      iVar6 = *(int *)(*(int *)(iVar9 + 0x141a4) + iVar4);
      if (iVar6 == 0) break;
      if (iVar6 == 0x19) {
        FUN_00018844(&local_20,*(int *)(*(int *)(iVar9 + 0x141a4) + iVar4 + 4) + 8);
      }
      iVar4 = iVar4 + 8;
    }
    *(int *)(DAT_00014488 + 0x141c0) = local_20;
    *(undefined4 *)(iVar2 + 0x141c4) = local_1c;
    *(undefined4 *)(iVar2 + 0x141c8) = 1;
  }
  iVar9 = DAT_0001448c;
  piVar10 = *(int **)(DAT_0001448c + 0x141e4);
  uVar3 = *(uint *)(DAT_00014490 + 0x141f8);
  if (piVar10 == (int *)0x0) {
    if (*(int *)(DAT_0001448c + 0x141ec) == 0) {
      if (uVar3 < 0x1000) {
        uVar3 = 0x1000;
      }
      if ((*(int *)(DAT_0001448c + 0x141f0) == 0) &&
         (iVar9 = *(int *)(DAT_0001448c + 0x143c8), iVar9 != -1)) {
        if (iVar9 != 0) {
          iVar4 = iVar9 + uVar3;
        }
        else {
          software_interrupt(0);
          *(undefined4 *)(DAT_0001448c + 0x143c8) = 0;
          iVar4 = uVar3 * 2;
        }
        software_interrupt(0);
        if (iVar9 == 0) {
          FUN_00014ff4(*(undefined4 *)(DAT_00014494 + 0x1446c),uVar3,0,0x32,0xffffffff);
        }
        iVar9 = DAT_00014498;
        *(int *)((int)&DAT_00014488 + DAT_00014498) = iVar4;
        *(uint *)(iVar9 + 0x142c0) = iVar4 - uVar3;
        bVar1 = false;
        *(uint *)(iVar9 + 0x142b0) = uVar3 >> 0xc;
      }
      else {
        bVar1 = true;
      }
      iVar9 = DAT_0001449c;
      if (*(int *)(DAT_0001449c + 0x142cc) == 0) {
        iVar4 = 2 << (*(uint *)(DAT_0001449c + 0x142d0) & 0xff);
        iVar2 = FUN_00014ff4(0,iVar4 * uVar3,0,0x22,0xffffffff);
        if (iVar2 == -1) {
          return (int *)0x0;
        }
        *(uint *)(iVar9 + 0x142cc) = (uVar3 >> 0xc) * (iVar4 + -1);
        *(uint *)(iVar9 + 0x142dc) = iVar2 + uVar3;
        *(int *)(iVar9 + 0x142d0) = *(int *)(iVar9 + 0x142d0) + 1;
      }
      puVar11 = *(undefined4 **)(DAT_000144a0 + 0x14350);
      if (((uint)puVar11 & uVar3 - 1) != 0) {
        bVar1 = false;
      }
      if (((bVar1) && (iVar9 = FUN_000150a4(puVar11,uVar3,3), iVar9 != 0)) &&
         (piVar10 = (int *)FUN_0001307c(), *piVar10 != 0x26)) {
        return (int *)0x0;
      }
      iVar9 = DAT_000144a4;
      *(int *)(DAT_000144a4 + 0x14364) = *(int *)(DAT_000144a4 + 0x14364) + -1;
      *(undefined4 **)(iVar9 + 0x14374) = puVar11 + 0x400;
      if (*(int *)(iVar9 + 0x14370) == 0) {
        *(undefined4 **)(iVar9 + 0x1436c) = puVar11;
      }
      else {
        *(undefined4 **)(*(int *)(iVar9 + 0x14370) + 8) = puVar11;
      }
      iVar9 = DAT_000144a8;
      puVar8 = (undefined4 *)(DAT_000144a8 + 0x14378);
      *(undefined4 **)(DAT_000144a8 + 0x143a0) = puVar11;
      uVar5 = *(undefined4 *)(iVar9 + 0x1437c);
      *puVar11 = *puVar8;
      puVar11[1] = uVar5;
      puVar11[3] = 0xaa;
      *(undefined4 *)(iVar9 + 0x14390) = 0xaa;
      *(undefined4 **)(iVar9 + 0x1438c) = puVar11 + 4;
    }
    iVar9 = DAT_000144ac;
    piVar10 = *(int **)(DAT_000144ac + 0x143b0);
    *(int *)(DAT_000144ac + 0x143b4) = *(int *)(DAT_000144ac + 0x143b4) + -1;
    *(int **)(iVar9 + 0x143b0) = piVar10 + 6;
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
      if (piVar10 != *(int **)(iVar9 + 0x141e4)) goto LAB_0001420c;
    }
    *(int **)(iVar9 + 0x141e4) = piVar7;
  }
LAB_0001420c:
  piVar10[1] = 0;
  *piVar10 = 0;
  return piVar10;
}

// ---- FUN_000144b4 @ 000144b4 ----

int FUN_000144b4(uint param_1,int param_2)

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
  iVar11 = DAT_00014b5c + 0x144c8;
  piVar14 = *(int **)(iVar11 + iVar16 * 4);
  if (piVar14 != (int *)0x0) {
    uVar6 = piVar14[3];
    if (uVar6 == 0) {
      piVar12 = (int *)piVar14[1];
      if (piVar14[4] != 0) {
        *(int **)(iVar11 + iVar16 * 4) = piVar12;
LAB_00014794:
        uVar6 = piVar12[4];
        if ((uVar6 == ~(-2 << (*(byte *)(piVar12 + 5) & 0x1f))) &&
           ((*(byte *)(piVar12 + 5) & 0x20) != 0)) {
          piVar12 = (int *)piVar12[1];
          *(int **)(DAT_00014b84 + 0x147c8 + iVar16 * 4) = piVar12;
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
                           (DAT_00014b90 + 0x1487c + (*(ushort *)(piVar14 + 5) >> 5 & 0x7e)) * 0x10;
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
            *(int **)(DAT_00014b88 + 0x147fc + iVar16 * 4) = piVar14;
          }
        }
        if (piVar14[3] != 0) {
          pcVar2 = (code *)software_udf(0,0x1480c);
          (*pcVar2)();
        }
        iVar11 = 2 << (*(byte *)(piVar14[2] + 4) & 0x1f);
        puVar18 = (undefined4 *)(DAT_00014b8c + 0x14838);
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
                pcVar2 = (code *)software_udf(0,0x14af8);
                (*pcVar2)();
              }
              uVar13 = (*(ushort *)(piVar14 + 5) >> 6 & 0x3f) - 7;
              if (uVar13 < 0x20) {
                iVar11 = DAT_00014bac + 0x14b20 + uVar13;
                cVar7 = *(char *)(iVar11 + 0x1d0);
                if (cVar7 != '\0') {
                  *(char *)(iVar11 + 0x1d0) = cVar7 + -1;
                }
              }
              goto LAB_00014b30;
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
      piVar12 = *(int **)(DAT_00014b60 + 0x1453c + iVar16 * 4);
      if (piVar12 != (int *)0x0) goto LAB_00014794;
    }
    else {
LAB_00014b30:
      uVar13 = -uVar6 & uVar6;
      piVar14[3] = uVar6 & ~-uVar6;
      if (uVar13 != 0) {
        return 0x1f - LZCOUNT(-uVar13 & uVar13);
      }
    }
  }
  uVar6 = (uint)*(ushort *)(DAT_00014b64 + 0x14554 + param_1 * 2);
  iVar8 = FUN_00014160();
  iVar11 = uVar6 * 0x10;
  if (iVar8 != 0) {
    iVar17 = param_1 + 0x3c;
    uVar19 = *(uint *)(DAT_00014b68 + 0x14574 + iVar17 * 4);
    uVar13 = *(uint *)(DAT_00014b6c + 0x145a0);
    if ((int)param_1 < 9) {
      if (uVar19 < (uint)*(byte *)(DAT_00014b70 + 0x14598 + param_1 * 3) << 2) {
        if (uVar19 < (uint)*(byte *)(DAT_00014b70 + 0x14598 + param_1 * 3 + 1) << 2) {
          iVar9 = 2;
        }
        else {
          iVar9 = 1;
        }
      }
      else {
        iVar9 = 0;
      }
      uVar15 = (uint)*(byte *)(DAT_00014b74 + 0x145c8 + param_1 * 3 + iVar9);
    }
    else {
      for (uVar15 = (uint)*(byte *)(DAT_00014b94 + 0x148ec + (param_1 & 3));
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
        iVar9 = DAT_00014b78 + 0x14610 + (param_1 - 7);
        bVar3 = *(byte *)(iVar9 + 0x1d0);
        bVar1 = 99 < bVar3;
        if ((*(byte *)(iVar9 + 0x1b0) != 0) &&
           ((int)((uint)*(byte *)(DAT_00014b78 + 0x14800) - (uint)*(byte *)(iVar9 + 0x1b0)) < 10)) {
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
      uVar6 = FUN_000140d4();
      if (((uint)((int)param_1 < 0x20) & ~param_1) != 0) {
        uVar19 = uVar19 + *(int *)(DAT_00014b7c + 0x1467c + (param_1 + 0x3d) * 4);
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
      piVar12 = (int *)FUN_00014ff4(0,uVar6,3,0x22,0xffffffff);
      iVar9 = DAT_00014b98;
      if (piVar12 != (int *)0xffffffff) {
        *(uint *)(iVar8 + 0x14) = *(uint *)(iVar8 + 0x14) & 0xfff | uVar6 & 0xfffff000;
        *(int *)(iVar9 + 0x1497c) = *(int *)(iVar9 + 0x1497c) + 1;
        iVar11 = FUN_0001c060(0xff0,iVar11);
        uVar6 = iVar11 - 1;
        if ((int)uVar15 <= (int)uVar6) {
          uVar6 = uVar15 - 1;
        }
        uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
LAB_00014994:
        iVar11 = DAT_00014b9c + 0x149a8;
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
        FUN_00013ea8(iVar11 + iVar16 * 4,iVar8);
        return 0;
      }
      FUN_00018e00(iVar8,0,0x18);
      iVar11 = DAT_00014b80 + 0x14788;
    }
    else {
      iVar9 = iVar11 * uVar15 + 0xc;
      iVar11 = FUN_00014050(iVar9);
      iVar9 = FUN_000144b4(iVar11,iVar9);
      if (-1 < iVar9) {
        piVar12 = (int *)FUN_00013f4c(*(undefined4 *)(DAT_00014ba8 + 0x14a88 + (iVar11 + 0xc) * 4),
                                      iVar9,(uint)*(ushort *)(DAT_00014ba4 + 0x14a78 + iVar11 * 2) *
                                            0x10 + -4,*(undefined4 *)(DAT_00014ba8 + 0x14a94));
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
        goto LAB_00014994;
      }
      FUN_00018e00(iVar8,0,0x18);
      iVar11 = DAT_00014ba0 + 0x14a68;
    }
    FUN_00013ea8(iVar11 + 0x10,iVar8);
  }
  return -1;
}

// ---- FUN_00014bb0 @ 00014bb0 ----

undefined4 FUN_00014bb0(uint param_1)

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
  
  if (DAT_00014dfc < param_1) {
    puVar2 = (undefined4 *)FUN_0001307c();
    *puVar2 = 0xc;
    return 0;
  }
  if (DAT_00014e00 < param_1) {
    puVar3 = (uint *)FUN_00014ff4(0,param_1 + 0x14,3,0x22,0xffffffff);
    if (puVar3 == (uint *)0xffffffff) {
      return 0;
    }
    FUN_000140ac();
    FUN_000140d4();
    uVar7 = FUN_00014160();
    iVar5 = DAT_00014e10;
    if (uVar7 == 0) {
      FUN_00019830(DAT_00014e0c + 0x14d38);
      FUN_000150ec(puVar3,param_1 + 0x14);
      return 0;
    }
    iVar10 = 0;
    *(uint **)(uVar7 + 8) = puVar3;
    *puVar3 = uVar7;
    *(uint *)(uVar7 + 0x14) = param_1 + 0x1013 & 0xfffff000 | 0xfe0;
    iVar6 = *(int *)(iVar5 + 0x14d78);
    *(undefined4 *)(uVar7 + 0x10) = 0;
    *(undefined4 *)(uVar7 + 0xc) = 0;
    *(int *)(iVar5 + 0x14d78) = iVar6 + 1;
    goto LAB_00014d88;
  }
  uVar1 = FUN_00014050();
  FUN_000140ac();
  iVar5 = DAT_00014e04 + 0x14bf0;
  uVar7 = *(uint *)(iVar5 + (uVar1 + 0xc) * 4);
  if ((int)uVar1 < 4 || uVar7 != 0) {
LAB_00014c8c:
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
          uVar7 = *(uint *)(DAT_00014e08 + 0x14c8c + (uVar1 + 0xc) * 4);
          goto LAB_00014c8c;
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
    iVar10 = FUN_000144b4(uVar1,param_1);
    if (iVar10 < 0) {
      FUN_00019830(DAT_00014e1c + 0x14de4);
      return 0;
    }
    uVar7 = *(uint *)(DAT_00014e20 + 0x14df8 + (uVar1 + 0xc) * 4);
  }
  else {
    *(uint *)(uVar7 + 0xc) = uVar8 - uVar4;
    iVar10 = 0x1f - LZCOUNT(-uVar4 & uVar4);
  }
LAB_00014d88:
  uVar9 = *(undefined4 *)(DAT_00014e14 + 0x14da4);
  FUN_00019830(DAT_00014e18 + 0x14da0);
  uVar9 = FUN_00013f4c(uVar7,iVar10,param_1,uVar9);
  return uVar9;
}

// ---- FUN_00014fdc @ 00014fdc ----

void FUN_00014fdc(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_00014ff0 @ 00014ff0 ----

void FUN_00014ff0(void)

{
  return;
}

// ---- FUN_00014ff4 @ 00014ff4 ----
undefined4
FUN_00014ff4(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,uint param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((param_7 & 0xfff) == 0 && (param_8 & 0xfffff000) == 0) {
    if (param_2 < 0x7fffffff) {
      if ((param_4 & 0x10) != 0) {
        FUN_00014ff0();
      }
      software_interrupt(0);
      uVar2 = FUN_000132dc(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    puVar1 = (undefined4 *)FUN_0001307c();
    uVar2 = 0xc;
  }
  else {
    puVar1 = (undefined4 *)FUN_0001307c();
    uVar2 = 0x16;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}

// ---- FUN_000150a4 @ 000150a4 ----

void FUN_000150a4(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = -*(int *)(DAT_000150e4 + 0x150d4);
  uVar2 = param_1 & uVar1;
  software_interrupt(0);
  FUN_000132dc(uVar2,(param_1 + *(int *)(DAT_000150e4 + 0x150d4) + -1 + param_2 & uVar1) - uVar2);
  return;
}

// ---- FUN_000150ec @ 000150ec ----

void FUN_000150ec(undefined4 param_1,undefined4 param_2)

{
  FUN_00014ff0();
  software_interrupt(0);
  FUN_000132dc(param_1,param_2);
  return;
}

// ---- FUN_00015114 @ 00015114 ----

void FUN_00015114(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(DAT_00015148,param_1,param_2,param_3,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_0001514c @ 0001514c ----
void FUN_0001514c(int param_1,int param_2,int param_3,undefined1 *param_4,uint *param_5)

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
          FUN_000132dc(0xffffffea);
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
  FUN_000132dc(param_1,param_2,param_3,param_4);
  return;
}

// ---- FUN_00015234 @ 00015234 ----

uint FUN_00015234(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// ---- FUN_00015258 @ 00015258 ----

uint FUN_00015258(uint param_1)

{
  return (param_1 >> 8 | param_1 << 8) & 0xffff;
}

// ---- FUN_0001526c @ 0001526c ----

uint FUN_0001526c(int param_1,char *param_2,int param_3,undefined4 param_4)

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
          if (iVar10 == 1) goto LAB_000152dc;
          iVar10 = 2;
          break;
        }
        iVar10 = iVar10 + 1;
        iVar8 = iVar8 * 10 + (uint)*pbVar1 + -0x30;
      } while (iVar10 != 3);
      if (*param_2 == '0') {
        return 0;
      }
LAB_000152dc:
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
      puVar6 = (undefined4 *)FUN_0001307c();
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
        goto LAB_000154dc;
      }
      if (uVar12 == 7) {
        return 0;
      }
LAB_000153b8:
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
LAB_00015468:
        if (uVar11 != 0xffffffff) {
LAB_000154dc:
          puVar13 = (undefined2 *)((int)&local_28 + uVar11 * 2);
          FUN_00018b48((undefined2 *)((int)&local_28 + ((uVar11 + 7) - uVar12) * 2),puVar13,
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
        iVar5 = FUN_0001526c(2,param_2,param_3 + 0xc);
        return (uint)(0 < iVar5);
      }
    }
    else if (uVar12 != 7) {
      if (cVar2 == ':') {
        param_2 = param_2 + iVar5 + 1;
        goto LAB_000153b8;
      }
      if (cVar2 == '.') {
        uVar9 = uVar11 >> 0x1f;
        if (5 < (int)uVar12) {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          bVar3 = true;
          uVar12 = uVar12 + 1;
          goto LAB_00015468;
        }
      }
    }
  }
  return 0;
}

// ---- FUN_00015528 @ 00015528 ----

uint FUN_00015528(uint param_1)

{
  return param_1 << 0x18 | param_1 >> 0x18 | param_1 >> 8 & 0xff00 | (param_1 & 0xff00) << 8;
}

// ---- FUN_0001554c @ 0001554c ----

void FUN_0001554c(void)

{
  FUN_00015568();
  return;
}

// ---- FUN_00015568 @ 00015568 ----

void FUN_00015568(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  thunk_FUN_00019894(0x124,param_1,param_2,param_3,param_4,param_5,param_6,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_0001559c @ 0001559c ----

void FUN_0001559c(void)

{
  FUN_000155b8();
  return;
}

// ---- FUN_000155b8 @ 000155b8 ----

void FUN_000155b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  thunk_FUN_00019894(DAT_000155ec,param_1,param_2,param_3,param_4,param_5,param_6,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_000155f0 @ 000155f0 ----

void FUN_000155f0(uint param_1,uint param_2,int param_3,uint *param_4,uint param_5)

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
  if ((param_1 != 0xffffffa4) || (param_2 != 1)) goto LAB_000156c8;
  if (param_3 < 0x41) {
    if (param_3 < 0x3f) goto LAB_000156c8;
    if (param_3 == 0x3f) {
      iVar3 = 0x1d;
    }
    else {
      iVar3 = 0x23;
    }
  }
  else {
    puVar4 = (uint *)(param_3 + -0x42);
    if ((uint *)0x1 < puVar4) goto LAB_000156c8;
    if (param_5 < 0x10) {
      uVar1 = 0xffffffea;
      goto LAB_000156c8;
    }
    uVar1 = *param_4;
    iVar3 = param_4[1] + (uint)(0x7fffffff < uVar1);
    if (iVar3 != 0) {
      uVar1 = 0xffffffa1;
    }
    uVar2 = param_4[2];
    puVar4 = (uint *)param_4[3];
    if (iVar3 != 0) goto LAB_000156c8;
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
LAB_000156c8:
  iStack_20 = param_3;
  FUN_000132dc(uVar1,uVar2,iVar3,puVar4);
  return;
}

// ---- FUN_000156d8 @ 000156d8 ----

void FUN_000156d8(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  
  software_interrupt(0);
  uVar1 = param_2;
  if ((param_1 == -0x16 || param_1 == -0x5d) &&
     (uVar1 = DAT_00015774, (param_2 & DAT_00015774) != 0)) {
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
  FUN_000132dc(param_1,uVar1,param_3,0);
  return;
}

// ---- FUN_00015778 @ 00015778 ----

void FUN_00015778(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_00015794;
  *(int *)(DAT_00015794 + 0x1578c) = param_1 + -1;
  *(undefined4 *)(iVar1 + 0x15790) = 0;
  return;
}

// ---- FUN_00015798 @ 00015798 ----

uint FUN_00015798(void)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(DAT_000157d8 + 0x157a8);
  uVar4 = *puVar2;
  lVar1 = (ulonglong)DAT_000157e0 * (ulonglong)uVar4;
  uVar3 = (uint)lVar1;
  uVar4 = DAT_000157e0 * *(int *)(DAT_000157d8 + 0x157ac) + uVar4 * DAT_000157dc +
          (int)((ulonglong)lVar1 >> 0x20) + (uint)(0xfffffffe < uVar3);
  *(uint *)(DAT_000157d8 + 0x157ac) = uVar4;
  *puVar2 = uVar3 + 1;
  return uVar4 >> 1;
}

// ---- FUN_000157e4 @ 000157e4 ----

void FUN_000157e4(void)

{
  return;
}

// ---- FUN_000157e8 @ 000157e8 ----

void FUN_000157e8(void)

{
  return;
}

// ---- FUN_000157ec @ 000157ec ----

int FUN_000157ec(void)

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
  
  FUN_000157e4(0xffffffff);
  FUN_00015c0c(auStack_a8);
  cVar1 = *(char *)(DAT_0001595c + 0x1581b);
  iVar6 = DAT_00015960 + 0x15820;
  if ('\0' < cVar1) {
    FUN_000157e4(0xffffffff);
    iVar5 = 0;
    FUN_00019958();
    puVar3 = (undefined4 *)(DAT_00015964 + 0x15848);
    do {
      if (*(int *)*puVar3 != 0) {
        FUN_00019738();
      }
      iVar5 = iVar5 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar5 != 0xb);
    FUN_00014128(0xffffffff);
    FUN_000157e8();
  }
  iVar5 = (**(code **)(DAT_00015968 + 0x1587c))();
  iVar8 = *(int *)(iVar5 + -0x68);
  iVar2 = FUN_0001a3ec();
  puVar3 = (undefined4 *)FUN_0001307c();
  uVar7 = *puVar3;
  if ('\0' < cVar1) {
    if (iVar2 == 0) {
      for (; iVar8 != iVar5 + -0x70; iVar8 = *(int *)(iVar8 + 8)) {
        *(undefined4 *)(iVar8 + 0x10) = 0xffffffff;
      }
      puVar4 = (undefined4 *)**(undefined4 **)(iVar6 + DAT_00015970);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
      }
    }
    FUN_000157e8();
    FUN_00014128(iVar2 == 0);
    iVar6 = 0;
    puVar4 = (undefined4 *)(DAT_0001596c + 0x158d0);
    do {
      if (*(undefined4 **)*puVar4 != (undefined4 *)0x0) {
        if (iVar2 == 0) {
          **(undefined4 **)*puVar4 = 0;
        }
        else {
          FUN_00019830();
        }
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar6 != 0xb);
    FUN_00019978();
    FUN_000157e4(iVar2 == 0);
  }
  FUN_00015c34(auStack_a8);
  FUN_000157e4(iVar2 == 0);
  if (iVar2 < 0) {
    *puVar3 = uVar7;
  }
  return iVar2;
}

// ---- FUN_00015974 @ 00015974 ----

undefined4 FUN_00015974(int param_1)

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
  
  FUN_00018e00(auStack_310,0,0x88);
  iVar1 = DAT_00015b58;
  local_314 = 1;
  local_428 = 0xffffffff;
  thunk_FUN_00019c70();
  if (param_1 == 0) {
    local_428 = 1;
  }
  else {
    FUN_00015e8c(2,&local_314,local_288);
    FUN_00015e8c(3,&local_314,local_1fc);
    FUN_00015f34(auStack_310,0x11);
    FUN_00015fe8(0,auStack_310,auStack_414);
    FUN_00015f84(auStack_394);
    if (local_288[0] != 1) {
      FUN_00015f34(auStack_394,2);
    }
    if (local_1fc[0] != 1) {
      FUN_00015f34(auStack_394,3);
    }
    FUN_0001aa08(auStack_170);
    FUN_0001aa4c(auStack_170,auStack_414);
    FUN_0001aa34(auStack_170,auStack_394);
    FUN_0001aa20(auStack_170,0xc);
    local_424 = DAT_00015b5c + 0x15a8c;
    local_418 = 0;
    local_420 = DAT_00015b60 + 0x15a9c;
    local_41c = param_1;
    iVar1 = FUN_0001a84c(&local_42c,DAT_00015b68 + 0x15ab0,0,auStack_170,&local_424,
                         **(undefined4 **)(iVar1 + 0x159bc + DAT_00015b64));
    FUN_0001aa00(auStack_170);
    if (iVar1 == 0) {
      do {
        iVar2 = FUN_00015b7c(local_42c,&local_428,0);
        if (-1 < iVar2) break;
        piVar3 = (int *)FUN_0001307c();
      } while (*piVar3 == 4);
    }
    FUN_00015e8c(2,local_288,0);
    FUN_00015e8c(3,local_1fc,0);
    FUN_00015fe8(2,auStack_414,0);
    if (iVar1 != 0) {
      piVar3 = (int *)FUN_0001307c();
      *piVar3 = iVar1;
    }
  }
  return local_428;
}

// ---- FUN_00015b6c @ 00015b6c ----

void FUN_00015b6c(undefined4 param_1)

{
  FUN_00015b7c(0xffffffff,param_1,0);
  return;
}

// ---- FUN_00015b7c @ 00015b7c ----

void FUN_00015b7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(0x72,param_1,param_2,param_3,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_00015bb0 @ 00015bb0 ----

void FUN_00015bb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(0xa8,param_1,param_2,param_3,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_00015be4 @ 00015be4 ----

longlong FUN_00015be4(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00015c08 + 0x15c04) << 0x20;
}

// ---- FUN_00015c0c @ 00015c0c ----

longlong FUN_00015c0c(void)

{
  software_interrupt(0);
  return (ulonglong)(DAT_00015c30 + 0x15c2c) << 0x20;
}

// ---- FUN_00015c34 @ 00015c34 ----

undefined8 FUN_00015c34(undefined4 param_1)

{
  software_interrupt(0);
  return CONCAT44(param_1,2);
}

// ---- FUN_00015c54 @ 00015c54 ----

undefined4 FUN_00015c54(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [128];
  
  FUN_00015c0c(auStack_90);
  iVar1 = (**(code **)(DAT_00015ca4 + 0x15c7c))(*(code **)(DAT_00015ca4 + 0x15c7c),param_1);
  software_interrupt(0);
  uVar2 = FUN_000132dc(*(undefined4 *)(iVar1 + -0x60));
  FUN_00015c34(auStack_90);
  return uVar2;
}

// ---- FUN_00015ca8 @ 00015ca8 ----

void FUN_00015ca8(undefined4 param_1)

{
  FUN_00018844(param_1,(int)&DAT_00015cb8 + DAT_00015cb8,8);
  return;
}

// ---- FUN_00015cbc @ 00015cbc ----

void FUN_00015cbc(int param_1,uint *param_2,undefined4 *param_3)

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
      puVar3 = (uint *)(DAT_00015e6c + 0x15d00 + (param_1 - 1U >> 5) * 4);
      puVar5 = (undefined4 *)(DAT_00015e70 + 0x15d10);
      do {
        uVar4 = *puVar3;
        puVar2 = (undefined4 *)(1 << (param_1 - 1U & 0x1f) | uVar4);
        do {
          uVar7 = (*(code *)*puVar5)(uVar4,puVar2);
          puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
          if ((int)uVar7 == 0) {
            uVar1 = 0;
            if ((*(char *)(DAT_00015e78 + 0x15d51) == '\0') &&
               (*(int *)(DAT_00015e7c + 0x15d64) == 0)) {
              local_30 = 3;
              uVar1 = 1;
              puVar2 = &local_34;
              software_interrupt(0);
              *(int *)(DAT_00015e7c + 0x15d64) = 1;
              local_34 = 0;
            }
            if ((param_2[0x21] & 0x10000000) == 0) {
              (**(code **)(DAT_00015e80 + 0x15dac))(uVar1,puVar2);
              pcVar6 = (code *)*extraout_r2_00;
              *(undefined4 *)(DAT_00015e84 + 0x15dc4) = 1;
              (*pcVar6)();
            }
            goto LAB_00015dc8;
          }
          puVar3 = extraout_r2;
        } while (uVar4 == *extraout_r2);
      } while( true );
    }
LAB_00015dc8:
    local_48 = *param_2;
    local_44 = param_2[0x21] | 0x4000000;
    if ((param_2[0x21] & 4) == 0) {
      local_40 = DAT_00015e88 + 0x15df0;
    }
    else {
      local_40 = DAT_00015e74 + 0x15d44;
    }
    FUN_00018844(auStack_3c,param_2 + 1,8);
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
    FUN_00018844(param_3 + 1,auStack_28,8);
    param_2 = extraout_r1;
  }
  FUN_000132dc(param_1,param_2);
  return;
}

// ---- FUN_00015e8c @ 00015e8c ----

undefined4 FUN_00015e8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iStack_18;
  undefined4 uStack_14;
  
  iStack_18 = param_1;
  uStack_14 = param_2;
  if (param_1 - 0x20U < 3 || 0x3f < param_1 - 1U) {
    puVar1 = (undefined4 *)FUN_0001307c();
    uVar2 = 0xffffffff;
    *puVar1 = 0x16;
  }
  else {
    if (param_1 == 6) {
      FUN_00015be4(&iStack_18);
      FUN_00019738(DAT_00015f2c + 0x15ef8);
    }
    uVar2 = FUN_00015cbc(param_1,param_2,param_3);
    if (param_1 == 6) {
      FUN_00019830(DAT_00015f30 + 0x15f20);
      FUN_00015c34(&iStack_18);
    }
  }
  return uVar2;
}

// ---- FUN_00015f34 @ 00015f34 ----

undefined4 FUN_00015f34(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2 - 1;
  if ((uVar2 < 0x40) && (2 < param_2 - 0x20U)) {
    *(uint *)(param_1 + (uVar2 >> 5) * 4) =
         *(uint *)(param_1 + (uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
    return 0;
  }
  puVar1 = (undefined4 *)FUN_0001307c();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00015f84 @ 00015f84 ----

void FUN_00015f84(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// ---- FUN_00015f98 @ 00015f98 ----

undefined4 FUN_00015f98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_128 [35];
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  undefined4 local_18;
  
  FUN_00018e00(auStack_98,0,0x88);
  local_18 = 0x10000000;
  local_9c = param_2;
  iVar1 = FUN_00015e8c(param_1,&local_9c,local_128);
  if (iVar1 < 0) {
    local_128[0] = 0xffffffff;
  }
  return local_128[0];
}

// ---- FUN_00015fe8 @ 00015fe8 ----

int FUN_00015fe8(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00019c08();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0001307c();
    *piVar2 = iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

// ---- FUN_0001600c @ 0001600c ----
void FUN_0001600c(int param_1,undefined4 param_2)

{
  software_interrupt(0);
  if (param_1 == -9) {
    param_2 = 1;
    software_interrupt(0);
  }
  FUN_000132dc(param_1,param_2);
  return;
}

// ---- FUN_00016084 @ 00016084 ----
void FUN_00016084(int param_1,uint *param_2)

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
    FUN_000132dc(0xfffffff7);
    return;
  }
  software_interrupt(0);
  iVar2 = param_1;
  if (param_1 == 0) {
    FUN_00018e00(param_2,0,0x98);
    uVar1 = DAT_0001650c;
    param_2[4] = local_10c & 0xffff;
    param_2[5] = local_118;
    param_2[6] = local_114;
    param_2[7] = local_110;
    param_2[1] = local_a0 & 0xfffff000 | local_9c >> 0x14;
    uVar4 = DAT_00016510 & local_9c << 0xc;
    uVar3 = DAT_00016510 & local_a4 << 0xc;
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
    iVar2 = (int)&DAT_000160a8 + DAT_000160a8;
  }
  FUN_000132dc(param_1,iVar2);
  return;
}

// ---- FUN_00016518 @ 00016518 ----
void FUN_00016518(void)

{
  software_interrupt(0);
  FUN_000132dc(0xffffff9c,0xffffff9c);
  return;
}

// ---- FUN_0001652c @ 0001652c ----

void FUN_0001652c(void)

{
  return;
}

// ---- FUN_000165d8 @ 000165d8 ----

uint FUN_000165d8(int param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = DAT_00016754 + 0x165ec;
  if (param_1 == 0) {
    puVar2 = *(uint **)(iVar5 + DAT_00016758);
    uVar4 = *puVar2;
    if (uVar4 != 0) {
      uVar4 = FUN_000165d8(*puVar2);
    }
    piVar3 = *(int **)(iVar5 + DAT_0001675c);
    if (*piVar3 != 0) {
      uVar1 = FUN_000165d8(*piVar3);
      uVar4 = uVar4 | uVar1;
    }
    piVar3 = (int *)FUN_00016834();
    for (iVar5 = *piVar3; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x38)) {
      if (*(int *)(iVar5 + 0x4c) < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = FUN_0001ad0c(iVar5);
      }
      if (*(int *)(iVar5 + 0x14) != *(int *)(iVar5 + 0x1c)) {
        uVar1 = FUN_000165d8(iVar5);
        uVar4 = uVar4 | uVar1;
      }
      if (iVar6 != 0) {
        FUN_0001add4(iVar5);
      }
    }
    FUN_00016858();
  }
  else {
    iVar5 = param_1;
    if (*(int *)(param_1 + 0x4c) < 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_0001ad0c();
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
        FUN_0001add4(param_1);
        uVar4 = 0;
      }
    }
    else {
      if (uVar4 != 0) {
        FUN_0001add4(param_1);
      }
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}

// ---- FUN_00016760 @ 00016760 ----

int FUN_00016760(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  iVar1 = FUN_00018f10(DAT_00016804 + 0x16778,*param_2);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_0001307c();
    *puVar2 = 0x16;
    iVar1 = 0;
  }
  else {
    uVar3 = FUN_0001ac44(param_2);
    software_interrupt(0);
    iVar1 = FUN_000132dc(param_1,uVar3 | 0x20000,DAT_00016808);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else {
      if ((uVar3 & 0x80000) != 0) {
        software_interrupt(0);
      }
      iVar1 = FUN_0001aa98(iVar1,param_2);
      if (iVar1 == 0) {
        software_interrupt(0);
      }
    }
  }
  return iVar1;
}

// ---- FUN_0001680c @ 0001680c ----

void FUN_0001680c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00018508(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}

// ---- FUN_00016834 @ 00016834 ----

int FUN_00016834(void)

{
  FUN_00019738(DAT_00016850 + 0x16844);
  return (int)&DAT_00016850 + DAT_00016854;
}

// ---- FUN_00016858 @ 00016858 ----

void FUN_00016858(void)

{
  FUN_00019830((int)&DAT_00016864 + DAT_00016864);
  return;
}

// ---- FUN_00016868 @ 00016868 ----

void FUN_00016868(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_0001687c @ 0001687c ----

void FUN_0001687c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_00018728(param_1,param_2,param_3,&uStack_4,param_1,&uStack_4,param_3);
  return;
}

// ---- FUN_000168a4 @ 000168a4 ----

void FUN_000168a4(uint *param_1,undefined4 param_2,int *param_3)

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
    goto LAB_000169a8;
  case 0xb:
    break;
  case 0xc:
    goto LAB_00016988;
  case 0xd:
    goto LAB_000169a8;
  case 0xe:
    break;
  case 0xf:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x10;
    uVar5 = iVar2 >> 0x10;
    goto LAB_0001692c;
  case 0x10:
    uVar5 = (uint)*(ushort *)*param_3;
    *param_3 = (int)((ushort *)*param_3 + 2);
    goto LAB_0001694c;
  case 0x11:
    iVar2 = *(int *)*param_3;
    *param_3 = (int)((int *)*param_3 + 1);
    iVar2 = iVar2 << 0x18;
    uVar5 = iVar2 >> 0x18;
LAB_0001692c:
    uVar1 = iVar2 >> 0x1f;
    *param_1 = uVar5;
    goto LAB_00016934;
  case 0x12:
    pbVar3 = (byte *)*param_3;
    *param_3 = (int)(pbVar3 + 4);
    uVar5 = (uint)*pbVar3;
    goto LAB_0001694c;
  case 0x13:
    goto LAB_00016988;
  case 0x14:
    break;
  case 0x15:
    goto LAB_00016988;
  case 0x16:
LAB_00016988:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
    return;
  case 0x17:
LAB_000169a8:
    puVar4 = (uint *)*param_3;
    *param_3 = (int)(puVar4 + 1);
    uVar5 = *puVar4;
    *param_1 = uVar5;
    param_1[1] = (int)uVar5 >> 0x1f;
    return;
  case 0x18:
    break;
  case 0x19:
    goto LAB_000169dc;
  case 0x1a:
LAB_000169dc:
    puVar4 = (uint *)(*param_3 + 7U & 0xfffffff8);
    *param_3 = (int)(puVar4 + 2);
    uVar5 = puVar4[1];
    *param_1 = *puVar4;
    param_1[1] = uVar5;
switchD_000168ac_default:
    return;
  default:
    goto switchD_000168ac_default;
  }
  puVar4 = (uint *)*param_3;
  *param_3 = (int)(puVar4 + 1);
  uVar5 = *puVar4;
LAB_0001694c:
  *param_1 = uVar5;
  uVar1 = 0;
LAB_00016934:
  param_1[1] = uVar1;
  return;
}

// ---- FUN_000169fc @ 000169fc ----

char * FUN_000169fc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char extraout_r2;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  while( true ) {
    uVar2 = DAT_00016a68;
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    uVar3 = (uint)uVar5;
    if (iVar4 == 0) break;
    uVar5 = FUN_0001c688(uVar3,iVar4,10,0);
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

// ---- FUN_00016a6c @ 00016a6c ----

void FUN_00016a6c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = DAT_00016ac0;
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

// ---- FUN_00016ac4 @ 00016ac4 ----

void FUN_00016ac4(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*param_1 & 0x20) != 0) {
    return;
  }
  FUN_0001b064(param_2,param_3,param_1);
  return;
}

// ---- FUN_00016ae4 @ 00016ae4 ----

void FUN_00016ae4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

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
    FUN_00018e00(auStack_118,param_2,uVar2);
    for (uVar2 = uVar1; 0xff < (int)uVar2; uVar2 = uVar2 - 0x100) {
      FUN_00016ac4(param_1,auStack_118,0x100);
    }
    FUN_00016ac4(param_1,auStack_118,(uVar1 >> 8) * -0x100 + uVar1);
  }
  return;
}

// ---- FUN_00016b70 @ 00016b70 ----
byte ******
FUN_00016b70(int param_1,byte *******param_2,undefined4 *param_3,int param_4,int param_5)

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
LAB_00016b98:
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
        FUN_000168a4(param_4 + local_2b8 * 8,iVar4,param_3);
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
LAB_00016e7c:
      puVar1 = (undefined4 *)FUN_0001307c();
      uVar15 = 0x16;
      goto LAB_00016e84;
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
    if (iVar4 < (int)pbVar12) goto LAB_00017598;
    if (param_1 != 0) {
      FUN_00016ac4(param_1,pppppppbVar19,pbVar12);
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
    if ((0x1f < uVar8) || ((DAT_00017a94 >> (uVar8 & 0xff) & 1) == 0)) break;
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
      if (local_2b8 != 0) goto LAB_00016e7c;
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
    local_2cc = (byte *)FUN_00016a6c(&local_28c);
    if ((int)local_2cc < 0) goto LAB_00017598;
  }
  if (*(byte *)local_28c == 0x2e) {
    if (*(byte *)((int)local_28c + 1) == 0x2a) {
      if ((*(byte *)((int)local_28c + 2) - 0x30 < 10) && (*(byte *)((int)local_28c + 3) == 0x24)) {
        *(undefined4 *)(param_5 + (*(byte *)((int)local_28c + 2) + 0x3fffffd0) * 4) = 10;
        pbVar18 = *(byte **)(param_4 + (*(byte *)((int)local_28c + 2) + 0x1fffffd0) * 8);
        local_28c = local_28c + 1;
      }
      else {
        if (local_2b8 != 0) goto LAB_00016e7c;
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
      pbVar18 = (byte *)FUN_00016a6c(&local_28c);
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
    if (0x39 < *(byte *)local_28c - 0x41) goto LAB_00016e7c;
    pppppppbVar13 = (byte *******)((int)local_28c + 1);
    uVar5 = (uint)*(byte *)(uVar6 * 0x3a + DAT_00017a98 + (uint)*(byte *)local_28c + 0x16db3);
    local_28c = pppppppbVar13;
  } while (uVar5 - 1 < 8);
  if (uVar5 == 0) goto LAB_00016e7c;
  if (uVar5 == 0x1b) {
    if (uVar27 != 0xffffffff) goto LAB_00016e7c;
LAB_00016e40:
    if (param_1 == 0) goto LAB_00016b98;
  }
  else {
    if (uVar27 != 0xffffffff) {
      *(uint *)(param_5 + uVar27 * 4) = uVar5;
      puVar1 = (undefined4 *)(param_4 + uVar27 * 8);
      local_280 = (byte *******)*puVar1;
      local_27c = puVar1[1];
      goto LAB_00016e40;
    }
    if (param_1 == 0) {
      return (byte ******)0x0;
    }
    FUN_000168a4(&local_280,uVar5,param_3);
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
    goto LAB_000175e0;
  case 0x42:
    break;
  case 0x43:
    pbVar18 = (byte *)0xffffffff;
    local_274 = local_280;
    local_270 = 0;
    local_280 = (byte *******)&local_274;
    goto LAB_000174e0;
  case 0x44:
    break;
  case 0x45:
    goto LAB_000175e0;
  case 0x46:
    goto LAB_000175e0;
  case 0x47:
    goto LAB_000175e0;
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
LAB_000174e0:
    pbVar12 = (byte *)0x0;
    pppppppbVar14 = local_280 + -1;
    pppppppbVar19 = pppppppbVar14;
    while ((pbVar12 < pbVar18 &&
           (pppppppbVar19 = pppppppbVar19 + 1, *pppppppbVar19 != (byte ******)0x0))) {
      uVar27 = FUN_0001a3d8(auStack_288);
      if ((int)uVar27 < 0) {
        return (byte ******)0xffffffff;
      }
      if ((uint)((int)pbVar18 - (int)pbVar12) < uVar27) break;
      pbVar12 = pbVar12 + uVar27;
    }
    if (-1 < (int)pbVar12) {
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar12,local_2d0);
      pbVar18 = (byte *)0x0;
      while ((pbVar18 < pbVar12 &&
             (pppppppbVar14 = pppppppbVar14 + 1, *pppppppbVar14 != (byte ******)0x0))) {
        iVar25 = FUN_0001a3d8(auStack_288);
        pbVar18 = pbVar18 + iVar25;
        if (pbVar12 < pbVar18) break;
        FUN_00016ac4(param_1,auStack_288,iVar25);
      }
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc <= (int)pbVar12) {
        local_2c8 = pbVar12;
      }
      goto switchD_000170b4_default;
    }
    goto LAB_00017598;
  case 0x54:
    break;
  case 0x55:
    break;
  case 0x56:
    break;
  case 0x57:
    break;
  case 0x58:
    goto LAB_00017140;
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
    goto LAB_000175e0;
  case 0x62:
    break;
  case 99:
    local_221._0_1_ = SUB41(local_280,0);
    local_2d0 = local_2d0 & 0xfffeffff;
    iVar25 = DAT_00017acc + 0x17450;
    pppppppbVar14 = (byte *******)((int)&local_221 + 1);
    pppppppbVar19 = (byte *******)&local_221;
    pbVar12 = (byte *)0x1;
    goto LAB_000171ec;
  case 100:
    goto LAB_00017358;
  case 0x65:
    goto LAB_000175e0;
  case 0x66:
    goto LAB_000175e0;
  case 0x67:
LAB_000175e0:
    uVar8 = uVar8 & (uint)pbVar18 >> 0x1f;
    if (uVar8 != 0) goto LAB_00017598;
    local_2b0 = -((int)local_27c >> 0x1f);
    if (local_2b0 == 0) {
      uVar27 = local_27c;
      if ((local_2d0 & 0x800) == 0) {
        if ((local_2d0 & 1) == 0) {
          local_2b4 = (char *)(DAT_00017ae8 + 0x17701);
        }
        else {
          local_2b0 = 1;
          local_2b4 = (char *)(DAT_00017af0 + 0x17736);
        }
      }
      else {
        local_2b0 = 1;
        local_2b4 = (char *)(DAT_00017aec + 0x1771b);
      }
    }
    else {
      local_2b4 = (char *)(DAT_00017ad8 + 0x17614);
      uVar27 = local_27c + 0x80000000;
    }
    local_284 = uVar8;
    if (DAT_00017adc < (uVar27 & 0x7fffffff)) {
      if ((local_2c4 & 0x20) == 0) {
        iVar25 = DAT_00017ae0 + 0x17644;
      }
      else {
        iVar25 = DAT_00017af4 + 0x17740;
      }
      iVar2 = FUN_0001c574(local_280,uVar27,local_280,uVar27);
      if (iVar2 == 0) {
        if ((local_2c4 & 0x20) == 0) {
          iVar25 = DAT_00017ae4 + 0x1766c;
        }
        else {
          iVar25 = DAT_00017af8 + 0x1774c;
        }
      }
      pbVar12 = (byte *)(local_2b0 + 3);
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar12,local_2d0 & 0xfffeffff);
      FUN_00016ac4(param_1,local_2b4,local_2b0);
      FUN_00016ac4(param_1,iVar25,3);
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar12,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar12) {
        local_2c8 = pbVar12;
      }
    }
    else {
      uVar33 = thunk_FUN_0001bbfc(local_280,uVar27,&local_284,DAT_00017adc - (uVar27 & 0x7fffffff));
      uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
      uVar33 = FUN_00012394((int)uVar33,uVar15,(int)uVar33,uVar15);
      iVar2 = (int)((ulonglong)uVar33 >> 0x20);
      uVar15 = (undefined4)uVar33;
      iVar25 = FUN_0001c574(uVar15,iVar2,0,0);
      if (iVar25 == 0) {
        local_284 = local_284 - 1;
      }
      uVar27 = local_2c4 | 0x20;
      if (uVar27 != 0x61) {
        if ((int)pbVar18 < 0) {
          pbVar18 = (byte *)0x6;
        }
        iVar25 = FUN_0001c574(uVar15,iVar2,0,0);
        if (iVar25 == 0) {
          uVar33 = FUN_00012748(uVar15,iVar2,0,DAT_00017b04);
          local_284 = local_284 - 0x1c;
        }
        uVar8 = local_284;
        uVar15 = DAT_00017b08;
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
          uVar5 = FUN_0001c634((int)uVar33,uVar20);
          puVar23 = puVar21 + 1;
          *puVar21 = uVar5;
          uVar34 = FUN_00012640();
          uVar33 = FUN_00012390((int)uVar33,uVar20,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
          uVar33 = FUN_00012748((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,uVar15);
          iVar25 = FUN_0001c574((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,0);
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
            uVar6 = FUN_0001c688(uVar29 + uVar6,
                                 (uVar16 << (uVar5 - 0x20 & 0xff) | uVar16 >> (0x20 - uVar5 & 0xff))
                                 + (uint)CARRY4(uVar29,uVar6),DAT_00018020,DAT_00018024);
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
        iVar25 = (uint)((ulonglong)DAT_00017b0c * ZEXT48(pbVar18 + 0x19) >> 0x21) + 1;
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
            uVar6 = (uVar29 & (1 << (uVar5 & 0xff)) - 1U) * (DAT_00017b14 >> (uVar5 & 0xff));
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
          iVar25 = (int)((longlong)(int)pbVar28 * (longlong)(int)DAT_00017b0c >> 0x21) -
                   ((int)pbVar28 >> 0x1f);
          pbVar28 = pbVar28 + iVar25 * -9;
          puVar7 = puVar24 + iVar25 + 0x3ffffc01;
          while (pbVar28 = pbVar28 + 1, pbVar28 != (byte *)0x9) {
            iVar2 = iVar2 * 10;
          }
          uVar5 = *puVar7;
          uVar36 = FUN_0001c24c(uVar5,iVar2);
          uVar8 = (uint)(uVar36 >> 0x20);
          if ((uVar8 != 0) || (puVar23 != puVar7 + 1)) {
            if ((uVar36 & 1) == 0) {
              if (puVar21 < puVar7 && iVar2 == DAT_00017b14) {
                local_2a0 = puVar7[-1] & 1;
              }
              else {
                local_2a0 = 0;
              }
            }
            else {
              local_2a0 = 1;
            }
            iVar25 = DAT_00017b10;
            if ((local_2b0 != 0) && (*local_2b4 == '-')) {
              iVar25 = DAT_00017b10 + -0x80000000;
            }
            uVar5 = uVar5 - uVar8;
            uVar33 = FUN_00012394(local_2a0,iVar25,0);
            iVar25 = FUN_0001c574(local_2a0,iVar25,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
            if (iVar25 == 0) {
              *puVar7 = iVar2 + uVar5;
              while (puVar17 = puVar7 + -1, DAT_00018034 < *puVar7) {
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
              while (FUN_0001c24c(uVar27,iVar2), extraout_r1 == 0) {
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
            if (0x7fffffff - (int)pbVar18 < (int)pbVar12) goto LAB_00017598;
            if (0 < (int)pbVar12) {
              pbVar18 = pbVar18 + (int)pbVar12;
            }
          }
          else {
            iVar25 = ((uint)pbVar12 ^ (int)pbVar12 >> 0x1f) - ((int)pbVar12 >> 0x1f);
            puVar3 = (undefined1 *)FUN_000169fc(iVar25,iVar25 >> 0x1f,abStack_260);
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
            if (0x7fffffff - (int)pbVar18 < (int)(abStack_260 + -(int)local_298)) goto LAB_00017598;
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
            FUN_00016ae4(param_1,0x20,local_2cc,pbVar18,local_2d0);
            FUN_00016ac4(param_1,local_2b4,local_2b0);
            FUN_00016ae4(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
            if ((local_2c4 | 0x20) == 0x66) {
              if (puVar24 < puVar21) {
                puVar21 = puVar24;
              }
              for (puVar23 = puVar21; puVar23 <= puVar24; puVar23 = puVar23 + 1) {
                pbVar28 = (byte *)FUN_000169fc(*puVar23,0,abStack_257);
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
                FUN_00016ac4(param_1,pbVar28,(int)abStack_257 - (int)pbVar28);
              }
              iVar25 = (int)puVar24 + (4 - (int)puVar21);
              if ((int)puVar24 + 1U < (int)puVar21 - 3U) {
                iVar25 = 0;
              }
              puVar21 = (uint *)((int)puVar21 + iVar25);
              pbVar12 = (byte *)0x0;
              if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                FUN_00016ac4(param_1,DAT_00018038 + 0x181cc,1);
                for (; pbVar12 = local_2c8, 0 < (int)local_2c8 && puVar21 < puVar7;
                    local_2c8 = local_2c8 + -9) {
                  pbVar28 = (byte *)FUN_000169fc(*puVar21,0,abStack_257);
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
                  FUN_00016ac4(param_1,pbVar28 + iVar25,pbVar12);
                }
              }
              local_2c8 = pbVar12;
              FUN_00016ae4(param_1,0x30,local_2c8 + 9,9,0);
            }
            else {
              iVar25 = DAT_0001803c + 0x183ac;
              puVar24 = puVar21;
              if (puVar7 <= puVar21) {
                puVar7 = puVar21 + 1;
              }
              for (; -1 < (int)local_2c8 && puVar24 < puVar7; local_2c8 = local_2c8 + -(int)pbVar22)
              {
                pbVar12 = (byte *)FUN_000169fc(*puVar24,0,abStack_257);
                if (pbVar12 == abStack_257) {
                  pbVar12 = &local_258;
                  local_258 = 0x30;
                }
                pbVar28 = pbVar12;
                if (puVar21 == puVar24) {
                  pbVar28 = pbVar12 + 1;
                  FUN_00016ac4(param_1,pbVar12,1);
                  if (local_2c8 != (byte *)0x0 || uVar27 != 0) {
                    FUN_00016ac4(param_1,iVar25,1);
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
                FUN_00016ac4(param_1,pbVar28,pbVar12);
                puVar24 = puVar24 + 1;
              }
              FUN_00016ae4(param_1,0x30,local_2c8 + 0x12,0x12,0);
              FUN_00016ac4(param_1,local_298,abStack_260 + -(int)local_298);
            }
            FUN_00016ae4(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
            local_2c8 = local_2cc;
            if ((int)local_2cc < (int)pbVar18) {
              local_2c8 = pbVar18;
            }
            goto switchD_000170b4_default;
          }
        }
        goto LAB_00017598;
      }
      if ((local_2c4 & 0x20) != 0) {
        local_2b4 = local_2b4 + 9;
      }
      local_2b0 = local_2b0 + 2;
      if (pbVar18 < (byte *)0xc) {
        lVar35 = (ulonglong)DAT_00017afc << 0x20;
        iVar25 = 0xc - (int)pbVar18;
        while( true ) {
          uVar26 = (undefined4)((ulonglong)lVar35 >> 0x20);
          uVar20 = (undefined4)lVar35;
          bVar31 = iVar25 == 0;
          iVar25 = iVar25 + -1;
          if (bVar31) break;
          lVar35 = FUN_00012748(uVar20,uVar26,0,DAT_00017afc);
        }
        if (*local_2b4 == '-') {
          uVar33 = FUN_00012390(uVar15,iVar2 + -0x80000000);
          uVar33 = FUN_00012394(uVar20,uVar26,(int)uVar33,(int)((ulonglong)uVar33 >> 0x20));
          uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20) + -0x80000000,(int)uVar33);
        }
        else {
          uVar33 = FUN_00012394(uVar15,iVar2,uVar20,uVar26);
          uVar33 = FUN_00012390((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),uVar20,uVar26);
        }
      }
      uVar27 = local_284;
      if ((int)local_284 < 0) {
        uVar27 = -local_284;
      }
      pbVar12 = (byte *)FUN_000169fc(uVar27,(int)uVar27 >> 0x1f,abStack_260);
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
      iVar25 = DAT_00017b00 + 0x17878;
      pbVar28 = abStack_260;
      do {
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        iVar2 = FUN_0001c5d8((int)uVar33,uVar15);
        pbVar22 = pbVar28 + 1;
        *pbVar28 = *(byte *)(iVar25 + iVar2) | (byte)local_2c4 & 0x20;
        uVar34 = FUN_00012664();
        uVar33 = FUN_00012390((int)uVar33,uVar15,(int)uVar34,(int)((ulonglong)uVar34 >> 0x20));
        uVar33 = FUN_00012748((int)uVar33,(int)((ulonglong)uVar33 >> 0x20),0,DAT_00017afc);
        uVar15 = (undefined4)((ulonglong)uVar33 >> 0x20);
        if ((int)pbVar22 - (int)abStack_260 == 1) {
          iVar2 = FUN_0001c574((int)uVar33,uVar15,0,0);
          if ((iVar2 != 0 && (int)pbVar18 < 1) && ((local_2d0 & 8) == 0)) break;
          pbVar22 = pbVar28 + 2;
          pbVar28[1] = 0x2e;
        }
        iVar2 = FUN_0001c574((int)uVar33,uVar15,0,0);
        pbVar28 = pbVar22;
      } while (iVar2 == 0);
      iVar25 = (int)abStack_260 - (int)(pbVar12 + -2);
      if ((0x7ffffffd - iVar25) - local_2b0 < (int)pbVar18) goto LAB_00017598;
      pbVar22 = pbVar22 + -(int)abStack_260;
      pbVar28 = pbVar22;
      if ((pbVar18 != (byte *)0x0) && ((int)(pbVar22 + -1) <= (int)pbVar18)) {
        pbVar28 = pbVar18 + 2;
      }
      pbVar18 = pbVar28 + local_2b0 + iVar25;
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar18,local_2d0);
      FUN_00016ac4(param_1,local_2b4,local_2b0);
      FUN_00016ae4(param_1,0x30,local_2cc,pbVar18,local_2d0 ^ 0x10000);
      FUN_00016ac4(param_1,abStack_260,pbVar22);
      FUN_00016ae4(param_1,0x30,pbVar28 + -(int)pbVar22,0,0);
      FUN_00016ac4(param_1,pbVar12 + -2,iVar25);
      FUN_00016ae4(param_1,0x20,local_2cc,pbVar18,local_2d0 ^ 0x2000);
      local_2c8 = local_2cc;
      if ((int)local_2cc < (int)pbVar18) {
        local_2c8 = pbVar18;
      }
    }
switchD_000170b4_default:
    if (iVar4 < (int)local_2c8) {
LAB_00017598:
      puVar1 = (undefined4 *)FUN_0001307c();
      uVar15 = 0x4b;
LAB_00016e84:
      *puVar1 = uVar15;
      return (byte ******)0xffffffff;
    }
    goto LAB_00016b98;
  case 0x68:
    break;
  case 0x69:
LAB_00017358:
    if ((int)local_27c < 0) {
      local_2c8 = (byte *)0x1;
      bVar31 = local_280 != (byte *******)0x0;
      local_280 = (byte *******)-(int)local_280;
      local_27c = -(local_27c + bVar31);
      iVar25 = DAT_00017aa8 + 0x17388;
    }
    else if ((local_2d0 & 0x800) == 0) {
      if ((local_2d0 & 1) == 0) {
        iVar25 = DAT_00017aac + 0x173bc;
        local_2c8 = (byte *)0x0;
      }
      else {
        local_2c8 = (byte *)0x1;
        iVar25 = DAT_00017ab8 + 0x173f2;
      }
    }
    else {
      local_2c8 = (byte *)0x1;
      iVar25 = DAT_00017ab4 + 0x173dd;
    }
LAB_00017384:
    pppppppbVar19 = (byte *******)FUN_000169fc(local_280,local_27c,(int)&local_221 + 1);
    goto LAB_00017194;
  case 0x6a:
    break;
  case 0x6b:
    break;
  case 0x6c:
    break;
  case 0x6d:
    puVar1 = (undefined4 *)FUN_0001307c();
    pppppppbVar19 = (byte *******)FUN_0001a274(*puVar1);
    goto LAB_00017468;
  case 0x6e:
    local_2c8 = pbVar12;
    switch(uVar6) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      goto LAB_0001710c;
    case 3:
      *(short *)local_280 = (short)local_2c0;
      goto LAB_00016b98;
    case 4:
      *(byte *)local_280 = (byte)local_2c0;
      goto LAB_00016b98;
    case 5:
      goto switchD_000170b4_default;
    case 6:
      break;
    case 7:
LAB_0001710c:
      *local_280 = local_2c0;
      local_280[1] = (byte ******)((int)local_2c0 >> 0x1f);
      goto LAB_00016b98;
    default:
      goto switchD_000170b4_default;
    }
    *local_280 = local_2c0;
    goto LAB_00016b98;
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
      iVar25 = DAT_00017ac4 + 0x1741c;
      local_2c8 = (byte *)0x0;
    }
    else if ((int)&local_221 + -(int)pppppppbVar19 + 1U < (int)pbVar18) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_00017ac8 + 0x1742c;
    }
    else {
      local_2c8 = (byte *)0x0;
      pbVar18 = (byte *)((int)&local_221 + -(int)pppppppbVar19 + 2U);
      iVar25 = DAT_00017aa4 + 0x1733c;
    }
    goto LAB_00017194;
  case 0x70:
    local_2d0 = local_2d0 | 8;
    if (pbVar18 < (byte *)0x8) {
      pbVar18 = (byte *)0x8;
    }
    local_2c4 = 0x78;
    goto LAB_00017140;
  case 0x71:
    break;
  case 0x72:
    break;
  case 0x73:
    pppppppbVar19 = local_280;
    if (local_280 == (byte *******)0x0) {
      pppppppbVar19 = (byte *******)(DAT_00017ad4 + 0x174c4);
    }
LAB_00017468:
    pbVar12 = pbVar18;
    if ((int)pbVar18 < 0) {
      pbVar12 = (byte *)0x7fffffff;
    }
    pbVar12 = (byte *)FUN_00019178(pppppppbVar19,pbVar12);
    pppppppbVar14 = (byte *******)((int)pppppppbVar19 + (int)pbVar12);
    if ((-1 < (int)pbVar18) || (*(byte *)((int)pppppppbVar19 + (int)pbVar12) == 0)) {
      local_2d0 = local_2d0 & 0xfffeffff;
      iVar25 = DAT_00017ad0 + 0x174b0;
      goto LAB_000171ec;
    }
    goto LAB_00017598;
  case 0x74:
    break;
  case 0x75:
    local_2c8 = (byte *)0x0;
    iVar25 = DAT_00017ab0 + 0x173cc;
    goto LAB_00017384;
  case 0x76:
    break;
  case 0x77:
    break;
  case 0x78:
LAB_00017140:
    pppppppbVar19 = (byte *******)((int)&local_221 + 1);
    uVar27 = local_27c;
    for (pppppppbVar14 = local_280; pppppppbVar14 != (byte *******)0x0 || uVar27 != 0;
        pppppppbVar14 = (byte *******)((uint)pppppppbVar14 >> 4 | uVar5)) {
      uVar5 = uVar27 << 0x1c;
      pppppppbVar19 = (byte *******)((int)pppppppbVar19 + -1);
      *(byte *)pppppppbVar19 =
           *(byte *)(DAT_00017a9c + 0x17168 + ((uint)pppppppbVar14 & 0xf)) | (byte)local_2c4 & 0x20;
      uVar27 = uVar27 >> 4;
    }
    if (local_280 == (byte *******)0x0 && local_27c == 0) {
      local_2c8 = (byte *)0x0;
      iVar25 = DAT_00017abc + 0x17404;
    }
    else if ((local_2d0 & 8) == 0) {
      iVar25 = DAT_00017ac0 + 0x17410;
      local_2c8 = (byte *)0x0;
    }
    else {
      local_2c8 = (byte *)0x2;
      iVar25 = DAT_00017aa0 + 0x17194 + ((int)local_2c4 >> 4);
    }
LAB_00017194:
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
      goto LAB_000171ec;
    }
    goto LAB_00017598;
  }
  pppppppbVar14 = (byte *******)((int)&local_221 + 1);
  iVar25 = DAT_00018040 + 0x184c8;
  pbVar12 = pbVar18;
LAB_000171ec:
  pbVar18 = (byte *)((int)pppppppbVar14 - (int)pppppppbVar19);
  if ((int)pbVar12 <= (int)pbVar18) {
    pbVar12 = pbVar18;
  }
  if (0x7fffffff - (int)local_2c8 < (int)pbVar12) goto LAB_00017598;
  pbVar28 = pbVar12 + (int)local_2c8;
  if ((int)local_2cc <= (int)pbVar28) {
    local_2cc = pbVar28;
  }
  if (iVar4 < (int)local_2cc) goto LAB_00017598;
  FUN_00016ae4(param_1,0x20,local_2cc,pbVar28,local_2d0);
  FUN_00016ac4(param_1,iVar25,local_2c8);
  FUN_00016ae4(param_1,0x30,local_2cc,pbVar28,local_2d0 ^ 0x10000);
  FUN_00016ae4(param_1,0x30,pbVar12,pbVar18,0);
  FUN_00016ac4(param_1,pppppppbVar19,pbVar18);
  FUN_00016ae4(param_1,0x20,local_2cc,pbVar28,local_2d0 ^ 0x2000);
  local_2c8 = local_2cc;
  goto LAB_00016b98;
}

// ---- FUN_00018508 @ 00018508 ----

undefined4 FUN_00018508(uint *param_1,undefined4 param_2,undefined4 param_3)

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
  
  FUN_00018e00(auStack_f0,0,0x28);
  local_f4 = param_3;
  iVar1 = FUN_00016b70(0,param_2,&local_f4,auStack_c8,auStack_f0);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if ((int)param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0001ad0c(param_1);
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
LAB_000185c0:
    iVar2 = FUN_0001b00c(param_1);
    if (iVar2 != 0) {
      uVar4 = 0xffffffff;
      goto LAB_000185d4;
    }
  }
  else {
    uVar5 = param_1[4];
    if (uVar5 == 0) goto LAB_000185c0;
    uVar5 = 0;
  }
  uVar4 = FUN_00016b70(param_1,param_2,&local_f4,auStack_c8,auStack_f0);
LAB_000185d4:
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
    FUN_0001add4(param_1);
  }
  return uVar4;
}

// ---- FUN_00018674 @ 00018674 ----

uint FUN_00018674(int param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = *(int **)(param_1 + 0x54);
  uVar2 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x1c);
  if ((uint)piVar1[1] <= uVar2) {
    uVar2 = piVar1[1];
  }
  if (uVar2 != 0) {
    FUN_00018844(*piVar1,*(int *)(param_1 + 0x1c),uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  uVar2 = piVar1[1];
  if (param_3 < (uint)piVar1[1]) {
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    FUN_00018844(*piVar1,param_2,uVar2);
    *piVar1 = *piVar1 + uVar2;
    piVar1[1] = piVar1[1] - uVar2;
  }
  *(undefined1 *)*piVar1 = 0;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x2c);
  return param_3;
}

// ---- FUN_00018728 @ 00018728 ----

undefined4 FUN_00018728(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
  FUN_00018e00(auStack_b0,0,0x90);
  local_8c = DAT_000187d0 + 0x1877c;
  local_5c = &local_b8;
  local_64 = 0xffffffff;
  local_60 = 0xffffffff;
  if (param_2 < 0) {
    local_84 = auStack_c0;
    puVar1 = (undefined4 *)FUN_0001307c();
    *puVar1 = 0x4b;
    uVar2 = 0xffffffff;
  }
  else {
    local_84 = auStack_c0;
    *param_1 = 0;
    uVar2 = FUN_00018508(auStack_b0,param_3,param_4);
  }
  return uVar2;
}

// ---- FUN_000187d4 @ 000187d4 ----

int FUN_000187d4(byte *param_1)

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
    if (uVar2 != 0x2d) goto LAB_00018810;
    bVar4 = true;
  }
  pbVar3 = pbVar3 + 1;
LAB_00018810:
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

// ---- FUN_00018844 @ 00018844 ----

uint * FUN_00018844(uint *param_1,uint *param_2,uint param_3,byte param_4)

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
          if (((uint)puVar1 & 0x1c) == 0) goto LAB_000189a0;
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
LAB_000189a0:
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

// ---- FUN_00018b48 @ 00018b48 ----

undefined4 * FUN_00018b48(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
      puVar8 = (undefined4 *)FUN_00018844();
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

// ---- FUN_00018e00 @ 00018e00 ----

void FUN_00018e00(byte *param_1,byte param_2,uint param_3)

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

// ---- FUN_00018f10 @ 00018f10 ----

char * FUN_00018f10(undefined4 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_00018f30();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// ---- FUN_00018f30 @ 00018f30 ----

uint * FUN_00018f30(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    iVar1 = FUN_0001903c();
    return (uint *)((int)param_1 + iVar1);
  }
  uVar2 = (uint)param_1 & 3;
  while( true ) {
    if (uVar2 == 0) {
      uVar2 = *param_1;
      uVar3 = param_2 * 0x1010101 ^ uVar2;
      for (uVar2 = uVar2 + DAT_00019000 & ~uVar2 | uVar3 + DAT_00019000 & ~uVar3;
          (uVar2 & DAT_00019004) == 0;
          uVar2 = uVar2 + DAT_00019000 & ~uVar2 | uVar3 + DAT_00019000 & ~uVar3) {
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

// ---- FUN_00019008 @ 00019008 ----

int FUN_00019008(byte *param_1,byte *param_2)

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

// ---- FUN_0001903c @ 0001903c ----

int FUN_0001903c(uint *param_1)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = (uint)param_1 & 3;
  puVar2 = param_1;
  while( true ) {
    if (uVar3 == 0) {
      uVar3 = *puVar2 + DAT_000190cc & ~*puVar2;
      while ((uVar3 & DAT_000190d0) == 0) {
        puVar2 = puVar2 + 1;
        uVar3 = *puVar2 + DAT_000190cc & ~*puVar2;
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

// ---- FUN_000190d4 @ 000190d4 ----

int FUN_000190d4(byte *param_1,byte *param_2,int param_3)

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

// ---- FUN_00019164 @ 00019164 ----

undefined4 FUN_00019164(undefined4 param_1)

{
  FUN_0001b32c();
  return param_1;
}

// ---- FUN_00019178 @ 00019178 ----

int FUN_00019178(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001b1f4(param_1,0,param_2);
  if (iVar1 != 0) {
    param_2 = iVar1 - param_1;
  }
  return param_2;
}

// ---- FUN_00019518 @ 00019518 ----

byte * FUN_00019518(byte *param_1,byte *param_2)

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
  
  if ((*param_2 == 0) || (param_1 = (byte *)FUN_00018f10(), param_1 == (byte *)0x0)) {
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
  FUN_00018e00(auStack_448,0,0x20);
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
      goto LAB_0001936c;
    }
  }
  local_454 = (byte *)0xffffffff;
  local_450 = (byte *)0x1;
  pbVar15 = (byte *)0x0;
LAB_0001936c:
  iVar5 = FUN_0001b2e8(param_2,param_2 + (int)local_450,pbVar15);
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
LAB_000193b8:
  do {
    pbVar10 = pbVar8 + -(int)param_1;
    pbVar9 = param_1;
    pbVar13 = pbVar8;
    while( true ) {
      pbVar8 = pbVar13;
      if (pbVar10 < pbVar11) {
        pbVar8 = (byte *)FUN_0001b1f4(pbVar13,0,(uint)pbVar11 | 0x3f);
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
        goto LAB_000193b8;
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
          goto LAB_000193b8;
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

// ---- FUN_000196e0 @ 000196e0 ----

int FUN_000196e0(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar1 = FUN_0001903c();
  if (5 < uVar1) {
    iVar6 = param_1 + (uVar1 - 6);
    iVar3 = FUN_0001b2e8(iVar6,DAT_0001b508 + 0x1b4a0,6);
    if (iVar3 == 0) {
      iVar3 = 100;
      do {
        FUN_0001beb8(iVar6);
        iVar4 = FUN_00013250(param_1,0xc2,0x180);
        if (-1 < iVar4) {
          return iVar4;
        }
        iVar3 = iVar3 + -1;
      } while ((iVar3 != 0) && (piVar5 = (int *)FUN_0001307c(), *piVar5 == 0x11));
      FUN_00018844(iVar6,DAT_0001b50c + 0x1b504,6);
      return -1;
    }
  }
  puVar2 = (undefined4 *)FUN_0001307c();
  *puVar2 = 0x16;
  return -1;
}

// ---- FUN_000196ec @ 000196ec ----

int FUN_000196ec(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_00019734 + 0x19708);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_00019738 @ 00019738 ----

void FUN_00019738(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar3 = DAT_0001982c;
  cVar1 = *(char *)(DAT_0001982c + 0x1974b);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = FUN_000196ec(param_1,0,0x80000001);
  if (cVar1 < '\0') {
    *(undefined1 *)(iVar3 + 0x1974b) = 0;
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
    iVar2 = FUN_000196ec(param_1,iVar4,iVar4 + -0x7fffffff);
    if (iVar4 == iVar2) break;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      do {
        iVar4 = *param_1;
        iVar3 = iVar4 + 1;
        iVar2 = FUN_000196ec(param_1,iVar4,iVar3);
      } while (iVar4 != iVar2);
      do {
        if (iVar3 < 0) {
          software_interrupt(0);
          if (param_1 == (int *)0xffffffda) {
            software_interrupt(0);
          }
          iVar3 = iVar3 + 0x7fffffff;
        }
        iVar2 = FUN_000196ec(param_1,iVar3,iVar3 + -0x80000000);
        bVar5 = iVar3 != iVar2;
        iVar3 = iVar2;
      } while (bVar5);
      return;
    }
  }
  return;
}

// ---- FUN_00019830 @ 00019830 ----

int * FUN_00019830(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (-1 < *param_1) {
    return param_1;
  }
  do {
    piVar2 = (int *)*param_1;
    piVar1 = (int *)FUN_000196ec(param_1,piVar2,(int)piVar2 + 0x7fffffff);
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

// ---- FUN_00019894 @ 00019894 ----

undefined8 FUN_00019894(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- thunk_FUN_00019894 @ 000198b8 ----

undefined8 thunk_FUN_00019894(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  software_interrupt(0);
  return CONCAT44(param_3,param_2);
}

// ---- FUN_000198bc @ 000198bc ----

void FUN_000198bc(void)

{
  return;
}

// ---- FUN_000198dc @ 000198dc ----

void FUN_000198dc(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- FUN_000198f0 @ 000198f0 ----

void FUN_000198f0(int param_1,int param_2,int *param_3)

{
  if (param_1 == *param_3) {
    *param_3 = param_2;
  }
  return;
}

// ---- FUN_0001994c @ 0001994c ----

undefined4 FUN_0001994c(void)

{
  undefined4 uVar1;
  
  uVar1 = coproc_movefrom_User_R_Thread_and_Process_ID();
  return uVar1;
}

// ---- FUN_00019958 @ 00019958 ----

uint FUN_00019958(void)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r1;
  int iVar5;
  int extraout_r3;
  int iVar6;
  
  iVar1 = DAT_00019964;
  puVar2 = (uint *)((int)&DAT_00019964 + DAT_00019964);
  uVar3 = FUN_0001ba84();
  if (uVar3 == 0x10) {
    iVar5 = 0x65;
    puVar4 = (undefined4 *)(DAT_0001ba80 + 0x1b9b0);
    while (((iVar5 != 1 && (*puVar2 != 0)) && (*(int *)(&UNK_00019968 + iVar1) == 0))) {
      (*(code *)*puVar4)();
      puVar4 = extraout_r1;
      iVar5 = extraout_r3;
    }
    do {
      do {
        uVar3 = FUN_0001ba84(puVar2);
        if (uVar3 != 0x10) {
          return uVar3;
        }
        uVar3 = *puVar2;
      } while (uVar3 == 0);
      do {
        iVar6 = *(int *)(&UNK_00019968 + iVar1);
        iVar5 = FUN_0001b938(&UNK_00019968 + iVar1,iVar6,iVar6 + 1);
      } while (iVar6 != iVar5);
      FUN_0001b938(puVar2,uVar3,uVar3 | 0x80000000);
      uVar3 = FUN_0001b71c(puVar2,uVar3 | 0x80000000,0,0,*(uint *)(&UNK_0001996c + iVar1) ^ 0x80);
      do {
        iVar6 = *(int *)(&UNK_00019968 + iVar1);
        iVar5 = FUN_0001b938(&UNK_00019968 + iVar1,iVar6,iVar6 + -1);
      } while (iVar6 != iVar5);
    } while ((uVar3 & 0xfffffffb) == 0);
  }
  return uVar3;
}

// ---- FUN_00019978 @ 00019978 ----

undefined4 FUN_00019978(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  iVar1 = DAT_00019984;
  puVar2 = (uint *)((int)&DAT_00019984 + DAT_00019984);
  puVar6 = (undefined4 *)(DAT_00019bfc + 0x19b64);
  do {
    uVar4 = *puVar2;
    iVar5 = *(int *)(&UNK_00019988 + iVar1);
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

// ---- FUN_00019990 @ 00019990 ----

int FUN_00019990(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_000199d8 + 0x199ac);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_000199dc @ 000199dc ----

uint FUN_000199dc(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  int iVar4;
  int extraout_r3;
  uint uVar5;
  
  uVar1 = FUN_00019ae8();
  if (uVar1 == 0x10) {
    iVar4 = 0x65;
    puVar3 = (undefined4 *)(DAT_00019ae4 + 0x19a08);
    while (((iVar4 != 1 && (*param_1 != 0)) && (param_1[1] == 0))) {
      (*(code *)*puVar3)();
      puVar3 = extraout_r1;
      iVar4 = extraout_r3;
    }
    do {
      do {
        uVar1 = FUN_00019ae8(param_1);
        if (uVar1 != 0x10) {
          return uVar1;
        }
        uVar1 = *param_1;
      } while ((uVar1 == 0) || ((uVar1 & 0x7fffffff) != 0x7fffffff));
      do {
        uVar5 = param_1[1];
        uVar2 = FUN_00019990(param_1 + 1,uVar5,uVar5 + 1);
      } while (uVar5 != uVar2);
      FUN_00019990(param_1,uVar1,uVar1 | 0x80000000);
      uVar1 = FUN_0001b71c(param_1,uVar1 | 0x80000000,0,param_2,param_1[2] ^ 0x80);
      do {
        uVar5 = param_1[1];
        uVar2 = FUN_00019990(param_1 + 1,uVar5,uVar5 - 1);
      } while (uVar5 != uVar2);
    } while ((uVar1 & 0xfffffffb) == 0);
  }
  return uVar1;
}

// ---- FUN_00019ae8 @ 00019ae8 ----

undefined4 FUN_00019ae8(uint *param_1)

{
  int iVar1;
  uint *extraout_r2;
  uint uVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  puVar3 = (undefined4 *)(DAT_00019b48 + 0x19afc);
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

// ---- FUN_00019c08 @ 00019c08 ----

int FUN_00019c08(uint param_1,int param_2,uint *param_3)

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

// ---- FUN_00019c70 @ 00019c70 ----

void FUN_00019c70(void)

{
  return;
}

// ---- thunk_FUN_00019c70 @ 00019c74 ----

void thunk_FUN_00019c70(void)

{
  return;
}

// ---- FUN_00019c78 @ 00019c78 ----
void FUN_00019c78(int param_1)

{
  software_interrupt(0);
  if (param_1 == -0x26) {
    software_interrupt(0);
    FUN_000132dc();
    return;
  }
  FUN_000132dc();
  return;
}

// ---- FUN_00019d14 @ 00019d14 ----

void FUN_00019d14(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_18;
  int iStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = (int)param_1;
  iStack_14 = param_2;
  uStack_10 = param_3;
  uStack_c = param_4;
  FUN_00019c78(0,&local_18);
  if (param_1 != (int *)0x0) {
    *param_1 = local_18;
    param_1[1] = iStack_14;
  }
  return;
}

// ---- FUN_00019d3c @ 00019d3c ----

void FUN_00019d3c(void)

{
  FUN_0001a29c();
  return;
}

// ---- FUN_00019d44 @ 00019d44 ----

void FUN_00019d44(void)

{
  return;
}

// ---- FUN_00019d48 @ 00019d48 ----

void FUN_00019d48(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_r3;
  
  uVar1 = FUN_00019d44();
  iVar2 = thunk_FUN_00019894(6,uVar1,0,0,0,0,0,in_r3);
  if (iVar2 == -4) {
    iVar2 = 0;
  }
  FUN_000132dc(iVar2);
  return;
}

// ---- FUN_00019d84 @ 00019d84 ----

void FUN_00019d84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(0x76,param_1,0,0,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_00019db4 @ 00019db4 ----

void FUN_00019db4(undefined4 param_1)

{
  software_interrupt(0);
  FUN_000132dc(param_1,0);
  return;
}

// ---- FUN_00019dcc @ 00019dcc ----

void FUN_00019dcc(void)

{
  software_interrupt(0);
  return;
}

// ---- FUN_00019ddc @ 00019ddc ----

void FUN_00019ddc(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_00019df0 @ 00019df0 ----

void FUN_00019df0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(3,param_1,param_2,param_3,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_00019e24 @ 00019e24 ----

void FUN_00019e24(uint param_1,undefined4 ***param_2,int param_3)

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
  FUN_000132dc(uVar1,pppuVar2,param_3,&ppuStack_c,param_1);
  return;
}

// ---- FUN_00019e54 @ 00019e54 ----

int FUN_00019e54(int param_1)

{
  int iVar1;
  int local_18 [4];
  
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[0] = param_1;
  iVar1 = FUN_0001bb0c(local_18);
  if (iVar1 != 0) {
    iVar1 = local_18[0];
  }
  return iVar1;
}

// ---- FUN_00019e84 @ 00019e84 ----

void FUN_00019e84(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_00019e98 @ 00019e98 ----

void FUN_00019e98(uint param_1)

{
  uint local_18 [3];
  undefined4 local_c;
  
  local_c = 0;
  local_18[1] = 0;
  local_18[0] = (uint)((ulonglong)DAT_00019ee4 * (ulonglong)param_1 >> 0x32);
  local_18[2] = (param_1 - DAT_00019ee8 * local_18[0]) * 1000;
  FUN_0001bb0c(local_18);
  return;
}

// ---- FUN_00019eec @ 00019eec ----

void FUN_00019eec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  thunk_FUN_00019894(4,param_1,param_2,param_3,0,0,0,param_4);
  FUN_000132dc();
  return;
}

// ---- FUN_00019f20 @ 00019f20 ----

undefined4 FUN_00019f20(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(int *)param_1 = param_1;
  iVar2 = FUN_0001b778(param_1 + 0x70);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      *(undefined1 *)(DAT_00019fac + 0x19f50) = 1;
    }
    iVar2 = DAT_00019fb0;
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar1 = DAT_00019fb4;
    software_interrupt(0);
    *(int *)(param_1 + 0x10) = iVar2 + 0x19f68;
    *(int *)(param_1 + 0x58) = iVar1 + 0x19f98;
    *(int *)(param_1 + 0x44) = param_1 + 0x44;
    uVar3 = *(undefined4 *)(DAT_00019fb8 + 0x19f94);
    *(int *)(param_1 + 4) = param_1;
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    *(int *)(param_1 + 8) = param_1;
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_00019fbc @ 00019fbc ----

int FUN_00019fbc(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar3 = *(int *)(DAT_0001a04c + 0x19fdc) + ~*(uint *)(DAT_0001a04c + 0x19fe4) * 4;
  piVar4 = (int *)(param_1 + iVar3);
  iVar1 = param_1 + (*(int *)(DAT_0001a04c + 0x19fe0) - 1U & -param_1 - 0x70U);
  piVar5 = piVar4;
  for (piVar2 = *(int **)(DAT_0001a04c + 0x19fd8); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    piVar5 = piVar5 + 1;
    *piVar5 = iVar1 + 0x70 + piVar2[5];
    FUN_00018844(iVar1 + 0x70 + piVar2[5],piVar2[1],piVar2[2]);
  }
  *(undefined4 *)(param_1 + iVar3) = *(undefined4 *)(DAT_0001a050 + 0x1a034);
  *(int **)(iVar1 + 0x6c) = piVar4;
  return iVar1;
}

// ---- FUN_0001a054 @ 0001a054 ----

void FUN_0001a054(int param_1)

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
  uVar9 = *(uint *)(DAT_0001a214 + 0x1a06c);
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
      iVar5 = *(int *)(DAT_0001a218 + 0x1a088 + DAT_0001a238);
      if (iVar5 != 0) {
        iVar7 = iVar5 - piVar6[2];
      }
    }
    else {
      piVar4 = piVar6;
      if (((iVar5 != 7) && (piVar4 = piVar2, iVar5 == DAT_0001a21c)) &&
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
    *(uint *)(DAT_0001a220 + 0x1a09c) = uVar9;
  }
  iVar10 = DAT_0001a224;
  if (piVar2 != (int *)0x0) {
    iVar5 = DAT_0001a224 + 0x1a0b8;
    *(int *)(DAT_0001a224 + 0x1a0bc) = piVar2[2] + iVar7;
    *(int *)(iVar10 + 0x1a0c0) = piVar2[4];
    *(int *)(iVar10 + 0x1a0c4) = piVar2[5];
    *(int *)(iVar10 + 0x1a0c8) = piVar2[7];
    iVar7 = DAT_0001a228;
    *(undefined4 *)(DAT_0001a228 + 0x1a0f8) = 1;
    *(int *)(iVar7 + 0x1a0ec) = iVar5;
  }
  iVar7 = DAT_0001a22c;
  uVar3 = *(uint *)(DAT_0001a22c + 0x1a100);
  piVar2 = (int *)(DAT_0001a22c + 0x1a0fc);
  uVar9 = uVar3;
  if (uVar3 < 4) {
    uVar9 = 4;
  }
  piVar6 = (int *)(DAT_0001a22c + 0x1a0f4);
  if (uVar3 < 4) {
    *(uint *)(DAT_0001a22c + 0x1a100) = uVar9;
  }
  iVar10 = (-(*piVar2 + *piVar6) & uVar3 - 1) + *piVar2;
  iVar5 = (*piVar6 - 8U & uVar3 - 1) + 8;
  *(int *)(iVar7 + 0x1a0fc) = iVar10;
  *(int *)(iVar7 + 0x1a104) = iVar5;
  iVar7 = DAT_0001a234;
  iVar8 = *(int *)(DAT_0001a230 + 0x1a14c);
  uVar9 = iVar8 + 0x7b + iVar5 + iVar10 & 0xfffffffc;
  *(int *)(DAT_0001a234 + 0x1a158) = iVar8;
  *(uint *)(iVar7 + 0x1a154) = uVar9;
  if (uVar9 < 0xb5) {
    iVar7 = (int)&DAT_0001a214 + DAT_0001a23c;
  }
  else {
    iVar7 = 0;
    iVar5 = 3;
    iVar8 = 0x22;
    software_interrupt(0);
  }
  FUN_00019fbc(iVar7,uVar9,iVar5,iVar8);
  iVar7 = FUN_00019f20();
  if (-1 < iVar7) {
    return;
  }
  software_udf(0,0x1a18c);
  return;
}

// ---- FUN_0001a274 @ 0001a274 ----

undefined8 FUN_0001a274(void)

{
  uint uVar1;
  int iVar2;
  uint extraout_r3;
  
  iVar2 = (**(code **)(DAT_0001a298 + 0x1a288))();
  uVar1 = extraout_r3;
  if (0x83 < extraout_r3) {
    uVar1 = 0;
  }
  return CONCAT44(*(undefined4 *)(*(int *)(iVar2 + -0x18) + 0x14),
                  DAT_0001a270 + 0x1a268 + (uint)*(ushort *)(DAT_0001a26c + 0x1a258 + uVar1 * 2));
}

// ---- FUN_0001a29c @ 0001a29c ----

void FUN_0001a29c(void)

{
  do {
    software_interrupt(0);
  } while( true );
}

// ---- FUN_0001a2b8 @ 0001a2b8 ----

void FUN_0001a2b8(undefined1 *param_1,uint param_2)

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
  uVar2 = DAT_0001a39c;
  if (param_2 != 0) {
    iVar4 = 0xe;
    uVar3 = param_2;
    do {
      iVar4 = iVar4 + 1;
      bVar1 = 9 < uVar3;
      uVar3 = (uint)((ulonglong)uVar3 * (ulonglong)DAT_0001a39c >> 0x23);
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

// ---- thunk_FUN_0001bbfc @ 0001a3d4 ----

undefined8 thunk_FUN_0001bbfc(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_0001bc98 & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_0001c574(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00012748(param_1,param_2,0,DAT_0001bc9c);
      uVar3 = FUN_0001bbfc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_0001bc98) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0001a3d8 @ 0001a3d8 ----

undefined4 FUN_0001a3d8(undefined1 *param_1,uint param_2)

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
      uVar4 = (**(code **)(DAT_0001bdc0 + 0x1bcd8))();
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
      puVar2 = (undefined4 *)FUN_0001307c();
      *puVar2 = 0x54;
      return 0xffffffff;
    }
    *param_1 = (char)param_2;
  }
  return 1;
}

// ---- FUN_0001a3e8 @ 0001a3e8 ----

void FUN_0001a3e8(void)

{
  return;
}

// ---- FUN_0001a3ec @ 0001a3ec ----

void FUN_0001a3ec(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [128];
  
  FUN_00015be4(auStack_90);
  FUN_0001a3e8(0xffffffff);
  iVar2 = FUN_00019738(DAT_0001a4a8 + 0x1a418);
  software_interrupt(0);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(DAT_0001a4ac + 0x1a434))();
    software_interrupt(0);
    *(undefined4 *)(iVar3 + -0x24) = 0;
    *(int *)(iVar3 + -0x6c) = iVar3 + -0x70;
    *(int *)(iVar3 + -0x60) = iVar3;
    *(undefined4 *)(iVar3 + -0x28) = 0;
    *(int *)(iVar3 + -0x68) = iVar3 + -0x70;
    *(undefined4 *)(DAT_0001a4b0 + 0x1a45c) = 0;
    iVar3 = DAT_0001a4b4;
    pcVar1 = (char *)(DAT_0001a4b4 + 0x1a46b);
    *(undefined4 *)(DAT_0001a4b4 + 0x1a46c) = 0;
    if (*pcVar1 != '\0') {
      *(undefined1 *)(iVar3 + 0x1a46b) = 0xff;
    }
  }
  FUN_00019830(DAT_0001a4b8 + 0x1a484);
  FUN_0001a3e8(iVar2 == 0);
  FUN_00015c34(auStack_90);
  FUN_000132dc(iVar2);
  return;
}

// ---- FUN_0001a4bc @ 0001a4bc ----
void FUN_0001a4bc(undefined4 *param_1)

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
  
  iVar6 = DAT_0001a844 + 0x1a4d8;
  FUN_00018e00(local_b4,0,0x8c);
  puVar9 = (uint *)param_1[0x24];
  piVar10 = (int *)param_1[1];
  iVar12 = param_1[0x23];
  FUN_00019d48(*param_1);
  FUN_00015ca8(auStack_134);
  iVar11 = 1;
  do {
    if (((*puVar9 & 4) == 0) || (iVar1 = FUN_0001aa74(puVar9 + 2,iVar11), iVar1 == 0)) {
      uVar13 = FUN_0001aa74(auStack_134,iVar11);
      if ((int)uVar13 != 0) {
        if (iVar11 - 0x20U < 3) {
          local_b4[0] = 1;
          goto LAB_0001a534;
        }
        uVar13 = FUN_00015cbc(iVar11,0,local_b4);
        if (local_b4[0] != 1) goto LAB_0001a530;
      }
    }
    else {
LAB_0001a530:
      local_b4[0] = 0;
LAB_0001a534:
      uVar13 = FUN_00015cbc(iVar11,local_b4,0);
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 0x41);
  if (((*puVar9 & 0x80) != 0) &&
     (software_interrupt(0), local_138 = (int *)uVar13, (int)(int *)uVar13 < 0)) goto LAB_0001a640;
  if ((*puVar9 & 2) != 0) goto LAB_0001a678;
  do {
    piVar4 = (int *)(uVar13 >> 0x20);
    if ((*puVar9 & 1) == 0) {
LAB_0001a5b8:
      if ((iVar12 != 0) && (piVar5 = *(int **)(iVar12 + 8), piVar5 != (int *)0x0)) {
        do {
          piVar8 = piVar5;
          piVar5 = (int *)*piVar8;
        } while ((int *)*piVar8 != (int *)0x0);
        do {
          uVar13 = CONCAT44(piVar4,piVar10);
          if ((int *)piVar8[3] == piVar10) {
            software_interrupt(0);
            if ((int)piVar10 < 0) goto LAB_0001a640;
            software_interrupt(0);
            local_138 = piVar10;
          }
          switch(piVar8[2]) {
          case 1:
LAB_0001a754:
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
              goto LAB_0001a798;
            }
            uVar13 = CONCAT44(piVar4,0xfffffff7);
            goto LAB_0001a640;
          case 3:
            local_138 = piVar8 + 7;
            uVar13 = CONCAT44(piVar8[5],local_138) | 0x2000000000000;
            software_interrupt(0);
            if ((int)local_138 < 0) goto LAB_0001a640;
            piVar4 = (int *)piVar8[3];
            uVar13 = CONCAT44(piVar4,local_138);
            if (piVar4 != local_138) {
              software_interrupt(0);
              if (-1 < (int)local_138) goto LAB_0001a754;
              goto LAB_0001a640;
            }
            break;
          case 4:
            local_138 = piVar8 + 7;
            goto LAB_0001a830;
          case 5:
            local_138 = (int *)piVar8[3];
LAB_0001a830:
            software_interrupt(0);
LAB_0001a798:
            uVar13 = CONCAT44(piVar4,local_138);
            if ((int)local_138 < 0) goto LAB_0001a640;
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
      FUN_00019c08(2,puVar2,0);
      pcVar7 = (code *)puVar9[0x44];
      if (pcVar7 == (code *)0x0) {
        pcVar7 = *(code **)(iVar6 + DAT_0001a848);
      }
      (*pcVar7)(param_1[0x22],param_1[0x25],param_1[0x26]);
      uVar14 = FUN_0001307c();
      uVar13 = CONCAT44((int)((ulonglong)uVar14 >> 0x20),-*(int *)uVar14);
    }
    else {
      software_interrupt(0);
      software_interrupt(0);
      if ((int)uVar13 == 0) {
        software_interrupt(0);
        software_interrupt(0);
        local_138 = (int *)0x0;
        goto LAB_0001a5b8;
      }
    }
LAB_0001a640:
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
    FUN_00019d3c(0x7f,ppiVar3,piVar4);
LAB_0001a678:
    uVar13 = (ulonglong)puVar9[1] << 0x20;
    software_interrupt(0);
    local_138 = (int *)0x0;
  } while( true );
}

// ---- FUN_0001a84c @ 0001a84c ----

int FUN_0001a84c(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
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
  FUN_0001bac4(1,&local_1628);
  local_1584 = param_2;
  local_1580 = param_3;
  if (param_4 == (undefined1 *)0x0) {
    FUN_00018e00(auStack_1570,0,0x150);
    param_4 = auStack_1570;
  }
  local_1578 = param_5;
  local_1574 = param_6;
  iVar4 = DAT_0001a9f0 + 0x1a8dc;
  local_1620 = *(undefined4 *)(DAT_0001a9f4 + 0x1a8e0);
  uStack_161c = *(undefined4 *)(DAT_0001a9f4 + 0x1a8e4);
  uStack_1618 = *(undefined4 *)(DAT_0001a9f4 + 0x1a8e8);
  uStack_1614 = *(undefined4 *)(DAT_0001a9f4 + 0x1a8ec);
  local_157c = param_4;
  FUN_00019c08(0,&local_1620,auStack_1604);
  FUN_00019738(iVar4);
  iVar1 = FUN_0001bb64(&local_160c,0x80000);
  if (iVar1 == 0) {
    iVar3 = FUN_0001b8e8(DAT_0001a9f8 + 0x1a974,&stack0xffffffe0,DAT_0001a9fc,&local_160c);
    FUN_00019d48(local_1608);
    FUN_00019830(iVar4);
    if (iVar3 < 1) {
      local_162c = -iVar3;
    }
    else {
      iVar4 = FUN_00019df0(local_160c,&local_162c,4);
      if (iVar4 == 4) {
        local_1624 = iVar1;
        FUN_00015b7c(iVar3,&local_1624,0);
      }
      else {
        local_162c = 0;
      }
    }
    FUN_00019d48(local_160c);
    if (param_1 != (int *)0x0 && local_162c == 0) {
      *param_1 = iVar3;
    }
  }
  else {
    FUN_00019830(iVar4);
    piVar2 = (int *)FUN_0001307c();
    local_162c = *piVar2;
  }
  FUN_00019c08(2,auStack_1604,0);
  FUN_0001bac4(local_1628,0);
  return local_162c;
}

// ---- FUN_0001aa00 @ 0001aa00 ----

undefined4 FUN_0001aa00(void)

{
  return 0;
}

// ---- FUN_0001aa08 @ 0001aa08 ----

undefined4 FUN_0001aa08(undefined4 param_1)

{
  FUN_00018e00(param_1,0,0x150);
  return 0;
}

// ---- FUN_0001aa20 @ 0001aa20 ----

undefined4 FUN_0001aa20(uint *param_1,uint param_2)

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

// ---- FUN_0001aa34 @ 0001aa34 ----

undefined4 FUN_0001aa34(int param_1,undefined4 param_2)

{
  FUN_00018844(param_1 + 8,param_2,0x80);
  return 0;
}

// ---- FUN_0001aa4c @ 0001aa4c ----

undefined4 FUN_0001aa4c(int param_1,undefined4 param_2)

{
  FUN_00018844(param_1 + 0x88,param_2,0x80);
  return 0;
}

// ---- FUN_0001aa74 @ 0001aa74 ----

uint FUN_0001aa74(int param_1,int param_2)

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

// ---- FUN_0001aa98 @ 0001aa98 ----

uint * FUN_0001aa98(uint param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar2 = FUN_00018f10(DAT_0001ac24 + 0x1aab0,*param_2,param_3,param_4,param_1,param_2,param_3);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0001307c();
    *puVar3 = 0x16;
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)thunk_FUN_00014bb0(DAT_0001ac28);
    if (puVar4 != (uint *)0x0) {
      FUN_00018e00(puVar4,0,0x90);
      iVar2 = FUN_00018f10(param_2,0x2b);
      if (iVar2 == 0) {
        if (*param_2 == 'r') {
          uVar6 = 8;
        }
        else {
          uVar6 = 4;
        }
        *puVar4 = uVar6;
      }
      uVar7 = FUN_00018f10(param_2,0x65);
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
      uVar1 = DAT_0001ac2c;
      if (((*puVar4 & 8) == 0) && (software_interrupt(0), uVar5 = uVar1, param_1 == 0)) {
        puVar4[0x14] = 10;
      }
      puVar4[8] = DAT_0001ac30 + 0x1abdc;
      puVar4[9] = DAT_0001ac34 + 0x1abe8;
      puVar4[10] = DAT_0001ac38 + 0x1abf4;
      puVar4[3] = DAT_0001ac3c + 0x1ac00;
      if (*(char *)(DAT_0001ac40 + 0x1ac0d) == '\0') {
        puVar4[0x13] = 0xffffffff;
      }
      puVar4 = (uint *)FUN_0001b1c8(puVar4,uVar5);
    }
  }
  return puVar4;
}

// ---- FUN_0001ac44 @ 0001ac44 ----

uint FUN_0001ac44(byte *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = FUN_00018f10(param_1,0x2b);
  if (iVar2 == 0) {
    uVar3 = *param_1 - 0x72;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 2;
  }
  iVar2 = FUN_00018f10(param_1,0x78);
  if (iVar2 != 0) {
    uVar3 = uVar3 | 0x80;
  }
  iVar2 = FUN_00018f10(param_1,0x65);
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

// ---- FUN_0001acc0 @ 0001acc0 ----

int FUN_0001acc0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001ad08 + 0x1acdc);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001ad0c @ 0001ad0c ----

undefined4 FUN_0001ad0c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r3;
  uint uVar4;
  
  iVar1 = (**(code **)(DAT_0001add0 + 0x1ad24))();
  uVar4 = *(uint *)(iVar1 + -0x60);
  if ((extraout_r3 & 0xbfffffff) == uVar4) {
    return 0;
  }
  param_1 = param_1 + 0x4c;
  iVar1 = FUN_0001acc0(param_1,0,uVar4);
  if (iVar1 != 0) {
    while (uVar3 = FUN_0001acc0(param_1,0,uVar4 | 0x40000000), uVar3 != 0) {
      if ((((uVar3 & 0x40000000) != 0) ||
          (uVar2 = FUN_0001acc0(param_1,uVar3,uVar3 | 0x40000000), uVar2 == uVar3)) &&
         (software_interrupt(0), param_1 == -0x26)) {
        software_interrupt(0);
      }
    }
  }
  return 1;
}

// ---- FUN_0001add4 @ 0001add4 ----

uint FUN_0001add4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1 + 0x4c;
  do {
    uVar3 = *(uint *)(param_1 + 0x4c);
    uVar1 = FUN_0001acc0(uVar2,uVar3,0);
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

// ---- FUN_0001ae34 @ 0001ae34 ----

void FUN_0001ae34(int param_1)

{
  FUN_00019d44(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_0001ae50 @ 0001ae50 ----

uint FUN_0001ae50(uint *param_1,int param_2,uint param_3)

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
  uVar2 = FUN_000132dc(param_1[0xf],piVar1,uVar2);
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

// ---- FUN_0001af24 @ 0001af24 ----

int FUN_0001af24(uint *param_1,undefined4 param_2,int param_3)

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
    uVar1 = FUN_000132dc(param_1[0xf],puVar5,iVar7);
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

// ---- FUN_0001b00c @ 0001b00c ----

undefined4 FUN_0001b00c(uint *param_1)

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

// ---- FUN_0001b064 @ 0001b064 ----

uint FUN_0001b064(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((*(int *)(param_3 + 0x10) == 0) && (iVar3 = FUN_0001b00c(param_3), iVar3 != 0)) {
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
      if (uVar4 == 0) goto LAB_0001b110;
      uVar1 = uVar4 - 1;
    } while (*(char *)(param_1 + (uVar4 - 1)) != '\n');
    uVar2 = (**(code **)(param_3 + 0x24))(param_3,param_1,uVar4);
    if (uVar2 < uVar4) {
      return uVar2;
    }
    param_1 = param_1 + uVar4;
    uVar2 = param_2 - uVar4;
  }
LAB_0001b110:
  FUN_00018844(*(undefined4 *)(param_3 + 0x14),param_1,uVar2);
  *(uint *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + uVar2;
  return param_2;
}

// ---- FUN_0001b144 @ 0001b144 ----

int FUN_0001b144(undefined4 param_1,int param_2,int param_3,int param_4)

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
    unaff_r8 = FUN_0001ad0c(param_4);
  }
  iVar1 = FUN_0001b064(param_1,param_3 * param_2,param_4);
  if (unaff_r8 != 0) {
    FUN_0001add4(param_4);
  }
  if (param_3 * param_2 - iVar1 != 0) {
    iVar2 = FUN_0001c060(iVar1,param_2);
  }
  return iVar2;
}

// ---- FUN_0001b1c8 @ 0001b1c8 ----

int FUN_0001b1c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00016834();
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x38) = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x34) = param_1;
  }
  *piVar1 = param_1;
  FUN_00016858();
  return param_1;
}

// ---- FUN_0001b1f4 @ 0001b1f4 ----

uint * FUN_0001b1f4(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  if (((uint)param_1 & 3) == 0) {
LAB_0001b26c:
    if (param_3 == 0) {
      return (uint *)0x0;
    }
    puVar1 = param_1;
    if (((byte)*param_1 != param_2) && (3 < param_3)) {
      do {
        puVar3 = param_1 + 1;
        uVar2 = *param_1 ^ param_2 * 0x1010101;
        puVar1 = param_1;
        if ((uVar2 + DAT_0001b2e0 & ~uVar2 & DAT_0001b2e4) != 0) goto LAB_0001b248;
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
      if (((uint)param_1 & 3) == 0) goto LAB_0001b26c;
      puVar1 = param_1;
      if (param_3 == 0) {
        return (uint *)0x0;
      }
    }
  }
LAB_0001b248:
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

// ---- FUN_0001b2e8 @ 0001b2e8 ----

int FUN_0001b2e8(int param_1,int param_2,int param_3)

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

// ---- FUN_0001b32c @ 0001b32c ----

uint * FUN_0001b32c(uint *param_1,uint *param_2,uint param_3)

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
          if (((uint)puVar6 & 3) == 0) goto LAB_0001b39c;
          puVar4 = param_1;
          param_2 = puVar6;
        } while (param_3 != 0);
      }
      goto LAB_0001b384;
    }
LAB_0001b39c:
    uVar2 = DAT_0001b440;
    iVar3 = DAT_0001b43c;
    puVar4 = param_1;
    if ((param_3 == 0) || ((char)*puVar6 == '\0')) goto LAB_0001b384;
    if (3 < param_3) {
      do {
        param_2 = puVar6 + 1;
        uVar7 = *puVar6;
        param_1 = puVar4;
        if ((uVar7 + iVar3 & ~uVar7 & uVar2) != 0) goto LAB_0001b400;
        param_3 = param_3 - 4;
        param_1 = puVar4 + 1;
        *puVar4 = uVar7;
        puVar6 = param_2;
        puVar4 = param_1;
      } while (3 < param_3);
      goto LAB_0001b3f8;
    }
  }
  else {
LAB_0001b3f8:
    puVar6 = param_2;
    puVar4 = param_1;
    if (param_3 == 0) goto LAB_0001b384;
  }
LAB_0001b400:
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
LAB_0001b384:
  FUN_00018e00(puVar4,0);
  return puVar4;
}

// ---- FUN_0001b510 @ 0001b510 ----

int FUN_0001b510(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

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
  
  iVar3 = DAT_0001b708 + 0x1b524;
  if (param_4 == (uint *)0x0) {
    puVar5 = (uint *)0x0;
    iVar1 = 0;
    iVar4 = 0;
    uVar6 = 0;
  }
  else {
    if (DAT_0001b70c < param_4[2]) {
      return 0x16;
    }
    puVar5 = &local_40;
    iVar1 = FUN_00019c78(param_3,puVar5);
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
      local_38 = local_38 + DAT_0001b710;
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
    if (puVar5 == (uint *)0x0) goto LAB_0001b700;
LAB_0001b65c:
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
    iVar1 = thunk_FUN_00019894(DAT_0001b714,param_1,param_5 << 7,param_2,puVar2,0,0);
    if (iVar1 != -0x26) goto LAB_0001b6b4;
    if (puVar5 != (uint *)0x0) {
      uVar6 = 0x7fffffff;
      goto LAB_0001b65c;
    }
LAB_0001b700:
    puVar5 = (uint *)0x0;
  }
  iVar1 = thunk_FUN_00019894(0xf0,param_1,param_5 << 7,param_2,puVar5,0,0);
  if (iVar1 == -0x26) {
    iVar1 = thunk_FUN_00019894(0xf0,param_1,0,param_2,puVar5,0,0);
  }
LAB_0001b6b4:
  if (iVar1 == -0x6e || iVar1 == -4) {
    if (iVar1 == -4) {
      iVar1 = **(int **)(iVar3 + DAT_0001b718);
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

// ---- FUN_0001b71c @ 0001b71c ----

undefined4
FUN_0001b71c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  FUN_0001bac4(1,local_1c);
  uVar1 = FUN_0001b510(param_1,param_2,param_3,param_4,param_5);
  FUN_0001bac4(local_1c[0],0);
  return uVar1;
}

// ---- FUN_0001b778 @ 0001b778 ----
void FUN_0001b778(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  
  iVar2 = _DAT_ffff0ffc;
  iVar3 = DAT_0001b8d4;
  if ((*(uint *)(DAT_0001b8a4 + 0x1b788) & 0x8000) == 0) {
    *(int *)(DAT_0001b8d0 + 0x1b858) = DAT_0001b8d4;
    *(int *)(DAT_0001b8d8 + 0x1b868) = iVar3 + -0x20;
    *(int *)(DAT_0001b8dc + 0x1b878) = iVar3 + -0x40;
    if (iVar2 < 2) {
      pcVar1 = (code *)software_udf(0,0x1b880);
      (*pcVar1)();
    }
    if (iVar2 == 2) {
      piVar4 = (int *)(DAT_0001b8e0 + 0x1b894);
      iVar3 = DAT_0001b8e4 + 0x1b898;
LAB_0001b838:
      *piVar4 = iVar3;
    }
  }
  else {
    *(int *)(DAT_0001b8a8 + 0x1b7a0) = DAT_0001b8ac + 0x1b7a4;
    *(int *)(DAT_0001b8b0 + 0x1b7b4) = DAT_0001b8b4 + 0x1b7b8;
    for (piVar4 = *(int **)(DAT_0001b8b8 + 0x1b7cc); *piVar4 != 0; piVar4 = piVar4 + 2) {
      if (*piVar4 == 0xf) {
        pcVar5 = (char *)piVar4[1];
        if (((*pcVar5 == 'v') && (pcVar5[1] == '6')) && (9 < (byte)pcVar5[2] - 0x30)) {
          *(int *)(DAT_0001b8c0 + 0x1b824) = DAT_0001b8c4 + 0x1b828;
          piVar4 = (int *)(DAT_0001b8c8 + 0x1b838);
          iVar3 = DAT_0001b8cc + 0x1b83c;
          goto LAB_0001b838;
        }
        break;
      }
    }
  }
  software_interrupt(0);
  return;
}

// ---- FUN_0001b8e8 @ 0001b8e8 ----

void FUN_0001b8e8(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  software_interrupt(0);
  if (param_3 != 0) {
    return;
  }
  FUN_0001b934(param_4,param_2 & 0xfffffff0,param_5,param_6);
  do {
    software_interrupt(0);
  } while( true );
}

// ---- FUN_0001b934 @ 0001b934 ----

void FUN_0001b934(void)

{
  code *UNRECOVERED_JUMPTABLE;
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ---- FUN_0001b938 @ 0001b938 ----

int FUN_0001b938(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined4 *)(DAT_0001b980 + 0x1b954);
  do {
    uVar2 = (*(code *)*puVar1)(param_2,param_3,param_1);
    param_3 = (undefined4)((ulonglong)uVar2 >> 0x20);
    if ((int)uVar2 == 0) {
      return param_2;
    }
  } while (param_2 == *param_1);
  return *param_1;
}

// ---- FUN_0001ba84 @ 0001ba84 ----

undefined4 FUN_0001ba84(void)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(DAT_0001bac0 + 0x1ba98);
  do {
    iVar1 = (*(code *)*puVar2)(0,0x7fffffff);
    if (iVar1 == 0) {
      return 0;
    }
  } while (*extraout_r2 == 0);
  return 0x10;
}

// ---- FUN_0001bac4 @ 0001bac4 ----

undefined4 FUN_0001bac4(uint param_1)

{
  uint *puVar1;
  undefined1 extraout_r3;
  undefined8 uVar2;
  
  if (2 < param_1) {
    return 0x16;
  }
  uVar2 = (**(code **)(DAT_0001bb08 + 0x1bae4))();
  puVar1 = (uint *)((ulonglong)uVar2 >> 0x20);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = (uint)*(byte *)((int)uVar2 + -0x50);
  }
  *(undefined1 *)((int)uVar2 + -0x50) = extraout_r3;
  return 0;
}

// ---- FUN_0001bb0c @ 0001bb0c ----

void FUN_0001bb0c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0001bf18(0,0,param_1,param_2);
  FUN_000132dc(-iVar1);
  return;
}

// ---- FUN_0001bb30 @ 0001bb30 ----

undefined4 FUN_0001bb30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  software_interrupt(0);
  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  iVar1 = FUN_000132dc(param_1,param_4,param_3,&local_18);
  if (iVar1 != 0) {
    local_18 = 0xffffffff;
  }
  return local_18;
}

// ---- FUN_0001bb64 @ 0001bb64 ----

int FUN_0001bb64(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = FUN_0001c04c();
    return iVar1;
  }
  software_interrupt(0);
  if (param_1 == -0x26) {
    iVar1 = FUN_0001c04c(0xffffffda);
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
  iVar1 = FUN_000132dc();
  return iVar1;
}

// ---- FUN_0001bbfc @ 0001bbfc ----

undefined8 FUN_0001bbfc(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = DAT_0001bc98 & param_2 >> 0x14;
  if (uVar2 == 0) {
    iVar1 = FUN_0001c574(param_1,param_2,0,0);
    if (iVar1 == 0) {
      uVar3 = FUN_00012748(param_1,param_2,0,DAT_0001bc9c);
      uVar3 = FUN_0001bbfc((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),param_3);
      param_2 = (uint)((ulonglong)uVar3 >> 0x20);
      param_1 = (undefined4)uVar3;
      *param_3 = *param_3 + -0x40;
    }
    else {
      *param_3 = 0;
    }
  }
  else if (uVar2 != DAT_0001bc98) {
    param_2 = param_2 & 0x800fffff | 0x3fe00000;
    *param_3 = uVar2 - 0x3fe;
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0001bdc4 @ 0001bdc4 ----

void FUN_0001bdc4(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_0001bdd8 @ 0001bdd8 ----

void FUN_0001bdd8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = param_1;
    if (-1 < *(int *)(param_1 + 0x4c)) {
      FUN_0001ad0c();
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

// ---- FUN_0001be48 @ 0001be48 ----

void FUN_0001be48(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_00016834();
  iVar2 = DAT_0001bea8 + 0x1be60;
  for (iVar3 = *piVar1; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x38)) {
    FUN_0001bdd8(iVar3);
  }
  FUN_0001bdd8(**(undefined4 **)(iVar2 + DAT_0001beac));
  FUN_0001bdd8(**(undefined4 **)(iVar2 + DAT_0001beb0));
  FUN_0001bdd8(**(undefined4 **)(iVar2 + DAT_0001beb4));
  return;
}

// ---- FUN_0001beb8 @ 0001beb8 ----

int FUN_0001beb8(int param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined1 auStack_20 [8];
  int local_18;
  
  FUN_00019c78(0,auStack_20);
  uVar2 = local_18 * 0x10001 ^ param_1 + ((uint)auStack_20 >> 4);
  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    *pcVar1 = ((byte)uVar2 & 0xf) + 0x41 + ((byte)uVar2 & 0x10) * '\x02';
    uVar2 = uVar2 >> 5;
  } while ((char *)(param_1 + 5) != pcVar1);
  return param_1;
}

// ---- FUN_0001bf18 @ 0001bf18 ----

int FUN_0001bf18(uint *param_1,uint *param_2,uint *param_3,int *param_4)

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
    iVar1 = thunk_FUN_00019894(DAT_0001c044,param_1,param_2,puVar4,param_4,0,0);
    if (iVar1 != -0x26) goto LAB_0001bf90;
    unaff_r4 = 0x7fffffff - ((int)uVar7 >> 0x1f);
  }
  uVar2 = DAT_0001c048;
  puVar3 = param_2;
  if (param_1 == (uint *)0x0 && param_2 == (uint *)0x0) {
    uVar2 = 0xa2;
    param_1 = puVar4;
    puVar3 = puVar4;
    puVar4 = (uint *)0x0;
  }
  local_38 = unaff_r4;
  local_34 = uVar8;
  iVar1 = thunk_FUN_00019894(uVar2,param_1,puVar3,puVar4,puVar4,0,0);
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
LAB_0001bf90:
  return -iVar1;
}

// ---- FUN_0001c04c @ 0001c04c ----

void FUN_0001c04c(void)

{
  software_interrupt(0);
  FUN_000132dc();
  return;
}

// ---- FUN_0001c060 @ 0001c060 ----

ulonglong FUN_0001c060(uint param_1,uint param_2)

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
    uVar1 = FUN_00015c54(8);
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
  uVar34 = (*(code *)(iVar2 * 0xc + 0x1c09c))();
  return uVar34;
}

// ---- FUN_0001c24c @ 0001c24c ----

void FUN_0001c24c(undefined4 param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_0001c060();
    return;
  }
  FUN_00015c54(8);
  return;
}

// ---- FUN_0001c4bc @ 0001c4bc ----

uint FUN_0001c4bc(uint param_1,uint param_2,uint param_3,uint param_4)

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

// ---- FUN_0001c544 @ 0001c544 ----

void FUN_0001c544(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001c560(param_3,param_4,param_1,param_2);
  return;
}

// ---- FUN_0001c560 @ 0001c560 ----

undefined4 FUN_0001c560(undefined4 param_1)

{
  FUN_0001c4bc();
  return param_1;
}

// ---- FUN_0001c574 @ 0001c574 ----

undefined1 FUN_0001c574(void)

{
  undefined1 in_ZR;
  
  FUN_0001c560();
  return in_ZR;
}

// ---- FUN_0001c588 @ 0001c588 ----

bool FUN_0001c588(void)

{
  undefined1 in_CY;
  
  FUN_0001c560();
  return !(bool)in_CY;
}

// ---- FUN_0001c59c @ 0001c59c ----

bool FUN_0001c59c(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_0001c560();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_0001c5b0 @ 0001c5b0 ----

bool FUN_0001c5b0(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_0001c544();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_0001c5c4 @ 0001c5c4 ----

bool FUN_0001c5c4(void)

{
  undefined1 in_CY;
  
  FUN_0001c544();
  return !(bool)in_CY;
}

// ---- FUN_0001c5d8 @ 0001c5d8 ----

uint FUN_0001c5d8(uint param_1,uint param_2)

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

// ---- FUN_0001c634 @ 0001c634 ----

uint FUN_0001c634(uint param_1,uint param_2)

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

// ---- FUN_0001c688 @ 0001c688 ----

void FUN_0001c688(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_4 != 0 || param_3 != 0) {
    FUN_00012c9c();
    return;
  }
  FUN_00015c54(8);
  return;
}
