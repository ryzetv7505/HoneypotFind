/*
 * Decompilato con Ghidra 11.4.3
 * Programma: cerb_arm.bin
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: 10000-1c000
 */

// ---- FUN_00010188 @ 00010188 ----

void FUN_00010188(void)

{
  FUN_00012204();
  return;
}

// ---- thunk_FUN_00300af4 @ 00010194 ----

void thunk_FUN_00300af4(void)

{
  (*(code *)PTR_FUN_004b000c)();
  return;
}

// ---- thunk_FUN_00300ea4 @ 000101a0 ----

void thunk_FUN_00300ea4(void)

{
  (*(code *)PTR_FUN_004b0010)();
  return;
}

// ---- thunk_FUN_00300ccc @ 000101ac ----

void thunk_FUN_00300ccc(void)

{
  (*(code *)PTR_FUN_004b0014)();
  return;
}

// ---- thunk_FUN_003006fc @ 000101b8 ----

void thunk_FUN_003006fc(void)

{
  (*(code *)PTR_FUN_004b0018)();
  return;
}

// ---- thunk_FUN_003007c4 @ 000101c4 ----

void thunk_FUN_003007c4(void)

{
  (*(code *)PTR_FUN_004b001c)();
  return;
}

// ---- thunk_FUN_00300924 @ 000101d0 ----

void thunk_FUN_00300924(void)

{
  (*(code *)PTR_FUN_004b0020)();
  return;
}

// ---- FUN_00010200 @ 00010200 ----

void FUN_00010200(void)

{
  FUN_003043d0(DAT_0001022c + 0x10220,DAT_00010228 + 0x1021c,DAT_00010230,DAT_00010224 + 0x10218);
}

// ---- FUN_00010234 @ 00010234 ----

void FUN_00010234(void)

{
  FUN_003043d0(DAT_00010264 + 0x10254,DAT_00010260 + 0x10250,DAT_00010268,DAT_0001025c + 0x10258);
}

// ---- FUN_0001026c @ 0001026c ----

void FUN_0001026c(void)

{
  FUN_003043d0(DAT_00010298 + 0x10288,DAT_00010294 + 0x10284,0x29c,DAT_00010290 + 0x10280);
}

// ---- FUN_0001029c @ 0001029c ----

void FUN_0001029c(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 auStack_98 [4];
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_c;
  
  local_c = **(undefined4 **)(DAT_00010330 + 0x102ac + DAT_00010334);
  FUN_0030937c(6,param_2,DAT_00010330 + 0x102ac,0);
  FUN_00309704(0);
  FUN_00331a80(auStack_98,0,0x8c);
  local_90 = 0xffffffff;
  local_94 = 0xffffffff;
  FUN_003094c8(6,auStack_98,0);
  FUN_003257f0(6);
  software_interrupt(0);
  pcVar1 = (code *)software_udf(0,0x1032c);
  (*pcVar1)();
}

// ---- FUN_00010338 @ 00010338 ----

void FUN_00010338(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined1 auStack_414 [1024];
  int local_14;
  
  local_14 = **(int **)(DAT_000103fc + 0x10354 + DAT_00010400);
  cVar2 = '\0';
  if (param_2 == (char *)0x0) {
    param_2 = (char *)(DAT_00010408 + 0x10390);
    pcVar3 = param_2;
  }
  else {
    cVar2 = *param_2;
    if (cVar2 == '\0') {
      param_2 = (char *)(DAT_0001040c + 0x103a0);
      pcVar3 = param_2;
    }
    else {
      pcVar3 = (char *)(DAT_00010404 + 0x10384);
    }
  }
  uVar1 = FUN_00330e74(param_3,auStack_414,0x400,cVar2);
  FUN_00317798(param_1,DAT_00010410 + 0x103c0,param_2,pcVar3,uVar1);
  if (local_14 != **(int **)(DAT_00010414 + 0x103dc + DAT_00010400)) {
    FUN_0033e6e0();
  }
  return;
}

// ---- FUN_00010418 @ 00010418 ----

void FUN_00010418(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  int extraout_r2;
  int extraout_r3;
  int *piVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  piVar3 = *(int **)(DAT_000104d0 + 0x10428 + DAT_000104d4);
  uVar5 = thunk_EXT_FUN_ffff0fe0
                    (param_1,*piVar3,*(undefined4 *)(DAT_000104d8 + 0x1043c),
                     *(undefined4 *)(*piVar3 + 0x6c));
  uVar4 = *(undefined4 *)((int)uVar5 + extraout_r2);
  if (((extraout_r3 == 0) && (iVar1 = FUN_0031b854((int)((ulonglong)uVar5 >> 0x20)), iVar1 != -1))
     && (iVar1 = FUN_00339190(), iVar1 != -1)) {
    puVar2 = (uint *)FUN_003189bc(iVar1,DAT_000104dc + 0x1047c);
    if (puVar2 != (uint *)0x0) {
      FUN_00010338(puVar2,param_1,uVar4);
      if ((*puVar2 & 0x20) != 0) {
        *(uint *)*piVar3 = *(uint *)*piVar3 | 0x20;
      }
      FUN_00318630(puVar2);
      return;
    }
    FUN_00339154(iVar1);
  }
  FUN_00010338(*piVar3,param_1,uVar4);
  return;
}

// ---- FUN_000104e8 @ 000104e8 ----

void FUN_000104e8(void)

{
  FUN_0001029c();
}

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

// ---- FUN_00012190 @ 00012190 ----

void FUN_00012190(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(DAT_000121bc + 0x1219c);
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    return;
  }
  do {
    *(int **)(iVar2 + 0x68) = piVar1;
    piVar1 = (int *)(iVar2 + 0x34);
    iVar2 = *(int *)(iVar2 + 0x34);
  } while (iVar2 != 0);
  return;
}

// ---- entry @ 000121c0 ----

void processEntry entry(undefined4 param_1,undefined4 param_2)

{
  FUN_00303bd4(*(undefined4 *)((int)&DAT_000121fc + DAT_00012200 + DAT_000121fc),param_2,
               &stack0x00000004,0,0,param_1);
  FUN_0001029c();
}

// ---- FUN_00012204 @ 00012204 ----

void FUN_00012204(void)

{
  if (*(int *)(iRam00012220 + 0x12214 + iRam00012224) == 0) {
    return;
  }
  if (DAT_0001224c != DAT_00012248) {
    if (DAT_00012250 != (code *)0x0) {
      (*DAT_00012250)();
      return;
    }
    return;
  }
  return;
}

// ---- FUN_00012228 @ 00012228 ----

void FUN_00012228(void)

{
  if (DAT_0001224c == DAT_00012248) {
    return;
  }
  if (DAT_00012250 == (code *)0x0) {
    return;
  }
  (*DAT_00012250)();
  return;
}

// ---- FUN_0001228c @ 0001228c ----

undefined4 FUN_0001228c(undefined4 param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_000122c4;
  if (*DAT_000122c4 != '\0') {
    return param_1;
  }
  uVar2 = FUN_00012228();
  if (DAT_000122c8 != 0) {
    uVar2 = DAT_000122cc;
  }
  *pcVar1 = '\x01';
  return uVar2;
}

// ---- FUN_000122d0 @ 000122d0 ----

void FUN_000122d0(void)

{
  if ((DAT_00012284 - DAT_00012280 >> 2) - (DAT_00012284 - DAT_00012280 >> 0x1f) >> 1 == 0) {
    return;
  }
  if (DAT_00012288 == (code *)0x0) {
    return;
  }
  (*DAT_00012288)();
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

// ---- FUN_000132ac @ 000132ac ----

uint FUN_000132ac(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 local_5b8;
  undefined4 uStack_5b4;
  undefined2 local_5b0;
  undefined1 local_5ae;
  undefined1 local_5ad;
  undefined1 auStack_5ac [1420];
  
  iVar4 = DAT_00013478;
  puVar7 = (ushort *)(DAT_00013478 + 0x132cc);
  uVar6 = param_7 + 0x28;
  FUN_00331a80(puVar7,0,uVar6);
  *(uint *)(iVar4 + 0x132d8) =
       param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
       param_2 >> 0x18;
  uVar5 = 0;
  *(ushort *)(iVar4 + 0x132d2) = (ushort)((param_1 & 0xff) << 8) | (ushort)(param_1 >> 8) & 0xff;
  *(uint *)(iVar4 + 0x132ce) =
       (int)uVar6 >> 8 & 0xffU | (uVar6 & 0xff) << 8 | (param_1 >> 0x18) << 0x10 |
       (param_1 >> 0x10) << 0x18;
  *(undefined1 *)puVar7 = 0x45;
  *(undefined2 *)(iVar4 + 0x132d4) = 0x640;
  iVar1 = DAT_0001347c;
  do {
    puVar2 = puVar7 + 1;
    uVar5 = uVar5 + *puVar7;
    puVar7 = puVar2;
  } while (puVar2 != (ushort *)(iVar4 + 0x132e0));
  if ((uVar5 >> 0x10 != 0) && (uVar5 = (uVar5 >> 0x10) + (uVar5 & 0xffff), uVar5 >> 0x10 != 0)) {
    uVar5 = (uVar5 & 0xffff) + 1;
  }
  iVar3 = DAT_0001347c + 0x133a8;
  *(ushort *)(DAT_0001347c + 0x1338a) = ~(ushort)uVar5;
  iVar4 = DAT_00013480;
  *(uint *)(iVar1 + 0x13394) =
       param_3 >> 8 & 0xff | (param_3 & 0xff) << 8 | (param_4 >> 8 & 0xff) << 0x10 | param_4 << 0x18
  ;
  *(uint *)(iVar1 + 0x13398) =
       param_5 << 0x18 | (param_5 >> 8 & 0xff) << 0x10 | (param_5 >> 0x10 & 0xff) << 8 |
       param_5 >> 0x18;
  *(uint *)(iVar1 + 0x1339c) =
       param_6 << 0x18 | (param_6 >> 8 & 0xff) << 0x10 | (param_6 >> 0x10 & 0xff) << 8 |
       param_6 >> 0x18;
  *(undefined4 *)(iVar1 + 0x133a0) = 0xffff1850;
  FUN_00331450(iVar3,iVar4 + 0x133ac,param_7);
  local_5ad = (undefined1)(param_7 + 0x14);
  local_5ae = (undefined1)(param_7 + 0x14 >> 8);
  local_5b8 = *(undefined4 *)(iVar1 + 0x1338c);
  uStack_5b4 = *(undefined4 *)(iVar1 + 0x13390);
  local_5b0 = 0x600;
  FUN_00331450(auStack_5ac,iVar1 + 0x13394);
  iVar4 = (param_7 >> 1) + 0xf;
  uVar5 = 0;
  puVar7 = (ushort *)&local_5b8;
  do {
    puVar2 = puVar7 + 1;
    uVar5 = uVar5 + *puVar7;
    puVar7 = puVar2;
  } while (puVar2 != (ushort *)((int)&local_5b8 + ((param_7 >> 1) + 0x10) * 2));
  if (param_7 + 0x1e != iVar4 * 2) {
    uVar5 = uVar5 + *(byte *)((int)&local_5b8 + iVar4 * 2 + 2);
  }
  if ((uVar5 >> 0x10 != 0) && (uVar5 = (uVar5 >> 0x10) + (uVar5 & 0xffff), uVar5 >> 0x10 != 0)) {
    uVar5 = (uVar5 & 0xffff) + 1;
  }
  *(ushort *)(DAT_00013484 + 0x13490) = ~(ushort)uVar5;
  return uVar6;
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

// ---- FUN_00014b28 @ 00014b28 ----

undefined4 FUN_00014b28(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 local_cdc;
  undefined4 local_cd8;
  undefined4 uStack_cd4;
  undefined4 local_cd0;
  undefined4 uStack_ccc;
  undefined1 auStack_cc8 [160];
  undefined1 auStack_c28 [1024];
  undefined1 auStack_828 [2052];
  
  iVar8 = DAT_00014d60 + 0x14b48;
  uVar1 = FUN_003342d0(0);
  iVar2 = FUN_00328e6c();
  uVar3 = FUN_00337d80();
  uVar3 = uVar3 ^ uVar1 ^ iVar2 << 7;
  do {
    uVar10 = FUN_003342d0(0);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    iVar5 = *(int *)(param_1 + 0x1ec);
    bVar9 = (uint)uVar10 < *(uint *)(param_1 + 0x1e8);
    if (((int)(iVar2 - (iVar5 + (uint)bVar9)) < 0 ==
         (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar9))) ||
       (iVar2 = FUN_0033e0c0(2,1,0), iVar2 < 0)) {
      return 0;
    }
    local_cd8 = 2;
    uStack_cd4 = 0;
    local_cd0 = 0;
    uStack_ccc = 0;
    FUN_0033def0(iVar2,1,0x43,&local_cd8,0x10);
    iVar5 = FUN_0033d860(iVar2,param_1,*(undefined4 *)(param_1 + 0x80));
    if (iVar5 == 0) {
      local_cdc = 1;
      FUN_0033def0(iVar2,6,1,&local_cdc,4);
      iVar5 = DAT_00014d64 + 0x14c2c;
      while( true ) {
        uVar10 = FUN_003342d0(0);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        bVar9 = (uint)uVar10 < *(uint *)(param_1 + 0x1e8);
        iVar6 = *(int *)(param_1 + 0x1ec);
        if ((int)(iVar4 - (iVar6 + (uint)bVar9)) < 0 ==
            (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar9))) break;
        uVar3 = uVar3 ^ uVar3 << 0xd;
        uVar3 = uVar3 ^ uVar3 >> 0x11;
        uVar3 = uVar3 ^ uVar3 << 5;
        uVar7 = *(undefined4 *)(iVar8 + (uVar3 % 6) * 4);
        if ((*(char *)(param_1 + 0x168) == '/') && (*(char *)(param_1 + 0x169) == '\0')) {
          uVar3 = uVar3 ^ uVar3 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar1 = uVar3 ^ uVar3 << 5;
          uVar3 = uVar1 ^ uVar1 << 0xd;
          uVar3 = uVar3 ^ uVar3 >> 0x11;
          uVar3 = uVar3 ^ uVar3 << 5;
          FUN_0030cea8(auStack_cc8,0xa0,DAT_00014d68 + 0x14cb4,uVar1,uVar3 & 0xffff);
        }
        else {
          FUN_0030cea8(auStack_cc8,0xa0,iVar5,param_1 + 0x168);
        }
        iVar4 = FUN_0030cea8(auStack_c28,0x400,DAT_00014d6c + 0x14cdc,auStack_cc8,param_1 + 0xc4,
                             uVar7);
        if ((iVar4 < 1) || (iVar4 = FUN_0033de44(iVar2,auStack_c28,iVar4,0x4000), iVar4 < 1)) break;
        do {
          iVar4 = FUN_0033daac(iVar2,auStack_828,0x800,0x40);
        } while (0 < iVar4);
      }
    }
    FUN_00339154(iVar2);
  } while( true );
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

// ---- FUN_000165fc @ 000165fc ----

undefined4 FUN_000165fc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 uStack_464;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 local_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 uStack_438;
  undefined4 local_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 local_424;
  undefined1 auStack_420 [1024];
  
  iVar1 = DAT_00016794;
  uVar2 = FUN_003342d0(0);
  iVar3 = FUN_00328e6c();
  uVar4 = FUN_00337d80();
  uVar4 = uVar4 ^ uVar2 ^ iVar3 << 9;
  do {
    uVar9 = FUN_003342d0(0);
    iVar3 = (int)((ulonglong)uVar9 >> 0x20);
    iVar6 = *(int *)(param_1 + 0xcc);
    bVar8 = (uint)uVar9 < *(uint *)(param_1 + 200);
    if (((int)(iVar3 - (iVar6 + (uint)bVar8)) < 0 ==
         (SBORROW4(iVar3,iVar6) != SBORROW4(iVar3 - iVar6,(uint)bVar8))) ||
       (iVar3 = FUN_0033e0c0(2,1,0), iVar3 < 0)) {
      return 0;
    }
    local_468 = 2;
    uStack_464 = 0;
    uStack_460 = 0;
    uStack_45c = 0;
    FUN_0033def0(iVar3,1,0x43,&local_468,0x10);
    FUN_0033def0(iVar3,1,0x42,&local_468,0x10);
    iVar6 = FUN_0033d860(iVar3,param_1,*(undefined4 *)(param_1 + 0x80));
    if (iVar6 == 0) {
      local_46c = 1;
      FUN_0033def0(iVar3,6,1,&local_46c,4);
      local_454 = *(undefined4 *)(iVar1 + 0x1662c);
      uStack_450 = *(undefined4 *)(iVar1 + 0x16630);
      uStack_44c = *(undefined4 *)(iVar1 + 0x16634);
      uStack_448 = *(undefined4 *)(iVar1 + 0x16638);
      puVar7 = (undefined1 *)((int)&uStack_44c + 2);
      local_444 = *(undefined4 *)(iVar1 + 0x1663c);
      uStack_440 = *(undefined4 *)(iVar1 + 0x16640);
      uStack_43c = *(undefined4 *)(iVar1 + 0x16644);
      uStack_438 = *(undefined4 *)(iVar1 + 0x16648);
      local_434 = *(undefined4 *)(iVar1 + 0x1664c);
      uStack_430 = *(undefined4 *)(iVar1 + 0x16650);
      uStack_42c = *(undefined4 *)(iVar1 + 0x16654);
      uStack_428 = *(undefined4 *)(iVar1 + 0x16658);
      local_424 = *(undefined4 *)(iVar1 + 0x1665c);
      do {
        uVar4 = uVar4 ^ uVar4 << 0xd;
        uVar4 = uVar4 ^ uVar4 >> 0x11;
        uVar4 = uVar4 ^ uVar4 << 5;
        puVar7 = puVar7 + 1;
        *puVar7 = (char)uVar4;
      } while (puVar7 != (undefined1 *)((int)&uStack_42c + 2));
      iVar6 = 4;
      FUN_0033de44(iVar3,&local_454,0x34,0x4000);
      do {
        iVar5 = FUN_0033daac(iVar3,auStack_420,0x400,0x40);
        if (iVar5 < 1) break;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_00339154(iVar3);
  } while( true );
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

// ---- FUN_00017c38 @ 00017c38 ----

byte * FUN_00017c38(undefined1 *param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  undefined1 uVar8;
  
  uVar3 = FUN_00332210(param_2);
  uVar8 = (undefined1)uVar3;
  if (uVar3 >> 7 == 0) {
    pbVar7 = (byte *)0x1;
    puVar6 = param_1;
  }
  else {
    uVar2 = uVar3 >> 7;
    pbVar7 = param_1 + -1;
    uVar1 = uVar3;
    do {
      pbVar5 = pbVar7;
      uVar4 = uVar2;
      uVar8 = (undefined1)uVar4;
      pbVar7 = pbVar5 + 1;
      *pbVar7 = (byte)uVar1 | 0x80;
      uVar2 = uVar4 >> 7;
      uVar1 = uVar4;
    } while (uVar4 >> 7 != 0);
    pbVar5 = pbVar5 + (2 - (int)param_1);
    pbVar7 = pbVar5 + 1;
    puVar6 = param_1 + (int)pbVar5;
  }
  *puVar6 = uVar8;
  FUN_00331450(param_1 + (int)pbVar7,param_2,uVar3);
  return pbVar7 + uVar3;
}

// ---- FUN_00017cbc @ 00017cbc ----

undefined4 FUN_00017cbc(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined1 *puVar12;
  byte bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined4 local_f4c;
  undefined4 local_f48;
  undefined4 uStack_f44;
  undefined4 local_f40;
  undefined4 uStack_f3c;
  undefined1 local_f38 [8];
  undefined1 auStack_f30 [8];
  undefined1 local_f28;
  undefined1 auStack_f27 [254];
  byte bStack_e29;
  byte local_e28 [511];
  byte bStack_c29;
  byte local_c28 [1024];
  undefined1 auStack_828 [2052];
  
  uVar4 = FUN_003342d0(0);
  iVar5 = FUN_00328e6c();
  uVar6 = FUN_00337d80();
  uVar6 = uVar6 ^ uVar4 ^ iVar5 << 9;
  while( true ) {
    uVar15 = FUN_003342d0(0);
    iVar5 = (int)((ulonglong)uVar15 >> 0x20);
    iVar11 = *(int *)(param_1 + 0x9c);
    bVar14 = (uint)uVar15 < *(uint *)(param_1 + 0x98);
    if (((int)(iVar5 - (iVar11 + (uint)bVar14)) < 0 ==
         (SBORROW4(iVar5,iVar11) != SBORROW4(iVar5 - iVar11,(uint)bVar14))) ||
       (iVar5 = FUN_0033e0c0(2,1,0), iVar5 < 0)) break;
    local_f40 = 0;
    uStack_f3c = 0;
    local_f48 = 2;
    uStack_f44 = 0;
    FUN_0033def0(iVar5,1,0x43,&local_f48,0x10);
    FUN_0033def0(iVar5,1,0x42,&local_f48,0x10);
    iVar11 = FUN_0033d860(iVar5,param_1,0x10);
    if (iVar11 == 0) {
      iVar11 = 1;
      local_f4c = 1;
      FUN_0033def0(iVar5,6,1,&local_f4c,4);
      uVar1 = *(undefined2 *)(param_1 + 0x90);
      local_e28[0] = 0;
      local_e28[1] = 0xf2;
      if (*(int *)(param_1 + 0x94) == 1) {
        bVar13 = 2;
      }
      else {
        bVar13 = 1;
      }
      local_e28[2] = 5;
      iVar7 = FUN_00017c38(local_e28 + 3,param_1 + 0x10);
      local_e28[iVar7 + 5] = bVar13;
      uVar4 = iVar7 + 6;
      local_e28[iVar7 + 3] = (byte)((ushort)uVar1 >> 8);
      local_e28[iVar7 + 4] = (byte)uVar1;
      bVar13 = (byte)uVar4;
      pbVar9 = local_c28;
      if (uVar4 >> 7 != 0) {
        pbVar9 = &bStack_c29;
        uVar3 = uVar4 >> 7;
        iVar7 = 0;
        uVar2 = uVar4;
        do {
          iVar11 = iVar7;
          uVar8 = uVar3;
          pbVar9 = pbVar9 + 1;
          *pbVar9 = (byte)uVar2 | 0x80;
          iVar7 = iVar11 + 1;
          bVar13 = (byte)uVar8;
          uVar3 = uVar8 >> 7;
          uVar2 = uVar8;
        } while (uVar8 >> 7 != 0);
        iVar11 = iVar11 + 2;
        pbVar9 = local_c28 + iVar7;
      }
      *pbVar9 = bVar13;
      FUN_00331450(local_c28 + iVar11,local_e28,uVar4);
      FUN_0033de44(iVar5,local_c28,uVar4 + iVar11,0x4000);
      if (*(int *)(param_1 + 0x94) == 0) {
        local_e28[0] = 1;
        local_e28[1] = 0;
        FUN_0033de44(iVar5,local_e28,2,0x4000);
        iVar11 = FUN_0033daac(iVar5,auStack_828,0x800,0x40);
        if (0 < iVar11) {
          FUN_0033daac(iVar5,auStack_828,0x800,0x40);
        }
      }
      else {
        uVar6 = uVar6 ^ uVar6 << 0xd;
        uVar6 = uVar6 ^ uVar6 >> 0x11;
        uVar6 = uVar6 ^ uVar6 << 5;
        local_f28 = 0;
        puVar10 = (undefined1 *)((int)&uStack_f3c + 3);
        uVar4 = uVar6 % 6;
        do {
          uVar6 = uVar6 ^ uVar6 << 0xd;
          puVar12 = puVar10 + (2 - (int)local_f38);
          uVar6 = uVar6 ^ uVar6 >> 0x11;
          uVar6 = uVar6 ^ uVar6 << 5;
          puVar10 = puVar10 + 1;
          *puVar10 = *(undefined1 *)(DAT_00018048 + 0x17e80 + uVar6 % 0x25);
        } while ((int)puVar12 < (int)(uVar4 + 8));
        auStack_f30[uVar4] = 0;
        iVar11 = FUN_00017c38(auStack_f27);
        uVar4 = iVar11 + 1;
        bVar13 = (byte)uVar4;
        if (uVar4 >> 7 == 0) {
          iVar7 = 1;
          pbVar9 = local_e28;
        }
        else {
          pbVar9 = &bStack_e29;
          uVar3 = uVar4 >> 7;
          iVar11 = 0;
          uVar2 = uVar4;
          do {
            iVar7 = iVar11;
            uVar8 = uVar3;
            pbVar9 = pbVar9 + 1;
            *pbVar9 = (byte)uVar2 | 0x80;
            iVar11 = iVar7 + 1;
            bVar13 = (byte)uVar8;
            uVar3 = uVar8 >> 7;
            uVar2 = uVar8;
          } while (uVar8 >> 7 != 0);
          iVar7 = iVar7 + 2;
          pbVar9 = local_e28 + iVar11;
        }
        *pbVar9 = bVar13;
        FUN_00331450(local_e28 + iVar7,&local_f28,uVar4);
        FUN_0033de44(iVar5,local_e28,uVar4 + iVar7,0x4000);
        FUN_0033ce50(30000);
        iVar11 = FUN_0033daac(iVar5,auStack_828,0x800,0x40);
        if (0 < iVar11) {
          FUN_0033daac(iVar5,auStack_828,0x800,0x40);
        }
      }
    }
    FUN_00339154(iVar5);
  }
  return 0;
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

// ---- FUN_00018464 @ 00018464 ----

void FUN_00018464(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *param_1 ^ *param_1 << 0xd;
  uVar1 = uVar1 ^ uVar1 >> 0x11;
  uVar1 = uVar1 ^ uVar1 << 5;
  *param_1 = uVar1;
  FUN_0030cea8(param_2,0x20,DAT_00018504 + 0x184f8,((uVar1 & 0xdf) + 1) % 0xdf + 1,
               (uVar1 << 0x10) >> 0x18,(uVar1 << 8) >> 0x18,
               (uVar1 >> 0x18) + ((uVar1 >> 0x19) / 0x7f) * -0xfe + 1);
  return;
}

// ---- FUN_00018508 @ 00018508 ----
undefined4 FUN_00018508(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 *local_127c;
  uint local_1268 [6];
  undefined1 auStack_1250 [32];
  undefined1 auStack_1230 [32];
  undefined1 auStack_1210 [32];
  undefined1 auStack_11f0 [200];
  undefined1 auStack_1128 [256];
  undefined1 auStack_1028 [2048];
  undefined1 auStack_828 [2052];
  
  uVar1 = FUN_003342d0(0);
  iVar2 = FUN_00328e6c();
  local_1268[0] = FUN_00337d80();
  puVar3 = param_1 + 0x62;
  local_1268[0] = local_1268[0] ^ uVar1 ^ iVar2 << 7;
  iVar2 = FUN_00331d18(puVar3,0x3a);
  iVar5 = *(int *)(param_1 + 0x162);
  if (iVar2 == 0) {
    if (iVar5 == 0x50) {
      FUN_0030cea8(auStack_11f0,200,DAT_000188fc + 0x188d4,puVar3);
    }
    else {
      FUN_0030cea8(auStack_11f0,200,DAT_000188f8 + 0x188ac,puVar3,iVar5);
    }
  }
  else if (iVar5 == 0x50) {
    FUN_0030cea8(auStack_11f0,200,DAT_000188f4 + 0x18860,puVar3);
  }
  else {
    FUN_0030cea8(auStack_11f0,200,DAT_000188e0 + 0x18594,puVar3,iVar5);
  }
  local_127c = auStack_11f0;
  iVar2 = DAT_000188e4 + 0x185bc;
  do {
    uVar12 = FUN_003342d0(0);
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    bVar11 = (uint)uVar12 < *(uint *)(param_1 + 0x164);
    iVar6 = *(int *)(param_1 + 0x166);
    if (((int)(iVar5 - (iVar6 + (uint)bVar11)) < 0 ==
         (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)bVar11))) ||
       (iVar5 = FUN_0033e0c0(*param_1,1,0), iVar5 < 0)) {
      return 0;
    }
    local_1268[2] = 2;
    local_1268[3] = 0;
    local_1268[4] = 0;
    local_1268[5] = 0;
    FUN_0033def0(iVar5,1,0x43,local_1268 + 2,0x10);
    iVar6 = FUN_0033d860(iVar5,param_1,*(undefined4 *)(param_1 + 0x40));
    if (iVar6 == 0) {
      local_1268[1] = 1;
      FUN_0033def0(iVar5,6,1,local_1268 + 1,4);
      while( true ) {
        uVar12 = FUN_003342d0(0);
        iVar6 = (int)((ulonglong)uVar12 >> 0x20);
        bVar11 = (uint)uVar12 < *(uint *)(param_1 + 0x164);
        iVar7 = *(int *)(param_1 + 0x166);
        if ((int)(iVar6 - (iVar7 + (uint)bVar11)) < 0 ==
            (SBORROW4(iVar6,iVar7) != SBORROW4(iVar6 - iVar7,(uint)bVar11))) break;
        local_1268[0] = local_1268[0] ^ local_1268[0] << 0xd;
        local_1268[0] = local_1268[0] ^ local_1268[0] >> 0x11;
        local_1268[0] = local_1268[0] ^ local_1268[0] << 5;
        uVar8 = *(undefined4 *)
                 (iVar2 + (local_1268[0] -
                          (((uint)((ulonglong)local_1268[0] * 0xcccccccd >> 0x20) & 0xfffffffc) +
                          local_1268[0] / 5)) * 4);
        FUN_00018464(local_1268,auStack_1250);
        FUN_00018464(local_1268,auStack_1230);
        FUN_00018464(local_1268,auStack_1210);
        iVar6 = FUN_00331d18(param_1 + 0xe2,0x3f);
        if (iVar6 == 0) {
          uVar4 = 0x3f;
        }
        else {
          uVar4 = 0x26;
        }
        uVar1 = local_1268[0] ^ local_1268[0] << 0xd;
        uVar1 = uVar1 ^ uVar1 >> 0x11;
        uVar1 = uVar1 ^ uVar1 << 5;
        uVar9 = uVar1 ^ uVar1 << 0xd;
        uVar9 = uVar9 ^ uVar9 >> 0x11;
        uVar9 = uVar9 ^ uVar9 << 5;
        uVar10 = uVar9 ^ uVar9 << 0xd;
        uVar10 = uVar10 ^ uVar10 >> 0x11;
        FUN_0030cea8(auStack_1128,0x100,DAT_000188e8 + 0x18778,param_1 + 0xe2,uVar4,uVar1,
                     uVar9 & 0xffff);
        local_1268[0] = uVar10 ^ uVar10 << 5;
        iVar6 = FUN_0030cea8(auStack_1028,0x800,DAT_000188f0 + 0x187f8,auStack_1128,local_127c,uVar8
                             ,*(undefined4 *)(DAT_000188ec + 0x187e8 + (local_1268[0] % 6) * 4),
                             puVar3,auStack_1250,auStack_1230,auStack_1210,auStack_1250,auStack_1230
                             ,auStack_1210,auStack_1250,puVar3);
        if ((iVar6 < 1) || (iVar6 = FUN_0033de44(iVar5,auStack_1028,iVar6,0x4000), iVar6 < 1))
        break;
        do {
          iVar6 = FUN_0033daac(iVar5,auStack_828,0x800,0x40);
        } while (0 < iVar6);
      }
    }
    FUN_00339154(iVar5);
  } while( true );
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

// ---- FUN_000191cc @ 000191cc ----

int FUN_000191cc(int param_1)

{
  uint uVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iStack_6c;
  int local_68 [25];
  
  iVar6 = *(int *)(DAT_00019294 + 0x191d8);
  if (iVar6 < 1) {
    return 0;
  }
  if (param_1 != 0) {
    iVar5 = 0;
    iVar2 = 0;
    iVar3 = DAT_00019298 + 0x19200;
    do {
      piVar4 = (int *)(iVar3 + 0x40);
      iVar3 = iVar3 + 0x44;
      if (*piVar4 == param_1) {
        local_68[iVar2] = iVar5;
        iVar2 = iVar2 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar6 != iVar5);
    if (iVar2 != 0) goto LAB_0001924c;
  }
  piVar4 = &iStack_6c;
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 1;
    piVar4 = piVar4 + 1;
    *piVar4 = iVar3;
    iVar2 = iVar6;
    iVar3 = iVar5;
  } while (iVar6 != iVar5);
LAB_0001924c:
  uVar1 = *(uint *)(DAT_0001929c + 0x19258);
  uVar1 = uVar1 ^ uVar1 << 0xd;
  uVar1 = uVar1 ^ uVar1 >> 0x11;
  uVar1 = uVar1 ^ uVar1 << 5;
  *(uint *)(DAT_0001929c + 0x19258) = uVar1;
  FUN_00301d74(uVar1,iVar2);
  return local_68[extraout_r1] * 0x44 + DAT_000192a0 + 0x19284;
}

// ---- FUN_000192d4 @ 000192d4 ----

void FUN_000192d4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;
  
  iVar3 = DAT_00019428;
  iVar2 = DAT_00019420;
  iVar1 = DAT_00019418;
  if (param_2 - 200U < 200) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(int *)(iVar1 + 0x19304) = *(int *)(iVar1 + 0x19304) + 1;
    *(int *)(param_1 + 0x48) = param_2;
    return;
  }
  if (param_2 == 0x1ad) {
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(int *)(iVar2 + 0x19374) = *(int *)(iVar2 + 0x19374) + 1;
    *(undefined4 *)(param_1 + 0x48) = 0x1ad;
    return;
  }
  if (param_2 == 0x1f7 || param_2 == 0x193) {
    *(undefined4 *)(param_1 + 0x38) = 1;
    *(int *)(iVar3 + 0x193b8) = *(int *)(iVar3 + 0x193b8) + 1;
    uVar7 = FUN_003342d0(0);
    puVar6 = (uint *)(DAT_0001942c + 0x193d8);
    uVar4 = (uint)uVar7 + 0x14;
    *(int *)(param_1 + 0x48) = param_2;
    uVar5 = *puVar6;
    uVar5 = uVar5 ^ uVar5 << 0xd;
    uVar5 = uVar5 ^ uVar5 >> 0x11;
    uVar5 = uVar5 ^ uVar5 << 5;
    *puVar6 = uVar5;
    uVar5 = uVar5 % 0x14;
    *(uint *)(param_1 + 0x40) = uVar4 + uVar5;
    *(uint *)(param_1 + 0x44) =
         (int)((ulonglong)uVar7 >> 0x20) + (uint)(0xffffffeb < (uint)uVar7) +
         (uint)CARRY4(uVar4,uVar5);
    return;
  }
  if (499 < param_2) {
    *(int *)(DAT_0001941c + 0x19350) = *(int *)(DAT_0001941c + 0x19350) + 1;
    *(int *)(param_1 + 0x48) = param_2;
    return;
  }
  *(int *)(DAT_00019424 + 0x19390) = *(int *)(DAT_00019424 + 0x19390) + 1;
  *(int *)(param_1 + 0x48) = param_2;
  return;
}

// ---- FUN_00019430 @ 00019430 ----

uint FUN_00019430(byte *param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [16];
  
  if (param_1 == (byte *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (uint)*param_1;
    if ((uVar1 != 0) && (uVar1 = FUN_0033efb8(2,param_1,auStack_1c), uVar1 != 1)) {
      iVar2 = FUN_0033efb8(10,param_1,auStack_18);
      return (uint)(iVar2 == 1);
    }
  }
  return uVar1;
}

// ---- FUN_00019494 @ 00019494 ----

void FUN_00019494(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x478);
  if (0x15 < iVar3) {
    return;
  }
  *(int *)(param_1 + 0x478) = iVar3 + 1;
  iVar2 = param_1 + iVar3 * 0x14;
  *(undefined4 *)(param_1 + iVar3 * 0x14) = param_2;
  uVar1 = FUN_00332210(param_2);
  *(undefined4 *)(iVar2 + 4) = param_3;
  *(uint *)(iVar2 + 8) = uVar1 & 0xffff;
  uVar1 = FUN_00332210(param_3);
  *(undefined1 *)(iVar2 + 0x10) = 0;
  *(uint *)(iVar2 + 0xc) = uVar1 & 0xffff;
  return;
}

// ---- FUN_000194f8 @ 000194f8 ----

void FUN_000194f8(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  undefined1 local_658 [1600];
  
  iVar3 = FUN_00331d18(param_1,0x3d);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = iVar3 - param_1;
  if (iVar3 == 0) {
    return;
  }
  pcVar5 = (char *)(DAT_000196f0 + 0x19530);
  pcVar7 = (char *)(DAT_000196ec + 0x19d2c);
  while (*pcVar5 != '\0') {
    iVar4 = FUN_00332270(pcVar5,param_1,iVar3);
    if ((iVar4 == 0) && (pcVar5[iVar3] == '=')) {
      iVar3 = FUN_00331d18(pcVar5,0x3b);
      if (iVar3 == 0) {
        local_658[0] = 0;
      }
      else {
        FUN_0030cea8(local_658,0x640,DAT_00019700 + 0x19668);
      }
      iVar3 = FUN_00332210(param_1);
      iVar4 = FUN_00332210(local_658);
      if (pcVar5 + ((iVar4 + iVar3) - (DAT_00019704 + 0x19690)) < (char *)0x800) {
        FUN_00331760(pcVar5,param_1,iVar3);
        FUN_00331450(pcVar5 + iVar3,local_658,iVar4 + 1);
        return;
      }
      return;
    }
    iVar4 = FUN_00331d18(pcVar5,0x3b);
    if (iVar4 == 0) break;
    pcVar5 = (char *)(iVar4 + 2);
    if (pcVar7 <= pcVar5) {
      return;
    }
  }
  pcVar5 = (char *)(DAT_000196f4 + 0x19594);
  cVar1 = *pcVar5;
  while (cVar1 != '\0') {
    iVar4 = FUN_00332270(pcVar5,param_1,iVar3);
    if ((iVar4 == 0) && (pcVar5[iVar3] == '=')) {
      return;
    }
    iVar4 = FUN_00331d18(pcVar5,0x3b);
    if (iVar4 == 0) break;
    pcVar5 = (char *)(iVar4 + 2);
    cVar1 = *(char *)(iVar4 + 2);
  }
  iVar6 = DAT_000196f8 + 0x195f8;
  iVar3 = FUN_00332210(iVar6);
  iVar4 = FUN_00332210(param_1);
  if (iVar3 == 0) {
    if (iVar4 + 1U < 0x800) goto LAB_000196b0;
  }
  else if (iVar3 + iVar4 + 3U < 0x800) {
    uVar2 = *(undefined1 *)(DAT_000196fc + 0x19632);
    *(undefined2 *)(iVar6 + iVar3) = *(undefined2 *)(DAT_000196fc + 0x19630);
    *(undefined1 *)(iVar3 + iVar6 + 2) = uVar2;
LAB_000196b0:
    FUN_00331cf4(DAT_00019708 + 0x196c0,param_1);
    return;
  }
  return;
}

// ---- FUN_0001970c @ 0001970c ----

void FUN_0001970c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(DAT_000197b4 + 0x1971c);
  if (0x17 < iVar5) {
    return;
  }
  if (0 < iVar5) {
    iVar3 = DAT_000197b8 + 0x1973c;
    iVar4 = iVar5 * 0x44 + iVar3;
    do {
      iVar1 = FUN_00331df4(iVar3,param_1);
      iVar3 = iVar3 + 0x44;
      if (iVar1 == 0) {
        return;
      }
    } while (iVar3 != iVar4);
  }
  iVar3 = iVar5 * 0x44 + DAT_000197bc + 0x19774;
  *(int *)(DAT_000197c0 + 0x19778) = iVar5 + 1;
  FUN_0030cea8(iVar3,0x40,DAT_000197c4 + 0x19794,param_1);
  iVar5 = FUN_00331d18(param_1,0x3a);
  if (iVar5 == 0) {
    uVar2 = 2;
  }
  else {
    uVar2 = 10;
  }
  *(undefined4 *)(iVar3 + 0x40) = uVar2;
  return;
}

// ---- FUN_000197c8 @ 000197c8 ----

void FUN_000197c8(int *param_1)

{
  if (*param_1 < 0) {
    return;
  }
  if (param_1[2] != 0) {
    FUN_002ec6dc();
    param_1[2] = 0;
  }
  if (param_1[1] != 0) {
    FUN_00032c98();
    param_1[1] = 0;
  }
  FUN_00339154(*param_1);
  param_1[3] = 0;
  *param_1 = -1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// ---- FUN_00019830 @ 00019830 ----

uint FUN_00019830(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_4 + 0xc);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = FUN_00332210(iVar2);
  if (uVar1 <= param_3) {
    FUN_00331450(param_2,iVar2,uVar1);
    return uVar1;
  }
  return 0xfffffc7a;
}

// ---- FUN_00019888 @ 00019888 ----

uint FUN_00019888(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 uint *param_5,undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*param_6;
  if (puVar3 == (uint *)0x0) {
    *param_5 = *param_5 | 1;
    return 0;
  }
  uVar2 = puVar3[1] - *puVar3;
  if (param_4 <= uVar2) {
    uVar2 = param_4;
  }
  FUN_00331450(param_3,(int)puVar3 + *puVar3 + 8,uVar2);
  uVar1 = *puVar3;
  *puVar3 = uVar2 + uVar1;
  if (puVar3[1] <= uVar2 + uVar1) {
    *param_5 = *param_5 | 1;
  }
  return uVar2;
}

// ---- FUN_00019900 @ 00019900 ----

int FUN_00019900(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  int *piVar2;
  
  if (param_5[1] == 0) {
    iVar1 = FUN_0033de44(*param_5,param_2,param_3,0x4040);
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_00304094();
      if (*piVar2 == 0xb) {
        return -0x1f8;
      }
      return -0x386;
    }
  }
  else {
    iVar1 = FUN_0002ba98();
    if (iVar1 < 1) {
      iVar1 = FUN_0002f790(param_5[1]);
      if (iVar1 - 2U < 2) {
        return -0x1f8;
      }
      return -0x386;
    }
  }
  return iVar1;
}

// ---- FUN_00019980 @ 00019980 ----

int FUN_00019980(char *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (*param_1 == '\0') {
    return 0;
  }
  uVar1 = FUN_00332210();
  if (uVar1 < 0xff) {
    iVar2 = FUN_00019430(param_1);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (uVar1 != 0) {
      piVar3 = (int *)FUN_0030441c();
      pbVar5 = (byte *)(param_1 + -1);
      pbVar4 = pbVar5 + uVar1;
      do {
        pbVar5 = pbVar5 + 1;
        uVar1 = (uint)*pbVar5;
        if ((*(ushort *)(*piVar3 + uVar1 * 2) & 8) == 0) {
          bVar6 = 0x5e < uVar1;
          if (uVar1 != 0x5f) {
            bVar6 = uVar1 != 0x2d;
          }
          if (bVar6 && (uVar1 != 0x5f && uVar1 != 0x2e)) {
            return 0;
          }
        }
      } while (pbVar4 != pbVar5);
    }
    return 1;
  }
  return 0;
}

// ---- FUN_00019a10 @ 00019a10 ----

void FUN_00019a10(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_210 [516];
  
  iVar2 = DAT_00019a8c + 0x19a3c;
  FUN_0030cea8(auStack_210,0x200,DAT_00019a88 + 0x19a34,DAT_00019a84 + 0x19a30);
  pcVar1 = (char *)FUN_00332ef8(auStack_210,iVar2);
  while (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      FUN_0001970c();
    }
    pcVar1 = (char *)FUN_00332ef8(0,iVar2);
  }
  return;
}

// ---- FUN_00019a90 @ 00019a90 ----

void FUN_00019a90(void)

{
  int iVar1;
  int iVar2;
  int local_74;
  undefined1 auStack_70 [8];
  undefined4 local_68;
  undefined1 auStack_50 [68];
  
  FUN_00331a80(auStack_70,0,0x20);
  local_68 = 1;
  iVar1 = FUN_00341064(DAT_00019b68 + 0x19ac0,0,auStack_70,&local_74);
  if ((iVar1 == 0) && (local_74 != 0)) {
    iVar1 = local_74;
    do {
      while (*(int *)(iVar1 + 4) == 2) {
        iVar2 = FUN_0033e7d4(2,*(int *)(iVar1 + 0x14) + 4,auStack_50,0x40);
        if (iVar2 != 0) goto LAB_00019b24;
LAB_00019ae8:
        iVar1 = *(int *)(iVar1 + 0x1c);
        if (iVar1 == 0) goto LAB_00019b38;
      }
      if ((*(int *)(iVar1 + 4) != 10) ||
         (iVar2 = FUN_0033e7d4(10,*(int *)(iVar1 + 0x14) + 8,auStack_50,0x40), iVar2 == 0))
      goto LAB_00019ae8;
LAB_00019b24:
      FUN_0001970c(auStack_50);
      iVar1 = *(int *)(iVar1 + 0x1c);
    } while (iVar1 != 0);
LAB_00019b38:
    FUN_00343100(local_74);
  }
  return;
}

// ---- FUN_00019b6c @ 00019b6c ----

void FUN_00019b6c(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  char local_270 [604];
  
  if (param_2 == 7) {
    iVar1 = FUN_00331034(param_1,DAT_00019e14 + 0x19c34,7);
    if (iVar1 == 0) {
      if (2 < param_4) {
        param_4 = 3;
      }
      uVar3 = FUN_00331450(local_270,param_3,param_4);
      local_270[param_4] = '\0';
      uVar3 = FUN_0030bd64(uVar3,0,10);
      FUN_000192d4(param_5,uVar3);
      return;
    }
  }
  else if (param_2 == 0xc) {
    iVar1 = FUN_00332270(param_1,DAT_00019e24 + 0x19cd8,0xc);
    if (iVar1 == 0) {
      if (param_4 < 9) {
        return;
      }
      iVar1 = FUN_00332270(param_3,DAT_00019e28 + 0x19cfc,9);
      if (iVar1 != 0) {
        return;
      }
      piVar5 = (int *)(DAT_00019e2c + 0x19d1c);
      *(undefined4 *)(param_5 + 0x38) = 1;
      *piVar5 = *piVar5 + 1;
      uVar7 = FUN_003342d0();
      uVar4 = (uint)uVar7 + 0x14;
      uVar6 = *(uint *)(DAT_00019e30 + 0x19d40);
      uVar6 = uVar6 ^ uVar6 << 0xd;
      uVar6 = uVar6 ^ uVar6 >> 0x11;
      uVar6 = uVar6 ^ uVar6 << 5;
      *(uint *)(DAT_00019e30 + 0x19d40) = uVar6;
      uVar6 = uVar6 % 0x14;
      *(uint *)(param_5 + 0x40) = uVar4 + uVar6;
      *(uint *)(param_5 + 0x44) =
           (int)((ulonglong)uVar7 >> 0x20) + (uint)(0xffffffeb < (uint)uVar7) +
           (uint)CARRY4(uVar4,uVar6);
      return;
    }
  }
  else if (param_2 == 0xb) {
    iVar1 = FUN_00332270(param_1,DAT_00019e34 + 0x19d90,0xb);
    if (iVar1 == 0) {
      if (10 < param_4) {
        param_4 = 0xb;
      }
      uVar3 = FUN_00331450(local_270,param_3,param_4);
      local_270[param_4] = '\0';
      uVar4 = FUN_0030bd64(uVar3,0,10);
      if (0x77 < uVar4 - 1) {
        return;
      }
      uVar7 = FUN_003342d0(0);
      *(uint *)(param_5 + 0x30) = uVar4 + (uint)uVar7;
      *(uint *)(param_5 + 0x34) =
           (int)((ulonglong)uVar7 >> 0x20) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,(uint)uVar7);
      return;
    }
  }
  else if ((param_2 == 10) && (iVar1 = FUN_00332270(param_1,DAT_00019e10 + 0x19bb0,10), iVar1 != 0))
  {
    return;
  }
  uVar4 = 599;
  if (param_4 < 599) {
    uVar4 = param_4;
  }
  FUN_00331450(local_270,param_3,uVar4);
  local_270[uVar4] = '\0';
  puVar2 = (undefined1 *)FUN_00331d18(local_270,0x3b);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  puVar2 = (undefined1 *)FUN_00331d18(local_270,10);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
  }
  if (((local_270[0] != '\0') && (FUN_000194f8(local_270), *(int *)(DAT_00019e18 + 0x19c8c) < 0)) &&
     ((iVar1 = FUN_00332270(local_270,DAT_00019e1c + 0x19ca8,0xc), iVar1 == 0 ||
      (iVar1 = FUN_00332270(local_270,DAT_00019e38 + 0x19e04,7), iVar1 == 0)))) {
    *(undefined4 *)(DAT_00019e20 + 0x19cc0) = *(undefined4 *)(param_5 + 0x234);
  }
  return;
}

// ---- FUN_00019e7c @ 00019e7c ----

int FUN_00019e7c(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00331c5c(param_1,DAT_00019f40 + 0x19e90);
  if (iVar1 == 0) {
    return 4;
  }
  iVar1 = FUN_00331c5c(param_1,DAT_00019f44 + 0x19ea8);
  if (iVar1 == 0) {
    return 8;
  }
  iVar1 = FUN_00331c5c(param_1,DAT_00019f48 + 0x19ec0);
  if (iVar1 == 0) {
    return 0x10;
  }
  iVar1 = FUN_00331c5c(param_1,DAT_00019f4c + 0x19ed8);
  if (iVar1 != 0) {
    iVar1 = FUN_00331c5c(param_1,DAT_00019f50 + 0x19ef0);
    if (iVar1 != 0) {
      iVar1 = FUN_00331c5c(param_1,DAT_00019f54 + 0x19f08);
      return (uint)(iVar1 == 0) << 7;
    }
    return 0x40;
  }
  return 0x20;
}

// ---- FUN_00019f58 @ 00019f58 ----
int FUN_00019f58(undefined4 param_1,uint param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = (ushort)(param_2 >> 8) & 0xff;
  if (param_3 == 10) {
    local_30 = 0;
    local_34 = CONCAT22((ushort)((param_2 & 0xff) << 8) | uVar1,10);
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    iVar2 = FUN_0033efb8(10,param_1,&local_2c);
    if (iVar2 != 1) {
      return -1;
    }
    iVar2 = FUN_0033e0c0(10,1,0);
    if (iVar2 < 0) {
      return -1;
    }
    uVar3 = FUN_0033962c(iVar2,3,0);
    FUN_0033962c(iVar2,4,uVar3 | 0x800);
    uVar6 = 0x1c;
  }
  else {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_34 = CONCAT22((ushort)((param_2 & 0xff) << 8) | uVar1,2);
    iVar2 = FUN_0033efb8(2,param_1);
    if (iVar2 != 1) {
      return -1;
    }
    iVar2 = FUN_0033e0c0(2,1,0);
    if (iVar2 < 0) {
      return -1;
    }
    uVar3 = FUN_0033962c(iVar2,3,0);
    FUN_0033962c(iVar2,4,uVar3 | 0x800);
    uVar6 = 0x10;
  }
  iVar4 = FUN_0033d860(iVar2,&local_34,uVar6);
  if (iVar4 < 0) {
    piVar5 = (int *)FUN_00304094();
    if (*piVar5 != 0x73) goto LAB_0001a0d8;
  }
  else if (iVar4 == 0) goto LAB_0001a004;
  local_44[3] = 4;
  local_44[2] = iVar2;
  iVar4 = FUN_0033a818(local_44 + 2,1,3000);
  if ((0 < iVar4) && ((local_44[3] & 0x40000U) != 0)) {
    local_44[1] = 4;
    local_44[0] = 0;
    FUN_0033d8d0(iVar2,1,4,local_44,local_44 + 1);
    if (local_44[0] == 0) {
LAB_0001a004:
      FUN_0033962c(iVar2,4,uVar3);
      local_44[2] = 1;
      FUN_0033def0(iVar2,6,1,local_44 + 2,4);
      local_34 = 1;
      FUN_0033def0(iVar2,1,9,&local_34,4);
      return iVar2;
    }
  }
LAB_0001a0d8:
  FUN_00339154(iVar2);
  return -1;
}

// ---- FUN_0001a16c @ 0001a16c ----

void FUN_0001a16c(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  pcVar5 = (char *)(DAT_0001a2bc + 0x1a17c);
  if (*pcVar5 == '\0') {
    puVar2 = (uint *)(DAT_0001a2d0 + 0x1a220);
    uVar6 = *puVar2 ^ *puVar2 << 0xd;
    uVar6 = uVar6 ^ uVar6 >> 0x11;
    uVar6 = uVar6 ^ uVar6 << 5;
    pcVar5 = *(char **)(DAT_0001a2d4 + 0x1a228 + (uVar6 % 0x14) * 4);
    if (*(int *)(DAT_0001a2c0 + 0x1a184) == 0) {
      uVar6 = uVar6 ^ uVar6 << 0xd;
      uVar6 = uVar6 ^ uVar6 >> 0x11;
      uVar7 = uVar6 ^ uVar6 << 5;
      if ((uVar6 & 3) == 0) {
        uVar7 = uVar7 ^ uVar7 << 0xd;
        uVar7 = uVar7 ^ uVar7 >> 0x11;
        iVar4 = DAT_0001a2dc + 0x1a2a4;
        uVar7 = uVar7 ^ uVar7 << 5;
        *puVar2 = uVar7;
        FUN_0030cea8(param_1,0xc0,iVar4,pcVar5,uVar7);
        return;
      }
      *puVar2 = uVar7;
      goto LAB_0001a264;
    }
  }
  else {
    if (*(int *)(DAT_0001a2c0 + 0x1a184) == 0) {
LAB_0001a264:
      FUN_0030cea8(param_1,0xc0,DAT_0001a2d8 + 0x1a27c,pcVar5);
      return;
    }
    uVar6 = *(uint *)(DAT_0001a2c4 + 0x1a1b0);
  }
  iVar1 = FUN_00331d18(pcVar5,0x3f);
  iVar4 = DAT_0001a2cc;
  uVar6 = uVar6 ^ uVar6 << 0xd;
  if (iVar1 == 0) {
    uVar3 = 0x3f;
  }
  else {
    uVar3 = 0x26;
  }
  uVar6 = uVar6 ^ uVar6 >> 0x11;
  uVar6 = uVar6 ^ uVar6 << 5;
  *(uint *)(DAT_0001a2c8 + 0x1a1d0) = uVar6;
  FUN_0030cea8(param_1,0xc0,iVar4 + 0x1a1f8,pcVar5,uVar3,uVar6);
  return;
}

// ---- FUN_0001a2e0 @ 0001a2e0 ----

void FUN_0001a2e0(int param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)(DAT_0001a36c + 0x1a2f0);
  if (*(char *)(param_1 + 0x204) == '\0') {
    if (*pcVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x23c) = 0;
      return;
    }
    FUN_0030cea8(param_1 + 0x23c,0x44c,DAT_0001a374 + 0x1a340,pcVar1);
    return;
  }
  if (*pcVar1 == '\0') {
    FUN_0030cea8(param_1 + 0x23c,0x44c,DAT_0001a370 + 0x1a318,param_1 + 0x204);
    return;
  }
  FUN_0030cea8(param_1 + 0x23c,0x44c,DAT_0001a378 + 0x1a35c,param_1 + 0x204,pcVar1);
  return;
}

// ---- FUN_0001a37c @ 0001a37c ----
void FUN_0001a37c(char *param_1,int param_2,uint *param_3,char *param_4,uint param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  int iVar20;
  undefined1 *puVar21;
  char cVar22;
  undefined2 uVar23;
  uint *extraout_r3;
  int iVar24;
  uint uVar25;
  uint uVar26;
  char *pcVar27;
  char *pcVar28;
  int *piVar29;
  char *******pppppppcVar30;
  int iVar31;
  int iVar32;
  byte *pbVar33;
  char *******pppppppcVar34;
  int iVar35;
  undefined1 *puVar36;
  int *piVar37;
  undefined4 *puVar38;
  int iVar39;
  undefined4 uVar40;
  undefined4 *puVar41;
  uint *puVar42;
  bool bVar43;
  longlong lVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined4 local_4740;
  undefined4 uStack_473c;
  undefined4 local_4734;
  char *local_4730;
  int local_4728;
  uint local_4720;
  int local_471c;
  undefined4 local_4714;
  uint *local_4710;
  int local_4708;
  uint *local_4700;
  int local_46f4;
  uint local_46e8;
  uint local_46dc;
  undefined4 local_46d8;
  undefined4 uStack_46d4;
  uint local_46c8;
  int local_46c0;
  undefined4 local_46b0;
  undefined4 uStack_46ac;
  uint local_46a4;
  int local_46a0;
  int local_4690 [35];
  undefined1 uStack_4601;
  char *******local_4600;
  undefined4 local_45fc;
  uint local_4500 [147];
  undefined1 auStack_42b4 [12];
  undefined1 local_42a8 [9];
  byte local_429f [631];
  uint local_4028;
  uint local_4024;
  uint local_4020;
  uint local_401c;
  undefined4 local_4018;
  undefined4 local_4014;
  undefined4 local_4010;
  undefined4 uStack_400c;
  undefined4 local_4008;
  undefined4 uStack_4004;
  undefined4 local_4000;
  undefined4 local_3ffc;
  undefined1 auStack_3e70 [192];
  undefined1 auStack_3db0 [256];
  undefined1 auStack_3cb0 [256];
  int local_3bb0;
  
  FUN_00309268(0xd,1);
  uVar4 = FUN_003342d0(0);
  uVar5 = FUN_00337d80();
  puVar6 = (uint *)(DAT_0001b364 + 0x1a3dc);
  puVar10 = (undefined4 *)(DAT_0001b368 + 0x1a3e4);
  *(undefined1 *)(DAT_0001b360 + 0x1a3d4) = 0;
  uVar16 = *puVar6;
  *puVar10 = 0;
  *puVar6 = uVar5 ^ uVar4 ^ uVar16 << 1;
  if (param_1 == (char *)0x0) {
    param_1 = (char *)(DAT_0001b478 + 0x1b258);
  }
  else if (*param_1 == '\0') {
    param_1 = (char *)(DAT_0001b474 + 0x1b240);
  }
  pcVar28 = (char *)(DAT_0001b36c + 0x1a420);
  iVar39 = DAT_0001b370 + 0x1a428;
  puVar36 = (undefined1 *)(DAT_0001b374 + 0x1a434);
  FUN_0030cea8(pcVar28,0x200,iVar39,param_1);
  cVar22 = *pcVar28;
  *puVar36 = 0;
  if (cVar22 == '\0') {
    if ((param_4 != (char *)0x0) && (*param_4 != '\0')) {
      iVar39 = FUN_00331d18(param_4,0x2c);
      if (iVar39 == 0) goto LAB_0001b628;
      *(undefined4 *)(DAT_0001b490 + 0x1b614) = 0;
      goto LAB_0001b2f4;
    }
    *(undefined4 *)(DAT_0001b468 + 0x1b1fc) = 0;
LAB_0001b1fc:
    iVar39 = *(int *)(DAT_0001b46c + 0x1b208);
  }
  else {
    iVar7 = FUN_00331d18(pcVar28,0x2c);
    if (iVar7 == 0) {
      iVar7 = FUN_0033efb8(2,pcVar28,local_42a8);
      if ((iVar7 != 1) && (iVar7 = FUN_0033efb8(10,pcVar28,&local_4028), iVar7 != 1)) {
        if ((param_4 == (char *)0x0) ||
           (((*param_4 == '\0' || (iVar7 = FUN_00331d18(param_4,0x2c), iVar7 != 0)) ||
            (iVar7 = FUN_00019430(param_4), iVar7 != 0)))) {
          iVar7 = DAT_0001b47c + 0x1b2cc;
          iVar39 = FUN_00331d18(iVar7,0x2c);
          if (iVar39 == 0) {
            FUN_0030cea8(DAT_0001d67c + 0x1d9e8,0x100,DAT_0001d678 + 0x1d9e4,iVar7);
          }
        }
        else {
          FUN_0030cea8(puVar36,0x100,iVar39,param_4);
        }
        puVar10 = (undefined4 *)(DAT_0001b484 + 0x1b2f0);
        *(undefined1 *)(DAT_0001b480 + 0x1b2ec) = 0;
        *puVar10 = 0;
        goto LAB_0001b2f4;
      }
      if (((param_4 != (char *)0x0) && (*param_4 != '\0')) &&
         (iVar39 = FUN_00331d18(param_4,0x2c), iVar39 == 0)) goto LAB_0001b628;
      cVar22 = *(char *)(DAT_0001d680 + 0x1da38);
LAB_0001da38:
      *(undefined4 *)(DAT_0001d684 + 0x1da4c) = 0;
      if (cVar22 == '\0') goto LAB_0001b2f4;
    }
    else {
      if (((param_4 != (char *)0x0) && (*param_4 != '\0')) &&
         (iVar39 = FUN_00331d18(param_4,0x2c), iVar39 == 0)) {
LAB_0001b628:
        iVar39 = FUN_00019430(param_4);
        if (iVar39 == 0) {
          iVar39 = FUN_00331d18(param_4,0x2e);
          if (iVar39 == 0) {
            cVar22 = *(char *)(DAT_0001d688 + 0x1dad4);
          }
          else {
            FUN_0030cea8(DAT_0001b498 + 0x1b668,0x100,DAT_0001b494 + 0x1b664,param_4);
            cVar22 = *(char *)(DAT_0001b49c + 0x1b674);
          }
        }
        else {
          cVar22 = *(char *)(DAT_0001d68c + 0x1dae4);
        }
        goto LAB_0001da38;
      }
      *(undefined4 *)(DAT_0001b378 + 0x1a484) = 0;
    }
    iVar7 = DAT_0001b37c + 0x1a494;
    iVar39 = FUN_00331d18(iVar7,0x2c);
    if (iVar39 == 0) {
      FUN_0001970c(iVar7);
    }
    else {
      FUN_00019a10();
    }
    if (*(int *)(DAT_0001b380 + 0x1a4b0) != 0) {
      lVar44 = FUN_003342d0(0);
      *(longlong *)(DAT_0001b384 + 0x1a4d0) = lVar44 + 0x3c;
      goto LAB_0001a4d4;
    }
LAB_0001b2f4:
    if (*(char *)(DAT_0001b488 + 0x1b300) == '\0') goto LAB_0001b1fc;
    FUN_00019a90();
    iVar39 = *(int *)(DAT_0001b48c + 0x1b318);
  }
  lVar44 = FUN_003342d0(0);
  *(longlong *)(DAT_0001b470 + 0x1b21c) = lVar44 + 0x3c;
  if (iVar39 == 0) {
    return;
  }
LAB_0001a4d4:
  if (param_4 == (char *)0x0) {
    local_4730 = (char *)(DAT_0001d668 + 0x1d8fc);
  }
  else {
    local_4730 = param_4;
    if (*param_4 == '\0') {
      local_4730 = (char *)(DAT_0001b388 + 0x1a4f8);
    }
  }
  iVar7 = FUN_003342d0(0);
  iVar39 = DAT_0001b3a0;
  uVar4 = (int)param_3 + iVar7;
  local_46e8 = *(uint *)(DAT_0001b38c + 0x1a514);
  if (((int)local_46e8 < 0) &&
     (local_46e8 = (uint)(param_2 == 0x1f90 || param_2 == 0x50), param_2 == 0x46a0)) {
    local_46e8 = 1;
  }
  uVar16 = param_5 & 3;
  uVar5 = (param_5 << 0x1d) >> 0x1f;
  puVar42 = (uint *)(DAT_0001b394 + 0x1a56c);
  puVar6 = (uint *)(DAT_0001b398 + 0x1a574);
  puVar11 = (uint *)(DAT_0001b39c + 0x1a578);
  *(uint *)(DAT_0001b390 + 0x1a564) = uVar5;
  *puVar42 = (param_5 << 0x1c) >> 0x1f;
  *puVar6 = (param_5 << 0x1b) >> 0x1f;
  *puVar11 = (param_5 << 0x19) >> 0x1f;
  *(uint *)(iVar39 + 0x1a580) = (param_5 << 0x18) >> 0x1f;
  local_46c8 = param_5 & 0x20;
  local_4720 = local_46c8;
  if (uVar16 == 1) {
    if (local_46c8 == 0) {
      local_46c0 = 300;
      local_46dc = 0x30;
      local_46f4 = 0x20;
      local_46b0 = 0;
      uStack_46ac = 0x40890000;
    }
    else {
      local_46c0 = 900;
      local_46dc = 0x30;
      local_46f4 = 0x20;
      local_46c8 = 0;
      local_46b0 = 0;
      uStack_46ac = 0x40890000;
      local_4720 = 1;
    }
  }
  else if (uVar16 == 2) {
    local_4720 = 1;
    local_46c0 = 900;
    local_46c8 = 1;
    local_46f4 = 3;
    local_46b0 = 0x9999999a;
    uStack_46ac = 0x3fd99999;
    local_46dc = 2;
  }
  else if (local_46c8 == 0) {
    uVar8 = uVar5;
    if (uVar16 != 0) {
      uVar8 = 0;
    }
    if (uVar8 == 0) {
      local_46c0 = 300;
      local_46dc = 8;
      local_46f4 = 6;
      local_46b0 = 0;
      uStack_46ac = 0x40690000;
    }
    else {
      local_46c0 = 300;
      local_4720 = 1;
      local_46dc = 8;
      local_46f4 = 6;
      local_46b0 = 0;
      uStack_46ac = 0x4062c000;
    }
  }
  else if (uVar16 == 0) {
    local_46c0 = 900;
    local_4720 = 1;
    local_46dc = 2;
    local_46f4 = 4;
    local_46b0 = 0;
    uStack_46ac = 0x40080000;
    local_46c8 = 0;
  }
  else {
    local_46c0 = 900;
    local_4720 = 1;
    local_46dc = 8;
    local_46f4 = 6;
    local_46c8 = 0;
    local_46b0 = 0;
    uStack_46ac = 0x40690000;
  }
  iVar7 = FUN_003389f8(0x54);
  iVar39 = iVar7;
  if (3 < iVar7) {
    iVar39 = 4;
  }
  if (iVar39 < 1) {
    iVar39 = 1;
  }
  if (iVar7 < 2) {
    bVar3 = true;
    puVar6 = (uint *)0x0;
  }
  else {
    iVar7 = 1;
    param_3 = (uint *)0x0;
    while (uVar5 = FUN_003376a0(), uVar5 != 0) {
      puVar6 = extraout_r3;
      if (0 < (int)uVar5) {
        puVar6 = &local_4028 + (int)param_3;
      }
      iVar7 = iVar7 + 1;
      if (0 < (int)uVar5) {
        param_3 = (uint *)((int)param_3 + 1);
        puVar6[-0x19a] = uVar5;
      }
      if (iVar39 <= iVar7) goto LAB_0001d8d0;
    }
    FUN_0033d210(1,9);
    iVar39 = FUN_00337da0();
    if (iVar39 == 1) goto LAB_0001d8c8;
    uVar16 = FUN_003342d0(0);
    uVar8 = FUN_00337d80();
    uVar5 = *(uint *)(DAT_0001b3a8 + 0x1a6a8);
    *(uint *)(DAT_0001b3a4 + 0x1a6a4) = uVar8 ^ uVar16 ^ *(uint *)(DAT_0001b3a4 + 0x1a6a4) << 1;
    bVar3 = false;
    puVar6 = (uint *)0x0;
  }
  do {
    iVar39 = FUN_0033b2d0(7,&local_4028);
    if ((iVar39 == 0) && (local_4024 == 0 && (0xbff < local_4028) <= local_4024)) {
      local_4028 = 0xc00;
      local_4024 = 0;
      if (local_401c == 0 && (0xbff < local_4020) <= local_401c) {
        local_4020 = 0xc00;
        local_401c = 0;
      }
      FUN_0033b32c(7,&local_4028);
    }
    *(undefined1 *)(DAT_0001b3ac + 0x1a724) = 0;
    if (uVar5 != 0) {
      iVar39 = DAT_0001d674 + 0x1d93c;
      uVar5 = *(uint *)(DAT_0001d670 + 0x1d938);
      uVar5 = uVar5 ^ uVar5 << 0xd;
      uVar5 = uVar5 ^ uVar5 >> 0x11;
      *(uint *)(DAT_0001d670 + 0x1d938) = uVar5 ^ uVar5 << 5;
      FUN_0030cea8(&local_4028,0x10,iVar39);
      FUN_000194f8(&local_4028);
    }
    if ((local_46e8 == 0) && (piVar29 = (int *)(DAT_0001b3b0 + 0x1a740), *piVar29 == 0)) {
      FUN_0001e674();
      iVar39 = FUN_000344b4();
      *piVar29 = iVar39;
      if (iVar39 != 0) {
        FUN_0002c850(iVar39,0x7b,0x303,0);
        FUN_0002c850(*piVar29,0x7c,0x304,0);
        FUN_0002d9e4(*piVar29,0,0);
        FUN_0002d544(*piVar29,DAT_0001d648 + 0x1d83c,0xc);
        iVar39 = FUN_0002c850(*piVar29,0x5c,0,DAT_0001d64c + 0x1d850);
        if (iVar39 != 1) {
          FUN_0002c850(*piVar29,0x5c,0,DAT_0001d650 + 0x1d874);
        }
        piVar29 = (int *)(DAT_0001d654 + 0x1d88c);
        FUN_0002c850(*piVar29,0x62,0,DAT_0001d658 + 0x1d890);
        FUN_000265d0(*piVar29,DAT_0001d65c + 0x1d8a4);
        FUN_0002ceb4(*piVar29,DAT_0001d660 + 0x1d8b4);
        if (*piVar29 != 0) goto LAB_0001a748;
      }
    }
    else {
LAB_0001a748:
      puVar11 = (uint *)FUN_0032fc80(local_46f4,0x1b38);
      if (puVar11 != (uint *)0x0) {
        iVar39 = 0;
        do {
          puVar11[iVar39] = 0xffffffff;
          iVar39 = iVar39 + 0x6ce;
        } while (local_46f4 * 0x6ce - iVar39 != 0);
        FUN_00337080(1,&local_4028);
        uVar5 = local_4020 / 1000000;
        iVar39 = local_4028 * 1000;
        uVar45 = FUN_003342d0(0);
        iVar7 = *(int *)(DAT_0001b3b4 + 0x1a7d8);
        *(undefined4 *)(DAT_0001b3b8 + 0x1a7e8) = 0;
        if (iVar7 == 0) {
          uVar46 = CONCAT44(uStack_46ac,local_46b0);
          iVar39 = iVar39 + uVar5;
LAB_0001a820:
          uStack_473c = (undefined4)((ulonglong)uVar46 >> 0x20);
          local_4740 = (undefined4)uVar46;
          local_46a0 = (int)((ulonglong)uVar45 >> 0x20);
          local_46a4 = (uint)uVar45;
          uVar5 = FUN_003342d0(0);
          if (uVar5 < uVar4) {
            FUN_00337080(1,&local_4028);
            iVar7 = local_4028 * 1000 + local_4020 / 1000000;
            iVar39 = iVar7 - iVar39;
            if (iVar39 == 0) {
              iVar39 = 1;
            }
            uVar5 = FUN_003342d0(0);
            iVar17 = DAT_0001b3c0;
            if (uVar5 < uVar4) {
              puVar42 = (uint *)(DAT_0001b3bc + 0x1a890);
              if (*puVar42 == 0) {
                *puVar42 = uVar5;
              }
              else if (1999 < uVar5 - *puVar42) {
                *puVar42 = uVar5;
                iVar17 = *(int *)(iVar17 + 0x1a8c0);
                iVar24 = iVar17 + *(int *)(DAT_0001b3c4 + 0x1a8c8);
                if (7 < iVar24) {
                  if (iVar24 + iVar17 * -4 < 0 == SBORROW4(iVar24,iVar17 * 4)) {
                    if (iVar17 == 0) {
                      iVar17 = *(int *)(DAT_0001d62c + 0x1d4fc);
                      if (iVar17 < 8) {
                        *(int *)(DAT_0001d62c + 0x1d4fc) = iVar17 + 1;
                      }
                    }
                  }
                  else {
                    iVar17 = *(int *)(DAT_0001b3c8 + 0x1a8e8);
                    if (1 < iVar17) {
                      *(int *)(DAT_0001b3c8 + 0x1a8e8) = iVar17 + -1;
                    }
                  }
                  puVar10 = (undefined4 *)(DAT_0001b3d0 + 0x1a90c);
                  *(undefined4 *)(DAT_0001b3cc + 0x1a908) = 0;
                  *puVar10 = 0;
                }
              }
              iVar17 = DAT_0001d620;
              if ((*(char *)(DAT_0001b3d4 + 0x1a91c) != '\0') &&
                 (puVar42 = (uint *)(DAT_0001b3d8 + 0x1a938), bVar43 = uVar5 < *puVar42,
                 0 < (int)(*(int *)(DAT_0001b3d8 + 0x1a93c) + (uint)bVar43) ==
                 SBORROW4(-*(int *)(DAT_0001b3d8 + 0x1a93c),(uint)bVar43))) {
                pcVar28 = (char *)(DAT_0001d61c + 0x1d418);
                *(undefined4 *)(DAT_0001b3d8 + 0x1a93c) = 0;
                *(undefined4 *)(iVar17 + 0x1d420) = 0;
                cVar22 = *pcVar28;
                *puVar42 = uVar5 + 0x3c;
                if (cVar22 != '\0') {
                  iVar17 = FUN_00331d18(pcVar28,0x2c);
                  if (iVar17 == 0) {
                    FUN_0001970c(pcVar28);
                  }
                  else {
                    FUN_00019a10();
                  }
                  if (*(char *)(DAT_0001d624 + 0x1d458) == '\0') goto LAB_0001a948;
                }
                FUN_00019a90();
              }
LAB_0001a948:
              uVar46 = FUN_003022b0(*(undefined4 *)(DAT_0001b3dc + 0x1a954));
              uVar46 = FUN_00302394((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),local_46b0,
                                    uStack_46ac);
              uVar47 = FUN_00302394((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,0x3fc00000);
              uVar12 = (undefined4)((ulonglong)uVar47 >> 0x20);
              uVar40 = (undefined4)uVar47;
              iVar17 = FUN_0030291c(uVar40,uVar12,0,0x3ff00000);
              if (iVar17 == 0) {
                uVar47 = 0x3ff0000000000000;
              }
              uStack_46d4 = (undefined4)((ulonglong)uVar47 >> 0x20);
              local_46d8 = (undefined4)uVar47;
              uVar46 = FUN_0030228c(iVar39);
              uVar46 = FUN_00302600((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,0x408f4000);
              uVar46 = FUN_00302394((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),uVar40,uVar12);
              uVar46 = FUN_00301fe0((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),local_4740,
                                    uStack_473c);
              iVar39 = FUN_0030291c((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),local_46d8,
                                    uStack_46d4);
              local_4728 = 0;
              puVar42 = (uint *)(DAT_0001b3e0 + 0x1a9e8);
              if (iVar39 != 0) {
                uVar46 = uVar47;
              }
              puVar19 = puVar11 + 0x13;
              iVar39 = 0;
              do {
                if (puVar19[-0xf] == 0) {
                  FUN_00331a80(puVar19 + -0x13,0,0x1b38);
                  puVar19[-0x13] = 0xffffffff;
                  uVar16 = *puVar42;
                  if ((int)uVar16 < 0) {
                    uVar16 = *(uint *)(DAT_0001b3e4 + 0x1aa48);
                    uVar16 = uVar16 ^ uVar16 << 0xd;
                    uVar16 = uVar16 ^ uVar16 >> 0x11;
                    uVar16 = uVar16 ^ uVar16 << 5;
                    *(uint *)(DAT_0001b3e4 + 0x1aa48) = uVar16;
                    uVar16 = uVar16 % 0x18;
                  }
                  iVar17 = DAT_0001b3ec;
                  iVar24 = DAT_0001b3e8 + 0x1aa80;
                  puVar19[0x7a] = uVar16;
                  FUN_0030cea8(puVar19,0x100,iVar17 + 0x1aa88,*(undefined4 *)(iVar24 + uVar16 * 8));
                  FUN_0030cea8(puVar19 + 0x40,0x80,iVar17 + 0x1aa88,
                               *(undefined4 *)(iVar24 + puVar19[0x7a] * 8 + 4));
                  puVar18 = (uint *)(DAT_0001b3f0 + 0x1aab8);
                  uVar16 = *puVar18;
                  if ((int)uVar16 < 0) {
                    uVar16 = *(uint *)(DAT_0001b3f4 + 0x1aacc);
                    uVar16 = uVar16 ^ uVar16 << 0xd;
                    uVar16 = uVar16 ^ uVar16 >> 0x11;
                    uVar16 = uVar16 ^ uVar16 << 5;
                    *(uint *)(DAT_0001b3f4 + 0x1aacc) = uVar16;
                    uVar16 = uVar16 & 7;
                    *puVar18 = uVar16;
                  }
                  FUN_0030cea8(puVar19 + 0x60,0x38,DAT_0001b3fc + 0x1ab04,
                               *(undefined4 *)(DAT_0001b3f8 + 0x1aaf8 + uVar16 * 4));
                  iVar17 = DAT_0001b404 + 0x1ab20;
                  uVar16 = *(uint *)(DAT_0001b400 + 0x1ab18);
                  uVar16 = uVar16 ^ uVar16 << 0xd;
                  uVar16 = uVar16 ^ uVar16 >> 0x11;
                  uVar16 = uVar16 ^ uVar16 << 5;
                  uVar8 = uVar16 ^ uVar16 << 0xd;
                  uVar8 = uVar8 ^ uVar8 >> 0x11;
                  uVar8 = uVar8 ^ uVar8 << 5;
                  *(uint *)(DAT_0001b400 + 0x1ab18) = uVar8;
                  FUN_0030cea8(puVar19 + 0x6e,0x30,iVar17,uVar16,uVar8);
                  uVar47 = FUN_003342d0(0);
                  *(undefined8 *)(puVar19 + -9) = uVar47;
                  iVar17 = FUN_000191cc(0);
                  if (iVar17 == 0) {
                    if ((1 < *(int *)(DAT_0001b50c + 0x1bfc0)) &&
                       (iVar24 = FUN_000191cc(2), iVar24 != 0)) {
LAB_0001bfd8:
                      uVar16 = FUN_00019f58(iVar24,param_2,*(undefined4 *)(iVar24 + 0x40));
                      if (uVar16 != 0xffffffff) goto LAB_0001ab78;
                    }
                    goto LAB_0001baac;
                  }
                  uVar16 = FUN_00019f58(iVar17,param_2,*(undefined4 *)(iVar17 + 0x40));
                  if (uVar16 == 0xffffffff) {
                    if (1 < *(int *)(DAT_0001d5d4 + 0x1cfb0)) {
                      if (*(int *)(iVar17 + 0x40) == 2) {
                        uVar40 = 10;
                      }
                      else {
                        uVar40 = 2;
                      }
                      iVar24 = FUN_000191cc(uVar40);
                      if (iVar24 != 0) {
                        if (iVar17 != iVar24) goto LAB_0001bfd8;
                        uVar16 = 1;
                        goto LAB_0001ad8c;
                      }
                    }
                    goto LAB_0001baac;
                  }
LAB_0001ab78:
                  puVar19[-0x13] = uVar16;
                  if (local_46e8 == 0) {
                    uVar8 = FUN_0033962c(uVar16,3,0);
                    if (-1 < (int)uVar8) {
                      FUN_0033962c(uVar16,4,uVar8 | 0x800);
                    }
                    uVar8 = FUN_00028d98(*(undefined4 *)(DAT_0001b408 + 0x1abc4));
                    if (uVar8 == 0) {
                      FUN_00339154(uVar16);
                      puVar19[-0x13] = 0xffffffff;
                      goto LAB_0001baac;
                    }
                    FUN_0002a410(uVar8,uVar16);
                    uVar25 = *(uint *)(DAT_0001b40c + 0x1abe8);
                    uVar25 = uVar25 ^ uVar25 << 0xd;
                    uVar25 = uVar25 ^ uVar25 >> 0x11;
                    uVar26 = uVar25 ^ uVar25 << 5;
                    *(uint *)(DAT_0001b40c + 0x1abe8) = uVar26;
                    if ((uVar26 * -0x55555555 >> 1 | uVar25 * -0x80000000) < 0x2aaaaaab) {
                      FUN_0002d604(uVar8,DAT_0001d5e4 + 0x1d070,9);
                    }
                    iVar17 = FUN_00019430(local_4730);
                    if (iVar17 == 0) {
                      FUN_0002c600(uVar8,0x37,0,local_4730);
                    }
                    iVar17 = DAT_0001b414;
                    iVar24 = *(int *)(DAT_0001b410 + 0x1ac24);
                    if (iVar24 != 0) {
                      uVar47 = FUN_003342d0(0);
                      puVar18 = (uint *)(iVar17 + 0x1ac3c);
                      uVar25 = *puVar18;
                      if ((int)(uint)((uint)uVar47 - uVar25 < 2) <=
                          (int)((int)((ulonglong)uVar47 >> 0x20) -
                               (*(int *)(iVar17 + 0x1ac40) + (uint)((uint)uVar47 < uVar25)))) {
                        FUN_00037dfc(uVar8,iVar24);
                        uVar47 = FUN_003342d0(0);
                        *(undefined8 *)puVar18 = uVar47;
                      }
                    }
                    FUN_0002e1b8(uVar8);
                    iVar17 = FUN_003342d0(0);
                    while (iVar24 = FUN_0002e218(uVar8), iVar24 != 1) {
                      iVar24 = FUN_0002f790(uVar8);
                      if ((1 < iVar24 - 2U) ||
                         (iVar20 = FUN_003342d0(0), iVar17 * 1000 + 4000U <= (uint)(iVar20 * 1000)))
                      {
                        FUN_00032c98(uVar8);
                        FUN_00339154(uVar16);
                        puVar19[-0x13] = 0xffffffff;
                        goto LAB_0001baac;
                      }
                      local_4028 = thunk_FUN_0002a38c(uVar8);
                      if (iVar24 == 2) {
                        uVar23 = 1;
                      }
                      else {
                        uVar23 = 4;
                      }
                      local_4024._0_2_ = uVar23;
                      FUN_0033a818(&local_4028,1,200);
                    }
                    iVar17 = FUN_0002ffd4();
                    if ((iVar17 == 0) && (iVar17 = FUN_00036a98(uVar8), iVar17 != 0)) {
                      if (*(int *)(DAT_0001d5d8 + 0x1d01c) != 0) {
                        FUN_00035d30();
                      }
                      *(int *)(DAT_0001d5dc + 0x1d034) = iVar17;
                      uVar47 = FUN_003342d0(0);
                      *(undefined8 *)(DAT_0001d5e0 + 0x1d044) = uVar47;
                    }
                    local_4600 = (char *******)0x0;
                    local_4500[0] = 0;
                    FUN_0002d700(uVar8,&local_4600,local_4500);
                    puVar19[-0x12] = uVar8;
                    puVar19[-0xf] = 1;
                    if ((((local_4600 != (char *******)0x0) && (local_4500[0] == 2)) &&
                        (*(char *)local_4600 == 'h')) &&
                       ((*(char *)((int)local_4600 + 1) == '2' &&
                        (iVar17 = FUN_002fa02c(local_42a8), iVar17 == 0)))) {
                      FUN_002fa05c(local_42a8._0_4_,DAT_0001d5f8 + 0x1d168);
                      FUN_002fa0ac(local_42a8._0_4_,DAT_0001d5fc + 0x1d178);
                      FUN_002fa0bc(local_42a8._0_4_,DAT_0001d600 + 0x1d188);
                      FUN_002fa114(local_42a8._0_4_,DAT_0001d604 + 0x1d198);
                      iVar17 = FUN_002ec554(puVar19 + -0x11,local_42a8._0_4_,puVar19 + -0x13);
                      thunk_FUN_0032f02c(local_42a8._0_4_);
                      if (iVar17 == 0) {
                        local_4020 = 2;
                        local_4024 = 0x10000;
                        local_4018 = 3;
                        local_4014 = 1000;
                        local_4010 = 4;
                        uStack_400c = 0x600000;
                        local_4028 = 1;
                        local_401c = 0;
                        local_4000 = 6;
                        local_4008 = 5;
                        uStack_4004 = 0x4000;
                        local_3ffc = 0x40000;
                        iVar17 = FUN_002f5a5c(puVar19[-0x11],0,&local_4028);
                        if (iVar17 == 0) {
                          FUN_002f5b94(puVar19[-0x11],0,0,0xef0001);
                          FUN_002f6594(puVar19[-0x11],0x10,0,0,DAT_0001d608 + 0x1d248);
                          puVar19[-0x10] = 1;
                        }
                        else {
                          FUN_002ec6dc(puVar19[-0x11]);
                          puVar19[-0x11] = 0;
                        }
                      }
                    }
                  }
                  else {
                    puVar19[-0xf] = 1;
                  }
                  uVar16 = *(uint *)(DAT_0001b418 + 0x1ad64);
                  if (local_46c8 == 0) {
                    if (-1 < (int)uVar16) {
                      puVar19[0x7a] = uVar16;
                    }
                  }
                  else {
                    if (-1 < (int)uVar16) {
                      puVar19[0x7a] = uVar16;
                    }
                    puVar19[0x7b] = 1;
                  }
                  iVar17 = local_4728 + 1;
                  uVar16 = local_4728 - 1;
                  puVar19[-0xd] = local_46dc;
                  local_4728 = iVar17;
                  if (uVar16 != 0) {
                    uVar16 = 1;
                  }
                }
                else {
LAB_0001baac:
                  uVar16 = 1;
                }
LAB_0001ad8c:
                iVar39 = iVar39 + 1;
                if (iVar39 < local_46f4) {
                  uVar16 = uVar16 & 1;
                }
                else {
                  uVar16 = 0;
                }
                puVar19 = puVar19 + 0x6ce;
              } while (uVar16 != 0);
              pcVar28 = (char *)(DAT_0001b41c + 0x1adc8);
              iVar39 = 0;
              puVar42 = puVar11;
LAB_0001ade0:
              uStack_473c = (undefined4)((ulonglong)uVar46 >> 0x20);
              local_4740 = (undefined4)uVar46;
              if ((puVar42[4] != 0) &&
                 (0 < (int)(puVar42[0xd] + (uint)(uVar5 < puVar42[0xc])) ==
                  SBORROW4(-puVar42[0xd],(uint)(uVar5 < puVar42[0xc])))) {
                if ((puVar42[5] == 0) &&
                   (uVar16 = puVar42[10], uVar8 = *(uint *)(DAT_0001b420 + 0x1ae28),
                   uVar8 = uVar8 ^ uVar8 << 0xd, uVar8 = uVar8 ^ uVar8 >> 0x11,
                   uVar8 = uVar8 ^ uVar8 << 5, *(uint *)(DAT_0001b420 + 0x1ae28) = uVar8,
                   uVar8 % 0x3c + local_46c0 < uVar5 - uVar16)) {
                  FUN_000197c8(puVar42);
                }
                else {
                  if (puVar42[0xe] == 0) {
LAB_0001bffc:
                    uVar16 = puVar42[3];
                    bVar43 = false;
                  }
                  else {
                    if ((int)puVar42[0x11] < (int)(uint)(puVar42[0x10] < uVar5) &&
                        (puVar42[0x10] != 0 || puVar42[0x11] != 0)) {
                      puVar42[0xe] = 0;
                      goto LAB_0001bffc;
                    }
                    bVar43 = true;
                    uVar16 = puVar42[3];
                  }
                  if (uVar16 == 0) {
                    uVar16 = puVar11[iVar39 + 0x5a6];
                    if (uVar16 == 0) {
                      piVar29 = (int *)(DAT_0001b424 + 0x1aed4);
                      iVar17 = DAT_0001b428 + 0x1aee0;
                      local_4728 = (int)local_46dc >> 1;
                      do {
                        uStack_473c = (undefined4)((ulonglong)uVar46 >> 0x20);
                        local_4740 = (undefined4)uVar46;
                        iVar24 = FUN_00302908(local_4740,uStack_473c,0,0x3ff00000);
                        if (iVar24 == 0) {
                          uVar16 = puVar11[iVar39 + 0x5a6];
                          break;
                        }
                        local_4028._0_1_ = 0;
                        iVar24 = *piVar29;
                        if (iVar24 < 0) {
                          local_4710 = *(uint **)(iVar17 + puVar42[0x8d] * 8);
                          local_4714 = *(undefined4 *)(iVar17 + puVar42[0x8d] * 8 + 4);
                        }
                        else {
                          local_4710 = *(uint **)(DAT_0001b43c + 0x1b040 + iVar24 * 8);
                          local_4714 = *(undefined4 *)(DAT_0001b43c + 0x1b040 + iVar24 * 8 + 4);
                        }
                        puVar19 = (uint *)(DAT_0001b440 + 0x1b060);
                        iVar24 = DAT_0001b444 + 0x1b06c;
                        uVar16 = *puVar19 ^ *puVar19 << 0xd;
                        uVar16 = uVar16 ^ uVar16 >> 0x11;
                        uVar16 = uVar16 ^ uVar16 << 5;
                        *puVar19 = uVar16;
                        iVar24 = *(int *)(iVar24 + (uVar16 & 7) * 4);
                        if (bVar43) {
                          local_42a8._0_2_ = 0x2f;
                          if ((local_4720 != 0) && (0 < (int)puVar42[7])) {
                            FUN_0030cea8(&local_4028,0x120,DAT_0001b4bc + 0x1bb74,local_4730);
                          }
LAB_0001b11c:
                          local_471c = DAT_0001b458 + 0x1b128;
                          local_4708 = 0;
                        }
                        else {
                          if (puVar42[0x8e] == 0) {
                            if (*(int *)(DAT_0001b4b8 + 0x1bae0) != 0) {
                              uVar16 = uVar16 ^ uVar16 << 0xd;
                              uVar16 = uVar16 ^ uVar16 >> 0x11;
                              uVar16 = uVar16 ^ uVar16 << 5;
                              *puVar19 = uVar16;
                              if (uVar16 * -0x55555555 < 0x55555556) {
                                uVar16 = uVar16 ^ uVar16 << 0xd;
                                uVar16 = uVar16 ^ uVar16 >> 0x11;
                                iVar20 = DAT_0001d5cc + 0x1cf1c;
                                uVar16 = uVar16 ^ uVar16 << 5;
                                uVar8 = uVar16 ^ uVar16 << 0xd;
                                uVar8 = uVar8 ^ uVar8 >> 0x11;
                                uVar8 = uVar8 ^ uVar8 << 5;
                                *puVar19 = uVar8;
                                FUN_0030cea8(local_42a8,0xc0,DAT_0001d5d0 + 0x1cf54,
                                             *(undefined4 *)
                                              (iVar20 + (uVar16 - (((uint)((ulonglong)uVar16 *
                                                                           0xcccccccd >> 0x20) &
                                                                   0xfffffffc) + uVar16 / 5)) * 4),
                                             uVar8);
                                goto joined_r0x0001bb28;
                              }
                            }
                            FUN_0001a16c(local_42a8);
                          }
                          else {
                            pcVar15 = pcVar28;
                            if (*pcVar28 == '\0') {
                              pcVar15 = (char *)(DAT_0001b448 + 0x1b0b8);
                            }
                            FUN_0030cea8(local_42a8,0xc0,DAT_0001b44c + 0x1b0cc,pcVar15);
                            puVar42[0x8e] = 0;
                          }
joined_r0x0001bb28:
                          if ((local_4720 != 0) && (0 < (int)puVar42[7])) {
                            FUN_0030cea8(&local_4028,0x120,DAT_0001b450 + 0x1b108,local_4730);
                          }
                          if (*(int *)(DAT_0001b454 + 0x1b114) == 0) goto LAB_0001b11c;
                          uVar16 = *(uint *)(DAT_0001b4c0 + 0x1bb90);
                          uVar16 = uVar16 ^ uVar16 << 0xd;
                          uVar16 = uVar16 ^ uVar16 >> 0x11;
                          uVar16 = uVar16 ^ uVar16 << 5;
                          if (0x55555555 < uVar16 * -0x55555555) {
                            *(uint *)(DAT_0001b4c0 + 0x1bb90) = uVar16;
                            goto LAB_0001b11c;
                          }
                          uVar16 = uVar16 ^ uVar16 << 0xd;
                          uVar16 = uVar16 ^ uVar16 >> 0x11;
                          uVar16 = uVar16 ^ uVar16 << 5;
                          puVar36 = &uStack_4601;
                          local_4708 = uVar16 % 0x18 + 0x18;
                          do {
                            uVar16 = uVar16 ^ uVar16 << 0xd;
                            puVar21 = puVar36 + (2 - (int)&local_4600);
                            uVar16 = uVar16 ^ uVar16 >> 0x11;
                            uVar16 = uVar16 ^ uVar16 << 5;
                            puVar36 = puVar36 + 1;
                            *puVar36 = *(undefined1 *)(DAT_0001b4c4 + 0x1bbd8 + uVar16 % 0x24);
                          } while ((int)puVar21 < local_4708);
                          *(uint *)(DAT_0001b4c8 + 0x1bc34) = uVar16;
                          local_471c = DAT_0001b4cc + 0x1bc40;
                        }
                        puVar10 = (undefined4 *)local_42a8;
                        FUN_0001a2e0(puVar42);
                        puVar19 = (uint *)(uint)(byte)puVar42[0x8f];
                        uVar16 = puVar11[iVar39 + 0x5a6];
                        if (puVar19 != (uint *)0x0) {
                          puVar19 = puVar42 + 0x8f;
                        }
                        iVar35 = 0x1000 - uVar16;
                        iVar20 = (int)puVar42 + uVar16 + 0x698;
                        puVar18 = &local_4028;
                        if ((char)local_4028 == '\0') {
                          puVar18 = (uint *)0x0;
                        }
                        if (iVar35 < 0x280) goto LAB_0001bc68;
                        local_4500[0] = local_4500[0] & 0xffffff00;
                        uVar8 = *(uint *)(DAT_0001b45c + 0x1b190);
                        uVar8 = uVar8 ^ uVar8 << 0xd;
                        uVar8 = uVar8 ^ uVar8 >> 0x11;
                        uVar8 = uVar8 ^ uVar8 << 5;
                        *(uint *)(DAT_0001b45c + 0x1b190) = uVar8;
                        if (local_4708 == 0) {
                          local_4700 = (uint *)(DAT_0001b42c + 0x1af04);
                        }
                        else {
                          FUN_0030cea8(local_4500,0x30,DAT_0001b460 + 0x1b1c4,local_4708);
                          local_4700 = (uint *)(DAT_0001b464 + 0x1b1d0);
                        }
                        pcVar15 = local_4730;
                        uVar25 = FUN_0030cea8(iVar20,iVar35,DAT_0001b430 + 0x1af24,local_471c,
                                              puVar10,local_4730);
                        uVar25 = uVar25 & ~((int)uVar25 >> 0x1f);
                        if ((int)uVar25 < iVar35) {
                          iVar13 = iVar35 - uVar25;
                          local_471c = iVar20 + uVar25;
                          uVar26 = ((uint)((ulonglong)uVar8 * 0xaaaaaaab >> 0x20) & 0xfffffffe) +
                                   uVar8 / 3;
                          if (uVar8 == uVar26) {
                            iVar32 = FUN_0030cea8(local_471c,iVar13,DAT_0001b4d0 + 0x1bd00,
                                                  local_4714,puVar10,pcVar15);
                            if (0 < iVar32) {
                              uVar25 = uVar25 + iVar32;
                              if (iVar35 <= (int)uVar25) goto LAB_0001afa4;
                              iVar13 = iVar35 - uVar25;
                              local_471c = iVar20 + uVar25;
                            }
                            iVar32 = FUN_0030cea8(local_471c,iVar13,DAT_0001b4d4 + 0x1bd40,
                                                  local_4710,puVar10,pcVar15);
                            if (0 < iVar32) {
                              uVar25 = uVar25 + iVar32;
                              if (iVar35 <= (int)uVar25) goto LAB_0001afa4;
                              iVar13 = iVar35 - uVar25;
                              local_471c = iVar20 + uVar25;
                            }
                            iVar32 = uVar25 + 0x6a;
                            FUN_0030cea8(local_471c,iVar13,DAT_0001b4dc + 0x1bd88,
                                         DAT_0001b4d8 + 0x1bd84,puVar10,pcVar15);
                            if (iVar32 < iVar35) {
                              iVar13 = FUN_0030cea8(iVar20 + iVar32,iVar35 - iVar32,
                                                    DAT_0001b4e0 + 0x1bdac,local_4700,puVar10,
                                                    pcVar15);
                              iVar32 = iVar32 + iVar13;
                              if (iVar32 < iVar35) {
                                iVar14 = iVar35 - iVar32;
                                iVar31 = iVar20 + iVar32;
                                iVar13 = FUN_0030cea8(iVar31,iVar14,DAT_0001b4e4 + 0x1bddc,
                                                      DAT_0001b4e8 + 0x1bde4,iVar24);
                                if (0 < iVar13) {
                                  iVar32 = iVar32 + iVar13;
                                  goto joined_r0x0001bdfc;
                                }
                                goto LAB_0001be0c;
                              }
                            }
                            goto LAB_0001afa4;
                          }
                          if (uVar8 - uVar26 != 1) {
                            iVar24 = FUN_0030cea8(local_471c,iVar13,DAT_0001b434 + 0x1af7c,iVar24,
                                                  local_4710,local_4714);
                            if (0 < iVar24) {
                              uVar25 = uVar25 + iVar24;
                              if (iVar35 <= (int)uVar25) goto LAB_0001afa4;
                              iVar13 = iVar35 - uVar25;
                              local_471c = iVar20 + uVar25;
                            }
                            iVar32 = uVar25 + 0xc9;
                            iVar24 = DAT_0001d55c + 0x1c6ec;
                            FUN_0030cea8(local_471c,iVar13,DAT_0001d560 + 0x1c6f8,
                                         DAT_0001d564 + 0x1c700,iVar24,local_4714);
                            if (iVar32 < iVar35) {
                              iVar13 = FUN_0030cea8(iVar20 + iVar32,iVar35 - iVar32,
                                                    DAT_0001d568 + 0x1c724,local_4700,iVar24,
                                                    local_4714);
                              iVar32 = iVar32 + iVar13;
joined_r0x0001bdfc:
                              if (iVar32 < iVar35) goto LAB_0001be00;
                            }
                            goto LAB_0001afa4;
                          }
                          iVar14 = DAT_0001d548 + 0x1c614;
                          iVar31 = DAT_0001d54c + 0x1c624;
                          iVar32 = FUN_0030cea8(local_471c,iVar13,DAT_0001d550 + 0x1c638,local_4710,
                                                iVar31,iVar24,iVar14);
                          if (0 < iVar32) {
                            uVar25 = uVar25 + iVar32;
                            if (iVar35 <= (int)uVar25) goto LAB_0001afa4;
                            iVar13 = iVar35 - uVar25;
                            local_471c = iVar20 + uVar25;
                          }
                          iVar32 = FUN_0030cea8(local_471c,iVar13,DAT_0001d554 + 0x1c678,local_4714,
                                                iVar31,iVar24,iVar14);
                          if (0 < iVar32) {
                            uVar25 = uVar25 + iVar32;
                            if (iVar35 <= (int)uVar25) goto LAB_0001afa4;
                            iVar13 = iVar35 - uVar25;
                            local_471c = iVar20 + uVar25;
                          }
                          iVar32 = FUN_0030cea8(local_471c,iVar13,DAT_0001d558 + 0x1c6b8,local_4700,
                                                iVar31,iVar24,iVar14);
                          iVar32 = iVar32 + uVar25;
                          iVar24 = iVar31;
                          if (iVar35 <= iVar32) goto LAB_0001afa4;
LAB_0001be00:
                          iVar14 = iVar35 - iVar32;
                          iVar31 = iVar20 + iVar32;
LAB_0001be0c:
                          if (*(int *)(DAT_0001b4ec + 0x1be1c) == 0) {
                            FUN_0030cea8(iVar31,iVar14,DAT_0001d618 + 0x1d33c,0,iVar24);
                          }
                          else {
                            iVar32 = iVar32 + 0x2b;
                            FUN_0030cea8(iVar31,iVar14,DAT_0001b4f0 + 0x1be34,
                                         *(int *)(DAT_0001b4ec + 0x1be1c),iVar24);
                            if (iVar35 <= iVar32) goto LAB_0001afa4;
                            FUN_0030cea8(iVar20 + iVar32,iVar35 - iVar32,DAT_0001b4f4 + 0x1be50,
                                         iVar20,iVar24);
                          }
                          iVar13 = iVar32 + 0x12;
                          if (iVar35 <= iVar13) goto LAB_0001afa4;
                          iVar31 = iVar35 - iVar13;
                          iVar14 = iVar20 + iVar13;
                          if (*(int *)(DAT_0001b4f8 + 0x1be70) != 0) {
                            uVar8 = *(uint *)(DAT_0001b4fc + 0x1be94);
                            uVar8 = uVar8 ^ uVar8 << 0xd;
                            uVar8 = uVar8 ^ uVar8 >> 0x11;
                            uVar8 = uVar8 ^ uVar8 << 5;
                            *(uint *)(DAT_0001b4fc + 0x1be94) = uVar8;
                            uVar8 = uVar8 * -0x55555555;
                            if (uVar8 < 0x55555556) {
                              iVar13 = iVar32 + 0x24;
                              FUN_0030cea8(iVar14,iVar31,DAT_0001d644 + 0x1d7c4,uVar8,iVar24);
                              if (iVar35 <= iVar13) goto LAB_0001afa4;
                              iVar31 = iVar35 - iVar13;
                              iVar14 = iVar20 + iVar13;
                            }
                          }
                          if ((puVar18 != (uint *)0x0) && ((char)*puVar18 != '\0')) {
                            iVar24 = FUN_0030cea8(iVar14,iVar31,DAT_0001d630 + 0x1d51c,puVar18);
                            if (0 < iVar24) {
                              iVar13 = iVar13 + iVar24;
                            }
                            if (iVar35 <= iVar13) goto LAB_0001afa4;
                            iVar31 = iVar35 - iVar13;
                            iVar14 = iVar20 + iVar13;
                          }
                          if ((puVar19 != (uint *)0x0) && ((char)*puVar19 != '\0')) {
                            iVar24 = FUN_0030cea8(iVar14,iVar31,DAT_0001d640 + 0x1d794,puVar19);
                            if (0 < iVar24) {
                              iVar13 = iVar13 + iVar24;
                            }
                            if (iVar35 <= iVar13) goto LAB_0001afa4;
                            iVar31 = iVar35 - iVar13;
                            iVar14 = iVar20 + iVar13;
                          }
                          if (local_4708 != 0) {
                            puVar19 = local_4500;
                            iVar24 = FUN_0030cea8(iVar14,iVar31,DAT_0001b500 + 0x1bf08,
                                                  DAT_0001b504 + 0x1bf0c,puVar19);
                            if (0 < iVar24) {
                              iVar13 = iVar13 + iVar24;
                            }
                            if (iVar13 < iVar35) {
                              FUN_0030cea8(iVar20 + iVar13,iVar35 - iVar13,DAT_0001b508 + 0x1bf34,
                                           iVar20,puVar19);
                              iVar13 = iVar13 + 2;
                              if ((iVar13 < iVar35) &&
                                 (iVar24 = local_4708 + iVar13, iVar24 < iVar35)) {
                                FUN_00331450(iVar20 + iVar13,&local_4600,local_4708);
                                goto LAB_0001afac;
                              }
                            }
                            goto LAB_0001afa4;
                          }
                          iVar24 = iVar13 + 2;
                          FUN_0030cea8(iVar14,iVar31,DAT_0001d628 + 0x1d4a0);
                          if (iVar35 <= iVar24) goto LAB_0001afa4;
                        }
                        else {
LAB_0001afa4:
                          iVar24 = 0xfff - uVar16;
                        }
LAB_0001afac:
                        iVar20 = DAT_0001b438;
                        uVar16 = iVar24 + puVar11[iVar39 + 0x5a6];
                        puVar11[iVar39 + 0x5a6] = uVar16;
                        puVar42[7] = puVar42[7] + 1;
                        *(int *)(iVar20 + 0x1afc4) = *(int *)(iVar20 + 0x1afc4) + 1;
                        uVar46 = FUN_00301fdc(local_4740,uStack_473c,0,0x3ff00000);
                        local_4728 = local_4728 + -1;
                      } while (local_4728 != 0);
                    }
                    if (0 < (int)uVar16) {
LAB_0001bc68:
                      puVar19 = puVar42 + 0x1a6;
                      uVar8 = puVar42[1];
                      iVar17 = 0;
                      if (uVar8 == 0) {
                        uVar8 = *puVar42;
                        iVar17 = 0;
                        do {
                          iVar24 = FUN_0033de44(uVar8,(int)puVar19 + iVar17,uVar16 - iVar17,0x4040);
                          if (iVar24 < 1) {
                            if ((iVar24 == 0) || (piVar29 = (int *)FUN_00304094(), *piVar29 != 0xb))
                            goto LAB_0001bce0;
                            local_4024 = 4;
                            local_4028 = uVar8;
                            iVar24 = FUN_0033a818(&local_4028,1,2000);
                            if (iVar24 < 1) goto LAB_0001bce0;
                          }
                          else {
                            iVar17 = iVar17 + iVar24;
                          }
                        } while (iVar17 < (int)uVar16);
                        uVar16 = puVar11[iVar39 + 0x5a6];
                        if (iVar17 < (int)uVar16) {
LAB_0001d318:
                          FUN_00331760(puVar19,(int)puVar19 + iVar17,uVar16 - iVar17);
                          uVar16 = puVar11[iVar39 + 0x5a6];
                        }
                      }
                      else {
LAB_0001bc80:
                        do {
                          iVar24 = FUN_0002ba98(uVar8,(int)puVar19 + iVar17,uVar16 - iVar17);
                          if (iVar24 < 1) {
                            iVar24 = FUN_0002f790(uVar8);
                            if (iVar24 == 3) {
                              local_4028 = thunk_FUN_0002a38c(uVar8);
                              local_4024 = 4;
                              iVar24 = FUN_0033a818(&local_4028,1,2000);
                              if (iVar24 < 1) goto LAB_0001bce0;
                              if ((int)uVar16 <= iVar17) break;
                              goto LAB_0001bc80;
                            }
                            if (iVar24 != 2) goto LAB_0001bce0;
                            local_4028 = thunk_FUN_0002a38c(uVar8);
                            local_4024 = 1;
                            iVar24 = FUN_0033a818(&local_4028,1,2000);
                            if (iVar24 < 1) goto LAB_0001bce0;
                          }
                          else {
                            iVar17 = iVar17 + iVar24;
                          }
                        } while (iVar17 < (int)uVar16);
                        uVar16 = puVar11[iVar39 + 0x5a6];
                        if (iVar17 < (int)uVar16) goto LAB_0001d318;
                      }
                      puVar11[iVar39 + 0x5a6] = uVar16 - iVar17;
                    }
                  }
                  else {
                    iVar17 = FUN_002edf1c(puVar42[2]);
                    if (iVar17 != 0) {
                      FUN_002f22b0(puVar42[2]);
                    }
                    iVar17 = FUN_00302908(local_4740,uStack_473c,0,0x3ff00000);
                    if (iVar17 != 0) {
                      pcVar15 = (char *)(DAT_0001b510 + 0x1c04c);
                      do {
                        uStack_473c = (undefined4)((ulonglong)uVar46 >> 0x20);
                        local_4740 = (undefined4)uVar46;
                        if (((int)puVar42[6] <= (int)puVar42[5]) ||
                           (uVar16 = puVar42[7], 99999 < (int)uVar16)) break;
                        local_42a8._0_4_ = local_42a8._0_4_ & 0xffffff00;
                        iVar17 = *(int *)(DAT_0001b570 + 0x1c300);
                        if (iVar17 < 0) {
                          local_4734 = *(undefined4 *)(DAT_0001d57c + 0x1cb28 + puVar42[0x8d] * 8);
                          local_4728 = *(undefined4 *)
                                        (DAT_0001d57c + 0x1cb28 + puVar42[0x8d] * 8 + 4);
                        }
                        else {
                          local_4734 = *(undefined4 *)(DAT_0001b574 + 0x1c314 + iVar17 * 8);
                          local_4728 = *(undefined4 *)(DAT_0001b574 + 0x1c314 + iVar17 * 8 + 4);
                        }
                        puVar19 = (uint *)(DAT_0001b578 + 0x1c334);
                        iVar17 = DAT_0001b57c + 0x1c340;
                        uVar8 = *puVar19 ^ *puVar19 << 0xd;
                        uVar8 = uVar8 ^ uVar8 >> 0x11;
                        uVar8 = uVar8 ^ uVar8 << 5;
                        *puVar19 = uVar8;
                        uVar40 = *(undefined4 *)(iVar17 + (uVar8 & 7) * 4);
                        if (bVar43) {
                          local_4500[0] = CONCAT22(local_4500[0]._2_2_,0x2f);
                          if ((local_4720 != 0) && (0 < (int)uVar16)) {
                            FUN_0030cea8(local_42a8,0x120,DAT_0001d584 + 0x1cbd0,local_4730);
                          }
                          FUN_0001a2e0(puVar42);
                          if ((local_42a8._0_4_ & 0xff) == 0) {
                            local_471c = DAT_0001d5a4 + 0x1cd38;
                            pppppppcVar30 = (char *******)0x0;
                            pppppppcVar34 = (char *******)0x0;
                            pcVar27 = (char *)0x0;
                          }
                          else {
                            pppppppcVar30 = (char *******)0x0;
                            pcVar27 = local_42a8;
                            local_471c = DAT_0001d588 + 0x1cc08;
                            pppppppcVar34 = (char *******)0x0;
                          }
                        }
                        else {
                          if (puVar42[0x8e] == 0) {
                            if (*(int *)(DAT_0001d580 + 0x1cb48) != 0) {
                              uVar8 = uVar8 ^ uVar8 << 0xd;
                              uVar8 = uVar8 ^ uVar8 >> 0x11;
                              uVar8 = uVar8 ^ uVar8 << 5;
                              *puVar19 = uVar8;
                              if (uVar8 * -0x55555555 < 0x55555556) {
                                uVar8 = uVar8 ^ uVar8 << 0xd;
                                uVar8 = uVar8 ^ uVar8 >> 0x11;
                                iVar17 = DAT_0001d5e8 + 0x1d094;
                                uVar8 = uVar8 ^ uVar8 << 5;
                                uVar16 = uVar8 ^ uVar8 << 0xd;
                                uVar16 = uVar16 ^ uVar16 >> 0x11;
                                uVar16 = uVar16 ^ uVar16 << 5;
                                *puVar19 = uVar16;
                                FUN_0030cea8(local_4500,0xc0,DAT_0001d5ec + 0x1d0c8,
                                             *(undefined4 *)
                                              (iVar17 + (uVar8 - (((uint)((ulonglong)uVar8 *
                                                                          0xcccccccd >> 0x20) &
                                                                  0xfffffffc) + uVar8 / 5)) * 4),
                                             uVar16);
                                goto joined_r0x0001cb8c;
                              }
                            }
                            FUN_0001a16c(local_4500);
                          }
                          else {
                            pcVar27 = pcVar15;
                            if (*pcVar15 == '\0') {
                              pcVar27 = (char *)(DAT_0001b580 + 0x1c38c);
                            }
                            FUN_0030cea8(local_4500,0xc0,DAT_0001b584 + 0x1c3a0,pcVar27);
                            puVar42[0x8e] = 0;
                          }
joined_r0x0001cb8c:
                          if ((local_4720 != 0) && (0 < (int)puVar42[7])) {
                            FUN_0030cea8(local_42a8,0x120,DAT_0001b588 + 0x1c3d8,local_4730);
                          }
                          if (*(int *)(DAT_0001b58c + 0x1c3e8) == 0) {
                            FUN_0001a2e0(puVar42);
                            pppppppcVar30 = (char *******)0x0;
                            pppppppcVar34 = pppppppcVar30;
                            if (local_42a8[0] == '\0') {
                              local_471c = DAT_0001d5bc + 0x1cdf4;
                              pcVar27 = (char *)0x0;
                            }
                            else {
                              pcVar27 = local_42a8;
                              local_471c = DAT_0001b590 + 0x1c420;
                            }
                          }
                          else {
                            uVar16 = *(uint *)(DAT_0001d5a8 + 0x1cd50);
                            uVar16 = uVar16 ^ uVar16 << 0xd;
                            uVar16 = uVar16 ^ uVar16 >> 0x11;
                            uVar16 = uVar16 ^ uVar16 << 5;
                            *(uint *)(DAT_0001d5a8 + 0x1cd50) = uVar16;
                            if (uVar16 * -0x55555555 < 0x55555556) {
                              uVar16 = uVar16 ^ uVar16 << 0xd;
                              uVar16 = uVar16 ^ uVar16 >> 0x11;
                              uVar16 = uVar16 ^ uVar16 << 5;
                              uVar8 = puVar11[iVar39 + 0x6cc] & 0xf;
                              puVar11[iVar39 + 0x6cc] = puVar11[iVar39 + 0x6cc] + 1;
                              iVar17 = DAT_0001d5c0 + 0x1ce54;
                              pppppppcVar30 = (char *******)(uVar16 % 0x18 + 0x18);
                              puVar42[uVar8 * 0x12 + 0x5ad] = (uint)pppppppcVar30;
                              pppppppcVar34 = (char *******)(puVar42 + uVar8 * 0x12 + 0x5ac);
                              puVar42[uVar8 * 0x12 + 0x5ac] = 0;
                              puVar36 = (undefined1 *)((int)puVar42 + uVar8 * 0x48 + 0x16b7);
                              do {
                                uVar16 = uVar16 ^ uVar16 << 0xd;
                                uVar16 = uVar16 ^ uVar16 >> 0x11;
                                puVar21 = puVar36 + (uVar8 * -0x48 - (int)puVar42) + -0x16b6;
                                uVar16 = uVar16 ^ uVar16 << 5;
                                puVar36 = puVar36 + 1;
                                *puVar36 = *(undefined1 *)(iVar17 + uVar16 % 0x24);
                              } while ((int)puVar21 < (int)pppppppcVar30);
                              *(uint *)(DAT_0001d5c4 + 0x1cecc) = uVar16;
                              FUN_0001a2e0(puVar42);
                              if ((local_42a8._0_4_ & 0xff) == 0) {
                                local_471c = DAT_0001d5f0 + 0x1d110;
                                pcVar27 = (char *)0x0;
                              }
                              else {
                                pcVar27 = local_42a8;
                                local_471c = DAT_0001d5c8 + 0x1cef8;
                              }
                            }
                            else {
                              FUN_0001a2e0(puVar42);
                              if ((local_42a8._0_4_ & 0xff) == 0) {
                                local_471c = DAT_0001d5f4 + 0x1d128;
                                pppppppcVar30 = (char *******)0x0;
                                pppppppcVar34 = (char *******)0x0;
                                pcVar27 = (char *)0x0;
                              }
                              else {
                                pppppppcVar30 = (char *******)0x0;
                                pcVar27 = local_42a8;
                                local_471c = DAT_0001d5ac + 0x1cda4;
                                pppppppcVar34 = (char *******)0x0;
                              }
                            }
                          }
                        }
                        local_4710 = puVar42 + 0x8f;
                        iVar17 = DAT_0001b594 + 0x1c438;
                        local_3bb0 = 0;
                        FUN_0030cea8(auStack_3e70,0xc0,iVar17,local_4500);
                        FUN_0030cea8(auStack_3db0,0x100,iVar17,local_4730);
                        FUN_0030cea8(auStack_3cb0,0x100,iVar17,local_4734);
                        FUN_00019494(&local_4028,DAT_0001b598 + 0x1c48c,local_471c);
                        FUN_00019494(&local_4028,DAT_0001b59c + 0x1c4a0,auStack_3db0);
                        FUN_00019494(&local_4028,DAT_0001b5a4 + 0x1c4b8,DAT_0001b5a0 + 0x1c4b4);
                        iVar17 = DAT_0001b5ac;
                        FUN_00019494(&local_4028,DAT_0001b5a8 + 0x1c4cc,auStack_3e70);
                        iVar17 = iVar17 + 0x1c4e8;
                        FUN_00019494(&local_4028,DAT_0001b5b0 + 0x1c4e4,local_4728);
                        FUN_00019494(&local_4028,DAT_0001b5b4 + 0x1c4fc,iVar17);
                        FUN_00019494(&local_4028,DAT_0001b5bc + 0x1c514,DAT_0001b5b8 + 0x1c510);
                        FUN_00019494(&local_4028,DAT_0001b5c4 + 0x1c52c,DAT_0001b5c0 + 0x1c528);
                        FUN_00019494(&local_4028,DAT_0001b5c8 + 0x1c540,auStack_3cb0);
                        FUN_00019494(&local_4028,DAT_0001b5d0 + 0x1c558,DAT_0001b5cc + 0x1c554);
                        FUN_00019494(&local_4028,DAT_0001b5d8 + 0x1c570,DAT_0001b5d4 + 0x1c56c);
                        if (pppppppcVar30 == (char *******)0x0) {
                          FUN_00019494(&local_4028,DAT_0001b5e0 + 0x1c590,DAT_0001b5dc + 0x1c58c);
                          FUN_00019494(&local_4028,DAT_0001b5e4 + 0x1c5a4,iVar17);
                          FUN_00019494(&local_4028,DAT_0001b5ec + 0x1c5bc,DAT_0001b5e8 + 0x1c5b8);
                          FUN_00019494(&local_4028,DAT_0001b5f4 + 0x1c5d4,DAT_0001b5f0 + 0x1c5d0);
                          FUN_00019494(&local_4028,DAT_0001d53c + 0x1c5e8,uVar40);
                          FUN_00019494(&local_4028,DAT_0001d544 + 0x1c600,DAT_0001d540 + 0x1c5fc);
                        }
                        else {
                          FUN_00019494(&local_4028,DAT_0001b518 + 0x1c080,DAT_0001b514 + 0x1c07c);
                          FUN_00019494(&local_4028,DAT_0001b51c + 0x1c094,iVar17);
                          FUN_00019494(&local_4028,DAT_0001b524 + 0x1c0ac,DAT_0001b520 + 0x1c0a8);
                          FUN_00019494(&local_4028,DAT_0001b52c + 0x1c0c4,DAT_0001b528 + 0x1c0c0);
                          FUN_00019494(&local_4028,DAT_0001b530 + 0x1c0d8,uVar40);
                          FUN_00019494(&local_4028,DAT_0001b538 + 0x1c0f0,DAT_0001b534 + 0x1c0ec);
                          FUN_00019494(&local_4028,DAT_0001b540 + 0x1c108,DAT_0001b53c + 0x1c104);
                          FUN_00019494(&local_4028,DAT_0001b548 + 0x1c120,DAT_0001b544 + 0x1c11c);
                        }
                        if (*(int *)(DAT_0001b54c + 0x1c12c) != 0) {
                          iVar17 = DAT_0001d598 + 0x1cccc;
                          FUN_00019494(&local_4028,DAT_0001d59c + 0x1ccd4,iVar17);
                          FUN_00019494(&local_4028,DAT_0001d5a0 + 0x1cce8,iVar17);
                        }
                        if ((*(int *)(DAT_0001b550 + 0x1c140) != 0) &&
                           (uVar16 = *(uint *)(DAT_0001b554 + 0x1c15c),
                           uVar16 = uVar16 ^ uVar16 << 0xd, uVar16 = uVar16 ^ uVar16 >> 0x11,
                           uVar16 = uVar16 ^ uVar16 << 5, *(uint *)(DAT_0001b554 + 0x1c15c) = uVar16
                           , uVar16 * -0x55555555 < 0x55555556)) {
                          FUN_00019494(&local_4028,DAT_0001d5b8 + 0x1cddc,DAT_0001d5b4 + 0x1cdd8);
                        }
                        if ((pcVar27 != (char *)0x0) && (*pcVar27 != '\0')) {
                          FUN_00019494(&local_4028,DAT_0001d5b0 + 0x1cdc0,pcVar27);
                        }
                        iVar17 = local_3bb0;
                        if ((char)puVar42[0x8f] != '\0') {
                          FUN_00019494(&local_4028,DAT_0001d58c + 0x1cc24,local_4710);
                          iVar17 = local_3bb0;
                        }
                        local_3bb0 = iVar17;
                        if (pppppppcVar30 != (char *******)0x0) {
                          puVar19 = puVar42 + 0x1a2;
                          FUN_0030cea8(puVar19,0x10,DAT_0001d590 + 0x1cc48,pppppppcVar30);
                          iVar17 = local_3bb0;
                          if (0 < local_3bb0) {
                            iVar24 = local_3bb0 * 5;
                            iVar20 = DAT_0001d594 + 0x1cc74;
                            puVar18 = &local_4028;
                            do {
                              if ((puVar18[2] == 0xe) &&
                                 (iVar35 = FUN_00331034(*puVar18,iVar20), iVar35 == 0)) {
                                puVar18[1] = (uint)puVar19;
                                uVar16 = FUN_00332210(puVar19);
                                puVar18[3] = uVar16 & 0xffff;
                              }
                              puVar18 = puVar18 + 5;
                            } while (puVar18 != &local_4028 + iVar24);
                          }
                        }
                        pppppppcVar30 = pppppppcVar34;
                        if (pppppppcVar34 != (char *******)0x0) {
                          pppppppcVar30 = (char *******)&local_4600;
                          local_45fc = DAT_0001b558 + 0x1c1c4;
                          local_4600 = pppppppcVar34;
                        }
                        iVar17 = FUN_002f61b4(puVar42[2],0,&local_4028,iVar17,pppppppcVar30,0);
                        if (iVar17 < 0) {
LAB_0001cd14:
                          puVar42[4] = 0;
                          break;
                        }
                        FUN_002f6594(puVar42[2],0x10,0,iVar17,DAT_0001b55c + 0x1c200);
                        if (*(int *)(DAT_0001b560 + 0x1c218) != 0) {
                          FUN_002f59b4(puVar42[2],0,iVar17,8);
                          iVar17 = FUN_002f22b0(puVar42[2]);
                          if (iVar17 != 0 && iVar17 != -0x1f8) goto LAB_0001cd14;
                        }
                        if (*(int *)(DAT_0001b564 + 0x1c22c) == 0) {
LAB_0001cb10:
                          uVar16 = puVar42[2];
                        }
                        else {
                          uVar16 = puVar42[2];
                          uVar8 = *(uint *)(DAT_0001b568 + 0x1c244);
                          uVar8 = uVar8 ^ uVar8 << 0xd;
                          uVar8 = uVar8 ^ uVar8 >> 0x11;
                          uVar8 = uVar8 ^ uVar8 << 5;
                          *(uint *)(DAT_0001b568 + 0x1c244) = uVar8;
                          if ((uVar8 & 7) == 0) {
                            FUN_002f58e4(uVar16,0);
                            FUN_002f22b0(puVar42[2]);
                            goto LAB_0001cb10;
                          }
                        }
                        piVar29 = (int *)(DAT_0001b56c + 0x1c26c);
                        puVar42[5] = puVar42[5] + 1;
                        puVar42[7] = puVar42[7] + 1;
                        *piVar29 = *piVar29 + 1;
                        iVar17 = FUN_002f22b0(uVar16);
                        if (iVar17 != 0 && iVar17 != -0x1f8) goto LAB_0001cd14;
                        uVar46 = FUN_00301fdc(local_4740,uStack_473c,0,0x3ff00000);
                        iVar17 = FUN_00302908((int)uVar46,(int)((ulonglong)uVar46 >> 0x20),0,
                                              0x3ff00000);
                      } while (iVar17 != 0);
                    }
                  }
                }
              }
              goto LAB_0001b6f4;
            }
          }
        }
LAB_0001d698:
        piVar29 = (int *)(DAT_0001d634 + 0x1d6b4);
        param_3 = puVar11 + local_46f4 * 0x6ce;
        puVar42 = puVar11;
        do {
          puVar19 = puVar42 + 0x6ce;
          *piVar29 = puVar42[8] + *piVar29;
          FUN_000197c8(puVar42);
          puVar42 = puVar19;
        } while (puVar19 != param_3);
        piVar29 = (int *)(DAT_0001d638 + 0x1d6e8);
        FUN_0032f02c(puVar11);
        if (*piVar29 != 0) {
          FUN_00035d30();
          *piVar29 = 0;
        }
        piVar29 = (int *)(DAT_0001d63c + 0x1d70c);
        if (*piVar29 != 0) {
          FUN_00032774();
          *piVar29 = 0;
        }
        bVar43 = bVar3;
        if (puVar6 == (uint *)0x0) {
          bVar43 = false;
        }
        if (bVar43) {
          iVar39 = 0;
          piVar29 = local_4690;
          do {
            iVar39 = iVar39 + 1;
            FUN_00309670(*piVar29,9);
            piVar29 = piVar29 + 1;
          } while (iVar39 < (int)puVar6);
          iVar39 = 0;
          piVar29 = local_4690;
          do {
            iVar39 = iVar39 + 1;
            FUN_0033914c(*piVar29,0);
            piVar29 = piVar29 + 1;
          } while (iVar39 < (int)puVar6);
          return;
        }
      }
    }
    if (bVar3) {
      return;
    }
LAB_0001d8c8:
    FUN_00337670(0);
LAB_0001d8d0:
    bVar3 = true;
    uVar5 = *(uint *)(DAT_0001d664 + 0x1d8e4);
    puVar6 = param_3;
  } while( true );
LAB_0001bce0:
  puVar42[4] = 0;
LAB_0001b6f4:
  iVar39 = iVar39 + 0x6ce;
  puVar42 = puVar42 + 0x6ce;
  if (local_46f4 * 0x6ce == iVar39) goto code_r0x0001b710;
  goto LAB_0001ade0;
code_r0x0001b710:
  iVar17 = 0;
  iVar39 = 0;
  puVar42 = puVar11;
  do {
    if (puVar42[4] == 0) {
      uVar16 = 1;
      iVar24 = iVar39;
    }
    else {
      uVar16 = puVar42[3];
      (&local_4600)[iVar39 * 2] = (char *******)*puVar42;
      *(undefined2 *)(&local_45fc + iVar39 * 2) = 1;
      if (((uVar16 != 0) && (puVar42[2] != 0)) && (iVar24 = FUN_002edf1c(), iVar24 != 0)) {
        *(ushort *)(&local_45fc + iVar39 * 2) = *(ushort *)(&local_45fc + iVar39 * 2) | 4;
      }
      iVar24 = iVar39 + 1;
      local_4690[iVar39 + 4] = iVar17;
      *(undefined2 *)((int)&local_45fc + iVar39 * 8 + 2) = 0;
      uVar16 = iVar39 - 0x1f;
      if (uVar16 != 0) {
        uVar16 = 1;
      }
    }
    iVar17 = iVar17 + 1;
    if (iVar17 < local_46f4) {
      uVar16 = uVar16 & 1;
    }
    else {
      uVar16 = 0;
    }
    puVar42 = puVar42 + 0x6ce;
    iVar39 = iVar24;
  } while (uVar16 != 0);
  uVar16 = *(uint *)(DAT_0001b4a0 + 0x1b7e0);
  uVar16 = uVar16 ^ uVar16 << 0xd;
  uVar16 = uVar16 ^ uVar16 >> 0x11;
  uVar16 = uVar16 ^ uVar16 << 5;
  *(uint *)(DAT_0001b4a0 + 0x1b7e0) = uVar16;
  FUN_00302600(0,0x408f4000,local_46d8,uStack_46d4);
  iVar39 = FUN_00302930();
  if (199 < iVar39) {
    iVar39 = 200;
  }
  if (iVar39 < 0x28) {
    iVar39 = 0x28;
  }
  uVar16 = (int)(short)iVar39 * (int)(short)((short)(uVar16 % 0x29) + 0x50);
  if ((int)uVar16 < 4000) {
    uVar8 = 0x28;
  }
  else {
    uVar8 = 0x51eb851f;
  }
  lVar44 = CONCAT44(uVar16,uVar8);
  if (3999 < (int)uVar16) {
    lVar44 = (ulonglong)uVar16 * (ulonglong)uVar8;
  }
  uVar8 = (uint)lVar44;
  if (3999 < (int)uVar16) {
    uVar8 = (uint)((ulonglong)lVar44 >> 0x25);
  }
  if (iVar24 == 0) {
    FUN_0033ce50(40000,0x29,uVar8);
  }
  else {
    pppppppcVar30 = (char *******)&local_4600;
    piVar37 = local_4690 + 3;
    FUN_0033a818(pppppppcVar30,iVar24);
    piVar29 = piVar37 + iVar24;
    iVar39 = DAT_0001b4a4 + 0x1b87c;
    iVar17 = DAT_0001b4a8 + 0x1b894;
    do {
      while( true ) {
        piVar37 = piVar37 + 1;
        puVar42 = puVar11 + *piVar37 * 0x6ce;
        if ((puVar42[4] != 0) && ((*(ushort *)((int)pppppppcVar30 + 6) & 0x19) != 0)) break;
LAB_0001b914:
        pppppppcVar30 = pppppppcVar30 + 2;
        if (piVar37 == piVar29) goto LAB_0001b9b0;
      }
      if (puVar42[1] != 0) {
        uVar16 = FUN_0002b3e4(puVar42[1],&local_4028,0x4000);
        if ((int)uVar16 < 1) {
          iVar24 = FUN_0002f790(puVar42[1],uVar16);
          if (1 < iVar24 - 2U) goto LAB_0001b990;
        }
        else {
LAB_0001b8b8:
          if ((puVar42[3] != 0) && (puVar42[2] != 0)) {
            iVar24 = thunk_FUN_002f2a44(puVar42[2],&local_4028,uVar16);
            if (-1 < iVar24) goto LAB_0001b8e4;
            goto LAB_0001b990;
          }
          uVar8 = puVar42[0x5ab];
          if (uVar8 < 0x11) {
            if (uVar8 != 0) {
              uVar25 = 0x27f - uVar8;
              goto LAB_0001cf74;
            }
            puVar10 = (undefined4 *)local_42a8;
            uVar25 = 0x27f;
          }
          else {
            uVar25 = 0x26f;
            uVar8 = 0x10;
LAB_0001cf74:
            FUN_00331450(local_42a8,puVar42 + 0x5a7,uVar8);
            puVar10 = (undefined4 *)((int)local_42a8 + uVar8);
          }
          local_4700 = puVar42 + 0x5a7;
          if (uVar16 <= uVar25) {
            uVar25 = uVar16;
          }
          uVar8 = uVar8 + uVar25;
          FUN_00331450(puVar10,&local_4028,uVar25);
          *(undefined1 *)((int)local_42a8 + uVar8) = 0;
          if (0xc < uVar8) {
            iVar24 = 0;
            pbVar33 = local_429f;
            do {
              iVar20 = FUN_00331034(pbVar33 + -9,iVar39,7);
              pbVar2 = pbVar33;
              if ((((iVar20 == 0) && ((*pbVar33 - 0x30 & 0xff) < 10)) &&
                  ((pbVar33[1] - 0x30 & 0xff) < 10)) && ((pbVar33[2] - 0x30 & 0xff) < 10)) {
                FUN_000192d4(puVar42,(short)(*pbVar33 - 0x30) * 100 + (pbVar33[1] - 0x30) * 10 +
                                     (pbVar33[2] - 0x30));
              }
              do {
                iVar24 = iVar24 + 1;
                if (iVar24 == uVar8 - 0xc) goto LAB_0001c834;
                pbVar33 = pbVar2 + 1;
                pbVar1 = pbVar2 + -9;
                pbVar2 = pbVar33;
              } while (*pbVar1 != 10);
            } while( true );
          }
LAB_0001c834:
          puVar41 = (undefined4 *)(DAT_0001d56c + 0x1c850);
          uVar16 = 0xd;
          puVar10 = (undefined4 *)(DAT_0001d56c + 0x1c85c);
          while( true ) {
            uVar40 = *puVar41;
            if (uVar16 <= uVar8) {
              puVar38 = (undefined4 *)local_42a8;
              do {
                iVar24 = FUN_00332270(puVar38,uVar40,uVar16);
                if (iVar24 == 0) {
                  piVar9 = (int *)(DAT_0001d570 + 0x1c8b8);
                  puVar42[0xe] = 1;
                  *piVar9 = *piVar9 + 1;
                  uVar47 = FUN_003342d0();
                  uVar16 = (uint)uVar47 + 0x14;
                  uVar25 = *(uint *)(DAT_0001d574 + 0x1c8e4);
                  uVar25 = uVar25 ^ uVar25 << 0xd;
                  uVar25 = uVar25 ^ uVar25 >> 0x11;
                  uVar25 = uVar25 ^ uVar25 << 5;
                  *(uint *)(DAT_0001d574 + 0x1c8e4) = uVar25;
                  uVar25 = uVar25 % 0x14;
                  puVar42[0x10] = uVar16 + uVar25;
                  puVar42[0x11] =
                       (int)((ulonglong)uVar47 >> 0x20) + (uint)(0xffffffeb < (uint)uVar47) +
                       (uint)CARRY4(uVar16,uVar25);
                  goto LAB_0001c918;
                }
                puVar38 = (undefined4 *)((int)puVar38 + 1);
              } while (puVar38 != (undefined4 *)((int)local_42a8 + (uVar8 - uVar16) + 1));
            }
            puVar41 = puVar41 + 1;
            if (puVar41 == puVar10) break;
            uVar16 = FUN_00332210(*puVar41);
          }
LAB_0001c918:
          if (0xc < uVar8) {
            uVar16 = 0xc;
            do {
              iVar24 = FUN_00332270(auStack_42b4 + uVar16,iVar17,0xc);
              if (iVar24 == 0) {
                uVar16 = FUN_0030bd64((int)local_42a8 + uVar16,0,10);
                if (uVar16 - 1 < 0x78) {
                  uVar47 = FUN_003342d0(0);
                  puVar42[0xc] = uVar16 + (uint)uVar47;
                  puVar42[0xd] = (int)((ulonglong)uVar47 >> 0x20) + ((int)uVar16 >> 0x1f) +
                                 (uint)CARRY4(uVar16,(uint)uVar47);
                }
                break;
              }
              uVar16 = uVar16 + 1;
            } while (uVar8 != uVar16);
            if (0x10 < uVar8) {
              uVar26 = puVar42[0x8d];
              iVar24 = DAT_0001d578 + 0x1c9a0;
              uVar25 = 10;
              uVar16 = 0;
              do {
                iVar20 = FUN_00332270((int)local_42a8 + uVar16,iVar24,10);
                if (iVar20 == 0) {
                  if ((int)uVar8 <= (int)uVar25) break;
                  pcVar28 = (char *)((int)local_42a8 + uVar25);
                  while (*pcVar28 == '\t' || *pcVar28 == ' ') {
                    uVar25 = uVar25 + 1;
                    pcVar28 = pcVar28 + 1;
                    if (uVar8 == uVar25) goto LAB_0001caa0;
                  }
                  if ((int)uVar8 <= (int)uVar25) break;
                  pcVar15 = (char *)((int)local_42a8 + uVar25);
                  pcVar28 = pcVar15;
                  uVar16 = uVar25;
                  do {
                    cVar22 = *pcVar28;
                    if (cVar22 == ';' || (cVar22 == '\n' || cVar22 == '\r')) {
                      if ((int)uVar16 <= (int)uVar25) goto LAB_0001ca98;
                      break;
                    }
                    uVar16 = uVar16 + 1;
                    pcVar28 = pcVar28 + 1;
                  } while (uVar8 != uVar16);
                  iVar20 = uVar16 - uVar25;
                  if (0x256 < iVar20) {
                    iVar20 = 599;
                  }
                  FUN_00331450(local_4500,pcVar15,iVar20);
                  *(undefined1 *)((int)local_4500 + iVar20) = 0;
                  if ((((char)local_4500[0] != '\0') &&
                      (FUN_000194f8(local_4500), *(int *)(DAT_0001d60c + 0x1d270) < 0)) &&
                     ((iVar20 = FUN_00332270(local_4500,DAT_0001d610 + 0x1d28c,0xc), iVar20 == 0 ||
                      (iVar20 = FUN_00332270(local_4500,DAT_0001d66c + 0x1d914,7), iVar20 == 0)))) {
                    *(uint *)(DAT_0001d614 + 0x1d2a4) = uVar26;
                  }
LAB_0001ca98:
                  if ((int)uVar8 <= (int)uVar16) break;
                }
                uVar25 = uVar16 + 0xb;
                uVar16 = uVar16 + 1;
              } while (uVar25 < uVar8);
            }
          }
LAB_0001caa0:
          uVar16 = uVar8;
          if (0xf < uVar8) {
            uVar16 = 0x10;
          }
          FUN_00331450(local_4700,(int)local_42a8 + (uVar8 - uVar16),uVar16);
          puVar42[0x5ab] = uVar16;
        }
LAB_0001b8e4:
        if ((puVar42[3] != 0) && (puVar42[2] != 0)) {
          if (puVar42[5] == 0) {
            iVar24 = FUN_002edecc();
            if (((iVar24 == 0) && (iVar24 = FUN_002edf1c(puVar42[2]), iVar24 == 0)) &&
               (0x1e < uVar5 - puVar42[10])) goto LAB_0001b990;
            if ((puVar42[3] == 0) || (puVar42[2] == 0)) goto LAB_0001b914;
            iVar24 = FUN_002edf1c();
          }
          else {
            iVar24 = FUN_002edf1c();
          }
          if (iVar24 != 0) {
            FUN_002f22b0(puVar42[2]);
          }
        }
        goto LAB_0001b914;
      }
      uVar16 = FUN_0033daac(puVar11[*piVar37 * 0x6ce],&local_4028,0x4000,0x40);
      if (uVar16 != 0) {
        if (-1 < (int)uVar16) goto LAB_0001b8b8;
        piVar9 = (int *)FUN_00304094();
        if (*piVar9 == 0xb) goto LAB_0001b8e4;
      }
LAB_0001b990:
      pppppppcVar30 = pppppppcVar30 + 2;
      FUN_000197c8(puVar42);
    } while (piVar37 != piVar29);
  }
LAB_0001b9b0:
  iVar39 = *(int *)(DAT_0001b4ac + 0x1b9c4);
  bVar43 = false;
  puVar42 = puVar11;
  do {
    if ((puVar42[4] == 0) && (uVar5 = puVar42[8], 0 < (int)uVar5)) {
      puVar42[8] = 0;
      iVar39 = iVar39 + uVar5;
      bVar43 = true;
    }
    puVar42 = puVar42 + 0x6ce;
  } while (puVar42 != puVar11 + local_46f4 * 0x6ce);
  if (bVar43) {
    *(int *)(DAT_0001b4b0 + 0x1ba04) = iVar39;
  }
  iVar39 = 0;
  puVar42 = puVar11;
  do {
    puVar19 = puVar42 + 4;
    puVar42 = puVar42 + 0x6ce;
    if (*puVar19 != 0) {
      iVar39 = iVar39 + 1;
    }
  } while (puVar42 != puVar11 + local_46f4 * 0x6ce);
  if (iVar39 == 0) {
    uVar5 = FUN_003342d0();
    if (uVar4 <= uVar5) goto LAB_0001d698;
    FUN_0033ce50(300000);
  }
  uVar47 = FUN_003342d0(0);
  if ((int)(uint)((uint)uVar47 - local_46a4 < 0x1f) <=
      (int)((int)((ulonglong)uVar47 >> 0x20) - (local_46a0 + (uint)((uint)uVar47 < local_46a4)))) {
    uVar45 = FUN_003342d0(0);
    do {
      iVar39 = FUN_0033914c(0xffffffff,0,1);
    } while (0 < iVar39);
  }
  iVar39 = iVar7;
  if (*(int *)(DAT_0001b4b4 + 0x1ba80) != 0) goto LAB_0001d698;
  goto LAB_0001a820;
}
