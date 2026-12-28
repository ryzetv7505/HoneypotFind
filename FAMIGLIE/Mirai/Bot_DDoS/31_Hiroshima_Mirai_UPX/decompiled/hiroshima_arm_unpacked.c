/*
 * Decompilato con Ghidra 11.4.3
 * Programma: hiroshima_arm_unpacked
 * Architettura: ARM:LE:32:v8
 * Filtro funzioni: .*
 */

// ---- FUN_00008094 @ 00008094 ----

void FUN_00008094(void)

{
  FUN_00008130();
  FUN_00021858();
  return;
}

// ---- FUN_000080b0 @ 000080b0 ----

void FUN_000080b0(void)

{
  char *pcVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  piVar2 = DAT_0000811c;
  pcVar1 = DAT_00008118;
  if (*DAT_00008118 != '\0') {
    return;
  }
  puVar4 = (undefined4 *)*DAT_0000811c;
  pcVar3 = (code *)*puVar4;
  while (pcVar3 != (code *)0x0) {
    *piVar2 = (int)(puVar4 + 1);
    (*pcVar3)();
    puVar4 = (undefined4 *)*piVar2;
    pcVar3 = (code *)*puVar4;
  }
  if (DAT_00008120 != (code *)0x0) {
    (*DAT_00008120)(DAT_00008124);
  }
  *pcVar1 = '\x01';
  return;
}

// ---- FUN_00008130 @ 00008130 ----

void FUN_00008130(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
  if (DAT_00008174 != (code *)0x0) {
    (*DAT_00008174)(DAT_00008178,DAT_0000817c);
  }
  if (*DAT_00008180 != 0) {
    if (DAT_00008184 != (code *)0x0) {
      (*DAT_00008184)();
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    return;
  }
  return;
}

// ---- entry @ 00008190 ----

int entry(undefined4 param_1)

{
  code *pcVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined4 *extraout_r2;
  uint uVar10;
  uint extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint *puVar13;
  uint uVar14;
  uint unaff_r9;
  undefined1 *puVar15;
  undefined1 uVar16;
  bool bVar17;
  undefined8 uVar18;
  int in_stack_00000000;
  undefined1 *in_stack_00000004;
  undefined1 auStack_80 [52];
  int local_4c;
  int local_24;
  int local_1c;
  int local_14;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar3 = DAT_0001d3e0;
  pcVar2 = DAT_000081c8;
  pcVar1 = DAT_000081c4;
  local_8 = DAT_000081c0;
  puVar15 = auStack_80;
  *(undefined1 ***)DAT_0001d3dc = &stack0x00000004;
  puVar6 = DAT_0001d3e4;
  *piVar3 = (int)(&stack0x00000008 + in_stack_00000000 * 4);
  *puVar6 = param_1;
  if (&stack0x00000008 + in_stack_00000000 * 4 == in_stack_00000004) {
    *piVar3 = (int)(&stack0x00000004 + in_stack_00000000);
  }
  local_4 = param_1;
  FUN_0001b2d0(auStack_80,0,0x78);
  puVar9 = (uint *)*piVar3;
  do {
    puVar13 = puVar9 + 1;
    uVar10 = *puVar9;
    puVar9 = puVar13;
  } while (uVar10 != 0);
  for (; uVar10 = *puVar13, uVar10 != 0; puVar13 = puVar13 + 2) {
    if (uVar10 < 0xf) {
      thunk_FUN_0001f8a0(auStack_80 + uVar10 * 8,puVar13,8);
    }
  }
  FUN_000204e4(auStack_80);
  FUN_0001d168();
  if (local_4c == 0) {
    local_4c = 0x1000;
  }
  *DAT_0001d3e8 = local_4c;
  if (local_24 == -1) {
    iVar4 = FUN_0001d81c();
    iVar5 = FUN_0001d7c4();
    if (iVar4 == iVar5) {
      iVar4 = FUN_0001d7f0();
      iVar5 = FUN_0001d798();
      if (iVar4 == iVar5) goto LAB_0001d2b8;
    }
LAB_0001d2e0:
    FUN_0001d130(0,0x8000);
    FUN_0001d130(1,DAT_0001d3ec);
    FUN_0001d130(2,DAT_0001d3ec);
  }
  else {
LAB_0001d2b8:
    if ((local_24 != -1) && ((local_24 != local_1c || (local_14 != local_c)))) goto LAB_0001d2e0;
  }
  iVar4 = DAT_0001d3f4 - DAT_0001d3f0;
  *DAT_0001d3f8 = in_stack_00000004;
  *DAT_0001d3fc = local_8;
  for (uVar10 = 0; uVar10 < (uint)(iVar4 >> 2); uVar10 = uVar10 + 1) {
    (**(code **)(DAT_0001d3f0 + uVar10 * 4))();
  }
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
  }
  uVar10 = DAT_0001d400 - DAT_0001d404 >> 2;
  for (uVar14 = 0; uVar14 < uVar10; uVar14 = uVar14 + 1) {
    (**(code **)(DAT_0001d404 + uVar14 * 4))();
  }
  if (DAT_0001d408 != (code *)0x0) {
    puVar6 = (undefined4 *)(*DAT_0001d408)();
    *puVar6 = 0;
  }
  uVar16 = DAT_0001d40c == (code *)0x0;
  if (!(bool)uVar16) {
    puVar6 = (undefined4 *)(*DAT_0001d40c)();
    *puVar6 = 0;
  }
  (*pcVar1)(in_stack_00000000,&stack0x00000004,*DAT_0001d3e0);
  uVar18 = FUN_0001ce80();
  puVar12 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  uVar7 = (uint)uVar18;
  puVar6 = extraout_r2;
  if ((bool)uVar16) {
    puVar6 = (undefined4 *)
             (extraout_r3 & (uVar7 & extraout_r3 & uVar14 << (unaff_r9 & 0xff)) << (unaff_r9 & 0xff)
             );
    puVar15 = (undefined1 *)((uint)puVar6 & uVar7);
  }
  *(undefined4 **)(puVar15 + -4) = &DAT_0001d3dc;
  *(undefined1 ***)(puVar15 + -8) = &stack0x00000004;
  *(uint *)(puVar15 + -0xc) = uVar10;
  *(uint *)(puVar15 + -0x10) = uVar14;
  if (puVar12 != (undefined4 *)0x0) {
    *(undefined4 *)(puVar15 + -0x9c) = *puVar12;
    thunk_FUN_0001f8a0(puVar15 + -0x90,puVar12 + 1,0x80);
    uVar10 = puVar12[0x21];
    bVar17 = (uVar10 & 0x4000000) != 0;
    uVar11 = extraout_r3_00;
    if (bVar17) {
      uVar11 = puVar12[0x22];
    }
    *(uint *)(puVar15 + -0x98) = uVar10;
    if (bVar17) {
      *(undefined4 *)(puVar15 + -0x94) = uVar11;
    }
    else {
      uVar11 = DAT_0001d4f0;
      if ((uVar10 & 4) != 0) {
        uVar11 = DAT_0001d4ec;
      }
      *(undefined4 *)(puVar15 + -0x94) = uVar11;
      *(uint *)(puVar15 + -0x98) = uVar10 | 0x4000000;
    }
    if (puVar12 != (undefined4 *)0x0) {
      puVar8 = puVar15 + -0x9c;
      goto LAB_0001d484;
    }
  }
  puVar8 = (undefined1 *)0x0;
LAB_0001d484:
  iVar4 = FUN_0001d4fc(uVar7,puVar8);
  puVar12 = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x1;
  }
  if (iVar4 < 0) {
    puVar12 = (undefined4 *)0x0;
  }
  if (puVar12 != (undefined4 *)0x0) {
    *puVar6 = *(undefined4 *)(puVar15 + -0x128);
    thunk_FUN_0001f8a0(puVar6 + 1,puVar15 + -0x11c,0x80);
    puVar6[0x22] = *(undefined4 *)(puVar15 + -0x120);
    puVar6[0x21] = *(undefined4 *)(puVar15 + -0x124);
  }
  return iVar4;
}

// ---- FUN_000081cc @ 000081cc ----
void FUN_000081cc(undefined1 param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int *piVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  undefined4 *puVar23;
  bool bVar24;
  undefined1 *local_5188;
  undefined4 *local_5180;
  int local_5160;
  byte abStack_514a [10242];
  undefined1 auStack_2948 [10240];
  uint auStack_148 [32];
  uint auStack_c8 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  iVar3 = FUN_0000a164(param_3,param_4,0x15,0);
  iVar4 = FUN_0000a164(param_3,param_4,0x14,DAT_00008dec);
  iVar5 = FUN_0000a164(param_3,param_4,8,0);
  iVar6 = FUN_0000a164(param_3,param_4,0x16,DAT_00008dbc);
  iVar7 = FUN_0000a604(param_3,param_4,0x18,1);
  uVar2 = FUN_0000a604(param_3,param_4,7,0x50);
  pbVar14 = abStack_514a + 1;
  FUN_0001b2d0(pbVar14,0,0x2801);
  if ((((iVar6 == 0 || iVar5 == 0) || (iVar8 = FUN_000183ec(iVar6), 0xff < iVar8)) ||
      (iVar8 = FUN_000183ec(iVar5), 0x7f < iVar8)) || (iVar8 = FUN_000183ec(iVar4), 9 < iVar8)) {
    return;
  }
  local_28 = 0;
  while (iVar8 = FUN_000183ec(iVar4), local_28 < iVar8) {
    if (*(byte *)(iVar4 + local_28) - 0x61 < 0x1a) {
      *(byte *)(iVar4 + local_28) = *(byte *)(iVar4 + local_28) - 0x20;
    }
    local_28 = local_28 + 1;
  }
  FUN_00017668(0x31);
  FUN_00017668(0x32);
  FUN_00017668(0x33);
  FUN_00017668(0x34);
  FUN_00017668(0x35);
  FUN_00017668(0x36);
  FUN_00017668(0x37);
  FUN_00017668(0x38);
  FUN_00017668(0x39);
  FUN_00017668(0x3a);
  if (499 < iVar7) {
    iVar7 = 500;
  }
  FUN_00017668(0x3b);
  puVar9 = (undefined4 *)FUN_0001bfbc(iVar7,0xc44);
  if (0 < iVar7) {
    iVar8 = 0;
    puVar19 = puVar9;
    do {
      *puVar19 = 0xffffffff;
      *(undefined1 *)(puVar19 + 1) = 0;
      iVar10 = FUN_00018b74(iVar8,param_1);
      iVar10 = iVar10 * 0x18 + param_2;
      puVar23 = puVar19 + 0x85;
      puVar19[4] = *(undefined4 *)(iVar10 + 0x10);
      FUN_00018414(puVar23,iVar6);
      if (*(char *)(puVar19 + 0x85) != '/') {
        uVar11 = FUN_000183ec(puVar23);
        thunk_FUN_0001f8a0((int)puVar19 + 0x215,puVar23,uVar11);
        *(undefined1 *)(puVar19 + 0x85) = 0x2f;
      }
      FUN_00018414(puVar19 + 0x168,iVar4);
      FUN_00018414((int)puVar19 + 0x597,iVar4);
      FUN_00018414((int)puVar19 + 0x315,iVar5);
      if (*(byte *)(iVar10 + 0x14) < 0x20) {
        uVar17 = *(uint *)(iVar10 + 0x10);
        uVar12 = FUN_00014f34();
        uVar12 = ((uVar17 & 0xff0000) >> 8 | uVar17 >> 0x18 |
                 uVar17 << 0x18 | (uVar17 & 0xff00) << 8) + (uVar12 >> *(sbyte *)(iVar10 + 0x14));
        puVar19[4] = (uVar12 & 0xff0000) >> 8 | uVar12 >> 0x18 |
                     uVar12 * 0x1000000 | (uVar12 & 0xff00) << 8;
      }
      uVar11 = FUN_00014f34();
      uVar11 = FUN_00018aa8(uVar11,0xf);
      switch(uVar11) {
      case 0:
        FUN_00017668(0x3c);
        uVar11 = FUN_00017584(0x3c,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x3c);
        break;
      case 1:
        FUN_00017668(0x3d);
        uVar11 = FUN_00017584(0x3d,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x3d);
        break;
      case 2:
        FUN_00017668(0x3e);
        uVar11 = FUN_00017584(0x3e,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x3e);
        break;
      case 3:
        FUN_00017668(0x3f);
        uVar11 = FUN_00017584(0x3f,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x3f);
        break;
      case 4:
        FUN_00017668(0x40);
        uVar11 = FUN_00017584(0x40,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x40);
        break;
      case 5:
        FUN_00017668(0x41);
        uVar11 = FUN_00017584(0x41,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x41);
        break;
      case 6:
        FUN_00017668(0x42);
        uVar11 = FUN_00017584(0x42,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x42);
        break;
      case 7:
        FUN_00017668(0x43);
        uVar11 = FUN_00017584(0x43,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x43);
        break;
      case 8:
        FUN_00017668(0x44);
        uVar11 = FUN_00017584(0x44,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x44);
        break;
      case 9:
        FUN_00017668(0x45);
        uVar11 = FUN_00017584(0x45,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x45);
        break;
      case 10:
        FUN_00017668(0x46);
        uVar11 = FUN_00017584(0x46,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x46);
        break;
      case 0xb:
        FUN_00017668(0x47);
        uVar11 = FUN_00017584(0x47,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x47);
        break;
      case 0xc:
        FUN_00017668(0x48);
        uVar11 = FUN_00017584(0x48,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x48);
        break;
      case 0xd:
        FUN_00017668(0x49);
        uVar11 = FUN_00017584(0x49,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x49);
        break;
      case 0xe:
        FUN_00017668(0x4a);
        uVar11 = FUN_00017584(0x4a,0);
        FUN_00018414(puVar19 + 5,uVar11);
        FUN_000175b0(0x4a);
      }
      FUN_00018414(puVar23,iVar6);
      iVar8 = iVar8 + 1;
      puVar19 = puVar19 + 0x311;
    } while (iVar7 != iVar8);
  }
LAB_00008550:
  do {
    do {
      do {
        local_5180 = puVar9 + 0x16c;
        local_5188 = auStack_2948;
        iVar5 = FUN_00019090(0);
        iVar4 = 0;
        do {
          iVar6 = iVar4 + 4;
          *(undefined4 *)((int)auStack_c8 + iVar4) = 0;
          iVar4 = iVar6;
        } while (iVar6 != 0x80);
        iVar4 = 0;
        do {
          iVar6 = iVar4 + 4;
          *(undefined4 *)((int)auStack_148 + iVar4) = 0;
          iVar4 = iVar6;
        } while (iVar6 != 0x80);
      } while (iVar7 < 1);
      iVar8 = 0;
      iVar6 = 0;
      iVar4 = (int)puVar9 + 0x597;
      puVar19 = puVar9;
      do {
        while (cVar1 = *(char *)(iVar4 + -0x593), cVar1 != '\x01') {
          if (cVar1 == '\0') goto LAB_0000868c;
          if (cVar1 == '\x02') {
            if ((uint)(iVar5 - *(int *)(iVar4 + -0x58f)) < 0x1f) {
              uVar12 = *(uint *)(iVar4 + -0x597);
              goto LAB_00008778;
            }
LAB_00008640:
            *(undefined1 *)(iVar4 + -0x593) = 0;
            FUN_00018d20(*(undefined4 *)(iVar4 + -0x597));
            *(undefined4 *)(iVar4 + -0x597) = 0xffffffff;
          }
          else {
            if (cVar1 == '\x04') goto LAB_00008934;
            if (cVar1 == '\x06') {
              uVar12 = *(uint *)(iVar4 + -0x597);
              puVar16 = &stack0xffffffdc + (uVar12 >> 5) * 4;
            }
            else if (cVar1 == '\a') {
              uVar12 = *(uint *)(iVar4 + -0x597);
              puVar16 = &stack0xffffffdc + (uVar12 >> 5) * 4;
            }
            else {
              if (cVar1 != '\n') {
                if (cVar1 != '\v') goto LAB_00008640;
                *(undefined1 *)(iVar4 + -0x593) = 0;
                FUN_00018d20(*(undefined4 *)(iVar4 + -0x597));
                *(undefined4 *)(iVar4 + -0x597) = 0xffffffff;
                goto LAB_00008658;
              }
              uVar12 = *(uint *)(iVar4 + -0x597);
              puVar16 = &stack0xffffffdc + (uVar12 >> 5) * 4;
            }
            *(uint *)(puVar16 + -0xa4) = *(uint *)(puVar16 + -0xa4) | 1 << (uVar12 & 0x1f);
            if (iVar8 < (int)uVar12) {
              iVar8 = uVar12 + 1;
              goto LAB_00008794;
            }
          }
LAB_00008658:
          iVar6 = iVar6 + 1;
          puVar19 = puVar19 + 0x311;
          iVar4 = iVar4 + 0xc44;
          if (iVar7 == iVar6) goto LAB_000087b4;
        }
        iVar10 = *(int *)(iVar4 + 0x19);
        bVar24 = iVar10 != 0;
        if (bVar24) {
          iVar10 = 4;
        }
        if (!bVar24) {
          *(char *)(iVar4 + -0x593) = (char)iVar10;
LAB_0000868c:
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          if (*(int *)(iVar4 + -0x597) != -1) {
            FUN_00018d20();
          }
          iVar10 = FUN_0001bcd0(2,1,0);
          *(int *)(iVar4 + -0x597) = iVar10;
          if (iVar10 != -1) {
            uVar12 = FUN_00018c5c(iVar10,3,0);
            FUN_00018c5c(iVar10,4,uVar12 | 0x800);
            local_28 = 0xffff;
            FUN_0001bca0(*(undefined4 *)(iVar4 + -0x597),0,8,&local_28,4);
            local_44 = *(undefined4 *)(iVar4 + -0x587);
            *(undefined1 *)(iVar4 + -0x593) = 2;
            local_48 = CONCAT13((char)uVar2,CONCAT12((char)((ushort)uVar2 >> 8),2));
            *(int *)(iVar4 + -0x58f) = iVar5;
            FUN_0001bb2c(*(undefined4 *)(iVar4 + -0x597),&local_48,0x10);
            uVar12 = *(uint *)(iVar4 + -0x597);
LAB_00008778:
            auStack_148[uVar12 >> 5] = auStack_148[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
            if (iVar8 < (int)uVar12) {
              iVar8 = uVar12 + 1;
              goto LAB_00008794;
            }
          }
          goto LAB_00008658;
        }
        *(char *)(iVar4 + -0x593) = (char)iVar10;
LAB_00008934:
        *(undefined4 *)(iVar4 + 0x21) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x15) = 0;
        FUN_0001848c(puVar19 + 0x211,0x400);
        *(undefined4 *)(iVar4 + 0x2a9) = 0;
        FUN_0001848c(local_5188,0x2800);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,iVar4);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dc0);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,puVar19 + 0x85);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dc4);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,puVar19 + 5);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dc8);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,(int)puVar19 + 0x315);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        FUN_00017668(0x2d);
        iVar10 = FUN_000183ec(local_5188);
        uVar11 = FUN_00017584(0x2d,0);
        FUN_00018414(local_5188 + iVar10,uVar11);
        FUN_000175b0(0x2d);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        FUN_00017668(0x2e);
        iVar10 = FUN_000183ec(local_5188);
        uVar11 = FUN_00017584(0x2e,0);
        FUN_00018414(local_5188 + iVar10,uVar11);
        FUN_000175b0(0x2e);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        FUN_00017668(0x2f);
        iVar10 = FUN_000183ec(local_5188);
        uVar11 = FUN_00017584(0x2f,0);
        FUN_00018414(local_5188 + iVar10,uVar11);
        FUN_000175b0(0x2f);
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        if (iVar3 != 0) {
          FUN_00017668(0x30);
          iVar10 = FUN_000183ec(local_5188);
          uVar11 = FUN_00017584(0x30,0);
          FUN_00018414(local_5188 + iVar10,uVar11);
          FUN_000175b0(0x30);
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
          iVar10 = FUN_000183ec(local_5188);
          uVar11 = FUN_00017584(0x35,0);
          FUN_00018414(local_5188 + iVar10,uVar11);
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,DAT_00008dc0);
          uVar11 = FUN_000183ec(iVar3);
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018880(uVar11,10,local_5188 + iVar10);
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        }
        if (0 < *(int *)(iVar4 + 0x25)) {
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,DAT_00008dcc);
          local_28 = 0;
          if (0 < *(int *)(iVar4 + 0x25)) {
            do {
              iVar10 = FUN_000183ec(local_5188);
              FUN_00018414(local_5188 + iVar10,puVar19 + local_28 * 0x20 + 0x170);
              iVar10 = FUN_000183ec(local_5188);
              FUN_00018414(local_5188 + iVar10,DAT_00008dd0);
              local_28 = local_28 + 1;
            } while (local_28 < *(int *)(iVar4 + 0x25));
          }
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        }
        iVar10 = FUN_000183ec(local_5188);
        FUN_00018414(local_5188 + iVar10,DAT_00008dd8);
        if (iVar3 != 0) {
          iVar10 = FUN_000183ec(local_5188);
          FUN_00018414(local_5188 + iVar10,iVar3);
        }
        iVar10 = FUN_0001876c(iVar4,puVar19 + 0x168);
        if (iVar10 == 0) {
          FUN_00018414(iVar4,puVar19 + 0x168);
        }
        uVar18 = *(undefined4 *)(iVar4 + -0x597);
        uVar11 = FUN_000183ec(local_5188);
        FUN_0001bc40(uVar18,local_5188,uVar11,0x4000);
        uVar12 = *(uint *)(iVar4 + -0x597);
        auStack_c8[uVar12 >> 5] = auStack_c8[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
        *(int *)(iVar4 + -0x58b) = iVar5;
        *(undefined1 *)(iVar4 + -0x593) = 6;
        if ((int)uVar12 <= iVar8) goto LAB_00008658;
        iVar8 = uVar12 + 1;
LAB_00008794:
        iVar6 = iVar6 + 1;
        puVar19 = puVar19 + 0x311;
        iVar4 = iVar4 + 0xc44;
      } while (iVar7 != iVar6);
LAB_000087b4:
    } while (iVar8 == 0);
    local_38 = 1;
    local_34 = 0;
    iVar4 = FUN_00018f90(iVar8,auStack_c8,auStack_148,0,&local_38);
    iVar5 = FUN_00019090(0);
  } while (iVar4 < 1);
  local_5160 = 0;
LAB_00008880:
  uVar12 = local_5180[-0x16c];
  if (uVar12 != 0xffffffff) {
    if ((auStack_148[uVar12 >> 5] >> (uVar12 & 0x1f) & 1) != 0) {
      local_2c = 0;
      local_30 = 4;
      iVar4 = FUN_0001bb84(uVar12,1,4,&local_2c,&local_30);
      if (iVar4 != 0 || local_2c != 0) {
        FUN_00018d20(local_5180[-0x16c]);
        local_5180[-0x16c] = 0xffffffff;
        *(undefined1 *)(local_5180 + -0x16b) = 0;
        goto LAB_00008860;
      }
      uVar12 = local_5180[-0x16c];
      *(undefined1 *)(local_5180 + -0x16b) = 4;
    }
    if ((auStack_c8[uVar12 >> 5] >> (uVar12 & 0x1f) & 1) == 0) goto LAB_00008860;
    cVar1 = *(char *)(local_5180 + -0x16b);
    if (cVar1 == '\x06') {
      FUN_0001848c(pbVar14,0x2800);
      iVar4 = FUN_0001bbe0(local_5180[-0x16c],pbVar14,0x2800,0x4002);
      if (iVar4 < 1) {
        FUN_00018d20(local_5180[-0x16c]);
        local_5180[-0x16c] = 0xffffffff;
        *(undefined1 *)(local_5180 + -0x16b) = 0;
      }
      else {
        iVar6 = FUN_000184b0(pbVar14,iVar4,DAT_00008de4,4);
        if ((iVar6 != -1) || (0x27ff < iVar4)) {
          iVar6 = FUN_000184b0(pbVar14,iVar4,DAT_00008de4,4);
          abStack_514a[iVar6 + 1] = 0;
          uVar11 = FUN_00017584(0x3b,0);
          iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
          if (iVar6 != -1) {
            local_5180[-1] = 2;
          }
          uVar11 = FUN_00017584(0x3a,0);
          iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
          if (iVar6 != -1) {
            local_5180[-1] = 1;
          }
          *local_5180 = 0;
          uVar11 = FUN_00017584(0x39,0);
          iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = FUN_00017584(0x39,0);
            iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
            if (abStack_514a[iVar6 + 1] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar14 + iVar6;
            iVar8 = FUN_000184b0(pbVar21,iVar4 - iVar6,DAT_00008dd8,2);
            if (iVar8 != -1) {
              if (1 < iVar8) {
                iVar8 = iVar8 + -2;
              }
              abStack_514a[iVar8 + iVar6 + 1] = 0;
              uVar11 = FUN_000183ec(pbVar21);
              uVar18 = FUN_00017584(0x38,0);
              iVar6 = FUN_000186e0(pbVar21,uVar11,uVar18);
              if (iVar6 != 0) {
                *local_5180 = 1;
              }
            }
          }
          local_5180[1] = 0;
          uVar11 = FUN_00017584(0x36,0);
          iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
          if (iVar6 != -1) {
            uVar11 = FUN_00017584(0x36,0);
            iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
            if (abStack_514a[iVar6 + 1] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            pbVar21 = pbVar14 + iVar6;
            iVar8 = FUN_000184b0(pbVar21,iVar4 - iVar6,DAT_00008dd8,2);
            if (iVar8 != -1) {
              if (1 < iVar8) {
                iVar8 = iVar8 + -2;
              }
              abStack_514a[iVar8 + iVar6 + 1] = 0;
              uVar11 = FUN_000183ec(pbVar21);
              uVar18 = FUN_00017584(0x37,0);
              iVar6 = FUN_000186e0(pbVar21,uVar11,uVar18);
              if (iVar6 != 0) {
                local_5180[1] = 1;
              }
            }
          }
          uVar11 = FUN_00017584(0x35,0);
          iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
          if (iVar6 == -1) {
            local_5180[2] = 0;
          }
          else {
            uVar11 = FUN_00017584(0x35,0);
            iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
            if (abStack_514a[iVar6 + 1] == 0x20) {
              iVar6 = iVar6 + 1;
            }
            iVar8 = FUN_000184b0(pbVar14 + iVar6,iVar4 - iVar6,DAT_00008dd8,2);
            if (iVar8 != -1) {
              if (1 < iVar8) {
                iVar8 = iVar8 + -2;
              }
              abStack_514a[iVar8 + iVar6 + 1] = 0;
              uVar11 = FUN_00018518(pbVar14 + iVar6,10);
              local_5180[2] = uVar11;
            }
          }
          iVar6 = 0;
LAB_00009150:
          do {
            pbVar21 = pbVar14 + iVar6;
            uVar11 = FUN_00017584(0x34,0);
            iVar8 = FUN_000186e0(pbVar21,iVar4,uVar11);
            if ((iVar8 == -1) || (4 < (int)local_5180[3])) goto LAB_00009350;
            uVar11 = FUN_00017584(0x34,0);
            iVar10 = FUN_000186e0(pbVar21,iVar4,uVar11);
            iVar8 = iVar6 + iVar10;
            if (abStack_514a[iVar8 + 1] == 0x20) {
              iVar10 = iVar10 + 1;
            }
            iVar22 = (iVar4 - iVar6) - iVar10;
            pbVar21 = pbVar21 + iVar10;
            if (abStack_514a[iVar8 + 1] == 0x20) {
              iVar8 = iVar6 + iVar10;
            }
            iVar6 = iVar8;
            iVar8 = FUN_000184b0(pbVar21,iVar22,DAT_00008dd8,2);
            if (iVar8 != -1) {
              if (1 < iVar8) {
                iVar8 = iVar8 + -2;
              }
              pbVar20 = pbVar14 + iVar6;
              iVar10 = FUN_000184b0(pbVar21,iVar22,DAT_00008dd4,1);
              if (0 < iVar10) {
                iVar8 = FUN_000184b0(pbVar21,iVar22,DAT_00008dd4,1);
                iVar8 = iVar8 + -1;
              }
              abStack_514a[iVar6 + iVar8 + 1] = 0;
              local_28 = 0;
              do {
                iVar10 = FUN_000183ec(pbVar20);
                iVar8 = local_28;
                if (iVar10 <= local_28) {
                  if (pbVar20[local_28] != 0x3d) goto LAB_00009150;
                  break;
                }
                pbVar21 = pbVar20 + local_28;
                local_28 = local_28 + 1;
              } while (*pbVar21 != 0x3d);
              local_28 = 0;
              if (0 < (int)local_5180[3]) {
                do {
                  iVar10 = FUN_000187f0(pbVar20,local_5180 + local_28 * 0x20 + 4,iVar8);
                  if (iVar10 != 0) goto LAB_00009150;
                  local_28 = local_28 + 1;
                } while (local_28 < (int)local_5180[3]);
              }
              iVar8 = FUN_000183ec(pbVar20);
              if (iVar8 < 0x80) {
                FUN_00018414(local_5180 + local_5180[3] * 0x20 + 4,pbVar20);
                local_5180[3] = local_5180[3] + 1;
              }
            }
          } while( true );
        }
      }
      goto LAB_00008860;
    }
    if (cVar1 == '\a') {
      piVar13 = (int *)FUN_00019744();
      iVar4 = local_5180[0xa4];
      puVar19 = local_5180 + 0xa5;
      while( true ) {
        if (iVar4 == 0x400) {
          thunk_FUN_0001f8a0(puVar19,local_5180 + 0xb5,0x3c0);
          local_5180[0xa4] = local_5180[0xa4] + -0x40;
        }
        *piVar13 = 0;
        iVar4 = FUN_0001bbe0(local_5180[-0x16c],(int)puVar19 + local_5180[0xa4],
                             0x400 - local_5180[0xa4],0x4000);
        if (iVar4 == 0) break;
        if (iVar4 == -1) {
          if (*piVar13 != 0xb) goto LAB_0000995c;
          goto LAB_00008860;
        }
        iVar4 = local_5180[0xa4] + iVar4;
        local_5180[0xa4] = iVar4;
        local_5180[-0x16a] = iVar5;
        do {
          iVar6 = local_5180[2];
          if (iVar6 < 1) {
            iVar8 = 0;
          }
          else {
            iVar8 = iVar6;
            if (iVar4 <= iVar6) {
              iVar8 = iVar4;
            }
            iVar6 = iVar6 - iVar8;
            local_5180[2] = iVar6;
            if (local_5180[-1] == 1) {
              uVar11 = FUN_00017584(0x31,0);
              iVar4 = FUN_000184b0(puVar19,iVar4,uVar11,0xb);
              if (iVar4 != -1) {
                uVar18 = local_5180[0xa4];
                uVar11 = FUN_00017584(0x31,0);
                iVar4 = FUN_000184b0(puVar19,uVar18,uVar11,0xb);
                iVar10 = (int)puVar19 + iVar4;
                iVar6 = FUN_000184b0(iVar10,local_5180[0xa4] - iVar4,DAT_00008df4,1);
                iVar8 = local_5180[3];
                iVar4 = iVar4 + iVar6;
                *(undefined1 *)((int)local_5180 + iVar4 + 0x293) = 0;
                if ((iVar8 < 5) && (iVar6 = FUN_000183ec(iVar10), iVar6 < 0x80)) {
                  FUN_00018414(local_5180 + local_5180[3] * 0x20 + 4,iVar10);
                  iVar8 = local_5180[3];
                  iVar6 = FUN_000183ec(local_5180 + iVar8 * 0x20 + 4);
                  FUN_00018414((int)(local_5180 + iVar8 * 0x20 + 4) + iVar6,DAT_00008df0);
                  iVar10 = (int)puVar19 + iVar4 + 3;
                  iVar6 = FUN_000184b0(iVar10,local_5180[0xa4] - (iVar4 + 3),DAT_00008df4,1);
                  iVar8 = local_5180[3];
                  *(undefined1 *)((int)local_5180 + iVar6 + iVar4 + 0x296) = 0;
                  iVar4 = FUN_000183ec(local_5180 + iVar8 * 0x20 + 4);
                  FUN_00018414((int)(local_5180 + iVar8 * 0x20 + 4) + iVar4,iVar10);
                  local_5180[3] = local_5180[3] + 1;
                }
                local_5180[2] = 0xffffffff;
                *(undefined1 *)(local_5180 + -0x16b) = 10;
                goto LAB_00008860;
              }
              iVar6 = local_5180[2];
            }
          }
          if (iVar6 == 0) {
            if (local_5180[1] == 1) {
              iVar4 = FUN_000184b0(puVar19,local_5180[0xa4],DAT_00008dd8,2);
              if (iVar4 != -1) {
                iVar8 = FUN_000184b0(puVar19,local_5180[0xa4],DAT_00008dd8,2);
                uVar11 = DAT_00008dd4;
                *(undefined1 *)((int)local_5180 + iVar8 + 0x292) = 0;
                iVar4 = FUN_000184b0(puVar19,iVar8,uVar11,1);
                if (iVar4 != -1) {
                  iVar4 = FUN_000184b0(puVar19,iVar8,DAT_00008dd4,1);
                  *(undefined1 *)((int)local_5180 + iVar4 + 0x294) = 0;
                }
                iVar4 = FUN_00018518(puVar19,0x10);
                if (iVar4 == 0) {
                  *(undefined1 *)(local_5180 + -0x16b) = 1;
                  goto LAB_00008860;
                }
                local_5180[2] = iVar4 + 2;
              }
            }
            else {
              local_5180[2] = local_5180[0xa4] - iVar8;
              if (local_5180[0xa4] - iVar8 == 0) goto LAB_00009428;
            }
          }
          if (iVar8 == 0) break;
          iVar4 = local_5180[0xa4];
          local_5180[0xa4] = iVar4 - iVar8;
          thunk_FUN_0001f8a0(puVar19,(int)puVar19 + iVar8,iVar4 - iVar8);
          iVar4 = local_5180[0xa4];
          *(undefined1 *)((int)local_5180 + iVar4 + 0x294) = 0;
        } while (iVar4 != 0);
        if (*(char *)(local_5180 + -0x16b) != '\a') goto LAB_00008860;
        iVar4 = local_5180[0xa4];
      }
      *piVar13 = 0x68;
LAB_0000995c:
      FUN_00018d20(local_5180[-0x16c]);
      local_5180[-0x16c] = 0xffffffff;
      *(undefined1 *)(local_5180 + -0x16b) = 0;
      goto LAB_00008860;
    }
    if (cVar1 != '\n') goto LAB_00008860;
    piVar13 = (int *)FUN_00019744();
    do {
      *piVar13 = 0;
      iVar4 = FUN_0001bbe0(local_5180[-0x16c],pbVar14,0x2800,0x4000);
      if (iVar4 == 0) {
        *piVar13 = 0x68;
        goto LAB_00009684;
      }
    } while (iVar4 != -1);
    if (*piVar13 != 0xb) {
LAB_00009684:
      FUN_00018d20(local_5180[-0x16c]);
      local_5180[-0x16c] = 0xffffffff;
      *(undefined1 *)(local_5180 + -0x16b) = 0;
      goto LAB_00008860;
    }
    if (*(char *)(local_5180 + -0x16b) == '\0') goto LAB_00008860;
    goto LAB_00009428;
  }
  goto LAB_00008860;
LAB_00009350:
  uVar11 = FUN_00017584(0x33,0);
  iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = FUN_00017584(0x33,0);
    iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
    if (abStack_514a[iVar6 + 1] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar14 + iVar6;
    iVar8 = FUN_000184b0(pbVar21,iVar4 - iVar6,DAT_00008dd8,2);
    if (iVar8 != -1) {
      if (1 < iVar8) {
        iVar8 = iVar8 + -2;
      }
      abStack_514a[iVar8 + iVar6 + 1] = 0;
      iVar4 = FUN_000184b0(pbVar21,iVar8 + 1,DAT_00008de0,4);
      if (iVar4 == 4) {
        local_28 = 7;
        if (abStack_514a[iVar6 + 5] == 0x73) {
          local_28 = 8;
        }
        thunk_FUN_0001f8a0(pbVar21,pbVar21 + local_28,(iVar8 + 1) - local_28);
        local_28 = 0;
        if (pbVar14[iVar6] != 0) {
          pbVar20 = pbVar21;
          if (pbVar14[iVar6] != 0x2f) {
            iVar4 = 1;
            do {
              local_28 = iVar4;
              if (pbVar21[local_28] == 0) goto LAB_00009a10;
              pbVar20 = pbVar21 + local_28;
              iVar4 = local_28 + 1;
            } while (pbVar21[local_28] != 0x2f);
          }
          *pbVar20 = 0;
        }
LAB_00009a10:
        iVar4 = FUN_000183ec(pbVar21);
        if ((0 < iVar4) && (iVar4 = FUN_000183ec(pbVar21), iVar4 < 0x80)) {
          FUN_00018414((int)local_5180 + -0x29b,pbVar21);
        }
        iVar4 = FUN_000183ec(pbVar21 + local_28 + 1);
        if (iVar4 < 0x100) {
          FUN_0001848c((int)local_5180 + -0x39b,0xff);
          iVar4 = FUN_000183ec(pbVar21 + local_28 + 1);
          if (0 < iVar4) {
            FUN_00018414((int)local_5180 + -0x39b,pbVar21 + local_28 + 1);
          }
        }
      }
      else if (pbVar14[iVar6] == 0x2f) {
        FUN_0001848c((int)local_5180 + -0x39b,0xff);
        iVar4 = FUN_000183ec(pbVar21 + local_28 + 1);
        if ((0 < iVar4) && (iVar4 = FUN_000183ec(pbVar21 + local_28 + 1), iVar4 < 0x100)) {
          FUN_00018414((int)local_5180 + -0x39b,pbVar21 + local_28 + 1);
        }
      }
LAB_00009428:
      *(undefined1 *)(local_5180 + -0x16b) = 1;
      goto LAB_00008860;
    }
  }
  uVar11 = FUN_00017584(0x32,0);
  iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
  if (iVar6 != -1) {
    uVar11 = FUN_00017584(0x32,0);
    iVar6 = FUN_000186e0(pbVar14,iVar4,uVar11);
    if (abStack_514a[iVar6 + 1] == 0x20) {
      iVar6 = iVar6 + 1;
    }
    pbVar21 = pbVar14 + iVar6;
    iVar8 = FUN_000184b0(pbVar21,iVar4 - iVar6,DAT_00008dd8,2);
    if (iVar8 != -1) {
      if (1 < iVar8) {
        iVar8 = iVar8 + -2;
      }
      abStack_514a[iVar8 + iVar6 + 1] = 0;
      local_28 = 0;
      uVar12 = (uint)pbVar14[iVar6];
      pbVar20 = pbVar21;
      if (uVar12 - 0x30 < 10) {
        do {
          local_28 = local_28 + 1;
          uVar12 = (uint)pbVar21[local_28];
        } while (uVar12 - 0x30 < 10);
        pbVar20 = pbVar21 + local_28;
      }
      if (uVar12 != 0) {
        *pbVar20 = 0;
        iVar6 = local_28 + 1;
        iVar4 = iVar6;
        if (pbVar21[iVar6] == 0x20) {
          iVar4 = local_28 + 2;
        }
        local_28 = iVar6;
        if (pbVar21[iVar6] == 0x20) {
          local_28 = iVar4;
        }
        uVar11 = FUN_000183ec(pbVar21 + iVar4);
        iVar4 = FUN_000186e0(pbVar21 + iVar4,uVar11,DAT_00008ddc);
        if (iVar4 != -1) {
          pbVar20 = pbVar21 + local_28;
          uVar11 = FUN_000183ec(pbVar20);
          iVar4 = FUN_000186e0(pbVar20,uVar11,DAT_00008ddc);
          local_28 = local_28 + iVar4;
        }
        if (pbVar21[local_28] == 0x22) {
          local_28 = local_28 + 1;
          pbVar20 = pbVar21 + local_28;
          iVar4 = FUN_000183ec(pbVar20);
          if (pbVar20[iVar4 + -1] == 0x22) {
            pbVar20 = pbVar21 + local_28;
            iVar4 = FUN_000183ec(pbVar20);
            pbVar20[iVar4 + -1] = 0;
          }
        }
        iVar4 = FUN_00018518(pbVar21,10);
        if (iVar4 - 1U < 9) {
          while (uVar12 = FUN_00019090(0), uVar12 < (uint)(iVar5 + iVar4)) {
            FUN_0001cf14(1);
          }
        }
        iVar4 = local_28;
        pbVar20 = pbVar21 + local_28;
        uVar11 = FUN_000183ec(pbVar20);
        iVar6 = FUN_000186e0(pbVar20,uVar11,DAT_00008de0);
        if (iVar6 == 4) {
          local_28 = 7;
          if (pbVar20[4] == 0x73) {
            local_28 = 8;
          }
          thunk_FUN_0001f8a0(pbVar20,pbVar20 + local_28,(iVar8 + 1) - local_28);
          local_28 = 0;
          if (pbVar21[iVar4] != 0) {
            pbVar15 = pbVar20;
            if (pbVar21[iVar4] != 0x2f) {
              iVar4 = 1;
              do {
                local_28 = iVar4;
                if (pbVar20[local_28] == 0) goto LAB_00009d20;
                pbVar15 = pbVar20 + local_28;
                iVar4 = local_28 + 1;
              } while (pbVar20[local_28] != 0x2f);
            }
            *pbVar15 = 0;
          }
LAB_00009d20:
          iVar4 = FUN_000183ec(pbVar20);
          if ((0 < iVar4) && (iVar4 = FUN_000183ec(pbVar20), iVar4 < 0x80)) {
            FUN_00018414((int)local_5180 + -0x29b,pbVar20);
          }
          iVar4 = FUN_000183ec(pbVar20 + local_28 + 1);
          if (iVar4 < 0x100) {
            FUN_0001848c((int)local_5180 + -0x39b,0xff);
            iVar4 = FUN_000183ec(pbVar20 + local_28 + 1);
            if (0 < iVar4) {
              FUN_00018414((int)local_5180 + -0x39b,pbVar20 + local_28 + 1);
            }
          }
        }
        else if ((pbVar21[iVar4] == 0x2f) &&
                (iVar4 = FUN_000183ec(pbVar20 + local_28 + 1), iVar4 < 0x100)) {
          FUN_0001848c((int)local_5180 + -0x39b,0xff);
          iVar4 = FUN_000183ec(pbVar20 + local_28 + 1);
          if (0 < iVar4) {
            FUN_00018414((int)local_5180 + -0x39b,pbVar20 + local_28 + 1);
          }
        }
        thunk_FUN_0001f8a0((int)local_5180 + -0x19,DAT_00008dec,4);
        *(undefined1 *)(local_5180 + -0x16b) = 10;
        goto LAB_00008860;
      }
    }
  }
  iVar6 = FUN_000184b0(pbVar14,iVar4,DAT_00008de4,4);
  iVar8 = FUN_0001876c((int)local_5180 + -0x19,DAT_00008de8);
  if ((iVar8 == 0) && (iVar8 = FUN_0001876c((int)local_5180 + -0x19,DAT_00008dec), iVar8 == 0)) {
    if (iVar6 < iVar4) {
      *(undefined1 *)(local_5180 + -0x16b) = 10;
    }
    else {
      *(undefined1 *)(local_5180 + -0x16b) = 1;
    }
  }
  else {
    *(undefined1 *)(local_5180 + -0x16b) = 7;
  }
  FUN_0001bbe0(local_5180[-0x16c],pbVar14,iVar6,0x4000);
LAB_00008860:
  local_5160 = local_5160 + 1;
  local_5180 = local_5180 + 0x311;
  if (local_5160 == iVar7) goto LAB_00008550;
  goto LAB_00008880;
}

// ---- FUN_0000a164 @ 0000a164 ----

undefined4 FUN_0000a164(uint param_1,undefined4 *param_2,char param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if ((param_1 & 0xff) == 0) {
    return param_4;
  }
  if (*(char *)(param_2 + 1) != param_3) {
    uVar2 = 0;
    puVar1 = param_2 + 2;
    do {
      param_2 = puVar1;
      uVar2 = uVar2 + 1;
      if (uVar2 == (param_1 & 0xff)) {
        return param_4;
      }
      puVar1 = param_2 + 2;
    } while (*(char *)(param_2 + 1) != param_3);
  }
  return *param_2;
}

// ---- FUN_0000a1c8 @ 0000a1c8 ----

void FUN_0000a1c8(undefined4 param_1,char param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *extraout_r12;
  
  iVar1 = FUN_00018d4c();
  if (0 < iVar1 || iVar1 == -1) {
    return;
  }
  iVar1 = FUN_00018d4c();
  if (iVar1 != -1) {
    if (iVar1 != 0) goto LAB_0000a240;
    FUN_0001cf14(param_1);
    uVar2 = FUN_00018da4();
    FUN_00018e20(uVar2,9);
    FUN_0001ce80(0);
  }
  FUN_0001ce80(0);
LAB_0000a240:
  if (*DAT_0000a2b0 == 0) goto LAB_0000a28c;
  puVar4 = *(undefined4 **)*DAT_0000a2b4;
  if (*(char *)(puVar4 + 1) != param_2) {
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      if (uVar3 == *DAT_0000a2b0) goto LAB_0000a28c;
      puVar4 = (undefined4 *)((undefined4 *)*DAT_0000a2b4)[uVar3];
    } while (*(char *)(puVar4 + 1) != param_2);
  }
  do {
    (*(code *)*puVar4)(param_3,param_4,param_5,param_6);
LAB_0000a28c:
    FUN_0001ce80(0);
    puVar4 = extraout_r12;
  } while( true );
}

// ---- FUN_0000a2b8 @ 0000a2b8 ----

void FUN_0000a2b8(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0000a340;
  if (*DAT_0000a340 == 0) {
    iVar2 = DAT_0000a340[1];
    *DAT_0000a340 = 0;
  }
  else {
    FUN_00018e20(*DAT_0000a340,9);
    iVar2 = piVar1[1];
    *piVar1 = 0;
  }
  if (iVar2 == 0) {
    iVar2 = piVar1[2];
    piVar1[1] = 0;
  }
  else {
    FUN_00018e20(iVar2,9);
    iVar2 = piVar1[2];
    piVar1[1] = 0;
  }
  if (iVar2 == 0) {
    piVar1[2] = 0;
    return;
  }
  FUN_00018e20(iVar2,9);
  piVar1[2] = 0;
  return;
}

// ---- FUN_0000a344 @ 0000a344 ----

void FUN_0000a344(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  undefined4 *local_34;
  undefined4 *local_2c;
  
  if (param_2 < 4) {
    return;
  }
  uVar15 = *param_1;
  if (param_2 == 4) {
    return;
  }
  uVar2 = param_1[1];
  if (param_2 == 5) {
    return;
  }
  uVar12 = (uint)*(byte *)((int)param_1 + 5);
  if (uVar12 == 0) {
    return;
  }
  uVar14 = uVar12 * 4;
  uVar11 = param_2 - 6;
  if (uVar11 < uVar12 * 5) {
    return;
  }
  puVar4 = (undefined1 *)FUN_0001bfbc(uVar12,0x18);
  pbVar16 = (byte *)((int)param_1 + 6);
  if (uVar12 != 0) {
    puVar3 = param_1;
    puVar7 = puVar4;
    do {
      puVar5 = puVar3;
      uVar8 = *(undefined4 *)((int)puVar5 + 6);
      puVar7[0x14] = *(undefined1 *)((int)puVar5 + 10);
      *(undefined4 *)(puVar7 + 4) = uVar8;
      *(undefined4 *)(puVar7 + 0x10) = uVar8;
      *puVar7 = 2;
      puVar7[1] = 0;
      puVar7 = puVar7 + 0x18;
      puVar3 = (uint *)((int)puVar5 + 5);
    } while ((uint *)((int)param_1 + uVar12 * 5) != (uint *)((int)puVar5 + 5));
    pbVar16 = (byte *)((int)puVar5 + 0xb);
    uVar11 = (param_2 + uVar12 * -5) - 6;
  }
  if (uVar11 == 0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    uVar14 = (uint)*pbVar16;
    if (uVar14 == 0) {
      local_34 = (undefined4 *)0x0;
    }
    else {
      local_34 = (undefined4 *)FUN_0001bfbc(uVar14,8);
      if (uVar14 != 0) {
        if ((uVar11 != 1) && (*(byte *)(local_34 + 1) = pbVar16[1], uVar11 != 2)) {
          uVar10 = (uint)pbVar16[2];
          iVar13 = uVar11 - 3;
          if ((int)uVar10 <= iVar13) {
            uVar11 = 0;
            puVar6 = local_34;
            pbVar16 = pbVar16 + 3;
            while( true ) {
              local_2c = puVar6 + 2;
              uVar8 = FUN_0001bfbc(uVar10 + 1,1);
              *puVar6 = uVar8;
              FUN_00018468(uVar8,pbVar16,uVar10);
              uVar11 = uVar11 + 1;
              if (uVar11 == uVar14) goto LAB_0000a4fc;
              iVar9 = iVar13 - uVar10;
              if (iVar9 == 0) break;
              *(byte *)(puVar6 + 3) = pbVar16[uVar10];
              iVar13 = iVar9 + -2;
              iVar1 = uVar10 + 2;
              if ((iVar9 == 1) ||
                 (uVar10 = (uint)pbVar16[uVar10 + 1], puVar6 = local_2c, pbVar16 = pbVar16 + iVar1,
                 iVar13 < (int)uVar10)) break;
            }
          }
        }
        goto LAB_0000a544;
      }
    }
LAB_0000a4fc:
    puVar6 = (undefined4 *)FUN_00019744();
    *puVar6 = 0;
    FUN_0000a1c8((uVar15 & 0xff0000) >> 8 | uVar15 >> 0x18 | uVar15 << 0x18 | (uVar15 & 0xff00) << 8
                 ,(char)uVar2,uVar12,puVar4,uVar14,local_34);
  }
LAB_0000a544:
  if (puVar4 != (undefined1 *)0x0) {
    FUN_0001c014(puVar4);
  }
  if (local_34 == (undefined4 *)0x0) {
    return;
  }
  if (uVar14 != 0) {
    uVar15 = 0;
    do {
      iVar13 = uVar15 * 2;
      uVar15 = uVar15 + 1;
      if (local_34[iVar13] != 0) {
        FUN_0001c014();
      }
    } while (uVar14 != uVar15);
  }
  FUN_0001c014(local_34);
  return;
}

// ---- FUN_0000a598 @ 0000a598 ----

undefined4 FUN_0000a598(uint param_1,int *param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 & 0xff) != 0) {
    if ((char)param_2[1] != param_3) {
      uVar3 = 0;
      piVar1 = param_2 + 2;
      do {
        param_2 = piVar1;
        uVar3 = uVar3 + 1;
        if ((param_1 & 0xff) == uVar3) {
          return param_4;
        }
        piVar1 = param_2 + 2;
      } while (param_3 != (char)param_2[1]);
    }
    if (*param_2 != 0) {
      uVar2 = FUN_0001bab0();
      return uVar2;
    }
  }
  return param_4;
}

// ---- FUN_0000a604 @ 0000a604 ----

undefined4 FUN_0000a604(uint param_1,int *param_2,char param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_1 & 0xff) != 0) {
    if ((char)param_2[1] != param_3) {
      uVar3 = 0;
      piVar1 = param_2 + 2;
      do {
        param_2 = piVar1;
        uVar3 = uVar3 + 1;
        if ((param_1 & 0xff) == uVar3) {
          return param_4;
        }
        piVar1 = param_2 + 2;
      } while (param_3 != (char)param_2[1]);
    }
    if (*param_2 != 0) {
      uVar2 = FUN_00018518(*param_2,10);
      return uVar2;
    }
  }
  return param_4;
}

// ---- FUN_0000a674 @ 0000a674 ----

undefined4 FUN_0000a674(void)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  piVar3 = DAT_0000aab0;
  pbVar2 = DAT_0000aaac;
  bVar1 = *DAT_0000aaac;
  iVar5 = *DAT_0000aab0;
  *puVar4 = DAT_0000aab4;
  *(undefined1 *)(puVar4 + 1) = 0;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *piVar3 = iVar5;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aab8;
  *(undefined1 *)(puVar4 + 1) = 1;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aabc;
  *(undefined1 *)(puVar4 + 1) = 2;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aac0;
  *(undefined1 *)(puVar4 + 1) = 9;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aac4;
  *(undefined1 *)(puVar4 + 1) = 0xd;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aac8;
  *(undefined1 *)(puVar4 + 1) = 0xb;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aacc;
  *(undefined1 *)(puVar4 + 1) = 3;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aad0;
  *(undefined1 *)(puVar4 + 1) = 0xe;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aad4;
  *(undefined1 *)(puVar4 + 1) = 4;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aad8;
  *(undefined1 *)(puVar4 + 1) = 5;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aadc;
  *(undefined1 *)(puVar4 + 1) = 6;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aae0;
  *(undefined1 *)(puVar4 + 1) = 7;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *piVar3 = iVar5;
  *pbVar2 = bVar1 + 1;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aae4;
  *(undefined1 *)(puVar4 + 1) = 10;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  *piVar3 = iVar5;
  puVar4 = (undefined4 *)FUN_0001bfbc(1,8);
  bVar1 = *pbVar2;
  iVar5 = *piVar3;
  *puVar4 = DAT_0000aae8;
  *(undefined1 *)(puVar4 + 1) = 0xc;
  iVar5 = FUN_0001c104(iVar5,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *piVar3 = iVar5;
  *(undefined4 **)(iVar5 + (uint)bVar1 * 4) = puVar4;
  *pbVar2 = bVar1 + 1;
  return 1;
}

// ---- FUN_0000aaec @ 0000aaec ----

void FUN_0000aaec(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  byte bVar19;
  uint uVar20;
  byte bVar21;
  byte *pbVar22;
  bool bVar23;
  int local_a0;
  int local_9c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar8 = FUN_0001bfbc(param_1,4);
  bVar3 = FUN_0000a604(param_3,param_4,2,0);
  uVar9 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar4 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar5 = FUN_0000a604(param_3,param_4,5,1);
  uVar10 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar11 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar12 = FUN_0000a604(param_3,param_4,0,0x200);
  cVar6 = FUN_0000a604(param_3,param_4,1,1);
  uVar13 = FUN_0000a604(param_3,param_4,0x13,0);
  iVar14 = FUN_0000a604(param_3,param_4,0x19,*DAT_0000b264);
  iVar15 = FUN_0001bcd0(2,3,6);
  if (iVar15 != -1) {
    local_28 = 1;
    iVar16 = FUN_0001bca0(iVar15,0,3,&local_28,4);
    if (iVar16 != -1) {
      uVar13 = uVar13 & 0xff;
      local_28 = 0;
      uVar1 = uVar9 & 0xffff;
      if (param_1 != 0) {
        iVar16 = iVar12 * 0x10000;
        bVar2 = (byte)((uint)(iVar16 + 0x420000) >> 0x10);
        do {
          iVar18 = local_28;
          uVar17 = FUN_0001bfbc(0x5e6,4);
          *(undefined4 *)(iVar8 + iVar18 * 4) = uVar17;
          pbVar22 = *(byte **)(iVar8 + local_28 * 4);
          *pbVar22 = *pbVar22 & 0x4f | 0x40;
          *pbVar22 = *pbVar22 & 0xf5 | 5;
          pbVar22[1] = bVar3;
          pbVar22[8] = bVar4;
          bVar23 = cVar5 != '\0';
          pbVar22[3] = bVar2;
          pbVar22[2] = (byte)((uint)(iVar16 + 0x420000) >> 0x18);
          bVar21 = bVar2;
          if (bVar23) {
            bVar21 = 0x40;
          }
          bVar19 = (byte)uVar9;
          if (bVar23) {
            pbVar22[6] = bVar21;
          }
          pbVar22[5] = bVar19;
          if (bVar23) {
            bVar19 = 0;
          }
          pbVar22[9] = 0x2f;
          if (bVar23) {
            pbVar22[7] = bVar19;
          }
          *(int *)(pbVar22 + 0xc) = iVar14;
          uVar17 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar22[4] = (byte)(uVar9 >> 8);
          pbVar22[0x16] = 0x65;
          *(undefined4 *)(pbVar22 + 0x10) = uVar17;
          pbVar22[0x17] = 0x58;
          pbVar22[0x24] = 8;
          pbVar22[0x25] = 0;
          pbVar22[0x26] = pbVar22[0x26] & 0x4f | 0x40;
          pbVar22[0x26] = pbVar22[0x26] & 0xf5 | 5;
          pbVar22[0x27] = bVar3;
          bVar21 = (byte)(~uVar1 >> 8);
          pbVar22[0x2a] = bVar21;
          pbVar22[0x28] = (byte)((uint)(iVar16 + 0x1c0000) >> 0x18);
          if (bVar23) {
            bVar21 = 0x40;
          }
          pbVar22[0x29] = (byte)((uint)(iVar16 + 0x1c0000) >> 0x10);
          if (bVar23) {
            pbVar22[0x2c] = bVar21;
          }
          pbVar22[0x2b] = (byte)~uVar1;
          pbVar22[0x2e] = bVar4;
          if (bVar23) {
            pbVar22[0x2d] = 0;
          }
          pbVar22[0x2f] = 0x11;
          iVar18 = FUN_00014f34();
          if (uVar13 == 0) {
            *(uint *)(pbVar22 + 0x36) = ~(iVar18 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar22 + 0x36) = *(undefined4 *)(pbVar22 + 0x10);
          }
          *(int *)(pbVar22 + 0x32) = iVar18;
          pbVar22[0x3b] = (byte)uVar10;
          local_28 = local_28 + 1;
          pbVar22[0x3f] = (byte)((uint)(iVar16 + 0x80000) >> 0x10);
          pbVar22[0x3a] = (byte)(uVar10 >> 8);
          pbVar22[0x3c] = (byte)(uVar11 >> 8);
          pbVar22[0x3d] = (byte)uVar11;
          pbVar22[0x3e] = (byte)((uint)(iVar16 + 0x80000) >> 0x18);
        } while (local_28 < (int)param_1);
      }
      do {
        local_9c = iVar12 + 8;
        local_a0 = iVar12 + 0x42;
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar16 = local_28 * 0x18 + param_2;
          iVar18 = *(int *)(iVar8 + local_28 * 4);
          if (*(byte *)(iVar16 + 0x14) < 0x20) {
            uVar20 = *(uint *)(iVar16 + 0x10);
            uVar9 = FUN_00014f34();
            uVar9 = ((uVar20 & 0xff0000) >> 8 | uVar20 >> 0x18 |
                    uVar20 << 0x18 | (uVar20 & 0xff00) << 8) +
                    (uVar9 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar18 + 0x10) =
                 (uVar9 & 0xff0000) >> 8 | uVar9 >> 0x18 | uVar9 * 0x1000000 | (uVar9 & 0xff00) << 8
            ;
            if (iVar14 == -1) goto LAB_0000b198;
LAB_0000afa8:
            if (uVar1 != 0xffff) goto LAB_0000afbc;
LAB_0000b1b4:
            uVar9 = FUN_00014f34();
            uVar20 = ~((uVar9 & 0xffff) - 1000);
            *(char *)(iVar18 + 5) = (char)((uVar9 & 0xffff) >> 8);
            *(char *)(iVar18 + 4) = (char)uVar9;
            *(char *)(iVar18 + 0x2b) = (char)(uVar20 >> 8);
            *(char *)(iVar18 + 0x2a) = (char)uVar20;
            if ((uVar10 & 0xffff) == 0xffff) goto LAB_0000b1ec;
LAB_0000afc8:
            if ((uVar11 & 0xffff) != 0xffff) goto LAB_0000afd4;
LAB_0000b208:
            uVar7 = FUN_00014f34();
            *(char *)(iVar18 + 0x3d) = (char)((ushort)uVar7 >> 8);
            uVar9 = uVar13;
            if (uVar13 != 0) {
              uVar9 = *(uint *)(iVar18 + 0x10);
            }
            *(char *)(iVar18 + 0x3c) = (char)uVar7;
            if (uVar13 == 0) goto LAB_0000b22c;
            *(uint *)(iVar18 + 0x36) = uVar9;
          }
          else {
            if (iVar14 != -1) goto LAB_0000afa8;
LAB_0000b198:
            uVar17 = FUN_00014f34();
            *(undefined4 *)(iVar18 + 0xc) = uVar17;
            if (uVar1 == 0xffff) goto LAB_0000b1b4;
LAB_0000afbc:
            if ((uVar10 & 0xffff) != 0xffff) goto LAB_0000afc8;
LAB_0000b1ec:
            uVar7 = FUN_00014f34();
            *(char *)(iVar18 + 0x3a) = (char)uVar7;
            *(char *)(iVar18 + 0x3b) = (char)((ushort)uVar7 >> 8);
            if ((uVar11 & 0xffff) == 0xffff) goto LAB_0000b208;
LAB_0000afd4:
            if (uVar13 == 0) {
LAB_0000b22c:
              uVar17 = FUN_00014f34();
              *(undefined4 *)(iVar18 + 0x36) = uVar17;
            }
            else {
              *(undefined4 *)(iVar18 + 0x36) = *(undefined4 *)(iVar18 + 0x10);
            }
          }
          local_2c = FUN_00014f34();
          local_30 = FUN_00014f34();
          local_34 = FUN_00014f34();
          FUN_00018468(iVar18 + 0x18,&local_2c,4);
          FUN_00018468(iVar18 + 0x1e,&local_30,4);
          FUN_00018468(iVar18 + 0x1c,&local_34,2);
          FUN_00018468(iVar18 + 0x22,(int)&local_34 + 2,2);
          if (cVar6 != '\0') {
            FUN_00015110(iVar18 + 0x42,iVar12);
          }
          *(undefined1 *)(iVar18 + 10) = 0;
          *(undefined1 *)(iVar18 + 0xb) = 0;
          uVar7 = FUN_00010100(iVar18,0x14);
          *(char *)(iVar18 + 0xb) = (char)((ushort)uVar7 >> 8);
          *(char *)(iVar18 + 10) = (char)uVar7;
          *(undefined1 *)(iVar18 + 0x30) = 0;
          *(undefined1 *)(iVar18 + 0x31) = 0;
          uVar7 = FUN_00010100(iVar18 + 0x26,0x14);
          *(char *)(iVar18 + 0x30) = (char)uVar7;
          *(char *)(iVar18 + 0x31) = (char)((ushort)uVar7 >> 8);
          *(undefined1 *)(iVar18 + 0x40) = 0;
          *(undefined1 *)(iVar18 + 0x41) = 0;
          uVar7 = FUN_0001015c(iVar18 + 0x26,iVar18 + 0x3a,*(undefined2 *)(iVar18 + 0x3e),local_9c);
          *(char *)(iVar18 + 0x41) = (char)((ushort)uVar7 >> 8);
          iVar16 = local_28 * 0x18 + param_2;
          *(char *)(iVar18 + 0x40) = (char)uVar7;
          *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar18 + 0x10);
          *(undefined1 *)(local_28 * 0x18 + param_2) = 2;
          *(undefined1 *)(iVar16 + 2) = 0;
          *(undefined1 *)(iVar16 + 1) = 0;
          *(undefined1 *)(iVar16 + 3) = 0;
          FUN_0001bc6c(iVar15,iVar18,local_a0,0x4000,iVar16,0x10);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar15);
  }
  return;
}

// ---- FUN_0000b268 @ 0000b268 ----

void FUN_0000b268(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  byte *pbVar21;
  bool bVar22;
  int local_98;
  int local_78;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar8 = FUN_0001bfbc(param_1,4);
  bVar2 = FUN_0000a604(param_3,param_4,2,0);
  uVar9 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar4 = FUN_0000a604(param_3,param_4,5,1);
  uVar10 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar11 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar12 = FUN_0000a604(param_3,param_4,0,0x200);
  cVar5 = FUN_0000a604(param_3,param_4,1,1);
  cVar6 = FUN_0000a604(param_3,param_4,0x13,0);
  iVar13 = FUN_0000a604(param_3,param_4,0x19,*DAT_0000b980);
  iVar14 = FUN_0001bcd0(2,3,6);
  if (iVar14 != -1) {
    local_28 = 1;
    iVar15 = FUN_0001bca0(iVar14,0,3,&local_28,4);
    if (iVar15 != -1) {
      local_28 = 0;
      uVar1 = uVar9 & 0xffff;
      if (param_1 != 0) {
        iVar15 = iVar12 * 0x10000;
        do {
          iVar17 = local_28;
          uVar16 = FUN_0001bfbc(0x5e6,4);
          *(undefined4 *)(iVar8 + iVar17 * 4) = uVar16;
          pbVar21 = *(byte **)(iVar8 + local_28 * 4);
          *pbVar21 = *pbVar21 & 0x4f | 0x40;
          *pbVar21 = *pbVar21 & 0xf5 | 5;
          pbVar21[1] = bVar2;
          pbVar21[8] = bVar3;
          bVar22 = cVar4 != '\0';
          pbVar21[3] = (byte)((uint)(iVar15 + 0x340000) >> 0x10);
          if (bVar22) {
            pbVar21[7] = 0;
            pbVar21[6] = 0x40;
          }
          pbVar21[2] = (byte)((uint)(iVar15 + 0x340000) >> 0x18);
          pbVar21[9] = 0x2f;
          pbVar21[5] = (byte)uVar9;
          *(int *)(pbVar21 + 0xc) = iVar13;
          pbVar21[4] = (byte)(uVar9 >> 8);
          uVar16 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar21[0x17] = 0;
          pbVar21[0x16] = 8;
          pbVar21[0x18] = pbVar21[0x18] & 0x4f | 0x40;
          *(undefined4 *)(pbVar21 + 0x10) = uVar16;
          pbVar21[0x18] = pbVar21[0x18] & 0xf5 | 5;
          pbVar21[0x19] = bVar2;
          bVar20 = (byte)(~uVar1 >> 8);
          pbVar21[0x1c] = bVar20;
          pbVar21[0x1a] = (byte)((uint)(iVar15 + 0x1c0000) >> 0x18);
          if (bVar22) {
            bVar20 = 0x40;
          }
          pbVar21[0x1b] = (byte)((uint)(iVar15 + 0x1c0000) >> 0x10);
          if (bVar22) {
            pbVar21[0x1e] = bVar20;
          }
          pbVar21[0x1d] = (byte)~uVar1;
          pbVar21[0x20] = bVar3;
          if (bVar22) {
            pbVar21[0x1f] = 0;
          }
          pbVar21[0x21] = 0x11;
          iVar17 = FUN_00014f34();
          if (cVar6 == '\0') {
            *(uint *)(pbVar21 + 0x28) = ~(iVar17 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar21 + 0x28) = *(undefined4 *)(pbVar21 + 0x10);
          }
          *(int *)(pbVar21 + 0x24) = iVar17;
          pbVar21[0x2c] = (byte)(uVar10 >> 8);
          pbVar21[0x31] = (byte)((uint)(iVar15 + 0x80000) >> 0x10);
          local_28 = local_28 + 1;
          pbVar21[0x2d] = (byte)uVar10;
          pbVar21[0x2e] = (byte)(uVar11 >> 8);
          pbVar21[0x2f] = (byte)uVar11;
          pbVar21[0x30] = (byte)((uint)(iVar15 + 0x80000) >> 0x18);
        } while (local_28 < (int)param_1);
      }
      do {
        local_78 = iVar12 + 0x34;
        local_98 = iVar12 + 8;
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar15 = local_28 * 0x18 + param_2;
          iVar17 = *(int *)(iVar8 + local_28 * 4);
          if (*(byte *)(iVar15 + 0x14) < 0x20) {
            uVar19 = *(uint *)(iVar15 + 0x10);
            uVar9 = FUN_00014f34();
            uVar9 = ((uVar19 & 0xff0000) >> 8 | uVar19 >> 0x18 |
                    uVar19 << 0x18 | (uVar19 & 0xff00) << 8) +
                    (uVar9 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar17 + 0x10) =
                 (uVar9 & 0xff0000) >> 8 | uVar9 >> 0x18 | uVar9 * 0x1000000 | (uVar9 & 0xff00) << 8
            ;
            if (iVar13 != -1) goto LAB_0000b71c;
LAB_0000b8b0:
            uVar16 = FUN_00014f34();
            *(undefined4 *)(iVar17 + 0xc) = uVar16;
            if (uVar1 != 0xffff) goto LAB_0000b72c;
LAB_0000b8c8:
            uVar9 = FUN_00014f34();
            *(char *)(iVar17 + 5) = (char)((uVar9 & 0xffff) >> 8);
            uVar19 = ~((uVar9 & 0xffff) - 1000);
            *(char *)(iVar17 + 4) = (char)uVar9;
            *(char *)(iVar17 + 0x1d) = (char)(uVar19 >> 8);
            *(char *)(iVar17 + 0x1c) = (char)uVar19;
            if ((uVar10 & 0xffff) != 0xffff) goto LAB_0000b738;
LAB_0000b900:
            uVar7 = FUN_00014f34();
            *(char *)(iVar17 + 0x2c) = (char)uVar7;
            *(char *)(iVar17 + 0x2d) = (char)((ushort)uVar7 >> 8);
            if ((uVar11 & 0xffff) != 0xffff) goto LAB_0000b744;
LAB_0000b91c:
            iVar18 = FUN_00014f34();
            iVar15 = iVar18 >> 8;
            *(char *)(iVar17 + 0x2f) = (char)((uint)iVar18 >> 8);
            if (cVar6 != '\0') {
              iVar15 = *(int *)(iVar17 + 0x10);
            }
            *(char *)(iVar17 + 0x2e) = (char)iVar18;
            if (cVar6 == '\0') goto LAB_0000b940;
            *(int *)(iVar17 + 0x28) = iVar15;
          }
          else {
            if (iVar13 == -1) goto LAB_0000b8b0;
LAB_0000b71c:
            if (uVar1 == 0xffff) goto LAB_0000b8c8;
LAB_0000b72c:
            if ((uVar10 & 0xffff) == 0xffff) goto LAB_0000b900;
LAB_0000b738:
            if ((uVar11 & 0xffff) == 0xffff) goto LAB_0000b91c;
LAB_0000b744:
            if (cVar6 == '\0') {
LAB_0000b940:
              uVar16 = FUN_00014f34();
              *(undefined4 *)(iVar17 + 0x28) = uVar16;
            }
            else {
              *(undefined4 *)(iVar17 + 0x28) = *(undefined4 *)(iVar17 + 0x10);
            }
          }
          if (cVar5 != '\0') {
            FUN_00015110(iVar17 + 0x34,iVar12);
          }
          *(undefined1 *)(iVar17 + 10) = 0;
          *(undefined1 *)(iVar17 + 0xb) = 0;
          uVar7 = FUN_00010100(iVar17,0x14);
          *(char *)(iVar17 + 0xb) = (char)((ushort)uVar7 >> 8);
          *(char *)(iVar17 + 10) = (char)uVar7;
          *(undefined1 *)(iVar17 + 0x22) = 0;
          *(undefined1 *)(iVar17 + 0x23) = 0;
          uVar7 = FUN_00010100(iVar17 + 0x18,0x14);
          *(char *)(iVar17 + 0x22) = (char)uVar7;
          *(char *)(iVar17 + 0x23) = (char)((ushort)uVar7 >> 8);
          *(undefined1 *)(iVar17 + 0x32) = 0;
          *(undefined1 *)(iVar17 + 0x33) = 0;
          uVar7 = FUN_0001015c(iVar17 + 0x18,iVar17 + 0x2c,*(undefined2 *)(iVar17 + 0x30),local_98);
          *(char *)(iVar17 + 0x33) = (char)((ushort)uVar7 >> 8);
          iVar15 = local_28 * 0x18 + param_2;
          *(char *)(iVar17 + 0x32) = (char)uVar7;
          *(undefined4 *)(iVar15 + 4) = *(undefined4 *)(iVar17 + 0x10);
          *(undefined1 *)(local_28 * 0x18 + param_2) = 2;
          *(undefined1 *)(iVar15 + 2) = 0;
          *(undefined1 *)(iVar15 + 1) = 0;
          *(undefined1 *)(iVar15 + 3) = 0;
          FUN_0001bc6c(iVar14,iVar17,local_78,0x4000,iVar15,0x10);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar14);
  }
  return;
}

// ---- FUN_0000b984 @ 0000b984 ----

void FUN_0000b984(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  undefined2 uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  int iVar23;
  byte bVar24;
  uint uVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  bool bVar29;
  undefined1 auStack_14c [20];
  short local_138;
  byte local_12b;
  undefined1 auStack_4c [4];
  uint local_48;
  undefined1 local_3c;
  undefined1 local_3b;
  short local_3a;
  uint local_38;
  undefined4 local_2c;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar12 = FUN_0001bfbc(param_1,0x10);
  piVar13 = (int *)FUN_0001bfbc(param_1,4);
  bVar1 = FUN_0000a604(param_3,param_4,2,0);
  uVar14 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar3 = FUN_0000a604(param_3,param_4,5,1);
  uVar15 = FUN_0000a604(param_3,param_4,7,0xffff);
  bVar4 = FUN_0000a604(param_3,param_4,0xb,0);
  bVar5 = FUN_0000a604(param_3,param_4,0xc,1);
  bVar6 = FUN_0000a604(param_3,param_4,0xd,1);
  bVar7 = FUN_0000a604(param_3,param_4,0xe,0);
  bVar8 = FUN_0000a604(param_3,param_4,0xf,0);
  bVar9 = FUN_0000a604(param_3,param_4,0x10,0);
  pbVar16 = (byte *)FUN_0000a604(param_3,param_4,0,0x300);
  uVar17 = FUN_0000a604(param_3,param_4,0x1a,1);
  pbVar27 = (byte *)(uVar17 & 0xffff);
  uVar17 = FUN_0000a604(param_3,param_4,0x1b,1);
  cVar10 = FUN_0000a604(param_3,param_4,1,1);
  if (pbVar27 != (byte *)0x1 || (uVar17 & 0xffff) != 1) {
    uVar18 = FUN_00014f34();
    iVar19 = FUN_00018aa8(uVar18,(uVar17 & 0xffff) - (int)pbVar27);
    pbVar16 = pbVar27 + iVar19;
  }
  iVar19 = FUN_0001bcd0(2,3,6);
  if (iVar19 != -1) {
    local_28 = 1;
    iVar20 = FUN_0001bca0(iVar19,0,3,&local_28,4);
    if (iVar20 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
LAB_0000bc1c:
        do {
          pbVar28 = pbVar16 + 0x28;
          while (iVar20 = FUN_0001bcd0(2,1,0), iVar20 != -1) {
            uVar17 = FUN_00018c5c(iVar20,3,0);
            FUN_00018c5c(iVar20,4,uVar17 | 0x800);
            local_3b = 0;
            local_3c = 2;
            iVar23 = param_2 + local_28 * 0x18;
            if (*(byte *)(iVar23 + 0x14) < 0x20) {
              uVar25 = *(uint *)(iVar23 + 0x10);
              uVar17 = FUN_00014f34();
              uVar17 = ((uVar25 & 0xff0000) >> 8 | uVar25 >> 0x18 |
                       uVar25 << 0x18 | (uVar25 & 0xff00) << 8) +
                       (uVar17 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
              local_38 = (uVar17 & 0xff0000) >> 8 | uVar17 >> 0x18 |
                         uVar17 * 0x1000000 | (uVar17 & 0xff00) << 8;
            }
            else {
              local_38 = *(uint *)(iVar23 + 0x10);
            }
            if ((uVar15 & 0xffff) == 0xffff) {
              local_3a = FUN_00014f34();
            }
            else {
              local_3a = CONCAT11((char)uVar15,(char)(uVar15 >> 8));
            }
            FUN_0001bb2c(iVar20,&local_3c,0x10);
            iVar23 = FUN_00019090(0);
            do {
              local_2c = 0x10;
              uVar17 = FUN_0001bc0c(iVar19,auStack_14c,0x100,0x4000,auStack_4c,&local_2c);
              iVar21 = local_28;
              if (uVar17 == 0xffffffff) {
                return;
              }
              if ((0x28 < uVar17 && local_48 == local_38) && (local_3a == local_138)) {
                if ((local_12b & 0x12) == 0x12) {
                  *(uint *)(iVar12 + local_28 * 0x10) = local_38;
                  uVar17 = *(uint *)(pbVar27 + 4);
                  iVar20 = iVar12 + local_28 * 0x10;
                  *(uint *)(iVar20 + 4) =
                       (uVar17 & 0xff0000) >> 8 | uVar17 >> 0x18 |
                       uVar17 << 0x18 | (uVar17 & 0xff00) << 8;
                  uVar17 = *(uint *)(pbVar27 + 8);
                  *(uint *)(iVar20 + 8) =
                       (uVar17 & 0xff0000) >> 8 | uVar17 >> 0x18 |
                       uVar17 << 0x18 | (uVar17 & 0xff00) << 8;
                  uVar18 = *(undefined4 *)pbVar27;
                  *(char *)(iVar20 + 0xf) = (char)((ushort)local_3a >> 8);
                  *(char *)(iVar20 + 0xd) = (char)((uint)uVar18 >> 0x18);
                  *(char *)(iVar20 + 0xc) = (char)((uint)uVar18 >> 0x10);
                  *(char *)(iVar20 + 0xe) = (char)local_3a;
                  iVar20 = FUN_0001be68(pbVar28);
                  piVar13[iVar21] = iVar20;
                  pbVar26 = (byte *)piVar13[local_28];
                  *pbVar26 = *pbVar26 & 0x4f | 0x40;
                  *pbVar26 = *pbVar26 & 0xf5 | 5;
                  pbVar26[1] = bVar1;
                  pbVar26[2] = (byte)((uint)((int)pbVar28 * 0x10000) >> 0x18);
                  bVar29 = cVar3 != '\0';
                  bVar24 = (byte)pbVar28;
                  pbVar26[3] = bVar24;
                  if (bVar29) {
                    bVar24 = 0x40;
                  }
                  pbVar26[8] = bVar2;
                  bVar22 = bVar2;
                  if (bVar29) {
                    pbVar26[6] = bVar24;
                    bVar22 = 0;
                  }
                  pbVar26[9] = 6;
                  if (bVar29) {
                    pbVar26[7] = bVar22;
                  }
                  *(undefined4 *)(pbVar26 + 0xc) = *DAT_0000c238;
                  pbVar26[5] = (byte)(uVar14 & 0xffff);
                  uVar18 = *(undefined4 *)(iVar12 + local_28 * 0x10);
                  pbVar26[4] = (byte)(uVar14 >> 8);
                  *(undefined4 *)(pbVar26 + 0x10) = uVar18;
                  iVar20 = local_28 * 0x10 + iVar12;
                  uVar11 = *(undefined2 *)(iVar20 + 0xc);
                  pbVar26[0x14] = (byte)uVar11;
                  pbVar27 = pbVar26 + 0x14;
                  pbVar26[0x15] = (byte)((ushort)uVar11 >> 8);
                  uVar11 = *(undefined2 *)(iVar20 + 0xe);
                  *(undefined4 *)(pbVar26 + 0x18) = *(undefined4 *)(iVar20 + 8);
                  uVar18 = *(undefined4 *)(iVar20 + 4);
                  pbVar26[0x21] = pbVar26[0x21] | 1;
                  pbVar26[0x17] = (byte)((ushort)uVar11 >> 8);
                  *(undefined4 *)(pbVar26 + 0x1c) = uVar18;
                  pbVar26[0x20] = pbVar26[0x20] & 0x8f | 0x80;
                  pbVar26[0x21] = pbVar26[0x21] | 0x10;
                  pbVar26[0x16] = (byte)uVar11;
                  uVar11 = FUN_00014f34();
                  pbVar26[0x21] = pbVar26[0x21] & 0xdf | (bVar4 & 1) << 5;
                  pbVar26[0x21] = pbVar26[0x21] & 0xef | (bVar5 & 1) << 4;
                  pbVar26[0x21] = pbVar26[0x21] & 0xf7 | (bVar6 & 1) << 3;
                  pbVar26[0x21] = pbVar26[0x21] & 0xfb | (bVar7 & 1) << 2;
                  pbVar26[0x21] = pbVar26[0x21] & 0xfd | (bVar8 & 1) << 1;
                  pbVar26[0x23] = (byte)((ushort)uVar11 >> 8);
                  pbVar26[0x22] = (byte)uVar11;
                  pbVar26[0x21] = bVar9 & 1 | pbVar26[0x21] & 0xfe;
                  FUN_00015110(pbVar26 + 0x28,pbVar16);
                  goto LAB_0000c088;
                }
                if ((local_12b & 5) != 0) {
                  FUN_00018d20(iVar20);
                  goto LAB_0000bc1c;
                }
              }
              iVar21 = FUN_00019090();
            } while (iVar21 - iVar23 < 0xb);
            FUN_00018d20(iVar20);
          }
LAB_0000c088:
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        uVar15 = (int)(pbVar16 + 0x14) * 0x10000;
        iVar20 = *piVar13;
        local_28 = 0;
        while( true ) {
          if ((uVar14 & 0xffff) == 0xffff) {
            uVar11 = FUN_00014f34();
            *(char *)(iVar20 + 4) = (char)uVar11;
            *(char *)(iVar20 + 5) = (char)((ushort)uVar11 >> 8);
          }
          if (cVar10 != '\0') {
            FUN_00015110(iVar20 + 0x28,pbVar16);
          }
          *(undefined1 *)(iVar20 + 10) = 0;
          *(undefined1 *)(iVar20 + 0xb) = 0;
          uVar11 = FUN_00010100(iVar20,0x14);
          iVar23 = iVar12 + local_28 * 0x10;
          uVar17 = *(int *)(iVar23 + 4) << 0x10;
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + 1;
          *(uint *)(iVar20 + 0x18) = uVar17 >> 8 & 0xff00 | uVar17 >> 0x18;
          uVar17 = *(int *)(iVar23 + 8) << 0x10;
          *(char *)(iVar20 + 0xb) = (char)((ushort)uVar11 >> 8);
          *(char *)(iVar20 + 10) = (char)uVar11;
          *(uint *)(iVar20 + 0x1c) = uVar17 >> 8 & 0xff00 | uVar17 >> 0x18;
          *(undefined1 *)(iVar20 + 0x24) = 0;
          *(undefined1 *)(iVar20 + 0x25) = 0;
          uVar11 = FUN_0001015c(iVar20,iVar20 + 0x14,uVar15 >> 8 & 0xff00 | uVar15 >> 0x18,
                                pbVar16 + 0x14);
          *(char *)(iVar20 + 0x25) = (char)((ushort)uVar11 >> 8);
          *(char *)(iVar20 + 0x24) = (char)uVar11;
          uVar18 = *(undefined4 *)(iVar20 + 0x14);
          iVar23 = local_28 * 0x18 + param_2;
          *(char *)(iVar23 + 3) = (char)((uint)uVar18 >> 0x18);
          *(char *)(iVar23 + 2) = (char)((uint)uVar18 >> 0x10);
          FUN_0001bc6c(iVar19,iVar20,pbVar16 + 0x28,0x4000,iVar23,0x10);
          local_28 = local_28 + 1;
          if ((int)param_1 <= local_28) break;
          iVar20 = piVar13[local_28];
        }
      } while( true );
    }
    FUN_00018d20(iVar19);
  }
  return;
}

// ---- FUN_0000c23c @ 0000c23c ----
void FUN_0000c23c(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  char cVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  byte bVar25;
  uint uVar26;
  byte *pbVar27;
  int iVar28;
  bool bVar29;
  int local_a8;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar13 = FUN_0001bfbc(param_1,4);
  bVar2 = FUN_0000a604(param_3,param_4,2,0);
  uVar14 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar4 = FUN_0000a604(param_3,param_4,5,0);
  uVar15 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar16 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar17 = FUN_0000a604(param_3,param_4,0x11,0xffff);
  iVar18 = FUN_0000a604(param_3,param_4,0x12,0xffff);
  bVar5 = FUN_0000a604(param_3,param_4,0xb,0);
  bVar6 = FUN_0000a604(param_3,param_4,0xc,1);
  bVar7 = FUN_0000a604(param_3,param_4,0xd,0);
  bVar8 = FUN_0000a604(param_3,param_4,0xe,0);
  bVar9 = FUN_0000a604(param_3,param_4,0xf,0);
  bVar10 = FUN_0000a604(param_3,param_4,0x10,0);
  iVar19 = FUN_0000a604(param_3,param_4,0,0x200);
  cVar11 = FUN_0000a604(param_3,param_4,1,1);
  iVar20 = FUN_0000a598(param_3,param_4,0x19,*DAT_0000c9b4);
  iVar21 = FUN_0001bcd0(2,3,6);
  if (iVar21 != -1) {
    local_28 = 1;
    iVar22 = FUN_0001bca0(iVar21,0,3,&local_28,4);
    if (iVar22 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        iVar22 = (iVar19 + 0x28) * 0x10000;
        do {
          iVar28 = local_28;
          uVar23 = FUN_0001bfbc(0x5e6,1);
          *(undefined4 *)(iVar13 + iVar28 * 4) = uVar23;
          pbVar27 = *(byte **)(iVar13 + local_28 * 4);
          *pbVar27 = *pbVar27 & 0x4f | 0x40;
          *pbVar27 = *pbVar27 & 0xf5 | 5;
          pbVar27[1] = bVar2;
          bVar29 = cVar4 != '\0';
          pbVar27[8] = bVar3;
          bVar25 = (byte)uVar14;
          if (bVar29) {
            pbVar27[6] = 0x40;
          }
          pbVar27[5] = bVar25;
          if (bVar29) {
            bVar25 = 0;
          }
          pbVar27[9] = 6;
          if (bVar29) {
            pbVar27[7] = bVar25;
          }
          pbVar27[2] = (byte)((uint)iVar22 >> 0x18);
          *(int *)(pbVar27 + 0xc) = iVar20;
          uVar23 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar27[3] = (byte)((uint)iVar22 >> 0x10);
          pbVar27[4] = (byte)(uVar14 >> 8);
          *(undefined4 *)(pbVar27 + 0x10) = uVar23;
          pbVar27[0x14] = (byte)(uVar15 >> 8);
          pbVar27[0x21] = pbVar27[0x21] & 0xdf | (bVar5 & 1) << 5;
          pbVar27[0x21] = pbVar27[0x21] & 0xef | (bVar6 & 1) << 4;
          pbVar27[0x21] = pbVar27[0x21] & 0xf7 | (bVar7 & 1) << 3;
          pbVar27[0x21] = pbVar27[0x21] & 0xfb | (bVar8 & 1) << 2;
          pbVar27[0x21] = pbVar27[0x21] & 0xfd | (bVar9 & 1) << 1;
          pbVar27[0x21] = bVar10 & 1 | pbVar27[0x21] & 0xfe;
          pbVar27[0x20] = pbVar27[0x20] & 0x5f | 0x50;
          pbVar27[0x15] = (byte)uVar15;
          pbVar27[0x17] = (byte)uVar16;
          pbVar27[0x16] = (byte)(uVar16 >> 8);
          *(uint *)(pbVar27 + 0x18) =
               (uint)(iVar17 << 0x10) >> 8 & 0xff00 | (uint)(iVar17 << 0x10) >> 0x18;
          uVar12 = FUN_00014f34();
          bVar25 = (byte)((ushort)uVar12 >> 8);
          pbVar27[0x23] = bVar25;
          if (bVar7 != 0) {
            bVar25 = pbVar27[0x21] | 8;
          }
          pbVar27[0x22] = (byte)uVar12;
          if (bVar7 != 0) {
            pbVar27[0x21] = bVar25;
          }
          FUN_00015110(pbVar27 + 0x28,iVar19);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        uVar1 = (iVar19 + 0x14) * 0x10000;
        local_28 = 0;
        do {
          iVar22 = local_28 * 0x18 + param_2;
          iVar28 = *(int *)(iVar13 + local_28 * 4);
          if (*(byte *)(iVar22 + 0x14) < 0x20) {
            uVar26 = *(uint *)(iVar22 + 0x10);
            uVar24 = FUN_00014f34();
            uVar24 = ((uVar26 & 0xff0000) >> 8 | uVar26 >> 0x18 |
                     uVar26 << 0x18 | (uVar26 & 0xff00) << 8) +
                     (uVar24 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar28 + 0x10) =
                 (uVar24 & 0xff0000) >> 8 | uVar24 >> 0x18 |
                 uVar24 * 0x1000000 | (uVar24 & 0xff00) << 8;
          }
          if (iVar20 == -1) {
            uVar23 = FUN_00014f34();
            *(undefined4 *)(iVar28 + 0xc) = uVar23;
          }
          if ((uVar14 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar28 + 5) = (char)((ushort)uVar12 >> 8);
            *(char *)(iVar28 + 4) = (char)uVar12;
          }
          if ((uVar15 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar28 + 0x14) = (char)uVar12;
            *(char *)(iVar28 + 0x15) = (char)((ushort)uVar12 >> 8);
          }
          if ((uVar16 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar28 + 0x17) = (char)((ushort)uVar12 >> 8);
            *(char *)(iVar28 + 0x16) = (char)uVar12;
          }
          if (iVar17 == 0xffff) {
            uVar23 = FUN_00014f34();
            *(undefined4 *)(iVar28 + 0x18) = uVar23;
          }
          if (iVar18 == 0xffff) {
            uVar23 = FUN_00014f34();
            *(undefined4 *)(iVar28 + 0x1c) = uVar23;
          }
          if (cVar11 != '\0') {
            FUN_00015110(iVar28 + 0x28,iVar19);
          }
          local_a8 = iVar19 + 0x28;
          *(undefined1 *)(iVar28 + 10) = 0;
          *(undefined1 *)(iVar28 + 0xb) = 0;
          uVar12 = FUN_00010100(iVar28,0x14);
          *(char *)(iVar28 + 0xb) = (char)((ushort)uVar12 >> 8);
          *(char *)(iVar28 + 10) = (char)uVar12;
          *(undefined1 *)(iVar28 + 0x24) = 0;
          *(undefined1 *)(iVar28 + 0x25) = 0;
          uVar12 = FUN_0001015c(iVar28,iVar28 + 0x14,uVar1 >> 8 & 0xff00 | uVar1 >> 0x18,
                                iVar19 + 0x14);
          *(char *)(iVar28 + 0x25) = (char)((ushort)uVar12 >> 8);
          *(char *)(iVar28 + 0x24) = (char)uVar12;
          uVar23 = *(undefined4 *)(iVar28 + 0x14);
          iVar22 = local_28 * 0x18 + param_2;
          *(char *)(iVar22 + 3) = (char)((uint)uVar23 >> 0x18);
          *(char *)(iVar22 + 2) = (char)((uint)uVar23 >> 0x10);
          FUN_0001bc6c(iVar21,iVar28,local_a8,0x4000,iVar22,0x10);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar21);
  }
  return;
}

// ---- FUN_0000c9b8 @ 0000c9b8 ----
void FUN_0000c9b8(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar11 = FUN_0001bfbc(param_1,4);
  bVar1 = FUN_0000a604(param_3,param_4,2,0);
  uVar12 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar3 = FUN_0000a604(param_3,param_4,5,1);
  uVar13 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar15 = FUN_0000a604(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_0000a604(param_3,param_4,0x12,0);
  bVar4 = FUN_0000a604(param_3,param_4,0xb,0);
  bVar5 = FUN_0000a604(param_3,param_4,0xc,0);
  bVar6 = FUN_0000a604(param_3,param_4,0xd,0);
  bVar7 = FUN_0000a604(param_3,param_4,0xe,0);
  bVar8 = FUN_0000a604(param_3,param_4,0xf,0);
  bVar9 = FUN_0000a604(param_3,param_4,0x10,0);
  iVar17 = FUN_0000a598(param_3,param_4,0x19,*DAT_0000d100);
  iVar18 = FUN_0001bcd0(2,3,6);
  if (iVar18 != -1) {
    local_28 = 1;
    iVar19 = FUN_0001bca0(iVar18,0,3,&local_28,4);
    if (iVar19 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_28;
          uVar20 = FUN_0001bfbc(0x80,1);
          *(undefined4 *)(iVar11 + iVar19 * 4) = uVar20;
          pbVar22 = *(byte **)(iVar11 + local_28 * 4);
          *pbVar22 = *pbVar22 & 0x4f | 0x40;
          *pbVar22 = *pbVar22 & 0xf5 | 5;
          pbVar22[1] = bVar1;
          pbVar22[4] = (byte)(uVar12 >> 8);
          pbVar22[3] = 0x3c;
          pbVar22[8] = bVar2;
          pbVar22[9] = 6;
          pbVar22[2] = 0;
          if (cVar3 != '\0') {
            pbVar22[6] = 0x40;
          }
          pbVar22[5] = (byte)uVar12;
          if (cVar3 != '\0') {
            pbVar22[7] = 0;
          }
          *(int *)(pbVar22 + 0xc) = iVar17;
          uVar20 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar22[0x14] = (byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar22 + 0x10) = uVar20;
          pbVar22[0x21] = pbVar22[0x21] & 0xdf | (bVar4 & 1) << 5;
          pbVar22[0x21] = pbVar22[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar22[0x21] = pbVar22[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar22[0x21] = pbVar22[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar22[0x21] = pbVar22[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar22[0x21] = bVar9 & 1 | pbVar22[0x21] & 0xfe;
          pbVar22[0x20] = pbVar22[0x20] & 0xaf | 0xa0;
          pbVar22[0x17] = (byte)uVar14;
          pbVar22[0x15] = (byte)uVar13;
          pbVar22[0x16] = (byte)(uVar14 >> 8);
          *(uint *)(pbVar22 + 0x18) =
               (uint)(iVar15 << 0x10) >> 8 & 0xff00 | (uint)(iVar15 << 0x10) >> 0x18;
          pbVar22[0x29] = 4;
          pbVar22[0x28] = 2;
          uVar21 = FUN_00014f34();
          iVar19 = ((uVar21 & 0xf) + 0x578) * 0x10000;
          pbVar22[0x2a] = (byte)((uint)iVar19 >> 0x18);
          pbVar22[0x2b] = (byte)((uint)iVar19 >> 0x10);
          pbVar22[0x2f] = 10;
          pbVar22[0x2e] = 8;
          pbVar22[0x2d] = 2;
          pbVar22[0x2c] = 4;
          uVar20 = FUN_00014f34();
          pbVar22[0x38] = 1;
          *(undefined4 *)(pbVar22 + 0x30) = uVar20;
          pbVar22[0x3a] = 3;
          pbVar22[0x3b] = 6;
          pbVar22[0x34] = 0;
          pbVar22[0x35] = 0;
          pbVar22[0x36] = 0;
          pbVar22[0x37] = 0;
          pbVar22[0x39] = 3;
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar19 = local_28 * 0x18 + param_2;
          iVar24 = *(int *)(iVar11 + local_28 * 4);
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar21 = FUN_00014f34();
            uVar21 = ((uVar23 & 0xff0000) >> 8 | uVar23 >> 0x18 |
                     uVar23 << 0x18 | (uVar23 & 0xff00) << 8) +
                     (uVar21 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar24 + 0x10) =
                 (uVar21 & 0xff0000) >> 8 | uVar21 >> 0x18 |
                 uVar21 * 0x1000000 | (uVar21 & 0xff00) << 8;
          }
          if (iVar17 == -1) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0xc) = uVar20;
          }
          if ((uVar12 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 5) = (char)((ushort)uVar10 >> 8);
            *(char *)(iVar24 + 4) = (char)uVar10;
          }
          if ((uVar13 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x14) = (char)uVar10;
            *(char *)(iVar24 + 0x15) = (char)((ushort)uVar10 >> 8);
          }
          if ((uVar14 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x16) = (char)uVar10;
            *(char *)(iVar24 + 0x17) = (char)((ushort)uVar10 >> 8);
          }
          if (iVar15 == 0xffff) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0x18) = uVar20;
          }
          if (iVar16 == 0xffff) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0x1c) = uVar20;
          }
          if (bVar4 != 0) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x27) = (char)((ushort)uVar10 >> 8);
            *(char *)(iVar24 + 0x26) = (char)uVar10;
          }
          *(undefined1 *)(iVar24 + 10) = 0;
          *(undefined1 *)(iVar24 + 0xb) = 0;
          uVar10 = FUN_00010100(iVar24,0x14);
          *(char *)(iVar24 + 0xb) = (char)((ushort)uVar10 >> 8);
          *(char *)(iVar24 + 10) = (char)uVar10;
          *(undefined1 *)(iVar24 + 0x24) = 0;
          *(undefined1 *)(iVar24 + 0x25) = 0;
          uVar10 = FUN_0001015c(iVar24,iVar24 + 0x14,0x2800,0x28);
          *(char *)(iVar24 + 0x25) = (char)((ushort)uVar10 >> 8);
          *(char *)(iVar24 + 0x24) = (char)uVar10;
          uVar20 = *(undefined4 *)(iVar24 + 0x14);
          iVar19 = local_28 * 0x18 + param_2;
          *(char *)(iVar19 + 3) = (char)((uint)uVar20 >> 0x18);
          *(char *)(iVar19 + 2) = (char)((uint)uVar20 >> 0x10);
          FUN_0001bc6c(iVar18,iVar24,0x3c,0x4000,iVar19,0x10);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar18);
  }
  return;
}

// ---- FUN_0000d104 @ 0000d104 ----
void FUN_0000d104(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  uint uVar21;
  byte *pbVar22;
  uint uVar23;
  int iVar24;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar11 = FUN_0001bfbc(param_1,4);
  bVar1 = FUN_0000a604(param_3,param_4,2,0);
  uVar12 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar2 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar3 = FUN_0000a604(param_3,param_4,5,1);
  uVar13 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar14 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar15 = FUN_0000a604(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_0000a604(param_3,param_4,0x12,0);
  bVar4 = FUN_0000a604(param_3,param_4,0xb,0);
  bVar5 = FUN_0000a604(param_3,param_4,0xc,0);
  bVar6 = FUN_0000a604(param_3,param_4,0xd,0);
  bVar7 = FUN_0000a604(param_3,param_4,0xe,0);
  bVar8 = FUN_0000a604(param_3,param_4,0xf,1);
  bVar9 = FUN_0000a604(param_3,param_4,0x10,0);
  iVar17 = FUN_0000a598(param_3,param_4,0x19,*DAT_0000d84c);
  iVar18 = FUN_0001bcd0(2,3,6);
  if (iVar18 != -1) {
    local_28 = 1;
    iVar19 = FUN_0001bca0(iVar18,0,3,&local_28,4);
    if (iVar19 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        do {
          iVar19 = local_28;
          uVar20 = FUN_0001bfbc(0x80,1);
          *(undefined4 *)(iVar11 + iVar19 * 4) = uVar20;
          pbVar22 = *(byte **)(iVar11 + local_28 * 4);
          *pbVar22 = *pbVar22 & 0x4f | 0x40;
          *pbVar22 = *pbVar22 & 0xf5 | 5;
          pbVar22[1] = bVar1;
          pbVar22[4] = (byte)(uVar12 >> 8);
          pbVar22[3] = 0x3c;
          pbVar22[8] = bVar2;
          pbVar22[9] = 6;
          pbVar22[2] = 0;
          if (cVar3 != '\0') {
            pbVar22[6] = 0x40;
          }
          pbVar22[5] = (byte)uVar12;
          if (cVar3 != '\0') {
            pbVar22[7] = 0;
          }
          *(int *)(pbVar22 + 0xc) = iVar17;
          uVar20 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar22[0x14] = (byte)(uVar13 >> 8);
          *(undefined4 *)(pbVar22 + 0x10) = uVar20;
          pbVar22[0x21] = pbVar22[0x21] & 0xdf | (bVar4 & 1) << 5;
          pbVar22[0x21] = pbVar22[0x21] & 0xef | (bVar5 & 1) << 4;
          pbVar22[0x21] = pbVar22[0x21] & 0xf7 | (bVar6 & 1) << 3;
          pbVar22[0x21] = pbVar22[0x21] & 0xfb | (bVar7 & 1) << 2;
          pbVar22[0x21] = pbVar22[0x21] & 0xfd | (bVar8 & 1) << 1;
          pbVar22[0x21] = bVar9 & 1 | pbVar22[0x21] & 0xfe;
          pbVar22[0x20] = pbVar22[0x20] & 0xaf | 0xa0;
          pbVar22[0x17] = (byte)uVar14;
          pbVar22[0x15] = (byte)uVar13;
          pbVar22[0x16] = (byte)(uVar14 >> 8);
          *(uint *)(pbVar22 + 0x18) =
               (uint)(iVar15 << 0x10) >> 8 & 0xff00 | (uint)(iVar15 << 0x10) >> 0x18;
          pbVar22[0x29] = 4;
          pbVar22[0x28] = 2;
          uVar21 = FUN_00014f34();
          iVar19 = ((uVar21 & 0xf) + 0x578) * 0x10000;
          pbVar22[0x2a] = (byte)((uint)iVar19 >> 0x18);
          pbVar22[0x2b] = (byte)((uint)iVar19 >> 0x10);
          pbVar22[0x2f] = 10;
          pbVar22[0x2e] = 8;
          pbVar22[0x2d] = 2;
          pbVar22[0x2c] = 4;
          uVar20 = FUN_00014f34();
          pbVar22[0x38] = 1;
          *(undefined4 *)(pbVar22 + 0x30) = uVar20;
          pbVar22[0x3a] = 3;
          pbVar22[0x3b] = 6;
          pbVar22[0x34] = 0;
          pbVar22[0x35] = 0;
          pbVar22[0x36] = 0;
          pbVar22[0x37] = 0;
          pbVar22[0x39] = 3;
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar19 = local_28 * 0x18 + param_2;
          iVar24 = *(int *)(iVar11 + local_28 * 4);
          if (*(byte *)(iVar19 + 0x14) < 0x20) {
            uVar23 = *(uint *)(iVar19 + 0x10);
            uVar21 = FUN_00014f34();
            uVar21 = ((uVar23 & 0xff0000) >> 8 | uVar23 >> 0x18 |
                     uVar23 << 0x18 | (uVar23 & 0xff00) << 8) +
                     (uVar21 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar24 + 0x10) =
                 (uVar21 & 0xff0000) >> 8 | uVar21 >> 0x18 |
                 uVar21 * 0x1000000 | (uVar21 & 0xff00) << 8;
          }
          if (iVar17 == -1) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0xc) = uVar20;
          }
          if ((uVar12 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 5) = (char)((ushort)uVar10 >> 8);
            *(char *)(iVar24 + 4) = (char)uVar10;
          }
          if ((uVar13 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x14) = (char)uVar10;
            *(char *)(iVar24 + 0x15) = (char)((ushort)uVar10 >> 8);
          }
          if ((uVar14 & 0xffff) == 0xffff) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x16) = (char)uVar10;
            *(char *)(iVar24 + 0x17) = (char)((ushort)uVar10 >> 8);
          }
          if (iVar15 == 0xffff) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0x18) = uVar20;
          }
          if (iVar16 == 0xffff) {
            uVar20 = FUN_00014f34();
            *(undefined4 *)(iVar24 + 0x1c) = uVar20;
          }
          if (bVar4 != 0) {
            uVar10 = FUN_00014f34();
            *(char *)(iVar24 + 0x27) = (char)((ushort)uVar10 >> 8);
            *(char *)(iVar24 + 0x26) = (char)uVar10;
          }
          *(undefined1 *)(iVar24 + 10) = 0;
          *(undefined1 *)(iVar24 + 0xb) = 0;
          uVar10 = FUN_00010100(iVar24,0x14);
          *(char *)(iVar24 + 0xb) = (char)((ushort)uVar10 >> 8);
          *(char *)(iVar24 + 10) = (char)uVar10;
          *(undefined1 *)(iVar24 + 0x24) = 0;
          *(undefined1 *)(iVar24 + 0x25) = 0;
          uVar10 = FUN_0001015c(iVar24,iVar24 + 0x14,0x2800,0x28);
          *(char *)(iVar24 + 0x25) = (char)((ushort)uVar10 >> 8);
          *(char *)(iVar24 + 0x24) = (char)uVar10;
          uVar20 = *(undefined4 *)(iVar24 + 0x14);
          iVar19 = local_28 * 0x18 + param_2;
          *(char *)(iVar19 + 3) = (char)((uint)uVar20 >> 0x18);
          *(char *)(iVar19 + 2) = (char)((uint)uVar20 >> 0x10);
          FUN_0001bc6c(iVar18,iVar24,0x3c,0x4000,iVar19,0x10);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar18);
  }
  return;
}

// ---- FUN_0000d850 @ 0000d850 ----

void FUN_0000d850(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  ushort local_40;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  param_1 = param_1 & 0xff;
  iVar2 = FUN_0001bfbc(param_1,4);
  iVar3 = FUN_0001bfbc(param_1,4);
  uVar4 = FUN_0000a604(param_3,param_4,7,0xffff);
  uVar5 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar6 = FUN_0000a604(param_3,param_4,0,0x200);
  uVar7 = FUN_0000a604(param_3,param_4,0x1a,1);
  uVar7 = uVar7 & 0xffff;
  uVar8 = FUN_0000a604(param_3,param_4,0x1b,1);
  cVar1 = FUN_0000a604(param_3,param_4,1,1);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  uVar9 = FUN_0000a604(param_3,param_4,0x1d,0);
  uVar9 = uVar9 & 0xff;
  if ((uVar5 & 0xffff) == 0xffff) {
    uVar10 = FUN_00014f34();
    iVar11 = FUN_00018aa8(uVar10,0xd8ef);
    iVar11 = (iVar11 + 10000) * 0x10000;
    local_40 = (ushort)((uint)iVar11 >> 8) | (ushort)(byte)((uint)iVar11 >> 0x18);
  }
  else {
    local_40 = (ushort)((uVar5 & 0xff) << 8) | (ushort)(byte)(uVar5 >> 8);
  }
  if (uVar7 != 1 || (uVar8 & 0xffff) != 1) {
    uVar10 = FUN_00014f34();
    iVar11 = FUN_00018aa8(uVar10,(uVar8 & 0xffff) - uVar7);
    uVar6 = uVar7 + iVar11;
  }
  uVar6 = uVar6 & 0xffff;
  if (param_1 != 0) {
    uVar7 = 0;
    iVar11 = 0;
    do {
      uVar10 = FUN_0001bfbc(0xffff,1);
      *(undefined4 *)(iVar11 + iVar2) = uVar10;
      if ((uVar4 & 0xffff) == 0xffff) {
        uVar10 = FUN_00014f34();
        iVar12 = FUN_00018aa8(uVar10,0xd8ef);
        *(char *)(param_2 + 3) = (char)((uint)(iVar12 + 10000) >> 8);
        *(char *)(param_2 + 2) = (char)(iVar12 + 10000);
      }
      else {
        *(char *)(param_2 + 2) = (char)((uVar4 & 0xffff) >> 8);
        *(char *)(param_2 + 3) = (char)uVar4;
      }
      iVar12 = FUN_0001bcd0(2,2,0x11);
      uVar7 = uVar7 + 1;
      *(int *)(iVar11 + iVar3) = iVar12;
      if (iVar12 == -1) {
        return;
      }
      local_30 = 0;
      local_34 = CONCAT13((char)(local_40 >> 8),CONCAT12((char)local_40,2));
      FUN_0001bb00(iVar12,&local_34,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar8 = *(uint *)(param_2 + 0x10);
        uVar5 = FUN_00014f34();
        uVar5 = ((uVar8 & 0xff0000) >> 8 | uVar8 >> 0x18 | uVar8 << 0x18 | (uVar8 & 0xff00) << 8) +
                (uVar5 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18 | uVar5 * 0x1000000 | (uVar5 & 0xff00) << 8;
      }
      FUN_0001bb2c(*(undefined4 *)(iVar11 + iVar3),param_2,0x10);
      iVar11 = iVar11 + 4;
      param_2 = param_2 + 0x18;
    } while (uVar7 != param_1);
  }
LAB_0000db54:
  do {
    do {
    } while (param_1 == 0);
    uVar7 = 0;
    iVar11 = 0;
    do {
      while( true ) {
        uVar10 = *(undefined4 *)(iVar11 + iVar2);
        if (cVar1 != '\0') {
          FUN_00015110(uVar10,uVar6);
        }
        if (uVar9 != 0) break;
        FUN_0001bc40(*(undefined4 *)(iVar11 + iVar3),uVar10,uVar6,0x4000);
LAB_0000db44:
        uVar7 = uVar7 + 1;
        iVar11 = iVar11 + 4;
        if (uVar7 == param_1) goto LAB_0000db54;
      }
      if (uVar9 == 0) goto LAB_0000db44;
      uVar4 = 0;
      do {
        uVar4 = uVar4 + 1;
        FUN_0001bc40(*(undefined4 *)(iVar11 + iVar3),uVar10,uVar6,0x4000);
      } while (uVar4 != uVar9);
      uVar7 = uVar7 + 1;
      iVar11 = iVar11 + 4;
    } while (uVar7 != param_1);
  } while( true );
}

// ---- FUN_0000dc04 @ 0000dc04 ----

void FUN_0000dc04(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  param_1 = param_1 & 0xff;
  puVar5 = (undefined4 *)FUN_0001bfbc(param_1,4);
  iVar6 = FUN_0001bfbc(param_1,4);
  uVar7 = FUN_0001be68(0x400);
  FUN_0001b2d0(uVar7,0,0x400);
  uVar8 = FUN_0000a604(param_3,param_4,7,0xffff);
  uVar9 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar3 = FUN_0000a604(param_3,param_4,0,0x5b4);
  FUN_0000a604(param_3,param_4,1,1);
  local_28 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  if ((uVar9 & 0xffff) == 0xffff) {
    uVar14 = FUN_00014f34();
  }
  else {
    uVar14 = (ushort)((uVar9 & 0xff) << 8) | (ushort)(byte)(uVar9 >> 8);
  }
  if (param_1 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    iVar15 = 0;
    do {
      uVar7 = FUN_0001bfbc(0xffff,1);
      *(undefined4 *)(iVar15 + (int)puVar5) = uVar7;
      if ((uVar8 & 0xffff) == 0xffff) {
        uVar4 = FUN_00014f34();
        *(char *)(param_2 + 3) = (char)((ushort)uVar4 >> 8);
        *(char *)(param_2 + 2) = (char)uVar4;
      }
      else {
        *(char *)(param_2 + 2) = (char)((uVar8 & 0xffff) >> 8);
        *(char *)(param_2 + 3) = (char)uVar8;
      }
      iVar10 = FUN_0001bcd0(2,2,0);
      uVar9 = uVar9 + 1;
      *(int *)(iVar15 + iVar6) = iVar10;
      if (iVar10 == -1) {
        return;
      }
      local_30 = 0;
      local_34 = CONCAT13((char)(uVar14 >> 8),CONCAT12((char)uVar14,2));
      FUN_0001bb00(iVar10,&local_34,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar13 = *(uint *)(param_2 + 0x10);
        uVar11 = FUN_00014f34();
        uVar11 = ((uVar13 & 0xff0000) >> 8 | uVar13 >> 0x18 |
                 uVar13 << 0x18 | (uVar13 & 0xff00) << 8) + (uVar11 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             (uVar11 & 0xff0000) >> 8 | uVar11 >> 0x18 | uVar11 * 0x1000000 | (uVar11 & 0xff00) << 8
        ;
      }
      FUN_0001bb2c(*(undefined4 *)(iVar15 + iVar6),param_2,0x10);
      iVar15 = iVar15 + 4;
      param_2 = param_2 + 0x18;
    } while (uVar9 != param_1);
  }
  uVar2 = DAT_0000df2c;
  uVar1 = DAT_0000df28;
  uVar7 = DAT_0000df24;
  local_38 = puVar5[uVar9];
  uVar8 = 0;
  do {
    while( true ) {
      while( true ) {
        local_58[0] = DAT_0000df30;
        local_58[1] = DAT_0000df34;
        local_58[2] = DAT_0000df38;
        local_58[3] = DAT_0000df3c;
        local_48 = DAT_0000df40;
        local_44 = uVar7;
        local_40 = uVar1;
        local_3c = uVar2;
        if (0x31 < uVar8) break;
        uVar8 = uVar8 + 1;
      }
      uVar12 = thunk_FUN_0001c5b0();
      iVar15 = FUN_00018aa8(uVar12,9);
      uVar12 = local_58[iVar15];
      if (param_1 != 0) break;
      local_38 = *puVar5;
      uVar8 = 1;
    }
    uVar8 = 0;
    do {
      iVar15 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      FUN_0001bc40(*(undefined4 *)(iVar6 + iVar15),uVar12,uVar3,0x4000);
    } while (uVar8 != param_1);
    local_38 = puVar5[uVar8];
    uVar8 = 1;
  } while( true );
}

// ---- FUN_0000df44 @ 0000df44 ----

void FUN_0000df44(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  byte *pbVar22;
  bool bVar23;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar8 = FUN_0001bfbc(param_1,4);
  bVar2 = FUN_0000a604(param_3,param_4,2,0);
  uVar9 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar4 = FUN_0000a604(param_3,param_4,5,1);
  uVar10 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar11 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar12 = FUN_0000a604(param_3,param_4,0,0x200);
  cVar5 = FUN_0000a604(param_3,param_4,1,1);
  cVar6 = FUN_0000a604(param_3,param_4,0x13,0);
  iVar13 = FUN_0000a604(param_3,param_4,0x19,*DAT_0000e6d0);
  uVar14 = FUN_0000a604(param_3,param_4,0x1d,0);
  uVar14 = uVar14 & 0xff;
  iVar15 = FUN_0001bcd0(2,3);
  if (iVar15 != -1) {
    local_28 = 1;
    iVar16 = FUN_0001bca0(iVar15,0,3,&local_28,4);
    if (iVar16 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        iVar16 = iVar12 * 0x10000;
        uVar19 = ~(uVar9 & 0xffff);
        bVar1 = (byte)((uint)(iVar16 + 0x340000) >> 0x10);
        do {
          iVar18 = local_28;
          uVar17 = FUN_0001bfbc(0x5e6,4);
          *(undefined4 *)(iVar8 + iVar18 * 4) = uVar17;
          pbVar22 = *(byte **)(iVar8 + local_28 * 4);
          *pbVar22 = *pbVar22 & 0x4f | 0x40;
          *pbVar22 = *pbVar22 & 0xf5 | 5;
          pbVar22[1] = bVar2;
          pbVar22[8] = bVar3;
          bVar23 = cVar4 != '\0';
          pbVar22[4] = (byte)(uVar9 >> 8);
          if (bVar23) {
            pbVar22[7] = 0;
          }
          pbVar22[3] = bVar1;
          bVar20 = bVar1;
          if (bVar23) {
            bVar20 = 0x40;
          }
          pbVar22[9] = 0x2f;
          if (bVar23) {
            pbVar22[6] = bVar20;
          }
          pbVar22[5] = (byte)uVar9;
          *(int *)(pbVar22 + 0xc) = iVar13;
          pbVar22[2] = (byte)((uint)(iVar16 + 0x340000) >> 0x18);
          uVar17 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          pbVar22[0x17] = 0;
          pbVar22[0x16] = 8;
          pbVar22[0x18] = pbVar22[0x18] & 0x4f | 0x40;
          *(undefined4 *)(pbVar22 + 0x10) = uVar17;
          pbVar22[0x18] = pbVar22[0x18] & 0xf5 | 5;
          pbVar22[0x19] = bVar2;
          pbVar22[0x1b] = (byte)((uint)(iVar16 + 0x1c0000) >> 0x10);
          pbVar22[0x1a] = (byte)((uint)(iVar16 + 0x1c0000) >> 0x18);
          if (bVar23) {
            pbVar22[0x1e] = 0x40;
          }
          pbVar22[0x1c] = (byte)(uVar19 >> 8);
          pbVar22[0x1d] = (byte)uVar19;
          pbVar22[0x20] = bVar3;
          if (bVar23) {
            pbVar22[0x1f] = 0;
          }
          pbVar22[0x21] = 0x11;
          iVar18 = FUN_00014f34();
          if (cVar6 == '\0') {
            *(uint *)(pbVar22 + 0x28) = ~(iVar18 - 0x400U);
          }
          else {
            *(undefined4 *)(pbVar22 + 0x28) = *(undefined4 *)(pbVar22 + 0x10);
          }
          *(int *)(pbVar22 + 0x24) = iVar18;
          pbVar22[0x2d] = (byte)uVar10;
          local_28 = local_28 + 1;
          pbVar22[0x31] = (byte)((uint)(iVar16 + 0x80000) >> 0x10);
          pbVar22[0x2c] = (byte)(uVar10 >> 8);
          pbVar22[0x2e] = (byte)(uVar11 >> 8);
          pbVar22[0x2f] = (byte)uVar11;
          pbVar22[0x30] = (byte)((uint)(iVar16 + 0x80000) >> 0x18);
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar16 = local_28 * 0x18 + param_2;
          iVar18 = *(int *)(iVar8 + local_28 * 4);
          if (*(byte *)(iVar16 + 0x14) < 0x20) {
            uVar21 = *(uint *)(iVar16 + 0x10);
            uVar19 = FUN_00014f34();
            uVar19 = ((uVar21 & 0xff0000) >> 8 | uVar21 >> 0x18 |
                     uVar21 << 0x18 | (uVar21 & 0xff00) << 8) +
                     (uVar19 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar18 + 0x10) =
                 (uVar19 & 0xff0000) >> 8 | uVar19 >> 0x18 |
                 uVar19 * 0x1000000 | (uVar19 & 0xff00) << 8;
          }
          if (iVar13 == -1) {
            uVar17 = FUN_00014f34();
            *(undefined4 *)(iVar18 + 0xc) = uVar17;
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar19 = FUN_00014f34();
            uVar21 = ~((uVar19 & 0xffff) - 1000);
            *(char *)(iVar18 + 5) = (char)((uVar19 & 0xffff) >> 8);
            *(char *)(iVar18 + 4) = (char)uVar19;
            *(char *)(iVar18 + 0x1d) = (char)(uVar21 >> 8);
            *(char *)(iVar18 + 0x1c) = (char)uVar21;
          }
          if ((uVar10 & 0xffff) == 0xffff) {
            uVar7 = FUN_00014f34();
            *(char *)(iVar18 + 0x2c) = (char)uVar7;
            *(char *)(iVar18 + 0x2d) = (char)((ushort)uVar7 >> 8);
          }
          if ((uVar11 & 0xffff) == 0xffff) {
            uVar7 = FUN_00014f34();
            *(char *)(iVar18 + 0x2f) = (char)((ushort)uVar7 >> 8);
            *(char *)(iVar18 + 0x2e) = (char)uVar7;
          }
          if (cVar6 == '\0') {
            uVar17 = FUN_00014f34();
            *(undefined4 *)(iVar18 + 0x28) = uVar17;
          }
          else {
            *(undefined4 *)(iVar18 + 0x28) = *(undefined4 *)(iVar18 + 0x10);
          }
          if (cVar5 != '\0') {
            FUN_00015110(iVar18 + 0x34,iVar12);
          }
          *(undefined1 *)(iVar18 + 10) = 0;
          *(undefined1 *)(iVar18 + 0xb) = 0;
          uVar7 = FUN_00010100(iVar18,0x14);
          *(char *)(iVar18 + 0xb) = (char)((ushort)uVar7 >> 8);
          *(char *)(iVar18 + 10) = (char)uVar7;
          *(undefined1 *)(iVar18 + 0x22) = 0;
          *(undefined1 *)(iVar18 + 0x23) = 0;
          uVar7 = FUN_00010100(iVar18 + 0x18,0x14);
          *(char *)(iVar18 + 0x22) = (char)uVar7;
          *(char *)(iVar18 + 0x23) = (char)((ushort)uVar7 >> 8);
          *(undefined1 *)(iVar18 + 0x32) = 0;
          *(undefined1 *)(iVar18 + 0x33) = 0;
          uVar7 = FUN_0001015c(iVar18 + 0x18,iVar18 + 0x2c,*(undefined2 *)(iVar18 + 0x30),iVar12 + 8
                              );
          *(char *)(iVar18 + 0x33) = (char)((ushort)uVar7 >> 8);
          iVar16 = local_28 * 0x18 + param_2;
          *(char *)(iVar18 + 0x32) = (char)uVar7;
          *(undefined4 *)(iVar16 + 4) = *(undefined4 *)(iVar18 + 0x10);
          *(undefined1 *)(local_28 * 0x18 + param_2) = 2;
          *(undefined1 *)(iVar16 + 2) = 0;
          *(undefined1 *)(iVar16 + 1) = 0;
          *(undefined1 *)(iVar16 + 3) = 0;
          if (uVar14 == 0) {
            FUN_0001bc6c(iVar15,iVar18,iVar12 + 0x34,0x4000,iVar16,0x10);
          }
          else if (uVar14 != 0) {
            uVar19 = 0;
            do {
              FUN_0001bc6c(iVar15,iVar18,iVar12 + 0x34,0x4000,param_2 + local_28 * 0x18,0x10);
              uVar19 = uVar19 + 1;
            } while (uVar19 != uVar14);
          }
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar15);
  }
  return;
}

// ---- FUN_0000e6d4 @ 0000e6d4 ----

void FUN_0000e6d4(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  char cVar11;
  undefined2 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  int iVar23;
  byte *pbVar24;
  uint extraout_r3;
  int iVar25;
  int local_80;
  uint local_3c;
  int local_28;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  param_1 = param_1 & 0xff;
  iVar13 = FUN_0001bfbc(param_1,4);
  bVar8 = FUN_0000a604(param_3,param_4,2,0);
  uVar14 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar9 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar10 = FUN_0000a604(param_3,param_4,5,0);
  uVar15 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar16 = FUN_0000a604(param_3,param_4,7,0xffff);
  iVar17 = FUN_0000a604(param_3,param_4,0,0x200);
  uVar18 = FUN_0000a604(param_3,param_4,0x1a,1);
  uVar18 = uVar18 & 0xffff;
  uVar19 = FUN_0000a604(param_3,param_4,0x1b,1);
  uVar19 = uVar19 & 0xffff;
  cVar11 = FUN_0000a604(param_3,param_4,1,1);
  iVar20 = FUN_0000a604(param_3,param_4,0x19,*DAT_0000ee5c);
  uVar21 = FUN_0000a604(param_3,param_4,0x1d,0);
  local_3c = extraout_r3;
  if (uVar18 == 1 && uVar19 == 1) {
    local_3c = iVar17 << 0x10;
  }
  uVar21 = uVar21 & 0xff;
  if (uVar18 == 1 && uVar19 == 1) {
    local_3c = local_3c >> 0x10;
  }
  else {
    uVar22 = FUN_00014f34();
    iVar17 = FUN_00018aa8(uVar22,uVar19 - uVar18);
    local_3c = uVar18 + iVar17 & 0xffff;
  }
  iVar17 = FUN_0001bcd0(2,3,0x11);
  if (iVar17 != -1) {
    local_28 = 1;
    iVar23 = FUN_0001bca0(iVar17,0,3,&local_28,4);
    if (iVar23 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        iVar23 = (local_3c + 0x1c) * 0x10000;
        bVar6 = (byte)((uint)iVar23 >> 0x10);
        iVar25 = (local_3c + 8) * 0x10000;
        bVar7 = (byte)((uint)iVar25 >> 0x10);
        bVar1 = (byte)(uVar15 >> 8);
        bVar2 = (byte)(uVar16 >> 8);
        bVar3 = (byte)((uint)iVar25 >> 0x18);
        bVar4 = (byte)((uint)iVar23 >> 0x18);
        bVar5 = (byte)(uVar14 >> 8);
        if (cVar10 == '\0') {
          do {
            iVar23 = local_28;
            uVar22 = FUN_0001bfbc(0x5e6,1);
            *(undefined4 *)(iVar13 + iVar23 * 4) = uVar22;
            pbVar24 = *(byte **)(iVar13 + local_28 * 4);
            *pbVar24 = *pbVar24 & 0x4f | 0x40;
            pbVar24[9] = 0x11;
            *pbVar24 = *pbVar24 & 0xf5 | 5;
            pbVar24[1] = bVar8;
            pbVar24[8] = bVar9;
            *(int *)(pbVar24 + 0xc) = iVar20;
            iVar23 = local_28 * 0x18;
            local_28 = local_28 + 1;
            *(undefined4 *)(pbVar24 + 0x10) = *(undefined4 *)(iVar23 + param_2 + 0x10);
            pbVar24[2] = bVar4;
            pbVar24[3] = bVar6;
            pbVar24[4] = bVar5;
            pbVar24[5] = (byte)uVar14;
            pbVar24[0x14] = bVar1;
            pbVar24[0x19] = bVar7;
            pbVar24[0x15] = (byte)uVar15;
            pbVar24[0x16] = bVar2;
            pbVar24[0x17] = (byte)uVar16;
            pbVar24[0x18] = bVar3;
          } while (local_28 < (int)param_1);
        }
        else {
          do {
            iVar23 = local_28;
            uVar22 = FUN_0001bfbc(0x5e6,1);
            *(undefined4 *)(iVar13 + iVar23 * 4) = uVar22;
            pbVar24 = *(byte **)(iVar13 + local_28 * 4);
            *pbVar24 = *pbVar24 & 0x4f | 0x40;
            pbVar24[9] = 0x11;
            *pbVar24 = *pbVar24 & 0xf5 | 5;
            pbVar24[1] = bVar8;
            pbVar24[8] = bVar9;
            *(int *)(pbVar24 + 0xc) = iVar20;
            uVar22 = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
            local_28 = local_28 + 1;
            pbVar24[6] = 0x40;
            pbVar24[7] = 0;
            *(undefined4 *)(pbVar24 + 0x10) = uVar22;
            pbVar24[2] = bVar4;
            pbVar24[3] = bVar6;
            pbVar24[4] = bVar5;
            pbVar24[5] = (byte)uVar14;
            pbVar24[0x14] = bVar1;
            pbVar24[0x19] = bVar7;
            pbVar24[0x15] = (byte)uVar15;
            pbVar24[0x16] = bVar2;
            pbVar24[0x17] = (byte)uVar16;
            pbVar24[0x18] = bVar3;
          } while (local_28 < (int)param_1);
        }
      }
      local_80 = local_3c + 8;
      do {
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar23 = local_28 * 0x18 + param_2;
          iVar25 = *(int *)(iVar13 + local_28 * 4);
          if (*(byte *)(iVar23 + 0x14) < 0x20) {
            uVar19 = *(uint *)(iVar23 + 0x10);
            uVar18 = FUN_00014f34();
            uVar18 = ((uVar19 & 0xff0000) >> 8 | uVar19 >> 0x18 |
                     uVar19 << 0x18 | (uVar19 & 0xff00) << 8) +
                     (uVar18 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar25 + 0x10) =
                 (uVar18 & 0xff0000) >> 8 | uVar18 >> 0x18 |
                 uVar18 * 0x1000000 | (uVar18 & 0xff00) << 8;
          }
          if (iVar20 == -1) {
            uVar22 = FUN_00014f34();
            *(undefined4 *)(iVar25 + 0xc) = uVar22;
          }
          if ((uVar14 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar25 + 5) = (char)((ushort)uVar12 >> 8);
            *(char *)(iVar25 + 4) = (char)uVar12;
          }
          if ((uVar15 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar25 + 0x14) = (char)uVar12;
            *(char *)(iVar25 + 0x15) = (char)((ushort)uVar12 >> 8);
          }
          if ((uVar16 & 0xffff) == 0xffff) {
            uVar12 = FUN_00014f34();
            *(char *)(iVar25 + 0x17) = (char)((ushort)uVar12 >> 8);
            *(char *)(iVar25 + 0x16) = (char)uVar12;
          }
          if (cVar11 != '\0') {
            FUN_00015110(iVar25 + 0x1c,local_3c);
          }
          *(undefined1 *)(iVar25 + 10) = 0;
          *(undefined1 *)(iVar25 + 0xb) = 0;
          uVar12 = FUN_00010100(iVar25,0x14);
          *(char *)(iVar25 + 0xb) = (char)((ushort)uVar12 >> 8);
          *(char *)(iVar25 + 10) = (char)uVar12;
          *(undefined1 *)(iVar25 + 0x1a) = 0;
          *(undefined1 *)(iVar25 + 0x1b) = 0;
          uVar12 = FUN_0001015c(iVar25,iVar25 + 0x14,*(undefined2 *)(iVar25 + 0x18),local_80);
          *(char *)(iVar25 + 0x1b) = (char)((ushort)uVar12 >> 8);
          *(char *)(iVar25 + 0x1a) = (char)uVar12;
          uVar22 = *(undefined4 *)(iVar25 + 0x14);
          iVar23 = local_28 * 0x18 + param_2;
          *(char *)(iVar23 + 3) = (char)((uint)uVar22 >> 0x18);
          *(char *)(iVar23 + 2) = (char)((uint)uVar22 >> 0x10);
          if (uVar21 == 0) {
            FUN_0001bc6c(iVar17,iVar25,local_3c + 0x1c,0x4000,iVar23,0x10);
          }
          else if (uVar21 != 0) {
            uVar18 = 0;
            do {
              FUN_0001bc6c(iVar17,iVar25,local_3c + 0x1c,0x4000,param_2 + local_28 * 0x18,0x10);
              uVar18 = uVar18 + 1;
            } while (uVar18 != uVar21);
          }
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar17);
  }
  return;
}

// ---- FUN_0000ee60 @ 0000ee60 ----

void FUN_0000ee60(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ushort local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  param_1 = param_1 & 0xff;
  iVar2 = FUN_0001bfbc(param_1,4);
  iVar3 = FUN_0001bfbc(param_1,4);
  uVar4 = FUN_0000a604(param_3,param_4,7,0xffff);
  uVar5 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar6 = FUN_0000a604(param_3,param_4,0,0x200);
  uVar7 = FUN_0000a604(param_3,param_4,0x1a,1);
  uVar8 = FUN_0000a604(param_3,param_4,0x1b,1);
  cVar1 = FUN_0000a604(param_3,param_4,1,1);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  iVar9 = FUN_0000a164(param_3,param_4,0x1c,0);
  uVar10 = FUN_0000a604(param_3,param_4,0x1d,0);
  uVar10 = uVar10 & 0xff;
  if ((uVar5 & 0xffff) == 0xffff) {
    uVar11 = FUN_00014f34();
    iVar13 = FUN_00018aa8(uVar11,0xd8ef);
    iVar13 = (iVar13 + 10000) * 0x10000;
    local_3c = (ushort)((uint)iVar13 >> 8) | (ushort)(byte)((uint)iVar13 >> 0x18);
  }
  else {
    local_3c = (ushort)((uVar5 & 0xff) << 8) | (ushort)(byte)(uVar5 >> 8);
  }
  if (iVar9 == 0) {
    uVar7 = uVar7 & 0xffff;
    if (uVar7 == 1 && (uVar8 & 0xffff) == 1) {
      uVar6 = uVar6 & 0xffff;
    }
    else {
      uVar11 = FUN_00014f34();
      iVar13 = FUN_00018aa8(uVar11,(uVar8 & 0xffff) - uVar7);
      uVar6 = uVar7 + iVar13 & 0xffff;
    }
  }
  else {
    uVar6 = FUN_000183ec(iVar9);
    uVar6 = uVar6 & 0xffff;
  }
  if (param_1 != 0) {
    uVar7 = 0;
    iVar13 = 0;
    do {
      uVar11 = FUN_0001bfbc(0xffff,1);
      *(undefined4 *)(iVar13 + iVar2) = uVar11;
      if ((uVar4 & 0xffff) == 0xffff) {
        uVar11 = FUN_00014f34();
        iVar12 = FUN_00018aa8(uVar11,0xd8ef);
        iVar12 = (iVar12 + 10000) * 0x10000;
        *(char *)(param_2 + 3) = (char)((uint)iVar12 >> 0x10);
        *(char *)(param_2 + 2) = (char)((uint)iVar12 >> 0x18);
      }
      else {
        *(char *)(param_2 + 2) = (char)((uVar4 & 0xffff) >> 8);
        *(char *)(param_2 + 3) = (char)uVar4;
      }
      iVar12 = FUN_0001bcd0(2,2,0x11);
      uVar7 = uVar7 + 1;
      *(int *)(iVar13 + iVar3) = iVar12;
      if (iVar12 == -1) {
        return;
      }
      local_30 = 0;
      local_34 = CONCAT13((char)(local_3c >> 8),CONCAT12((char)local_3c,2));
      FUN_0001bb00(iVar12,&local_34,0x10);
      if (*(byte *)(param_2 + 0x14) < 0x20) {
        uVar8 = *(uint *)(param_2 + 0x10);
        uVar5 = FUN_00014f34();
        uVar5 = ((uVar8 & 0xff0000) >> 8 | uVar8 >> 0x18 | uVar8 << 0x18 | (uVar8 & 0xff00) << 8) +
                (uVar5 >> *(sbyte *)(param_2 + 0x14));
        *(uint *)(param_2 + 4) =
             (uVar5 & 0xff0000) >> 8 | uVar5 >> 0x18 | uVar5 * 0x1000000 | (uVar5 & 0xff00) << 8;
      }
      FUN_0001bb2c(*(undefined4 *)(iVar13 + iVar3),param_2,0x10);
      iVar13 = iVar13 + 4;
      param_2 = param_2 + 0x18;
    } while (uVar7 != param_1);
  }
LAB_0000f174:
  do {
    do {
    } while (param_1 == 0);
    uVar7 = 0;
    iVar13 = 0;
    do {
      while (uVar11 = *(undefined4 *)(iVar13 + iVar2), iVar9 == 0) {
        if (cVar1 != '\0') {
          FUN_00015110(uVar11,uVar6);
        }
        if (uVar10 == 0) {
          FUN_0001bc40(*(undefined4 *)(iVar13 + iVar3),uVar11,uVar6,0x4000);
        }
        else if (uVar10 != 0) {
          uVar4 = 0;
          do {
            uVar4 = uVar4 + 1;
            FUN_0001bc40(*(undefined4 *)(iVar13 + iVar3),uVar11,uVar6,0x4000);
          } while (uVar4 != uVar10);
        }
joined_r0x0000f168:
        iVar13 = iVar13 + 4;
        uVar7 = uVar7 + 1;
        if (uVar7 == param_1) goto LAB_0000f174;
      }
      uVar6 = FUN_000183ec(iVar9);
      uVar6 = uVar6 & 0xffff;
      if (uVar10 == 0) {
        FUN_0001bc40(*(undefined4 *)(iVar13 + iVar3),iVar9,uVar6,0x4000);
      }
      else {
        if (uVar10 == 0) goto joined_r0x0000f168;
        uVar4 = 0;
        do {
          uVar4 = uVar4 + 1;
          FUN_0001bc40(*(undefined4 *)(iVar13 + iVar3),iVar9,uVar6,0x4000);
        } while (uVar4 != uVar10);
      }
      iVar13 = iVar13 + 4;
      uVar7 = uVar7 + 1;
    } while (uVar7 != param_1);
  } while( true );
}

// ---- FUN_0000f2e8 @ 0000f2e8 ----

void FUN_0000f2e8(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  int local_2c;
  int local_28;
  
  param_1 = param_1 & 0xff;
  iVar6 = FUN_0001bfbc(param_1,4);
  bVar2 = FUN_0000a604(param_3,param_4,2,0);
  uVar7 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar4 = FUN_0000a604(param_3,param_4,5,0);
  uVar8 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar9 = FUN_0000a604(param_3,param_4,7,0x6987);
  uVar10 = FUN_0000a604(param_3,param_4,0x1d,0);
  uVar10 = uVar10 & 0xff;
  FUN_00017668(0x4b);
  uVar11 = FUN_00017584(0x4b,&local_2c);
  iVar12 = FUN_0001bcd0(2,3,0x11);
  if (iVar12 != -1) {
    local_28 = 1;
    iVar13 = FUN_0001bca0(iVar12,0,3,&local_28,4);
    if (iVar13 != -1) {
      local_28 = 0;
      if (param_1 != 0) {
        do {
          iVar13 = local_28;
          uVar14 = FUN_0001bfbc(0x80,1);
          *(undefined4 *)(iVar6 + iVar13 * 4) = uVar14;
          pbVar18 = *(byte **)(iVar6 + local_28 * 4);
          *pbVar18 = *pbVar18 & 0x4f | 0x40;
          *pbVar18 = *pbVar18 & 0xf5 | 5;
          pbVar18[1] = bVar2;
          iVar13 = (local_2c + 0x20) * 0x10000;
          pbVar18[8] = bVar3;
          if (cVar4 != '\0') {
            pbVar18[6] = 0x40;
          }
          pbVar18[2] = (byte)((uint)iVar13 >> 0x18);
          pbVar18[9] = 0x11;
          puVar1 = DAT_0000f834;
          pbVar18[5] = (byte)uVar7;
          pbVar18[3] = (byte)((uint)iVar13 >> 0x10);
          if (cVar4 != '\0') {
            pbVar18[7] = 0;
          }
          *(undefined4 *)(pbVar18 + 0xc) = *puVar1;
          *(undefined4 *)(pbVar18 + 0x10) = *(undefined4 *)(local_28 * 0x18 + param_2 + 0x10);
          iVar13 = (local_2c + 0xc) * 0x10000;
          pbVar18[0x1c] = 0xff;
          pbVar18[0x1d] = 0xff;
          pbVar18[0x1e] = 0xff;
          pbVar18[0x1f] = 0xff;
          pbVar18[4] = (byte)(uVar7 >> 8);
          pbVar18[0x14] = (byte)(uVar8 >> 8);
          pbVar18[0x19] = (byte)((uint)iVar13 >> 0x10);
          pbVar18[0x16] = (byte)(uVar9 >> 8);
          pbVar18[0x15] = (byte)uVar8;
          pbVar18[0x17] = (byte)uVar9;
          pbVar18[0x18] = (byte)((uint)iVar13 >> 0x18);
          FUN_00018468(pbVar18 + 0x20,uVar11,local_2c);
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      }
      do {
        do {
        } while (param_1 == 0);
        local_28 = 0;
        do {
          iVar13 = local_28 * 0x18 + param_2;
          iVar17 = *(int *)(iVar6 + local_28 * 4);
          if (*(byte *)(iVar13 + 0x14) < 0x20) {
            uVar15 = *(uint *)(iVar13 + 0x10);
            uVar16 = FUN_00014f34();
            uVar16 = ((uVar15 & 0xff0000) >> 8 | uVar15 >> 0x18 |
                     uVar15 << 0x18 | (uVar15 & 0xff00) << 8) +
                     (uVar16 >> *(sbyte *)(local_28 * 0x18 + param_2 + 0x14));
            *(uint *)(iVar17 + 0x10) =
                 (uVar16 & 0xff0000) >> 8 | uVar16 >> 0x18 |
                 uVar16 * 0x1000000 | (uVar16 & 0xff00) << 8;
          }
          if ((uVar7 & 0xffff) == 0xffff) {
            uVar5 = FUN_00014f34();
            *(char *)(iVar17 + 5) = (char)((ushort)uVar5 >> 8);
            *(char *)(iVar17 + 4) = (char)uVar5;
          }
          if ((uVar8 & 0xffff) == 0xffff) {
            uVar5 = FUN_00014f34();
            *(char *)(iVar17 + 0x14) = (char)uVar5;
            *(char *)(iVar17 + 0x15) = (char)((ushort)uVar5 >> 8);
          }
          if ((uVar9 & 0xffff) == 0xffff) {
            uVar5 = FUN_00014f34();
            *(char *)(iVar17 + 0x17) = (char)((ushort)uVar5 >> 8);
            *(char *)(iVar17 + 0x16) = (char)uVar5;
          }
          *(undefined1 *)(iVar17 + 10) = 0;
          *(undefined1 *)(iVar17 + 0xb) = 0;
          uVar5 = FUN_00010100(iVar17,0x14);
          *(char *)(iVar17 + 0xb) = (char)((ushort)uVar5 >> 8);
          *(char *)(iVar17 + 10) = (char)uVar5;
          *(undefined1 *)(iVar17 + 0x1a) = 0;
          *(undefined1 *)(iVar17 + 0x1b) = 0;
          uVar5 = FUN_0001015c(iVar17,iVar17 + 0x14,*(undefined2 *)(iVar17 + 0x18),local_2c + 0xc);
          *(char *)(iVar17 + 0x1b) = (char)((ushort)uVar5 >> 8);
          *(char *)(iVar17 + 0x1a) = (char)uVar5;
          uVar11 = *(undefined4 *)(iVar17 + 0x14);
          iVar13 = local_28 * 0x18 + param_2;
          *(char *)(iVar13 + 3) = (char)((uint)uVar11 >> 0x18);
          *(char *)(iVar13 + 2) = (char)((uint)uVar11 >> 0x10);
          if (uVar10 == 0) {
            FUN_0001bc6c(iVar12,iVar17,local_2c + 0x20,0x4000,iVar13,0x10);
          }
          else if (uVar10 != 0) {
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              FUN_0001bc6c(iVar12,iVar17,local_2c + 0x20,0x4000,param_2 + local_28 * 0x18,0x10);
            } while (uVar16 != uVar10);
          }
          local_28 = local_28 + 1;
        } while (local_28 < (int)param_1);
      } while( true );
    }
    FUN_00018d20(iVar12);
  }
  return;
}

// ---- FUN_0000f838 @ 0000f838 ----

void FUN_0000f838(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined2 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  byte bVar22;
  uint uVar23;
  byte *pbVar24;
  int iVar25;
  undefined1 *puVar26;
  bool bVar27;
  bool bVar28;
  int local_8ac;
  undefined4 local_884;
  uint local_864;
  byte abStack_848 [2048];
  undefined1 local_48 [32];
  int local_28;
  
  param_1 = param_1 & 0xff;
  piVar6 = (int *)FUN_0001bfbc(param_1,4);
  bVar2 = FUN_0000a604(param_3,param_4,2,0);
  uVar7 = FUN_0000a604(param_3,param_4,3,0xffff);
  bVar3 = FUN_0000a604(param_3,param_4,4,0x40);
  cVar4 = FUN_0000a604(param_3,param_4,5,0);
  uVar8 = FUN_0000a604(param_3,param_4,6,0xffff);
  uVar9 = FUN_0000a604(param_3,param_4,7,0x35);
  uVar10 = FUN_0000a604(param_3,param_4,9,0xffff);
  uVar11 = FUN_0000a604(param_3,param_4,0,0xc);
  uVar12 = FUN_0000a604(param_3,param_4,0x1a,1);
  uVar13 = FUN_0000a604(param_3,param_4,0x1b,1);
  iVar14 = FUN_0000a164(param_3,param_4,8,0);
  uVar15 = FUN_0000a604(param_3,param_4,0x1d,0);
  uVar15 = uVar15 & 0xff;
  FUN_00017668(0x4c);
  uVar16 = FUN_00017584(0x4c,0);
  iVar17 = FUN_00018e9c(uVar16,0);
  FUN_000175b0(0x4c);
  if (-1 < iVar17) {
    iVar18 = FUN_00018f38(iVar17,abStack_848,0x800);
    FUN_00018d20(iVar17);
    FUN_00017668(0x4d);
    uVar16 = FUN_00017584(0x4d,0);
    iVar17 = FUN_000186e0(abStack_848,iVar18,uVar16);
    FUN_000175b0(0x4d);
    if ((iVar17 != -1) && (iVar17 < iVar18)) {
      pbVar20 = abStack_848 + iVar17;
      bVar27 = false;
      puVar26 = local_48;
      iVar25 = iVar17;
      do {
        uVar23 = (uint)*pbVar20;
        pbVar20 = pbVar20 + 1;
        if (bVar27) {
LAB_0000faa4:
          bVar28 = 0x2d < uVar23;
          if (uVar23 != 0x2e) {
            bVar28 = 8 < uVar23 - 0x30;
          }
          if ((bVar28 && (uVar23 != 0x2e && uVar23 - 0x30 != 9)) || (iVar18 + -1 == iVar25)) {
            FUN_00018468(local_48,abStack_848 + iVar17,iVar25 - iVar17);
            *puVar26 = 0;
            local_884 = FUN_0001bab0(local_48);
            goto switchD_0000fe5c_default;
          }
        }
        else if (uVar23 != 9 && uVar23 != 0x20) {
          bVar27 = true;
          goto LAB_0000faa4;
        }
        iVar25 = iVar25 + 1;
        puVar26 = puVar26 + 1;
      } while (iVar25 != iVar17 + (iVar18 - iVar17));
    }
  }
  uVar23 = FUN_00014f34();
  switch(uVar23 & 3) {
  case 0:
    local_884 = 0x8080808;
    break;
  case 1:
    local_884 = DAT_000100fc;
    break;
  case 2:
    local_884 = 0x6400640;
    break;
  case 3:
    local_884 = 0x2020204;
  }
switchD_0000fe5c_default:
  if (iVar14 != 0) {
    uVar12 = uVar12 & 0xffff;
    local_8ac = FUN_000183ec(iVar14);
    if (uVar12 != 1 || (uVar13 & 0xffff) != 1) {
      uVar16 = FUN_00014f34();
      iVar17 = FUN_00018aa8(uVar16,(uVar13 & 0xffff) - uVar12);
      uVar11 = uVar12 + iVar17;
    }
    local_864 = uVar11 & 0xff;
    iVar17 = FUN_0001bcd0(2,3,0x11);
    if (iVar17 != -1) {
      local_28 = 1;
      iVar18 = FUN_0001bca0(iVar17,0,3,&local_28,4);
      if (iVar18 != -1) {
        local_28 = 0;
        if (param_1 != 0) {
          iVar18 = (local_8ac + local_864) * 0x10000;
          iVar25 = iVar18 + 0x1b0000;
          iVar18 = iVar18 + 0x2f0000;
          do {
            iVar21 = local_28;
            iVar19 = FUN_0001bfbc(600,1);
            piVar6[iVar21] = iVar19;
            pbVar20 = (byte *)piVar6[local_28];
            *pbVar20 = *pbVar20 & 0x4f | 0x40;
            *pbVar20 = *pbVar20 & 0xf5 | 5;
            pbVar20[1] = bVar2;
            bVar27 = cVar4 != '\0';
            pbVar20[2] = (byte)((uint)iVar18 >> 0x18);
            if (bVar27) {
              pbVar20[6] = 0x40;
            }
            pbVar20[3] = (byte)((uint)iVar18 >> 0x10);
            puVar1 = DAT_000100f8;
            pbVar20[8] = bVar3;
            pbVar20[9] = 0x11;
            pbVar20[5] = (byte)uVar7;
            bVar22 = bVar2;
            if (bVar27) {
              bVar22 = 0;
            }
            uVar16 = *puVar1;
            if (bVar27) {
              pbVar20[7] = bVar22;
            }
            pbVar24 = pbVar20 + local_864 + 0x29;
            *(undefined4 *)(pbVar20 + 0xc) = uVar16;
            pbVar20[4] = (byte)(uVar7 >> 8);
            pbVar20[0x19] = (byte)((uint)iVar25 >> 0x10);
            pbVar20[0x16] = (byte)(uVar9 >> 8);
            pbVar20[0x17] = (byte)uVar9;
            pbVar20[0x18] = (byte)((uint)iVar25 >> 0x18);
            pbVar20[0x14] = (byte)(uVar8 >> 8);
            *(undefined4 *)(pbVar20 + 0x10) = local_884;
            pbVar20[0x15] = (byte)uVar8;
            pbVar20[0x21] = 1;
            pbVar20[0x1e] = 1;
            pbVar20[0x1c] = (byte)(uVar10 >> 8);
            pbVar20[0x1f] = 0;
            pbVar20[0x1d] = (byte)uVar10;
            pbVar20[0x20] = 0;
            pbVar20[0x28] = (byte)uVar11;
            FUN_00018468(pbVar24 + 1,iVar14,local_8ac + 1);
            pbVar20 = pbVar24;
            if (local_8ac < 1) {
              bVar22 = 0;
            }
            else {
              bVar22 = 0;
              iVar21 = 0;
              do {
                bVar27 = *(char *)(iVar21 + iVar14) == '.';
                if (bVar27) {
                  *pbVar20 = bVar22;
                }
                bVar22 = bVar22 + 1;
                iVar19 = iVar21 + 1;
                if (bVar27) {
                  pbVar20 = pbVar24 + iVar21 + 1;
                  bVar22 = 0;
                }
                iVar21 = iVar19;
              } while (local_8ac != iVar19);
            }
            *pbVar20 = bVar22;
            local_28 = local_28 + 1;
            pbVar24[local_8ac + 2] = 0;
            pbVar24[local_8ac + 5] = 1;
            pbVar24[local_8ac + 3] = 1;
            pbVar24[local_8ac + 4] = 0;
          } while (local_28 < (int)param_1);
        }
        local_8ac = local_8ac + local_864;
        do {
          do {
          } while (param_1 == 0);
          iVar14 = *piVar6;
          local_28 = 0;
          while( true ) {
            if ((uVar7 & 0xffff) == 0xffff) {
              uVar5 = FUN_00014f34();
              *(char *)(iVar14 + 5) = (char)((ushort)uVar5 >> 8);
              *(char *)(iVar14 + 4) = (char)uVar5;
            }
            if ((uVar8 & 0xffff) == 0xffff) {
              uVar5 = FUN_00014f34();
              *(char *)(iVar14 + 0x14) = (char)uVar5;
              *(char *)(iVar14 + 0x15) = (char)((ushort)uVar5 >> 8);
            }
            if ((uVar9 & 0xffff) == 0xffff) {
              uVar5 = FUN_00014f34();
              *(char *)(iVar14 + 0x17) = (char)((ushort)uVar5 >> 8);
              *(char *)(iVar14 + 0x16) = (char)uVar5;
            }
            if ((uVar10 & 0xffff) == 0xffff) {
              uVar5 = FUN_00014f34();
              *(char *)(iVar14 + 0x1c) = (char)uVar5;
              *(char *)(iVar14 + 0x1d) = (char)((ushort)uVar5 >> 8);
            }
            FUN_00014fe8(iVar14 + 0x29,local_864);
            *(undefined1 *)(iVar14 + 10) = 0;
            *(undefined1 *)(iVar14 + 0xb) = 0;
            uVar5 = FUN_00010100(iVar14,0x14);
            *(char *)(iVar14 + 0xb) = (char)((ushort)uVar5 >> 8);
            *(char *)(iVar14 + 10) = (char)uVar5;
            *(undefined1 *)(iVar14 + 0x1a) = 0;
            *(undefined1 *)(iVar14 + 0x1b) = 0;
            uVar5 = FUN_0001015c(iVar14,iVar14 + 0x14,*(undefined2 *)(iVar14 + 0x18),
                                 local_8ac + 0x1b);
            *(char *)(iVar14 + 0x1b) = (char)((ushort)uVar5 >> 8);
            iVar18 = local_28 * 0x18 + param_2;
            *(char *)(iVar14 + 0x1a) = (char)uVar5;
            *(undefined4 *)(iVar18 + 4) = local_884;
            uVar16 = *(undefined4 *)(iVar14 + 0x14);
            *(char *)(iVar18 + 3) = (char)((uint)uVar16 >> 0x18);
            *(char *)(iVar18 + 2) = (char)((uint)uVar16 >> 0x10);
            if (uVar15 == 0) {
              FUN_0001bc6c(iVar17,iVar14,local_8ac + 0x2f,0x4000,iVar18,0x10);
            }
            else if (uVar15 != 0) {
              uVar12 = 0;
              do {
                uVar12 = uVar12 + 1;
                FUN_0001bc6c(iVar17,iVar14,local_8ac + 0x2f,0x4000,param_2 + local_28 * 0x18,0x10);
              } while (uVar12 != uVar15);
            }
            local_28 = local_28 + 1;
            if ((int)param_1 <= local_28) break;
            iVar14 = piVar6[local_28];
          }
        } while( true );
      }
      FUN_00018d20(iVar17);
    }
  }
  return;
}

// ---- FUN_00010100 @ 00010100 ----

uint FUN_00010100(ushort *param_1,uint param_2)

{
  uint uVar1;
  
  if (param_2 < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    do {
      param_2 = param_2 - 2;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (byte)*param_1;
  }
  uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}

// ---- FUN_0001015c @ 0001015c ----

uint FUN_0001015c(int param_1,ushort *param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 < 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      param_4 = param_4 + -2;
      iVar2 = iVar2 + (uint)*param_2;
      param_2 = param_2 + 1;
    } while (1 < param_4);
  }
  if (param_4 == 1) {
    iVar2 = iVar2 + (uint)(byte)*param_2;
  }
  for (uVar1 = iVar2 + (*(uint *)(param_1 + 0x10) >> 0x10) + (uint)*(byte *)(param_1 + 9) * 0x100 +
               (*(uint *)(param_1 + 0xc) & 0xffff) + (*(uint *)(param_1 + 0xc) >> 0x10) +
               (*(uint *)(param_1 + 0x10) & 0xffff) + (param_3 & 0xffff); uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10)) {
  }
  return ~uVar1 & 0xffff;
}

// ---- FUN_0001020c @ 0001020c ----

void FUN_0001020c(void)

{
  FUN_00018e20(*DAT_0001021c,9);
  return;
}

// ---- FUN_00010220 @ 00010220 ----

void FUN_00010220(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00018d20();
  }
  iVar1 = FUN_0001bcd0(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001848c(param_1 + 6,0x438);
    iVar1 = *param_1;
    uVar2 = FUN_00018c5c(iVar1,3,0);
    FUN_00018c5c(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    iVar1 = 2;
    if (1 < param_1[2] - 3U) {
      iVar1 = 1;
    }
    param_1[1] = *DAT_00010300;
    if (1 < param_1[2] - 3U) {
      param_1[2] = iVar1;
    }
    local_24 = CONCAT13((char)((uint)param_1[4] >> 8),CONCAT12((char)param_1[4],2));
    FUN_0001bb2c(*param_1,&local_24,0x10);
  }
  return;
}

// ---- FUN_00010304 @ 00010304 ----

void FUN_00010304(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  uint *puVar16;
  uint *puVar17;
  int *unaff_r9;
  short *local_744;
  undefined1 *local_740;
  uint local_73c;
  uint local_738;
  undefined1 auStack_732 [20];
  short local_71e [747];
  uint auStack_148 [32];
  uint auStack_c8 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  local_28 = 0;
  iVar7 = FUN_00018d4c();
  *DAT_00010ed8 = iVar7;
  if (0 < iVar7 || iVar7 == -1) {
    return;
  }
  iVar7 = FUN_00018644();
  *DAT_00010edc = iVar7;
  FUN_00014f8c();
  uVar8 = FUN_00019090(0);
  *DAT_00010ee0 = uVar8;
  iVar9 = FUN_0001bfbc(0x100,0x2b68);
  *DAT_00010ee4 = iVar9;
  iVar7 = 0;
  iVar12 = 0;
  do {
    local_28 = iVar12 + 1;
    *(undefined4 *)(iVar7 + iVar9) = 0xffffffff;
    *(undefined4 *)(iVar12 * 0x2b68 + iVar9 + 8) = 0;
    *(undefined4 *)(iVar7 + iVar9 + 0x2b64) = 0;
    iVar7 = iVar7 + 0x2b68;
    iVar12 = local_28;
  } while (local_28 < 0x100);
  iVar7 = FUN_0001bcd0(2,3,6);
  *DAT_00010ee8 = iVar7;
  if (iVar7 != -1) {
    uVar8 = FUN_00018c5c(iVar7,3,0);
    FUN_00018c5c(iVar7,4,uVar8 | 0x800);
    local_28 = 1;
    iVar7 = FUN_0001bca0(*DAT_00010ee8,0,3,&local_28,4);
    if (iVar7 == 0) {
      do {
        uVar8 = FUN_00014f34();
        pbVar1 = DAT_00010eec;
        local_73c = uVar8 & 0xffff;
      } while (((uVar8 & 0xff) << 8 | (uVar8 << 0x10) >> 0x18) < 0x400);
      *DAT_00010eec = *DAT_00010eec & 0xf5 | 5;
      *pbVar1 = *pbVar1 & 0x4f | 0x40;
      pbVar1[3] = 0x28;
      pbVar1[2] = 0;
      uVar6 = FUN_00014f34();
      pbVar1 = DAT_00010eec;
      bVar2 = *(byte *)(DAT_00010ef0 + 3);
      DAT_00010eec[5] = (byte)((ushort)uVar6 >> 8);
      pbVar1[9] = 6;
      puVar5 = DAT_00010ef0;
      pbVar1[8] = 0x40;
      *(undefined1 *)((int)puVar5 + 2) = 1;
      puVar5 = DAT_00010ef0;
      *(byte *)(DAT_00010ef0 + 3) = bVar2 & 0x5f | 0x50;
      *(char *)((int)puVar5 + 1) = (char)(local_73c >> 8);
      *(undefined1 *)((int)puVar5 + 3) = 0xbb;
      pbVar1[0x14] = (byte)local_73c;
      pbVar1[4] = (byte)uVar6;
      uVar6 = FUN_00014f34();
      puVar5 = DAT_00010ef0;
      pbVar1 = (byte *)((int)DAT_00010ef0 + 0xd);
      local_740 = auStack_732;
      *(char *)((int)DAT_00010ef0 + 0xf) = (char)((ushort)uVar6 >> 8);
      local_744 = local_71e;
      *(byte *)((int)puVar5 + 0xd) = *pbVar1 | 2;
      *(char *)((int)puVar5 + 0xe) = (char)uVar6;
      goto LAB_0001055c;
    }
    FUN_00018d20(*DAT_00010ee8);
  }
  FUN_0001ce80(0);
LAB_000108e0:
  do {
    iVar7 = 0;
    do {
      iVar12 = iVar7 + 4;
      *(undefined4 *)((int)auStack_c8 + iVar7) = 0;
      iVar7 = iVar12;
    } while (iVar12 != 0x80);
    iVar7 = 0;
    do {
      iVar12 = iVar7 + 4;
      *(undefined4 *)((int)auStack_148 + iVar7) = 0;
      iVar7 = iVar12;
    } while (iVar12 != 0x80);
    uVar8 = 0;
    uVar11 = 0;
    local_28 = 0;
    do {
      while( true ) {
        iVar15 = *DAT_00010ee4;
        iVar7 = local_28 * 0x2b68;
        iVar9 = iVar7 + iVar15;
        iVar12 = *(int *)(iVar9 + 8);
        if (iVar12 != 0) break;
LAB_0001096c:
        local_28 = local_28 + 1;
        if (0xff < local_28) goto LAB_00010a24;
      }
      if (5 < *DAT_00010ee0 - *(int *)(iVar9 + 4)) {
        FUN_00018d20(*(undefined4 *)(iVar7 + iVar15));
        *(undefined4 *)(iVar7 + iVar15) = 0xffffffff;
        *(undefined4 *)(iVar9 + 8) = 0;
        FUN_0001c014(*(undefined4 *)(iVar9 + 0x450));
        *(undefined4 *)(iVar9 + 0x2b64) = 0;
        FUN_0001848c(iVar9 + 0x18,0x438);
        goto LAB_0001096c;
      }
      if ((iVar12 != 3 && iVar12 != 1) && (iVar12 != 4)) {
        uVar13 = *(uint *)(iVar7 + iVar15);
        auStack_c8[uVar13 >> 5] = auStack_c8[uVar13 >> 5] | 1 << (uVar13 & 0x1f);
        if ((int)uVar8 < (int)uVar13) {
          uVar8 = uVar13;
        }
        goto LAB_0001096c;
      }
      uVar13 = *(uint *)(iVar7 + iVar15);
      auStack_148[uVar13 >> 5] = auStack_148[uVar13 >> 5] | 1 << (uVar13 & 0x1f);
      local_28 = local_28 + 1;
      if ((int)uVar11 < (int)uVar13) {
        uVar11 = uVar13;
      }
    } while (local_28 < 0x100);
LAB_00010a24:
    local_38 = 3;
    if ((int)uVar8 < (int)uVar11) {
      uVar8 = uVar11;
    }
    local_34 = 0;
    FUN_00018f90(uVar8 + 1,auStack_c8,auStack_148,0,&local_38);
    uVar8 = FUN_00019090(0);
    *DAT_00010ee0 = uVar8;
    local_28 = 0;
    do {
      iVar12 = *DAT_00010ee4;
      iVar7 = local_28 * 0x2b68;
      uVar8 = *(uint *)(iVar7 + iVar12);
      puVar16 = (uint *)(iVar7 + iVar12);
      if (uVar8 != 0xffffffff) {
        if ((auStack_148[uVar8 >> 5] >> (uVar8 & 0x1f) & 1) == 0) {
LAB_00010afc:
          if ((auStack_c8[*puVar16 >> 5] >> (*puVar16 & 0x1f) & 1) != 0) {
            while (puVar16[2] != 0) {
              FUN_00018d20(*puVar16);
              if (puVar16[5] == 0x438) {
                thunk_FUN_0001f8a0(puVar16 + 6,puVar16 + 0x16,0x3f8);
                puVar16[5] = puVar16[5] - 0x40;
              }
              puVar17 = puVar16 + 6;
              *unaff_r9 = 0;
              iVar12 = (int)puVar17 + puVar16[5];
              iVar7 = FUN_0001bbe0(*puVar16,iVar12,0x438 - puVar16[5],0x4000);
              if (iVar7 < 1) {
                if (iVar7 == 0) {
                  *unaff_r9 = 0x68;
                }
                else {
                  if (iVar7 != -1) goto LAB_00010ba8;
                  if (*unaff_r9 == 0xb) break;
                }
                if (puVar16[2] != 3) {
                  FUN_00018d20(*puVar16);
                  *puVar16 = 0xffffffff;
                  puVar16[2] = 0;
                  FUN_0001c014(puVar16[0x114]);
                  puVar16[0xad9] = 0;
                  FUN_0001848c(puVar17,0x438);
                  break;
                }
                FUN_00018d20(*puVar16);
                FUN_00010220(puVar16);
              }
              else {
                iVar9 = 0;
                do {
                  if (*(char *)(iVar9 + iVar12) == '\0') {
                    *(undefined1 *)(iVar9 + iVar12) = 0x41;
                  }
                  iVar9 = iVar9 + 1;
                } while (iVar7 != iVar9);
LAB_00010ba8:
                uVar8 = *DAT_00010ee0;
                puVar16[5] = puVar16[5] + iVar7;
                puVar16[1] = uVar8;
                iVar7 = FUN_000183ec(puVar17);
                uVar8 = puVar16[2];
                *(undefined1 *)((int)puVar16 + iVar7 + 0x18) = 0;
                if (uVar8 == 2) {
                  iVar7 = FUN_0001ba18(puVar17,DAT_00010ef8);
                  while (iVar7 != 0) {
                    uVar10 = FUN_0001b390(iVar7);
                    thunk_FUN_0001f8a0(iVar7,iVar7 + 0xb,uVar10);
                    iVar12 = FUN_0001b390(iVar7);
                    uVar8 = 0;
                    if (iVar12 != 0) {
                      do {
                        cVar3 = *(char *)(uVar8 + iVar7);
                        if ((cVar3 == '\"' || cVar3 == ';') || (cVar3 == ' ')) {
                          *(undefined1 *)(uVar8 + iVar7) = 0;
                        }
                        uVar8 = uVar8 + 1;
                        uVar11 = FUN_0001b390(iVar7);
                      } while (uVar8 < uVar11);
                    }
                    uVar11 = puVar16[0x114];
                    uVar13 = puVar16[0xad9];
                    uVar10 = FUN_0001b9a8(iVar7);
                    uVar8 = puVar16[0xad9];
                    *(undefined4 *)(uVar11 + uVar13 * 4) = uVar10;
                    puVar16[0xad9] = uVar8 + 1;
                    iVar7 = FUN_0001ba18(0,DAT_00010ef8);
                  }
                }
                if ((*(int *)puVar16[0x114] == 0) && (((int *)puVar16[0x114])[1] == 0)) {
                  FUN_00018d20(*puVar16);
                  *puVar16 = 0xffffffff;
                  puVar16[2] = 0;
                  FUN_0001c014(puVar16[0x114]);
                  puVar16[0xad9] = 0;
                  FUN_0001848c(puVar17,0x438);
                }
                else {
                  FUN_00018d20(*puVar16);
                  puVar16[2] = 3;
                  puVar16[0xad9] = 0;
                  *puVar16 = 0xffffffff;
                  FUN_0001848c(puVar17,0x438);
                }
              }
            }
          }
        }
        else {
          local_2c = 0;
          local_30 = 4;
          iVar9 = FUN_0001bb84(uVar8,1,4,&local_2c,&local_30);
          if (iVar9 == 0 && local_2c == 0) {
            if (puVar16[2] == 3) {
              puVar17 = puVar16 + 0x115;
              FUN_00018414(puVar17,DAT_00010efc);
              uVar14 = *(undefined4 *)(iVar7 + iVar12);
              uVar10 = FUN_000183ec(puVar17);
              FUN_0001bc40(uVar14,puVar17,uVar10,0x4000);
              FUN_0001848c(puVar17,5000);
              FUN_0001848c(puVar16 + 6,0x438);
              puVar16[2] = 0;
              FUN_00018d20(*(undefined4 *)(iVar7 + iVar12));
              *(undefined4 *)(iVar7 + iVar12) = 0xffffffff;
              goto LAB_00010a88;
            }
            if (puVar16[2] != 4) {
              uVar8 = FUN_0001be68(0x100);
              puVar16[0x114] = uVar8;
              puVar16[2] = 3;
              goto LAB_00010afc;
            }
          }
          else {
            FUN_00018d20(*(undefined4 *)(iVar7 + iVar12));
            *(undefined4 *)(iVar7 + iVar12) = 0xffffffff;
          }
          puVar16[2] = 0;
        }
      }
LAB_00010a88:
      local_28 = local_28 + 1;
    } while (local_28 < 0x100);
LAB_0001055c:
    uVar8 = *DAT_00010ee0;
    if (local_738 != uVar8) {
      local_28 = 0;
      do {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        uVar6 = FUN_00014f34();
        pbVar1 = DAT_00010eec;
        iVar7 = *DAT_00010edc;
        DAT_00010eec[5] = (byte)((ushort)uVar6 >> 8);
        *(int *)(pbVar1 + 0xc) = iVar7;
        pbVar1[4] = (byte)uVar6;
        do {
          uVar10 = thunk_FUN_0001c5b0();
          uVar11 = FUN_00014f34();
          iVar7 = FUN_00018aa8(uVar10,0xf);
          pbVar1 = DAT_00010eec;
          uVar13 = (uint)*(byte *)(DAT_00010ef4 + iVar7 * 4);
          bVar4 = uVar13 == 0 || uVar13 == 0x7f;
        } while (uVar13 == 0 || uVar13 == 0x7f);
        *(uint *)(DAT_00010eec + 0x10) =
             ((uVar11 >> 8 & 0xff) << 0x10) >> 8 | uVar13 |
             uVar11 & 0xff000000 | (uVar11 >> 0x10 & 0xff) << 0x10;
        pbVar1[10] = bVar4;
        pbVar1[0xb] = bVar4;
        uVar6 = FUN_00010100(pbVar1,0x14);
        pbVar1 = DAT_00010eec;
        DAT_00010eec[0xb] = (byte)((ushort)uVar6 >> 8);
        *(undefined1 *)((int)DAT_00010ef0 + 2) = 1;
        puVar5 = DAT_00010ef0;
        uVar10 = *(undefined4 *)(pbVar1 + 0x10);
        *(undefined1 *)((int)DAT_00010ef0 + 3) = 0xbb;
        puVar5[1] = uVar10;
        pbVar1[10] = (byte)uVar6;
        *(bool *)(puVar5 + 4) = bVar4;
        *(bool *)((int)puVar5 + 0x11) = bVar4;
        uVar6 = FUN_0001015c(pbVar1,pbVar1 + 0x14,0x1400,0x14);
        pbVar1 = DAT_00010eec;
        uVar10 = *DAT_00010ef0;
        *(char *)((int)DAT_00010ef0 + 0x11) = (char)((ushort)uVar6 >> 8);
        local_44 = *(undefined4 *)(pbVar1 + 0x10);
        iVar7 = *DAT_00010ee8;
        *(char *)(DAT_00010ef0 + 4) = (char)uVar6;
        local_48 = CONCAT13((char)((uint)uVar10 >> 0x18),
                            CONCAT12((char)((uint)uVar10 >> 0x10),CONCAT11(bVar4,2)));
        FUN_0001bc6c(iVar7,pbVar1,0x28,0x4000,&local_48,0x10);
        local_28 = local_28 + 1;
        local_738 = uVar8;
      } while (local_28 < 0x314);
    }
    unaff_r9 = (int *)FUN_00019744();
    iVar7 = 0;
    while( true ) {
      do {
        do {
          *unaff_r9 = 0;
          uVar8 = FUN_0001bc0c(*DAT_00010ee8,local_740,0x5ea,0x4000,0,0);
          if (((int)uVar8 < 1) || (*unaff_r9 == 0xb)) goto LAB_000108e0;
        } while ((((uVar8 < 0x28) ||
                  ((((*(int *)(local_740 + 0x10) != *DAT_00010edc || (local_740[9] != '\x06')) ||
                    (*local_744 != -0x44ff)) ||
                   (((ushort)local_744[1] != local_73c ||
                    (bVar2 = *(byte *)((int)local_744 + 0xd), (bVar2 & 2) == 0)))))) ||
                 ((bVar2 & 0x10) == 0)) || (((bVar2 & 4) != 0 || ((bVar2 & 1) != 0))));
        uVar8 = *(uint *)(local_744 + 4);
        uVar8 = ((uVar8 & 0xff0000) >> 8 | uVar8 >> 0x18 | uVar8 << 0x18 | (uVar8 & 0xff00) << 8) -
                1;
        uVar8 = (uVar8 & 0xff0000) >> 8 | uVar8 >> 0x18 | uVar8 * 0x1000000 | (uVar8 & 0xff00) << 8;
      } while (uVar8 != *(uint *)(local_740 + 0xc));
      if (0xff < iVar7) break;
      iVar12 = *DAT_00010ee4 + iVar7 * 0x2b68;
      iVar9 = *(int *)(iVar12 + 8);
      while (iVar9 != 0) {
        iVar7 = iVar7 + 1;
        if (iVar7 == 0x100) goto LAB_000108e0;
        iVar9 = *(int *)(iVar12 + 0x2b70);
        iVar12 = iVar12 + 0x2b68;
      }
      *(uint *)(iVar12 + 0xc) = uVar8;
      uVar10 = *(undefined4 *)local_744;
      *(char *)(iVar12 + 0x11) = (char)((uint)uVar10 >> 8);
      *(char *)(iVar12 + 0x10) = (char)uVar10;
      FUN_00010220();
    }
  } while( true );
}

// ---- FUN_00010f00 @ 00010f00 ----

void FUN_00010f00(void)

{
  FUN_00018e20(*DAT_00010f10,9);
  return;
}

// ---- FUN_00010f14 @ 00010f14 ----

void FUN_00010f14(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00018d20();
  }
  iVar1 = FUN_0001bcd0(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001848c(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_00018c5c(iVar1,3,0);
    FUN_00018c5c(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    iVar1 = 2;
    if (1 < param_1[2] - 2U) {
      iVar1 = 1;
    }
    param_1[1] = *DAT_00010ff0;
    if (1 < param_1[2] - 2U) {
      param_1[2] = iVar1;
    }
    local_24 = CONCAT13((char)((uint)param_1[4] >> 8),CONCAT12((char)param_1[4],2));
    FUN_0001bb2c(*param_1,&local_24,0x10);
  }
  return;
}

// ---- FUN_00010ff4 @ 00010ff4 ----

void FUN_00010ff4(void)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint unaff_r9;
  int *unaff_r10;
  byte *unaff_r11;
  bool bVar20;
  short *local_744;
  undefined1 *local_740;
  uint local_73c;
  uint local_738;
  undefined1 auStack_732 [20];
  short local_71e [747];
  uint auStack_148 [32];
  uint auStack_c8 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  local_28 = 0;
  iVar6 = FUN_00018d4c();
  *DAT_00011b08 = iVar6;
  if (0 < iVar6 || iVar6 == -1) {
    return;
  }
  iVar6 = FUN_00018644();
  *DAT_00011b0c = iVar6;
  FUN_00014f8c();
  uVar7 = FUN_00019090(0);
  *DAT_00011b10 = uVar7;
  puVar8 = (undefined4 *)FUN_0001bfbc(0x100,0x518);
  *DAT_00011b14 = (int)puVar8;
  puVar9 = puVar8;
  iVar6 = 0;
  do {
    local_28 = iVar6 + 1;
    puVar8[iVar6 * 0x146 + 2] = 0;
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 0x146;
    iVar6 = local_28;
  } while (local_28 < 0x100);
  iVar6 = FUN_0001bcd0(2,3,6);
  *DAT_00011b18 = iVar6;
  if (iVar6 != -1) {
    uVar7 = FUN_00018c5c(iVar6,3,0);
    FUN_00018c5c(iVar6,4,uVar7 | 0x800);
    local_28 = 1;
    iVar6 = FUN_0001bca0(*DAT_00011b18,0,3,&local_28,4);
    if (iVar6 == 0) {
      do {
        uVar7 = FUN_00014f34();
        pbVar3 = DAT_00011b1c;
        local_738 = uVar7 & 0xffff;
      } while (((uVar7 & 0xff) << 8 | (uVar7 << 0x10) >> 0x18) < 0x400);
      *DAT_00011b1c = *DAT_00011b1c & 0xf5 | 5;
      *pbVar3 = *pbVar3 & 0x4f | 0x40;
      pbVar3[3] = 0x28;
      pbVar3[2] = 0;
      unaff_r11 = pbVar3 + 0x14;
      uVar5 = FUN_00014f34();
      bVar1 = pbVar3[0x20];
      DAT_00011b1c[5] = (byte)((ushort)uVar5 >> 8);
      DAT_00011b1c[8] = 0x40;
      DAT_00011b1c[9] = 6;
      pbVar3[0x20] = bVar1 & 0x5f | 0x50;
      pbVar3[0x15] = (byte)(local_738 >> 8);
      pbVar4 = DAT_00011b1c;
      pbVar3[0x16] = 0x91;
      pbVar3[0x17] = 0x5f;
      pbVar4[0x14] = (byte)local_738;
      pbVar4[4] = (byte)uVar5;
      uVar5 = FUN_00014f34();
      local_740 = auStack_732;
      local_744 = local_71e;
      pbVar3[0x21] = pbVar3[0x21] | 2;
      pbVar3[0x23] = (byte)((ushort)uVar5 >> 8);
      pbVar3[0x22] = (byte)uVar5;
      goto LAB_00011230;
    }
    FUN_00018d20(*DAT_00011b18);
  }
  FUN_0001ce80(0);
LAB_00011698:
  do {
    iVar6 = 0;
    do {
      iVar12 = iVar6 + 4;
      *(undefined4 *)((int)auStack_c8 + iVar6) = 0;
      iVar6 = iVar12;
    } while (iVar12 != 0x80);
    iVar6 = 0;
    do {
      iVar12 = iVar6 + 4;
      *(undefined4 *)((int)auStack_148 + iVar6) = 0;
      iVar6 = iVar12;
    } while (iVar12 != 0x80);
    uVar7 = 0;
    uVar10 = 0;
    local_28 = 0;
    do {
      iVar13 = *DAT_00011b14;
      iVar6 = local_28 * 0x518;
      iVar12 = iVar6 + iVar13;
      if (*(int *)(iVar12 + 8) != 0) {
        if (*DAT_00011b10 - *(int *)(iVar12 + 4) < 6) {
          if (*(int *)(iVar12 + 8) - 1U < 3) {
            uVar14 = *(uint *)(iVar6 + iVar13);
            auStack_148[uVar14 >> 5] = auStack_148[uVar14 >> 5] | 1 << (uVar14 & 0x1f);
            if ((int)uVar10 < (int)uVar14) {
              uVar10 = uVar14;
            }
          }
          else {
            uVar14 = *(uint *)(iVar6 + iVar13);
            if ((int)uVar7 < (int)uVar14) {
              uVar7 = uVar14;
            }
            auStack_c8[uVar14 >> 5] = auStack_c8[uVar14 >> 5] | 1 << (uVar14 & 0x1f);
          }
        }
        else {
          FUN_00018d20(*(undefined4 *)(iVar6 + iVar13));
          *(undefined4 *)(iVar12 + 8) = 0;
          *(undefined4 *)(iVar6 + iVar13) = 0xffffffff;
          FUN_0001848c(iVar12 + 0x18,0x100);
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < 0x100);
    local_38 = 1;
    if ((int)uVar7 < (int)uVar10) {
      uVar7 = uVar10;
    }
    local_34 = 0;
    FUN_00018f90(uVar7 + 1,auStack_c8,auStack_148,0,&local_38);
    uVar7 = FUN_00019090(0);
    *DAT_00011b10 = uVar7;
    local_28 = 0;
    do {
      iVar12 = *DAT_00011b14;
      iVar6 = local_28 * 0x518;
      uVar7 = *(uint *)(iVar6 + iVar12);
      puVar17 = (uint *)(iVar6 + iVar12);
      if (uVar7 != 0xffffffff) {
        if ((auStack_148[uVar7 >> 5] >> (uVar7 & 0x1f) & 1) == 0) {
LAB_0001187c:
          if ((auStack_c8[*puVar17 >> 5] >> (*puVar17 & 0x1f) & 1) != 0) {
            while (puVar17[2] != 0) {
              if (puVar17[5] == 0x100) {
                thunk_FUN_0001f8a0(puVar17 + 6,puVar17 + 0x16,0xc0);
                puVar17[5] = puVar17[5] - 0x40;
              }
              puVar19 = puVar17 + 6;
              *unaff_r10 = 0;
              iVar12 = (int)puVar19 + puVar17[5];
              iVar6 = FUN_0001bbe0(*puVar17,iVar12,0x100 - puVar17[5],0x4000);
              if (iVar6 < 1) {
                if (iVar6 == 0) {
                  *unaff_r10 = 0x68;
                }
                else {
                  if (iVar6 != -1) goto LAB_00011a28;
                  if (*unaff_r10 == 0xb) break;
                }
                if (puVar17[2] != 2) {
                  FUN_00018d20(*puVar17);
                  *puVar17 = 0xffffffff;
                  puVar17[2] = 0;
                  FUN_0001848c(puVar19,0x100);
                  break;
                }
                FUN_00018d20(*puVar17);
                FUN_00010f14(puVar17);
              }
              else {
                iVar13 = 0;
                do {
                  if (*(char *)(iVar13 + iVar12) == '\0') {
                    *(undefined1 *)(iVar13 + iVar12) = 0x41;
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar6 != iVar13);
LAB_00011a28:
                uVar7 = *DAT_00011b10;
                puVar17[5] = puVar17[5] + iVar6;
                puVar17[1] = uVar7;
                iVar6 = FUN_000183ec(puVar19);
                *(undefined1 *)((int)puVar17 + iVar6 + 0x18) = 0;
              }
            }
          }
        }
        else {
          local_30 = 4;
          local_2c = 0;
          iVar13 = FUN_0001bb84(uVar7,1,4,&local_2c,&local_30);
          if (iVar13 == 0 && local_2c == 0) {
            if (puVar17[2] == 2) {
              puVar19 = puVar17 + 0x46;
              FUN_00018414(puVar19,DAT_00011b20);
              uVar16 = *(undefined4 *)(iVar6 + iVar12);
              uVar11 = FUN_000183ec(puVar19);
              FUN_0001bc40(uVar16,puVar19,uVar11,0x4000);
              FUN_0001848c(puVar19,0x400);
              FUN_0001848c(puVar17 + 6,0x100);
              FUN_00018d20(*(undefined4 *)(iVar6 + iVar12));
              FUN_00010f14(puVar17);
              puVar17[2] = 3;
              goto LAB_000118a8;
            }
            if (puVar17[2] != 3) {
              puVar17[2] = 2;
              goto LAB_0001187c;
            }
          }
          FUN_00018d20(*(undefined4 *)(iVar6 + iVar12));
          *(undefined4 *)(iVar6 + iVar12) = 0xffffffff;
          puVar17[2] = 0;
        }
      }
LAB_000118a8:
      local_28 = local_28 + 1;
    } while (local_28 < 0x100);
LAB_00011230:
    uVar7 = *DAT_00011b10;
    if (unaff_r9 != uVar7) {
      local_28 = 0;
      do {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        uVar5 = FUN_00014f34();
        pbVar3 = DAT_00011b1c;
        iVar6 = *DAT_00011b0c;
        DAT_00011b1c[5] = (byte)((ushort)uVar5 >> 8);
        *(int *)(pbVar3 + 0xc) = iVar6;
        pbVar3[4] = (byte)uVar5;
        do {
          do {
            do {
              do {
                uVar10 = FUN_00014f34();
                uVar14 = uVar10 & 0xff;
                uVar15 = uVar10 >> 8 & 0xff;
                uVar18 = uVar10 >> 0x10 & 0xff;
                uVar10 = uVar10 >> 0x18;
              } while (uVar14 == 0 || uVar14 == 0x7f);
            } while (uVar14 == 3);
            bVar20 = 0x37 < uVar14;
            if (uVar14 != 0x38) {
              bVar20 = uVar14 != 0xf;
            }
          } while ((((((!bVar20 || (uVar14 == 0x38 || uVar14 == 0x10)) || (uVar14 == 10)) ||
                     (uVar14 == 0xc0 && uVar15 == 0xa8)) ||
                    ((0xf < uVar15 && uVar14 == 0xac && (uVar15 < 0x20)))) ||
                   ((0x3f < uVar15 && uVar14 == 100 && (uVar15 < 0x7f)))) ||
                  ((uVar14 == 0xa9 && uVar15 == 0xff ||
                   (((0x11 < uVar15 && uVar14 == 0xc6 && (uVar15 < 0x14)) || (0xdf < uVar14))))));
          bVar20 = 10 < uVar14;
          if (uVar14 != 0xb) {
            bVar20 = uVar14 != 6;
          }
        } while ((((!bVar20 || (uVar14 == 0xb || uVar14 == 7)) || (uVar14 == 0x16 || uVar14 == 0x15)
                  ) || (uVar14 == 0x1c || uVar14 == 0x1a)) ||
                (((uVar14 == 0x1e || uVar14 == 0x1d || (uVar14 == 0x37 || uVar14 == 0x21)) ||
                 (uVar14 == 0xd7 || uVar14 == 0xd6))));
        uVar11 = thunk_FUN_0001c5b0();
        iVar6 = FUN_00018b74(uVar11,3);
        pbVar3 = DAT_00011b1c;
        if (iVar6 == 0) {
          uVar10 = uVar10 | uVar15 << 0x10 | uVar18 << 8 | 0x9c000000;
LAB_000117c0:
          local_73c = (uVar10 & 0xff0000) >> 8 | uVar10 >> 0x18 |
                      uVar10 << 0x18 | (uVar10 & 0xff00) << 8;
        }
        else {
          if (iVar6 == 1) {
            uVar10 = uVar10 | uVar15 << 0x10 | uVar18 << 8 | 0xc5000000;
            goto LAB_000117c0;
          }
          if (iVar6 == 2) {
            uVar10 = uVar10 | uVar15 << 0x10 | uVar18 << 8 | 0x29000000;
            goto LAB_000117c0;
          }
          if (iVar6 == 3) {
            uVar10 = uVar15 << 0x10 | uVar14 << 0x18 | uVar10 | uVar18 << 8;
            goto LAB_000117c0;
          }
        }
        *(uint *)(DAT_00011b1c + 0x10) = local_73c;
        pbVar3[10] = 0;
        pbVar3[0xb] = 0;
        uVar5 = FUN_00010100(pbVar3,0x14);
        pbVar3 = DAT_00011b1c;
        uVar11 = *(undefined4 *)(DAT_00011b1c + 0x10);
        DAT_00011b1c[0xb] = (byte)((ushort)uVar5 >> 8);
        unaff_r11[2] = 0x91;
        unaff_r11[3] = 0x5f;
        pbVar3[10] = (byte)uVar5;
        *(undefined4 *)(unaff_r11 + 4) = uVar11;
        unaff_r11[0x10] = 0;
        unaff_r11[0x11] = 0;
        uVar5 = FUN_0001015c(pbVar3,pbVar3 + 0x14,0x1400,0x14);
        pbVar3 = DAT_00011b1c;
        piVar2 = DAT_00011b18;
        local_44 = *(undefined4 *)(DAT_00011b1c + 0x10);
        unaff_r11[0x11] = (byte)((ushort)uVar5 >> 8);
        iVar6 = *piVar2;
        unaff_r11[0x10] = (byte)uVar5;
        local_48 = CONCAT13((char)((uint)*(undefined4 *)unaff_r11 >> 0x18),
                            CONCAT12((char)((uint)*(undefined4 *)unaff_r11 >> 0x10),2));
        FUN_0001bc6c(iVar6,pbVar3,0x28,0x4000,&local_48,0x10);
        local_28 = local_28 + 1;
        unaff_r9 = uVar7;
      } while (local_28 < 0x140);
    }
    unaff_r10 = (int *)FUN_00019744();
    iVar6 = 0;
    while( true ) {
      do {
        do {
          *unaff_r10 = 0;
          uVar7 = FUN_0001bc0c(*DAT_00011b18,local_740,0x5ea,0x4000,0,0);
          if (((int)uVar7 < 1) || (*unaff_r10 == 0xb)) goto LAB_00011698;
        } while (((uVar7 < 0x28) ||
                 (((*(int *)(local_740 + 0x10) != *DAT_00011b0c || (local_740[9] != '\x06')) ||
                  (*local_744 != 0x5f91)))) ||
                (((((ushort)local_744[1] != local_738 ||
                   (bVar1 = *(byte *)((int)local_744 + 0xd), (bVar1 & 2) == 0)) ||
                  ((bVar1 & 0x10) == 0)) || (((bVar1 & 4) != 0 || ((bVar1 & 1) != 0))))));
        uVar7 = *(uint *)(local_744 + 4);
        uVar7 = ((uVar7 & 0xff0000) >> 8 | uVar7 >> 0x18 | uVar7 << 0x18 | (uVar7 & 0xff00) << 8) -
                1;
        uVar7 = (uVar7 & 0xff0000) >> 8 | uVar7 >> 0x18 | uVar7 * 0x1000000 | (uVar7 & 0xff00) << 8;
      } while (uVar7 != *(uint *)(local_740 + 0xc));
      if (0xff < iVar6) break;
      iVar12 = *DAT_00011b14 + iVar6 * 0x518;
      iVar13 = *(int *)(iVar12 + 8);
      while (iVar13 != 0) {
        iVar6 = iVar6 + 1;
        if (iVar6 == 0x100) goto LAB_00011698;
        iVar13 = *(int *)(iVar12 + 0x520);
        iVar12 = iVar12 + 0x518;
      }
      *(uint *)(iVar12 + 0xc) = uVar7;
      uVar11 = *(undefined4 *)local_744;
      *(char *)(iVar12 + 0x11) = (char)((uint)uVar11 >> 8);
      *(char *)(iVar12 + 0x10) = (char)uVar11;
      FUN_00010f14();
    }
  } while( true );
}

// ---- FUN_00011b24 @ 00011b24 ----

void FUN_00011b24(void)

{
  FUN_00018e20(*DAT_00011b34,9);
  return;
}

// ---- FUN_00011b38 @ 00011b38 ----

void FUN_00011b38(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*param_1 != -1) {
    FUN_00018d20();
  }
  iVar1 = FUN_0001bcd0(2,1,0);
  *param_1 = iVar1;
  if (iVar1 != -1) {
    param_1[5] = 0;
    FUN_0001848c(param_1 + 6,0x100);
    iVar1 = *param_1;
    uVar2 = FUN_00018c5c(iVar1,3,0);
    FUN_00018c5c(iVar1,4,uVar2 | 0x800);
    local_20 = param_1[3];
    iVar1 = 2;
    if (1 < param_1[2] - 2U) {
      iVar1 = 1;
    }
    param_1[1] = *DAT_00011c14;
    if (1 < param_1[2] - 2U) {
      param_1[2] = iVar1;
    }
    local_24 = CONCAT13((char)((uint)param_1[4] >> 8),CONCAT12((char)param_1[4],2));
    FUN_0001bb2c(*param_1,&local_24,0x10);
  }
  return;
}

// ---- FUN_00011c18 @ 00011c18 ----

void FUN_00011c18(void)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint *puVar16;
  uint *puVar17;
  uint unaff_r9;
  int *unaff_r10;
  byte *unaff_r11;
  uint uVar18;
  bool bVar19;
  short *local_740;
  undefined1 *local_73c;
  uint local_738;
  undefined1 auStack_732 [20];
  short local_71e [747];
  uint auStack_148 [32];
  uint auStack_c8 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  local_28 = 0;
  iVar6 = FUN_00018d4c();
  *DAT_000126ac = iVar6;
  if (0 < iVar6 || iVar6 == -1) {
    return;
  }
  iVar6 = FUN_00018644();
  *DAT_000126b0 = iVar6;
  FUN_00014f8c();
  uVar7 = FUN_00019090(0);
  *DAT_000126b4 = uVar7;
  puVar8 = (undefined4 *)FUN_0001bfbc(0x100,0x518);
  *DAT_000126b8 = (int)puVar8;
  puVar9 = puVar8;
  iVar6 = 0;
  do {
    local_28 = iVar6 + 1;
    puVar8[iVar6 * 0x146 + 2] = 0;
    *puVar9 = 0xffffffff;
    puVar9 = puVar9 + 0x146;
    iVar6 = local_28;
  } while (local_28 < 0x100);
  iVar6 = FUN_0001bcd0(2,3,6);
  *DAT_000126bc = iVar6;
  if (iVar6 != -1) {
    uVar7 = FUN_00018c5c(iVar6,3,0);
    FUN_00018c5c(iVar6,4,uVar7 | 0x800);
    local_28 = 1;
    iVar6 = FUN_0001bca0(*DAT_000126bc,0,3,&local_28,4);
    if (iVar6 == 0) {
      do {
        uVar7 = FUN_00014f34();
        pbVar3 = DAT_000126c0;
        local_738 = uVar7 & 0xffff;
      } while (((uVar7 & 0xff) << 8 | (uVar7 << 0x10) >> 0x18) < 0x400);
      *DAT_000126c0 = *DAT_000126c0 & 0xf5 | 5;
      *pbVar3 = *pbVar3 & 0x4f | 0x40;
      pbVar3[3] = 0x28;
      pbVar3[2] = 0;
      unaff_r11 = pbVar3 + 0x14;
      uVar5 = FUN_00014f34();
      bVar1 = pbVar3[0x20];
      DAT_000126c0[5] = (byte)((ushort)uVar5 >> 8);
      DAT_000126c0[8] = 0x40;
      DAT_000126c0[9] = 6;
      pbVar3[0x20] = bVar1 & 0x5f | 0x50;
      pbVar3[0x15] = (byte)(local_738 >> 8);
      pbVar4 = DAT_000126c0;
      pbVar3[0x17] = 0x50;
      pbVar4[0x14] = (byte)local_738;
      pbVar4[4] = (byte)uVar5;
      pbVar3[0x16] = 0;
      uVar5 = FUN_00014f34();
      local_73c = auStack_732;
      local_740 = local_71e;
      pbVar3[0x21] = pbVar3[0x21] | 2;
      pbVar3[0x23] = (byte)((ushort)uVar5 >> 8);
      pbVar3[0x22] = (byte)uVar5;
      goto LAB_00011e50;
    }
    FUN_00018d20(*DAT_000126bc);
  }
  FUN_0001ce80(0);
LAB_00012280:
  do {
    iVar6 = 0;
    do {
      iVar11 = iVar6 + 4;
      *(undefined4 *)((int)auStack_c8 + iVar6) = 0;
      iVar6 = iVar11;
    } while (iVar11 != 0x80);
    iVar6 = 0;
    do {
      iVar11 = iVar6 + 4;
      *(undefined4 *)((int)auStack_148 + iVar6) = 0;
      iVar6 = iVar11;
    } while (iVar11 != 0x80);
    uVar7 = 0;
    uVar10 = 0;
    local_28 = 0;
    do {
      iVar13 = *DAT_000126b8;
      iVar6 = local_28 * 0x518;
      iVar11 = iVar6 + iVar13;
      if (*(int *)(iVar11 + 8) != 0) {
        if (*DAT_000126b4 - *(int *)(iVar11 + 4) < 6) {
          if (*(int *)(iVar11 + 8) - 1U < 3) {
            uVar12 = *(uint *)(iVar6 + iVar13);
            auStack_148[uVar12 >> 5] = auStack_148[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
            if ((int)uVar10 < (int)uVar12) {
              uVar10 = uVar12;
            }
          }
          else {
            uVar12 = *(uint *)(iVar6 + iVar13);
            if ((int)uVar7 < (int)uVar12) {
              uVar7 = uVar12;
            }
            auStack_c8[uVar12 >> 5] = auStack_c8[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
          }
        }
        else {
          FUN_00018d20(*(undefined4 *)(iVar6 + iVar13));
          *(undefined4 *)(iVar11 + 8) = 0;
          *(undefined4 *)(iVar6 + iVar13) = 0xffffffff;
          FUN_0001848c(iVar11 + 0x18,0x100);
        }
      }
      local_28 = local_28 + 1;
    } while (local_28 < 0x100);
    if ((int)uVar7 < (int)uVar10) {
      uVar7 = uVar10;
    }
    local_38 = 1;
    local_34 = 0;
    FUN_00018f90(uVar7 + 1,auStack_c8,auStack_148,0,&local_38);
    uVar7 = FUN_00019090(0);
    *DAT_000126b4 = uVar7;
    local_28 = 0;
    do {
      iVar11 = *DAT_000126b8;
      iVar6 = local_28 * 0x518;
      uVar7 = *(uint *)(iVar6 + iVar11);
      puVar16 = (uint *)(iVar6 + iVar11);
      if (uVar7 != 0xffffffff) {
        if ((auStack_148[uVar7 >> 5] >> (uVar7 & 0x1f) & 1) == 0) {
LAB_0001241c:
          if ((auStack_c8[*puVar16 >> 5] >> (*puVar16 & 0x1f) & 1) != 0) {
            while (puVar16[2] != 0) {
              if (puVar16[5] == 0x100) {
                thunk_FUN_0001f8a0(puVar16 + 6,puVar16 + 0x16,0xc0);
                puVar16[5] = puVar16[5] - 0x40;
              }
              puVar17 = puVar16 + 6;
              *unaff_r10 = 0;
              iVar11 = (int)puVar17 + puVar16[5];
              iVar6 = FUN_0001bbe0(*puVar16,iVar11,0x100 - puVar16[5],0x4000);
              if (iVar6 < 1) {
                if (iVar6 == 0) {
                  *unaff_r10 = 0x68;
                }
                else {
                  if (iVar6 != -1) goto LAB_000125cc;
                  if (*unaff_r10 == 0xb) break;
                }
                if (puVar16[2] != 2) {
                  FUN_00018d20(*puVar16);
                  *puVar16 = 0xffffffff;
                  puVar16[2] = 0;
                  FUN_0001848c(puVar17,0x100);
                  break;
                }
                FUN_00018d20(*puVar16);
                FUN_00011b38(puVar16);
              }
              else {
                iVar13 = 0;
                do {
                  if (*(char *)(iVar13 + iVar11) == '\0') {
                    *(undefined1 *)(iVar13 + iVar11) = 0x41;
                  }
                  iVar13 = iVar13 + 1;
                } while (iVar6 != iVar13);
LAB_000125cc:
                uVar7 = *DAT_000126b4;
                puVar16[5] = puVar16[5] + iVar6;
                puVar16[1] = uVar7;
                iVar6 = FUN_000183ec(puVar17);
                *(undefined1 *)((int)puVar16 + iVar6 + 0x18) = 0;
              }
            }
          }
        }
        else {
          local_30 = 4;
          local_2c = 0;
          iVar13 = FUN_0001bb84(uVar7,1,4,&local_2c,&local_30);
          if (iVar13 == 0 && local_2c == 0) {
            if (puVar16[2] == 2) {
              puVar17 = puVar16 + 0x46;
              FUN_00018414(puVar17,DAT_000126c4);
              uVar15 = *(undefined4 *)(iVar6 + iVar11);
              uVar14 = FUN_000183ec(puVar17);
              FUN_0001bc40(uVar15,puVar17,uVar14,0x4000);
              FUN_0001848c(puVar17,0x400);
              FUN_0001848c(puVar16 + 6,0x100);
              FUN_00018d20(*(undefined4 *)(iVar6 + iVar11));
              FUN_00011b38(puVar16);
              puVar16[2] = 3;
              goto LAB_00012448;
            }
            if (puVar16[2] != 3) {
              puVar16[2] = 2;
              goto LAB_0001241c;
            }
          }
          FUN_00018d20(*(undefined4 *)(iVar6 + iVar11));
          *(undefined4 *)(iVar6 + iVar11) = 0xffffffff;
          puVar16[2] = 0;
        }
      }
LAB_00012448:
      local_28 = local_28 + 1;
    } while (local_28 < 0x100);
LAB_00011e50:
    uVar7 = *DAT_000126b4;
    if (unaff_r9 != uVar7) {
      local_28 = 0;
      do {
        local_48 = 0;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0;
        uVar5 = FUN_00014f34();
        pbVar3 = DAT_000126c0;
        iVar6 = *DAT_000126b0;
        DAT_000126c0[5] = (byte)((ushort)uVar5 >> 8);
        *(int *)(pbVar3 + 0xc) = iVar6;
        pbVar3[4] = (byte)uVar5;
        do {
          do {
            do {
              do {
                uVar10 = FUN_00014f34();
                pbVar3 = DAT_000126c0;
                uVar12 = uVar10 & 0xff;
                uVar18 = uVar10 >> 8 & 0xff;
              } while (uVar12 == 0 || uVar12 == 0x7f);
            } while (uVar12 == 3);
            bVar19 = 0x37 < uVar12;
            if (uVar12 != 0x38) {
              bVar19 = uVar12 != 0xf;
            }
          } while ((((((!bVar19 || (uVar12 == 0x38 || uVar12 == 0x10)) || (uVar12 == 10)) ||
                     (uVar12 == 0xc0 && uVar18 == 0xa8)) ||
                    ((0xf < uVar18 && uVar12 == 0xac && (uVar18 < 0x20)))) ||
                   ((0x3f < uVar18 && uVar12 == 100 && (uVar18 < 0x7f)))) ||
                  ((uVar12 == 0xa9 && uVar18 == 0xff ||
                   (((0x11 < uVar18 && uVar12 == 0xc6 && (uVar18 < 0x14)) || (0xdf < uVar12))))));
          bVar19 = 10 < uVar12;
          if (uVar12 != 0xb) {
            bVar19 = uVar12 != 6;
          }
        } while ((((!bVar19 || (uVar12 == 0xb || uVar12 == 7)) || (uVar12 == 0x16 || uVar12 == 0x15)
                  ) || (uVar12 == 0x1c || uVar12 == 0x1a)) ||
                (((uVar12 == 0x1e || uVar12 == 0x1d || (uVar12 == 0x37 || uVar12 == 0x21)) ||
                 (uVar12 == 0xd7 || uVar12 == 0xd6))));
        *(uint *)(DAT_000126c0 + 0x10) =
             (uVar18 << 0x10) >> 8 | uVar12 | uVar10 & 0xff000000 | (uVar10 >> 0x10 & 0xff) << 0x10;
        pbVar3[10] = 0;
        pbVar3[0xb] = 0;
        uVar5 = FUN_00010100(pbVar3,0x14);
        pbVar3 = DAT_000126c0;
        uVar14 = *(undefined4 *)(DAT_000126c0 + 0x10);
        DAT_000126c0[0xb] = (byte)((ushort)uVar5 >> 8);
        unaff_r11[3] = 0x50;
        pbVar3[10] = (byte)uVar5;
        *(undefined4 *)(unaff_r11 + 4) = uVar14;
        unaff_r11[2] = 0;
        unaff_r11[0x10] = 0;
        unaff_r11[0x11] = 0;
        uVar5 = FUN_0001015c(pbVar3,pbVar3 + 0x14,0x1400,0x14);
        pbVar3 = DAT_000126c0;
        piVar2 = DAT_000126bc;
        unaff_r11[0x11] = (byte)((ushort)uVar5 >> 8);
        local_44 = *(undefined4 *)(pbVar3 + 0x10);
        iVar6 = *piVar2;
        unaff_r11[0x10] = (byte)uVar5;
        local_48 = CONCAT13((char)((uint)*(undefined4 *)unaff_r11 >> 0x18),
                            CONCAT12((char)((uint)*(undefined4 *)unaff_r11 >> 0x10),2));
        FUN_0001bc6c(iVar6,pbVar3,0x28,0x4000,&local_48,0x10);
        local_28 = local_28 + 1;
        unaff_r9 = uVar7;
      } while (local_28 < 0x140);
    }
    unaff_r10 = (int *)FUN_00019744();
    iVar6 = 0;
    while( true ) {
      do {
        do {
          *unaff_r10 = 0;
          uVar7 = FUN_0001bc0c(*DAT_000126bc,local_73c,0x5ea,0x4000,0,0);
          if (((int)uVar7 < 1) || (*unaff_r10 == 0xb)) goto LAB_00012280;
        } while (((uVar7 < 0x28) ||
                 (((*(int *)(local_73c + 0x10) != *DAT_000126b0 || (local_73c[9] != '\x06')) ||
                  (*local_740 != 0x5000)))) ||
                (((((ushort)local_740[1] != local_738 ||
                   (bVar1 = *(byte *)((int)local_740 + 0xd), (bVar1 & 2) == 0)) ||
                  ((bVar1 & 0x10) == 0)) || (((bVar1 & 4) != 0 || ((bVar1 & 1) != 0))))));
        uVar7 = *(uint *)(local_740 + 4);
        uVar7 = ((uVar7 & 0xff0000) >> 8 | uVar7 >> 0x18 | uVar7 << 0x18 | (uVar7 & 0xff00) << 8) -
                1;
        uVar7 = (uVar7 & 0xff0000) >> 8 | uVar7 >> 0x18 | uVar7 * 0x1000000 | (uVar7 & 0xff00) << 8;
      } while (uVar7 != *(uint *)(local_73c + 0xc));
      if (0xff < iVar6) break;
      iVar11 = *DAT_000126b8 + iVar6 * 0x518;
      iVar13 = *(int *)(iVar11 + 8);
      while (iVar13 != 0) {
        iVar6 = iVar6 + 1;
        if (iVar6 == 0x100) goto LAB_00012280;
        iVar13 = *(int *)(iVar11 + 0x520);
        iVar11 = iVar11 + 0x518;
      }
      *(uint *)(iVar11 + 0xc) = uVar7;
      uVar14 = *(undefined4 *)local_740;
      *(char *)(iVar11 + 0x11) = (char)((uint)uVar14 >> 8);
      *(char *)(iVar11 + 0x10) = (char)uVar14;
      FUN_00011b38();
    }
  } while( true );
}

// ---- FUN_000126c8 @ 000126c8 ----

void FUN_000126c8(void)

{
  if (*DAT_000126e0 < 1) {
    return;
  }
  FUN_00018e20(*DAT_000126e0,9);
  return;
}

// ---- FUN_000126e4 @ 000126e4 ----
char FUN_000126e4(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar8;
  char cVar9;
  char *pcVar10;
  undefined4 *puVar11;
  char local_25c;
  char local_25b [511];
  char *local_5c [9];
  undefined4 local_38;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  char *pcVar7;
  
  *param_3 = '\0';
  FUN_00018880((uint)(param_1 << 0x10) >> 8 & 0xff00 | (uint)(param_1 << 0x10) >> 0x18,0x10,
               &local_2c);
  iVar2 = FUN_000183ec(&local_2c);
  if (iVar2 == 2) {
    local_29 = local_2b;
    local_2a = local_2c;
    local_2c = 0x30;
    local_2b = 0x30;
    local_28 = 0;
  }
  puVar11 = (undefined4 *)(param_2 * 8 + DAT_00012978);
  iVar2 = 0;
  do {
    cVar1 = *param_3;
    if (cVar1 != '\0') goto LAB_00012944;
    iVar3 = FUN_00019904(*puVar11,DAT_0001297c);
    if (iVar3 != 0) {
      iVar4 = FUN_0001ad48(&local_25c,0x200,iVar3);
      if (iVar4 != 0) {
        do {
          do {
            do {
              iVar4 = FUN_0001ad48(&local_25c,0x200,iVar3);
              if (iVar4 == 0) goto LAB_00012928;
              iVar4 = 0;
              pcVar10 = &local_25c;
              cVar1 = local_25c;
              cVar9 = local_25c;
              if (local_25c != '\0') {
                cVar9 = '\x01';
                pcVar10 = &local_25c;
              }
              while (cVar9 != '\0') {
                if (cVar1 == '\t' || cVar1 == ' ') {
                  do {
                    pcVar10 = pcVar10 + 1;
                    cVar1 = *pcVar10;
                  } while (cVar1 == '\t' || cVar1 == ' ');
                }
                if (cVar1 == '\0') break;
                cVar1 = *pcVar10;
                cVar9 = cVar1;
                if (cVar1 != '\0') {
                  cVar9 = '\x01';
                }
                if (((cVar1 == ' ' || cVar1 == '\0') || (cVar1 == '\t')) ||
                   (pcVar6 = pcVar10, cVar1 == '\n')) {
                  pcVar8 = pcVar10;
                  if (cVar9 != '\0') {
                    pcVar8 = pcVar10 + 1;
                    *pcVar10 = '\0';
                  }
                  local_5c[iVar4] = pcVar10;
                }
                else {
                  do {
                    pcVar7 = pcVar6;
                    pcVar6 = pcVar7 + 1;
                    cVar1 = *pcVar6;
                    cVar9 = cVar1;
                    if (cVar1 != '\0') {
                      cVar9 = '\x01';
                    }
                  } while (((cVar1 != ' ' && cVar1 != '\0') && (cVar1 != '\t')) && (cVar1 != '\n'));
                  pcVar8 = pcVar6;
                  if (cVar9 != '\0') {
                    pcVar8 = pcVar7 + 2;
                    *pcVar6 = '\0';
                  }
                  local_5c[iVar4] = pcVar10;
                }
                iVar4 = iVar4 + 1;
                cVar1 = *pcVar8;
                cVar9 = cVar1;
                if (cVar1 != '\0') {
                  cVar9 = '\x01';
                }
                pcVar10 = pcVar8;
                if (0xb < iVar4) {
                  cVar9 = '\0';
                }
              }
            } while (iVar4 < 10);
            uVar5 = DAT_00012984;
            if (param_2 == 0) {
              uVar5 = DAT_00012980;
            }
            iVar4 = FUN_0001876c(local_5c[3],uVar5);
          } while (iVar4 != 0);
          cVar1 = *local_5c[1];
          pcVar10 = local_5c[1];
          pcVar6 = local_5c[1];
          while (cVar1 != '\0') {
            if (cVar1 == ':') {
              pcVar6 = pcVar10;
            }
            pcVar10 = pcVar10 + 1;
            cVar1 = *pcVar10;
          }
          uVar5 = FUN_000183ec(pcVar6 + 1);
          iVar4 = FUN_000186e0(pcVar6 + 1,uVar5,&local_2c);
          uVar5 = local_38;
        } while ((iVar4 != 0) || (iVar4 = FUN_000183ec(local_38), param_4 + -1 < iVar4));
        FUN_00018414(param_3,uVar5);
      }
LAB_00012928:
      FUN_00019784(iVar3);
    }
    iVar2 = iVar2 + 1;
    puVar11 = puVar11 + 1;
  } while (iVar2 != 2);
  cVar1 = *param_3;
LAB_00012944:
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}

// ---- FUN_00012988 @ 00012988 ----

int FUN_00012988(undefined2 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int local_205c;
  undefined1 auStack_2054 [4096];
  undefined1 auStack_1054 [4096];
  undefined1 auStack_54 [32];
  undefined1 auStack_34 [16];
  
  local_205c = 0;
  while( true ) {
    iVar1 = FUN_000126e4(param_1,param_2,auStack_34,0x10);
    if ((iVar1 == 0) || (iVar1 = FUN_00019578(DAT_00012b90), iVar1 == 0)) {
      return 1;
    }
    iVar7 = -1;
    while ((iVar2 = FUN_00019674(iVar1), iVar2 != 0 && (iVar7 == -1))) {
      if (*(byte *)(iVar2 + 0xb) - 0x30 < 10) {
        iVar3 = FUN_0001cabc(iVar2 + 0xb,0,10);
        if ((iVar3 != *DAT_00012b94) && (iVar4 = FUN_00018da4(), iVar3 != iVar4)) {
          FUN_00019910(auStack_54,0x20,DAT_00012b98,iVar2 + 0xb);
          FUN_00019910(auStack_1054,0x1000,DAT_00012b9c,auStack_54);
          uVar8 = FUN_00019578(auStack_1054);
          puVar6 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
          iVar2 = (int)uVar8;
          if (iVar2 != 0) {
            while( true ) {
              iVar4 = FUN_00019674(iVar2,puVar6);
              puVar6 = (undefined1 *)0x1000;
              if ((iVar4 == 0) || (iVar7 != -1)) break;
              if (*(char *)(iVar4 + 0xb) != '.') {
                FUN_00019910(auStack_1054);
                iVar4 = FUN_00018f64(auStack_1054,auStack_2054,0xfff);
                puVar6 = auStack_34;
                if (0 < iVar4) {
                  auStack_2054[iVar4] = 0;
                  uVar8 = FUN_0001b740(auStack_2054);
                  puVar6 = (undefined1 *)((ulonglong)uVar8 >> 0x20);
                  if ((int)uVar8 != 0) {
                    iVar7 = iVar3;
                  }
                }
              }
            }
            FUN_000194c4(iVar2,0x1000,DAT_00012ba0,auStack_54);
          }
        }
      }
    }
    FUN_000194c4(iVar1);
    if (iVar7 < 1) break;
    FUN_00018e20(iVar7,9);
    local_205c = local_205c + 1;
    FUN_0001cf14(2);
    if (local_205c == 5) {
      uVar5 = FUN_000126e4(param_1,param_2,auStack_34,0x10);
      iVar1 = 1 - uVar5;
      if (1 < uVar5) {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 1;
}

// ---- FUN_00012ba4 @ 00012ba4 ----

undefined1 FUN_00012ba4(undefined2 param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00012988(param_1,0);
  return uVar1;
}

// ---- FUN_00012bc0 @ 00012bc0 ----
undefined4 FUN_00012bc0(int param_1,int param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  bool bVar17;
  bool bVar18;
  int *piVar19;
  int local_40f4;
  char local_40e8 [4096];
  undefined1 auStack_30e8 [4096];
  undefined1 auStack_20e8 [4096];
  char acStack_10e8 [2048];
  undefined1 auStack_8e8 [1024];
  byte local_4e8 [512];
  undefined1 auStack_2e8 [256];
  undefined1 auStack_1e8 [128];
  undefined1 auStack_168 [72];
  int local_120;
  undefined1 auStack_110 [16];
  uint local_100;
  undefined1 auStack_b8 [63];
  char acStack_79 [65];
  int local_38;
  int iStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  FUN_0001b2d0(auStack_30e8,0,0x1000);
  pcVar13 = acStack_79 + 1;
  FUN_0001b2d0(local_4e8,0,0x200);
  FUN_0001b2d0(pcVar13,0,0x40);
  FUN_0001b2d0(auStack_20e8,0,0x1000);
  if (*DAT_00013be8 == param_1) {
    return 0;
  }
  if (0 < *DAT_00013bec) {
    iVar10 = 0;
    piVar9 = DAT_00013bf0;
    do {
      iVar10 = iVar10 + 1;
      if (((param_1 == *piVar9) && (piVar9[1] == param_2)) && (piVar9[2] == param_3)) {
        return 0;
      }
      piVar9 = piVar9 + 3;
    } while (*DAT_00013bec != iVar10);
  }
  if (0 < *DAT_00013bf4) {
    if (param_1 == *DAT_00013bf8) {
      return 0;
    }
    iVar10 = 0;
    piVar9 = DAT_00013bf8;
    while (iVar10 = iVar10 + 1, *DAT_00013bf4 != iVar10) {
      piVar9 = piVar9 + 3;
      if (param_1 == *piVar9) {
        return 0;
      }
    }
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013bfc,param_1);
  iVar10 = FUN_00018f64(auStack_b8,auStack_30e8,0xfff);
  bVar1 = 0 < iVar10;
  if (bVar1) {
    auStack_30e8[iVar10] = 0;
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c00,param_1);
  iVar10 = FUN_00018e9c(auStack_b8,0);
  if (iVar10 != -1) {
    iVar4 = FUN_00018f38(iVar10,local_4e8,0x1ff);
    FUN_00018d20(iVar10);
    if (-1 < iVar4) {
      iVar10 = 0;
      local_4e8[iVar4] = 0;
      bVar2 = local_4e8[0];
      if (0 < iVar4) {
        while (bVar2 != 0) {
          iVar10 = iVar10 + 1;
          bVar2 = local_4e8[iVar10];
        }
      }
    }
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c04,param_1);
  iVar10 = FUN_00018e9c(auStack_b8,0);
  if (iVar10 != -1) {
    iVar4 = FUN_00018f38(iVar10,pcVar13,0x3f);
    FUN_00018d20(iVar10);
    if (((-1 < iVar4) && (pcVar13[iVar4] = '\0', 0 < iVar4)) &&
       ((iVar10 = FUN_0001b390(pcVar13), iVar10 != 0 && (acStack_79[iVar10] == '\n')))) {
      acStack_79[iVar10] = '\0';
    }
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c08,param_1);
  iVar10 = FUN_00019040(auStack_b8,auStack_168);
  if (iVar10 != 0) {
    return 0;
  }
  iVar10 = DAT_00013c0c;
  piVar9 = DAT_00013c10;
  if ((bVar1) &&
     (iVar4 = FUN_00018f64(DAT_00013c44,auStack_20e8,0xfff), iVar10 = DAT_00013c0c,
     piVar9 = DAT_00013c10, 0 < iVar4)) {
    auStack_20e8[iVar4] = 0;
    puVar7 = (undefined1 *)FUN_0001b740(auStack_20e8,DAT_00013c48);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0;
    }
    iVar4 = FUN_0001b370(auStack_20e8,auStack_30e8);
    piVar19 = DAT_00013bf8;
    piVar12 = DAT_00013bf4;
    iVar10 = DAT_00013c0c;
    piVar9 = DAT_00013c10;
    if (iVar4 == 0) {
      iVar10 = *DAT_00013bf4;
      if (0x1ff < iVar10) {
        thunk_FUN_0001f8a0(DAT_00013bf8,DAT_00013bf8 + 3,0x17f4);
        piVar19[0x5fd] = param_1;
        piVar19[0x5fe] = 0;
        piVar19[0x5ff] = 0;
        return 0;
      }
      DAT_00013bf8[iVar10 * 3] = param_1;
      *piVar12 = iVar10 + 1;
      piVar19[iVar10 * 3 + 1] = 0;
      piVar19[iVar10 * 3 + 2] = 0;
      return 0;
    }
  }
LAB_00012e94:
  iVar10 = FUN_0001b740(pcVar13,iVar10);
  iVar4 = DAT_00013c14;
  if (iVar10 == 0) goto LAB_00012e88;
  iVar10 = DAT_00013c14;
  piVar9 = DAT_00013c18;
  if (!bVar1) {
    return 1;
  }
  while( true ) {
    uVar5 = FUN_0001b390(iVar10);
    iVar10 = FUN_0001b4f8(auStack_30e8,iVar10,uVar5);
    piVar12 = DAT_00013c18;
    if (iVar10 == 0) break;
    iVar10 = piVar9[1];
    piVar9 = piVar9 + 1;
    if (iVar10 == 0) {
      return 1;
    }
  }
  goto LAB_00012f00;
LAB_00012e88:
  iVar10 = piVar9[1];
  piVar9 = piVar9 + 1;
  if (iVar10 == 0) goto LAB_00012fa8;
  goto LAB_00012e94;
LAB_00012fa8:
  piVar12 = DAT_00013c18;
  if (bVar1) {
LAB_00012f00:
    do {
      uVar5 = FUN_0001b390(iVar4);
      iVar10 = FUN_0001b4f8(auStack_30e8,iVar4,uVar5);
      piVar19 = DAT_00013bf8;
      piVar9 = DAT_00013bf4;
      if (iVar10 == 0) {
        iVar10 = *DAT_00013bf4;
        if (0x1ff < iVar10) {
          thunk_FUN_0001f8a0(DAT_00013bf8,DAT_00013bf8 + 3,0x17f4);
          piVar19[0x5fd] = param_1;
          piVar19[0x5fe] = 0;
          piVar19[0x5ff] = 0;
          return 0;
        }
        DAT_00013bf8[iVar10 * 3] = param_1;
        *piVar9 = iVar10 + 1;
        piVar19[iVar10 * 3 + 1] = 0;
        piVar19[iVar10 * 3 + 2] = 0;
        return 0;
      }
      iVar4 = piVar12[1];
      piVar12 = piVar12 + 1;
    } while (iVar4 != 0);
    uVar15 = 0;
  }
  else {
    uVar15 = 1;
  }
  iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c20);
  if ((iVar10 != 0) && (uVar15 = uVar15 + 1, 2 < uVar15)) {
    return 1;
  }
  iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c1c);
  if (((((iVar10 != 0) || (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c94), iVar10 != 0)) ||
       (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c98), iVar10 != 0)) ||
      (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c9c), iVar10 != 0)) &&
     (uVar15 = uVar15 + 1, 2 < uVar15)) {
    return 1;
  }
  iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c24);
  if ((iVar10 != 0) && (uVar15 = uVar15 + 1, 2 < uVar15)) {
    return 1;
  }
  iVar10 = FUN_00019040(auStack_30e8,auStack_110);
  if (((iVar10 == 0) && ((local_100 & 2) != 0)) && (uVar15 = uVar15 + 1, 2 < uVar15)) {
    return 1;
  }
  iVar10 = FUN_00018e4c(auStack_30e8,auStack_110);
  if ((iVar10 == 0) && ((local_100 & 0xf000) == 0xa000)) {
    iVar10 = FUN_00018f64(auStack_30e8,local_40e8,0xfff);
    if (0 < iVar10) {
      local_40e8[iVar10] = '\0';
      iVar10 = FUN_0001b740(local_40e8,DAT_00013c1c);
      if (((((iVar10 != 0) || (iVar10 = FUN_0001b740(local_40e8,DAT_00013c94), iVar10 != 0)) ||
           (iVar10 = FUN_0001b740(local_40e8,DAT_00013c98), iVar10 != 0)) ||
          (iVar10 = FUN_0001b740(local_40e8,DAT_00013c9c), iVar10 != 0)) &&
         (uVar15 = uVar15 + 1, 2 < uVar15)) {
        return 1;
      }
    }
  }
  iVar10 = FUN_0001b740(local_4e8,DAT_00013c28);
  if ((((iVar10 != 0) || (iVar10 = FUN_0001b740(local_4e8,DAT_00013c6c), iVar10 != 0)) ||
      (iVar10 = FUN_0001b740(local_4e8,DAT_00013c70), iVar10 != 0)) &&
     (((iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c28), iVar10 == 0 &&
       (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c70), iVar10 == 0)) &&
      (uVar15 = uVar15 + 1, 2 < uVar15)))) {
    return 1;
  }
  uVar6 = FUN_0001b390(local_4e8);
  if (((1 < uVar6) && (uVar6 = (uint)local_4e8[0], uVar6 != 0)) && (uVar6 != 0x2f && uVar6 != 0x20))
  {
    iVar10 = 0;
    iVar4 = iVar10;
    iVar16 = iVar10;
    do {
      iVar8 = iVar16;
      bVar2 = *(byte *)(uVar6 * 2 + *DAT_00013c30);
      iVar16 = iVar8 + 1;
      if ((bVar2 & 8) == 0) {
        if ((((bVar2 & 4) != 0) &&
            (cVar3 = *(char *)(uVar6 * 2 + *DAT_00013c2c), cVar3 != 'a' && cVar3 != 'e')) &&
           ((cVar3 != 'i' && cVar3 != 'o' && (cVar3 != 'u')))) {
          iVar4 = iVar4 + 1;
        }
      }
      else {
        iVar10 = iVar10 + 1;
      }
      uVar6 = (uint)local_4e8[iVar16];
      uVar11 = uVar6;
      if (uVar6 != 0) {
        uVar11 = 1;
      }
      if (0xf < iVar16) {
        uVar11 = 0;
      }
    } while ((uVar11 != 0) && (uVar6 != 0x2f && uVar6 != 0x20));
    bVar18 = SBORROW4(iVar16,5);
    bVar17 = iVar16 == 5;
    iVar14 = iVar8;
    if (5 < iVar16) {
      bVar18 = SBORROW4(iVar4,4);
      bVar17 = iVar4 == 4;
      iVar14 = iVar4;
    }
    if (((!bVar17 && iVar14 + -4 < 0 == bVar18) || ((3 < iVar16 && (iVar8 <= iVar10)))) &&
       (uVar15 = uVar15 + 1, 2 < uVar15)) {
      return 1;
    }
  }
  iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c34);
  if ((((iVar10 != 0) || (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c74), iVar10 != 0)) ||
      (iVar10 = FUN_0001b740(auStack_30e8,DAT_00013c78), iVar10 != 0)) &&
     ((((iVar10 = FUN_0001b740(local_4e8,DAT_00013c1c), iVar10 != 0 ||
        (iVar10 = FUN_0001b740(local_4e8,DAT_00013c94), iVar10 != 0)) ||
       ((iVar10 = FUN_0001b740(local_4e8,DAT_00013c98), iVar10 != 0 ||
        (iVar10 = FUN_0001b740(local_4e8,DAT_00013c9c), iVar10 != 0)))) &&
      (uVar15 = uVar15 + 1, 2 < uVar15)))) {
    return 1;
  }
  local_28 = 0;
  FUN_00019910(auStack_b8,0x40,DAT_00013c38,param_1);
  iVar10 = FUN_00018e9c(auStack_b8,0);
  if (iVar10 == -1) {
LAB_00013380:
    iVar10 = 0;
  }
  else {
    pcVar13 = acStack_10e8;
    iVar4 = FUN_00018f38(iVar10,pcVar13,0x7ff);
    FUN_00018d20(iVar10);
    if ((iVar4 < 0) || (pcVar13[iVar4] = '\0', iVar4 == 0)) goto LAB_00013380;
    if (acStack_10e8[0] == '\0') {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      do {
        puVar7 = (undefined1 *)FUN_0001b3f0(pcVar13,10);
        uVar5 = DAT_00013c3c;
        if (puVar7 != (undefined1 *)0x0) {
          *puVar7 = 0;
        }
        iVar4 = FUN_0001b4f8(pcVar13,uVar5,10);
        if (iVar4 == 0) {
          iVar10 = FUN_0001cab0(pcVar13 + 10,DAT_00013c40,&local_28);
        }
        else {
          FUN_0001ac90(pcVar13);
        }
        pcVar13 = puVar7 + 1;
      } while ((puVar7 != (undefined1 *)0x0) && (puVar7[1] != '\0'));
      if (iVar10 != 0) {
        iVar10 = 1;
      }
    }
  }
  iVar10 = iVar10 + uVar15;
  if (2 < iVar10) {
    return 1;
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c4c,param_1);
  iVar4 = FUN_00018e9c(auStack_b8,0);
  if (iVar4 == -1) {
LAB_000133f8:
    local_40f4 = 0;
  }
  else {
    iVar16 = FUN_00018f38(iVar4,auStack_8e8,0x3ff);
    FUN_00018d20(iVar4);
    if (iVar16 < 0) goto LAB_000133f8;
    iVar4 = 0;
    auStack_8e8[iVar16] = 0;
    if (((iVar16 == 0) || (iVar16 = FUN_0001b6fc(auStack_8e8,0x29), iVar16 == 0)) ||
       (iVar16 = FUN_0001ba18(iVar16 + 1,DAT_00013c8c), iVar16 == 0)) goto LAB_000133f8;
    iVar8 = 0;
    iVar14 = 1;
    local_40f4 = 0;
    do {
      if (iVar14 == 2) {
        local_40f4 = FUN_0001cabc(iVar16,0,10);
      }
      else if (iVar14 == 0xc) {
        iVar8 = FUN_0001cabc(iVar16,0,10);
      }
      else if (iVar14 == 0xd) {
        iVar4 = FUN_0001cabc(iVar16,0,10);
      }
      iVar16 = FUN_0001ba18(0,DAT_00013c8c);
      iVar14 = iVar14 + 1;
    } while (iVar16 != 0);
    if ((200000 < iVar4 + iVar8) && (iVar10 = iVar10 + 1, 2 < iVar10)) {
      return 1;
    }
  }
  if (bVar1) {
    local_30 = 0;
    local_2c = 0;
    iVar4 = FUN_00018e9c(auStack_30e8,0);
    if (iVar4 != -1) {
      iVar16 = FUN_00018f38(iVar4,&local_30,7);
      if (iVar16 < 4) {
        FUN_00018d20(iVar4);
      }
      else {
        FUN_00018d20(iVar4);
        iVar4 = FUN_0001b740(&local_30,DAT_00013c90);
        if ((iVar4 != 0) && (iVar10 = iVar10 + 1, 2 < iVar10)) {
          return 1;
        }
      }
    }
  }
  if (*DAT_00013c50 != 0) {
    FUN_00019910(auStack_b8,0x40,DAT_00013c7c,param_1);
    iVar4 = FUN_00019578(auStack_b8);
    if (iVar4 != 0) {
      while (iVar16 = FUN_00019674(iVar4), iVar16 != 0) {
        if (*(char *)(iVar16 + 0xb) != '.') {
          FUN_00019910(local_40e8,0x1000,DAT_00013c80,auStack_b8,iVar16 + 0xb);
          iVar16 = FUN_00018f64(local_40e8,auStack_1e8,0x7f);
          if (0 < iVar16) {
            auStack_1e8[iVar16] = 0;
            iVar16 = FUN_0001ac90(auStack_1e8,DAT_00013c84,&local_38);
            if ((iVar16 == 1) && (0 < *DAT_00013c50)) {
              if ((*DAT_00013c88 == local_38) && (DAT_00013c88[1] == iStack_34)) {
LAB_00013964:
                iVar10 = iVar10 + 1;
                FUN_000194c4(iVar4);
                if (2 < iVar10) {
                  return 1;
                }
                goto LAB_0001341c;
              }
              iVar16 = 0;
              piVar9 = DAT_00013c88;
              while (iVar16 = iVar16 + 1, iVar16 != *DAT_00013c50) {
                piVar12 = piVar9 + 2;
                piVar19 = piVar9 + 3;
                piVar9 = piVar9 + 2;
                if ((*piVar12 == local_38) && (*piVar19 == iStack_34)) goto LAB_00013964;
              }
            }
          }
        }
      }
      FUN_000194c4(iVar4);
    }
  }
LAB_0001341c:
  iVar4 = FUN_00019040(DAT_00013c54,auStack_110);
  if ((((iVar4 == 0) && (bVar1)) &&
      ((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c1c), iVar4 != 0 ||
       ((((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c94), iVar4 != 0 ||
          (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c98), iVar4 != 0)) ||
         (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c9c), iVar4 != 0)) ||
        (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c20), iVar4 != 0)))))) &&
     (iVar10 = iVar10 + 1, 2 < iVar10)) {
    return 1;
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c58,param_1);
  iVar4 = FUN_00018e9c(auStack_b8,0);
  if (iVar4 != -1) {
    uVar15 = FUN_00018f38(iVar4,local_40e8,0xfff);
    FUN_00018d20(iVar4);
    if (((-1 < (int)uVar15) && (local_40e8[uVar15] = '\0', uVar15 != 0)) && (10 < uVar15)) {
      cVar3 = *DAT_00013c5c;
      iVar4 = 0;
      do {
        if ((local_40e8[iVar4] == cVar3) &&
           (iVar16 = FUN_0001b280(local_40e8 + iVar4,DAT_00013c5c,0xb), iVar16 == 0)) {
          iVar10 = iVar10 + 1;
          if (2 < iVar10) {
            return 1;
          }
          break;
        }
        uVar6 = iVar4 + 0xc;
        iVar4 = iVar4 + 1;
      } while (uVar6 <= uVar15);
    }
  }
  if ((((local_40f4 == 1) && (local_4e8[0] != 0)) &&
      (iVar4 = FUN_0001b740(local_4e8,DAT_00013c28), iVar4 == 0)) &&
     (iVar10 = iVar10 + 1, 2 < iVar10)) {
    return 1;
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013bfc,local_40f4);
  iVar4 = FUN_00018f64(auStack_b8,local_40e8,0xfff);
  if (((0 < iVar4) && (iVar4 = FUN_0001b740(local_40e8,DAT_00013c60), iVar4 != 0)) &&
     ((((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c1c), iVar4 != 0 ||
        ((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c94), iVar4 != 0 ||
         (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c98), iVar4 != 0)))) ||
       (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c9c), iVar4 != 0)) &&
      (iVar10 = iVar10 + 1, 2 < iVar10)))) {
    return 1;
  }
  FUN_00019910(auStack_b8,0x40,DAT_00013c64,param_1);
  iVar4 = FUN_00019904(auStack_b8,DAT_00013c68);
  if (iVar4 != 0) {
    iVar16 = 0;
    while (iVar8 = FUN_0001ad48(auStack_2e8,0x100,iVar4), iVar8 != 0) {
      if (iVar16 == 2) {
        FUN_00019784(iVar4);
        goto LAB_00013718;
      }
      iVar16 = iVar16 + 1;
    }
    FUN_00019784(iVar4);
    if (iVar16 != 0) goto LAB_00013718;
  }
  if ((bVar1) && (iVar10 = iVar10 + 1, 2 < iVar10)) {
    return 1;
  }
LAB_00013718:
  if ((((local_120 != 0) && (iVar4 = FUN_00019090(0), iVar4 - local_120 < 3)) &&
      ((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c1c), iVar4 != 0 ||
       (((iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c94), iVar4 != 0 ||
         (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c98), iVar4 != 0)) ||
        (iVar4 = FUN_0001b740(auStack_30e8,DAT_00013c9c), iVar4 != 0)))))) && (2 < iVar10 + 1)) {
    return 1;
  }
  piVar12 = DAT_00013bf8;
  piVar9 = DAT_00013bf4;
  iVar10 = *DAT_00013bf4;
  if (0x1ff < iVar10) {
    thunk_FUN_0001f8a0(DAT_00013bf8,DAT_00013bf8 + 3,0x17f4);
    piVar12[0x5fd] = param_1;
    piVar12[0x5fe] = 0;
    piVar12[0x5ff] = 0;
    return 0;
  }
  DAT_00013bf8[iVar10 * 3] = param_1;
  *piVar9 = iVar10 + 1;
  piVar12[iVar10 * 3 + 1] = 0;
  piVar12[iVar10 * 3 + 2] = 0;
  return 0;
}

// ---- FUN_00013d6c @ 00013d6c ----
void FUN_00013d6c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  char cVar9;
  char *pcVar10;
  char *pcVar12;
  char cVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined1 auStack_698 [1024];
  char local_298;
  char local_297 [511];
  undefined1 auStack_98 [64];
  undefined4 local_58 [9];
  undefined4 local_34;
  undefined4 local_28;
  char *pcVar11;
  
  iVar2 = FUN_00018d4c();
  if (iVar2 != 0) {
    if (0 < iVar2) {
      *DAT_0001433c = iVar2;
    }
    return;
  }
  FUN_00018fc0();
  uVar3 = FUN_00018d78();
  *DAT_00014340 = uVar3;
  iVar2 = FUN_00019090(0);
  *DAT_00014344 = iVar2;
  FUN_0001cf14(5);
  puVar17 = (undefined8 *)(DAT_00014348 + 0x17f8);
LAB_00013dd8:
  do {
    iVar2 = FUN_00019090(0);
    puVar1 = DAT_0001434c;
    if (0x77 < iVar2 - *DAT_00014344) {
      *DAT_00014344 = iVar2;
      *DAT_00014350 = 0;
      *puVar1 = 0;
    }
    *DAT_00014354 = 0;
    iVar2 = DAT_0001435c;
    iVar16 = DAT_00014358;
    do {
      iVar2 = FUN_00019904(iVar2,DAT_00014360);
      if (iVar2 != 0) {
        iVar4 = FUN_0001ad48(&local_298,0x200,iVar2);
        if (iVar4 != 0) {
LAB_00013e4c:
          iVar4 = FUN_0001ad48(&local_298,0x200,iVar2);
          if (iVar4 != 0) {
            do {
              if (0x7f < *DAT_00014354) break;
              iVar4 = 0;
              pcVar14 = &local_298;
              cVar9 = local_298;
              cVar13 = local_298;
              if (local_298 != '\0') {
                cVar13 = '\x01';
              }
              while (cVar13 != '\0') {
                if (cVar9 == ' ' || cVar9 == '\t') {
                  do {
                    pcVar14 = pcVar14 + 1;
                    cVar9 = *pcVar14;
                  } while (cVar9 == '\t' || cVar9 == ' ');
                }
                if (cVar9 == '\0') break;
                cVar9 = *pcVar14;
                cVar13 = cVar9;
                if (cVar9 != '\0') {
                  cVar13 = '\x01';
                }
                if (((cVar9 == ' ' || cVar9 == '\0') || (cVar9 == '\t')) ||
                   (pcVar10 = pcVar14, cVar9 == '\n')) {
                  pcVar12 = pcVar14;
                  if (cVar13 != '\0') {
                    pcVar12 = pcVar14 + 1;
                    *pcVar14 = '\0';
                  }
                  local_58[iVar4] = pcVar14;
                }
                else {
                  do {
                    pcVar11 = pcVar10;
                    pcVar10 = pcVar11 + 1;
                    cVar9 = *pcVar10;
                    cVar13 = cVar9;
                    if (cVar9 != '\0') {
                      cVar13 = '\x01';
                    }
                  } while (((cVar9 != ' ' && cVar9 != '\0') && (cVar9 != '\t')) && (cVar9 != '\n'));
                  pcVar12 = pcVar10;
                  if (cVar13 != '\0') {
                    pcVar12 = pcVar11 + 2;
                    *pcVar10 = '\0';
                  }
                  local_58[iVar4] = pcVar14;
                }
                iVar4 = iVar4 + 1;
                cVar9 = *pcVar12;
                cVar13 = cVar9;
                if (cVar9 != '\0') {
                  cVar13 = '\x01';
                }
                pcVar14 = pcVar12;
                if (0xb < iVar4) {
                  cVar13 = '\0';
                }
              }
              if ((iVar4 < 10) || (lVar18 = FUN_0001cc5c(local_34,0,10), lVar18 == 0))
              goto LAB_00013e4c;
              iVar4 = *DAT_00014354;
              *(longlong *)(iVar4 * 8 + DAT_00014364) = lVar18;
              *DAT_00014354 = iVar4 + 1;
              iVar4 = FUN_0001ad48(&local_298,0x200,iVar2);
              if (iVar4 == 0) break;
            } while( true );
          }
        }
        FUN_00019784(iVar2);
      }
      iVar2 = *(int *)(iVar16 + 4);
    } while ((iVar2 != 0) && (iVar16 = iVar16 + 4, *DAT_00014354 < 0x80));
    iVar2 = FUN_00019578(DAT_00014368);
    if (iVar2 != 0) {
LAB_00013fe8:
      iVar16 = FUN_00019674(iVar2);
      if (iVar16 != 0) {
        do {
          if ((9 < *(byte *)(iVar16 + 0xb) - 0x30) ||
             (iVar16 = FUN_0001cabc(iVar16 + 0xb,0,10), iVar16 < 2)) goto LAB_00013fe8;
          FUN_00019910(auStack_98,0x40,DAT_0001436c,iVar16);
          iVar4 = FUN_00018e9c(auStack_98,0);
          if (iVar4 == -1) {
LAB_000140d4:
            uVar19 = 0;
          }
          else {
            iVar5 = FUN_00018f38(iVar4,auStack_698,0x3ff);
            FUN_00018d20(iVar4);
            if ((((iVar5 < 0) || (auStack_698[iVar5] = 0, iVar5 == 0)) ||
                (iVar4 = FUN_0001b6fc(auStack_698,0x29), iVar4 == 0)) ||
               (iVar4 = FUN_0001ba18(iVar4 + 1,DAT_00014370), iVar4 == 0)) goto LAB_000140d4;
            iVar4 = 1;
            do {
              iVar5 = FUN_0001ba18(0,DAT_00014370);
              iVar4 = iVar4 + 1;
              if (iVar5 == 0) goto LAB_000140d4;
            } while (iVar4 != 0x14);
            uVar19 = FUN_0001cc5c(iVar5,0,10);
          }
          iVar4 = FUN_00012bc0(iVar16,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
          if (iVar4 == 0) goto LAB_00013fe8;
          piVar6 = (int *)FUN_0001be68(0x800);
          if (piVar6 == (int *)0x0) {
            FUN_00018e20(iVar16,9);
          }
          else {
            *piVar6 = iVar16;
            iVar5 = 0;
            iVar4 = 1;
            do {
              iVar15 = piVar6[iVar5];
              FUN_00018e20(iVar15,9);
              FUN_00019910(auStack_98,0x40,DAT_00014374,iVar15,iVar15);
              iVar15 = FUN_00018e9c(auStack_98,0);
              if (iVar15 != -1) {
                iVar7 = FUN_00018f38(iVar15,auStack_698,0x3ff);
                FUN_00018d20(iVar15);
                if ((-1 < iVar7) && (auStack_698[iVar7] = 0, 0 < iVar7)) {
                  local_28 = 0;
                  puVar8 = auStack_698;
                  uVar3 = DAT_00014370;
                  while (iVar15 = FUN_0001b838(puVar8,uVar3,&local_28), iVar15 != 0) {
                    iVar15 = FUN_0001cabc(iVar15,0,10);
                    uVar3 = DAT_00014370;
                    puVar8 = (undefined1 *)0x0;
                    if (iVar4 < 0x200 && 0 < iVar15) {
                      piVar6[iVar4] = iVar15;
                      iVar4 = iVar4 + 1;
                    }
                  }
                }
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar4);
            FUN_0001c014(piVar6);
          }
          iVar4 = DAT_00014348;
          iVar5 = *DAT_00014350;
          if (0x1ff < iVar5) {
            thunk_FUN_0001f8a0(DAT_00014348,DAT_00014348 + 0xc,0x17f4);
            iVar4 = DAT_00014348;
            *puVar17 = uVar19;
            *(int *)(iVar4 + 0x17f4) = iVar16;
            goto LAB_00013fe8;
          }
          *(int *)(iVar5 * 0xc + DAT_00014348) = iVar16;
          piVar6 = DAT_00014350;
          *(undefined8 *)(iVar5 * 0xc + iVar4 + 4) = uVar19;
          *piVar6 = iVar5 + 1;
          iVar16 = FUN_00019674(iVar2);
          if (iVar16 == 0) break;
        } while( true );
      }
      FUN_000194c4(iVar2);
      FUN_0001cf14(5);
      goto LAB_00013dd8;
    }
    FUN_0001cf14(10);
    iVar2 = FUN_00019578(DAT_00014368);
    if (iVar2 != 0) goto LAB_00013fe8;
    FUN_0001cf14(10);
    iVar2 = FUN_00019578(DAT_00014368);
    if (iVar2 != 0) goto LAB_00013fe8;
    FUN_0001cf14(10);
    iVar2 = FUN_00019578(DAT_00014368);
    if (iVar2 != 0) goto LAB_00013fe8;
    FUN_0001cf14(10);
    iVar2 = FUN_00019578(DAT_00014368);
    if (iVar2 != 0) goto LAB_00013fe8;
    FUN_0001cf14(10);
  } while( true );
}

// ---- FUN_00014390 @ 00014390 ----

void FUN_00014390(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 local_1c;
  
  local_1c = 1;
  iVar3 = FUN_0001bcd0(2,1,0);
  piVar1 = DAT_000144f4;
  *DAT_000144f4 = iVar3;
  if (iVar3 != -1) {
    FUN_0001bca0(iVar3,1,2,&local_1c,4);
    iVar3 = *piVar1;
    uVar4 = FUN_00018c5c(iVar3,3,0);
    FUN_00018c5c(iVar3,4,uVar4 | 0x800);
    pcVar2 = DAT_000144f8;
    if (*DAT_000144f8 == '\0') {
      local_28 = *DAT_000144fc;
    }
    else {
      local_28 = 0x100007f;
    }
    local_2c = 2;
    local_2a = 0xb4;
    local_29 = 0x4d;
    local_2b = 0;
    piVar5 = (int *)FUN_00019744();
    *piVar5 = 0;
    iVar3 = FUN_0001bb00(*piVar1,&local_2c,0x10);
    if (iVar3 == -1) {
      if ((*piVar5 == 99) && (*pcVar2 != '\0')) {
        *DAT_000144f8 = '\0';
      }
      local_2c = 2;
      local_2a = 0xb4;
      local_29 = 0x4d;
      local_28 = 0;
      local_2b = 0;
      FUN_0001bb2c(*piVar1,&local_2c,0x10);
      FUN_0001cf14(5);
      FUN_00018d20(*piVar1);
      FUN_00012ba4(0x4db4);
      FUN_00014390();
    }
    else {
      FUN_0001bbb4(*DAT_000144f4,1);
    }
  }
  return;
}

// ---- FUN_00014500 @ 00014500 ----

void FUN_00014500(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_00017668(0x28);
  FUN_00017584(0x28,0);
  puVar2 = (undefined1 *)FUN_00015218();
  FUN_000175b0(0x28);
  iVar1 = DAT_00014568;
  if (puVar2 == (undefined1 *)0x0) {
    return;
  }
  iVar5 = *(int *)(puVar2 + 4);
  uVar3 = FUN_00014f34();
  iVar4 = FUN_00018aa8(uVar3,*puVar2);
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar5 + iVar4 * 4);
  FUN_000151f4(puVar2);
  *(undefined1 *)(iVar1 + 3) = 0x12;
  *(undefined1 *)(iVar1 + 2) = 0xe9;
  return;
}

// ---- FUN_0001456c @ 0001456c ----

int FUN_0001456c(void)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  int iStack_620;
  undefined1 auStack_61c [1024];
  uint auStack_21c [32];
  uint auStack_19c [32];
  undefined1 auStack_11c [128];
  undefined1 auStack_9c [32];
  undefined1 auStack_7c [32];
  undefined1 auStack_5c [16];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_36;
  int iStack_34;
  uint uStack_30;
  undefined4 local_10;
  
  iVar7 = FUN_00018d4c();
  uVar17 = (uint)(iVar7 == -1);
  if (0 < iVar7) {
    uVar17 = 1;
  }
  *piRam000147a4 = iVar7;
  if (uVar17 != 0) {
    return iVar7;
  }
  local_10 = 1;
  FUN_00017668(0x13);
  FUN_00017668(0x14);
  FUN_00017668(0x15);
  FUN_00017668(0x16);
  FUN_00017668(0x17);
  FUN_00017668(0x18);
  FUN_00017668(0x19);
  FUN_00017668(0x1a);
  FUN_00017668(0x1b);
  uVar8 = FUN_00017584(0x13,0);
  iVar7 = FUN_00018e9c(uVar8,2);
  if (iVar7 == -1) {
    uVar8 = FUN_00017584(0x14,0);
    iVar7 = FUN_00018e9c(uVar8,2);
    if (iVar7 == -1) {
      uVar8 = FUN_00017584(0x15,0);
      iVar7 = FUN_00018e9c(uVar8,2);
      if (iVar7 == -1) {
        uVar8 = FUN_00017584(0x16,0);
        iVar7 = FUN_00018e9c(uVar8,2);
        if (iVar7 == -1) {
          uVar8 = FUN_00017584(0x17,0);
          iVar7 = FUN_00018e9c(uVar8,2);
          if (iVar7 == -1) {
            uVar8 = FUN_00017584(0x18,0);
            iVar7 = FUN_00018e9c(uVar8,2);
            if (iVar7 == -1) {
              uVar8 = FUN_00017584(0x19,0);
              iVar7 = FUN_00018e9c(uVar8,2);
              if (iVar7 == -1) {
                uVar8 = FUN_00017584(0x1a,0);
                iVar7 = FUN_00018e9c(uVar8,2);
                if (iVar7 == -1) {
                  uVar8 = FUN_00017584(0x1b,0);
                  iVar7 = FUN_00018e9c(uVar8,2);
                  if (iVar7 == -1) {
                    FUN_000175b0(0x13);
                    FUN_000175b0(0x14);
                    FUN_000175b0(0x15);
                    FUN_000175b0(0x16);
                    FUN_000175b0(0x17);
                    FUN_000175b0(0x18);
                    FUN_000175b0(0x19);
                    FUN_000175b0(0x1a);
                    FUN_000175b0(0x1b);
                    uVar18 = FUN_0001ce80(0);
                    puVar13 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
                    uStack_3c = 0;
                    iStack_34 = iVar7;
                    uStack_30 = uVar17;
                    FUN_0001bd2c(auStack_11c);
                    FUN_0001bcfc(auStack_11c,2);
                    FUN_00018fec(0,auStack_11c,0);
                    FUN_0001bd44(0x11,1);
                    FUN_0001bd44(5,DAT_00014f04);
                    uVar8 = FUN_00018644();
                    puVar3 = DAT_00014f0c;
                    puVar2 = DAT_00014f08;
                    DAT_00014f08[3] = 0x17;
                    *puVar2 = 2;
                    *(undefined4 *)(puVar2 + 4) = 0x4235381f;
                    *puVar3 = uVar8;
                    puVar2[2] = 0;
                    puVar2[1] = 0;
                    FUN_00017720();
                    *DAT_00014f14 = DAT_00014f10;
                    FUN_00014390();
                    FUN_00014f8c();
                    FUN_0001848c(auStack_9c,0x20);
                    if (((int)uVar18 == 2) && (iVar7 = FUN_000183ec(puVar13[1]), iVar7 < 0x20)) {
                      FUN_00018414(auStack_9c,puVar13[1]);
                      uVar12 = puVar13[1];
                      uVar8 = FUN_000183ec(uVar12);
                      FUN_0001848c(uVar12,uVar8);
                    }
                    FUN_00018414(*puVar13,DAT_00014f18);
                    uVar8 = FUN_00014f34();
                    iVar7 = FUN_000183ec(*puVar13);
                    puVar9 = (uint *)FUN_000183ec(*puVar13);
                    iVar7 = FUN_00018aa8(uVar8,0x14 - iVar7);
                    FUN_00014fe8(auStack_7c,iVar7 + (int)puVar9);
                    auStack_7c[iVar7 + (int)puVar9] = 0;
                    FUN_00018f08(0xf,DAT_00014f1c);
                    FUN_00017668(1);
                    uVar8 = FUN_00017584(1,&uStack_3c);
                    FUN_000190bc(1,uVar8,uStack_3c);
                    FUN_000190bc(1,DAT_00014f20,1);
                    FUN_000175b0(1);
                    iVar7 = FUN_00018d4c();
                    if (0 < iVar7) {
                      return 0;
                    }
                    iVar7 = FUN_00018fc0();
                    FUN_00018d20(0);
                    FUN_00018d20(1);
                    FUN_00018d20(2);
                    FUN_0000a674();
                    FUN_0001456c();
                    puVar4 = DAT_00014f24;
                    FUN_000159f0();
                    FUN_00011c18();
                    FUN_00010ff4();
                    FUN_00010304();
                    FUN_00013d6c();
                    iStack_620 = 0;
LAB_000149c8:
                    do {
                      while( true ) {
                        do {
                          puVar5 = DAT_00014f24;
                          iVar16 = 0;
                          do {
                            *(undefined4 *)(iVar16 + (int)auStack_19c) = 0;
                            iVar16 = iVar16 + 4;
                          } while (iVar16 != 0x80);
                          iVar16 = 0;
                          uVar8 = 0;
                          do {
                            *(undefined4 *)(iVar16 + (int)auStack_21c) = 0;
                            iVar16 = iVar16 + 4;
                          } while (iVar16 != 0x80);
                          uVar17 = *DAT_00014f28;
                          if (uVar17 != 0xffffffff) {
                            auStack_19c[uVar17 >> 5] =
                                 auStack_19c[uVar17 >> 5] | 1 << (uVar17 & 0x1f);
                          }
                          puVar11 = puVar9;
                          if (*puVar4 == 0xffffffff) {
                            puVar11 = (uint *)FUN_0001bcd0(2,1,0);
                            *puVar5 = (uint)puVar11;
                            if (puVar11 != (uint *)0xffffffff) {
                              uVar17 = FUN_00018c5c(puVar11,3,0);
                              FUN_00018c5c(puVar11,4,uVar17 | 0x800);
                              if ((code *)*DAT_00014f14 != (code *)0x0) {
                                (*(code *)*DAT_00014f14)();
                              }
                              puVar2 = DAT_00014f08;
                              uVar17 = *puVar5;
                              *DAT_00014f2c = '\x01';
                              FUN_0001bb2c(uVar17,puVar2,0x10);
                            }
                          }
                          if (*DAT_00014f2c == '\0') {
                            uVar17 = *puVar4 >> 5;
                            auStack_19c[uVar17] = auStack_19c[uVar17] | 1 << (*puVar4 & 0x1f);
                          }
                          else {
                            uVar17 = *puVar4 >> 5;
                            auStack_21c[uVar17] = auStack_21c[uVar17] | 1 << (*puVar4 & 0x1f);
                          }
                          uVar17 = *DAT_00014f28;
                          if ((int)*DAT_00014f28 < (int)*puVar4) {
                            uVar17 = *puVar4;
                          }
                          uStack_4c = 10;
                          uStack_48 = 0;
                          iVar16 = FUN_00018f90(uVar17 + 1,auStack_19c,auStack_21c,0,&uStack_4c);
                          puVar9 = puVar11;
                        } while (iVar16 == -1);
                        if (iVar16 == 0) {
                          uStack_36 = 0;
                          iVar16 = FUN_00018b74(iStack_620,6);
                          iStack_620 = iStack_620 + 1;
                          if (iVar16 == 0) {
                            FUN_0001bc40(*DAT_00014f24,&uStack_36,2,0x4000);
                          }
                        }
                        puVar9 = DAT_00014f24;
                        uVar17 = *DAT_00014f28;
                        if ((uVar17 == 0xffffffff) ||
                           ((auStack_19c[uVar17 >> 5] >> (uVar17 & 0x1f) & 1) == 0)) break;
                        iStack_40 = 0x10;
                        FUN_0001bad4(uVar17,auStack_5c,&iStack_40);
                        FUN_00015764();
                        FUN_00010f00();
                        FUN_0001020c();
                        FUN_00011b24();
                        FUN_000126c8();
                        FUN_0000a2b8();
                        FUN_00018e20(-iVar7,9);
                        FUN_0001ce80(0);
                        puVar9 = puVar11;
LAB_00014dc4:
                        uVar6 = FUN_000183ec(auStack_9c);
                        uStack_36 = CONCAT11(uStack_36._1_1_,uVar6);
                        uVar12 = FUN_00018644();
                        *puVar3 = uVar12;
                        FUN_0001bc40(*puVar9,DAT_00014f30,uVar8,0x4000);
                        FUN_0001bc40(*puVar9,&uStack_36,1,0x4000);
                        if ((char)uStack_36 != '\0') {
                          FUN_0001bc40(*puVar9,auStack_9c,(char)uStack_36,0x4000);
                        }
                      }
                      if (*DAT_00014f2c == '\0') {
                        uVar17 = *puVar4;
                        if ((uVar17 != 0xffffffff) &&
                           ((auStack_19c[uVar17 >> 5] >> (uVar17 & 0x1f) & 1) != 0)) {
                          uStack_36 = 0;
                          piVar10 = (int *)FUN_00019744();
                          *piVar10 = 0;
                          iVar16 = FUN_0001bbe0(*puVar9,&uStack_36,2,0x4002);
                          if (iVar16 == -1) {
LAB_00014e24:
                            if (*piVar10 == 4 || *piVar10 == 0xb) goto LAB_000149c8;
                          }
                          else if (iVar16 != 0) {
                            if (uStack_36 == 0) {
                              FUN_0001bbe0(*puVar9,&uStack_36,2,0x4000);
                              goto LAB_000149c8;
                            }
                            uVar14 = uStack_36 << 8 | uStack_36 >> 8;
                            uStack_36 = CONCAT11((char)uStack_36,(char)(uStack_36 >> 8));
                            if (0x400 < uVar14) {
                              FUN_00018d20(*puVar9);
                              *puVar9 = 0xffffffff;
                              goto LAB_000149c8;
                            }
                            *piVar10 = 0;
                            iVar16 = FUN_0001bbe0(*puVar9,auStack_61c,uVar14,0x4002);
                            if (iVar16 == -1) goto LAB_00014e24;
                            if (iVar16 != 0) {
                              FUN_0001bbe0(*puVar9,&uStack_36,2,0x4000);
                              uVar1 = CONCAT11((char)uStack_36,uStack_36._1_1_);
                              uStack_36 = CONCAT11((char)uStack_36,uStack_36._1_1_);
                              FUN_0001bbe0(*puVar9,auStack_61c,uVar1,0x4000);
                              if (uStack_36 != 0) {
                                FUN_0000a344(auStack_61c);
                              }
                              goto LAB_000149c8;
                            }
                          }
                          if (*puVar4 != 0xffffffff) {
                            FUN_00018d20();
                          }
                          *DAT_00014f24 = 0xffffffff;
                          FUN_0001cf14(1);
                        }
                        goto LAB_000149c8;
                      }
                      uVar17 = *puVar4;
                      uVar15 = auStack_21c[uVar17 >> 5];
                      *DAT_00014f2c = '\0';
                      puVar9 = DAT_00014f24;
                      if ((uVar15 >> (uVar17 & 0x1f) & 1) == 0) {
                        if (uVar17 != 0xffffffff) {
                          FUN_00018d20();
                        }
                        *puVar9 = 0xffffffff;
                        FUN_0001cf14(1);
                      }
                      else {
                        uVar8 = 4;
                        iStack_40 = 0;
                        uStack_44 = 4;
                        FUN_0001bb84(uVar17,1,4,&iStack_40,&uStack_44);
                        if (iStack_40 == 0) goto LAB_00014dc4;
                        FUN_00018d20(*puVar9);
                        *puVar9 = 0xffffffff;
                        uVar8 = FUN_00014f34();
                        iVar16 = FUN_00018aa8(uVar8,10);
                        FUN_0001cf14(iVar16 + 1);
                      }
                    } while( true );
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_00018dd0(iVar7,0x80045704,&local_10);
  do {
    FUN_00018dd0(iVar7,0x80045705,0);
    FUN_0001cf14(10);
  } while( true );
}

// ---- FUN_000147a8 @ 000147a8 ----

undefined4 FUN_000147a8(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  undefined4 uVar13;
  ushort uVar14;
  uint uVar15;
  int iVar16;
  int local_610;
  undefined1 auStack_60c [1024];
  uint local_20c [32];
  uint local_18c [32];
  undefined1 auStack_10c [128];
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  undefined2 local_26;
  
  local_2c = 0;
  FUN_0001bd2c(auStack_10c);
  FUN_0001bcfc(auStack_10c,2);
  FUN_00018fec(0,auStack_10c,0);
  FUN_0001bd44(0x11,1);
  FUN_0001bd44(5,DAT_00014f04);
  uVar7 = FUN_00018644();
  puVar3 = DAT_00014f0c;
  puVar2 = DAT_00014f08;
  DAT_00014f08[3] = 0x17;
  *puVar2 = 2;
  *(undefined4 *)(puVar2 + 4) = 0x4235381f;
  *puVar3 = uVar7;
  puVar2[2] = 0;
  puVar2[1] = 0;
  FUN_00017720();
  *DAT_00014f14 = DAT_00014f10;
  FUN_00014390();
  FUN_00014f8c();
  FUN_0001848c(auStack_8c,0x20);
  if ((param_1 == 2) && (iVar8 = FUN_000183ec(param_2[1]), iVar8 < 0x20)) {
    FUN_00018414(auStack_8c,param_2[1]);
    uVar13 = param_2[1];
    uVar7 = FUN_000183ec(uVar13);
    FUN_0001848c(uVar13,uVar7);
  }
  FUN_00018414(*param_2,DAT_00014f18);
  uVar7 = FUN_00014f34();
  iVar8 = FUN_000183ec(*param_2);
  puVar9 = (uint *)FUN_000183ec(*param_2);
  iVar8 = FUN_00018aa8(uVar7,0x14 - iVar8);
  FUN_00014fe8(auStack_6c,iVar8 + (int)puVar9);
  auStack_6c[iVar8 + (int)puVar9] = 0;
  FUN_00018f08(0xf,DAT_00014f1c);
  FUN_00017668(1);
  uVar7 = FUN_00017584(1,&local_2c);
  FUN_000190bc(1,uVar7,local_2c);
  FUN_000190bc(1,DAT_00014f20,1);
  FUN_000175b0(1);
  iVar8 = FUN_00018d4c();
  if (0 < iVar8) {
    return 0;
  }
  iVar8 = FUN_00018fc0();
  FUN_00018d20(0);
  FUN_00018d20(1);
  FUN_00018d20(2);
  FUN_0000a674();
  FUN_0001456c();
  puVar4 = DAT_00014f24;
  FUN_000159f0();
  FUN_00011c18();
  FUN_00010ff4();
  FUN_00010304();
  FUN_00013d6c();
  local_610 = 0;
LAB_000149c8:
  do {
    while( true ) {
      do {
        puVar5 = DAT_00014f24;
        iVar16 = 0;
        do {
          *(undefined4 *)(iVar16 + (int)local_18c) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != 0x80);
        iVar16 = 0;
        uVar7 = 0;
        do {
          *(undefined4 *)(iVar16 + (int)local_20c) = 0;
          iVar16 = iVar16 + 4;
        } while (iVar16 != 0x80);
        uVar10 = *DAT_00014f28;
        if (uVar10 != 0xffffffff) {
          local_18c[uVar10 >> 5] = local_18c[uVar10 >> 5] | 1 << (uVar10 & 0x1f);
        }
        puVar12 = puVar9;
        if (*puVar4 == 0xffffffff) {
          puVar12 = (uint *)FUN_0001bcd0(2,1,0);
          *puVar5 = (uint)puVar12;
          if (puVar12 != (uint *)0xffffffff) {
            uVar10 = FUN_00018c5c(puVar12,3,0);
            FUN_00018c5c(puVar12,4,uVar10 | 0x800);
            if ((code *)*DAT_00014f14 != (code *)0x0) {
              (*(code *)*DAT_00014f14)();
            }
            puVar2 = DAT_00014f08;
            uVar10 = *puVar5;
            *DAT_00014f2c = '\x01';
            FUN_0001bb2c(uVar10,puVar2,0x10);
          }
        }
        if (*DAT_00014f2c == '\0') {
          uVar10 = *puVar4 >> 5;
          local_18c[uVar10] = local_18c[uVar10] | 1 << (*puVar4 & 0x1f);
        }
        else {
          uVar10 = *puVar4 >> 5;
          local_20c[uVar10] = local_20c[uVar10] | 1 << (*puVar4 & 0x1f);
        }
        uVar10 = *DAT_00014f28;
        if ((int)*DAT_00014f28 < (int)*puVar4) {
          uVar10 = *puVar4;
        }
        local_3c = 10;
        local_38 = 0;
        iVar16 = FUN_00018f90(uVar10 + 1,local_18c,local_20c,0,&local_3c);
        puVar9 = puVar12;
      } while (iVar16 == -1);
      if (iVar16 == 0) {
        local_26 = 0;
        iVar16 = FUN_00018b74(local_610,6);
        local_610 = local_610 + 1;
        if (iVar16 == 0) {
          FUN_0001bc40(*DAT_00014f24,&local_26,2,0x4000);
        }
      }
      puVar9 = DAT_00014f24;
      uVar10 = *DAT_00014f28;
      if ((uVar10 == 0xffffffff) || ((local_18c[uVar10 >> 5] >> (uVar10 & 0x1f) & 1) == 0)) break;
      local_30 = 0x10;
      FUN_0001bad4(uVar10,auStack_4c,&local_30);
      FUN_00015764();
      FUN_00010f00();
      FUN_0001020c();
      FUN_00011b24();
      FUN_000126c8();
      FUN_0000a2b8();
      FUN_00018e20(-iVar8,9);
      FUN_0001ce80(0);
      puVar9 = puVar12;
LAB_00014dc4:
      uVar6 = FUN_000183ec(auStack_8c);
      local_26 = CONCAT11(local_26._1_1_,uVar6);
      uVar13 = FUN_00018644();
      *puVar3 = uVar13;
      FUN_0001bc40(*puVar9,DAT_00014f30,uVar7,0x4000);
      FUN_0001bc40(*puVar9,&local_26,1,0x4000);
      if ((char)local_26 != '\0') {
        FUN_0001bc40(*puVar9,auStack_8c,(char)local_26,0x4000);
      }
    }
    if (*DAT_00014f2c == '\0') {
      uVar10 = *puVar4;
      if ((uVar10 != 0xffffffff) && ((local_18c[uVar10 >> 5] >> (uVar10 & 0x1f) & 1) != 0)) {
        local_26 = 0;
        piVar11 = (int *)FUN_00019744();
        *piVar11 = 0;
        iVar16 = FUN_0001bbe0(*puVar9,&local_26,2,0x4002);
        if (iVar16 == -1) {
LAB_00014e24:
          if (*piVar11 == 4 || *piVar11 == 0xb) goto LAB_000149c8;
        }
        else if (iVar16 != 0) {
          if (local_26 == 0) {
            FUN_0001bbe0(*puVar9,&local_26,2,0x4000);
            goto LAB_000149c8;
          }
          uVar14 = local_26 << 8 | local_26 >> 8;
          local_26 = CONCAT11((char)local_26,(char)(local_26 >> 8));
          if (0x400 < uVar14) {
            FUN_00018d20(*puVar9);
            *puVar9 = 0xffffffff;
            goto LAB_000149c8;
          }
          *piVar11 = 0;
          iVar16 = FUN_0001bbe0(*puVar9,auStack_60c,uVar14,0x4002);
          if (iVar16 == -1) goto LAB_00014e24;
          if (iVar16 != 0) {
            FUN_0001bbe0(*puVar9,&local_26,2,0x4000);
            uVar1 = CONCAT11((char)local_26,local_26._1_1_);
            local_26 = CONCAT11((char)local_26,local_26._1_1_);
            FUN_0001bbe0(*puVar9,auStack_60c,uVar1,0x4000);
            if (local_26 != 0) {
              FUN_0000a344(auStack_60c);
            }
            goto LAB_000149c8;
          }
        }
        if (*puVar4 != 0xffffffff) {
          FUN_00018d20();
        }
        *DAT_00014f24 = 0xffffffff;
        FUN_0001cf14(1);
      }
      goto LAB_000149c8;
    }
    uVar10 = *puVar4;
    uVar15 = local_20c[uVar10 >> 5];
    *DAT_00014f2c = '\0';
    puVar9 = DAT_00014f24;
    if ((uVar15 >> (uVar10 & 0x1f) & 1) == 0) {
      if (uVar10 != 0xffffffff) {
        FUN_00018d20();
      }
      *puVar9 = 0xffffffff;
      FUN_0001cf14(1);
    }
    else {
      uVar7 = 4;
      local_30 = 0;
      local_34 = 4;
      FUN_0001bb84(uVar10,1,4,&local_30,&local_34);
      if (local_30 == 0) goto LAB_00014dc4;
      FUN_00018d20(*puVar9);
      *puVar9 = 0xffffffff;
      uVar7 = FUN_00014f34();
      iVar16 = FUN_00018aa8(uVar7,10);
      FUN_0001cf14(iVar16 + 1);
    }
  } while( true );
}

// ---- FUN_00014f34 @ 00014f34 ----

void FUN_00014f34(void)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = DAT_00014f88;
  puVar2 = DAT_00014f84;
  puVar1 = DAT_00014f80;
  uVar4 = *DAT_00014f80;
  uVar5 = *DAT_00014f7c ^ *DAT_00014f7c << 0xb;
  uVar6 = *DAT_00014f88;
  *DAT_00014f7c = *DAT_00014f84;
  *puVar2 = uVar6;
  *puVar3 = uVar4;
  *puVar1 = uVar5 ^ uVar4 ^ uVar4 >> 0x13 ^ uVar5 >> 8;
  return;
}

// ---- FUN_00014f8c @ 00014f8c ----

void FUN_00014f8c(void)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = FUN_00019090(0);
  *DAT_00014fd8 = uVar3;
  uVar4 = FUN_00018d78();
  uVar5 = FUN_00018da4();
  puVar1 = DAT_00014fdc;
  *DAT_00014fdc = uVar4 ^ uVar5;
  uVar4 = FUN_00019750();
  puVar2 = DAT_00014fe4;
  *DAT_00014fe0 = uVar4 ^ *puVar1;
  *puVar2 = uVar4;
  return;
}

// ---- FUN_00014fe8 @ 00014fe8 ----

void FUN_00014fe8(int param_1,uint param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_45 [33];
  
  thunk_FUN_0001f8a0(auStack_45,DAT_000150fc,0x21);
  puVar4 = DAT_00015108;
  if (0 < (int)param_2) {
    puVar11 = (undefined1 *)(param_1 + 1);
    uVar9 = *DAT_00015108;
    uVar10 = *DAT_00015100;
    uVar12 = *DAT_00015104;
    uVar8 = *DAT_0001510c;
    do {
      uVar13 = uVar12;
      uVar12 = uVar10;
      uVar10 = uVar9;
      uVar8 = uVar8 ^ uVar8 << 0xb;
      uVar7 = uVar8 ^ uVar10 ^ uVar10 >> 0x13;
      uVar9 = uVar7 ^ uVar8 >> 8;
      if (param_2 < 4) {
        uVar6 = FUN_00018aa8(uVar9,0x21);
        param_2 = param_2 - 1;
        puVar11[-1] = uVar6;
        puVar11 = puVar11 + 1;
        puVar3 = DAT_00015104;
      }
      else {
        uVar6 = auStack_45[(uVar9 << 0x10) >> 0x1b];
        uVar1 = auStack_45[(uVar9 << 8) >> 0x1b];
        uVar2 = auStack_45[uVar7 >> 0x1b];
        param_2 = param_2 - 4;
        puVar11[-1] = auStack_45[(uVar9 & 0xff) >> 3];
        *puVar11 = uVar6;
        puVar11[1] = uVar1;
        puVar11[2] = uVar2;
        puVar11 = puVar11 + 4;
        puVar3 = DAT_00015104;
      }
      uVar8 = uVar13;
      DAT_00015104 = puVar3;
    } while (0 < (int)param_2);
    *DAT_00015100 = uVar10;
    puVar5 = DAT_0001510c;
    *puVar4 = uVar9;
    *puVar3 = uVar12;
    *puVar5 = uVar13;
  }
  return;
}

// ---- FUN_00015110 @ 00015110 ----

void FUN_00015110(uint *param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  
  puVar4 = DAT_000151f0;
  puVar3 = DAT_000151ec;
  puVar2 = DAT_000151e8;
  puVar1 = DAT_000151e4;
  if (param_2 < 1) {
    return;
  }
  uVar5 = *DAT_000151ec;
  uVar7 = *DAT_000151e8;
  uVar6 = *DAT_000151f0;
  uVar8 = *DAT_000151e4;
  do {
    uVar12 = uVar8;
    uVar11 = uVar7;
    uVar10 = uVar5;
    uVar7 = uVar6 ^ uVar6 << 0xb;
    uVar5 = uVar6 ^ uVar6 << 0xb;
    uVar8 = uVar7 ^ uVar12 ^ uVar12 >> 0x13 ^ uVar7 >> 8;
    if (param_2 < 4) {
      uVar8 = uVar5 ^ uVar12 ^ uVar12 >> 0x13 ^ uVar5 >> 8;
      bVar13 = param_2 == 1;
      param_2 = param_2 + -2;
      if (bVar13) {
        uVar6 = uVar6 ^ uVar6 << 0xb;
        uVar5 = uVar6 ^ uVar12 ^ uVar12 >> 0x13 ^ uVar6 >> 8;
        *puVar4 = uVar10;
        *puVar3 = uVar11;
        *puVar2 = uVar12;
        *puVar1 = uVar5;
        *(char *)param_1 = (char)uVar5;
        return;
      }
      *(char *)((int)param_1 + 1) = (char)(uVar8 >> 8);
      *(char *)param_1 = (char)uVar8;
      puVar9 = (uint *)((int)param_1 + 2);
    }
    else {
      puVar9 = param_1 + 1;
      *param_1 = uVar8;
      param_2 = param_2 + -4;
    }
    param_1 = puVar9;
    uVar5 = uVar11;
    uVar7 = uVar12;
    uVar6 = uVar10;
  } while (0 < param_2);
  *puVar1 = uVar8;
  *puVar2 = uVar12;
  *puVar3 = uVar11;
  *puVar4 = uVar10;
  return;
}

// ---- FUN_000151f4 @ 000151f4 ----

void FUN_000151f4(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0001c014();
  }
  FUN_0001c014(param_1);
  return;
}

// ---- FUN_00015218 @ 00015218 ----

byte * FUN_00015218(char *param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  char *pcVar14;
  ushort uVar15;
  uint uVar16;
  char *pcVar17;
  char cVar18;
  byte abStackY_d0c0 [49128];
  byte *local_10cc;
  undefined1 auStack_10c0 [6];
  ushort local_10ba;
  char acStack_10b4 [5];
  byte abStack_10af [2031];
  undefined1 local_8c0;
  undefined1 local_8bf;
  undefined1 local_8be;
  undefined1 local_8bd;
  undefined1 local_8bc;
  undefined1 local_8bb;
  char local_8b4;
  char local_8b3 [2035];
  uint local_c0 [32];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_10cc = (byte *)FUN_0001bfbc(1,8);
  iVar5 = FUN_000183ec(param_1);
  pcVar17 = &local_8b4;
  pcVar11 = local_8b3;
  cVar18 = '\0';
  pcVar14 = pcVar17;
  for (iVar5 = iVar5 + 1; 0 < iVar5; iVar5 = iVar5 + -1) {
    cVar1 = *param_1;
    if (cVar1 == '\0' || cVar1 == '.') {
      *pcVar14 = cVar18;
      cVar18 = '\0';
      pcVar14 = pcVar11;
    }
    else {
      *pcVar11 = cVar1;
      cVar18 = cVar18 + '\x01';
    }
    pcVar11 = pcVar11 + 1;
    param_1 = param_1 + 1;
  }
  *pcVar11 = '\0';
  iVar5 = FUN_000183ec(pcVar17);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar6 = FUN_000183ec(pcVar17);
  uVar7 = FUN_00014f34();
  uVar8 = FUN_00018aa8(uVar7,0xffff);
  uVar8 = uVar8 & 0xffff;
  FUN_0001848c(&local_40);
  local_40 = 0x35000002;
  local_8bf = (undefined1)(uVar8 >> 8);
  local_3c = 0x8080808;
  local_8c0 = (undefined1)uVar8;
  local_8be = 1;
  local_8bd = 0;
  local_8bc = 0;
  local_8bb = 1;
  local_8b3[iVar5] = '\0';
  local_8b3[iVar5 + 2] = '\0';
  local_8b3[iVar5 + 3] = '\x01';
  local_8b3[iVar5 + 1] = '\x01';
  iVar5 = 1;
  uVar16 = 0xffffffff;
  do {
    if (uVar16 != 0xffffffff) {
      FUN_00018d20(uVar16);
    }
    uVar16 = FUN_0001bcd0(2,2,0);
    if (uVar16 == 0xffffffff) {
      FUN_0001cf14(1);
    }
    else {
      iVar9 = FUN_0001bb2c(uVar16,&local_40,0x10);
      if ((iVar9 == -1) ||
         (iVar9 = FUN_0001bc40(uVar16,&local_8c0,iVar6 + 0x11,0x4000), iVar9 == -1)) {
        FUN_0001cf14(iVar9 + 2);
      }
      else {
        uVar10 = FUN_00018c5c(3,uVar16,0);
        FUN_00018c5c(4,uVar16,uVar10 | 0x800);
        iVar9 = 0;
        do {
          *(undefined4 *)(iVar9 + (int)local_c0) = 0;
          iVar9 = iVar9 + 4;
        } while (iVar9 != 0x80);
        uVar10 = uVar16 >> 5;
        local_c0[uVar10] = local_c0[uVar10] | 1 << (uVar16 & 0x1f);
        local_30 = 5;
        local_2c = 0;
        iVar9 = FUN_00018f90(uVar16 + 1,local_c0,0,0,&local_30);
        if (iVar9 == -1) goto LAB_000154f8;
        if (iVar9 != 0) {
          if (((int)local_c0[uVar10] >> (uVar16 & 0x1f) & 1U) == 0) goto LAB_000154f8;
          uVar10 = FUN_0001bc0c(uVar16,auStack_10c0,0x800,0x4000,0,0);
          iVar9 = FUN_000183ec(pcVar17);
          if (iVar9 + 0x11U <= uVar10) {
            pcVar17 = acStack_10b4;
            iVar9 = FUN_000183ec(pcVar17);
            pbVar13 = abStack_10af + iVar9;
            if ((CONCAT11(auStack_10c0[1],auStack_10c0[0]) == uVar8) && (local_10ba != 0)) {
              uVar15 = local_10ba << 8 | local_10ba >> 8;
              while (uVar15 = uVar15 - 1, uVar15 != 0xffff) {
                bVar4 = false;
                iVar5 = 1;
                pbVar12 = pbVar13;
                while (uVar8 = (uint)*pbVar12, uVar8 != 0) {
                  while (0xbf < uVar8) {
                    pbVar12 = auStack_10c0 + uVar8 * 0x100 + (uint)pbVar12[1] + -0xc000;
                    uVar8 = (uint)*pbVar12;
                    bVar4 = true;
                    if (uVar8 == 0) goto LAB_000155e4;
                  }
                  pbVar12 = pbVar12 + 1;
                  if (!bVar4) {
                    iVar5 = iVar5 + 1;
                  }
                }
LAB_000155e4:
                if (bVar4) {
                  iVar5 = iVar5 + 1;
                }
                pbVar12 = pbVar13 + iVar5 + 10;
                if ((CONCAT11(pbVar13[iVar5 + 1],pbVar13[iVar5]) == 0x100) &&
                   (*(short *)(pbVar13 + iVar5 + 2) == 0x100)) {
                  bVar3 = (byte)*(ushort *)(pbVar13 + iVar5 + 8);
                  bVar2 = pbVar13[iVar5 + 9];
                  uVar8 = (uint)*(ushort *)(pbVar13 + iVar5 + 8) << 0x10;
                  if ((uVar8 >> 8 & 0xff00 | uVar8 >> 0x18) == 4) {
                    local_28 = *(undefined4 *)(pbVar13 + iVar5 + 10);
                    iVar6 = FUN_0001c104(*(undefined4 *)(local_10cc + 4),(uint)*local_10cc * 4 + 4);
                    bVar3 = *local_10cc;
                    *(undefined4 *)(iVar6 + (uint)bVar3 * 4) = local_28;
                    *(int *)(local_10cc + 4) = iVar6;
                    *local_10cc = bVar3 + 1;
                    bVar2 = pbVar13[iVar5 + 9];
                    bVar3 = pbVar13[iVar5 + 8];
                  }
                  uVar8 = (uint)CONCAT11(bVar2,bVar3) << 0x10;
                  pbVar13 = pbVar12 + (uVar8 >> 8 & 0xff00 | uVar8 >> 0x18);
                }
                else {
                  bVar4 = false;
                  iVar5 = 1;
                  pbVar13 = pbVar12;
                  while (uVar8 = (uint)*pbVar13, uVar8 != 0) {
                    while (0xbf < uVar8) {
                      pbVar13 = auStack_10c0 + uVar8 * 0x100 + (uint)pbVar13[1] + -0xc000;
                      uVar8 = (uint)*pbVar13;
                      bVar4 = true;
                      if (uVar8 == 0) goto LAB_00015654;
                    }
                    pbVar13 = pbVar13 + 1;
                    if (!bVar4) {
                      iVar5 = iVar5 + 1;
                    }
                  }
LAB_00015654:
                  if (bVar4) {
                    iVar5 = iVar5 + 1;
                  }
                  pbVar13 = pbVar12 + iVar5;
                }
              }
LAB_000154f8:
              FUN_00018d20(uVar16);
              if (*local_10cc == 0) {
                if (*(int *)(local_10cc + 4) != 0) {
                  FUN_0001c014();
                }
                FUN_0001c014(local_10cc);
                local_10cc = (byte *)0x0;
              }
              return local_10cc;
            }
          }
        }
      }
    }
    if (iVar5 == 5) goto LAB_000154f8;
    iVar5 = iVar5 + 1;
  } while( true );
}

// ---- FUN_00015764 @ 00015764 ----

void FUN_00015764(void)

{
  FUN_00018e20(*DAT_00015774,9);
  return;
}

// ---- FUN_00015778 @ 00015778 ----

void FUN_00015778(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (*(int *)(param_1 + 4) != -1) {
    FUN_00018d20();
  }
  iVar1 = FUN_0001bcd0(2,1,0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != -1) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0001848c(param_1 + 0x1c,0x100);
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar2 = FUN_00018c5c(uVar3,3,0);
    FUN_00018c5c(uVar3,4,uVar2 | 0x800);
    local_1c = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 8) = *DAT_00015848;
    *(undefined4 *)(param_1 + 0xc) = 1;
    local_20 = CONCAT13((char)((uint)*(undefined4 *)(param_1 + 0x14) >> 8),
                        CONCAT12((char)*(undefined4 *)(param_1 + 0x14),2));
    FUN_0001bb2c(*(undefined4 *)(param_1 + 4),&local_20,0x10);
  }
  return;
}

// ---- FUN_0001584c @ 0001584c ----

void FUN_0001584c(undefined4 param_1,undefined4 param_2,uint param_3)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = DAT_000159e8;
  piVar2 = DAT_000159e4;
  iVar5 = FUN_0001c104(*DAT_000159e8,*DAT_000159e4 * 0x10 + 0x10);
  *piVar3 = iVar5;
  iVar9 = *piVar2;
  iVar6 = FUN_000183ec(param_1);
  iVar7 = FUN_0001be68(iVar6 + 1);
  FUN_00018468(iVar7,param_1,iVar6 + 1);
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      *(byte *)(iVar8 + iVar7) = *(byte *)(iVar8 + iVar7) ^ 4;
      iVar8 = iVar8 + 1;
    } while (iVar6 != iVar8);
  }
  *(char *)(*piVar2 * 0x10 + *piVar3 + 0xc) = (char)iVar6;
  *(int *)(iVar5 + iVar9 * 0x10) = iVar7;
  iVar7 = *piVar2;
  iVar9 = *piVar3;
  iVar5 = FUN_000183ec(param_2);
  iVar6 = FUN_0001be68(iVar5 + 1);
  FUN_00018468(iVar6,param_2,iVar5 + 1);
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      *(byte *)(iVar8 + iVar6) = *(byte *)(iVar8 + iVar6) ^ 4;
      iVar8 = iVar8 + 1;
    } while (iVar5 != iVar8);
  }
  *(char *)(*piVar2 * 0x10 + *piVar3 + 0xd) = (char)iVar5;
  puVar4 = DAT_000159ec;
  iVar10 = *piVar2;
  uVar1 = *DAT_000159ec;
  iVar5 = iVar10 * 0x10 + *piVar3;
  *(char *)(iVar5 + 9) = (char)(uVar1 >> 8);
  *(char *)(iVar5 + 8) = (char)uVar1;
  iVar8 = (param_3 & 0xffff) + (uint)*puVar4;
  *(char *)(iVar5 + 0xb) = (char)((uint)iVar8 >> 8);
  *(char *)(iVar5 + 10) = (char)iVar8;
  iVar5 = (param_3 & 0xffff) + (uint)*puVar4;
  *(int *)(iVar7 * 0x10 + iVar9 + 4) = iVar6;
  *piVar2 = iVar10 + 1;
  *(char *)((int)puVar4 + 1) = (char)((uint)iVar5 >> 8);
  *(char *)puVar4 = (char)iVar5;
  return;
}

// ---- FUN_000159f0 @ 000159f0 ----

void FUN_000159f0(void)

{
  byte *pbVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  byte bVar14;
  char *pcVar15;
  undefined4 uVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  uint uVar21;
  bool bVar22;
  short *local_75c;
  undefined1 *local_758;
  uint local_754;
  int local_750;
  int *local_74c;
  undefined1 auStack_746 [20];
  short local_732 [747];
  uint auStack_15c [32];
  uint auStack_dc [32];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  int aiStack_49 [2];
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int local_34;
  int local_30;
  undefined1 auStack_29 [3];
  undefined1 local_26;
  undefined1 local_25;
  
  iVar4 = FUN_00018d4c();
  *DAT_00016948 = iVar4;
  if (0 < iVar4 || iVar4 == -1) {
    return;
  }
  iVar4 = FUN_00018644();
  *DAT_0001694c = iVar4;
  FUN_00014f8c();
  iVar4 = FUN_00019090(0);
  *DAT_00016950 = iVar4;
  iVar5 = FUN_0001bfbc(0x80,0x120);
  *DAT_00016954 = iVar5;
  puVar20 = (undefined4 *)(iVar5 + 4);
  iVar4 = 0;
  do {
    local_34 = iVar4 + 1;
    *(undefined4 *)(iVar4 * 0x120 + iVar5 + 0xc) = 0;
    *puVar20 = 0xffffffff;
    puVar20 = puVar20 + 0x48;
    iVar4 = local_34;
  } while (local_34 < 0x80);
  iVar4 = FUN_0001bcd0(2,3,6);
  *DAT_00016958 = iVar4;
  if (iVar4 != -1) {
    uVar6 = FUN_00018c5c(iVar4,3,0);
    FUN_00018c5c(iVar4,4,uVar6 | 0x800);
    local_34 = 1;
    iVar4 = FUN_0001bca0(*DAT_00016958,0,3,&local_34,4);
    if (iVar4 == 0) {
      do {
        uVar6 = FUN_00014f34();
        pbVar1 = DAT_0001695c;
        local_754 = uVar6 & 0xffff;
      } while (((uVar6 & 0xff) << 8 | (uVar6 << 0x10) >> 0x18) < 0x400);
      *DAT_0001695c = *DAT_0001695c & 0xf5 | 5;
      *pbVar1 = *pbVar1 & 0x4f | 0x40;
      pbVar1[3] = 0x28;
      pbVar1[2] = 0;
      uVar2 = FUN_00014f34();
      pbVar1 = DAT_0001695c;
      bVar14 = *(byte *)(DAT_00016960 + 3);
      DAT_0001695c[5] = (byte)((ushort)uVar2 >> 8);
      pbVar1[9] = 6;
      puVar20 = DAT_00016960;
      pbVar1[8] = 0x40;
      *(byte *)(puVar20 + 3) = bVar14 & 0x5f | 0x50;
      *(undefined1 *)((int)puVar20 + 3) = 0x17;
      *(char *)((int)puVar20 + 1) = (char)(local_754 >> 8);
      pbVar1[4] = (byte)uVar2;
      pbVar1[0x14] = (byte)local_754;
      *(undefined1 *)((int)puVar20 + 2) = 0;
      uVar2 = FUN_00014f34();
      puVar20 = DAT_00016960;
      pbVar1 = (byte *)((int)DAT_00016960 + 0xd);
      *(char *)((int)DAT_00016960 + 0xf) = (char)((ushort)uVar2 >> 8);
      *(byte *)((int)puVar20 + 0xd) = *pbVar1 | 2;
      *(char *)((int)puVar20 + 0xe) = (char)uVar2;
      FUN_0001584c(DAT_00016964,DAT_00016968,10);
      FUN_0001584c(DAT_00016964,DAT_0001696c,10);
      FUN_0001584c(DAT_00016964,DAT_00016970,10);
      FUN_0001584c(DAT_00016974,DAT_00016974,1);
      FUN_0001584c(DAT_00016978,DAT_00016978,1);
      FUN_0001584c(DAT_0001697c,DAT_0001697c,1);
      FUN_0001584c(DAT_00016980,DAT_00016980,1);
      FUN_0001584c(DAT_00016984,DAT_00016984,1);
      FUN_0001584c(DAT_00016964,DAT_00016988,1);
      FUN_0001584c(DAT_00016964,DAT_0001698c,1);
      FUN_0001584c(DAT_00016964,DAT_00016990,1);
      FUN_0001584c(DAT_00016964,DAT_00016994,1);
      FUN_0001584c(DAT_00016964,DAT_00016998,1);
      FUN_0001584c(DAT_00016964,DAT_0001699c,1);
      FUN_0001584c(DAT_00016964,DAT_000169a0,1);
      FUN_0001584c(DAT_00016964,DAT_000169a4,1);
      FUN_0001584c(DAT_00016964,DAT_000169a8,1);
      FUN_0001584c(DAT_00016964,DAT_000169ac,1);
      FUN_0001584c(DAT_00016964,DAT_000169b0,1);
      FUN_0001584c(DAT_00016964,DAT_000169b4,1);
      FUN_0001584c(DAT_00016964,DAT_000169b8,1);
      FUN_0001584c(DAT_00016964,DAT_000169bc,1);
      FUN_0001584c(DAT_00016964,DAT_00016964,1);
      FUN_0001584c(DAT_00016964,DAT_000169c0,1);
      FUN_0001584c(DAT_00016964,DAT_00016974,1);
      FUN_0001584c(DAT_00016964,DAT_000169c4,1);
      FUN_0001584c(DAT_00016964,DAT_000169c8,1);
      FUN_0001584c(DAT_00016964,DAT_000169cc,1);
      FUN_0001584c(DAT_00016964,DAT_000169d0,1);
      FUN_0001584c(DAT_00016964,DAT_000169d4,1);
      FUN_0001584c(DAT_00016964,DAT_000169d8,1);
      FUN_0001584c(DAT_00016964,DAT_000169dc,1);
      FUN_0001584c(DAT_00016964,DAT_000169e0,1);
      FUN_0001584c(DAT_00016964,DAT_00016978,1);
      FUN_0001584c(DAT_00016964,DAT_000169e4,1);
      FUN_0001584c(DAT_00016964,DAT_000169e8,1);
      FUN_0001584c(DAT_00016964,DAT_000169ec,1);
      FUN_0001584c(DAT_00016964,DAT_000169f0,1);
      FUN_0001584c(DAT_00016964,DAT_000169f4,1);
      FUN_0001584c(DAT_00016964,DAT_000169f8,1);
      FUN_0001584c(DAT_00016964,DAT_000169fc,1);
      FUN_0001584c(DAT_00016964,DAT_00016a00,1);
      FUN_0001584c(DAT_00016964,DAT_00016a04,1);
      FUN_0001584c(DAT_00016964,DAT_00016a08,1);
      FUN_0001584c(DAT_00016964,DAT_00016a0c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a10,1);
      FUN_0001584c(DAT_00016964,DAT_00016a14,1);
      FUN_0001584c(DAT_00016964,DAT_00016a18,1);
      FUN_0001584c(DAT_00016964,DAT_00016a1c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a20,1);
      FUN_0001584c(DAT_00016964,DAT_00016a24,1);
      FUN_0001584c(DAT_00016964,DAT_00016a28,1);
      FUN_0001584c(DAT_00016964,DAT_00016a2c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a30,1);
      FUN_0001584c(DAT_00016964,DAT_00016a34,1);
      FUN_0001584c(DAT_00016964,DAT_00016a38,1);
      FUN_0001584c(DAT_00016964,DAT_00016a3c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a40,1);
      FUN_0001584c(DAT_00016964,DAT_00016a44,1);
      FUN_0001584c(DAT_00016964,DAT_00016a48,1);
      FUN_0001584c(DAT_00016964,DAT_00016a4c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a50,1);
      FUN_0001584c(DAT_00016964,DAT_00016a54,1);
      FUN_0001584c(DAT_00016964,DAT_00016a58,1);
      FUN_0001584c(DAT_00016964,DAT_00016a5c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a60,1);
      FUN_0001584c(DAT_00016964,DAT_00016a64,1);
      FUN_0001584c(DAT_00016964,DAT_0001697c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a68,1);
      FUN_0001584c(DAT_00016964,DAT_00016a6c,1);
      FUN_0001584c(DAT_00016964,DAT_00016a70,1);
      FUN_0001584c(DAT_00016964,DAT_00016a74,1);
      FUN_0001584c(DAT_00016964,DAT_00016a78,1);
      local_758 = auStack_746;
      local_75c = local_732;
      goto LAB_00016098;
    }
    FUN_00018d20(*DAT_00016958);
  }
  FUN_0001ce80(0);
LAB_000164d4:
  do {
    iVar4 = 0;
    do {
      iVar5 = iVar4 + 4;
      *(undefined4 *)((int)auStack_dc + iVar4) = 0;
      iVar4 = iVar5;
    } while (iVar5 != 0x80);
    iVar4 = 0;
    do {
      iVar5 = iVar4 + 4;
      *(undefined4 *)((int)auStack_15c + iVar4) = 0;
      iVar4 = iVar5;
    } while (iVar5 != 0x80);
    uVar6 = 0;
    uVar9 = 0;
    local_34 = 0;
    do {
      iVar4 = local_34 * 0x120 + *DAT_00016954;
      uVar21 = *(uint *)(iVar4 + 0xc);
      if (uVar21 < 2) {
        if (uVar21 != 0) {
          uVar10 = 5;
          goto LAB_00016524;
        }
      }
      else {
        uVar10 = 0x1e;
LAB_00016524:
        if (uVar10 < (uint)(*DAT_00016950 - *(int *)(iVar4 + 8))) {
          FUN_00018d20(*(undefined4 *)(iVar4 + 4));
          *(undefined4 *)(iVar4 + 4) = 0xffffffff;
          if ((*(uint *)(iVar4 + 0xc) < 3) ||
             (cVar13 = *(char *)(iVar4 + 0x11c) + '\x01', *(char *)(iVar4 + 0x11c) = cVar13,
             cVar13 == '\x1e')) {
            *(undefined4 *)(iVar4 + 0xc) = 0;
            *(undefined1 *)(iVar4 + 0x11c) = 0;
          }
          else {
            FUN_00015778(iVar4);
          }
        }
        else if (uVar21 == 1) {
          uVar21 = *(uint *)(iVar4 + 4);
          if ((int)uVar9 < (int)uVar21) {
            uVar9 = uVar21;
          }
          auStack_15c[uVar21 >> 5] = auStack_15c[uVar21 >> 5] | 1 << (uVar21 & 0x1f);
        }
        else {
          uVar21 = *(uint *)(iVar4 + 4);
          auStack_dc[uVar21 >> 5] = auStack_dc[uVar21 >> 5] | 1 << (uVar21 & 0x1f);
          if ((int)uVar6 < (int)uVar21) {
            uVar6 = uVar21;
          }
        }
      }
      local_34 = local_34 + 1;
    } while (local_34 < 0x80);
    local_40 = 1;
    if ((int)uVar6 < (int)uVar9) {
      uVar6 = uVar9;
    }
    local_3c = 0;
    FUN_00018f90(uVar6 + 1,auStack_dc,auStack_15c,0,&local_40);
    iVar4 = FUN_00019090(0);
    *DAT_00016950 = iVar4;
    local_34 = 0;
    do {
      piVar17 = (int *)(local_34 * 0x120 + *DAT_00016954);
      uVar6 = piVar17[1];
      if (uVar6 != 0xffffffff) {
        if ((auStack_15c[uVar6 >> 5] >> (uVar6 & 0x1f) & 1) == 0) goto LAB_00016690;
        local_38 = 0;
        local_30 = 4;
        iVar4 = FUN_0001bb84(uVar6,1,4,&local_38,&local_30);
        if (iVar4 == 0 && local_38 == 0) {
          piVar17[3] = 2;
          uVar16 = FUN_00014f34();
          uVar3 = FUN_00018aa8(uVar16,*DAT_00016a7c);
          if (*DAT_00016a80 < 1) goto LAB_00017560;
          iVar4 = *DAT_00016a84;
          iVar5 = 0;
          while ((uVar3 < *(ushort *)(iVar4 + 8) || (*(ushort *)(iVar4 + 10) <= uVar3))) {
            iVar5 = iVar5 + 1;
            iVar4 = iVar4 + 0x10;
            if (*DAT_00016a80 == iVar5) goto LAB_00017560;
          }
LAB_000167d4:
          uVar6 = piVar17[1];
          *piVar17 = iVar4;
          piVar17[6] = 0;
LAB_00016690:
          if ((auStack_dc[uVar6 >> 5] >> (uVar6 & 0x1f) & 1) == 0) goto LAB_000166b4;
switchD_00016918_default:
          iVar4 = piVar17[3];
LAB_0001688c:
          if (iVar4 == 0) goto LAB_000166b4;
          if (piVar17[6] == 0x100) {
            thunk_FUN_0001f8a0(piVar17 + 7,piVar17 + 0x17,0xc0);
            piVar17[6] = piVar17[6] + -0x40;
          }
          piVar19 = piVar17 + 7;
          *local_74c = 0;
          iVar5 = (int)piVar19 + piVar17[6];
          iVar4 = FUN_0001bbe0(piVar17[1],iVar5,0x100 - piVar17[6],0x4000);
          if (iVar4 < 1) {
            if (iVar4 == 0) {
              *local_74c = 0x68;
            }
            else {
              if (iVar4 != -1) goto LAB_000168f4;
              if (*local_74c == 0xb) goto LAB_000166b4;
            }
            iVar4 = 0x17270;
            FUN_00018d20(piVar17[1]);
            bVar14 = (char)piVar17[0x47] + 1;
            if (0x1d < bVar14) {
              iVar4 = 0;
            }
            *(byte *)(piVar17 + 0x47) = bVar14;
            piVar17[1] = -1;
            if (bVar14 < 0x1e) {
              FUN_00015778(piVar17);
            }
            else {
              piVar17[3] = iVar4;
              *(char *)(piVar17 + 0x47) = (char)iVar4;
            }
            goto LAB_000166b4;
          }
          iVar12 = 0;
          do {
            if (*(char *)(iVar12 + iVar5) == '\0') {
              *(undefined1 *)(iVar12 + iVar5) = 0x41;
            }
            iVar12 = iVar12 + 1;
          } while (iVar4 != iVar12);
LAB_000168f4:
          iVar5 = *DAT_00016950;
          piVar17[6] = piVar17[6] + iVar4;
          piVar17[2] = iVar5;
LAB_0001690c:
          iVar4 = piVar17[3];
          switch(iVar4) {
          case 2:
            iVar4 = piVar17[6];
            pcVar15 = (char *)((int)piVar17 + 0x1d);
            piVar18 = piVar19;
            for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 2) {
              while( true ) {
                if ((pcVar15[-1] != -1) || ((char *)((int)piVar19 + iVar4) <= pcVar15))
                goto LAB_00016b5c;
                if (*pcVar15 == -1) break;
                if (*pcVar15 == -3) {
                  thunk_FUN_0001f8a0(auStack_29,DAT_00016a8c,3);
                  thunk_FUN_0001f8a0(aiStack_49,DAT_00016a90,9);
                  iVar4 = piVar17[6];
                  if ((uint)((int)piVar19 + iVar4) <= (int)piVar18 + 2U) goto LAB_00016b5c;
                  if (pcVar15[1] != '\x1f') {
                    if (pcVar15[-1] == -3) {
                      pcVar15[-1] = -4;
                    }
                    else if (pcVar15[-1] == -5) {
                      pcVar15[-1] = -3;
                    }
                    goto LAB_00016b00;
                  }
                  FUN_0001bc40(piVar17[1],auStack_29,3,0x4000);
                  iVar4 = piVar17[1];
                  piVar11 = aiStack_49;
                  uVar16 = 9;
                }
                else {
                  if ((char *)((int)piVar19 + iVar4) <= (char *)((int)piVar18 + 2))
                  goto LAB_00016b5c;
LAB_00016b00:
                  if (*pcVar15 == -3) {
                    *pcVar15 = -4;
                  }
                  else if (*pcVar15 == -5) {
                    *pcVar15 = -3;
                  }
                  if (pcVar15[1] == -3) {
                    pcVar15[1] = -4;
                  }
                  else if (pcVar15[1] == -5) {
                    pcVar15[1] = -3;
                  }
                  iVar4 = piVar17[1];
                  uVar16 = 3;
                  piVar11 = piVar18;
                }
                FUN_0001bc40(iVar4,piVar11,uVar16,0x4000);
                iVar4 = piVar17[6];
                iVar5 = iVar5 + 3;
                piVar18 = (int *)((int)piVar18 + 3);
                pcVar15 = pcVar15 + 3;
                if (iVar4 <= iVar5) goto LAB_00016b5c;
              }
              piVar18 = (int *)((int)piVar18 + 2);
              pcVar15 = pcVar15 + 2;
            }
LAB_00016b5c:
            if (iVar5 < 1) {
LAB_00016b6c:
              if (iVar5 == 0) goto switchD_00016918_default;
              iVar4 = piVar17[6];
            }
            else {
              piVar17[3] = 3;
            }
            break;
          case 3:
            iVar4 = piVar17[6] + -1;
            if (0 < iVar4) {
              do {
                cVar13 = *(char *)((int)piVar17 + iVar4 + 0x1c);
                if (((cVar13 == '>' || cVar13 == ':') || (cVar13 == '$')) ||
                   ((cVar13 == '#' || (cVar13 == '%')))) {
                  iVar5 = iVar4 + 1;
                  if (iVar4 != -2) {
                    FUN_000175b0(0x26);
                    FUN_000175b0(0x27);
                    goto LAB_00016be0;
                  }
                  break;
                }
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            FUN_00017668(0x26);
            FUN_00017668(0x27);
            uVar16 = FUN_00017584(0x26,&local_38);
            uVar7 = FUN_00017584(0x27,&local_38);
            iVar5 = FUN_000184b0(piVar19,piVar17[6],uVar16,local_38 - 1);
            iVar5 = iVar5 + 1;
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            if (iVar5 == 0) {
              iVar5 = FUN_000184b0(piVar19,piVar17[6],uVar7,local_38 - 1);
              iVar5 = iVar5 + 1;
              if (iVar5 != 0) {
                iVar5 = 1;
              }
              if (iVar5 == 0) {
                FUN_000175b0(0x26);
                FUN_000175b0(0x27);
                iVar4 = piVar17[3];
                goto LAB_0001688c;
              }
            }
            FUN_000175b0(0x26);
            FUN_000175b0(0x27);
            if (iVar5 == -1) goto switchD_00016918_default;
LAB_00016be0:
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_0001bc40(piVar17[1],*(undefined4 *)*piVar17,
                         *(undefined1 *)((undefined4 *)*piVar17 + 3),0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            iVar4 = piVar17[6];
            piVar17[3] = 4;
            break;
          case 4:
            iVar4 = piVar17[6] + -1;
            if (0 < iVar4) {
              do {
                cVar13 = *(char *)((int)piVar17 + iVar4 + 0x1c);
                if (((cVar13 == '>' || cVar13 == ':') || (cVar13 == '$')) || (cVar13 == '#')) {
                  iVar5 = iVar4 + 1;
                  if (iVar4 != -2) {
                    FUN_000175b0(0x25);
                    goto LAB_00016c78;
                  }
                  break;
                }
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            FUN_00017668(0x25);
            uVar16 = FUN_00017584(0x25,&local_38);
            iVar5 = FUN_000184b0(piVar19,piVar17[6],uVar16,local_38 - 1);
            iVar5 = iVar5 + 1;
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            if (iVar5 == 0) {
              FUN_000175b0(0x25);
              iVar4 = piVar17[3];
              goto LAB_0001688c;
            }
            FUN_000175b0(0x25);
            if (iVar5 == -1) goto switchD_00016918_default;
LAB_00016c78:
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_0001bc40(piVar17[1],*(undefined4 *)(*piVar17 + 4),*(undefined1 *)(*piVar17 + 0xd),
                         0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            iVar4 = piVar17[6];
            piVar17[3] = 5;
            break;
          case 5:
            iVar12 = piVar17[6] + -1;
            if (iVar12 < 1) goto LAB_0001688c;
            while (((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c),
                    cVar13 != '>' && cVar13 != ':' && (cVar13 != '$')) &&
                   ((cVar13 != '#' && (cVar13 != '%'))))) {
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) goto LAB_0001688c;
            }
            iVar5 = iVar12 + 1;
            if (iVar12 == -2) goto LAB_0001688c;
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_00017668(0x1e);
            uVar16 = FUN_00017584(0x1e,&local_38);
            FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            FUN_000175b0(0x1e);
            iVar4 = piVar17[6];
            piVar17[3] = 6;
            break;
          case 6:
            iVar12 = piVar17[6] + -1;
            if (iVar12 < 1) goto LAB_0001688c;
            while (((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c),
                    cVar13 != '>' && cVar13 != ':' && (cVar13 != '$')) &&
                   ((cVar13 != '#' && (cVar13 != '%'))))) {
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) goto LAB_0001688c;
            }
            iVar5 = iVar12 + 1;
            if (iVar12 == -2) goto LAB_0001688c;
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_00017668(0x21);
            uVar16 = FUN_00017584(0x21,&local_38);
            FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            FUN_000175b0(0x21);
            iVar4 = piVar17[6];
            piVar17[3] = 7;
            break;
          case 7:
            iVar12 = piVar17[6] + -1;
            if (iVar12 < 1) goto LAB_0001688c;
            while ((((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c),
                     cVar13 != '>' && cVar13 != ':' && (cVar13 != '$')) && (cVar13 != '#')) &&
                   (cVar13 != '%'))) {
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) goto LAB_0001688c;
            }
            iVar5 = iVar12 + 1;
            if (iVar12 == -2) goto LAB_0001688c;
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_00017668(0x1f);
            uVar16 = FUN_00017584(0x1f,&local_38);
            FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            FUN_000175b0(0x1f);
            iVar4 = piVar17[6];
            piVar17[3] = 8;
            break;
          case 8:
            iVar12 = piVar17[6] + -1;
            if (iVar12 < 1) goto LAB_0001688c;
            while (((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c),
                    cVar13 != '>' && cVar13 != ':' && (cVar13 != '$')) &&
                   ((cVar13 != '#' && (cVar13 != '%'))))) {
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) goto LAB_0001688c;
            }
            iVar5 = iVar12 + 1;
            if (iVar12 == -2) goto LAB_0001688c;
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_00017668(0x1d);
            uVar16 = FUN_00017584(0x1d,&local_38);
            FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            FUN_000175b0(0x1d);
            iVar4 = piVar17[6];
            piVar17[3] = 9;
            break;
          case 9:
            iVar12 = piVar17[6] + -1;
            if (iVar12 < 1) goto LAB_0001688c;
            while (((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c),
                    cVar13 != '>' && cVar13 != ':' && (cVar13 != '$')) &&
                   ((cVar13 != '#' && (cVar13 != '%'))))) {
              iVar12 = iVar12 + -1;
              if (iVar12 == 0) goto LAB_0001688c;
            }
            iVar5 = iVar12 + 1;
            if (iVar12 == -2) goto LAB_0001688c;
            if (iVar5 < 1) goto LAB_00016b6c;
            FUN_00017668(0x20);
            uVar16 = FUN_00017584(0x20,&local_38);
            FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
            FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
            FUN_000175b0(0x20);
            iVar4 = piVar17[6];
            piVar17[3] = 10;
            break;
          case 10:
            goto switchD_00016918_caseD_a;
          case 0xb:
            FUN_00017668(0x24);
            uVar16 = FUN_00017584(0x24,&local_38);
            iVar4 = FUN_000184b0(piVar19,piVar17[6],uVar16,local_38 - 1);
            if (iVar4 != -1) {
              FUN_000175b0(0x24);
              FUN_00018d20(piVar17[1]);
              cVar13 = (char)piVar17[0x47] + '\x01';
              iVar5 = -1;
              piVar17[1] = -1;
              *(char *)(piVar17 + 0x47) = cVar13;
              if (cVar13 == '\x1e') {
                iVar4 = piVar17[6];
                *(undefined1 *)(piVar17 + 0x47) = 0;
                piVar17[3] = 0;
                iVar5 = -1;
              }
              else {
                FUN_00015778(piVar17);
                iVar4 = piVar17[6];
              }
              break;
            }
            FUN_000175b0(0x24);
            FUN_00017668(0x23);
            uVar16 = FUN_00017584(0x23,&local_38);
            iVar5 = FUN_000184b0(piVar19,piVar17[6],uVar16,local_38 - 1);
            FUN_000175b0(0x23);
            if (iVar5 == -1) goto switchD_00016918_default;
            if (iVar5 < 1) goto LAB_00016b6c;
            local_30 = piVar17[4];
            local_25 = (undefined1)((ushort)(short)piVar17[5] >> 8);
            local_26 = (undefined1)(short)piVar17[5];
            puVar20 = (undefined4 *)*piVar17;
            iVar4 = FUN_00018d4c();
            if (0 < iVar4 || iVar4 == -1) {
LAB_00017380:
              FUN_00018d20(piVar17[1]);
              iVar4 = piVar17[6];
              piVar17[1] = -1;
              piVar17[3] = 0;
              break;
            }
            iVar4 = FUN_0001bcd0(2,1,0);
            if (iVar4 != -1) {
              FUN_00017668(0x29);
              FUN_00017584(0x29,0);
              puVar8 = (undefined1 *)FUN_00015218();
              if (puVar8 == (undefined1 *)0x0) goto LAB_00017380;
              piVar17 = (int *)0x2;
              iVar12 = *(int *)(puVar8 + 4);
              local_5c = CONCAT22(local_5c._2_2_,2);
              uVar16 = FUN_00014f34();
              iVar5 = FUN_00018aa8(uVar16,*puVar8);
              local_58 = *(undefined4 *)(iVar12 + iVar5 * 4);
              local_5c._0_3_ = CONCAT12(0x5f,(undefined2)local_5c);
              local_5c = CONCAT13(0xd1,(undefined3)local_5c);
              FUN_000151f4(puVar8);
              FUN_000175b0(0x29);
              iVar5 = FUN_0001bb2c(iVar4,&local_5c,0x10);
              if (iVar5 == -1) {
                FUN_00018d20(iVar4);
                FUN_0001ce80(0);
              }
              local_38 = local_38 & 0xffffff00;
              FUN_0001bc40(iVar4,&local_38,1,0x4000);
              FUN_0001bc40(iVar4,&local_30,4,0x4000);
              FUN_0001bc40(iVar4,&local_26,2,0x4000);
              FUN_0001bc40(iVar4,puVar20 + 3,1,0x4000);
              FUN_0001bc40(iVar4,*puVar20,*(undefined1 *)(puVar20 + 3),0x4000);
              FUN_0001bc40(iVar4,(int)puVar20 + 0xd,1,0x4000);
              FUN_0001bc40(iVar4,puVar20[1],*(undefined1 *)((int)puVar20 + 0xd),0x4000);
              FUN_00018d20(iVar4);
            }
            FUN_0001ce80(0);
LAB_00017560:
            iVar4 = 0;
            goto LAB_000167d4;
          default:
            goto switchD_00016918_default;
          }
          goto LAB_0001700c;
        }
        FUN_00018d20(piVar17[1]);
        piVar17[3] = 0;
        piVar17[1] = -1;
        *(undefined1 *)(piVar17 + 0x47) = 0;
      }
LAB_000166b4:
      local_34 = local_34 + 1;
    } while (local_34 < 0x80);
LAB_00016098:
    iVar4 = *DAT_00016950;
    if (local_750 != iVar4) {
      local_34 = 0;
      do {
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        uVar2 = FUN_00014f34();
        pbVar1 = DAT_0001695c;
        iVar5 = *DAT_0001694c;
        DAT_0001695c[5] = (byte)((ushort)uVar2 >> 8);
        *(int *)(pbVar1 + 0xc) = iVar5;
        pbVar1[4] = (byte)uVar2;
        do {
          do {
            do {
              do {
                uVar6 = FUN_00014f34();
                pbVar1 = DAT_0001695c;
                uVar9 = uVar6 & 0xff;
                uVar21 = uVar6 >> 8 & 0xff;
              } while (uVar9 == 0 || uVar9 == 0x7f);
            } while (uVar9 == 3);
            bVar22 = 0x37 < uVar9;
            if (uVar9 != 0x38) {
              bVar22 = uVar9 != 0xf;
            }
          } while ((((((!bVar22 || (uVar9 == 0x38 || uVar9 == 0x10)) || (uVar9 == 10)) ||
                     (uVar9 == 0xc0 && uVar21 == 0xa8)) ||
                    ((0xf < uVar21 && uVar9 == 0xac && (uVar21 < 0x20)))) ||
                   (((0x3f < uVar21 && uVar9 == 100 && (uVar21 < 0x7f)) ||
                    (uVar9 == 0xa9 && uVar21 == 0xff)))) ||
                  (((0x11 < uVar21 && uVar9 == 0xc6 && (uVar21 < 0x14)) || (0xdf < uVar9))));
          bVar22 = 10 < uVar9;
          if (uVar9 != 0xb) {
            bVar22 = uVar9 != 6;
          }
        } while (((((!bVar22 || (uVar9 == 0xb || uVar9 == 7)) || (uVar9 == 0x16 || uVar9 == 0x15))
                  || (uVar9 == 0x1c || uVar9 == 0x1a)) ||
                 ((uVar9 == 0x1e || uVar9 == 0x1d || (uVar9 == 0x37 || uVar9 == 0x21)))) ||
                (uVar9 == 0xd7 || uVar9 == 0xd6));
        *(uint *)(DAT_0001695c + 0x10) =
             (uVar21 << 0x10) >> 8 | uVar9 | uVar6 & 0xff000000 | (uVar6 >> 0x10 & 0xff) << 0x10;
        pbVar1[10] = 0;
        pbVar1[0xb] = 0;
        uVar2 = FUN_00010100(pbVar1,0x14);
        pbVar1 = DAT_0001695c;
        DAT_0001695c[0xb] = (byte)((ushort)uVar2 >> 8);
        puVar20 = DAT_00016960;
        uVar16 = *(undefined4 *)(pbVar1 + 0x10);
        *(undefined1 *)((int)DAT_00016960 + 3) = 0x17;
        puVar20[1] = uVar16;
        pbVar1[10] = (byte)uVar2;
        *(undefined1 *)((int)puVar20 + 2) = 0;
        *(undefined1 *)(puVar20 + 4) = 0;
        *(undefined1 *)((int)puVar20 + 0x11) = 0;
        uVar2 = FUN_0001015c(pbVar1,pbVar1 + 0x14,0x1400,0x14);
        pbVar1 = DAT_0001695c;
        uVar16 = *DAT_00016960;
        *(char *)((int)DAT_00016960 + 0x11) = (char)((ushort)uVar2 >> 8);
        local_58 = *(undefined4 *)(pbVar1 + 0x10);
        iVar5 = *DAT_00016958;
        *(char *)(DAT_00016960 + 4) = (char)uVar2;
        local_5c._0_3_ = CONCAT12((char)((uint)uVar16 >> 0x10),2);
        local_5c = CONCAT13((char)((uint)uVar16 >> 0x18),(undefined3)local_5c);
        FUN_0001bc6c(iVar5,pbVar1,0x28,0x4000,&local_5c,0x10);
        local_34 = local_34 + 1;
        local_750 = iVar4;
      } while (local_34 < 0x180);
    }
    local_74c = (int *)FUN_00019744();
    iVar4 = 0;
    while( true ) {
      do {
        do {
          *local_74c = 0;
          uVar6 = FUN_0001bc0c(*DAT_00016958,local_758,0x5ea,0x4000,0,0);
          if (((int)uVar6 < 1) || (*local_74c == 0xb)) goto LAB_000164d4;
        } while (((uVar6 < 0x28) ||
                 (((*(int *)(local_758 + 0x10) != *DAT_0001694c || (local_758[9] != '\x06')) ||
                  (*local_75c != 0x1700)))) ||
                (((((ushort)local_75c[1] != local_754 ||
                   (bVar14 = *(byte *)((int)local_75c + 0xd), (bVar14 & 2) == 0)) ||
                  ((bVar14 & 0x10) == 0)) || (((bVar14 & 4) != 0 || ((bVar14 & 1) != 0))))));
        uVar6 = *(uint *)(local_75c + 4);
        uVar6 = ((uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18 | uVar6 << 0x18 | (uVar6 & 0xff00) << 8) -
                1;
        uVar6 = (uVar6 & 0xff0000) >> 8 | uVar6 >> 0x18 | uVar6 * 0x1000000 | (uVar6 & 0xff00) << 8;
      } while (uVar6 != *(uint *)(local_758 + 0xc));
      if (0x7f < iVar4) break;
      iVar5 = *DAT_00016954 + iVar4 * 0x120;
      iVar12 = *(int *)(iVar5 + 0xc);
      while (iVar12 != 0) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0x80) goto LAB_000164d4;
        iVar12 = *(int *)(iVar5 + 300);
        iVar5 = iVar5 + 0x120;
      }
      *(uint *)(iVar5 + 0x10) = uVar6;
      uVar16 = *(undefined4 *)local_75c;
      *(char *)(iVar5 + 0x15) = (char)((uint)uVar16 >> 8);
      *(char *)(iVar5 + 0x14) = (char)uVar16;
      FUN_00015778();
    }
  } while( true );
switchD_00016918_caseD_a:
  iVar12 = piVar17[6] + -1;
  if (iVar12 < 1) goto LAB_0001688c;
  while ((((cVar13 = *(char *)((int)piVar17 + iVar12 + 0x1c), cVar13 != '>' && cVar13 != ':' &&
           (cVar13 != '$')) && (cVar13 != '#')) && (cVar13 != '%'))) {
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) goto LAB_0001688c;
  }
  iVar5 = iVar12 + 1;
  if (iVar12 == -2) goto LAB_0001688c;
  if (iVar5 < 1) goto LAB_00016b6c;
  FUN_00017668(0x22);
  uVar16 = FUN_00017584(0x22,&local_38);
  FUN_0001bc40(piVar17[1],uVar16,local_38,0x4000);
  FUN_0001bc40(piVar17[1],DAT_00016a88,2,0x4000);
  FUN_000175b0(0x22);
  iVar4 = piVar17[6];
  piVar17[3] = 0xb;
LAB_0001700c:
  iVar12 = iVar4;
  if (iVar5 <= iVar4) {
    iVar12 = iVar5;
  }
  piVar17[6] = iVar4 - iVar12;
  thunk_FUN_0001f8a0(piVar19,(int)piVar19 + iVar12);
  goto LAB_0001690c;
}

// ---- FUN_00017584 @ 00017584 ----

undefined4 FUN_00017584(int param_1,uint *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = param_1 * 8 + DAT_000175ac;
  if (param_2 != (uint *)0x0) {
    param_3 = (uint)*(byte *)(uVar2 + 5);
    uVar2 = (uint)*(byte *)(uVar2 + 4);
  }
  uVar1 = *(undefined4 *)(param_1 * 8 + DAT_000175ac);
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2 | param_3 << 8;
  }
  return uVar1;
}

// ---- FUN_000175b0 @ 000175b0 ----

void FUN_000175b0(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((param_1 & 0xff) * 8 + DAT_00017660);
  uVar1 = *DAT_00017664;
  if ((short)piVar3[1] == 0) {
    return;
  }
  iVar2 = 0;
  do {
    *(byte *)(iVar2 + *piVar3) = (byte)uVar1 ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 8) ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 0x10) ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 0x18) ^ *(byte *)(iVar2 + *piVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)*(ushort *)(piVar3 + 1));
  return;
}

// ---- FUN_00017668 @ 00017668 ----

void FUN_00017668(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((param_1 & 0xff) * 8 + DAT_00017718);
  uVar1 = *DAT_0001771c;
  if ((short)piVar3[1] == 0) {
    return;
  }
  iVar2 = 0;
  do {
    *(byte *)(iVar2 + *piVar3) = (byte)uVar1 ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 8) ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 0x10) ^ *(byte *)(iVar2 + *piVar3);
    *(byte *)(iVar2 + *piVar3) = (byte)((uint)uVar1 >> 0x18) ^ *(byte *)(iVar2 + *piVar3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < (int)(uint)*(ushort *)(piVar3 + 1));
  return;
}

// ---- FUN_00017720 @ 00017720 ----

void FUN_00017720(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_0001be68(0x24);
  iVar1 = DAT_000182b8;
  FUN_00018468(uVar2,DAT_000182bc,0x24);
  *(undefined1 *)(iVar1 + 0xc) = 0x24;
  *(undefined4 *)(iVar1 + 8) = uVar2;
  *(undefined1 *)(iVar1 + 0xd) = 0;
  uVar3 = FUN_0001be68(0xf);
  uVar2 = DAT_000182c0;
  FUN_00018468(uVar3,DAT_000182c0,0xf);
  *(undefined4 *)(iVar1 + 0x140) = uVar3;
  *(undefined1 *)(iVar1 + 0x144) = 0xf;
  *(undefined1 *)(iVar1 + 0x145) = 0;
  uVar3 = FUN_0001be68(0xf);
  FUN_00018468(uVar3,uVar2,0xf);
  *(undefined4 *)(iVar1 + 0x148) = uVar3;
  *(undefined1 *)(iVar1 + 0x14c) = 0xf;
  *(undefined1 *)(iVar1 + 0x14d) = 0;
  uVar2 = FUN_0001be68(7);
  FUN_00018468(uVar2,DAT_000182c4,7);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  *(undefined1 *)(iVar1 + 0x14) = 7;
  *(undefined1 *)(iVar1 + 0x15) = 0;
  uVar2 = FUN_0001be68(5);
  FUN_00018468(uVar2,DAT_000182c8,5);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined1 *)(iVar1 + 0x1c) = 5;
  *(undefined1 *)(iVar1 + 0x1d) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_000182cc,4);
  *(undefined4 *)(iVar1 + 0x20) = uVar2;
  *(undefined1 *)(iVar1 + 0x24) = 4;
  *(undefined1 *)(iVar1 + 0x25) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_000182d0,6);
  *(undefined4 *)(iVar1 + 0x150) = uVar2;
  *(undefined1 *)(iVar1 + 0x154) = 6;
  *(undefined1 *)(iVar1 + 0x155) = 0;
  uVar2 = FUN_0001be68(8);
  FUN_00018468(uVar2,DAT_000182d4,8);
  *(undefined1 *)(iVar1 + 0x34) = 8;
  *(undefined4 *)(iVar1 + 0x30) = uVar2;
  *(undefined1 *)(iVar1 + 0x35) = 0;
  uVar2 = FUN_0001be68(0xe);
  FUN_00018468(uVar2,DAT_000182d8,0xe);
  *(undefined1 *)(iVar1 + 0x2c) = 0xe;
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined1 *)(iVar1 + 0x2d) = 0;
  uVar2 = FUN_0001be68(9);
  FUN_00018468(uVar2,DAT_000182dc,9);
  *(undefined1 *)(iVar1 + 0x3c) = 9;
  *(undefined4 *)(iVar1 + 0x38) = uVar2;
  *(undefined1 *)(iVar1 + 0x3d) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_000182e0,6);
  *(undefined4 *)(iVar1 + 0x40) = uVar2;
  *(undefined1 *)(iVar1 + 0x44) = 6;
  *(undefined1 *)(iVar1 + 0x45) = 0;
  uVar2 = FUN_0001be68(0x10);
  FUN_00018468(uVar2,DAT_000182e4,0x10);
  *(undefined1 *)(iVar1 + 0x4c) = 0x10;
  *(undefined4 *)(iVar1 + 0x48) = uVar2;
  *(undefined1 *)(iVar1 + 0x4d) = 0;
  uVar2 = FUN_0001be68(7);
  FUN_00018468(uVar2,DAT_000182e8,7);
  *(undefined4 *)(iVar1 + 0x50) = uVar2;
  *(undefined1 *)(iVar1 + 0x54) = 7;
  *(undefined1 *)(iVar1 + 0x55) = 0;
  uVar2 = FUN_0001be68(2);
  FUN_00018468(uVar2,DAT_000182ec,2);
  *(undefined1 *)(iVar1 + 0x5c) = 2;
  *(undefined4 *)(iVar1 + 0x58) = uVar2;
  *(undefined1 *)(iVar1 + 0x5d) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_000182f0,4);
  *(undefined4 *)(iVar1 + 0x60) = uVar2;
  *(undefined1 *)(iVar1 + 100) = 4;
  *(undefined1 *)(iVar1 + 0x65) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_000182f4,4);
  *(undefined4 *)(iVar1 + 0x68) = uVar2;
  *(undefined1 *)(iVar1 + 0x6c) = 4;
  *(undefined1 *)(iVar1 + 0x6d) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_000182f8,4);
  *(undefined4 *)(iVar1 + 0x70) = uVar2;
  *(undefined1 *)(iVar1 + 0x74) = 4;
  *(undefined1 *)(iVar1 + 0x75) = 0;
  uVar2 = FUN_0001be68(5);
  FUN_00018468(uVar2,DAT_000182fc,5);
  *(undefined4 *)(iVar1 + 0x78) = uVar2;
  *(undefined1 *)(iVar1 + 0x7c) = 5;
  *(undefined1 *)(iVar1 + 0x7d) = 0;
  uVar2 = FUN_0001be68(5);
  FUN_00018468(uVar2,DAT_00018300,5);
  *(undefined4 *)(iVar1 + 0x80) = uVar2;
  *(undefined1 *)(iVar1 + 0x84) = 5;
  *(undefined1 *)(iVar1 + 0x85) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_00018304,4);
  *(undefined4 *)(iVar1 + 0x88) = uVar2;
  *(undefined1 *)(iVar1 + 0x8c) = 4;
  *(undefined1 *)(iVar1 + 0x8d) = 0;
  uVar2 = FUN_0001be68(4);
  FUN_00018468(uVar2,DAT_00018308,4);
  *(undefined4 *)(iVar1 + 0x90) = uVar2;
  *(undefined1 *)(iVar1 + 0x94) = 4;
  *(undefined1 *)(iVar1 + 0x95) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_0001830c,6);
  *(undefined4 *)(iVar1 + 0x158) = uVar2;
  *(undefined1 *)(iVar1 + 0x15c) = 6;
  *(undefined1 *)(iVar1 + 0x15d) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_00018310,6);
  *(undefined4 *)(iVar1 + 0x160) = uVar2;
  *(undefined1 *)(iVar1 + 0x164) = 6;
  *(undefined1 *)(iVar1 + 0x165) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_00018314,6);
  *(undefined4 *)(iVar1 + 0xe8) = uVar2;
  *(undefined1 *)(iVar1 + 0xec) = 6;
  *(undefined1 *)(iVar1 + 0xed) = 0;
  uVar2 = FUN_0001be68(7);
  FUN_00018468(uVar2,DAT_00018318,7);
  *(undefined4 *)(iVar1 + 0xf0) = uVar2;
  *(undefined1 *)(iVar1 + 0xf4) = 7;
  *(undefined1 *)(iVar1 + 0xf5) = 0;
  uVar2 = FUN_0001be68(7);
  FUN_00018468(uVar2,DAT_0001831c,7);
  *(undefined4 *)(iVar1 + 0xf8) = uVar2;
  *(undefined1 *)(iVar1 + 0xfc) = 7;
  *(undefined1 *)(iVar1 + 0xfd) = 0;
  uVar2 = FUN_0001be68(3);
  FUN_00018468(uVar2,DAT_00018320,3);
  *(undefined1 *)(iVar1 + 0x104) = 3;
  *(undefined4 *)(iVar1 + 0x100) = uVar2;
  *(undefined1 *)(iVar1 + 0x105) = 0;
  uVar2 = FUN_0001be68(0xb);
  FUN_00018468(uVar2,DAT_00018324,0xb);
  *(undefined1 *)(iVar1 + 0x10c) = 0xb;
  *(undefined4 *)(iVar1 + 0x108) = uVar2;
  *(undefined1 *)(iVar1 + 0x10d) = 0;
  uVar2 = FUN_0001be68(0x16);
  FUN_00018468(uVar2,DAT_00018328,0x16);
  *(undefined4 *)(iVar1 + 0x110) = uVar2;
  *(undefined1 *)(iVar1 + 0x114) = 0x16;
  *(undefined1 *)(iVar1 + 0x115) = 0;
  uVar2 = FUN_0001be68(0x1b);
  FUN_00018468(uVar2,DAT_0001832c,0x1b);
  *(undefined1 *)(iVar1 + 0x11c) = 0x1b;
  *(undefined4 *)(iVar1 + 0x118) = uVar2;
  *(undefined1 *)(iVar1 + 0x11d) = 0;
  uVar2 = FUN_0001be68(9);
  FUN_00018468(uVar2,DAT_00018330,9);
  *(undefined1 *)(iVar1 + 0x124) = 9;
  *(undefined4 *)(iVar1 + 0x120) = uVar2;
  *(undefined1 *)(iVar1 + 0x125) = 0;
  uVar2 = FUN_0001be68(5);
  FUN_00018468(uVar2,DAT_00018334,5);
  *(undefined4 *)(iVar1 + 0x130) = uVar2;
  *(undefined1 *)(iVar1 + 0x134) = 5;
  *(undefined1 *)(iVar1 + 0x135) = 0;
  uVar2 = FUN_0001be68(8);
  FUN_00018468(uVar2,DAT_00018338,8);
  *(undefined1 *)(iVar1 + 300) = 8;
  *(undefined4 *)(iVar1 + 0x128) = uVar2;
  *(undefined1 *)(iVar1 + 0x12d) = 0;
  uVar2 = FUN_0001be68(6);
  FUN_00018468(uVar2,DAT_0001833c,6);
  *(undefined4 *)(iVar1 + 0x138) = uVar2;
  *(undefined1 *)(iVar1 + 0x13c) = 6;
  *(undefined1 *)(iVar1 + 0x13d) = 0;
  uVar2 = FUN_0001be68(0xe);
  FUN_00018468(uVar2,DAT_00018340,0xe);
  *(undefined1 *)(iVar1 + 0x9c) = 0xe;
  *(undefined4 *)(iVar1 + 0x98) = uVar2;
  *(undefined1 *)(iVar1 + 0x9d) = 0;
  uVar2 = FUN_0001be68(0x13);
  FUN_00018468(uVar2,DAT_00018344,0x13);
  *(undefined4 *)(iVar1 + 0xa0) = uVar2;
  *(undefined1 *)(iVar1 + 0xa4) = 0x13;
  *(undefined1 *)(iVar1 + 0xa5) = 0;
  uVar2 = FUN_0001be68(0xf);
  FUN_00018468(uVar2,DAT_00018348,0xf);
  *(undefined4 *)(iVar1 + 0xa8) = uVar2;
  *(undefined1 *)(iVar1 + 0xac) = 0xf;
  *(undefined1 *)(iVar1 + 0xad) = 0;
  uVar2 = FUN_0001be68(0xe);
  FUN_00018468(uVar2,DAT_0001834c,0xe);
  *(undefined1 *)(iVar1 + 0xb4) = 0xe;
  *(undefined4 *)(iVar1 + 0xb0) = uVar2;
  *(undefined1 *)(iVar1 + 0xb5) = 0;
  uVar2 = FUN_0001be68(0x17);
  FUN_00018468(uVar2,DAT_00018350,0x17);
  *(undefined4 *)(iVar1 + 0xb8) = uVar2;
  *(undefined1 *)(iVar1 + 0xbc) = 0x17;
  *(undefined1 *)(iVar1 + 0xbd) = 0;
  uVar2 = FUN_0001be68(0x17);
  FUN_00018468(uVar2,DAT_00018354,0x17);
  *(undefined4 *)(iVar1 + 0xc0) = uVar2;
  *(undefined1 *)(iVar1 + 0xc4) = 0x17;
  *(undefined1 *)(iVar1 + 0xc5) = 0;
  uVar2 = FUN_0001be68(0xf);
  FUN_00018468(uVar2,DAT_00018358,0xf);
  *(undefined4 *)(iVar1 + 200) = uVar2;
  *(undefined1 *)(iVar1 + 0xcc) = 0xf;
  *(undefined1 *)(iVar1 + 0xcd) = 0;
  uVar2 = FUN_0001be68(0x16);
  FUN_00018468(uVar2,DAT_0001835c,0x16);
  *(undefined4 *)(iVar1 + 0xd0) = uVar2;
  *(undefined1 *)(iVar1 + 0xd4) = 0x16;
  *(undefined1 *)(iVar1 + 0xd5) = 0;
  uVar2 = FUN_0001be68(0xe);
  FUN_00018468(uVar2,DAT_00018360,0xe);
  *(undefined1 *)(iVar1 + 0xdc) = 0xe;
  *(undefined4 *)(iVar1 + 0xd8) = uVar2;
  *(undefined1 *)(iVar1 + 0xdd) = 0;
  uVar2 = FUN_0001be68(0xf);
  FUN_00018468(uVar2,DAT_00018364,0xf);
  *(undefined4 *)(iVar1 + 0xe0) = uVar2;
  *(undefined1 *)(iVar1 + 0xe4) = 0xf;
  *(undefined1 *)(iVar1 + 0xe5) = 0;
  uVar2 = FUN_0001be68(0x15);
  FUN_00018468(uVar2,DAT_00018368,0x15);
  *(undefined1 *)(iVar1 + 0x25c) = 0x15;
  *(undefined4 *)(iVar1 + 600) = uVar2;
  *(undefined1 *)(iVar1 + 0x25d) = 0;
  uVar2 = FUN_0001be68(0x11);
  FUN_00018468(uVar2,DAT_0001836c,0x11);
  *(undefined1 *)(iVar1 + 0x264) = 0x11;
  *(undefined4 *)(iVar1 + 0x260) = uVar2;
  *(undefined1 *)(iVar1 + 0x265) = 0;
  uVar2 = FUN_0001be68(0xc);
  FUN_00018468(uVar2,DAT_00018370,0xc);
  *(undefined4 *)(iVar1 + 0x268) = uVar2;
  *(undefined1 *)(iVar1 + 0x26c) = 0xc;
  *(undefined1 *)(iVar1 + 0x26d) = 0;
  uVar2 = FUN_0001be68(0x17);
  FUN_00018468(uVar2,DAT_00018374,0x17);
  *(undefined4 *)(iVar1 + 0x168) = uVar2;
  *(undefined1 *)(iVar1 + 0x16c) = 0x17;
  *(undefined1 *)(iVar1 + 0x16d) = 0;
  uVar2 = FUN_0001be68(0x53);
  FUN_00018468(uVar2,DAT_00018378,0x53);
  *(undefined4 *)(iVar1 + 0x170) = uVar2;
  *(undefined1 *)(iVar1 + 0x174) = 0x53;
  *(undefined1 *)(iVar1 + 0x175) = 0;
  uVar2 = FUN_0001be68(0x20);
  FUN_00018468(uVar2,DAT_0001837c,0x20);
  *(undefined1 *)(iVar1 + 0x17c) = 0x20;
  *(undefined4 *)(iVar1 + 0x178) = uVar2;
  *(undefined1 *)(iVar1 + 0x17d) = 0;
  uVar2 = FUN_0001be68(0x30);
  FUN_00018468(uVar2,DAT_00018380,0x30);
  *(undefined1 *)(iVar1 + 0x184) = 0x30;
  *(undefined4 *)(iVar1 + 0x180) = uVar2;
  *(undefined1 *)(iVar1 + 0x185) = 0;
  uVar2 = FUN_0001be68(0xc);
  FUN_00018468(uVar2,DAT_00018384,0xc);
  *(undefined4 *)(iVar1 + 0x188) = uVar2;
  *(undefined1 *)(iVar1 + 0x18c) = 0xc;
  *(undefined1 *)(iVar1 + 0x18d) = 0;
  uVar2 = FUN_0001be68(9);
  FUN_00018468(uVar2,DAT_00018388,9);
  *(undefined1 *)(iVar1 + 0x194) = 9;
  *(undefined4 *)(iVar1 + 400) = uVar2;
  *(undefined1 *)(iVar1 + 0x195) = 0;
  uVar2 = FUN_0001be68(10);
  FUN_00018468(uVar2,DAT_0001838c,10);
  *(undefined1 *)(iVar1 + 0x19c) = 10;
  *(undefined4 *)(iVar1 + 0x198) = uVar2;
  *(undefined1 *)(iVar1 + 0x19d) = 0;
  uVar2 = FUN_0001be68(0xc);
  FUN_00018468(uVar2,DAT_00018390,0xc);
  *(undefined4 *)(iVar1 + 0x1a0) = uVar2;
  *(undefined1 *)(iVar1 + 0x1a4) = 0xc;
  *(undefined1 *)(iVar1 + 0x1a5) = 0;
  uVar2 = FUN_0001be68(0x10);
  FUN_00018468(uVar2,DAT_00018394,0x10);
  *(undefined1 *)(iVar1 + 0x1ac) = 0x10;
  *(undefined4 *)(iVar1 + 0x1a8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1ad) = 0;
  uVar2 = FUN_0001be68(0x13);
  FUN_00018468(uVar2,DAT_00018398,0x13);
  *(undefined4 *)(iVar1 + 0x1b0) = uVar2;
  *(undefined1 *)(iVar1 + 0x1b4) = 0x13;
  *(undefined1 *)(iVar1 + 0x1b5) = 0;
  uVar2 = FUN_0001be68(8);
  FUN_00018468(uVar2,DAT_0001839c,8);
  *(undefined1 *)(iVar1 + 0x1bc) = 8;
  *(undefined4 *)(iVar1 + 0x1b8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1bd) = 0;
  uVar2 = FUN_0001be68(0xb);
  FUN_00018468(uVar2,DAT_000183a0,0xb);
  *(undefined1 *)(iVar1 + 0x1c4) = 0xb;
  *(undefined4 *)(iVar1 + 0x1c0) = uVar2;
  *(undefined1 *)(iVar1 + 0x1c5) = 0;
  uVar2 = FUN_0001be68(0xc);
  FUN_00018468(uVar2,DAT_000183a4,0xc);
  *(undefined4 *)(iVar1 + 0x1c8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1cc) = 0xc;
  *(undefined1 *)(iVar1 + 0x1cd) = 0;
  uVar2 = FUN_0001be68(0x12);
  FUN_00018468(uVar2,DAT_000183a8,0x12);
  *(undefined1 *)(iVar1 + 0x1d4) = 0x12;
  *(undefined4 *)(iVar1 + 0x1d0) = uVar2;
  *(undefined1 *)(iVar1 + 0x1d5) = 0;
  uVar2 = FUN_0001be68(0x19);
  FUN_00018468(uVar2,DAT_000183ac,0x19);
  *(undefined1 *)(iVar1 + 0x1dc) = 0x19;
  *(undefined4 *)(iVar1 + 0x1d8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1dd) = 0;
  uVar2 = FUN_0001be68(0x6f);
  FUN_00018468(uVar2,DAT_000183b0,0x6f);
  *(undefined4 *)(iVar1 + 0x1e0) = uVar2;
  *(undefined1 *)(iVar1 + 0x1e4) = 0x6f;
  *(undefined1 *)(iVar1 + 0x1e5) = 0;
  uVar2 = FUN_0001be68(0x6f);
  FUN_00018468(uVar2,DAT_000183b4,0x6f);
  *(undefined4 *)(iVar1 + 0x1e8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1ec) = 0x6f;
  *(undefined1 *)(iVar1 + 0x1ed) = 0;
  uVar2 = FUN_0001be68(0x6e);
  FUN_00018468(uVar2,DAT_000183b8,0x6e);
  *(undefined4 *)(iVar1 + 0x1f0) = uVar2;
  *(undefined1 *)(iVar1 + 500) = 0x6e;
  *(undefined1 *)(iVar1 + 0x1f5) = 0;
  uVar2 = FUN_0001be68(0x6e);
  FUN_00018468(uVar2,DAT_000183bc,0x6e);
  *(undefined4 *)(iVar1 + 0x1f8) = uVar2;
  *(undefined1 *)(iVar1 + 0x1fc) = 0x6e;
  *(undefined1 *)(iVar1 + 0x1fd) = 0;
  uVar2 = FUN_0001be68(0x75);
  FUN_00018468(uVar2,DAT_000183c0,0x75);
  *(undefined1 *)(iVar1 + 0x204) = 0x75;
  *(undefined4 *)(iVar1 + 0x200) = uVar2;
  *(undefined1 *)(iVar1 + 0x205) = 0;
  uVar2 = FUN_0001be68(0x40);
  FUN_00018468(uVar2,DAT_000183c4,0x40);
  *(undefined1 *)(iVar1 + 0x20c) = 0x40;
  *(undefined4 *)(iVar1 + 0x208) = uVar2;
  *(undefined1 *)(iVar1 + 0x20d) = 0;
  uVar2 = FUN_0001be68(0x7b);
  FUN_00018468(uVar2,DAT_000183c8,0x7b);
  *(undefined4 *)(iVar1 + 0x210) = uVar2;
  *(undefined1 *)(iVar1 + 0x214) = 0x7b;
  *(undefined1 *)(iVar1 + 0x215) = 0;
  uVar2 = FUN_0001be68(0x67);
  FUN_00018468(uVar2,DAT_000183cc,0x67);
  *(undefined1 *)(iVar1 + 0x21c) = 0x67;
  *(undefined4 *)(iVar1 + 0x218) = uVar2;
  *(undefined1 *)(iVar1 + 0x21d) = 0;
  uVar2 = FUN_0001be68(0x7b);
  FUN_00018468(uVar2,DAT_000183d0,0x7b);
  *(undefined4 *)(iVar1 + 0x220) = uVar2;
  *(undefined1 *)(iVar1 + 0x224) = 0x7b;
  *(undefined1 *)(iVar1 + 0x225) = 0;
  uVar2 = FUN_0001be68(0x50);
  FUN_00018468(uVar2,DAT_000183d4,0x50);
  *(undefined1 *)(iVar1 + 0x22c) = 0x50;
  *(undefined4 *)(iVar1 + 0x228) = uVar2;
  *(undefined1 *)(iVar1 + 0x22d) = 0;
  uVar2 = FUN_0001be68(0x52);
  FUN_00018468(uVar2,DAT_000183d8,0x52);
  *(undefined4 *)(iVar1 + 0x230) = uVar2;
  *(undefined1 *)(iVar1 + 0x234) = 0x52;
  *(undefined1 *)(iVar1 + 0x235) = 0;
  uVar2 = FUN_0001be68(0x52);
  FUN_00018468(uVar2,DAT_000183dc,0x52);
  *(undefined4 *)(iVar1 + 0x238) = uVar2;
  *(undefined1 *)(iVar1 + 0x23c) = 0x52;
  *(undefined1 *)(iVar1 + 0x23d) = 0;
  uVar2 = FUN_0001be68(0x52);
  FUN_00018468(uVar2,DAT_000183e0,0x52);
  *(undefined1 *)(iVar1 + 0x244) = 0x52;
  *(undefined4 *)(iVar1 + 0x240) = uVar2;
  *(undefined1 *)(iVar1 + 0x245) = 0;
  uVar2 = FUN_0001be68(0x53);
  FUN_00018468(uVar2,DAT_000183e4,0x53);
  *(undefined4 *)(iVar1 + 0x248) = uVar2;
  *(undefined1 *)(iVar1 + 0x24c) = 0x53;
  *(undefined1 *)(iVar1 + 0x24d) = 0;
  uVar2 = FUN_0001be68(0x65);
  FUN_00018468(uVar2,DAT_000183e8,0x65);
  *(undefined1 *)(iVar1 + 0x255) = 0;
  *(undefined4 *)(iVar1 + 0x250) = uVar2;
  *(undefined1 *)(iVar1 + 0x254) = 0x65;
  return;
}

// ---- FUN_000183ec @ 000183ec ----

void FUN_000183ec(char *param_1)

{
  int iVar1;
  
  if (*param_1 == '\0') {
    return;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
  } while (param_1[iVar1] != '\0');
  return;
}

// ---- FUN_00018414 @ 00018414 ----

int FUN_00018414(char *param_1,char *param_2)

{
  int iVar1;
  int iVar3;
  int iVar2;
  
  if (*param_2 == '\0') {
    iVar1 = 0;
    iVar3 = 0;
  }
  else {
    iVar1 = 0;
    do {
      iVar2 = iVar1;
      iVar1 = iVar2 + 1;
    } while (param_2[iVar1] != '\0');
    iVar3 = iVar1;
    if (iVar2 == -2) {
      return iVar1;
    }
  }
  do {
    iVar1 = iVar1 + -1;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 != -1);
  return iVar3;
}

// ---- FUN_00018468 @ 00018468 ----

void FUN_00018468(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + param_1) = *(undefined1 *)(iVar1 + param_2);
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_3);
  return;
}

// ---- FUN_0001848c @ 0001848c ----

void FUN_0001848c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  iVar1 = 0;
  do {
    *(undefined1 *)(iVar1 + param_1) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_2);
  return;
}

// ---- FUN_000184b0 @ 000184b0 ----

int FUN_000184b0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  if ((param_4 <= param_2) && (0 < param_2)) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      pcVar1 = (char *)(iVar3 + param_3);
      iVar3 = iVar3 + 1;
      if (*(char *)(iVar2 + param_1) == *pcVar1) {
        if (param_4 == iVar3) {
          return iVar2 + 1;
        }
      }
      else {
        iVar3 = 0;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
  }
  return -1;
}

// ---- FUN_00018518 @ 00018518 ----

uint FUN_00018518(byte *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int iVar13;
  
  do {
    do {
      pbVar10 = param_1;
      param_1 = pbVar10 + 1;
      uVar7 = (uint)*pbVar10;
    } while (uVar7 == 9 || uVar7 == 0x20);
  } while (uVar7 == 10);
  if (uVar7 == 0x2d) {
    pbVar11 = pbVar10 + 2;
    uVar7 = (uint)*param_1;
    uVar12 = 0x80000000;
    bVar2 = true;
  }
  else {
    pbVar11 = param_1;
    if (uVar7 == 0x2b) {
      pbVar11 = pbVar10 + 2;
      uVar7 = (uint)*param_1;
    }
    uVar12 = 0x7fffffff;
    bVar2 = false;
  }
  iVar3 = FUN_00018aa8(uVar12,param_2);
  uVar4 = FUN_00018998(uVar12,param_2);
  uVar5 = 0;
  iVar13 = 0;
  do {
    uVar6 = uVar7 - 0x61;
    iVar8 = uVar7 - 0x30;
    uVar9 = uVar7 - 0x41;
    if (9 < uVar7 - 0x30) {
      if (0x19 >= uVar9) {
        uVar6 = uVar9;
      }
      if (0x19 < uVar6) {
LAB_00018610:
        if (iVar13 < 0) {
          if (bVar2) {
            uVar7 = 0x80000000;
          }
          else {
            uVar7 = 0x7fffffff;
          }
          return uVar7;
        }
        if (bVar2) {
          uVar5 = -uVar5;
        }
        return uVar5;
      }
      if (0x19 < uVar9) {
        iVar8 = 0x57;
      }
      else {
        iVar8 = 0x37;
      }
      iVar8 = uVar7 - iVar8;
    }
    if (param_2 <= iVar8) goto LAB_00018610;
    bVar1 = -1 < iVar13;
    iVar13 = -1;
    if ((uVar5 <= uVar4 && bVar1) && (iVar8 <= iVar3 || uVar5 != uVar4)) {
      uVar5 = param_2 * uVar5 + iVar8;
      iVar13 = 1;
    }
    uVar7 = (uint)*pbVar11;
    pbVar11 = pbVar11 + 1;
  } while( true );
}

// ---- FUN_00018644 @ 00018644 ----

undefined4 FUN_00018644(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined4 local_24;
  undefined4 local_18;
  
  local_18 = 0x10;
  puVar1 = (undefined4 *)FUN_00019744();
  *puVar1 = 0;
  iVar2 = FUN_0001bcd0(2,2,0);
  local_24 = 0;
  if (iVar2 != -1) {
    local_28 = 2;
    local_25 = 0x35;
    local_24 = 0x8080808;
    local_26 = 0;
    local_27 = 0;
    FUN_0001bb2c(iVar2,&local_28,0x10);
    FUN_0001bb58(iVar2,&local_28,&local_18);
    FUN_00018d20(iVar2);
  }
  return local_24;
}

// ---- FUN_000186e0 @ 000186e0 ----

int FUN_000186e0(byte *param_1,int param_2,char *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*param_3 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
    } while (param_3[iVar4] != '\0');
  }
  iVar1 = 0;
  pbVar2 = param_1;
  do {
    while( true ) {
      if (param_2 < 1) {
        return -1;
      }
      pbVar3 = pbVar2 + 1;
      uVar6 = (uint)*pbVar2;
      uVar5 = (uint)(byte)param_3[iVar1];
      if (uVar6 - 0x41 < 0x1a) {
        uVar6 = uVar6 | 0x60;
      }
      if (uVar5 - 0x41 < 0x1a) {
        uVar5 = uVar5 | 0x60;
      }
      iVar1 = iVar1 + 1;
      pbVar2 = pbVar3;
      if (uVar6 == uVar5) break;
      iVar1 = 0;
      param_2 = param_2 + -1;
    }
    param_2 = param_2 + -1;
  } while (iVar4 != iVar1);
  return (int)pbVar3 - (int)param_1;
}

// ---- FUN_0001876c @ 0001876c ----

undefined4 FUN_0001876c(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (param_1[iVar2] != '\0');
  }
  if (*param_2 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (param_2[iVar1] != '\0');
  }
  if (iVar2 == iVar1) {
    while( true ) {
      bVar3 = iVar1 == 0;
      iVar1 = iVar1 + -1;
      if (bVar3) {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return 0;
}

// ---- FUN_000187f0 @ 000187f0 ----

undefined4 FUN_000187f0(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  if (*param_1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
    } while (param_1[iVar2] != '\0');
  }
  if (*param_2 == '\0') {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
    } while (param_2[iVar1] != '\0');
  }
  if (param_3 <= iVar1) {
    iVar1 = iVar2;
  }
  if (param_3 <= iVar1) {
    while( true ) {
      bVar3 = param_3 == 0;
      param_3 = param_3 + -1;
      if (bVar3) {
        return 1;
      }
      if (*param_1 != *param_2) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return 0;
}

// ---- FUN_00018880 @ 00018880 ----

byte * FUN_00018880(uint param_1,int param_2,byte *param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  bool bVar9;
  byte abStack_3e [32];
  char acStack_1e [2];
  
  if (param_3 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_1 == 0) {
    *param_3 = 0x30;
    param_3[1] = 0;
    return param_3;
  }
  uVar4 = param_1 >> 0x1f;
  if (param_2 != 10) {
    uVar4 = 0;
  }
  acStack_1e[1] = 0;
  if (uVar4 == 0) {
    bVar9 = false;
    uVar4 = param_1;
LAB_000188e0:
    iVar1 = 0x20;
    pcVar8 = acStack_1e;
    do {
      iVar7 = iVar1;
      iVar1 = FUN_00018aa8(uVar4,param_2);
      cVar6 = (char)iVar1 + '0';
      if (9 < iVar1) {
        cVar6 = (char)iVar1 + '7';
      }
      *pcVar8 = cVar6;
      uVar4 = FUN_00018998(uVar4,param_2);
      iVar1 = iVar7 + -1;
      pcVar8 = pcVar8 + -1;
    } while (uVar4 != 0);
    if (!bVar9) goto LAB_00018928;
  }
  else {
    uVar4 = -param_1;
    if (param_1 != 0) {
      bVar9 = true;
      goto LAB_000188e0;
    }
    iVar1 = 0x20;
  }
  abStack_3e[iVar1] = 0x2d;
  iVar7 = iVar1;
LAB_00018928:
  uVar4 = (uint)abStack_3e[iVar7];
  pbVar2 = abStack_3e + iVar7;
  pbVar3 = param_3;
  if (uVar4 != 0) {
    uVar4 = 0;
    do {
      uVar5 = uVar4;
      uVar4 = uVar5 + 1;
    } while (pbVar2[uVar4] != 0);
    if (uVar5 == 0xfffffffe) {
      return param_3;
    }
  }
  do {
    uVar4 = uVar4 - 1;
    *pbVar3 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (uVar4 != 0xffffffff);
  return param_3;
}

// ---- FUN_00018998 @ 00018998 ----

uint FUN_00018998(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 - 1 == 0) {
    return param_1;
  }
  if (param_2 == 0) {
    FUN_00018c58();
    return 0;
  }
  if (param_1 <= param_2) {
    return (uint)(param_1 == param_2);
  }
  if ((param_2 & param_2 - 1) == 0) {
    if (param_2 < 0x10000) {
      iVar2 = 0;
    }
    else {
      param_2 = param_2 >> 0x10;
      iVar2 = 0x10;
    }
    if (0xff < param_2) {
      param_2 = param_2 >> 8;
      iVar2 = iVar2 + 8;
    }
    if (0xf < param_2) {
      param_2 = param_2 >> 4;
      iVar2 = iVar2 + 4;
    }
    if (param_2 < 5) {
      uVar3 = iVar2 + (param_2 >> 1);
    }
    else {
      uVar3 = iVar2 + 3;
    }
    return param_1 >> (uVar3 & 0xff);
  }
  if ((param_2 & 0xe0000000) == 0) {
    param_2 = param_2 << 3;
    uVar3 = 8;
  }
  else {
    uVar3 = 1;
  }
  for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
    uVar3 = uVar3 << 4;
  }
  for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
    uVar3 = uVar3 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
      uVar1 = uVar1 | uVar3;
    }
    if (param_2 >> 1 <= param_1) {
      param_1 = param_1 - (param_2 >> 1);
      uVar1 = uVar1 | uVar3 >> 1;
    }
    if (param_2 >> 2 <= param_1) {
      param_1 = param_1 - (param_2 >> 2);
      uVar1 = uVar1 | uVar3 >> 2;
    }
    if (param_2 >> 3 <= param_1) {
      param_1 = param_1 - (param_2 >> 3);
      uVar1 = uVar1 | uVar3 >> 3;
    }
    bVar4 = param_1 == 0;
    if (!bVar4) {
      uVar3 = uVar3 >> 4;
      bVar4 = uVar3 == 0;
    }
    if (bVar4) break;
    param_2 = param_2 >> 4;
  }
  return uVar1;
}

// ---- FUN_00018a90 @ 00018a90 ----

void FUN_00018a90(void)

{
  FUN_00018998();
  return;
}

// ---- FUN_00018aa8 @ 00018aa8 ----

uint FUN_00018aa8(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  
  bVar7 = param_2 != 0;
  uVar2 = param_2 - 1;
  bVar4 = uVar2 == 0;
  if (!bVar7) {
    FUN_00018c58();
    return 0;
  }
  if (!bVar4) {
    bVar7 = param_2 <= param_1;
  }
  bVar5 = param_1 == param_2;
  bVar6 = bVar4 || bVar5;
  if (bVar4 || bVar5) {
    param_1 = 0;
  }
  if (bVar7 && (!bVar4 && !bVar5)) {
    bVar6 = (param_2 & uVar2) == 0;
  }
  if (bVar6) {
    param_1 = param_1 & uVar2;
  }
  if (bVar7 && !bVar6) {
    iVar3 = 0;
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      iVar3 = iVar3 + 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      iVar3 = iVar3 + 1;
    }
    uVar2 = iVar3 - 3;
    if (2 < iVar3) {
      do {
        if (param_2 <= param_1) {
          param_1 = param_1 - param_2;
        }
        if (param_2 >> 1 <= param_1) {
          param_1 = param_1 - (param_2 >> 1);
        }
        if (param_2 >> 2 <= param_1) {
          param_1 = param_1 - (param_2 >> 2);
        }
        if (param_2 >> 3 <= param_1) {
          param_1 = param_1 - (param_2 >> 3);
        }
        bVar7 = SBORROW4(param_1,1);
        param_2 = param_2 >> 4;
        uVar1 = param_1 - 1;
        if (0 < (int)param_1) {
          bVar7 = SBORROW4(uVar2,4);
          uVar2 = uVar2 - 4;
          uVar1 = uVar2;
        }
      } while ((int)uVar1 < 0 == bVar7);
      if ((uVar2 & 3) == 0 || param_1 == 0) {
        return param_1;
      }
    }
    if ((int)(uVar2 + 2) < 0 == SCARRY4(uVar2,2)) {
      if (uVar2 != 0xfffffffe) {
        if (param_2 <= param_1) {
          param_1 = param_1 - param_2;
        }
        param_2 = param_2 >> 1;
      }
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      param_2 = param_2 >> 1;
    }
    if (param_2 <= param_1) {
      param_1 = param_1 - param_2;
    }
    return param_1;
  }
  return param_1;
}

// ---- FUN_00018b74 @ 00018b74 ----

uint FUN_00018b74(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  
  if (param_2 == 0) {
    FUN_00018c58();
    return 0;
  }
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  uVar2 = param_1;
  if ((int)param_1 < 0) {
    uVar2 = -param_1;
  }
  bVar8 = param_2 != 0;
  uVar3 = param_2 - 1;
  bVar5 = uVar3 == 0;
  if (!bVar5) {
    bVar8 = param_2 <= uVar2;
  }
  bVar6 = uVar2 == param_2;
  bVar7 = bVar5 || bVar6;
  if (bVar5 || bVar6) {
    uVar2 = 0;
  }
  if (bVar8 && (!bVar5 && !bVar6)) {
    bVar7 = (param_2 & uVar3) == 0;
  }
  if (bVar7) {
    uVar2 = uVar2 & uVar3;
  }
  if (bVar8 && !bVar7) {
    iVar4 = 0;
    for (; param_2 < 0x10000000 && param_2 < uVar2; param_2 = param_2 << 4) {
      iVar4 = iVar4 + 4;
    }
    for (; param_2 < 0x80000000 && param_2 < uVar2; param_2 = param_2 << 1) {
      iVar4 = iVar4 + 1;
    }
    uVar3 = iVar4 - 3;
    if (2 < iVar4) {
      do {
        if (param_2 <= uVar2) {
          uVar2 = uVar2 - param_2;
        }
        if (param_2 >> 1 <= uVar2) {
          uVar2 = uVar2 - (param_2 >> 1);
        }
        if (param_2 >> 2 <= uVar2) {
          uVar2 = uVar2 - (param_2 >> 2);
        }
        if (param_2 >> 3 <= uVar2) {
          uVar2 = uVar2 - (param_2 >> 3);
        }
        bVar8 = SBORROW4(uVar2,1);
        param_2 = param_2 >> 4;
        uVar1 = uVar2 - 1;
        if (0 < (int)uVar2) {
          bVar8 = SBORROW4(uVar3,4);
          uVar3 = uVar3 - 4;
          uVar1 = uVar3;
        }
      } while ((int)uVar1 < 0 == bVar8);
      if ((uVar3 & 3) == 0 || uVar2 == 0) goto LAB_00018c3c;
    }
    if ((int)(uVar3 + 2) < 0 == SCARRY4(uVar3,2)) {
      if (uVar3 != 0xfffffffe) {
        if (param_2 <= uVar2) {
          uVar2 = uVar2 - param_2;
        }
        param_2 = param_2 >> 1;
      }
      if (param_2 <= uVar2) {
        uVar2 = uVar2 - param_2;
      }
      param_2 = param_2 >> 1;
    }
    if (param_2 <= uVar2) {
      uVar2 = uVar2 - param_2;
    }
  }
LAB_00018c3c:
  if ((int)param_1 < 0) {
    uVar2 = -uVar2;
  }
  return uVar2;
}

// ---- FUN_00018c58 @ 00018c58 ----

void FUN_00018c58(void)

{
  return;
}

// ---- FUN_00018c5c @ 00018c5c ----

uint FUN_00018c5c(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  if (param_2 - 0xcU < 3) {
    param_1 = FUN_00018cd0(param_1,param_2,param_3);
  }
  else {
    software_interrupt(0x900037);
    if (0xfffff000 < param_1) {
      piVar1 = (int *)FUN_00019744(param_1,param_2,param_3,param_3,&uStack_4);
      *piVar1 = -param_1;
      param_1 = 0xffffffff;
    }
  }
  return param_1;
}

// ---- FUN_00018cd0 @ 00018cd0 ----

uint FUN_00018cd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uStack_4;
  
  software_interrupt(0x9000dd);
  if (0xfffff000 < param_1) {
    uStack_4 = param_4;
    piVar1 = (int *)FUN_00019744(param_1,param_2,param_3,&uStack_4,&uStack_4);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018d20 @ 00018d20 ----

uint FUN_00018d20(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900006);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018d4c @ 00018d4c ----

uint FUN_00018d4c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900002);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018d78 @ 00018d78 ----

uint FUN_00018d78(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900014);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018da4 @ 00018da4 ----

uint FUN_00018da4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900040);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018dd0 @ 00018dd0 ----

uint FUN_00018dd0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uStack_4;
  
  software_interrupt(0x900036);
  if (0xfffff000 < param_1) {
    uStack_4 = param_4;
    piVar1 = (int *)FUN_00019744(param_1,param_2,param_3,&uStack_4,&uStack_4);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018e20 @ 00018e20 ----

uint FUN_00018e20(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900025);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018e4c @ 00018e4c ----

uint FUN_00018e4c(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0x90006b);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_000193f8(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019744(param_1,auStack_48);
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}

// ---- FUN_00018e9c @ 00018e9c ----

uint FUN_00018e9c(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = param_2 & 0x40;
  if ((param_2 & 0x40) != 0) {
    uVar2 = param_3;
  }
  software_interrupt(0x900005);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744(param_1,param_2,uVar2 & 0xffff);
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018f08 @ 00018f08 ----

uint FUN_00018f08(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000ac);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018f38 @ 00018f38 ----

uint FUN_00018f38(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900003);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018f64 @ 00018f64 ----

uint FUN_00018f64(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900055);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018f90 @ 00018f90 ----

uint FUN_00018f90(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90008e);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018fc0 @ 00018fc0 ----

uint FUN_00018fc0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900042);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_00018fec @ 00018fec ----

uint FUN_00018fec(uint param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_2 == 0 || param_1 < 3) {
    software_interrupt(0x9000af);
    if (0xfffff000 < param_1) {
      piVar2 = (int *)FUN_00019744();
      *piVar2 = -param_1;
      param_1 = 0xffffffff;
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00019744();
    param_1 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return param_1;
}

// ---- FUN_00019040 @ 00019040 ----

uint FUN_00019040(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0x90006a);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_000193f8(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019744(param_1,auStack_48);
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}

// ---- FUN_00019090 @ 00019090 ----

uint FUN_00019090(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90000d);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_000190bc @ 000190bc ----

uint FUN_000190bc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900004);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_000190e8 @ 000190e8 ----

void FUN_000190e8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  FUN_0001b2d0(param_2,0,0x60);
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  uVar1 = param_1[0x17];
  param_2[0x16] = param_1[0x16];
  param_2[0x17] = uVar1;
  param_2[3] = param_1[3];
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  uVar1 = param_1[9];
  param_2[8] = param_1[8];
  param_2[9] = uVar1;
  uVar1 = param_1[0xc];
  param_2[0xb] = param_1[0xb];
  param_2[0xc] = uVar1;
  param_2[0xd] = param_1[0xd];
  uVar1 = param_1[0xf];
  param_2[0xe] = param_1[0xe];
  param_2[0xf] = uVar1;
  param_2[0x10] = param_1[0x10];
  param_2[0x12] = param_1[0x12];
  param_2[0x14] = param_1[0x14];
  param_2[0x11] = param_1[0x11];
  param_2[0x13] = param_1[0x13];
  param_2[0x15] = param_1[0x15];
  return;
}

// ---- FUN_000193f8 @ 000193f8 ----

void FUN_000193f8(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0001b2d0(param_2,0,0x58);
  uVar2 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = 0;
  param_2[3] = uVar2;
  param_2[4] = (uint)*(ushort *)(param_1 + 2);
  param_2[5] = (uint)*(ushort *)((int)param_1 + 10);
  param_2[6] = (uint)*(ushort *)(param_1 + 3);
  uVar1 = *(ushort *)((int)param_1 + 0xe);
  uVar2 = param_1[4];
  param_2[0xb] = param_1[5];
  param_2[0xc] = param_1[6];
  param_2[0xd] = param_1[7];
  param_2[0xe] = param_1[8];
  param_2[0x10] = param_1[10];
  param_2[0x12] = param_1[0xc];
  param_2[0xf] = param_1[9];
  uVar3 = param_1[0xb];
  param_2[7] = (uint)uVar1;
  param_2[8] = uVar2;
  param_2[9] = 0;
  param_2[0x11] = uVar3;
  param_2[0x13] = param_1[0xd];
  return;
}

// ---- FUN_000194c4 @ 000194c4 ----

undefined4 FUN_000194c4(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_24 [16];
  
  if (*param_1 == -1) {
    puVar1 = (undefined4 *)FUN_00019744();
    *puVar1 = 9;
    uVar2 = 0xffffffff;
  }
  else {
    (*DAT_0001956c)(auStack_24,DAT_00019568,param_1 + 6);
    (*DAT_00019570)(param_1 + 6);
    iVar3 = *param_1;
    *param_1 = -1;
    (*DAT_00019574)(auStack_24,1);
    FUN_0001c014(param_1[3]);
    FUN_0001c014(param_1);
    uVar2 = FUN_00018d20(iVar3);
  }
  return uVar2;
}

// ---- FUN_00019578 @ 00019578 ----

int * FUN_00019578(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_6c [48];
  uint local_3c;
  
  iVar1 = FUN_00018e9c(param_1,0x4800);
  if (-1 < iVar1) {
    iVar2 = FUN_0001d550(iVar1,auStack_6c);
    if ((iVar2 < 0) || (iVar2 = FUN_00018c5c(iVar1,2,1), iVar2 < 0)) {
      puVar3 = (undefined4 *)FUN_00019744();
      uVar5 = *puVar3;
      FUN_00018d20(iVar1);
      *puVar3 = uVar5;
    }
    else {
      piVar4 = (int *)FUN_0001be68(0x30);
      if (piVar4 != (int *)0x0) {
        piVar4[4] = 0;
        piVar4[5] = local_3c;
        if (local_3c < 0x200) {
          piVar4[5] = 0x200;
        }
        *piVar4 = iVar1;
        piVar4[2] = 0;
        piVar4[1] = 0;
        iVar2 = FUN_0001bfbc(1,piVar4[5]);
        piVar4[3] = iVar2;
        if (iVar2 != 0) {
          (*DAT_00019670)(piVar4 + 6,0);
          return piVar4;
        }
        FUN_0001c014(piVar4);
      }
      FUN_00018d20(iVar1);
      puVar3 = (undefined4 *)FUN_00019744();
      *puVar3 = 0xc;
    }
  }
  return (int *)0x0;
}

// ---- FUN_00019674 @ 00019674 ----

int FUN_00019674(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [16];
  
  (*DAT_00019734)(auStack_1c,DAT_00019738,param_1 + 6);
  (*DAT_0001973c)(param_1 + 6);
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar2 = FUN_0001d5a0(*param_1,param_1[3],param_1[5]);
      if (iVar2 < 1) {
        iVar2 = 0;
        break;
      }
      param_1[1] = 0;
      param_1[2] = iVar2;
    }
    iVar4 = param_1[1];
    iVar2 = iVar4 + param_1[3];
    uVar1 = *(ushort *)(iVar2 + 8);
    param_1[4] = *(undefined4 *)(iVar2 + 4);
    iVar3 = *(int *)(iVar4 + param_1[3]);
    param_1[1] = iVar4 + (uint)uVar1;
  } while (iVar3 == 0);
  (*DAT_00019740)(auStack_1c,1);
  return iVar2;
}

// ---- FUN_00019744 @ 00019744 ----

undefined4 FUN_00019744(void)

{
  return DAT_0001974c;
}

// ---- FUN_00019750 @ 00019750 ----

uint FUN_00019750(void)

{
  int local_14;
  int local_10;
  
  FUN_0001d930(&local_14);
  return (local_14 + local_10) * DAT_00019780 & 0x7ffffff0;
}

// ---- FUN_00019784 @ 00019784 ----

uint FUN_00019784(byte *param_1)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  iVar6 = *(int *)(param_1 + 0x34);
  if (iVar6 == 0) {
    (*DAT_000198ec)(auStack_30,DAT_000198e8,param_1 + 0x38);
    (*DAT_000198f0)(param_1 + 0x38);
  }
  uVar5 = *param_1 & 0x40;
  if ((*param_1 & 0x40) != 0) {
    uVar5 = FUN_0001af1c(param_1);
  }
  iVar4 = FUN_00018d20(*(undefined4 *)(param_1 + 4));
  param_1[4] = 0xff;
  pcVar2 = DAT_000198f0;
  pcVar1 = DAT_000198ec;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  if (iVar4 < 0) {
    uVar5 = 0xffffffff;
  }
  (*DAT_000198ec)(auStack_40,DAT_000198e8,DAT_000198f4);
  (*pcVar2)(DAT_000198f4);
  *DAT_000198f8 = *DAT_000198f8 + 1;
  pcVar3 = DAT_000198fc;
  (*DAT_000198fc)(auStack_40,1);
  param_1[1] = (byte)((uint)*(undefined4 *)param_1 >> 8) & 0x60;
  *param_1 = 0;
  param_1[1] = (byte)((uint)*(undefined4 *)param_1 >> 8);
  *param_1 = (byte)*(undefined4 *)param_1 | 0x30;
  if (iVar6 == 0) {
    (*pcVar3)(auStack_30,1);
  }
  if ((param_1[1] & 0x40) != 0) {
    FUN_0001c014(*(undefined4 *)(param_1 + 8));
  }
  (*pcVar1)(auStack_40,DAT_000198e8,DAT_000198f4);
  (*pcVar2)(DAT_000198f4);
  *DAT_00019900 = *DAT_00019900 + 1;
  (*pcVar3)(auStack_40,1);
  FUN_0001addc();
  return uVar5;
}

// ---- FUN_00019904 @ 00019904 ----
uint * FUN_00019904(undefined4 param_1,char *param_2)

{
  char cVar1;
  uint *puVar2;
  code *pcVar3;
  code *pcVar4;
  byte bVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  byte extraout_r1;
  uint uVar9;
  uint extraout_r2;
  uint extraout_r3;
  uint uVar10;
  undefined4 uVar11;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar10 = 0;
  }
  else {
    uVar10 = DAT_00019cb8;
    if ((cVar1 != 'w') && (uVar10 = DAT_00019cbc, cVar1 != 'a')) {
      puVar6 = (undefined4 *)FUN_00019744();
      *puVar6 = 0x16;
      return (uint *)0x0;
    }
  }
  if (param_2[1] == 'b') {
    param_2 = param_2 + 1;
  }
  if (param_2[1] == '+') {
    uVar10 = (uVar10 | 1) + 1;
  }
  puVar7 = (uint *)FUN_0001be68(0x50);
  if (puVar7 != (uint *)0x0) {
    *(byte *)((int)puVar7 + 1) = 0x20;
    puVar7[2] = 0;
    *(byte *)puVar7 = 0;
    FUN_00019d58(puVar7 + 0xe);
    uVar9 = FUN_00018e9c(param_1,uVar10,DAT_00019cc4);
    puVar7[1] = uVar9;
    if ((int)uVar9 < 0) {
      if ((*puVar7 & 0x2000) != 0) {
        FUN_0001c014(puVar7);
      }
      return (uint *)0x0;
    }
    *(byte *)((int)puVar7 + 1) = (byte)(*puVar7 >> 8) & 0x20;
    *(byte *)puVar7 = 0;
    uVar9 = uVar10 & 0x20000;
    if (uVar9 != 0) {
      uVar9 = 0x8000;
    }
    *(byte *)((int)puVar7 + 1) =
         (byte)((ushort)(short)*puVar7 >> 8) | (byte)(uVar9 >> 8) | (byte)(uVar10 >> 8) & 4;
    *(byte *)puVar7 = (byte)(short)*puVar7 | (byte)(((uVar10 & 3) + 1 ^ 3) << 4);
    puVar6 = (undefined4 *)FUN_00019744();
    uVar10 = *puVar7;
    uVar11 = *puVar6;
    bVar5 = FUN_0001ba24(puVar7[1]);
    *(byte *)((int)puVar7 + 1) = (byte)((ushort)(short)uVar10 >> 8) | bVar5;
    *(byte *)puVar7 = (byte)(short)uVar10;
    *puVar6 = uVar11;
    if (puVar7[2] == 0) {
      uVar8 = FUN_0001be68(0x1000);
      bVar5 = extraout_r1;
      uVar10 = extraout_r3;
      uVar9 = extraout_r2;
      if (uVar8 != 0) {
        uVar10 = *puVar7 | 0x4000;
        uVar9 = uVar8 + 0x1000;
        bVar5 = (byte)(uVar10 >> 8);
      }
      puVar7[2] = uVar8;
      if (uVar8 != 0) {
        puVar7[3] = uVar9;
        *(byte *)((int)puVar7 + 1) = bVar5;
        *(byte *)puVar7 = (byte)uVar10;
      }
      else {
        puVar7[3] = 0;
      }
    }
    puVar2 = DAT_00019cc8;
    *(byte *)((int)puVar7 + 2) = 0;
    uVar10 = *puVar2;
    uVar9 = puVar7[2];
    puVar7[5] = uVar9;
    puVar7[0xb] = 0;
    puVar7[0xd] = uVar10;
    puVar7[6] = uVar9;
    puVar7[7] = uVar9;
    puVar7[4] = uVar9;
    pcVar3 = DAT_00019cd4;
    if ((*puVar7 & 0x2000) != 0) {
      (*DAT_00019cd4)(auStack_28,DAT_00019ccc,DAT_00019cd0);
      pcVar4 = DAT_00019cd8;
      (*DAT_00019cd8)(DAT_00019cd0);
      (*pcVar3)(auStack_38,DAT_00019ccc,DAT_00019cdc);
      (*pcVar4)(DAT_00019cdc);
      puVar2 = DAT_00019ce0;
      puVar7[8] = *DAT_00019ce0;
      pcVar3 = DAT_00019ce4;
      *puVar2 = (uint)puVar7;
      (*pcVar3)(auStack_38,1);
      (*pcVar3)(auStack_28,1);
      return puVar7;
    }
    return puVar7;
  }
  return (uint *)0x0;
}

// ---- FUN_00019910 @ 00019910 ----

void FUN_00019910(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_4;
  
  uStack_4 = param_4;
  FUN_00019940(param_1,param_2,param_3,&uStack_4,&uStack_4);
  return;
}

// ---- FUN_00019940 @ 00019940 ----

void FUN_00019940(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined1 local_6a;
  undefined4 local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_38;
  undefined1 auStack_34 [24];
  
  local_68 = 0xfffffffe;
  uVar1 = ~(uint)param_1;
  if (param_2 <= ~(uint)param_1) {
    uVar1 = param_2;
  }
  local_6c = 0xd0;
  local_38 = 1;
  local_6b = 0;
  local_6a = 0;
  local_40 = 0;
  FUN_00019d58(auStack_34);
  local_60 = param_1 + uVar1;
  local_4c = 0;
  local_64 = param_1;
  local_5c = param_1;
  local_58 = param_1;
  local_54 = param_1;
  local_50 = local_60;
  FUN_00019f20(&local_6c,param_3,param_4);
  if (uVar1 != 0) {
    if (local_5c == local_60) {
      local_5c = local_5c + -1;
    }
    *local_5c = 0;
  }
  return;
}

// ---- FUN_00019d58 @ 00019d58 ----

void FUN_00019d58(undefined4 param_1)

{
  thunk_FUN_0001f8a0(param_1,DAT_00019d64,0x18);
  return;
}

// ---- FUN_00019d68 @ 00019d68 ----

void FUN_00019d68(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  
  FUN_00019d58(DAT_00019e10);
  FUN_00019d58(DAT_00019e14);
  for (puVar3 = (undefined1 *)*DAT_00019e18; puVar3 != (undefined1 *)0x0;
      puVar3 = *(undefined1 **)(puVar3 + 0x20)) {
    iVar1 = (*DAT_00019e1c)(puVar3 + 0x38);
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(puVar3 + 8);
      *puVar3 = 0x30;
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 0x14) = uVar2;
      *(undefined4 *)(puVar3 + 0x18) = uVar2;
      *(undefined4 *)(puVar3 + 0x1c) = uVar2;
      *(undefined4 *)(puVar3 + 0x10) = uVar2;
    }
    *(undefined4 *)(puVar3 + 0x34) = 1;
    FUN_00019d58(puVar3 + 0x38);
  }
  for (pbVar4 = (byte *)*DAT_00019e18; pbVar4 != (byte *)0x0; pbVar4 = *(byte **)(pbVar4 + 0x20)) {
    if ((*pbVar4 & 0x40) != 0) {
      FUN_00019e20(pbVar4);
    }
  }
  return;
}

// ---- FUN_00019e20 @ 00019e20 ----

int FUN_00019e20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x10) != iVar1) {
    *(int *)(param_1 + 0x10) = iVar1;
    FUN_0001da88(param_1,iVar1);
  }
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
}

// ---- FUN_00019e50 @ 00019e50 ----

int FUN_00019e50(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;
  
  iVar2 = param_3;
  local_11 = param_2;
  while ((iVar2 != 0 && (iVar1 = FUN_0001db44(&local_11,1,param_1), iVar1 == 1))) {
    iVar2 = iVar2 + -1;
  }
  return param_3 - iVar2;
}

// ---- FUN_00019e9c @ 00019e9c ----

int FUN_00019e9c(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 & 0x80) == 0) {
    iVar2 = 0;
    iVar1 = param_3;
  }
  else {
    iVar1 = FUN_0001b390(param_4);
    param_3 = param_3 - iVar1;
    if (param_3 < 1) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_00019e50(param_1,param_2 & 0x7f,param_3);
      if (iVar2 != param_3) {
        return iVar2;
      }
    }
  }
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0001db44(param_4,iVar1,param_1);
  }
  return iVar2 + iVar1;
}

// ---- FUN_00019f20 @ 00019f20 ----
int FUN_00019f20(undefined4 param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  char cVar13;
  bool bVar14;
  undefined8 uVar15;
  int local_150;
  char *local_14c;
  undefined1 *local_148;
  undefined1 *local_144;
  uint local_13c;
  char local_138;
  int local_134;
  int local_130;
  uint local_12c;
  undefined4 uStack_128;
  int aiStack_104 [20];
  char local_b4 [127];
  undefined1 uStack_35;
  undefined4 local_34 [2];
  int local_2c;
  int *local_28;
  
  iVar1 = FUN_0001a514(&local_14c);
  if (iVar1 < 0) {
    iVar1 = FUN_0001b390(local_14c);
    if (iVar1 != 0) {
      FUN_0001db44(local_14c,iVar1,param_1);
    }
  }
  else {
    FUN_0001a5ac(&local_14c,param_3);
    local_150 = 0;
    pcVar3 = param_2;
LAB_00019f94:
    do {
      while( true ) {
        while( true ) {
          for (; *pcVar3 != '\0' && *pcVar3 != '%'; pcVar3 = pcVar3 + 1) {
          }
          iVar1 = 0;
          if (pcVar3 != param_2) {
            iVar9 = (int)pcVar3 - (int)param_2;
            if (0 < iVar9) {
              iVar1 = FUN_0001db44(param_2,iVar9,param_1);
            }
            if (iVar1 != iVar9) {
              return -1;
            }
            local_150 = local_150 + iVar9;
          }
          if (*pcVar3 == '\0') {
            return local_150;
          }
          param_2 = pcVar3 + 1;
          if (pcVar3[1] != '%') break;
          pcVar3 = pcVar3 + 2;
        }
        local_2c = 0;
        local_14c = param_2;
        FUN_0001a7cc(&local_14c);
        FUN_0001a5e4(&local_14c);
        piVar7 = aiStack_104 + 2;
        if (0 < local_134) {
          piVar7 = aiStack_104 + (uint)uStack_128._2_1_ * 2;
        }
        iVar1 = 0;
        while (iVar1 < local_130) {
          (&local_28)[iVar1] = piVar7;
          piVar7 = piVar7 + 2;
          iVar1 = iVar1 + 1;
        }
        if (local_12c != 0) break;
        FUN_0001ddf0(*local_28,local_13c & 0xf00,local_150,local_150 >> 0x1f);
        param_2 = local_14c;
        pcVar3 = local_14c;
      }
      if (local_12c < 8) {
        uVar8 = (uint)*(byte *)(local_12c + DAT_0001a500 + -1);
        if (uVar8 == 10) {
          if ((local_13c & 0x20) == 0) {
            uVar10 = 0x57;
          }
          else {
            uVar10 = 0x2c;
          }
          if ((local_13c & 0x40) != 0) {
            uVar10 = uVar10 | 0x80;
          }
        }
        else {
          uVar10 = 0x57;
        }
        if (local_12c < 6) {
          if (local_12c == 3) {
            uVar10 = 0x37;
            goto LAB_0001a0ec;
          }
          if (local_12c != 1) goto LAB_0001a0ec;
          uVar12 = 6;
        }
        else {
          uVar8 = -uVar8;
LAB_0001a0ec:
          uVar12 = 0xb;
        }
        cVar13 = local_138;
        if (-1 < (int)local_148) {
          cVar13 = ' ';
        }
        if (local_12c == 1) {
          uVar2 = 0x400;
        }
        else {
          uVar2 = (&uStack_128)[uStack_128._2_1_] & 0xf00;
        }
        uVar15 = FUN_0001dd80(uVar2,local_28,uVar8);
        pcVar3 = (char *)FUN_0001de24(&uStack_35,(int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar8,
                                      uVar10);
        if (5 < local_12c) {
          if (*pcVar3 == '-') {
            local_13c = local_13c | 2;
            pcVar3 = pcVar3 + 1;
            uVar12 = 2;
          }
          else if ((local_13c & 2) == 0) {
            if ((local_13c & 1) != 0) {
              uVar12 = 4;
            }
          }
          else {
            uVar12 = 0;
          }
        }
        puVar6 = local_148;
        if ((int)local_148 < 0) {
          puVar6 = (undefined1 *)0x1;
        }
        puVar11 = &uStack_35 + -(int)pcVar3;
        if ((local_13c & 0x10) != 0) {
          if (local_12c < 3) {
            uVar12 = 6;
          }
          if (local_12c == 3) {
            uVar12 = 9;
          }
          bVar14 = puVar6 == puVar11;
          if (puVar6 <= puVar11) {
            bVar14 = local_12c == 4;
          }
          if (bVar14) {
            if (*pcVar3 == '0') {
              puVar6 = (undefined1 *)0x1;
            }
            else {
              puVar6 = (undefined1 *)((int)local_34 + -(int)pcVar3);
            }
          }
        }
        if (*pcVar3 == '0') {
          if (5 < uVar12) {
            uVar12 = 0xb;
          }
          if (local_12c == 1) {
            puVar11 = (undefined1 *)0x5;
            pcVar3 = DAT_0001a504;
          }
          else {
            if (puVar6 != (undefined1 *)0x0) goto LAB_0001a20c;
            puVar11 = (undefined1 *)0x0;
          }
        }
        else {
LAB_0001a20c:
          if (puVar11 < puVar6) {
            iVar1 = (int)puVar6 - (int)puVar11;
            goto LAB_0001a39c;
          }
        }
        iVar1 = 0;
      }
      else {
        if (local_12c < 0x10) {
          iVar1 = FUN_0001df74(param_1,*local_28,local_28[1],&local_148,DAT_0001a508);
          if (iVar1 < 0) {
            return -1;
          }
          local_150 = local_150 + iVar1;
          param_2 = local_14c;
          pcVar3 = local_14c;
          goto LAB_00019f94;
        }
        if (local_12c < 0x12) {
          local_34[0] = 0;
          if (local_12c == 0x11) {
            local_2c = *local_28;
            if (local_2c == 0) {
LAB_0001a388:
              puVar11 = (undefined1 *)0x6;
              pcVar3 = DAT_0001a50c;
              goto LAB_0001a390;
            }
            puVar11 = (undefined1 *)0xffffffff;
            if (-2 < (int)local_148) {
              puVar11 = local_148;
            }
            puVar11 = (undefined1 *)FUN_0001d9ac(&local_2c,&local_2c,puVar11,local_34);
            if (puVar11 == (undefined1 *)0xffffffff) {
              return -1;
            }
            iVar1 = 0;
            uVar12 = 0xb;
            cVar13 = ' ';
            pcVar3 = (char *)0x0;
          }
          else {
            pcVar3 = local_b4;
            puVar11 = (undefined1 *)FUN_0001d95c(pcVar3,*local_28,local_34);
            if (puVar11 == (undefined1 *)0xffffffff) {
              return -1;
            }
            iVar1 = 0;
            uVar12 = 0xb;
            cVar13 = ' ';
            pcVar3[(int)puVar11] = '\0';
          }
        }
        else {
          if (local_12c < 0x14) {
            if (local_12c != 0x13) {
              iVar1 = 0;
              puVar11 = (undefined1 *)0x1;
              uVar12 = 0xb;
              cVar13 = ' ';
              pcVar3 = local_b4;
              local_b4[0] = (char)*local_28;
              local_b4[1] = 0;
              goto LAB_0001a39c;
            }
            pcVar3 = (char *)*local_28;
            if (pcVar3 == (char *)0x0) goto LAB_0001a388;
          }
          else {
            if (local_12c != 0x14) {
              return -1;
            }
            puVar4 = (undefined4 *)FUN_00019744();
            pcVar3 = (char *)FUN_0001b8ac(*puVar4,local_b4,0x80);
          }
          puVar11 = (undefined1 *)0xffffffff;
          if (-2 < (int)local_148) {
            puVar11 = local_148;
          }
          puVar11 = (undefined1 *)FUN_0001b61c(pcVar3,puVar11);
LAB_0001a390:
          iVar1 = 0;
          uVar12 = 0xb;
          cVar13 = ' ';
        }
      }
LAB_0001a39c:
      puVar6 = puVar11 + iVar1;
      if (uVar12 != 0xb) {
        if (uVar12 < 6) {
          iVar9 = 1;
        }
        else {
          iVar9 = 2;
        }
        puVar6 = puVar6 + iVar9;
      }
      if (puVar6 < local_144) {
        iVar9 = (int)local_144 - (int)puVar6;
      }
      else {
        iVar9 = 0;
      }
      local_150 = local_150 + (int)(puVar6 + iVar9);
      if (cVar13 == '0') {
        iVar1 = iVar1 + iVar9;
        iVar9 = 0;
      }
      if ((local_13c & 8) == 0) {
        iVar5 = FUN_00019e50(param_1,0x20,iVar9);
        if (iVar5 != iVar9) {
          return -1;
        }
        iVar9 = 0;
      }
      FUN_0001b198(uVar12 + DAT_0001a510,param_1);
      iVar5 = FUN_00019e50(param_1,0x30,iVar1);
      if (iVar5 != iVar1) {
        return -1;
      }
      if (local_2c == 0) {
        if (puVar11 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
        }
        else {
          puVar6 = (undefined1 *)FUN_0001db44(pcVar3,puVar11,param_1);
        }
        if (puVar6 != puVar11) {
          return -1;
        }
      }
      else {
        local_34[0] = 0;
        while( true ) {
          if (puVar11 == (undefined1 *)0x0) break;
          puVar6 = puVar11;
          if ((undefined1 *)0x7f < puVar11) {
            puVar6 = (undefined1 *)0x80;
          }
          iVar5 = FUN_0001d9ac(local_b4,&local_2c,puVar6,local_34);
          iVar1 = iVar5;
          if (iVar5 != 0) {
            iVar1 = FUN_0001db44(local_b4,iVar5);
          }
          puVar11 = puVar11 + -iVar1;
          if (iVar1 != iVar5) {
            return -1;
          }
        }
      }
      iVar1 = FUN_00019e50(param_1,0x20,iVar9);
      param_2 = local_14c;
      pcVar3 = local_14c;
    } while (iVar1 == iVar9);
  }
  return -1;
}

// ---- FUN_0001a514 @ 0001a514 ----

undefined4 FUN_0001a514(undefined4 *param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_0001b2d0(param_1,0,0x98);
  param_1[6] = param_1[6] + -1;
  *param_1 = param_2;
  iVar2 = 9;
  puVar1 = param_1 + 10;
  do {
    iVar2 = iVar2 + -1;
    *puVar1 = 8;
    puVar1 = puVar1 + 1;
    pcVar3 = param_2;
  } while (iVar2 != 0);
  while( true ) {
    while( true ) {
      if (*pcVar3 == '\0') {
        *param_1 = param_2;
        return 0;
      }
      if ((*pcVar3 == '%') && (pcVar3 = pcVar3 + 1, *pcVar3 != '%')) break;
      pcVar3 = pcVar3 + 1;
    }
    *param_1 = pcVar3;
    iVar2 = FUN_0001a7cc(param_1);
    if (iVar2 < 0) break;
    pcVar3 = (char *)*param_1;
  }
  return 0xffffffff;
}

// ---- FUN_0001a5ac @ 0001a5ac ----

void FUN_0001a5ac(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (iVar1 < 1) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(int *)(param_1 + 0x1c) = iVar1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_0001a5e4();
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}

// ---- FUN_0001a5e4 @ 0001a5e4 ----

void FUN_0001a5e4(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;
  
  puVar4 = (undefined4 *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 8) == -0x80000000) {
      uVar2 = **(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = *(undefined4 **)(param_1 + 0x4c) + 1;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
    }
    if (*(int *)(param_1 + 4) == -0x80000000) {
      uVar2 = **(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = *(undefined4 **)(param_1 + 0x4c) + 1;
      *(undefined4 *)(param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
    }
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
      iVar3 = *(int *)(param_1 + iVar5 * 4 + 0x28);
      if (iVar3 != 8) {
        puVar1 = *(undefined4 **)(param_1 + 0x4c);
        if (iVar3 < 9) {
          if (iVar3 == 2) goto LAB_0001a6cc;
          if (iVar3 < 3) {
            if (-1 < iVar3) goto LAB_0001a6cc;
          }
          else {
            bVar6 = iVar3 == 7;
LAB_0001a6b0:
            if (bVar6) {
              puVar1 = *(undefined4 **)(param_1 + 0x4c);
              *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
              uVar2 = puVar1[1];
              *puVar4 = *puVar1;
              puVar4[1] = uVar2;
              goto LAB_0001a708;
            }
          }
LAB_0001a6f8:
          *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
          *puVar4 = *puVar1;
        }
        else {
          if (iVar3 != 0x400) {
            if (0x400 < iVar3) {
              if (iVar3 != 0x800) {
                bVar6 = iVar3 == DAT_0001a77c;
                goto LAB_0001a6b0;
              }
              *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
              uVar2 = puVar1[1];
              *puVar4 = *puVar1;
              puVar4[1] = uVar2;
              goto LAB_0001a708;
            }
            if ((iVar3 != 0x100) && (iVar3 != 0x200)) goto LAB_0001a6f8;
          }
LAB_0001a6cc:
          uVar2 = *puVar1;
          *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
          *puVar4 = uVar2;
        }
LAB_0001a708:
        puVar4 = puVar4 + 2;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 8) == -0x80000000) {
      *(undefined4 *)(param_1 + 8) = puVar4[(uint)*(byte *)(param_1 + 0x24) * 2 + -2];
    }
    if (*(int *)(param_1 + 4) == -0x80000000) {
      *(undefined4 *)(param_1 + 4) = puVar4[(uint)*(byte *)(param_1 + 0x25) * 2 + -2];
    }
  }
  if (-1 < *(int *)(param_1 + 8)) {
    return;
  }
  *(undefined4 *)(param_1 + 0x14) = 0x20;
  *(int *)(param_1 + 8) = -*(int *)(param_1 + 8);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe | 8;
  return;
}

// ---- FUN_0001a780 @ 0001a780 ----

undefined1 FUN_0001a780(uint param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = DAT_0001a7c0;
  do {
    pbVar1 = pbVar2 + -2;
    if (((uint)*pbVar1 | (int)((uint)pbVar2[-1] << 0x18) >> 0x10) == param_1) break;
    pbVar2 = pbVar1;
  } while (DAT_0001a7c4 < pbVar1);
  return *(undefined1 *)(DAT_0001a7c8 + ((int)pbVar1 - (int)DAT_0001a7c4 >> 1));
}

// ---- FUN_0001a7cc @ 0001a7cc ----
int FUN_0001a7cc(uint *param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *extraout_r2;
  undefined1 *extraout_r2_00;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  bool bVar15;
  byte local_58 [32];
  uint local_38 [2];
  undefined1 *local_30;
  uint local_2c [3];
  byte *pbVar7;
  
  uVar12 = param_1[4] & 0x80;
  puVar8 = (undefined1 *)0x0;
  local_2c[1] = 8;
  local_38[0] = 0;
  local_38[1] = 0;
  local_2c[0] = 8;
  puVar13 = (undefined1 *)param_1[6];
  if (uVar12 == 0) {
    pbVar5 = (byte *)*param_1;
  }
  else {
    uVar1 = 0;
    do {
      iVar10 = *param_1 + uVar1 * 4;
      local_58[uVar1] = (byte)*(undefined4 *)(iVar10 + -4);
      puVar8 = (undefined1 *)(uint)local_58[uVar1];
      uVar1 = uVar1 + 1;
      if (puVar8 != *(undefined1 **)(iVar10 + -4)) {
        return -1;
      }
    } while ((puVar8 != (undefined1 *)0x0) && (uVar1 < 0x20));
    local_58[0x1f] = 0;
    pbVar5 = local_58 + 1;
  }
  iVar10 = 0;
  puVar14 = (undefined1 *)0x0;
LAB_0001a874:
  pbVar6 = pbVar5;
  uVar1 = (uint)*pbVar6;
  bVar15 = uVar1 == 0x2a;
  pbVar5 = pbVar6;
  if (bVar15) {
    puVar8 = &stack0xffffffe0 + iVar10 * -4;
    uVar1 = 0;
    pbVar5 = pbVar6 + 1;
  }
  puVar2 = (undefined1 *)0x0;
  if (bVar15) {
    *(uint *)(puVar8 + -0xc) = uVar1;
  }
  while (puVar8 = (undefined1 *)(uint)*pbVar5, (*(byte *)(*DAT_0001ac70 + (int)puVar8 * 2) & 8) != 0
        ) {
    puVar11 = DAT_0001ac6c;
    if ((int)puVar2 <= (int)DAT_0001ac6c) {
      puVar11 = puVar8 + (int)puVar2 * 10;
    }
    pbVar5 = pbVar5 + 1;
    if ((int)puVar2 <= (int)DAT_0001ac6c) {
      puVar2 = puVar11 + -0x30;
    }
  }
  if (pbVar6[-1] == 0x25) {
    if (0 < (int)puVar2 && puVar8 == (undefined1 *)0x24) {
      if (puVar13 == (undefined1 *)0x0) {
        return -1;
      }
      if ((int)puVar13 < (int)puVar2) {
        puVar13 = puVar2;
      }
      local_30 = puVar2;
      pbVar5 = pbVar5 + 1;
LAB_0001a950:
      do {
        uVar1 = 1;
        pbVar7 = DAT_0001ac74;
        while( true ) {
          pbVar6 = pbVar7 + 1;
          puVar8 = (undefined1 *)(uint)*pbVar7;
          if ((undefined1 *)(uint)*pbVar5 == puVar8) break;
          uVar1 = uVar1 << 1;
          pbVar7 = pbVar6;
          if (*pbVar6 == 0) {
            uVar12 = uVar12 & ~((uVar12 & 10) >> 1);
            if (pbVar5[-1] != 0x25) goto LAB_0001a874;
            puVar2 = (undefined1 *)0x0;
            goto LAB_0001a998;
          }
        }
        uVar12 = uVar12 | uVar1;
        pbVar5 = pbVar5 + 1;
      } while( true );
    }
    if ((int)puVar13 < 1) {
      if ((pbVar5 <= pbVar6) || (*pbVar6 == 0x30)) {
        puVar13 = (undefined1 *)0x0;
        pbVar5 = pbVar6;
        goto LAB_0001a950;
      }
      puVar13 = (undefined1 *)0x0;
    }
    else if (puVar8 != (undefined1 *)0x6d) {
      return -1;
    }
  }
LAB_0001a998:
  if (*pbVar6 == 0x2a) {
    if (puVar13 == (undefined1 *)0x0) {
      if (pbVar6 + 1 != pbVar5) {
        return -1;
      }
    }
    else {
      if (*pbVar5 != 0x24) {
        return -1;
      }
      if ((int)puVar2 < 1) {
        return -1;
      }
      pbVar5 = pbVar5 + 1;
      local_38[-iVar10] = (uint)puVar2;
    }
    puVar2 = (undefined1 *)0x80000000;
  }
  pbVar6 = DAT_0001ac78;
  if (iVar10 != 0) goto LAB_0001aa14;
  puVar14 = puVar2;
  if (*pbVar5 == 0x2e) {
    iVar10 = -1;
    pbVar5 = pbVar5 + 1;
    goto LAB_0001a874;
  }
  puVar2 = (undefined1 *)0xffffffff;
LAB_0001aa14:
  do {
    if (*pbVar5 == *pbVar6) {
      pbVar5 = pbVar5 + 1;
      break;
    }
    pbVar6 = pbVar6 + 1;
  } while (*pbVar6 != 0);
  if (((int)pbVar6 - (int)DAT_0001ac78 < 2) && (*pbVar5 == *pbVar6)) {
    pbVar6 = pbVar6 + 9;
    pbVar5 = pbVar5 + 1;
  }
  uVar1 = (uint)pbVar6[9] << 8;
  pbVar6 = DAT_0001ac7c;
  if (*pbVar5 == 0) {
    return -1;
  }
  while (*pbVar6 != *pbVar5) {
    pbVar6 = pbVar6 + 1;
    if (*pbVar6 == 0) goto LAB_0001ab00;
  }
  uVar9 = (int)pbVar6 - (int)DAT_0001ac7c;
  if ((0x11 < (int)uVar9) && ((uVar1 & 0x400) != 0)) {
    uVar9 = uVar9 - 2;
  }
  param_1[8] = uVar9;
  pbVar6 = DAT_0001ac80;
  do {
    pbVar6 = pbVar6 + 1;
  } while ((int)(uint)*pbVar6 < (int)uVar9);
  iVar10 = ((int)pbVar6 - DAT_0001ac84) * 2;
  local_2c[2] = (uVar1 | (uint)*(byte *)(iVar10 + DAT_0001ac88) |
                         (int)((uint)*(byte *)(iVar10 + DAT_0001ac88 + 1) << 0x18) >> 0x10) &
                ((uint)*(byte *)(iVar10 + DAT_0001ac8c) |
                (int)((uint)*(byte *)(iVar10 + DAT_0001ac8c + 1) << 0x18) >> 0x10);
  pbVar6 = DAT_0001ac7c;
LAB_0001ab00:
  if ((uVar12 & 4) == 0) {
    uVar9 = 0x20;
  }
  else {
    uVar9 = 0x30;
  }
  param_1[3] = (uint)*pbVar5;
  param_1[1] = (uint)puVar2;
  param_1[2] = (uint)puVar14;
  param_1[5] = uVar9;
  param_1[4] = uVar12 & 0xfffffffb | uVar1 & 0xf00;
  param_1[7] = 1;
  if (*pbVar6 == 0) {
    if (*pbVar5 != 0x6d) {
      return -1;
    }
    param_1[8] = 0x14;
    param_1[7] = 0;
  }
  if ((int)puVar13 < 1) {
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    thunk_FUN_0001f8a0(param_1 + 10,local_2c + 2,param_1[7] << 2);
    puVar8 = extraout_r2_00;
    goto LAB_0001ac2c;
  }
  iVar10 = 0;
  do {
    if (iVar10 < 3) {
      *(char *)((int)param_1 + iVar10 + 0x24) = (char)local_38[iVar10];
      puVar8 = (undefined1 *)(uint)*(byte *)((int)param_1 + iVar10 + 0x24);
    }
    else {
      puVar8 = local_30 + iVar10 + -2;
    }
    if (((int)puVar13 < (int)puVar8) && (puVar13 = puVar8, 9 < (int)puVar8)) {
      return -1;
    }
    uVar12 = local_2c[iVar10];
    puVar14 = puVar8 + -1;
    if (uVar12 != 8) {
      if (param_1[(int)(puVar14 + 10)] != uVar12 && param_1[(int)(puVar14 + 10)] != 8) {
        iVar3 = FUN_0001a780();
        iVar4 = FUN_0001a780(uVar12);
        puVar8 = extraout_r2;
        if (iVar4 < iVar3) goto LAB_0001abfc;
      }
      puVar8 = (undefined1 *)local_2c[iVar10];
      param_1[(int)(puVar14 + 10)] = (uint)puVar8;
    }
LAB_0001abfc:
    iVar10 = iVar10 + 1;
    if ((int)(param_1[7] + 2) <= iVar10) {
LAB_0001ac2c:
      bVar15 = (param_1[4] & 0x80) != 0;
      if (bVar15) {
        puVar8 = (undefined1 *)(*param_1 + ((int)pbVar5 - (int)local_58) * 4);
      }
      else {
        *param_1 = (uint)(pbVar5 + 1);
      }
      param_1[6] = (uint)puVar13;
      if (bVar15) {
        *param_1 = (uint)puVar8;
        return param_1[7] + 2;
      }
      return param_1[7] + 2;
    }
  } while( true );
}

// ---- FUN_0001ac90 @ 0001ac90 ----

void FUN_0001ac90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0001acc0(param_1,param_2,&uStack_8,&uStack_8,&uStack_8);
  return;
}

// ---- FUN_0001acc0 @ 0001acc0 ----

void FUN_0001acc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined4 local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_3c;
  undefined4 local_34;
  undefined1 auStack_30 [24];
  
  local_64 = 0xfffffffe;
  local_68 = 0xa1;
  local_34 = 1;
  local_67 = 0;
  local_66 = 0;
  local_3c = 0;
  FUN_00019d58(auStack_30);
  local_48 = 0;
  local_60 = param_1;
  local_58 = param_1;
  local_5c = FUN_0001b390(param_1);
  local_5c = param_1 + local_5c;
  local_54 = local_5c;
  local_50 = local_5c;
  local_4c = param_1;
  FUN_0001e828(&local_68,param_2,param_3);
  return;
}

// ---- FUN_0001ad48 @ 0001ad48 ----

undefined4 FUN_0001ad48(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_3 + 0x34);
  if (iVar2 == 0) {
    (*DAT_0001add0)(auStack_28,DAT_0001adcc,param_3 + 0x38);
    (*DAT_0001add4)(param_3 + 0x38);
  }
  uVar1 = FUN_0001b100(param_1,param_2,param_3);
  if (iVar2 == 0) {
    (*DAT_0001add8)(auStack_28,1);
  }
  return uVar1;
}

// ---- FUN_0001addc @ 0001addc ----

void FUN_0001addc(void)

{
  code *pcVar1;
  code *pcVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  pcVar1 = DAT_0001aefc;
  (*DAT_0001aefc)(auStack_20,DAT_0001aef4,DAT_0001aef8);
  pcVar2 = DAT_0001af00;
  (*DAT_0001af00)(DAT_0001aef8);
  if ((*DAT_0001af04 == 1) && (0 < *DAT_0001af08)) {
    (*pcVar1)(auStack_30,DAT_0001aef4,DAT_0001af0c);
    (*pcVar2)(DAT_0001af0c);
    puVar5 = (ushort *)*DAT_0001af10;
    puVar3 = (ushort *)0x0;
    while (puVar6 = puVar3, puVar4 = puVar5, puVar4 != (ushort *)0x0) {
      puVar5 = *(ushort **)(puVar4 + 0x10);
      puVar3 = puVar4;
      if ((*puVar4 & DAT_0001af14) == 0x30) {
        if (puVar6 == (ushort *)0x0) {
          *DAT_0001af10 = puVar5;
        }
        else {
          *(ushort **)(puVar6 + 0x10) = puVar5;
        }
        puVar3 = puVar6;
        if ((*puVar4 & 0x2000) != 0) {
          FUN_0001c014(puVar4);
        }
      }
    }
    (*DAT_0001af18)(auStack_30,1);
    *DAT_0001af08 = 0;
  }
  *DAT_0001af04 = *DAT_0001af04 + -1;
  (*DAT_0001af18)(auStack_20,1);
  return;
}

// ---- FUN_0001af1c @ 0001af1c ----

uint * FUN_0001af1c(uint *param_1)

{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  uint *puVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined1 auStack_2c [16];
  
  pcVar1 = DAT_0001b0e8;
  bVar9 = param_1 == DAT_0001b0dc;
  if (bVar9) {
    param_1 = (uint *)0x0;
  }
  puVar4 = param_1;
  if ((bVar9) || (puVar4 = (uint *)0x100, param_1 == (uint *)0x0)) {
    (*DAT_0001b0e8)(auStack_2c,DAT_0001b0e4,DAT_0001b0e0);
    pcVar2 = DAT_0001b0ec;
    (*DAT_0001b0ec)(DAT_0001b0e0);
    *DAT_0001b0f0 = *DAT_0001b0f0 + 1;
    pcVar3 = DAT_0001b0f4;
    (*DAT_0001b0f4)(auStack_2c,1);
    (*pcVar1)(auStack_2c,DAT_0001b0e4,DAT_0001b0f8);
    (*pcVar2)(DAT_0001b0f8);
    puVar8 = (uint *)*DAT_0001b0dc;
    (*pcVar3)(auStack_2c,1);
    iVar5 = extraout_r1;
    puVar7 = param_1;
    for (; puVar8 != (uint *)0x0; puVar8 = (uint *)puVar8[8]) {
      if ((*puVar8 & 0x40) != 0) {
        if (*DAT_0001b0fc != 2) {
          (*DAT_0001b0e8)(auStack_2c,DAT_0001b0e4,puVar8 + 0xe);
          (*DAT_0001b0ec)(puVar8 + 0xe);
          iVar5 = extraout_r1_00;
        }
        if (((((uint)puVar4 | *puVar8) ^ 0x140) & 0x340) == 0) {
          uVar10 = FUN_00019e20(puVar8,iVar5);
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          if ((int)uVar10 == 0) {
            uVar6 = *puVar8;
            iVar5 = (int)uVar6 >> 8;
            puVar8[7] = puVar8[2];
            *(byte *)((int)puVar8 + 1) = (byte)(uVar6 >> 8);
            *(byte *)puVar8 = (byte)uVar6 & 0xbf;
          }
          else {
            puVar7 = (uint *)0xffffffff;
          }
        }
        if (*DAT_0001b0fc != 2) {
          puVar4 = (uint *)(*DAT_0001b0f4)(auStack_2c);
          return puVar4;
        }
      }
    }
    FUN_0001addc();
  }
  else {
    puVar7 = (uint *)((byte)*param_1 & 0x40);
    if (((byte)*param_1 & 0x40) != 0) {
      iVar5 = FUN_00019e20();
      if (iVar5 == 0) {
        *(byte *)((int)param_1 + 1) = (byte)((*param_1 & 0xffffffbf) >> 8);
        param_1[7] = param_1[2];
        *(byte *)param_1 = (byte)(*param_1 & 0xffffffbf);
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = (uint *)0xffffffff;
      }
    }
  }
  return puVar7;
}

// ---- FUN_0001b100 @ 0001b100 ----

char * FUN_0001b100(char *param_1,int param_2,byte *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      if (param_2 == 0) break;
      pcVar3 = *(char **)(param_3 + 0x10);
      if (pcVar3 < *(char **)(param_3 + 0x18)) {
        *pcVar4 = *pcVar3;
        cVar1 = *pcVar4;
        *(char **)(param_3 + 0x10) = pcVar3 + 1;
      }
      else {
        iVar2 = FUN_0001f764(param_3);
        if (iVar2 == -1) {
          if ((*param_3 & 8) != 0) {
            return (char *)0x0;
          }
          break;
        }
        *pcVar4 = (char)iVar2;
        cVar1 = *pcVar4;
      }
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\n');
    if (param_1 < pcVar4) {
      *pcVar4 = '\0';
      return param_1;
    }
  }
  return (char *)0x0;
}

// ---- FUN_0001b198 @ 0001b198 ----

int FUN_0001b198(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001b390();
  iVar2 = FUN_0001b1cc(param_1,1,iVar1,param_2);
  if (iVar2 != iVar1) {
    iVar2 = -1;
  }
  return iVar2;
}

// ---- FUN_0001b1cc @ 0001b1cc ----

undefined4 FUN_0001b1cc(undefined4 param_1,int param_2,uint param_3,byte *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if ((((*param_4 & 0xc0) == 0xc0) || (iVar1 = FUN_0001dc7c(param_4,0x80), iVar1 == 0)) &&
     (param_2 != 0 && param_3 != 0)) {
    uVar2 = FUN_00018998(0xffffffff,param_2);
    if (uVar2 < param_3) {
      param_4[1] = (byte)((uint)*(undefined4 *)param_4 >> 8);
      *param_4 = (byte)*(undefined4 *)param_4 | 8;
      puVar4 = (undefined4 *)FUN_00019744(param_1);
      uVar3 = 0;
      *puVar4 = 0x16;
    }
    else {
      uVar3 = FUN_0001db44(param_1,param_3 * param_2,param_4);
      uVar3 = FUN_00018998(uVar3,param_2);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

// ---- FUN_0001b280 @ 0001b280 ----

int FUN_0001b280(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar5;
  byte *pbVar4;
  
  if (-1 < param_3 + -1) {
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      bVar1 = *pbVar4;
      bVar2 = *param_2;
      bVar5 = param_1 + param_3 + -1 == pbVar3;
      if (pbVar3 <= param_1 + param_3 + -1) {
        bVar5 = (uint)bVar1 == (uint)bVar2;
      }
      pbVar4 = pbVar3;
      param_2 = param_2 + 1;
    } while (bVar5);
    return (uint)bVar1 - (uint)bVar2;
  }
  return 0;
}

// ---- thunk_FUN_0001f8a0 @ 0001b2b0 ----

undefined8 thunk_FUN_0001f8a0(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001fb7c;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001fb7c;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001fb7c;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001fc9c:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc9c;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001fb7c;
      }
      if (iVar9 < 0xc) {
LAB_0001fc30:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc30;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001fb7c;
    }
    if (iVar9 < 0xc) {
LAB_0001fd08:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fd08;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001fb7c:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001f93c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001f93c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001f93c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001fa60:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fa60;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001f93c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001f9f4:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001f9f4;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001f93c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001facc:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001facc;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001f93c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- thunk_FUN_0001f8a0 @ 0001b2c0 ----

undefined8 thunk_FUN_0001f8a0(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001fb7c;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001fb7c;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001fb7c;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001fc9c:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc9c;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001fb7c;
      }
      if (iVar9 < 0xc) {
LAB_0001fc30:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc30;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001fb7c;
    }
    if (iVar9 < 0xc) {
LAB_0001fd08:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fd08;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001fb7c:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001f93c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001f93c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001f93c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001fa60:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fa60;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001f93c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001f9f4:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001f9f4;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001f93c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001facc:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001facc;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001f93c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0001b2d0 @ 0001b2d0 ----

void FUN_0001b2d0(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_3;
  if (7 < param_3) {
    uVar1 = param_2 | param_2 << 8;
    uVar1 = uVar1 | uVar1 << 0x10;
    for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
      *(char *)param_1 = (char)param_2;
      param_3 = param_3 + -1;
    }
    for (; iVar2 = param_3, 7 < param_3; param_3 = param_3 + -0x20) {
      *param_1 = uVar1;
      param_1[1] = uVar1;
      iVar2 = param_3 + -8;
      if (iVar2 < 8) break;
      param_1[2] = uVar1;
      param_1[3] = uVar1;
      iVar2 = param_3 + -0x10;
      if (iVar2 < 8) break;
      param_1[4] = uVar1;
      param_1[5] = uVar1;
      puVar3 = param_1 + 6;
      iVar2 = param_3 + -0x18;
      if (7 < iVar2) {
        *puVar3 = uVar1;
        param_1[7] = uVar1;
        puVar3 = param_1 + 8;
      }
      if (param_3 + -0x20 < 0 != SBORROW4(iVar2,8)) break;
      param_1 = puVar3;
    }
  }
  if (iVar2 == 0) {
    return;
  }
  (*(code *)(&UNK_0001b34c + (7 - iVar2) * 4))();
  return;
}

// ---- FUN_0001b370 @ 0001b370 ----

int FUN_0001b370(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = (uint)*param_1;
    bVar1 = *param_2;
    bVar3 = uVar2 == 1;
    if (uVar2 != 0) {
      bVar3 = uVar2 == bVar1;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (bVar3);
  return uVar2 - bVar1;
}

// ---- FUN_0001b390 @ 0001b390 ----

int FUN_0001b390(uint param_1)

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

// ---- FUN_0001b3f0 @ 0001b3f0 ----

uint * FUN_0001b3f0(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  while (((uint)param_1 & 3) != 0) {
    uVar3 = *param_1;
    if ((byte)uVar3 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if ((byte)uVar3 == 0) {
      return (uint *)0x0;
    }
  }
  uVar3 = param_2 | param_2 << 8;
LAB_0001b428:
  do {
    puVar4 = param_1;
    uVar1 = *puVar4;
    uVar2 = uVar1 ^ (uVar3 | uVar3 << 0x10);
    param_1 = puVar4 + 1;
    if (((uVar1 + DAT_0001b4f0 ^ ~uVar1) & DAT_0001b4f4) == 0) {
      if (((uVar2 + DAT_0001b4f0 ^ ~uVar2) & DAT_0001b4f4) == 0) goto LAB_0001b428;
    }
    if ((byte)*puVar4 == param_2) {
      return puVar4;
    }
    if ((byte)*puVar4 == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 1) == param_2) {
      return (uint *)((int)puVar4 + 1);
    }
    if (*(byte *)((int)puVar4 + 1) == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 2) == param_2) {
      return (uint *)((int)puVar4 + 2);
    }
    if (*(byte *)((int)puVar4 + 2) == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar4 + 3) == param_2) {
      return (uint *)((int)puVar4 + 3);
    }
    if (*(byte *)((int)puVar4 + 3) == 0) {
      return (uint *)0x0;
    }
  } while( true );
}

// ---- FUN_0001b4f8 @ 0001b4f8 ----

int FUN_0001b4f8(byte *param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if (param_3 < 4) {
    uVar1 = 0;
    uVar4 = uVar1;
  }
  else {
    uVar3 = param_3 >> 2;
    pbVar5 = param_1;
    do {
      uVar1 = (uint)*pbVar5;
      uVar4 = (uint)*param_2;
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_0001b524;
      uVar4 = (uint)pbVar5[1];
      param_1 = pbVar5 + 4;
      uVar1 = uVar4 - param_2[1];
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      if (uVar4 == 0) {
        uVar1 = uVar1 | 1;
      }
      if (uVar1 != 0) {
        return uVar4 - param_2[1];
      }
      uVar4 = (uint)pbVar5[2];
      uVar1 = uVar4 - param_2[2];
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      if (uVar4 == 0) {
        uVar1 = uVar1 | 1;
      }
      if (uVar1 != 0) {
        return uVar4 - param_2[2];
      }
      uVar1 = (uint)pbVar5[3];
      uVar4 = (uint)param_2[3];
      param_2 = param_2 + 4;
      uVar2 = uVar1 - uVar4;
      if (uVar2 != 0) {
        uVar2 = 1;
      }
      if (uVar1 == 0) {
        uVar2 = uVar2 | 1;
      }
      if (uVar2 != 0) goto LAB_0001b524;
      uVar3 = uVar3 - 1;
      pbVar5 = param_1;
    } while (uVar3 != 0);
    param_3 = param_3 & 3;
  }
  while( true ) {
    bVar6 = param_3 == 0;
    param_3 = param_3 - 1;
    if (bVar6) {
      return uVar1 - uVar4;
    }
    uVar1 = (uint)*param_1;
    uVar4 = (uint)*param_2;
    uVar3 = uVar1 - uVar4;
    if (uVar3 != 0) {
      uVar3 = 1;
    }
    if (uVar1 == 0) {
      uVar3 = uVar3 | 1;
    }
    if (uVar3 != 0) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
LAB_0001b524:
  return uVar1 - uVar4;
}

// ---- FUN_0001b61c @ 0001b61c ----

int FUN_0001b61c(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar5 = (int *)((int)param_1 + param_2);
  piVar2 = param_1;
  if (CARRY4((uint)param_1,param_2)) {
    piVar5 = (int *)0xffffffff;
  }
  for (; piVar1 = piVar2, ((uint)piVar2 & 3) != 0; piVar2 = (int *)((int)piVar2 + 1)) {
    if ((char)*piVar2 == '\0') {
      if (piVar2 < piVar5) {
        iVar4 = (int)piVar2 - (int)param_1;
      }
      else {
        iVar4 = (int)piVar5 - (int)param_1;
      }
      return iVar4;
    }
  }
  while (piVar6 = piVar1, piVar3 = piVar2, piVar6 < piVar5) {
    piVar2 = piVar5;
    piVar1 = piVar6 + 1;
    if (((*piVar6 + DAT_0001b6f4 & DAT_0001b6f8) != 0) &&
       ((((piVar3 = piVar6, (char)*piVar6 == '\0' ||
          (piVar3 = (int *)((int)piVar6 + 1), *(char *)((int)piVar6 + 1) == '\0')) ||
         (piVar3 = (int *)((int)piVar6 + 2), *(char *)((int)piVar6 + 2) == '\0')) ||
        (piVar3 = (int *)((int)piVar6 + 3), *(char *)((int)piVar6 + 3) == '\0')))) break;
  }
  if (piVar3 < piVar5) {
    iVar4 = (int)piVar3 - (int)param_1;
  }
  else {
    iVar4 = (int)piVar5 - (int)param_1;
  }
  return iVar4;
}

// ---- FUN_0001b6fc @ 0001b6fc ----

int FUN_0001b6fc(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar1 = FUN_0001b3f0(param_1,0);
    return iVar1;
  }
  iVar1 = 0;
  while (iVar2 = FUN_0001b3f0(param_1,param_2), iVar2 != 0) {
    param_1 = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}

// ---- FUN_0001b740 @ 0001b740 ----

char * FUN_0001b740(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    return param_1;
  }
  pcVar2 = param_1 + -1;
  do {
    pcVar5 = pcVar2;
    pcVar2 = pcVar5 + 1;
    if (*pcVar2 == '\0') {
      return (char *)0x0;
    }
  } while (*pcVar2 != cVar1);
  if (param_2[1] == '\0') {
    return pcVar2;
  }
  cVar4 = pcVar5[2];
  pcVar5 = pcVar5 + 2;
  do {
    if (cVar4 == param_2[1]) {
      cVar4 = param_2[2];
      pcVar3 = pcVar5 + -1;
      bVar7 = pcVar5[1] == cVar4;
      pcVar6 = param_2 + 2;
      pcVar2 = pcVar5;
      while (bVar7) {
        if (cVar4 == '\0') {
          return pcVar3;
        }
        cVar4 = pcVar6[1];
        if (pcVar2[2] != cVar4) break;
        if (cVar4 == '\0') {
          return pcVar3;
        }
        cVar4 = pcVar6[2];
        bVar7 = pcVar2[3] == cVar4;
        pcVar6 = pcVar6 + 2;
        pcVar2 = pcVar2 + 2;
      }
      if (cVar4 == '\0') {
        return pcVar3;
      }
      cVar4 = *pcVar5;
    }
    while (pcVar2 = pcVar5, cVar4 != cVar1) {
      if (cVar4 == '\0') {
        return (char *)0x0;
      }
      pcVar2 = pcVar5 + 1;
      if (*pcVar2 == cVar1) break;
      if (*pcVar2 == '\0') {
        return (char *)0x0;
      }
      pcVar5 = pcVar5 + 2;
      cVar4 = *pcVar5;
    }
    pcVar5 = pcVar2 + 1;
    cVar4 = *pcVar5;
  } while( true );
}

// ---- FUN_0001b838 @ 0001b838 ----

int FUN_0001b838(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    param_1 = *param_3;
  }
  iVar1 = FUN_00020004(param_1);
  iVar3 = param_1 + iVar1;
  if (*(char *)(param_1 + iVar1) == '\0') {
    *param_3 = iVar3;
    iVar3 = 0;
  }
  else {
    puVar2 = (undefined1 *)FUN_0001b9d8(iVar3,param_2);
    if (puVar2 == (undefined1 *)0x0) {
      iVar1 = FUN_0001ff30(iVar3,0);
      *param_3 = iVar1;
    }
    else {
      *puVar2 = 0;
      *param_3 = (int)(puVar2 + 1);
    }
  }
  return iVar3;
}

// ---- FUN_0001b8ac @ 0001b8ac ----

undefined4 FUN_0001b8ac(undefined4 param_1,undefined4 param_2)

{
  FUN_0001b8c0();
  return param_2;
}

// ---- FUN_0001b8c0 @ 0001b8c0 ----

int FUN_0001b8c0(uint param_1,int param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined1 uStack_19;
  
  uVar2 = param_1;
  pcVar6 = DAT_0001b9a0;
  if (param_1 < 0x7d) {
    while (cVar1 = *pcVar6, uVar2 != 0) {
      pcVar6 = pcVar6 + 1;
      if (cVar1 == '\0') {
        uVar2 = uVar2 - 1;
      }
    }
    if (cVar1 != '\0') {
      iVar3 = 0;
      goto LAB_0001b940;
    }
  }
  iVar3 = FUN_0001de24(&uStack_19,param_1,(int)param_1 >> 0x1f,0xfffffff6,0);
  pcVar6 = (char *)(iVar3 + -0xe);
  thunk_FUN_0001f8a0(pcVar6,DAT_0001b9a4,0xe);
  iVar3 = 0x16;
LAB_0001b940:
  iVar4 = FUN_0001b390(pcVar6);
  if (param_2 == 0) {
    param_3 = 0;
  }
  uVar2 = iVar4 + 1U;
  if (param_3 < iVar4 + 1U) {
    iVar3 = 0x22;
    uVar2 = param_3;
  }
  if (uVar2 != 0) {
    thunk_FUN_0001f8a0(param_2,pcVar6,uVar2);
    *(undefined1 *)(param_2 + uVar2 + -1) = 0;
  }
  if (iVar3 != 0) {
    piVar5 = (int *)FUN_00019744();
    *piVar5 = iVar3;
  }
  return iVar3;
}

// ---- FUN_0001b9a8 @ 0001b9a8 ----

int FUN_0001b9a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001b390();
  iVar2 = FUN_0001be68(iVar1 + 1);
  if (iVar2 != 0) {
    thunk_FUN_0001f8a0(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}

// ---- FUN_0001b9d8 @ 0001b9d8 ----

char * FUN_0001b9d8(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  do {
    pcVar2 = param_2;
    if (*param_1 == '\0') {
      return (char *)0x0;
    }
    while( true ) {
      cVar1 = *pcVar2;
      if (cVar1 == '\0') break;
      pcVar2 = pcVar2 + 1;
      if (cVar1 == *param_1) {
        return param_1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}

// ---- FUN_0001ba18 @ 0001ba18 ----

void FUN_0001ba18(undefined4 param_1,undefined4 param_2)

{
  FUN_0001b838(param_1,param_2,DAT_0001ba20);
  return;
}

// ---- FUN_0001ba24 @ 0001ba24 ----

int FUN_0001ba24(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_40 [60];
  
  uVar1 = FUN_0001ba44(param_1,auStack_40);
  iVar2 = 1 - uVar1;
  if (1 < uVar1) {
    iVar2 = 0;
  }
  return iVar2;
}

// ---- FUN_0001ba44 @ 0001ba44 ----

int FUN_0001ba44(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 auStack_27 [19];
  
  iVar1 = FUN_00018dd0(param_1,DAT_0001baac,&local_38);
  if (iVar1 == 0) {
    *param_2 = local_38;
    param_2[1] = uStack_34;
    param_2[2] = uStack_30;
    param_2[3] = local_2c;
    *(undefined1 *)(param_2 + 4) = local_28;
    uVar2 = FUN_0001fe2c((int)param_2 + 0x11,auStack_27,0x13);
    FUN_0001b2d0(uVar2,0,0xd);
  }
  return iVar1;
}

// ---- FUN_0001bab0 @ 0001bab0 ----

undefined4 FUN_0001bab0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  iVar1 = FUN_00020054(param_1,&local_8);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = local_8;
  }
  return uVar2;
}

// ---- FUN_0001bad4 @ 0001bad4 ----

uint FUN_0001bad4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90011d);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bb00 @ 0001bb00 ----

uint FUN_0001bb00(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90011a);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bb2c @ 0001bb2c ----

uint FUN_0001bb2c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90011b);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bb58 @ 0001bb58 ----

uint FUN_0001bb58(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90011e);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bb84 @ 0001bb84 ----

uint FUN_0001bb84(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900127);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bbb4 @ 0001bbb4 ----

uint FUN_0001bbb4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90011c);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bbe0 @ 0001bbe0 ----

uint FUN_0001bbe0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900123);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bc0c @ 0001bc0c ----

uint FUN_0001bc0c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900124);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bc40 @ 0001bc40 ----

uint FUN_0001bc40(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900121);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bc6c @ 0001bc6c ----

uint FUN_0001bc6c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900122);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bca0 @ 0001bca0 ----

uint FUN_0001bca0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900126);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bcd0 @ 0001bcd0 ----

uint FUN_0001bcd0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x900119);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001bcfc @ 0001bcfc ----

undefined4 FUN_0001bcfc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((0 < param_2) && (param_2 < 0x41)) {
    uVar1 = FUN_0001be20();
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_00019744();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_0001bd2c @ 0001bd2c ----

undefined4 FUN_0001bd2c(undefined4 param_1)

{
  FUN_0001b2d0(param_1,0,0x80);
  return 0;
}

// ---- FUN_0001bd44 @ 0001bd44 ----
undefined4 FUN_0001bd44(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  undefined4 local_124 [35];
  int local_98;
  undefined4 auStack_94 [32];
  undefined4 local_14;
  
  bVar3 = param_2 + 1 < 0;
  bVar4 = param_2 == -1;
  if (!bVar4) {
    bVar3 = param_1 < 0;
  }
  if (((bVar4 || param_1 == 0) || bVar3 != (bVar4 && SCARRY4(param_2,1))) || (0x40 < param_1)) {
    puVar2 = (undefined4 *)FUN_00019744();
    *puVar2 = 0x16;
  }
  else {
    iVar1 = 0x20;
    local_98 = param_2;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      auStack_94[iVar1] = 0;
    }
    iVar1 = FUN_0001be20(auStack_94,param_1);
    if (-1 < iVar1) {
      iVar1 = FUN_0001bdfc(DAT_0001bdf8,param_1);
      if (iVar1 == 0) {
        local_14 = 0x10000000;
      }
      else {
        local_14 = 0;
      }
      iVar1 = FUN_0001d410(param_1,&local_98,local_124);
      if (-1 < iVar1) {
        return local_124[0];
      }
    }
  }
  return 0xffffffff;
}

// ---- FUN_0001bdfc @ 0001bdfc ----

bool FUN_0001bdfc(int param_1,int param_2)

{
  return (*(uint *)(param_1 + (param_2 - 1U >> 5) * 4) & 1 << (param_2 - 1U & 0x1f)) != 0;
}

// ---- FUN_0001be20 @ 0001be20 ----

undefined4 FUN_0001be20(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 - 1U >> 5;
  *(uint *)(param_1 + uVar1 * 4) = *(uint *)(param_1 + uVar1 * 4) | 1 << (param_2 - 1U & 0x1f);
  return 0;
}

// ---- FUN_0001be68 @ 0001be68 ----

uint * FUN_0001be68(uint param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint local_14;
  
  pcVar1 = DAT_0001bfa8;
  if (param_1 == 0) {
    param_1 = 1;
  }
  else if (0xfffffff8 < param_1) goto LAB_0001bf88;
  local_14 = param_1 + 4;
  (*DAT_0001bfa8)(DAT_0001bfa4);
  puVar2 = (uint *)FUN_0001c21c(DAT_0001bfac,&local_14);
  (*DAT_0001bfb0)(DAT_0001bfa4);
  if (puVar2 == (uint *)0x0) {
    uVar5 = *DAT_0001bfb4;
    if (uVar5 <= local_14) {
      uVar5 = (local_14 + uVar5) - 1 & -uVar5;
    }
    (*pcVar1)(DAT_0001bfb8);
    uVar3 = FUN_0001d8d8(uVar5);
    if (uVar3 == 0xffffffff) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = uVar3 + 3 & 0xfffffffc;
      if (uVar3 != uVar6) {
        FUN_0001d8d8(uVar6 - uVar3);
      }
    }
    pcVar1 = DAT_0001bfb0;
    (*DAT_0001bfb0)(DAT_0001bfb8);
    if (uVar6 == 0xffffffff) goto LAB_0001bf88;
    (*DAT_0001bfa8)(DAT_0001bfa4);
    FUN_0001c370(DAT_0001bfac,uVar6,uVar5);
    puVar2 = (uint *)FUN_0001c21c(DAT_0001bfac,&local_14);
    (*pcVar1)(DAT_0001bfa4);
    if (puVar2 == (uint *)0x0) goto LAB_0001bf88;
  }
  *puVar2 = local_14;
  if (puVar2 + 1 != (uint *)0x0) {
    return puVar2 + 1;
  }
LAB_0001bf88:
  puVar4 = (undefined4 *)FUN_00019744();
  *puVar4 = 0xc;
  return (uint *)0x0;
}

// ---- FUN_0001bfbc @ 0001bfbc ----

int FUN_0001bfbc(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1 * param_2;
  if ((param_1 != 0) && (iVar1 = FUN_00018998(iVar3), param_2 != iVar1)) {
    puVar2 = (undefined4 *)FUN_00019744();
    *puVar2 = 0xc;
    return 0;
  }
  iVar1 = FUN_0001be68(iVar3);
  if (iVar1 != 0) {
    FUN_0001b2d0(iVar1,0,iVar3);
  }
  return iVar1;
}

// ---- FUN_0001c014 @ 0001c014 ----

void FUN_0001c014(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint uVar6;
  
  pcVar2 = DAT_0001c0f0;
  puVar1 = DAT_0001c0ec;
  if (param_1 != 0) {
    uVar5 = *(undefined4 *)(param_1 + -4);
    (*DAT_0001c0f0)(DAT_0001c0f4);
    puVar3 = (uint *)FUN_0001c370(puVar1,param_1 + -4,uVar5);
    uVar6 = *puVar3;
    uVar5 = DAT_0001c0f4;
    if ((uint)(*DAT_0001c0f8 << 3) <= uVar6) {
      (*pcVar2)(DAT_0001c0fc);
      puVar4 = (uint *)FUN_0001d8d8(0);
      if (puVar3 + 3 == puVar4) {
        if (puVar3[1] != 0) {
          *(uint *)(puVar3[1] + 8) = puVar3[2];
        }
        if (puVar3[2] == 0) {
          *puVar1 = puVar3[1];
        }
        else {
          *(uint *)(puVar3[2] + 4) = puVar3[1];
        }
        (*DAT_0001c100)(DAT_0001c0f4);
        FUN_0001d8d8((int)puVar3 + ((0xc - uVar6) - (int)(puVar3 + 3)));
        uVar5 = DAT_0001c0fc;
      }
      else {
        (*DAT_0001c100)(DAT_0001c0fc);
        uVar5 = DAT_0001c0f4;
      }
    }
    FUN_0001d124(uVar5);
    return;
  }
  return;
}

// ---- FUN_0001c104 @ 0001c104 ----

int FUN_0001c104(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 == 0) {
    FUN_0001c014();
  }
  else if (param_1 != 0) {
    uVar3 = param_2 + 7U & 0xfffffffc;
    uVar4 = *(uint *)(param_1 + -4);
    if (uVar3 < 0xc) {
      uVar3 = 0xc;
    }
    iVar1 = param_1;
    if (uVar4 < uVar3) {
      (*DAT_0001c20c)(DAT_0001c210);
      iVar2 = FUN_0001c2b0(DAT_0001c214,param_1 + -4 + uVar4,uVar3 - uVar4);
      (*DAT_0001c218)(DAT_0001c210);
      if (iVar2 == 0) {
        iVar1 = FUN_0001be68(uVar3 - 4);
        if (iVar1 != 0) {
          thunk_FUN_0001f8a0(iVar1,param_1,uVar4 - 4);
          FUN_0001c014(param_1);
        }
      }
      else {
        *(uint *)(param_1 + -4) = uVar4 + iVar2;
      }
    }
    else if (uVar3 + 0x1c <= uVar4) {
      (*DAT_0001c20c)(DAT_0001c210);
      FUN_0001c370(DAT_0001c214,param_1 + -4 + uVar3,uVar4 - uVar3);
      (*DAT_0001c218)(DAT_0001c210);
      *(uint *)(param_1 + -4) = uVar3;
    }
    return iVar1;
  }
  iVar1 = FUN_0001be68(param_2);
  return iVar1;
}

// ---- FUN_0001c21c @ 0001c21c ----

int FUN_0001c21c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2 + 3 & 0xfffffffc;
  puVar1 = (uint *)*param_1;
  if (uVar2 < 0xc) {
    uVar2 = 0xc;
  }
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    uVar3 = *puVar1;
    if (uVar2 <= uVar3) break;
    puVar1 = (uint *)puVar1[1];
  }
  if (uVar3 < uVar2 + 0x2c) {
    if (puVar1[1] != 0) {
      *(uint *)(puVar1[1] + 8) = puVar1[2];
    }
    uVar2 = uVar3;
    if (puVar1[2] == 0) {
      *param_1 = puVar1[1];
    }
    else {
      *(uint *)(puVar1[2] + 4) = puVar1[1];
    }
  }
  else {
    *puVar1 = uVar3 - uVar2;
  }
  *param_2 = uVar2;
  return (int)puVar1 + (0xc - uVar3);
}

// ---- FUN_0001c2b0 @ 0001c2b0 ----

uint FUN_0001c2b0(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar3 = (uint *)*param_1;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    uVar1 = *puVar3;
    uVar2 = (int)puVar3 + (0xc - uVar1);
    if (uVar2 <= param_2) break;
    puVar3 = (uint *)puVar3[1];
  }
  if (uVar2 != param_2) {
    return 0;
  }
  uVar2 = param_3 + 3U & 0xfffffffc;
  if (uVar1 < uVar2) {
    return 0;
  }
  if (uVar2 + 0x2c <= uVar1) {
    *puVar3 = uVar1 - uVar2;
    return uVar2;
  }
  if (puVar3[1] != 0) {
    *(uint *)(puVar3[1] + 8) = puVar3[2];
  }
  if (puVar3[2] == 0) {
    *param_1 = puVar3[1];
  }
  else {
    *(uint *)(puVar3[2] + 4) = puVar3[1];
  }
  return uVar1;
}

// ---- FUN_0001c33c @ 0001c33c ----

void FUN_0001c33c(int *param_1,int param_2,int param_3,int param_4)

{
  *(int *)(param_2 + 4) = param_4;
  *(int *)(param_2 + 8) = param_3;
  if (param_3 == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_3 + 4) = param_2;
  }
  if (param_4 != 0) {
    *(int *)(param_4 + 8) = param_2;
  }
  return;
}

// ---- FUN_0001c35c @ 0001c35c ----

void FUN_0001c35c(int *param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_3 + 4) = param_2;
  }
  *(int *)(param_2 + 8) = param_3;
  return;
}

// ---- FUN_0001c370 @ 0001c370 ----

int * FUN_0001c370(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = (int)param_2 + param_3;
  piVar3 = (int *)*param_1;
  piVar4 = (int *)0x0;
  do {
    piVar2 = piVar3;
    if (piVar2 == (int *)0x0) {
LAB_0001c444:
      *(int *)(uVar6 - 0xc) = param_3;
      FUN_0001c33c(param_1,(int *)(uVar6 - 0xc),piVar4,piVar2);
      return (int *)(uVar6 - 0xc);
    }
    if (param_2 <= piVar2 + 3) {
      uVar1 = (int)piVar2 + (0xc - *piVar2);
      if (uVar1 <= uVar6) {
        iVar5 = *piVar2 + param_3;
        if (uVar1 == uVar6) {
          if ((piVar4 != (int *)0x0) && (param_2 == piVar4 + 3)) {
            iVar5 = iVar5 + *piVar4;
            FUN_0001c35c(param_1,piVar2,piVar4[2]);
          }
        }
        else {
          piVar3 = (int *)piVar2[1];
          if ((piVar3 == (int *)0x0) || (uVar6 != (int)piVar3 + (0xc - *piVar3))) {
            piVar2 = (int *)((int)piVar2 + param_3);
            FUN_0001c33c(param_1,piVar2,piVar4,piVar3);
          }
          else {
            iVar5 = iVar5 + *piVar3;
            FUN_0001c35c(param_1,piVar3,piVar4);
            piVar2 = piVar3;
          }
        }
        *piVar2 = iVar5;
        return piVar2;
      }
      goto LAB_0001c444;
    }
    piVar3 = (int *)piVar2[1];
    piVar4 = piVar2;
  } while( true );
}

// ---- FUN_0001c464 @ 0001c464 ----

void FUN_0001c464(void)

{
  int iVar1;
  int *extraout_r12;
  int *piVar2;
  undefined4 local_10c;
  undefined4 auStack_108 [32];
  undefined4 local_88;
  undefined4 auStack_80 [32];
  
  (*DAT_0001c5a0)(DAT_0001c59c);
  iVar1 = 0x20;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    auStack_80[iVar1] = 0;
  }
  iVar1 = FUN_0001be20(auStack_80,6);
  if (iVar1 == 0) {
    FUN_00018fec(1,auStack_80,0);
  }
  if (*DAT_0001c5a4 != 0) goto LAB_0001c4fc;
  *DAT_0001c5a4 = 1;
  while( true ) {
    (*DAT_0001c5a8)(DAT_0001c59c);
    FUN_00020140(6);
    (*DAT_0001c5a0)(DAT_0001c59c);
LAB_0001c4fc:
    if (*DAT_0001c5a4 != 1) break;
    *DAT_0001c5a4 = 2;
    FUN_0001b2d0(&local_10c,0,0x8c);
    iVar1 = 0x20;
    local_10c = 0;
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      auStack_108[iVar1] = 0xffffffff;
    }
    local_88 = 0;
    FUN_0001d410(6,&local_10c,0);
  }
  piVar2 = DAT_0001c5a4;
  if (*DAT_0001c5a4 == 2) {
    *DAT_0001c5a4 = 3;
    FUN_0001c464();
    piVar2 = extraout_r12;
  }
  if (*piVar2 == 3) {
    *piVar2 = 4;
    FUN_0001d528(0x7f);
  }
  do {
    FUN_0001c464();
  } while( true );
}

// ---- thunk_FUN_0001c5b0 @ 0001c5ac ----

undefined4 thunk_FUN_0001c5b0(void)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  undefined4 uStack_10;
  
  uVar1 = DAT_0001c614;
  (*DAT_0001c61c)(auStack_20,DAT_0001c618,DAT_0001c614);
  (*DAT_0001c620)(uVar1);
  FUN_0001c88c(DAT_0001c624,&uStack_10);
  (*DAT_0001c628)(auStack_20,1);
  return uStack_10;
}

// ---- FUN_0001c5b0 @ 0001c5b0 ----

undefined4 FUN_0001c5b0(void)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  undefined4 local_10;
  
  uVar1 = DAT_0001c614;
  (*DAT_0001c61c)(auStack_20,DAT_0001c618,DAT_0001c614);
  (*DAT_0001c620)(uVar1);
  FUN_0001c88c(DAT_0001c624,&local_10);
  (*DAT_0001c628)(auStack_20,1);
  return local_10;
}

// ---- FUN_0001c6b8 @ 0001c6b8 ----

int FUN_0001c6b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  uVar1 = DAT_0001c738;
  (*DAT_0001c740)(auStack_28,DAT_0001c73c,DAT_0001c738);
  (*DAT_0001c744)(uVar1);
  iVar2 = *(int *)(DAT_0001c748 + 8);
  FUN_0001c9e8(param_1,param_2,param_3);
  (*DAT_0001c74c)(auStack_28,1);
  return iVar2 + -4;
}

// ---- FUN_0001c750 @ 0001c750 ----

void FUN_0001c750(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [16];
  
  uVar1 = DAT_0001c7b4;
  (*DAT_0001c7bc)(auStack_20,DAT_0001c7b8,DAT_0001c7b4);
  (*DAT_0001c7c0)(uVar1);
  FUN_0001c91c(param_1,DAT_0001c7c4);
  (*DAT_0001c7c8)(auStack_20,1);
  return;
}

// ---- FUN_0001c88c @ 0001c88c ----

undefined4 FUN_0001c88c(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar6 = (uint *)param_1[2];
  if (param_1[3] == 0) {
    uVar3 = *puVar6 * DAT_0001c918 + 0x3039 & 0x7fffffff;
    *puVar6 = uVar3;
    *param_2 = uVar3;
  }
  else {
    puVar1 = (uint *)*param_1;
    puVar4 = (uint *)((int *)param_1[1] + 1);
    uVar3 = *puVar1 + *(int *)param_1[1];
    puVar2 = puVar1 + 1;
    *puVar1 = uVar3;
    puVar5 = (uint *)param_1[6];
    *param_2 = uVar3 >> 1;
    puVar1 = puVar6;
    if ((puVar2 < puVar5) && (puVar1 = puVar2, puVar5 <= puVar4)) {
      puVar4 = puVar6;
    }
    *param_1 = (uint)puVar1;
    param_1[1] = (uint)puVar4;
  }
  return 0;
}

// ---- FUN_0001c91c @ 0001c91c ----

undefined4 FUN_0001c91c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined1 auStack_24 [4];
  
  uVar4 = param_2[3];
  if (uVar4 < 5) {
    piVar5 = (int *)param_2[2];
    if (param_1 == 0) {
      param_1 = 1;
    }
    *piVar5 = param_1;
    if (uVar4 != 0) {
      iVar7 = param_2[4];
      iVar6 = 1;
      piVar8 = piVar5;
      while (iVar6 < iVar7) {
        iVar2 = FUN_00018b74(param_1,DAT_0001c9e0);
        iVar2 = iVar2 * DAT_0001c9dc;
        iVar3 = FUN_00020b80(param_1,DAT_0001c9e0);
        param_1 = iVar2 - iVar3 * DAT_0001c9e4;
        if (param_1 < 0) {
          param_1 = param_1 + 0x7fffffff;
        }
        piVar8 = piVar8 + 1;
        *piVar8 = param_1;
        iVar6 = iVar6 + 1;
      }
      iVar7 = iVar7 * 10;
      *param_2 = piVar5 + param_2[5];
      param_2[1] = piVar5;
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        FUN_0001c88c(param_2,auStack_24);
      }
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0001c9e8 @ 0001c9e8 ----

undefined4 FUN_0001c9e8(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r3;
  int iVar4;
  int *piVar5;
  
  if (param_3 < 0x80) {
    if (param_3 < 0x20) {
      if (param_3 < 8) {
        puVar1 = (undefined4 *)FUN_00019744();
        *puVar1 = 0x16;
        puVar1 = (undefined4 *)FUN_00019744();
        *puVar1 = 0x16;
        return 0xffffffff;
      }
      iVar4 = 0;
    }
    else if (param_3 < 0x40) {
      iVar4 = 1;
    }
    else {
      iVar4 = 2;
    }
  }
  else if (param_3 < 0x100) {
    iVar4 = 3;
  }
  else {
    iVar4 = 4;
  }
  iVar2 = *(int *)(DAT_0001caac + iVar4 * 4 + 0x14);
  uVar3 = *(undefined4 *)(DAT_0001caac + iVar4 * 4);
  piVar5 = param_2 + 1;
  *(int **)(param_4 + 0x18) = piVar5 + iVar2;
  *(undefined4 *)(param_4 + 0x14) = uVar3;
  *(int *)(param_4 + 0x10) = iVar2;
  *(int *)(param_4 + 0xc) = iVar4;
  *(int **)(param_4 + 8) = piVar5;
  FUN_0001c91c(param_1,param_4);
  iVar2 = extraout_r3;
  if (iVar4 != 0) {
    iVar2 = (*(int *)(param_4 + 4) - (int)piVar5 >> 2) * 5 + iVar4;
  }
  *param_2 = 0;
  if (iVar4 != 0) {
    *param_2 = iVar2;
  }
  return 0;
}

// ---- FUN_0001cab0 @ 0001cab0 ----

void FUN_0001cab0(undefined4 param_1)

{
  FUN_0001cabc(param_1,0,10);
  return;
}

// ---- FUN_0001cabc @ 0001cabc ----

uint FUN_0001cabc(byte *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  byte *pbVar9;
  
  pbVar9 = param_1;
  while( true ) {
    uVar6 = (uint)*pbVar9;
    bVar5 = *(byte *)(*DAT_0001cc58 + uVar6 * 2);
    bVar7 = bVar5 & 0x20;
    if ((bVar5 & 0x20) == 0) break;
    pbVar9 = pbVar9 + 1;
  }
  if (uVar6 != 0x2b) {
    if (uVar6 != 0x2d) goto LAB_0001cb1c;
    bVar7 = 1;
  }
  pbVar9 = pbVar9 + 1;
LAB_0001cb1c:
  if ((param_3 & 0xffffffef) == 0) {
    uVar6 = param_3 + 10;
    pbVar8 = pbVar9;
    if (*pbVar9 == 0x30) {
      param_1 = pbVar9 + 1;
      uVar6 = param_3 + 8;
      pbVar8 = param_1;
      if ((*param_1 | 0x20) == 0x78) {
        uVar6 = uVar6 * 2;
        pbVar8 = pbVar9 + 2;
      }
    }
    pbVar9 = pbVar8;
    param_3 = uVar6;
    if (0xf < (int)uVar6) {
      param_3 = 0x10;
    }
  }
  if (param_3 - 2 < 0x23) {
    uVar1 = FUN_00018aa8(0xffffffff,param_3);
    uVar2 = FUN_00018998(0xffffffff,param_3);
    uVar6 = 0;
    while( true ) {
      uVar4 = (uint)(byte)(*pbVar9 - 0x30);
      bVar5 = *pbVar9 | 0x20;
      if (9 < uVar4) {
        uVar4 = 0x28;
        if (0x60 < bVar5) {
          uVar4 = (uint)(byte)(bVar5 + 0xa9);
        }
      }
      pbVar9 = pbVar9 + 1;
      if ((int)param_3 <= (int)uVar4) break;
      param_1 = pbVar9;
      if ((uVar2 < uVar6) || ((uVar1 & 0xff) < uVar4 && uVar6 == uVar2)) {
        puVar3 = (undefined4 *)FUN_00019744();
        bVar7 = bVar7 & 1;
        uVar6 = 0xffffffff;
        *puVar3 = 0x22;
      }
      else {
        uVar6 = param_3 * uVar6 + uVar4;
      }
    }
  }
  else {
    uVar6 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  if (bVar7 == 0) {
    uVar1 = 0x7fffffff;
  }
  else {
    uVar1 = 0x80000000;
  }
  if (uVar1 < uVar6) {
    puVar3 = (undefined4 *)FUN_00019744();
    *puVar3 = 0x22;
    uVar6 = uVar1;
  }
  if (bVar7 != 0) {
    uVar6 = -uVar6;
  }
  return uVar6;
}

// ---- FUN_0001cc5c @ 0001cc5c ----

void FUN_0001cc5c(void)

{
  FUN_0001cc64();
  return;
}

// ---- FUN_0001cc64 @ 0001cc64 ----
ulonglong FUN_0001cc64(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  
  pbVar10 = param_1;
  while( true ) {
    uVar5 = (uint)*pbVar10;
    bVar6 = *(byte *)(*DAT_0001ce7c + uVar5 * 2);
    uVar7 = bVar6 & 0x20;
    if ((bVar6 & 0x20) == 0) break;
    pbVar10 = pbVar10 + 1;
  }
  if (uVar5 != 0x2b) {
    if (uVar5 != 0x2d) goto LAB_0001ccc0;
    uVar7 = 1;
  }
  pbVar10 = pbVar10 + 1;
LAB_0001ccc0:
  pbVar11 = pbVar10;
  uVar5 = param_3;
  if ((param_3 & 0xffffffef) == 0) {
    uVar5 = param_3 + 10;
    if (*pbVar10 == 0x30) {
      param_1 = pbVar10 + 1;
      uVar5 = param_3 + 8;
      pbVar11 = param_1;
      if ((*param_1 | 0x20) == 0x78) {
        uVar5 = uVar5 * 2;
        pbVar11 = pbVar10 + 2;
      }
    }
    if (0xf < (int)uVar5) {
      uVar5 = 0x10;
    }
  }
  if (uVar5 - 2 < 0x23) {
    uVar1 = 0;
    while( true ) {
      uVar8 = (uint)(byte)(*pbVar11 - 0x30);
      if (9 < uVar8) {
        bVar6 = *pbVar11 | 0x20;
        if (bVar6 < 0x61) {
          uVar8 = 0x28;
        }
        else {
          uVar8 = (uint)(byte)(bVar6 + 0xa9);
        }
      }
      if ((int)uVar5 <= (int)uVar8) break;
      param_1 = pbVar11 + 1;
      pbVar11 = param_1;
      if (uVar1 < 0x400000000000000) {
        lVar13 = FUN_00021808((uint)uVar1,(int)(uVar1 >> 0x20),uVar5,(int)uVar5 >> 0x1f);
        uVar1 = lVar13 + (ulonglong)uVar8;
      }
      else {
        uVar8 = uVar5 * ((uint)uVar1 & 0xff) + uVar8;
        uVar14 = FUN_00021808((int)(uVar1 >> 8),(int)((uVar1 >> 8) >> 0x20),uVar5,(int)uVar5 >> 0x1f
                             );
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        uVar2 = (uint)uVar14;
        if (iVar4 + (uint)CARRY4(uVar2,uVar8 >> 8) < 0x1000000) {
          uVar1 = CONCAT44((iVar4 << 8 | uVar2 >> 0x18) + (uint)CARRY4(uVar2 * 0x100,uVar8),
                           uVar2 * 0x100 + uVar8);
        }
        else {
          puVar3 = (undefined4 *)FUN_00019744();
          uVar7 = uVar7 & param_4;
          uVar1 = 0xffffffffffffffff;
          *puVar3 = 0x22;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  if (uVar7 == 0) {
    uVar12 = 0x7fffffff;
    uVar9 = 0xffffffff;
  }
  else {
    uVar12 = 0x80000000;
    uVar9 = 0;
  }
  if (param_4 != 0) {
    param_4 = 1;
  }
  if ((param_4 & CONCAT44(uVar12,uVar9) < uVar1) != 0) {
    puVar3 = (undefined4 *)FUN_00019744();
    *puVar3 = 0x22;
    uVar1 = CONCAT44(uVar12,uVar9);
  }
  if (uVar7 != 0) {
    uVar1 = CONCAT44(-((int)(uVar1 >> 0x20) + (uint)((int)uVar1 != 0)),-(int)uVar1);
  }
  return uVar1;
}

// ---- FUN_0001ce80 @ 0001ce80 ----
void FUN_0001ce80(undefined4 param_1)

{
  undefined1 auStack_10 [16];
  
  (*DAT_0001cf00)(auStack_10,DAT_0001cef8,DAT_0001cefc);
  (*DAT_0001cf04)(DAT_0001cefc);
  if ((code *)*DAT_0001cf08 != (code *)0x0) {
    (*(code *)*DAT_0001cf08)(param_1);
  }
  (*DAT_0001cf0c)(auStack_10,1);
  FUN_0001d0b8();
  if (DAT_0001cf10 != (code *)0x0) {
    (*DAT_0001cf10)();
  }
  FUN_0001d528(param_1);
  halt_baddata();
}

// ---- FUN_0001cf14 @ 0001cf14 ----
int FUN_0001cf14(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1a8 [35];
  undefined1 auStack_11c [124];
  undefined4 uStack_a0;
  undefined4 auStack_9c [32];
  int local_1c;
  int local_18;
  
  if (param_1 == 0) {
LAB_0001d0a0:
    iVar2 = 0;
  }
  else {
    iVar2 = 0x20;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      auStack_9c[iVar2] = 0;
    }
    local_18 = 0;
    local_1c = param_1;
    iVar2 = FUN_0001be20(auStack_9c,0x11);
    if (-1 < iVar2) {
      iVar2 = FUN_00018fec(0,auStack_9c,auStack_11c);
      if (iVar2 == 0) {
        iVar2 = FUN_0001bdfc(auStack_11c,0x11);
        if (iVar2 == 0) {
          iVar2 = 0x20;
          while (iVar2 = iVar2 + -1, -1 < iVar2) {
            auStack_9c[iVar2] = 0;
          }
          iVar2 = FUN_0001be20(auStack_9c,0x11);
          if (iVar2 < 0) goto LAB_0001d0a8;
          iVar2 = FUN_0001d410(0x11,0,local_1a8);
          if (iVar2 < 0) {
            puVar1 = (undefined4 *)FUN_00019744();
            uVar3 = *puVar1;
            FUN_00018fec(2,auStack_11c,0);
            *puVar1 = uVar3;
            return -1;
          }
          if (local_1a8[0] != 1) {
            FUN_00018fec(2,auStack_11c,0);
            goto LAB_0001d070;
          }
          iVar2 = FUN_0001d8ac(&local_1c,&local_1c);
          puVar1 = (undefined4 *)FUN_00019744();
          uVar3 = *puVar1;
          FUN_00018fec(2,auStack_11c,0);
          *puVar1 = uVar3;
        }
        else {
LAB_0001d070:
          iVar2 = FUN_0001d8ac(&local_1c,&local_1c);
        }
        if (iVar2 != 0) {
          if (local_18 <= DAT_0001d0b4) {
            return local_1c;
          }
          return local_1c + 1;
        }
        goto LAB_0001d0a0;
      }
    }
LAB_0001d0a8:
    iVar2 = -1;
  }
  return iVar2;
}

// ---- FUN_0001d0b8 @ 0001d0b8 ----

void FUN_0001d0b8(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = DAT_0001d114 - DAT_0001d118 >> 2;
  while (bVar2 = iVar1 != 0, iVar1 = iVar1 + -1, bVar2) {
    (**(code **)(DAT_0001d118 + iVar1 * 4))();
  }
  if ((code *)*DAT_0001d11c != (code *)0x0) {
    (*(code *)*DAT_0001d11c)();
  }
  if ((code *)*DAT_0001d120 != (code *)0x0) {
    (*(code *)*DAT_0001d120)();
    return;
  }
  return;
}

// ---- FUN_0001d124 @ 0001d124 ----

undefined4 FUN_0001d124(void)

{
  return 0;
}

// ---- FUN_0001d12c @ 0001d12c ----

void FUN_0001d12c(void)

{
  return;
}

// ---- FUN_0001d130 @ 0001d130 ----
void FUN_0001d130(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00018c5c(param_1,1);
  if (iVar1 != -1) {
    return;
  }
  iVar1 = FUN_00018e9c(DAT_0001d164,param_2);
  if (iVar1 == param_1) {
    return;
  }
  FUN_0001c464();
  halt_baddata();
}

// ---- FUN_0001d168 @ 0001d168 ----

void FUN_0001d168(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  
  pcVar4 = DAT_0001d1b8;
  if (*DAT_0001d1b4 != 0) {
    return;
  }
  *DAT_0001d1b4 = 1;
  *DAT_0001d1bc = 0x1000;
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)();
  }
  if (DAT_0001d1c0 != 0) {
    puVar5 = (undefined4 *)FUN_00019744();
    puVar3 = DAT_00019d54;
    uVar1 = *DAT_00019d54;
    uVar7 = *puVar5;
    iVar6 = FUN_0001ba24(0);
    uVar2 = puVar3[0x28];
    *(byte *)((int)puVar3 + 1) =
         (byte)((ushort)uVar1 >> 8) ^ (byte)((uint)((1 - iVar6) * 0x100) >> 8);
    *(char *)puVar3 = (char)uVar1;
    iVar6 = FUN_0001ba24(1);
    *(byte *)((int)puVar3 + 0x51) =
         (byte)((ushort)uVar2 >> 8) ^ (byte)((uint)((1 - iVar6) * 0x100) >> 8);
    *puVar5 = uVar7;
    *(char *)(puVar3 + 0x28) = (char)uVar2;
    return;
  }
  return;
}

// ---- FUN_0001d410 @ 0001d410 ----

int FUN_0001d410(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined1 auStack_11c [128];
  undefined4 local_9c;
  uint local_98;
  undefined4 local_94;
  undefined1 auStack_90 [128];
  
  puVar3 = &local_128;
  if (param_2 != (undefined4 *)0x0) {
    local_9c = *param_2;
    thunk_FUN_0001f8a0(auStack_90,param_2 + 1,0x80);
    local_98 = param_2[0x21];
    if ((local_98 & 0x4000000) == 0) {
      local_94 = DAT_0001d4f0;
      if ((local_98 & 4) != 0) {
        local_94 = DAT_0001d4ec;
      }
      local_98 = local_98 | 0x4000000;
    }
    else {
      local_94 = param_2[0x22];
    }
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = &local_9c;
      goto LAB_0001d484;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_0001d484:
  if (param_3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  iVar1 = FUN_0001d4fc(param_1,puVar2,puVar3,8);
  puVar3 = param_3;
  if (param_3 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x1;
  }
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)0x0;
  }
  if (puVar3 != (undefined4 *)0x0) {
    *param_3 = local_128;
    thunk_FUN_0001f8a0(param_3 + 1,auStack_11c,0x80);
    param_3[0x22] = local_120;
    param_3[0x21] = local_124;
  }
  return iVar1;
}

// ---- FUN_0001d4fc @ 0001d4fc ----

uint FUN_0001d4fc(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000ae);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d528 @ 0001d528 ----

void FUN_0001d528(uint param_1)

{
  int *piVar1;
  
  do {
    do {
      software_interrupt(0x900001);
    } while (param_1 < 0xfffff001);
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
  } while( true );
}

// ---- FUN_0001d550 @ 0001d550 ----

uint FUN_0001d550(uint param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_48 [64];
  
  software_interrupt(0x90006c);
  if (param_1 < 0xfffff001) {
    if (param_1 == 0) {
      FUN_000193f8(auStack_48,param_2);
    }
  }
  else {
    piVar2 = (int *)FUN_00019744(param_1,auStack_48);
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}

// ---- FUN_0001d5a0 @ 0001d5a0 ----

int FUN_0001d5a0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0001d634();
  if (0 < iVar1) {
    uVar3 = param_2 + iVar1;
    while( true ) {
      if (uVar3 <= param_2) break;
      uVar2 = *(undefined4 *)(param_2 + 8);
      *(char *)(param_2 + 8) = (char)*(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)(param_2 + 4) = uVar2;
      *(undefined1 *)(param_2 + 10) = *(undefined1 *)(param_2 + 0x12);
      *(char *)(param_2 + 9) = (char)((uint)*(undefined4 *)(param_2 + 0x10) >> 8);
      thunk_FUN_0001f8a0(param_2 + 0xb,param_2 + 0x13,*(ushort *)(param_2 + 8) - 0x13);
      thunk_FUN_0001f8a0(param_2,param_2,*(undefined2 *)(param_2 + 8));
      param_2 = param_2 + *(ushort *)(param_2 + 8);
    }
  }
  return iVar1;
}

// ---- FUN_0001d634 @ 0001d634 ----

uint FUN_0001d634(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_3c [4];
  
  iVar1 = -(param_3 + 6U & 0xfffffffc);
  puVar3 = (undefined4 *)((int)local_3c + iVar1);
  local_3c[0] = param_3;
  local_3c[1] = param_1;
  software_interrupt(0x9000d9);
  if (param_1 < 0xfffff001) {
    if (param_1 != 0xffffffff) {
      local_3c[2] = 0xffffffff;
      local_3c[3] = 0xffffffff;
      puVar6 = param_2;
      while( true ) {
        if ((undefined4 *)((int)local_3c + param_1 + iVar1) <= puVar3) break;
        uVar4 = *(ushort *)(puVar3 + 4) + 3 & 0xfffffffc;
        puVar7 = (undefined4 *)((int)puVar6 + uVar4);
        if ((undefined4 *)((int)param_2 + local_3c[0]) < puVar7) {
          FUN_0001d848(local_3c[1],local_3c[2],local_3c[3],0);
          if (puVar6 == param_2) {
            puVar3 = (undefined4 *)FUN_00019744();
            *puVar3 = 0x16;
            return 0xffffffff;
          }
          break;
        }
        *(char *)((int)puVar6 + 0x11) = (char)(*(ushort *)(puVar3 + 4) + 3 >> 8);
        *(char *)(puVar6 + 4) = (char)uVar4;
        local_3c[2] = puVar3[2];
        local_3c[3] = puVar3[3];
        uVar5 = puVar3[1];
        *puVar6 = *puVar3;
        puVar6[1] = uVar5;
        uVar5 = puVar3[3];
        puVar6[2] = puVar3[2];
        puVar6[3] = uVar5;
        *(undefined1 *)((int)puVar6 + 0x12) = *(undefined1 *)((int)puVar3 + 0x12);
        thunk_FUN_0001f8a0((int)puVar6 + 0x13,(int)puVar3 + 0x13,*(ushort *)(puVar3 + 4) - 0x13);
        puVar3 = (undefined4 *)((int)puVar3 + (uint)*(ushort *)(puVar3 + 4));
        puVar6 = puVar7;
      }
      param_1 = (int)puVar6 - (int)param_2;
    }
  }
  else {
    piVar2 = (int *)FUN_00019744(param_1,(int)local_3c + iVar1);
    iVar1 = -param_1;
    param_1 = 0xffffffff;
    *piVar2 = iVar1;
  }
  return param_1;
}

// ---- FUN_0001d798 @ 0001d798 ----

uint FUN_0001d798(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000ca);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d7c4 @ 0001d7c4 ----

uint FUN_0001d7c4(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000c9);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d7f0 @ 0001d7f0 ----

uint FUN_0001d7f0(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000c8);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d81c @ 0001d81c ----

uint FUN_0001d81c(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000c7);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d848 @ 0001d848 ----

undefined8 FUN_0001d848(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  uint local_18;
  int iStack_14;
  
  software_interrupt(0x90008c);
  if (param_1 < 0xfffff001) {
    uVar1 = param_1;
    if (param_1 == 0) goto LAB_0001d8a4;
  }
  else {
    piVar2 = (int *)FUN_00019744(param_1,param_3,param_2,&local_18);
    *piVar2 = -param_1;
    uVar1 = 0xffffffff;
  }
  local_18 = uVar1;
  iStack_14 = (int)local_18 >> 0x1f;
LAB_0001d8a4:
  return CONCAT44(iStack_14,local_18);
}

// ---- FUN_0001d8ac @ 0001d8ac ----

uint FUN_0001d8ac(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x9000a2);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d8d8 @ 0001d8d8 ----

int FUN_0001d8d8(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0001d92c;
  if ((*DAT_0001d92c != 0) || (iVar2 = FUN_00020508(0), -1 < iVar2)) {
    iVar2 = *piVar1;
    if (param_1 == 0) {
      return iVar2;
    }
    iVar3 = FUN_00020508(iVar2 + param_1);
    if (-1 < iVar3) {
      return iVar2;
    }
  }
  return -1;
}

// ---- FUN_0001d930 @ 0001d930 ----

uint FUN_0001d930(uint param_1)

{
  int *piVar1;
  
  software_interrupt(0x90002b);
  if (0xfffff000 < param_1) {
    piVar1 = (int *)FUN_00019744();
    *piVar1 = -param_1;
    param_1 = 0xffffffff;
  }
  return param_1;
}

// ---- FUN_0001d95c @ 0001d95c ----

int FUN_0001d95c(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_20 [16];
  undefined4 *local_10;
  undefined4 local_c;
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_20;
    param_2 = 0;
  }
  local_10 = &local_c;
  local_c = param_2;
  iVar1 = FUN_0001d9cc(param_1,&local_10,1,0x10,param_3);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---- FUN_0001d9ac @ 0001d9ac ----

void FUN_0001d9ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001d9cc(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}

// ---- FUN_0001d9cc @ 0001d9cc ----

int FUN_0001d9cc(char *param_1,char *param_2,uint param_3,uint param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  uint *puVar6;
  char local_18 [16];
  
  pcVar5 = local_18;
  if (param_1 == param_2 || param_1 == (char *)0x0) {
    if (param_1 == (char *)0x0) {
      param_4 = 0xffffffff;
      iVar3 = 0;
      pcVar5 = local_18;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 1;
    pcVar5 = param_1;
  }
  if (param_4 <= param_3) {
    param_3 = param_4;
  }
  puVar6 = *(uint **)param_2;
  uVar2 = param_3;
  do {
    if (uVar2 == 0) {
LAB_0001da70:
      if (pcVar5 != local_18) {
        *(uint **)param_2 = puVar6;
      }
      return param_3 - uVar2;
    }
    uVar4 = *puVar6;
    puVar6 = puVar6 + 1;
    if (0x7f < uVar4) {
      puVar1 = (undefined4 *)FUN_00019744();
      *puVar1 = 0x54;
      return -1;
    }
    *pcVar5 = (char)uVar4;
    if (*pcVar5 == '\0') {
      puVar6 = (uint *)0x0;
      goto LAB_0001da70;
    }
    pcVar5 = pcVar5 + iVar3;
    uVar2 = uVar2 - 1;
  } while( true );
}

// ---- FUN_0001da88 @ 0001da88 ----

uint FUN_0001da88(byte *param_1,char *param_2,uint param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_3;
  while( true ) {
    if (uVar4 == 0) {
      return param_3;
    }
    uVar3 = uVar4;
    if ((int)uVar4 < 0) {
      uVar3 = 0x7fffffff;
    }
    iVar1 = FUN_000190bc(*(undefined4 *)(param_1 + 4),param_2,uVar3);
    if (iVar1 < 0) break;
    param_2 = param_2 + iVar1;
    uVar4 = uVar4 - iVar1;
  }
  pcVar2 = *(char **)(param_1 + 8);
  uVar3 = *(int *)(param_1 + 0xc) - (int)pcVar2;
  param_1[1] = (byte)((uint)*(undefined4 *)param_1 >> 8);
  *param_1 = (byte)*(undefined4 *)param_1 | 8;
  if (uVar3 != 0) {
    uVar5 = uVar4;
    if (uVar3 <= uVar4) {
      uVar5 = uVar3;
    }
    do {
      *pcVar2 = *param_2;
      param_2 = param_2 + 1;
      if ((*pcVar2 == '\n') && ((param_1[1] & 1) != 0)) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar5 != 0);
    *(char **)(param_1 + 0x10) = pcVar2;
    uVar4 = uVar4 - ((int)pcVar2 - *(int *)(param_1 + 8));
  }
  return param_3 - uVar4;
}

// ---- FUN_0001db44 @ 0001db44 ----

uint FUN_0001db44(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (*(byte *)(param_3 + 1) & 2) << 8;
  if ((*(byte *)(param_3 + 1) & 2) != 0) {
LAB_0001dc60:
    uVar3 = FUN_0001da88(param_3,param_1,param_2);
    return uVar3;
  }
  iVar1 = *(int *)(param_3 + 0x10);
  if (*(int *)(param_3 + 4) == -2) {
    uVar3 = *(int *)(param_3 + 0xc) - iVar1;
    if (param_2 < uVar3) {
      uVar3 = param_2;
    }
    thunk_FUN_0001f8a0(iVar1,param_1,uVar3);
    *(uint *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + uVar3;
    uVar3 = param_2;
  }
  else if ((uint)(*(int *)(param_3 + 0xc) - iVar1) < param_2) {
    if ((iVar1 == *(int *)(param_3 + 8)) || (iVar1 = FUN_00019e20(param_3), iVar1 == 0))
    goto LAB_0001dc60;
  }
  else {
    thunk_FUN_0001f8a0(iVar1,param_1,param_2);
    *(uint *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + param_2;
    uVar3 = param_2;
    if (((*(byte *)(param_3 + 1) & 1) != 0) &&
       ((iVar1 = FUN_0001fe44(param_1,10,param_2), iVar1 != 0 &&
        (uVar2 = FUN_00019e20(param_3), uVar2 != 0)))) {
      uVar4 = param_2;
      if (uVar2 <= param_2) {
        uVar4 = uVar2;
      }
      param_1 = param_1 + (param_2 - uVar4);
      iVar1 = FUN_0001fd30(param_1,10,uVar4);
      if (iVar1 != 0) {
        iVar1 = (param_1 + uVar4) - iVar1;
        uVar3 = param_2 - iVar1;
        *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) - iVar1;
      }
    }
  }
  return uVar3;
}

// ---- FUN_0001dc7c @ 0001dc7c ----

undefined4 FUN_0001dc7c(ushort *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar1 = *param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      param_2 = uVar1 | param_2;
      *(byte *)((int)param_1 + 1) = (byte)(param_2 >> 8);
      *(byte *)param_1 = (byte)param_2;
      goto LAB_0001dcb0;
    }
  }
  else {
LAB_0001dcb0:
    uVar1 = *param_1;
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 3) != 0) {
        if (((uVar1 & 4) == 0) &&
           ((*(int *)(param_1 + 10) != *(int *)(param_1 + 8) || ((uVar1 & 2) != 0)))) {
          if ((uVar1 & 0x400) == 0) {
            uVar4 = 1;
          }
          else {
            uVar4 = 2;
          }
          iVar3 = FUN_00020694(param_1,uVar1 & 4,uVar4);
          if (iVar3 != 0) goto LAB_0001dcd0;
        }
        uVar4 = *(undefined4 *)(param_1 + 4);
        *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
        *(undefined4 *)(param_1 + 10) = uVar4;
        *(byte *)param_1 = (byte)*(undefined4 *)param_1 & 0xfc;
        *(undefined4 *)(param_1 + 0xc) = uVar4;
        *(undefined4 *)(param_1 + 8) = uVar4;
      }
      *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
      uVar5 = (uint)*(byte *)((int)param_1 + 1) << 8;
      bVar6 = (uVar5 & 0xb00) == 0;
      if (bVar6) {
        uVar5 = *(uint *)(param_1 + 6);
      }
      *(byte *)param_1 = (byte)*(undefined4 *)param_1 | 0x40;
      if (bVar6) {
        *(uint *)(param_1 + 0xe) = uVar5;
      }
      return 0;
    }
  }
  puVar2 = (undefined4 *)FUN_00019744();
  *puVar2 = 9;
LAB_0001dcd0:
  *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
  *(byte *)param_1 = (byte)*(undefined4 *)param_1 | 8;
  return 0xffffffff;
}

// ---- FUN_0001dd80 @ 0001dd80 ----

ulonglong FUN_0001dd80(uint param_1,ulonglong *param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 < 0) {
    if ((param_1 & 0x800) == 0) {
      uVar1 = (uint)*param_2;
      if (param_1 == 0x100) {
        uVar1 = uVar1 & 0xff;
      }
      else if (param_1 == 0x200) {
        uVar1 = (uint)(short)uVar1;
      }
      return (longlong)(int)uVar1;
    }
  }
  else if ((param_1 & 0x800) == 0) {
    uVar1 = (uint)*param_2;
    if (param_1 == 0x100) {
      uVar1 = uVar1 & 0xff;
    }
    else if (param_1 == 0x200) {
      uVar1 = uVar1 & 0xffff;
    }
    return (ulonglong)uVar1;
  }
  return *param_2;
}

// ---- FUN_0001ddf0 @ 0001ddf0 ----

void FUN_0001ddf0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 != 0x100) {
    if (param_2 == 0x800) {
      *param_1 = param_3;
      param_1[1] = param_4;
      return;
    }
    if (param_2 != 0x200) {
      *param_1 = param_3;
      return;
    }
    *(char *)((int)param_1 + 1) = (char)((uint)param_3 >> 8);
  }
  *(char *)param_1 = (char)param_3;
  return;
}

// ---- FUN_0001de24 @ 0001de24 ----

char * FUN_0001de24(char *param_1,int param_2,int param_3,int param_4,char param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  bool bVar9;
  
  if ((param_4 < 0) && (param_4 = -param_4, param_3 < 0)) {
    bVar9 = param_2 != 0;
    param_2 = -param_2;
    param_3 = -(param_3 + (uint)bVar9);
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  *param_1 = '\0';
  iVar2 = FUN_00018998(0xffffffff,param_4);
  iVar3 = FUN_00018aa8(0xffffffff,param_4);
  iVar3 = iVar3 + 1;
  if (iVar3 == param_4) {
    iVar3 = 0;
    iVar2 = iVar2 + 1;
  }
  do {
    pcVar8 = param_1;
    if (param_3 == 0) {
      uVar7 = FUN_00018aa8(param_2,param_4);
      param_2 = FUN_00018998(param_2,param_4);
    }
    else {
      iVar4 = FUN_00018aa8(param_3,param_4);
      param_3 = FUN_00018998(param_3,param_4);
      iVar5 = FUN_00018aa8(param_2,param_4);
      iVar5 = iVar4 * iVar3 + iVar5;
      iVar6 = FUN_00018998(param_2,param_4);
      param_2 = FUN_00018998(iVar5,param_4);
      param_2 = iVar2 * iVar4 + iVar6 + param_2;
      uVar7 = FUN_00018aa8(iVar5,param_4);
    }
    param_1 = pcVar8 + -1;
    cVar1 = (char)uVar7 + '0';
    if (9 < uVar7) {
      cVar1 = (char)uVar7 + param_5;
    }
    *param_1 = cVar1;
  } while (param_2 != 0 || param_3 != 0);
  if (bVar9) {
    param_1 = pcVar8 + -2;
    *param_1 = '-';
  }
  return param_1;
}

// ---- FUN_0001df74 @ 0001df74 ----

int FUN_0001df74(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4,code *param_5
                )

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  byte *pbVar17;
  char cVar18;
  uint uVar19;
  undefined4 *puVar20;
  undefined1 *puVar21;
  byte *pbVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  byte *local_c0;
  int local_bc;
  undefined1 *local_b8;
  int local_b4;
  int local_b0;
  uint local_ac;
  char *local_a8;
  undefined4 local_a4;
  int local_a0;
  byte *local_9c;
  int local_98;
  byte *local_94;
  byte *local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80 [12];
  byte local_4f [3];
  byte abStack_4c [16];
  byte abStack_3c [2];
  char local_3a;
  char local_2e [8];
  byte local_26 [2];
  int *piVar9;
  
  uVar25 = CONCAT44(param_3,param_2);
  uVar19 = (uint)*(byte *)(param_4 + 2);
  local_3a = 'e';
  local_b8 = (undefined1 *)*param_4;
  if ((uVar19 | 0x20) == 0x61) {
    uVar19 = uVar19 + 6 & 0xff;
  }
  local_bc = param_4[1];
  if ((int)local_b8 < 0) {
    local_b8 = &DAT_00000006;
  }
  local_2e[4] = 0;
  if ((param_4[3] & 2) == 0) {
    if ((param_4[3] & 1) != 0) {
      local_2e[4] = 0x20;
    }
  }
  else {
    local_2e[4] = 0x2b;
  }
  local_9c = (byte *)0x0;
  local_2e[5] = 0;
  iVar3 = FUN_000215fc(param_2,param_3,param_2,param_3);
  if (iVar3 != 0) {
    local_9c = (byte *)0x8;
LAB_0001e0e0:
    param_4[4] = 0x20;
    local_a4 = 0x70;
    local_a0 = 3;
    if (uVar19 < 0x61) {
      local_9c = (byte *)((int)local_9c + 4);
    }
    piVar15 = &local_98;
    local_9c = (byte *)((int)local_9c + DAT_0001e748);
    goto LAB_0001e65c;
  }
  iVar3 = FUN_000215fc(param_2,param_3,0,0);
  if (iVar3 == 0) {
    uVar24 = FUN_000213e8(DAT_0001e740,0,param_2,param_3);
    iVar3 = FUN_000215f4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0);
    if (iVar3 < 0) {
      local_2e[4] = 0x2d;
    }
    local_c0 = (byte *)0xffffffff;
  }
  else {
    iVar3 = FUN_000215f4(param_2,param_3,0,0);
    if (iVar3 < 0) {
      param_2 = param_2 + -0x80000000;
      local_2e[4] = 0x2d;
    }
    uVar25 = FUN_000210c0(param_2,param_3,DAT_0001e744,0);
    iVar3 = FUN_000215fc(param_2,param_3,(int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
    if (iVar3 == 0) goto LAB_0001e0e0;
    local_c0 = (byte *)0x8;
    local_b4 = 9;
    iVar3 = 0x100;
    iVar5 = param_2;
    uVar11 = param_3;
    do {
      uVar25 = CONCAT44(uVar11,iVar5);
      iVar12 = FUN_000215f4(param_2,param_3,DAT_0001e74c,0);
      local_b4 = local_b4 + -1;
      puVar20 = (undefined4 *)(local_b4 * 8 + DAT_0001e750);
      if (iVar12 < 0) {
        uVar24 = FUN_000210c0(iVar5,uVar11,*puVar20,puVar20[1]);
        iVar5 = FUN_000215f4((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),DAT_0001e754,0);
        if (iVar5 < 0) {
          iVar12 = -iVar3;
LAB_0001e1ec:
          local_c0 = local_c0 + iVar12;
          uVar25 = uVar24;
        }
      }
      else {
        uVar24 = FUN_000213e8(iVar5,uVar11,*puVar20,puVar20[1]);
        iVar4 = FUN_000215ec((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),DAT_0001e74c,0);
        iVar12 = iVar3;
        uVar25 = CONCAT44(uVar11,iVar5);
        if (-1 < iVar4) goto LAB_0001e1ec;
      }
      uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
      iVar5 = (int)uVar25;
      iVar3 = iVar3 >> 1;
    } while (local_b4 != 0);
    iVar3 = FUN_000215ec(iVar5,uVar11,DAT_0001e754,0);
    if (-1 < iVar3) {
      uVar25 = FUN_000213e8(iVar5,uVar11,DAT_0001e758,0);
      local_c0 = local_c0 + 1;
    }
  }
  pbVar17 = local_4f + 2;
  iVar3 = 0;
  do {
    uVar11 = (undefined4)((ulonglong)uVar25 >> 0x20);
    iVar5 = FUN_00021714((int)uVar25,uVar11);
    uVar24 = FUN_00020fd4();
    if (iVar5 < 0) {
      uVar24 = FUN_00020ccc((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),DAT_0001e75c,0);
    }
    uVar25 = FUN_00020cc8((int)uVar25,uVar11,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
    uVar25 = FUN_000210c0((int)uVar25,(int)((ulonglong)uVar25 >> 0x20),DAT_0001e754,0);
    pbVar17 = pbVar17 + 9;
    iVar12 = 0;
    do {
      cVar1 = FUN_00018aa8(iVar5,10);
      iVar12 = iVar12 + 1;
      pbVar17[-iVar12] = cVar1 + 0x30;
      iVar5 = FUN_00018998(iVar5,10);
    } while (iVar12 < 9);
    iVar3 = iVar3 + 1;
  } while (iVar3 == 1);
  if (uVar19 < 0x61) {
    local_3a = 'E';
    uVar19 = uVar19 + 0x20 & 0xff;
  }
  if (0 < (int)local_b8 && uVar19 == 0x67) {
    local_b8 = local_b8 + -1;
  }
  puVar21 = local_b8;
  if ((uVar19 == 0x66) &&
     (puVar21 = local_b8 + (int)local_c0, (int)(puVar21 + 1) < 0 != SCARRY4((int)puVar21,1))) {
    FUN_0001b2d0(local_4f,0x30,0x11);
    local_c0 = (byte *)0xffffffff;
    puVar21 = (undefined1 *)0xffffffff;
  }
  local_4f[1] = 0x30;
  local_4f[0] = 0;
  if ((int)puVar21 < 0x11) {
    pbVar17 = abStack_4c + (int)puVar21;
    if (abStack_4c[(int)puVar21] < 0x35) {
      cVar1 = '\0';
    }
    else {
      cVar1 = '\x01';
    }
  }
  else {
    cVar1 = '\0';
    pbVar17 = abStack_3c;
  }
  do {
    pbVar17 = pbVar17 + -1;
    *pbVar17 = *pbVar17 + cVar1;
  } while (*pbVar17 == 0x30 || 0x39 < *pbVar17);
  pbVar6 = local_4f + 1;
  if (pbVar6 < pbVar17) {
    pbVar6 = local_4f + 2;
  }
  else {
    local_c0 = local_c0 + 1;
    pbVar17 = pbVar6;
  }
  pbVar17[1] = 0;
  cVar1 = local_3a;
  uVar16 = uVar19;
  if (uVar19 == 0x67) {
    if ((int)(local_c0 + 4) < 0 != SCARRY4((int)local_c0,4) || (int)puVar21 < (int)local_c0)
    goto LAB_0001e448;
    local_b8 = puVar21 + -(int)local_c0;
    uVar16 = 0x66;
LAB_0001e454:
    bVar23 = (int)local_c0 < 0;
    pbVar22 = local_c0;
    if (bVar23) {
      pbVar6 = pbVar6 + -1;
      *pbVar6 = 0;
    }
  }
  else {
    if (uVar19 == 0x66) goto LAB_0001e454;
LAB_0001e448:
    bVar23 = false;
    pbVar22 = (byte *)0x0;
  }
  local_a0 = 1;
  local_9c = local_26;
  local_a4 = 0xb0;
  pbVar7 = pbVar6 + 1;
  local_26[0] = *pbVar6;
  local_26[1] = 0;
  pbVar17 = pbVar17 + (1 - (int)pbVar7);
  if (bVar23) {
    piVar15 = &local_98;
  }
  else {
    local_98 = 0x70;
    local_90 = pbVar7;
    if ((int)pbVar22 < (int)pbVar17) {
      if (0 < (int)pbVar22) {
        local_94 = pbVar22;
        pbVar17 = pbVar17 + -(int)pbVar22;
        pbVar7 = pbVar7 + (int)pbVar22;
        goto LAB_0001e504;
      }
      piVar15 = &local_98;
    }
    else {
      local_94 = pbVar17;
      if (0 < (int)pbVar22 - (int)pbVar17) {
        local_88 = (int)pbVar22 - (int)pbVar17;
        pbVar17 = (byte *)0x0;
        piVar15 = local_80;
        pbVar22 = (byte *)0xffffffff;
        local_8c = 0xb0;
        local_84 = DAT_0001e760;
        goto LAB_0001e50c;
      }
      pbVar17 = (byte *)0x0;
LAB_0001e504:
      piVar15 = &local_8c;
    }
    pbVar22 = (byte *)0xffffffff;
  }
LAB_0001e50c:
  uVar10 = param_4[3];
  if (pbVar17 == (byte *)0x0 && (uVar10 & 0x10) == 0) {
    bVar23 = uVar19 == 0x67;
    puVar21 = (undefined1 *)(uVar19 - 0x67);
    if (!bVar23) {
      puVar21 = local_b8;
    }
    if ((!bVar23 && local_b8 != (undefined1 *)0x0) &&
        (int)puVar21 < 0 == (bVar23 && SBORROW4(uVar19,0x67))) goto LAB_0001e540;
  }
  else {
LAB_0001e540:
    *piVar15 = 0x70;
    piVar15[1] = 1;
    piVar15[2] = DAT_0001e764;
    piVar15 = piVar15 + 3;
  }
  pbVar22 = pbVar22 + 1;
  if (pbVar22 != (byte *)0x0) {
    piVar15[1] = -(int)pbVar22;
    *piVar15 = 0xb0;
    piVar15[2] = DAT_0001e760;
    piVar15 = piVar15 + 3;
  }
  if (pbVar17 != (byte *)0x0) {
    *piVar15 = 0x70;
    piVar15[2] = (int)pbVar7;
    piVar15[1] = (int)pbVar17;
    piVar15 = piVar15 + 3;
  }
  if (((uVar19 != 0x67) || ((uVar10 & 0x10) != 0)) && ((int)pbVar17 - (int)pbVar22 < (int)local_b8))
  {
    piVar15[1] = (int)local_b8 - ((int)pbVar17 - (int)pbVar22);
    *piVar15 = 0xb0;
    piVar15[2] = DAT_0001e760;
    piVar15 = piVar15 + 3;
  }
  if (uVar16 != 0x66) {
    local_2e[3] = 0;
    if (-1 < (int)local_c0) {
      uVar19 = 0x2b;
      pbVar7 = local_c0;
    }
    cVar18 = (char)uVar19;
    if (-1 >= (int)local_c0) {
      pbVar7 = (byte *)-(int)local_c0;
      cVar18 = '-';
    }
    iVar3 = 2;
    pcVar14 = local_2e + 3;
    do {
      do {
        pcVar13 = pcVar14;
        cVar2 = FUN_00018b74(pbVar7,10);
        pcVar14 = pcVar13 + -1;
        *pcVar14 = cVar2 + '0';
        pbVar7 = (byte *)FUN_00020b80(pbVar7,10);
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
    } while (pbVar7 != (byte *)0x0);
    pcVar13[-2] = cVar18;
    pcVar13[-3] = cVar1;
    *piVar15 = 0x70;
    piVar15[1] = iVar3;
    piVar15[2] = (int)(pcVar13 + -3);
    piVar15 = piVar15 + 3;
  }
LAB_0001e65c:
  piVar8 = &local_a0;
  do {
    piVar9 = piVar8 + 3;
    local_bc = local_bc - *piVar8;
    piVar8 = piVar9;
  } while (piVar9 < piVar15);
  local_ac = (uint)(byte)local_2e[4];
  if (local_ac != 0) {
    local_ac = 1;
  }
  local_bc = local_bc - local_ac;
  local_a8 = local_2e + 4;
  local_b0 = 0xa0;
  if (0 < local_bc) {
    if ((param_4[3] & 8) == 0) {
      if (param_4[4] == 0x30) {
        local_a0 = local_a0 + local_bc;
      }
      else {
        local_ac = local_ac + local_bc;
      }
    }
    else {
      *piVar15 = 0xa0;
      piVar15[1] = local_bc;
      piVar15[2] = DAT_0001e760;
      piVar15 = piVar15 + 3;
    }
  }
  iVar3 = 0;
  piVar8 = &local_b0;
  do {
    iVar5 = (*param_5)(param_1,*piVar8,piVar8[1],piVar8[2]);
    piVar9 = piVar8 + 1;
    iVar3 = iVar3 + iVar5;
    piVar8 = piVar8 + 3;
    if (iVar5 != *piVar9) {
      return -1;
    }
  } while (piVar8 < piVar15);
  return iVar3;
}

// ---- FUN_0001e768 @ 0001e768 ----

int FUN_0001e768(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_18;
  undefined1 local_11;
  
  iVar2 = param_1[4];
  iVar3 = iVar2 + -1;
  if (-1 < iVar3) {
    iVar2 = 0x7fffffff;
  }
  param_1[4] = iVar3;
  if (-1 < iVar3) {
    iVar4 = -3;
    param_1[4] = iVar2;
    do {
      iVar2 = FUN_0001ef00(param_1);
      if (iVar2 < 0) break;
      local_11 = (undefined1)*param_1;
      iVar4 = FUN_00020544(&local_18,&local_11,1);
      if (-1 < iVar4) goto LAB_0001e7fc;
    } while (iVar4 == -2);
    if (iVar4 == -3) {
      local_18 = -1;
      iVar4 = local_18;
LAB_0001e7fc:
      param_1[9] = local_18;
    }
    else {
      puVar1 = (undefined4 *)FUN_00019744();
      *puVar1 = 0x54;
      *(undefined1 *)((int)param_1 + 0x1b) = 1;
    }
    param_1[4] = iVar3;
  }
  else {
    iVar4 = -1;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 2;
  }
  return iVar4;
}

// ---- FUN_0001e828 @ 0001e828 ----

int FUN_0001e828(ushort *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  byte *pbVar8;
  uint *puVar9;
  byte bVar10;
  uint unaff_r9;
  int iVar11;
  bool bVar12;
  char acStack_204 [93];
  char local_1a7;
  undefined4 local_104 [9];
  int local_e0;
  int local_dc;
  uint *local_d8;
  byte *local_d4;
  int local_d0;
  undefined4 local_cc;
  uint local_c8;
  int local_c4;
  byte local_c0;
  undefined1 local_bf;
  uint auStack_bb [16];
  int local_78;
  undefined4 local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined1 local_60;
  byte local_5f;
  char local_5d;
  undefined4 local_5c;
  uint local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  uint uStack_28;
  
  local_e0 = -1;
  FUN_0001b2d0(local_104,0,0x24);
  iVar11 = *(int *)(param_1 + 0x1a);
  if (iVar11 == 0) {
    (*DAT_0001ee88)(auStack_38,DAT_0001ee8c,param_1 + 0x1c);
    (*DAT_0001ee90)(param_1 + 0x1c);
  }
  FUN_0001eeac(&local_78,param_1);
  local_4c = DAT_0001ee94;
  local_60 = *(undefined1 *)(local_70 + 3);
  bVar10 = 1;
  local_3c = local_48;
  local_d0 = 0;
LAB_0001ede0:
  if (*param_2 != 0) {
    local_c0 = 1;
    local_5f = local_5f & 1;
    local_bf = 0;
    local_68 = 0x7fffffff;
    local_c4 = 0x7fffffff;
    pbVar8 = param_2;
    if ((*(byte *)(*DAT_0001ee98 + (uint)*param_2 * 2) & 0x20) != 0) {
      do {
        param_2 = pbVar8;
        pbVar8 = param_2 + 1;
      } while ((*(byte *)(*DAT_0001ee98 + (uint)param_2[1] * 2) & 0x20) != 0);
      local_c8 = 0x17;
LAB_0001e9cc:
      do {
        iVar3 = FUN_0001ef00(&local_78);
        if (iVar3 < 0) break;
      } while ((*(byte *)(*DAT_0001ee98 + local_78 * 2) & 0x20) != 0);
      FUN_0001ef88(&local_78);
      if (local_c8 == 0x17) goto LAB_0001edd0;
LAB_0001ea0c:
      local_68 = local_c4;
      if (local_c4 != 0) {
        if (local_c8 == 0x16) goto LAB_0001edb8;
        if (local_c8 == 0) {
          if (local_c0 != 0) {
            FUN_0001ddf0(local_d8,local_cc,local_6c,local_6c >> 0x1f);
          }
          goto LAB_0001edd0;
        }
        if ((int)local_c8 < 0x10) {
          iVar3 = FUN_0001f258(local_104,&local_78);
          if (iVar3 != -1) {
            bVar10 = 0;
          }
          if (-1 < iVar3) goto LAB_0001edd0;
        }
        else if ((int)local_c8 < 0x12) {
LAB_0001ec5c:
          if (0xf < (int)local_c8) {
            local_5c = 0;
            puVar9 = local_d8;
            if (local_c0 == 0) {
              puVar9 = &uStack_28;
            }
            if (local_c8 != 0x10) {
              if (local_c8 == 0x11) {
                bVar12 = true;
                while (iVar3 = FUN_0001e768(&local_78), -1 < iVar3) {
                  bVar10 = 0;
                  if ((local_54 < 0x100) && ((*(byte *)(*DAT_0001ee98 + local_54 * 2) & 0x20) != 0))
                  goto LAB_0001ed90;
                  *puVar9 = local_54;
                  bVar12 = false;
                  puVar9 = puVar9 + local_c0;
                }
              }
              else {
                bVar12 = true;
                while (iVar3 = FUN_0001e768(&local_78), -1 < iVar3) {
                  bVar10 = 0;
                  if (local_54 < 0x100) {
                    if (acStack_204[local_54] == '\0') goto LAB_0001ed90;
                  }
                  else if (unaff_r9 != 0) goto LAB_0001ed90;
                  *puVar9 = local_54;
                  bVar12 = false;
                  puVar9 = puVar9 + local_c0;
                }
              }
              goto LAB_0001ed94;
            }
            if (local_68 == 0x7fffffff) {
              local_68 = 1;
            }
            while (iVar3 = FUN_0001e768(&local_78), -1 < iVar3) {
              *puVar9 = local_54;
              bVar10 = 0;
              puVar9 = puVar9 + local_c0;
            }
LAB_0001ecc8:
            FUN_0001ef88(&local_78);
            if (local_68 < 1) goto LAB_0001ec48;
          }
        }
        else {
          puVar9 = local_d8;
          if (local_c0 == 0) {
            puVar9 = auStack_bb;
          }
          if (local_c8 == 0x13) {
            if (local_c4 == 0x7fffffff) {
              local_68 = 1;
            }
            while (iVar3 = FUN_0001ef00(&local_78), -1 < iVar3) {
              *(char *)puVar9 = (char)local_78;
              bVar10 = 0;
              puVar9 = (uint *)((int)puVar9 + (uint)local_c0);
            }
            goto LAB_0001ecc8;
          }
          if (local_c8 == 0x14) {
            bVar7 = 1;
            while ((iVar3 = FUN_0001ef00(&local_78), -1 < iVar3 &&
                   (bVar1 = *(byte *)(*DAT_0001ee98 + local_78 * 2), bVar5 = bVar1 & 0x20,
                   (bVar1 & 0x20) == 0))) {
              *(char *)puVar9 = (char)local_78;
              puVar9 = (uint *)((int)puVar9 + (uint)local_c0);
              bVar7 = bVar5;
              bVar10 = bVar5;
            }
          }
          else {
            bVar12 = param_2[1] == 0x5e;
            pbVar8 = param_2 + 1;
            if (bVar12) {
              pbVar8 = param_2 + 2;
            }
            param_2 = pbVar8;
            uVar4 = (uint)bVar12;
            FUN_0001b2d0(acStack_204,uVar4,0x100);
            bVar7 = *param_2;
            unaff_r9 = uVar4 ^ 1;
            if (bVar7 == 0x5d) {
              param_2 = param_2 + 1;
            }
            cVar2 = (char)unaff_r9;
            if (bVar7 == 0x5d) {
              local_1a7 = cVar2;
            }
            while (bVar7 = *param_2, bVar7 != 0x5d) {
              if (bVar7 == 0) goto LAB_0001edec;
              pbVar8 = param_2;
              if (bVar7 == 0x2d) {
                if ((param_2[1] != 0x5d) && (param_2[-1] < param_2[1])) {
                  uVar4 = (uint)param_2[-1];
                  do {
                    uVar6 = uVar4 + 1;
                    acStack_204[uVar4 + 1] = cVar2;
                    uVar4 = uVar6;
                    pbVar8 = param_2 + 1;
                  } while ((int)uVar6 < (int)(uint)param_2[1]);
                }
              }
              acStack_204[*pbVar8] = cVar2;
              param_2 = pbVar8 + 1;
            }
            if (local_c8 == 0x12) goto LAB_0001ec5c;
            bVar7 = 1;
            while (iVar3 = FUN_0001ef00(&local_78), -1 < iVar3) {
              bVar10 = 0;
              if (acStack_204[local_78] == '\0') {
                bVar10 = 0;
                break;
              }
              *(char *)puVar9 = (char)local_78;
              bVar7 = 0;
              puVar9 = (uint *)((int)puVar9 + (uint)local_c0);
            }
          }
          FUN_0001ef88(&local_78);
          if (bVar7 == 0) {
            *(undefined1 *)puVar9 = 0;
            goto LAB_0001ec48;
          }
        }
      }
      goto LAB_0001edec;
    }
    if (*param_2 == 0x25) {
      param_2 = param_2 + 1;
      if (*param_2 == 0x25) {
        local_c8 = 0x16;
      }
      else {
        local_d4 = param_2;
        iVar3 = FUN_0001efd0(local_104);
        if (iVar3 < 0) goto LAB_0001edec;
        param_2 = param_2 + iVar3;
        if (local_c0 != 0) {
          if (local_e0 == -2) {
            local_d8 = (uint *)*param_3;
            param_3 = param_3 + 1;
          }
          else {
            while( true ) {
              iVar3 = local_e0 + 1;
              if (local_dc <= local_e0) break;
              local_e0 = iVar3;
              local_104[iVar3] = *param_3;
              param_3 = param_3 + 1;
            }
            local_d8 = (uint *)local_104[local_dc];
          }
        }
      }
      if ((DAT_0001ee9c >> (local_c8 & 0xff) & 1U) == 0) goto LAB_0001e9cc;
      goto LAB_0001ea0c;
    }
LAB_0001edb8:
    local_c4 = local_68;
    uVar4 = FUN_0001ef00(&local_78);
    if (uVar4 == *param_2) goto LAB_0001edd0;
    FUN_0001ef88(&local_78);
  }
LAB_0001edec:
  if (((*param_1 & 8) != 0) || ((*param_2 != 0 && bVar10 != 0 && ((*param_1 & 4) != 0)))) {
    local_d0 = -1;
  }
  if ((local_5f & 1) != 0) {
    FUN_000206a0(local_74,local_70);
    if (local_6c != 0) {
      local_64 = 0;
    }
    *(undefined4 *)(local_70 + 0x28) = local_64;
  }
  if (iVar11 == 0) {
    (*DAT_0001eea0)(auStack_38,1);
  }
  return local_d0;
LAB_0001ed90:
  bVar10 = 0;
LAB_0001ed94:
  FUN_0001ef88(&local_78);
  if ((bVar12) || (local_5d != '\0')) goto LAB_0001edec;
  *puVar9 = 0;
LAB_0001ec48:
  local_d0 = local_d0 + (uint)local_c0;
LAB_0001edd0:
  param_2 = param_2 + 1;
  if ((*param_1 & 8) != 0) goto LAB_0001edec;
  goto LAB_0001ede0;
}

// ---- FUN_0001eeac @ 0001eeac ----

void FUN_0001eeac(int param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(byte **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = DAT_0001eefc;
  uVar2 = *param_2 & 2;
  if ((*param_2 & 2) != 0) {
    uVar2 = *(uint *)(param_2 + 0x28);
  }
  *(undefined4 *)(param_1 + 0x38) = 0x2e;
  *(uint *)(param_1 + 0x14) = uVar2;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}

// ---- FUN_0001ef00 @ 0001ef00 ----

undefined4 FUN_0001ef00(undefined4 *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = param_1[4];
  *param_1 = 0xffffffff;
  bVar1 = *(byte *)((int)param_1 + 0x19);
  param_1[4] = iVar3 + -1;
  if (iVar3 + -1 < 0) {
LAB_0001ef60:
    uVar2 = 0xffffffff;
    *(byte *)((int)param_1 + 0x19) = bVar1 | 2;
  }
  else {
    if (bVar1 == 0) {
      iVar3 = (*(code *)param_1[0xb])();
      if (iVar3 == -1) {
        bVar1 = *(byte *)((int)param_1 + 0x19);
        goto LAB_0001ef60;
      }
      param_1[1] = iVar3;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x19) = 0;
    }
    uVar2 = param_1[1];
    *param_1 = uVar2;
    param_1[3] = param_1[3] + 1;
  }
  return uVar2;
}

// ---- FUN_0001ef88 @ 0001ef88 ----

void FUN_0001ef88(undefined4 *param_1)

{
  param_1[4] = param_1[4] + 1;
  if (*(char *)((int)param_1 + 0x19) != '\x02') {
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      *(undefined1 *)((int)param_1 + 0x19) = 1;
      param_1[3] = param_1[3] + -1;
    }
    return;
  }
  *param_1 = param_1[1];
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  return;
}

// ---- FUN_0001efd0 @ 0001efd0 ----

int FUN_0001efd0(int param_1)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  
  pbVar8 = *(byte **)(param_1 + 0x30);
  if (*pbVar8 - 0x30 < 10) {
    iVar7 = 0;
    do {
      if (iVar7 <= DAT_0001f240) {
        bVar9 = **(byte **)(param_1 + 0x30);
        *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
        iVar7 = iVar7 * 10 + (uint)bVar9 + -0x30;
      }
      uVar5 = (uint)**(byte **)(param_1 + 0x30);
    } while (uVar5 - 0x30 < 10);
    if (uVar5 != 0x24) {
      if (*(int *)(param_1 + 0x24) < 0) {
        *(int *)(param_1 + 0x40) = iVar7;
        *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
        pcVar4 = DAT_0001f248;
LAB_0001f138:
        do {
          if (**(char **)(param_1 + 0x30) == *pcVar4) {
            *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
            break;
          }
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        if (((int)pcVar4 - (int)DAT_0001f248 < 2) && (**(char **)(param_1 + 0x30) == *pcVar4)) {
          *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
          pcVar4 = pcVar4 + 8;
        }
        *(uint *)(param_1 + 0x38) = (uint)(byte)pcVar4[8] << 8;
        pcVar4 = DAT_0001f24c;
        do {
          if (**(char **)(param_1 + 0x30) == *pcVar4) {
            iVar7 = (int)pcVar4 - (int)DAT_0001f24c;
            for (pbVar6 = DAT_0001f250; (int)(uint)*pbVar6 < iVar7; pbVar6 = pbVar6 + 1) {
            }
            iVar1 = ((int)pbVar6 - (int)DAT_0001f250) * 2;
            if ((((uint)*(byte *)(param_1 + 0x45) | (int)*(uint *)(param_1 + 0x38) >> 8) &
                ~(uint)CONCAT11(*(undefined1 *)(iVar1 + DAT_0001f254 + 1),
                                *(undefined1 *)(iVar1 + DAT_0001f254))) == 0) {
              if ((0x12 < iVar7) && ((*(uint *)(param_1 + 0x38) & 0x400) != 0)) {
                iVar7 = iVar7 + -3;
              }
              *(int *)(param_1 + 0x3c) = iVar7;
              return *(int *)(param_1 + 0x30) - (int)pbVar8;
            }
            break;
          }
          pcVar4 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
      }
LAB_0001f228:
      puVar3 = (undefined4 *)FUN_00019744();
      *puVar3 = 0x16;
      return -1;
    }
    *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
    bVar2 = false;
  }
  else {
    iVar7 = 0;
    bVar2 = true;
  }
  do {
    bVar9 = 0x10;
    pcVar4 = DAT_0001f244;
    while (*pcVar4 != **(char **)(param_1 + 0x30)) {
      pcVar4 = pcVar4 + 1;
      bVar9 = bVar9 << 1;
      if (*pcVar4 == '\0') {
        if ((*(byte *)(param_1 + 0x45) & 0x10) == 0) {
          if (bVar2) {
            if (-1 < *(int *)(param_1 + 0x24)) goto LAB_0001f228;
            *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
          }
          else {
            if ((*(int *)(param_1 + 0x24) == -2) || (8 < iVar7 - 1U)) goto LAB_0001f228;
            *(uint *)(param_1 + 0x28) = iVar7 - 1U;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        iVar7 = 0;
        while( true ) {
          uVar5 = (uint)**(byte **)(param_1 + 0x30);
          pcVar4 = DAT_0001f248;
          if (9 < uVar5 - 0x30) break;
          if (iVar7 <= DAT_0001f240) {
            iVar7 = iVar7 * 10 + uVar5 + -0x30;
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            *(int *)(param_1 + 0x40) = iVar7;
          }
        }
        goto LAB_0001f138;
      }
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    *(byte *)(param_1 + 0x45) = *(byte *)(param_1 + 0x45) | bVar9;
  } while( true );
}

// ---- FUN_0001f258 @ 0001f258 ----

undefined4 FUN_0001f258(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  char local_cf;
  char local_ce [166];
  undefined1 auStack_28 [4];
  
  iVar13 = *(int *)(param_1 + 0x3c);
  bVar7 = *(byte *)(iVar13 + DAT_0001f74c + -1);
  uVar12 = (uint)bVar7;
  pbVar8 = DAT_0001f750;
  if (iVar13 == 1) {
    while ((iVar4 = FUN_0001ef00(param_2), -1 < iVar4 && ((uint)*pbVar8 == *param_2))) {
      pbVar8 = pbVar8 + 1;
      if (*pbVar8 == 0) {
        if (*(char *)(param_1 + 0x44) == '\0') {
          return 0;
        }
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        FUN_0001ddf0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x38),0,0);
        return 0;
      }
    }
    FUN_0001ef88(param_2);
    if (DAT_0001f750 < pbVar8) {
      return 0xfffffffe;
    }
  }
  FUN_0001ef00(param_2);
  uVar5 = *param_2;
  if ((int)uVar5 < 0) {
    return 0xffffffff;
  }
  pcVar11 = &local_cf;
  if (uVar5 == 0x2d || uVar5 == 0x2b) {
    local_cf = (char)uVar5;
    FUN_0001ef00(param_2);
    pcVar11 = local_ce;
  }
  if ((bVar7 & 0xef) == 0) {
    if (*param_2 == 0x30) {
      FUN_0001ef00(param_2);
      if ((*param_2 | 0x20) == 0x78) {
        iVar4 = FUN_0001ef00(param_2);
        if (iVar4 < 0) goto LAB_0001f730;
        uVar12 = 0x10;
      }
      else {
        FUN_0001ef88(param_2);
        *param_2 = 0x30;
        if (7 < *(int *)(param_1 + 0x3c)) goto LAB_0001f3a8;
        uVar12 = (bVar7 >> 1) + 8;
      }
    }
    else if (uVar12 == 0) {
LAB_0001f3a8:
      uVar12 = 10;
    }
  }
  if (*param_2 == 0x30) {
    *pcVar11 = '0';
    do {
      FUN_0001ef00(param_2);
    } while (*param_2 == 0x30);
    pcVar11 = pcVar11 + 1;
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  iVar4 = 0;
  bVar2 = false;
  while( true ) {
    uVar5 = *param_2;
    if (((*(byte *)(*DAT_0001f754 + uVar5 * 2) & 0x10) == 0) ||
       ((uVar12 != 0x10 && ((int)uVar12 <= (int)(uVar5 - 0x30))))) break;
    if ((int)pcVar11 - (int)&local_cf < 0x41) {
      *pcVar11 = (char)uVar5;
      bVar1 = true;
      bVar2 = true;
      pcVar11 = pcVar11 + 1;
    }
    else {
      iVar4 = iVar4 + 1;
    }
    FUN_0001ef00(param_2);
  }
  if (*(int *)(param_1 + 0x3c) < 8) {
    FUN_0001ef88(param_2);
    *pcVar11 = '\0';
    if (!bVar1) {
      return 0xfffffffe;
    }
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    if (local_cf == '-') {
      iVar13 = 0;
    }
    else if (iVar13 < 6) {
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
    uVar9 = *(undefined4 *)(param_1 + 0x38);
    uVar6 = *(undefined4 *)(param_1 + 0x2c);
    uVar14 = FUN_0001cc64(&local_cf,0,uVar12,1 - iVar13);
    FUN_0001ddf0(uVar6,uVar9,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
    return 0;
  }
  for (pbVar8 = (byte *)param_2[0xf]; *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
    if ((uint)*pbVar8 != *param_2) {
      if ((byte *)param_2[0xf] < pbVar8) goto LAB_0001f730;
      goto LAB_0001f5a4;
    }
    FUN_0001ef00(param_2);
  }
  FUN_0001ffe8(pcVar11,param_2[0xc]);
  pcVar11 = pcVar11 + param_2[0xd];
  if ((!bVar2) && (*param_2 == 0x30)) {
    *pcVar11 = '0';
    iVar4 = iVar4 + 1;
    do {
      FUN_0001ef00(param_2);
      iVar4 = iVar4 + -1;
    } while (*param_2 == 0x30);
    pcVar11 = pcVar11 + 1;
    bVar1 = true;
  }
  while( true ) {
    uVar5 = *param_2;
    if (((*(byte *)(*DAT_0001f754 + uVar5 * 2) & 0x10) == 0) ||
       ((uVar12 != 0x10 && ((int)uVar12 <= (int)(uVar5 - 0x30))))) break;
    if ((int)pcVar11 - (int)&local_cf < 0x41) {
      *pcVar11 = (char)uVar5;
      bVar1 = true;
      pcVar11 = pcVar11 + 1;
    }
    FUN_0001ef00(param_2);
  }
LAB_0001f5a4:
  if (bVar1) {
    if ((*param_2 | 0x20) != 0x65) {
LAB_0001f6c0:
      *pcVar11 = '\0';
      uVar14 = FUN_00020158(&local_cf,auStack_28,iVar4);
      if (*(char *)(param_1 + 0x44) != '\0') {
        if ((*(uint *)(param_1 + 0x38) & 0x800) == 0) {
          puVar10 = *(undefined8 **)(param_1 + 0x2c);
          if ((*(uint *)(param_1 + 0x38) & 0x400) == 0) {
            uVar6 = FUN_00021768();
            *(undefined4 *)puVar10 = uVar6;
          }
          else {
            *puVar10 = uVar14;
          }
        }
        else {
          **(undefined8 **)(param_1 + 0x2c) = uVar14;
        }
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
      }
      FUN_0001ef88(param_2);
      return 0;
    }
    *pcVar11 = (char)*param_2;
    FUN_0001ef00(param_2);
    uVar12 = *param_2;
    if (-1 < (int)uVar12) {
      pcVar3 = pcVar11 + 1;
      if (uVar12 == 0x2d || uVar12 == 0x2b) {
        pcVar11[1] = (char)uVar12;
        FUN_0001ef00(param_2);
        pcVar3 = pcVar11 + 2;
      }
      pcVar11 = pcVar3;
      if (*param_2 == 0x30) {
        *pcVar11 = '0';
        do {
          FUN_0001ef00(param_2);
        } while (*param_2 == 0x30);
        pcVar11 = pcVar11 + 1;
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      while( true ) {
        if (9 < *param_2 - 0x30) break;
        if (bVar7 < 0x14) {
          *pcVar11 = (char)*param_2;
          pcVar11 = pcVar11 + 1;
          bVar7 = bVar7 + 1;
        }
        FUN_0001ef00(param_2);
      }
      if (bVar7 != 0) goto LAB_0001f6c0;
    }
  }
  else if (uVar12 != 0x10) {
    uVar12 = *param_2 | 0x20;
    pbVar8 = DAT_0001f758;
    if ((uVar12 == 0x69) || (pbVar8 = DAT_0001f75c, uVar12 == 0x6e)) {
      *pcVar11 = (char)*param_2;
      while( true ) {
        pcVar11 = pcVar11 + 1;
        FUN_0001ef00(param_2);
        if ((*param_2 | 0x20) != (uint)*pbVar8) break;
        *pcVar11 = (char)*param_2;
        pbVar8 = pbVar8 + 1;
      }
      if ((*pbVar8 == 0) || (pbVar8 == DAT_0001f760)) goto LAB_0001f6c0;
    }
  }
LAB_0001f730:
  FUN_0001ef88(param_2);
  return 0xfffffffe;
}

// ---- FUN_0001f764 @ 0001f764 ----

uint FUN_0001f764(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte local_9;
  
  pbVar4 = *(byte **)(param_1 + 8);
  if (pbVar4 < *(byte **)(param_1 + 0xc)) {
    bVar1 = *pbVar4;
    *(byte **)(param_1 + 8) = pbVar4 + 1;
    return (uint)bVar1;
  }
  if ((((byte)*param_1 & 0x83) < 0x81) && (iVar3 = FUN_00020a94(param_1,0x80), iVar3 != 0)) {
LAB_0001f884:
    uVar6 = 0xffffffff;
  }
  else {
    uVar2 = *param_1;
    uVar5 = (uint)uVar2;
    if ((uVar2 & 2) == 0) {
      pbVar4 = *(byte **)(param_1 + 8);
      if (*(byte **)(param_1 + 10) != pbVar4) {
        bVar1 = *pbVar4;
        *(byte **)(param_1 + 8) = pbVar4 + 1;
        return (uint)bVar1;
      }
      if (*(int *)(param_1 + 2) != -2) {
        if ((uVar2 & 0x300) != 0) {
          FUN_0001af1c(DAT_0001f890);
        }
        if (*(int *)(param_1 + 6) == *(int *)(param_1 + 4)) {
          iVar3 = FUN_00020940(param_1,&local_9,1);
          if (iVar3 != 0) {
            return (uint)local_9;
          }
        }
        else {
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
          iVar3 = FUN_00020a68(param_1);
          if (iVar3 != 0) {
            *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 10);
            bVar1 = **(byte **)(param_1 + 8);
            *(byte **)(param_1 + 8) = *(byte **)(param_1 + 8) + 1;
            return (uint)bVar1;
          }
        }
        goto LAB_0001f884;
      }
      uVar5 = uVar5 | 4;
      *(byte *)((int)param_1 + 1) = (byte)(uVar2 >> 8);
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (uint)(byte)param_1[(uVar5 & 1) * 2 + 0x12];
      uVar5 = uVar5 - 1;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *(byte *)((int)param_1 + 1) = (byte)(uVar5 >> 8);
    }
    *(byte *)param_1 = (byte)uVar5;
  }
  return uVar6;
}

// ---- FUN_0001f8a0 @ 0001f8a0 ----

undefined8 FUN_0001f8a0(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  bool bVar18;
  
  if (param_2 < param_1) {
    param_2 = (uint *)((int)param_2 + param_3);
    param_1 = (uint *)((int)param_1 + param_3);
    iVar9 = param_3 + -4;
    iVar11 = iVar9;
    if (param_3 < 4) goto LAB_0001fb7c;
    uVar13 = (uint)param_1 & 3;
    if (uVar13 != 0) {
      bVar1 = *(byte *)((int)param_2 + -1);
      *(byte *)((int)param_1 + -1) = bVar1;
      puVar6 = (uint *)((int)param_1 + -1);
      puVar3 = (uint *)((int)param_2 + -1);
      if (1 < uVar13) {
        bVar1 = *(byte *)((int)param_2 + -2);
        *(byte *)((int)param_1 + -2) = bVar1;
        puVar6 = (uint *)((int)param_1 + -2);
        puVar3 = (uint *)((int)param_2 + -2);
      }
      param_2 = puVar3;
      param_1 = puVar6;
      if (2 < uVar13) {
        param_2 = (uint *)((int)param_2 + -1);
        bVar1 = *(byte *)param_2;
      }
      param_4 = (uint)bVar1;
      if (2 < uVar13) {
        param_1 = (uint *)((int)param_1 + -1);
        *(byte *)param_1 = bVar1;
      }
      iVar11 = iVar9 - uVar13;
      bVar17 = iVar9 < (int)uVar13;
      iVar9 = iVar11;
      if (bVar17) goto LAB_0001fb7c;
    }
    uVar13 = (uint)param_2 & 3;
    if (uVar13 == 0) {
      iVar10 = iVar9 + -8;
      if (7 < iVar9) {
        iVar9 = iVar9 + -0x1c;
        iVar11 = iVar9;
        if (0x13 < iVar10) {
          do {
            uVar16 = param_2[-2];
            uVar14 = param_2[-3];
            uVar13 = param_2[-4];
            param_1[-1] = param_2[-1];
            param_1[-2] = uVar16;
            param_1[-3] = uVar14;
            param_1[-4] = uVar13;
            puVar6 = param_2 + -5;
            uVar14 = param_2[-6];
            uVar13 = param_2[-7];
            param_2 = param_2 + -8;
            param_4 = *param_2;
            param_1[-5] = *puVar6;
            param_1[-6] = uVar14;
            param_1[-7] = uVar13;
            param_1 = param_1 + -8;
            *param_1 = param_4;
            iVar9 = iVar11 + -0x20;
            bVar17 = 0x1f < iVar11;
            iVar11 = iVar9;
          } while (bVar17);
        }
        if (iVar9 + 0x10 < 0 == SCARRY4(iVar9,0x10)) {
          puVar6 = param_2 + -1;
          uVar14 = param_2[-2];
          uVar13 = param_2[-3];
          param_2 = param_2 + -4;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar14;
          param_1[-3] = uVar13;
          param_1 = param_1 + -4;
          *param_1 = param_4;
          iVar9 = iVar9 + -0x10;
        }
        iVar10 = iVar9 + 0x14;
        if (iVar10 < 0 == SCARRY4(iVar9,0x14)) {
          puVar6 = param_2 + -1;
          uVar13 = param_2[-2];
          param_2 = param_2 + -3;
          param_4 = *param_2;
          param_1[-1] = *puVar6;
          param_1[-2] = uVar13;
          param_1 = param_1 + -3;
          *param_1 = param_4;
          iVar10 = iVar9 + 8;
        }
      }
      iVar11 = iVar10 + 8;
      if (iVar11 < 0 == SCARRY4(iVar10,8)) {
        if (iVar11 < 4) {
          param_2 = param_2 + -1;
          param_4 = *param_2;
        }
        if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
          puVar6 = param_2 + -1;
          param_2 = param_2 + -2;
          uVar13 = *param_2;
          param_1[-1] = *puVar6;
          param_1 = param_1 + -2;
          *param_1 = uVar13;
          iVar11 = iVar10;
        }
        else {
          param_1 = param_1 + -1;
          *param_1 = param_4;
          iVar11 = iVar10 + 4;
        }
      }
      goto LAB_0001fb7c;
    }
    param_2 = (uint *)((uint)param_2 & 0xfffffffc);
    uVar14 = *param_2;
    if (1 < uVar13) {
      if (uVar13 == 2) {
        if (iVar9 < 0xc) {
LAB_0001fc9c:
          do {
            uVar13 = uVar14 << 0x10;
            param_2 = param_2 + -1;
            uVar14 = *param_2;
            param_1 = param_1 + -1;
            *param_1 = uVar13 | uVar14 >> 0x10;
            iVar11 = iVar9 + -4;
            bVar17 = 3 < iVar9;
            iVar9 = iVar11;
          } while (bVar17);
        }
        else {
          iVar9 = iVar9 + -0xc;
          do {
            iVar10 = iVar9;
            uVar13 = uVar14 << 0x10;
            uVar15 = param_2[-1];
            uVar12 = param_2[-2];
            uVar16 = param_2[-3];
            param_2 = param_2 + -4;
            uVar14 = *param_2;
            param_1[-1] = uVar13 | uVar15 >> 0x10;
            param_1[-2] = uVar15 << 0x10 | uVar12 >> 0x10;
            param_1[-3] = uVar12 << 0x10 | uVar16 >> 0x10;
            param_1 = param_1 + -4;
            *param_1 = uVar16 << 0x10 | uVar14 >> 0x10;
            iVar9 = iVar10 + -0x10;
          } while (0xf < iVar10);
          iVar11 = iVar10 + -4;
          iVar9 = iVar11;
          if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc9c;
        }
        param_2 = (uint *)((int)param_2 + 2);
        goto LAB_0001fb7c;
      }
      if (iVar9 < 0xc) {
LAB_0001fc30:
        do {
          uVar13 = uVar14 << 8;
          param_2 = param_2 + -1;
          uVar14 = *param_2;
          param_1 = param_1 + -1;
          *param_1 = uVar13 | uVar14 >> 0x18;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 << 8;
          uVar15 = param_2[-1];
          uVar12 = param_2[-2];
          uVar16 = param_2[-3];
          param_2 = param_2 + -4;
          uVar14 = *param_2;
          param_1[-1] = uVar13 | uVar15 >> 0x18;
          param_1[-2] = uVar15 << 8 | uVar12 >> 0x18;
          param_1[-3] = uVar12 << 8 | uVar16 >> 0x18;
          param_1 = param_1 + -4;
          *param_1 = uVar16 << 8 | uVar14 >> 0x18;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fc30;
      }
      param_2 = (uint *)((int)param_2 + 3);
      goto LAB_0001fb7c;
    }
    if (iVar9 < 0xc) {
LAB_0001fd08:
      do {
        uVar13 = uVar14 << 0x18;
        param_2 = param_2 + -1;
        uVar14 = *param_2;
        param_1 = param_1 + -1;
        *param_1 = uVar13 | uVar14 >> 8;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 << 0x18;
        uVar15 = param_2[-1];
        uVar12 = param_2[-2];
        uVar16 = param_2[-3];
        param_2 = param_2 + -4;
        uVar14 = *param_2;
        param_1[-1] = uVar13 | uVar15 >> 8;
        param_1[-2] = uVar15 << 0x18 | uVar12 >> 8;
        param_1[-3] = uVar12 << 0x18 | uVar16 >> 8;
        param_1 = param_1 + -4;
        *param_1 = uVar16 << 0x18 | uVar14 >> 8;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fd08;
    }
    param_2 = (uint *)((int)param_2 + 1);
LAB_0001fb7c:
    iVar9 = iVar11 + 4;
    if (iVar11 != -4) {
      bVar17 = iVar11 + 2 < 0;
      pbVar4 = (byte *)((int)param_2 + -1);
      bVar1 = *pbVar4;
      pbVar2 = (byte *)((int)param_1 + -1);
      *pbVar2 = bVar1;
      if (1 < iVar9) {
        pbVar4 = (byte *)((int)param_2 + -2);
        bVar1 = *pbVar4;
      }
      if (bVar17 == SBORROW4(iVar9,2)) {
        pbVar2 = (byte *)((int)param_1 + -2);
        *pbVar2 = bVar1;
      }
      if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
        pbVar4 = pbVar4 + -1;
        pbVar2 = pbVar2 + -1;
        *pbVar2 = *pbVar4;
      }
      return CONCAT44(pbVar4,pbVar2);
    }
    return CONCAT44(param_2,param_1);
  }
  if (param_2 == param_1) {
    return CONCAT44(param_2,param_1);
  }
  iVar9 = param_3 + -4;
  puVar6 = param_1;
  iVar11 = iVar9;
  if (param_3 < 4) goto LAB_0001f93c;
  if (((uint)param_1 & 3) == 0) {
    uVar13 = (uint)param_2 & 3;
    puVar3 = param_1;
  }
  else {
    iVar11 = -((uint)param_1 & 3);
    iVar10 = iVar11 + 4;
    bVar18 = SBORROW4(iVar10,2);
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)param_1 = bVar1;
    puVar6 = (uint *)((int)param_2 + 1);
    if (1 < iVar10) {
      puVar6 = (uint *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    puVar3 = (uint *)((int)param_1 + 1);
    if (bVar17 == bVar18) {
      puVar3 = (uint *)((int)param_1 + 2);
      *(byte *)((int)param_1 + 1) = bVar1;
    }
    param_2 = puVar6;
    if (iVar10 != 2 && bVar17 == bVar18) {
      param_2 = (uint *)((int)puVar6 + 1);
      bVar1 = (byte)*puVar6;
    }
    param_4 = (uint)bVar1;
    puVar6 = puVar3;
    if (iVar10 != 2 && bVar17 == bVar18) {
      puVar6 = (uint *)((int)puVar3 + 1);
      *(byte *)puVar3 = bVar1;
    }
    iVar11 = iVar9 - iVar10;
    if (iVar9 < iVar10) goto LAB_0001f93c;
    uVar13 = (uint)param_2 & 3;
    iVar9 = iVar11;
    puVar3 = puVar6;
  }
  if (uVar13 == 0) {
    iVar10 = iVar9 + -8;
    if (7 < iVar9) {
      iVar9 = iVar9 + -0x1c;
      if (0x13 < iVar10) {
        do {
          iVar11 = iVar9;
          puVar7 = param_2;
          puVar6 = puVar3;
          uVar13 = puVar7[1];
          uVar14 = puVar7[2];
          uVar16 = puVar7[3];
          *puVar6 = *puVar7;
          puVar6[1] = uVar13;
          puVar6[2] = uVar14;
          puVar6[3] = uVar16;
          param_4 = puVar7[4];
          uVar13 = puVar7[5];
          uVar14 = puVar7[6];
          uVar16 = puVar7[7];
          param_2 = puVar7 + 8;
          puVar6[4] = param_4;
          puVar6[5] = uVar13;
          puVar6[6] = uVar14;
          puVar6[7] = uVar16;
          puVar3 = puVar6 + 8;
          iVar9 = iVar11 + -0x20;
        } while (0x1f < iVar11);
        if (iVar11 + -0x10 < 0 == SCARRY4(iVar9,0x10)) {
          param_4 = *param_2;
          uVar13 = puVar7[9];
          uVar14 = puVar7[10];
          uVar16 = puVar7[0xb];
          param_2 = puVar7 + 0xc;
          *puVar3 = param_4;
          puVar6[9] = uVar13;
          puVar6[10] = uVar14;
          puVar6[0xb] = uVar16;
          puVar3 = puVar6 + 0xc;
          iVar9 = iVar11 + -0x30;
        }
      }
      bVar18 = SCARRY4(iVar9,0x14);
      iVar10 = iVar9 + 0x14;
      bVar17 = iVar10 < 0;
      do {
        if (bVar17 == bVar18) {
          param_4 = *param_2;
          uVar13 = param_2[1];
          uVar14 = param_2[2];
          param_2 = param_2 + 3;
          *puVar3 = param_4;
          puVar3[1] = uVar13;
          puVar3[2] = uVar14;
          puVar3 = puVar3 + 3;
          bVar18 = SBORROW4(iVar10,0xc);
          iVar10 = iVar10 + -0xc;
          bVar17 = iVar10 < 0;
        }
      } while (bVar17 == bVar18);
    }
    iVar11 = iVar10 + 8;
    puVar6 = puVar3;
    if (iVar11 < 0 == SCARRY4(iVar10,8)) {
      if (iVar11 < 4) {
        param_4 = *param_2;
        param_2 = param_2 + 1;
      }
      if (iVar10 + 4 < 0 == SBORROW4(iVar11,4)) {
        uVar13 = *param_2;
        uVar14 = param_2[1];
        param_2 = param_2 + 2;
        *puVar3 = uVar13;
        puVar3[1] = uVar14;
        puVar6 = puVar3 + 2;
        iVar11 = iVar10;
      }
      else {
        puVar6 = puVar3 + 1;
        *puVar3 = param_4;
        iVar11 = iVar10 + 4;
      }
    }
    goto LAB_0001f93c;
  }
  puVar7 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar14 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar13 < 3) {
    if (uVar13 == 2) {
      puVar8 = puVar7;
      if (iVar9 < 0xc) {
LAB_0001fa60:
        do {
          uVar13 = uVar14 >> 0x10;
          puVar7 = puVar8 + 1;
          uVar14 = *puVar8;
          puVar6 = puVar3 + 1;
          *puVar3 = uVar13 | uVar14 << 0x10;
          iVar11 = iVar9 + -4;
          bVar17 = 3 < iVar9;
          puVar3 = puVar6;
          puVar8 = puVar7;
          iVar9 = iVar11;
        } while (bVar17);
      }
      else {
        iVar9 = iVar9 + -0xc;
        do {
          iVar10 = iVar9;
          uVar13 = uVar14 >> 0x10;
          uVar16 = *puVar7;
          uVar12 = puVar7[1];
          uVar15 = puVar7[2];
          uVar14 = puVar7[3];
          puVar7 = puVar7 + 4;
          *puVar3 = uVar13 | uVar16 << 0x10;
          puVar3[1] = uVar16 >> 0x10 | uVar12 << 0x10;
          puVar3[2] = uVar12 >> 0x10 | uVar15 << 0x10;
          puVar3[3] = uVar15 >> 0x10 | uVar14 << 0x10;
          puVar3 = puVar3 + 4;
          iVar9 = iVar10 + -0x10;
        } while (0xf < iVar10);
        iVar11 = iVar10 + -4;
        puVar6 = puVar3;
        puVar8 = puVar7;
        iVar9 = iVar11;
        if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001fa60;
      }
      param_2 = (uint *)((int)puVar7 + -2);
      goto LAB_0001f93c;
    }
    puVar8 = puVar7;
    if (iVar9 < 0xc) {
LAB_0001f9f4:
      do {
        uVar13 = uVar14 >> 8;
        puVar7 = puVar8 + 1;
        uVar14 = *puVar8;
        puVar6 = puVar3 + 1;
        *puVar3 = uVar13 | uVar14 << 0x18;
        iVar11 = iVar9 + -4;
        bVar17 = 3 < iVar9;
        puVar3 = puVar6;
        puVar8 = puVar7;
        iVar9 = iVar11;
      } while (bVar17);
    }
    else {
      iVar9 = iVar9 + -0xc;
      do {
        iVar10 = iVar9;
        uVar13 = uVar14 >> 8;
        uVar16 = *puVar7;
        uVar12 = puVar7[1];
        uVar15 = puVar7[2];
        uVar14 = puVar7[3];
        puVar7 = puVar7 + 4;
        *puVar3 = uVar13 | uVar16 << 0x18;
        puVar3[1] = uVar16 >> 8 | uVar12 << 0x18;
        puVar3[2] = uVar12 >> 8 | uVar15 << 0x18;
        puVar3[3] = uVar15 >> 8 | uVar14 << 0x18;
        puVar3 = puVar3 + 4;
        iVar9 = iVar10 + -0x10;
      } while (0xf < iVar10);
      iVar11 = iVar10 + -4;
      puVar6 = puVar3;
      puVar8 = puVar7;
      iVar9 = iVar11;
      if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001f9f4;
    }
    param_2 = (uint *)((int)puVar7 + -3);
    goto LAB_0001f93c;
  }
  puVar8 = puVar7;
  if (iVar9 < 0xc) {
LAB_0001facc:
    do {
      uVar13 = uVar14 >> 0x18;
      puVar7 = puVar8 + 1;
      uVar14 = *puVar8;
      puVar6 = puVar3 + 1;
      *puVar3 = uVar13 | uVar14 << 8;
      iVar11 = iVar9 + -4;
      bVar17 = 3 < iVar9;
      puVar3 = puVar6;
      puVar8 = puVar7;
      iVar9 = iVar11;
    } while (bVar17);
  }
  else {
    iVar9 = iVar9 + -0xc;
    do {
      iVar10 = iVar9;
      uVar13 = uVar14 >> 0x18;
      uVar16 = *puVar7;
      uVar12 = puVar7[1];
      uVar15 = puVar7[2];
      uVar14 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar3 = uVar13 | uVar16 << 8;
      puVar3[1] = uVar16 >> 0x18 | uVar12 << 8;
      puVar3[2] = uVar12 >> 0x18 | uVar15 << 8;
      puVar3[3] = uVar15 >> 0x18 | uVar14 << 8;
      puVar3 = puVar3 + 4;
      iVar9 = iVar10 + -0x10;
    } while (0xf < iVar10);
    iVar11 = iVar10 + -4;
    puVar6 = puVar3;
    puVar8 = puVar7;
    iVar9 = iVar11;
    if (iVar11 < 0 == SCARRY4(iVar10 + -0x10,0xc)) goto LAB_0001facc;
  }
  param_2 = (uint *)((int)puVar7 + -1);
LAB_0001f93c:
  iVar9 = iVar11 + 4;
  if (iVar11 != -4) {
    bVar17 = iVar11 + 2 < 0;
    bVar1 = (byte)*param_2;
    *(byte *)puVar6 = bVar1;
    pbVar4 = (byte *)((int)param_2 + 1);
    if (1 < iVar9) {
      pbVar4 = (byte *)((int)param_2 + 2);
      bVar1 = *(byte *)((int)param_2 + 1);
    }
    pbVar2 = (byte *)((int)puVar6 + 1);
    if (bVar17 == SBORROW4(iVar9,2)) {
      pbVar2 = (byte *)((int)puVar6 + 2);
      *(byte *)((int)puVar6 + 1) = bVar1;
    }
    pbVar5 = pbVar4;
    if (iVar9 != 2 && bVar17 == SBORROW4(iVar9,2)) {
      pbVar5 = pbVar4 + 1;
      *pbVar2 = *pbVar4;
    }
    return CONCAT44(pbVar5,param_1);
  }
  return CONCAT44(param_2,param_1);
}

// ---- FUN_0001fd30 @ 0001fd30 ----

uint * FUN_0001fd30(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  param_2 = param_2 & 0xff;
  for (; (param_3 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (uint *)((int)param_1 + 1)) {
    param_3 = param_3 - 1;
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
  }
  uVar2 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar1 = param_1;
      if (param_3 < 4) {
        while( true ) {
          bVar4 = param_3 == 0;
          param_3 = param_3 - 1;
          if (bVar4) {
            return (uint *)0x0;
          }
          if ((byte)*puVar1 == param_2) break;
          puVar1 = (uint *)((int)puVar1 + 1);
        }
        return puVar1;
      }
      uVar3 = (uVar2 | uVar2 << 0x10) ^ *puVar1;
      param_3 = param_3 - 4;
      param_1 = puVar1 + 1;
    } while (((uVar3 + DAT_0001fe24 ^ ~uVar3) & DAT_0001fe28) == 0);
    if ((byte)*puVar1 == param_2) {
      return puVar1;
    }
    if (*(byte *)((int)puVar1 + 1) == param_2) {
      return (uint *)((int)puVar1 + 1);
    }
    if (*(byte *)((int)puVar1 + 2) == param_2) break;
    if (*(byte *)((int)puVar1 + 3) == param_2) {
      return (uint *)((int)puVar1 + 3);
    }
  }
  return (uint *)((int)puVar1 + 2);
}

// ---- FUN_0001fe2c @ 0001fe2c ----

int FUN_0001fe2c(int param_1,undefined4 param_2,int param_3)

{
  thunk_FUN_0001f8a0();
  return param_1 + param_3;
}

// ---- FUN_0001fe44 @ 0001fe44 ----

uint * FUN_0001fe44(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  param_2 = param_2 & 0xff;
  puVar1 = (uint *)(param_1 + param_3);
  while ((param_3 != 0 && (((uint)puVar1 & 3) != 0))) {
    puVar1 = (uint *)((int)puVar1 + -1);
    if (*(byte *)puVar1 == param_2) {
      return puVar1;
    }
    param_3 = param_3 - 1;
  }
  uVar3 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar2 = puVar1;
      if (param_3 < 4) {
        do {
          bVar5 = param_3 == 0;
          param_3 = param_3 - 1;
          if (bVar5) {
            return (uint *)0x0;
          }
          puVar2 = (uint *)((int)puVar2 + -1);
        } while (*(byte *)puVar2 != param_2);
        return puVar2;
      }
      puVar1 = puVar2 + -1;
      uVar4 = (uVar3 | uVar3 << 0x10) ^ *puVar1;
      param_3 = param_3 - 4;
    } while (((uVar4 + DAT_0001ff28 ^ ~uVar4) & DAT_0001ff2c) == 0);
    if (*(byte *)((int)puVar2 + -1) == param_2) {
      return (uint *)((int)puVar2 + -1);
    }
    if (*(byte *)((int)puVar2 + -2) == param_2) {
      return (uint *)((int)puVar2 + -2);
    }
    if (*(byte *)((int)puVar2 + -3) == param_2) break;
    if ((byte)*puVar1 == param_2) {
      return puVar1;
    }
  }
  return (uint *)((int)puVar2 + -3);
}

// ---- FUN_0001ff30 @ 0001ff30 ----

uint * FUN_0001ff30(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  param_2 = param_2 & 0xff;
  for (; ((uint)param_1 & 3) != 0; param_1 = (uint *)((int)param_1 + 1)) {
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
  }
  uVar1 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar3 = param_1;
      uVar2 = (uVar1 | uVar1 << 0x10) ^ *puVar3;
      param_1 = puVar3 + 1;
    } while (((uVar2 + DAT_0001ffe0 ^ ~uVar2) & DAT_0001ffe4) == 0);
    if ((byte)*puVar3 == param_2) {
      return puVar3;
    }
    if (*(byte *)((int)puVar3 + 1) == param_2) {
      return (uint *)((int)puVar3 + 1);
    }
    if (*(byte *)((int)puVar3 + 2) == param_2) break;
    if (*(byte *)((int)puVar3 + 3) == param_2) {
      return (uint *)((int)puVar3 + 3);
    }
  }
  return (uint *)((int)puVar3 + 2);
}

// ---- FUN_0001ffe8 @ 0001ffe8 ----

void FUN_0001ffe8(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    (pcVar2 + 1)[(param_1 - (int)param_2) + -1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

// ---- FUN_00020004 @ 00020004 ----

int FUN_00020004(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0;
  while( true ) {
    cVar2 = *param_1;
    pcVar3 = param_2;
    if (cVar2 == '\0') {
      return iVar4;
    }
    do {
      cVar1 = *pcVar3;
      if (cVar1 == '\0') {
        return iVar4;
      }
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != cVar1);
    if (cVar2 == '\0') break;
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 1;
  }
  return iVar4;
}

// ---- FUN_00020054 @ 00020054 ----

undefined4 FUN_00020054(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != (byte *)0x0) {
    uVar3 = 0;
    iVar4 = 1;
    while( true ) {
      if (4 < iVar4) {
        if (param_2 != (uint *)0x0) {
          *param_2 = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18
          ;
        }
        return 1;
      }
      if ((*(byte *)(*DAT_0002013c + (uint)*param_1 * 2) & 8) == 0) break;
      uVar2 = 0;
      while( true ) {
        uVar5 = (uint)*param_1;
        bVar1 = *(byte *)(uVar5 * 2 + *DAT_0002013c);
        if ((bVar1 & 8) == 0) break;
        uVar2 = (uVar2 * 10 + uVar5) - 0x30;
        if (0xff < (int)uVar2) {
          return 0;
        }
        param_1 = param_1 + 1;
      }
      if (iVar4 < 4) {
        if (uVar5 != 0x2e) {
          return 0;
        }
      }
      else if ((uVar5 != 0) && ((bVar1 & 0x20) == 0)) {
        return 0;
      }
      param_1 = param_1 + 1;
      uVar3 = uVar2 | uVar3 << 8;
      iVar4 = iVar4 + 1;
    }
  }
  return 0;
}

// ---- FUN_00020140 @ 00020140 ----

void FUN_00020140(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00018d78();
  FUN_00018e20(uVar1,param_1);
  return;
}

// ---- FUN_00020158 @ 00020158 ----

ulonglong FUN_00020158(byte *param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint local_28;
  
  pbVar11 = param_1;
  while( true ) {
    iVar8 = *DAT_000204d0;
    uVar6 = (uint)*pbVar11;
    bVar1 = *(byte *)(iVar8 + uVar6 * 2);
    local_28 = bVar1 & 0x20;
    if ((bVar1 & 0x20) == 0) break;
    pbVar11 = pbVar11 + 1;
  }
  if (uVar6 == 0x2b) {
LAB_000201b8:
    pbVar11 = pbVar11 + 1;
  }
  else if (uVar6 == 0x2d) {
    local_28 = 1;
    goto LAB_000201b8;
  }
  uVar19 = 0;
  iVar12 = -1;
  pbVar5 = (byte *)0x0;
  while( true ) {
    while( true ) {
      iVar3 = DAT_000204dc;
      uVar6 = (uint)(uVar19 >> 0x20);
      iVar7 = (int)uVar19;
      uVar15 = (uint)*pbVar11;
      if ((*(byte *)(iVar8 + uVar15 * 2) & 8) == 0) break;
      if (iVar12 < 0) {
        iVar12 = iVar12 + 1;
      }
      pbVar11 = pbVar11 + 1;
      if (((iVar12 != 0) || (uVar15 != 0x30)) && (iVar12 = iVar12 + 1, iVar12 < 0x12)) {
        uVar17 = FUN_000210c0(iVar7,uVar6,DAT_000204d4,0);
        uVar16 = FUN_00020fd4(uVar15 - 0x30);
        uVar19 = FUN_00020ccc((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),(int)uVar16,
                              (int)((ulonglong)uVar16 >> 0x20));
      }
    }
    if (uVar15 != 0x2e || pbVar5 != (byte *)0x0) break;
    pbVar11 = pbVar11 + 1;
    pbVar5 = pbVar11;
  }
  if (iVar12 < 0) {
    if (pbVar5 == (byte *)0x0) {
      iVar8 = 0;
      do {
        iVar12 = 0;
        while( true ) {
          pbVar5 = pbVar11 + iVar12;
          iVar7 = iVar12 + DAT_000204dc;
          iVar12 = iVar12 + 1;
          if (((uint)*(byte *)((uint)*pbVar5 * 2 + *DAT_000204d8) |
              (int)((uint)*(byte *)((uint)*pbVar5 * 2 + *DAT_000204d8 + 1) << 0x18) >> 0x10) !=
              (uint)*(byte *)(iVar7 + iVar8 + 1)) break;
          if (*(char *)(iVar12 + DAT_000204dc + iVar8 + 1) == '\0') {
            uVar17 = FUN_00020fd4(iVar8);
            uVar6 = FUN_000213e8((int)uVar17,(int)((ulonglong)uVar17 >> 0x20),0,0);
            if (local_28 != 0) {
              uVar6 = uVar6 + 0x80000000;
            }
            param_1 = pbVar11 + (*(byte *)(iVar3 + iVar8) - 2);
            uVar19 = (ulonglong)uVar6;
            if (local_28 != 0) {
              uVar19 = (ulonglong)uVar6;
            }
            goto LAB_000204b4;
          }
        }
        iVar8 = iVar8 + (uint)*(byte *)(DAT_000204dc + iVar8);
      } while (*(char *)(DAT_000204dc + iVar8) != '\0');
    }
    goto LAB_000204b4;
  }
  if (0x11 < iVar12) {
    param_3 = param_3 + iVar12 + -0x11;
  }
  if (pbVar5 != (byte *)0x0) {
    param_3 = pbVar5 + ((int)param_3 - (int)pbVar11);
  }
  uVar2 = local_28;
  if (local_28 != 0) {
    iVar7 = iVar7 + -0x80000000;
    uVar2 = uVar6;
  }
  if (local_28 != 0) {
    uVar6 = uVar2;
  }
  uVar18 = CONCAT44(uVar6,iVar7);
  param_1 = pbVar11;
  if ((uVar15 | 0x20) == 0x65) {
    pbVar5 = pbVar11 + 1;
    if (pbVar11[1] == 0x2b) {
      iVar12 = 1;
LAB_00020394:
      pbVar5 = pbVar11 + 2;
    }
    else {
      if (pbVar11[1] == 0x2d) {
        iVar12 = -1;
        goto LAB_00020394;
      }
      iVar12 = 1;
    }
    iVar3 = 0;
    pbVar11 = pbVar5;
    while( true ) {
      bVar1 = *(byte *)(iVar8 + (uint)*pbVar11 * 2);
      uVar15 = (uint)bVar1;
      if ((bVar1 & 8) == 0) break;
      if (iVar3 < 0x155) {
        uVar15 = iVar3 * 10 + (uint)*pbVar11;
      }
      pbVar11 = pbVar11 + 1;
      if (iVar3 < 0x155) {
        iVar3 = uVar15 - 0x30;
      }
    }
    param_3 = param_3 + iVar3 * iVar12;
    if (pbVar11 != pbVar5) {
      param_1 = pbVar11;
    }
  }
  iVar8 = FUN_000215fc(iVar7,uVar6,0,0);
  uVar19 = CONCAT44(uVar6,iVar7);
  if (iVar8 != 0) {
    pbVar11 = param_3;
    if ((int)param_3 < 0) {
      pbVar11 = (byte *)-(int)param_3;
    }
    uVar19 = (ulonglong)DAT_000204d4;
    while( true ) {
      uVar14 = (undefined4)(uVar19 >> 0x20);
      uVar13 = (undefined4)uVar19;
      uVar10 = (undefined4)(uVar18 >> 0x20);
      uVar9 = (undefined4)uVar18;
      if (pbVar11 == (byte *)0x0) break;
      if (((uint)pbVar11 & 1) != 0) {
        if ((int)param_3 < 0) {
          uVar18 = FUN_000213e8(uVar9,uVar10,uVar13,uVar14);
        }
        else {
          uVar18 = FUN_000210c0(uVar9,uVar10,uVar13,uVar14);
        }
      }
      uVar19 = FUN_000210c0(uVar13,uVar14,uVar13,uVar14);
      pbVar11 = (byte *)((int)pbVar11 >> 1);
    }
    uVar17 = FUN_000210c0(uVar9,uVar10,DAT_000204e0,0);
    iVar8 = FUN_000215fc(uVar9,uVar10,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    uVar19 = uVar18;
    if (iVar8 == 0) {
      puVar4 = (undefined4 *)FUN_00019744();
      *puVar4 = 0x22;
    }
  }
LAB_000204b4:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return uVar19;
}

// ---- FUN_000204e4 @ 000204e4 ----

void FUN_000204e4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  *DAT_00020500 = *(undefined4 *)(param_1 + 0x1c);
  *DAT_00020504 = uVar1;
  return;
}

// ---- FUN_00020508 @ 00020508 ----
undefined4 FUN_00020508(undefined4 param_1)

{
  software_interrupt(0x90002d);
  *DAT_00020540 = param_1;
  return 0;
}

// ---- FUN_00020544 @ 00020544 ----

void FUN_00020544(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  char *local_14;
  undefined4 local_10;
  char local_9;
  
  if (param_4 == 0) {
    param_4 = DAT_000205c4;
  }
  if (param_2 == (char *)0x0) {
    local_9 = '\0';
    param_2 = &local_9;
    param_1 = (undefined4 *)0x0;
  }
  else {
    if (*param_2 == '\0') {
      return;
    }
    if (param_3 == 0) {
      return;
    }
  }
  local_14 = param_2;
  iVar1 = FUN_000205c8(&local_10,&local_14,0xffffffff,1,param_4);
  if ((-1 < iVar1) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = local_10;
  }
  return;
}

// ---- FUN_000205c8 @ 000205c8 ----

int FUN_000205c8(uint *param_1,undefined4 *param_2,uint param_3,uint param_4,uint *param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint *puVar6;
  uint local_c;
  
  puVar6 = &local_c;
  if (param_5 == (uint *)0x0) {
    param_5 = DAT_00020690;
  }
  if (param_1 == param_5 || param_1 == (uint *)0x0) {
    if (param_1 == (uint *)0x0) {
      param_4 = 0xffffffff;
      iVar3 = 0;
      puVar6 = &local_c;
    }
    else {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 1;
    puVar6 = param_1;
  }
  if (param_4 <= param_3) {
    param_3 = param_4;
  }
  pbVar5 = (byte *)*param_2;
  uVar2 = param_3;
  do {
    if (uVar2 == 0) {
LAB_00020678:
      if (puVar6 != &local_c) {
        *param_2 = pbVar5;
      }
      return param_3 - uVar2;
    }
    uVar4 = (uint)*pbVar5;
    pbVar5 = pbVar5 + 1;
    *puVar6 = uVar4;
    if (uVar4 == 0) {
      pbVar5 = (byte *)0x0;
      goto LAB_00020678;
    }
    if (0x7f < uVar4) {
      puVar1 = (undefined4 *)FUN_00019744();
      *puVar1 = 0x54;
      return -1;
    }
    puVar6 = puVar6 + iVar3;
    uVar2 = uVar2 - 1;
  } while( true );
}

// ---- FUN_00020694 @ 00020694 ----

undefined4 FUN_00020694(byte *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_2c [16];
  int local_1c;
  int local_18;
  
  local_18 = param_2 >> 0x1f;
  if (param_3 < 3) {
    iVar5 = *(int *)(param_1 + 0x34);
    local_1c = param_2;
    if (iVar5 == 0) {
      (*DAT_00020930)(auStack_2c,DAT_00020934,param_1 + 0x38);
      (*DAT_00020938)(param_1 + 0x38);
    }
    if (((((*param_1 & 0x40) == 0) || (iVar2 = FUN_00019e20(param_1), iVar2 == 0)) &&
        ((param_3 != 1 || (iVar2 = FUN_0002099c(param_1,&local_1c), -1 < iVar2)))) &&
       (iVar2 = FUN_00020b50(param_1,&local_1c,param_3), -1 < iVar2)) {
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = 0;
      param_1[1] = (byte)((uint)*(undefined4 *)param_1 >> 8);
      *(undefined4 *)(param_1 + 0x1c) = uVar3;
      param_1[2] = 0;
      *param_1 = (byte)*(undefined4 *)param_1 & 0xb8;
      *(undefined4 *)(param_1 + 0x10) = uVar3;
      *(undefined4 *)(param_1 + 0x14) = uVar3;
      *(undefined4 *)(param_1 + 0x18) = uVar3;
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      param_1[0x2f] = 0;
    }
    else {
      uVar4 = 0xffffffff;
    }
    if (iVar5 == 0) {
      (*DAT_0002093c)(auStack_2c,1);
    }
  }
  else {
    puVar1 = (undefined4 *)FUN_00019744();
    uVar4 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return uVar4;
}

// ---- FUN_000206a0 @ 000206a0 ----

uint FUN_000206a0(uint param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_24 [16];
  
  iVar3 = *(int *)(param_2 + 0x1a);
  if (iVar3 == 0) {
    (*DAT_00020800)(auStack_24,DAT_00020804,param_2 + 0x1c);
    (*DAT_00020808)(param_2 + 0x1c);
  }
  uVar2 = *(uint *)(param_2 + 8);
  bVar4 = 0xfffffffe < param_1;
  if (param_1 != 0xffffffff) {
    bVar4 = *(uint *)(param_2 + 0xc) <= uVar2;
  }
  if (((bVar4) || (uVar2 <= *(uint *)(param_2 + 4))) ||
     ((uint)*(byte *)(uVar2 - 1) != (param_1 & 0xff))) {
    if ((((((byte)*param_2 & 0x83) < 0x81) && (iVar1 = FUN_00020a94(param_2,0x80), iVar1 != 0)) ||
        (((*param_2 & 2) != 0 && (((*param_2 & 1) != 0 || (*(int *)(param_2 + 0x14) != 0)))))) ||
       (param_1 == 0xffffffff)) {
      param_1 = 0xffffffff;
    }
    else {
      iVar1 = *(int *)param_2;
      *(byte *)param_2 = (byte)(iVar1 + 1);
      *(byte *)((int)param_2 + 1) = (byte)((uint)(iVar1 + 1) >> 8);
      param_2[0x14] = 1;
      param_2[0x15] = 0;
      *(uint *)(param_2 + ((byte)*param_2 & 1) * 2 + 0x12) = param_1;
      *(byte *)((int)param_2 + 1) = (byte)((uint)*(undefined4 *)param_2 >> 8);
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
      *(byte *)param_2 = (byte)*(undefined4 *)param_2 & 0xfb;
    }
  }
  else {
    *(byte *)((int)param_2 + 1) = (byte)((uint)*(undefined4 *)param_2 >> 8);
    *(uint *)(param_2 + 8) = uVar2 - 1;
    *(byte *)param_2 = (byte)*(undefined4 *)param_2 & 0xfb;
  }
  if (iVar3 == 0) {
    (*DAT_0002080c)(auStack_24,1);
  }
  return param_1;
}

// ---- FUN_00020940 @ 00020940 ----

uint FUN_00020940(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  bVar1 = *param_1;
  if ((bVar1 & 4) != 0) {
    return 0;
  }
  if (param_3 < 0) {
    param_3 = 0x7fffffff;
  }
  uVar3 = FUN_00018f38(*(undefined4 *)(param_1 + 4),param_2,param_3);
  if ((int)uVar3 < 1) {
    bVar2 = (byte)*(undefined4 *)param_1;
    uVar4 = uVar3;
    if (uVar3 != 0) {
      uVar4 = bVar1 & 4;
    }
    bVar1 = (byte)((uint)*(undefined4 *)param_1 >> 8);
    if (uVar3 != 0) {
      param_1[1] = bVar1;
      *param_1 = bVar2 | 8;
    }
    else {
      param_1[1] = bVar1;
      *param_1 = bVar2 | 4;
    }
    return uVar4;
  }
  return uVar3;
}

// ---- FUN_0002099c @ 0002099c ----

uint FUN_0002099c(ushort *param_1,uint *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  uVar6 = uVar1 & 3;
  if ((((uVar1 & 3) != 0) && (uVar6 = uVar6 - 1, uVar6 != 0)) && ((uVar1 & 0x800) != 0)) {
    if ((1 < (int)uVar6) || (*(int *)(param_1 + 0x14) != 0)) {
      return 0xffffffff;
    }
    uVar6 = (uVar6 - *(byte *)((int)param_1 + 3)) - 1;
    if (0 < *(int *)(param_1 + 0x16)) {
      uVar6 = uVar6 - (byte)param_1[1];
    }
  }
  if ((uVar1 & 0x40) == 0) {
    iVar4 = *(int *)(param_1 + 10);
  }
  else {
    iVar4 = *(int *)(param_1 + 4);
  }
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar6 = uVar6 + (iVar4 - *(int *)(param_1 + 8));
  *param_2 = uVar3 - uVar6;
  param_2[1] = uVar5 - (((int)uVar6 >> 0x1f) + (uint)(uVar3 < uVar6));
  if (((int)uVar5 < (int)param_2[1]) || ((param_2[1] == uVar5 && (uVar3 < *param_2)))) {
    uVar6 = -uVar6;
  }
  if ((int)uVar6 < 0) {
    puVar2 = (undefined4 *)FUN_00019744();
    *puVar2 = 0x4b;
  }
  return uVar6;
}

// ---- FUN_00020a68 @ 00020a68 ----

void FUN_00020a68(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00020940(param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)
                      );
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) + iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
  return;
}

// ---- FUN_00020a94 @ 00020a94 ----

uint FUN_00020a94(ushort *param_1,uint param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      param_2 = uVar1 | param_2;
      *(byte *)((int)param_1 + 1) = (byte)(param_2 >> 8);
      *(byte *)param_1 = (byte)param_2;
      goto LAB_00020ac8;
    }
  }
  else {
LAB_00020ac8:
    uVar1 = *param_1;
    if ((uVar1 & 0x10) == 0) {
      if ((uVar1 & 0x40) == 0) {
LAB_00020b34:
        *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
        *(byte *)param_1 = (byte)*(undefined4 *)param_1 | 1;
        return uVar1 & 0x10;
      }
      iVar3 = FUN_00019e20();
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
        *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
        *(byte *)param_1 = (byte)*(undefined4 *)param_1 & 0xbf;
        goto LAB_00020b34;
      }
      goto LAB_00020ae8;
    }
  }
  puVar2 = (undefined4 *)FUN_00019744();
  *puVar2 = 9;
LAB_00020ae8:
  *(byte *)((int)param_1 + 1) = (byte)((uint)*(undefined4 *)param_1 >> 8);
  *(byte *)param_1 = (byte)*(undefined4 *)param_1 | 8;
  return 0xffffffff;
}

// ---- FUN_00020b50 @ 00020b50 ----

undefined4 FUN_00020b50(int param_1,longlong *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_0001d848(*(undefined4 *)(param_1 + 4),(int)*param_2,*(undefined4 *)((int)param_2 + 4),
                       param_3);
  uVar1 = (undefined4)lVar2;
  if (-1 < lVar2) {
    *param_2 = lVar2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_00020b80 @ 00020b80 ----

uint FUN_00020b80(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar6 = param_1 ^ param_2;
  if (param_2 == 0) {
    FUN_00018c58();
    return 0;
  }
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = -param_2;
  }
  if (uVar4 - 1 == 0) {
    if ((int)param_2 < 0) {
      param_1 = -param_1;
    }
    return param_1;
  }
  uVar5 = param_1;
  if ((int)param_1 < 0) {
    uVar5 = -param_1;
  }
  if (uVar5 <= uVar4) {
    if (uVar5 < uVar4) {
      param_1 = 0;
    }
    if (uVar5 == uVar4) {
      param_1 = (int)uVar6 >> 0x1f | 1;
    }
    return param_1;
  }
  if ((uVar4 & uVar4 - 1) == 0) {
    if (uVar4 < 0x10000) {
      iVar3 = 0;
    }
    else {
      uVar4 = uVar4 >> 0x10;
      iVar3 = 0x10;
    }
    if (0xff < uVar4) {
      uVar4 = uVar4 >> 8;
      iVar3 = iVar3 + 8;
    }
    if (0xf < uVar4) {
      uVar4 = uVar4 >> 4;
      iVar3 = iVar3 + 4;
    }
    if (uVar4 < 5) {
      uVar4 = iVar3 + (uVar4 >> 1);
    }
    else {
      uVar4 = iVar3 + 3;
    }
    uVar5 = uVar5 >> (uVar4 & 0xff);
    if ((int)uVar6 < 0) {
      uVar5 = -uVar5;
    }
    return uVar5;
  }
  if ((uVar4 & 0xe0000000) == 0) {
    uVar4 = uVar4 << 3;
    uVar2 = 8;
  }
  else {
    uVar2 = 1;
  }
  for (; uVar4 < 0x10000000 && uVar4 < uVar5; uVar4 = uVar4 << 4) {
    uVar2 = uVar2 << 4;
  }
  for (; uVar4 < 0x80000000 && uVar4 < uVar5; uVar4 = uVar4 << 1) {
    uVar2 = uVar2 << 1;
  }
  uVar1 = 0;
  while( true ) {
    if (uVar4 <= uVar5) {
      uVar5 = uVar5 - uVar4;
      uVar1 = uVar1 | uVar2;
    }
    if (uVar4 >> 1 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 1);
      uVar1 = uVar1 | uVar2 >> 1;
    }
    if (uVar4 >> 2 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 2);
      uVar1 = uVar1 | uVar2 >> 2;
    }
    if (uVar4 >> 3 <= uVar5) {
      uVar5 = uVar5 - (uVar4 >> 3);
      uVar1 = uVar1 | uVar2 >> 3;
    }
    bVar7 = uVar5 == 0;
    if (!bVar7) {
      uVar2 = uVar2 >> 4;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) break;
    uVar4 = uVar4 >> 4;
  }
  if ((int)uVar6 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}

// ---- FUN_00020ca8 @ 00020ca8 ----

void FUN_00020ca8(void)

{
  FUN_00020b80();
  return;
}

// ---- FUN_00020cc8 @ 00020cc8 ----

ulonglong FUN_00020cc8(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  uVar8 = param_3 ^ 0x80000000;
  uVar11 = param_1 << 1;
  param_3 = param_3 << 1;
  iVar10 = (int)uVar11 >> 0x15;
  iVar1 = (int)param_3 >> 0x15;
  if ((((uVar11 == param_3 && param_2 == param_4 || uVar11 == 0 && param_2 == 0) ||
       param_3 == 0 && param_4 == 0) || iVar10 == -1) || iVar1 == -1) {
    if (iVar10 == -1 || iVar1 == -1) {
      uVar11 = uVar8;
      uVar12 = param_4;
      if (iVar10 == -1) {
        uVar11 = param_1;
        uVar12 = param_2;
      }
      if (iVar10 != -1 || iVar1 != -1) {
        param_4 = uVar12;
        uVar8 = uVar11;
      }
      bVar14 = (uVar11 & 0xfffff) == 0;
      bVar15 = uVar12 == 0 && bVar14;
      if (uVar12 == 0 && bVar14) {
        bVar15 = param_4 == 0 && (uVar8 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar11 == uVar8;
      }
      if (!bVar15) {
        uVar11 = uVar11 | 0x80000;
      }
      return CONCAT44(uVar12,uVar11);
    }
    if (uVar11 != param_3 || param_2 != param_4) {
      if (uVar11 == 0 && param_2 == 0) {
        param_2 = param_4;
        param_1 = uVar8;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_1 != uVar8) {
      return 0;
    }
    if (uVar11 >> 0x15 == 0) {
      bVar3 = (byte)(param_2 >> 0x1f);
      uVar11 = param_1 * 2 + (uint)bVar3;
      if (CARRY4(param_1,param_1) || CARRY4(param_1 * 2,(uint)bVar3)) {
        uVar11 = uVar11 | 0x80000000;
      }
      return CONCAT44(param_2 << 1,uVar11);
    }
    if (uVar11 < 0xffc00000) {
      return CONCAT44(param_2,param_1 + 0x100000);
    }
    param_1 = param_1 & 0x80000000;
LAB_00020f70:
    return (ulonglong)(param_1 | 0x7ff00000);
  }
  uVar11 = uVar11 >> 0x15;
  param_3 = param_3 >> 0x15;
  uVar12 = param_3 - uVar11;
  bVar14 = uVar12 != 0;
  if (param_3 < uVar11) {
    uVar12 = -uVar12;
  }
  uVar9 = param_1;
  uVar6 = param_2;
  if (bVar14 && uVar11 <= param_3) {
    uVar11 = uVar11 + uVar12;
    uVar9 = uVar8;
    uVar6 = param_4;
    uVar8 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar12) {
    return CONCAT44(uVar6,uVar9);
  }
  uVar5 = uVar9 & 0xfffff | 0x100000;
  if ((uVar9 & 0x80000000) != 0) {
    bVar14 = uVar6 != 0;
    uVar6 = -uVar6;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar9 = uVar8 & 0xfffff | 0x100000;
  if ((uVar8 & 0x80000000) != 0) {
    bVar14 = param_4 != 0;
    param_4 = -param_4;
    uVar9 = -(uVar9 + bVar14);
  }
  if (uVar11 == uVar12) {
    uVar9 = uVar9 ^ 0x100000;
    if (uVar11 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar11 = 1;
    }
    else {
      uVar12 = uVar12 - 1;
    }
  }
  uVar8 = -uVar12 + 0x20;
  if ((int)uVar12 < 0x21) {
    uVar13 = param_4 << (uVar8 & 0xff);
    param_4 = param_4 >> (uVar12 & 0xff);
    uVar7 = uVar6 + param_4;
    uVar2 = uVar9 << (uVar8 & 0xff);
    uVar8 = uVar7 + uVar2;
    uVar12 = uVar5 + CARRY4(uVar6,param_4) + ((int)uVar9 >> (uVar12 & 0xff)) +
             (uint)CARRY4(uVar7,uVar2);
  }
  else {
    uVar13 = uVar9 << (-uVar12 + 0x40 & 0xff);
    if (param_4 != 0) {
      uVar13 = uVar13 | 2;
    }
    uVar12 = (int)uVar9 >> (uVar12 - 0x20 & 0xff);
    uVar8 = uVar6 + uVar12;
    uVar12 = uVar5 + ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar6,uVar12);
  }
  param_1 = uVar12 & 0x80000000;
  uVar6 = uVar12;
  if ((int)uVar12 < 0) {
    bVar14 = uVar13 == 0;
    uVar13 = -uVar13;
    uVar6 = -uVar8;
    uVar8 = -(uVar8 + !bVar14);
    uVar6 = -(uVar12 + (bVar14 <= uVar6));
  }
  if (0xfffff < uVar6) {
    uVar9 = uVar11 - 1;
    if (0x1fffff < uVar6) {
      bVar3 = (byte)uVar6;
      uVar6 = uVar6 >> 1;
      bVar4 = (byte)uVar8;
      uVar8 = (uint)(bVar3 & 1) << 0x1f | uVar8 >> 1;
      uVar13 = (uint)(bVar4 & 1) << 0x1f | uVar13 >> 1;
      uVar9 = uVar11;
      if (0xffbfffff < uVar11 * 0x200000) goto LAB_00020f70;
    }
LAB_00020de4:
    bVar14 = 0x7fffffff < uVar13;
    if (uVar13 == 0x80000000) {
      bVar14 = (bool)((byte)uVar8 & 1);
    }
    return CONCAT44(uVar8 + bVar14,
                    uVar6 + uVar9 * 0x100000 + (uint)CARRY4(uVar8,(uint)bVar14) | param_1);
  }
  bVar3 = (byte)(uVar13 >> 0x1f);
  uVar13 = uVar13 << 1;
  uVar9 = uVar8 * 2;
  bVar14 = CARRY4(uVar8,uVar8);
  uVar8 = uVar8 * 2 + (uint)bVar3;
  uVar6 = uVar6 * 2 + (uint)(bVar14 || CARRY4(uVar9,(uint)bVar3));
  uVar9 = uVar11 - 2;
  if ((uVar6 & 0x100000) != 0) goto LAB_00020de4;
  if (uVar6 == 0) {
    iVar10 = 0x34;
    uVar11 = 0;
  }
  else {
    iVar10 = 0x14;
    uVar11 = uVar8;
    uVar8 = uVar6;
  }
  uVar6 = uVar8;
  if (0xffff < uVar8) {
    uVar6 = uVar8 >> 0x10;
    iVar10 = iVar10 + -0x10;
  }
  if (0xff < uVar6) {
    uVar6 = uVar6 >> 8;
    iVar10 = iVar10 + -8;
  }
  if (0xf < uVar6) {
    uVar6 = uVar6 >> 4;
    iVar10 = iVar10 + -4;
  }
  if (uVar6 < 4) {
    iVar10 = iVar10 - (uVar6 >> 1);
  }
  else {
    iVar10 = iVar10 + -2;
  }
  uVar5 = iVar10 - (uVar6 >> 3);
  bVar16 = SBORROW4(uVar5,0x20);
  uVar6 = uVar5 - 0x20;
  bVar14 = (int)uVar6 < 0;
  bVar15 = uVar6 == 0;
  if ((int)uVar5 < 0x20) {
    bVar16 = SCARRY4(uVar6,0xc);
    iVar10 = uVar5 - 0x14;
    bVar14 = iVar10 < 0;
    bVar15 = iVar10 == 0;
    uVar6 = uVar5;
    if (!bVar15 && bVar14 == bVar16) {
      uVar11 = uVar8 << (uVar5 & 0xff);
      uVar8 = uVar8 >> (0xcU - iVar10 & 0xff);
      goto LAB_00020e98;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar13 = 0x20 - uVar6;
  }
  uVar8 = uVar8 << (uVar6 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar8 = uVar8 | uVar11 >> (uVar13 & 0xff);
    uVar11 = uVar11 << (uVar6 & 0xff);
  }
LAB_00020e98:
  if ((int)uVar5 <= (int)uVar9) {
    return CONCAT44(uVar11,uVar8 + (uVar9 - uVar5) * 0x100000 | param_1);
  }
  uVar6 = ~(uVar9 - uVar5);
  if ((int)uVar6 < 0x1f) {
    iVar10 = uVar6 - 0x13;
    if (iVar10 != 0 && iVar10 < 0 == SCARRY4(uVar6 - 0x1f,0xc)) {
      return CONCAT44(uVar11 >> (0x20 - (0xcU - iVar10) & 0xff) | uVar8 << (0xcU - iVar10 & 0xff),
                      uVar12) & 0xffffffff80000000;
    }
    uVar6 = uVar6 + 1;
    return CONCAT44(uVar11 >> (uVar6 & 0xff) | uVar8 << (0x20 - uVar6 & 0xff),
                    param_1 | uVar8 >> (uVar6 & 0xff));
  }
  return CONCAT44(uVar8 >> (uVar6 - 0x1f & 0xff),uVar12) & 0xffffffff80000000;
}

// ---- FUN_00020ccc @ 00020ccc ----

ulonglong FUN_00020ccc(uint param_1,uint param_2,uint param_3,uint param_4)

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
  
  uVar9 = param_1 << 1;
  uVar5 = param_3 << 1;
  iVar8 = (int)uVar9 >> 0x15;
  iVar1 = (int)uVar5 >> 0x15;
  if ((((uVar9 == uVar5 && param_2 == param_4 || uVar9 == 0 && param_2 == 0) ||
       uVar5 == 0 && param_4 == 0) || iVar8 == -1) || iVar1 == -1) {
    if (iVar8 == -1 || iVar1 == -1) {
      uVar9 = param_3;
      uVar5 = param_4;
      if (iVar8 == -1) {
        uVar9 = param_1;
        uVar5 = param_2;
      }
      if (iVar8 != -1 || iVar1 != -1) {
        param_4 = uVar5;
        param_3 = uVar9;
      }
      bVar14 = (uVar9 & 0xfffff) == 0;
      bVar15 = uVar5 == 0 && bVar14;
      if (uVar5 == 0 && bVar14) {
        bVar15 = param_4 == 0 && (param_3 & 0xfffff) == 0;
      }
      if (bVar15) {
        bVar15 = uVar9 == param_3;
      }
      if (!bVar15) {
        uVar9 = uVar9 | 0x80000;
      }
      return CONCAT44(uVar5,uVar9);
    }
    if (uVar9 != uVar5 || param_2 != param_4) {
      if (uVar9 == 0 && param_2 == 0) {
        param_2 = param_4;
        param_1 = param_3;
      }
      return CONCAT44(param_2,param_1);
    }
    if (param_1 != param_3) {
      return 0;
    }
    if (uVar9 >> 0x15 == 0) {
      bVar3 = (byte)(param_2 >> 0x1f);
      uVar9 = param_1 * 2 + (uint)bVar3;
      if (CARRY4(param_1,param_1) || CARRY4(param_1 * 2,(uint)bVar3)) {
        uVar9 = uVar9 | 0x80000000;
      }
      return CONCAT44(param_2 << 1,uVar9);
    }
    if (uVar9 < 0xffc00000) {
      return CONCAT44(param_2,param_1 + 0x100000);
    }
    param_1 = param_1 & 0x80000000;
LAB_00020f70:
    return (ulonglong)(param_1 | 0x7ff00000);
  }
  uVar9 = uVar9 >> 0x15;
  uVar5 = uVar5 >> 0x15;
  uVar11 = uVar5 - uVar9;
  bVar14 = uVar11 != 0;
  if (uVar5 < uVar9) {
    uVar11 = -uVar11;
  }
  uVar7 = param_1;
  uVar10 = param_2;
  if (bVar14 && uVar9 <= uVar5) {
    uVar9 = uVar9 + uVar11;
    uVar7 = param_3;
    uVar10 = param_4;
    param_3 = param_1;
    param_4 = param_2;
  }
  if (0x36 < uVar11) {
    return CONCAT44(uVar10,uVar7);
  }
  uVar5 = uVar7 & 0xfffff | 0x100000;
  if ((uVar7 & 0x80000000) != 0) {
    bVar14 = uVar10 != 0;
    uVar10 = -uVar10;
    uVar5 = -(uVar5 + bVar14);
  }
  uVar7 = param_3 & 0xfffff | 0x100000;
  if ((param_3 & 0x80000000) != 0) {
    bVar14 = param_4 != 0;
    param_4 = -param_4;
    uVar7 = -(uVar7 + bVar14);
  }
  if (uVar9 == uVar11) {
    uVar7 = uVar7 ^ 0x100000;
    if (uVar9 == 0) {
      uVar5 = uVar5 ^ 0x100000;
      uVar9 = 1;
    }
    else {
      uVar11 = uVar11 - 1;
    }
  }
  uVar13 = -uVar11 + 0x20;
  if ((int)uVar11 < 0x21) {
    uVar12 = param_4 << (uVar13 & 0xff);
    param_4 = param_4 >> (uVar11 & 0xff);
    uVar6 = uVar10 + param_4;
    uVar2 = uVar7 << (uVar13 & 0xff);
    uVar13 = uVar6 + uVar2;
    uVar5 = uVar5 + CARRY4(uVar10,param_4) + ((int)uVar7 >> (uVar11 & 0xff)) +
            (uint)CARRY4(uVar6,uVar2);
  }
  else {
    uVar12 = uVar7 << (-uVar11 + 0x40 & 0xff);
    if (param_4 != 0) {
      uVar12 = uVar12 | 2;
    }
    uVar11 = (int)uVar7 >> (uVar11 - 0x20 & 0xff);
    uVar13 = uVar10 + uVar11;
    uVar5 = uVar5 + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
  }
  param_1 = uVar5 & 0x80000000;
  uVar11 = uVar5;
  if ((int)uVar5 < 0) {
    bVar14 = uVar12 == 0;
    uVar12 = -uVar12;
    uVar11 = -uVar13;
    uVar13 = -(uVar13 + !bVar14);
    uVar11 = -(uVar5 + (bVar14 <= uVar11));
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
      if (0xffbfffff < uVar9 * 0x200000) goto LAB_00020f70;
    }
LAB_00020de4:
    bVar14 = 0x7fffffff < uVar12;
    if (uVar12 == 0x80000000) {
      bVar14 = (bool)((byte)uVar13 & 1);
    }
    return CONCAT44(uVar13 + bVar14,
                    uVar11 + uVar10 * 0x100000 + (uint)CARRY4(uVar13,(uint)bVar14) | param_1);
  }
  bVar3 = (byte)(uVar12 >> 0x1f);
  uVar12 = uVar12 << 1;
  uVar10 = uVar13 * 2;
  bVar14 = CARRY4(uVar13,uVar13);
  uVar13 = uVar13 * 2 + (uint)bVar3;
  uVar11 = uVar11 * 2 + (uint)(bVar14 || CARRY4(uVar10,(uint)bVar3));
  uVar10 = uVar9 - 2;
  if ((uVar11 & 0x100000) != 0) goto LAB_00020de4;
  if (uVar11 == 0) {
    iVar8 = 0x34;
    uVar9 = 0;
  }
  else {
    iVar8 = 0x14;
    uVar9 = uVar13;
    uVar13 = uVar11;
  }
  uVar11 = uVar13;
  if (0xffff < uVar13) {
    uVar11 = uVar13 >> 0x10;
    iVar8 = iVar8 + -0x10;
  }
  if (0xff < uVar11) {
    uVar11 = uVar11 >> 8;
    iVar8 = iVar8 + -8;
  }
  if (0xf < uVar11) {
    uVar11 = uVar11 >> 4;
    iVar8 = iVar8 + -4;
  }
  if (uVar11 < 4) {
    iVar8 = iVar8 - (uVar11 >> 1);
  }
  else {
    iVar8 = iVar8 + -2;
  }
  uVar7 = iVar8 - (uVar11 >> 3);
  bVar16 = SBORROW4(uVar7,0x20);
  uVar11 = uVar7 - 0x20;
  bVar14 = (int)uVar11 < 0;
  bVar15 = uVar11 == 0;
  if ((int)uVar7 < 0x20) {
    bVar16 = SCARRY4(uVar11,0xc);
    iVar8 = uVar7 - 0x14;
    bVar14 = iVar8 < 0;
    bVar15 = iVar8 == 0;
    uVar11 = uVar7;
    if (!bVar15 && bVar14 == bVar16) {
      uVar9 = uVar13 << (uVar7 & 0xff);
      uVar13 = uVar13 >> (0xcU - iVar8 & 0xff);
      goto LAB_00020e98;
    }
  }
  if (bVar15 || bVar14 != bVar16) {
    uVar12 = 0x20 - uVar11;
  }
  uVar13 = uVar13 << (uVar11 & 0xff);
  if (bVar15 || bVar14 != bVar16) {
    uVar13 = uVar13 | uVar9 >> (uVar12 & 0xff);
    uVar9 = uVar9 << (uVar11 & 0xff);
  }
LAB_00020e98:
  if ((int)uVar7 <= (int)uVar10) {
    return CONCAT44(uVar9,uVar13 + (uVar10 - uVar7) * 0x100000 | param_1);
  }
  uVar11 = ~(uVar10 - uVar7);
  if ((int)uVar11 < 0x1f) {
    iVar8 = uVar11 - 0x13;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar11 - 0x1f,0xc)) {
      return CONCAT44(uVar9 >> (0x20 - (0xcU - iVar8) & 0xff) | uVar13 << (0xcU - iVar8 & 0xff),
                      uVar5) & 0xffffffff80000000;
    }
    uVar11 = uVar11 + 1;
    return CONCAT44(uVar9 >> (uVar11 & 0xff) | uVar13 << (0x20 - uVar11 & 0xff),
                    param_1 | uVar13 >> (uVar11 & 0xff));
  }
  return CONCAT44(uVar13 >> (uVar11 - 0x1f & 0xff),uVar5) & 0xffffffff80000000;
}

// ---- FUN_00020fd4 @ 00020fd4 ----
ulonglong FUN_00020fd4(uint param_1)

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
  uVar1 = param_1;
  if ((int)uVar6 < 0) {
    uVar1 = -param_1;
  }
  iVar4 = 0x34;
  uVar2 = 0;
  uVar3 = uVar1;
  if (0xffff < uVar1) {
    uVar3 = uVar1 >> 0x10;
    iVar4 = 0x24;
  }
  if (0xff < uVar3) {
    uVar3 = uVar3 >> 8;
    iVar4 = iVar4 + -8;
  }
  if (0xf < uVar3) {
    uVar3 = uVar3 >> 4;
    iVar4 = iVar4 + -4;
  }
  if (uVar3 < 4) {
    iVar4 = iVar4 - (uVar3 >> 1);
  }
  else {
    iVar4 = iVar4 + -2;
  }
  uVar5 = iVar4 - (uVar3 >> 3);
  bVar9 = SBORROW4(uVar5,0x20);
  uVar3 = uVar5 - 0x20;
  bVar7 = (int)uVar3 < 0;
  bVar8 = uVar3 == 0;
  if ((int)uVar5 < 0x20) {
    bVar9 = SCARRY4(uVar3,0xc);
    iVar4 = uVar5 - 0x14;
    bVar7 = iVar4 < 0;
    bVar8 = iVar4 == 0;
    uVar3 = uVar5;
    if (!bVar8 && bVar7 == bVar9) {
      uVar2 = uVar1 << (uVar5 & 0xff);
      uVar1 = uVar1 >> (0xcU - iVar4 & 0xff);
      goto LAB_00020e98;
    }
  }
  if (bVar8 || bVar7 != bVar9) {
    in_r12 = 0x20 - uVar3;
  }
  uVar1 = uVar1 << (uVar3 & 0xff);
  if (bVar8 || bVar7 != bVar9) {
    uVar1 = uVar1 | 0U >> (in_r12 & 0xff);
    uVar2 = 0 << (uVar3 & 0xff);
  }
LAB_00020e98:
  if ((int)uVar5 < 0x433) {
    return CONCAT44(uVar2,uVar1 + (0x432 - uVar5) * 0x100000 | uVar6);
  }
  uVar3 = ~(0x432 - uVar5);
  if (0x1e < (int)uVar3) {
    return CONCAT44(uVar1 >> (uVar3 - 0x1f & 0xff),param_1) & 0xffffffff80000000;
  }
  iVar4 = uVar3 - 0x13;
  if (iVar4 == 0 || iVar4 < 0 != SCARRY4(uVar3 - 0x1f,0xc)) {
    uVar3 = uVar3 + 1;
    return CONCAT44(uVar2 >> (uVar3 & 0xff) | uVar1 << (0x20 - uVar3 & 0xff),
                    uVar6 | uVar1 >> (uVar3 & 0xff));
  }
  return CONCAT44(uVar2 >> (0x20 - (0xcU - iVar4) & 0xff) | uVar1 << (0xcU - iVar4 & 0xff),param_1)
         & 0xffffffff80000000;
}

// ---- FUN_000210c0 @ 000210c0 ----

ulonglong FUN_000210c0(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  uint extraout_r3;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint unaff_r5;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint extraout_r12;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
  undefined8 uVar30;
  
  uVar30 = CONCAT44(param_2,param_1);
  uVar17 = 0x7ff;
  uVar7 = param_1 >> 0x14 & 0x7ff;
  bVar27 = uVar7 == 0;
  if (!bVar27) {
    unaff_r5 = param_3 >> 0x14 & 0x7ff;
    bVar27 = unaff_r5 == 0;
  }
  if (!bVar27) {
    bVar27 = uVar7 == 0x7ff;
  }
  if (!bVar27) {
    bVar27 = unaff_r5 == 0x7ff;
  }
  if (bVar27) {
    uVar30 = FUN_0002135c();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar17 = extraout_r12;
  }
  uVar5 = (uint)((ulonglong)uVar30 >> 0x20);
  iVar8 = uVar7 + unaff_r5;
  uVar12 = (uint)uVar30 ^ param_3;
  uVar7 = (uint)uVar30 & ~(uVar17 << 0x15);
  param_3 = param_3 & ~(uVar17 << 0x15);
  uVar4 = uVar7 | 0x100000;
  uVar6 = param_3 | 0x100000;
  if (uVar5 == 0 && (uVar7 & 0xfffff) == 0 || param_4 == 0 && (param_3 & 0xfffff) == 0) {
    uVar5 = uVar5 | param_4;
    uVar6 = (uVar12 & 0x80000000 | uVar4) ^ uVar6;
    uVar7 = uVar17 >> 1;
    bVar29 = SBORROW4(iVar8,uVar7);
    uVar9 = iVar8 - uVar7;
    bVar27 = uVar9 == 0;
    uVar4 = uVar9;
    if (!bVar27 && (int)uVar7 <= iVar8) {
      bVar29 = SBORROW4(uVar17,uVar9);
      uVar4 = uVar17 - uVar9;
      bVar27 = uVar17 == uVar9;
    }
    if (!bVar27 && (int)uVar4 < 0 == bVar29) {
      return CONCAT44(uVar5,uVar6 | uVar9 * 0x100000);
    }
    uVar6 = uVar6 | 0x100000;
    uVar17 = 0;
    bVar29 = SBORROW4(uVar9,1);
    uVar9 = uVar9 - 1;
    bVar27 = uVar9 == 0;
    uVar7 = uVar9;
  }
  else {
    uVar15 = uVar5 >> 0x10;
    uVar11 = param_4 >> 0x10;
    uVar1 = uVar4 >> 0x10;
    uVar2 = uVar6 >> 0x10;
    uVar5 = uVar5 & ~(uVar15 << 0x10);
    param_4 = param_4 & ~(uVar11 << 0x10);
    uVar4 = uVar4 & ~(uVar1 << 0x10);
    uVar6 = uVar6 & ~(uVar2 << 0x10);
    uVar17 = uVar5 * uVar11 * 0x10000;
    uVar18 = uVar5 * param_4 + uVar17;
    uVar7 = uVar15 * param_4 * 0x10000;
    uVar19 = (uVar5 * uVar11 >> 0x10) + (uint)CARRY4(uVar5 * param_4,uVar17) +
             (uVar15 * param_4 >> 0x10) + (uint)CARRY4(uVar18,uVar7);
    uVar17 = uVar5 * uVar2 * 0x10000;
    uVar20 = uVar19 + uVar17;
    uVar9 = uVar15 * uVar6 * 0x10000;
    uVar21 = uVar20 + uVar9;
    uVar26 = uVar4 * uVar11 * 0x10000;
    uVar22 = uVar21 + uVar26;
    uVar10 = uVar1 * param_4 * 0x10000;
    uVar23 = uVar22 + uVar10;
    uVar10 = (uVar5 * uVar2 >> 0x10) + (uint)CARRY4(uVar19,uVar17) + (uVar15 * uVar6 >> 0x10) +
             (uint)CARRY4(uVar20,uVar9) + (uVar4 * uVar11 >> 0x10) + (uint)CARRY4(uVar21,uVar26) +
             (uVar1 * param_4 >> 0x10) + (uint)CARRY4(uVar22,uVar10);
    uVar17 = uVar4 * uVar2 * 0x10000;
    uVar19 = uVar10 + uVar17;
    uVar9 = uVar1 * uVar6 * 0x10000;
    uVar20 = uVar19 + uVar9;
    uVar5 = uVar5 * uVar6;
    uVar24 = uVar23 + uVar5;
    uVar13 = uVar15 * uVar2;
    uVar21 = uVar20 + uVar13 + (uint)CARRY4(uVar23,uVar5);
    param_4 = uVar4 * param_4;
    uVar25 = uVar24 + param_4;
    uVar14 = uVar1 * uVar11;
    uVar22 = uVar21 + uVar14 + (uint)CARRY4(uVar24,param_4);
    uVar15 = uVar15 * uVar11;
    uVar26 = uVar25 + uVar15;
    uVar16 = uVar4 * uVar6;
    uVar11 = uVar22 + uVar16 + (uint)CARRY4(uVar25,uVar15);
    uVar17 = uVar1 * uVar2 + (uVar4 * uVar2 >> 0x10) + (uint)CARRY4(uVar10,uVar17) +
             (uVar1 * uVar6 >> 0x10) + (uint)CARRY4(uVar19,uVar9) +
             (uint)(CARRY4(uVar20,uVar13) || CARRY4(uVar20 + uVar13,(uint)CARRY4(uVar23,uVar5))) +
             (uint)(CARRY4(uVar21,uVar14) || CARRY4(uVar21 + uVar14,(uint)CARRY4(uVar24,param_4))) +
             (uint)(CARRY4(uVar22,uVar16) || CARRY4(uVar22 + uVar16,(uint)CARRY4(uVar25,uVar15)));
    if (uVar18 + uVar7 != 0) {
      uVar26 = uVar26 | 1;
    }
    uVar9 = (iVar8 + -0xff) - ((uVar17 < 0x200) + 0x300);
    if (uVar17 < 0x200) {
      bVar3 = (byte)(uVar26 >> 0x1f);
      uVar26 = uVar26 << 1;
      uVar7 = uVar11 * 2;
      bVar27 = CARRY4(uVar11,uVar11);
      uVar11 = uVar11 * 2 + (uint)bVar3;
      uVar17 = uVar17 * 2 + (uint)(bVar27 || CARRY4(uVar7,(uint)bVar3));
    }
    uVar6 = uVar12 & 0x80000000 | uVar17 << 0xb | uVar11 >> 0x15;
    uVar5 = uVar11 << 0xb | uVar26 >> 0x15;
    uVar17 = uVar26 * 0x800;
    bVar28 = 0xfc < uVar9;
    bVar29 = SBORROW4(uVar9,0xfd);
    uVar4 = uVar9 - 0xfd;
    bVar27 = uVar4 == 0;
    uVar7 = uVar4;
    if (bVar28 && !bVar27) {
      bVar28 = 0x6ff < uVar4;
      bVar29 = SBORROW4(uVar4,0x700);
      uVar7 = uVar9 - 0x7fd;
      bVar27 = uVar4 == 0x700;
    }
    if (!bVar28 || bVar27) {
      bVar27 = 0x7fffffff < uVar17;
      if (uVar17 == 0x80000000) {
        bVar27 = (bool)((byte)(uVar26 >> 0x15) & 1);
      }
      return CONCAT44(uVar5 + bVar27,uVar6 + uVar9 * 0x100000 + (uint)CARRY4(uVar5,(uint)bVar27));
    }
  }
  if (!bVar27 && (int)uVar7 < 0 == bVar29) {
    return (ulonglong)(uVar6 & 0x80000000 | 0x7ff00000);
  }
  if (uVar9 != 0xffffffca && (int)(uVar9 + 0x36) < 0 == SCARRY4(uVar9,0x36)) {
    uVar7 = -uVar9;
    uVar4 = uVar7 - 0x20;
    if (0x1f < (int)uVar7) {
      uVar12 = uVar5 >> (uVar4 & 0xff) | uVar6 << (0x20 - uVar4 & 0xff);
      uVar7 = (uVar6 >> (uVar4 & 0xff) & ~((uVar6 & 0x80000000) >> (uVar4 & 0xff))) -
              ((int)uVar12 >> 0x1f);
      if ((uVar17 == 0 && uVar5 << (0x20 - uVar4 & 0xff) == 0) && (uVar12 & 0x7fffffff) == 0) {
        uVar7 = uVar7 & ~(uVar12 >> 0x1f);
      }
      return CONCAT44(uVar7,uVar6) & 0xffffffff80000000;
    }
    iVar8 = uVar7 - 0x14;
    if (iVar8 != 0 && iVar8 < 0 == SCARRY4(uVar4,0xc)) {
      uVar4 = 0xc - iVar8;
      uVar7 = uVar5 << (uVar4 & 0xff);
      uVar4 = uVar5 >> (0x20 - uVar4 & 0xff) | uVar6 << (uVar4 & 0xff);
      uVar5 = uVar4 + -((int)uVar7 >> 0x1f);
      if (uVar17 == 0 && (uVar7 & 0x7fffffff) == 0) {
        uVar5 = uVar5 & ~(uVar7 >> 0x1f);
      }
      return CONCAT44(uVar5,(uVar6 & 0x80000000) + (uint)CARRY4(uVar4,-((int)uVar7 >> 0x1f)));
    }
    uVar4 = uVar5 << (uVar9 + 0x20 & 0xff);
    uVar5 = uVar5 >> (uVar7 & 0xff) | uVar6 << (uVar9 + 0x20 & 0xff);
    uVar12 = uVar5 + -((int)uVar4 >> 0x1f);
    if (uVar17 == 0 && (uVar4 & 0x7fffffff) == 0) {
      uVar12 = uVar12 & ~(uVar4 >> 0x1f);
    }
    return CONCAT44(uVar12,(uVar6 & 0x80000000) + ((uVar6 & 0x7fffffff) >> (uVar7 & 0xff)) +
                           (uint)CARRY4(uVar5,-((int)uVar4 >> 0x1f)));
  }
  return (ulonglong)(uVar6 & 0x80000000);
}

// ---- FUN_0002135c @ 0002135c ----

ulonglong FUN_0002135c(uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint unaff_r4;
  uint uVar4;
  uint uVar5;
  uint in_r12;
  
  uVar4 = in_r12 & param_3 >> 0x14;
  if (unaff_r4 != in_r12 && uVar4 != in_r12) {
    if (param_2 == 0 && (param_1 & 0x7fffffff) == 0 || param_4 == 0 && (param_3 & 0x7fffffff) == 0)
    {
      return (ulonglong)((param_1 ^ param_3) & 0x80000000);
    }
    if (unaff_r4 == 0) {
      uVar5 = param_1 & 0x80000000;
      do {
        iVar3 = param_2 >> 0x1f;
        param_2 = param_2 << 1;
        param_1 = param_1 * 2 - iVar3;
      } while ((param_1 & 0x100000) == 0);
      param_1 = param_1 | uVar5;
      if (uVar4 != 0) {
        return CONCAT44(param_2,param_1);
      }
    }
    do {
      iVar3 = param_4 >> 0x1f;
      param_4 = param_4 << 1;
      param_3 = param_3 * 2 - iVar3;
    } while ((param_3 & 0x100000) == 0);
    return CONCAT44(param_2,param_1);
  }
  bVar1 = (param_1 & 0x7fffffff) != 0;
  iVar3 = param_4;
  uVar5 = param_3;
  if (param_2 != 0 || bVar1) {
    iVar3 = param_2;
    uVar5 = param_1;
  }
  uVar2 = uVar5;
  if ((((param_2 != 0 || bVar1) && (param_4 != 0 || (param_3 & 0x7fffffff) != 0)) &&
      ((unaff_r4 != in_r12 || (iVar3 == 0 && (uVar5 & 0xfffff) == 0)))) &&
     ((uVar4 != in_r12 ||
      (uVar2 = param_3, iVar3 = param_4, param_4 == 0 && (param_3 & 0xfffff) == 0)))) {
    return (ulonglong)((uVar5 ^ param_3) & 0x80000000 | 0x7ff00000);
  }
  return CONCAT44(iVar3,uVar2) | 0x7ff80000;
}

// ---- FUN_000213e8 @ 000213e8 ----

uint FUN_000213e8(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint extraout_r2;
  uint uVar3;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint unaff_r5;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_r12;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  
  uVar15 = CONCAT44(param_2,param_1);
  uVar10 = 0x7ff;
  uVar5 = param_1 >> 0x14 & 0x7ff;
  bVar12 = uVar5 == 0;
  if (!bVar12) {
    unaff_r5 = param_3 >> 0x14 & 0x7ff;
    bVar12 = unaff_r5 == 0;
  }
  if (!bVar12) {
    bVar12 = uVar5 == 0x7ff;
  }
  if (!bVar12) {
    bVar12 = unaff_r5 == 0x7ff;
  }
  if (bVar12) {
    uVar15 = FUN_0002157c();
    param_3 = extraout_r2;
    param_4 = extraout_r3;
    uVar10 = extraout_r12;
  }
  uVar2 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar7 = (uint)uVar15;
  iVar6 = uVar5 - unaff_r5;
  if (param_4 == 0 && (param_3 & 0xfffff) == 0) {
    uVar5 = (uVar7 ^ param_3) & 0x80000000 | uVar7 & 0xfffff;
    bVar13 = SCARRY4(iVar6,uVar10 >> 1);
    uVar7 = iVar6 + (uVar10 >> 1);
    bVar12 = (int)uVar7 < 0;
    bVar14 = uVar7 == 0;
    if (!bVar14 && bVar12 == bVar13) {
      bVar13 = SBORROW4(uVar10,uVar7);
      bVar12 = (int)(uVar10 - uVar7) < 0;
      bVar14 = uVar10 == uVar7;
    }
    if (!bVar14 && bVar12 == bVar13) {
      return uVar5 | uVar7 * 0x100000;
    }
    uVar5 = uVar5 | 0x100000;
    bVar14 = SBORROW4(uVar7,1);
    uVar7 = uVar7 - 1;
    bVar12 = uVar7 == 0;
    uVar10 = uVar7;
  }
  else {
    uVar3 = (param_3 << 0xc) >> 4 | 0x10000000 | param_4 >> 0x18;
    uVar10 = param_4 << 8;
    uVar8 = (uVar7 << 0xc) >> 4 | 0x10000000 | uVar2 >> 0x18;
    uVar2 = uVar2 * 0x100;
    uVar5 = (uVar7 ^ param_3) & 0x80000000;
    bVar12 = uVar3 <= uVar8;
    if (uVar8 == uVar3) {
      bVar12 = uVar10 <= uVar2;
    }
    iVar6 = iVar6 + (uint)bVar12;
    uVar7 = iVar6 + 0x3fd;
    if (!bVar12) {
      uVar3 = uVar3 >> 1;
      uVar10 = (uint)((byte)(param_4 >> 0x18) & 1) << 0x1f | uVar10 >> 1;
    }
    uVar9 = uVar2 - uVar10;
    uVar8 = uVar8 - (uVar3 + (uVar2 < uVar10));
    uVar4 = uVar3 >> 1;
    uVar3 = (uint)((byte)uVar3 & 1) << 0x1f | uVar10 >> 1;
    uVar2 = 0x100000;
    uVar10 = 0x80000;
    while( true ) {
      bVar12 = uVar3 <= uVar9;
      if (uVar4 < uVar8 || uVar8 - uVar4 < (uint)bVar12) {
        uVar9 = uVar9 - uVar3;
        uVar2 = uVar2 | uVar10;
        uVar8 = uVar8 - (uVar4 + !bVar12);
      }
      uVar11 = uVar4 >> 1;
      uVar3 = (uint)((byte)uVar4 & 1) << 0x1f | uVar3 >> 1;
      bVar12 = uVar3 <= uVar9;
      if (uVar11 < uVar8 || uVar8 - uVar11 < (uint)bVar12) {
        uVar9 = uVar9 - uVar3;
        uVar2 = uVar2 | uVar10 >> 1;
        uVar8 = uVar8 - (uVar11 + !bVar12);
      }
      uVar1 = uVar4 >> 2;
      uVar11 = (uint)((byte)uVar11 & 1) << 0x1f | uVar3 >> 1;
      bVar12 = uVar11 <= uVar9;
      if (uVar1 < uVar8 || uVar8 - uVar1 < (uint)bVar12) {
        uVar9 = uVar9 - uVar11;
        uVar2 = uVar2 | uVar10 >> 2;
        uVar8 = uVar8 - (uVar1 + !bVar12);
      }
      uVar4 = uVar4 >> 3;
      uVar3 = (uint)((byte)uVar1 & 1) << 0x1f | uVar11 >> 1;
      bVar12 = uVar3 <= uVar9;
      if (uVar4 < uVar8 || uVar8 - uVar4 < (uint)bVar12) {
        uVar9 = uVar9 - uVar3;
        uVar2 = uVar2 | uVar10 >> 3;
        uVar8 = uVar8 - (uVar4 + !bVar12);
      }
      if (uVar8 == 0 && uVar9 == 0) break;
      uVar8 = uVar8 << 4 | uVar9 >> 0x1c;
      uVar9 = uVar9 << 4;
      uVar4 = uVar4 << 3 | uVar3 >> 0x1d;
      uVar3 = (uVar11 >> 1) << 3;
      uVar10 = uVar10 >> 4;
      if (uVar10 == 0) {
        if ((uVar5 & 0x100000) != 0) goto LAB_00021528;
        uVar5 = uVar5 | uVar2;
        uVar2 = 0;
        uVar10 = 0x80000000;
      }
    }
    if ((uVar5 & 0x100000) == 0) {
      uVar5 = uVar5 | uVar2;
      uVar2 = 0;
    }
LAB_00021528:
    bVar13 = 0xfc < uVar7;
    bVar14 = SBORROW4(uVar7,0xfd);
    uVar11 = iVar6 + 0x300;
    bVar12 = uVar11 == 0;
    uVar10 = uVar11;
    if (bVar13 && !bVar12) {
      bVar13 = 0x6ff < uVar11;
      bVar14 = SBORROW4(uVar11,0x700);
      uVar10 = iVar6 - 0x400;
      bVar12 = uVar11 == 0x700;
    }
    if (!bVar13 || bVar12) {
      bVar12 = uVar4 <= uVar8;
      if (uVar8 == uVar4) {
        bVar12 = uVar3 <= uVar9;
      }
      if (uVar8 == uVar4 && uVar9 == uVar3) {
        bVar12 = (bool)((byte)uVar2 & 1);
      }
      return uVar5 + uVar7 * 0x100000 + (uint)CARRY4(uVar2,(uint)bVar12);
    }
  }
  if (!bVar12 && (int)uVar10 < 0 == bVar14) {
    return uVar5 & 0x80000000 | 0x7ff00000;
  }
  if (uVar7 == 0xffffffca || (int)(uVar7 + 0x36) < 0 != SCARRY4(uVar7,0x36)) {
    return uVar5 & 0x80000000;
  }
  uVar10 = -uVar7;
  if (0x1f < (int)uVar10) {
    return uVar5 & 0x80000000;
  }
  iVar6 = uVar10 - 0x14;
  if (iVar6 != 0 && iVar6 < 0 == SCARRY4(uVar10 - 0x20,0xc)) {
    uVar10 = 0xc - iVar6;
    return (uVar5 & 0x80000000) +
           (uint)CARRY4(uVar2 >> (0x20 - uVar10 & 0xff) | uVar5 << (uVar10 & 0xff),
                        -((int)(uVar2 << (uVar10 & 0xff)) >> 0x1f));
  }
  return (uVar5 & 0x80000000) + ((uVar5 & 0x7fffffff) >> (uVar10 & 0xff)) +
         (uint)CARRY4(uVar2 >> (uVar10 & 0xff) | uVar5 << (uVar7 + 0x20 & 0xff),
                      -((int)(uVar2 << (uVar7 + 0x20 & 0xff)) >> 0x1f));
}

// ---- FUN_0002157c @ 0002157c ----

ulonglong FUN_0002157c(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint unaff_r4;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  
  uVar2 = in_r12 & param_3 >> 0x14;
  uVar3 = param_1;
  if (unaff_r4 != in_r12 || uVar2 != in_r12) {
    if (unaff_r4 == in_r12) {
      if ((param_2 == 0 && (param_1 & 0xfffff) == 0) &&
         (uVar3 = param_3, param_2 = param_4, uVar2 != in_r12)) {
LAB_000213c4:
        return (ulonglong)((param_1 ^ param_3) & 0x80000000 | 0x7ff00000);
      }
    }
    else if (uVar2 == in_r12) {
      uVar3 = param_3;
      param_2 = param_4;
      if (param_4 == 0 && (param_3 & 0xfffff) == 0) {
LAB_00021378:
        return (ulonglong)((param_1 ^ param_3) & 0x80000000);
      }
    }
    else {
      if ((param_2 != 0 || (param_1 & 0x7fffffff) != 0) &&
          (param_4 != 0 || (param_3 & 0x7fffffff) != 0)) {
        if (unaff_r4 == 0) {
          uVar3 = param_1 & 0x80000000;
          do {
            iVar1 = param_2 >> 0x1f;
            param_2 = param_2 << 1;
            param_1 = param_1 * 2 - iVar1;
          } while ((param_1 & 0x100000) == 0);
          param_1 = param_1 | uVar3;
          if (uVar2 != 0) {
            return CONCAT44(param_2,param_1);
          }
        }
        do {
          iVar1 = param_4 >> 0x1f;
          param_4 = param_4 << 1;
          param_3 = param_3 * 2 - iVar1;
        } while ((param_3 & 0x100000) == 0);
        return CONCAT44(param_2,param_1);
      }
      if (param_2 != 0 || (param_1 & 0x7fffffff) != 0) goto LAB_000213c4;
      if (param_4 != 0 || (param_3 & 0x7fffffff) != 0) goto LAB_00021378;
    }
  }
  return CONCAT44(param_2,uVar3) | 0x7ff80000;
}

// ---- FUN_000215ec @ 000215ec ----

uint FUN_000215ec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_1 << 1) >> 0x15 == -1 || (int)(param_3 << 1) >> 0x15 == -1) &&
     ((((int)(param_1 << 1) >> 0x15 == -1 && (param_2 != 0 || (param_1 & 0xfffff) != 0)) ||
      (((int)(param_3 << 1) >> 0x15 == -1 && (param_4 != 0 || (param_3 & 0xfffff) != 0)))))) {
    return 0xffffffff;
  }
  bVar3 = (param_1 & 0x7fffffff) == 0;
  bVar2 = param_2 == 0 && bVar3;
  if (param_2 == 0 && bVar3) {
    bVar2 = param_4 == 0 && (param_3 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2) {
    uVar1 = param_1 ^ param_3;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_1 == param_3;
    }
    bVar2 = -1 < (int)uVar1 && param_3 <= param_1;
    if (bVar3) {
      bVar2 = param_4 <= param_2;
    }
    param_3 = (int)param_3 >> 0x1f;
    if (!bVar2) {
      param_3 = ~param_3;
    }
    return param_3 | 1;
  }
  return 0;
}

// ---- FUN_000215f4 @ 000215f4 ----

uint FUN_000215f4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_1 << 1) >> 0x15 == -1 || (int)(param_3 << 1) >> 0x15 == -1) &&
     ((((int)(param_1 << 1) >> 0x15 == -1 && (param_2 != 0 || (param_1 & 0xfffff) != 0)) ||
      (((int)(param_3 << 1) >> 0x15 == -1 && (param_4 != 0 || (param_3 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_1 & 0x7fffffff) == 0;
  bVar2 = param_2 == 0 && bVar3;
  if (param_2 == 0 && bVar3) {
    bVar2 = param_4 == 0 && (param_3 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2) {
    uVar1 = param_1 ^ param_3;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_1 == param_3;
    }
    bVar2 = -1 < (int)uVar1 && param_3 <= param_1;
    if (bVar3) {
      bVar2 = param_4 <= param_2;
    }
    param_3 = (int)param_3 >> 0x1f;
    if (!bVar2) {
      param_3 = ~param_3;
    }
    return param_3 | 1;
  }
  return 0;
}

// ---- FUN_000215fc @ 000215fc ----

uint FUN_000215fc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  
  if (((int)(param_1 << 1) >> 0x15 == -1 || (int)(param_3 << 1) >> 0x15 == -1) &&
     ((((int)(param_1 << 1) >> 0x15 == -1 && (param_2 != 0 || (param_1 & 0xfffff) != 0)) ||
      (((int)(param_3 << 1) >> 0x15 == -1 && (param_4 != 0 || (param_3 & 0xfffff) != 0)))))) {
    return 1;
  }
  bVar3 = (param_1 & 0x7fffffff) == 0;
  bVar2 = param_2 == 0 && bVar3;
  if (param_2 == 0 && bVar3) {
    bVar2 = param_4 == 0 && (param_3 & 0x7fffffff) == 0;
  }
  if (!bVar2) {
    bVar2 = param_1 == param_3;
  }
  if (bVar2) {
    bVar2 = param_2 == param_4;
  }
  if (!bVar2) {
    uVar1 = param_1 ^ param_3;
    bVar3 = uVar1 == 0;
    if (-1 < (int)uVar1) {
      bVar3 = param_1 == param_3;
    }
    bVar2 = -1 < (int)uVar1 && param_3 <= param_1;
    if (bVar3) {
      bVar2 = param_4 <= param_2;
    }
    param_3 = (int)param_3 >> 0x1f;
    if (!bVar2) {
      param_3 = ~param_3;
    }
    return param_3 | 1;
  }
  return 0;
}

// ---- FUN_00021680 @ 00021680 ----

void FUN_00021680(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0002169c(param_3,param_4,param_1,param_2);
  return;
}

// ---- FUN_0002169c @ 0002169c ----

undefined4 FUN_0002169c(undefined4 param_1)

{
  FUN_000215fc();
  return param_1;
}

// ---- FUN_000216b0 @ 000216b0 ----

undefined1 FUN_000216b0(void)

{
  undefined1 in_ZR;
  
  FUN_0002169c();
  return in_ZR;
}

// ---- FUN_000216c4 @ 000216c4 ----

bool FUN_000216c4(void)

{
  undefined1 in_CY;
  
  FUN_0002169c();
  return !(bool)in_CY;
}

// ---- FUN_000216d8 @ 000216d8 ----

bool FUN_000216d8(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_0002169c();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_000216ec @ 000216ec ----

bool FUN_000216ec(void)

{
  undefined1 in_ZR;
  undefined1 in_CY;
  
  FUN_00021680();
  return !(bool)in_CY || (bool)in_ZR;
}

// ---- FUN_00021700 @ 00021700 ----

bool FUN_00021700(void)

{
  undefined1 in_CY;
  
  FUN_00021680();
  return !(bool)in_CY;
}

// ---- FUN_00021714 @ 00021714 ----

uint FUN_00021714(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (SUB41(param_1 >> 0x1f,0)) {
    return 0;
  }
  iVar1 = param_1 * 2 + 0x200000;
  if (param_1 * 2 < 0xffe00000) {
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = -(iVar1 >> 0x15) - 0x3e1;
    if (-1 < (int)uVar2) {
      return (param_1 << 0xb | 0x80000000 | param_2 >> 0x15) >> (uVar2 & 0xff);
    }
  }
  else if (param_2 != 0 || (param_1 & 0xfffff) != 0) {
    return 0;
  }
  return 0xffffffff;
}

// ---- FUN_00021768 @ 00021768 ----

uint FUN_00021768(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  bool bVar4;
  bool bVar5;
  
  uVar2 = param_1 * 2;
  bVar5 = uVar2 < 0x70000000;
  uVar3 = uVar2 + 0x90000000;
  uVar1 = uVar3;
  if (!bVar5) {
    in_r12 = uVar2 + 0x8fe00000;
    uVar1 = in_r12;
  }
  bVar4 = uVar1 == 0;
  if (!bVar5 && uVar3 >= 0x200000) {
    bVar4 = in_r12 == 0x1fc00000;
  }
  if (((bVar5 || uVar3 < 0x200000) || 0x1fc00000 < in_r12) || bVar4) {
    if ((param_1 & 0x40000000) != 0) {
      if (((int)uVar2 >> 0x15 == -1) && (param_2 != 0 || (param_1 & 0xfffff) != 0)) {
        return 0x7fc00000;
      }
      return param_1 & 0x80000000 | 0x7f800000;
    }
    if ((int)(uVar2 + 0x92e00000) < 0 != SCARRY4(uVar3,0x2e00000)) {
      return param_1 & 0x80000000;
    }
    uVar3 = 0x18 - (uVar2 + 0x92e00000 >> 0x15);
    uVar2 = param_2 >> (uVar3 & 0xff);
    if (param_2 << (0x20 - uVar3 & 0xff) != 0) {
      uVar2 = uVar2 | 1;
    }
    uVar1 = param_1 & 0x1fffff | 0x100000;
    param_2 = uVar2 | uVar1 << (0x20 - uVar3 & 0xff);
    uVar3 = (uVar1 >> (uVar3 & 0xff)) << 1;
  }
  uVar2 = (param_1 & 0x80000000 | param_2 >> 0x1d) + uVar3 * 4 + (uint)(0x7fffffff < param_2 * 8);
  if (param_2 * 8 == 0x80000000) {
    uVar2 = uVar2 & 0xfffffffe;
  }
  return uVar2;
}

// ---- FUN_00021808 @ 00021808 ----

undefined8 FUN_00021808(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_1 >> 0x10;
  uVar1 = param_3 >> 0x10;
  uVar5 = param_1 & ~(uVar6 << 0x10);
  uVar4 = param_3 & ~(uVar1 << 0x10);
  uVar3 = uVar5 * uVar4;
  uVar4 = uVar6 * uVar4;
  uVar5 = uVar1 * uVar5;
  iVar2 = uVar6 * uVar1;
  uVar6 = uVar4 + uVar5;
  if (CARRY4(uVar4,uVar5)) {
    iVar2 = iVar2 + 0x10000;
  }
  uVar1 = uVar6 * 0x10000;
  return CONCAT44(param_3 * param_2 +
                  param_1 * param_4 + iVar2 + (uVar6 >> 0x10) + (uint)CARRY4(uVar3,uVar1),
                  uVar3 + uVar1);
}

// ---- FUN_00021858 @ 00021858 ----
void FUN_00021858(void)

{
  if (*(code **)(DAT_00021888 + -4) != (code *)0xffffffff) {
    (**(code **)(DAT_00021888 + -4))();
    software_interrupt(0xa3e1c1);
    software_interrupt(0xa3e19e);
    halt_baddata();
  }
  return;
}
