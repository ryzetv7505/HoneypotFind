/*
 * Decompilato con Ghidra 11.4.3
 * Programma: mozi_mips_bin_unpacked
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// ---- FUN_00400120 @ 00400120 ----

void FUN_00400120(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  
  puVar1 = PTR_DAT_004952e8;
  if (PTR_DAT_004952e8[0x5ea0] == '\0') {
    puVar2 = *(undefined4 **)(PTR_DAT_004952e8 + -0x4de0);
    pcVar3 = (code *)*puVar2;
    while (pcVar3 != (code *)0x0) {
      *(undefined4 **)(puVar1 + -0x4de0) = puVar2 + 1;
      (*pcVar3)();
      puVar2 = *(undefined4 **)(puVar1 + -0x4de0);
      pcVar3 = (code *)*puVar2;
    }
    if (DAT_004959e0 != (code *)0x0) {
      (*DAT_004959e0)(DAT_004952ec + -0x4e70);
    }
    puVar1[0x5ea0] = 1;
  }
  return;
}

// ---- FUN_004001dc @ 004001dc ----

void FUN_004001dc(void)

{
  if (DAT_00495490 != (code *)0x0) {
    (*DAT_00495490)(DAT_004952ec + -0x4e70,PTR_DAT_004952e8 + 0x5ea4);
  }
  if ((*(int *)(PTR_DAT_004952e8 + -0x4e5c) != 0) && (DAT_004954c0 != (code *)0x0)) {
    (*DAT_004954c0)(PTR_DAT_004952e8 + -0x4e5c);
    return;
  }
  return;
}

// ---- FUN_00403a48 @ 00403a48 ----

undefined4 FUN_00403a48(uint param_1,undefined4 *param_2,char param_3,undefined4 param_4)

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

// ---- FUN_00403a9c @ 00403a9c ----

undefined4 FUN_00403a9c(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00495664)(param_1,param_2,param_3,0);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_004959e8)(iVar1);
    return uVar2;
  }
  return param_4;
}

// ---- FUN_00403b08 @ 00403b08 ----

undefined4 FUN_00403b08(undefined1 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00495664)(param_1,param_2,param_3,0);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_LAB_00495b48)(iVar1,10);
    return uVar2;
  }
  return param_4;
}

// ---- FUN_00403b74 @ 00403b74 ----

void FUN_00403b74(undefined4 param_1,char param_2,undefined1 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  iVar2 = (*(code *)PTR_FUN_0049587c)();
  if ((iVar2 == -1) || (0 < iVar2)) {
    return;
  }
  iVar2 = (*(code *)PTR_FUN_0049587c)();
  if (iVar2 != -1) {
    if (iVar2 != 0) goto LAB_00403c80;
    iVar2 = (*(code *)PTR_FUN_004957ac)();
    (*(code *)PTR_FUN_00495bb4)(param_1);
    if (1 < iVar2) {
      (*(code *)PTR_FUN_00495a1c)(iVar2,9);
    }
  }
LAB_00403c70:
  do {
    do {
      (*(code *)PTR_FUN_004955c0)(0);
LAB_00403c80:
    } while (*DAT_00495640 == 0);
    piVar3 = (int *)*DAT_00495a2c;
    puVar4 = (undefined4 *)*piVar3;
    uVar5 = 0;
    cVar1 = *(char *)(puVar4 + 1);
    while (cVar1 != param_2) {
      uVar5 = uVar5 + 1;
      if (*DAT_00495640 == uVar5) goto LAB_00403c70;
      puVar4 = (undefined4 *)piVar3[1];
      piVar3 = piVar3 + 1;
      cVar1 = *(char *)(puVar4 + 1);
    }
    (*(code *)*puVar4)(param_3,param_4,param_5,param_6);
  } while( true );
}

// ---- FUN_00403d08 @ 00403d08 ----

void FUN_00403d08(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00495a74 + 8;
  piVar1 = DAT_00495a74;
  do {
    while (*piVar1 == 0) {
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
      if (piVar1 == piVar2) {
        return;
      }
    }
    (*(code *)PTR_FUN_00495a1c)(*piVar1,9);
    *piVar1 = 0;
    piVar1 = piVar1 + 1;
  } while (piVar1 != piVar2);
  return;
}

// ---- FUN_00403d88 @ 00403d88 ----

void FUN_00403d88(undefined4 *param_1,uint param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int *local_34;
  
  if (param_2 < 4) {
    return;
  }
  uVar14 = *param_1;
  if (param_2 == 4) {
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 1);
  if (param_2 == 5) {
    return;
  }
  uVar16 = (uint)*(byte *)((int)param_1 + 5);
  if (*(byte *)((int)param_1 + 5) == 0) {
    return;
  }
  uVar15 = uVar16 * 4;
  uVar13 = param_2 - 6;
  if (uVar13 < uVar16 * 5) {
    return;
  }
  puVar3 = (undefined2 *)(*(code *)PTR_FUN_00495a78)(uVar16,0x18);
  pbVar12 = (byte *)((int)param_1 + 6);
  if (uVar16 != 0) {
    puVar9 = puVar3;
    do {
      pbVar8 = pbVar12 + 4;
      uVar7 = *(undefined4 *)pbVar12;
      pbVar12 = pbVar12 + 5;
      *(byte *)(puVar9 + 10) = *pbVar8;
      *(undefined4 *)(puVar9 + 2) = uVar7;
      *(undefined4 *)(puVar9 + 8) = uVar7;
      *puVar9 = 2;
      puVar9 = puVar9 + 0xc;
    } while ((byte *)((int)param_1 + uVar16 * 5 + 6) != pbVar12);
    uVar13 = (param_2 + uVar16 * -5) - 6;
  }
  if (uVar13 == 0) {
    local_34 = (int *)0x0;
  }
  else {
    uVar15 = (uint)*pbVar12;
    if (*pbVar12 == 0) {
      local_34 = (int *)0x0;
    }
    else {
      local_34 = (int *)(*(code *)PTR_FUN_00495a78)(uVar15,8);
      if (uVar15 != 0) {
        if ((uVar13 != 1) && (*(byte *)(local_34 + 1) = pbVar12[1], uVar13 != 2)) {
          uVar11 = (uint)pbVar12[2];
          iVar4 = uVar13 - 3;
          if ((int)uVar11 <= iVar4) {
            pbVar12 = pbVar12 + 3;
            uVar13 = 0;
            piVar10 = local_34;
            do {
              iVar6 = (*(code *)PTR_FUN_00495a78)(uVar11 + 1,1);
              puVar2 = PTR_FUN_00495828;
              *piVar10 = iVar6;
              (*(code *)puVar2)(iVar6,pbVar12,uVar11);
              uVar13 = uVar13 + 1;
              iVar6 = iVar4 - uVar11;
              pbVar8 = pbVar12 + uVar11;
              iVar4 = iVar6 + -2;
              pbVar12 = pbVar8 + 2;
              if (uVar13 == uVar15) goto LAB_00403f6c;
            } while (((iVar6 != 0) && (*(byte *)(piVar10 + 3) = *pbVar8, iVar6 != 1)) &&
                    (uVar11 = (uint)pbVar8[1], piVar10 = piVar10 + 2, (int)uVar11 <= iVar4));
          }
        }
        goto LAB_00403eb4;
      }
    }
LAB_00403f6c:
    puVar5 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar5 = 0;
    (*(code *)PTR_FUN_00495888)(uVar14,uVar1,uVar16,puVar3,uVar15,local_34);
  }
LAB_00403eb4:
  if (puVar3 != (undefined2 *)0x0) {
    (*(code *)PTR_FUN_0049545c)();
  }
  if (local_34 == (int *)0x0) {
    return;
  }
  if (uVar15 != 0) {
    uVar16 = 0;
    piVar10 = local_34;
    do {
      iVar4 = *piVar10;
      uVar16 = uVar16 + 1;
      piVar10 = piVar10 + 2;
      if (iVar4 != 0) {
        (*(code *)PTR_FUN_0049545c)(iVar4);
      }
    } while (uVar15 != uVar16);
  }
  (*(code *)PTR_FUN_0049545c)(local_34);
  return;
}

// ---- FUN_00404098 @ 00404098 ----

void FUN_00404098(undefined1 param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  pbVar2 = DAT_00495640;
  puVar5 = (undefined4 *)(*(code *)PTR_FUN_00495a78)(1,8);
  piVar4 = DAT_00495a2c;
  puVar3 = PTR_FUN_004958d8;
  bVar1 = *pbVar2;
  iVar6 = *DAT_00495a2c;
  *(undefined1 *)(puVar5 + 1) = param_1;
  *puVar5 = param_2;
  iVar6 = (*(code *)puVar3)(iVar6,(uint)bVar1 * 4 + 4);
  bVar1 = *pbVar2;
  *(undefined4 **)((uint)bVar1 * 4 + iVar6) = puVar5;
  *piVar4 = iVar6;
  *pbVar2 = bVar1 + 1;
  return;
}

// ---- FUN_0040414c @ 0040414c ----

undefined4 FUN_0040414c(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)(PTR_Elf32_Ehdr_004952f0 + 0x4098);
  (*pcVar1)(0,PTR_LAB_00495d44);
  (*pcVar1)(1,PTR_LAB_00495c74);
  (*pcVar1)(2,PTR_FUN_0049583c);
  (*pcVar1)(9,PTR_FUN_00495c78);
  (*pcVar1)(3,PTR_LAB_00495710);
  (*pcVar1)(4,PTR_LAB_00495c2c);
  (*pcVar1)(5,PTR_LAB_00495928);
  (*pcVar1)(6,PTR_FUN_00495698);
  (*pcVar1)(7,PTR_LAB_00495d50);
  (*pcVar1)(10,PTR_LAB_004956f8);
  (*pcVar1)(0xb,PTR_LAB_00495554);
  (*pcVar1)(0xb,PTR_LAB_004957d0);
  return 1;
}

// ---- FUN_00404274 @ 00404274 ----

int FUN_00404274(ushort *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (1 < param_2) {
    do {
      param_2 = param_2 + -2;
      iVar1 = iVar1 + (uint)*param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    iVar1 = iVar1 + (uint)*param_1;
  }
  return iVar1;
}

// ---- FUN_004042b8 @ 004042b8 ----

uint FUN_004042b8(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = PTR_FUN_00495ab8;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  iVar2 = (*(code *)puVar1)(param_1 + 0xc,8);
  iVar3 = (*(code *)PTR_FUN_00495ab8)(param_1 + 0x14,param_2);
  uVar4 = iVar2 + param_2 + iVar3 + 0x11;
  uVar4 = (uVar4 >> 0x10) + (uVar4 & 0xffff);
  return ~(uVar4 + (uVar4 >> 0x10)) & 0xffff;
}

// ---- FUN_0040439c @ 0040439c ----

void FUN_0040439c(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  char local_98 [128];
  
  (*(code *)PTR_FUN_00495808)(local_98,0,0x80);
  (*(code *)PTR_FUN_00495de4)(local_98,param_2);
  uVar7 = 0;
  iVar2 = (*(code *)PTR_FUN_0049552c)(local_98);
  cVar1 = *(char *)(DAT_004952ec + -0x6dd8);
  local_98[iVar2 + 1] = *(char *)(DAT_004952ec + -0x6dd7);
  local_98[iVar2] = cVar1;
  iVar2 = (*(code *)PTR_FUN_0049552c)(local_98);
  iVar8 = 0;
  pcVar4 = local_98;
  if (iVar2 != 0) {
    do {
      if (*pcVar4 == '.') {
        *param_1 = (char)(uVar7 - iVar8);
        puVar6 = param_1 + 1;
        if (iVar8 < (int)uVar7) {
          pcVar4 = local_98 + iVar8;
          iVar2 = 0;
          do {
            iVar5 = iVar2 + 1;
            param_1[iVar2 + 1] = *pcVar4;
            pcVar4 = pcVar4 + 1;
            iVar2 = iVar5;
          } while (iVar5 != uVar7 - iVar8);
          iVar2 = uVar7 - iVar8;
          iVar8 = iVar8 + iVar5;
          puVar6 = puVar6 + iVar2;
        }
        iVar8 = iVar8 + 1;
        param_1 = puVar6;
      }
      uVar7 = uVar7 + 1;
      uVar3 = (*(code *)PTR_FUN_0049552c)(local_98);
      pcVar4 = local_98 + uVar7;
    } while (uVar7 < uVar3);
  }
  *param_1 = 0;
  return;
}

// ---- FUN_00405bd4 @ 00405bd4 ----
void FUN_00405bd4(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined *puVar2;
  ushort uVar8;
  char cVar11;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 uVar9;
  short sVar10;
  undefined2 *puVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int local_60 [2];
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  
  param_1 = param_1 & 0xff;
  local_30 = (*(code *)PTR_FUN_00495a78)(param_1,4);
  local_38 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,2,0);
  local_38 = local_38 & 0xff;
  uVar8 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,3,0xffff);
  local_3c = (*(code *)PTR_FUN_004956cc)(param_3,param_4,4,0x40);
  local_3c = local_3c & 0xff;
  cVar11 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,5,1);
  local_40 = (int)cVar11;
  uVar3 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,6,0xffff);
  uVar4 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,7,0xffff);
  local_4c = (*(code *)PTR_FUN_004956cc)(param_3,param_4,0,0x200);
  cVar11 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,1,1);
  local_50 = (int)cVar11;
  cVar11 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,0x13,0);
  local_34 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,0x19,*DAT_004959f8);
  iVar5 = (*(code *)PTR_FUN_00495b80)(2,3,6);
  if (iVar5 != -1) {
    local_60[0] = 1;
    iVar6 = (*(code *)PTR_FUN_004959b0)(iVar5,0,3,local_60,4);
    if (iVar6 != -1) {
      local_44 = uVar3 & 0xffff;
      local_48 = uVar4 & 0xffff;
      local_54 = (int)cVar11;
      local_60[0] = 0;
      if (param_1 == 0) {
        iVar6 = local_4c + 8;
        iVar16 = local_4c + 0x34;
      }
      else {
        sVar10 = (short)local_4c;
        local_58 = (local_4c & 0xffff) + 0x34 & 0xffff;
        do {
          iVar6 = local_60[0];
          uVar7 = (*(code *)PTR_FUN_00495a78)(0x5e6,4);
          *(undefined4 *)(iVar6 * 4 + local_30) = uVar7;
          puVar14 = *(uint **)(local_60[0] * 4 + local_30);
          *puVar14 = *puVar14 & 0xffffff | 0x45000000;
          puVar2 = PTR_FUN_0049586c;
          *(char *)(puVar14 + 2) = (char)local_3c;
          *(ushort *)(puVar14 + 1) = uVar8;
          *(char *)((int)puVar14 + 1) = (char)local_38;
          *(short *)((int)puVar14 + 2) = (short)local_58;
          if (local_40 != 0) {
            *(undefined2 *)((int)puVar14 + 6) = 0x4000;
          }
          *(undefined1 *)((int)puVar14 + 9) = 0x2f;
          *(undefined2 *)((int)puVar14 + 0x16) = 0x800;
          puVar14[3] = local_34;
          uVar3 = *(uint *)(local_60[0] * 0x18 + param_2 + 0x10);
          puVar14[6] = puVar14[6] & 0xffffff | 0x45000000;
          puVar14[4] = uVar3;
          *(char *)((int)puVar14 + 0x19) = (char)local_38;
          *(short *)((int)puVar14 + 0x1a) = sVar10 + 0x1c;
          *(char *)(puVar14 + 8) = (char)local_3c;
          *(ushort *)(puVar14 + 7) = ~uVar8;
          if (local_40 != 0) {
            *(undefined2 *)((int)puVar14 + 0x1e) = 0x4000;
          }
          *(undefined1 *)((int)puVar14 + 0x21) = 0x11;
          uVar3 = (*(code *)puVar2)();
          puVar14[9] = uVar3;
          if (local_54 == 0) {
            puVar14[10] = ~(uVar3 - 0x400);
          }
          else {
            puVar14[10] = puVar14[4];
          }
          *(short *)(puVar14 + 0xb) = (short)local_44;
          *(short *)((int)puVar14 + 0x2e) = (short)local_48;
          local_60[0] = local_60[0] + 1;
          *(short *)(puVar14 + 0xc) = sVar10 + 8;
        } while (local_60[0] < (int)param_1);
        iVar6 = local_4c + 8;
        iVar16 = local_4c + 0x34;
      }
      do {
        do {
        } while (param_1 == 0);
        do {
          local_60[0] = 0;
          do {
            iVar13 = local_60[0] * 0x18 + param_2;
            iVar15 = *(int *)(local_60[0] * 4 + local_30);
            if (*(byte *)(iVar13 + 0x14) < 0x20) {
              iVar13 = *(int *)(iVar13 + 0x10);
              uVar3 = (*(code *)PTR_FUN_0049586c)();
              *(uint *)(iVar15 + 0x10) =
                   iVar13 + (uVar3 >> (*(byte *)(local_60[0] * 0x18 + param_2 + 0x14) & 0x1f));
              if (local_34 == 0xffffffff) goto LAB_0040620c;
LAB_00406094:
              if (uVar8 != 0xffff) goto LAB_004060a0;
LAB_00406228:
              sVar10 = (*(code *)PTR_FUN_0049586c)();
              *(short *)(iVar15 + 4) = sVar10;
              *(ushort *)(iVar15 + 0x1c) = ~(sVar10 - 1000U);
              if (local_44 == 0xffff) goto LAB_00406258;
LAB_004060b0:
              if (local_48 != 0xffff) goto LAB_004060c0;
LAB_00406278:
              uVar9 = (*(code *)PTR_FUN_0049586c)();
              *(undefined2 *)(iVar15 + 0x2e) = uVar9;
              if (local_54 == 0) goto LAB_00406298;
LAB_004060d0:
              *(undefined4 *)(iVar15 + 0x28) = *(undefined4 *)(iVar15 + 0x10);
            }
            else {
              if (local_34 != 0xffffffff) goto LAB_00406094;
LAB_0040620c:
              uVar7 = (*(code *)PTR_FUN_0049586c)();
              *(undefined4 *)(iVar15 + 0xc) = uVar7;
              if (uVar8 == 0xffff) goto LAB_00406228;
LAB_004060a0:
              if (local_44 != 0xffff) goto LAB_004060b0;
LAB_00406258:
              uVar9 = (*(code *)PTR_FUN_0049586c)();
              *(undefined2 *)(iVar15 + 0x2c) = uVar9;
              if (local_48 == 0xffff) goto LAB_00406278;
LAB_004060c0:
              if (local_54 != 0) goto LAB_004060d0;
LAB_00406298:
              uVar7 = (*(code *)PTR_FUN_0049586c)();
              *(undefined4 *)(iVar15 + 0x28) = uVar7;
            }
            if (local_50 != 0) {
              (*(code *)PTR_FUN_00495944)(iVar15 + 0x34,local_4c);
            }
            puVar2 = PTR_FUN_0049579c;
            *(undefined2 *)(iVar15 + 10) = 0;
            uVar9 = (*(code *)puVar2)(iVar15,0x14);
            puVar2 = PTR_FUN_0049579c;
            *(undefined2 *)(iVar15 + 10) = uVar9;
            *(undefined2 *)(iVar15 + 0x22) = 0;
            uVar9 = (*(code *)puVar2)(iVar15 + 0x18,0x14);
            *(undefined2 *)(iVar15 + 0x22) = uVar9;
            pcVar1 = DAT_0049559c;
            *(undefined2 *)(iVar15 + 0x32) = 0;
            uVar9 = (*pcVar1)(iVar15 + 0x18,iVar15 + 0x2c,*(undefined2 *)(iVar15 + 0x30),iVar6);
            *(undefined2 *)(iVar15 + 0x32) = uVar9;
            puVar12 = (undefined2 *)(local_60[0] * 0x18 + param_2);
            uVar7 = *(undefined4 *)(iVar15 + 0x10);
            *puVar12 = 2;
            puVar2 = PTR_FUN_004958e0;
            *(undefined4 *)(puVar12 + 2) = uVar7;
            puVar12[1] = 0;
            (*(code *)puVar2)(iVar5,iVar15,iVar16,0x4000,puVar12,0x10);
            local_60[0] = local_60[0] + 1;
          } while (local_60[0] < (int)param_1);
        } while (param_1 != 0);
      } while( true );
    }
    (*(code *)PTR_FUN_00495484)(iVar5);
  }
  return;
}

// ---- FUN_00407c9c @ 00407c9c ----

void FUN_00407c9c(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 uVar7;
  char cVar9;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar8;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  
  param_1 = param_1 & 0xff;
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00495a78)(param_1,4);
  piVar3 = (int *)(*(code *)PTR_FUN_00495a78)(param_1,4);
  local_30 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,7,0xffff);
  local_30 = local_30 & 0xffff;
  local_34 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,6,0xffff);
  local_34 = local_34 & 0xffff;
  uVar7 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,0,0x200);
  cVar9 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,1,1);
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  if (local_34 == 0xffff) {
    local_34 = (*(code *)PTR_FUN_0049586c)();
    local_34 = local_34 & 0xffff;
  }
  if (param_1 != 0) {
    local_38 = 0;
    piVar10 = piVar3;
    puVar11 = puVar2;
    do {
      while( true ) {
        uVar4 = (*(code *)PTR_FUN_00495a78)(0xffff,1);
        *puVar11 = uVar4;
        if (local_30 == 0xffff) {
          uVar8 = (*(code *)PTR_FUN_0049586c)();
          *(undefined2 *)(param_2 + 2) = uVar8;
        }
        else {
          *(short *)(param_2 + 2) = (short)local_30;
        }
        local_38 = local_38 + 1;
        iVar5 = (*(code *)PTR_FUN_00495b80)(2,1,0x11);
        puVar1 = PTR_FUN_00495a00;
        puVar11 = puVar11 + 1;
        *piVar10 = iVar5;
        if (iVar5 == -1) {
          return;
        }
        local_48 = CONCAT22(2,(short)local_34);
        local_44 = 0;
        (*(code *)puVar1)(iVar5,&local_48,0x10);
        if (0x1f < *(byte *)(param_2 + 0x14)) break;
        iVar5 = *(int *)(param_2 + 0x10);
        uVar6 = (*(code *)PTR_FUN_0049586c)();
        *(uint *)(param_2 + 4) = iVar5 + (uVar6 >> (*(byte *)(param_2 + 0x14) & 0x1f));
        (*(code *)PTR_FUN_00495d40)(*piVar10,param_2,0x10);
        piVar10 = piVar10 + 1;
        param_2 = param_2 + 0x18;
        if (local_38 == param_1) goto LAB_00407eec;
      }
      (*(code *)PTR_FUN_00495d40)(*piVar10,param_2,0x10);
      piVar10 = piVar10 + 1;
      param_2 = param_2 + 0x18;
    } while (local_38 != param_1);
  }
LAB_00407eec:
  do {
    do {
    } while (param_1 == 0);
    do {
      uVar6 = 0;
      iVar5 = 0;
      do {
        uVar6 = uVar6 + 1;
        uVar4 = *(undefined4 *)(iVar5 + (int)puVar2);
        if (cVar9 != '\0') {
          (*(code *)PTR_FUN_00495944)(uVar4,uVar7);
        }
        (*(code *)PTR_FUN_00495af8)(*(undefined4 *)(iVar5 + (int)piVar3),uVar4,uVar7,0x4000);
        iVar5 = iVar5 + 4;
      } while (uVar6 != param_1);
    } while (param_1 != 0);
  } while( true );
}

// ---- FUN_00408a4c @ 00408a4c ----
void FUN_00408a4c(uint param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined *puVar4;
  uint *puVar5;
  char *pcVar6;
  char cVar15;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar16;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar17;
  char *pcVar18;
  uint *puVar19;
  char *pcVar20;
  char cVar21;
  int iVar22;
  char *pcVar23;
  int local_888;
  undefined1 auStack_884 [32];
  char acStack_864 [2052];
  uint local_60;
  uint local_5c;
  int local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  
  param_1 = param_1 & 0xff;
  local_30 = (*(code *)PTR_FUN_00495a78)(param_1,4);
  local_3c = (*(code *)PTR_FUN_004956cc)(param_3,param_4,2,0);
  local_3c = local_3c & 0xff;
  local_34 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,3,0xffff);
  local_44 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,4,0x40);
  local_44 = local_44 & 0xff;
  cVar15 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,5,0);
  local_48 = (int)cVar15;
  uVar7 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,6,0xffff);
  uVar8 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,7,0x35);
  uVar9 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,9,0xffff);
  bVar16 = (*(code *)PTR_FUN_004956cc)(param_3,param_4,0,0xc);
  local_58 = (*(code *)PTR_FUN_00495664)(param_3,param_4,8,0);
  (*(code *)PTR_FUN_00495bc0)(0x1e);
  uVar10 = (*(code *)PTR_FUN_00495904)(0x1e,0);
  iVar11 = (*(code *)PTR_FUN_00495528)(uVar10,0);
  (*(code *)PTR_FUN_004957d8)(0x1e);
  if (-1 < iVar11) {
    iVar12 = (*(code *)PTR_FUN_00495930)(iVar11,acStack_864,0x800);
    (*(code *)PTR_FUN_00495484)(iVar11);
    (*(code *)PTR_FUN_00495bc0)(0x1f);
    uVar10 = (*(code *)PTR_FUN_00495904)(0x1f,0);
    iVar11 = (*(code *)PTR_FUN_00495d14)(acStack_864,iVar12,uVar10);
    (*(code *)PTR_FUN_004957d8)(0x1f);
    if ((iVar11 != -1) && (iVar11 < iVar12)) {
      pcVar18 = acStack_864 + iVar11;
      bVar1 = false;
      iVar22 = iVar11;
      do {
        iVar17 = (int)*pcVar18;
        pcVar18 = pcVar18 + 1;
        if (bVar1) {
LAB_00408d28:
          if (((iVar17 != 0x2e) && (9 < (iVar17 - 0x30U & 0xff))) || (iVar12 + -1 == iVar22)) {
            (*(code *)PTR_FUN_00495828)(auStack_884,acStack_864 + iVar11,iVar22 - iVar11);
            auStack_884[iVar22 - iVar11] = 0;
            local_38 = (*(code *)PTR_FUN_004959e8)(auStack_884);
            goto LAB_00408ddc;
          }
        }
        else if ((iVar17 != 0x20) && (iVar17 != 9)) {
          bVar1 = true;
          goto LAB_00408d28;
        }
        iVar22 = iVar22 + 1;
      } while (iVar22 != iVar12);
    }
  }
  uVar13 = (*(code *)PTR_FUN_0049586c)();
  uVar13 = uVar13 & 3;
  if (uVar13 == 1) {
    local_38 = 0x4a522a2a;
  }
  else if (uVar13 == 0) {
    local_38 = 0x8080808;
  }
  else if (uVar13 == 2) {
    local_38 = 0x40064006;
  }
  else if (uVar13 == 3) {
    local_38 = 0x4020202;
  }
LAB_00408ddc:
  if (local_58 != 0) {
    iVar11 = (*(code *)PTR_FUN_004959d0)(local_58);
    iVar12 = (*(code *)PTR_FUN_00495b80)(2,3,0x11);
    if (iVar12 != -1) {
      local_888 = 1;
      iVar22 = (*(code *)PTR_FUN_004959b0)(iVar12,0,3,&local_888,4);
      local_4c = uVar7 & 0xffff;
      if (iVar22 != -1) {
        local_40 = local_34 & 0xffff;
        local_50 = uVar8 & 0xffff;
        local_54 = uVar9 & 0xffff;
        uVar7 = (uint)bVar16;
        local_888 = 0;
        if (param_1 != 0) {
          uVar8 = iVar11 + uVar7 & 0xffff;
          local_5c = uVar8 + 0x2f & 0xffff;
          local_60 = uVar8 + 0x1b & 0xffff;
          do {
            iVar22 = local_888;
            uVar10 = (*(code *)PTR_FUN_00495a78)(600,1);
            *(undefined4 *)(iVar22 * 4 + local_30) = uVar10;
            puVar19 = *(uint **)(local_888 * 4 + local_30);
            *puVar19 = *puVar19 & 0xffffff | 0x45000000;
            *(char *)((int)puVar19 + 1) = (char)local_3c;
            *(short *)(puVar19 + 1) = (short)local_40;
            *(char *)(puVar19 + 2) = (char)local_44;
            *(short *)((int)puVar19 + 2) = (short)local_5c;
            if (local_48 != 0) {
              *(undefined2 *)((int)puVar19 + 6) = 0x4000;
            }
            puVar5 = DAT_004959f8;
            pcVar23 = (char *)((int)puVar19 + uVar7 + 0x29);
            *(undefined1 *)((int)puVar19 + 9) = 0x11;
            puVar19[3] = *puVar5;
            *(short *)(puVar19 + 6) = (short)local_60;
            *(short *)((int)puVar19 + 0x16) = (short)local_50;
            *(short *)(puVar19 + 5) = (short)local_4c;
            *(undefined2 *)((int)puVar19 + 0x1e) = 0x100;
            *(undefined2 *)(puVar19 + 8) = 1;
            *(byte *)(puVar19 + 10) = bVar16;
            puVar4 = PTR_FUN_00495828;
            puVar19[4] = local_38;
            *(short *)(puVar19 + 7) = (short)local_54;
            (*(code *)puVar4)(pcVar23 + 1,local_58,iVar11 + 1);
            pcVar18 = pcVar23;
            if (iVar11 < 1) {
              cVar15 = '\0';
            }
            else {
              iVar22 = 0;
              pcVar6 = pcVar23 + 1;
              cVar21 = '\0';
              do {
                while (pcVar20 = pcVar6, cVar15 = cVar21 + '\x01',
                      *(char *)(iVar22 + local_58) != '.') {
                  iVar22 = iVar22 + 1;
                  pcVar6 = pcVar20 + 1;
                  cVar21 = cVar15;
                  if (iVar11 == iVar22) goto LAB_00409038;
                }
                iVar22 = iVar22 + 1;
                *pcVar18 = cVar21;
                cVar15 = '\0';
                pcVar6 = pcVar20 + 1;
                pcVar18 = pcVar20;
                cVar21 = cVar15;
              } while (iVar11 != iVar22);
            }
LAB_00409038:
            *pcVar18 = cVar15;
            local_888 = local_888 + 1;
            (pcVar23 + iVar11 + 4)[0] = '\0';
            (pcVar23 + iVar11 + 4)[1] = '\x01';
            (pcVar23 + iVar11 + 2)[0] = '\0';
            (pcVar23 + iVar11 + 2)[1] = '\x01';
          } while (local_888 < (int)param_1);
        }
        do {
          do {
          } while (param_1 == 0);
          do {
            local_888 = 0;
            do {
              iVar22 = *(int *)(local_888 * 4 + local_30);
              pcVar3 = (code *)PTR_FUN_0049586c;
              if (local_40 == 0xffff) {
                uVar14 = (*(code *)PTR_FUN_0049586c)();
                pcVar3 = (code *)PTR_FUN_0049586c;
                *(undefined2 *)(iVar22 + 4) = uVar14;
              }
              pcVar2 = (code *)PTR_FUN_0049586c;
              if (local_4c == 0xffff) {
                uVar14 = (*pcVar3)();
                *(undefined2 *)(iVar22 + 0x14) = uVar14;
                pcVar2 = (code *)PTR_FUN_0049586c;
              }
              PTR_FUN_0049586c = pcVar2;
              if (local_50 == 0xffff) {
                uVar14 = (*pcVar2)();
                pcVar2 = (code *)PTR_FUN_0049586c;
                *(undefined2 *)(iVar22 + 0x16) = uVar14;
              }
              if (local_54 == 0xffff) {
                uVar14 = (*pcVar2)();
                *(undefined2 *)(iVar22 + 0x1c) = uVar14;
              }
              (*(code *)PTR_FUN_00495480)(iVar22 + 0x29,uVar7);
              puVar4 = PTR_FUN_0049579c;
              *(undefined2 *)(iVar22 + 10) = 0;
              uVar14 = (*(code *)puVar4)(iVar22,0x14);
              *(undefined2 *)(iVar22 + 10) = uVar14;
              pcVar3 = DAT_0049559c;
              *(undefined2 *)(iVar22 + 0x1a) = 0;
              uVar14 = (*pcVar3)(iVar22,iVar22 + 0x14,*(undefined2 *)(iVar22 + 0x18),
                                 iVar11 + uVar7 + 0x1b);
              iVar17 = local_888 * 0x18 + param_2;
              *(undefined2 *)(iVar22 + 0x1a) = uVar14;
              *(undefined2 *)(iVar17 + 2) = *(undefined2 *)(iVar22 + 0x16);
              puVar4 = PTR_FUN_004958e0;
              *(uint *)(iVar17 + 4) = local_38;
              (*(code *)puVar4)(iVar12,iVar22,iVar11 + uVar7 + 0x2f,0x4000,iVar17,0x10);
              local_888 = local_888 + 1;
            } while (local_888 < (int)param_1);
          } while (param_1 != 0);
        } while( true );
      }
      (*(code *)PTR_FUN_00495484)(iVar12);
    }
  }
  return;
}

// ---- FUN_0040928c @ 0040928c ----

uint FUN_0040928c(ushort *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (1 < param_2) {
    do {
      param_2 = param_2 - 2;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar1 = uVar1 + (int)(char)*param_1;
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}

// ---- FUN_004092e8 @ 004092e8 ----

uint FUN_004092e8(int param_1,ushort *param_2,uint param_3,int param_4)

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
    iVar2 = iVar2 + (uint)*(byte *)param_2;
  }
  for (uVar1 = iVar2 + (*(uint *)(param_1 + 0x10) >> 0x10) + (uint)*(byte *)(param_1 + 9) +
               (*(uint *)(param_1 + 0xc) >> 0x10) + (*(uint *)(param_1 + 0xc) & 0xffff) +
               (*(uint *)(param_1 + 0x10) & 0xffff) + (param_3 & 0xffff); uVar1 >> 0x10 != 0;
      uVar1 = (uVar1 & 0xffff) + (uVar1 >> 0x10)) {
  }
  return ~uVar1 & 0xffff;
}

// ---- FUN_00409394 @ 00409394 ----

undefined4 FUN_00409394(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 auStack_38 [9];
  undefined4 uStack_14;
  
  puVar8 = auStack_38;
  puVar6 = (undefined4 *)(PTR_DAT_004952e8 + -0x4e58);
  puVar7 = puVar8;
  do {
    uVar1 = *puVar6;
    uVar3 = puVar6[1];
    uVar4 = puVar6[2];
    uVar5 = puVar6[3];
    puVar6 = puVar6 + 4;
    *puVar7 = uVar1;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    puVar7[3] = uVar5;
    puVar7 = puVar7 + 4;
  } while (puVar6 != (undefined4 *)(PTR_DAT_004952e8 + -0x4e38));
  *puVar7 = *puVar6;
  do {
    iVar2 = (*(code *)PTR_FUN_00495628)(*puVar8,2);
    puVar8 = puVar8 + 1;
    if (iVar2 == 0) {
      return 1;
    }
  } while (puVar8 != &uStack_14);
  return 0;
}

// ---- FUN_00409454 @ 00409454 ----

bool FUN_00409454(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (*(code *)PTR_FUN_0049552c)();
  if (0 < iVar1) {
    iVar4 = 0;
    iVar3 = 0;
    pcVar2 = param_1;
    do {
      iVar3 = iVar3 + 1;
      if ((byte)(*pcVar2 - 0x30U) < 10) {
        iVar4 = iVar4 + 1;
      }
      pcVar2 = param_1 + iVar3;
    } while (iVar1 != iVar3);
    return iVar1 == iVar4;
  }
  return iVar1 == 0;
}

// ---- FUN_004094f4 @ 004094f4 ----

void FUN_004094f4(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 local_450;
  undefined4 local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined2 local_420;
  undefined1 auStack_41e [1030];
  
  local_450 = 0;
  local_44c = 0;
  local_448 = 0;
  local_444 = 0;
  local_440 = 0;
  local_43c = 0;
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  local_428 = 0;
  local_424 = 0;
  local_420 = 0;
  iVar3 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0xb78,2);
  puVar6 = PTR_s__random_004952f4;
  (*(code *)PTR_FUN_00495cd8)(PTR_s__random_004952f4 + -0xb74);
  local_450 = 0;
  local_44c = 0;
  local_448 = 0;
  local_444 = 0;
  local_440 = 0;
  local_43c = 0;
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  local_428 = 0;
  local_424 = 0;
  local_420 = 0;
  uVar4 = (*(code *)PTR_FUN_004959d0)(puVar6 + -0xb74);
  puVar6 = puVar6 + -0xb74;
  (*(code *)PTR_FUN_00495c24)(&local_450,puVar6,uVar4);
  iVar5 = (*(code *)PTR_FUN_004959d0)(puVar6);
  uVar1 = PTR_s__random_004952f4[-0xb68];
  uVar2 = PTR_s__random_004952f4[-0xb67];
  *(undefined4 *)((int)&local_450 + iVar5) = *(undefined4 *)(PTR_s__random_004952f4 + -0xb6c);
  *(undefined1 *)((int)&local_44c + iVar5 + 1) = uVar2;
  *(undefined1 *)((int)&local_44c + iVar5) = uVar1;
  if ((param_2 == 1) && (iVar3 == 0)) {
    iVar3 = (*(code *)PTR_FUN_00495810)
                      (PTR_s__random_004952f4 + -0xb6c,PTR_s__random_004952f4 + 0x2268);
  }
  else {
    iVar3 = (*(code *)PTR_FUN_00495810)(&local_450,PTR_s__random_004952f4 + 0x2268);
  }
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_00495c40)(auStack_41e,0x400,iVar3);
    uVar4 = (*(code *)PTR_FUN_0049552c)(auStack_41e);
    (*(code *)PTR_FUN_00495c24)(param_1,auStack_41e,uVar4);
    (*(code *)PTR_FUN_004957c8)(iVar3);
  }
  return;
}

// ---- FUN_00409710 @ 00409710 ----

bool FUN_00409710(int *param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar5;
  char *pcVar4;
  undefined4 *puVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 auStack_458 [12];
  undefined2 uStack_428;
  char acStack_426 [1030];
  
  iVar1 = (*(code *)PTR_FUN_004957a8)(0);
  bVar5 = false;
  if (param_3 <= iVar1 - *param_1) {
    iVar1 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0xb78,2);
    puVar8 = PTR_s__random_004952f4;
    if (iVar1 == 0) {
      puVar6 = (undefined4 *)(PTR_s__random_004952f4 + -0xb64);
    }
    else {
      (*(code *)PTR_FUN_00495cd8)(PTR_s__random_004952f4 + -0xb74);
      auStack_458[0] = 0;
      auStack_458[1] = 0;
      auStack_458[2] = 0;
      auStack_458[3] = 0;
      auStack_458[4] = 0;
      auStack_458[5] = 0;
      auStack_458[6] = 0;
      auStack_458[7] = 0;
      auStack_458[8] = 0;
      auStack_458[9] = 0;
      auStack_458[10] = 0;
      auStack_458[0xb] = 0;
      uStack_428 = 0;
      uVar3 = (*(code *)PTR_FUN_004959d0)(puVar8 + -0xb74);
      puVar6 = auStack_458;
      puVar8 = puVar8 + -0xb74;
      (*(code *)PTR_FUN_00495c24)(puVar6,puVar8,uVar3);
      iVar1 = (*(code *)PTR_FUN_004959d0)(puVar8);
      *(undefined4 *)((int)puVar6 + iVar1) = *(undefined4 *)(PTR_s__random_004952f4 + -0xb64);
      *(undefined4 *)((int)auStack_458 + iVar1 + 4) =
           *(undefined4 *)(PTR_s__random_004952f4 + -0xb60);
    }
    iVar1 = (*(code *)PTR_FUN_00495810)(puVar6,PTR_s__random_004952f4 + 0x2268);
    if (iVar1 == 0) {
      iVar1 = (*(code *)PTR_FUN_004957a8)(0);
      bVar5 = false;
      *param_1 = iVar1;
    }
    else {
      (*(code *)PTR_FUN_00495c40)(acStack_426,0x400,iVar1);
      iVar2 = (*(code *)PTR_FUN_0049552c)(acStack_426);
      iVar7 = 0;
      pcVar4 = acStack_426;
      if (-1 < iVar2 + -1) {
        do {
          while ((*pcVar4 != '\r' && (*pcVar4 != '\n'))) {
            iVar7 = iVar7 + 1;
            pcVar4 = pcVar4 + 1;
            if (iVar2 == iVar7) goto LAB_0040986c;
          }
          iVar7 = iVar7 + 1;
          *pcVar4 = '\0';
          pcVar4 = pcVar4 + 1;
        } while (iVar2 != iVar7);
      }
LAB_0040986c:
      iVar2 = (*(code *)PTR_FUN_004956c4)(acStack_426);
      if ((iVar2 == 0) ||
         (iVar2 = (*(code *)PTR_FUN_00495578)(acStack_426), puVar8 = PTR_FUN_00495c40,
         iVar2 <= *param_2)) {
        (*(code *)PTR_FUN_00495c40)(acStack_426,0x400,iVar1);
        uVar3 = (*(code *)PTR_FUN_0049552c)(acStack_426);
        (*(code *)PTR_FUN_00495c24)(param_5,acStack_426,uVar3);
        (*(code *)PTR_FUN_004957c8)(iVar1);
        iVar1 = (*(code *)PTR_FUN_004957a8)(0);
        bVar5 = param_4 == 1;
        *param_1 = iVar1;
      }
      else {
        *param_2 = iVar2;
        (*(code *)puVar8)(acStack_426,0x400,iVar1);
        uVar3 = (*(code *)PTR_FUN_0049552c)(acStack_426);
        (*(code *)PTR_FUN_00495c24)(param_5,acStack_426,uVar3);
        (*(code *)PTR_FUN_004957c8)(iVar1);
        iVar1 = (*(code *)PTR_FUN_004957a8)(0);
        bVar5 = true;
        *param_1 = iVar1;
      }
    }
  }
  return bVar5;
}

// ---- FUN_00409aa0 @ 00409aa0 ----

int FUN_00409aa0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_4 <= param_2) {
    iVar2 = 0;
    if (-1 < param_2 - param_4) {
      do {
        iVar3 = param_1 + iVar2;
        iVar1 = (*(code *)PTR_FUN_00495898)(iVar3,param_3,param_4);
        iVar2 = iVar2 + 1;
        if (iVar1 == 0) {
          return iVar3;
        }
      } while (iVar2 <= param_2 - param_4);
      return 0;
    }
  }
  return 0;
}

// ---- FUN_00409b58 @ 00409b58 ----

undefined1 *
FUN_00409b58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  
  uVar2 = (*(code *)PTR_FUN_0049552c)(param_3);
  puVar3 = (undefined1 *)(*(code *)PTR_FUN_00495514)(param_1,param_2,param_3,uVar2);
  uVar2 = (*(code *)PTR_FUN_0049552c)(param_4);
  puVar4 = (undefined1 *)(*(code *)PTR_FUN_00495514)(param_1,param_2,param_4,uVar2);
  puVar1 = PTR_FUN_0049552c;
  if (((puVar3 == (undefined1 *)0x0) || (puVar4 == (undefined1 *)0x0)) || (puVar4 <= puVar3)) {
    puVar3 = (undefined1 *)0x0;
  }
  else {
    *puVar4 = 0;
    iVar5 = (*(code *)puVar1)(param_3);
    puVar3 = puVar3 + iVar5;
    *param_5 = (int)puVar4 - (int)puVar3;
  }
  return puVar3;
}

// ---- FUN_00409df8 @ 00409df8 ----

void FUN_00409df8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_414 [1028];
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00495d7c)(auStack_414,param_2,&local_res8);
  uVar1 = (*(code *)PTR_FUN_0049552c)(auStack_414);
  (*(code *)PTR_FUN_00495af8)(param_1,auStack_414,uVar1,0);
  return;
}

// ---- FUN_00409e8c @ 00409e8c ----
undefined4 FUN_00409e8c(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8 [3];
  undefined4 local_9c;
  uint local_98 [32];
  
  if (-1 < (int)param_1) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if ((param_3 != 0) && (-1 < param_4)) {
      local_ac = 1;
      local_b0 = 0;
      (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_ac);
      iVar1 = (*(code *)PTR_FUN_00495d40)(param_1,param_2,param_3);
      if (iVar1 != 0) {
        piVar2 = (int *)(*(code *)PTR_FUN_004955d4)();
        if (*piVar2 != 0x96) {
          (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
          return 0xffffffff;
        }
        puVar3 = local_98;
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        } while (puVar3 != (undefined4 *)&stack0xffffffe8);
        uVar4 = param_1 >> 5;
        local_98[uVar4] = local_98[uVar4] | 1 << (param_1 & 0x1f);
        local_9c = 0;
        local_a8[2] = param_4;
        iVar1 = (*(code *)PTR_FUN_00495b7c)(param_1 + 1,0,local_98,0,local_a8 + 2);
        if ((iVar1 < 0) || (iVar1 == 0)) {
LAB_0040a058:
          (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
          return 0xffffffff;
        }
        if (((int)local_98[uVar4] >> (param_1 & 0x1f) & 1U) != 0) {
          local_a8[1] = 4;
          local_a8[0] = 0;
          iVar1 = (*(code *)PTR_FUN_00495674)(param_1,0xffff,0x1007,local_a8,local_a8 + 1);
          if ((iVar1 < 0) || (local_a8[0] != 0)) goto LAB_0040a058;
        }
      }
      (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
      return 0;
    }
  }
  return 0xffffffff;
}

// ---- FUN_0040a098 @ 0040a098 ----

undefined4 FUN_0040a098(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined1 auStack_1bc [4];
  undefined4 uStack_1b8;
  undefined1 auStack_1ac [404];
  
  iVar2 = (*(code *)PTR_FUN_00495b80)(2,1,0);
  if (iVar2 != -1) {
    uStack_1c8 = 0;
    uStack_1cc = 0x20000;
    uStack_1c4 = 0;
    uStack_1c0 = 0;
    (*(code *)PTR_FUN_00495de4)(auStack_1ac,*(undefined4 *)PTR_PTR_0049596c);
    puVar1 = PTR_s__random_004952f4;
    iVar3 = (*(code *)PTR_FUN_004958a0)(auStack_1ac,PTR_s__random_004952f4 + 0x10c8);
    while (iVar3 != 0) {
      while( true ) {
        iVar3 = (*(code *)PTR_FUN_00495738)(iVar3);
        if (iVar3 == 0) break;
        (*(code *)PTR_FUN_00495c24)
                  (&uStack_1c8,**(undefined4 **)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xc));
        uStack_1cc = CONCAT22(uStack_1cc._0_2_,0x35);
        (*(code *)PTR_FUN_0049572c)(iVar2,&uStack_1cc,0x10,3);
        uStack_1d0 = 0x10;
        iVar3 = (*(code *)PTR_FUN_00495454)(iVar2,auStack_1bc,&uStack_1d0);
        if (iVar3 != -1) {
          uVar4 = (*(code *)PTR_FUN_004957b0)(uStack_1b8,puVar1 + 0x10c8);
          (*(code *)PTR_FUN_00495de4)(param_1,uVar4);
          (*(code *)PTR_FUN_00495484)(iVar2);
          return 1;
        }
        iVar3 = (*(code *)PTR_FUN_004958a0)(0);
        if (iVar3 == 0) goto LAB_0040a1f8;
      }
      iVar3 = (*(code *)PTR_FUN_004958a0)(0,puVar1 + 0x10c8);
    }
LAB_0040a1f8:
    (*(code *)PTR_FUN_00495484)(iVar2);
  }
  return 0;
}

// ---- FUN_0040a2b4 @ 0040a2b4 ----
bool FUN_0040a2b4(undefined4 param_1)

{
  bool bVar1;
  int local_18;
  int local_14 [3];
  
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  (*(code *)PTR_FUN_00495874)
            (param_1,PTR_s__random_004952f4 + -0xb5c,&local_18,local_14,local_14 + 1,local_14 + 2);
  bVar1 = true;
  if (local_18 != 0xff) {
    if (((local_18 == 0) || (local_18 == 10)) || (local_18 == 0x7f)) {
      bVar1 = true;
    }
    else {
      bVar1 = true;
      if (0xf < local_18 - 0xe0U) {
        if (local_18 == 0xac) {
          bVar1 = local_14[0] - 0x10U < 0x10;
        }
        else if (local_18 == 0xc0) {
          bVar1 = local_14[0] == 0xa8;
        }
        else if (local_18 == 100) {
          bVar1 = local_14[0] - 0x40U < 0x40;
        }
        else if (local_18 == 0xa9) {
          bVar1 = local_14[0] == 0xfe;
        }
        else {
          bVar1 = false;
        }
      }
    }
  }
  return bVar1;
}

// ---- FUN_0040a3d8 @ 0040a3d8 ----

undefined4 FUN_0040a3d8(undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  int aiStack_34 [3];
  
  uStack_3c = *(undefined4 *)(PTR_s__random_004952f4 + -0xabc);
  uStack_40 = *(undefined4 *)(PTR_s__random_004952f4 + -0xac0);
  iVar2 = (*(code *)PTR_FUN_00495b80)(2,2,0);
  if (iVar2 == -1) {
    return 0;
  }
  (*(code *)PTR_FUN_004959b0)(iVar2,0xffff,0x1006,&uStack_40,8);
  uStack_38 = 2;
  uStack_36 = param_2;
  iVar3 = (*(code *)PTR_FUN_004959e8)(param_1);
  if (iVar3 == -1) {
    iVar3 = (*(code *)PTR_FUN_00495738)(param_1);
    if (iVar3 == 0) goto LAB_0040a610;
    (*(code *)PTR_FUN_00495c24)
              (aiStack_34,**(undefined4 **)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0xc));
    iVar3 = aiStack_34[0];
  }
  aiStack_34[0] = iVar3;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  iVar3 = (*(code *)PTR_FUN_0049572c)(iVar2,&uStack_38,0x10,5);
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00495940)(iVar2,PTR_s__random_004952f4 + -0xb50);
    (*(code *)PTR_FUN_00495940)(iVar2,PTR_s__random_004952f4 + -0xb3c,param_1);
    iVar3 = DAT_004952ec;
    puVar1 = PTR_DAT_004952e8;
    (*(code *)PTR_FUN_00495940)(iVar2,DAT_004952ec + -0x6a0c);
    puVar7 = puVar1 + 0x5ef8;
    (*(code *)PTR_FUN_00495808)(puVar7,0,0x200);
    iVar4 = 0;
    iVar8 = 0;
    do {
      iVar4 = (*(code *)PTR_FUN_00495930)(iVar2,puVar7 + iVar4,0x200 - iVar4);
      iVar8 = iVar8 + iVar4;
      if (iVar4 == 0) break;
    } while (iVar8 < 0x200);
    iVar3 = (*(code *)PTR_FUN_00495950)(puVar1 + 0x5ef8,iVar3 + -0x6a0c);
    if (iVar3 == 0) {
      (*(code *)PTR_FUN_00495484)(iVar2);
      return 0;
    }
    iVar4 = (*(code *)PTR_FUN_00495950)(iVar3 + 4,param_3);
    if (iVar4 != 0) {
      puVar5 = (undefined1 *)(*(code *)PTR_FUN_004954fc)(iVar3 + 4,0x3a);
      puVar1 = PTR_FUN_0049552c;
      puVar9 = puVar5 + 1;
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
        uVar6 = (*(code *)puVar1)(puVar9);
        if (((uVar6 < 0x11) && (iVar3 = (*(code *)PTR_FUN_00495b10)(param_1), iVar3 == 0)) &&
           (iVar3 = (*(code *)PTR_FUN_00495570)(puVar9), iVar3 != 0)) {
          (*(code *)PTR_FUN_00495de4)(param_4,puVar9);
        }
      }
      (*(code *)PTR_FUN_00495484)(iVar2);
      return 1;
    }
  }
LAB_0040a610:
  (*(code *)PTR_FUN_00495484)(iVar2);
  return 0;
}

// ---- FUN_0040a708 @ 0040a708 ----

uint FUN_0040a708(undefined4 param_1)

{
  byte bStack_10;
  byte bStack_f;
  byte bStack_e;
  byte abStack_d [5];
  
  (*(code *)PTR_FUN_00495874)
            (param_1,PTR_s__random_004952f4 + -0xb30,&bStack_10,&bStack_f,&bStack_e,abStack_d);
  return (uint)bStack_e << 8 | (uint)bStack_10 << 0x18 | (uint)bStack_f << 0x10 | (uint)abStack_d[0]
  ;
}

// ---- FUN_0040a780 @ 0040a780 ----

void FUN_0040a780(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0049573c;
  if (*(int *)PTR_DAT_0049573c != -1) {
    (*(code *)PTR_FUN_00495484)(*(int *)PTR_DAT_0049573c);
  }
  *(undefined4 *)puVar1 = 0xffffffff;
  (*(code *)PTR_FUN_00495bb4)(1);
  return;
}

// ---- FUN_0040a7e4 @ 0040a7e4 ----
void FUN_0040a7e4(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined2 *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  undefined1 uVar13;
  undefined4 uVar11;
  byte *pbVar12;
  undefined4 uVar14;
  uint uVar15;
  undefined *puVar16;
  int *piVar17;
  ushort local_600 [2];
  undefined1 auStack_5fc [4];
  int local_5f8 [4];
  undefined1 auStack_5e8 [16];
  undefined1 auStack_5d8 [32];
  undefined1 auStack_5b8 [128];
  uint local_538 [32];
  uint local_4b8 [32];
  uint auStack_438 [256];
  undefined1 *local_38;
  uint *local_34;
  int *local_30;
  int *local_2c;
  
  iVar6 = (*(code *)PTR_FUN_0049587c)();
  if ((0 < iVar6) || (iVar6 == -1)) {
    return;
  }
  (*(code *)PTR_FUN_00495d24)(auStack_5b8);
  (*(code *)PTR_FUN_00495b1c)(auStack_5b8,2);
  (*(code *)PTR_FUN_00495458)(1,auStack_5b8,0);
  (*(code *)PTR_FUN_00495934)(0x12,1);
  local_38 = auStack_5d8;
  (*(code *)PTR_FUN_0049557c)();
  (*(code *)PTR_FUN_00495c00)();
  (*(code *)PTR_FUN_004959c0)(local_38,0x20);
  iVar6 = (*(code *)PTR_FUN_004959d0)(param_2);
  if (iVar6 < 0x20) {
    (*(code *)PTR_FUN_00495604)(local_38,param_2);
  }
  puVar3 = PTR_DAT_0049573c;
  puVar2 = PTR_DAT_00495568;
  iVar6 = 0;
  (*(code *)PTR_FUN_00495a5c)();
  local_34 = local_538;
  local_2c = local_5f8 + 2;
  local_30 = local_5f8;
LAB_0040a97c:
  puVar16 = PTR_DAT_004952e8 + 0x6104;
  iVar7 = (*(code *)PTR_FUN_004954bc)
                    (PTR_DAT_004952e8 + 0x60fc,PTR_DAT_004952e8 + 0x6100,600,1,puVar16);
  if ((iVar7 == 1) &&
     (iVar7 = (*(code *)PTR_FUN_00495970)
                        (puVar16,0x271,PTR_s__random_004952f4 + -0xab8,
                         PTR_s__random_004952f4 + -0xab0,auStack_5fc),
     puVar16 = PTR_s__random_004952f4, iVar7 != 0)) {
    iVar7 = (*(code *)PTR_FUN_004958a0)(iVar7,PTR_s__random_004952f4 + 0x184);
    *DAT_00495988 = iVar7;
    if (iVar7 != 0) {
      iVar7 = (*(code *)PTR_FUN_004958a0)(0,puVar16 + 0x184);
      if ((iVar7 != 0) && (iVar10 = (*(code *)PTR_FUN_004956c4)(iVar7), iVar10 != 0)) {
        uVar11 = (*(code *)PTR_FUN_00495578)(iVar7);
        *(undefined4 *)PTR_DAT_00495b40 = uVar11;
      }
      goto LAB_0040a9b8;
    }
LAB_0040ac38:
    (*(code *)PTR_FUN_00495bb4)(3);
    goto LAB_0040a97c;
  }
LAB_0040a9b8:
  if ((*DAT_00495988 == 0) || (iVar7 = (*(code *)PTR_FUN_004959d0)(), puVar8 = local_34, iVar7 < 4))
  goto LAB_0040ac38;
  do {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
    puVar9 = local_4b8;
  } while (puVar8 != local_4b8);
  do {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  } while (puVar9 != auStack_438);
  uVar15 = *(uint *)puVar2;
  if (uVar15 != 0xffffffff) {
    local_4b8[(uVar15 >> 5) - 0x20] = local_4b8[(uVar15 >> 5) - 0x20] | 1 << (uVar15 & 0x1f);
  }
  piVar17 = *(int **)puVar3;
  if (piVar17 == (int *)0xffffffff) {
    iVar7 = (*(code *)PTR_FUN_00495b80)(2,2,0);
    *(int *)PTR_DAT_0049573c = iVar7;
    if (iVar7 != -1) {
      uVar15 = (*(code *)PTR_FUN_004954ac)(iVar7,3,0);
      (*(code *)PTR_FUN_004954ac)(iVar7,4,uVar15 | 0x80);
      piVar17 = DAT_00495988;
      iVar7 = (*(code *)PTR_FUN_00495570)(*DAT_00495988);
      puVar16 = PTR_FUN_004959e8;
      puVar4 = DAT_004957f8;
      if (iVar7 == 0) goto LAB_0040b008;
      iVar7 = *piVar17;
      *DAT_004957f8 = 2;
      uVar11 = (*(code *)puVar16)(iVar7);
      *(undefined4 *)(puVar4 + 2) = uVar11;
      puVar4[1] = (short)*(undefined4 *)PTR_DAT_00495b40;
      goto LAB_0040aebc;
    }
  }
  while( true ) {
    if (*DAT_004955d0 == '\0') {
      uVar15 = *(uint *)puVar3 >> 5;
      local_4b8[uVar15 - 0x20] = local_4b8[uVar15 - 0x20] | 1 << (*(uint *)puVar3 & 0x1f);
    }
    else {
      uVar15 = *(uint *)puVar3 >> 5;
      local_4b8[uVar15] = local_4b8[uVar15] | 1 << (*(uint *)puVar3 & 0x1f);
    }
    iVar7 = *(int *)puVar2;
    if (*(int *)puVar2 < *(int *)puVar3) {
      iVar7 = *(int *)puVar3;
    }
    local_5f8[2] = 10;
    local_5f8[3] = 0;
    iVar7 = (*(code *)PTR_FUN_00495b7c)(iVar7 + 1,local_34,local_4b8,0,local_2c);
    if (iVar7 == -1) goto LAB_0040a97c;
    if (iVar7 == 0) {
      local_600[0] = 0;
      iVar7 = iVar6 % 6;
      iVar6 = iVar6 + 1;
      if (iVar7 == 0) {
        (*(code *)PTR_FUN_00495af8)(*(undefined4 *)PTR_DAT_0049573c,local_600,2,0x4000);
      }
    }
    puVar16 = PTR_DAT_0049573c;
    uVar15 = *(uint *)puVar2;
    if ((uVar15 == 0xffffffff) || ((local_4b8[(uVar15 >> 5) - 0x20] >> (uVar15 & 0x1f) & 1) == 0))
    break;
    local_5f8[0] = 0x10;
    (*(code *)PTR_FUN_00495aa0)(uVar15,auStack_5e8,local_30);
    (*(code *)PTR_FUN_00495b38)();
    (*(code *)PTR_FUN_00495a1c)(-(int)piVar17,9);
    (*(code *)PTR_FUN_004955c0)(0);
LAB_0040b008:
    pbVar12 = (byte *)(*(code *)PTR_FUN_00495a9c)(*piVar17);
    puVar16 = PTR_FUN_0049586c;
    puVar4 = DAT_004957f8;
    if (pbVar12 != (byte *)0x0) {
      *DAT_004957f8 = 2;
      piVar17 = *(int **)(pbVar12 + 4);
      uVar15 = (*(code *)puVar16)();
      puVar16 = PTR_FUN_0049580c;
      if (*pbVar12 == 0) {
        trap(0x1c00);
      }
      *(int *)(puVar4 + 2) = piVar17[uVar15 % (uint)*pbVar12];
      (*(code *)puVar16)(pbVar12);
      puVar4[1] = (short)*(undefined4 *)PTR_DAT_00495b40;
    }
LAB_0040aebc:
    puVar16 = PTR_FUN_00495d40;
    puVar4 = DAT_004957f8;
    uVar11 = *(undefined4 *)puVar3;
    *DAT_004955d0 = '\x01';
    (*(code *)puVar16)(uVar11,puVar4,0x10);
  }
  if (*DAT_004955d0 == '\0') {
    uVar15 = *(uint *)puVar3;
    if ((uVar15 == 0xffffffff) || ((local_4b8[(uVar15 >> 5) - 0x20] >> (uVar15 & 0x1f) & 1) == 0))
    goto LAB_0040a97c;
    piVar17 = (int *)(*(code *)PTR_FUN_004955d4)();
    *piVar17 = 0;
    iVar7 = (*(code *)PTR_FUN_00495d4c)(*(undefined4 *)puVar16,local_600,2,0x4002);
    if (iVar7 == -1) {
LAB_0040addc:
      if ((*piVar17 == 0xb) || (*piVar17 == 4)) goto LAB_0040a97c;
    }
    else if (iVar7 != 0) {
      if (local_600[0] == 0) {
        (*(code *)PTR_FUN_00495d4c)(*(undefined4 *)puVar16,local_600,2,0x4000);
        goto LAB_0040a97c;
      }
      if (0x400 < local_600[0]) {
        (*(code *)PTR_FUN_00495484)(*(undefined4 *)puVar16);
        *(undefined4 *)puVar16 = 0xffffffff;
        goto LAB_0040a97c;
      }
      *piVar17 = 0;
      iVar7 = (*(code *)PTR_FUN_00495d4c)(*(undefined4 *)puVar16,auStack_438,local_600[0],0x4002);
      if (iVar7 == -1) goto LAB_0040addc;
      if (iVar7 != 0) {
        (*(code *)PTR_FUN_00495d4c)(*(undefined4 *)puVar16,local_600,2,0x4000);
        (*(code *)PTR_FUN_00495d4c)(*(undefined4 *)puVar16,auStack_438,local_600[0],0x4000);
        if (local_600[0] != 0) {
          (*(code *)PTR_FUN_00495768)(auStack_438);
        }
        goto LAB_0040a97c;
      }
    }
  }
  else {
    uVar15 = *(uint *)puVar3;
    *DAT_004955d0 = '\0';
    puVar16 = PTR_DAT_0049573c;
    if ((local_4b8[uVar15 >> 5] >> (uVar15 & 0x1f) & 1) != 0) {
      local_5f8[1] = 4;
      local_5f8[0] = 0;
      (*(code *)PTR_FUN_00495674)(uVar15,0xffff,0x1007,local_30,local_5f8 + 1);
      if (local_5f8[0] == 0) {
        uVar13 = (*(code *)PTR_FUN_004959d0)(local_38);
        local_600[0] = CONCAT11(uVar13,(undefined1)local_600[0]);
        uVar11 = (*(code *)PTR_FUN_004957f4)();
        puVar5 = PTR_FUN_00495af8;
        puVar1 = PTR_s__random_004952f4;
        uVar14 = *(undefined4 *)puVar16;
        *DAT_004959f8 = uVar11;
        (*(code *)puVar5)(uVar14,puVar1 + -0xaa0,4,0x4000);
        (*(code *)PTR_FUN_00495af8)(*(undefined4 *)puVar16,local_600,1,0x4000);
        if (local_600[0]._0_1_ != '\0') {
          (*(code *)PTR_FUN_00495af8)(*(undefined4 *)puVar16,local_38,local_600[0]._0_1_,0x4000);
        }
      }
      else {
        (*(code *)PTR_FUN_00495484)(*(undefined4 *)puVar16);
        puVar1 = PTR_FUN_0049586c;
        *(undefined4 *)puVar16 = 0xffffffff;
        uVar15 = (*(code *)puVar1)();
        (*(code *)PTR_FUN_00495bb4)(uVar15 % 10 + 1);
      }
      goto LAB_0040a97c;
    }
  }
  (*(code *)(DAT_004952f8 + -0x5880))();
  goto LAB_0040a97c;
}

// ---- FUN_0040b210 @ 0040b210 ----

undefined4 FUN_0040b210(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [52];
  undefined4 local_6c;
  
  iVar1 = (*(code *)PTR_FUN_00495650)(param_1,auStack_a0);
  uVar2 = 0;
  if (iVar1 != -1) {
    uVar2 = local_6c;
  }
  return uVar2;
}

// ---- FUN_0040b25c @ 0040b25c ----

void FUN_0040b25c(int param_1,int param_2)

{
  undefined *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int local_24 [3];
  
  iVar6 = *(int *)(PTR_DAT_004952e8 + -0x4e34);
  local_24[1] = *(int *)(PTR_DAT_004952e8 + -0x4e2c);
  local_24[0] = *(int *)(PTR_DAT_004952e8 + -0x4e30);
  if (iVar6 != 0) {
    piVar8 = local_24;
    do {
      iVar3 = (*(code *)PTR_FUN_0049552c)(iVar6);
      iVar6 = (*(code *)PTR_FUN_00495908)(param_1,iVar6,iVar3);
      if (iVar6 == 0) {
        param_1 = param_1 + iVar3;
        iVar6 = (*(code *)PTR_FUN_004954fc)(param_1,0x3a);
        goto joined_r0x0040b3dc;
      }
      iVar6 = *piVar8;
      piVar8 = piVar8 + 1;
    } while (iVar6 != 0);
  }
  iVar6 = (*(code *)PTR_FUN_004954fc)(param_1,0x3a);
joined_r0x0040b3dc:
  if (iVar6 == 0) {
    uVar4 = (*(code *)PTR_FUN_004954fc)(param_1,0x2f);
    iVar6 = (*(code *)PTR_FUN_0049552c)(param_1);
    iVar3 = (*(code *)PTR_FUN_0049552c)(uVar4);
    (*(code *)PTR_FUN_004958f0)(param_2,param_1,iVar6 - iVar3);
    puVar1 = PTR_FUN_00495de4;
    *(undefined2 *)(param_2 + 0x500) = 0x50;
    (*(code *)puVar1)(param_2 + 0x100,uVar4);
    iVar6 = (*(code *)PTR_FUN_00495a84)(param_2 + 0x100,0x2f);
  }
  else {
    iVar3 = (*(code *)PTR_FUN_0049552c)(param_1);
    iVar5 = (*(code *)PTR_FUN_0049552c)(iVar6);
    (*(code *)PTR_FUN_004958f0)(param_2,param_1,iVar3 - iVar5);
    pcVar7 = (char *)(iVar6 + 1);
    (*(code *)PTR_FUN_00495874)(pcVar7,PTR_s__random_004952f4 + -0xa90,param_2 + 0x500);
    if (*(char *)(iVar6 + 1) != '/') {
      pcVar2 = (char *)(iVar6 + 2);
      do {
        pcVar7 = pcVar2;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != '/');
    }
    (*(code *)PTR_FUN_00495de4)(param_2 + 0x100,pcVar7);
    iVar6 = (*(code *)PTR_FUN_00495a84)(param_2 + 0x100,0x2f);
  }
  (*(code *)PTR_FUN_00495de4)(param_2 + 0x502,iVar6 + 1);
  return;
}

// ---- FUN_0040b4cc @ 0040b4cc ----

int FUN_0040b4cc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_stack_00000608;
  undefined1 auStack_1018 [4096];
  
  (*(code *)PTR_FUN_00495964)(0x49);
  (*(code *)PTR_FUN_00495808)(auStack_1018,0,0x1000);
  uVar1 = (*(code *)PTR_FUN_00495528)(&stack0x00000506,0x301,0x1ff);
  iVar3 = 0;
  do {
    iVar2 = (*(code *)PTR_FUN_00495930)(param_1,auStack_1018,0x1000);
    if (iVar2 < 1) break;
    iVar3 = iVar3 + iVar2;
    (*(code *)PTR_FUN_00495a3c)(uVar1,auStack_1018,iVar2);
  } while (in_stack_00000608 != iVar3);
  (*(code *)PTR_FUN_00495484)(uVar1);
  return iVar3;
}

// ---- FUN_0040b5d0 @ 0040b5d0 ----

undefined4 FUN_0040b5d0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char local_2020 [4096];
  char local_1020 [4096];
  
  (*(code *)PTR_FUN_00495808)(local_2020,0,0x1000);
  do {
    (*(code *)PTR_FUN_00495808)(local_1020,0,0x1000);
    iVar3 = 0;
    while( true ) {
      iVar1 = (*(code *)PTR_FUN_00495930)(param_1,local_2020,1);
      if (iVar1 == 0) {
        return param_1;
      }
      local_1020[iVar3] = local_2020[0];
      if (local_2020[0] == '\n') break;
      iVar3 = iVar3 + 1;
    }
    iVar3 = (*(code *)PTR_FUN_00495950)(local_1020,PTR_s__random_004952f4 + -0xa88);
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_004954fc)(iVar3,0x20);
      uVar2 = (*(code *)PTR_FUN_00495578)(iVar3 + 1);
      param_2[0xc5] = uVar2;
    }
    iVar3 = (*(code *)PTR_FUN_00495950)(local_1020,PTR_s__random_004952f4 + -0xa7c);
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_004954fc)(iVar3,0x3a);
      uVar2 = (*(code *)PTR_FUN_00495b94)(iVar3 + 1,0,10);
      *param_2 = uVar2;
    }
    iVar3 = (*(code *)PTR_FUN_00495950)(local_1020,PTR_s__random_004952f4 + -0xa6c);
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_004954fc)(iVar3,0x3a);
      (*(code *)PTR_FUN_00495de4)(param_2 + 1,iVar3 + 1);
      iVar3 = (*(code *)PTR_FUN_0049552c)(iVar3 + 1);
      *(undefined1 *)((int)param_2 + iVar3 + 3) = 0;
    }
  } while ((local_1020[0] != '\r') || (local_1020[1] != '\n'));
  return param_1;
}

// ---- FUN_0040b7dc @ 0040b7dc ----

void FUN_0040b7dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  int in_stack_00000608;
  undefined4 in_stack_0000060c;
  undefined4 in_stack_00000610;
  undefined4 in_stack_00000614;
  undefined4 in_stack_00000618;
  undefined4 in_stack_0000061c;
  undefined4 in_stack_00000620;
  undefined4 in_stack_00000624;
  undefined1 auStack_1010 [4096];
  
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00495808)(auStack_1010,0,0x1000);
  if (in_stack_00000608 == 1) {
    (*(code *)PTR_FUN_004956fc)
              (auStack_1010,PTR_s__random_004952f4 + -0xa5c,&stack0x00000104,&local_res4,
               in_stack_0000060c,in_stack_00000614,in_stack_00000610,in_stack_00000624,
               in_stack_00000618,in_stack_0000061c,in_stack_00000620);
  }
  else {
    (*(code *)PTR_FUN_004956fc)
              (auStack_1010,PTR_s__random_004952f4 + -0x9cc,&stack0x00000104,&local_res4);
  }
  uVar1 = (*(code *)PTR_FUN_0049552c)(auStack_1010);
  (*(code *)PTR_FUN_00495a3c)(param_1,auStack_1010,uVar1);
  return;
}

// ---- FUN_0040b8f4 @ 0040b8f4 ----

undefined4 FUN_0040b8f4(undefined4 param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar2 = (*(code *)PTR_FUN_00495874)
                    (param_1,PTR_s__random_004952f4 + -0xb5c,&uStack_20,&iStack_1c,&iStack_18,
                     &iStack_14);
  if (((((iVar2 == 4) && (uStack_20 < 0x100)) && (-1 < iStack_1c)) &&
      ((iStack_1c < 0x100 && (-1 < iStack_18)))) &&
     ((iStack_18 < 0x100 && ((-1 < iStack_14 && (iStack_14 < 0x100)))))) {
    (*(code *)PTR_FUN_00495de4)(param_2 + 0x204,param_1);
    puVar1 = PTR_s__random_004952f4;
    uVar3 = *(undefined4 *)(PTR_s__random_004952f4 + -0x968);
    *(undefined4 *)(param_2 + 0x214) = *(undefined4 *)(PTR_s__random_004952f4 + -0x96c);
    *(undefined4 *)(param_2 + 0x218) = uVar3;
    *(undefined2 *)(param_2 + 0x21c) = *(undefined2 *)(puVar1 + -0x964);
    *(undefined *)(param_2 + 0x21e) = puVar1[-0x962];
  }
  else {
    iVar2 = (*(code *)PTR_FUN_00495738)(param_1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    (*(code *)PTR_FUN_00495594)(2,**(undefined4 **)(iVar2 + 0x10),param_2 + 0x204,0x10);
    puVar1 = PTR_s__random_004952f4;
    if (**(int **)(iVar2 + 4) == 0) {
      uVar3 = *(undefined4 *)(PTR_s__random_004952f4 + -0x968);
      *(undefined4 *)(param_2 + 0x214) = *(undefined4 *)(PTR_s__random_004952f4 + -0x96c);
      *(undefined4 *)(param_2 + 0x218) = uVar3;
      *(undefined2 *)(param_2 + 0x21c) = *(undefined2 *)(puVar1 + -0x964);
      *(undefined *)(param_2 + 0x21e) = puVar1[-0x962];
      return 0;
    }
    (*(code *)PTR_FUN_00495de4)(param_2 + 0x214);
  }
  return 0;
}

// ---- FUN_0040bae4 @ 0040bae4 ----
undefined4 FUN_0040bae4(uint param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_b0;
  undefined4 local_ac;
  int local_a8 [3];
  undefined4 local_9c;
  uint local_98 [32];
  
  if (-1 < (int)param_1) {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    if ((param_3 != 0) && (-1 < param_4)) {
      local_ac = 1;
      local_b0 = 0;
      (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_ac);
      iVar1 = (*(code *)PTR_FUN_00495d40)(param_1,param_2,param_3);
      if (iVar1 != 0) {
        piVar2 = (int *)(*(code *)PTR_FUN_004955d4)();
        if (*piVar2 != 0x96) {
          (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
          return 0xffffffff;
        }
        puVar3 = local_98;
        do {
          *puVar3 = 0;
          puVar3 = puVar3 + 1;
        } while (puVar3 != (undefined4 *)&stack0xffffffe8);
        uVar4 = param_1 >> 5;
        local_98[uVar4] = local_98[uVar4] | 1 << (param_1 & 0x1f);
        local_9c = 0;
        local_a8[2] = param_4;
        iVar1 = (*(code *)PTR_FUN_00495b7c)(param_1 + 1,0,local_98,0,local_a8 + 2);
        if ((iVar1 < 0) || (iVar1 == 0)) {
LAB_0040bcb0:
          (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
          return 0xffffffff;
        }
        if (((int)local_98[uVar4] >> (param_1 & 0x1f) & 1U) != 0) {
          local_a8[1] = 4;
          local_a8[0] = 0;
          iVar1 = (*(code *)PTR_FUN_00495674)(param_1,0xffff,0x1007,local_a8,local_a8 + 1);
          if ((iVar1 < 0) || (local_a8[0] != 0)) goto LAB_0040bcb0;
        }
      }
      (*(code *)PTR_FUN_00495dac)(param_1,0x667e,&local_b0);
      return 0;
    }
  }
  return 0xffffffff;
}

// ---- FUN_0040bcf0 @ 0040bcf0 ----

int FUN_0040bcf0(undefined4 param_1,undefined2 param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined1 auStack_24 [12];
  
  iVar2 = (*(code *)PTR_FUN_00495b80)(2,2,0);
  if (iVar2 == -1) {
    return -1;
  }
  uStack_28 = 2;
  uStack_26 = param_2;
  (*(code *)PTR_FUN_00495cfc)(2,param_1,auStack_24);
  uVar3 = (*(code *)PTR_FUN_004954ac)(iVar2,3,0);
  (*(code *)PTR_FUN_004954ac)(iVar2,4,uVar3 | 0x80);
  iVar4 = (*(code *)PTR_FUN_00495c28)(iVar2,&uStack_28,0x10,5);
  if (iVar4 == 0) {
LAB_0040be88:
    (*(code *)PTR_FUN_004954ac)(iVar2,4,uVar3 & 0xffffff7f);
    return iVar2;
  }
  piVar5 = (int *)(*(code *)PTR_FUN_004955d4)();
  if (*piVar5 == 0x96) {
    uStack_2c = 4;
    iStack_30 = iVar2;
    iVar4 = (*(code *)PTR_FUN_00495798)(&iStack_30,1,3000);
    puVar1 = PTR_FUN_00495484;
    if (iVar4 == 1) {
      uStack_38 = 4;
      (*(code *)PTR_FUN_00495674)(iVar2,0xffff,0x1007,&iStack_34,&uStack_38);
      *piVar5 = iStack_34;
      if (iStack_34 == 0) {
        (*(code *)PTR_FUN_00495484)(iVar2);
        goto LAB_0040be88;
      }
    }
    else {
      if (iVar4 != 0) {
        (*(code *)PTR_FUN_00495484)(iVar2);
        goto LAB_0040bde8;
      }
      *piVar5 = 0x91;
      (*(code *)puVar1)(iVar2);
    }
    (*(code *)PTR_FUN_004954ac)(iVar2,4,uVar3 & 0xffffff7f);
  }
  else {
LAB_0040bde8:
    (*(code *)PTR_FUN_004954ac)(iVar2,4,uVar3 & 0xffffff7f);
    if (iVar4 != -1) {
      return iVar2;
    }
  }
  (*(code *)PTR_FUN_00495484)(iVar2);
  return -1;
}

// ---- FUN_0040c224 @ 0040c224 ----

undefined * FUN_0040c224(undefined4 param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 auStack_638 [5];
  undefined2 auStack_624 [754];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar2 = DAT_00495590;
  (*(code *)PTR_FUN_00495808)(DAT_00495590,0,0x602);
  puVar3 = DAT_004956f4;
  (*(code *)PTR_FUN_00495808)(DAT_004956f4,0,0x318);
  (*(code *)PTR_FUN_00495c50)(param_1,puVar2);
  iVar5 = (*(code *)PTR_FUN_00495c64)(puVar2,puVar3);
  if ((iVar5 == -1) ||
     (iVar5 = (*(code *)PTR_FUN_00495728)(puVar3 + 0x81,*(undefined2 *)(puVar2 + 0x140)),
     iVar5 == -1)) {
    return PTR_DAT_004952e8 + 0x6378;
  }
  uVar15 = *puVar2;
  uVar10 = puVar2[1];
  uVar11 = puVar2[2];
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  puVar13 = puVar2 + 3;
  puVar4 = auStack_638;
  do {
    puVar14 = puVar4;
    puVar12 = puVar13;
    uVar7 = puVar12[1];
    uVar8 = puVar12[2];
    uVar9 = puVar12[3];
    puVar13 = puVar12 + 4;
    *puVar14 = *puVar12;
    puVar14[1] = uVar7;
    puVar14[2] = uVar8;
    puVar14[3] = uVar9;
    puVar4 = puVar14 + 4;
  } while (puVar13 != puVar2 + 0x17f);
  uVar7 = *puVar13;
  *(undefined2 *)(puVar14 + 5) = *(undefined2 *)(puVar12 + 5);
  puVar14[4] = uVar7;
  iVar6 = (*(code *)PTR_FUN_00495a64)(iVar5,uVar15,uVar10,uVar11);
  puVar1 = PTR_DAT_004952e8;
  if (iVar6 == -1) {
    (*(code *)PTR_FUN_00495484)(iVar5);
    return puVar1 + 0x6378;
  }
  uVar10 = (*(code *)PTR_FUN_004954a8)(iVar5,DAT_004956f4);
  puVar1 = PTR_DAT_004952e8;
  uVar16 = 0;
  if (puVar3[0xc5] != 200) {
    (*(code *)PTR_FUN_00495484)(uVar10);
    return puVar1 + 0x6378;
  }
  do {
    iVar5 = (*(code *)PTR_FUN_00495930)(uVar10,puVar1 + 0x6378,0x10);
    uVar16 = uVar16 + iVar5;
    if ((iVar5 < 1) || (*puVar3 <= uVar16)) break;
  } while (uVar16 < 0x10);
  (*(code *)PTR_FUN_00495484)(uVar10);
  return puVar1 + 0x6378;
}

// ---- FUN_0040c4c4 @ 0040c4c4 ----

undefined4 FUN_0040c4c4(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 local_930 [5];
  undefined2 local_91c [754];
  undefined4 local_338 [198];
  
  puVar1 = DAT_00495590;
  (*(code *)PTR_FUN_00495808)(DAT_00495590,0,0x602);
  puVar13 = DAT_004956f4;
  (*(code *)PTR_FUN_00495808)(DAT_004956f4,0,0x318);
  (*(code *)PTR_FUN_00495c50)(param_1,puVar1);
  if (param_2 != 0) {
    (*(code *)PTR_FUN_00495de4)((int)puVar1 + 0x502,param_2);
  }
  iVar2 = (*(code *)PTR_FUN_00495c64)(puVar1,puVar13);
  if ((iVar2 == -1) ||
     (iVar2 = (*(code *)PTR_FUN_00495728)(puVar13 + 0x81,*(undefined2 *)(puVar1 + 0x140)),
     iVar2 == -1)) {
    return 0;
  }
  uVar15 = *puVar1;
  uVar8 = puVar1[1];
  uVar9 = puVar1[2];
  local_338[0] = 0;
  local_338[1] = 0;
  local_338[2] = 0;
  local_338[3] = 0;
  local_338[4] = 0;
  local_338[5] = 0;
  local_338[6] = 0;
  local_338[7] = 0;
  puVar11 = puVar1 + 3;
  puVar12 = local_930;
  do {
    puVar14 = puVar12;
    puVar10 = puVar11;
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    puVar11 = puVar10 + 4;
    *puVar14 = *puVar10;
    puVar14[1] = uVar5;
    puVar14[2] = uVar6;
    puVar14[3] = uVar7;
    puVar12 = puVar14 + 4;
  } while (puVar11 != puVar1 + 0x17f);
  uVar5 = *puVar11;
  *(undefined2 *)(puVar14 + 5) = *(undefined2 *)(puVar10 + 5);
  puVar14[4] = uVar5;
  iVar3 = (*(code *)PTR_FUN_00495a64)(iVar2,uVar15,uVar8,uVar9);
  if (iVar3 != -1) {
    iVar2 = (*(code *)PTR_FUN_004954a8)(iVar2,DAT_004956f4);
    if (puVar13[0xc5] == 200) {
      puVar13 = local_338;
      puVar11 = DAT_004956f4;
      do {
        puVar10 = puVar11;
        puVar12 = puVar13;
        uVar8 = puVar10[1];
        uVar9 = puVar10[2];
        uVar15 = puVar10[3];
        puVar11 = puVar10 + 4;
        *puVar12 = *puVar10;
        puVar12[1] = uVar8;
        puVar12[2] = uVar9;
        puVar12[3] = uVar15;
        puVar13 = puVar12 + 4;
      } while (puVar11 != DAT_004956f4 + 0xc4);
      uVar5 = *DAT_00495590;
      uVar9 = DAT_00495590[1];
      uVar15 = DAT_00495590[2];
      uVar8 = *puVar11;
      puVar12[5] = puVar10[5];
      puVar12[4] = uVar8;
      puVar13 = DAT_00495590 + 3;
      puVar11 = local_930;
      do {
        puVar10 = puVar11;
        puVar12 = puVar13;
        uVar8 = puVar12[1];
        uVar6 = puVar12[2];
        uVar7 = puVar12[3];
        puVar13 = puVar12 + 4;
        *puVar10 = *puVar12;
        puVar10[1] = uVar8;
        puVar10[2] = uVar6;
        puVar10[3] = uVar7;
        puVar11 = puVar10 + 4;
      } while (puVar13 != DAT_00495590 + 0x17f);
      uVar8 = *puVar13;
      *(undefined2 *)(puVar10 + 5) = *(undefined2 *)(puVar12 + 5);
      puVar10[4] = uVar8;
      iVar3 = (*(code *)PTR_FUN_00495818)(iVar2,uVar5,uVar9,uVar15);
      iVar4 = (*(code *)PTR_FUN_00495cf8)((int)puVar1 + 0x502);
      if (iVar3 == iVar4) {
        (*(code *)PTR_FUN_00495484)(iVar2);
        return 1;
      }
      (*(code *)PTR_FUN_00495bc4)((int)DAT_00495590 + 0x502);
      (*(code *)PTR_FUN_00495484)(iVar2);
      return 0;
    }
  }
  (*(code *)PTR_FUN_00495484)(iVar2);
  return 0;
}

// ---- FUN_0040c818 @ 0040c818 ----

void FUN_0040c818(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    puVar1 = (undefined4 *)(param_1 + iVar2);
    iVar2 = iVar2 + 8;
    puVar1[1] = 0;
    *puVar1 = 0;
  } while (iVar2 != 0x30);
  return;
}

// ---- FUN_0040c844 @ 0040c844 ----

undefined4 FUN_0040c844(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)(param_1 + iVar2);
    iVar2 = iVar2 + 8;
    if (*piVar1 != 0 || piVar1[1] != 0) {
      return 0;
    }
  } while (iVar2 != 0x30);
  return 1;
}

// ---- FUN_0040c884 @ 0040c884 ----

ulonglong FUN_0040c884(int param_1,uint param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 >> 6) * 8 + param_1);
  if ((param_2 & 0x20) != 0) {
    return (ulonglong)(*puVar1 & 1 << (param_2 & 0x1f)) << 0x20;
  }
  return (ulonglong)(puVar1[1] & 1 << (param_2 & 0x1f));
}

// ---- FUN_0040c8dc @ 0040c8dc ----

int FUN_0040c8dc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = (int *)(param_1 + 0x28);
  iVar5 = 5;
  do {
    iVar3 = *piVar4;
    piVar1 = piVar4 + 1;
    piVar4 = piVar4 + -2;
    if (iVar3 != 0 || *piVar1 != 0) {
      iVar5 = iVar5 + 1;
      if (iVar5 == 0) {
        return 0;
      }
      param_1 = iVar5 * 8 + param_1;
      uVar7 = *(uint *)(param_1 + -4);
      uVar6 = *(uint *)(param_1 + -8);
      if (uVar6 == 0 && uVar7 == 0) {
        iVar3 = -0x40;
      }
      else {
        iVar2 = 0;
        do {
          iVar3 = iVar2;
          uVar7 = uVar6 << 0x1f | uVar7 >> 1;
          uVar6 = uVar6 >> 1;
          iVar2 = iVar3 + 1;
        } while (uVar6 != 0 || uVar7 != 0);
        iVar3 = iVar3 + -0x3f;
      }
      return iVar5 * 0x40 + iVar3;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != -1);
  return 0;
}

// ---- FUN_0040c980 @ 0040c980 ----

void FUN_0040c980(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    puVar1 = (undefined4 *)(param_2 + iVar4);
    uVar3 = *puVar1;
    puVar2 = (undefined4 *)(param_1 + iVar4);
    iVar4 = iVar4 + 8;
    puVar2[1] = puVar1[1];
    *puVar2 = uVar3;
  } while (iVar4 != 0x30);
  return;
}

// ---- FUN_0040c9b8 @ 0040c9b8 ----

undefined4 FUN_0040c9b8(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  puVar3 = (uint *)(param_1 + 0x28);
  puVar4 = (uint *)(param_2 + 0x28);
  iVar7 = 5;
  while( true ) {
    uVar6 = *puVar3;
    uVar5 = *puVar4;
    puVar1 = puVar3 + 1;
    puVar2 = puVar4 + 1;
    iVar7 = iVar7 + -1;
    puVar3 = puVar3 + -2;
    puVar4 = puVar4 + -2;
    if ((uVar5 < uVar6) || ((uVar5 == uVar6 && (*puVar2 < *puVar1)))) {
      return 1;
    }
    if ((uVar6 < uVar5) || ((uVar6 == uVar5 && (*puVar1 < *puVar2)))) break;
    if (iVar7 == -1) {
      return 0;
    }
  }
  return 0xffffffff;
}

// ---- FUN_0040ca4c @ 0040ca4c ----

undefined8 FUN_0040ca4c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0x40 - param_3;
  uVar6 = 0;
  uVar5 = 0;
  iVar7 = 0;
  do {
    while( true ) {
      uVar4 = ((uint *)(param_2 + iVar7))[1];
      uVar3 = *(uint *)(param_2 + iVar7);
      puVar2 = (uint *)(param_1 + iVar7);
      if ((param_3 & 0x20) == 0) break;
      uVar1 = (uVar3 << 1) << (~uVar8 & 0x1f);
      puVar2[1] = uVar6;
      *puVar2 = uVar5 | uVar4 << (param_3 & 0x1f);
      if ((uVar8 & 0x20) != 0) goto code_r0x0040cab8;
code_r0x0040cb0c:
      iVar7 = iVar7 + 8;
      uVar6 = uVar1 | uVar4 >> (uVar8 & 0x1f);
      uVar5 = uVar3 >> (uVar8 & 0x1f);
      if (iVar7 == 0x30) goto code_r0x0040cb20;
    }
    uVar1 = (uVar3 << 1) << (~uVar8 & 0x1f);
    puVar2[1] = uVar6 | uVar4 << (param_3 & 0x1f);
    *puVar2 = uVar5 | (uVar4 >> 1) >> (~param_3 & 0x1f) | uVar3 << (param_3 & 0x1f);
    if ((uVar8 & 0x20) == 0) goto code_r0x0040cb0c;
code_r0x0040cab8:
    iVar7 = iVar7 + 8;
    uVar6 = uVar3 >> (uVar8 & 0x1f);
    uVar5 = 0;
  } while (iVar7 != 0x30);
code_r0x0040cb20:
  return CONCAT44(uVar5,uVar6);
}

// ---- FUN_0040cb40 @ 0040cb40 ----

void FUN_0040cb40(uint *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  if (param_1 < param_1 + 0xc) {
    uVar5 = 0;
    puVar4 = param_1 + 10;
    do {
      uVar3 = puVar4[1];
      uVar2 = *puVar4;
      *puVar4 = uVar2 >> 1 | uVar5;
      puVar4[1] = uVar2 << 0x1f | uVar3 >> 1;
      bVar1 = param_1 < puVar4;
      uVar5 = uVar3 << 0x1f;
      puVar4 = puVar4 + -2;
    } while (bVar1);
  }
  return;
}

// ---- FUN_0040cba4 @ 0040cba4 ----

int FUN_0040cba4(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar6 = 0;
  do {
    uVar5 = ((uint *)(param_2 + iVar6))[1];
    uVar4 = *(uint *)(param_2 + iVar6);
    uVar1 = uVar5 + iVar7;
    uVar3 = uVar1 + ((int *)(iVar6 + param_3))[1];
    uVar1 = (uint)(uVar3 < uVar1) + (uVar1 < uVar5) + uVar4 + *(int *)(iVar6 + param_3);
    puVar2 = (uint *)(iVar6 + param_1);
    iVar6 = iVar6 + 8;
    if ((uVar1 == uVar4) && (uVar3 == uVar5)) {
      puVar2[1] = uVar3;
LAB_0040cbd8:
      *puVar2 = uVar1;
    }
    else {
      iVar7 = 0;
      if ((uVar4 <= uVar1) && ((uVar1 != uVar4 || (uVar5 <= uVar3)))) {
        puVar2[1] = uVar3;
        goto LAB_0040cbd8;
      }
      iVar7 = 1;
      puVar2[1] = uVar3;
      *puVar2 = uVar1;
    }
    if (iVar6 == 0x30) {
      return iVar7;
    }
  } while( true );
}

// ---- FUN_0040cc84 @ 0040cc84 ----

int FUN_0040cc84(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  
  iVar7 = 0;
  iVar5 = 0;
  do {
    uVar4 = ((uint *)(param_2 + iVar5))[1];
    uVar3 = *(uint *)(param_2 + iVar5);
    uVar1 = uVar4 - ((int *)(iVar5 + param_3))[1];
    uVar2 = uVar1 - iVar7;
    uVar1 = ((uVar3 - *(int *)(iVar5 + param_3)) - (uint)(uVar4 < uVar1)) - (uint)(uVar1 < uVar2);
    puVar6 = (uint *)(iVar5 + param_1);
    iVar5 = iVar5 + 8;
    if ((uVar1 == uVar3) && (uVar2 == uVar4)) {
      puVar6[1] = uVar2;
LAB_0040ccb4:
      *puVar6 = uVar1;
    }
    else {
      iVar7 = 0;
      if ((uVar1 <= uVar3) && ((uVar3 != uVar1 || (uVar2 <= uVar4)))) {
        puVar6[1] = uVar2;
        goto LAB_0040ccb4;
      }
      iVar7 = 1;
      puVar6[1] = uVar2;
      *puVar6 = uVar1;
    }
    if (iVar5 == 0x30) {
      return iVar7;
    }
  } while( true );
}

// ---- FUN_0040cd60 @ 0040cd60 ----

uint * FUN_0040cd60(uint *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                   uint param_6)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  lVar1 = (ulonglong)param_4 * (ulonglong)param_5;
  uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar2 = lVar1 + (ulonglong)param_3 * (ulonglong)param_6 +
          ((ulonglong)param_4 * (ulonglong)param_6 >> 0x20);
  uVar4 = (uint)lVar2;
  uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar2 = (ulonglong)param_3 * (ulonglong)param_5;
  uVar6 = (uint)lVar2;
  if ((uVar3 < uVar5) || ((uVar3 == uVar5 && (uVar4 < (uint)lVar1)))) {
    lVar2 = CONCAT44((int)((ulonglong)lVar2 >> 0x20) + 1,uVar6);
  }
  uVar3 = (int)lVar2 + uVar3;
  param_1[3] = uVar3;
  param_1[2] = (uint)(uVar3 < uVar6) + (int)((ulonglong)lVar2 >> 0x20);
  *param_1 = uVar4;
  param_1[1] = (uint)((ulonglong)param_4 * (ulonglong)param_6);
  return param_1;
}

// ---- FUN_0040cf3c @ 0040cf3c ----

uint * FUN_0040cf3c(uint *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                   uint param_6,int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_4 + param_8;
  uVar1 = (uint)(uVar4 < param_4) + param_3 + param_7;
  uVar3 = param_6 + param_10;
  uVar2 = (uint)(uVar3 < param_6) + param_5 + param_9;
  if ((param_3 <= uVar1) && ((uVar1 != param_3 || (param_4 <= uVar4)))) {
    param_1[1] = uVar4;
    *param_1 = uVar1;
    param_1[3] = uVar3;
    param_1[2] = uVar2;
    return param_1;
  }
  param_1[1] = uVar4;
  *param_1 = uVar1;
  param_1[3] = uVar3 + 1;
  param_1[2] = (uVar3 + 1 < uVar3) + uVar2;
  return param_1;
}

// ---- FUN_0040cffc @ 0040cffc ----

void FUN_0040cffc(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  code *pcVar11;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  undefined1 local_50 [8];
  uint local_48;
  uint local_44;
  uint *local_40;
  undefined1 *local_3c;
  uint *local_38;
  uint local_30;
  uint local_2c;
  
  local_3c = local_50;
  uVar10 = 0;
  local_38 = &local_60;
  local_2c = 0;
  local_30 = 0;
  uVar5 = 0;
  uVar4 = 0;
  local_40 = param_1;
LAB_0040d210:
  uVar2 = 0;
  do {
    puVar6 = (undefined4 *)(param_3 + (uVar10 - uVar2) * 8);
    pcVar11 = *(code **)(PTR_DAT_004952e8 + -0x4e10);
    puVar9 = (undefined4 *)(param_2 + uVar2 * 8);
    uVar7 = 0;
    uVar3 = param_2;
    uVar8 = 0;
    do {
      (*(code *)(DAT_004952f8 + -0x32a0))(local_3c,uVar3,*puVar9,puVar9[1],*puVar6,puVar6[1]);
      local_5c = local_2c;
      local_60 = local_30;
      local_58 = uVar4;
      local_54 = uVar5;
      (*pcVar11)(local_38);
      uVar2 = uVar2 + 1;
      puVar9 = puVar9 + 2;
      puVar6 = puVar6 + -2;
      if ((local_58 < local_48) || ((uVar3 = uVar8, local_48 == local_58 && (local_54 < local_44))))
      {
        uVar7 = (uVar8 + 1 < uVar8) + uVar7;
        uVar3 = uVar8 + 1;
      }
    } while ((uVar2 <= uVar10) &&
            (local_30 = local_60, local_2c = local_5c, uVar4 = local_58, uVar5 = local_54,
            uVar8 = uVar3, uVar2 != 6));
    local_40[1] = local_5c;
    *local_40 = local_60;
    local_30 = local_58;
    local_2c = local_54;
    puVar1 = local_40;
    uVar4 = uVar7;
    uVar5 = uVar3;
    uVar2 = uVar10;
    while( true ) {
      uVar10 = uVar2 + 1;
      if (uVar10 == 0xb) {
        param_1[0x17] = local_2c;
        param_1[0x16] = local_30;
        return;
      }
      local_40 = puVar1 + 2;
      if (uVar10 < 6) goto LAB_0040d210;
      uVar2 = uVar2 - 4;
      if ((uVar2 <= uVar10) && (uVar2 < 6)) break;
      puVar1[3] = local_2c;
      *local_40 = local_30;
      local_30 = uVar4;
      local_2c = uVar5;
      puVar1 = local_40;
      uVar4 = 0;
      uVar5 = 0;
      uVar2 = uVar10;
    }
  } while( true );
}

// ---- FUN_0040d2a8 @ 0040d2a8 ----

void FUN_0040d2a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = (*(code *)(DAT_004952f8 + -0x345c))();
  if (lVar2 == 0) {
    iVar1 = (*(code *)(DAT_004952f8 + -0x3648))(param_1,param_4);
    if (iVar1 < 0) {
      return;
    }
  }
  (*(code *)(DAT_004952f8 + -0x337c))(param_1,param_1,param_4);
  return;
}

// ---- FUN_0040d354 @ 0040d354 ----

void FUN_0040d354(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  
  lVar1 = (*(code *)(DAT_004952f8 + -0x337c))();
  if (lVar1 == 0) {
    return;
  }
  (*(code *)(DAT_004952f8 + -0x345c))(param_1,param_1,param_4);
  return;
}

// ---- FUN_0040d3d8 @ 0040d3d8 ----

void FUN_0040d3d8(undefined4 param_1,uint *param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  code *pcVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined1 auStack_b8 [48];
  int local_88 [2];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [32];
  uint local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 local_48;
  int aiStack_40 [6];
  
  pcVar11 = (code *)(DAT_004952f8 + -0x37e8);
  pcVar12 = (code *)(DAT_004952f8 + -0x345c);
  puVar10 = param_2 + 0xc;
  do {
    iVar2 = (*(code *)(DAT_004952f8 + -0x37bc))(puVar10);
    puVar1 = PTR_DAT_004952e8;
    if (iVar2 != 0) {
      pcVar12 = (code *)(DAT_004952f8 + -0x3648);
      pcVar11 = (code *)(DAT_004952f8 + -0x337c);
      while( true ) {
        iVar2 = (*pcVar12)(param_2,puVar1 + -0x4d38);
        if (iVar2 < 1) break;
        (*pcVar11)(param_2,param_2,puVar1 + -0x4d38);
      }
      (*(code *)(DAT_004952f8 + -0x3680))(param_1);
      return;
    }
    (*pcVar11)(local_88);
    (*pcVar11)(&local_58);
    (*(code *)(DAT_004952f8 + -0x3680))(local_88,puVar10);
    lVar13 = (*(code *)(DAT_004952f8 + -0x35b4))(auStack_b8,puVar10,0x20);
    lVar14 = (*pcVar12)(auStack_80,auStack_80,auStack_b8);
    local_50 = lVar13 + lVar14;
    uVar15 = (*pcVar12)(auStack_78,auStack_78,puVar10);
    local_48 = uVar15;
    lVar14 = (*(code *)(DAT_004952f8 + -0x337c))(local_88,local_88,auStack_b8);
    uVar7 = local_54 - (int)(lVar14 + lVar13);
    uVar3 = (uint)(local_54 < uVar7);
    uVar5 = (local_58 - (int)((ulonglong)(lVar14 + lVar13) >> 0x20)) - uVar3;
    if ((local_58 < uVar5) || ((local_58 == uVar5 && (uVar3 != 0)))) {
      local_50 = local_50 + -1;
      if (local_50 == -1) {
        piVar4 = (int *)&local_48;
        uVar15 = local_48;
        do {
          local_48._0_4_ = (int)((ulonglong)uVar15 >> 0x20);
          local_48._4_4_ = (undefined4)uVar15;
          uVar3 = piVar4[1] - 1;
          iVar2 = (uint)(uVar3 < (uint)piVar4[1]) + *piVar4 + -1;
          piVar4[1] = uVar3;
          *piVar4 = iVar2;
          uVar15 = CONCAT44(local_48._0_4_,local_48._4_4_);
          piVar4 = piVar4 + 2;
          local_48 = uVar15;
          if (iVar2 != -1) break;
          local_48 = CONCAT44(local_48._0_4_,local_48._4_4_);
        } while (uVar3 == 0xffffffff);
      }
    }
    local_58 = uVar5;
    local_54 = uVar7;
    (*pcVar11)(puVar10);
    uVar3 = 0;
    puVar9 = param_2;
    piVar4 = local_88;
    do {
      uVar8 = puVar9[1];
      uVar6 = *puVar9;
      uVar7 = uVar8 + uVar3 + piVar4[1];
      uVar5 = (uint)(uVar7 < uVar8) + uVar6 + (uint)(uVar3 + piVar4[1] < uVar3) + *piVar4;
      piVar4 = piVar4 + 2;
      if ((uVar5 == uVar6) && (uVar7 == uVar8)) {
        puVar9[1] = uVar7;
      }
      else {
        uVar3 = 0;
        if (uVar5 < uVar6) {
          uVar3 = 1;
        }
        else if ((uVar5 == uVar6) && (uVar7 < uVar8)) {
          uVar3 = 1;
        }
        puVar9[1] = uVar7;
      }
      *puVar9 = uVar5;
      puVar9 = puVar9 + 2;
    } while (piVar4 != aiStack_40);
  } while( true );
}

// ---- FUN_0040d718 @ 0040d718 ----

void FUN_0040d718(undefined4 param_1)

{
  undefined1 auStack_70 [96];
  
  (*(code *)(DAT_004952f8 + -0x3004))(auStack_70);
  (*(code *)(DAT_004952f8 + -0x2c28))(param_1,auStack_70);
  return;
}

// ---- FUN_0040d784 @ 0040d784 ----

void FUN_0040d784(undefined4 param_1,uint param_2)

{
  bool bVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0 [22];
  uint local_58;
  uint local_54;
  uint local_50;
  uint *local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  uint local_38;
  uint local_34;
  uint local_30;
  
  local_4c = local_b0;
  uVar9 = 0;
  local_40 = &local_d0;
  local_44 = &local_c0;
  local_54 = 0;
  local_58 = 0;
  uVar14 = 0;
  uVar13 = 0;
  uVar8 = param_2;
  local_48 = local_4c;
LAB_0040da3c:
  uVar12 = 0;
  local_30 = uVar9;
  local_50 = uVar9;
  do {
    puVar15 = (undefined4 *)(param_2 + uVar12 * 8);
    uVar5 = 0;
    uVar11 = 0;
    uVar9 = local_50;
    do {
      uVar9 = uVar9 - 1;
      puVar3 = (undefined4 *)(local_50 * 8 + param_2);
      local_38 = local_58;
      local_34 = local_54;
      (*(code *)(DAT_004952f8 + -0x32a0))(local_44,uVar8,*puVar15,puVar15[1],*puVar3,puVar3[1]);
      puVar15 = puVar15 + 2;
      bVar1 = uVar12 < local_50;
      uVar12 = uVar12 + 1;
      uVar4 = local_b8;
      uVar10 = local_b4;
      uVar8 = uVar11;
      if (bVar1) {
        uVar6 = local_bc >> 0x1f;
        uVar8 = uVar11 - ((int)local_b8 >> 0x1f);
        local_bc = local_bc << 1;
        uVar5 = (uVar8 < uVar11) + uVar5;
        uVar4 = local_b4 >> 0x1f | local_b8 << 1;
        uVar10 = local_b4 << 1 | local_c0 >> 0x1f;
        local_c0 = local_c0 << 1 | uVar6;
      }
      local_cc = local_34;
      local_d0 = local_38;
      uVar16 = uVar13;
      uVar17 = uVar14;
      uVar18 = local_c0;
      uVar19 = local_bc;
      uVar20 = uVar4;
      uVar21 = uVar10;
      local_c8 = uVar13;
      local_c4 = uVar14;
      local_b8 = uVar4;
      local_b4 = uVar10;
      local_50 = uVar9;
      (*(code *)(DAT_004952f8 + -0x30c4))(local_40);
      uVar6 = local_30;
      uVar7 = 0;
      if ((local_c8 < uVar4) || ((local_c8 == uVar4 && (local_c4 < uVar10)))) {
        uVar7 = 1;
        uVar5 = (uVar8 + 1 < uVar8) + uVar5;
        uVar8 = uVar8 + 1;
      }
    } while ((uVar12 <= local_30) &&
            (local_58 = local_d0, local_54 = local_cc, uVar11 = uVar8, uVar13 = local_c8,
            uVar14 = local_c4, uVar12 <= uVar9));
    local_4c[1] = local_cc;
    *local_4c = local_d0;
    local_58 = local_c8;
    local_54 = local_c4;
    uVar11 = local_30;
    uVar13 = uVar5;
    uVar14 = uVar8;
    puVar2 = local_4c;
    while( true ) {
      uVar9 = uVar6 + 1;
      local_4c = puVar2 + 2;
      if (uVar9 == 0xb) {
        local_30 = uVar11;
        (*(code *)(DAT_004952f8 + -0x2c28))
                  (param_1,local_48,0,uVar7,uVar16,uVar17,uVar18,uVar19,uVar20,uVar21);
        return;
      }
      if (uVar9 < 6) goto LAB_0040da3c;
      uVar12 = uVar6 - 4;
      uVar5 = uVar9 - uVar12;
      if ((uVar12 <= uVar9) && (local_30 = uVar9, local_50 = uVar5, uVar12 <= uVar5)) break;
      local_30 = uVar11;
      puVar2[3] = local_54;
      *local_4c = local_58;
      local_58 = uVar13;
      local_54 = uVar14;
      uVar11 = local_30;
      uVar13 = 0;
      uVar14 = 0;
      puVar2 = local_4c;
      uVar6 = uVar9;
    }
  } while( true );
}

// ---- FUN_0040dadc @ 0040dadc ----

void FUN_0040dadc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  longlong lVar4;
  undefined1 auStack_e8 [4];
  uint local_e4;
  undefined1 auStack_b8 [4];
  uint local_b4;
  undefined4 local_88;
  uint local_84;
  uint local_60;
  undefined1 auStack_58 [4];
  uint local_54;
  uint local_30;
  
  iVar1 = (*(code *)(DAT_004952f8 + -0x37bc))(param_2);
  if (iVar1 != 0) {
    (*(code *)(DAT_004952f8 + -0x37e8))(param_1);
    return;
  }
  pcVar2 = (code *)(DAT_004952f8 + -0x3680);
  (*pcVar2)(auStack_e8,param_2);
  (*pcVar2)(auStack_b8,param_3);
  pcVar2 = (code *)(DAT_004952f8 + -0x37e8);
  (*pcVar2)(&local_88);
  local_88 = 0;
  local_84 = 1;
  (*pcVar2)(auStack_58);
  pcVar2 = (code *)(DAT_004952f8 + -0x3648);
LAB_0040dc10:
  do {
    iVar1 = (*pcVar2)(auStack_e8,auStack_b8);
    while( true ) {
      if (iVar1 == 0) {
        (*(code *)(DAT_004952f8 + -0x3680))(param_1,&local_88);
        return;
      }
      if ((local_e4 & 1) != 0) break;
      pcVar3 = *(code **)(PTR_DAT_004952e8 + -0x4e0c);
      (*pcVar3)(auStack_e8);
joined_r0x0040dce4:
      if ((local_84 & 1) == 0) {
        (*(code *)(DAT_004952f8 + -0x34c0))(&local_88);
        goto LAB_0040dc10;
      }
      lVar4 = (*(code *)(DAT_004952f8 + -0x345c))(&local_88,&local_88,param_3);
      (*pcVar3)(&local_88);
      if (lVar4 == 0) goto LAB_0040dc10;
      local_60 = local_60 | 0x80000000;
      iVar1 = (*pcVar2)(auStack_e8,auStack_b8);
    }
    if ((local_b4 & 1) == 0) {
      pcVar3 = *(code **)(PTR_DAT_004952e8 + -0x4e0c);
      (*pcVar3)(auStack_b8);
    }
    else {
      if (0 < iVar1) {
        (*(code *)(DAT_004952f8 + -0x337c))(auStack_e8,auStack_e8,auStack_b8);
        pcVar3 = *(code **)(PTR_DAT_004952e8 + -0x4e0c);
        (*pcVar3)(auStack_e8);
        iVar1 = (*pcVar2)(&local_88,auStack_58);
        if (iVar1 < 0) {
          (*(code *)(DAT_004952f8 + -0x345c))(&local_88,&local_88,param_3);
        }
        (*(code *)(DAT_004952f8 + -0x337c))(&local_88,&local_88,auStack_58);
        goto joined_r0x0040dce4;
      }
      (*(code *)(DAT_004952f8 + -0x337c))(auStack_b8,auStack_b8,auStack_e8);
      pcVar3 = *(code **)(PTR_DAT_004952e8 + -0x4e0c);
      (*pcVar3)(auStack_b8);
      iVar1 = (*pcVar2)(auStack_58,&local_88);
      if (iVar1 < 0) {
        (*(code *)(DAT_004952f8 + -0x345c))(auStack_58,auStack_58,param_3);
      }
      (*(code *)(DAT_004952f8 + -0x337c))(auStack_58,auStack_58,&local_88);
    }
    if ((local_54 & 1) == 0) {
      (*(code *)(DAT_004952f8 + -0x34c0))(auStack_58);
    }
    else {
      lVar4 = (*(code *)(DAT_004952f8 + -0x345c))(auStack_58,auStack_58,param_3);
      (*pcVar3)(auStack_58);
      if (lVar4 != 0) {
        local_30 = local_30 | 0x80000000;
      }
    }
  } while( true );
}

// ---- FUN_0040df3c @ 0040df3c ----

void FUN_0040df3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 auStack_48 [48];
  
  (*(code *)(DAT_004952f8 + -0x287c))(auStack_48,param_3);
  pcVar1 = (code *)(DAT_004952f8 + -0x28e8);
  (*pcVar1)(param_1,param_1,auStack_48);
  (*pcVar1)(auStack_48,auStack_48,param_3);
  (*pcVar1)(param_2,param_2,auStack_48);
  return;
}

// ---- FUN_0040dff0 @ 0040dff0 ----

void FUN_0040dff0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  undefined1 auStack_58 [48];
  
  puVar1 = PTR_DAT_004952e8;
  pcVar2 = (code *)(DAT_004952f8 + -0x2cac);
  (*pcVar2)(auStack_58,param_3,param_1,PTR_DAT_004952e8 + -0x4d38);
  pcVar4 = (code *)(DAT_004952f8 + -0x287c);
  (*pcVar4)(auStack_58,auStack_58);
  pcVar3 = (code *)(DAT_004952f8 + -0x28e8);
  (*pcVar3)(param_1,param_1,auStack_58);
  (*pcVar3)(param_3,param_3,auStack_58);
  (*pcVar2)(param_4,param_4,param_2,puVar1 + -0x4d38);
  (*pcVar4)(auStack_58,param_4);
  (*pcVar2)(auStack_58,auStack_58,param_1,puVar1 + -0x4d38);
  (*pcVar2)(auStack_58,auStack_58,param_3,puVar1 + -0x4d38);
  (*pcVar2)(param_3,param_3,param_1,puVar1 + -0x4d38);
  (*pcVar3)(param_2,param_2,param_3);
  (*pcVar2)(param_3,param_1,auStack_58,puVar1 + -0x4d38);
  (*pcVar3)(param_4,param_4,param_3);
  (*pcVar2)(param_4,param_4,param_2,puVar1 + -0x4d38);
  (*(code *)(DAT_004952f8 + -0x3680))(param_3,auStack_58);
  return;
}

// ---- FUN_0040e1d0 @ 0040e1d0 ----

void FUN_0040e1d0(uint *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = (byte *)(param_2 + 0x28);
  iVar6 = 0;
  do {
    bVar1 = pbVar5[4];
    bVar2 = pbVar5[6];
    bVar3 = pbVar5[5];
    bVar4 = pbVar5[7];
    iVar6 = iVar6 + 1;
    *param_1 = (uint)*pbVar5 << 0x18 | (uint)pbVar5[1] << 0x10 | (uint)*(ushort *)(pbVar5 + 2);
    param_1[1] = (uint)bVar1 << 0x18 | (uint)bVar2 << 8 | (uint)bVar3 << 0x10 | (uint)bVar4;
    pbVar5 = pbVar5 + -8;
    param_1 = param_1 + 2;
  } while (iVar6 != 6);
  return;
}

// ---- FUN_0040e2a4 @ 0040e2a4 ----

void FUN_0040e2a4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  code *pcVar6;
  uint uVar7;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 auStack_e8 [48];
  undefined1 auStack_b8 [48];
  undefined1 auStack_88 [40];
  uint local_60;
  int aiStack_58 [12];
  
  pcVar6 = (code *)(DAT_004952f8 + -0x3724);
  uVar2 = (*pcVar6)(param_4);
  (*(code *)(DAT_004952f8 + -0x3004))(auStack_e8,param_2,param_3);
  iVar3 = (*pcVar6)(auStack_b8);
  if (iVar3 == 0) {
    uVar7 = (*pcVar6)(auStack_e8);
  }
  else {
    uVar7 = iVar3 + 0x180;
  }
  iVar3 = DAT_004952f8;
  if (uVar7 < uVar2) {
    (*(code *)(DAT_004952f8 + -0x3680))(param_1,auStack_e8);
    return;
  }
  pcVar6 = (code *)(DAT_004952f8 + -0x37e8);
  (*pcVar6)(auStack_88);
  (*pcVar6)(aiStack_58);
  uVar4 = uVar7 - uVar2 >> 6;
  if ((uVar7 - uVar2 & 0x3f) == 0) {
    (*(code *)(DAT_004952f8 + -0x3680))(auStack_88 + uVar4 * 8,param_4);
  }
  else {
    uVar9 = (*(code *)(DAT_004952f8 + -0x35b4))(auStack_88 + uVar4 * 8,param_4);
    aiStack_58[uVar4 * 2 + 1] = (int)uVar9;
    aiStack_58[uVar4 * 2] = (int)((ulonglong)uVar9 >> 0x20);
  }
  (*(code *)(iVar3 + -0x37e8))(param_1);
  pcVar8 = *(code **)(PTR_DAT_004952e8 + -0x4e08);
  pcVar6 = (code *)(DAT_004952f8 + -0x34c0);
  param_1[1] = 1;
  *param_1 = 0;
  while( true ) {
    pcVar5 = *(code **)(PTR_DAT_004952e8 + -0x4e04);
    bVar1 = uVar7 < 0x181;
    uVar7 = uVar7 - 1;
    if ((bVar1) && (iVar3 = (*(code *)(DAT_004952f8 + -0x3648))(auStack_88,param_4), iVar3 < 0))
    break;
    iVar3 = (*pcVar8)(aiStack_58,auStack_b8);
    if ((iVar3 < 0) || ((iVar3 == 0 && (iVar3 = (*pcVar8)(auStack_88,auStack_e8), iVar3 < 1)))) {
      lVar10 = (*pcVar5)(auStack_e8,auStack_e8,auStack_88);
      if (lVar10 != 0) {
        (*pcVar5)(auStack_b8,auStack_b8,param_1);
      }
      (*(code *)(DAT_004952f8 + -0x337c))(auStack_b8,auStack_b8,aiStack_58);
    }
    iVar3 = aiStack_58[1];
    (*pcVar6)(aiStack_58);
    (*pcVar6)(auStack_88);
    local_60 = local_60 | iVar3 << 0x1f;
  }
  (*(code *)(DAT_004952f8 + -0x3680))(param_1,auStack_e8);
  return;
}

// ---- FUN_0040e5b4 @ 0040e5b4 ----

bool FUN_0040e5b4(byte *param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar5;
  uint uVar4;
  byte *pbVar6;
  int extraout_v1;
  int iVar7;
  uint uVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  int iStack_3c8;
  undefined *puStack_3c4;
  undefined1 *puStack_3c0;
  undefined1 *puStack_3bc;
  undefined1 auStack_3b8 [48];
  undefined4 uStack_388;
  undefined4 uStack_384;
  undefined1 auStack_358 [48];
  undefined1 auStack_328 [48];
  undefined1 auStack_2f8 [40];
  uint uStack_2d0;
  undefined1 auStack_2c8 [48];
  undefined1 auStack_298 [48];
  undefined1 auStack_268 [48];
  undefined1 auStack_238 [48];
  undefined1 auStack_208 [48];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  byte abStack_148 [56];
  undefined1 auStack_110 [48];
  undefined1 auStack_e0 [4];
  uint uStack_dc;
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  undefined1 *puStack_50;
  int *piStack_4c;
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  undefined4 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  
  uStack_1d4 = 3;
  uStack_1d8 = 0;
  uStack_1d0 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  uStack_1ac = 0;
  iVar7 = 0;
  do {
    pbVar2 = param_1 + iVar7;
    pbVar6 = abStack_148 + iVar7;
    iVar7 = iVar7 + 1;
    *pbVar6 = *pbVar2;
  } while (iVar7 != 0x31);
  if (((abStack_148[8] != '\b') && (abStack_148[8] != '\x10')) && (abStack_148[8] != -0x3c)) {
    abStack_148[0x1c] = abStack_148[0x1c] + '\x01';
  }
  puStack_3c = auStack_110;
  abStack_148[0x12] = abStack_148[0x12] + '\x01';
  (*(code *)(DAT_004952f8 + -0x1e30))(puStack_3c,abStack_148 + 1);
  pcVar10 = (code *)(DAT_004952f8 + -0x287c);
  puStack_40 = &uStack_1d8;
  (*pcVar10)(auStack_e0,puStack_3c);
  (*(code *)(DAT_004952f8 + -0x2cac))(auStack_e0,auStack_e0,puStack_40,PTR_DAT_004952e8 + -0x4d38);
  pcVar9 = (code *)(DAT_004952f8 + -0x28e8);
  (*pcVar9)(auStack_e0,auStack_e0,puStack_3c);
  (*(code *)(DAT_004952f8 + -0x2d58))
            (auStack_e0,auStack_e0,PTR_DAT_004952e8 + -0x4d08,PTR_DAT_004952e8 + -0x4d38);
  uStack_174 = 1;
  uStack_178 = 0;
  uStack_1a4 = 1;
  uStack_1a8 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  uStack_198 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  uStack_188 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  uStack_17c = 0;
  uStack_170 = 0;
  uStack_16c = 0;
  uStack_168 = 0;
  uStack_164 = 0;
  uStack_160 = 0;
  uStack_15c = 0;
  uStack_158 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_14c = 0;
  (*(code *)(DAT_004952f8 + -0x345c))(&uStack_1a8,PTR_DAT_004952e8 + -0x4d38,&uStack_1a8);
  iVar7 = (*(code *)(DAT_004952f8 + -0x3724))(&uStack_1a8);
  uVar8 = iVar7 - 1;
  if (1 < uVar8) {
    pcVar11 = (code *)(DAT_004952f8 + -0x377c);
    do {
      while( true ) {
        (*pcVar10)(&uStack_178,&uStack_178);
        lVar13 = (*pcVar11)(&uStack_1a8,uVar8);
        uVar8 = uVar8 - 1;
        if (lVar13 != 0) break;
        if (uVar8 == 1) goto LAB_0040e85c;
      }
      (*pcVar9)(&uStack_178,&uStack_178,auStack_e0);
    } while (uVar8 != 1);
  }
LAB_0040e85c:
  iVar7 = DAT_004952f8;
  (*(code *)(DAT_004952f8 + -0x3680))(auStack_e0,&uStack_178);
  if ((*param_1 & 1) != (uStack_dc & 1)) {
    (*(code *)(DAT_004952f8 + -0x337c))(auStack_e0,PTR_DAT_004952e8 + -0x4d38,auStack_e0);
  }
  puStack_38 = auStack_238;
  pcVar10 = (code *)(DAT_004952f8 + -0x1e30);
  (*pcVar10)(puStack_38,param_3);
  (*pcVar10)(auStack_298,param_3 + 0x30);
  pcVar9 = (code *)(DAT_004952f8 + -0x37bc);
  iVar3 = (*pcVar9)(puStack_38);
  if (iVar3 == 0) {
    iVar3 = (*pcVar9)(auStack_298);
    bVar5 = false;
    if (iVar3 == 0) {
      pcVar9 = (code *)(DAT_004952f8 + -0x3648);
      iVar3 = (*pcVar9)(PTR_DAT_004952e8 + -0x4dc8,puStack_38);
      bVar5 = false;
      if (iVar3 == 1) {
        iVar3 = (*pcVar9)(PTR_DAT_004952e8 + -0x4dc8,auStack_298);
        bVar5 = false;
        if (iVar3 == 1) {
          puStack_48 = auStack_328;
          pcVar11 = (code *)(DAT_004952f8 + -0x2524);
          (*pcVar11)(&uStack_388,auStack_298,PTR_DAT_004952e8 + -0x4dc8);
          pcVar12 = (code *)(iVar7 + -0x3680);
          (*pcVar10)(puStack_48,param_2);
          puStack_44 = auStack_3b8;
          pcVar9 = (code *)(DAT_004952f8 + -0x1d5c);
          (*pcVar9)(puStack_48,puStack_48,&uStack_388,PTR_DAT_004952e8 + -0x4dc8);
          (*pcVar9)(puStack_44,puStack_38,&uStack_388,PTR_DAT_004952e8 + -0x4dc8);
          puVar1 = PTR_DAT_004952e8;
          (*pcVar12)(auStack_b0,puStack_3c);
          puStack_30 = auStack_358;
          (*pcVar12)(auStack_80,auStack_e0);
          (*pcVar12)(puStack_30,puVar1 + -0x4d98);
          puStack_2c = auStack_208;
          (*pcVar12)(puStack_2c,PTR_DAT_004952e8 + -0x4d68);
          pcVar10 = (code *)(DAT_004952f8 + -0x2cac);
          (*pcVar10)(&uStack_388,auStack_b0,puStack_30,PTR_DAT_004952e8 + -0x4d38);
          (*(code *)(DAT_004952f8 + -0x2010))(puStack_30,puStack_2c,auStack_b0,auStack_80);
          (*pcVar11)(&uStack_388,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
          (*(code *)(DAT_004952f8 + -0x20c4))(auStack_b0,auStack_80,&uStack_388);
          pcVar9 = (code *)(DAT_004952f8 + -0x3724);
          puStack_3c4 = puVar1 + -0x4d98;
          puStack_3c0 = puStack_3c;
          iStack_3c8 = 0;
          puStack_3bc = auStack_b0;
          uVar8 = (*pcVar9)(puStack_48);
          uVar4 = (*pcVar9)(puStack_44);
          if (uVar8 < uVar4) {
            uVar8 = uVar4;
          }
          pcVar9 = (code *)(DAT_004952f8 + -0x377c);
          lVar13 = (*pcVar9)(puStack_48,uVar8 - 1);
          lVar14 = (*pcVar9)(puStack_44,uVar8 - 1);
          piStack_4c = &iStack_3c8;
          iVar7 = piStack_4c[(uint)(lVar14 != 0) << 1 | (uint)(lVar13 != 0)];
          puStack_34 = auStack_2c8;
          (*pcVar12)(auStack_2f8,iVar7);
          (*pcVar12)(puStack_34,iVar7 + 0x30);
          iVar7 = uVar8 - 2;
          (*(code *)(DAT_004952f8 + -0x37e8))(&uStack_388);
          uStack_384 = 1;
          uStack_388 = 0;
          if (-1 < iVar7) {
            puStack_50 = auStack_268;
            do {
              iVar3 = (*(code *)(DAT_004952f8 + -0x37bc))(&uStack_388);
              if (iVar3 == 0) {
                (*(code *)(DAT_004952f8 + -0x287c))(puStack_40,puStack_34);
                (*(code *)(DAT_004952f8 + -0x28e8))(&uStack_1a8,auStack_2f8,puStack_40);
                (*(code *)(DAT_004952f8 + -0x287c))(puStack_40,puStack_40);
                (*(code *)(DAT_004952f8 + -0x28e8))(puStack_34,puStack_34,&uStack_388);
                (*(code *)(DAT_004952f8 + -0x287c))(&uStack_388,&uStack_388);
                (*(code *)(DAT_004952f8 + -0x2d58))
                          (auStack_2f8,auStack_2f8,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
                (*(code *)(DAT_004952f8 + -0x2d58))
                          (&uStack_388,&uStack_388,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
                (*pcVar10)(&uStack_388,auStack_2f8,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
                (*(code *)(DAT_004952f8 + -0x28e8))(auStack_2f8,auStack_2f8,&uStack_388);
                (*(code *)(DAT_004952f8 + -0x2d58))
                          (&uStack_388,auStack_2f8,auStack_2f8,PTR_DAT_004952e8 + -0x4d38);
                (*(code *)(DAT_004952f8 + -0x2d58))
                          (auStack_2f8,auStack_2f8,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
                lVar13 = (*pcVar9)(auStack_2f8,0);
                if (lVar13 == 0) {
                  (*(code *)(DAT_004952f8 + -0x34c0))(auStack_2f8);
                }
                else {
                  (*(code *)(DAT_004952f8 + -0x345c))
                            (auStack_2f8,auStack_2f8,PTR_DAT_004952e8 + -0x4d38);
                  (*(code *)(DAT_004952f8 + -0x34c0))(auStack_2f8);
                  uStack_2d0 = uStack_2d0 | extraout_v1 << 0x1f;
                }
                (*(code *)(DAT_004952f8 + -0x287c))(&uStack_388,auStack_2f8);
                (*pcVar10)(&uStack_388,&uStack_388,&uStack_1a8,PTR_DAT_004952e8 + -0x4d38);
                (*pcVar10)(&uStack_388,&uStack_388,&uStack_1a8,PTR_DAT_004952e8 + -0x4d38);
                (*pcVar10)(&uStack_1a8,&uStack_1a8,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
                (*(code *)(DAT_004952f8 + -0x28e8))(auStack_2f8,auStack_2f8,&uStack_1a8);
                (*pcVar10)(puStack_40,auStack_2f8,puStack_40,PTR_DAT_004952e8 + -0x4d38);
                (*pcVar12)(auStack_2f8,&uStack_388);
                (*pcVar12)(&uStack_388,puStack_34);
                (*pcVar12)(puStack_34,puStack_40);
              }
              lVar13 = (*pcVar9)(puStack_48,iVar7);
              lVar14 = (*pcVar9)(puStack_44,iVar7);
              iVar3 = piStack_4c[(uint)(lVar14 != 0) << 1 | (uint)(lVar13 != 0)];
              if (iVar3 != 0) {
                (*pcVar12)(puStack_30,iVar3);
                (*pcVar12)(puStack_2c,iVar3 + 0x30);
                (*(code *)(DAT_004952f8 + -0x20c4))(puStack_30,puStack_2c,&uStack_388);
                (*pcVar10)(puStack_50,auStack_2f8,puStack_30,PTR_DAT_004952e8 + -0x4d38);
                (*(code *)(DAT_004952f8 + -0x2010))(puStack_30,puStack_2c,auStack_2f8,puStack_34);
                (*(code *)(DAT_004952f8 + -0x28e8))(&uStack_388,&uStack_388,puStack_50);
              }
              iVar7 = iVar7 + -1;
            } while (-1 < iVar7);
          }
          (*(code *)(DAT_004952f8 + -0x2524))(&uStack_388,&uStack_388,PTR_DAT_004952e8 + -0x4d38);
          (*(code *)(DAT_004952f8 + -0x20c4))(auStack_2f8,puStack_34,&uStack_388);
          pcVar9 = (code *)(DAT_004952f8 + -0x3648);
          iVar7 = (*pcVar9)(PTR_DAT_004952e8 + -0x4dc8,auStack_2f8);
          if (iVar7 != 1) {
            (*(code *)(DAT_004952f8 + -0x337c))(auStack_2f8,auStack_2f8,PTR_DAT_004952e8 + -0x4dc8);
          }
          iVar7 = (*pcVar9)(auStack_2f8,puStack_38);
          bVar5 = iVar7 == 0;
        }
      }
    }
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}

// ---- FUN_0040f144 @ 0040f144 ----
undefined1 FUN_0040f144(void)

{
  return 0;
}

// ---- FUN_0040f1a4 @ 0040f1a4 ----

int FUN_0040f1a4(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  cVar1 = *param_1;
  iVar5 = 0;
  if (cVar1 != '\0') {
    do {
      iVar5 = iVar5 + 1;
      cVar2 = *param_2;
      pcVar4 = param_1;
      pcVar3 = param_2;
      if (cVar1 == *param_2) {
        do {
          if (cVar1 == '\0') {
            return iVar5;
          }
          pcVar4 = pcVar4 + 1;
          pcVar3 = pcVar3 + 1;
          cVar1 = *pcVar3;
          cVar2 = cVar1;
        } while (*pcVar4 == cVar1);
      }
      param_1 = param_1 + 1;
      if (cVar2 == '\0') {
        return iVar5;
      }
      cVar1 = *param_1;
    } while (cVar1 != '\0');
  }
  return 0;
}

// ---- FUN_0040f224 @ 0040f224 ----

int FUN_0040f224(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  cVar3 = *param_1;
  if (cVar3 == '\0') {
    return 0;
  }
  cVar1 = *param_2;
  iVar6 = 0;
  do {
    pcVar5 = param_1;
    pcVar4 = param_2;
    cVar2 = cVar1;
    if (cVar3 == cVar1) {
      do {
        if (cVar2 == '\0') goto LAB_0040f29c;
        pcVar5 = pcVar5 + 1;
        pcVar4 = pcVar4 + 1;
        cVar2 = *pcVar4;
      } while (*pcVar5 == cVar2);
    }
    if (cVar2 == '\0') {
LAB_0040f29c:
      cVar3 = param_1[1];
      iVar6 = iVar6 + 1;
    }
    else {
      cVar3 = param_1[1];
    }
    param_1 = param_1 + 1;
    if (cVar3 == '\0') {
      return iVar6;
    }
  } while( true );
}

// ---- FUN_0040f2d0 @ 0040f2d0 ----

void FUN_0040f2d0(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (*(code *)PTR_FUN_00495cc0)();
  uVar2 = param_1 >> 8 & 0xff;
  uVar3 = param_1 >> 0x10 & 0xff;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_004956fc)
              (param_2,PTR_s__random_004952f4 + -0x94c,param_1 & 0xff,uVar2,uVar3,param_1 >> 0x18);
    return;
  }
  (*(code *)PTR_FUN_004956fc)
            (param_2,PTR_s__random_004952f4 + -0x94c,param_1 >> 0x18,uVar3,uVar2,param_1 & 0xff);
  return;
}

// ---- FUN_0040f3b4 @ 0040f3b4 ----

undefined4 FUN_0040f3b4(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar3 = param_2;
  do {
    piVar1 = puVar3 + 1;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (*piVar1 != 0);
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar2 = (*(code *)PTR_FUN_00495954)(param_1,*param_2);
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      if (iVar2 != 0) {
        return 1;
      }
    } while (iVar4 != iVar5);
  }
  return 0;
}

// ---- FUN_0040f470 @ 0040f470 ----

void FUN_0040f470(int *param_1,undefined4 param_2)

{
  undefined4 local_res4 [3];
  
  if (param_1 == (int *)0x0) {
    local_res4[0] = param_2;
    (*(code *)PTR_FUN_00495a3c)(1,local_res4,1);
  }
  else {
    *(char *)*param_1 = (char)param_2;
    *param_1 = *param_1 + 1;
  }
  return;
}

// ---- FUN_0040fafc @ 0040fafc ----

void FUN_0040fafc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 auStackX_0 [2];
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  auStackX_0[0] = param_1;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  (*(code *)(DAT_004952f8 + -0x808))(auStackX_0,param_2,&uStackX_8);
  return;
}

// ---- FUN_0040fb50 @ 0040fb50 ----

uint FUN_0040fb50(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_28 [16];
  
  do {
    while( true ) {
      do {
        do {
          uVar1 = (*(code *)PTR_FUN_0049586c)();
          uVar2 = uVar1 & 0xff;
          uVar3 = uVar1 >> 8 & 0xff;
          uVar4 = uVar1 >> 0x10 & 0xff;
        } while (uVar2 == 0x7f);
      } while ((((uVar2 == 0) || (uVar2 == 3)) || ((uVar2 - 0xf & 0xff) < 2)) ||
              ((uVar2 == 0x38 || (uVar2 == 10))));
      if (uVar2 == 0xc0) break;
      if (uVar2 == 0xac) {
        if ((uVar3 < 0x10) || (0x1f < uVar3)) goto LAB_0040fc74;
      }
      else if (uVar2 == 100) {
        if ((uVar3 < 0x40) || (0x7e < uVar3)) goto LAB_0040fc74;
      }
      else if (uVar2 == 0xa9) {
        if (uVar3 != 0xff) goto LAB_0040fc74;
      }
      else if (uVar2 == 0xc6) {
        if ((uVar3 < 0x12) || (0x13 < uVar3)) goto LAB_0040fc74;
      }
      else if (((((uVar2 < 0xe0) &&
                 (((1 < (uVar2 - 6 & 0xff) && (uVar2 != 0xb)) && (uVar2 != 0x15)))) &&
                (((uVar2 != 0x16 && (uVar2 != 0x1a)) && (uVar2 != 0x1c)))) &&
               ((uVar2 != 0x1d && (uVar2 != 0x1e)))) &&
              ((uVar2 != 0x21 && (((uVar2 != 0x37 && (uVar2 != 0xd6)) && (uVar2 != 0xd7))))))
      goto LAB_0040fc74;
    }
  } while (uVar3 == 0xa8);
LAB_0040fc74:
  (*(code *)(DAT_004952f8 + -0x504))
            (auStack_28,PTR_s__random_004952f4 + -0xb5c,uVar2,uVar3,uVar4,uVar1 >> 0x18);
  return uVar4 << 8 | uVar1 >> 0x18 | uVar2 << 0x18 | uVar3 << 0x10;
}

// ---- FUN_0040fd50 @ 0040fd50 ----

undefined4 FUN_0040fd50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint auStack_90 [32];
  
  uStack_98 = 0;
  puVar1 = auStack_90;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (uint *)&stack0xfffffff0);
  auStack_90[param_1 >> 5] = auStack_90[param_1 >> 5] | 1 << (param_1 & 0x1f);
  uStack_94 = param_2;
  iVar2 = (*(code *)PTR_FUN_00495b7c)(param_1 + 1,auStack_90,0,0,&uStack_98);
  if (0 < iVar2) {
    uVar3 = (*(code *)PTR_FUN_00495d4c)(param_1,param_3,param_4,0);
    return uVar3;
  }
  return 0;
}

// ---- FUN_0040fe3c @ 0040fe3c ----

bool FUN_0040fe3c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  
  (*(code *)PTR_FUN_00495808)(param_3,0,param_4);
  (*(code *)PTR_FUN_0049571c)(param_1,param_2,param_3,param_4);
  iVar1 = (*(code *)PTR_FUN_00495460)(param_3,param_5);
  return iVar1 != 0;
}

// ---- FUN_0040fee0 @ 0040fee0 ----

void FUN_0040fee0(undefined4 *param_1,int param_2)

{
  if (param_2 == 0) {
    (*(code *)PTR_FUN_00495484)(*param_1);
  }
  *(char *)(param_1 + 3) = (char)param_2;
  param_1[7] = 0;
  (*(code *)PTR_FUN_00495808)(param_1[9],0,0x400);
  return;
}

// ---- FUN_0040ff4c @ 0040ff4c ----

void FUN_0040ff4c(int param_1)

{
  (*(code *)PTR_FUN_00495790)(param_1,0);
  *(undefined1 *)(param_1 + 0xd) = 1;
  return;
}

// ---- FUN_0040ff94 @ 0040ff94 ----
void FUN_0040ff94(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  char cVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  uint *puVar20;
  undefined *puVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  undefined *puVar25;
  uint auStack_558 [2];
  undefined4 local_548;
  int local_544;
  undefined1 auStack_540 [4];
  undefined4 local_53c;
  undefined4 local_538;
  undefined2 local_534;
  undefined2 local_532;
  uint local_530;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  undefined4 local_500;
  undefined4 local_4fc;
  undefined4 local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined2 local_4e4;
  undefined4 local_4e0 [32];
  undefined4 auStack_460 [256];
  uint *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  undefined4 *local_4c;
  int *local_48;
  undefined1 *local_44;
  undefined4 *local_40;
  undefined2 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  local_50 = (*(code *)PTR_FUN_00495d6c)();
  local_50 = local_50 + -100;
  if (param_2 < local_50) {
    local_50 = param_2;
  }
  (*(code *)PTR_FUN_00495c00)();
  local_532 = 0x50;
  local_534 = 2;
  local_52c = 0;
  local_528 = 0;
  uVar6 = (*(code *)PTR_FUN_00495bc8)(0x401);
  (*(code *)PTR_FUN_00495808)(uVar6,0,0x401);
  iVar4 = -(local_50 * 0x28 + 8);
  local_60 = (uint *)(&stack0xfffffab0 + iVar4);
  (*(code *)PTR_FUN_00495808)(local_60,0,local_50 * 5);
  if (0 < local_50) {
    iVar23 = 0;
    puVar20 = local_60;
    puVar22 = local_60;
    do {
      (*(code *)PTR_FUN_00495808)(puVar22,0,0x28);
      *(undefined1 *)((int)puVar20 + 0xd) = 1;
      iVar23 = iVar23 + 1;
      puVar20[9] = uVar6;
      puVar22 = puVar22 + 10;
      puVar20 = puVar20 + 10;
    } while (local_50 != iVar23);
  }
  puVar18 = PTR_DAT_004952e8;
  *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
  puVar17 = puVar18 + 0x638c;
  puVar15 = (undefined4 *)(puVar18 + 0x67a4);
  do {
    *puVar15 = puVar17;
    puVar19 = PTR_DAT_004952e8;
    puVar15 = puVar15 + 1;
    puVar17 = puVar17 + 0x10;
  } while (puVar15 != (undefined4 *)(puVar18 + 0x67bc));
  *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
  puVar18 = puVar19 + 0x63ec;
  puVar15 = (undefined4 *)(puVar19 + 0x67bc);
  do {
    *puVar15 = puVar18;
    puVar25 = PTR_FUN_00495808;
    puVar17 = PTR_DAT_004952e8;
    puVar15 = puVar15 + 1;
    puVar18 = puVar18 + 0x10;
  } while (puVar15 != (undefined4 *)(puVar19 + 0x67d4));
  *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 6;
  (*(code *)puVar25)(puVar17 + 0x638c,0,0x60);
  (*(code *)PTR_FUN_00495808)(PTR_DAT_004952e8 + 0x63ec,0,0x60);
  uVar7 = (*(code *)PTR_FUN_004957d4)(PTR_DAT_004952e8 + 0x67a4,PTR_DAT_004952e8 + 0x67bc);
  puVar18 = PTR_DAT_004952e8;
  *(undefined4 *)(PTR_DAT_004952e8 + 0x644c) = uVar7;
  puVar19 = PTR_FUN_00495d90;
  *(undefined4 *)(puVar18 + 0x6450) = 1;
  puVar17 = PTR_DAT_004952e8;
  (*(code *)puVar19)(puVar18 + 0x6454);
  local_44 = auStack_540;
  local_38 = &local_524;
  local_30 = &local_504;
  local_3c = &local_534;
  local_2c = local_4e0;
  local_4c = &stack0xfffffab8;
  local_40 = &local_53c;
  local_48 = &stack0xfffffabc;
  local_34 = &local_514;
  local_54 = 0;
LAB_00410228:
  do {
    *(undefined **)((int)auStack_558 + iVar4) = PTR_DAT_004952e8 + 0x646c;
    iVar23 = (*(code *)PTR_FUN_004954bc)
                       (PTR_DAT_004952e8 + 0x6464,PTR_DAT_004952e8 + 0x6468,0x708,1);
    puVar18 = PTR_DAT_004952e8;
    if (iVar23 == 1) {
      *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
      puVar19 = puVar18 + 0x638c;
      puVar15 = (undefined4 *)(puVar18 + 0x67a4);
      do {
        *puVar15 = puVar19;
        puVar25 = PTR_DAT_004952e8;
        puVar15 = puVar15 + 1;
        puVar19 = puVar19 + 0x10;
      } while (puVar15 != (undefined4 *)(puVar18 + 0x67bc));
      *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
      puVar18 = puVar25 + 0x63ec;
      puVar15 = (undefined4 *)(puVar25 + 0x67bc);
      do {
        *puVar15 = puVar18;
        puVar19 = PTR_FUN_00495808;
        puVar15 = puVar15 + 1;
        puVar18 = puVar18 + 0x10;
      } while (puVar15 != (undefined4 *)(puVar25 + 0x67d4));
      puVar18 = PTR_DAT_004952e8 + 0x638c;
      *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 6;
      (*(code *)puVar19)(puVar18,0,0x60);
      (*(code *)PTR_FUN_00495808)(PTR_DAT_004952e8 + 0x63ec,0,0x60);
      uVar7 = (*(code *)PTR_FUN_004957d4)(PTR_DAT_004952e8 + 0x67a4,PTR_DAT_004952e8 + 0x67bc);
      puVar19 = PTR_FUN_00495d90;
      puVar18 = PTR_DAT_004952e8;
      *(undefined4 *)(PTR_DAT_004952e8 + 0x644c) = uVar7;
      *(undefined4 *)(puVar18 + 0x6450) = 1;
      iVar23 = (*(code *)puVar19)(puVar18 + 0x6454);
      if (iVar23 == 0) {
        (*(code *)PTR_FUN_00495de4)(puVar18 + 0x6454,*(undefined4 *)(PTR_DAT_004952e8 + 0x67a4));
        iVar23 = (*(code *)PTR_FUN_00495b10)(puVar18 + 0x6454);
      }
      else {
        iVar23 = (*(code *)PTR_FUN_00495b10)(puVar18 + 0x6454);
      }
      if ((iVar23 == 1) &&
         (iVar23 = (*(code *)PTR_FUN_0049595c)(PTR_s__random_004952f4 + -0x934), iVar23 != 0)) {
        iVar8 = (*(code *)PTR_FUN_00495570)(iVar23);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495de4)(puVar18 + 0x6454,iVar23);
        }
      }
      puVar18 = PTR_DAT_004952e8 + 0x646c;
      *(undefined1 **)((int)auStack_558 + iVar4) = local_44;
      puVar15 = (undefined4 *)
                (*(code *)PTR_FUN_00495970)
                          (puVar18,0x271,PTR_s__random_004952f4 + -0x920,
                           PTR_s__random_004952f4 + -0x918);
      uVar6 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
      uVar6 = uVar6 & 0x80000001;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
      }
      if ((uVar6 == 1) || (puVar19 = PTR_DAT_004952e8, puVar15 == (undefined4 *)0x0)) {
        (*(code *)PTR_FUN_00495808)(auStack_460,0,0x400);
        (*(code *)PTR_FUN_00495da8)(auStack_460,1);
        puVar15 = auStack_460;
        puVar19 = PTR_DAT_004952e8;
      }
      do {
        puVar11 = (undefined1 *)(*(code *)PTR_FUN_004954fc)(puVar15,0x2c);
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0;
        }
        iVar23 = (*(code *)PTR_FUN_004958a0)(puVar15,PTR_s__random_004952f4 + 0x184);
        if (iVar23 != 0) {
          local_524 = 0;
          local_520 = 0;
          local_51c = 0;
          local_518 = 0;
          uVar6 = (*(code *)PTR_FUN_0049552c)(iVar23);
          if ((6 < uVar6) && (uVar6 < 0x11)) {
            (*(code *)PTR_FUN_00495de4)(local_38,iVar23);
            iVar23 = 0;
            puVar25 = PTR_DAT_004952e8 + 0x2458;
            piVar10 = (int *)(PTR_DAT_004952e8 + 0x66e0);
            *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
            do {
              iVar8 = (*(code *)PTR_FUN_00495950)(puVar25,local_38);
              iVar23 = iVar23 + 1;
              if (iVar8 != 0) break;
              iVar8 = *piVar10;
              piVar10 = piVar10 + 1;
              if (1 < iVar8 - 1U) {
                (*(code *)PTR_FUN_00495808)(puVar25,0,0x22);
                (*(code *)PTR_FUN_00495a10)
                          ((undefined *)
                           ((int)puVar19 + *(int *)(PTR_DAT_004952e8 + 0x67d4) * 0x22 + 0x2458),
                           local_38);
                iVar8 = *(int *)(PTR_DAT_004952e8 + 0x67d4);
                puVar21 = (undefined *)((int)puVar19 + iVar8 * 0x22 + 0x2458);
                iVar23 = (*(code *)PTR_FUN_0049552c)(puVar21);
                puVar25 = PTR_FUN_0049552c;
                uVar2 = PTR_s__random_004952f4[0x184];
                (puVar21 + iVar23)[1] = PTR_s__random_004952f4[0x185];
                puVar21[iVar23] = uVar2;
                iVar23 = (*(code *)puVar25)(puVar21);
                uVar2 = PTR_s__random_004952f4[-0x90c];
                puVar15 = (undefined4 *)(PTR_DAT_004952e8 + iVar8 * 4 + 0x66e0);
                *(undefined4 *)(puVar21 + iVar23) = *(undefined4 *)(PTR_s__random_004952f4 + -0x910)
                ;
                *puVar15 = 1;
                *(undefined1 *)((int)(puVar21 + iVar23) + 4) = uVar2;
                break;
              }
              *(int *)(PTR_DAT_004952e8 + 0x67d4) = iVar23;
              puVar25 = puVar25 + 0x22;
            } while (iVar23 != 0x2d);
          }
        }
        puVar15 = (undefined4 *)(*(code *)PTR_FUN_004958a0)(0,PTR_s__random_004952f4 + -0x908);
      } while (puVar15 != (undefined4 *)0x0);
      *(undefined1 **)((int)auStack_558 + iVar4) = local_44;
      iVar23 = (*(code *)PTR_FUN_00495970)
                         (puVar18,0x271,PTR_s__random_004952f4 + -0x904,
                          PTR_s__random_004952f4 + -0x8fc);
      if (iVar23 != 0) {
        iVar8 = (*(code *)PTR_FUN_004959d0)(iVar23);
        if ((iVar8 == 1) &&
           (iVar23 = (*(code *)PTR_FUN_00495514)(iVar23,1,PTR_s__random_004952f4 + -0x108,1),
           iVar23 != 0)) {
          *(undefined4 *)(PTR_DAT_004952e8 + 0x6794) = 1;
        }
        else {
          *(undefined4 *)(PTR_DAT_004952e8 + 0x6794) = 0;
        }
      }
      iVar23 = (*(code *)PTR_FUN_00495d04)
                         (PTR_DAT_004952e8 + 0x2a58,*(undefined4 *)(PTR_DAT_004952e8 + 0x2a54),
                          PTR_s__random_004952f4 + -0x8f4,PTR_DAT_004952e8 + 0x6454);
      puVar18 = PTR_DAT_004952e8;
      if (iVar23 == 0) {
        *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
        puVar19 = PTR_DAT_004952e8;
        iVar23 = 0;
        *(undefined4 *)(puVar18 + 0x6798) = 0;
        do {
          if (local_54 == 0x2c) {
            local_54 = 0;
            puVar18 = PTR_DAT_004952e8 + 0x2458;
          }
          else {
            local_54 = local_54 + 1;
            puVar18 = PTR_DAT_004952e8 + local_54 * 0x22 + 0x2458;
          }
          local_504 = 0;
          local_500 = 0;
          local_4fc = 0;
          local_4f8 = 0;
          local_4f4 = 0;
          local_4f0 = 0;
          local_4ec = 0;
          local_4e8 = 0;
          local_4e4 = 0;
          uVar7 = (*(code *)PTR_FUN_0049552c)(puVar18);
          (*(code *)PTR_FUN_00495c24)(local_30,puVar18,uVar7);
          iVar8 = (*(code *)PTR_FUN_004958a0)(local_30,PTR_s__random_004952f4 + 0x184);
          if (iVar8 != 0) {
            iVar24 = (*(code *)PTR_FUN_00495570)(iVar8);
            if (iVar24 == 0) {
              *(undefined4 *)(puVar19 + local_54 * 4 + 0x66e0) = 0;
            }
            else {
              iVar24 = local_54 * 4;
              uVar7 = (*(code *)PTR_FUN_004958a0)(0,PTR_s__random_004952f4 + 0x184);
              iVar23 = iVar23 + 1;
              if (*(uint *)(puVar19 + iVar24 + 0x66e0) < 4) {
                iVar14 = (*(code *)PTR_FUN_004956c4)(uVar7);
                if (iVar14 == 0) {
                  uVar7 = 0x1b59;
                }
                else {
                  uVar7 = (*(code *)PTR_FUN_00495578)(uVar7);
                }
                iVar14 = (*(code *)PTR_FUN_00495d04)
                                   (iVar8,uVar7,PTR_s__random_004952f4 + -0x8f4,
                                    PTR_DAT_004952e8 + 0x6454);
                puVar25 = PTR_FUN_00495604;
                puVar18 = PTR_DAT_004952e8;
                if (iVar14 != 0) {
                  puVar15 = (undefined4 *)(PTR_DAT_004952e8 + iVar24 + 0x66e0);
                  *(undefined4 *)(PTR_DAT_004952e8 + 0x6798) = 1;
                  *puVar15 = 0xffffffff;
                  (*(code *)puVar25)(puVar18 + 0x2a58,iVar8);
                  *(undefined4 *)(PTR_DAT_004952e8 + 0x2a54) = uVar7;
                  break;
                }
                *(int *)(puVar19 + iVar24 + 0x66e0) = *(int *)(puVar19 + iVar24 + 0x66e0) + 1;
                *(undefined4 *)(puVar18 + 0x6798) = 0;
                if (9 < iVar23) break;
              }
            }
          }
          iVar8 = *(int *)(PTR_DAT_004952e8 + 0x67d4);
          *(int *)(PTR_DAT_004952e8 + 0x67d4) = iVar8 + 1;
        } while (iVar8 + 1 < 0x2d);
      }
      else {
        *(undefined4 *)(PTR_DAT_004952e8 + 0x6798) = 1;
      }
    }
    if (*(int *)(PTR_DAT_004952e8 + 0x6794) == 0) {
      iVar23 = 0;
      puVar20 = local_60;
      puVar22 = local_60;
      if (0 < local_50) {
LAB_004102bc:
        if (puVar20[7] != 0) {
          cVar16 = *(char *)(puVar20 + 3);
          puVar15 = local_2c;
          if (cVar16 == '\x01') goto LAB_0041048c;
LAB_004102dc:
          if (cVar16 != '\0') {
            if (cVar16 == '\x02') {
              local_58 = *(undefined4 *)(PTR_DAT_004952e8 + 0x2a54);
              local_524 = 0;
              local_520 = 0;
              local_51c = 0;
              local_518 = 0;
              (*(code *)PTR_FUN_00495de4)(local_38,PTR_DAT_004952e8 + 0x2a58);
              iVar8 = (*(code *)PTR_FUN_00495b10)(PTR_DAT_004952e8 + 0x6454);
              if ((iVar8 == 0) && (*(int *)(PTR_DAT_004952e8 + 0x6798) == 0)) {
                (*(code *)PTR_FUN_00495de4)(local_38,PTR_DAT_004952e8 + 0x6454);
                local_58 = *(undefined4 *)(PTR_DAT_004952e8 + 0x6388);
              }
              local_5c = (*(code *)PTR_FUN_004957b0)(puVar20[2]);
              iVar8 = (*(code *)PTR_FUN_00495b10)(local_5c);
              if (iVar8 == 1) {
                uVar6 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                uVar6 = uVar6 & 0x80000001;
                if ((int)uVar6 < 0) {
                  if ((uVar6 - 1 | 0xfffffffe) == 0) goto LAB_004111f0;
                }
                else if (uVar6 == 1) {
LAB_004111f0:
                  piVar10 = (int *)(PTR_DAT_004952e8 + 0x644c);
                  *(undefined4 *)(PTR_DAT_004952e8 + 0x67d4) = 0;
                  if (0 < *piVar10) {
                    do {
                      uVar6 = (*(code *)PTR_FUN_00495878)(local_5c);
                      uVar9 = (*(code *)PTR_FUN_00495878)
                                        (*(undefined4 *)
                                          (PTR_DAT_004952e8 +
                                          *(int *)(PTR_DAT_004952e8 + 0x67d4) * 4 + 0x67bc));
                      uVar12 = (*(code *)PTR_FUN_00495878)
                                         (*(undefined4 *)
                                           (PTR_DAT_004952e8 +
                                           *(int *)(PTR_DAT_004952e8 + 0x67d4) * 4 + 0x67a4));
                      uVar13 = (*(code *)PTR_FUN_00495878)
                                         (*(undefined4 *)
                                           (PTR_DAT_004952e8 +
                                           *(int *)(PTR_DAT_004952e8 + 0x67d4) * 4 + 0x67bc));
                      if ((uVar6 & uVar9) == (uVar12 & uVar13)) {
                        (*(code *)PTR_FUN_004958f0)
                                  (local_38,*(undefined4 *)
                                             (PTR_DAT_004952e8 +
                                             *(int *)(PTR_DAT_004952e8 + 0x67d4) * 4 + 0x67a4),0x10)
                        ;
                        local_58 = *(undefined4 *)(PTR_DAT_004952e8 + 0x6388);
                        break;
                      }
                      iVar8 = *(int *)(PTR_DAT_004952e8 + 0x67d4);
                      piVar10 = (int *)(PTR_DAT_004952e8 + 0x644c);
                      *(int *)(PTR_DAT_004952e8 + 0x67d4) = iVar8 + 1;
                    } while (iVar8 + 1 < *piVar10);
                  }
                }
              }
              (*(code *)PTR_FUN_00495808)(auStack_460,0,0x400);
              iVar8 = (*(code *)PTR_FUN_00495cb4)(puVar20[5],PTR_s__random_004952f4 + 0x1644);
              if (iVar8 < 2) {
                (*(code *)PTR_FUN_004956fc)(auStack_460,puVar20[5],local_38,local_58);
              }
              else {
                local_514 = 0;
                local_510 = 0;
                local_50c = 0;
                local_508 = 0;
                (*(code *)PTR_FUN_00495ce4)(puVar20[2],local_34);
                iVar8 = (*(code *)PTR_FUN_0049558c)(puVar20[5],PTR_s__random_004952f4 + -0x8ec);
                iVar24 = (*(code *)PTR_FUN_0049558c)(puVar20[5],PTR_s__random_004952f4 + -0x8e0);
                puVar5 = local_34;
                puVar15 = local_38;
                uVar7 = local_58;
                if (iVar24 < iVar8) {
                  uVar6 = puVar20[5];
                  *(undefined4 **)((int)auStack_558 + iVar4) = local_34;
                  (*(code *)PTR_FUN_004956fc)(auStack_460,uVar6,puVar15,uVar7);
                }
                else {
                  uVar6 = puVar20[5];
                  *(undefined4 *)((int)auStack_558 + iVar4) = local_58;
                  (*(code *)PTR_FUN_004956fc)(auStack_460,uVar6,puVar5,puVar15);
                }
              }
              uVar6 = *puVar20;
              uVar7 = (*(code *)PTR_FUN_0049552c)(auStack_460);
              iVar8 = (*(code *)PTR_FUN_00495af8)(uVar6,auStack_460,uVar7,0x4000);
              puVar18 = PTR_FUN_00495790;
              if (-1 < iVar8) {
                *(undefined1 *)((int)puVar20 + 0xd) = 2;
                (*(code *)puVar18)(puVar22,3);
                goto LAB_004102a8;
              }
              goto LAB_0041052c;
            }
            if (cVar16 == '\x03') {
              uVar6 = *puVar20;
              uVar9 = puVar20[9];
              *(undefined **)((int)auStack_558 + iVar4) = PTR_PTR_0049549c;
              iVar8 = (*(code *)PTR_FUN_00495ca0)(uVar6,param_1,uVar9,0x400);
              if ((iVar8 == 0) ||
                 (iVar8 = (*(code *)PTR_FUN_00495954)(puVar20[9],PTR_s__random_004952f4 + -0xc24),
                 iVar8 == 0)) {
                uVar9 = puVar20[7];
                uVar6 = (*(code *)PTR_FUN_004957a8)(0);
                if (uVar9 + 10 < uVar6) {
                  (*(code *)PTR_FUN_004959d4)(puVar22);
                }
              }
              else {
                uVar6 = (*(code *)PTR_FUN_004957a8)(0);
                puVar18 = PTR_FUN_00495790;
                puVar20[7] = uVar6;
                *(undefined1 *)((int)puVar20 + 0xd) = 1;
                (*(code *)puVar18)(puVar22,0);
              }
            }
            goto LAB_004102a8;
          }
          if (*(char *)((int)puVar20 + 0xd) == '\x01') {
            uVar6 = puVar20[9];
            (*(code *)PTR_FUN_00495808)(puVar22,0,0x28);
            puVar20[9] = uVar6;
            if (*(int *)PTR_DAT_00495b04 - 1U < 2) {
              if (*(int *)PTR_DAT_00495b04 == 1) {
                iVar8 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                puVar18 = PTR_thunk_FUN_00436770_0049593c;
                iVar24 = *(int *)(PTR_s__random_004952f4 + -0x830);
                puVar17[0x679c] = (char)iVar8 + (char)(iVar8 / 0xdf) * '!';
                iVar8 = (*(code *)puVar18)();
                puVar19 = PTR_thunk_FUN_00436770_0049593c;
                puVar18 = PTR_DAT_004952e8;
                PTR_DAT_004952e8[0x679d] = (char)iVar8 + (char)(iVar8 / 0xff);
                iVar8 = (*(code *)puVar19)();
                puVar19 = PTR_thunk_FUN_00436770_0049593c;
                puVar18[0x679e] = (char)iVar8 + (char)(iVar8 / 0xff);
                iVar8 = (*(code *)puVar19)();
                puVar18[0x679f] = (char)iVar8 + (char)(iVar8 / 0xff);
                do {
                  bVar1 = puVar17[0x679c];
                  if ((bVar1 != 0) && (bVar1 != 10)) {
                    if (bVar1 == 100) {
                      if (0x3f < (byte)(puVar18[0x679d] - 0x40)) goto LAB_004109d0;
                    }
                    else if (bVar1 != 0x7f) {
                      if (bVar1 == 0xa9) {
                        if (puVar18[0x679d] != -2) goto LAB_004109d0;
                      }
                      else if (bVar1 == 0xac) {
                        if (0x10 < (byte)puVar18[0x679d]) goto LAB_004109d0;
                      }
                      else if (bVar1 == 0xc0) {
                        cVar16 = *(char *)(*(int *)(PTR_DAT_004952e8 + -0x4e00) + 1);
                        if (cVar16 == '\0') {
                          if (*(char *)(*(int *)(PTR_DAT_004952e8 + -0x4e00) + 2) != '\x02')
                          goto LAB_004109d0;
                        }
                        else if (cVar16 == 'X') {
                          if (PTR_DAT_004952e8[0x679e] != 'c') goto LAB_004109d0;
                        }
                        else if (cVar16 != -0x58) goto LAB_004109d0;
                      }
                      else if (bVar1 == 0xc6) {
                        if ((1 < (byte)(PTR_DAT_004952e8[0x679d] - 0x12)) &&
                           ((PTR_DAT_004952e8[0x679d] != '3' || (PTR_DAT_004952e8[0x679e] != 'd'))))
                        goto LAB_004109d0;
                      }
                      else if (bVar1 == 0xcb) {
                        if ((PTR_DAT_004952e8[0x679d] != '\0') || (PTR_DAT_004952e8[0x679e] != 'q'))
                        goto LAB_004109d0;
                      }
                      else if (bVar1 < 0xe0) goto LAB_004109d0;
                    }
                  }
                  iVar8 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                  puVar19 = PTR_thunk_FUN_00436770_0049593c;
                  puVar17[0x679c] =
                       (char)iVar8 +
                       ((char)((int)((ulonglong)((longlong)iVar8 * (longlong)iVar24) >> 0x20) +
                               iVar8 >> 7) - (char)(iVar8 >> 0x1f)) * '!';
                  iVar8 = (*(code *)puVar19)();
                  puVar19 = PTR_thunk_FUN_00436770_0049593c;
                  puVar18[0x679d] = (char)iVar8 + (char)(iVar8 / 0xff);
                  iVar8 = (*(code *)puVar19)();
                  puVar19 = PTR_thunk_FUN_00436770_0049593c;
                  puVar18[0x679e] = (char)iVar8 + (char)(iVar8 / 0xff);
                  iVar8 = (*(code *)puVar19)();
                  puVar18[0x679f] = (char)iVar8 + (char)(iVar8 / 0xff);
                } while( true );
              }
              uVar6 = (*(code *)(DAT_004952f8 + -0x4b0))();
              puVar20[2] = uVar6;
            }
            else {
              uVar6 = (*(code *)(DAT_004952f8 + -0x4b0))();
              puVar20[2] = uVar6;
            }
          }
          goto LAB_0041034c;
        }
        uVar6 = (*(code *)PTR_FUN_004957a8)(0);
        cVar16 = *(char *)(puVar20 + 3);
        puVar20[7] = uVar6;
        puVar15 = local_2c;
        if (cVar16 != '\x01') goto LAB_004102dc;
LAB_0041048c:
        do {
          puVar5 = local_2c;
          *puVar15 = 0;
          puVar18 = PTR_FUN_00495b7c;
          puVar15 = puVar15 + 1;
        } while (puVar15 != auStack_460);
        uVar6 = *puVar20;
        local_4c[(uVar6 >> 5) + 0x1a] = local_4c[(uVar6 >> 5) + 0x1a] | 1 << (uVar6 & 0x1f);
        local_53c = 0;
        local_538 = param_1;
        *(undefined4 **)((int)auStack_558 + iVar4) = local_40;
        iVar8 = (*(code *)puVar18)(uVar6 + 1,0,puVar5,0);
        if (iVar8 == 1) {
          uVar6 = (*(code *)PTR_FUN_004957a8)(0);
          piVar10 = local_48;
          puVar20[7] = uVar6;
          uVar6 = *puVar20;
          *(undefined4 **)((int)auStack_558 + iVar4) = local_4c;
          local_548 = 4;
          local_544 = 0;
          (*(code *)PTR_FUN_00495674)(uVar6,0xffff,0x1007,piVar10);
          if (local_544 != 0) goto LAB_0041052c;
          uVar9 = *puVar20;
          uVar6 = (*(code *)PTR_FUN_004954ac)(uVar9,3,0);
          (*(code *)PTR_FUN_004954ac)(uVar9,4,uVar6 & 0xffffff7f);
          (*(code *)PTR_FUN_00495790)(puVar22,2);
        }
        else if ((iVar8 == -1) ||
                (uVar9 = puVar20[7], uVar6 = (*(code *)PTR_FUN_004957a8)(0), uVar9 + 6 < uVar6)) {
LAB_0041052c:
          (*(code *)PTR_FUN_004959d4)(puVar22);
        }
        goto LAB_004102a8;
      }
      goto LAB_00410228;
    }
    (*(code *)PTR_FUN_00495bb4)(5);
  } while( true );
LAB_004109d0:
  iVar8 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  puVar15 = local_38;
  if ((iVar8 % 200 == 1) && (*(int *)(PTR_DAT_004952e8 + 0x6450) == 1)) {
    uVar6 = (*(code *)PTR_FUN_00495bf4)
                      (PTR_DAT_004952e8 + 0x67a4,PTR_DAT_004952e8 + 0x67bc,
                       *(undefined4 *)(PTR_DAT_004952e8 + 0x644c),local_44);
    puVar20[2] = uVar6;
  }
  else {
    uVar2 = PTR_DAT_004952e8[0x679d];
    bVar1 = PTR_DAT_004952e8[0x679e];
    uVar3 = puVar17[0x679c];
    *(uint *)((int)auStack_558 + iVar4 + 4) = (uint)(byte)PTR_DAT_004952e8[0x679f];
    *(uint *)((int)auStack_558 + iVar4) = (uint)bVar1;
    local_524 = 0;
    local_520 = 0;
    local_51c = 0;
    local_518 = 0;
    (*(code *)(DAT_004952f8 + -0x504))(puVar15,PTR_s__random_004952f4 + -0xb5c,uVar3,uVar2);
    uVar6 = (*(code *)PTR_FUN_004959e8)(local_38);
    puVar20[2] = uVar6;
  }
LAB_0041034c:
  local_534 = 2;
  local_52c = 0;
  local_528 = 0;
  iVar8 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  puVar18 = PTR_FUN_00495b80;
  local_530 = puVar20[2];
  local_532 = (undefined2)*(undefined4 *)(PTR_PTR_004959fc + (iVar8 % 0xe) * 0x814 + 8);
  puVar20[5] = (uint)(PTR_PTR_004959fc + (iVar8 % 0xe) * 0x814 + 0x14);
  uVar6 = (*(code *)puVar18)(2,2,0);
  *puVar20 = uVar6;
  if (uVar6 != 0xffffffff) {
    uVar9 = (*(code *)PTR_FUN_004954ac)(uVar6,3,0);
    (*(code *)PTR_FUN_004954ac)(uVar6,4,uVar9 | 0x80);
    iVar8 = (*(code *)PTR_FUN_00495d40)(*puVar20,local_3c,0x10);
    if ((iVar8 == -1) && (piVar10 = (int *)(*(code *)PTR_FUN_004955d4)(), *piVar10 != 0x96)) {
      (*(code *)PTR_FUN_004959d4)(puVar22);
    }
    else {
      (*(code *)PTR_FUN_00495790)(puVar22,1);
    }
  }
LAB_004102a8:
  iVar23 = iVar23 + 1;
  puVar20 = puVar20 + 10;
  puVar22 = puVar22 + 10;
  if (local_50 == iVar23) goto LAB_00410228;
  goto LAB_004102bc;
}

// ---- FUN_00411804 @ 00411804 ----

ushort FUN_00411804(ushort param_1,byte *param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  byte *pbVar3;
  ushort uVar4;
  int iVar5;
  
  if (param_3 != 0) {
    iVar5 = 0;
    pbVar3 = param_2;
    do {
      cVar2 = '\b';
      uVar4 = (ushort)*pbVar3 << 8 ^ param_1;
      do {
        while( true ) {
          uVar1 = uVar4 << 1;
          param_1 = uVar1 ^ 0x8005;
          cVar2 = cVar2 + -1;
          if ((uVar4 & 0x8000) != 0) break;
          uVar4 = uVar1;
          param_1 = uVar1;
          if (cVar2 == '\0') goto LAB_00411860;
        }
        uVar4 = param_1;
      } while (cVar2 != '\0');
LAB_00411860:
      iVar5 = iVar5 + 1;
      pbVar3 = param_2 + iVar5;
    } while (param_3 != iVar5);
  }
  return param_1;
}

// ---- FUN_00411874 @ 00411874 ----

undefined4 FUN_00411874(int param_1,uint param_2,uint *param_3,undefined1 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_3;
  uVar2 = 0xffffffff;
  if (uVar1 < param_2) {
    *(undefined1 *)(uVar1 + param_1) = param_4;
    uVar2 = 0;
    *param_3 = uVar1 + 1;
  }
  return uVar2;
}

// ---- FUN_004118a8 @ 004118a8 ----

undefined4 FUN_004118a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char local_30 [16];
  
  if (param_4 < 0) {
    iVar2 = (*(code *)PTR_FUN_004954f4)();
    param_4 = -param_4;
    if (iVar2 < 0) {
      return 0xffffffff;
    }
  }
  if (param_4 != 0) {
    iVar4 = (int)((ulonglong)((longlong)param_4 * 0x66666667) >> 0x20);
    iVar2 = 0;
    do {
      iVar3 = iVar2;
      iVar2 = iVar3 + 1;
      iVar1 = (iVar4 >> 2) - (param_4 >> 0x1f);
      local_30[iVar3] = (char)param_4 + (char)iVar1 * -10 + '0';
      if (iVar1 == 0) goto LAB_00411950;
      iVar4 = (int)((ulonglong)((longlong)iVar1 * 0x66666667) >> 0x20);
      param_4 = iVar1;
    } while (iVar2 != 10);
    do {
      iVar4 = (*(code *)PTR_FUN_004954f4)(param_1,param_2,param_3,(int)local_30[iVar3]);
      iVar2 = iVar3;
      if (iVar4 < 0) {
        return 0xffffffff;
      }
LAB_00411950:
      iVar3 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 0;
}

// ---- FUN_004119d4 @ 004119d4 ----

undefined4 FUN_004119d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_4;
  while( true ) {
    if (cVar1 == '\0') {
      return 0;
    }
    iVar2 = (*(code *)PTR_FUN_004954f4)(param_1,param_2,param_3);
    param_4 = param_4 + 1;
    if (iVar2 < 0) break;
    cVar1 = *param_4;
  }
  return 0xffffffff;
}

// ---- FUN_00411a8c @ 00411a8c ----

int FUN_00411a8c(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[1] - *param_1;
  if (-1 < iVar1) {
    return iVar1;
  }
  return iVar1 + 0x80;
}

// ---- FUN_00411ab4 @ 00411ab4 ----

bool FUN_00411ab4(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004956ac)();
  return iVar1 == 0;
}

// ---- FUN_00411b18 @ 00411b18 ----

undefined * FUN_00411b18(void)

{
  return PTR_s__random_004952f4 + -0x820;
}

// ---- FUN_00411b30 @ 00411b30 ----

undefined * FUN_00411b30(void)

{
  return PTR_s__random_004952f4 + -0x818;
}

// ---- FUN_00411b48 @ 00411b48 ----

void FUN_00411b48(byte *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = (uint)(PTR_s__random_004952f4 + 0x654) & 3;
  uVar1 = (uint)(PTR_s__random_004952f4 + 0x657) & 3;
  local_10 = (*(int *)(PTR_s__random_004952f4 + 0x654 + -uVar2) << uVar2 * 8 |
             param_2 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar1 + 1) * 8 |
             *(uint *)(PTR_s__random_004952f4 + 0x657 + -uVar1) >> (3 - uVar1) * 8;
  local_c = *(undefined4 *)(PTR_s__random_004952f4 + 0x658);
  local_8 = *(undefined4 *)(PTR_s__random_004952f4 + 0x65c);
  local_4 = *(undefined4 *)(PTR_s__random_004952f4 + 0x660);
  if (0 < (int)param_2) {
    uVar2 = 0;
    do {
      while( true ) {
        uVar1 = uVar2 & 0x8000000f;
        uVar2 = uVar2 + 1;
        if (-1 < (int)uVar1) break;
        *param_1 = *param_1 ^ *(byte *)((int)&local_10 + (uVar1 - 1 | 0xfffffff0) + 1);
        param_1 = param_1 + 1;
        if (param_2 == uVar2) {
          return;
        }
      }
      *param_1 = *param_1 ^ *(byte *)((int)&local_10 + uVar1);
      param_1 = param_1 + 1;
    } while (param_2 != uVar2);
  }
  return;
}

// ---- FUN_00411c8c @ 00411c8c ----
undefined1 FUN_00411c8c(void)

{
  return 0;
}

// ---- FUN_00411cec @ 00411cec ----

int FUN_00411cec(ushort param_1)

{
  int iVar1;
  
  iVar1 = ((short)param_1 + 0x30) * 0x1000000 >> 0x18;
  if (9 < param_1) {
    iVar1 = -1;
    if ((ushort)(param_1 - 10) < 6) {
      return ((short)param_1 + 0x37) * 0x1000000 >> 0x18;
    }
  }
  return iVar1;
}

// ---- FUN_00411d38 @ 00411d38 ----

undefined4 FUN_00411d38(int *param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar4 = 0;
  if (*param_1 != param_1[1]) {
    iVar1 = (*(code *)PTR_FUN_00495d78)();
    iVar3 = param_1[1] - *param_1;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    uVar7 = *param_1 + iVar1 % iVar3 & 0x8000007f;
    if ((int)uVar7 < 0) {
      uVar7 = (uVar7 - 1 | 0xffffff80) + 1;
    }
    if (param_2 != (int *)0x0) {
      piVar2 = param_1 + uVar7 * 0x26 + 2;
      iVar6 = piVar2[4];
      iVar1 = piVar2[1];
      iVar3 = piVar2[2];
      iVar5 = piVar2[3];
      *param_2 = *piVar2;
      param_2[1] = iVar1;
      param_2[2] = iVar3;
      param_2[3] = iVar5;
      param_2[4] = iVar6;
    }
    (*(code *)PTR_FUN_00495c24)(param_3,param_1 + uVar7 * 0x26 + 7,param_1[uVar7 * 0x26 + 0x27]);
    uVar4 = 1;
    *param_4 = param_1[uVar7 * 0x26 + 0x27];
  }
  return uVar4;
}

// ---- FUN_00411e8c @ 00411e8c ----

void FUN_00411e8c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [20];
  undefined1 auStack_a0 [128];
  
  iVar1 = (*(code *)PTR_FUN_00495d78)();
  iVar4 = DAT_004952fc;
  if (iVar1 % 0x12 == 1) {
    iVar1 = (*(code *)PTR_FUN_004956ac)(DAT_004952fc + 0x844);
    if ((8 < iVar1) &&
       (iVar4 = (*(code *)(DAT_004952f8 + 0x1d38))(iVar4 + 0x844,auStack_b4,auStack_a0,auStack_b8),
       iVar4 == 1)) {
      if (param_3 < 1) {
        return;
      }
      iVar4 = 0;
      do {
        puVar2 = auStack_b4 + iVar4;
        puVar3 = (undefined1 *)(param_1 + iVar4);
        iVar4 = iVar4 + 1;
        *puVar3 = *puVar2;
      } while (param_3 != iVar4);
      return;
    }
  }
  if (0 < param_3) {
    iVar4 = 0;
    do {
      puVar2 = (undefined1 *)(param_2 + iVar4);
      puVar3 = (undefined1 *)(param_1 + iVar4);
      iVar4 = iVar4 + 1;
      *puVar3 = *puVar2;
    } while (param_3 != iVar4);
  }
  return;
}

// ---- FUN_00412028 @ 00412028 ----

void FUN_00412028(undefined1 *param_1,undefined1 *param_2,undefined2 param_3)

{
  undefined1 uStackX_8;
  undefined1 uStackX_9;
  
  *param_1 = *param_2;
  uStackX_9 = (undefined1)param_3;
  uStackX_8 = (undefined1)((ushort)param_3 >> 8);
  param_1[1] = param_2[1];
  param_1[3] = uStackX_9;
  param_1[2] = uStackX_8;
  return;
}

// ---- FUN_00412050 @ 00412050 ----

void FUN_00412050(void)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar5;
  uint uVar6;
  
  puVar4 = PTR_FUN_00495d78;
  puVar3 = PTR_DAT_004952e8;
  uVar6 = *(uint *)(PTR_s__random_004952f4 + -0x814);
  uVar5 = PTR_s__random_004952f4[-0x80c];
  *(undefined4 *)(PTR_DAT_004952e8 + 0x702c) = *(undefined4 *)(PTR_s__random_004952f4 + -0x810);
  puVar1 = puVar3 + 0x7028;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (4 - uVar2) * 8 | uVar6 >> uVar2 * 8;
  puVar1 = puVar3 + 0x702b;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & 0xffffffffU >> (uVar2 + 1) * 8 | uVar6 << (3 - uVar2) * 8;
  puVar3[0x7030] = uVar5;
  uVar5 = (*(code *)puVar4)();
  puVar1 = PTR_FUN_00495d78;
  puVar3[0x702d] = uVar5;
  uVar5 = (*(code *)puVar1)();
  puVar1 = PTR_FUN_00495d78;
  puVar3[0x702e] = uVar5;
  uVar5 = (*(code *)puVar1)();
  puVar1 = PTR_FUN_00495d78;
  puVar3[0x702f] = uVar5;
  uVar5 = (*(code *)puVar1)();
  puVar3[0x7030] = uVar5;
  return;
}

// ---- FUN_00412104 @ 00412104 ----

void FUN_00412104(int param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 uVar6;
  undefined2 uVar5;
  uint uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  
  puVar4 = PTR_FUN_00495d78;
  puVar3 = PTR_DAT_004952e8;
  uVar7 = *(uint *)(PTR_s__random_004952f4 + -0x814);
  uVar8 = *(undefined4 *)(PTR_s__random_004952f4 + -0x810);
  uVar6 = PTR_s__random_004952f4[-0x80c];
  puVar9 = PTR_DAT_004952e8 + 0x7028;
  puVar1 = PTR_DAT_004952e8 + 0x7028;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & -1 << (4 - uVar2) * 8 | uVar7 >> uVar2 * 8;
  *(undefined4 *)(puVar3 + 0x702c) = uVar8;
  puVar1 = puVar3 + 0x702b;
  uVar2 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar2) =
       *(uint *)(puVar1 + -uVar2) & 0xffffffffU >> (uVar2 + 1) * 8 | uVar7 << (3 - uVar2) * 8;
  puVar3[0x7030] = uVar6;
  uVar6 = (*(code *)puVar4)();
  puVar3[0x702d] = uVar6;
  puVar1 = PTR_FUN_00495c08;
  puVar3[0x702e] = PTR_DAT_004952e8[0x2e34];
  uVar5 = (*(code *)puVar1)(0,puVar9,7);
  if (param_1 == 1) {
    puVar3[0x7030] = (char)uVar5;
  }
  puVar3[0x702f] = (char)((ushort)uVar5 >> 8);
  return;
}

// ---- FUN_004121bc @ 004121bc ----

undefined4 FUN_004121bc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(code *)PTR_FUN_004957a8)(0);
  iVar1 = DAT_00495300;
  iVar3 = *(int *)(DAT_00495300 + -0x5fa8);
  if (iVar3 == 0) {
    iVar3 = (iVar2 - *(int *)(DAT_00495300 + -0x5fac)) * 100;
    if (iVar3 < 0x191) {
      *(int *)(DAT_00495300 + -0x5fac) = iVar2;
      *(int *)(iVar1 + -0x5fa8) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
    }
    else {
      iVar3 = 400;
      *(int *)(DAT_00495300 + -0x5fac) = iVar2;
      *(undefined4 *)(iVar1 + -0x5fa8) = 400;
    }
  }
  *(int *)(iVar1 + -0x5fa8) = iVar3 + -1;
  return 1;
}

// ---- FUN_00412278 @ 00412278 ----

void FUN_00412278(uint param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (*(code *)PTR_FUN_00495dcc)();
  uVar2 = param_1 >> 8 & 0xff;
  uVar3 = param_1 >> 0x10 & 0xff;
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_004956fc)
              (param_2,PTR_s__random_004952f4 + -0x94c,param_1 & 0xff,uVar2,uVar3,param_1 >> 0x18);
    return;
  }
  (*(code *)PTR_FUN_004956fc)
            (param_2,PTR_s__random_004952f4 + -0x94c,param_1 >> 0x18,uVar3,uVar2,param_1 & 0xff);
  return;
}

// ---- FUN_0041235c @ 0041235c ----

void FUN_0041235c(int param_1,undefined1 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined2 local_28;
  undefined1 local_26;
  
  puVar1 = PTR_s__random_004952f4;
  if (0 < param_3) {
    iVar2 = 0;
    do {
      local_28 = 0;
      local_26 = 0;
      (*(code *)PTR_FUN_004956fc)(&local_28,puVar1 + -0x808,*(undefined1 *)(param_1 + iVar2));
      iVar2 = iVar2 + 1;
      *param_2 = local_28._0_1_;
      param_2[1] = (undefined1)local_28;
      param_2 = param_2 + 2;
    } while (param_3 != iVar2);
  }
  return;
}

// ---- FUN_0041240c @ 0041240c ----

void FUN_0041240c(char *param_1)

{
  int iVar1;
  char cVar3;
  char *pcVar2;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char local_228 [512];
  
  iVar1 = (*(code *)PTR_FUN_0049552c)();
  if (iVar1 < 1) {
    iVar9 = 0;
  }
  else {
    pcVar6 = local_228;
    iVar7 = 0;
    iVar9 = 0;
    pcVar2 = param_1;
    do {
      cVar3 = *pcVar2;
      iVar4 = (int)cVar3;
      if (((((byte)(cVar3 - 0x30U) < 10) || ((byte)(cVar3 + 0x9fU) < 0x1a)) ||
          ((byte)(cVar3 + 0xbfU) < 0x1a)) || ((iVar4 == 0x2f || (iVar4 == 0x2e)))) {
        *pcVar6 = cVar3;
        iVar9 = iVar9 + 1;
        pcVar6 = pcVar6 + 1;
      }
      else {
        if (iVar4 < 0) {
          iVar8 = iVar4 + 0x100;
          iVar5 = iVar8;
          if (iVar8 < 0) {
            iVar5 = iVar4 + 0x10f;
          }
        }
        else {
          iVar5 = iVar4;
          iVar8 = iVar4;
          if (iVar4 < 0) {
            iVar5 = iVar4 + 0xf;
          }
        }
        *pcVar6 = '%';
        cVar3 = (*(code *)PTR_FUN_00495608)((int)(short)(iVar5 >> 4));
        pcVar6[1] = cVar3;
        cVar3 = (*(code *)PTR_FUN_00495608)((iVar8 + (iVar5 >> 4) * -0x10) * 0x10000 >> 0x10);
        iVar9 = iVar9 + 3;
        pcVar6[2] = cVar3;
        pcVar6 = pcVar6 + 3;
      }
      iVar7 = iVar7 + 1;
      pcVar2 = param_1 + iVar7;
    } while (iVar1 != iVar7);
  }
  local_228[iVar9] = '\0';
  (*(code *)PTR_FUN_00495de4)(param_1,local_228);
  return;
}

// ---- FUN_004125b8 @ 004125b8 ----
bool FUN_004125b8(undefined4 param_1)

{
  bool bVar1;
  int iStack_18;
  int aiStack_14 [3];
  
  iStack_18 = 0;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  (*(code *)PTR_FUN_00495874)
            (param_1,PTR_s__random_004952f4 + -0xb5c,&iStack_18,aiStack_14,aiStack_14 + 1,
             aiStack_14 + 2);
  bVar1 = false;
  if (iStack_18 != 0xff) {
    if (((iStack_18 == 0) || (iStack_18 == 0x7f)) || (iStack_18 == 0xef)) {
      bVar1 = false;
    }
    else {
      bVar1 = false;
      if ((0xf < iStack_18 - 0xe0U) && (bVar1 = true, iStack_18 == 0xa9)) {
        bVar1 = aiStack_14[0] != 0xfe;
      }
    }
  }
  return bVar1;
}

// ---- FUN_00412674 @ 00412674 ----

undefined4 FUN_00412674(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  undefined1 uStack_1d;
  uint uStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  puVar3 = &uStack_1c;
  iVar1 = (*(code *)PTR_FUN_00495874)
                    (param_1,PTR_s__random_004952f4 + -0x800,puVar3,&cStack_20,auStack_18,&cStack_1f
                     ,auStack_14,&cStack_1e,auStack_10,&uStack_1d);
  if ((((iVar1 == 7) && (cStack_20 == '.')) && (cStack_1f == '.')) && (cStack_1e == '.')) {
    while (uVar2 = *puVar3, puVar3 = puVar3 + 1, uVar2 < 0x100) {
      if (puVar3 == &uStack_c) {
        return 1;
      }
    }
  }
  return 0;
}

// ---- FUN_00412760 @ 00412760 ----

undefined4 FUN_00412760(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_38;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  
  iVar1 = (*(code *)PTR_FUN_00495b80)(2,1,0);
  uVar2 = 0;
  if (iVar1 != -1) {
    local_30 = 0;
    uStack_32 = 0;
    local_34 = 2;
    local_2c = 0;
    local_28 = 0;
    local_30 = (*(code *)PTR_FUN_004959e8)(PTR_s__random_004952f4 + -0x7ec);
    _local_34 = CONCAT22(local_34,0x35);
    (*(code *)PTR_FUN_00495c28)(iVar1,&local_34,0x10,5);
    local_38 = 0x10;
    iVar3 = (*(code *)PTR_FUN_00495454)(iVar1,auStack_24,&local_38);
    if (iVar3 == -1) {
      (*(code *)PTR_FUN_00495484)(iVar1);
      return 0;
    }
    uVar2 = (*(code *)PTR_FUN_004957b0)(local_20);
    uVar4 = (*(code *)PTR_FUN_004957b0)(local_20);
    uVar4 = (*(code *)PTR_FUN_0049552c)(uVar4);
    (*(code *)PTR_FUN_00495c24)(DAT_00495d1c,uVar2,uVar4);
    (*(code *)PTR_FUN_00495484)(iVar1);
    uVar2 = 1;
  }
  return uVar2;
}

// ---- FUN_004128e8 @ 004128e8 ----

undefined4 FUN_004128e8(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_168;
  int local_164;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [256];
  undefined4 *local_30;
  
  puVar1 = PTR_s__random_004952f4;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  iVar3 = (*(code *)PTR_FUN_00495810)
                    (PTR_s__random_004952f4 + -0x7e4,PTR_s__random_004952f4 + 0x2268);
  if (iVar3 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    (*(code *)PTR_FUN_00495c40)(auStack_130,0x100,iVar3);
    local_30 = &local_140;
    do {
      puVar2 = PTR_s__random_004952f4;
      iVar4 = (*(code *)PTR_FUN_00495c40)(auStack_130,0x100,iVar3);
      if (iVar4 == 0) goto LAB_00412b70;
      iVar4 = (*(code *)PTR_FUN_00495874)
                        (auStack_130,puVar2 + -0x7d4,auStack_160,&local_168,&local_164);
    } while ((iVar4 != 3) || (local_168 != 0));
    (*(code *)PTR_FUN_00495680)(local_164,local_30);
    (*(code *)PTR_FUN_00495808)(param_1,0,0x10);
    uVar5 = (*(code *)PTR_FUN_0049552c)(local_30);
    (*(code *)PTR_FUN_00495c24)(param_1,local_30,uVar5);
    uVar5 = (*(code *)PTR_FUN_00495810)(puVar1 + -0x7e4,PTR_s__random_004952f4 + 0x2268);
    do {
      do {
        do {
          iVar4 = (*(code *)PTR_FUN_00495c40)(auStack_130,0x100,uVar5);
          if (iVar4 == 0) goto LAB_00412b58;
          iVar4 = (*(code *)PTR_FUN_00495874)
                            (auStack_130,puVar2 + -0x7d4,auStack_150,&local_168,&local_164);
        } while ((iVar4 != 3) || (local_164 != 0));
        iVar4 = (*(code *)PTR_FUN_0049576c)(auStack_160,auStack_150);
      } while (iVar4 != 0);
      (*(code *)PTR_FUN_00495680)(local_168,local_30);
      iVar4 = (*(code *)PTR_FUN_00495450)(local_30);
    } while (iVar4 == 0);
    (*(code *)PTR_FUN_00495808)(param_1,0,0x10);
    uVar6 = (*(code *)PTR_FUN_0049552c)(local_30);
    (*(code *)PTR_FUN_00495c24)(param_1,local_30,uVar6);
LAB_00412b58:
    (*(code *)PTR_FUN_004957c8)(uVar5);
LAB_00412b70:
    (*(code *)PTR_FUN_004957c8)(iVar3);
    uVar5 = 0;
  }
  return uVar5;
}

// ---- FUN_00412d30 @ 00412d30 ----

undefined4 FUN_00412d30(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (*(code *)PTR_FUN_00495810)
                    (PTR_s__random_004952f4 + -0x7c8,PTR_s__random_004952f4 + 0x2268);
  if (iVar2 == 0) {
    return 0;
  }
  do {
    do {
      puVar1 = PTR_DAT_004952e8;
      iVar3 = (*(code *)PTR_FUN_00495bcc)(iVar2);
      if (iVar3 != 0) {
        uVar4 = 0;
        goto LAB_00412dec;
      }
      (*(code *)PTR_FUN_00495c40)(puVar1 + 0x6bac,0x400,iVar2);
      iVar3 = (*(code *)PTR_FUN_00495950)(puVar1 + 0x6bac,PTR_s__random_004952f4 + 0xb0);
    } while (iVar3 == 0);
    iVar3 = (*(code *)PTR_FUN_00495950)(puVar1 + 0x6bac,PTR_s__random_004952f4 + -0x7b8);
    uVar4 = 1;
  } while (iVar3 == 0);
LAB_00412dec:
  (*(code *)PTR_FUN_004957c8)(iVar2);
  return uVar4;
}

// ---- FUN_00412e3c @ 00412e3c ----

void FUN_00412e3c(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  undefined1 auStack_418 [1024];
  
  puVar5 = PTR_s__random_004952f4;
  iVar2 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x7b0,2);
  puVar1 = PTR_s__random_004952f4;
  puVar5 = puVar5 + -0x7b0;
  if (iVar2 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x79c,2);
    if (iVar2 != 0) {
      return;
    }
    puVar5 = puVar1 + -0x79c;
  }
  iVar2 = (*(code *)PTR_FUN_00495810)(puVar5,PTR_s__random_004952f4 + -0x78c);
  if (iVar2 != 0) {
    iVar6 = 0;
    do {
      do {
        iVar3 = (*(code *)PTR_FUN_00495c40)(auStack_418,0x400,iVar2);
        if (iVar3 == 0) goto LAB_00413004;
        iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_418);
        iVar6 = iVar6 + iVar3;
        iVar4 = (*(code *)PTR_FUN_00495950)(auStack_418,param_1);
        if ((iVar4 != 0) && (iVar4 = (*(code *)PTR_FUN_004954fc)(auStack_418,0x23), iVar4 == 0))
        goto LAB_00412fa8;
        iVar4 = (*(code *)PTR_FUN_00495950)(auStack_418,PTR_s__random_004952f4 + -0x788);
      } while (iVar4 == 0);
      iVar4 = (*(code *)PTR_FUN_004954fc)(auStack_418,0x23);
    } while (iVar4 != 0);
    iVar6 = (*(code *)PTR_FUN_004959a8)(iVar2,(iVar6 - iVar3) + -1,0);
    if (iVar6 < 0) {
LAB_00413004:
      (*(code *)PTR_FUN_004959a8)(iVar2,0,2);
      (*(code *)PTR_FUN_00495a28)
                (iVar2,PTR_s__random_004952f4 + -0x780,param_1,PTR_s__random_004952f4 + -0x76c);
      (*(code *)PTR_FUN_004957c8)(iVar2);
    }
    else {
      (*(code *)PTR_FUN_00495a28)
                (iVar2,PTR_s__random_004952f4 + -0x780,param_1,PTR_s__random_004952f4 + -0x778);
LAB_00412fa8:
      (*(code *)PTR_FUN_004957c8)(iVar2);
    }
  }
  return;
}

// ---- FUN_00413060 @ 00413060 ----

void FUN_00413060(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_s3;
  int iVar7;
  int iVar8;
  
  iVar3 = (*(code *)PTR_FUN_00495628)(param_1,2);
  if ((iVar3 == 0) &&
     (iVar3 = (*(code *)PTR_FUN_00495810)(param_1,PTR_s__random_004952f4 + -0x78c),
     puVar2 = PTR_s__random_004952f4, iVar3 != 0)) {
    bVar1 = false;
    iVar7 = 0;
    iVar8 = 0;
LAB_00413144:
    iVar4 = (*(code *)PTR_FUN_00495c40)(&stack0xffaffbd0,0x400,iVar3);
    if (iVar4 != 0) {
      while( true ) {
        iVar4 = (*(code *)PTR_FUN_0049552c)(&stack0xffaffbd0);
        iVar5 = (*(code *)PTR_FUN_00495950)(&stack0xffaffbd0,param_2);
        if ((iVar5 != 0) && (iVar5 = (*(code *)PTR_FUN_004954fc)(&stack0xffaffbd0,0x23), iVar5 == 0)
           ) goto LAB_004132ec;
        iVar5 = (*(code *)PTR_FUN_00495950)(&stack0xffaffbd0,puVar2 + -0x788);
        iVar7 = iVar7 + iVar4;
        if ((iVar5 != 0) && (iVar8 == 0)) {
          iVar7 = (iVar7 - iVar4) + -1;
          (*(code *)PTR_FUN_00495de4)(&stack0xffafffd0,&stack0xffaffbd0);
          iVar8 = iVar7;
        }
        if (iVar8 < 1) break;
        puVar6 = &stack0xffb003d0;
        unaff_s3 = 1;
        do {
          iVar4 = (*(code *)PTR_FUN_00495c40)(puVar6,0x400,iVar3);
          puVar6 = puVar6 + 0x400;
          if (iVar4 == 0) goto LAB_00413144;
          unaff_s3 = unaff_s3 + 1;
        } while (unaff_s3 != 0x1400);
        bVar1 = true;
        iVar4 = (*(code *)PTR_FUN_00495c40)(&stack0xffaffbd0,0x400,iVar3);
        if (iVar4 == 0) goto LAB_00413244;
      }
      goto LAB_00413144;
    }
LAB_00413244:
    if (!bVar1) {
      if (iVar8 < 1) {
        (*(code *)PTR_FUN_004959a8)(iVar3,0,2);
        (*(code *)PTR_FUN_00495a28)
                  (iVar3,PTR_s__random_004952f4 + -0x780,param_2,PTR_s__random_004952f4 + -0x768);
      }
      else {
        (*(code *)PTR_FUN_004959a8)(iVar3,iVar8,0);
        puVar2 = PTR_s__random_004952f4;
        (*(code *)PTR_FUN_00495a28)
                  (iVar3,PTR_s__random_004952f4 + -0x780,param_2,PTR_s__random_004952f4 + -0x76c);
        puVar6 = &stack0xffafffd0;
        if (0 < unaff_s3) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            (*(code *)PTR_FUN_004954e4)(puVar6,iVar3);
            puVar6 = puVar6 + 0x400;
          } while (unaff_s3 != iVar8);
        }
        (*(code *)PTR_FUN_00495a28)(iVar3,puVar2 + -0x780,param_2,PTR_s__random_004952f4 + -0x768);
      }
    }
LAB_004132ec:
    (*(code *)PTR_FUN_004957c8)(iVar3);
  }
  return;
}

// ---- FUN_0041336c @ 0041336c ----

undefined4 FUN_0041336c(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_818 [1024];
  undefined1 auStack_418 [1024];
  
  iVar2 = (*(code *)PTR_FUN_004957a0)();
  if (iVar2 != 0) {
    while( true ) {
      iVar3 = (*(code *)PTR_FUN_00495b6c)(iVar2);
      if (iVar3 == 0) break;
      iVar5 = iVar3 + 0xb;
      iVar4 = (*(code *)PTR_FUN_0049576c)(iVar5,DAT_004952ec + -0x6dd8);
      if (iVar4 != 0) {
        iVar4 = (*(code *)PTR_FUN_0049576c)(iVar5,PTR_s__random_004952f4 + -0x75c);
        if (iVar4 != 0) {
          if (*(char *)(iVar3 + 10) == '\b') {
            iVar3 = (*(code *)PTR_FUN_00495a84)(iVar5,0x2e);
            if (iVar3 != 0) {
              iVar3 = (*(code *)PTR_FUN_0049576c)(iVar3,PTR_s__random_004952f4 + -0x3b8);
              if (iVar3 == 0) {
                (*(code *)PTR_FUN_00495808)(auStack_418,0,0x400);
                (*(code *)PTR_FUN_004956fc)
                          (auStack_418,PTR_s__random_004952f4 + -0x758,param_1,iVar5);
                (*(code *)PTR_FUN_004955a4)(auStack_418,param_2);
              }
            }
          }
          else if (*(char *)(iVar3 + 10) == '\x04') {
            (*(code *)PTR_FUN_00495808)(auStack_818,0,0x400);
            (*(code *)PTR_FUN_00495de4)(auStack_818,param_1);
            iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_818);
            uVar1 = PTR_s__random_004952f4[0xe90];
            auStack_818[iVar3 + 1] = PTR_s__random_004952f4[0xe91];
            auStack_818[iVar3] = uVar1;
            (*(code *)PTR_FUN_00495a10)(auStack_818,iVar5);
            iVar3 = (*(code *)PTR_FUN_00495950)(auStack_818,PTR_s__random_004952f4 + -0x750);
            if (iVar3 == 0) {
              iVar3 = (*(code *)PTR_FUN_00495950)(auStack_818,PTR_s__random_004952f4 + -0x748);
              if (iVar3 == 0) {
                iVar3 = (*(code *)PTR_FUN_00495950)(auStack_818,PTR_s__random_004952f4 + -0x740);
                if (iVar3 == 0) {
                  iVar3 = (*(code *)PTR_FUN_00495950)(auStack_818,PTR_s__random_004952f4 + -0x738);
                  if (iVar3 == 0) {
                    iVar3 = (*(code *)PTR_FUN_00495950)(auStack_818,PTR_s__random_004952f4 + -0x730)
                    ;
                    if (iVar3 == 0) {
                      iVar3 = (*(code *)PTR_FUN_00495950)
                                        (auStack_818,PTR_s__random_004952f4 + -0x728);
                      if (iVar3 == 0) {
                        iVar3 = (*(code *)PTR_FUN_00495950)
                                          (auStack_818,PTR_s__random_004952f4 + -0x720);
                        if (iVar3 == 0) {
                          (*(code *)PTR_FUN_004956f0)(auStack_818,param_2);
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
    (*(code *)PTR_FUN_004954d0)(iVar2);
    return 1;
  }
  return 0;
}

// ---- FUN_00413694 @ 00413694 ----

void FUN_00413694(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x718);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x6b4);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x644);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x608);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x5cc);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x594);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x55c);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x520);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x4e8);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x4b8);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x488);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x458);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x428);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x3f8);
  (*(code *)PTR_FUN_004956f0)(PTR_s__random_004952f4 + 0xe90,param_1);
  puVar1 = PTR_s__random_004952f4;
  iVar2 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x3c8,0);
  if (iVar2 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495810)(puVar1 + -0x3c8,PTR_s__random_004952f4 + 0x1718);
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_00495a28)
                (iVar2,PTR_s__random_004952f4 + -0x3b4,PTR_s__random_004952f4 + -0x3a8,
                 PTR_s__random_004952f4 + -0x970,param_1,PTR_s__random_004952f4 + -0x768);
      (*(code *)PTR_FUN_004957c8)(iVar2);
    }
  }
  puVar1 = PTR_s__random_004952f4;
  iVar2 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x39c,0);
  if (iVar2 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495810)(puVar1 + -0x39c,PTR_s__random_004952f4 + 0x1718);
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_00495a28)
                (iVar2,PTR_s__random_004952f4 + -0x3b4,PTR_s__random_004952f4 + -0x3a8,
                 PTR_s__random_004952f4 + -0x970,param_1,PTR_s__random_004952f4 + -0x768);
      (*(code *)PTR_FUN_004957c8)(iVar2);
    }
  }
  puVar1 = PTR_s__random_004952f4;
  iVar2 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x388,0);
  if (iVar2 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495810)(puVar1 + -0x388,PTR_s__random_004952f4 + 0x1718);
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_00495a28)
                (iVar2,PTR_s__random_004952f4 + -0x3b4,PTR_s__random_004952f4 + -0x3a8,
                 PTR_s__random_004952f4 + -0x970,param_1,PTR_s__random_004952f4 + -0x768);
      (*(code *)PTR_FUN_004957c8)(iVar2);
      return;
    }
  }
  return;
}

// ---- FUN_00413a34 @ 00413a34 ----

undefined4 FUN_00413a34(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [52];
  undefined4 uStack_6c;
  
  iVar1 = (*(code *)PTR_FUN_00495650)(param_1,auStack_a0);
  uVar2 = 0;
  if (-1 < iVar1) {
    uVar2 = uStack_6c;
  }
  return uVar2;
}

// ---- FUN_00413a7c @ 00413a7c ----

undefined4 FUN_00413a7c(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_278 [300];
  undefined1 auStack_14c [300];
  
  iVar2 = (*(code *)PTR_FUN_004957a0)();
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    while( true ) {
      iVar3 = (*(code *)PTR_FUN_00495b6c)(iVar2);
      iVar7 = iVar3 + 0xb;
      if (iVar3 == 0) break;
      iVar4 = (*(code *)PTR_FUN_0049576c)(iVar7);
      if (iVar4 != 0) {
        iVar4 = (*(code *)PTR_FUN_0049576c)(iVar7,PTR_s__random_004952f4 + -0x75c);
        if (iVar4 != 0) {
          iVar4 = (*(code *)PTR_FUN_0049576c)(iVar7,PTR_s__random_004952f4 + -0x368);
          if (iVar4 != 0) {
            if (*(char *)(iVar3 + 10) == '\b') {
              (*(code *)PTR_FUN_00495808)(auStack_14c,0,300);
              (*(code *)PTR_FUN_00495de4)(auStack_14c,param_1);
              iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_14c);
              uVar1 = PTR_s__random_004952f4[0xe90];
              auStack_14c[iVar3 + 1] = PTR_s__random_004952f4[0xe91];
              auStack_14c[iVar3] = uVar1;
              (*(code *)PTR_FUN_00495a10)(auStack_14c,iVar7);
              uVar6 = (*(code *)PTR_FUN_00495754)(auStack_14c);
              if (param_2 <= uVar6) {
                (*(code *)PTR_FUN_00495bc4)(auStack_14c);
              }
            }
            else if (*(char *)(iVar3 + 10) == '\x04') {
              (*(code *)PTR_FUN_00495808)(auStack_278,0,300);
              (*(code *)PTR_FUN_00495de4)(auStack_278,param_1);
              iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_278);
              uVar1 = PTR_s__random_004952f4[0xe90];
              auStack_278[iVar3 + 1] = PTR_s__random_004952f4[0xe91];
              auStack_278[iVar3] = uVar1;
              (*(code *)PTR_FUN_00495a10)(auStack_278,iVar7);
              (*(code *)PTR_FUN_00495770)(auStack_278,param_2);
            }
          }
        }
      }
    }
    (*(code *)PTR_FUN_004954d0)(iVar2,DAT_004952ec + -0x6dd8);
    uVar5 = 1;
  }
  return uVar5;
}

// ---- FUN_00413cf8 @ 00413cf8 ----

undefined4 FUN_00413cf8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_828 [256];
  undefined1 auStack_728 [256];
  undefined1 auStack_628 [256];
  undefined1 auStack_528 [255];
  undefined1 auStack_429 [1025];
  
  iVar1 = (*(code *)PTR_FUN_00495810)
                    (PTR_s__random_004952f4 + -0x7c8,PTR_s__random_004952f4 + 0x2268);
  if (iVar1 == 0) {
LAB_00413eec:
    uVar3 = 0;
  }
  else {
    puVar5 = auStack_429 + 1;
LAB_00413d68:
    do {
      do {
        do {
          iVar2 = (*(code *)PTR_FUN_00495c40)(puVar5,0x400,iVar1);
          if (iVar2 == 0) {
            (*(code *)PTR_FUN_004957c8)(iVar1);
            goto LAB_00413eec;
          }
          iVar2 = (*(code *)PTR_FUN_0049552c)(puVar5);
          auStack_429[iVar2] = 0;
          iVar2 = (*(code *)PTR_FUN_00495874)
                            (puVar5,PTR_s__random_004952f4 + -0x360,auStack_828,auStack_728,
                             auStack_628,auStack_528);
        } while (iVar2 != 4);
        uVar3 = (*(code *)PTR_FUN_0049552c)(auStack_528);
        iVar2 = (*(code *)PTR_FUN_00495c80)(auStack_528,uVar3,PTR_s__random_004952f4 + -0x344,2);
      } while (iVar2 == 0);
      uVar4 = (*(code *)PTR_FUN_0049552c)(param_2);
      if (uVar4 < 3) {
        uVar3 = (*(code *)PTR_FUN_0049552c)(auStack_828);
        iVar2 = (*(code *)PTR_FUN_00495c80)(auStack_828,uVar3,PTR_s__random_004952f4 + -0x340,5);
        if (iVar2 == 0) goto LAB_00413e7c;
        uVar3 = (*(code *)PTR_FUN_0049552c)(auStack_828);
        iVar2 = (*(code *)PTR_FUN_00495c80)(auStack_828,uVar3,PTR_s__random_004952f4 + -0x338,3);
        if (iVar2 == 0) goto LAB_00413e7c;
        uVar3 = (*(code *)PTR_FUN_0049552c)(auStack_728);
      }
      else {
LAB_00413e7c:
        iVar2 = (*(code *)PTR_FUN_0049576c)(param_2,auStack_628);
        if (iVar2 != 0) goto LAB_00413d68;
        uVar3 = (*(code *)PTR_FUN_0049552c)(auStack_728);
      }
      param_3 = param_3 + -1;
      (*(code *)PTR_FUN_00495c24)(param_1,auStack_728,uVar3);
      uVar3 = 1;
    } while (param_3 != 0);
  }
  return uVar3;
}

// ---- FUN_00413f6c @ 00413f6c ----

void FUN_00413f6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStackX_0;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  undefined4 in_stack_00004c08;
  
  uStackX_0 = param_1;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  iVar1 = (*(code *)PTR_FUN_00495810)(in_stack_00004c08,PTR_s__random_004952f4 + -0x334);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495638)(&uStackX_0,0x4c08,1,iVar1);
    if (iVar2 == 1) {
      (*(code *)PTR_FUN_004957c8)(iVar1);
      return;
    }
  }
  return;
}

// ---- FUN_00414014 @ 00414014 ----

void FUN_00414014(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_00495810)(param_1,PTR_s__random_004952f4 + -0x330);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495844)(param_2,0x4c08,1,iVar1);
    if (iVar2 == 1) {
      (*(code *)PTR_FUN_004957c8)(iVar1);
      return;
    }
  }
  return;
}

// ---- FUN_004140b0 @ 004140b0 ----

undefined4 FUN_004140b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = (*(code *)PTR_FUN_00495bc8)(0x1000);
  iVar2 = (*(code *)PTR_FUN_00495810)(param_1,PTR_s__random_004952f4 + -0x330);
  if (iVar2 != 0) {
    iVar3 = (*(code *)PTR_FUN_00495810)(param_2,PTR_s__random_004952f4 + -0x334);
    iVar4 = iVar3;
    while (iVar4 != 0) {
      iVar4 = (*(code *)PTR_FUN_00495844)(uVar1,1,0x1000,iVar2);
      if (iVar4 < 1) {
        (*(code *)PTR_FUN_0049545c)(uVar1,iVar4,1,iVar3);
        (*(code *)PTR_FUN_004957c8)(iVar2);
        (*(code *)PTR_FUN_004957c8)(iVar3);
        return 1;
      }
      iVar4 = (*(code *)PTR_FUN_00495638)();
    }
  }
  return 0;
}

// ---- FUN_00414200 @ 00414200 ----

void FUN_00414200(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 local_40 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar7 = PTR_s__random_004952f4;
  iVar4 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x32c,0);
  puVar6 = PTR_s__random_004952f4;
  puVar7 = puVar7 + -0x32c;
  if (iVar4 != 0) {
    puVar7 = PTR_s__random_004952f4 + -0x324;
  }
  iVar4 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x318,2);
  puVar3 = PTR_s__random_004952f4;
  puVar6 = puVar6 + -0x318;
  if (iVar4 != 0) {
    iVar4 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x30c,2);
    puVar6 = puVar3 + -0x30c;
    if (iVar4 != 0) {
      return;
    }
  }
  local_40[0] = 0;
  local_40[1] = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  uVar5 = (*(code *)PTR_FUN_0049552c)(puVar6);
  (*(code *)PTR_FUN_00495c24)(local_40,puVar6,uVar5);
  iVar4 = (*(code *)PTR_FUN_0049552c)(puVar6);
  *(undefined4 *)((int)local_40 + iVar4) = *(undefined4 *)(PTR_s__random_004952f4 + -0x2e4);
  uVar1 = PTR_s__random_004952f4[-0x2dc];
  uVar2 = PTR_s__random_004952f4[-0x2db];
  *(undefined4 *)((int)local_40 + iVar4 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + -0x2e0);
  *(undefined1 *)((int)&local_38 + iVar4) = uVar1;
  *(undefined1 *)((int)&local_38 + iVar4 + 1) = uVar2;
  iVar4 = (*(code *)PTR_FUN_00495628)(local_40,0);
  if (iVar4 == 0) {
    iVar4 = (*(code *)PTR_FUN_00495628)(local_40,2);
    if (iVar4 != 0) {
      return;
    }
    iVar4 = (*(code *)PTR_FUN_00495810)(local_40,PTR_s__random_004952f4 + 0x1718);
  }
  else {
    iVar4 = (*(code *)PTR_FUN_00495810)(local_40,PTR_s__random_004952f4 + 0x1718);
  }
  if (iVar4 != 0) {
    (*(code *)PTR_FUN_00495a28)
              (iVar4,PTR_s__random_004952f4 + -0x300,PTR_s__random_004952f4 + -0x2f4,puVar7,
               PTR_s__random_004952f4 + -0x970,param_1,PTR_s__random_004952f4 + -0x76c);
    (*(code *)PTR_FUN_004957c8)(iVar4);
  }
  puVar6 = PTR_DAT_004959b4;
  (*(code *)PTR_FUN_00495ae4)(local_40,*(undefined4 *)PTR_DAT_004959b4);
  puVar7 = PTR_s__random_004952f4;
  (*(code *)PTR_FUN_00495ddc)(local_40,PTR_s__random_004952f4 + -0x2f0);
  (*(code *)PTR_FUN_00495ae4)(puVar7 + -0x2f0,*(undefined4 *)puVar6);
  return;
}

// ---- FUN_00414484 @ 00414484 ----

void FUN_00414484(undefined4 param_1)

{
  int iVar1;
  
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x2d8);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x29c);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x264);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x234);
  iVar1 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0x204,0);
  if (iVar1 != 0) {
    return;
  }
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -500);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x1d0);
  (*(code *)PTR_FUN_00495ddc)(param_1,PTR_s__random_004952f4 + -0x1ac);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x194);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x168);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x138);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x104);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0xd4);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x94);
  (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + -0x60);
  return;
}

// ---- FUN_00414658 @ 00414658 ----

bool FUN_00414658(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];
  
  iVar1 = (*(code *)PTR_FUN_00495970)
                    (param_1,param_2,PTR_s__random_004952f4 + -0x4c,PTR_s__random_004952f4 + -0x44,
                     auStack_10);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_00495808)(DAT_00495858,0,0x100);
    uVar2 = (*(code *)PTR_FUN_0049552c)(iVar1);
    (*(code *)PTR_FUN_00495c24)(DAT_00495858,iVar1,uVar2);
  }
  return iVar1 != 0;
}

// ---- FUN_00414704 @ 00414704 ----

bool FUN_00414704(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_10 [8];
  
  puVar2 = (undefined1 *)
           (*(code *)PTR_FUN_00495970)
                     (param_1,param_2,PTR_s__random_004952f4 + -0x38,PTR_s__random_004952f4 + -0x30,
                      auStack_10);
  puVar1 = PTR_FUN_00495bbc;
  if (puVar2 != (undefined1 *)0x0) {
    PTR_DAT_004952e8[0x2e34] = *puVar2;
    (*(code *)puVar1)(1);
  }
  return puVar2 != (undefined1 *)0x0;
}

// ---- FUN_00414778 @ 00414778 ----

undefined4 FUN_00414778(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined1 auStack_20 [8];
  
  iVar4 = (*(code *)PTR_FUN_00495970)
                    (param_1,param_2,PTR_s__random_004952f4 + -0x28,PTR_s__random_004952f4 + -0x20,
                     auStack_20);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = (*(code *)PTR_FUN_004959d0)(iVar4);
  if ((0 < iVar5) &&
     (iVar5 = (*(code *)PTR_FUN_004959d0)(iVar4), puVar2 = PTR_DAT_004952e8, iVar5 < 0x12)) {
    puVar9 = PTR_DAT_004952e8 + 0x2e18;
    (*(code *)PTR_FUN_00495808)(puVar9,0,0x12);
    iVar5 = 0;
    while( true ) {
      iVar6 = (*(code *)PTR_FUN_004959d0)(iVar4);
      bVar1 = iVar6 <= iVar5;
      puVar8 = (undefined1 *)(iVar4 + iVar5);
      iVar5 = iVar5 + 1;
      if (bVar1) break;
      *puVar9 = *puVar8;
      puVar9 = puVar9 + 1;
    }
    iVar4 = (*(code *)PTR_FUN_00495d78)();
    puVar3 = PTR_DAT_004952e8;
    puVar10 = PTR_DAT_004952e8;
    if (iVar4 == (iVar4 / 0x32) * 0x32) {
      uVar7 = (*(code *)PTR_FUN_004959d0)(PTR_DAT_004952e8 + 0x2e04);
      puVar10 = PTR_DAT_004952e8;
      (*(code *)PTR_FUN_004959f4)(PTR_DAT_004952e8 + 0x7014,puVar3 + 0x2e04,uVar7);
    }
    uVar7 = (*(code *)PTR_FUN_004959d0)(puVar2 + 0x2e18);
    (*(code *)PTR_FUN_004959f4)(puVar10 + 0x7014,puVar2 + 0x2e18,uVar7);
    return 1;
  }
  return 1;
}

// ---- FUN_00414ef4 @ 00414ef4 ----

void FUN_00414ef4(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined4 uVar9;
  
  puVar8 = PTR_PTR_0049577c;
  iVar4 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + -0xb78,2);
  (*(code *)PTR_FUN_00495cd8)(*(undefined4 *)puVar8);
  puVar3 = DAT_00495474;
  (*(code *)PTR_FUN_00495808)(DAT_00495474,0,100);
  uVar9 = *(undefined4 *)puVar8;
  uVar5 = (*(code *)PTR_FUN_004959d0)(uVar9);
  (*(code *)PTR_FUN_00495c24)(puVar3,uVar9,uVar5);
  iVar6 = (*(code *)PTR_FUN_004959d0)(*(undefined4 *)puVar8);
  puVar7 = (undefined4 *)(puVar3 + iVar6);
  puVar8 = PTR_s__random_004952f4 + -0xb6c;
  uVar1 = PTR_s__random_004952f4[-0xb68];
  uVar2 = PTR_s__random_004952f4[-0xb67];
  *puVar7 = *(undefined4 *)(PTR_s__random_004952f4 + -0xb6c);
  *(undefined1 *)((int)puVar7 + 5) = uVar2;
  *(undefined1 *)(puVar7 + 1) = uVar1;
  if (param_3 == 0) {
    if ((param_2 != 1) && (iVar4 != 0)) {
      puVar8 = puVar3;
    }
    iVar4 = (*(code *)PTR_FUN_00495810)(puVar8,PTR_s__random_004952f4 + 0x1718);
  }
  else {
    if ((param_2 != 1) && (iVar4 != 0)) {
      puVar8 = puVar3;
    }
    iVar4 = (*(code *)PTR_FUN_00495810)(puVar8,PTR_s__random_004952f4 + -0x744);
  }
  if (iVar4 == 0) {
    return;
  }
  (*(code *)PTR_FUN_00495a28)
            (iVar4,PTR_s__random_004952f4 + -0x3b0,param_1,PTR_s__random_004952f4 + -0x908);
  (*(code *)PTR_FUN_004957c8)(iVar4);
  return;
}

// ---- FUN_00415100 @ 00415100 ----

int FUN_00415100(int param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStackX_c;
  undefined4 *puStack_28;
  int iStack_24;
  
  iVar2 = (int)*param_3;
  puStack_28 = &uStackX_c;
  iStack_24 = 0;
  if (iVar2 != 0) {
    iVar1 = 0;
    uStackX_c = param_4;
    do {
      if (iVar1 == 0x25) {
        if (iVar2 == 100) {
          (*(code *)PTR_FUN_00495804)(param_1,param_2,&iStack_24,*puStack_28);
          iVar1 = (int)*param_3;
          puStack_28 = puStack_28 + 1;
        }
        else {
          iVar1 = iVar2;
          if (iVar2 == 0x73) {
            (*(code *)PTR_FUN_00495550)();
            iVar1 = (int)*param_3;
            puStack_28 = puStack_28 + 1;
          }
        }
      }
      else {
        iVar1 = iVar2;
        if (iVar2 != 0x25) {
          iVar2 = (*(code *)PTR_FUN_004954f4)(param_1,param_2,&iStack_24,iVar2);
          if (iVar2 < 0) {
            return -1;
          }
          iVar1 = (int)*param_3;
        }
      }
      param_3 = param_3 + 1;
      iVar2 = (int)*param_3;
    } while (iVar2 != 0);
  }
  *(undefined1 *)(iStack_24 + param_1) = 0;
  return iStack_24;
}

// ---- FUN_0041525c @ 0041525c ----

void FUN_0041525c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 uStackX_4;
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  puVar1 = PTR_DAT_004952e8;
  uStackX_4 = param_2;
  uStackX_8 = param_3;
  uStackX_c = param_4;
  (*(code *)PTR_FUN_00495d7c)(PTR_DAT_004952e8 + 0x6fac,param_1,&uStackX_4);
  (*(code *)PTR_FUN_00495bd0)(puVar1 + 0x6fac);
  return;
}

// ---- FUN_004152d0 @ 004152d0 ----

void FUN_004152d0(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_d0;
  undefined4 local_ce [20];
  undefined1 auStack_7e [4];
  undefined4 local_7a;
  undefined4 local_76;
  undefined1 local_72;
  
  puVar4 = PTR_s__random_004952f4;
  iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x10,0);
  if (iVar8 == 0) {
    iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0xc0,2);
    puVar5 = PTR_s__random_004952f4;
    if (iVar8 == 0) {
      (*(code *)PTR_FUN_00495bb4)(3);
      (*(code *)PTR_FUN_00495770)(puVar4 + 0x10,20000);
    }
    else {
      (*(code *)PTR_FUN_00495bd0)(PTR_s__random_004952f4 + 0x1c);
      (*(code *)PTR_FUN_00495bb4)(3);
      (*(code *)PTR_FUN_00495770)(puVar4 + 0x10,20000);
      iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x3c,0);
      puVar6 = PTR_s__random_004952f4;
      if (iVar8 == 0) {
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x4c,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0x4c,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x60,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0x60,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x74,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0x74,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x8c,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0x8c,*(undefined4 *)PTR_DAT_004959b4);
        }
      }
      else {
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0xa8,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0xa8,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0xb8,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0xb8,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 200,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 200,*(undefined4 *)PTR_DAT_004959b4);
        }
        puVar6 = PTR_s__random_004952f4;
        iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0xdc,0);
        if (iVar8 != 0) {
          (*(code *)PTR_FUN_00495494)(puVar6 + 0xdc,*(undefined4 *)PTR_DAT_004959b4);
        }
      }
      (*(code *)PTR_FUN_00495bd0)(puVar5 + 0x1c);
    }
  }
  puVar5 = PTR_s__random_004952f4;
  (*(code *)PTR_FUN_004958ec)(PTR_s__random_004952f4 + 0xf0);
  puVar6 = PTR_s__random_004952f4;
  (*(code *)PTR_FUN_004958ec)(PTR_s__random_004952f4 + 0x100);
  (*(code *)PTR_FUN_00495808)(auStack_7e,0,0x50);
  uVar9 = *(uint *)(puVar5 + 0xf0);
  uVar2 = puVar5[0xfc];
  local_7a = *(undefined4 *)(puVar5 + 0xf4);
  local_76 = *(undefined4 *)(puVar5 + 0xf8);
  uVar12 = (uint)auStack_7e & 3;
  puVar3 = (uint *)(auStack_7e + -uVar12);
  *puVar3 = *puVar3 & -1 << (4 - uVar12) * 8 | uVar9 >> uVar12 * 8;
  local_72 = uVar2;
  puVar1 = auStack_7e + 3;
  uVar12 = (uint)puVar1 & 3;
  *(uint *)(puVar1 + -uVar12) =
       *(uint *)(puVar1 + -uVar12) & 0xffffffffU >> (uVar12 + 1) * 8 | uVar9 << (3 - uVar12) * 8;
  (*(code *)PTR_FUN_00495808)(local_ce,0,0x50);
  local_ce[3] = *(undefined4 *)(puVar6 + 0x10c);
  local_ce[0] = *(undefined4 *)(puVar6 + 0x100);
  local_ce[1] = *(undefined4 *)(puVar6 + 0x104);
  local_ce[2] = *(undefined4 *)(puVar6 + 0x108);
  iVar8 = (*(code *)PTR_FUN_00495b84)();
  if ((iVar8 == 0) && (iVar8 = (*(code *)PTR_FUN_00495ddc)(param_1,auStack_7e), iVar8 == 1)) {
    (*(code *)PTR_FUN_00495ae4)(auStack_7e,*(undefined4 *)PTR_DAT_004959b4);
  }
  else {
    iVar8 = (*(code *)PTR_FUN_00495b84)();
    if ((iVar8 != 0) || (iVar8 = (*(code *)PTR_FUN_00495ddc)(param_1,local_ce), iVar8 != 1)) {
      puVar5 = PTR_s__random_004952f4;
      iVar8 = DAT_004952ec;
      iVar14 = 8;
      do {
        local_100 = 0;
        local_fc = 0;
        local_f8 = 0;
        local_f4 = 0;
        local_f0 = 0;
        local_ec = 0;
        local_e8 = 0;
        local_e4 = 0;
        local_e0 = 0;
        local_dc = 0;
        local_d8 = 0;
        local_d4 = 0;
        local_d0 = 0;
        iVar10 = (*(code *)PTR_FUN_00495960)(&local_100,iVar8 + -0x6a08,iVar14);
        iVar11 = (*(code *)PTR_FUN_00495950)(&local_100,puVar4 + 0x10);
        puVar6 = PTR_s__random_004952f4;
        if (iVar11 != 0) {
          iVar11 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0xb8,0);
          puVar7 = PTR_s__random_004952f4;
          if (iVar11 == 0) {
            local_f8 = *(undefined4 *)(puVar6 + 0xc0);
            local_100 = *(undefined4 *)(puVar6 + 0xb8);
            local_fc = *(undefined4 *)(puVar6 + 0xbc);
            local_f4 = 0;
            local_f0 = 0;
            local_ec = 0;
            local_e8 = 0;
            local_e4 = 0;
            local_e0 = 0;
            local_dc = 0;
            local_d8 = 0;
            local_d4 = 0;
            local_d0 = 0;
            iVar11 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x60,0);
          }
          else {
            iVar11 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x60,0);
          }
          if (iVar11 == 0) {
            local_100 = *(undefined4 *)(puVar7 + 0x60);
            local_fc = *(undefined4 *)(puVar5 + 100);
            local_f8 = *(undefined4 *)(puVar5 + 0x68);
            local_f4 = *(undefined4 *)(puVar5 + 0x6c);
            local_f0 = (uint)*(ushort *)(puVar5 + 0x70) << 0x10;
            local_ec = 0;
            local_e8 = 0;
            local_e4 = 0;
            local_e0 = 0;
            local_dc = 0;
            local_d8 = 0;
            local_d4 = 0;
            local_d0 = 0;
          }
        }
        if ((iVar10 == 1) && (uVar12 = (*(code *)PTR_FUN_0049552c)(&local_100), 1 < uVar12)) {
          (*(code *)PTR_FUN_00495808)(auStack_7e,0,0x50);
          uVar13 = (*(code *)PTR_FUN_0049552c)(&local_100);
          (*(code *)PTR_FUN_00495c24)(auStack_7e,&local_100,uVar13);
          iVar10 = (*(code *)PTR_FUN_0049552c)(&local_100);
          *(undefined4 *)(auStack_7e + iVar10) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf4);
          uVar2 = PTR_s__random_004952f4[0xfc];
          *(undefined4 *)((int)&local_7a + iVar10) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf8);
          *(undefined1 *)((int)&local_76 + iVar10) = uVar2;
          (*(code *)PTR_FUN_00495808)(local_ce,0,0x50);
          uVar13 = (*(code *)PTR_FUN_0049552c)(&local_100);
          (*(code *)PTR_FUN_00495c24)(local_ce,&local_100,uVar13);
          iVar10 = (*(code *)PTR_FUN_0049552c)(&local_100);
          *(undefined4 *)((int)local_ce + iVar10) = *(undefined4 *)(PTR_s__random_004952f4 + 0x104);
          *(undefined4 *)((int)local_ce + iVar10 + 4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0x108);
          *(undefined4 *)((int)local_ce + iVar10 + 8) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0x10c);
          (*(code *)PTR_FUN_004958ec)(auStack_7e);
          (*(code *)PTR_FUN_004958ec)(local_ce);
          iVar10 = (*(code *)PTR_FUN_00495ddc)(param_1,local_ce);
          if (iVar10 == 1) break;
        }
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
    (*(code *)PTR_FUN_00495ae4)(local_ce,*(undefined4 *)PTR_DAT_004959b4);
    iVar8 = (*(code *)PTR_FUN_00495a94)(local_ce,auStack_7e);
    if (iVar8 == -1) {
      (*(code *)PTR_FUN_00495c14)(PTR_s__random_004952f4 + -0x82c,local_ce,auStack_7e);
    }
  }
  (*(code *)PTR_FUN_004958b4)(auStack_7e);
  (*(code *)PTR_FUN_0049554c)(auStack_7e);
  iVar8 = (*(code *)PTR_FUN_00495628)(puVar4 + 0x10,0);
  if (iVar8 != 0) {
    (*(code *)PTR_FUN_00495b78)(auStack_7e);
  }
  iVar8 = (*(code *)PTR_FUN_00495628)(PTR_s__random_004952f4 + 0x10,0);
  if (iVar8 != 0) {
    (*(code *)PTR_FUN_004958e4)(auStack_7e);
  }
  return;
}

// ---- FUN_00415ba8 @ 00415ba8 ----

undefined4 FUN_00415ba8(undefined4 param_1)

{
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_004959a8)(param_1,0,2);
  uVar1 = (*(code *)PTR_FUN_004957e8)(param_1);
  (*(code *)PTR_FUN_004959a8)(param_1,0,0);
  return uVar1;
}

// ---- FUN_00415c2c @ 00415c2c ----

undefined4 FUN_00415c2c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_50 [4];
  undefined1 local_40 [40];
  
  puVar8 = (undefined4 *)(PTR_s__random_004952f4 + 0x664);
  puVar9 = local_50;
  do {
    uVar1 = *puVar8;
    uVar5 = puVar8[1];
    uVar6 = puVar8[2];
    uVar7 = puVar8[3];
    puVar8 = puVar8 + 4;
    *puVar9 = uVar1;
    puVar9[1] = uVar5;
    puVar9[2] = uVar6;
    puVar9[3] = uVar7;
    puVar9 = puVar9 + 4;
  } while (puVar8 != (undefined4 *)(PTR_s__random_004952f4 + 0x694));
  *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
  (*(code *)PTR_FUN_004956b0)(local_50,0x31);
  iVar2 = (*(code *)PTR_FUN_00495810)(param_1,PTR_s__random_004952f4 + -0x330);
  if (iVar2 != 0) {
    iVar3 = (*(code *)PTR_FUN_00495a08)(iVar2);
    iVar4 = (*(code *)PTR_FUN_00495bc8)(iVar3);
    (*(code *)PTR_FUN_00495844)(iVar4,iVar3,1,iVar2);
    puVar8 = (undefined4 *)(iVar4 + iVar3) + -0x18;
    puVar9 = DAT_00495afc;
    do {
      uVar1 = puVar8[1];
      *puVar9 = *puVar8;
      uVar5 = puVar8[2];
      puVar9[1] = uVar1;
      uVar1 = puVar8[3];
      puVar9[2] = uVar5;
      puVar8 = puVar8 + 4;
      puVar9[3] = uVar1;
      puVar9 = puVar9 + 4;
    } while (puVar8 != (undefined4 *)(iVar4 + iVar3));
    iVar10 = DAT_00495300 + -0x5be8;
    (*(code *)PTR_FUN_004959f0)(iVar4,iVar3 + -0x60,iVar10);
    uVar1 = (*(code *)PTR_FUN_00495644)(local_50,iVar10,DAT_00495afc);
    (*(code *)PTR_FUN_004957c8)(iVar2);
    (*(code *)PTR_FUN_0049545c)(iVar4);
    return uVar1;
  }
  return 0xffffffff;
}

// ---- FUN_00415e44 @ 00415e44 ----

undefined4 FUN_00415e44(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined **ppuVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined **ppuVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined *local_4da8 [4862];
  undefined4 *local_1b0;
  undefined1 auStack_1a0 [4];
  undefined1 auStack_19c [50];
  undefined1 auStack_16a [64];
  undefined4 auStack_12a [3];
  undefined1 auStack_11e [52];
  undefined4 auStack_ea [16];
  undefined1 auStack_aa [130];
  
  (*(code *)PTR_FUN_00495808)(auStack_16a,0,0x40);
  (*(code *)PTR_FUN_00495808)(auStack_12a,0,0x40);
  puVar6 = PTR_PTR_0049577c;
  (*(code *)PTR_FUN_00495808)(auStack_ea,0,0x40);
  uVar14 = *(undefined4 *)puVar6;
  iVar4 = (*(code *)PTR_FUN_0049552c)(uVar14);
  puVar9 = DAT_00495c20;
  (*(code *)PTR_FUN_00495c24)(auStack_16a,uVar14,iVar4);
  uVar15 = *puVar9;
  uVar1 = PTR_s__random_004952f4[0x115];
  auStack_16a[iVar4] = PTR_s__random_004952f4[0x114];
  auStack_16a[iVar4 + 1] = uVar1;
  uVar14 = (*(code *)PTR_FUN_0049552c)(uVar15);
  (*(code *)PTR_FUN_00495c24)(auStack_16a + iVar4 + 2,uVar15,uVar14);
  local_4da8[0] = auStack_1a0;
  iVar4 = (*(code *)PTR_FUN_00495970)
                    (param_1,param_2,PTR_s__random_004952f4 + 0x118,PTR_s__random_004952f4 + 0x120);
  if (iVar4 != 0) {
    uVar5 = (*(code *)PTR_FUN_0049552c)(auStack_16a);
    if (5 < uVar5) {
      (*(code *)PTR_FUN_004958ec)(auStack_16a);
      (*(code *)PTR_FUN_00495808)(auStack_aa,0,0x80);
      (*(code *)PTR_FUN_00495604)(auStack_aa,iVar4);
      iVar4 = (*(code *)PTR_FUN_0049552c)(iVar4);
      uVar15 = *puVar9;
      uVar14 = (*(code *)PTR_FUN_0049552c)(uVar15);
      (*(code *)PTR_FUN_00495c24)(auStack_aa + iVar4,uVar15,uVar14);
      iVar4 = (*(code *)PTR_FUN_004958f4)(auStack_aa,auStack_16a);
      if (iVar4 == 1) {
        iVar4 = (*(code *)PTR_FUN_00495ba0)(auStack_16a);
        if (iVar4 == 1) {
          uVar15 = *(undefined4 *)puVar6;
          uVar14 = (*(code *)PTR_FUN_0049552c)(uVar15);
          (*(code *)PTR_FUN_00495c24)(auStack_12a,uVar15,uVar14);
          uVar15 = *(undefined4 *)puVar6;
          uVar14 = (*(code *)PTR_FUN_0049552c)(uVar15);
          (*(code *)PTR_FUN_00495c24)(auStack_ea,uVar15,uVar14);
          uVar14 = *(undefined4 *)puVar6;
          iVar4 = (*(code *)PTR_FUN_0049552c)(uVar14);
          *(undefined4 *)((int)auStack_12a + iVar4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0x128);
          *(undefined4 *)((int)auStack_12a + iVar4 + 4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 300);
          uVar1 = PTR_s__random_004952f4[0x135];
          uVar2 = PTR_s__random_004952f4[0x134];
          *(undefined4 *)((int)auStack_12a + iVar4 + 8) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0x130);
          auStack_11e[iVar4 + 1] = uVar1;
          auStack_11e[iVar4] = uVar2;
          iVar4 = (*(code *)PTR_FUN_0049552c)(uVar14);
          *(undefined4 *)((int)auStack_ea + iVar4) = *(undefined4 *)(PTR_s__random_004952f4 + 0x138)
          ;
          *(undefined4 *)((int)auStack_ea + iVar4 + 4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0x13c);
          puVar9 = (undefined4 *)(DAT_004952fc + 0x854);
          ppuVar3 = local_4da8;
          do {
            ppuVar13 = ppuVar3;
            puVar11 = puVar9;
            puVar6 = (undefined *)puVar11[1];
            puVar7 = (undefined *)puVar11[2];
            puVar8 = (undefined *)puVar11[3];
            puVar9 = puVar11 + 4;
            *ppuVar13 = (undefined *)*puVar11;
            ppuVar13[1] = puVar6;
            ppuVar13[2] = puVar7;
            ppuVar13[3] = puVar8;
            ppuVar3 = ppuVar13 + 4;
          } while (puVar9 != (undefined4 *)(DAT_004952fc + 0x5444));
          puVar6 = (undefined *)*puVar9;
          uVar12 = *(undefined4 *)(DAT_004952fc + 0x850);
          uVar10 = *(undefined4 *)(DAT_004952fc + 0x84c);
          uVar14 = *(undefined4 *)(DAT_004952fc + 0x844);
          uVar15 = *(undefined4 *)(DAT_004952fc + 0x848);
          ppuVar13[5] = (undefined *)puVar11[5];
          ppuVar13[4] = puVar6;
          local_1b0 = auStack_12a;
          (*(code *)PTR_FUN_00495d08)(uVar14,uVar15,uVar10,uVar12);
          puVar9 = (undefined4 *)(PTR_DAT_004952e8 + 0x7044);
          ppuVar3 = local_4da8;
          do {
            ppuVar13 = ppuVar3;
            puVar11 = puVar9;
            puVar6 = (undefined *)puVar11[1];
            puVar7 = (undefined *)puVar11[2];
            puVar8 = (undefined *)puVar11[3];
            puVar9 = puVar11 + 4;
            *ppuVar13 = (undefined *)*puVar11;
            ppuVar13[1] = puVar6;
            ppuVar13[2] = puVar7;
            ppuVar13[3] = puVar8;
            ppuVar3 = ppuVar13 + 4;
          } while (puVar9 != (undefined4 *)(PTR_DAT_004952e8 + 0xbc34));
          puVar6 = (undefined *)puVar11[5];
          uVar12 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7040);
          uVar14 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7034);
          uVar10 = *(undefined4 *)(PTR_DAT_004952e8 + 0x703c);
          uVar15 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7038);
          ppuVar13[4] = (undefined *)*puVar9;
          ppuVar13[5] = puVar6;
          local_1b0 = auStack_ea;
          (*(code *)PTR_FUN_00495d08)(uVar14,uVar15,uVar10,uVar12);
          (*(code *)PTR_FUN_00495ae4)(auStack_16a,param_3);
          (*(code *)PTR_FUN_0049555c)(PTR_DAT_004952e8 + 0x7014,auStack_19c,0x14);
          local_4da8[2] = *(undefined **)(PTR_DAT_004952e8 + 0x6aec);
          local_4da8[3] = PTR_s__random_004952f4 + 0x15c;
          local_4da8[0] = (undefined *)auStack_12a;
          local_4da8[1] = (undefined *)auStack_ea;
          (*(code *)PTR_FUN_00495c14)
                    (PTR_s__random_004952f4 + 0x144,auStack_16a,*DAT_00495c94,auStack_19c);
        }
      }
    }
  }
  return 1;
}

// ---- FUN_004179c0 @ 004179c0 ----

undefined4
FUN_004179c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined *puVar10;
  undefined4 auStack_2b0 [156];
  undefined1 uStack_40;
  undefined1 uStack_3f;
  
  if (param_5 == 0) {
    puVar10 = PTR_FUN_00495af0;
    (*(code *)PTR_FUN_00495af0)();
    uVar3 = (**(code **)(puVar10 + 0x7e168))(0,*(undefined4 *)(puVar10 + 0x7dc18),0x270);
    puVar8 = *(undefined4 **)(puVar10 + 0x7dc18);
    puVar9 = puVar8 + 0x9c;
    puVar1 = auStack_2b0;
    do {
      uVar2 = *puVar8;
      uVar4 = puVar8[1];
      uVar6 = puVar8[2];
      uVar7 = puVar8[3];
      puVar8 = puVar8 + 4;
      *puVar1 = uVar2;
      puVar1[1] = uVar4;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      puVar1 = puVar1 + 4;
    } while (puVar8 != puVar9);
    uStack_40 = (undefined1)((ushort)uVar3 >> 8);
    uStack_3f = (undefined1)uVar3;
    uVar2 = (**(code **)(puVar10 + 0x7dd20))(auStack_2b0,0x272,0,param_1,param_2);
    return uVar2;
  }
  if (*param_4 == 2) {
    iVar5 = *(int *)(PTR_DAT_004952e8 + 0x2e2c);
  }
  else {
    if (*param_4 != 10) goto LAB_00417a04;
    iVar5 = *(int *)(PTR_DAT_004952e8 + 0x2e30);
  }
  if (-1 < iVar5) {
    uVar2 = (*(code *)PTR_FUN_004958e0)(iVar5,param_1,param_2,param_3);
    return uVar2;
  }
LAB_00417a04:
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar1 = 0x7c;
  return 0xffffffff;
}

// ---- FUN_00417b70 @ 00417b70 ----

undefined4
FUN_00417b70(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint auStack_220 [2];
  undefined1 auStack_218 [504];
  
  uVar4 = (*(code *)PTR_FUN_0049552c)(param_6);
  iVar5 = (*(code *)PTR_FUN_00495ce0)
                    (auStack_220,0x200,PTR_s__random_004952f4 + 0x248,param_5,uVar4);
  if ((((-1 < iVar5) && (iVar5 < 0x201)) &&
      (iVar7 = (*(code *)PTR_FUN_0049552c)(param_6), -1 < iVar7)) && (iVar5 + iVar7 < 0x201)) {
    (*(code *)PTR_FUN_00495c24)((int)auStack_220 + iVar5,param_6,iVar7);
    iVar7 = (*(code *)PTR_FUN_0049552c)(param_6);
    iVar5 = iVar5 + iVar7;
    iVar7 = (*(code *)PTR_FUN_00495ce0)
                      ((int)auStack_220 + iVar5,0x200 - iVar5,PTR_s__random_004952f4 + 600,param_4);
    iVar5 = iVar5 + iVar7;
    if (((-1 < iVar7) && (iVar5 < 0x201)) &&
       ((uVar8 = param_4 + iVar5, -1 < param_4 && ((int)uVar8 < 0x201)))) {
      (*(code *)PTR_FUN_00495c24)((int)auStack_220 + iVar5,param_3,param_4);
      if (*(int *)(PTR_DAT_004952e8 + 0x6af0) != 0) {
        if (0x200 < uVar8 + 9) goto LAB_00417c04;
        uVar2 = (uint)(PTR_DAT_004952e8 + 0x7028) & 3;
        uVar3 = (uint)(PTR_DAT_004952e8 + 0x702b) & 3;
        uVar4 = *(undefined4 *)(PTR_DAT_004952e8 + 0x702c);
        *(uint *)((int)auStack_220 + uVar8) =
             (*(int *)(PTR_DAT_004952e8 + 0x7028 + -uVar2) << uVar2 * 8 |
             param_3 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar3 + 1) * 8 |
             *(uint *)(PTR_DAT_004952e8 + 0x702b + -uVar3) >> (3 - uVar3) * 8;
        uVar1 = PTR_DAT_004952e8[0x7030];
        *(undefined4 *)((int)auStack_220 + uVar8 + 4) = uVar4;
        auStack_218[uVar8] = uVar1;
        uVar8 = uVar8 + 9;
      }
      iVar5 = (*(code *)PTR_FUN_00495ce0)
                        ((int)auStack_220 + uVar8,0x200 - uVar8,PTR_s__random_004952f4 + 0x260);
      if ((-1 < iVar5) && ((int)(uVar8 + iVar5) < 0x201)) {
        uVar4 = (*(code *)PTR_FUN_004957c0)(auStack_220,uVar8 + iVar5,0,param_1,param_2);
        return uVar4;
      }
    }
  }
LAB_00417c04:
  puVar6 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar6 = 0x1c;
  return 0xffffffff;
}

// ---- FUN_00418370 @ 00418370 ----

undefined4
FUN_00418370(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,undefined4 *param_5,
            uint param_6,int param_7)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  uint auStack_228 [2];
  undefined4 auStack_220 [3];
  undefined4 auStack_214 [5];
  undefined1 auStack_200 [472];
  
  uVar9 = 0x200;
  iVar4 = (*(code *)PTR_FUN_00495ce0)(auStack_228,0x200,PTR_s__random_004952f4 + 0x298);
  if (((-1 < iVar4) && (iVar4 < 0x201)) && (iVar4 < 0x1ed)) {
    uVar2 = (uint)(PTR_DAT_004952e8 + 0x7014) & 3;
    uVar3 = (uint)(PTR_DAT_004952e8 + 0x7017) & 3;
    uVar10 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7018);
    *(uint *)((int)auStack_228 + iVar4) =
         (*(int *)(PTR_DAT_004952e8 + 0x7014 + -uVar2) << uVar2 * 8 |
         uVar9 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar3 + 1) * 8 |
         *(uint *)(PTR_DAT_004952e8 + 0x7017 + -uVar3) >> (3 - uVar3) * 8;
    uVar8 = *(undefined4 *)(PTR_DAT_004952e8 + 0x701c);
    uVar11 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7020);
    *(undefined4 *)((int)auStack_228 + iVar4 + 4) = uVar10;
    uVar10 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7024);
    *(undefined4 *)((int)auStack_220 + iVar4) = uVar8;
    *(undefined4 *)((int)auStack_220 + iVar4 + 4) = uVar11;
    *(undefined4 *)((int)auStack_220 + iVar4 + 8) = uVar10;
    iVar4 = iVar4 + 0x14;
    iVar6 = (*(code *)PTR_FUN_00495ce0)
                      ((int)auStack_228 + iVar4,0x200 - iVar4,PTR_s__random_004952f4 + 0x1ac);
    iVar4 = iVar4 + iVar6;
    if (((-1 < iVar6) && (iVar4 < 0x201)) && (iVar4 < 0x1ed)) {
      uVar8 = param_5[1];
      *(undefined4 *)((int)auStack_228 + iVar4) = *param_5;
      uVar10 = param_5[2];
      uVar11 = param_5[3];
      *(undefined4 *)((int)auStack_214 + iVar4 + -0x10) = uVar8;
      uVar8 = param_5[4];
      *(undefined4 *)((int)auStack_214 + iVar4 + -0xc) = uVar10;
      *(undefined4 *)((int)auStack_214 + iVar4 + -8) = uVar11;
      *(undefined4 *)((int)auStack_214 + iVar4 + -4) = uVar8;
      iVar4 = iVar4 + 0x14;
      if (0 < (int)param_6) {
        if ((param_6 & 1) == 0) {
          puVar12 = (undefined *)(DAT_004952ec + -0x6a08);
        }
        else {
          puVar12 = PTR_s__random_004952f4 + 0x2a8;
        }
        if ((param_6 & 2) == 0) {
          puVar7 = (undefined *)(DAT_004952ec + -0x6a08);
        }
        else {
          puVar7 = PTR_s__random_004952f4 + 0x2b0;
        }
        iVar6 = (*(code *)PTR_FUN_00495ce0)
                          ((int)auStack_228 + iVar4,0x200 - iVar4,PTR_s__random_004952f4 + 0x2b8,
                           puVar12,puVar7);
        iVar4 = iVar4 + iVar6;
        if ((iVar6 < 0) || (0x200 < iVar4)) goto LAB_004183f4;
      }
      iVar6 = (*(code *)PTR_FUN_00495ce0)
                        ((int)auStack_228 + iVar4,0x200 - iVar4,PTR_s__random_004952f4 + 0x2c8,
                         param_4);
      iVar4 = iVar4 + iVar6;
      if ((-1 < iVar6) &&
         (((iVar4 < 0x201 && (uVar9 = param_4 + iVar4, -1 < param_4)) && ((int)uVar9 < 0x201)))) {
        (*(code *)PTR_FUN_00495c24)((int)auStack_228 + iVar4,param_3,param_4);
        if (*(int *)(PTR_DAT_004952e8 + 0x6af0) != 0) {
          if (0x200 < uVar9 + 9) goto LAB_004183f4;
          uVar2 = (uint)(PTR_DAT_004952e8 + 0x7028) & 3;
          uVar3 = (uint)(PTR_DAT_004952e8 + 0x702b) & 3;
          uVar8 = *(undefined4 *)(PTR_DAT_004952e8 + 0x702c);
          *(uint *)((int)auStack_228 + uVar9) =
               (*(int *)(PTR_DAT_004952e8 + 0x7028 + -uVar2) << uVar2 * 8 |
               param_3 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar3 + 1) * 8 |
               *(uint *)(PTR_DAT_004952e8 + 0x702b + -uVar3) >> (3 - uVar3) * 8;
          uVar1 = PTR_DAT_004952e8[0x7030];
          *(undefined4 *)((int)auStack_228 + uVar9 + 4) = uVar8;
          *(undefined1 *)((int)auStack_220 + uVar9) = uVar1;
          uVar9 = uVar9 + 9;
        }
        iVar4 = (*(code *)PTR_FUN_00495ce0)
                          ((int)auStack_228 + uVar9,0x200 - uVar9,PTR_s__random_004952f4 + 0x2e0);
        if ((-1 < iVar4) && ((int)(uVar9 + iVar4) < 0x201)) {
          uVar8 = (*(code *)PTR_FUN_004957c0)
                            (auStack_228,uVar9 + iVar4,(uint)(param_7 != 0) << 0xb,param_1,param_2);
          return uVar8;
        }
      }
    }
  }
LAB_004183f4:
  puVar5 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar5 = 0x1c;
  return 0xffffffff;
}

// ---- FUN_00418b64 @ 00418b64 ----

undefined4 FUN_00418b64(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint auStack_220 [5];
  uint auStack_20c [2];
  undefined1 auStack_204 [484];
  
  uVar7 = 0x200;
  iVar4 = (*(code *)PTR_FUN_00495ce0)(auStack_220,0x200,PTR_s__random_004952f4 + 0x298);
  if (((-1 < iVar4) && (iVar4 < 0x201)) && (iVar4 < 0x1ed)) {
    uVar2 = (uint)(PTR_DAT_004952e8 + 0x7014) & 3;
    uVar3 = (uint)(PTR_DAT_004952e8 + 0x7017) & 3;
    uVar8 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7018);
    *(uint *)((int)auStack_220 + iVar4) =
         (*(int *)(PTR_DAT_004952e8 + 0x7014 + -uVar2) << uVar2 * 8 |
         uVar7 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar3 + 1) * 8 |
         *(uint *)(PTR_DAT_004952e8 + 0x7017 + -uVar3) >> (3 - uVar3) * 8;
    uVar6 = *(undefined4 *)(PTR_DAT_004952e8 + 0x701c);
    uVar9 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7020);
    *(undefined4 *)((int)auStack_220 + iVar4 + 4) = uVar8;
    uVar8 = *(undefined4 *)(PTR_DAT_004952e8 + 0x7024);
    *(undefined4 *)((int)auStack_220 + iVar4 + 8) = uVar6;
    *(undefined4 *)((int)auStack_220 + iVar4 + 0xc) = uVar9;
    iVar10 = iVar4 + 0x14;
    *(undefined4 *)((int)auStack_220 + iVar4 + 0x10) = uVar8;
    iVar4 = (*(code *)PTR_FUN_00495ce0)
                      ((int)auStack_220 + iVar10,0x200 - iVar10,PTR_s__random_004952f4 + 0x2ec,
                       param_4);
    iVar10 = iVar10 + iVar4;
    if (((-1 < iVar4) && (iVar10 < 0x201)) &&
       ((uVar7 = param_4 + iVar10, -1 < param_4 && ((int)uVar7 < 0x201)))) {
      (*(code *)PTR_FUN_00495c24)((int)auStack_220 + iVar10,param_3,param_4);
      if (*(int *)(PTR_DAT_004952e8 + 0x6af0) != 0) {
        if (0x200 < uVar7 + 9) goto LAB_00418bdc;
        uVar2 = (uint)(PTR_DAT_004952e8 + 0x7028) & 3;
        uVar3 = (uint)(PTR_DAT_004952e8 + 0x702b) & 3;
        uVar6 = *(undefined4 *)(PTR_DAT_004952e8 + 0x702c);
        *(uint *)((int)auStack_220 + uVar7) =
             (*(int *)(PTR_DAT_004952e8 + 0x7028 + -uVar2) << uVar2 * 8 |
             param_3 & 0xffffffffU >> (4 - uVar2) * 8) & -1 << (uVar3 + 1) * 8 |
             *(uint *)(PTR_DAT_004952e8 + 0x702b + -uVar3) >> (3 - uVar3) * 8;
        uVar1 = PTR_DAT_004952e8[0x7030];
        *(undefined4 *)((int)auStack_20c + (uVar7 - 0x10)) = uVar6;
        auStack_204[uVar7 - 0x14] = uVar1;
        uVar7 = uVar7 + 9;
      }
      iVar4 = (*(code *)PTR_FUN_00495ce0)
                        ((int)auStack_220 + uVar7,0x200 - uVar7,PTR_s__random_004952f4 + 0x2e0);
      if ((-1 < iVar4) && ((int)(uVar7 + iVar4) < 0x201)) {
        uVar6 = (*(code *)PTR_FUN_004957c0)(auStack_220,uVar7 + iVar4,0,param_1,param_2);
        return uVar6;
      }
    }
  }
LAB_00418bdc:
  puVar5 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar5 = 0x1c;
  return 0xffffffff;
}

// ---- FUN_004198f4 @ 004198f4 ----

undefined4
FUN_004198f4(uint *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined1 uVar7;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined *puVar15;
  uint uVar16;
  undefined1 auStack_d0 [4];
  uint local_cc;
  undefined1 auStack_c8 [6];
  undefined1 local_c2 [20];
  undefined1 auStack_ae [2];
  undefined1 auStack_ac [132];
  
  iVar3 = (*(code *)PTR_FUN_00495658)();
  if (iVar3 != 0) {
    return 0;
  }
  if (param_2 == 0) {
    iVar3 = (*(code *)(DAT_004952f8 + 0x1d38))(param_1,0,auStack_ac,&local_cc);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    uVar12 = *param_1;
    uVar16 = param_1[1];
    if (uVar12 == uVar16) {
      return 0;
    }
    iVar3 = (*(code *)PTR_FUN_004956ac)(DAT_004952fc + 0x844);
    uVar11 = uVar12;
    if (iVar3 < 0x11) {
LAB_004199a8:
      uVar10 = uVar11 + 1 & 0x8000007f;
      if ((int)uVar10 < 0) goto LAB_00419a3c;
      while (uVar11 = uVar10, uVar16 != uVar10) {
        while( true ) {
          if (uVar12 != 0xffffffff) {
            iVar3 = 0;
            while (iVar4 = iVar3 + uVar11 * 0x98 + 8, iVar1 = iVar3 + uVar12 * 0x98 + 8,
                  iVar3 = iVar3 + 1,
                  *(char *)((int)param_1 + iVar4) == *(char *)((int)param_1 + iVar1)) {
              if (iVar3 == 0x14) goto LAB_004199a8;
            }
          }
          uVar10 = uVar11 + 1 & 0x8000007f;
          uVar12 = uVar11;
          if (-1 < (int)uVar10) break;
LAB_00419a3c:
          uVar11 = (uVar10 - 1 | 0xffffff80) + 1;
          if (uVar16 == uVar11) goto LAB_00419a50;
        }
      }
LAB_00419a50:
      (*(code *)PTR_FUN_00495c24)
                (auStack_ac,param_1 + uVar12 * 0x26 + 7,param_1[uVar12 * 0x26 + 0x27]);
      uVar16 = *param_1;
      local_cc = param_1[uVar12 * 0x26 + 0x27];
      puVar9 = param_1 + uVar16 * 0x26 + 2;
      puVar2 = param_1 + uVar12 * 0x26 + 2;
      do {
        puVar13 = puVar2;
        puVar8 = puVar9;
        uVar12 = puVar8[1];
        uVar11 = puVar8[2];
        uVar10 = puVar8[3];
        puVar9 = puVar8 + 4;
        *puVar13 = *puVar8;
        puVar13[1] = uVar12;
        puVar13[2] = uVar11;
        puVar13[3] = uVar10;
        puVar2 = puVar13 + 4;
      } while (puVar9 != param_1 + uVar16 * 0x26 + 2 + 0x24);
      uVar12 = *puVar9;
      puVar13[5] = puVar8[5];
      puVar13[4] = uVar12;
      uVar12 = *param_1 + 1 & 0x8000007f;
      if ((int)uVar12 < 0) {
        *param_1 = (uVar12 - 1 | 0xffffff80) + 1;
      }
      else {
        *param_1 = uVar12;
      }
    }
    else {
      (*(code *)PTR_FUN_00495c24)
                (auStack_ac,param_1 + uVar12 * 0x26 + 7,param_1[uVar12 * 0x26 + 0x27]);
      local_cc = param_1[*param_1 * 0x26 + 0x27];
      uVar12 = *param_1 + 1 & 0x8000007f;
      if ((int)uVar12 < 0) {
        *param_1 = (uVar12 - 1 | 0xffffff80) + 1;
      }
      else {
        *param_1 = uVar12;
      }
    }
  }
  if (param_3 != 0) {
    (*(code *)PTR_FUN_00495de8)(auStack_d0,PTR_s__random_004952f4 + 0x300,0);
    uVar5 = (*(code *)PTR_FUN_00495824)(auStack_ac,local_cc,auStack_d0,4);
    return uVar5;
  }
  puVar14 = local_c2;
  do {
    uVar7 = (*(code *)PTR_FUN_00495d78)();
    *puVar14 = uVar7;
    puVar14 = puVar14 + 1;
  } while (puVar14 != auStack_ae);
  iVar4 = (*(code *)PTR_FUN_00495d78)();
  iVar3 = DAT_004952fc;
  if (((iVar4 / 3) * 3 == iVar4 + -1) ||
     (iVar4 = (*(code *)PTR_FUN_004956ac)(DAT_004952fc + 0x844), iVar4 < 0x11)) {
    puVar15 = PTR_DAT_004952e8;
    uVar5 = (*(code *)PTR_FUN_0049552c)(PTR_DAT_004952e8 + 0x2e04);
    (*(code *)PTR_FUN_004959f4)(local_c2,puVar15 + 0x2e04,uVar5);
  }
  iVar3 = (*(code *)PTR_FUN_004956ac)(iVar3 + 0x844);
  if ((iVar3 < 0x41) &&
     (iVar3 = (*(code *)PTR_FUN_004956ac)(PTR_DAT_004952e8 + 0x7034), puVar15 = PTR_DAT_004952e8,
     iVar3 != 0)) {
    uVar5 = (*(code *)PTR_FUN_0049552c)(PTR_DAT_004952e8 + 0x2e18);
  }
  else {
    uVar12 = (*(code *)PTR_FUN_00495d78)();
    puVar15 = PTR_DAT_004952e8;
    if ((uVar12 & 1) == 0) goto LAB_00419c3c;
    uVar5 = (*(code *)PTR_FUN_0049552c)(PTR_DAT_004952e8 + 0x2e18);
  }
  (*(code *)PTR_FUN_004959f4)(local_c2,puVar15 + 0x2e18,uVar5);
LAB_00419c3c:
  iVar3 = (*(code *)PTR_FUN_00495d78)();
  if ((iVar3 / 0x1e) * 0x1e == iVar3 + -1) {
    local_c2[6] = 0x24;
    (*(code *)PTR_FUN_004956fc)(auStack_c8,DAT_004952ec + -0x6dfc,param_5);
    uVar5 = (*(code *)PTR_FUN_0049552c)(auStack_c8);
    (*(code *)PTR_FUN_00495c24)(local_c2 + 7,auStack_c8,uVar5);
    iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_c8);
    local_c2[iVar3 + 7] = 0x24;
    iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_c8);
    uVar5 = (*(code *)PTR_FUN_0049552c)(param_6);
    (*(code *)PTR_FUN_00495c24)(local_c2 + iVar3 + 8,param_6,uVar5);
    iVar3 = (*(code *)PTR_FUN_0049552c)(param_6);
    iVar4 = (*(code *)PTR_FUN_0049552c)(auStack_c8);
    local_c2[iVar3 + iVar4 + 8] = 0x24;
    uVar6 = (*(code *)PTR_FUN_00495c08)(0,local_c2,0x12);
    local_c2[0x12] = (undefined1)((ushort)uVar6 >> 8);
    local_c2[0x13] = (undefined1)uVar6;
  }
  (*(code *)PTR_FUN_00495de8)(auStack_d0,PTR_s__random_004952f4 + 0x2e8,0);
  uVar5 = (*(code *)PTR_FUN_00495a4c)(auStack_ac,local_cc,auStack_d0,4,local_c2,param_4,0);
  return uVar5;
}

// ---- FUN_0041c62c @ 0041c62c ----

char * FUN_0041c62c(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar4 = param_1 + 1;
  pcVar3 = param_1;
  while (pcVar2 = pcVar4, cVar1 != '\0') {
    if ((byte)(cVar1 + 0xbfU) < 0x1a) {
      *pcVar3 = cVar1 + ' ';
    }
    pcVar4 = pcVar2 + 1;
    pcVar3 = pcVar2;
    cVar1 = *pcVar2;
  }
  return param_1;
}

// ---- FUN_0041c674 @ 0041c674 ----

uint FUN_0041c674(ushort *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  if (1 < param_2) {
    do {
      param_2 = param_2 + -2;
      uVar1 = uVar1 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 != 0) {
    uVar1 = uVar1 + *(byte *)param_1;
  }
  uVar1 = (uVar1 >> 0x10) + (uVar1 & 0xffff);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}

// ---- FUN_0041c6cc @ 0041c6cc ----

undefined4 FUN_0041c6cc(undefined4 param_1)

{
  return param_1;
}

// ---- FUN_0041c6d4 @ 0041c6d4 ----

uint FUN_0041c6d4(ushort *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      param_2 = param_2 + -2;
      uVar2 = uVar2 + *param_1;
      param_1 = param_1 + 1;
    } while (1 < param_2);
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (uint)*(byte *)param_1 * 0x100;
  }
  iVar1 = ((int)uVar2 >> 0x10) + (uVar2 & 0xffff);
  return ~(iVar1 + (iVar1 >> 0x10)) & 0xffff;
}

// ---- FUN_0041c750 @ 0041c750 ----

undefined4 FUN_0041c750(void)

{
  undefined4 uVar1;
  undefined4 auStack_10 [2];
  
  uVar1 = (*(code *)PTR_FUN_00495b80)(2,3,0xff);
  auStack_10[0] = 1;
  (*(code *)PTR_FUN_004959b0)(uVar1,0,3,auStack_10,4);
  return uVar1;
}

// ---- FUN_0041c7c8 @ 0041c7c8 ----

undefined4 FUN_0041c7c8(void)

{
  undefined4 uVar1;
  undefined1 auStack_30 [32];
  
  (*(code *)PTR_FUN_00495de4)(auStack_30,PTR_DAT_00495ac0);
  uVar1 = (*(code *)PTR_FUN_00495b80)(0x11,3,0x800);
  (*(code *)PTR_FUN_004959b0)(uVar1,0xffff,0x19,auStack_30,0x20);
  return uVar1;
}

// ---- FUN_0041c858 @ 0041c858 ----

void FUN_0041c858(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined2 local_56;
  undefined1 auStack_54 [20];
  undefined4 local_40;
  short local_3c;
  undefined2 local_3a;
  char local_38;
  undefined1 local_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  
  iVar1 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  local_38 = (char)iVar1 + (char)(iVar1 / 0xd) * -0xd + '2';
  local_2c = *(undefined2 *)(param_4 + 2);
  local_28 = *(undefined4 *)(param_4 + 8);
  local_60 = *(undefined4 *)(param_3 + 0x10);
  local_5c = *(undefined4 *)(param_2 + 4);
  local_3c = *(short *)(param_3 + 4) + 1;
  local_2a = *(undefined2 *)(param_2 + 2);
  local_24 = (uint)*(ushort *)(param_3 + 2) + *(int *)(param_4 + 4) + -0x28;
  local_20 = 0x5014fde8;
  local_57 = 6;
  local_37 = 6;
  local_56 = 0x14;
  local_40 = 0x45000028;
  local_3a = 0;
  local_1a = 0;
  local_1c = 0;
  local_36 = 0;
  local_58 = 0;
  local_34 = local_60;
  local_30 = local_5c;
  (*(code *)PTR_FUN_004958a8)(&local_2c,auStack_54,0x14);
  local_1c = (*(code *)PTR_FUN_004958c8)(&local_60,0x20);
  (*(code *)PTR_FUN_004958e0)(param_1,&local_40,0x28,0,param_2,0x10);
  return;
}

// ---- FUN_0041ca6c @ 0041ca6c ----

void FUN_0041ca6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7,int param_8,int param_9,int param_10,int param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  uint *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined1 auStack_f80 [16];
  int aiStack_f70 [2];
  undefined4 uStack_f64;
  char acStack_f60 [2];
  short sStack_f5e;
  undefined4 auStack_f5c [2];
  undefined2 auStack_f54 [2];
  int aiStack_f50 [2];
  undefined4 uStack_f48;
  undefined2 auStack_f44 [2];
  undefined1 auStack_f40 [224];
  undefined4 uStack_e60;
  undefined4 auStack_e5c [3];
  undefined4 uStack_e50;
  undefined4 uStack_749;
  undefined4 uStack_745;
  undefined4 uStack_741;
  undefined4 uStack_73d;
  undefined4 auStack_739 [2];
  undefined4 uStack_731;
  undefined4 uStack_72d;
  undefined1 *local_30;
  char *local_2c;
  
  (*(code *)PTR_FUN_00495808)(&uStack_e60,0,0x717);
  (*(code *)PTR_FUN_00495808)(&uStack_749,0,0x717);
  local_2c = acStack_f60;
  (*(code *)PTR_FUN_00495808)(local_2c,0,0x100);
  if (param_2 == 2) {
    local_30 = auStack_f80;
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xd98);
    puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
    do {
      puVar17 = puVar16;
      puVar15 = puVar14;
      uVar6 = puVar15[1];
      *puVar17 = *puVar15;
      puVar17[1] = uVar6;
      puVar17[2] = puVar15[2];
      puVar17[3] = puVar15[3];
      puVar14 = puVar15 + 4;
      puVar16 = puVar17 + 4;
    } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xdb8));
    uVar1 = *(undefined1 *)((int)puVar15 + 0x12);
    uVar2 = *(undefined1 *)((int)puVar15 + 0x11);
    *(undefined1 *)(puVar17 + 4) = *(undefined1 *)puVar14;
    *(undefined1 *)((int)puVar17 + 0x11) = uVar2;
    *(undefined1 *)((int)puVar17 + 0x12) = uVar1;
    (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdbc);
    uVar1 = PTR_s__random_004952f4[0xdc4];
    uVar2 = PTR_s__random_004952f4[0xdc6];
    uVar3 = PTR_s__random_004952f4[0xdc5];
    *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdc0);
    *(undefined1 *)((int)&uStack_741 + iVar7) = uVar1;
    *(undefined1 *)((int)&uStack_741 + iVar7 + 2) = uVar2;
    *(undefined1 *)((int)&uStack_741 + iVar7 + 1) = uVar3;
    uVar6 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
LAB_0041d3a0:
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
    puVar14 = (undefined4 *)((int)&uStack_e60 + iVar7);
    puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xe5c);
    do {
      uVar12 = puVar16[1];
      *puVar14 = *puVar16;
      puVar14[1] = uVar12;
      puVar14[2] = puVar16[2];
      puVar14[3] = puVar16[3];
      puVar16 = puVar16 + 4;
      puVar14 = puVar14 + 4;
    } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe7c));
    *(undefined1 *)puVar14 = *(undefined1 *)puVar16;
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
    *(undefined4 *)((int)&uStack_e60 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe80);
    *(undefined4 *)((int)auStack_e5c + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe84);
    *(undefined4 *)((int)auStack_e5c + iVar7 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe88);
    uVar1 = PTR_s__random_004952f4[0xe91];
    uVar2 = PTR_s__random_004952f4[0xe90];
    *(undefined4 *)((int)auStack_e5c + iVar7 + 8) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe8c);
    *(undefined1 *)((int)&uStack_e50 + iVar7 + 1) = uVar1;
    *(undefined1 *)((int)&uStack_e50 + iVar7) = uVar2;
    (*(code *)PTR_FUN_00495a10)(&uStack_e60,param_7);
    puVar13 = PTR_s__random_004952f4;
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
    uVar1 = puVar13[-0x9d0];
    uVar2 = puVar13[-0x9cf];
    *(undefined *)((int)&uStack_e60 + iVar7 + 2) = puVar13[-0x9ce];
    *(undefined1 *)((int)&uStack_e60 + iVar7) = uVar1;
    *(undefined1 *)((int)&uStack_e60 + iVar7 + 1) = uVar2;
    goto LAB_0041cbbc;
  }
  if (param_2 == 3) {
    local_30 = auStack_f80;
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xcfc);
    puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
    do {
      puVar17 = puVar16;
      puVar15 = puVar14;
      uVar6 = puVar15[1];
      *puVar17 = *puVar15;
      puVar17[1] = uVar6;
      puVar17[2] = puVar15[2];
      puVar17[3] = puVar15[3];
      puVar14 = puVar15 + 4;
      puVar16 = puVar17 + 4;
    } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xd2c));
    uVar6 = puVar15[5];
    puVar17[4] = *puVar14;
    uVar1 = *(undefined1 *)((int)puVar15 + 0x1a);
    uVar2 = *(undefined1 *)(puVar15 + 6);
    uVar3 = *(undefined1 *)((int)puVar15 + 0x19);
    puVar17[5] = uVar6;
    *(undefined1 *)((int)puVar17 + 0x1a) = uVar1;
    *(undefined1 *)((int)puVar17 + 0x19) = uVar3;
    *(undefined1 *)(puVar17 + 6) = uVar2;
    (*(code *)PTR_FUN_00495a10)(&uStack_749,param_3);
    (*(code *)PTR_FUN_00495a10)(&uStack_749,param_4);
    if (param_8 == 0) {
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      uVar1 = PTR_s__random_004952f4[0x990];
      *(undefined *)((int)&uStack_749 + iVar7 + 1) = PTR_s__random_004952f4[0x991];
      *(undefined1 *)((int)&uStack_749 + iVar7) = uVar1;
    }
    else {
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      uVar1 = PTR_s__random_004952f4[0xd38];
      *(undefined *)((int)&uStack_749 + iVar7 + 1) = PTR_s__random_004952f4[0xd39];
      *(undefined1 *)((int)&uStack_749 + iVar7) = uVar1;
    }
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd3c);
    *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd40);
    uVar1 = PTR_s__random_004952f4[0xd49];
    uVar2 = PTR_s__random_004952f4[0xd48];
    *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd44);
    *(undefined1 *)((int)auStack_739 + iVar7 + -3) = uVar1;
    *(undefined1 *)((int)auStack_739 + iVar7 + -4) = uVar2;
    iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd4c);
    *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd50);
    *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd54);
    *(undefined4 *)((int)auStack_739 + iVar7 + -4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xd58)
    ;
    if (param_6 == 0) {
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
      puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xe08);
      do {
        uVar6 = puVar16[1];
        *puVar14 = *puVar16;
        puVar14[1] = uVar6;
        puVar14[2] = puVar16[2];
        puVar14[3] = puVar16[3];
        puVar16 = puVar16 + 4;
        puVar14 = puVar14 + 4;
      } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe38));
      *puVar14 = *puVar16;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdc8);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdcc);
      *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdd0);
      *(undefined4 *)((int)auStack_739 + iVar7 + -4) =
           *(undefined4 *)(PTR_s__random_004952f4 + 0xdd4);
      *(undefined4 *)((int)auStack_739 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xdd8);
      uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xde0);
      *(undefined4 *)((int)auStack_739 + iVar7 + 4) =
           *(undefined4 *)(PTR_s__random_004952f4 + 0xddc);
      uVar1 = PTR_s__random_004952f4[0xde6];
      uVar2 = PTR_s__random_004952f4[0xde4];
      uVar3 = PTR_s__random_004952f4[0xde5];
      *(undefined4 *)((int)&uStack_731 + iVar7) = uVar6;
      *(undefined1 *)((int)&uStack_72d + iVar7 + 2) = uVar1;
      *(undefined1 *)((int)&uStack_72d + iVar7) = uVar2;
      *(undefined1 *)((int)&uStack_72d + iVar7 + 1) = uVar3;
    }
    else {
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
      puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xde8);
      do {
        uVar6 = puVar16[1];
        *puVar14 = *puVar16;
        puVar14[1] = uVar6;
        puVar14[2] = puVar16[2];
        puVar14[3] = puVar16[3];
        puVar16 = puVar16 + 4;
        puVar14 = puVar14 + 4;
      } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe38));
      *puVar14 = *puVar16;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe3c);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe40);
      *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe44);
      *(undefined4 *)((int)auStack_739 + iVar7 + -4) =
           *(undefined4 *)(PTR_s__random_004952f4 + 0xe48);
      uVar12 = *(undefined4 *)(PTR_s__random_004952f4 + 0xe50);
      *(undefined4 *)((int)auStack_739 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe4c);
      uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xe54);
      uVar18 = *(undefined4 *)(PTR_s__random_004952f4 + 0xe58);
      *(undefined4 *)((int)auStack_739 + iVar7 + 4) = uVar12;
      *(undefined4 *)((int)&uStack_731 + iVar7) = uVar6;
      *(undefined4 *)((int)&uStack_72d + iVar7) = uVar18;
    }
    goto LAB_0041d7c8;
  }
  if (param_2 == 1) {
    if (param_5 == 1) {
      local_30 = auStack_f80;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0x6dc);
      puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
      do {
        puVar17 = puVar16;
        puVar15 = puVar14;
        uVar6 = puVar15[1];
        *puVar17 = *puVar15;
        puVar17[1] = uVar6;
        puVar17[2] = puVar15[2];
        puVar17[3] = puVar15[3];
        puVar14 = puVar15 + 4;
        puVar16 = puVar17 + 4;
      } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0x7ec));
      uVar1 = *(undefined1 *)((int)puVar15 + 0x12);
      uVar2 = *(undefined1 *)((int)puVar15 + 0x11);
      *(undefined1 *)(puVar17 + 4) = *(undefined1 *)puVar14;
      *(undefined1 *)((int)puVar17 + 0x11) = uVar2;
      *(undefined1 *)((int)puVar17 + 0x12) = uVar1;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
      uVar6 = *(undefined4 *)(DAT_00495a8c + 8);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,uVar6);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0x7f0);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0x7f4);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0x7f8);
      puVar13 = PTR_s__random_004952f4 + 0x7f8;
LAB_0041d910:
      *(undefined4 *)((int)&uStack_749 + iVar7) = uVar6;
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(puVar13 + 4);
      *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(puVar13 + 8);
      *(undefined4 *)((int)auStack_739 + iVar7 + -4) = *(undefined4 *)(puVar13 + 0xc);
      *(undefined4 *)((int)auStack_739 + iVar7) = *(undefined4 *)(puVar13 + 0x10);
      *(undefined4 *)((int)auStack_739 + iVar7 + 4) = *(undefined4 *)(puVar13 + 0x14);
      uVar1 = puVar13[0x18];
      *(undefined *)((int)&uStack_731 + iVar7 + 1) = puVar13[0x19];
      *(undefined1 *)((int)&uStack_731 + iVar7) = uVar1;
    }
    else if (param_5 == 2) {
      local_30 = auStack_f80;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar13 = PTR_s__random_004952f4;
      puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0x814);
      puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
      do {
        puVar17 = puVar16;
        puVar15 = puVar14;
        uVar6 = puVar15[1];
        *puVar17 = *puVar15;
        puVar17[1] = uVar6;
        puVar17[2] = puVar15[2];
        puVar17[3] = puVar15[3];
        puVar14 = puVar15 + 4;
        puVar16 = puVar17 + 4;
      } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0x8e4));
      uVar1 = *(undefined1 *)((int)puVar15 + 0x15);
      uVar2 = *(undefined1 *)(puVar15 + 5);
      puVar17[4] = *puVar14;
      *(undefined1 *)((int)puVar17 + 0x15) = uVar1;
      *(undefined1 *)(puVar17 + 5) = uVar2;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(puVar13 + -0x960);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(puVar13 + -0x95c);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,param_3);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
      puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0x8ec);
      do {
        uVar6 = puVar16[1];
        *puVar14 = *puVar16;
        puVar14[1] = uVar6;
        puVar14[2] = puVar16[2];
        puVar14[3] = puVar16[3];
        puVar16 = puVar16 + 4;
        puVar14 = puVar14 + 4;
      } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0x98c));
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(puVar13 + -0x960);
      uVar6 = *(undefined4 *)(DAT_00495a8c + 8);
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(puVar13 + -0x95c);
      (*(code *)PTR_FUN_00495a10)(&uStack_749,uVar6);
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      uVar1 = PTR_s__random_004952f4[0x991];
      uVar2 = PTR_s__random_004952f4[0x990];
      *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0x98c);
      *(undefined1 *)((int)&uStack_745 + iVar7 + 1) = uVar1;
      *(undefined1 *)((int)&uStack_745 + iVar7) = uVar2;
      iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
      puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
      puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0x994);
      do {
        puVar17 = puVar16;
        puVar15 = puVar14;
        uVar6 = puVar17[1];
        *puVar15 = *puVar17;
        puVar15[1] = uVar6;
        puVar15[2] = puVar17[2];
        puVar15[3] = puVar17[3];
        puVar16 = puVar17 + 4;
        puVar14 = puVar15 + 4;
      } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0x9c4));
      uVar6 = puVar17[5];
      puVar15[4] = *puVar16;
      puVar15[5] = uVar6;
      uVar1 = *(undefined1 *)((int)puVar17 + 0x1d);
      uVar2 = *(undefined1 *)(puVar17 + 7);
      puVar15[6] = puVar17[6];
      *(undefined1 *)((int)puVar15 + 0x1d) = uVar1;
      *(undefined1 *)(puVar15 + 7) = uVar2;
    }
    else {
      if (param_5 == 3) {
        local_30 = auStack_f80;
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
        puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0x9d4);
        puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
        do {
          puVar17 = puVar16;
          puVar15 = puVar14;
          uVar6 = puVar15[1];
          *puVar17 = *puVar15;
          puVar17[1] = uVar6;
          puVar17[2] = puVar15[2];
          puVar17[3] = puVar15[3];
          puVar14 = puVar15 + 4;
          puVar16 = puVar17 + 4;
        } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xcb4));
        uVar6 = puVar15[5];
        puVar17[4] = *puVar14;
        puVar17[5] = uVar6;
        uVar1 = *(undefined1 *)((int)puVar15 + 0x1e);
        uVar2 = *(undefined1 *)(puVar15 + 7);
        uVar3 = *(undefined1 *)((int)puVar15 + 0x1d);
        puVar17[6] = puVar15[6];
        *(undefined1 *)((int)puVar17 + 0x1e) = uVar1;
        *(undefined1 *)(puVar17 + 7) = uVar2;
        *(undefined1 *)((int)puVar17 + 0x1d) = uVar3;
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
        *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x960)
        ;
        *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x95c)
        ;
        (*(code *)PTR_FUN_00495a10)(&uStack_749,param_3);
        (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
LAB_0041e0dc:
        uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xcc4);
        puVar13 = PTR_s__random_004952f4 + 0xcc4;
      }
      else {
        if (param_5 == 4) {
          local_30 = auStack_f80;
          iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
          puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0x9d4);
          puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
          do {
            puVar17 = puVar16;
            puVar15 = puVar14;
            uVar6 = puVar15[1];
            *puVar17 = *puVar15;
            puVar17[1] = uVar6;
            puVar17[2] = puVar15[2];
            puVar17[3] = puVar15[3];
            puVar14 = puVar15 + 4;
            puVar16 = puVar17 + 4;
          } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xcb4));
          uVar6 = puVar15[5];
          puVar17[4] = *puVar14;
          puVar17[5] = uVar6;
          uVar1 = *(undefined1 *)((int)puVar15 + 0x1e);
          uVar2 = *(undefined1 *)(puVar15 + 7);
          uVar3 = *(undefined1 *)((int)puVar15 + 0x1d);
          puVar17[6] = puVar15[6];
          *(undefined1 *)((int)puVar17 + 0x1e) = uVar1;
          *(undefined1 *)(puVar17 + 7) = uVar2;
          *(undefined1 *)((int)puVar17 + 0x1d) = uVar3;
          iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
          *(undefined4 *)((int)&uStack_749 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + -0x958);
          uVar1 = PTR_s__random_004952f4[-0x950];
          *(undefined4 *)((int)&uStack_745 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + -0x954);
          *(undefined1 *)((int)&uStack_741 + iVar7) = uVar1;
          (*(code *)PTR_FUN_00495a10)(&uStack_749,param_3);
          (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
          iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
          goto LAB_0041e0dc;
        }
        if (param_5 != 5) {
          if (param_5 == 6) {
            local_30 = auStack_f80;
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xcfc);
            puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
            do {
              puVar17 = puVar16;
              puVar15 = puVar14;
              uVar6 = puVar15[1];
              *puVar17 = *puVar15;
              puVar17[1] = uVar6;
              puVar17[2] = puVar15[2];
              puVar17[3] = puVar15[3];
              puVar14 = puVar15 + 4;
              puVar16 = puVar17 + 4;
            } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xd2c));
            uVar6 = puVar15[5];
            puVar17[4] = *puVar14;
            uVar1 = *(undefined1 *)((int)puVar15 + 0x1a);
            uVar2 = *(undefined1 *)(puVar15 + 6);
            uVar3 = *(undefined1 *)((int)puVar15 + 0x19);
            puVar17[5] = uVar6;
            *(undefined1 *)((int)puVar17 + 0x1a) = uVar1;
            *(undefined1 *)((int)puVar17 + 0x19) = uVar3;
            *(undefined1 *)(puVar17 + 6) = uVar2;
            (*(code *)PTR_FUN_00495a10)(&uStack_749,param_3);
            (*(code *)PTR_FUN_00495a10)(&uStack_749,param_4);
            if (param_8 == 0) {
              iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
              uVar1 = PTR_s__random_004952f4[0x990];
              *(undefined *)((int)&uStack_749 + iVar7 + 1) = PTR_s__random_004952f4[0x991];
              *(undefined1 *)((int)&uStack_749 + iVar7) = uVar1;
            }
            else {
              iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
              uVar1 = PTR_s__random_004952f4[0xd38];
              *(undefined *)((int)&uStack_749 + iVar7 + 1) = PTR_s__random_004952f4[0xd39];
              *(undefined1 *)((int)&uStack_749 + iVar7) = uVar1;
            }
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            *(undefined4 *)((int)&uStack_749 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd3c);
            *(undefined4 *)((int)&uStack_745 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd40);
            uVar1 = PTR_s__random_004952f4[0xd49];
            uVar2 = PTR_s__random_004952f4[0xd48];
            *(undefined4 *)((int)&uStack_741 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd44);
            *(undefined1 *)((int)auStack_739 + iVar7 + -3) = uVar1;
            *(undefined1 *)((int)auStack_739 + iVar7 + -4) = uVar2;
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            *(undefined4 *)((int)&uStack_749 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd4c);
            *(undefined4 *)((int)&uStack_745 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd50);
            *(undefined4 *)((int)&uStack_741 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd54);
            *(undefined4 *)((int)auStack_739 + iVar7 + -4) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0xd58);
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
            puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xe08);
            do {
              uVar6 = puVar16[1];
              *puVar14 = *puVar16;
              puVar14[1] = uVar6;
              puVar14[2] = puVar16[2];
              puVar14[3] = puVar16[3];
              puVar16 = puVar16 + 4;
              puVar14 = puVar14 + 4;
            } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe38));
            *puVar14 = *puVar16;
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            *(undefined4 *)((int)&uStack_749 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
            *(undefined4 *)((int)&uStack_745 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
            (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
          }
          else {
            if (param_5 != 7) {
              if (param_5 == 8) {
                local_30 = auStack_f80;
                (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
              }
              else {
                local_30 = auStack_f80;
                if (param_5 == 9) {
                  local_30 = auStack_f80;
                  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
                  puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
                  puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xe18);
                  do {
                    uVar6 = puVar16[1];
                    *puVar14 = *puVar16;
                    puVar14[1] = uVar6;
                    puVar14[2] = puVar16[2];
                    puVar14[3] = puVar16[3];
                    puVar16 = puVar16 + 4;
                    puVar14 = puVar14 + 4;
                  } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe38));
                  *puVar14 = *puVar16;
                  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
                  *(undefined4 *)((int)&uStack_749 + iVar7) =
                       *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
                  *(undefined4 *)((int)&uStack_745 + iVar7) =
                       *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
                  (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
                  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
                  uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xd7c);
                  puVar13 = PTR_s__random_004952f4 + 0xd7c;
                  goto LAB_0041d910;
                }
              }
              goto LAB_0041d7c8;
            }
            local_30 = auStack_f80;
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            puVar14 = (undefined4 *)((int)&uStack_749 + iVar7);
            puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xe08);
            do {
              uVar6 = puVar16[1];
              *puVar14 = *puVar16;
              puVar14[1] = uVar6;
              puVar14[2] = puVar16[2];
              puVar14[3] = puVar16[3];
              puVar16 = puVar16 + 4;
              puVar14 = puVar14 + 4;
            } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xe38));
            *puVar14 = *puVar16;
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
            *(undefined4 *)((int)&uStack_749 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + -0x960);
            *(undefined4 *)((int)&uStack_745 + iVar7) =
                 *(undefined4 *)(PTR_s__random_004952f4 + -0x95c);
            (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
            iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
          }
          *(undefined4 *)((int)&uStack_749 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd5c);
          *(undefined4 *)((int)&uStack_745 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd60);
          *(undefined4 *)((int)&uStack_741 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd64);
          *(undefined4 *)((int)auStack_739 + iVar7 + -4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd68);
          *(undefined4 *)((int)auStack_739 + iVar7) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd6c);
          uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xd74);
          *(undefined4 *)((int)auStack_739 + iVar7 + 4) =
               *(undefined4 *)(PTR_s__random_004952f4 + 0xd70);
          uVar1 = PTR_s__random_004952f4[0xd79];
          uVar2 = PTR_s__random_004952f4[0xd78];
          *(undefined4 *)((int)&uStack_731 + iVar7) = uVar6;
          *(undefined1 *)((int)&uStack_72d + iVar7 + 1) = uVar1;
          *(undefined1 *)((int)&uStack_72d + iVar7) = uVar2;
          goto LAB_0041d7c8;
        }
        local_30 = auStack_f80;
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
        puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0x814);
        puVar16 = (undefined4 *)((int)&uStack_749 + iVar7);
        do {
          puVar17 = puVar16;
          puVar15 = puVar14;
          uVar6 = puVar15[1];
          *puVar17 = *puVar15;
          puVar17[1] = uVar6;
          puVar17[2] = puVar15[2];
          puVar17[3] = puVar15[3];
          puVar14 = puVar15 + 4;
          puVar16 = puVar17 + 4;
        } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0x8e4));
        uVar1 = *(undefined1 *)((int)puVar15 + 0x15);
        uVar2 = *(undefined1 *)(puVar15 + 5);
        puVar17[4] = *puVar14;
        *(undefined1 *)((int)puVar17 + 0x15) = uVar1;
        *(undefined1 *)(puVar17 + 5) = uVar2;
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
        *(undefined4 *)((int)&uStack_749 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x960)
        ;
        *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + -0x95c)
        ;
        (*(code *)PTR_FUN_00495a10)(&uStack_749,param_7);
        iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
        uVar6 = *(undefined4 *)(PTR_s__random_004952f4 + 0xce0);
        puVar13 = PTR_s__random_004952f4 + 0xce0;
      }
      *(undefined4 *)((int)&uStack_749 + iVar7) = uVar6;
      *(undefined4 *)((int)&uStack_745 + iVar7) = *(undefined4 *)(puVar13 + 4);
      *(undefined4 *)((int)&uStack_741 + iVar7) = *(undefined4 *)(puVar13 + 8);
      *(undefined4 *)((int)auStack_739 + iVar7 + -4) = *(undefined4 *)(puVar13 + 0xc);
      *(undefined4 *)((int)auStack_739 + iVar7) = *(undefined4 *)(puVar13 + 0x10);
      *(undefined4 *)((int)auStack_739 + iVar7 + 4) = *(undefined4 *)(puVar13 + 0x14);
      uVar1 = puVar13[0x18];
      uVar2 = puVar13[0x19];
      *(undefined *)((int)&uStack_731 + iVar7 + 2) = puVar13[0x1a];
      *(undefined1 *)((int)&uStack_731 + iVar7) = uVar1;
      *(undefined1 *)((int)&uStack_731 + iVar7 + 1) = uVar2;
    }
LAB_0041d7c8:
    uVar6 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
  }
  else {
    local_30 = auStack_f80;
    uVar6 = (*(code *)PTR_FUN_0049552c)(&uStack_749);
    if (param_2 == 2) goto LAB_0041d3a0;
  }
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  *(undefined4 *)((int)&uStack_e60 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe94);
  *(undefined4 *)((int)auStack_e5c + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe98);
  *(undefined4 *)((int)auStack_e5c + iVar7 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xe9c);
  uVar1 = PTR_s__random_004952f4[0xea5];
  uVar2 = PTR_s__random_004952f4[0xea4];
  *(undefined4 *)((int)auStack_e5c + iVar7 + 8) = *(undefined4 *)(PTR_s__random_004952f4 + 0xea0);
  *(undefined1 *)((int)&uStack_e50 + iVar7 + 1) = uVar1;
  *(undefined1 *)((int)&uStack_e50 + iVar7) = uVar2;
  puVar13 = PTR_s__random_004952f4;
LAB_0041cbbc:
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  *(undefined4 *)((int)&uStack_e60 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xea8);
  *(undefined4 *)((int)auStack_e5c + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xeac);
  *(undefined4 *)((int)auStack_e5c + iVar7 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xeb0);
  uVar1 = PTR_s__random_004952f4[0xeb8];
  *(undefined4 *)((int)auStack_e5c + iVar7 + 8) = *(undefined4 *)(PTR_s__random_004952f4 + 0xeb4);
  *(undefined1 *)((int)&uStack_e50 + iVar7) = uVar1;
  (*(code *)PTR_FUN_004956fc)(local_2c,PTR_s__random_004952f4 + 0xebc,uVar6);
  (*(code *)PTR_FUN_00495a10)(&uStack_e60,local_2c);
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  uVar1 = puVar13[-0x9cf];
  uVar2 = puVar13[-0x9d0];
  *(undefined *)((int)&uStack_e60 + iVar7 + 2) = puVar13[-0x9ce];
  *(undefined1 *)((int)&uStack_e60 + iVar7) = uVar2;
  *(undefined1 *)((int)&uStack_e60 + iVar7 + 1) = uVar1;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  puVar14 = (undefined4 *)((int)&uStack_e60 + iVar7);
  puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xec0);
  do {
    puVar17 = puVar16;
    puVar15 = puVar14;
    uVar6 = puVar17[1];
    *puVar15 = *puVar17;
    puVar15[1] = uVar6;
    puVar15[2] = puVar17[2];
    puVar15[3] = puVar17[3];
    puVar16 = puVar17 + 4;
    puVar14 = puVar15 + 4;
  } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0xee0));
  uVar6 = puVar17[5];
  puVar15[4] = *puVar16;
  puVar15[5] = uVar6;
  uVar1 = *(undefined1 *)((int)puVar17 + 0x1d);
  uVar2 = *(undefined1 *)(puVar17 + 7);
  puVar15[6] = puVar17[6];
  *(undefined1 *)((int)puVar15 + 0x1d) = uVar1;
  *(undefined1 *)(puVar15 + 7) = uVar2;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  *(undefined4 *)((int)&uStack_e60 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xef0);
  *(undefined4 *)((int)auStack_e5c + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xef4);
  *(undefined4 *)((int)auStack_e5c + iVar7 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xef8);
  uVar1 = PTR_s__random_004952f4[0xf01];
  uVar2 = PTR_s__random_004952f4[0xf00];
  *(undefined4 *)((int)auStack_e5c + iVar7 + 8) = *(undefined4 *)(PTR_s__random_004952f4 + 0xefc);
  *(undefined1 *)((int)&uStack_e50 + iVar7 + 1) = uVar1;
  *(undefined1 *)((int)&uStack_e50 + iVar7) = uVar2;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xf04);
  puVar16 = (undefined4 *)((int)&uStack_e60 + iVar7);
  do {
    puVar17 = puVar16;
    puVar15 = puVar14;
    uVar6 = puVar15[1];
    *puVar17 = *puVar15;
    puVar17[1] = uVar6;
    puVar17[2] = puVar15[2];
    puVar17[3] = puVar15[3];
    puVar14 = puVar15 + 4;
    puVar16 = puVar17 + 4;
  } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xf24));
  uVar6 = puVar15[5];
  puVar17[4] = *puVar14;
  puVar17[5] = uVar6;
  uVar1 = *(undefined1 *)((int)puVar15 + 0x1e);
  uVar2 = *(undefined1 *)(puVar15 + 7);
  uVar3 = *(undefined1 *)((int)puVar15 + 0x1d);
  puVar17[6] = puVar15[6];
  *(undefined1 *)((int)puVar17 + 0x1e) = uVar1;
  *(undefined1 *)((int)puVar17 + 0x1d) = uVar3;
  *(undefined1 *)(puVar17 + 7) = uVar2;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xf34);
  puVar16 = (undefined4 *)((int)&uStack_e60 + iVar7);
  do {
    puVar17 = puVar16;
    puVar15 = puVar14;
    uVar6 = puVar15[1];
    *puVar17 = *puVar15;
    puVar17[1] = uVar6;
    puVar17[2] = puVar15[2];
    puVar17[3] = puVar15[3];
    puVar14 = puVar15 + 4;
    puVar16 = puVar17 + 4;
  } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xf54));
  uVar6 = puVar15[5];
  puVar17[4] = *puVar14;
  uVar1 = *(undefined1 *)((int)puVar15 + 0x1a);
  uVar2 = *(undefined1 *)(puVar15 + 6);
  uVar3 = *(undefined1 *)((int)puVar15 + 0x19);
  puVar17[5] = uVar6;
  *(undefined1 *)((int)puVar17 + 0x1a) = uVar1;
  *(undefined1 *)((int)puVar17 + 0x19) = uVar3;
  *(undefined1 *)(puVar17 + 6) = uVar2;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  puVar14 = (undefined4 *)(PTR_s__random_004952f4 + 0xf60);
  puVar16 = (undefined4 *)((int)&uStack_e60 + iVar7);
  do {
    puVar17 = puVar16;
    puVar15 = puVar14;
    uVar6 = puVar15[1];
    *puVar17 = *puVar15;
    puVar17[1] = uVar6;
    puVar17[2] = puVar15[2];
    puVar17[3] = puVar15[3];
    puVar14 = puVar15 + 4;
    puVar16 = puVar17 + 4;
  } while (puVar14 != (undefined4 *)(PTR_s__random_004952f4 + 0xf80));
  uVar6 = puVar15[5];
  puVar17[4] = *puVar14;
  uVar1 = *(undefined1 *)(puVar15 + 6);
  puVar17[5] = uVar6;
  *(undefined1 *)(puVar17 + 6) = uVar1;
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  *(undefined4 *)((int)&uStack_e60 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf8c);
  *(undefined4 *)((int)auStack_e5c + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf90);
  *(undefined4 *)((int)auStack_e5c + iVar7 + 4) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf94);
  *(undefined4 *)((int)auStack_e5c + iVar7 + 8) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf98);
  *(undefined4 *)((int)&uStack_e50 + iVar7) = *(undefined4 *)(PTR_s__random_004952f4 + 0xf9c);
  iVar7 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  uVar1 = puVar13[-0x9ce];
  uVar2 = puVar13[-0x9d0];
  *(undefined *)((int)&uStack_e60 + iVar7 + 1) = puVar13[-0x9cf];
  *(undefined1 *)((int)&uStack_e60 + iVar7 + 2) = uVar1;
  *(undefined1 *)((int)&uStack_e60 + iVar7) = uVar2;
  (*(code *)PTR_FUN_00495a10)(&uStack_e60,&uStack_749);
  uVar8 = (*(code *)PTR_FUN_0049552c)(&uStack_e60);
  uVar20 = uVar8 & 0x80000003;
  if ((int)uVar20 < 0) {
    uVar20 = (uVar20 - 1 | 0xfffffffc) + 1;
  }
  puVar11 = (undefined1 *)((int)&uStack_e60 + uVar8);
  if (0 < (int)(4 - uVar20)) {
    iVar7 = 0;
    do {
      iVar7 = iVar7 + 1;
      *puVar11 = 0x20;
      puVar11 = puVar11 + 1;
    } while (4 - uVar20 != iVar7);
  }
  iVar21 = uVar8 - uVar20;
  uVar22 = iVar21 + 0x2fU & 0xfffffffc;
  uVar20 = iVar21 + 0x27U & 0xfffffffc;
  iVar7 = -(uVar22 + 0xe & 0xfffffff8);
  puVar19 = (uint *)(&stack0xfffff098 + iVar7);
  iVar5 = -(uVar20 + 0xe & 0xfffffff8);
  iVar21 = iVar21 + 4;
  (*(code *)PTR_FUN_004958a8)(&uStack_e60,(int)&uStack_f48 + iVar5 + iVar7,iVar21);
  (*(code *)PTR_FUN_004958a8)(&uStack_e60,auStack_f40 + iVar7,iVar21);
  iVar9 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  uVar8 = *puVar19;
  acStack_f60[iVar7 + 1] = '\x06';
  acStack_f60[iVar7] = (char)iVar9 + (char)(iVar9 / 0xd) * -0xd + '2';
  *puVar19 = uVar8 & 0xffffff | 0x45000000;
  (&stack0xfffff099)[iVar7] = 0;
  uVar8 = *(uint *)((int)&uStack_f48 + iVar7);
  *(short *)(&stack0xfffff09a + iVar7) = (short)iVar21 + 0x28;
  *(undefined2 *)((int)auStack_f5c + iVar7 + -2) = 0;
  *(undefined2 *)((int)&uStack_f64 + iVar7 + 2) = 0;
  uVar10 = *(undefined2 *)(param_9 + 2);
  uVar6 = *(undefined4 *)(param_10 + 0x10);
  *(undefined4 *)((int)auStack_f5c + iVar7) = uVar6;
  *(undefined2 *)((int)auStack_f54 + iVar7 + 2) = uVar10;
  *(undefined4 *)((int)auStack_f5c + iVar7 + 4) = *(undefined4 *)(param_9 + 4);
  *(undefined2 *)((int)auStack_f54 + iVar7) = *(undefined2 *)(param_11 + 2);
  uVar4 = *(ushort *)(param_10 + 2);
  iVar9 = *(int *)(param_11 + 4);
  *(uint *)((int)&uStack_f48 + iVar7) = uVar8 & 0x11ffff | 0x50110000;
  *(uint *)((int)aiStack_f50 + iVar7 + 4) = (uint)uVar4 + iVar9 + -0x28;
  *(undefined4 *)((int)auStack_f54 + iVar7 + 4) = *(undefined4 *)(param_11 + 8);
  *(undefined4 *)(&stack0xfffff098 + iVar5 + iVar7) = uVar6;
  uVar6 = *(undefined4 *)((int)auStack_f5c + iVar7 + 4);
  *(undefined2 *)((int)&uStack_f48 + iVar7 + 2) = 65000;
  *(undefined2 *)((int)auStack_f44 + iVar7 + 2) = 0;
  *(undefined2 *)((int)&uStack_f64 + iVar7) = 0;
  *(undefined2 *)((int)auStack_f44 + iVar7) = 0;
  *(undefined2 *)((int)auStack_f5c + iVar7 + -2) = 0;
  *(undefined4 *)((int)&uStack_f64 + iVar5 + iVar7) = uVar6;
  acStack_f60[iVar5 + iVar7 + 1] = '\x06';
  *(short *)((int)auStack_f5c + iVar5 + iVar7 + -2) = (short)iVar21 + 0x14;
  acStack_f60[iVar5 + iVar7] = '\0';
  (*(code *)PTR_FUN_004958a8)((int)auStack_f54 + iVar7,(int)auStack_f5c + iVar5 + iVar7,0x14);
  uVar10 = (*(code *)PTR_FUN_004958c8)(&stack0xfffff098 + iVar5 + iVar7,uVar20);
  *(undefined2 *)((int)auStack_f44 + iVar7) = uVar10;
  *(int *)((int)aiStack_f70 + iVar5 + iVar7) = param_9;
  *(undefined4 *)((int)aiStack_f70 + iVar5 + iVar7 + 4) = 0x10;
  (*(code *)PTR_FUN_004958e0)(param_1,puVar19,uVar22,0);
  return;
}

// ---- FUN_0041e634 @ 0041e634 ----

void FUN_0041e634(int param_1,undefined2 *param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uStack_3fc;
  undefined4 uStack_3f8;
  undefined1 uStack_3f4;
  undefined1 uStack_3f3;
  undefined2 uStack_3f2;
  undefined2 uStack_3f0;
  undefined2 uStack_3ee;
  undefined2 uStack_3ec;
  undefined2 uStack_3ea;
  undefined1 auStack_3e8 [984];
  
  uStack_3fc = *(undefined4 *)(param_1 + 0xc);
  uStack_3f8 = *(undefined4 *)(param_1 + 0x10);
  uStack_3f3 = *(undefined1 *)(param_1 + 9);
  uStack_3f2 = param_2[2];
  uStack_3f0 = *param_2;
  uStack_3ee = param_2[1];
  uStack_3f4 = 0;
  uStack_3ea = 0;
  uStack_3ec = uStack_3f2;
  (*(code *)PTR_FUN_00495c24)(auStack_3e8,param_3,param_4);
  uVar3 = param_4 & 0x80000001;
  iVar5 = param_4 + 0x14;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  puVar4 = auStack_3e8 + param_4;
  if (0 < (int)uVar3) {
    uVar1 = 0;
    do {
      uVar1 = uVar1 + 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 2;
    } while (uVar3 != uVar1);
    iVar5 = iVar5 + uVar3;
  }
  uVar2 = (*(code *)PTR_FUN_00495558)(&uStack_3fc,iVar5);
  param_2[3] = uVar2;
  return;
}

// ---- FUN_0041e73c @ 0041e73c ----

int FUN_0041e73c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_00495950)();
  iVar2 = 0;
  if (iVar1 != 0) {
    do {
      iVar1 = (*(code *)PTR_FUN_00495950)(iVar1 + 1,param_2);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0);
    return iVar2;
  }
  return 0;
}

// ---- FUN_0041e7c4 @ 0041e7c4 ----

uint FUN_0041e7c4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_10 [8];
  
  iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 4000,0);
  uVar2 = 0;
  if (-1 < iVar1) {
    iVar3 = (*(code *)PTR_FUN_00495930)(iVar1,local_10,1);
    if (iVar3 == 1) {
      (*(code *)PTR_FUN_00495484)();
      uVar2 = (uint)(local_10[0] == '1');
    }
    else {
      (*(code *)PTR_FUN_00495484)(iVar1);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

// ---- FUN_0041e86c @ 0041e86c ----

undefined4 FUN_0041e86c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_38 [15];
  undefined1 uStack_29;
  
  iVar1 = (*(code *)PTR_FUN_00495b80)(2,1,0);
  if (iVar1 != -1) {
    (*(code *)PTR_FUN_004958f0)(auStack_38,param_1,0x10);
    uStack_29 = 0;
    iVar2 = (*(code *)PTR_FUN_00495dac)(iVar1,0x8915,auStack_38);
    if (-1 < iVar2) {
      uVar3 = (*(code *)PTR_FUN_004957b0)();
      (*(code *)PTR_FUN_00495de4)(param_2,uVar3);
      (*(code *)PTR_FUN_00495484)(iVar1);
      return 1;
    }
  }
  return 0;
}

// ---- FUN_0041e9a4 @ 0041e9a4 ----

undefined4 FUN_0041e9a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  (*(code *)PTR_FUN_004958f0)(&local_30,param_2,0x10);
  iVar1 = (*(code *)PTR_FUN_00495dac)(param_1,0x8933,&local_30);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_20;
  }
  return uVar2;
}

// ---- FUN_0041ea3c @ 0041ea3c ----

bool FUN_0041ea3c(undefined4 param_1)

{
  bool bVar1;
  int local_10;
  int local_c;
  
  (*(code *)PTR_FUN_00495874)(param_1,PTR_s__random_004952f4 + 0xfc0,&local_10,&local_c);
  bVar1 = true;
  if (local_10 != 10) {
    if (local_10 == 0xac) {
      if (0xf < local_c) {
        return local_c < 0x20;
      }
    }
    else if (local_10 == 0xc0) {
      return local_c == 0xa8;
    }
    bVar1 = false;
  }
  return bVar1;
}

// ---- FUN_0041eaec @ 0041eaec ----

undefined4 FUN_0041eaec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint local_238;
  undefined1 *local_234;
  undefined1 auStack_230 [16];
  undefined1 auStack_220 [512];
  
  iVar1 = (*(code *)PTR_FUN_00495b80)(2,1,0);
  if (iVar1 != -1) {
    local_238 = 0x200;
    local_234 = auStack_220;
    iVar1 = (*(code *)PTR_FUN_00495dac)(iVar1,0x8912,&local_238);
    if (iVar1 != -1) {
      uVar3 = local_238 >> 5;
      puVar2 = auStack_220 + uVar3 * 0x20;
      do {
        do {
          puVar2 = puVar2 + -0x20;
          if ((int)uVar3 < 1) {
            return 0;
          }
          uVar3 = uVar3 - 1;
          iVar1 = (*(code *)PTR_FUN_0049576c)(param_2,puVar2);
        } while (iVar1 == 0);
        (*(code *)PTR_FUN_0049568c)(puVar2,auStack_230);
        iVar1 = (*(code *)PTR_FUN_00495794)(auStack_230);
      } while (iVar1 == 0);
      (*(code *)PTR_FUN_00495de4)(param_1,puVar2);
      return 1;
    }
  }
  return 0xffffffff;
}

// ---- FUN_0041ec38 @ 0041ec38 ----
bool FUN_0041ec38(undefined4 param_1)

{
  bool bVar1;
  int iStack_18;
  int aiStack_14 [3];
  
  iStack_18 = 0;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  (*(code *)PTR_FUN_00495874)
            (param_1,PTR_s__random_004952f4 + -0xb5c,&iStack_18,aiStack_14,aiStack_14 + 1,
             aiStack_14 + 2);
  bVar1 = true;
  if (iStack_18 != 0xff) {
    if (((iStack_18 == 0) || (iStack_18 == 10)) || (iStack_18 == 0x7f)) {
      bVar1 = true;
    }
    else {
      bVar1 = true;
      if (0xf < iStack_18 - 0xe0U) {
        if (iStack_18 == 0xac) {
          bVar1 = aiStack_14[0] - 0x10U < 0x10;
        }
        else if (iStack_18 == 0xc0) {
          bVar1 = aiStack_14[0] == 0xa8;
        }
        else if (iStack_18 == 100) {
          bVar1 = aiStack_14[0] - 0x40U < 0x40;
        }
        else if (iStack_18 == 0xa9) {
          bVar1 = aiStack_14[0] == 0xfe;
        }
        else {
          bVar1 = false;
        }
      }
    }
  }
  return bVar1;
}

// ---- FUN_0041ed5c @ 0041ed5c ----

byte * FUN_0041ed5c(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  
  iVar2 = (*(code *)PTR_FUN_0049552c)();
  iVar3 = (*(code *)PTR_FUN_0049552c)(param_2);
  pbVar4 = (byte *)(*(code *)PTR_FUN_00495bc8)(iVar2 + 1);
  (*(code *)PTR_FUN_00495808)(pbVar4,0,iVar2 + 1);
  if (0 < iVar2) {
    iVar6 = 0;
    pbVar7 = pbVar4;
    do {
      iVar8 = iVar6 % iVar3;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      bVar1 = *param_1;
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 1;
      bVar5 = bVar1 ^ *(byte *)(param_2 + iVar8);
      *pbVar7 = bVar5;
      if (bVar5 == 0) {
        *pbVar7 = bVar1;
      }
      pbVar7 = pbVar7 + 1;
    } while (iVar2 != iVar6);
  }
  pbVar4[iVar2] = 0;
  return pbVar4;
}

// ---- FUN_0041ee78 @ 0041ee78 ----

void FUN_0041ee78(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = (*(code *)PTR_FUN_004958a0)(param_2,param_3);
  pcVar1 = (code *)PTR_FUN_004958a0;
  while (iVar2 != 0) {
    PTR_FUN_004958a0 = pcVar1;
    *param_1 = iVar2;
    iVar2 = (*pcVar1)(0,param_3);
    param_1 = param_1 + 1;
    pcVar1 = (code *)PTR_FUN_004958a0;
  }
  PTR_FUN_004958a0 = pcVar1;
  return;
}

// ---- FUN_0041eef0 @ 0041eef0 ----

undefined4 FUN_0041eef0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined1 auStack_d0 [4];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  undefined4 local_9c [6];
  undefined2 local_84;
  undefined1 local_82 [98];
  
  puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0xff4);
  puVar19 = local_9c;
  do {
    puVar15 = puVar19;
    puVar14 = puVar16;
    uVar9 = puVar14[1];
    uVar10 = puVar14[2];
    uVar11 = puVar14[3];
    puVar16 = puVar14 + 4;
    *puVar15 = *puVar14;
    puVar15[1] = uVar9;
    puVar15[2] = uVar10;
    puVar15[3] = uVar11;
    puVar19 = puVar15 + 4;
  } while (puVar16 != (undefined4 *)(PTR_s__random_004952f4 + 0x1064));
  uVar9 = puVar14[5];
  uVar1 = *(undefined1 *)((int)puVar14 + 0x1a);
  uVar2 = *(undefined2 *)(puVar14 + 6);
  puVar15[4] = *puVar16;
  puVar15[5] = uVar9;
  iVar18 = DAT_00495300 + -0x5b9c;
  *(undefined2 *)(puVar15 + 6) = uVar2;
  *(undefined1 *)((int)puVar15 + 0x1a) = uVar1;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  iVar7 = (*(code *)PTR_FUN_004954bc)(DAT_00495300 + -0x5ba4,DAT_00495300 + -0x5ba0,300,0,iVar18);
  if (iVar7 == 1) {
    iVar7 = (*(code *)PTR_FUN_00495970)
                      (iVar18,0x271,PTR_s__random_004952f4 + 0xfc8,PTR_s__random_004952f4 + 0xfd0,
                       auStack_d0);
    iVar18 = (*(code *)PTR_FUN_00495970)
                       (iVar18,0x271,PTR_s__random_004952f4 + 0xfd8,PTR_s__random_004952f4 + 0xfe0,
                        auStack_d0);
    if (iVar18 != 0) {
      iVar8 = (*(code *)PTR_FUN_004959d0)(iVar18);
      if ((iVar8 == 1) &&
         (iVar8 = (*(code *)PTR_FUN_00495514)(iVar18,1,PTR_s__random_004952f4 + -0x878,1),
         iVar8 != 0)) {
        return 1;
      }
      iVar8 = (*(code *)PTR_FUN_004959d0)(iVar18);
      if ((iVar8 == 1) &&
         (iVar18 = (*(code *)PTR_FUN_00495514)(iVar18,1,PTR_s__random_004952f4 + -0x108,1),
         iVar18 != 0)) {
        return 2;
      }
      puVar6 = PTR_PTR_00495dd4;
      puVar5 = PTR_FUN_00495a34;
      piVar17 = DAT_004957b8;
      puVar4 = PTR_s__random_004952f4;
      if (iVar7 == 0) {
        if (*DAT_004957b8 == 2) {
          return 0;
        }
        puVar13 = PTR_s__random_004952f4 + 0xfe8;
        *DAT_004957b8 = 0;
        uVar9 = (*(code *)puVar5)(local_9c,puVar13);
        (*(code *)PTR_FUN_00495c0c)(&local_c0,uVar9,*(undefined4 *)puVar6);
        bVar3 = true;
      }
      else {
        uVar9 = (*(code *)PTR_FUN_00495a34)(iVar7,PTR_s__random_004952f4 + 0xfe8);
        piVar17 = DAT_004957b8;
        (*(code *)PTR_FUN_00495c0c)(&local_c0,uVar9,*(undefined4 *)puVar6);
        bVar3 = false;
        *piVar17 = 1;
      }
      if ((local_a4 == 0) ||
         (iVar7 = (*(code *)PTR_FUN_00495908)(local_a4,PTR_s__random_004952f4 + 0xff0,2), iVar7 != 0
         )) {
        if (!bVar3) {
          uVar9 = (*(code *)PTR_FUN_00495a34)(local_9c,puVar4 + 0xfe8);
          (*(code *)PTR_FUN_00495c0c)(&local_c0,uVar9,*(undefined4 *)puVar6);
        }
        puVar16 = (undefined4 *)PTR_PTR_004955b4;
        (*(code *)PTR_FUN_00495c0c)(&local_cc,local_c0,*(undefined4 *)PTR_PTR_004955b4);
        uVar10 = local_b8;
        puVar19 = DAT_00495a8c;
        DAT_00495a8c[2] = local_bc;
        puVar19[4] = local_b4;
        puVar19[5] = local_b0;
        puVar4 = PTR_FUN_00495578;
        puVar19[6] = local_ac;
        puVar19[7] = local_a8;
        *puVar19 = local_cc;
        puVar19[1] = local_c8;
        puVar19[3] = local_b8;
        uVar11 = (*(code *)puVar4)(local_cc);
        puVar4 = PTR_FUN_00495578;
        *DAT_00495958 = uVar11;
        uVar11 = (*(code *)puVar4)(local_c8);
      }
      else {
        if (*piVar17 == 1) {
          *DAT_004957b8 = 2;
        }
        puVar16 = (undefined4 *)PTR_PTR_004955b4;
        (*(code *)PTR_FUN_00495c0c)(&local_cc,local_c0,*(undefined4 *)PTR_PTR_004955b4);
        uVar10 = local_b8;
        puVar19 = DAT_00495a8c;
        DAT_00495a8c[2] = local_bc;
        puVar19[4] = local_b4;
        puVar19[5] = local_b0;
        puVar4 = PTR_FUN_00495578;
        puVar19[6] = local_ac;
        puVar19[7] = local_a8;
        *puVar19 = local_cc;
        puVar19[1] = local_c8;
        puVar19[3] = local_b8;
        uVar11 = (*(code *)puVar4)(local_cc);
        puVar4 = PTR_FUN_00495578;
        *DAT_00495958 = uVar11;
        uVar11 = (*(code *)puVar4)(local_c8);
      }
      puVar4 = PTR_FUN_004957dc;
      uVar12 = *puVar16;
      *DAT_00495b4c = uVar11;
      uVar10 = (*(code *)puVar4)(uVar10,uVar12);
      puVar4 = PTR_FUN_004957dc;
      uVar12 = *puVar16;
      uVar11 = puVar19[4];
      *DAT_00495704 = uVar10;
      uVar10 = (*(code *)puVar4)(uVar11,uVar12);
      puVar4 = PTR_FUN_004957dc;
      uVar12 = *puVar16;
      uVar11 = puVar19[5];
      *DAT_00495764 = uVar10;
      uVar10 = (*(code *)puVar4)(uVar11,uVar12);
      puVar4 = PTR_FUN_004957dc;
      uVar12 = *puVar16;
      uVar11 = puVar19[7];
      *DAT_00495534 = uVar10;
      uVar10 = (*(code *)puVar4)(uVar11,uVar12);
      puVar4 = PTR_FUN_004957a8;
      iVar7 = DAT_00495300;
      *DAT_00495c98 = uVar10;
      iVar18 = (*(code *)puVar4)(0);
      if (0x1517f < (uint)(iVar18 - *(int *)(iVar7 + -0x5928))) {
        (*(code *)PTR_FUN_00495bd0)(puVar19[6]);
        uVar10 = (*(code *)PTR_FUN_004957a8)(0);
        *(undefined4 *)(iVar7 + -0x5928) = uVar10;
      }
      (*(code *)PTR_FUN_0049545c)(uVar9);
      return 0;
    }
  }
  return 1;
}

// ---- FUN_0041f44c @ 0041f44c ----

void FUN_0041f44c(undefined4 param_1)

{
  undefined1 auStack_18 [12];
  undefined4 uStack_c;
  
  (*(code *)PTR_FUN_00495c0c)(auStack_18,param_1,DAT_004952ec + -0x6dd8);
  (*(code *)PTR_FUN_00495578)(uStack_c);
  return;
}

// ---- FUN_0041f4a8 @ 0041f4a8 ----

void FUN_0041f4a8(void)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  undefined *puVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  short *psVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined2 uVar21;
  undefined4 uVar20;
  byte *pbVar22;
  undefined2 *puVar23;
  uint *puVar24;
  undefined2 *puVar25;
  undefined4 uVar26;
  uint *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  undefined4 *puVar30;
  bool bVar31;
  uint *puVar32;
  undefined1 *puVar33;
  code *pcVar34;
  undefined1 *puVar35;
  undefined1 auStack_1880 [16];
  int *local_1870;
  undefined1 *local_186c;
  undefined1 *local_1868;
  undefined1 *local_1864;
  undefined1 *local_1860;
  undefined1 *local_185c;
  undefined1 *local_1858;
  undefined1 *local_1854;
  undefined1 *local_1850;
  undefined1 auStack_1840 [4];
  undefined1 auStack_183c [4];
  undefined1 auStack_1838 [4];
  undefined1 auStack_1834 [4];
  undefined1 auStack_1830 [4];
  undefined1 auStack_182c [4];
  undefined1 auStack_1828 [4];
  int local_1824;
  undefined1 auStack_1820 [4];
  undefined1 auStack_181c [4];
  undefined4 local_1818;
  undefined1 auStack_1814 [4];
  undefined4 local_1810;
  undefined4 local_180c;
  undefined4 local_1804;
  undefined4 local_1800;
  undefined4 local_17fc;
  undefined4 local_17f8;
  undefined2 local_17f4;
  undefined2 uStack_17f2;
  uint local_17f0;
  undefined4 local_17ec;
  undefined4 local_17e8;
  undefined4 local_17e4;
  undefined4 local_17e0;
  undefined4 local_17dc;
  undefined4 local_17d4;
  undefined4 local_17d0;
  undefined4 local_17cc;
  undefined1 auStack_17c4 [4];
  int local_17c0;
  char local_17ba;
  undefined4 local_17b0;
  undefined4 local_17ac;
  undefined4 local_17a8;
  undefined4 local_17a4;
  undefined4 local_17a0;
  undefined1 auStack_179c [20];
  undefined4 local_1788;
  undefined4 local_1784;
  undefined4 local_1780;
  undefined4 local_177c;
  undefined4 local_1778;
  undefined4 local_1770 [20];
  undefined4 local_1720 [20];
  undefined4 local_16d0 [20];
  undefined4 local_1680 [20];
  undefined1 auStack_1630 [100];
  uint auStack_15cc [25];
  undefined1 auStack_1568 [100];
  undefined1 auStack_1504 [200];
  undefined1 auStack_143c [200];
  undefined1 auStack_1374 [256];
  char acStack_1274 [256];
  char acStack_1174 [256];
  char acStack_1074 [256];
  undefined1 auStack_f74 [14];
  uint local_f66 [2];
  char local_f5d;
  undefined4 local_f56;
  undefined1 auStack_85d [2005];
  uint *local_88;
  int local_84;
  int local_80;
  undefined4 local_7c;
  int local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint *local_60;
  undefined1 *local_5c;
  undefined4 *local_58;
  undefined1 *local_54;
  undefined4 *local_50;
  undefined1 *local_4c;
  int *local_48;
  char *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  undefined4 *local_38;
  char *local_34;
  undefined4 *local_30;
  char *local_2c;
  
  local_17b0 = 0;
  local_17ac = 0;
  local_17a8 = 0;
  local_17a4 = 0;
  local_17a0 = 0;
  iVar13 = (*(code *)PTR_FUN_00495810)
                     (PTR_s__random_004952f4 + -0x7e4,PTR_s__random_004952f4 + 0x2268);
  if (iVar13 == 0) {
    (*(code *)PTR_FUN_00495c04)(PTR_s__random_004952f4 + 0x1070);
  }
  else {
    iVar14 = (*(code *)PTR_FUN_00495c44)(iVar13,PTR_s__random_004952f4 + 0x1080);
    if (-1 < iVar14) {
      local_4c = auStack_1828;
      local_48 = &local_1824;
      local_40 = auStack_1814;
      local_54 = auStack_1840;
      local_3c = auStack_179c;
      do {
        while( true ) {
          local_1870 = local_48;
          local_186c = local_40;
          local_1868 = local_54;
          local_1864 = auStack_183c;
          local_1860 = auStack_1838;
          local_185c = auStack_1820;
          local_1858 = auStack_1834;
          local_1854 = auStack_181c;
          local_1850 = auStack_182c;
          iVar14 = (*(code *)PTR_FUN_00495c44)
                             (iVar13,PTR_s__random_004952f4 + 0x1088,local_3c,local_4c);
          if (iVar14 == 0xb) break;
          if ((iVar14 < 0) && (iVar14 = (*(code *)PTR_FUN_00495bcc)(iVar13), iVar14 != 0))
          goto LAB_0041f5f8;
        }
      } while (local_1824 == 0);
      (*(code *)PTR_FUN_004958f0)(&local_17b0,local_3c,0x14);
      (*(code *)PTR_FUN_004957c8)(iVar13);
      goto LAB_0041f664;
    }
LAB_0041f5f8:
    (*(code *)PTR_FUN_004957c8)(iVar13);
  }
  local_17b0 = CONCAT22(0x6e6f,local_17b0._2_2_);
LAB_0041f664:
  iVar13 = (*(code *)PTR_FUN_00495dd8)(PTR_DAT_00495ac0,&local_17b0);
  puVar6 = PTR_DAT_00495ac0;
  if (iVar13 != 1) {
    uVar1 = PTR_s__random_004952f4[0x10a8];
    PTR_DAT_00495ac0[1] = PTR_s__random_004952f4[0x10a9];
    *puVar6 = uVar1;
  }
  local_2c = acStack_1174;
  local_64 = (*(code *)PTR_FUN_004956ec)();
  local_34 = acStack_1074;
  local_68 = (*(code *)PTR_FUN_00495bb8)();
  local_7c = (*(code *)PTR_FUN_00495b80)(2,3,0x11);
  local_1818 = 1;
  local_1870 = (int *)0x4;
  (*(code *)PTR_FUN_004959b0)(local_7c,0,3,&local_1818);
  (*(code *)PTR_FUN_00495808)(local_2c,0,0x100);
  (*(code *)PTR_FUN_00495808)(local_34,0,0x100);
  local_44 = acStack_1274;
  (*(code *)PTR_FUN_00495808)(local_44,0,0x100);
  local_80 = (*(code *)PTR_FUN_004955e8)(local_64,PTR_DAT_00495ac0);
  local_70 = 1;
  puVar19 = auStack_1880;
LAB_0041f788:
  do {
    do {
      puVar35 = puVar19;
      iVar13 = (*(code *)PTR_FUN_004957a8)(0);
      if (399 < (uint)(iVar13 - *(int *)(DAT_00495300 + -0x5ba8))) {
        iVar13 = (*DAT_00495ae8)();
        if (iVar13 == 1) {
          (*(code *)PTR_FUN_00495484)(local_64);
          (*(code *)PTR_FUN_00495484)(local_68);
          (*(code *)PTR_FUN_00495484)(local_7c);
          return;
        }
        uVar15 = (*(code *)PTR_FUN_004957a8)(0);
        *(undefined4 *)(DAT_00495300 + -0x5ba8) = uVar15;
      }
      *(undefined1 **)(puVar35 + 0x10) = auStack_17c4;
      *(undefined1 **)(puVar35 + 0x14) = auStack_1830;
      local_6c = (*(code *)PTR_FUN_00495ba4)(local_64,auStack_f74,0x717,0);
      puVar19 = puVar35;
    } while (((local_6c < 0x2a) || (local_17ba == '\x04')) ||
            ((local_80 != local_17c0 && (local_80 != -1))));
    local_60 = local_f66;
    uVar15 = (*(code *)PTR_FUN_004957b0)(local_f56);
    iVar13 = (*(code *)PTR_FUN_00495b60)(uVar15);
    psVar10 = DAT_00495b24;
  } while (((iVar13 != 0) && (local_f5d == '\x06')) || ((local_f66[0] & 0xf0000000) != 0x40000000));
  local_88 = local_60 + (local_f66[0] >> 0x18 & 0xf);
  if (local_f5d == '\x11') goto LAB_00420004;
  goto LAB_0041f8ec;
LAB_00420004:
  sVar3 = *(short *)((int)local_88 + 6);
  sVar4 = *DAT_00495b24;
  *DAT_004954b4 = (int)local_88;
  if (sVar4 != sVar3) {
    uVar18 = *local_88;
    *psVar10 = sVar3;
    iVar13 = DAT_00495a8c;
    if ((short)uVar18 == 0x35) {
      local_5c = puVar35;
      uVar18 = (*(code *)PTR_FUN_0049552c)(*(undefined4 *)(DAT_00495a8c + 0x1c));
      puVar28 = DAT_00495cb0;
      piVar7 = DAT_004959a4;
      puVar8 = PTR_FUN_00495808;
      puVar6 = PTR_s__random_004952f4;
      puVar19 = local_5c;
      if (uVar18 < 3) goto LAB_0041f788;
      *DAT_00495cb0 = PTR_s__random_004952f4 + 0x10a8;
      *piVar7 = 0;
      (*(code *)puVar8)(auStack_1504,0,200);
      (*(code *)PTR_FUN_00495de4)(auStack_1504,*(undefined4 *)(iVar13 + 0x1c));
      iVar13 = DAT_00495540;
      puVar27 = local_88 + 5;
      *DAT_0049591c = puVar27;
      iVar16 = 0;
      iVar14 = 0;
      for (; uVar18 = (uint)*(byte *)puVar27, uVar18 != 0;
          puVar27 = (uint *)((int)puVar27 + uVar18 + 1)) {
        if (uVar18 != 0) {
          pbVar22 = (byte *)(iVar16 + iVar13);
          puVar24 = puVar27;
          do {
            *pbVar22 = *(byte *)((int)puVar24 + 1);
            pbVar22 = pbVar22 + 1;
            puVar24 = (uint *)((int)puVar24 + 1);
          } while (pbVar22 != (byte *)(iVar16 + uVar18 + iVar13));
          iVar16 = (int)pbVar22 - DAT_00495540;
        }
        puVar19 = (undefined1 *)(iVar16 + iVar13);
        iVar16 = iVar16 + 1;
        *puVar19 = 0x2e;
        iVar14 = uVar18 + iVar14 + 1;
        if (0x3b < iVar16) goto LAB_00420164;
      }
      iVar16 = iVar16 + -1;
LAB_00420164:
      puVar8 = PTR_FUN_004958f8;
      *DAT_00495cbc = iVar14 + 5;
      *(undefined1 *)(iVar16 + iVar13) = 0;
      uVar15 = (*(code *)puVar8)(auStack_1504);
      piVar9 = DAT_00495c98;
      puVar30 = local_1720;
      (*(code *)PTR_FUN_00495c0c)(puVar30,uVar15,*(undefined4 *)PTR_PTR_004955b4);
      if (-1 < *piVar9) {
        iVar13 = 0;
        do {
          (*(code *)PTR_FUN_00495c0c)(&local_1810,*puVar30,*(undefined4 *)PTR_PTR_004955b0);
          uVar15 = local_1810;
          iVar13 = iVar13 + 1;
          uVar20 = (*(code *)PTR_FUN_004958f8)(DAT_00495540);
          iVar14 = (*(code *)PTR_FUN_0049576c)(uVar15,uVar20);
          puVar30 = puVar30 + 1;
          if (iVar14 == 0) {
            *piVar7 = 1;
            *puVar28 = local_180c;
            break;
          }
        } while (iVar13 <= *piVar9);
      }
      puVar19 = local_5c;
      if (*piVar7 == 0) goto LAB_0041f788;
      uVar15 = *puVar28;
      iVar13 = (*(code *)PTR_FUN_0049576c)(uVar15,puVar6 + 0x10a8);
      piVar7 = DAT_00495c38;
      puVar6 = PTR_FUN_004959e8;
      puVar29 = DAT_004959a0;
      puVar30 = DAT_00495708;
      puVar28 = DAT_00495580;
      puVar19 = local_5c;
      if (iVar13 == 0) goto LAB_0041f788;
      uVar18 = (uint)*(ushort *)(*DAT_004954b4 + 4);
      uVar21 = *(undefined2 *)((int)local_88 + (uVar18 - 4));
      uVar5 = *(undefined2 *)((int)local_88 + (uVar18 - 2));
      *DAT_00495580 = local_88 + 2;
      *(undefined2 *)puVar30 = 0xc00c;
      *puVar29 = (byte *)((int)local_88 + (uVar18 - 4));
      *(undefined2 *)((int)puVar30 + 2) = uVar21;
      *(undefined2 *)(puVar30 + 1) = uVar5;
      *(undefined2 *)((int)puVar30 + 10) = 4;
      *piVar7 = uVar18 - 0x18;
      *(undefined2 *)(puVar30 + 2) = 0x1600;
      *(undefined2 *)((int)puVar30 + 6) = 0;
      uVar15 = (*(code *)puVar6)(uVar15);
      puVar11 = DAT_00495de0;
      puVar23 = (undefined2 *)*puVar29;
      iVar17 = *piVar7;
      uVar21 = *puVar23;
      puVar25 = (undefined2 *)*puVar28;
      *(undefined2 *)((int)DAT_00495de0 + 2) = puVar23[1];
      *(undefined2 *)puVar11 = uVar21;
      puVar28 = DAT_00495cb8;
      puVar6 = PTR_FUN_00495808;
      uVar21 = *puVar25;
      iVar13 = -(iVar17 + 0x4aU & 0xfffffff8);
      puVar27 = (uint *)(puVar35 + iVar13 + 0x38);
      iVar14 = -(iVar17 + 0x2eU & 0xfffffff8);
      local_84 = iVar17 + 0x3c;
      puVar30[3] = uVar15;
      *(undefined2 *)((int)puVar28 + 6) = 1;
      *(undefined2 *)(puVar28 + 1) = 1;
      *(undefined2 *)puVar28 = uVar21;
      *(undefined2 *)((int)puVar28 + 2) = 0x8180;
      *(undefined2 *)(puVar28 + 2) = 0;
      *(undefined2 *)((int)puVar28 + 10) = 0;
      (*(code *)puVar6)(puVar27,0,local_84);
      puVar29 = (undefined4 *)(puVar35 + iVar14 + iVar13 + 0x38);
      iVar17 = iVar17 + 0x20;
      (*(code *)PTR_FUN_00495808)(puVar29,0,iVar17);
      piVar9 = DAT_004959e4;
      iVar16 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
      puVar6 = PTR_FUN_00495d78;
      uVar18 = *puVar27;
      *piVar9 = iVar16 % 0xd + 0x32;
      *puVar27 = uVar18 & 0xffffff | 0x45000000;
      uVar21 = (*(code *)puVar6)();
      iVar16 = *piVar9;
      *(uint *)(puVar35 + iVar13 + 0x44) = local_60[4];
      uVar18 = local_60[3];
      puVar35[iVar13 + 0x41] = 0x11;
      puVar35[iVar13 + 0x40] = (char)iVar16;
      *(undefined2 *)(puVar35 + iVar13 + 0x3c) = uVar21;
      puVar23 = (undefined2 *)*DAT_004954b4;
      *(short *)(puVar35 + iVar13 + 0x3a) = (short)local_84;
      *(undefined2 *)(puVar35 + iVar13 + 0x42) = 0;
      *(undefined2 *)(puVar35 + iVar13 + 0x4c) = 0x35;
      *(undefined2 *)(puVar35 + iVar13 + 0x4e) = *puVar23;
      *(uint *)(puVar35 + iVar13 + 0x48) = uVar18;
      *(short *)(puVar35 + iVar13 + 0x50) = (short)local_84 + -0x14;
      *(undefined2 *)(puVar35 + iVar13 + 0x52) = 0;
      local_1800 = 0;
      local_1804 = 0x20000;
      local_17fc = 0;
      local_17f8 = 0;
      local_1800 = *(undefined4 *)(puVar35 + iVar13 + 0x48);
      uVar20 = puVar28[1];
      uVar15 = puVar28[2];
      local_1804 = CONCAT22(2,*(undefined2 *)(puVar35 + iVar13 + 0x4e));
      *puVar29 = *puVar28;
      *(undefined4 *)(puVar35 + iVar14 + iVar13 + 0x3c) = uVar20;
      *(undefined4 *)(puVar35 + iVar14 + iVar13 + 0x40) = uVar15;
      (*(code *)PTR_FUN_00495c24)(puVar35 + iVar14 + iVar13 + 0x44,*DAT_0049591c,*piVar7);
      *(undefined4 *)((int)puVar29 + *piVar7 + 0xc) = *puVar11;
      iVar16 = *piVar7;
      uVar26 = puVar30[3];
      uVar15 = puVar30[1];
      uVar20 = puVar30[2];
      *(undefined4 *)((int)puVar29 + iVar16 + 0x10) = *puVar30;
      *(undefined4 *)((int)puVar29 + iVar16 + 0x14) = uVar15;
      *(undefined4 *)((int)puVar29 + iVar16 + 0x18) = uVar20;
      *(undefined4 *)((int)puVar29 + iVar16 + 0x1c) = uVar26;
      (*(code *)PTR_FUN_00495c24)(puVar35 + iVar13 + 0x54,puVar29,iVar17);
      (*(code *)PTR_FUN_00495a20)(puVar27,puVar35 + iVar13 + 0x4c,puVar29,iVar17);
      *(undefined4 *)(puVar35 + iVar14 + iVar13 + 0x14) = 0x10;
      *(undefined4 **)(puVar35 + iVar14 + iVar13 + 0x10) = &local_1804;
      iVar13 = (*(code *)PTR_FUN_004958e0)(local_7c,puVar27,local_84,0);
      puVar35 = local_5c;
      puVar19 = local_5c;
      if (iVar13 == -1) goto LAB_0041f788;
    }
    puVar19 = puVar35;
    if ((*local_60 & 0xf0000000) == 0x40000000) {
LAB_0041f8ec:
      iVar13 = DAT_00495300;
      puVar19 = puVar35;
      if ((((*(byte *)((int)local_60 + 9) == 6) && ((short)*local_88 == 0x50)) &&
          (((puVar27 = local_88 + (local_88[3] >> 0x1c),
            5 < (int)(local_6c + (*(byte *)local_60 & 0xf) * -4 + (local_88[3] >> 0x1c) * -4) &&
            ((*(byte *)puVar27 == 0x47 && (*(byte *)((int)puVar27 + 1) == 0x45)))) &&
           (*(byte *)((int)puVar27 + 2) == 0x54)))) && ((byte)*puVar27 == 0x20)) {
        iVar14 = (*(code *)PTR_FUN_004957a8)(0);
        if (0x1c1f < (uint)(iVar14 - *(int *)(iVar13 + -0x5bac))) {
          (*(code *)PTR_FUN_00495808)(local_2c,0,0x100);
          (*(code *)PTR_FUN_00495808)(local_34,0,0x100);
          (*(code *)PTR_FUN_00495808)(local_44,0,0x100);
          uVar15 = (*(code *)PTR_FUN_004957a8)(0);
          *(undefined4 *)(iVar13 + -0x5bac) = uVar15;
        }
        puVar8 = PTR_FUN_00495c80;
        puVar6 = PTR_s__random_004952f4;
        iVar13 = local_6c + -5;
        puVar32 = puVar27 + 1;
        puVar24 = puVar32;
        if (iVar13 < 5) {
          iVar14 = 5;
        }
        else if (*(byte *)(puVar27 + 1) == 0x20) {
          iVar14 = 5;
        }
        else {
          iVar16 = 5;
          puVar12 = (uint *)((int)puVar27 + 5);
          do {
            puVar24 = puVar12;
            iVar14 = iVar16;
            if (iVar14 == iVar13) {
              iVar14 = local_6c + -4;
              puVar24 = (uint *)((int)puVar27 + iVar13);
              iVar13 = local_6c - iVar14;
              goto LAB_0041fa7c;
            }
            iVar16 = iVar14 + 1;
            puVar12 = (uint *)((int)puVar24 + 1);
          } while (*(byte *)puVar24 != 0x20);
          iVar14 = iVar14 + 1;
          iVar13 = local_6c - iVar14;
        }
LAB_0041fa7c:
        *(byte *)puVar24 = 0;
        iVar13 = (*(code *)puVar8)((byte *)(iVar14 + (int)puVar27),iVar13 + -2,puVar6 + 0x10ac,6);
        puVar33 = auStack_1568;
        if (iVar13 == 0) {
          bVar2 = *(byte *)(local_60 + 4);
          *(uint *)(puVar35 + 0x10) = (uint)*(byte *)((int)local_60 + 0x11);
          *(uint *)(puVar35 + 0x14) = (uint)*(byte *)((int)local_60 + 0x12);
          *(uint *)(puVar35 + 0x18) = (uint)*(byte *)((int)local_60 + 0x13);
          (*(code *)PTR_FUN_00495ce0)(puVar33,0x50,PTR_s__random_004952f4 + 0x10b4,bVar2);
          iVar13 = local_6c + -2;
        }
        else {
          puVar33 = (undefined1 *)(iVar13 + 6);
          iVar14 = (int)puVar33 - (int)puVar27;
          iVar13 = local_6c + -2;
          if (iVar14 < iVar13) {
            pbVar22 = (byte *)(iVar14 + (int)puVar27);
            bVar2 = *pbVar22;
            while ((bVar2 != 10 && (bVar2 != 0xd))) {
              pbVar22 = pbVar22 + 1;
              iVar14 = iVar14 + 1;
              if (iVar13 <= iVar14) goto LAB_004205e8;
              bVar2 = *pbVar22;
            }
          }
          else {
LAB_004205e8:
            pbVar22 = (byte *)((int)puVar27 + iVar14);
          }
          *pbVar22 = 0;
        }
        (*(code *)PTR_FUN_00495808)(auStack_15cc,0,100);
        iVar14 = (*(code *)PTR_FUN_004954fc)(puVar32,0x3f);
        puVar24 = puVar32;
        if (iVar14 != 0) {
          (*(code *)PTR_FUN_00495c24)(auStack_15cc,puVar32,iVar14 - (int)puVar32);
          puVar24 = auStack_15cc;
        }
        iVar16 = (*(code *)PTR_FUN_00495a84)(puVar24,0x2e);
        iVar17 = (*(code *)PTR_FUN_00495c80)(puVar27,iVar13,PTR_s__random_004952f4 + 0x10c0,9);
        local_78 = iVar17 + 9;
        if (iVar17 == 0) {
          local_78 = DAT_004952ec + -0x6a08;
        }
        else {
          iVar17 = local_78 - (int)puVar27;
          if (iVar17 < iVar13) {
            pbVar22 = (byte *)(iVar17 + (int)puVar27);
            bVar2 = *pbVar22;
            while ((bVar2 != 10 && (bVar2 != 0xd))) {
              pbVar22 = pbVar22 + 1;
              iVar17 = iVar17 + 1;
              if (iVar17 == iVar13) goto LAB_00420654;
              bVar2 = *pbVar22;
            }
          }
          else {
LAB_00420654:
            pbVar22 = (byte *)((int)puVar27 + iVar17);
          }
          *pbVar22 = 0;
        }
        iVar17 = (*(code *)PTR_FUN_00495c80)(puVar27,iVar13,PTR_s__random_004952f4 + 0x6bc,0xd);
        if (iVar17 != 0) {
          iVar17 = (iVar17 + 0xd) - (int)puVar27;
          if (iVar17 < iVar13) {
            pbVar22 = (byte *)(iVar17 + (int)puVar27);
            bVar2 = *pbVar22;
            while ((bVar2 != 10 && (bVar2 != 0xd))) {
              pbVar22 = pbVar22 + 1;
              iVar17 = iVar17 + 1;
              if (iVar13 == iVar17) goto LAB_0042065c;
              bVar2 = *pbVar22;
            }
          }
          else {
LAB_0042065c:
            pbVar22 = (byte *)((int)puVar27 + iVar17);
          }
          *pbVar22 = 0;
        }
        iVar17 = (*(code *)PTR_FUN_0049576c)(puVar33,*(undefined4 *)(DAT_00495a8c + 8));
        if (iVar17 != 0) {
          iVar17 = (*(code *)PTR_FUN_00495c80)(puVar27,iVar13,PTR_s__random_004952f4 + 0x6cc,0xc);
          if (iVar17 != 0) {
            iVar17 = (iVar17 + 0xc) - (int)puVar27;
            if (iVar17 < iVar13) {
              pbVar22 = (byte *)(iVar17 + (int)puVar27);
              bVar2 = *pbVar22;
              while ((bVar2 != 10 && (bVar2 != 0xd))) {
                pbVar22 = pbVar22 + 1;
                iVar17 = iVar17 + 1;
                if (iVar17 == iVar13) goto LAB_00420678;
                bVar2 = *pbVar22;
              }
            }
            else {
LAB_00420678:
              pbVar22 = (byte *)(iVar17 + (int)puVar27);
            }
            *pbVar22 = 0;
          }
          uVar15 = (*(code *)PTR_FUN_004957b0)(local_60[3]);
          local_74 = (*(code *)PTR_FUN_00495bd8)(uVar15);
          (*(code *)PTR_FUN_00495808)(auStack_85d,0,2000);
          (*(code *)PTR_FUN_00495808)(auStack_143c,0,200);
          (*(code *)PTR_FUN_00495808)(auStack_1630,0,100);
          puVar6 = PTR_PTR_004955b4;
          (*(code *)PTR_FUN_00495de4)(auStack_85d,*(undefined4 *)(DAT_00495a8c + 0xc));
          local_58 = local_1680;
          (*(code *)PTR_FUN_00495de4)(auStack_143c,*(undefined4 *)(DAT_00495a8c + 0x10));
          local_50 = local_16d0;
          (*(code *)PTR_FUN_00495de4)(auStack_1630,*(undefined4 *)(DAT_00495a8c + 0x14));
          local_30 = local_1770;
          uVar15 = (*(code *)PTR_FUN_00495d38)(auStack_85d);
          (*(code *)PTR_FUN_00495c0c)(local_58,uVar15,*(undefined4 *)puVar6);
          uVar15 = (*(code *)PTR_FUN_00495d38)(auStack_143c);
          (*(code *)PTR_FUN_00495c0c)(local_50,uVar15,*(undefined4 *)puVar6);
          uVar15 = (*(code *)PTR_FUN_00495d38)(auStack_1630);
          (*(code *)PTR_FUN_00495c0c)(local_30,uVar15,*(undefined4 *)puVar6);
          uVar18 = (*(code *)PTR_FUN_0049552c)(*(undefined4 *)(DAT_00495a8c + 0xc));
          piVar7 = DAT_00495704;
          if (2 < uVar18) {
            if (-1 < *DAT_00495704) {
              iVar13 = 0;
              puVar28 = local_58;
              local_38 = &local_1788;
              do {
                iVar13 = iVar13 + 1;
                (*(code *)PTR_FUN_00495c0c)(local_38,*puVar28,*(undefined4 *)PTR_PTR_004955b0);
                puVar6 = PTR_s__random_004952f4;
                iVar17 = (*(code *)PTR_FUN_0049576c)(local_1788,puVar33);
                if (iVar17 == 0) {
                  iVar17 = (*(code *)PTR_FUN_0049576c)(puVar32,puVar6 + 0xe90);
                  uVar15 = local_1784;
                  if (iVar17 == 0) {
                    iVar13 = (*(code *)PTR_FUN_0049576c)(local_1784,puVar6 + 0xe90);
                    uVar15 = local_1780;
                    if (iVar13 != 0) break;
                    local_70 = (*(code *)PTR_FUN_00495578)(local_177c);
                    iVar13 = (*(code *)PTR_FUN_00495578)(local_1778);
                  }
                  else {
                    iVar17 = (*(code *)PTR_FUN_00495950)(puVar32,local_1784);
                    if (((iVar17 == 0) ||
                        (uVar18 = (*(code *)PTR_FUN_0049552c)(puVar32), uVar18 < 2)) ||
                       (uVar18 = (*(code *)PTR_FUN_0049552c)(uVar15), uVar18 < 2))
                    goto LAB_0041ff50;
                    uVar20 = (*(code *)PTR_FUN_00495d38)(puVar32);
                    uVar15 = local_1780;
                    iVar13 = (*(code *)PTR_FUN_00495950)(uVar20,local_1780);
                    if ((iVar13 != 0) ||
                       (iVar13 = (*(code *)PTR_FUN_00495950)(uVar20,PTR_s__random_004952f4 + 0xd3c),
                       iVar13 != 0)) break;
                    local_70 = (*(code *)PTR_FUN_00495578)(local_177c);
                    iVar13 = (*(code *)PTR_FUN_00495578)(local_1778);
                  }
                  if ((iVar13 == 1) && (local_78 == 0)) goto LAB_0041f788;
                  bVar31 = true;
                  iVar16 = 1;
                  goto LAB_00420850;
                }
LAB_0041ff50:
                puVar28 = puVar28 + 1;
              } while (iVar13 <= *piVar7);
            }
            uVar18 = (*(code *)PTR_FUN_0049552c)(*(undefined4 *)(DAT_00495a8c + 0x10));
            piVar7 = DAT_00495764;
            if (2 < uVar18) {
              iVar13 = 0;
              if (-1 < *DAT_00495764) {
                puVar28 = local_50;
                do {
                  (*(code *)PTR_FUN_00495c0c)(&local_17e4,*puVar28,*(undefined4 *)PTR_PTR_004955b0);
                  iVar13 = iVar13 + 1;
                  puVar28 = puVar28 + 1;
                  if (iVar16 == 0) break;
                  uVar15 = (*(code *)PTR_FUN_00495d38)(iVar16);
                  iVar17 = (*(code *)PTR_FUN_0049576c)(local_17e4,uVar15);
                  if (iVar17 == 0) {
                    uVar15 = (*(code *)PTR_FUN_00495d38)(puVar32);
                    iVar13 = (*(code *)PTR_FUN_00495950)(uVar15,PTR_s__random_004952f4 + 0xd3c);
                    uVar15 = local_17e0;
                    if (iVar13 == 0) {
                      iVar13 = (*(code *)PTR_FUN_00495578)(local_17dc);
                      if ((iVar13 == 1) && (local_78 == 0)) goto LAB_0041f788;
                      iVar17 = (*(code *)PTR_FUN_0049576c)(auStack_1374,puVar32);
                      iVar16 = 2;
                      if (iVar17 == 0) goto LAB_0041f788;
                      bVar31 = false;
                      goto LAB_00420850;
                    }
                    break;
                  }
                } while (iVar13 <= *piVar7);
              }
              uVar18 = (*(code *)PTR_FUN_0049552c)(*(undefined4 *)(DAT_00495a8c + 0x14));
              piVar7 = DAT_00495534;
              if ((2 < uVar18) && (-1 < *DAT_00495534)) {
                iVar13 = 0;
                puVar28 = local_30;
                while( true ) {
                  (*(code *)PTR_FUN_00495c0c)(&local_17d4,*puVar28,*(undefined4 *)PTR_PTR_004955b0);
                  iVar13 = iVar13 + 1;
                  if (iVar16 == 0) goto LAB_0041f788;
                  puVar28 = puVar28 + 1;
                  uVar15 = (*(code *)PTR_FUN_00495d38)(iVar16);
                  iVar17 = (*(code *)PTR_FUN_0049576c)(local_17d4,uVar15);
                  if (iVar17 == 0) break;
                  if (*piVar7 < iVar13) goto LAB_0041f788;
                }
                uVar15 = (*(code *)PTR_FUN_00495d38)(puVar32);
                iVar13 = (*(code *)PTR_FUN_00495950)(uVar15,PTR_s__random_004952f4 + 0xd3c);
                uVar15 = local_17d0;
                if ((iVar13 != 0) ||
                   (iVar13 = (*(code *)PTR_FUN_00495578)(local_17cc), local_78 == 0))
                goto LAB_0041f788;
                bVar31 = false;
                iVar16 = 3;
LAB_00420850:
                local_17ec = 0;
                local_17e8 = 0;
                local_17f0 = local_60[3];
                _local_17f4 = CONCAT22(2,*(undefined2 *)local_88);
                uVar20 = (*(code *)PTR_FUN_004957a8)(0);
                (*(code *)PTR_FUN_004957e0)(uVar20);
                if ((local_88[3] & 0x3f0000) != 0x180000) goto LAB_0041f788;
                if (iVar16 == 2) {
                  local_54 = auStack_1840;
                  if (acStack_1074[local_74] == '1') {
                    iVar16 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                    if (*DAT_00495b4c == 0) {
                      trap(0x1c00);
                    }
                    if (*DAT_00495958 < iVar16 % *DAT_00495b4c + 1) goto LAB_0041f788;
                    (*(code *)PTR_FUN_00495808)(auStack_1374,0,0x100);
                    (*(code *)PTR_FUN_00495de4)(auStack_1374,puVar32);
                    *(int *)(puVar35 + 0x14) = iVar13;
                    *(undefined4 *)(puVar35 + 0x18) = uVar15;
                    *(int *)(puVar35 + 0x1c) = iVar14;
                    *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                    *(undefined4 *)(puVar35 + 0x10) = local_70;
                    *(uint **)(puVar35 + 0x24) = local_60;
                    *(uint **)(puVar35 + 0x28) = local_88;
                  }
                  else {
                    *(int *)(puVar35 + 0x14) = iVar13;
                    *(undefined4 *)(puVar35 + 0x18) = uVar15;
                    *(int *)(puVar35 + 0x1c) = iVar14;
                    *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                    *(undefined4 *)(puVar35 + 0x10) = local_70;
                    *(uint **)(puVar35 + 0x24) = local_60;
                    *(uint **)(puVar35 + 0x28) = local_88;
                  }
                  (*(code *)PTR_FUN_004955f0)(local_68,2,puVar33,puVar32);
                  pcVar34 = (code *)PTR_FUN_00495acc;
                  local_54[local_74 + 0x7cc] = 0x31;
                }
                else {
                  if (iVar16 != 3) {
                    if (iVar16 == 1) {
                      local_54 = auStack_1840;
                      if (acStack_1174[local_74] == '1') {
                        if (!bVar31) {
                          iVar16 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                          if (*DAT_00495b4c == 0) {
                            trap(0x1c00);
                          }
                          if (*DAT_00495958 < iVar16 % *DAT_00495b4c + 1) goto LAB_0041f788;
                        }
                        *(int *)(puVar35 + 0x14) = iVar13;
                        *(undefined4 *)(puVar35 + 0x18) = uVar15;
                        *(int *)(puVar35 + 0x1c) = iVar14;
                        *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                        *(undefined4 *)(puVar35 + 0x10) = local_70;
                        *(uint **)(puVar35 + 0x24) = local_60;
                        *(uint **)(puVar35 + 0x28) = local_88;
                      }
                      else {
                        *(int *)(puVar35 + 0x14) = iVar13;
                        *(undefined4 *)(puVar35 + 0x18) = uVar15;
                        *(int *)(puVar35 + 0x1c) = iVar14;
                        *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                        *(undefined4 *)(puVar35 + 0x10) = local_70;
                        *(uint **)(puVar35 + 0x24) = local_60;
                        *(uint **)(puVar35 + 0x28) = local_88;
                      }
                      (*(code *)PTR_FUN_004955f0)(local_68,1,puVar33,puVar32);
                      local_54[local_74 + 0x6cc] = 0x31;
                      (*(code *)PTR_FUN_00495acc)(local_68,&local_17f4,local_60,local_88);
                    }
                    goto LAB_0041f788;
                  }
                  local_54 = auStack_1840;
                  if (acStack_1274[local_74] == '1') {
                    iVar16 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
                    if (*DAT_00495b4c == 0) {
                      trap(0x1c00);
                    }
                    if (*DAT_00495958 < iVar16 % *DAT_00495b4c + 1) goto LAB_0041f788;
                    *(int *)(puVar35 + 0x14) = iVar13;
                    *(undefined4 *)(puVar35 + 0x18) = uVar15;
                    *(int *)(puVar35 + 0x1c) = iVar14;
                    *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                    *(undefined4 *)(puVar35 + 0x10) = local_70;
                    *(uint **)(puVar35 + 0x24) = local_60;
                    *(uint **)(puVar35 + 0x28) = local_88;
                  }
                  else {
                    *(int *)(puVar35 + 0x14) = iVar13;
                    *(undefined4 *)(puVar35 + 0x18) = uVar15;
                    *(int *)(puVar35 + 0x1c) = iVar14;
                    *(undefined2 **)(puVar35 + 0x20) = &local_17f4;
                    *(undefined4 *)(puVar35 + 0x10) = local_70;
                    *(uint **)(puVar35 + 0x24) = local_60;
                    *(uint **)(puVar35 + 0x28) = local_88;
                  }
                  (*(code *)PTR_FUN_004955f0)(local_68,3,puVar33,puVar32);
                  pcVar34 = (code *)PTR_FUN_00495acc;
                  local_54[local_74 + 0x5cc] = 0x31;
                }
                (*pcVar34)(local_68,&local_17f4,local_60,local_88);
                (*(code *)PTR_FUN_00495bb4)(1);
              }
            }
          }
        }
      }
    }
  }
  goto LAB_0041f788;
}

// ---- FUN_00420f94 @ 00420f94 ----

void FUN_00420f94(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (0 < param_3) {
    do {
      while (iVar1 = (*(code *)PTR_FUN_00495a3c)(param_1,param_2,param_3), iVar1 < 1) {
        piVar2 = (int *)(*(code *)PTR_FUN_004955d4)();
        if (*piVar2 != 4) {
          return;
        }
        if (param_3 < 1) {
          return;
        }
      }
      param_3 = param_3 - iVar1;
      param_2 = param_2 + iVar1;
    } while (0 < param_3);
  }
  return;
}

// ---- FUN_0042104c @ 0042104c ----

void FUN_0042104c(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  
  iVar3 = DAT_00495300;
  (*(code *)PTR_FUN_00495930)(param_1,DAT_00495300 + -0x58d4,0x1fa0);
  iVar8 = 4;
  pcVar7 = (char *)(DAT_00495300 + -0x58d0);
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    if (cVar1 == ' ') {
      *(undefined1 *)(iVar8 + iVar3 + -0x58d4) = 0;
      break;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 != 0x1fa0);
  iVar8 = DAT_00495300;
  iVar3 = (*(code *)PTR_FUN_00495908)(iVar3 + -0x58d4,PTR_s__random_004952f4 + 0x10f0,7);
  puVar2 = DAT_00495524;
  if (iVar3 == 0) {
    local_30 = 0x10;
    iVar4 = (*(code *)PTR_FUN_004956e8)(param_1,auStack_2c,&local_30);
    iVar3 = DAT_00495300;
    if (iVar4 != -1) {
      uVar5 = (*(code *)PTR_FUN_004957b0)(local_28);
      uVar6 = (*(code *)PTR_FUN_004957b0)(local_28);
      uVar6 = (*(code *)PTR_FUN_0049552c)(uVar6);
      (*(code *)PTR_FUN_00495c24)(iVar3 + -0x58e4,uVar5,uVar6);
    }
    iVar4 = (*(code *)PTR_FUN_0049552c)(iVar3 + -0x58e4);
    (*(code *)PTR_FUN_004956fc)
              (iVar8 + -0x58d4,PTR_s__random_004952f4 + 0x12e4,iVar4 + 8,iVar3 + -0x58e4);
    uVar5 = (*(code *)PTR_FUN_0049552c)(iVar8 + -0x58d4);
    (*(code *)PTR_FUN_00495a3c)(param_1,iVar8 + -0x58d4,uVar5);
  }
  else {
    (*(code *)PTR_FUN_004956fc)(iVar8 + -0x58d4,PTR_s__random_004952f4 + 0x1358,*DAT_00495524);
    uVar5 = (*(code *)PTR_FUN_0049552c)(iVar8 + -0x58d4);
    (*(code *)PTR_FUN_00495a3c)(param_1,iVar8 + -0x58d4,uVar5);
    (*(code *)PTR_FUN_00495ca8)(param_1,*DAT_00495848,*puVar2);
  }
  (*(code *)PTR_FUN_00495484)(param_1);
  (*(code *)PTR_FUN_00495bb4)(1);
  return;
}

// ---- FUN_00421650 @ 00421650 ----

void FUN_00421650(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_810 [1024];
  undefined1 auStack_410 [1024];
  
  (*(code *)PTR_FUN_004956fc)(auStack_810,PTR_s__random_004952f4 + 0x1630,param_1);
  iVar1 = (*(code *)PTR_FUN_00495810)(auStack_810,PTR_s__random_004952f4 + 0x2268);
  if (iVar1 != 0) {
    iVar2 = (*(code *)PTR_FUN_00495c40)(auStack_410,0x3ff,iVar1);
    if (iVar2 == 0) {
      (*(code *)PTR_FUN_004957c8)(iVar1);
    }
    (*(code *)PTR_FUN_004957c8)(iVar1);
    (*(code *)PTR_FUN_00495874)(auStack_410,PTR_s__random_004952f4 + 0x1640,param_2);
  }
  return;
}

// ---- FUN_004217a0 @ 004217a0 ----

void FUN_004217a0(void)

{
  int iVar1;
  undefined4 local_18 [2];
  
  iVar1 = (*(code *)PTR_FUN_0049587c)();
  *DAT_00495b5c = iVar1;
  if ((iVar1 < 1) && (iVar1 != -1)) {
    local_18[0] = 1;
    iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x1648,2);
    if ((((((iVar1 != -1) ||
           (iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x1658,2), iVar1 != -1)) ||
          (iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x1668,2), iVar1 != -1)) ||
         ((iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x167c,2), iVar1 != -1 ||
          (iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x168c,2), iVar1 != -1))))
        || ((iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x16a4,2), iVar1 != -1 ||
            ((iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x16bc,2), iVar1 != -1 ||
             (iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x16d4,2), iVar1 != -1)))
            ))) ||
       ((iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x16e4,2), iVar1 != -1 ||
        (iVar1 = (*(code *)PTR_FUN_00495528)(PTR_s__random_004952f4 + 0x16f4,2), iVar1 != -1)))) {
      (*(code *)PTR_FUN_00495dac)(iVar1,0x80045704,local_18);
    }
    do {
      (*(code *)PTR_FUN_00495dac)(iVar1,0x80045705,0);
      (*(code *)PTR_FUN_00495bb4)(10);
    } while( true );
  }
  return;
}

// ---- FUN_00421ac4 @ 00421ac4 ----

int FUN_00421ac4(undefined2 param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined1 local_2298;
  undefined1 local_2297;
  undefined1 local_2296;
  undefined1 local_2294;
  undefined4 local_2288;
  undefined4 local_2284;
  undefined4 local_2280;
  undefined4 local_227c;
  undefined4 local_2278;
  undefined4 local_2274;
  undefined4 local_2270;
  undefined4 local_226c;
  undefined1 local_2268;
  undefined1 auStack_2267 [50];
  char local_2235 [513];
  undefined4 local_2034;
  undefined2 local_2030;
  undefined1 local_202e;
  undefined1 auStack_1034 [4100];
  undefined1 *local_30;
  undefined1 *local_2c;
  
  (*(code *)PTR_FUN_00495808)(&local_2034,0,0x1000);
  local_30 = auStack_1034;
  (*(code *)PTR_FUN_00495808)(local_30,0,0x1000);
  (*(code *)PTR_FUN_00495808)(local_2235,0,0x201);
  local_2288 = 0;
  local_2284 = 0;
  local_2280 = 0;
  local_227c = 0;
  local_2278 = 0;
  local_2274 = 0;
  local_2270 = 0;
  local_226c = 0;
  local_2268 = 0;
  (*(code *)PTR_FUN_00495724)(param_1,0x10,&local_2298);
  iVar4 = (*(code *)PTR_FUN_0049552c)(&local_2298);
  if (iVar4 == 2) {
    local_2296 = local_2298;
    local_2297 = 0x30;
    local_2294 = 0;
    local_2298 = 0x30;
  }
  iVar4 = (*(code *)PTR_FUN_0049552c)(&local_2298);
  if (iVar4 == 3) {
    uVar2 = local_2298;
    local_2296 = local_2297;
    local_2298 = 0x30;
    local_2294 = 0;
    local_2297 = uVar2;
  }
  local_2278 = CONCAT13(0x3a,local_2278._1_3_);
  (*(code *)PTR_FUN_00495de4)((int)&local_2278 + 1,&local_2298);
  if (param_2 == 0) {
    puVar11 = PTR_s__random_004952f4 + 0x170c;
  }
  else {
    puVar11 = PTR_s__random_004952f4 + 0x171c;
  }
  iVar4 = (*(code *)PTR_FUN_00495810)(puVar11,PTR_s__random_004952f4 + 0x2268);
  if (iVar4 == 0) {
    return 0;
  }
LAB_00421c38:
  do {
    iVar5 = (*(code *)PTR_FUN_00495c40)(local_2235,0x200,iVar4);
    if (iVar5 == 0) goto LAB_00421da4;
  } while (local_2235[0] == '\0');
  if (local_2235[0] == ':') {
    iVar13 = 2;
    iVar5 = 3;
  }
  else {
    iVar5 = 1;
    do {
      iVar13 = iVar5;
      cVar1 = local_2235[iVar13];
      if (cVar1 == '\0') goto LAB_00421c38;
      iVar5 = iVar13 + 1;
    } while (cVar1 != ':');
    iVar5 = iVar13 + 3;
    iVar13 = iVar13 + 2;
  }
  iVar12 = iVar13;
  if (local_2235[iVar13] != '\0') {
    if (local_2235[iVar13] == ' ') {
      iVar5 = iVar13 + 1;
    }
    else {
      pcVar6 = local_2235 + iVar13 + 1;
      iVar8 = iVar13;
      do {
        cVar1 = *pcVar6;
        iVar12 = iVar8 + 1;
        pcVar6 = pcVar6 + 1;
        if (cVar1 == '\0') {
          iVar5 = iVar8 + 2;
          break;
        }
        iVar5 = iVar8 + 2;
        iVar8 = iVar12;
      } while (cVar1 != ' ');
    }
  }
  local_2235[iVar12] = '\0';
  iVar13 = (*(code *)PTR_FUN_00495950)(local_2235 + iVar13,&local_2278);
  if (iVar13 == 0) {
    if (param_2 != 2) goto LAB_00421c38;
LAB_00421e88:
    iVar13 = (*(code *)PTR_FUN_00495950)(local_2235 + iVar5 + 1,&local_2278);
    if (iVar13 == 0) goto LAB_00421c38;
  }
  else if (param_2 == 2) goto LAB_00421e88;
  iVar5 = iVar5 + 1;
  pcVar6 = local_2235 + iVar5;
  iVar13 = 0;
  bVar14 = false;
  cVar1 = *pcVar6;
  while (iVar12 = iVar5, cVar1 != '\0') {
    if ((cVar1 == ' ') || (cVar1 == '\t')) {
      bVar14 = true;
    }
    else {
      if (bVar14) {
        iVar13 = iVar13 + 1;
      }
      bVar14 = false;
    }
    if (6 < iVar13) {
      if (local_2235[iVar5] != ' ') {
        pcVar6 = local_2235 + iVar5 + 1;
        iVar13 = iVar5;
        goto LAB_00421e40;
      }
      break;
    }
    pcVar6 = pcVar6 + 1;
    iVar5 = iVar5 + 1;
    cVar1 = *pcVar6;
  }
  goto LAB_00421d64;
  while (pcVar6 = pcVar6 + 1, iVar12 = iVar13 + 1, iVar13 = iVar13 + 1, cVar1 != ' ') {
LAB_00421e40:
    cVar1 = *pcVar6;
    if (cVar1 == '\0') {
      local_2235[iVar13 + 1] = '\0';
      uVar7 = (*(code *)PTR_FUN_0049552c)(local_2235 + iVar5);
      goto joined_r0x00421e70;
    }
  }
LAB_00421d64:
  local_2235[iVar12] = '\0';
  uVar7 = (*(code *)PTR_FUN_0049552c)(local_2235 + iVar5);
joined_r0x00421e70:
  if (uVar7 < 0x10) goto LAB_00421d8c;
  goto LAB_00421c38;
LAB_00421d8c:
  (*(code *)PTR_FUN_00495de4)(&local_2288,local_2235 + iVar5);
LAB_00421da4:
  (*(code *)PTR_FUN_004957c8)(iVar4);
  puVar11 = PTR_s__random_004952f4;
  if (local_2288._0_1_ == '\0') {
    return 0;
  }
  iVar4 = (*(code *)PTR_FUN_004957a0)(PTR_s__random_004952f4 + -0xae0);
  puVar3 = PTR_s__random_004952f4;
  if (iVar4 == 0) {
    iVar5 = 0;
LAB_004222a0:
    (*(code *)PTR_FUN_00495bb4)(1);
    return iVar5;
  }
  local_2c = auStack_2267;
  iVar5 = 0;
LAB_00421f0c:
  while ((iVar13 = (*(code *)PTR_FUN_00495b6c)(iVar4), iVar13 != 0 && (iVar5 == 0))) {
    iVar12 = iVar13 + 0xb;
    if ((byte)(*(char *)(iVar13 + 0xb) - 0x30U) < 10) {
      local_2034 = *(undefined4 *)(puVar11 + -0xae0);
      local_2030 = *(undefined2 *)(PTR_s__random_004952f4 + -0xadc);
      local_202e = PTR_s__random_004952f4[-0xada];
      iVar13 = (*(code *)PTR_FUN_0049552c)(&local_2034);
      (*(code *)PTR_FUN_00495de4)((int)&local_2034 + iVar13,iVar12);
      iVar13 = (*(code *)PTR_FUN_0049552c)(&local_2034);
      uVar2 = puVar3[0x10d8];
      *(undefined4 *)((int)&local_2034 + iVar13) = *(undefined4 *)(puVar3 + 0x10d4);
      *(undefined1 *)((int)&local_2030 + iVar13) = uVar2;
      iVar13 = (*(code *)PTR_FUN_00495bfc)(&local_2034,local_30,0x1000);
      if (iVar13 != -1) {
        local_2034 = *(undefined4 *)(PTR_s__random_004952f4 + -0xae0);
        local_2030 = *(undefined2 *)(PTR_s__random_004952f4 + -0xadc);
        local_202e = PTR_s__random_004952f4[-0xada];
        iVar13 = (*(code *)PTR_FUN_0049552c)(&local_2034);
        (*(code *)PTR_FUN_00495de4)((int)&local_2034 + iVar13,iVar12);
        iVar13 = (*(code *)PTR_FUN_0049552c)(&local_2034);
        *(undefined4 *)((int)&local_2034 + iVar13) =
             *(undefined4 *)(PTR_s__random_004952f4 + 0x172c);
        iVar13 = (*(code *)PTR_FUN_004957a0)(&local_2034);
        if (iVar13 != 0) {
LAB_00422074:
          do {
            iVar8 = (*(code *)PTR_FUN_00495b6c)(iVar13);
            if ((iVar8 == 0) || (iVar5 != 0)) goto LAB_004222bc;
            (*(code *)PTR_FUN_00495808)(local_30,0,0x1000);
            local_202e = puVar11[-0xada];
            local_2030 = *(undefined2 *)(puVar11 + -0xadc);
            local_2034 = *(undefined4 *)(puVar11 + -0xae0);
            iVar9 = (*(code *)PTR_FUN_0049552c)(&local_2034);
            (*(code *)PTR_FUN_00495de4)((int)&local_2034 + iVar9,iVar12);
            iVar9 = (*(code *)PTR_FUN_0049552c)(&local_2034);
            *(undefined4 *)((int)&local_2034 + iVar9) =
                 *(undefined4 *)(PTR_s__random_004952f4 + 0x172c);
            iVar9 = (*(code *)PTR_FUN_0049552c)(&local_2034);
            uVar2 = PTR_s__random_004952f4[0xe91];
            *(undefined *)((int)&local_2034 + iVar9) = PTR_s__random_004952f4[0xe90];
            *(undefined1 *)((int)&local_2034 + iVar9 + 1) = uVar2;
            iVar9 = (*(code *)PTR_FUN_0049552c)(&local_2034);
            (*(code *)PTR_FUN_00495de4)((int)&local_2034 + iVar9,iVar8 + 0xb);
            iVar8 = (*(code *)PTR_FUN_00495bfc)(&local_2034,local_30,0x1000);
          } while (((iVar8 == -1) ||
                   (iVar8 = (*(code *)PTR_FUN_00495950)(local_30,&local_2288), iVar8 == 0)) ||
                  (iVar8 = (*(code *)PTR_FUN_00495950)(local_30,PTR_s__random_004952f4 + 0x1730),
                  iVar8 != 0));
          (*(code *)PTR_FUN_00495808)(local_2c,0,0x32);
          uVar10 = (*(code *)PTR_FUN_00495578)(iVar12);
          (*(code *)PTR_FUN_00495788)(uVar10,local_2c);
          iVar5 = (*(code *)PTR_FUN_00495950)(local_2c,PTR_s__random_004952f4 + 0x1738);
          if (iVar5 == 0) {
            uVar10 = (*(code *)PTR_FUN_00495578)(iVar12);
            (*(code *)PTR_FUN_00495a1c)(uVar10,9);
            iVar8 = (*(code *)PTR_FUN_0049576c)(local_2c,PTR_s__random_004952f4 + 0x1740);
            iVar5 = 1;
            if (iVar8 == 0) goto LAB_00422074;
            iVar8 = (*(code *)PTR_FUN_0049576c)(local_2c,PTR_s__random_004952f4 + 0x26b0);
            iVar5 = 1;
            if (iVar8 == 0) goto LAB_00422074;
            iVar8 = (*(code *)PTR_FUN_0049576c)(local_2c,PTR_s__random_004952f4 + 0x1744);
            iVar5 = 1;
            if (iVar8 == 0) goto LAB_00422074;
            iVar8 = (*(code *)PTR_FUN_0049576c)(local_2c,PTR_s__random_004952f4 + 0x174c);
            iVar5 = 1;
            if (iVar8 == 0) goto LAB_00422074;
            iVar5 = (*(code *)PTR_FUN_0049576c)(local_2c,PTR_s__random_004952f4 + 0x1754);
            if (iVar5 != 0) {
              (*(code *)PTR_FUN_00495c14)(PTR_s__random_004952f4 + 0x1760,local_2c);
              iVar5 = 1;
              goto LAB_00422074;
            }
          }
          iVar5 = 1;
          goto LAB_00422074;
        }
      }
    }
  }
  (*(code *)PTR_FUN_004954d0)(iVar4);
  goto LAB_004222a0;
LAB_004222bc:
  (*(code *)PTR_FUN_004954d0)(iVar13);
  goto LAB_00421f0c;
}

// ---- FUN_00422824 @ 00422824 ----

int FUN_00422824(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  iVar3 = (*(code *)PTR_FUN_0049587c)();
  puVar2 = PTR_FUN_00495bc8;
  iVar5 = DAT_00495300;
  if (iVar3 == 0) {
    return 0;
  }
  uVar8 = *(uint *)(DAT_00495300 + -0x3924) + 1;
  *(uint *)(DAT_00495300 + -0x3928) =
       (uint)(uVar8 < *(uint *)(DAT_00495300 + -0x3924)) + *(int *)(DAT_00495300 + -0x3928);
  *(uint *)(iVar5 + -0x3924) = uVar8;
  puVar4 = (undefined4 *)(*(code *)puVar2)(uVar8 * 4 + 4);
  iVar1 = DAT_00495300;
  uVar8 = *(uint *)(iVar5 + -0x3924);
  iVar5 = (uint)(uVar8 - 1 < uVar8) + *(int *)(iVar5 + -0x3928) + -1;
  uVar11 = 0;
  if (iVar5 == 0 && uVar8 == 1) {
    iVar6 = uVar8 << 2;
  }
  else {
    puVar9 = *(undefined4 **)(DAT_00495300 + -0x3920);
    puVar10 = puVar4;
    do {
      do {
        uVar11 = uVar11 + 1;
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar5 != 0);
      iVar6 = uVar8 * 4;
    } while (uVar11 < uVar8 - 1);
  }
  puVar2 = PTR_FUN_0049545c;
  uVar7 = *(undefined4 *)(iVar1 + -0x3920);
  *(int *)((int)puVar4 + iVar6 + -4) = iVar3;
  (*(code *)puVar2)(uVar7);
  *(undefined4 **)(iVar1 + -0x3920) = puVar4;
  return iVar3;
}

// ---- FUN_00423588 @ 00423588 ----

void FUN_00423588(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = DAT_00495300;
  uVar4 = *(uint *)(DAT_00495300 + -0x390c);
  uVar3 = *(uint *)(DAT_00495300 + -0x3918) ^ *(uint *)(DAT_00495300 + -0x3918) << 0xb;
  puVar1 = (undefined4 *)(DAT_00495300 + -0x3910);
  *(undefined4 *)(DAT_00495300 + -0x3918) = *(undefined4 *)(DAT_00495300 + -0x3914);
  *(undefined4 *)(iVar2 + -0x3914) = *puVar1;
  *(uint *)(iVar2 + -0x3910) = uVar4;
  *(uint *)(iVar2 + -0x390c) = uVar3 >> 8 ^ uVar3 ^ uVar4 ^ uVar4 >> 0x13;
  return;
}

// ---- FUN_004235e4 @ 004235e4 ----

void FUN_004235e4(undefined4 *param_1,int param_2)

{
  undefined2 uVar2;
  undefined4 uVar1;
  undefined1 uVar3;
  
  if (0 < param_2) {
    do {
      while (3 < param_2) {
        param_2 = param_2 + -4;
        uVar1 = (*(code *)PTR_FUN_0049586c)();
        *param_1 = uVar1;
        param_1 = param_1 + 1;
        if (param_2 < 1) {
          return;
        }
      }
      if (param_2 == 1) {
        uVar3 = (*(code *)PTR_FUN_0049586c)();
        *(undefined1 *)param_1 = uVar3;
        return;
      }
      param_2 = param_2 + -2;
      uVar2 = (*(code *)PTR_FUN_0049586c)();
      *(undefined2 *)param_1 = uVar2;
      param_1 = (undefined4 *)((int)param_1 + 2);
    } while (0 < param_2);
  }
  return;
}

// ---- FUN_004236a8 @ 004236a8 ----

void FUN_004236a8(char *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  char local_40 [4];
  undefined4 local_3c [3];
  char local_30 [24];
  
  pcVar7 = PTR_s__random_004952f4 + 0x17f0;
  pcVar5 = local_40;
  do {
    uVar1 = *(undefined4 *)pcVar7;
    uVar3 = *(undefined4 *)(pcVar7 + 4);
    uVar4 = *(undefined4 *)(pcVar7 + 8);
    uVar6 = *(undefined4 *)(pcVar7 + 0xc);
    pcVar7 = pcVar7 + 0x10;
    *(undefined4 *)pcVar5 = uVar1;
    *(undefined4 *)(pcVar5 + 4) = uVar3;
    *(undefined4 *)(pcVar5 + 8) = uVar4;
    *(undefined4 *)(pcVar5 + 0xc) = uVar6;
    pcVar5 = pcVar5 + 0x10;
  } while (pcVar7 != PTR_s__random_004952f4 + 0x1810);
  *pcVar5 = *pcVar7;
  if (0 < (int)param_2) {
    do {
      while (param_2 < 4) {
        param_2 = param_2 - 1;
        uVar2 = (*(code *)PTR_FUN_0049586c)();
        *param_1 = (char)uVar2 + (char)(uVar2 / 0x21) * -0x21;
        param_1 = param_1 + 1;
        if ((int)param_2 < 1) {
          return;
        }
      }
      uVar2 = (*(code *)PTR_FUN_0049586c)();
      iVar8 = 0;
      pcVar5 = param_1;
      do {
        iVar8 = iVar8 + 1;
        *pcVar5 = local_40[(uVar2 & 0xff) >> 3];
        uVar2 = uVar2 >> 8;
        pcVar5 = pcVar5 + 1;
      } while (iVar8 != 4);
      param_2 = param_2 - 4;
      param_1 = param_1 + 4;
    } while (0 < (int)param_2);
  }
  return;
}

// ---- FUN_004237e8 @ 004237e8 ----

void FUN_004237e8(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (*(code *)PTR_FUN_004957a8)(0);
  puVar3 = PTR_FUN_00495c58;
  *(undefined4 *)(DAT_00495300 + -0x3918) = uVar4;
  uVar5 = (*(code *)puVar3)();
  iVar1 = DAT_00495300;
  uVar6 = (*(code *)PTR_FUN_004957ac)();
  puVar3 = PTR_FUN_0049550c;
  *(uint *)(iVar1 + -0x3914) = uVar5 ^ uVar6;
  uVar5 = (*(code *)puVar3)();
  iVar2 = DAT_00495300;
  *(uint *)(DAT_00495300 + -0x390c) = uVar5 ^ *(uint *)(iVar1 + -0x3914);
  *(uint *)(iVar2 + -0x3910) = uVar5;
  return;
}

// ---- FUN_00423894 @ 00423894 ----

void FUN_00423894(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = DAT_00495300;
  puVar4 = (uint *)(DAT_00495300 + -0x3908);
  *(int *)(DAT_00495300 + -0x3908) = param_1;
  *(int *)(iVar1 + -0x3904) = param_1 + -0x61c88647;
  *(int *)(iVar1 + -0x3900) = param_1 + 0x3c6ef372;
  uVar3 = 3;
  do {
    uVar2 = uVar3 ^ *puVar4;
    uVar3 = uVar3 + 1;
    puVar4[3] = uVar2 ^ puVar4[1] ^ 0x9e3779b9;
    puVar4 = puVar4 + 1;
  } while (uVar3 != 0x1000);
  return;
}

// ---- FUN_00423900 @ 00423900 ----

int FUN_00423900(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint local_20;
  uint local_1c;
  
  if (1 < param_3) {
    iVar1 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
    if (param_3 == 0) {
      trap(0x1c00);
    }
    param_3 = iVar1 % param_3 + 1;
  }
  *param_4 = param_3 + -1;
  (*(code *)PTR_FUN_00495cfc)(2,*(undefined4 *)(param_3 * 4 + param_1 + -4),&local_20);
  puVar4 = *(undefined **)(param_3 * 4 + param_2 + -4);
  iVar1 = (*(code *)PTR_FUN_0049576c)(puVar4,PTR_s__random_004952f4 + 0x1830);
  puVar3 = PTR_s__random_004952f4 + 0x1840;
  if (iVar1 != 0) {
    puVar3 = puVar4;
  }
  (*(code *)PTR_FUN_00495cfc)(2,puVar3,&local_1c);
  uVar2 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  uVar5 = ((local_20 | ~local_1c) - (local_20 & local_1c)) + 1;
  if (uVar5 == 0) {
    trap(0x1c00);
  }
  return (local_20 & local_1c) + uVar2 % uVar5;
}

// ---- FUN_00423a3c @ 00423a3c ----
bool FUN_00423a3c(undefined4 param_1)

{
  bool bVar1;
  int local_18;
  int local_14 [3];
  
  local_18 = 0;
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  (*(code *)PTR_FUN_00495874)
            (param_1,PTR_s__random_004952f4 + -0xb5c,&local_18,local_14,local_14 + 1,local_14 + 2);
  bVar1 = false;
  if (local_18 != 0xff) {
    if (((local_18 == 0) || (local_18 == 0x7f)) || (local_18 == 0xef)) {
      bVar1 = false;
    }
    else {
      bVar1 = false;
      if ((0xf < local_18 - 0xe0U) && (bVar1 = true, local_18 == 0xa9)) {
        bVar1 = local_14[0] != 0xfe;
      }
    }
  }
  return bVar1;
}

// ---- FUN_00423af8 @ 00423af8 ----

int FUN_00423af8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_248 [16];
  uint uStack_230;
  undefined1 *puStack_22c;
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [496];
  
  iVar1 = (*(code *)PTR_FUN_00495b80)(2,1,0);
  iVar10 = iVar1;
  if (-1 < iVar1) {
    puStack_22c = auStack_228;
    uStack_230 = 0x200;
    iVar2 = (*(code *)PTR_FUN_00495dac)(iVar1,0x8912,&uStack_230);
    iVar10 = 0;
    if (iVar2 == 0) {
      uVar7 = uStack_230 >> 5;
      puVar6 = auStack_248 + uVar7 * 0x20;
      puVar8 = auStack_218 + uVar7 * 0x20;
      do {
        while( true ) {
          if ((int)uVar7 < 1) goto LAB_00423c78;
          uVar7 = uVar7 - 1;
          iVar2 = (*(code *)PTR_FUN_00495dac)(iVar1,0x8915,puVar6);
          if (iVar2 == 0) break;
LAB_00423bdc:
          puVar6 = puVar6 + -0x20;
          puVar8 = puVar8 + -0x20;
        }
        iVar9 = iVar10 * 4;
        uVar3 = (*(code *)PTR_FUN_004957b0)(*(undefined4 *)(puVar8 + -0x1c));
        iVar2 = (*(code *)PTR_FUN_004955fc)(uVar3);
        if (iVar2 == 0) goto LAB_00423bdc;
        uVar5 = *(undefined4 *)(iVar9 + param_1);
        iVar10 = iVar10 + 1;
        uVar4 = (*(code *)PTR_FUN_0049552c)(uVar3);
        (*(code *)PTR_FUN_00495c24)(uVar5,uVar3,uVar4);
        iVar2 = (*(code *)PTR_FUN_00495dac)(iVar1,0x891b,puVar6);
        if (iVar2 == 0) {
          uVar3 = (*(code *)PTR_FUN_004957b0)(*(undefined4 *)(puVar8 + -0x1c));
          uVar5 = *(undefined4 *)(iVar9 + param_2);
          uVar4 = (*(code *)PTR_FUN_0049552c)(uVar3);
          (*(code *)PTR_FUN_00495c24)(uVar5,uVar3,uVar4);
        }
        puVar6 = puVar6 + -0x20;
        puVar8 = puVar8 + -0x20;
      } while (iVar10 < 6);
    }
LAB_00423c78:
    (*(code *)PTR_FUN_00495484)(iVar1);
  }
  return iVar10;
}

// ---- FUN_00423d10 @ 00423d10 ----

void FUN_00423d10(byte *param_1,int param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = false;
  *param_3 = 1;
  while (uVar2 = (uint)*param_1, uVar2 != 0) {
    while (0xbf < uVar2) {
      bVar1 = true;
      param_1 = (byte *)(uVar2 * 0x100 + (uint)param_1[1] + -0xc000 + param_2);
      uVar2 = (uint)*param_1;
      if (uVar2 == 0) goto code_r0x00423d68;
    }
    param_1 = param_1 + 1;
    if (!bVar1) {
      *param_3 = *param_3 + 1;
    }
  }
code_r0x00423d68:
  if (!bVar1) {
    return;
  }
  *param_3 = *param_3 + 1;
  return;
}

// ---- FUN_00423dac @ 00423dac ----

void FUN_00423dac(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      (*(code *)PTR_FUN_0049545c)(*(int *)(param_1 + 4));
    }
    (*(code *)PTR_FUN_0049545c)(param_1);
    return;
  }
  return;
}

// ---- FUN_00423e18 @ 00423e18 ----

void FUN_00423e18(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  
  iVar2 = (*(code *)PTR_FUN_004959d0)(param_2);
  iVar2 = iVar2 + 1;
  pcVar5 = param_1 + 1;
  cVar4 = '\0';
  do {
    if (iVar2 < 1) {
      *pcVar5 = '\0';
      return;
    }
    cVar1 = *param_2;
    if (cVar1 == '.') {
LAB_00423ea0:
      *param_1 = cVar4;
      cVar3 = '\0';
      param_1 = pcVar5;
    }
    else {
      cVar3 = cVar4 + '\x01';
      if (cVar1 == '\0') goto LAB_00423ea0;
      *pcVar5 = cVar1;
    }
    pcVar5 = pcVar5 + 1;
    param_2 = param_2 + 1;
    iVar2 = iVar2 + -1;
    cVar4 = cVar3;
  } while( true );
}

// ---- FUN_00423ec8 @ 00423ec8 ----

byte * FUN_00423ec8(undefined4 param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  short *psVar13;
  short *psVar14;
  uint uVar15;
  code *pcVar16;
  undefined1 *puVar17;
  int local_10e8;
  undefined4 local_10e4;
  undefined4 local_10e0;
  undefined4 local_10dc;
  undefined4 local_10d8;
  undefined4 local_10d4;
  undefined4 local_10d0;
  undefined4 local_10cc;
  undefined4 local_10c8 [32];
  undefined2 local_1048;
  undefined2 local_1046;
  undefined2 local_1044;
  undefined1 uStack_103c;
  undefined2 auStack_103b [1017];
  ushort local_848 [3];
  ushort local_842;
  undefined1 auStack_83c [2036];
  uint local_48;
  uint local_44;
  int local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  int *local_34;
  ushort *local_30;
  undefined1 *local_2c;
  
  pbVar7 = (byte *)(*(code *)PTR_FUN_00495a78)(1,8);
  puVar17 = &uStack_103c;
  (*(code *)PTR_FUN_00495c9c)(puVar17,param_1);
  local_3c = &local_10d8;
  iVar8 = (*(code *)PTR_FUN_004959d0)(puVar17);
  local_10d8 = 0;
  local_10d4 = 0;
  local_10d0 = 0;
  local_10cc = 0;
  local_40 = (*(code *)PTR_FUN_004959d0)(puVar17);
  local_40 = local_40 + 0x11;
  uVar9 = (*(code *)PTR_FUN_0049586c)();
  local_38 = local_10c8;
  local_34 = &local_10e8;
  uVar15 = 0xffffffff;
  local_44 = (uint)((ulonglong)uVar9 * 0x800080008001 >> 0x2f) & 0xffff;
  (*(code *)PTR_FUN_004959c0)(local_3c,0x10);
  local_10d8 = 0x20035;
  local_10d4 = 0x8080808;
  local_2c = auStack_83c;
  local_30 = local_848;
  local_1046 = 0x100;
  local_1048 = (undefined2)local_44;
  local_1044 = 1;
  *(undefined2 *)((int)auStack_103b + iVar8 + 2) = 1;
  *(undefined2 *)((int)auStack_103b + iVar8) = 1;
  iVar8 = 1;
  do {
    if (uVar15 != 0xffffffff) {
      (*(code *)PTR_FUN_00495484)(uVar15);
    }
    uVar15 = (*(code *)PTR_FUN_00495b80)(2,1,0);
    if (((uVar15 == 0xffffffff) ||
        (iVar10 = (*(code *)PTR_FUN_00495d40)(uVar15,local_3c,0x10), iVar10 == -1)) ||
       (iVar10 = (*(code *)PTR_FUN_00495af8)(uVar15,&local_1048,local_40,0x4000), iVar10 == -1)) {
      (*(code *)PTR_FUN_00495bb4)(1);
    }
    else {
      uVar9 = (*(code *)PTR_FUN_004954ac)(3,uVar15,0);
      (*(code *)PTR_FUN_004954ac)(4,uVar15,uVar9 | 0x80);
      piVar6 = local_34;
      puVar11 = local_38;
      do {
        *puVar11 = 0;
        puVar5 = PTR_FUN_00495b7c;
        puVar11 = puVar11 + 1;
      } while (puVar11 != (undefined4 *)&local_1048);
      uVar9 = uVar15 >> 5;
      local_34[uVar9 + 8] = local_34[uVar9 + 8] | 1 << (uVar15 & 0x1f);
      local_10e0 = 5;
      local_10dc = 0;
      iVar10 = (*(code *)puVar5)(uVar15 + 1,local_38,0,0,&local_10e0);
      if (iVar10 == -1) goto LAB_004241e4;
      if (iVar10 != 0) {
        if ((piVar6[uVar9 + 8] >> (uVar15 & 0x1f) & 1U) == 0) goto LAB_004241e4;
        uVar9 = (*(code *)PTR_FUN_00495ba4)(uVar15,local_30,0x800,0x4000,0,0);
        iVar10 = (*(code *)PTR_FUN_004959d0)(puVar17);
        if (iVar10 + 0x11U <= uVar9) {
          iVar10 = (*(code *)PTR_FUN_004959d0)(local_2c);
          puVar12 = local_2c + iVar10 + 5;
          puVar17 = local_2c;
          if ((local_848[0] == local_44) && (local_48 = (uint)local_842, local_48 != 0)) {
            pcVar16 = (code *)(DAT_00495304 + 0x3d10);
            while (local_48 = local_48 - 1 & 0xffff, local_48 != 0xffff) {
              (*pcVar16)(puVar12,local_30,local_34);
              psVar13 = (short *)(puVar12 + local_10e8);
              psVar14 = psVar13 + 5;
              if ((*psVar13 == 1) && (psVar13[1] == 1)) {
                uVar1 = *(undefined1 *)(psVar13 + 4);
                uVar2 = *(undefined1 *)((int)psVar13 + 9);
                if (psVar13[4] == 4) {
                  local_10e4 = *(undefined4 *)(psVar13 + 5);
                  iVar8 = (*(code *)PTR_FUN_004958d8)
                                    (*(undefined4 *)(pbVar7 + 4),(uint)*pbVar7 * 4 + 4,local_34);
                  bVar3 = *pbVar7;
                  *(undefined4 *)((uint)bVar3 * 4 + iVar8) = local_10e4;
                  *(int *)(pbVar7 + 4) = iVar8;
                  *pbVar7 = bVar3 + 1;
                  uVar2 = *(undefined1 *)((int)psVar13 + 9);
                  uVar1 = *(undefined1 *)(psVar13 + 4);
                }
                puVar12 = (undefined1 *)((int)psVar14 + (uint)CONCAT11(uVar1,uVar2));
              }
              else {
                (*pcVar16)(psVar14,local_30);
                puVar12 = (undefined1 *)((int)psVar14 + local_10e8);
              }
            }
            local_48 = 0xffff;
LAB_004241e4:
            (*(code *)PTR_FUN_00495484)(uVar15);
            if (*pbVar7 == 0) {
              (*(code *)PTR_FUN_0049580c)(pbVar7);
              pbVar7 = (byte *)0x0;
            }
            return pbVar7;
          }
        }
      }
    }
    bVar4 = iVar8 == 5;
    iVar8 = iVar8 + 1;
    if (bVar4) goto LAB_004241e4;
  } while( true );
}

// ---- FUN_004243dc @ 004243dc ----

undefined4 FUN_004243dc(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uStackX_8;
  int aiStack_260 [14];
  uint auStack_228 [48];
  uint auStack_168 [2];
  undefined4 auStack_160 [64];
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *puStack_38;
  int *piStack_34;
  undefined4 *puStack_30;
  
  puStack_30 = auStack_160;
  puVar16 = (undefined4 *)(PTR_s__random_004952f4 + 0x1868);
  puVar17 = (undefined4 *)(PTR_s__random_004952f4 + 0x1968);
  puVar5 = puStack_30;
  do {
    uVar2 = *puVar16;
    uVar7 = puVar16[1];
    uVar11 = puVar16[2];
    uVar13 = puVar16[3];
    puVar16 = puVar16 + 4;
    *puVar5 = uVar2;
    puVar5[1] = uVar7;
    puVar5[2] = uVar11;
    puVar5[3] = uVar13;
    puVar5 = puVar5 + 4;
  } while (puVar16 != puVar17);
  uVar8 = param_2 & 0x8000003f;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffc0) + 1;
  }
  if ((int)uVar8 < 0x38) {
    uVar8 = (0x40 - uVar8) + param_2;
    uStack_3c = (*(code *)PTR_FUN_00495bc8)(uVar8);
  }
  else {
    uVar8 = (0x80 - uVar8) + param_2;
    uStack_3c = (*(code *)PTR_FUN_00495bc8)(uVar8);
  }
  if (uStack_3c == 0) {
    uStackX_8 = 0;
  }
  else {
    uVar12 = 0;
    if ((int)param_2 < 1) {
      iVar4 = 0;
      uVar12 = 1;
    }
    else {
      do {
        while( true ) {
          uVar3 = uVar12 & 0x80000003;
          puVar9 = (undefined1 *)(param_1 + uVar12);
          if (-1 < (int)uVar3) break;
          iVar4 = uVar12 + ((uVar3 - 1 | 0xfffffffc) + 1) * -2;
          uVar12 = uVar12 + 1;
          *(undefined1 *)(iVar4 + uStack_3c + 3) = *puVar9;
          if (param_2 == uVar12) goto LAB_00424524;
        }
        iVar4 = uVar12 + uVar3 * -2;
        uVar12 = uVar12 + 1;
        *(undefined1 *)(iVar4 + uStack_3c + 3) = *puVar9;
      } while (param_2 != uVar12);
LAB_00424524:
      uVar12 = param_2 & 0x80000003;
      if ((int)uVar12 < 0) {
        uVar12 = (uVar12 - 1 | 0xfffffffc) + 1;
      }
      iVar4 = param_2 + uVar12 * -2;
      uVar12 = param_2 + 1;
    }
    *(undefined1 *)(iVar4 + uStack_3c + 3) = 0x80;
    if ((int)uVar12 < (int)uVar8) {
      do {
        while (uVar3 = uVar12 & 0x80000003, (int)uVar3 < 0) {
          iVar4 = uVar12 + ((uVar3 - 1 | 0xfffffffc) + 1) * -2;
          uVar12 = uVar12 + 1;
          *(undefined1 *)(iVar4 + uStack_3c + 3) = 0;
          if (uVar12 == uVar8) goto LAB_004245bc;
        }
        iVar4 = uVar12 + uVar3 * -2;
        uVar12 = uVar12 + 1;
        *(undefined1 *)(iVar4 + uStack_3c + 3) = 0;
      } while (uVar12 != uVar8);
    }
LAB_004245bc:
    uStack_40 = uStack_3c + uVar8;
    *(uint *)(uStack_40 - 4) = param_2 << 3;
    *(int *)(uStack_40 - 8) = (int)param_2 >> 0x1d;
    if (uStack_3c < uStack_40) {
      uStack_44 = 0x6a09e667;
      uStack_48 = 0xbb67ae85;
      uStack_4c = 0x3c6ef372;
      uStack_50 = 0xa54ff53a;
      uStack_54 = 0x510e527f;
      uStack_58 = 0x9b05688c;
      uStack_5c = 0x1f83d9ab;
      uStack_60 = 0x5be0cd19;
      piStack_34 = aiStack_260;
      puStack_38 = auStack_228;
      uVar22 = uStack_3c;
      while( true ) {
        iVar4 = 0;
        do {
          puVar5 = (undefined4 *)(uVar22 + iVar4);
          puVar16 = (undefined4 *)((int)piStack_34 + iVar4);
          iVar4 = iVar4 + 4;
          *puVar16 = *puVar5;
          puVar18 = puStack_38;
        } while (iVar4 != 0x40);
        do {
          uVar8 = *puVar18;
          uVar12 = puVar18[-0xd];
          puVar18[2] = ((uVar12 >> 0x12 | uVar12 << 0xe) ^
                       ((int)uVar12 >> 7 & 0x1ffffffU | uVar12 << 0x19) ^
                       (int)uVar12 >> 3 & 0x1fffffffU) +
                       ((uVar8 >> 0x13 | uVar8 << 0xd) ^
                       (uVar8 >> 0x11 | uVar8 << 0xf) ^ (int)uVar8 >> 10 & 0x3fffffU) + puVar18[-5]
                       + puVar18[-0xe];
          puVar18 = puVar18 + 1;
        } while (puVar18 != auStack_168);
        iVar4 = 0;
        uVar8 = uStack_54;
        uVar12 = uStack_44;
        uVar3 = uStack_58;
        uVar20 = uStack_60;
        uVar21 = uStack_50;
        uVar1 = uStack_4c;
        uVar14 = uStack_48;
        uVar19 = uStack_5c;
        do {
          uVar23 = uVar19;
          uVar15 = uVar14;
          uVar10 = uVar1;
          uVar19 = uVar3;
          uVar14 = uVar12;
          uVar3 = uVar8;
          iVar6 = (((int)uVar3 >> 6 & 0x3ffffffU | uVar3 << 0x1a) ^
                   ((int)uVar3 >> 0xb & 0x1fffffU | uVar3 << 0x15) ^ (uVar3 >> 0x19 | uVar3 << 7)) +
                  *(int *)((int)puStack_30 + iVar4) +
                  (uVar19 & uVar3 ^ ~uVar3 & uVar23) + uVar20 + *(int *)((int)piStack_34 + iVar4);
          iVar4 = iVar4 + 4;
          uVar12 = iVar6 + (((int)uVar14 >> 2 & 0x3fffffffU | uVar14 << 0x1e) ^
                            ((int)uVar14 >> 0xd & 0x7ffffU | uVar14 << 0x13) ^
                           (uVar14 >> 0x16 | uVar14 << 10)) +
                           ((uVar10 ^ uVar15) & uVar14 ^ uVar10 & uVar15);
          uVar8 = iVar6 + uVar21;
          uVar20 = uVar23;
          uVar21 = uVar10;
          uVar1 = uVar15;
        } while (iVar4 != 0x100);
        uVar12 = uStack_44 + uVar12;
        uVar22 = uVar22 + 0x40;
        uVar14 = uStack_48 + uVar14;
        uVar15 = uStack_4c + uVar15;
        uVar10 = uStack_50 + uVar10;
        uVar8 = uStack_54 + uVar8;
        uVar3 = uStack_58 + uVar3;
        uStack_58 = uVar3;
        uStack_54 = uVar8;
        uStack_50 = uVar10;
        uStack_4c = uVar15;
        uStack_48 = uVar14;
        uStack_44 = uVar12;
        if (uStack_40 <= uVar22) break;
        uStack_5c = uStack_5c + uVar19;
        uStack_60 = uStack_60 + uVar23;
      }
    }
    else {
      uVar12 = 0x6a09e667;
      uVar14 = 0xbb67ae85;
      uVar15 = 0x3c6ef372;
      uVar10 = 0xa54ff53a;
      uVar8 = 0x510e527f;
      uVar3 = 0x9b05688c;
    }
    (*(code *)PTR_FUN_004956fc)
              (param_3,PTR_s__random_004952f4 + 0x184c,uVar12,uVar14,uVar15,uVar10,uVar8,uVar3);
    (*(code *)PTR_FUN_0049545c)(uStack_3c);
    uStackX_8 = param_3;
  }
  return uStackX_8;
}

// ---- FUN_004249e8 @ 004249e8 ----

undefined4 FUN_004249e8(int param_1,uint *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 8 + DAT_00495a98);
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(puVar1 + 1);
  }
  return *puVar1;
}

// ---- FUN_00424a1c @ 00424a1c ----

void FUN_00424a1c(uint param_1)

{
  undefined4 uVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)((param_1 & 0xff) * 8 + DAT_00495a98);
  uVar1 = *(undefined4 *)PTR_DAT_004958dc;
  if (*(short *)(piVar4 + 1) != 0) {
    iVar3 = 0;
    do {
      *(byte *)(iVar3 + *piVar4) = (byte)uVar1 ^ *(byte *)(iVar3 + *piVar4);
      *(byte *)(iVar3 + *piVar4) = (byte)((uint)uVar1 >> 8) ^ *(byte *)(iVar3 + *piVar4);
      *(byte *)(iVar3 + *piVar4) = (byte)((uint)uVar1 >> 0x10) ^ *(byte *)(iVar3 + *piVar4);
      pbVar2 = (byte *)(iVar3 + *piVar4);
      iVar3 = iVar3 + 1;
      *pbVar2 = (byte)((uint)uVar1 >> 0x18) ^ *pbVar2;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar4 + 1));
  }
  return;
}

// ---- FUN_00424b00 @ 00424b00 ----

void FUN_00424b00(undefined1 param_1)

{
  (*(code *)(DAT_00495304 + 0x4a1c))(param_1);
  return;
}

// ---- FUN_00424b20 @ 00424b20 ----

void FUN_00424b20(undefined1 param_1)

{
  (*(code *)(DAT_00495304 + 0x4a1c))(param_1);
  return;
}

// ---- FUN_00424b40 @ 00424b40 ----

void FUN_00424b40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = (*(code *)PTR_FUN_00495bc8)(param_3);
  (*(code *)PTR_FUN_00495828)(uVar1,param_2,param_3);
  puVar2 = (undefined4 *)((param_1 & 0xff) * 8 + DAT_00495a98);
  *(short *)(puVar2 + 1) = (short)param_3;
  *puVar2 = uVar1;
  return;
}

// ---- FUN_00424bd4 @ 00424bd4 ----

void FUN_00424bd4(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)(DAT_00495304 + 0x4b40);
  (*pcVar1)(3,PTR_s__random_004952f4 + 0x1968,0x1e);
  (*pcVar1)(4,PTR_s__random_004952f4 + 0x197c,2);
  (*pcVar1)(0x12,PTR_s__random_004952f4 + 0x1980,0x1d);
  (*pcVar1)(0x13,PTR_s__random_004952f4 + 0x1998,2);
  (*pcVar1)(2,PTR_s__random_004952f4 + 0x199c,0xf);
  (*pcVar1)(5,PTR_s__random_004952f4 + 0x19ac,0x1d);
  (*pcVar1)(6,PTR_s__random_004952f4 + 0x19cc,7);
  (*pcVar1)(7,PTR_s__random_004952f4 + 0x19d4,5);
  (*pcVar1)(8,PTR_s__random_004952f4 + 0x19dc,0xb);
  (*pcVar1)(9,PTR_s__random_004952f4 + 0x19e8,4);
  (*pcVar1)(10,PTR_s__random_004952f4 + 0x19f0,7);
  (*pcVar1)(0xb,PTR_s__random_004952f4 + 0x19f8,8);
  (*pcVar1)(0xc,PTR_s__random_004952f4 + 0x1a04,0xd);
  (*pcVar1)(0xd,PTR_s__random_004952f4 + 0x1a14,10);
  (*pcVar1)(0xe,PTR_s__random_004952f4 + 0x1a20,10);
  (*pcVar1)(0xf,PTR_s__random_004952f4 + 0x1a2c,0x21);
  (*pcVar1)(0x10,PTR_s__random_004952f4 + 0x1a50,8);
  (*pcVar1)(0x11,PTR_s__random_004952f4 + 0x1a5c,0xb);
  (*pcVar1)(0x14,PTR_s__random_004952f4 + 0x1a68,6);
  (*pcVar1)(0x15,PTR_s__random_004952f4 + 0x1a70,7);
  (*pcVar1)(0x16,PTR_s__random_004952f4 + 0x1a78,7);
  (*pcVar1)(0x17,PTR_s__random_004952f4 + 0x1a80,3);
  (*pcVar1)(0x18,PTR_s__random_004952f4 + 0x1a84,0x13);
  (*pcVar1)(0x19,PTR_s__random_004952f4 + 0x1a98,0x18);
  (*pcVar1)(0x1a,PTR_s__random_004952f4 + 0x1ab4,9);
  (*pcVar1)(0x1b,PTR_s__random_004952f4 + 0x1ac0,0x10);
  (*pcVar1)(0x1c,PTR_s__random_004952f4 + 0x1ad4,0x16);
  (*pcVar1)(0x1d,PTR_s__random_004952f4 + 0x1aec,0x15);
  (*pcVar1)(0x1e,PTR_s__random_004952f4 + 0x1b04,0x11);
  (*pcVar1)(0x1f,PTR_s__random_004952f4 + 0x1b18,0xc);
  (*pcVar1)(0x20,PTR_s__random_004952f4 + 0x1b28,0x17);
  (*pcVar1)(0x21,PTR_s__random_004952f4 + 0x1b40,0x53);
  (*pcVar1)(0x22,PTR_s__random_004952f4 + 0x1b94,0x20);
  (*pcVar1)(0x23,PTR_s__random_004952f4 + 0x1bb8,0x30);
  (*pcVar1)(0x24,PTR_s__random_004952f4 + 0x1bec,0xc);
  (*pcVar1)(0x25,PTR_s__random_004952f4 + 0x1bfc,9);
  (*pcVar1)(0x26,PTR_s__random_004952f4 + 0x1c08,10);
  (*pcVar1)(0x27,PTR_s__random_004952f4 + 0x1c14,0xc);
  (*pcVar1)(0x28,PTR_s__random_004952f4 + 0x1c24,0x10);
  (*pcVar1)(0x29,PTR_s__random_004952f4 + 0x1c38,0x13);
  (*pcVar1)(0x2a,PTR_s__random_004952f4 + 0x1c4c,8);
  (*pcVar1)(0x2b,PTR_s__random_004952f4 + 0x1b34,0xb);
  (*pcVar1)(0x2c,PTR_s__random_004952f4 + 0x1c58,0xc);
  (*pcVar1)(0x2d,PTR_s__random_004952f4 + 0x1c68,0x12);
  (*pcVar1)(0x2e,PTR_s__random_004952f4 + 0x1c7c,0x19);
  (*pcVar1)(0x2f,PTR_s__random_004952f4 + 0x1c98,0x6f);
  (*pcVar1)(0x30,PTR_s__random_004952f4 + 0x1d08,0x6f);
  (*pcVar1)(0x31,PTR_s__random_004952f4 + 0x1d78,0x6e);
  (*pcVar1)(0x32,PTR_s__random_004952f4 + 0x1de8,0x6e);
  (*pcVar1)(0x33,PTR_s__random_004952f4 + 0x1e58,0x75);
  return;
}

// ---- FUN_00425178 @ 00425178 ----

void FUN_00425178(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_00495484)(*param_1);
    *param_1 = 0xffffffff;
    param_1[0xb1] = 1;
    param_1[0xb0] = 0;
  }
  puVar1 = PTR_FUN_004957a8;
  *(undefined2 *)(param_1 + 9) = 0;
  uVar2 = (*(code *)puVar1)(0);
  param_1[8] = uVar2;
  *(char *)(param_1 + 4) = (char)param_2;
  (*(code *)PTR_FUN_00495808)((int)param_1 + 0x26,0,0x280);
  return;
}

// ---- FUN_0042520c @ 0042520c ----

void FUN_0042520c(int param_1)

{
  undefined *puVar1;
  byte bVar2;
  
  puVar1 = PTR_FUN_00495d58;
  if (*(char *)(param_1 + 0x10) == '\x01') {
    (*(code *)PTR_FUN_00495d58)(param_1,0);
    *(undefined1 *)(param_1 + 0x11) = 1;
    return;
  }
  bVar2 = *(char *)(param_1 + 0x2c8) + 1;
  *(byte *)(param_1 + 0x2c8) = bVar2;
  if (bVar2 < 0xf) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    return;
  }
  (*(code *)puVar1)(param_1,0);
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined1 *)(param_1 + 0x13) = 0;
  *(undefined1 *)(param_1 + 0x2c8) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return;
}

// ---- FUN_004252d0 @ 004252d0 ----

undefined4 FUN_004252d0(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  puVar3 = param_2;
  do {
    piVar1 = puVar3 + 1;
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 1;
  } while (*piVar1 != 0);
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar2 = (*(code *)PTR_FUN_00495954)(param_1,*param_2);
      iVar4 = iVar4 + 1;
      param_2 = param_2 + 1;
      if (iVar2 != 0) {
        return 1;
      }
    } while (iVar4 != iVar5);
  }
  return 0;
}

// ---- FUN_0042538c @ 0042538c ----

void FUN_0042538c(undefined4 param_1)

{
  (*(code *)PTR_FUN_00495660)(param_1,PTR_PTR_004956d0);
  return;
}

// ---- FUN_004253c4 @ 004253c4 ----

undefined4 FUN_004253c4(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined1 auStack_20 [8];
  
  if (*(byte *)(param_2 + 1) - 0xfb < 4) {
    auStack_20[0] = 0xff;
    (*(code *)PTR_FUN_00495af8)(param_1,auStack_20,1,0x4000);
    cVar1 = *(char *)(param_2 + 1);
    if (cVar1 == -4) {
      auStack_20[0] = 0xfe;
    }
    else if (cVar1 == -2) {
      auStack_20[0] = 0xfc;
    }
    else if (cVar1 == '\x03') {
      auStack_20[0] = 0xfd;
    }
    else if (cVar1 == -3) {
      auStack_20[0] = 0xfc;
    }
    else {
      auStack_20[0] = 0xfe;
    }
    (*(code *)PTR_FUN_00495af8)(param_1,auStack_20,1,0x4000);
    (*(code *)PTR_FUN_00495af8)(param_1,param_2 + 2,1,0x4000);
  }
  return 0;
}

// ---- FUN_004254dc @ 004254dc ----

undefined4 FUN_004254dc(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  iStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  if (*param_1 != -1) {
    (*(code *)PTR_FUN_00495484)(*param_1);
  }
  iVar2 = (*(code *)PTR_FUN_00495b80)(2,2,0);
  puVar1 = PTR_FUN_00495808;
  uVar4 = 0xffffffff;
  *param_1 = iVar2;
  if (iVar2 != -1) {
    (*(code *)puVar1)((int)param_1 + 0x26,0,0x280);
    iVar2 = *param_1;
    uVar3 = (*(code *)PTR_FUN_004954ac)(iVar2,3,0);
    (*(code *)PTR_FUN_004954ac)(iVar2,4,uVar3 | 0x80);
    puVar1 = PTR_FUN_004957a8;
    iStack_1c = param_1[1];
    uStack_20 = CONCAT22(2,(short)param_1[2]);
    param_1[0xb1] = 1;
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)((int)param_1 + 0x11) = 0;
    param_1[0xb0] = 0;
    iVar2 = (*(code *)puVar1)(0);
    puVar1 = PTR_FUN_00495d40;
    param_1[8] = iVar2;
    uVar4 = (*(code *)puVar1)(*param_1,&uStack_20,0x10);
  }
  return uVar4;
}

// ---- FUN_00425620 @ 00425620 ----

undefined4 FUN_00425620(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90 [32];
  
  local_98 = 0;
  puVar1 = local_90;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (uint *)&stack0xfffffff0);
  local_90[param_1 >> 5] = local_90[param_1 >> 5] | 1 << (param_1 & 0x1f);
  local_94 = param_2;
  iVar2 = (*(code *)PTR_FUN_00495b7c)(param_1 + 1,local_90,0,0,&local_98);
  if (0 < iVar2) {
    uVar3 = (*(code *)PTR_FUN_00495d4c)(param_1,param_3,param_4,0);
    return uVar3;
  }
  return 0;
}

// ---- FUN_0042570c @ 0042570c ----

uint FUN_0042570c(undefined4 param_1,undefined4 param_2,char *param_3,int param_4,int param_5,
                 undefined4 *param_6,int param_7)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  char local_2a8 [4];
  undefined4 local_2a4 [159];
  
  (*(code *)PTR_FUN_00495808)(local_2a8,0,0x280);
  (*(code *)PTR_FUN_00495808)
            (param_3 + *(ushort *)(param_4 + 0x24),0,param_5 - (uint)*(ushort *)(param_4 + 0x24));
  uVar4 = (uint)*(ushort *)(param_4 + 0x24);
  if (uVar4 == 0x280) {
    (*(code *)PTR_FUN_00495cec)(param_3,param_3 + 0x40,0x240);
    puVar1 = PTR_FUN_00495808;
    uVar7 = *(short *)(param_4 + 0x24) - 0x40;
    *(ushort *)(param_4 + 0x24) = uVar7;
    (*(code *)puVar1)(param_3 + uVar7,0,param_5 - (uint)uVar7);
    uVar4 = (uint)*(ushort *)(param_4 + 0x24);
  }
  iVar2 = (*(code *)PTR_FUN_004954a4)(param_1,param_2,param_3 + uVar4,param_5 - uVar4);
  *(short *)(param_4 + 0x24) = (short)iVar2 + *(short *)(param_4 + 0x24);
  if (*param_3 == -1) {
    (*DAT_004957e4)(param_1,param_3,3);
  }
  pcVar10 = param_3 + 0x280;
  pcVar9 = local_2a8;
  do {
    uVar3 = *(undefined4 *)param_3;
    uVar5 = *(undefined4 *)(param_3 + 4);
    uVar6 = *(undefined4 *)(param_3 + 8);
    uVar8 = *(undefined4 *)(param_3 + 0xc);
    param_3 = param_3 + 0x10;
    *(undefined4 *)pcVar9 = uVar3;
    *(undefined4 *)(pcVar9 + 4) = uVar5;
    *(undefined4 *)(pcVar9 + 8) = uVar6;
    *(undefined4 *)(pcVar9 + 0xc) = uVar8;
    pcVar9 = pcVar9 + 0x10;
  } while (param_3 != pcVar10);
  if (0 < iVar2) {
    pcVar9 = local_2a8;
    do {
      if (*pcVar9 == '\0') {
        *pcVar9 = 'A';
      }
      pcVar9 = pcVar9 + 1;
    } while (pcVar9 != &stack0xffffffd8);
  }
  uVar4 = (*(code *)PTR_FUN_00495660)(local_2a8,param_6);
  if ((uVar4 != 0) && (uVar4 = 1, 0 < param_7)) {
    iVar2 = (*(code *)PTR_FUN_00495950)(local_2a8,*param_6);
    uVar4 = iVar2 - (int)local_2a8 < param_7 ^ 1;
  }
  return uVar4;
}

// ---- FUN_004259ec @ 004259ec ----
void FUN_004259ec(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  undefined2 uVar20;
  char cVar22;
  undefined2 uVar21;
  undefined1 *puVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  int *piVar23;
  int *piVar24;
  int iVar25;
  char *pcVar26;
  uint uVar27;
  undefined *puVar28;
  undefined *puVar29;
  undefined *puVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  undefined1 *puVar34;
  int unaff_s5;
  uint unaff_s6;
  int unaff_s7;
  int aiStack_ce0 [6];
  int aiStack_cc4 [2];
  undefined1 auStack_cbc [4];
  byte abStack_cb8 [8];
  undefined1 auStack_cb0 [4];
  undefined1 auStack_cac [4];
  int local_ca8 [2];
  undefined1 local_ca0;
  undefined1 auStack_c9f [5];
  undefined1 local_c9a [10];
  undefined1 auStack_c90 [8];
  undefined1 local_c88 [9];
  undefined1 auStack_c7f [4];
  undefined1 auStack_c7b [7];
  undefined4 local_c74;
  uint local_c70;
  undefined4 local_c6c;
  undefined4 local_c68;
  undefined4 local_c64;
  undefined4 local_c60;
  undefined4 local_c5c;
  undefined4 local_c58;
  undefined2 local_c54;
  undefined2 local_c52;
  undefined4 local_c4c;
  undefined4 local_c48;
  undefined1 auStack_c44 [25];
  undefined1 auStack_c2b [34];
  undefined4 uStack_c09;
  undefined1 auStack_c05 [49];
  undefined1 auStack_bd4 [128];
  undefined1 auStack_b54 [201];
  undefined1 auStack_a8b [139];
  undefined4 auStack_a00 [5];
  char acStack_9eb [864];
  undefined1 auStack_68b [9];
  char local_682;
  uint local_67b;
  ushort local_677 [747];
  int local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  uint local_88;
  uint local_84;
  undefined1 *local_80;
  int *local_7c;
  undefined1 *local_78;
  byte *local_74;
  byte *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  int *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  ushort *local_38;
  undefined1 *local_34;
  undefined1 *local_30;
  
  local_a0 = (*(code *)PTR_FUN_00495d6c)();
  puVar30 = PTR_FUN_00495c00;
  iVar3 = DAT_00495300;
  local_a0 = local_a0 + -100;
  if (0x80 < local_a0) {
    local_a0 = 0x80;
  }
  *DAT_004958b8 = param_2;
  *(undefined4 *)(iVar3 + 0x724) = param_1;
  (*(code *)puVar30)();
  uVar8 = (*(code *)PTR_FUN_0049586c)();
  (*(code *)PTR_FUN_004957e0)(uVar8);
  iVar3 = -(local_a0 * 0x2cc + 0xeU & 0xfffffff8);
  puVar34 = &stack0xfffff338 + iVar3;
  local_c54 = 2;
  local_c52 = 0x17;
  local_c4c = 0;
  local_c48 = 0;
  (*(code *)PTR_FUN_00495808)(puVar34,0,local_a0 * 5);
  aiStack_cc4[1] = 0;
  if (0 < local_a0) {
    do {
      (*(code *)PTR_FUN_00495808)(puVar34 + aiStack_cc4[1] * 0x2cc,0,0x2cc);
      iVar31 = aiStack_cc4[1] + 1;
      puVar9 = (undefined4 *)(puVar34 + aiStack_cc4[1] * 0x2cc);
      bVar2 = iVar31 < local_a0;
      *(undefined1 *)((int)puVar9 + 0x11) = 1;
      *(undefined1 *)(puVar9 + 0xb2) = 0;
      *puVar9 = 0xffffffff;
      aiStack_cc4[1] = iVar31;
    } while (bVar2);
  }
  (*(code *)PTR_FUN_00495c00)();
  piVar23 = local_ca8 + 1;
  uVar8 = (*(code *)PTR_FUN_0049586c)();
  (*(code *)PTR_FUN_004957e0)(uVar8);
  (*(code *)PTR_FUN_00495808)(PTR_s__x46_x49_x4E_x49_x53_x48_00495630,0,0x1a);
  local_7c = aiStack_cc4 + 1;
  aiStack_cc4[1] = 0;
  do {
    iVar31 = aiStack_cc4[1];
    iVar10 = (*(code *)PTR_FUN_00495d78)();
    puVar30 = PTR_FUN_004956fc;
    puVar28 = PTR_s__random_004952f4 + 0x1ed0;
    local_ca8[1] = 0;
    *(char *)((int)local_7c + iVar31 + 0x26) = (char)iVar10 + (char)(iVar10 / 0x1a) * -0x1a + 'A';
    local_ca0 = 0;
    (*(code *)puVar30)(piVar23,puVar28,(int)*(char *)((int)local_7c + aiStack_cc4[1] + 0x26));
    (*(code *)PTR_FUN_00495a10)(PTR_s__x46_x49_x4E_x49_x53_x48_00495630,piVar23);
    puVar28 = PTR_s__x46_x49_x4E_x49_x53_x48_x4F_x4B_00495a48;
    puVar30 = PTR_FUN_00495808;
    aiStack_cc4[1] = aiStack_cc4[1] + 1;
  } while (aiStack_cc4[1] < 6);
  *(undefined1 **)PTR_PTR_00495bdc = local_c9a;
  (*(code *)puVar30)(puVar28,0,0x22);
  aiStack_cc4[1] = 0;
  uVar33 = 0x4ec4ec4f;
  do {
    iVar31 = aiStack_cc4[1];
    iVar10 = (*(code *)PTR_FUN_00495d78)();
    puVar30 = PTR_FUN_004956fc;
    puVar28 = PTR_s__random_004952f4 + 0x1ed0;
    local_ca8[1] = 0;
    *(char *)((int)local_7c + iVar31 + 0x38U) = (char)iVar10 + (char)(iVar10 / 0x1a) * -0x1a + 'A';
    local_ca0 = 0;
    (*(code *)puVar30)(piVar23,puVar28,(int)*(char *)((int)local_7c + aiStack_cc4[1] + 0x38U));
    (*(code *)PTR_FUN_00495a10)(PTR_s__x46_x49_x4E_x49_x53_x48_x4F_x4B_00495a48,piVar23);
    puVar30 = PTR_FUN_00495b80;
    uVar32 = aiStack_cc4[1] + 1;
    aiStack_cc4[1] = uVar32;
  } while ((int)uVar32 < 8);
  *(undefined1 **)PTR_PTR_00495ab0 = local_c88;
  uVar11 = (*(code *)puVar30)(2,3,6);
  *DAT_00495ca4 = uVar11;
  if (uVar11 != 0xffffffff) {
    uVar32 = (*(code *)PTR_FUN_004954ac)(uVar11,3,0);
    (*(code *)PTR_FUN_004954ac)(uVar11,4,uVar32 | 0x80);
    piVar24 = local_7c;
    uVar27 = *DAT_00495ca4;
    uVar32 = 1;
    aiStack_cc4[1] = 1;
    *(undefined4 *)((int)aiStack_ce0 + iVar3) = 4;
    iVar31 = (*(code *)PTR_FUN_004959b0)(uVar27,0,3,piVar24);
    if (iVar31 == 0) {
      do {
        local_84 = (*(code *)PTR_FUN_0049586c)();
        puVar30 = PTR_FUN_0049586c;
        puVar7 = DAT_004955d8;
        local_84 = local_84 & 0xffff;
      } while (local_84 < 0x400);
      *DAT_004955d8 = *DAT_004955d8 & 0xffffff | 0x45000000;
      *(undefined2 *)((int)puVar7 + 2) = 0x28;
      uVar20 = (*(code *)puVar30)();
      puVar7 = DAT_004955d8;
      uVar33 = DAT_004955d8[8];
      *(undefined2 *)(DAT_004955d8 + 1) = uVar20;
      *(undefined1 *)(puVar7 + 2) = 0x40;
      *(undefined1 *)((int)puVar7 + 9) = 6;
      puVar7[8] = uVar33 & 0xfffffff | 0x50000000;
      puVar30 = PTR_FUN_0049586c;
      *(undefined2 *)((int)puVar7 + 0x16) = 0x17;
      *(short *)(puVar7 + 5) = (short)local_84;
      uVar20 = (*(code *)puVar30)();
      puVar7 = DAT_004955d8;
      iVar31 = DAT_00495300;
      *(undefined2 *)((int)DAT_004955d8 + 0x22) = uVar20;
      iVar10 = DAT_00495300;
      puVar7[8] = puVar7[8] | 0x20000;
      iVar31 = iVar31 + 0x728;
      piVar23 = (int *)(iVar10 + 0xb3c);
      do {
        *piVar23 = iVar31;
        piVar23 = piVar23 + 1;
        iVar31 = iVar31 + 0x10;
      } while (piVar23 != (int *)(iVar10 + 0xb54));
      iVar31 = DAT_00495300 + 0x788;
      piVar23 = (int *)(DAT_00495300 + 0xb6c);
      piVar24 = (int *)(DAT_00495300 + 0xb54);
      do {
        *piVar24 = iVar31;
        piVar24 = piVar24 + 1;
        iVar31 = iVar31 + 0x10;
      } while (piVar24 != piVar23);
      (*(code *)PTR_FUN_00495808)(DAT_00495300 + 0x728,0,0x60);
      (*(code *)PTR_FUN_00495808)(DAT_00495300 + 0x788,0,0x60);
      uVar8 = (*(code *)PTR_FUN_004957d4)(DAT_00495300 + 0xb3c,DAT_00495300 + 0xb54);
      puVar30 = PTR_FUN_00495d90;
      iVar31 = DAT_00495300;
      *(undefined4 *)(DAT_00495300 + 0x7e8) = uVar8;
      *(undefined4 *)(iVar31 + 0x7ec) = 1;
      (*(code *)puVar30)(iVar31 + 0x7f0);
      uVar33 = (*(code *)PTR_FUN_004957f4)();
      piVar23 = DAT_00495a6c;
      puVar30 = PTR_FUN_00495808;
      *DAT_004959f8 = uVar33;
      (*(code *)puVar30)(piVar23,0,0x6000);
      uVar33 = *DAT_004959f8;
      if (uVar33 == 0) {
        uVar33 = (*(code *)PTR_FUN_004959e8)(*(undefined4 *)(DAT_00495300 + 0xb3c));
        *DAT_004959f8 = uVar33;
      }
      puVar28 = PTR_FUN_00495628;
      puVar30 = PTR_s__random_004952f4;
      *DAT_00495600 = uVar33;
      iVar31 = (*(code *)puVar28)(puVar30 + -0xb78,2);
      puVar30 = PTR_s__random_004952f4;
      if (iVar31 == 0) {
        puVar9 = (undefined4 *)(PTR_s__random_004952f4 + 6000);
      }
      else {
        (*(code *)PTR_FUN_00495cd8)(PTR_s__random_004952f4 + -0xb00);
        puVar9 = &uStack_c09;
        (*(code *)PTR_FUN_00495808)(puVar9,0,0x32);
        puVar28 = puVar30 + -0xb00;
        uVar8 = (*(code *)PTR_FUN_004959d0)(puVar30 + -0xb00);
        (*(code *)PTR_FUN_00495c24)(puVar9,puVar28,uVar8);
        iVar31 = (*(code *)PTR_FUN_004959d0)(puVar28);
        uVar1 = PTR_s__random_004952f4[0x1774];
        *(undefined4 *)((int)puVar9 + iVar31) = *(undefined4 *)(PTR_s__random_004952f4 + 6000);
        auStack_c05[iVar31] = uVar1;
      }
      local_8c = (*(code *)PTR_FUN_00495810)(puVar9,PTR_s__random_004952f4 + 0x2268);
      local_88 = (uint)(local_8c != 0);
      local_78 = auStack_cbc;
      local_80 = auStack_a8b;
      local_4c = &local_c64;
      local_40 = auStack_c2b;
      local_64 = local_ca8;
      local_48 = local_a0 + -5;
      local_44 = auStack_c44;
      local_50 = &local_c74;
      local_3c = auStack_68b;
      local_38 = local_677;
      local_34 = auStack_bd4;
      local_30 = auStack_b54;
      local_5c = auStack_c90;
      local_70 = abStack_cb8 + 4;
      local_74 = abStack_cb8;
      local_58 = auStack_c7f;
      local_54 = auStack_c7b;
      local_60 = auStack_c9f;
      local_68 = auStack_cac;
      local_6c = auStack_cb0;
      local_90 = 0;
      local_94 = 0;
      goto LAB_00426154;
    }
    (*(code *)PTR_FUN_00495484)(*DAT_00495ca4);
  }
  (*(code *)PTR_FUN_004955c0)(0);
LAB_00429bc4:
  if (uVar32 != 0x2e) goto LAB_004265ec;
LAB_00426228:
  do {
    do {
      uVar27 = (*(code *)PTR_FUN_0049586c)();
      uVar11 = uVar27 & 0xff;
      piVar23 = (int *)(uVar27 >> 0x18);
      uVar32 = uVar27 >> 8 & 0xff;
      uVar33 = uVar27 >> 0x10 & 0xff;
    } while (uVar11 == 0x7f);
  } while (((((((uVar11 == 0) || (uVar11 == 3)) || ((uVar11 - 0xf & 0xff) < 2)) ||
             ((uVar11 == 0x38 || (uVar11 == 10)))) || (uVar11 == 0x19)) ||
           ((((((uVar11 == 0x31 || (uVar11 == 0x32)) ||
               ((uVar11 == 0x89 || (((uVar11 == 6 || (uVar11 == 7)) || (uVar11 == 0xb)))))) ||
              ((uVar11 == 0x15 || (uVar11 == 0x16)))) || (uVar11 == 0x1a)) ||
            (((uVar11 == 0x1c || (uVar11 == 0x1d)) ||
             ((uVar11 == 0x1e || (((uVar11 == 0x21 || (uVar11 == 0x37)) || (uVar11 == 0xd6))))))))))
          || (uVar11 == 0xd7));
  cVar22 = (char)(uVar27 >> 0x10);
  uVar27 = uVar33;
  if (uVar11 == 0xc0) goto LAB_00426d4c;
  if (uVar11 == 0xac) {
    if ((0xf < uVar32) && (uVar32 < 0x20)) goto LAB_00426228;
    if (uVar32 != 0x62) goto LAB_004265ec;
joined_r0x00426d34:
    if (0x3f < uVar33) {
joined_r0x0042730c:
      if (uVar33 < 0x5f) goto LAB_00426228;
    }
  }
  else {
    uVar5 = uVar32;
    if (uVar11 == 100) {
joined_r0x004272bc:
      if (uVar5 < 0x40) goto LAB_004265ec;
joined_r0x00427364:
      if (uVar5 < 0x7f) goto LAB_00426228;
    }
    else if (uVar11 == 0xa9) {
      if (uVar32 == unaff_s6) goto LAB_00426228;
      if (0xfb < uVar32) {
joined_r0x004272a8:
        if (0xfd < uVar32) goto LAB_004265ec;
        goto LAB_00426228;
      }
    }
    else {
      uVar5 = uVar33;
      if (uVar11 == 0xc6) {
        if ((uVar32 < 0x12) || (0x13 < uVar32)) {
          if (uVar32 == 199) goto joined_r0x004272bc;
          if (uVar32 == 0xd3) {
            if (0x5f < uVar33) goto joined_r0x00427364;
          }
          else if ((uVar32 == 8) && (0x50 < uVar33)) goto joined_r0x0042730c;
          goto LAB_004265ec;
        }
        goto LAB_00426228;
      }
      if (uVar11 == 0x92) {
        if (((((uVar32 == 0x11) || (uVar32 == 0x50)) || (uVar32 == 0x62)) || (uVar32 == 0x9a)) ||
           ((0xa4 < uVar32 && (uVar32 == 0xa5)))) goto LAB_00426228;
        if ((uVar32 == 0xb9) && (cVar22 < '\0')) {
joined_r0x00427288:
          if (0xbe < uVar33) goto LAB_004265ec;
          goto LAB_00426228;
        }
      }
      else {
        uVar4 = uVar32;
        if (uVar11 == 0x93) {
          if ((((uVar32 != 0x9f) && ((uVar32 < 0x23 || (0x2a < uVar32)))) &&
              ((uVar32 < 0x67 || (0x68 < uVar32)))) &&
             (((uVar32 < 0xa8 || (0xa9 < uVar32)) && ((uVar32 < 0xc6 || (199 < uVar32)))))) {
            if (0xed < uVar32) goto joined_r0x0042aaa4;
            goto LAB_004265ec;
          }
          goto LAB_00426228;
        }
        if (uVar11 == 0x94) {
joined_r0x0042ade0:
          if (uVar32 != 0x72) goto LAB_004265ec;
          goto LAB_00426228;
        }
        if (uVar11 == 0x96) {
          if (((((uVar32 == 0x7d) || (uVar32 == 0x85)) || (uVar32 == 0x90)) ||
              ((uVar32 == 0x95 || (uVar32 == 0x9d)))) ||
             ((uVar32 == 0xb8 || ((uVar32 == 0xbe || (uVar32 == 0xc4)))))) goto LAB_00426228;
joined_r0x0042adc4:
          if (uVar4 < 0x71) goto LAB_004265ec;
joined_r0x0042a2c8:
          if (uVar4 < 0x73) goto LAB_00426228;
        }
        else {
          if (uVar11 == 0x98) {
            if (((uVar32 != 0x52) && (uVar32 != 0xe5)) && ((uVar32 < 0x97 || (0x9a < uVar32))))
            goto LAB_004265ec;
            goto LAB_00426228;
          }
          if (uVar11 == 0x9d) {
            if (((uVar32 != 0xca) && (uVar32 != 0xd9)) && ((uVar32 < 0x96 || (0x99 < uVar32))))
            goto LAB_004265ec;
            goto LAB_00426228;
          }
          if (uVar11 == 0xa1) {
            if (uVar32 != 0x7c) goto LAB_004265ec;
            goto LAB_00426228;
          }
          if (uVar11 == 0xa2) {
            if ((uVar32 != 0x20) && (((uVar32 < 0x2d || (0x2e < uVar32)) && (uVar32 != 0xf3))))
            goto LAB_004265ec;
            goto LAB_00426228;
          }
          if (uVar11 == 0x9b) {
            if (((((uVar32 != 0x60) && (uVar32 != 0x95)) && ((uVar32 != 0x9b && (uVar32 != 0xb2))))
                && ((uVar32 < 5 || (9 < uVar32)))) &&
               (((uVar32 < 0x4a || (0x58 < uVar32)) && ((uVar32 < 0xd5 || (0xdd < uVar32))))))
            goto LAB_004265ec;
            goto LAB_00426228;
          }
          if (uVar11 == 0xa4) {
            if ((uVar32 == 0x9e) || ((0x2c < uVar32 && (uVar32 < 0x32)))) goto LAB_00426228;
            if (uVar32 < 0xd9) {
              if (uVar32 != 0x84) goto LAB_004265ec;
              goto LAB_00426228;
            }
joined_r0x0042ac38:
            if (uVar32 < 0xe9) goto LAB_00426228;
          }
          else {
            if (uVar11 == 0x9c) {
              if (uVar32 != 9) goto LAB_004265ec;
              goto LAB_00426228;
            }
            if (uVar11 == 0xa7) {
              if (uVar32 != 0x2c) goto joined_r0x0042ade0;
              goto LAB_00426228;
            }
            if (uVar11 == 0xa8) {
              if (((uVar32 != 0x44) && (uVar32 != 0x55)) && (uVar32 != 0x66)) goto LAB_004265ec;
              goto LAB_00426228;
            }
            if (uVar11 == 0xcb) {
joined_r0x0042aba8:
              if (uVar32 != 0x3b) goto LAB_004265ec;
              goto LAB_00426228;
            }
            if (uVar11 == 0xcc) {
              if (uVar32 != 0x22) goto LAB_004265ec;
              goto LAB_00426228;
            }
            if (uVar11 == 0xcf) {
              if (((uVar32 != 0x1e) && (uVar32 != 0x78)) && ((uVar32 < 0x3c || (0x3d < uVar32)))) {
                if ((uVar32 == 0x9a) && (uVar4 = uVar33, 0xbf < uVar33)) goto joined_r0x0042aaa4;
                goto LAB_004265ec;
              }
              goto LAB_00426228;
            }
            if (uVar11 == 0x75) {
              if ((uVar32 != 0x37) && (uVar32 != 0x38)) goto LAB_004265ec;
              goto LAB_00426228;
            }
            if (uVar11 == 0x50) {
              if (uVar32 != 0xeb) {
                if ((uVar32 != 0xf0) || (-1 < cVar22)) goto LAB_004265ec;
                goto joined_r0x00429c20;
              }
              goto LAB_00426228;
            }
            if (uVar11 == 0xd1) {
              if (uVar32 == 0x23) goto LAB_00426228;
              if (uVar32 != 0xde) goto LAB_004265ec;
joined_r0x0042aac8:
              if ((uVar33 != 0) && (uVar33 < 0x1f)) goto LAB_00426228;
            }
            else if (uVar11 == 0x40) {
              if (((uVar32 == 0x46) || ((0x44 < uVar32 && (uVar32 < 0xe3)))) ||
                 ((0xdf < uVar32 && (uVar32 < 0xe3)))) goto LAB_00426228;
              if (uVar32 == 0xed) {
                if (0x1f < uVar33) {
joined_r0x0042ab1c:
                  if (0x2a < uVar33) goto LAB_004265ec;
                  goto LAB_00426228;
                }
              }
              else if ((uVar32 == 0x5e) && (uVar4 = uVar33, 0xec < uVar33)) goto joined_r0x0042aaa4;
            }
            else {
              if (uVar11 == 0x80) {
                if ((uVar32 < 0x23) || (0xec < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x81) {
                if (0x15 < uVar32) goto joined_r0x0042aaa4;
                goto LAB_004265ec;
              }
              if (uVar11 == 0x82) {
                if ((uVar32 < 0x28) || (0xa7 < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if ((uVar11 == 0x83) || (uVar11 == 0x84)) {
                if ((uVar32 < 3) || (0xfa < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x86) {
                if ((uVar32 < 5) || (0xea < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x88) {
                uVar27 = uVar32;
                if (uVar32 < 0xb1) goto LAB_004265ec;
                goto joined_r0x0042a9a0;
              }
              if (uVar11 == 0x8a) {
                if (((uVar32 < 0xd) || (0xc1 < uVar32)) && (uVar32 != 0xc5)) {
joined_r0x0042a984:
                  if (uVar32 != 0x44) goto LAB_004265ec;
                }
                goto LAB_00426228;
              }
              if (uVar11 == 0x8b) {
                if ((uVar32 < 0x1f) || (0x8e < uVar32)) goto joined_r0x0042aba8;
                goto LAB_00426228;
              }
              if (uVar11 == 0x8c) {
                if ((uVar32 == 0) || (0xca < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x8f) {
                if (0x2c < uVar32) goto joined_r0x0042ac38;
                goto LAB_004265ec;
              }
              if (uVar11 == 0x90) {
                if ((uVar32 < 99) || (0xfc < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x99) {
                if ((uVar32 < 0x15) || (0x1f < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x9e) {
                if ((uVar32 == 0) || ((0x14 < uVar32 && ((uVar32 < 0xeb || (0xf6 < uVar32))))))
                goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0x9f) {
                if (((uVar32 < 0x78) || (uVar32 != 0x78)) && (uVar32 != 0xcb)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0xa0) {
                if ((uVar32 < 0x84) || (0x96 < uVar32)) goto LAB_004265ec;
                goto LAB_00426228;
              }
              if (uVar11 == 0xa3) {
                if (uVar32 < 0xcd) {
                  if (uVar32 != 0x2f) {
                    if (uVar32 != 0xac) goto LAB_004265ec;
                    goto LAB_00426228;
                  }
                  if ((9 < uVar33) && (uVar33 == 10)) goto LAB_00426228;
                }
                else if (uVar32 < 0xcf) goto LAB_00426228;
              }
              else if (uVar11 == 199) {
                if (0x78 < uVar32) goto joined_r0x004272a8;
                if (uVar32 == 0x74) {
                  if ((0x6f < uVar33) && (uVar33 < 0x77)) goto LAB_00426228;
                }
                else {
                  if (uVar32 == 0x24) {
joined_r0x0042a880:
                    if (0xdb < uVar33) goto joined_r0x0042a9a0;
                    goto LAB_004265ec;
                  }
                  if (((uVar32 == 0x3a) && (0xb7 < uVar33)) && (uVar33 < 0xbb)) goto LAB_00426228;
                }
              }
              else {
                if (uVar11 == 0xcd) {
                  if ((uVar32 == 0) || (0x75 < uVar32)) goto LAB_004265ec;
                  goto LAB_00426228;
                }
                if (uVar11 == 0x68) {
                  if (((0xf < uVar32) && (uVar32 < 0x1f)) || ((uVar32 == 0x83 || (uVar32 == 0xec))))
                  goto LAB_00426228;
                  if (uVar32 != 0xee) {
                    if (uVar32 == 200) goto joined_r0x0042a49c;
                    goto LAB_004265ec;
                  }
joined_r0x0042a758:
                  if ((cVar22 < '\0') && (uVar33 < 0xbf)) goto LAB_00426228;
                }
                else {
                  if (uVar11 == 0xbc) {
                    if ((uVar32 != 0xa6) && (uVar32 != 0xe2)) {
                      if (uVar32 == 0xd1) {
                        if ((uVar33 < 0x30) || (0x34 < uVar33)) goto LAB_004265ec;
                      }
                      else if (uVar32 != 0xa5) goto joined_r0x0042a984;
                    }
                    goto LAB_00426228;
                  }
                  if (uVar11 == 0x2d) {
                    if (uVar32 == 0x37) goto LAB_00426228;
                    if (uVar32 == 0x3f) {
joined_r0x0042a694:
                      if (uVar33 != 0) goto joined_r0x00427364;
                      goto LAB_004265ec;
                    }
                    if (uVar32 == 0x4c) goto LAB_00426228;
                  }
                  else {
                    if (uVar11 == 0xb2) {
                      if (((uVar32 != 0x3e) && (uVar32 != 0x20)) && (uVar32 != 0x21))
                      goto LAB_004265ec;
                      goto LAB_00426228;
                    }
                    if (uVar11 == 0x6b) {
                      if (uVar32 == 0xaa) goto LAB_00426228;
                      if (uVar32 == 0x98) {
                        if ((0x5f < uVar33) && (uVar33 < 0x6f)) goto LAB_00426228;
                      }
                      else {
                        if (uVar32 == 0xb5) {
                          if ((uVar33 < 0xa0) || (0xbc < uVar33)) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if ((0x13 < uVar32) && (uVar32 < 0x18)) goto LAB_00426228;
                      }
                    }
                    else {
                      if (uVar11 == 0xae) {
                        if (uVar32 == 0x8a) goto joined_r0x0042a694;
                        goto LAB_004265ec;
                      }
                      if (uVar11 == 0x25) {
                        if (uVar32 == 0x8b) goto joined_r0x0042aac8;
                        if ((uVar32 != 0x3b) && (uVar32 != 0xbb)) goto LAB_004265ec;
                        goto LAB_00426228;
                      }
                      if (uVar11 == 0x43) {
                        if (uVar32 == 0xcf) goto joined_r0x00426d34;
                        if (uVar32 == 0xcd) goto joined_r0x0042a758;
                        goto LAB_004265ec;
                      }
                      if (uVar11 == 0x52) {
                        if (((uVar32 != 0xc4) || (uVar33 == 0)) || (0xe < uVar33))
                        goto LAB_004265ec;
                        goto LAB_00426228;
                      }
                      if (uVar11 == 0x5f) {
                        if (((uVar32 != 0x55) || (uVar33 < 8)) || (0x3e < uVar33))
                        goto LAB_004265ec;
                        goto LAB_00426228;
                      }
                      if (uVar11 == 0xb9) {
                        if (uVar32 == 0x5c) goto joined_r0x0042a880;
                        if (uVar32 == 0xb) {
                          if ((0x8f < uVar33) && (uVar33 < 0x94)) goto LAB_00426228;
                        }
                        else if (uVar32 == 0x38) {
                          if ((0x14 < uVar33) && (uVar33 < 0x17)) goto LAB_00426228;
                        }
                        else if (uVar32 == 0x3d) {
                          if (uVar33 < 0x88) goto LAB_004265ec;
joined_r0x0042a414:
                          if (uVar33 < 0x8b) goto LAB_00426228;
                        }
                        else if ((uVar32 == 0x3e) && (0xba < uVar33)) goto joined_r0x00427288;
                      }
                      else if (uVar11 == 0xd0) {
                        if (uVar32 == 0xa7) {
                          if ((0xe7 < uVar33) && (uVar33 < 0xfc)) goto LAB_00426228;
                        }
                        else {
                          if (uVar32 == 0x4e) {
                            if (0x27 < uVar33) goto joined_r0x0042ab1c;
                            goto LAB_004265ec;
                          }
                          if (((uVar32 == 0x5d) && (0xbf < uVar33)) && (uVar33 == 0xc0))
                          goto LAB_00426228;
                        }
                      }
                      else if (uVar11 == 0x42) {
                        if (uVar32 == 0x37) {
joined_r0x0042a49c:
                          if ((cVar22 < '\0') && (uVar33 < 0x9f)) goto LAB_00426228;
                        }
                        else {
                          if (uVar32 == 0x96) {
                            if ((uVar33 < 0x78) || (0xd6 < uVar33)) goto LAB_004265ec;
                            goto LAB_00426228;
                          }
                          if (uVar32 == 0x97) {
                            if (0x88 < uVar33) goto joined_r0x0042a414;
                          }
                          else if (uVar32 == 0x47) {
joined_r0x0042a35c:
                            uVar4 = uVar33;
                            if (0xef < uVar33) goto joined_r0x0042aaa4;
                          }
                        }
                      }
                      else {
                        if (uVar11 == 0xd8) {
                          if (uVar32 == 0xed) goto joined_r0x0042a49c;
                          goto LAB_004265ec;
                        }
                        if (uVar11 == 0x6c) {
                          if (uVar32 != 0x3d) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x3f) {
                          if (((uVar32 != 0xfb) || (uVar33 < 0x13)) || (0x14 < uVar33))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x46) {
                          if (((uVar32 != 0x2a) || (uVar33 < 0x49)) || (0x4a < uVar33))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x4a) {
                          uVar4 = uVar33;
                          if (uVar32 == 0x5b) goto joined_r0x0042adc4;
                          if (((uVar32 != 0xc9) || (uVar33 < 0x38)) || (0x39 < uVar33))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x95) {
                          if (uVar32 != 0xca) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x97) {
                          if (uVar32 != 0x50) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0xb0) {
                          if (uVar32 != 0x1f) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x2e) {
                          if (uVar32 != 0x69) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x33) {
                          if (((uVar32 != 0xfe) && (uVar32 != unaff_s6)) && (uVar32 < 0xf))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 5) {
                          if (((uVar32 != 0x87) && (uVar32 != 0xc4)) && (uVar32 != 0x27))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x5b) {
                          if (uVar32 != 0x86) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0xb8) {
                          if (uVar32 == 0xaa) goto joined_r0x0042a35c;
                          goto LAB_004265ec;
                        }
                        if (uVar11 == 0xce) {
                          if (((uVar32 != 0xdc) || (uVar33 < 0xac)) || (0xae < uVar33))
                          goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x62) {
                          if (uVar32 != 0x8e) goto LAB_004265ec;
                          goto joined_r0x00429bf8;
                        }
                        if (uVar11 == 0x23) {
                          if ((uVar32 < 0x9f) || (0xb6 < uVar32)) goto LAB_004265ec;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x34) {
                          if (uVar32 == 0) goto LAB_004265ec;
                          if (0x5e < uVar32) goto joined_r0x0042aaa4;
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x36) {
                          if ((uVar32 < 0x40) || (0x5e < uVar32)) {
                            if (0x8f < uVar32) goto joined_r0x0042aaa4;
                            goto LAB_004265ec;
                          }
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0xd) {
                          if ((uVar32 < 0x34) || (0x3b < uVar32)) {
                            if (0x6f < uVar32) goto joined_r0x0042a2c8;
                            goto LAB_004265ec;
                          }
                          goto LAB_00426228;
                        }
                        if (uVar11 == 0x4f) {
                          if (uVar32 != 0x79) goto LAB_004265ec;
                          goto joined_r0x00429c38;
                        }
                        if (uVar11 == 0xd4) {
                          if ((uVar32 == 0x2f) && (uVar4 = uVar33, 0xdf < uVar33))
                          goto joined_r0x0042aaa4;
                        }
                        else if (uVar11 == 0x59) {
                          if (((uVar32 == 0x22) && (0x5f < uVar33)) && (uVar33 == 0x60))
                          goto LAB_00426228;
                        }
                        else if (uVar11 == 0xdb) {
                          if ((0xd7 < uVar32) && (uVar32 < 0xe7)) goto LAB_00426228;
                        }
                        else if (uVar11 == 0x17) {
                          if ((0x5d < uVar32) && (uVar32 < 0x6d)) goto LAB_00426228;
                        }
                        else if (uVar11 == 0x6a) {
                          if (((0xb5 < uVar32) && (uVar32 < 0xbd)) || (0xb7 < uVar32))
                          goto LAB_00426228;
                        }
                        else if (uVar11 == 0x22) {
                          if (0xf4 < uVar32) goto joined_r0x0042aaa4;
                        }
                        else if (uVar11 == 0x57) {
                          if ((0x60 < uVar32) && (uVar32 < 99)) goto LAB_00426228;
                        }
                        else if (uVar11 == 0x56) {
                          if ((uVar32 == 0xd0) || (uVar32 == 0xd1)) goto LAB_00426228;
                        }
                        else if (uVar11 == 0xc1) {
                          if (uVar32 == 0xa4) goto LAB_00426228;
                        }
                        else {
                          if (uVar11 == 0x78) {
                            if ((uVar32 < 0x67) || (0x6b < uVar32)) goto LAB_004265ec;
                            goto LAB_00426228;
                          }
                          if (uVar11 == 0x4e) goto LAB_00429bc4;
                          if ((0xdf < uVar11) || ((uVar11 - 6 & 0xff) < 2)) goto LAB_00426228;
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
LAB_004265ec:
  iVar31 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  if (iVar31 == (iVar31 / 100) * 100) {
LAB_00426660:
    uVar33 = uVar33 << 8 | uVar11 << 0x18 | uVar32 << 0x10 | (uint)piVar23;
  }
  else {
    if (iVar31 % 100 != 1) {
      *DAT_004959f8 = *DAT_00495600;
      goto LAB_00426660;
    }
    if (*(int *)(DAT_00495300 + 0x7ec) != 1) goto LAB_00426660;
    uVar33 = (*(code *)PTR_FUN_00495bf4)
                       (DAT_00495300 + 0xb3c,DAT_00495300 + 0xb54,
                        *(undefined4 *)(DAT_00495300 + 0x7e8),local_64);
    uVar32 = (*(code *)PTR_FUN_004959e8)(*(undefined4 *)(local_ca8[0] * 4 + DAT_00495300 + 0xb3c));
    *DAT_004959f8 = uVar32;
  }
  puVar30 = PTR_FUN_0049579c;
  puVar7 = DAT_004955d8;
  DAT_004955d8[4] = uVar33;
  *(undefined2 *)((int)puVar7 + 10) = 0;
  uVar20 = (*(code *)puVar30)(puVar7,0x14);
  *(undefined2 *)((int)DAT_004955d8 + 10) = uVar20;
  if (aiStack_cc4[1] ==
      ((int)((longlong)aiStack_cc4[1] * (longlong)unaff_s7 >> 0x22) - (aiStack_cc4[1] >> 0x1f)) * 10
     ) {
    *(undefined2 *)((int)DAT_004955d8 + 0x16) = 0x913;
  }
  else {
    *(undefined2 *)((int)DAT_004955d8 + 0x16) = 0x17;
  }
  if (aiStack_cc4[1] ==
      ((int)((longlong)aiStack_cc4[1] * (longlong)*(int *)(DAT_004952ec + -0x6ec0) >> 0x22) -
      (aiStack_cc4[1] >> 0x1f)) * 10) {
    *(undefined2 *)((int)DAT_004955d8 + 0x16) = 0x913;
  }
  if (local_48 == 0) {
    trap(0x1c00);
  }
  if (aiStack_cc4[1] % local_48 == 0) {
    *(undefined2 *)((int)DAT_004955d8 + 0x16) = 0x3ff;
  }
  iVar31 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
  if (((iVar31 / 10) * 10 == iVar31 + -8) &&
     (iVar31 = (*(code *)PTR_FUN_004957a8)(0), 0x32 < (uint)(local_90 - iVar31))) {
    local_90 = (*(code *)PTR_FUN_004957a8)(0);
    uVar33 = 0;
    piVar23 = DAT_00495a6c;
    do {
      if (*piVar23 != 0) {
        uVar33 = uVar33 + 1;
      }
      piVar23 = piVar23 + 3;
    } while (piVar23 != *(int **)(PTR_DAT_004952e8 + -0x4de8));
    if (uVar33 != 0) {
      uVar32 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
      if (uVar33 == 0) {
        trap(0x1c00);
      }
      uVar11 = DAT_00495a6c[(uVar32 % uVar33) * 3];
      *(short *)((int)DAT_004955d8 + 0x16) = (short)(DAT_00495a6c + (uVar32 % uVar33) * 3)[1];
      DAT_004955d8[4] = uVar11;
    }
  }
  if (local_88 == 1) {
    iVar31 = (*(code *)PTR_FUN_00495c40)(local_44,0x19,local_8c);
    if (iVar31 == 0) {
      local_88 = 0;
    }
    else {
      puVar12 = (undefined1 *)(*(code *)PTR_FUN_004954fc)(local_44,10);
      if (puVar12 != (undefined1 *)0x0) {
        *puVar12 = 0;
      }
      iVar31 = (*(code *)PTR_FUN_004954fc)(local_44,0x3a);
      iVar31 = iVar31 + 1;
      if ((iVar31 != 0) && (iVar10 = (*(code *)PTR_FUN_004956c4)(iVar31), iVar10 != 0)) {
        puVar12 = (undefined1 *)(*(code *)PTR_FUN_004954fc)(local_44,0x3a);
        *puVar12 = 0;
        uVar33 = (*(code *)PTR_FUN_004959e8)(local_44);
        puVar30 = PTR_FUN_00495578;
        DAT_004955d8[4] = uVar33;
        uVar20 = (*(code *)puVar30)(iVar31);
        *(undefined2 *)((int)DAT_004955d8 + 0x16) = uVar20;
      }
    }
  }
  puVar7 = DAT_004955d8;
  pcVar6 = DAT_0049559c;
  uVar8 = *(undefined4 *)(PTR_DAT_004952e8 + -0x4de4);
  DAT_004955d8[6] = DAT_004955d8[4];
  *(undefined2 *)(puVar7 + 9) = 0;
  uVar21 = (*pcVar6)(puVar7,uVar8,0x14,0x14);
  puVar7 = DAT_004955d8;
  uVar20 = *(undefined2 *)((int)DAT_004955d8 + 0x16);
  uVar33 = DAT_004955d8[4];
  uVar32 = *DAT_00495ca4;
  *(undefined2 *)(DAT_004955d8 + 9) = uVar21;
  local_c74._0_2_ = 2;
  *(undefined4 *)((int)aiStack_ce0 + iVar3 + 4) = 0x10;
  local_c74 = CONCAT22(local_c74._0_2_,uVar20);
  local_c70 = uVar33;
  *(undefined4 **)((int)aiStack_ce0 + iVar3) = local_50;
  (*(code *)PTR_FUN_004958e0)(uVar32,puVar7,0x28,0x4000);
  aiStack_cc4[1] = aiStack_cc4[1] + 1;
  iVar31 = unaff_s5;
  if (0x9f < aiStack_cc4[1]) {
LAB_00426854:
    local_98 = iVar31;
    iVar31 = 0;
    piVar23 = (int *)(*(code *)PTR_FUN_004955d4)();
    while( true ) {
      do {
        puVar12 = local_3c;
        puVar7 = DAT_00495ca4;
        *piVar23 = 0;
        uVar33 = *puVar7;
        *(undefined4 *)((int)aiStack_ce0 + iVar3) = 0;
        *(undefined4 *)((int)aiStack_ce0 + iVar3 + 4) = 0;
        uVar33 = (*(code *)PTR_FUN_00495ba4)(uVar33,puVar12,0x5ea,0x4000);
        if (((int)uVar33 < 1) || (*piVar23 == 0xb)) goto LAB_004274dc;
      } while ((((uVar33 < 0x28) ||
                (((local_67b != *DAT_004959f8 && (local_67b != *DAT_00495600)) ||
                 (local_682 != '\x06')))) ||
               (((uVar33 = (uint)*local_38, uVar33 != 0x17 && (uVar33 != 0x913)) &&
                (uVar33 != 0x3ff)))) ||
              (((local_38[1] != local_84 ||
                (uVar32 = *(uint *)(local_38 + 6), (uVar32 & 0x20000) == 0)) ||
               (((uVar32 & 0x100000) == 0 ||
                ((((uVar32 & 0x40000) != 0 || ((uVar32 & 0x10000) != 0)) ||
                 (*(int *)(local_38 + 4) + -1 != *(int *)(local_3c + 0xc)))))))));
      if (local_a0 <= iVar31) break;
      if (puVar34[iVar31 * 0x2cc + 0x11] != '\x01') {
        pcVar26 = puVar34 + iVar31 * 0x2cc + 0x2dd;
        do {
          iVar31 = iVar31 + 1;
          if (iVar31 == local_a0) goto LAB_004274dc;
          cVar22 = *pcVar26;
          pcVar26 = pcVar26 + 0x2cc;
        } while (cVar22 != '\x01');
      }
      puVar12 = puVar34 + iVar31 * 0x2cc;
      if (puVar12 == (undefined1 *)0x0) break;
      *(int *)(puVar12 + 4) = *(int *)(local_38 + 4) + -1;
      *(uint *)(puVar12 + 8) = uVar33;
      (*(code *)(DAT_00495304 + 0x54dc))(puVar12);
    }
LAB_004274dc:
    aiStack_cc4[1] = 0;
    if (0 < local_a0) {
      do {
        iVar31 = aiStack_cc4[1];
        if (*(int *)(puVar34 + aiStack_cc4[1] * 0x2cc + 0x20) == 0) {
          uVar8 = (*(code *)PTR_FUN_004957a8)(0);
          *(undefined4 *)(puVar34 + iVar31 * 0x2cc + 0x20) = uVar8;
        }
        if ((byte)puVar34[aiStack_cc4[1] * 0x2cc + 0x10] < 0x12) {
          (*(code *)(&_gp_1 + *(int *)((uint)(byte)puVar34[aiStack_cc4[1] * 0x2cc + 0x10] * 4 +
                                      DAT_004952ec + -0x6ebc)))();
          return;
        }
        aiStack_cc4[1] = aiStack_cc4[1] + 1;
      } while (aiStack_cc4[1] < local_a0);
    }
LAB_00426154:
    do {
      iVar10 = (*(code *)PTR_FUN_004957a8)(0);
      puVar30 = PTR_FUN_004954bc;
      iVar31 = DAT_00495300;
      iVar25 = DAT_00495300 + 0x808;
      *DAT_004954f0 = iVar10;
      *(int *)((int)aiStack_ce0 + iVar3) = iVar25;
      iVar31 = (*(code *)puVar30)(iVar31 + 0x800,iVar31 + 0x804,0x708,1);
      if (iVar31 == 1) {
        iVar31 = DAT_00495300 + 0x728;
        piVar24 = (int *)(DAT_00495300 + 0xb3c);
        piVar23 = (int *)(DAT_00495300 + 0xb54);
        do {
          *piVar24 = iVar31;
          piVar24 = piVar24 + 1;
          iVar31 = iVar31 + 0x10;
        } while (piVar24 != piVar23);
        iVar31 = DAT_00495300 + 0x788;
        piVar23 = (int *)(DAT_00495300 + 0xb6c);
        piVar24 = (int *)(DAT_00495300 + 0xb54);
        do {
          *piVar24 = iVar31;
          piVar24 = piVar24 + 1;
          iVar31 = iVar31 + 0x10;
        } while (piVar24 != piVar23);
        (*(code *)PTR_FUN_00495808)(DAT_00495300 + 0x728,0,0x60);
        (*(code *)PTR_FUN_00495808)(DAT_00495300 + 0x788,0,0x60);
        uVar8 = (*(code *)PTR_FUN_004957d4)(DAT_00495300 + 0xb3c,DAT_00495300 + 0xb54);
        iVar31 = DAT_00495300;
        *(undefined4 *)(DAT_00495300 + 0x7e8) = uVar8;
        puVar30 = PTR_FUN_00495d90;
        *(undefined4 *)(DAT_00495300 + 0x7ec) = 1;
        iVar10 = (*(code *)puVar30)(iVar31 + 0x7f0);
        if (iVar10 == 0) {
          (*(code *)PTR_FUN_00495de4)(iVar31 + 0x7f0,*(undefined4 *)(DAT_00495300 + 0xb3c));
        }
        iVar10 = (*(code *)PTR_FUN_00495b10)(iVar31 + 0x7f0);
        if ((iVar10 == 1) &&
           (iVar10 = (*(code *)PTR_FUN_0049595c)(PTR_s__random_004952f4 + -0x934), iVar10 != 0)) {
          iVar25 = (*(code *)PTR_FUN_00495570)(iVar10);
          if (iVar25 != 0) {
            (*(code *)PTR_FUN_00495de4)(iVar31 + 0x7f0,iVar10);
          }
        }
        puVar7 = DAT_004959f8;
        uVar33 = (*(code *)PTR_FUN_004957f4)();
        *puVar7 = uVar33;
        if (uVar33 == 0) {
          uVar33 = (*(code *)PTR_FUN_004959e8)(*(undefined4 *)(DAT_00495300 + 0xb3c));
          *puVar7 = uVar33;
        }
        iVar31 = DAT_00495300;
        *DAT_00495600 = *puVar7;
        puVar28 = PTR_FUN_00495970;
        puVar30 = PTR_s__random_004952f4;
        puVar29 = PTR_s__random_004952f4 + -0x920;
        *(undefined4 *)(DAT_00495300 + 0xa7c) = 0;
        *(undefined1 **)((int)aiStack_ce0 + iVar3) = local_78;
        puVar12 = (undefined1 *)(*(code *)puVar28)(iVar31 + 0x808,0x271,puVar29,puVar30 + -0x918);
        uVar33 = (*(code *)PTR_thunk_FUN_00436770_0049593c)();
        uVar33 = uVar33 & 0x80000001;
        if ((int)uVar33 < 0) {
          uVar33 = (uVar33 - 1 | 0xfffffffe) + 1;
        }
        if ((uVar33 == 1) || (puVar12 == (undefined1 *)0x0)) {
          (*(code *)PTR_FUN_00495808)(local_80,0,0x400);
          (*(code *)PTR_FUN_00495da8)(local_80,1);
          puVar12 = local_80;
        }
        do {
          puVar13 = (undefined1 *)(*(code *)PTR_FUN_004954fc)(puVar12,0x2c);
          if (puVar13 != (undefined1 *)0x0) {
            *puVar13 = 0;
          }
          iVar10 = (*(code *)PTR_FUN_004958a0)(puVar12,PTR_s__random_004952f4 + 0x184);
          if (iVar10 != 0) {
            local_c64 = 0;
            local_c60 = 0;
            local_c5c = 0;
            local_c58 = 0;
            uVar33 = (*(code *)PTR_FUN_0049552c)(iVar10);
            if ((6 < uVar33) && (uVar33 < 0x11)) {
              (*(code *)PTR_FUN_00495de4)(local_4c,iVar10);
              puVar30 = (undefined *)(*(code *)PTR_FUN_004958a0)(0,PTR_s__random_004952f4 + 0x184);
              if (puVar30 == (undefined *)0x0) {
                puVar30 = PTR_s__random_004952f4 + -0x910;
              }
              puVar29 = *(undefined **)(PTR_DAT_004952e8 + -0x4df8);
              puVar28 = PTR_DAT_004952e8 + 0x3a08;
              do {
                iVar10 = (*(code *)PTR_FUN_00495950)(puVar28,local_4c);
                if ((iVar10 != 0) &&
                   (iVar25 = (*(code *)PTR_FUN_0049552c)(local_4c),
                   *(char *)(iVar10 + iVar25) == ':')) goto LAB_00426c60;
                puVar28 = puVar28 + 0x22;
              } while (puVar28 != puVar29);
              puVar12 = *(undefined1 **)(PTR_DAT_004952e8 + -0x4df0);
              iVar18 = *(int *)(PTR_DAT_004952e8 + -0x4df4);
              iVar25 = 0;
              piVar23 = (int *)(DAT_00495300 + 0xa80);
              iVar10 = 0;
              do {
                if (1 < *piVar23 - 1U) {
                  iVar10 = iVar10 + *(int *)(PTR_DAT_004952e8 + -0x4dec);
                  (*(code *)PTR_FUN_00495808)(iVar10,0,0x22);
                  (*(code *)PTR_FUN_00495a10)(iVar10,local_4c);
                  iVar14 = (*(code *)PTR_FUN_0049552c)(iVar10);
                  puVar28 = PTR_FUN_00495a10;
                  uVar1 = PTR_s__random_004952f4[0x184];
                  ((undefined1 *)(iVar14 + iVar10))[1] = *(undefined1 *)(iVar18 + 1);
                  *(undefined1 *)(iVar14 + iVar10) = uVar1;
                  (*(code *)puVar28)(iVar10,puVar30);
                  puVar19 = (undefined1 *)(*(code *)PTR_FUN_004958a0)(0,iVar18);
                  if (puVar19 == (undefined1 *)0x0) {
                    uVar1 = PTR_s__random_004952f4[-0x7a0];
                    puVar12[1] = PTR_s__random_004952f4[-0x79f];
                    *puVar12 = uVar1;
                  }
                  else {
                    *puVar12 = *puVar19;
                    puVar12[1] = puVar19[1];
                  }
                  *(undefined4 *)(iVar25 * 4 + DAT_00495300 + 0xa80) = 1;
                  break;
                }
                iVar25 = iVar25 + 1;
                iVar10 = iVar10 + 0x22;
                puVar12 = puVar12 + 3;
                piVar23 = piVar23 + 1;
              } while (iVar25 != 0x2d);
            }
          }
LAB_00426c60:
        } while ((puVar13 != (undefined1 *)0x0) &&
                (puVar12 = puVar13 + 1, puVar13 + 1 != (undefined1 *)0x0));
        *(undefined1 **)((int)aiStack_ce0 + iVar3) = local_78;
        iVar31 = (*(code *)PTR_FUN_00495970)
                           (iVar31 + 0x808,0x271,PTR_s__random_004952f4 + -0x904,
                            PTR_s__random_004952f4 + -0x8fc);
        if (iVar31 != 0) {
          iVar10 = (*(code *)PTR_FUN_004959d0)(iVar31);
          if ((iVar10 == 1) &&
             (iVar31 = (*(code *)PTR_FUN_00495514)(iVar31,1,PTR_s__random_004952f4 + -0x108,1),
             iVar31 != 0)) {
            *(undefined4 *)(DAT_00495300 + 0xb34) = 1;
          }
          else {
            *(undefined4 *)(DAT_00495300 + 0xb34) = 0;
          }
        }
        iVar31 = (*(code *)PTR_FUN_00495d04)
                           (PTR_DAT_004952e8 + 0x4090,*(undefined4 *)(PTR_DAT_004952e8 + 0x408c),
                            PTR_s__random_004952f4 + -0x8f4,DAT_00495300 + 0x7f0);
        if (iVar31 == 0) {
          iVar25 = DAT_00495300 + 0xa80;
          iVar31 = 0;
          iVar10 = 0;
          *(undefined4 *)(DAT_00495300 + 0xb38) = 0;
          do {
            if (local_94 == 0x2c) {
              puVar30 = PTR_DAT_004952e8 + 0x3a08;
              local_94 = 0;
            }
            else {
              local_94 = local_94 + 1;
              puVar30 = PTR_DAT_004952e8 + local_94 * 0x22 + 0x3a08;
            }
            iVar18 = local_94;
            (*(code *)PTR_FUN_00495808)(local_40,0,0x22);
            uVar8 = (*(code *)PTR_FUN_0049552c)(puVar30);
            (*(code *)PTR_FUN_00495c24)(local_40,puVar30,uVar8);
            iVar14 = (*(code *)PTR_FUN_004958a0)(local_40,PTR_s__random_004952f4 + 0x184);
            if (iVar14 != 0) {
              iVar15 = (*(code *)PTR_FUN_00495570)(iVar14);
              if (iVar15 == 0) {
                *(undefined4 *)(local_94 * 4 + iVar25) = 0;
              }
              else {
                iVar15 = local_94 * 4;
                uVar8 = (*(code *)PTR_FUN_004958a0)(0,PTR_s__random_004952f4 + 0x184);
                iVar10 = iVar10 + 1;
                if (*(uint *)(iVar15 + iVar25) < 4) {
                  iVar16 = (*(code *)PTR_FUN_004956c4)(uVar8);
                  if (iVar16 == 0) {
                    uVar8 = 0x1b59;
                  }
                  else {
                    uVar8 = (*(code *)PTR_FUN_00495578)(uVar8);
                  }
                  iVar17 = (*(code *)PTR_FUN_00495d04)
                                     (iVar14,uVar8,PTR_s__random_004952f4 + -0x8f4,
                                      DAT_00495300 + 0x7f0);
                  puVar28 = PTR_FUN_00495604;
                  iVar16 = DAT_00495300;
                  puVar30 = PTR_DAT_004952e8;
                  piVar23 = (int *)(iVar15 + iVar25);
                  if (iVar17 == 0) {
                    iVar18 = *piVar23;
                    *(undefined4 *)(DAT_00495300 + 0xb38) = 0;
                    *piVar23 = iVar18 + 1;
                  }
                  else {
                    *(undefined4 *)(DAT_00495300 + 0xb38) = 1;
                    *(undefined4 *)(iVar16 + 0xa7c) = 1;
                    *piVar23 = -1;
                    (*(code *)puVar28)(puVar30 + 0x4090,iVar14);
                    puVar9 = DAT_004958b8;
                    puVar30 = PTR_DAT_004952e8 + iVar18 * 3 + 0x4004;
                    *(undefined4 *)(PTR_DAT_004952e8 + 0x408c) = uVar8;
                    *puVar9 = puVar30;
                  }
                  if (9 < iVar10) break;
                }
              }
            }
            iVar31 = iVar31 + 1;
          } while (iVar31 != 0x2d);
        }
        else {
          *(undefined4 *)(DAT_00495300 + 0xb38) = 1;
        }
      }
      if (*(int *)(DAT_00495300 + 0xb34) == 0) goto code_r0x004261c8;
      (*(code *)PTR_FUN_00495bb4)(5);
    } while( true );
  }
LAB_004261f4:
  local_c74 = 0;
  local_c70 = 0;
  local_c6c = 0;
  local_c68 = 0;
  uVar20 = (*(code *)PTR_FUN_0049586c)();
  puVar7 = DAT_004955d8;
  uVar33 = *DAT_004959f8;
  *(undefined2 *)(DAT_004955d8 + 1) = uVar20;
  puVar7[3] = uVar33;
  goto LAB_00426228;
LAB_00426d4c:
  if (uVar32 == 0xa8) goto LAB_00426228;
  if (uVar32 == 0xf1) {
joined_r0x00429c38:
    uVar4 = uVar33;
    if (cVar22 < '\0') {
joined_r0x0042aaa4:
      if (uVar4 != unaff_s6) goto LAB_00426228;
    }
  }
  else if (uVar32 == 0x6f) {
    if (cVar22 < '\0') {
joined_r0x00429c20:
      if (uVar33 < 0x8f) goto LAB_00426228;
    }
  }
  else if (uVar32 == 0xfc) {
joined_r0x00429bf8:
    if (0xcf < uVar33) {
joined_r0x0042a9a0:
      if (uVar27 < 0xdf) goto LAB_00426228;
    }
  }
  else if (((uVar32 == 0x28) && (0x37 < uVar33)) && (uVar33 < 0x3b)) goto LAB_00426228;
  goto LAB_004265ec;
code_r0x004261c8:
  unaff_s5 = *DAT_004954f0;
  iVar31 = local_98;
  if (local_98 != unaff_s5) goto code_r0x004261e0;
  goto LAB_00426854;
code_r0x004261e0:
  aiStack_cc4[1] = 0;
  unaff_s7 = *(int *)(DAT_004952ec + -0x6ec0);
  unaff_s6 = 0xff;
  goto LAB_004261f4;
}

// ---- FUN_0042aee4 @ 0042aee4 ----

int FUN_0042aee4(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar1 = (uint)*param_1;
    param_1 = param_1 + 1;
    if ((0x40 < uVar1) && (uVar1 < 0x5b)) {
      uVar1 = uVar1 + 0x20;
    }
    uVar2 = (uint)*param_2;
    param_2 = param_2 + 1;
    if ((0x40 < uVar2) && (uVar2 < 0x5b)) {
      uVar2 = uVar2 + 0x20;
    }
  } while ((uVar1 != 0) && (uVar1 == uVar2));
  return uVar1 - uVar2;
}

// ---- FUN_0042b330 @ 0042b330 ----
bool FUN_0042b330(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_c8 [3];
  undefined2 local_bc;
  undefined2 uStack_ba;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac [32];
  uint uStack_2c;
  
  iVar3 = DAT_00495300;
  if (param_1 != 0) {
    if (param_2 == 0) {
      return false;
    }
    uVar1 = (*(code *)PTR_FUN_0049552c)();
    _local_bc = CONCAT22(2,(short)*(undefined4 *)(iVar3 + 0xb6c));
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0;
    local_b8 = (*(code *)PTR_FUN_004959e8)(PTR_DAT_004952e8 + 0x40e4);
    if (((*(int *)(iVar3 + 0xb6c) - 1U < 0xffff) &&
        (uVar2 = (*(code *)PTR_FUN_00495b80)(2,2,0), -1 < (int)uVar2)) && (uVar2 != 0)) {
      iVar3 = (*(code *)PTR_FUN_00495d40)(uVar2,&local_bc,0x10);
      if (-1 < iVar3) {
        iVar3 = (*(code *)PTR_FUN_00495af8)(uVar2,param_1,uVar1,0);
        if (0 < iVar3) {
          puVar4 = local_ac;
          do {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          } while (puVar4 != &uStack_2c);
          local_ac[uVar2 >> 5] = local_ac[uVar2 >> 5] | 1 << (uVar2 & 0x1f);
          local_c8[1] = 5;
          local_c8[2] = 0;
          do {
            iVar3 = (*(code *)PTR_FUN_00495b7c)(uVar2 + 1,local_ac,0,0,local_c8 + 1);
            if (-1 < iVar3) {
              if (iVar3 == 0) goto LAB_0042b604;
              break;
            }
            piVar5 = (int *)(*(code *)PTR_FUN_004955d4)();
          } while (*piVar5 == 4);
          iVar3 = (*(code *)PTR_FUN_00495d4c)(uVar2,param_2,param_3,0);
          if (0 < iVar3) {
            iVar6 = (*(code *)PTR_FUN_00495954)(param_2,DAT_004952ec + -0x6a0c);
            if (iVar6 == 0) {
              return false;
            }
            iVar7 = (*(code *)PTR_FUN_00495954)(param_2,PTR_s__random_004952f4 + -0xa7c);
            if (iVar7 == 0) {
              (*(code *)PTR_FUN_00495bec)(DAT_004952ec + -0x6df8);
              (*(code *)PTR_FUN_00495d4c)(uVar2,param_2 + iVar3,param_3,0x100);
            }
            else {
              (*(code *)PTR_FUN_00495874)(iVar7,DAT_004952ec + -0x6e04,local_c8);
              iVar7 = (iVar6 - param_2) + 4;
              iVar6 = (*(code *)PTR_FUN_0049552c)(param_2);
              iVar6 = local_c8[0] - (iVar6 - iVar7);
              if (iVar3 < iVar7 + local_c8[0]) {
                iVar3 = (*(code *)PTR_FUN_004957a8)(0);
                iVar7 = 0;
                do {
                  iVar8 = (*(code *)PTR_FUN_004957a8)(0);
                  if (iVar3 + 3 <= iVar8) goto LAB_0042b5c4;
                  iVar8 = (*(code *)PTR_FUN_0049552c)(param_2);
                  iVar8 = (*(code *)PTR_FUN_00495930)(uVar2,param_2 + iVar8,iVar6 - iVar7);
                  iVar7 = iVar7 + iVar8;
                  if (iVar6 <= iVar7) goto LAB_0042b5c4;
                } while (0 < iVar8);
                goto LAB_0042b604;
              }
            }
LAB_0042b5c4:
            (*(code *)PTR_FUN_00495484)(uVar2);
            iVar3 = (*(code *)PTR_FUN_00495954)(param_2,DAT_004952ec + -0x6e2c);
            return iVar3 != 0;
          }
        }
      }
LAB_0042b604:
      (*(code *)PTR_FUN_00495484)(uVar2);
      return false;
    }
  }
  return false;
}

// ---- FUN_0042b908 @ 0042b908 ----

undefined4 FUN_0042b908(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined1 auStack_5010 [10240];
  undefined1 auStack_2810 [10240];
  
  puVar4 = PTR_DAT_004952e8;
  iVar3 = DAT_004952ec + -0x6cf8;
  (*(code *)PTR_FUN_004956fc)
            (auStack_2810,*(undefined4 *)PTR_PTR_00495d8c,iVar3,PTR_DAT_004952e8 + 0x46f4,
             DAT_004952ec + -0x6a08,iVar3);
  puVar4 = puVar4 + 0x46f4;
  uVar2 = *(undefined4 *)(DAT_00495300 + 0xb6c);
  uVar5 = *(undefined4 *)PTR_PTR_00495734;
  uVar1 = (*(code *)PTR_FUN_0049552c)(auStack_2810);
  (*(code *)PTR_FUN_004956fc)
            (auStack_5010,uVar5,PTR_DAT_004952e8 + 0x44f4,PTR_DAT_004952e8 + 0x40e4,uVar2,puVar4,
             iVar3,uVar1);
  (*(code *)PTR_FUN_00495a10)(auStack_5010,auStack_2810);
  (*(code *)PTR_FUN_00495808)(auStack_2810,0,0x2800);
  iVar3 = (*(code *)PTR_FUN_00495a14)(auStack_5010,auStack_2810,0x2800);
  if (iVar3 == 1) {
    iVar3 = (*(code *)PTR_FUN_00495954)(auStack_2810,DAT_004952ec + -0x6e2c);
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_00495954)(auStack_2810,DAT_004952ec + -0x6e74);
      if (iVar3 == 0) {
        return 1;
      }
      uVar1 = (*(code *)PTR_FUN_00495954)(iVar3,DAT_004952ec + -0x6c00);
      (*(code *)PTR_FUN_00495874)(uVar1,DAT_004952ec + -0x6e5c,PTR_DAT_004952e8 + 0x40d4);
      return 1;
    }
  }
  return 0;
}

// ---- FUN_0042bad8 @ 0042bad8 ----

undefined4 FUN_0042bad8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar2 = (*(code *)PTR_FUN_0049552c)(param_2);
  iVar2 = (*(code *)PTR_FUN_00495bc8)(iVar2 + 3);
  if (iVar2 != 0) {
    iVar3 = (*(code *)PTR_FUN_0049552c)(param_2);
    iVar3 = (*(code *)PTR_FUN_00495bc8)(iVar3 + 4);
    if (iVar3 != 0) {
      (*(code *)PTR_FUN_004956fc)(iVar2,DAT_004952ec + -0x6ce0,param_2);
      (*(code *)PTR_FUN_004956fc)(iVar3,DAT_004952ec + -0x6cd8,param_2);
      iVar4 = (*(code *)PTR_FUN_00495954)(param_1,iVar2);
      if (iVar4 != 0) {
        iVar5 = (*(code *)PTR_FUN_00495954)(iVar4,iVar3);
        if (iVar5 != 0) {
          iVar6 = (*(code *)PTR_FUN_0049552c)();
          (*(code *)PTR_FUN_00495c24)(param_3,iVar4 + iVar6,(iVar5 - iVar4) - iVar6);
          iVar6 = (*(code *)PTR_FUN_0049552c)(iVar2);
          puVar1 = PTR_FUN_0049545c;
          *(undefined1 *)(param_3 + ((iVar5 - iVar4) - iVar6)) = 0;
          (*(code *)puVar1)(iVar2);
          (*(code *)PTR_FUN_0049545c)(iVar3);
          uVar7 = (*(code *)PTR_FUN_0049552c)(param_3);
          return uVar7;
        }
      }
      (*(code *)PTR_FUN_0049545c)(iVar2);
      (*(code *)PTR_FUN_0049545c)(iVar3);
    }
  }
  return 0;
}

// ---- FUN_0042bcf4 @ 0042bcf4 ----

undefined4 FUN_0042bcf4(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_3428 [1024];
  undefined1 auStack_3028 [1024];
  undefined1 auStack_2c28 [1024];
  undefined1 auStack_2828 [10240];
  
  iVar2 = DAT_00495300;
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_004956fc)
            (auStack_3028,*(undefined4 *)PTR_PTR_00495c5c,PTR_DAT_004952e8 + 0x44f4,
             PTR_DAT_004952e8 + 0x40e4,*(undefined4 *)(DAT_00495300 + 0xb6c));
  iVar3 = (*(code *)PTR_FUN_0049552c)(auStack_3028);
  auStack_3028[iVar3] = 0;
  (*(code *)PTR_FUN_00495808)(auStack_2828,0,0x2800);
  iVar3 = (*(code *)PTR_FUN_00495a14)(auStack_3028,auStack_2828,0x2800);
  if (iVar3 == 1) {
    iVar3 = (*(code *)PTR_FUN_00495954)(auStack_2828,DAT_004952ec + -0x6e2c);
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_0049560c)(auStack_2828,DAT_004952ec + -0x6cd0,auStack_2c28);
      if (iVar3 < 1) {
        (*(code *)PTR_FUN_004956fc)
                  (auStack_2c28,DAT_004952ec + -0x6cc8,puVar1 + 0x40e4,
                   *(undefined4 *)(iVar2 + 0xb6c));
      }
      iVar3 = DAT_004952ec;
      iVar4 = (*(code *)PTR_FUN_00495954)(auStack_2828,DAT_004952ec + -0x6cb8);
      iVar6 = DAT_004952ec;
      if (iVar4 != 0) {
        (*(code *)PTR_FUN_0049560c)(iVar4,DAT_004952ec + -0x6ca8,auStack_3428);
        iVar5 = (*(code *)PTR_FUN_00495b18)(auStack_3428,DAT_004952ec + -0x6c9c);
        if (iVar5 != 0) {
          return 0;
        }
        iVar5 = (*(code *)PTR_FUN_0049552c)(auStack_3428);
        iVar4 = (*(code *)PTR_FUN_00495954)(iVar4 + iVar5 + 0x19,iVar3 + -0x6cb8);
        if (iVar4 != 0) {
          (*(code *)PTR_FUN_0049560c)(iVar4,iVar6 + -0x6ca8,auStack_3428);
          iVar5 = (*(code *)PTR_FUN_00495b18)(auStack_3428,DAT_004952ec + -0x6c68);
          if (iVar5 != 0) {
            return 0;
          }
          iVar5 = (*(code *)PTR_FUN_0049552c)(auStack_3428);
          iVar3 = (*(code *)PTR_FUN_00495954)(iVar4 + iVar5 + 0x19,iVar3 + -0x6cb8);
          if (iVar3 != 0) {
            (*(code *)PTR_FUN_0049560c)(iVar3,iVar6 + -0x6ca8,auStack_3428);
            iVar6 = (*(code *)PTR_FUN_00495b18)(auStack_3428,DAT_004952ec + -0x6c40);
            if (iVar6 != 0) {
              return 0;
            }
            iVar6 = (*(code *)PTR_FUN_0049552c)(auStack_3428);
            iVar3 = (*(code *)PTR_FUN_00495954)(iVar3 + iVar6 + 0x19,DAT_004952ec + -0x6c0c);
            if (iVar3 != 0) {
              (*(code *)PTR_FUN_0049560c)(iVar3,DAT_004952ec + -0x6bfc,auStack_3428);
              iVar6 = (*(code *)PTR_FUN_00495b18)(auStack_3428,DAT_004952ec + -0x6bf0);
              if ((iVar6 != 0) &&
                 (iVar6 = (*(code *)PTR_FUN_00495b18)(auStack_3428,DAT_004952ec + -0x6bc0),
                 iVar6 != 0)) {
                return 0;
              }
              (*(code *)PTR_FUN_00495de4)(PTR_DAT_004952e8 + 0x46f4,auStack_3428);
              iVar6 = (*(code *)PTR_FUN_0049552c)(auStack_3428);
              iVar3 = (*(code *)PTR_FUN_00495954)(iVar3 + iVar6,DAT_004952ec + -0x6b90);
              if (iVar3 != 0) {
                iVar3 = (*(code *)PTR_FUN_0049560c)(iVar3,DAT_004952ec + -0x6b80,auStack_3428);
                if (iVar3 != 0) {
                  (*(code *)PTR_FUN_00495de4)(puVar1 + 0x44f4,auStack_3428);
                  (*(code *)PTR_FUN_00495a10)(auStack_2c28,auStack_3428);
                  (*(code *)PTR_FUN_00495de4)(PTR_DAT_004952e8 + 0x4af4,auStack_2c28);
                  (*(code *)PTR_FUN_00495874)
                            (auStack_2c28,DAT_004952ec + -0x6e18,puVar1 + 0x40e4,iVar2 + 0xb6c,
                             puVar1 + 0x44f4);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

// ---- FUN_0042c284 @ 0042c284 ----

int FUN_0042c284(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = (int)*param_1;
  pcVar3 = param_1;
  if (iVar2 != 0) {
    do {
      pcVar1 = pcVar3 + 1;
      pcVar3 = pcVar3 + 1;
    } while (*pcVar1 != '\0');
    iVar2 = (int)pcVar3 - (int)param_1;
  }
  return iVar2;
}

// ---- FUN_0042c2b0 @ 0042c2b0 ----

undefined4 FUN_0042c2b0(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(code *)PTR_FUN_004959d0)();
  iVar3 = (*(code *)PTR_FUN_004959d0)(param_2);
  if ((param_3 <= iVar2) && (param_3 <= iVar3)) {
    while( true ) {
      param_3 = param_3 + -1;
      if (param_3 == -1) {
        return 1;
      }
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 != *param_2) break;
      param_2 = param_2 + 1;
    }
  }
  return 0;
}

// ---- FUN_0042c380 @ 0042c380 ----

undefined4 FUN_0042c380(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(code *)PTR_FUN_004959d0)();
  iVar3 = (*(code *)PTR_FUN_004959d0)(param_2);
  if (iVar2 == iVar3) {
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 == -1) {
        return 1;
      }
      cVar1 = *param_1;
      param_1 = param_1 + 1;
      if (cVar1 != *param_2) break;
      param_2 = param_2 + 1;
    }
  }
  return 0;
}

// ---- FUN_0042c440 @ 0042c440 ----

void FUN_0042c440(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (param_3 != 0) {
    iVar3 = 0;
    do {
      puVar1 = (undefined1 *)(param_2 + iVar3);
      puVar2 = (undefined1 *)(param_1 + iVar3);
      iVar3 = iVar3 + 1;
      *puVar2 = *puVar1;
    } while (iVar3 != param_3);
  }
  return;
}

// ---- FUN_0042c46c @ 0042c46c ----

int FUN_0042c46c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004959d0)(param_2);
  (*(code *)PTR_FUN_00495828)(param_1,param_2,iVar1 + 1);
  return iVar1;
}

// ---- FUN_0042c4e0 @ 0042c4e0 ----

void FUN_0042c4e0(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  
  puVar1 = param_1 + param_2;
  if (param_2 != 0) {
    do {
      *param_1 = 0;
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return;
}

// ---- FUN_0042c500 @ 0042c500 ----

undefined1 * FUN_0042c500(uint param_1,uint param_2,undefined1 *param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  char acStack_31 [33];
  char local_10 [8];
  
  if (param_3 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  if (param_1 == 0) {
    *param_3 = 0x30;
    param_3[1] = 0;
    return param_3;
  }
  local_10[1] = 0;
  if ((param_2 == 10) && (uVar5 = -param_1, (int)param_1 < 0)) {
    if (uVar5 != 0) {
      bVar1 = true;
      goto LAB_0042c560;
    }
    pcVar4 = local_10;
    iVar3 = 0x20;
  }
  else {
    bVar1 = false;
    uVar5 = param_1;
LAB_0042c560:
    iVar3 = 0x20;
    do {
      iVar7 = iVar3;
      if (param_2 == 0) {
        trap(0x1c00);
      }
      cVar2 = (char)(uVar5 % param_2);
      cVar6 = cVar2 + '0';
      if ((9 < (int)(uVar5 % param_2)) && (cVar6 = cVar2 + '7', param_2 == 0)) {
        trap(0x1c00);
      }
      uVar5 = uVar5 / param_2;
      acStack_31[iVar7 + 1] = cVar6;
      iVar3 = iVar7 + -1;
    } while (uVar5 != 0);
    pcVar4 = acStack_31 + iVar7;
    if (!bVar1) goto LAB_0042c5b8;
  }
  iVar7 = iVar3;
  *pcVar4 = '-';
LAB_0042c5b8:
  (*(code *)PTR_FUN_00495604)(param_3,acStack_31 + iVar7 + 1);
  return param_3;
}

// ---- FUN_0042c674 @ 0042c674 ----

int FUN_0042c674(char *param_1,int param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  iVar1 = (*(code *)PTR_FUN_004959d0)(param_3);
  iVar6 = 0;
  pcVar2 = param_3;
  pcVar5 = param_1;
  do {
    if (param_2 < 1) {
      return -1;
    }
    while( true ) {
      iVar6 = iVar6 + 1;
      uVar4 = (uint)*pcVar5;
      uVar3 = (uint)*pcVar2;
      param_2 = param_2 + -1;
      pcVar5 = pcVar5 + 1;
      if ((uVar4 - 0x41 & 0xff) < 0x1a) {
        uVar4 = uVar4 | 0x60;
      }
      if ((uVar3 - 0x41 & 0xff) < 0x1a) {
        uVar3 = uVar3 | 0x60;
      }
      if (uVar4 == uVar3) break;
      iVar6 = 0;
      pcVar2 = param_3;
      if (param_2 < 1) {
        return -1;
      }
    }
    pcVar2 = param_3 + iVar6;
    if (iVar1 == iVar6) {
      return (int)pcVar5 - (int)param_1;
    }
  } while( true );
}

// ---- FUN_0042c8c8 @ 0042c8c8 ----

undefined4 FUN_0042c8c8(void)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined4 local_20;
  
  local_28 = 0x10;
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  puVar1 = PTR_FUN_00495b80;
  *puVar2 = 0;
  iVar3 = (*(code *)puVar1)(2,1,0);
  local_20 = 0;
  if (iVar3 != -1) {
    local_24 = 2;
    local_22 = 0x35;
    local_20 = 0x8080808;
    (*(code *)PTR_FUN_00495d40)(iVar3,&local_24,0x10);
    (*(code *)PTR_FUN_00495454)(iVar3,&local_24,&local_28);
    (*(code *)PTR_FUN_00495484)(iVar3);
  }
  return local_20;
}

// ---- FUN_0042c9b0 @ 0042c9b0 ----

undefined4 FUN_0042c9b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 in_v1;
  
  syscall(0);
  if (param_4 == 0) {
    *param_1 = 0xfca;
    param_1[1] = in_v1;
    return 0;
  }
  uVar1 = (*DAT_00495838)(0xfca);
  return uVar1;
}

// ---- FUN_0042c9f0 @ 0042c9f0 ----

undefined4 FUN_0042c9f0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 - 0x21U < 3) {
    uVar1 = (*(code *)PTR_FUN_0049585c)();
  }
  else {
    uVar1 = 0xfd7;
    syscall(0);
    if (param_4 != 0) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar2 = 0xfd7;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

// ---- FUN_0042ca80 @ 0042ca80 ----

undefined4 FUN_0042ca80(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x107c;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x107c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042caf0 @ 0042caf0 ----

undefined4 FUN_0042caf0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfc1;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfc1;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042cb50 @ 0042cb50 ----

undefined4 FUN_0042cb50(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfac;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfac;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042cbb0 @ 0042cbb0 ----

undefined4 FUN_0042cbb0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfaf;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfaf;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042cc10 @ 0042cc10 ----

undefined4 FUN_0042cc10(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa6;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfa6;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042cc70 @ 0042cc70 ----

undefined4 FUN_0042cc70(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfdf;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfdf;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042ccd0 @ 0042ccd0 ----

undefined4 FUN_0042ccd0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa2;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfa2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042cd30 @ 0042cd30 ----

undefined4 FUN_0042cd30(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];
  
  iVar1 = (*(code *)PTR_FUN_004958ac)(5,local_10);
  uVar2 = 0x100;
  if (-1 < iVar1) {
    uVar2 = local_10[0];
  }
  return uVar2;
}

// ---- FUN_0042cd80 @ 0042cd80 ----

undefined4 FUN_0042cd80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfb4;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfb4;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042cde0 @ 0042cde0 ----

undefined4 FUN_0042cde0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfe0;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfe0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042ce40 @ 0042ce40 ----

undefined4 FUN_0042ce40(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfec;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfec;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042cea0 @ 0042cea0 ----

undefined4 FUN_0042cea0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1037;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x1037;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042cf00 @ 0042cf00 ----

undefined4 FUN_0042cf00(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd6;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfd6;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042cf70 @ 0042cf70 ----

undefined4 FUN_0042cf70(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfc5;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfc5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042cfd0 @ 0042cfd0 ----

undefined4 FUN_0042cfd0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfc7;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfc7;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042d030 @ 0042d030 ----

undefined4 FUN_0042d030(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = 0;
  if ((param_2 & 0x100) != 0) {
    uVar2 = param_3;
  }
  syscall(0);
  uVar3 = 0xfa5;
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(param_1,param_2,uVar2);
    *puVar1 = 0xfa5;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_0042d0ac @ 0042d0ac ----

void FUN_0042d0ac(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00495308)(param_1,0x301,param_2);
  return;
}

// ---- FUN_0042d0d0 @ 0042d0d0 ----

undefined4 FUN_0042d0d0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x105c;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x105c;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d130 @ 0042d130 ----

undefined4 FUN_0042d130(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1060;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1060;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d1b0 @ 0042d1b0 ----

undefined4 FUN_0042d1b0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa3;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfa3;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d210 @ 0042d210 ----

undefined4 FUN_0042d210(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xff5;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xff5;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d270 @ 0042d270 ----

undefined4 FUN_0042d270(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfc6;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfc6;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042d2d0 @ 0042d2d0 ----

undefined4 FUN_0042d2d0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x102e;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x102e;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d350 @ 0042d350 ----

undefined4 FUN_0042d350(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfe2;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfe2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d3b0 @ 0042d3b0 ----

undefined4 FUN_0042d3b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 == 0) || (param_1 - 1U < 3)) {
    syscall(0);
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x1063;
  }
  else {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x16;
  }
  return 0xffffffff;
}

// ---- FUN_0042d450 @ 0042d450 ----
undefined4 FUN_0042d450(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [144];
  
  syscall(0);
  uVar2 = 0x100a;
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(param_1,auStack_a0);
    *puVar1 = 0x100a;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042d4e0 @ 0042d4e0 ----

undefined4 FUN_0042d4e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1014;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1014;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d540 @ 0042d540 ----

undefined4 FUN_0042d540(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfad;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfad;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d5a0 @ 0042d5a0 ----

undefined4 FUN_0042d5a0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfdc;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfdc;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042d600 @ 0042d600 ----

undefined4 FUN_0042d600(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfaa;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfaa;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d660 @ 0042d660 ----

void FUN_0042d660(undefined4 param_1)

{
  (*(code *)PTR_FUN_00495830)(0xffffffff,param_1,0,0);
  return;
}

// ---- FUN_0042d690 @ 0042d690 ----

undefined4 FUN_0042d690(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1012;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x1012;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0042d6f0 @ 0042d6f0 ----

void FUN_0042d6f0(void)

{
  (*(code *)PTR_FUN_00495830)();
  return;
}

// ---- FUN_0042d710 @ 0042d710 ----

undefined4 FUN_0042d710(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa4;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfa4;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0042d770 @ 0042d770 ----

void FUN_0042d770(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00495b68)(param_2,0,0xa0);
  uVar1 = *param_1;
  *param_2 = 0;
  param_2[1] = uVar1;
  uVar1 = param_1[4];
  param_2[5] = param_1[5];
  param_2[4] = uVar1;
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  param_2[9] = param_1[9];
  uVar1 = param_1[10];
  param_2[10] = 0;
  param_2[0xb] = uVar1;
  uVar1 = param_1[0xe];
  param_2[0xf] = param_1[0xf];
  param_2[0xe] = uVar1;
  param_2[0x16] = param_1[0x16];
  uVar1 = param_1[0x19];
  param_2[0x18] = param_1[0x18];
  param_2[0x19] = uVar1;
  param_2[0x10] = param_1[0x10];
  param_2[0x12] = param_1[0x12];
  param_2[0x14] = param_1[0x14];
  param_2[0x11] = param_1[0x11];
  param_2[0x13] = param_1[0x13];
  param_2[0x15] = param_1[0x15];
  return;
}

// ---- FUN_0042d890 @ 0042d890 ----

void FUN_0042d890(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00495b68)(param_2,0,0x98);
  uVar1 = *param_1;
  *param_2 = 0;
  param_2[1] = uVar1;
  param_2[4] = param_1[4];
  param_2[5] = param_1[5];
  param_2[6] = param_1[6];
  param_2[7] = param_1[7];
  param_2[8] = param_1[8];
  uVar1 = param_1[9];
  param_2[10] = 0;
  param_2[0xb] = uVar1;
  param_2[0xd] = param_1[0xc];
  param_2[0x15] = param_1[0x14];
  param_2[0x16] = param_1[0x15];
  param_2[0xf] = param_1[0xe];
  param_2[0x11] = param_1[0x10];
  param_2[0x13] = param_1[0x12];
  param_2[0x10] = param_1[0xf];
  param_2[0x12] = param_1[0x11];
  param_2[0x14] = param_1[0x13];
  return;
}

// ---- FUN_0042d9b0 @ 0042d9b0 ----

undefined4 FUN_0042d9b0(int *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  if (*param_1 == -1) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    uVar3 = 0xffffffff;
    *puVar2 = 9;
  }
  else {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_1 + 6);
    (*(code *)PTR_FUN_00495d18)(param_1 + 6);
    puVar1 = PTR_FUN_00495b74;
    iVar4 = *param_1;
    *param_1 = -1;
    (*(code *)puVar1)(auStack_28,1);
    (*(code *)PTR_FUN_0049545c)(param_1[3]);
    (*(code *)PTR_FUN_0049545c)(param_1);
    uVar3 = (*(code *)PTR_FUN_0049530c)(iVar4);
  }
  return uVar3;
}

// ---- FUN_0042dae0 @ 0042dae0 ----

int * FUN_0042dae0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_a8 [84];
  uint local_54;
  
  iVar1 = (*(code *)PTR_FUN_00495308)(param_1,0x10080);
  if (-1 < iVar1) {
    iVar2 = (*(code *)PTR_FUN_00495614)(iVar1,auStack_a8);
    if ((-1 < iVar2) && (iVar2 = (*(code *)PTR_FUN_00495310)(iVar1,2,1), -1 < iVar2)) {
      piVar4 = (int *)(*(code *)PTR_FUN_00495bc8)(0x30);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar1;
        piVar4[4] = 0;
        piVar4[2] = 0;
        piVar4[1] = 0;
        piVar4[5] = local_54;
        if (local_54 < 0x200) {
          piVar4[5] = 0x200;
        }
        iVar2 = (*(code *)PTR_FUN_00495a78)(1,piVar4[5]);
        piVar4[3] = iVar2;
        if (iVar2 != 0) {
          (*(code *)PTR_FUN_00495be0)(piVar4 + 6,0);
          return piVar4;
        }
        (*(code *)PTR_FUN_0049545c)(piVar4);
      }
      (*(code *)PTR_FUN_0049530c)(iVar1);
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar3 = 0xc;
      return (int *)0x0;
    }
    puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    uVar5 = *puVar3;
    (*(code *)PTR_FUN_0049530c)(iVar1);
    *puVar3 = uVar5;
  }
  return (int *)0x0;
}

// ---- FUN_0042dc80 @ 0042dc80 ----

int * FUN_0042dc80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,param_1 + 6);
  (*(code *)PTR_FUN_00495d18)(param_1 + 6);
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar1 = (*(code *)PTR_FUN_00495d00)(*param_1,param_1[3],param_1[5]);
      piVar2 = (int *)0x0;
      if (iVar1 < 1) break;
      param_1[2] = iVar1;
      param_1[1] = 0;
    }
    piVar2 = (int *)(param_1[1] + param_1[3]);
    param_1[1] = param_1[1] + (uint)*(ushort *)(piVar2 + 2);
    param_1[4] = piVar2[1];
  } while (*piVar2 == 0);
  (*(code *)PTR_FUN_00495b74)(auStack_20,1);
  return piVar2;
}

// ---- FUN_0042dd80 @ 0042dd80 ----

undefined4 FUN_0042dd80(void)

{
  return DAT_00495504;
}

// ---- FUN_0042dda0 @ 0042dda0 ----

uint FUN_0042dda0(void)

{
  int local_18;
  int local_14;
  
  (*(code *)PTR_FUN_004959ac)(&local_18);
  return (local_18 + local_14) * 10000 & 0x7fffffff;
}

// ---- FUN_0042de10 @ 0042de10 ----

undefined4 FUN_0042de10(ushort *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  iVar6 = *(int *)(param_1 + 0x1a);
  if (iVar6 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_38,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  uVar5 = 0;
  if ((*param_1 & 0x40) != 0) {
    uVar5 = (*(code *)PTR_FUN_0049561c)(param_1);
  }
  iVar4 = (*(code *)PTR_FUN_0049530c)(*(undefined4 *)(param_1 + 2));
  puVar3 = PTR_FUN_00495a70;
  puVar2 = PTR_FUN_0049581c;
  puVar1 = PTR_DAT_00495564;
  if (iVar4 < 0) {
    uVar5 = 0xffffffff;
  }
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  (*(code *)puVar2)(auStack_28,puVar3,puVar1);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495564);
  puVar1 = PTR_FUN_00495b74;
  *DAT_00495d9c = *DAT_00495d9c + 1;
  (*(code *)puVar1)(auStack_28,1);
  *param_1 = *param_1 & 0x6000 | 0x30;
  if (iVar6 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_38,1);
  }
  if ((*param_1 & 0x4000) != 0) {
    (*(code *)PTR_FUN_0049545c)(*(undefined4 *)(param_1 + 4));
  }
  (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_00495564);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495564);
  puVar1 = PTR_FUN_00495b74;
  *DAT_004959bc = *DAT_004959bc + 1;
  (*(code *)puVar1)(auStack_28,1);
  (*(code *)PTR_FUN_00495bf8)();
  return uVar5;
}

// ---- FUN_0042e010 @ 0042e010 ----

void FUN_0042e010(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00495730)(param_1,param_2,0,0xffffffff);
  return;
}

// ---- FUN_0042e030 @ 0042e030 ----

void FUN_0042e030(undefined4 param_1,int param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_00495670)(param_1,param_2,param_2 >> 0x1f,param_2,param_3);
  return;
}

// ---- FUN_0042e080 @ 0042e080 ----

int FUN_0042e080(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = (*(code *)PTR_FUN_00495a38)();
  iVar2 = (int)uVar3;
  if ((int)((ulonglong)uVar3 >> 0x20) != iVar2 >> 0x1f) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    iVar2 = -1;
    *puVar1 = 0x4f;
  }
  return iVar2;
}

// ---- FUN_0042e0f0 @ 0042e0f0 ----

void FUN_0042e0f0(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = PTR_s__random_004952f4 + 0x10b2;
  pcVar2 = pcVar1;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar1 = param_1;
    pcVar2 = PTR_s__random_004952f4 + 0x10b0;
  }
  (*(code *)PTR_FUN_00495784)(*(undefined4 *)PTR_PTR_004956d4,DAT_004952ec + -0x66d0,pcVar1,pcVar2);
  return;
}

// ---- FUN_0042e150 @ 0042e150 ----

int FUN_0042e150(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)PTR_PTR_00495d80;
  iVar3 = *(int *)(iVar2 + 0x34);
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,iVar2 + 0x38);
    (*(code *)PTR_FUN_00495d18)(iVar2 + 0x38);
  }
  iVar1 = (*(code *)PTR_FUN_00495c18)(param_1,iVar2);
  if (iVar1 != -1) {
    iVar2 = (*(code *)PTR_FUN_0049589c)(10,iVar2);
    iVar1 = iVar1 + 1;
    if (iVar2 == -1) {
      iVar1 = -1;
    }
  }
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return iVar1;
}

// ---- FUN_0042e260 @ 0042e260 ----

int FUN_0042e260(undefined4 param_1)

{
  undefined *UNRECOVERED_JUMPTABLE;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(*(code *)PTR_FUN_004955d4)();
  iVar3 = *piVar1;
  iVar2 = (*(code *)PTR_FUN_00495854)(param_1);
  UNRECOVERED_JUMPTABLE = PTR_FUN_00495314;
  if ((iVar2 < 0) && (*piVar1 == 0x14)) {
    *piVar1 = iVar3;
    iVar2 = (*(code *)UNRECOVERED_JUMPTABLE)(param_1);
    return iVar2;
  }
  return iVar2;
}

// ---- FUN_0042e310 @ 0042e310 ----

void FUN_0042e310(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_004956e0)(*(undefined4 *)PTR_PTR_00495d80,param_1,&local_res4);
  return;
}

// ---- FUN_0042e370 @ 0042e370 ----

void FUN_0042e370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_00495cf4)(param_1,0xffffffff,param_2,param_3);
  return;
}

// ---- FUN_0042e390 @ 0042e390 ----

void FUN_0042e390(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStackX_8;
  undefined4 uStackX_c;
  
  uStackX_8 = param_3;
  uStackX_c = param_4;
  (*(code *)PTR_FUN_004956e0)(param_1,param_2,&uStackX_8);
  return;
}

// ---- FUN_0042e3e0 @ 0042e3e0 ----

void FUN_0042e3e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00495cf4)(param_1,0xffffffff,param_2,&local_res8);
  return;
}

// ---- FUN_0042e430 @ 0042e430 ----

undefined4 FUN_0042e430(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined2 local_68;
  undefined1 local_66;
  undefined4 local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 local_3c;
  undefined4 local_34;
  undefined1 auStack_30 [24];
  
  local_64 = 0xfffffffe;
  local_68 = 0xd0;
  local_34 = 1;
  local_66 = 0;
  local_3c = 0;
  (*(code *)PTR_FUN_00495778)(auStack_30);
  local_48 = 0;
  uVar2 = ~(uint)param_1;
  if (param_2 < ~(uint)param_1) {
    uVar2 = param_2;
  }
  local_5c = param_1 + uVar2;
  local_60 = param_1;
  local_58 = param_1;
  local_54 = param_1;
  local_50 = param_1;
  local_4c = local_5c;
  uVar1 = (*(code *)PTR_FUN_00495884)(&local_68,param_3,param_4);
  if (uVar2 != 0) {
    if (local_58 == local_5c) {
      local_58 = local_58 + -1;
    }
    *local_58 = 0;
  }
  return uVar1;
}

// ---- FUN_0042e540 @ 0042e540 ----

undefined4
FUN_0042e540(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  
  local_30 = param_3;
  local_2c = param_4;
  if (2 < param_5) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x1a);
  if (iVar5 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  if (((*param_1 & 0x40) == 0) || (iVar2 = (*(code *)PTR_FUN_00495668)(param_1), iVar2 == 0)) {
    if (param_5 == 1) {
      iVar2 = (*(code *)PTR_FUN_0049588c)(param_1,&local_30);
      uVar4 = 0xffffffff;
      if (iVar2 < 0) goto LAB_0042e688;
    }
    iVar2 = (*(code *)PTR_FUN_00495b50)(param_1,&local_30,param_5);
    uVar4 = 0;
    if (-1 < iVar2) {
      uVar3 = *(undefined4 *)(param_1 + 4);
      *param_1 = *param_1 & 0xffb8;
      *(undefined4 *)(param_1 + 0xe) = uVar3;
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined4 *)(param_1 + 8) = uVar3;
      *(undefined4 *)(param_1 + 10) = uVar3;
      *(undefined4 *)(param_1 + 0xc) = uVar3;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      goto LAB_0042e688;
    }
  }
  uVar4 = 0xffffffff;
LAB_0042e688:
  if (iVar5 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return uVar4;
}

// ---- FUN_0042e6d0 @ 0042e6d0 ----

undefined8 FUN_0042e6d0(ushort *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_1 + 0x1a);
  local_2c = 0;
  local_30 = 0;
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  iVar1 = (*(code *)PTR_FUN_00495b50)(param_1,&local_30,2 - (uint)((*param_1 & 0x440) != 0x440));
  if (-1 < iVar1) {
    iVar1 = (*(code *)PTR_FUN_0049588c)(param_1,&local_30);
    if (-1 < iVar1) goto LAB_0042e7b0;
  }
  local_2c = 0xffffffff;
  local_30 = 0xffffffff;
LAB_0042e7b0:
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return CONCAT44(local_30,local_2c);
}

// ---- FUN_0042e7f0 @ 0042e7f0 ----

int FUN_0042e7f0(ushort *param_1,int *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  if ((uVar1 & 3) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (uVar1 & 3) - 1;
    if ((iVar4 != 0) && ((uVar1 & 0x800) != 0)) {
      if (1 < iVar4) {
        return -1;
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        return -1;
      }
      iVar4 = (iVar4 - (uint)*(byte *)((int)param_1 + 3)) + -1;
      if (0 < *(int *)(param_1 + 0x16)) {
        iVar4 = iVar4 - (uint)*(byte *)(param_1 + 1);
      }
    }
  }
  if ((uVar1 & 0x40) == 0) {
    iVar3 = *(int *)(param_1 + 10);
  }
  else {
    iVar3 = *(int *)(param_1 + 4);
  }
  uVar6 = param_2[1];
  iVar5 = *param_2;
  iVar4 = iVar4 + (iVar3 - *(int *)(param_1 + 8));
  *param_2 = (iVar5 - (iVar4 >> 0x1f)) - (uint)(uVar6 < uVar6 - iVar4);
  param_2[1] = uVar6 - iVar4;
  if ((iVar5 < *param_2) || ((*param_2 == iVar5 && (uVar6 < (uint)param_2[1])))) {
    iVar4 = -iVar4;
  }
  if (iVar4 < 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x4f;
  }
  return iVar4;
}

// ---- FUN_0042e940 @ 0042e940 ----

ushort * FUN_0042e940(uint param_1,char *param_2,ushort *param_3,int param_4)

{
  char cVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 *puVar6;
  short sVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];
  
  cVar1 = *param_2;
  if (cVar1 == 'r') {
    uVar10 = 0;
LAB_0042e9f0:
    pcVar9 = param_2 + 1;
    if (param_2[1] != 'b') {
      pcVar9 = param_2;
    }
    if (pcVar9[1] == '+') {
      uVar10 = (uVar10 | 1) + 1;
    }
    if (param_3 == (ushort *)0x0) {
      param_3 = (ushort *)(*(code *)PTR_FUN_00495bc8)(0x50);
      puVar3 = PTR_FUN_00495778;
      if (param_3 == (ushort *)0x0) {
        return (ushort *)0x0;
      }
      *param_3 = 0x2000;
      param_3[4] = 0;
      param_3[5] = 0;
      (*(code *)puVar3)(param_3 + 0x1c);
    }
    if (param_4 < 0) {
      if (param_4 != -1) {
        uVar10 = uVar10 | 0x2000;
      }
      iVar5 = (*(code *)PTR_FUN_00495308)(param_1,uVar10,0x1b6);
      *(int *)(param_3 + 2) = iVar5;
      if (iVar5 < 0) goto LAB_0042e9bc;
    }
    else {
      uVar8 = (uVar10 & 0x2003) + 1;
      *(int *)(param_3 + 2) = param_4;
      if (((uVar8 & param_1 + 1) != uVar8) ||
         (((uVar10 & ~param_1 & 8) != 0 &&
          (iVar5 = (*(code *)PTR_FUN_00495310)(param_4,4,8), iVar5 != 0)))) goto LAB_0042e99c;
      uVar10 = uVar10 | param_1 & 0x2000;
    }
    *param_3 = *param_3 & 0x2000;
    puVar3 = PTR_FUN_004955d4;
    *param_3 = (ushort)(((uVar10 & 3) + 1 ^ 3) << 4) |
               *param_3 |
               (ushort)((uVar10 & 8) != 0) << 10 | (ushort)((uVar10 & 0x2000) != 0) << 0xf;
    puVar6 = (undefined4 *)(*(code *)puVar3)();
    uVar11 = *puVar6;
    uVar2 = *param_3;
    sVar7 = (*(code *)PTR_FUN_00495968)(*(undefined4 *)(param_3 + 2));
    *param_3 = uVar2 | sVar7 << 8;
    *puVar6 = uVar11;
    iVar5 = *(int *)(param_3 + 4);
    if (iVar5 == 0) {
      iVar5 = (*(code *)PTR_FUN_00495bc8)(0x1000);
      *(int *)(param_3 + 4) = iVar5;
      if (iVar5 == 0) {
        param_3[6] = 0;
        param_3[7] = 0;
      }
      else {
        *(int *)(param_3 + 6) = iVar5 + 0x1000;
        *param_3 = *param_3 | 0x4000;
      }
      iVar5 = *(int *)(param_3 + 4);
    }
    *(undefined1 *)(param_3 + 1) = 0;
    *(int *)(param_3 + 10) = iVar5;
    *(int *)(param_3 + 0xc) = iVar5;
    *(int *)(param_3 + 0xe) = iVar5;
    *(int *)(param_3 + 8) = iVar5;
    puVar3 = PTR_DAT_004958fc;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    *(undefined4 *)(param_3 + 0x1a) = *(undefined4 *)puVar3;
    if ((*param_3 & 0x2000) != 0) {
      (*(code *)PTR_FUN_0049581c)(auStack_38,PTR_FUN_00495a70,PTR_DAT_00495564);
      (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495564);
      (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_00495648);
      (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495648);
      puVar4 = PTR_FUN_00495b74;
      puVar3 = PTR_PTR_004959ec;
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)PTR_PTR_004959ec;
      *(ushort **)puVar3 = param_3;
      (*(code *)puVar4)(auStack_28,1);
      (*(code *)PTR_FUN_00495b74)(auStack_38,1);
    }
  }
  else {
    if (cVar1 == 'w') {
      uVar10 = 0x301;
      goto LAB_0042e9f0;
    }
    uVar10 = 0x109;
    if (cVar1 == 'a') goto LAB_0042e9f0;
LAB_0042e99c:
    puVar6 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar6 = 0x16;
    if (param_3 != (ushort *)0x0) {
LAB_0042e9bc:
      if ((*param_3 & 0x2000) != 0) {
        (*(code *)PTR_FUN_0049545c)(param_3);
        return (ushort *)0x0;
      }
    }
    param_3 = (ushort *)0x0;
  }
  return param_3;
}

// ---- FUN_0042ecb0 @ 0042ecb0 ----

void FUN_0042ecb0(void)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  short sVar5;
  undefined4 uVar6;
  
  puVar2 = PTR_DAT_004952e8;
  puVar4 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  uVar6 = *puVar4;
  uVar1 = *(ushort *)(puVar2 + 0x4f58);
  sVar5 = (*(code *)PTR_FUN_00495968)(0);
  puVar3 = PTR_FUN_00495968;
  *(ushort *)(puVar2 + 0x4f58) = uVar1 ^ (1 - sVar5) * 0x100;
  uVar1 = *(ushort *)(puVar2 + 0x4fa8);
  sVar5 = (*(code *)puVar3)(1);
  *(ushort *)(puVar2 + 0x4fa8) = uVar1 ^ (1 - sVar5) * 0x100;
  *puVar4 = uVar6;
  return;
}

// ---- FUN_0042ed68 @ 0042ed68 ----

void FUN_0042ed68(undefined4 param_1)

{
  (*(code *)PTR_FUN_00495914)(param_1,DAT_004952ec + -0x66c0,0x18);
  return;
}

// ---- FUN_0042ed88 @ 0042ed88 ----

void FUN_0042ed88(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  
  (*(code *)PTR_FUN_00495778)(PTR_DAT_00495648);
  (*(code *)PTR_FUN_00495778)(PTR_DAT_00495564);
  puVar4 = *(undefined2 **)PTR_PTR_004959ec;
  while( true ) {
    if (puVar4 == (undefined2 *)0x0) break;
    iVar2 = (*(code *)PTR_FUN_00495a18)(puVar4 + 0x1c);
    puVar1 = PTR_FUN_00495778;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(puVar4 + 4);
      *puVar4 = 0x30;
      *(undefined4 *)(puVar4 + 10) = uVar3;
      *(undefined4 *)(puVar4 + 0xc) = uVar3;
      *(undefined4 *)(puVar4 + 0xe) = uVar3;
      *(undefined4 *)(puVar4 + 8) = uVar3;
    }
    *(undefined4 *)(puVar4 + 0x1a) = 1;
    (*(code *)puVar1)(puVar4 + 0x1c);
    puVar4 = *(undefined2 **)(puVar4 + 0x10);
  }
  for (puVar5 = *(ushort **)PTR_PTR_004959ec; puVar5 != (ushort *)0x0;
      puVar5 = *(ushort **)(puVar5 + 0x10)) {
    if ((*puVar5 & 0x40) != 0) {
      (*(code *)PTR_FUN_00495668)(puVar5);
    }
  }
  return;
}

// ---- FUN_0042eeb0 @ 0042eeb0 ----

int FUN_0042eeb0(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_FUN_004955bc;
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x10) - iVar3;
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x10) = iVar3;
    (*(code *)puVar1)(param_1,iVar3,iVar2);
  }
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
}

// ---- FUN_0042ef20 @ 0042ef20 ----

undefined4 FUN_0042ef20(int param_1,longlong *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = (*(code *)PTR_FUN_00495c48)
                    (*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)param_2,(int)*param_2,
                     param_3);
  uVar1 = (undefined4)lVar2;
  if (-1 < lVar2) {
    *param_2 = lVar2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_0042ef90 @ 0042ef90 ----

undefined4 FUN_0042ef90(ushort *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  iVar3 = *(int *)(param_1 + 0x1a);
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  if ((*param_1 & 0xc0) != 0xc0) {
    uVar2 = 0xffffffff;
    iVar1 = (*(code *)PTR_FUN_00495500)(param_1,0x80);
    if (iVar1 != 0) goto LAB_0042f054;
  }
  uVar2 = (*(code *)PTR_FUN_00495884)(param_1,param_2,param_3);
LAB_0042f054:
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return uVar2;
}

// ---- FUN_0042f0a0 @ 0042f0a0 ----

int FUN_0042f0a0(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_18 [8];
  
  iVar1 = param_3;
  local_18[0] = param_2;
  do {
    iVar3 = iVar1;
    if (iVar3 == 0) break;
    iVar2 = (*(code *)PTR_FUN_004957f0)(local_18,1,param_1);
    iVar1 = iVar3 + -1;
  } while (iVar2 == 1);
  return param_3 - iVar3;
}

// ---- FUN_0042f120 @ 0042f120 ----

int FUN_0042f120(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  if ((param_2 & 0x80) != 0) {
    iVar1 = (*(code *)PTR_FUN_00495470)(param_4);
    param_3 = param_3 - iVar1;
    if (0 < param_3) {
      iVar2 = (*(code *)(DAT_00495318 + -0xf60))(param_1,param_2 & 0x7f,param_3);
      if (iVar2 != param_3) {
        return iVar2;
      }
      goto LAB_0042f1b8;
    }
  }
  iVar2 = 0;
LAB_0042f1b8:
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_004957f0)(param_4,iVar1,param_1);
  }
  return iVar2 + iVar1;
}

// ---- FUN_0042f204 @ 0042f204 ----
int FUN_0042f204(undefined4 param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  int **ppiVar8;
  int *piVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  uint uVar14;
  char cVar15;
  int *local_150;
  int local_14c [3];
  char local_140 [127];
  undefined1 uStack_c1;
  char *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  uint local_b0;
  char local_a9;
  int local_a8;
  int local_a4;
  uint local_a0;
  undefined4 uStack_9c;
  int aiStack_78 [20];
  
  iVar2 = (*(code *)PTR_FUN_00495bf0)(&local_c0);
  if (iVar2 < 0) {
    iVar2 = (*(code *)PTR_FUN_00495470)(local_c0);
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_004957f0)(local_c0,iVar2,param_1);
    }
    return -1;
  }
  (*(code *)PTR_FUN_004955f8)(&local_c0,param_3);
  iVar2 = 0;
  pcVar4 = param_2;
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          for (; (*pcVar4 != '\0' && (*pcVar4 != '%')); pcVar4 = pcVar4 + 1) {
          }
          iVar12 = (int)pcVar4 - (int)param_2;
          if (pcVar4 != param_2) {
            if (iVar12 < 1) {
              iVar3 = 0;
            }
            else {
              iVar3 = (*(code *)PTR_FUN_004957f0)(param_2,iVar12,param_1);
            }
            iVar2 = iVar2 + iVar12;
            if (iVar3 != iVar12) {
              return -1;
            }
          }
          if (*pcVar4 == '\0') {
            return iVar2;
          }
          param_2 = pcVar4 + 1;
          if (pcVar4[1] != '%') break;
          pcVar4 = pcVar4 + 2;
        }
        local_14c[0] = 0;
        local_c0 = param_2;
        (*(code *)PTR_FUN_0049551c)(&local_c0);
        (*(code *)PTR_FUN_004956b4)(&local_c0);
        iVar12 = local_a4;
        uVar11 = (uint)uStack_9c._2_1_;
        piVar9 = aiStack_78 + 2;
        if (0 < local_a8) {
          piVar9 = aiStack_78 + uVar11 * 2;
        }
        iVar3 = 0;
        while( true ) {
          ppiVar8 = &local_150 + iVar3;
          bVar1 = iVar12 <= iVar3;
          iVar3 = iVar3 + 1;
          if (bVar1) break;
          *ppiVar8 = piVar9;
          piVar9 = piVar9 + 2;
        }
        if (local_a0 != 0) break;
        (*(code *)PTR_FUN_00495850)(*local_150,local_b0 & 0xf00,iVar2 >> 0x1f,iVar2);
        param_2 = local_c0;
        pcVar4 = local_c0;
      }
      if (7 < local_a0) break;
      iVar12 = (int)*(char *)(local_a0 + DAT_004952ec + -0x6685);
      if (local_a0 < 6) {
        uVar14 = 6;
        if (local_a0 != 1) goto LAB_0042f468;
      }
      else {
        iVar12 = -iVar12;
LAB_0042f468:
        uVar14 = 0xb;
      }
      cVar15 = ' ';
      if ((int)local_bc < 0) {
        cVar15 = local_a9;
      }
      if (local_a0 == 1) {
        uVar11 = 0x400;
      }
      else {
        uVar11 = (&uStack_9c)[uVar11] & 0xf00;
      }
      (*(code *)PTR_FUN_00495464)(uVar11,local_150,iVar12);
      pcVar4 = (char *)(*(code *)PTR_FUN_00495cc4)(&uStack_c1);
      if (5 < local_a0) {
        if (*pcVar4 == '-') {
          local_b0 = local_b0 | 2;
          pcVar4 = pcVar4 + 1;
          uVar14 = 2;
        }
        else if ((local_b0 & 2) == 0) {
          if ((local_b0 & 1) != 0) {
            uVar14 = 4;
          }
        }
        else {
          uVar14 = 0;
        }
      }
      puVar13 = &uStack_c1 + -(int)pcVar4;
      puVar10 = local_bc;
      if ((int)local_bc < 0) {
        puVar10 = (undefined1 *)0x1;
      }
      if ((local_b0 & 0x10) == 0) {
LAB_0042f5a4:
        cVar7 = *pcVar4;
      }
      else {
        if (local_a0 < 3) {
          uVar14 = 6;
        }
        if (local_a0 == 3) {
          uVar14 = 9;
        }
        if ((local_a0 != 4) || (puVar13 < puVar10)) goto LAB_0042f5a4;
        cVar7 = *pcVar4;
        puVar10 = (undefined1 *)0x1;
        if (cVar7 != '0') {
          puVar10 = (undefined1 *)((int)&local_c0 + -(int)pcVar4);
          goto LAB_0042f5a4;
        }
      }
      if (cVar7 == '0') {
        if (5 < uVar14) {
          uVar14 = 0xb;
        }
        if (local_a0 == 1) {
          puVar13 = (undefined1 *)0x5;
          pcVar4 = (char *)(DAT_004952ec + -0x66a0);
        }
        else {
          if (puVar10 != (undefined1 *)0x0) goto LAB_0042f5f4;
          puVar13 = (undefined1 *)0x0;
        }
      }
      else {
LAB_0042f5f4:
        if (puVar13 < puVar10) {
          iVar12 = (int)puVar10 - (int)puVar13;
          goto LAB_0042f7d4;
        }
      }
      iVar12 = 0;
LAB_0042f7d4:
      puVar10 = puVar13 + iVar12;
      if (uVar14 != 0xb) {
        puVar10 = puVar10 + (5 < uVar14) + 1;
      }
      iVar3 = 0;
      if (puVar10 < local_b8) {
        iVar3 = (int)local_b8 - (int)puVar10;
      }
      iVar2 = iVar2 + (int)(puVar10 + iVar3);
      if (cVar15 == '0') {
        iVar12 = iVar12 + iVar3;
        iVar3 = 0;
      }
      if ((local_b0 & 8) == 0) {
        iVar6 = (*(code *)(DAT_00495318 + -0xf60))(param_1,0x20,iVar3);
        bVar1 = iVar6 != iVar3;
        iVar3 = 0;
        if (bVar1) {
          return -1;
        }
      }
      (*(code *)PTR_FUN_00495c18)(uVar14 + DAT_004952ec + -0x6690,param_1);
      iVar6 = (*(code *)(DAT_00495318 + -0xf60))(param_1,0x30,iVar12);
      if (iVar6 != iVar12) {
        return -1;
      }
      if (local_14c[0] == 0) {
        puVar10 = (undefined1 *)0x0;
        if (puVar13 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)(*(code *)PTR_FUN_004957f0)(pcVar4,puVar13,param_1);
        }
        if (puVar10 != puVar13) {
          return -1;
        }
      }
      else {
        local_14c[1] = 0;
        while( true ) {
          if (puVar13 == (undefined1 *)0x0) break;
          puVar10 = puVar13;
          if ((undefined1 *)0x80 < puVar13) {
            puVar10 = (undefined1 *)0x80;
          }
          iVar12 = (*(code *)PTR_FUN_00495adc)(local_140,local_14c,puVar10,local_14c + 1);
          iVar6 = 0;
          if (iVar12 != 0) {
            iVar6 = (*(code *)PTR_FUN_004957f0)(local_140,iVar12,param_1);
          }
          puVar13 = puVar13 + -iVar6;
          if (iVar6 != iVar12) {
            return -1;
          }
        }
      }
      iVar12 = (*(code *)(DAT_00495318 + -0xf60))(param_1,0x20,iVar3);
      param_2 = local_c0;
      pcVar4 = local_c0;
      if (iVar12 != iVar3) {
        return -1;
      }
    }
    if (0xf < local_a0) {
      if (local_a0 < 0x12) {
        local_14c[1] = 0;
        pcVar4 = local_140;
        if (local_a0 == 0x11) {
          local_14c[0] = *local_150;
          if (local_14c[0] == 0) {
LAB_0042f7bc:
            puVar13 = (undefined1 *)0x6;
            pcVar4 = PTR_s__random_004952f4 + -0x93c;
          }
          else {
            puVar13 = local_bc;
            if ((int)local_bc < 0) {
              puVar13 = (undefined1 *)0xffffffff;
            }
            puVar13 = (undefined1 *)
                      (*(code *)PTR_FUN_00495adc)(local_14c,local_14c,puVar13,local_14c + 1);
            pcVar4 = (char *)0x0;
            if (puVar13 == (undefined1 *)0xffffffff) {
              return -1;
            }
          }
          goto LAB_0042f7cc;
        }
        puVar13 = (undefined1 *)(*(code *)PTR_FUN_00495b70)(pcVar4,*local_150,local_14c + 1);
        if (puVar13 == (undefined1 *)0xffffffff) {
          return -1;
        }
        uVar14 = 0xb;
        iVar12 = 0;
        cVar15 = ' ';
        pcVar4[(int)puVar13] = '\0';
      }
      else {
        if (local_a0 < 0x14) {
          puVar13 = (undefined1 *)0x1;
          if (local_a0 != 0x13) {
            pcVar4 = local_140;
            iVar12 = 0;
            uVar14 = 0xb;
            cVar15 = ' ';
            local_140[0] = (char)*local_150;
            local_140[1] = 0;
            goto LAB_0042f7d4;
          }
          pcVar4 = (char *)*local_150;
          if (pcVar4 == (char *)0x0) goto LAB_0042f7bc;
        }
        else {
          if (local_a0 != 0x14) {
            return -1;
          }
          puVar5 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
          pcVar4 = (char *)(*(code *)PTR_FUN_00495dbc)(*puVar5,local_140,0x80);
        }
        puVar13 = local_bc;
        if ((int)local_bc < 0) {
          puVar13 = (undefined1 *)0xffffffff;
        }
        puVar13 = (undefined1 *)(*(code *)PTR_FUN_004954c4)(pcVar4,puVar13);
LAB_0042f7cc:
        iVar12 = 0;
        uVar14 = 0xb;
        cVar15 = ' ';
      }
      goto LAB_0042f7d4;
    }
    iVar12 = (*(code *)PTR_FUN_004955dc)
                       (param_1,piVar9,*local_150,local_150[1],&local_bc,DAT_00495318 + -0xee0);
    iVar2 = iVar2 + iVar12;
    param_2 = local_c0;
    pcVar4 = local_c0;
    if (iVar12 < 0) {
      return -1;
    }
  } while( true );
}

// ---- FUN_0042f9b0 @ 0042f9b0 ----

undefined4 FUN_0042f9b0(undefined4 *param_1,char *param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  (*(code *)PTR_FUN_00495b68)(param_1,0,0x98);
  param_1[6] = param_1[6] + -1;
  *param_1 = param_2;
  puVar2 = param_1 + 10;
  iVar3 = 9;
  do {
    iVar3 = iVar3 + -1;
    *puVar2 = 8;
    puVar2 = puVar2 + 1;
    pcVar4 = param_2;
  } while (iVar3 != 0);
  while( true ) {
    while( true ) {
      puVar1 = PTR_FUN_0049551c;
      if (*pcVar4 == '\0') {
        *param_1 = param_2;
        return 0;
      }
      if ((*pcVar4 == '%') && (pcVar4 = pcVar4 + 1, *pcVar4 != '%')) break;
      pcVar4 = pcVar4 + 1;
    }
    *param_1 = pcVar4;
    iVar3 = (*(code *)puVar1)(param_1);
    if (iVar3 < 0) break;
    pcVar4 = (char *)*param_1;
  }
  return 0xffffffff;
}

// ---- FUN_0042fa90 @ 0042fa90 ----

void FUN_0042fa90(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_FUN_004956b4;
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x4c) = param_2;
  if (0 < iVar2) {
    *(int *)(param_1 + 0x1c) = iVar2;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    (*(code *)puVar1)();
    *(int *)(param_1 + 0x18) = iVar2;
  }
  return;
}

// ---- FUN_0042fb00 @ 0042fb00 ----

void FUN_0042fb00(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar4 = (undefined4 *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 8) == -0x80000000) {
      puVar1 = *(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
      uVar2 = *puVar1;
      *(undefined4 *)(param_1 + 8) = uVar2;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
    }
    if (*(int *)(param_1 + 4) == -0x80000000) {
      puVar1 = *(undefined4 **)(param_1 + 0x4c);
      *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
      uVar2 = *puVar1;
      *(undefined4 *)(param_1 + 4) = uVar2;
      *(undefined4 *)(param_1 + 0x50) = uVar2;
    }
    for (iVar5 = 0; iVar5 < *(int *)(param_1 + 0x1c); iVar5 = iVar5 + 1) {
      iVar3 = *(int *)(iVar5 * 4 + param_1 + 0x28);
      if (iVar3 != 8) {
        puVar1 = *(undefined4 **)(param_1 + 0x4c);
        if (iVar3 < 9) {
          if (((iVar3 == 2) || (iVar3 < 3)) || (iVar3 != 7)) goto LAB_0042fc58;
LAB_0042fc20:
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4c) + 7U & 0xfffffff8);
          *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
          uVar2 = *puVar1;
          puVar4[1] = puVar1[1];
          *puVar4 = uVar2;
        }
        else {
          if ((iVar3 == 0x400) || (iVar3 < 0x401)) {
LAB_0042fc58:
            *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
            uVar2 = *puVar1;
          }
          else {
            if (iVar3 != 0x800) {
              if (iVar3 == 0x807) goto LAB_0042fc20;
              goto LAB_0042fc58;
            }
            puVar1 = (undefined4 *)((int)puVar1 + 7U & 0xfffffff8);
            *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
            uVar2 = *puVar1;
            puVar4[1] = puVar1[1];
          }
          *puVar4 = uVar2;
        }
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
  if (*(int *)(param_1 + 8) < 0) {
    *(undefined4 *)(param_1 + 0x14) = 0x20;
    *(int *)(param_1 + 8) = -*(int *)(param_1 + 8);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe | 8;
  }
  return;
}

// ---- FUN_0042fd20 @ 0042fd20 ----

undefined1 FUN_0042fd20(int param_1)

{
  short *psVar1;
  short *psVar2;
  
  psVar1 = (short *)(DAT_004952ec + -0x65fa);
  do {
    psVar2 = psVar1;
    if (*psVar2 == param_1) break;
    psVar1 = psVar2 + -1;
  } while ((short *)(DAT_004952ec + -0x6610) < psVar2);
  return *(undefined1 *)(((int)psVar2 - (DAT_004952ec + -0x6610) >> 1) + DAT_004952ec + -0x65f8);
}

// ---- FUN_0042fd8c @ 0042fd8c ----

int FUN_0042fd8c(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  char cVar5;
  int iVar4;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  code *pcVar16;
  uint uVar17;
  uint local_60 [6];
  char local_48 [32];
  
  iVar7 = DAT_004952ec;
  local_60[1] = 8;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[0] = 8;
  uVar12 = param_1[4] & 0x80;
  uVar17 = param_1[6];
  if (uVar12 == 0) {
    pcVar8 = (char *)*param_1;
  }
  else {
    iVar4 = *param_1;
    uVar14 = 0;
    iVar11 = 0;
    do {
      cVar5 = (char)*(undefined4 *)(iVar4 + iVar11 + -4);
      local_48[uVar14] = cVar5;
      uVar14 = uVar14 + 1;
      if ((int)cVar5 != *(int *)(iVar4 + iVar11 + -4)) {
        return -1;
      }
    } while ((cVar5 != 0) && (iVar11 = uVar14 * 4, uVar14 < 0x20));
    local_48[0x1f] = 0;
    pcVar8 = local_48 + 1;
  }
  uVar13 = 0;
  uVar14 = 0;
LAB_0042fe8c:
  pcVar6 = pcVar8;
  pcVar15 = pcVar6;
  if (*pcVar6 == '*') {
    *(undefined4 *)((int)local_60 + (uVar13 & 4)) = 0;
    pcVar15 = pcVar6 + 1;
  }
  uVar9 = 0;
  while( true ) {
    iVar11 = (int)*pcVar15;
    if ((*(ushort *)(iVar11 * 2 + *(int *)PTR_PTR_00495dd0) & 8) == 0) break;
    if ((int)uVar9 < 0xfff) {
      uVar9 = (uVar9 * 10 + iVar11) - 0x30;
    }
    pcVar15 = pcVar15 + 1;
  }
  if (pcVar6[-1] == '%') {
    if ((iVar11 == 0x24) && (0 < (int)uVar9)) {
      if (uVar17 == 0) {
        return -1;
      }
      local_60[5] = uVar9;
      pcVar8 = pcVar15 + 1;
      if ((int)uVar17 < (int)uVar9) {
        uVar17 = uVar9;
      }
LAB_0042ff70:
      do {
        pcVar6 = (char *)(DAT_004952ec + -0x6618);
        uVar9 = 1;
        while (cVar5 = *pcVar6, pcVar6 = pcVar6 + 1, *pcVar8 != cVar5) {
          uVar9 = uVar9 << 1;
          if (*pcVar6 == '\0') {
            uVar12 = uVar12 & ~((int)(uVar12 & 10) >> 1);
            if (pcVar8[-1] != '%') goto LAB_0042fe8c;
            uVar9 = 0;
            pcVar15 = pcVar8;
            goto LAB_0042ffcc;
          }
        }
        uVar12 = uVar12 | uVar9;
        pcVar8 = pcVar8 + 1;
      } while( true );
    }
    if ((int)uVar17 < 1) {
      uVar17 = 0;
      pcVar8 = pcVar6;
      if ((pcVar15 <= pcVar6) || (*pcVar6 == '0')) goto LAB_0042ff70;
    }
    else if (iVar11 != 0x6d) {
      return -1;
    }
  }
LAB_0042ffcc:
  if (*pcVar6 == '*') {
    if (uVar17 == 0) {
      if (pcVar6 + 1 != pcVar15) {
        return -1;
      }
    }
    else {
      if (*pcVar15 != '$') {
        return -1;
      }
      if ((int)uVar9 < 1) {
        return -1;
      }
      pcVar15 = pcVar15 + 1;
      *(uint *)((int)local_60 + (uVar13 & 4) + 0xc) = uVar9;
    }
    uVar9 = 0x80000000;
  }
  if (uVar13 != 0) goto LAB_00430040;
  uVar14 = uVar9;
  if (*pcVar15 == '.') {
    uVar13 = 0xffffffff;
    pcVar8 = pcVar15 + 1;
    goto LAB_0042fe8c;
  }
  uVar9 = 0xffffffff;
LAB_00430040:
  pcVar8 = (char *)(DAT_004952ec + -0x6670);
  cVar5 = *pcVar8;
  do {
    if (*pcVar15 == cVar5) {
      pcVar15 = pcVar15 + 1;
      break;
    }
    pcVar8 = pcVar8 + 1;
    cVar5 = *pcVar8;
  } while (cVar5 != '\0');
  if (((int)pcVar8 - (DAT_004952ec + -0x6670) < 2) && (*pcVar15 == *pcVar8)) {
    pcVar8 = pcVar8 + 9;
    pcVar15 = pcVar15 + 1;
  }
  uVar13 = (int)pcVar8[9] << 8;
  if (*pcVar15 == '\0') {
    return -1;
  }
  pcVar6 = (char *)(DAT_004952ec + -0x6630);
  iVar11 = DAT_004952ec + -0x663c;
  cVar5 = *pcVar6;
  pcVar8 = pcVar6;
  while (pcVar10 = pcVar8 + 1, cVar5 != *pcVar15) {
    cVar5 = *pcVar10;
    pcVar8 = pcVar10;
    if (cVar5 == '\0') goto LAB_00430170;
  }
  iVar4 = (int)pcVar8 - (int)pcVar6;
  if ((0x11 < iVar4) && ((uVar13 & 0x400) != 0)) {
    iVar4 = iVar4 + -2;
  }
  param_1[8] = iVar4;
  pcVar8 = (char *)(iVar7 + -0x663d);
  do {
    pcVar8 = pcVar8 + 1;
    pcVar10 = (char *)(iVar7 + -0x6630);
  } while (*pcVar8 < iVar4);
  iVar7 = ((int)pcVar8 - iVar11) * 2;
  local_60[2] = (uVar13 | (int)*(short *)(iVar7 + DAT_004952ec + -0x664c)) &
                (int)*(short *)(iVar7 + DAT_004952ec + -0x665c);
LAB_00430170:
  param_1[3] = (int)*pcVar15;
  param_1[1] = uVar9;
  param_1[2] = uVar14;
  if ((uVar12 & 4) == 0) {
    iVar7 = 0x20;
  }
  else {
    iVar7 = 0x30;
  }
  param_1[5] = iVar7;
  param_1[4] = uVar12 & 0xfffffffb | uVar13 & 0xf00;
  param_1[7] = 1;
  if (*pcVar10 == '\0') {
    if (*pcVar15 != 'm') {
      return -1;
    }
    param_1[8] = 0x14;
    param_1[7] = 0;
  }
  puVar2 = PTR_FUN_00495914;
  iVar7 = 0;
  if ((int)uVar17 < 1) {
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    (*(code *)puVar2)(param_1 + 10,local_60 + 2,param_1[7] << 2);
    goto LAB_00430300;
  }
  bVar1 = true;
  do {
    if (bVar1) {
      uVar12 = local_60[iVar7 + 3];
      *(char *)((int)param_1 + iVar7 + 0x24) = (char)uVar12;
      uVar12 = uVar12 & 0xff;
    }
    else {
      uVar12 = (iVar7 + local_60[5]) - 2;
    }
    if (((int)uVar17 < (int)uVar12) && (uVar17 = uVar12, 9 < (int)uVar12)) {
      return -1;
    }
    uVar14 = local_60[iVar7];
    if (uVar14 != 8) {
      iVar11 = iVar7 * 4;
      if ((param_1[uVar12 + 9] != 8) && (param_1[uVar12 + 9] != uVar14)) {
        pcVar16 = (code *)(DAT_00495318 + -0x2e0);
        iVar4 = (*pcVar16)();
        iVar3 = (*pcVar16)(uVar14);
        iVar11 = iVar7 << 2;
        if (iVar3 < iVar4) goto LAB_004302c0;
      }
      param_1[uVar12 + 9] = *(int *)((int)local_60 + iVar11);
    }
LAB_004302c0:
    iVar7 = iVar7 + 1;
    bVar1 = iVar7 < 3;
    if (param_1[7] + 2 <= iVar7) {
LAB_00430300:
      param_1[6] = uVar17;
      if ((param_1[4] & 0x80U) == 0) {
        *param_1 = (int)(pcVar15 + 1);
      }
      else {
        *param_1 = *param_1 + ((int)pcVar15 - (int)local_48) * 4;
      }
      return param_1[7] + 2;
    }
  } while( true );
}

// ---- FUN_00430380 @ 00430380 ----

void FUN_00430380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_004957a4)(param_1,param_2,&local_res8);
  return;
}

// ---- FUN_004303d0 @ 004303d0 ----

void FUN_004303d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00495ae0)(param_1,param_2,&local_res8);
  return;
}

// ---- FUN_00430420 @ 00430420 ----

void FUN_00430420(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 local_60;
  undefined1 local_5e;
  undefined4 local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_34;
  undefined4 local_2c;
  undefined1 auStack_28 [24];
  
  local_5c = 0xfffffffe;
  local_60 = 0xa1;
  local_2c = 1;
  local_5e = 0;
  local_34 = 0;
  (*(code *)PTR_FUN_00495778)(auStack_28);
  local_40 = 0;
  local_58 = param_1;
  local_50 = param_1;
  local_54 = (*(code *)PTR_FUN_00495470)(param_1);
  local_54 = param_1 + local_54;
  local_4c = local_54;
  local_48 = local_54;
  local_44 = param_1;
  (*(code *)PTR_FUN_00495ae0)(&local_60,param_2,param_3);
  return;
}

// ---- FUN_004304e0 @ 004304e0 ----

ushort FUN_004304e0(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  
  iVar2 = *(int *)(param_1 + 0x1a);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  uVar1 = *param_1;
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_20,1);
  }
  return uVar1 & 4;
}

// ---- FUN_00430590 @ 00430590 ----

undefined4 FUN_00430590(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_3 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_3 + 0x38);
    (*(code *)PTR_FUN_00495d18)(param_3 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_00495be8)(param_1,param_2,param_3);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return uVar1;
}

// ---- FUN_00430670 @ 00430670 ----

undefined4 FUN_00430670(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_2 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_2 + 0x38);
    (*(code *)PTR_FUN_00495d18)(param_2 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_00495c18)(param_1,param_2);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return uVar1;
}

// ---- FUN_00430740 @ 00430740 ----

undefined4 FUN_00430740(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  iVar2 = *(int *)(param_4 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_30,PTR_FUN_00495a70,param_4 + 0x38);
    (*(code *)PTR_FUN_00495d18)(param_4 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_00495c84)(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_30,1);
  }
  return uVar1;
}

// ---- FUN_00430830 @ 00430830 ----

undefined4 FUN_00430830(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_30 [16];
  
  iVar2 = *(int *)(param_4 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_30,PTR_FUN_00495a70,param_4 + 0x38);
    (*(code *)PTR_FUN_00495d18)(param_4 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_00495ad8)(param_1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_30,1);
  }
  return uVar1;
}

// ---- FUN_00430920 @ 00430920 ----

void FUN_00430920(void)

{
  undefined *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_0049581c)(auStack_30,PTR_FUN_00495a70,PTR_DAT_00495564);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495564);
  if ((*DAT_00495d9c == 1) && (0 < *DAT_004959bc)) {
    (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,PTR_DAT_00495648);
    (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495648);
    puVar4 = *(ushort **)PTR_PTR_004959ec;
    puVar2 = (ushort *)0x0;
    while (puVar5 = puVar2, puVar3 = puVar4, puVar3 != (ushort *)0x0) {
      puVar4 = *(ushort **)(puVar3 + 0x10);
      puVar2 = puVar3;
      if ((*puVar3 & 0x8030) == 0x30) {
        if (puVar5 == (ushort *)0x0) {
          *(ushort **)PTR_PTR_004959ec = puVar4;
        }
        else {
          *(ushort **)(puVar5 + 0x10) = puVar4;
        }
        puVar2 = puVar5;
        if ((*puVar3 & 0x2000) != 0) {
          (*(code *)PTR_FUN_0049545c)();
        }
      }
    }
    (*(code *)PTR_FUN_00495b74)(auStack_20,1);
    *DAT_004959bc = 0;
  }
  puVar1 = PTR_FUN_00495b74;
  *DAT_00495d9c = *DAT_00495d9c + -1;
  (*(code *)puVar1)(auStack_30,1);
  return;
}

// ---- FUN_00430ab0 @ 00430ab0 ----

undefined4 FUN_00430ab0(ushort *param_1)

{
  undefined *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined1 auStack_28 [16];
  
  if (param_1 == (ushort *)PTR_PTR_004959ec) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x100;
    if (param_1 != (ushort *)0x0) {
      if ((*param_1 & 0x40) == 0) {
        return 0;
      }
      iVar2 = (*(code *)PTR_FUN_00495668)();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      *param_1 = *param_1 & 0xffbf;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
      return 0;
    }
  }
  (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_00495564);
  uVar4 = 0;
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495564);
  puVar1 = PTR_FUN_00495b74;
  *DAT_00495d9c = *DAT_00495d9c + 1;
  (*(code *)puVar1)(auStack_28,1);
  (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_00495648);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495648);
  puVar3 = *(ushort **)PTR_PTR_004959ec;
  (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  for (; puVar3 != (ushort *)0x0; puVar3 = *(ushort **)(puVar3 + 0x10)) {
    if ((*puVar3 & 0x40) != 0) {
      if (*(int *)PTR_DAT_004958fc != 2) {
        (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,puVar3 + 0x1c);
        (*(code *)PTR_FUN_00495d18)(puVar3 + 0x1c);
      }
      if ((((uVar5 | *puVar3) ^ 0x140) & 0x340) == 0) {
        iVar2 = (*(code *)PTR_FUN_00495668)(puVar3);
        if (iVar2 == 0) {
          *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(puVar3 + 4);
          *puVar3 = *puVar3 & 0xffbf;
        }
        else {
          uVar4 = 0xffffffff;
        }
      }
      if (*(int *)PTR_DAT_004958fc != 2) {
        (*(code *)PTR_FUN_00495b74)(auStack_28,1);
      }
    }
  }
  (*(code *)PTR_FUN_00495bf8)();
  return uVar4;
}

// ---- FUN_00430d30 @ 00430d30 ----

char * FUN_00430d30(char *param_1,int param_2,ushort *param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar4 = param_1;
  if (0 < param_2) {
    do {
      param_2 = param_2 + -1;
      if (param_2 == 0) break;
      pcVar2 = *(char **)(param_3 + 8);
      if (pcVar2 < *(char **)(param_3 + 0xc)) {
        cVar3 = *pcVar2;
        *pcVar4 = cVar3;
        *(char **)(param_3 + 8) = pcVar2 + 1;
      }
      else {
        iVar1 = (*(code *)PTR_FUN_0049565c)(param_3);
        if (iVar1 == -1) {
          if ((*param_3 & 8) != 0) {
            return (char *)0x0;
          }
          break;
        }
        cVar3 = (char)iVar1;
        *pcVar4 = cVar3;
      }
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\n');
    if (param_1 < pcVar4) {
      *pcVar4 = '\0';
      return param_1;
    }
  }
  return (char *)0x0;
}

// ---- FUN_00430e40 @ 00430e40 ----

uint FUN_00430e40(byte param_1,ushort *param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte local_18 [8];
  
  pbVar3 = *(byte **)(param_2 + 8);
  if (pbVar3 < *(byte **)(param_2 + 0xe)) {
    *pbVar3 = param_1;
    *(byte **)(param_2 + 8) = pbVar3 + 1;
  }
  else {
    if (((*param_2 & 0xc0) != 0xc0) &&
       (iVar1 = (*(code *)PTR_FUN_00495500)(param_2,0x80), iVar1 != 0)) {
      return 0xffffffff;
    }
    if (*(int *)(param_2 + 2) != -2) {
      if (*(int *)(param_2 + 6) == *(int *)(param_2 + 4)) {
        local_18[0] = param_1;
        iVar1 = (*(code *)PTR_FUN_004955bc)(param_2,local_18,1);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
      }
      else {
        if ((*(int *)(param_2 + 6) == *(int *)(param_2 + 8)) &&
           (iVar1 = (*(code *)PTR_FUN_00495668)(param_2), iVar1 != 0)) {
          return 0xffffffff;
        }
        pbVar3 = *(byte **)(param_2 + 8);
        uVar2 = (uint)param_1;
        *pbVar3 = param_1;
        *(byte **)(param_2 + 8) = pbVar3 + 1;
        if ((*param_2 & 0x100) == 0) {
          return uVar2;
        }
        if (uVar2 != 10) {
          return uVar2;
        }
        iVar1 = (*(code *)PTR_FUN_00495668)(param_2);
        if (iVar1 != 0) {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + -1;
          return 0xffffffff;
        }
      }
    }
  }
  return (uint)param_1;
}

// ---- FUN_00430fc0 @ 00430fc0 ----

int FUN_00430fc0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_00495470)();
  iVar2 = (*(code *)PTR_FUN_00495ad8)(param_1,1,iVar1,param_2);
  iVar3 = -1;
  if (iVar2 == iVar1) {
    iVar3 = iVar2;
  }
  return iVar3;
}

// ---- FUN_00431040 @ 00431040 ----

uint FUN_00431040(undefined1 *param_1,uint param_2,uint param_3,ushort *param_4)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (((((*param_4 & 0x83) < 0x81) &&
       (iVar3 = (*(code *)PTR_FUN_00495cd4)(param_4,0x80), iVar3 != 0)) ||
      (puVar2 = PTR_FUN_004955d4, param_2 == 0)) || (param_3 == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    trap(0x1c00);
  }
  uVar7 = param_2 * param_3;
  if (0xffffffff / param_2 < param_3) {
    *param_4 = *param_4 | 8;
    puVar4 = (undefined4 *)(*(code *)puVar2)();
    *puVar4 = 0x16;
    return 0;
  }
  do {
    uVar1 = *param_4;
    if ((uVar1 & 2) == 0) {
      uVar5 = *(int *)(param_4 + 10) - *(int *)(param_4 + 8);
      if (uVar5 != 0) {
        uVar6 = uVar7;
        if (uVar5 < uVar7) {
          uVar6 = uVar5;
        }
        (*(code *)PTR_FUN_00495914)(param_1,*(int *)(param_4 + 8),uVar6);
        uVar7 = uVar7 - uVar6;
        *(uint *)(param_4 + 8) = *(int *)(param_4 + 8) + uVar6;
        if (uVar7 == 0) break;
        param_1 = param_1 + uVar6;
      }
      if ((*param_4 & 0x300) != 0) {
        (*(code *)PTR_FUN_0049561c)(PTR_PTR_004959ec);
      }
      goto LAB_004311b0;
    }
    uVar7 = uVar7 - 1;
    *param_1 = (char)*(undefined4 *)(param_4 + (uVar1 & 1) * 2 + 0x12);
    *param_4 = uVar1 - 1;
    param_1 = param_1 + 1;
    param_4[0x14] = 0;
    param_4[0x15] = 0;
  } while (uVar7 != 0);
  goto LAB_004311d4;
  while (uVar7 = uVar7 - iVar3, uVar7 != 0) {
LAB_004311b0:
    iVar3 = (*(code *)PTR_FUN_00495984)(param_4,param_1,uVar7);
    param_1 = param_1 + iVar3;
    if (iVar3 == 0) break;
  }
LAB_004311d4:
  if (param_2 == 0) {
    trap(0x1c00);
  }
  return (param_2 * param_3 - uVar7) / param_2;
}

// ---- FUN_00431240 @ 00431240 ----

uint FUN_00431240(undefined4 param_1,uint param_2,uint param_3,ushort *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (((*param_4 & 0xc0) != 0xc0) && (iVar2 = (*(code *)PTR_FUN_00495500)(param_4,0x80), iVar2 != 0)
     ) {
    return 0;
  }
  puVar1 = PTR_FUN_004955d4;
  uVar4 = 0;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (param_2 == 0) {
      trap(0x1c00);
    }
    if (0xffffffff / param_2 < param_3) {
      *param_4 = *param_4 | 8;
      puVar3 = (undefined4 *)(*(code *)puVar1)(param_1,0,param_4);
      uVar4 = 0;
      *puVar3 = 0x16;
    }
    else {
      uVar4 = (*(code *)PTR_FUN_004957f0)(param_1,param_2 * param_3);
      uVar4 = uVar4 / param_2;
      if (param_2 == 0) {
        trap(0x1c00);
      }
    }
  }
  return uVar4;
}

// ---- FUN_00431360 @ 00431360 ----

uint * FUN_00431360(uint *param_1,uint *param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  puVar3 = param_1;
  uVar4 = param_3;
  if (7 < (int)param_3) {
    if ((((uint)param_2 ^ (uint)param_1) & 3) == 0) {
      uVar7 = -(int)param_2 & 3;
      uVar4 = param_3 - uVar7;
      if (uVar7 != 0) {
        uVar8 = (uint)param_2 & 3;
        piVar2 = (int *)((int)param_2 - uVar8);
        param_2 = (uint *)((int)param_2 + uVar7);
        uVar9 = (uint)param_1 & 3;
        *(uint *)((int)param_1 - uVar9) =
             *(uint *)((int)param_1 - uVar9) & -1 << (4 - uVar9) * 8 |
             (uint)(*piVar2 << uVar8 * 8) >> uVar9 * 8;
        param_1 = (uint *)((int)param_1 + uVar7);
      }
      uVar7 = uVar4 & 0x1f;
      if (uVar7 != uVar4) {
        puVar5 = (uint *)((uVar4 - uVar7) + (int)param_2);
        puVar6 = param_1;
        do {
          uVar4 = *param_2;
          uVar8 = param_2[1];
          uVar9 = param_2[2];
          uVar10 = param_2[3];
          uVar11 = param_2[4];
          uVar12 = param_2[5];
          uVar13 = param_2[6];
          uVar14 = param_2[7];
          param_1 = puVar6 + 8;
          param_2 = param_2 + 8;
          *puVar6 = uVar4;
          puVar6[1] = uVar8;
          puVar6[2] = uVar9;
          puVar6[3] = uVar10;
          puVar6[4] = uVar11;
          puVar6[5] = uVar12;
          puVar6[6] = uVar13;
          puVar6[7] = uVar14;
          puVar6 = param_1;
          uVar4 = uVar7;
        } while (param_2 != puVar5);
      }
      uVar7 = uVar4 & 3;
      if (uVar7 != uVar4) {
        puVar5 = (uint *)((uVar4 - uVar7) + (int)param_2);
        puVar6 = param_1;
        do {
          uVar4 = *param_2;
          param_1 = puVar6 + 1;
          param_2 = param_2 + 1;
          *puVar6 = uVar4;
          puVar6 = param_1;
          uVar4 = uVar7;
        } while (param_2 != puVar5);
      }
    }
    else {
      uVar7 = -(int)param_1 & 3;
      if (uVar7 != 0) {
        uVar8 = *param_2;
        param_2 = (uint *)((int)param_2 + uVar7);
        uVar4 = (uint)param_1 & 3;
        *(uint *)((int)param_1 - uVar4) =
             *(uint *)((int)param_1 - uVar4) & -1 << (4 - uVar4) * 8 | uVar8 >> uVar4 * 8;
        param_1 = (uint *)((int)param_1 + uVar7);
      }
      uVar4 = param_3 - uVar7 & 3;
      puVar5 = (uint *)(((param_3 - uVar7) - uVar4) + (int)param_2);
      puVar6 = param_1;
      do {
        uVar7 = *param_2;
        param_1 = puVar6 + 1;
        param_2 = param_2 + 1;
        *puVar6 = uVar7;
        puVar6 = param_1;
      } while (param_2 != puVar5);
    }
  }
  puVar6 = (uint *)(uVar4 + (int)param_2);
  if (0 < (int)uVar4) {
    do {
      uVar1 = *(undefined1 *)param_2;
      param_2 = (uint *)((int)param_2 + 1);
      *(undefined1 *)param_1 = uVar1;
      param_1 = (uint *)((int)param_1 + 1);
    } while (param_2 != puVar6);
  }
  return puVar3;
}

// ---- FUN_004314a0 @ 004314a0 ----

uint * FUN_004314a0(uint *param_1,uint param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  
  puVar3 = param_1;
  if (7 < param_3) {
    bVar1 = param_2 != 0;
    param_2 = param_2 & 0xff;
    if (bVar1) {
      param_2 = param_2 | param_2 << 8;
      param_2 = param_2 | param_2 << 0x10;
    }
    uVar7 = -(int)param_1 & 3;
    uVar5 = param_3 - uVar7;
    if (uVar7 != 0) {
      uVar2 = (uint)param_1 & 3;
      *(uint *)((int)param_1 - uVar2) =
           *(uint *)((int)param_1 - uVar2) & -1 << (4 - uVar2) * 8 | param_2 >> uVar2 * 8;
      param_1 = (uint *)((int)param_1 + uVar7);
    }
    uVar7 = uVar5 & 7;
    if (uVar7 != uVar5) {
      puVar6 = (uint *)((uVar5 - uVar7) + (int)param_1);
      puVar4 = param_1;
      do {
        param_1 = puVar4 + 2;
        *puVar4 = param_2;
        puVar4[1] = param_2;
        puVar4 = param_1;
        uVar5 = uVar7;
      } while (param_1 != puVar6);
    }
    param_3 = uVar5 - (uVar5 & 4);
    if ((uVar5 & 4) != 0) {
      *param_1 = param_2;
      param_1 = param_1 + 1;
    }
  }
  puVar4 = param_1;
  if (0 < param_3) {
    do {
      puVar6 = (uint *)((int)puVar4 + 1);
      *(char *)puVar4 = (char)param_2;
      puVar4 = puVar6;
    } while (puVar6 != (uint *)(param_3 + (int)param_1));
  }
  return puVar3;
}

// ---- FUN_00431530 @ 00431530 ----

int FUN_00431530(uint *param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar4 = (uint)param_2 & 3;
  if (param_3 < 0x10) goto LAB_004317dc;
  while (uVar4 != 0) {
    bVar2 = *(byte *)param_1;
    bVar1 = *(byte *)param_2;
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    if ((uint)bVar2 - (uint)bVar1 != 0) {
      return (uint)bVar2 - (uint)bVar1;
    }
    param_3 = param_3 - 1;
    uVar4 = (uint)param_2 & 3;
  }
  uVar4 = (uint)param_1 & 3;
  uVar13 = param_3 >> 2;
  if (uVar4 == 0) {
    uVar4 = uVar13 & 3;
    if (uVar4 == 1) {
      uVar12 = *param_1;
      uVar4 = *param_2;
      uVar13 = uVar13 - 1;
      puVar7 = param_1 + 1;
      puVar8 = param_2 + 1;
      goto LAB_004315f0;
    }
    if (uVar4 == 0) {
      uVar11 = *param_1;
      uVar9 = *param_2;
      puVar7 = param_1;
      puVar8 = param_2;
      goto LAB_00431600;
    }
    uVar11 = *param_1;
    uVar9 = *param_2;
    if (uVar4 == 3) {
      puVar7 = param_1 + -1;
      puVar8 = param_2 + -1;
      uVar13 = uVar13 + 1;
      uVar4 = uVar9;
      uVar12 = uVar11;
      goto LAB_00431610;
    }
    puVar7 = param_1 + -2;
    puVar8 = param_2 + -2;
    uVar13 = uVar13 + 2;
    do {
      uVar12 = puVar7[3];
      uVar4 = puVar8[3];
      bVar3 = uVar9 < uVar11;
      if (uVar11 != uVar9) goto LAB_00431790;
      uVar13 = uVar13 - 4;
      puVar7 = puVar7 + 4;
      if (uVar13 == 0) {
        if (uVar12 == uVar4) goto LAB_00431784;
        break;
      }
      puVar8 = puVar8 + 4;
LAB_004315f0:
      uVar11 = *puVar7;
      uVar9 = *puVar8;
      if (uVar12 != uVar4) break;
LAB_00431600:
      bVar3 = uVar9 < uVar11;
      uVar4 = puVar8[1];
      uVar12 = puVar7[1];
      if (uVar11 != uVar9) goto LAB_00431790;
LAB_00431610:
      uVar11 = puVar7[2];
      uVar9 = puVar8[2];
    } while (uVar12 == uVar4);
    bVar3 = uVar4 < uVar12;
  }
  else {
    iVar5 = uVar4 * 8;
    puVar7 = (uint *)((uint)param_1 & 0xfffffffc);
    uVar12 = uVar4 * -8 + 0x20;
    uVar4 = uVar13 & 3;
    if (uVar4 == 1) {
      uVar13 = uVar13 - 1;
      uVar11 = puVar7[1];
      uVar9 = *puVar7;
      uVar4 = *param_2;
      puVar7 = puVar7 + 2;
      puVar8 = param_2 + 1;
      uVar9 = uVar9 << iVar5;
      goto LAB_004316f0;
    }
    if (uVar4 == 0) {
      uVar11 = *puVar7;
      uVar6 = puVar7[1];
      uVar10 = *param_2;
      puVar7 = puVar7 + 1;
      puVar8 = param_2;
      goto LAB_00431708;
    }
    uVar10 = *param_2;
    uVar6 = *puVar7;
    uVar9 = puVar7[1];
    if (uVar4 == 3) {
      puVar8 = param_2 + -1;
      uVar13 = uVar13 + 1;
      uVar4 = uVar10;
      uVar11 = uVar9;
      goto LAB_00431724;
    }
    puVar7 = puVar7 + -1;
    puVar8 = param_2 + -2;
    uVar13 = uVar13 + 2;
    uVar11 = uVar6;
    do {
      uVar6 = uVar11 << iVar5 | uVar9 >> (uVar12 & 0x1f);
      uVar11 = puVar7[3];
      uVar4 = puVar8[3];
      bVar3 = uVar10 < uVar6;
      if (uVar6 != uVar10) break;
      uVar13 = uVar13 - 4;
      uVar9 = uVar9 << iVar5;
      if (uVar13 == 0) {
        uVar9 = uVar9 | uVar11 >> (uVar12 & 0x1f);
        if (uVar9 == uVar4) goto LAB_00431784;
        bVar3 = uVar4 < uVar9;
        break;
      }
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
LAB_004316f0:
      uVar9 = uVar9 | uVar11 >> (uVar12 & 0x1f);
      uVar6 = *puVar7;
      uVar10 = *puVar8;
      bVar3 = uVar4 < uVar9;
      if (uVar9 != uVar4) break;
LAB_00431708:
      uVar9 = uVar11 << iVar5 | uVar6 >> (uVar12 & 0x1f);
      bVar3 = uVar10 < uVar9;
      uVar4 = puVar8[1];
      uVar11 = puVar7[1];
      if (uVar9 != uVar10) break;
LAB_00431724:
      uVar6 = uVar6 << iVar5 | uVar11 >> (uVar12 & 0x1f);
      uVar9 = puVar7[2];
      uVar10 = puVar8[2];
      bVar3 = uVar4 < uVar6;
    } while (uVar6 == uVar4);
  }
LAB_00431790:
  iVar5 = -1;
  if (bVar3) {
    iVar5 = 1;
  }
  goto LAB_0043179c;
LAB_00431784:
  iVar5 = 0;
LAB_0043179c:
  if (iVar5 != 0) {
    return iVar5;
  }
  param_2 = (uint *)((int)param_2 + (param_3 & 0xfffffffc));
  param_1 = (uint *)((int)param_1 + (param_3 & 0xfffffffc));
  param_3 = param_3 & 3;
LAB_004317dc:
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    bVar2 = *(byte *)param_1;
    param_1 = (uint *)((int)param_1 + 1);
    if ((uint)bVar2 - (uint)*(byte *)param_2 != 0) break;
    param_2 = (uint *)((int)param_2 + 1);
    param_3 = param_3 - 1;
  }
  return (uint)bVar2 - (uint)*(byte *)param_2;
}

// ---- FUN_004317f0 @ 004317f0 ----

char * FUN_004317f0(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = param_1 + (param_2 - param_4);
  pcVar2 = param_1;
  if ((param_4 != 0) && (pcVar2 = (char *)0x0, param_4 <= param_2)) {
    while( true ) {
      if (pcVar3 < param_1) break;
      if ((*param_1 == *param_3) &&
         (iVar1 = (*(code *)PTR_FUN_0049531c)(param_1 + 1,param_3 + 1,param_4 - 1), iVar1 == 0)) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ---- FUN_004318b0 @ 004318b0 ----

int FUN_004318b0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  
  if ((uint)(param_1 - param_2) < param_3) {
    puVar6 = (uint *)(param_2 + param_3);
    puVar12 = (uint *)(param_1 + param_3);
    if (0xf < param_3) {
      uVar2 = (uint)puVar12 & 3;
      param_3 = param_3 - uVar2;
      while (bVar1 = uVar2 != 0, uVar2 = uVar2 - 1, bVar1) {
        puVar6 = (uint *)((int)puVar6 + -1);
        puVar12 = (uint *)((int)puVar12 + -1);
        *(undefined1 *)puVar12 = *(undefined1 *)puVar6;
      }
      uVar2 = (uint)puVar6 & 3;
      uVar7 = param_3 >> 2;
      if (uVar2 == 0) {
        if ((uVar7 & 7) < 8) {
          iVar3 = (*(code *)(&_gp_1 + *(int *)((uVar7 & 7) * 4 + DAT_004952ec + -0x65e0)))();
          return iVar3;
        }
        uVar2 = 0;
        puVar5 = puVar12;
        puVar8 = puVar6;
        while( true ) {
          uVar4 = puVar8[7];
          puVar5[7] = uVar2;
          uVar10 = puVar8[6];
          puVar5[6] = uVar4;
          uVar2 = puVar8[5];
          puVar5[5] = uVar10;
          uVar4 = puVar8[4];
          puVar5[4] = uVar2;
          uVar2 = puVar8[3];
          puVar5[3] = uVar4;
          uVar10 = puVar8[2];
          puVar5[2] = uVar2;
          uVar4 = puVar8[1];
          puVar5[1] = uVar10;
          uVar7 = uVar7 - 8;
          uVar2 = *puVar8;
          *puVar5 = uVar4;
          if (uVar7 == 0) break;
          puVar8 = puVar8 + -8;
          puVar5 = puVar5 + -8;
        }
        puVar5[-1] = uVar2;
      }
      else {
        iVar3 = uVar2 * 8;
        puVar8 = (uint *)((uint)puVar6 & 0xfffffffc);
        uVar4 = uVar7 & 3;
        uVar2 = uVar2 * -8 + 0x20;
        puVar5 = puVar8 + 1;
        if (uVar4 == 1) {
          puVar5 = puVar8 + -5;
          uVar4 = *puVar8;
          uVar10 = puVar8[-1];
          uVar7 = uVar7 - 1;
          puVar8 = puVar12 + -4;
        }
        else {
          if (uVar4 == 0) {
            puVar5 = puVar8 + -4;
            uVar10 = *puVar8;
            uVar9 = puVar8[-1];
            puVar8 = puVar12 + -3;
            goto LAB_00431b34;
          }
          if (uVar4 == 2) {
            puVar5 = puVar8 + -2;
            uVar11 = *puVar8;
            uVar4 = puVar8[-1];
            uVar7 = uVar7 + 2;
            puVar8 = puVar12 + -1;
            goto LAB_00431b5c;
          }
          if (uVar4 == 3) {
            puVar5 = puVar8 + -3;
            uVar9 = *puVar8;
            uVar11 = puVar8[-1];
            uVar7 = uVar7 + 1;
            puVar8 = puVar12 + -2;
            goto LAB_00431b48;
          }
          uVar10 = 0;
          uVar4 = 0;
          puVar8 = puVar12;
        }
        while( true ) {
          uVar9 = puVar5[3];
          puVar8[3] = uVar10 << iVar3 | uVar4 >> (uVar2 & 0x1f);
LAB_00431b34:
          uVar11 = puVar5[2];
          puVar8[2] = uVar9 << iVar3 | uVar10 >> (uVar2 & 0x1f);
LAB_00431b48:
          uVar4 = puVar5[1];
          puVar8[1] = uVar11 << iVar3 | uVar9 >> (uVar2 & 0x1f);
LAB_00431b5c:
          uVar7 = uVar7 - 4;
          uVar10 = *puVar5;
          *puVar8 = uVar4 << iVar3 | uVar11 >> (uVar2 & 0x1f);
          if (uVar7 == 0) break;
          puVar5 = puVar5 + -4;
          puVar8 = puVar8 + -4;
        }
        puVar8[-1] = uVar10 << iVar3 | uVar4 >> (uVar2 & 0x1f);
      }
      puVar12 = (uint *)((int)puVar12 - (param_3 & 0xfffffffc));
      puVar6 = (uint *)((int)puVar6 - (param_3 & 0xfffffffc));
      param_3 = param_3 & 3;
    }
    for (; puVar6 = (uint *)((int)puVar6 + -1), param_3 != 0; param_3 = param_3 - 1) {
      puVar12 = (uint *)((int)puVar12 + -1);
      *(undefined1 *)puVar12 = *(undefined1 *)puVar6;
    }
  }
  else {
    (*(code *)PTR_FUN_00495914)();
  }
  return param_1;
}

// ---- FUN_00431be0 @ 00431be0 ----

char * FUN_00431be0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = pcVar3 + -1;
  do {
    cVar1 = *param_2;
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 + 1;
    *pcVar3 = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}

// ---- FUN_00431c20 @ 00431c20 ----

uint * FUN_00431c20(uint *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  param_2 = param_2 & 0xff;
  while (((uint)param_1 & 3) != 0) {
    bVar1 = *(byte *)param_1;
    if (bVar1 == param_2) {
      return param_1;
    }
    param_1 = (uint *)((int)param_1 + 1);
    if (bVar1 == 0) {
      return (uint *)0x0;
    }
  }
  uVar2 = param_2 | param_2 << 8;
LAB_00431c6c:
  do {
    puVar5 = param_1;
    uVar4 = *puVar5;
    uVar3 = uVar4 ^ (uVar2 | uVar2 << 0x10);
    param_1 = puVar5 + 1;
    if (((uVar4 + 0x7efefeff ^ ~uVar4) & 0x81010100) == 0) {
      if (((uVar3 + 0x7efefeff ^ ~uVar3) & 0x81010100) == 0) goto LAB_00431c6c;
    }
    if (*(byte *)puVar5 == param_2) {
      return puVar5;
    }
    if (*(byte *)puVar5 == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar5 + 1) == param_2) {
      return (uint *)((int)puVar5 + 1);
    }
    if (*(byte *)((int)puVar5 + 1) == 0) {
      return (uint *)0x0;
    }
    if (*(byte *)((int)puVar5 + 2) == param_2) {
      return (uint *)((int)puVar5 + 2);
    }
    if (*(byte *)((int)puVar5 + 2) == 0) {
      return (uint *)0x0;
    }
    if ((byte)*puVar5 == param_2) {
      return (uint *)((int)puVar5 + 3);
    }
    if ((byte)*puVar5 == 0) {
      return (uint *)0x0;
    }
  } while( true );
}

// ---- FUN_00431d20 @ 00431d20 ----

int FUN_00431d20(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  
  do {
    uVar2 = (uint)*param_1;
    uVar1 = (uint)*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    if (uVar2 == 0) {
      return -uVar1;
    }
  } while (uVar2 == uVar1);
  return uVar2 - uVar1;
}

// ---- FUN_00431d50 @ 00431d50 ----

int FUN_00431d50(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = param_1 - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    param_2[iVar2 + -1] = cVar1;
  } while (cVar1 != '\0');
  return param_1;
}

// ---- FUN_00431d80 @ 00431d80 ----

char * FUN_00431d80(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  while (piVar1 = piVar2, ((uint)piVar1 & 3) != 0) {
    piVar2 = (int *)((int)piVar1 + 1);
    if (*(char *)piVar1 == '\0') {
      return (char *)((int)piVar1 - (int)param_1);
    }
  }
  while( true ) {
    do {
      piVar2 = piVar1;
      piVar1 = piVar2 + 1;
    } while ((*piVar2 + 0xfefefeffU & 0x80808080) == 0);
    if (*(char *)piVar2 == '\0') {
      return (char *)((int)piVar2 - (int)param_1);
    }
    if (*(char *)((int)piVar2 + 1) == '\0') {
      return (char *)((int)piVar2 + (1 - (int)param_1));
    }
    if (*(char *)((int)piVar2 + 2) == '\0') break;
    if ((char)*piVar2 == '\0') {
      return (char *)((int)piVar2 + (3 - (int)param_1));
    }
  }
  return (char *)((int)piVar2 + (2 - (int)param_1));
}

// ---- FUN_00431e40 @ 00431e40 ----

int FUN_00431e40(byte *param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 >> 2;
  if (param_3 < 4) {
    uVar3 = 0;
    uVar2 = 0;
  }
  else {
    do {
      uVar2 = (uint)*param_1;
      uVar3 = (uint)*param_2;
      uVar4 = uVar4 - 1;
      if ((uVar2 == 0) || (uVar2 != uVar3)) {
LAB_00431ea0:
        return uVar2 - uVar3;
      }
      uVar2 = (uint)param_1[1];
      uVar3 = (uint)param_2[1];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_00431ea0;
      uVar2 = (uint)param_1[2];
      uVar3 = (uint)param_2[2];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_00431ea0;
      uVar3 = (uint)param_1[3];
      uVar2 = (uint)param_2[3];
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      if ((uVar3 == 0) || (uVar3 != uVar2)) goto LAB_00431ef0;
    } while (uVar4 != 0);
    param_3 = param_3 & 3;
  }
  do {
    bVar1 = param_3 == 0;
    param_3 = param_3 - 1;
    if (bVar1) {
      return uVar3 - uVar2;
    }
    uVar3 = (uint)*param_1;
    uVar2 = (uint)*param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while ((uVar3 != 0) && (uVar3 == uVar2));
LAB_00431ef0:
  return uVar3 - uVar2;
}

// ---- FUN_00431f10 @ 00431f10 ----

int FUN_00431f10(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar2 = (char *)(param_1 + -1);
  if (3 < param_3) {
    uVar4 = param_3 >> 2;
    pcVar3 = pcVar2;
    do {
      cVar1 = *param_2;
      pcVar2 = pcVar3 + 1;
      uVar4 = uVar4 - 1;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') {
LAB_00431f74:
        param_3 = param_3 - ((int)pcVar2 - param_1);
        goto LAB_00431fbc;
      }
      cVar1 = param_2[1];
      pcVar2 = pcVar3 + 2;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00431f74;
      cVar1 = param_2[2];
      pcVar2 = pcVar3 + 3;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00431f74;
      cVar1 = param_2[3];
      pcVar2 = pcVar3 + 4;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_00431f74;
      param_2 = param_2 + 4;
      pcVar3 = pcVar2;
    } while (uVar4 != 0);
  }
  param_3 = param_3 & 3;
  if (param_3 != 0) {
    do {
      pcVar3 = pcVar2;
      cVar1 = *param_2;
      pcVar2 = pcVar3 + 1;
      param_3 = param_3 - 1;
      *pcVar2 = cVar1;
      param_2 = param_2 + 1;
      if (param_3 == 0) {
        return param_1;
      }
    } while (cVar1 != '\0');
    pcVar2 = pcVar3 + 2;
    do {
      *pcVar2 = '\0';
LAB_00431fbc:
      param_3 = param_3 - 1;
      pcVar2 = pcVar2 + 1;
    } while (param_3 != 0);
  }
  return param_1;
}

// ---- FUN_00431fd0 @ 00431fd0 ----

int FUN_00431fd0(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = (int *)((int)param_1 + param_2);
  piVar4 = param_1;
  if (piVar2 < param_1) {
    piVar2 = (int *)0xffffffff;
  }
  while (piVar3 = piVar4, piVar4 = piVar3, ((uint)piVar3 & 3) != 0) {
    piVar4 = (int *)((int)piVar3 + 1);
    if (*(char *)piVar3 == '\0') {
      if (piVar3 < piVar2) {
        piVar2 = piVar3;
      }
      return (int)piVar2 - (int)param_1;
    }
  }
  while (piVar1 = piVar3, piVar5 = piVar4, piVar1 < piVar2) {
    piVar3 = piVar1 + 1;
    piVar4 = piVar2;
    if (((*piVar1 + 0xfefefeffU & 0x80808080) != 0) &&
       ((((piVar5 = piVar1, *(char *)piVar1 == '\0' ||
          (piVar5 = (int *)((int)piVar1 + 1), *(char *)((int)piVar1 + 1) == '\0')) ||
         (piVar5 = (int *)((int)piVar1 + 2), *(char *)((int)piVar1 + 2) == '\0')) ||
        (piVar5 = (int *)((int)piVar1 + 3), (char)*piVar1 == '\0')))) break;
  }
  if (piVar5 < piVar2) {
    piVar2 = piVar5;
  }
  return (int)piVar2 - (int)param_1;
}

// ---- FUN_004320d0 @ 004320d0 ----

int FUN_004320d0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != '\0') {
    iVar1 = 0;
    while( true ) {
      iVar2 = (*(code *)PTR_FUN_00495320)(param_1,param_2);
      if (iVar2 == 0) break;
      param_1 = iVar2 + 1;
      iVar1 = iVar2;
    }
    return iVar1;
  }
  iVar1 = (*(code *)PTR_FUN_00495320)(param_1,0);
  return iVar1;
}

// ---- FUN_00432160 @ 00432160 ----

char * FUN_00432160(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    param_1 = param_1 + -1;
    do {
      pcVar5 = param_1;
      param_1 = pcVar5 + 1;
      if (*param_1 == '\0') {
        return (char *)0x0;
      }
    } while (*param_1 != cVar2);
    if (param_2[1] != '\0') {
      cVar4 = pcVar5[2];
      pcVar5 = pcVar5 + 2;
      do {
        pcVar7 = pcVar5 + -1;
        if (cVar4 == param_2[1]) {
          cVar4 = param_2[2];
          pcVar8 = param_2 + 2;
          pcVar6 = pcVar5 + 1;
          cVar3 = pcVar5[1];
          while (cVar3 == cVar4) {
            if (cVar4 == '\0') {
              return pcVar7;
            }
            cVar4 = pcVar8[1];
            pcVar1 = pcVar6 + 1;
            pcVar8 = pcVar8 + 2;
            pcVar6 = pcVar6 + 2;
            if (*pcVar1 != cVar4) break;
            if (cVar4 == '\0') {
              return pcVar7;
            }
            cVar4 = *pcVar8;
            cVar3 = *pcVar6;
          }
          if (cVar4 == '\0') {
            return pcVar7;
          }
          cVar4 = *pcVar5;
        }
        while (pcVar7 = pcVar5, cVar4 != cVar2) {
          pcVar7 = pcVar5 + 1;
          if (cVar4 == '\0') {
            return (char *)0x0;
          }
          if (*pcVar7 == cVar2) break;
          pcVar5 = pcVar5 + 2;
          if (*pcVar7 == '\0') {
            return (char *)0x0;
          }
          cVar4 = *pcVar5;
        }
        pcVar5 = pcVar7 + 1;
        cVar4 = *pcVar5;
      } while( true );
    }
  }
  return param_1;
}

// ---- FUN_00432260 @ 00432260 ----

undefined4 FUN_00432260(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_004958bc)();
  return param_2;
}

// ---- FUN_004322b0 @ 004322b0 ----

int FUN_004322b0(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  undefined1 auStack_1f [7];
  
  for (uVar3 = 0; pbVar4 = (byte *)(uVar3 + DAT_004952ec + -0x65c0), pcVar5 = PTR_s_Success_00495b34
      , uVar3 < 0x7e; uVar3 = uVar3 + 1) {
    if (*pbVar4 == param_1) goto LAB_0043233c;
  }
  uVar3 = 0x7a;
  if (param_1 == 0x46d) {
LAB_0043233c:
    while (uVar3 != 0) {
      if (*pcVar5 == '\0') {
        uVar3 = uVar3 - 1;
      }
      pcVar5 = pcVar5 + 1;
    }
    iVar6 = 0;
    if (*pcVar5 != '\0') goto LAB_00432398;
  }
  iVar6 = (*(code *)PTR_FUN_00495cc4)(auStack_1f,pbVar4,(int)param_1 >> 0x1f,param_1,0xfffffff6,0);
  pcVar5 = (char *)(iVar6 + -0xe);
  (*(code *)PTR_FUN_00495914)(pcVar5,DAT_004952ec + -0x6540,0xe);
  iVar6 = 0x16;
LAB_00432398:
  if (param_2 == 0) {
    param_3 = 0;
  }
  iVar1 = (*(code *)PTR_FUN_00495470)(pcVar5);
  uVar3 = iVar1 + 1U;
  if (param_3 < iVar1 + 1U) {
    iVar6 = 0x22;
    uVar3 = param_3;
  }
  if (uVar3 != 0) {
    (*(code *)PTR_FUN_00495914)(param_2,pcVar5,uVar3);
    *(undefined1 *)(param_2 + uVar3 + -1) = 0;
  }
  if (iVar6 != 0) {
    piVar2 = (int *)(*(code *)PTR_FUN_004955d4)();
    *piVar2 = iVar6;
  }
  return iVar6;
}

// ---- FUN_00432440 @ 00432440 ----

void FUN_00432440(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00495324)(param_2,param_1);
  return;
}

// ---- FUN_00432460 @ 00432460 ----

byte * FUN_00432460(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_2;
  pbVar3 = param_1;
  do {
    while( true ) {
      if (*pbVar2 == 0) {
        return pbVar3;
      }
      bVar1 = *param_1;
      if ((*pbVar2 != bVar1) &&
         (*(short *)((uint)*pbVar2 * 2 + *(int *)PTR_PTR_00495a44) !=
          *(short *)((uint)*param_1 * 2 + *(int *)PTR_PTR_00495a44))) break;
      param_1 = param_1 + 1;
      pbVar2 = pbVar2 + 1;
    }
    param_1 = pbVar3 + 1;
    pbVar2 = param_2;
    pbVar3 = param_1;
  } while (bVar1 != 0);
  return (byte *)0x0;
}

// ---- FUN_00432500 @ 00432500 ----

int FUN_00432500(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = DAT_00495300;
  (*(code *)PTR_FUN_004958bc)(param_1,DAT_00495300 + 0x2b80,0x32);
  return iVar1 + 0x2b80;
}

// ---- FUN_00432550 @ 00432550 ----

void FUN_00432550(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00495508)(param_1,param_2,DAT_00495300 + 0x2bc0);
  return;
}

// ---- FUN_00432570 @ 00432570 ----

bool FUN_00432570(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_40 [56];
  
  iVar1 = (*(code *)PTR_FUN_00495b14)(param_1,auStack_40);
  return iVar1 == 0;
}

// ---- FUN_004325b0 @ 004325b0 ----

int FUN_004325b0(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28;
  undefined1 auStack_27 [23];
  
  iVar2 = (*(code *)PTR_FUN_00495328)(param_1,0x540d,&local_38);
  puVar1 = PTR_FUN_00495aa4;
  if (iVar2 == 0) {
    param_2[1] = local_34;
    param_2[2] = local_30;
    param_2[3] = local_2c;
    *(undefined1 *)(param_2 + 4) = local_28;
    *param_2 = local_38;
    uVar3 = (*(code *)puVar1)((int)param_2 + 0x11,auStack_27,0x17);
    (*(code *)PTR_FUN_00495b68)(uVar3,0,9);
  }
  return iVar2;
}

// ---- FUN_00432660 @ 00432660 ----

undefined4 FUN_00432660(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_58 [24];
  int local_38;
  undefined1 auStack_34 [20];
  
  iVar4 = 0x400;
  uVar2 = 0x40e;
  puVar5 = auStack_58;
  while( true ) {
    iVar1 = (uVar2 >> 3) * -8;
    *(int *)(puVar5 + iVar1 + 0x10) = iVar4;
    *(int **)(puVar5 + iVar1 + 0x14) = &local_38;
    iVar3 = (*(code *)PTR_FUN_004958e8)(param_1,param_2 + 3,auStack_34,puVar5 + iVar1 + 0x18);
    iVar4 = iVar4 * 2;
    if ((iVar3 == 0) && (local_38 != 0)) break;
    uVar2 = iVar4 + 0xe;
    puVar5 = puVar5 + iVar1;
    if (iVar3 != 0x22) {
      return 0x108;
    }
  }
  *param_4 = 0;
  param_4[1] = (int)*param_2;
  if ((param_2[2] & 2U) == 0) {
    iVar4 = (int)param_2[1];
  }
  else {
    iVar4 = *(int *)(param_3 + 0xc);
  }
  param_4[2] = iVar4;
  param_4[3] = *(undefined4 *)(local_38 + 8);
  return 0;
}

// ---- FUN_0043278c @ 0043278c ----

uint FUN_0043278c(int param_1,undefined4 *param_2,uint *param_3,int *param_4)

{
  char cVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 **ppuVar15;
  undefined4 **ppuVar16;
  int iVar17;
  char *pcVar18;
  int **ppiVar19;
  int *piVar20;
  undefined1 *puVar21;
  undefined1 *puVar24;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined1 local_d8 [24];
  undefined1 auStack_c0 [8];
  undefined4 local_b8;
  int local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined4 *local_98;
  int *local_94;
  int *local_90;
  int *local_8c;
  undefined4 auStack_88 [4];
  undefined1 auStack_78 [20];
  undefined1 auStack_64 [52];
  int local_30;
  uint local_2c;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *puVar25;
  undefined1 *puVar26;
  
  local_98 = auStack_88;
  local_94 = (int *)0x0;
  if ((param_3[1] == 0) || (param_3[1] == 10)) {
    local_2c = *param_3 >> 3 & 1;
  }
  else {
    local_2c = 0;
  }
  (*(code *)PTR_FUN_00495b68)(auStack_88,0,0x10);
  uVar12 = param_3[3];
  if ((uVar12 == 0) && (param_3[2] == 0)) {
    pcVar14 = (char *)(DAT_004952ec + -0x59b0);
  }
  else {
    pcVar18 = (char *)(DAT_004952ec + -0x59a9);
    do {
      while( true ) {
        pcVar14 = pcVar18;
        if (pcVar14[3] == '\0') goto LAB_004328cc;
        if ((param_3[2] == 0) || (param_3[2] == (int)*pcVar14)) break;
        pcVar18 = pcVar14 + 7;
      }
    } while ((uVar12 != 0) &&
            (((pcVar14[2] & 2U) == 0 && (pcVar18 = pcVar14 + 7, uVar12 != (int)pcVar14[1]))));
    if (pcVar14[3] == '\0') {
LAB_004328cc:
      if (param_3[2] == 0) {
        return 0x108;
      }
      return 0x107;
    }
  }
  if (param_2 == (undefined4 *)0x0) {
    if ((param_3[2] == 0) && (uVar12 == 0)) {
      ppuVar15 = &local_98;
      puVar27 = auStack_c0;
      while (pcVar14[10] != '\0') {
        cVar1 = pcVar14[8];
        ppuVar16 = (undefined4 **)(puVar27 + 8);
        *(int *)(puVar27 + 0xc) = (int)pcVar14[7];
        *(int *)(puVar27 + 0x10) = (int)cVar1;
        *ppuVar16 = (undefined4 *)0x0;
        *(undefined4 *)(puVar27 + 0x14) = 0;
        *ppuVar15 = ppuVar16;
        ppuVar15 = ppuVar16;
        puVar27 = puVar27 + -0x18;
        pcVar14 = pcVar14 + 7;
      }
    }
    else {
      puVar27 = local_d8;
      local_98 = &local_b8;
      local_b4 = (int)*pcVar14;
      local_b8 = 0;
      if ((pcVar14[2] & 2U) == 0) {
        local_b0 = (uint)pcVar14[1];
      }
      else {
        local_b0 = param_3[3];
      }
      local_ac = 0;
    }
  }
  else {
    if ((pcVar14[2] & 1U) != 0) {
      return 0x108;
    }
    if ((int)param_2[1] < 0) {
      pcVar18 = pcVar14 + 7;
      if (pcVar14[3] == '\0') {
        ppuVar15 = &local_98;
        puVar27 = auStack_c0;
        while (pcVar18[3] != '\0') {
          ppuVar16 = ppuVar15;
          puVar28 = puVar27;
          if (((pcVar18[2] & 1U) == 0) && ((param_3[2] == 0 || (param_3[2] == (int)*pcVar18)))) {
            if ((param_3[3] != 0) && (((pcVar18[2] & 2U) == 0 && (param_3[3] != (int)pcVar18[1]))))
            goto LAB_00432a14;
            puVar28 = puVar27 + -0x18;
            ppuVar16 = (undefined4 **)(puVar27 + 8);
            uVar12 = (*(code *)(DAT_00495318 + 0x2660))(*param_2,pcVar18,param_3,ppuVar16);
            if (uVar12 == 0) {
              *ppuVar15 = ppuVar16;
              goto LAB_00432a14;
            }
            pcVar18 = pcVar18 + 7;
            puVar27 = puVar27 + -0x18;
            if ((uVar12 & 0x100) == 0) {
              return uVar12;
            }
          }
          else {
LAB_00432a14:
            pcVar18 = pcVar18 + 7;
            ppuVar15 = ppuVar16;
            puVar27 = puVar28;
          }
        }
        if (local_98 == auStack_88) {
          return 0x108;
        }
      }
      else {
        puVar27 = local_d8;
        local_98 = &local_b8;
        uVar12 = (*(code *)(DAT_00495318 + 0x2660))(*param_2,pcVar14,param_3,local_98);
        if (uVar12 != 0) {
          return uVar12;
        }
      }
    }
    else {
      puVar27 = local_d8;
      local_98 = &local_b8;
      local_b4 = (int)*pcVar14;
      local_b8 = 0;
      if ((pcVar14[2] & 2U) == 0) {
        local_b0 = (uint)pcVar14[1];
      }
      else {
        local_b0 = param_3[3];
      }
      local_ac = param_2[1];
    }
  }
  if (param_1 == 0) {
    puVar28 = puVar27 + -0x28;
    piVar8 = (int *)(puVar27 + -8);
    local_94 = piVar8;
    (*(code *)PTR_FUN_00495b68)(piVar8,0,0x1c);
    if (param_3[1] == 0) {
      puVar28 = puVar27 + -0x50;
      *local_94 = (int)(puVar27 + -0x30);
      (*(code *)PTR_FUN_00495b68)(*local_94,0,0x1c);
    }
    uVar12 = param_3[1];
    if ((uVar12 == 0) || (uVar12 == 10)) {
      local_94[1] = 10;
      if ((*param_3 & 1) == 0) {
        (*(code *)PTR_FUN_00495914)(local_94 + 2,PTR_DAT_0049574c,0x10);
      }
      piVar8 = (int *)*local_94;
      uVar12 = param_3[1];
    }
    if (((uVar12 == 0) || (uVar12 == 2)) && (piVar8[1] = 2, (*param_3 & 1) == 0)) {
      piVar8[2] = 0x7f000001;
    }
    goto LAB_004331b0;
  }
  local_94 = (int *)(puVar27 + -8);
  *(undefined4 *)(puVar27 + 0x10) = 0;
  *(undefined4 *)(puVar27 + -4) = 0;
  *local_94 = 0;
  iVar3 = (*(code *)PTR_FUN_00495740)(2,param_1,local_94 + 2);
  if (0 < iVar3) {
    if (((param_3[1] != 0) && (param_3[1] != 2)) && (local_2c == 0)) {
      return 6;
    }
    local_94[1] = 2;
  }
  puVar28 = puVar27 + -0x28;
  if (local_94[1] == 0) {
    iVar4 = (*(code *)PTR_FUN_00495470)(param_1);
    iVar3 = -(iVar4 + 0xfU & 0xfffffff8);
    uVar5 = (*(code *)PTR_FUN_00495914)(puVar27 + iVar3 + -8,param_1,iVar4 + 1);
    puVar6 = (undefined1 *)(*(code *)PTR_FUN_00495320)(uVar5,0x25);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
    iVar4 = (*(code *)PTR_FUN_00495740)(10,uVar5,local_94 + 2);
    puVar28 = puVar27 + iVar3 + -0x28;
    if (0 < iVar4) {
      if ((param_3[1] != 0) && (param_3[1] != 10)) {
        return 6;
      }
      local_94[1] = 10;
      piVar8 = local_94;
      puVar28 = puVar27 + iVar3 + -0x28;
      if (puVar6 != (undefined1 *)0x0) {
        if (((local_94[2] & 0xffc00000U) == 0xfe800000) ||
           ((*(char *)(local_94 + 2) == -1 && ((*(byte *)((int)local_94 + 9) & 0xf) == 2)))) {
          iVar4 = (*(code *)PTR_FUN_00495aac)(puVar6 + 1);
          piVar8[6] = iVar4;
          puVar28 = puVar27 + iVar3 + -0x28;
          if (local_94[6] != 0) goto LAB_00432d40;
        }
        piVar8 = local_94;
        iVar4 = (*(code *)PTR_FUN_00495910)(puVar6 + 1,&local_8c,10);
        piVar8[6] = iVar4;
        puVar28 = puVar27 + iVar3 + -0x28;
        if (*(char *)local_8c != '\0') {
          return 0x102;
        }
      }
    }
  }
LAB_00432d40:
  if ((local_94[1] == 0) && ((*param_3 & 4) == 0)) {
    if ((param_3[1] == 0) || (ppiVar19 = &local_94, param_3[1] == 10)) {
      iVar3 = 0x200;
      puVar27 = puVar28;
      do {
        iVar3 = iVar3 * 2;
        iVar4 = -(iVar3 + 8);
        puVar21 = puVar27 + iVar4;
        puVar28 = puVar27 + iVar4;
        puVar22 = puVar27 + iVar4;
        puVar23 = puVar27 + iVar4;
        *(int ***)(puVar27 + iVar4 + 0x14) = &local_8c;
        *(int ***)(puVar27 + iVar4 + 0x18) = &local_90;
        *(int *)(puVar27 + iVar4 + 0x10) = iVar3;
        iVar7 = (*(code *)PTR_FUN_004954ec)(param_1,10,auStack_78,puVar27 + iVar4 + 0x20);
        if (iVar7 != 0x22) break;
        puVar27 = puVar27 + iVar4;
      } while (local_90 == (int *)0xffffffff);
      if (iVar7 == 0) {
        ppiVar19 = &local_94;
        if (local_8c != (int *)0x0) {
          iVar3 = 0;
          puVar28 = puVar21;
          while( true ) {
            puVar2 = PTR_FUN_00495914;
            iVar4 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            if (*(int *)(local_8c[4] + iVar4) == 0) break;
            piVar8 = *ppiVar19;
            puVar27 = puVar28;
            if (piVar8 == (int *)0x0) {
              puVar27 = puVar28 + -0x28;
              *ppiVar19 = (int *)(puVar28 + -8);
              *(undefined4 *)(puVar28 + 0x10) = 0;
              piVar8 = *ppiVar19;
            }
            *piVar8 = 0;
            (*ppiVar19)[1] = 10;
            (*(code *)puVar2)(*ppiVar19 + 2,*(undefined4 *)(local_8c[4] + iVar4),0x10);
            ppiVar19 = (int **)*ppiVar19;
            puVar28 = puVar27;
          }
        }
        uVar12 = 0;
      }
      else {
        piVar8 = local_90;
        if (local_90 == (int *)0xffffffff) goto LAB_004334d4;
        ppiVar19 = &local_94;
        if (local_90 == (int *)0x2) {
          uVar12 = 0xfffffffd;
          puVar28 = puVar22;
        }
        else {
          uVar12 = (uint)(local_90 == (int *)0x4);
          puVar28 = puVar23;
        }
      }
    }
    else {
      uVar12 = 0;
    }
    puVar27 = puVar28;
    if (param_3[1] == 2) {
LAB_00432f18:
      iVar3 = 0x200;
LAB_00432f3c:
      do {
        iVar3 = iVar3 * 2;
        iVar4 = -(iVar3 + 8);
        puVar28 = puVar27 + iVar4;
        puVar24 = puVar27 + iVar4;
        puVar25 = puVar27 + iVar4;
        puVar26 = puVar27 + iVar4;
        *(int ***)(puVar27 + iVar4 + 0x14) = &local_8c;
        *(int ***)(puVar27 + iVar4 + 0x18) = &local_90;
        *(int *)(puVar27 + iVar4 + 0x10) = iVar3;
        iVar7 = (*(code *)PTR_FUN_004954ec)(param_1,2,auStack_78,puVar27 + iVar4 + 0x20);
        if (iVar7 != 0x22) break;
        puVar27 = puVar27 + iVar4;
      } while (local_90 == (int *)0xffffffff);
      if (iVar7 != 0) {
        piVar8 = local_90;
        if (local_90 == (int *)0xffffffff) {
LAB_004334d4:
          puVar10 = (undefined4 *)(*(code *)PTR_FUN_00495918)();
          *puVar10 = piVar8;
          return 0xb;
        }
        if (local_90 != (int *)0x2) {
          uVar11 = (uint)(local_90 == (int *)0x4);
          puVar28 = puVar25;
          goto LAB_00433074;
        }
        uVar11 = 0xfffffffd;
        puVar28 = puVar26;
        goto LAB_0043307c;
      }
      iVar3 = 0;
      if (local_8c != (int *)0x0) {
        iVar4 = 0;
        puVar28 = puVar24;
        while (puVar2 = PTR_FUN_00495914, iVar3 = iVar3 + 1, *(int *)(local_8c[4] + iVar4) != 0) {
          piVar8 = *ppiVar19;
          puVar27 = puVar28;
          if (piVar8 == (int *)0x0) {
            puVar27 = puVar28 + -0x28;
            *ppiVar19 = (int *)(puVar28 + -8);
            *(undefined4 *)(puVar28 + 0x10) = 0;
            piVar8 = *ppiVar19;
          }
          *piVar8 = 0;
          (*ppiVar19)[1] = 2;
          (*(code *)puVar2)(*ppiVar19 + 2,*(undefined4 *)(local_8c[4] + iVar4),4);
          ppiVar19 = (int **)*ppiVar19;
          puVar28 = puVar27;
          iVar4 = iVar3 * 4;
        }
      }
    }
    else {
      uVar11 = uVar12;
      if (local_2c != 0) {
        if (uVar12 != 0) goto LAB_00432f18;
        iVar3 = 0x200;
        if ((*param_3 & 0x10) == 0) goto LAB_00433074;
        goto LAB_00432f3c;
      }
      if (param_3[1] == 0) goto LAB_00432f18;
LAB_00433074:
      if (uVar11 != 0) {
LAB_0043307c:
        if (uVar12 != 0) {
          if ((uVar11 == 0xfffffffd) && (uVar12 == 0xfffffffd)) {
            return 3;
          }
          return 0x103;
        }
      }
    }
  }
  if (local_94[1] == 0) {
    return 0x102;
  }
LAB_004331b0:
  iVar3 = 0;
  piVar20 = local_94;
  if (param_4 != (int *)0x0) {
    for (; piVar20 != (int *)0x0; piVar20 = (int *)*piVar20) {
      iVar4 = 0x200;
      if ((*param_3 & 2) == 0) {
        local_30 = 0;
      }
      else {
        local_90 = (int *)0x0;
        puVar27 = puVar28;
        do {
          iVar4 = iVar4 * 2;
          iVar7 = piVar20[1];
          iVar3 = -(iVar4 + 8);
          puVar28 = puVar27 + iVar3;
          uVar5 = 4;
          if (iVar7 == 10) {
            uVar5 = 0x10;
          }
          *(int ***)(puVar27 + iVar3 + 0x18) = &local_90;
          *(undefined1 **)(puVar27 + iVar3 + 0x10) = puVar27 + iVar3 + 0x20;
          *(int ***)(puVar27 + iVar3 + 0x1c) = &local_8c;
          *(int *)(puVar27 + iVar3 + 0x14) = iVar4;
          iVar7 = (*(code *)PTR_FUN_00495ad0)(piVar20 + 2,uVar5,iVar7,auStack_78);
          piVar8 = (int *)(*(code *)PTR_FUN_004955d4)();
        } while ((iVar7 == *piVar8) && (puVar27 = puVar27 + iVar3, local_8c == (int *)0xffffffff));
        if ((iVar7 != 0) && (piVar8 = local_8c, local_8c == (int *)0xffffffff)) goto LAB_004334d4;
        if (local_90 == (int *)0x0) {
          iVar3 = (*(code *)PTR_FUN_004958a4)(piVar20[1],piVar20 + 2,auStack_64,0x2e);
        }
        else {
          iVar3 = *local_90;
        }
        if (iVar3 == 0) {
          return 0x102;
        }
        local_30 = (*(code *)PTR_FUN_00495470)(iVar3);
        local_30 = local_30 + 1;
      }
      iVar4 = 0x1c;
      puVar10 = local_98;
      if ((piVar20[1] == 10) || (local_2c != 0)) {
        iVar7 = 10;
      }
      else {
        iVar4 = 0x10;
        iVar7 = 2;
      }
      for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)*puVar10) {
        puVar9 = (uint *)(*(code *)PTR_FUN_00495bc8)(local_30 + iVar4 + 0x20);
        *param_4 = (int)puVar9;
        if (puVar9 == (uint *)0x0) {
          return 10;
        }
        *puVar9 = *param_3;
        *(int *)(*param_4 + 4) = iVar7;
        *(undefined4 *)(*param_4 + 8) = puVar10[1];
        *(undefined4 *)(*param_4 + 0xc) = puVar10[2];
        *(int *)(*param_4 + 0x10) = iVar4;
        *(int *)(*param_4 + 0x14) = *param_4 + 0x20;
        **(undefined2 **)(*param_4 + 0x14) = (short)iVar7;
        puVar2 = PTR_FUN_00495914;
        if (iVar7 == 10) {
          iVar17 = *(int *)(*param_4 + 0x14);
          *(undefined4 *)(iVar17 + 4) = 0;
          if (piVar20[1] == 10) {
            iVar13 = iVar17 + 8;
            uVar5 = 0x10;
          }
          else {
            *(undefined4 *)(iVar17 + 0x10) = 0xffff;
            *(undefined4 *)(iVar17 + 8) = 0;
            *(undefined4 *)(iVar17 + 0xc) = 0;
            iVar13 = iVar17 + 0x14;
            uVar5 = 4;
          }
          (*(code *)puVar2)(iVar13,piVar20 + 2,uVar5);
          *(short *)(iVar17 + 2) = (short)puVar10[3];
          *(int *)(iVar17 + 0x18) = piVar20[6];
        }
        else {
          iVar17 = *(int *)(*param_4 + 0x14);
          (*(code *)PTR_FUN_00495914)(iVar17 + 4,piVar20 + 2,4);
          puVar2 = PTR_FUN_00495b68;
          *(short *)(iVar17 + 2) = (short)puVar10[3];
          (*(code *)puVar2)(iVar17 + 8,0,8);
        }
        iVar17 = *param_4;
        if (iVar3 == 0) {
          *(undefined4 *)(iVar17 + 0x18) = 0;
        }
        else {
          *(int *)(iVar17 + 0x18) = iVar17 + iVar4 + 0x20;
          (*(code *)PTR_FUN_0049532c)(*(undefined4 *)(*param_4 + 0x18),iVar3);
        }
        *(undefined4 *)(*param_4 + 0x1c) = 0;
        param_4 = (int *)(*param_4 + 0x1c);
      }
    }
  }
  return 0;
}

// ---- FUN_00433538 @ 00433538 ----

void FUN_00433538(int param_1)

{
  int iVar1;
  
  while (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    (*(code *)PTR_FUN_0049545c)(param_1);
    param_1 = iVar1;
  }
  return;
}

// ---- FUN_0043358c @ 0043358c ----

int FUN_0043358c(char *param_1,char *param_2,uint *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  uint local_50 [8];
  char **local_30;
  int local_2c;
  
  local_60 = 0;
  if (((param_1 != (char *)0x0) && (*param_1 == '*')) && (param_1[1] == '\0')) {
    param_1 = (char *)0x0;
  }
  if (((param_2 != (char *)0x0) && (*param_2 == '*')) && (param_2[1] == '\0')) {
    param_2 = (char *)0x0;
  }
  if ((param_1 == (char *)0x0) && (param_2 == (char *)0x0)) {
    return -2;
  }
  if (param_3 == (uint *)0x0) {
    (*(code *)PTR_FUN_00495b68)(local_50,0,0x20);
    param_3 = local_50;
  }
  if ((*param_3 & 0xfffffbc0) != 0) {
    return -1;
  }
  if (((*param_3 & 2) != 0) && (param_1 == (char *)0x0)) {
    return -1;
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    local_30 = (char **)0x0;
  }
  else {
    local_58 = param_2;
    local_54 = (*(code *)PTR_FUN_00495910)(param_2,&local_5c,10);
    if (*local_5c == '\0') {
      if ((param_3[2] == 0) && (param_3[3] == 0)) {
        return -8;
      }
      local_30 = &local_58;
    }
    else {
      if ((*param_3 & 0x400) != 0) {
        return -2;
      }
      local_30 = &local_58;
      local_54 = 0xffffffff;
    }
  }
  if (param_4 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = &local_60;
  }
  local_2c = 0;
  puVar4 = (uint *)(PTR_DAT_004952e8 + -0x4e28);
  puVar5 = (uint *)0x0;
  uVar8 = 0;
LAB_004338d8:
  do {
    while( true ) {
      if (puVar4[1] == 0) {
        if (local_2c == 0) {
          return -6;
        }
        if (local_60 != 0) {
          *param_4 = local_60;
          return 0;
        }
        uVar3 = uVar8;
        if (param_4 == (int *)0x0) {
          if (uVar8 == 0) {
            return 0;
          }
        }
        else if (uVar8 == 0) {
          return -2;
        }
        goto LAB_00433944;
      }
      if ((param_3[1] == *puVar4) || (param_3[1] == 0)) break;
LAB_004338d4:
      puVar4 = puVar4 + 2;
    }
    if ((*param_3 & 0x20) != 0) {
      uVar3 = *puVar4 & 0xffff;
      piVar1 = (int *)(*(code *)PTR_FUN_004955d4)();
      iVar6 = *piVar1;
      if (uVar3 == 2) {
LAB_00433808:
        iVar2 = 1;
      }
      else {
        if (uVar3 != 10) {
          iVar2 = (*(code *)PTR_FUN_00495800)(uVar3,1,0);
          if (iVar2 < 0) {
            iVar2 = 0;
            if (*piVar1 != 0x18) goto LAB_0043380c;
          }
          else {
            (*(code *)PTR_FUN_0049530c)(iVar2);
          }
          goto LAB_00433808;
        }
        iVar2 = 2;
      }
LAB_0043380c:
      *piVar1 = iVar6;
      if (iVar2 == 0) goto LAB_004338d4;
    }
    local_2c = local_2c + 1;
    if ((puVar5 != (uint *)0x0) && (puVar5[1] == puVar4[1])) goto LAB_004338d4;
    uVar3 = (*(code *)puVar4[1])(param_1,local_30,param_3,piVar7);
    puVar5 = puVar4;
    if (uVar3 != 0) break;
    if (piVar7 != (int *)0x0) {
      for (; *piVar7 != 0; piVar7 = (int *)(*piVar7 + 0x1c)) {
      }
      goto LAB_004338d4;
    }
    puVar4 = puVar4 + 2;
  } while( true );
  if ((param_3[1] != 0) || (uVar8 = uVar3, (uVar3 & 0x100) == 0)) {
    if (local_60 != 0) {
      (*(code *)PTR_FUN_00495330)();
    }
LAB_00433944:
    return -(uVar3 & 0xfffffeff);
  }
  goto LAB_004338d8;
}

// ---- FUN_00433990 @ 00433990 ----

undefined4 FUN_00433990(char *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte local_10 [8];
  
  pbVar4 = local_10;
  bVar1 = false;
  iVar5 = 0;
  local_10[0] = 0;
  while( true ) {
    while( true ) {
      iVar3 = (int)*param_1;
      param_1 = param_1 + 1;
      if (iVar3 == 0) {
        if (iVar5 < 4) {
          return 0;
        }
        (*(code *)PTR_FUN_00495914)(param_2,local_10,4);
        return 1;
      }
      if (9 < iVar3 - 0x30U) break;
      uVar2 = ((uint)*pbVar4 * 10 + iVar3) - 0x30;
      if (0xff < uVar2) {
        return 0;
      }
      *pbVar4 = (byte)uVar2;
      if (!bVar1) {
        iVar5 = iVar5 + 1;
        bVar1 = true;
        if (4 < iVar5) {
          return 0;
        }
      }
    }
    pbVar4 = pbVar4 + 1;
    if (iVar3 != 0x2e) {
      return 0;
    }
    if (!bVar1) {
      return 0;
    }
    bVar1 = false;
    if (iVar5 == 4) break;
    *pbVar4 = 0;
  }
  return 0;
}

// ---- FUN_00433a80 @ 00433a80 ----

undefined4 FUN_00433a80(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 uVar8;
  int iVar6;
  undefined4 *puVar7;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  undefined1 *puVar14;
  undefined1 auStack_38 [16];
  
  if (param_1 == 2) {
    uVar3 = (*(code *)(DAT_00495318 + 0x3990))(param_2,param_3);
    return uVar3;
  }
  if (param_1 != 10) {
    puVar7 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar7 = 0x7c;
    return 0xffffffff;
  }
  puVar4 = (undefined1 *)(*(code *)PTR_FUN_00495b68)(auStack_38,0,0x10);
  puVar12 = puVar4 + 0x10;
  if ((*param_2 == ':') && (param_2 = param_2 + 1, *param_2 != ':')) {
    return 0;
  }
  puVar14 = (undefined1 *)0x0;
  do {
    bVar2 = false;
    uVar11 = 0;
    pcVar13 = param_2;
LAB_00433c3c:
    iVar5 = (*(code *)PTR_FUN_00495d54)((int)*param_2);
    iVar9 = DAT_004952ec;
    uVar8 = (undefined1)(uVar11 >> 8);
    if (iVar5 == 0) {
      puVar10 = puVar4;
      if (bVar2) {
        if (puVar12 < puVar4 + 2) {
          return 0;
        }
        puVar4[1] = (char)uVar11;
        *puVar4 = uVar8;
        puVar10 = puVar4 + 2;
      }
LAB_00433c78:
      puVar4 = puVar10;
      if (puVar14 != (undefined1 *)0x0) {
        if (puVar10 == puVar12) {
          return 0;
        }
        iVar9 = 1;
        while( true ) {
          iVar6 = ((int)puVar10 - (int)puVar14) - iVar9;
          bVar2 = (int)puVar10 - (int)puVar14 < iVar9;
          iVar5 = -iVar9;
          iVar9 = iVar9 + 1;
          puVar4 = puVar12;
          if (bVar2) break;
          puVar12[iVar5] = puVar14[iVar6];
          puVar14[iVar6] = 0;
        }
      }
      if (puVar4 != puVar12) {
        return 0;
      }
      (*(code *)PTR_FUN_00495914)(param_3,auStack_38,0x10);
      return 1;
    }
    iVar6 = (*(code *)PTR_FUN_00495320)(DAT_004952ec + -0x596c,iVar5);
    param_2 = param_2 + 1;
    if (iVar6 != 0) {
      uVar11 = uVar11 << 4 | iVar6 - (iVar9 + -0x596c);
      bVar2 = true;
      if (0xffff < uVar11) {
        return 0;
      }
      goto LAB_00433c3c;
    }
    if (iVar5 != 0x3a) {
      if (iVar5 != 0x2e) {
        return 0;
      }
      puVar10 = puVar4 + 4;
      if (puVar12 < puVar10) {
        return 0;
      }
      iVar9 = (*(code *)(DAT_00495318 + 0x3990))(pcVar13,puVar4);
      if (iVar9 < 1) {
        return 0;
      }
      goto LAB_00433c78;
    }
    if (!bVar2) {
      bVar1 = puVar14 != (undefined1 *)0x0;
      pcVar13 = param_2;
      puVar14 = puVar4;
      if (bVar1) {
        return 0;
      }
      goto LAB_00433c3c;
    }
    if ((*param_2 == '\0') || (puVar12 < puVar4 + 2)) {
      return 0;
    }
    puVar4[1] = (char)uVar11;
    *puVar4 = uVar8;
    puVar4 = puVar4 + 2;
  } while( true );
}

// ---- FUN_00433d3c @ 00433d3c ----

undefined4 FUN_00433d3c(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  char cStack_31;
  undefined2 local_30;
  undefined1 local_2e [22];
  
  local_30 = *(undefined2 *)(DAT_004952ec + -0x5980);
  (*(code *)PTR_FUN_00495808)(local_2e,0,0xf);
  iVar9 = 0;
  iVar8 = 0;
  while( true ) {
    puVar7 = (undefined1 *)((int)&local_30 + iVar8);
    if (3 < iVar9) break;
    uVar3 = (uint)*(byte *)(param_1 + iVar9);
    iVar2 = uVar3 / 100 + 0x30;
    *puVar7 = (char)iVar2;
    if (iVar2 * 0x1000000 >> 0x18 == 0x30) {
      iVar5 = (uVar3 / 10) % 10 + 0x30;
      *puVar7 = (char)iVar5;
      iVar2 = iVar8;
      if (iVar5 * 0x1000000 >> 0x18 != 0x30) {
        iVar2 = iVar8 + 1;
      }
    }
    else {
      iVar2 = iVar8 + 2;
      *(char *)((int)&local_30 + iVar8 + 1) =
           (char)(uVar3 / 10) + (char)((uVar3 / 10) / 10) * -10 + '0';
    }
    bVar1 = *(byte *)(param_1 + iVar9);
    iVar8 = iVar2 + 2;
    iVar9 = iVar9 + 1;
    local_2e[iVar2 + -1] = 0x2e;
    *(byte *)((int)&local_30 + iVar2) = bVar1 % 10 + 0x30;
  }
  (&cStack_31)[iVar8] = '\0';
  uVar3 = (*(code *)PTR_FUN_00495470)(&local_30);
  if (param_3 < uVar3) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    uVar6 = 0;
    *puVar4 = 0x1c;
  }
  else {
    uVar6 = (*(code *)PTR_FUN_0049532c)(param_2,&local_30);
  }
  return uVar6;
}

// ---- FUN_00433f30 @ 00433f30 ----

undefined4 FUN_00433f30(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  uint *unaff_s3;
  uint local_70 [8];
  undefined1 local_50 [48];
  
  if (param_1 == 2) {
    uVar7 = (*(code *)(DAT_00495318 + 0x3d3c))(param_2,param_3,param_4);
  }
  else {
    puVar8 = local_70;
    if (param_1 == 10) {
      (*(code *)PTR_FUN_00495b68)(puVar8,0,0x20);
      iVar5 = 0;
      while( true ) {
        iVar2 = iVar5 / 2;
        bVar1 = 0xf < iVar5;
        puVar4 = (ushort *)(param_2 + iVar5);
        iVar5 = iVar5 + 2;
        if (bVar1) break;
        puVar8[iVar2] = (uint)*puVar4;
      }
      iVar2 = -1;
      iVar5 = -1;
      for (iVar6 = 0; iVar6 < 8; iVar6 = iVar6 + 1) {
        if (local_70[iVar6] == 0) {
          if (iVar5 == -1) {
            puVar8 = (uint *)0x1;
            iVar5 = iVar6;
          }
          else {
            puVar8 = (uint *)((int)puVar8 + 1);
          }
        }
        else if (iVar5 != -1) {
          if ((iVar2 == -1) || ((int)unaff_s3 < (int)puVar8)) {
            iVar2 = iVar5;
            unaff_s3 = puVar8;
          }
          iVar5 = -1;
        }
      }
      if ((iVar5 != -1) && ((iVar2 == -1 || ((int)unaff_s3 < (int)puVar8)))) {
        iVar2 = iVar5;
        unaff_s3 = puVar8;
      }
      if ((iVar2 != -1) && ((int)unaff_s3 < 2)) {
        iVar2 = -1;
      }
      puVar9 = local_50;
      for (iVar5 = 0; iVar5 < 8; iVar5 = iVar5 + 1) {
        if (((iVar2 == -1) || (iVar5 < iVar2)) || (iVar2 + (int)unaff_s3 <= iVar5)) {
          if (iVar5 != 0) {
            *puVar9 = 0x3a;
            puVar9 = puVar9 + 1;
          }
          if (((iVar5 == 6) && (iVar2 == 0)) &&
             ((unaff_s3 == (uint *)0x6 || ((unaff_s3 == (uint *)0x5 && (local_70[5] == 0xffff))))))
          {
            iVar5 = (*(code *)(DAT_00495318 + 0x3d3c))
                              (param_2 + 0xc,puVar9,0x2e - ((int)puVar9 - (int)local_50));
            if (iVar5 == 0) {
              return 0;
            }
            iVar5 = (*(code *)PTR_FUN_00495470)(puVar9);
            puVar9 = puVar9 + iVar5;
            break;
          }
          iVar6 = (*(code *)PTR_FUN_00495334)(puVar9,DAT_004952ec + -0x5950,local_70[iVar5]);
          puVar9 = puVar9 + iVar6;
        }
        else if (iVar5 == iVar2) {
          *puVar9 = 0x3a;
          puVar9 = puVar9 + 1;
        }
      }
      if ((iVar2 != -1) && (iVar2 + (int)unaff_s3 == 8)) {
        *puVar9 = 0x3a;
        puVar9 = puVar9 + 1;
      }
      *puVar9 = 0;
      if (param_4 < puVar9 + (1 - (int)local_50)) {
        puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
        uVar7 = 0;
        *puVar3 = 0x1c;
      }
      else {
        uVar7 = (*(code *)PTR_FUN_0049532c)(param_3);
      }
    }
    else {
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar3 = 0x7c;
      uVar7 = 0;
    }
  }
  return uVar7;
}

// ---- FUN_00434290 @ 00434290 ----

undefined1 * FUN_00434290(uint param_1,int param_2)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  puVar4 = (undefined1 *)(param_2 + 0xf);
  iVar6 = 0;
  puVar2 = (undefined1 *)0x0;
  while (puVar5 = puVar2, bVar1 = iVar6 < 4, iVar6 = iVar6 + 1, bVar1) {
    iVar3 = (*(code *)PTR_FUN_00495cc4)(puVar4,puVar4,0,param_1 & 0xff,0xfffffff6,0);
    param_1 = param_1 >> 8;
    puVar4 = (undefined1 *)(iVar3 + -1);
    puVar2 = puVar4;
    if (puVar5 != (undefined1 *)0x0) {
      *puVar5 = 0x2e;
    }
  }
  return puVar4 + 1;
}

// ---- FUN_0043432c @ 0043432c ----

void FUN_0043432c(undefined4 param_1)

{
  (*(code *)PTR_FUN_00495338)(param_1,DAT_00495300 + 0x2bd0);
  return;
}

// ---- FUN_00434350 @ 00434350 ----

undefined4 FUN_00434350(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_10 [2];
  
  iVar1 = (*(code *)PTR_FUN_00495560)(param_1,auStack_10);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = auStack_10[0];
  }
  return uVar2;
}

// ---- FUN_004343a0 @ 004343a0 ----

undefined4 FUN_004343a0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  uVar1 = (*(code *)PTR_FUN_00495918)();
  (*(code *)PTR_FUN_004958d0)
            (param_1,DAT_00495300 + 0x2dac,DAT_00495300 + 0x2be0,0x1cc,local_10,uVar1);
  return local_10[0];
}

// ---- FUN_00434420 @ 00434420 ----

int FUN_00434420(int param_1,int *param_2,int param_3,uint param_4,int *param_5,int *param_6)

{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_68;
  undefined1 auStack_64 [16];
  undefined4 local_54;
  int local_50;
  int local_44;
  undefined4 local_40;
  int *local_38;
  uint local_34;
  int local_30;
  
  *param_5 = 0;
  if (param_1 == 0) {
    return 0x16;
  }
  piVar3 = (int *)(*(code *)PTR_FUN_004955d4)();
  iVar9 = *piVar3;
  *piVar3 = 0;
  iVar4 = (*(code *)PTR_FUN_00495780)(param_1,2,param_2,param_3,param_4,param_5,param_6);
  if (iVar4 == 0) {
    return 0;
  }
  iVar5 = *param_6;
  if ((iVar5 != 1) && (iVar5 != 4)) {
    if (iVar5 != -1) {
      return iVar4;
    }
    if (*piVar3 != 2) {
      return iVar4;
    }
  }
  uVar6 = -param_3 & 3;
  *piVar3 = iVar9;
  if (uVar6 != 0) {
    bVar1 = param_4 < uVar6;
    param_4 = param_4 - uVar6;
    if (bVar1) {
      return 0x22;
    }
    param_3 = param_3 + uVar6;
  }
  *param_6 = -1;
  if ((3 < param_4) && (7 < param_4 - 4)) {
    piVar3 = (int *)(param_3 + 4);
    *(int *)(param_3 + 4) = param_3;
    *(undefined4 *)(param_3 + 8) = 0;
    if (0x1f < param_4 - 0xc) {
      param_4 = param_4 - 0x2c;
      if (param_4 < 0x100) {
        return 0x22;
      }
      piVar8 = (int *)(param_3 + 0x2c);
      (*(code *)PTR_FUN_0049533c)(piVar8,param_1,param_4);
      puVar2 = PTR_FUN_00495560;
      *(int **)(param_3 + 0xc) = piVar8;
      *(undefined4 *)(param_3 + 0x10) = 0;
      iVar4 = (*(code *)puVar2)(param_1,param_3);
      if (iVar4 == 0) {
        (*(code *)PTR_FUN_00495db0)();
        (*(code *)PTR_FUN_0049581c)(auStack_64,PTR_FUN_00495a70,PTR_DAT_00495a24);
        (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
        uVar7 = *DAT_00495654;
        (*(code *)PTR_FUN_00495b74)(auStack_64,1);
        local_30 = 0;
        local_38 = piVar8;
        local_34 = param_4;
        iVar4 = (*(code *)PTR_FUN_00495bac)(param_1,1,uVar7,DAT_0049575c,&local_68,&local_54);
        iVar9 = 2;
        if (iVar4 < 0) {
          iVar4 = 1;
        }
        else {
          if ((local_44 + 4) * local_30 + 0x100U <= param_4) {
            if (local_30 != 0) {
              (*(code *)PTR_FUN_00495324)(param_3 + 0x24,piVar8,local_30 * local_44);
              piVar3 = (int *)((int)piVar8 + local_30 * local_44);
              *piVar3 = param_3;
              iVar4 = local_30;
              while (iVar9 = iVar4 + -1, -1 < iVar9) {
                piVar3[iVar4] = (int)piVar8 + iVar9 * local_44 + -8;
                iVar4 = iVar9;
              }
              piVar3[local_30 + 1] = 0;
              param_4 = (int)piVar8 + (param_4 - (int)(piVar3 + local_30)) + -8;
              piVar8 = piVar3 + local_30 + 2;
            }
            (*(code *)PTR_FUN_0049533c)(piVar8,local_54,param_4);
            (*(code *)PTR_FUN_0049545c)(local_54);
            if (local_50 != 1) {
              (*(code *)PTR_FUN_0049545c)(local_68);
              *param_6 = 1;
              return 2;
            }
            (*(code *)PTR_FUN_00495914)(param_3,local_40,4);
            puVar2 = PTR_FUN_0049545c;
            param_2[2] = 2;
            *param_2 = (int)piVar8;
            param_2[3] = 4;
            param_2[4] = (int)piVar3;
            param_2[1] = param_3 + 0xc;
            (*(code *)puVar2)(local_68);
            goto LAB_00434808;
          }
          (*(code *)PTR_FUN_0049545c)(local_54);
          (*(code *)PTR_FUN_0049545c)(local_68);
          iVar9 = 0x22;
          iVar4 = -1;
        }
        *param_6 = iVar4;
        return iVar9;
      }
      param_2[2] = 2;
      *param_2 = (int)piVar8;
      param_2[3] = 4;
      param_2[4] = (int)piVar3;
      param_2[1] = param_3 + 0xc;
LAB_00434808:
      *param_5 = (int)param_2;
      *param_6 = 0;
      return 0;
    }
  }
  return 0x22;
}

// ---- FUN_00434880 @ 00434880 ----

int FUN_00434880(int param_1,int param_2,int *param_3,int param_4,uint param_5,int *param_6,
                int *param_7)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_68;
  undefined1 auStack_64 [16];
  undefined4 local_54;
  int local_50;
  undefined4 local_40;
  undefined4 local_3c;
  
  if (param_2 == 2) {
    iVar3 = (*(code *)PTR_FUN_004958d0)(param_1,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    iVar3 = 0x16;
    if (param_2 == 10) {
      (*(code *)PTR_FUN_00495db0)();
      *param_6 = 0;
      if (param_1 == 0) {
        iVar3 = 0x16;
      }
      else {
        piVar4 = (int *)(*(code *)PTR_FUN_004955d4)();
        iVar7 = *piVar4;
        *piVar4 = 0;
        iVar3 = (*(code *)PTR_FUN_00495780)(param_1,10,param_3,param_4,param_5,param_6,param_7);
        if (iVar3 != 0) {
          iVar5 = *param_7;
          if (iVar5 == 1) {
            bVar1 = iVar3 == 2;
          }
          else {
            if (iVar5 != 4) {
              if (iVar5 != -1) {
                return iVar3;
              }
              if (*piVar4 != 2) {
                return iVar3;
              }
            }
            bVar1 = false;
          }
          *piVar4 = iVar7;
          *param_7 = -1;
          if ((0xf < param_5) && (uVar8 = param_5 - 0x18, 7 < param_5 - 0x10)) {
            *(int *)(param_4 + 0x10) = param_4;
            *(undefined4 *)(param_4 + 0x14) = 0;
            if (0xff < uVar8) {
              iVar7 = param_4 + 0x18;
              (*(code *)PTR_FUN_0049533c)(iVar7,param_1,uVar8);
              iVar3 = (*(code *)PTR_FUN_00495740)(10,param_1,param_4);
              if (iVar3 != 0) {
                param_3[2] = 10;
                *param_3 = iVar7;
                param_3[3] = 0x10;
                param_3[4] = param_4 + 0x10;
LAB_00434be0:
                *param_6 = (int)param_3;
                *param_7 = 0;
                return 0;
              }
              if (bVar1) {
LAB_00434c1c:
                iVar7 = 2;
                iVar3 = 1;
              }
              else {
                (*(code *)PTR_FUN_00495b68)(&local_54,0,0x28);
                iVar3 = 0;
                do {
                  (*(code *)PTR_FUN_0049581c)(auStack_64,PTR_FUN_00495a70,PTR_DAT_00495a24);
                  iVar3 = iVar3 + 1;
                  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
                  uVar6 = *DAT_00495654;
                  (*(code *)PTR_FUN_00495b74)(auStack_64,1);
                  iVar5 = (*(code *)PTR_FUN_00495bac)
                                    (iVar7,0x1c,uVar6,DAT_0049575c,&local_68,&local_54);
                  if (iVar5 < 0) goto LAB_00434c1c;
                  (*(code *)PTR_FUN_0049533c)(iVar7,local_54,uVar8);
                  (*(code *)PTR_FUN_0049545c)(local_54);
                  if (local_50 != 5) {
                    if (local_50 == 0x1c) {
                      (*(code *)PTR_FUN_00495914)(param_4,local_40,0x10);
                      puVar2 = PTR_FUN_0049545c;
                      param_3[2] = 10;
                      *param_3 = iVar7;
                      param_3[3] = 0x10;
                      param_3[4] = param_4 + 0x10;
                      (*(code *)puVar2)(local_68);
                      goto LAB_00434be0;
                    }
                    (*(code *)PTR_FUN_0049545c)(local_68);
                    goto LAB_00434c1c;
                  }
                  iVar5 = (*(code *)PTR_FUN_00495994)(local_68,local_3c);
                  (*(code *)PTR_FUN_0049545c)(local_68);
                } while ((-1 < iVar5) && (iVar3 < 6));
                iVar7 = -1;
                iVar3 = 3;
              }
              *param_7 = iVar3;
              return iVar7;
            }
          }
          iVar3 = 0x22;
        }
      }
    }
  }
  return iVar3;
}

// ---- FUN_00434c70 @ 00434c70 ----

int FUN_00434c70(undefined1 *param_1,int param_2,int param_3,int *param_4,int param_5,uint param_6,
                int *param_7,int *param_8)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_70;
  undefined1 auStack_6c [16];
  undefined4 local_5c;
  int local_58;
  undefined4 local_44;
  int *local_30;
  int *local_2c;
  
  *param_7 = 0;
  if (param_1 == (undefined1 *)0x0) {
    iVar4 = 0x16;
  }
  else {
    (*(code *)PTR_FUN_00495b68)(&local_5c,0,0x28);
    iVar1 = 4;
    if (param_3 != 2) {
      if (param_3 != 10) {
        return 0x16;
      }
      iVar1 = 0x10;
    }
    iVar4 = 0x16;
    if (((param_2 == iVar1) &&
        (iVar4 = (*(code *)PTR_FUN_00495544)
                           (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
        iVar4 != 0)) && ((*param_8 == 1 || (*param_8 == 4)))) {
      (*(code *)PTR_FUN_00495db0)();
      *param_8 = -1;
      if ((((3 < param_6) && (7 < param_6 - 4)) && (0x1f < param_6 - 0xc)) &&
         ((0xf < param_6 && (local_2c = (int *)(param_5 + 4), 7 < param_6 - 0x10)))) {
        uVar5 = param_6 - 0x18;
        local_30 = (int *)(param_5 + 0xc);
        if (uVar5 < param_6 - 0x2c) {
          iVar4 = param_5 + 0x18;
        }
        else {
          iVar4 = param_5 + 0x2c;
          uVar5 = param_6 - 0x2c;
        }
        if (0xff < uVar5) {
          if (param_3 == 2) {
            (*(code *)PTR_FUN_00495914)(param_5,param_1,param_2);
            *local_2c = param_5;
            (*(code *)PTR_FUN_00495334)
                      (iVar4,DAT_004952ec + -0x5920,param_1[3],param_1[2],param_1[1],*param_1);
          }
          else {
            (*(code *)PTR_FUN_00495914)(param_5,param_1,param_2);
            param_2 = param_2 + -1;
            *(int *)(param_5 + 0x10) = param_5;
            iVar1 = iVar4;
            while( true ) {
              pbVar2 = (byte *)(param_5 + param_2);
              if (param_2 < 0) break;
              param_2 = param_2 + -1;
              iVar3 = (*(code *)PTR_FUN_00495334)
                                (iVar1,DAT_004952ec + -0x5904,*pbVar2 & 0xf,*pbVar2 >> 4);
              iVar1 = iVar1 + iVar3;
            }
            (*(code *)PTR_FUN_0049532c)(iVar1,DAT_004952ec + -0x58fc);
          }
          local_2c[1] = 0;
          iVar1 = 0;
          *local_30 = iVar4;
          local_30[1] = 0;
          do {
            (*(code *)PTR_FUN_0049581c)(auStack_6c,PTR_FUN_00495a70,PTR_DAT_00495a24);
            iVar1 = iVar1 + 1;
            (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
            uVar6 = *DAT_00495654;
            (*(code *)PTR_FUN_00495b74)(auStack_6c,1);
            iVar3 = (*(code *)PTR_FUN_00495bac)(iVar4,0xc,uVar6,DAT_0049575c,&local_70,&local_5c);
            if (iVar3 < 0) {
              iVar3 = 2;
              iVar4 = 1;
              goto LAB_00435098;
            }
            (*(code *)PTR_FUN_0049533c)(iVar4,local_5c,uVar5);
            (*(code *)PTR_FUN_0049545c)(local_5c);
            if (local_58 != 5) {
              if (local_58 == 0xc) {
                (*(code *)PTR_FUN_00495994)(local_70,local_44,iVar4);
                (*(code *)PTR_FUN_0049545c)(local_70);
                *param_4 = iVar4;
                param_4[2] = param_3;
                if (param_3 == 2) {
                  iVar4 = 4;
                }
                else {
                  iVar4 = 0x10;
                }
                param_4[3] = iVar4;
                param_4[4] = (int)local_2c;
                param_4[1] = (int)local_30;
                *param_7 = (int)param_4;
                *param_8 = 0;
                return 0;
              }
              (*(code *)PTR_FUN_0049545c)(local_70);
              iVar3 = 2;
              iVar4 = 4;
              goto LAB_00435098;
            }
            iVar3 = (*(code *)PTR_FUN_00495994)(local_70,local_44);
            (*(code *)PTR_FUN_0049545c)(local_70);
            if (iVar3 < 0) {
              iVar3 = -1;
              iVar4 = 3;
              goto LAB_00435098;
            }
            iVar3 = -1;
          } while (iVar1 < 6);
          iVar4 = 3;
LAB_00435098:
          *param_8 = iVar4;
          return iVar3;
        }
      }
      iVar4 = 0x22;
    }
  }
  return iVar4;
}

// ---- FUN_00435100 @ 00435100 ----

undefined4 FUN_00435100(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1048;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1048;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435160 @ 00435160 ----

undefined4 FUN_00435160(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1049;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1049;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004351c0 @ 004351c0 ----

undefined4 FUN_004351c0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104a;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104a;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435220 @ 00435220 ----

undefined4 FUN_00435220(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104b;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104b;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435280 @ 00435280 ----

undefined4 FUN_00435280(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104c;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104c;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004352e0 @ 004352e0 ----

undefined4 FUN_004352e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104d;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104d;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435360 @ 00435360 ----

undefined4 FUN_00435360(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104e;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104e;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004353c0 @ 004353c0 ----

undefined4 FUN_004353c0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104f;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x104f;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435420 @ 00435420 ----

undefined4 FUN_00435420(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1050;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1050;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004354a0 @ 004354a0 ----

undefined4 FUN_004354a0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1052;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1052;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435500 @ 00435500 ----

undefined4 FUN_00435500(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1054;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1054;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435580 @ 00435580 ----

undefined4 FUN_00435580(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1055;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1055;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435600 @ 00435600 ----

undefined4 FUN_00435600(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1057;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1057;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00435660 @ 00435660 ----

undefined4 FUN_00435660(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((0 < param_2) && (param_2 < 0x80)) {
    uVar1 = (*(code *)PTR_FUN_00495a90)();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_004356d0 @ 004356d0 ----

undefined4 FUN_004356d0(undefined4 param_1)

{
  (*(code *)PTR_FUN_00495b68)(param_1,0,0x80);
  return 0;
}

// ---- FUN_00435710 @ 00435710 ----
undefined4 FUN_00435710(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_128;
  int local_124;
  undefined4 auStack_120 [34];
  undefined1 auStack_98 [4];
  undefined4 local_94;
  
  if (((param_2 == -1) || (param_1 < 1)) || (iVar2 = 0x20, local_124 = param_2, 0x7f < param_1)) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0x16;
    uVar3 = 0xffffffff;
  }
  else {
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) break;
      auStack_120[iVar2] = 0;
    }
    iVar2 = (*(code *)PTR_FUN_00495a90)(auStack_120,param_1);
    uVar3 = 0xffffffff;
    if (-1 < iVar2) {
      iVar2 = (*(code *)PTR_FUN_00495814)(DAT_00495340,param_1);
      local_128 = (uint)(iVar2 == 0) << 0x1c;
      iVar2 = (*(code *)PTR_FUN_00495d94)(param_1,&local_128,auStack_98);
      uVar3 = local_94;
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}

// ---- FUN_00435810 @ 00435810 ----

bool FUN_00435810(int param_1,int param_2)

{
  return (1 << (param_2 - 1U & 0x1f) & *(uint *)((param_2 - 1U >> 5) * 4 + param_1)) != 0;
}

// ---- FUN_00435838 @ 00435838 ----

undefined4 FUN_00435838(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 1U >> 5) * 4 + param_1);
  *puVar1 = *puVar1 | 1 << (param_2 - 1U & 0x1f);
  return 0;
}

// ---- FUN_004358a0 @ 004358a0 ----

uint * FUN_004358a0(uint param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint local_18 [2];
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  else if (0xfffffff8 < param_1) goto LAB_00435a58;
  local_18[0] = param_1 + 4;
  (*(code *)PTR_FUN_00495d18)(DAT_00495b90);
  puVar1 = (uint *)(*(code *)PTR_FUN_00495598)(PTR_PTR_00495b20,local_18);
  (*(code *)PTR_FUN_00495a70)(DAT_00495b90);
  if (puVar1 == (uint *)0x0) {
    uVar4 = *DAT_0049564c;
    if (uVar4 <= local_18[0]) {
      uVar4 = (local_18[0] + uVar4) - 1 & -uVar4;
    }
    (*(code *)PTR_FUN_00495d18)(DAT_0049570c);
    uVar2 = (*(code *)PTR_FUN_00495c88)(uVar4);
    if (uVar2 == 0xffffffff) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = uVar2 + 3 & 0xfffffffc;
      if (uVar2 != uVar5) {
        (*(code *)PTR_FUN_00495c88)(uVar5 - uVar2);
      }
    }
    (*(code *)PTR_FUN_00495a70)(DAT_0049570c);
    if (uVar5 == 0xffffffff) goto LAB_00435a58;
    (*(code *)PTR_FUN_00495d18)(DAT_00495b90);
    (*(code *)PTR_FUN_00495c3c)(PTR_PTR_00495b20,uVar5,uVar4);
    puVar1 = (uint *)(*(code *)PTR_FUN_00495598)(PTR_PTR_00495b20,local_18);
    (*(code *)PTR_FUN_00495a70)(DAT_00495b90);
    if (puVar1 == (uint *)0x0) goto LAB_00435a58;
  }
  *puVar1 = local_18[0];
  if (puVar1 + 1 != (uint *)0x0) {
    return puVar1 + 1;
  }
LAB_00435a58:
  puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar3 = 0xc;
  return (uint *)0x0;
}

// ---- FUN_00435a90 @ 00435a90 ----

int FUN_00435a90(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_2 * param_1;
  if (param_1 != 0) {
    if (param_1 == 0) {
      trap(0x1c00);
    }
    if (param_2 != uVar3 / param_1) {
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar1 = 0xc;
      return 0;
    }
  }
  iVar2 = (*(code *)PTR_FUN_00495bc8)(uVar3);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_00495b68)(iVar2,0,uVar3);
  }
  return iVar2;
}

// ---- FUN_00435b50 @ 00435b50 ----

void FUN_00435b50(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar3 = *(undefined4 *)(param_1 + -4);
    (*(code *)PTR_FUN_00495d18)(DAT_00495b90);
    puVar1 = (uint *)(*(code *)PTR_FUN_00495c3c)(PTR_PTR_00495b20,param_1 + -4,uVar3);
    uVar4 = *puVar1;
    uVar3 = DAT_00495b90;
    if ((uint)(*DAT_0049564c << 3) <= uVar4) {
      (*(code *)PTR_FUN_00495d18)(DAT_0049570c);
      puVar2 = (uint *)(*(code *)PTR_FUN_00495c88)(0);
      if (puVar1 + 3 == puVar2) {
        if (puVar1[1] != 0) {
          *(uint *)(puVar1[1] + 8) = puVar1[2];
        }
        if (puVar1[2] == 0) {
          *(uint *)PTR_PTR_00495b20 = puVar1[1];
        }
        else {
          *(uint *)(puVar1[2] + 4) = puVar1[1];
        }
        (*(code *)PTR_FUN_00495a70)(DAT_00495b90);
        (*(code *)PTR_FUN_00495c88)((int)puVar1 + ((0xc - uVar4) - (int)(puVar1 + 3)));
        uVar3 = DAT_0049570c;
      }
      else {
        (*(code *)PTR_FUN_00495a70)(DAT_0049570c);
        uVar3 = DAT_00495b90;
      }
    }
    (*(code *)PTR_FUN_00495a70)(uVar3);
    return;
  }
  return;
}

// ---- FUN_00435ce0 @ 00435ce0 ----

int FUN_00435ce0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_0049545c)();
    param_2 = 0;
  }
  else if (param_1 != 0) {
    uVar2 = param_2 + 7U & 0xfffffffc;
    uVar3 = *(uint *)(param_1 + -4);
    if (uVar2 < 0xc) {
      uVar2 = 0xc;
    }
    if (uVar3 < uVar2) {
      (*(code *)PTR_FUN_00495d18)(DAT_00495b90);
      iVar1 = (*(code *)PTR_FUN_00495c70)(PTR_PTR_00495b20,param_1 + -4 + uVar3,uVar2 - uVar3);
      (*(code *)PTR_FUN_00495a70)(DAT_00495b90);
      if (iVar1 == 0) {
        iVar1 = (*(code *)PTR_FUN_00495bc8)(uVar2 - 4);
        if (iVar1 == 0) {
          param_1 = 0;
        }
        else {
          (*(code *)PTR_FUN_00495914)(iVar1,param_1,uVar3 - 4);
          (*(code *)PTR_FUN_0049545c)(param_1);
          param_1 = iVar1;
        }
      }
      else {
        *(uint *)(param_1 + -4) = uVar3 + iVar1;
      }
    }
    else if (uVar2 + 0x1c <= uVar3) {
      (*(code *)PTR_FUN_00495d18)(DAT_00495b90);
      (*(code *)PTR_FUN_00495c3c)(PTR_PTR_00495b20,param_1 + -4 + uVar2,uVar3 - uVar2);
      (*(code *)PTR_FUN_00495a70)(DAT_00495b90);
      *(uint *)(param_1 + -4) = uVar2;
    }
    return param_1;
  }
  iVar1 = (*(code *)PTR_FUN_00495bc8)(param_2);
  return iVar1;
}

// ---- FUN_00435ec0 @ 00435ec0 ----

int FUN_00435ec0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *param_2 + 3 & 0xfffffffc;
  if (uVar2 < 0xc) {
    uVar2 = 0xc;
  }
  puVar1 = (uint *)*param_1;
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

// ---- FUN_00435f80 @ 00435f80 ----

uint FUN_00435f80(uint *param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (uint *)*param_1;
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
    uVar2 = *puVar1;
    uVar3 = (int)puVar1 + (0xc - uVar2);
    if (uVar3 <= param_2) break;
    puVar1 = (uint *)puVar1[1];
  }
  if (uVar3 != param_2) {
    return 0;
  }
  uVar3 = param_3 + 3U & 0xfffffffc;
  if (uVar2 < uVar3) {
    return 0;
  }
  if (uVar2 < uVar3 + 0x2c) {
    if (puVar1[1] != 0) {
      *(uint *)(puVar1[1] + 8) = puVar1[2];
    }
    if (puVar1[2] == 0) {
      *param_1 = puVar1[1];
      return uVar2;
    }
    *(uint *)(puVar1[2] + 4) = puVar1[1];
    return uVar2;
  }
  *puVar1 = uVar2 - uVar3;
  return uVar3;
}

// ---- FUN_00436040 @ 00436040 ----

void FUN_00436040(int *param_1,int param_2,int param_3,int param_4)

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

// ---- FUN_0043606c @ 0043606c ----

void FUN_0043606c(int *param_1,int param_2,int param_3)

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

// ---- FUN_00436088 @ 00436088 ----

int * FUN_00436088(undefined4 *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = DAT_00495318;
  uVar2 = (int)param_2 + param_3;
  piVar3 = (int *)0x0;
  piVar4 = (int *)*param_1;
  do {
    if (piVar4 == (int *)0x0) {
LAB_004361b4:
      *(int *)(uVar2 - 0xc) = param_3;
      (*(code *)(iVar6 + 0x6040))(param_1,(int *)(uVar2 - 0xc),piVar3,piVar4);
      return (int *)(uVar2 - 0xc);
    }
    if (param_2 <= piVar4 + 3) {
      uVar1 = (int)piVar4 + (0xc - *piVar4);
      if (uVar1 <= uVar2) {
        iVar6 = *piVar4 + param_3;
        if (uVar1 == uVar2) {
          if ((piVar3 != (int *)0x0) && (param_2 == piVar3 + 3)) {
            iVar6 = iVar6 + *piVar3;
            (*(code *)(DAT_00495318 + 0x606c))(param_1,piVar4,piVar3[2]);
          }
        }
        else {
          piVar5 = (int *)piVar4[1];
          if ((piVar5 == (int *)0x0) || (uVar2 != (int)piVar5 + (0xc - *piVar5))) {
            piVar4 = (int *)((int)piVar4 + param_3);
            (*(code *)(DAT_00495318 + 0x6040))(param_1,piVar4,piVar3,piVar5);
          }
          else {
            iVar6 = iVar6 + *piVar5;
            (*(code *)(DAT_00495318 + 0x606c))(param_1,piVar5,piVar3);
            piVar4 = piVar5;
          }
        }
        *piVar4 = iVar6;
        return piVar4;
      }
      goto LAB_004361b4;
    }
    piVar3 = piVar4;
    piVar4 = (int *)piVar4[1];
  } while( true );
}

// ---- FUN_00436200 @ 00436200 ----
void FUN_00436200(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 auStack_11c [33];
  undefined4 local_98;
  undefined4 local_94 [35];
  
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_004952e8 + 0x5170);
  puVar1 = auStack_11c + 1;
  iVar3 = 0x20;
  while( true ) {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) break;
    puVar1[iVar3] = 0;
  }
  iVar3 = (*(code *)PTR_FUN_00495a90)(puVar1,6);
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00495344)(2,puVar1,0);
  }
  if (*(int *)(DAT_00495300 + 0x2de0) != 0) goto LAB_004362f0;
  *(undefined4 *)(DAT_00495300 + 0x2de0) = 1;
  while( true ) {
    puVar2 = PTR_DAT_004952e8;
    (*(code *)PTR_FUN_00495a70)(PTR_DAT_004952e8 + 0x5170);
    (*DAT_004954e0)(6);
    (*(code *)PTR_FUN_00495d18)(puVar2 + 0x5170);
LAB_004362f0:
    puVar2 = PTR_FUN_00495b68;
    iVar3 = DAT_00495300;
    if (*(int *)(DAT_00495300 + 0x2de0) != 1) break;
    *(undefined4 *)(DAT_00495300 + 0x2de0) = 2;
    (*(code *)puVar2)(&local_98,0,0x90);
    local_94[0] = 0;
    iVar3 = 0x20;
    while( true ) {
      if (iVar3 + -1 < 0) break;
      local_94[iVar3] = 0xffffffff;
      iVar3 = iVar3 + -1;
    }
    local_98 = 0;
    (*(code *)PTR_FUN_00495d94)(6,&local_98,0);
  }
  if (*(int *)(DAT_00495300 + 0x2de0) == 2) {
    *(undefined4 *)(DAT_00495300 + 0x2de0) = 3;
    trap(0x3fc00);
  }
  puVar2 = PTR_FUN_00495774;
  if (*(int *)(iVar3 + 0x2de0) == 3) {
    *(undefined4 *)(iVar3 + 0x2de0) = 4;
    (*(code *)puVar2)(0x7f);
  }
  do {
    trap(0x3fc00);
  } while( true );
}

// ---- thunk_FUN_00436770 @ 00436750 ----

void thunk_FUN_00436770(void)

{
  (*(code *)PTR_FUN_00495840)();
  return;
}

// ---- FUN_00436770 @ 00436770 ----

undefined4 FUN_00436770(void)

{
  undefined *puVar1;
  undefined4 uStack_28;
  undefined1 auStack_24 [20];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_24,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5190);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5190);
  (*(code *)PTR_FUN_00495cac)(PTR_DAT_004952e8 + 0x5230,&uStack_28);
  (*(code *)PTR_FUN_00495b74)(auStack_24,1);
  return uStack_28;
}

// ---- FUN_00436814 @ 00436814 ----

int FUN_00436814(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5190);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5190);
  iVar3 = *(int *)(PTR_DAT_004952e8 + 0x5238);
  iVar2 = (*(code *)PTR_FUN_00495ac4)(param_1,PTR_DAT_004952e8 + 0x5230);
  iVar4 = 0;
  if (-1 < iVar2) {
    iVar4 = iVar3 + -4;
  }
  (*(code *)PTR_FUN_00495b74)(auStack_20,1);
  return iVar4;
}

// ---- FUN_004368c4 @ 004368c4 ----

int FUN_004368c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5190);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5190);
  iVar2 = *(int *)(PTR_DAT_004952e8 + 0x5238);
  (*(code *)PTR_FUN_00495d98)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  return iVar2 + -4;
}

// ---- FUN_00436994 @ 00436994 ----

void FUN_00436994(undefined4 param_1)

{
  undefined *puVar1;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5190);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5190);
  (*(code *)PTR_FUN_00495a50)(param_1,PTR_DAT_004952e8 + 0x5230);
  (*(code *)PTR_FUN_00495b74)(auStack_20,1);
  return;
}

// ---- FUN_00436a40 @ 00436a40 ----

undefined4 FUN_00436a40(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  
  piVar6 = param_1 + 1;
  iVar4 = param_2[2];
  if (param_2[3] == 0) {
    *(undefined4 *)(iVar4 + -4) = 0;
  }
  else {
    *(int *)(iVar4 + -4) = (param_2[1] - iVar4 >> 2) * 5 + param_2[3];
  }
  uVar5 = *param_1 % 5;
  piVar2 = (int *)(uVar5 * 4 + DAT_004952ec + -0x58f0);
  uVar8 = 0;
  if (uVar5 < 5) {
    iVar4 = piVar2[5];
    iVar7 = *piVar2;
    param_2[5] = iVar7;
    param_2[4] = iVar4;
    param_2[3] = uVar5;
    if (uVar5 != 0) {
      iVar3 = *param_1;
      if (iVar4 == 0) {
        trap(0x1c00);
      }
      param_2[1] = piVar6 + iVar3 / 5;
      *param_2 = piVar6 + (iVar3 / 5 + iVar7) % iVar4;
    }
    param_2[6] = piVar6 + iVar4;
    param_2[2] = piVar6;
  }
  else {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    uVar8 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return uVar8;
}

// ---- FUN_00436b7c @ 00436b7c ----

undefined4 FUN_00436b7c(undefined4 *param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  
  puVar8 = (uint *)param_1[2];
  if (param_1[3] == 0) {
    uVar1 = *puVar8 * 0x41c64e6d + 0x3039 & 0x7fffffff;
    *puVar8 = uVar1;
    *param_2 = uVar1;
  }
  else {
    piVar4 = (int *)*param_1;
    puVar2 = (uint *)param_1[6];
    puVar5 = (uint *)((int *)param_1[1] + 1);
    puVar6 = (uint *)(piVar4 + 1);
    iVar3 = *piVar4 + *(int *)param_1[1];
    *piVar4 = iVar3;
    *param_2 = iVar3 >> 1 & 0x7fffffff;
    puVar7 = puVar8;
    if ((puVar6 < puVar2) && (puVar7 = puVar6, puVar2 <= puVar5)) {
      puVar5 = puVar8;
    }
    param_1[1] = puVar5;
    *param_1 = puVar7;
  }
  return 0;
}

// ---- FUN_00436c2c @ 00436c2c ----

undefined4 FUN_00436c2c(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_18 [8];
  
  uVar3 = param_2[3];
  if (uVar3 < 5) {
    piVar5 = (int *)param_2[2];
    if (param_1 == 0) {
      param_1 = 1;
    }
    *piVar5 = param_1;
    if (uVar3 != 0) {
      iVar6 = param_2[4];
      iVar7 = 1;
      piVar4 = piVar5;
      while( true ) {
        bVar1 = iVar6 <= iVar7;
        piVar4 = piVar4 + 1;
        iVar7 = iVar7 + 1;
        if (bVar1) break;
        param_1 = param_1 * 0x41a7 + (param_1 / 0x1f31d) * -0x7fffffff;
        if (param_1 < 0) {
          param_1 = param_1 + 0x7fffffff;
        }
        *piVar4 = param_1;
      }
      iVar6 = iVar6 * 10;
      *param_2 = piVar5 + param_2[5];
      param_2[1] = piVar5;
      while( true ) {
        iVar6 = iVar6 + -1;
        if (iVar6 < 0) break;
        (*(code *)PTR_FUN_00495cac)(param_2,auStack_18);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00436da0 @ 00436da0 ----

undefined4 FUN_00436da0(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = PTR_FUN_00495a50;
  if (param_3 < 0x80) {
    if (param_3 < 0x20) {
      iVar5 = 0;
      if (param_3 < 8) {
        puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
        puVar1 = PTR_FUN_004955d4;
        *puVar2 = 0x16;
        puVar2 = (undefined4 *)(*(code *)puVar1)();
        *puVar2 = 0x16;
        return 0xffffffff;
      }
    }
    else {
      iVar5 = (0x3f < param_3) + 1;
    }
  }
  else {
    iVar5 = (0xff < param_3) + 3;
  }
  puVar2 = (undefined4 *)(iVar5 * 4 + DAT_004952ec + -0x58f0);
  iVar4 = puVar2[5];
  piVar6 = param_2 + 1;
  uVar3 = *puVar2;
  *(int *)(param_4 + 0x10) = iVar4;
  *(undefined4 *)(param_4 + 0x14) = uVar3;
  *(int **)(param_4 + 0x18) = piVar6 + iVar4;
  *(int *)(param_4 + 0xc) = iVar5;
  *(int **)(param_4 + 8) = piVar6;
  (*(code *)puVar1)(param_1,param_4);
  *param_2 = 0;
  if (iVar5 != 0) {
    *param_2 = (*(int *)(param_4 + 4) - (int)piVar6 >> 2) * 5 + iVar5;
  }
  return 0;
}

// ---- FUN_00436ef0 @ 00436ef0 ----

undefined4 FUN_00436ef0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_20 [2];
  
  if (param_1 == 0) {
    local_20[0] = 1;
  }
  else {
    uVar1 = (*(code *)PTR_FUN_0049534c)(3,1);
    uVar2 = (*(code *)PTR_FUN_0049534c)(2,1);
    uVar3 = (*(code *)PTR_FUN_0049534c)(0x12,0);
    iVar4 = (*(code *)PTR_FUN_00495350)();
    if (iVar4 < 0) {
      (*(code *)PTR_FUN_0049534c)(3,uVar1);
      (*(code *)PTR_FUN_0049534c)(2,uVar2);
      (*(code *)PTR_FUN_0049534c)(0x12,uVar3);
      local_20[0] = 0xffffffff;
    }
    else {
      pcVar5 = (code *)PTR_FUN_0049534c;
      if (iVar4 == 0) {
        (*(code *)PTR_FUN_0049534c)(3,0);
        (*(code *)PTR_FUN_0049534c)(2,0);
        (*(code *)PTR_FUN_0049534c)(0x12,0);
        (*(code *)PTR_FUN_00495a54)
                  (PTR_s__random_004952f4 + -0x32c,PTR_s__random_004952f4 + -0x38c,
                   PTR_s__random_004952f4 + -0x18,param_1,0);
        pcVar5 = (code *)PTR_FUN_00495774;
        (*(code *)PTR_FUN_00495774)(0x7f);
      }
      (*pcVar5)(3,1);
      (*(code *)PTR_FUN_0049534c)(2,1);
      iVar4 = (*(code *)PTR_FUN_00495830)(iVar4,local_20,0,0);
      if (iVar4 == -1) {
        local_20[0] = 0xffffffff;
      }
      (*(code *)PTR_FUN_0049534c)(3,uVar1);
      (*(code *)PTR_FUN_0049534c)(2,uVar2);
      (*(code *)PTR_FUN_0049534c)(0x12,uVar3);
    }
  }
  return local_20[0];
}

// ---- FUN_00437130 @ 00437130 ----

void FUN_00437130(undefined4 param_1)

{
  (*(code *)PTR_LAB_00495518)(param_1,0,10);
  return;
}

// ---- FUN_00437170 @ 00437170 ----

void FUN_00437170(void)

{
  (*(code *)PTR_LAB_004955cc)();
  return;
}

// ---- FUN_004373e0 @ 004373e0 ----

void FUN_004373e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  int *apiStack_50 [2];
  undefined **ppuStack_48;
  undefined *puStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_20 [16];
  
  puVar2 = PTR_DAT_004956a4;
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_004956a4);
  if ((code *)*DAT_00495354 != (code *)0x0) {
    (*(code *)*DAT_00495354)(param_1);
  }
  uVar3 = 1;
  (*(code *)PTR_FUN_00495b74)(auStack_20);
  (*(code *)PTR_FUN_00495d34)();
  if (PTR_FUN_00495358 != (undefined *)0x0) {
    (*(code *)PTR_FUN_00495358)();
  }
  puVar6 = PTR_FUN_00495774;
  (*(code *)PTR_FUN_00495774)(param_1);
  apiStack_50[0] = (int *)(puVar6 + 0x65e00);
  iVar5 = 0;
  ppuStack_48 = &puStack_30;
  do {
    puVar1 = *ppuStack_48;
    iVar5 = iVar5 + 1;
    ppuStack_48 = ppuStack_48 + 1;
  } while (puVar1 != (undefined *)0x0);
  puVar4 = (undefined4 *)((int)apiStack_50 - (iVar5 * 4 + 0x12U & 0xfffffff8));
  puStack_30 = puVar2;
  uStack_2c = param_4;
  *puVar4 = uVar3;
  ppuStack_48 = &puStack_30;
  do {
    puVar4 = puVar4 + 1;
    puVar2 = *ppuStack_48;
    iVar5 = iVar5 + -1;
    ppuStack_48 = ppuStack_48 + 1;
    *puVar4 = puVar2;
  } while (iVar5 != 0);
  (**(code **)(puVar6 + 0x5e920))();
  return;
}

// ---- FUN_004374d0 @ 004374d0 ----

void FUN_004374d0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int local_res8;
  undefined4 local_resc;
  int *local_10;
  
  iVar4 = 0;
  local_10 = &local_res8;
  do {
    iVar1 = *local_10;
    iVar4 = iVar4 + 1;
    local_10 = local_10 + 1;
  } while (iVar1 != 0);
  piVar2 = (int *)(&stack0xffffffe8 + -(iVar4 * 4 + 0x12U & 0xfffffff8));
  *piVar2 = param_2;
  piVar3 = piVar2;
  local_10 = &local_res8;
  do {
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
    *piVar3 = *local_10;
    local_10 = local_10 + 1;
  } while (iVar4 != 0);
  local_res8 = param_3;
  local_resc = param_4;
  (*pcRam00495df0)(param_1,piVar2,*DAT_00495b0c);
  return;
}

// ---- FUN_004375a0 @ 004375a0 ----
int FUN_004375a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_1b0;
  int local_1ac;
  undefined4 auStack_1a8 [32];
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [4];
  int local_a4;
  
  iVar2 = 0x20;
  if (param_1 == 0) {
    return 0;
  }
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    auStack_1a8[iVar2] = 0;
  }
  local_1ac = 0;
  local_1b0 = param_1;
  iVar2 = (*(code *)PTR_FUN_00495a90)(auStack_1a8,0x12);
  if (iVar2 < 0) {
    return -1;
  }
  iVar2 = (*(code *)PTR_FUN_00495344)(1,auStack_1a8,auStack_128);
  if (iVar2 != 0) {
    return -1;
  }
  iVar2 = (*(code *)PTR_FUN_00495814)(auStack_128,0x12);
  iVar3 = 0x20;
  if (iVar2 == 0) {
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      auStack_1a8[iVar3] = 0;
    }
    iVar2 = (*(code *)PTR_FUN_00495a90)(auStack_1a8,0x12);
    if (iVar2 < 0) {
      return -1;
    }
    iVar2 = (*(code *)PTR_FUN_00495d94)(0x12,0,auStack_a8);
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      uVar4 = *puVar1;
      (*(code *)PTR_FUN_00495344)(3,auStack_128,0);
      *puVar1 = uVar4;
      return -1;
    }
    if (local_a4 == 1) {
      iVar2 = (*(code *)PTR_FUN_00495a7c)(&local_1b0,&local_1b0);
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      uVar4 = *puVar1;
      (*(code *)PTR_FUN_00495344)(3,auStack_128,0);
      *puVar1 = uVar4;
      goto LAB_0043778c;
    }
    (*(code *)PTR_FUN_00495344)(3,auStack_128,0);
  }
  iVar2 = (*(code *)PTR_FUN_00495a7c)(&local_1b0,&local_1b0);
LAB_0043778c:
  if (iVar2 == 0) {
    return 0;
  }
  return (uint)(499999999 < local_1ac) + local_1b0;
}

// ---- FUN_004377e0 @ 004377e0 ----

undefined4 FUN_004377e0(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 < 0x96) {
    uVar1 = (*(code *)(&_gp_1 + *(int *)(param_1 * 4 + DAT_004952ec + -0x58c0)))();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00437990 @ 00437990 ----

void FUN_00437990(uint param_1)

{
  uint local_10;
  int local_c;
  
  local_10 = param_1 / 1000000;
  local_c = (param_1 % 1000000) * 1000;
  (*(code *)PTR_FUN_00495a7c)(&local_10,0);
  return;
}

// ---- FUN_00437a20 @ 00437a20 ----

void FUN_00437a20(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) break;
    (**(code **)(PTR_DAT_00495360 + iVar1 * 4))();
  }
  if ((code *)*DAT_00495364 != (code *)0x0) {
    (*(code *)*DAT_00495364)();
  }
  if ((code *)*DAT_00495368 != (code *)0x0) {
    (*(code *)*DAT_00495368)();
    return;
  }
  return;
}

// ---- FUN_00437ae4 @ 00437ae4 ----

undefined4 FUN_00437ae4(void)

{
  return 0;
}

// ---- FUN_00437aec @ 00437aec ----

void FUN_00437aec(void)

{
  return;
}

// ---- FUN_00437af4 @ 00437af4 ----

void FUN_00437af4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00495310)(param_1,1);
  if (iVar1 == -1) {
    iVar1 = (*(code *)PTR_FUN_00495308)(DAT_004952ec + -0x5660,param_2);
    if (iVar1 != param_1) {
      (*(code *)PTR_FUN_0049536c)();
    }
  }
  return;
}

// ---- FUN_00437b7c @ 00437b7c ----

void FUN_00437b7c(void)

{
  if (*(int *)(DAT_00495300 + 0x2e14) == 0) {
    *(undefined4 *)(DAT_00495300 + 0x2e14) = 1;
    *DAT_0049564c = 0x1000;
    if (DAT_0049597c != (code *)0x0) {
      (*DAT_0049597c)();
    }
    if (PTR_FUN_00495370 != (undefined *)0x0) {
      (*(code *)PTR_FUN_00495370)();
      return;
    }
  }
  return;
}

// ---- FUN_00437c08 @ 00437c08 ----
undefined4
FUN_00437c08(code *param_1,int param_2,int *param_3,code *param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
  code *pcVar8;
  undefined *puVar9;
  undefined1 auStack_98 [52];
  int local_64;
  int local_3c;
  int local_34;
  int local_2c;
  int local_24;
  
  puVar4 = DAT_00495b0c;
  piVar7 = param_3 + param_2;
  *DAT_00495cd0 = param_7;
  *DAT_00495368 = param_6;
  *puVar4 = piVar7 + 1;
  if (piVar7 + 1 == (int *)*param_3) {
    *puVar4 = piVar7;
  }
  (*(code *)PTR_FUN_00495b68)(auStack_98,0,0x78);
  puVar6 = (uint *)*puVar4;
  do {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
  } while (uVar1 != 0);
  while( true ) {
    uVar1 = *puVar6;
    if (uVar1 == 0) break;
    if (uVar1 < 0xf) {
      (*(code *)PTR_FUN_00495914)(auStack_98 + uVar1 * 8,puVar6,8);
    }
    puVar6 = puVar6 + 2;
  }
  (*(code *)PTR_FUN_00495584)(auStack_98);
  (*(code *)PTR_FUN_00495374)();
  if (local_64 == 0) {
    local_64 = 0x1000;
  }
  *DAT_0049564c = local_64;
  if (local_3c == -1) {
    iVar2 = (*(code *)PTR_FUN_00495510)();
    iVar3 = (*(code *)PTR_FUN_004955b8)();
    if (iVar2 == iVar3) {
      iVar2 = (*(code *)PTR_FUN_00495ad4)();
      iVar3 = (*(code *)PTR_FUN_00495834)();
      if (iVar2 == iVar3) goto LAB_00437db8;
    }
  }
  else {
LAB_00437db8:
    if ((local_3c == -1) || ((local_3c == local_34 && (local_2c == local_24)))) goto LAB_00437e30;
  }
  pcVar8 = (code *)(DAT_00495318 + 0x7af4);
  (*pcVar8)(0,0x20000);
  (*pcVar8)(1,0x20002);
  (*pcVar8)(2,0x20002);
LAB_00437e30:
  *(int *)PTR_PTR_00495378 = *param_3;
  *DAT_00495364 = param_5;
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  if (PTR_FUN_004955d4 != (undefined *)0x0) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar4 = 0;
  }
  if (PTR_FUN_00495750 != (undefined *)0x0) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00495750)();
    *puVar4 = 0;
  }
  uVar5 = (*param_1)(param_2,param_3,*DAT_00495b0c);
  puVar9 = PTR_FUN_0049537c;
  (*(code *)PTR_FUN_0049537c)();
  puVar4 = (undefined4 *)(**(code **)(puVar9 + 0x5d664))();
  *puVar4 = uVar5;
  return 0xffffffff;
}

// ---- FUN_00437fc0 @ 00437fc0 ----

int FUN_00437fc0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  
  if (param_2 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    local_4c = param_2[1];
    (*(code *)PTR_FUN_00495914)(auStack_48,param_2 + 2,0x10);
    local_38 = param_2[0x22];
    local_50 = *param_2;
    puVar3 = &local_50;
  }
  puVar4 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    puVar4 = &local_30;
  }
  iVar2 = (*(code *)PTR_FUN_004957c4)(param_1,puVar3,puVar4,0x10);
  puVar1 = PTR_FUN_00495914;
  if (param_3 != (undefined4 *)0x0) {
    if (-1 < iVar2) {
      param_3[1] = local_2c;
      (*(code *)puVar1)(param_3 + 2,auStack_28,0x80);
      *param_3 = local_30;
      param_3[0x22] = local_18;
    }
  }
  return iVar2;
}

// ---- FUN_004380b0 @ 004380b0 ----

undefined4 FUN_004380b0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1062;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1062;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00438110 @ 00438110 ----

void FUN_00438110(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  
  do {
    do {
      syscall(0);
    } while (param_4 == 0);
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(param_1);
    *puVar1 = 0xfa1;
  } while( true );
}

// ---- FUN_004381c0 @ 004381c0 ----

undefined4 FUN_004381c0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfab;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfab;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00438220 @ 00438220 ----
undefined4 FUN_00438220(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [144];
  
  syscall(0);
  uVar2 = 0x100c;
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(param_1,auStack_a0);
    *puVar1 = 0x100c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_004382b0 @ 004382b0 ----

int FUN_004382b0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    if (param_1 != 0) {
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar1 = 0x16;
      return 0;
    }
    iVar2 = (*(code *)PTR_FUN_00495d70)();
    if (iVar2 < 0x1000) {
      iVar2 = 0x1000;
    }
  }
  else {
    iVar2 = param_2;
    iVar3 = param_1;
    if (param_1 != 0) goto LAB_00438364;
  }
  iVar3 = (*(code *)PTR_FUN_00495bc8)(iVar2);
  if (iVar3 == 0) {
    return 0;
  }
LAB_00438364:
  syscall(0);
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(iVar3,iVar2);
    *puVar1 = 0x106b;
    if (param_1 != 0) {
      return 0;
    }
    (*(code *)PTR_FUN_0049545c)(iVar3);
    return 0;
  }
  if (param_1 != 0) {
    return param_1;
  }
  if (param_2 == 0) {
    iVar2 = (*(code *)PTR_FUN_004958d8)(iVar3,0x106b);
    if (iVar2 == 0) {
      return iVar3;
    }
    return iVar2;
  }
  return iVar3;
}

// ---- FUN_00438420 @ 00438420 ----

int FUN_00438420(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (*(code *)PTR_FUN_0049553c)();
  if (0 < iVar2) {
    puVar3 = (undefined4 *)((int)param_2 + iVar2);
    while( true ) {
      puVar1 = PTR_FUN_00495324;
      if (puVar3 <= param_2) break;
      *param_2 = param_2[1];
      param_2[1] = param_2[3];
      *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)param_2 + 0x12);
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 4);
      (*(code *)puVar1)((int)param_2 + 0xb,(int)param_2 + 0x13,*(ushort *)(param_2 + 4) - 0x13);
      (*(code *)PTR_FUN_00495324)(param_2,param_2,*(undefined2 *)(param_2 + 2));
      param_2 = (undefined4 *)((int)param_2 + (uint)*(ushort *)(param_2 + 2));
    }
  }
  return iVar2;
}

// ---- FUN_004384f0 @ 004384f0 ----

int FUN_004384f0(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 auStack_38 [2];
  
  iVar6 = -(param_3 + 0xeU & 0xfffffff8);
  puVar3 = (undefined4 *)(&stack0xffffffd0 + iVar6);
  syscall(0);
  iVar10 = 0x107b;
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(param_1,puVar3);
    *puVar2 = 0x107b;
    iVar10 = -1;
  }
  if (iVar10 == -1) {
    iVar6 = -1;
  }
  else {
    uVar11 = 0xffffffff;
    puVar2 = puVar3;
    puVar9 = param_2;
    uVar13 = 0xffffffff;
    while( true ) {
      puVar1 = PTR_FUN_00495914;
      if ((undefined4 *)((int)puVar3 + iVar10) <= puVar2) break;
      uVar7 = *(ushort *)(puVar2 + 4) + 7 & 0xfffffff8;
      puVar8 = (undefined4 *)((int)puVar9 + uVar7);
      if ((undefined4 *)((int)param_2 + param_3) < puVar8) {
        *(undefined4 *)((int)auStack_38 + iVar6) = 0;
        (*(code *)PTR_FUN_00495c48)(param_1,(int)puVar2 + 0x13,uVar11);
        if (puVar9 == param_2) {
          puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
          *puVar3 = 0x16;
          return -1;
        }
        break;
      }
      uVar4 = *puVar2;
      uVar12 = puVar2[3];
      uVar11 = puVar2[2];
      puVar9[1] = puVar2[1];
      *puVar9 = uVar4;
      uVar4 = puVar2[2];
      uVar5 = puVar2[3];
      *(short *)(puVar9 + 4) = (short)uVar7;
      puVar9[3] = uVar5;
      puVar9[2] = uVar4;
      *(undefined1 *)((int)puVar9 + 0x12) = *(undefined1 *)((int)puVar2 + 0x12);
      (*(code *)puVar1)((int)puVar9 + 0x13,(int)puVar2 + 0x13,*(ushort *)(puVar2 + 4) - 0x13,uVar13)
      ;
      puVar2 = (undefined4 *)((int)puVar2 + (uint)*(ushort *)(puVar2 + 4));
      puVar9 = puVar8;
      uVar13 = uVar12;
    }
    iVar6 = (int)puVar9 - (int)param_2;
  }
  return iVar6;
}

// ---- FUN_004386c0 @ 004386c0 ----

undefined4 FUN_004386c0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd2;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfd2;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00438720 @ 00438720 ----

undefined4 FUN_00438720(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd1;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 0xfd1;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00438780 @ 00438780 ----

undefined4 FUN_00438780(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfcf;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfcf;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004387e0 @ 004387e0 ----

int FUN_004387e0(void)

{
  int iVar1;
  
  iVar1 = 0x10000;
  if (*DAT_0049564c != 0) {
    iVar1 = *DAT_0049564c;
  }
  return iVar1;
}

// ---- FUN_00438810 @ 00438810 ----

undefined4 FUN_00438810(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfb8;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfb8;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00438870 @ 00438870 ----
longlong FUN_00438870(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStackX_0 [16];
  
  syscall(0);
  iVar2 = 0x102c;
  if (auStackX_0 != (undefined1 *)0x18) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)(0x102c,param_3,param_4);
    iVar2 = -1;
    *puVar1 = 0x102c;
  }
  return (longlong)iVar2;
}

// ---- FUN_00438920 @ 00438920 ----

undefined4 FUN_00438920(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1046;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0x1046;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00438980 @ 00438980 ----

undefined4 FUN_00438980(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfc8;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfc8;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004389e0 @ 004389e0 ----

int FUN_004389e0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_004955ec;
  iVar2 = *DAT_004955ec;
  if (iVar2 == 0) {
    iVar2 = (*(code *)PTR_FUN_00495a0c)(0);
    if (iVar2 < 0) {
      return -1;
    }
    iVar2 = *piVar1;
  }
  if (param_1 != 0) {
    iVar3 = (*(code *)PTR_FUN_00495a0c)(iVar2 + param_1);
    if (iVar3 < 0) {
      return -1;
    }
    return iVar2;
  }
  return iVar2;
}

// ---- FUN_00438a70 @ 00438a70 ----

undefined4 FUN_00438a70(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfcb;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar2 = 0xfcb;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00438ad0 @ 00438ad0 ----

int FUN_00438ad0(int param_1)

{
  if (param_1 + 0x80U < 0x180) {
    param_1 = (int)*(short *)(param_1 * 2 + *(int *)PTR_PTR_00495a44);
  }
  return param_1;
}

// ---- FUN_00438b10 @ 00438b10 ----

undefined4 FUN_00438b10(void)

{
  return DAT_00495380;
}

// ---- FUN_00438b30 @ 00438b30 ----

int FUN_00438b30(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined1 auStack_18 [16];
  
  if (param_1 == (undefined1 *)0x0) {
    param_1 = auStack_18;
    param_2 = 0;
  }
  local_1c = &local_20;
  local_20 = param_2;
  iVar1 = (*(code *)PTR_FUN_00495cc8)(param_1,&local_1c,1,0x10,param_3);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---- FUN_00438ba0 @ 00438ba0 ----

void FUN_00438ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)PTR_FUN_00495cc8)(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}

// ---- FUN_00438be0 @ 00438be0 ----

int FUN_00438be0(char *param_1,char *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  char acStack_18 [16];
  
  if (param_1 == (char *)0x0) {
    param_4 = 0xffffffff;
  }
  else {
    iVar7 = 1;
    if (param_1 != param_2) {
      bVar1 = param_4 < param_3;
      goto LAB_00438c54;
    }
  }
  param_1 = acStack_18;
  iVar7 = 0;
  bVar1 = param_4 < param_3;
LAB_00438c54:
  if (bVar1) {
    param_3 = param_4;
  }
  puVar6 = *(uint **)param_2;
  uVar5 = param_3;
  do {
    if (uVar5 == 0) {
LAB_00438ca0:
      if (param_1 != acStack_18) {
        *(uint **)param_2 = puVar6;
      }
      return param_3 - uVar5;
    }
    uVar4 = *puVar6;
    puVar6 = puVar6 + 1;
    if (0x7f < uVar4) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar2 = 0x58;
      return -1;
    }
    cVar3 = (char)uVar4;
    *param_1 = cVar3;
    if (cVar3 == '\0') {
      puVar6 = (uint *)0x0;
      goto LAB_00438ca0;
    }
    param_1 = param_1 + iVar7;
    uVar5 = uVar5 - 1;
  } while( true );
}

// ---- FUN_00438cd0 @ 00438cd0 ----

int FUN_00438cd0(ushort *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((*param_1 & 4) == 0) {
    if (param_3 < 0) {
      param_3 = 0x7fffffff;
    }
    iVar2 = (*(code *)PTR_FUN_00495384)(*(undefined4 *)(param_1 + 2),param_2,param_3);
    if (iVar2 < 1) {
      if (iVar2 == 0) {
        uVar1 = *param_1 | 4;
      }
      else {
        uVar1 = *param_1 | 8;
        iVar2 = 0;
      }
      *param_1 = uVar1;
    }
  }
  return iVar2;
}

// ---- FUN_00438d60 @ 00438d60 ----

uint FUN_00438d60(ushort *param_1,char *param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_3;
  while( true ) {
    if (uVar5 == 0) {
      return param_3;
    }
    uVar4 = uVar5;
    if ((int)uVar5 < 0) {
      uVar4 = 0x7fffffff;
    }
    iVar2 = (*(code *)PTR_FUN_00495388)(*(undefined4 *)(param_1 + 2),param_2,uVar4);
    if (iVar2 < 0) break;
    param_2 = param_2 + iVar2;
    uVar5 = uVar5 - iVar2;
  }
  pcVar3 = *(char **)(param_1 + 4);
  uVar4 = *(int *)(param_1 + 6) - (int)pcVar3;
  *param_1 = *param_1 | 8;
  if (uVar4 != 0) {
    uVar6 = uVar5;
    if (uVar4 <= uVar5) {
      uVar6 = uVar4;
    }
    do {
      cVar1 = *param_2;
      uVar6 = uVar6 - 1;
      *pcVar3 = cVar1;
      param_2 = param_2 + 1;
      if ((cVar1 == '\n') && ((*param_1 & 0x100) != 0)) break;
      pcVar3 = pcVar3 + 1;
    } while (uVar6 != 0);
    *(char **)(param_1 + 8) = pcVar3;
    uVar5 = uVar5 - ((int)pcVar3 - *(int *)(param_1 + 4));
  }
  return param_3 - uVar5;
}

// ---- FUN_00438e80 @ 00438e80 ----

uint FUN_00438e80(int param_1,uint param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if ((*param_3 & 0x200) == 0) {
    iVar3 = *(int *)(param_3 + 8);
    if (*(int *)(param_3 + 2) == -2) {
      uVar2 = *(int *)(param_3 + 6) - iVar3;
      uVar1 = param_2;
      if (uVar2 < param_2) {
        uVar1 = uVar2;
      }
      (*(code *)PTR_FUN_00495914)(iVar3,param_1,uVar1);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + uVar1;
    }
    else if ((uint)(*(int *)(param_3 + 6) - iVar3) < param_2) {
      if ((iVar3 == *(int *)(param_3 + 4)) ||
         (iVar3 = (*(code *)PTR_FUN_00495668)(param_3,param_1), iVar3 == 0)) goto LAB_0043900c;
      param_2 = 0;
    }
    else {
      (*(code *)PTR_FUN_00495914)(iVar3,param_1,param_2);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + param_2;
      if ((((*param_3 & 0x100) != 0) &&
          (iVar3 = (*(code *)PTR_FUN_00495620)(param_1,10,param_2), iVar3 != 0)) &&
         (uVar1 = (*(code *)PTR_FUN_00495668)(param_3), uVar1 != 0)) {
        uVar2 = param_2;
        if (uVar1 < param_2) {
          uVar2 = uVar1;
        }
        param_1 = param_1 + (param_2 - uVar2);
        iVar3 = (*(code *)PTR_FUN_00495dc8)(param_1,10,uVar2);
        if (iVar3 != 0) {
          iVar3 = (param_1 + uVar2) - iVar3;
          param_2 = param_2 - iVar3;
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - iVar3;
        }
      }
    }
    return param_2;
  }
LAB_0043900c:
  uVar1 = (*(code *)PTR_FUN_004955bc)(param_3,param_1,param_2);
  return uVar1;
}

// ---- FUN_00439060 @ 00439060 ----

undefined4 FUN_00439060(ushort *param_1,ushort param_2)

{
  undefined4 *puVar1;
  ushort uVar3;
  int iVar2;
  undefined4 uVar4;
  
  uVar3 = *param_1;
  if ((uVar3 & param_2) == 0) {
    if ((uVar3 & 0x880) == 0) {
      *param_1 = uVar3 | param_2;
      goto LAB_004390a4;
    }
LAB_004390b8:
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar1 = 9;
  }
  else {
LAB_004390a4:
    if ((*param_1 & 0x10) != 0) goto LAB_004390b8;
    if ((*param_1 & 0x40) == 0) {
LAB_00439120:
      uVar4 = 0;
      uVar3 = *param_1 | 1;
      goto LAB_0043912c;
    }
    iVar2 = (*(code *)PTR_FUN_00495668)();
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
      *param_1 = *param_1 & 0xffbf;
      goto LAB_00439120;
    }
  }
  uVar4 = 0xffffffff;
  uVar3 = *param_1 | 8;
LAB_0043912c:
  *param_1 = uVar3;
  return uVar4;
}

// ---- FUN_00439150 @ 00439150 ----

undefined4 FUN_00439150(ushort *param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *param_1 = uVar1 | param_2;
      goto LAB_00439190;
    }
  }
  else {
LAB_00439190:
    uVar1 = *param_1;
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 3) == 0) {
LAB_00439244:
        uVar1 = *param_1;
        *param_1 = uVar1 | 0x40;
        if ((uVar1 & 0xb00) != 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 6);
        return 0;
      }
      if (((uVar1 & 4) != 0) ||
         (((*(int *)(param_1 + 10) == *(int *)(param_1 + 8) && ((uVar1 & 2) == 0)) ||
          (iVar3 = (*(code *)PTR_FUN_0049538c)(param_1,0,2 - (uint)((uVar1 & 0x400) == 0)),
          iVar3 == 0)))) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        *param_1 = *param_1 & 0xfffc;
        *(undefined4 *)(param_1 + 10) = uVar4;
        *(undefined4 *)(param_1 + 0xc) = uVar4;
        *(undefined4 *)(param_1 + 8) = uVar4;
        goto LAB_00439244;
      }
      goto LAB_004391c0;
    }
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
  *puVar2 = 9;
LAB_004391c0:
  *param_1 = *param_1 | 8;
  return 0xffffffff;
}

// ---- FUN_00439290 @ 00439290 ----

ulonglong FUN_00439290(uint param_1,ulonglong *param_2,int param_3)

{
  uint uVar1;
  
  if (param_3 < 0) {
    if ((param_1 & 0x800) == 0) {
      uVar1 = *(uint *)param_2;
      if (param_1 == 0x100) {
        uVar1 = (uint)(char)uVar1;
      }
      if (param_1 == 0x200) {
        uVar1 = (uint)(short)uVar1;
      }
      return (longlong)(int)uVar1;
    }
  }
  else if ((param_1 & 0x800) == 0) {
    uVar1 = *(uint *)param_2;
    if (param_1 == 0x100) {
      uVar1 = uVar1 & 0xff;
    }
    if (param_1 == 0x200) {
      uVar1 = uVar1 & 0xffff;
    }
    return (ulonglong)uVar1;
  }
  return *param_2;
}

// ---- FUN_00439320 @ 00439320 ----

void FUN_00439320(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0x100) {
    *(char *)param_1 = (char)param_4;
    return;
  }
  if (param_2 == 0x800) {
    param_1[1] = param_4;
    *param_1 = param_3;
    return;
  }
  if (param_2 == 0x200) {
    *(short *)param_1 = (short)param_4;
    return;
  }
  *param_1 = param_4;
  return;
}

// ---- FUN_00439370 @ 00439370 ----

undefined1 *
FUN_00439370(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
            int param_6)

{
  int iVar1;
  bool bVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (((int)param_5 < 0) && (param_5 = -param_5, (int)param_3 < 0)) {
    param_4 = -param_4;
    param_3 = -(uint)(param_4 != 0) - param_3;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  uVar5 = 0xffffffff / param_5;
  if (param_5 == 0) {
    trap(0x1c00);
  }
  uVar4 = 0xffffffffU % param_5 + 1;
  *param_1 = 0;
  if (uVar4 == param_5) {
    uVar5 = uVar5 + 1;
    uVar4 = 0;
  }
  do {
    puVar3 = param_1;
    if (param_3 == 0) {
      uVar6 = param_4 / param_5;
      if (param_5 == 0) {
        trap(0x1c00);
      }
    }
    else {
      if (param_5 == 0) {
        trap(0x1c00);
      }
      uVar6 = param_4 / param_5;
      if (param_5 == 0) {
        trap(0x1c00);
      }
      param_4 = param_4 % param_5 + uVar4 * (param_3 % param_5);
      if (param_5 == 0) {
        trap(0x1c00);
      }
      uVar6 = uVar6 + uVar5 * (param_3 % param_5) + param_4 / param_5;
      param_3 = param_3 / param_5;
    }
    param_4 = param_4 % param_5;
    param_1 = puVar3 + -1;
    iVar1 = param_4 + 0x30;
    if (9 < param_4) {
      iVar1 = param_4 + param_6;
    }
    *param_1 = (char)((uint)(iVar1 * 0x1000000) >> 0x18);
    param_4 = uVar6;
  } while (uVar6 != 0 || param_3 != 0);
  if (bVar2) {
    param_1 = puVar3 + -2;
    *param_1 = 0x2d;
  }
  return param_1;
}

// ---- FUN_004394d0 @ 004394d0 ----
int FUN_004394d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,code *param_6)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  char cVar4;
  double *pdVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  bool bVar13;
  int *piVar12;
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  uint in_fcsr;
  char local_a8 [4];
  char local_a4 [14];
  char local_96 [7];
  char acStack_8f [16];
  char acStack_7f [3];
  int local_7c;
  uint local_78;
  char *local_74;
  undefined4 local_70;
  int local_6c;
  char *local_68;
  int local_64;
  char *local_60;
  char *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c [13];
  
  uVar16 = (uint)*(char *)((int)param_5 + 0xb);
  local_a4[2] = 'e';
  dVar22 = (double)CONCAT44(param_3,param_4);
  iVar18 = param_5[1];
  iVar17 = *param_5;
  if ((uVar16 | 0x20) == 0x61) {
    uVar16 = (int)((uVar16 + 6) * 0x1000000) >> 0x18;
  }
  if (iVar17 < 0) {
    iVar17 = 6;
  }
  local_a8[0] = '\0';
  if ((param_5[3] & 2U) == 0) {
    cVar4 = ' ';
    if ((param_5[3] & 1U) != 0) goto LAB_0043956c;
  }
  else {
    cVar4 = '+';
LAB_0043956c:
    local_a8[0] = cVar4;
  }
  local_a8[1] = 0;
  local_68 = (char *)0x0;
  if (dVar22 == 0.0) {
    if (0.0 <= *(double *)(DAT_004952ec + -0x5050) / dVar22) {
      pcVar15 = (char *)0xffffffff;
    }
    else {
      pcVar15 = (char *)0xffffffff;
      local_a8[0] = '-';
    }
  }
  else {
    dVar21 = dVar22;
    if (dVar22 < 0.0) {
      local_a8[0] = '-';
      dVar21 = -dVar22;
    }
    if (dVar21 == dVar21 * *(double *)(DAT_004952ec + -0x5048)) {
      param_5[4] = 0x20;
      local_70 = 0x70;
      local_6c = 3;
      if ((int)uVar16 < 0x61) {
        local_68 = (char *)0x4;
      }
      piVar12 = &local_64;
      local_68 = (char *)((int)local_68 + DAT_004952ec + -0x5010);
LAB_00439c10:
      piVar8 = &local_6c;
      goto LAB_00439c14;
    }
    pcVar15 = (char *)0x8;
    iVar9 = 9;
    iVar7 = 0x100;
    dVar22 = dVar21;
    do {
      iVar9 = iVar9 + -1;
      pdVar5 = (double *)(iVar9 * 8 + DAT_004952ec + -0x4ff8);
      if (dVar21 < *(double *)(DAT_004952ec + -0x5040)) {
        dVar19 = dVar22 * *pdVar5;
        if (dVar19 < *(double *)(DAT_004952ec + -0x5038)) {
          iVar2 = -iVar7;
          goto LAB_00439718;
        }
      }
      else {
        dVar19 = dVar22 / *pdVar5;
        iVar2 = iVar7;
        if (*(double *)(DAT_004952ec + -0x5040) <= dVar19) {
LAB_00439718:
          pcVar15 = pcVar15 + iVar2;
          dVar22 = dVar19;
        }
      }
      iVar7 = iVar7 >> 1;
    } while (iVar9 != 0);
    if (*(double *)(DAT_004952ec + -0x5038) <= dVar22) {
      pcVar15 = pcVar15 + 1;
      dVar22 = dVar22 / *(double *)(DAT_004952ec + -0x5030);
    }
  }
  pcVar14 = local_96 + 6;
  iVar7 = 0;
  dVar21 = *(double *)(DAT_004952ec + -0x5028);
  dVar19 = *(double *)(DAT_004952ec + -0x5020);
  dVar3 = *(double *)(DAT_004952ec + -0x5038);
  do {
    if (dVar22 < dVar21) {
      if ((((in_fcsr & 0xff7fffff | 3) ^ 2) & 3) == 0) {
        dVar20 = ROUND(dVar22);
      }
      else {
        dVar20 = FLOOR(dVar22);
      }
      uVar11 = (uint)dVar20;
    }
    else {
      dVar20 = dVar22 - dVar21;
      if ((((in_fcsr & 0xff7fffff | 3) ^ 2) & 3) == 0) {
        dVar20 = ROUND(dVar20);
      }
      else {
        dVar20 = FLOOR(dVar20);
      }
      uVar11 = (int)dVar20 | 0x80000000;
    }
    dVar20 = (double)(int)uVar11;
    if ((int)uVar11 < 0) {
      dVar20 = dVar20 + dVar19;
    }
    pcVar14 = pcVar14 + 9;
    dVar22 = (dVar22 - dVar20) * dVar3;
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      pcVar14[-iVar9] = (char)uVar11 + (char)(uVar11 / 10) * -10 + '0';
      uVar11 = uVar11 / 10;
    } while (iVar9 < 9);
    iVar7 = iVar7 + 1;
  } while (iVar7 == 1);
  if ((int)uVar16 < 0x61) {
    local_a4[2] = 'E';
    uVar16 = (int)((uVar16 + 0x20) * 0x1000000) >> 0x18;
  }
  if ((uVar16 == 0x67) && (iVar17 != 0)) {
    iVar17 = iVar17 + -1;
  }
  iVar7 = iVar17;
  if ((uVar16 == 0x66) && (iVar7 = iVar17 + (int)pcVar15, iVar17 + (int)pcVar15 < -1)) {
    (*(code *)PTR_FUN_00495b68)(local_96 + 4,0x30,0x11);
    iVar7 = -1;
    pcVar15 = (char *)0xffffffff;
  }
  local_96[5] = 0x30;
  local_96[4] = 0;
  if (iVar7 < 0x11) {
    pcVar14 = acStack_8f + iVar7;
    bVar13 = '4' < acStack_8f[iVar7];
  }
  else {
    pcVar14 = acStack_7f;
    bVar13 = false;
  }
  do {
    do {
      pcVar14 = pcVar14 + -1;
      cVar4 = bVar13 + *pcVar14;
      *pcVar14 = cVar4;
    } while (cVar4 == '0');
  } while ('9' < cVar4);
  pcVar6 = local_96 + 5;
  if (pcVar6 < pcVar14) {
    pcVar6 = local_96 + 6;
  }
  else {
    pcVar15 = pcVar15 + 1;
    pcVar14 = pcVar6;
  }
  pcVar14[1] = '\0';
  uVar11 = uVar16;
  if (((uVar16 == 0x67) && (uVar11 = 0x67, -5 < (int)pcVar15)) && ((int)pcVar15 <= iVar7)) {
    iVar17 = iVar7 - (int)pcVar15;
    uVar11 = 0x66;
  }
  pcVar10 = (char *)0x0;
  if ((uVar11 == 0x66) && (pcVar10 = pcVar15, (int)pcVar15 < 0)) {
    pcVar6 = pcVar6 + -1;
    *pcVar6 = '0';
  }
  local_6c = 1;
  local_68 = local_a4;
  local_70 = 0xb0;
  local_a4[0] = *pcVar6;
  pcVar6 = pcVar6 + 1;
  local_a4[1] = 0;
  pcVar14 = pcVar14 + (1 - (int)pcVar6);
  if ((int)pcVar10 < 0) {
LAB_00439a6c:
    piVar12 = &local_64;
  }
  else {
    local_64 = 0x70;
    local_5c = pcVar6;
    if ((int)pcVar10 < (int)pcVar14) {
      if ((int)pcVar10 < 1) {
        pcVar10 = (char *)0xffffffff;
        goto LAB_00439a6c;
      }
      pcVar14 = pcVar14 + -(int)pcVar10;
      local_60 = pcVar10;
      pcVar6 = pcVar6 + (int)pcVar10;
      piVar12 = &local_58;
      pcVar10 = (char *)0xffffffff;
    }
    else {
      local_60 = pcVar14;
      if ((int)pcVar10 - (int)pcVar14 < 1) {
        pcVar10 = (char *)0xffffffff;
        piVar12 = &local_58;
        pcVar14 = (char *)0x0;
      }
      else {
        local_54 = (int)pcVar10 - (int)pcVar14;
        pcVar10 = (char *)0xffffffff;
        piVar12 = local_4c;
        pcVar14 = (char *)0x0;
        local_58 = 0xb0;
        local_50 = DAT_004952ec + -0x500d;
      }
    }
  }
  if ((((param_5[3] & 0x10U) != 0) || (pcVar14 != (char *)0x0)) ||
     ((uVar16 != 0x67 && (0 < iVar17)))) {
    *piVar12 = 0x70;
    piVar12[1] = 1;
    piVar12[2] = DAT_004952ec + -0x5000;
    piVar12 = piVar12 + 3;
  }
  pcVar10 = pcVar10 + 1;
  if (pcVar10 != (char *)0x0) {
    *piVar12 = 0xb0;
    piVar12[1] = -(int)pcVar10;
    piVar12[2] = DAT_004952ec + -0x500d;
    piVar12 = piVar12 + 3;
  }
  if (pcVar14 != (char *)0x0) {
    *piVar12 = 0x70;
    piVar12[2] = (int)pcVar6;
    piVar12[1] = (int)pcVar14;
    piVar12 = piVar12 + 3;
  }
  if (((uVar16 != 0x67) || ((param_5[3] & 0x10U) != 0)) && ((int)pcVar14 - (int)pcVar10 < iVar17)) {
    *piVar12 = 0xb0;
    piVar12[1] = iVar17 - ((int)pcVar14 - (int)pcVar10);
    piVar12[2] = DAT_004952ec + -0x500d;
    piVar12 = piVar12 + 3;
  }
  piVar8 = &local_6c;
  if (uVar11 != 0x66) {
    cVar4 = '+';
    if ((int)pcVar15 < 0) {
      pcVar15 = (char *)-(int)pcVar15;
      cVar4 = '-';
    }
    local_96[3] = 0;
    pcVar14 = local_96 + 3;
    iVar17 = 2;
    do {
      iVar7 = (int)((ulonglong)((longlong)(int)pcVar15 * 0x66666667) >> 0x20);
      pcVar6 = pcVar15;
      while( true ) {
        pcVar10 = pcVar14;
        iVar17 = iVar17 + 1;
        pcVar14 = pcVar10 + -1;
        pcVar15 = (char *)((iVar7 >> 2) - ((int)pcVar6 >> 0x1f));
        *pcVar14 = (char)pcVar6 + (char)pcVar15 * -10 + '0';
        if (iVar17 < 4) break;
        iVar7 = (int)((ulonglong)((longlong)(int)pcVar15 * 0x66666667) >> 0x20);
        pcVar6 = pcVar15;
        if (pcVar15 == (char *)0x0) {
          pcVar10[-3] = local_a4[2];
          pcVar10[-2] = cVar4;
          *piVar12 = 0x70;
          piVar12[1] = iVar17;
          piVar12[2] = (int)(pcVar10 + -3);
          piVar12 = piVar12 + 3;
          goto LAB_00439c10;
        }
      }
    } while( true );
  }
LAB_00439c14:
  do {
    iVar17 = *piVar8;
    piVar8 = piVar8 + 3;
    iVar18 = iVar18 - iVar17;
  } while (piVar8 < piVar12);
  local_78 = (uint)(local_a8[0] != '\0');
  iVar18 = iVar18 - local_78;
  local_74 = local_a8;
  local_7c = 0xa0;
  if (0 < iVar18) {
    if ((param_5[3] & 8U) == 0) {
      if (param_5[4] == 0x30) {
        local_6c = local_6c + iVar18;
      }
      else {
        local_78 = local_78 + iVar18;
      }
    }
    else {
      *piVar12 = 0xa0;
      piVar12[1] = iVar18;
      piVar12[2] = DAT_004952ec + -0x500d;
      piVar12 = piVar12 + 3;
    }
  }
  iVar18 = 0;
  piVar8 = &local_7c;
  do {
    iVar17 = (*param_6)(param_1,*piVar8,piVar8[1],piVar8[2]);
    piVar1 = piVar8 + 1;
    piVar8 = piVar8 + 3;
    iVar18 = iVar18 + iVar17;
    if (iVar17 != *piVar1) {
      return -1;
    }
  } while (piVar8 < piVar12);
  return iVar18;
}

// ---- FUN_00439d20 @ 00439d20 ----

int FUN_00439d20(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  iVar4 = param_1[4] + -1;
  param_1[4] = iVar4;
  if (iVar4 < 0) {
    iVar3 = -1;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 2;
  }
  else {
    iVar3 = -3;
    param_1[4] = 0x7fffffff;
    do {
      iVar1 = (*(code *)PTR_FUN_00495990)(param_1);
      if (iVar1 < 0) break;
      local_18[0] = (undefined1)*param_1;
      iVar3 = (*(code *)PTR_FUN_00495714)(&local_14,local_18,1,param_1 + 7);
      if (-1 < iVar3) goto LAB_00439de8;
    } while (iVar3 == -2);
    local_14 = 0xffffffff;
    if (iVar3 == -3) {
      iVar3 = -1;
LAB_00439de8:
      param_1[9] = local_14;
    }
    else {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar2 = 0x58;
      *(undefined1 *)((int)param_1 + 0x1b) = 1;
    }
    param_1[4] = iVar4;
  }
  return iVar3;
}

// ---- FUN_00439e38 @ 00439e38 ----

int FUN_00439e38(ushort *param_1,byte *param_2,undefined4 *param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  byte *pbVar9;
  uint *puVar10;
  uint unaff_s5;
  char cVar11;
  int iVar12;
  uint uStack_208;
  undefined1 auStack_204 [16];
  int local_1f4;
  undefined4 local_1f0;
  int local_1ec;
  int local_1e8;
  int local_1e4;
  undefined4 local_1e0;
  undefined1 local_1dc;
  byte local_1db;
  char local_1d9;
  undefined4 local_1d8;
  uint local_1d0;
  undefined *local_1c8;
  undefined4 local_1c4;
  undefined4 local_1b8;
  uint auStack_1b4 [17];
  undefined4 local_170 [9];
  int local_14c;
  int local_148;
  uint *local_144;
  byte *local_140;
  int local_13c;
  undefined4 local_138;
  uint local_134;
  int local_130;
  byte local_12c;
  undefined1 local_12b;
  char acStack_128 [93];
  char local_cb;
  
  local_14c = -1;
  (*(code *)PTR_FUN_00495b68)(local_170,0,0x24);
  iVar12 = *(int *)(param_1 + 0x1a);
  if (iVar12 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_204,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  (*(code *)PTR_FUN_004957cc)(&local_1f4,param_1);
  bVar2 = true;
  local_1c8 = PTR_s__random_004952f4 + -0x58f8;
  local_1dc = *(undefined1 *)(local_1ec + 3);
  local_13c = 0;
  local_1b8 = local_1c4;
  do {
    if (*param_2 == 0) break;
    local_1db = local_1db & 1;
    local_1e4 = 0x7fffffff;
    local_130 = 0x7fffffff;
    local_12c = 1;
    local_12b = 0;
    pbVar9 = param_2;
    if ((*(ushort *)((uint)*param_2 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) == 0) {
      if (*param_2 == 0x25) {
        param_2 = param_2 + 1;
        if (*param_2 == 0x25) {
          local_134 = 0x16;
        }
        else {
          local_140 = param_2;
          iVar5 = (*(code *)PTR_FUN_00495d28)(local_170);
          if (iVar5 < 0) break;
          param_2 = param_2 + iVar5;
          if (local_12c != 0) {
            if (local_14c == -2) {
              local_144 = (uint *)*param_3;
              param_3 = param_3 + 1;
            }
            else {
              while( true ) {
                iVar5 = local_14c + 1;
                if (local_148 <= local_14c) break;
                uVar4 = *param_3;
                local_14c = iVar5;
                param_3 = param_3 + 1;
                local_170[iVar5] = uVar4;
              }
              local_144 = (uint *)local_170[local_148];
            }
          }
        }
        if ((0x2d0001 >> (local_134 & 0x1f) & 1U) == 0) goto LAB_0043a070;
        goto LAB_0043a0e0;
      }
LAB_0043a5d8:
      local_1e4 = local_130;
      uVar6 = (*(code *)PTR_FUN_00495990)(&local_1f4);
      if (uVar6 != *param_2) {
        (*(code *)PTR_FUN_00495998)(&local_1f4);
        break;
      }
    }
    else {
      do {
        param_2 = pbVar9;
        pbVar9 = param_2 + 1;
      } while ((*(ushort *)((uint)param_2[1] * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0);
      local_134 = 0x17;
LAB_0043a070:
      do {
        iVar5 = (*(code *)PTR_FUN_00495990)(&local_1f4);
        if (iVar5 < 0) break;
      } while ((*(ushort *)(local_1f4 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0);
      (*(code *)PTR_FUN_00495998)(&local_1f4);
      if (local_134 != 0x17) {
LAB_0043a0e0:
        local_1e4 = local_130;
        if (local_130 == 0) break;
        if (local_134 == 0x16) goto LAB_0043a5d8;
        if (local_134 == 0) {
          if (local_12c != 0) {
            (*(code *)PTR_FUN_00495850)(local_144,local_138,local_1e8 >> 0x1f,local_1e8);
          }
        }
        else if ((int)local_134 < 0x10) {
          iVar5 = (*(code *)PTR_FUN_0049547c)(local_170,&local_1f4);
          if (iVar5 != -1) {
            bVar2 = false;
          }
          if (iVar5 < 0) break;
        }
        else {
          if ((int)local_134 < 0x12) {
LAB_0043a3e0:
            if ((int)local_134 < 0x10) break;
            local_1d8 = 0;
            puVar10 = local_144;
            if (local_12c == 0) {
              puVar10 = &uStack_208;
            }
            if (local_134 == 0x10) {
              if (local_1e4 == 0x7fffffff) {
                local_1e4 = 1;
              }
              while (iVar5 = (*(code *)(PTR_s__random_004952f4 + -0x62e0))(&local_1f4), -1 < iVar5)
              {
                bVar2 = false;
                *puVar10 = local_1d0;
                puVar10 = puVar10 + local_12c;
              }
LAB_0043a480:
              (*(code *)PTR_FUN_00495998)(&local_1f4);
              if (0 < local_1e4) break;
            }
            else {
              if (local_134 == 0x11) {
                bVar1 = true;
                while (iVar5 = (*(code *)(PTR_s__random_004952f4 + -0x62e0))(&local_1f4), -1 < iVar5
                      ) {
                  bVar2 = false;
                  if ((local_1d0 < 0x100) &&
                     ((*(ushort *)(local_1d0 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0)) break;
                  *puVar10 = local_1d0;
                  bVar1 = false;
                  puVar10 = puVar10 + local_12c;
                }
              }
              else {
                bVar1 = true;
                while (iVar5 = (*(code *)(PTR_s__random_004952f4 + -0x62e0))(&local_1f4), -1 < iVar5
                      ) {
                  bVar2 = false;
                  if (local_1d0 < 0x100) {
                    if (acStack_128[local_1d0] == '\0') {
LAB_0043a5a0:
                      bVar2 = false;
                      break;
                    }
                  }
                  else if (unaff_s5 != 0) goto LAB_0043a5a0;
                  *puVar10 = local_1d0;
                  bVar1 = false;
                  puVar10 = puVar10 + local_12c;
                }
              }
              (*(code *)PTR_FUN_00495998)(&local_1f4);
              if ((bVar1) || (local_1d9 != '\0')) break;
              *puVar10 = 0;
            }
          }
          else {
            puVar10 = auStack_1b4;
            if (local_12c != 0) {
              puVar10 = local_144;
            }
            if (local_134 == 0x13) {
              if (local_130 == 0x7fffffff) {
                local_1e4 = 1;
              }
              while (iVar5 = (*(code *)PTR_FUN_00495990)(&local_1f4), -1 < iVar5) {
                bVar2 = false;
                *(char *)puVar10 = (char)local_1f4;
                puVar10 = (uint *)((int)puVar10 + (uint)local_12c);
              }
              goto LAB_0043a480;
            }
            if (local_134 == 0x14) {
              bVar1 = true;
              while ((iVar5 = (*(code *)PTR_FUN_00495990)(&local_1f4), -1 < iVar5 &&
                     ((*(ushort *)(local_1f4 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) == 0))) {
                *(char *)puVar10 = (char)local_1f4;
                bVar2 = false;
                puVar10 = (uint *)((int)puVar10 + (uint)local_12c);
                bVar1 = false;
              }
            }
            else {
              bVar1 = param_2[1] == 0x5e;
              pbVar9 = param_2 + 1;
              if (bVar1) {
                pbVar9 = param_2 + 2;
              }
              param_2 = pbVar9;
              uVar6 = (uint)bVar1;
              (*(code *)PTR_FUN_00495b68)(acStack_128,uVar6,0x100);
              bVar8 = *param_2;
              unaff_s5 = uVar6 ^ 1;
              cVar11 = (char)unaff_s5;
              cVar3 = cVar11;
              if (bVar8 != 0x5d) goto LAB_0043a33c;
              while( true ) {
                local_cb = cVar3;
                param_2 = param_2 + 1;
                bVar8 = *param_2;
LAB_0043a33c:
                if (bVar8 == 0x5d) break;
                if (bVar8 == 0) goto LAB_0043a61c;
                if (bVar8 == 0x2d) {
                  pbVar9 = param_2 + 1;
                  if ((param_2[1] != 0x5d) && (param_2[-1] < param_2[1])) {
                    uVar6 = (uint)param_2[-1];
                    do {
                      uVar7 = uVar6 + 1;
                      acStack_128[uVar6 + 1] = cVar11;
                      param_2 = pbVar9;
                      uVar6 = uVar7;
                    } while ((int)uVar7 < (int)(uint)*pbVar9);
                  }
                }
                acStack_128[*param_2] = cVar11;
                cVar3 = local_cb;
              }
              bVar1 = true;
              if (local_134 == 0x12) goto LAB_0043a3e0;
              while ((iVar5 = (*(code *)PTR_FUN_00495990)(&local_1f4), -1 < iVar5 &&
                     (bVar2 = false, acStack_128[local_1f4] != '\0'))) {
                *(char *)puVar10 = (char)local_1f4;
                bVar1 = false;
                puVar10 = (uint *)((int)puVar10 + (uint)local_12c);
              }
            }
            (*(code *)PTR_FUN_00495998)(&local_1f4);
            if (bVar1) break;
            *(undefined1 *)puVar10 = 0;
          }
          local_13c = local_13c + (uint)local_12c;
        }
      }
    }
    param_2 = param_2 + 1;
  } while ((*param_1 & 8) == 0);
LAB_0043a61c:
  if (((*param_1 & 8) != 0) || (((*param_2 != 0 && (bVar2)) && ((*param_1 & 4) != 0)))) {
    local_13c = -1;
  }
  if ((local_1db & 1) != 0) {
    (*(code *)PTR_FUN_00495538)(local_1f0,local_1ec);
    if (local_1e8 == 0) {
      *(undefined4 *)(local_1ec + 0x28) = local_1e0;
    }
    else {
      *(undefined4 *)(local_1ec + 0x28) = 0;
    }
  }
  if (iVar12 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_204,1);
  }
  return local_13c;
}

// ---- FUN_0043a708 @ 0043a708 ----

void FUN_0043a708(int param_1)

{
  (*(code *)PTR_FUN_00495860)(*(undefined4 *)(param_1 + 8));
  return;
}

// ---- FUN_0043a730 @ 0043a730 ----

void FUN_0043a730(int param_1,ushort *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(ushort **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  uVar2 = 0;
  if ((*param_2 & 2) != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
  }
  iVar1 = DAT_004952ec + -0x4fb0;
  *(undefined4 *)(param_1 + 0x38) = 0x2e;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(int *)(param_1 + 0x30) = iVar1;
  return;
}

// ---- FUN_0043a790 @ 0043a790 ----

undefined4 FUN_0043a790(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[4];
  *param_1 = 0xffffffff;
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
LAB_0043a7f0:
    uVar2 = 0xffffffff;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 2;
  }
  else {
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      iVar1 = (*(code *)param_1[0xb])();
      if (iVar1 == -1) goto LAB_0043a7f0;
      param_1[1] = iVar1;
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

// ---- FUN_0043a83c @ 0043a83c ----

void FUN_0043a83c(undefined4 *param_1)

{
  param_1[4] = param_1[4] + 1;
  if (*(char *)((int)param_1 + 0x19) == '\x02') {
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    *param_1 = param_1[1];
    return;
  }
  if (*(char *)((int)param_1 + 0x19) == '\0') {
    *(undefined1 *)((int)param_1 + 0x19) = 1;
    param_1[3] = param_1[3] + -1;
  }
  return;
}

// ---- FUN_0043a890 @ 0043a890 ----

int FUN_0043a890(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  char cVar4;
  undefined4 *puVar3;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  byte bVar11;
  int iVar10;
  int iVar12;
  char *pcVar13;
  
  pcVar13 = *(char **)(param_1 + 0x30);
  if ((byte)(*pcVar13 - 0x30U) < 10) {
    iVar12 = 0;
    iVar10 = 0;
    do {
      if (iVar12 < 0xccccccc) {
        iVar12 = iVar12 * 2 + iVar10 + (uint)**(byte **)(param_1 + 0x30) + -0x30;
        *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
      }
      cVar4 = **(char **)(param_1 + 0x30);
      iVar10 = iVar12 << 3;
    } while ((byte)(cVar4 - 0x30U) < 10);
    if (cVar4 != '$') {
      if (*(int *)(param_1 + 0x24) < 0) {
        *(int *)(param_1 + 0x40) = iVar12;
        *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
LAB_0043aa64:
        pcVar7 = (char *)(DAT_004952ec + -0x4f9c);
        cVar4 = *pcVar7;
        do {
          if (**(char **)(param_1 + 0x30) == cVar4) {
            *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
            break;
          }
          pcVar7 = pcVar7 + 1;
          cVar4 = *pcVar7;
        } while (cVar4 != '\0');
        if (((int)pcVar7 - (DAT_004952ec + -0x4f9c) < 2) && (**(char **)(param_1 + 0x30) == *pcVar7)
           ) {
          *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
          pcVar7 = pcVar7 + 8;
        }
        iVar10 = DAT_004952ec;
        pcVar8 = (char *)(DAT_004952ec + -0x4f88);
        *(uint *)(param_1 + 0x38) = (uint)(byte)pcVar7[8] << 8;
        pcVar7 = pcVar8;
        do {
          pcVar9 = pcVar7 + 1;
          if (**(char **)(param_1 + 0x30) == *pcVar7) {
            iVar12 = (int)pcVar7 - (int)pcVar8;
            pbVar2 = (byte *)(iVar10 + -0x4f70);
            do {
              pbVar6 = pbVar2;
              pbVar2 = pbVar6 + 1;
            } while ((int)(uint)*pbVar6 < iVar12);
            if ((((int)*(uint *)(param_1 + 0x38) >> 8 | (uint)*(byte *)(param_1 + 0x45)) &
                ~(uint)*(ushort *)(((int)pbVar6 - (iVar10 + -0x4f70)) * 2 + DAT_004952ec + -0x4f68))
                == 0) {
              if ((0x12 < iVar12) && ((*(uint *)(param_1 + 0x38) & 0x400) != 0)) {
                iVar12 = iVar12 + -3;
              }
              *(int *)(param_1 + 0x3c) = iVar12;
              return *(int *)(param_1 + 0x30) - (int)pcVar13;
            }
            break;
          }
          pcVar7 = pcVar9;
        } while (*pcVar9 != '\0');
      }
LAB_0043aba0:
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar3 = 0x16;
      return -1;
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    bVar1 = false;
  }
  else {
    iVar12 = 0;
    bVar1 = true;
  }
  do {
    bVar11 = 0x10;
    pcVar7 = (char *)(DAT_004952ec + -0x4fa0);
    while( true ) {
      cVar4 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      if (cVar4 == **(char **)(param_1 + 0x30)) break;
      bVar11 = bVar11 << 1;
      if (*pcVar7 == '\0') {
        if ((*(byte *)(param_1 + 0x45) & 0x10) == 0) {
          if (bVar1) {
            if (-1 < *(int *)(param_1 + 0x24)) goto LAB_0043aba0;
            *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
          }
          else {
            if ((*(int *)(param_1 + 0x24) == -2) || (8 < iVar12 - 1U)) goto LAB_0043aba0;
            *(uint *)(param_1 + 0x28) = iVar12 - 1U;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        iVar10 = 0;
        while( true ) {
          uVar5 = (uint)**(byte **)(param_1 + 0x30);
          if (9 < (uVar5 - 0x30 & 0xff)) break;
          if (iVar10 < 0xccccccc) {
            iVar10 = iVar10 * 10 + uVar5 + -0x30;
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            *(int *)(param_1 + 0x40) = iVar10;
          }
        }
        goto LAB_0043aa64;
      }
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    *(byte *)(param_1 + 0x45) = bVar11 | *(byte *)(param_1 + 0x45);
  } while( true );
}

// ---- FUN_0043abd0 @ 0043abd0 ----

undefined4 FUN_0043abd0(int param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte bVar10;
  char *pcVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  double dVar16;
  undefined8 uVar17;
  undefined1 auStack_d8 [4];
  char local_d4;
  char local_d3 [171];
  
  iVar14 = *(int *)(param_1 + 0x3c);
  bVar10 = *(byte *)(iVar14 + DAT_004952ec + -0x4f51);
  uVar13 = (uint)bVar10;
  if (iVar14 == 1) {
    pbVar9 = (byte *)(DAT_004952ec + -0x4f40);
    do {
      iVar5 = (*(code *)PTR_FUN_00495990)(param_2);
      pcVar15 = (code *)PTR_FUN_00495850;
      if ((iVar5 < 0) || (pbVar7 = pbVar9 + 1, (uint)*pbVar9 != *param_2)) {
        (*(code *)PTR_FUN_00495998)(param_2);
        if ((byte *)(DAT_004952ec + -0x4f40) < pbVar9) {
          return 0xfffffffe;
        }
        goto LAB_0043ace8;
      }
      pbVar9 = pbVar7;
    } while (*pbVar7 != 0);
    if (*(char *)(param_1 + 0x44) == '\0') {
      return 0;
    }
    uVar12 = *(undefined4 *)(param_1 + 0x38);
    uVar8 = *(undefined4 *)(param_1 + 0x2c);
    uVar17 = 0;
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
LAB_0043af40:
    (*pcVar15)(uVar8,uVar12,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_0043af48:
    uVar8 = 0;
  }
  else {
LAB_0043ace8:
    (*(code *)PTR_FUN_00495990)(param_2);
    uVar6 = *param_2;
    if ((int)uVar6 < 0) {
      return 0xffffffff;
    }
    if ((uVar6 == 0x2b) || (pcVar11 = &local_d4, uVar6 == 0x2d)) {
      local_d4 = (char)uVar6;
      (*(code *)PTR_FUN_00495990)(param_2);
      pcVar11 = local_d3;
    }
    if ((bVar10 & 0xef) == 0) {
      if (*param_2 != 0x30) {
        if (uVar13 == 0) {
LAB_0043add8:
          uVar13 = 10;
        }
        goto LAB_0043addc;
      }
      (*(code *)PTR_FUN_00495990)(param_2);
      if ((*param_2 | 0x20) != 0x78) {
        (*(code *)PTR_FUN_00495998)(param_2);
        *param_2 = 0x30;
        if (7 < *(int *)(param_1 + 0x3c)) goto LAB_0043add8;
        uVar13 = (bVar10 >> 1) + 8;
        goto LAB_0043addc;
      }
      iVar5 = (*(code *)PTR_FUN_00495990)(param_2);
      uVar13 = 0x10;
      if (-1 < iVar5) goto LAB_0043addc;
      goto LAB_0043b2c8;
    }
LAB_0043addc:
    bVar1 = false;
    if (*param_2 == 0x30) {
      *pcVar11 = '0';
      do {
        (*(code *)PTR_FUN_00495990)(param_2);
        bVar1 = true;
      } while (*param_2 == 0x30);
      pcVar11 = pcVar11 + 1;
    }
    iVar5 = 0;
    bVar2 = false;
    while( true ) {
      uVar6 = *param_2;
      if (((*(ushort *)(uVar6 * 2 + *(int *)PTR_PTR_00495dd0) & 0x10) == 0) ||
         ((uVar13 != 0x10 && ((int)uVar13 <= (int)(uVar6 - 0x30))))) break;
      if ((int)pcVar11 - (int)&local_d4 < 0x41) {
        *pcVar11 = (char)uVar6;
        bVar2 = true;
        pcVar11 = pcVar11 + 1;
        bVar1 = true;
      }
      else {
        iVar5 = iVar5 + 1;
      }
      (*(code *)PTR_FUN_00495990)(param_2);
    }
    if (*(int *)(param_1 + 0x3c) < 8) {
      (*(code *)PTR_FUN_00495998)(param_2);
      puVar3 = PTR_FUN_004959dc;
      *pcVar11 = '\0';
      if (bVar1) {
        if (*(char *)(param_1 + 0x44) == '\0') {
          return 0;
        }
        uVar6 = 0;
        if (local_d4 != '-') {
          uVar6 = (uint)(iVar14 < 6);
        }
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
        uVar12 = *(undefined4 *)(param_1 + 0x38);
        uVar8 = *(undefined4 *)(param_1 + 0x2c);
        uVar17 = (*(code *)puVar3)(&local_d4,0,uVar13,1 - uVar6);
        pcVar15 = (code *)PTR_FUN_00495850;
        goto LAB_0043af40;
      }
    }
    else {
      for (pbVar9 = (byte *)param_2[0xf]; *pbVar9 != 0; pbVar9 = pbVar9 + 1) {
        if ((uint)*pbVar9 != *param_2) {
          if (pbVar9 <= (byte *)param_2[0xf]) goto LAB_0043b090;
          goto LAB_0043b2c8;
        }
        (*(code *)PTR_FUN_00495990)(param_2);
      }
      (*(code *)PTR_FUN_0049532c)(pcVar11,param_2[0xc]);
      pcVar11 = pcVar11 + param_2[0xd];
      if ((!bVar2) && (*param_2 == 0x30)) {
        *pcVar11 = '0';
        iVar5 = iVar5 + 1;
        do {
          (*(code *)PTR_FUN_00495990)(param_2);
          iVar5 = iVar5 + -1;
        } while (*param_2 == 0x30);
        pcVar11 = pcVar11 + 1;
        bVar1 = true;
      }
      while( true ) {
        uVar6 = *param_2;
        if (((*(ushort *)(uVar6 * 2 + *(int *)PTR_PTR_00495dd0) & 0x10) == 0) ||
           ((uVar13 != 0x10 && ((int)uVar13 <= (int)(uVar6 - 0x30))))) break;
        if ((int)pcVar11 - (int)&local_d4 < 0x41) {
          *pcVar11 = (char)uVar6;
          bVar1 = true;
          pcVar11 = pcVar11 + 1;
        }
        (*(code *)PTR_FUN_00495990)(param_2);
      }
LAB_0043b090:
      if (bVar1) {
        if ((*param_2 | 0x20) != 0x65) {
LAB_0043b22c:
          *pcVar11 = '\0';
          dVar16 = (double)(*(code *)PTR_FUN_00495520)(&local_d4,auStack_d8,iVar5);
          if (*(char *)(param_1 + 0x44) != '\0') {
            if ((*(uint *)(param_1 + 0x38) & 0x800) == 0) {
              if ((*(uint *)(param_1 + 0x38) & 0x400) == 0) {
                *(float *)*(double **)(param_1 + 0x2c) = (float)dVar16;
              }
              else {
                **(double **)(param_1 + 0x2c) = dVar16;
              }
            }
            else {
              **(double **)(param_1 + 0x2c) = dVar16;
            }
            *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
          }
          (*(code *)PTR_FUN_00495998)(param_2);
          goto LAB_0043af48;
        }
        *pcVar11 = (char)*param_2;
        (*(code *)PTR_FUN_00495990)(param_2);
        uVar13 = *param_2;
        if (-1 < (int)uVar13) {
          if ((uVar13 == 0x2b) || (pcVar4 = pcVar11 + 1, uVar13 == 0x2d)) {
            pcVar11[1] = (char)uVar13;
            (*(code *)PTR_FUN_00495990)(param_2);
            uVar13 = *param_2;
            pcVar4 = pcVar11 + 2;
          }
          pcVar11 = pcVar4;
          bVar10 = 0;
          if (uVar13 == 0x30) {
            *pcVar11 = '0';
            do {
              (*(code *)PTR_FUN_00495990)(param_2);
              bVar10 = 1;
            } while (*param_2 == 0x30);
            pcVar11 = pcVar11 + 1;
          }
          while( true ) {
            if (9 < (byte)((char)*param_2 - 0x30U)) break;
            if (bVar10 < 0x14) {
              *pcVar11 = (char)*param_2;
              pcVar11 = pcVar11 + 1;
              bVar10 = bVar10 + 1;
            }
            (*(code *)PTR_FUN_00495990)(param_2);
          }
          if (bVar10 != 0) goto LAB_0043b22c;
        }
      }
      else if (uVar13 != 0x10) {
        uVar13 = *param_2 | 0x20;
        if (uVar13 == 0x69) {
          pbVar9 = (byte *)(DAT_004952ec + -0x4f35);
        }
        else {
          if (uVar13 != 0x6e) goto LAB_0043b2c8;
          pbVar9 = (byte *)(DAT_004952ec + -0x4f38);
        }
        *pcVar11 = (char)*param_2;
        while( true ) {
          (*(code *)PTR_FUN_00495990)(param_2);
          pcVar11 = pcVar11 + 1;
          if ((*param_2 | 0x20) != (uint)*pbVar9) break;
          pbVar9 = pbVar9 + 1;
          *pcVar11 = (char)*param_2;
        }
        if ((*pbVar9 == 0) || (pbVar9 == (byte *)(DAT_004952ec + -0x4f33))) goto LAB_0043b22c;
      }
LAB_0043b2c8:
      (*(code *)PTR_FUN_00495998)(param_2);
    }
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}

// ---- FUN_0043b320 @ 0043b320 ----

uint FUN_0043b320(ushort *param_1)

{
  byte bVar1;
  ushort uVar2;
  undefined *puVar3;
  int iVar4;
  byte *pbVar5;
  byte local_10 [8];
  
  pbVar5 = *(byte **)(param_1 + 8);
  if (*(byte **)(param_1 + 0xc) <= pbVar5) {
    if (((*param_1 & 0x83) < 0x81) &&
       (iVar4 = (*(code *)PTR_FUN_00495cd4)(param_1,0x80), iVar4 != 0)) {
      return 0xffffffff;
    }
    uVar2 = *param_1;
    if ((uVar2 & 2) != 0) {
      bVar1 = *(byte *)((int)param_1 + (uVar2 & 1) * 4 + 0x27);
      *param_1 = uVar2 - 1;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      return (uint)bVar1;
    }
    pbVar5 = *(byte **)(param_1 + 8);
    if (*(byte **)(param_1 + 10) == pbVar5) {
      if (*(int *)(param_1 + 2) == -2) {
        *param_1 = uVar2 | 4;
        return 0xffffffff;
      }
      if ((uVar2 & 0x300) != 0) {
        (*(code *)PTR_FUN_0049561c)(PTR_PTR_004959ec);
      }
      puVar3 = PTR_FUN_00495868;
      if (*(int *)(param_1 + 6) == *(int *)(param_1 + 4)) {
        iVar4 = (*(code *)PTR_FUN_00495984)(param_1,local_10,1);
        if (iVar4 == 0) {
          return 0xffffffff;
        }
        return (uint)local_10[0];
      }
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 4);
      iVar4 = (*(code *)puVar3)(param_1);
      if (iVar4 == 0) {
        return 0xffffffff;
      }
      pbVar5 = *(byte **)(param_1 + 8);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 10);
      bVar1 = *pbVar5;
      goto LAB_0043b45c;
    }
  }
  bVar1 = *pbVar5;
LAB_0043b45c:
  *(byte **)(param_1 + 8) = pbVar5 + 1;
  return (uint)bVar1;
}

// ---- FUN_0043b4b0 @ 0043b4b0 ----

uint * FUN_0043b4b0(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  param_2 = param_2 & 0xff;
  for (; (param_3 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (uint *)((int)param_1 + 1)) {
    param_3 = param_3 - 1;
    if (*(byte *)param_1 == param_2) {
      return param_1;
    }
  }
  uVar1 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar4 = param_1;
      if (param_3 < 4) {
        do {
          puVar3 = puVar4;
          param_3 = param_3 - 1;
          if (param_3 == 0xffffffff) {
            return (uint *)0x0;
          }
          puVar4 = (uint *)((int)puVar3 + 1);
        } while (*(byte *)puVar3 != param_2);
        return puVar3;
      }
      param_3 = param_3 - 4;
      uVar2 = (uVar1 | uVar1 << 0x10) ^ *puVar4;
      param_1 = puVar4 + 1;
    } while (((uVar2 + 0x7efefeff ^ ~uVar2) & 0x81010100) == 0);
    if (*(byte *)puVar4 == param_2) break;
    puVar3 = (uint *)((int)puVar4 + 1);
    if (((*(byte *)((int)puVar4 + 1) == param_2) ||
        (puVar3 = (uint *)((int)puVar4 + 2), *(byte *)((int)puVar4 + 2) == param_2)) ||
       (puVar3 = (uint *)((int)puVar4 + 3), (byte)*puVar4 == param_2)) {
      return puVar3;
    }
  }
  return puVar4;
}

// ---- FUN_0043b5c0 @ 0043b5c0 ----

int FUN_0043b5c0(int param_1,undefined4 param_2,int param_3)

{
  (*(code *)PTR_FUN_00495914)();
  return param_1 + param_3;
}

// ---- FUN_0043b610 @ 0043b610 ----

uint * FUN_0043b610(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  param_2 = param_2 & 0xff;
  puVar4 = (uint *)(param_1 + param_3);
  while ((param_3 != 0 && (puVar5 = (uint *)((int)puVar4 + -1), ((uint)puVar4 & 3) != 0))) {
    param_3 = param_3 - 1;
    puVar4 = puVar5;
    if (*(byte *)puVar5 == param_2) {
      return puVar5;
    }
  }
  uVar1 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar5 = puVar4;
      puVar4 = puVar5 + -1;
      if (param_3 < 4) {
        do {
          param_3 = param_3 - 1;
          puVar5 = (uint *)((int)puVar5 + -1);
          if (param_3 == 0xffffffff) {
            return (uint *)0x0;
          }
        } while (*(byte *)puVar5 != param_2);
        return puVar5;
      }
      uVar2 = (uVar1 | uVar1 << 0x10) ^ *puVar4;
      param_3 = param_3 - 4;
    } while (((uVar2 + 0x7efefeff ^ ~uVar2) & 0x81010100) == 0);
    if (*(byte *)((int)puVar5 + -1) == param_2) break;
    puVar3 = (uint *)((int)puVar5 + -2);
    if ((*(byte *)((int)puVar5 + -2) == param_2) ||
       (puVar3 = (uint *)((int)puVar5 + -3), *(byte *)((int)puVar5 + -3) == param_2)) {
      return puVar3;
    }
    if (*(byte *)puVar4 == param_2) {
      return puVar4;
    }
  }
  return (uint *)((int)puVar5 + -1);
}

// ---- FUN_0043b720 @ 0043b720 ----

char * FUN_0043b720(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    param_1 = *param_3;
  }
  iVar1 = (*(code *)PTR_FUN_004955f4)(param_1);
  pcVar3 = (char *)(param_1 + iVar1);
  if (*pcVar3 == '\0') {
    *param_3 = (int)pcVar3;
    pcVar3 = (char *)0x0;
  }
  else {
    puVar2 = (undefined1 *)(*(code *)PTR_FUN_00495cdc)(pcVar3,param_2);
    if (puVar2 == (undefined1 *)0x0) {
      iVar1 = (*(code *)PTR_FUN_004954f8)(pcVar3,0);
      *param_3 = iVar1;
    }
    else {
      *puVar2 = 0;
      *param_3 = (int)(puVar2 + 1);
    }
  }
  return pcVar3;
}

// ---- FUN_0043b7f0 @ 0043b7f0 ----

char * FUN_0043b7f0(char *param_1,char *param_2)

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
      pcVar2 = pcVar2 + 1;
      if (cVar1 == '\0') break;
      if (cVar1 == *param_1) {
        return param_1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}

// ---- FUN_0043b830 @ 0043b830 ----

void FUN_0043b830(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_00495300;
  if (*(int *)(DAT_00495300 + 0x2e30) == 0) {
    iVar2 = (*(code *)PTR_FUN_00495bc8)(0x108d);
    *(int *)(iVar1 + 0x2e30) = iVar2;
    if (iVar2 == 0) {
      (*(code *)PTR_FUN_0049536c)();
    }
  }
  return;
}

// ---- FUN_0043b8a0 @ 0043b8a0 ----

undefined4 FUN_0043b8a0(undefined4 *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  char cVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  char *pcVar11;
  undefined1 auStack_28 [16];
  
  *param_4 = 0;
  puVar2 = PTR_DAT_004952e8;
  if (param_3 < 0x8c) {
    puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar3 = 0x22;
    return 0x22;
  }
  (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5290);
  (*(code *)PTR_FUN_00495d18)(puVar2 + 0x5290);
  iVar9 = DAT_00495300;
  if (param_3 - 0x8c < 0x1001) {
    uVar10 = 0x22;
    puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    uVar8 = 0x22;
LAB_0043b9bc:
    *puVar3 = uVar8;
  }
  else {
    if (*(int *)(DAT_00495300 + 0x2e34) == 0) {
      iVar4 = (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4f20,PTR_s__random_004952f4 + 0x2268);
      *(int *)(iVar9 + 0x2e34) = iVar4;
      if (iVar4 == 0) {
LAB_0043b9a4:
        uVar10 = 5;
        puVar3 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
        uVar8 = 5;
        goto LAB_0043b9bc;
      }
    }
    do {
      do {
        do {
          pcVar5 = (char *)(*(code *)PTR_FUN_00495394)
                                     (param_2 + 0x23,0x1000,*(undefined4 *)(DAT_00495300 + 0x2e34));
          if (pcVar5 == (char *)0x0) goto LAB_0043b9a4;
        } while ((*pcVar5 == '#') ||
                (puVar6 = (undefined1 *)(*(code *)PTR_FUN_00495cdc)(pcVar5,DAT_004952ec + -0x4f10),
                puVar2 = PTR_FUN_00495cdc, iVar9 = DAT_004952ec, puVar6 == (undefined1 *)0x0));
        *puVar6 = 0;
        *param_1 = pcVar5;
        puVar6 = (undefined1 *)(*(code *)puVar2)(pcVar5,iVar9 + -0x4f0c);
      } while (puVar6 == (undefined1 *)0x0);
      *puVar6 = 0;
      pcVar5 = puVar6 + 1;
      do {
        while (pcVar11 = pcVar5, *pcVar11 == ' ') {
          pcVar5 = pcVar11 + 1;
        }
        pcVar5 = pcVar11 + 1;
      } while (*pcVar11 == '\t');
      puVar6 = (undefined1 *)(*(code *)PTR_FUN_00495cdc)(pcVar11,DAT_004952ec + -0x4f08);
      puVar2 = PTR_FUN_00495398;
    } while (puVar6 == (undefined1 *)0x0);
    *puVar6 = 0;
    uVar7 = (*(code *)puVar2)(pcVar11);
    puVar2 = PTR_FUN_00495cdc;
    iVar9 = DAT_004952ec;
    param_1[3] = puVar6 + 1;
    param_1[2] = uVar7 & 0xffff;
    param_1[1] = param_2;
    pcVar5 = (char *)(*(code *)puVar2)(puVar6 + 1,iVar9 + -0x4f0c);
    puVar3 = param_2;
    for (; pcVar5 != (char *)0x0; pcVar5 = (char *)(*(code *)puVar2)(pcVar5,iVar9)) {
      *pcVar5 = '\0';
      puVar2 = PTR_FUN_00495cdc;
      do {
        do {
          pcVar5 = pcVar5 + 1;
          if ((pcVar5 == (char *)0x0) || (cVar1 = *pcVar5, cVar1 == '\0')) goto LAB_0043bb40;
        } while (cVar1 == ' ');
        iVar9 = DAT_004952ec + -0x4f0c;
      } while (cVar1 == '\t');
      if (puVar3 < param_2 + 0x22) {
        *puVar3 = pcVar5;
        puVar3 = puVar3 + 1;
      }
    }
LAB_0043bb40:
    *puVar3 = 0;
    *param_4 = param_1;
    uVar10 = 0;
  }
  (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  return uVar10;
}

// ---- FUN_0043bb84 @ 0043bb84 ----

undefined4 FUN_0043bb84(void)

{
  undefined4 local_10 [2];
  
  (*(code *)(PTR_s__random_004952f4 + -0x47d0))();
  (*(code *)PTR_FUN_0049539c)
            (DAT_00495300 + 0x2e38,*(undefined4 *)(DAT_00495300 + 0x2e30),0x108d,local_10);
  return local_10[0];
}

// ---- FUN_0043bbec @ 0043bbec ----

void FUN_0043bbec(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5290);
  iVar2 = DAT_00495300;
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5290);
  iVar3 = *(int *)(iVar2 + 0x2e34);
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_004953a0)(iVar3);
    *(undefined4 *)(iVar2 + 0x2e34) = 0;
  }
  puVar1 = PTR_FUN_00495b74;
  *(undefined4 *)(DAT_00495300 + 0x2e48) = 0;
  (*(code *)puVar1)(auStack_20,1);
  return;
}

// ---- FUN_0043bc9c @ 0043bc9c ----

void FUN_0043bc9c(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5290);
  iVar2 = DAT_00495300;
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5290);
  iVar3 = *(int *)(iVar2 + 0x2e34);
  if (iVar3 == 0) {
    uVar4 = (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4f20);
    *(undefined4 *)(iVar2 + 0x2e34) = uVar4;
  }
  else {
    (*(code *)PTR_FUN_00495758)(iVar3,PTR_s__random_004952f4 + 0x2268);
  }
  puVar1 = PTR_FUN_00495b74;
  if (param_1 != 0) {
    *(undefined4 *)(DAT_00495300 + 0x2e48) = 1;
  }
  (*(code *)puVar1)(auStack_20,1);
  return;
}

// ---- FUN_0043bd84 @ 0043bd84 ----

int FUN_0043bd84(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                int *param_6)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_30,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5290);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5290);
  (*(code *)PTR_FUN_004953a4)(*(undefined4 *)(DAT_00495300 + 0x2e48));
  do {
    do {
      iVar3 = (*(code *)PTR_FUN_0049539c)(param_3,param_4,param_5,param_6);
      if (iVar3 != 0) goto LAB_0043be84;
    } while (*(int *)(param_3 + 8) != param_1);
    if (param_2 == 0) break;
    iVar2 = (*(code *)PTR_FUN_004953a8)(*(undefined4 *)(param_3 + 0xc),param_2);
  } while (iVar2 != 0);
LAB_0043be84:
  if (*(int *)(DAT_00495300 + 0x2e48) == 0) {
    (*(code *)PTR_FUN_004953ac)();
  }
  (*(code *)PTR_FUN_00495b74)(auStack_30,1);
  if (*param_6 != 0) {
    iVar3 = 0;
  }
  return iVar3;
}

// ---- FUN_0043bf04 @ 0043bf04 ----

undefined4 FUN_0043bf04(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18 [2];
  
  (*(code *)(PTR_s__random_004952f4 + -0x47d0))();
  (*(code *)PTR_FUN_004953b0)
            (param_1,param_2,DAT_00495300 + 0x2e38,*(undefined4 *)(DAT_00495300 + 0x2e30),0x108d,
             local_18);
  return local_18[0];
}

// ---- FUN_0043bf88 @ 0043bf88 ----

int FUN_0043bf88(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_38 [16];
  
  puVar1 = PTR_DAT_004952e8;
  (*(code *)PTR_FUN_0049581c)(auStack_38,PTR_FUN_00495a70,PTR_DAT_004952e8 + 0x5290);
  (*(code *)PTR_FUN_00495d18)(puVar1 + 0x5290);
  (*(code *)PTR_FUN_004953a4)(*(undefined4 *)(DAT_00495300 + 0x2e48));
LAB_0043c0b0:
  do {
    iVar3 = (*(code *)PTR_FUN_0049539c)(param_3,param_4,param_5,param_6);
    if (iVar3 != 0) {
LAB_0043c0d4:
      if (*(int *)(DAT_00495300 + 0x2e48) == 0) {
        (*(code *)PTR_FUN_004953ac)();
      }
      (*(code *)PTR_FUN_00495b74)(auStack_38,1);
      if (*param_6 != 0) {
        iVar3 = 0;
      }
      return iVar3;
    }
    iVar2 = (*(code *)PTR_FUN_004953a8)(param_1,*param_3);
    if (iVar2 != 0) {
      piVar4 = (int *)param_3[1];
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        if (iVar2 == 0) goto LAB_0043c0b0;
        iVar2 = (*(code *)PTR_FUN_004953a8)(param_1,iVar2);
      } while (iVar2 != 0);
    }
    if ((param_2 == 0) || (iVar2 = (*(code *)PTR_FUN_004953a8)(param_3[3],param_2), iVar2 == 0))
    goto LAB_0043c0d4;
  } while( true );
}

// ---- FUN_0043c158 @ 0043c158 ----

undefined4 FUN_0043c158(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18 [2];
  
  (*(code *)(PTR_s__random_004952f4 + -0x47d0))();
  (*(code *)PTR_FUN_004958e8)
            (param_1,param_2,DAT_00495300 + 0x2e38,*(undefined4 *)(DAT_00495300 + 0x2e30),0x108d,
             local_18);
  return local_18[0];
}

// ---- FUN_0043c1e0 @ 0043c1e0 ----

undefined4 FUN_0043c1e0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  
  iVar1 = (*(code *)PTR_FUN_004958cc)();
  uVar4 = 0;
  if (-1 < iVar1) {
    local_28 = param_1;
    iVar2 = (*(code *)PTR_FUN_00495328)(iVar1,0x8910,auStack_38);
    if (iVar2 < 0) {
      piVar3 = (int *)(*(code *)PTR_FUN_004955d4)();
      iVar2 = *piVar3;
      (*(code *)PTR_FUN_0049530c)(iVar1);
      uVar4 = 0;
      if (iVar2 == 0x13) {
        iVar2 = 6;
      }
      *piVar3 = iVar2;
    }
    else {
      (*(code *)PTR_FUN_0049530c)(iVar1);
      uVar4 = (*(code *)PTR_FUN_0049533c)(param_2,auStack_38,0x10);
    }
  }
  return uVar4;
}

// ---- FUN_0043c2ec @ 0043c2ec ----

undefined4 FUN_0043c2ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  
  iVar1 = (*(code *)PTR_FUN_004958cc)();
  if (-1 < iVar1) {
    (*(code *)PTR_FUN_0049533c)(auStack_30,param_1,0x10);
    iVar2 = (*(code *)PTR_FUN_00495328)(iVar1,0x8933,auStack_30);
    if (-1 < iVar2) {
      (*(code *)PTR_FUN_0049530c)(iVar1);
      return local_20;
    }
    piVar3 = (int *)(*(code *)PTR_FUN_004955d4)();
    iVar2 = *piVar3;
    (*(code *)PTR_FUN_0049530c)(iVar1);
    if (iVar2 == 0x16) {
      *piVar3 = 0x59;
      return 0;
    }
  }
  return 0;
}

// ---- FUN_0043c3f8 @ 0043c3f8 ----

int FUN_0043c3f8(void)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 auStack_40 [16];
  uint local_28;
  undefined1 *local_24;
  
  iVar3 = (*(code *)PTR_FUN_004958cc)();
  if (iVar3 < 0) {
LAB_0043c528:
    iVar4 = 0;
  }
  else {
    local_24 = (undefined1 *)0x0;
    uVar9 = 0x80;
    puVar10 = auStack_40;
    do {
      uVar8 = uVar9 * 2;
      uVar9 = uVar9 * 3;
      if (puVar10 + -(uVar8 + 8) + 0x10 + uVar8 != local_24) {
        uVar9 = uVar8;
      }
      local_28 = uVar9;
      local_24 = puVar10 + -(uVar8 + 8) + 0x10;
      iVar4 = (*(code *)PTR_FUN_00495328)(iVar3,0x8912,&local_28);
      if (iVar4 < 0) {
        (*(code *)PTR_FUN_0049530c)(iVar3);
        goto LAB_0043c528;
      }
      uVar12 = local_28 >> 5;
      puVar10 = puVar10 + -(uVar8 + 8);
    } while (local_28 == uVar9);
    iVar4 = (*(code *)PTR_FUN_00495bc8)(uVar12 * 8 + 8);
    if (iVar4 == 0) {
      (*(code *)PTR_FUN_0049530c)(iVar3);
      puVar11 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar11 = 0x84;
    }
    else {
      uVar9 = 0;
      while( true ) {
        puVar2 = PTR_FUN_0049530c;
        puVar11 = (undefined4 *)(iVar4 + uVar9 * 8);
        if (uVar12 <= uVar9) break;
        puVar10 = local_24 + uVar9 * 0x20;
        iVar5 = (*(code *)PTR_FUN_00495d74)(puVar10);
        puVar2 = PTR_FUN_00495328;
        puVar11[1] = iVar5;
        if ((iVar5 == 0) || (iVar5 = (*(code *)puVar2)(iVar3,0x8933,puVar10), iVar5 < 0)) {
          uVar8 = 0;
          piVar6 = (int *)(*(code *)PTR_FUN_004955d4)();
          iVar5 = *piVar6;
          while( true ) {
            iVar7 = uVar8 * 8;
            bVar1 = uVar9 <= uVar8;
            uVar8 = uVar8 + 1;
            if (bVar1) break;
            (*(code *)PTR_FUN_0049545c)(*(undefined4 *)(iVar7 + iVar4 + 4));
          }
          (*(code *)PTR_FUN_0049545c)(iVar4);
          (*(code *)PTR_FUN_0049530c)(iVar3);
          if (iVar5 == 0x16) {
            iVar5 = 0x59;
          }
          else if (iVar5 == 0xc) {
            iVar5 = 0x84;
          }
          *piVar6 = iVar5;
          return 0;
        }
        uVar9 = uVar9 + 1;
        *puVar11 = *(undefined4 *)(puVar10 + 0x10);
      }
      puVar11[1] = 0;
      *puVar11 = 0;
      (*(code *)puVar2)(iVar3);
    }
  }
  return iVar4;
}

// ---- FUN_0043c678 @ 0043c678 ----

void FUN_0043c678(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  while( true ) {
    piVar1 = piVar2 + 1;
    if ((*piVar1 == 0) && (*piVar2 == 0)) break;
    piVar2 = piVar2 + 2;
    (*(code *)PTR_FUN_0049545c)(*piVar1);
  }
  (*(code *)PTR_FUN_0049545c)(param_1);
  return;
}

// ---- FUN_0043c6f0 @ 0043c6f0 ----

undefined4 FUN_0043c6f0(char *param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_1 != (char *)0x0) {
    iVar4 = 1;
    while( true ) {
      if (4 < iVar4) {
        if (param_2 == (uint *)0x0) {
          return 1;
        }
        *param_2 = uVar5;
        return 1;
      }
      uVar3 = 0;
      if ((*(ushort *)(*param_1 * 2 + *(int *)PTR_PTR_00495dd0) & 8) == 0) break;
      while( true ) {
        iVar2 = (int)*param_1;
        uVar1 = *(ushort *)(iVar2 * 2 + *(int *)PTR_PTR_00495dd0);
        if ((uVar1 & 8) == 0) break;
        uVar3 = (uVar3 * 10 + iVar2) - 0x30;
        param_1 = param_1 + 1;
        if (0xff < (int)uVar3) {
          return 0;
        }
      }
      if (iVar4 < 4) {
        if (iVar2 != 0x2e) {
          return 0;
        }
      }
      else if ((iVar2 != 0) && ((uVar1 & 0x20) == 0)) {
        return 0;
      }
      param_1 = param_1 + 1;
      uVar5 = uVar5 << 8 | uVar3;
      iVar4 = iVar4 + 1;
    }
  }
  return 0;
}

// ---- FUN_0043c7f0 @ 0043c7f0 ----

int FUN_0043c7f0(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == 0) {
LAB_0043c910:
    iVar7 = -1;
  }
  else {
    bVar1 = true;
    iVar7 = 0;
    uVar3 = 0;
    while (uVar4 = (uint)*(byte *)(param_1 + param_2), uVar4 != 0) {
      if (bVar1) {
        iVar7 = iVar7 + 1;
      }
      iVar5 = param_2 + 1;
      if ((uVar4 & 0xc0) == 0xc0) {
        if (bVar1) {
          iVar7 = iVar7 + 1;
        }
        param_2 = (uVar4 & 0x3f) << 8 | (uint)*(byte *)(param_1 + iVar5);
        bVar1 = false;
      }
      else {
        uVar6 = uVar3 + uVar4 + 1;
        if (param_4 <= uVar6) goto LAB_0043c910;
        (*(code *)PTR_FUN_00495914)(param_3 + uVar3,param_1 + iVar5,uVar4);
        param_2 = iVar5 + uVar4;
        if (bVar1) {
          iVar7 = iVar7 + uVar4;
        }
        puVar2 = (undefined1 *)(param_3 + uVar3 + uVar4);
        uVar3 = uVar6;
        if (*(char *)(param_1 + param_2) == '\0') {
          *puVar2 = 0;
        }
        else {
          *puVar2 = 0x2e;
        }
      }
    }
    if (bVar1) {
      iVar7 = iVar7 + 1;
    }
  }
  return iVar7;
}

// ---- FUN_0043c950 @ 0043c950 ----

int FUN_0043c950(char *param_1,int param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int local_e0;
  undefined2 local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  undefined1 auStack_cc [16];
  short local_bc [2];
  undefined4 local_b8;
  undefined1 auStack_b4 [20];
  undefined4 local_a0;
  int local_9c;
  int local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint local_78;
  int local_74;
  int local_68;
  undefined4 local_64;
  int local_5c;
  int local_58;
  int local_54;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  
  iVar3 = (*(code *)PTR_FUN_00495bc8)(0x200);
  local_30 = (*(code *)PTR_FUN_00495bc8)(0x401);
  if ((((iVar3 == 0) || (local_30 == 0)) || (param_3 == 0)) || (*param_1 == '\0')) {
    local_34 = -1;
    iVar13 = -1;
    uVar12 = 0xffffffff;
LAB_0043d248:
    local_40 = uVar12;
    puVar9 = (undefined4 *)(*(code *)PTR_FUN_00495918)();
    uVar11 = 0xffffffff;
LAB_0043d260:
    *puVar9 = uVar11;
    if (local_34 != -1) {
      (*(code *)PTR_FUN_0049530c)(local_34);
    }
    (*(code *)PTR_FUN_0049545c)(local_30);
    (*(code *)PTR_FUN_0049545c)(iVar3);
    iVar3 = DAT_00495300;
    if (iVar13 != -1) {
      (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,DAT_00495300 + 0x2e50);
      (*(code *)PTR_FUN_00495d18)(iVar3 + 0x2e50);
      puVar2 = PTR_FUN_00495b74;
      *(int *)(DAT_00495300 + 0x2e68) = iVar13;
      *(short *)(PTR_DAT_004952e8 + 0x52b0) = (short)local_40;
      (*(code *)puVar2)(auStack_cc,1);
    }
    return -1;
  }
  iVar4 = (*(code *)PTR_FUN_00495470)(param_1);
  iVar13 = DAT_00495300;
  local_44 = (uint)(param_1[iVar4 + -1] == '.');
  (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,DAT_00495300 + 0x2e50);
  (*(code *)PTR_FUN_00495d18)(iVar13 + 0x2e50);
  iVar13 = *(int *)(DAT_00495300 + 0x2e68) % param_3;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  uVar12 = (uint)*(ushort *)(PTR_DAT_004952e8 + 0x52b0);
  (*(code *)PTR_FUN_00495b74)(auStack_cc,1);
  local_34 = -1;
  local_3c = 0;
LAB_0043d21c:
  iVar4 = -1;
LAB_0043d220:
  while( true ) {
    while( true ) {
      if (2 < local_3c) goto LAB_0043d248;
      if (local_34 != -1) {
        (*(code *)PTR_FUN_0049530c)(local_34);
      }
      (*(code *)PTR_FUN_00495b68)(iVar3,0,0x200);
      (*(code *)PTR_FUN_00495b68)(&local_78,0,0x30);
      uVar12 = uVar12 + 1 & 0xffff;
      local_64 = 1;
      local_58 = 1;
      local_78 = uVar12;
      iVar5 = (*(code *)PTR_FUN_00495d30)(&local_78,iVar3,0x200);
      if (iVar5 < 0) goto LAB_0043d248;
      (*(code *)PTR_FUN_0049533c)(local_30,param_1,0x401);
      (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,PTR_DAT_00495a24);
      (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
      uVar11 = *(undefined4 *)(iVar13 * 4 + param_4);
      if ((-1 < iVar4) && (iVar4 < *DAT_00495618)) {
        (*(code *)PTR_FUN_00495d2c)(local_30,DAT_004952ec + -0x6dd8,0x401);
        (*(code *)PTR_FUN_00495d2c)(local_30,*(undefined4 *)(iVar4 * 4 + DAT_00495b28),0x401);
      }
      (*(code *)PTR_FUN_00495b74)(auStack_cc,1);
      local_d0 = 1;
      local_d8 = local_30;
      local_d4 = param_2;
      iVar6 = (*(code *)PTR_FUN_00495d3c)(&local_d8,iVar3 + iVar5,0x200 - iVar5);
      if (iVar6 < 0) goto LAB_0043d248;
      local_bc[0] = 2;
      iVar7 = (*(code *)PTR_FUN_00495740)(10,uVar11,auStack_b4);
      if (0 < iVar7) {
        local_bc[0] = 10;
      }
      if (local_bc[0] == 10) {
        local_bc[1] = 0x35;
      }
      else {
        local_bc[1] = 0x35;
        local_b8 = (*(code *)PTR_FUN_004953b4)(uVar11);
      }
      local_34 = (*(code *)PTR_FUN_00495800)(local_bc[0],1,0x11);
      if (-1 < local_34) break;
      local_3c = local_3c + 1;
    }
    iVar7 = (*(code *)PTR_FUN_004953b8)(local_34,local_bc,0x1c);
    if (-1 < iVar7) break;
    piVar8 = (int *)(*(code *)PTR_FUN_004955d4)();
    if (*piVar8 == 0x80) goto LAB_0043d1ec;
    local_3c = local_3c + 1;
  }
  (*(code *)PTR_FUN_004953bc)(local_34,iVar3,iVar5 + iVar6,0);
  local_dc = 1;
  local_e0 = local_34;
  iVar5 = (*(code *)PTR_FUN_004953c0)(&local_e0,1,10000);
  if (iVar5 < 1) goto LAB_0043d1ec;
  iVar5 = (*(code *)PTR_FUN_004953c4)(local_34,iVar3,0x200,0);
  if (0xb < iVar5) {
    (*(code *)PTR_FUN_00495920)(iVar3,&local_78);
    local_40 = local_78;
    if ((local_78 == uVar12) && (local_74 != 0)) {
      if (local_5c != 3) {
        if (local_5c != 0) goto LAB_0043d180;
        iVar6 = 0;
        if (0 < local_54) {
          iVar7 = 0xc;
          while (bVar1 = iVar6 < local_58, iVar6 = iVar6 + 1, bVar1) {
            iVar10 = (*(code *)PTR_FUN_00495d60)(iVar3,iVar7);
            iVar7 = iVar7 + iVar10;
          }
          iVar6 = 0;
          local_38 = 1;
          do {
            if ((local_54 <= iVar6) || (iVar5 <= iVar7)) {
LAB_0043d0b4:
              (*(code *)PTR_FUN_0049530c)(local_34);
              if (param_5 == (int *)0x0) {
                (*(code *)PTR_FUN_0049545c)(iVar3);
              }
              else {
                *param_5 = iVar3;
              }
              (*(code *)PTR_FUN_0049545c)(local_30);
              iVar3 = DAT_00495300;
              (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,DAT_00495300 + 0x2e50);
              (*(code *)PTR_FUN_00495d18)(iVar3 + 0x2e50);
              puVar2 = PTR_FUN_00495b74;
              *(int *)(DAT_00495300 + 0x2e68) = iVar13;
              *(short *)(PTR_DAT_004952e8 + 0x52b0) = (short)local_40;
              (*(code *)puVar2)(auStack_cc,1);
              return iVar5;
            }
            local_48 = (*(code *)PTR_FUN_004956dc)(iVar3,iVar7,iVar5,&local_a0);
            if (local_48 < 0) {
              if ((iVar6 != 0) && (local_68 != 0)) goto LAB_0043d0b4;
              goto LAB_0043d180;
            }
            if (local_38 == 0) {
              (*(code *)PTR_FUN_0049545c)(local_a0,&local_a0);
              if (local_9c == param_2) {
                if (param_6[4] != local_90) goto LAB_0043d16c;
                (*(code *)PTR_FUN_00495914)(param_6[4] * param_6[9] + param_6[7],local_8c);
                param_6[9] = param_6[9] + 1;
              }
            }
            else {
              local_80 = param_6[8];
              local_7c = param_6[9];
              local_84 = param_6[7];
              (*(code *)PTR_FUN_00495914)(param_6,&local_a0,0x28);
              if ((param_6[1] != 0x18) &&
                 ((param_6[7] == 0 || ((param_2 != 1 && (param_2 != 0x1c)))))) goto LAB_0043d0b4;
              if (param_6[1] == param_2) {
                iVar10 = (local_54 - iVar6) + -1;
                param_6[9] = iVar10;
                if ((uint)param_6[8] < (uint)((param_6[4] + 4) * iVar10)) goto LAB_0043d0b4;
                local_38 = 0;
                param_6[9] = 0;
              }
              else {
                (*(code *)PTR_FUN_0049545c)(*param_6);
              }
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + local_48;
          } while( true );
        }
        puVar9 = (undefined4 *)(*(code *)PTR_FUN_00495918)();
        uVar11 = 4;
        goto LAB_0043d260;
      }
      if (local_44 == 0) {
        (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,PTR_DAT_00495a24);
        (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
        bVar1 = iVar4 < *DAT_00495618 + -1;
        (*(code *)PTR_FUN_00495b74)(auStack_cc,1);
        iVar4 = iVar4 + 1;
        uVar12 = local_40;
        if (bVar1) goto LAB_0043d220;
      }
      puVar9 = (undefined4 *)(*(code *)PTR_FUN_00495918)();
      uVar11 = 1;
      goto LAB_0043d260;
    }
  }
  goto LAB_0043d180;
LAB_0043d16c:
  (*(code *)PTR_FUN_0049545c)(*param_6);
LAB_0043d180:
  if (local_44 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_cc,PTR_FUN_00495a70,PTR_DAT_00495a24);
    (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
    bVar1 = iVar4 < *DAT_00495618 + -1;
    (*(code *)PTR_FUN_00495b74)(auStack_cc,1);
    iVar4 = iVar4 + 1;
    if (bVar1) goto LAB_0043d220;
  }
LAB_0043d1ec:
  iVar13 = (iVar13 + 1) % param_3;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  iVar4 = -1;
  if (iVar13 == 0) goto code_r0x0043d20c;
  goto LAB_0043d220;
code_r0x0043d20c:
  local_3c = local_3c + 1;
  goto LAB_0043d21c;
}

// ---- FUN_0043d360 @ 0043d360 ----

void FUN_0043d360(void)

{
  undefined *puVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int iVar11;
  undefined1 auStack_c8 [16];
  undefined4 local_b8 [5];
  char local_a4 [132];
  
  (*(code *)PTR_FUN_0049581c)(auStack_c8,PTR_FUN_00495a70,PTR_DAT_00495a24);
  (*(code *)PTR_FUN_00495d18)(PTR_DAT_00495a24);
  puVar1 = PTR_s__random_004952f4;
  if (*DAT_00495654 < 1) {
    iVar4 = (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4f04,PTR_s__random_004952f4 + 0x2268);
    if ((iVar4 == 0) &&
       (iVar4 = (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4ef0,puVar1 + 0x2268), iVar4 == 0)) {
      puVar9 = (undefined4 *)(*(code *)PTR_FUN_00495918)();
      *puVar9 = 3;
    }
    else {
LAB_0043d6a4:
      iVar8 = (*(code *)PTR_FUN_00495394)(local_a4,0x80,iVar4);
      pcVar3 = local_a4;
      if (iVar8 != 0) {
        do {
          pcVar10 = pcVar3;
          iVar8 = (int)*pcVar10;
          if (iVar8 == 0) goto LAB_0043d6a4;
          pcVar3 = pcVar10 + 1;
        } while ((*(ushort *)(iVar8 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0);
        if ((iVar8 != 10) && (iVar8 != 0x23)) {
          for (iVar8 = 0; (uVar7 = local_b8[0], *pcVar10 != '\0' && (iVar8 < 5)); iVar8 = iVar8 + 1)
          {
            iVar5 = *(int *)PTR_PTR_00495dd0;
            local_b8[iVar8] = pcVar10;
            pcVar3 = pcVar10;
            do {
              pcVar10 = pcVar3;
              iVar11 = (int)*pcVar10;
              if ((iVar11 == 0) || ((*(ushort *)(iVar11 * 2 + iVar5) & 0x20) != 0)) break;
              pcVar3 = pcVar10 + 1;
            } while (iVar11 != 10);
            while ((iVar11 != 0 &&
                   (((*(ushort *)(iVar11 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0 ||
                    (iVar11 == 10))))) {
              *pcVar10 = '\0';
              pcVar10 = pcVar10 + 1;
              iVar11 = (int)*pcVar10;
            }
          }
          iVar5 = (*(code *)PTR_FUN_004953a8)(local_b8[0],DAT_004952ec + -0x4ed8);
          if (iVar5 == 0) {
            iVar5 = 1;
            while( true ) {
              piVar2 = DAT_00495654;
              if ((iVar8 <= iVar5) || (iVar11 = *DAT_00495654, 2 < iVar11)) break;
              uVar6 = (*(code *)PTR_FUN_00495d74)(local_b8[iVar5]);
              *(undefined4 *)(iVar11 * 4 + DAT_0049575c) = uVar6;
              *piVar2 = iVar11 + 1;
              iVar5 = iVar5 + 1;
            }
          }
          iVar5 = (*(code *)PTR_FUN_004953a8)(uVar7,DAT_004952ec + -0x4ecc);
          if ((iVar5 == 0) ||
             (iVar5 = (*(code *)PTR_FUN_004953a8)(uVar7,DAT_004952ec + -0x4ec4), iVar5 == 0)) {
            while( true ) {
              iVar5 = DAT_00495b28;
              piVar2 = DAT_00495618;
              puVar1 = PTR_FUN_0049545c;
              iVar11 = *DAT_00495618 + -1;
              if (*DAT_00495618 < 1) break;
              uVar7 = *(undefined4 *)(iVar11 * 4 + DAT_00495b28);
              *DAT_00495618 = iVar11;
              (*(code *)puVar1)(uVar7);
              *(undefined4 *)(*piVar2 * 4 + iVar5) = 0;
            }
            iVar5 = 1;
            while( true ) {
              piVar2 = DAT_00495618;
              if ((iVar8 <= iVar5) || (iVar11 = *DAT_00495618, 3 < iVar11)) break;
              uVar7 = (*(code *)PTR_FUN_00495d74)(local_b8[iVar5]);
              *(undefined4 *)(iVar11 * 4 + DAT_00495b28) = uVar7;
              *piVar2 = iVar11 + 1;
              iVar5 = iVar5 + 1;
            }
          }
        }
        goto LAB_0043d6a4;
      }
      (*(code *)PTR_FUN_004953a0)(iVar4);
    }
  }
  (*(code *)PTR_FUN_00495b74)(auStack_c8,1);
  return;
}

// ---- FUN_0043d740 @ 0043d740 ----

void FUN_0043d740(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (*(code *)PTR_FUN_00495df4)(0,param_1,param_2,0,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ---- FUN_0043d7b0 @ 0043d7b0 ----

undefined4
FUN_0043d7b0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [48];
  
  if (param_3 == 2) {
    iVar1 = 4;
  }
  else {
    iVar1 = 0x10;
    if (param_3 != 10) {
      return 0;
    }
  }
  if (param_2 != iVar1) {
    return 0;
  }
  (*(code *)PTR_FUN_004958a4)(param_3,param_1,auStack_40,0x2e);
  uVar2 = (*(code *)PTR_FUN_00495df4)
                    (0,auStack_40,param_3,2,param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}

// ---- FUN_0043d890 @ 0043d890 ----

void FUN_0043d890(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00495800)(10,1,0);
  if (iVar1 < 0) {
    (*(code *)PTR_FUN_00495800)(2,1,0);
    return;
  }
  return;
}

// ---- FUN_0043d8f0 @ 0043d8f0 ----

void FUN_0043d8f0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_004953c8)();
  (*(code *)PTR_FUN_004953cc)(uVar1,param_1);
  return;
}

// ---- FUN_0043d940 @ 0043d940 ----

ulonglong FUN_0043d940(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  
  pbVar9 = param_1;
  do {
    pbVar8 = pbVar9;
    iVar5 = (int)(char)*pbVar8;
    pbVar9 = pbVar8 + 1;
  } while ((*(ushort *)(iVar5 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0);
  if (iVar5 == 0x2b) {
    uVar11 = 0;
  }
  else {
    if (iVar5 != 0x2d) {
      uVar11 = 0;
      goto LAB_0043d9d8;
    }
    uVar11 = 1;
  }
  pbVar8 = pbVar8 + 1;
LAB_0043d9d8:
  uVar3 = param_3 - 2;
  pbVar9 = pbVar8;
  if ((param_3 & 0xffffffef) == 0) {
    uVar3 = param_3 + 10;
    if (*pbVar8 == 0x30) {
      param_1 = pbVar8 + 1;
      pbVar9 = param_1;
      uVar3 = param_3 + 8;
      if ((*param_1 | 0x20) == 0x78) {
        pbVar9 = pbVar8 + 2;
        uVar3 = (param_3 + 8) * 2;
      }
    }
    param_3 = uVar3;
    uVar3 = param_3 - 2;
    if (0x10 < (int)param_3) {
      param_3 = 0x10;
      uVar3 = 0xe;
    }
  }
  if (uVar3 < 0x23) {
    uVar1 = 0;
    while( true ) {
      uVar3 = (int)(char)*pbVar9 - 0x30U & 0xff;
      if (9 < uVar3) {
        bVar6 = *pbVar9 | 0x20;
        if (bVar6 < 0x61) {
          uVar3 = 0x28;
        }
        else {
          uVar3 = (uint)(byte)(bVar6 + 0xa9);
        }
      }
      if ((int)param_3 <= (int)uVar3) break;
      param_1 = pbVar9 + 1;
      pbVar9 = param_1;
      if (uVar1 < 0x400000000000000) {
        uVar1 = (uVar1 & 0xffffffff) * (ulonglong)param_3 +
                CONCAT44((int)(uVar1 >> 0x20) * param_3 + ((int)param_3 >> 0x1f) * (uint)uVar1,uVar3
                        );
      }
      else {
        uVar3 = ((uint)uVar1 & 0xff) * param_3 + uVar3;
        lVar2 = (uVar1 >> 8) * (longlong)(int)param_3;
        if ((uint)(lVar2 + (ulonglong)(uVar3 >> 8) >> 0x20) < 0x1000000) {
          uVar7 = (uint)lVar2 * 0x100;
          uVar3 = uVar7 + uVar3;
          uVar1 = CONCAT44((uint)(uVar3 < uVar7) +
                           ((uint)lVar2 >> 0x18 | (int)((ulonglong)lVar2 >> 0x20) * 0x100),uVar3);
        }
        else {
          uVar11 = uVar11 & param_4;
          puVar4 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
          uVar1 = 0xffffffffffffffff;
          *puVar4 = 0x22;
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  uVar3 = (uint)(uVar1 >> 0x20);
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  if (uVar11 == 0) {
    uVar10 = 0xffffffff;
    uVar7 = 0x7fffffff;
  }
  else {
    uVar10 = 0;
    uVar7 = 0x80000000;
  }
  if ((param_4 != 0) && ((uVar7 < uVar3 || ((uVar7 == uVar3 && (uVar10 < (uint)uVar1)))))) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
    *puVar4 = 0x22;
    uVar1 = CONCAT44(uVar7,uVar10);
  }
  if (uVar11 != 0) {
    uVar1 = CONCAT44(-(uint)(-(int)uVar1 != 0) - (int)(uVar1 >> 0x20),-(int)uVar1);
  }
  return uVar1;
}

// ---- FUN_0043dc70 @ 0043dc70 ----

double FUN_0043dc70(char *param_1,undefined4 *param_2,char *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  double dVar11;
  double dVar12;
  
  iVar9 = *(int *)PTR_PTR_00495dd0;
  pcVar6 = param_1;
  do {
    pcVar10 = pcVar6;
    iVar3 = (int)*pcVar10;
    pcVar6 = pcVar10 + 1;
  } while ((*(ushort *)(iVar3 * 2 + iVar9) & 0x20) != 0);
  if (iVar3 == 0x2b) {
    bVar1 = false;
LAB_0043dd00:
    pcVar10 = pcVar10 + 1;
  }
  else {
    if (iVar3 == 0x2d) {
      bVar1 = true;
      goto LAB_0043dd00;
    }
    bVar1 = false;
  }
  dVar12 = 0.0;
  pcVar6 = (char *)0x0;
  iVar3 = -1;
  while( true ) {
    while (uVar4 = (uint)*pcVar10, (*(ushort *)(uVar4 * 2 + iVar9) & 8) != 0) {
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      if ((iVar3 != 0) || (uVar4 != 0x30)) {
        iVar3 = iVar3 + 1;
        if (iVar3 < 0x12) {
          dVar12 = dVar12 * *(double *)(DAT_004952ec + -0x5030) + (double)(int)(uVar4 - 0x30);
        }
      }
      pcVar10 = pcVar10 + 1;
    }
    if ((uVar4 != 0x2e) || (pcVar6 != (char *)0x0)) break;
    pcVar6 = pcVar10 + 1;
    pcVar10 = pcVar6;
  }
  if (iVar3 < 0) {
    if (pcVar6 == (char *)0x0) {
      iVar9 = 0;
      iVar3 = DAT_004952ec + -0x4eb0;
      do {
        iVar7 = 0;
        pcVar6 = pcVar10;
        while( true ) {
          iVar5 = iVar7 + iVar3;
          iVar7 = iVar7 + 1;
          if ((int)*(short *)(*pcVar6 * 2 + *(int *)PTR_PTR_00495a44) !=
              (int)*(char *)(iVar5 + iVar9 + 1)) break;
          pcVar6 = pcVar10 + iVar7;
          if (*(char *)(iVar7 + iVar3 + iVar9 + 1) == '\0') {
            dVar12 = (double)iVar9 / 0.0;
            if (bVar1) {
              dVar12 = -dVar12;
            }
            param_1 = pcVar10 + *(char *)(iVar9 + iVar3) + -2;
            goto LAB_0043e018;
          }
        }
        iVar9 = iVar9 + *(char *)(iVar9 + iVar3);
      } while (*(char *)(iVar9 + iVar3) != '\0');
    }
    goto LAB_0043e018;
  }
  if (0x11 < iVar3) {
    param_3 = param_3 + iVar3 + -0x11;
  }
  if (pcVar6 != (char *)0x0) {
    param_3 = pcVar6 + ((int)param_3 - (int)pcVar10);
  }
  if (bVar1) {
    dVar12 = -dVar12;
  }
  if ((uVar4 | 0x20) == 0x65) {
    pcVar6 = pcVar10 + 1;
    if (pcVar10[1] == '+') {
      iVar3 = 1;
LAB_0043def0:
      pcVar6 = pcVar10 + 2;
    }
    else {
      if (pcVar10[1] == '-') {
        iVar3 = -1;
        goto LAB_0043def0;
      }
      iVar3 = 1;
    }
    iVar7 = 0;
    pcVar8 = pcVar6;
    while( true ) {
      if ((*(ushort *)(*pcVar8 * 2 + iVar9) & 8) == 0) break;
      if (iVar7 < 0x155) {
        iVar7 = iVar7 * 10 + (int)*pcVar8 + -0x30;
      }
      pcVar8 = pcVar8 + 1;
    }
    if (pcVar8 != pcVar6) {
      pcVar10 = pcVar8;
    }
    param_3 = param_3 + iVar3 * iVar7;
  }
  param_1 = pcVar10;
  if (dVar12 != 0.0) {
    if ((int)param_3 < 0) {
      dVar11 = *(double *)(DAT_004952ec + -0x5030);
      pcVar6 = (char *)-(int)param_3;
    }
    else {
      dVar11 = *(double *)(DAT_004952ec + -0x5030);
      pcVar6 = param_3;
    }
    for (; pcVar6 != (char *)0x0; pcVar6 = (char *)((int)pcVar6 >> 1)) {
      if (((uint)pcVar6 & 1) != 0) {
        if ((int)param_3 < 0) {
          dVar12 = dVar12 / dVar11;
        }
        else {
          dVar12 = dVar12 * dVar11;
        }
      }
      dVar11 = dVar11 * dVar11;
    }
    if (dVar12 == dVar12 * *(double *)(DAT_004952ec + -0x5048)) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar2 = 0x22;
    }
  }
LAB_0043e018:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return dVar12;
}

// ---- FUN_0043e040 @ 0043e040 ----

void FUN_0043e040(int param_1)

{
  *DAT_00495864 = *(undefined4 *)(param_1 + 0x1c);
  *DAT_004955e0 = *(undefined4 *)(param_1 + 0x2c);
  return;
}

// ---- FUN_0043e070 @ 0043e070 ----

undefined4 FUN_0043e070(uint param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_FUN_004955d4;
  syscall(0);
  uVar3 = 0;
  *DAT_004955ec = 0xfcd;
  if (0xfcd < param_1) {
    puVar2 = (undefined4 *)(*(code *)puVar1)();
    uVar3 = 0xffffffff;
    *puVar2 = 0xc;
  }
  return uVar3;
}

// ---- FUN_0043e0e0 @ 0043e0e0 ----

int FUN_0043e0e0(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  char local_18 [4];
  undefined4 local_14;
  char *local_10 [2];
  
  if (param_4 == 0) {
    param_4 = DAT_00495300 + 0x2e80;
  }
  if (param_2 == (char *)0x0) {
    param_1 = (undefined4 *)0x0;
    param_2 = local_18;
    local_18[0] = '\0';
  }
  else {
    if (*param_2 == '\0') {
      return 0;
    }
    if (param_3 == 0) {
      return 0;
    }
  }
  local_10[0] = param_2;
  iVar1 = (*(code *)PTR_FUN_00495690)(&local_14,local_10,0xffffffff,1,param_4);
  if ((-1 < iVar1) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = local_14;
  }
  return iVar1;
}

// ---- FUN_0043e1a0 @ 0043e1a0 ----

int FUN_0043e1a0(uint *param_1,undefined4 *param_2,uint param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint auStack_10 [2];
  
  if (param_5 == (uint *)0x0) {
    param_5 = (uint *)(DAT_00495300 + 0x2e90);
  }
  if (param_1 == (uint *)0x0) {
    param_4 = 0xffffffff;
  }
  else {
    iVar4 = 1;
    if (param_1 != param_5) {
      bVar1 = param_4 < param_3;
      goto LAB_0043e230;
    }
  }
  param_1 = auStack_10;
  iVar4 = 0;
  bVar1 = param_4 < param_3;
LAB_0043e230:
  if (bVar1) {
    param_3 = param_4;
  }
  pbVar6 = (byte *)*param_2;
  uVar5 = param_3;
  do {
    if (uVar5 == 0) {
LAB_0043e274:
      if (param_1 != auStack_10) {
        *param_2 = pbVar6;
      }
      return param_3 - uVar5;
    }
    uVar3 = (uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
    *param_1 = uVar3;
    if (uVar3 == 0) {
      pbVar6 = (byte *)0x0;
      goto LAB_0043e274;
    }
    param_1 = param_1 + iVar4;
    if (0x7f < uVar3) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_004955d4)();
      *puVar2 = 0x58;
      return -1;
    }
    uVar5 = uVar5 - 1;
  } while( true );
}

// ---- FUN_0043e2a0 @ 0043e2a0 ----

void FUN_0043e2a0(ushort *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_20 [16];
  
  iVar2 = *(int *)(param_1 + 0x1a);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_20,PTR_FUN_00495a70,param_1 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_1 + 0x1c);
  }
  puVar1 = PTR_FUN_0049538c;
  *param_1 = *param_1 & 0xfff7;
  (*(code *)puVar1)(param_1,0,0);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_20,1);
  }
  return;
}

// ---- FUN_0043e360 @ 0043e360 ----

uint FUN_0043e360(uint param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  iVar4 = *(int *)(param_2 + 0x1a);
  if (iVar4 == 0) {
    (*(code *)PTR_FUN_0049581c)(auStack_28,PTR_FUN_00495a70,param_2 + 0x1c);
    (*(code *)PTR_FUN_00495d18)(param_2 + 0x1c);
  }
  uVar3 = *(uint *)(param_2 + 8);
  if ((((uVar3 < *(uint *)(param_2 + 0xc)) && (param_1 != 0xffffffff)) &&
      (*(uint *)(param_2 + 4) < uVar3)) && ((uint)*(byte *)(uVar3 - 1) == (param_1 & 0xff))) {
    *param_2 = *param_2 & 0xfffb;
    *(uint *)(param_2 + 8) = uVar3 - 1;
    goto LAB_0043e4c8;
  }
  if ((*param_2 & 0x83) < 0x81) {
    iVar2 = (*(code *)PTR_FUN_00495cd4)(param_2,0x80);
    if (iVar2 == 0) goto LAB_0043e45c;
  }
  else {
LAB_0043e45c:
    uVar1 = *param_2;
    if ((((uVar1 & 2) == 0) || (((uVar1 & 1) == 0 && (*(int *)(param_2 + 0x14) == 0)))) &&
       (param_1 != 0xffffffff)) {
      *param_2 = (ushort)(uVar1 + 1) & 0xfffb;
      param_2[0x14] = 0;
      param_2[0x15] = 1;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
      *(uint *)(param_2 + (uVar1 + 1 & 1) * 2 + 0x12) = param_1;
      goto LAB_0043e4c8;
    }
  }
  param_1 = 0xffffffff;
LAB_0043e4c8:
  if (iVar4 == 0) {
    (*(code *)PTR_FUN_00495b74)(auStack_28,1);
  }
  return param_1;
}

// ---- FUN_0043e510 @ 0043e510 ----

void FUN_0043e510(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00495984)
                    (param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) + iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
  return;
}

// ---- FUN_0043e570 @ 0043e570 ----

uint * FUN_0043e570(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  param_2 = param_2 & 0xff;
  while (puVar4 = param_1, ((uint)puVar4 & 3) != 0) {
    param_1 = (uint *)((int)puVar4 + 1);
    if (*(byte *)puVar4 == param_2) {
      return puVar4;
    }
  }
  uVar1 = param_2 | param_2 << 8;
  while( true ) {
    do {
      puVar5 = puVar4;
      uVar2 = (uVar1 | uVar1 << 0x10) ^ *puVar5;
      puVar4 = puVar5 + 1;
    } while (((uVar2 + 0x7efefeff ^ ~uVar2) & 0x81010100) == 0);
    if (*(byte *)puVar5 == param_2) break;
    puVar3 = (uint *)((int)puVar5 + 1);
    if (((*(byte *)((int)puVar5 + 1) == param_2) ||
        (puVar3 = (uint *)((int)puVar5 + 2), *(byte *)((int)puVar5 + 2) == param_2)) ||
       (puVar3 = (uint *)((int)puVar5 + 3), (byte)*puVar5 == param_2)) {
      return puVar3;
    }
  }
  return puVar5;
}

// ---- FUN_0043e640 @ 0043e640 ----

char * FUN_0043e640(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  pcVar3 = pcVar3 + -1;
  if (param_3 < 4) {
    cVar2 = '\0';
  }
  else {
    uVar4 = param_3 >> 2;
    do {
      cVar2 = *param_2;
      uVar4 = uVar4 - 1;
      pcVar3[1] = cVar2;
      if (cVar2 == '\0') {
        return param_1;
      }
      cVar2 = param_2[1];
      pcVar3[2] = cVar2;
      if (cVar2 == '\0') {
        return param_1;
      }
      cVar2 = param_2[2];
      pcVar3[3] = cVar2;
      pcVar3 = pcVar3 + 4;
      if (cVar2 == '\0') {
        return param_1;
      }
      cVar2 = param_2[3];
      param_2 = param_2 + 4;
      *pcVar3 = cVar2;
      if (cVar2 == '\0') {
        return param_1;
      }
    } while (uVar4 != 0);
    param_3 = param_3 & 3;
  }
  while( true ) {
    if (param_3 == 0) {
      if (cVar2 != '\0') {
        pcVar3[1] = '\0';
      }
      return param_1;
    }
    cVar2 = *param_2;
    pcVar3 = pcVar3 + 1;
    *pcVar3 = cVar2;
    if (cVar2 == '\0') break;
    param_2 = param_2 + 1;
    param_3 = param_3 - 1;
  }
  return param_1;
}

// ---- FUN_0043e700 @ 0043e700 ----

int FUN_0043e700(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  
  iVar3 = 0;
  while( true ) {
    cVar2 = *param_1;
    pcVar4 = param_2;
    if (cVar2 == '\0') {
      return iVar3;
    }
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '\0') {
        return iVar3;
      }
    } while (cVar2 != cVar1);
    param_1 = param_1 + 1;
    if (cVar2 == '\0') break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}

// ---- FUN_0043e750 @ 0043e750 ----

int FUN_0043e750(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_00495470)();
  iVar2 = (*(code *)PTR_FUN_00495bc8)(iVar1 + 1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_00495914)(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}

// ---- FUN_0043e7e0 @ 0043e7e0 ----

undefined4 FUN_0043e7e0(undefined4 *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if (0xb < param_3) {
    *param_2 = *(undefined1 *)((int)param_1 + 2);
    param_2[1] = (char)*param_1;
    bVar1 = 0x80;
    if (param_1[1] == 0) {
      bVar1 = 0;
    }
    param_2[2] = bVar1 | (param_1[4] != 0) << 1 |
                 param_1[5] != 0 | (param_1[3] != 0) << 2 | (byte)((param_1[2] & 0xf) << 3);
    bVar1 = 0x80;
    if (param_1[6] == 0) {
      bVar1 = 0;
    }
    uVar2 = 0xc;
    param_2[3] = bVar1 | (byte)param_1[7] & 0xf;
    param_2[4] = *(undefined1 *)((int)param_1 + 0x22);
    param_2[5] = (char)param_1[8];
    param_2[6] = *(undefined1 *)((int)param_1 + 0x26);
    param_2[7] = (char)param_1[9];
    param_2[8] = *(undefined1 *)((int)param_1 + 0x2a);
    param_2[9] = (char)param_1[10];
    param_2[10] = *(undefined1 *)((int)param_1 + 0x2e);
    param_2[0xb] = (char)param_1[0xb];
  }
  return uVar2;
}

// ---- FUN_0043e8f0 @ 0043e8f0 ----

undefined4 FUN_0043e8f0(ushort *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = (uint)(int)*(char *)(param_1 + 1) >> 0x1f;
  param_2[2] = *(byte *)(param_1 + 1) >> 3 & 0xf;
  param_2[3] = *(byte *)(param_1 + 1) >> 2 & 1;
  param_2[4] = *(byte *)(param_1 + 1) >> 1 & 1;
  param_2[5] = *(byte *)(param_1 + 1) & 1;
  param_2[6] = (uint)(int)*(char *)((int)param_1 + 3) >> 0x1f;
  param_2[7] = *(byte *)((int)param_1 + 3) & 0xf;
  param_2[8] = (uint)param_1[2];
  param_2[9] = (uint)param_1[3];
  param_2[10] = (uint)param_1[4];
  param_2[0xb] = (uint)param_1[5];
  return 0xc;
}

// ---- FUN_0043e9e0 @ 0043e9e0 ----

int FUN_0043e9e0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (*(code *)PTR_FUN_004954cc)(*param_1);
  if (-1 < iVar1) {
    puVar2 = (undefined1 *)(param_2 + iVar1);
    if (param_3 - iVar1 < 4) {
      iVar1 = -1;
    }
    else {
      iVar1 = iVar1 + 4;
      *puVar2 = *(undefined1 *)((int)param_1 + 6);
      puVar2[1] = (char)param_1[1];
      puVar2[2] = *(undefined1 *)((int)param_1 + 10);
      puVar2[3] = (char)param_1[2];
    }
  }
  return iVar1;
}

// ---- FUN_0043ea90 @ 0043ea90 ----

int FUN_0043ea90(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_0049584c)();
  if (-1 < iVar1) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}

// ---- FUN_0043eae0 @ 0043eae0 ----

int FUN_0043eae0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_120 [256];
  
  iVar1 = (*(code *)PTR_FUN_00495994)(param_1,param_2,auStack_120,0x100);
  param_2 = param_2 + iVar1;
  iVar5 = (param_3 - param_2) + -10;
  iVar6 = iVar1;
  if ((-1 < iVar1) && (puVar4 = (ushort *)(param_1 + param_2), iVar6 = iVar5, -1 < iVar5)) {
    uVar2 = (*(code *)PTR_FUN_00495d74)(auStack_120);
    *param_4 = uVar2;
    param_4[1] = (uint)*puVar4;
    param_4[2] = (uint)puVar4[1];
    param_4[3] = (uint)*(byte *)(puVar4 + 3) << 8 |
                 (uint)*(byte *)(puVar4 + 2) << 0x18 | (uint)*(byte *)((int)puVar4 + 5) << 0x10 |
                 (uint)*(byte *)((int)puVar4 + 7);
    uVar3 = (uint)puVar4[4];
    param_4[6] = param_2 + 10;
    param_4[5] = puVar4 + 5;
    param_4[4] = uVar3;
    iVar6 = iVar1 + uVar3 + 10;
    if (iVar5 < (int)uVar3) {
      iVar6 = -1;
    }
  }
  return iVar6;
}

// ---- FUN_0043ec40 @ 0043ec40 ----

void FUN_0043ec40(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_s__random_004952f4;
  iVar2 = (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4e90,PTR_s__random_004952f4 + 0x2268);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00495390)(DAT_004952ec + -0x4e84,puVar1 + 0x2268);
    return;
  }
  return;
}

// ---- FUN_0043ecac @ 0043ecac ----

undefined4
FUN_0043ecac(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
            undefined4 *param_6,uint param_7,undefined4 *param_8,undefined4 *param_9)

{
  bool bVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  int local_res0;
  char *local_30;
  undefined4 *local_2c;
  
  uVar10 = -(int)param_6 & 3;
  if (uVar10 != 0) {
    bVar1 = param_7 < uVar10;
    param_7 = param_7 - uVar10;
    if (bVar1) {
      return 0x22;
    }
    param_6 = (undefined4 *)((int)param_6 + uVar10);
  }
  if (0x1f < param_7) {
    uVar10 = param_7 - 0x20;
    if (param_4 == 1) {
      local_2c = (undefined4 *)0x0;
      local_30 = (char *)0x0;
      puVar4 = (undefined4 *)0x0;
      pcVar12 = (char *)(param_6 + 8);
      local_res0 = param_1;
LAB_0043ee88:
      uVar13 = 1;
      *param_9 = 1;
LAB_0043f05c:
      do {
        iVar9 = (*(code *)PTR_FUN_00495394)(pcVar12,uVar10,local_res0);
        if (iVar9 == 0) {
LAB_0043f07c:
          if (param_4 != 1) {
            (*(code *)PTR_FUN_004953a0)(local_res0);
            return uVar13;
          }
          return uVar13;
        }
        puVar5 = (undefined1 *)(*(code *)PTR_FUN_00495320)(pcVar12,0x23);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        iVar9 = 0;
        pcVar11 = pcVar12;
LAB_0043ef58:
        iVar7 = (int)*pcVar11;
        while (iVar7 != 0) {
          while( true ) {
            if (*pcVar11 == 0) goto LAB_0043ef68;
            if ((*(ushort *)(*pcVar11 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) == 0) break;
            *pcVar11 = '\0';
            pcVar11 = pcVar11 + 1;
          }
          pcVar3 = pcVar11;
          if (iVar9 < 7) {
            puVar6 = param_6 + iVar9;
            iVar9 = iVar9 + 1;
            *puVar6 = pcVar11;
          }
          while( true ) {
            pcVar11 = pcVar3;
            iVar7 = (int)*pcVar11;
            if (iVar7 == 0) break;
            pcVar3 = pcVar11 + 1;
            if ((*(ushort *)(iVar7 * 2 + *(int *)PTR_PTR_00495dd0) & 0x20) != 0) goto LAB_0043ef58;
          }
        }
LAB_0043ef68:
        param_6[iVar9] = 0;
      } while (iVar9 < 2);
      if (param_4 == 1) goto LAB_0043f07c;
      iVar7 = 1;
      if (param_4 == 2) {
        iVar9 = (*(code *)PTR_FUN_004953a8)(param_2,*param_6);
        if (iVar9 != 0) goto LAB_0043f05c;
      }
      else {
        while ((iVar7 < iVar9 &&
               (iVar8 = (*(code *)PTR_FUN_00495d5c)(param_2,param_6[iVar7]), iVar8 != 0))) {
          iVar7 = iVar7 + 1;
        }
        if (iVar9 <= iVar7) goto LAB_0043f05c;
      }
      if ((param_3 == 2) && (iVar9 = (*(code *)PTR_FUN_00495740)(2,*param_6,local_30), 0 < iVar9)) {
        *local_2c = local_30;
        local_2c[1] = 0;
        *param_5 = param_6[1];
        param_5[2] = 2;
        param_5[3] = 4;
        param_5[4] = local_2c;
      }
      else {
        uVar13 = 2;
        if (param_3 != 10) goto LAB_0043f05c;
        iVar9 = (*(code *)PTR_FUN_00495740)(10,*param_6,local_30);
        if (iVar9 < 1) {
          uVar13 = 2;
          goto LAB_0043f05c;
        }
        puVar4[1] = 0;
        *puVar4 = local_30;
        *param_5 = param_6[1];
        param_5[2] = 10;
        param_5[3] = 0x10;
        param_5[4] = puVar4;
      }
      uVar13 = 0;
      param_5[1] = param_6 + 2;
      *param_8 = param_5;
      goto LAB_0043f07c;
    }
    *param_9 = 0xffffffff;
    if ((((3 < uVar10) && (7 < param_7 - 0x24)) && (0xf < uVar10)) &&
       (uVar10 = param_7 - 0x38, 7 < param_7 - 0x30)) {
      local_2c = param_6 + 9;
      puVar4 = param_6 + 0xc;
      if (uVar10 < param_7 - 0x2c) {
        pcVar12 = (char *)(param_6 + 0xe);
      }
      else {
        pcVar12 = (char *)(param_6 + 0xb);
        uVar10 = param_7 - 0x2c;
      }
      if (0x4f < uVar10) {
        local_res0 = (*(code *)PTR_FUN_004953d0)();
        puVar2 = PTR_FUN_004955d4;
        local_30 = (char *)(param_6 + 8);
        if (local_res0 == 0) {
          *param_8 = 0;
          puVar4 = (undefined4 *)(*(code *)puVar2)();
          return *puVar4;
        }
        goto LAB_0043ee88;
      }
    }
  }
  return 0x22;
}

// ---- FUN_0043f0e0 @ 0043f0e0 ----

int FUN_0043f0e0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((param_1 == param_2 ||
         (iVar2 = (int)*(short *)((uint)*param_1 * 2 + *(int *)PTR_PTR_00495a44) -
                  (int)*(short *)((uint)*param_2 * 2 + *(int *)PTR_PTR_00495a44), iVar2 == 0))) {
    bVar1 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    if (bVar1 == 0) {
      return iVar2;
    }
  }
  return iVar2;
}

// ---- FUN_0043f150 @ 0043f150 ----

int FUN_0043f150(char *param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar7 = 0;
  do {
    if ((param_1 == (char *)0x0) || (*param_1 == '\0')) break;
    iVar4 = (*(code *)PTR_FUN_00495320)(param_1,0x2e);
    uVar5 = iVar4 - (int)param_1;
    if (iVar4 == 0) {
      uVar5 = (*(code *)PTR_FUN_00495470)(param_1);
    }
    puVar1 = PTR_FUN_00495914;
    iVar2 = param_3 - iVar7;
    iVar3 = iVar7 + 1;
    puVar6 = (undefined1 *)(param_2 + iVar7);
    iVar7 = iVar3 + uVar5;
    if (uVar5 == 0) goto LAB_0043f240;
    if (iVar2 - 1U <= uVar5) {
      return -1;
    }
    *puVar6 = (char)uVar5;
    (*(code *)puVar1)(param_2 + iVar3,param_1,uVar5);
    param_1 = (char *)(iVar4 + 1);
  } while (iVar4 != 0);
  if (param_3 < 1) {
LAB_0043f240:
    iVar4 = -1;
  }
  else {
    iVar4 = iVar7 + 1;
    *(undefined1 *)(param_2 + iVar7) = 0;
  }
  return iVar4;
}

// ---- FUN_0043f270 @ 0043f270 ----

int FUN_0043f270(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_2;
  if (param_1 == 0) {
    return -1;
  }
  do {
    uVar2 = (uint)*(byte *)(param_1 + iVar3);
    iVar1 = iVar3 + 1;
    if (uVar2 == 0) {
LAB_0043f2b0:
      return iVar1 - param_2;
    }
    if ((uVar2 & 0xc0) == 0xc0) {
      iVar1 = iVar3 + 2;
      goto LAB_0043f2b0;
    }
    iVar3 = iVar1 + uVar2;
  } while( true );
}

// ---- FUN_0043f2c0 @ 0043f2c0 ----

void FUN_0043f2c0(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  puVar1 = (undefined4 *)(PTR_DAT_004952e8 + -0x4e6c);
  pcVar2 = *(code **)(PTR_DAT_004952e8 + -0x4e6c);
  while (pcVar2 != (code *)0xffffffff) {
    puVar1 = puVar1 + -1;
    (*pcVar2)();
    pcVar2 = (code *)*puVar1;
  }
  return;
}

// ---- FUN_0043f330 @ 0043f330 ----

void FUN_0043f330(void)

{
  (*(code *)(PTR_Elf32_Ehdr_004952f0 + 0x120))();
  return;
}

// ---- FUN_004440f4 @ 004440f4 ----
void FUN_004440f4(undefined4 param_1)

{
  (*_DAT_004847e0)(0xfa1,param_1);
  return;
}

// ---- FUN_004441a0 @ 004441a0 ----
void FUN_004441a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*_DAT_004847e0)(0xfa4,param_1,param_2,param_3);
  return;
}

// ---- FUN_0044423c @ 0044423c ----
void FUN_0044423c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char *pcVar5;
  char **ppcVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  char local_140 [4];
  undefined2 local_13c;
  undefined2 local_13a;
  undefined4 local_138;
  char *local_12c;
  char *local_128 [4];
  undefined4 local_118 [32];
  char local_98 [128];
  
  pcVar5 = (char *)(_DAT_00484794 + 0x740);
  do {
    pcVar13 = pcVar5;
    pcVar5 = pcVar13 + 1;
  } while (*pcVar13 != '\0');
  iVar2 = _DAT_00484794 + 0x740;
  (*_DAT_004847cc)(1,_DAT_00484794 + 0x744,5);
  uVar3 = (*_DAT_004847e4)(_DAT_00484794 + 0x74c,0,0x1ed);
  iVar4 = (*_DAT_004847bc)(uVar3,local_98,0x80);
  pcVar5 = local_98;
  iVar12 = 0;
  iVar11 = 0;
  ppcVar10 = &local_12c;
  while( true ) {
    pcVar5 = pcVar5 + 1;
    bVar1 = iVar4 <= iVar12;
    iVar12 = iVar12 + 1;
    if (bVar1) break;
    if (pcVar5[-1] == '\0') {
      iVar11 = iVar11 + 1;
      ppcVar10 = ppcVar10 + 1;
      if (5 < iVar11) break;
      *ppcVar10 = pcVar5;
    }
  }
  local_12c = local_98;
  (*_DAT_004847dc)(uVar3);
  local_13c = 2;
  local_13a = (*_DAT_004847b4)(local_118[0]);
  uVar6 = (*_DAT_004847b4)(local_128[0]);
  uVar7 = (*_DAT_004847b4)(local_128[1]);
  uVar8 = (*_DAT_004847b4)(local_128[2]);
  uVar9 = (*_DAT_004847b4)(local_128[3]);
  local_138 = (*_DAT_004847d0)(uVar6,uVar7,uVar8,uVar9);
  iVar4 = (*_DAT_004847e4)(_DAT_00484794 + 0x760,0x301,0x1ff);
  (*_DAT_004847d4)(2,2,0);
  iVar11 = (*_DAT_004847d4)(2,2,0);
  if ((iVar11 == -1) || (iVar4 == -1)) {
    (*_DAT_004847d8)(1);
  }
  iVar12 = (*_DAT_004847c8)(iVar11,&local_13c,0x10);
  if (iVar12 < 0) {
    (*_DAT_004847cc)(1,_DAT_00484794 + 0x768,4);
    (*_DAT_004847d8)(-iVar12);
  }
  pcVar5 = (char *)(*_DAT_004847cc)(iVar11,_DAT_00484794 + 0x770,pcVar13 + (0x17 - iVar2));
  uVar14 = 0;
  if (pcVar5 != pcVar13 + (0x17 - iVar2)) {
    (*_DAT_004847d8)(3);
    uVar14 = 0;
  }
  do {
    iVar2 = (*_DAT_004847bc)(iVar11,local_140,1);
    if (iVar2 != 1) {
      (*_DAT_004847d8)(4);
    }
    uVar14 = uVar14 << 8 | (int)local_140[0];
  } while (uVar14 != 0xd0a0d0a);
  while( true ) {
    iVar2 = (*_DAT_004847bc)(iVar11,local_118,0x80);
    if (iVar2 < 1) break;
    (*_DAT_004847cc)(iVar4);
  }
  (*_DAT_004847dc)(iVar11,local_118,iVar2);
  (*_DAT_004847dc)(iVar4);
  (*_DAT_004847cc)(1,_DAT_00484794 + 0x78c,4);
  (*_DAT_004847d8)(5);
  return;
}

// ---- FUN_0044460c @ 0044460c ----
void FUN_0044460c(void)

{
  (*_DAT_004847c0)();
  return;
}

// ---- FUN_0044470c @ 0044470c ----
undefined4 FUN_0044470c(void)

{
  return _DAT_004847b0;
}
